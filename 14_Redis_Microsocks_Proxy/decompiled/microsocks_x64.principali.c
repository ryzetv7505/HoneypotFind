/*
 * Decompilato con Ghidra 11.4.3
 * Programma: microsocks_x64
 * Architettura: x86:LE:64:default
 * Filtro funzioni: .*
 */

// Selezione automatica: 11 di 264 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- main @ 00401880 ----

undefined8 main(int param_1,char **param_2)

{
  pthread_t *__ptr;
  int iVar1;
  char *pcVar2;
  longlong lVar3;
  long lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  ulong uVar7;
  long in_FS_OFFSET;
  char *local_b8;
  undefined4 local_ac;
  undefined1 local_a4 [4];
  pthread_t *local_a0;
  pthread_t local_98;
  pthread_t pStack_90;
  pthread_t local_88;
  pthread_t pStack_80;
  pthread_attr_t local_78;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_ac = 0x438;
  local_b8 = "0.0.0.0";
  while (iVar1 = getopt(param_1,param_2,":1qb:t:i:p:u:P:w:"), pcVar6 = optarg, iVar1 != -1) {
    switch(iVar1) {
    case 0x31:
    case 0x77:
      if (auth_ips == 0) {
        auth_ips = sblist_new(0x1c,8);
      }
      pcVar6 = optarg;
      if (iVar1 != 0x31) {
        while (pcVar2 = strchr(pcVar6,0x2c), pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
          iVar1 = resolve_sa(pcVar6,0,&local_78);
          if (iVar1 != 0) goto LAB_004019f5;
          sblist_add(auth_ips,&local_78);
          *pcVar2 = ',';
          pcVar6 = pcVar2 + 1;
        }
        iVar1 = resolve_sa(pcVar6,0,&local_78);
        if (iVar1 != 0) {
LAB_004019f5:
          __dprintf_chk(2,1,"error: failed to resolve %s\n",pcVar6);
          goto LAB_0040193a;
        }
        sblist_add(auth_ips,&local_78);
      }
      break;
    case 0x3a:
      __dprintf_chk(2,1,"error: option -%c requires an operand\n",optopt);
    case 0x3f:
      __dprintf_chk(2,1,
                    "MicroSocks SOCKS5 Server\n------------------------\nusage: microsocks -1 -q -t timeout -i listenip -p port -u user -P pass -b bindaddr -w ips\nall arguments are optional.\nby default listenip is 0.0.0.0 and port 1080.\n\n-q disables logging.\n-b specifies which ip outgoing connections are bound to\n-t timeout is specified in seconds, default 0.\n   if timeout is set to 0, block until the OS signals activity.\n-w allows to specify a comma-separated whitelist of ip addresses,\n   that may use the proxy without user/pass authentication.\n   e.g. -w 127.0.0.1,192.168.1.1,::1 or just -w 10.0.0.1\n   to allow access ONLY to those ips, choose impossible to guess user/pw combo.\n-1 activates auth_once mode: once a specific ip address\n   authed successfully with user/pass, it is added to a whitelist\n   and may use the proxy without auth.\n   this is handy for programs like firefox that don\'t support\n   user/pass auth. for it to work you\'d basically make one connection\n   with another program that supports it, and then you can use firefox too.\n"
                   );
LAB_0040193a:
      if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
        return 1;
      }
      __stack_chk_fail();
    case 0x50:
      auth_pass = strdup(optarg);
      zero_arg(pcVar6);
      break;
    case 0x62:
      resolve_sa(optarg,0,&bind_addr);
      break;
    case 0x69:
      local_b8 = optarg;
      break;
    case 0x70:
      lVar3 = strtol(optarg,(char **)0x0,10);
      local_ac = (undefined4)lVar3;
      break;
    case 0x71:
      quiet = 1;
      break;
    case 0x74:
      lVar3 = strtol(optarg,(char **)0x0,10);
      timeout = (undefined4)lVar3;
      break;
    case 0x75:
      auth_user = strdup(optarg);
      zero_arg(pcVar6);
    }
  }
  if (auth_user == (char *)0x0) {
    if (auth_pass != (char *)0x0) goto LAB_00401d9a;
    if (auth_ips != 0) {
      __dprintf_chk(2,1,"error: -1/-w options must be used together with user/pass\n");
      goto LAB_0040193a;
    }
  }
  else if (auth_pass == (char *)0x0) {
LAB_00401d9a:
    __dprintf_chk(2,1,"error: user and pass must be used together\n");
    goto LAB_0040193a;
  }
  signal(0xd,(__sighandler_t)0x1);
  lVar4 = sblist_new(8,8);
  iVar1 = server_setup(local_a4,local_b8,(undefined2)local_ac);
  if (iVar1 == 0) {
    goto LAB_00401b48;
  }
  perror("server_setup");
  goto LAB_0040193a;
