/*
 * Decompilato con Ghidra 11.4.3
 * Programma: microsocks_x64
 * Architettura: x86:LE:64:default
 * Filtro funzioni: .*
 */

// ---- rawmemchr @ 00401050 ----

void * rawmemchr(void *__s,int __c)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_rawmemchr_00506030)();
  return pvVar1;
}

// ---- wcslen @ 00401080 ----

size_t wcslen(wchar_t *__s)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_wcslen_00506048)();
  return sVar1;
}

// ---- stpcpy @ 004010a0 ----

char * stpcpy(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_stpcpy_00506058)();
  return pcVar1;
}

// ---- wmemchr @ 00401120 ----

wchar_t * wmemchr(wchar_t *__s,wchar_t __c,size_t __n)

{
  wchar_t *pwVar1;
  
  pwVar1 = (wchar_t *)(*(code *)PTR_wmemchr_00506098)();
  return pwVar1;
}

// ---- wcsnlen @ 00401140 ----

size_t wcsnlen(wchar_t *__s,size_t __maxlen)

{
  size_t sVar1;
  
  sVar1 = (*(code *)PTR_wcsnlen_005060a8)();
  return sVar1;
}

// ---- wmemset @ 00401160 ----

wchar_t * wmemset(wchar_t *__s,wchar_t __c,size_t __n)

{
  wchar_t *pwVar1;
  
  pwVar1 = (wchar_t *)(*(code *)PTR_wmemset_005060b8)();
  return pwVar1;
}

// ---- handshake.cold @ 00401200 ----

void handshake_cold(void)

{
  code *pcVar1;
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}

// ---- add_path.constprop.0.isra.0.cold @ 004014d4 ----

void add_path_constprop_0_isra_0_cold(undefined8 param_1,undefined8 param_2,long param_3)

{
  long *in_RAX;
  long lVar1;
  ulong uVar2;
  int iVar3;
  long *unaff_R12;
  
  iVar3 = (int)in_RAX[1];
  lVar1 = *in_RAX;
  do {
    uVar2 = *(ulong *)(param_3 + 0x20);
    unaff_R12 = unaff_R12 + 1;
    iVar3 = iVar3 + 1;
    if (uVar2 < 2) {
      uVar2 = 2;
    }
    lVar1 = lVar1 + uVar2;
    param_3 = *unaff_R12;
  } while (param_3 != 0);
  *(int *)(in_RAX + 1) = iVar3;
  *in_RAX = lVar1;
  return;
}

// ---- ungetc.cold @ 00401698 ----

void ungetc_cold(void)

{
  int iVar1;
  int *piVar2;
  uint *unaff_RBP;
  
  if ((*unaff_RBP & 0x8000) == 0) {
    piVar2 = *(int **)(unaff_RBP + 0x22);
    iVar1 = piVar2[1];
    piVar2[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar2[2] = 0;
      piVar2[3] = 0;
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = 0;
      UNLOCK();
      if (1 < iVar1) {
        __lll_lock_wake_private();
      }
    }
  }
  _Unwind_Resume();
}

// ---- rewind.cold @ 00401725 ----

void rewind_cold(void)

{
  int iVar1;
  int *piVar2;
  uint *unaff_RBX;
  
  if ((*unaff_RBX & 0x8000) == 0) {
    piVar2 = *(int **)(unaff_RBX + 0x22);
    iVar1 = piVar2[1];
    piVar2[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar2[2] = 0;
      piVar2[3] = 0;
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = 0;
      UNLOCK();
      if (1 < iVar1) {
        __lll_lock_wake_private();
      }
    }
  }
  _Unwind_Resume();
}

// ---- uw_install_context_1.cold @ 004017d1 ----
void uw_install_context_1_cold(void)

{
  abort();
}

// ---- uw_update_context_1.cold @ 004017e5 ----
void uw_update_context_1_cold(void)

{
  abort();
}

// ---- uw_frame_state_for.cold @ 004017f4 ----
void uw_frame_state_for_cold(void)

{
  abort();
}

// ---- uw_init_context_1.cold @ 004017f9 ----
void uw_init_context_1_cold(void)

{
  abort();
}

// ---- classify_object_over_fdes.cold @ 0040182e ----
void classify_object_over_fdes_cold(void)

{
  abort();
}

// ---- fde_single_encoding_compare.cold @ 00401833 ----
void fde_single_encoding_compare_cold(void)

{
  abort();
}

// ---- fde_mixed_encoding_compare.cold @ 00401838 ----
void fde_mixed_encoding_compare_cold(void)

{
  abort();
}

// ---- add_fdes.cold @ 0040183d ----
void add_fdes_cold(void)

{
  abort();
}

// ---- linear_search_fdes.cold @ 00401842 ----
void linear_search_fdes_cold(void)

{
  abort();
}

// ---- search_object.cold @ 00401851 ----
void search_object_cold(void)

{
  abort();
}

// ---- base_of_encoded_value.cold @ 0040185b ----

void base_of_encoded_value_cold(void)

{
  abort();
}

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

// ---- frame_dummy @ 00401f10 ----
void frame_dummy(void)

{
  __register_frame_info(&fde_004ef558,object_0);
  register_tm_clones();
  return;
}

// ---- server_waitclient @ 00402100 ----

int server_waitclient(int *param_1,sockaddr *param_2)

{
  int iVar1;
  long in_FS_OFFSET;
  socklen_t local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_14 = 0x1c;
  iVar1 = accept(*param_1,param_2,&local_14);
  *(int *)(param_2[1].sa_data + 10) = iVar1;
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return -(uint)(iVar1 == -1);
  }
  __stack_chk_fail();
}

// ---- server_setup @ 00402160 ----

undefined4 server_setup(int *param_1,char *param_2,undefined2 param_3)

{
  addrinfo *paVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long in_FS_OFFSET;
  addrinfo *local_70;
  undefined1 local_68 [8];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  char local_38 [8];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  stack0xffffffffffffff9c = SUB1612((undefined1  [16])0x0,4);
  local_68._0_4_ = 1;
  local_70 = (addrinfo *)0x0;
  uStack_60 = 1;
  uStack_5c = 0;
  local_58 = (undefined1  [16])0x0;
  local_48 = (undefined1  [16])0x0;
  __snprintf_chk(local_38,8,1,8,&DAT_004d0004,param_3);
  iVar2 = getaddrinfo(param_2,local_38,(addrinfo *)local_68,&local_70);
  paVar1 = local_70;
  if (iVar2 == 0) {
    for (; paVar1 != (addrinfo *)0x0; paVar1 = paVar1->ai_next) {
      iVar2 = socket(paVar1->ai_family,paVar1->ai_socktype,paVar1->ai_protocol);
      if (-1 < iVar2) {
        local_68._0_4_ = 1;
        setsockopt(iVar2,1,2,(addrinfo *)local_68,4);
        iVar3 = bind(iVar2,paVar1->ai_addr,paVar1->ai_addrlen);
        if (-1 < iVar3) {
          freeaddrinfo(local_70);
          iVar3 = listen(iVar2,0x1000);
          if (iVar3 < 0) {
            uVar4 = 0xfffffffd;
            close(iVar2);
          }
          else {
            *param_1 = iVar2;
            uVar4 = 0;
          }
          goto LAB_00402276;
        }
        close(iVar2);
      }
    }
    uVar4 = 0xfffffffe;
    freeaddrinfo(local_70);
  }
  else {
    uVar4 = 0xffffffff;
  }
LAB_00402276:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return uVar4;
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

// ---- zero_arg @ 004024f0 ----

void zero_arg(char *param_1)

{
  size_t __n;
  
  __n = strlen(param_1);
  if (__n != 0) {
    memset(param_1,0,__n);
    return;
  }
  return;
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

// ---- clientthread @ 00402c80 ----

undefined8 clientthread(long param_1)

{
  int __fd;
  
  __fd = handshake();
  if (__fd != -1) {
    copyloop(*(undefined4 *)(param_1 + 0x24),__fd);
    close(__fd);
  }
  close(*(int *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x2c) = 1;
  return 0;
}

// ---- sblist_new @ 00402cd0 ----

ulong * sblist_new(ulong param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  ulong *puVar2;
  
  puVar2 = (ulong *)malloc(0x28);
  if (puVar2 != (ulong *)0x0) {
    if (param_2 == 0) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = param_1;
      param_2 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(0x1000)) / auVar1,0);
    }
    puVar2[1] = param_2;
    *puVar2 = param_1;
    puVar2[4] = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
  }
  return puVar2;
}

// ---- sblist_init @ 00402d30 ----

void sblist_init(ulong *param_1,ulong param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  
  if (param_1 != (ulong *)0x0) {
    if (param_3 == 0) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = param_2;
      param_3 = SUB168((ZEXT816(0) << 0x40 | ZEXT816(0x1000)) / auVar1,0);
    }
    param_1[1] = param_3;
    *param_1 = param_2;
    param_1[4] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  return;
}

// ---- sblist_free_items @ 00402d70 ----

void sblist_free_items(long param_1)

{
  if (param_1 != 0) {
    if (*(void **)(param_1 + 0x20) != (void *)0x0) {
      free(*(void **)(param_1 + 0x20));
    }
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    return;
  }
  return;
}

// ---- sblist_free @ 00402db0 ----

void sblist_free(void *param_1)

{
  if (param_1 != (void *)0x0) {
    if (*(void **)((long)param_1 + 0x20) != (void *)0x0) {
      free(*(void **)((long)param_1 + 0x20));
    }
    free(param_1);
    return;
  }
  return;
}

// ---- sblist_item_from_index @ 00402de0 ----

long sblist_item_from_index(long *param_1,long param_2)

{
  return *param_1 * param_2 + param_1[4];
}

// ---- sblist_get @ 00402df0 ----

long sblist_get(long *param_1,ulong param_2)

{
  long lVar1;
  
  lVar1 = 0;
  if (param_2 < (ulong)param_1[2]) {
    lVar1 = param_1[4] + param_2 * *param_1;
  }
  return lVar1;
}

// ---- sblist_set @ 00402e10 ----

undefined8 sblist_set(size_t *param_1,void *param_2,ulong param_3)

{
  if (param_1[2] <= param_3) {
    return 0;
  }
  memcpy((void *)(param_3 * *param_1 + param_1[4]),param_2,*param_1);
  return 1;
}

// ---- sblist_grow_if_needed @ 00402e50 ----

undefined8 sblist_grow_if_needed(long *param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  
  uVar2 = 1;
  if (param_1[2] == param_1[3]) {
    pvVar1 = realloc((void *)param_1[4],(param_1[3] + param_1[1]) * *param_1);
    if (pvVar1 != (void *)0x0) {
      param_1[4] = (long)pvVar1;
      param_1[3] = param_1[3] + param_1[1];
      return 1;
    }
    uVar2 = 0;
  }
  return uVar2;
}

// ---- sblist_add @ 00402ec0 ----

undefined8 sblist_add(size_t *param_1,void *param_2)

{
  void *pvVar1;
  size_t sVar2;
  
  sVar2 = param_1[2];
  if (sVar2 == param_1[3]) {
    pvVar1 = realloc((void *)param_1[4],*param_1 * (sVar2 + param_1[1]));
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
    sVar2 = param_1[2];
    param_1[4] = (size_t)pvVar1;
    param_1[3] = param_1[3] + param_1[1];
  }
  param_1[2] = sVar2 + 1;
  if (sVar2 + 1 <= sVar2) {
    return 0;
  }
  memcpy((void *)(sVar2 * *param_1 + param_1[4]),param_2,*param_1);
  return 1;
}

// ---- sblist_delete @ 00402f40 ----

void sblist_delete(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *__src;
  void *__dest;
  
  uVar1 = param_1[2];
  if (uVar1 <= param_2) {
    return;
  }
  lVar2 = *param_1;
  __src = (void *)sblist_item_from_index(param_1,param_2 + 1);
  __dest = (void *)sblist_item_from_index(param_1,param_2);
  memmove(__dest,__src,((uVar1 - param_2) + -1) * lVar2);
  param_1[2] = param_1[2] + -1;
  return;
}

// ---- handle_zhaoxin @ 00402fa0 ----
int handle_zhaoxin(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  puVar1 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
  uVar2 = *puVar1;
  uVar5 = puVar1[1];
  uVar3 = puVar1[3];
  uVar4 = uVar2 & 0x1f;
  if (uVar4 != 0) {
    if (param_1 - 0xb7U < 5) {
      if (param_1 - 0xbcU < 3) {
        do {
          bVar6 = (uVar2 >> 5 & 7) == 1;
          if (((uVar4 == 1) && (bVar6)) || ((uVar4 == 2 && (bVar6)))) goto LAB_00403040;
          puVar1 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
          uVar2 = *puVar1;
          uVar5 = puVar1[1];
          uVar3 = puVar1[3];
          uVar4 = uVar2 & 0x1f;
        } while (uVar4 != 0);
      }
      else {
        do {
          bVar6 = (uVar2 >> 5 & 7) == 1;
          if ((((uVar4 != 1) || (!bVar6)) && (uVar4 == 2)) && (bVar6)) goto LAB_00403040;
          puVar1 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
          uVar2 = *puVar1;
          uVar5 = puVar1[1];
          uVar3 = puVar1[3];
          uVar4 = uVar2 & 0x1f;
        } while (uVar4 != 0);
      }
    }
    else if (param_1 - 0xbcU < 3) {
      do {
        if (((uVar2 >> 5 & 7) == 1) && (uVar4 == 1)) goto LAB_00403040;
        puVar1 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
        uVar2 = *puVar1;
        uVar5 = puVar1[1];
        uVar3 = puVar1[3];
        uVar4 = uVar2 & 0x1f;
      } while (uVar4 != 0);
    }
    else {
      do {
        uVar2 = uVar2 >> 5 & 7;
        if ((((uVar4 != 1) || (uVar2 != 1)) && ((uVar4 != 2 || (uVar2 != 1)))) &&
           (((param_1 - 0xbfU < 3 && (uVar2 == 2)) || ((param_1 - 0xc2U < 3 && (uVar2 == 3)))))) {
LAB_00403040:
          uVar2 = (param_1 - 0xb9U) % 3;
          if (uVar2 == 0) {
            return ((uVar5 >> 0x16) + 1) * ((uVar5 & 0xfff) + 1) * (uVar3 + 1) *
                   ((uVar5 >> 0xc & 0x3ff) + 1);
          }
          if (uVar2 != 1) {
            return (uVar5 & 0xfff) + 1;
          }
          return (uVar5 >> 0x16) + 1;
        }
        puVar1 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
        uVar2 = *puVar1;
        uVar5 = puVar1[1];
        uVar3 = puVar1[3];
        uVar4 = uVar2 & 0x1f;
      } while (uVar4 != 0);
    }
  }
  return 0;
}

// ---- handle_amd @ 00403170 ----
undefined1  [16] handle_amd(int param_1)

{
  uint *puVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  
  puVar1 = (uint *)cpuid(0x80000000);
  uVar4 = (0xbe < param_1) + 0x80000005;
  uVar5 = (ulong)uVar4;
  uVar7 = 0;
  if (*puVar1 < uVar4) goto switchD_0040325a_caseD_0;
  if (uVar4 == 0) {
    lVar2 = cpuid_basic_info(0);
  }
  else if (uVar4 == 1) {
    lVar2 = cpuid_Version_info(1);
  }
  else if (uVar4 == 2) {
    lVar2 = cpuid_cache_tlb_info(2);
  }
  else if (uVar4 == 3) {
    lVar2 = cpuid_serial_info(3);
  }
  else if (uVar4 == 4) {
    lVar2 = cpuid_Deterministic_Cache_Parameters_info(4);
  }
  else if (uVar4 == 5) {
    lVar2 = cpuid_MONITOR_MWAIT_Features_info(5);
  }
  else if (uVar4 == 6) {
    lVar2 = cpuid_Thermal_Power_Management_info(6);
  }
  else if (uVar4 == 7) {
    lVar2 = cpuid_Extended_Feature_Enumeration_info(7);
  }
  else if (uVar4 == 9) {
    lVar2 = cpuid_Direct_Cache_Access_info(9);
  }
  else if (uVar4 == 10) {
    lVar2 = cpuid_Architectural_Performance_Monitoring_info(10);
  }
  else if (uVar4 == 0xb) {
    lVar2 = cpuid_Extended_Topology_info(0xb);
  }
  else if (uVar4 == 0xd) {
    lVar2 = cpuid_Processor_Extended_States_info(0xd);
  }
  else if (uVar4 == 0xf) {
    lVar2 = cpuid_Quality_of_Service_info(0xf);
  }
  else if (uVar4 == 0x80000002) {
    lVar2 = cpuid_brand_part1_info(0x80000002);
  }
  else if (uVar4 == 0x80000003) {
    lVar2 = cpuid_brand_part2_info(0x80000003);
  }
  else if (uVar4 == 0x80000004) {
    lVar2 = cpuid_brand_part3_info(0x80000004);
  }
  else {
    lVar2 = cpuid(uVar4);
  }
  uVar4 = *(uint *)(lVar2 + 8);
  uVar5 = (ulong)uVar4;
  uVar6 = *(uint *)(lVar2 + 0xc);
  if (param_1 < 0xbc) {
    param_1 = param_1 + 3;
    uVar6 = uVar4;
  }
  switch(param_1) {
  case 0xbd:
    uVar4 = uVar6 >> 0x10 & 0xff;
    uVar7 = (ulong)uVar4;
    if (uVar4 == 0xff) {
      uVar7 = (ulong)((uVar6 >> 0x10) * 4 & 0x3fc00);
    }
    break;
  case 0xbf:
    uVar7 = 0;
    if ((uVar6 & 0xf000) != 0) {
      uVar7 = (ulong)(uVar6 >> 6 & 0x3fffc00);
    }
    break;
  case 0xc0:
    uVar4 = uVar6 >> 0xc & 0xf;
    uVar5 = (ulong)uVar4;
    switch(uVar4) {
    default:
      uVar7 = uVar5;
      break;
    case 3:
    case 5:
    case 7:
    case 9:
switchD_0040325a_caseD_3:
      uVar7 = 0;
      break;
    case 6:
switchD_0040325a_caseD_6:
      uVar7 = 8;
      break;
    case 8:
switchD_0040325a_caseD_8:
      uVar7 = 0x10;
      break;
    case 10:
switchD_0040325a_caseD_a:
      uVar7 = 0x20;
      break;
    case 0xb:
switchD_0040325a_caseD_b:
      uVar7 = 0x30;
      break;
    case 0xc:
switchD_0040325a_caseD_c:
      uVar7 = 0x40;
      break;
    case 0xd:
switchD_0040325a_caseD_d:
      uVar7 = 0x60;
      break;
    case 0xe:
switchD_0040325a_caseD_e:
      uVar7 = 0x80;
      break;
    case 0xf:
      uVar7 = (ulong)(uVar6 >> 6 & 0x3fffc00);
      uVar5 = uVar7 % (ulong)(uVar6 & 0xff);
      uVar7 = uVar7 / (uVar6 & 0xff);
    }
    break;
  case 0xc1:
    uVar7 = 0;
    if ((uVar6 & 0xf000) == 0) break;
  case 0xbe:
    uVar7 = (ulong)(uVar6 & 0xff);
    break;
  case 0xc2:
    uVar7 = 0;
    if ((uVar4 & 0xf000) != 0) {
      uVar7 = (ulong)(uVar4 * 2 & 0x7ff80000);
    }
    break;
  case 0xc3:
    uVar6 = uVar4 >> 0xc & 0xf;
    uVar7 = (ulong)uVar6;
    switch(uVar6) {
    case 3:
    case 5:
    case 7:
    case 9:
      goto switchD_0040325a_caseD_3;
    case 6:
      goto switchD_0040325a_caseD_6;
    case 8:
      goto switchD_0040325a_caseD_8;
    case 10:
      goto switchD_0040325a_caseD_a;
    case 0xb:
      goto switchD_0040325a_caseD_b;
    case 0xc:
      goto switchD_0040325a_caseD_c;
    case 0xd:
      goto switchD_0040325a_caseD_d;
    case 0xe:
      goto switchD_0040325a_caseD_e;
    case 0xf:
      uVar3 = uVar5 & 0xff;
      uVar7 = (ulong)(uVar4 * 2 & 0x7ff80000);
      uVar5 = uVar7 % uVar3;
      uVar7 = uVar7 / uVar3;
    }
    break;
  case 0xc4:
    uVar7 = 0;
    if ((uVar4 & 0xf000) != 0) {
      uVar7 = uVar5 & 0xff;
    }
    break;
  default:
    uVar7 = (ulong)(uVar6 >> 0xe & 0x3fc00);
  }
switchD_0040325a_caseD_0:
  auVar8._8_8_ = uVar5;
  auVar8._0_8_ = uVar7;
  return auVar8;
}

// ---- call_fini @ 00403320 ----

void call_fini(void)

{
  long lVar1;
  
  lVar1 = 1;
  do {
    (*(code *)(&__frame_dummy_init_array_entry)[lVar1])();
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  _fini();
  return;
}

// ---- intel_check_word.constprop.0 @ 004039a0 ----
uint intel_check_word_constprop_0(int param_1,uint param_2,undefined1 *param_3,undefined1 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint *puVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  byte bVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  
  if ((int)param_2 < 0) {
    return 0;
  }
  uVar14 = ((param_1 - 0xb9U) / 3) * 3;
  if (param_2 == 0) {
    return 0;
  }
  bVar15 = _DAT_0050dac8 == 0xf;
  bVar16 = _DAT_0050dacc == 6;
  do {
    bVar13 = (byte)param_2;
    if (bVar13 == 0x40) {
      *param_4 = 1;
      if (uVar14 == 9) {
        return 0;
      }
    }
    else {
      if ((param_2 & 0xff) == 0xff) {
        puVar3 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
        uVar5 = *puVar3;
        uVar11 = puVar3[1];
        uVar8 = puVar3[3];
        uVar9 = uVar5 & 0x1f;
        if (uVar9 == 0) {
          return 0;
        }
        if (uVar14 == 3) {
          while (((uVar5 >> 5 & 7) != 1 || (uVar9 != 1))) {
            puVar3 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
            uVar5 = *puVar3;
            uVar11 = puVar3[1];
            uVar8 = puVar3[3];
            uVar9 = uVar5 & 0x1f;
            if (uVar9 == 0) {
              return 0;
            }
          }
        }
        else if (uVar14 == 0) {
          while ((((bVar15 = (uVar5 >> 5 & 7) == 1, uVar9 == 1 && (bVar15)) || (uVar9 != 2)) ||
                 (!bVar15))) {
            puVar3 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
            uVar5 = *puVar3;
            uVar11 = puVar3[1];
            uVar8 = puVar3[3];
            uVar9 = uVar5 & 0x1f;
            if (uVar9 == 0) {
              return 0;
            }
          }
        }
        else {
          while( true ) {
            uVar5 = uVar5 >> 5 & 7;
            if ((((uVar9 != 1) || (uVar5 != 1)) && ((uVar9 != 2 || (uVar5 != 1)))) &&
               ((((uVar5 == 2 && (uVar14 == 6)) || ((uVar5 == 3 && (uVar14 == 9)))) ||
                ((uVar5 == 4 && (uVar14 == 0xc)))))) break;
            puVar3 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
            uVar5 = *puVar3;
            uVar11 = puVar3[1];
            uVar8 = puVar3[3];
            uVar9 = uVar5 & 0x1f;
            if (uVar9 == 0) {
              return 0;
            }
          }
        }
        iVar6 = (param_1 - 0xb9U) - uVar14;
        if (param_1 - 0xb9U == uVar14) {
          return ((uVar11 >> 0x16) + 1) * ((uVar11 & 0xfff) + 1) * (uVar8 + 1) *
                 ((uVar11 >> 0xc & 0x3ff) + 1);
        }
        if (iVar6 == 1) {
          return (uVar11 >> 0x16) + 1;
        }
        if (iVar6 != 2) {
          __assert_fail("offset == 2","../sysdeps/x86/dl-cacheinfo.h",0xb7,"intel_check_word");
        }
        return (uVar11 & 0xfff) + 1;
      }
      if ((((param_2 & 0xff) == 0x49) && (uVar14 == 9)) && (bVar15 && bVar16)) {
        param_1 = param_1 + -3;
        uVar14 = 6;
      }
      uVar12 = 0x44;
      uVar10 = 0;
      do {
        uVar7 = uVar10 + uVar12 >> 1;
        pbVar1 = intel_02_known + uVar7 * 8;
        bVar2 = *pbVar1;
        while( true ) {
          uVar4 = uVar7;
          if (bVar13 == bVar2) {
            if (pbVar1[3] == uVar14) {
              iVar6 = (param_1 - 0xb9U) - uVar14;
              if (param_1 - 0xb9U == uVar14) {
                return *(uint *)(pbVar1 + 4);
              }
              if (iVar6 == 1) {
                return (uint)pbVar1[1];
              }
              if (iVar6 != 2) {
                __assert_fail("offset == 2","../sysdeps/x86/dl-cacheinfo.h",0xe7,"intel_check_word")
                ;
              }
              return (uint)pbVar1[2];
            }
            if (pbVar1[3] == 6) {
              *param_3 = 1;
            }
            goto joined_r0x00403a93;
          }
          if (bVar2 <= bVar13) break;
          if (uVar4 <= uVar10) goto joined_r0x00403a93;
          uVar7 = uVar10 + uVar4 >> 1;
          pbVar1 = intel_02_known + uVar7 * 8;
          bVar2 = *pbVar1;
          uVar12 = uVar4;
        }
        uVar10 = uVar4 + 1;
      } while (uVar10 < uVar12);
    }
joined_r0x00403a93:
    param_2 = param_2 >> 8;
    if (param_2 == 0) {
      return 0;
    }
  } while( true );
}

// ---- handle_intel.constprop.0 @ 00403ca0 ----
long handle_intel_constprop_0(int param_1)

{
  byte *pbVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  uint local_4c;
  byte local_3a [10];
  
  if (_DAT_0050dac4 < 2) {
    return -1;
  }
  local_3a[0] = 0;
  pbVar1 = local_3a + 1;
  local_3a[1] = 0;
  local_4c = 1;
  uVar9 = 1;
  while( true ) {
    puVar3 = (uint *)cpuid_cache_tlb_info(2);
    uVar8 = *puVar3;
    uVar4 = puVar3[1];
    uVar5 = puVar3[2];
    uVar6 = puVar3[3];
    if (uVar9 == 1) {
      local_4c = uVar8 & 0xff;
      uVar8 = uVar8 & 0xffffff00;
    }
    lVar7 = intel_check_word_constprop_0(param_1,uVar8,pbVar1,local_3a);
    if (lVar7 != 0) {
      return lVar7;
    }
    lVar7 = intel_check_word_constprop_0(param_1,uVar4,pbVar1,local_3a);
    if (lVar7 != 0) {
      return lVar7;
    }
    lVar7 = intel_check_word_constprop_0(param_1,uVar6,pbVar1,local_3a);
    if (lVar7 != 0) break;
    lVar7 = intel_check_word_constprop_0(param_1,uVar5,pbVar1,local_3a);
    if (lVar7 != 0) {
      return lVar7;
    }
    bVar2 = local_4c <= uVar9;
    uVar9 = uVar9 + 1;
    if (bVar2) {
      lVar7 = 0;
      if (param_1 - 0xbfU < 6) {
        lVar7 = -(ulong)local_3a[0];
      }
      return lVar7;
    }
  }
  return lVar7;
}

// ---- update_active.constprop.0 @ 00403d90 ----
void update_active_constprop_0(void)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  uint in_XCR0;
  uint local_134 [30];
  int local_bc;
  int local_b4 [30];
  int local_3c;
  
  _DAT_0050daf0 = DAT_0050dae0 & 0x17888110 | _DAT_0050daf0;
  DAT_0050daec = _DAT_0050dadc & 0x40000000 |
                 _DAT_0050dadc & 0x2d82203 | DAT_0050daec | _DAT_0050dadc & 0x8000000;
  uVar5 = _DAT_0050daf8 & 0x218c0318 | (uint)DAT_0050db08;
  uVar3 = DAT_0050db1c & 0x200161 | _DAT_0050db2c;
  _DAT_0050db30 = _DAT_0050db20 & 0x8000000 | _DAT_0050db30;
  _DAT_0050dba4 = _DAT_0050db94 & 0x1c00 | _DAT_0050dba4;
  _DAT_0050db2c = CONCAT44(_DAT_0050db30,uVar3);
  _DAT_0050db88 = _DAT_0050db88 | _DAT_0050db78 & 0x200;
  _DAT_0050dbe8 = _DAT_0050dbe8 | _DAT_0050dbd8 & 0x10;
  DAT_0050db08._0_4_ = _DAT_0050daf8 & 0x800 | uVar5;
  if ((_DAT_0050db00 & 0x800) != 0) {
    DAT_0050db08._0_4_ = uVar5;
  }
  _DAT_0050db10 = _DAT_0050db00 & 0x114810 | _DAT_0050db10;
  DAT_0050db08._4_4_ = _DAT_0050dafc & 0x1a4001b1 | DAT_0050db08._4_4_;
  if ((_DAT_0050dadc & 0x8000000) != 0) {
    if ((in_XCR0 & 6) == 6) {
      if ((_DAT_0050dadc & 0x10000000) != 0) {
        if ((_DAT_0050daf8 & 0x20) != 0) {
          DAT_0050dbf4 = DAT_0050dbf4 | 0x200;
          DAT_0050db08._0_4_ = (uint)DAT_0050db08 | 0x20;
        }
        DAT_0050daec = _DAT_0050dadc & 0x20001000 | DAT_0050daec | 0x10000000;
        _DAT_0050dba4 = _DAT_0050db94 & 0x10 | _DAT_0050dba4;
        DAT_0050db08._4_4_ = _DAT_0050dafc & 0x600 | DAT_0050db08._4_4_;
        _DAT_0050db2c = CONCAT44(_DAT_0050db30,DAT_0050db1c & 0x800 | uVar3);
      }
      if (((in_XCR0 & 0xe0) == 0xe0) && ((_DAT_0050daf8 & 0x10000) != 0)) {
        DAT_0050db08._4_4_ = DAT_0050db08._4_4_ | _DAT_0050dafc & 0x5842;
        DAT_0050db08._0_4_ = _DAT_0050daf8 & 0xdc220000 | (uint)DAT_0050db08 | 0x10000;
        _DAT_0050dba4 = _DAT_0050dba4 | _DAT_0050db94 & 0x20;
        _DAT_0050db10 = _DAT_0050db00 & 0x80010c | _DAT_0050db10;
      }
    }
    if ((in_XCR0 & 0x60000) == 0x60000) {
      _DAT_0050db10 = _DAT_0050db10 | _DAT_0050db00 & 0x3400000;
    }
    DAT_0050daec = DAT_0050daec | 0x4000000;
    DAT_0050db44 = _DAT_0050db34 & 0x17 | DAT_0050db44;
    if (0xc < _DAT_0050dac4) {
      lVar1 = cpuid_Processor_Extended_States_info(0xd);
      if (*(int *)(lVar1 + 4) != 0) {
        DAT_0050dc08 = *(int *)(lVar1 + 4) + 0x7fU & 0xffffffc0;
        DAT_0050dc00 = (ulong)DAT_0050dc08;
        if ((_DAT_0050db34 & 2) != 0) {
          piVar6 = local_b4;
          puVar7 = local_134;
          uVar3 = 2;
          local_134[1] = 0x240;
          iVar8 = 3;
          do {
            puVar7 = puVar7 + 1;
            if ((0xeeU >> (uVar3 & 0x1f) & 1) == 0) {
              piVar6[1] = 0;
              if (uVar3 != 2) {
                *puVar7 = *piVar6 + puVar7[-1];
LAB_0040401d:
                if (iVar8 == 0x20) goto LAB_00404159;
              }
            }
            else {
              piVar2 = (int *)cpuid_Processor_Extended_States_info(0xd);
              uVar5 = piVar2[3];
              piVar6[1] = *piVar2;
              if (uVar3 != 2) {
                uVar4 = *piVar6 + puVar7[-1];
                if ((uVar5 & 2) != 0) {
                  uVar4 = uVar4 + 0x3f & 0xffffffc0;
                }
                *puVar7 = uVar4;
                goto LAB_0040401d;
              }
            }
            uVar3 = uVar3 + 1;
            iVar8 = iVar8 + 1;
            piVar6 = piVar6 + 1;
          } while( true );
        }
      }
    }
  }
LAB_00403f34:
  if ((_DAT_0050dafc & 0x10) != 0) {
    DAT_0050db08._4_4_ = DAT_0050db08._4_4_ | 8;
  }
  if ((_DAT_0050dbb8 & 1) != 0) {
    DAT_0050db08._4_4_ = DAT_0050db08._4_4_ | _DAT_0050dafc & 0x800000;
    _DAT_0050dbc8 = _DAT_0050dbb8 & 4 | _DAT_0050dbc8 | 1;
  }
  DAT_0050dbf8 = 0;
  if (((_DAT_0050daf0 & 0x8100) == 0x8100) && (DAT_0050dbf8 = DAT_0050dae0 & 1, DAT_0050dbf8 != 0))
  {
    if ((_DAT_0050daf0 & 0x7800000) == 0x7800000) {
      if ((DAT_0050daec & 0x2000) != 0) {
        if (((_DAT_0050db2c & 1) != 0) &&
           (DAT_0050dbf8 = _DAT_0050db2c & 1, (DAT_0050daec & 0x980201) == 0x980201)) {
          if (((DAT_0050daec & 0x10000000) != 0) && (((uint)DAT_0050db08 & 0x20) != 0)) {
            if ((DAT_0050daec & 0x20001000) != 0x20001000) {
              DAT_0050dbf8 = 3;
              return;
            }
            if (((_DAT_0050db2c & 0x20) != 0) && ((DAT_0050daec & 0x400000) != 0)) {
              if (((uint)DAT_0050db08 & 0x50030000) != 0x50030000) {
                DAT_0050dbf8 = 7;
                return;
              }
              DAT_0050dbf8 = ((int)(uint)DAT_0050db08 >> 0x1f & 8U) + 7;
              return;
            }
          }
          DAT_0050dbf8 = 3;
        }
      }
    }
    else {
      DAT_0050dbf8 = 0;
    }
  }
  return;
LAB_00404159:
  if (local_3c + local_bc != 0) {
    DAT_0050db44 = DAT_0050db44 | 2;
    DAT_0050dc00 = (ulong)(local_3c + local_bc + 0x7fU & 0xffffffc0);
  }
  goto LAB_00403f34;
}

// ---- dcgettext @ 00405ca0 ----

void dcgettext(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  __dcigettext(param_1,param_2,0,0,0,param_3);
  return;
}

// ---- plural_eval @ 00405cc0 ----

ulong plural_eval(int *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  
  iVar1 = *param_1;
  iVar2 = iVar1 + -2;
  bVar6 = iVar1 == 2;
  while (!bVar6) {
    if (bVar6 || SBORROW4(iVar1,2) != iVar2 < 0) {
      if (iVar1 != 0) {
        if (iVar1 == 1) {
          lVar3 = plural_eval(*(undefined8 *)(param_1 + 2),param_2);
          return (ulong)(lVar3 == 0);
        }
        return 0;
      }
      if (param_1[1] != 0) {
        if (param_1[1] == 1) {
          return *(ulong *)(param_1 + 2);
        }
        return 0;
      }
      return param_2;
    }
    if (iVar1 != 3) {
      return 0;
    }
    lVar3 = plural_eval(*(undefined8 *)(param_1 + 2),param_2);
    param_1 = *(int **)(param_1 + ((ulong)(lVar3 == 0) + 1) * 2 + 2);
    iVar1 = *param_1;
    iVar2 = iVar1 + -2;
    bVar6 = iVar2 == 0;
  }
  uVar4 = plural_eval(*(undefined8 *)(param_1 + 2),param_2);
  if (param_1[1] == 0xf) {
    if (uVar4 != 0) {
      return 1;
    }
  }
  else {
    if (param_1[1] != 0xe) {
      uVar5 = plural_eval(*(undefined8 *)(param_1 + 4),param_2);
      switch(param_1[1]) {
      case 3:
        return uVar4 * uVar5;
      case 4:
        if (uVar5 == 0) {
          raise(8);
        }
        break;
      case 5:
        if (uVar5 == 0) {
          raise(8);
        }
        return uVar4 % uVar5;
      case 6:
        return uVar4 + uVar5;
      case 7:
        return uVar4 - uVar5;
      case 8:
        return (ulong)(uVar4 < uVar5);
      case 9:
        return (ulong)(uVar5 < uVar4);
      case 10:
        return (ulong)(uVar4 <= uVar5);
      case 0xb:
        return (ulong)(uVar5 <= uVar4);
      case 0xc:
        return (ulong)(uVar4 == uVar5);
      case 0xd:
        return (ulong)(uVar4 != uVar5);
      default:
        return 0;
      }
      return uVar4 / uVar5;
    }
    if (uVar4 == 0) {
      return 0;
    }
  }
  lVar3 = plural_eval(*(undefined8 *)(param_1 + 4),param_2);
  return (ulong)(lVar3 != 0);
}

// ---- transcmp @ 00405eb0 ----

int transcmp(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  char *__s2;
  char *__s1;
  
  if (param_2[4] == 0) {
    __s2 = (char *)param_2[7];
  }
  else {
    __s2 = (char *)(param_2 + 7);
  }
  __s1 = (char *)(param_1 + 7);
  if (param_1[4] == 0) {
    __s1 = (char *)param_1[7];
  }
  iVar1 = strcmp(__s1,__s2);
  if (iVar1 == 0) {
    iVar1 = strcmp((char *)*param_1,(char *)*param_2);
    if (iVar1 == 0) {
      iVar1 = strcmp((char *)param_1[2],(char *)param_2[2]);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 1) - *(int *)(param_2 + 1);
      }
    }
  }
  return iVar1;
}

// ---- alias_compare @ 00408880 ----

void alias_compare(undefined8 *param_1,undefined8 *param_2)

{
  strcasecmp_l((char *)*param_1,(char *)*param_2,(__locale_t)_nl_C_locobj);
  return;
}

// ---- new_exp.constprop.1 @ 00409de0 ----

undefined4 * new_exp_constprop_1(undefined4 param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  int *__ptr;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  long lVar8;
  
  lVar8 = param_2[1];
  if (lVar8 != 0) {
    lVar2 = *param_2;
    if (lVar2 != 0) {
      puVar7 = (undefined4 *)malloc(0x20);
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 2;
        puVar7[1] = param_1;
        *(long *)(puVar7 + 2) = lVar2;
        *(long *)(puVar7 + 4) = lVar8;
        return puVar7;
      }
    }
  }
  lVar8 = 1;
  do {
    __ptr = (int *)param_2[lVar8];
    if (__ptr != (int *)0x0) {
      iVar1 = *__ptr;
      if (iVar1 == 2) {
LAB_00409ec3:
        piVar3 = *(int **)(__ptr + 4);
        if (piVar3 != (int *)0x0) {
          iVar1 = *piVar3;
          if (iVar1 == 2) {
LAB_00409fc2:
            piVar4 = *(int **)(piVar3 + 4);
            if (piVar4 != (int *)0x0) {
              iVar1 = *piVar4;
              if (iVar1 == 2) {
LAB_0040a241:
                __gettext_free_exp(*(undefined8 *)(piVar4 + 4));
LAB_0040a24a:
                piVar5 = *(int **)(piVar4 + 2);
                if (piVar5 != (int *)0x0) {
                  iVar1 = *piVar5;
                  if (iVar1 == 2) {
LAB_0040a419:
                    __gettext_free_exp(*(undefined8 *)(piVar5 + 4));
LAB_0040a422:
                    __gettext_free_exp(*(undefined8 *)(piVar5 + 2));
                  }
                  else {
                    if (iVar1 == 3) {
                      __gettext_free_exp(*(undefined8 *)(piVar5 + 6));
                      goto LAB_0040a419;
                    }
                    if (iVar1 == 1) goto LAB_0040a422;
                  }
                  free(piVar5);
                }
              }
              else {
                if (iVar1 == 3) {
                  __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                  goto LAB_0040a241;
                }
                if (iVar1 == 1) goto LAB_0040a24a;
              }
              free(piVar4);
            }
LAB_00409ff2:
            piVar4 = *(int **)(piVar3 + 2);
            if (piVar4 != (int *)0x0) {
              iVar1 = *piVar4;
              if (iVar1 == 2) {
LAB_0040a119:
                piVar5 = *(int **)(piVar4 + 4);
                if (piVar5 != (int *)0x0) {
                  iVar1 = *piVar5;
                  if (iVar1 == 2) {
LAB_0040a3f9:
                    __gettext_free_exp(*(undefined8 *)(piVar5 + 4));
LAB_0040a402:
                    __gettext_free_exp(*(undefined8 *)(piVar5 + 2));
                  }
                  else {
                    if (iVar1 == 3) {
                      __gettext_free_exp(*(undefined8 *)(piVar5 + 6));
                      goto LAB_0040a3f9;
                    }
                    if (iVar1 == 1) goto LAB_0040a402;
                  }
                  free(piVar5);
                }
LAB_0040a148:
                piVar5 = *(int **)(piVar4 + 2);
                if (piVar5 != (int *)0x0) {
                  iVar1 = *piVar5;
                  if (iVar1 == 2) {
LAB_0040a331:
                    __gettext_free_exp(*(undefined8 *)(piVar5 + 4));
LAB_0040a33a:
                    piVar6 = *(int **)(piVar5 + 2);
                    if (piVar6 != (int *)0x0) {
                      iVar1 = *piVar6;
                      if (iVar1 == 2) {
LAB_0040a461:
                        __gettext_free_exp(*(undefined8 *)(piVar6 + 4));
LAB_0040a472:
                        __gettext_free_exp(*(undefined8 *)(piVar6 + 2));
                      }
                      else {
                        if (iVar1 == 3) {
                          __gettext_free_exp(*(undefined8 *)(piVar6 + 6));
                          goto LAB_0040a461;
                        }
                        if (iVar1 == 1) goto LAB_0040a472;
                      }
                      free(piVar6);
                    }
                  }
                  else {
                    if (iVar1 == 3) {
                      __gettext_free_exp(*(undefined8 *)(piVar5 + 6));
                      goto LAB_0040a331;
                    }
                    if (iVar1 == 1) goto LAB_0040a33a;
                  }
                  free(piVar5);
                }
              }
              else {
                if (iVar1 == 3) {
                  __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                  goto LAB_0040a119;
                }
                if (iVar1 == 1) goto LAB_0040a148;
              }
              free(piVar4);
            }
          }
          else {
            if (iVar1 == 3) {
              __gettext_free_exp(*(undefined8 *)(piVar3 + 6));
              goto LAB_00409fc2;
            }
            if (iVar1 == 1) goto LAB_00409ff2;
          }
          free(piVar3);
        }
LAB_00409ef3:
        piVar3 = *(int **)(__ptr + 2);
        if (piVar3 != (int *)0x0) {
          iVar1 = *piVar3;
          if (iVar1 == 2) {
LAB_00409f50:
            piVar4 = *(int **)(piVar3 + 4);
            if (piVar4 != (int *)0x0) {
              iVar1 = *piVar4;
              if (iVar1 == 2) {
LAB_0040a0a9:
                piVar5 = *(int **)(piVar4 + 4);
                if (piVar5 != (int *)0x0) {
                  iVar1 = *piVar5;
                  if (iVar1 == 2) {
LAB_0040a439:
                    __gettext_free_exp(*(undefined8 *)(piVar5 + 4));
LAB_0040a442:
                    __gettext_free_exp(*(undefined8 *)(piVar5 + 2));
                  }
                  else {
                    if (iVar1 == 3) {
                      __gettext_free_exp(*(undefined8 *)(piVar5 + 6));
                      goto LAB_0040a439;
                    }
                    if (iVar1 == 1) goto LAB_0040a442;
                  }
                  free(piVar5);
                }
LAB_0040a0d8:
                piVar5 = *(int **)(piVar4 + 2);
                if (piVar5 != (int *)0x0) {
                  iVar1 = *piVar5;
                  if (iVar1 == 2) {
LAB_0040a291:
                    __gettext_free_exp(*(undefined8 *)(piVar5 + 4));
LAB_0040a29a:
                    piVar6 = *(int **)(piVar5 + 2);
                    if (piVar6 != (int *)0x0) {
                      iVar1 = *piVar6;
                      if (iVar1 == 2) {
LAB_0040a4e1:
                        __gettext_free_exp(*(undefined8 *)(piVar6 + 4));
LAB_0040a4f2:
                        __gettext_free_exp(*(undefined8 *)(piVar6 + 2));
                      }
                      else {
                        if (iVar1 == 3) {
                          __gettext_free_exp(*(undefined8 *)(piVar6 + 6));
                          goto LAB_0040a4e1;
                        }
                        if (iVar1 == 1) goto LAB_0040a4f2;
                      }
                      free(piVar6);
                    }
                  }
                  else {
                    if (iVar1 == 3) {
                      __gettext_free_exp(*(undefined8 *)(piVar5 + 6));
                      goto LAB_0040a291;
                    }
                    if (iVar1 == 1) goto LAB_0040a29a;
                  }
                  free(piVar5);
                }
              }
              else {
                if (iVar1 == 3) {
                  __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                  goto LAB_0040a0a9;
                }
                if (iVar1 == 1) goto LAB_0040a0d8;
              }
              free(piVar4);
            }
LAB_00409f80:
            piVar4 = *(int **)(piVar3 + 2);
            if (piVar4 != (int *)0x0) {
              iVar1 = *piVar4;
              if (iVar1 == 2) {
LAB_0040a039:
                piVar5 = *(int **)(piVar4 + 4);
                if (piVar5 != (int *)0x0) {
                  iVar1 = *piVar5;
                  if (iVar1 == 2) {
LAB_0040a2e1:
                    __gettext_free_exp(*(undefined8 *)(piVar5 + 4));
LAB_0040a2ea:
                    piVar6 = *(int **)(piVar5 + 2);
                    if (piVar6 != (int *)0x0) {
                      iVar1 = *piVar6;
                      if (iVar1 == 2) {
LAB_0040a4a1:
                        __gettext_free_exp(*(undefined8 *)(piVar6 + 4));
LAB_0040a4b2:
                        __gettext_free_exp(*(undefined8 *)(piVar6 + 2));
                      }
                      else {
                        if (iVar1 == 3) {
                          __gettext_free_exp(*(undefined8 *)(piVar6 + 6));
                          goto LAB_0040a4a1;
                        }
                        if (iVar1 == 1) goto LAB_0040a4b2;
                      }
                      free(piVar6);
                    }
                  }
                  else {
                    if (iVar1 == 3) {
                      __gettext_free_exp(*(undefined8 *)(piVar5 + 6));
                      goto LAB_0040a2e1;
                    }
                    if (iVar1 == 1) goto LAB_0040a2ea;
                  }
                  free(piVar5);
                }
LAB_0040a068:
                piVar5 = *(int **)(piVar4 + 2);
                if (piVar5 != (int *)0x0) {
                  iVar1 = *piVar5;
                  if (iVar1 == 2) {
LAB_0040a189:
                    __gettext_free_exp(*(undefined8 *)(piVar5 + 4));
LAB_0040a192:
                    piVar6 = *(int **)(piVar5 + 2);
                    if (piVar6 != (int *)0x0) {
                      iVar1 = *piVar6;
                      if (iVar1 == 2) {
LAB_0040a389:
                        __gettext_free_exp(*(undefined8 *)(piVar6 + 4));
LAB_0040a39a:
                        __gettext_free_exp(*(undefined8 *)(piVar6 + 2));
                      }
                      else {
                        if (iVar1 == 3) {
                          __gettext_free_exp(*(undefined8 *)(piVar6 + 6));
                          goto LAB_0040a389;
                        }
                        if (iVar1 == 1) goto LAB_0040a39a;
                      }
                      free(piVar6);
                    }
                  }
                  else {
                    if (iVar1 == 3) {
                      __gettext_free_exp(*(undefined8 *)(piVar5 + 6));
                      goto LAB_0040a189;
                    }
                    if (iVar1 == 1) goto LAB_0040a192;
                  }
                  free(piVar5);
                }
              }
              else {
                if (iVar1 == 3) {
                  __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                  goto LAB_0040a039;
                }
                if (iVar1 == 1) goto LAB_0040a068;
              }
              free(piVar4);
            }
          }
          else {
            if (iVar1 == 3) {
              piVar4 = *(int **)(piVar3 + 6);
              if (piVar4 == (int *)0x0) goto LAB_00409f50;
              iVar1 = *piVar4;
              if (iVar1 == 2) {
LAB_0040a3b9:
                __gettext_free_exp(*(undefined8 *)(piVar4 + 4));
LAB_0040a3c2:
                __gettext_free_exp(*(undefined8 *)(piVar4 + 2));
              }
              else {
                if (iVar1 == 3) {
                  __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                  goto LAB_0040a3b9;
                }
                if (iVar1 == 1) goto LAB_0040a3c2;
              }
              free(piVar4);
              goto LAB_00409f50;
            }
            if (iVar1 == 1) goto LAB_00409f80;
          }
          free(piVar3);
        }
      }
      else {
        if (iVar1 == 3) {
          piVar3 = *(int **)(__ptr + 6);
          if (piVar3 == (int *)0x0) goto LAB_00409ec3;
          iVar1 = *piVar3;
          if (iVar1 == 2) {
LAB_0040a1da:
            __gettext_free_exp(*(undefined8 *)(piVar3 + 4));
LAB_0040a1e4:
            piVar4 = *(int **)(piVar3 + 2);
            if (piVar4 != (int *)0x0) {
              iVar1 = *piVar4;
              if (iVar1 == 2) {
LAB_0040a3d9:
                __gettext_free_exp(*(undefined8 *)(piVar4 + 4));
LAB_0040a3e2:
                __gettext_free_exp(*(undefined8 *)(piVar4 + 2));
              }
              else {
                if (iVar1 == 3) {
                  __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                  goto LAB_0040a3d9;
                }
                if (iVar1 == 1) goto LAB_0040a3e2;
              }
              free(piVar4);
            }
          }
          else {
            if (iVar1 == 3) {
              __gettext_free_exp(*(undefined8 *)(piVar3 + 6));
              goto LAB_0040a1da;
            }
            if (iVar1 == 1) goto LAB_0040a1e4;
          }
          free(piVar3);
          goto LAB_00409ec3;
        }
        if (iVar1 == 1) goto LAB_00409ef3;
      }
      free(__ptr);
    }
    if (lVar8 == 0) {
      return (undefined4 *)0x0;
    }
    lVar8 = 0;
  } while( true );
}

// ---- new_exp.constprop.0 @ 0040a510 ----

void new_exp_constprop_0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = param_1;
  }
  return;
}

// ---- new_exp @ 0040a530 ----

int * new_exp(int param_1,int param_2,long *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  long *plVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  
  if (param_1 == 0) {
    piVar6 = (int *)malloc(0x20);
    if (piVar6 != (int *)0x0) {
      *piVar6 = 0;
      piVar6[1] = param_2;
      return piVar6;
    }
  }
  else {
    uVar9 = param_1 - 1;
    lVar10 = (long)(int)uVar9;
    if ((param_3[lVar10] != 0) &&
       (((param_1 == 1 || ((param_3[lVar10 + -1] != 0 && ((param_1 == 2 || (*param_3 != 0)))))) &&
        (piVar6 = (int *)malloc(0x20), piVar6 != (int *)0x0)))) {
      *piVar6 = param_1;
      piVar6[1] = param_2;
      uVar8 = param_1 * 8;
      param_3 = param_3 + (lVar10 - (ulong)uVar9);
      plVar7 = (long *)(piVar6 + (ulong)uVar9 * -2 + lVar10 * 2 + 2);
      *plVar7 = *param_3;
      *(undefined8 *)((long)plVar7 + ((ulong)uVar8 - 8)) =
           *(undefined8 *)((long)param_3 + ((ulong)uVar8 - 8));
      lVar10 = (long)plVar7 - ((ulong)(plVar7 + 1) & 0xfffffffffffffff8);
      uVar9 = uVar8 + (int)lVar10 & 0xfffffff8;
      if (uVar9 < 8) {
        return piVar6;
      }
      uVar8 = 0;
      do {
        uVar11 = (ulong)uVar8;
        uVar8 = uVar8 + 8;
        *(undefined8 *)(((ulong)(plVar7 + 1) & 0xfffffffffffffff8) + uVar11) =
             *(undefined8 *)((long)param_3 + (uVar11 - lVar10));
      } while (uVar8 < uVar9);
      return piVar6;
    }
    do {
      piVar6 = (int *)param_3[lVar10];
      if (piVar6 != (int *)0x0) {
        iVar1 = *piVar6;
        if (iVar1 == 2) {
LAB_0040a684:
          piVar2 = *(int **)(piVar6 + 4);
          if (piVar2 != (int *)0x0) {
            iVar1 = *piVar2;
            if (iVar1 == 2) {
LAB_0040a789:
              piVar3 = *(int **)(piVar2 + 4);
              if (piVar3 != (int *)0x0) {
                iVar1 = *piVar3;
                if (iVar1 == 2) {
LAB_0040a9f9:
                  __gettext_free_exp(*(undefined8 *)(piVar3 + 4));
LAB_0040aa02:
                  piVar4 = *(int **)(piVar3 + 2);
                  if (piVar4 != (int *)0x0) {
                    iVar1 = *piVar4;
                    if (iVar1 == 2) {
LAB_0040ac09:
                      __gettext_free_exp(*(undefined8 *)(piVar4 + 4));
LAB_0040ac12:
                      __gettext_free_exp(*(undefined8 *)(piVar4 + 2));
                    }
                    else {
                      if (iVar1 == 3) {
                        __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                        goto LAB_0040ac09;
                      }
                      if (iVar1 == 1) goto LAB_0040ac12;
                    }
                    free(piVar4);
                    free(piVar3);
                    goto LAB_0040a7c0;
                  }
                }
                else {
                  if (iVar1 == 3) {
                    __gettext_free_exp(*(undefined8 *)(piVar3 + 6));
                    goto LAB_0040a9f9;
                  }
                  if (iVar1 == 1) goto LAB_0040aa02;
                }
                free(piVar3);
              }
LAB_0040a7c0:
              piVar3 = *(int **)(piVar2 + 2);
              if (piVar3 != (int *)0x0) {
                iVar1 = *piVar3;
                if (iVar1 == 2) {
LAB_0040a939:
                  piVar4 = *(int **)(piVar3 + 4);
                  if (piVar4 != (int *)0x0) {
                    iVar1 = *piVar4;
                    if (iVar1 == 2) {
LAB_0040abc9:
                      __gettext_free_exp(*(undefined8 *)(piVar4 + 4));
LAB_0040abd2:
                      __gettext_free_exp(*(undefined8 *)(piVar4 + 2));
                    }
                    else {
                      if (iVar1 == 3) {
                        __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                        goto LAB_0040abc9;
                      }
                      if (iVar1 == 1) goto LAB_0040abd2;
                    }
                    free(piVar4);
                  }
LAB_0040a968:
                  piVar4 = *(int **)(piVar3 + 2);
                  if (piVar4 != (int *)0x0) {
                    iVar1 = *piVar4;
                    if (iVar1 == 2) {
LAB_0040aa59:
                      __gettext_free_exp(*(undefined8 *)(piVar4 + 4));
LAB_0040aa62:
                      piVar5 = *(int **)(piVar4 + 2);
                      if (piVar5 != (int *)0x0) {
                        iVar1 = *piVar5;
                        if (iVar1 == 2) {
LAB_0040ac33:
                          __gettext_free_exp(*(undefined8 *)(piVar5 + 4));
LAB_0040ac46:
                          __gettext_free_exp(*(undefined8 *)(piVar5 + 2));
                        }
                        else {
                          if (iVar1 == 3) {
                            __gettext_free_exp(*(undefined8 *)(piVar5 + 6));
                            goto LAB_0040ac33;
                          }
                          if (iVar1 == 1) goto LAB_0040ac46;
                        }
                        free(piVar5);
                      }
                    }
                    else {
                      if (iVar1 == 3) {
                        __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                        goto LAB_0040aa59;
                      }
                      if (iVar1 == 1) goto LAB_0040aa62;
                    }
                    free(piVar4);
                  }
                }
                else {
                  if (iVar1 == 3) {
                    __gettext_free_exp(*(undefined8 *)(piVar3 + 6));
                    goto LAB_0040a939;
                  }
                  if (iVar1 == 1) goto LAB_0040a968;
                }
                free(piVar3);
              }
            }
            else {
              if (iVar1 == 3) {
                __gettext_free_exp(*(undefined8 *)(piVar2 + 6));
                goto LAB_0040a789;
              }
              if (iVar1 == 1) goto LAB_0040a7c0;
            }
            free(piVar2);
          }
LAB_0040a6b4:
          piVar2 = *(int **)(piVar6 + 2);
          if (piVar2 != (int *)0x0) {
            iVar1 = *piVar2;
            if (iVar1 == 2) {
LAB_0040a717:
              piVar3 = *(int **)(piVar2 + 4);
              if (piVar3 != (int *)0x0) {
                iVar1 = *piVar3;
                if (iVar1 == 2) {
LAB_0040a8c9:
                  piVar4 = *(int **)(piVar3 + 4);
                  if (piVar4 != (int *)0x0) {
                    iVar1 = *piVar4;
                    if (iVar1 == 2) {
LAB_0040abe9:
                      __gettext_free_exp(*(undefined8 *)(piVar4 + 4));
LAB_0040abf2:
                      __gettext_free_exp(*(undefined8 *)(piVar4 + 2));
                    }
                    else {
                      if (iVar1 == 3) {
                        __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                        goto LAB_0040abe9;
                      }
                      if (iVar1 == 1) goto LAB_0040abf2;
                    }
                    free(piVar4);
                  }
LAB_0040a8f8:
                  piVar4 = *(int **)(piVar3 + 2);
                  if (piVar4 != (int *)0x0) {
                    iVar1 = *piVar4;
                    if (iVar1 == 2) {
LAB_0040aaf9:
                      __gettext_free_exp(*(undefined8 *)(piVar4 + 4));
LAB_0040ab02:
                      piVar5 = *(int **)(piVar4 + 2);
                      if (piVar5 != (int *)0x0) {
                        iVar1 = *piVar5;
                        if (iVar1 == 2) {
LAB_0040acb3:
                          __gettext_free_exp(*(undefined8 *)(piVar5 + 4));
LAB_0040acc6:
                          __gettext_free_exp(*(undefined8 *)(piVar5 + 2));
                        }
                        else {
                          if (iVar1 == 3) {
                            __gettext_free_exp(*(undefined8 *)(piVar5 + 6));
                            goto LAB_0040acb3;
                          }
                          if (iVar1 == 1) goto LAB_0040acc6;
                        }
                        free(piVar5);
                      }
                    }
                    else {
                      if (iVar1 == 3) {
                        __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                        goto LAB_0040aaf9;
                      }
                      if (iVar1 == 1) goto LAB_0040ab02;
                    }
                    free(piVar4);
                  }
                }
                else {
                  if (iVar1 == 3) {
                    __gettext_free_exp(*(undefined8 *)(piVar3 + 6));
                    goto LAB_0040a8c9;
                  }
                  if (iVar1 == 1) goto LAB_0040a8f8;
                }
                free(piVar3);
              }
LAB_0040a746:
              piVar3 = *(int **)(piVar2 + 2);
              if (piVar3 != (int *)0x0) {
                iVar1 = *piVar3;
                if (iVar1 == 2) {
LAB_0040a809:
                  piVar4 = *(int **)(piVar3 + 4);
                  if (piVar4 != (int *)0x0) {
                    iVar1 = *piVar4;
                    if (iVar1 == 2) {
LAB_0040aaa9:
                      __gettext_free_exp(*(undefined8 *)(piVar4 + 4));
LAB_0040aab2:
                      piVar5 = *(int **)(piVar4 + 2);
                      if (piVar5 != (int *)0x0) {
                        iVar1 = *piVar5;
                        if (iVar1 == 2) {
LAB_0040ac73:
                          __gettext_free_exp(*(undefined8 *)(piVar5 + 4));
LAB_0040ac86:
                          __gettext_free_exp(*(undefined8 *)(piVar5 + 2));
                        }
                        else {
                          if (iVar1 == 3) {
                            __gettext_free_exp(*(undefined8 *)(piVar5 + 6));
                            goto LAB_0040ac73;
                          }
                          if (iVar1 == 1) goto LAB_0040ac86;
                        }
                        free(piVar5);
                      }
                    }
                    else {
                      if (iVar1 == 3) {
                        __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                        goto LAB_0040aaa9;
                      }
                      if (iVar1 == 1) goto LAB_0040aab2;
                    }
                    free(piVar4);
                  }
LAB_0040a838:
                  piVar4 = *(int **)(piVar3 + 2);
                  if (piVar4 != (int *)0x0) {
                    iVar1 = *piVar4;
                    if (iVar1 == 2) {
LAB_0040a871:
                      __gettext_free_exp(*(undefined8 *)(piVar4 + 4));
LAB_0040a87a:
                      piVar5 = *(int **)(piVar4 + 2);
                      if (piVar5 != (int *)0x0) {
                        iVar1 = *piVar5;
                        if (iVar1 == 2) {
LAB_0040ab53:
                          __gettext_free_exp(*(undefined8 *)(piVar5 + 4));
LAB_0040ab66:
                          __gettext_free_exp(*(undefined8 *)(piVar5 + 2));
                        }
                        else {
                          if (iVar1 == 3) {
                            __gettext_free_exp(*(undefined8 *)(piVar5 + 6));
                            goto LAB_0040ab53;
                          }
                          if (iVar1 == 1) goto LAB_0040ab66;
                        }
                        free(piVar5);
                        free(piVar4);
                        goto LAB_0040a76d;
                      }
                    }
                    else {
                      if (iVar1 == 3) {
                        __gettext_free_exp(*(undefined8 *)(piVar4 + 6));
                        goto LAB_0040a871;
                      }
                      if (iVar1 == 1) goto LAB_0040a87a;
                    }
                    free(piVar4);
                  }
                }
                else {
                  if (iVar1 == 3) {
                    __gettext_free_exp(*(undefined8 *)(piVar3 + 6));
                    goto LAB_0040a809;
                  }
                  if (iVar1 == 1) goto LAB_0040a838;
                }
LAB_0040a76d:
                free(piVar3);
              }
            }
            else {
              if (iVar1 == 3) {
                piVar3 = *(int **)(piVar2 + 6);
                if (piVar3 == (int *)0x0) goto LAB_0040a717;
                iVar1 = *piVar3;
                if (iVar1 == 2) {
LAB_0040aba9:
                  __gettext_free_exp(*(undefined8 *)(piVar3 + 4));
LAB_0040abb2:
                  __gettext_free_exp(*(undefined8 *)(piVar3 + 2));
                }
                else {
                  if (iVar1 == 3) {
                    __gettext_free_exp(*(undefined8 *)(piVar3 + 6));
                    goto LAB_0040aba9;
                  }
                  if (iVar1 == 1) goto LAB_0040abb2;
                }
                free(piVar3);
                goto LAB_0040a717;
              }
              if (iVar1 == 1) goto LAB_0040a746;
            }
            free(piVar2);
          }
        }
        else {
          if (iVar1 == 3) {
            piVar2 = *(int **)(piVar6 + 6);
            if (piVar2 == (int *)0x0) goto LAB_0040a684;
            iVar1 = *piVar2;
            if (iVar1 == 2) {
LAB_0040a9a9:
              __gettext_free_exp(*(undefined8 *)(piVar2 + 4));
LAB_0040a9b2:
              piVar3 = *(int **)(piVar2 + 2);
              if (piVar3 != (int *)0x0) {
                iVar1 = *piVar3;
                if (iVar1 == 2) {
LAB_0040ab89:
                  __gettext_free_exp(*(undefined8 *)(piVar3 + 4));
LAB_0040ab92:
                  __gettext_free_exp(*(undefined8 *)(piVar3 + 2));
                }
                else {
                  if (iVar1 == 3) {
                    __gettext_free_exp(*(undefined8 *)(piVar3 + 6));
                    goto LAB_0040ab89;
                  }
                  if (iVar1 == 1) goto LAB_0040ab92;
                }
                free(piVar3);
              }
            }
            else {
              if (iVar1 == 3) {
                __gettext_free_exp(*(undefined8 *)(piVar2 + 6));
                goto LAB_0040a9a9;
              }
              if (iVar1 == 1) goto LAB_0040a9b2;
            }
            free(piVar2);
            goto LAB_0040a684;
          }
          if (iVar1 == 1) goto LAB_0040a6b4;
        }
        free(piVar6);
      }
      lVar10 = lVar10 + -1;
    } while ((int)lVar10 != -1);
  }
  return (int *)0x0;
}

// ---- raise @ 0040b7c0 ----

int raise(int __sig)

{
  int iVar1;
  pthread_t __threadid;
  long in_FS_OFFSET;
  
  __threadid = pthread_self();
  iVar1 = pthread_kill(__threadid,__sig);
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(in_FS_OFFSET + -0x58) = iVar1;
  return -1;
}

// ---- msort_with_tmp.part.0 @ 0040ba40 ----

void msort_with_tmp_part_0(size_t *param_1,undefined8 *param_2,ulong param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *__dest;
  undefined8 *puVar8;
  undefined8 *__src;
  undefined8 *puVar9;
  undefined8 *puVar10;
  size_t sVar11;
  ulong uVar12;
  undefined8 *puVar13;
  code *local_78;
  size_t local_58;
  ulong local_50;
  
  local_50 = param_3 >> 1;
  uVar4 = param_3 - local_50;
  __src = (undefined8 *)((long)param_2 + *param_1 * local_50);
  if (local_50 != 1) {
    msort_with_tmp_part_0(param_1,param_2,local_50);
  }
  puVar8 = param_2;
  puVar9 = param_2;
  if (uVar4 < 2) {
    local_58 = *param_1;
    __dest = (undefined8 *)param_1[4];
    sVar11 = param_1[3];
    local_78 = (code *)param_1[2];
    uVar7 = param_1[1];
    uVar12 = local_50;
    puVar13 = __dest;
    if (uVar7 == 2) {
      puVar10 = __dest;
      if (uVar4 != 0) goto LAB_0040bce0;
    }
    else if (uVar7 < 3) {
      if (uVar7 == 0) {
        if (uVar4 != 0) {
          uVar4 = 1;
          goto LAB_0040bc10;
        }
      }
      else if (uVar4 != 0) goto LAB_0040bae0;
    }
    else if (uVar7 == 3) {
      if (uVar4 != 0) {
        uVar4 = 1;
        goto LAB_0040bb60;
      }
    }
    else if (uVar4 != 0) goto LAB_0040bc87;
  }
  else {
    msort_with_tmp_part_0(param_1,__src,uVar4);
    local_58 = *param_1;
    __dest = (undefined8 *)param_1[4];
    uVar7 = param_1[1];
    local_78 = (code *)param_1[2];
    sVar11 = param_1[3];
    puVar10 = __dest;
    if (uVar7 == 2) {
LAB_0040bce0:
      do {
        puVar13 = (undefined8 *)((long)puVar10 + local_58);
        iVar3 = (*local_78)(puVar9,__src,sVar11);
        if (iVar3 < 1) {
          local_50 = local_50 - 1;
          puVar8 = (undefined8 *)((long)puVar9 + local_58);
          puVar6 = puVar9;
        }
        else {
          uVar4 = uVar4 - 1;
          puVar6 = __src;
          __src = (undefined8 *)((long)__src + local_58);
          puVar8 = puVar9;
        }
        if (__dest < puVar13) {
          puVar9 = puVar6 + 1;
          uVar7 = (long)puVar13 + (-1 - (long)__dest);
          if ((puVar9 == __dest) || (uVar7 < 0x18)) {
            while( true ) {
              *puVar10 = puVar9[-1];
              if (puVar13 <= puVar10 + 1) break;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
          }
          else {
            lVar5 = 0;
            uVar7 = (uVar7 >> 3) + 1;
            do {
              uVar2 = ((undefined8 *)((long)puVar6 + lVar5))[1];
              *(undefined8 *)((long)puVar10 + lVar5) = *(undefined8 *)((long)puVar6 + lVar5);
              ((undefined8 *)((long)puVar10 + lVar5))[1] = uVar2;
              lVar5 = lVar5 + 0x10;
            } while ((uVar7 >> 1) * 0x10 != lVar5);
            uVar12 = uVar7 & 0xfffffffffffffffe;
            if (uVar12 != uVar7) {
              puVar10[uVar12] = puVar6[uVar12];
            }
          }
        }
        __dest = (undefined8 *)((long)__dest + local_58);
      } while ((local_50 != 0) && (puVar9 = puVar8, puVar10 = puVar13, uVar4 != 0));
    }
    else if (uVar7 < 3) {
      if (uVar7 == 0) {
LAB_0040bc10:
        do {
          while (iVar3 = (*local_78)(puVar8,__src,sVar11), 0 < iVar3) {
            uVar1 = *(undefined4 *)__src;
            puVar13 = (undefined8 *)((long)__dest + 4);
            __src = (undefined8 *)((long)__src + 4);
            *(undefined4 *)__dest = uVar1;
            uVar4 = uVar4 - 1;
            uVar12 = param_3;
            __dest = puVar13;
            if (uVar4 == 0) goto LAB_0040bb12;
          }
          uVar1 = *(undefined4 *)puVar8;
          puVar13 = (undefined8 *)((long)__dest + 4);
          puVar8 = (undefined8 *)((long)puVar8 + 4);
          *(undefined4 *)__dest = uVar1;
          local_50 = local_50 - 1;
          __dest = puVar13;
        } while (local_50 != 0);
      }
      else {
LAB_0040bae0:
        do {
          while (iVar3 = (*local_78)(puVar8,__src,sVar11), 0 < iVar3) {
            uVar2 = *__src;
            puVar13 = __dest + 1;
            __src = __src + 1;
            *__dest = uVar2;
            uVar4 = uVar4 - 1;
            uVar12 = param_3;
            __dest = puVar13;
            if (uVar4 == 0) goto LAB_0040bb12;
          }
          uVar2 = *puVar8;
          puVar13 = __dest + 1;
          puVar8 = puVar8 + 1;
          *__dest = uVar2;
          local_50 = local_50 - 1;
          __dest = puVar13;
        } while (local_50 != 0);
      }
    }
    else if (uVar7 == 3) {
LAB_0040bb60:
      do {
        while (iVar3 = (*local_78)(*puVar8,*__src,sVar11), 0 < iVar3) {
          uVar2 = *__src;
          puVar13 = __dest + 1;
          __src = __src + 1;
          *__dest = uVar2;
          uVar4 = uVar4 - 1;
          uVar12 = param_3;
          __dest = puVar13;
          if (uVar4 == 0) goto LAB_0040bb12;
        }
        uVar2 = *puVar8;
        puVar13 = __dest + 1;
        puVar8 = puVar8 + 1;
        *__dest = uVar2;
        local_50 = local_50 - 1;
        __dest = puVar13;
      } while (local_50 != 0);
    }
    else {
LAB_0040bc87:
      do {
        iVar3 = (*local_78)(puVar8,__src,sVar11);
        if (iVar3 < 1) {
          local_50 = local_50 - 1;
          puVar13 = (undefined8 *)mempcpy(__dest,puVar8,local_58);
          puVar8 = (undefined8 *)((long)puVar8 + local_58);
          puVar9 = __src;
        }
        else {
          puVar9 = (undefined8 *)((long)__src + local_58);
          uVar4 = uVar4 - 1;
          puVar13 = (undefined8 *)mempcpy(__dest,__src,local_58);
        }
      } while ((local_50 != 0) && (__src = puVar9, __dest = puVar13, uVar4 != 0));
    }
    uVar12 = param_3 - uVar4;
    if (local_50 == 0) goto LAB_0040bb26;
  }
LAB_0040bb12:
  memcpy(puVar13,puVar8,local_58 * local_50);
LAB_0040bb26:
  memcpy(param_2,(void *)param_1[4],local_58 * uVar12);
  return;
}

// ---- asprintf @ 0040d640 ----

int asprintf(char **__ptr,char *__fmt,...)

{
  char in_AL;
  int iVar1;
  undefined8 in_RCX;
  undefined8 in_RDX;
  undefined8 in_R8;
  undefined8 in_R9;
  long in_FS_OFFSET;
  undefined8 in_XMM0_Qa;
  undefined8 in_XMM1_Qa;
  undefined8 in_XMM2_Qa;
  undefined8 in_XMM3_Qa;
  undefined8 in_XMM4_Qa;
  undefined8 in_XMM5_Qa;
  undefined8 in_XMM6_Qa;
  undefined8 in_XMM7_Qa;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined1 *local_c8;
  long local_c0;
  undefined1 local_b8 [16];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (in_AL != '\0') {
    local_88 = in_XMM0_Qa;
    local_78 = in_XMM1_Qa;
    local_68 = in_XMM2_Qa;
    local_58 = in_XMM3_Qa;
    local_48 = in_XMM4_Qa;
    local_38 = in_XMM5_Qa;
    local_28 = in_XMM6_Qa;
    local_18 = in_XMM7_Qa;
  }
  local_c0 = *(long *)(in_FS_OFFSET + 0x28);
  local_d0 = &stack0x00000008;
  local_c8 = local_b8;
  local_d8 = 0x10;
  local_d4 = 0x30;
  local_a8 = in_RDX;
  local_a0 = in_RCX;
  local_98 = in_R8;
  local_90 = in_R9;
  iVar1 = __vasprintf_internal(__ptr,__fmt,&local_d8,0);
  if (local_c0 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar1;
  }
  __stack_chk_fail();
}

// ---- locked_vfxprintf @ 0040d860 ----

ulong locked_vfxprintf(long param_1,char *param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  ulong uVar4;
  ulong uVar5;
  wchar_t *__dst;
  undefined1 *puVar6;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long in_FS_OFFSET;
  undefined1 auStack_58 [4];
  uint local_54;
  char *local_50;
  mbstate_t local_48;
  long local_40;
  undefined1 *puVar7;
  
  puVar7 = auStack_58;
  puVar6 = auStack_58;
  puVar8 = auStack_58;
  puVar9 = auStack_58;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_50 = param_2;
  if (*(int *)(param_1 + 0xc0) < 1) {
    uVar5 = __vfprintf_internal(param_1);
  }
  else {
    sVar3 = strlen(param_2);
    uVar5 = sVar3 + 1;
    if (uVar5 >> 0x3e == 0) {
      sVar3 = uVar5 * 4;
      iVar2 = __libc_alloca_cutoff(sVar3);
      if ((sVar3 < 0x1001) || (iVar2 != 0)) {
        puVar9 = auStack_58;
        while (puVar7 != auStack_58 + -(sVar3 + 0x17 & 0xfffffffffffff000)) {
          puVar6 = puVar9 + -0x1000;
          *(undefined8 *)(puVar9 + -8) = *(undefined8 *)(puVar9 + -8);
          puVar7 = puVar9 + -0x1000;
          puVar9 = puVar9 + -0x1000;
        }
        uVar4 = (ulong)((uint)(sVar3 + 0x17) & 0xff0);
        lVar1 = -uVar4;
        puVar8 = puVar6 + lVar1;
        if (uVar4 != 0) {
          *(undefined8 *)(puVar6 + -8) = *(undefined8 *)(puVar6 + -8);
        }
        local_48.__count = 0;
        local_48.__value = (_union_27)0x0;
        *(undefined8 *)(puVar6 + lVar1 + -8) = 0x40d939;
        sVar3 = mbsrtowcs((wchar_t *)((ulong)(puVar6 + lVar1 + 0xf) & 0xfffffffffffffff0),&local_50,
                          uVar5,&local_48);
        if ((int)sVar3 != -1) {
          *(undefined8 *)(puVar6 + lVar1 + -8) = 0x40d979;
          uVar5 = __vfwprintf_internal
                            (param_1,(wchar_t *)((ulong)(puVar6 + lVar1 + 0xf) & 0xfffffffffffffff0)
                             ,param_3,param_4);
          puVar9 = puVar6 + lVar1;
          goto LAB_0040d943;
        }
      }
      else {
        __dst = (wchar_t *)malloc(sVar3);
        if (__dst != (wchar_t *)0x0) {
          local_48.__count = 0;
          local_48.__value = (_union_27)0x0;
          sVar3 = mbsrtowcs(__dst,&local_50,uVar5,&local_48);
          local_54 = (uint)sVar3;
          if (local_54 != 0xffffffff) {
            local_54 = __vfwprintf_internal(param_1,__dst,param_3,param_4);
          }
          free(__dst);
          uVar5 = (ulong)local_54;
          puVar9 = auStack_58;
          goto LAB_0040d943;
        }
      }
      uVar5 = 0xffffffff;
      puVar9 = puVar8;
    }
    else {
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x4b;
      uVar5 = 0xffffffff;
      puVar9 = auStack_58;
    }
  }
LAB_0040d943:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    *(undefined **)(puVar9 + -8) = &UNK_0040da12;
    __stack_chk_fail();
  }
  return uVar5;
}

// ---- fdopen @ 0040dfd0 ----

FILE * fdopen(int __fd,char *__modes)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  FILE *pFVar7;
  undefined1 *puVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long in_FS_OFFSET;
  
  cVar1 = *__modes;
  if (cVar1 == 'r') {
    bVar4 = false;
    bVar2 = true;
    uVar11 = 0;
    uVar10 = 8;
  }
  else if (cVar1 == 'w') {
    bVar4 = true;
    bVar2 = false;
    uVar11 = 0;
    uVar10 = 4;
  }
  else {
    if (cVar1 != 'a') goto LAB_0040dffb;
    bVar4 = true;
    bVar2 = false;
    uVar11 = 0x1000;
    uVar10 = 0x1004;
  }
  cVar1 = __modes[1];
  if (cVar1 == '+') {
    bVar3 = false;
LAB_0040e093:
    bVar4 = false;
    bVar2 = false;
    uVar10 = uVar11;
  }
  else {
    if (cVar1 == 'm') {
      bVar3 = true;
LAB_0040e04b:
      cVar1 = __modes[2];
      if (cVar1 != '+') {
        if (cVar1 == 'm') {
          bVar3 = true;
        }
        else if (cVar1 == '\0') goto LAB_0040e09b;
        cVar1 = __modes[3];
        if (cVar1 != '+') {
          if (cVar1 == 'm') {
            bVar3 = true;
          }
          else if (cVar1 == '\0') goto LAB_0040e09b;
          if (__modes[4] != '+') {
            if (__modes[4] == 'm') {
              bVar3 = true;
            }
            goto LAB_0040e09b;
          }
        }
      }
      goto LAB_0040e093;
    }
    bVar3 = false;
    if (cVar1 != '\0') goto LAB_0040e04b;
  }
LAB_0040e09b:
  uVar5 = fcntl(__fd,3);
  if (uVar5 == 0xffffffff) {
    return (FILE *)0x0;
  }
  if ((uVar5 & 3) == 0) {
    if (bVar2) {
LAB_0040e0c6:
      bVar4 = false;
      if ((uVar11 != 0) && ((uVar5 & 0x400) == 0)) {
        iVar6 = fcntl(__fd,4,(ulong)(uVar5 | 0x400));
        if (iVar6 == -1) {
          return (FILE *)0x0;
        }
        bVar4 = true;
      }
      pFVar7 = (FILE *)malloc(0x1d8);
      if (pFVar7 == (FILE *)0x0) {
        return (FILE *)0x0;
      }
      pFVar7->_lock = &pFVar7[1]._IO_read_ptr;
      if ((bVar3) && (bVar2)) {
        _IO_no_init(pFVar7,0,0,&pFVar7[1]._IO_read_base,_IO_wfile_jumps_maybe_mmap);
        puVar8 = _IO_file_jumps_maybe_mmap;
      }
      else {
        _IO_no_init(pFVar7,0,0,&pFVar7[1]._IO_read_base,_IO_wfile_jumps);
        puVar8 = _IO_file_jumps;
      }
      *(undefined1 **)(pFVar7 + 1) = puVar8;
      _IO_new_file_init_internal(pFVar7);
      pFVar7->_fileno = __fd;
      pFVar7->_flags = pFVar7->_flags & 0xffffefb3U | uVar10;
      if (!bVar4) {
        return pFVar7;
      }
      if ((uVar10 & 0x1004) != 0x1004) {
        return pFVar7;
      }
      lVar9 = *(long *)(pFVar7 + 1);
      if (0x827 < lVar9 - 0x507b80U) {
        _IO_vtable_check();
      }
      lVar9 = (**(code **)(lVar9 + 0x80))(pFVar7,0,2);
      if (lVar9 == -1) {
        if (*(int *)(in_FS_OFFSET + -0x58) != 0x1d) {
          return (FILE *)0x0;
        }
        return pFVar7;
      }
      return pFVar7;
    }
  }
  else if (((uVar5 & 3) != 1) || (bVar4)) goto LAB_0040e0c6;
LAB_0040dffb:
  *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x16;
  return (FILE *)0x0;
}

// ---- fflush @ 0040e2c0 ----

int fflush(FILE *__stream)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  long in_FS_OFFSET;
  
  if (__stream == (FILE *)0x0) {
    iVar3 = _IO_flush_all();
    return iVar3;
  }
  if ((__stream->_flags & 0x8000U) == 0) {
    lVar2 = *(long *)(in_FS_OFFSET + 0x10);
    piVar4 = (int *)__stream->_lock;
    if (*(long *)(piVar4 + 2) != lVar2) {
      LOCK();
      iVar3 = *piVar4;
      if (iVar3 == 0) {
        *piVar4 = 1;
      }
      UNLOCK();
      if (iVar3 != 0) {
                    /* try { // try from 0040e3a0 to 0040e3a4 has its CatchHandler @ 0040e3aa */
        __lll_lock_wait_private();
      }
      piVar4 = (int *)__stream->_lock;
      *(long *)(piVar4 + 2) = lVar2;
    }
    piVar4[1] = piVar4[1] + 1;
  }
  lVar2 = *(long *)(__stream + 1);
  if (0x827 < lVar2 - 0x507b80U) {
                    /* try { // try from 0040e380 to 0040e384 has its CatchHandler @ 0040e3aa */
    _IO_vtable_check();
  }
                    /* try { // try from 0040e338 to 0040e33a has its CatchHandler @ 0040e3aa */
  iVar3 = (**(code **)(lVar2 + 0x60))(__stream);
  if ((__stream->_flags & 0x8000U) == 0) {
    piVar4 = (int *)__stream->_lock;
    iVar1 = piVar4[1];
    piVar4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar4[2] = 0;
      piVar4[3] = 0;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = 0;
      UNLOCK();
      if (1 < iVar1) {
        __lll_lock_wake_private();
      }
    }
  }
  return -(uint)(iVar3 != 0);
}

// ---- adjust_wide_data @ 0040ec90 ----

undefined8 adjust_wide_data(uint *param_1,char param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long in_FS_OFFSET;
  undefined8 local_28;
  long local_20;
  
  uVar3 = *(undefined8 *)(param_1 + 0x26);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = __libio_codecvt_encoding(uVar3);
  if ((param_2 == '\x01') || (iVar1 < 1)) {
    uVar4 = *(undefined8 *)(param_1 + 6);
    local_28 = uVar4;
    while( true ) {
      lVar2 = *(long *)(param_1 + 0x28);
      *(undefined8 *)(lVar2 + 0x60) = *(undefined8 *)(lVar2 + 0x58);
      iVar1 = __libio_codecvt_in(uVar3,lVar2 + 0x58,uVar4,*(undefined8 *)(param_1 + 2),&local_28,
                                 *(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 0x38));
      if (iVar1 == 2) break;
      if (iVar1 != 1) {
        plVar5 = *(long **)(param_1 + 0x28);
        lVar2 = plVar5[1];
        goto LAB_0040ed40;
      }
      uVar4 = *(undefined8 *)(param_1 + 6);
    }
    *param_1 = *param_1 | 0x20;
    uVar3 = 0xffffffff;
  }
  else {
    plVar5 = *(long **)(param_1 + 0x28);
    lVar2 = plVar5[1] + ((*(long *)(param_1 + 2) - *(long *)(param_1 + 6)) / (long)iVar1) * 4;
    plVar5[1] = lVar2;
LAB_0040ed40:
    *plVar5 = lVar2;
    uVar3 = 0;
  }
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar3;
  }
  __stack_chk_fail();
}

// ---- fileno @ 00410570 ----

int fileno(FILE *__stream)

{
  long in_FS_OFFSET;
  
  if (((__stream->_flags & 0x2000U) != 0) && (-1 < __stream->_fileno)) {
    return __stream->_fileno;
  }
  *(undefined4 *)(in_FS_OFFSET + -0x58) = 9;
  return -1;
}

// ---- vasprintf @ 00410740 ----

int vasprintf(char **__ptr,char *__f,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = __vasprintf_internal();
  return iVar1;
}

// ---- fgets_unlocked @ 00410be0 ----

char * fgets_unlocked(char *__s,int __n,FILE *__stream)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  long in_FS_OFFSET;
  
  if (0 < __n) {
    if (__n == 1) {
      *__s = '\0';
    }
    else {
      uVar1 = __stream->_flags;
      __stream->_flags = uVar1 & 0xffffffdf;
      lVar2 = _IO_getline(__stream,__s,(long)(__n + -1),10);
      uVar3 = __stream->_flags;
      pcVar4 = (char *)0x0;
      if ((lVar2 != 0) &&
         (((uVar3 & 0x20) == 0 || (pcVar4 = (char *)0x0, *(int *)(in_FS_OFFSET + -0x58) == 0xb)))) {
        __s[lVar2] = '\0';
        uVar3 = __stream->_flags;
        pcVar4 = __s;
      }
      __stream->_flags = uVar1 & 0x20 | uVar3;
      __s = pcVar4;
    }
    return __s;
  }
  return (char *)0x0;
}

// ---- save_for_backup @ 00413770 ----

undefined8 save_for_backup(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  void *pvVar5;
  long *plVar6;
  size_t __n;
  size_t sVar7;
  void *pvVar8;
  void *pvVar9;
  size_t __n_00;
  ulong uVar10;
  void *__dest;
  
  pvVar8 = *(void **)(param_1 + 0x18);
  pvVar5 = *(void **)(param_1 + 0x58);
  plVar4 = *(long **)(param_1 + 0x60);
  pvVar9 = *(void **)(param_1 + 0x48);
  __n_00 = param_2 - (long)pvVar8;
  uVar10 = (long)pvVar5 - (long)pvVar9;
  plVar6 = plVar4;
  sVar7 = __n_00;
  if (plVar4 == (long *)0x0) {
    pvVar9 = pvVar5;
    if (-1 < (long)__n_00) {
      *(void **)(param_1 + 0x50) = pvVar5;
      return 0;
    }
LAB_004138a8:
    memmove(pvVar9,(void *)((long)pvVar5 + sVar7),-sVar7);
    pvVar8 = *(void **)(param_1 + 0x18);
    pvVar9 = (void *)((uVar10 - sVar7) + *(long *)(param_1 + 0x48));
    __n = param_2 - (long)pvVar8;
LAB_004138ca:
    memcpy(pvVar9,pvVar8,__n);
    lVar2 = *(long *)(param_1 + 0x18);
    plVar4 = *(long **)(param_1 + 0x60);
    __dest = (void *)(uVar10 + *(long *)(param_1 + 0x48));
  }
  else {
    do {
      plVar1 = plVar6 + 2;
      plVar6 = (long *)*plVar6;
      if ((long)(int)*plVar1 < (long)sVar7) {
        sVar7 = (long)(int)*plVar1;
      }
    } while (plVar6 != (long *)0x0);
    __n = __n_00 - sVar7;
    if (__n <= uVar10) {
      uVar10 = uVar10 - __n;
      pvVar9 = (void *)((long)pvVar9 + uVar10);
      if ((long)sVar7 < 0) goto LAB_004138a8;
      if (__n == 0) {
        *(void **)(param_1 + 0x50) = pvVar9;
        goto LAB_004137f0;
      }
      pvVar8 = (void *)((long)pvVar8 + sVar7);
      goto LAB_004138ca;
    }
    pvVar3 = malloc(__n + 100);
    if (pvVar3 == (void *)0x0) {
      return 0xffffffff;
    }
    __dest = (void *)((long)pvVar3 + 100);
    if ((long)sVar7 < 0) {
      pvVar5 = mempcpy(__dest,(void *)((long)pvVar5 + sVar7),-sVar7);
      memcpy(pvVar5,pvVar8,__n_00);
    }
    else {
      memcpy(__dest,(void *)((long)pvVar8 + sVar7),__n);
    }
    free(pvVar9);
    lVar2 = *(long *)(param_1 + 0x18);
    plVar4 = *(long **)(param_1 + 0x60);
    *(void **)(param_1 + 0x48) = pvVar3;
    *(size_t *)(param_1 + 0x58) = (long)pvVar3 + __n + 100;
  }
  __n_00 = param_2 - lVar2;
  *(void **)(param_1 + 0x50) = __dest;
  if (plVar4 == (long *)0x0) {
    return 0;
  }
LAB_004137f0:
  do {
    *(int *)(plVar4 + 2) = (int)plVar4[2] - (int)__n_00;
    plVar4 = (long *)*plVar4;
  } while (plVar4 != (long *)0x0);
  return 0;
}

// ---- flush_cleanup @ 00413950 ----

void flush_cleanup(void)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  if ((run_fp != (uint *)0x0) && ((*run_fp & 0x8000) == 0)) {
    piVar2 = *(int **)(run_fp + 0x22);
    iVar1 = piVar2[1];
    piVar2[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar2[2] = 0;
      piVar2[3] = 0;
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = 0;
      UNLOCK();
      if (1 < iVar1) {
        __lll_lock_wake_private();
      }
    }
  }
  DAT_005093b4 = DAT_005093b4 + -1;
  if (DAT_005093b4 == 0) {
    DAT_005093b8 = 0;
    LOCK();
    UNLOCK();
    bVar3 = 1 < list_all_lock;
    list_all_lock = 0;
    if (bVar3) {
      list_all_lock = DAT_005093b4;
      __lll_lock_wake_private(&list_all_lock);
      return;
    }
  }
  return;
}

// ---- enlarge_userbuf @ 00416070 ----

undefined4 enlarge_userbuf(uint *param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  void *__src;
  void *__dest;
  long lVar3;
  
  __src = *(void **)(param_1 + 0xe);
  lVar1 = *(long *)(param_1 + 0x10);
  if (param_2 <= lVar1 - (long)__src) {
    return 0;
  }
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = *(long *)(param_1 + 0xc);
  if ((*param_1 & 1) == 0) {
    __dest = malloc(param_2 + 100U);
    if (__dest != (void *)0x0) {
      if (__src != (void *)0x0) {
        memcpy(__dest,__src,lVar1 - (long)__src);
        free(__src);
        param_1[0xe] = 0;
        param_1[0xf] = 0;
      }
      lVar3 = lVar3 - lVar2;
      _IO_setb(param_1,__dest,(long)__dest + param_2 + 100U,1);
      if (param_3 == 0) {
        *(long *)(param_1 + 6) = (long)__dest + (*(long *)(param_1 + 6) - (long)__src);
        *(long *)(param_1 + 2) = (*(long *)(param_1 + 2) - (long)__src) + (long)__dest;
        *(long *)(param_1 + 4) = (*(long *)(param_1 + 4) - (long)__src) + (long)__dest;
        *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x10);
        *(void **)(param_1 + 8) = __dest;
        *(long *)(param_1 + 10) = (long)__dest + (*(long *)(param_1 + 10) - (long)__src);
        if (lVar3 <= param_2) {
          memset((void *)((long)__dest + lVar3),0,param_2 - lVar3);
          return 0;
        }
      }
      else {
        *(void **)(param_1 + 6) = __dest;
        *(long *)(param_1 + 8) = (long)__dest + (*(long *)(param_1 + 8) - (long)__src);
        *(long *)(param_1 + 10) = (long)__dest + (*(long *)(param_1 + 10) - (long)__src);
        *(long *)(param_1 + 0xc) = (long)__dest + (*(long *)(param_1 + 0xc) - (long)__src);
        *(long *)(param_1 + 2) = (long)__dest + (*(long *)(param_1 + 2) - (long)__src);
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0x10);
        if (lVar3 <= param_2) {
          memset((void *)((long)__dest + lVar3),0,param_2 - lVar3);
          return 0;
        }
      }
      __assert_fail("offset >= oldend","strops.c",0xde,"enlarge_userbuf");
    }
  }
  return 1;
}

// ---- create_thread @ 00416be0 ----
undefined4
create_thread(long param_1,long param_2,char *param_3,ulong param_4,undefined8 param_5,
             undefined1 *param_6)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  long in_FS_OFFSET;
  bool bVar5;
  undefined8 local_88;
  long local_80;
  long local_78;
  long local_70;
  undefined1 local_68 [16];
  undefined8 uStack_58;
  long local_50;
  undefined1 local_48 [16];
  undefined8 local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == 0) {
LAB_00416c6a:
    cVar1 = *param_3;
    bVar2 = false;
    *(char *)(param_1 + 0x613) = cVar1;
    if (cVar1 == '\0') goto LAB_00416c7c;
  }
  else {
    if ((*(long **)(param_2 + 0x28) == (long *)0x0) ||
       (bVar2 = true, **(long **)(param_2 + 0x28) == 0)) {
      if ((*(byte *)(param_2 + 8) & 2) == 0) goto LAB_00416c6a;
      bVar2 = false;
    }
    *param_3 = '\x01';
    *(undefined1 *)(param_1 + 0x613) = 1;
  }
  LOCK();
  bVar5 = *(int *)(param_1 + 0x618) == 0;
  if (bVar5) {
    *(int *)(param_1 + 0x618) = 1;
  }
  UNLOCK();
  if (!bVar5) {
    __lll_lock_wait_private();
  }
LAB_00416c7c:
  local_80 = param_1 + 0x2d0;
  local_48 = (undefined1  [16])0x0;
  local_38 = 0;
  local_88 = 0x3d0f00;
  local_68._8_8_ = 0;
  local_68._0_8_ = param_4;
  local_68 = local_68 << 0x40;
  local_78 = local_80;
  local_70 = local_80;
  uStack_58 = param_5;
  local_50 = param_1;
  iVar3 = __clone_internal(&local_88,start_thread,param_1);
  if (iVar3 == -1) {
    uVar4 = *(undefined4 *)(in_FS_OFFSET + -0x58);
  }
  else {
    *param_6 = 1;
    if (param_2 != 0) {
      if (bVar2) {
        if (*param_3 == '\0') {
          __assert_fail("*stopped_start","pthread_create.c",0x135,"create_thread");
        }
        syscall();
      }
      if ((*(byte *)(param_2 + 8) & 2) != 0) {
        if (*param_3 == '\0') {
          __assert_fail("*stopped_start","pthread_create.c",0x141,"create_thread");
        }
        syscall();
      }
    }
    uVar4 = 0;
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar4;
  }
  __stack_chk_fail();
}

// ---- start_thread @ 00416dd0 ----
void start_thread(long param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long in_FS_OFFSET;
  bool bVar6;
  undefined1 auStack_98 [8];
  long local_90;
  undefined1 local_88 [104];
  ulong local_20;
  
  local_20 = *(ulong *)(in_FS_OFFSET + 0x28);
  local_90 = param_1;
  if (*(char *)(param_1 + 0x613) != '\0') {
    piVar1 = (int *)(param_1 + 0x618);
    LOCK();
    iVar3 = *piVar1;
    if (iVar3 == 0) {
      *piVar1 = 1;
    }
    UNLOCK();
    if (iVar3 != 0) {
      __lll_lock_wait_private(piVar1);
    }
    iVar3 = *(int *)(local_90 + 0x614);
    if (iVar3 == 1) {
      *(undefined8 *)(local_90 + 0x628) = 0;
    }
    LOCK();
    iVar2 = *(int *)(local_90 + 0x618);
    *(int *)(local_90 + 0x618) = 0;
    UNLOCK();
    if (1 < iVar2) {
      __lll_lock_wake_private(piVar1);
    }
    if (iVar3 == 1) goto LAB_00417068;
  }
  *(long *)(in_FS_OFFSET + -0x80) = local_90 + 0x6b8;
  __ctype_init();
  if ((*(uint *)(in_FS_OFFSET + 0x30c) & 0x80) == 0) {
    *(undefined4 *)(in_FS_OFFSET + 0x9a4) = 0xfffffffe;
  }
  else {
    syscall();
  }
  syscall();
  iVar2 = _setjmp((__jmp_buf_tag *)local_88);
  local_88._72_16_ = (undefined1  [16])0x0;
  LOCK();
  iVar3 = *(int *)(local_90 + 0x61c);
  *(int *)(local_90 + 0x61c) = 0;
  UNLOCK();
  if (iVar3 == -2) {
    syscall();
  }
  if (iVar2 == 0) {
    *(undefined1 **)(in_FS_OFFSET + 0x300) = local_88;
    syscall();
    if (*(char *)(local_90 + 0x970) == '\0') {
      lVar4 = (**(code **)(local_90 + 0x640))(*(undefined8 *)(local_90 + 0x648),local_90 + 0x8f0,0);
    }
    else {
      iVar3 = (**(code **)(local_90 + 0x640))();
      lVar4 = (long)iVar3;
    }
    *(long *)(in_FS_OFFSET + 0x630) = lVar4;
  }
  if (PTR_00505fe8 != (undefined *)0x0) {
    func_0x00000000();
  }
  __nptl_deallocate_tsd();
  __libc_thread_freeres();
  if ((*(char *)(local_90 + 0x611) != '\0') &&
     (((__nptl_threads_events | *(uint *)(local_90 + 0x650)) & 0x100) != 0)) {
    if (*(long *)(local_90 + 0x668) == 0) {
      *(undefined4 *)(local_90 + 0x658) = 9;
      *(long *)(local_90 + 0x660) = local_90;
      do {
        lVar4 = __nptl_last_event;
        *(long *)(local_90 + 0x668) = __nptl_last_event;
        LOCK();
        bVar6 = lVar4 == __nptl_last_event;
        if (bVar6) {
          __nptl_last_event = local_90;
        }
        UNLOCK();
      } while (!bVar6);
    }
    __nptl_death_event();
  }
  LOCK();
  *(uint *)(local_90 + 0x308) = *(uint *)(local_90 + 0x308) | 0x10;
  UNLOCK();
  LOCK();
  __nptl_nthreads = __nptl_nthreads + -1;
  UNLOCK();
  if (__nptl_nthreads == 0) {
    exit(0);
  }
  *(undefined8 *)(local_90 + 0x8f0) = 0xfffffffeffffffff;
  syscall();
  piVar1 = (int *)(local_90 + 0x974);
  LOCK();
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    *piVar1 = 1;
  }
  UNLOCK();
  if (iVar3 != 0) {
    __lll_lock_wait_private(piVar1,local_90 + 0x8f0);
  }
  *(undefined1 *)(local_90 + 0x973) = 1;
  LOCK();
  iVar3 = *(int *)(local_90 + 0x974);
  *(int *)(local_90 + 0x974) = 0;
  UNLOCK();
  if (1 < iVar3) {
    __lll_lock_wake_private(piVar1);
  }
  if (*(char *)(local_90 + 0x612) == '\0') {
    iVar3 = getpagesize();
    uVar5 = (ulong)(auStack_98 + -(long)*(void **)(local_90 + 0x690)) & (long)-iVar3;
    if (*(ulong *)(local_90 + 0x698) <= uVar5) {
      __assert_fail("freesize < size","allocatestack.c",0xc1,"advise_stack_range");
    }
    if (0x4000 < uVar5) {
      madvise(*(void **)(local_90 + 0x690),uVar5 - 0x4000,4);
    }
  }
  if ((*(byte *)(local_90 + 0x308) & 0x40) != 0) {
    do {
      syscall();
    } while ((*(byte *)(local_90 + 0x308) & 0x40) != 0);
    *(undefined4 *)(local_90 + 0x61c) = 0;
  }
  if (*(long *)(local_90 + 0x628) == local_90) {
    __nptl_free_tcb(local_90);
  }
LAB_00417068:
  do {
    syscall();
  } while( true );
}

// ---- cleanup @ 004182d0 ----

void cleanup(EVP_PKEY_CTX *ctx)

{
  LOCK();
  UNLOCK();
  return;
}

// ---- clear_once_control @ 0041a0e0 ----
void clear_once_control(undefined4 *param_1)

{
  *param_1 = 0;
  syscall();
  return;
}

// ---- int_mallinfo @ 0041b0a0 ----

void int_mallinfo(undefined4 *param_1,long *param_2)

{
  ulong *puVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  ulong *puVar8;
  long lVar9;
  int iVar10;
  
  iVar10 = 0;
  puVar6 = (ulong *)(param_1 + 4);
  lVar9 = 0;
  puVar8 = (ulong *)(param_1 + 0x18);
  do {
    uVar5 = *puVar6;
    if (uVar5 != 0) {
      do {
        if ((uVar5 & 0xf) != 0) {
          malloc_printerr("int_mallinfo(): unaligned fastbin chunk detected");
        }
        puVar1 = (ulong *)(uVar5 + 0x10);
        iVar10 = iVar10 + 1;
        lVar9 = lVar9 + (*(ulong *)(uVar5 + 8) & 0xfffffffffffffff8);
        uVar4 = uVar5 + 0x10 >> 0xc;
        uVar5 = *puVar1 ^ uVar4;
      } while (*puVar1 != uVar4);
    }
    puVar6 = puVar6 + 1;
  } while (puVar8 != puVar6);
  iVar3 = 1;
  uVar5 = *(ulong *)(*(long *)(param_1 + 0x18) + 8) & 0xfffffffffffffff8;
  lVar7 = uVar5 + lVar9;
  do {
    for (puVar6 = (ulong *)puVar8[3]; puVar8 != puVar6; puVar6 = (ulong *)puVar6[3]) {
      iVar3 = iVar3 + 1;
      lVar7 = lVar7 + (puVar6[1] & 0xfffffffffffffff8);
    }
    puVar8 = puVar8 + 2;
  } while (puVar8 != (ulong *)(param_1 + 0x214));
  lVar2 = *(long *)(param_1 + 0x222);
  param_2[2] = param_2[2] + (long)iVar10;
  param_2[8] = param_2[8] + lVar7;
  *param_2 = lVar2 + *param_2;
  param_2[1] = (long)iVar3 + param_2[1];
  param_2[6] = lVar9 + param_2[6];
  param_2[7] = (param_2[7] + lVar2) - lVar7;
  lVar9 = DAT_005067b0;
  if (param_1 == &main_arena) {
    lVar7 = (long)DAT_0050679c;
    param_2[5] = 0;
    param_2[9] = uVar5;
    param_2[3] = lVar7;
    param_2[4] = lVar9;
  }
  return;
}

// ---- detach_arena.part.0 @ 0041b400 ----

void detach_arena_part_0(void)

{
  __malloc_assert("replaced_arena->attached_threads > 0","arena.c",0x2d7,"detach_arena");
}

// ---- systrim.constprop.0 @ 0041bab0 ----

undefined8 systrim_constprop_0(ulong param_1)

{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  uVar4 = *(ulong *)(DAT_00506860 + 8) & 0xfffffffffffffff8;
  if (param_1 < uVar4 - 0x21) {
    lVar5 = DAT_00506788;
    if (DAT_00506788 == 0) {
      lVar5 = _dl_pagesize;
    }
    uVar3 = -lVar5 & (uVar4 - 0x21) - param_1;
    if ((uVar3 != 0) && (__always_fail_morecore == '\0')) {
      pvVar1 = sbrk(0);
      if (pvVar1 == (void *)0xffffffffffffffff) {
        pvVar1 = (void *)0x0;
      }
      if (pvVar1 == (void *)(DAT_00506860 + uVar4)) {
        if (((__always_fail_morecore != '\0') || (sbrk(-uVar3), __always_fail_morecore != '\0')) ||
           (pvVar2 = sbrk(0), pvVar2 == (void *)0xffffffffffffffff)) {
          pvVar2 = (void *)0x0;
        }
        if ((pvVar2 != (void *)0x0) && (lVar5 = (long)pvVar1 - (long)pvVar2, lVar5 != 0)) {
          DAT_00507088 = DAT_00507088 - lVar5;
          *(ulong *)(DAT_00506860 + 8) = uVar4 - lVar5 | 1;
          return 1;
        }
      }
    }
  }
  return 0;
}

// ---- ptmalloc_init.part.0 @ 0041c870 ----
void ptmalloc_init_part_0(void)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  long in_FS_OFFSET;
  timespec local_38;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  __malloc_initialized = 1;
  lVar1 = getrandom(&tcache_key,8,1);
  if (lVar1 != 8) {
    clock_gettime(1,&local_38);
    uVar4 = (uint)local_38.tv_sec ^ (uint)local_38.tv_nsec;
    uVar4 = uVar4 ^ (uVar4 >> 8 | uVar4 << 0x18);
    tcache_key = (ulong)uVar4;
    clock_gettime(1,&local_38);
    local_38.tv_sec._0_4_ = (uint)local_38.tv_sec ^ (uint)local_38.tv_nsec;
    tcache_key = CONCAT44(uVar4,(uint)local_38.tv_sec ^
                                ((uint)local_38.tv_sec >> 8 | (uint)local_38.tv_sec << 0x18));
  }
  *(undefined4 **)(in_FS_OFFSET + -0x40) = &main_arena;
  puVar2 = &DAT_00506860;
  do {
    puVar3 = puVar2 + 2;
    *puVar3 = puVar2;
    puVar2[3] = puVar2;
    puVar2 = puVar3;
  } while (puVar3 != (undefined8 *)&DAT_00507050);
  global_max_fast = 0x80;
  _DAT_00506808 = 0;
  DAT_00506860 = &DAT_00506860;
  __tunable_get_val(0xe,&local_38,_dl_tunable_set_top_pad);
  __tunable_get_val(3,&local_38,_dl_tunable_set_perturb_byte);
  __tunable_get_val(0x1b,&local_38,_dl_tunable_set_mmap_threshold);
  __tunable_get_val(2,&local_38,_dl_tunable_set_trim_threshold);
  __tunable_get_val(0x14,&local_38,_dl_tunable_set_mmaps_max);
  __tunable_get_val(0x1a,&local_38,_dl_tunable_set_arena_max);
  __tunable_get_val(0x1e,&local_38,_dl_tunable_set_arena_test);
  __tunable_get_val(0x21,&local_38,_dl_tunable_set_tcache_max);
  __tunable_get_val(0x1d,&local_38,_dl_tunable_set_tcache_count);
  __tunable_get_val(0x16,&local_38,_dl_tunable_set_tcache_unsorted_limit);
  __tunable_get_val(0xb,&local_38,_dl_tunable_set_mxfast);
  __tunable_get_val(9,&local_38,_dl_tunable_set_hugetlb);
  if (DAT_00506790 != 0) {
    __always_fail_morecore = 1;
  }
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  __stack_chk_fail();
}

// ---- alloc_new_heap @ 0041ca70 ----

void * alloc_new_heap(ulong param_1,long param_2,long param_3,uint param_4)

{
  void *pvVar1;
  int iVar2;
  void *__addr;
  void *pvVar3;
  ulong uVar4;
  size_t sVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (DAT_00506790 == 0) {
    uVar6 = 0x8000;
    uVar4 = 0x4000000;
  }
  else {
    uVar4 = DAT_00506790 * 4;
    uVar6 = DAT_00506790;
  }
  uVar7 = param_2 + param_1;
  if (((uVar6 <= uVar7) && (uVar6 = uVar7, uVar4 < uVar7)) && (uVar6 = uVar4, uVar4 < param_1)) {
    return (void *)0x0;
  }
  param_4 = param_4 | 0x22;
  uVar6 = -param_3 & (uVar6 - 1) + param_3;
  if (aligned_heap_area == (void *)0x0) {
LAB_0041cb18:
    pvVar3 = mmap64((void *)0x0,uVar4 * 2,0,param_4,-1,0);
    if (pvVar3 == (void *)0xffffffffffffffff) {
      __addr = mmap64((void *)0x0,uVar4,0,param_4,-1,0);
      if (__addr == (void *)0xffffffffffffffff) {
        return (void *)0x0;
      }
      if (((ulong)__addr & uVar4 - 1) != 0) goto LAB_0041cc48;
    }
    else {
      __addr = (void *)((long)pvVar3 + (uVar4 - 1) & -uVar4);
      sVar5 = (long)__addr - (long)pvVar3;
      pvVar1 = (void *)((long)__addr + uVar4);
      if (sVar5 != 0) {
        munmap(pvVar3,sVar5);
        pvVar1 = aligned_heap_area;
      }
      aligned_heap_area = pvVar1;
      munmap((void *)((long)__addr + uVar4),uVar4 - sVar5);
    }
  }
  else {
    __addr = mmap64(aligned_heap_area,uVar4,0,param_4,-1,0);
    aligned_heap_area = (void *)0x0;
    if (__addr == (void *)0xffffffffffffffff) goto LAB_0041cb18;
    if (((ulong)__addr & uVar4 - 1) != 0) {
      munmap(__addr,uVar4);
      goto LAB_0041cb18;
    }
  }
  iVar2 = mprotect(__addr,uVar6,3);
  if (iVar2 == 0) {
    if (DAT_00506788 - 1U < uVar6) {
      uVar4 = _dl_pagesize - 1U & (ulong)__addr;
      sVar5 = uVar6;
      pvVar3 = __addr;
      if (uVar4 != 0) {
        sVar5 = uVar6 + uVar4;
        pvVar3 = (void *)(-_dl_pagesize & (ulong)__addr);
      }
      madvise(pvVar3,sVar5,0xe);
    }
    *(long *)((long)__addr + 0x20) = param_3;
    *(ulong *)((long)__addr + 0x10) = uVar6;
    *(ulong *)((long)__addr + 0x18) = uVar6;
    return __addr;
  }
LAB_0041cc48:
  munmap(__addr,uVar4);
  return (void *)0x0;
}

// ---- sysmalloc_mmap_fallback.constprop.0 @ 0041cca0 ----
void * sysmalloc_mmap_fallback_constprop_0
                 (ulong *param_1,ulong param_2,long param_3,ulong param_4,long param_5,uint param_6)

{
  void *pvVar1;
  ulong uVar2;
  ulong __len;
  ulong __len_00;
  void *__addr;
  
  __len = *param_1;
  if ((_DAT_00506804 & 2) == 0) {
    __len = param_3 + -1 + param_5 + __len & -param_5;
  }
  if (__len < param_4) {
    __len = param_4;
  }
  pvVar1 = (void *)0x0;
  if (param_2 < __len) {
    pvVar1 = mmap64((void *)0x0,__len,3,param_6 | 0x22,-1,0);
    if (pvVar1 != (void *)0xffffffffffffffff) {
      if (((param_6 & 0x40000) == 0) && (DAT_00506788 - 1U < __len)) {
        uVar2 = _dl_pagesize - 1U & (ulong)pvVar1;
        __len_00 = __len;
        __addr = pvVar1;
        if (uVar2 != 0) {
          __len_00 = __len + uVar2;
          __addr = (void *)(-_dl_pagesize & (ulong)pvVar1);
        }
        madvise(__addr,__len_00,0xe);
      }
      _DAT_00506804 = _DAT_00506804 | 2;
      *param_1 = __len;
    }
  }
  return pvVar1;
}

// ---- arena_get2.part.0 @ 0041cd80 ----

/* WARNING: Instruction at (ram,0x0041d1b8) overlaps instruction at (ram,0x0041d1b7)
    */
int * arena_get2_part_0(long param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined8 *puVar8;
  long extraout_RDX;
  int *piVar9;
  long in_FS_OFFSET;
  bool bVar10;
  
  lVar3 = narenas_limit_2;
  if (narenas_limit_2 == 0) {
    lVar3 = DAT_00506780;
    if (DAT_00506780 == 0) {
      if (DAT_00506778 < narenas) {
        iVar2 = get_nprocs();
        if (iVar2 < 1) {
          narenas_limit_2 = 0x10;
          lVar3 = 0x10;
        }
        else {
          lVar3 = (long)(iVar2 << 3);
          narenas_limit_2 = lVar3;
        }
      }
    }
    else {
      narenas_limit_2 = DAT_00506780;
    }
  }
  piVar9 = DAT_00506768;
  if (narenas <= lVar3 - 1U) {
    narenas = narenas + 1;
    if (*(int *)(in_FS_OFFSET + 0x18) != 0) {
      LOCK();
      UNLOCK();
    }
    if ((DAT_00506790 != 0) &&
       (puVar5 = (undefined8 *)
                 alloc_new_heap(param_1 + 0x8d8,DAT_00506768,DAT_00506790,DAT_00506798),
       puVar5 != (undefined8 *)0x0)) goto LAB_0041d019;
    puVar5 = (undefined8 *)alloc_new_heap(param_1 + 0x8d8,piVar9,_dl_pagesize,0x4000);
    if (puVar5 != (undefined8 *)0x0) goto LAB_0041d019;
    lVar3 = DAT_00506790;
    piVar9 = DAT_00506768;
    if (DAT_00506790 != 0) goto LAB_0041d1fa;
    goto LAB_0041d187;
  }
  piVar9 = next_to_use_5;
  if (next_to_use_5 == (int *)0x0) {
    next_to_use_5 = &main_arena;
    piVar9 = next_to_use_5;
  }
  do {
    LOCK();
    iVar2 = *piVar9;
    if (iVar2 == 0) {
      *piVar9 = 1;
    }
    UNLOCK();
    if (iVar2 == 0) goto LAB_0041cdec;
    piVar9 = *(int **)(piVar9 + 0x21c);
  } while (piVar9 != next_to_use_5);
  if (param_2 == piVar9) {
    piVar9 = *(int **)(param_2 + 0x21c);
  }
  LOCK();
  iVar2 = *piVar9;
  if (iVar2 == 0) {
    *piVar9 = 1;
  }
  UNLOCK();
  if (iVar2 != 0) {
    __lll_lock_wait_private(piVar9);
  }
LAB_0041cdec:
  lVar3 = *(long *)(in_FS_OFFSET + -0x40);
  LOCK();
  bVar10 = free_list_lock == 0;
  if (bVar10) {
    free_list_lock = 1;
  }
  UNLOCK();
  if (!bVar10) {
    __lll_lock_wait_private(&free_list_lock);
  }
  if (lVar3 != 0) {
    if (*(long *)(lVar3 + 0x880) == 0) {
      do {
        detach_arena_part_0();
        lVar3 = extraout_RDX;
LAB_0041d1fa:
        puVar5 = (undefined8 *)alloc_new_heap(0x8d8,piVar9,lVar3,DAT_00506798);
        if (puVar5 == (undefined8 *)0x0) {
LAB_0041d187:
          puVar5 = (undefined8 *)alloc_new_heap(0x8d8,piVar9,_dl_pagesize,0x4000);
          if (puVar5 == (undefined8 *)0x0) {
            if (*(int *)(in_FS_OFFSET + 0x18) == 0) {
              narenas = narenas - 1;
            }
            LOCK();
            narenas = narenas - 1;
            UNLOCK();
            return (int *)0x0;
          }
        }
LAB_0041d019:
        piVar9 = (int *)(puVar5 + 6);
        *puVar5 = piVar9;
        puVar8 = puVar5 + 0x12;
        do {
          puVar4 = puVar8 + 2;
          *puVar4 = puVar8;
          puVar8[3] = puVar8;
          puVar8 = puVar4;
        } while (puVar4 != puVar5 + 0x110);
        if (piVar9 == &main_arena) {
          global_max_fast = 0x80;
        }
        else {
          *(uint *)((long)puVar5 + 0x34) = *(uint *)((long)puVar5 + 0x34) | 2;
        }
        *(undefined4 *)(puVar5 + 7) = 0;
        puVar8 = puVar5 + 0x119;
        puVar5[0x116] = 1;
        lVar3 = puVar5[2];
        puVar5[0x118] = lVar3;
        puVar5[0x117] = lVar3;
        uVar6 = (int)puVar5 + 0x8d8U & 0xf;
        if (uVar6 != 0) {
          puVar8 = (undefined8 *)((long)puVar8 + (0x10 - (ulong)uVar6));
        }
        puVar5[0x12] = puVar8;
        puVar8[1] = (long)puVar5 + (lVar3 - (long)puVar8) | 1;
        lVar3 = *(long *)(in_FS_OFFSET + -0x40);
        *(int **)(in_FS_OFFSET + -0x40) = piVar9;
        *(undefined4 *)(puVar5 + 6) = 0;
        LOCK();
        bVar10 = list_lock == 0;
        if (bVar10) {
          list_lock = 1;
        }
        UNLOCK();
        if (!bVar10) {
          __lll_lock_wait_private(&list_lock);
        }
        puVar5[0x114] = PTR_main_arena_00507070;
        iVar2 = list_lock;
        LOCK();
        list_lock = 0;
        UNLOCK();
        PTR_main_arena_00507070 = (undefined *)piVar9;
        if (1 < iVar2) {
          __lll_lock_wake_private(&list_lock);
        }
        LOCK();
        bVar10 = free_list_lock == 0;
        if (bVar10) {
          free_list_lock = 1;
        }
        UNLOCK();
        if (!bVar10) {
          __lll_lock_wait_private(&free_list_lock);
        }
        if (lVar3 == 0) goto LAB_0041d133;
      } while (*(long *)(lVar3 + 0x880) == 0);
      *(long *)(lVar3 + 0x880) = *(long *)(lVar3 + 0x880) + -1;
LAB_0041d133:
      iVar2 = free_list_lock;
      LOCK();
      free_list_lock = 0;
      UNLOCK();
      if (1 < iVar2) {
        __lll_lock_wake_private(&free_list_lock);
      }
      LOCK();
      iVar2 = *piVar9;
      if (iVar2 == 0) {
        *piVar9 = 1;
      }
      UNLOCK();
      if (iVar2 == 0) {
        return piVar9;
      }
      __lll_lock_wait_private(piVar9);
      return piVar9;
    }
    *(long *)(lVar3 + 0x880) = *(long *)(lVar3 + 0x880) + -1;
  }
  piVar7 = (int *)&free_list;
  piVar1 = free_list;
  do {
    if (piVar1 == (int *)0x0) {
LAB_0041ce74:
      *(long *)(piVar9 + 0x220) = *(long *)(piVar9 + 0x220) + 1;
      iVar2 = free_list_lock;
      LOCK();
      free_list_lock = 0;
      UNLOCK();
      if (1 < iVar2) {
        __lll_lock_wake_private(&free_list_lock);
      }
      *(int **)(in_FS_OFFSET + -0x40) = piVar9;
      next_to_use_5 = (int *)*(undefined8 *)(piVar9 + 0x21c);
      return piVar9;
    }
    if (*(long *)(piVar1 + 0x220) != 0) {
      __malloc_assert("p->attached_threads == 0","arena.c",0x34f,"remove_from_free_list");
    }
    if (piVar9 == piVar1) {
      *(int **)piVar7 = *(int **)(piVar1 + 0x21e);
      goto LAB_0041ce74;
    }
    piVar7 = piVar1 + 0x21e;
    piVar1 = *(int **)(piVar1 + 0x21e);
  } while( true );
}

// ---- arena_get_retry @ 0041d270 ----

undefined4 * arena_get_retry(int *param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *local_20;
  
  iVar1 = main_arena;
  if (param_1 == &main_arena) {
    LOCK();
    main_arena = 0;
    UNLOCK();
    if (1 < iVar1) {
      __lll_lock_wake_private(&main_arena);
    }
    local_20 = (undefined4 *)get_free_list();
    if (local_20 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)arena_get2_part_0(param_2,&main_arena);
      return puVar2;
    }
  }
  else {
    LOCK();
    iVar1 = *param_1;
    *param_1 = 0;
    UNLOCK();
    if (1 < iVar1) {
      __lll_lock_wake_private();
    }
    LOCK();
    bVar3 = main_arena == 0;
    if (bVar3) {
      main_arena = 1;
    }
    UNLOCK();
    local_20 = &main_arena;
    if (!bVar3) {
      local_20 = &main_arena;
      __lll_lock_wait_private(&main_arena);
    }
  }
  return local_20;
}

// ---- sysmalloc_mmap.constprop.0 @ 0041d320 ----
undefined8 * sysmalloc_mmap_constprop_0(ulong param_1,long param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong __len;
  size_t __len_00;
  undefined8 *puVar5;
  
  __len = param_1 + 7 + param_2 & -param_2;
  if ((param_1 < __len) &&
     (puVar3 = (undefined8 *)mmap64((void *)0x0,__len,3,param_3 | 0x22,-1,0),
     puVar3 != (undefined8 *)0xffffffffffffffff)) {
    if (((param_3 & 0x40000) == 0) && (DAT_00506788 - 1U < __len)) {
      uVar4 = _dl_pagesize - 1U & (ulong)puVar3;
      __len_00 = __len;
      puVar5 = puVar3;
      if (uVar4 != 0) {
        __len_00 = __len + uVar4;
        puVar5 = (undefined8 *)(-_dl_pagesize & (ulong)puVar3);
      }
      madvise(puVar5,__len_00,0xe);
    }
    puVar5 = puVar3 + 2;
    if (((ulong)puVar3 & 0xf) != 0) {
      __malloc_assert("((INTERNAL_SIZE_T) chunk2mem (mm) & MALLOC_ALIGN_MASK) == 0","malloc.c",0x9a2
                      ,"sysmalloc_mmap");
    }
    *puVar3 = 0;
    puVar3[1] = __len | 2;
    lVar2 = DAT_005067b0;
    iVar1 = DAT_0050679c;
    LOCK();
    DAT_0050679c = DAT_0050679c + 1;
    UNLOCK();
    if (DAT_005067a4 < iVar1 + 1) {
      LOCK();
      UNLOCK();
      DAT_005067a4 = iVar1 + 1;
    }
    LOCK();
    DAT_005067b0 = DAT_005067b0 + __len;
    UNLOCK();
    if (DAT_005067b8 < __len + lVar2) {
      LOCK();
      DAT_005067b8 = __len + lVar2;
      UNLOCK();
      return puVar5;
    }
  }
  else {
    puVar5 = (undefined8 *)0xffffffffffffffff;
  }
  return puVar5;
}

// ---- sysmalloc @ 0041d460 ----
undefined8 * sysmalloc(ulong param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  void *pvVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  size_t __len;
  ulong *puVar12;
  void *__addr;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  ulong uVar17;
  long in_FS_OFFSET;
  bool bVar18;
  char cVar19;
  ulong local_48;
  long local_40;
  
  lVar3 = _dl_pagesize;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 == (undefined4 *)0x0) || ((DAT_00506770 <= param_1 && (DAT_0050679c < DAT_005067a0)))
     ) {
    if (((DAT_00506790 != 0) &&
        ((DAT_00506790 <= param_1 &&
         (puVar9 = (undefined8 *)sysmalloc_mmap_constprop_0(param_1,DAT_00506790,DAT_00506798),
         puVar9 != (undefined8 *)0xffffffffffffffff)))) ||
       (puVar9 = (undefined8 *)sysmalloc_mmap_constprop_0(param_1,lVar3,0),
       puVar9 != (undefined8 *)0xffffffffffffffff)) goto LAB_0041d626;
    if (param_2 == (undefined4 *)0x0) {
      puVar9 = (undefined8 *)0x0;
      goto LAB_0041d626;
    }
    cVar19 = '\x01';
  }
  else {
    cVar19 = '\0';
  }
  puVar2 = *(undefined4 **)(param_2 + 0x18);
  uVar16 = *(ulong *)(puVar2 + 2) & 0xfffffffffffffff8;
  puVar15 = (undefined8 *)((long)puVar2 + uVar16);
  if (((uVar16 != 0) || (puVar2 != param_2 + 0x18)) &&
     ((uVar16 < 0x20 ||
      (((*(ulong *)(puVar2 + 2) & 1) == 0 || (((ulong)puVar15 & lVar3 - 1U) != 0)))))) {
    __malloc_assert("(old_top == initial_top (av) && old_size == 0) || ((unsigned long) (old_size) >= MINSIZE && prev_inuse (old_top) && ((unsigned long) old_end & (pagesize - 1)) == 0)"
                    ,"malloc.c",0xa39,"sysmalloc");
  }
  uVar1 = param_1 + 0x20;
  if (uVar1 <= uVar16) {
    __malloc_assert("(unsigned long) (old_size) < (unsigned long) (nb + MINSIZE)","malloc.c",0xa3f,
                    "sysmalloc");
  }
  if (param_2 == &main_arena) {
    lVar6 = param_1 + 0x20 + DAT_00506768;
    if ((DAT_00506804 & 2) == 0) {
      lVar6 = lVar6 - uVar16;
    }
    if (DAT_00506788 == 0) {
      local_48 = lVar6 + -1 + _dl_pagesize & -_dl_pagesize;
    }
    else {
      local_48 = (DAT_00506788 + -1 + __curbrk + lVar6 & -DAT_00506788) - __curbrk;
    }
    if ((long)local_48 < 1) {
LAB_0041d870:
      if (DAT_00506790 == 0) {
        puVar12 = &local_48;
LAB_0041d885:
        puVar7 = (undefined8 *)
                 sysmalloc_mmap_fallback_constprop_0(puVar12,param_1,uVar16,lVar3,0x100000,0);
        uVar10 = DAT_00507088;
        puVar9 = DAT_00506860;
        if (puVar7 == (undefined8 *)0xffffffffffffffff) goto LAB_0041d58b;
      }
      else {
        puVar12 = &local_48;
        puVar7 = (undefined8 *)
                 sysmalloc_mmap_fallback_constprop_0
                           (puVar12,param_1,uVar16,DAT_00506790,DAT_00506790,DAT_00506798,puVar12);
        if (puVar7 == (undefined8 *)0xffffffffffffffff) goto LAB_0041d885;
      }
      pvVar8 = (void *)((long)puVar7 + local_48);
      bVar18 = pvVar8 == (void *)0x0;
      uVar10 = DAT_00507088;
      puVar9 = DAT_00506860;
      if (puVar7 == (undefined8 *)0x0) goto LAB_0041d58b;
    }
    else {
      puVar7 = (undefined8 *)0x0;
      if (__always_fail_morecore == '\0') {
        puVar7 = (undefined8 *)sbrk(local_48);
        if ((long)puVar7 - 1U < 0xfffffffffffffffe) {
          if (DAT_00506788 - 1U < local_48) {
            uVar13 = _dl_pagesize - 1U & (ulong)puVar7;
            uVar10 = local_48;
            puVar9 = puVar7;
            if (uVar13 != 0) {
              uVar10 = local_48 + uVar13;
              puVar9 = (undefined8 *)(-_dl_pagesize & (ulong)puVar7);
            }
            madvise(puVar9,uVar10,0xe);
          }
        }
        else {
          puVar7 = (undefined8 *)0x0;
        }
      }
      if (puVar7 == (undefined8 *)0x0) goto LAB_0041d870;
      bVar18 = true;
      pvVar8 = (void *)0x0;
    }
    puVar9 = DAT_00506860;
    if (DAT_005067c0 == (undefined8 *)0x0) {
      DAT_005067c0 = puVar7;
    }
    uVar10 = DAT_00507088 + local_48;
    DAT_00507088 = uVar10;
    if ((puVar15 == puVar7) && (bVar18)) {
      *(ulong *)(puVar2 + 2) = local_48 + uVar16 | 1;
    }
    else if ((DAT_00506804 & 2) == 0) {
      if (uVar16 != 0) {
        if (puVar7 < puVar15) {
          malloc_printerr("break adjusted to free malloc space");
        }
        if (uVar16 != 0) {
          DAT_00507088 = (long)puVar7 + (uVar10 - (long)puVar15);
        }
      }
      uVar10 = uVar16;
      puVar15 = puVar7;
      if (((ulong)puVar7 & 0xf) != 0) {
        lVar6 = 0x10 - (ulong)((uint)puVar7 & 0xf);
        uVar10 = lVar6 + uVar16;
        puVar15 = (undefined8 *)((long)puVar7 + lVar6);
      }
      lVar6 = local_48 + uVar10 + (long)puVar7;
      uVar13 = (-lVar3 & lVar3 + -1 + lVar6) + (uVar10 - lVar6);
      if ((long)uVar13 < 0) {
        __malloc_assert("correction >= 0","malloc.c",0xb18,"sysmalloc");
      }
      uVar10 = DAT_00507088;
      if (__always_fail_morecore == '\0') {
        pvVar8 = sbrk(uVar13);
        if ((long)pvVar8 - 1U < 0xfffffffffffffffe) {
          uVar17 = uVar13;
          puVar7 = puVar15;
          if (DAT_00506788 - 1U < uVar13) {
            uVar10 = _dl_pagesize - 1U & (ulong)pvVar8;
            __len = uVar13;
            __addr = pvVar8;
            if (uVar10 != 0) {
              __len = uVar13 + uVar10;
              __addr = (void *)(-_dl_pagesize & (ulong)pvVar8);
            }
            madvise(__addr,__len,0xe);
            puVar7 = puVar15;
          }
LAB_0041da56:
          uVar10 = DAT_00507088;
          puVar9 = DAT_00506860;
          if (pvVar8 != (void *)0x0) {
            uVar10 = DAT_00507088 + uVar13;
            goto LAB_0041db21;
          }
        }
        else {
          uVar10 = DAT_00507088;
          puVar9 = DAT_00506860;
          if (__always_fail_morecore == '\0') {
            pvVar8 = sbrk(0);
            uVar13 = 0;
            puVar9 = DAT_00506860;
            uVar10 = DAT_00507088;
            puVar7 = puVar15;
            goto joined_r0x0041dc99;
          }
        }
      }
    }
    else {
      uVar13 = (ulong)((uint)puVar7 & 0xf);
      if (((ulong)puVar7 & 0xf) != 0) {
        __malloc_assert("((unsigned long) chunk2mem (brk) & MALLOC_ALIGN_MASK) == 0","malloc.c",
                        0xb33,"sysmalloc");
      }
      uVar17 = 0;
      if (pvVar8 == (void *)0x0) {
        if (__always_fail_morecore == '\0') {
          pvVar8 = sbrk(0);
          puVar9 = DAT_00506860;
          uVar10 = DAT_00507088;
joined_r0x0041dc99:
          uVar17 = 0;
          DAT_00506860 = puVar9;
          DAT_00507088 = uVar10;
          if (pvVar8 != (void *)0xffffffffffffffff) goto LAB_0041da56;
        }
      }
      else {
LAB_0041db21:
        DAT_00506860 = puVar7;
        puVar7[1] = (long)pvVar8 + (uVar17 - (long)puVar7) | 1;
        puVar9 = puVar7;
        DAT_00507088 = uVar10;
        if (uVar16 != 0) {
          uVar16 = uVar16 - 0x20 & 0xfffffffffffffff0;
          *(ulong *)(puVar2 + 2) = uVar16 | 1;
          *(undefined8 *)((long)puVar2 + uVar16 + 8) = 0x11;
          *(undefined8 *)((long)puVar2 + uVar16 + 0x18) = 0x11;
          if (0x1f < uVar16) {
            _int_free(&main_arena,puVar2,1);
            uVar10 = DAT_00507088;
            puVar9 = DAT_00506860;
          }
        }
      }
    }
  }
  else {
    lVar6 = uVar1 - uVar16;
    if (DAT_00506790 == 0) {
      uVar13 = (ulong)puVar2 & 0xfffffffffc000000;
      lVar14 = *(long *)(uVar13 + 0x10);
      lVar11 = DAT_00506768;
      if ((0 < lVar6) &&
         (uVar10 = (*(long *)(uVar13 + 0x20) + -1 + lVar6 & -*(long *)(uVar13 + 0x20)) + lVar14,
         uVar10 < 0x4000001)) goto LAB_0041d54f;
LAB_0041d7d3:
      puVar9 = (undefined8 *)alloc_new_heap(param_1 + 0x50,lVar11,_dl_pagesize,0x4000);
      if (puVar9 == (undefined8 *)0x0) {
        if ((cVar19 == '\0') &&
           (puVar9 = (undefined8 *)sysmalloc_mmap_constprop_0(param_1,lVar3,0),
           puVar9 != (undefined8 *)0xffffffffffffffff)) goto LAB_0041d626;
        uVar10 = *(ulong *)(param_2 + 0x222);
        puVar9 = *(undefined8 **)(param_2 + 0x18);
      }
      else {
LAB_0041d7fa:
        lVar3 = puVar9[2];
        uVar17 = uVar16 - 0x20 & 0xfffffffffffffff0;
        *puVar9 = param_2;
        puVar9[1] = uVar13;
        *(undefined8 **)(param_2 + 0x18) = puVar9 + 6;
        uVar10 = *(long *)(param_2 + 0x222) + lVar3;
        *(ulong *)(param_2 + 0x222) = uVar10;
        puVar9[7] = lVar3 - 0x30U | 1;
        uVar16 = uVar17 + 0x10;
        ((ulong *)((long)puVar2 + uVar16))[1] = 1;
        uVar4 = _UNK_004d3758;
        if (uVar17 < 0x20) {
          *(ulong *)(puVar2 + 2) = uVar16 | 1;
          *(ulong *)((long)puVar2 + uVar16) = uVar16;
          puVar9 = puVar9 + 6;
        }
        else {
          puVar9 = (undefined8 *)((long)puVar2 + uVar17 + 8);
          *puVar9 = _DAT_004d3750;
          puVar9[1] = uVar4;
          *(ulong *)(puVar2 + 2) = uVar17 | 5;
          _int_free(param_2,puVar2,1);
          uVar10 = *(ulong *)(param_2 + 0x222);
          puVar9 = *(undefined8 **)(param_2 + 0x18);
        }
      }
    }
    else {
      uVar13 = DAT_00506790 * -4 & (ulong)puVar2;
      lVar14 = *(long *)(uVar13 + 0x10);
      if ((lVar6 < 1) ||
         (uVar10 = (*(long *)(uVar13 + 0x20) + -1 + lVar6 & -*(long *)(uVar13 + 0x20)) + lVar14,
         DAT_00506790 * 4 < uVar10)) {
LAB_0041dacb:
        lVar11 = DAT_00506768;
        puVar9 = (undefined8 *)alloc_new_heap();
        if (puVar9 == (undefined8 *)0x0) goto LAB_0041d7d3;
        goto LAB_0041d7fa;
      }
LAB_0041d54f:
      uVar17 = *(ulong *)(uVar13 + 0x18);
      if (uVar17 < uVar10) {
        iVar5 = mprotect((void *)(uVar17 + uVar13),uVar10 - uVar17,3);
        if (iVar5 != 0) {
          lVar11 = DAT_00506768;
          if (DAT_00506790 == 0) goto LAB_0041d7d3;
          goto LAB_0041dacb;
        }
        *(ulong *)(uVar13 + 0x18) = uVar10;
      }
      *(ulong *)(uVar13 + 0x10) = uVar10;
      lVar3 = *(long *)(uVar13 + 0x10);
      puVar9 = *(undefined8 **)(param_2 + 0x18);
      uVar10 = (lVar3 - lVar14) + *(long *)(param_2 + 0x222);
      *(ulong *)(param_2 + 0x222) = uVar10;
      *(ulong *)(puVar2 + 2) = (lVar3 + uVar13) - (long)puVar2 | 1;
    }
  }
LAB_0041d58b:
  if (*(ulong *)(param_2 + 0x224) < uVar10) {
    *(ulong *)(param_2 + 0x224) = uVar10;
  }
  uVar16 = puVar9[1];
  if ((uVar16 & 0xfffffffffffffff8) < uVar1) {
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0xc;
    puVar9 = (undefined8 *)0x0;
  }
  else {
    *(ulong *)(param_2 + 0x18) = (long)puVar9 + param_1;
    puVar9[1] = (ulong)(param_2 != &main_arena) << 2 | param_1 | 1;
    *(ulong *)((long)puVar9 + param_1 + 8) = (uVar16 & 0xfffffffffffffff8) - param_1 | 1;
    puVar9 = puVar9 + 2;
  }
LAB_0041d626:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return puVar9;
  }
  __stack_chk_fail();
}

// ---- tcache_init.part.0 @ 0041ed10 ----

void tcache_init_part_0(void)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  ulong uVar4;
  long in_FS_OFFSET;
  byte bVar5;
  
  bVar5 = 0;
  piVar3 = *(int **)(in_FS_OFFSET + -0x40);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)get_free_list();
    if (piVar3 != (int *)0x0) goto LAB_0041ed38;
    piVar3 = (int *)arena_get2_part_0(0x280,0);
    puVar2 = (undefined8 *)_int_malloc(piVar3,0x280);
    if (puVar2 == (undefined8 *)0x0) {
      if (piVar3 == (int *)0x0) goto LAB_0041ed5f;
      goto LAB_0041ede0;
    }
LAB_0041ee00:
    if (piVar3 == (int *)0x0) goto LAB_0041ed5f;
  }
  else {
    LOCK();
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      *piVar3 = 1;
    }
    UNLOCK();
    if (iVar1 != 0) {
      __lll_lock_wait_private(piVar3);
    }
LAB_0041ed38:
    puVar2 = (undefined8 *)_int_malloc(piVar3,0x280);
    if (puVar2 == (undefined8 *)0x0) {
LAB_0041ede0:
      piVar3 = (int *)arena_get_retry(piVar3,0x280);
      puVar2 = (undefined8 *)_int_malloc(piVar3,0x280);
      goto LAB_0041ee00;
    }
  }
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = 0;
  UNLOCK();
  if (1 < iVar1) {
    __lll_lock_wake_private(piVar3);
  }
LAB_0041ed5f:
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined8 **)(in_FS_OFFSET + -0x50) = puVar2;
    *puVar2 = 0;
    puVar2[0x4f] = 0;
    uVar4 = (ulong)(((int)puVar2 - (int)(undefined8 *)((ulong)(puVar2 + 1) & 0xfffffffffffffff8)) +
                    0x280U >> 3);
    puVar2 = (undefined8 *)((ulong)(puVar2 + 1) & 0xfffffffffffffff8);
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + (ulong)bVar5 * -2 + 1;
    }
  }
  return;
}

// ---- aligned_alloc @ 0041fff0 ----

void * aligned_alloc(ulong param_1,size_t param_2)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  long in_FS_OFFSET;
  
  if (__malloc_initialized == '\0') {
    ptmalloc_init_part_0();
  }
  if (param_1 < 0x11) {
    pvVar2 = malloc(param_2);
    return pvVar2;
  }
  if (param_1 < 0x20) {
    uVar5 = 0x20;
  }
  else {
    if (0x8000000000000000 < param_1) {
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x16;
      return (void *)0x0;
    }
    uVar5 = param_1;
    if (((param_1 - 1 & param_1) != 0) && (uVar5 = 0x20, param_1 != 0x20)) {
      do {
        uVar5 = uVar5 * 2;
      } while (uVar5 < param_1);
    }
  }
  if (*(int *)(in_FS_OFFSET + 0x18) == 0) {
    pvVar2 = (void *)_int_memalign(&main_arena,uVar5,param_2);
    if (pvVar2 == (void *)0x0) {
      return (void *)0x0;
    }
    if ((*(ulong *)((long)pvVar2 + -8) & 2) != 0) {
      return pvVar2;
    }
    if ((*(ulong *)((long)pvVar2 + -8) & 4) == 0) {
      return pvVar2;
    }
    uVar5 = DAT_00506790 * -4;
    if (DAT_00506790 == 0) {
      uVar5 = 0xfffffffffc000000;
    }
    if (*(undefined4 **)(uVar5 & (long)pvVar2 - 0x10U) == &main_arena) {
      return pvVar2;
    }
    __malloc_assert("!p || chunk_is_mmapped (mem2chunk (p)) || &main_arena == arena_for_chunk (mem2chunk (p))"
                    ,"malloc.c",0xdeb,"_mid_memalign");
  }
  piVar3 = *(int **)(in_FS_OFFSET + -0x40);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)get_free_list();
    if (piVar3 != (int *)0x0) goto LAB_00420061;
    piVar3 = (int *)arena_get2_part_0(uVar5 + 0x20 + param_2,0);
    pvVar2 = (void *)_int_memalign(piVar3,uVar5,param_2);
    if (pvVar2 == (void *)0x0) {
      if (piVar3 == (int *)0x0) goto LAB_00420087;
      goto code_r0x00420231;
    }
LAB_0042024d:
    if (piVar3 == (int *)0x0) goto LAB_00420087;
  }
  else {
    LOCK();
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      *piVar3 = 1;
    }
    UNLOCK();
    if (iVar1 != 0) {
      __lll_lock_wait_private(piVar3);
    }
LAB_00420061:
    pvVar2 = (void *)_int_memalign(piVar3,uVar5,param_2);
    if (pvVar2 == (void *)0x0) {
code_r0x00420231:
      piVar3 = (int *)arena_get_retry(piVar3,param_2);
      pvVar2 = (void *)_int_memalign(piVar3,uVar5,param_2);
      goto LAB_0042024d;
    }
  }
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = 0;
  UNLOCK();
  if (1 < iVar1) {
    __lll_lock_wake_private(piVar3);
  }
LAB_00420087:
  if (pvVar2 == (void *)0x0) {
    return (void *)0x0;
  }
  if ((*(ulong *)((long)pvVar2 + -8) & 2) == 0) {
    piVar4 = &main_arena;
    if ((*(ulong *)((long)pvVar2 + -8) & 4) != 0) {
      uVar5 = DAT_00506790 * -4;
      if (DAT_00506790 == 0) {
        uVar5 = 0xfffffffffc000000;
      }
      piVar4 = *(int **)(uVar5 & (long)pvVar2 - 0x10U);
    }
    if (piVar4 != piVar3) {
      __malloc_assert("!p || chunk_is_mmapped (mem2chunk (p)) || ar_ptr == arena_for_chunk (mem2chunk (p))"
                      ,"malloc.c",0xdfd,"_mid_memalign");
    }
  }
  return pvVar2;
}

// ---- valloc @ 004202d0 ----

void * valloc(size_t __size)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  long in_FS_OFFSET;
  
  if (__malloc_initialized == '\0') {
    ptmalloc_init_part_0();
    if (_dl_pagesize < 0x11) goto LAB_00420426;
  }
  else if (_dl_pagesize < 0x11) {
LAB_00420426:
    pvVar2 = malloc(__size);
    return pvVar2;
  }
  if (_dl_pagesize < 0x20) {
    uVar5 = 0x20;
  }
  else {
    if (0x8000000000000000 < _dl_pagesize) {
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x16;
      return (void *)0x0;
    }
    uVar5 = _dl_pagesize;
    if (((_dl_pagesize - 1 & _dl_pagesize) != 0) && (uVar5 = 0x20, _dl_pagesize != 0x20)) {
      do {
        uVar5 = uVar5 * 2;
      } while (uVar5 < _dl_pagesize);
    }
  }
  if (*(int *)(in_FS_OFFSET + 0x18) == 0) {
    pvVar2 = (void *)_int_memalign(&main_arena,uVar5,__size);
    if (pvVar2 == (void *)0x0) {
      return (void *)0x0;
    }
    if ((*(ulong *)((long)pvVar2 + -8) & 2) != 0) {
      return pvVar2;
    }
    if ((*(ulong *)((long)pvVar2 + -8) & 4) == 0) {
      return pvVar2;
    }
    uVar5 = DAT_00506790 * -4;
    if (DAT_00506790 == 0) {
      uVar5 = 0xfffffffffc000000;
    }
    if (*(undefined4 **)(uVar5 & (long)pvVar2 - 0x10U) == &main_arena) {
      return pvVar2;
    }
    __malloc_assert("!p || chunk_is_mmapped (mem2chunk (p)) || &main_arena == arena_for_chunk (mem2chunk (p))"
                    ,"malloc.c",0xdeb,"_mid_memalign");
  }
  piVar3 = *(int **)(in_FS_OFFSET + -0x40);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)get_free_list();
    if (piVar3 != (int *)0x0) goto LAB_00420344;
    piVar3 = (int *)arena_get2_part_0(uVar5 + 0x20 + __size,0);
    pvVar2 = (void *)_int_memalign(piVar3,uVar5,__size);
    if (pvVar2 == (void *)0x0) {
      if (piVar3 == (int *)0x0) goto LAB_0042036a;
      goto code_r0x00420511;
    }
LAB_0042052d:
    if (piVar3 == (int *)0x0) goto LAB_0042036a;
  }
  else {
    LOCK();
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      *piVar3 = 1;
    }
    UNLOCK();
    if (iVar1 != 0) {
      __lll_lock_wait_private(piVar3);
    }
LAB_00420344:
    pvVar2 = (void *)_int_memalign(piVar3,uVar5,__size);
    if (pvVar2 == (void *)0x0) {
code_r0x00420511:
      piVar3 = (int *)arena_get_retry(piVar3,__size);
      pvVar2 = (void *)_int_memalign(piVar3,uVar5,__size);
      goto LAB_0042052d;
    }
  }
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = 0;
  UNLOCK();
  if (1 < iVar1) {
    __lll_lock_wake_private(piVar3);
  }
LAB_0042036a:
  if (pvVar2 == (void *)0x0) {
    return (void *)0x0;
  }
  if ((*(ulong *)((long)pvVar2 + -8) & 2) == 0) {
    piVar4 = &main_arena;
    if ((*(ulong *)((long)pvVar2 + -8) & 4) != 0) {
      uVar5 = DAT_00506790 * -4;
      if (DAT_00506790 == 0) {
        uVar5 = 0xfffffffffc000000;
      }
      piVar4 = *(int **)(uVar5 & (long)pvVar2 - 0x10U);
    }
    if (piVar4 != piVar3) {
      __malloc_assert("!p || chunk_is_mmapped (mem2chunk (p)) || ar_ptr == arena_for_chunk (mem2chunk (p))"
                      ,"malloc.c",0xdfd,"_mid_memalign");
    }
  }
  return pvVar2;
}

// ---- pvalloc @ 004205b0 ----

void * pvalloc(ulong param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  ulong __size;
  long in_FS_OFFSET;
  
  if (__malloc_initialized == '\0') {
    ptmalloc_init_part_0();
  }
  uVar5 = _dl_pagesize - 1;
  if (CARRY8(param_1,uVar5)) {
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0xc;
    return (void *)0x0;
  }
  __size = 1 - _dl_pagesize & param_1 + uVar5;
  if (_dl_pagesize < 0x11) {
    pvVar2 = malloc(__size);
    return pvVar2;
  }
  if (_dl_pagesize < 0x20) {
    uVar6 = 0x20;
  }
  else {
    if (0x8000000000000000 < _dl_pagesize) {
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x16;
      return (void *)0x0;
    }
    uVar6 = _dl_pagesize;
    if (((uVar5 & _dl_pagesize) != 0) && (uVar6 = 0x20, _dl_pagesize != 0x20)) {
      do {
        uVar6 = uVar6 * 2;
      } while (uVar6 < _dl_pagesize);
    }
  }
  if (*(int *)(in_FS_OFFSET + 0x18) == 0) {
    pvVar2 = (void *)_int_memalign(&main_arena,uVar6,__size);
    if (pvVar2 == (void *)0x0) {
      return (void *)0x0;
    }
    if ((*(ulong *)((long)pvVar2 + -8) & 2) != 0) {
      return pvVar2;
    }
    if ((*(ulong *)((long)pvVar2 + -8) & 4) == 0) {
      return pvVar2;
    }
    uVar5 = DAT_00506790 * -4;
    if (DAT_00506790 == 0) {
      uVar5 = 0xfffffffffc000000;
    }
    if (*(undefined4 **)(uVar5 & (long)pvVar2 - 0x10U) == &main_arena) {
      return pvVar2;
    }
    __malloc_assert("!p || chunk_is_mmapped (mem2chunk (p)) || &main_arena == arena_for_chunk (mem2chunk (p))"
                    ,"malloc.c",0xdeb,"_mid_memalign");
  }
  piVar3 = *(int **)(in_FS_OFFSET + -0x40);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)get_free_list();
    if (piVar3 != (int *)0x0) goto LAB_0042063d;
    piVar3 = (int *)arena_get2_part_0(__size + 0x20 + uVar6,0);
    pvVar2 = (void *)_int_memalign(piVar3,uVar6,__size);
    if (pvVar2 == (void *)0x0) {
      if (piVar3 == (int *)0x0) goto LAB_00420663;
      goto code_r0x004207f9;
    }
LAB_00420815:
    if (piVar3 == (int *)0x0) goto LAB_00420663;
  }
  else {
    LOCK();
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      *piVar3 = 1;
    }
    UNLOCK();
    if (iVar1 != 0) {
      __lll_lock_wait_private(piVar3);
    }
LAB_0042063d:
    pvVar2 = (void *)_int_memalign(piVar3,uVar6,__size);
    if (pvVar2 == (void *)0x0) {
code_r0x004207f9:
      piVar3 = (int *)arena_get_retry(piVar3,__size);
      pvVar2 = (void *)_int_memalign(piVar3,uVar6,__size);
      goto LAB_00420815;
    }
  }
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = 0;
  UNLOCK();
  if (1 < iVar1) {
    __lll_lock_wake_private(piVar3);
  }
LAB_00420663:
  if (pvVar2 == (void *)0x0) {
    return (void *)0x0;
  }
  if ((*(ulong *)((long)pvVar2 + -8) & 2) == 0) {
    piVar4 = &main_arena;
    if ((*(ulong *)((long)pvVar2 + -8) & 4) != 0) {
      uVar5 = DAT_00506790 * -4;
      if (DAT_00506790 == 0) {
        uVar5 = 0xfffffffffc000000;
      }
      piVar4 = *(int **)(uVar5 & (long)pvVar2 - 0x10U);
    }
    if (piVar4 != piVar3) {
      __malloc_assert("!p || chunk_is_mmapped (mem2chunk (p)) || ar_ptr == arena_for_chunk (mem2chunk (p))"
                      ,"malloc.c",0xdfd,"_mid_memalign");
    }
  }
  return pvVar2;
}

// ---- mallinfo2 @ 00420ee0 ----

undefined8 * mallinfo2(undefined8 *param_1)

{
  int iVar1;
  int *piVar2;
  long in_FS_OFFSET;
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (__malloc_initialized == '\0') {
    ptmalloc_init_part_0();
  }
  local_88 = (undefined1  [16])0x0;
  piVar2 = &main_arena;
  local_78 = (undefined1  [16])0x0;
  local_68 = (undefined1  [16])0x0;
  local_58 = (undefined1  [16])0x0;
  local_48 = (undefined1  [16])0x0;
  do {
    while( true ) {
      LOCK();
      iVar1 = *piVar2;
      if (iVar1 == 0) {
        *piVar2 = 1;
      }
      UNLOCK();
      if (iVar1 != 0) {
        __lll_lock_wait_private(piVar2);
      }
      int_mallinfo(piVar2,local_88);
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = 0;
      UNLOCK();
      if (1 < iVar1) break;
      piVar2 = *(int **)(piVar2 + 0x21c);
      if (piVar2 == &main_arena) goto LAB_00420f98;
    }
    __lll_lock_wake_private(piVar2);
    piVar2 = *(int **)(piVar2 + 0x21c);
  } while (piVar2 != &main_arena);
LAB_00420f98:
  *param_1 = local_88._0_8_;
  param_1[1] = local_88._8_8_;
  param_1[2] = local_78._0_8_;
  param_1[3] = local_78._8_8_;
  param_1[4] = local_68._0_8_;
  param_1[5] = local_68._8_8_;
  param_1[6] = local_58._0_8_;
  param_1[7] = local_58._8_8_;
  param_1[8] = local_48._0_8_;
  param_1[9] = local_48._8_8_;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return param_1;
}

// ---- mallinfo @ 00421000 ----

undefined4 * mallinfo(undefined4 *param_1)

{
  long in_FS_OFFSET;
  undefined4 local_68 [2];
  undefined4 uStack_60;
  undefined4 local_58;
  undefined4 uStack_50;
  undefined4 local_48;
  undefined4 uStack_40;
  undefined4 local_38;
  undefined4 uStack_30;
  undefined4 local_28;
  undefined4 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  mallinfo2(local_68);
  *param_1 = local_68[0];
  param_1[1] = uStack_60;
  param_1[2] = local_58;
  param_1[3] = uStack_50;
  param_1[4] = local_48;
  param_1[5] = uStack_40;
  param_1[6] = local_38;
  param_1[7] = uStack_30;
  *(ulong *)(param_1 + 8) = CONCAT44(local_20,local_28);
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return param_1;
  }
  __stack_chk_fail();
}

// ---- mallopt @ 004212b0 ----

undefined4 mallopt(undefined4 param_1,int param_2)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  bool bVar4;
  
  uVar2 = (ulong)param_2;
  if (__malloc_initialized == '\0') {
    ptmalloc_init_part_0();
  }
  LOCK();
  bVar4 = main_arena == 0;
  if (bVar4) {
    main_arena = 1;
  }
  UNLOCK();
  if (!bVar4) {
    __lll_lock_wait_private(&main_arena);
  }
  malloc_consolidate(&main_arena);
  iVar1 = main_arena;
  switch(param_1) {
  case 1:
    uVar3 = 0;
    if ((uVar2 < 0xa1) &&
       (global_max_fast = uVar2 + 8 & 0xfffffffffffffff0, uVar3 = param_1, uVar2 < 8)) {
      global_max_fast = 0x10;
    }
    break;
  case 0xfffffff8:
    uVar3 = 1;
    if (0 < param_2) {
      DAT_00506780 = uVar2;
    }
    break;
  case 0xfffffff9:
    uVar3 = 1;
    if (0 < param_2) {
      DAT_00506778 = uVar2;
    }
    break;
  case 0xfffffffa:
    perturb_byte = param_2;
    uVar3 = 1;
    break;
  default:
    uVar3 = 1;
    break;
  case 0xfffffffc:
    DAT_005067a8 = 1;
    DAT_005067a0 = param_2;
    uVar3 = 1;
    break;
  case 0xfffffffd:
    DAT_005067a8 = 1;
    DAT_00506770 = uVar2;
    uVar3 = 1;
    break;
  case 0xfffffffe:
    DAT_005067a8 = 1;
    DAT_00506768 = uVar2;
    uVar3 = 1;
    break;
  case 0xffffffff:
    DAT_005067a8 = 1;
    mp_ = uVar2;
    uVar3 = 1;
  }
  LOCK();
  main_arena = 0;
  UNLOCK();
  if (iVar1 < 2) {
    return uVar3;
  }
  __lll_lock_wake_private(&main_arena);
  return uVar3;
}

// ---- posix_memalign @ 00421490 ----

int posix_memalign(void **__memptr,size_t __alignment,size_t __size)

{
  int iVar1;
  void *pvVar2;
  ulong uVar3;
  int *piVar4;
  int *piVar5;
  long in_FS_OFFSET;
  
  if (__malloc_initialized == '\0') {
    ptmalloc_init_part_0();
  }
  if ((((__alignment >> 3) - 1 & __alignment >> 3) != 0 || (__alignment & 7) != 0) ||
     (__alignment == 0)) {
    return 0x16;
  }
  if (__alignment < 0x11) {
    pvVar2 = malloc(__size);
    if (pvVar2 == (void *)0x0) {
      return 0xc;
    }
    goto LAB_00421640;
  }
  if (__alignment < 0x20) {
    uVar3 = 0x20;
  }
  else {
    if (0x8000000000000000 < __alignment) {
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x16;
      return 0xc;
    }
    uVar3 = __alignment;
    if (((__alignment - 1 & __alignment) != 0) && (uVar3 = 0x20, __alignment != 0x20)) {
      do {
        uVar3 = uVar3 * 2;
      } while (uVar3 < __alignment);
    }
  }
  if (*(int *)(in_FS_OFFSET + 0x18) == 0) {
    pvVar2 = (void *)_int_memalign(&main_arena,uVar3,__size);
    if (pvVar2 == (void *)0x0) {
      return 0xc;
    }
    if (((*(ulong *)((long)pvVar2 + -8) & 2) == 0) && ((*(ulong *)((long)pvVar2 + -8) & 4) != 0)) {
      uVar3 = DAT_00506790 * -4;
      if (DAT_00506790 == 0) {
        uVar3 = 0xfffffffffc000000;
      }
      if (*(undefined4 **)(uVar3 & (long)pvVar2 - 0x10U) != &main_arena) {
        __malloc_assert("!p || chunk_is_mmapped (mem2chunk (p)) || &main_arena == arena_for_chunk (mem2chunk (p))"
                        ,"malloc.c",0xdeb,"_mid_memalign");
      }
    }
    goto LAB_00421640;
  }
  piVar4 = *(int **)(in_FS_OFFSET + -0x40);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)get_free_list();
    if (piVar4 != (int *)0x0) goto LAB_00421528;
    piVar4 = (int *)arena_get2_part_0(uVar3 + 0x20 + __size,0);
    pvVar2 = (void *)_int_memalign(piVar4,uVar3,__size);
    if (pvVar2 != (void *)0x0) goto LAB_00421750;
    if (piVar4 != (int *)0x0) goto code_r0x00421731;
  }
  else {
    LOCK();
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      *piVar4 = 1;
    }
    UNLOCK();
    if (iVar1 != 0) {
      __lll_lock_wait_private(piVar4);
    }
LAB_00421528:
    pvVar2 = (void *)_int_memalign(piVar4,uVar3,__size);
    if (pvVar2 == (void *)0x0) {
code_r0x00421731:
      piVar4 = (int *)arena_get_retry(piVar4,__size);
      pvVar2 = (void *)_int_memalign(piVar4,uVar3,__size);
LAB_00421750:
      if (piVar4 == (int *)0x0) goto LAB_00421550;
    }
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = 0;
    UNLOCK();
    if (1 < iVar1) {
      __lll_lock_wake_private(piVar4);
    }
  }
LAB_00421550:
  if (pvVar2 == (void *)0x0) {
    return 0xc;
  }
  if ((*(ulong *)((long)pvVar2 + -8) & 2) == 0) {
    piVar5 = &main_arena;
    if ((*(ulong *)((long)pvVar2 + -8) & 4) != 0) {
      uVar3 = DAT_00506790 * -4;
      if (DAT_00506790 == 0) {
        uVar3 = 0xfffffffffc000000;
      }
      piVar5 = *(int **)(uVar3 & (long)pvVar2 - 0x10U);
    }
    if (piVar5 != piVar4) {
      __malloc_assert("!p || chunk_is_mmapped (mem2chunk (p)) || ar_ptr == arena_for_chunk (mem2chunk (p))"
                      ,"malloc.c",0xdfd,"_mid_memalign");
    }
  }
LAB_00421640:
  *__memptr = pvVar2;
  return 0;
}

// ---- two_way_long_needle @ 00421ba0 ----

long two_way_long_needle(long param_1,ulong param_2,byte *param_3,ulong param_4)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  ulong *puVar5;
  byte *pbVar6;
  size_t sVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long in_FS_OFFSET;
  bool bVar16;
  ulong local_870;
  ulong local_848 [257];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_4 < 2) {
    local_870 = 1;
    uVar4 = 0;
  }
  else {
    local_870 = 1;
    uVar11 = 1;
    uVar4 = 1;
    uVar8 = 0xffffffffffffffff;
    uVar9 = 0;
    do {
      while (param_3[uVar4] < param_3[uVar8 + uVar11]) {
        uVar11 = 1;
        local_870 = uVar4 - uVar8;
        uVar9 = uVar4;
LAB_00421c06:
        uVar4 = uVar9 + uVar11;
        if (param_4 <= uVar4) goto LAB_00421c3d;
      }
      if (param_3[uVar4] == param_3[uVar8 + uVar11]) {
        if (uVar11 == local_870) {
          uVar9 = uVar9 + uVar11;
          uVar11 = 1;
        }
        else {
          uVar11 = uVar11 + 1;
        }
        goto LAB_00421c06;
      }
      uVar11 = 1;
      local_870 = 1;
      uVar4 = uVar9 + 2;
      uVar8 = uVar9;
      uVar9 = uVar9 + 1;
    } while (uVar4 < param_4);
LAB_00421c3d:
    uVar14 = 1;
    uVar12 = 1;
    uVar4 = 1;
    uVar9 = 0;
    uVar11 = 0xffffffffffffffff;
    do {
      while (uVar13 = uVar9, param_3[uVar11 + uVar12] < param_3[uVar4]) {
        uVar12 = 1;
        uVar14 = uVar4 - uVar11;
        uVar13 = uVar4;
LAB_00421c6e:
        uVar4 = uVar12 + uVar13;
        uVar9 = uVar13;
        if (param_4 <= uVar4) goto LAB_00421ca7;
      }
      if (param_3[uVar11 + uVar12] == param_3[uVar4]) {
        if (uVar14 == uVar12) {
          uVar12 = 1;
          uVar13 = uVar13 + uVar14;
        }
        else {
          uVar12 = uVar12 + 1;
        }
        goto LAB_00421c6e;
      }
      uVar12 = 1;
      uVar14 = 1;
      uVar4 = uVar13 + 2;
      uVar9 = uVar13 + 1;
      uVar11 = uVar13;
    } while (uVar4 < param_4);
LAB_00421ca7:
    uVar4 = uVar8 + 1;
    if (uVar8 + 1 <= uVar11 + 1) {
      uVar4 = uVar11 + 1;
      local_870 = uVar14;
    }
  }
  puVar5 = local_848;
  do {
    *puVar5 = param_4;
    puVar5[1] = param_4;
    puVar5 = puVar5 + 2;
  } while (puVar5 != local_848 + 0x100);
  if (param_4 != 0) {
    pbVar6 = param_3;
    do {
      bVar2 = *pbVar6;
      lVar1 = (param_4 - 1) - (long)pbVar6;
      pbVar6 = pbVar6 + 1;
      local_848[bVar2] = (ulong)(param_3 + lVar1);
    } while (param_3 + param_4 != pbVar6);
  }
  iVar3 = memcmp(param_3,param_3 + local_870,uVar4);
  if (iVar3 != 0) {
    uVar8 = param_4 - uVar4;
    if (param_4 - uVar4 < uVar4) {
      uVar8 = uVar4;
    }
    lVar15 = 0;
    lVar1 = uVar4 - 1;
LAB_00421f33:
    uVar9 = lVar15 + param_4;
    if (param_2 < uVar9) {
      sVar7 = strnlen((char *)(param_1 + param_2),param_4 + 0x200);
      param_2 = param_2 + sVar7;
      if (param_2 < uVar9) goto LAB_00421ea9;
    }
    uVar9 = local_848[*(byte *)(param_1 + -1 + uVar9)];
    if (uVar9 == 0) {
      for (uVar9 = uVar4; uVar9 < param_4 - 1; uVar9 = uVar9 + 1) {
        if (param_3[uVar9] != *(byte *)(param_1 + lVar15 + uVar9)) {
          lVar15 = lVar15 + (1 - uVar4);
          goto LAB_00421f30;
        }
      }
      if (lVar1 == -1) goto LAB_00422006;
      lVar10 = lVar1;
      while (param_3[lVar10] == *(byte *)(lVar10 + 1 + ((lVar15 + lVar1) - uVar4) + param_1)) {
        bVar16 = lVar10 == 0;
        lVar10 = lVar10 + -1;
        if (bVar16) goto LAB_00422006;
      }
      lVar15 = lVar15 + uVar8 + 1;
    }
    else {
LAB_00421f30:
      lVar15 = lVar15 + uVar9;
    }
    goto LAB_00421f33;
  }
  lVar15 = 0;
  uVar8 = 0;
  do {
    while( true ) {
      uVar9 = lVar15 + param_4;
      if (param_2 < uVar9) {
        sVar7 = strnlen((char *)(param_1 + param_2),param_4 + 0x200);
        param_2 = param_2 + sVar7;
        if (param_2 < uVar9) goto LAB_00421ea9;
      }
      uVar9 = local_848[*(byte *)(param_1 + -1 + uVar9)];
      if (uVar9 == 0) break;
      if ((uVar8 != 0) && (uVar9 < local_870)) {
        uVar9 = param_4 - local_870;
      }
LAB_00421d90:
      lVar15 = lVar15 + uVar9;
      uVar8 = 0;
    }
    uVar9 = uVar4;
    if (uVar4 <= uVar8) {
      uVar9 = uVar8;
    }
    for (; uVar9 < param_4 - 1; uVar9 = uVar9 + 1) {
      if (param_3[uVar9] != *(byte *)(param_1 + lVar15 + uVar9)) {
        lVar15 = lVar15 + (1 - uVar4);
        goto LAB_00421d90;
      }
    }
    uVar9 = uVar4 - 1;
    uVar11 = uVar4;
    if (uVar8 < uVar4) {
      do {
        uVar11 = uVar9 + 1;
        if (param_3[uVar9] != *(byte *)(uVar9 + 1 + ((lVar15 + (uVar4 - 1)) - uVar4) + param_1))
        break;
        bVar16 = uVar8 != uVar9;
        uVar9 = uVar9 - 1;
        uVar11 = uVar8;
      } while (bVar16);
    }
    if (uVar11 < uVar8 + 1) goto LAB_00422006;
    lVar15 = lVar15 + local_870;
    uVar8 = param_4 - local_870;
  } while( true );
LAB_00421ea9:
  param_1 = 0;
  goto LAB_00421eab;
LAB_00422006:
  param_1 = param_1 + lVar15;
LAB_00421eab:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return param_1;
}

// ---- stpcpy @ 00422760 ----

char * stpcpy(char *__dest,char *__src)

{
  code *pcVar1;
  
  if ((((uint)DAT_0050db08 & 0x20) != 0) && ((DAT_0050dbf4 & 0x200) != 0)) {
    if (((int)(uint)DAT_0050db08 < 0) && (((uint)DAT_0050db08 & 0x40000000) != 0)) {
      return (char *)__stpcpy_evex;
    }
    if (((uint)DAT_0050db08 & 0x800) != 0) {
      return (char *)__stpcpy_avx2_rtm;
    }
    if ((DAT_0050dbf4 & 0x400) == 0) {
      return (char *)__stpcpy_avx2;
    }
  }
  pcVar1 = __stpcpy_sse2_unaligned;
  if (((DAT_0050dbf4 & 8) == 0) && (pcVar1 = __stpcpy_sse2, (DAT_0050daec._1_1_ & 2) != 0)) {
    pcVar1 = __stpcpy_ssse3;
  }
  return (char *)pcVar1;
}

// ---- rawmemchr @ 00422940 ----

void * rawmemchr(void *__s,int __c)

{
  code *pcVar1;
  
  pcVar1 = __rawmemchr_sse2;
  if ((((uint)DAT_0050db08 & 0x120) == 0x120) && ((DAT_0050dbf4 & 0x200) != 0)) {
    if (((int)(uint)DAT_0050db08 < 0) && (((uint)DAT_0050db08 & 0x40000000) != 0)) {
      pcVar1 = __rawmemchr_evex_rtm;
      if (((uint)DAT_0050db08 & 0x800) == 0) {
        pcVar1 = __rawmemchr_evex;
      }
      return pcVar1;
    }
    pcVar1 = __rawmemchr_avx2_rtm;
    if (((uint)DAT_0050db08 & 0x800) == 0) {
      pcVar1 = __rawmemchr_sse2;
      if ((DAT_0050dbf4 & 0x400) == 0) {
        pcVar1 = __rawmemchr_avx2;
      }
      return pcVar1;
    }
  }
  return pcVar1;
}

// ---- wmempcpy @ 0044bb70 ----

wchar_t * wmempcpy(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  wchar_t *pwVar1;
  
  pwVar1 = (wchar_t *)mempcpy(__s1,__s2,__n << 2);
  return pwVar1;
}

// ---- mbsrtowcs @ 0044bb80 ----

size_t mbsrtowcs(wchar_t *__dst,char **__src,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;
  
  sVar1 = __mbsrtowcs_l();
  return sVar1;
}

// ---- exchange @ 0044cde0 ----

void exchange(long param_1,int *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  
  iVar4 = param_2[0xb];
  iVar5 = *param_2;
  iVar6 = param_2[0xc];
  if ((iVar4 < iVar6) && (iVar6 < iVar5)) {
    lVar19 = (long)iVar6;
    lVar13 = (long)iVar5;
    lVar3 = lVar19 * 8;
    lVar1 = lVar3 + 0x10;
    iVar11 = iVar4;
    do {
      uVar15 = (int)lVar13 - iVar6;
      uVar14 = iVar6 - iVar11;
      if ((int)uVar14 < (int)uVar15) {
        lVar12 = (long)iVar11;
        iVar16 = (int)lVar13 - uVar14;
        lVar18 = lVar12 * 8;
        lVar17 = ((lVar12 - lVar19) + 2 + lVar13) * 8;
        lVar13 = lVar17 + -0x10;
        puVar10 = (undefined8 *)(lVar18 + param_1);
        if ((lVar18 < lVar17 && lVar13 < lVar18 + 0x10) || (uVar14 - 1 < 2)) {
          do {
            uVar7 = *puVar10;
            *puVar10 = puVar10[iVar16 - lVar12];
            puVar10[iVar16 - lVar12] = uVar7;
            puVar10 = puVar10 + 1;
          } while (puVar10 != (undefined8 *)(param_1 + 8 + ((ulong)(uVar14 - 1) + lVar12) * 8));
        }
        else {
          lVar13 = lVar13 + param_1;
          lVar18 = 0;
          do {
            uVar7 = *(undefined8 *)((long)puVar10 + lVar18);
            uVar8 = ((undefined8 *)((long)puVar10 + lVar18))[1];
            puVar2 = (undefined8 *)(lVar13 + lVar18);
            uVar9 = puVar2[1];
            *(undefined8 *)((long)puVar10 + lVar18) = *puVar2;
            ((undefined8 *)((long)puVar10 + lVar18))[1] = uVar9;
            puVar2 = (undefined8 *)(lVar13 + lVar18);
            *puVar2 = uVar7;
            puVar2[1] = uVar8;
            lVar18 = lVar18 + 0x10;
          } while ((ulong)(uVar14 >> 1) << 4 != lVar18);
          if ((uVar14 & 1) != 0) {
            puVar10 = (undefined8 *)(param_1 + (long)(int)(iVar11 + (uVar14 & 0xfffffffe)) * 8);
            puVar2 = (undefined8 *)(param_1 + (long)(int)((uVar14 & 0xfffffffe) + iVar16) * 8);
            uVar7 = *puVar10;
            *puVar10 = *puVar2;
            *puVar2 = uVar7;
          }
        }
        lVar13 = (long)iVar16;
      }
      else {
        lVar17 = (long)iVar11;
        lVar18 = lVar17 * 8 + 0x10;
        lVar12 = lVar17 * 8;
        puVar10 = (undefined8 *)(lVar12 + param_1);
        if (((lVar1 == lVar12 || SBORROW8(lVar1,lVar12) != lVar1 + lVar17 * -8 < 0) ||
             (lVar18 == lVar3 || SBORROW8(lVar18,lVar3) != lVar18 + lVar19 * -8 < 0)) &&
           (1 < uVar15 - 1)) {
          lVar18 = 0;
          do {
            uVar7 = *(undefined8 *)((long)puVar10 + lVar18);
            uVar8 = ((undefined8 *)((long)puVar10 + lVar18))[1];
            puVar2 = (undefined8 *)(param_1 + lVar3 + lVar18);
            uVar9 = puVar2[1];
            *(undefined8 *)((long)puVar10 + lVar18) = *puVar2;
            ((undefined8 *)((long)puVar10 + lVar18))[1] = uVar9;
            puVar2 = (undefined8 *)(param_1 + lVar3 + lVar18);
            *puVar2 = uVar7;
            puVar2[1] = uVar8;
            lVar18 = lVar18 + 0x10;
          } while ((ulong)(uVar15 >> 1) << 4 != lVar18);
          if ((uVar15 & 1) != 0) {
            puVar10 = (undefined8 *)(param_1 + (long)(int)(iVar11 + (uVar15 & 0xfffffffe)) * 8);
            puVar2 = (undefined8 *)(param_1 + (long)(int)((uVar15 & 0xfffffffe) + iVar6) * 8);
            uVar7 = *puVar10;
            *puVar10 = *puVar2;
            *puVar2 = uVar7;
          }
        }
        else {
          do {
            uVar7 = *puVar10;
            *puVar10 = puVar10[lVar19 - lVar17];
            puVar10[lVar19 - lVar17] = uVar7;
            puVar10 = puVar10 + 1;
          } while ((undefined8 *)(param_1 + 8 + ((ulong)(uVar15 - 1) + lVar17) * 8) != puVar10);
        }
        iVar11 = iVar11 + uVar15;
      }
    } while ((iVar6 < (int)lVar13) && (iVar11 < iVar6));
  }
  *(ulong *)(param_2 + 0xb) = CONCAT44(iVar5,(iVar5 - iVar6) + iVar4);
  return;
}

// ---- process_long_option @ 0044d050 ----

int process_long_option(int param_1,undefined8 *param_2,char *param_3,char *param_4,int *param_5,
                       int param_6,int *param_7,int param_8,undefined8 param_9)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  size_t sVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  char *pcVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  char *pcVar15;
  long lVar16;
  int iVar17;
  size_t sVar18;
  char *pcVar19;
  long in_FS_OFFSET;
  undefined1 auStack_c8 [12];
  int local_bc;
  ulong local_b8;
  size_t local_b0;
  int local_a8;
  int local_a4;
  undefined8 local_a0;
  int local_98;
  char local_91;
  char *local_90;
  undefined8 *local_88;
  int *local_80;
  char *local_78;
  char *local_70;
  char *local_68;
  int local_60;
  int local_5c;
  int *local_58;
  char *local_50;
  long local_40;
  
  puVar13 = auStack_c8;
  pcVar2 = *(char **)(param_7 + 8);
  local_58 = param_7;
  local_a0 = param_9;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_91 = *pcVar2;
  pcVar15 = pcVar2;
  if ((local_91 == '=') || (local_91 == '\0')) {
    sVar18 = 0;
  }
  else {
    do {
      pcVar12 = pcVar15 + 1;
      pcVar15 = pcVar15 + 1;
      if (*pcVar12 == '\0') break;
    } while (*pcVar12 != '=');
    sVar18 = (long)pcVar15 - (long)pcVar2;
  }
  local_5c = 0;
  pcVar12 = *(char **)param_4;
  puVar14 = auStack_c8;
  local_98 = param_1;
  local_90 = param_3;
  local_88 = param_2;
  local_80 = param_5;
  local_70 = pcVar12;
  local_60 = param_6;
  local_50 = param_4;
  if (pcVar12 != (char *)0x0) {
    iVar7 = 0;
    local_68 = pcVar15;
    do {
      iVar17 = iVar7;
      iVar7 = strncmp(pcVar12,pcVar2,sVar18);
      if ((iVar7 == 0) &&
         (sVar8 = strlen(pcVar12), puVar14 = auStack_c8, pcVar15 = local_68, sVar8 == sVar18))
      goto LAB_0044d300;
      pcVar19 = local_68;
      pcVar15 = local_70;
      pcVar12 = *(char **)(param_4 + 0x20);
      param_4 = param_4 + 0x20;
      iVar7 = iVar17 + 1;
    } while (pcVar12 != (char *)0x0);
    local_b0 = (size_t)iVar7;
    lVar16 = 0;
    local_b8 = local_b0 + 0x17 & 0xfffffffffffffff0;
    local_a4 = -1;
    local_68 = (char *)((ulong)local_68 & 0xffffffff00000000);
    local_a8 = 0;
    local_70 = pcVar19;
    local_78 = (char *)0x0;
    pcVar12 = (char *)0x0;
    pcVar19 = local_50;
    local_bc = iVar7;
    local_5c = iVar17;
    do {
      while( true ) {
        param_4 = pcVar19;
        *(undefined8 *)(puVar13 + -8) = 0x44d1bc;
        iVar7 = strncmp(pcVar15,pcVar2,sVar18);
        sVar8 = local_b0;
        if (iVar7 == 0) break;
LAB_0044d200:
        pcVar15 = *(char **)(param_4 + 0x20);
        pcVar19 = param_4 + 0x20;
        lVar16 = lVar16 + 1;
        param_4 = pcVar12;
        if (pcVar15 == (char *)0x0) goto LAB_0044d211;
      }
      if (pcVar12 != (char *)0x0) {
        if (((((local_60 != 0) || (*(int *)(pcVar12 + 8) != *(int *)(param_4 + 8))) ||
             (*(long *)(pcVar12 + 0x10) != *(long *)(param_4 + 0x10))) ||
            (*(int *)(pcVar12 + 0x18) != *(int *)(param_4 + 0x18))) && ((int)local_68 == 0)) {
          if (param_8 == 0) {
            local_68 = (char *)CONCAT44(local_68._4_4_,1);
            if (local_78 != (char *)0x0) {
              local_78[lVar16] = '\x01';
            }
          }
          else {
            if (local_78 == (char *)0x0) {
              *(undefined8 *)(puVar13 + -8) = 0x44d40e;
              iVar7 = __libc_alloca_cutoff(sVar8);
              sVar8 = local_b0;
              if ((local_bc < 0x1001) || (iVar7 != 0)) {
                for (puVar14 = puVar13; puVar14 != puVar13 + -(local_b8 & 0xfffffffffffff000);
                    puVar14 = puVar14 + -0x1000) {
                  *(undefined8 *)(puVar14 + -8) = *(undefined8 *)(puVar14 + -8);
                }
                uVar11 = (ulong)((uint)local_b8 & 0xfff);
                lVar5 = -uVar11;
                puVar13 = puVar14 + lVar5;
                if (uVar11 != 0) {
                  *(undefined8 *)(puVar14 + -8) = *(undefined8 *)(puVar14 + -8);
                }
                pcVar15 = (char *)((ulong)(puVar14 + lVar5 + 0xf) & 0xfffffffffffffff0);
              }
              else {
                *(undefined8 *)(puVar13 + -8) = 0x44d432;
                pcVar15 = (char *)malloc(sVar8);
                if (pcVar15 == (char *)0x0) {
                  local_68 = (char *)CONCAT44(local_68._4_4_,1);
                  local_78 = pcVar15;
                  goto LAB_0044d200;
                }
                local_a8 = 1;
              }
              sVar8 = local_b0;
              local_78 = pcVar15;
              *(undefined8 *)(puVar13 + -8) = 0x44d45a;
              memset(pcVar15,0,sVar8);
              local_78[local_a4] = '\x01';
            }
            local_78[lVar16] = '\x01';
          }
        }
        goto LAB_0044d200;
      }
      pcVar15 = *(char **)(param_4 + 0x20);
      local_a4 = (int)lVar16;
      lVar16 = lVar16 + 1;
      pcVar12 = param_4;
      pcVar19 = param_4 + 0x20;
    } while (pcVar15 != (char *)0x0);
LAB_0044d211:
    pcVar15 = local_78;
    if ((local_78 != (char *)0x0) || ((int)local_68 != 0)) {
      pcVar12 = pcVar15;
      if (param_8 != 0) {
        uVar3 = *local_88;
        if ((int)local_68 == 0) {
          *(undefined8 *)(puVar13 + -8) = 0x44d618;
          uVar9 = dcgettext(&_libc_intl_domainname,
                            "%s: option \'%s%s\' is ambiguous; possibilities:",5);
          uVar4 = local_a0;
          *(undefined8 *)(puVar13 + -8) = 0x44d63d;
          __fxprintf_nocancel(stderr,uVar9,uVar3,uVar4,pcVar2);
          pcVar19 = local_50;
          uVar3 = local_a0;
          local_50 = pcVar15;
          pcVar2 = pcVar15 + (long)local_5c + 1;
          do {
            if (*pcVar15 != '\0') {
              uVar4 = *(undefined8 *)pcVar19;
              *(undefined8 *)(puVar13 + -8) = 0x44d68a;
              __fxprintf_nocancel(stderr," \'%s%s\'",uVar3,uVar4);
            }
            pcVar12 = local_50;
            pcVar15 = pcVar15 + 1;
            pcVar19 = pcVar19 + 0x20;
          } while (pcVar2 != pcVar15);
          *(undefined8 *)(puVar13 + -8) = 0x44d6a5;
          __fxprintf_nocancel(stderr,&DAT_004d0c8a);
        }
        else {
          *(undefined8 *)(puVar13 + -8) = 0x44d4a1;
          uVar9 = dcgettext(&_libc_intl_domainname,"%s: option \'%s%s\' is ambiguous\n",5);
          uVar4 = local_a0;
          *(undefined8 *)(puVar13 + -8) = 0x44d4bf;
          __fxprintf_nocancel(stderr,uVar9,uVar3,uVar4,pcVar2);
        }
      }
      if (local_a8 != 0) {
        *(undefined8 *)(puVar13 + -8) = 0x44d596;
        free(pcVar12);
      }
      piVar6 = local_58;
      pcVar2 = *(char **)(local_58 + 8);
      *(undefined8 *)(puVar13 + -8) = 0x44d4dd;
      sVar18 = strlen(pcVar2);
      *piVar6 = *piVar6 + 1;
      piVar6[2] = 0;
      iVar7 = 0x3f;
      *(char **)(piVar6 + 8) = pcVar2 + sVar18;
      goto LAB_0044d34b;
    }
    puVar14 = puVar13;
    if (param_4 != (char *)0x0) {
      pcVar15 = local_70;
      iVar17 = local_a4;
LAB_0044d300:
      local_5c = iVar17;
      puVar13 = puVar14;
      iVar17 = *(int *)(param_4 + 8);
      iVar1 = *local_58;
      local_58[8] = 0;
      local_58[9] = 0;
      iVar7 = iVar1 + 1;
      *local_58 = iVar7;
      if (*pcVar15 == '\0') {
        if (iVar17 == 1) {
          if (local_98 <= iVar7) {
            if (param_8 != 0) {
              uVar3 = *(undefined8 *)param_4;
              uVar4 = *local_88;
              *(undefined8 *)(puVar13 + -8) = 0x44d6cc;
              uVar10 = dcgettext(&_libc_intl_domainname,"%s: option \'%s%s\' requires an argument\n"
                                 ,5);
              uVar9 = local_a0;
              *(undefined8 *)(puVar13 + -8) = 0x44d6ea;
              __fxprintf_nocancel(stderr,uVar10,uVar4,uVar9,uVar3);
            }
            local_58[2] = *(int *)(param_4 + 0x18);
            iVar7 = (uint)(*local_90 != ':') * 5 + 0x3a;
            goto LAB_0044d34b;
          }
          *local_58 = iVar1 + 2;
          *(undefined8 *)(local_58 + 4) = local_88[iVar7];
        }
      }
      else {
        if (iVar17 == 0) {
          if (param_8 != 0) {
            uVar3 = *(undefined8 *)param_4;
            uVar4 = *local_88;
            *(undefined8 *)(puVar13 + -8) = 0x44d56e;
            uVar10 = dcgettext(&_libc_intl_domainname,
                               "%s: option \'%s%s\' doesn\'t allow an argument\n",5);
            uVar9 = local_a0;
            *(undefined8 *)(puVar13 + -8) = 0x44d58c;
            __fxprintf_nocancel(stderr,uVar10,uVar4,uVar9,uVar3);
          }
          local_58[2] = *(int *)(param_4 + 0x18);
          iVar7 = 0x3f;
          goto LAB_0044d34b;
        }
        *(char **)(local_58 + 4) = pcVar15 + 1;
      }
      if (local_80 != (int *)0x0) {
        *local_80 = local_5c;
      }
      iVar7 = *(int *)(param_4 + 0x18);
      if (*(int **)(param_4 + 0x10) != (int *)0x0) {
        **(int **)(param_4 + 0x10) = iVar7;
        iVar7 = 0;
      }
      goto LAB_0044d34b;
    }
  }
  puVar13 = puVar14;
  pcVar15 = local_90;
  if ((local_60 != 0) && (*(char *)(local_88[*local_58] + 1) != '-')) {
    iVar7 = (int)local_91;
    *(undefined8 *)(puVar13 + -8) = 0x44d267;
    pcVar15 = strchr(pcVar15,iVar7);
    if (pcVar15 != (char *)0x0) {
      iVar7 = -1;
      goto LAB_0044d34b;
    }
  }
  if (param_8 != 0) {
    uVar3 = *local_88;
    *(undefined8 *)(puVar13 + -8) = 0x44d3df;
    uVar9 = dcgettext(&_libc_intl_domainname,"%s: unrecognized option \'%s%s\'\n",5);
    uVar4 = local_a0;
    *(undefined8 *)(puVar13 + -8) = 0x44d3fd;
    __fxprintf_nocancel(stderr,uVar9,uVar3,uVar4,pcVar2);
  }
  *local_58 = *local_58 + 1;
  local_58[8] = 0;
  local_58[9] = 0;
  local_58[2] = 0;
  iVar7 = 0x3f;
LAB_0044d34b:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    *(undefined8 *)(puVar13 + -8) = 0x44d702;
    __stack_chk_fail();
  }
  return iVar7;
}

// ---- sched_getparam @ 0044de60 ----
int sched_getparam(__pid_t __pid,sched_param *__param)

{
  syscall();
  return 0x8f;
}

// ---- sched_setscheduler @ 0044de90 ----
int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
  syscall();
  return 0x90;
}

// ---- sched_getscheduler @ 0044dec0 ----
int sched_getscheduler(__pid_t __pid)

{
  syscall();
  return 0x91;
}

// ---- sched_yield @ 0044def0 ----
int sched_yield(void)

{
  syscall();
  return 0x18;
}

// ---- sched_get_priority_max @ 0044df20 ----
int sched_get_priority_max(int __algorithm)

{
  syscall();
  return 0x92;
}

// ---- sched_get_priority_min @ 0044df50 ----
int sched_get_priority_min(int __algorithm)

{
  syscall();
  return 0x93;
}

// ---- prefixcmp @ 0044df80 ----

int prefixcmp(long param_1,long param_2)

{
  int iVar1;
  
  iVar1 = 1;
  if (*(uint *)(param_2 + 0x10) <= *(uint *)(param_1 + 0x10)) {
    iVar1 = -(uint)(*(uint *)(param_1 + 0x10) != *(uint *)(param_2 + 0x10));
  }
  return iVar1;
}

// ---- scopecmp @ 0044dfa0 ----

ulong scopecmp(long param_1,long param_2)

{
  ulong uVar1;
  
  uVar1 = 0xffffffff;
  if (*(uint *)(param_1 + 4) <= *(uint *)(param_2 + 4)) {
    uVar1 = (ulong)(*(uint *)(param_1 + 4) != *(uint *)(param_2 + 4));
  }
  return uVar1;
}

// ---- in6aicmp @ 0044dfc0 ----

void in6aicmp(long param_1,long param_2)

{
  memcmp((void *)(param_1 + 8),(void *)(param_2 + 8),0x10);
  return;
}

// ---- match_prefix @ 0044dfe0 ----

undefined4 match_prefix(short *param_1,byte *param_2,undefined4 param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  short *psVar4;
  byte *pbVar5;
  byte bVar6;
  long in_FS_OFFSET;
  short local_38;
  short local_36;
  undefined4 local_34;
  undefined8 local_30;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  undefined4 local_20;
  long local_10;
  
  psVar4 = &local_38;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (*param_1 == 2) {
    bVar6 = 0;
    local_38 = 10;
    local_36 = param_1[1];
    local_34 = 0;
    local_30 = 0;
    local_28 = 0;
    local_26 = 0xffff;
    local_24 = *(undefined4 *)(param_1 + 2);
    local_20 = 0;
  }
  else {
    if (*param_1 != 10) {
LAB_0044e06e:
      if (*(long *)(in_FS_OFFSET + 0x28) == *(long *)(in_FS_OFFSET + 0x28)) {
        return param_3;
      }
      __stack_chk_fail();
    }
    bVar6 = *(byte *)(param_1 + 4);
    psVar4 = param_1;
  }
  uVar2 = *(uint *)(param_2 + 0x10);
  pbVar1 = (byte *)(psVar4 + 4);
  pbVar5 = param_2;
  if (uVar2 < 8) goto LAB_0044e057;
  do {
    while (pbVar3 = pbVar1, *param_2 == *pbVar3) {
      uVar2 = uVar2 - 8;
      param_2 = param_2 + 1;
      pbVar1 = pbVar3 + 1;
      if (uVar2 < 8) {
        uVar2 = (uint)(pbVar3[1] ^ *param_2) & 0xff00 >> ((byte)uVar2 & 0x1f);
        goto joined_r0x0044e098;
      }
    }
    while( true ) {
      param_2 = pbVar5 + 0x18;
      uVar2 = *(uint *)(pbVar5 + 0x28);
      pbVar1 = (byte *)(psVar4 + 4);
      pbVar5 = param_2;
      if (7 < uVar2) break;
LAB_0044e057:
      uVar2 = (uint)(bVar6 ^ *param_2) & 0xff00 >> ((byte)uVar2 & 0x1f);
      pbVar5 = param_2;
joined_r0x0044e098:
      if (uVar2 == 0) {
        param_3 = *(undefined4 *)(pbVar5 + 0x14);
        goto LAB_0044e06e;
      }
    }
  } while( true );
}

// ---- add_prefixlist @ 0044e100 ----

bool add_prefixlist(undefined8 *param_1,long *param_2,byte *param_3,char *param_4,char *param_5,
                   undefined8 *param_6)

{
  undefined8 uVar1;
  int iVar2;
  char *pcVar3;
  uintmax_t uVar4;
  uintmax_t uVar5;
  undefined8 *puVar6;
  bool bVar7;
  long in_FS_OFFSET;
  char *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(in_FS_OFFSET + -0x58) = 0;
  pcVar3 = strchr(param_4,0x2f);
  if (pcVar3 == (char *)0x0) {
    *param_6 = 0;
    iVar2 = inet_pton(10,param_4,&local_58);
    if ((iVar2 != 0) && (*local_60 == '\0')) {
      uVar4 = 0x80;
      goto LAB_0044e212;
    }
  }
  else {
    *pcVar3 = '\0';
    *param_6 = pcVar3 + 1;
    iVar2 = inet_pton(10,param_4,&local_58);
    if ((((iVar2 != 0) && (uVar4 = strtouq(pcVar3 + 1,&local_60,10), uVar4 != 0xffffffffffffffff))
        && (*local_60 == '\0')) && (uVar4 < 0x81)) {
LAB_0044e212:
      bVar7 = true;
      uVar5 = strtouq(param_5,&local_60,10);
      if (uVar5 == 0xffffffffffffffff) goto LAB_0044e17a;
      bVar7 = *local_60 == '\0' && uVar5 < 0x80000000;
      if (*local_60 == '\0' && uVar5 < 0x80000000) {
        puVar6 = (undefined8 *)malloc(0x20);
        if (puVar6 == (undefined8 *)0x0) {
          bVar7 = false;
        }
        else {
          uVar1 = *param_1;
          *param_1 = puVar6;
          *(int *)(puVar6 + 2) = (int)uVar4;
          *puVar6 = local_58;
          puVar6[1] = uStack_50;
          *(int *)((long)puVar6 + 0x14) = (int)uVar5;
          puVar6[3] = uVar1;
          *param_2 = *param_2 + 1;
          *param_3 = *param_3 | uVar4 == 0;
        }
        goto LAB_0044e17a;
      }
    }
  }
  bVar7 = true;
LAB_0044e17a:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return bVar7;
}

// ---- convert_hostent_to_gaih_addrtuple @ 0044e2b0 ----

undefined8
convert_hostent_to_gaih_addrtuple(long param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined4 *__src;
  undefined8 *puVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  if (*(long *)param_3[3] == 0) {
    return 1;
  }
  lVar8 = 0;
  do {
    lVar8 = lVar8 + 1;
  } while (((long *)param_3[3])[lVar8] != 0);
  if (lVar8 == 0) {
    return 1;
  }
  if (0x10 < *(uint *)((long)param_3 + 0x14)) {
    return 1;
  }
  puVar2 = (undefined8 *)*param_4;
  if (puVar2 == (undefined8 *)0x0) {
    lVar10 = 0;
    lVar9 = lVar8;
  }
  else {
    lVar10 = 0;
    puVar3 = puVar2;
    do {
      puVar3 = (undefined8 *)*puVar3;
      lVar10 = lVar10 + 1;
    } while (puVar3 != (undefined8 *)0x0);
    lVar9 = lVar10 + lVar8;
  }
  pvVar4 = realloc(puVar2,lVar9 * 0x28);
  if (pvVar4 == (void *)0x0) {
LAB_0044e4b6:
    uVar6 = 0;
  }
  else {
    *param_4 = pvVar4;
    *(bool *)((long)param_4 + 0x19) = param_2 == 10;
    *(undefined1 *)(param_4 + 3) = 1;
    if (param_4[2] == 0) {
      pcVar7 = strdup((char *)*param_3);
      param_4[2] = pcVar7;
      if (pcVar7 == (char *)0x0) goto LAB_0044e4b6;
    }
    if (lVar10 != 0) {
      puVar2 = (undefined8 *)pvVar4;
      do {
        pvVar5 = puVar2 + 5;
        *puVar2 = pvVar5;
        puVar2 = (undefined8 *)pvVar5;
      } while (pvVar5 != (void *)((long)pvVar4 + lVar10 * 0x28));
    }
    puVar2 = (undefined8 *)((long)pvVar4 + lVar10 * 0x28);
    memset(puVar2,0,lVar8 * 0x28);
    if (param_2 == 2) {
      lVar9 = 0;
      pvVar4 = (void *)((long)puVar2 + 0x14);
      do {
        while (__src = *(undefined4 **)(param_3[3] + lVar9), *(int *)(param_1 + 4) != 10) {
          *(undefined4 *)((long)pvVar4 + -4) = 2;
          lVar9 = lVar9 + 8;
          pvVar4 = memcpy(pvVar4,__src,(long)*(int *)((long)param_3 + 0x14));
          *(long *)((long)pvVar4 + -0x14) = (long)pvVar4 + 0x14;
          pvVar4 = (void *)((long)pvVar4 + 0x28);
          if (lVar9 == lVar8 * 8) goto LAB_0044e3fa;
        }
        *(undefined4 *)((long)pvVar4 + -4) = 10;
        uVar1 = *__src;
        lVar9 = lVar9 + 8;
        *(undefined4 *)((long)pvVar4 + 8) = 0xffff0000;
        *(undefined4 *)((long)pvVar4 + 0xc) = uVar1;
        *(long *)((long)pvVar4 + -0x14) = (long)pvVar4 + 0x14;
        pvVar4 = (void *)((long)pvVar4 + 0x28);
      } while (lVar8 * 8 != lVar9);
    }
    else {
      lVar9 = 0;
      puVar3 = puVar2;
      do {
        pvVar4 = *(void **)(param_3[3] + lVar9);
        *(int *)(puVar3 + 2) = param_2;
        lVar9 = lVar9 + 8;
        memcpy((void *)((long)puVar3 + 0x14),pvVar4,(long)*(int *)((long)param_3 + 0x14));
        *puVar3 = puVar3 + 5;
        puVar3 = puVar3 + 5;
      } while (lVar9 != lVar8 * 8);
    }
LAB_0044e3fa:
    puVar2[lVar8 * 5 + -5] = 0;
    uVar6 = 1;
  }
  return uVar6;
}

// ---- rfc3484_sort @ 0044e750 ----

undefined8 rfc3484_sort(ulong *param_1,ulong *param_2,long *param_3)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  long *plVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  long *plVar19;
  uint uVar20;
  long *plVar21;
  long *plVar22;
  undefined8 uVar23;
  long in_FS_OFFSET;
  int local_7c;
  int local_68;
  int local_48;
  int local_44;
  long local_40;
  
  uVar3 = *param_1;
  uVar4 = *param_2;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar19 = (long *)(uVar3 * 0x30 + *param_3);
  plVar13 = (long *)(uVar4 * 0x30 + *param_3);
  cVar2 = *(char *)((long)plVar19 + 0x25);
  if (cVar2 == '\0') {
    if (*(char *)((long)plVar13 + 0x25) == '\0') {
      uVar14 = *(undefined8 *)(*plVar19 + 0x18);
      local_7c = get_scope(uVar14);
      uVar23 = *(undefined8 *)(*plVar13 + 0x18);
      local_68 = get_scope(uVar23);
LAB_0044e934:
      uVar6 = precedence;
      iVar8 = match_prefix(uVar14,precedence,0);
      iVar9 = match_prefix(uVar23,uVar6,0);
      if (iVar9 < iVar8) goto LAB_0044e970;
      if (iVar9 <= iVar8) {
        if (cVar2 != '\0') {
          iVar8 = (int)plVar19[5];
          iVar9 = (int)plVar13[5];
          if (iVar8 != iVar9) {
            local_48 = *(int *)((long)plVar19 + 0x2c);
            local_44 = *(int *)((long)plVar13 + 0x2c);
            if (local_48 == -1) {
LAB_0044ea70:
              local_48 = 0;
              if (local_44 == -1) {
LAB_0044eb3c:
                local_44 = 0;
              }
              else {
                iVar9 = -1;
              }
              __check_native(iVar8,&local_48,iVar9,&local_44);
              lVar15 = (long)(int)param_3[1];
              if (0 < (int)param_3[1]) {
                if (iVar8 == -1) {
                  if (iVar9 != -1) {
                    lVar5 = *param_3;
                    lVar16 = 0;
                    do {
                      lVar1 = lVar5 + lVar16;
                      if (iVar9 == *(int *)(lVar1 + 0x28)) {
                        if ((*(int *)(lVar1 + 0x2c) != -1) && (local_44 != *(int *)(lVar1 + 0x2c)))
                        goto LAB_0044ee08;
                        *(int *)(lVar1 + 0x2c) = local_44;
                      }
                      lVar16 = lVar16 + 0x30;
                    } while (lVar16 != lVar15 * 0x30);
                  }
                }
                else if (iVar9 == -1) {
                  lVar5 = *param_3;
                  lVar16 = 0;
                  do {
                    lVar1 = lVar5 + lVar16;
                    if (*(int *)(lVar1 + 0x28) == iVar8) {
                      if ((*(int *)(lVar1 + 0x2c) != -1) && (local_48 != *(int *)(lVar1 + 0x2c)))
                      goto LAB_0044ee27;
                      *(int *)(lVar1 + 0x2c) = local_48;
                    }
                    lVar16 = lVar16 + 0x30;
                  } while (lVar15 * 0x30 != lVar16);
                }
                else {
                  lVar5 = *param_3;
                  lVar16 = 0;
                  do {
                    lVar1 = lVar5 + lVar16;
                    if (*(int *)(lVar1 + 0x28) == iVar8) {
                      if ((*(int *)(lVar1 + 0x2c) != -1) && (*(int *)(lVar1 + 0x2c) != local_48)) {
LAB_0044ee27:
                        __assert_fail("src->results[i].native == -1 || src->results[i].native == a1_native"
                                      ,"../sysdeps/posix/getaddrinfo.c",0x640,__PRETTY_FUNCTION___2)
                        ;
                      }
                      *(int *)(lVar1 + 0x2c) = local_48;
                    }
                    else if (*(int *)(lVar1 + 0x28) == iVar9) {
                      if ((*(int *)(lVar1 + 0x2c) != -1) && (*(int *)(lVar1 + 0x2c) != local_44)) {
LAB_0044ee08:
                        __assert_fail("src->results[i].native == -1 || src->results[i].native == a2_native"
                                      ,"../sysdeps/posix/getaddrinfo.c",0x646,__PRETTY_FUNCTION___2)
                        ;
                      }
                      *(int *)(lVar1 + 0x2c) = local_44;
                    }
                    lVar16 = lVar16 + 0x30;
                  } while (lVar15 * 0x30 != lVar16);
                }
              }
            }
            else if (local_44 == -1) {
              if (local_48 == -1) goto LAB_0044ea70;
              iVar8 = -1;
              goto LAB_0044eb3c;
            }
            if (local_48 == 0) {
              if (local_44 != 0) goto LAB_0044e8f0;
            }
            else if (local_44 == 0) goto LAB_0044e970;
          }
        }
        if (local_7c < local_68) goto LAB_0044e970;
        if (local_7c <= local_68) {
          if (*(char *)((long)plVar19 + 0x25) != '\0') {
            lVar15 = *plVar19;
            lVar5 = *plVar13;
            iVar8 = *(int *)(lVar15 + 4);
            if (iVar8 == *(int *)(lVar5 + 4)) {
              if (iVar8 == 2) {
                if ((short)plVar19[1] != 2) {
                  __assert_fail("a1->source_addr.sin6_family == PF_INET",
                                "../sysdeps/posix/getaddrinfo.c",0x664,__PRETTY_FUNCTION___2);
                }
                if ((short)plVar13[1] != 2) {
                  __assert_fail("a2->source_addr.sin6_family == PF_INET",
                                "../sysdeps/posix/getaddrinfo.c",0x665,__PRETTY_FUNCTION___2);
                }
                uVar12 = *(uint *)((long)plVar19 + 0xc) ^ *(uint *)(*(long *)(lVar15 + 0x18) + 4);
                uVar20 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                         uVar12 << 0x18;
                uVar12 = *(uint *)((long)plVar13 + 0xc) ^ *(uint *)(*(long *)(lVar5 + 0x18) + 4);
                uVar12 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                         uVar12 << 0x18;
                uVar17 = -1 << (-*(char *)((long)plVar13 + 0x27) & 0x1fU) & uVar12;
                iVar8 = 0;
                if ((-1 << (-*(char *)((long)plVar19 + 0x27) & 0x1fU) & uVar20) == 0) {
                  uVar18 = 0x80000000;
                  do {
                    if ((uVar20 & uVar18) != 0) {
                      if (uVar17 == 0) goto LAB_0044ed49;
                      if (iVar8 == 0) goto LAB_0044ea1d;
                      goto LAB_0044e970;
                    }
                    iVar8 = iVar8 + 1;
                    uVar18 = uVar18 >> 1;
                  } while (iVar8 != 0x20);
                  if (uVar17 != 0) goto LAB_0044e970;
                }
                else if (uVar17 != 0) goto LAB_0044ea1d;
LAB_0044ed49:
                iVar9 = 0;
                uVar20 = 0x80000000;
                do {
                  if ((uVar20 & uVar12) != 0) goto LAB_0044ec0e;
                  iVar9 = iVar9 + 1;
                  uVar20 = uVar20 >> 1;
                } while (iVar9 != 0x20);
                goto LAB_0044ec16;
              }
              if (iVar8 == 10) {
                if ((short)plVar19[1] != 10) {
                  __assert_fail("a1->source_addr.sin6_family == PF_INET6",
                                "../sysdeps/posix/getaddrinfo.c",0x683,__PRETTY_FUNCTION___2);
                }
                if ((short)plVar13[1] != 10) {
                  __assert_fail("a2->source_addr.sin6_family == PF_INET6",
                                "../sysdeps/posix/getaddrinfo.c",0x684,__PRETTY_FUNCTION___2);
                }
                lVar15 = *(long *)(lVar15 + 0x18);
                uVar12 = *(uint *)(plVar19 + 2);
                lVar5 = *(long *)(lVar5 + 0x18);
                uVar20 = *(uint *)(plVar13 + 2);
                uVar17 = *(uint *)(lVar15 + 8);
                uVar18 = *(uint *)(lVar5 + 8);
                if ((uVar17 == uVar12) && (uVar20 == uVar18)) {
                  uVar17 = *(uint *)(lVar15 + 0xc);
                  uVar12 = *(uint *)((long)plVar19 + 0x14);
                  uVar18 = *(uint *)(lVar5 + 0xc);
                  uVar20 = *(uint *)((long)plVar13 + 0x14);
                  if ((uVar12 == uVar17) && (uVar20 == uVar18)) {
                    uVar17 = *(uint *)(lVar15 + 0x10);
                    uVar12 = *(uint *)(plVar19 + 3);
                    uVar18 = *(uint *)(lVar5 + 0x10);
                    uVar20 = *(uint *)(plVar13 + 3);
                    if ((uVar12 == uVar17) && (uVar20 == uVar18)) {
                      uVar17 = *(uint *)(lVar15 + 0x14);
                      uVar12 = *(uint *)((long)plVar19 + 0x1c);
                      uVar18 = *(uint *)(lVar5 + 0x14);
                      uVar20 = *(uint *)((long)plVar13 + 0x1c);
                      if ((uVar17 == uVar12) && (uVar18 == uVar20)) goto LAB_0044ea1d;
                    }
                  }
                }
                uVar12 = uVar12 ^ uVar17;
                uVar17 = 0x80000000;
                iVar8 = 0;
                do {
                  if (((uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                       uVar12 << 0x18) & uVar17) != 0) break;
                  iVar8 = iVar8 + 1;
                  uVar17 = uVar17 >> 1;
                } while (iVar8 != 0x20);
                uVar20 = uVar20 ^ uVar18;
                iVar9 = 0;
                uVar12 = 0x80000000;
                do {
                  if (((uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                       uVar20 << 0x18) & uVar12) != 0) goto LAB_0044ec0e;
                  iVar9 = iVar9 + 1;
                  uVar12 = uVar12 >> 1;
                } while (iVar9 != 0x20);
                goto LAB_0044ec16;
              }
            }
          }
          goto LAB_0044ea1d;
        }
      }
    }
  }
  else {
    if (*(char *)((long)plVar13 + 0x25) == '\0') goto LAB_0044e970;
    plVar21 = plVar19 + 1;
    plVar22 = plVar13 + 1;
    uVar14 = *(undefined8 *)(*plVar19 + 0x18);
    local_7c = get_scope(uVar14);
    uVar23 = *(undefined8 *)(*plVar13 + 0x18);
    local_68 = get_scope(uVar23);
    iVar8 = get_scope(plVar21);
    iVar9 = get_scope(plVar22);
    uVar6 = labels;
    if (iVar8 == local_7c) {
      if (iVar9 != local_68) goto LAB_0044e970;
      if (iVar8 != local_7c) goto LAB_0044ea30;
    }
    else {
LAB_0044ea30:
      if (iVar9 == local_68) goto LAB_0044e8f0;
    }
    bVar7 = *(byte *)((long)plVar13 + 0x26) & 1;
    if ((*(byte *)((long)plVar19 + 0x26) & 1) == 0) {
      if (bVar7 != 0) goto LAB_0044e970;
    }
    else if (bVar7 == 0) goto LAB_0044e8f0;
    bVar7 = *(byte *)((long)plVar13 + 0x26) & 2;
    if ((*(byte *)((long)plVar19 + 0x26) & 2) == 0) {
      if (bVar7 != 0) goto LAB_0044e8f0;
    }
    else if (bVar7 == 0) goto LAB_0044e970;
    iVar8 = match_prefix(uVar14,labels,0x7fffffff);
    iVar9 = match_prefix(plVar21,uVar6,0x7fffffff);
    iVar10 = match_prefix(uVar23,uVar6,0x7fffffff);
    iVar11 = match_prefix(plVar22,uVar6,0x7fffffff);
    if (iVar8 == iVar9) {
      if (iVar10 != iVar11) goto LAB_0044e970;
      if (iVar8 == iVar9) goto LAB_0044e934;
    }
    if (iVar10 != iVar11) goto LAB_0044e934;
  }
  goto LAB_0044e8f0;
LAB_0044ec0e:
  if (iVar9 < iVar8) goto LAB_0044e970;
LAB_0044ec16:
  if (iVar9 <= iVar8) {
LAB_0044ea1d:
    if (uVar3 < uVar4) {
LAB_0044e970:
      uVar14 = 0xffffffff;
      goto LAB_0044e975;
    }
  }
LAB_0044e8f0:
  uVar14 = 1;
LAB_0044e975:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return uVar14;
}

// ---- mprotect @ 00453330 ----
int mprotect(void *__addr,size_t __len,int __prot)

{
  syscall();
  return 10;
}

// ---- madvise @ 00453360 ----
int madvise(void *__addr,size_t __len,int __advice)

{
  syscall();
  return 0x1c;
}

// ---- trecurse @ 00453390 ----

void trecurse(long param_1,code *UNRECOVERED_JUMPTABLE,ulong param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  
  if (((*(ulong *)(param_1 + 8) & 0xfffffffffffffffe) != 0) ||
     (uVar1 = 3, *(long *)(param_1 + 0x10) != 0)) {
    (*UNRECOVERED_JUMPTABLE)(param_1,0);
    uVar2 = *(ulong *)(param_1 + 8) & 0xfffffffffffffffe;
    if (uVar2 != 0) {
      trecurse(uVar2,UNRECOVERED_JUMPTABLE,(int)param_3 + 1);
    }
    (*UNRECOVERED_JUMPTABLE)(param_1,1,param_3 & 0xffffffff);
    if (*(long *)(param_1 + 0x10) != 0) {
      trecurse(*(long *)(param_1 + 0x10),UNRECOVERED_JUMPTABLE,(int)param_3 + 1);
    }
    param_3 = param_3 & 0xffffffff;
    uVar1 = 2;
  }
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar1,param_3);
  return;
}

// ---- trecurse_r @ 00453420 ----

void trecurse_r(long param_1,code *UNRECOVERED_JUMPTABLE,undefined8 param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  
  if (((*(ulong *)(param_1 + 8) & 0xfffffffffffffffe) != 0) ||
     (uVar1 = 3, *(long *)(param_1 + 0x10) != 0)) {
    (*UNRECOVERED_JUMPTABLE)(param_1,0);
    uVar2 = *(ulong *)(param_1 + 8) & 0xfffffffffffffffe;
    if (uVar2 != 0) {
      trecurse_r(uVar2,UNRECOVERED_JUMPTABLE,param_3);
    }
    (*UNRECOVERED_JUMPTABLE)(param_1,1,param_3);
    if (*(long *)(param_1 + 0x10) != 0) {
      trecurse_r(*(long *)(param_1 + 0x10),UNRECOVERED_JUMPTABLE,param_3);
    }
    uVar1 = 2;
  }
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar1,param_3);
  return;
}

// ---- tdestroy_recurse @ 004534b0 ----

void tdestroy_recurse(undefined8 *param_1,code *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)(param_1[1] & 0xfffffffffffffffe);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)param_1[2];
  }
  else {
    puVar2 = (undefined8 *)(puVar1[1] & 0xfffffffffffffffe);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)puVar1[2];
    }
    else {
      if ((puVar2[1] & 0xfffffffffffffffe) != 0) {
        tdestroy_recurse();
      }
      if (puVar2[2] != 0) {
        tdestroy_recurse(puVar2[2],param_2);
      }
      (*param_2)(*puVar2);
      free(puVar2);
      puVar2 = (undefined8 *)puVar1[2];
    }
    if (puVar2 != (undefined8 *)0x0) {
      if ((puVar2[1] & 0xfffffffffffffffe) != 0) {
        tdestroy_recurse(puVar2[1] & 0xfffffffffffffffe,param_2);
      }
      if (puVar2[2] != 0) {
        tdestroy_recurse(puVar2[2],param_2);
      }
      (*param_2)(*puVar2);
      free(puVar2);
    }
    (*param_2)(*puVar1);
    free(puVar1);
    puVar1 = (undefined8 *)param_1[2];
  }
  if (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)(puVar1[1] & 0xfffffffffffffffe);
    if (puVar2 != (undefined8 *)0x0) {
      if ((puVar2[1] & 0xfffffffffffffffe) != 0) {
        tdestroy_recurse(puVar2[1] & 0xfffffffffffffffe,param_2);
      }
      if (puVar2[2] != 0) {
        tdestroy_recurse(puVar2[2],param_2);
      }
      (*param_2)(*puVar2);
      free(puVar2);
    }
    puVar2 = (undefined8 *)puVar1[2];
    if (puVar2 != (undefined8 *)0x0) {
      if ((puVar2[1] & 0xfffffffffffffffe) != 0) {
        tdestroy_recurse(puVar2[1] & 0xfffffffffffffffe,param_2);
      }
      if (puVar2[2] != 0) {
        tdestroy_recurse(puVar2[2],param_2);
      }
      (*param_2)(*puVar2);
      free(puVar2);
    }
    (*param_2)(*puVar1);
    free(puVar1);
  }
  (*param_2)(*param_1);
  free(param_1);
  return;
}

// ---- tsearch @ 00453690 ----
void * tsearch(void *__key,void **__rootp,__compar_fn_t __compar)

{
  ulong *puVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 uVar4;
  void **ppvVar5;
  int iVar6;
  undefined8 uVar7;
  void **ppvVar8;
  int iVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  void **local_50;
  int local_3c;
  
  if (__rootp != (void **)0x0) {
    pvVar2 = *__rootp;
    if (((ulong)pvVar2 & 0xfffffffffffffffe) != 0) {
      puVar1 = (ulong *)(((ulong)pvVar2 & 0xfffffffffffffffe) + 8);
      *puVar1 = *puVar1 & 0xfffffffffffffffe;
    }
    local_3c = 0;
    local_50 = (void **)0x0;
    ppvVar8 = (void **)0x0;
    iVar9 = 0;
    do {
      iVar6 = iVar9;
      ppvVar5 = ppvVar8;
      ppvVar8 = __rootp;
      puVar11 = (undefined8 *)((ulong)pvVar2 & 0xfffffffffffffffe);
      if (puVar11 == (undefined8 *)0x0) {
        puVar11 = (undefined8 *)malloc(0x18);
        uVar7 = _UNK_004d5568;
        uVar4 = _DAT_004d5560;
        if (puVar11 == (undefined8 *)0x0) {
          return (void *)0x0;
        }
        *ppvVar8 = (void *)((ulong)((uint)*ppvVar8 & 1) | (ulong)puVar11);
        *puVar11 = __key;
        puVar11[1] = uVar4;
        puVar11[2] = uVar7;
        return puVar11;
      }
      iVar9 = (*__compar)(__key,(void *)*puVar11);
      if (iVar9 == 0) {
        return puVar11;
      }
      uVar10 = (ulong)*ppvVar8 & 0xfffffffffffffffe;
      uVar3 = *(ulong *)(uVar10 + 0x10);
      uVar13 = *(ulong *)(uVar10 + 8) & 0xfffffffffffffffe;
      if ((((uVar3 != 0) && (uVar13 != 0)) && ((*(byte *)(uVar3 + 8) & 1) != 0)) &&
         ((*(byte *)(uVar13 + 8) & 1) != 0)) {
        *(ulong *)(uVar10 + 8) = *(ulong *)(uVar10 + 8) | 1;
        *(ulong *)(uVar3 + 8) = *(ulong *)(uVar3 + 8) & 0xfffffffffffffffe;
        *(ulong *)(uVar13 + 8) = *(ulong *)(uVar13 + 8) & 0xfffffffffffffffe;
        if (ppvVar5 != (void **)0x0) {
          uVar15 = (ulong)*ppvVar5 & 0xfffffffffffffffe;
          uVar12 = *(ulong *)(uVar15 + 8);
          if ((uVar12 & 1) != 0) {
            uVar14 = (ulong)*local_50 & 0xfffffffffffffffe;
            if (0 < iVar6 == 0 < local_3c) {
              *local_50 = (void *)((uint)*local_50 & 1 | uVar15);
              *(ulong *)(uVar15 + 8) = uVar12 & 0xfffffffffffffffe;
              *(ulong *)(uVar14 + 8) = *(ulong *)(uVar14 + 8) | 1;
              if (iVar6 < 0) {
                *(ulong *)(uVar14 + 8) = *(ulong *)(uVar15 + 0x10) | 1;
                *(ulong *)(uVar15 + 0x10) = uVar14;
              }
              else {
                uVar3 = *(ulong *)(uVar15 + 8);
                *(ulong *)(uVar14 + 0x10) = uVar3 & 0xfffffffffffffffe;
                *(ulong *)(uVar15 + 8) = (uint)uVar3 & 1 | uVar14;
              }
            }
            else {
              *(ulong *)(uVar15 + 8) = uVar12 | 1;
              *(ulong *)(uVar14 + 8) = *(ulong *)(uVar14 + 8) | 1;
              uVar12 = (ulong)((uint)uVar3 & 1);
              *(ulong *)(uVar10 + 8) = *(ulong *)(uVar10 + 8) & 0xfffffffffffffffe;
              if (iVar6 < 0) {
                *(ulong *)(uVar15 + 8) = uVar3 | (uint)*(undefined8 *)(uVar15 + 8) & 1;
                *(ulong *)(uVar10 + 0x10) = uVar12 | uVar15;
                *(ulong *)(uVar14 + 0x10) = uVar13;
                *(ulong *)(uVar10 + 8) = uVar14;
              }
              else {
                *(ulong *)(uVar15 + 0x10) = uVar13;
                uVar4 = *(undefined8 *)(uVar14 + 8);
                *(ulong *)(uVar10 + 8) = uVar15;
                *(ulong *)(uVar14 + 8) = uVar3 | (uint)uVar4 & 1;
                *(ulong *)(uVar10 + 0x10) = uVar12 | uVar14;
              }
              *local_50 = (void *)(uVar10 | (uint)*local_50 & 1);
            }
          }
        }
      }
      if (iVar9 < 0) {
        pvVar2 = (void *)puVar11[1];
        __rootp = (void **)(puVar11 + 1);
      }
      else {
        pvVar2 = (void *)puVar11[2];
        __rootp = (void **)(puVar11 + 2);
      }
      local_3c = iVar6;
      local_50 = ppvVar5;
    } while (((ulong)pvVar2 & 0xfffffffffffffffe) != 0);
    puVar11 = (undefined8 *)malloc(0x18);
    uVar7 = _UNK_004d5568;
    uVar4 = _DAT_004d5560;
    if (puVar11 != (undefined8 *)0x0) {
      *__rootp = (void *)((ulong)((uint)*__rootp & 1) | (ulong)puVar11);
      *puVar11 = __key;
      puVar11[1] = uVar4;
      puVar11[2] = uVar7;
      if (ppvVar8 == __rootp) {
        return puVar11;
      }
      uVar10 = (ulong)*__rootp & 0xfffffffffffffffe;
      uVar3 = *(ulong *)(uVar10 + 0x10);
      uVar13 = *(ulong *)(uVar10 + 8) & 0xfffffffffffffffe;
      *(ulong *)(uVar10 + 8) = *(ulong *)(uVar10 + 8) | 1;
      if (uVar3 != 0) {
        *(ulong *)(uVar3 + 8) = *(ulong *)(uVar3 + 8) & 0xfffffffffffffffe;
      }
      if (uVar13 != 0) {
        *(ulong *)(uVar13 + 8) = *(ulong *)(uVar13 + 8) & 0xfffffffffffffffe;
      }
      uVar15 = (ulong)*ppvVar8 & 0xfffffffffffffffe;
      uVar12 = *(ulong *)(uVar15 + 8);
      if ((uVar12 & 1) == 0) {
        return puVar11;
      }
      uVar14 = (ulong)*ppvVar5 & 0xfffffffffffffffe;
      if (0 < iVar9 != 0 < iVar6) {
        *(ulong *)(uVar15 + 8) = uVar12 | 1;
        *(ulong *)(uVar14 + 8) = *(ulong *)(uVar14 + 8) | 1;
        uVar12 = (ulong)((uint)uVar3 & 1);
        *(ulong *)(uVar10 + 8) = *(ulong *)(uVar10 + 8) & 0xfffffffffffffffe;
        if (iVar9 < 0) {
          *(ulong *)(uVar15 + 8) = (uint)*(undefined8 *)(uVar15 + 8) & 1 | uVar3;
          *(ulong *)(uVar10 + 0x10) = uVar12 | uVar15;
          *(ulong *)(uVar14 + 0x10) = uVar13;
          *(ulong *)(uVar10 + 8) = uVar14;
        }
        else {
          *(ulong *)(uVar15 + 0x10) = uVar13;
          *(ulong *)(uVar10 + 8) = uVar15;
          *(ulong *)(uVar14 + 8) = (uint)*(undefined8 *)(uVar14 + 8) & 1 | uVar3;
          *(ulong *)(uVar10 + 0x10) = uVar12 | uVar14;
        }
        *ppvVar5 = (void *)(uVar10 | (uint)*ppvVar5 & 1);
        return puVar11;
      }
      *ppvVar5 = (void *)((uint)*ppvVar5 & 1 | uVar15);
      *(ulong *)(uVar15 + 8) = uVar12 & 0xfffffffffffffffe;
      *(ulong *)(uVar14 + 8) = *(ulong *)(uVar14 + 8) | 1;
      if (iVar9 < 0) {
        *(ulong *)(uVar14 + 8) = *(ulong *)(uVar15 + 0x10) | 1;
        *(ulong *)(uVar15 + 0x10) = uVar14;
        return puVar11;
      }
      uVar3 = *(ulong *)(uVar15 + 8);
      *(ulong *)(uVar14 + 0x10) = uVar3 & 0xfffffffffffffffe;
      *(ulong *)(uVar15 + 8) = (uint)uVar3 & 1 | uVar14;
      return puVar11;
    }
  }
  return (void *)0x0;
}

// ---- tfind @ 00453a90 ----

void * tfind(void *__key,void **__rootp,__compar_fn_t __compar)

{
  void *pvVar1;
  undefined8 *puVar2;
  int iVar3;
  ulong *puVar4;
  
  if (__rootp != (void **)0x0) {
    pvVar1 = *__rootp;
    while (puVar2 = (undefined8 *)((ulong)pvVar1 & 0xfffffffffffffffe), puVar2 != (undefined8 *)0x0)
    {
      iVar3 = (*__compar)(__key,(void *)*puVar2);
      if (iVar3 == 0) {
        return puVar2;
      }
      puVar4 = puVar2 + 2;
      if (iVar3 < 0) {
        puVar4 = puVar2 + 1;
      }
      pvVar1 = (void *)*puVar4;
    }
  }
  return (void *)0x0;
}

// ---- tdelete @ 00453b10 ----

void * tdelete(void *__key,void **__rootp,__compar_fn_t __compar)

{
  ulong *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  void **ppvVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  void **ppvVar11;
  ulong uVar12;
  long lVar13;
  void **ppvVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *puVar17;
  ulong *puVar18;
  uint uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  long in_FS_OFFSET;
  undefined8 uStack_450;
  long local_448 [129];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((__rootp == (void **)0x0) ||
     (puVar21 = (undefined8 *)((ulong)*__rootp & 0xfffffffffffffffe), puVar21 == (undefined8 *)0x0))
  {
LAB_00453ba0:
    puVar22 = (undefined8 *)0x0;
    goto LAB_00453ba3;
  }
  uVar7 = 0;
  puVar22 = puVar21;
  while( true ) {
    uStack_450._4_4_ = (int)uVar7;
    uVar20 = uVar7 & 0xffffffff;
    iVar6 = (*__compar)(__key,(void *)*puVar21);
    if (iVar6 == 0) break;
    if (uVar7 == 0x80) {
      __assert_fail("sp < stacksize","tsearch.c",0x1ad,"__tdelete");
    }
    pvVar2 = *__rootp;
    local_448[uVar7] = (long)__rootp;
    puVar22 = (undefined8 *)((ulong)pvVar2 & 0xfffffffffffffffe);
    if (iVar6 < 0) {
      __rootp = (void **)(puVar22 + 1);
      puVar21 = (undefined8 *)(puVar22[1] & 0xfffffffffffffffe);
    }
    else {
      puVar21 = (undefined8 *)puVar22[2];
      __rootp = (void **)(puVar22 + 2);
    }
    uVar7 = uVar7 + 1;
    if (puVar21 == (undefined8 *)0x0) goto LAB_00453ba0;
  }
  pvVar2 = *__rootp;
  puVar17 = (undefined8 *)((ulong)pvVar2 & 0xfffffffffffffffe);
  uVar7 = puVar17[1] & 0xfffffffffffffffe;
  puVar21 = puVar17;
  if (puVar17[2] == 0) {
    if (uVar7 != 0) goto LAB_00453c84;
    goto LAB_00453c80;
  }
  if (uVar7 == 0) goto LAB_00453c80;
  if (uStack_450._4_4_ == 0x80) goto LAB_0045405e;
  iVar6 = uStack_450._4_4_ + 2;
  uVar15 = 0x7f - uStack_450._4_4_;
  uVar7 = (ulong)(uStack_450._4_4_ + 1);
  ppvVar5 = (void **)(puVar17 + 2);
  ppvVar14 = __rootp;
  while( true ) {
    ppvVar11 = ppvVar5;
    pvVar3 = *ppvVar11;
    (&uStack_450)[uVar7] = ppvVar14;
    uVar20 = uVar7 & 0xffffffff;
    puVar21 = (undefined8 *)((ulong)pvVar3 & 0xfffffffffffffffe);
    if ((puVar21[1] & 0xfffffffffffffffe) == 0) break;
    uVar7 = uVar7 + 1;
    ppvVar5 = (void **)(puVar21 + 1);
    ppvVar14 = ppvVar11;
    if (uVar7 == (ulong)uVar15 + (long)iVar6) {
LAB_0045405e:
      __assert_fail("sp < stacksize","tsearch.c",0x1d4,"__tdelete");
    }
  }
LAB_00453c80:
  uVar7 = puVar21[2];
LAB_00453c84:
  iVar6 = (int)uVar20;
  if (iVar6 == 0) {
    *__rootp = (void *)((uint)pvVar2 & 1 | uVar7);
  }
  else {
    uVar9 = *(ulong *)local_448[iVar6 + -1] & 0xfffffffffffffffe;
    if (puVar21 == *(undefined8 **)(uVar9 + 0x10)) {
      *(ulong *)(uVar9 + 0x10) = uVar7;
    }
    else {
      *(ulong *)(uVar9 + 8) = (uint)*(undefined8 *)(uVar9 + 8) & 1 | uVar7;
    }
  }
  if (puVar17 != puVar21) {
    *puVar17 = *puVar21;
  }
  if ((*(byte *)(puVar21 + 1) & 1) == 0) {
    uVar9 = uVar7;
    if (iVar6 == 0) {
      if (uVar7 == 0) goto LAB_00453dd0;
      uVar8 = *(ulong *)(uVar7 + 8);
    }
    else {
      do {
        if ((uVar9 != 0) && (uVar8 = *(ulong *)(uVar9 + 8), uVar7 = uVar9, (uVar8 & 1) != 0))
        goto LAB_00453fd4;
        uVar15 = (uint)uVar20;
        uVar19 = uVar15 - 1;
        puVar18 = (ulong *)local_448[(int)uVar19];
        uVar7 = *puVar18 & 0xfffffffffffffffe;
        uVar20 = *(ulong *)(uVar7 + 8);
        uVar8 = uVar20 & 0xfffffffffffffffe;
        uVar16 = (uint)*puVar18;
        if (uVar8 == uVar9) {
          uVar20 = *(ulong *)(uVar7 + 0x10);
          uVar9 = *(ulong *)(uVar20 + 8);
          uVar8 = uVar20;
          if ((uVar9 & 1) != 0) {
            *(ulong *)(uVar20 + 8) = uVar9 & 0xfffffffffffffffe;
            *(ulong *)(uVar7 + 8) = *(ulong *)(uVar7 + 8) | 1;
            uVar9 = *(ulong *)(uVar20 + 8);
            uVar8 = uVar9 & 0xfffffffffffffffe;
            *(ulong *)(uVar7 + 0x10) = uVar8;
            *(ulong *)(uVar20 + 8) = (uint)uVar9 & 1 | uVar7;
            *puVar18 = uVar16 & 1 | uVar20;
            if (0x7f < (int)uVar15) {
              __assert_fail("sp < stacksize","tsearch.c",0x215,"__tdelete");
            }
            puVar18 = (ulong *)(uVar20 + 8);
            local_448[(int)uVar15] = (long)puVar18;
            uVar9 = *(ulong *)(uVar8 + 8);
            uVar19 = uVar15;
          }
          uVar10 = uVar9 & 0xfffffffffffffffe;
          if ((uVar10 == 0) || (uVar20 = *(ulong *)(uVar10 + 8), (uVar20 & 1) == 0)) {
            lVar13 = *(long *)(uVar8 + 0x10);
            if ((lVar13 == 0) || ((*(byte *)(lVar13 + 8) & 1) == 0)) {
              *(ulong *)(uVar8 + 8) = uVar9 | 1;
              goto LAB_00453e3b;
            }
          }
          else {
            lVar13 = *(long *)(uVar8 + 0x10);
            if ((lVar13 == 0) || ((*(byte *)(lVar13 + 8) & 1) == 0)) {
              if ((*(byte *)(uVar7 + 8) & 1) == 0) {
                uVar9 = uVar20 & 0xfffffffffffffffe;
              }
              else {
                uVar9 = uVar20 | 1;
              }
              *(ulong *)(uVar10 + 8) = uVar9;
              uVar4 = *(undefined8 *)(uVar8 + 8);
              *(ulong *)(uVar7 + 0x10) = uVar20 & 0xfffffffffffffffe;
              *(ulong *)(uVar8 + 8) = (ulong)((uint)uVar4 & 1) | *(ulong *)(uVar10 + 0x10);
              *(ulong *)(uVar10 + 0x10) = uVar8;
              *(ulong *)(uVar10 + 8) = (uint)*(undefined8 *)(uVar10 + 8) & 1 | uVar7;
              goto LAB_00453dbf;
            }
          }
          if ((*(byte *)(uVar7 + 8) & 1) != 0) {
            uVar10 = uVar9 | 1;
          }
          *(ulong *)(uVar8 + 8) = uVar10;
          *(ulong *)(uVar7 + 8) = *(ulong *)(uVar7 + 8) & 0xfffffffffffffffe;
          *(ulong *)(lVar13 + 8) = *(ulong *)(lVar13 + 8) & 0xfffffffffffffffe;
          uVar20 = *(ulong *)(uVar8 + 8);
          *(ulong *)(uVar7 + 0x10) = uVar20 & 0xfffffffffffffffe;
          *(ulong *)(uVar8 + 8) = (uint)uVar20 & 1 | uVar7;
          *puVar18 = uVar8 | (uint)*puVar18 & 1;
          goto LAB_00453dd0;
        }
        uVar9 = *(ulong *)(uVar8 + 8);
        uVar10 = *(ulong *)(uVar8 + 0x10);
        if ((uVar9 & 1) != 0) {
          uVar20 = uVar10 | 1;
          *(ulong *)(uVar8 + 8) = uVar9 & 0xfffffffffffffffe;
          *(ulong *)(uVar7 + 8) = uVar20;
          *(ulong *)(uVar8 + 0x10) = uVar7;
          *puVar18 = uVar16 & 1 | uVar8;
          if (0x7f < (int)uVar15) {
            __assert_fail("sp < stacksize","tsearch.c",0x26a,"__tdelete");
          }
          puVar18 = (ulong *)(uVar8 + 0x10);
          local_448[(int)uVar15] = (long)puVar18;
          uVar8 = uVar10 & 0xfffffffffffffffe;
          uVar9 = *(ulong *)(uVar8 + 8);
          uVar19 = uVar15;
        }
        uVar10 = *(ulong *)(uVar8 + 0x10);
        if ((uVar10 != 0) && (uVar12 = *(ulong *)(uVar10 + 8), (uVar12 & 1) != 0)) {
          if (((uVar9 & 0xfffffffffffffffe) == 0) ||
             ((*(byte *)((uVar9 & 0xfffffffffffffffe) + 8) & 1) == 0)) {
            uVar9 = uVar12 & 0xfffffffffffffffe;
            if ((uVar20 & 1) != 0) {
              uVar9 = uVar12 | 1;
            }
            *(ulong *)(uVar10 + 8) = uVar9;
            *(ulong *)(uVar7 + 8) =
                 (ulong)((uint)*(undefined8 *)(uVar7 + 8) & 1) | *(ulong *)(uVar10 + 0x10);
            uVar20 = *(ulong *)(uVar10 + 8);
            *(ulong *)(uVar8 + 0x10) = uVar20 & 0xfffffffffffffffe;
            *(ulong *)(uVar10 + 8) = (uint)uVar20 & 1 | uVar8;
            *(ulong *)(uVar10 + 0x10) = uVar7;
LAB_00453dbf:
            *puVar18 = (uint)*puVar18 & 1 | uVar10;
            *(ulong *)(uVar7 + 8) = *(ulong *)(uVar7 + 8) & 0xfffffffffffffffe;
          }
          else {
LAB_00453dec:
            uVar12 = uVar9 & 0xfffffffffffffffe;
            if ((uVar20 & 1) != 0) {
              uVar12 = uVar9 | 1;
            }
            *(ulong *)(uVar8 + 8) = uVar12;
            *(ulong *)(uVar7 + 8) = *(ulong *)(uVar7 + 8) & 0xfffffffffffffffe;
            puVar1 = (ulong *)((*(ulong *)(uVar8 + 8) & 0xfffffffffffffffe) + 8);
            *puVar1 = *puVar1 & 0xfffffffffffffffe;
            *(ulong *)(uVar7 + 8) = uVar10 | (uint)*(undefined8 *)(uVar7 + 8) & 1;
            *(ulong *)(uVar8 + 0x10) = uVar7;
            *puVar18 = uVar8 | (uint)*puVar18 & 1;
          }
          goto LAB_00453dd0;
        }
        if (((uVar9 & 0xfffffffffffffffe) != 0) &&
           ((*(byte *)((uVar9 & 0xfffffffffffffffe) + 8) & 1) != 0)) goto LAB_00453dec;
        *(ulong *)(uVar8 + 8) = uVar9 | 1;
LAB_00453e3b:
        uVar20 = (ulong)uVar19;
        uVar9 = uVar7;
      } while (uVar19 != 0);
      uVar8 = *(ulong *)(uVar7 + 8);
    }
LAB_00453fd4:
    *(ulong *)(uVar7 + 8) = uVar8 & 0xfffffffffffffffe;
  }
LAB_00453dd0:
  free(puVar21);
LAB_00453ba3:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return puVar22;
  }
  __stack_chk_fail();
}

// ---- twalk @ 004540b0 ----

void twalk(void *__root,__action_fn_t __action)

{
  VISIT __value;
  ulong uVar1;
  
  if (__root == (void *)0x0) {
    return;
  }
  if (__action == (__action_fn_t)0x0) {
    return;
  }
  if (((*(ulong *)((long)__root + 8) & 0xfffffffffffffffe) != 0) ||
     (__value = leaf, *(long *)((long)__root + 0x10) != 0)) {
    (*__action)(__root,preorder,0);
    uVar1 = *(ulong *)((long)__root + 8) & 0xfffffffffffffffe;
    if (uVar1 != 0) {
      trecurse(uVar1,__action,1);
    }
    (*__action)(__root,postorder,0);
    if (*(long *)((long)__root + 0x10) != 0) {
      trecurse(*(long *)((long)__root + 0x10),__action,1);
    }
    __value = endorder;
  }
  (*__action)(__root,__value,0);
  return;
}

// ---- twalk_r @ 00454160 ----

void twalk_r(long param_1,code *UNRECOVERED_JUMPTABLE,undefined8 param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  if (((*(ulong *)(param_1 + 8) & 0xfffffffffffffffe) != 0) ||
     (uVar1 = 3, *(long *)(param_1 + 0x10) != 0)) {
    (*UNRECOVERED_JUMPTABLE)(param_1,0);
    uVar2 = *(ulong *)(param_1 + 8) & 0xfffffffffffffffe;
    if (uVar2 != 0) {
      trecurse_r(uVar2,UNRECOVERED_JUMPTABLE,param_3);
    }
    (*UNRECOVERED_JUMPTABLE)(param_1,1,param_3);
    if (*(long *)(param_1 + 0x10) != 0) {
      trecurse_r(*(long *)(param_1 + 0x10),UNRECOVERED_JUMPTABLE,param_3);
    }
    uVar1 = 2;
  }
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar1,param_3);
  return;
}

// ---- tdestroy @ 00454210 ----

void tdestroy(void *__root,__free_fn_t __freefct)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (__root != (void *)0x0) {
    puVar1 = (undefined8 *)(*(ulong *)((long)__root + 8) & 0xfffffffffffffffe);
    if (puVar1 == (undefined8 *)0x0) {
      puVar1 = *(undefined8 **)((long)__root + 0x10);
    }
    else {
      puVar2 = (undefined8 *)(puVar1[1] & 0xfffffffffffffffe);
      if (puVar2 != (undefined8 *)0x0) {
        if ((puVar2[1] & 0xfffffffffffffffe) != 0) {
          tdestroy_recurse();
        }
        if (puVar2[2] != 0) {
          tdestroy_recurse(puVar2[2],__freefct);
        }
        (*__freefct)((void *)*puVar2);
        free(puVar2);
      }
      puVar2 = (undefined8 *)puVar1[2];
      if (puVar2 != (undefined8 *)0x0) {
        if ((puVar2[1] & 0xfffffffffffffffe) != 0) {
          tdestroy_recurse(puVar2[1] & 0xfffffffffffffffe,__freefct);
        }
        if (puVar2[2] != 0) {
          tdestroy_recurse(puVar2[2],__freefct);
        }
        (*__freefct)((void *)*puVar2);
        free(puVar2);
      }
      (*__freefct)((void *)*puVar1);
      free(puVar1);
      puVar1 = *(undefined8 **)((long)__root + 0x10);
    }
    if (puVar1 != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)(puVar1[1] & 0xfffffffffffffffe);
      if (puVar2 != (undefined8 *)0x0) {
        if ((puVar2[1] & 0xfffffffffffffffe) != 0) {
          tdestroy_recurse(puVar2[1] & 0xfffffffffffffffe,__freefct);
        }
        if (puVar2[2] != 0) {
          tdestroy_recurse(puVar2[2],__freefct);
        }
        (*__freefct)((void *)*puVar2);
        free(puVar2);
      }
      if (puVar1[2] != 0) {
        tdestroy_recurse(puVar1[2],__freefct);
      }
      (*__freefct)((void *)*puVar1);
      free(puVar1);
    }
    (*__freefct)(*__root);
    free(__root);
    return;
  }
  return;
}

// ---- mremap @ 00454b90 ----
void * mremap(void *__addr,size_t __old_len,size_t __new_len,int __flags,...)

{
  long in_FS_OFFSET;
  
  syscall();
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return (void *)0x19;
}

// ---- sysinfo @ 00454c30 ----
int sysinfo(sysinfo *__info)

{
  syscall();
  return 99;
}

// ---- functions_deallocate @ 00455ec0 ----

void functions_deallocate(undefined8 param_1,undefined8 *param_2)

{
  __libc_dlclose(*param_2);
  free(param_2);
  return;
}

// ---- functions_allocate @ 00455ee0 ----

long * functions_allocate(void)

{
  long *__ptr;
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long in_FS_OFFSET;
  
  __ptr = (long *)malloc(0x18);
  if (__ptr == (long *)0x0) {
    return (long *)0x0;
  }
  lVar1 = __libc_dlopen_mode("libidn2.so.0",0x80000002);
  if (lVar1 != 0) {
    uVar2 = __libc_dlvsym(lVar1,"idn2_lookup_ul","IDN2_0.0.0");
    lVar3 = __libc_dlvsym(lVar1,"idn2_to_unicode_lzlz","IDN2_0.0.0");
    if ((uVar2 != 0) && (lVar3 != 0)) {
      __ptr[1] = uVar2;
      __ptr[2] = lVar3;
      uVar2 = uVar2 ^ *(ulong *)(in_FS_OFFSET + 0x30);
      uVar4 = __ptr[2] ^ *(ulong *)(in_FS_OFFSET + 0x30);
      *__ptr = lVar1;
      __ptr[1] = uVar2 << 0x11 | uVar2 >> 0x2f;
      __ptr[2] = uVar4 << 0x11 | uVar4 >> 0x2f;
      return __ptr;
    }
    __libc_dlclose(lVar1);
  }
  free(__ptr);
  return (long *)0x0;
}

// ---- arg_trimdomain_list @ 00458180 ----

byte * arg_trimdomain_list(undefined8 param_1,ulong param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  size_t __n;
  byte *pbVar8;
  long in_FS_OFFSET;
  char *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar6 = (ulong)*param_3;
  if (*param_3 == 0) goto LAB_004582af;
LAB_004581c0:
  pbVar8 = param_3;
  do {
    cVar3 = (char)uVar6;
    if (((*(byte *)(*(long *)(in_FS_OFFSET + -0x10) + 1 + (long)cVar3 * 2) & 0x20) != 0) ||
       (cVar3 == '#' || cVar3 == ',')) break;
    pbVar1 = pbVar8 + 1;
    uVar6 = (ulong)*pbVar1;
    pbVar8 = pbVar8 + 1;
  } while (*pbVar1 != 0);
  __n = (long)pbVar8 - (long)param_3;
  do {
    if (3 < (int)_res_hconf._24_4_) {
      pcVar5 = (char *)dcgettext(&_libc_intl_domainname,
                                 "%s: line %d: cannot specify more than %d trim domains",5);
      iVar4 = asprintf(&local_38,pcVar5,param_1,param_2 & 0xffffffff,4);
joined_r0x004582f7:
      if (-1 < iVar4) {
        __fxprintf(0,&DAT_004e984e,local_38);
        free(local_38);
      }
      param_3 = (byte *)0x0;
LAB_004582fc:
      if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail();
      }
      return param_3;
    }
    lVar7 = (long)(int)_res_hconf._24_4_;
    _res_hconf._24_4_ = _res_hconf._24_4_ + 1;
    pcVar5 = strndup((char *)param_3,__n);
    *(char **)(_res_hconf + lVar7 * 8 + 0x20) = pcVar5;
    uVar6 = (ulong)(char)*pbVar8;
    lVar7 = *(long *)(in_FS_OFFSET + -0x10);
    bVar2 = *(byte *)(lVar7 + 1 + uVar6 * 2);
    param_3 = pbVar8;
    while ((bVar2 & 0x20) != 0) {
      uVar6 = (ulong)(char)param_3[1];
      param_3 = param_3 + 1;
      bVar2 = *(byte *)(lVar7 + 1 + uVar6 * 2);
    }
    cVar3 = (char)uVar6;
    if ((cVar3 == ',') || ((byte)(cVar3 - 0x3aU) < 2)) {
      uVar6 = (ulong)(char)param_3[1];
      bVar2 = *(byte *)(lVar7 + 1 + uVar6 * 2);
      pbVar8 = param_3;
      while (param_3 = pbVar8 + 1, (bVar2 & 0x20) != 0) {
        uVar6 = (ulong)(char)pbVar8[2];
        pbVar8 = param_3;
        bVar2 = *(byte *)(lVar7 + 1 + uVar6 * 2);
      }
      if (((char)uVar6 == '\0') || ((char)uVar6 == '#')) {
        pcVar5 = (char *)dcgettext(&_libc_intl_domainname,
                                   "%s: line %d: list delimiter not followed by domain",5);
        iVar4 = asprintf(&local_38,pcVar5,param_1,param_2 & 0xffffffff);
        goto joined_r0x004582f7;
      }
    }
    else if ((cVar3 == '\0') || (cVar3 == '#')) goto LAB_004582fc;
    if ((char)uVar6 != '\0') goto LAB_004581c0;
LAB_004582af:
    __n = 0;
    pbVar8 = param_3;
  } while( true );
}

// ---- arg_bool @ 00458390 ----

char * arg_bool(undefined8 param_1,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  char *__fmt;
  long in_FS_OFFSET;
  char *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = strncasecmp(param_3,"on",2);
  if (iVar1 == 0) {
    _res_hconf._64_4_ = _res_hconf._64_4_ | param_4;
    param_3 = param_3 + 2;
  }
  else {
    iVar1 = strncasecmp(param_3,"off",3);
    if (iVar1 == 0) {
      param_3 = param_3 + 3;
      _res_hconf._64_4_ = _res_hconf._64_4_ & ~param_4;
    }
    else {
      __fmt = (char *)dcgettext(&_libc_intl_domainname,
                                "%s: line %d: expected `on\' or `off\', found `%s\'\n",5);
      iVar1 = asprintf(&local_38,__fmt,param_1,(ulong)param_2,param_3);
      if (iVar1 < 0) {
        param_3 = (char *)0x0;
      }
      else {
        __fxprintf(0,&DAT_004e984e,local_38);
        free(local_38);
        param_3 = (char *)0x0;
      }
    }
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return param_3;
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

// ---- module_load_builtin @ 0045a2c0 ----

undefined8 module_load_builtin(uint *param_1,code *param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long in_FS_OFFSET;
  bool bVar5;
  
  LOCK();
  bVar5 = nss_module_list_lock == 0;
  if (bVar5) {
    nss_module_list_lock = 1;
  }
  UNLOCK();
  if (!bVar5) {
    __lll_lock_wait_private(&nss_module_list_lock);
  }
  if ((*param_1 & 0xfffffffd) == 0) {
    (*param_2)(param_1 + 2);
    lVar4 = 0;
    do {
      lVar1 = lVar4 * 2;
      iVar3 = (int)lVar4;
      lVar4 = lVar4 + 1;
      uVar2 = *(ulong *)(param_1 + lVar1 + 2) ^ *(ulong *)(in_FS_OFFSET + 0x30);
      *(ulong *)(param_1 + (long)iVar3 * 2 + 2) = uVar2 << 0x11 | uVar2 >> 0x2f;
    } while (lVar4 != 0x40);
    param_1[0x82] = 0;
    param_1[0x83] = 0;
    *param_1 = 1;
  }
  iVar3 = nss_module_list_lock;
  LOCK();
  nss_module_list_lock = 0;
  UNLOCK();
  if (1 < iVar3) {
    __lll_lock_wake_private(&nss_module_list_lock);
    return 1;
  }
  return 1;
}

// ---- module_load @ 0045a370 ----

undefined8 module_load(uint *param_1)

{
  uint *__s1;
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  code *pcVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long in_FS_OFFSET;
  bool bVar11;
  byte bVar12;
  char *local_250;
  ulong local_248 [65];
  long local_40;
  
  bVar12 = 0;
  __s1 = param_1 + 0x86;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = strcmp((char *)__s1,"files");
  if (iVar2 == 0) {
    if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
      pcVar8 = __nss_files_functions;
LAB_0045a4ee:
      uVar5 = module_load_builtin(param_1,pcVar8);
      return uVar5;
    }
    goto LAB_0045a6c8;
  }
  iVar2 = strcmp((char *)__s1,"dns");
  if (iVar2 == 0) {
    if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
      pcVar8 = __nss_dns_functions;
      goto LAB_0045a4ee;
    }
    goto LAB_0045a6c8;
  }
  iVar2 = asprintf(&local_250,"libnss_%s.so%s",__s1,".2");
  if (iVar2 < 0) {
LAB_0045a49f:
    uVar5 = 0;
  }
  else {
    lVar3 = __libc_dlopen_mode(local_250,0x80000002);
    free(local_250);
    if (lVar3 == 0) {
      iVar2 = asprintf(&local_250,"libnss_%s-%d.%d.so",__s1,2,0x23);
      if (iVar2 < 0) goto LAB_0045a49f;
      lVar3 = __libc_dlopen_mode(local_250,0x80000002);
      free(local_250);
      if (lVar3 != 0) goto LAB_0045a41b;
      LOCK();
      bVar11 = nss_module_list_lock == 0;
      if (bVar11) {
        nss_module_list_lock = 1;
      }
      UNLOCK();
      if (!bVar11) {
        __lll_lock_wait_private(&nss_module_list_lock);
      }
      uVar1 = *param_1;
      uVar5 = 1;
      if (uVar1 != 1) {
        if (uVar1 == 2) {
          uVar5 = 0;
        }
        else if (uVar1 == 0) {
          *param_1 = 2;
          uVar5 = 0;
        }
      }
      LOCK();
      UNLOCK();
    }
    else {
LAB_0045a41b:
      pcVar7 = "endaliasent";
      lVar6 = 0;
      do {
        iVar2 = asprintf(&local_250,"_nss_%s_%s",__s1,pcVar7);
        if (iVar2 < 0) {
          __libc_dlclose(lVar3);
          goto LAB_0045a49f;
        }
        pcVar7 = pcVar7 + 0x13;
        uVar4 = __libc_dlsym(lVar3,local_250);
        local_248[lVar6] = uVar4;
        free(local_250);
        uVar4 = uVar4 ^ *(ulong *)(in_FS_OFFSET + 0x30);
        local_248[lVar6] = uVar4 << 0x11 | uVar4 >> 0x2f;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x40);
      LOCK();
      bVar11 = nss_module_list_lock == 0;
      if (bVar11) {
        nss_module_list_lock = 1;
      }
      UNLOCK();
      if (!bVar11) {
        __lll_lock_wait_private(&nss_module_list_lock);
      }
      if (*param_1 == 1) {
        __libc_dlclose(lVar3);
      }
      else if ((*param_1 & 0xfffffffd) == 0) {
        *(ulong *)(param_1 + 2) = local_248[0];
        lVar6 = (long)param_1 + (8 - (long)((ulong)(param_1 + 4) & 0xfffffffffffffff8));
        *(ulong *)(param_1 + 0x80) = local_248[0x3f];
        puVar9 = (undefined8 *)((long)local_248 - lVar6);
        puVar10 = (undefined8 *)((ulong)(param_1 + 4) & 0xfffffffffffffff8);
        for (uVar4 = (ulong)((int)lVar6 + 0x200U >> 3); uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + (ulong)bVar12 * -2 + 1;
          puVar10 = puVar10 + (ulong)bVar12 * -2 + 1;
        }
        *(long *)(param_1 + 0x82) = lVar3;
        *param_1 = 1;
      }
      LOCK();
      UNLOCK();
      uVar5 = 1;
    }
    bVar11 = 1 < nss_module_list_lock;
    nss_module_list_lock = 0;
    if (bVar11) {
      nss_module_list_lock = 0;
      __lll_lock_wake_private(&nss_module_list_lock);
    }
  }
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar5;
  }
LAB_0045a6c8:
  __stack_chk_fail();
}

// ---- global_state_allocate @ 0045a980 ----

undefined8 * global_state_allocate(void)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  byte bVar4;
  
  bVar4 = 0;
  puVar1 = (undefined8 *)malloc(0xd8);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = 0xffffffffffffffff;
    puVar3 = puVar1 + 6;
    for (lVar2 = 0x11; lVar2 != 0; lVar2 = lVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + (ulong)bVar4 * -2 + 1;
    }
    *(undefined1 *)((long)puVar1 + 0xbc) = 1;
    *(undefined4 *)(puVar1 + 0x17) = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
    *(undefined1 (*) [16])(puVar1 + 0x19) = (undefined1  [16])0x0;
  }
  return puVar1;
}

// ---- internal_getent @ 0045bba0 ----

int internal_getent(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                   int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  long in_FS_OFFSET;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x58);
  if (param_4 < 2) {
    *param_5 = 0x22;
    iVar2 = -2;
  }
  else {
    do {
      iVar2 = __nss_readline(param_1,param_3,param_4,&local_48);
      if (iVar2 == 2) {
        *(undefined4 *)(in_FS_OFFSET + -0x58) = uVar1;
        iVar2 = 0;
        goto LAB_0045bc43;
      }
      if (iVar2 != 0) break;
      uVar3 = _nss_files_parse_protoent(param_3,param_2,param_3,param_4,param_5);
      iVar2 = __nss_parse_line_result(param_1,local_48,uVar3);
      if (iVar2 == 0) {
        *(undefined4 *)(in_FS_OFFSET + -0x58) = uVar1;
        iVar2 = 1;
        goto LAB_0045bc43;
      }
    } while (iVar2 == 0x16);
    *param_5 = iVar2;
    iVar2 = (iVar2 != 0x22) - 2;
  }
LAB_0045bc43:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar2;
  }
  __stack_chk_fail();
}

// ---- internal_getent @ 0045c2c0 ----

int internal_getent(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                   int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  long in_FS_OFFSET;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x58);
  if (param_4 < 2) {
    *param_5 = 0x22;
    iVar2 = -2;
  }
  else {
    do {
      iVar2 = __nss_readline(param_1,param_3,param_4,&local_48);
      if (iVar2 == 2) {
        *(undefined4 *)(in_FS_OFFSET + -0x58) = uVar1;
        iVar2 = 0;
        goto LAB_0045c363;
      }
      if (iVar2 != 0) break;
      uVar3 = _nss_files_parse_servent(param_3,param_2,param_3,param_4,param_5);
      iVar2 = __nss_parse_line_result(param_1,local_48,uVar3);
      if (iVar2 == 0) {
        *(undefined4 *)(in_FS_OFFSET + -0x58) = uVar1;
        iVar2 = 1;
        goto LAB_0045c363;
      }
    } while (iVar2 == 0x16);
    *param_5 = iVar2;
    iVar2 = (iVar2 != 0x22) - 2;
  }
LAB_0045c363:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar2;
  }
  __stack_chk_fail();
}

// ---- internal_getent @ 0045c730 ----

int internal_getent(undefined8 param_1,undefined8 *param_2,int *param_3,ulong param_4,int *param_5,
                   undefined4 *param_6,int param_7)

{
  int *__s;
  int *piVar1;
  ushort uVar2;
  undefined4 uVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  char *pcVar9;
  undefined4 uVar10;
  long lVar11;
  int *piVar12;
  int *piVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  long in_FS_OFFSET;
  int *local_70;
  undefined8 local_48;
  long local_40;
  
  piVar1 = (int *)((long)param_3 + param_4);
  __s = param_3 + 8;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = *(undefined4 *)(in_FS_OFFSET + -0x58);
  if (param_4 < 0x22) {
    *param_5 = 0x22;
    *param_6 = 0xffffffff;
    iVar6 = -2;
  }
  else {
    do {
      iVar6 = __nss_readline(param_1,__s,(long)piVar1 - (long)__s,&local_48);
      if (iVar6 == 2) {
        *param_6 = 1;
        *(undefined4 *)(in_FS_OFFSET + -0x58) = uVar3;
        iVar6 = 0;
        goto LAB_0045ca15;
      }
      if (iVar6 != 0) break;
      local_70 = __s;
      if (__s < piVar1) {
        sVar8 = strlen((char *)__s);
        local_70 = (int *)((long)param_3 + sVar8 + 0x21);
      }
      pcVar9 = strpbrk((char *)__s,"#\n");
      if (pcVar9 != (char *)0x0) {
        *pcVar9 = '\0';
      }
      cVar5 = (char)param_3[8];
      piVar12 = __s;
      if (cVar5 != '\0') {
        piVar13 = __s;
LAB_0045c81c:
        lVar11 = (long)cVar5;
        piVar12 = (int *)((long)piVar13 + 1);
        cVar5 = *(char *)piVar12;
        if ((*(byte *)(*(long *)(in_FS_OFFSET + -0x10) + 1 + lVar11 * 2) & 0x20) == 0)
        goto LAB_0045c818;
        *(char *)piVar13 = '\0';
        do {
          pcVar9 = (char *)((long)piVar13 + 1);
          piVar13 = (int *)((long)piVar13 + 1);
          piVar12 = piVar13;
        } while ((*(byte *)(*(long *)(in_FS_OFFSET + -0x10) + 1 + (long)*pcVar9 * 2) & 0x20) != 0);
      }
LAB_0045c850:
      uVar15 = 0;
      if (param_7 == 0) {
        iVar6 = inet_pton(2,(char *)__s,param_3);
        if (iVar6 < 1) {
          iVar7 = inet_pton(10,(char *)__s,param_3);
          uVar10 = 0x10;
          iVar6 = 10;
          if (iVar7 < 1) goto LAB_0045c9d6;
        }
        else {
          iVar6 = 2;
          uVar10 = 4;
        }
LAB_0045c895:
        param_2[2] = CONCAT44(uVar10,iVar6);
        *(int **)(param_3 + 4) = param_3;
        param_3[6] = 0;
        param_3[7] = 0;
        param_2[3] = param_3 + 4;
        *param_2 = piVar12;
        cVar5 = (char)*piVar12;
        if (cVar5 != '\0') {
LAB_0045c8e8:
          lVar11 = (long)cVar5;
          cVar5 = *(char *)((long)piVar12 + 1);
          if ((*(byte *)(*(long *)(in_FS_OFFSET + -0x10) + 1 + lVar11 * 2) & 0x20) == 0)
          goto LAB_0045c8e0;
          *(char *)piVar12 = '\0';
          do {
            lVar11 = (long)*(char *)((long)piVar12 + 1);
            piVar12 = (int *)((long)piVar12 + 1);
          } while ((*(byte *)(*(long *)(in_FS_OFFSET + -0x10) + 1 + lVar11 * 2) & 0x20) != 0);
          puVar16 = (undefined8 *)((ulong)((long)local_70 + 7) & 0xfffffffffffffff8);
          puVar14 = puVar16;
          if (piVar1 < puVar16 + 2) goto LAB_0045c9c6;
          while ((char)lVar11 != '\0') {
            lVar4 = *(long *)(in_FS_OFFSET + -0x10);
            uVar2 = *(ushort *)(lVar4 + lVar11 * 2);
            piVar13 = piVar12;
            if ((uVar2 & 0x2000) == 0) {
LAB_0045c995:
              while ((uVar2 & 0x2000) == 0) {
                pcVar9 = (char *)((long)piVar12 + 1);
                piVar12 = (int *)((long)piVar12 + 1);
                if (*pcVar9 == '\0') {
                  if (piVar12 <= piVar13) goto LAB_0045c9b4;
                  goto LAB_0045ca80;
                }
                uVar2 = *(ushort *)(lVar4 + (long)*pcVar9 * 2);
              }
              if (piVar13 < piVar12) {
LAB_0045ca80:
                *puVar14 = piVar13;
                puVar14 = puVar14 + 1;
                cVar5 = (char)*piVar12;
              }
              else {
                cVar5 = (char)*piVar12;
              }
              if (cVar5 != '\0') {
                *(char *)piVar12 = '\0';
                piVar12 = (int *)((long)piVar12 + 1);
              }
            }
            else {
              do {
                pcVar9 = (char *)((long)piVar12 + 1);
                piVar12 = (int *)((long)piVar12 + 1);
                uVar2 = *(ushort *)(lVar4 + (long)*pcVar9 * 2);
              } while ((uVar2 & 0x2000) != 0);
              piVar13 = piVar12;
              if (*pcVar9 != '\0') goto LAB_0045c995;
            }
LAB_0045c9b4:
            if (piVar1 < puVar14 + 2) goto LAB_0045c9c6;
            lVar11 = (long)(char)*piVar12;
          }
          goto LAB_0045caba;
        }
LAB_0045ca9d:
        puVar14 = (undefined8 *)((ulong)((long)local_70 + 7) & 0xfffffffffffffff8);
        puVar16 = puVar14;
        if (piVar1 < puVar14 + 2) {
LAB_0045c9c6:
          uVar15 = 0xffffffff;
          *param_5 = 0x22;
        }
        else {
LAB_0045caba:
          *puVar14 = 0;
          if (puVar16 == (undefined8 *)0x0) {
            uVar15 = 0xffffffff;
          }
          else {
            uVar15 = 1;
            param_2[1] = puVar16;
          }
        }
      }
      else {
        iVar6 = inet_pton(param_7,(char *)__s,param_3);
        if (0 < iVar6) {
          uVar10 = 0x10;
          iVar6 = param_7;
          if (param_7 == 2) {
            uVar10 = 4;
          }
          goto LAB_0045c895;
        }
        if ((((param_7 == 2) && (iVar6 = inet_pton(10,(char *)__s,param_3), 0 < iVar6)) &&
            (*param_3 == 0)) && (param_3[1] == 0)) {
          if (param_3[2] == -0x10000) {
            uVar10 = 4;
            *param_3 = param_3[3];
            iVar6 = 2;
          }
          else {
            if ((param_3[2] != 0) || (param_3[3] != 0x1000000)) goto LAB_0045c9d6;
            *param_3 = 0x100007f;
            iVar6 = 2;
            uVar10 = 4;
          }
          goto LAB_0045c895;
        }
      }
LAB_0045c9d6:
      iVar6 = __nss_parse_line_result(param_1,local_48,uVar15);
      if (iVar6 == 0) {
        *(undefined4 *)(in_FS_OFFSET + -0x58) = uVar3;
        iVar6 = 1;
        goto LAB_0045ca15;
      }
    } while (iVar6 == 0x16);
    *param_5 = iVar6;
    *param_6 = 0xffffffff;
    iVar6 = (iVar6 != 0x22) - 2;
  }
LAB_0045ca15:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return iVar6;
LAB_0045c818:
  piVar13 = piVar12;
  if (cVar5 == '\0') goto LAB_0045c850;
  goto LAB_0045c81c;
LAB_0045c8e0:
  piVar12 = (int *)((long)piVar12 + 1);
  if (cVar5 == '\0') goto LAB_0045ca9d;
  goto LAB_0045c8e8;
}

// ---- internal_getent @ 0045e0d0 ----

int internal_getent(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                   int *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  long in_FS_OFFSET;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x58);
  if (param_4 < 2) {
    *param_5 = 0x22;
    iVar2 = -2;
    *param_6 = 0xffffffff;
  }
  else {
    do {
      iVar2 = __nss_readline(param_1,param_3,param_4,&local_48);
      if (iVar2 == 2) {
        *param_6 = 1;
        *(undefined4 *)(in_FS_OFFSET + -0x58) = uVar1;
        iVar2 = 0;
        goto LAB_0045e185;
      }
      if (iVar2 != 0) break;
      uVar3 = _nss_files_parse_netent(param_3,param_2,param_3,param_4,param_5);
      iVar2 = __nss_parse_line_result(param_1,local_48,uVar3);
      if (iVar2 == 0) {
        *(undefined4 *)(in_FS_OFFSET + -0x58) = uVar1;
        iVar2 = 1;
        goto LAB_0045e185;
      }
    } while (iVar2 == 0x16);
    *param_5 = iVar2;
    *param_6 = 0xffffffff;
    iVar2 = (iVar2 != 0x22) - 2;
  }
LAB_0045e185:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar2;
  }
  __stack_chk_fail();
}

// ---- internal_getent @ 00460b80 ----

int internal_getent(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                   int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  long in_FS_OFFSET;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(undefined4 *)(in_FS_OFFSET + -0x58);
  if (param_4 < 2) {
    *param_5 = 0x22;
    iVar2 = -2;
  }
  else {
    do {
      iVar2 = __nss_readline(param_1,param_3,param_4,&local_48);
      if (iVar2 == 2) {
        *(undefined4 *)(in_FS_OFFSET + -0x58) = uVar1;
        iVar2 = 0;
        goto LAB_00460c23;
      }
      if (iVar2 != 0) break;
      uVar3 = _nss_files_parse_rpcent(param_3,param_2,param_3,param_4,param_5);
      iVar2 = __nss_parse_line_result(param_1,local_48,uVar3);
      if (iVar2 == 0) {
        *(undefined4 *)(in_FS_OFFSET + -0x58) = uVar1;
        iVar2 = 1;
        goto LAB_00460c23;
      }
    } while (iVar2 == 0x16);
    *param_5 = iVar2;
    iVar2 = (iVar2 != 0x22) - 2;
  }
LAB_00460c23:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar2;
  }
  __stack_chk_fail();
}

// ---- nscd_gethst_r @ 004612a0 ----

ulong nscd_gethst_r(undefined8 param_1,undefined8 param_2,uint param_3,ulong *param_4,long param_5,
                   ulong param_6,undefined8 *param_7,undefined4 *param_8)

{
  long *plVar1;
  ulong *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong *puVar6;
  undefined8 uVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong uVar14;
  long lVar15;
  char *pcVar16;
  undefined8 *puVar17;
  size_t sVar18;
  ulong uVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  int iVar22;
  void *pvVar23;
  size_t sVar24;
  int iVar25;
  void *pvVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long in_FS_OFFSET;
  undefined1 auStack_158 [8];
  ulong local_150;
  size_t local_148;
  ulong local_140;
  ulong local_138;
  long local_130;
  uint local_124;
  ulong local_120;
  ulong *local_118;
  ulong local_110;
  long local_108;
  long lStack_100;
  long local_f8;
  void *local_f0;
  undefined4 *local_e8;
  size_t local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 *local_c8;
  uint local_c0;
  int local_bc;
  uint local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulong local_88;
  size_t local_80;
  ulong local_78;
  long local_70;
  long local_40;
  
  puVar21 = auStack_158;
  local_c8 = param_7;
  local_e8 = param_8;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_120 = param_6;
  local_118 = param_4;
  local_f8 = param_5;
  local_d8 = param_2;
  local_d0 = param_1;
  local_c0 = param_3;
  if (__nss_have_localdomain < 0) {
LAB_00461310:
    plVar9 = (long *)__nscd_get_map_ref(0xd,"hosts",&__hst_map_handle,&local_ac);
    local_bc = 0;
    local_124 = local_c0 & 0xfffffffd;
    local_130 = 4;
    if (local_124 != 4) {
      local_130 = 0x10;
    }
    local_108 = local_130 * 2;
    local_150 = CONCAT44((int)local_130,(uint)(local_124 != 4) * 8 + 2);
    local_110 = (ulong)(-(int)local_f8 & 7);
    local_140 = local_f8 + local_110;
    puVar21 = auStack_158;
    lStack_100 = local_108;
LAB_004613b8:
    uVar3 = local_c0;
    uVar7 = local_d0;
    uVar5 = local_d8;
    if (plVar9 == (long *)0xffffffffffffffff) goto LAB_004615a1;
    *(undefined8 *)(puVar21 + -8) = 0x4613e4;
    lVar10 = __nscd_cache_search(uVar3,uVar7,uVar5,plVar9,0x20);
    if (lVar10 == 0) goto LAB_004615a1;
    lVar15 = *plVar9;
    uStack_a0 = *(undefined8 *)(lVar10 + 0x20);
    local_a8 = *(undefined8 *)(lVar10 + 0x18);
    uVar5 = uStack_a0;
    local_98 = *(undefined8 *)(lVar10 + 0x28);
    uStack_90 = *(undefined8 *)(lVar10 + 0x30);
    uVar7 = uStack_90;
    uStack_a0._4_4_ = (int)((ulong)uStack_a0 >> 0x20);
    uStack_90._0_4_ = (int)*(undefined8 *)(lVar10 + 0x30);
    uStack_a0 = uVar5;
    uStack_90 = uVar7;
    if (*(uint *)(lVar15 + 8) != local_ac) {
      uVar30 = 0xfffffffe;
      goto LAB_0046150d;
    }
    pvVar26 = (void *)(lVar10 + 0x38);
    uVar29 = (long)(int)uStack_a0 + (long)pvVar26;
    local_f0 = (void *)(uVar29 + (long)uStack_a0._4_4_ * 4);
    local_e0 = (long)((int)uStack_90 * 4);
    if (local_124 != 4) {
      local_98._4_4_ = (int)((ulong)*(undefined8 *)(lVar10 + 0x28) >> 0x20);
      if (local_98._4_4_ == 4) {
        local_f0 = (void *)((long)local_f0 + (long)((int)uStack_90 * 4));
      }
      local_e0 = (long)((int)uStack_90 << 4);
    }
    local_138 = lVar10 + 0x18 + (long)*(int *)(lVar10 + 4);
    if (local_138 < (long)local_f0 + local_e0) {
      uVar30 = 0xffffffff;
      goto LAB_0046150d;
    }
    iVar8 = -1;
LAB_004614a7:
    puVar6 = local_118;
    uVar30 = (ulong)local_a8._4_4_;
    *local_c8 = 0;
    if (local_a8._4_4_ == -1) {
      __nss_not_use_nscd_hosts = 1;
      goto LAB_004614f0;
    }
    if (local_a8._4_4_ != 1) {
      uVar30 = 0;
      *local_e8 = uStack_90._4_4_;
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0;
      goto LAB_004614f0;
    }
    sVar24 = (size_t)(int)uStack_a0;
    uVar19 = (ulong)(-((int)local_f8 + (int)(sVar24 + local_110)) & 7);
    local_148 = (long)((int)uStack_90 << 4);
    if (local_120 <
        (long)((int)uStack_90 << 4) + (long)(uStack_a0._4_4_ + 2 + (int)uStack_90) * 8 +
        sVar24 + local_110 + uVar19) {
LAB_00461659:
      uVar30 = 0x22;
      *local_e8 = 0xffffffff;
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x22;
    }
    else {
      lVar10 = (long)(uStack_a0._4_4_ + 1) * 8;
      puVar2 = (ulong *)(local_140 + lVar10);
      local_118[3] = (ulong)puVar2;
      uVar19 = (long)(puVar2 + ((int)uStack_90 + 1)) + uVar19 + sVar24;
      local_118[2] = local_150;
      *local_118 = (ulong)(puVar2 + ((int)uStack_90 + 1));
      local_118[1] = local_140;
      puVar12 = puVar2;
      if (0 < (int)uStack_90) {
        uVar27 = (ulong)(int)uStack_90;
        if ((int)uStack_90 == 1) {
          uVar14 = 0;
          uVar28 = uVar19;
LAB_0046177b:
          puVar2[uVar14] = uVar28;
        }
        else {
          puVar11 = (ulong *)(lVar10 + local_110 + local_f8);
          puVar12 = puVar11;
          uVar28 = uVar19;
          uVar14 = local_130 + uVar19;
          do {
            puVar13 = puVar12 + 2;
            *puVar12 = uVar28;
            puVar12[1] = uVar14;
            puVar12 = puVar13;
            uVar28 = uVar28 + local_108;
            uVar14 = uVar14 + lStack_100;
          } while (puVar11 + (uVar27 & 0xfffffffffffffffe) != puVar13);
          uVar14 = uVar27 & 0xfffffffffffffffe;
          uVar28 = local_130 * uVar14 + uVar19;
          if (uVar14 != uVar27) goto LAB_0046177b;
        }
        uVar19 = uVar19 + uVar27 * local_130;
        puVar12 = puVar2 + (long)((int)uStack_90 + 1) + -1;
      }
      *puVar12 = 0;
      if (pvVar26 == (void *)0x0) {
        local_80 = sVar24;
        local_88 = *local_118;
        if (uStack_a0._4_4_ < 1) {
          iVar22 = 3;
          iVar25 = 2;
          puVar20 = puVar21;
          if (local_124 == 4) goto LAB_00461884;
LAB_00461830:
          puVar21 = puVar20;
          if (local_98._4_4_ == 4) {
            sVar18 = (size_t)((int)uStack_90 << 2);
            for (puVar20 = puVar21; puVar20 != puVar21 + -(sVar18 + 0x17 & 0xfffffffffffff000);
                puVar20 = puVar20 + -0x1000) {
              *(undefined8 *)(puVar20 + -8) = *(undefined8 *)(puVar20 + -8);
            }
            uVar27 = (ulong)((uint)(sVar18 + 0x17) & 0xff0);
            lVar10 = -uVar27;
            puVar21 = puVar20 + lVar10;
            if (uVar27 != 0) {
              *(undefined8 *)(puVar20 + -8) = *(undefined8 *)(puVar20 + -8);
            }
            sVar24 = sVar24 + sVar18;
            (&local_80)[uVar30 * 2] = sVar18;
            (&local_88)[uVar30 * 2] = (ulong)(puVar20 + lVar10 + 0xf) & 0xfffffffffffffff0;
            uVar30 = (ulong)iVar25;
            iVar25 = iVar22;
          }
          (&local_88)[uVar30 * 2] = *puVar2;
          (&local_80)[uVar30 * 2] = local_148;
          lVar10 = local_148 + sVar24;
        }
        else {
          local_70 = (long)uStack_a0._4_4_ * 4;
          for (puVar20 = puVar21; puVar20 != puVar21 + -(local_70 + 0x17U & 0xfffffffffffff000);
              puVar20 = puVar20 + -0x1000) {
            *(undefined8 *)(puVar20 + -8) = *(undefined8 *)(puVar20 + -8);
          }
          uVar30 = (ulong)((uint)(local_70 + 0x17U) & 0xff0);
          lVar10 = -uVar30;
          puVar21 = puVar20 + lVar10;
          if (uVar30 != 0) {
            *(undefined8 *)(puVar20 + -8) = *(undefined8 *)(puVar20 + -8);
          }
          sVar24 = sVar24 + local_70;
          iVar25 = 3;
          uVar29 = (ulong)(puVar20 + lVar10 + 0xf) & 0xfffffffffffffff0;
          iVar22 = 4;
          uVar30 = 2;
          local_78 = uVar29;
          puVar20 = puVar20 + lVar10;
          if (local_124 != 4) goto LAB_00461830;
LAB_00461884:
          (&local_88)[uVar30 * 2] = *puVar2;
          (&local_80)[uVar30 * 2] = (long)((int)uStack_90 * 4);
          lVar10 = (long)((int)uStack_90 * 4) + sVar24;
        }
        *(undefined8 *)(puVar21 + -8) = 0x4618b1;
        lVar15 = __readvall(iVar8,&local_88,iVar25);
        if (lVar10 == lVar15) goto LAB_004618f7;
      }
      else {
        pvVar23 = (void *)*local_118;
        *(undefined8 *)(puVar21 + -8) = 0x4618dd;
        memcpy(pvVar23,pvVar26,sVar24);
        sVar24 = local_e0;
        pvVar23 = local_f0;
        pvVar26 = *(void **)puVar6[3];
        *(undefined8 *)(puVar21 + -8) = 0x4618f7;
        memcpy(pvVar26,pvVar23,sVar24);
LAB_004618f7:
        puVar4 = (undefined8 *)local_118[1];
        if ((long)uStack_a0._4_4_ < 1) {
          sVar18 = 0;
          sVar24 = local_e0;
          puVar17 = puVar4;
        }
        else {
          lVar10 = 0;
          sVar18 = 0;
          do {
            uVar30 = (ulong)*(uint *)(uVar29 + lVar10 * 4);
            puVar4[lVar10] = uVar19;
            lVar10 = lVar10 + 1;
            uVar19 = uVar19 + uVar30;
            sVar18 = sVar18 + uVar30;
          } while (lVar10 != uStack_a0._4_4_);
          sVar24 = local_e0 + sVar18;
          puVar17 = puVar4 + lVar10;
        }
        *puVar17 = 0;
        if (sVar24 + (long)local_f0 <= local_138) {
          if (uVar19 <= local_f8 + local_120) {
            if (local_f0 == (void *)0x0) {
              if (sVar18 != 0) {
                uVar5 = *puVar4;
                local_e0 = sVar18;
                *(undefined8 *)(puVar21 + -8) = 0x461b2e;
                sVar24 = __readall(iVar8,uVar5);
                if (local_e0 != sVar24) goto LAB_004618b6;
              }
            }
            else {
              pvVar26 = (void *)*puVar4;
              pvVar23 = (void *)((long)local_f0 + local_e0);
              *(undefined8 *)(puVar21 + -8) = 0x461998;
              memcpy(pvVar26,pvVar23,sVar18);
              if (*(char *)((*local_118 - 1) + (long)(int)uStack_a0) != '\0') goto LAB_004619b4;
              if (0 < (long)uStack_a0._4_4_) {
                lVar10 = 0;
                do {
                  if (*(char *)(*(long *)(local_118[1] + lVar10 * 8) +
                               (ulong)(*(int *)(uVar29 + lVar10 * 4) - 1)) != '\0')
                  goto LAB_004619b4;
                  lVar10 = lVar10 + 1;
                } while (lVar10 != uStack_a0._4_4_);
              }
            }
            uVar30 = 0;
            *local_c8 = local_118;
            goto LAB_004614f0;
          }
          if ((local_f0 != (void *)0x0) && (*(uint *)(*plVar9 + 8) != local_ac)) goto LAB_004619c6;
          goto LAB_00461659;
        }
        if (local_f0 != (void *)0x0) {
LAB_004619b4:
          if (*(uint *)(*plVar9 + 8) != local_ac) {
LAB_004619c6:
            uVar30 = 0xfffffffe;
            goto LAB_004614f0;
          }
        }
      }
LAB_004618b6:
      uVar30 = 0xffffffff;
    }
LAB_004614f0:
    if (iVar8 != -1) {
      *(undefined8 *)(puVar21 + -8) = 0x4614fe;
      __close_nocancel(iVar8);
    }
    do {
      if (plVar9 == (long *)0xffffffffffffffff) goto LAB_00461520;
      lVar15 = *plVar9;
LAB_0046150d:
      uVar3 = *(uint *)(lVar15 + 8);
      if (uVar3 == local_ac) {
        LOCK();
        plVar1 = plVar9 + 3;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)*plVar1 == 0) {
LAB_00461690:
          *(undefined8 *)(puVar21 + -8) = 0x461698;
          __nscd_unmap(plVar9);
        }
        goto LAB_00461520;
      }
      local_ac = uVar3;
      if (((uVar3 & 1) == 0) && (local_bc = local_bc + 1, local_bc != 5)) {
        if ((int)uVar30 != -1) goto LAB_004613b8;
        LOCK();
        plVar1 = plVar9 + 3;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)*plVar1 == 0) goto LAB_00461690;
LAB_0046157a:
        uVar30 = 0xffffffff;
        goto LAB_00461520;
      }
      LOCK();
      plVar1 = plVar9 + 3;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)*plVar1 == 0) {
        *(undefined8 *)(puVar21 + -8) = 0x4616a8;
        __nscd_unmap(plVar9);
      }
      if ((int)uVar30 == -1) goto LAB_0046157a;
      plVar9 = (long *)0xffffffffffffffff;
LAB_004615a1:
      uVar3 = local_c0;
      uVar7 = local_d0;
      uVar5 = local_d8;
      *(undefined8 *)(puVar21 + -8) = 0x4615c7;
      iVar8 = __nscd_open_socket(uVar7,uVar5,uVar3,&local_a8,0x20);
      if (iVar8 != -1) goto code_r0x004615d3;
      __nss_not_use_nscd_hosts = 1;
      uVar30 = 0xffffffff;
    } while( true );
  }
  if (__nss_have_localdomain == 0) {
    pcVar16 = getenv("LOCALDOMAIN");
    if (pcVar16 == (char *)0x0) {
      __nss_have_localdomain = -1;
      goto LAB_00461310;
    }
    __nss_have_localdomain = 1;
  }
  __nss_not_use_nscd_hosts = 1;
  uVar30 = 0xffffffff;
LAB_00461520:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar30 & 0xffffffff;
  }
  *(code **)(puVar21 + -8) = __nscd_gethostbyname_r;
  __stack_chk_fail();
code_r0x004615d3:
  local_138 = 0xffffffffffffffff;
  uVar29 = 0;
  pvVar26 = (void *)0x0;
  local_e0 = 0;
  local_f0 = (void *)0x0;
  goto LAB_004614a7;
}

// ---- nscd_getserv_r @ 004622f0 ----

int nscd_getserv_r(void *param_1,size_t param_2,char *param_3,undefined4 param_4,long *param_5,
                  long param_6,ulong param_7,undefined8 *param_8)

{
  long *plVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  size_t sVar7;
  undefined1 *puVar8;
  long lVar9;
  void *pvVar10;
  size_t sVar11;
  void *pvVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 **ppuVar16;
  undefined1 **ppuVar18;
  undefined1 **ppuVar19;
  long lVar20;
  void *__dest;
  void *__n;
  void *pvVar21;
  int iVar22;
  long lVar23;
  void *__ptr;
  long in_FS_OFFSET;
  undefined1 *local_118;
  ulong local_110;
  void *local_108;
  void *local_100;
  void *local_f8;
  int local_f0;
  int local_ec;
  ulong local_e8;
  long *local_e0;
  void *local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  void *local_b8;
  undefined8 *local_b0;
  ulong local_a8;
  undefined4 local_a0;
  int local_9c;
  uint local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  void *local_68;
  void *local_60;
  void *local_58;
  size_t local_50;
  long local_40;
  undefined1 **ppuVar17;
  
  sVar7 = 0;
  ppuVar17 = &local_118;
  ppuVar16 = &local_118;
  ppuVar19 = &local_118;
  ppuVar18 = &local_118;
  local_b0 = param_8;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_e0 = param_5;
  local_d0 = param_6;
  local_a0 = param_4;
  plVar6 = (long *)__nscd_get_map_ref(0x12,"services",__serv_map_handle,&local_8c);
  if (param_3 != (char *)0x0) {
    sVar7 = strlen(param_3);
  }
  local_a8 = sVar7 + 2 + param_2;
  iVar4 = __libc_alloca_cutoff(local_a8);
  if ((local_a8 < 0x1001) || (iVar4 != 0)) {
    ppuVar18 = &local_118;
    while (ppuVar17 != (undefined1 **)((long)&local_118 - (local_a8 + 0x17 & 0xfffffffffffff000))) {
      ppuVar16 = (undefined1 **)((long)ppuVar18 + -0x1000);
      *(undefined8 *)((long)ppuVar18 + -8) = *(undefined8 *)((long)ppuVar18 + -8);
      ppuVar17 = (undefined1 **)((long)ppuVar18 + -0x1000);
      ppuVar18 = (undefined1 **)((long)ppuVar18 + -0x1000);
    }
    uVar15 = (ulong)((uint)(local_a8 + 0x17) & 0xff0);
    lVar9 = -uVar15;
    ppuVar19 = (undefined1 **)((long)ppuVar16 + lVar9);
    if (uVar15 != 0) {
      *(undefined8 *)((long)ppuVar16 + -8) = *(undefined8 *)((long)ppuVar16 + -8);
    }
    local_b8 = (void *)((ulong)((long)ppuVar16 + lVar9 + 0xf) & 0xfffffffffffffff0);
    local_118 = (undefined1 *)((long)&local_118 - ((long)ppuVar16 + lVar9));
    local_f0 = 1;
  }
  else {
    local_b8 = malloc(local_a8);
    if (local_b8 == (void *)0x0) {
      iVar4 = -1;
LAB_004625a6:
      if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
        return iVar4;
      }
      *(undefined8 *)((long)ppuVar18 + -8) = 0x462c57;
      __stack_chk_fail();
    }
    local_f0 = 0;
    local_118 = (undefined1 *)0x0;
  }
  if (param_3 == (char *)0x0) {
    param_3 = "";
  }
  *(undefined8 *)((long)ppuVar19 + -8) = 0x462429;
  puVar8 = (undefined1 *)mempcpy(local_b8,param_1,param_2);
  *puVar8 = 0x2f;
  *(undefined8 *)((long)ppuVar19 + -8) = 0x46243b;
  memcpy(puVar8 + 1,param_3,sVar7 + 1);
  local_9c = 0;
  local_e8 = (ulong)(-(int)local_d0 & 7);
  local_110 = local_d0 + param_7;
  local_c8 = local_d0 + local_e8;
LAB_00462477:
  if (plVar6 == (long *)0xffffffffffffffff) goto LAB_00462637;
  *(undefined8 *)((long)ppuVar19 + -8) = 0x4624a3;
  lVar9 = __nscd_cache_search(local_a0,local_b8,local_a8,plVar6,0x18);
  if (lVar9 == 0) goto LAB_00462637;
  local_88 = *(undefined8 *)(lVar9 + 0x18);
  uVar13 = *(undefined8 *)(lVar9 + 0x20);
  pvVar10 = (void *)(lVar9 + 0x30);
  local_78 = *(undefined8 *)(lVar9 + 0x28);
  lVar20 = *plVar6;
  uStack_80._0_4_ = (int)uVar13;
  uStack_80._4_4_ = (int)((ulong)uVar13 >> 0x20);
  __ptr = (void *)((long)(int)uStack_80 + (long)uStack_80._4_4_ + (long)pvVar10);
  uStack_80 = uVar13;
  if (*(uint *)(lVar20 + 8) != local_8c) {
    iVar4 = -2;
    iVar22 = 1;
    goto LAB_00462578;
  }
  local_d8 = (void *)(lVar9 + 0x18 + (long)*(int *)(lVar9 + 4));
  pvVar21 = (void *)((long)__ptr + (long)(int)local_78 * 4);
  if (local_d8 < pvVar21) {
    iVar4 = -1;
    iVar22 = 1;
    goto LAB_00462578;
  }
  iVar22 = 1;
  iVar5 = -1;
LAB_00462515:
  *local_b0 = 0;
  if (local_88._4_4_ == -1) {
    __nss_not_use_nscd_services = 1;
    iVar4 = -1;
    goto LAB_0046254c;
  }
  if (local_88._4_4_ != 1) {
    iVar4 = 0;
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0;
    goto LAB_0046254c;
  }
  lVar9 = (long)uStack_80._4_4_;
  lVar23 = (long)(int)local_78;
  __n = (void *)((int)uStack_80 + lVar9);
  lVar20 = (long)((int)local_78 + 1) * 8;
  pvVar12 = (void *)(ulong)(-((int)local_d0 + (int)(local_e8 + (long)__n)) & 7);
  if (param_7 < local_e8 + (long)__n + lVar20 + (long)pvVar12) {
LAB_00462908:
    iVar4 = 0x22;
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x22;
  }
  else {
    __dest = (void *)(lVar20 + local_c8);
    local_c0 = (long)(int)uStack_80 + (long)__dest;
    *local_e0 = (long)__dest;
    local_e0[1] = local_c8;
    local_e0[3] = local_c0;
    *(undefined4 *)(local_e0 + 2) = local_78._4_4_;
    if (pvVar10 == (void *)0x0) {
      local_68 = __dest;
      local_60 = __n;
      if ((int)local_78 < 1) {
        uVar13 = 1;
        local_ec = iVar5;
      }
      else {
        if (iVar22 != 0) {
          *(undefined8 *)((long)ppuVar19 + -8) = 0x462c47;
          __assert_fail("alloca_aliases_len == 0","nscd_getserv_r.c",0xf8,"nscd_getserv_r");
        }
        sVar7 = lVar23 * 4;
        puVar8 = local_118 + sVar7;
        *(undefined8 *)((long)ppuVar19 + -8) = 0x46275f;
        local_108 = pvVar12;
        local_100 = pvVar21;
        local_f8 = __n;
        local_ec = iVar5;
        iVar4 = __libc_alloca_cutoff(puVar8);
        if ((puVar8 < (undefined1 *)0x1001) || (iVar4 != 0)) {
          for (puVar8 = (undefined1 *)ppuVar19;
              puVar8 != (undefined1 *)((long)ppuVar19 + -(sVar7 + 0x17 & 0xfffffffffffff000));
              puVar8 = puVar8 + -0x1000) {
            *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
          }
          uVar15 = (ulong)((uint)(sVar7 + 0x17) & 0xff0);
          lVar20 = -uVar15;
          if (uVar15 != 0) {
            *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
          }
          __ptr = (void *)((ulong)(puVar8 + lVar20 + 0xf) & 0xfffffffffffffff0);
          local_118 = (undefined1 *)((long)ppuVar19 + ((long)local_118 - ((long)puVar8 + lVar20)));
          iVar22 = 1;
          ppuVar19 = (undefined1 **)(puVar8 + lVar20);
        }
        else {
          iVar22 = 0;
          *(undefined8 *)((long)ppuVar19 + -8) = 0x462bff;
          __ptr = malloc(sVar7);
          if (__ptr == (void *)0x0) {
            iVar4 = 0xc;
            iVar5 = local_ec;
            goto LAB_0046254c;
          }
        }
        __n = (void *)((long)local_f8 + sVar7);
        uVar13 = 2;
        pvVar12 = local_108;
        pvVar21 = local_100;
        local_58 = __ptr;
        local_50 = sVar7;
      }
      iVar4 = -1;
      *(undefined8 *)((long)ppuVar19 + -8) = 0x462823;
      local_108 = pvVar12;
      local_100 = pvVar21;
      local_f8 = __n;
      pvVar10 = (void *)__readvall(local_ec,&local_68,uVar13);
      iVar5 = local_ec;
      if (pvVar10 != local_f8) goto LAB_0046254c;
      lVar23 = (long)(int)local_78;
      pvVar10 = local_108;
      pvVar21 = local_100;
    }
    else {
      local_108 = (void *)CONCAT44(local_108._4_4_,iVar22);
      *(undefined8 *)((long)ppuVar19 + -8) = 0x462964;
      local_100 = pvVar12;
      local_f8 = pvVar21;
      local_ec = iVar5;
      memcpy(__dest,pvVar10,(size_t)__n);
      pvVar10 = local_100;
      pvVar21 = local_f8;
      iVar22 = (int)local_108;
    }
    uVar15 = (long)pvVar10 + local_c0 + lVar9;
    puVar3 = (undefined8 *)local_e0[1];
    iVar5 = local_ec;
    if (lVar23 < 1) {
      sVar7 = 0;
      *puVar3 = 0;
      if (local_d8 < pvVar21) goto LAB_00462b8e;
LAB_004629db:
      if (local_110 < uVar15) {
        if ((pvVar21 != (void *)0x0) && (iVar4 = -2, *(uint *)(*plVar6 + 8) != local_8c))
        goto LAB_0046254c;
        goto LAB_00462908;
      }
      if (pvVar21 == (void *)0x0) {
        if (sVar7 != 0) {
          uVar13 = *puVar3;
          local_d8 = (void *)CONCAT44(local_d8._4_4_,iVar22);
          local_c0 = CONCAT44(local_c0._4_4_,local_ec);
          iVar4 = -1;
          *(undefined8 *)((long)ppuVar19 + -8) = 0x462b55;
          sVar11 = __readall(local_ec,uVar13,sVar7);
          iVar5 = (int)local_c0;
          iVar22 = (int)local_d8;
          if (sVar11 != sVar7) goto LAB_0046254c;
        }
        iVar4 = 0;
        *local_b0 = local_e0;
        goto LAB_0046254c;
      }
      pvVar10 = (void *)*puVar3;
      local_d8 = (void *)CONCAT44(local_d8._4_4_,iVar22);
      local_c0 = CONCAT44(local_c0._4_4_,local_ec);
      *(undefined8 *)((long)ppuVar19 + -8) = 0x462a0d;
      memcpy(pvVar10,pvVar21,sVar7);
      iVar5 = (int)local_c0;
      iVar22 = (int)local_d8;
      if ((*(char *)(*local_e0 + -1 + (long)(int)uStack_80) == '\0') &&
         (*(char *)(local_e0[3] + -1 + (long)uStack_80._4_4_) == '\0')) {
        if (0 < (long)(int)local_78) {
          lVar9 = 0;
          do {
            if (*(char *)(*(long *)(local_e0[1] + lVar9 * 8) +
                         (ulong)(*(int *)((long)__ptr + lVar9 * 4) - 1)) != '\0') goto LAB_00462a43;
            lVar9 = lVar9 + 1;
          } while (lVar9 != (int)local_78);
        }
        iVar4 = 0;
        *local_b0 = local_e0;
        goto LAB_0046254c;
      }
    }
    else {
      lVar9 = 0;
      sVar7 = 0;
      do {
        uVar14 = (ulong)*(uint *)((long)__ptr + lVar9 * 4);
        puVar3[lVar9] = uVar15;
        lVar9 = lVar9 + 1;
        uVar15 = uVar15 + uVar14;
        sVar7 = sVar7 + uVar14;
      } while (lVar9 != lVar23);
      puVar3[lVar9] = 0;
      if ((void *)((long)pvVar21 + sVar7) <= local_d8) goto LAB_004629db;
LAB_00462b8e:
      iVar4 = -1;
      if (pvVar21 == (void *)0x0) goto LAB_0046254c;
    }
LAB_00462a43:
    iVar4 = (*(uint *)(*plVar6 + 8) == local_8c) - 2;
  }
LAB_0046254c:
  if (iVar5 != -1) {
    local_c0 = CONCAT44(local_c0._4_4_,iVar22);
    *(undefined8 *)((long)ppuVar19 + -8) = 0x462561;
    __close_nocancel(iVar5);
    iVar22 = (int)local_c0;
  }
  do {
    ppuVar18 = ppuVar19;
    if (plVar6 == (long *)0xffffffffffffffff) goto joined_r0x004628b9;
    lVar20 = *plVar6;
LAB_00462578:
    uVar2 = *(uint *)(lVar20 + 8);
    ppuVar18 = ppuVar19;
    if (uVar2 == local_8c) {
LAB_0046257f:
      LOCK();
      plVar1 = plVar6 + 3;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      if ((int)*plVar1 == 0) {
        *(undefined8 *)((long)ppuVar19 + -8) = 0x4628af;
        local_9c = iVar22;
        __nscd_unmap(plVar6);
        iVar22 = local_9c;
      }
joined_r0x004628b9:
      if (iVar22 == 0) {
        *(undefined8 *)((long)ppuVar18 + -8) = 0x4628c7;
        free(__ptr);
      }
      if (local_f0 == 0) {
        *(undefined8 *)((long)ppuVar18 + -8) = 0x4628e1;
        free(local_b8);
      }
      goto LAB_004625a6;
    }
    local_8c = uVar2;
    if (((uVar2 & 1) == 0) && (local_9c = local_9c + 1, local_9c != 5)) {
      if (iVar4 == -1) goto LAB_0046257f;
      if (iVar22 == 0) {
        *(undefined8 *)((long)ppuVar19 + -8) = 0x462604;
        free(__ptr);
      }
      goto LAB_00462477;
    }
    LOCK();
    plVar1 = plVar6 + 3;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)*plVar1 == 0) {
      local_c0 = CONCAT44(local_c0._4_4_,iVar22);
      *(undefined8 *)((long)ppuVar19 + -8) = 0x462887;
      __nscd_unmap(plVar6);
      iVar22 = (int)local_c0;
      if (iVar4 != -1) goto LAB_00462627;
      goto joined_r0x004628b9;
    }
    if (iVar4 == -1) goto joined_r0x004628b9;
LAB_00462627:
    plVar6 = (long *)0xffffffffffffffff;
    if (iVar22 == 0) {
      *(undefined8 *)((long)ppuVar19 + -8) = 0x462858;
      free(__ptr);
    }
LAB_00462637:
    *(undefined8 *)((long)ppuVar19 + -8) = 0x46265a;
    iVar5 = __nscd_open_socket(local_b8,local_a8,local_a0,&local_88,0x18);
    if (iVar5 != -1) break;
    __nss_not_use_nscd_services = 1;
    iVar4 = -1;
    __ptr = (void *)0x0;
    iVar22 = 0;
  } while( true );
  pvVar21 = (void *)0x0;
  __ptr = (void *)0x0;
  iVar22 = 0;
  pvVar10 = (void *)0x0;
  local_d8 = (void *)0xffffffffffffffff;
  goto LAB_00462515;
}

// ---- add_path.constprop.0.isra.0 @ 00464c60 ----

void add_path_constprop_0_isra_0(char *param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  char *__dest;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  
  if (param_2 == (long *)0xffffffffffffffff) {
    return;
  }
  lVar5 = *param_2;
  do {
    param_2 = param_2 + 1;
    plVar2 = *(long **)(param_1 + 8);
    uVar6 = *(ulong *)(lVar5 + 0x20);
    if (*param_1 != '\0') {
      *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
      if (uVar6 < 2) {
        uVar6 = 2;
      }
      *plVar2 = *plVar2 + uVar6;
      lVar5 = *param_2;
      if (lVar5 == 0) {
        return;
      }
      iVar7 = (int)plVar2[1];
      lVar4 = *plVar2;
      do {
        uVar6 = *(ulong *)(lVar5 + 0x20);
        param_2 = param_2 + 1;
        iVar7 = iVar7 + 1;
        if (uVar6 < 2) {
          uVar6 = 2;
        }
        lVar4 = lVar4 + uVar6;
        lVar5 = *param_2;
      } while (lVar5 != 0);
      *(int *)(plVar2 + 1) = iVar7;
      *plVar2 = lVar4;
      return;
    }
    uVar1 = *(uint *)(param_1 + 4);
    *(uint *)(param_1 + 4) = uVar1 + 1;
    __dest = *(char **)(param_1 + 0x10);
    plVar2[(ulong)uVar1 * 2 + 2] = (long)__dest;
    if (uVar6 < 2) {
      *(char **)(param_1 + 0x10) = __dest + 1;
      *__dest = '/' - (uVar6 == 0);
      puVar3 = *(undefined1 **)(param_1 + 0x10);
    }
    else {
      puVar3 = (undefined1 *)mempcpy(__dest,*(void **)(lVar5 + 0x18),uVar6 - 1);
    }
    *(undefined1 **)(param_1 + 0x10) = puVar3 + 1;
    *puVar3 = 0;
    lVar5 = *param_2;
    *(undefined4 *)(plVar2 + (ulong)uVar1 * 2 + 3) = 0;
  } while (lVar5 != 0);
  return;
}

// ---- add_name_to_object.isra.0 @ 00465300 ----

void add_name_to_object_isra_0(undefined8 *param_1,char *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  size_t sVar3;
  void *pvVar4;
  undefined8 *puVar5;
  
  if (param_1 == (undefined8 *)0x0) {
    sVar3 = strlen(param_2);
    pvVar4 = malloc(sVar3 + 0x19);
    if (pvVar4 != (void *)0x0) {
      __assert_fail("lastp != NULL","dl-load.c",0x19e,"add_name_to_object");
    }
  }
  else {
    do {
      puVar5 = param_1;
      iVar1 = strcmp(param_2,(char *)*puVar5);
      if (iVar1 == 0) {
        return;
      }
      param_1 = (undefined8 *)puVar5[1];
    } while ((undefined8 *)puVar5[1] != (undefined8 *)0x0);
    sVar3 = strlen(param_2);
    puVar2 = (undefined8 *)malloc(sVar3 + 0x19);
    if (puVar2 != (undefined8 *)0x0) {
      pvVar4 = memcpy(puVar2 + 3,param_2,sVar3 + 1);
      puVar2[1] = 0;
      *puVar2 = pvVar4;
      *(undefined4 *)(puVar2 + 2) = 0;
      puVar5[1] = puVar2;
      return;
    }
  }
  _dl_signal_error(0xc,param_2,0,"cannot allocate name record");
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

// ---- fillin_rpath.isra.0 @ 004670b0 ----

void fillin_rpath_isra_0(char *param_1,long param_2,char *param_3,undefined8 param_4,char *param_5,
                        undefined8 param_6)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  void *pvVar8;
  long lVar9;
  size_t sVar10;
  char *local_80;
  size_t local_58;
  char *local_40 [2];
  
  lVar9 = 0;
  local_40[0] = param_1;
LAB_004670f0:
  while( true ) {
    __s = strsep(local_40,param_3);
    if (__s == (char *)0x0) {
      *(undefined8 *)(param_2 + lVar9 * 8) = 0;
      return;
    }
    if (*__s == '\0') break;
    __s = (char *)expand_dynamic_string_token(param_6,__s);
    if (__s != (char *)0x0) {
      sVar4 = strlen(__s);
      if (sVar4 != 0) {
        do {
          sVar10 = sVar4;
          local_80 = __s;
          if (sVar10 == 1) {
            sVar4 = 1;
            puVar6 = _dl_all_dirs;
            puVar1 = _dl_all_dirs;
            if (*__s == '/') goto joined_r0x004671f6;
            break;
          }
          sVar4 = sVar10 - 1;
        } while (__s[sVar10 - 1] == '/');
        __s[sVar10] = '/';
        sVar4 = sVar10 + 1;
        puVar6 = _dl_all_dirs;
        puVar1 = _dl_all_dirs;
joined_r0x004671f6:
        do {
          if (puVar6 == (undefined8 *)0x0) goto LAB_00467200;
          if ((puVar6[4] == sVar4) && (iVar3 = memcmp(__s,(void *)puVar6[3],sVar4), iVar3 == 0)) {
            lVar5 = 0;
            if (lVar9 != 0) goto LAB_004671b0;
            goto LAB_004671c0;
          }
          puVar6 = (undefined8 *)*puVar6;
        } while( true );
      }
      free(__s);
    }
  }
  sVar4 = 0;
  local_80 = (char *)0x0;
  puVar6 = _dl_all_dirs;
  puVar1 = _dl_all_dirs;
  goto joined_r0x004671f6;
  while (lVar5 = lVar5 + 1, lVar5 != lVar9) {
LAB_004671b0:
    if (*(undefined8 **)(param_2 + lVar5 * 8) == puVar6) goto LAB_004671c9;
  }
LAB_004671c0:
  *(undefined8 **)(param_2 + lVar9 * 8) = puVar6;
  lVar9 = lVar9 + 1;
LAB_004671c9:
  free(local_80);
  goto LAB_004670f0;
LAB_00467200:
  if (param_5 == (char *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = strlen(param_5);
    local_58 = local_58 + 1;
  }
  puVar6 = (undefined8 *)malloc(local_58 + sVar4 + 0x2d);
  if (puVar6 == (undefined8 *)0x0) {
    _dl_signal_error(0xc,0,0,"cannot create cache for search path");
  }
  puVar6[3] = (void *)((long)puVar6 + 0x2c);
  puVar7 = (undefined1 *)mempcpy((void *)((long)puVar6 + 0x2c),__s,sVar4);
  uVar2 = max_dirnamelen;
  *puVar7 = 0;
  puVar6[4] = sVar4;
  if (uVar2 < sVar4) {
    max_dirnamelen = sVar4;
  }
  *(uint *)(puVar6 + 5) = (uint)(*__s != '/') * 2;
  puVar6[1] = param_4;
  if (param_5 == (char *)0x0) {
    pvVar8 = (void *)0x0;
  }
  else {
    pvVar8 = memcpy((void *)(sVar4 + 0x2d + (long)puVar6),param_5,local_58);
  }
  puVar6[2] = pvVar8;
  *puVar6 = puVar1;
  _dl_all_dirs = puVar6;
  goto LAB_004671c0;
}

// ---- decompose_rpath @ 00467320 ----

undefined8 decompose_rpath(undefined8 *param_1,char *param_2,long param_3,undefined8 param_4)

{
  char cVar1;
  char *pcVar2;
  long *__ptr;
  long lVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  size_t __size;
  
  pcVar4 = *(char **)(param_3 + 8);
  if ((_dl_inhibit_rpath != (char *)0x0) && (__libc_enable_secure == 0)) {
    cVar1 = *_dl_inhibit_rpath;
    pcVar2 = _dl_inhibit_rpath;
    do {
      pcVar7 = pcVar4;
      cVar6 = *pcVar4;
      cVar5 = cVar1;
      if (cVar1 == *pcVar4) {
        do {
          if (cVar5 == '\0') goto LAB_00467459;
          cVar1 = pcVar2[1];
          cVar5 = pcVar7[1];
          pcVar2 = pcVar2 + 1;
          pcVar7 = pcVar7 + 1;
          cVar6 = cVar5;
        } while (cVar1 == cVar5);
      }
      if (cVar6 == '\0') {
LAB_00467459:
        if ((cVar1 == '\0') || (cVar1 == ':')) goto LAB_00467353;
      }
      do {
        pcVar7 = pcVar2;
        if (*pcVar7 == '\0') goto LAB_0046734e;
        pcVar2 = pcVar7 + 1;
      } while (*pcVar7 != ':');
      cVar1 = pcVar7[1];
    } while (cVar1 != '\0');
  }
LAB_0046734e:
  if (*param_2 != '\0') {
    pcVar2 = strdup(param_2);
    if (pcVar2 == (char *)0x0) {
      pcVar4 = "cannot create RUNPATH/RPATH copy";
    }
    else {
      cVar1 = *pcVar2;
      if (cVar1 == '\0') {
        __size = 0x10;
      }
      else {
        lVar3 = 0;
        pcVar7 = pcVar2;
        do {
          pcVar7 = pcVar7 + 1;
          lVar3 = lVar3 + (ulong)(cVar1 == ':');
          cVar1 = *pcVar7;
        } while (cVar1 != '\0');
        __size = lVar3 * 8 + 0x10;
      }
      __ptr = (long *)malloc(__size);
      if (__ptr != (long *)0x0) {
        fillin_rpath_isra_0(pcVar2,__ptr,":",param_4,pcVar4,param_3);
        free(pcVar2);
        if (*__ptr != 0) {
          *param_1 = __ptr;
          *(undefined4 *)(param_1 + 1) = 1;
          return 1;
        }
        free(__ptr);
        goto LAB_00467353;
      }
      free(pcVar2);
      pcVar4 = "cannot create cache for search path";
    }
    _dl_signal_error(0xc,0,0,pcVar4);
  }
LAB_00467353:
  *param_1 = 0xffffffffffffffff;
  return 0;
}

// ---- do_tunable_update_val @ 0046b080 ----

void do_tunable_update_val(long param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (*(int *)(param_1 + 0x30) == 3) {
    uVar1 = *param_2;
    *(undefined1 *)(param_1 + 0x50) = 1;
    *(ulong *)(param_1 + 0x48) = uVar1;
    return;
  }
  uVar1 = *(ulong *)(param_1 + 0x38);
  uVar2 = *param_2;
  uVar6 = uVar1;
  if (param_3 != (ulong *)0x0) {
    uVar6 = *param_3;
  }
  uVar3 = *(ulong *)(param_1 + 0x40);
  uVar4 = uVar3;
  if (param_4 != (ulong *)0x0) {
    uVar4 = *param_4;
  }
  uVar7 = uVar1;
  if (*(int *)(param_1 + 0x30) == 0) {
    if ((long)uVar6 < (long)uVar1) {
      uVar6 = uVar1;
    }
    if ((long)uVar3 < (long)uVar4) {
      uVar4 = uVar3;
    }
    uVar5 = uVar3;
    if ((long)uVar6 <= (long)uVar4) {
      uVar7 = uVar6;
      uVar5 = uVar4;
    }
    if ((long)uVar2 < (long)uVar7) {
      return;
    }
    if ((long)uVar5 < (long)uVar2) {
      return;
    }
  }
  else {
    if (uVar1 <= uVar6) {
      uVar7 = uVar6;
    }
    if (uVar3 < uVar4) {
      uVar4 = uVar3;
    }
    uVar5 = uVar4;
    if (uVar4 < uVar7) {
      uVar5 = uVar3;
      uVar7 = uVar1;
    }
    if (uVar2 < uVar7) {
      return;
    }
    if (uVar5 < uVar2) {
      return;
    }
  }
  *(ulong *)(param_1 + 0x48) = uVar2;
  *(ulong *)(param_1 + 0x38) = uVar7;
  *(ulong *)(param_1 + 0x40) = uVar5;
  *(undefined1 *)(param_1 + 0x50) = 1;
  return;
}

// ---- parse_tunables @ 0046b170 ----

void parse_tunables(char *param_1,long param_2)

{
  undefined8 uVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  char *pcVar14;
  char *pcVar15;
  char cVar16;
  long lVar17;
  char cVar18;
  char *pcVar19;
  char *pcVar20;
  int local_5c;
  long local_50;
  char *local_40 [2];
  
  cVar18 = *param_1;
  if (cVar18 != '\0') {
    local_50 = 0;
    local_5c = __libc_enable_secure;
    pcVar7 = param_1;
    while( true ) {
      cVar3 = cVar18;
      if ((cVar18 == ':') || (lVar17 = 0, cVar18 == '=')) {
        lVar17 = 0;
      }
      else {
        do {
          if (cVar3 == '\0') goto LAB_0046b1d4;
          lVar17 = lVar17 + 1;
          cVar3 = pcVar7[lVar17];
        } while ((cVar3 != '=') && (cVar3 != ':'));
      }
      if (cVar3 == '\0') break;
      pcVar15 = pcVar7 + lVar17 + 1;
      if (cVar3 != ':') {
        pcVar10 = pcVar15 + (param_2 - (long)param_1);
        if ((*pcVar15 == '\0') || (*pcVar15 == ':')) {
          uVar13 = 0;
          pcVar20 = pcVar15;
        }
        else {
          uVar13 = 0;
          do {
            uVar13 = uVar13 + 1;
            pcVar20 = pcVar15 + uVar13;
            if (pcVar15[uVar13] == ':') break;
          } while (pcVar15[uVar13] != '\0');
        }
        pcVar19 = "glibc.rtld.nns";
        lVar17 = 0;
LAB_0046b260:
        cVar16 = *pcVar19;
        pcVar2 = pcVar7;
        pcVar14 = pcVar19;
        cVar4 = cVar18;
        cVar3 = cVar16;
        if (cVar16 != '\0') {
          do {
            pcVar5 = pcVar2;
            if ((*pcVar5 == '\0') || (*pcVar5 != cVar3)) goto LAB_0046b29e;
            cVar3 = pcVar14[1];
            pcVar14 = pcVar14 + 1;
            pcVar2 = pcVar5 + 1;
          } while (cVar3 != '\0');
          cVar4 = pcVar5[1];
        }
        if (cVar4 != '=') goto LAB_0046b29e;
        if (local_5c == 0) goto LAB_0046b4ad;
        if ((&DAT_00504b54)[lVar17 * 0x1c] != 0) {
          if (local_50 == 0) {
            lVar11 = 1;
            pcVar7 = param_1;
          }
          else {
            param_1[local_50] = ':';
            lVar11 = local_50 + 2;
            cVar16 = *pcVar19;
            pcVar7 = param_1 + local_50 + 1;
            local_50 = local_50 + 1;
          }
          if (cVar16 != '\0') {
            lVar11 = local_50;
            do {
              lVar6 = lVar11;
              lVar11 = lVar6 + 1;
              param_1[lVar6] = cVar16;
              cVar16 = pcVar19[lVar11 - local_50];
            } while (cVar16 != '\0');
            pcVar7 = param_1 + lVar11;
            lVar11 = lVar6 + 2;
          }
          local_50 = lVar11;
          *pcVar7 = '=';
          if (uVar13 != 0) {
            if (((ulong)((((long)param_1 * 2 - (param_2 + 1)) - (long)pcVar15) + local_50) < 0xf) ||
               (uVar13 - 1 < 7)) {
              uVar8 = 0;
              do {
                param_1[uVar8 + local_50] = pcVar10[uVar8];
                uVar8 = uVar8 + 1;
              } while (uVar13 != uVar8);
            }
            else if (uVar13 - 1 < 0xf) {
              uVar9 = 0;
              lVar11 = local_50;
              uVar8 = uVar13;
LAB_0046b3e4:
              *(undefined8 *)(param_1 + uVar9 + local_50) =
                   *(undefined8 *)(pcVar15 + ((param_2 + uVar9) - (long)param_1));
              uVar12 = uVar8 & 0xfffffffffffffff8;
              lVar11 = lVar11 + uVar12;
              uVar9 = uVar9 + uVar12;
              if (uVar12 != uVar8) {
LAB_0046b40a:
                param_1[lVar11] = pcVar10[uVar9];
                if ((((uVar9 + 1 < uVar13) &&
                     (param_1[lVar11 + 1] = pcVar10[uVar9 + 1], uVar9 + 2 < uVar13)) &&
                    (param_1[lVar11 + 2] = pcVar10[uVar9 + 2], uVar9 + 3 < uVar13)) &&
                   (((param_1[lVar11 + 3] = pcVar10[uVar9 + 3], uVar9 + 4 < uVar13 &&
                     (param_1[lVar11 + 4] = pcVar10[uVar9 + 4], uVar9 + 5 < uVar13)) &&
                    (param_1[lVar11 + 5] = pcVar10[uVar9 + 5], uVar9 + 6 < uVar13)))) {
                  param_1[lVar11 + 6] = pcVar10[uVar9 + 6];
                }
              }
            }
            else {
              uVar8 = 0;
              do {
                uVar1 = *(undefined8 *)(pcVar10 + uVar8 + 8);
                *(undefined8 *)(param_1 + uVar8 + local_50) = *(undefined8 *)(pcVar10 + uVar8);
                *(undefined8 *)(param_1 + uVar8 + local_50 + 8) = uVar1;
                uVar8 = uVar8 + 0x10;
              } while ((uVar13 & 0xfffffffffffffff0) != uVar8);
              uVar9 = uVar13 & 0xfffffffffffffff0;
              lVar11 = uVar9 + local_50;
              if (uVar13 != uVar9) {
                uVar8 = uVar13 - uVar9;
                if (6 < (uVar13 - uVar9) - 1) goto LAB_0046b3e4;
                goto LAB_0046b40a;
              }
            }
            local_50 = local_50 + uVar13;
          }
          if ((&DAT_00504b54)[lVar17 * 0x1c] == 2) {
LAB_0046b4ad:
            pcVar10[uVar13] = '\0';
            if ((&DAT_00504b30)[lVar17 * 0x1c] != 3) {
              pcVar10 = (char *)_dl_strtoul(pcVar10,0);
            }
            local_40[0] = pcVar10;
            do_tunable_update_val(pcVar19,local_40,0,0);
          }
          local_5c = __libc_enable_secure;
        }
        goto LAB_0046b2b0;
      }
LAB_0046b2c0:
      cVar18 = *pcVar15;
      pcVar7 = pcVar15;
    }
LAB_0046b1d4:
    if (local_5c != 0) {
      param_1[local_50] = '\0';
    }
  }
  return;
LAB_0046b29e:
  lVar17 = lVar17 + 1;
  pcVar19 = pcVar19 + 0x70;
  if (lVar17 == 0x23) {
LAB_0046b2b0:
    if (*pcVar20 == '\0') goto LAB_0046b1d4;
    pcVar15 = pcVar15 + uVar13 + 1;
    goto LAB_0046b2c0;
  }
  goto LAB_0046b260;
}

// ---- fatal_error @ 0046bb40 ----

void fatal_error(int param_1,char *param_2,char *param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined *puVar4;
  long in_FS_OFFSET;
  char local_428 [1032];
  undefined8 local_20;
  
  local_20 = *(undefined8 *)(in_FS_OFFSET + 0x28);
  pcVar1 = "";
  puVar2 = &DAT_004ea5a4;
  if (param_1 != 0) {
    pcVar1 = strerror_r(param_1,local_428,0x400);
    puVar2 = &DAT_004d732c;
  }
  puVar4 = &DAT_004d732c;
  if (*param_2 == '\0') {
    puVar4 = &DAT_004ea5a4;
  }
  if (param_3 == (char *)0x0) {
    param_3 = "error while loading shared libraries";
  }
  pcVar3 = *(char **)_dl_argv;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "<program name unknown>";
  }
  _dl_fatal_printf("%s: %s: %s%s%s%s%s\n",pcVar3,param_3,param_2,puVar4,param_4,puVar2,pcVar1);
}

// ---- do_dlopen @ 0046be30 ----

undefined1  [16] do_dlopen(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uStack_10;
  
  uVar2 = environ;
  uVar3 = _dl_open(*param_1,*(undefined4 *)(param_1 + 1),param_1[2],0xfffffffffffffffe,__libc_argc,
                   __libc_argv);
  param_1[3] = uVar3;
  auVar1._8_8_ = uStack_10;
  auVar1._0_8_ = uVar2;
  return auVar1;
}

// ---- do_dlsym_private @ 0046be70 ----

void do_dlsym_private(long *param_1)

{
  long lVar1;
  long in_FS_OFFSET;
  char *local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  param_1[3] = 0;
  local_18 = 0;
  local_28 = "GLIBC_PRIVATE";
  local_20 = 0x10963cf85;
  lVar1 = _dl_lookup_symbol_x(param_1[1],*param_1,param_1 + 3,*(undefined8 *)(*param_1 + 0x398),
                              &local_28,0,0);
  param_1[2] = lVar1;
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  __stack_chk_fail();
}

// ---- do_dlsym @ 0046bf00 ----

undefined1  [16] do_dlsym(long *param_1)

{
  long lVar1;
  
  param_1[3] = 0;
  lVar1 = _dl_lookup_symbol_x(param_1[1],*param_1,param_1 + 3,*param_1 + 0x3a0,0,0);
  param_1[2] = lVar1;
  return ZEXT816(2);
}

// ---- do_dlvsym @ 0046bf40 ----

undefined1  [16] do_dlvsym(long *param_1)

{
  long lVar1;
  
  param_1[3] = 0;
  lVar1 = _dl_lookup_symbol_x(param_1[1],*param_1,param_1 + 3,*param_1 + 0x3a0,param_1 + 4,0);
  param_1[2] = lVar1;
  return ZEXT816(0);
}

// ---- do_dlclose @ 0046bf80 ----

void do_dlclose(void)

{
  _dl_close();
  return;
}

// ---- derivation_compare @ 0046e910 ----

void derivation_compare(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  
  iVar1 = strcmp((char *)*param_1,(char *)*param_2);
  if (iVar1 == 0) {
    strcmp((char *)param_1[1],(char *)param_2[1]);
    return;
  }
  return;
}

// ---- find_derivation @ 0046e950 ----
ulong find_derivation(char *param_1,char *param_2,char *param_3,char *param_4,long *param_5,
                     ulong *param_6)

{
  char **ppcVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  bool bVar8;
  __compar_fn_t __compar;
  void **__rootp;
  int iVar9;
  long *plVar10;
  long lVar11;
  void *pvVar12;
  undefined8 *puVar13;
  char **ppcVar14;
  char *pcVar15;
  size_t sVar16;
  size_t sVar17;
  undefined8 *puVar18;
  void *pvVar19;
  int iVar20;
  char *pcVar21;
  ulong uVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  ulong uVar25;
  long lVar26;
  undefined8 *puVar27;
  code *pcVar28;
  ulong uVar29;
  long in_FS_OFFSET;
  bool bVar30;
  int iVar31;
  undefined1 auStack_178 [8];
  char *local_170;
  size_t local_168;
  undefined8 local_160;
  undefined1 local_158 [16];
  char **local_148;
  undefined8 local_140;
  undefined1 auStack_138 [8];
  char *local_130;
  size_t local_128;
  undefined8 local_120;
  undefined1 local_118 [16];
  char **local_108;
  undefined8 local_100;
  undefined1 auStack_f8 [8];
  char ***local_f0;
  __compar_fn_t local_e8;
  void **local_e0;
  long *local_d8;
  char **local_d0;
  char *local_c8;
  undefined8 *local_c0;
  char *local_b8;
  char *local_b0;
  char *local_a8;
  char **ppcStack_a0;
  char *local_98;
  int local_8c;
  ulong *local_88;
  char *local_80;
  char *local_78;
  char **local_70;
  char *local_68;
  char *pcStack_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  puVar23 = auStack_f8;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_b0 = param_1;
  if (param_2 != (char *)0x0) {
    local_b0 = param_2;
  }
  local_d8 = param_5;
  local_c8 = param_4;
  local_b8 = param_2;
  local_98 = param_1;
  local_88 = param_6;
  pcStack_60 = local_b0;
  if (param_4 == (char *)0x0) {
    local_e8 = derivation_compare;
    local_58 = 0;
    local_50 = 0;
    local_e0 = (void **)&known_derivations;
    local_100 = 0x46ec0e;
    local_68 = param_3;
    plVar10 = (long *)tfind(&local_68,(void **)&known_derivations,derivation_compare);
    if (plVar10 == (long *)0x0) {
      puVar23 = auStack_138;
      local_d0 = &local_130;
      local_140 = 0x46ec5c;
      local_130 = param_3;
      local_128 = strlen(param_3);
      local_f0 = &local_108;
      local_120 = 0;
      local_108 = (char **)0x0;
      local_118 = (undefined1  [16])0x0;
      local_c8 = param_3;
      goto LAB_0046ec8d;
    }
  }
  else {
    local_e8 = derivation_compare;
    local_58 = 0;
    local_50 = 0;
    local_e0 = (void **)&known_derivations;
    local_100 = 0x46ea04;
    local_68 = param_4;
    plVar10 = (long *)tfind(&local_68,(void **)&known_derivations,derivation_compare);
    if (plVar10 == (long *)0x0) {
      local_d0 = &local_130;
      local_130 = local_c8;
      local_140 = 0x46eb4e;
      local_128 = strlen(local_c8);
      local_120 = 0;
      local_118 = (undefined1  [16])0x0;
      puVar23 = auStack_178;
      local_170 = param_3;
      local_168 = strlen(param_3);
      local_f0 = &local_148;
      local_160 = 0;
      local_148 = (char **)0x0;
      local_158 = (undefined1  [16])0x0;
      local_108 = &local_170;
LAB_0046ec8d:
      iVar9 = 0;
      local_c0 = (undefined8 *)0x0;
      iVar20 = 0x7fffffff;
      local_8c = 0x7fffffff;
      ppcVar14 = local_d0;
LAB_0046ecd5:
      if ((iVar9 == iVar20 || iVar9 < iVar20) &&
         (((iVar9 != iVar20 || (*(int *)(ppcVar14 + 2) < local_8c)) &&
          (__gconv_modules_db != (char *)0x0)))) {
        pcVar15 = *ppcVar14;
        pcVar21 = __gconv_modules_db;
        do {
          pcVar6 = *(char **)pcVar21;
          *(undefined8 *)(puVar23 + -8) = 0x46ed04;
          iVar9 = strcmp(pcVar15,pcVar6);
          if (iVar9 == 0) goto LAB_0046ed6d;
          if (iVar9 < 0) {
            pcVar21 = *(char **)(pcVar21 + 0x20);
          }
          else {
            pcVar21 = *(char **)(pcVar21 + 0x30);
          }
        } while (pcVar21 != (char *)0x0);
      }
      ppcVar14 = (char **)ppcVar14[5];
      if (ppcVar14 != (char **)0x0) goto LAB_0046ecd1;
      goto LAB_0046ee61;
    }
  }
  uVar29 = *(ulong *)(*plVar10 + 0x18);
  lVar4 = *(long *)(*plVar10 + 0x10);
  *local_d8 = lVar4;
  lVar26 = uVar29 - 1;
  *local_88 = uVar29;
  if (uVar29 != 0) {
    plVar10 = (long *)(lVar4 + -0x68 + uVar29 * 0x68);
    do {
      lVar11 = plVar10[2];
      *(int *)(plVar10 + 2) = (int)lVar11 + 1;
      if (((int)lVar11 == 0) && (plVar10[1] != 0)) {
        local_100 = 0x46ea60;
        lVar11 = __gconv_find_shlib();
        *plVar10 = lVar11;
        if (lVar11 == 0) {
          uVar25 = lVar26 + 1;
          *(int *)(plVar10 + 2) = (int)plVar10[2] + -1;
          if (uVar25 < uVar29) {
            plVar10 = (long *)(lVar4 + uVar25 * 0x68);
            do {
              lVar26 = *plVar10;
              if (lVar26 == 0) {
                if (plVar10[8] != 0) {
LAB_0046f5d7:
                  *(undefined **)(puVar23 + -8) = &UNK_0046f5f6;
                  __assert_fail("step->__end_fct == NULL","gconv_db.c",0xe1,"__gconv_release_step");
                }
              }
              else {
                plVar2 = plVar10 + 2;
                *(int *)plVar2 = (int)*plVar2 + -1;
                if ((int)*plVar2 == 0) {
                  pcVar28 = (code *)(((ulong)plVar10[8] >> 0x11 | plVar10[8] << 0x2f) ^
                                    *(ulong *)(in_FS_OFFSET + 0x30));
                  if (pcVar28 != (code *)0x0) {
                    local_100 = 0x46f5a6;
                    _dl_mcount_wrapper_check(pcVar28);
                    local_100 = 0x46f5ac;
                    (*pcVar28)(plVar10);
                    lVar26 = *plVar10;
                  }
                  local_100 = 0x46f5b4;
                  __gconv_release_shlib(lVar26);
                  *plVar10 = 0;
                }
              }
              uVar25 = uVar25 + 1;
              plVar10 = plVar10 + 0xd;
            } while (uVar25 < uVar29);
          }
          uVar25 = 1;
          puVar23 = auStack_f8;
          goto LAB_0046eae0;
        }
        uVar25 = *(ulong *)(lVar11 + 0x20);
        lVar5 = *(long *)(lVar11 + 0x18);
        lVar11 = *(long *)(lVar11 + 0x28);
        plVar10[6] = 0;
        plVar10[7] = uVar25;
        pcVar28 = (code *)((uVar25 >> 0x11 | uVar25 << 0x2f) ^ *(ulong *)(in_FS_OFFSET + 0x30));
        plVar10[5] = lVar5;
        plVar10[8] = lVar11;
        if (pcVar28 != (code *)0x0) {
          local_100 = 0x46eaa9;
          _dl_mcount_wrapper_check();
          local_100 = 0x46eaaf;
          (*pcVar28)(plVar10);
          pcVar28 = (code *)plVar10[6];
        }
        uVar25 = (ulong)pcVar28 ^ *(ulong *)(in_FS_OFFSET + 0x30);
        plVar10[6] = uVar25 << 0x11 | uVar25 >> 0x2f;
      }
      lVar26 = lVar26 + -1;
      plVar10 = plVar10 + -0xd;
    } while (lVar26 != -1);
  }
  uVar25 = 0;
  puVar23 = auStack_f8;
  goto LAB_0046eae0;
LAB_0046ed6d:
  do {
    local_70 = ppcVar14;
    pcVar15 = *(char **)(pcVar21 + 8);
    ppcStack_a0 = local_70;
    if ((*pcVar15 == '-') && (pcVar15[1] == '\0')) {
      pcVar15 = local_b0;
    }
    iVar9 = (int)((ulong)*(undefined8 *)(pcVar21 + 0x10) >> 0x20) + (int)local_70[2];
    iVar31 = (int)*(undefined8 *)(pcVar21 + 0x10) + (int)((ulong)local_70[2] >> 0x20);
    local_80 = (char *)CONCAT44(iVar31,iVar9);
    local_78 = (char *)CONCAT44(local_78._4_4_,iVar9);
    *(undefined8 *)(puVar23 + -8) = 0x46edcf;
    local_a8 = pcVar21;
    iVar9 = strcmp(pcVar15,local_98);
    puVar18 = local_c0;
    if (iVar9 == 0) {
joined_r0x0046ede1:
      for (; puVar18 != (undefined8 *)0x0; puVar18 = (undefined8 *)puVar18[5]) {
        pcVar6 = (char *)*puVar18;
        *(undefined8 *)(puVar23 + -8) = 0x46ee08;
        iVar9 = strcmp(pcVar15,pcVar6);
        if (iVar9 == 0) {
          iVar9 = *(int *)((long)puVar18 + 0x14);
          puVar24 = puVar23;
          if ((iVar9 != iVar31 && iVar31 <= iVar9) ||
             ((iVar9 == iVar31 && ((int)local_78 < *(int *)(puVar18 + 2))))) {
            puVar18[3] = pcVar21;
            puVar18[4] = local_70;
            puVar18[2] = local_80;
          }
          goto LAB_0046ee1c;
        }
      }
      puVar24 = puVar23 + -0x40;
      *(undefined8 *)(puVar23 + -8) = *(undefined8 *)(puVar23 + -8);
      puVar18 = (undefined8 *)((ulong)(puVar23 + -0x31) & 0xfffffffffffffff0);
      *puVar18 = pcVar15;
      *(undefined8 *)(puVar23 + -0x48) = 0x46f256;
      sVar16 = strlen(pcVar15);
      puVar18[3] = pcVar21;
      puVar18[1] = sVar16;
      puVar18[2] = local_80;
      puVar18[4] = local_70;
      puVar18[5] = local_c0;
      local_c0 = puVar18;
LAB_0046ee1c:
      puVar23 = puVar24;
      if (iVar31 < iVar20) {
        local_8c = (int)local_78;
        iVar20 = iVar31;
        goto LAB_0046ed60;
      }
      if (iVar20 != iVar31) goto LAB_0046ed60;
      pcVar21 = *(char **)(pcVar21 + 0x28);
      iVar9 = (int)local_78;
      if (local_8c <= (int)local_78) {
        iVar9 = local_8c;
      }
    }
    else {
      if (local_b8 != (char *)0x0) {
        *(undefined8 *)(puVar23 + -8) = 0x46ed37;
        iVar9 = strcmp(pcVar15,local_b8);
        puVar18 = local_c0;
        if (iVar9 == 0) goto joined_r0x0046ede1;
      }
      ppcVar14 = local_d0;
      if ((iVar31 < iVar20) || ((iVar20 == iVar31 && ((int)local_78 < local_8c)))) {
        do {
          pcVar6 = *ppcVar14;
          *(undefined8 *)(puVar23 + -8) = 0x46f03b;
          iVar9 = strcmp(pcVar15,pcVar6);
          if (iVar9 == 0) {
            if ((iVar31 < *(int *)((long)ppcVar14 + 0x14)) ||
               ((*(int *)((long)ppcVar14 + 0x14) == iVar31 &&
                ((int)local_78 < *(int *)(ppcVar14 + 2))))) {
              ppcVar14[3] = pcVar21;
              ppcVar14[4] = (char *)local_70;
              ppcVar14 = local_d0;
              do {
                pcVar15 = ppcVar14[3];
                if (pcVar15 == (char *)0x0) {
                  ppcVar14 = (char **)ppcVar14[5];
                }
                else {
                  pcVar6 = ppcVar14[4];
                  iVar9 = *(int *)(pcVar15 + 0x10);
                  iVar31 = *(int *)(pcVar15 + 0x14);
                  lVar26 = *(long *)(pcVar6 + 0x18);
                  while (lVar26 != 0) {
                    pcVar6 = *(char **)(pcVar6 + 0x20);
                    iVar9 = iVar9 + (int)*(undefined8 *)(lVar26 + 0x10);
                    iVar31 = iVar31 + (int)((ulong)*(undefined8 *)(lVar26 + 0x10) >> 0x20);
                    lVar26 = *(long *)(pcVar6 + 0x18);
                  }
                  ppcVar14[2] = (char *)CONCAT44(iVar9,iVar31);
                  ppcVar14 = (char **)ppcVar14[5];
                }
                puVar18 = local_c0;
              } while (ppcVar14 != (char **)0x0);
              while (puVar18 != (undefined8 *)0x0) {
                iVar9 = (int)((ulong)*(undefined8 *)(puVar18[3] + 0x10) >> 0x20) +
                        (int)*(undefined8 *)(puVar18[4] + 0x10);
                iVar31 = (int)*(undefined8 *)(puVar18[3] + 0x10) +
                         (int)((ulong)*(undefined8 *)(puVar18[4] + 0x10) >> 0x20);
                puVar18[2] = CONCAT44(iVar31,iVar9);
                bVar30 = iVar20 == iVar31;
                puVar18 = (undefined8 *)puVar18[5];
                bVar8 = iVar31 < iVar20;
                if (iVar31 < iVar20) {
                  iVar20 = iVar31;
                }
                if (bVar30 && iVar9 < local_8c || bVar8) {
                  local_8c = iVar9;
                }
              }
            }
            goto LAB_0046ed60;
          }
          ppcVar1 = ppcVar14 + 5;
          ppcVar14 = (char **)*ppcVar1;
        } while ((char **)*ppcVar1 != (char **)0x0);
        *(undefined8 *)(puVar23 + -8) = *(undefined8 *)(puVar23 + -8);
        ppcVar14 = (char **)((ulong)(puVar23 + -0x31) & 0xfffffffffffffff0);
        *ppcVar14 = pcVar15;
        *(undefined8 *)(puVar23 + -0x48) = 0x46f087;
        pcVar15 = (char *)strlen(pcVar15);
        ppcVar14[5] = (char *)0x0;
        ppcVar14[1] = pcVar15;
        ppcVar14[3] = local_a8;
        ppcVar14[4] = (char *)ppcStack_a0;
        ppcVar14[2] = local_80;
        *local_f0 = ppcVar14;
        local_f0 = (char ***)(ppcVar14 + 5);
        puVar23 = puVar23 + -0x40;
      }
LAB_0046ed60:
      pcVar21 = *(char **)(pcVar21 + 0x28);
      iVar9 = local_8c;
    }
    local_8c = iVar9;
    ppcVar14 = local_70;
  } while (pcVar21 != (char *)0x0);
  ppcVar14 = (char **)local_70[5];
  if (ppcVar14 == (char **)0x0) goto LAB_0046ee61;
LAB_0046ecd1:
  iVar9 = *(int *)((long)ppcVar14 + 0x14);
  goto LAB_0046ecd5;
LAB_0046ee61:
  if (local_c0 == (undefined8 *)0x0) {
    *local_d8 = 0;
    *local_88 = 0;
    goto LAB_0046f40c;
  }
  puVar18 = (undefined8 *)local_c0[5];
  puVar27 = local_c0;
  if ((((puVar18 != (undefined8 *)0x0) &&
       (puVar27 = puVar18, *(int *)((long)local_c0 + 0x14) <= *(int *)((long)puVar18 + 0x14))) &&
      (puVar27 = local_c0, *(int *)((long)puVar18 + 0x14) == *(int *)((long)local_c0 + 0x14))) &&
     (*(int *)(puVar18 + 2) < *(int *)(local_c0 + 2))) {
    puVar27 = puVar18;
  }
  lVar26 = puVar27[4];
  if (lVar26 == 0) {
    *(undefined8 *)(puVar23 + -8) = 0x46f4cf;
    pvVar19 = malloc(0);
    if (pvVar19 == (void *)0x0) goto LAB_0046f4d7;
    uVar29 = 0;
    *local_88 = 0;
  }
  else {
    uVar29 = 0;
    do {
      uVar25 = uVar29;
      lVar26 = *(long *)(lVar26 + 0x20);
      uVar29 = uVar25 + 1;
    } while (lVar26 != 0);
    *(undefined8 *)(puVar23 + -8) = 0x46eedc;
    pvVar12 = malloc(uVar29 * 0x68);
    if (pvVar12 == (void *)0x0) {
LAB_0046f4d7:
      pvVar19 = (void *)0x0;
      uVar29 = 0;
      *local_88 = 0;
      *local_d8 = 0;
      iVar9 = 3;
      goto LAB_0046f33c;
    }
    *local_88 = uVar29;
    pvVar19 = pvVar12;
    if (uVar29 != 0) {
      puVar18 = (undefined8 *)((long)pvVar12 + (uVar29 * 0x68 - 0x68));
      local_80 = (char *)0x0;
      local_78 = (char *)0x0;
      do {
        uVar22 = uVar25;
        pcVar15 = local_c8;
        if (uVar22 == 0) {
          *(undefined8 *)(puVar23 + -8) = 0x46f294;
          local_78 = strdup(pcVar15);
          *(char **)((long)pvVar12 + 0x18) = local_78;
          if (local_78 != (char *)0x0) goto LAB_0046ef58;
          uVar29 = 1;
LAB_0046f2ce:
          iVar9 = 0;
          uVar25 = *local_88;
          if (uVar29 < uVar25) {
LAB_0046f445:
            plVar10 = (long *)((long)pvVar12 + uVar29 * 0x68);
            goto LAB_0046f4a3;
          }
          uVar29 = 0;
          pvVar19 = (void *)0x0;
          *(undefined8 *)(puVar23 + -8) = 0x46f2ef;
          free(pvVar12);
          pcVar15 = local_78;
          *(undefined8 *)(puVar23 + -8) = 0x46f2f8;
          free(pcVar15);
          pcVar15 = local_80;
          *(undefined8 *)(puVar23 + -8) = 0x46f301;
          free(pcVar15);
          *local_88 = 0;
          *local_d8 = 0;
          iVar9 = 1;
          goto LAB_0046f33c;
        }
        puVar18[3] = *(undefined8 *)puVar27[4];
LAB_0046ef58:
        if (*local_88 == uVar29) {
          pcVar15 = (char *)*puVar27;
          *(undefined8 *)(puVar23 + -8) = 0x46f2b8;
          local_80 = strdup(pcVar15);
          puVar18[4] = local_80;
          if (local_80 != (char *)0x0) goto LAB_0046ef79;
LAB_0046f2ca:
          uVar29 = uVar22 + 1;
          goto LAB_0046f2ce;
        }
        puVar18[4] = *(undefined8 *)((long)pvVar12 + uVar29 * 0x68 + 0x18);
LAB_0046ef79:
        *(undefined4 *)(puVar18 + 2) = 1;
        lVar26 = puVar27[3];
        puVar18[0xc] = 0;
        pcVar15 = *(char **)(lVar26 + 0x18);
        if (*pcVar15 == '/') {
          *(undefined8 *)(puVar23 + -8) = 0x46ef9d;
          puVar13 = (undefined8 *)__gconv_find_shlib();
          if (puVar13 == (undefined8 *)0x0) goto LAB_0046f2ca;
          uVar3 = *puVar13;
          *puVar18 = puVar13;
          puVar18[1] = uVar3;
          uVar25 = puVar13[4];
          uVar3 = puVar13[3];
          uVar7 = puVar13[5];
          puVar18[6] = 0;
          puVar18[7] = uVar25;
          puVar18[8] = uVar7;
          puVar18[5] = uVar3;
          ppcVar14 = (char **)((uVar25 >> 0x11 | uVar25 << 0x2f) ^ *(ulong *)(in_FS_OFFSET + 0x30));
          local_70 = ppcVar14;
          if (ppcVar14 == (char **)0x0) {
LAB_0046f00e:
            uVar29 = (ulong)ppcVar14 ^ *(ulong *)(in_FS_OFFSET + 0x30);
            puVar18[6] = uVar29 << 0x11 | uVar29 >> 0x2f;
            goto LAB_0046ef28;
          }
          *(undefined8 *)(puVar23 + -8) = 0x46eff8;
          _dl_mcount_wrapper_check();
          ppcVar14 = local_70;
          *(undefined8 *)(puVar23 + -8) = 0x46f001;
          iVar9 = (*(code *)ppcVar14)(puVar18);
          if (iVar9 == 0) {
            ppcVar14 = (char **)puVar18[6];
            goto LAB_0046f00e;
          }
          puVar18[8] = *(ulong *)(in_FS_OFFSET + 0x30) << 0x11 |
                       *(ulong *)(in_FS_OFFSET + 0x30) >> 0x2f;
          uVar29 = uVar29 - 1;
          uVar25 = *local_88;
          if (uVar29 < uVar25) goto LAB_0046f445;
          local_70 = (char **)CONCAT44(local_70._4_4_,iVar9);
          pvVar19 = (void *)0x0;
          uVar29 = 0;
          *(undefined8 *)(puVar23 + -8) = 0x46f61d;
          free(pvVar12);
          pcVar15 = local_78;
          *(undefined8 *)(puVar23 + -8) = 0x46f626;
          free(pcVar15);
          pcVar15 = local_80;
          *(undefined8 *)(puVar23 + -8) = 0x46f62f;
          free(pcVar15);
          *local_88 = 0;
          *local_d8 = 0;
          iVar9 = (int)local_70;
          goto LAB_0046f33c;
        }
        *(undefined8 *)(puVar23 + -8) = 0x46ef28;
        __gconv_get_builtin_trans(pcVar15,puVar18);
LAB_0046ef28:
        puVar27 = (undefined8 *)puVar27[4];
        puVar18 = puVar18 + -0xd;
        uVar25 = uVar22 - 1;
        uVar29 = uVar22;
      } while (uVar22 != 0);
      uVar29 = *local_88;
    }
  }
  *local_d8 = (long)pvVar19;
  iVar9 = 0;
  goto LAB_0046f33c;
LAB_0046f4a3:
  do {
    lVar26 = *plVar10;
    if (lVar26 == 0) {
      if (plVar10[8] != 0) goto LAB_0046f5d7;
    }
    else {
      plVar2 = plVar10 + 2;
      *(int *)plVar2 = (int)*plVar2 + -1;
      if ((int)*plVar2 == 0) {
        pcVar28 = (code *)(((ulong)plVar10[8] >> 0x11 | plVar10[8] << 0x2f) ^
                          *(ulong *)(in_FS_OFFSET + 0x30));
        if (pcVar28 != (code *)0x0) {
          *(undefined8 *)(puVar23 + -8) = 0x46f47a;
          _dl_mcount_wrapper_check(pcVar28);
          *(undefined8 *)(puVar23 + -8) = 0x46f480;
          (*pcVar28)(plVar10);
          lVar26 = *plVar10;
        }
        *(undefined8 *)(puVar23 + -8) = 0x46f488;
        __gconv_release_shlib(lVar26);
        *plVar10 = 0;
        uVar25 = *local_88;
      }
    }
    uVar29 = uVar29 + 1;
    plVar10 = plVar10 + 0xd;
  } while (uVar29 < uVar25);
  local_70 = (char **)CONCAT44(local_70._4_4_,iVar9);
  pvVar19 = (void *)0x0;
  uVar29 = 0;
  *(undefined8 *)(puVar23 + -8) = 0x46f526;
  free(pvVar12);
  pcVar15 = local_78;
  *(undefined8 *)(puVar23 + -8) = 0x46f52f;
  free(pcVar15);
  pcVar15 = local_80;
  *(undefined8 *)(puVar23 + -8) = 0x46f538;
  free(pcVar15);
  *local_88 = 0;
  *local_d8 = 0;
  iVar9 = (int)local_70;
  if ((int)local_70 == 0) {
LAB_0046f40c:
    uVar29 = 0;
    pvVar19 = (void *)0x0;
    iVar9 = 1;
  }
LAB_0046f33c:
  pcVar15 = local_c8;
  local_70 = (char **)CONCAT44(local_70._4_4_,iVar9);
  *(undefined8 *)(puVar23 + -8) = 0x46f34c;
  sVar16 = strlen(pcVar15);
  pcVar15 = local_b0;
  *(undefined8 *)(puVar23 + -8) = 0x46f35c;
  sVar17 = strlen(pcVar15);
  *(undefined8 *)(puVar23 + -8) = 0x46f36a;
  puVar18 = (undefined8 *)malloc(sVar16 + 0x22 + sVar17);
  pcVar15 = local_c8;
  uVar25 = (ulong)local_70 & 0xffffffff;
  if (puVar18 != (undefined8 *)0x0) {
    *puVar18 = puVar18 + 4;
    *(undefined8 *)(puVar23 + -8) = 0x46f390;
    pvVar12 = mempcpy(puVar18 + 4,pcVar15,sVar16 + 1);
    pcVar15 = local_b0;
    *(undefined8 *)(puVar23 + -8) = 0x46f3a2;
    pvVar12 = memcpy(pvVar12,pcVar15,sVar17 + 1);
    __rootp = local_e0;
    __compar = local_e8;
    puVar18[3] = uVar29;
    puVar18[1] = pvVar12;
    puVar18[2] = pvVar19;
    *(undefined8 *)(puVar23 + -8) = 0x46f3cf;
    pvVar19 = tsearch(puVar18,__rootp,__compar);
    uVar25 = (ulong)local_70 & 0xffffffff;
    if (pvVar19 == (void *)0x0) {
      *(undefined8 *)(puVar23 + -8) = 0x46f3e4;
      free(puVar18);
      uVar25 = (ulong)local_70 & 0xffffffff;
    }
  }
LAB_0046eae0:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    *(undefined **)(puVar23 + -8) = &UNK_0046f656;
    __stack_chk_fail();
  }
  return uVar25;
}

// ---- insert_module @ 0046ff40 ----

void insert_module(undefined8 *param_1,int param_2)

{
  char *__s1;
  char *__s1_00;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  if (__gconv_modules_db == (undefined8 *)0x0) {
    puVar5 = &__gconv_modules_db;
  }
  else {
    __s1 = (char *)*param_1;
    puVar5 = &__gconv_modules_db;
    puVar6 = __gconv_modules_db;
    do {
      iVar4 = strcmp(__s1,(char *)*puVar6);
      if (iVar4 == 0) {
        __s1_00 = (char *)param_1[1];
        do {
          iVar4 = strcmp(__s1_00,(char *)puVar6[1]);
          if (iVar4 == 0) {
            if ((*(int *)(param_1 + 2) < *(int *)(puVar6 + 2)) ||
               ((*(int *)(param_1 + 2) == *(int *)(puVar6 + 2) &&
                (*(int *)((long)param_1 + 0x14) < *(int *)((long)puVar6 + 0x14))))) {
              uVar1 = puVar6[5];
              uVar2 = puVar6[6];
              param_1[4] = puVar6[4];
              param_1[5] = uVar1;
              param_1[6] = uVar2;
              *puVar5 = param_1;
              param_1 = puVar6;
            }
            else if (param_2 == 0) {
              return;
            }
            free(param_1);
            return;
          }
          puVar3 = (undefined8 *)puVar6[5];
          puVar5 = puVar6;
          while( true ) {
            puVar6 = puVar3;
            puVar5 = puVar5 + 5;
            if (puVar6 == (undefined8 *)0x0) goto LAB_0046ffe0;
            iVar4 = strcmp(__s1,(char *)*puVar6);
            if (iVar4 == 0) break;
            puVar3 = (undefined8 *)puVar6[5];
            puVar5 = puVar6;
          }
        } while( true );
      }
      puVar5 = puVar6 + 4;
      if (-1 < iVar4) {
        puVar5 = puVar6 + 6;
      }
      puVar6 = (undefined8 *)*puVar5;
    } while (puVar6 != (undefined8 *)0x0);
  }
LAB_0046ffe0:
  *puVar5 = param_1;
  return;
}

// ---- add_module @ 00470050 ----

void add_module(byte *param_1,void *param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  longlong lVar6;
  size_t __n;
  void *pvVar7;
  undefined8 *puVar8;
  ulong uVar9;
  byte *pbVar10;
  size_t *psVar11;
  size_t *psVar13;
  ushort uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  char cVar19;
  byte *pbVar20;
  byte *__nptr;
  long in_FS_OFFSET;
  size_t local_98;
  undefined8 local_90;
  byte *local_88;
  byte *local_80;
  byte *local_78;
  byte *local_70;
  byte *local_68;
  void *local_60;
  byte *local_58 [3];
  long local_40;
  size_t *psVar12;
  
  uVar3 = _nl_C_locobj._120_8_;
  uVar2 = _nl_C_locobj._104_8_;
  psVar12 = &local_98;
  psVar11 = &local_98;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  bVar1 = *param_1;
  lVar5 = (long)(char)bVar1;
  uVar14 = *(ushort *)(_nl_C_locobj._104_8_ + lVar5 * 2);
  while ((uVar14 & 0x2000) != 0) {
    bVar1 = param_1[1];
    lVar5 = (long)(char)bVar1;
    param_1 = param_1 + 1;
    uVar14 = *(ushort *)(_nl_C_locobj._104_8_ + lVar5 * 2);
  }
  psVar13 = &local_98;
  pbVar18 = param_1;
  local_60 = param_2;
  if (bVar1 != 0) {
    while (pbVar15 = pbVar18 + 1, (uVar14 & 0x2000) == 0) {
      *pbVar18 = (byte)*(undefined4 *)(uVar3 + lVar5 * 4);
      lVar5 = (long)(char)pbVar18[1];
      psVar13 = &local_98;
      if (pbVar18[1] == 0) goto LAB_004703e0;
      pbVar18 = pbVar15;
      uVar14 = *(ushort *)(uVar2 + lVar5 * 2);
    }
    lVar5 = (long)(char)pbVar18[1];
    *pbVar18 = 0;
    uVar14 = *(ushort *)(uVar2 + lVar5 * 2);
    pbVar20 = pbVar15;
    while ((uVar14 & 0x2000) != 0) {
      lVar5 = (long)(char)pbVar20[1];
      pbVar20 = pbVar20 + 1;
      uVar14 = *(ushort *)(uVar2 + lVar5 * 2);
    }
    psVar13 = &local_98;
    pbVar17 = pbVar15;
    if ((char)lVar5 != '\0') {
      while( true ) {
        __nptr = pbVar20 + 1;
        pbVar16 = pbVar17 + 1;
        if ((uVar14 & 0x2000) != 0) break;
        *pbVar17 = (byte)*(undefined4 *)(uVar3 + lVar5 * 4);
        lVar5 = (long)(char)pbVar20[1];
        psVar13 = &local_98;
        if (pbVar20[1] == 0) goto LAB_004703e0;
        uVar14 = *(ushort *)(uVar2 + lVar5 * 2);
        pbVar17 = pbVar16;
        pbVar20 = __nptr;
      }
      *pbVar17 = 0;
      while( true ) {
        uVar9 = (ulong)(char)*__nptr;
        if ((*(byte *)(uVar2 + 1 + uVar9 * 2) & 0x20) == 0) break;
        __nptr = __nptr + 1;
      }
      pbVar20 = pbVar16;
      if (*__nptr == 0) {
LAB_00470200:
        *pbVar20 = 0;
        pbVar10 = pbVar20 + 1;
        iVar4 = 1;
      }
      else {
        do {
          pbVar10 = pbVar20;
          __nptr = __nptr + 1;
          pbVar20 = pbVar10 + 1;
          *pbVar10 = (byte)uVar9;
          bVar1 = *__nptr;
          uVar9 = (ulong)bVar1;
          if (bVar1 == 0) goto LAB_00470200;
        } while ((*(byte *)(uVar2 + 1 + (long)(char)bVar1 * 2) & 0x20) == 0);
        *pbVar20 = 0;
        pbVar10 = pbVar10 + 2;
        local_80 = param_3;
        local_78 = pbVar15;
        local_70 = pbVar16;
        local_68 = pbVar17;
        lVar6 = strtol((char *)__nptr,(char **)local_58,10);
        iVar4 = (int)lVar6;
        pbVar15 = local_78;
        pbVar16 = local_70;
        param_3 = local_80;
        pbVar17 = local_68;
        if ((local_58[0] == __nptr) || (iVar4 < 1)) {
          iVar4 = 1;
        }
      }
      local_90 = CONCAT44(param_4,iVar4);
      psVar13 = &local_98;
      if (pbVar17[1] != 0) {
        if (pbVar17[1] == 0x2f) {
          param_3 = (byte *)0x0;
        }
        local_98 = (long)pbVar10 - (long)pbVar16;
        if ((long)local_98 < 4) {
          local_78 = (byte *)0x3;
          cVar19 = '\x03';
        }
        else {
          local_78 = (byte *)((ulong)(*(int *)(pbVar10 + -4) != 0x6f732e) * 3);
          cVar19 = (*(int *)(pbVar10 + -4) != 0x6f732e) * '\x03';
        }
        local_88 = param_3;
        local_80 = pbVar16;
        local_70 = pbVar17;
        local_68 = pbVar15;
        __n = strnlen((char *)param_1,(long)pbVar15 - (long)param_1);
        pbVar17 = local_68;
        local_68 = local_70;
        pbVar20 = local_80;
        psVar13 = &local_98;
        while (psVar12 != (size_t *)((long)&local_98 - (__n + 0x18 & 0xfffffffffffff000))) {
          psVar11 = (size_t *)((long)psVar13 + -0x1000);
          *(undefined8 *)((long)psVar13 + -8) = *(undefined8 *)((long)psVar13 + -8);
          psVar12 = (size_t *)((long)psVar13 + -0x1000);
          psVar13 = (size_t *)((long)psVar13 + -0x1000);
        }
        uVar9 = (ulong)((uint)(__n + 0x18) & 0xff0);
        lVar5 = -uVar9;
        if (uVar9 != 0) {
          *(undefined8 *)((long)psVar11 + -8) = *(undefined8 *)((long)psVar11 + -8);
        }
        local_70 = local_78;
        *(undefined1 *)((long)((ulong)((long)psVar11 + lVar5 + 0xf) & 0xfffffffffffffff0) + __n) = 0
        ;
        local_80 = pbVar17;
        local_78 = pbVar20;
        *(undefined8 *)((long)psVar11 + lVar5 + -8) = 0x470316;
        local_58[0] = (byte *)memcpy((void *)((ulong)((long)psVar11 + lVar5 + 0xf) &
                                             0xfffffffffffffff0),param_1,__n);
        *(undefined8 *)((long)psVar11 + lVar5 + -8) = 0x470331;
        pvVar7 = tfind(local_58,(void **)&__gconv_alias_db,__gconv_alias_compare);
        pbVar20 = local_70;
        psVar13 = (size_t *)((long)psVar11 + lVar5);
        if (pvVar7 == (void *)0x0) {
          local_70 = local_68;
          local_68 = local_88;
          *(undefined8 *)((long)psVar11 + lVar5 + -8) = 0x470363;
          puVar8 = (undefined8 *)
                   calloc(1,(size_t)(local_88 + (long)(pbVar10 + (0x38 - (long)param_1)) +
                                    (long)pbVar20));
          psVar13 = (size_t *)((long)psVar11 + lVar5);
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = puVar8 + 7;
            *(undefined8 *)((long)psVar11 + lVar5 + -8) = 0x47037d;
            pvVar7 = mempcpy(puVar8 + 7,param_1,(long)pbVar15 - (long)param_1);
            puVar8[1] = pvVar7;
            *(undefined8 *)((long)psVar11 + lVar5 + -8) = 0x470394;
            pvVar7 = mempcpy(pvVar7,local_80,(long)local_70 - (long)pbVar18);
            pbVar18 = local_68;
            puVar8[3] = pvVar7;
            puVar8[2] = local_90;
            pbVar15 = local_78;
            if (local_68 != (byte *)0x0) {
              local_68 = local_78;
              *(undefined8 *)((long)psVar11 + lVar5 + -8) = 0x470428;
              pvVar7 = mempcpy(pvVar7,local_60,(size_t)pbVar18);
              pbVar15 = local_68;
            }
            *(undefined8 *)((long)psVar11 + lVar5 + -8) = 0x4703c2;
            pvVar7 = mempcpy(pvVar7,pbVar15,local_98);
            if (cVar19 != '\0') {
              *(undefined4 *)((long)pvVar7 + -1) = s_libnss__s__d__d_so_004d5be1._15_4_;
            }
            *(undefined8 *)((long)psVar11 + lVar5 + -8) = 0x4703dd;
            insert_module(puVar8,1);
            psVar13 = (size_t *)((long)psVar11 + lVar5);
          }
        }
      }
    }
  }
LAB_004703e0:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    *(undefined **)((long)psVar13 + -8) = &UNK_00470439;
    __stack_chk_fail();
  }
  return;
}

// ---- find_module_idx @ 00479080 ----

int find_module_idx(char *param_1,ulong *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  
  lVar6 = gconv_cache;
  uVar2 = *(ushort *)(gconv_cache + 4);
  uVar3 = *(ushort *)(gconv_cache + 6);
  uVar7 = __hash_string();
  uVar4 = *(ushort *)(lVar6 + 8);
  uVar10 = (ulong)uVar7 % (ulong)uVar4;
  uVar11 = (int)cache_size - (uint)*(ushort *)(lVar6 + 4);
  do {
    puVar1 = (ushort *)(lVar6 + (ulong)uVar3 + uVar10 * 4);
    uVar5 = *puVar1;
    if (uVar5 == 0) {
      return -1;
    }
    if (uVar5 < uVar11) {
      iVar8 = strcmp(param_1,(char *)((ulong)(uint)uVar5 + (ulong)uVar2 + lVar6));
      if (iVar8 == 0) {
        *param_2 = (ulong)puVar1[1];
        return iVar8;
      }
    }
    uVar9 = (int)uVar10 + uVar7 % (uVar4 - 2) + 1;
    if (uVar4 <= uVar9) {
      uVar9 = uVar9 - uVar4;
    }
    uVar10 = (ulong)uVar9;
  } while( true );
}

// ---- find_module.constprop.0 @ 00479160 ----

undefined8 find_module_constprop_0(char *param_1,char *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  size_t __n;
  size_t sVar4;
  void *__dest;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  code *pcVar10;
  long in_FS_OFFSET;
  undefined1 auStack_48 [8];
  long local_40;
  undefined1 *puVar9;
  
  puVar8 = auStack_48;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  __n = strlen(param_1);
  sVar4 = strlen(param_2);
  uVar7 = __n + 0x10 + sVar4;
  puVar9 = auStack_48;
  puVar3 = auStack_48;
  while (puVar9 != auStack_48 + -(uVar7 & 0xfffffffffffff000)) {
    puVar8 = puVar3 + -0x1000;
    *(undefined8 *)(puVar3 + -8) = *(undefined8 *)(puVar3 + -8);
    puVar9 = puVar3 + -0x1000;
    puVar3 = puVar3 + -0x1000;
  }
  uVar7 = (ulong)((uint)uVar7 & 0xff0);
  lVar2 = -uVar7;
  if (uVar7 != 0) {
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
  }
  *(undefined8 *)(puVar8 + lVar2 + -8) = 0x4791ef;
  __dest = mempcpy(puVar8 + lVar2,param_1,__n);
  *(undefined8 *)(puVar8 + lVar2 + -8) = 0x4791fd;
  memcpy(__dest,param_2,sVar4 + 1);
  *(undefined8 *)(puVar8 + lVar2 + -8) = 0x479205;
  lVar5 = __gconv_find_shlib((long)puVar8 + lVar2);
  *param_3 = lVar5;
  uVar6 = 1;
  if (lVar5 != 0) {
    lVar1 = *(long *)(lVar5 + 0x18);
    uVar7 = *(ulong *)(lVar5 + 0x20);
    param_3[1] = 0;
    param_3[5] = lVar1;
    lVar5 = *(long *)(lVar5 + 0x28);
    param_3[7] = uVar7;
    param_3[8] = lVar5;
    uVar6 = 0;
    param_3[6] = 0;
    param_3[0xc] = 0;
    pcVar10 = (code *)((uVar7 >> 0x11 | uVar7 << 0x2f) ^ *(ulong *)(in_FS_OFFSET + 0x30));
    if (pcVar10 != (code *)0x0) {
      *(undefined8 *)(puVar8 + lVar2 + -8) = 0x479261;
      _dl_mcount_wrapper_check(pcVar10);
      *(undefined8 *)(puVar8 + lVar2 + -8) = 0x479267;
      uVar6 = (*pcVar10)(param_3);
      uVar7 = param_3[6] ^ *(ulong *)(in_FS_OFFSET + 0x30);
      param_3[6] = uVar7 << 0x11 | uVar7 >> 0x2f;
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    *(code **)(puVar8 + lVar2 + -8) = __gconv_get_cache;
    __stack_chk_fail();
  }
  return uVar6;
}

// ---- known_compare @ 00479a90 ----

void known_compare(undefined8 *param_1,undefined8 *param_2)

{
  strcmp((char *)*param_1,(char *)*param_2);
  return;
}

// ---- do_release_shlib @ 00479aa0 ----

void do_release_shlib(long *param_1,int param_2,long param_3)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *param_1;
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar1 = *(int *)(lVar2 + 8);
    if (param_3 == lVar2) {
      if (0 < iVar1) {
        *(int *)(param_3 + 8) = iVar1 + -1;
        return;
      }
      __assert_fail("obj->counter > 0","gconv_dl.c",0xa4,"do_release_shlib");
    }
    if (((iVar1 + 2U < 3) && (*(int *)(lVar2 + 8) = iVar1 + -1, iVar1 + -1 == -3)) &&
       (*(long *)(lVar2 + 0x10) != 0)) {
      __libc_dlclose();
      *(undefined8 *)(lVar2 + 0x10) = 0;
      return;
    }
  }
  return;
}

// ---- gconv_parse_code @ 00479d30 ----

void gconv_parse_code(undefined8 *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  char *__s1;
  long in_FS_OFFSET;
  
  *(undefined2 *)(param_1 + 1) = 0;
  do {
    pcVar1 = (char *)*param_1;
    sVar4 = strlen(pcVar1);
    do {
      sVar5 = sVar4;
      if (sVar5 == 0) {
        *pcVar1 = '\0';
        return;
      }
      cVar2 = pcVar1[sVar5 - 1];
      sVar4 = sVar5 - 1;
    } while (((*(byte *)(*(long *)(in_FS_OFFSET + -0x10) + 1 + (long)cVar2 * 2) & 0x20) != 0) ||
            (cVar2 == '/' || cVar2 == ','));
    pcVar1[sVar5] = '\0';
    cVar2 = *(char *)*param_1;
    if (cVar2 == '\0') {
      return;
    }
    iVar3 = 0;
    pcVar1 = (char *)*param_1;
    __s1 = (char *)0x0;
    do {
      while (pcVar6 = pcVar1, cVar2 == ',') {
        cVar2 = pcVar6[1];
        pcVar1 = pcVar6 + 1;
        __s1 = pcVar6;
        if (cVar2 == '\0') goto LAB_00479e09;
      }
      if (cVar2 == '/') {
        iVar3 = iVar3 + 1;
        __s1 = pcVar6;
      }
      cVar2 = pcVar6[1];
      pcVar1 = pcVar6 + 1;
    } while (cVar2 != '\0');
LAB_00479e09:
    if (iVar3 < 2) {
      return;
    }
    if (__s1 == (char *)0x0) {
      return;
    }
    iVar3 = strcasecmp_l(__s1,"/TRANSLIT",(__locale_t)_nl_C_locobj);
    if ((iVar3 == 0) ||
       (iVar3 = strcasecmp_l(__s1,",TRANSLIT",(__locale_t)_nl_C_locobj), iVar3 == 0)) {
      *(undefined1 *)(param_1 + 1) = 1;
    }
    iVar3 = strcasecmp_l(__s1,"/IGNORE",(__locale_t)_nl_C_locobj);
    if ((iVar3 == 0) || (iVar3 = strcasecmp_l(__s1,",IGNORE",(__locale_t)_nl_C_locobj), iVar3 == 0))
    {
      *(undefined1 *)((long)param_1 + 9) = 1;
    }
    *__s1 = '\0';
  } while( true );
}

// ---- new_composite_name @ 0047a1a0 ----

char * new_composite_name(int param_1,undefined8 *param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  void *__dest;
  char *pcVar5;
  size_t __size;
  long lVar6;
  bool bVar7;
  
  lVar6 = 0;
  __size = 0;
  bVar7 = true;
  if (param_1 != 6) {
    do {
      if (lVar6 != 6) {
        if (param_1 == (int)lVar6) {
          pcVar5 = (char *)*param_2;
        }
        else {
          pcVar5 = (&PTR__nl_C_name_00507a60)[lVar6];
        }
        sVar2 = strlen(pcVar5);
        __size = __size + 2 + (ulong)(byte)(&_nl_category_name_sizes)[lVar6] + sVar2;
        if ((bVar7) && (pcVar5 != (char *)*param_2)) {
          iVar1 = strcmp(pcVar5,(char *)*param_2);
          bVar7 = iVar1 == 0;
        }
        if (lVar6 == 0xc) goto LAB_0047a291;
      }
      lVar6 = lVar6 + 1;
    } while( true );
  }
  do {
    if (lVar6 != 6) {
      pcVar5 = (char *)param_2[lVar6];
      sVar2 = strlen(pcVar5);
      __size = __size + 2 + (ulong)(byte)(&_nl_category_name_sizes)[lVar6] + sVar2;
      if ((bVar7) && ((char *)*param_2 != pcVar5)) {
        iVar1 = strcmp(pcVar5,(char *)*param_2);
        bVar7 = iVar1 == 0;
      }
      if (lVar6 == 0xc) break;
    }
    lVar6 = lVar6 + 1;
  } while( true );
LAB_0047a291:
  if (bVar7) {
    pcVar5 = (char *)*param_2;
    iVar1 = strcmp(pcVar5,"C");
    if (iVar1 == 0) {
      return "C";
    }
    iVar1 = strcmp(pcVar5,"POSIX");
    if (iVar1 == 0) {
      return "C";
    }
    __dest = malloc(sVar2 + 1);
    if (__dest != (void *)0x0) {
      pcVar5 = (char *)memcpy(__dest,pcVar5,sVar2 + 1);
      return pcVar5;
    }
  }
  else {
    pcVar5 = (char *)malloc(__size);
    if (pcVar5 != (char *)0x0) {
      if (param_1 == 6) {
        lVar6 = 0;
        pcVar3 = pcVar5;
        do {
          if (lVar6 != 6) {
            pcVar4 = (char *)param_2[lVar6];
            pcVar3 = stpcpy(pcVar3,"LC_COLLATE" + (byte)(&_nl_category_name_idxs)[lVar6]);
            *pcVar3 = '=';
            pcVar4 = stpcpy(pcVar3 + 1,pcVar4);
            *pcVar4 = ';';
            pcVar3 = pcVar4 + 1;
            if (lVar6 == 0xc) goto LAB_0047a3b8;
          }
          lVar6 = lVar6 + 1;
        } while( true );
      }
      lVar6 = 0;
      pcVar3 = pcVar5;
      do {
        if (lVar6 != 6) {
          if (param_1 == (int)lVar6) {
            pcVar4 = (char *)*param_2;
          }
          else {
            pcVar4 = (&PTR__nl_C_name_00507a60)[lVar6];
          }
          pcVar3 = stpcpy(pcVar3,"LC_COLLATE" + (byte)(&_nl_category_name_idxs)[lVar6]);
          *pcVar3 = '=';
          pcVar4 = stpcpy(pcVar3 + 1,pcVar4);
          *pcVar4 = ';';
          pcVar3 = pcVar4 + 1;
          if (lVar6 == 0xc) {
LAB_0047a3b8:
            *pcVar4 = '\0';
            return pcVar5;
          }
        }
        lVar6 = lVar6 + 1;
      } while( true );
    }
  }
  return (char *)0x0;
}

// ---- unsetenv @ 0047d6b0 ----

int unsetenv(char *__name)

{
  long *plVar1;
  int iVar2;
  char *pcVar3;
  size_t __n;
  long *plVar4;
  long *plVar5;
  int iVar6;
  long in_FS_OFFSET;
  bool bVar7;
  
  if (((__name == (char *)0x0) || (*__name == '\0')) ||
     (pcVar3 = strchr(__name,0x3d), pcVar3 != (char *)0x0)) {
    iVar6 = -1;
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x16;
  }
  else {
    __n = strlen(__name);
    LOCK();
    bVar7 = envlock == 0;
    if (bVar7) {
      envlock = 1;
    }
    UNLOCK();
    if (!bVar7) {
      __lll_lock_wait_private(&envlock);
    }
    plVar5 = environ;
    if (environ != (long *)0x0) {
      while (pcVar3 = (char *)*plVar5, pcVar3 != (char *)0x0) {
        iVar2 = strncmp(pcVar3,__name,__n);
        if ((iVar2 == 0) && (plVar4 = plVar5, pcVar3[__n] == '=')) {
          do {
            plVar1 = plVar4 + 1;
            *plVar4 = *plVar1;
            plVar4 = plVar4 + 1;
          } while (*plVar1 != 0);
        }
        else {
          plVar5 = plVar5 + 1;
        }
      }
    }
    iVar2 = envlock;
    LOCK();
    envlock = 0;
    UNLOCK();
    iVar6 = 0;
    if (1 < iVar2) {
      __lll_lock_wake_private(&envlock);
      iVar6 = 0;
    }
  }
  return iVar6;
}

// ---- clearenv @ 0047d7c0 ----
int clearenv(void)

{
  int iVar1;
  bool bVar2;
  
  LOCK();
  bVar2 = envlock == 0;
  if (bVar2) {
    envlock = 1;
  }
  UNLOCK();
  if (!bVar2) {
    __lll_lock_wait_private(&envlock);
  }
  if ((last_environ == environ) && (environ != (void *)0x0)) {
    free(environ);
    last_environ = (void *)0x0;
  }
  iVar1 = envlock;
  environ = (void *)0x0;
  LOCK();
  envlock = 0;
  UNLOCK();
  if (1 < iVar1) {
    __lll_lock_wake_private(&envlock);
    return 0;
  }
  return 0;
}

// ---- secure_getenv @ 0047d850 ----

char * secure_getenv(char *param_1)

{
  char *pcVar1;
  
  if (__libc_enable_secure == 0) {
    pcVar1 = getenv(param_1);
    return pcVar1;
  }
  return (char *)0x0;
}

// ---- group_number @ 0047ddf0 ----

char * group_number(void *param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  void *pvVar1;
  byte bVar2;
  size_t sVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  int iVar8;
  
  iVar8 = (int)*param_4;
  if ((byte)(*param_4 - 1U) < 0x7e) {
    sVar3 = strlen(param_5);
    pbVar7 = (byte *)(param_4 + 1);
    memmove(param_1,param_2,(long)param_3 - (long)param_2);
    pvVar4 = (void *)((long)param_1 + ((long)param_3 - (long)param_2));
    param_2 = param_3;
    if (param_1 < pvVar4) {
LAB_0047de70:
      do {
        pvVar1 = (void *)((long)pvVar4 - 1);
        param_2 = param_3 + -1;
        param_3[-1] = *(char *)((long)pvVar4 - 1);
        iVar8 = iVar8 + -1;
        if (iVar8 == 0) {
          if (pvVar1 <= param_1) {
            return param_2;
          }
          lVar5 = (long)(int)sVar3;
          if ((long)(int)sVar3 < (long)param_3 - (long)pvVar4) {
            do {
              lVar6 = lVar5 + -1;
              param_2 = param_2 + -1;
              *param_2 = param_5[lVar5 + -1];
              lVar5 = lVar6;
            } while (0 < (int)lVar6);
            bVar2 = *pbVar7;
            iVar8 = (int)(char)bVar2;
            if (bVar2 < 0x7f) {
              param_3 = param_2;
              if (bVar2 == 0) {
                iVar8 = (int)(char)pbVar7[-1];
                pvVar4 = pvVar1;
              }
              else {
                pbVar7 = pbVar7 + 1;
                pvVar4 = pvVar1;
              }
              goto LAB_0047de70;
            }
          }
          memmove(param_2 + -((long)pvVar1 - (long)param_1),param_1,(long)pvVar1 - (long)param_1);
          return param_2 + -((long)pvVar1 - (long)param_1);
        }
        pvVar4 = pvVar1;
        param_3 = param_2;
      } while (param_1 < pvVar1);
    }
  }
  return param_2;
}

// ---- outstring_func.part.0 @ 0047e300 ----

void outstring_func_part_0(void)

{
  __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0xee,"outstring_func");
}

// ---- outstring_converted_wide_string @ 0047e330 ----

ulong outstring_converted_wide_string
                (_IO_FILE *param_1,wchar_t *param_2,int param_3,int param_4,char param_5,
                uint param_6)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  __ssize_t _Var5;
  ulong uVar6;
  size_t sVar7;
  ulong uVar8;
  long in_FS_OFFSET;
  bool bVar9;
  ulong local_188;
  wchar_t *local_160;
  wchar_t *local_158;
  mbstate_t local_150;
  char local_148 [264];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  bVar2 = param_4 < 1;
  local_160 = param_2;
  if ((param_5 == '\x01') || (bVar2)) goto LAB_0047e411;
  local_150.__count = 0;
  local_150.__value = (_union_27)0x0;
  local_158 = param_2;
  if (param_3 < 0) {
    sVar7 = wcsrtombs((char *)0x0,&local_158,0,&local_150);
    if (sVar7 < (ulong)(long)param_4) {
LAB_0047e74d:
      iVar3 = param_4 - (int)sVar7;
      if (0 < iVar3) goto LAB_0047e54a;
LAB_0047e75c:
      if (-1 < (int)param_6) goto LAB_0047e411;
    }
    else {
LAB_0047e411:
      local_150.__count = 0;
      local_150.__value = (_union_27)0x0;
      if (param_3 < 0) {
        if (local_160 == (wchar_t *)0x0) goto LAB_0047e780;
        local_188 = 0;
        do {
          sVar7 = wcsrtombs(local_148,&local_160,0x100,&local_150);
          if (sVar7 == 0xffffffffffffffff) goto LAB_0047e588;
          if (sVar7 == 0) goto LAB_0047e6b0;
          if ((int)param_6 < 0) {
LAB_0047e79a:
            __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0xee,
                          "outstring_func");
          }
          lVar1 = *(long *)(param_1 + 1);
          if (0x827 < lVar1 - 0x507b80U) {
            _IO_vtable_check();
          }
          sVar4 = (**(code **)(lVar1 + 0x38))(param_1,local_148,sVar7);
          if (sVar4 != sVar7) goto LAB_0047e588;
          uVar6 = (long)(int)param_6 + sVar7;
          param_6 = (uint)uVar6;
          if (uVar6 != (long)(int)param_6 || uVar6 + 0x8000000000000000 < sVar7) goto LAB_0047e577;
          if ((int)param_6 < 0) goto LAB_0047e778;
          local_188 = local_188 + sVar7;
        } while (local_160 != (wchar_t *)0x0);
        uVar6 = uVar6 & 0xffffffff;
LAB_0047e6b3:
        if (((bVar2) || (param_5 == '\0')) || ((ulong)(long)param_4 <= local_188))
        goto LAB_0047e58e;
LAB_0047e6dc:
        param_4 = param_4 - (int)local_188;
        if (param_4 < 1) goto LAB_0047e58e;
        _Var5 = _IO_padn(param_1,0x20,(long)param_4);
        if (param_4 == _Var5) {
          iVar3 = (int)uVar6;
          if ((iVar3 < 0) || (uVar6 = (ulong)(uint)(iVar3 + param_4), !SCARRY4(iVar3,param_4)))
          goto LAB_0047e58e;
          goto LAB_0047e577;
        }
        goto LAB_0047e588;
      }
      uVar8 = (ulong)param_3;
      if ((local_160 != (wchar_t *)0x0) && (uVar8 != 0)) {
        local_188 = 0;
        while( true ) {
          sVar7 = 0x100;
          if (uVar8 < 0x100) {
            sVar7 = uVar8;
          }
          sVar7 = wcsrtombs(local_148,&local_160,sVar7,&local_150);
          if (sVar7 == 0xffffffffffffffff) goto LAB_0047e588;
          if (sVar7 == 0) break;
          if ((int)param_6 < 0) goto LAB_0047e79a;
          lVar1 = *(long *)(param_1 + 1);
          if (0x827 < lVar1 - 0x507b80U) {
            _IO_vtable_check();
          }
          sVar4 = (**(code **)(lVar1 + 0x38))(param_1,local_148,sVar7);
          if (sVar7 != sVar4) goto LAB_0047e588;
          uVar6 = (long)(int)param_6 + sVar7;
          param_6 = (uint)uVar6;
          if (uVar6 != (long)(int)param_6 || uVar6 + 0x8000000000000000 < sVar7) goto LAB_0047e577;
          if ((int)param_6 < 0) goto LAB_0047e778;
          local_188 = local_188 + sVar7;
          uVar8 = uVar8 - sVar7;
          if ((local_160 == (wchar_t *)0x0) || (uVar8 == 0)) break;
        }
LAB_0047e6b0:
        uVar6 = (ulong)param_6;
        goto LAB_0047e6b3;
      }
LAB_0047e780:
      if (!bVar2) {
        local_188._0_4_ = 0;
        uVar6 = (ulong)param_6;
        if (param_5 != '\0') goto LAB_0047e6dc;
      }
    }
LAB_0047e764:
    uVar6 = (ulong)param_6;
  }
  else {
    uVar8 = (ulong)param_3;
    sVar7 = 0;
    iVar3 = param_4;
    if (param_3 != 0) {
      do {
        if (local_158 == (wchar_t *)0x0) break;
        sVar4 = 0x100;
        if (uVar8 < 0x100) {
          sVar4 = uVar8;
        }
        sVar4 = wcsrtombs(local_148,&local_158,sVar4,&local_150);
        if (sVar4 == 0xffffffffffffffff) goto LAB_0047e588;
        if (sVar4 == 0) break;
        sVar7 = sVar7 + sVar4;
        uVar8 = uVar8 - sVar4;
      } while (uVar8 != 0);
      if (sVar7 < (ulong)(long)param_4) goto LAB_0047e74d;
      goto LAB_0047e411;
    }
LAB_0047e54a:
    _Var5 = _IO_padn(param_1,0x20,(long)iVar3);
    if (iVar3 == _Var5) {
      if ((int)param_6 < 0) goto LAB_0047e764;
      bVar9 = SCARRY4(param_6,iVar3);
      param_6 = param_6 + iVar3;
      if (!bVar9) goto LAB_0047e75c;
LAB_0047e577:
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x4b;
    }
LAB_0047e588:
    uVar6 = 0xffffffff;
  }
LAB_0047e58e:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar6;
  }
  __stack_chk_fail();
LAB_0047e778:
  uVar6 = uVar6 & 0xffffffff;
  goto LAB_0047e58e;
}

// ---- buffered_vfprintf @ 004830c0 ----

undefined4 buffered_vfprintf(uint *param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  long in_FS_OFFSET;
  code *local_2158;
  uint *local_2150;
  undefined4 local_2138 [8];
  undefined1 *local_2118;
  undefined1 *puStack_2110;
  undefined1 *local_2108;
  uint local_20c4;
  undefined8 local_20b0;
  undefined4 local_2078;
  undefined1 *local_2060;
  uint *local_2058;
  undefined1 local_2038 [8192];
  undefined1 local_38 [8];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1[0x30] == 0) {
    param_1[0x30] = 0xffffffff;
  }
  else if (param_1[0x30] != 0xffffffff) {
    uVar2 = 0xffffffff;
    goto LAB_00483234;
  }
  local_2108 = local_38;
  local_20c4 = param_1[0x1d];
  local_2078 = 0xffffffff;
  local_2138[0] = 0xfbad8004;
  local_20b0 = 0;
  local_2060 = _IO_helper_jumps;
  local_2118 = local_2038;
  puStack_2110 = local_2038;
  local_2058 = param_1;
  uVar2 = __vfprintf_internal(local_2138);
  local_2158 = funlockfile;
  local_2150 = param_1;
  __libc_cleanup_push_defer(&local_2158);
  if ((*param_1 & 0x8000) == 0) {
    lVar1 = *(long *)(in_FS_OFFSET + 0x10);
    piVar5 = *(int **)(param_1 + 0x22);
    if (*(long *)(piVar5 + 2) != lVar1) {
      LOCK();
      iVar3 = *piVar5;
      if (iVar3 == 0) {
        *piVar5 = 1;
      }
      UNLOCK();
      if (iVar3 != 0) {
        __lll_lock_wait_private();
      }
      piVar5 = *(int **)(param_1 + 0x22);
      *(long *)(piVar5 + 2) = lVar1;
    }
    piVar5[1] = piVar5[1] + 1;
    iVar3 = (int)puStack_2110 - (int)local_2118;
    if (0 < iVar3) goto LAB_004831c1;
LAB_004831ff:
    if ((*param_1 & 0x8000) == 0) {
      piVar5 = *(int **)(param_1 + 0x22);
      iVar3 = piVar5[1];
      piVar5[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        piVar5[2] = 0;
        piVar5[3] = 0;
        LOCK();
        iVar3 = *piVar5;
        *piVar5 = 0;
        UNLOCK();
        if (1 < iVar3) {
          __lll_lock_wake_private();
        }
      }
    }
  }
  else {
    iVar3 = (int)puStack_2110 - (int)local_2118;
    if (0 < iVar3) {
LAB_004831c1:
      lVar1 = *(long *)(param_1 + 0x36);
      if (0x827 < lVar1 - 0x507b80U) {
        _IO_vtable_check();
      }
      iVar4 = (**(code **)(lVar1 + 0x38))(param_1,local_2118,(long)iVar3);
      if (iVar3 != iVar4) {
        uVar2 = 0xffffffff;
      }
      goto LAB_004831ff;
    }
  }
  __libc_cleanup_pop_restore(&local_2158);
LAB_00483234:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return uVar2;
}

// ---- group_number @ 00483410 ----

void * group_number(void *param_1,void *param_2,void *param_3,char *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  void *__src;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  byte *pbVar6;
  
  iVar4 = (int)*param_4;
  if ((byte)(*param_4 - 1U) < 0x7e) {
    pbVar6 = (byte *)(param_4 + 1);
    __src = memmove(param_1,param_2,(long)param_3 - (long)param_2);
    pvVar3 = (void *)((long)__src + ((long)param_3 - (long)param_2));
    param_2 = param_3;
    while (pvVar5 = param_2, __src < pvVar3) {
      while( true ) {
        puVar1 = (undefined4 *)((long)pvVar3 - 4);
        pvVar3 = (void *)((long)pvVar3 - 4);
        param_2 = (void *)((long)pvVar5 + -4);
        *(undefined4 *)((long)pvVar5 + -4) = *puVar1;
        iVar4 = iVar4 + -1;
        if (iVar4 != 0) break;
        if (pvVar3 <= __src) {
          return param_2;
        }
        if (pvVar3 == param_2) {
LAB_004834c0:
          pvVar3 = memmove((void *)((long)param_2 - ((long)pvVar3 - (long)__src)),__src,
                           (long)pvVar3 - (long)__src);
          return pvVar3;
        }
        *(undefined4 *)((long)pvVar5 + -8) = param_5;
        bVar2 = *pbVar6;
        iVar4 = (int)(char)bVar2;
        param_2 = (void *)((long)pvVar5 + -8);
        if (0x7e < bVar2) goto LAB_004834c0;
        pvVar5 = param_2;
        if (bVar2 == 0) {
          iVar4 = (int)(char)pbVar6[-1];
        }
        else {
          pbVar6 = pbVar6 + 1;
        }
      }
    }
  }
  return param_2;
}

// ---- outstring_func.part.0 @ 004836b0 ----

void outstring_func_part_0(void)

{
  __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0xee,"outstring_func");
}

// ---- outstring_converted_wide_string @ 004836e0 ----

ulong outstring_converted_wide_string
                (long param_1,char *param_2,int param_3,int param_4,char param_5,uint param_6)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  ulong uVar7;
  long in_FS_OFFSET;
  bool bVar8;
  ulong local_188;
  char *local_160;
  char *local_158;
  mbstate_t local_150;
  wchar_t local_148 [66];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  bVar1 = param_4 < 1;
  local_160 = param_2;
  if ((param_5 == '\x01') || (bVar1)) goto LAB_004837be;
  local_150.__count = 0;
  local_150.__value = (_union_27)0x0;
  local_158 = param_2;
  if (param_3 < 0) {
    sVar6 = mbsrtowcs((wchar_t *)0x0,&local_158,0,&local_150);
    if (sVar6 < (ulong)(long)param_4) {
LAB_00483afd:
      iVar2 = param_4 - (int)sVar6;
      if (0 < iVar2) goto LAB_004838f7;
LAB_00483b0c:
      if (-1 < (int)param_6) goto LAB_004837be;
    }
    else {
LAB_004837be:
      local_150.__count = 0;
      local_150.__value = (_union_27)0x0;
      if (param_3 < 0) {
        if (local_160 == (char *)0x0) goto LAB_00483b30;
        local_188 = 0;
        do {
          sVar6 = mbsrtowcs(local_148,&local_160,0x40,&local_150);
          if (sVar6 == 0xffffffffffffffff) goto LAB_00483938;
          if (sVar6 == 0) goto LAB_00483a60;
          if ((int)param_6 < 0) {
LAB_00483b4a:
            __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf-internal.c",0xee,
                          "outstring_func");
          }
          lVar4 = *(long *)(param_1 + 0xd8);
          if (0x827 < lVar4 - 0x507b80U) {
            _IO_vtable_check();
          }
          sVar3 = (**(code **)(lVar4 + 0x38))(param_1,local_148,sVar6);
          if (sVar3 != sVar6) goto LAB_00483938;
          uVar5 = (long)(int)param_6 + sVar6;
          param_6 = (uint)uVar5;
          if (uVar5 != (long)(int)param_6 || uVar5 + 0x8000000000000000 < sVar6) goto LAB_00483924;
          if ((int)param_6 < 0) goto LAB_00483b28;
          local_188 = local_188 + sVar6;
        } while (local_160 != (char *)0x0);
        uVar5 = uVar5 & 0xffffffff;
LAB_00483a63:
        if (((bVar1) || (param_5 == '\0')) || ((ulong)(long)param_4 <= local_188))
        goto LAB_0048393e;
LAB_00483a8c:
        param_4 = param_4 - (int)local_188;
        if (param_4 < 1) goto LAB_0048393e;
        lVar4 = _IO_wpadn(param_1,0x20,(long)param_4);
        if (param_4 == lVar4) {
          iVar2 = (int)uVar5;
          if ((iVar2 < 0) || (uVar5 = (ulong)(uint)(iVar2 + param_4), !SCARRY4(iVar2,param_4)))
          goto LAB_0048393e;
          goto LAB_00483924;
        }
        goto LAB_00483938;
      }
      uVar7 = (ulong)param_3;
      if ((local_160 != (char *)0x0) && (uVar7 != 0)) {
        local_188 = 0;
        while( true ) {
          sVar6 = 0x40;
          if (uVar7 < 0x40) {
            sVar6 = uVar7;
          }
          sVar6 = mbsrtowcs(local_148,&local_160,sVar6,&local_150);
          if (sVar6 == 0xffffffffffffffff) goto LAB_00483938;
          if (sVar6 == 0) break;
          if ((int)param_6 < 0) goto LAB_00483b4a;
          lVar4 = *(long *)(param_1 + 0xd8);
          if (0x827 < lVar4 - 0x507b80U) {
            _IO_vtable_check();
          }
          sVar3 = (**(code **)(lVar4 + 0x38))(param_1,local_148,sVar6);
          if (sVar6 != sVar3) goto LAB_00483938;
          uVar5 = (long)(int)param_6 + sVar6;
          param_6 = (uint)uVar5;
          if (uVar5 != (long)(int)param_6 || uVar5 + 0x8000000000000000 < sVar6) goto LAB_00483924;
          if ((int)param_6 < 0) goto LAB_00483b28;
          local_188 = local_188 + sVar6;
          uVar7 = uVar7 - sVar6;
          if ((local_160 == (char *)0x0) || (uVar7 == 0)) break;
        }
LAB_00483a60:
        uVar5 = (ulong)param_6;
        goto LAB_00483a63;
      }
LAB_00483b30:
      if (!bVar1) {
        local_188._0_4_ = 0;
        uVar5 = (ulong)param_6;
        if (param_5 != '\0') goto LAB_00483a8c;
      }
    }
LAB_00483b14:
    uVar5 = (ulong)param_6;
  }
  else {
    uVar7 = (ulong)param_3;
    sVar6 = 0;
    iVar2 = param_4;
    if (param_3 != 0) {
      do {
        if (local_158 == (char *)0x0) break;
        sVar3 = 0x40;
        if (uVar7 < 0x40) {
          sVar3 = uVar7;
        }
        sVar3 = mbsrtowcs(local_148,&local_158,sVar3,&local_150);
        if (sVar3 == 0xffffffffffffffff) goto LAB_00483938;
        if (sVar3 == 0) break;
        sVar6 = sVar6 + sVar3;
        uVar7 = uVar7 - sVar3;
      } while (uVar7 != 0);
      if (sVar6 < (ulong)(long)param_4) goto LAB_00483afd;
      goto LAB_004837be;
    }
LAB_004838f7:
    lVar4 = _IO_wpadn(param_1,0x20,(long)iVar2);
    if (iVar2 == lVar4) {
      if ((int)param_6 < 0) goto LAB_00483b14;
      bVar8 = SCARRY4(param_6,iVar2);
      param_6 = param_6 + iVar2;
      if (!bVar8) goto LAB_00483b0c;
LAB_00483924:
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x4b;
    }
LAB_00483938:
    uVar5 = 0xffffffff;
  }
LAB_0048393e:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar5;
  }
  __stack_chk_fail();
LAB_00483b28:
  uVar5 = uVar5 & 0xffffffff;
  goto LAB_0048393e;
}

// ---- buffered_vfprintf @ 00488970 ----

undefined4 buffered_vfprintf(uint *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  long lVar9;
  int *piVar10;
  long in_FS_OFFSET;
  undefined1 local_8028 [32768];
  
  puVar4 = &stack0xffffffffffffffd8;
  do {
    puVar8 = puVar4;
    *(undefined8 *)(puVar8 + -0x1000) = *(undefined8 *)(puVar8 + -0x1000);
    puVar4 = puVar8 + -0x1000;
  } while (puVar8 + -0x1000 != local_8028);
  *(undefined8 *)(puVar8 + 0x6ff8) = *(undefined8 *)(in_FS_OFFSET + 0x28);
  *(undefined1 **)(puVar8 + -0x1220) = puVar8 + -0x1010;
  *(undefined1 **)(puVar8 + -0x1218) = puVar8 + -0x1010;
  *(undefined8 *)(puVar8 + -0x1228) = 0x4889d6;
  iVar5 = _IO_fwide(param_1,1);
  if (iVar5 != 1) {
    uVar6 = 0xffffffff;
    goto LAB_00488b1e;
  }
  *(undefined1 **)(puVar8 + -0x1150) = puVar8 + -0x1110;
  *(uint **)(puVar8 + -0x1028) = param_1;
  *(undefined1 **)(puVar8 + -0x10e8) = puVar8 + 0x6ff0;
  uVar1 = param_1[0x1d];
  *(undefined8 *)(puVar8 + -0x10f8) = *(undefined8 *)(puVar8 + -0x1220);
  *(undefined8 *)(puVar8 + -0x10f0) = *(undefined8 *)(puVar8 + -0x1218);
  *(uint *)(puVar8 + -0x117c) = uVar1;
  *(undefined4 *)(puVar8 + -0x1130) = 1;
  *(undefined4 *)(puVar8 + -0x11f0) = 0xfbad8004;
  *(undefined8 *)(puVar8 + -0x1168) = 0;
  *(undefined1 **)(puVar8 + -0x1118) = _IO_helper_jumps;
  *(undefined8 *)(puVar8 + -0x1228) = 0x488a66;
  uVar6 = __vfwprintf_internal(puVar8 + -0x11f0,param_2,param_3,param_4);
  *(uint **)(puVar8 + -0x1208) = param_1;
  *(code **)(puVar8 + -0x1210) = funlockfile;
  *(undefined8 *)(puVar8 + -0x1228) = 0x488a82;
  __libc_cleanup_push_defer(puVar8 + -0x1210);
  if ((*param_1 & 0x8000) == 0) {
    lVar2 = *(long *)(in_FS_OFFSET + 0x10);
    piVar10 = *(int **)(param_1 + 0x22);
    if (*(long *)(piVar10 + 2) != lVar2) {
      LOCK();
      iVar5 = *piVar10;
      if (iVar5 == 0) {
        *piVar10 = 1;
      }
      UNLOCK();
      if (iVar5 != 0) {
        *(undefined8 *)(puVar8 + -0x1228) = 0x488bd5;
        __lll_lock_wait_private();
      }
      piVar10 = *(int **)(param_1 + 0x22);
      *(long *)(piVar10 + 2) = lVar2;
    }
    lVar2 = *(long *)(puVar8 + -0x1150);
    piVar10[1] = piVar10[1] + 1;
    lVar9 = *(long *)(lVar2 + 0x18);
    iVar5 = (int)(*(long *)(lVar2 + 0x20) - lVar9 >> 2);
    if (0 < iVar5) goto LAB_00488aac;
LAB_00488ae9:
    if ((*param_1 & 0x8000) == 0) {
      piVar10 = *(int **)(param_1 + 0x22);
      iVar5 = piVar10[1];
      piVar10[1] = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        piVar10[2] = 0;
        piVar10[3] = 0;
        LOCK();
        iVar5 = *piVar10;
        *piVar10 = 0;
        UNLOCK();
        if (1 < iVar5) {
          *(undefined8 *)(puVar8 + -0x1228) = 0x488be5;
          __lll_lock_wake_private();
        }
      }
    }
  }
  else {
    lVar9 = *(long *)(*(long *)(puVar8 + -0x1150) + 0x18);
    iVar5 = (int)(*(long *)(*(long *)(puVar8 + -0x1150) + 0x20) - lVar9 >> 2);
    if (0 < iVar5) {
LAB_00488aac:
      lVar2 = *(long *)(param_1 + 0x36);
      if (0x827 < lVar2 - 0x507b80U) {
        *(undefined8 *)(puVar8 + -0x1228) = 0x488bad;
        _IO_vtable_check();
        lVar9 = *(long *)(*(long *)(puVar8 + -0x1150) + 0x18);
      }
      pcVar3 = *(code **)(lVar2 + 0x38);
      *(undefined8 *)(puVar8 + -0x1228) = 0x488ade;
      iVar7 = (*pcVar3)(param_1,lVar9,(long)iVar5);
      if (iVar5 != iVar7) {
        uVar6 = 0xffffffff;
      }
      goto LAB_00488ae9;
    }
  }
  *(undefined8 *)(puVar8 + -0x1228) = 0x488b1e;
  __libc_cleanup_pop_restore(puVar8 + -0x1210);
LAB_00488b1e:
  if (*(long *)(puVar8 + 0x6ff8) != *(long *)(in_FS_OFFSET + 0x28)) {
    *(undefined **)(puVar8 + -0x1228) = &UNK_00488bef;
    __stack_chk_fail();
  }
  return uVar6;
}

// ---- fgetpos @ 0048a020 ----

int fgetpos(FILE *__stream,fpos64_t *__pos)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  long in_FS_OFFSET;
  
  if ((__stream->_flags & 0x8000U) == 0) {
    lVar2 = *(long *)(in_FS_OFFSET + 0x10);
    piVar4 = (int *)__stream->_lock;
    if (*(long *)(piVar4 + 2) != lVar2) {
      LOCK();
      iVar5 = *piVar4;
      if (iVar5 == 0) {
        *piVar4 = 1;
      }
      UNLOCK();
      if (iVar5 != 0) {
        __lll_lock_wait_private();
      }
      piVar4 = (int *)__stream->_lock;
      *(long *)(piVar4 + 2) = lVar2;
    }
    piVar4[1] = piVar4[1] + 1;
  }
                    /* try { // try from 0048a077 to 0048a15c has its CatchHandler @ 0048a16f */
  lVar2 = _IO_seekoff_unlocked(__stream,0,1,0);
  uVar3 = __stream->_flags;
  if ((uVar3 & 0x100) == 0) {
    if (lVar2 != -1) {
      __pos->__pos = lVar2;
      iVar5 = 0;
      if (__stream->_mode < 1) goto LAB_0048a0e4;
LAB_0048a0a6:
      iVar1 = __libio_codecvt_encoding(__stream->__pad1);
      uVar3 = __stream->_flags;
      iVar5 = 0;
      if (iVar1 < 0) {
        __pos->__state = *(__mbstate_t *)((long)__stream->__pad2 + 0x58);
      }
      goto LAB_0048a0e4;
    }
  }
  else if (lVar2 != -1) {
    if (0 < __stream->_mode) {
      __pos->__pos = lVar2;
      goto LAB_0048a0a6;
    }
    lVar2 = lVar2 - ((long)__stream->_IO_save_end - (long)__stream->_IO_save_base);
    if (lVar2 != -1) {
      __pos->__pos = lVar2;
      iVar5 = 0;
      goto LAB_0048a0e4;
    }
  }
  iVar5 = -1;
  if (*(int *)(in_FS_OFFSET + -0x58) == 0) {
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 5;
  }
LAB_0048a0e4:
  if ((uVar3 & 0x8000) == 0) {
    piVar4 = (int *)__stream->_lock;
    iVar1 = piVar4[1];
    piVar4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar4[2] = 0;
      piVar4[3] = 0;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = 0;
      UNLOCK();
      if (1 < iVar1) {
        __lll_lock_wake_private();
      }
    }
  }
  return iVar5;
}

// ---- fputs @ 0048a180 ----

int fputs(char *__s,FILE *__stream)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  size_t sVar5;
  int *piVar6;
  int iVar7;
  long in_FS_OFFSET;
  
  sVar4 = strlen(__s);
  if ((__stream->_flags & 0x8000U) == 0) {
    lVar3 = *(long *)(in_FS_OFFSET + 0x10);
    piVar6 = (int *)__stream->_lock;
    if (*(long *)(piVar6 + 2) != lVar3) {
      LOCK();
      iVar7 = *piVar6;
      if (iVar7 == 0) {
        *piVar6 = 1;
      }
      UNLOCK();
      if (iVar7 != 0) {
        __lll_lock_wait_private();
      }
      piVar6 = (int *)__stream->_lock;
      *(long *)(piVar6 + 2) = lVar3;
    }
    piVar6[1] = piVar6[1] + 1;
  }
  if (__stream->_mode == 0) {
    __stream->_mode = -1;
LAB_0048a1ed:
    lVar3 = *(long *)(__stream + 1);
    if (0x827 < lVar3 - 0x507b80U) {
                    /* try { // try from 0048a280 to 0048a294 has its CatchHandler @ 0048a29a */
      _IO_vtable_check();
    }
                    /* try { // try from 0048a21a to 0048a21d has its CatchHandler @ 0048a29a */
    sVar5 = (**(code **)(lVar3 + 0x38))(__stream,__s,sVar4);
    iVar7 = 1;
    if (sVar4 == sVar5) {
      uVar1 = __stream->_flags;
      goto joined_r0x0048a251;
    }
  }
  else if (__stream->_mode == -1) goto LAB_0048a1ed;
  iVar7 = -1;
  uVar1 = __stream->_flags;
joined_r0x0048a251:
  if ((uVar1 & 0x8000) == 0) {
    piVar6 = (int *)__stream->_lock;
    iVar2 = piVar6[1];
    piVar6[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      piVar6[2] = 0;
      piVar6[3] = 0;
      LOCK();
      iVar2 = *piVar6;
      *piVar6 = 0;
      UNLOCK();
      if (1 < iVar2) {
        __lll_lock_wake_private();
      }
    }
  }
  return iVar7;
}

// ---- fsetpos64 @ 0048a2b0 ----

int fsetpos64(FILE *__stream,fpos_t *__pos)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long in_FS_OFFSET;
  
  if ((__stream->_flags & 0x8000U) == 0) {
    lVar3 = *(long *)(in_FS_OFFSET + 0x10);
    piVar4 = (int *)__stream->_lock;
    if (*(long *)(piVar4 + 2) != lVar3) {
      LOCK();
      iVar2 = *piVar4;
      if (iVar2 == 0) {
        *piVar4 = 1;
      }
      UNLOCK();
      if (iVar2 != 0) {
                    /* try { // try from 0048a3a0 to 0048a3a4 has its CatchHandler @ 0048a3aa */
        __lll_lock_wait_private();
      }
      piVar4 = (int *)__stream->_lock;
      *(long *)(piVar4 + 2) = lVar3;
    }
    piVar4[1] = piVar4[1] + 1;
  }
                    /* try { // try from 0048a307 to 0048a35b has its CatchHandler @ 0048a3aa */
  lVar3 = _IO_seekpos_unlocked(__stream,__pos->__pos,3);
  if (lVar3 == -1) {
    iVar2 = -1;
    if (*(int *)(in_FS_OFFSET + -0x58) == 0) {
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 5;
    }
  }
  else {
    if ((0 < __stream->_mode) && (iVar2 = __libio_codecvt_encoding(__stream->__pad1), iVar2 < 0)) {
      *(__mbstate_t *)((long)__stream->__pad2 + 0x58) = __pos->__state;
    }
    iVar2 = 0;
  }
  if ((__stream->_flags & 0x8000U) == 0) {
    piVar4 = (int *)__stream->_lock;
    iVar1 = piVar4[1];
    piVar4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar4[2] = 0;
      piVar4[3] = 0;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = 0;
      UNLOCK();
      if (1 < iVar1) {
        __lll_lock_wake_private();
      }
    }
  }
  return iVar2;
}

// ---- ungetc @ 0048b090 ----

int ungetc(int __c,FILE *__stream)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  long in_FS_OFFSET;
  
  if (__c == -1) {
    return -1;
  }
  if ((__stream->_flags2 & 0x80) == 0) {
    iVar3 = _IO_sputbackc(__stream,__c & 0xff);
    return iVar3;
  }
  if ((__stream->_flags & 0x8000U) == 0) {
    lVar2 = *(long *)(in_FS_OFFSET + 0x10);
    piVar4 = (int *)__stream->_lock;
    if (*(long *)(piVar4 + 2) != lVar2) {
      LOCK();
      iVar3 = *piVar4;
      if (iVar3 == 0) {
        *piVar4 = 1;
      }
      UNLOCK();
      if (iVar3 != 0) {
                    /* try { // try from 0048b160 to 0048b164 has its CatchHandler @ 0048b170 */
        __lll_lock_wait_private();
      }
      piVar4 = (int *)__stream->_lock;
      *(long *)(piVar4 + 2) = lVar2;
    }
    piVar4[1] = piVar4[1] + 1;
  }
  iVar3 = _IO_sputbackc(__stream,__c & 0xff);
  if ((__stream->_flags & 0x8000U) == 0) {
    piVar4 = (int *)__stream->_lock;
    iVar1 = piVar4[1];
    piVar4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar4[2] = 0;
      piVar4[3] = 0;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = 0;
      UNLOCK();
      if (1 < iVar1) {
        __lll_lock_wake_private();
      }
    }
  }
  return iVar3;
}

// ---- save_for_wbackup @ 0048b470 ----

undefined8 save_for_wbackup(long param_1,long param_2)

{
  size_t __size;
  wchar_t *pwVar1;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  wchar_t *pwVar6;
  long lVar7;
  long *plVar8;
  size_t __n;
  size_t sVar9;
  wchar_t *pwVar10;
  ulong uVar11;
  long lVar12;
  size_t __n_00;
  
  lVar7 = *(long *)(param_1 + 0xa0);
  plVar5 = *(long **)(param_1 + 0x60);
  pwVar1 = *(wchar_t **)(lVar7 + 0x10);
  pwVar6 = *(wchar_t **)(lVar7 + 0x50);
  lVar12 = (long)pwVar6 - *(long *)(lVar7 + 0x40);
  __n_00 = param_2 - (long)pwVar1 >> 2;
  uVar11 = lVar12 >> 2;
  plVar8 = plVar5;
  sVar9 = __n_00;
  if (plVar5 == (long *)0x0) {
    pwVar10 = pwVar6;
    if (-1 < param_2 - (long)pwVar1) {
      *(wchar_t **)(lVar7 + 0x48) = pwVar6;
      return 0;
    }
LAB_0048b5f0:
    wmemmove(pwVar10,pwVar6 + sVar9,-sVar9);
    pwVar1 = *(wchar_t **)(*(long *)(param_1 + 0xa0) + 0x10);
    wmemcpy((wchar_t *)(*(long *)(*(long *)(param_1 + 0xa0) + 0x40) + (uVar11 - sVar9) * 4),pwVar1,
            param_2 - (long)pwVar1 >> 2);
    lVar7 = *(long *)(param_1 + 0xa0);
    pwVar10 = (wchar_t *)(lVar12 + *(long *)(lVar7 + 0x40));
LAB_0048b5c4:
    lVar3 = *(long *)(lVar7 + 0x10);
    plVar5 = *(long **)(param_1 + 0x60);
  }
  else {
    do {
      plVar2 = (long *)*plVar8;
      if ((long)(int)plVar8[2] < (long)sVar9) {
        sVar9 = (long)(int)plVar8[2];
      }
      plVar8 = plVar2;
    } while (plVar2 != (long *)0x0);
    __n = __n_00 - sVar9;
    if (uVar11 < __n) {
      __size = __n * 4 + 400;
      pvVar4 = malloc(__size);
      if (pvVar4 == (void *)0x0) {
        return 0xffffffff;
      }
      pwVar10 = (wchar_t *)((long)pvVar4 + 400);
      if ((long)sVar9 < 0) {
        pwVar6 = wmempcpy(pwVar10,pwVar6 + sVar9,-sVar9);
        wmempcpy(pwVar6,pwVar1,__n_00);
      }
      else {
        wmemcpy(pwVar10,pwVar1 + sVar9,__n);
      }
      free(*(void **)(*(long *)(param_1 + 0xa0) + 0x40));
      lVar7 = *(long *)(param_1 + 0xa0);
      *(void **)(lVar7 + 0x40) = pvVar4;
      *(size_t *)(lVar7 + 0x50) = __size + (long)pvVar4;
      goto LAB_0048b5c4;
    }
    uVar11 = uVar11 - __n;
    lVar12 = uVar11 * 4;
    pwVar10 = (wchar_t *)(*(long *)(lVar7 + 0x40) + lVar12);
    if ((long)sVar9 < 0) goto LAB_0048b5f0;
    if (__n == 0) {
      *(wchar_t **)(lVar7 + 0x48) = pwVar10;
      goto LAB_0048b520;
    }
    wmemcpy(pwVar10,pwVar1 + sVar9,__n);
    lVar7 = *(long *)(param_1 + 0xa0);
    plVar5 = *(long **)(param_1 + 0x60);
    lVar3 = *(long *)(lVar7 + 0x10);
    pwVar10 = (wchar_t *)(lVar12 + *(long *)(lVar7 + 0x40));
  }
  __n_00 = param_2 - lVar3 >> 2;
  *(wchar_t **)(lVar7 + 0x48) = pwVar10;
  if (plVar5 == (long *)0x0) {
    return 0;
  }
LAB_0048b520:
  do {
    *(int *)(plVar5 + 2) = (int)plVar5[2] - (int)__n_00;
    plVar5 = (long *)*plVar5;
  } while (plVar5 != (long *)0x0);
  return 0;
}

// ---- vdprintf @ 0048ca40 ----

int vdprintf(int __fd,char *__fmt,__gnuc_va_list __arg)

{
  int iVar1;
  
  iVar1 = __vdprintf_internal();
  return iVar1;
}

// ---- unwind_stop @ 0048e020 ----

undefined8
unwind_stop(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,ulong param_5,
           long param_6)

{
  long lVar1;
  long lVar2;
  long extraout_RDX;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long in_FS_OFFSET;
  
  puVar4 = *(undefined8 **)(in_FS_OFFSET + 0x2f8);
  lVar2 = *(long *)(*(long *)(in_FS_OFFSET + 0x10) + 0x698) +
          *(long *)(*(long *)(in_FS_OFFSET + 0x10) + 0x690);
  puVar3 = (undefined8 *)(ulong)(param_2 & 0x10);
  puVar6 = puVar4;
  puVar5 = puVar4;
  uVar7 = param_5;
  if ((param_2 & 0x10) == 0) goto LAB_0048e0b8;
  do {
    puVar6 = puVar5;
    if (puVar4 == (undefined8 *)0x0) goto LAB_0048e0a8;
    puVar3 = *(undefined8 **)(param_6 + 0x50);
    _Unwind_GetCFA(uVar7);
    if (puVar3 == puVar4) goto LAB_0048e0a8;
    do {
      puVar6 = (undefined8 *)puVar5[3];
      (*(code *)*puVar5)(puVar5[1]);
      puVar5 = puVar6;
    } while (puVar3 != puVar6);
    puVar3 = (undefined8 *)0x1;
LAB_0048e098:
    *(undefined8 **)(in_FS_OFFSET + 0x2f8) = puVar6;
    if ((int)puVar3 == 0) {
      return 0;
    }
LAB_0048e0a8:
    __libc_longjmp(param_6,1);
    lVar2 = extraout_RDX;
LAB_0048e0b8:
    lVar1 = _Unwind_GetCFA(param_5);
    puVar5 = puVar6;
  } while (((*(ulong *)(param_6 + 0x30) >> 0x11 | *(ulong *)(param_6 + 0x30) << 0x2f) ^
           *(ulong *)(in_FS_OFFSET + 0x30)) - lVar2 <= (ulong)(lVar1 - lVar2));
  if (puVar4 == (undefined8 *)0x0) {
    return 0;
  }
  puVar5 = *(undefined8 **)(param_6 + 0x50);
  lVar1 = _Unwind_GetCFA(uVar7);
  if (puVar4 == puVar5) {
    return 0;
  }
  uVar7 = lVar1 - lVar2;
  puVar6 = puVar4;
  if (uVar7 < (ulong)((long)puVar4 - lVar2)) {
    return 0;
  }
  do {
    puVar4 = puVar6;
    puVar6 = (undefined8 *)puVar4[3];
    (*(code *)*puVar4)(puVar4[1]);
    if (puVar5 == puVar6) break;
  } while ((ulong)((long)puVar6 - lVar2) <= uVar7);
  goto LAB_0048e098;
}

// ---- unwind_cleanup @ 0048e150 ----

void unwind_cleanup(void)

{
  __libc_fatal("FATAL: exception not rethrown\n");
}

// ---- two_way_long_needle @ 0048e9b0 ----

long two_way_long_needle(long param_1,long param_2,byte *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long in_FS_OFFSET;
  bool bVar16;
  ulong local_848 [257];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_4 < 2) {
    uVar15 = 0xffffffffffffffff;
    uVar11 = 1;
    uVar5 = 0;
  }
  else {
    uVar11 = 1;
    uVar12 = 1;
    uVar5 = 1;
    uVar1 = 0;
    uVar15 = 0xffffffffffffffff;
    do {
      while (uVar13 = uVar1, param_3[uVar5] < param_3[uVar15 + uVar12]) {
        uVar12 = 1;
        uVar11 = uVar5 - uVar15;
        uVar13 = uVar5;
LAB_0048ea16:
        uVar5 = uVar12 + uVar13;
        uVar1 = uVar13;
        if (param_4 <= uVar5) goto LAB_0048ea4e;
      }
      if (param_3[uVar15 + uVar12] == param_3[uVar5]) {
        if (uVar11 == uVar12) {
          uVar12 = 1;
          uVar13 = uVar13 + uVar11;
        }
        else {
          uVar12 = uVar12 + 1;
        }
        goto LAB_0048ea16;
      }
      uVar12 = 1;
      uVar11 = 1;
      uVar5 = uVar13 + 2;
      uVar1 = uVar13 + 1;
      uVar15 = uVar13;
    } while (uVar5 < param_4);
LAB_0048ea4e:
    uVar14 = 1;
    uVar13 = 1;
    uVar5 = 1;
    uVar1 = 0;
    uVar12 = 0xffffffffffffffff;
    do {
      while (uVar9 = uVar1, param_3[uVar12 + uVar13] < param_3[uVar5]) {
        uVar13 = 1;
        uVar14 = uVar5 - uVar12;
        uVar9 = uVar5;
LAB_0048ea7e:
        uVar5 = uVar13 + uVar9;
        uVar1 = uVar9;
        if (param_4 <= uVar5) goto LAB_0048eab7;
      }
      if (param_3[uVar12 + uVar13] == param_3[uVar5]) {
        if (uVar14 == uVar13) {
          uVar13 = 1;
          uVar9 = uVar9 + uVar14;
        }
        else {
          uVar13 = uVar13 + 1;
        }
        goto LAB_0048ea7e;
      }
      uVar13 = 1;
      uVar14 = 1;
      uVar5 = uVar9 + 2;
      uVar1 = uVar9 + 1;
      uVar12 = uVar9;
    } while (uVar5 < param_4);
LAB_0048eab7:
    uVar5 = uVar15 + 1;
    if (uVar15 + 1 <= uVar12 + 1) {
      uVar11 = uVar14;
      uVar15 = uVar12;
      uVar5 = uVar12 + 1;
    }
  }
  puVar6 = local_848;
  do {
    *puVar6 = param_4;
    puVar6[1] = param_4;
    puVar6 = puVar6 + 2;
  } while (local_848 + 0x100 != puVar6);
  uVar1 = param_4 - 1;
  pbVar7 = param_3;
  if (param_4 != 0) {
    do {
      pbVar8 = pbVar7 + 1;
      local_848[*pbVar7] = (ulong)(param_3 + (uVar1 - (long)pbVar7));
      pbVar7 = pbVar8;
    } while (param_3 + param_4 != pbVar8);
  }
  iVar4 = memcmp(param_3,param_3 + uVar11,uVar5);
  uVar12 = param_2 - param_4;
  if (iVar4 == 0) {
    uVar14 = 0;
    uVar13 = 0;
    do {
      while( true ) {
        lVar10 = param_1 + uVar14;
        uVar9 = local_848[*(byte *)(lVar10 + uVar1)];
        if (uVar9 != 0) break;
        uVar9 = uVar5;
        if (uVar5 <= uVar13) {
          uVar9 = uVar13;
        }
        for (; uVar3 = uVar15, uVar2 = uVar5, uVar9 < uVar1; uVar9 = uVar9 + 1) {
          if (param_3[uVar9] != *(byte *)(lVar10 + uVar9)) {
            uVar14 = uVar14 + (1 - uVar5);
            goto LAB_0048eb74;
          }
        }
        while ((uVar9 = uVar3, uVar13 < uVar2 && (param_3[uVar9] == *(byte *)(lVar10 + uVar9)))) {
          uVar2 = uVar9;
          uVar3 = uVar9 - 1;
        }
        if (uVar2 < uVar13 + 1) goto LAB_0048ec48;
        uVar14 = uVar14 + uVar11;
        uVar13 = param_4 - uVar11;
        if (uVar12 < uVar14) goto LAB_0048ec46;
      }
      if ((uVar13 != 0) && (uVar9 < uVar11)) {
        uVar9 = param_4 - uVar11;
      }
LAB_0048eb74:
      uVar14 = uVar14 + uVar9;
      uVar13 = 0;
    } while (uVar14 <= uVar12);
  }
  else {
    uVar11 = param_4 - uVar5;
    if (param_4 - uVar5 < uVar5) {
      uVar11 = uVar5;
    }
    uVar13 = 0;
    do {
      lVar10 = param_1 + uVar13;
      uVar14 = local_848[*(byte *)(lVar10 + uVar1)];
      uVar9 = uVar5;
      if (uVar14 == 0) {
        while (uVar14 = uVar9, uVar14 < uVar1) {
          if (param_3[uVar14] != *(byte *)(lVar10 + uVar14)) {
            uVar13 = uVar13 + (1 - uVar5);
            goto LAB_0048ec90;
          }
          uVar9 = uVar14 + 1;
        }
        uVar14 = uVar15;
        if (uVar15 == 0xffffffffffffffff) goto LAB_0048ec48;
        while (param_3[uVar14] == *(byte *)(lVar10 + uVar14)) {
          bVar16 = uVar14 == 0;
          uVar14 = uVar14 - 1;
          if (bVar16) goto LAB_0048ec48;
        }
        uVar13 = uVar13 + uVar11 + 1;
      }
      else {
LAB_0048ec90:
        uVar13 = uVar13 + uVar14;
      }
    } while (uVar13 <= uVar12);
  }
LAB_0048ec46:
  lVar10 = 0;
LAB_0048ec48:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return lVar10;
}

// ---- argz_create_sep @ 0048f000 ----

undefined8 argz_create_sep(char *param_1,int param_2,undefined8 *param_3,size_t *param_4)

{
  char cVar1;
  size_t sVar2;
  char *__ptr;
  undefined8 uVar3;
  char *pcVar4;
  
  sVar2 = strlen(param_1);
  if (sVar2 == 0) {
    *param_3 = 0;
    uVar3 = 0;
    *param_4 = 0;
  }
  else {
    sVar2 = sVar2 + 1;
    __ptr = (char *)malloc(sVar2);
    *param_3 = __ptr;
    pcVar4 = __ptr;
    if (__ptr != (char *)0x0) {
      do {
        while (cVar1 = *param_1, cVar1 != param_2) {
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
LAB_0048f067:
          param_1 = param_1 + 1;
          if (cVar1 == '\0') goto LAB_0048f098;
        }
        if ((pcVar4 <= __ptr) || (pcVar4[-1] == '\0')) {
          sVar2 = sVar2 - 1;
          goto LAB_0048f067;
        }
        *pcVar4 = '\0';
        param_1 = param_1 + 1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
LAB_0048f098:
      if (sVar2 == 0) {
        free(__ptr);
        *param_3 = 0;
      }
      *param_4 = sVar2;
      return 0;
    }
    uVar3 = 0xc;
  }
  return uVar3;
}

// ---- argz_add_sep @ 0048f0e0 ----

undefined8 argz_add_sep(undefined8 *param_1,long *param_2,char *param_3,int param_4)

{
  char cVar1;
  size_t sVar2;
  void *pvVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  
  sVar2 = strlen(param_3);
  uVar5 = 0;
  if (sVar2 != 0) {
    lVar6 = sVar2 + 1;
    pvVar3 = realloc((void *)*param_1,*param_2 + lVar6);
    *param_1 = pvVar3;
    if (pvVar3 != (void *)0x0) {
      pcVar4 = (char *)((long)pvVar3 + *param_2);
      do {
        cVar1 = *param_3;
        if (cVar1 == param_4) {
          if (((char *)*param_1 < pcVar4) && (pcVar4[-1] != '\0')) {
            *pcVar4 = '\0';
            cVar1 = *param_3;
            pcVar4 = pcVar4 + 1;
          }
          else {
            lVar6 = lVar6 + -1;
          }
        }
        else {
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        }
        param_3 = param_3 + 1;
      } while (cVar1 != '\0');
      *param_2 = *param_2 + lVar6;
      return 0;
    }
    uVar5 = 0xc;
  }
  return uVar5;
}

// ---- wcslen @ 0049f530 ----

size_t wcslen(wchar_t *__s)

{
  code *pcVar1;
  
  if ((((uint)DAT_0050db08 & 0x120) == 0x120) && ((DAT_0050dbf4 & 0x200) != 0)) {
    if (((int)(uint)DAT_0050db08 < 0) && (((uint)DAT_0050db08 & 0x40000000) != 0)) {
      return 0x4a10e0;
    }
    if (((uint)DAT_0050db08 & 0x800) != 0) {
      return 0x4a0b60;
    }
    if ((DAT_0050dbf4 & 0x400) == 0) {
      return 0x4a0380;
    }
  }
  pcVar1 = __wcslen_sse2;
  if ((DAT_0050daec._2_1_ & 8) != 0) {
    pcVar1 = __wcslen_sse4_1;
  }
  return (size_t)pcVar1;
}

// ---- wmemcpy @ 0049f5a0 ----

wchar_t * wmemcpy(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  wchar_t *pwVar1;
  
  pwVar1 = (wchar_t *)memcpy(__s1,__s2,__n << 2);
  return pwVar1;
}

// ---- wmemmove @ 0049f5b0 ----

wchar_t * wmemmove(wchar_t *__s1,wchar_t *__s2,size_t __n)

{
  wchar_t *pwVar1;
  
  pwVar1 = (wchar_t *)memmove(__s1,__s2,__n << 2);
  return pwVar1;
}

// ---- btowc @ 0049f5c0 ----

wint_t btowc(int __c)

{
  undefined1 *puVar1;
  int iVar2;
  code *pcVar3;
  undefined **ppuVar4;
  long in_FS_OFFSET;
  wint_t local_7c;
  undefined1 *local_78;
  undefined1 local_70 [8];
  wint_t *local_68;
  undefined1 **ppuStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined1 local_31;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (__c + 0x80U < 0x180) {
    if (__c != -1) {
      if ((__c & 0xffffff80U) != 0) {
        puVar1 = (undefined1 *)**(long **)(in_FS_OFFSET + -0x78);
        ppuVar4 = *(undefined ***)(puVar1 + 0x28);
        if ((ppuVar4 == (undefined **)0x0) &&
           (ppuVar4 = &__wcsmbs_gconv_fcts_c, puVar1 != _nl_C_LC_CTYPE)) {
          __wcsmbs_load_conv(puVar1);
          ppuVar4 = *(undefined ***)(puVar1 + 0x28);
        }
        pcVar3 = *(code **)((long)*ppuVar4 + 0x30);
        if (*(long *)*ppuVar4 != 0) {
          pcVar3 = (code *)(((ulong)pcVar3 >> 0x11 | (long)pcVar3 << 0x2f) ^
                           *(ulong *)(in_FS_OFFSET + 0x30));
        }
        if ((ppuVar4[1] == (undefined *)0x1) && (pcVar3 != (code *)0x0)) {
          _dl_mcount_wrapper_check(pcVar3);
          __c = (*pcVar3)(*ppuVar4,__c & 0xff);
        }
        else {
          local_78 = &local_31;
          local_40 = 0;
          local_58 = DAT_004d1890;
          local_48 = &local_40;
          local_50 = 1;
          pcVar3 = *(code **)((long)*ppuVar4 + 0x28);
          if (*(long *)*ppuVar4 != 0) {
            pcVar3 = (code *)(((ulong)pcVar3 >> 0x11 | (long)pcVar3 << 0x2f) ^
                             *(ulong *)(in_FS_OFFSET + 0x30));
          }
          local_68 = &local_7c;
          ppuStack_60 = &local_78;
          local_31 = (char)__c;
          _dl_mcount_wrapper_check(pcVar3);
          iVar2 = (*pcVar3)(*ppuVar4,&local_68,&local_78,local_78 + 1,0,local_70,0,1);
          if ((iVar2 - 4U < 2) || (__c = 0xffffffff, iVar2 == 0)) {
            __c = local_7c;
          }
        }
      }
      goto LAB_0049f670;
    }
  }
  __c = 0xffffffff;
LAB_0049f670:
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return __c;
  }
  __stack_chk_fail();
}

// ---- mbrtowc @ 0049f780 ----

size_t mbrtowc(wchar_t *__pwc,char *__s,size_t __n,mbstate_t *__p)

{
  undefined1 *puVar1;
  uint uVar2;
  size_t sVar3;
  wchar_t *pwVar4;
  char *pcVar5;
  code *pcVar6;
  undefined **ppuVar7;
  long in_FS_OFFSET;
  undefined1 local_80 [8];
  char *local_78;
  wchar_t local_6c;
  wchar_t *local_68;
  wchar_t *pwStack_60;
  undefined8 local_58;
  undefined4 local_50;
  mbstate_t *local_48;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  pwVar4 = &local_6c;
  local_50 = 1;
  local_58 = DAT_004d1890;
  if (__pwc == (wchar_t *)0x0) {
    __pwc = pwVar4;
  }
  if (__p == (mbstate_t *)0x0) {
    __p = (mbstate_t *)&state;
  }
  local_48 = __p;
  if (__s != (char *)0x0) {
    pwVar4 = __pwc;
    if (__n != 0) goto LAB_0049f7ee;
LAB_0049f8d0:
    sVar3 = 0xfffffffffffffffe;
    goto LAB_0049f8d7;
  }
  __n = 1;
  __s = "";
LAB_0049f7ee:
  pwStack_60 = pwVar4 + 1;
  puVar1 = (undefined1 *)**(long **)(in_FS_OFFSET + -0x78);
  ppuVar7 = *(undefined ***)(puVar1 + 0x28);
  local_68 = pwVar4;
  if ((ppuVar7 == (undefined **)0x0) && (ppuVar7 = &__wcsmbs_gconv_fcts_c, puVar1 != _nl_C_LC_CTYPE)
     ) {
    __wcsmbs_load_conv(puVar1);
    ppuVar7 = *(undefined ***)(puVar1 + 0x28);
  }
  pcVar5 = __s + __n;
  local_78 = __s;
  if ((CARRY8(__n,(ulong)__s)) &&
     (pcVar5 = (char *)0xffffffffffffffff, __s == (char *)0xffffffffffffffff)) {
LAB_0049f88e:
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x54;
    sVar3 = 0xffffffffffffffff;
  }
  else {
    pcVar6 = *(code **)((long)*ppuVar7 + 0x28);
    if (*(long *)*ppuVar7 != 0) {
      pcVar6 = (code *)(((ulong)pcVar6 >> 0x11 | (long)pcVar6 << 0x2f) ^
                       *(ulong *)(in_FS_OFFSET + 0x30));
    }
    _dl_mcount_wrapper_check(pcVar6);
    uVar2 = (*pcVar6)(*ppuVar7,&local_68,&local_78,pcVar5,0,local_80,0,1);
    if ((uVar2 & 0xfffffffb) != 0) {
      if (2 < uVar2 - 5) {
        __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                      ,"mbrtowc.c",0x5c,__PRETTY_FUNCTION___0);
      }
      if (uVar2 != 5) {
        if (uVar2 == 7) goto LAB_0049f8d0;
        goto LAB_0049f88e;
      }
    }
    if ((local_68 == pwVar4) || (*pwVar4 != L'\0')) {
      sVar3 = (long)local_78 - (long)__s;
    }
    else {
      if (local_48->__count != 0) {
        __assert_fail("__mbsinit (data.__statep)","mbrtowc.c",0x68,__PRETTY_FUNCTION___0);
      }
      sVar3 = 0;
    }
  }
LAB_0049f8d7:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return sVar3;
}

// ---- wcrtomb @ 0049f9b0 ----

size_t wcrtomb(char *__s,wchar_t __wc,mbstate_t *__ps)

{
  undefined1 *puVar1;
  uint uVar2;
  size_t sVar3;
  code *pcVar4;
  undefined **ppuVar5;
  long in_FS_OFFSET;
  wchar_t local_7c;
  undefined1 local_78 [8];
  wchar_t *local_70;
  char *local_68;
  char *pcStack_60;
  undefined8 local_58;
  undefined4 local_50;
  mbstate_t *local_48;
  char local_38 [24];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_50 = 1;
  local_58 = DAT_004d1890;
  if (__ps == (mbstate_t *)0x0) {
    __ps = (mbstate_t *)&state;
  }
  local_7c = __wc;
  if (__s == (char *)0x0) {
    local_7c = L'\0';
    __s = local_38;
  }
  puVar1 = (undefined1 *)**(long **)(in_FS_OFFSET + -0x78);
  ppuVar5 = *(undefined ***)(puVar1 + 0x28);
  pcStack_60 = __s + *(uint *)(puVar1 + 0xa8);
  local_68 = __s;
  local_48 = __ps;
  if ((ppuVar5 == (undefined **)0x0) && (ppuVar5 = &__wcsmbs_gconv_fcts_c, puVar1 != _nl_C_LC_CTYPE)
     ) {
    __wcsmbs_load_conv(puVar1);
    ppuVar5 = *(undefined ***)(puVar1 + 0x28);
  }
  pcVar4 = *(code **)((long)ppuVar5[2] + 0x28);
  if (*(long *)ppuVar5[2] != 0) {
    pcVar4 = (code *)(((ulong)pcVar4 >> 0x11 | (long)pcVar4 << 0x2f) ^
                     *(ulong *)(in_FS_OFFSET + 0x30));
  }
  if (local_7c == L'\0') {
    _dl_mcount_wrapper_check(pcVar4);
    uVar2 = (*pcVar4)(ppuVar5[2],&local_68,0,0,0,local_78,1,1);
    if ((uVar2 & 0xfffffffb) == 0) {
      *local_68 = '\0';
      local_68 = local_68 + 1;
    }
    else {
LAB_0049fb09:
      if (2 < uVar2 - 5) {
        __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                      ,"wcrtomb.c",0x61,"__wcrtomb");
      }
      if (uVar2 != 5) {
        *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x54;
        sVar3 = 0xffffffffffffffff;
        goto LAB_0049faa6;
      }
    }
  }
  else {
    local_70 = &local_7c;
    _dl_mcount_wrapper_check(pcVar4);
    uVar2 = (*pcVar4)(ppuVar5[2],&local_68,&local_70,local_70 + 1,0,local_78,0,1);
    if ((uVar2 & 0xfffffffb) != 0) goto LAB_0049fb09;
  }
  sVar3 = (long)local_68 - (long)__s;
LAB_0049faa6:
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return sVar3;
  }
  __stack_chk_fail();
}

// ---- wcsrtombs @ 0049fba0 ----

size_t wcsrtombs(char *__dst,wchar_t **__src,size_t __len,mbstate_t *__ps)

{
  undefined1 *puVar1;
  long *plVar2;
  wchar_t *__s;
  uint uVar3;
  size_t sVar4;
  undefined **ppuVar5;
  code *pcVar6;
  char *pcVar7;
  long in_FS_OFFSET;
  wchar_t *local_190;
  undefined1 local_188 [8];
  mbstate_t local_180;
  char *local_178;
  char *pcStack_170;
  undefined8 local_168;
  undefined4 local_160;
  mbstate_t *local_158;
  char local_148 [256];
  char local_48 [8];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_160 = 1;
  local_168 = DAT_004d1890;
  if (__ps == (mbstate_t *)0x0) {
    __ps = (mbstate_t *)&state;
  }
  puVar1 = (undefined1 *)**(long **)(in_FS_OFFSET + -0x78);
  ppuVar5 = *(undefined ***)(puVar1 + 0x28);
  local_158 = __ps;
  if ((ppuVar5 == (undefined **)0x0) && (ppuVar5 = &__wcsmbs_gconv_fcts_c, puVar1 != _nl_C_LC_CTYPE)
     ) {
    __wcsmbs_load_conv(puVar1);
    ppuVar5 = *(undefined ***)(puVar1 + 0x28);
  }
  plVar2 = (long *)ppuVar5[2];
  pcVar6 = (code *)plVar2[5];
  if (*plVar2 != 0) {
    pcVar6 = (code *)(((ulong)pcVar6 >> 0x11 | (long)pcVar6 << 0x2f) ^
                     *(ulong *)(in_FS_OFFSET + 0x30));
  }
  __s = *__src;
  if (__dst == (char *)0x0) {
    pcVar7 = (char *)0x0;
    sVar4 = wcslen(__s);
    local_180 = *local_158;
    local_158 = &local_180;
    pcStack_170 = local_48;
    local_190 = __s;
    do {
      local_178 = local_148;
      _dl_mcount_wrapper_check(pcVar6);
      uVar3 = (*pcVar6)(plVar2,&local_178,&local_190,__s + sVar4 + 1,0,local_188,0,1);
      pcVar7 = local_178 + ((long)pcVar7 - (long)local_148);
    } while (uVar3 == 5);
    if ((uVar3 & 0xfffffffb) != 0) goto LAB_0049fca2;
    if (local_178[-1] != '\0') {
      __assert_fail("data.__outbuf[-1] == \'\\0\'","wcsrtombs.c",0x5d,"__wcsrtombs");
    }
  }
  else {
    sVar4 = wcsnlen(__s,__len);
    local_178 = __dst;
    pcStack_170 = __dst + __len;
    _dl_mcount_wrapper_check(pcVar6);
    uVar3 = (*pcVar6)(plVar2,&local_178,__src,__s + sVar4 + 1,0,local_188,0,1);
    pcVar7 = local_178 + -(long)__dst;
    if (((uVar3 & 0xfffffffb) != 0) || (local_178[-1] != '\0')) goto LAB_0049fca2;
    if (local_178 == __dst) {
      __assert_fail("data.__outbuf != (unsigned char *) dst","wcsrtombs.c",0x79,"__wcsrtombs");
    }
    if (local_158->__count != 0) {
      __assert_fail("__mbsinit (data.__statep)","wcsrtombs.c",0x7a,"__wcsrtombs");
    }
    *__src = (wchar_t *)0x0;
  }
  pcVar7 = pcVar7 + -1;
LAB_0049fca2:
  if (uVar3 != 0) {
    if (3 < uVar3 - 4) {
      __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                    ,"wcsrtombs.c",0x82,"__wcsrtombs");
    }
    if ((uVar3 != 0) && (1 < uVar3 - 4)) {
      pcVar7 = (char *)0xffffffffffffffff;
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x54;
    }
  }
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return (size_t)pcVar7;
  }
  __stack_chk_fail();
}

// ---- wcsnlen @ 0049fea0 ----

size_t wcsnlen(wchar_t *__s,size_t __maxlen)

{
  code *pcVar1;
  
  if ((((uint)DAT_0050db08 & 0x120) == 0x120) && ((DAT_0050dbf4 & 0x200) != 0)) {
    if (((int)(uint)DAT_0050db08 < 0) && (((uint)DAT_0050db08 & 0x40000000) != 0)) {
      return 0x4a1260;
    }
    if (((uint)DAT_0050db08 & 0x800) != 0) {
      return 0x4a0d60;
    }
    if ((DAT_0050dbf4 & 0x400) == 0) {
      return 0x4a07e0;
    }
  }
  pcVar1 = __wcsnlen_sse2;
  if ((DAT_0050daec._2_1_ & 8) != 0) {
    pcVar1 = __wcsnlen_sse4_1;
  }
  return (size_t)pcVar1;
}

// ---- wcschrnul @ 0049ff10 ----

wchar_t * wcschrnul(wchar_t *__s,wchar_t __wc)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  
  wVar2 = *__s;
  while ((__wc != wVar2 && (wVar2 != L'\0'))) {
    pwVar1 = __s + 1;
    __s = __s + 1;
    wVar2 = *pwVar1;
  }
  return __s;
}

// ---- rewinddir @ 004a1910 ----

void rewinddir(DIR *__dirp)

{
  DIR *pDVar1;
  int iVar2;
  
  pDVar1 = __dirp + 4;
  LOCK();
  iVar2 = *(int *)pDVar1;
  if (iVar2 == 0) {
    *(int *)pDVar1 = 1;
  }
  UNLOCK();
  if (iVar2 != 0) {
    __lll_lock_wait_private(pDVar1);
  }
  lseek64(*(int *)__dirp,0,0);
  *(undefined4 *)(__dirp + 0x28) = 0;
  *(undefined8 *)(__dirp + 0x20) = 0;
  *(undefined1 (*) [16])(__dirp + 0x10) = (undefined1  [16])0x0;
  LOCK();
  iVar2 = *(int *)(__dirp + 4);
  *(int *)(__dirp + 4) = 0;
  UNLOCK();
  if (1 < iVar2) {
    __lll_lock_wake_private(pDVar1);
    return;
  }
  return;
}

// ---- fdopendir @ 004a1ad0 ----

DIR * fdopendir(int __fd)

{
  int iVar1;
  uint uVar2;
  DIR *pDVar3;
  long in_FS_OFFSET;
  stat sStack_b8;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = fstat(__fd,&sStack_b8);
  if (-1 < iVar1) {
    if ((sStack_b8.st_mode & 0xf000) == 0x4000) {
      uVar2 = __fcntl64_nocancel(__fd,3);
      if (uVar2 != 0xffffffff) {
        if ((uVar2 & 3) == 1) {
          *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x16;
          pDVar3 = (DIR *)0x0;
        }
        else {
          pDVar3 = (DIR *)__alloc_dir(__fd,0,uVar2,&sStack_b8);
        }
        goto LAB_004a1b3b;
      }
    }
    else {
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x14;
    }
  }
  pDVar3 = (DIR *)0x0;
LAB_004a1b3b:
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pDVar3;
  }
  __stack_chk_fail();
}

// ---- fgetgrent_r @ 004a1eb0 ----

int fgetgrent_r(FILE *__stream,group *__resultbuf,char *__buffer,size_t __buflen,group **__result)

{
  int iVar1;
  
  iVar1 = __nss_fgetent_r();
  if (iVar1 != 0) {
    __resultbuf = (group *)0x0;
  }
  *__result = __resultbuf;
  return iVar1;
}

// ---- fgetpwent_r @ 004a21c0 ----

int fgetpwent_r(FILE *__stream,passwd *__resultbuf,char *__buffer,size_t __buflen,passwd **__result)

{
  int iVar1;
  
  iVar1 = __nss_fgetent_r();
  if (iVar1 != 0) {
    __resultbuf = (passwd *)0x0;
  }
  *__result = __resultbuf;
  return iVar1;
}

// ---- uname @ 004a21f0 ----
int uname(utsname *__name)

{
  syscall();
  return 0x3f;
}

// ---- lstat64 @ 004a22f0 ----

int lstat64(char *__file,stat64 *__buf)

{
  int iVar1;
  
  iVar1 = fstatat64(-100,__file,__buf,0x100);
  return iVar1;
}

// ---- tcgetattr @ 004a2840 ----
int tcgetattr(int __fd,termios *__termios_p)

{
  long in_FS_OFFSET;
  undefined1 local_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  syscall();
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail(__fd,0x5401,local_38);
  }
  return 0x10;
}

// ---- clone @ 004a2ac0 ----
int clone(__fn *__fn,void *__child_stack,int __flags,void *__arg,...)

{
  ulong uVar1;
  long in_FS_OFFSET;
  
  if ((__fn != (__fn *)0x0) && (uVar1 = (ulong)__child_stack & 0xfffffffffffffff0, uVar1 != 0)) {
    *(void **)(uVar1 - 8) = __arg;
    *(__fn **)(uVar1 - 0x10) = __fn;
    syscall();
    return 0x38;
  }
  *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x16;
  return -1;
}

// ---- clone3 @ 004a2b20 ----
undefined8 clone3(long param_1,undefined8 param_2,long param_3)

{
  long in_FS_OFFSET;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    syscall();
    return 0x1b3;
  }
  *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x16;
  return 0xffffffffffffffff;
}

// ---- wctrans @ 004a2db0 ----

wctrans_t wctrans(char *__property)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  char *__s2;
  long lVar4;
  long in_FS_OFFSET;
  
  lVar1 = **(long **)(in_FS_OFFSET + -0x78);
  __s2 = *(char **)(lVar1 + 0x98);
  if (*__s2 != '\0') {
    lVar4 = 0;
    do {
      iVar2 = strcmp(__property,__s2);
      if (iVar2 == 0) {
        return *(wctrans_t *)(lVar1 + (lVar4 + 8 + (ulong)*(uint *)(lVar1 + 0xd0)) * 8);
      }
      lVar4 = lVar4 + 1;
      sVar3 = strlen(__s2);
      __s2 = __s2 + sVar3 + 1;
    } while (*__s2 != '\0');
  }
  return (wctrans_t)0x0;
}

// ---- sgetspent_r @ 004a32b0 ----

undefined4 sgetspent_r(char *param_1,long param_2,char *param_3,size_t param_4,long *param_5)

{
  int iVar1;
  char *pcVar2;
  long *in_FS_OFFSET;
  
  param_3[param_4 - 1] = '\0';
  pcVar2 = strncpy(param_3,param_1,param_4);
  if (param_3[param_4 - 1] != '\0') {
    return 0x22;
  }
  iVar1 = _nss_files_parse_spent(pcVar2,param_2,0,0,*in_FS_OFFSET + -0x58);
  if (iVar1 < 1) {
    *param_5 = 0;
  }
  else {
    *param_5 = param_2;
    if (param_2 != 0) {
      return 0;
    }
  }
  return (int)in_FS_OFFSET[-0xb];
}

// ---- sgetsgent_r @ 004a36b0 ----

undefined4 sgetsgent_r(char *param_1,long param_2,char *param_3,size_t param_4,long *param_5)

{
  int iVar1;
  char *pcVar2;
  long *in_FS_OFFSET;
  
  if ((param_1 < param_3) || (pcVar2 = param_3, param_3 + param_4 <= param_1)) {
    param_3[param_4 - 1] = '\0';
    param_1 = strncpy(param_3,param_1,param_4);
    pcVar2 = param_1;
    if (param_3[param_4 - 1] != '\0') {
      return 0x22;
    }
  }
  iVar1 = _nss_files_parse_sgent(param_1,param_2,pcVar2,param_4,*in_FS_OFFSET + -0x58);
  if (iVar1 < 1) {
    *param_5 = 0;
  }
  else {
    *param_5 = param_2;
    if (param_2 != 0) {
      return 0;
    }
  }
  return (int)in_FS_OFFSET[-0xb];
}

// ---- if_nametoindex @ 004a3bf0 ----

uint if_nametoindex(char *__ifname)

{
  int __fd;
  int iVar1;
  size_t sVar2;
  long in_FS_OFFSET;
  char acStack_48 [16];
  uint local_38;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  sVar2 = strlen(__ifname);
  if (0xf < sVar2) {
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x13;
    local_38 = 0;
    goto LAB_004a3c2a;
  }
  strncpy(acStack_48,__ifname,0x10);
  __fd = __opensock();
  if (-1 < __fd) {
    iVar1 = ioctl(__fd,0x8933,acStack_48);
    if (-1 < iVar1) {
      __close_nocancel(__fd);
      goto LAB_004a3c2a;
    }
    iVar1 = *(int *)(in_FS_OFFSET + -0x58);
    __close_nocancel(__fd);
    if (iVar1 == 0x16) {
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x26;
      local_38 = 0;
      goto LAB_004a3c2a;
    }
  }
  local_38 = 0;
LAB_004a3c2a:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return local_38;
}

// ---- if_freenameindex @ 004a3ce0 ----

void if_freenameindex(if_nameindex *__ptr)

{
  if_nameindex *piVar1;
  
  for (piVar1 = __ptr; (piVar1->if_name != (char *)0x0 || (piVar1->if_index != 0));
      piVar1 = piVar1 + 1) {
    free(piVar1->if_name);
  }
  free(__ptr);
  return;
}

// ---- if_nameindex @ 004a3d20 ----
if_nameindex * if_nameindex(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  if_nameindex *__ptr;
  char *pcVar4;
  if_nameindex *piVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  uint *puVar13;
  long *plVar14;
  long in_FS_OFFSET;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_58 [16];
  long local_40;
  
  __ptr = (if_nameindex *)0x0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_60 = 0;
  local_58 = (undefined1  [16])0x0;
  local_68 = 0;
  iVar2 = __netlink_open(&local_68);
  if (iVar2 < 0) goto LAB_004a3f23;
  iVar2 = __netlink_request(&local_68,0x12);
  if (-1 < iVar2) {
    plVar14 = (long *)local_58._0_8_;
    if ((long *)local_58._0_8_ == (long *)0x0) {
      piVar5 = (if_nameindex *)malloc(0x10);
      __ptr = piVar5;
      if (piVar5 == (if_nameindex *)0x0) goto LAB_004a3f82;
    }
    else {
      iVar2 = 0;
      plVar12 = (long *)local_58._0_8_;
      do {
        puVar9 = (uint *)plVar12[1];
        uVar6 = plVar12[2];
        if (puVar9 != (uint *)0x0) {
          do {
            if (((uVar6 < 0x10) || (uVar3 = *puVar9, uVar3 < 0x10)) || (uVar6 < uVar3)) break;
            if ((puVar9[3] == local_68._4_4_) && (puVar9[2] == *(uint *)(plVar12 + 3))) {
              if ((short)puVar9[1] == 3) break;
              iVar2 = iVar2 + (uint)((short)puVar9[1] == 0x10);
            }
            uVar10 = (ulong)(uVar3 + 3 & 0xfffffffc);
            uVar6 = uVar6 - uVar10;
            puVar9 = (uint *)((long)puVar9 + uVar10);
          } while( true );
        }
        plVar12 = (long *)*plVar12;
      } while (plVar12 != (long *)0x0);
      __ptr = (if_nameindex *)malloc((ulong)(iVar2 + 1) << 4);
      if (__ptr == (if_nameindex *)0x0) {
LAB_004a3f82:
        __ptr = (if_nameindex *)0x0;
        *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x69;
        goto LAB_004a3f13;
      }
      uVar6 = 0;
      do {
        puVar9 = (uint *)plVar14[1];
        uVar10 = plVar14[2];
        if (puVar9 != (uint *)0x0) {
          do {
            if (((uVar10 < 0x10) || (uVar3 = *puVar9, uVar3 < 0x10)) || (uVar10 < uVar3)) break;
            if ((puVar9[3] == local_68._4_4_) && (puVar9[2] == *(uint *)(plVar14 + 3))) {
              if ((short)puVar9[1] == 3) break;
              if ((short)puVar9[1] == 0x10) {
                puVar13 = puVar9 + 8;
                piVar5 = __ptr + uVar6;
                piVar5->if_index = puVar9[5];
                for (uVar11 = (ulong)uVar3 - 0x20; 3 < uVar11; uVar11 = uVar11 - uVar8) {
                  uVar1 = (ushort)*puVar13;
                  uVar7 = (uint)uVar1;
                  if ((uVar1 < 4) || (uVar11 < uVar7)) break;
                  if (*(ushort *)((long)puVar13 + 2) == 3) {
                    pcVar4 = strndup((char *)(puVar13 + 1),(ulong)uVar7 - 4);
                    piVar5->if_name = pcVar4;
                    if (pcVar4 != (char *)0x0) {
                      uVar3 = *puVar9;
                      uVar6 = (ulong)((int)uVar6 + 1);
                      goto LAB_004a3e48;
                    }
                    piVar5->if_index = 0;
                    if_freenameindex(__ptr);
                    goto LAB_004a3f82;
                  }
                  uVar8 = (ulong)(uVar7 + 3 & 0x1fffc);
                  puVar13 = (uint *)((long)puVar13 + uVar8);
                }
                uVar6 = (ulong)((int)uVar6 + 1);
              }
            }
LAB_004a3e48:
            uVar11 = (ulong)(uVar3 + 3 & 0xfffffffc);
            uVar10 = uVar10 - uVar11;
            puVar9 = (uint *)((long)puVar9 + uVar11);
          } while( true );
        }
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
      piVar5 = __ptr + uVar6;
    }
    piVar5->if_index = 0;
    piVar5->if_name = (char *)0x0;
  }
LAB_004a3f13:
  __netlink_free_handle(&local_68);
  __netlink_close(&local_68);
LAB_004a3f23:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return __ptr;
  }
  __stack_chk_fail();
}

// ---- if_indextoname @ 004a3fb0 ----

char * if_indextoname(uint __ifindex,char *__ifname)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  char acStack_58 [16];
  uint local_48;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  __fd = __opensock();
  if (-1 < __fd) {
    local_48 = __ifindex;
    iVar1 = ioctl(__fd,0x8910,acStack_58);
    __close_nocancel(__fd);
    if (-1 < iVar1) {
      pcVar2 = strncpy(__ifname,acStack_58,0x10);
      goto LAB_004a4027;
    }
    if (*(int *)(in_FS_OFFSET + -0x58) == 0x13) {
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 6;
    }
  }
  pcVar2 = (char *)0x0;
LAB_004a4027:
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pcVar2;
  }
  __stack_chk_fail();
}

// ---- nameserver_list_emplace @ 004a5740 ----
undefined8 * nameserver_list_emplace(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  void *__ptr;
  long lVar4;
  char cVar5;
  long lVar6;
  long *__ptr_00;
  
  if (param_1[1] == -1) {
    return (undefined8 *)0x0;
  }
  lVar6 = *param_1;
  if (lVar6 == param_1[1]) {
    plVar1 = param_1 + 3;
    cVar5 = __libc_dynarray_emplace_enlarge(param_1,plVar1,8);
    lVar6 = *param_1;
    if (cVar5 == '\0') {
      __ptr_00 = (long *)param_1[2];
      if (lVar6 != 0) {
        plVar3 = __ptr_00 + lVar6;
        do {
          __ptr = (void *)*__ptr_00;
          __ptr_00 = __ptr_00 + 1;
          free(__ptr);
        } while (__ptr_00 != plVar3);
        __ptr_00 = (long *)param_1[2];
      }
      if (plVar1 != __ptr_00) {
        free(__ptr_00);
      }
      lVar4 = _UNK_004d6448;
      lVar6 = _DAT_004d6440;
      param_1[2] = (long)plVar1;
      *param_1 = lVar6;
      param_1[1] = lVar4;
      return (undefined8 *)0x0;
    }
  }
  puVar2 = (undefined8 *)(param_1[2] + lVar6 * 8);
  *param_1 = lVar6 + 1;
  *puVar2 = 0;
  return puVar2;
}

// ---- conf_decrement.part.0 @ 004a6b10 ----

void conf_decrement_part_0(void)

{
  __assert_fail("conf->__refcount > 0","resolv_conf.c",0x73,"conf_decrement");
}

// ---- call_destructors @ 004a8f60 ----

void call_destructors(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  
  if (param_1[0x22] != 0) {
    puVar3 = (undefined8 *)(*(long *)(param_1[0x22] + 8) + *param_1);
    iVar1 = (int)(*(ulong *)(param_1[0x24] + 8) >> 3);
    if (iVar1 != 0) {
      puVar2 = puVar3 + (iVar1 - 1);
      do {
        (*(code *)*puVar2)();
        bVar4 = puVar3 != puVar2;
        puVar2 = puVar2 + -1;
      } while (bVar4);
    }
  }
  if (param_1[0x15] != 0) {
    (*(code *)(*param_1 + *(long *)(param_1[0x15] + 8)))();
    return;
  }
  return;
}

// ---- remove_slotinfo @ 004a8fe0 ----

undefined8 remove_slotinfo(long param_1,ulong *param_2,long param_3,char param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  if ((ulong)(param_1 - param_3) < *param_2) {
    lVar4 = (param_1 - param_3) + 1;
    if (param_2[lVar4 * 2 + 1] != 0) {
      param_2[lVar4 * 2] = _dl_tls_generation + 1;
      param_2[lVar4 * 2 + 1] = 0;
    }
    if (_dl_tls_max_dtv_idx != param_1) {
      _dl_tls_dtv_gaps = 1;
      return 1;
    }
  }
  else if (param_2[1] == 0) {
    if (param_4 != '\0') {
      __assert_fail("! should_be_there","dl-close.c",0x3c,"remove_slotinfo");
    }
  }
  else {
    uVar1 = remove_slotinfo(param_1,param_2[1],*param_2 + param_3,param_4);
    if ((char)uVar1 != '\0') {
      return uVar1;
    }
    param_1 = *param_2 + param_3;
  }
  uVar3 = _dl_tls_static_nelem + 1;
  if (param_3 != 0) {
    uVar3 = 0;
  }
  uVar2 = param_1 - param_3;
  do {
    if (uVar2 <= uVar3) {
      return 0;
    }
    lVar4 = param_3 + -1 + uVar2;
    uVar2 = uVar2 - 1;
  } while (param_2[uVar2 * 2 + 3] == 0);
  _dl_tls_max_dtv_idx = lVar4;
  return 1;
}

// ---- length_mismatch @ 004a9fe0 ----

void length_mismatch(void)

{
  _dl_fatal_printf("Fatal error: length accounting in _dl_exception_create_format\n");
}

// ---- check_match @ 004ab480 ----

uint * check_match(char *param_1,uint *param_2,undefined8 *param_3,uint param_4,byte param_5,
                  uint *param_6,uint param_7,long param_8,long param_9,undefined8 *param_10,
                  int *param_11)

{
  undefined8 *puVar1;
  ushort uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  
  bVar6 = (byte)param_6[1] & 0xf;
  if (((((*(long *)(param_6 + 2) == 0) && (bVar6 != 6)) && (*(short *)((long)param_6 + 6) != -0xf))
      || ((*(short *)((long)param_6 + 6) == 0 & param_5) != 0 || (-0x468 >> bVar6 & 1U) != 0)) ||
     ((param_6 != param_2 &&
      (iVar4 = strcmp((char *)((ulong)*param_6 + param_8),param_1), iVar4 != 0)))) {
    return (uint *)0x0;
  }
  lVar3 = *(long *)(param_9 + 0x348);
  if (param_3 == (undefined8 *)0x0) {
    if ((lVar3 != 0) &&
       (uVar2 = *(ushort *)(lVar3 + (ulong)param_7 * 2),
       (ushort)(((param_4 & 2) == 0) + 2) <= (uVar2 & 0x7fff))) {
      if ((short)uVar2 < 0) {
        return (uint *)0x0;
      }
      iVar4 = *param_11;
      *param_11 = iVar4 + 1;
      if (iVar4 != 0) {
        return (uint *)0x0;
      }
      *param_10 = param_6;
      return (uint *)0x0;
    }
  }
  else if (lVar3 == 0) {
    if ((param_3[2] != 0) && (iVar4 = _dl_name_match_p(param_3[2],param_9), iVar4 != 0)) {
      __assert_fail("version->filename == NULL || ! _dl_name_match_p (version->filename, map)",
                    "dl-lookup.c",0x6a,"check_match");
    }
  }
  else {
    uVar2 = *(ushort *)(lVar3 + (ulong)param_7 * 2);
    puVar1 = (undefined8 *)(*(long *)(param_9 + 0x2e8) + (ulong)(uVar2 & 0x7fff) * 0x18);
    iVar4 = *(int *)(puVar1 + 1);
    if ((iVar4 != *(int *)(param_3 + 1)) ||
       (iVar5 = strcmp((char *)*puVar1,(char *)*param_3), iVar5 != 0)) {
      if (iVar4 != 0 || *(int *)((long)param_3 + 0xc) != 0) {
        return (uint *)0x0;
      }
      if ((short)uVar2 < 0) {
        return (uint *)0x0;
      }
    }
  }
  return param_6;
}

// ---- do_lookup_x @ 004ab630 ----

undefined8
do_lookup_x(byte *param_1,ulong param_2,ulong *param_3,long param_4,long *param_5,long *param_6,
           ulong param_7,undefined8 param_8,uint param_9,long *param_10,uint param_11,long param_12)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  char *pcVar15;
  ulong uVar16;
  byte *pbVar17;
  long lVar18;
  long *plVar19;
  uint *puVar20;
  long lVar21;
  ulong uVar22;
  uint *local_b8;
  uint local_b0;
  uint local_68;
  int local_44;
  uint *local_40 [2];
  
  uVar3 = *(uint *)(param_6 + 1);
  lVar4 = *param_6;
  uVar7 = param_11 & 2;
  local_68 = param_11 & 1;
  do {
    plVar19 = *(long **)(*(long *)(lVar4 + param_7 * 8) + 0x28);
    if ((plVar19 != param_10) &&
       (((uVar7 == 0 || ((*(byte *)((long)plVar19 + 0x31c) & 3) != 0)) &&
        ((*(byte *)((long)plVar19 + 0x31e) & 2) == 0)))) {
      if (((byte)_dl_debug_mask & 8) != 0) {
        pcVar15 = (char *)plVar19[1];
        if ((*pcVar15 == '\0') && (pcVar15 = *(char **)_dl_argv, pcVar15 == (char *)0x0)) {
          pcVar15 = "<main program>";
        }
        _dl_debug_printf("symbol=%s;  lookup in file=%s [%lu]\n",param_1,pcVar15,plVar19[6]);
      }
      uVar14 = *(uint *)((long)plVar19 + 0x2f4);
      if (uVar14 != 0) {
        local_44 = 0;
        local_40[0] = (uint *)0x0;
        lVar21 = *(long *)(plVar19[0xe] + 8);
        lVar9 = 0;
        if ((*(byte *)((long)plVar19 + 0x31e) & 0x20) != 0) {
          lVar9 = *plVar19;
          lVar21 = lVar21 + lVar9;
        }
        lVar9 = lVar9 + *(long *)(plVar19[0xd] + 8);
        if (plVar19[0x60] == 0) {
          uVar10 = (ulong)uVar14;
          if (*param_3 == 0xffffffff) {
            lVar18 = 0;
            uVar22 = (ulong)*param_1;
            if (uVar22 != 0) {
              if (param_1[1] != 0) {
                uVar22 = uVar22 * 0x10 + (ulong)param_1[1];
                if (param_1[2] != 0) {
                  uVar22 = uVar22 * 0x10 + (ulong)param_1[2];
                  if (param_1[3] != 0) {
                    uVar22 = uVar22 * 0x10 + (ulong)param_1[3];
                    if (param_1[4] != 0) {
                      uVar22 = (ulong)param_1[4] + uVar22 * 0x10;
                      uVar14 = (uint)uVar22;
                      pbVar17 = param_1 + 5;
                      bVar6 = param_1[5];
                      while (bVar6 != 0) {
                        pbVar17 = pbVar17 + 1;
                        uVar22 = (ulong)bVar6 + uVar22 * 0x10;
                        uVar22 = (uint)(uVar22 >> 0x18) & 0xf0 ^ uVar22;
                        uVar14 = (uint)uVar22;
                        bVar6 = *pbVar17;
                      }
                      uVar22 = (ulong)(uVar14 & 0xfffffff);
                      lVar18 = (uVar22 % uVar10) * 4;
                      goto LAB_004abef5;
                    }
                  }
                }
              }
              lVar18 = (uVar22 % uVar10) * 4;
            }
LAB_004abef5:
            *param_3 = uVar22;
          }
          else {
            lVar18 = (*param_3 % uVar10) * 4;
          }
          uVar14 = *(uint *)(plVar19[0x62] + lVar18);
          if (uVar14 != 0) {
            do {
              uVar10 = (ulong)uVar14;
              puVar11 = (uint *)check_match(param_1,param_4,param_8,param_9,param_11,
                                            lVar21 + uVar10 * 0x18,uVar10,lVar9,plVar19,local_40,
                                            &local_44);
              if (puVar11 != (uint *)0x0) goto LAB_004ab8f0;
              uVar14 = *(uint *)(plVar19[0x61] + uVar10 * 4);
            } while (uVar14 != 0);
            goto LAB_004abc9f;
          }
        }
        else {
          local_b0 = (uint)(param_2 >> 6);
          uVar10 = *(ulong *)(plVar19[0x60] + (ulong)(local_b0 & *(uint *)(plVar19 + 0x5f)) * 8);
          if ((((uint)(uVar10 >>
                      ((byte)(param_2 >> ((byte)*(undefined4 *)((long)plVar19 + 0x2fc) & 0x3f)) &
                      0x3f)) & (uint)(uVar10 >> ((byte)param_2 & 0x3f)) & 1) != 0) &&
             (uVar14 = *(uint *)(plVar19[0x61] + (param_2 % (ulong)uVar14) * 4), uVar14 != 0)) {
            puVar12 = (uint *)(plVar19[0x62] + (ulong)uVar14 * 4);
            do {
              uVar14 = *puVar12;
              if ((uVar14 ^ param_2) >> 1 == 0) {
                uVar10 = (long)puVar12 - plVar19[0x62] >> 2;
                puVar11 = (uint *)check_match(param_1,param_4,param_8,param_9,param_11,
                                              lVar21 + (uVar10 & 0xffffffff) * 0x18,uVar10,lVar9,
                                              plVar19,local_40,&local_44);
                if (puVar11 != (uint *)0x0) goto LAB_004ab8f0;
                uVar14 = *puVar12;
              }
              puVar12 = puVar12 + 1;
            } while ((uVar14 & 1) == 0);
LAB_004abc9f:
            if ((local_44 == 1) && (puVar11 = local_40[0], local_40[0] != (uint *)0x0)) {
LAB_004ab8f0:
              if (param_12 == 0) {
                if (((((*(byte *)((long)plVar19 + 0x31c) & 3) == 0) && (param_11 == 4)) &&
                    (plVar19[0xf] != 0)) &&
                   ((plVar19[0x10] != 0 && (uVar10 = *(ulong *)(plVar19[0x10] + 8), uVar10 != 0))))
                {
                  lVar18 = *(long *)(plVar19[0xf] + 8);
                  if ((*(byte *)((long)plVar19 + 0x31e) & 0x20) != 0) {
                    lVar18 = lVar18 + *plVar19;
                  }
                  uVar10 = uVar10 / 0x18;
                  if ((int)uVar10 != 0) {
                    lVar1 = lVar18 + (uVar10 & 0xffffffff) * 0x18;
                    do {
                      uVar10 = *(ulong *)(lVar18 + 8);
                      uVar22 = uVar10 & 0xffffffff;
                      if ((((int)uVar10 != 7) && (uVar22 != 0x10)) &&
                         ((0x13 < uVar22 - 0x11 &&
                          ((uVar22 == 5 &&
                           (iVar8 = strcmp((char *)((ulong)*(uint *)(lVar21 + (uVar10 >> 0x20) *
                                                                              0x18) + lVar9),
                                           (char *)param_1), iVar8 == 0)))))) goto LAB_004ab74b;
                      lVar18 = lVar18 + 0x18;
                    } while (lVar18 != lVar1);
                  }
                }
                if (1 < (*(byte *)((long)puVar11 + 5) & 3) - 1) {
                  bVar6 = (byte)puVar11[1] >> 4;
                  if (bVar6 == 2) goto LAB_004aba93;
LAB_004ab931:
                  if (bVar6 == 10) {
                    lVar4 = plVar19[6];
                    lVar21 = lVar4 * 0xa0;
                    __mutex = (pthread_mutex_t *)(lVar21 + 0x507208);
                    pthread_mutex_lock(__mutex);
                    puVar12 = *(uint **)(&DAT_00507230 + lVar21);
                    uVar10 = *(ulong *)(&DAT_00507238 + lVar21);
                    if (puVar12 != (uint *)0x0) {
                      uVar16 = param_2 % uVar10;
                      lVar21 = param_2 % (uVar10 - 2) + 1;
                      uVar22 = uVar16;
                      do {
                        puVar20 = puVar12 + uVar22 * 8;
                        do {
                          if (param_2 != *puVar20) {
                            if (*(char **)(puVar20 + 2) != (char *)0x0) goto LAB_004abb99;
                            uVar22 = uVar10;
                            local_b8 = puVar12;
                            if ((ulong)(*(long *)(&DAT_00507240 + lVar4 * 0xa0) << 2) < uVar10 * 3)
                            goto LAB_004abd07;
                            uVar22 = _dl_higher_prime_number(uVar10 + 1);
                            local_b8 = (uint *)calloc(0x20,uVar22);
                            if (local_b8 != (uint *)0x0) {
                              puVar20 = puVar12;
                              if (uVar10 != 0) {
                                do {
                                  lVar21 = *(long *)(puVar20 + 2);
                                  if (lVar21 != 0) {
                                    uVar3 = *puVar20;
                                    uVar5 = *(undefined8 *)(puVar20 + 6);
                                    uVar2 = *(undefined8 *)(puVar20 + 4);
                                    uVar16 = (ulong)uVar3 % uVar22;
                                    lVar18 = (ulong)uVar3 % (uVar22 - 2) + 1;
                                    do {
                                      puVar13 = local_b8 + uVar16 * 8;
                                      do {
                                        if (*(long *)(puVar13 + 2) == 0) {
                                          *puVar13 = uVar3;
                                          *(undefined8 *)(puVar13 + 6) = uVar5;
                                          *(long *)(puVar13 + 2) = lVar21;
                                          *(undefined8 *)(puVar13 + 4) = uVar2;
                                          goto LAB_004ac13d;
                                        }
                                        uVar16 = uVar16 + lVar18;
                                        puVar13 = puVar13 + lVar18 * 8;
                                      } while (uVar16 < uVar22);
                                      uVar16 = uVar16 - uVar22;
                                    } while( true );
                                  }
LAB_004ac13d:
                                  puVar20 = puVar20 + 8;
                                } while (puVar12 + uVar10 * 8 != puVar20);
                              }
                              lVar21 = lVar4 * 0xa0;
                              (**(code **)(&DAT_00507248 + lVar21))(puVar12);
                              *(ulong *)(&DAT_00507238 + lVar21) = uVar22;
                              *(uint **)(&DAT_00507230 + lVar21) = local_b8;
                              *(code **)(&DAT_00507248 + lVar21) = free;
                              uVar16 = param_2 % uVar22;
                              lVar21 = param_2 % (uVar22 - 2) + 1;
                              goto LAB_004abd07;
                            }
                            goto LAB_004ac2c6;
                          }
                          iVar8 = strcmp(*(char **)(puVar20 + 2),(char *)param_1);
                          if (iVar8 == 0) {
                            if (uVar7 == 0) {
                              puVar11 = *(uint **)(puVar20 + 4);
                              plVar19 = *(long **)(puVar20 + 6);
                            }
                            param_5[1] = (long)plVar19;
                            *param_5 = (long)puVar11;
                            pthread_mutex_unlock(__mutex);
                            return 1;
                          }
LAB_004abb99:
                          uVar22 = uVar22 + lVar21;
                          puVar20 = puVar20 + lVar21 * 8;
                        } while (uVar22 < uVar10);
                        uVar22 = uVar22 - uVar10;
                      } while( true );
                    }
                    local_b8 = (uint *)calloc(0x20,0x1f);
                    if (local_b8 == (uint *)0x0) {
LAB_004ac2c6:
                      pthread_mutex_unlock(__mutex);
                      _dl_fatal_printf("out of memory\n");
                    }
                    *(uint **)(&DAT_00507230 + lVar21) = local_b8;
                    uVar22 = 0x1f;
                    *(undefined8 *)(&DAT_00507238 + lVar21) = 0x1f;
                    *(code **)(&DAT_00507248 + lVar21) = free;
                    uVar16 = param_2 % 0x1f;
                    lVar21 = (long)param_2 % 0x1d + 1;
LAB_004abd07:
                    uVar3 = *puVar11;
                    if (uVar7 != 0) {
                      do {
                        puVar12 = local_b8 + uVar16 * 8;
                        do {
                          if (*(long *)(puVar12 + 2) == 0) {
                            *puVar12 = (uint)param_2;
                            *(ulong *)(puVar12 + 2) = (ulong)uVar3 + lVar9;
                            *(long *)(puVar12 + 4) = param_4;
                            *(long *)(puVar12 + 6) = param_12;
LAB_004abd71:
                            *(long *)(&DAT_00507240 + lVar4 * 0xa0) =
                                 *(long *)(&DAT_00507240 + lVar4 * 0xa0) + 1;
                            pthread_mutex_unlock(__mutex);
                            *param_5 = (long)puVar11;
                            param_5[1] = (long)plVar19;
                            return 1;
                          }
                          uVar16 = uVar16 + lVar21;
                          puVar12 = puVar12 + lVar21 * 8;
                        } while (uVar16 < uVar22);
                        uVar16 = uVar16 - uVar22;
                      } while( true );
                    }
                    do {
                      puVar12 = local_b8 + uVar16 * 8;
                      do {
                        if (*(long *)(puVar12 + 2) == 0) {
                          *puVar12 = (uint)param_2;
                          *(long **)(puVar12 + 6) = plVar19;
                          *(ulong *)(puVar12 + 2) = (ulong)uVar3 + lVar9;
                          *(uint **)(puVar12 + 4) = puVar11;
                          if (((*(byte *)((long)plVar19 + 0x31c) & 3) == 2) &&
                             (*(char *)((long)plVar19 + 799) == '\0')) {
                            if ((param_9 & 8) == 0) {
                              if (((byte)_dl_debug_mask & 4) != 0) {
                                _dl_debug_printf("marking %s [%lu] as NODELETE due to unique symbol\n"
                                                 ,plVar19[1],plVar19[6]);
                              }
                              *(undefined1 *)((long)plVar19 + 799) = 1;
                            }
                            else if ((char)plVar19[100] == '\0') {
                              if (((byte)_dl_debug_mask & 4) != 0) {
                                _dl_debug_printf("marking %s [%lu] as NODELETE due to unique symbol\n"
                                                 ,plVar19[1],plVar19[6]);
                              }
                              *(undefined1 *)(plVar19 + 100) = 1;
                            }
                          }
                          goto LAB_004abd71;
                        }
                        uVar16 = uVar16 + lVar21;
                        puVar12 = puVar12 + lVar21 * 8;
                      } while (uVar16 < uVar22);
                      uVar16 = uVar16 - uVar22;
                    } while( true );
                  }
                  if (bVar6 == 1) {
LAB_004ab941:
                    *param_5 = (long)puVar11;
                    param_5[1] = (long)plVar19;
                    return 1;
                  }
                }
              }
              else if (1 < (*(byte *)((long)puVar11 + 5) & 3) - 1) {
                if (((((*(byte *)((long)puVar11 + 5) & 3) == 3) &&
                     ((*(byte *)(param_12 + 0x31c) & 3) == 0)) &&
                    ((*(byte *)(param_12 + 0x32c) & 1) == 0)) &&
                   ((*(byte *)((long)plVar19 + 0x32c) & 1) != 0)) {
                  if (uVar7 != 0) {
                    _dl_signal_error(0,plVar19[1],param_1,
                                     "copy relocation against non-copyable protected symbol");
                  }
                  if (((*(long *)(param_4 + 8) != 0) && (*(short *)(param_4 + 6) == 0)) &&
                     (local_68 != 0)) {
                    _dl_signal_error(0,plVar19[1],param_1,
                                     "non-canonical reference to canonical protected function");
                  }
                }
                bVar6 = (byte)puVar11[1] >> 4;
                if (bVar6 != 2) goto LAB_004ab931;
LAB_004aba93:
                if (_dl_dynamic_weak == 0) goto LAB_004ab941;
                if (*param_5 == 0) {
                  *param_5 = (long)puVar11;
                  param_5[1] = (long)plVar19;
                }
              }
            }
          }
        }
      }
    }
LAB_004ab74b:
    param_7 = param_7 + 1;
    if (uVar3 <= param_7) {
      return 0;
    }
  } while( true );
}

// ---- add_to_global_update @ 004ad050 ----

void add_to_global_update(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  
  lVar1 = *(long *)(param_1 + 0x30);
  uVar6 = *(uint *)(param_1 + 0x2c8);
  uVar4 = *(uint *)((&PTR_PTR_005071f0)[lVar1 * 0x14] + 8);
  uVar3 = (ulong)uVar4;
  if (uVar6 == 0) {
    uVar6 = *(uint *)(&DAT_005071fc + lVar1 * 0xa0);
  }
  else {
    uVar5 = 0;
    do {
      lVar2 = *(long *)(*(long *)(param_1 + 0x2c0) + uVar5 * 8);
      if ((*(byte *)(lVar2 + 0x31c) & 0x10) == 0) {
        *(byte *)(lVar2 + 0x31c) = *(byte *)(lVar2 + 0x31c) | 0x10;
        if ((uint)(&DAT_005071f8)[lVar1 * 0x28] <= (uint)uVar3) {
          __assert_fail("new_nlist < ns->_ns_global_scope_alloc","dl-open.c",0xbc,
                        "add_to_global_update");
        }
        *(long *)(*(long *)(&PTR_PTR_005071f0)[lVar1 * 0x14] + uVar3 * 8) = lVar2;
        if ((_dl_debug_mask._1_1_ & 2) != 0) {
          _dl_debug_printf("\nadd %s [%lu] to global scope\n",*(undefined8 *)(lVar2 + 8),
                           *(undefined8 *)(lVar2 + 0x30));
        }
        uVar6 = *(uint *)(param_1 + 0x2c8);
        uVar3 = (ulong)((uint)uVar3 + 1);
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar4;
    } while (uVar4 < uVar6);
    uVar6 = *(uint *)(&DAT_005071fc + lVar1 * 0xa0);
    uVar4 = *(uint *)((&PTR_PTR_005071f0)[lVar1 * 0x14] + 8);
    if (uVar6 < (int)uVar3 - uVar4) {
      __assert_fail("added <= ns->_ns_global_scope_pending_adds","dl-open.c",0xca,
                    "add_to_global_update");
    }
  }
  *(uint *)(&DAT_005071fc + lVar1 * 0xa0) = (uVar4 + uVar6) - (int)uVar3;
  *(int *)((&PTR_PTR_005071f0)[lVar1 * 0x14] + 8) = (int)uVar3;
  return;
}

// ---- call_dl_init @ 004ad190 ----

void call_dl_init(undefined8 *param_1)

{
  _dl_init(*param_1,*(undefined4 *)(param_1 + 1),param_1[2],param_1[3]);
  return;
}

// ---- add_to_global_resize_failure.isra.0 @ 004ad2a0 ----

void add_to_global_resize_failure_isra_0(undefined8 *param_1)

{
  _dl_signal_error(0xc,*param_1,0,"cannot extend global scope");
}

// ---- add_to_global_resize @ 004ad2c0 ----

undefined * add_to_global_resize(long param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  long *plVar6;
  undefined *puVar7;
  void *pvVar8;
  undefined *extraout_RAX;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  undefined *puVar12;
  ulong uVar13;
  void *__ptr;
  long in_FS_OFFSET;
  bool bVar14;
  
  lVar3 = *(long *)(param_1 + 0x30);
  uVar10 = *(uint *)(&DAT_005071fc + lVar3 * 0xa0);
  if (*(int *)(param_1 + 0x2c8) != 0) {
    plVar1 = *(long **)(param_1 + 0x2c0) + 1;
    uVar9 = 0;
    plVar6 = *(long **)(param_1 + 0x2c0);
    for (plVar11 = plVar1; uVar9 = uVar9 + ((*(byte *)(*plVar6 + 0x31c) & 0x10) == 0),
        plVar11 != plVar1 + (*(int *)(param_1 + 0x2c8) - 1); plVar11 = plVar11 + 1) {
      plVar6 = plVar11;
    }
    bVar14 = CARRY4(uVar9,uVar10);
    uVar10 = uVar9 + uVar10;
    *(uint *)(&DAT_005071fc + lVar3 * 0xa0) = uVar10;
    if (bVar14) goto LAB_004ad435;
  }
  puVar4 = (undefined8 *)(&PTR_PTR_005071f0)[lVar3 * 0x14];
  uVar9 = (&DAT_005071f8)[lVar3 * 0x28];
  uVar2 = *(uint *)(puVar4 + 1);
  puVar12 = (undefined *)((ulong)uVar10 + (ulong)uVar2);
  if (uVar9 == 0) {
    puVar12 = puVar12 + 8;
    iVar5 = (int)puVar12;
    puVar7 = (undefined *)((ulong)puVar12 & 0xffffffff);
    if (puVar12 != puVar7) goto LAB_004ad435;
    __ptr = (void *)0x0;
  }
  else {
    if (puVar12 <= (undefined *)(ulong)uVar9) {
      return (undefined *)(ulong)uVar9;
    }
    puVar12 = (undefined *)((long)puVar12 * 2);
    iVar5 = (int)puVar12;
    puVar7 = (undefined *)((ulong)puVar12 & 0xffffffff);
    if (puVar12 != puVar7) goto LAB_004ad435;
    __ptr = (void *)*puVar4;
  }
  if (iVar5 == 0) {
    return puVar7;
  }
  pvVar8 = malloc(((ulong)puVar12 & 0xffffffff) << 3);
  if (pvVar8 != (void *)0x0) {
    pvVar8 = memcpy(pvVar8,(void *)*puVar4,(ulong)uVar2 * 8);
    (&DAT_005071f8)[lVar3 * 0x28] = (int)puVar12;
    *puVar4 = pvVar8;
    if (*(int *)(in_FS_OFFSET + 0x18) != 0) {
      __thread_gscope_wait();
    }
    free(__ptr);
    return extraout_RAX;
  }
LAB_004ad435:
  uVar13 = *(ulong *)(param_1 + 0x38);
  add_to_global_resize_failure_isra_0();
  puVar12 = _dl_ns;
  if (_dl_nns != 0) {
    for (; puVar12 != (undefined *)0x0; puVar12 = *(undefined **)(puVar12 + 0x18)) {
      if (((*(ulong *)(puVar12 + 0x358) <= uVar13) && (uVar13 < *(ulong *)(puVar12 + 0x360))) &&
         (((puVar12[0x31e] & 4) != 0 || (iVar5 = _dl_addr_inside_object(puVar12,uVar13), iVar5 != 0)
          ))) {
        if (*(long *)(puVar12 + 0x30) != 0) {
          __assert_fail("ns == l->l_ns","dl-open.c",0xe0,"_dl_find_dso_for_object");
        }
        return puVar12;
      }
    }
  }
  return (undefined *)0x0;
}

// ---- dfs_traversal.part.0 @ 004b0d60 ----

void dfs_traversal_part_0(long *param_1,long param_2,undefined1 *param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  
  plVar1 = *(long **)(param_2 + 0x3d0);
  *(byte *)(param_2 + 0x31d) = *(byte *)(param_2 + 0x31d) | 1;
  if ((plVar1 != (long *)0x0) && (lVar5 = *plVar1, lVar5 != 0)) {
    lVar4 = 8;
    do {
      if (((*(ushort *)(lVar5 + 0x31c) & 0x180) == 0) && ((*(byte *)(lVar5 + 0x31d) & 0x21) == 0)) {
        dfs_traversal_part_0(param_1,lVar5,param_3);
        plVar1 = *(long **)(param_2 + 0x3d0);
      }
      lVar5 = *(long *)((long)plVar1 + lVar4);
      lVar4 = lVar4 + 8;
    } while (lVar5 != 0);
  }
  if ((param_3 != (undefined1 *)0x0) && (piVar2 = *(int **)(param_2 + 0x3d8), piVar2 != (int *)0x0))
  {
    iVar3 = *piVar2;
    *param_3 = 1;
    iVar3 = iVar3 + -1;
    if (-1 < iVar3) {
      while( true ) {
        lVar5 = *(long *)(piVar2 + (long)iVar3 * 2 + 2);
        if (((*(ushort *)(lVar5 + 0x31c) & 0x180) == 0) && ((*(byte *)(lVar5 + 0x31d) & 0x21) == 0))
        {
          dfs_traversal_part_0(param_1,lVar5,param_3);
        }
        bVar6 = iVar3 == 0;
        iVar3 = iVar3 + -1;
        if (bVar6) break;
        piVar2 = *(int **)(param_2 + 0x3d8);
      }
    }
  }
  lVar5 = *param_1;
  *param_1 = lVar5 + -8;
  *(long *)(lVar5 + -8) = param_2;
  return;
}

// ---- hack_digit @ 004b3030 ----

int hack_digit(int *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  
  if (((*param_1 != 0) && (param_1[1] == 0x66)) &&
     (iVar6 = param_1[2], param_1[2] = iVar6 + -1, 0 < iVar6)) {
    return 0x30;
  }
  lVar2 = *(long *)(param_1 + 6);
  lVar5 = *(long *)(param_1 + 4);
  if (*(long *)(param_1 + 10) == 0) {
    puVar1 = (undefined8 *)(lVar5 + -8 + lVar2 * 8);
    uVar3 = *puVar1;
    uVar4 = __mpn_mul_1(lVar5,lVar5,lVar2 + -1,10);
    *puVar1 = uVar4;
    return (int)uVar3 + 0x30;
  }
  if (lVar2 < *(long *)(param_1 + 10)) {
    iVar6 = 0x30;
LAB_004b306a:
    lVar2 = __mpn_mul_1(lVar5,lVar5,lVar2,10);
    if (lVar2 != 0) {
      lVar5 = *(long *)(param_1 + 6);
      *(long *)(param_1 + 6) = lVar5 + 1;
      *(long *)(*(long *)(param_1 + 4) + lVar5 * 8) = lVar2;
    }
    return iVar6;
  }
  uVar3 = __mpn_divrem(*(undefined8 *)(param_1 + 0xc),0,lVar5,lVar2,*(undefined8 *)(param_1 + 8));
  puVar1 = *(undefined8 **)(param_1 + 0xc);
  puVar1[*(long *)(param_1 + 6) - *(long *)(param_1 + 10)] = uVar3;
  uVar3 = *puVar1;
  lVar2 = *(long *)(param_1 + 10);
  *(long *)(param_1 + 6) = lVar2;
  iVar6 = (int)uVar3;
  if (lVar2 != 0) {
    lVar5 = *(long *)(param_1 + 4);
    do {
      if (*(long *)(lVar5 + -8 + lVar2 * 8) != 0) {
        iVar6 = iVar6 + 0x30;
        goto LAB_004b306a;
      }
      lVar2 = lVar2 + -1;
      *(long *)(param_1 + 6) = lVar2;
    } while (lVar2 != 0);
  }
  param_1[6] = 1;
  param_1[7] = 0;
  return iVar6 + 0x30;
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

// ---- funlockfile @ 004b8500 ----

void funlockfile(FILE *__stream)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)__stream->_lock;
  iVar1 = piVar2[1];
  piVar2[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    piVar2[2] = 0;
    piVar2[3] = 0;
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = 0;
    UNLOCK();
    if (1 < iVar1) {
      __lll_lock_wake_private();
      return;
    }
  }
  return;
}

// ---- rewind @ 004b8540 ----

void rewind(FILE *__stream)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  long in_FS_OFFSET;
  
  if ((__stream->_flags & 0x8000U) == 0) {
    lVar3 = *(long *)(in_FS_OFFSET + 0x10);
    piVar4 = (int *)__stream->_lock;
    if (*(long *)(piVar4 + 2) != lVar3) {
      LOCK();
      iVar1 = *piVar4;
      if (iVar1 == 0) {
        *piVar4 = 1;
      }
      UNLOCK();
      if (iVar1 != 0) {
                    /* try { // try from 004b85e0 to 004b85e4 has its CatchHandler @ 004b85e7 */
        __lll_lock_wait_private();
      }
      piVar4 = (int *)__stream->_lock;
      *(long *)(piVar4 + 2) = lVar3;
    }
    piVar4[1] = piVar4[1] + 1;
  }
                    /* try { // try from 004b8592 to 004b8596 has its CatchHandler @ 004b85e7 */
  _IO_seekoff_unlocked(__stream,0,0,3);
  uVar2 = __stream->_flags;
  __stream->_flags = uVar2 & 0xffffffcf;
  if ((uVar2 & 0x8000) == 0) {
    piVar4 = (int *)__stream->_lock;
    iVar1 = piVar4[1];
    piVar4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar4[2] = 0;
      piVar4[3] = 0;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = 0;
      UNLOCK();
      if (1 < iVar1) {
        __lll_lock_wake_private();
        return;
      }
    }
  }
  return;
}

// ---- fseeko64 @ 004b8600 ----

int fseeko64(FILE *__stream,__off64_t __off,int __whence)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  long in_FS_OFFSET;
  
  if ((__stream->_flags & 0x8000U) == 0) {
    lVar2 = *(long *)(in_FS_OFFSET + 0x10);
    piVar3 = (int *)__stream->_lock;
    if (*(long *)(piVar3 + 2) != lVar2) {
      LOCK();
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        *piVar3 = 1;
      }
      UNLOCK();
      if (iVar1 != 0) {
                    /* try { // try from 004b86c0 to 004b86c4 has its CatchHandler @ 004b86ca */
        __lll_lock_wait_private();
      }
      piVar3 = (int *)__stream->_lock;
      *(long *)(piVar3 + 2) = lVar2;
    }
    piVar3[1] = piVar3[1] + 1;
  }
                    /* try { // try from 004b865e to 004b8662 has its CatchHandler @ 004b86ca */
  lVar2 = _IO_seekoff_unlocked(__stream,__off,__whence,3);
  if ((__stream->_flags & 0x8000U) == 0) {
    piVar3 = (int *)__stream->_lock;
    iVar1 = piVar3[1];
    piVar3[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      piVar3[2] = 0;
      piVar3[3] = 0;
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = 0;
      UNLOCK();
      if (1 < iVar1) {
        __lll_lock_wake_private();
      }
    }
  }
  return -(uint)(lVar2 == -1);
}

// ---- ftello @ 004b86e0 ----

__off64_t ftello(FILE *__stream)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  long in_FS_OFFSET;
  
  if ((__stream->_flags & 0x8000U) == 0) {
    lVar2 = *(long *)(in_FS_OFFSET + 0x10);
    piVar4 = (int *)__stream->_lock;
    if (*(long *)(piVar4 + 2) != lVar2) {
      LOCK();
      iVar1 = *piVar4;
      if (iVar1 == 0) {
        *piVar4 = 1;
      }
      UNLOCK();
      if (iVar1 != 0) {
                    /* try { // try from 004b8810 to 004b8814 has its CatchHandler @ 004b8821 */
        __lll_lock_wait_private();
      }
      piVar4 = (int *)__stream->_lock;
      *(long *)(piVar4 + 2) = lVar2;
    }
    piVar4[1] = piVar4[1] + 1;
  }
                    /* try { // try from 004b8736 to 004b873a has its CatchHandler @ 004b8821 */
  lVar2 = _IO_seekoff_unlocked(__stream,0,1,0);
  uVar3 = __stream->_flags & 0x8000;
  if ((__stream->_flags & 0x100U) == 0) {
LAB_004b879b:
    if (uVar3 == 0) {
      piVar5 = (int *)__stream->_lock;
      piVar4 = piVar5 + 1;
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) goto LAB_004b876b;
    }
  }
  else {
    if (lVar2 == -1) {
      if (uVar3 == 0) {
        piVar4 = (int *)__stream->_lock;
        iVar1 = piVar4[1];
        piVar4[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          piVar4[2] = 0;
          piVar4[3] = 0;
          LOCK();
          iVar1 = *piVar4;
          *piVar4 = 0;
          UNLOCK();
          if (1 < iVar1) {
            __lll_lock_wake_private();
          }
        }
      }
      goto LAB_004b87d5;
    }
    if (__stream->_mode < 1) {
      lVar2 = lVar2 - ((long)__stream->_IO_save_end - (long)__stream->_IO_save_base);
      goto LAB_004b879b;
    }
    if (uVar3 != 0) {
      return lVar2;
    }
    piVar5 = (int *)__stream->_lock;
    piVar4 = piVar5 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 != 0) {
      return lVar2;
    }
LAB_004b876b:
    piVar5[2] = 0;
    piVar5[3] = 0;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = 0;
    UNLOCK();
    if (1 < iVar1) {
      __lll_lock_wake_private();
    }
  }
  if (lVar2 != -1) {
    return lVar2;
  }
LAB_004b87d5:
  if (*(int *)(in_FS_OFFSET + -0x58) == 0) {
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 5;
  }
  return -1;
}

// ---- wmemchr @ 004b9750 ----

wchar_t * wmemchr(wchar_t *__s,wchar_t __c,size_t __n)

{
  code *pcVar1;
  
  pcVar1 = __wmemchr_sse2;
  if ((((uint)DAT_0050db08 & 0x120) == 0x120) && ((DAT_0050dbf4 & 0x200) != 0)) {
    if (((int)(uint)DAT_0050db08 < 0) && (((uint)DAT_0050db08 & 0x40000000) != 0)) {
      pcVar1 = __wmemchr_evex_rtm;
      if (((uint)DAT_0050db08 & 0x800) == 0) {
        pcVar1 = __wmemchr_evex;
      }
      return (wchar_t *)pcVar1;
    }
    pcVar1 = __wmemchr_avx2_rtm;
    if (((uint)DAT_0050db08 & 0x800) == 0) {
      pcVar1 = __wmemchr_sse2;
      if ((DAT_0050dbf4 & 0x400) == 0) {
        pcVar1 = __wmemchr_avx2;
      }
      return (wchar_t *)pcVar1;
    }
  }
  return (wchar_t *)pcVar1;
}

// ---- wmemset @ 004b97d0 ----

wchar_t * wmemset(wchar_t *__s,wchar_t __c,size_t __n)

{
  code *pcVar1;
  
  pcVar1 = __wmemset_sse2_unaligned;
  if ((((uint)DAT_0050db08 & 0x20) != 0) && ((DAT_0050dbf4 & 0x200) != 0)) {
    if ((int)(uint)DAT_0050db08 < 0) {
      pcVar1 = __wmemset_avx512_unaligned;
      if ((DAT_0050dbf4 & 0x1000) != 0) {
        pcVar1 = __wmemset_evex_unaligned;
      }
      return (wchar_t *)pcVar1;
    }
    pcVar1 = __wmemset_avx2_unaligned_rtm;
    if ((((uint)DAT_0050db08 & 0x800) == 0) &&
       (pcVar1 = __wmemset_sse2_unaligned, (DAT_0050dbf4 & 0x400) == 0)) {
      pcVar1 = __wmemset_avx2_unaligned;
    }
  }
  return (wchar_t *)pcVar1;
}

// ---- profil @ 004baba0 ----

int profil(ushort *__sample_buffer,size_t __size,size_t __offset,uint __scale)

{
  int iVar1;
  long in_FS_OFFSET;
  itimerval local_e8;
  sigaction local_c8;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (__sample_buffer == (ushort *)0x0) {
    if (samples != (ushort *)0x0) {
      iVar1 = setitimer(ITIMER_PROF,(itimerval *)otimer_0,(itimerval *)0x0);
      if (-1 < iVar1) {
        samples = (ushort *)0x0;
        if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
          iVar1 = sigaction(0x1b,(sigaction *)oact_1,(sigaction *)0x0);
          return iVar1;
        }
        goto LAB_004bad6a;
      }
      goto LAB_004bad60;
    }
    iVar1 = 0;
  }
  else {
    if ((samples == (ushort *)0x0) ||
       ((iVar1 = setitimer(ITIMER_PROF,(itimerval *)otimer_0,(itimerval *)0x0), -1 < iVar1 &&
        (iVar1 = sigaction(0x1b,(sigaction *)oact_1,(sigaction *)0x0), -1 < iVar1)))) {
      nsamples = __size >> 1;
      local_c8.__sigaction_handler.sa_handler = __profil_counter;
      local_c8.sa_flags = 0x10000004;
      local_c8.sa_mask.__val[0] = 0xffffffffffffffff;
      pc_scale = __scale;
      pc_offset = __offset;
      samples = __sample_buffer;
      iVar1 = sigaction(0x1b,&local_c8,(sigaction *)oact_1);
      if (-1 < iVar1) {
        local_e8.it_value.tv_sec = 0;
        iVar1 = __profile_frequency();
        local_e8.it_interval.tv_usec = (__suseconds_t)(int)(1000000 / (long)iVar1);
        local_e8.it_interval.tv_sec = local_e8.it_value.tv_sec;
        local_e8.it_value.tv_usec = local_e8.it_interval.tv_usec;
        iVar1 = setitimer(ITIMER_PROF,&local_e8,(itimerval *)otimer_0);
        goto LAB_004bacbd;
      }
    }
LAB_004bad60:
    iVar1 = -1;
  }
LAB_004bacbd:
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar1;
  }
LAB_004bad6a:
  __stack_chk_fail();
}

// ---- ns_name_ntop @ 004be1c0 ----

int ns_name_ntop(u_char *param_1,char *param_2,size_t param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  long lVar9;
  long in_FS_OFFSET;
  
  pbVar5 = param_1 + 1;
  pbVar1 = (byte *)(param_2 + param_3);
  bVar2 = *param_1;
  pbVar6 = (byte *)param_2;
  if (bVar2 == 0) {
LAB_004be320:
    if (pbVar1 <= param_2) goto LAB_004be2f0;
    *param_2 = '.';
    pbVar6 = (byte *)(param_2 + 1);
  }
  else {
    do {
      if (0x3f < bVar2) goto LAB_004be2f0;
      if ((byte *)param_2 != pbVar6) {
        if (pbVar1 <= pbVar6) goto LAB_004be2f0;
        *pbVar6 = 0x2e;
        pbVar6 = pbVar6 + 1;
      }
      pbVar8 = pbVar5 + bVar2;
      pbVar7 = pbVar6;
      do {
        while( true ) {
          pbVar4 = pbVar5;
          bVar2 = *pbVar4;
          pbVar5 = pbVar4 + 1;
          lVar9 = (long)pbVar1 - (long)pbVar7;
          if (0x3a < (byte)(bVar2 - 0x22)) break;
          if ((0x4000000420010c5U >> ((ulong)(bVar2 - 0x22) & 0x3f) & 1) == 0) {
LAB_004be22a:
            if (lVar9 < 2) goto LAB_004be2f0;
            *pbVar7 = bVar2;
            pbVar6 = pbVar7 + 1;
          }
          else {
            if (lVar9 < 2) goto LAB_004be2f0;
            *pbVar7 = 0x5c;
            pbVar6 = pbVar7 + 2;
            pbVar7[1] = bVar2;
          }
          pbVar7 = pbVar6;
          if (pbVar8 == pbVar5) goto LAB_004be2b8;
        }
        if (bVar2 - 0x21 < 0x5e) goto LAB_004be22a;
        if (lVar9 < 4) goto LAB_004be2f0;
        *pbVar7 = 0x5c;
        pbVar6 = pbVar7 + 4;
        bVar3 = (byte)((ushort)((ushort)bVar2 * 0x29) >> 8);
        pbVar7[1] = (bVar3 >> 4) + 0x30;
        pbVar7[2] = (byte)(bVar2 + (bVar3 >> 4) * -100) / 10 + 0x30;
        pbVar7[3] = bVar2 % 10 + 0x30;
        pbVar7 = pbVar6;
      } while (pbVar8 != pbVar5);
LAB_004be2b8:
      bVar2 = *pbVar8;
      pbVar5 = pbVar4 + 2;
    } while (bVar2 != 0);
    if (pbVar6 == (byte *)param_2) goto LAB_004be320;
  }
  if (pbVar6 < pbVar1) {
    *pbVar6 = 0;
    return ((int)pbVar6 + 1) - (int)param_2;
  }
LAB_004be2f0:
  *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x5a;
  return -1;
}

// ---- ns_name_unpack @ 004be330 ----

int ns_name_unpack(u_char *param_1,u_char *param_2,u_char *param_3,u_char *param_4,size_t param_5)

{
  long lVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  ulong uVar10;
  long in_FS_OFFSET;
  
  if ((param_3 < param_1) || (param_2 <= param_3)) {
LAB_004be3f0:
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x5a;
    iVar7 = -1;
  }
  else {
    pbVar4 = param_3 + 1;
    uVar5 = (uint)*param_3;
    if (uVar5 == 0) {
      *param_4 = '\0';
      iVar7 = 1;
    }
    else {
      iVar8 = 0;
      iVar7 = -1;
      pbVar3 = param_4;
      pbVar9 = param_3;
      do {
        if ((uVar5 & 0xc0) == 0) {
          if (((0x3f < uVar5) ||
              ((long)(param_4 + (param_5 - (long)pbVar3)) <= (long)(int)(uVar5 + 1))) ||
             (uVar2 = (ulong)uVar5, (long)param_2 - (long)pbVar4 <= (long)uVar2)) goto LAB_004be3f0;
          *pbVar3 = (byte)uVar5;
          iVar8 = iVar8 + uVar5 + 1;
          pbVar9 = pbVar3 + 1;
          if (uVar5 < 8) {
            if ((uVar5 & 4) == 0) {
              if ((uVar5 != 0) && (*pbVar9 = *pbVar4, (uVar5 & 2) != 0)) {
                *(undefined2 *)(pbVar3 + (uVar2 - 1)) = *(undefined2 *)(pbVar4 + (uVar2 - 2));
              }
            }
            else {
              *(undefined4 *)pbVar9 = *(undefined4 *)pbVar4;
              *(undefined4 *)(pbVar3 + (uVar2 - 3)) = *(undefined4 *)(pbVar4 + (uVar2 - 4));
            }
          }
          else {
            *(undefined8 *)(pbVar3 + 1) = *(undefined8 *)pbVar4;
            *(undefined8 *)(pbVar3 + (uVar2 - 7)) = *(undefined8 *)(pbVar4 + (uVar2 - 8));
            lVar1 = (long)pbVar9 - ((ulong)(pbVar3 + 9) & 0xfffffffffffffff8);
            uVar5 = (int)lVar1 + uVar5 & 0xfffffff8;
            if (7 < uVar5) {
              uVar6 = 0;
              do {
                uVar10 = (ulong)uVar6;
                uVar6 = uVar6 + 8;
                *(undefined8 *)(((ulong)(pbVar3 + 9) & 0xfffffffffffffff8) + uVar10) =
                     *(undefined8 *)(pbVar4 + (uVar10 - lVar1));
              } while (uVar6 < uVar5);
            }
          }
          pbVar3 = pbVar9 + uVar2;
          pbVar9 = pbVar4 + uVar2;
        }
        else {
          if (((char)(uVar5 & 0xc0) != -0x40) || (param_2 <= pbVar4)) goto LAB_004be3f0;
          if (iVar7 < 0) {
            iVar7 = ((int)pbVar4 - (int)param_3) + 1;
          }
          lVar1 = (long)(int)((uVar5 & 0x3f) << 8 | (uint)pbVar9[1]);
          if ((long)param_2 - (long)param_1 <= lVar1) goto LAB_004be3f0;
          iVar8 = iVar8 + 2;
          pbVar9 = param_1 + lVar1;
          if ((long)param_2 - (long)param_1 <= (long)iVar8) goto LAB_004be3f0;
        }
        uVar5 = (uint)*pbVar9;
        pbVar4 = pbVar9 + 1;
      } while (*pbVar9 != 0);
      *pbVar3 = 0;
      if (iVar7 < 0) {
        iVar7 = (int)pbVar4 - (int)param_3;
      }
    }
  }
  return iVar7;
}

// ---- reopen @ 004bfe90 ----

undefined4 reopen(long param_1,int *param_2,int param_3)

{
  long lVar1;
  int iVar2;
  sockaddr *__addr;
  long lVar3;
  socklen_t __len;
  long in_FS_OFFSET;
  
  lVar3 = (long)param_3;
  lVar1 = lVar3 + 0x80;
  if (*(int *)(param_1 + 8 + lVar1 * 4) != -1) {
    return 1;
  }
  __addr = (sockaddr *)__res_get_nsaddr(param_1,param_3);
  if (__addr->sa_family == 10) {
    if ((*(byte *)(param_1 + 0x189) & 1) == 0) {
      iVar2 = socket(10,0x80802,0);
      *(int *)(param_1 + 8 + lVar1 * 4) = iVar2;
      __len = 0x1c;
      if (iVar2 < 0) {
        iVar2 = *(int *)(in_FS_OFFSET + -0x58);
        *(byte *)(param_1 + 0x189) = *(byte *)(param_1 + 0x189) & 0xfe | iVar2 == 0x61;
        goto LAB_004bffaa;
      }
      goto LAB_004bff08;
    }
LAB_004bfef3:
    iVar2 = *(int *)(param_1 + 0x208 + lVar3 * 4);
  }
  else {
    if (__addr->sa_family != 2) goto LAB_004bfef3;
    iVar2 = socket(2,0x80802,0);
    *(int *)(param_1 + 8 + lVar1 * 4) = iVar2;
  }
  __len = 0x10;
  if (iVar2 < 0) {
    iVar2 = *(int *)(in_FS_OFFSET + -0x58);
LAB_004bffaa:
    *param_2 = iVar2;
    return 0xffffffff;
  }
LAB_004bff08:
  iVar2 = __res_enable_icmp(__addr->sa_family,iVar2);
  if (iVar2 < 0) {
    iVar2 = *(int *)(in_FS_OFFSET + -0x58);
    __res_iclose(param_1,0);
    *(int *)(in_FS_OFFSET + -0x58) = iVar2;
    *param_2 = iVar2;
    return 0xffffffff;
  }
  iVar2 = connect(*(int *)(param_1 + 0x208 + lVar3 * 4),__addr,__len);
  if (-1 < iVar2) {
    return 1;
  }
  __res_iclose(param_1,0);
  return 0;
}

// ---- sock_eq @ 004c0000 ----

bool sock_eq(short *param_1,short *param_2)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  
  sVar2 = *param_1;
  if (sVar2 == *param_2) {
    if (sVar2 == 2) {
      if (param_1[1] == param_2[1]) {
        return *(int *)(param_1 + 2) == *(int *)(param_2 + 2);
      }
    }
    else if (param_1[1] == param_2[1]) {
      return *(long *)(param_1 + 8) == *(long *)(param_2 + 8) &&
             *(long *)(param_1 + 4) == *(long *)(param_2 + 4);
    }
  }
  else {
    if (sVar2 == 2) {
      psVar3 = param_1;
      if (param_2[1] != param_1[1]) {
        return false;
      }
    }
    else {
      psVar1 = param_2 + 1;
      psVar3 = param_2;
      param_2 = param_1;
      if (param_1[1] != *psVar1) {
        return false;
      }
    }
    if (((*(int *)(param_2 + 4) == 0) && (*(int *)(param_2 + 6) == 0)) &&
       (*(int *)(param_2 + 8) == -0x10000)) {
      return *(int *)(param_2 + 10) == *(int *)(psVar3 + 2);
    }
  }
  return false;
}

// ---- call_init.part.0 @ 004c33e0 ----

void call_init_part_0(long *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  char *pcVar6;
  
  bVar2 = *(byte *)((long)param_1 + 0x31c);
  pcVar6 = (char *)param_1[1];
  *(byte *)((long)param_1 + 0x31c) = bVar2 | 8;
  if (*pcVar6 == '\0') {
    if ((bVar2 & 3) == 0) {
      return;
    }
    if (((byte)_dl_debug_mask & 2) == 0) goto LAB_004c341d;
    pcVar6 = *(char **)_dl_argv;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "<main program>";
    }
  }
  else if (((byte)_dl_debug_mask & 2) == 0) goto LAB_004c341d;
  _dl_debug_printf("\ncalling init: %s\n\n",pcVar6);
LAB_004c341d:
  if (param_1[0x14] != 0) {
    (*(code *)(*(long *)(param_1[0x14] + 8) + *param_1))(param_2,param_3,param_4);
  }
  if (param_1[0x21] != 0) {
    puVar3 = (undefined8 *)(*param_1 + *(long *)(param_1[0x21] + 8));
    iVar4 = (int)(*(ulong *)(param_1[0x23] + 8) >> 3);
    if (iVar4 != 0) {
      puVar1 = puVar3 + 1;
      for (puVar5 = puVar1; (*(code *)*puVar3)(param_2,param_3,param_4),
          puVar1 + (iVar4 - 1) != puVar5; puVar5 = puVar5 + 1) {
        puVar3 = puVar5;
      }
    }
  }
  return;
}

// ---- call_dl_lookup @ 004c4100 ----

undefined4 call_dl_lookup(long *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[3];
  lVar2 = _dl_lookup_symbol_x(param_1[1],*param_1,param_1[5],*(undefined8 *)(*param_1 + 0x398),
                              param_1[2],0);
  *param_1 = lVar2;
  return (int)lVar1;
}

// ---- dn_expand @ 004c69b0 ----

void dn_expand(u_char *param_1,u_char *param_2,u_char *param_3,char *param_4,int param_5)

{
  int iVar1;
  
  iVar1 = ns_name_uncompress(param_1,param_2,param_3,param_4,(long)param_5);
  if ((0 < iVar1) && (*param_4 == '.')) {
    *param_4 = '\0';
    return;
  }
  return;
}

// ---- dn_skipname @ 004c69e0 ----

int dn_skipname(u_char *param_1,u_char *param_2)

{
  int iVar1;
  u_char *local_10;
  
  local_10 = param_1;
  iVar1 = ns_name_skip(&local_10,param_2);
  if (iVar1 < 0) {
    local_10._0_4_ = -1;
  }
  else {
    local_10._0_4_ = (int)local_10 - (int)param_1;
  }
  return (int)local_10;
}

// ---- ns_name_pton @ 004c6a20 ----

int ns_name_pton(char *param_1,u_char *param_2,size_t param_3)

{
  u_char *puVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  u_char *puVar6;
  u_char *puVar7;
  char *pcVar8;
  u_char *puVar9;
  long in_FS_OFFSET;
  
  iVar4 = (int)*param_1;
  puVar1 = param_2 + param_3;
  if (*param_1 == '\0') {
    if (param_2 < puVar1) {
      *param_2 = '\0';
      return iVar4;
    }
  }
  else {
    bVar2 = false;
    puVar6 = param_2 + 1;
    pcVar3 = param_1 + 1;
    puVar9 = param_2;
LAB_004c6abe:
    do {
      pcVar8 = pcVar3;
      puVar7 = puVar6;
      if (bVar2) {
        if (iVar4 - 0x30U < 10) {
          if (9 < (byte)(param_1[1] - 0x30U)) goto LAB_004c6b60;
          pcVar8 = param_1 + 3;
          if ((9 < (byte)(param_1[2] - 0x30U)) ||
             (iVar4 = (iVar4 - 0x30U) * 100 + (param_1[1] * 5 + -0xf0) * 2 + -0x30 + (int)param_1[2]
             , 0xff < iVar4)) goto LAB_004c6b60;
        }
LAB_004c6a9c:
        if (puVar1 <= puVar7) goto LAB_004c6b60;
        *puVar7 = (u_char)iVar4;
        bVar2 = false;
        puVar6 = puVar7 + 1;
      }
      else {
        if (iVar4 != 0x5c) {
          if (iVar4 != 0x2e) goto LAB_004c6a9c;
          uVar5 = ((int)puVar7 - (int)puVar9) - 1;
          if (((uVar5 & 0xc0) != 0) || (puVar1 <= puVar9)) goto LAB_004c6b60;
          *puVar9 = (u_char)uVar5;
          if (param_1[1] == '\0') {
            if (uVar5 != 0) {
              if (puVar1 <= puVar7) goto LAB_004c6b60;
              *puVar7 = '\0';
              puVar7 = puVar7 + 1;
            }
            if ((long)puVar7 - (long)param_2 < 0x100) {
              return 1;
            }
            goto LAB_004c6b60;
          }
          if ((uVar5 == 0) || (param_1[1] == '.')) goto LAB_004c6b60;
          puVar6 = puVar7 + 1;
          iVar4 = (int)*pcVar8;
          bVar2 = false;
          pcVar3 = pcVar8 + 1;
          param_1 = pcVar8;
          puVar9 = puVar7;
          if (*pcVar8 == '\0') {
            bVar2 = false;
            break;
          }
          goto LAB_004c6abe;
        }
        bVar2 = true;
        puVar6 = puVar7;
      }
      iVar4 = (int)*pcVar8;
      pcVar3 = pcVar8 + 1;
      param_1 = pcVar8;
    } while (*pcVar8 != '\0');
    if (!bVar2) {
      uVar5 = ((int)puVar6 - (int)puVar9) - 1;
      if (((uVar5 & 0xc0) == 0) && (puVar9 < puVar1)) {
        *puVar9 = (u_char)uVar5;
        if (uVar5 != 0) {
          if (puVar1 <= puVar6) goto LAB_004c6b60;
          *puVar6 = '\0';
          puVar6 = puVar6 + 1;
        }
        if ((long)puVar6 - (long)param_2 < 0x100) {
          return uVar5 & 0xc0;
        }
      }
    }
  }
LAB_004c6b60:
  *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x5a;
  return -1;
}

// ---- ns_name_skip @ 004c6bc0 ----

int ns_name_skip(u_char **param_1,u_char *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  long in_FS_OFFSET;
  
  pbVar3 = *param_1;
  if (pbVar3 < param_2) {
    while( true ) {
      bVar2 = *pbVar3;
      pbVar1 = pbVar3 + 1;
      if (bVar2 == 0) {
        *param_1 = pbVar1;
        return 0;
      }
      if ((bVar2 & 0xc0) != 0) break;
      if (((long)param_2 - (long)pbVar1 < (long)(ulong)bVar2) ||
         (pbVar3 = pbVar1 + bVar2, param_2 <= pbVar3)) goto LAB_004c6be9;
    }
    if (((bVar2 & 0xc0) == 0xc0) && (param_2 != pbVar1)) {
      *param_1 = pbVar3 + 2;
      return 0;
    }
  }
LAB_004c6be9:
  *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x5a;
  return -1;
}

// ---- ns_name_uncompress @ 004c6c40 ----

int ns_name_uncompress(u_char *param_1,u_char *param_2,u_char *param_3,char *param_4,size_t param_5)

{
  int iVar1;
  int iVar2;
  long in_FS_OFFSET;
  u_char auStack_138 [264];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = ns_name_unpack(param_1,param_2,param_3,auStack_138,0xff);
  if (-1 < iVar1) {
    iVar2 = ns_name_ntop(auStack_138,param_4,param_5);
    if (-1 < iVar2) goto LAB_004c6c95;
  }
  iVar1 = -1;
LAB_004c6c95:
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar1;
  }
  __stack_chk_fail();
}

// ---- ns_name_compress @ 004c7b20 ----

int ns_name_compress(char *param_1,u_char *param_2,size_t param_3,u_char **param_4,u_char **param_5)

{
  int iVar1;
  long in_FS_OFFSET;
  u_char auStack_138 [264];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = ns_name_pton(param_1,auStack_138,0xff);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = ns_name_pack(auStack_138,param_2,(int)param_3,param_4,param_5);
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar1;
  }
  __stack_chk_fail();
}

// ---- ns_name_pack @ 004c7bb0 ----

int ns_name_pack(u_char *param_1,u_char *param_2,int param_3,u_char **param_4,u_char **param_5)

{
  byte bVar1;
  byte bVar2;
  u_char *puVar3;
  bool bVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  ulong uVar12;
  byte *pbVar13;
  byte *pbVar14;
  u_char **ppuVar15;
  byte *pbVar16;
  long lVar17;
  u_char *puVar18;
  long in_FS_OFFSET;
  u_char **local_70;
  u_char **local_60;
  int local_50;
  u_char **local_48;
  
  if (param_4 == (u_char **)0x0) {
    local_60 = (u_char **)0x0;
    puVar18 = (u_char *)0x0;
    ppuVar15 = (u_char **)0x0;
  }
  else {
    puVar18 = *param_4;
    local_60 = param_4 + 1;
    if (puVar18 == (u_char *)0x0) {
      ppuVar15 = (u_char **)0x0;
    }
    else {
      puVar3 = param_4[1];
      ppuVar15 = local_60;
      while (puVar3 != (u_char *)0x0) {
        ppuVar15 = ppuVar15 + 1;
        puVar3 = *ppuVar15;
      }
    }
  }
  iVar6 = 0;
  pbVar5 = param_1;
  do {
    uVar9 = (uint)*pbVar5;
    if ((0x3f < uVar9) || (iVar6 = iVar6 + 1 + uVar9, 0xff < iVar6)) goto LAB_004c7c2d;
    pbVar5 = pbVar5 + (ulong)uVar9 + 1;
  } while (uVar9 != 0);
  bVar4 = true;
  pbVar13 = param_2 + param_3;
  pbVar5 = param_2;
  local_48 = ppuVar15;
  do {
    bVar1 = *param_1;
    local_50 = (int)param_2;
    if ((bVar1 != 0) && (puVar18 != (u_char *)0x0)) {
      if (local_60 < ppuVar15) {
        local_70 = local_60;
        do {
          pbVar16 = *local_70;
          bVar2 = *pbVar16;
          while (((bVar2 != 0 && ((bVar2 & 0xc0) == 0)) &&
                 (lVar17 = (long)pbVar16 - (long)puVar18, lVar17 < 0x4000))) {
            uVar9 = (uint)bVar2;
            pbVar10 = param_1;
            pbVar14 = pbVar16;
            do {
              if ((bVar2 & 0xc0) == 0) {
                if (*pbVar10 != bVar2) break;
                pbVar8 = pbVar10 + (bVar2 + 1);
                pbVar10 = pbVar10 + 1;
                pbVar14 = pbVar14 + 1;
                do {
                  bVar2 = *pbVar10;
                  pbVar10 = pbVar10 + 1;
                  uVar7 = (uint)bVar2;
                  if (bVar2 - 0x41 < 0x1a) {
                    uVar7 = bVar2 + 0x20;
                  }
                  bVar2 = *pbVar14;
                  pbVar14 = pbVar14 + 1;
                  uVar11 = (uint)bVar2;
                  if (bVar2 - 0x41 < 0x1a) {
                    uVar11 = bVar2 + 0x20;
                  }
                  if (uVar11 != uVar7) goto LAB_004c7e50;
                } while (pbVar10 != pbVar8);
                if (*pbVar10 == 0) {
                  if (*pbVar14 == 0) {
                    if ((int)lVar17 < 0) goto LAB_004c7d2e;
                    if (1 < (long)pbVar13 - (long)pbVar5) {
                      pbVar5[1] = (byte)lVar17;
                      *pbVar5 = (byte)((ulong)lVar17 >> 8) | 0xc0;
                      return ((int)pbVar5 + 2) - local_50;
                    }
                    goto LAB_004c7f8e;
                  }
                  break;
                }
              }
              else {
                if ((bVar2 & 0xc0) != 0xc0) {
                  *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x5a;
                  goto LAB_004c7d2e;
                }
                pbVar14 = puVar18 + ((bVar2 & 0x3f) << 8 | (uint)pbVar14[1]);
              }
              bVar2 = *pbVar14;
            } while (bVar2 != 0);
LAB_004c7e50:
            pbVar16 = pbVar16 + (uVar9 + 1 & 0xff);
            bVar2 = *pbVar16;
          }
          local_70 = local_70 + 1;
        } while (local_70 < ppuVar15);
      }
      *(undefined4 *)(in_FS_OFFSET + -0x58) = 2;
LAB_004c7d2e:
      if (((param_5 != (u_char **)0x0) && (local_48 < param_5 + -1)) &&
         (((long)pbVar5 - (long)puVar18 < 0x4000 && (bVar4)))) {
        *local_48 = pbVar5;
        local_48 = local_48 + 1;
        *local_48 = (u_char *)0x0;
        bVar4 = false;
      }
    }
    if ((0x3f < bVar1) || (uVar9 = bVar1 + 1, (long)pbVar13 - (long)pbVar5 < (long)(int)uVar9))
    goto LAB_004c7f85;
    if (uVar9 < 8) {
      if ((uVar9 & 4) == 0) {
        if ((uVar9 != 0) && (*pbVar5 = *param_1, (uVar9 & 2) != 0)) {
          *(undefined2 *)(pbVar5 + ((ulong)uVar9 - 2)) =
               *(undefined2 *)(param_1 + ((ulong)uVar9 - 2));
        }
      }
      else {
        *(undefined4 *)pbVar5 = *(undefined4 *)param_1;
        *(undefined4 *)(pbVar5 + ((ulong)uVar9 - 4)) = *(undefined4 *)(param_1 + ((ulong)uVar9 - 4))
        ;
      }
    }
    else {
      *(undefined8 *)pbVar5 = *(undefined8 *)param_1;
      *(undefined8 *)(pbVar5 + ((ulong)uVar9 - 8)) = *(undefined8 *)(param_1 + ((ulong)uVar9 - 8));
      lVar17 = (long)pbVar5 - ((ulong)(pbVar5 + 8) & 0xfffffffffffffff8);
      uVar9 = uVar9 + (int)lVar17 & 0xfffffff8;
      if (7 < uVar9) {
        uVar7 = 0;
        do {
          uVar12 = (ulong)uVar7;
          uVar7 = uVar7 + 8;
          *(undefined8 *)(((ulong)(pbVar5 + 8) & 0xfffffffffffffff8) + uVar12) =
               *(undefined8 *)(param_1 + (uVar12 - lVar17));
        } while (uVar7 < uVar9);
      }
    }
    lVar17 = (ulong)(uint)bVar1 + 1;
    param_1 = param_1 + lVar17;
    pbVar5 = pbVar5 + lVar17;
  } while (bVar1 != 0);
  if (pbVar13 < pbVar5) {
LAB_004c7f85:
    if (puVar18 != (u_char *)0x0) {
LAB_004c7f8e:
      *ppuVar15 = (u_char *)0x0;
    }
LAB_004c7c2d:
    *(undefined4 *)(in_FS_OFFSET + -0x58) = 0x5a;
    local_50 = -1;
  }
  else {
    local_50 = (int)pbVar5 - local_50;
  }
  return local_50;
}

// ---- init_dwarf_reg_size_table @ 004c8550 ----

void init_dwarf_reg_size_table(void)

{
  dwarf_reg_size_table = 8;
  DAT_0050e131 = 8;
  DAT_0050e132 = 8;
  DAT_0050e133 = 8;
  DAT_0050e134 = 8;
  DAT_0050e135 = 8;
  DAT_0050e136 = 8;
  DAT_0050e137 = 8;
  DAT_0050e138 = 8;
  DAT_0050e139 = 8;
  DAT_0050e13a = 8;
  DAT_0050e13b = 8;
  DAT_0050e13c = 8;
  DAT_0050e13d = 8;
  DAT_0050e13e = 8;
  DAT_0050e13f = 8;
  DAT_0050e140 = 8;
  return;
}

// ---- uw_install_context_1 @ 004c85d0 ----

long uw_install_context_1(long param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 local_10 [2];
  
  if ((((*(byte *)(param_2 + 199) & 0x40) == 0) || (*(char *)(param_2 + 0xdf) == '\0')) &&
     (*(long *)(param_2 + 0x38) == 0)) {
    if (DAT_0050e137 != '\b') goto uw_install_context_1_cold;
    if ((*(byte *)(param_2 + 199) & 0x40) != 0) {
      *(undefined1 *)(param_2 + 0xdf) = 0;
    }
    *(undefined8 **)(param_2 + 0x38) = local_10;
    local_10[0] = *(undefined8 *)(param_2 + 0x90);
  }
  lVar2 = 0;
  do {
    while( true ) {
      puVar3 = *(undefined8 **)(param_1 + lVar2 * 8);
      puVar6 = *(undefined8 **)(param_2 + lVar2 * 8);
      if (*(char *)(param_1 + 0xd8 + lVar2) != '\0') goto uw_install_context_1_cold;
      if (*(char *)(param_2 + 0xd8 + lVar2) == '\0') break;
      if (puVar3 != (undefined8 *)0x0) {
        if ((&dwarf_reg_size_table)[lVar2] != '\b') goto uw_install_context_1_cold;
        *puVar3 = puVar6;
      }
LAB_004c861b:
      lVar2 = lVar2 + 1;
      if (lVar2 == 0x11) goto LAB_004c86c8;
    }
    if ((puVar6 == (undefined8 *)0x0 || puVar3 == (undefined8 *)0x0) || (puVar3 == puVar6))
    goto LAB_004c861b;
    bVar1 = (&dwarf_reg_size_table)[lVar2];
    uVar4 = (ulong)bVar1;
    if (bVar1 < 8) {
      if ((bVar1 & 4) == 0) {
        if ((bVar1 != 0) && (*(undefined1 *)puVar3 = *(undefined1 *)puVar6, (bVar1 & 2) != 0)) {
          *(undefined2 *)((long)puVar3 + (uVar4 - 2)) = *(undefined2 *)((long)puVar6 + (uVar4 - 2));
        }
      }
      else {
        *(undefined4 *)puVar3 = *(undefined4 *)puVar6;
        *(undefined4 *)((long)puVar3 + (uVar4 - 4)) = *(undefined4 *)((long)puVar6 + (uVar4 - 4));
      }
      goto LAB_004c861b;
    }
    lVar2 = lVar2 + 1;
    *puVar3 = *puVar6;
    *(undefined8 *)((long)puVar3 + (uVar4 - 8)) = *(undefined8 *)((long)puVar6 + (uVar4 - 8));
    lVar5 = (long)puVar3 - (long)((ulong)(puVar3 + 1) & 0xfffffffffffffff8);
    puVar6 = (undefined8 *)((long)puVar6 - lVar5);
    puVar3 = (undefined8 *)((ulong)(puVar3 + 1) & 0xfffffffffffffff8);
    for (uVar4 = (ulong)((uint)bVar1 + (int)lVar5 >> 3); uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar3 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar3 = puVar3 + 1;
    }
  } while (lVar2 != 0x11);
LAB_004c86c8:
  lVar2 = 0;
  if ((((*(byte *)(param_1 + 199) & 0x40) == 0) || (*(char *)(param_1 + 0xdf) == '\0')) &&
     (*(long *)(param_1 + 0x38) == 0)) {
    puVar3 = *(undefined8 **)(param_2 + 0x38);
    if (((*(byte *)(param_2 + 199) & 0x40) == 0) || (*(char *)(param_2 + 0xdf) == '\0')) {
      if (DAT_0050e137 != '\b') {
uw_install_context_1_cold:
        abort();
      }
      puVar3 = (undefined8 *)*puVar3;
    }
    lVar2 = (long)puVar3 + (*(long *)(param_2 + 0xd0) - *(long *)(param_1 + 0x90));
  }
  return lVar2;
}

// ---- uw_update_context_1 @ 004c9100 ----

void uw_update_context_1(undefined8 *param_1,long *param_2)

{
  byte bVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  byte bVar8;
  long *plVar9;
  byte *pbVar10;
  ulong uVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  bool bVar16;
  undefined8 local_130;
  undefined8 local_128 [4];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 *puStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulong local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_128[0] = *param_1;
  local_128[1] = param_1[1];
  local_128[2] = param_1[2];
  local_128[3] = param_1[3];
  local_108 = param_1[4];
  uStack_100 = param_1[5];
  local_f8 = param_1[6];
  puStack_f0 = (undefined8 *)param_1[7];
  local_e8 = param_1[8];
  uStack_e0 = param_1[9];
  local_d8 = param_1[10];
  uStack_d0 = param_1[0xb];
  local_c8 = param_1[0xc];
  uStack_c0 = param_1[0xd];
  local_b8 = param_1[0xe];
  uStack_b0 = param_1[0xf];
  local_a8 = param_1[0x10];
  uStack_a0 = param_1[0x11];
  local_98 = param_1[0x12];
  uStack_90 = param_1[0x13];
  local_88 = param_1[0x14];
  uStack_80 = param_1[0x15];
  local_78 = param_1[0x16];
  uStack_70 = param_1[0x17];
  local_68 = param_1[0x18];
  uVar2 = param_1[0x1b];
  uStack_60 = param_1[0x19];
  local_58 = param_1[0x1a];
  uStack_50 = uVar2;
  local_48 = param_1[0x1c];
  uStack_40 = param_1[0x1d];
  if (((((ulong)param_1[0x18] >> 0x3e & 1) == 0) ||
      (uStack_50._7_1_ = (char)(uVar2 >> 0x38), bVar16 = uStack_50._7_1_ == '\0', bVar16)) &&
     ((undefined8 *)param_1[7] == (undefined8 *)0x0)) {
    if (DAT_0050e137 != '\b') goto uw_update_context_1_cold;
    if ((local_68 & 0x4000000000000000) != 0) {
      uStack_50 = uVar2 & 0xffffffffffffff;
    }
    puStack_f0 = &local_130;
    local_130 = param_1[0x12];
  }
  uVar2 = param_1[0x18];
  uVar15 = uVar2 & 0x4000000000000000;
  if (uVar15 != 0) {
    *(undefined1 *)((long)param_1 + 0xdf) = 0;
  }
  param_1[7] = 0;
  if ((int)param_2[0x28] == 1) {
    if (0x11 < (int)param_2[0x26]) {
uw_update_context_1_cold:
      abort();
    }
    lVar4 = (long)(int)param_2[0x26];
    puVar14 = (undefined8 *)local_128[lVar4];
    if (((local_68 & 0x4000000000000000) == 0) || (*(char *)((long)&uStack_50 + lVar4) == '\0')) {
      if ((&dwarf_reg_size_table)[lVar4] != '\b') goto uw_update_context_1_cold;
      puVar14 = (undefined8 *)*puVar14;
    }
    lVar4 = (long)puVar14 + param_2[0x25];
  }
  else {
    if ((int)param_2[0x28] != 2) {
      abort();
    }
    uVar11 = 0;
    bVar8 = 0;
    pbVar10 = (byte *)param_2[0x27];
    do {
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      bVar3 = bVar8 & 0x3f;
      bVar8 = bVar8 + 7;
      uVar11 = uVar11 | (ulong)(bVar1 & 0x7f) << bVar3;
    } while ((char)bVar1 < '\0');
    lVar4 = execute_stack_op(pbVar10,pbVar10 + uVar11,local_128,0);
  }
  pbVar10 = &dwarf_reg_size_table;
  puVar14 = param_1 + 0x1b;
  param_1[0x12] = lVar4;
  plVar9 = param_2;
  puVar13 = param_1;
LAB_004c9340:
  switch((int)plVar9[1]) {
  case 1:
    puVar6 = (undefined8 *)(*plVar9 + lVar4);
    goto joined_r0x004c9476;
  case 2:
    lVar7 = (long)(int)*plVar9;
    if (*(char *)((long)&uStack_50 + lVar7) == '\0') {
      puVar6 = (undefined8 *)local_128[lVar7];
      if (uVar15 == 0) goto LAB_004c93d5;
      goto LAB_004c9491;
    }
    if (0x11 < (int)*plVar9) goto uw_update_context_1_cold;
    puVar6 = (undefined8 *)local_128[lVar7];
    if ((local_68 & 0x4000000000000000) == 0) {
      if ((&dwarf_reg_size_table)[lVar7] == '\b') {
        puVar6 = (undefined8 *)*puVar6;
        goto LAB_004c93c6;
      }
      goto uw_update_context_1_cold;
    }
    goto LAB_004c93c6;
  case 3:
    pbVar12 = (byte *)*plVar9;
    uVar11 = 0;
    bVar8 = 0;
    do {
      bVar1 = *pbVar12;
      pbVar12 = pbVar12 + 1;
      bVar3 = bVar8 & 0x3f;
      bVar8 = bVar8 + 7;
      uVar11 = uVar11 | (ulong)(bVar1 & 0x7f) << bVar3;
    } while ((char)bVar1 < '\0');
    puVar6 = (undefined8 *)execute_stack_op(pbVar12,pbVar12 + uVar11,local_128);
joined_r0x004c9476:
    if (uVar15 != 0) {
LAB_004c9491:
      *(undefined1 *)puVar14 = 0;
    }
LAB_004c93d5:
    *puVar13 = puVar6;
    break;
  case 4:
    puVar6 = (undefined8 *)(*plVar9 + lVar4);
LAB_004c93c6:
    if (*pbVar10 < 9) {
      *(undefined1 *)puVar14 = 1;
      goto LAB_004c93d5;
    }
    goto uw_update_context_1_cold;
  case 5:
    pbVar12 = (byte *)*plVar9;
    uVar11 = 0;
    bVar8 = 0;
    do {
      bVar1 = *pbVar12;
      pbVar12 = pbVar12 + 1;
      bVar3 = bVar8 & 0x3f;
      bVar8 = bVar8 + 7;
      uVar11 = uVar11 | (ulong)(bVar1 & 0x7f) << bVar3;
    } while ((char)bVar1 < '\0');
    uVar5 = execute_stack_op(pbVar12,pbVar12 + uVar11,local_128,lVar4);
    if (8 < *pbVar10) goto uw_update_context_1_cold;
    *(undefined1 *)puVar14 = 1;
    *puVar13 = uVar5;
  }
  pbVar10 = pbVar10 + 1;
  plVar9 = plVar9 + 2;
  puVar14 = (undefined8 *)((long)puVar14 + 1);
  puVar13 = puVar13 + 1;
  if (pbVar10 == &DAT_0050e142) {
    uVar15 = uVar2 & 0x7fffffffffffffff;
    if (*(char *)((long)param_2 + 0x173) != '\0') {
      uVar15 = uVar2 | 0x8000000000000000;
    }
    param_1[0x18] = uVar15;
    return;
  }
  goto LAB_004c9340;
}

// ---- uw_frame_state_for @ 004c9df0 ----

undefined8 uw_frame_state_for(long param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint *puVar5;
  size_t sVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar10;
  long lVar11;
  char cVar12;
  long *plVar13;
  ulong uVar14;
  uint *puVar15;
  char *__s;
  byte *pbVar16;
  byte *pbVar17;
  long local_40 [2];
  
  plVar13 = param_2;
  for (lVar11 = 0x30; lVar11 != 0; lVar11 = lVar11 + -1) {
    *plVar13 = 0;
    plVar13 = plVar13 + 1;
  }
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  if (*(long *)(param_1 + 0x98) == 0) {
    return 5;
  }
  puVar5 = (uint *)_Unwind_Find_FDE((*(long *)(param_1 + 0x98) + -1) -
                                    (*(long *)(param_1 + 0xc0) >> 0x3f),param_1 + 0xa8);
  if (puVar5 == (uint *)0x0) {
    lVar11 = *(long *)(param_1 + 0x90);
    if (**(char **)(param_1 + 0x98) != 'H') {
      return 5;
    }
    if (*(long *)(*(char **)(param_1 + 0x98) + 1) == 0x50f0000000fc0c7) {
      lVar1 = *(long *)(lVar11 + 0xa0);
      *(undefined4 *)(param_2 + 0x28) = 1;
      param_2[0x26] = 7;
      *(undefined4 *)(param_2 + 1) = 1;
      *param_2 = (lVar11 + 0x90) - lVar1;
      param_2[0x25] = lVar1 - lVar11;
      param_2[2] = (lVar11 + 0x88) - lVar1;
      param_2[0x10] = (lVar11 + 0x28) - lVar1;
      param_2[4] = (lVar11 + 0x98) - lVar1;
      param_2[0x12] = (lVar11 + 0x30) - lVar1;
      param_2[6] = (lVar11 + 0x80) - lVar1;
      param_2[0x14] = (lVar11 + 0x38) - lVar1;
      param_2[8] = (lVar11 + 0x70) - lVar1;
      param_2[0x16] = (lVar11 + 0x40) - lVar1;
      param_2[10] = (lVar11 + 0x68) - lVar1;
      param_2[0x18] = (lVar11 + 0x48) - lVar1;
      *(undefined4 *)(param_2 + 3) = 1;
      param_2[0x1a] = (lVar11 + 0x50) - lVar1;
      *(undefined4 *)(param_2 + 5) = 1;
      param_2[0x1c] = (lVar11 + 0x58) - lVar1;
      *(undefined4 *)(param_2 + 7) = 1;
      *(undefined4 *)(param_2 + 9) = 1;
      *(undefined4 *)(param_2 + 0xb) = 1;
      *(undefined4 *)(param_2 + 0xd) = 1;
      param_2[0xc] = (lVar11 + 0x78) - lVar1;
      *(undefined4 *)(param_2 + 0x11) = 1;
      *(undefined4 *)(param_2 + 0x13) = 1;
      *(undefined4 *)(param_2 + 0x15) = 1;
      *(undefined4 *)(param_2 + 0x17) = 1;
      *(undefined4 *)(param_2 + 0x19) = 1;
      *(undefined4 *)(param_2 + 0x1b) = 1;
      *(undefined4 *)(param_2 + 0x1d) = 1;
      *(undefined4 *)(param_2 + 0x1f) = 1;
      param_2[0x20] = (lVar11 + 0xa8) - lVar1;
      param_2[0x1e] = (lVar11 + 0x60) - lVar1;
      *(undefined4 *)(param_2 + 0x21) = 1;
      param_2[0x2d] = 0x10;
      *(undefined1 *)((long)param_2 + 0x173) = 1;
      return 0;
    }
    return 5;
  }
  param_2[0x29] = *(long *)(param_1 + 0xb8);
  puVar15 = (uint *)((long)puVar5 + (4 - (long)(int)puVar5[1]));
  __s = (char *)((long)puVar15 + 9);
  sVar6 = strlen(__s);
  pbVar7 = (byte *)((long)puVar15 + sVar6 + 10);
  if ((*(char *)((long)puVar15 + 9) == 'e') && (*(char *)((long)puVar15 + 10) == 'h')) {
    lVar11 = *(long *)pbVar7;
    __s = (char *)((long)puVar15 + 0xb);
    pbVar7 = pbVar7 + 8;
    param_2[0x2f] = lVar11;
  }
  uVar3 = puVar15[2];
  if (3 < (byte)uVar3) {
    if (*pbVar7 != 8) {
      return 3;
    }
    if (pbVar7[1] != 0) {
      return 3;
    }
    pbVar7 = pbVar7 + 2;
  }
  uVar14 = 0;
  bVar4 = 0;
  do {
    bVar9 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    bVar2 = bVar4 & 0x3f;
    bVar4 = bVar4 + 7;
    uVar14 = uVar14 | (ulong)(bVar9 & 0x7f) << bVar2;
  } while ((char)bVar9 < '\0');
  param_2[0x2c] = uVar14;
  uVar10 = 0;
  uVar14 = 0;
  do {
    pbVar8 = pbVar7;
    bVar4 = *pbVar8;
    pbVar7 = pbVar8 + 1;
    bVar9 = (byte)uVar10;
    uVar10 = uVar10 + 7;
    uVar14 = uVar14 | (ulong)(bVar4 & 0x7f) << (bVar9 & 0x3f);
  } while ((char)bVar4 < '\0');
  if ((uVar10 < 0x40) && ((bVar4 & 0x40) != 0)) {
    uVar14 = uVar14 | -1L << ((byte)uVar10 & 0x3f);
  }
  param_2[0x2b] = uVar14;
  bVar4 = 0;
  uVar14 = 0;
  if ((byte)uVar3 == 1) {
    uVar14 = (ulong)*pbVar7;
    pbVar7 = pbVar8 + 2;
  }
  else {
    do {
      bVar9 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      bVar2 = bVar4 & 0x3f;
      bVar4 = bVar4 + 7;
      uVar14 = uVar14 | (ulong)(bVar9 & 0x7f) << bVar2;
    } while ((char)bVar9 < '\0');
  }
  param_2[0x2d] = uVar14;
  pbVar17 = (byte *)0x0;
  *(undefined1 *)((long)param_2 + 0x171) = 0xff;
  cVar12 = *__s;
  pbVar8 = pbVar7;
  if (cVar12 == 'z') {
    bVar4 = 0;
    do {
      bVar9 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      bVar2 = bVar4 & 0x3f;
      bVar4 = bVar4 + 7;
      pbVar17 = (byte *)((ulong)pbVar17 | (ulong)(bVar9 & 0x7f) << bVar2);
    } while ((char)bVar9 < '\0');
    *(undefined1 *)((long)param_2 + 0x172) = 1;
    cVar12 = __s[1];
    pbVar17 = pbVar17 + (long)pbVar7;
    __s = __s + 1;
    pbVar8 = pbVar17;
  }
  if (cVar12 != '\0') {
    do {
      __s = __s + 1;
      pbVar16 = pbVar17;
      switch(cVar12) {
      default:
        goto switchD_004c9f8e_caseD_43;
      case 'L':
        bVar4 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        *(byte *)((long)param_2 + 0x171) = bVar4;
      case 'B':
        cVar12 = *__s;
        break;
      case 'P':
        pbVar7 = (byte *)read_encoded_value(param_1,*pbVar7,pbVar7 + 1,local_40);
        param_2[0x2a] = local_40[0];
        cVar12 = *__s;
        break;
      case 'R':
        bVar4 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        *(byte *)(param_2 + 0x2e) = bVar4;
        cVar12 = *__s;
        break;
      case 'S':
        *(undefined1 *)((long)param_2 + 0x173) = 1;
        cVar12 = *__s;
      }
    } while (cVar12 != '\0');
    pbVar16 = pbVar7;
    pbVar8 = pbVar17;
    if (pbVar17 == (byte *)0x0) {
switchD_004c9f8e_caseD_43:
      pbVar8 = pbVar16;
      if (pbVar16 == (byte *)0x0) {
        return 3;
      }
    }
  }
  execute_cfa_program(pbVar8,(long)puVar15 + (ulong)*puVar15 + 4,param_1,param_2);
  if (*(byte *)(param_2 + 0x2e) == 0xff) {
    lVar11 = 8;
  }
  else {
    bVar4 = *(byte *)(param_2 + 0x2e) & 7;
    if (bVar4 == 2) {
      lVar11 = 0xc;
    }
    else {
      if (bVar4 < 3) {
        if (bVar4 != 0) {
          uw_frame_state_for_cold();
        }
      }
      else {
        lVar11 = 0x10;
        if (bVar4 == 3) goto LAB_004ca00d;
        if (bVar4 != 4) {
          abort();
        }
      }
      lVar11 = 0x18;
    }
  }
LAB_004ca00d:
  pbVar7 = (byte *)(lVar11 + (long)puVar5);
  cVar12 = *(char *)((long)param_2 + 0x171);
  if (*(char *)((long)param_2 + 0x172) == '\0') {
    pbVar8 = pbVar7;
    if (cVar12 != -1) {
      pbVar8 = (byte *)read_encoded_value(param_1,cVar12,pbVar7,local_40);
      *(long *)(param_1 + 0xa0) = local_40[0];
    }
  }
  else {
    uVar14 = 0;
    bVar4 = 0;
    do {
      bVar9 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      bVar2 = bVar4 & 0x3f;
      bVar4 = bVar4 + 7;
      uVar14 = uVar14 | (ulong)(bVar9 & 0x7f) << bVar2;
    } while ((char)bVar9 < '\0');
    pbVar8 = pbVar7 + uVar14;
    if (cVar12 != -1) {
      read_encoded_value(param_1,cVar12,pbVar7,local_40);
      *(long *)(param_1 + 0xa0) = local_40[0];
    }
  }
  execute_cfa_program(pbVar8,(long)puVar5 + (ulong)*puVar5 + 4,param_1,param_2);
  return 0;
}

// ---- uw_init_context_1 @ 004ca460 ----

void uw_init_context_1(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 unaff_retaddr;
  undefined8 local_1b0;
  undefined1 local_1a8 [296];
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_68;
  
  puVar3 = param_1;
  for (lVar2 = 0x1e; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x13] = unaff_retaddr;
  param_1[0x18] = 0x4000000000000000;
  iVar1 = uw_frame_state_for(param_1,local_1a8);
  if (iVar1 != 0) goto uw_init_context_1_cold;
  if (PTR_pthread_key_create_00505f68 == (undefined *)0x0) {
LAB_004ca550:
    if (dwarf_reg_size_table == '\0') {
      dwarf_reg_size_table = '\b';
      DAT_0050e131 = 8;
      DAT_0050e132 = 8;
      DAT_0050e133 = 8;
      DAT_0050e134 = 8;
      DAT_0050e135 = 8;
      DAT_0050e136 = 8;
      DAT_0050e137 = '\b';
      DAT_0050e138 = 8;
      DAT_0050e139 = 8;
      DAT_0050e13a = 8;
      DAT_0050e13b = 8;
      DAT_0050e13c = 8;
      DAT_0050e13d = 8;
      DAT_0050e13e = 8;
      DAT_0050e13f = 8;
      DAT_0050e140 = 8;
    }
  }
  else {
    iVar1 = pthread_once(&once_regsizes_0,init_dwarf_reg_size_table);
    if (iVar1 != 0) goto LAB_004ca550;
  }
  if (DAT_0050e137 == '\b') {
    if ((*(byte *)((long)param_1 + 199) & 0x40) != 0) {
      *(undefined1 *)((long)param_1 + 0xdf) = 0;
    }
    local_68 = 1;
    param_1[7] = &local_1b0;
    local_78 = 7;
    local_80 = 0;
    local_1b0 = param_2;
    uw_update_context_1(param_1,local_1a8);
    param_1[0x13] = param_3;
    return;
  }
uw_init_context_1_cold:
  abort();
}

// ---- fde_unencoded_compare @ 004cb4d0 ----

int fde_unencoded_compare(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  
  iVar1 = 1;
  if (*(ulong *)(param_2 + 8) <= *(ulong *)(param_3 + 8)) {
    iVar1 = -(uint)(*(ulong *)(param_2 + 8) < *(ulong *)(param_3 + 8));
  }
  return iVar1;
}

// ---- frame_downheap @ 004cb4f0 ----

void frame_downheap(undefined8 param_1,code *param_2,long param_3,int param_4,int param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  
  lVar6 = (long)param_4;
  iVar5 = param_4 * 2 + 1;
  if (iVar5 < param_5) {
    while( true ) {
      puVar4 = (undefined8 *)(param_3 + (long)iVar5 * 8);
      if (iVar5 + 1 < param_5) {
        puVar1 = (undefined8 *)(param_3 + 8 + (long)iVar5 * 8);
        iVar3 = (*param_2)(param_1,*puVar4,*puVar1);
        lVar6 = (long)(int)lVar6;
        if (iVar3 < 0) {
          puVar4 = puVar1;
          iVar5 = iVar5 + 1;
        }
      }
      puVar1 = (undefined8 *)(param_3 + lVar6 * 8);
      iVar3 = (*param_2)(param_1,*puVar1,*puVar4);
      if (-1 < iVar3) break;
      uVar2 = *puVar1;
      iVar3 = iVar5 * 2 + 1;
      *puVar1 = *puVar4;
      *puVar4 = uVar2;
      if (param_5 <= iVar3) {
        return;
      }
      lVar6 = (long)iVar5;
      iVar5 = iVar3;
    }
  }
  return;
}

// ---- frame_heapsort @ 004cb5b0 ----

void frame_heapsort(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  bool bVar5;
  undefined4 local_40;
  
  uVar3 = *(ulong *)(param_3 + 8);
  iVar2 = (int)(uVar3 >> 1) + -1;
  if (-1 < iVar2) {
    do {
      frame_downheap(param_1,param_2,param_3 + 0x10,iVar2,uVar3 & 0xffffffff);
      bVar5 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar5);
  }
  local_40 = (int)uVar3;
  local_40 = local_40 + -1;
  uVar3 = (ulong)local_40;
  while (0 < local_40) {
    uVar1 = *(undefined8 *)(param_3 + 0x10);
    uVar4 = uVar3 & 0xffffffff;
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_3 + 0x10 + uVar3 * 8);
    *(undefined8 *)(param_3 + 0x10 + uVar3 * 8) = uVar1;
    uVar3 = uVar3 - 1;
    frame_downheap(param_1,param_2,param_3 + 0x10,0,uVar4);
    local_40 = (int)uVar3;
  }
  return;
}

// ---- classify_object_over_fdes @ 004cb8e0 ----

long classify_object_over_fdes(ulong *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long local_50;
  ulong local_40 [2];
  
  uVar2 = *param_2;
  if (uVar2 == 0) {
    local_50 = 0;
  }
  else {
    uVar8 = 0;
    uVar4 = 0;
    local_50 = 0;
    lVar5 = 0;
    do {
      lVar7 = lVar5;
      if (param_2[1] != 0) {
        lVar7 = (long)param_2 + (4 - (long)(int)param_2[1]);
        if (lVar7 != lVar5) {
          uVar4 = get_cie_encoding(lVar7);
          if (uVar4 == 0xff) {
            return -1;
          }
          if ((byte)uVar4 == 0xff) {
LAB_004cba28:
            uVar8 = 0;
          }
          else {
            bVar3 = (byte)uVar4 & 0x70;
            if (bVar3 != 0x20) {
              if (bVar3 < 0x21) {
                if ((uVar4 & 0x60) != 0) {
                  abort();
                }
              }
              else {
                if (bVar3 == 0x30) {
                  uVar8 = param_1[2];
                  goto LAB_004cb9b8;
                }
                if (bVar3 != 0x50) {
                  classify_object_over_fdes_cold();
                }
              }
              goto LAB_004cba28;
            }
            uVar8 = param_1[1];
          }
LAB_004cb9b8:
          uVar1 = (ushort)param_1[4];
          if ((uVar1 & 0x7f8) == 0x7f8) {
            *(ushort *)(param_1 + 4) = uVar1 & 0xf807 | (ushort)((uVar4 & 0xff) << 3);
          }
          else if ((byte)(uVar1 >> 3) != uVar4) {
            *(byte *)(param_1 + 4) = (byte)param_1[4] | 4;
          }
        }
        read_encoded_value_with_base(uVar4 & 0xff,uVar8,param_2 + 2,local_40);
        if ((byte)uVar4 == 0xff) {
          uVar6 = 0;
        }
        else {
          bVar3 = (byte)uVar4 & 7;
          if (bVar3 == 2) {
            uVar6 = 0xffff;
          }
          else {
            if (bVar3 < 3) {
              if ((uVar4 & 7) != 0) {
                classify_object_over_fdes_cold();
              }
            }
            else {
              uVar6 = 0xffffffff;
              if (bVar3 == 3) goto LAB_004cb92b;
              if (bVar3 != 4) {
                classify_object_over_fdes_cold();
              }
            }
            uVar6 = 0xffffffffffffffff;
          }
        }
LAB_004cb92b:
        if (((local_40[0] & uVar6) != 0) && (local_50 = local_50 + 1, local_40[0] < *param_1)) {
          *param_1 = local_40[0];
        }
      }
      param_2 = (uint *)((long)param_2 + (ulong)uVar2 + 4);
      uVar2 = *param_2;
      lVar5 = lVar7;
    } while (uVar2 != 0);
  }
  return local_50;
}

// ---- fde_single_encoding_compare @ 004cbae0 ----

int fde_single_encoding_compare(long param_1,long param_2,long param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  undefined8 uVar5;
  ulong local_28;
  ulong local_20;
  
  uVar2 = *(ushort *)(param_1 + 0x20) >> 3;
  bVar1 = (byte)uVar2;
  if (bVar1 != 0xff) {
    bVar4 = bVar1 & 0x70;
    if (bVar4 == 0x20) {
      uVar5 = *(undefined8 *)(param_1 + 8);
      goto LAB_004cbb18;
    }
    if (bVar4 < 0x21) {
      if ((uVar2 & 0x60) != 0) {
        abort();
      }
    }
    else {
      if (bVar4 == 0x30) {
        uVar5 = *(undefined8 *)(param_1 + 0x10);
        goto LAB_004cbb18;
      }
      if (bVar4 != 0x50) {
        fde_single_encoding_compare_cold();
      }
    }
  }
  uVar5 = 0;
LAB_004cbb18:
  read_encoded_value_with_base(bVar1,uVar5,param_2 + 8,&local_28);
  read_encoded_value_with_base(bVar1,uVar5,param_3 + 8,&local_20);
  iVar3 = 1;
  if (local_28 <= local_20) {
    iVar3 = -(uint)(local_28 < local_20);
  }
  return iVar3;
}

// ---- fde_mixed_encoding_compare @ 004cbb90 ----

int fde_mixed_encoding_compare(long param_1,long param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  ulong local_28;
  ulong local_20;
  
  bVar1 = get_cie_encoding((param_2 + 4) - (long)*(int *)(param_2 + 4));
  if (bVar1 == 0xff) {
LAB_004cbc6d:
    uVar4 = 0;
  }
  else {
    bVar3 = bVar1 & 0x70;
    if (bVar3 != 0x20) {
      if (bVar3 < 0x21) {
        if ((bVar1 & 0x60) != 0) goto code_r0x00401838;
      }
      else {
        if (bVar3 == 0x30) {
          uVar4 = *(undefined8 *)(param_1 + 0x10);
          goto LAB_004cbbf0;
        }
        if (bVar3 != 0x50) {
          fde_mixed_encoding_compare_cold();
        }
      }
      goto LAB_004cbc6d;
    }
    uVar4 = *(undefined8 *)(param_1 + 8);
  }
LAB_004cbbf0:
  read_encoded_value_with_base(bVar1,uVar4,param_2 + 8,&local_28);
  bVar1 = get_cie_encoding((param_3 + 4) - (long)*(int *)(param_3 + 4));
  if (bVar1 != 0xff) {
    bVar3 = bVar1 & 0x70;
    if (bVar3 == 0x20) {
      uVar4 = *(undefined8 *)(param_1 + 8);
      goto LAB_004cbc30;
    }
    if (bVar3 < 0x21) {
      if ((bVar1 & 0x60) != 0) {
code_r0x00401838:
        abort();
      }
    }
    else {
      if (bVar3 == 0x30) {
        uVar4 = *(undefined8 *)(param_1 + 0x10);
        goto LAB_004cbc30;
      }
      if (bVar3 != 0x50) {
        fde_mixed_encoding_compare_cold();
      }
    }
  }
  uVar4 = 0;
LAB_004cbc30:
  read_encoded_value_with_base(bVar1,uVar4,param_3 + 8,&local_20);
  iVar2 = 1;
  if (local_28 <= local_20) {
    iVar2 = -(uint)(local_28 < local_20);
  }
  return iVar2;
}

// ---- add_fdes @ 004cbcc0 ----

void add_fdes(long param_1,long *param_2,uint *param_3)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ulong local_40 [2];
  
  uVar5 = *(ushort *)(param_1 + 0x20) >> 3;
  bVar3 = (byte)uVar5;
  if (bVar3 == 0xff) {
    uVar8 = 0;
    uVar11 = 0xff;
  }
  else {
    uVar11 = (uint)bVar3;
    bVar3 = bVar3 & 0x70;
    if (bVar3 == 0x20) {
      uVar8 = *(undefined8 *)(param_1 + 8);
    }
    else {
      if (bVar3 < 0x21) {
        if ((uVar5 & 0x60) != 0) {
code_r0x0040183d:
          abort();
        }
      }
      else {
        if (bVar3 == 0x30) {
          uVar8 = *(undefined8 *)(param_1 + 0x10);
          goto LAB_004cbd10;
        }
        if (bVar3 != 0x50) {
          add_fdes_cold();
        }
      }
      uVar8 = 0;
    }
  }
LAB_004cbd10:
  uVar1 = *param_3;
  lVar10 = 0;
  do {
    if (uVar1 == 0) {
      return;
    }
    if (param_3[1] != 0) {
      if (((*(byte *)(param_1 + 0x20) & 4) == 0) ||
         (lVar9 = (long)param_3 + (4 - (long)(int)param_3[1]), lVar9 == lVar10)) {
        if (uVar11 == 0) goto LAB_004cbd90;
        read_encoded_value_with_base(uVar11 & 0xff,uVar8,param_3 + 2,local_40);
        uVar6 = uVar11;
        if ((char)uVar11 == -1) {
          uVar7 = 0;
          goto LAB_004cbe22;
        }
LAB_004cbe07:
        bVar3 = (byte)uVar11;
        lVar9 = lVar10;
joined_r0x004cbe10:
        bVar3 = bVar3 & 7;
        lVar10 = lVar9;
        uVar11 = uVar6;
        if (bVar3 == 2) {
          uVar7 = 0xffff;
        }
        else {
          if (bVar3 < 3) {
            if (bVar3 != 0) {
              add_fdes_cold();
            }
          }
          else {
            uVar7 = 0xffffffff;
            if (bVar3 == 3) goto LAB_004cbe22;
            if (bVar3 != 4) {
              add_fdes_cold();
            }
          }
          uVar7 = 0xffffffffffffffff;
        }
LAB_004cbe22:
        uVar7 = uVar7 & local_40[0];
      }
      else {
        uVar6 = get_cie_encoding(lVar9);
        bVar3 = (byte)uVar6;
        lVar10 = lVar9;
        if (bVar3 == 0xff) {
          read_encoded_value_with_base(0xff,0,param_3 + 2,local_40);
          uVar7 = 0;
          uVar8 = 0;
          uVar11 = uVar6;
          goto LAB_004cbe22;
        }
        bVar4 = bVar3 & 0x70;
        if (bVar4 == 0x20) {
          uVar8 = *(undefined8 *)(param_1 + 8);
joined_r0x004cbef2:
          if (uVar6 != 0) {
            read_encoded_value_with_base(uVar6 & 0xff,uVar8,param_3 + 2,local_40);
            uVar11 = uVar6 & 0xff;
            goto LAB_004cbe07;
          }
        }
        else {
          if (bVar4 < 0x21) {
            if ((uVar6 & 0x60) != 0) goto code_r0x0040183d;
          }
          else {
            if (bVar4 == 0x30) {
              uVar8 = *(undefined8 *)(param_1 + 0x10);
              goto joined_r0x004cbef2;
            }
            if (bVar4 != 0x50) {
              add_fdes_cold();
            }
          }
          uVar8 = 0;
          if (uVar6 != 0) {
            read_encoded_value_with_base(uVar6 & 0xff,0,param_3 + 2,local_40);
            uVar8 = 0;
            goto joined_r0x004cbe10;
          }
        }
LAB_004cbd90:
        uVar11 = 0;
        uVar7 = *(ulong *)(param_3 + 2);
      }
      if ((uVar7 != 0) && (lVar9 = *param_2, lVar9 != 0)) {
        lVar2 = *(long *)(lVar9 + 8);
        *(long *)(lVar9 + 8) = lVar2 + 1;
        *(uint **)(lVar9 + 0x10 + lVar2 * 8) = param_3;
      }
    }
    param_3 = (uint *)((long)param_3 + (ulong)uVar1 + 4);
    uVar1 = *param_3;
  } while( true );
}

// ---- linear_search_fdes @ 004cbf80 ----

uint * linear_search_fdes(long param_1,uint *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  ulong local_48;
  ulong local_40 [2];
  
  uVar5 = *(ushort *)(param_1 + 0x20) >> 3;
  bVar4 = (byte)uVar5;
  if (bVar4 == 0xff) {
    uVar8 = 0;
    uVar6 = 0xff;
  }
  else {
    uVar6 = (uint)bVar4;
    bVar4 = bVar4 & 0x70;
    if (bVar4 == 0x20) {
      uVar8 = *(undefined8 *)(param_1 + 8);
    }
    else {
      if (bVar4 < 0x21) {
        if ((uVar5 & 0x60) != 0) {
code_r0x00401842:
          abort();
        }
      }
      else {
        if (bVar4 == 0x30) {
          uVar8 = *(undefined8 *)(param_1 + 0x10);
          goto LAB_004cbfd0;
        }
        if (bVar4 != 0x50) {
          linear_search_fdes_cold();
        }
      }
      uVar8 = 0;
    }
  }
LAB_004cbfd0:
  uVar1 = *param_2;
  lVar2 = 0;
  do {
    if (uVar1 == 0) {
      return (uint *)0x0;
    }
    lVar10 = lVar2;
    if (param_2[1] != 0) {
      if (((*(byte *)(param_1 + 0x20) & 4) == 0) ||
         (lVar10 = (long)param_2 + (4 - (long)(int)param_2[1]), lVar10 == lVar2)) {
joined_r0x004cc08e:
        lVar10 = lVar2;
        if (uVar6 != 0) {
          bVar4 = (byte)uVar6;
          uVar7 = read_encoded_value_with_base(uVar6 & 0xff,uVar8,param_2 + 2,&local_48);
          read_encoded_value_with_base(uVar6 & 0xf,0,uVar7,local_40);
          if (bVar4 == 0xff) {
            uVar9 = 0;
          }
          else {
LAB_004cc0cf:
            bVar4 = bVar4 & 7;
            if (bVar4 == 2) {
              uVar9 = 0xffff;
            }
            else {
              if (bVar4 < 3) {
                if (bVar4 != 0) {
                  linear_search_fdes_cold();
                }
              }
              else {
                uVar9 = 0xffffffff;
                if (bVar4 == 3) goto LAB_004cc0e8;
                if (bVar4 != 4) {
                  linear_search_fdes_cold();
                }
              }
              uVar9 = 0xffffffffffffffff;
            }
          }
LAB_004cc0e8:
          if (((local_48 & uVar9) != 0) && (param_3 - local_48 < local_40[0])) {
            return param_2;
          }
          goto LAB_004cc069;
        }
      }
      else {
        uVar6 = get_cie_encoding(lVar10);
        bVar4 = (byte)uVar6;
        if (bVar4 == 0xff) {
          uVar8 = read_encoded_value_with_base(0xff,0,param_2 + 2,&local_48);
          read_encoded_value_with_base(uVar6 & 0xf,0,uVar8,local_40);
          uVar9 = 0;
          uVar8 = 0;
          goto LAB_004cc0e8;
        }
        bVar3 = bVar4 & 0x70;
        if (bVar3 != 0x20) {
          if (bVar3 < 0x21) {
            if ((uVar6 & 0x60) != 0) goto code_r0x00401842;
          }
          else {
            if (bVar3 == 0x30) {
              uVar8 = *(undefined8 *)(param_1 + 0x10);
              goto joined_r0x004cc1d2;
            }
            if (bVar3 != 0x50) {
              linear_search_fdes_cold();
            }
          }
          uVar8 = 0;
          lVar2 = lVar10;
          goto joined_r0x004cc08e;
        }
        uVar8 = *(undefined8 *)(param_1 + 8);
joined_r0x004cc1d2:
        if (uVar6 != 0) {
          uVar7 = read_encoded_value_with_base(uVar6 & 0xff,uVar8,param_2 + 2,&local_48);
          read_encoded_value_with_base(uVar6 & 0xf,0,uVar7,local_40);
          goto LAB_004cc0cf;
        }
      }
      local_48 = *(ulong *)(param_2 + 2);
      local_40[0] = *(ulong *)(param_2 + 4);
      uVar6 = 0;
      if ((local_48 != 0) && (param_3 - local_48 < local_40[0])) {
        return param_2;
      }
    }
LAB_004cc069:
    param_2 = (uint *)((long)param_2 + (ulong)uVar1 + 4);
    uVar1 = *param_2;
    lVar2 = lVar10;
  } while( true );
}

// ---- search_object @ 004cc850 ----

long search_object(ulong *param_1,ulong param_2)

{
  long *plVar1;
  size_t __size;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong *puVar9;
  void *__ptr;
  ulong uVar10;
  byte bVar11;
  long *plVar12;
  code *pcVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  long lVar18;
  ulong *puVar19;
  ulong local_78;
  ulong local_70;
  long local_68;
  ulong local_60;
  ulong local_50;
  ulong *local_48;
  void *local_40;
  
  bVar2 = (byte)param_1[4];
  if ((bVar2 & 1) == 0) {
    uVar4 = (uint)param_1[4] >> 0xb;
    local_70 = (ulong)uVar4;
    if (uVar4 == 0) {
      plVar12 = (long *)param_1[3];
      if ((bVar2 & 2) == 0) {
        local_70 = classify_object_over_fdes();
        if (local_70 != 0xffffffffffffffff) goto LAB_004ccb19;
LAB_004cc944:
        param_1[4] = 0x7f8;
        param_1[3] = (ulong)&terminator_3;
      }
      else if (*plVar12 == 0) {
        *(uint *)(param_1 + 4) = (uint)param_1[4] & 0x7ff;
      }
      else {
        do {
          lVar8 = classify_object_over_fdes(param_1);
          if (lVar8 == -1) goto LAB_004cc944;
          plVar1 = plVar12 + 1;
          plVar12 = plVar12 + 1;
          local_70 = local_70 + lVar8;
        } while (*plVar1 != 0);
LAB_004ccb19:
        uVar4 = (uint)local_70 & 0x1fffff;
        if (uVar4 != local_70) {
          uVar4 = 0;
        }
        *(uint *)(param_1 + 4) = (uint)param_1[4] & 0x7ff | uVar4 << 0xb;
        if (local_70 != 0) goto LAB_004ccc18;
      }
    }
    else {
LAB_004ccc18:
      __size = local_70 * 8 + 0x10;
      puVar9 = (ulong *)malloc(__size);
      local_48 = puVar9;
      if (puVar9 != (ulong *)0x0) {
        puVar9[1] = 0;
        __ptr = malloc(__size);
        if (__ptr != (void *)0x0) {
          *(undefined8 *)((long)__ptr + 8) = 0;
        }
        uVar10 = param_1[4];
        plVar12 = (long *)param_1[3];
        local_40 = __ptr;
        if ((uVar10 & 2) == 0) {
          add_fdes(param_1,&local_48,plVar12);
        }
        else {
          if (*plVar12 == 0) goto code_r0x00401851;
          do {
            plVar12 = plVar12 + 1;
            add_fdes(param_1);
          } while (*plVar12 != 0);
        }
        uVar14 = puVar9[1];
        if (uVar14 != local_70) goto code_r0x00401851;
        pcVar13 = fde_mixed_encoding_compare;
        if (((uVar10 & 4) == 0) && (pcVar13 = fde_unencoded_compare, (param_1[4] & 0x7f8) != 0)) {
          pcVar13 = fde_single_encoding_compare;
        }
        if (__ptr == (void *)0x0) {
          frame_heapsort(param_1,pcVar13,puVar9);
        }
        else {
          puVar17 = &marker_4;
          local_60 = 0;
          puVar19 = puVar9 + 2;
          while( true ) {
            *(ulong **)((long)__ptr + local_60 * 8 + 0x10) = puVar17;
            local_60 = local_60 + 1;
            puVar17 = puVar19;
            if (local_60 == uVar14) break;
            do {
              iVar5 = (*pcVar13)(param_1,puVar19[1],*puVar17);
              if (-1 < iVar5) break;
              lVar8 = ((long)puVar17 - (long)(puVar9 + 2) >> 3) + 2;
              puVar17 = *(ulong **)((long)__ptr + lVar8 * 8);
              *(undefined8 *)((long)__ptr + lVar8 * 8) = 0;
            } while (puVar17 != &marker_4);
            puVar19 = puVar19 + 1;
          }
          lVar8 = 0;
          uVar6 = 0;
          uVar10 = 0;
          do {
            if (*(long *)((long)__ptr + uVar10 * 8 + 0x10) == 0) {
              *(ulong *)((long)__ptr + lVar8 * 8 + 0x10) = puVar9[uVar10 + 2];
              lVar8 = lVar8 + 1;
            }
            else {
              puVar9[uVar6 + 2] = puVar9[uVar10 + 2];
              uVar6 = uVar6 + 1;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != uVar14);
          puVar9[1] = uVar6;
          *(long *)((long)__ptr + 8) = lVar8;
          if (uVar6 + lVar8 != local_70) goto code_r0x00401851;
          frame_heapsort(param_1,pcVar13,__ptr);
          local_68 = *(long *)((long)__ptr + 8);
          if (local_68 != 0) {
            uVar10 = puVar9[1];
            do {
              lVar8 = local_68 + -1;
              local_70 = *(ulong *)((long)__ptr + (local_68 + 1) * 8);
              if (uVar10 == 0) {
                puVar9[local_68 + 1] = local_70;
                if (lVar8 == 0) break;
                lVar18 = local_68 + -2;
                local_70 = *(ulong *)((long)__ptr + local_68 * 8);
                local_68 = lVar18;
              }
              else {
                lVar18 = local_68 + -1 + uVar10;
                do {
                  uVar14 = uVar10 - 1;
                  iVar5 = (*pcVar13)(param_1,puVar9[uVar10 + 1],local_70);
                  local_68 = lVar8;
                  if (iVar5 < 1) goto LAB_004cce4f;
                  puVar9[lVar18 + 2] = puVar9[uVar10 + 1];
                  lVar18 = lVar18 + -1;
                  uVar10 = uVar14;
                } while (uVar14 != 0);
                uVar10 = 0;
                lVar18 = lVar8;
              }
LAB_004cce4f:
              puVar9[lVar18 + 2] = local_70;
            } while (local_68 != 0);
            puVar9[1] = puVar9[1] + *(long *)((long)__ptr + 8);
          }
          free(__ptr);
        }
        uVar10 = param_1[3];
        *(byte *)(param_1 + 4) = (byte)param_1[4] | 1;
        param_1[3] = (ulong)puVar9;
        *puVar9 = uVar10;
      }
    }
    if (param_2 < *param_1) {
      return 0;
    }
    bVar2 = (byte)param_1[4];
    plVar12 = (long *)param_1[3];
    if ((bVar2 & 1) == 0) {
      if ((bVar2 & 2) == 0) {
        lVar8 = linear_search_fdes(param_1,plVar12,param_2);
        return lVar8;
      }
      lVar8 = *plVar12;
      while( true ) {
        if (lVar8 == 0) {
          return 0;
        }
        lVar8 = linear_search_fdes(param_1,lVar8,param_2);
        if (lVar8 != 0) break;
        lVar8 = plVar12[1];
        plVar12 = plVar12 + 1;
      }
      return lVar8;
    }
  }
  uVar10 = param_1[3];
  if ((bVar2 & 4) != 0) {
    if (*(ulong *)(uVar10 + 8) == 0) {
      return 0;
    }
    local_78 = 0;
    uVar14 = *(ulong *)(uVar10 + 8);
LAB_004cca72:
    uVar6 = uVar14 + local_78 >> 1;
    lVar8 = *(long *)(uVar10 + 0x10 + uVar6 * 8);
    bVar2 = get_cie_encoding((lVar8 + 4) - (long)*(int *)(lVar8 + 4));
    if (bVar2 != 0xff) {
      bVar11 = bVar2 & 0x70;
      if (bVar11 == 0x20) {
        uVar15 = param_1[1];
        goto LAB_004ccac8;
      }
      if (0x20 < bVar11) {
        if (bVar11 == 0x30) {
          uVar15 = param_1[2];
          goto LAB_004ccac8;
        }
        if (bVar11 != 0x50) {
          search_object_cold();
        }
        goto LAB_004ccbc8;
      }
      if ((bVar2 & 0x60) != 0) goto code_r0x00401851;
    }
LAB_004ccbc8:
    uVar15 = 0;
LAB_004ccac8:
    uVar7 = read_encoded_value_with_base(bVar2,uVar15,lVar8 + 8,&local_50);
    read_encoded_value_with_base(bVar2 & 0xf,0,uVar7,&local_48);
    if (local_50 <= param_2) {
      if (param_2 < local_50 + (long)local_48) {
        return lVar8;
      }
      local_78 = uVar6 + 1;
      uVar6 = uVar14;
    }
    uVar14 = uVar6;
    if (uVar6 <= local_78) {
      return 0;
    }
    goto LAB_004cca72;
  }
  if (((ushort)param_1[4] & 0x7f8) == 0) {
    uVar14 = 0;
    uVar6 = *(ulong *)(uVar10 + 8);
    do {
      uVar15 = uVar6;
      if (uVar15 <= uVar14) {
        return 0;
      }
      while( true ) {
        uVar6 = uVar15 + uVar14 >> 1;
        lVar8 = *(long *)(uVar10 + 0x10 + uVar6 * 8);
        if (param_2 < *(ulong *)(lVar8 + 8)) break;
        if (param_2 < *(ulong *)(lVar8 + 8) + *(long *)(lVar8 + 0x10)) {
          return lVar8;
        }
        uVar14 = uVar6 + 1;
        if (uVar15 <= uVar14) {
          return 0;
        }
      }
    } while( true );
  }
  uVar3 = (ushort)param_1[4] >> 3;
  bVar2 = (byte)uVar3;
  if (bVar2 != 0xff) {
    bVar11 = bVar2 & 0x70;
    if (bVar11 == 0x20) {
      uVar14 = param_1[1];
      goto LAB_004cc998;
    }
    if (bVar11 < 0x21) {
      if ((uVar3 & 0x60) != 0) {
code_r0x00401851:
        abort();
      }
    }
    else {
      if (bVar11 == 0x30) {
        uVar14 = param_1[2];
        goto LAB_004cc998;
      }
      if (bVar11 != 0x50) {
        search_object_cold();
      }
    }
  }
  uVar14 = 0;
LAB_004cc998:
  if (*(ulong *)(uVar10 + 8) != 0) {
    uVar6 = 0;
    uVar15 = *(ulong *)(uVar10 + 8);
    do {
      uVar16 = uVar15 + uVar6 >> 1;
      lVar8 = *(long *)(uVar10 + 0x10 + uVar16 * 8);
      uVar7 = read_encoded_value_with_base(bVar2,uVar14,lVar8 + 8,&local_50);
      read_encoded_value_with_base(uVar3 & 0xf,0,uVar7,&local_48);
      if (local_50 <= param_2) {
        if (param_2 < local_50 + (long)local_48) {
          return lVar8;
        }
        uVar6 = uVar16 + 1;
        uVar16 = uVar15;
      }
      uVar15 = uVar16;
    } while (uVar6 < uVar16);
  }
  return 0;
}

// ---- base_of_encoded_value @ 004cd690 ----

undefined8 base_of_encoded_value(byte param_1,undefined8 param_2)

{
  undefined8 uVar1;
  byte bVar2;
  
  if (param_1 != 0xff) {
    bVar2 = param_1 & 0x70;
    if (bVar2 == 0x30) {
      uVar1 = _Unwind_GetDataRelBase(param_2);
      return uVar1;
    }
    if (bVar2 < 0x31) {
      if (bVar2 == 0x20) {
        uVar1 = _Unwind_GetTextRelBase();
        return uVar1;
      }
      if ((0x20 < bVar2) || ((param_1 & 0x60) != 0)) {
        abort();
      }
    }
    else {
      if (bVar2 == 0x40) {
        uVar1 = _Unwind_GetRegionStart();
        return uVar1;
      }
      if (bVar2 != 0x50) {
        uVar1 = base_of_encoded_value_cold();
        return uVar1;
      }
    }
  }
  return 0;
}

// ---- buffer_free @ 004cde80 ----

void buffer_free(void)

{
  long lVar1;
  
  dealloc_buffers = 1;
  if (freeres_list != 0) {
    do {
      lVar1 = freeres_list;
      free(*(void **)(freeres_list + 0xb0));
      freeres_list = *(long *)(lVar1 + 0xa8);
    } while (freeres_list != 0);
  }
  return;
}

// ---- fini @ 004cded0 ----

void fini(void)

{
  undefined1 *puVar1;
  
  puVar1 = labels;
  if (labels != default_labels) {
    labels = default_labels;
    free(puVar1);
  }
  puVar1 = precedence;
  if (precedence != default_precedence) {
    precedence = default_precedence;
    free(puVar1);
  }
  puVar1 = scopes;
  if (scopes != default_scopes) {
    scopes = default_scopes;
    free(puVar1);
    return;
  }
  return;
}

// ---- hst_map_free @ 004ce070 ----

void hst_map_free(void)

{
  void *__ptr;
  
  __ptr = DAT_0050d958;
  if (DAT_0050d958 != (void *)0xffffffffffffffff) {
    DAT_0050d958 = (void *)0xffffffffffffffff;
    free(__ptr);
    return;
  }
  return;
}

// ---- serv_map_free @ 004ce0a0 ----

void serv_map_free(void)

{
  undefined8 __ptr;
  
  __ptr = __serv_map_handle._8_8_;
  if (__serv_map_handle._8_8_ != -1) {
    __serv_map_handle._8_8_ = 0xffffffffffffffff;
    free((void *)__ptr);
    return;
  }
  return;
}

// ---- do_release_all @ 004cedf0 ----

void do_release_all(void *param_1)

{
  if (*(long *)((long)param_1 + 0x10) != 0) {
    __libc_dlclose();
  }
  free(param_1);
  return;
}