LAB_00401b48:
  uVar7 = 0;
  if (*(long *)(lVar4 + 0x10) != 0) {
    do {
      while( true ) {
        puVar5 = (undefined8 *)sblist_get(lVar4);
        __ptr = (pthread_t *)*puVar5;
        if (*(int *)((long)__ptr + 0x2c) == 0) break;
        pthread_join(*__ptr,(void **)0x0);
        sblist_delete(lVar4,uVar7);
        free(__ptr);
        if (*(ulong *)(lVar4 + 0x10) <= uVar7) goto LAB_00401b9b;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ulong *)(lVar4 + 0x10));
  }
LAB_00401b9b:
  local_a0 = (pthread_t *)malloc(0x30);
  if (local_a0 != (pthread_t *)0x0) {
    *(undefined4 *)((long)local_a0 + 0x2c) = 0;
    iVar1 = server_waitclient(local_a4,&local_98);
    if (iVar1 == 0) {
      local_a0[1] = local_98;
      local_a0[2] = pStack_90;
      local_a0[3] = local_88;
      local_a0[4] = pStack_80;
      iVar1 = sblist_add(lVar4);
      if (iVar1 == 0) {
        close(*(int *)((long)local_a0 + 0x24));
        free(local_a0);
        goto LAB_00401c31;
      }
      iVar1 = pthread_attr_init(&local_78);
      if (iVar1 == 0) {
        pthread_attr_setstacksize(&local_78,0x8000);
        iVar1 = pthread_create(local_a0,&local_78,clientthread,local_a0);
        if (iVar1 != 0) {
          sblist_delete(lVar4,*(long *)(lVar4 + 0x10) + -1);
          close(*(int *)((long)local_a0 + 0x24));
          free(local_a0);
          if (quiet == 0) {
            __dprintf_chk(2,1,"pthread_create failed. OOM?\n");
          }
          usleep(0x40);
        }
        pthread_attr_destroy(&local_78);
      }
      else {
        iVar1 = pthread_create(local_a0,(pthread_attr_t *)0x0,clientthread,local_a0);
        if (iVar1 != 0) {
          sblist_delete(lVar4,*(long *)(lVar4 + 0x10) + -1);
          close(*(int *)((long)local_a0 + 0x24));
          free(local_a0);
          pcVar6 = "pthread_create failed. OOM?\n";
          if (quiet == 0) goto LAB_00401cb5;
          goto LAB_00401c3f;
        }
      }
    }
    else {
      if (quiet == 0) {
        __dprintf_chk(2,1,"failed to accept connection\n");
      }
      free(local_a0);
      usleep(0x40);
    }
    goto LAB_00401b48;
  }
LAB_00401c31:
  if (quiet == 0) {
    pcVar6 = "rejecting connection due to OOM\n";
LAB_00401cb5:
    __dprintf_chk(2,1,pcVar6);
  }
LAB_00401c3f:
  usleep(0x40);
  goto LAB_00401b48;
}

// ---- deregister_tm_clones @ 00401e60 ----
void deregister_tm_clones(void)

{
  return;
}

// ---- register_tm_clones @ 00401e90 ----
void register_tm_clones(void)

{
  return;
}

// ---- copyloop @ 00402390 ----

void copyloop(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  ssize_t sVar2;
  ssize_t sVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  int __fd;
  long lVar7;
  long in_FS_OFFSET;
  undefined1 local_4030 [16384];
  
  puVar1 = &stack0xffffffffffffffd0;
  do {
    puVar6 = puVar1;
    *(undefined8 *)(puVar6 + -0x1000) = *(undefined8 *)(puVar6 + -0x1000);
    puVar1 = puVar6 + -0x1000;
  } while (puVar6 + -0x1000 != local_4030);
  *(undefined4 *)(puVar6 + -0x102c) = param_2;
  *(undefined8 *)(puVar6 + 0x2ff0) = *(undefined8 *)(in_FS_OFFSET + 0x28);
  *(undefined1 (*) [16])(puVar6 + -0x1028) = (undefined1  [16])0x0;
  *(int *)(puVar6 + -0x1028) = param_1;
  *(undefined2 *)(puVar6 + -0x1024) = 1;
  *(undefined4 *)(puVar6 + -0x1020) = param_2;
  *(undefined2 *)(puVar6 + -0x101c) = 1;
  do {
    while( true ) {
      iVar5 = -1;
      if (timeout != 0) {
        iVar5 = timeout * 1000;
      }
      *(undefined8 *)(puVar6 + -0x1040) = 0x40241d;
      iVar5 = poll((pollfd *)(puVar6 + -0x1028),2,iVar5);
      if (iVar5 == -1) break;
      if (iVar5 == 0) goto LAB_00402480;
      if ((puVar6[-0x1022] & 1) == 0) {
        __fd = *(int *)(puVar6 + -0x102c);
        iVar5 = param_1;
      }
      else {
        iVar5 = *(int *)(puVar6 + -0x102c);
        __fd = param_1;
      }
      *(undefined8 *)(puVar6 + -0x1040) = 0x40244e;
      sVar2 = read(__fd,puVar6 + -0x1018,0x4000);
      if (sVar2 < 1) goto LAB_00402480;
      lVar7 = 0;
      do {
        *(undefined8 *)(puVar6 + -0x1040) = 0x40247b;
        sVar3 = write(iVar5,puVar6 + -0x1018 + lVar7,sVar2 - lVar7);
        if (sVar3 < 0) goto LAB_00402480;
        lVar7 = lVar7 + sVar3;
      } while (lVar7 < sVar2);
    }
    *(undefined8 *)(puVar6 + -0x1040) = 0x4024ad;
    piVar4 = __errno_location();
  } while ((*piVar4 == 4) || (*piVar4 == 0xb));
  *(undefined8 *)(puVar6 + -0x1040) = 0x4024cd;
  perror("poll");
LAB_00402480:
  if (*(long *)(puVar6 + 0x2ff0) == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  *(undefined **)(puVar6 + -0x1040) = &UNK_004024e2;
  __stack_chk_fail();
}

// ---- handshake @ 00402520 ----

int handshake(long param_1)

{
  addrinfo **ppaVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  char *pcVar10;
  int *piVar11;
  uint uVar12;
  ulong uVar13;
  addrinfo *paVar14;
  void *__cp;
  ulong uVar15;
  long in_FS_OFFSET;
  bool bVar16;
  addrinfo *local_650;
  char local_648 [256];
  char local_548 [254];
  byte abStack_44a [1034];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(param_1 + 0x28) = 0;
LAB_0040255d:
  while (uVar9 = recv(*(int *)(param_1 + 0x24),abStack_44a + 2,0x400,0), 0 < (long)uVar9) {
    iVar6 = *(int *)(param_1 + 0x28);
    if (iVar6 == 1) {
      if (((((long)uVar9 < 5) || (abStack_44a[2] != '\x01')) || (uVar9 < abStack_44a[3] + 4)) ||
         (bVar2 = abStack_44a[(ulong)(abStack_44a[3] + 2) + 2],
         uVar9 < abStack_44a[3] + 3 + (uint)bVar2)) {
        local_548[0] = '\x01';
        local_548[1] = 1;
        iVar6 = -1;
        write(*(int *)(param_1 + 0x24),local_548,2);
        goto LAB_004026fc;
      }
      uVar13 = (ulong)abStack_44a[3];
      uVar9 = (ulong)abStack_44a[3];
      __memcpy_chk(local_648,abStack_44a + 4,uVar13,0x100);
      __memcpy_chk(local_548,abStack_44a + uVar13 + 5,(uint)bVar2);
      local_648[uVar9] = '\0';
      local_548[(uint)bVar2] = '\0';
      iVar6 = strcmp(local_648,auth_user);
      if ((iVar6 != 0) || (iVar6 = strcmp(local_548,auth_pass), iVar6 != 0)) {
        local_548[0] = '\x01';
        local_548[1] = 2;
        iVar6 = -1;
        write(*(int *)(param_1 + 0x24),local_548,2);
        goto LAB_004026fc;
      }
      local_548[0] = '\x01';
      local_548[1] = 0;
      write(*(int *)(param_1 + 0x24),local_548,2);
      bVar16 = auth_ips != 0;
      *(undefined4 *)(param_1 + 0x28) = 2;
      if ((bVar16) && (iVar6 = pthread_rwlock_wrlock((pthread_rwlock_t *)auth_ips_lock), iVar6 == 0)
         ) {
        iVar6 = is_in_authed_list(param_1 + 8);
        if (iVar6 == 0) {
          sblist_add(auth_ips,param_1 + 8);
        }
        pthread_rwlock_unlock((pthread_rwlock_t *)auth_ips_lock);
      }
    }
    else {
      if (iVar6 == 2) {
        if (((long)uVar9 < 5) || (abStack_44a[2] != '\x05')) goto LAB_00402afc;
        if (abStack_44a[3] != 1) {
          iVar8 = *(int *)(param_1 + 0x24);
          local_548[1] = 7;
          goto LAB_00402b10;
        }
        if (abStack_44a[4] != '\0') goto LAB_00402afc;
        if (abStack_44a[5] == '\x03') {
          uVar15 = (ulong)abStack_44a[6];
          uVar13 = uVar15 + 7;
          if (uVar9 < uVar13) goto LAB_00402afc;
          __memcpy_chk(local_648,abStack_44a + 7,uVar15,0x100);
          local_648[uVar15] = '\0';
        }
        else {
          if (abStack_44a[5] == '\x04') {
            uVar13 = 0x16;
            iVar6 = 10;
          }
          else {
            if (abStack_44a[5] != '\x01') goto switchD_00402a8f_caseD_5b;
            uVar13 = 10;
            iVar6 = 2;
          }
          if ((uVar9 < uVar13) ||
             (pcVar10 = inet_ntop(iVar6,abStack_44a + 6,local_648,0x100), local_648 != pcVar10))
          goto LAB_00402afc;
        }
        bVar2 = abStack_44a[uVar13];
        bVar3 = abStack_44a[uVar13 + 1];
        iVar6 = resolve(local_648,CONCAT11(bVar2,bVar3),&local_650);
        if (iVar6 != 0) goto LAB_00402afc;
        if (bind_addr == 0) goto LAB_00402a30;
        paVar14 = local_650;
        if (local_650 == (addrinfo *)0x0) {
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        goto LAB_0040295d;
      }
      if (iVar6 == 0) {
        if (((abStack_44a[2] == '\x05') && (uVar9 != 1)) && ((2 < uVar9 && (abStack_44a[3] != 0))))
        {
          uVar13 = 2;
          uVar12 = (uint)abStack_44a[3];
          do {
            bVar2 = (abStack_44a + 2)[uVar13];
            if (bVar2 == 0) {
              if (auth_user == (char *)0x0) {
LAB_00402880:
                uVar7 = 2;
                goto LAB_00402885;
              }
              if ((auth_ips != 0) &&
                 (iVar6 = pthread_rwlock_rdlock((pthread_rwlock_t *)auth_ips_lock), iVar6 == 0)) {
                iVar6 = is_in_authed_list(param_1 + 8);
                pthread_rwlock_unlock((pthread_rwlock_t *)auth_ips_lock);
                if (iVar6 != 0) goto LAB_00402880;
              }
            }
            else if ((bVar2 == 2) && (auth_user != (char *)0x0)) goto code_r0x00402644;
            uVar13 = uVar13 + 1;
            if (((int)((uVar12 + 2) - (int)uVar13) < 1) || (uVar9 <= uVar13)) break;
          } while( true );
        }
        local_548[0] = '\x05';
        local_548[1] = 0xff;
        write(*(int *)(param_1 + 0x24),local_548,2);
        break;
      }
    }
  }
  iVar6 = -1;
  goto LAB_004026fc;
code_r0x00402644:
  uVar7 = 1;
LAB_00402885:
  *(undefined4 *)(param_1 + 0x28) = uVar7;
  local_548[0] = '\x05';
  local_548[1] = bVar2;
  write(*(int *)(param_1 + 0x24),local_548,2);
  goto LAB_0040255d;
  while (ppaVar1 = &paVar14->ai_next, paVar14 = *ppaVar1, *ppaVar1 != (addrinfo *)0x0) {
LAB_0040295d:
    uVar12 = paVar14->ai_family;
    if (bind_addr == uVar12) goto LAB_00402964;
  }
LAB_00402a30:
  uVar12 = local_650->ai_family;
  paVar14 = local_650;
LAB_00402964:
  iVar6 = socket(uVar12,1,0);
  if (iVar6 == -1) {
LAB_00402a68:
    freeaddrinfo(local_650);
    piVar11 = __errno_location();
    switch(*piVar11) {
    case 0x5b:
    case 0x5d:
    case 0x61:
switchD_00402a8f_caseD_5b:
      iVar8 = *(int *)(param_1 + 0x24);
      local_548[1] = 8;
      break;
    default:
      perror("socket/connect");
LAB_00402afc:
      iVar8 = *(int *)(param_1 + 0x24);
      local_548[1] = 1;
      break;
    case 100:
    case 0x65:
      iVar8 = *(int *)(param_1 + 0x24);
      local_548[1] = 3;
      break;
    case 0x6e:
      iVar8 = *(int *)(param_1 + 0x24);
      local_548[1] = 6;
      break;
    case 0x6f:
      iVar8 = *(int *)(param_1 + 0x24);
      local_548[1] = 5;
      break;
    case 0x71:
      iVar8 = *(int *)(param_1 + 0x24);
      local_548[1] = 4;
    }
  }
  else {
    if ((((uint)bind_addr == paVar14->ai_family) &&
        (iVar8 = bindtoip(iVar6,&bind_addr), iVar8 == -1)) ||
       (iVar8 = connect(iVar6,paVar14->ai_addr,paVar14->ai_addrlen), iVar8 == -1)) {
      close(iVar6);
      goto LAB_00402a68;
    }
    freeaddrinfo(local_650);
    uVar4 = *(ushort *)(param_1 + 8);
    __cp = (void *)(param_1 + 0xc);
    if ((uVar4 != 2) && (__cp = (void *)(param_1 + 0x10), uVar4 != 10)) {
      __cp = (void *)0x0;
    }
    inet_ntop((uint)uVar4,__cp,local_548,0x100);
    if (quiet == 0) {
      __dprintf_chk(2,1,"client[%d] %s: connected to %s:%d\n",*(undefined4 *)(param_1 + 0x24),
                    local_548,local_648,CONCAT11(bVar2,bVar3));
    }
    iVar8 = *(int *)(param_1 + 0x24);
    if (-1 < iVar6) {
      local_548[0] = '\x05';
      local_548[1] = 0;
      local_548[2] = '\0';
      local_548[3] = '\x01';
      local_548[4] = '\0';
      local_548[5] = '\0';
      local_548[6] = '\0';
      local_548[7] = '\0';
      local_548[8] = '\0';
      local_548[9] = '\0';
      write(iVar8,local_548,10);
      goto LAB_004026fc;
    }
    local_548[1] = -(char)iVar6;
  }
LAB_00402b10:
  iVar6 = -1;
  local_548[0] = '\x05';
  local_548[2] = '\0';
  local_548[3] = '\x01';
  local_548[4] = '\0';
  local_548[5] = '\0';
  local_548[6] = '\0';
  local_548[7] = '\0';
  local_548[8] = '\0';
  local_548[9] = '\0';
  write(iVar8,local_548,10);
LAB_004026fc:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar6;
  }
  __stack_chk_fail();
}

// ---- do_init @ 004584a0 ----

void do_init(void)

{
  byte bVar1;
  ushort uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  FILE *__stream;
  size_t sVar7;
  char *pcVar8;
  char *pcVar9;
  ulong uVar10;
  char *pcVar11;
  size_t __n;
  long in_FS_OFFSET;
  uint local_16c;
  char *local_150;
  char local_148;
  char local_147 [263];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  _res_hconf._0_16_ = (undefined1  [16])0x0;
  _res_hconf._64_8_ = 0;
  _res_hconf._16_16_ = (undefined1  [16])0x0;
  _res_hconf._32_16_ = (undefined1  [16])0x0;
  _res_hconf._48_16_ = (undefined1  [16])0x0;
  pcVar6 = getenv("RESOLV_HOST_CONF");
  pcVar9 = "/etc/host.conf";
  if (pcVar6 != (char *)0x0) {
    pcVar9 = pcVar6;
  }
  __stream = fopen64(pcVar9,"rce");
  if (__stream != (FILE *)0x0) {
    __stream->_flags = __stream->_flags | 0x8000;
    local_16c = 0;
LAB_00458548:
    pcVar6 = fgets_unlocked(&local_148,0x100,__stream);
    if (pcVar6 != (char *)0x0) {
      local_16c = local_16c + 1;
      pcVar6 = strchrnul(&local_148,10);
      *pcVar6 = '\0';
      uVar10 = (ulong)local_148;
      lVar3 = *(long *)(in_FS_OFFSET + -0x10);
      uVar2 = *(ushort *)(lVar3 + uVar10 * 2);
      pcVar6 = &local_148;
      while ((uVar2 & 0x2000) != 0) {
        uVar10 = (ulong)pcVar6[1];
        pcVar6 = pcVar6 + 1;
        uVar2 = *(ushort *)(lVar3 + uVar10 * 2);
      }
      if (((char)uVar10 != '\0') && (pcVar8 = pcVar6, (char)uVar10 != '#')) {
        while (((char)uVar10 != '#' && (char)uVar10 != ',' && ((uVar2 & 0x2000) == 0))) {
          bVar1 = pcVar8[1];
          uVar10 = (ulong)bVar1;
          pcVar8 = pcVar8 + 1;
          if (bVar1 == 0) break;
          uVar2 = *(ushort *)(lVar3 + (long)(char)bVar1 * 2);
        }
        __n = (long)pcVar8 - (long)pcVar6;
        iVar5 = strncasecmp(pcVar6,"order",__n);
        if ((iVar5 == 0) && (sVar7 = strlen("order"), sVar7 == __n)) {
          pcVar11 = "order";
        }
        else {
          pcVar11 = "trim";
          iVar5 = strncasecmp(pcVar6,"trim",__n);
          if ((iVar5 != 0) || (__n != 4)) {
            pcVar11 = "multi";
            iVar5 = strncasecmp(pcVar6,"multi",__n);
            if ((iVar5 != 0) || (__n != 5)) {
              pcVar11 = "reorder";
              iVar5 = strncasecmp(pcVar6,"reorder",__n);
              if ((iVar5 != 0) || (__n != 7)) {
                pcVar8 = (char *)dcgettext(&_libc_intl_domainname,"%s: line %d: bad command `%s\'\n"
                                           ,5);
LAB_004586a5:
                iVar5 = asprintf(&local_150,pcVar8,pcVar9,(ulong)local_16c,pcVar6);
                if (-1 < iVar5) {
                  __fxprintf(0,&DAT_004e984e,local_150);
                  free(local_150);
                }
                goto LAB_00458548;
              }
            }
          }
        }
        while ((*(byte *)(lVar3 + 1 + (long)*pcVar8 * 2) & 0x20) != 0) {
          pcVar8 = pcVar8 + 1;
        }
        if (pcVar11[0xb] == '\x01') {
          pcVar6 = (char *)arg_trimdomain_list(pcVar9,local_16c,pcVar8);
        }
        else {
          if (pcVar11[0xb] != '\x02') goto LAB_00458548;
          pcVar6 = (char *)arg_bool(pcVar9,local_16c,pcVar8,*(undefined4 *)(pcVar11 + 0xc));
        }
        if ((pcVar6 != (char *)0x0) && (cVar4 = *pcVar6, cVar4 != '\0')) {
          do {
            if ((*(byte *)(*(long *)(in_FS_OFFSET + -0x10) + 1 + (long)cVar4 * 2) & 0x20) == 0) {
              if (cVar4 != '#') {
                pcVar8 = (char *)dcgettext(&_libc_intl_domainname,
                                           "%s: line %d: ignoring trailing garbage `%s\'\n",5);
                goto LAB_004586a5;
              }
              break;
            }
            cVar4 = pcVar6[1];
            pcVar6 = pcVar6 + 1;
          } while (cVar4 != '\0');
        }
      }
      goto LAB_00458548;
    }
    fclose(__stream);
  }
  pcVar9 = getenv("RESOLV_MULTI");
  if (pcVar9 != (char *)0x0) {
    arg_bool("RESOLV_MULTI",1,pcVar9,0x10);
  }
  pcVar9 = getenv("RESOLV_REORDER");
  if (pcVar9 != (char *)0x0) {
    arg_bool("RESOLV_REORDER",1,pcVar9,8);
  }
  pcVar9 = getenv("RESOLV_ADD_TRIM_DOMAINS");
  if (pcVar9 != (char *)0x0) {
    arg_trimdomain_list("RESOLV_ADD_TRIM_DOMAINS",1,pcVar9);
  }
  pcVar9 = getenv("RESOLV_OVERRIDE_TRIM_DOMAINS");
  if (pcVar9 != (char *)0x0) {
    _res_hconf._24_4_ = 0;
    arg_trimdomain_list("RESOLV_OVERRIDE_TRIM_DOMAINS",1,pcVar9);
  }
  _res_hconf._0_4_ = 1;
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  __stack_chk_fail();
}

// ---- expand_dynamic_string_token @ 00466f30 ----

char * expand_dynamic_string_token(long param_1,char *param_2)

{
  char *pcVar1;
  long lVar2;
  size_t sVar3;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  
  pcVar1 = strchr(param_2,0x24);
  if (pcVar1 == (char *)0x0) {
LAB_00466f56:
    pcVar1 = strdup(param_2);
    return pcVar1;
  }
  lVar7 = 0;
  do {
    pcVar1 = pcVar1 + 1;
    lVar2 = is_dst(pcVar1,"ORIGIN");
    if (((lVar2 != 0) || (lVar2 = is_dst(pcVar1,"PLATFORM"), lVar2 != 0)) ||
       (lVar2 = is_dst(pcVar1,&DAT_004d672a), lVar2 != 0)) {
      lVar7 = lVar7 + 1;
      pcVar1 = pcVar1 + lVar2;
    }
    pcVar1 = strchr(pcVar1,0x24);
  } while (pcVar1 != (char *)0x0);
  if (lVar7 == 0) goto LAB_00466f56;
  sVar3 = strlen(param_2);
  pcVar1 = *(char **)(param_1 + 0x350);
  if (pcVar1 == (char *)0x0) {
    if (**(char **)(param_1 + 8) != '\0') {
      __assert_fail("(l)->l_name[0] == \'\\0\' || IS_RTLD (l)","dl-load.c",0x17a,
                    "expand_dynamic_string_token");
    }
    pcVar1 = (char *)_dl_get_origin();
    *(char **)(param_1 + 0x350) = pcVar1;
    if ((char *)0xfffffffffffffffd < pcVar1 + -1) goto LAB_0046707c;
  }
  else if (pcVar1 == (char *)0xffffffffffffffff) {
LAB_0046707c:
    uVar4 = 0;
    goto LAB_00467005;
  }
  uVar4 = strlen(pcVar1);
LAB_00467005:
  uVar6 = _dl_platformlen;
  if (_dl_platformlen < 0x14) {
    uVar6 = 0x14;
  }
  if (uVar6 < uVar4) {
    uVar6 = uVar4;
  }
  pvVar5 = malloc(sVar3 + 1 + (uVar6 - 4) * lVar7);
  if (pvVar5 == (void *)0x0) {
    return (char *)0x0;
  }
  pcVar1 = (char *)_dl_dst_substitute(param_1,param_2,pvVar5);
  return pcVar1;
}

// ---- register_printf_specifier @ 004b60f0 ----

undefined8 register_printf_specifier(uint param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  bool bVar4;
  
  if (0xff < param_1) {
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x16;
    return 0xffffffff;
  }
  LOCK();
  bVar4 = lock == 0;
  if (bVar4) {
    lock = 1;
  }
  UNLOCK();
  if (!bVar4) {
    __lll_lock_wait_private(&lock);
  }
  if (__printf_function_table == 0) {
    __printf_arginfo_table = calloc(0x100,0x10);
    if (__printf_arginfo_table == (void *)0x0) {
      uVar3 = 0xffffffff;
      goto LAB_004b6140;
    }
    __printf_function_table = (long)__printf_arginfo_table + 0x800;
  }
  pvVar2 = __printf_arginfo_table;
  *(undefined8 *)(__printf_function_table + (long)(int)param_1 * 8) = param_2;
  uVar3 = 0;
  *(undefined8 *)((long)pvVar2 + (long)(int)param_1 * 8) = param_3;
LAB_004b6140:
  iVar1 = lock;
  LOCK();
  lock = 0;
  UNLOCK();
  if (1 < iVar1) {
    __lll_lock_wake_private(&lock);
  }
  return uVar3;
}

// ---- register_printf_function @ 004b61e0 ----

undefined8 register_printf_function(uint param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  bool bVar4;
  
  if (0xff < param_1) {
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x16;
    return 0xffffffff;
  }
  LOCK();
  bVar4 = lock == 0;
  if (bVar4) {
    lock = 1;
  }
  UNLOCK();
  if (!bVar4) {
    __lll_lock_wait_private(&lock);
  }
  if (__printf_function_table == 0) {
    __printf_arginfo_table = calloc(0x100,0x10);
    if (__printf_arginfo_table == (void *)0x0) {
      uVar3 = 0xffffffff;
      goto LAB_004b6230;
    }
    __printf_function_table = (long)__printf_arginfo_table + 0x800;
  }
  pvVar2 = __printf_arginfo_table;
  *(undefined8 *)(__printf_function_table + (long)(int)param_1 * 8) = param_2;
  uVar3 = 0;
  *(undefined8 *)((long)pvVar2 + (long)(int)param_1 * 8) = param_3;
LAB_004b6230:
  iVar1 = lock;
  LOCK();
  lock = 0;
  UNLOCK();
  if (1 < iVar1) {
    __lll_lock_wake_private(&lock);
  }
  return uVar3;
}

// ---- register_printf_modifier @ 004b80f0 ----

undefined4 register_printf_modifier(uint *param_1)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  byte bVar5;
  uint *puVar6;
  long lVar7;
  undefined4 uVar8;
  long in_FS_OFFSET;
  bool bVar9;
  
  uVar3 = *param_1;
  puVar6 = param_1;
  if (uVar3 == 0) {
LAB_004b8122:
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x16;
    return 0xffffffff;
  }
  do {
    if (0xff < uVar3) goto LAB_004b8122;
    uVar3 = puVar6[1];
    puVar6 = puVar6 + 1;
  } while (uVar3 != 0);
  if (next_bit - 0x10U < 8) {
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x1c;
    return 0xffffffff;
  }
  LOCK();
  bVar9 = lock == 0;
  if (bVar9) {
    lock = 1;
  }
  UNLOCK();
  if (!bVar9) {
    __lll_lock_wait_private(&lock);
  }
  if ((__printf_modifier_table != (void *)0x0) ||
     (__printf_modifier_table = calloc(0xff,8), __printf_modifier_table != (void *)0x0)) {
    pvVar1 = __printf_modifier_table;
    lVar7 = (long)puVar6 - (long)param_1;
    puVar4 = (undefined8 *)malloc(lVar7 + 0x10);
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = *(undefined8 *)((long)pvVar1 + (ulong)(byte)*param_1 * 8);
      bVar5 = (byte)next_bit;
      next_bit = next_bit + 1;
      *(int *)(puVar4 + 1) = 1 << (bVar5 & 0x1f);
      wmemcpy((wchar_t *)((long)puVar4 + 0xc),(wchar_t *)(param_1 + 1),lVar7 >> 2);
      *(undefined8 **)((long)__printf_modifier_table + (ulong)(byte)*param_1 * 8) = puVar4;
      uVar8 = *(undefined4 *)(puVar4 + 1);
      goto LAB_004b81e6;
    }
  }
  uVar8 = 0xffffffff;
LAB_004b81e6:
  iVar2 = lock;
  LOCK();
  lock = 0;
  UNLOCK();
  if (1 < iVar2) {
    __lll_lock_wake_private(&lock);
  }
  return uVar8;
}

// ---- register_printf_type @ 004b8410 ----

int register_printf_type(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long in_FS_OFFSET;
  bool bVar4;
  
  LOCK();
  bVar4 = lock == 0;
  if (bVar4) {
    lock = 1;
  }
  UNLOCK();
  if (!bVar4) {
    __lll_lock_wait_private(&lock);
  }
  if ((__printf_va_arg_table == (void *)0x0) &&
     (__printf_va_arg_table = calloc(0xf8,8), __printf_va_arg_table == (void *)0x0)) {
    iVar3 = -1;
  }
  else {
    iVar3 = pa_next_type;
    if (pa_next_type == 0x100) {
      iVar3 = -1;
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x1c;
    }
    else {
      lVar2 = (long)pa_next_type;
      pa_next_type = pa_next_type + 1;
      *(undefined8 *)((long)__printf_va_arg_table + lVar2 * 8 + -0x40) = param_1;
    }
  }
  iVar1 = lock;
  LOCK();
  lock = 0;
  UNLOCK();
  if (1 < iVar1) {
    __lll_lock_wake_private(&lock);
    return iVar3;
  }
  return iVar3;
}
