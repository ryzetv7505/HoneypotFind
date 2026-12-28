/*
 * Decompilato con Ghidra 11.4.3
 * Programma: wj0s_mipsel
 * Architettura: MIPS:LE:32:default
 * Filtro funzioni: .*
 */

// ---- FUN_00400138 @ 00400138 ----

void FUN_00400138(void)

{
  return;
}

// ---- FUN_00400160 @ 00400160 ----

undefined4 FUN_00400160(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined1 *in_zero;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  int *unaff_s2;
  int *unaff_s3;
  int unaff_s4;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *unaff_s7;
  undefined *puVar13;
  code *pcVar14;
  undefined1 *puVar15;
  undefined4 in_HW_ULR;
  undefined8 uVar16;
  undefined1 *puStack_1b88;
  undefined1 *puStack_1b80;
  undefined1 *puStack_1b7c;
  int iStack_1b78;
  code *pcStack_1b74;
  int *piStack_1b70;
  int iStack_1b6c;
  int iStack_1b68;
  int *piStack_1b64;
  int iStack_1b60;
  int iStack_1b5c;
  int iStack_1b4c;
  uint uStack_1b48;
  undefined4 uStack_1b44;
  uint uStack_1b40;
  undefined1 auStack_1b3c [12];
  undefined4 uStack_1b30;
  undefined4 uStack_1b2c;
  undefined4 uStack_1b28;
  undefined4 uStack_1b24;
  undefined1 *puStack_1b1c;
  undefined4 uStack_1b18;
  undefined4 uStack_1b14;
  int *piStack_1b10;
  undefined2 uStack_1b0c;
  undefined2 uStack_1b0a;
  undefined2 uStack_1b08;
  undefined2 uStack_1b06;
  undefined4 uStack_1a90;
  undefined1 auStack_1a88 [32];
  undefined1 auStack_1a68 [64];
  undefined1 auStack_1a28 [64];
  undefined1 auStack_19e8 [128];
  undefined1 auStack_1968 [256];
  undefined1 auStack_1868 [256];
  undefined1 auStack_1768 [5];
  undefined1 auStack_1763 [2];
  undefined1 auStack_1761 [249];
  undefined1 auStack_1668 [512];
  undefined1 auStack_1468 [512];
  undefined1 auStack_1268 [540];
  undefined4 uStack_104c;
  undefined1 uStack_1048;
  int iStack_4c;
  
  piVar9 = (int *)PTR_004802a0;
  uVar1 = CONCAT44(iStack_1b68,iStack_1b6c);
  iVar8 = getHWRegister(in_HW_ULR);
  iVar8 = *(int *)(iVar8 + -0x7060);
  SYNC(0);
  if (*(int *)(PTR_004802a0 + -0x2db4) != 0) {
    SYNC(0);
    if (iVar8 != *(int *)(PTR_004802a0 + -0x2db4)) {
      do {
        syscall(0);
        syscall(0);
      } while( true );
    }
LAB_004001cc:
    *in_zero = 0;
    pcVar14 = (code *)trap(0);
    (*pcVar14)();
  }
  *(int *)(PTR_004802a0 + -0x2db4) = iVar8;
  SYNC(0);
  if (iVar8 == 0) goto LAB_004001cc;
  (*(code *)PTR_FUN_004802a4)();
  (*(code *)PTR_FUN_004802a8)();
  (*(code *)PTR_FUN_004802ac)();
  puVar13 = PTR_FUN_004802b0;
  (*(code *)PTR_FUN_004802b0)();
  piVar10 = *(int **)(puVar13 + 0x800ac);
  iStack_4c = *piVar10;
  FUN_0041f770();
  if ((0 < (int)param_1) && (*piVar9 != 0)) {
    FUN_0041aee4();
  }
  FUN_0041af60();
  (**(code **)(puVar13 + 0x800a0))(0xd,1);
  (**(code **)(puVar13 + 0x800b8))(&piStack_1b10,0,0x88);
  uStack_1b14 = *(int *)(puVar13 + 0x800c0) + 0x1538;
  uStack_1a90 = 0x10000000;
  (**(code **)(puVar13 + 0x800bc))(0xb,&uStack_1b14,0);
  (**(code **)(puVar13 + 0x800bc))(6,&uStack_1b14,0);
  (**(code **)(puVar13 + 0x800bc))(10,&uStack_1b14,0);
  (**(code **)(puVar13 + 0x800bc))(8,&uStack_1b14,0);
  (**(code **)(puVar13 + 0x800bc))(4,&uStack_1b14,0);
  iVar8 = (**(code **)(puVar13 + 0x800c4))();
  if (iVar8 < 0) {
LAB_004012c0:
    uVar3 = 1;
  }
  else {
    if (iVar8 == 0) {
      iVar8 = (**(code **)(puVar13 + 0x800c8))();
      if ((iVar8 < 0) || (iVar8 = (**(code **)(puVar13 + 0x800c4))(), iVar8 < 0)) goto LAB_004012c0;
      if (iVar8 == 0) {
        (**(code **)(puVar13 + 0x800cc))(0);
        iVar8 = (**(code **)(puVar13 + 0x800d0))(*(int *)(puVar13 + 0x800d4) + -0x7684);
        if (iVar8 < 0) goto LAB_004012c0;
        param_1 = (undefined4 *)
                  (**(code **)(puVar13 + 0x800d8))(*(int *)(puVar13 + 0x800dc) + 0x3fe0,2);
        if (-1 < (int)param_1) {
          (**(code **)(puVar13 + 0x800e0))(param_1,0);
          (**(code **)(puVar13 + 0x800e0))(param_1,1);
          (**(code **)(puVar13 + 0x800e0))(param_1,2);
          if (2 < (int)param_1) {
            (**(code **)(puVar13 + 0x800e4))(param_1);
          }
        }
        (**(code **)(puVar13 + 0x800a0))(0x12,1);
        FUN_0041e1f4();
        iVar8 = FUN_00405608(0xbbe6);
        unaff_s3 = *(int **)(puVar13 + 0x80140);
        *unaff_s3 = iVar8;
        if (-1 < iVar8) {
          uVar3 = (**(code **)(puVar13 + 0x800f0))();
          FUN_0041e320(uVar3);
          iVar8 = FUN_0041e638();
          if (iVar8 == 0) {
            FUN_00403de4(auStack_1a68,0x40);
            iVar5 = (**(code **)(puVar13 + 0x80100))(0x54);
            iVar8 = 1;
            if (0 < iVar5) {
              iVar8 = iVar5;
            }
            unaff_s2 = (int *)(**(code **)(puVar13 + 0x80100))(0x55);
            uVar6 = (**(code **)(puVar13 + 0x80100))(0x1e);
            iVar5 = 0;
            if (0 < (int)unaff_s2) {
              if (0 < (int)uVar6) {
                iVar5 = (int)(ZEXT48(unaff_s2) * (ulonglong)uVar6 >> 0x20) * 0x1000 +
                        ((uint)(ZEXT48(unaff_s2) * (ulonglong)uVar6) >> 0x14);
              }
            }
            puStack_1b7c = auStack_1968;
            (**(code **)(puVar13 + 0x80104))
                      (puStack_1b7c,0x100,*(int *)(puVar13 + 0x800dc) + 0x3fec,auStack_1a68,iVar8,
                       iVar5,100);
            puStack_1b80 = auStack_1b3c;
            FUN_00405838(puStack_1b80,0);
            unaff_s4 = *(int *)(puVar13 + 0x800dc);
            pcStack_1b74 = (code *)(*(int *)(puVar13 + 0x800c0) + 0x1490);
            iStack_1b5c = *(int *)(puVar13 + 0x800dc);
            iStack_1b78 = unaff_s4 + 0x40f8;
            goto LAB_004005e8;
          }
        }
      }
    }
    uVar3 = 0;
  }
  if (iStack_4c == *piVar10) {
    return uVar3;
  }
LAB_004007ac:
  (**(code **)(puVar13 + 0x8013c))();
LAB_004007b8:
  iVar8 = (**(code **)(puVar13 + 0x80134))(puStack_1b88,*(int *)(puVar13 + 0x800dc) + 0x400c);
  if (iVar8 != 0) goto LAB_00400704;
  if (*(int *)(*(int *)(puVar13 + 0x80140) + 0xe70) == 0) {
    pcVar14 = *(code **)(puVar13 + 0x800c4);
    *(undefined4 *)(*(int *)(puVar13 + 0x80140) + 0xe70) = 1;
    iVar8 = (*pcVar14)();
    if ((iVar8 < 1) && (iVar8 != -1)) {
      if (-1 < *unaff_s3) {
        (**(code **)(puVar13 + 0x800e4))();
        *unaff_s3 = -1;
      }
      FUN_0041e390();
      FUN_0041bfa8();
      FUN_0041c4f8();
      FUN_0041f720();
      FUN_0040c55c();
      goto LAB_0040079c;
    }
  }
  uVar6 = FUN_0040575c();
  piVar9 = (int *)((uVar6 & 0xf) + 10);
  iStack_1b60 = *(int *)(puVar13 + 0x800dc) + 0x4010;
  uVar1 = 0;
LAB_004008a8:
  do {
    pcVar14 = *(code **)(puVar13 + 0x8015c);
LAB_004008ac:
    while( true ) {
      do {
        iStack_1b68 = (int)((ulonglong)uVar1 >> 0x20);
        iStack_1b6c = (int)uVar1;
        uVar16 = (*pcVar14)(0);
        piVar4 = (int *)((int)(int *)uVar16 - iStack_1b6c);
        iVar8 = ((int)((ulonglong)uVar16 >> 0x20) - iStack_1b68) - (uint)((int *)uVar16 < piVar4);
        if ((-1 < iVar8) && (((int)piVar9 >> 0x1f != iVar8 || (piVar9 <= piVar4)))) {
          uStack_104c = 0x474e4950;
          uStack_1048 = 0;
          iVar8 = FUN_00402e50(param_1,&uStack_104c,4);
          if (iVar8 < 0) goto LAB_00400704;
          uVar6 = FUN_0040575c();
          piVar9 = (int *)((uVar6 & 0xf) + 10);
          uVar1 = uVar16;
        }
        uStack_1b30 = 1;
        uStack_1b2c = 0;
        uStack_1b28 = 0;
        uStack_1b24 = 0;
        (**(code **)(puVar13 + 0x80160))(param_1,0xffff,0x42,&uStack_1b30,0x10);
        iVar8 = FUN_00402efc(param_1,puStack_1b88,0xff,piStack_1b70);
        if (iVar8 != 0) goto LAB_004008a8;
        pcVar14 = *(code **)(puVar13 + 0x8015c);
      } while (iStack_1b4c == 0);
      pcVar14 = *(code **)(puVar13 + 0x80164);
      auStack_1768[iStack_1b4c] = 0;
      unaff_s7 = (int *)(*pcVar14)(puStack_1b88,iStack_1b60,7);
      if (unaff_s7 != (int *)0x0) break;
      (**(code **)(puVar13 + 0x800b8))(auStack_1268,0,0x20);
      puVar12 = &uStack_104c;
      (**(code **)(puVar13 + 0x800b8))(puVar12,0,0x100);
      uStack_1b48 = 0;
      uStack_1b44 = 0;
      uStack_1b40 = 0;
      iVar8 = (**(code **)(puVar13 + 0x80168))
                        (auStack_1761,*(int *)(puVar13 + 0x800dc) + 0x4018,auStack_1268,puVar12,
                         &uStack_1b48,&uStack_1b44,&uStack_1b40);
      if (iVar8 < 4) goto LAB_004008a8;
      iVar8 = *(int *)(puVar13 + 0x80140);
      unaff_s2 = (int *)(iVar8 + 0xe74);
      piVar4 = unaff_s2;
      do {
        if (0 < piVar4[1]) {
          iVar5 = (**(code **)(puVar13 + 0x8016c))(piVar4[1],0);
          if (iVar5 == 0) {
            unaff_s7 = (int *)0x1;
          }
          else {
            piVar4[1] = 0;
            *piVar4 = 0;
          }
        }
        piVar4 = piVar4 + 2;
      } while (piVar4 != (int *)(iVar8 + 0x1074));
      pcVar14 = *(code **)(puVar13 + 0x8015c);
      piStack_1b64 = unaff_s2;
      if (unaff_s7 == (int *)0x0) {
        uVar6 = (**(code **)(puVar13 + 0x800c4))();
        if (uVar6 == 0) {
          if (-1 < *unaff_s3) {
            (**(code **)(puVar13 + 0x800e4))();
            *unaff_s3 = -1;
          }
          param_1 = (undefined4 *)FUN_0040b1cc(puVar12);
          iVar8 = (**(code **)(puVar13 + 0x80134))
                            (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4034);
          if (iVar8 == 0) {
            uVar6 = uStack_1b48 & 0xffff;
            pcVar14 = *(code **)(puVar13 + 0x80174);
            puVar12 = param_1;
LAB_00400b34:
            (*pcVar14)(puVar12,uVar6,uStack_1b44);
          }
          else {
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4040);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80178);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x404c);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x8017c);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4058);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80180);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x405c);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80184);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4064);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80188);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x406c);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x8018c);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4078);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80190);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4084);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80194);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4090);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80198);
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x409c);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x8019c);
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x40a8);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x801a0);
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x40b4);
            if ((iVar8 == 0) ||
               (iVar8 = (**(code **)(puVar13 + 0x80134))
                                  (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x40b8), iVar8 == 0))
            {
              FUN_004052b4(auStack_1268,puVar12,uStack_1b48 & 0xffff,uStack_1b44);
            }
          }
          iVar8 = **(int **)(puVar13 + 0x800ac);
          goto LAB_004007a4;
        }
        goto LAB_00400dcc;
      }
    }
    iVar8 = (**(code **)(puVar13 + 0x80164))(puStack_1b88,*(int *)(puVar13 + 0x800dc) + 0x40c0,5);
    if (iVar8 == 0) {
      iVar8 = (**(code **)(puVar13 + 0x801a8))(auStack_1763);
      piVar11 = (int *)(*(int *)(puVar13 + 0x80140) + 0xe74);
      piVar4 = (int *)(*(int *)(puVar13 + 0x80140) + 0x1074);
      do {
        if ((0 < piVar11[1]) && ((iVar8 == 0 || (*piVar11 == iVar8)))) {
          (**(code **)(puVar13 + 0x8016c))(piVar11[1],9);
          *piVar11 = 0;
          piVar11[1] = 0;
          piStack_1b64 = piVar4;
        }
        piVar11 = piVar11 + 2;
        pcVar14 = *(code **)(puVar13 + 0x8015c);
      } while (piVar11 != piVar4);
      goto LAB_004008ac;
    }
    iVar8 = (**(code **)(puVar13 + 0x80134))(puStack_1b88,*(int *)(puVar13 + 0x800dc) + 0x40c8);
    if (iVar8 != 0) goto LAB_004008a8;
    iVar8 = *(int *)(puVar13 + 0x80140);
    puVar12 = (undefined4 *)(iVar8 + 0xe74);
    do {
      if (0 < (int)puVar12[1]) {
        (**(code **)(puVar13 + 0x8016c))(puVar12[1],9);
        *puVar12 = 0;
        puVar12[1] = 0;
      }
      puVar12 = puVar12 + 2;
    } while (puVar12 != (undefined4 *)(iVar8 + 0x1074));
    (**(code **)(puVar13 + 0x800b8))(auStack_19e8,0,0x80);
    (*pcStack_1b74)(auStack_19e8);
    (**(code **)(puVar13 + 0x800b8))(auStack_1a88,0,0x20);
    FUN_00403de4(auStack_1a88,0x20);
    (**(code **)(puVar13 + 0x800b8))(auStack_1668,0,0x200);
    iVar5 = *(int *)(puVar13 + 0x800dc);
    iVar8 = (**(code **)(puVar13 + 0x801ac))(iVar5 + 0x40d0,auStack_1668,0x1ff);
    if (0 < iVar8) {
      auStack_1668[iVar8] = 0;
    }
    puVar7 = (undefined1 *)FUN_00403b20(auStack_1a88);
    iVar8 = (**(code **)(puVar13 + 0x801b4))(auStack_1668,*(int *)(puVar13 + 0x800dc) + 0x40e0);
    puVar15 = puVar7;
    if (iVar8 != 0) {
      puVar15 = auStack_1a28;
      (**(code **)(puVar13 + 0x80104))(puVar15,0x40,*(int *)(puVar13 + 0x800dc) + 0x40ec,puVar7);
    }
    iVar8 = FUN_00404f44(puVar15,unaff_s4 + 0x40f8);
    if ((iVar8 < 1) && (iVar8 = FUN_00404550(auStack_19e8,0xe34,puVar15,iStack_1b78), iVar8 < 1)) {
      pcVar14 = *(code **)(puVar13 + 0x8015c);
      goto LAB_004008ac;
    }
    iVar8 = FUN_00404e60(iStack_1b78);
    if (iVar8 != 0) {
      (**(code **)(puVar13 + 0x800e4))(param_1);
      FUN_0041c4ac();
      FUN_0041c840();
      (**(code **)(puVar13 + 0x800b8))(auStack_1468,0,0x200);
      iVar8 = (**(code **)(puVar13 + 0x801ac))(iVar5 + 0x40d0,auStack_1468,0x1ff);
      if (iVar8 < 1) goto LAB_00400704;
      pcVar14 = *(code **)(puVar13 + 0x800d8);
      auStack_1468[iVar8] = 0;
      iVar8 = (*pcVar14)(auStack_1468,0);
      if (iVar8 != -1) {
        uStack_1b40 = 0;
        iVar5 = (**(code **)(puVar13 + 0x801c8))(iVar8,0x40046601,&uStack_1b40);
        if (iVar5 == 0) {
          uStack_1b40 = uStack_1b40 & 0xffffffcf;
          (**(code **)(puVar13 + 0x801c8))(iVar8,0x80046602,&uStack_1b40);
        }
        (**(code **)(puVar13 + 0x800e4))(iVar8);
      }
      (**(code **)(puVar13 + 0x80104))
                (auStack_1268,0x21c,*(int *)(puVar13 + 0x800dc) + 0x410c,auStack_1468);
      (**(code **)(puVar13 + 0x801cc))(auStack_1468,auStack_1268);
      unaff_s7 = (int *)(**(code **)(puVar13 + 0x800d8))(unaff_s4 + 0x40f8,0);
      unaff_s2 = (int *)(**(code **)(puVar13 + 0x800d8))(auStack_1468,0x301,0x1ed);
      if ((int)unaff_s7 < 0) {
        if (-1 < (int)unaff_s2) {
          pcVar14 = *(code **)(puVar13 + 0x800e4);
          piVar9 = unaff_s2;
          goto LAB_00401188;
        }
      }
      else {
        if (-1 < (int)unaff_s2) {
          while (iVar8 = (**(code **)(puVar13 + 0x801dc))(unaff_s7,&uStack_104c,0x1000), 0 < iVar8)
          {
            (**(code **)(puVar13 + 0x801d8))(unaff_s2,&uStack_104c,iVar8);
          }
          (**(code **)(puVar13 + 0x800e4))(unaff_s7);
          (**(code **)(puVar13 + 0x800e4))(unaff_s2);
          (**(code **)(puVar13 + 0x801d0))(unaff_s4 + 0x40f8);
          (**(code **)(puVar13 + 0x801d0))(auStack_1268);
          uStack_1b18 = 0;
          pcVar14 = *(code **)(puVar13 + 0x801e0);
          puStack_1b1c = auStack_1468;
          if (-1 < **(int **)(puVar13 + 0x80140)) {
            (**(code **)(puVar13 + 0x800e4))();
            pcVar14 = *(code **)(puVar13 + 0x801e0);
          }
          (*pcVar14)(auStack_1468,&puStack_1b1c);
          goto LAB_00401294;
        }
        pcVar14 = *(code **)(puVar13 + 0x800e4);
        piVar9 = unaff_s7;
LAB_00401188:
        (*pcVar14)(piVar9);
      }
      (**(code **)(puVar13 + 0x801cc))(auStack_1268,auStack_1468);
      (**(code **)(puVar13 + 0x801d0))(unaff_s4 + 0x40f8);
LAB_00401294:
      pcVar14 = *(code **)(puVar13 + 0x800e4);
LAB_00400708:
      (*pcVar14)(param_1);
      (**(code **)(puVar13 + 0x8012c))(5);
LAB_004005e8:
      do {
        (*pcStack_1b74)(auStack_1868);
        piVar9 = (int *)FUN_00403e44();
        (**(code **)(puVar13 + 0x800b8))(auStack_1868,0,0x100);
        if ((piVar9 != (int *)0x0) &&
           (param_1 = (undefined4 *)(**(code **)(puVar13 + 0x80114))(2,2,0), -1 < (int)param_1)) {
          piStack_1b10 = (int *)0x0;
          uStack_1b0c = 0;
          uStack_1b0a = 0;
          uStack_1b08 = 0;
          uStack_1b06 = 0;
          uStack_1b14 = 2;
          uVar2 = (**(code **)(puVar13 + 0x80118))(0x1a6f);
          uStack_1b14 = CONCAT22(uVar2,(undefined2)uStack_1b14);
          piStack_1b10 = piVar9;
          iVar8 = (**(code **)(puVar13 + 0x8011c))(param_1,&uStack_1b14,0x10);
          if (-1 < iVar8) goto LAB_004006c8;
          (**(code **)(puVar13 + 0x800e4))(param_1);
        }
        FUN_00405854(puStack_1b80,0);
      } while( true );
    }
    (**(code **)(puVar13 + 0x801d0))(iStack_1b78);
  } while( true );
LAB_004006c8:
  FUN_0040594c(puStack_1b80);
  uVar3 = (**(code **)(puVar13 + 0x80124))(puStack_1b7c);
  iVar8 = FUN_00402e50(param_1,puStack_1b7c,uVar3);
  if (-1 < iVar8) {
    piStack_1b70 = &iStack_1b4c;
    puStack_1b88 = auStack_1768;
    iStack_1b4c = 0;
    iVar8 = FUN_00402efc(param_1,puStack_1b88,0xff,piStack_1b70);
    if (-1 < iVar8) goto code_r0x0040075c;
  }
LAB_00400704:
  pcVar14 = *(code **)(puVar13 + 0x800e4);
  goto LAB_00400708;
code_r0x0040075c:
  pcVar14 = *(code **)(puVar13 + 0x80134);
  auStack_1768[iStack_1b4c] = 0;
  iVar8 = (*pcVar14)(puStack_1b88,iStack_1b5c + 0x4000);
  if (iVar8 != 0) goto LAB_004007b8;
  (**(code **)(puVar13 + 0x800e4))(param_1);
LAB_0040079c:
  iVar8 = *piVar10;
LAB_004007a4:
  if (iStack_4c != iVar8) goto LAB_004007ac;
  uVar6 = (**(code **)(puVar13 + 0x80138))(0);
LAB_00400dcc:
  if ((int)uVar6 < 1) goto LAB_004008a8;
  pcVar14 = *(code **)(puVar13 + 0x8015c);
  piVar4 = unaff_s7;
  if (0 < (int)uStack_1b40) {
    do {
      unaff_s7 = (int *)((int)piVar4 + 1);
      if (unaff_s2[1] == 0) {
        piStack_1b64[(int)piVar4 * 2] = uStack_1b40;
        (piStack_1b64 + (int)piVar4 * 2)[1] = uVar6;
        unaff_s7 = piVar4;
        goto LAB_004008a8;
      }
      unaff_s2 = unaff_s2 + 2;
      piVar4 = unaff_s7;
    } while (unaff_s7 != (int *)0x40);
    pcVar14 = *(code **)(puVar13 + 0x8015c);
  }
  goto LAB_004008ac;
}

// ---- FUN_0040016c @ 0040016c ----

undefined4 FUN_0040016c(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined1 *in_zero;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  int *unaff_s2;
  int *unaff_s3;
  int unaff_s4;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *unaff_s7;
  undefined *puVar13;
  code *pcVar14;
  undefined1 *puVar15;
  undefined4 in_HW_ULR;
  undefined8 uVar16;
  undefined1 *puStack_1b88;
  undefined1 *puStack_1b80;
  undefined1 *puStack_1b7c;
  int iStack_1b78;
  code *pcStack_1b74;
  int *piStack_1b70;
  int iStack_1b6c;
  int iStack_1b68;
  int *piStack_1b64;
  int iStack_1b60;
  int iStack_1b5c;
  int iStack_1b4c;
  uint uStack_1b48;
  undefined4 uStack_1b44;
  uint uStack_1b40;
  undefined1 auStack_1b3c [12];
  undefined4 uStack_1b30;
  undefined4 uStack_1b2c;
  undefined4 uStack_1b28;
  undefined4 uStack_1b24;
  undefined1 *puStack_1b1c;
  undefined4 uStack_1b18;
  undefined4 uStack_1b14;
  int *piStack_1b10;
  undefined2 uStack_1b0c;
  undefined2 uStack_1b0a;
  undefined2 uStack_1b08;
  undefined2 uStack_1b06;
  undefined4 uStack_1a90;
  undefined1 auStack_1a88 [32];
  undefined1 auStack_1a68 [64];
  undefined1 auStack_1a28 [64];
  undefined1 auStack_19e8 [128];
  undefined1 auStack_1968 [256];
  undefined1 auStack_1868 [256];
  undefined1 auStack_1768 [5];
  undefined1 auStack_1763 [2];
  undefined1 auStack_1761 [249];
  undefined1 auStack_1668 [512];
  undefined1 auStack_1468 [512];
  undefined1 auStack_1268 [540];
  undefined4 uStack_104c;
  undefined1 uStack_1048;
  int iStack_4c;
  
  piVar9 = (int *)PTR_004802a0;
  uVar1 = CONCAT44(iStack_1b68,iStack_1b6c);
  iVar8 = getHWRegister(in_HW_ULR);
  iVar8 = *(int *)(iVar8 + -0x7060);
  SYNC(0);
  if (*(int *)(PTR_004802a0 + -0x2db4) != 0) {
    SYNC(0);
    if (iVar8 != *(int *)(PTR_004802a0 + -0x2db4)) {
      do {
        syscall(0);
        syscall(0);
      } while( true );
    }
LAB_004001cc:
    *in_zero = 0;
    pcVar14 = (code *)trap(0);
    (*pcVar14)();
  }
  *(int *)(PTR_004802a0 + -0x2db4) = iVar8;
  SYNC(0);
  if (iVar8 == 0) goto LAB_004001cc;
  (*(code *)PTR_FUN_004802a4)();
  (*(code *)PTR_FUN_004802a8)();
  (*(code *)PTR_FUN_004802ac)();
  puVar13 = PTR_FUN_004802b0;
  (*(code *)PTR_FUN_004802b0)();
  piVar10 = *(int **)(puVar13 + 0x800ac);
  iStack_4c = *piVar10;
  FUN_0041f770();
  if ((0 < (int)param_1) && (*piVar9 != 0)) {
    FUN_0041aee4();
  }
  FUN_0041af60();
  (**(code **)(puVar13 + 0x800a0))(0xd,1);
  (**(code **)(puVar13 + 0x800b8))(&piStack_1b10,0,0x88);
  uStack_1b14 = *(int *)(puVar13 + 0x800c0) + 0x1538;
  uStack_1a90 = 0x10000000;
  (**(code **)(puVar13 + 0x800bc))(0xb,&uStack_1b14,0);
  (**(code **)(puVar13 + 0x800bc))(6,&uStack_1b14,0);
  (**(code **)(puVar13 + 0x800bc))(10,&uStack_1b14,0);
  (**(code **)(puVar13 + 0x800bc))(8,&uStack_1b14,0);
  (**(code **)(puVar13 + 0x800bc))(4,&uStack_1b14,0);
  iVar8 = (**(code **)(puVar13 + 0x800c4))();
  if (iVar8 < 0) {
LAB_004012c0:
    uVar3 = 1;
  }
  else {
    if (iVar8 == 0) {
      iVar8 = (**(code **)(puVar13 + 0x800c8))();
      if ((iVar8 < 0) || (iVar8 = (**(code **)(puVar13 + 0x800c4))(), iVar8 < 0)) goto LAB_004012c0;
      if (iVar8 == 0) {
        (**(code **)(puVar13 + 0x800cc))(0);
        iVar8 = (**(code **)(puVar13 + 0x800d0))(*(int *)(puVar13 + 0x800d4) + -0x7684);
        if (iVar8 < 0) goto LAB_004012c0;
        param_1 = (undefined4 *)
                  (**(code **)(puVar13 + 0x800d8))(*(int *)(puVar13 + 0x800dc) + 0x3fe0,2);
        if (-1 < (int)param_1) {
          (**(code **)(puVar13 + 0x800e0))(param_1,0);
          (**(code **)(puVar13 + 0x800e0))(param_1,1);
          (**(code **)(puVar13 + 0x800e0))(param_1,2);
          if (2 < (int)param_1) {
            (**(code **)(puVar13 + 0x800e4))(param_1);
          }
        }
        (**(code **)(puVar13 + 0x800a0))(0x12,1);
        FUN_0041e1f4();
        iVar8 = FUN_00405608(0xbbe6);
        unaff_s3 = *(int **)(puVar13 + 0x80140);
        *unaff_s3 = iVar8;
        if (-1 < iVar8) {
          uVar3 = (**(code **)(puVar13 + 0x800f0))();
          FUN_0041e320(uVar3);
          iVar8 = FUN_0041e638();
          if (iVar8 == 0) {
            FUN_00403de4(auStack_1a68,0x40);
            iVar5 = (**(code **)(puVar13 + 0x80100))(0x54);
            iVar8 = 1;
            if (0 < iVar5) {
              iVar8 = iVar5;
            }
            unaff_s2 = (int *)(**(code **)(puVar13 + 0x80100))(0x55);
            uVar6 = (**(code **)(puVar13 + 0x80100))(0x1e);
            iVar5 = 0;
            if (0 < (int)unaff_s2) {
              if (0 < (int)uVar6) {
                iVar5 = (int)(ZEXT48(unaff_s2) * (ulonglong)uVar6 >> 0x20) * 0x1000 +
                        ((uint)(ZEXT48(unaff_s2) * (ulonglong)uVar6) >> 0x14);
              }
            }
            puStack_1b7c = auStack_1968;
            (**(code **)(puVar13 + 0x80104))
                      (puStack_1b7c,0x100,*(int *)(puVar13 + 0x800dc) + 0x3fec,auStack_1a68,iVar8,
                       iVar5,100);
            puStack_1b80 = auStack_1b3c;
            FUN_00405838(puStack_1b80,0);
            unaff_s4 = *(int *)(puVar13 + 0x800dc);
            pcStack_1b74 = (code *)(*(int *)(puVar13 + 0x800c0) + 0x1490);
            iStack_1b5c = *(int *)(puVar13 + 0x800dc);
            iStack_1b78 = unaff_s4 + 0x40f8;
            goto LAB_004005e8;
          }
        }
      }
    }
    uVar3 = 0;
  }
  if (iStack_4c == *piVar10) {
    return uVar3;
  }
LAB_004007ac:
  (**(code **)(puVar13 + 0x8013c))();
LAB_004007b8:
  iVar8 = (**(code **)(puVar13 + 0x80134))(puStack_1b88,*(int *)(puVar13 + 0x800dc) + 0x400c);
  if (iVar8 != 0) goto LAB_00400704;
  if (*(int *)(*(int *)(puVar13 + 0x80140) + 0xe70) == 0) {
    pcVar14 = *(code **)(puVar13 + 0x800c4);
    *(undefined4 *)(*(int *)(puVar13 + 0x80140) + 0xe70) = 1;
    iVar8 = (*pcVar14)();
    if ((iVar8 < 1) && (iVar8 != -1)) {
      if (-1 < *unaff_s3) {
        (**(code **)(puVar13 + 0x800e4))();
        *unaff_s3 = -1;
      }
      FUN_0041e390();
      FUN_0041bfa8();
      FUN_0041c4f8();
      FUN_0041f720();
      FUN_0040c55c();
      goto LAB_0040079c;
    }
  }
  uVar6 = FUN_0040575c();
  piVar9 = (int *)((uVar6 & 0xf) + 10);
  iStack_1b60 = *(int *)(puVar13 + 0x800dc) + 0x4010;
  uVar1 = 0;
LAB_004008a8:
  do {
    pcVar14 = *(code **)(puVar13 + 0x8015c);
LAB_004008ac:
    while( true ) {
      do {
        iStack_1b68 = (int)((ulonglong)uVar1 >> 0x20);
        iStack_1b6c = (int)uVar1;
        uVar16 = (*pcVar14)(0);
        piVar4 = (int *)((int)(int *)uVar16 - iStack_1b6c);
        iVar8 = ((int)((ulonglong)uVar16 >> 0x20) - iStack_1b68) - (uint)((int *)uVar16 < piVar4);
        if ((-1 < iVar8) && (((int)piVar9 >> 0x1f != iVar8 || (piVar9 <= piVar4)))) {
          uStack_104c = 0x474e4950;
          uStack_1048 = 0;
          iVar8 = FUN_00402e50(param_1,&uStack_104c,4);
          if (iVar8 < 0) goto LAB_00400704;
          uVar6 = FUN_0040575c();
          piVar9 = (int *)((uVar6 & 0xf) + 10);
          uVar1 = uVar16;
        }
        uStack_1b30 = 1;
        uStack_1b2c = 0;
        uStack_1b28 = 0;
        uStack_1b24 = 0;
        (**(code **)(puVar13 + 0x80160))(param_1,0xffff,0x42,&uStack_1b30,0x10);
        iVar8 = FUN_00402efc(param_1,puStack_1b88,0xff,piStack_1b70);
        if (iVar8 != 0) goto LAB_004008a8;
        pcVar14 = *(code **)(puVar13 + 0x8015c);
      } while (iStack_1b4c == 0);
      pcVar14 = *(code **)(puVar13 + 0x80164);
      auStack_1768[iStack_1b4c] = 0;
      unaff_s7 = (int *)(*pcVar14)(puStack_1b88,iStack_1b60,7);
      if (unaff_s7 != (int *)0x0) break;
      (**(code **)(puVar13 + 0x800b8))(auStack_1268,0,0x20);
      puVar12 = &uStack_104c;
      (**(code **)(puVar13 + 0x800b8))(puVar12,0,0x100);
      uStack_1b48 = 0;
      uStack_1b44 = 0;
      uStack_1b40 = 0;
      iVar8 = (**(code **)(puVar13 + 0x80168))
                        (auStack_1761,*(int *)(puVar13 + 0x800dc) + 0x4018,auStack_1268,puVar12,
                         &uStack_1b48,&uStack_1b44,&uStack_1b40);
      if (iVar8 < 4) goto LAB_004008a8;
      iVar8 = *(int *)(puVar13 + 0x80140);
      unaff_s2 = (int *)(iVar8 + 0xe74);
      piVar4 = unaff_s2;
      do {
        if (0 < piVar4[1]) {
          iVar5 = (**(code **)(puVar13 + 0x8016c))(piVar4[1],0);
          if (iVar5 == 0) {
            unaff_s7 = (int *)0x1;
          }
          else {
            piVar4[1] = 0;
            *piVar4 = 0;
          }
        }
        piVar4 = piVar4 + 2;
      } while (piVar4 != (int *)(iVar8 + 0x1074));
      pcVar14 = *(code **)(puVar13 + 0x8015c);
      piStack_1b64 = unaff_s2;
      if (unaff_s7 == (int *)0x0) {
        uVar6 = (**(code **)(puVar13 + 0x800c4))();
        if (uVar6 == 0) {
          if (-1 < *unaff_s3) {
            (**(code **)(puVar13 + 0x800e4))();
            *unaff_s3 = -1;
          }
          param_1 = (undefined4 *)FUN_0040b1cc(puVar12);
          iVar8 = (**(code **)(puVar13 + 0x80134))
                            (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4034);
          if (iVar8 == 0) {
            uVar6 = uStack_1b48 & 0xffff;
            pcVar14 = *(code **)(puVar13 + 0x80174);
            puVar12 = param_1;
LAB_00400b34:
            (*pcVar14)(puVar12,uVar6,uStack_1b44);
          }
          else {
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4040);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80178);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x404c);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x8017c);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4058);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80180);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x405c);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80184);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4064);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80188);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x406c);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x8018c);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4078);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80190);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4084);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80194);
              puVar12 = param_1;
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x4090);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x80198);
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x409c);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x8019c);
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x40a8);
            if (iVar8 == 0) {
              uVar6 = uStack_1b48 & 0xffff;
              pcVar14 = *(code **)(puVar13 + 0x801a0);
              goto LAB_00400b34;
            }
            iVar8 = (**(code **)(puVar13 + 0x80134))
                              (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x40b4);
            if ((iVar8 == 0) ||
               (iVar8 = (**(code **)(puVar13 + 0x80134))
                                  (auStack_1268,*(int *)(puVar13 + 0x800dc) + 0x40b8), iVar8 == 0))
            {
              FUN_004052b4(auStack_1268,puVar12,uStack_1b48 & 0xffff,uStack_1b44);
            }
          }
          iVar8 = **(int **)(puVar13 + 0x800ac);
          goto LAB_004007a4;
        }
        goto LAB_00400dcc;
      }
    }
    iVar8 = (**(code **)(puVar13 + 0x80164))(puStack_1b88,*(int *)(puVar13 + 0x800dc) + 0x40c0,5);
    if (iVar8 == 0) {
      iVar8 = (**(code **)(puVar13 + 0x801a8))(auStack_1763);
      piVar11 = (int *)(*(int *)(puVar13 + 0x80140) + 0xe74);
      piVar4 = (int *)(*(int *)(puVar13 + 0x80140) + 0x1074);
      do {
        if ((0 < piVar11[1]) && ((iVar8 == 0 || (*piVar11 == iVar8)))) {
          (**(code **)(puVar13 + 0x8016c))(piVar11[1],9);
          *piVar11 = 0;
          piVar11[1] = 0;
          piStack_1b64 = piVar4;
        }
        piVar11 = piVar11 + 2;
        pcVar14 = *(code **)(puVar13 + 0x8015c);
      } while (piVar11 != piVar4);
      goto LAB_004008ac;
    }
    iVar8 = (**(code **)(puVar13 + 0x80134))(puStack_1b88,*(int *)(puVar13 + 0x800dc) + 0x40c8);
    if (iVar8 != 0) goto LAB_004008a8;
    iVar8 = *(int *)(puVar13 + 0x80140);
    puVar12 = (undefined4 *)(iVar8 + 0xe74);
    do {
      if (0 < (int)puVar12[1]) {
        (**(code **)(puVar13 + 0x8016c))(puVar12[1],9);
        *puVar12 = 0;
        puVar12[1] = 0;
      }
      puVar12 = puVar12 + 2;
    } while (puVar12 != (undefined4 *)(iVar8 + 0x1074));
    (**(code **)(puVar13 + 0x800b8))(auStack_19e8,0,0x80);
    (*pcStack_1b74)(auStack_19e8);
    (**(code **)(puVar13 + 0x800b8))(auStack_1a88,0,0x20);
    FUN_00403de4(auStack_1a88,0x20);
    (**(code **)(puVar13 + 0x800b8))(auStack_1668,0,0x200);
    iVar5 = *(int *)(puVar13 + 0x800dc);
    iVar8 = (**(code **)(puVar13 + 0x801ac))(iVar5 + 0x40d0,auStack_1668,0x1ff);
    if (0 < iVar8) {
      auStack_1668[iVar8] = 0;
    }
    puVar7 = (undefined1 *)FUN_00403b20(auStack_1a88);
    iVar8 = (**(code **)(puVar13 + 0x801b4))(auStack_1668,*(int *)(puVar13 + 0x800dc) + 0x40e0);
    puVar15 = puVar7;
    if (iVar8 != 0) {
      puVar15 = auStack_1a28;
      (**(code **)(puVar13 + 0x80104))(puVar15,0x40,*(int *)(puVar13 + 0x800dc) + 0x40ec,puVar7);
    }
    iVar8 = FUN_00404f44(puVar15,unaff_s4 + 0x40f8);
    if ((iVar8 < 1) && (iVar8 = FUN_00404550(auStack_19e8,0xe34,puVar15,iStack_1b78), iVar8 < 1)) {
      pcVar14 = *(code **)(puVar13 + 0x8015c);
      goto LAB_004008ac;
    }
    iVar8 = FUN_00404e60(iStack_1b78);
    if (iVar8 != 0) {
      (**(code **)(puVar13 + 0x800e4))(param_1);
      FUN_0041c4ac();
      FUN_0041c840();
      (**(code **)(puVar13 + 0x800b8))(auStack_1468,0,0x200);
      iVar8 = (**(code **)(puVar13 + 0x801ac))(iVar5 + 0x40d0,auStack_1468,0x1ff);
      if (iVar8 < 1) goto LAB_00400704;
      pcVar14 = *(code **)(puVar13 + 0x800d8);
      auStack_1468[iVar8] = 0;
      iVar8 = (*pcVar14)(auStack_1468,0);
      if (iVar8 != -1) {
        uStack_1b40 = 0;
        iVar5 = (**(code **)(puVar13 + 0x801c8))(iVar8,0x40046601,&uStack_1b40);
        if (iVar5 == 0) {
          uStack_1b40 = uStack_1b40 & 0xffffffcf;
          (**(code **)(puVar13 + 0x801c8))(iVar8,0x80046602,&uStack_1b40);
        }
        (**(code **)(puVar13 + 0x800e4))(iVar8);
      }
      (**(code **)(puVar13 + 0x80104))
                (auStack_1268,0x21c,*(int *)(puVar13 + 0x800dc) + 0x410c,auStack_1468);
      (**(code **)(puVar13 + 0x801cc))(auStack_1468,auStack_1268);
      unaff_s7 = (int *)(**(code **)(puVar13 + 0x800d8))(unaff_s4 + 0x40f8,0);
      unaff_s2 = (int *)(**(code **)(puVar13 + 0x800d8))(auStack_1468,0x301,0x1ed);
      if ((int)unaff_s7 < 0) {
        if (-1 < (int)unaff_s2) {
          pcVar14 = *(code **)(puVar13 + 0x800e4);
          piVar9 = unaff_s2;
          goto LAB_00401188;
        }
      }
      else {
        if (-1 < (int)unaff_s2) {
          while (iVar8 = (**(code **)(puVar13 + 0x801dc))(unaff_s7,&uStack_104c,0x1000), 0 < iVar8)
          {
            (**(code **)(puVar13 + 0x801d8))(unaff_s2,&uStack_104c,iVar8);
          }
          (**(code **)(puVar13 + 0x800e4))(unaff_s7);
          (**(code **)(puVar13 + 0x800e4))(unaff_s2);
          (**(code **)(puVar13 + 0x801d0))(unaff_s4 + 0x40f8);
          (**(code **)(puVar13 + 0x801d0))(auStack_1268);
          uStack_1b18 = 0;
          pcVar14 = *(code **)(puVar13 + 0x801e0);
          puStack_1b1c = auStack_1468;
          if (-1 < **(int **)(puVar13 + 0x80140)) {
            (**(code **)(puVar13 + 0x800e4))();
            pcVar14 = *(code **)(puVar13 + 0x801e0);
          }
          (*pcVar14)(auStack_1468,&puStack_1b1c);
          goto LAB_00401294;
        }
        pcVar14 = *(code **)(puVar13 + 0x800e4);
        piVar9 = unaff_s7;
LAB_00401188:
        (*pcVar14)(piVar9);
      }
      (**(code **)(puVar13 + 0x801cc))(auStack_1268,auStack_1468);
      (**(code **)(puVar13 + 0x801d0))(unaff_s4 + 0x40f8);
LAB_00401294:
      pcVar14 = *(code **)(puVar13 + 0x800e4);
LAB_00400708:
      (*pcVar14)(param_1);
      (**(code **)(puVar13 + 0x8012c))(5);
LAB_004005e8:
      do {
        (*pcStack_1b74)(auStack_1868);
        piVar9 = (int *)FUN_00403e44();
        (**(code **)(puVar13 + 0x800b8))(auStack_1868,0,0x100);
        if ((piVar9 != (int *)0x0) &&
           (param_1 = (undefined4 *)(**(code **)(puVar13 + 0x80114))(2,2,0), -1 < (int)param_1)) {
          piStack_1b10 = (int *)0x0;
          uStack_1b0c = 0;
          uStack_1b0a = 0;
          uStack_1b08 = 0;
          uStack_1b06 = 0;
          uStack_1b14 = 2;
          uVar2 = (**(code **)(puVar13 + 0x80118))(0x1a6f);
          uStack_1b14 = CONCAT22(uVar2,(undefined2)uStack_1b14);
          piStack_1b10 = piVar9;
          iVar8 = (**(code **)(puVar13 + 0x8011c))(param_1,&uStack_1b14,0x10);
          if (-1 < iVar8) goto LAB_004006c8;
          (**(code **)(puVar13 + 0x800e4))(param_1);
        }
        FUN_00405854(puStack_1b80,0);
      } while( true );
    }
    (**(code **)(puVar13 + 0x801d0))(iStack_1b78);
  } while( true );
LAB_004006c8:
  FUN_0040594c(puStack_1b80);
  uVar3 = (**(code **)(puVar13 + 0x80124))(puStack_1b7c);
  iVar8 = FUN_00402e50(param_1,puStack_1b7c,uVar3);
  if (-1 < iVar8) {
    piStack_1b70 = &iStack_1b4c;
    puStack_1b88 = auStack_1768;
    iStack_1b4c = 0;
    iVar8 = FUN_00402efc(param_1,puStack_1b88,0xff,piStack_1b70);
    if (-1 < iVar8) goto code_r0x0040075c;
  }
LAB_00400704:
  pcVar14 = *(code **)(puVar13 + 0x800e4);
  goto LAB_00400708;
code_r0x0040075c:
  pcVar14 = *(code **)(puVar13 + 0x80134);
  auStack_1768[iStack_1b4c] = 0;
  iVar8 = (*pcVar14)(puStack_1b88,iStack_1b5c + 0x4000);
  if (iVar8 != 0) goto LAB_004007b8;
  (**(code **)(puVar13 + 0x800e4))(param_1);
LAB_0040079c:
  iVar8 = *piVar10;
LAB_004007a4:
  if (iStack_4c != iVar8) goto LAB_004007ac;
  uVar6 = (**(code **)(puVar13 + 0x80138))(0);
LAB_00400dcc:
  if ((int)uVar6 < 1) goto LAB_004008a8;
  pcVar14 = *(code **)(puVar13 + 0x8015c);
  piVar4 = unaff_s7;
  if (0 < (int)uStack_1b40) {
    do {
      unaff_s7 = (int *)((int)piVar4 + 1);
      if (unaff_s2[1] == 0) {
        piStack_1b64[(int)piVar4 * 2] = uStack_1b40;
        (piStack_1b64 + (int)piVar4 * 2)[1] = uVar6;
        unaff_s7 = piVar4;
        goto LAB_004008a8;
      }
      unaff_s2 = unaff_s2 + 2;
      piVar4 = unaff_s7;
    } while (unaff_s7 != (int *)0x40);
    pcVar14 = *(code **)(puVar13 + 0x8015c);
  }
  goto LAB_004008ac;
}

// ---- FUN_00400218 @ 00400218 ----

undefined4 FUN_00400218(undefined4 *param_1,int *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int *piVar11;
  int *unaff_s2;
  int *unaff_s3;
  undefined *unaff_s4;
  undefined4 *puVar12;
  int *unaff_s7;
  code *pcVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  undefined1 *local_1b68;
  undefined1 *local_1b60;
  undefined1 *local_1b5c;
  undefined *local_1b58;
  code *local_1b54;
  int *local_1b50;
  int local_1b4c;
  int local_1b48;
  int *local_1b44;
  undefined *local_1b40;
  undefined *local_1b3c;
  int local_1b2c;
  uint local_1b28;
  undefined4 local_1b24;
  uint local_1b20;
  undefined1 auStack_1b1c [12];
  undefined4 local_1b10;
  undefined4 local_1b0c;
  undefined4 local_1b08;
  undefined4 local_1b04;
  undefined1 *local_1afc;
  undefined4 local_1af8;
  undefined4 local_1af4;
  int *local_1af0;
  undefined2 local_1aec;
  undefined2 local_1aea;
  undefined2 local_1ae8;
  undefined2 local_1ae6;
  undefined4 local_1a70;
  undefined1 auStack_1a68 [32];
  undefined1 auStack_1a48 [64];
  undefined1 auStack_1a08 [64];
  undefined1 auStack_19c8 [128];
  undefined1 auStack_1948 [256];
  undefined1 auStack_1848 [256];
  undefined1 auStack_1748 [5];
  undefined1 auStack_1743 [2];
  undefined1 auStack_1741 [249];
  undefined1 auStack_1648 [512];
  undefined1 auStack_1448 [512];
  undefined1 auStack_1248 [540];
  undefined4 local_102c;
  undefined1 local_1028;
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  uVar1 = CONCAT44(local_1b48,local_1b4c);
  local_2c = *(int *)PTR_DAT_004802c4;
  FUN_0041f770();
  if ((0 < (int)param_1) && (*param_2 != 0)) {
    FUN_0041aee4();
  }
  FUN_0041af60();
  (*(code *)PTR_FUN_004802b8)(0xd,1);
  (*(code *)PTR_FUN_004802d0)(&local_1af0,0,0x88);
  local_1af4 = PTR_Elf32_Ehdr_004802d8 + 0x1538;
  local_1a70 = 0x10000000;
  (*(code *)PTR_FUN_004802d4)(0xb,&local_1af4,0);
  (*(code *)PTR_FUN_004802d4)(6,&local_1af4,0);
  (*(code *)PTR_FUN_004802d4)(10,&local_1af4,0);
  (*(code *)PTR_FUN_004802d4)(8,&local_1af4,0);
  (*(code *)PTR_FUN_004802d4)(4,&local_1af4,0);
  iVar5 = (*(code *)PTR_FUN_004802dc)();
  if (iVar5 < 0) {
LAB_004012c0:
    uVar6 = 1;
  }
  else {
    if (iVar5 == 0) {
      iVar5 = (*(code *)PTR_FUN_004802e0)();
      if ((iVar5 < 0) || (iVar5 = (*(code *)PTR_FUN_004802dc)(), iVar5 < 0)) goto LAB_004012c0;
      if (iVar5 == 0) {
        (*(code *)PTR_FUN_004802e4)(0);
        iVar5 = (*(code *)PTR_FUN_004802e8)
                          (PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x7684);
        if (iVar5 < 0) goto LAB_004012c0;
        param_1 = (undefined4 *)(*(code *)PTR_FUN_004802f0)(PTR_LAB_004802f4 + 0x3fe0,2);
        if (-1 < (int)param_1) {
          (*(code *)PTR_FUN_004802f8)(param_1,0);
          (*(code *)PTR_FUN_004802f8)(param_1,1);
          (*(code *)PTR_FUN_004802f8)(param_1,2);
          if (2 < (int)param_1) {
            (*(code *)PTR_FUN_004802fc)(param_1);
          }
        }
        (*(code *)PTR_FUN_004802b8)(0x12,1);
        FUN_0041e1f4();
        iVar5 = FUN_00405608(0xbbe6);
        unaff_s3 = (int *)PTR_DAT_00480358;
        *(int *)PTR_DAT_00480358 = iVar5;
        if (-1 < iVar5) {
          uVar6 = (*(code *)PTR_FUN_00480308)();
          FUN_0041e320(uVar6);
          iVar5 = FUN_0041e638();
          if (iVar5 == 0) {
            FUN_00403de4(auStack_1a48,0x40);
            iVar10 = (*(code *)PTR_FUN_00480318)(0x54);
            iVar5 = 1;
            if (0 < iVar10) {
              iVar5 = iVar10;
            }
            unaff_s2 = (int *)(*(code *)PTR_FUN_00480318)(0x55);
            uVar8 = (*(code *)PTR_FUN_00480318)(0x1e);
            iVar10 = 0;
            if (0 < (int)unaff_s2) {
              if (0 < (int)uVar8) {
                iVar10 = (int)(ZEXT48(unaff_s2) * (ulonglong)uVar8 >> 0x20) * 0x1000 +
                         ((uint)(ZEXT48(unaff_s2) * (ulonglong)uVar8) >> 0x14);
              }
            }
            local_1b5c = auStack_1948;
            (*(code *)PTR_FUN_0048031c)
                      (local_1b5c,0x100,PTR_LAB_004802f4 + 0x3fec,auStack_1a48,iVar5,iVar10,100);
            local_1b60 = auStack_1b1c;
            FUN_00405838(local_1b60,0);
            local_1b54 = (code *)(PTR_Elf32_Ehdr_004802d8 + 0x1490);
            local_1b3c = PTR_LAB_004802f4;
            local_1b58 = PTR_LAB_004802f4 + 0x40f8;
            unaff_s4 = PTR_LAB_004802f4;
            goto LAB_004005e8;
          }
        }
      }
    }
    uVar6 = 0;
  }
  if (local_2c == *(int *)puVar2) {
    return uVar6;
  }
LAB_004007ac:
  (*(code *)PTR_FUN_00480354)();
LAB_004007b8:
  iVar5 = (*(code *)PTR_FUN_0048034c)(local_1b68,PTR_LAB_004802f4 + 0x400c);
  puVar3 = PTR_FUN_004802dc;
  if (iVar5 != 0) goto LAB_00400708;
  if (*(int *)(PTR_DAT_00480358 + 0xe70) == 0) {
    *(undefined4 *)(PTR_DAT_00480358 + 0xe70) = 1;
    iVar5 = (*(code *)puVar3)();
    if ((iVar5 < 1) && (iVar5 != -1)) {
      if (-1 < *unaff_s3) {
        (*(code *)PTR_FUN_004802fc)();
        *unaff_s3 = -1;
      }
      FUN_0041e390();
      FUN_0041bfa8();
      FUN_0041c4f8();
      FUN_0041f720();
      FUN_0040c55c();
      goto LAB_0040079c;
    }
  }
  uVar8 = FUN_0040575c();
  param_2 = (int *)((uVar8 & 0xf) + 10);
  local_1b40 = PTR_LAB_004802f4 + 0x4010;
  uVar1 = 0;
LAB_004008ac:
  do {
    do {
      local_1b48 = (int)((ulonglong)uVar1 >> 0x20);
      local_1b4c = (int)uVar1;
      uVar16 = (*(code *)PTR_FUN_00480374)(0);
      piVar7 = (int *)((int)(int *)uVar16 - local_1b4c);
      iVar5 = ((int)((ulonglong)uVar16 >> 0x20) - local_1b48) - (uint)((int *)uVar16 < piVar7);
      if ((-1 < iVar5) && (((int)param_2 >> 0x1f != iVar5 || (param_2 <= piVar7)))) {
        local_102c = 0x474e4950;
        local_1028 = 0;
        iVar5 = FUN_00402e50(param_1,&local_102c,4);
        if (iVar5 < 0) goto LAB_00400708;
        uVar8 = FUN_0040575c();
        param_2 = (int *)((uVar8 & 0xf) + 10);
        uVar1 = uVar16;
      }
      local_1b10 = 1;
      local_1b0c = 0;
      local_1b08 = 0;
      local_1b04 = 0;
      (*(code *)PTR_FUN_00480378)(param_1,0xffff,0x42,&local_1b10,0x10);
      iVar5 = FUN_00402efc(param_1,local_1b68,0xff,local_1b50);
    } while ((iVar5 != 0) || (local_1b2c == 0));
    auStack_1748[local_1b2c] = 0;
    unaff_s7 = (int *)(*(code *)PTR_FUN_0048037c)(local_1b68,local_1b40,7);
    if (unaff_s7 != (int *)0x0) {
      iVar5 = (*(code *)PTR_FUN_0048037c)(local_1b68,PTR_LAB_004802f4 + 0x40c0,5);
      if (iVar5 == 0) {
        iVar5 = (*(code *)PTR_FUN_004803c0)(auStack_1743);
        piVar11 = (int *)(PTR_DAT_00480358 + 0xe74);
        piVar7 = (int *)(PTR_DAT_00480358 + 0x1074);
        do {
          if ((0 < piVar11[1]) && ((iVar5 == 0 || (*piVar11 == iVar5)))) {
            (*(code *)PTR_FUN_00480384)(piVar11[1],9);
            *piVar11 = 0;
            piVar11[1] = 0;
            local_1b44 = piVar7;
          }
          piVar11 = piVar11 + 2;
        } while (piVar11 != piVar7);
      }
      else {
        iVar5 = (*(code *)PTR_FUN_0048034c)(local_1b68,PTR_LAB_004802f4 + 0x40c8);
        if (iVar5 == 0) {
          puVar12 = (undefined4 *)(PTR_DAT_00480358 + 0xe74);
          puVar14 = (undefined4 *)(PTR_DAT_00480358 + 0x1074);
          do {
            if (0 < (int)puVar12[1]) {
              (*(code *)PTR_FUN_00480384)(puVar12[1],9);
              *puVar12 = 0;
              puVar12[1] = 0;
            }
            puVar12 = puVar12 + 2;
          } while (puVar12 != puVar14);
          (*(code *)PTR_FUN_004802d0)(auStack_19c8,0,0x80);
          (*local_1b54)(auStack_19c8);
          (*(code *)PTR_FUN_004802d0)(auStack_1a68,0,0x20);
          FUN_00403de4(auStack_1a68,0x20);
          (*(code *)PTR_FUN_004802d0)(auStack_1648,0,0x200);
          puVar3 = PTR_LAB_004802f4;
          iVar5 = (*(code *)PTR_FUN_004803c4)(PTR_LAB_004802f4 + 0x40d0,auStack_1648,0x1ff);
          if (0 < iVar5) {
            auStack_1648[iVar5] = 0;
          }
          puVar9 = (undefined1 *)FUN_00403b20(auStack_1a68);
          iVar5 = (*(code *)PTR_FUN_004803cc)(auStack_1648,PTR_LAB_004802f4 + 0x40e0);
          puVar15 = puVar9;
          if (iVar5 != 0) {
            puVar15 = auStack_1a08;
            (*(code *)PTR_FUN_0048031c)(puVar15,0x40,PTR_LAB_004802f4 + 0x40ec,puVar9);
          }
          iVar5 = FUN_00404f44(puVar15,unaff_s4 + 0x40f8);
          if ((0 < iVar5) ||
             (iVar5 = FUN_00404550(auStack_19c8,0xe34,puVar15,local_1b58), 0 < iVar5)) {
            iVar5 = FUN_00404e60(local_1b58);
            if (iVar5 != 0) {
              (*(code *)PTR_FUN_004802fc)(param_1);
              FUN_0041c4ac();
              FUN_0041c840();
              (*(code *)PTR_FUN_004802d0)(auStack_1448,0,0x200);
              iVar5 = (*(code *)PTR_FUN_004803c4)(puVar3 + 0x40d0,auStack_1448,0x1ff);
              if (iVar5 < 1) goto LAB_00400708;
              auStack_1448[iVar5] = 0;
              iVar5 = (*(code *)PTR_FUN_004802f0)(auStack_1448,0);
              if (iVar5 != -1) {
                local_1b20 = 0;
                iVar10 = (*(code *)PTR_FUN_004803e0)(iVar5,0x40046601,&local_1b20);
                if (iVar10 == 0) {
                  local_1b20 = local_1b20 & 0xffffffcf;
                  (*(code *)PTR_FUN_004803e0)(iVar5,0x80046602,&local_1b20);
                }
                (*(code *)PTR_FUN_004802fc)(iVar5);
              }
              (*(code *)PTR_FUN_0048031c)(auStack_1248,0x21c,PTR_LAB_004802f4 + 0x410c,auStack_1448)
              ;
              (*(code *)PTR_FUN_004803e4)(auStack_1448,auStack_1248);
              unaff_s7 = (int *)(*(code *)PTR_FUN_004802f0)(unaff_s4 + 0x40f8,0);
              unaff_s2 = (int *)(*(code *)PTR_FUN_004802f0)(auStack_1448,0x301,0x1ed);
              if ((int)unaff_s7 < 0) {
                piVar7 = unaff_s2;
                if (-1 < (int)unaff_s2) goto LAB_00401188;
              }
              else {
                piVar7 = unaff_s7;
                if (-1 < (int)unaff_s2) {
                  while (iVar5 = (*(code *)PTR_FUN_004803f4)(unaff_s7,&local_102c,0x1000), 0 < iVar5
                        ) {
                    (*(code *)PTR_FUN_004803f0)(unaff_s2,&local_102c,iVar5);
                  }
                  (*(code *)PTR_FUN_004802fc)(unaff_s7);
                  (*(code *)PTR_FUN_004802fc)(unaff_s2);
                  (*(code *)PTR_FUN_004803e8)(unaff_s4 + 0x40f8);
                  (*(code *)PTR_FUN_004803e8)(auStack_1248);
                  local_1af8 = 0;
                  local_1afc = auStack_1448;
                  if (-1 < *(int *)PTR_DAT_00480358) {
                    (*(code *)PTR_FUN_004802fc)();
                  }
                  (*(code *)PTR_FUN_004803f8)(auStack_1448,&local_1afc);
                  goto LAB_00400708;
                }
LAB_00401188:
                (*(code *)PTR_FUN_004802fc)(piVar7);
              }
              (*(code *)PTR_FUN_004803e4)(auStack_1248,auStack_1448);
              (*(code *)PTR_FUN_004803e8)(unaff_s4 + 0x40f8);
LAB_00400708:
              (*(code *)PTR_FUN_004802fc)(param_1);
              (*(code *)PTR_FUN_00480344)(5);
LAB_004005e8:
              do {
                (*local_1b54)(auStack_1848);
                param_2 = (int *)FUN_00403e44();
                (*(code *)PTR_FUN_004802d0)(auStack_1848,0,0x100);
                if ((param_2 != (int *)0x0) &&
                   (param_1 = (undefined4 *)(*(code *)PTR_FUN_0048032c)(2,2,0), -1 < (int)param_1))
                {
                  local_1af0 = (int *)0x0;
                  local_1aec = 0;
                  local_1aea = 0;
                  local_1ae8 = 0;
                  local_1ae6 = 0;
                  local_1af4 = (undefined *)0x2;
                  uVar4 = (*(code *)PTR_FUN_00480330)(0x1a6f);
                  local_1af4 = (undefined *)CONCAT22(uVar4,(undefined2)local_1af4);
                  local_1af0 = param_2;
                  iVar5 = (*(code *)PTR_FUN_00480334)(param_1,&local_1af4,0x10);
                  if (-1 < iVar5) goto LAB_004006c8;
                  (*(code *)PTR_FUN_004802fc)(param_1);
                }
                FUN_00405854(local_1b60,0);
              } while( true );
            }
            (*(code *)PTR_FUN_004803e8)(local_1b58);
          }
        }
      }
      goto LAB_004008ac;
    }
    (*(code *)PTR_FUN_004802d0)(auStack_1248,0,0x20);
    puVar12 = &local_102c;
    (*(code *)PTR_FUN_004802d0)(puVar12,0,0x100);
    local_1b28 = 0;
    local_1b24 = 0;
    local_1b20 = 0;
    iVar5 = (*(code *)PTR_FUN_00480380)
                      (auStack_1741,PTR_LAB_004802f4 + 0x4018,auStack_1248,puVar12,&local_1b28,
                       &local_1b24,&local_1b20);
    if (3 < iVar5) {
      unaff_s2 = (int *)(PTR_DAT_00480358 + 0xe74);
      piVar11 = (int *)(PTR_DAT_00480358 + 0x1074);
      piVar7 = unaff_s2;
      do {
        if (0 < piVar7[1]) {
          iVar5 = (*(code *)PTR_FUN_00480384)(piVar7[1],0);
          if (iVar5 == 0) {
            unaff_s7 = (int *)0x1;
          }
          else {
            piVar7[1] = 0;
            *piVar7 = 0;
          }
        }
        piVar7 = piVar7 + 2;
      } while (piVar7 != piVar11);
      local_1b44 = unaff_s2;
      if (unaff_s7 == (int *)0x0) {
        uVar8 = (*(code *)PTR_FUN_004802dc)();
        if (uVar8 == 0) {
          if (-1 < *unaff_s3) {
            (*(code *)PTR_FUN_004802fc)();
            *unaff_s3 = -1;
          }
          param_1 = (undefined4 *)FUN_0040b1cc(puVar12);
          iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x4034);
          if (iVar5 == 0) {
            uVar8 = local_1b28 & 0xffff;
            puVar12 = param_1;
            pcVar13 = (code *)PTR_FUN_0048038c;
LAB_00400b34:
            (*pcVar13)(puVar12,uVar8,local_1b24);
          }
          else {
            iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x4040);
            if (iVar5 == 0) {
              uVar8 = local_1b28 & 0xffff;
              puVar12 = param_1;
              pcVar13 = (code *)PTR_FUN_00480390;
              goto LAB_00400b34;
            }
            iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x404c);
            if (iVar5 == 0) {
              uVar8 = local_1b28 & 0xffff;
              puVar12 = param_1;
              pcVar13 = (code *)PTR_FUN_00480394;
              goto LAB_00400b34;
            }
            iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x4058);
            if (iVar5 == 0) {
              uVar8 = local_1b28 & 0xffff;
              puVar12 = param_1;
              pcVar13 = (code *)PTR_FUN_00480398;
              goto LAB_00400b34;
            }
            iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x405c);
            if (iVar5 == 0) {
              uVar8 = local_1b28 & 0xffff;
              puVar12 = param_1;
              pcVar13 = (code *)PTR_FUN_0048039c;
              goto LAB_00400b34;
            }
            iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x4064);
            if (iVar5 == 0) {
              uVar8 = local_1b28 & 0xffff;
              puVar12 = param_1;
              pcVar13 = (code *)PTR_FUN_004803a0;
              goto LAB_00400b34;
            }
            iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x406c);
            if (iVar5 == 0) {
              uVar8 = local_1b28 & 0xffff;
              puVar12 = param_1;
              pcVar13 = (code *)PTR_FUN_004803a4;
              goto LAB_00400b34;
            }
            iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x4078);
            if (iVar5 == 0) {
              uVar8 = local_1b28 & 0xffff;
              puVar12 = param_1;
              pcVar13 = (code *)PTR_FUN_004803a8;
              goto LAB_00400b34;
            }
            iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x4084);
            if (iVar5 == 0) {
              uVar8 = local_1b28 & 0xffff;
              puVar12 = param_1;
              pcVar13 = (code *)PTR_FUN_004803ac;
              goto LAB_00400b34;
            }
            iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x4090);
            if (iVar5 == 0) {
              uVar8 = local_1b28 & 0xffff;
              pcVar13 = (code *)PTR_FUN_004803b0;
              goto LAB_00400b34;
            }
            iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x409c);
            if (iVar5 == 0) {
              uVar8 = local_1b28 & 0xffff;
              pcVar13 = (code *)PTR_FUN_004803b4;
              goto LAB_00400b34;
            }
            iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x40a8);
            if (iVar5 == 0) {
              uVar8 = local_1b28 & 0xffff;
              pcVar13 = (code *)PTR_FUN_004803b8;
              goto LAB_00400b34;
            }
            iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x40b4);
            if ((iVar5 == 0) ||
               (iVar5 = (*(code *)PTR_FUN_0048034c)(auStack_1248,PTR_LAB_004802f4 + 0x40b8),
               iVar5 == 0)) {
              FUN_004052b4(auStack_1248,puVar12,local_1b28 & 0xffff,local_1b24);
            }
          }
          iVar5 = *(int *)PTR_DAT_004802c4;
          goto LAB_004007a4;
        }
        goto LAB_00400dcc;
      }
    }
  } while( true );
LAB_004006c8:
  FUN_0040594c(local_1b60);
  uVar6 = (*(code *)PTR_FUN_0048033c)(local_1b5c);
  iVar5 = FUN_00402e50(param_1,local_1b5c,uVar6);
  if (iVar5 < 0) goto LAB_00400708;
  local_1b50 = &local_1b2c;
  local_1b68 = auStack_1748;
  local_1b2c = 0;
  iVar5 = FUN_00402efc(param_1,local_1b68,0xff,local_1b50);
  if (-1 < iVar5) goto code_r0x0040075c;
  goto LAB_00400708;
code_r0x0040075c:
  auStack_1748[local_1b2c] = 0;
  iVar5 = (*(code *)PTR_FUN_0048034c)(local_1b68,local_1b3c + 0x4000);
  if (iVar5 == 0) {
    (*(code *)PTR_FUN_004802fc)(param_1);
LAB_0040079c:
    iVar5 = *(int *)puVar2;
LAB_004007a4:
    if (local_2c != iVar5) goto LAB_004007ac;
    uVar8 = (*(code *)PTR_FUN_00480350)(0);
LAB_00400dcc:
    if ((0 < (int)uVar8) && (piVar7 = unaff_s7, 0 < (int)local_1b20)) {
      do {
        unaff_s7 = (int *)((int)piVar7 + 1);
        if (unaff_s2[1] == 0) {
          local_1b44[(int)piVar7 * 2] = local_1b20;
          (local_1b44 + (int)piVar7 * 2)[1] = uVar8;
          unaff_s7 = piVar7;
          break;
        }
        unaff_s2 = unaff_s2 + 2;
        piVar7 = unaff_s7;
      } while (unaff_s7 != (int *)0x40);
    }
    goto LAB_004008ac;
  }
  goto LAB_004007b8;
}

// ---- entry @ 004012d0 ----
void processEntry entry(void)

{
  FUN_004012e4();
  halt_baddata();
}

// ---- FUN_004012e4 @ 004012e4 ----

void FUN_004012e4(void)

{
  code *pcVar1;
  int *unaff_retaddr;
  undefined1 local_res0 [16];
  
  pcVar1 = (code *)((int)unaff_retaddr + (unaff_retaddr[1] - *unaff_retaddr));
  (*pcVar1)(local_res0,(int)unaff_retaddr + (unaff_retaddr[2] - *unaff_retaddr));
  (**(code **)(pcVar1 + 0x7ef7c))
            (*(undefined4 *)(pcVar1 + 0x7ef84),*(undefined4 *)register0x00000074,
             (undefined4 *)((int)register0x00000074 + 4),*(undefined4 *)(pcVar1 + 0x7ef80),
             *(undefined4 *)(pcVar1 + 0x7ef78),0,pcVar1 + 0x86f60);
  return;
}

// ---- FUN_00401360 @ 00401360 ----
void FUN_00401360(void)

{
  return;
}

// ---- FUN_00401398 @ 00401398 ----
void FUN_00401398(void)

{
  return;
}

// ---- FUN_004013e4 @ 004013e4 ----

void FUN_004013e4(void)

{
  if (DAT_00480e50 == '\0') {
    FUN_00401360();
    if (DAT_00480e44 != (code *)0x0) {
      (*DAT_00480e44)(&cie_00464bac);
    }
    DAT_00480e50 = '\x01';
  }
  return;
}

// ---- FUN_00401444 @ 00401444 ----

void FUN_00401444(void)

{
  if (PTR_00480e38 != (undefined *)0x0) {
    (*(code *)PTR_00480e38)(&cie_00464bac,&DAT_00480e54);
  }
  FUN_00401398();
  return;
}

// ---- FUN_00401490 @ 00401490 ----

void FUN_00401490(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  byte *pbVar7;
  
  puVar6 = PTR_s_lt_target_004802b4 + 0x18f4;
  iVar3 = 0;
  uVar4 = 0xe384e06c;
  uVar5 = 0x3d295e83;
  do {
    pbVar7 = (byte *)(param_1 + iVar3);
    uVar5 = uVar5 * 0x41c64e6d + 0x3039;
    uVar4 = uVar4 * 0x41c64e6d + 0x3039;
    uVar1 = ((iVar3 + 0x1d) * iVar3 + 0x3bU ^ (uint)(byte)puVar6[4] ^ uVar5 >> 0x10) & 0xff ^
            uVar4 >> 8;
    uVar2 = iVar3 + 2U & 7;
    iVar3 = iVar3 + 1;
    *pbVar7 = ~((byte)(uVar1 << uVar2) | (byte)((uVar1 & 0xff) >> (-uVar2 & 7)));
    puVar6 = puVar6 + 1;
  } while (iVar3 != 0xf);
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}

// ---- FUN_00401538 @ 00401538 ----

void FUN_00401538(undefined4 param_1)

{
  (*(code *)PTR_FUN_004802b8)(param_1,0);
  (*(code *)PTR_LAB_004802bc)(param_1);
  return;
}

// ---- FUN_00401578 @ 00401578 ----

void FUN_00401578(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  byte *pbVar5;
  
  puVar3 = PTR_s_lt_target_004802b4;
  iVar4 = 0;
  do {
    iVar1 = iVar4 + 0x1988;
    iVar2 = iVar4 + 0x19a8;
    pbVar5 = (byte *)(param_1 + iVar4);
    iVar4 = iVar4 + 1;
    *pbVar5 = puVar3[iVar1] ^ puVar3[iVar2];
  } while (iVar4 != 0x20);
  return;
}

// ---- FUN_004015c8 @ 004015c8 ----

void FUN_004015c8(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = param_1 + param_2;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    *param_1 = 0;
  }
  return;
}

// ---- FUN_004015e8 @ 004015e8 ----

void FUN_004015e8(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  uVar1 = *param_1;
  *param_1 = uVar1 + uVar2;
  uVar1 = uVar1 + uVar2 ^ *param_4;
  uVar1 = uVar1 * 0x10000 + (uVar1 >> 0x10);
  *param_4 = uVar1;
  uVar1 = uVar1 + *param_3;
  *param_3 = uVar1;
  uVar1 = uVar1 ^ *param_2;
  uVar1 = uVar1 * 0x1000 + (uVar1 >> 0x14);
  *param_2 = uVar1;
  uVar1 = uVar1 + *param_1;
  *param_1 = uVar1;
  uVar1 = uVar1 ^ *param_4;
  uVar1 = uVar1 * 0x100 + (uVar1 >> 0x18);
  *param_4 = uVar1;
  uVar1 = uVar1 + *param_3;
  *param_3 = uVar1;
  uVar1 = uVar1 ^ *param_2;
  *param_2 = (uVar1 >> 0x19) + uVar1 * 0x80;
  return;
}

// ---- FUN_00401680 @ 00401680 ----

void FUN_00401680(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar9 = 0;
  puVar1 = param_1;
  do {
    uVar2 = *puVar1 + 0x10000;
    uVar3 = (uint)(uVar2 < *puVar1) + puVar1[1];
    iVar8 = uVar3 * 0x10000 + (uVar2 >> 0x10);
    uVar6 = iVar8 - 1;
    uVar10 = uVar9 ^ 0xf;
    iVar7 = ((int)uVar3 >> 0x10) - (uint)(iVar8 == 0);
    iVar8 = iVar7;
    uVar11 = uVar6;
    if (uVar10 != 0) {
      uVar11 = 0;
      iVar8 = 0;
    }
    uVar9 = uVar9 + 1;
    uVar12 = (uint)((ulonglong)uVar11 * 0x25);
    uVar4 = uVar9;
    if (uVar10 == 0) {
      uVar4 = 0;
    }
    *puVar1 = uVar2;
    uVar6 = uVar6 + uVar12;
    puVar5 = param_1 + uVar4 * 2;
    puVar1[1] = uVar3;
    uVar4 = *puVar5;
    uVar10 = uVar4 + uVar6;
    *puVar5 = uVar10;
    puVar5[1] = (uint)(uVar10 < uVar4) +
                puVar5[1] +
                (uint)(uVar6 < uVar12) +
                iVar7 + iVar8 * 0x25 + (int)((ulonglong)uVar11 * 0x25 >> 0x20);
    uVar6 = *puVar1;
    uVar11 = uVar6 - (uVar2 & 0xffff0000);
    *puVar1 = uVar11;
    puVar1[1] = (puVar1[1] - uVar3) - (uint)(uVar6 < uVar11);
    puVar1 = puVar1 + 2;
  } while (uVar9 != 0x10);
  return;
}

// ---- FUN_00401784 @ 00401784 ----

void FUN_00401784(uint *param_1,uint *param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  puVar4 = param_2;
  do {
    uVar2 = param_1[1];
    uVar6 = puVar4[1];
    uVar7 = uVar2;
    uVar8 = *param_1;
    if ((param_3 & 1) != 0) {
      uVar7 = uVar6;
      uVar8 = *puVar4;
    }
    uVar3 = *param_1 ^ *puVar4;
    lVar1 = (ulonglong)uVar3 * (ulonglong)param_3;
    param_1[1] = uVar7;
    *param_1 = uVar8;
    puVar5 = puVar4 + 2;
    *puVar4 = *puVar4 ^ (uint)lVar1;
    puVar4[1] = puVar4[1] ^
                ((int)param_3 >> 0x1f) * uVar3 + (uVar2 ^ uVar6) * param_3 +
                (int)((ulonglong)lVar1 >> 0x20);
    param_1 = param_1 + 2;
    puVar4 = puVar5;
  } while (puVar5 != param_2 + 0x20);
  return;
}

// ---- FUN_00401810 @ 00401810 ----

void FUN_00401810(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  
  iVar1 = 0;
  do {
    uVar2 = *(uint *)(param_2 + iVar1);
    uVar4 = ((uint *)(param_2 + iVar1))[1];
    iVar6 = ((int *)(param_3 + iVar1))[1];
    uVar3 = uVar2 + *(int *)(param_3 + iVar1);
    puVar5 = (uint *)(param_1 + iVar1);
    iVar1 = iVar1 + 8;
    *puVar5 = uVar3;
    puVar5[1] = (uint)(uVar3 < uVar2) + uVar4 + iVar6;
  } while (iVar1 != 0x80);
  return;
}

// ---- FUN_0040185c @ 0040185c ----

void FUN_0040185c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  
  iVar1 = 0;
  do {
    uVar4 = *(uint *)(param_2 + iVar1);
    uVar2 = ((uint *)(param_2 + iVar1))[1];
    iVar6 = ((int *)(param_3 + iVar1))[1];
    uVar3 = uVar4 - *(int *)(param_3 + iVar1);
    puVar5 = (uint *)(param_1 + iVar1);
    iVar1 = iVar1 + 8;
    *puVar5 = uVar3;
    puVar5[1] = (uVar2 - iVar6) - (uint)(uVar4 < uVar3);
  } while (iVar1 != 0x80);
  return;
}

// ---- FUN_004018a8 @ 004018a8 ----

void FUN_004018a8(undefined4 param_1,int param_2,uint *param_3)

{
  longlong lVar1;
  undefined *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_118 [252];
  int local_1c;
  
  puVar2 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  puVar3 = (uint *)(*(code *)PTR_FUN_004802d0)(auStack_118,0,0xf8);
  iVar9 = 0;
  puVar4 = puVar3;
  do {
    puVar5 = (uint *)(param_2 + iVar9 * 8);
    uVar11 = *puVar5;
    uVar13 = puVar5[1];
    puVar5 = puVar4;
    puVar8 = param_3;
    do {
      uVar6 = puVar8[1];
      uVar10 = *puVar8;
      lVar1 = (ulonglong)uVar10 * (ulonglong)uVar11;
      puVar8 = puVar8 + 2;
      uVar7 = *puVar5;
      uVar12 = uVar7 + (int)lVar1;
      *puVar5 = uVar12;
      puVar5[1] = (uint)(uVar12 < uVar7) +
                  puVar5[1] + uVar6 * uVar11 + uVar10 * uVar13 + (int)((ulonglong)lVar1 >> 0x20);
      puVar5 = puVar5 + 2;
    } while (param_3 + 0x20 != puVar8);
    iVar9 = iVar9 + 1;
    puVar4 = puVar4 + 2;
  } while (iVar9 != 0x10);
  puVar4 = puVar3;
  do {
    uVar11 = *puVar4;
    puVar5 = puVar4 + 2;
    uVar13 = uVar11 + (int)((ulonglong)puVar4[0x20] * 0x26);
    *puVar4 = uVar13;
    puVar4[1] = (uint)(uVar13 < uVar11) +
                puVar4[1] + puVar4[0x21] * 0x26 + (int)((ulonglong)puVar4[0x20] * 0x26 >> 0x20);
    puVar4 = puVar5;
  } while (puVar3 + 0x1e != puVar5);
  (*(code *)PTR_FUN_004803fc)(param_1,puVar3,0x80);
  FUN_00401680(param_1);
  if (local_1c != *(int *)puVar2) {
    (*(code *)PTR_FUN_00480354)();
  }
  FUN_00401680();
  return;
}

// ---- FUN_00401a34 @ 00401a34 ----

void FUN_00401a34(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_004802f0)(PTR_LAB_004802f4 + 0x4114,0);
  if (-1 < iVar1) {
    (*(code *)PTR_FUN_004803f4)(iVar1,param_1,param_2);
    (*(code *)PTR_FUN_004802fc)(iVar1);
    return;
  }
  return;
}

// ---- FUN_00401ab8 @ 00401ab8 ----

void FUN_00401ab8(byte *param_1,undefined4 *param_2,int param_3,int param_4,uint param_5)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  byte *extraout_v1;
  byte *pbVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int local_ec [16];
  int local_ac;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  byte local_6c [64];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar10 = 0;
  do {
    pbVar6 = param_1;
    iVar8 = param_3;
    if (param_5 <= uVar10) {
      FUN_004015c8(local_ec,0x40);
      FUN_004015c8(local_6c,0x40);
      if (local_2c == *(int *)puVar1) {
        return;
      }
      (*(code *)PTR_FUN_00480354)();
      pbVar6 = extraout_v1;
      iVar8 = param_3;
    }
    local_ec[0] = 0x61707865;
    local_ec[1] = 0x3320646e;
    local_ec[2] = 0x79622d32;
    local_ec[3] = 0x6b206574;
    piVar7 = local_ec;
    do {
      pbVar5 = pbVar6 + 4;
      piVar7[4] = (uint)pbVar6[1] << 8 | (uint)pbVar6[2] << 0x10 | (uint)*pbVar6 |
                  (uint)pbVar6[3] << 0x18;
      pbVar6 = pbVar5;
      piVar7 = piVar7 + 1;
    } while (pbVar5 != param_1 + 0x20);
    param_3 = iVar8 + 1;
    piVar7 = &local_ac;
    local_ec[0xd] = *param_2;
    local_ec[0xe] = param_2[1];
    local_ec[0xf] = param_2[2];
    local_ec[0xc] = iVar8;
    (*(code *)PTR_FUN_004803fc)(piVar7,local_ec,0x40);
    iVar8 = 10;
    do {
      FUN_004015e8(piVar7,auStack_9c,auStack_8c,auStack_7c);
      FUN_004015e8(auStack_a8,auStack_98,auStack_88,auStack_78);
      FUN_004015e8(auStack_a4,auStack_94,auStack_84,auStack_74);
      FUN_004015e8(auStack_a0,auStack_90,auStack_80,auStack_70);
      FUN_004015e8(piVar7,auStack_98,auStack_84);
      FUN_004015e8(auStack_a8,auStack_94,auStack_80,auStack_7c);
      FUN_004015e8(auStack_a4,auStack_90,auStack_8c,auStack_78);
      iVar8 = iVar8 + -1;
      FUN_004015e8(auStack_a0,auStack_9c,auStack_88,auStack_74);
    } while (iVar8 != 0);
    iVar8 = 0;
    pbVar6 = local_6c;
    do {
      piVar2 = (int *)((int)local_ec + iVar8);
      iVar8 = iVar8 + 4;
      iVar3 = *piVar2 + *piVar7;
      *piVar7 = iVar3;
      *pbVar6 = (byte)iVar3;
      pbVar6[1] = (byte)((uint)iVar3 >> 8);
      pbVar6[2] = (byte)((uint)iVar3 >> 0x10);
      pbVar6[3] = (byte)((uint)iVar3 >> 0x18);
      piVar7 = piVar7 + 1;
      pbVar6 = pbVar6 + 4;
    } while (iVar8 != 0x40);
    uVar4 = param_5 - uVar10;
    if (0x40 < uVar4) {
      uVar4 = 0x40;
    }
    pbVar6 = (byte *)(param_4 + uVar10);
    uVar9 = 0;
    do {
      pbVar5 = local_6c + uVar9;
      uVar9 = uVar9 + 1;
      *pbVar6 = *pbVar5 ^ *pbVar6;
      pbVar6 = pbVar6 + 1;
    } while (uVar4 != uVar9);
    uVar10 = uVar10 + 0x40;
  } while( true );
}

// ---- FUN_00401dc0 @ 00401dc0 ----

void FUN_00401dc0(undefined1 *param_1,int param_2,uint param_3,uint *param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint extraout_v1;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  code *pcVar28;
  uint uVar29;
  int local_d4;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_2c;
  
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar29 = *param_4 & 0xfffffff;
  uVar24 = ((uint)(*(byte *)((int)param_4 + 3) >> 2) | (uint)(byte)param_4[1] << 6 |
            (uint)*(byte *)((int)param_4 + 5) << 0xe | (uint)*(byte *)((int)param_4 + 6) << 0x16) &
           0xffffffc;
  uVar25 = (uint)*(byte *)((int)param_4 + 10) << 2 | (uint)*(byte *)((int)param_4 + 0xb) << 10 |
           (uint)(byte)param_4[3] << 0x12;
  uVar26 = (uint)*(byte *)((int)param_4 + 7) << 4 | (uint)(*(byte *)((int)param_4 + 6) >> 4) |
           (uint)(byte)param_4[2] << 0xc | (uint)*(byte *)((int)param_4 + 9) << 0x14;
  uVar27 = (uint)*(byte *)((int)param_4 + 0xe) << 8 | (uint)*(byte *)((int)param_4 + 0xf) << 0x10 |
           (uint)*(byte *)((int)param_4 + 0xd);
  uVar17 = uVar26 * 5;
  uVar7 = uVar25 * 5;
  uVar11 = uVar27 * 5;
  uVar20 = 0;
  uVar21 = 0;
  uVar22 = 0;
  uVar23 = 0;
  uVar18 = 0;
  do {
    pcVar28 = (code *)PTR_FUN_004802d0;
    if (param_3 == 0) {
      uVar22 = (uVar23 >> 0x1a) + uVar22;
      uVar13 = uVar22 & 0x3ffffff;
      uVar21 = (uVar22 >> 0x1a) + uVar21;
      uVar15 = uVar21 & 0x3ffffff;
      uVar20 = (uVar21 >> 0x1a) + uVar20;
      uVar16 = uVar20 & 0x3ffffff;
      uVar18 = (-(uVar20 >> 0x1a) & 5) + uVar18;
      uVar22 = uVar18 & 0x3ffffff;
      uVar19 = uVar22 + 5;
      uVar7 = (uVar18 >> 0x1a) + (uVar23 & 0x3ffffff);
      uVar20 = (uVar19 >> 0x1a) + uVar7;
      uVar11 = (uVar20 >> 0x1a) + uVar13;
      uVar21 = (uVar11 >> 0x1a) + uVar15;
      uVar10 = (uVar21 >> 0x1a) + uVar16 + 0xfc000000;
      uVar18 = (int)uVar10 >> 0x1f;
      uVar17 = 0xffffffff - uVar18;
      uVar12 = uVar20 & uVar17 & 0x3ffffff | uVar18 & uVar7;
      uVar22 = uVar18 & uVar22;
      uVar7 = uVar11 & uVar17 & 0x3ffffff | uVar18 & uVar13;
      uVar20 = uVar12 << 0x1a | uVar19 & uVar17 & 0x3ffffff | uVar22;
      uVar21 = uVar21 & uVar17;
      uVar13 = uVar21 & 0x3ffffff | uVar18 & uVar15;
      uVar11 = uVar7 >> 0xc;
      uVar14 = param_4[4] + uVar20;
      uVar12 = uVar7 << 0x14 | uVar12 >> 6;
      uVar15 = uVar12 + param_4[5];
      uVar19 = uVar15 + (uVar14 < uVar20);
      uVar18 = uVar18 & uVar16;
      uVar7 = uVar13 >> 0x12;
      uVar16 = uVar13 << 0xe | uVar11;
      uVar13 = uVar16 + param_4[6];
      uVar15 = uVar13 + (uint)(uVar19 < uVar15) + (uint)(uVar15 < uVar12);
      uVar12 = param_4[7];
      param_1[1] = (char)(uVar14 >> 8);
      param_1[2] = (char)(uVar14 >> 0x10);
      param_1[5] = (char)(uVar19 >> 8);
      param_1[6] = (char)(uVar19 >> 0x10);
      iVar8 = ((uVar10 & uVar17 | uVar18) << 8 | uVar7) + uVar12 +
              (uint)(uVar15 < uVar13) + (uint)(uVar13 < uVar16);
      param_1[9] = (char)(uVar15 >> 8);
      param_1[10] = (char)(uVar15 >> 0x10);
      param_1[0xc] = (char)iVar8;
      param_1[0xd] = (char)((uint)iVar8 >> 8);
      param_1[0xf] = (char)((uint)iVar8 >> 0x18);
      puVar6 = PTR_DAT_004802c4;
      *param_1 = (char)uVar14;
      param_1[4] = (char)uVar19;
      param_1[8] = (char)uVar15;
      param_1[3] = (char)(uVar14 >> 0x18);
      param_1[7] = (char)(uVar19 >> 0x18);
      param_1[0xb] = (char)(uVar15 >> 0x18);
      param_1[0xe] = (char)((uint)iVar8 >> 0x10);
      if (local_2c == *(int *)puVar6) {
        return;
      }
      pcVar28 = (code *)PTR_FUN_00480354;
      (*(code *)PTR_FUN_00480354)();
      param_3 = extraout_v1;
    }
    uVar12 = 0x10;
    if (param_3 < 0x11) {
      uVar12 = param_3;
    }
    uVar9 = (*pcVar28)();
    (*(code *)PTR_FUN_004803fc)(uVar9,param_2,uVar12);
    *(undefined1 *)((int)&local_b8 + uVar12) = 1;
    uVar23 = uVar23 + local_b4;
    uVar13 = uVar21 + local_ac;
    uVar18 = uVar18 + local_b8;
    uVar22 = uVar22 + local_b0;
    uVar1 = ((ulonglong)uVar23 * (ulonglong)uVar11 & 0xffffffff00000000) +
            ((ulonglong)uVar23 * (ulonglong)uVar11 & 0xffffffff) +
            (ulonglong)uVar18 * (ulonglong)uVar29;
    uVar1 = (uVar1 & 0xffffffff00000000) + (uVar1 & 0xffffffff) +
            (ulonglong)uVar13 * (ulonglong)uVar17;
    uVar20 = (param_3 < 0x10 ^ 1) + uVar20;
    uVar1 = (uVar1 & 0xffffffff00000000) + (uVar1 & 0xffffffff) +
            (ulonglong)uVar22 * (ulonglong)uVar7;
    lVar2 = (uVar1 & 0xffffffff00000000) + (uVar1 & 0xffffffff) +
            (ulonglong)uVar20 * (ulonglong)(uVar24 * 5);
    uVar10 = (uint)lVar2;
    uVar1 = ((ulonglong)uVar29 * (ulonglong)uVar23 & 0xffffffff00000000) +
            ((ulonglong)uVar29 * (ulonglong)uVar23 & 0xffffffff) +
            (ulonglong)uVar18 * (ulonglong)uVar24;
    uVar1 = (uVar1 & 0xffffffff00000000) + (uVar1 & 0xffffffff) +
            (ulonglong)uVar13 * (ulonglong)uVar7;
    uVar1 = (uVar1 & 0xffffffff00000000) + (uVar1 & 0xffffffff) +
            (ulonglong)uVar11 * (ulonglong)uVar22;
    uVar3 = ((ulonglong)uVar23 * (ulonglong)uVar24 & 0xffffffff00000000) +
            ((ulonglong)uVar23 * (ulonglong)uVar24 & 0xffffffff) +
            (ulonglong)uVar18 * (ulonglong)uVar26;
    uVar3 = (uVar3 & 0xffffffff00000000) + (uVar3 & 0xffffffff) +
            (ulonglong)uVar11 * (ulonglong)uVar13;
    uVar3 = (uVar3 & 0xffffffff00000000) + (uVar3 & 0xffffffff) +
            (ulonglong)uVar29 * (ulonglong)uVar22;
    uVar4 = ((ulonglong)uVar23 * (ulonglong)uVar26 & 0xffffffff00000000) +
            ((ulonglong)uVar23 * (ulonglong)uVar26 & 0xffffffff) +
            (ulonglong)uVar18 * (ulonglong)uVar25;
    uVar4 = (uVar4 & 0xffffffff00000000) + (uVar4 & 0xffffffff) +
            (ulonglong)uVar29 * (ulonglong)uVar13;
    uVar4 = (uVar4 & 0xffffffff00000000) + (uVar4 & 0xffffffff) +
            (ulonglong)uVar22 * (ulonglong)uVar24;
    uVar5 = ((ulonglong)uVar23 * (ulonglong)uVar25 & 0xffffffff00000000) +
            ((ulonglong)uVar23 * (ulonglong)uVar25 & 0xffffffff) +
            (ulonglong)uVar18 * (ulonglong)uVar27;
    uVar5 = (uVar5 & 0xffffffff00000000) + (uVar5 & 0xffffffff) +
            (ulonglong)uVar13 * (ulonglong)uVar24;
    lVar2 = (uVar1 & 0xffffffff00000000) + (uVar1 & 0xffffffff) +
            (ulonglong)uVar17 * (ulonglong)uVar20 +
            (ulonglong)((int)((ulonglong)lVar2 >> 0x20) * 0x40 + (uVar10 >> 0x1a));
    uVar23 = (uint)lVar2;
    lVar2 = (uVar3 & 0xffffffff00000000) + (uVar3 & 0xffffffff) +
            (ulonglong)uVar7 * (ulonglong)uVar20 +
            (ulonglong)((int)((ulonglong)lVar2 >> 0x20) * 0x40 + (uVar23 >> 0x1a));
    uVar18 = (uint)lVar2;
    uVar1 = (uVar5 & 0xffffffff00000000) + (uVar5 & 0xffffffff) +
            (ulonglong)uVar22 * (ulonglong)uVar26;
    uVar22 = uVar18 & 0x3ffffff;
    uVar13 = (int)((ulonglong)lVar2 >> 0x20) * 0x40 + (uVar18 >> 0x1a);
    uVar18 = uVar13 + uVar21;
    local_d4 = (int)((uVar4 & 0xffffffff00000000) + (uVar4 & 0xffffffff) +
                     (ulonglong)uVar11 * (ulonglong)uVar20 >> 0x20);
    uVar21 = uVar18 & 0x3ffffff;
    lVar2 = (uVar1 & 0xffffffff00000000) + (uVar1 & 0xffffffff) +
            (ulonglong)uVar29 * (ulonglong)uVar20 +
            (ulonglong)(((uint)(uVar18 < uVar13) + local_d4) * 0x40 + (uVar18 >> 0x1a));
    uVar18 = (uint)lVar2;
    uVar20 = uVar18 & 0x3ffffff;
    uVar13 = ((int)((ulonglong)lVar2 >> 0x20) * 0x40 + (uVar18 >> 0x1a)) * 5 + (uVar10 & 0x3ffffff);
    uVar18 = uVar13 & 0x3ffffff;
    uVar23 = (uVar13 >> 0x1a) + (uVar23 & 0x3ffffff);
    param_2 = param_2 + uVar12;
    param_3 = param_3 - uVar12;
  } while( true );
}

// ---- FUN_0040234c @ 0040234c ----

void FUN_0040234c(undefined4 param_1,undefined1 *param_2,byte *param_3)

{
  byte bVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined *puVar4;
  uint uVar5;
  uint *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  uint local_4d0 [30];
  uint local_458;
  undefined4 local_454;
  undefined4 local_450;
  undefined4 local_44c;
  undefined1 auStack_448 [120];
  undefined1 auStack_3d0 [128];
  undefined1 auStack_350 [128];
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined1 auStack_2c8 [120];
  undefined1 auStack_250 [128];
  undefined1 auStack_1d0 [128];
  uint local_150 [28];
  uint local_e0 [3];
  undefined4 local_d4;
  uint local_d0;
  int local_cc;
  uint local_c8 [28];
  int local_58;
  byte local_4c [31];
  byte local_2d;
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  (*(code *)PTR_FUN_004803fc)(local_4c,param_1,0x20);
  local_4c[0] = local_4c[0] & 0xf8;
  local_2d = local_2d & 0x7f | 0x40;
  pbVar12 = param_3 + 0x20;
  puVar9 = local_4d0;
  do {
    bVar1 = param_3[1];
    uVar10 = (uint)bVar1 * 0x100 + (uint)*param_3;
    param_3 = param_3 + 2;
    *puVar9 = uVar10;
    puVar9[1] = (uint)(uVar10 < (uint)bVar1 * 0x100);
    puVar9 = puVar9 + 2;
  } while (pbVar12 != param_3);
  local_458 = local_458 & 0x7fff;
  local_454 = 0;
  (*(code *)PTR_FUN_004803fc)(auStack_3d0,local_4d0,0x80);
  (*(code *)PTR_FUN_004802d0)(auStack_350,0,0x80);
  (*(code *)PTR_FUN_004802d0)(auStack_448,0,0x78);
  (*(code *)PTR_FUN_004802d0)(auStack_2c8,0,0x78);
  local_2d0 = 1;
  local_450 = 1;
  pcVar3 = (code *)(PTR_Elf32_Ehdr_004802d8 + 0x1810);
  puVar4 = PTR_s_lt_target_004802b4 + 0x1908;
  local_2cc = 0;
  local_44c = 0;
  uVar10 = 0xfe;
  do {
    uVar5 = (int)(uint)local_4c[(int)uVar10 >> 3] >> (uVar10 & 7) & 1;
    FUN_00401784(&local_450,auStack_3d0,uVar5);
    FUN_00401784(auStack_350,&local_2d0);
    (*pcVar3)(auStack_250,&local_450,auStack_350);
    FUN_0040185c(&local_450);
    (*pcVar3)(auStack_350,auStack_3d0,&local_2d0);
    FUN_0040185c(auStack_3d0);
    FUN_004018a8(&local_2d0,auStack_250,auStack_250);
    FUN_004018a8(auStack_1d0,&local_450,&local_450);
    FUN_004018a8(&local_450,auStack_350,&local_450);
    FUN_004018a8(auStack_350,auStack_3d0,auStack_250);
    (*pcVar3)(auStack_250,&local_450,auStack_350);
    FUN_0040185c(&local_450);
    FUN_004018a8(auStack_3d0);
    FUN_0040185c(auStack_350,&local_2d0,auStack_1d0);
    FUN_004018a8(&local_450,auStack_350,puVar4);
    (*pcVar3)(&local_450,&local_450,&local_2d0);
    FUN_004018a8(auStack_350,auStack_350,&local_450);
    FUN_004018a8(&local_450,&local_2d0,auStack_1d0);
    FUN_004018a8(&local_2d0,auStack_3d0,local_4d0);
    FUN_004018a8(auStack_3d0,auStack_250);
    FUN_00401784(&local_450,auStack_3d0,uVar5);
    FUN_00401784(auStack_350,&local_2d0);
    uVar10 = uVar10 - 1;
  } while (uVar10 != 0xffffffff);
  uVar10 = 0xfb;
  (*(code *)PTR_FUN_004803fc)(&local_d0,auStack_350,0x80);
  do {
    for (; FUN_004018a8(&local_d0,&local_d0,&local_d0), (uVar10 & 0xfffffffd) == 0;
        uVar10 = uVar10 - 1) {
    }
    uVar10 = uVar10 - 1;
    FUN_004018a8(&local_d0,&local_d0,auStack_350);
  } while (uVar10 != 0xfffffffd);
  (*(code *)PTR_FUN_004803fc)(auStack_350,&local_d0,0x80);
  FUN_004018a8(&local_450,&local_450,auStack_350);
  (*(code *)PTR_FUN_004803fc)(&local_d0,&local_450,0x80);
  iVar16 = 2;
  FUN_00401680(&local_d0);
  FUN_00401680();
  FUN_00401680();
  puVar9 = local_e0;
  iVar15 = -0xffff;
  do {
    local_150[1] = (uint)(local_d0 - 0xffed < local_d0) + local_cc + -1;
    local_150[0] = local_d0 - 0xffed;
    puVar6 = local_150;
    puVar14 = &local_d0;
    do {
      uVar10 = puVar14[2];
      uVar5 = puVar14[3];
      uVar13 = uVar10 + iVar15;
      uVar11 = uVar13 - (*puVar6 >> 0x10 & 1);
      puVar6[2] = uVar11;
      puVar6[3] = ((uint)(uVar13 < uVar10) + (uVar5 - 1)) - (uint)(uVar13 < uVar11);
      *puVar6 = *puVar6 & 0xffff;
      puVar6[1] = 0;
      puVar6 = puVar6 + 2;
      puVar14 = puVar14 + 2;
    } while (puVar9 != puVar6);
    uVar10 = (local_58 + -0x7fff) - (local_e0[0] >> 0x10 & 1);
    local_e0[0] = local_e0[0] & 0xffff;
    local_e0[2] = uVar10 & 0xffff;
    local_e0[1] = 0;
    local_d4 = 0;
    puVar6 = &local_d0;
    FUN_00401784(&local_d0,local_150,uVar10 >> 0x10 & 1 ^ 1);
    if (iVar16 == 1) {
      puVar7 = param_2;
      do {
        uVar10 = *puVar6;
        puVar8 = puVar7 + 2;
        *puVar7 = (char)uVar10;
        puVar7[1] = (char)(uVar10 >> 8);
        puVar6 = puVar6 + 2;
        puVar7 = puVar8;
      } while (param_2 + 0x20 != puVar8);
      FUN_004015c8(local_4c,0x20);
      if (local_2c == *(int *)puVar2) {
        return;
      }
      (*(code *)PTR_FUN_00480354)();
    }
    iVar16 = 1;
  } while( true );
}

// ---- FUN_004028e0 @ 004028e0 ----

int FUN_004028e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte local_108d;
  undefined4 local_108c;
  undefined4 local_1088;
  undefined4 local_1084;
  undefined1 auStack_1080 [16];
  undefined1 auStack_1070 [32];
  undefined4 local_1050;
  undefined4 local_104c;
  undefined4 local_1048;
  int local_1044;
  byte local_1040;
  undefined1 local_103f;
  undefined1 auStack_103e [18];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  FUN_00401a34(&local_108c,0xc);
  local_108d = 0;
  FUN_00401a34(&local_108d,1);
  uVar6 = (uint)local_108d;
  local_108d = (byte)(uVar6 & 0x3f);
  (*(code *)PTR_FUN_004802d0)(auStack_1070,0,0x20);
  puVar2 = PTR_FUN_00480400;
  FUN_00401ab8(param_4,&local_108c,0,auStack_1070,0x20);
  uVar6 = (uVar6 & 0x3f) + param_3;
  if (uVar6 < 0x1001) goto LAB_00402a1c;
  puVar3 = (undefined1 *)(*(code *)PTR_FUN_00480404)(uVar6);
  if (puVar3 != (undefined1 *)0x0) goto LAB_00402a20;
  FUN_004015c8(auStack_1070,0x20);
  param_3 = -1;
  while (local_2c != *(int *)puVar1) {
    (*(code *)PTR_FUN_00480354)();
LAB_00402a1c:
    puVar3 = auStack_102c;
LAB_00402a20:
    (*(code *)PTR_FUN_004803fc)(puVar3,param_2,param_3);
    if (local_108d != 0) {
      FUN_00401a34(puVar3 + param_3);
    }
    (*(code *)puVar2)(param_4,&local_108c,1,puVar3,uVar6);
    FUN_00401dc0(auStack_1080,puVar3,uVar6,auStack_1070);
    local_1050 = local_108c;
    local_104c = local_1088;
    local_1048 = local_1084;
    local_1040 = local_108d;
    local_103f = 0;
    local_1044 = param_3;
    (*(code *)PTR_FUN_004803fc)(auStack_103e,auStack_1080,0x10);
    iVar4 = (*(code *)PTR_FUN_004803f0)(param_1,&local_1050,0x22);
    param_3 = -1;
    if (iVar4 == 0x22) {
      uVar5 = (*(code *)PTR_FUN_004803f0)(param_1,puVar3,uVar6);
      uVar6 = (uint)(uVar6 != uVar5);
      param_3 = -uVar6;
    }
    if (puVar3 != auStack_102c) {
      (*(code *)PTR_FUN_0048040c)(puVar3);
    }
    FUN_004015c8(auStack_1070,0x20);
  }
  return param_3;
}

// ---- FUN_00402b68 @ 00402b68 ----

undefined4
FUN_00402b68(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined *puVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 **ppuVar5;
  byte bVar6;
  undefined1 **ppuVar7;
  undefined1 *puVar8;
  undefined *unaff_s7;
  undefined1 *local_109c;
  undefined4 local_1098;
  undefined4 local_1094;
  undefined local_1090 [16];
  byte local_1080 [16];
  undefined1 *apuStack_1070 [8];
  undefined1 *local_1050 [4];
  byte local_1040;
  undefined1 auStack_103e [18];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  ppuVar5 = (undefined1 **)0x0;
  ppuVar7 = local_1050;
  do {
    iVar2 = (*(code *)PTR_FUN_004803f4)(param_1,(int)ppuVar7 + (int)ppuVar5,0x22 - (int)ppuVar5);
    puVar8 = (undefined1 *)0x22;
    if (iVar2 < 1) goto LAB_00402d94;
    ppuVar5 = (undefined1 **)((int)ppuVar5 + iVar2);
  } while (ppuVar5 < (undefined1 **)0x22);
  local_109c = local_1050[0];
  local_1098 = local_1050[1];
  local_1094 = local_1050[2];
  puVar8 = local_1050[3];
  if (param_3 < local_1050[3]) goto LAB_00402d94;
  ppuVar5 = (undefined1 **)(local_1050[3] + local_1040);
  param_3 = (undefined1 *)(uint)(param_3 + 0x80 < ppuVar5);
  if (param_3 != (undefined1 *)0x0) goto LAB_00402d94;
  unaff_s7 = local_1090;
  (*(code *)PTR_FUN_004803fc)(unaff_s7,auStack_103e,0x10);
  param_3 = auStack_102c;
  if ((undefined1 **)0x1000 < ppuVar5) {
    param_3 = (undefined1 *)(*(code *)PTR_FUN_00480404)(ppuVar5);
    if (param_3 == (undefined1 *)0x0) goto LAB_00402d94;
  }
  ppuVar7 = (undefined1 **)0x0;
  do {
    if (ppuVar7 < ppuVar5) {
      iVar2 = (*(code *)PTR_FUN_004803f4)
                        (param_1,param_3 + (int)ppuVar7,(int)ppuVar5 - (int)ppuVar7);
      if (iVar2 < 1) {
        if (param_3 != auStack_102c) {
          (*(code *)PTR_FUN_0048040c)(param_3);
        }
        goto LAB_00402d94;
      }
    }
    else {
      ppuVar7 = apuStack_1070;
      (*(code *)PTR_FUN_004802d0)(ppuVar7,0,0x20);
      FUN_00401ab8(param_5,&local_109c,0,ppuVar7,0x20);
      FUN_00401dc0(local_1080,param_3,ppuVar5,ppuVar7);
      iVar2 = 0;
      bVar6 = 0;
      do {
        pbVar3 = unaff_s7 + iVar2;
        pbVar4 = local_1080 + iVar2;
        iVar2 = iVar2 + 1;
        bVar6 = bVar6 | *pbVar3 ^ *pbVar4;
      } while (iVar2 != 0x10);
      unaff_s7 = PTR_Elf32_Ehdr_004802d8 + 0x15c8;
      if (bVar6 == 0) {
        FUN_00401ab8(param_5,&local_109c,1,param_3,ppuVar5);
        (*(code *)PTR_FUN_004803fc)(param_2,param_3,puVar8);
        *param_4 = puVar8;
        if (param_3 != auStack_102c) {
          (*(code *)PTR_FUN_0048040c)(param_3);
        }
        FUN_004015c8(ppuVar7,0x20);
        param_1 = 0;
      }
      else {
        if (param_3 != auStack_102c) {
          (*(code *)PTR_FUN_0048040c)(param_3);
        }
        FUN_004015c8(ppuVar7,0x20);
LAB_00402d94:
        param_1 = 0xffffffff;
      }
      if (local_2c == *(int *)puVar1) {
        return param_1;
      }
      iVar2 = (*(code *)PTR_FUN_00480354)();
    }
    ppuVar7 = (undefined1 **)((int)ppuVar7 + iVar2);
  } while( true );
}

// ---- FUN_00402e50 @ 00402e50 ----

void FUN_00402e50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined1 auStack_34 [32];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  FUN_00401578(auStack_34);
  FUN_004028e0(param_1,param_2,param_3,auStack_34);
  FUN_004015c8(auStack_34,0x20);
  if (local_14 != *(int *)puVar1) {
    (*(code *)PTR_FUN_00480354)();
  }
  return;
}

// ---- FUN_00402efc @ 00402efc ----

void FUN_00402efc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined1 auStack_34 [32];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  FUN_00401578(auStack_34);
  FUN_00402b68(param_1,param_2,param_3,param_4,auStack_34);
  FUN_004015c8(auStack_34,0x20);
  if (local_14 != *(int *)puVar1) {
    (*(code *)PTR_FUN_00480354)();
  }
  return;
}

// ---- FUN_00402fb4 @ 00402fb4 ----

void FUN_00402fb4(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_s0;
  undefined1 *unaff_s8;
  undefined *local_3e8;
  undefined *local_3e4;
  int local_3e0;
  undefined1 auStack_3dc [16];
  undefined1 auStack_3cc [64];
  undefined1 auStack_38c [64];
  undefined1 auStack_34c [64];
  undefined1 auStack_30c [96];
  undefined1 auStack_2ac [128];
  undefined1 auStack_22c [512];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar2 = (*(code *)PTR_FUN_00480418)(PTR_LAB_004802f4 + 0x4124,PTR_LAB_004802f4 + 0x47f8);
  if (iVar2 == 0) goto LAB_004030a8;
  unaff_s8 = auStack_3dc;
  (*(code *)PTR_FUN_0048031c)(unaff_s8,0x10,PTR_LAB_004802f4 + 0x4134,param_1);
  iVar3 = (*(code *)PTR_FUN_0048041c)(auStack_22c,0x200,iVar2);
  if (iVar3 == 0) goto LAB_00403098;
  local_3e8 = PTR_LAB_004802f4 + 0x417c;
  local_3e4 = PTR_LAB_004802f4 + 0x4188;
  do {
    do {
      do {
        iVar3 = (*(code *)PTR_FUN_0048041c)(auStack_22c,0x200,iVar2);
        if (iVar3 == 0) {
LAB_00403098:
          (*(code *)PTR_FUN_00480420)(iVar2);
          unaff_s0 = iVar2;
LAB_004030a8:
          iVar2 = unaff_s0;
          if (local_2c == *(int *)puVar1) {
            return;
          }
          (*(code *)PTR_FUN_00480354)();
        }
        (*(code *)PTR_FUN_004802d0)(auStack_3cc,0,0x40);
        local_3e0 = 0;
        iVar3 = (*(code *)PTR_FUN_00480380)
                          (auStack_22c,PTR_LAB_004802f4 + 0x413c,auStack_3cc,&local_3e0);
      } while (((iVar3 != 2) ||
               (iVar3 = (*(code *)PTR_FUN_004803cc)(auStack_3cc,unaff_s8), iVar3 == 0)) ||
              (local_3e0 == 0));
      (*(code *)PTR_FUN_0048031c)(auStack_38c,0x40,PTR_LAB_004802f4 + 0x4168);
      iVar3 = (*(code *)PTR_FUN_00480424)(PTR_LAB_004802f4 + 0x4174);
    } while (iVar3 == 0);
    while (iVar4 = (*(code *)PTR_FUN_00480428)(iVar3), iVar4 != 0) {
      if ((((byte)(*(char *)(iVar4 + 0x13) - 0x30U) < 10) &&
          (iVar4 = (*(code *)PTR_FUN_004803c0)(iVar4 + 0x13), 1 < iVar4)) &&
         (iVar5 = (*(code *)PTR_FUN_00480308)(), iVar4 != iVar5)) {
        (*(code *)PTR_FUN_0048031c)(auStack_34c,0x40,local_3e8,iVar4);
        iVar5 = (*(code *)PTR_FUN_00480424)(auStack_34c);
        if (iVar5 != 0) {
          do {
            do {
              do {
                iVar6 = (*(code *)PTR_FUN_00480428)(iVar5);
                if (iVar6 == 0) goto LAB_004032bc;
              } while (*(char *)(iVar6 + 0x13) == '.');
              (*(code *)PTR_FUN_0048031c)(auStack_30c,0x60,local_3e4,auStack_34c,iVar6 + 0x13);
              iVar6 = (*(code *)PTR_FUN_004803c4)(auStack_30c,auStack_2ac,0x7f);
            } while (iVar6 < 1);
            auStack_2ac[iVar6] = 0;
            iVar6 = (*(code *)PTR_FUN_0048034c)(auStack_2ac,auStack_38c);
          } while (iVar6 != 0);
          (*(code *)PTR_FUN_00480384)(iVar4,9);
LAB_004032bc:
          (*(code *)PTR_FUN_0048042c)(iVar5);
        }
      }
    }
    (*(code *)PTR_FUN_0048042c)(iVar3);
  } while( true );
}

// ---- FUN_004032fc @ 004032fc ----

int FUN_004032fc(undefined4 *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint local_10;
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  iVar2 = (*(code *)PTR_FUN_004802dc)();
  if (iVar2 != 0) goto LAB_00403378;
  (*(code *)PTR_FUN_004803f8)(*param_1,param_1);
  if (local_c == *(int *)puVar1) goto LAB_0040336c;
  do {
    (*(code *)PTR_FUN_00480354)();
LAB_0040336c:
    iVar2 = (*(code *)PTR_FUN_00480350)(0x7f);
LAB_00403378:
    iVar3 = -1;
    if (-1 < iVar2) {
      local_10 = 0;
      (*(code *)PTR_FUN_00480430)(iVar2,&local_10,0);
      iVar3 = -(uint)((local_10 & 0xff7f) != 0);
    }
  } while (local_c != *(int *)puVar1);
  return iVar3;
}

// ---- FUN_004033cc @ 004033cc ----

void FUN_004033cc(undefined4 param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char local_25;
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  pcVar4 = (char *)0x0;
  do {
    do {
      iVar2 = (*(code *)PTR_FUN_00480434)(param_1,&local_25,1,0);
      pcVar5 = pcVar4;
      if ((iVar2 < 1) || (local_25 == '\n')) goto LAB_00403464;
    } while (local_25 == '\r');
    pcVar3 = pcVar4 + 1;
    pcVar5 = param_2 + (int)pcVar4;
    *pcVar5 = local_25;
    pcVar4 = pcVar3;
  } while (pcVar3 != (char *)0xff);
LAB_00403464:
  while( true ) {
    param_2 = param_2 + (int)pcVar4;
    *param_2 = 0;
    if (local_24 == *(int *)puVar1) break;
    (*(code *)PTR_FUN_00480354)();
    pcVar4 = pcVar5;
  }
  return;
}

// ---- FUN_004034c0 @ 004034c0 ----

undefined4 FUN_004034c0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_0048033c)();
    return uVar1;
  }
  return 0;
}

// ---- FUN_004034e4 @ 004034e4 ----

undefined4 FUN_004034e4(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  puVar1 = PTR_FUN_00480438;
  iVar2 = FUN_004034c0();
  iVar3 = (*(code *)puVar1)(param_2);
  iVar4 = 0;
  if (iVar2 == iVar3) {
    do {
      pcVar5 = (char *)(param_1 + iVar4);
      if (iVar4 == iVar2) {
        return 1;
      }
      iVar4 = iVar4 + 1;
    } while (*(char *)(param_2 + iVar4 + -1) == *pcVar5);
  }
  return 0;
}

// ---- FUN_0040357c @ 0040357c ----

undefined4 FUN_0040357c(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  puVar1 = PTR_FUN_00480438;
  iVar2 = FUN_004034c0();
  if (param_3 <= iVar2) {
    iVar2 = (*(code *)puVar1)(param_2);
    iVar3 = 0;
    if (param_3 <= iVar2) {
      do {
        pcVar4 = (char *)(param_1 + iVar3);
        if (iVar3 == param_3) {
          return 1;
        }
        iVar3 = iVar3 + 1;
      } while (*(char *)(param_2 + iVar3 + -1) == *pcVar4);
    }
  }
  return 0;
}

// ---- FUN_00403620 @ 00403620 ----

void FUN_00403620(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 0) {
    return;
  }
  for (; param_3 != iVar1; iVar1 = iVar1 + 1) {
    *(undefined1 *)(param_1 + iVar1) = *(undefined1 *)(param_2 + iVar1);
  }
  return;
}

// ---- FUN_00403650 @ 00403650 ----

int FUN_00403650(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004034c0(param_2);
  FUN_00403620(param_1,param_2,iVar1 + 1);
  return iVar1;
}

// ---- FUN_004036b0 @ 004036b0 ----

int FUN_004036b0(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = -1;
  if (param_1 != (char *)0x0) {
    if (*param_1 != '\0') {
      iVar2 = FUN_004034c0();
      iVar1 = -1;
      if (iVar2 < 0x1f0) {
        FUN_00403650(param_2,param_1);
        iVar1 = (*(code *)PTR_FUN_00480444)(param_2,1);
        if (iVar1 != 0) {
          FUN_00403650(param_2 + iVar2,PTR_LAB_004802f4 + 0x4190);
          iVar1 = (*(code *)PTR_FUN_00480444)(param_2,1);
          if (iVar1 != 0) {
            FUN_00403650(param_2 + iVar2,PTR_LAB_004802f4 + 0x419c);
            iVar1 = (*(code *)PTR_FUN_00480444)(param_2,1);
            iVar1 = -(uint)(iVar1 != 0);
          }
        }
      }
    }
    return iVar1;
  }
  return iVar1;
}

// ---- FUN_004037b8 @ 004037b8 ----

void FUN_004037b8(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = param_1;
  while (puVar1 != param_1 + param_2) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  return;
}

// ---- FUN_004037d4 @ 004037d4 ----

undefined4 FUN_004037d4(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  iVar2 = (*(code *)PTR_FUN_0048032c)(2,2,0);
  if (-1 < iVar2) {
    uVar3 = FUN_004037b8(&local_2c,0x10);
    local_2c = 2;
    local_28 = param_1;
    local_2a = (*(code *)PTR_FUN_00480330)(param_2);
    local_40 = 10;
    local_3c = 0;
    local_34 = 0;
    local_38 = 0;
    (*(code *)PTR_FUN_00480378)(uVar3,0xffff,0x42,&local_40,0x10);
    (*(code *)PTR_FUN_00480378)(uVar3,0xffff,0x43,&local_40,0x10);
    iVar2 = (*(code *)PTR_FUN_00480334)(uVar3,&local_2c,0x10);
    if (-1 < iVar2) goto LAB_004038fc;
    (*(code *)PTR_FUN_004802fc)(uVar3);
  }
  uVar3 = 0xffffffff;
LAB_004038fc:
  if (local_1c != *(int *)puVar1) {
    (*(code *)PTR_FUN_00480354)();
  }
  return uVar3;
}

// ---- FUN_00403934 @ 00403934 ----

int FUN_00403934(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  if (param_2 < param_4) {
    return -1;
  }
  iVar1 = 0;
  do {
    iVar2 = 0;
    while( true ) {
      pcVar3 = (char *)(param_1 + iVar1);
      if (param_2 <= iVar1) {
        return -1;
      }
      iVar1 = iVar1 + 1;
      if (*pcVar3 != *(char *)(param_3 + iVar2)) break;
      iVar2 = iVar2 + 1;
      if (param_4 == iVar2) {
        return iVar1;
      }
    }
  } while( true );
}

// ---- FUN_00403988 @ 00403988 ----

int FUN_00403988(char *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_004034c0(param_3);
  iVar2 = 0;
  pcVar4 = param_1;
  do {
    while( true ) {
      pcVar3 = pcVar4 + 1;
      if (param_2 < 1) {
        return -1;
      }
      iVar6 = (int)*pcVar4;
      iVar5 = (int)*(char *)(param_3 + iVar2);
      param_2 = param_2 + -1;
      if ((iVar6 - 0x41U & 0xff) < 0x1a) {
        iVar6 = (iVar6 + 0x20) * 0x1000000 >> 0x18;
      }
      if ((iVar5 - 0x41U & 0xff) < 0x1a) {
        iVar5 = (iVar5 + 0x20) * 0x1000000 >> 0x18;
      }
      pcVar4 = pcVar3;
      if (iVar6 == iVar5) break;
      if (iVar2 != 0) {
        pcVar4 = pcVar3 + -iVar2;
        param_2 = param_2 + iVar2;
        iVar2 = 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar1 != iVar2);
  return (int)pcVar3 - (int)param_1;
}

// ---- FUN_00403a6c @ 00403a6c ----

char * FUN_00403a6c(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = 0;
  pcVar4 = param_1;
  do {
    iVar2 = (*(code *)PTR_FUN_004803f4)(param_3,pcVar4,1);
    if ((iVar2 != 1) || (iVar3 = iVar3 + 1, param_2 + -1 <= iVar3)) break;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\n');
  param_1[iVar3] = '\0';
  if (iVar3 == 0) {
    param_1 = (char *)0x0;
  }
  return param_1;
}

// ---- FUN_00403b20 @ 00403b20 ----

undefined * FUN_00403b20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    uVar1 = FUN_004034c0();
    iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x4210);
    if ((iVar2 == -1) &&
       (iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x4218), iVar2 == -1)) {
      iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x4220);
      if ((iVar2 != -1) ||
         ((iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x4228), iVar2 != -1 ||
          (iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x4230), iVar2 != -1)))) {
        return PTR_LAB_004802f4 + 0x41bc;
      }
      iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x4234);
      if ((iVar2 != -1) ||
         (iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x423c), iVar2 != -1)) {
        return PTR_LAB_004802f4 + 0x41a4;
      }
      iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x4244);
      if (iVar2 != -1) {
        return PTR_LAB_004802f4 + 0x41d4;
      }
      iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x424c);
      if (iVar2 != -1) {
        return PTR_LAB_004802f4 + 0x41e0;
      }
      iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x4250);
      if (iVar2 != -1) {
        return PTR_LAB_004802f4 + 0x41ec;
      }
      iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x4258);
      if (iVar2 != -1) {
        return PTR_LAB_004802f4 + 0x41f8;
      }
      iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x4260);
      if ((iVar2 != -1) ||
         (iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x4264), iVar2 != -1)) {
        return PTR_LAB_004802f4 + 0x41c8;
      }
      iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x426c);
      if (iVar2 != -1) {
        return PTR_LAB_004802f4 + 0x41b0;
      }
    }
  }
  return PTR_LAB_004802f4 + 0x4204;
}

// ---- FUN_00403de4 @ 00403de4 ----

void FUN_00403de4(int param_1,uint param_2)

{
  if (7 < param_2) {
    param_2 = 7;
  }
  (*(code *)PTR_FUN_004803fc)(param_1,PTR_LAB_004802f4 + 0x4250);
  *(undefined1 *)(param_1 + (param_2 - 1)) = 0;
  return;
}

// ---- FUN_00403e44 @ 00403e44 ----

undefined4 FUN_00403e44(char *param_1)

{
  ushort uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  char *pcVar16;
  undefined4 *puVar17;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_448;
  undefined4 local_444;
  undefined2 local_43c;
  undefined2 local_43a;
  undefined4 local_438;
  undefined2 local_434;
  undefined2 local_432;
  undefined2 local_430;
  undefined2 local_42e;
  undefined2 local_42c;
  undefined2 local_42a;
  undefined4 local_428;
  undefined4 local_424;
  undefined1 local_420 [500];
  byte local_22c [6];
  ushort local_226;
  byte local_220 [500];
  char *local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(char **)PTR_DAT_004802c4;
  if (param_1 != (char *)0x0) goto LAB_00403eb4;
LAB_00403e94:
  do {
    uVar3 = 0;
LAB_00403e98:
    do {
      if (local_2c == *(char **)puVar2) {
        return uVar3;
      }
      param_1 = local_2c;
      (*(code *)PTR_FUN_00480354)();
LAB_00403eb4:
      if (*param_1 == '\0') goto LAB_00403e94;
      iVar4 = (*(code *)PTR_FUN_00480450)();
      uVar3 = local_458;
    } while (iVar4 != 0);
    iVar4 = (*(code *)PTR_FUN_0048032c)(2,1,0);
    if (-1 < iVar4) {
      local_450 = 2;
      local_44c = 0;
      local_448 = 0;
      local_444 = 0;
      (*(code *)PTR_FUN_00480378)(iVar4,0xffff,0x42,&local_450,0x10);
      uVar5 = (*(code *)PTR_FUN_00480374)(0);
      uVar6 = (*(code *)PTR_FUN_00480308)();
      local_42c = ((ushort)((uVar5 ^ uVar6) >> 8) & 0xff) + (short)(uVar5 ^ uVar6) * 0x100;
      local_42a = 1;
      local_428 = 0x100;
      local_424 = 0;
      iVar7 = (*(code *)PTR_FUN_0048033c)(param_1);
      puVar14 = local_420;
      pcVar16 = param_1 + iVar7;
      for (; param_1 < pcVar16; param_1 = param_1 + (uint)(iVar7 != 0) + iVar15) {
        iVar7 = (*(code *)PTR_FUN_00480454)(param_1,0x2e);
        iVar15 = (int)pcVar16 - (int)param_1;
        if (iVar7 != 0) {
          iVar15 = iVar7 - (int)param_1;
        }
        if (0x3e < iVar15 - 1U) break;
        *puVar14 = (char)iVar15;
        iVar10 = (*(code *)PTR_FUN_004803fc)(puVar14 + 1,param_1,iVar15);
        puVar14 = (undefined1 *)(iVar10 + iVar15);
      }
      puVar14[2] = 1;
      puVar14[4] = 1;
      puVar17 = (undefined4 *)(PTR_DAT_00480358 + -0x1ad8);
      *puVar14 = 0;
      puVar14[1] = 0;
      puVar14[3] = 0;
      puVar13 = (undefined4 *)(PTR_DAT_00480358 + -0x1ac8);
      do {
        local_43a = 0;
        local_438 = 0;
        local_434 = 0;
        local_432 = 0;
        local_430 = 0;
        local_42e = 0;
        local_43c = 2;
        local_43a = (*(code *)PTR_FUN_00480330)(0x35);
        local_438 = (*(code *)PTR_FUN_00480458)(*puVar17);
        puVar8 = (undefined1 *)
                 (*(code *)PTR_FUN_0048045c)
                           (iVar4,&local_42c,puVar14 + (5 - (int)&local_42c),0,&local_43c,0x10);
        if (puVar14 + (5 - (int)&local_42c) == puVar8) {
          iVar7 = (*(code *)PTR_FUN_00480434)(iVar4,local_22c,0x200,0);
          if ((((0xc < iVar7) && (local_22c[0] == (byte)local_42c)) &&
              (local_22c[1] == local_42c._1_1_)) && (local_226 != 0)) {
            pbVar9 = local_22c + iVar7;
            for (pbVar11 = local_220; pbVar11 < pbVar9; pbVar11 = pbVar11 + uVar5 + 1) {
              uVar5 = (uint)*pbVar11;
              if (uVar5 == 0) {
LAB_004040ec:
                if (*pbVar11 == 0) {
                  pbVar11 = pbVar11 + 5;
                }
                break;
              }
              if ((uVar5 & 0xffffffc0) == 0xc0) {
                pbVar11 = pbVar11 + 2;
                if (pbVar11 < pbVar9) goto LAB_004040ec;
                break;
              }
            }
            iVar7 = 0;
            do {
              if (pbVar9 < pbVar11 + 10) break;
              if ((*pbVar11 & 0xc0) == 0xc0) {
                pbVar11 = pbVar11 + 2;
              }
              else {
                for (; (pbVar11 < pbVar9 && (*pbVar11 != 0)); pbVar11 = pbVar11 + *pbVar11 + 1) {
                }
                pbVar11 = pbVar11 + 1;
              }
              pbVar12 = pbVar11 + 10;
              if (pbVar9 < pbVar12) break;
              uVar1 = *(ushort *)(pbVar11 + 8);
              if (((*(short *)pbVar11 == 0x100) && (uVar1 == 0x400)) && (pbVar11 + 0xe <= pbVar9)) {
                (*(code *)PTR_FUN_004803fc)(&local_454,pbVar12,4);
                (*(code *)PTR_FUN_004802fc)(iVar4);
                uVar3 = local_454;
                goto LAB_00403e98;
              }
              iVar7 = iVar7 + 1;
              pbVar11 = pbVar12 + (ushort)((uVar1 >> 8) + uVar1 * 0x100);
            } while (iVar7 < (int)(uint)(ushort)((local_226 >> 8) + local_226 * 0x100));
          }
        }
        puVar17 = puVar17 + 1;
      } while (puVar13 != puVar17);
      (*(code *)PTR_FUN_004802fc)(iVar4);
    }
  } while( true );
}

// ---- FUN_004042c0 @ 004042c0 ----

uint FUN_004042c0(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 unaff_s0;
  undefined *puVar7;
  undefined2 local_123c;
  undefined2 local_123a;
  int local_1238;
  undefined1 auStack_122c [512];
  undefined1 auStack_102c [4];
  undefined1 auStack_1028 [4092];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar3 = (*(code *)PTR_FUN_0048032c)(2,2,0);
  if (iVar3 < 0) goto LAB_004043a4;
  unaff_s0 = FUN_004037b8(&local_123c,0x10);
  local_123c = 2;
  local_123a = (*(code *)PTR_FUN_00480330)(param_2 & 0xffff);
  iVar3 = (*(code *)PTR_FUN_00480458)(param_1);
  if (iVar3 != -1) goto LAB_004043c4;
  iVar3 = FUN_00403e44(param_1);
  if (iVar3 != 0) goto LAB_004043c4;
LAB_00404394:
  (*(code *)PTR_FUN_004802fc)(unaff_s0);
LAB_004043a4:
  do {
    param_2 = 0xffffffff;
LAB_004043a8:
    if (local_2c == *(int *)puVar1) {
      return param_2;
    }
    iVar3 = (*(code *)PTR_FUN_00480354)();
LAB_004043c4:
    local_1238 = iVar3;
    iVar3 = (*(code *)PTR_FUN_00480334)(unaff_s0,&local_123c,0x10);
    if (iVar3 < 0) goto LAB_00404394;
    uVar4 = (*(code *)PTR_FUN_0048031c)
                      (auStack_122c,0x200,PTR_LAB_004802f4 + 0x4270,param_3,param_1,param_2);
    (*(code *)PTR_FUN_00480460)(unaff_s0,auStack_122c,uVar4,0);
    param_1 = (*(code *)PTR_FUN_004802f0)(param_4,0x301,0x1ed);
    puVar2 = PTR_FUN_00480464;
    param_2 = 0;
    param_4 = 0;
    if (param_1 < 0) goto LAB_00404394;
    puVar7 = PTR_LAB_004802f4 + 0x4b68;
    param_3 = 0xffffffff;
LAB_00404468:
    iVar3 = (*(code *)PTR_FUN_00480434)(unaff_s0,auStack_102c,0x1000,0);
    if (0 < iVar3) {
      puVar6 = auStack_102c;
      if (param_4 == 0) goto code_r0x00404494;
      goto LAB_004044c8;
    }
    (*(code *)PTR_FUN_004802fc)(param_1);
    (*(code *)PTR_FUN_004802fc)(unaff_s0);
  } while (param_4 == 0);
  if ((int)param_2 < 1) {
    param_2 = 0xffffffff;
  }
  goto LAB_004043a8;
code_r0x00404494:
  iVar5 = (*(code *)puVar2)(auStack_102c,iVar3,puVar7,4);
  if (iVar5 != -1) {
    iVar3 = iVar3 - (iVar5 + 4);
    param_4 = 1;
    if (0 < iVar3) {
      puVar6 = auStack_102c + iVar5 + 4;
LAB_004044c8:
      (*(code *)PTR_FUN_004803f0)(param_1,puVar6,iVar3);
      param_2 = param_2 + iVar3;
    }
  }
  goto LAB_00404468;
}

// ---- FUN_00404550 @ 00404550 ----
uint FUN_00404550(undefined4 param_1,uint param_2,char *param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int unaff_s0;
  uint unaff_s2;
  uint uVar8;
  char *unaff_s7;
  code *local_1300;
  undefined4 local_12f4;
  undefined4 local_12f0;
  undefined4 local_12ec;
  undefined4 local_12e8;
  undefined4 local_12e4;
  undefined4 local_12e0;
  undefined4 local_12dc;
  undefined4 local_12d8;
  undefined4 local_12d4;
  undefined2 local_12cc;
  undefined2 local_12ca;
  uint local_12c8;
  undefined4 local_12bc;
  undefined4 local_12b8;
  int aiStack_12ac [2];
  undefined1 auStack_12a4 [4];
  undefined1 auStack_12a0 [4];
  int local_129c;
  uint local_1298 [27];
  undefined1 auStack_122c [256];
  undefined1 auStack_112c [256];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  if (param_3 == (char *)0x0) goto LAB_004046bc;
  unaff_s7 = param_3;
  if (*param_3 == '\0') goto LAB_004046bc;
  uVar3 = FUN_004034c0(param_3);
  iVar4 = FUN_00403934(param_3,uVar3,PTR_LAB_004802f4 + 0x42c0,2);
  unaff_s2 = param_2;
  if (iVar4 != -1) goto LAB_004046bc;
  iVar4 = (*(code *)PTR_FUN_00480454)();
  if (iVar4 != 0) goto LAB_004046bc;
  iVar4 = (*(code *)PTR_FUN_00480454)(param_3,0x5c);
  if (iVar4 != 0) goto LAB_004046bc;
  unaff_s0 = (*(code *)PTR_FUN_0048032c)(2,2,0);
  if (unaff_s0 < 0) goto LAB_004046bc;
  local_1300 = (code *)PTR_FUN_00480448;
  FUN_004037b8(&local_12cc,0x10);
  local_12cc = 2;
  local_12ca = (*(code *)PTR_FUN_00480330)(param_2 & 0xffff);
  uVar5 = (*(code *)PTR_FUN_00480458)(param_1);
  uVar8 = 0xffffffff;
  if (uVar5 != 0xffffffff) goto LAB_004046e0;
  uVar5 = FUN_00403e44(param_1);
  if (uVar5 != 0) goto LAB_004046e0;
LAB_004046b0:
  (*(code *)PTR_FUN_004802fc)(unaff_s0);
  unaff_s2 = uVar5;
LAB_004046bc:
  uVar8 = 0xffffffff;
  param_3 = unaff_s7;
  do {
    if (local_2c == *(int *)puVar1) {
      return uVar8;
    }
    (*(code *)PTR_FUN_00480354)();
    uVar5 = unaff_s2;
LAB_004046e0:
    local_12f0 = 0xf;
    local_12ec = 0;
    local_12e4 = 0;
    local_12e8 = 0;
    local_12c8 = uVar5;
    (*(code *)PTR_FUN_00480378)(unaff_s0,0xffff,0x42,&local_12f0,0x10);
    (*(code *)PTR_FUN_00480378)(unaff_s0,0xffff,0x43,&local_12f0,0x10);
    iVar4 = (*(code *)PTR_FUN_00480334)(unaff_s0,&local_12cc,0x10);
    unaff_s7 = param_3;
    if (iVar4 < 0) goto LAB_004046b0;
    iVar4 = FUN_004033cc(unaff_s0,auStack_122c);
    if ((iVar4 == 0) || (iVar4 = FUN_0040357c(auStack_122c,PTR_LAB_004802f4 + 0x42c4,3), iVar4 == 0)
       ) goto LAB_004046b0;
    (*(code *)PTR_FUN_00480460)(unaff_s0,PTR_LAB_004802f4 + 0x42c8,0xb,0);
    iVar4 = FUN_004033cc(unaff_s0,auStack_122c);
    if ((iVar4 == 0) ||
       ((iVar4 = FUN_0040357c(auStack_122c,PTR_LAB_004802f4 + 0x42d4,3), iVar4 == 0 &&
        (iVar4 = FUN_0040357c(auStack_122c,PTR_LAB_004802f4 + 0x42d8,3), iVar4 == 0))))
    goto LAB_004046b0;
    (*(code *)PTR_FUN_00480460)(unaff_s0,PTR_LAB_004802f4 + 0x42dc,0xe,0);
    iVar4 = FUN_004033cc(unaff_s0,auStack_122c);
    if ((iVar4 == 0) || (iVar4 = FUN_0040357c(auStack_122c,PTR_LAB_004802f4 + 0x42d8,3), iVar4 == 0)
       ) goto LAB_004046b0;
    (*(code *)PTR_FUN_00480460)(unaff_s0,PTR_LAB_004802f4 + 0x42ec,8,0);
    iVar4 = FUN_004033cc(unaff_s0,auStack_122c);
    puVar2 = PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec;
    if ((iVar4 == 0) ||
       ((iVar4 = FUN_0040357c(auStack_122c,PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x61dc
                              ,3), iVar4 == 0 &&
        (iVar4 = FUN_0040357c(auStack_122c,PTR_LAB_004802f4 + 0x42f8,3), iVar4 == 0))))
    goto LAB_004046b0;
    (*(code *)PTR_FUN_00480460)(unaff_s0,PTR_LAB_004802f4 + 0x42fc,6,0);
    iVar4 = FUN_004033cc(unaff_s0,auStack_122c);
    if ((iVar4 == 0) ||
       (((iVar4 = FUN_0040357c(auStack_122c,PTR_LAB_004802f4 + 0x4304,3), iVar4 == 0 ||
         (iVar4 = (*(code *)PTR_FUN_004803cc)(auStack_122c,PTR_LAB_004802f4 + 0x4308), iVar4 == 0))
        || (uVar6 = (*(code *)PTR_FUN_0048046c)(iVar4 + 4), 0xfffe < uVar6 - 1)))) {
      (*(code *)PTR_FUN_00480460)(unaff_s0,PTR_LAB_004802f4 + 0x4310,6,0);
      iVar4 = FUN_004033cc(unaff_s0,auStack_122c);
      if (((iVar4 != 0) &&
          (iVar4 = FUN_0040357c(auStack_122c,PTR_LAB_004802f4 + 0x4318,3), iVar4 != 0)) &&
         ((iVar4 = (*(code *)PTR_FUN_00480454)(auStack_122c,0x28), iVar4 != 0 &&
          ((iVar4 = (*(code *)PTR_FUN_00480380)
                              (iVar4,PTR_LAB_004802f4 + 0x431c,aiStack_12ac,aiStack_12ac + 1,
                               auStack_12a4,auStack_12a0,&local_129c,local_1298), iVar4 == 6 &&
           (uVar6 = local_129c << 8 | local_1298[0], uVar6 - 1 < 0xffff)))))) goto LAB_00404a54;
LAB_00404a74:
      unaff_s2 = (*(code *)PTR_FUN_0048032c)(2,2,0);
      if ((int)unaff_s2 < 0) goto LAB_004046b0;
      (*local_1300)(&local_12bc,0x10);
      local_12bc = 2;
      local_12b8 = 0;
      iVar4 = (*(code *)PTR_FUN_00480470)(unaff_s2,&local_12bc,0x10);
      uVar6 = uVar5;
      if ((iVar4 < 0) || (iVar4 = (*(code *)PTR_FUN_00480474)(unaff_s2,1), iVar4 < 0))
      goto LAB_00404bc4;
      local_12f4 = 0x10;
      (*(code *)PTR_FUN_00480478)(unaff_s2,&local_12bc,&local_12f4);
      uVar5 = (*(code *)PTR_FUN_0048047c)(local_12bc._2_2_);
      local_12e0 = 0x10;
      (*(code *)PTR_FUN_00480478)(unaff_s0,aiStack_12ac,&local_12e0);
      uVar6 = (int)uVar5 >> 8;
      uVar3 = (*(code *)PTR_FUN_0048031c)
                        (auStack_102c,0x40,PTR_LAB_004802f4 + 0x4330,(uint)aiStack_12ac[1] >> 0x18,
                         (uint)aiStack_12ac[1] >> 0x10 & 0xff,(uint)aiStack_12ac[1] >> 8 & 0xff,
                         aiStack_12ac[1] & 0xff,uVar6,uVar5 & 0xff);
      (*(code *)PTR_FUN_00480460)(unaff_s0,auStack_102c,uVar3,0);
      iVar4 = FUN_004033cc(unaff_s0,auStack_122c);
      if ((iVar4 == 0) ||
         (iVar4 = FUN_0040357c(auStack_122c,puVar2 + -0x61dc,3), uVar5 = uVar8, iVar4 == 0))
      goto LAB_00404bc4;
    }
    else {
LAB_00404a54:
      uVar5 = FUN_004037d4(uVar5,uVar6 & 0xffff);
      unaff_s2 = uVar8;
      if (uVar5 == 0xffffffff) goto LAB_00404a74;
    }
    uVar3 = (*(code *)PTR_FUN_0048031c)(auStack_112c,0x100,PTR_LAB_004802f4 + 0x434c,param_3);
    (*(code *)PTR_FUN_00480460)(unaff_s0,auStack_112c,uVar3,0);
    iVar4 = FUN_004033cc(unaff_s0,auStack_122c);
    uVar6 = uVar5;
    if ((iVar4 == 0) || (iVar4 = FUN_0040357c(auStack_122c,PTR_LAB_004802f4 + 0x4358,3), iVar4 == 0)
       ) break;
    if (unaff_s2 != 0xffffffff) {
      local_12e0 = 10;
      local_12dc = 0;
      local_12d4 = 0;
      local_12d8 = 0;
      uVar3 = (*(code *)PTR_FUN_004802d0)(aiStack_12ac,0,0x80);
      aiStack_12ac[unaff_s2 >> 5] = 1 << (unaff_s2 & 0x1f);
      iVar4 = (*(code *)PTR_FUN_00480480)(unaff_s2 + 1,uVar3,0,0,&local_12e0);
      if (iVar4 < 1) goto LAB_00404bc4;
      uVar5 = (*(code *)PTR_FUN_00480484)(unaff_s2,0,0);
      (*(code *)PTR_FUN_004802fc)(unaff_s2);
      if ((int)uVar5 < 0) goto LAB_004046b0;
    }
    unaff_s2 = uVar5;
    iVar4 = (*(code *)PTR_FUN_004802f0)(param_4,0x301,0x1ed);
    uVar8 = 0;
    uVar6 = unaff_s2;
    if (iVar4 < 0) goto LAB_00404bc4;
    while (iVar7 = (*(code *)PTR_FUN_00480434)(unaff_s2,auStack_102c,0x1000,0), 0 < iVar7) {
      uVar8 = uVar8 + iVar7;
      (*(code *)PTR_FUN_004803f0)(iVar4,auStack_102c,iVar7);
    }
    (*(code *)PTR_FUN_004802fc)(iVar4);
    (*(code *)PTR_FUN_004802fc)(unaff_s2);
    FUN_004033cc(unaff_s0,auStack_122c);
    (*(code *)PTR_FUN_00480460)(unaff_s0,PTR_LAB_004802f4 + 0x435c,6,0);
    (*(code *)PTR_FUN_004802fc)(unaff_s0);
    if ((int)uVar8 < 1) {
      uVar8 = 0xffffffff;
    }
  } while( true );
  if (uVar5 != 0xffffffff) {
    (*(code *)PTR_FUN_004802fc)(uVar5);
  }
  if (unaff_s2 == 0xffffffff) goto LAB_004046b0;
LAB_00404bc4:
  uVar5 = uVar6;
  (*(code *)PTR_FUN_004802fc)(unaff_s2);
  goto LAB_004046b0;
}

// ---- FUN_00404e60 @ 00404e60 ----

bool FUN_00404e60(undefined4 param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar3 = (*(code *)PTR_FUN_004802f0)(param_1,0);
  if (-1 < iVar3) goto LAB_00404ec0;
  do {
    bVar2 = false;
    while( true ) {
      if (local_14 == *(int *)puVar1) {
        return bVar2;
      }
      iVar3 = (*(code *)PTR_FUN_00480354)();
LAB_00404ec0:
      local_18 = 0;
      iVar4 = (*(code *)PTR_FUN_004803f4)(iVar3,&local_18,4);
      (*(code *)PTR_FUN_004802fc)(iVar3);
      if ((((iVar4 != 4) || ((char)local_18 != '\x7f')) || (local_18._1_1_ != 'E')) ||
         (local_18._2_1_ != 'L')) break;
      bVar2 = local_18._3_1_ == 'F';
    }
  } while( true );
}

// ---- FUN_00404f44 @ 00404f44 ----

undefined4 FUN_00404f44(undefined1 *param_1,undefined *param_2)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *unaff_s0;
  undefined1 *unaff_s1;
  undefined *unaff_s2;
  undefined *puVar5;
  undefined1 *unaff_s3;
  int *unaff_s5;
  undefined *unaff_s6;
  undefined *unaff_s7;
  int *local_368;
  int local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  undefined1 *local_350;
  undefined *local_34c;
  undefined *local_348;
  undefined *local_344;
  undefined *local_340;
  undefined *local_33c;
  undefined1 *local_338;
  undefined *local_334;
  undefined4 local_330;
  undefined1 auStack_32c [256];
  undefined1 auStack_22c [512];
  int local_2c;
  
  puVar5 = PTR_LAB_004802f4;
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  piVar3 = local_368;
  if (param_1 == (undefined1 *)0x0) goto LAB_004050e0;
  unaff_s0 = param_2;
  if (param_2 == (undefined *)0x0) goto LAB_004050e0;
  iVar2 = FUN_004042c0(PTR_LAB_004802f4 + 0x4364,9999,param_1,param_2);
  if (0 < iVar2) {
    iVar2 = FUN_00404e60(param_2);
    if (iVar2 != 0) {
      uVar4 = 1;
      goto LAB_00405100;
    }
  }
  local_360 = *(int *)PTR_DAT_0048048c;
  unaff_s5 = &local_360;
  local_354 = 0;
  local_35c = *(undefined4 *)PTR_DAT_00480490;
  unaff_s6 = PTR_LAB_004802f4 + 0x4384;
  unaff_s7 = PTR_LAB_004802f4 + 0x4388;
  local_358 = *(undefined4 *)PTR_DAT_00480494;
  unaff_s2 = puVar5;
  local_368 = unaff_s5;
LAB_0040500c:
  puVar5 = PTR_LAB_004802f4;
  unaff_s1 = auStack_22c;
  if (*unaff_s5 != 0) goto LAB_0040511c;
  local_360 = *(int *)PTR_DAT_00480498;
  local_354 = 0;
  unaff_s6 = PTR_LAB_004802f4 + 0x4390;
  local_35c = *(undefined4 *)PTR_DAT_0048049c;
  unaff_s7 = PTR_LAB_004802f4 + 0x4394;
  local_358 = *(undefined4 *)PTR_DAT_004804a0;
  piVar3 = (int *)PTR_LAB_004802f4;
  for (; param_2 = unaff_s0, unaff_s5 = local_368, *local_368 != 0; local_368 = local_368 + 1) {
    iVar2 = FUN_004036b0(*local_368,unaff_s1);
    if (iVar2 == 0) {
      (*(code *)PTR_FUN_0048031c)(auStack_32c,0x100,puVar5 + 0x4374,unaff_s2 + 0x4364,9999,param_1);
      local_33c = (undefined *)0x0;
      local_350 = unaff_s1;
      local_34c = unaff_s6;
      local_348 = unaff_s7;
      local_344 = unaff_s0;
      local_340 = auStack_32c;
      iVar2 = FUN_004032fc(&local_350);
      if (iVar2 == 0) {
        iVar2 = FUN_00404e60(unaff_s0);
        if (iVar2 != 0) {
          uVar4 = 1;
          puVar5 = unaff_s2;
          local_368 = piVar3;
          goto LAB_00405100;
        }
      }
    }
  }
  iVar2 = FUN_004036b0(*(undefined4 *)PTR_DAT_004804a4,unaff_s1);
  unaff_s3 = param_1;
  if (iVar2 == 0) {
    local_34c = PTR_LAB_004802f4 + 0x4398;
    unaff_s2 = unaff_s2 + 0x4364;
    local_348 = PTR_LAB_004802f4 + 0x439c;
    local_330 = 0;
    local_344 = PTR_LAB_004802f4 + 0x43a4;
    local_340 = PTR_LAB_004802f4 + 0x43a8;
    local_350 = unaff_s1;
    local_33c = unaff_s2;
    local_338 = param_1;
    local_334 = unaff_s0;
    iVar2 = FUN_004032fc(&local_350);
    if (iVar2 == 0) {
      iVar2 = FUN_00404e60(unaff_s0);
      if (iVar2 != 0) {
        uVar4 = 1;
        puVar5 = unaff_s2;
        local_368 = piVar3;
        goto LAB_00405100;
      }
    }
  }
LAB_004050e0:
  local_368 = piVar3;
  param_1 = unaff_s3;
  uVar4 = 0xffffffff;
  param_2 = unaff_s0;
  puVar5 = unaff_s2;
LAB_00405100:
  do {
    if (local_2c == *(int *)puVar1) {
      return uVar4;
    }
    (*(code *)PTR_FUN_00480354)();
    unaff_s0 = param_2;
    unaff_s2 = puVar5;
LAB_0040511c:
    iVar2 = FUN_004036b0();
    if (iVar2 != 0) break;
    (*(code *)PTR_FUN_0048031c)
              (auStack_32c,0x100,PTR_LAB_004802f4 + 0x4374,unaff_s2 + 0x4364,9999,param_1);
    local_334 = (undefined *)0x0;
    local_344 = PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x6298;
    local_340 = PTR_LAB_004802f4 + 0x438c;
    local_350 = unaff_s1;
    local_34c = unaff_s6;
    local_348 = unaff_s7;
    local_33c = unaff_s0;
    local_338 = auStack_32c;
    iVar2 = FUN_004032fc(&local_350);
    if (iVar2 != 0) break;
    iVar2 = FUN_00404e60(unaff_s0);
    if (iVar2 == 0) break;
    uVar4 = 1;
    param_2 = unaff_s0;
    puVar5 = unaff_s2;
  } while( true );
  unaff_s5 = unaff_s5 + 1;
  goto LAB_0040500c;
}

// ---- FUN_004052b4 @ 004052b4 ----

undefined4 FUN_004052b4(int param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int unaff_s1;
  int unaff_s2;
  undefined *puVar4;
  undefined1 *unaff_s6;
  undefined1 *local_168;
  undefined *local_164;
  int local_160;
  undefined1 *local_15c;
  undefined1 *local_158;
  undefined *local_154;
  undefined *local_150;
  undefined *local_14c;
  undefined4 local_148;
  undefined1 auStack_144 [16];
  undefined1 auStack_134 [16];
  undefined1 auStack_124 [64];
  undefined1 auStack_e4 [64];
  undefined1 auStack_a4 [128];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  if ((param_1 != 0) && (unaff_s1 = param_2, param_2 != 0)) {
    (*(code *)PTR_FUN_004802d0)(auStack_124,0,0x40);
    FUN_00403de4(auStack_124,0x40);
    iVar3 = (*(code *)PTR_FUN_0048034c)(auStack_124,PTR_LAB_004802f4 + 0x4210);
    unaff_s6 = param_3;
    if (iVar3 == 0) goto LAB_00405420;
    iVar3 = (*(code *)PTR_FUN_0048034c)(auStack_124,PTR_LAB_004802f4 + 0x4220);
    if (iVar3 == 0) {
      puVar4 = PTR_LAB_004802f4 + 0x43b0;
      goto LAB_00405428;
    }
    iVar3 = (*(code *)PTR_FUN_0048034c)(auStack_124,PTR_LAB_004802f4 + 0x4234);
    if (iVar3 == 0) {
      puVar4 = PTR_LAB_004802f4 + 0x423c;
      goto LAB_00405428;
    }
    iVar3 = (*(code *)PTR_FUN_0048034c)(auStack_124,PTR_LAB_004802f4 + 0x4244);
    puVar4 = PTR_LAB_004802f4;
    if (iVar3 == 0) {
      puVar4 = PTR_LAB_004802f4 + 0x43b4;
      goto LAB_00405428;
    }
    iVar3 = (*(code *)PTR_FUN_0048034c)(auStack_124,PTR_LAB_004802f4 + 0x424c);
    puVar2 = PTR_LAB_004802f4;
    if (iVar3 == 0) {
      puVar4 = puVar4 + 0x424c;
      goto LAB_00405428;
    }
    iVar3 = (*(code *)PTR_FUN_0048034c)(auStack_124,PTR_LAB_004802f4 + 0x4250);
    puVar4 = PTR_LAB_004802f4;
    if (iVar3 == 0) {
      puVar4 = puVar2 + 0x4250;
      goto LAB_00405428;
    }
    iVar3 = (*(code *)PTR_FUN_0048034c)(auStack_124,PTR_LAB_004802f4 + 0x4258);
    puVar4 = puVar4 + 0x4258;
    unaff_s2 = param_1;
    if (iVar3 == 0) goto LAB_00405428;
  }
LAB_00405404:
  param_1 = unaff_s2;
  if (local_24 == *(int *)puVar1) {
    return 0xffffffff;
  }
  (*(code *)PTR_FUN_00480354)();
LAB_00405420:
  puVar4 = PTR_LAB_004802f4 + 0x4218;
LAB_00405428:
  (*(code *)PTR_FUN_0048031c)(auStack_e4,0x40,PTR_LAB_004802f4 + 0x43bc,puVar4);
  (*(code *)PTR_FUN_0048031c)(auStack_a4,0x80,PTR_LAB_004802f4 + 0x43c8,puVar4);
  iVar3 = (*(code *)PTR_FUN_00480444)(auStack_a4,1);
  unaff_s2 = param_1;
  if (iVar3 != 0) goto code_r0x00405484;
  goto LAB_004054b4;
code_r0x00405484:
  iVar3 = FUN_00404f44(auStack_e4,auStack_a4);
  if (iVar3 == 1) {
    (*(code *)PTR_FUN_004804a8)(auStack_a4,0x1ed);
LAB_004054b4:
    iVar3 = FUN_00404e60(auStack_a4);
    puVar4 = PTR_LAB_004802f4;
    if (iVar3 != 0) {
      (*(code *)PTR_FUN_0048031c)(auStack_144,0x10,PTR_LAB_004802f4 + 0x4424,unaff_s6);
      unaff_s6 = auStack_134;
      (*(code *)PTR_FUN_0048031c)(unaff_s6,0x10,puVar4 + 0x4424,param_4);
      puVar4 = PTR_LAB_004802f4;
      iVar3 = (*(code *)PTR_FUN_0048034c)(param_1,PTR_LAB_004802f4 + 0x40b4);
      puVar2 = PTR_LAB_004802f4;
      if (iVar3 == 0) {
        local_164 = puVar4 + 0x40b4;
        local_154 = PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x61dc;
        local_148 = 0;
        local_150 = PTR_LAB_004802f4 + 0x4214;
        local_14c = PTR_LAB_004802f4 + 0x4b6c;
      }
      else {
        iVar3 = (*(code *)PTR_FUN_0048034c)(param_1,PTR_LAB_004802f4 + 0x40b8);
        if (iVar3 != 0) goto LAB_00405404;
        local_164 = puVar2 + 0x40b8;
        local_154 = (undefined *)0x0;
      }
      local_168 = auStack_a4;
      local_160 = unaff_s1;
      local_15c = auStack_144;
      local_158 = unaff_s6;
      (*(code *)PTR_FUN_004803f8)(auStack_a4,&local_168);
    }
  }
  goto LAB_00405404;
}

// ---- FUN_00405608 @ 00405608 ----

int FUN_00405608(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  local_2a = 0;
  local_28 = 0;
  local_24 = 0;
  local_22 = 0;
  local_20 = 0;
  local_1e = 0;
  local_2c = 2;
  iVar4 = 4;
  local_2a = (*(code *)PTR_FUN_00480330)();
  local_28 = (*(code *)PTR_FUN_00480458)(PTR_LAB_004802f4 + 0x43d4);
  pcVar5 = (code *)(PTR_Elf32_Ehdr_004802d8 + 0x2fb4);
  do {
    iVar2 = (*(code *)PTR_FUN_0048032c)(2,1,0);
    if (iVar2 < 0) goto LAB_00405734;
    iVar3 = (*(code *)PTR_FUN_00480470)(iVar2,&local_2c,0x10);
    if (iVar3 == 0) goto LAB_00405718;
    iVar4 = iVar4 + -1;
    (*(code *)PTR_FUN_004802fc)();
    (*pcVar5)(param_1);
    (*(code *)PTR_FUN_004804ac)(150000);
  } while (iVar4 != 0);
  iVar2 = -1;
LAB_00405718:
  while (local_1c != *(int *)puVar1) {
    (*(code *)PTR_FUN_00480354)();
LAB_00405734:
    iVar2 = 0;
  }
  return iVar2;
}

// ---- FUN_0040575c @ 0040575c ----

void FUN_0040575c(void)

{
  longlong lVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = PTR_DAT_00480358;
  uVar3 = *(ushort *)(PTR_DAT_00480358 + 4) + 1 & 0xfff;
  *(short *)(PTR_DAT_00480358 + 4) = (short)uVar3;
  iVar4 = uVar3 * 4;
  lVar1 = (ulonglong)*(uint *)(PTR_DAT_00480358 + 8) +
          (ulonglong)*(uint *)(puVar2 + iVar4 + 0x1074) * 0x495e;
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = uVar5 + (int)lVar1;
  if (uVar3 < uVar5) {
    uVar3 = uVar3 + 1;
    uVar5 = uVar5 + 1;
  }
  *(uint *)(PTR_DAT_00480358 + 8) = uVar5;
  *(uint *)(puVar2 + iVar4 + 0x1074) = -2 - uVar3;
  return;
}

// ---- FUN_004057e4 @ 004057e4 ----

void FUN_004057e4(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    uVar1 = FUN_0040575c();
    *(undefined1 *)(param_1 + iVar2) = uVar1;
  }
  return;
}

// ---- FUN_00405838 @ 00405838 ----

void FUN_00405838(undefined4 *param_1,int param_2)

{
  *param_1 = 5;
  param_1[1] = 0;
  if (param_2 < 1) {
    param_2 = 10;
  }
  param_1[2] = param_2;
  return;
}

// ---- FUN_00405854 @ 00405854 ----
int FUN_00405854(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  double extraout_f0_1;
  double dVar3;
  
  if (param_2 == 0) {
    iVar1 = *param_1;
    if (iVar1 < 5) {
      *param_1 = 5;
      iVar1 = 5;
    }
    dVar3 = (double)iVar1;
    uVar2 = FUN_0040575c();
    (*(code *)PTR_FUN_00480344)
              ((int)(((double)(uVar2 % 100) * dVar3 * extraout_f0_1) /
                    *(double *)(PTR_s_lt_target_004802b4 + 0x19d0)) + *param_1);
    iVar1 = *param_1 << 1;
    if (0x3c < iVar1) {
      iVar1 = 0x3c;
    }
    *param_1 = iVar1;
    iVar1 = param_1[1];
    if (iVar1 < 1000000) {
      iVar1 = iVar1 + 1;
      param_1[1] = iVar1;
    }
  }
  else {
    *param_1 = 5;
    param_1[1] = 0;
    iVar1 = 0;
  }
  return iVar1;
}

// ---- FUN_0040594c @ 0040594c ----

void FUN_0040594c(undefined4 *param_1)

{
  *param_1 = 5;
  param_1[1] = 0;
  return;
}

// ---- FUN_0040595c @ 0040595c ----

int FUN_0040595c(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (1 << (param_4 & 0x1f)) + -1;
  if (param_3 < iVar2) {
    *(undefined1 *)(param_1 + param_2) = (char)param_3;
    return param_2 + 1;
  }
  *(undefined1 *)(param_1 + param_2) = (char)iVar2;
  param_3 = param_3 - iVar2;
  iVar2 = param_2 + 1;
  for (; iVar1 = iVar2 + 1, 0x7f < param_3; param_3 = param_3 >> 7) {
    *(byte *)(param_1 + iVar1 + -1) = (byte)param_3 | 0x80;
    iVar2 = iVar1;
  }
  *(byte *)(param_1 + iVar2) = (byte)param_3;
  return iVar1;
}

// ---- FUN_004059c4 @ 004059c4 ----
void FUN_004059c4(void)

{
  undefined *puVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  (*(code *)PTR_FUN_004802d0)(auStack_3c,0,0x20);
  local_38 = 2;
  local_34 = 2;
  piVar2 = (int *)PTR_PTR_004804b0;
  do {
    pcVar3 = (code *)PTR_FUN_004804b4;
    if (*piVar2 == 0) {
      if (local_1c == *(int *)puVar1) {
        return;
      }
      pcVar3 = (code *)PTR_FUN_00480354;
      (*(code *)PTR_FUN_00480354)();
    }
    (*pcVar3)();
    piVar2 = piVar2 + 1;
  } while( true );
}

// ---- FUN_00405ab0 @ 00405ab0 ----
int FUN_00405ab0(void)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_30;
  int local_2c;
  int local_28 [5];
  
  puVar2 = PTR_DAT_004802c4;
  local_28[3] = *(int *)PTR_DAT_004802c4;
  iVar3 = (*(code *)PTR_FUN_0048032c)(2,2,0);
  iVar5 = -1;
  if (iVar3 < 0) goto LAB_00405d50;
  uVar4 = FUN_0040575c();
  uVar4 = uVar4 % 100;
  if (0xe < uVar4) goto LAB_00405d6c;
  uVar4 = FUN_0040575c();
  iVar5 = uVar4 % 3 + 1;
  do {
    local_30 = iVar5;
    (*(code *)PTR_FUN_00480378)(iVar3,0,2,&local_30,4);
    uVar4 = FUN_0040575c();
    uVar4 = uVar4 % 100;
    iVar5 = 0;
    if (4 < uVar4) {
      if (uVar4 < 10) {
        uVar4 = FUN_0040575c();
        iVar5 = (uVar4 & 0xff) + 1;
      }
      else if (uVar4 < 0x55) {
        uVar4 = FUN_0040575c();
        iVar5 = uVar4 % 0xfc00 + 0x400;
      }
      else {
        uVar4 = FUN_0040575c();
        iVar5 = 0xffff - (uVar4 & 0x3ff);
      }
    }
    local_2c = iVar5;
    (*(code *)PTR_FUN_00480378)(iVar3,0xffff,0x1002,&local_2c,4);
    (*(code *)PTR_FUN_00480378)(iVar3,0xffff,0x1001,&local_2c,4);
    uVar4 = FUN_0040575c();
    uVar4 = uVar4 % 100;
    iVar5 = 0x58;
    if ((4 < uVar4) && (iVar5 = 0x218, 9 < uVar4)) {
      if (uVar4 < 0x50) {
        uVar4 = FUN_0040575c();
        iVar5 = uVar4 % 0x39c + 0x218;
      }
      else {
        uVar4 = FUN_0040575c();
        iVar5 = 0x5b4 - uVar4 % 100;
      }
    }
    local_28[0] = iVar5;
    (*(code *)PTR_FUN_00480378)(iVar3,6,2,local_28,4);
    piVar1 = local_28 + 1;
    uVar4 = FUN_0040575c();
    uVar4 = uVar4 % 100;
    if (uVar4 < 0x2d) {
      local_28[1] = 1;
      local_28[2] = 0;
LAB_00405cc8:
      uVar7 = 8;
      uVar6 = 0x80;
LAB_00405cdc:
      (*(code *)PTR_FUN_00480378)(iVar3,0xffff,uVar6,piVar1,uVar7);
    }
    else {
      if (uVar4 < 0x3c) {
        local_28[2] = 0;
        local_28[1] = 1;
        uVar4 = FUN_0040575c();
        local_28[2] = uVar4 % 0x1e + 1;
        goto LAB_00405cc8;
      }
      if (uVar4 < 0x48) {
        local_28[1] = 1;
        uVar7 = 4;
        uVar6 = 8;
        goto LAB_00405cdc;
      }
    }
    local_28[1] = 1;
    (*(code *)PTR_FUN_00480378)(iVar3,0xffff,4,piVar1,4);
    (*(code *)PTR_FUN_00480378)(iVar3,6,1,piVar1,4);
    (*(code *)PTR_FUN_004804bc)(iVar3,4,0x80);
    iVar5 = iVar3;
LAB_00405d50:
    iVar3 = iVar5;
    if (local_28[3] == *(int *)puVar2) {
      return iVar3;
    }
    uVar4 = (*(code *)PTR_FUN_00480354)();
LAB_00405d6c:
    if (uVar4 < 0x1e) {
      uVar4 = FUN_0040575c();
      iVar5 = (uVar4 & 0x1f) + 0x20;
    }
    else if (uVar4 < 0x32) {
      uVar4 = FUN_0040575c();
      iVar5 = (uVar4 & 0x3f) + 0x40;
    }
    else if (uVar4 < 0x46) {
      uVar4 = FUN_0040575c();
      iVar5 = (uVar4 & 0x3f) + 0x80;
    }
    else {
      iVar5 = 0xff;
      if (uVar4 < 0x55) {
        uVar4 = FUN_0040575c();
        iVar5 = uVar4 % 0x37 + 200;
      }
    }
  } while( true );
}

// ---- FUN_00405ef8 @ 00405ef8 ----

void FUN_00405ef8(void)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined2 unaff_s3;
  undefined4 unaff_s4;
  uint unaff_s5;
  int *unaff_s6;
  code *pcVar6;
  undefined2 *unaff_s8;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined4 local_78;
  char local_6c [64];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar3 = 0;
  do {
    pcVar4 = local_6c + iVar3;
    bVar1 = (byte)iVar3;
    iVar3 = iVar3 + 1;
    *pcVar4 = (bVar1 & 0x1f) + 0x41;
  } while (iVar3 != 0x40);
  iVar3 = (*(code *)PTR_FUN_0048032c)(2,1,0);
  if (iVar3 < 0) goto LAB_00405fb8;
  unaff_s3 = 2;
  unaff_s6 = (int *)(PTR_DAT_00480358 + -0x1ac8);
  unaff_s4 = 0x10;
  unaff_s8 = &local_7c;
  unaff_s5 = 0x1c5;
  do {
    pcVar6 = (code *)PTR_FUN_00480458;
    if (*unaff_s6 == 0) {
      (*(code *)PTR_FUN_004802fc)(iVar3);
LAB_00405fb8:
      if (local_2c == *(int *)puVar2) {
        return;
      }
      pcVar6 = (code *)PTR_FUN_00480354;
      (*(code *)PTR_FUN_00480354)();
    }
    local_7c = unaff_s3;
    local_78 = (*pcVar6)();
    uVar5 = 0x35;
    do {
      local_7a = (*(code *)PTR_FUN_00480330)(uVar5);
      uVar5 = uVar5 + 100 & 0xffff;
      (*(code *)PTR_FUN_0048045c)(iVar3,local_6c,0x40,0x4000,unaff_s8,unaff_s4);
    } while (uVar5 != unaff_s5);
    unaff_s6 = unaff_s6 + 1;
  } while( true );
}

// ---- FUN_00406060 @ 00406060 ----
undefined4 FUN_00406060(undefined4 *param_1)

{
  ushort uVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  undefined2 uVar12;
  int iVar13;
  uint uVar14;
  int *local_164;
  int *local_160;
  int local_15c;
  int local_150;
  undefined2 local_14c;
  undefined2 local_14a;
  undefined4 local_148;
  undefined2 local_144;
  undefined2 local_142;
  undefined2 local_140;
  undefined2 local_13e;
  undefined2 local_13c;
  undefined2 local_13a;
  undefined4 local_138;
  undefined2 local_134;
  undefined2 local_132;
  undefined2 local_130;
  undefined2 local_12e;
  int local_12c [64];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar1 = *(ushort *)(param_1 + 1);
  uVar9 = *param_1;
  local_15c = (*(code *)PTR_FUN_00480374)(0);
  local_14c = 2;
  local_164 = (int *)&local_13c;
  local_160 = &local_150;
  uVar14 = param_1[2];
  local_14a = 0;
  local_144 = 0;
  local_142 = 0;
  local_140 = 0;
  local_13e = 0;
  piVar10 = (int *)0x40;
  iVar8 = 0;
  uVar12 = 2;
  uVar11 = 0xfc00;
  iVar13 = 0x400000;
  local_148 = uVar9;
  do {
    iVar3 = (*(code *)PTR_FUN_0048032c)(2,1,0);
    if (-1 < iVar3) {
      local_13a = 0;
      local_138 = 0;
      local_134 = 0;
      local_132 = 0;
      local_130 = 0;
      local_12e = 0;
      local_13c = uVar12;
      uVar4 = FUN_0040575c();
      if (uVar11 == 0) {
        trap(7);
      }
      local_13a = (*(code *)PTR_FUN_00480330)(uVar4 % uVar11 + 0x400 & 0xffff);
      local_138 = 0;
      iVar5 = (*(code *)PTR_FUN_00480470)(iVar3,local_164,0x10);
      iVar7 = iVar8;
      if (-1 < iVar5) goto LAB_00406218;
      (*(code *)PTR_FUN_004802fc)(iVar3);
    }
    while (piVar10 = (int *)((int)piVar10 + -1), piVar10 == (int *)0x0) {
      if (iVar8 != 0) {
        iVar3 = (*(code *)PTR_FUN_00480404)(0x578);
        if (iVar3 == 0) {
          piVar10 = local_12c;
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            (*(code *)PTR_FUN_004802fc)(*piVar10);
            piVar10 = piVar10 + 1;
          } while (iVar8 != iVar3);
        }
        else {
          uVar14 = uVar14 + local_15c;
          FUN_004057e4(iVar3,0x578);
          local_164 = &local_150;
          local_160 = (int *)&local_14c;
          uVar11 = 0xfffe;
          uVar12 = 0xe0;
          while (uVar4 = (*(code *)PTR_FUN_00480374)(0), uVar4 < uVar14) {
            uVar4 = (uint)uVar1;
            if (uVar1 == 0) {
              uVar4 = FUN_0040575c();
              uVar4 = uVar4 % 0xfffe + 1 & 0xffff;
            }
            iVar13 = 0x10;
            uVar6 = FUN_0040575c();
            piVar10 = local_12c;
            iVar7 = 0;
            local_150 = uVar6 % 0xe0 + 0x20;
            do {
              local_15c = *piVar10;
              (*(code *)PTR_FUN_00480378)(local_15c,0,2,local_164,4);
              local_14a = (*(code *)PTR_FUN_00480330)(uVar4);
              (*(code *)PTR_FUN_0048045c)(local_15c,iVar3,0x578,0x4040,local_160,0x10);
              iVar7 = iVar7 + 1;
              piVar10 = piVar10 + 1;
            } while (iVar8 != iVar7);
          }
          (*(code *)PTR_FUN_0048040c)(iVar3);
          piVar10 = local_12c;
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 1;
            (*(code *)PTR_FUN_004802fc)(*piVar10);
            piVar10 = piVar10 + 1;
          } while (iVar8 != iVar3);
        }
      }
      if (local_2c == *(int *)puVar2) {
        return 0;
      }
      (*(code *)PTR_FUN_00480354)();
      iVar7 = iVar8;
LAB_00406218:
      local_150 = iVar13;
      (*(code *)PTR_FUN_00480378)(iVar3,0xffff,0x1001,local_160,4);
      (*(code *)PTR_FUN_004804bc)(iVar3,4,0x80);
      iVar8 = iVar7 + 1;
      local_12c[iVar7] = iVar3;
    }
  } while( true );
}

// ---- FUN_00406414 @ 00406414 ----

undefined4 FUN_00406414(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar2 = (*(code *)PTR_FUN_0048032c)(2,1,0);
  if (iVar2 < 0) {
    UNRECOVERED_JUMPTABLE = (code *)PTR_FUN_00480458;
    if (local_14 == *(int *)puVar1) goto LAB_0040647c;
  }
  else {
    local_32 = 0;
    local_30 = 0;
    local_2c = 0;
    local_2a = 0;
    local_28 = 0;
    local_26 = 0;
    local_34 = 2;
    local_30 = (*(code *)PTR_FUN_00480458)(PTR_LAB_004802f4 + 0x43e8);
    local_32 = (*(code *)PTR_FUN_00480330)(0x35);
    (*(code *)PTR_FUN_00480334)(iVar2,&local_34,0x10);
    local_38 = 0x10;
    (*(code *)PTR_FUN_00480478)(iVar2,auStack_24,&local_38);
    (*(code *)PTR_FUN_004802fc)(iVar2);
    if (local_14 == *(int *)puVar1) {
      return local_20;
    }
  }
  UNRECOVERED_JUMPTABLE = (code *)PTR_FUN_00480354;
  (*(code *)PTR_FUN_00480354)();
LAB_0040647c:
  uVar3 = (*UNRECOVERED_JUMPTABLE)(PTR_LAB_004802f4 + 0x43d4);
  return uVar3;
}

// ---- FUN_00406550 @ 00406550 ----
undefined4 FUN_00406550(int *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  undefined *puVar14;
  undefined2 unaff_s6;
  undefined2 *local_24c;
  undefined4 local_240;
  undefined2 local_23c;
  undefined2 local_23a;
  undefined2 *local_238;
  undefined2 local_234;
  undefined2 local_232;
  undefined2 local_230;
  undefined2 local_22e;
  undefined2 local_22c;
  undefined2 local_22a;
  undefined4 local_228;
  undefined4 local_224;
  undefined1 local_220 [500];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  sVar10 = (short)param_1[1];
  local_2c = *(int *)PTR_DAT_004802c4;
  puVar12 = (undefined2 *)*param_1;
  if (sVar10 == 0) {
    sVar10 = 0x35;
  }
  puVar2 = (undefined *)(*(code *)PTR_FUN_00480374)(0);
  puVar14 = (undefined *)param_1[2];
  piVar3 = (int *)(*(code *)PTR_FUN_0048032c)(2,1,0x11);
  puVar13 = puVar12;
  if ((int)piVar3 < 0) goto LAB_00406690;
  local_240 = 0x100000;
  (*(code *)PTR_FUN_00480378)(piVar3,0xffff,0x1001,&local_240,4);
  local_23a = 0;
  local_238 = (undefined2 *)0x0;
  local_234 = 0;
  local_232 = 0;
  local_230 = 0;
  local_22e = 0;
  local_23c = 2;
  local_23a = (*(code *)PTR_FUN_00480330)(sVar10);
  puVar14 = puVar14 + (int)puVar2;
  local_24c = &local_23c;
  unaff_s6 = 0x2001;
  puVar13 = &local_22c;
  puVar2 = PTR_DAT_00480358 + -0x1934;
  local_238 = puVar12;
  do {
    puVar4 = (undefined *)(*(code *)PTR_FUN_00480374)(0);
    if (puVar14 <= puVar4) {
      (*(code *)PTR_FUN_004802fc)(piVar3);
      param_1 = piVar3;
LAB_00406690:
      piVar3 = param_1;
      if (local_2c == *(int *)puVar1) {
        return 0;
      }
      (*(code *)PTR_FUN_00480354)();
    }
    (*(code *)PTR_FUN_004802d0)(puVar13,0,0x200);
    iVar11 = 0xd;
    uVar5 = FUN_0040575c();
    local_22c = ((ushort)((uint)uVar5 >> 8) & 0xff) + (short)uVar5 * 0x100;
    local_228 = 0x100;
    local_224 = 0x100;
    local_220[0] = 6;
    local_22a = unaff_s6;
    do {
      uVar6 = FUN_0040575c();
      pcVar8 = (char *)((int)puVar13 + iVar11);
      iVar11 = iVar11 + 1;
      *pcVar8 = (char)(uVar6 % 0x1a) + 'a';
    } while (iVar11 != 0x13);
    iVar11 = 0x13;
    uVar6 = FUN_0040575c();
    pcVar8 = *(char **)(puVar2 + (uVar6 & 7) * 4);
    while (*pcVar8 != '\0') {
      iVar7 = (*(code *)PTR_FUN_00480454)(pcVar8,0x2e);
      iVar9 = iVar7 - (int)pcVar8;
      if (iVar7 == 0) {
        iVar9 = (*(code *)PTR_FUN_0048033c)(pcVar8);
      }
      *(char *)((int)&local_22c + iVar11) = (char)iVar9;
      (*(code *)PTR_FUN_004803fc)((int)puVar13 + iVar11 + 1,pcVar8);
      iVar11 = iVar9 + iVar11 + 1;
      if (iVar7 == 0) break;
      pcVar8 = (char *)(iVar7 + 1);
    }
    *(undefined1 *)((int)&local_22a + iVar11) = 0xff;
    *(undefined1 *)((int)&local_228 + iVar11) = 1;
    *(undefined1 *)((int)&local_228 + iVar11 + 3) = 0x29;
    local_220[iVar11 + -4] = 0x10;
    *(undefined1 *)((int)&local_22c + iVar11) = 0;
    *(undefined1 *)((int)&local_22c + iVar11 + 1) = 0;
    *(undefined1 *)((int)&local_22a + iVar11 + 1) = 0;
    *(undefined1 *)((int)&local_228 + iVar11 + 1) = 0;
    *(undefined1 *)((int)&local_228 + iVar11 + 2) = 0;
    local_220[iVar11 + -3] = 0;
    local_220[iVar11 + -2] = 0;
    local_220[iVar11 + -1] = 0;
    local_220[iVar11] = 0;
    local_220[iVar11 + 1] = 0;
    local_220[iVar11 + 2] = 0;
    local_220[iVar11 + 3] = 0;
    (*(code *)PTR_FUN_0048045c)(piVar3,puVar13,iVar11 + 0x10,0x40,local_24c,0x10);
  } while( true );
}

// ---- FUN_00406898 @ 00406898 ----
undefined4 FUN_00406898(undefined4 *param_1)

{
  undefined *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined4 *local_2b4;
  undefined2 *local_2b0;
  undefined4 local_2a4;
  int local_2a0 [2];
  undefined4 *local_298;
  uint local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_27c;
  undefined4 local_278;
  undefined2 local_274;
  undefined2 local_272;
  undefined2 local_270;
  undefined2 local_26e;
  int local_26c [55];
  undefined4 local_190;
  undefined1 local_18c [96];
  undefined1 auStack_12c [256];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar9 = *param_1;
  uVar8 = (uint)*(ushort *)(param_1 + 1);
  iVar3 = (*(code *)PTR_FUN_00480374)(0);
  iVar11 = param_1[2];
  local_27c._2_2_ = 0;
  local_274 = 0;
  local_272 = 0;
  local_270 = 0;
  local_26e = 0;
  local_27c._0_2_ = 2;
  local_278 = uVar9;
  if (uVar8 == 0) {
    uVar8 = FUN_0040575c(0);
    uVar8 = uVar8 % 0xfffe + 1 & 0xffff;
  }
  piVar10 = local_26c;
  local_27c._2_2_ = (*(code *)PTR_FUN_00480330)(uVar8);
  (*(code *)PTR_FUN_004802d0)(local_26c,0xff,0xdc);
  local_290 = 3;
  local_288 = 0;
  local_2a4 = 1;
  local_2b4 = &local_27c;
  local_28c = 0;
  local_284 = 0;
  piVar12 = local_26c;
  local_2b0 = (undefined2 *)0x186a0;
  do {
    uVar8 = (*(code *)PTR_FUN_00480374)(0);
    if ((uint)(iVar11 + iVar3) <= uVar8) break;
    param_1 = (undefined4 *)(*(code *)PTR_FUN_0048032c)(2,2,0);
    if (-1 < (int)param_1) {
      (*(code *)PTR_FUN_00480378)(param_1,6,1,&local_2a4,4);
      (*(code *)PTR_FUN_00480378)(param_1,0xffff,8,&local_2a4,4);
      (*(code *)PTR_FUN_00480378)(param_1,0xffff,0x43,&local_290,0x10);
      uVar8 = (*(code *)PTR_FUN_004804bc)(param_1,3,0);
      (*(code *)PTR_FUN_004804bc)(param_1,4,uVar8 | 0x80);
      iVar4 = (*(code *)PTR_FUN_00480334)(param_1,local_2b4,0x10);
      if ((iVar4 < 0) && (piVar5 = (int *)(*(code *)PTR_FUN_004804c4)(), *piVar5 == 0x96)) {
        local_294 = 4;
        local_298 = param_1;
        iVar6 = (*(code *)PTR_FUN_004804c8)(&local_298,1,3000);
        iVar4 = -1;
        if ((0 < iVar6) && ((local_294 & 0x40000) != 0)) {
          local_2a0[1] = 4;
          (*(code *)PTR_FUN_004804cc)(param_1,0xffff,0x1007,local_2a0,local_2a0 + 1);
          iVar4 = -(uint)(local_2a0[0] != 0);
        }
      }
      (*(code *)PTR_FUN_004804bc)(param_1,4,uVar8);
      if (iVar4 == 0) {
        *piVar12 = (int)param_1;
      }
      else {
        (*(code *)PTR_FUN_004802fc)(param_1);
      }
      (*(code *)PTR_FUN_004804ac)(100000);
    }
    piVar12 = piVar12 + 1;
  } while (piVar12 != &local_190);
LAB_00406d7c:
  uVar8 = (*(code *)PTR_FUN_00480374)(0);
  if (uVar8 < (uint)(iVar11 + iVar3)) {
    local_2b4 = &local_290;
    local_2b0 = (undefined2 *)&local_27c;
    piVar12 = local_26c;
    goto LAB_00406bd4;
  }
  do {
    if (-1 < *piVar10) {
      (*(code *)PTR_FUN_004802fc)();
    }
    piVar10 = piVar10 + 1;
  } while (piVar10 != &local_190);
  if (local_2c == *(int *)puVar1) {
    return 0;
  }
  (*(code *)PTR_FUN_00480354)();
  do {
    (*(code *)PTR_FUN_004802fc)(param_1);
LAB_00406d64:
    while( true ) {
      do {
        piVar12 = piVar12 + 1;
        if (piVar12 == &local_190) {
          (*(code *)PTR_FUN_004804ac)(5000);
          goto LAB_00406d7c;
        }
LAB_00406bd4:
        param_1 = (undefined4 *)*piVar12;
        if (-1 < (int)param_1) {
          local_294 = 0x19;
          local_298 = param_1;
          iVar4 = (*(code *)PTR_FUN_004804c8)(&local_298,1,0);
          if (iVar4 < 1) goto LAB_00406e64;
          if ((local_294 & 0x180000) == 0) {
            if ((local_294 & 0x10000) != 0) {
              (*(code *)PTR_FUN_00480434)(param_1,auStack_12c,0x100,0x40);
            }
            goto LAB_00406e64;
          }
          goto LAB_00406e20;
        }
        param_1 = (undefined4 *)(*(code *)PTR_FUN_0048032c)(2,2,0);
      } while ((int)param_1 < 0);
      (*(code *)PTR_FUN_00480378)(param_1,6,1,&local_2a4,4);
      (*(code *)PTR_FUN_00480378)(param_1,0xffff,8,&local_2a4,4);
      (*(code *)PTR_FUN_00480378)(param_1,0xffff,0x43,local_2b4,0x10);
      uVar8 = (*(code *)PTR_FUN_004804bc)(param_1,3,0);
      (*(code *)PTR_FUN_004804bc)(param_1,4,uVar8 | 0x80);
      iVar4 = (*(code *)PTR_FUN_00480334)(param_1,local_2b0,0x10);
      if ((iVar4 < 0) && (piVar5 = (int *)(*(code *)PTR_FUN_004804c4)(), *piVar5 == 0x96)) {
        local_294 = 4;
        local_298 = param_1;
        iVar6 = (*(code *)PTR_FUN_004804c8)(&local_298,1,3000);
        iVar4 = -1;
        if ((0 < iVar6) && ((local_294 & 0x40000) != 0)) {
          local_2a0[1] = 4;
          (*(code *)PTR_FUN_004804cc)(param_1,0xffff,0x1007,local_2a0,local_2a0 + 1);
          iVar4 = -(uint)(local_2a0[0] != 0);
        }
      }
      (*(code *)PTR_FUN_004804bc)(param_1,4,uVar8);
      if (iVar4 != 0) break;
      *piVar12 = (int)param_1;
    }
  } while( true );
LAB_00406e64:
  iVar4 = 4;
  local_190._0_1_ = FUN_0040575c();
  local_190._1_1_ = FUN_0040575c();
  local_190._2_1_ = FUN_0040575c();
  local_190._3_1_ = FUN_0040575c();
  do {
    uVar2 = FUN_0040575c();
    puVar7 = (undefined1 *)((int)&local_190 + iVar4);
    iVar4 = iVar4 + 1;
    *puVar7 = uVar2;
  } while (iVar4 != 0x44);
  iVar4 = 0x44;
  do {
    uVar2 = FUN_0040575c();
    puVar7 = (undefined1 *)((int)&local_190 + iVar4);
    iVar4 = iVar4 + 1;
    *puVar7 = uVar2;
  } while (iVar4 != 100);
  iVar4 = (*(code *)PTR_FUN_00480460)(param_1,&local_190,100,0x4040);
  if (iVar4 < 0) {
    piVar5 = (int *)(*(code *)PTR_FUN_004804c4)();
    iVar4 = *piVar5;
    if (((iVar4 == 0x20) || (iVar4 == 0x83)) || (iVar4 == 0x91)) {
LAB_00406e20:
      (*(code *)PTR_FUN_004802fc)(param_1);
      *piVar12 = -1;
    }
  }
  goto LAB_00406d64;
}

// ---- FUN_00406f74 @ 00406f74 ----

int FUN_00406f74(int param_1,int param_2,byte param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004034c0(param_4);
  *(byte *)(param_1 + param_2) = param_3 | 0x40;
  iVar2 = FUN_0040595c(param_1,param_2 + 1,iVar1,7);
  (*(code *)PTR_FUN_004803fc)(param_1 + iVar2,param_4,iVar1);
  return iVar1 + iVar2;
}

// ---- FUN_00407028 @ 00407028 ----

int FUN_00407028(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_004034c0(param_3);
  iVar3 = FUN_004034c0(param_4);
  puVar1 = PTR_Elf32_Ehdr_004802d8;
  *(undefined1 *)(param_1 + param_2) = 0x40;
  iVar4 = (*(code *)(puVar1 + 0x595c))(param_1,param_2 + 1,iVar2,5);
  (*(code *)PTR_FUN_004803fc)(param_1 + iVar4,param_3,iVar2);
  iVar2 = (*(code *)(puVar1 + 0x595c))(param_1,iVar2 + iVar4,iVar3,7);
  (*(code *)PTR_FUN_004803fc)(param_1 + iVar2,param_4,iVar3);
  return iVar3 + iVar2;
}

// ---- FUN_00407138 @ 00407138 ----

void FUN_00407138(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 auStack_9f4 [36];
  undefined4 local_9d0 [192];
  undefined1 auStack_6d0 [256];
  undefined1 auStack_5d0 [512];
  undefined1 auStack_3d0 [64];
  int local_390;
  undefined4 local_38c;
  int local_388;
  undefined4 local_384;
  uint local_380;
  undefined8 local_378;
  undefined1 auStack_36c [64];
  undefined1 auStack_32c [256];
  undefined1 auStack_22c [512];
  int local_2c;
  
  puVar3 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  (*(code *)PTR_FUN_004802b8)(0xd,1);
  (*(code *)PTR_FUN_004802d0)(auStack_32c,0,0x100);
  (*(code *)PTR_FUN_004802d0)(auStack_22c,0,0x200);
  iVar4 = (*(code *)PTR_FUN_0048037c)(param_1,PTR_LAB_004802f4 + 0x4404,7);
  if (iVar4 == 0) {
    param_1 = param_1 + 7;
    bVar1 = true;
    bVar2 = false;
  }
  else {
    iVar4 = (*(code *)PTR_FUN_0048037c)(param_1,PTR_LAB_004802f4 + 0x440c,8);
    bVar1 = iVar4 == 0;
    if (bVar1) {
      param_1 = param_1 + 8;
    }
    bVar2 = true;
  }
  puVar5 = (undefined *)(*(code *)PTR_FUN_00480454)(param_1,0x2f);
  puVar6 = (undefined *)(*(code *)PTR_FUN_00480454)(param_1,0x3a);
  if (puVar6 == (undefined *)0x0) {
    if (puVar5 == (undefined *)0x0) {
      FUN_00403650(auStack_32c,param_1);
      iVar4 = 0x1bb;
      if (!bVar2) {
        iVar4 = 0x50;
      }
      if (!bVar1) {
        iVar4 = 0x50;
      }
      puVar5 = PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x7684;
      if (param_2 != 0) {
        iVar4 = param_2;
      }
      goto LAB_004072d0;
    }
  }
  else if ((puVar5 == (undefined *)0x0) || (puVar6 < puVar5)) {
    iVar4 = (int)puVar6 - param_1;
    if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    (*(code *)PTR_FUN_004803fc)(auStack_32c,param_1,iVar4);
    auStack_32c[iVar4] = 0;
    iVar7 = (*(code *)PTR_FUN_004803c0)(puVar6 + 1);
    iVar4 = 0x50;
    if (bVar2) {
      iVar4 = 0x1bb;
    }
    if (param_2 != 0) {
      iVar4 = param_2;
    }
    if (0 < iVar7) {
      iVar4 = iVar7;
    }
    if (puVar5 == (undefined *)0x0) {
      puVar5 = PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x7684;
    }
    goto LAB_004072d0;
  }
  iVar7 = (int)puVar5 - param_1;
  if (0xff < iVar7) {
    iVar7 = 0xff;
  }
  (*(code *)PTR_FUN_004803fc)(auStack_32c,param_1,iVar7);
  iVar4 = 0x50;
  if (bVar2) {
    iVar4 = 0x1bb;
  }
  auStack_32c[iVar7] = 0;
  if (param_2 != 0) {
    iVar4 = param_2;
  }
LAB_004072d0:
  FUN_00403650(auStack_22c,puVar5);
  iVar7 = FUN_00403e44(auStack_32c);
  if (iVar7 != 0) {
    uVar8 = (*(code *)PTR_FUN_004804d0)(iVar7);
    FUN_00403650(auStack_36c,uVar8);
    FUN_00403650(auStack_6d0,auStack_32c);
    FUN_00403650(auStack_5d0,auStack_22c);
    FUN_00403650(auStack_3d0,auStack_36c);
    local_390 = iVar4;
    local_38c = param_4;
    local_384 = FUN_004034c0(auStack_22c);
    iVar4 = (*(code *)PTR_FUN_00480454)(auStack_22c,0x3f);
    local_380 = (uint)(iVar4 != 0);
    local_378 = (*(code *)PTR_FUN_00480374)(0);
    local_378 = local_378 + (ulonglong)param_3;
    puVar9 = local_9d0;
    iVar4 = FUN_00426780(0x54);
    if (0x40 < iVar4) {
      iVar4 = 0x40;
    }
    if (iVar4 < 1) {
      iVar4 = 1;
    }
    iVar7 = iVar4 << 2;
    if (0xc0 < iVar7) {
      iVar7 = 0xc0;
    }
    iVar10 = 0;
    if (iVar7 < 0x10) {
      iVar7 = 0x10;
    }
    local_388 = iVar4 * 0x18 + 0xc0;
    if (0x400 < local_388) {
      local_388 = 0x400;
    }
    (*(code *)PTR_FUN_004804d4)(auStack_9f4);
    (*(code *)PTR_FUN_004804d8)(auStack_9f4,0x30000);
    puVar5 = PTR_LAB_004804dc + -0x7030;
    puVar11 = puVar9;
    do {
      iVar10 = iVar10 + 1;
      (*(code *)PTR_FUN_004804e0)(puVar11,auStack_9f4,puVar5,auStack_6d0);
      puVar11 = puVar11 + 1;
    } while (iVar7 != iVar10);
    (*(code *)PTR_FUN_004804e4)(auStack_9f4);
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      (*(code *)PTR_FUN_004804e8)(*puVar9,0);
      puVar9 = puVar9 + 1;
    } while (iVar7 != iVar4);
  }
  if (local_2c == *(int *)puVar3) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_004075b0 @ 004075b0 ----
undefined4 FUN_004075b0(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined *puVar16;
  char *pcVar17;
  uint uVar18;
  undefined *puVar19;
  undefined8 uVar20;
  undefined4 local_3254;
  undefined4 auStack_3250 [9];
  char local_322c;
  char local_322b;
  undefined1 auStack_302c [4096];
  undefined1 auStack_202c [8192];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  puVar19 = PTR_LAB_004802f4 + 0x4418;
  puVar3 = PTR_DAT_00480358 + 0x10;
  do {
    uVar20 = (*(code *)PTR_FUN_00480374)(0);
    iVar4 = (int)((ulonglong)uVar20 >> 0x20);
    if ((*(int *)(param_1 + 0x34c) <= iVar4) &&
       ((*(int *)(param_1 + 0x34c) != iVar4 || (*(uint *)(param_1 + 0x348) <= (uint)uVar20)))) {
      if (local_2c == *(int *)puVar1) {
        return 0;
      }
      FUN_00426fe0();
    }
    iVar4 = FUN_004102f8(param_1 + 0x300,param_1,*(undefined4 *)(param_1 + 0x340),4000,1);
    iVar15 = 1000;
    if (iVar4 != 0) {
      iVar15 = FUN_00413a68(iVar4);
      if (-1 < iVar15) {
        local_3254 = 1;
        (*(code *)PTR_FUN_00480378)(iVar15,6,1,&local_3254,4);
      }
      uVar18 = 0;
      uVar5 = FUN_0040575c();
      puVar2 = PTR_LAB_004802f4;
      do {
        uVar20 = (*(code *)PTR_FUN_00480374)(0);
        iVar15 = (int)((ulonglong)uVar20 >> 0x20);
        if ((*(int *)(param_1 + 0x34c) <= iVar15) &&
           ((*(int *)(param_1 + 0x34c) != iVar15 || (*(uint *)(param_1 + 0x348) <= (uint)uVar20))))
        break;
        uVar6 = FUN_0040c848();
        FUN_00403650(&local_322c,param_1 + 0x100);
        uVar7 = FUN_0040575c();
        puVar16 = puVar19;
        if ((local_322c == '/') && (local_322b == '\0')) {
          (*(code *)PTR_FUN_004803fc)(auStack_3250,puVar3,0x24);
          pcVar17 = (char *)auStack_3250[uVar7 % 9];
          if (*pcVar17 != '\0') goto LAB_004079d8;
          (*(code *)PTR_FUN_0048031c)(auStack_302c,0x280,PTR_LAB_004802f4 + 0x4420,uVar7);
        }
        else {
          iVar15 = (*(code *)PTR_FUN_00480454)(&local_322c,0x3f);
          pcVar17 = &local_322c;
          if (iVar15 != 0) {
            puVar16 = puVar2 + 0x4428;
          }
LAB_004079d8:
          (*(code *)PTR_FUN_0048031c)(auStack_302c,0x280,puVar16,pcVar17,uVar7);
        }
        FUN_00403650(&local_322c,auStack_302c);
        uVar8 = FUN_0040c5e0();
        uVar9 = FUN_0040c690();
        uVar10 = FUN_0040c638();
        uVar11 = FUN_0040c6e8();
        uVar12 = FUN_0040c798();
        uVar13 = FUN_0040c740();
        uVar14 = FUN_0040c7f0();
        uVar6 = (*(code *)PTR_FUN_0048031c)
                          (auStack_302c,0x1000,PTR_LAB_004802f4 + 0x4430,uVar6,&local_322c,param_1,
                           uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14);
        iVar15 = FUN_0041391c(iVar4,auStack_302c,uVar6);
        if (iVar15 < 1) break;
        FUN_00413998(iVar4,auStack_202c,0x2000);
        if (uVar18 == 0) {
LAB_004079ec:
          uVar7 = FUN_0040575c();
          iVar15 = uVar7 % 0x4e21 + 5000;
        }
        else {
          uVar7 = FUN_0040575c();
          uVar7 = (uVar7 & 3) + 3;
          if (uVar7 == 0) {
            trap(7);
          }
          if (uVar18 % uVar7 != 0) goto LAB_004079ec;
          uVar7 = FUN_0040575c();
          iVar15 = uVar7 % 0x11171 + 30000;
        }
        uVar18 = uVar18 + 1;
        (*(code *)PTR_FUN_004804ac)(iVar15);
      } while ((int)uVar18 < (int)(uVar5 % 6 + 3));
      FUN_00413a7c(iVar4);
      uVar5 = FUN_0040575c();
      iVar15 = uVar5 % 0x2ee1 + 3000;
    }
    (*(code *)PTR_FUN_004804ac)(iVar15);
  } while( true );
}

// ---- FUN_00407a44 @ 00407a44 ----
uint FUN_00407a44(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c0 [7];
  undefined2 local_a4;
  undefined2 local_a2;
  undefined4 local_a0;
  int aiStack_94 [32];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  local_c0[0] = 0;
  local_c0[1] = 4;
  uVar2 = (*(code *)PTR_FUN_0048032c)(2,2,0);
  if (-1 < (int)uVar2) {
    FUN_00427148(uVar2,4,0x80);
    local_a4 = 2;
    local_a2 = (*(code *)PTR_FUN_00480330)(param_2);
    local_a0 = (*(code *)PTR_FUN_00480458)(param_1);
    iVar3 = (*(code *)PTR_FUN_00480334)(uVar2,&local_a4,0x10);
    if (iVar3 == 0) goto LAB_00407ba0;
    uVar4 = (*(code *)PTR_FUN_004802d0)(aiStack_94,0,0x80);
    aiStack_94[uVar2 >> 5] = 1 << (uVar2 & 0x1f);
    local_c0[2] = 0;
    local_c0[3] = 0;
    local_c0[4] = 800000;
    local_c0[5] = 0;
    iVar3 = (*(code *)PTR_FUN_00480480)(uVar2 + 1,0,uVar4,0,local_c0 + 2);
    if ((0 < iVar3) &&
       ((*(code *)PTR_FUN_004804cc)(uVar2,0xffff,0x1007,local_c0,local_c0 + 1), local_c0[0] == 0))
    goto LAB_00407ba0;
    (*(code *)PTR_FUN_004802fc)(uVar2);
  }
  uVar2 = 0xffffffff;
LAB_00407ba0:
  if (local_14 == *(int *)puVar1) {
    return uVar2;
  }
  FUN_00426fe0();
}

// ---- FUN_00407c08 @ 00407c08 ----

void FUN_00407c08(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_41c [1024];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00407a44(param_1,0x1bb);
  if (iVar2 != -1) {
    uVar3 = (*(code *)PTR_FUN_00480374)(0);
    iVar4 = (*(code *)PTR_FUN_0048031c)
                      (auStack_41c,0x400,PTR_LAB_004802f4 + 0x45d8,param_2,PTR_LAB_004802f4 + 0x46ec
                       ,PTR_s_lt_target_004802b4 + 0x1ab8,PTR_s_lt_target_004802b4 + 0x1aa8,
                       PTR_LAB_004802f4 + 0x46e4,PTR_s_lt_target_004802b4 + 0x1ab8,
                       PTR_s_lt_target_004802b4 + 0x1aa8,uVar3);
    if (0 < iVar4) {
      (*(code *)PTR_FUN_00480460)(iVar2,auStack_41c,iVar4,0x4000);
    }
    (*(code *)PTR_FUN_004802fc)(iVar2);
  }
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00407d30 @ 00407d30 ----

void FUN_00407d30(void)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_214 [512];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00407a44(PTR_LAB_004802f4 + 0x4734,0x1a0b);
  if (iVar2 != -1) {
    (*(code *)PTR_FUN_0048031c)
              (auStack_214,0x200,PTR_LAB_004802f4 + 0x4744,PTR_s_lt_target_004802b4 + 0x1ad0,
               PTR_s_lt_target_004802b4 + 0x1ad0,PTR_s_lt_target_004802b4 + 0x1ab8,
               PTR_s_lt_target_004802b4 + 0x1aa8,PTR_s_lt_target_004802b4 + 0x1aa8);
    (*(code *)PTR_FUN_00480460)(iVar2,auStack_214,0x96,0x4000);
    (*(code *)PTR_FUN_004802fc)(iVar2);
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00407e24 @ 00407e24 ----

void FUN_00407e24(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined2 local_94;
  undefined1 local_92;
  undefined1 auStack_91 [125];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00407a44(param_1,0x20fb);
  if (iVar2 != -1) {
    local_94 = 0x2500;
    local_92 = 0;
    (*(code *)PTR_FUN_004803fc)(auStack_91,PTR_s_lt_target_004802b4 + 0x1ab8,0x24);
    (*(code *)PTR_FUN_00480460)(iVar2,&local_94,0x27,0x4000);
    (*(code *)PTR_FUN_004802fc)(iVar2);
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00407ef0 @ 00407ef0 ----

undefined4 FUN_00407ef0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = PTR_DAT_004802c4;
  iVar2 = *(int *)PTR_DAT_004802c4;
  iVar3 = (*(code *)PTR_FUN_00480520)(param_1 + *param_3,0x800 - *param_3,param_4);
  uVar4 = 0xffffffff;
  if (-1 < iVar3) {
    uVar4 = 0xffffffff;
    if (iVar3 + *param_3 < 0x800) {
      *param_3 = iVar3 + *param_3;
      uVar4 = 0;
    }
  }
  if (iVar2 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar4;
}

// ---- FUN_00407f9c @ 00407f9c ----
undefined4 FUN_00407f9c(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  uint uVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined4 local_190;
  undefined auStack_18c [160];
  undefined1 auStack_ec [192];
  int local_2c;
  
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar3 = FUN_0040575c();
  uVar3 = uVar3 % 100;
  if (uVar3 < 0x32) {
    bVar1 = false;
    puVar13 = PTR_LAB_004802f4 + 0x478c;
  }
  else if (uVar3 < 0x46) {
    bVar1 = true;
    puVar13 = PTR_LAB_004802f4 + 0x4790;
  }
  else if (uVar3 < 0x50) {
    bVar1 = false;
    puVar13 = PTR_LAB_004802f4 + 0x4798;
  }
  else if (uVar3 < 0x56) {
    bVar1 = false;
    puVar13 = PTR_LAB_004802f4 + 0x47a0;
  }
  else if (uVar3 < 0x5c) {
    bVar1 = true;
    puVar13 = PTR_LAB_004802f4 + 0x47a8;
  }
  else if (uVar3 < 0x60) {
    bVar1 = true;
    puVar13 = PTR_LAB_004802f4 + 0x47ac;
  }
  else {
    bVar1 = false;
    puVar13 = PTR_LAB_004802f4 + 0x47b4;
  }
  uVar3 = FUN_0040575c();
  uVar3 = uVar3 % 10;
  if (uVar3 == 0) {
    puVar15 = PTR_LAB_004802f4 + 0x47c8;
  }
  else {
    puVar15 = PTR_LAB_004802f4 + 0x47bc;
  }
  uVar4 = FUN_0040575c();
  puVar14 = *(undefined **)(PTR_DAT_00480358 + (uVar4 % 0xc) * 4 + -0x1964);
  uVar4 = FUN_0040575c();
  puVar10 = auStack_18c;
  if (uVar4 % 100 < 0x2d) {
    uVar4 = FUN_0040575c();
    uVar4 = uVar4 % 0xe;
    puVar11 = PTR_DAT_00480358 + -0x19e4;
LAB_004080fc:
    (*(code *)PTR_FUN_0048031c)
              (puVar10,0xa0,PTR_s_lt_target_004802b4 + 0x9b4,*(undefined4 *)(puVar11 + uVar4 * 4));
  }
  else {
    if (uVar4 % 100 < 0x46) {
      uVar4 = FUN_0040575c();
      uVar4 = uVar4 & 7;
      puVar11 = PTR_DAT_00480358 + -0x1a04;
      goto LAB_004080fc;
    }
    uVar5 = 0x26;
    uVar4 = FUN_0040575c();
    uVar6 = *(undefined4 *)(PTR_DAT_00480358 + (uVar4 & 7) * 4 + -0x1a24);
    uVar4 = FUN_0040575c();
    if ((uVar4 & 1) != 0) {
      uVar5 = 0x3f;
    }
    uVar7 = FUN_0040575c();
    (*(code *)PTR_FUN_0048031c)(puVar10,0xa0,PTR_LAB_004802f4 + 0x4888,uVar6,uVar5,uVar7);
  }
  bVar2 = false;
  if (bVar1) {
    uVar4 = FUN_0040575c();
    if ((uVar4 & 1) == 0) {
      uVar4 = FUN_0040575c();
      uVar5 = FUN_0040575c();
      uVar12 = FUN_0040575c();
      bVar2 = false;
      puVar11 = (undefined *)
                (*(code *)PTR_FUN_0048031c)
                          (auStack_ec,0xc0,PTR_LAB_004802f4 + 0x48c0,uVar4 % 9999999,uVar5,
                           uVar12 & 1);
    }
    else {
      uVar5 = FUN_0040575c();
      uVar6 = FUN_0040575c();
      uVar7 = (*(code *)PTR_FUN_00480374)(0);
      puVar11 = (undefined *)
                (*(code *)PTR_FUN_0048031c)
                          (auStack_ec,0xc0,PTR_LAB_004802f4 + 0x489c,uVar5,uVar6,uVar7);
      bVar2 = bVar1;
    }
  }
  else {
    puVar11 = (undefined *)0x0;
  }
  local_190 = 0;
  iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x48ec,puVar13,puVar10,puVar15);
  if ((iVar8 == 0) &&
     (iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x48f8,puVar14,puVar10,
                           puVar15), iVar8 == 0)) {
    uVar4 = FUN_0040575c();
    uVar5 = *(undefined4 *)(PTR_DAT_00480358 + (uVar4 % 10) * 4 + -0x198c);
    iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x4904,uVar5,puVar10,puVar15);
    if (iVar8 == 0) {
      uVar4 = FUN_0040575c();
      uVar4 = uVar4 % 100;
      if (uVar4 < 0x2d) {
        puVar13 = PTR_LAB_004802f4 + 0x4918;
LAB_00408448:
        iVar8 = FUN_00407ef0(param_1,0x800,&local_190,puVar13,uVar5);
      }
      else {
        if (uVar4 < 0x3c) {
          puVar13 = PTR_LAB_004802f4 + 0x4990;
          goto LAB_00408448;
        }
        if (0x4a < uVar4) {
          puVar13 = PTR_LAB_004802f4 + 0x49cc;
          goto LAB_00408448;
        }
        uVar4 = FUN_0040575c();
        if ((uVar4 & 1) == 0) {
          puVar13 = PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x5db0;
        }
        else {
          puVar13 = PTR_LAB_004802f4 + 0x47d4;
        }
        iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x49bc,puVar13);
      }
      if (iVar8 == 0) {
        uVar4 = FUN_0040575c();
        iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x4978,
                             *(undefined4 *)(PTR_DAT_00480358 + (uVar4 & 7) * 4 + -0x19ac));
        puVar13 = PTR_LAB_004802f4;
        if (iVar8 == 0) {
          if (uVar3 == 0) {
            uVar4 = FUN_0040575c();
            if (uVar4 % 3 == 0) goto LAB_00408548;
            puVar9 = PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x5f98;
          }
          else {
            uVar4 = FUN_0040575c();
            if (uVar4 % 0xf == 0) {
LAB_00408548:
              puVar9 = PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x6084;
            }
            else {
              puVar9 = PTR_LAB_004802f4 + 0x47e8;
            }
          }
          iVar8 = FUN_00407ef0(param_1,0x800,&local_190,puVar13 + 0x4a1c,puVar9);
          if (iVar8 == 0) {
            uVar4 = FUN_0040575c();
            uVar12 = 0x4b;
            if (uVar3 == 0) {
              uVar12 = 0x28;
            }
            if (uVar4 % 100 < uVar12) {
              puVar13 = PTR_LAB_004802f4 + 0x47fc;
            }
            else {
              puVar13 = PTR_LAB_004802f4 + 0x4808;
            }
            iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x4a34,puVar13);
            if (iVar8 == 0) {
              uVar3 = FUN_0040575c();
              if (uVar3 % 3 == 0) {
                uVar3 = FUN_0040575c();
                puVar13 = (undefined *)(uVar3 % 0xe10);
                iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x4a48,puVar13);
                if (iVar8 != 0) {
                  uVar5 = 0xffffffff;
                  goto LAB_004081ec;
                }
              }
              uVar3 = FUN_0040575c();
              if (((uVar3 & 1) == 0) &&
                 (iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x4a64,puVar13),
                 iVar8 != 0)) {
                uVar5 = 0xffffffff;
                goto LAB_004081ec;
              }
              uVar3 = FUN_0040575c();
              uVar3 = uVar3 & 3;
              if (uVar3 == 0) {
                if (bVar1) {
                  puVar13 = PTR_LAB_004802f4 + 0x4810;
                }
                else {
                  uVar3 = FUN_0040575c();
                  if ((uVar3 & 1) == 0) {
                    puVar13 = PTR_LAB_004802f4 + 0x4824;
                  }
                  else {
                    puVar13 = PTR_LAB_004802f4 + 0x4818;
                  }
                }
                puVar9 = PTR_LAB_004802f4 + 0x4a84;
LAB_0040876c:
                iVar8 = FUN_00407ef0(param_1,0x800,&local_190,puVar9,puVar13);
                if (iVar8 != 0) goto LAB_004081e8;
              }
              else {
                if (uVar3 == 1) {
                  uVar3 = FUN_0040575c();
                  if ((uVar3 & 1) == 0) {
                    puVar13 = PTR_LAB_004802f4 + 0x4838;
                  }
                  else {
                    puVar13 = PTR_LAB_004802f4 + 0x482c;
                  }
                  puVar9 = PTR_LAB_004802f4 + 0x4a9c;
                  goto LAB_0040876c;
                }
                if (uVar3 == 2) {
                  uVar3 = FUN_0040575c();
                  if ((uVar3 & 1) == 0) {
                    puVar13 = PTR_LAB_004802f4 + 0x484c;
                  }
                  else {
                    puVar13 = PTR_LAB_004802f4 + 0x4840;
                  }
                  puVar9 = PTR_LAB_004802f4 + 0x4ab4;
                  goto LAB_0040876c;
                }
              }
              if (bVar1) {
                uVar3 = FUN_0040575c();
                if ((uVar3 & 1) == 0) {
                  iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x4ae4,puVar14);
                  goto LAB_004087ec;
                }
              }
              else {
                uVar3 = FUN_0040575c();
                if ((uVar3 & 1) == 0) {
                  uVar3 = FUN_0040575c();
                  if ((uVar3 & 1) == 0) {
                    puVar10 = PTR_s_lt_target_004802b4 + 0x1738;
                  }
                  else {
                    puVar10 = PTR_LAB_004802f4 + 0x4858;
                  }
                  iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x4acc,puVar14,
                                       puVar10);
LAB_004087ec:
                  puVar13 = puVar14;
                  if (iVar8 != 0) {
                    uVar5 = 0xffffffff;
                    goto LAB_004081ec;
                  }
                }
              }
              uVar3 = FUN_0040575c();
              if (uVar3 % 3 == 0) {
                puVar13 = (undefined *)FUN_0040575c();
                puVar10 = (undefined *)FUN_0040575c();
                puVar15 = (undefined *)FUN_0040575c();
                iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x4af8,puVar13,
                                     puVar10,puVar15);
                if (iVar8 != 0) goto LAB_004081e8;
              }
              if (bVar1) {
                if (bVar2) {
                  puVar13 = PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x5470;
                }
                else {
                  puVar13 = PTR_LAB_004802f4 + 0x4864;
                }
                iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x4b28,puVar13,
                                     puVar10,puVar15);
                if (iVar8 != 0) goto LAB_004081e8;
                puVar13 = puVar11;
                iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x4b3c,puVar11,
                                     puVar10,puVar15);
                if (iVar8 != 0) {
                  uVar5 = 0xffffffff;
                  goto LAB_004081ec;
                }
              }
              iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_LAB_004802f4 + 0x4a80,puVar13,
                                   puVar10,puVar15);
              if (iVar8 == 0) {
                uVar5 = local_190;
                if (((bVar1) && (puVar11 != (undefined *)0x0)) &&
                   (iVar8 = FUN_00407ef0(param_1,0x800,&local_190,PTR_s_lt_target_004802b4 + 0x9b4,
                                         auStack_ec,puVar10,puVar15), uVar5 = local_190, iVar8 != 0)
                   ) {
                  uVar5 = 0xffffffff;
                }
                goto LAB_004081ec;
              }
            }
          }
        }
      }
    }
  }
LAB_004081e8:
  uVar5 = 0xffffffff;
LAB_004081ec:
  if (local_2c != *(int *)PTR_DAT_004802c4) {
    FUN_00426fe0();
  }
  return uVar5;
}

// ---- FUN_00408a40 @ 00408a40 ----
undefined4 FUN_00408a40(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  undefined2 local_103c;
  undefined2 local_103a;
  undefined4 local_1038;
  undefined2 local_1034;
  undefined2 local_1032;
  undefined2 local_1030;
  undefined2 local_102e;
  int local_102c [128];
  int local_e2c [128];
  int local_c2c;
  ushort auStack_c26 [509];
  undefined1 auStack_82c [2048];
  int local_2c;
  
  puVar3 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar14 = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  piVar16 = local_102c;
  iVar4 = (*(code *)PTR_FUN_00480374)(0);
  local_103a = 0;
  local_1034 = 0;
  local_1032 = 0;
  local_1030 = 0;
  local_102e = 0;
  local_103c = 2;
  iVar12 = param_1[2];
  local_1038 = uVar14;
  local_103a = (*(code *)PTR_FUN_00480330)(uVar1);
  pcVar5 = (code *)(PTR_Elf32_Ehdr_004802d8 + 0x5ab0);
  iVar15 = 0;
  piVar11 = piVar16;
  do {
    iVar6 = (*pcVar5)();
    puVar2 = PTR_s_lt_target_004802b4;
    if (iVar6 == -1) {
      if (iVar15 == 0) goto LAB_00408c3c;
      break;
    }
    iVar15 = iVar15 + 1;
    *piVar11 = iVar6;
    piVar11 = piVar11 + 1;
  } while (iVar15 != 0x80);
  pcVar7 = (code *)(PTR_Elf32_Ehdr_004802d8 + 0x7f9c);
  while (uVar8 = (*(code *)PTR_FUN_00480374)(0), uVar8 < (uint)(iVar12 + iVar4)) {
    iVar18 = 0;
    iVar6 = 0;
    piVar11 = piVar16;
    do {
      iVar17 = *piVar11;
      if (iVar17 < 0) {
        iVar17 = (*pcVar5)();
        iVar13 = iVar6;
        if (iVar17 != -1) {
          *piVar11 = iVar17;
          goto LAB_00408bac;
        }
      }
      else {
LAB_00408bac:
        (*(code *)PTR_FUN_00480334)(iVar17,&local_103c,0x10);
        (&local_c2c)[iVar6 * 2] = iVar17;
        *(undefined4 *)(&stack0xfffff3d8 + iVar6 * 8) = 4;
        iVar13 = iVar6 + 1;
        local_e2c[iVar6] = iVar18;
      }
      iVar18 = iVar18 + 1;
      piVar11 = piVar11 + 1;
      iVar6 = iVar13;
    } while (iVar18 != iVar15);
    if (iVar13 == 0) break;
    uVar8 = FUN_0040575c();
    iVar6 = (*(code *)PTR_FUN_004804c8)(&local_c2c,iVar13,uVar8 % 0x14 + 5);
    if (0 < iVar6) {
      piVar19 = local_e2c;
      piVar11 = &local_c2c;
      iVar6 = 0;
      do {
        iVar18 = *piVar19;
        if (-1 < local_102c[iVar18]) {
          iVar17 = *piVar11;
          if ((*(ushort *)((int)piVar11 + 6) & 0x38) == 0) {
            if ((*(ushort *)((int)piVar11 + 6) & 4) != 0) {
              iVar9 = (*pcVar7)(auStack_82c);
              if (0 < iVar9) {
                uVar8 = FUN_0040575c();
                uVar8 = uVar8 % 6 - 1;
                if (uVar8 < 5) {
                  uVar14 = (*(code *)(&_gp_1 + *(int *)(puVar2 + uVar8 * 4 + 0x1a78)))();
                  return uVar14;
                }
                (*(code *)PTR_FUN_00480460)(iVar17,auStack_82c,iVar9,0x4040);
              }
              uVar8 = FUN_0040575c();
              for (iVar9 = 0; iVar9 < (int)(uVar8 & 3); iVar9 = iVar9 + 1) {
                iVar10 = (*pcVar7)(auStack_82c);
                if (0 < iVar10) {
                  (*(code *)PTR_FUN_00480460)(iVar17,auStack_82c,iVar10,0x4040);
                }
              }
              (*(code *)PTR_FUN_004802fc)(iVar17);
              local_102c[iVar18] = -1;
            }
          }
          else {
            (*(code *)PTR_FUN_004802fc)(iVar17);
            local_102c[iVar18] = -1;
          }
        }
        iVar6 = iVar6 + 1;
        piVar19 = piVar19 + 1;
        piVar11 = piVar11 + 2;
      } while (iVar6 < iVar13);
    }
  }
  iVar4 = 0;
  do {
    if (-1 < *piVar16) {
      (*(code *)PTR_FUN_004802fc)();
    }
    iVar4 = iVar4 + 1;
    piVar16 = piVar16 + 1;
  } while (iVar4 != iVar15);
LAB_00408c3c:
  if (local_2c == *(int *)puVar3) {
    return 0;
  }
  FUN_00426fe0();
}

// ---- FUN_00408fd0 @ 00408fd0 ----
undefined4 FUN_00408fd0(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  char *pcVar19;
  int iVar20;
  char *pcVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined8 uVar25;
  longlong lVar26;
  undefined4 uStack_110f0;
  undefined4 uStack_110ec;
  int iStack_110e8;
  int iStack_110e4;
  undefined4 uStack_110e0;
  undefined4 uStack_110dc;
  undefined4 uStack_110d8;
  int iStack_110d4;
  int iStack_110d0;
  undefined4 uStack_110cc;
  undefined4 uStack_110c8;
  undefined4 uStack_110c4;
  undefined4 uStack_110c0;
  int iStack_110bc;
  char acStack_110b8 [12];
  undefined1 auStack_110ac [24];
  undefined4 uStack_11094;
  undefined4 uStack_11090;
  undefined4 uStack_1108c;
  undefined4 uStack_11088;
  undefined4 uStack_11084;
  undefined4 uStack_11080;
  undefined4 uStack_1107c;
  undefined4 uStack_11078;
  undefined4 uStack_11074;
  undefined4 uStack_11070;
  undefined1 auStack_1102c [4096];
  char acStack_1002c [65536];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  (*(code *)PTR_FUN_004803fc)(auStack_110ac,PTR_LAB_004802f4 + 0x4b54,0x18);
  uStack_11094 = 0x4120000;
  uStack_1108c = 0x10000;
  uStack_11088 = 0x1000;
  uStack_11084 = 0xff000004;
  uStack_11080 = 0x500ff;
  uStack_1107c = 0x4000;
  uStack_11078 = 0x80400;
  uStack_11070 = 0x40;
  uStack_11090 = 0;
  uStack_11074 = 0;
  iVar7 = FUN_004034c0(param_1);
  iVar8 = *(int *)(param_1 + 0x344);
  iVar23 = *(int *)(param_1 + 0x350);
  iVar24 = *(int *)(param_1 + 0x34c);
  FUN_0040c8bc(&uStack_110ec);
  puVar4 = PTR_DAT_00480358;
  puVar3 = PTR_Elf32_Ehdr_004802d8;
  cVar5 = '?';
  if (iVar23 != 0) {
    cVar5 = '&';
  }
  do {
    while( true ) {
      uVar25 = (*(code *)PTR_FUN_00480374)(0);
      iVar23 = (int)((ulonglong)uVar25 >> 0x20);
      if ((*(int *)(param_1 + 0x35c) <= iVar23) &&
         ((*(int *)(param_1 + 0x35c) != iVar23 || (*(uint *)(param_1 + 0x358) <= (uint)uVar25)))) {
        if (local_2c != *(int *)puVar2) {
          FUN_00426fe0();
        }
        return 0;
      }
      iVar23 = FUN_004102f8(param_1 + 0x300,param_1,*(undefined4 *)(param_1 + 0x340),4000,0);
      if (iVar23 != 0) break;
      (*(code *)PTR_FUN_004804ac)(1000);
    }
    iVar9 = FUN_00413a68(iVar23);
    if (-1 < iVar9) {
      uStack_110f0 = 1;
      (*(code *)PTR_FUN_00480378)(iVar9,6,1,&uStack_110f0,4);
    }
    iVar9 = FUN_0041391c(iVar23,auStack_110ac,0x40);
    if (0 < iVar9) {
      iVar9 = 1;
      uVar10 = FUN_0040575c();
      uVar16 = *(int *)(param_1 + 0x348) - 0x5f;
      if (uVar16 == 0) {
        trap(7);
      }
      iVar11 = (uVar10 % uVar16 + 0x60) * 2;
      while ((iVar9 < iVar11 &&
             (lVar26 = (*(code *)PTR_FUN_00480374)(0), lVar26 < *(longlong *)(param_1 + 0x358)))) {
        iVar12 = iVar9 + 0x40;
        pcVar13 = (code *)(PTR_Elf32_Ehdr_004802d8 + 0x6f74);
        iVar15 = 0;
        do {
          if ((iVar8 == 1) || ((iVar8 == 2 && (uVar10 = FUN_0040575c(), (uVar10 & 1) == 0)))) {
            cVar6 = -0x7d;
          }
          else {
            cVar6 = -0x7e;
          }
          acStack_1002c[iVar15 + 9] = cVar6;
          acStack_1002c[iVar15 + 10] = -0x79;
          uVar16 = FUN_0040575c();
          iVar17 = (uVar16 & 0x1c) * 2;
          iVar18 = *(int *)(puVar4 + iVar17 + -0x1a60);
          pcVar19 = acStack_110b8;
          uVar10 = uVar16;
          iVar20 = 0;
          do {
            iVar22 = iVar20;
            *pcVar19 = (char)(uVar10 % 10) + '0';
            bVar1 = 9 < uVar10;
            pcVar19 = pcVar19 + 1;
            uVar10 = uVar10 / 10;
            iVar20 = iVar22 + 1;
          } while (bVar1);
          uVar16 = uVar16 & 3;
          iVar20 = iVar24;
          if (uVar16 != 0) {
            iVar20 = iVar24 + iVar18 + 2 + iVar22 + 1;
          }
          acStack_1002c[iVar15 + 0xb] = '\x04';
          iVar20 = (*(code *)(puVar3 + 0x595c))(acStack_1002c,iVar15 + 0xc,iVar20,7);
          pcVar19 = acStack_1002c + iVar20;
          iVar20 = iVar24 + iVar20;
          if (uVar16 == 0) {
            (*(code *)PTR_FUN_004803fc)(pcVar19,param_1 + 0x100,iVar24);
          }
          else {
            (*(code *)PTR_FUN_004803fc)(pcVar19,param_1 + 0x100,iVar24);
            acStack_1002c[iVar20] = cVar5;
            (*(code *)PTR_FUN_004803fc)
                      (acStack_1002c + iVar20 + 1,*(undefined4 *)(puVar4 + iVar17 + -0x1a64),iVar18)
            ;
            iVar18 = iVar18 + iVar20 + 1;
            acStack_1002c[iVar18] = '=';
            pcVar19 = acStack_1002c + iVar18;
            iVar20 = iVar22;
            do {
              pcVar21 = acStack_110b8 + iVar20;
              iVar20 = iVar20 + -1;
              pcVar19 = pcVar19 + 1;
              *pcVar19 = *pcVar21;
            } while (iVar20 != -1);
            iVar20 = iVar22 + iVar18 + 2;
          }
          acStack_1002c[iVar20] = '\x01';
          iVar20 = (*(code *)(puVar3 + 0x595c))(acStack_1002c,iVar20 + 1,iVar7,7);
          (*(code *)PTR_FUN_004803fc)(acStack_1002c + iVar20,param_1,iVar7);
          uVar14 = (*pcVar13)(acStack_1002c,iVar7 + iVar20,0x3a,uStack_110ec);
          uVar14 = (*pcVar13)(acStack_1002c,uVar14,0x13,uStack_110e0);
          uVar14 = (*pcVar13)(acStack_1002c,uVar14,0x11,uStack_110dc);
          uVar14 = (*pcVar13)(acStack_1002c,uVar14,0x10,uStack_110d8);
          if ((iStack_110d4 != 0) && (uVar10 = FUN_0040575c(), (uVar10 & 3) == 0)) {
            uVar14 = (*pcVar13)(acStack_1002c,uVar14,0x18,iStack_110d4);
          }
          if ((iStack_110d0 != 0) && (uVar10 = FUN_0040575c(), (uVar10 & 3) != 0)) {
            uVar14 = FUN_00407028(acStack_1002c,uVar14,PTR_LAB_004802f4 + 0x4b70,iStack_110d0);
          }
          uVar14 = FUN_00407028(acStack_1002c,uVar14,PTR_LAB_004802f4 + 0x4b8c,uStack_110cc);
          uVar14 = FUN_00407028(acStack_1002c,uVar14,PTR_LAB_004802f4 + 0x4b9c,uStack_110c8);
          uVar14 = FUN_00407028(acStack_1002c,uVar14,PTR_LAB_004802f4 + 0x4bac,uStack_110c4);
          iVar20 = FUN_00407028(acStack_1002c,uVar14,PTR_LAB_004802f4 + 0x4bbc,uStack_110c0);
          if ((iStack_110e8 != 0) &&
             (iVar20 = FUN_00407028(acStack_1002c,iVar20,PTR_LAB_004802f4 + 0x4bcc),
             iStack_110e4 != 0)) {
            iVar20 = FUN_00407028(acStack_1002c,iVar20,PTR_LAB_004802f4 + 0x4bd8);
          }
          if (iStack_110bc != 0) {
            iVar20 = FUN_00407028(acStack_1002c,iVar20,PTR_LAB_004802f4 + 0x4bec);
          }
          iVar18 = (iVar20 - iVar15) + -9;
          acStack_1002c[iVar15] = (char)((uint)iVar18 >> 0x10);
          acStack_1002c[iVar15 + 2] = (char)iVar18;
          acStack_1002c[iVar15 + 3] = '\x01';
          acStack_1002c[iVar15 + 4] = '\x05';
          acStack_1002c[iVar15 + 5] = (char)((uint)iVar9 >> 0x18);
          acStack_1002c[iVar15 + 6] = (char)((uint)iVar9 >> 0x10);
          acStack_1002c[iVar15 + 7] = (char)((uint)iVar9 >> 8);
          acStack_1002c[iVar15 + 8] = (char)iVar9;
          iVar9 = iVar9 + 2;
          acStack_1002c[iVar15 + 1] = (char)((uint)iVar18 >> 8);
        } while ((iVar12 != iVar9) && (iVar15 = iVar20, iVar9 < iVar11));
        iVar15 = FUN_0041391c(iVar23,acStack_1002c,iVar20);
        if (iVar15 < 1) break;
        FUN_00413998(iVar23,auStack_1102c,0x1000);
      }
    }
    FUN_00413a7c(iVar23);
  } while( true );
}

// ---- FUN_0040977c @ 0040977c ----

uint FUN_0040977c(ushort *param_1,uint param_2)

{
  uint uVar1;
  ushort *puVar2;
  
  uVar1 = 0;
  for (puVar2 = param_1; 1 < (int)param_1 + (param_2 - (int)puVar2); puVar2 = puVar2 + 1) {
    uVar1 = uVar1 + *puVar2;
  }
  if (param_2 + (param_2 >> 1) * -2 == 1) {
    uVar1 = uVar1 + (byte)param_1[param_2 >> 1];
  }
  uVar1 = (uVar1 >> 0x10) + (uVar1 & 0xffff);
  return ~((uVar1 >> 0x10) + uVar1) & 0xffff;
}

// ---- FUN_004097e8 @ 004097e8 ----
undefined4 FUN_004097e8(undefined4 *param_1)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int local_250;
  undefined2 local_24c;
  undefined2 local_24a;
  undefined4 local_248;
  undefined2 local_244;
  undefined2 local_242;
  undefined2 local_240;
  undefined2 local_23e;
  undefined2 local_23c;
  undefined2 local_23a;
  undefined4 local_238;
  undefined2 local_234;
  undefined2 local_232;
  undefined2 local_230;
  undefined2 local_22e;
  int local_22c [128];
  int local_2c;
  
  puVar3 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar1 = *(ushort *)(param_1 + 1);
  uVar11 = *param_1;
  iVar4 = (*(code *)PTR_FUN_00480374)(0);
  local_24c = 2;
  iVar15 = param_1[2];
  local_24a = 0;
  local_244 = 0;
  local_242 = 0;
  local_240 = 0;
  local_23e = 0;
  iVar12 = 0x80;
  iVar8 = 0;
  local_248 = uVar11;
  do {
    iVar5 = (*(code *)PTR_FUN_0048032c)(2,1,0);
    iVar10 = iVar8;
    if (-1 < iVar5) {
      local_23a = 0;
      local_238 = 0;
      local_234 = 0;
      local_232 = 0;
      local_230 = 0;
      local_22e = 0;
      local_23c = 2;
      uVar6 = FUN_0040575c();
      local_23a = (*(code *)PTR_FUN_00480330)(uVar6 % 0xfc00 + 0x400 & 0xffff);
      local_238 = 0;
      iVar7 = (*(code *)PTR_FUN_00480470)(iVar5,&local_23c,0x10);
      if (iVar7 < 0) {
        (*(code *)PTR_FUN_004802fc)(iVar5);
      }
      else {
        local_250 = 0x400000;
        (*(code *)PTR_FUN_00480378)(iVar5,0xffff,0x1001,&local_250,4);
        FUN_00427148(iVar5,4,0x80);
        iVar10 = iVar8 + 1;
        local_22c[iVar8] = iVar5;
      }
    }
    iVar12 = iVar12 + -1;
    iVar8 = iVar10;
  } while (iVar12 != 0);
  if (iVar10 != 0) {
    iVar8 = FUN_0042781c(0x5dc);
    puVar2 = PTR_s_lt_target_004802b4;
    if (iVar8 == 0) {
      piVar13 = local_22c;
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        (*(code *)PTR_FUN_004802fc)(*piVar13);
        piVar13 = piVar13 + 1;
      } while (iVar10 != iVar8);
    }
    else {
      while (uVar6 = (*(code *)PTR_FUN_00480374)(0), uVar6 < (uint)(iVar15 + iVar4)) {
        piVar13 = local_22c;
        iVar12 = 0;
        do {
          uVar6 = FUN_0040575c();
          if ((uVar6 & 7) < 7) {
            uVar11 = (*(code *)(&_gp_1 + *(int *)(puVar2 + (uVar6 & 7) * 4 + 0x1a8c)))();
            return uVar11;
          }
          uVar6 = FUN_0040575c();
          iVar7 = uVar6 % 0x1c1 + 0x40;
          uVar6 = FUN_0040575c();
          iVar14 = (uVar6 & 7) + 4;
          iVar5 = 0;
          do {
            uVar6 = FUN_0040575c();
            pcVar9 = (char *)(iVar8 + iVar5);
            iVar5 = iVar5 + 1;
            *pcVar9 = (char)(uVar6 % 0x5f) + ' ';
          } while (iVar5 < iVar14);
          FUN_004057e4(iVar8 + iVar14,iVar7 - iVar14);
          uVar6 = FUN_0040575c();
          uVar6 = uVar6 % 100;
          if (uVar6 < 0xf) {
            uVar6 = FUN_0040575c();
            iVar5 = uVar6 % 3 + 1;
          }
          else if (uVar6 < 0x1e) {
            uVar6 = FUN_0040575c();
            iVar5 = (uVar6 & 0x1f) + 0x20;
          }
          else if (uVar6 < 0x32) {
            uVar6 = FUN_0040575c();
            iVar5 = (uVar6 & 0x3f) + 0x40;
          }
          else if (uVar6 < 0x46) {
            uVar6 = FUN_0040575c();
            iVar5 = (uVar6 & 0x3f) + 0x80;
          }
          else {
            iVar5 = 0xff;
            if (uVar6 < 0x55) {
              uVar6 = FUN_0040575c();
              iVar5 = uVar6 % 0x37 + 200;
            }
          }
          iVar14 = *piVar13;
          local_250 = iVar5;
          (*(code *)PTR_FUN_00480378)(iVar14,0,2,&local_250,4);
          uVar6 = (uint)uVar1;
          if (uVar1 == 0) {
            uVar6 = FUN_0040575c(0);
            uVar6 = uVar6 % 0xfc00 + 0x400 & 0xffff;
          }
          iVar12 = iVar12 + 1;
          local_24a = (*(code *)PTR_FUN_00480330)(uVar6);
          (*(code *)PTR_FUN_0048045c)(iVar14,iVar8,iVar7,0x4040,&local_24c,0x10);
          piVar13 = piVar13 + 1;
        } while (iVar10 != iVar12);
      }
      FUN_00427804(iVar8);
      piVar13 = local_22c;
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        (*(code *)PTR_FUN_004802fc)(*piVar13);
        piVar13 = piVar13 + 1;
      } while (iVar10 != iVar8);
    }
  }
  if (local_2c != *(int *)puVar3) {
    FUN_00426fe0();
  }
  return 0;
}

// ---- FUN_0040a0d8 @ 0040a0d8 ----
undefined4 FUN_0040a0d8(undefined4 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  short sVar9;
  undefined4 local_5b8;
  undefined2 local_5b4;
  undefined2 local_5b2;
  undefined4 local_5b0;
  undefined2 local_5ac;
  undefined2 local_5aa;
  undefined2 local_5a8;
  undefined2 local_5a6;
  undefined1 local_5a4;
  undefined1 local_5a3;
  undefined2 local_5a2;
  undefined2 local_5a0;
  undefined2 local_59e;
  undefined4 local_59c;
  undefined4 local_598;
  undefined1 auStack_594 [1384];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar7 = *param_1;
  iVar4 = (*(code *)PTR_FUN_00480374)(0);
  iVar8 = param_1[2];
  iVar5 = (*(code *)PTR_FUN_0048032c)(2,3,1);
  if (-1 < iVar5) {
    local_5b8 = 0x400000;
    (*(code *)PTR_FUN_00480378)(iVar5,0xffff,0x1001,&local_5b8,4);
    local_5b2 = 0;
    local_5ac = 0;
    local_5aa = 0;
    local_5a8 = 0;
    local_5a6 = 0;
    local_5b4 = 2;
    local_5b0 = uVar7;
    uVar3 = FUN_0040575c();
    puVar1 = PTR_s_lt_target_004802b4;
    sVar9 = 0;
    while (uVar6 = (*(code *)PTR_FUN_00480374)(0), uVar6 < (uint)(iVar8 + iVar4)) {
      (*(code *)PTR_FUN_004802d0)(&local_5a4,0,0x54e);
      uVar7 = (*(code *)PTR_FUN_00480374)(0);
      uVar6 = FUN_0040575c();
      uVar7 = (*(code *)PTR_FUN_0048052c)(uVar7);
      local_598 = (*(code *)PTR_FUN_0048052c)(uVar6 % 1000000);
      local_59c = uVar7;
      FUN_004057e4(auStack_594,0x53e);
      uVar6 = FUN_0040575c();
      local_5a3 = 0;
      local_5a4 = puVar1[uVar6 % 6 + 0x1af8];
      local_5a0 = (*(code *)PTR_FUN_00480330)(uVar3);
      local_59e = (*(code *)PTR_FUN_00480330)(sVar9);
      local_5a2 = 0;
      local_5a2 = FUN_0040977c(&local_5a4,0x54e);
      (*(code *)PTR_FUN_0048045c)(iVar5,&local_5a4,0x54e,0x40,&local_5b4,0x10);
      sVar9 = sVar9 + 1;
    }
    (*(code *)PTR_FUN_004802fc)(iVar5);
  }
  if (local_2c != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return 0;
}

// ---- FUN_0040a380 @ 0040a380 ----

uint FUN_0040a380(int param_1,ushort *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 0x10);
  iVar3 = 0;
  for (; 1 < param_4; param_4 = param_4 + -2) {
    iVar3 = iVar3 + (uint)*param_2;
    param_2 = param_2 + 1;
  }
  if (param_4 == 1) {
    iVar3 = iVar3 + (uint)(byte)*param_2;
  }
  uVar2 = (*(code *)PTR_FUN_00480330)(*(undefined1 *)(param_1 + 9));
  uVar1 = (uVar4 >> 0x10) + param_3 + (uVar1 >> 0x10) + (uVar1 & 0xffff) + (uVar4 & 0xffff) + iVar3;
  while( true ) {
    uVar2 = uVar2 + uVar1;
    uVar1 = uVar2 >> 0x10;
    if (uVar1 == 0) break;
    uVar2 = uVar2 & 0xffff;
  }
  return ~uVar2 & 0xffff;
}

// ---- FUN_0040a44c @ 0040a44c ----
undefined4 FUN_0040a44c(undefined4 *param_1)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 local_60;
  undefined4 local_5c;
  undefined2 local_58;
  undefined2 local_56;
  undefined4 local_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar12 = *param_1;
  uVar1 = *(ushort *)(param_1 + 1);
  iVar6 = (*(code *)PTR_FUN_00480374)(0);
  iVar11 = param_1[2];
  iVar7 = (*(code *)PTR_FUN_0048032c)(2,3,0xff);
  if (-1 < iVar7) {
    local_60 = 1;
    (*(code *)PTR_FUN_00480378)(iVar7,0,3,&local_60,4);
    local_5c = 0x400000;
    (*(code *)PTR_FUN_00480378)(iVar7,0xffff,0x1001,&local_5c,4);
    uVar8 = FUN_00406414();
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_48 = 0x45;
    uVar4 = (*(code *)PTR_FUN_00480330)(0x1c);
    puVar3 = PTR_FUN_00480530;
    local_48 = CONCAT22(uVar4,(undefined2)local_48);
    local_40 = CONCAT22(local_40._2_2_,0x1140);
    local_58 = 2;
    local_44 = local_44 & 0xffff;
    local_56 = 0;
    local_50 = 0;
    local_4e = 0;
    local_4c = 0;
    local_4a = 0;
    local_54 = uVar12;
    local_3c = uVar8;
    local_38 = uVar12;
    while (uVar9 = (*(code *)PTR_FUN_00480374)(0), uVar9 < (uint)(iVar11 + iVar6)) {
      uVar9 = (uint)uVar1;
      if (uVar1 == 0) {
        uVar9 = FUN_0040575c();
        uVar9 = uVar9 % 0xfffe + 1 & 0xffff;
      }
      uVar10 = FUN_0040575c();
      uVar4 = FUN_0040575c();
      uVar4 = (*(code *)PTR_FUN_00480330)(uVar4);
      local_44 = CONCAT22(local_44._2_2_,uVar4);
      local_40 = local_40 & 0xffff;
      uVar4 = FUN_0040977c(&local_48,0x14);
      local_40 = CONCAT22(uVar4,(undefined2)local_40);
      uVar4 = (*(code *)PTR_FUN_00480330)(uVar10 % 0xfbff + 0x400 & 0xffff);
      local_34 = CONCAT22(local_34._2_2_,uVar4);
      uVar4 = (*(code *)PTR_FUN_00480330)(uVar9);
      local_34 = CONCAT22(uVar4,(undefined2)local_34);
      uVar5 = (*(code *)PTR_FUN_00480330)(8);
      local_30 = (uint)uVar5;
      uVar12 = (*(code *)PTR_FUN_00480330)(8);
      uVar4 = (*(code *)puVar3)(&local_48,&local_34,uVar12,8);
      local_30 = CONCAT22(uVar4,(undefined2)local_30);
      local_56 = (*(code *)PTR_FUN_00480330)(uVar9);
      (*(code *)PTR_FUN_0048045c)(iVar7,&local_48,0x1c,0x40,&local_58,0x10);
    }
    (*(code *)PTR_FUN_004802fc)(iVar7);
  }
  if (local_2c != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return 0;
}

// ---- FUN_0040a780 @ 0040a780 ----
undefined4 FUN_0040a780(undefined4 *param_1)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 local_6c;
  undefined4 local_68;
  undefined2 local_64;
  undefined2 local_62;
  undefined4 local_60;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined1 local_54 [2];
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined4 local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  ushort local_34;
  undefined2 local_32;
  undefined2 local_30;
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar1 = *(ushort *)(param_1 + 1);
  uVar10 = *param_1;
  iVar5 = (*(code *)PTR_FUN_00480374)(0);
  iVar11 = param_1[2];
  iVar6 = (*(code *)PTR_FUN_0048032c)(2,3,0xff);
  if (-1 < iVar6) {
    local_6c = 1;
    (*(code *)PTR_FUN_00480378)(iVar6,0,3,&local_6c,4);
    local_68 = 0x400000;
    (*(code *)PTR_FUN_00480378)(iVar6,0xffff,0x1001,&local_68,4);
    uVar7 = FUN_00406414();
    (*(code *)PTR_FUN_004802d0)(local_54,0,0x28);
    local_54[0] = 0x45;
    local_52 = (*(code *)PTR_FUN_00480330)(0x28);
    puVar3 = PTR_FUN_00480530;
    local_4c = 0x640;
    local_34 = local_34 & 0xc00f | 0x250;
    local_64 = 2;
    local_4e = 0;
    local_62 = 0;
    local_5c = 0;
    local_5a = 0;
    local_58 = 0;
    local_56 = 0;
    local_60 = uVar10;
    local_48 = uVar7;
    local_44 = uVar10;
    while (uVar8 = (*(code *)PTR_FUN_00480374)(0), uVar8 < (uint)(iVar11 + iVar5)) {
      uVar8 = (uint)uVar1;
      if (uVar1 == 0) {
        uVar8 = FUN_0040575c();
        uVar8 = uVar8 % 0xfffe + 1 & 0xffff;
      }
      uVar9 = FUN_0040575c();
      uVar4 = FUN_0040575c();
      local_50 = (*(code *)PTR_FUN_00480330)(uVar4);
      local_4a = 0;
      local_4a = FUN_0040977c(local_54,0x14);
      local_40 = (*(code *)PTR_FUN_00480330)(uVar9 % 0xfbff + 0x400 & 0xffff);
      local_3e = (*(code *)PTR_FUN_00480330)(uVar8);
      uVar10 = FUN_0040575c();
      local_3c = (*(code *)PTR_FUN_0048052c)(uVar10);
      local_38 = 0;
      uVar9 = FUN_0040575c();
      local_32 = (*(code *)PTR_FUN_00480330)(uVar9 % 0xf7ff + 0x800 & 0xffff);
      local_30 = 0;
      uVar10 = (*(code *)PTR_FUN_00480330)(0x14);
      local_30 = (*(code *)puVar3)(local_54,&local_40,uVar10,0x14);
      local_62 = (*(code *)PTR_FUN_00480330)(uVar8);
      (*(code *)PTR_FUN_0048045c)(iVar6,local_54,0x28,0x40,&local_64,0x10);
    }
    (*(code *)PTR_FUN_004802fc)(iVar6);
  }
  if (local_2c == *(int *)puVar2) {
    return 0;
  }
  FUN_00426fe0();
}

// ---- FUN_0040ab04 @ 0040ab04 ----
undefined4 FUN_0040ab04(undefined4 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  short sVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined2 *puVar17;
  short sVar18;
  undefined2 *puVar19;
  int iVar20;
  byte bVar21;
  int iVar22;
  short sVar23;
  undefined4 uVar24;
  undefined4 local_5bc;
  undefined4 local_5b8;
  undefined2 local_5b4;
  undefined2 local_5b2;
  undefined4 local_5b0;
  undefined2 local_5ac;
  undefined2 local_5aa;
  undefined2 local_5a8;
  undefined2 local_5a6;
  undefined1 local_5a4 [2];
  undefined2 local_5a2;
  undefined2 local_5a0;
  undefined2 local_59e;
  byte local_59c;
  undefined1 local_59b;
  undefined2 local_59a;
  undefined4 local_598;
  undefined4 local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined1 local_588 [2];
  undefined2 local_586;
  undefined4 local_584 [2];
  undefined2 local_57c [2];
  undefined4 local_578;
  undefined4 local_574;
  ushort local_570 [4];
  undefined4 local_568 [2];
  undefined1 local_560 [2];
  short asStack_55e [665];
  int local_2c;
  
  puVar4 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar1 = *(ushort *)(param_1 + 1);
  uVar24 = *param_1;
  iVar8 = (*(code *)PTR_FUN_00480374)(0);
  iVar16 = param_1[2];
  iVar9 = (*(code *)PTR_FUN_0048032c)(2,3,0xff);
  if (-1 < iVar9) {
    local_5bc = 1;
    (*(code *)PTR_FUN_00480378)(iVar9,0,3,&local_5bc,4);
    local_5b8 = 0x400000;
    (*(code *)PTR_FUN_00480378)(iVar9,0xffff,0x1001,&local_5b8,4);
    uVar10 = FUN_00406414();
    local_5b2 = 0;
    local_5ac = 0;
    local_5aa = 0;
    local_5a8 = 0;
    local_5a6 = 0;
    local_5b4 = 2;
    local_5b0 = uVar24;
    sVar6 = FUN_0040575c();
    puVar3 = PTR_s_lt_target_004802b4;
    sVar23 = 0;
    while( true ) {
      uVar11 = (*(code *)PTR_FUN_00480374)(0);
      if ((uint)(iVar16 + iVar8) <= uVar11) break;
      iVar20 = 4;
      uVar11 = FUN_0040575c();
      if ((uVar11 & 1) != 0) {
        iVar20 = 8;
      }
      uVar12 = FUN_0040575c();
      uVar12 = uVar12 % 3;
      iVar22 = 8;
      if (uVar12 == 1) {
        iVar22 = 0x20;
      }
      iVar13 = iVar20 + 0x14 + iVar22 + 0x4f6;
      (*(code *)PTR_FUN_004802d0)(local_5a4,0,iVar13);
      FUN_004057e4(local_5a4 + iVar22 + iVar20 + 0x28,0x4e2);
      puVar19 = (undefined2 *)(local_5a4 + iVar20 + 0x14);
      uVar14 = FUN_0040575c();
      bVar21 = puVar3[(uVar14 & 3) + 0x1af4];
      bVar5 = FUN_0040575c();
      if ((bVar5 & 3) < bVar21) {
        bVar21 = bVar21 - (bVar5 & 3);
      }
      local_5a4[0] = 0x45;
      uVar14 = FUN_0040575c();
      local_5a4[1] = puVar3[(uVar14 & 3) + 0x1af0];
      local_5a2 = FUN_0042ad10(iVar13);
      local_5a0 = FUN_0042ad10(sVar6);
      local_59e = FUN_0042ad10(0x4000);
      local_59b = 0x2f;
      local_59a = 0;
      local_59c = bVar21;
      local_598 = uVar10;
      local_594 = uVar24;
      local_59a = FUN_0040977c(local_5a4,0x14);
      if ((uVar11 & 1) == 0) {
        local_590 = 0x80000;
      }
      else {
        local_590 = 0x80020;
        uVar15 = FUN_0040575c();
        local_58c = FUN_0042ace4(uVar15);
      }
      uVar11 = (uint)uVar1;
      if (uVar1 == 0) {
        uVar11 = FUN_0040575c();
        uVar11 = uVar11 % 0xfffe + 1 & 0xffff;
      }
      uVar14 = FUN_0040575c();
      uVar14 = uVar14 % 0xfbff + 0x400 & 0xffff;
      *puVar19 = 0x45;
      uVar7 = FUN_0042ad10(iVar22 + 0x4f6);
      *(undefined2 *)((int)&local_590 + iVar20 + 2) = uVar7;
      uVar7 = FUN_0040575c();
      uVar7 = FUN_0042ad10(uVar7);
      *(undefined2 *)(local_588 + iVar20 + -4) = uVar7;
      local_588[iVar20] = 0x40;
      *(undefined2 *)(local_588 + iVar20 + -2) = 0;
      *(undefined4 *)(local_588 + iVar20 + 4) = uVar10;
      *(undefined4 *)((int)local_584 + iVar20 + 4) = uVar24;
      puVar17 = (undefined2 *)(local_5a4 + iVar20 + 0x28);
      sVar18 = sVar23;
      if (uVar12 == 0) {
        local_588[iVar20 + 1] = 0x11;
        *(undefined2 *)(local_588 + iVar20 + 2) = 0;
        uVar7 = FUN_0040977c(puVar19,0x14);
        *(undefined2 *)(local_588 + iVar20 + 2) = uVar7;
        uVar7 = FUN_0042ad10(uVar14);
        *puVar17 = uVar7;
        uVar7 = FUN_0042ad10(uVar11);
        *(undefined2 *)((int)local_57c + iVar20 + 2) = uVar7;
        uVar7 = FUN_0042ad10(0x4ea);
        *(undefined2 *)((int)local_57c + iVar20 + 4) = uVar7;
        *(undefined2 *)((int)local_57c + iVar20 + 6) = 0;
        uVar15 = FUN_0042ad10(0x4ea);
        uVar7 = FUN_0040a380(puVar19,puVar17,uVar15,0x4ea);
        *(undefined2 *)((int)local_57c + iVar20 + 6) = uVar7;
      }
      else if (uVar12 == 1) {
        local_588[iVar20 + 1] = 6;
        *(undefined2 *)(local_588 + iVar20 + 2) = 0;
        uVar7 = FUN_0040977c(puVar19,0x14);
        *(undefined2 *)(local_588 + iVar20 + 2) = uVar7;
        uVar7 = FUN_0042ad10(uVar14);
        *puVar17 = uVar7;
        uVar7 = FUN_0042ad10(uVar11);
        *(undefined2 *)((int)local_57c + iVar20 + 2) = uVar7;
        uVar15 = FUN_0040575c();
        uVar15 = FUN_0042ace4(uVar15);
        *(undefined4 *)((int)local_57c + iVar20 + 4) = uVar15;
        uVar2 = *(ushort *)((int)local_570 + iVar20);
        *(undefined4 *)((int)local_57c + iVar20 + 8) = 0;
        *(ushort *)((int)local_570 + iVar20) = uVar2 & 0xfd0f | 0x280;
        uVar7 = FUN_0042ad10(0xfaf0);
        *(undefined2 *)((int)local_570 + iVar20 + 2) = uVar7;
        *(undefined4 *)(local_5a4 + iVar20 + 0x3c) = 0xb4050402;
        *(undefined4 *)((int)local_568 + iVar20 + 4) = 0xa080204;
        uVar15 = (*(code *)PTR_FUN_00480374)(0);
        local_560[iVar20] = (char)((uint)uVar15 >> 0x18);
        local_560[iVar20 + 1] = (char)((uint)uVar15 >> 0x10);
        *(ushort *)(local_560 + iVar20 + 2) =
             ((ushort)((uint)uVar15 >> 8) & 0xff) + (short)uVar15 * 0x100;
        *(undefined2 *)((int)local_570 + iVar20 + 4) = 0;
        uVar15 = FUN_0042ad10(0x502);
        uVar7 = FUN_0040a380(puVar19,puVar17,uVar15,0x502);
        *(undefined2 *)((int)local_570 + iVar20 + 4) = uVar7;
      }
      else {
        local_588[iVar20 + 1] = 1;
        *(undefined2 *)(local_588 + iVar20 + 2) = 0;
        uVar7 = FUN_0040977c(puVar19,0x14);
        *(undefined2 *)(local_588 + iVar20 + 2) = uVar7;
        *puVar17 = 8;
        uVar7 = FUN_0040575c();
        sVar18 = sVar23 + 1;
        uVar7 = FUN_0042ad10(uVar7);
        *(undefined2 *)((int)local_57c + iVar20 + 4) = uVar7;
        uVar7 = FUN_0042ad10(sVar23);
        *(undefined2 *)((int)local_57c + iVar20 + 6) = uVar7;
        *(undefined2 *)((int)local_57c + iVar20 + 2) = 0;
        uVar7 = FUN_0040977c(puVar17,0x4ea);
        *(undefined2 *)((int)local_57c + iVar20 + 2) = uVar7;
      }
      (*(code *)PTR_FUN_0048045c)(iVar9,local_5a4,iVar13,0x40,&local_5b4,0x10);
      sVar23 = sVar18;
      sVar6 = sVar6 + 1;
    }
    (*(code *)PTR_FUN_004802fc)(iVar9);
  }
  if (local_2c != *(int *)puVar4) {
    FUN_00426fe0();
  }
  return 0;
}

// ---- FUN_0040b1cc @ 0040b1cc ----

int FUN_0040b1cc(char *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar2 = FUN_0042ad24();
    if (iVar2 != -1) goto LAB_0040b290;
    local_38 = 0;
    uVar3 = (*(code *)PTR_FUN_004802d0)(auStack_34,0,0x20);
    local_30 = 2;
    local_2c = 2;
    iVar2 = FUN_0042a528(param_1,0,uVar3,&local_38);
    if (iVar2 == 0) {
      if (local_38 != 0) {
        iVar2 = *(int *)(*(int *)(local_38 + 0x14) + 4);
        FUN_0042a468();
        goto LAB_0040b290;
      }
    }
    else if (local_38 != 0) {
      FUN_0042a468();
    }
  }
  iVar2 = -1;
LAB_0040b290:
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar2;
}

// ---- FUN_0040b2d8 @ 0040b2d8 ----

void FUN_0040b2d8(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_b0;
  undefined2 local_ac;
  undefined4 local_a8;
  undefined4 local_a4 [32];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00426780(0x54);
  iVar4 = 0x20;
  if (iVar2 < 0x21) {
    iVar4 = iVar2;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  puVar5 = local_a4;
  iVar2 = 0;
  puVar3 = PTR_Elf32_Ehdr_004802d8 + 0x6060;
  puVar6 = puVar5;
  local_b0 = param_1;
  local_ac = param_2;
  local_a8 = param_3;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e0)(puVar6,0,puVar3,&local_b0);
    puVar6 = puVar6 + 1;
  } while (iVar4 != iVar2);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e8)(*puVar5,0);
    puVar5 = puVar5 + 1;
  } while (iVar4 != iVar2);
  if (local_24 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040b3f8 @ 0040b3f8 ----

void FUN_0040b3f8(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_b0;
  undefined2 local_ac;
  undefined4 local_a8;
  undefined4 local_a4 [32];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00426780(0x54);
  iVar4 = 0x20;
  if (iVar2 < 0x21) {
    iVar4 = iVar2;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  puVar5 = local_a4;
  iVar2 = 0;
  puVar3 = PTR_LAB_004804dc + -0x5bb4;
  puVar6 = puVar5;
  local_b0 = param_1;
  local_ac = param_2;
  local_a8 = param_3;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e0)(puVar6,0,puVar3,&local_b0);
    puVar6 = puVar6 + 1;
  } while (iVar4 != iVar2);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e8)(*puVar5,0);
    puVar5 = puVar5 + 1;
  } while (iVar4 != iVar2);
  if (local_24 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040b518 @ 0040b518 ----

void FUN_0040b518(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_50;
  undefined2 local_4c;
  undefined4 local_48;
  undefined4 local_44 [8];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00426780(0x54);
  iVar4 = 8;
  if (iVar2 < 9) {
    iVar4 = iVar2;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  puVar5 = local_44;
  iVar2 = 0;
  puVar3 = PTR_LAB_004804dc + -0x6818;
  puVar6 = puVar5;
  local_50 = param_1;
  local_4c = param_2;
  local_48 = param_3;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e0)(puVar6,0,puVar3,&local_50);
    puVar6 = puVar6 + 1;
  } while (iVar4 != iVar2);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e8)(*puVar5,0);
    puVar5 = puVar5 + 1;
  } while (iVar4 != iVar2);
  if (local_24 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040b638 @ 0040b638 ----

void FUN_0040b638(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_b0;
  undefined2 local_ac;
  undefined4 local_a8;
  undefined4 local_a4 [32];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00426780(0x54);
  iVar4 = 0x20;
  if (iVar2 < 0x21) {
    iVar4 = iVar2;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  puVar5 = local_a4;
  iVar2 = 0;
  puVar3 = PTR_Elf32_Ehdr_004802d8 + 0x6550;
  puVar6 = puVar5;
  local_b0 = param_1;
  local_ac = param_2;
  local_a8 = param_3;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e0)(puVar6,0,puVar3,&local_b0);
    puVar6 = puVar6 + 1;
  } while (iVar4 != iVar2);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e8)(*puVar5,0);
    puVar5 = puVar5 + 1;
  } while (iVar4 != iVar2);
  if (local_24 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040b758 @ 0040b758 ----

void FUN_0040b758(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_b0;
  undefined2 local_ac;
  undefined4 local_a8;
  undefined4 local_a4 [32];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00426780(0x54);
  iVar4 = 0x20;
  if (iVar2 < 0x21) {
    iVar4 = iVar2;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  puVar5 = local_a4;
  iVar2 = 0;
  puVar3 = PTR_LAB_004804dc + -0x5880;
  puVar6 = puVar5;
  local_b0 = param_1;
  local_ac = param_2;
  local_a8 = param_3;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e0)(puVar6,0,puVar3,&local_b0);
    puVar6 = puVar6 + 1;
  } while (iVar4 != iVar2);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e8)(*puVar5,0);
    puVar5 = puVar5 + 1;
  } while (iVar4 != iVar2);
  if (local_24 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040b878 @ 0040b878 ----

void FUN_0040b878(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_b0;
  undefined2 local_ac;
  undefined4 local_a8;
  undefined4 local_a4 [32];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00426780(0x54);
  iVar4 = 0x20;
  if (iVar2 < 0x21) {
    iVar4 = iVar2;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  puVar5 = local_a4;
  iVar2 = 0;
  puVar3 = PTR_Elf32_Ehdr_004802d8 + 0x6898;
  puVar6 = puVar5;
  local_b0 = param_1;
  local_ac = param_2;
  local_a8 = param_3;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e0)(puVar6,0,puVar3,&local_b0);
    puVar6 = puVar6 + 1;
  } while (iVar4 != iVar2);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e8)(*puVar5,0);
    puVar5 = puVar5 + 1;
  } while (iVar4 != iVar2);
  if (local_24 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040b998 @ 0040b998 ----

void FUN_0040b998(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_b0;
  undefined2 local_ac;
  undefined4 local_a8;
  undefined4 local_a4 [32];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00426780(0x54);
  iVar4 = 0x20;
  if (iVar2 < 0x21) {
    iVar4 = iVar2;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  puVar5 = local_a4;
  iVar2 = 0;
  puVar3 = PTR_LAB_004804dc + -0x75c0;
  puVar6 = puVar5;
  local_b0 = param_1;
  local_ac = param_2;
  local_a8 = param_3;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e0)(puVar6,0,puVar3,&local_b0);
    puVar6 = puVar6 + 1;
  } while (iVar4 != iVar2);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e8)(*puVar5,0);
    puVar5 = puVar5 + 1;
  } while (iVar4 != iVar2);
  if (local_24 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040bab8 @ 0040bab8 ----

void FUN_0040bab8(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_b0;
  undefined2 local_ac;
  undefined4 local_a8;
  undefined4 local_a4 [32];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00426780(0x54);
  iVar4 = 0x20;
  if (iVar2 < 0x21) {
    iVar4 = iVar2;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  puVar5 = local_a4;
  iVar2 = 0;
  puVar3 = PTR_LAB_004804dc + -0x5f28;
  puVar6 = puVar5;
  local_b0 = param_1;
  local_ac = param_2;
  local_a8 = param_3;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e0)(puVar6,0,puVar3,&local_b0);
    puVar6 = puVar6 + 1;
  } while (iVar4 != iVar2);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e8)(*puVar5,0);
    puVar5 = puVar5 + 1;
  } while (iVar4 != iVar2);
  if (local_24 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040bbd8 @ 0040bbd8 ----

void FUN_0040bbd8(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_b0;
  undefined2 local_ac;
  undefined4 local_a8;
  undefined4 local_a4 [32];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00426780(0x54);
  iVar4 = 0x20;
  if (iVar2 < 0x21) {
    iVar4 = iVar2;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  puVar5 = local_a4;
  iVar2 = 0;
  puVar3 = PTR_LAB_004804dc + -0x54fc;
  puVar6 = puVar5;
  local_b0 = param_1;
  local_ac = param_2;
  local_a8 = param_3;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e0)(puVar6,0,puVar3,&local_b0);
    puVar6 = puVar6 + 1;
  } while (iVar4 != iVar2);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    (*(code *)PTR_FUN_004804e8)(*puVar5,0);
    puVar5 = puVar5 + 1;
  } while (iVar4 != iVar2);
  if (local_24 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040bcf8 @ 0040bcf8 ----

void FUN_0040bcf8(void)

{
  FUN_00407138();
  return;
}

// ---- FUN_0040bd14 @ 0040bd14 ----

void FUN_0040bd14(void)

{
  FUN_00407138();
  return;
}

// ---- FUN_0040bd30 @ 0040bd30 ----

void FUN_0040bd30(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 local_740 [32];
  undefined4 auStack_6c0 [64];
  undefined1 auStack_5c0 [512];
  undefined1 auStack_3c0 [64];
  int local_380;
  undefined8 local_378;
  undefined1 auStack_36c [64];
  undefined1 auStack_32c [256];
  undefined1 auStack_22c [512];
  int local_2c;
  
  puVar3 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  (*(code *)PTR_FUN_004802b8)(0xd,1);
  (*(code *)PTR_FUN_004802d0)(auStack_32c,0,0x100);
  (*(code *)PTR_FUN_004802d0)(auStack_22c,0,0x200);
  iVar4 = (*(code *)PTR_FUN_0048037c)(param_1,PTR_LAB_004802f4 + 0x4404,7);
  if (iVar4 == 0) {
    param_1 = param_1 + 7;
    bVar1 = true;
    bVar2 = false;
  }
  else {
    iVar4 = (*(code *)PTR_FUN_0048037c)(param_1,PTR_LAB_004802f4 + 0x440c,8);
    bVar1 = iVar4 == 0;
    if (bVar1) {
      param_1 = param_1 + 8;
    }
    bVar2 = true;
  }
  puVar5 = (undefined *)(*(code *)PTR_FUN_00480454)(param_1,0x2f);
  puVar6 = (undefined *)(*(code *)PTR_FUN_00480454)(param_1,0x3a);
  if (puVar6 == (undefined *)0x0) {
    if (puVar5 == (undefined *)0x0) {
      FUN_00403650(auStack_32c,param_1);
      iVar4 = 0x1bb;
      if (!bVar2) {
        iVar4 = 0x50;
      }
      if (!bVar1) {
        iVar4 = 0x50;
      }
      puVar5 = PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x7684;
      if (param_2 != 0) {
        iVar4 = param_2;
      }
      goto LAB_0040bebc;
    }
  }
  else if ((puVar5 == (undefined *)0x0) || (puVar6 < puVar5)) {
    iVar4 = (int)puVar6 - param_1;
    if (0xff < iVar4) {
      iVar4 = 0xff;
    }
    (*(code *)PTR_FUN_004803fc)(auStack_32c,param_1,iVar4);
    auStack_32c[iVar4] = 0;
    iVar7 = (*(code *)PTR_FUN_004803c0)(puVar6 + 1);
    iVar4 = 0x50;
    if (bVar2) {
      iVar4 = 0x1bb;
    }
    if (param_2 != 0) {
      iVar4 = param_2;
    }
    if (0 < iVar7) {
      iVar4 = iVar7;
    }
    if (puVar5 == (undefined *)0x0) {
      puVar5 = PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x7684;
    }
    goto LAB_0040bebc;
  }
  iVar7 = (int)puVar5 - param_1;
  if (0xff < iVar7) {
    iVar7 = 0xff;
  }
  (*(code *)PTR_FUN_004803fc)(auStack_32c,param_1,iVar7);
  iVar4 = 0x50;
  if (bVar2) {
    iVar4 = 0x1bb;
  }
  auStack_32c[iVar7] = 0;
  if (param_2 != 0) {
    iVar4 = param_2;
  }
LAB_0040bebc:
  FUN_00403650(auStack_22c,puVar5);
  iVar7 = FUN_00403e44(auStack_32c);
  if (iVar7 != 0) {
    uVar8 = FUN_0042af58(iVar7);
    FUN_00403650(auStack_36c,uVar8);
    FUN_00403650(auStack_6c0,auStack_32c);
    FUN_00403650(auStack_5c0,auStack_22c);
    FUN_00403650(auStack_3c0,auStack_36c);
    puVar9 = local_740;
    local_380 = iVar4;
    local_378 = (*(code *)PTR_FUN_00480374)(0);
    local_378 = local_378 + (ulonglong)param_3;
    puVar5 = PTR_Elf32_Ehdr_004802d8 + 0x75b0;
    puVar10 = puVar9;
    do {
      puVar11 = puVar10 + 1;
      (*(code *)PTR_FUN_004804e0)(puVar10,0,puVar5,auStack_6c0);
      puVar10 = puVar11;
    } while (auStack_6c0 != puVar11);
    do {
      uVar8 = *puVar9;
      puVar9 = puVar9 + 1;
      (*(code *)PTR_FUN_004804e8)(uVar8,0);
    } while (auStack_6c0 != puVar9);
  }
  if (local_2c == *(int *)puVar3) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0040c0c4 @ 0040c0c4 ----

undefined4 FUN_0040c0c4(undefined2 *param_1)

{
  undefined *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 2;
    uVar2 = FUN_0042ad10(0x1a6f);
    puVar1 = PTR_s_45_61_161_207_00480534;
    param_1[1] = uVar2;
    uVar3 = FUN_0042ad24(puVar1);
    *(undefined4 *)(param_1 + 2) = uVar3;
    return 0;
  }
  return 0xffffffff;
}

// ---- FUN_0040c130 @ 0040c130 ----

int FUN_0040c130(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_24 [16];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar2 = (*(code *)PTR_FUN_0048032c)(2,2,0);
  if (-1 < iVar2) {
    FUN_0040c0c4(auStack_24);
    iVar3 = FUN_0042a414(iVar2,auStack_24,0x10);
    if (-1 < iVar3) goto LAB_0040c1c4;
    (*(code *)PTR_FUN_004802fc)(iVar2);
  }
  iVar2 = -1;
LAB_0040c1c4:
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar2;
}

// ---- FUN_0040c1f4 @ 0040c1f4 ----
void FUN_0040c1f4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined4 local_68;
  byte local_5c [48];
  undefined4 local_2c;
  
  local_2c = *(undefined4 *)PTR_DAT_004802c4;
  uVar12 = 0;
  FUN_004059c4();
  puVar3 = PTR_FUN_0048053c;
  do {
    iVar4 = (*(code *)puVar3)();
    if (iVar4 != -1) {
      uVar5 = uVar12;
      pbVar10 = local_5c;
      do {
        *pbVar10 = (byte)uVar5;
        uVar5 = uVar5 + 0x11 & 0xff;
        pbVar10 = pbVar10 + 1;
      } while (uVar5 != (uVar12 + 0x30 & 0xff));
      if (local_5c[0] < 3) {
        local_5c[0] = 0x41;
      }
      (*(code *)PTR_FUN_00480460)(iVar4,local_5c,0x30,0x4000);
      (*(code *)PTR_FUN_004802fc)(iVar4);
    }
    puVar1 = PTR_DAT_00480358;
    uVar12 = uVar12 + 1;
  } while (uVar12 != 4);
  piVar13 = (int *)(PTR_DAT_00480358 + -0x1ab0);
  while( true ) {
    iVar4 = *piVar13;
    if (iVar4 == 0) break;
    iVar8 = (*(code *)PTR_FUN_0048032c)(2,2,0);
    if (-1 < iVar8) {
      FUN_00427148(iVar8,4,0x80);
      local_6c = 2;
      local_6a = FUN_0042ad10(0x1bb);
      local_68 = FUN_0042ad24(iVar4);
      FUN_0042a414(iVar8,&local_6c,0x10);
      (*(code *)PTR_FUN_004802fc)(iVar8);
    }
    piVar13 = piVar13 + 1;
  }
  FUN_00407c08(PTR_LAB_004802f4 + 0x4734,PTR_LAB_004802f4 + 0x4bf0);
  FUN_00407e24(PTR_LAB_004802f4 + 0x4c14);
  pcVar6 = (code *)(PTR_Elf32_Ehdr_004802d8 + 0x7d30);
  FUN_00407d30();
  pcVar7 = (code *)(PTR_Elf32_Ehdr_004802d8 + 0x5ef8);
  FUN_00405ef8();
  puVar2 = PTR_PTR_004804b0;
  do {
    iVar4 = 0;
    FUN_004059c4();
    do {
      iVar8 = (*(code *)puVar3)();
      if (iVar8 != -1) {
        iVar9 = iVar4 * 0x1f;
        iVar11 = 0;
        do {
          pbVar10 = local_5c + iVar11;
          iVar11 = iVar11 + 1;
          *pbVar10 = (byte)iVar9;
          iVar9 = iVar9 + 0x1f;
        } while (iVar11 != 0x30);
        if (local_5c[0] < 3) {
          local_5c[0] = 0x41;
        }
        (*(code *)PTR_FUN_00480460)(iVar8,local_5c,0x30,0x4000);
        (*(code *)PTR_FUN_004802fc)(iVar8);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 3);
    piVar13 = (int *)(puVar1 + -0x1ab0);
    iVar4 = 0;
    iVar8 = *piVar13;
    while (piVar13 = piVar13 + 1, iVar8 != 0) {
      iVar9 = iVar4 % 7;
      iVar4 = iVar4 + 1;
      FUN_00407c08(iVar8,*(undefined4 *)(puVar2 + iVar9 * 4));
      FUN_00407e24(iVar8);
      iVar8 = *piVar13;
    }
    (*pcVar6)();
    (*pcVar7)();
    uVar14 = (*(code *)PTR_FUN_00480374)(0);
    iVar4 = FUN_00426310((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x5a,0);
    (*(code *)PTR_FUN_00480344)(iVar4 + 0x1a4);
  } while( true );
}

// ---- FUN_0040c55c @ 0040c55c ----

void FUN_0040c55c(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_10;
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  iVar2 = (*(code *)PTR_FUN_004804e0)(&local_10,0,PTR_LAB_004804dc + -0x3e0c,0);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00480544)(local_10);
  }
  if (local_c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040c5e0 @ 0040c5e0 ----
undefined4 FUN_0040c5e0(void)

{
  uint uVar1;
  
  uVar1 = FUN_0040575c();
  return *(undefined4 *)(PTR_DAT_00480358 + (uVar1 % 0x237) * 4 + -0xd44);
}

// ---- FUN_0040c638 @ 0040c638 ----
undefined4 FUN_0040c638(void)

{
  uint uVar1;
  
  uVar1 = FUN_0040575c();
  return *(undefined4 *)(PTR_DAT_00480358 + (uVar1 % 0x14b) * 4 + -0x1270);
}

// ---- FUN_0040c690 @ 0040c690 ----
undefined4 FUN_0040c690(void)

{
  uint uVar1;
  
  uVar1 = FUN_0040575c();
  return *(undefined4 *)(PTR_DAT_00480358 + (uVar1 % 0x72) * 4 + -0x1438);
}

// ---- FUN_0040c6e8 @ 0040c6e8 ----
undefined4 FUN_0040c6e8(void)

{
  uint uVar1;
  
  uVar1 = FUN_0040575c();
  return *(undefined4 *)(PTR_DAT_00480358 + (uVar1 % 0x3b) * 4 + -0x1524);
}

// ---- FUN_0040c740 @ 0040c740 ----
undefined4 FUN_0040c740(void)

{
  uint uVar1;
  
  uVar1 = FUN_0040575c();
  return *(undefined4 *)(PTR_DAT_00480358 + (uVar1 % 0x85) * 4 + -0x1738);
}

// ---- FUN_0040c798 @ 0040c798 ----
undefined4 FUN_0040c798(void)

{
  uint uVar1;
  
  uVar1 = FUN_0040575c();
  return *(undefined4 *)(PTR_DAT_00480358 + (uVar1 % 0x1d) * 4 + -0x17ac);
}

// ---- FUN_0040c7f0 @ 0040c7f0 ----
undefined4 FUN_0040c7f0(void)

{
  uint uVar1;
  
  uVar1 = FUN_0040575c();
  return *(undefined4 *)(PTR_DAT_00480358 + (uVar1 % 0x19) * 4 + -0x1810);
}

// ---- FUN_0040c848 @ 0040c848 ----
undefined * FUN_0040c848(void)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = FUN_0040575c();
  if (uVar1 % 0x32 < 0x2e) {
    puVar2 = PTR_LAB_004802f4 + 0x478c;
  }
  else if (uVar1 % 0x32 == 0x31) {
    puVar2 = PTR_LAB_004802f4 + 0x47a0;
  }
  else {
    puVar2 = PTR_LAB_004802f4 + 0x4798;
  }
  return puVar2;
}

// ---- FUN_0040c8bc @ 0040c8bc ----
void FUN_0040c8bc(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0040575c();
  (*(code *)PTR_FUN_004803fc)(param_1,PTR_DAT_00480358 + (uVar1 % 5) * 0x34 + -0x1914,0x34);
  return;
}

// ---- FUN_0040c928 @ 0040c928 ----

void FUN_0040c928(uint *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  uint local_12c [64];
  int local_2c;
  
  local_2c = *(int *)PTR_DAT_004802c4;
  pbVar5 = param_2;
  puVar3 = local_12c;
  do {
    pbVar6 = pbVar5 + 4;
    *puVar3 = (uint)*pbVar5 << 0x18 | (uint)pbVar5[1] << 0x10 | (uint)pbVar5[3] |
              (uint)pbVar5[2] << 8;
    pbVar5 = pbVar6;
    puVar3 = puVar3 + 1;
  } while (param_2 + 0x40 != pbVar6);
  puVar3 = local_12c;
  do {
    uVar7 = puVar3[0xe];
    uVar9 = puVar3[1];
    puVar3[0x10] = ((uVar7 >> 0x11) + uVar7 * 0x8000 ^ (uVar7 >> 0x13) + uVar7 * 0x2000 ^
                   uVar7 >> 10) + puVar3[9] + *puVar3 +
                   ((uVar9 >> 7) + uVar9 * 0x2000000 ^ (uVar9 >> 0x12) + uVar9 * 0x4000 ^ uVar9 >> 3
                   );
    puVar3 = puVar3 + 1;
  } while (local_12c + 0x30 != puVar3);
  iVar12 = 0;
  uVar7 = param_1[4];
  uVar9 = *param_1;
  uVar1 = param_1[2];
  uVar8 = param_1[1];
  uVar2 = param_1[6];
  uVar4 = param_1[5];
  uVar15 = param_1[3];
  uVar17 = param_1[7];
  do {
    uVar14 = uVar4;
    uVar13 = uVar2;
    uVar11 = uVar8;
    uVar10 = uVar1;
    uVar8 = uVar9;
    uVar4 = uVar7;
    piVar18 = (int *)((int)local_12c + iVar12);
    iVar16 = iVar12 + 0x25a0;
    iVar12 = iVar12 + 4;
    iVar16 = ((uVar4 >> 6) + uVar4 * 0x4000000 ^ (uVar4 >> 0xb) + uVar4 * 0x200000 ^
             (uVar4 >> 0x19) + uVar4 * 0x80) +
             *(int *)(PTR_s_lt_target_004802b4 + iVar16) + *piVar18 +
             (~uVar4 & uVar13 ^ uVar4 & uVar14) + uVar17;
    uVar7 = iVar16 + uVar15;
    uVar9 = iVar16 + ((uVar8 >> 2) + uVar8 * 0x40000000 ^ (uVar8 >> 0xd) + uVar8 * 0x80000 ^
                     (uVar8 >> 0x16) + uVar8 * 0x400) +
                     ((uVar11 ^ uVar10) & uVar8 ^ uVar11 & uVar10);
    uVar1 = uVar11;
    uVar2 = uVar14;
    uVar15 = uVar10;
    uVar17 = uVar13;
  } while (iVar12 != 0x100);
  iVar12 = *(int *)PTR_DAT_004802c4;
  *param_1 = *param_1 + uVar9;
  param_1[1] = param_1[1] + uVar8;
  param_1[2] = param_1[2] + uVar11;
  param_1[3] = param_1[3] + uVar10;
  param_1[4] = param_1[4] + uVar7;
  param_1[5] = param_1[5] + uVar4;
  param_1[6] = param_1[6] + uVar14;
  param_1[7] = param_1[7] + uVar13;
  if (local_2c == iVar12) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0040cbd4 @ 0040cbd4 ----

void FUN_0040cbd4(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  code *pcVar7;
  
  puVar6 = param_2 + param_3;
  pcVar7 = (code *)(PTR_LAB_004804dc + -0x36d8);
  for (; param_2 != puVar6; param_2 = param_2 + 1) {
    iVar2 = *(int *)(param_1 + 0x68);
    uVar1 = *param_2;
    iVar4 = iVar2 + 1;
    *(int *)(param_1 + 0x68) = iVar4;
    *(undefined1 *)(param_1 + iVar2 + 0x20) = uVar1;
    if (iVar4 == 0x40) {
      (*pcVar7)();
      uVar3 = *(uint *)(param_1 + 0x60);
      uVar5 = uVar3 + 0x200;
      *(uint *)(param_1 + 0x60) = uVar5;
      *(uint *)(param_1 + 100) = (uint)(uVar5 < uVar3) + *(int *)(param_1 + 100);
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
  }
  return;
}

// ---- FUN_0040cc8c @ 0040cc8c ----

void FUN_0040cc8c(undefined4 *param_1,undefined1 *param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = param_1[0x1a];
  *(undefined1 *)((int)param_1 + iVar7 + 0x20) = 0x80;
  iVar3 = iVar7 + 1;
  if (0x37 < iVar7) {
    for (; iVar3 < 0x40; iVar3 = iVar3 + 1) {
      *(undefined1 *)((int)param_1 + iVar3 + 0x20) = 0;
    }
    FUN_0040c928(param_1,param_1 + 8);
    iVar3 = 0;
  }
  iVar3 = iVar3 + (int)param_1;
  while( true ) {
    puVar6 = param_1 + 0x16;
    if (iVar3 + 1 == (int)param_1 + 0x39) break;
    *(undefined1 *)(iVar3 + 0x20) = 0;
    iVar3 = iVar3 + 1;
  }
  lVar1 = *(longlong *)(param_1 + 0x18) + (longlong)iVar7 * 8;
  iVar3 = 0x38;
  *(longlong *)(param_1 + 0x18) = lVar1;
  do {
    uVar2 = FUN_004262c0((int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
    iVar3 = iVar3 + -8;
    *(undefined1 *)puVar6 = uVar2;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  } while (iVar3 != -8);
  FUN_0040c928(param_1,param_1 + 8);
  puVar4 = param_2;
  do {
    puVar5 = puVar4 + 4;
    *puVar4 = *(undefined1 *)((int)param_1 + 3);
    puVar4[1] = (char)*(undefined2 *)((int)param_1 + 2);
    puVar4[2] = (char)((uint)*param_1 >> 8);
    puVar4[3] = (char)*param_1;
    puVar4 = puVar5;
    param_1 = param_1 + 1;
  } while (puVar5 != param_2 + 0x20);
  return;
}

// ---- FUN_0040ce08 @ 0040ce08 ----

void FUN_0040ce08(uint *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  byte *pbVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint local_2c0;
  uint local_2bc;
  uint local_2b0 [161];
  int local_2c;
  
  pbVar29 = param_2 + 0x80;
  local_2c = *(int *)PTR_DAT_004802c4;
  puVar12 = local_2b0;
  puVar24 = puVar12;
  do {
    bVar5 = *param_2;
    bVar6 = param_2[1];
    bVar7 = param_2[2];
    pbVar1 = param_2 + 4;
    pbVar2 = param_2 + 7;
    pbVar3 = param_2 + 5;
    bVar8 = param_2[3];
    pbVar4 = param_2 + 6;
    param_2 = param_2 + 8;
    *puVar24 = (uint)*pbVar2 | (uint)*pbVar1 << 0x18 | (uint)*pbVar3 << 0x10 | (uint)*pbVar4 << 8;
    puVar24[1] = (uint)bVar5 << 0x18 | (uint)bVar6 << 0x10 | (uint)bVar7 << 8 | (uint)bVar8;
    puVar24 = puVar24 + 2;
  } while (pbVar29 != param_2);
  do {
    uVar27 = puVar12[3];
    uVar25 = puVar12[2];
    uVar20 = uVar27 * -0x80000000 + (uVar25 >> 1) ^ uVar27 * 0x1000000 + (uVar25 >> 8) ^
             uVar27 * 0x2000000 + (uVar25 >> 7);
    uVar23 = *puVar12 + puVar12[0x12];
    uVar31 = puVar12[0x1d];
    uVar30 = puVar12[0x1c];
    uVar33 = uVar20 + uVar23;
    uVar21 = uVar33 + (uVar31 * 0x2000 + (uVar30 >> 0x13) ^ (uVar31 >> 0x1d) + uVar30 * 8 ^
                      uVar31 * 0x4000000 + (uVar30 >> 6));
    puVar12[0x20] = uVar21;
    puVar12[0x21] =
         (uint)(uVar21 < uVar33) +
         (uint)(uVar33 < uVar20) +
         (uVar25 * -0x80000000 + (uVar27 >> 1) ^ uVar25 * 0x1000000 + (uVar27 >> 8) ^ uVar27 >> 7) +
         (uint)(uVar23 < *puVar12) + puVar12[1] + puVar12[0x13] +
         (uVar30 * 0x2000 + (uVar31 >> 0x13) ^ (uVar30 >> 0x1d) + uVar31 * 8 ^ uVar31 >> 6);
    puVar12 = puVar12 + 2;
    iVar39 = 0;
  } while (local_2b0 + 0x80 != puVar12);
  uVar44 = *param_1;
  uVar43 = param_1[2];
  uVar13 = param_1[4];
  uVar14 = param_1[6];
  uVar15 = param_1[8];
  uVar16 = param_1[10];
  uVar17 = param_1[0xc];
  uVar18 = param_1[0xe];
  uVar20 = uVar15;
  uVar21 = uVar44;
  uVar23 = param_1[9];
  uVar25 = param_1[1];
  uVar27 = uVar18;
  uVar30 = uVar13;
  uVar31 = uVar43;
  uVar33 = uVar17;
  uVar22 = uVar16;
  uVar10 = param_1[5];
  uVar28 = param_1[3];
  uVar11 = param_1[0xd];
  uVar26 = param_1[0xb];
  uVar42 = param_1[0xf];
  local_2c0 = uVar14;
  local_2bc = param_1[7];
  do {
    uVar41 = uVar26;
    uVar40 = uVar11;
    uVar38 = uVar28;
    uVar37 = uVar10;
    uVar36 = uVar22;
    uVar35 = uVar33;
    uVar34 = uVar31;
    uVar32 = uVar30;
    uVar28 = uVar25;
    uVar26 = uVar23;
    uVar31 = uVar21;
    uVar22 = uVar20;
    uVar25 = *(uint *)(PTR_s_lt_target_004802b4 + iVar39 + 0x2320);
    uVar20 = uVar25 + *(int *)((int)local_2b0 + iVar39);
    uVar23 = uVar20 + (uVar26 * 0x40000 + (uVar22 >> 0xe) ^ uVar26 * 0x4000 + (uVar22 >> 0x12) ^
                      (uVar26 >> 9) + uVar22 * 0x800000);
    uVar21 = uVar23 + (~uVar22 & uVar35 ^ uVar22 & uVar36);
    uVar27 = uVar21 + uVar27;
    iVar19 = (uint)(uVar27 < uVar21) +
             (uint)(uVar21 < uVar23) +
             (uint)(uVar23 < uVar20) +
             (uint)(uVar20 < uVar25) +
             *(uint *)((int)(PTR_s_lt_target_004802b4 + iVar39 + 0x2320) + 4) +
             *(int *)((int)local_2b0 + iVar39 + 4) +
             (uVar22 * 0x40000 + (uVar26 >> 0xe) ^ uVar22 * 0x4000 + (uVar26 >> 0x12) ^
             (uVar22 >> 9) + uVar26 * 0x800000) + (~uVar26 & uVar40 ^ uVar26 & uVar41) + uVar42;
    uVar25 = uVar28 * 0x10 + (uVar31 >> 0x1c) ^ (uVar28 >> 2) + uVar31 * 0x40000000 ^
             (uVar28 >> 7) + uVar31 * 0x2000000;
    uVar23 = uVar25 + ((uVar34 ^ uVar32) & uVar31 ^ uVar34 & uVar32);
    uVar21 = uVar27 + uVar23;
    uVar20 = uVar27 + local_2c0;
    iVar39 = iVar39 + 8;
    uVar25 = (uint)(uVar21 < uVar27) +
             iVar19 + (uint)(uVar23 < uVar25) +
                      (uVar31 * 0x10 + (uVar28 >> 0x1c) ^ (uVar31 >> 2) + uVar28 * 0x40000000 ^
                      (uVar31 >> 7) + uVar28 * 0x2000000) +
                      ((uVar38 ^ uVar37) & uVar28 ^ uVar38 & uVar37);
    uVar23 = (uint)(uVar20 < uVar27) + iVar19 + local_2bc;
    uVar27 = uVar35;
    uVar30 = uVar34;
    uVar33 = uVar36;
    uVar10 = uVar38;
    uVar11 = uVar41;
    uVar42 = uVar40;
    local_2c0 = uVar32;
    local_2bc = uVar37;
  } while (iVar39 != 0x280);
  param_1[2] = uVar43 + uVar31;
  param_1[5] = (uint)(uVar13 + uVar34 < uVar13) + param_1[5] + uVar38;
  param_1[7] = (uint)(uVar14 + uVar32 < uVar14) + param_1[7] + uVar37;
  param_1[9] = (uint)(uVar15 + uVar20 < uVar15) + param_1[9] + uVar23;
  param_1[0xb] = (uint)(uVar16 + uVar22 < uVar16) + param_1[0xb] + uVar26;
  param_1[10] = uVar16 + uVar22;
  param_1[0xd] = (uint)(uVar17 + uVar36 < uVar17) + param_1[0xd] + uVar41;
  param_1[0xf] = (uint)(uVar18 + uVar35 < uVar18) + param_1[0xf] + uVar40;
  puVar9 = PTR_DAT_004802c4;
  *param_1 = uVar44 + uVar21;
  iVar39 = *(int *)puVar9;
  param_1[1] = (uint)(uVar44 + uVar21 < uVar44) + param_1[1] + uVar25;
  param_1[3] = (uint)(uVar43 + uVar31 < uVar43) + param_1[3] + uVar28;
  param_1[4] = uVar13 + uVar34;
  param_1[6] = uVar14 + uVar32;
  param_1[8] = uVar15 + uVar20;
  param_1[0xc] = uVar17 + uVar36;
  param_1[0xe] = uVar18 + uVar35;
  if (local_2c == iVar39) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0040d3b8 @ 0040d3b8 ----

void FUN_0040d3b8(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  code *pcVar7;
  
  puVar6 = param_2 + param_3;
  pcVar7 = (code *)(PTR_LAB_004804dc + -0x31f8);
  for (; param_2 != puVar6; param_2 = param_2 + 1) {
    iVar2 = *(int *)(param_1 + 200);
    uVar1 = *param_2;
    iVar4 = iVar2 + 1;
    *(int *)(param_1 + 200) = iVar4;
    *(undefined1 *)(param_1 + iVar2 + 0x40) = uVar1;
    if (iVar4 == 0x80) {
      (*pcVar7)();
      uVar3 = *(uint *)(param_1 + 0xc0);
      uVar5 = uVar3 + 0x400;
      *(uint *)(param_1 + 0xc0) = uVar5;
      *(uint *)(param_1 + 0xc4) = (uint)(uVar5 < uVar3) + *(int *)(param_1 + 0xc4);
      *(undefined4 *)(param_1 + 200) = 0;
    }
  }
  return;
}

// ---- FUN_0040d470 @ 0040d470 ----

void FUN_0040d470(undefined4 *param_1,undefined1 *param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar6 = param_1[0x32];
  *(undefined1 *)((int)param_1 + iVar6 + 0x40) = 0x80;
  iVar3 = iVar6 + 1;
  if (0x6f < iVar6) {
    for (; iVar3 < 0x80; iVar3 = iVar3 + 1) {
      *(undefined1 *)((int)param_1 + iVar3 + 0x40) = 0;
    }
    FUN_0040ce08(param_1,param_1 + 0x10);
    iVar3 = 0;
  }
  iVar3 = iVar3 + (int)param_1;
  while( true ) {
    puVar5 = (undefined1 *)((int)param_1 + 0xbf);
    if (iVar3 + 1 == (int)param_1 + 0x71) break;
    *(undefined1 *)(iVar3 + 0x40) = 0;
    iVar3 = iVar3 + 1;
  }
  lVar1 = *(longlong *)(param_1 + 0x30) + (longlong)iVar6 * 8;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(longlong *)(param_1 + 0x30) = lVar1;
  iVar3 = 0;
  do {
    uVar2 = FUN_004262c0((int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
    iVar3 = iVar3 + 8;
    *puVar5 = uVar2;
    puVar5 = puVar5 + -1;
  } while (iVar3 != 0x40);
  FUN_0040ce08(param_1,param_1 + 0x10);
  puVar5 = param_2;
  do {
    puVar4 = puVar5 + 8;
    *puVar5 = *(undefined1 *)((int)param_1 + 7);
    puVar5[1] = (char)*(undefined2 *)((int)param_1 + 6);
    puVar5[2] = (char)((uint)param_1[1] >> 8);
    puVar5[3] = (char)param_1[1];
    puVar5[4] = *(undefined1 *)((int)param_1 + 3);
    puVar5[5] = (char)*(undefined2 *)((int)param_1 + 2);
    puVar5[6] = (char)((uint)*param_1 >> 8);
    puVar5[7] = (char)*param_1;
    puVar5 = puVar4;
    param_1 = param_1 + 2;
  } while (puVar4 != param_2 + 0x30);
  return;
}

// ---- FUN_0040d618 @ 0040d618 ----

void FUN_0040d618(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined *puVar8;
  undefined2 uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  undefined4 *puVar17;
  byte local_24 [4];
  byte local_20 [4];
  undefined2 local_1c;
  undefined2 local_1a;
  byte local_18 [4];
  int local_14 [2];
  
  puVar8 = PTR_DAT_004802c4;
  uVar12 = 0;
  local_14[0] = *(int *)PTR_DAT_004802c4;
  do {
    uVar10 = uVar12 & 3;
    iVar14 = (int)uVar12 >> 2;
    pbVar15 = (byte *)(param_3 + uVar12);
    uVar12 = uVar12 + 1;
    local_24[iVar14 + uVar10 * 4] = *pbVar15;
  } while (uVar12 != 0x10);
  pbVar15 = local_24;
  puVar17 = param_1;
  do {
    uVar13 = *puVar17;
    *pbVar15 = (byte)((uint)uVar13 >> 0x18) ^ *pbVar15;
    pbVar15[4] = (byte)((uint)uVar13 >> 0x10) ^ pbVar15[4];
    pbVar15[8] = (byte)((uint)uVar13 >> 8) ^ pbVar15[8];
    puVar17 = puVar17 + 1;
    pbVar15[0xc] = (byte)uVar13 ^ pbVar15[0xc];
    pbVar15 = pbVar15 + 1;
  } while (param_1 + 4 != puVar17);
  iVar14 = 1;
  do {
    pbVar15 = local_24;
    do {
      iVar16 = 0;
      pbVar11 = pbVar15;
      do {
        iVar16 = iVar16 + 1;
        *pbVar11 = PTR_s_lt_target_004802b4[*pbVar11 + 0x221c];
        bVar4 = local_18[3];
        bVar3 = local_18[0];
        uVar9 = local_1c;
        bVar2 = local_20[3];
        bVar1 = local_20[0];
        pbVar11 = pbVar11 + 1;
      } while (iVar16 != 4);
      pbVar15 = pbVar15 + 4;
    } while ((byte *)local_14 != pbVar15);
    local_20[0] = local_20[1];
    local_20[1] = local_20[2];
    local_20[3] = bVar1;
    local_20[2] = bVar2;
    local_1c = local_1a;
    local_1a = uVar9;
    local_18[3] = local_18[2];
    local_18[2] = local_18[1];
    local_18[0] = bVar4;
    local_18[1] = bVar3;
    if (iVar14 < param_2) {
      pbVar15 = local_24;
      do {
        bVar1 = *pbVar15;
        bVar2 = pbVar15[4];
        bVar3 = pbVar15[8];
        bVar4 = pbVar15[0xc];
        bVar5 = bVar1 ^ bVar2;
        bVar6 = bVar3 ^ bVar4;
        bVar7 = bVar5 ^ bVar6;
        *pbVar15 = (char)bVar5 >> 7 & 0x1bU ^ bVar5 << 1 ^ bVar1 ^ bVar7;
        pbVar15[4] = (char)(bVar2 ^ bVar3) >> 7 & 0x1bU ^ (bVar2 ^ bVar3) << 1 ^ bVar2 ^ bVar7;
        pbVar15[8] = (char)bVar6 >> 7 & 0x1bU ^ bVar6 << 1 ^ bVar3 ^ bVar7;
        pbVar15[0xc] = (char)(bVar1 ^ bVar4) >> 7 & 0x1bU ^ (bVar1 ^ bVar4) << 1 ^ bVar4 ^ bVar7;
        pbVar15 = pbVar15 + 1;
        iVar16 = iVar14 << 4;
      } while (local_20 != pbVar15);
    }
    else {
      iVar16 = iVar14 * 0x10;
    }
    puVar17 = (undefined4 *)((int)param_1 + iVar16);
    pbVar15 = local_24;
    do {
      uVar13 = *puVar17;
      *pbVar15 = (byte)((uint)uVar13 >> 0x18) ^ *pbVar15;
      pbVar15[4] = (byte)((uint)uVar13 >> 0x10) ^ pbVar15[4];
      pbVar15[8] = (byte)((uint)uVar13 >> 8) ^ pbVar15[8];
      pbVar11 = pbVar15 + 1;
      pbVar15[0xc] = (byte)uVar13 ^ pbVar15[0xc];
      puVar17 = puVar17 + 1;
      pbVar15 = pbVar11;
    } while (local_20 != pbVar11);
    iVar14 = iVar14 + 1;
    uVar12 = 0;
  } while (iVar14 <= param_2);
  do {
    uVar10 = uVar12 & 3;
    iVar14 = (int)uVar12 >> 2;
    pbVar15 = (byte *)(param_4 + uVar12);
    uVar12 = uVar12 + 1;
    *pbVar15 = local_24[iVar14 + uVar10 * 4];
  } while (uVar12 != 0x10);
  if (local_14[0] == *(int *)puVar8) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0040d8fc @ 0040d8fc ----

void FUN_0040d8fc(byte *param_1,int param_2,uint *param_3)

{
  undefined *puVar1;
  uint uVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  pbVar6 = param_1 + 0x10;
  puVar3 = param_3;
  if (param_2 != 0x20) {
    do {
      pbVar4 = param_1 + 4;
      *puVar3 = (uint)*param_1 << 0x18 | (uint)param_1[1] << 0x10 | (uint)param_1[3] |
                (uint)param_1[2] << 8;
      puVar1 = PTR_s_lt_target_004802b4;
      puVar3 = puVar3 + 1;
      param_1 = pbVar4;
    } while (pbVar6 != pbVar4);
    uVar5 = 4;
    do {
      uVar2 = param_3[3];
      if ((uVar5 & 3) == 0) {
        uVar2 = uVar2 * 0x100 + (uVar2 >> 0x18);
        uVar2 = (uint)(byte)puVar1[((int)uVar5 >> 2) + 0x220f] << 0x18 ^
                ((uint)(byte)puVar1[(uVar2 >> 0x18) + 0x221c] << 0x18 |
                 (uint)(byte)puVar1[(uVar2 & 0xff) + 0x221c] |
                 (uint)(byte)puVar1[(uVar2 >> 0x10 & 0xff) + 0x221c] << 0x10 |
                (uint)(byte)puVar1[(uVar2 >> 8 & 0xff) + 0x221c] << 8);
      }
      uVar5 = uVar5 + 1;
      param_3[4] = *param_3 ^ uVar2;
      param_3 = param_3 + 1;
    } while (uVar5 != 0x2c);
    return;
  }
  pbVar6 = param_1;
  do {
    pbVar4 = pbVar6 + 4;
    *puVar3 = (uint)*pbVar6 << 0x18 | (uint)pbVar6[1] << 0x10 | (uint)pbVar6[3] |
              (uint)pbVar6[2] << 8;
    puVar1 = PTR_s_lt_target_004802b4;
    puVar3 = puVar3 + 1;
    pbVar6 = pbVar4;
  } while (param_1 + 0x20 != pbVar4);
  uVar5 = 8;
  do {
    uVar2 = param_3[7];
    if ((uVar5 & 7) == 0) {
      uVar2 = uVar2 * 0x100 + (uVar2 >> 0x18);
      uVar2 = (uint)(byte)puVar1[((int)uVar5 >> 3) + 0x220f] << 0x18 ^
              ((uint)(byte)puVar1[(uVar2 >> 8 & 0xff) + 0x221c] << 8 |
              (uint)(byte)puVar1[(uVar2 >> 0x18) + 0x221c] << 0x18 |
              (uint)(byte)puVar1[(uVar2 & 0xff) + 0x221c] |
              (uint)(byte)puVar1[(uVar2 >> 0x10 & 0xff) + 0x221c] << 0x10);
    }
    else if ((uVar5 & 7) == 4) {
      uVar2 = (uint)(byte)puVar1[(uVar2 >> 8 & 0xff) + 0x221c] << 8 |
              (uint)(byte)puVar1[(uVar2 >> 0x18) + 0x221c] << 0x18 |
              (uint)(byte)puVar1[(uVar2 & 0xff) + 0x221c] |
              (uint)(byte)puVar1[(uVar2 >> 0x10 & 0xff) + 0x221c] << 0x10;
    }
    uVar5 = uVar5 + 1;
    param_3[8] = *param_3 ^ uVar2;
    param_3 = param_3 + 1;
  } while (uVar5 != 0x3c);
  return;
}

// ---- FUN_0040db54 @ 0040db54 ----

void FUN_0040db54(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x20) {
    uVar1 = 0xe;
  }
  else {
    uVar1 = 10;
  }
  FUN_0040d618(param_1,uVar1);
  return;
}

// ---- FUN_0040db84 @ 0040db84 ----

void FUN_0040db84(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte local_34 [30];
  byte local_16 [2];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[8] = 0;
  local_34[9] = 0;
  local_34[10] = 0;
  local_34[0xb] = 0;
  local_34[0xc] = 0;
  local_34[0xd] = 0;
  local_34[0xe] = 0;
  local_34[0xf] = 0;
  pbVar3 = (byte *)(*(code *)PTR_FUN_004803fc)(local_34 + 0x10,param_2,0x10);
  uVar6 = 0;
  do {
    if (((int)(uint)*(byte *)(param_1 + ((int)uVar6 >> 3)) >> (~uVar6 & 7) & 1U) != 0) {
      pbVar5 = local_34;
      iVar4 = 0;
      do {
        pbVar7 = pbVar3 + iVar4;
        iVar4 = iVar4 + 1;
        *pbVar5 = *pbVar7 ^ *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (iVar4 != 0x10);
    }
    pbVar5 = local_16 + 1;
    bVar2 = local_16[1] & 1;
    do {
      *pbVar5 = *pbVar5 >> 1 | pbVar5[-1] << 7;
      pbVar5 = pbVar5 + -1;
    } while (pbVar3 != pbVar5);
    uVar6 = uVar6 + 1;
    local_34[0x10] = local_34[0x10] >> 1 ^ bVar2 * -0x1f;
  } while (uVar6 != 0x80);
  (*(code *)PTR_FUN_004803fc)(param_1,local_34,0x10);
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040dcc4 @ 0040dcc4 ----

void FUN_0040dcc4(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,
                 undefined4 param_6)

{
  undefined *puVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint uVar10;
  byte local_4c [16];
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 uStack_35;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar7 = 5;
  if (param_3 != 5) {
    iVar7 = 0xd;
  }
  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_4c[4] = 0;
  local_4c[5] = 0;
  local_4c[6] = 0;
  local_4c[7] = 0;
  local_4c[8] = 0;
  local_4c[9] = 0;
  local_4c[10] = 0;
  local_4c[0xb] = 0;
  local_4c[0xc] = 0;
  local_4c[0xd] = 0;
  local_4c[0xe] = 0;
  local_4c[0xf] = 0;
  iVar3 = 0;
  pbVar5 = local_4c;
  do {
    pbVar8 = (byte *)(param_2 + iVar3);
    iVar3 = iVar3 + 1;
    *pbVar5 = *pbVar8 ^ *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (iVar7 != iVar3);
  FUN_0040db84(local_4c,param_1);
  for (uVar10 = 0; uVar6 = param_5 - uVar10, uVar10 < param_5; uVar10 = uVar10 + 0x10) {
    if (0x10 < uVar6) {
      uVar6 = 0x10;
    }
    uVar4 = 0;
    pbVar5 = local_4c;
    do {
      pbVar8 = (byte *)(param_4 + uVar10 + uVar4);
      uVar4 = uVar4 + 1;
      *pbVar5 = *pbVar8 ^ *pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (uVar6 != uVar4);
    FUN_0040db84(local_4c,param_1);
  }
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  iVar7 = 0;
  puVar9 = &local_3c;
  do {
    uVar2 = FUN_004262c0(param_3 << 3,param_3 >> 0x1d,iVar7);
    *(undefined1 *)((int)puVar9 + 7) = uVar2;
    uVar2 = FUN_004262c0(param_5 << 3,param_5 >> 0x1d,iVar7);
    iVar7 = iVar7 + 8;
    *(undefined1 *)((int)puVar9 + 0xf) = uVar2;
    puVar9 = (undefined4 *)((int)puVar9 + -1);
  } while (iVar7 != 0x40);
  iVar7 = 0;
  pbVar5 = local_4c;
  do {
    pbVar8 = (byte *)((int)&local_3c + iVar7);
    iVar7 = iVar7 + 1;
    *pbVar5 = *pbVar8 ^ *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (iVar7 != 0x10);
  FUN_0040db84(local_4c,param_1);
  (*(code *)PTR_FUN_004803fc)(param_6,local_4c,0x10);
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040df18 @ 0040df18 ----

int FUN_0040df18(uint param_1,undefined4 *param_2)

{
  *param_2 = 0x10;
  param_2[1] = 1;
  param_2[2] = 0;
  if (param_1 != 0xc030) {
    if (0xc030 < param_1) {
      if ((param_1 + 0x3358 & 0xffff) < 2) {
        *param_2 = 0x20;
        param_2[1] = 0;
        return 0;
      }
      return -1;
    }
    if (param_1 != 0xc02c) {
      return -(uint)((param_1 & 0xfffb) != 0xc02b);
    }
  }
  *param_2 = 0x20;
  param_2[2] = 1;
  return 0;
}

// ---- FUN_0040dfa0 @ 0040dfa0 ----

uint FUN_0040dfa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,uint param_10)

{
  undefined *puVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 auStack_18c [240];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 auStack_7c [12];
  undefined4 local_70;
  byte local_6c [16];
  byte local_5c [16];
  undefined1 auStack_4c [12];
  undefined1 local_40;
  undefined1 local_3f;
  short local_3e;
  byte local_3c [16];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  if (0xf < param_10) {
    FUN_0040d8fc(param_1,param_2,auStack_18c);
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    FUN_0040db54(auStack_18c,param_2,&local_8c,&local_9c);
    (*(code *)PTR_FUN_004803fc)(auStack_7c,param_3,0xc);
    uVar3 = param_10 - 0x10;
    iVar10 = 0x38;
    puVar8 = auStack_7c;
    do {
      bVar2 = FUN_004262c0(param_5,param_6,iVar10);
      iVar10 = iVar10 + -8;
      puVar8[4] = bVar2 ^ puVar8[4];
      puVar8 = puVar8 + 1;
    } while (iVar10 != -8);
    local_70 = 0x1000000;
    FUN_0040db54(auStack_18c,param_2,auStack_7c,local_6c);
    FUN_0040dcc4(&local_9c,param_7,param_8,param_9,uVar3,local_5c);
    iVar10 = 0;
    pbVar4 = local_5c;
    do {
      pbVar7 = local_6c + iVar10;
      iVar10 = iVar10 + 1;
      *pbVar4 = *pbVar7 ^ *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (iVar10 != 0x10);
    iVar9 = param_9 + param_10;
    iVar10 = 0;
    bVar2 = 0;
    do {
      pbVar4 = local_5c + iVar10;
      iVar10 = iVar10 + 1;
      bVar2 = bVar2 | *pbVar4 ^ *(byte *)(iVar9 + -0x10);
      iVar9 = iVar9 + 1;
    } while (iVar10 != 0x10);
    if (bVar2 == 0) {
      (*(code *)PTR_FUN_004803fc)(auStack_4c,auStack_7c,0x10);
      iVar10 = 1;
      for (uVar11 = 0; uVar11 < uVar3; uVar11 = uVar11 + 0x10) {
        iVar10 = iVar10 + 1;
        local_40 = (undefined1)((uint)iVar10 >> 0x18);
        local_3f = (undefined1)((uint)iVar10 >> 0x10);
        local_3e = ((ushort)((uint)iVar10 >> 8) & 0xff) + (short)iVar10 * 0x100;
        FUN_0040db54(auStack_18c,param_2,auStack_4c);
        uVar6 = uVar3 - uVar11;
        if (0x10 < uVar6) {
          uVar6 = 0x10;
        }
        pbVar4 = (byte *)(param_9 + uVar11);
        uVar5 = 0;
        do {
          pbVar7 = local_3c + uVar5;
          uVar5 = uVar5 + 1;
          *pbVar4 = *pbVar7 ^ *pbVar4;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != uVar5);
      }
      goto LAB_0040e008;
    }
  }
  uVar3 = 0xffffffff;
LAB_0040e008:
  if (local_2c == *(int *)puVar1) {
    return uVar3;
  }
  FUN_00426fe0();
}

// ---- FUN_0040e29c @ 0040e29c ----

int FUN_0040e29c(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  local_1b = 3;
  local_1a = 3;
  local_19 = (undefined1)((uint)param_4 >> 8);
  local_18 = (undefined1)param_4;
  local_1c = param_2;
  iVar2 = (*(code *)PTR_FUN_004803f0)(param_1,&local_1c,5);
  iVar3 = -1;
  if ((iVar2 == 5) && (iVar3 = 0, param_4 != 0)) {
    iVar3 = (*(code *)PTR_FUN_004803f0)(param_1,param_3,param_4);
    iVar3 = -(uint)(param_4 != iVar3);
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar3;
}

// ---- FUN_0040e374 @ 0040e374 ----

undefined4 FUN_0040e374(undefined4 param_1,byte *param_2,int param_3,uint *param_4,uint param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte local_34 [4];
  byte local_30;
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar4 = 0;
  do {
    iVar2 = (*(code *)PTR_FUN_004803f4)(param_1,local_34 + uVar4,5 - uVar4);
    if (iVar2 < 1) goto LAB_0040e3f0;
    uVar4 = uVar4 + iVar2;
  } while (uVar4 < 5);
  *param_2 = local_34[0];
  uVar4 = (uint)local_30 + (uint)local_34[3] * 0x100 & 0xffff;
  uVar5 = 0;
  if (param_5 < uVar4) {
LAB_0040e3f0:
    uVar3 = 0xffffffff;
  }
  else {
    for (; uVar5 < uVar4; uVar5 = uVar5 + iVar2) {
      iVar2 = (*(code *)PTR_FUN_004803f4)(param_1,param_3 + uVar5,uVar4 - uVar5);
      if (iVar2 < 1) goto LAB_0040e3f0;
    }
    *param_4 = uVar4;
    uVar3 = 0;
  }
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar3;
}

// ---- FUN_0040e4b8 @ 0040e4b8 ----

uint FUN_0040e4b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,int param_7,uint param_8)

{
  undefined *puVar1;
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_40a8 [4];
  byte local_40a4 [8];
  byte local_409c [16];
  undefined1 auStack_408c [32];
  undefined1 auStack_406c [16448];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  if (0xf < param_8) {
    (*(code *)PTR_FUN_004803fc)(auStack_40a8,param_2,0xc);
    iVar8 = 0x38;
    puVar4 = auStack_40a8;
    do {
      bVar2 = FUN_004262c0(param_3,param_4);
      iVar8 = iVar8 + -8;
      puVar4[4] = bVar2 ^ puVar4[4];
      puVar4 = puVar4 + 1;
    } while (iVar8 != -8);
    (*(code *)PTR_FUN_004802d0)(auStack_408c,0,0x20);
    FUN_00401ab8(param_1,auStack_40a8,0,auStack_408c,0x20);
    (*(code *)PTR_FUN_004803fc)(auStack_406c,param_5,param_6);
    uVar3 = param_8 - 0x10;
    for (uVar6 = param_6; (uVar6 & 0xf) != 0; uVar6 = uVar6 + 1) {
      auStack_406c[uVar6] = 0;
    }
    (*(code *)PTR_FUN_004803fc)(auStack_406c + uVar6,param_7,uVar3);
    for (uVar6 = uVar3 + uVar6; (uVar6 & 0xf) != 0; uVar6 = uVar6 + 1) {
      auStack_406c[uVar6] = 0;
    }
    iVar8 = 0;
    do {
      iVar9 = iVar8 + uVar6;
      iVar8 = iVar8 + 1;
      auStack_406c[iVar9] = (char)param_6;
      param_6 = 0;
    } while (iVar8 != 8);
    iVar8 = uVar6 + 8;
    uVar7 = uVar3;
    do {
      puVar4 = auStack_406c + iVar8;
      iVar8 = iVar8 + 1;
      *puVar4 = (char)uVar7;
      uVar7 = uVar7 >> 8;
    } while (iVar8 != uVar6 + 0x10);
    FUN_00401dc0(local_409c,auStack_406c,iVar8,auStack_408c);
    iVar9 = param_7 + param_8;
    iVar8 = 0;
    bVar2 = 0;
    do {
      pbVar5 = local_409c + iVar8;
      iVar8 = iVar8 + 1;
      bVar2 = bVar2 | *pbVar5 ^ *(byte *)(iVar9 + -0x10);
      iVar9 = iVar9 + 1;
    } while (iVar8 != 0x10);
    if (bVar2 == 0) {
      FUN_00401ab8(param_1,auStack_40a8,1,param_7,uVar3);
      goto LAB_0040e520;
    }
  }
  uVar3 = 0xffffffff;
LAB_0040e520:
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar3;
}

// ---- FUN_0040e73c @ 0040e73c ----

void FUN_0040e73c(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0042a018(0x1101,param_1,param_2,0);
  if (param_2 != iVar1) {
    iVar1 = FUN_004273b8(PTR_LAB_004802f4 + 0x4114,0);
    if (-1 < iVar1) {
      (*(code *)PTR_FUN_004803f4)(iVar1,param_1,param_2);
      (*(code *)PTR_FUN_004802fc)(iVar1);
      return;
    }
  }
  return;
}

// ---- FUN_0040e7ec @ 0040e7ec ----

undefined2 FUN_0040e7ec(void)

{
  undefined *puVar1;
  byte local_d;
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  FUN_0040e73c(&local_d,1);
  if (local_c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return *(undefined2 *)(PTR_s_lt_target_004802b4 + (local_d & 0xf) * 2 + 0x1ba8);
}

// ---- FUN_0040e870 @ 0040e870 ----

void FUN_0040e870(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,uint param_8,int param_9,
                 int *param_10)

{
  undefined *puVar1;
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_4098 [4];
  byte local_4094 [8];
  undefined1 auStack_408c [32];
  undefined1 auStack_406c [16448];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  (*(code *)PTR_FUN_004803fc)(auStack_4098,param_2,0xc);
  iVar7 = 0x38;
  puVar4 = auStack_4098;
  do {
    bVar2 = FUN_004262c0(param_3,param_4,iVar7);
    iVar7 = iVar7 + -8;
    puVar4[4] = bVar2 ^ puVar4[4];
    puVar4 = puVar4 + 1;
  } while (iVar7 != -8);
  (*(code *)PTR_FUN_004802d0)(auStack_408c,0,0x20);
  FUN_00401ab8(param_1,auStack_4098,0,auStack_408c,0x20);
  (*(code *)PTR_FUN_004803fc)(param_9,param_7,param_8);
  FUN_00401ab8(param_1,auStack_4098,1,param_9,param_8);
  (*(code *)PTR_FUN_004803fc)(auStack_406c,param_5,param_6);
  for (uVar3 = param_6; (uVar3 & 0xf) != 0; uVar3 = uVar3 + 1) {
    auStack_406c[uVar3] = 0;
  }
  (*(code *)PTR_FUN_004803fc)(auStack_406c + uVar3,param_9,param_8);
  for (uVar3 = param_8 + uVar3; (uVar3 & 0xf) != 0; uVar3 = uVar3 + 1) {
    auStack_406c[uVar3] = 0;
  }
  iVar7 = 0;
  do {
    iVar6 = iVar7 + uVar3;
    iVar7 = iVar7 + 1;
    auStack_406c[iVar6] = (char)param_6;
    param_6 = 0;
  } while (iVar7 != 8);
  iVar7 = uVar3 + 8;
  uVar5 = param_8;
  do {
    puVar4 = auStack_406c + iVar7;
    iVar7 = iVar7 + 1;
    *puVar4 = (char)uVar5;
    uVar5 = uVar5 >> 8;
  } while (iVar7 != uVar3 + 0x10);
  FUN_00401dc0(param_9 + param_8,auStack_406c,iVar7,auStack_408c);
  iVar7 = *(int *)puVar1;
  *param_10 = param_8 + 0x10;
  if (local_2c != iVar7) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040eacc @ 0040eacc ----

void FUN_0040eacc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,uint param_10,int param_11,int *param_12)

{
  undefined *puVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined1 auStack_17c [240];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 auStack_6c [12];
  undefined4 local_60;
  byte local_5c [16];
  undefined1 auStack_4c [12];
  undefined1 local_40;
  undefined1 local_3f;
  short local_3e;
  byte local_3c [16];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  FUN_0040d8fc(param_1,param_2,auStack_17c);
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  FUN_0040db54(auStack_17c,param_2,&local_7c,&local_8c);
  (*(code *)PTR_FUN_004803fc)(auStack_6c,param_3,0xc);
  iVar7 = 0x38;
  puVar9 = auStack_6c;
  do {
    bVar2 = FUN_004262c0(param_5,param_6);
    iVar7 = iVar7 + -8;
    puVar9[4] = bVar2 ^ puVar9[4];
    puVar9 = puVar9 + 1;
  } while (iVar7 != -8);
  local_60 = 0x1000000;
  FUN_0040db54(auStack_17c,param_2,auStack_6c,local_5c);
  (*(code *)PTR_FUN_004803fc)(auStack_4c,auStack_6c,0x10);
  uVar3 = 0;
  iVar7 = 1;
  do {
    iVar7 = iVar7 + 1;
    local_40 = (undefined1)((uint)iVar7 >> 0x18);
    local_3f = (undefined1)((uint)iVar7 >> 0x10);
    local_3e = ((ushort)((uint)iVar7 >> 8) & 0xff) + (short)iVar7 * 0x100;
    FUN_0040db54(auStack_17c,param_2,auStack_4c,local_3c);
    uVar6 = param_10 - uVar3;
    if (0x10 < uVar6) {
      uVar6 = 0x10;
    }
    uVar5 = 0;
    do {
      pbVar8 = (byte *)(param_9 + uVar3 + uVar5);
      pbVar11 = local_3c + uVar5;
      pbVar10 = (byte *)(param_11 + uVar3 + uVar5);
      uVar5 = uVar5 + 1;
      *pbVar10 = *pbVar8 ^ *pbVar11;
    } while (uVar6 != uVar5);
    uVar3 = uVar3 + 0x10;
  } while (uVar3 < param_10);
  FUN_0040dcc4(&local_8c,param_7,param_8,param_11,param_10,local_3c);
  iVar7 = 0;
  do {
    pbVar8 = local_3c + iVar7;
    pbVar10 = local_5c + iVar7;
    iVar4 = param_10 + iVar7;
    iVar7 = iVar7 + 1;
    *(byte *)(param_11 + iVar4) = *pbVar8 ^ *pbVar10;
  } while (iVar7 != 0x10);
  iVar7 = *(int *)puVar1;
  *param_12 = param_10 + 0x10;
  if (local_2c != iVar7) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040ed94 @ 0040ed94 ----
uint FUN_0040ed94(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined8 uVar15;
  int local_80e8;
  int local_80e4;
  int local_80e0;
  undefined2 local_80d8;
  undefined1 local_80d6;
  undefined1 local_80d5;
  undefined1 local_80d4;
  undefined4 local_80d0;
  undefined4 local_80cc;
  undefined1 auStack_80c8 [4];
  undefined4 local_80c4;
  undefined4 local_80c0;
  undefined2 local_80bc;
  undefined1 local_80ba;
  undefined1 local_80b9;
  undefined1 local_80b8;
  undefined1 auStack_80b7 [11];
  undefined1 auStack_80ac [16448];
  undefined4 local_406c;
  undefined4 local_4068;
  undefined1 auStack_4064 [16440];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar15 = FUN_0040df18(*(undefined2 *)(param_1 + 1),&local_80e4);
  if ((int)uVar15 == (int)((ulonglong)uVar15 >> 0x20)) {
LAB_0040f13c:
    uVar4 = 0xffffffff;
  }
  else {
    uVar12 = 0;
    while( true ) {
      uVar4 = (uint)(uVar12 < param_3);
      if (uVar4 == 0) break;
      uVar4 = param_3 - uVar12;
      if (0x4000 < uVar4) {
        uVar4 = 0x4000;
      }
      uVar5 = param_1[0x18];
      uVar9 = param_1[0x19];
      iVar14 = 0;
      puVar13 = &local_80d0;
      do {
        uVar3 = FUN_004262c0(uVar5,uVar9,iVar14);
        iVar14 = iVar14 + 8;
        *(undefined1 *)((int)puVar13 + 7) = uVar3;
        puVar13 = (undefined4 *)((int)puVar13 + -1);
      } while (iVar14 != 0x40);
      uVar3 = (undefined1)(uVar4 >> 8);
      if (local_80e0 == 0) {
        (*(code *)PTR_FUN_004803fc)(auStack_80c8,param_1 + 10,0xc);
        puVar8 = auStack_80c8;
        iVar14 = 0;
        do {
          pbVar11 = (byte *)((int)&local_80d0 + iVar14);
          iVar14 = iVar14 + 1;
          puVar8[4] = *pbVar11 ^ puVar8[4];
          puVar8 = puVar8 + 1;
        } while (iVar14 != 8);
        local_80bc = 0x317;
        local_80ba = 3;
        local_80b9 = uVar3;
        local_80b8 = (char)uVar4;
        (*(code *)PTR_FUN_004803fc)(auStack_80b7,&local_80d0,8);
        FUN_0040e870(param_1 + 2,auStack_80c8,0,0);
        (*(code *)PTR_FUN_004803fc)(&local_406c,auStack_80ac,local_80e8);
        iVar14 = local_80e8;
      }
      else {
        (*(code *)PTR_FUN_004803fc)(auStack_80c8,param_1 + 10,4);
        local_80c4 = local_80d0;
        local_80c0 = local_80cc;
        local_80bc = 0x317;
        local_80ba = 3;
        local_80b9 = uVar3;
        local_80b8 = (char)uVar4;
        (*(code *)PTR_FUN_004803fc)(auStack_80b7,&local_80d0,8);
        if (local_80e4 == 0x20) {
          uVar5 = 0x20;
        }
        else {
          uVar5 = 0x10;
        }
        FUN_0040eacc(param_1 + 2,uVar5,auStack_80c8);
        local_406c = local_80d0;
        local_4068 = local_80cc;
        (*(code *)PTR_FUN_004803fc)(auStack_4064,auStack_80ac,local_80e8);
        iVar14 = local_80e8 + 8;
      }
      uVar6 = param_1[0x18];
      uVar10 = uVar6 + 1;
      param_1[0x18] = uVar10;
      puVar2 = PTR_FUN_004803f0;
      local_80d8 = 0x317;
      local_80d6 = 3;
      local_80d5 = (undefined1)((uint)iVar14 >> 8);
      param_1[0x19] = (uint)(uVar10 < uVar6) + param_1[0x19];
      local_80d4 = (undefined1)iVar14;
      iVar7 = (*(code *)puVar2)(*param_1,&local_80d8,5);
      if ((iVar7 != 5) ||
         ((iVar14 != 0 &&
          (iVar7 = (*(code *)PTR_FUN_004803f0)(*param_1,&local_406c,iVar14), iVar14 != iVar7))))
      goto LAB_0040f13c;
      uVar12 = uVar12 + uVar4;
    }
  }
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar4;
}

// ---- FUN_0040f19c @ 0040f19c ----

void FUN_0040f19c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined1 auStack_10c [32];
  undefined1 auStack_ec [64];
  byte local_ac [64];
  byte local_6c [64];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar5 = (*(code *)PTR_FUN_004802d0)(auStack_ec,0,0x40);
  iVar6 = (*(code *)PTR_FUN_004803fc)(uVar5,param_1,param_2);
  iVar7 = 0;
  do {
    bVar1 = *(byte *)(iVar6 + iVar7);
    local_ac[iVar7] = bVar1 ^ 0x36;
    pbVar8 = local_6c + iVar7;
    iVar7 = iVar7 + 1;
    *pbVar8 = bVar1 ^ 0x5c;
    puVar3 = PTR_LAB_004804dc;
  } while (iVar7 != 0x40);
  local_17c = 0xbb67ae85;
  local_178 = 0x3c6ef372;
  local_180 = 0x6a09e667;
  local_120 = 0;
  local_11c = 0;
  local_174 = 0xa54ff53a;
  local_170 = 0x510e527f;
  local_16c = 0x9b05688c;
  local_168 = 0x1f83d9ab;
  local_164 = 0x5be0cd19;
  local_118 = 0;
  (*(code *)(PTR_LAB_004804dc + -0x342c))(&local_180,local_ac,0x40);
  (*(code *)(puVar3 + -0x342c))(&local_180,param_3,param_4);
  puVar4 = PTR_LAB_004804dc;
  (*(code *)(PTR_LAB_004804dc + -0x3374))(&local_180,auStack_10c);
  local_17c = 0xbb67ae85;
  local_178 = 0x3c6ef372;
  local_120 = 0;
  local_11c = 0;
  local_180 = 0x6a09e667;
  local_174 = 0xa54ff53a;
  local_170 = 0x510e527f;
  local_16c = 0x9b05688c;
  local_168 = 0x1f83d9ab;
  local_164 = 0x5be0cd19;
  local_118 = 0;
  (*(code *)(puVar3 + -0x342c))(&local_180,local_6c,0x40);
  (*(code *)(puVar3 + -0x342c))(&local_180,auStack_10c,0x20);
  (*(code *)(puVar4 + -0x3374))(&local_180,param_5);
  if (local_2c != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040f3fc @ 0040f3fc ----

void FUN_0040f3fc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 uint param_6)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  undefined1 auStack_378 [32];
  char acStack_358 [300];
  char local_22c [9];
  char acStack_223 [503];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  local_22c[0] = '\0';
  local_22c[1] = (char)param_6;
  local_22c[2] = (*(code *)PTR_FUN_0048033c)(param_2);
  local_22c[2] = local_22c[2] + '\x06';
  (*(code *)PTR_FUN_004803fc)(local_22c + 3,PTR_s_lt_target_004802b4 + -0x19d0,6);
  uVar2 = (*(code *)PTR_FUN_0048033c)(param_2);
  (*(code *)PTR_FUN_004803fc)(acStack_223,param_2,uVar2);
  iVar3 = (*(code *)PTR_FUN_0048033c)(param_2);
  iVar7 = iVar3 + 10;
  acStack_223[iVar3] = (char)param_4;
  if ((param_4 != 0) && (param_3 != 0)) {
    (*(code *)PTR_FUN_004803fc)(local_22c + iVar7,param_3,0x20);
    iVar7 = iVar3 + 0x2a;
  }
  (*(code *)PTR_FUN_004802d0)(auStack_378,0,0x20);
  cVar8 = '\x01';
  uVar9 = 0;
  pcVar4 = (code *)(PTR_LAB_004804dc + -0xe64);
  while( true ) {
    iVar5 = (uint)(uVar9 != 0) * 0x20 + iVar7;
    iVar3 = 0;
    if (uVar9 != 0) {
      (*(code *)PTR_FUN_004803fc)(acStack_358,auStack_378,0x20);
      iVar3 = 0x20;
    }
    (*(code *)PTR_FUN_004803fc)(acStack_358 + iVar3,local_22c,iVar7);
    acStack_358[iVar5] = cVar8;
    uVar6 = param_6 - uVar9;
    (*pcVar4)(param_1,0x20,acStack_358,iVar5 + 1,auStack_378);
    if (0x20 < uVar6) {
      uVar6 = 0x20;
    }
    iVar3 = param_5 + uVar9;
    uVar9 = uVar9 + uVar6;
    (*(code *)PTR_FUN_004803fc)(iVar3,auStack_378,uVar6);
    if (param_6 <= uVar9) break;
    cVar8 = cVar8 + '\x01';
  }
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040f64c @ 0040f64c ----

void FUN_0040f64c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  byte bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  code *pcVar7;
  byte *pbVar8;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined1 auStack_1dc [48];
  undefined1 auStack_1ac [128];
  byte local_12c [128];
  byte local_ac [128];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar3 = (*(code *)PTR_FUN_004802d0)(auStack_1ac,0,0x80);
  iVar4 = (*(code *)PTR_FUN_004803fc)(uVar3,param_1,param_2);
  iVar5 = 0;
  do {
    bVar1 = *(byte *)(iVar4 + iVar5);
    local_12c[iVar5] = bVar1 ^ 0x36;
    pbVar8 = local_ac + iVar5;
    iVar5 = iVar5 + 1;
    *pbVar8 = bVar1 ^ 0x5c;
  } while (iVar5 != 0x80);
  local_290 = 0xffc00b31;
  local_28c = 0x67332667;
  pcVar7 = (code *)(PTR_LAB_004804dc + -0x2c48);
  local_284 = 0x8eb44a87;
  local_280 = 0x64f98fa7;
  local_27c = 0xdb0c2e0d;
  local_278 = 0xbefa4fa4;
  local_274 = 0x47b5481d;
  local_1f0 = 0;
  local_1ec = 0;
  local_288 = 0x68581511;
  local_2b0 = 0xc1059ed8;
  local_2ac = 0xcbbb9d5d;
  local_2a8 = 0x367cd507;
  local_2a4 = 0x629a292a;
  local_2a0 = 0x3070dd17;
  local_29c = 0x9159015a;
  local_298 = 0xf70e5939;
  local_294 = 0x152fecd8;
  local_1e8 = 0;
  FUN_0040d3b8(&local_2b0,local_12c,0x80);
  (*pcVar7)(&local_2b0,param_3,param_4);
  pcVar6 = (code *)(PTR_LAB_004804dc + -0x2b90);
  FUN_0040d470(&local_2b0,auStack_1dc);
  local_290 = 0xffc00b31;
  local_28c = 0x67332667;
  local_284 = 0x8eb44a87;
  local_280 = 0x64f98fa7;
  local_27c = 0xdb0c2e0d;
  local_278 = 0xbefa4fa4;
  local_274 = 0x47b5481d;
  local_1f0 = 0;
  local_1ec = 0;
  local_288 = 0x68581511;
  local_2b0 = 0xc1059ed8;
  local_2ac = 0xcbbb9d5d;
  local_2a8 = 0x367cd507;
  local_2a4 = 0x629a292a;
  local_2a0 = 0x3070dd17;
  local_29c = 0x9159015a;
  local_298 = 0xf70e5939;
  local_294 = 0x152fecd8;
  local_1e8 = 0;
  (*pcVar7)(&local_2b0,local_ac,0x80);
  (*pcVar7)(&local_2b0,auStack_1dc,0x30);
  (*pcVar6)(&local_2b0,param_5);
  if (local_2c != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040f974 @ 0040f974 ----

void FUN_0040f974(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7,uint param_8)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  code *pcVar10;
  undefined1 auStack_8bc [48];
  undefined1 auStack_88c [48];
  undefined1 auStack_85c [2096];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar6 = 0x20;
  if (param_1 != 0) {
    uVar6 = 0x30;
  }
  iVar2 = (*(code *)PTR_FUN_0048033c)(param_4);
  iVar7 = iVar2 + param_6;
  iVar3 = FUN_0042781c(iVar7);
  if (iVar3 == 0) {
    if (local_2c == *(int *)puVar1) {
      return;
    }
  }
  else {
    (*(code *)PTR_FUN_004803fc)(iVar3,param_4,iVar2);
    (*(code *)PTR_FUN_004803fc)(iVar3 + iVar2,param_5,param_6);
    if (param_1 == 0) {
      pcVar9 = (code *)(PTR_LAB_004804dc + -0xe64);
    }
    else {
      pcVar9 = (code *)(PTR_LAB_004804dc + -0x9b4);
    }
    iVar2 = 4;
    (*pcVar9)(param_2,param_3,iVar3,iVar7,auStack_8bc);
    pcVar9 = (code *)(PTR_LAB_004804dc + -0xe64);
    uVar8 = 0;
    pcVar4 = (code *)(PTR_LAB_004804dc + -0x9b4);
    do {
      (*(code *)PTR_FUN_004803fc)(auStack_85c,auStack_8bc,uVar6);
      (*(code *)PTR_FUN_004803fc)(auStack_85c + uVar6,iVar3,iVar7);
      pcVar10 = pcVar9;
      if (param_1 != 0) {
        pcVar10 = pcVar4;
      }
      (*pcVar10)(param_2,param_3,auStack_85c,uVar6 + iVar7,auStack_88c);
      uVar5 = param_8 - uVar8;
      if (uVar6 < param_8 - uVar8) {
        uVar5 = uVar6;
      }
      (*(code *)PTR_FUN_004803fc)(param_7 + uVar8,auStack_88c);
      uVar8 = uVar8 + uVar5;
      if (param_8 <= uVar8) break;
      pcVar10 = pcVar9;
      if (param_1 != 0) {
        pcVar10 = pcVar4;
      }
      iVar2 = iVar2 + -1;
      (*pcVar10)(param_2,param_3,auStack_8bc,uVar6,auStack_8bc);
    } while (iVar2 != 0);
    if (local_2c == *(int *)puVar1) {
      FUN_00427804(iVar3);
      return;
    }
  }
  FUN_00426fe0();
}

// ---- FUN_0040fc2c @ 0040fc2c ----

void FUN_0040fc2c(undefined4 *param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  code *pcVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 local_8068;
  undefined2 local_8064;
  undefined1 local_8062;
  undefined1 local_8061;
  undefined1 local_8060;
  undefined1 auStack_805c [16400];
  undefined2 auStack_404c [8208];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  pcVar11 = (code *)(PTR_LAB_004804dc + -0x1790);
  pcVar2 = (code *)(PTR_LAB_004804dc + -0x1534);
  for (uVar9 = 0; uVar10 = param_3 - uVar9, uVar9 < param_3; uVar9 = uVar9 + uVar10) {
    if (0x4000 < uVar10) {
      uVar10 = 0x4000;
    }
    puVar3 = (undefined2 *)(*(code *)PTR_FUN_004803fc)(auStack_805c,param_2 + uVar9,uVar10);
    auStack_805c[uVar10] = 0x17;
    local_8064 = 0x317;
    local_8062 = 3;
    local_8061 = (undefined1)(uVar10 + 0x11 >> 8);
    local_8060 = (undefined1)(uVar10 + 0x11);
    puVar6 = (undefined2 *)param_1[0x18];
    uVar7 = param_1[0x19];
    puVar8 = (undefined4 *)(uVar10 + 1);
    puVar16 = &local_8068;
    if (*(short *)(param_1 + 1) == 0x1301) {
      puVar12 = &local_8064;
      puVar13 = (undefined4 *)0x5;
      puVar14 = puVar3;
      puVar15 = puVar8;
      (*pcVar2)(param_1 + 2,0x10,param_1 + 10,uVar7,puVar6,uVar7,puVar12,5,puVar3,puVar8,
                auStack_404c,puVar16);
      uVar4 = param_1[0x18];
      puVar3 = puVar12;
      puVar8 = puVar13;
      puVar16 = puVar15;
    }
    else {
      puVar6 = &local_8064;
      uVar7 = 5;
      puVar14 = auStack_404c;
      (*pcVar11)(param_1 + 2);
      uVar4 = param_1[0x18];
    }
    param_1[0x18] = uVar4 + 1;
    param_1[0x19] = (uint)(uVar4 + 1 < uVar4) + param_1[0x19];
    iVar5 = FUN_0040e29c(*param_1,0x17,auStack_404c,local_8068,puVar6,uVar7,puVar3,puVar8,puVar14,
                         puVar16);
    if (iVar5 == -1) break;
  }
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0040fe40 @ 0040fe40 ----

uint FUN_0040fe40(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  char local_4161;
  uint local_4160;
  int local_415c;
  int local_4158;
  undefined4 local_4150;
  undefined4 local_414c;
  undefined1 auStack_4149 [5];
  undefined4 local_4144;
  undefined4 local_4140;
  undefined3 local_413c;
  undefined1 uStack_4139;
  undefined1 local_4138;
  undefined3 uStack_4137;
  undefined2 local_4134;
  undefined1 local_4132;
  undefined1 local_4131;
  undefined1 local_4130;
  char cStack_412d;
  undefined4 local_412c;
  undefined4 local_4128;
  undefined4 auStack_4124 [4158];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  puVar11 = &local_412c;
  do {
    do {
      uVar4 = FUN_0040e374(*param_1,&local_4161,puVar11,&local_4160,0x4100);
      if (uVar4 == 0xffffffff) goto LAB_0041001c;
      if (local_4161 == '\x15') goto LAB_0040ff7c;
    } while (local_4161 != '\x17');
    if (*(short *)((int)param_1 + 6) != 0x304) {
      uVar13 = FUN_0040df18(*(short *)(param_1 + 1),&local_415c);
      if ((int)uVar13 == (int)((ulonglong)uVar13 >> 0x20)) goto LAB_0040ff7c;
      if (local_4158 == 0) {
        uVar4 = 0xffffffff;
        if (0xf < local_4160) {
          uVar10 = param_1[0x1a];
          uVar7 = param_1[0x1b];
          if (local_415c == 0x20) {
            (*(code *)PTR_FUN_004803fc)
                      ((undefined1 *)((int)register0x00000074 + -0x4149) + 1,param_1 + 0x15,0xc);
          }
          iVar5 = 0;
          puVar12 = &local_4150;
          do {
            uVar3 = FUN_004262c0(uVar10,uVar7);
            iVar5 = iVar5 + 8;
            *(undefined1 *)((int)puVar12 + 7) = uVar3;
            puVar12 = (undefined4 *)((int)puVar12 + -1);
          } while (iVar5 != 0x40);
          iVar5 = 0;
          puVar6 = (undefined1 *)((int)register0x00000074 + -0x4149) + 1;
          do {
            pbVar8 = (byte *)((int)&local_4150 + iVar5);
            iVar5 = iVar5 + 1;
            puVar6[4] = *pbVar8 ^ puVar6[4];
            puVar6 = puVar6 + 1;
          } while (iVar5 != 8);
          local_4130 = (undefined1)(local_4160 - 0x10);
          local_4134 = 0x317;
          local_4132 = 3;
          uStack_4137 = SUB43(local_414c,1);
          _local_4138 = CONCAT31(uStack_4137,local_4130);
          local_4131 = (undefined1)(local_4160 - 0x10 >> 8);
          _local_413c = CONCAT13(local_4131,(int3)local_4150);
          uVar4 = FUN_0040e4b8(param_1 + 0xd,(undefined1 *)((int)register0x00000074 + -0x4149) + 1,0
                               ,0,&local_413c,0xd,puVar11,local_4160);
LAB_00410264:
          if ((int)uVar4 < 1) {
LAB_0040ff7c:
            uVar4 = 0xffffffff;
          }
          else {
            uVar9 = param_1[0x1a] + 1;
            param_1[0x1b] = (uint)(uVar9 < (uint)param_1[0x1a]) + param_1[0x1b];
            if (param_3 < uVar4) {
              uVar4 = param_3;
            }
            param_1[0x1a] = uVar9;
LAB_0041000c:
            (*(code *)PTR_FUN_004803fc)(param_2,puVar11,uVar4);
          }
        }
      }
      else {
        uVar4 = 0xffffffff;
        if (0x17 < local_4160) {
          local_4150 = local_412c;
          local_414c = local_4128;
          (*(code *)PTR_FUN_004803fc)
                    ((undefined1 *)((int)register0x00000074 + -0x4149) + 1,param_1 + 0x15,4);
          local_4144 = local_4150;
          local_4140 = local_414c;
          _local_413c = CONCAT13((char)(local_4160 - 0x18 >> 8),0x30317);
          _local_4138 = CONCAT31(uStack_4137,(char)(local_4160 - 0x18));
          (*(code *)PTR_FUN_004803fc)(&uStack_4137,&local_4150,8);
          puVar11 = auStack_4124;
          if (local_415c == 0x20) {
            uVar10 = 0x20;
          }
          else {
            uVar10 = 0x10;
          }
          uVar4 = FUN_0040dfa0(param_1 + 0xd,uVar10,
                               (undefined1 *)((int)register0x00000074 + -0x4149) + 1);
          goto LAB_00410264;
        }
      }
      break;
    }
    _local_413c = CONCAT13((char)(local_4160 >> 8),0x30317);
    _local_4138 = CONCAT31(uStack_4137,(char)local_4160);
    if (*(short *)(param_1 + 1) == 0x1301) {
      iVar5 = FUN_0040dfa0(param_1 + 0xd,0x10,param_1 + 0x15,0x1301,param_1[0x1a],param_1[0x1b],
                           &local_413c,5,puVar11,local_4160);
    }
    else {
      iVar5 = FUN_0040e4b8(param_1 + 0xd,param_1 + 0x15,param_1[0x1a],param_1[0x1b],&local_413c,5,
                           puVar11,local_4160);
    }
    if (iVar5 < 1) goto LAB_0040ff7c;
    uVar4 = param_1[0x1a] + 1;
    param_1[0x1b] = (uint)(uVar4 < (uint)param_1[0x1a]) + param_1[0x1b];
    cVar1 = (&cStack_412d)[iVar5];
    param_1[0x1a] = uVar4;
    if (cVar1 == '\x17') {
      uVar4 = iVar5 - 1U;
      if (param_3 < iVar5 - 1U) {
        uVar4 = param_3;
      }
      goto LAB_0041000c;
    }
    uVar4 = 0xffffffff;
  } while (cVar1 != '\x15');
LAB_0041001c:
  if (local_2c == *(int *)puVar2) {
    return uVar4;
  }
  FUN_00426fe0();
}

// ---- FUN_004102f8 @ 004102f8 ----
int * FUN_004102f8(undefined4 param_1,char *param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  char cVar4;
  bool bVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  byte bVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  int iVar14;
  int iVar15;
  code *pcVar16;
  int iVar17;
  code *pcVar18;
  code *pcVar19;
  undefined4 uVar20;
  code *pcVar21;
  code *pcVar22;
  code *pcVar23;
  byte *pbVar24;
  undefined1 *puVar25;
  int iVar26;
  ushort *puVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  byte *pbVar31;
  bool bVar32;
  char *pcVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  byte *pbVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int *piVar41;
  undefined4 *puVar42;
  undefined2 *puVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  undefined4 *puVar47;
  undefined4 uVar48;
  byte *pbVar49;
  undefined4 uVar50;
  undefined4 uStack_14848;
  undefined4 uStack_14844;
  undefined4 uStack_14840;
  undefined4 uStack_1483c;
  undefined4 uStack_14838;
  undefined4 uStack_14834;
  undefined4 uStack_14830;
  undefined4 uStack_1482c;
  undefined4 uStack_14828;
  undefined4 uStack_14824;
  undefined4 uStack_14820;
  undefined4 uStack_1481c;
  undefined4 uStack_14818;
  undefined4 uStack_14814;
  undefined4 uStack_14810;
  undefined4 uStack_1480c;
  undefined4 uStack_14808;
  undefined4 uStack_14804;
  undefined4 uStack_14800;
  undefined4 uStack_147fc;
  undefined4 uStack_147f8;
  undefined4 uStack_147f4;
  undefined4 uStack_147f0;
  undefined4 uStack_147ec;
  undefined4 uStack_147e8;
  undefined4 uStack_147e4;
  undefined4 uStack_147e0;
  undefined4 uStack_147dc;
  undefined4 uStack_147d8;
  undefined4 uStack_147d4;
  uint uStack_147c0;
  byte bStack_147ab;
  byte bStack_147aa;
  char cStack_147a9;
  undefined4 uStack_147a8;
  uint uStack_147a4;
  int iStack_147a0;
  int iStack_1479c;
  int iStack_14798;
  int iStack_14794;
  int iStack_14790;
  int iStack_1478c;
  int iStack_14788;
  int iStack_14784;
  undefined2 uStack_14780;
  undefined2 uStack_1477e;
  undefined4 uStack_1477c;
  undefined2 uStack_14778;
  undefined2 uStack_14776;
  undefined2 uStack_14774;
  undefined2 uStack_14772;
  undefined4 uStack_14770;
  undefined4 uStack_1476c;
  undefined4 uStack_14768;
  undefined4 uStack_14764;
  undefined4 uStack_14760;
  undefined4 uStack_1475c;
  undefined4 uStack_14758;
  undefined4 uStack_14754;
  undefined4 uStack_14710;
  undefined4 uStack_1470c;
  undefined4 uStack_14708;
  undefined4 uStack_14700;
  undefined4 uStack_146fc;
  undefined4 uStack_146f8;
  undefined4 uStack_146f4;
  undefined4 uStack_146f0;
  undefined4 uStack_146ec;
  undefined4 uStack_146e8;
  undefined4 uStack_146e4;
  undefined4 uStack_146e0;
  undefined4 uStack_146dc;
  undefined4 uStack_146d8;
  undefined4 uStack_146d4;
  undefined4 uStack_146d0;
  undefined4 uStack_146cc;
  undefined4 uStack_146c8;
  undefined4 uStack_146c4;
  undefined4 uStack_14640;
  undefined4 uStack_1463c;
  undefined4 uStack_14638;
  ushort auStack_14630 [48];
  undefined4 uStack_145d0;
  undefined4 uStack_145cc;
  undefined4 uStack_145c8;
  undefined1 auStack_1455c [4];
  undefined4 uStack_14558;
  undefined4 uStack_14554;
  undefined4 uStack_14550;
  undefined4 uStack_1454c;
  undefined4 uStack_14548;
  undefined4 uStack_14544;
  undefined4 uStack_14540;
  undefined4 uStack_1453c;
  byte abStack_14538 [31];
  byte bStack_14519;
  undefined4 uStack_14518;
  undefined4 uStack_14514;
  undefined4 uStack_14510;
  undefined4 uStack_1450c;
  undefined4 uStack_14508;
  undefined4 uStack_14504;
  undefined4 uStack_14500;
  undefined4 uStack_144fc;
  undefined1 auStack_144f8 [32];
  undefined1 auStack_144d8 [32];
  undefined1 auStack_144b8 [32];
  undefined1 auStack_14498 [32];
  undefined4 uStack_14478;
  undefined4 uStack_14474;
  undefined4 uStack_14470;
  uint uStack_14458;
  undefined4 uStack_14454;
  undefined4 uStack_14450;
  undefined4 uStack_14438;
  undefined1 uStack_14434;
  undefined1 auStack_14433 [27];
  undefined4 uStack_14418;
  undefined4 uStack_14414;
  undefined4 uStack_14410;
  undefined4 uStack_1440c;
  undefined1 auStack_143f8 [32];
  undefined1 auStack_143d8 [32];
  undefined1 auStack_143b8 [32];
  undefined1 auStack_14398 [32];
  byte abStack_14378 [31];
  byte bStack_14359;
  undefined1 auStack_14358 [32];
  undefined1 auStack_14338 [32];
  undefined4 uStack_14318;
  undefined1 uStack_14314;
  undefined1 auStack_14313 [35];
  undefined1 auStack_142f0 [48];
  undefined1 auStack_142c0 [48];
  undefined1 auStack_14290 [32];
  undefined1 auStack_14270 [32];
  undefined4 uStack_14250;
  undefined4 uStack_1424c;
  undefined4 uStack_14248;
  undefined1 auStack_14230 [32];
  byte abStack_14210 [64];
  undefined4 uStack_141d0;
  undefined1 uStack_141cc;
  undefined1 auStack_141cb [8];
  undefined1 auStack_141c3 [51];
  undefined1 auStack_14190 [4];
  undefined4 uStack_1418c;
  undefined4 uStack_14188;
  undefined4 auStack_14184 [6];
  undefined1 uStack_1416c;
  undefined1 auStack_14130 [256];
  char acStack_14030 [34];
  undefined1 uStack_1400e;
  undefined1 auStack_1400d [4061];
  undefined2 uStack_13030;
  short sStack_1302e;
  undefined1 auStack_1302c [4096];
  undefined4 uStack_1202c;
  undefined4 uStack_12028;
  byte abStack_12024 [30];
  byte bStack_12006;
  undefined1 auStack_12005 [8153];
  byte abStack_1002c [4];
  byte bStack_10028;
  short sStack_10027;
  char cStack_10025;
  undefined1 auStack_10024 [65528];
  int local_2c;
  
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar14 = FUN_0042e6c4(2,2,0);
  if (-1 < iVar14) {
    iStack_14790 = param_4 / 1000;
    iStack_14788 = (param_4 % 1000) * 1000;
    iStack_1478c = iStack_14790 >> 0x1f;
    iStack_14784 = iStack_14788 >> 0x1f;
    FUN_0042e4b8(iVar14,0xffff,0x43,&iStack_14790,0x10);
    FUN_0042e4b8(iVar14,0xffff,0x42,&iStack_14790,0x10);
    uStack_147a8 = 1;
    FUN_0042e4b8(iVar14,6,1,&uStack_147a8,4);
    uStack_1477e = 0;
    uStack_1477c = 0;
    uStack_14778 = 0;
    uStack_14776 = 0;
    uStack_14774 = 0;
    uStack_14772 = 0;
    uStack_14780 = 2;
    uStack_1477e = FUN_0042ad10(param_3);
    uStack_1477c = FUN_0042ad24(param_1);
    iVar15 = FUN_0042a414(iVar14,&uStack_14780,0x10);
    if (-1 < iVar15) {
      pcVar16 = (code *)(PTR_LAB_004804dc + -0x18c4);
      FUN_0040e73c(abStack_14538,0x20);
      abStack_14538[0] = abStack_14538[0] & 0xf8;
      bStack_14519 = bStack_14519 & 0x7f | 0x40;
      uStack_14518 = 9;
      uStack_14514 = 0;
      uStack_14510 = 0;
      uStack_1450c = 0;
      uStack_14508 = 0;
      uStack_14504 = 0;
      uStack_14500 = 0;
      uStack_144fc = 0;
      FUN_0040234c(abStack_14538,auStack_144f8,&uStack_14518);
      (*(code *)PTR_FUN_004802d0)(auStack_14130,0,0x100);
      uVar38 = 0;
      if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
        iVar15 = (*(code *)PTR_FUN_0048037c)(param_2,PTR_LAB_004802f4 + 0x440c,8);
        if (iVar15 == 0) {
          param_2 = param_2 + 8;
        }
        else {
          iVar15 = (*(code *)PTR_FUN_0048037c)(param_2,PTR_LAB_004802f4 + 0x4404,7);
          if (iVar15 == 0) {
            param_2 = param_2 + 7;
          }
        }
        iVar15 = (*(code *)PTR_FUN_00480454)(param_2,0x2f);
        uVar38 = iVar15 - (int)param_2;
        if (iVar15 == 0) {
          uVar38 = (*(code *)PTR_FUN_0048033c)(param_2);
        }
        if (0xff < uVar38) {
          uVar38 = 0xff;
        }
        (*(code *)PTR_FUN_004803fc)(auStack_14130,param_2,uVar38);
      }
      (*pcVar16)(&bStack_147ab,1);
      uVar45 = (uint)bStack_147ab % 6;
      iVar15 = 0;
      bStack_147ab = (byte)uVar45;
      (*pcVar16)(auStack_144d8,0x20);
      (*pcVar16)(&bStack_147aa,1);
      if (((bStack_147aa & 3) != 0) && (iVar15 = 0x20, (bStack_147aa & 3) == 1)) {
        iVar15 = 0x10;
      }
      (*pcVar16)(auStack_144b8,iVar15);
      puVar6 = PTR_LAB_004804dc;
      uVar11 = (*(code *)(PTR_LAB_004804dc + -0x1814))();
      uVar12 = (*(code *)(puVar6 + -0x1814))();
      uVar13 = (*(code *)(puVar6 + -0x1814))();
      (*(code *)(puVar6 + -0x1814))();
      (*(code *)(puVar6 + -0x1814))();
      acStack_14030[0] = '\x03';
      acStack_14030[1] = '\x03';
      (*(code *)PTR_FUN_004803fc)(acStack_14030 + 2,auStack_144d8,0x20);
      uStack_1400e = (undefined1)iVar15;
      (*(code *)PTR_FUN_004803fc)(auStack_1400d,auStack_144b8,iVar15);
      puVar6 = PTR_s_lt_target_004802b4;
      iVar17 = iVar15 + 0x25;
      if (*(int *)(PTR_s_lt_target_004802b4 + uVar45 * 0x10c + 0x1c80) != 0) {
        auStack_1400d[iVar15 + 2] = (char)((ushort)uVar11 >> 8);
        iVar17 = iVar15 + 0x27;
        auStack_1400d[iVar15 + 3] = (char)uVar11;
      }
      pcVar33 = acStack_14030 + iVar17;
      puVar43 = (undefined2 *)(PTR_s_lt_target_004802b4 + uVar45 * 0x10c + 0x1bc8);
      iVar26 = *(int *)(puVar43 + 0x16);
      for (iVar36 = 0; iVar36 < iVar26; iVar36 = iVar36 + 1) {
        uVar11 = *puVar43;
        *pcVar33 = (char)((ushort)uVar11 >> 8);
        pcVar33[1] = (char)uVar11;
        puVar43 = puVar43 + 1;
        pcVar33 = pcVar33 + 2;
      }
      if (iVar26 < 0) {
        iVar26 = 0;
      }
      iVar26 = iVar26 * 2;
      iVar34 = iVar17 + iVar26;
      iVar35 = (iVar34 - (iVar15 + 0x23)) + -2;
      auStack_1400d[iVar15] = (char)((uint)iVar35 >> 8);
      iVar36 = iVar26 + iVar17 + -0x147e8;
      auStack_1400d[iVar15 + 1] = (char)iVar35;
      acStack_14030[iVar36 + 0x147e8] = '\x01';
      acStack_14030[iVar36 + 0x147e9] = '\0';
      iVar35 = *(int *)(PTR_s_lt_target_004802b4 + uVar45 * 0x10c + 0x1c20);
      (*(code *)PTR_FUN_004803fc)(auStack_14630,PTR_s_lt_target_004802b4 + uVar45 * 0x10c + 0x1bf8);
      (*pcVar16)(abStack_1002c,iVar35);
      puVar7 = PTR_s_lt_target_004802b4;
      iVar15 = iVar35 + -1;
      puVar27 = auStack_14630;
      for (iVar36 = 0; iVar36 < iVar35; iVar36 = iVar36 + 1) {
        uVar3 = *puVar27;
        puVar27 = puVar27 + 1;
        if (uVar3 == 0x15) {
          if (iVar15 != iVar36) {
            uVar3 = auStack_14630[iVar15];
            auStack_14630[iVar15] = auStack_14630[iVar36];
            auStack_14630[iVar36] = uVar3;
          }
          break;
        }
      }
      puVar27 = auStack_14630 + iVar35;
      for (iVar36 = iVar35 + -2; 0 < iVar36; iVar36 = iVar36 + -1) {
        iVar46 = (int)(uint)abStack_1002c[iVar36] % (iVar36 + 1);
        if (iVar36 + 1 == 0) {
          trap(7);
        }
        uVar3 = puVar27[-2];
        puVar27[-2] = auStack_14630[iVar46];
        auStack_14630[iVar46] = uVar3;
        puVar27 = puVar27 + -1;
      }
      iVar36 = 0;
      uVar39 = iVar34 + 4U;
      while (iVar36 < iVar35) {
        uVar3 = auStack_14630[iVar36];
        uVar28 = uVar39;
        if (uVar3 == 0xaa) {
          if (iVar36 == 0) {
            if (*(int *)(puVar6 + uVar45 * 0x10c + 0x1c90) == 0) {
              if (iVar15 != 0) goto switchD_004112e8_caseD_c;
              goto LAB_0041113c;
            }
LAB_00411104:
            acStack_14030[uVar39] = (char)((ushort)uVar12 >> 8);
            acStack_14030[uVar39 + 1] = (char)uVar12;
LAB_00411178:
            pbVar24 = &bStack_10028 + uVar39;
            pbVar24[-0x4006] = 0;
LAB_00411180:
            pbVar24[-0x4005] = 1;
            puVar25 = &stack0xffffffdc;
            uVar28 = uVar39 + 5;
LAB_0041119c:
            puVar25[uVar39 - 0x14008] = 0;
            goto switchD_004112e8_caseD_c;
          }
          if (iVar15 == iVar36) {
LAB_0041113c:
            if (*(int *)(puVar6 + uVar45 * 0x10c + 0x1c94) == 0) goto LAB_004111ac;
            acStack_14030[uVar39] = (char)((ushort)uVar13 >> 8);
            acStack_14030[uVar39 + 1] = (char)uVar13;
            goto LAB_00411178;
          }
LAB_004111ac:
          if (*(int *)(puVar6 + uVar45 * 0x10c + 0x1c90) != 0) goto LAB_00411104;
          iVar36 = iVar36 + 1;
        }
        else {
          if (uVar3 == 0) {
            if (uVar38 != 0) {
              acStack_14030[uVar39 + 2] = (char)(uVar38 + 5 >> 8);
              cVar4 = (char)uVar38;
              acStack_14030[uVar39 + 3] = cVar4 + '\x05';
              acStack_14030[uVar39 + 4] = (char)(uVar38 + 3 >> 8);
              acStack_14030[uVar39 + 5] = cVar4 + '\x03';
              acStack_14030[uVar39] = '\0';
              acStack_14030[uVar39 + 1] = '\0';
              acStack_14030[uVar39 + 6] = '\0';
              acStack_14030[uVar39 + 7] = '\0';
              acStack_14030[uVar39 + 8] = cVar4;
              (*(code *)PTR_FUN_004803fc)(acStack_14030 + uVar39 + 9,auStack_14130,uVar38);
              uVar28 = uVar38 + uVar39 + 9;
            }
            goto switchD_004112e8_caseD_c;
          }
          if (0x33 < uVar3) {
            if (uVar3 == 0x44cd) {
              if (param_5 == 0) {
                uVar11 = *(undefined2 *)(puVar6 + uVar45 * 0x10c + 0x1c64);
                acStack_14030[uVar39 + 1] = (char)uVar11;
                acStack_14030[uVar39] = (char)((ushort)uVar11 >> 8);
                acStack_14030[uVar39 + 3] = '\x03';
                acStack_14030[uVar39 + 2] = '\0';
                acStack_14030[uVar39 + 4] = '\x02';
                acStack_14030[uVar39 + 5] = 'h';
                uVar28 = uVar39 + 7;
                acStack_14030[uVar39 + 6] = '2';
              }
              goto switchD_004112e8_caseD_c;
            }
            if (uVar3 != 0xff01) {
              if ((uVar3 == 0xfe) && (*(int *)(puVar6 + uVar45 * 0x10c + 0x1c68) != 0)) {
                acStack_14030[uVar39] = -2;
                acStack_14030[uVar39 + 1] = '\r';
                acStack_14030[uVar39 + 3] = '\x15';
                acStack_14030[uVar39 + 6] = '\x01';
                acStack_14030[uVar39 + 2] = '\0';
                acStack_14030[uVar39 + 4] = '\0';
                acStack_14030[uVar39 + 5] = '\0';
                acStack_14030[uVar39 + 7] = '\0';
                acStack_14030[uVar39 + 8] = '\0';
                (*pcVar16)(acStack_14030 + uVar39 + 9,0x10);
                uVar28 = uVar39 + 0x19;
              }
              goto switchD_004112e8_caseD_c;
            }
            pbVar24 = &bStack_10028 + uVar39;
            acStack_14030[uVar39] = -1;
            acStack_14030[uVar39 + 1] = '\x01';
            acStack_14030[uVar39 + 2] = '\0';
            goto LAB_00411180;
          }
          if (uVar3 < 10) {
            if (uVar3 != 5) goto switchD_004112e8_caseD_c;
            acStack_14030[uVar39 + 1] = '\x05';
            acStack_14030[uVar39 + 3] = '\x05';
            acStack_14030[uVar39 + 4] = '\x01';
            puVar25 = &stack0xffffffe0;
            acStack_14030[uVar39] = '\0';
            acStack_14030[uVar39 + 2] = '\0';
            acStack_14030[uVar39 + 5] = '\0';
            acStack_14030[uVar39 + 6] = '\0';
            acStack_14030[uVar39 + 7] = '\0';
            uVar28 = uVar39 + 9;
            goto LAB_0041119c;
          }
          if ((ushort)(uVar3 - 10) < 0x2a) {
            piVar41 = (int *)(*(code *)(&_gp_1 + *(int *)(puVar7 + (uint)(ushort)(uVar3 - 10) * 4 +
                                                                   0x1b00)))();
            return piVar41;
          }
switchD_004112e8_caseD_c:
          iVar36 = iVar36 + 1;
          uVar39 = uVar28;
        }
      }
      iVar15 = uVar39 - (iVar34 + 4U);
      acStack_14030[iVar26 + iVar17 + 2] = (char)((uint)iVar15 >> 8);
      acStack_14030[iVar34 + 3] = (char)iVar15;
      if (0x1000 < uVar39) {
        uVar39 = 0xffffffff;
      }
      uStack_13030 = 1;
      sStack_1302e = ((ushort)(uVar39 >> 8) & 0xff) + (short)uVar39 * 0x100;
      (*(code *)PTR_FUN_004803fc)(auStack_1302c,acStack_14030,uVar39);
      iVar17 = uVar39 + 4;
      pcVar16 = (code *)(PTR_LAB_004804dc + -0x1d64);
      iVar15 = FUN_0040e29c(iVar14,0x16,&uStack_13030,iVar17);
      if (iVar15 != -1) {
        uStack_14770 = 0x6a09e667;
        uStack_1476c = 0xbb67ae85;
        uStack_14768 = 0x3c6ef372;
        uStack_14764 = 0xa54ff53a;
        uStack_14760 = 0x510e527f;
        uStack_1475c = 0x9b05688c;
        uStack_14758 = 0x1f83d9ab;
        uStack_14754 = 0x5be0cd19;
        uStack_14710 = 0;
        pcVar18 = (code *)(PTR_LAB_004804dc + -0x342c);
        uStack_1470c = 0;
        uStack_14708 = 0;
        FUN_0040cbd4(&uStack_14770,&uStack_13030,iVar17);
        pcVar19 = (code *)(PTR_LAB_004804dc + -0x1c8c);
        iVar15 = FUN_0040e374(iVar14,&cStack_147a9,&uStack_1202c,&uStack_147a4,0x2000);
        uVar38 = uStack_147a4;
        if ((((iVar15 != -1) && (cStack_147a9 != '\x15')) && (cStack_147a9 == '\x16')) &&
           ((*pcVar18)(&uStack_14770,&uStack_1202c,uStack_147a4), 3 < uVar38)) {
          if ((((byte)uStack_1202c == 2) &&
              (uVar45 = (uint)bStack_12006, (short)uStack_12028 == 0x303)) &&
             (uVar39 = uVar45 + 0x28, uVar39 <= uVar38 - 4)) {
            uStack_14824 = uStack_14770;
            uStack_14848 = uStack_14710;
            uStack_14840 = uStack_1476c;
            uStack_1482c = uStack_14768;
            uStack_14828 = uStack_14764;
            uStack_14844 = uStack_1470c;
            uStack_147d8 = uStack_14760;
            uStack_1483c = uStack_1475c;
            uStack_14838 = uStack_14758;
            uStack_14830 = uStack_14754;
            uVar44 = 0;
            uStack_14834 = uStack_14708;
            uVar1 = auStack_12005[uVar45 + 3];
            uVar3 = CONCAT11(auStack_12005[uVar45],auStack_12005[uVar45 + 1]);
            uVar28 = (uint)uVar3;
            uVar2 = auStack_12005[uVar45 + 4];
            uVar20 = (*(code *)PTR_FUN_004802d0)(auStack_14498,0,0x20);
            uVar40 = CONCAT11(uVar1,uVar2) + uVar39;
            bVar32 = false;
            for (uVar45 = uVar39; uVar45 + 4 <= uVar40; uVar45 = uVar30 + uVar45 + 4) {
              uVar30 = (uint)CONCAT11(abStack_12024[uVar45 - 2],abStack_12024[uVar45 - 1]);
              if (CONCAT11(abStack_12024[uVar45 - 4],abStack_12024[uVar45 - 3]) == 0x33) {
                if (0x23 < uVar30) {
                  uVar20 = (*(code *)PTR_FUN_004803fc)(uVar20,abStack_12024 + uVar45 + 4,0x20);
                  bVar32 = true;
                }
              }
              else if (((CONCAT11(abStack_12024[uVar45 - 4],abStack_12024[uVar45 - 3]) == 0x10) &&
                       (2 < uVar30)) &&
                      ((abStack_12024[uVar45] == 2 && (abStack_12024[uVar45 + 1] == 0x68)))) {
                uVar44 = uVar44 | abStack_12024[uVar45 + 2] == 0x32;
              }
            }
            if (uVar28 - 0x1301 < 5) {
              if (bVar32) {
                FUN_0040234c(abStack_14538,&uStack_14478,auStack_14498);
                (*(code *)PTR_FUN_004802d0)(abStack_14538,0,0x20);
                (*(code *)PTR_FUN_004803fc)(&uStack_14700,&uStack_14770,0x70);
                pcVar21 = (code *)(PTR_LAB_004804dc + -0x3374);
                FUN_0040cc8c(&uStack_14700,&uStack_14458);
                auStack_14630[0] = 0xe667;
                auStack_14630[1] = 0x6a09;
                auStack_14630[2] = 0xae85;
                auStack_14630[3] = 0xbb67;
                auStack_14630[4] = 0xf372;
                auStack_14630[5] = 0x3c6e;
                auStack_14630[6] = 0xf53a;
                auStack_14630[7] = 0xa54f;
                auStack_14630[8] = 0x527f;
                auStack_14630[9] = 0x510e;
                auStack_14630[10] = 0x688c;
                auStack_14630[0xb] = 0x9b05;
                auStack_14630[0xc] = 0xd9ab;
                auStack_14630[0xd] = 0x1f83;
                auStack_14630[0xe] = 0xcd19;
                auStack_14630[0xf] = 0x5be0;
                uStack_145cc = 0;
                uStack_145d0 = 0;
                uStack_145c8 = 0;
                (*pcVar21)(auStack_14630,&uStack_14438);
                (*(code *)PTR_FUN_004802d0)(&uStack_14418,0,0x20);
                (*(code *)PTR_FUN_004802d0)(abStack_1002c,0,0x20);
                pcVar22 = (code *)(PTR_LAB_004804dc + -0xe64);
                FUN_0040f19c(abStack_1002c,0x20,&uStack_14418,0x20,auStack_143f8);
                puVar6 = PTR_s_lt_target_004802b4;
                FUN_0040f3fc(auStack_143f8,PTR_s_lt_target_004802b4 + -0x19bc,&uStack_14438,0x20,
                             auStack_143d8,0x20);
                (*pcVar22)(auStack_143d8,0x20,&uStack_14478,0x20,auStack_143b8);
                (*(code *)PTR_FUN_004802d0)(&uStack_14478,0,0x20);
                FUN_0040f3fc(auStack_143b8,PTR_s_lt_target_004802b4 + -0x19b4,&uStack_14458,0x20,
                             auStack_14398,0x20);
                FUN_0040f3fc(auStack_143b8,PTR_s_lt_target_004802b4 + -0x19a4,&uStack_14458,0x20,
                             abStack_14378,0x20);
                puVar7 = PTR_s_lt_target_004802b4;
                uVar20 = 0x20;
                if (uVar28 == 0x1301) {
                  uVar20 = 0x10;
                }
                FUN_0040f3fc(auStack_14398,PTR_s_lt_target_004802b4 + -0x1994,0,0,auStack_14358,
                             uVar20);
                puVar8 = PTR_s_lt_target_004802b4;
                FUN_0040f3fc(auStack_14398,PTR_s_lt_target_004802b4 + -0x1990,0,0,&uStack_14550,0xc)
                ;
                FUN_0040f3fc(abStack_14378,PTR_s_lt_target_004802b4 + -0x1994,0,0,auStack_14338,
                             uVar20);
                FUN_0040f3fc(abStack_14378,puVar8 + -0x1990,0,0,&uStack_14544,0xc);
                pcVar23 = (code *)(PTR_LAB_004804dc + -0x1b48);
                iVar15 = 0;
                pbVar24 = (byte *)0x0;
                while ((iVar17 = (*pcVar19)(iVar14,&cStack_147a9,&uStack_1202c,&uStack_147a4,0x2000)
                       , iVar17 != -1 && (cStack_147a9 != '\x15'))) {
                  if (cStack_147a9 == '\x17') {
                    abStack_1002c[0] = 0x17;
                    abStack_1002c[1] = 3;
                    abStack_1002c[2] = 3;
                    abStack_1002c[3] = (byte)(uStack_147a4 >> 8);
                    bStack_10028 = (byte)uStack_147a4;
                    if (uVar28 == 0x1301) {
                      pbVar49 = abStack_1002c;
                      uVar38 = 5;
                      pbVar31 = pbVar24;
                      iVar17 = iVar15;
                      iVar26 = FUN_0040dfa0(auStack_14338,0x10,&uStack_14544);
                    }
                    else {
                      pbVar31 = abStack_1002c;
                      iVar17 = 5;
                      pbVar49 = (byte *)&uStack_1202c;
                      uVar38 = uStack_147a4;
                      iVar26 = (*pcVar23)(auStack_14338,&uStack_14544,pbVar24,iVar15,pbVar31,5,
                                          &uStack_1202c,uStack_147a4);
                    }
                    if (-1 < iVar26) {
                      uStack_14770 = uStack_14824;
                      uStack_1476c = uStack_14840;
                      uStack_14768 = uStack_1482c;
                      uStack_1470c = uStack_14844;
                      uStack_14764 = uStack_14828;
                      uStack_14760 = uStack_147d8;
                      uStack_1475c = uStack_1483c;
                      uStack_14758 = uStack_14838;
                      uStack_14754 = uStack_14830;
                      uStack_14710 = uStack_14848;
                      uStack_14708 = uStack_14834;
                      (*pcVar18)(&uStack_14770,&uStack_1202c);
                      iVar36 = 0;
                      while( true ) {
                        uVar45 = iVar36 + 4;
                        if (iVar26 - 1U < uVar45) break;
                        pbVar37 = &bStack_10028 + iVar36;
                        pcVar33 = (char *)((int)&uStack_1202c + iVar36);
                        uVar39 = (uint)*(byte *)((int)&uStack_1202c + iVar36 + 1) << 0x10 |
                                 (uint)*(byte *)((int)&uStack_1202c + iVar36 + 2) << 8 |
                                 (uint)*(byte *)((int)&uStack_1202c + iVar36 + 3);
                        if (*pcVar33 == '\b') {
                          uVar40 = uVar45 + uVar39;
                          if ((uVar40 <= iVar26 - 1U) && (uVar30 = iVar36 + 6, uVar30 <= uVar40)) {
                            uVar29 = CONCAT11(abStack_12024[iVar36 + -4],abStack_12024[iVar36 + -3])
                                     + uVar30;
                            if (uVar40 < uVar29) {
                              uVar29 = uVar40;
                            }
                            for (; uVar30 + 4 <= uVar29; uVar30 = uVar40 + uVar30 + 4) {
                              uVar40 = (uint)CONCAT11(*(undefined1 *)
                                                       ((int)&uStack_1202c + uVar30 + 2),
                                                      *(undefined1 *)
                                                       ((int)&uStack_1202c + uVar30 + 3));
                              if ((((CONCAT11(*(undefined1 *)((int)&uStack_1202c + uVar30),
                                              *(undefined1 *)((int)&uStack_1202c + uVar30 + 1)) ==
                                     0x10) && (4 < uVar40)) && (abStack_12024[uVar30 - 2] == 2)) &&
                                 (abStack_12024[uVar30 - 1] == 0x68)) {
                                uVar44 = uVar44 | abStack_12024[uVar30] == 0x32;
                              }
                            }
                          }
                          iVar36 = uVar45 + uVar39;
                        }
                        else {
                          iVar36 = uVar45 + uVar39;
                          if ((*pcVar33 == '\x14') && (uVar39 == 0x20)) {
                            (*(code *)PTR_FUN_004803fc)
                                      (&uStack_14700,&uStack_14770,0x70,pbVar37,pbVar31,iVar17,
                                       pbVar49,uVar38);
                            (*pcVar21)(&uStack_14700,&uStack_14318);
                            FUN_0040f3fc(auStack_143b8,puVar6 + -0x19bc,&uStack_14438,0x20,
                                         auStack_142f0,0x20);
                            (*pcVar22)(auStack_142f0,0x20,&uStack_14418,0x20,auStack_142c0);
                            FUN_0040f3fc(auStack_142c0,PTR_s_lt_target_004802b4 + -0x194c,
                                         &uStack_14318,0x20,auStack_14290,0x20);
                            FUN_0040f3fc(auStack_142c0,PTR_s_lt_target_004802b4 + -0x193c,
                                         &uStack_14318,0x20,&uStack_14250,0x20);
                            FUN_0040f3fc(auStack_14398,PTR_s_lt_target_004802b4 + -0x192c,0,0,
                                         abStack_14210,0x20);
                            (*(code *)PTR_FUN_004803fc)(&uStack_14700,&uStack_14770,0x70);
                            (*pcVar21)(&uStack_14700,&uStack_14318);
                            (*pcVar22)(abStack_14210,0x20,&uStack_14318,0x20,&uStack_141d0);
                            auStack_14190 = (undefined1  [4])0x20000014;
                            (*(code *)PTR_FUN_004803fc)(&uStack_1418c,&uStack_141d0,0x20);
                            uStack_1416c = 0x16;
                            uStack_14558 = 0x30317;
                            uStack_14554 = CONCAT31(uStack_14554._1_3_,0x35);
                            if (uVar28 == 0x1301) {
                              piVar41 = (int *)0x25;
                              pbVar24 = auStack_14190;
                              puVar42 = &uStack_14558;
                              uVar50 = 5;
                              puVar47 = (undefined4 *)0x0;
                              uVar48 = 0;
                              FUN_0040eacc(auStack_14358,0x10,&uStack_14550);
                            }
                            else {
                              piVar41 = &iStack_1479c;
                              pbVar24 = abStack_1002c;
                              uVar50 = 0x25;
                              puVar42 = (undefined4 *)auStack_14190;
                              puVar47 = &uStack_14558;
                              uVar48 = 5;
                              FUN_0040e870(auStack_14358,&uStack_14550,0,0,puVar47,5,puVar42,0x25,
                                           pbVar24,piVar41);
                            }
                            (*pcVar16)(iVar14,0x17,abStack_1002c,iStack_1479c,puVar47,uVar48,puVar42
                                       ,uVar50,pbVar24,piVar41);
                            piVar41 = (int *)FUN_0042781c(0x5098);
                            if (piVar41 == (int *)0x0) goto LAB_00410494;
                            *piVar41 = iVar14;
                            piVar41[0x1d] = uVar44;
                            *(ushort *)(piVar41 + 1) = uVar3;
                            *(undefined2 *)((int)piVar41 + 6) = 0x304;
                            *(byte *)(piVar41 + 0x1c) = bStack_147ab;
                            FUN_0040f3fc(auStack_14290,puVar7 + -0x1994,0,0,piVar41 + 2,uVar20);
                            FUN_0040f3fc(auStack_14290,puVar8 + -0x1990,0,0,piVar41 + 10,0xc);
                            FUN_0040f3fc(&uStack_14250,puVar7 + -0x1994,0,0,piVar41 + 0xd,uVar20);
                            FUN_0040f3fc(&uStack_14250,puVar8 + -0x1990,0,0,piVar41 + 0x15,0xc);
                            piVar41[0x18] = 0;
                            piVar41[0x1a] = 0;
                            piVar41[0x19] = 0;
                            piVar41[0x1b] = 0;
                            piVar41[0x1e] = 0;
                            goto LAB_004121bc;
                          }
                        }
                      }
                      iVar15 = (uint)(pbVar24 + 1 < pbVar24) + iVar15;
                      uStack_14824 = uStack_14770;
                      uStack_14848 = uStack_14710;
                      uStack_14840 = uStack_1476c;
                      uStack_14844 = uStack_1470c;
                      uStack_1482c = uStack_14768;
                      uStack_14828 = uStack_14764;
                      uStack_14834 = uStack_14708;
                      uStack_147d8 = uStack_14760;
                      uStack_1483c = uStack_1475c;
                      uStack_14838 = uStack_14758;
                      uStack_14830 = uStack_14754;
                      pbVar24 = pbVar24 + 1;
                    }
                  }
                }
              }
            }
            else {
              iVar15 = FUN_0040df18(uVar28,&iStack_1479c);
              if (iVar15 != -1) {
                uStack_147c0 = 0;
                for (; uVar39 + 4 <= uVar40;
                    uVar39 = (uint)CONCAT11(abStack_12024[uVar39 - 2],abStack_12024[uVar39 - 1]) +
                             uVar39 + 4) {
                  if (((CONCAT11(abStack_12024[uVar39 - 4],abStack_12024[uVar39 - 3]) == 0x10) &&
                      (4 < CONCAT11(abStack_12024[uVar39 - 2],abStack_12024[uVar39 - 1]))) &&
                     ((abStack_12024[uVar39 + 2] == 2 && (abStack_12024[uVar39 + 3] == 0x68)))) {
                    uStack_147c0 = uStack_147c0 | abStack_12024[uVar39 + 4] == 0x32;
                  }
                }
                (*(code *)PTR_FUN_004803fc)(auStack_143f8,(int)&uStack_12028 + 2,0x20);
                puVar6 = PTR_LAB_004804dc;
                if (iStack_14794 != 0) {
                  uStack_14700 = 0xc1059ed8;
                  uStack_146fc = 0xcbbb9d5d;
                  uStack_146f8 = 0x367cd507;
                  uStack_146f4 = 0x629a292a;
                  uStack_146f0 = 0x3070dd17;
                  uStack_146ec = 0x9159015a;
                  uStack_146e8 = 0xf70e5939;
                  uStack_146e4 = 0x152fecd8;
                  uStack_146e0 = 0xffc00b31;
                  uStack_146dc = 0x67332667;
                  uStack_146d8 = 0x68581511;
                  uStack_146d4 = 0x8eb44a87;
                  uStack_146d0 = 0x64f98fa7;
                  uStack_146cc = 0xdb0c2e0d;
                  uStack_146c8 = 0xbefa4fa4;
                  uStack_146c4 = 0x47b5481d;
                  uStack_14640 = 0;
                  uStack_1463c = 0;
                  uStack_14638 = 0;
                  (*(code *)(PTR_LAB_004804dc + -0x2c48))(&uStack_14700,&uStack_13030,iVar17);
                  (*(code *)(puVar6 + -0x2c48))(&uStack_14700,&uStack_1202c,uVar38);
                  uStack_14820 = uStack_14700;
                  uStack_1481c = uStack_146fc;
                  uStack_14818 = uStack_146f8;
                  uStack_14814 = uStack_146f4;
                  uStack_14810 = uStack_146f0;
                  uStack_1480c = uStack_146ec;
                  uStack_14808 = uStack_146e8;
                  uStack_14804 = uStack_146e4;
                  uStack_14800 = uStack_146e0;
                  uStack_147fc = uStack_146dc;
                  uStack_147f8 = uStack_146d8;
                  uStack_147f4 = uStack_146d4;
                  uStack_147f0 = uStack_146d0;
                  uStack_147ec = uStack_146cc;
                  uStack_147e8 = uStack_146c8;
                  uStack_147e4 = uStack_146c4;
                  uStack_147e0 = uStack_14640;
                  uStack_147dc = uStack_1463c;
                  uStack_147d4 = uStack_14638;
                }
                (*(code *)PTR_FUN_004802d0)(auStack_142f0,0,0x30);
                (*(code *)PTR_FUN_004802d0)(auStack_143b8,0,0x20);
                (*(code *)PTR_FUN_004802d0)(auStack_14398,0,0x20);
                uStack_14550 = 0;
                uStack_1454c = 0;
                uStack_14548 = 0;
                uStack_14544 = 0;
                uStack_14540 = 0;
                uStack_1453c = 0;
                do {
                  iVar15 = (*pcVar19)(iVar14,&cStack_147a9,&uStack_1202c,&uStack_147a4,0x2000);
                  uVar38 = uStack_147a4;
                  if ((iVar15 == -1) || (cStack_147a9 == '\x15')) goto LAB_00410494;
                } while (cStack_147a9 != '\x16');
                if (iStack_14794 == 0) {
                  (*pcVar18)(&uStack_14770,&uStack_1202c,uStack_147a4);
                  uStack_14824 = uStack_14770;
                  uStack_14844 = uStack_1470c;
                  uStack_14840 = uStack_1476c;
                  uStack_1482c = uStack_14768;
                  uStack_14828 = uStack_14764;
                  uStack_147d8 = uStack_14760;
                  uStack_1483c = uStack_1475c;
                  uStack_14838 = uStack_14758;
                  uStack_14830 = uStack_14754;
                  uStack_14848 = uStack_14710;
                  uStack_14834 = uStack_14708;
                }
                else {
                  uStack_14700 = uStack_14820;
                  uStack_146fc = uStack_1481c;
                  uStack_146f8 = uStack_14818;
                  uStack_146f4 = uStack_14814;
                  uStack_146f0 = uStack_14810;
                  uStack_146ec = uStack_1480c;
                  uStack_146e8 = uStack_14808;
                  uStack_146e4 = uStack_14804;
                  uStack_146e0 = uStack_14800;
                  uStack_146dc = uStack_147fc;
                  uStack_146d8 = uStack_147f8;
                  uStack_146d4 = uStack_147f4;
                  uStack_146d0 = uStack_147f0;
                  uStack_146cc = uStack_147ec;
                  uStack_146c8 = uStack_147e8;
                  uStack_146c4 = uStack_147e4;
                  uStack_14640 = uStack_147e0;
                  uStack_1463c = uStack_147dc;
                  uStack_14638 = uStack_147d4;
                  FUN_0040d3b8(&uStack_14700,&uStack_1202c,uStack_147a4);
                  uStack_14820 = uStack_14700;
                  uStack_1481c = uStack_146fc;
                  uStack_14818 = uStack_146f8;
                  uStack_14814 = uStack_146f4;
                  uStack_14810 = uStack_146f0;
                  uStack_1480c = uStack_146ec;
                  uStack_14808 = uStack_146e8;
                  uStack_14804 = uStack_146e4;
                  uStack_14800 = uStack_146e0;
                  uStack_147fc = uStack_146dc;
                  uStack_147f8 = uStack_146d8;
                  uStack_147f4 = uStack_146d4;
                  uStack_147f0 = uStack_146d0;
                  uStack_147ec = uStack_146cc;
                  uStack_147e8 = uStack_146c8;
                  uStack_147e4 = uStack_146c4;
                  uStack_147e0 = uStack_14640;
                  uStack_147dc = uStack_1463c;
                  uStack_147d4 = uStack_14638;
                }
                if ((int)uVar38 < 0x10000) {
                  (*(code *)PTR_FUN_004803fc)(abStack_1002c,&uStack_1202c,uVar38);
                  bVar32 = false;
                  while (3 < (int)uVar38) {
                    uVar45 = (uint)abStack_1002c[1] << 0x10 | (uint)abStack_1002c[2] << 8 |
                             (uint)abStack_1002c[3];
                    if (uVar38 < uVar45 + 4) break;
                    if (abStack_1002c[0] == 0xc) {
                      if ((((0x23 < uVar45) && (bStack_10028 == 3)) && (sStack_10027 == 0x1d00)) &&
                         (cStack_10025 == ' ')) {
                        (*(code *)PTR_FUN_004803fc)(auStack_143d8,auStack_10024,0x20);
                        bVar32 = true;
                      }
                    }
                    else if (abStack_1002c[0] == 0xe) {
                      if (!bVar32) break;
                      FUN_0040e73c(abStack_14378,0x20);
                      abStack_14378[0] = abStack_14378[0] & 0xf8;
                      bStack_14359 = bStack_14359 & 0x7f | 0x40;
                      auStack_14190 = (undefined1  [4])0x9;
                      uStack_1418c = 0;
                      uStack_14188 = 0;
                      auStack_14184[0] = 0;
                      auStack_14184[1] = 0;
                      auStack_14184[2] = 0;
                      auStack_14184[3] = 0;
                      auStack_14184[4] = 0;
                      FUN_0040234c(abStack_14378,auStack_14358,auStack_14190);
                      FUN_0040234c(abStack_14378,auStack_14338,auStack_143d8);
                      (*(code *)PTR_FUN_004802d0)(abStack_14378,0,0x20);
                      (*(code *)PTR_FUN_004803fc)(auStack_14290,auStack_144d8,0x20);
                      (*(code *)PTR_FUN_004803fc)(auStack_14270,auStack_143f8,0x20);
                      pcVar16 = (code *)(PTR_LAB_004804dc + -0x68c);
                      FUN_0040f974(iStack_14794,auStack_14338,0x20,
                                   PTR_s_lt_target_004802b4 + -0x198c,auStack_14290,0x40,
                                   auStack_142f0,0x30);
                      (*(code *)PTR_FUN_004802d0)(auStack_14338,0,0x20);
                      iVar15 = iStack_1479c + 4;
                      if (iStack_14798 == 0) {
                        iVar15 = iStack_1479c + 0xc;
                      }
                      (*(code *)PTR_FUN_004803fc)(&uStack_14250,auStack_143f8,0x20);
                      (*(code *)PTR_FUN_004803fc)(auStack_14230,auStack_144d8,0x20);
                      (*(code *)PTR_FUN_004802d0)(auStack_14190,0,0x60);
                      (*pcVar16)(iStack_14794,auStack_142f0,0x30,PTR_s_lt_target_004802b4 + -0x197c,
                                 &uStack_14250,0x40,auStack_14190,iVar15 << 1);
                      (*(code *)PTR_FUN_004803fc)(auStack_143b8,auStack_14190,iStack_1479c);
                      (*(code *)PTR_FUN_004803fc)
                                (auStack_14398,auStack_14190 + iStack_1479c,iStack_1479c);
                      iVar17 = iStack_1479c * 2;
                      puVar43 = (undefined2 *)(auStack_14190 + iVar17);
                      if (iStack_14798 == 0) {
                        (*(code *)PTR_FUN_004803fc)(&uStack_14550,puVar43,0xc);
                        uVar38 = (uint)(auStack_14190 + iVar17 + 3) & 3;
                        puVar42 = (undefined4 *)(auStack_14190 + iVar17 + 0xc);
                        uVar45 = (uint)puVar43 & 3;
                        uVar38 = (*(int *)(auStack_14190 + iVar17 + 3 + -uVar38) << (3 - uVar38) * 8
                                 | iVar15 << 1 & 0xffffffffU >> (uVar38 + 1) * 8) &
                                 -1 << (4 - uVar45) * 8 |
                                 *(uint *)((int)puVar43 - uVar45) >> uVar45 * 8;
                        (*(code *)PTR_FUN_004803fc)(&uStack_14544,puVar42,0xc);
                        uVar20 = *puVar42;
                      }
                      else {
                        uVar11 = *(undefined2 *)(auStack_14190 + iVar17 + 4);
                        uStack_14550 = CONCAT22(uStack_14550._2_2_,*puVar43);
                        uStack_14544 = CONCAT22(uStack_14544._2_2_,uVar11);
                        uStack_14550 = CONCAT22(*(undefined2 *)(auStack_14190 + iVar17 + 2),*puVar43
                                               );
                        uStack_14544 = CONCAT22(*(undefined2 *)((int)&uStack_1418c + iVar17 + 2),
                                                uVar11);
                        uVar38 = uStack_14550;
                        uVar20 = uStack_14544;
                      }
                      uStack_14318 = 0x21000010;
                      uStack_14314 = 0x20;
                      (*(code *)PTR_FUN_004803fc)(auStack_14313,auStack_14358,0x20);
                      if (iStack_14794 == 0) {
                        uStack_14770 = uStack_14824;
                        uStack_1476c = uStack_14840;
                        uStack_1470c = uStack_14844;
                        uStack_14768 = uStack_1482c;
                        uStack_14764 = uStack_14828;
                        uStack_14760 = uStack_147d8;
                        uStack_1475c = uStack_1483c;
                        uStack_14758 = uStack_14838;
                        uStack_14754 = uStack_14830;
                        uStack_14710 = uStack_14848;
                        uStack_14708 = uStack_14834;
                        (*pcVar18)(&uStack_14770,&uStack_14318,0x25);
                        uStack_14824 = uStack_14770;
                        uStack_14844 = uStack_1470c;
                        uStack_14840 = uStack_1476c;
                        uStack_1482c = uStack_14768;
                        uStack_14828 = uStack_14764;
                        uStack_147d8 = uStack_14760;
                        uStack_1483c = uStack_1475c;
                        uStack_14838 = uStack_14758;
                        uStack_14830 = uStack_14754;
                        uStack_14848 = uStack_14710;
                        uStack_14834 = uStack_14708;
                      }
                      else {
                        uStack_14700 = uStack_14820;
                        uStack_146fc = uStack_1481c;
                        uStack_146f8 = uStack_14818;
                        uStack_146f4 = uStack_14814;
                        uStack_146f0 = uStack_14810;
                        uStack_146ec = uStack_1480c;
                        uStack_146e8 = uStack_14808;
                        uStack_146e4 = uStack_14804;
                        uStack_146e0 = uStack_14800;
                        uStack_146dc = uStack_147fc;
                        uStack_146d8 = uStack_147f8;
                        uStack_146d4 = uStack_147f4;
                        uStack_146d0 = uStack_147f0;
                        uStack_146cc = uStack_147ec;
                        uStack_146c8 = uStack_147e8;
                        uStack_146c4 = uStack_147e4;
                        uStack_14640 = uStack_147e0;
                        uStack_1463c = uStack_147dc;
                        uStack_14638 = uStack_147d4;
                        FUN_0040d3b8(&uStack_14700,&uStack_14318,0x25);
                        uStack_14820 = uStack_14700;
                        uStack_1481c = uStack_146fc;
                        uStack_14818 = uStack_146f8;
                        uStack_14814 = uStack_146f4;
                        uStack_14810 = uStack_146f0;
                        uStack_1480c = uStack_146ec;
                        uStack_14808 = uStack_146e8;
                        uStack_14804 = uStack_146e4;
                        uStack_14800 = uStack_146e0;
                        uStack_147fc = uStack_146dc;
                        uStack_147f8 = uStack_146d8;
                        uStack_147f4 = uStack_146d4;
                        uStack_147f0 = uStack_146d0;
                        uStack_147ec = uStack_146cc;
                        uStack_147e8 = uStack_146c8;
                        uStack_147e4 = uStack_146c4;
                        uStack_147e0 = uStack_14640;
                        uStack_147dc = uStack_1463c;
                        uStack_147d4 = uStack_14638;
                      }
                      puVar6 = PTR_LAB_004804dc;
                      (*(code *)(PTR_LAB_004804dc + -0x1d64))(iVar14,0x16,&uStack_14318,0x25);
                      auStack_1455c[0] = 1;
                      (*(code *)(puVar6 + -0x1d64))(iVar14,0x14,auStack_1455c,1);
                      if (iStack_14794 == 0) {
                        uStack_14770 = uStack_14824;
                        uStack_1476c = uStack_14840;
                        uStack_1470c = uStack_14844;
                        uStack_14768 = uStack_1482c;
                        uStack_14764 = uStack_14828;
                        uStack_14760 = uStack_147d8;
                        uStack_1475c = uStack_1483c;
                        uStack_14758 = uStack_14838;
                        uStack_14754 = uStack_14830;
                        uStack_14710 = uStack_14848;
                        uStack_14708 = uStack_14834;
                        (*(code *)PTR_FUN_004803fc)(auStack_14630,&uStack_14770,0x70);
                        FUN_0040cc8c(auStack_14630,auStack_142c0);
                        uVar48 = 0x20;
                      }
                      else {
                        uStack_14700 = uStack_14820;
                        uStack_146fc = uStack_1481c;
                        uStack_146f8 = uStack_14818;
                        uStack_146f4 = uStack_14814;
                        uStack_146f0 = uStack_14810;
                        uStack_146ec = uStack_1480c;
                        uStack_146e8 = uStack_14808;
                        uStack_146e4 = uStack_14804;
                        uStack_146e0 = uStack_14800;
                        uStack_146dc = uStack_147fc;
                        uStack_146d8 = uStack_147f8;
                        uStack_146d4 = uStack_147f4;
                        uStack_146d0 = uStack_147f0;
                        uStack_146cc = uStack_147ec;
                        uStack_146c8 = uStack_147e8;
                        uStack_146c4 = uStack_147e4;
                        uStack_14640 = uStack_147e0;
                        uStack_1463c = uStack_147dc;
                        uStack_14638 = uStack_147d4;
                        (*(code *)PTR_FUN_004803fc)(auStack_14630,&uStack_14700,0xd0);
                        FUN_0040d470(auStack_14630,auStack_142c0);
                        uVar48 = 0x30;
                      }
                      (*pcVar16)(iStack_14794,auStack_142f0,0x30,PTR_s_lt_target_004802b4 + -0x196c,
                                 auStack_142c0,uVar48,&uStack_14478,0xc);
                      uStack_14418 = 0xc000014;
                      uStack_14414 = uStack_14478;
                      uStack_14410 = uStack_14474;
                      uStack_1440c = uStack_14470;
                      if (iStack_14794 == 0) {
                        uStack_14770 = uStack_14824;
                        uStack_1476c = uStack_14840;
                        uStack_1470c = uStack_14844;
                        uStack_14768 = uStack_1482c;
                        uStack_14764 = uStack_14828;
                        uStack_14760 = uStack_147d8;
                        uStack_1475c = uStack_1483c;
                        uStack_14758 = uStack_14838;
                        uStack_14754 = uStack_14830;
                        uStack_14710 = uStack_14848;
                        uStack_14708 = uStack_14834;
                        FUN_0040cbd4(&uStack_14770,&uStack_14418,0x10);
                        uStack_14824 = uStack_14770;
                        uStack_14844 = uStack_1470c;
                        uStack_14840 = uStack_1476c;
                        uStack_1482c = uStack_14768;
                        uStack_14828 = uStack_14764;
                        uStack_147d8 = uStack_14760;
                        uStack_1483c = uStack_1475c;
                        uStack_14838 = uStack_14758;
                        uStack_14830 = uStack_14754;
                        uStack_14848 = uStack_14710;
                        uStack_14834 = uStack_14708;
                      }
                      else {
                        uStack_14700 = uStack_14820;
                        uStack_146fc = uStack_1481c;
                        uStack_146f8 = uStack_14818;
                        uStack_146f4 = uStack_14814;
                        uStack_146f0 = uStack_14810;
                        uStack_146ec = uStack_1480c;
                        uStack_146e8 = uStack_14808;
                        uStack_146e4 = uStack_14804;
                        uStack_146e0 = uStack_14800;
                        uStack_146dc = uStack_147fc;
                        uStack_146d8 = uStack_147f8;
                        uStack_146d4 = uStack_147f4;
                        uStack_146d0 = uStack_147f0;
                        uStack_146cc = uStack_147ec;
                        uStack_146c8 = uStack_147e8;
                        uStack_146c4 = uStack_147e4;
                        uStack_14640 = uStack_147e0;
                        uStack_1463c = uStack_147dc;
                        uStack_14638 = uStack_147d4;
                        FUN_0040d3b8(&uStack_14700,&uStack_14418,0x10);
                        uStack_14820 = uStack_14700;
                        uStack_1481c = uStack_146fc;
                        uStack_14818 = uStack_146f8;
                        uStack_14814 = uStack_146f4;
                        uStack_14810 = uStack_146f0;
                        uStack_1480c = uStack_146ec;
                        uStack_14808 = uStack_146e8;
                        uStack_14804 = uStack_146e4;
                        uStack_14800 = uStack_146e0;
                        uStack_147fc = uStack_146dc;
                        uStack_147f8 = uStack_146d8;
                        uStack_147f4 = uStack_146d4;
                        uStack_147f0 = uStack_146d0;
                        uStack_147ec = uStack_146cc;
                        uStack_147e8 = uStack_146c8;
                        uStack_147e4 = uStack_146c4;
                        uStack_147e0 = uStack_14640;
                        uStack_147dc = uStack_1463c;
                        uStack_147d4 = uStack_14638;
                      }
                      uStack_14558 = 0;
                      uStack_14554 = 0;
                      uStack_14458 = uVar38;
                      if (iStack_14798 == 0) {
                        uStack_14454 = uStack_1454c;
                        uStack_14450 = uStack_14548;
                        uStack_14438 = 0x30316;
                        uStack_14434 = 0x10;
                        uStack_14550 = uVar38;
                        (*(code *)PTR_FUN_004803fc)(auStack_14433,&uStack_14558,8);
                        FUN_0040e870(auStack_143b8,&uStack_14458,0,0,&uStack_14438,0xd,&uStack_14418
                                     ,0x10,abStack_14210,&iStack_147a0);
                        uStack_141d0 = 0x30316;
                        uStack_141cc = (undefined1)iStack_147a0;
                        iVar15 = (*(code *)PTR_FUN_004803f0)(iVar14,&uStack_141d0,5);
                        if ((iVar15 != 5) ||
                           (iVar15 = (*(code *)PTR_FUN_004803f0)(iVar14,abStack_14210,iStack_147a0),
                           iStack_147a0 != iVar15)) break;
                      }
                      else {
                        uStack_14438 = 0x30316;
                        uStack_14454 = 0;
                        uStack_14450 = 0;
                        uStack_14434 = 0x10;
                        (*(code *)PTR_FUN_004803fc)(auStack_14433,&uStack_14558,8);
                        if (iStack_1479c == 0x20) {
                          uVar48 = 0x20;
                        }
                        else {
                          uVar48 = 0x10;
                        }
                        FUN_0040eacc(auStack_143b8,uVar48,&uStack_14458);
                        iVar17 = iStack_147a0 + 8;
                        uStack_141d0 = 0x30316;
                        uStack_141cc = (undefined1)iVar17;
                        iVar15 = (*(code *)PTR_FUN_004803f0)(iVar14,&uStack_141d0,5);
                        if (iVar15 != 5) break;
                        (*(code *)PTR_FUN_004803fc)(auStack_141cb,&uStack_14558,8);
                        (*(code *)PTR_FUN_004803fc)(auStack_141c3,abStack_14210,iStack_147a0);
                        iVar15 = (*(code *)PTR_FUN_004803f0)(iVar14,auStack_141cb,iVar17);
                        if (iVar17 != iVar15) break;
                      }
                      pbVar24 = (byte *)&uStack_1202c;
                      bVar9 = false;
                      goto LAB_0041303c;
                    }
                    uVar38 = (uVar38 - uVar45) - 4;
                    (*(code *)PTR_FUN_00480554)(abStack_1002c,abStack_1002c + uVar45 + 4,uVar38);
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_00410494;
  }
  goto LAB_004104a0;
  while ((bVar9 = bVar32, cStack_147a9 == '\x14' ||
         ((bVar9 = bVar5, cStack_147a9 != '\x16' || (!bVar5))))) {
LAB_0041303c:
    bVar5 = bVar9;
    iVar15 = FUN_0040e374(iVar14,&cStack_147a9,pbVar24,&uStack_147a4,0x2000);
    if ((iVar15 == -1) || (cStack_147a9 == '\x15')) goto LAB_00410494;
  }
  if (iStack_14798 == 0) {
    if (0xf < uStack_147a4) {
      uStack_1424c = uStack_14540;
      uStack_14248 = uStack_1453c;
      uStack_141d0 = CONCAT13((char)(uStack_147a4 - 0x10 >> 8),0x30316);
      auStack_14190 = (undefined1  [4])0x0;
      uStack_1418c = 0;
      uStack_141cc = (undefined1)(uStack_147a4 - 0x10);
      uStack_14544 = uVar20;
      uStack_14250 = uVar20;
      (*(code *)PTR_FUN_004803fc)(auStack_141cb,auStack_14190,8);
      iVar15 = FUN_0040e4b8(auStack_14398,&uStack_14250,0,0,&uStack_141d0,0xd,pbVar24,uStack_147a4);
      abStack_12024[0] = (byte)uStack_1202c;
      if (iVar15 == 0x10) goto LAB_00413168;
    }
  }
  else if (0x17 < uStack_147a4) {
    uStack_1418c = uStack_12028;
    uStack_14248 = uStack_12028;
    auStack_14190 = (undefined1  [4])uStack_1202c;
    uStack_1424c = uStack_1202c;
    uStack_141d0 = CONCAT13((char)(uStack_147a4 - 0x18 >> 8),0x30316);
    uStack_141cc = (undefined1)(uStack_147a4 - 0x18);
    uStack_14250 = uVar20;
    (*(code *)PTR_FUN_004803fc)(auStack_141cb,auStack_14190,8);
    if (iStack_1479c == 0x20) {
      uVar48 = 0x20;
    }
    else {
      uVar48 = 0x10;
    }
    iVar15 = FUN_0040dfa0(auStack_14398,uVar48,&uStack_14250,&uStack_141d0,0,0,&uStack_141d0,0xd,
                          abStack_12024,uStack_147a4 - 8);
    if (iVar15 == 0x10) {
      pbVar24 = abStack_12024;
LAB_00413168:
      if ((abStack_12024[0] == 0x14) && (pbVar24[3] == 0xc)) {
        if (iStack_14794 == 0) {
          uStack_14770 = uStack_14824;
          uStack_1470c = uStack_14844;
          uStack_1476c = uStack_14840;
          uStack_14768 = uStack_1482c;
          uStack_14764 = uStack_14828;
          uStack_14760 = uStack_147d8;
          uStack_1475c = uStack_1483c;
          uStack_14758 = uStack_14838;
          uStack_14754 = uStack_14830;
          uStack_14710 = uStack_14848;
          uStack_14708 = uStack_14834;
          (*(code *)PTR_FUN_004803fc)(auStack_14630,&uStack_14770,0x70);
          FUN_0040cc8c(auStack_14630,auStack_14190);
          uVar48 = 0x20;
        }
        else {
          uStack_14700 = uStack_14820;
          uStack_146fc = uStack_1481c;
          uStack_146f8 = uStack_14818;
          uStack_146f4 = uStack_14814;
          uStack_146f0 = uStack_14810;
          uStack_146ec = uStack_1480c;
          uStack_146e8 = uStack_14808;
          uStack_146e4 = uStack_14804;
          uStack_146e0 = uStack_14800;
          uStack_146dc = uStack_147fc;
          uStack_146d8 = uStack_147f8;
          uStack_146d4 = uStack_147f4;
          uStack_146d0 = uStack_147f0;
          uStack_146cc = uStack_147ec;
          uStack_146c8 = uStack_147e8;
          uStack_146c4 = uStack_147e4;
          uStack_14640 = uStack_147e0;
          uStack_1463c = uStack_147dc;
          uStack_14638 = uStack_147d4;
          (*(code *)PTR_FUN_004803fc)(auStack_14630,&uStack_14700,0xd0);
          FUN_0040d470(auStack_14630,auStack_14190);
          uVar48 = 0x30;
        }
        (*pcVar16)(iStack_14794,auStack_142f0,0x30,PTR_s_lt_target_004802b4 + -0x195c,auStack_14190,
                   uVar48,abStack_14210,0xc);
        bVar10 = 0;
        iVar15 = 0;
        do {
          pbVar31 = abStack_14210 + iVar15;
          iVar17 = iVar15 + 4;
          iVar15 = iVar15 + 1;
          bVar10 = bVar10 | pbVar24[iVar17] ^ *pbVar31;
        } while (iVar15 != 0xc);
        if ((bVar10 == 0) && (piVar41 = (int *)FUN_0042781c(0x5098), piVar41 != (int *)0x0)) {
          *piVar41 = iVar14;
          puVar6 = PTR_FUN_004803fc;
          *(ushort *)(piVar41 + 1) = uVar3;
          *(undefined2 *)((int)piVar41 + 6) = 0x303;
          *(byte *)(piVar41 + 0x1c) = bStack_147ab;
          piVar41[0x1d] = uStack_147c0;
          (*(code *)puVar6)(piVar41 + 2,auStack_143b8,iStack_1479c);
          (*(code *)PTR_FUN_004803fc)(piVar41 + 0xd,auStack_14398,iStack_1479c);
          uVar48 = 0xc;
          if (iStack_14798 != 0) {
            uVar48 = 4;
          }
          uStack_14550 = uVar38;
          (*(code *)PTR_FUN_004803fc)(piVar41 + 10,&uStack_14550,uVar48);
          uStack_14544 = uVar20;
          (*(code *)PTR_FUN_004803fc)(piVar41 + 0x15,&uStack_14544,uVar48);
          piVar41[0x18] = 1;
          piVar41[0x19] = 0;
          piVar41[0x1a] = 1;
          piVar41[0x1b] = 0;
          piVar41[0x1e] = 0;
LAB_004121bc:
          *(undefined2 *)(piVar41 + 0x1f) = 1;
          piVar41[0x20] = 0;
          piVar41[0x21] = 0;
          piVar41[0x422] = 0;
          piVar41[0x423] = 0;
          piVar41[0x1424] = 0;
          piVar41[0x1425] = 0;
          goto LAB_004121d8;
        }
      }
    }
  }
LAB_00410494:
  (*(code *)PTR_FUN_004802fc)(iVar14);
LAB_004104a0:
  piVar41 = (int *)0x0;
LAB_004121d8:
  if (local_2c != *(int *)PTR_DAT_004802c4) {
    FUN_00426fe0();
  }
  return piVar41;
}

// ---- FUN_0041391c @ 0041391c ----

int FUN_0041391c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  
  if ((param_1 == 0) || (param_3 < 1)) {
    param_3 = -1;
  }
  else {
    if (*(short *)(param_1 + 6) == 0x304) {
      pcVar2 = (code *)(PTR_LAB_004804dc + -0x3d4);
    }
    else {
      pcVar2 = (code *)(PTR_LAB_004804dc + -0x126c);
    }
    iVar1 = (*pcVar2)();
    if (iVar1 != 0) {
      param_3 = -1;
    }
  }
  return param_3;
}

// ---- FUN_00413998 @ 00413998 ----

undefined4 FUN_00413998(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  uVar2 = 0xffffffff;
  if ((param_1 != (undefined4 *)0x0) && (0 < param_3)) {
    local_20 = 1;
    local_24 = *param_1;
    iVar3 = FUN_0042f408(&local_24,1,0);
    uVar2 = 0;
    if (0 < iVar3) {
      uVar2 = FUN_0040fe40(param_1,param_2,param_3);
    }
  }
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar2;
}

// ---- FUN_00413a68 @ 00413a68 ----

undefined4 FUN_00413a68(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  return uVar1;
}

// ---- FUN_00413a7c @ 00413a7c ----

void FUN_00413a7c(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (-1 < *param_1) {
      (*(code *)PTR_FUN_004802fc)();
    }
    FUN_00427804(param_1);
    return;
  }
  return;
}

// ---- FUN_00413adc @ 00413adc ----

void FUN_00413adc(char *param_1)

{
  for (; (*param_1 == ' ' || (*param_1 == '\t')); param_1 = param_1 + 1) {
  }
  return;
}

// ---- FUN_00413b0c @ 00413b0c ----

void FUN_00413b0c(void)

{
  char *pcVar1;
  uint uVar2;
  
  pcVar1 = (char *)FUN_00413adc();
  while ((uVar2 = (int)*pcVar1 - 9, *pcVar1 != 0 &&
         ((0x17 < (uVar2 & 0xff) || ((0x800013U >> (uVar2 & 0x1f) & 1) == 0))))) {
    pcVar1 = pcVar1 + 1;
  }
  return;
}

// ---- FUN_00413b78 @ 00413b78 ----

undefined4 FUN_00413b78(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  piVar1 = (int *)(PTR_DAT_00480358 + 0x547c);
  while( true ) {
    if (*(int *)(PTR_DAT_00480358 + 0x5478) <= iVar2) {
      return 0;
    }
    iVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    if (iVar3 == param_1) break;
    iVar2 = iVar2 + 1;
  }
  return 1;
}

// ---- FUN_00413bc8 @ 00413bc8 ----

undefined4 FUN_00413bc8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  piVar1 = (int *)(PTR_DAT_00480358 + 0x5078);
  while( true ) {
    if (*(int *)(PTR_DAT_00480358 + 0x5074) <= iVar2) {
      return 0;
    }
    iVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    if (iVar3 == param_1) break;
    iVar2 = iVar2 + 1;
  }
  return 1;
}

// ---- FUN_00413c18 @ 00413c18 ----

uint FUN_00413c18(void)

{
  undefined *puVar1;
  uint uVar2;
  uint local_28 [2];
  uint local_20;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  (*(code *)PTR_FUN_00480558)(1,local_28);
  uVar2 = (*(code *)PTR_FUN_00480308)();
  uVar2 = local_28[0] ^ local_20 ^ uVar2;
  uVar2 = uVar2 << 0xd ^ uVar2;
  uVar2 = uVar2 >> 0x11 ^ uVar2;
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar2 << 5 ^ uVar2;
}

// ---- FUN_00413cbc @ 00413cbc ----

undefined4 FUN_00413cbc(undefined4 param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  byte *pbVar15;
  byte local_22c [512];
  int local_2c;
  
  puVar7 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  (*(code *)PTR_FUN_004803fc)(local_22c,PTR_s_lt_target_004802b4 + -0x1920,0x11);
  bVar1 = local_22c[param_2 >> 0xc];
  bVar2 = local_22c[param_2 >> 8 & 0xf];
  bVar3 = local_22c[param_2 >> 4 & 0xf];
  bVar4 = local_22c[param_2 & 0xf];
  iVar8 = FUN_004273b8(param_1,0);
  if (iVar8 == -1) {
LAB_00413dd4:
    uVar10 = 0xffffffff;
  }
  else {
LAB_00413dac:
    do {
      do {
        do {
          iVar9 = FUN_00403a6c(local_22c,0x1ff,iVar8);
          if (iVar9 == 0) {
            (*(code *)PTR_FUN_004802fc)(iVar8);
            goto LAB_00413dd4;
          }
          pbVar15 = local_22c;
          do {
            bVar5 = *pbVar15;
            if (bVar5 == 0) goto LAB_00413dac;
            pbVar15 = pbVar15 + 1;
          } while (bVar5 != 0x3a);
          pcVar11 = (char *)FUN_00413adc();
          pcVar12 = pcVar11;
          do {
            pcVar13 = pcVar12;
            cVar6 = *pcVar13;
            if (cVar6 == '\0') goto LAB_00413dac;
          } while ((cVar6 != ' ') && (pcVar12 = pcVar13 + 1, cVar6 != '\t'));
          *pcVar13 = '\0';
          do {
            pcVar12 = pcVar11;
            if (*pcVar12 == '\0') goto LAB_00413dac;
            pcVar11 = pcVar12 + 1;
          } while (*pcVar12 != ':');
          iVar9 = FUN_004034c0();
        } while ((((iVar9 < 4) || ((byte)(pcVar12[1] | 0x20U) != (bVar1 | 0x20))) ||
                 ((byte)(pcVar12[2] | 0x20U) != (bVar2 | 0x20))) ||
                (((byte)(pcVar12[3] | 0x20U) != (bVar3 | 0x20) ||
                 ((byte)(pcVar12[4] | 0x20U) != (bVar4 | 0x20)))));
        uVar10 = FUN_00413b0c(pcVar13 + 1);
        pcVar12 = (char *)FUN_00413adc(uVar10);
      } while ((*pcVar12 != '0') || (((pcVar12[1] & 0xdfU) != 0x41 && (pcVar12[1] != 0x37))));
      uVar10 = FUN_00413b0c(pcVar12);
      iVar9 = 5;
      do {
        iVar9 = iVar9 + -1;
        uVar10 = FUN_00413b0c(uVar10);
      } while (iVar9 != 0);
      pcVar11 = (char *)FUN_00413adc();
      pcVar12 = pcVar11;
      while ((uVar14 = (int)*pcVar12 - 9, *pcVar12 != 0 &&
             ((0x17 < (uVar14 & 0xff) || ((0x800013U >> (uVar14 & 0x1f) & 1) == 0))))) {
        pcVar12 = pcVar12 + 1;
      }
      *pcVar12 = '\0';
    } while ((*pcVar11 == '\0') || (*pcVar11 == '0'));
    FUN_00403650(param_3,pcVar11);
    (*(code *)PTR_FUN_004802fc)(iVar8);
    uVar10 = 0;
  }
  if (local_2c == *(int *)puVar7) {
    return uVar10;
  }
  FUN_00426fe0();
}

// ---- FUN_00414000 @ 00414000 ----

undefined4 FUN_00414000(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = PTR_DAT_00480358;
  uVar3 = 1;
  if (*(int *)(PTR_DAT_00480358 + 0x5684) < 1) {
    iVar2 = (*(code *)PTR_FUN_004803c4)(PTR_LAB_004802f4 + 0x40d0,PTR_DAT_00480358 + 0x5688,0xfff);
    uVar3 = 0;
    if (0 < iVar2) {
      *(int *)(puVar1 + 0x5684) = iVar2;
      puVar1[iVar2 + 0x5688] = 0;
      uVar3 = 1;
    }
  }
  return uVar3;
}

// ---- FUN_00414080 @ 00414080 ----

bool FUN_00414080(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x190c);
  if ((((iVar1 == -1) &&
       (iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x1900), iVar1 == -1)) &&
      (iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x18f0), iVar1 == -1)) &&
     (((iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x18e4), iVar1 == -1 &&
       (iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x18d8), iVar1 == -1)) &&
      (iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x18ec), iVar1 == -1)))) {
    iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x18e0);
    return iVar1 != -1;
  }
  return true;
}

// ---- FUN_004141c4 @ 004141c4 ----

undefined4 FUN_004141c4(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)PTR_DAT_00480560;
  do {
    if (*piVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_00403988();
    piVar2 = piVar2 + 1;
  } while (iVar1 == -1);
  return 1;
}

// ---- FUN_00414238 @ 00414238 ----

bool FUN_00414238(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 1) {
    return false;
  }
  iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x18c8);
  if ((((iVar1 == -1) &&
       (iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x18cc), iVar1 == -1)) &&
      (iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x18c0), iVar1 == -1)) &&
     (((iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x18b4), iVar1 == -1 &&
       (iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x18a8), iVar1 == -1)) &&
      (iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x1898), iVar1 == -1)))) {
    iVar1 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x1890);
    return iVar1 != -1;
  }
  return true;
}

// ---- FUN_0041438c @ 0041438c ----

bool FUN_0041438c(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  if (param_2 < 7) {
    return false;
  }
  iVar2 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x188c);
  if (iVar2 == -1) {
    if (param_2 < 9) {
      if (param_2 != 8) {
        return false;
      }
    }
    else {
      iVar2 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x18c0);
      if (iVar2 != -1) goto LAB_004143ec;
    }
    iVar2 = FUN_00403988(param_1,param_2,PTR_s_lt_target_004802b4 + -0x1884);
    bVar1 = iVar2 != -1;
  }
  else {
LAB_004143ec:
    bVar1 = true;
  }
  return bVar1;
}

// ---- FUN_00414464 @ 00414464 ----

undefined4 FUN_00414464(char *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_1 == '\0') {
    return 0;
  }
  uVar1 = (*(code *)PTR_FUN_0048033c)();
  do {
    if (*param_2 == 0) {
      return 0;
    }
    iVar2 = FUN_00403988(param_1,uVar1);
    param_2 = param_2 + 1;
  } while (iVar2 == -1);
  return 1;
}

// ---- FUN_00414508 @ 00414508 ----

undefined4 FUN_00414508(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == '.') {
    return 0;
  }
  uVar1 = FUN_004034c0();
  iVar2 = FUN_00403988(param_1,uVar1,PTR_LAB_004802f4 + 0x439c);
  piVar3 = (int *)PTR_DAT_00480564;
  if (iVar2 == -1) {
    while (piVar4 = (int *)PTR_DAT_0048056c, *piVar3 != 0) {
      iVar2 = FUN_004034e4(param_1);
      piVar3 = piVar3 + 1;
      if (iVar2 != 0) {
        return 1;
      }
    }
    while (*piVar4 != 0) {
      uVar1 = FUN_004034c0(param_1);
      iVar2 = FUN_00403988(param_1,uVar1,*piVar4);
      piVar4 = piVar4 + 1;
      if (iVar2 != -1) {
        return 1;
      }
    }
  }
  return 0;
}

// ---- FUN_00414608 @ 00414608 ----

undefined4 FUN_00414608(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == '\0') {
    return 0;
  }
  iVar2 = *(int *)(PTR_004802a0 + -0x484c);
  if ((((((iVar2 < 1) || (iVar1 = (*(code *)PTR_FUN_0048033c)(), iVar2 != iVar1)) ||
        (iVar2 = FUN_004034e4(param_1,PTR_004802a0 + -0x4848), iVar2 == 0)) &&
       ((PTR_004802a0[-0x5974] == '\0' ||
        (iVar2 = FUN_004034e4(param_1,PTR_004802a0 + -0x5974), iVar2 == 0)))) &&
      ((PTR_004802a0[-0x6974] == '\0' ||
       (iVar2 = FUN_004034e4(param_1,PTR_004802a0 + -0x6974), iVar2 == 0)))) &&
     (((*(int *)(PTR_DAT_00480358 + 0x5684) < 1 ||
       (iVar2 = FUN_004034e4(param_1,PTR_DAT_00480358 + 0x5688), iVar2 == 0)) &&
      ((piVar3 = (int *)PTR_DAT_00480570, PTR_004802a0[-0x7974] == '\0' ||
       (iVar2 = FUN_004034e4(param_1,PTR_004802a0 + -0x7974), piVar3 = (int *)PTR_DAT_00480570,
       iVar2 == 0)))))) {
    do {
      piVar4 = (int *)PTR_DAT_00480574;
      if (*piVar3 == 0) {
        do {
          if (*piVar4 == 0) {
            return 0;
          }
          iVar2 = FUN_004034e4(param_1);
          piVar4 = piVar4 + 1;
        } while (iVar2 == 0);
        return 1;
      }
      iVar2 = FUN_004034e4(param_1);
      piVar3 = piVar3 + 1;
    } while (iVar2 == 0);
    return 1;
  }
  return 1;
}

// ---- FUN_0041478c @ 0041478c ----

int FUN_0041478c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_004273b8(param_1,0);
  iVar3 = 0;
  if (-1 < iVar1) {
    do {
      iVar2 = (*(code *)PTR_FUN_004803f4)(iVar1,param_2 + iVar3,(param_3 + -1) - iVar3);
      if (iVar2 < 1) break;
      iVar3 = iVar3 + iVar2;
    } while (iVar3 < param_3 + -1);
    (*(code *)PTR_FUN_004802fc)();
    *(undefined1 *)(param_2 + iVar3) = 0;
  }
  return iVar3;
}

// ---- FUN_00414834 @ 00414834 ----

bool FUN_00414834(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined1 auStack_2014 [8192];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar3 = FUN_0041478c(param_1,auStack_2014,0x2000);
  bVar2 = false;
  if (0 < iVar3) {
    iVar3 = FUN_00403988(auStack_2014,iVar3,param_2);
    bVar2 = iVar3 != -1;
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return bVar2;
}

// ---- FUN_004148d8 @ 004148d8 ----

bool FUN_004148d8(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  char local_401c [16384];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  iVar3 = FUN_004273b8(param_1,0);
  if (-1 < iVar3) {
    uVar4 = (*(code *)PTR_FUN_004803f4)(iVar3,local_401c,0x3fff);
    (*(code *)PTR_FUN_004802fc)(iVar3);
    if (0 < (int)uVar4) {
      local_401c[uVar4] = '\0';
      uVar5 = (*(code *)PTR_FUN_0048033c)(param_2);
      uVar6 = 0xffffffff;
      if ((uVar5 != 0) && (uVar5 <= uVar4)) {
        uVar6 = 0;
        do {
          uVar7 = 0;
          pcVar8 = local_401c + uVar6;
          while( true ) {
            iVar9 = (int)*pcVar8;
            iVar3 = (int)*(char *)(param_2 + uVar7);
            if ((iVar9 - 0x41U & 0xff) < 0x1a) {
              iVar9 = (iVar9 + 0x20) * 0x1000000 >> 0x18;
            }
            if ((iVar3 - 0x41U & 0xff) < 0x1a) {
              iVar3 = (iVar3 + 0x20) * 0x1000000 >> 0x18;
            }
            if (iVar9 != iVar3) break;
            uVar7 = uVar7 + 1;
            pcVar8 = local_401c + uVar6 + uVar7;
            if (uVar5 == uVar7) goto LAB_00414a1c;
          }
          if (uVar5 == uVar7) goto LAB_00414a1c;
          uVar6 = uVar6 + 1;
        } while (uVar6 <= uVar4 - uVar5);
        uVar6 = 0xffffffff;
      }
LAB_00414a1c:
      bVar2 = uVar6 != 0xffffffff;
      goto LAB_00414928;
    }
  }
  bVar2 = false;
LAB_00414928:
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return bVar2;
}

// ---- FUN_00414a60 @ 00414a60 ----

undefined4 FUN_00414a60(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  char local_121c [512];
  undefined1 auStack_101c [4096];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00403650(auStack_101c,PTR_s_lt_target_004802b4 + -0x1878);
  puVar8 = auStack_101c + iVar2;
  iVar2 = FUN_00403650(puVar8,param_1);
  FUN_00403650(puVar8 + iVar2,PTR_LAB_004802f4 + 0x4fdc);
  iVar2 = FUN_004273b8(auStack_101c,0);
  if (-1 < iVar2) {
    iVar4 = (*(code *)PTR_FUN_004803f4)(iVar2,local_121c,0x1ff);
    (*(code *)PTR_FUN_004802fc)(iVar2);
    if (0 < iVar4) {
      local_121c[iVar4] = '\0';
      puVar7 = PTR_s_lt_target_004802b4 + -0x1870;
      pcVar5 = local_121c;
      while (*pcVar5 != '\0') {
        iVar2 = FUN_0040357c(pcVar5,puVar7,5);
        if (iVar2 != 0) {
          for (pcVar5 = pcVar5 + 5; (*pcVar5 == ' ' || (*pcVar5 == '\t')); pcVar5 = pcVar5 + 1) {
          }
          uVar3 = (*(code *)PTR_FUN_004803c0)();
          goto LAB_00414b04;
        }
        do {
          pcVar6 = pcVar5;
          if (*pcVar6 == '\0') goto LAB_00414b00;
          pcVar5 = pcVar6 + 1;
        } while (*pcVar6 != '\n');
        pcVar5 = pcVar6 + 1;
      }
    }
  }
LAB_00414b00:
  uVar3 = 0;
LAB_00414b04:
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar3;
}

// ---- FUN_00414c0c @ 00414c0c ----

void FUN_00414c0c(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 auStack_506c [64];
  undefined1 auStack_502c [4096];
  undefined1 auStack_402c [4096];
  undefined1 auStack_302c [4096];
  undefined1 auStack_202c [4096];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar3 = (*(code *)PTR_FUN_00480578)();
  iVar4 = FUN_00403650(auStack_506c,PTR_s_lt_target_004802b4 + -0x1868);
  puVar11 = auStack_506c + iVar4;
  iVar4 = FUN_00403650(puVar11,param_1);
  puVar1 = PTR_LAB_004802f4;
  puVar11[iVar4] = 0x5d;
  (puVar11 + iVar4)[1] = 0;
  iVar4 = FUN_00426a54(puVar1 + 0x4174);
  puVar1 = PTR_s_lt_target_004802b4;
  if (iVar4 != 0) {
    pcVar5 = (code *)(PTR_LAB_004804dc + 0x4a60);
    puVar6 = PTR_s_lt_target_004802b4 + -0x1878;
LAB_00414cf8:
    iVar7 = FUN_00426ad4(iVar4);
    if (iVar7 != 0) {
      if ((byte)(*(char *)(iVar7 + 0x13) - 0x31U) < 9) {
        iVar7 = iVar7 + 0x13;
        iVar8 = (*(code *)PTR_FUN_004803c0)(iVar7);
        if ((((iVar8 != 1) && (iVar8 != param_2)) && (iVar9 = (*pcVar5)(iVar7), param_2 != iVar9))
           && (iVar3 != iVar9)) {
          iVar9 = FUN_00403650(auStack_202c,puVar6);
          puVar11 = auStack_202c + iVar9;
          iVar9 = FUN_00403650(puVar11,iVar7);
          FUN_00403650(puVar11 + iVar9,puVar1 + -0x1220);
          iVar9 = (*(code *)PTR_FUN_004803c4)(auStack_202c,auStack_102c,0xfff);
          if (0 < iVar9) {
            auStack_102c[iVar9] = 0;
            iVar9 = FUN_00403988(auStack_102c,iVar9,PTR_LAB_004802f4 + 0x439c);
            if ((iVar9 != -1) ||
               ((0 < *(int *)(PTR_004802a0 + -0x484c) &&
                (iVar9 = FUN_004034e4(auStack_102c,PTR_004802a0 + -0x4848), iVar9 != 0))))
            goto LAB_00414cf8;
          }
          iVar9 = FUN_00403650(auStack_502c,puVar1 + -0x1878);
          puVar11 = auStack_502c + iVar9;
          iVar7 = FUN_00403650(puVar11,iVar7);
          FUN_00403650(puVar11 + iVar7,PTR_LAB_004802f4 + 0x4184);
          iVar7 = FUN_00426a54(auStack_502c);
          if (iVar7 != 0) {
            do {
              do {
                do {
                  iVar9 = FUN_00426ad4(iVar7);
                  if (iVar9 == 0) goto LAB_00414f14;
                } while (*(char *)(iVar9 + 0x13) == '.');
                iVar10 = FUN_00403650(auStack_402c,auStack_502c);
                auStack_402c[iVar10] = 0x2f;
                FUN_00403650(auStack_402c + iVar10 + 1,iVar9 + 0x13);
                iVar9 = (*(code *)PTR_FUN_004803c4)(auStack_402c,auStack_302c,0xfff);
              } while (iVar9 < 1);
              auStack_302c[iVar9] = 0;
              iVar9 = FUN_004034e4(auStack_302c,auStack_506c);
            } while (iVar9 == 0);
            FUN_0042f788(iVar8,9);
LAB_00414f14:
            FUN_00426a00(iVar7);
          }
        }
      }
      goto LAB_00414cf8;
    }
    FUN_00426a00(iVar4);
  }
  if (local_2c == *(int *)puVar2) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_00414fbc @ 00414fbc ----

void FUN_00414fbc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  iVar1 = FUN_00426a54(PTR_LAB_004802f4 + 0x4174);
  if (iVar1 != 0) {
    pcVar4 = (code *)(PTR_LAB_004804dc + 0x4a60);
    while (iVar2 = FUN_00426ad4(iVar1), iVar2 != 0) {
      if ((byte)(*(char *)(iVar2 + 0x13) - 0x30U) < 10) {
        iVar3 = (*pcVar4)(iVar2 + 0x13);
        if ((((iVar3 == param_1) && (iVar2 = (*(code *)PTR_FUN_004803c0)(iVar2 + 0x13), 1 < iVar2))
            && (iVar3 = (*(code *)PTR_FUN_00480308)(), iVar2 != iVar3)) &&
           (iVar3 = (*(code *)PTR_FUN_00480578)(), iVar2 != iVar3)) {
          FUN_0042f788(iVar2,9);
        }
      }
    }
    FUN_00426a00(iVar1);
    return;
  }
  return;
}

// ---- FUN_004150ec @ 004150ec ----

void FUN_004150ec(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_0042e6c4(param_1,1,0);
  if (-1 < iVar2) {
    local_48 = 1;
    FUN_0042e4b8(iVar2,0xffff,4,&local_48,4);
    if (param_1 == 10) {
      local_44 = 0;
      FUN_0042e4b8(iVar2,0x29,0x1a,&local_44,4);
      (*(code *)PTR_FUN_004802d0)(&local_3e,0,0x1a);
      local_40 = 10;
      local_3e = FUN_0042ad10(param_2);
      uVar3 = 0x1c;
    }
    else {
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_32 = 0;
      local_40 = 2;
      local_3e = FUN_0042ad10(param_2);
      uVar3 = 0x10;
    }
    FUN_0042a3bc(iVar2,&local_40,uVar3);
  }
  if (local_24 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00415270 @ 00415270 ----

void FUN_00415270(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint local_18;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_004273b8(param_1,0);
  local_18 = 0;
  if (-1 < iVar2) {
    iVar3 = FUN_00429c54(iVar2,0x40046601);
    if (iVar3 == 0) {
      local_18 = local_18 & 0xffffffcf;
      FUN_00429c54(iVar2,0x80046602,&local_18);
    }
    (*(code *)PTR_FUN_004802fc)(iVar2);
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00415344 @ 00415344 ----

void FUN_00415344(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint local_18;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_004273b8(param_1,0);
  local_18 = 0;
  if (-1 < iVar2) {
    iVar3 = FUN_00429c54(iVar2,0x40046601);
    if (iVar3 == 0) {
      local_18 = local_18 | 0x30;
      FUN_00429c54(iVar2,0x80046602,&local_18);
    }
    (*(code *)PTR_FUN_004802fc)(iVar2);
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00415414 @ 00415414 ----

int FUN_00415414(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_5c [64];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  FUN_00431d18(auStack_5c,0x40,PTR_s_lt_target_004802b4 + -0x185c,param_1);
  iVar2 = FUN_004273b8(auStack_5c,0);
  if (-1 < iVar2) {
    iVar3 = (*(code *)PTR_FUN_004803f4)(iVar2,param_2,param_3 + -1);
    (*(code *)PTR_FUN_004802fc)(iVar2);
    if (0 < iVar3) {
      if (param_2[iVar3 + -1] == '\n') {
        iVar3 = iVar3 + -1;
      }
      param_2[iVar3] = 0;
      goto LAB_004154c4;
    }
    *param_2 = 0;
  }
  iVar3 = 0;
LAB_004154c4:
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar3;
}

// ---- FUN_00415520 @ 00415520 ----

int FUN_00415520(undefined4 param_1,char *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_5c [64];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  FUN_00431d18(auStack_5c,0x40,PTR_s_lt_target_004802b4 + -0x184c,param_1);
  iVar2 = FUN_004273b8(auStack_5c,0);
  if (-1 < iVar2) {
    iVar4 = (*(code *)PTR_FUN_004803f4)(iVar2,param_2,param_3 + -1);
    (*(code *)PTR_FUN_004802fc)(iVar2);
    if (0 < iVar4) {
      pcVar3 = param_2 + iVar4;
      do {
        if (*param_2 == '\0') {
          *param_2 = ' ';
        }
        param_2 = param_2 + 1;
      } while (param_2 != pcVar3);
      *param_2 = '\0';
      goto LAB_00415598;
    }
  }
  iVar4 = 0;
LAB_00415598:
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar4;
}

// ---- FUN_00415634 @ 00415634 ----

void FUN_00415634(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined1 auStack_204c [4096];
  undefined1 auStack_104c [4128];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00426a54(PTR_s_lt_target_004802b4 + -0x1838);
  if (iVar2 != 0) {
    puVar7 = PTR_s_lt_target_004802b4 + 0x260;
    puVar8 = PTR_LAB_004802f4 + 0x439c;
LAB_004156b0:
    iVar3 = FUN_00426ad4(iVar2);
    if (iVar3 != 0) {
      if (*(char *)(iVar3 + 0x13) != '.') {
        iVar3 = iVar3 + 0x13;
        uVar4 = FUN_004034c0(iVar3);
        iVar5 = FUN_00403988(iVar3,uVar4,puVar7);
        if (iVar5 == -1) {
          uVar4 = FUN_004034c0(iVar3);
          iVar5 = FUN_00403988(iVar3,uVar4,puVar8);
          if (iVar5 == -1) {
            puVar6 = auStack_204c;
            FUN_00431d18(puVar6,0x1000,PTR_s_lt_target_004802b4 + -0x1824,iVar3);
            iVar5 = FUN_00414508(iVar3);
            if (iVar5 == 0) {
              uVar4 = FUN_004034c0(iVar3);
              iVar3 = FUN_00403988(iVar3,uVar4,PTR_s_lt_target_004802b4 + -0xf00);
              if ((iVar3 == -1) || (iVar3 = FUN_004273b8(puVar6,0), iVar3 == -1)) goto LAB_004156b0;
              iVar5 = (*(code *)PTR_FUN_004803f4)(iVar3,auStack_104c,0x3ff);
              (*(code *)PTR_FUN_004802fc)(iVar3);
              if (iVar5 < 1) goto LAB_004156b0;
              auStack_104c[iVar5] = 0;
              iVar3 = FUN_00403988(auStack_104c,iVar5,PTR_s_lt_target_004802b4 + -0x1800);
              if ((iVar3 == -1) ||
                 (((iVar3 = FUN_00403988(auStack_104c,iVar5,PTR_s_lt_target_004802b4 + -0x17f0),
                   iVar3 == -1 &&
                   (iVar3 = FUN_00403988(auStack_104c,iVar5,PTR_s_lt_target_004802b4 + -0x17f4),
                   iVar3 == -1)) &&
                  (iVar3 = FUN_00403988(auStack_104c,iVar5,PTR_s_lt_target_004802b4 + -0x17e8),
                  iVar3 == -1)))) goto LAB_004156b0;
            }
            else {
              (*(code *)PTR_FUN_004803e8)(puVar6);
              FUN_00431d18(auStack_104c,0x1020,PTR_s_lt_target_004802b4 + -0x180c,puVar6);
              puVar6 = auStack_104c;
            }
            (*(code *)PTR_FUN_004803e8)(puVar6);
          }
        }
      }
      goto LAB_004156b0;
    }
    FUN_00426a00(iVar2);
  }
  iVar2 = FUN_00426a54(PTR_s_lt_target_004802b4 + -0x17dc);
  if (iVar2 == 0) {
    if (local_2c == *(int *)puVar1) {
      return;
    }
  }
  else {
    puVar7 = PTR_s_lt_target_004802b4 + 0x260;
    puVar8 = PTR_LAB_004802f4 + 0x439c;
    while (iVar3 = FUN_00426ad4(iVar2), iVar3 != 0) {
      if (*(char *)(iVar3 + 0x13) != '.') {
        iVar3 = iVar3 + 0x13;
        uVar4 = FUN_004034c0(iVar3);
        iVar5 = FUN_00403988(iVar3,uVar4,puVar7);
        if (iVar5 == -1) {
          uVar4 = FUN_004034c0(iVar3);
          iVar5 = FUN_00403988(iVar3,uVar4,puVar8);
          if ((iVar5 == -1) && (iVar5 = FUN_00414508(iVar3), iVar5 != 0)) {
            FUN_00431d18(auStack_104c,0x1000,PTR_s_lt_target_004802b4 + -0x17d0,iVar3);
            (*(code *)PTR_FUN_004803e8)(auStack_104c);
          }
        }
      }
    }
    if (local_2c == *(int *)puVar1) {
      FUN_00426a00(iVar2);
      return;
    }
  }
  FUN_00426fe0();
}

// ---- FUN_00415a6c @ 00415a6c ----

void FUN_00415a6c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  code *pcVar8;
  undefined1 auStack_162c [512];
  undefined1 auStack_142c [512];
  undefined1 auStack_122c [512];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar3 = FUN_00426a54(PTR_s_lt_target_004802b4 + -0x1838);
  puVar1 = PTR_s_lt_target_004802b4;
  if (iVar3 == 0) {
    if (local_2c == *(int *)puVar2) {
      return;
    }
  }
  else {
    puVar7 = PTR_s_lt_target_004802b4 + -0xf00;
    pcVar8 = (code *)(PTR_LAB_004804dc + 0x478c);
LAB_00415ae8:
    iVar4 = FUN_00426ad4(iVar3);
    if (iVar4 != 0) {
      if (*(char *)(iVar4 + 0x13) != '.') {
        iVar4 = iVar4 + 0x13;
        iVar5 = (*(code *)PTR_FUN_004803cc)(iVar4,puVar7);
        if (iVar5 != 0) {
          FUN_00431d18(auStack_162c,0x200,puVar1 + -0x1824,iVar4);
          iVar5 = (*pcVar8)(auStack_162c,auStack_102c,0xfff);
          if (0 < iVar5) {
            auStack_102c[iVar5] = 0;
            iVar5 = (*(code *)PTR_FUN_004803cc)(auStack_102c,PTR_s_lt_target_004802b4 + -0x1800);
            if (iVar5 != 0) {
              (*(code *)PTR_FUN_004802d0)(auStack_142c,0,0x200);
              iVar5 = FUN_00431d84(iVar5,PTR_s_lt_target_004802b4 + -0x17c0,auStack_142c);
              if (iVar5 == 1) {
                uVar6 = (*(code *)PTR_FUN_0048033c)(auStack_142c);
                iVar5 = FUN_004141c4(auStack_142c,uVar6);
                if (iVar5 == 0) {
                  uVar6 = (*(code *)PTR_FUN_0048033c)(auStack_142c);
                  iVar5 = FUN_00414238(auStack_142c,uVar6);
                  if (iVar5 == 0) {
                    uVar6 = (*(code *)PTR_FUN_0048033c)(auStack_142c);
                    iVar5 = FUN_0041438c(auStack_142c,uVar6);
                    if (iVar5 == 0) goto LAB_00415ae8;
                  }
                }
                FUN_00431d18(auStack_122c,0x200,PTR_s_lt_target_004802b4 + -0x17b0,iVar4);
                FUN_0042f09c(auStack_122c);
                FUN_00431d18(auStack_122c,0x200,PTR_s_lt_target_004802b4 + -0x179c,iVar4);
                FUN_0042f09c(auStack_122c);
                FUN_00415270(auStack_162c);
                (*(code *)PTR_FUN_004803e8)(auStack_162c);
              }
            }
          }
        }
      }
      goto LAB_00415ae8;
    }
    if (local_2c == *(int *)puVar2) {
      FUN_00426a00(iVar3);
      return;
    }
  }
  FUN_00426fe0();
}

// ---- FUN_00415d5c @ 00415d5c ----

void FUN_00415d5c(void)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined1 auStack_21c [512];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  puVar4 = PTR_LAB_004802f4 + 0x4190;
  for (piVar3 = (int *)PTR_DAT_00480580; *piVar3 != 0; piVar3 = piVar3 + 1) {
    iVar2 = FUN_004034c0();
    FUN_00403650(auStack_21c,*piVar3);
    FUN_00403650(auStack_21c + iVar2,puVar4);
    iVar2 = (*(code *)PTR_FUN_00480444)(auStack_21c,0);
    if (iVar2 == 0) {
      FUN_00431cdc(auStack_21c,*piVar3);
    }
  }
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00415e54 @ 00415e54 ----

void FUN_00415e54(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined *puVar8;
  undefined1 auStack_1430 [4];
  undefined1 auStack_142c [512];
  undefined1 auStack_122c [512];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  puVar8 = PTR_LAB_004802f4 + 0x4190;
  for (piVar7 = (int *)PTR_DAT_00480580; *piVar7 != 0; piVar7 = piVar7 + 1) {
    iVar2 = FUN_004034c0();
    iVar3 = (*(code *)PTR_FUN_00480444)(*piVar7,0);
    if ((iVar3 == 0) && (iVar3 = (*(code *)PTR_FUN_00480444)(*piVar7,1), iVar3 == 0)) {
      FUN_00403650(auStack_102c,*piVar7);
      FUN_00403650(auStack_102c + iVar2,puVar8);
      FUN_00431cdc(*piVar7,auStack_102c);
    }
  }
  iVar2 = FUN_00426fe8(PTR_s_lt_target_004802b4 + -0x1784);
  if ((iVar2 != 0) && (iVar3 = FUN_004034c0(iVar2), iVar3 < 0x1000)) {
    FUN_00403650(auStack_102c,iVar2);
    puVar8 = PTR_s_lt_target_004802b4;
    iVar2 = (*(code *)PTR_FUN_00480588)
                      (auStack_102c,PTR_s_lt_target_004802b4 + -0x186c,auStack_1430);
    puVar4 = PTR_LAB_004802f4 + 0x4190;
    while (piVar7 = (int *)PTR_DAT_0048058c, iVar2 != 0) {
      for (; *piVar7 != 0; piVar7 = piVar7 + 1) {
        iVar3 = FUN_004034c0(iVar2);
        iVar5 = FUN_004034c0(*piVar7);
        if (iVar3 + iVar5 < 499) {
          FUN_00403650(auStack_142c,iVar2);
          iVar6 = *piVar7;
          auStack_142c[iVar3] = 0x2f;
          FUN_00403650(auStack_142c + iVar3 + 1,iVar6);
          iVar6 = (*(code *)PTR_FUN_00480444)(auStack_142c,1);
          if (iVar6 == 0) {
            FUN_00403650(auStack_122c,auStack_142c);
            FUN_00403650(auStack_122c + iVar3 + iVar5 + 1,puVar4);
            FUN_00431cdc(auStack_142c,auStack_122c);
          }
        }
      }
      iVar2 = (*(code *)PTR_FUN_00480588)(0,puVar8 + -0x186c,auStack_1430);
    }
  }
  if (local_2c == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0041610c @ 0041610c ----

undefined4 FUN_0041610c(undefined4 param_1)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_254 [64];
  undefined1 auStack_214 [512];
  int local_14;
  
  puVar2 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  FUN_00431d18(auStack_254,0x40,PTR_s_lt_target_004802b4 + -0x177c,param_1);
  iVar3 = FUN_004273b8(auStack_254,0);
  if (-1 < iVar3) {
    iVar5 = (*(code *)PTR_FUN_004803f4)(iVar3,auStack_214,0x1ff);
    (*(code *)PTR_FUN_004802fc)(iVar3);
    if (0 < iVar5) {
      auStack_214[iVar5] = 0;
      pcVar6 = (char *)(*(code *)PTR_FUN_00480590)(auStack_214,0x29);
      if (pcVar6 != (char *)0x0) {
        do {
          pcVar7 = pcVar6;
          pcVar6 = pcVar7 + 1;
          cVar1 = *pcVar6;
        } while (cVar1 == ' ');
        if (cVar1 != '\0') {
          for (pcVar7 = pcVar7 + 2; *pcVar7 == ' '; pcVar7 = pcVar7 + 1) {
          }
        }
        uVar4 = FUN_00435300();
        goto LAB_00416180;
      }
    }
  }
  uVar4 = 0;
LAB_00416180:
  if (local_14 == *(int *)puVar2) {
    return uVar4;
  }
  FUN_00426fe0();
}

// ---- FUN_0041625c @ 0041625c ----

undefined4 FUN_0041625c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  iVar1 = FUN_00413b78();
  if (iVar1 == 0) {
    iVar1 = 0xc;
    pcVar4 = (code *)(PTR_LAB_004804dc + 0x610c);
    do {
      iVar2 = (*(code *)PTR_FUN_00480308)();
      if (((iVar2 == param_1) || (iVar2 = (*(code *)PTR_FUN_00480578)(), iVar2 == param_1)) ||
         (iVar2 = FUN_00413b78(param_1), iVar2 != 0)) goto LAB_004162c8;
      param_1 = (*pcVar4)();
      uVar3 = 0;
    } while ((1 < param_1) && (iVar1 = iVar1 + -1, iVar1 != 0));
  }
  else {
LAB_004162c8:
    uVar3 = 1;
  }
  return uVar3;
}

// ---- FUN_00416344 @ 00416344 ----

undefined4 FUN_00416344(int param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_44 [24];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00431d18(auStack_44,0x18,PTR_s_lt_target_004802b4 + -0x10c4,param_3);
  iVar7 = 0;
  puVar6 = PTR_s_lt_target_004802b4 + -0x176c;
LAB_004163d0:
  do {
    if ((param_2 <= iVar7) ||
       (iVar4 = FUN_00403934(param_1 + iVar7,param_2 - iVar7,auStack_44,iVar2), iVar4 == -1)) {
      uVar3 = 0;
      goto LAB_004163e0;
    }
    iVar4 = iVar7 + iVar4;
    iVar5 = 0x20;
    if (0 < iVar4) {
      iVar5 = (int)*(char *)(param_1 + iVar4 + -1);
    }
    iVar7 = iVar2 + iVar4;
    if (param_2 <= iVar7) {
      iVar8 = 0x20;
      if (iVar4 == 0) goto LAB_00416478;
LAB_00416448:
      iVar4 = FUN_00436118(puVar6,iVar5);
      if (iVar4 == 0) goto LAB_004163d0;
      uVar3 = 1;
      if (param_2 <= iVar7) goto LAB_004163e0;
    }
    else {
      iVar8 = (int)*(char *)(param_1 + iVar7);
      if (iVar4 != 0) goto LAB_00416448;
    }
    iVar4 = FUN_00436118(puVar6,iVar8);
    if (iVar4 != 0) {
LAB_00416478:
      uVar3 = 1;
LAB_004163e0:
      if (local_2c == *(int *)puVar1) {
        return uVar3;
      }
      FUN_00426fe0();
    }
  } while( true );
}

// ---- FUN_004164bc @ 004164bc ----

bool FUN_004164bc(int param_1,char *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  if (*param_2 == '\0') {
    return false;
  }
  iVar2 = (*(code *)PTR_FUN_00480308)();
  if (param_1 == iVar2) {
    return false;
  }
  iVar2 = (*(code *)PTR_FUN_00480578)();
  if (param_1 == iVar2) {
    return false;
  }
  iVar2 = FUN_00413b78(param_1);
  if (iVar2 != 0) {
    return false;
  }
  if (*param_2 == '\0') {
    return false;
  }
  uVar3 = FUN_0043648c(param_2);
  piVar6 = (int *)(PTR_DAT_00480358 + -0x2d0);
  while (*piVar6 != 0) {
    iVar2 = FUN_00403988(param_2,uVar3);
    piVar6 = piVar6 + 1;
    if (iVar2 != -1) {
      return true;
    }
  }
  for (puVar8 = (undefined4 *)(PTR_DAT_00480358 + -0x2e8); pcVar7 = (char *)*puVar8,
      puVar9 = (undefined4 *)PTR_DAT_00480570, pcVar7 != (char *)0x0; puVar8 = puVar8 + 1) {
    if (*pcVar7 != '\0') {
      iVar2 = FUN_00403988(param_2,uVar3,pcVar7);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_004365f0(pcVar7,0x2f);
      if (iVar2 != 0) {
        pcVar7 = (char *)(iVar2 + 1);
      }
      if ((*pcVar7 != '\0') && (iVar2 = FUN_00403988(param_2,uVar3,pcVar7), iVar2 != -1)) {
        return true;
      }
    }
  }
  for (; pcVar7 = (char *)*puVar9, puVar8 = (undefined4 *)PTR_DAT_00480574, pcVar7 != (char *)0x0;
      puVar9 = puVar9 + 1) {
    iVar2 = FUN_004365f0(pcVar7,0x2f);
    if (iVar2 != 0) {
      pcVar7 = (char *)(iVar2 + 1);
    }
    if ((*pcVar7 != '\0') && (iVar2 = FUN_00403988(param_2,uVar3,pcVar7), iVar2 != -1)) {
      return true;
    }
  }
  for (; pcVar7 = (char *)*puVar8, pcVar7 != (char *)0x0; puVar8 = puVar8 + 1) {
    iVar2 = FUN_004365f0(pcVar7,0x2f);
    if (iVar2 != 0) {
      pcVar7 = (char *)(iVar2 + 1);
    }
    if ((*pcVar7 != '\0') && (iVar2 = FUN_00403988(param_2,uVar3,pcVar7), iVar2 != -1)) {
      return true;
    }
  }
  if (*param_2 != '\0') {
    uVar3 = FUN_0043648c(param_2);
    puVar1 = PTR_DAT_00480358;
    puVar8 = (undefined4 *)(PTR_DAT_00480358 + 0x547c);
    for (iVar2 = 0; iVar2 < *(int *)(puVar1 + 0x5478); iVar2 = iVar2 + 1) {
      iVar5 = FUN_00416344(param_2,uVar3,*puVar8);
      if (iVar5 != 0) goto LAB_004167c0;
      puVar8 = puVar8 + 1;
    }
    uVar4 = (*(code *)PTR_FUN_00480308)();
    iVar2 = FUN_00416344(param_2,uVar3,uVar4);
    if (iVar2 == 0) {
      uVar4 = (*(code *)PTR_FUN_00480578)();
      iVar2 = FUN_00416344(param_2,uVar3,uVar4);
      if (iVar2 == 0) {
        return false;
      }
    }
LAB_004167c0:
    if (*param_2 != '\0') {
      iVar2 = FUN_0043652c(param_2,PTR_s_lt_target_004802b4 + -0x1708,4);
      if (iVar2 == 0) {
        if (param_2[4] == ' ') {
          return true;
        }
        if (param_2[4] == '-') {
          return true;
        }
      }
      uVar3 = FUN_0043648c(param_2);
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x175c);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x1754);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x174c);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x1744);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x173c);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x1734);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x172c);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x1724);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x171c);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x1714);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x170c);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x1700);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x16f8);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x16e8);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x16d8);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x16c4);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x16bc);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x16b4);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x16ac);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x16a4);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x16a0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x1698);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x1690);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x1684);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_00403988(param_2,uVar3,PTR_s_lt_target_004802b4 + -0x167c);
      return iVar2 != -1;
    }
  }
  return false;
}

// ---- FUN_00416bac @ 00416bac ----

undefined4
FUN_00416bac(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *local_280;
  undefined4 local_27c [4];
  undefined4 auStack_26c [16];
  undefined1 auStack_22c [512];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  FUN_00431d18(auStack_26c,0x40,PTR_s_lt_target_004802b4 + -0x177c,param_1);
  iVar2 = FUN_004273b8(auStack_26c,0);
  if (-1 < iVar2) {
    iVar3 = (*(code *)PTR_FUN_004803f4)(iVar2,auStack_22c,0x1ff);
    (*(code *)PTR_FUN_004802fc)(iVar2);
    if (0 < iVar3) {
      auStack_22c[iVar3] = 0;
      iVar2 = FUN_004365f0(auStack_22c,0x29);
      if (iVar2 != 0) {
        puVar6 = local_27c;
        pcVar5 = (char *)(iVar2 + 1);
        do {
          for (; *pcVar5 == ' '; pcVar5 = pcVar5 + 1) {
          }
          uVar4 = FUN_0043568c(pcVar5,&local_280,10);
          if (local_280 == pcVar5) goto LAB_00416d04;
          *puVar6 = uVar4;
          puVar6 = puVar6 + 1;
          pcVar5 = local_280;
        } while (auStack_26c != puVar6);
        *param_2 = local_27c[1];
        *param_3 = local_27c[2];
        *param_4 = local_27c[3];
        uVar4 = 0;
        goto LAB_00416d08;
      }
    }
  }
LAB_00416d04:
  uVar4 = 0xffffffff;
LAB_00416d08:
  if (local_2c == *(int *)puVar1) {
    return uVar4;
  }
  FUN_00426fe0();
}

// ---- FUN_00416d4c @ 00416d4c ----

void FUN_00416d4c(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  char local_a30;
  char local_a2f;
  char local_a2e;
  char local_a2d;
  undefined1 auStack_a2c [512];
  undefined1 auStack_82c [4];
  uint local_828 [3];
  undefined1 auStack_81c [2032];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar2 = (*(code *)PTR_FUN_004803f4)(param_1,auStack_82c,0x800);
  if (0 < iVar2) {
    iVar8 = 0;
    puVar3 = PTR_s_lt_target_004802b4 + -0x1674;
    do {
      iVar4 = *(int *)((int)local_828 + iVar8 + 8);
      if (iVar4 != 0) {
        if ((*(uint *)((int)local_828 + iVar8) & 0x40000000) == 0) {
          puVar9 = auStack_81c + iVar8;
          uVar5 = FUN_004034c0(puVar9);
          iVar4 = FUN_00403988(puVar9,uVar5,puVar3);
          if (iVar4 == -1) {
            iVar4 = FUN_00414508(puVar9);
            if (iVar4 == 0) {
              iVar4 = FUN_004365f0(puVar9,0x2e);
              piVar10 = (int *)PTR_DAT_00480598;
              if (iVar4 == 0) goto LAB_00416e20;
              do {
                if (*piVar10 == 0) goto LAB_00416e20;
                iVar6 = FUN_00436050(iVar4);
                piVar10 = piVar10 + 1;
              } while (iVar6 != 0);
            }
            puVar7 = PTR_LAB_004802f4 + 0x4188;
            for (piVar10 = (int *)PTR_DAT_004805a0; *piVar10 != 0; piVar10 = piVar10 + 1) {
              FUN_00431d18(auStack_a2c,0x200,puVar7,*piVar10,puVar9);
              iVar4 = FUN_00414508(puVar9);
              if (iVar4 != 0) {
LAB_00416f90:
                (*(code *)PTR_FUN_004803e8)(auStack_a2c);
                break;
              }
              iVar4 = FUN_004273b8(auStack_a2c,0);
              if (-1 < iVar4) {
                iVar6 = (*(code *)PTR_FUN_004803f4)(iVar4,&local_a30,4);
                (*(code *)PTR_FUN_004802fc)(iVar4);
                if ((((3 < iVar6) && (local_a30 == '\x7f')) && (local_a2f == 'E')) &&
                   ((local_a2e == 'L' && (local_a2d == 'F')))) goto LAB_00416f90;
              }
            }
          }
        }
LAB_00416e20:
        iVar4 = *(int *)((int)local_828 + iVar8 + 8);
      }
      iVar8 = iVar8 + 0x10 + iVar4;
    } while (iVar8 < iVar2);
  }
  if (local_2c == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_00416fd0 @ 00416fd0 ----

int FUN_00416fd0(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_102c [4096];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_004273b8(param_1,0);
  if (-1 < iVar2) {
    FUN_00415270(param_2);
    iVar3 = FUN_004273b8(param_2,0x301,0x1ed);
    iVar7 = 1;
    if (iVar3 < 0) {
      (*(code *)PTR_FUN_004802fc)(iVar2);
    }
    else {
LAB_004170cc:
      iVar5 = (*(code *)PTR_FUN_004803f4)(iVar2,auStack_102c,0x1000);
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          iVar4 = (*(code *)PTR_FUN_004803f0)(iVar3,auStack_102c + iVar6,iVar5 - iVar6);
          if (iVar4 < 1) {
            iVar7 = 0;
            break;
          }
          iVar6 = iVar6 + iVar4;
        } while (iVar6 < iVar5);
        goto LAB_004170cc;
      }
      (*(code *)PTR_FUN_004802fc)(iVar2);
      (*(code *)PTR_FUN_004802fc)(iVar3);
      if (iVar7 != 0) {
        FUN_0042fd60(param_2,0x1ed);
        FUN_00415344(param_2);
        goto LAB_0041707c;
      }
    }
  }
  iVar7 = 0;
LAB_0041707c:
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar7;
}

// ---- FUN_00417170 @ 00417170 ----

void FUN_00417170(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [4];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_0042ed84();
  if (iVar2 == 0) {
    iVar2 = FUN_004273b8(PTR_LAB_004802f4 + 0x3fe0,1);
    if (-1 < iVar2) {
      (*(code *)PTR_FUN_004802f8)(iVar2,1);
      (*(code *)PTR_FUN_004802f8)(iVar2,2);
      (*(code *)PTR_FUN_004802fc)(iVar2);
    }
    FUN_0042e948(param_1,param_1,param_2,param_3,0);
    if (local_1c != *(int *)puVar1) goto LAB_00417248;
    iVar2 = (*(code *)PTR_FUN_00480350)(0x7f);
  }
  if (0 < iVar2) {
    iVar4 = 8;
    do {
      iVar3 = FUN_0042f3b4(iVar2,auStack_20,1);
      if (iVar2 == iVar3) goto LAB_004172cc;
      iVar4 = iVar4 + -1;
      (*(code *)PTR_FUN_00480344)(1);
    } while (iVar4 != 0);
    FUN_0042f788(iVar2,9);
    FUN_0042f3b4(iVar2,0,0);
  }
LAB_004172cc:
  if (local_1c == *(int *)puVar1) {
    return;
  }
LAB_00417248:
  FUN_00426fe0();
}

// ---- FUN_004172f8 @ 004172f8 ----

void FUN_004172f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [4];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_0042ed84();
  if (iVar2 == 0) {
    iVar2 = FUN_004273b8(PTR_LAB_004802f4 + 0x3fe0,2);
    if (iVar2 != -1) {
      (*(code *)PTR_FUN_004802f8)(iVar2,0);
      (*(code *)PTR_FUN_004802f8)(iVar2,1);
      (*(code *)PTR_FUN_004802f8)(iVar2,2);
      (*(code *)PTR_FUN_004802fc)(iVar2);
    }
    FUN_0042e948(param_1,param_1,param_2,param_3,0);
    if (local_1c != *(int *)puVar1) goto LAB_004173e8;
    iVar2 = (*(code *)PTR_FUN_00480350)(1);
  }
  if (iVar2 < 1) {
LAB_00417498:
    if (local_1c == *(int *)puVar1) {
      return;
    }
  }
  else {
    iVar4 = 8;
    do {
      iVar3 = FUN_0042f3b4(iVar2,auStack_20,1);
      if ((iVar2 == iVar3) || (iVar3 == -1)) goto LAB_00417498;
      iVar4 = iVar4 + -1;
      (*(code *)PTR_FUN_00480344)(1);
    } while (iVar4 != 0);
    FUN_0042f788(iVar2,9);
    if (local_1c == *(int *)puVar1) {
      FUN_0042f3b4(iVar2,0,0);
      return;
    }
  }
LAB_004173e8:
  FUN_00426fe0();
}

// ---- FUN_004174c4 @ 004174c4 ----

void FUN_004174c4(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_b0 [24];
  uint local_98;
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_0043037c(param_1,auStack_b0);
  if ((iVar2 != 0) || ((local_98 & 0xf000) != 0x4000)) {
    FUN_00430340(param_1,0x1ed);
  }
  if (local_c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00417554 @ 00417554 ----

void FUN_00417554(undefined4 param_1)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_1014 [4096];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  FUN_00431d18(auStack_1014,0x1000,PTR_s_lt_target_004802b4 + 0x9b4,param_1);
  puVar2 = (undefined1 *)FUN_004365f0(auStack_1014,0x2f);
  if ((puVar2 != (undefined1 *)0x0) && (puVar2 != auStack_1014)) {
    *puVar2 = 0;
    FUN_004174c4(auStack_1014);
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00417608 @ 00417608 ----

void FUN_00417608(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00417554();
  FUN_00415270(param_1);
  iVar1 = FUN_004273b8(param_1,0x301,0x1a4);
  if (-1 < iVar1) {
    uVar2 = FUN_0043648c(param_2);
    (*(code *)PTR_FUN_004803f0)(iVar1,param_2,uVar2);
    (*(code *)PTR_FUN_004802fc)(iVar1);
    return;
  }
  return;
}

// ---- FUN_004176cc @ 004176cc ----

void FUN_004176cc(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 auStack_5c [64];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  iVar3 = 5;
  puVar4 = PTR_s_lt_target_004802b4 + -0x1668;
  do {
    FUN_0042f788(param_1,9);
    (*(code *)PTR_FUN_004804ac)(50000);
    FUN_00431d18(auStack_5c,0x40,puVar4,param_1);
    iVar2 = (*(code *)PTR_FUN_00480444)(auStack_5c,0);
    if (iVar2 != 0) break;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_004177b0 @ 004177b0 ----

void FUN_004177b0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_s_lt_target_004802b4;
  (*(code *)PTR_FUN_004803e8)(PTR_s_lt_target_004802b4 + -0x165c);
  iVar2 = FUN_004273b8(puVar1 + -0x165c,0x502,0x180);
  puVar1 = PTR_DAT_00480358;
  *(int *)(PTR_DAT_00480358 + 0x1cc) = iVar2;
  if (-1 < iVar2) {
    (*(code *)PTR_FUN_004805b0)(iVar2);
    iVar2 = FUN_0042a11c(0,0x30,3,1,*(undefined4 *)(puVar1 + 0x1cc));
    puVar1 = PTR_004802a0;
    *(int *)(PTR_004802a0 + -0x7978) = iVar2;
    if (iVar2 != -1) {
      FUN_00435f28(iVar2,0,0x30);
      return;
    }
    *(undefined4 *)(puVar1 + -0x7978) = 0;
  }
  return;
}

// ---- FUN_00417894 @ 00417894 ----

bool FUN_00417894(undefined4 param_1,char *param_2)

{
  undefined *puVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_11c [4];
  undefined4 local_118 [63];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  if (*param_2 != '\0') {
    piVar3 = (int *)FUN_004358a0(auStack_11c,PTR_DAT_00480358 + 0x40,0x100);
    iVar7 = 0;
    for (; *piVar3 != 0; piVar3 = piVar3 + 2) {
      iVar4 = FUN_00436284(param_1);
      if (iVar4 == 0) {
        uVar6 = local_118[iVar7 * 2];
        uVar5 = FUN_0043648c(uVar6);
        iVar7 = FUN_0043652c(param_2,uVar6,uVar5);
        bVar2 = iVar7 == 0;
        goto LAB_004178dc;
      }
      iVar7 = iVar7 + 1;
    }
  }
  bVar2 = true;
LAB_004178dc:
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return bVar2;
}

// ---- FUN_004179a4 @ 004179a4 ----

undefined4 FUN_004179a4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  code *pcVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 local_21c0;
  undefined4 local_21bc;
  undefined4 local_21b8;
  undefined4 local_21b4;
  int local_21b0 [8];
  int local_2190 [8];
  int aiStack_2170 [32];
  undefined1 auStack_20f0 [24];
  uint local_20d8;
  undefined1 auStack_204c [16];
  undefined1 auStack_203c [16];
  int aiStack_202c [4];
  char local_201c [4080];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar3 = FUN_00427504(0x80);
  if (-1 < (int)uVar3) {
    iVar13 = 0;
    for (piVar11 = (int *)(PTR_DAT_00480358 + -0x428); puVar2 = PTR_DAT_00480358, iVar12 = *piVar11,
        iVar12 != 0; piVar11 = piVar11 + 1) {
      if (iVar13 == 8) goto LAB_00417a2c;
      iVar7 = FUN_0043037c(iVar12,auStack_20f0);
      iVar10 = iVar13;
      if (((iVar7 == 0) && ((local_20d8 & 0xf000) == 0x4000)) &&
         (iVar7 = FUN_00427598(uVar3,iVar12,0x188), -1 < iVar7)) {
        iVar10 = iVar13 + 1;
        local_21b0[iVar13] = iVar7;
        local_2190[iVar13] = iVar12;
      }
      iVar13 = iVar10;
    }
    if (iVar13 != 0) {
LAB_00417a2c:
      pcVar4 = (code *)(PTR_LAB_004804dc + 0x4608);
      pcVar5 = (code *)(PTR_LAB_004804dc + 0x4464);
LAB_00417a64:
      do {
        do {
          uVar6 = FUN_00435f28(aiStack_2170,0,0x80);
          aiStack_2170[uVar3 >> 5] = 1 << (uVar3 & 0x1f);
          local_21c0 = 0;
          local_21bc = 0;
          local_21b8 = 500000;
          local_21b4 = 0;
          iVar12 = FUN_0042f45c(uVar3 + 1,uVar6,0,0,&local_21c0);
        } while (iVar12 < 1);
        iVar12 = (*(code *)PTR_FUN_004803f4)(uVar3,aiStack_202c,0x1000);
      } while (iVar12 < 1);
      iVar10 = 0;
LAB_00417b08:
      iVar7 = *(int *)((int)aiStack_202c + iVar10 + 0xc);
      iVar14 = iVar10 + 0x10 + iVar7;
      if (((iVar7 != 0) && (local_201c[iVar10] != '\0')) &&
         ((*(uint *)((int)aiStack_202c + iVar10 + 4) & 0x188) != 0)) {
        piVar11 = (int *)(puVar2 + -0x440);
        do {
          if (*piVar11 == 0) {
            piVar11 = local_21b0;
            iVar7 = 0;
            goto LAB_00417c20;
          }
          iVar7 = FUN_00436284(local_201c + iVar10);
          piVar11 = piVar11 + 1;
        } while (iVar7 != 0);
      }
      goto LAB_00417c08;
    }
    (*(code *)PTR_FUN_004802fc)(uVar3);
  }
  if (local_2c == *(int *)puVar1) {
    return 0;
  }
  FUN_00426fe0();
  while (piVar11 = piVar11 + 1, iVar7 = iVar8, iVar13 != iVar8) {
LAB_00417c20:
    iVar8 = iVar7 + 1;
    if (*piVar11 == *(int *)((int)aiStack_202c + iVar10)) {
      iVar7 = local_2190[iVar7];
      if (iVar7 == 0) break;
      FUN_00431d18(auStack_102c,0x1000,PTR_LAB_004802f4 + 0x4188,iVar7,local_201c + iVar10);
      iVar8 = (*pcVar4)(auStack_102c);
      if (iVar8 != 0) break;
      iVar8 = FUN_0043037c(auStack_102c,auStack_20f0);
      if ((iVar8 == 0) && (iVar8 = FUN_004273b8(auStack_102c,0), -1 < iVar8)) {
        iVar9 = (*(code *)PTR_FUN_004803f4)(iVar8,auStack_204c,0x10);
        (*(code *)PTR_FUN_004802fc)(iVar8);
        if ((iVar9 == 0x10) && (iVar8 = FUN_004273b8(PTR_LAB_004802f4 + 0x40d0,0), -1 < iVar8)) {
          iVar9 = (*(code *)PTR_FUN_004803f4)(iVar8,auStack_203c,0x10);
          (*(code *)PTR_FUN_004802fc)(iVar8);
          if ((iVar9 == 0x10) &&
             (iVar8 = thunk_FUN_00435888(auStack_204c,auStack_203c,0x10), iVar8 == 0)) break;
        }
      }
      iVar10 = (*pcVar5)(local_201c + iVar10,PTR_DAT_00480358 + 0x164);
      if ((iVar10 != 0) ||
         ((((iVar10 = FUN_00436a90(iVar7,PTR_s_lt_target_004802b4 + -0x17f0), iVar10 != 0 ||
            (iVar10 = FUN_00436a90(iVar7,PTR_s_lt_target_004802b4 + -0x17e4), iVar10 != 0)) ||
           (iVar10 = FUN_00436a90(iVar7,PTR_s_lt_target_004802b4 + -0x1278), iVar10 != 0)) &&
          ((iVar10 = FUN_0043037c(auStack_102c,auStack_20f0), iVar10 == 0 &&
           ((local_20d8 & 0x40) != 0)))))) {
        FUN_00415270(auStack_102c);
        (*(code *)PTR_FUN_004803e8)(auStack_102c);
      }
      break;
    }
  }
LAB_00417c08:
  iVar10 = iVar14;
  if (iVar12 <= iVar14) goto LAB_00417a64;
  goto LAB_00417b08;
}

// ---- FUN_00417e60 @ 00417e60 ----

undefined4 FUN_00417e60(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(PTR_DAT_00480358 + -0x278);
  do {
    if (*piVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_00436a90();
    piVar2 = piVar2 + 1;
  } while (iVar1 == 0);
  return 1;
}

// ---- FUN_00417ec4 @ 00417ec4 ----

int FUN_00417ec4(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 == '\0') {
    return 0;
  }
  iVar1 = FUN_00436a90(param_1,PTR_s_lt_target_004802b4 + -0x1270);
  iVar2 = 1;
  if (iVar1 == 0) {
    uVar3 = FUN_0043648c(param_1);
    iVar2 = FUN_0041438c(param_1,uVar3);
    if (iVar2 == 0) {
      uVar3 = FUN_0043648c(param_1);
      iVar1 = FUN_00414238(param_1,uVar3);
      return iVar1;
    }
  }
  return iVar2;
}

// ---- FUN_00417f80 @ 00417f80 ----

undefined4 FUN_00417f80(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 == '\0') {
    return 0;
  }
  piVar3 = (int *)(PTR_DAT_00480358 + -800);
  do {
    iVar2 = *piVar3;
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = FUN_0043648c(iVar2);
    iVar2 = FUN_0043652c(param_1,iVar2,uVar1);
    piVar3 = piVar3 + 1;
  } while (iVar2 != 0);
  return 1;
}

// ---- FUN_0041801c @ 0041801c ----

void FUN_0041801c(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = FUN_00413bc8();
  puVar1 = PTR_DAT_00480358;
  if (iVar2 == 0) {
    iVar2 = *(int *)(PTR_DAT_00480358 + 0x5074);
    if (0xff < iVar2) {
      iVar2 = iVar2 + -1;
      FUN_00435d78(PTR_DAT_00480358 + 0x5078,PTR_DAT_00480358 + 0x507c,0x3fc);
    }
    *(int *)(puVar1 + 0x5074) = iVar2 + 1;
    *(undefined4 *)(puVar1 + iVar2 * 4 + 0x5078) = param_1;
  }
  return;
}

// ---- FUN_004180c4 @ 004180c4 ----

void FUN_004180c4(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined *puVar7;
  int local_64;
  int local_60;
  int local_5c;
  undefined1 auStack_58 [4];
  int local_54;
  int local_50;
  undefined1 auStack_4c [32];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  FUN_00416bac(param_1,&local_64,&local_60,&local_5c);
  iVar3 = local_5c;
  if (local_5c != 0) {
    iVar2 = FUN_00426a54(PTR_LAB_004802f4 + 0x4174);
    if (iVar2 != 0) {
      while (iVar4 = FUN_00426ad4(iVar2), iVar4 != 0) {
        if ((((byte)(*(char *)(iVar4 + 0x13) - 0x31U) < 9) &&
            (iVar4 = FUN_00435300(iVar4 + 0x13), 1 < iVar4)) &&
           (iVar5 = (*(code *)PTR_FUN_00480308)(), iVar4 != iVar5)) {
          local_50 = 0;
          iVar5 = FUN_00416bac(iVar4,auStack_58,&local_54,&local_50);
          if ((iVar5 == 0) && (iVar3 == local_50)) {
            FUN_0042f788(iVar4,9);
            FUN_0041801c(iVar4);
          }
        }
      }
      FUN_00426a00(iVar2);
    }
  }
  iVar3 = local_64;
  if ((1 < local_64) && (iVar2 = (*(code *)PTR_FUN_004805c4)(), iVar3 != iVar2)) {
    FUN_0042f788(-iVar3,9);
    FUN_0041801c(iVar3);
  }
  iVar3 = local_60;
  if (1 < local_60) {
    iVar2 = FUN_00426a54(PTR_LAB_004802f4 + 0x4174);
    if (iVar2 != 0) {
      while (iVar4 = FUN_00426ad4(iVar2), iVar4 != 0) {
        if ((((byte)(*(char *)(iVar4 + 0x13) - 0x31U) < 9) &&
            (iVar4 = FUN_00435300(iVar4 + 0x13), 1 < iVar4)) &&
           (iVar5 = (*(code *)PTR_FUN_00480308)(), iVar4 != iVar5)) {
          local_54 = 0;
          iVar5 = FUN_00416bac(iVar4,auStack_58,&local_54,&local_50);
          if ((iVar5 == 0) && (iVar3 == local_54)) {
            FUN_0042f788(iVar4,9);
            FUN_0041801c(iVar4);
          }
        }
      }
      FUN_00426a00(iVar2);
    }
  }
  iVar3 = FUN_0041610c(param_1);
  iVar2 = 0xb;
  if (1 < iVar3) {
    pcVar6 = (code *)(PTR_LAB_004804dc + 0x5414);
    puVar7 = PTR_s_lt_target_004802b4 + -0x1648;
    do {
      iVar4 = FUN_0041625c(iVar3);
      if ((iVar4 != 0) || (iVar2 = iVar2 + -1, iVar2 == 0)) break;
      iVar4 = (*pcVar6)(iVar3,auStack_4c,0x20);
      if ((iVar4 != 0) &&
         (((((iVar4 = FUN_004034e4(auStack_4c,puVar7), iVar4 != 0 ||
             (iVar4 = FUN_004034e4(auStack_4c,PTR_s_lt_target_004802b4 + -0x1264), iVar4 != 0)) ||
            (iVar4 = FUN_004034e4(auStack_4c,PTR_s_lt_target_004802b4 + -0x1258), iVar4 != 0)) ||
           ((iVar4 = FUN_004034e4(auStack_4c,PTR_s_lt_target_004802b4 + -0x1250), iVar4 != 0 ||
            (iVar4 = FUN_004034e4(auStack_4c,PTR_s_lt_target_004802b4 + 0x1738), iVar4 != 0)))) ||
          ((iVar4 = FUN_004034e4(auStack_4c,PTR_s_lt_target_004802b4 + 0x118c), iVar4 != 0 ||
           ((iVar4 = FUN_004034e4(auStack_4c,PTR_s_lt_target_004802b4 + -0x1244), iVar4 != 0 ||
            (iVar4 = FUN_004034e4(auStack_4c,PTR_s_lt_target_004802b4 + -0x123c), iVar4 != 0))))))))
      {
        FUN_0042f788(iVar3,9);
        FUN_0041801c(iVar3);
        break;
      }
      iVar3 = FUN_0041610c(iVar3);
    } while (1 < iVar3);
  }
  if (local_2c == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_00418550 @ 00418550 ----

bool FUN_00418550(int param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined1 auStack_14 [4];
  undefined4 local_10;
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  bVar2 = false;
  if (-1 < param_1) {
    local_10 = 4;
    iVar3 = FUN_0042aacc(param_1,0xffff,0x1007,auStack_14,&local_10);
    bVar2 = iVar3 == 0;
  }
  if (local_c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return bVar2;
}

// ---- FUN_004185d4 @ 004185d4 ----

undefined4 FUN_004185d4(char *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 == '\0') {
    return 0;
  }
  piVar2 = (int *)(PTR_DAT_00480358 + -0x3cc);
  do {
    if (*piVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_00436284();
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0);
  return 1;
}

// ---- FUN_0041864c @ 0041864c ----

void FUN_0041864c(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_s3;
  undefined1 *local_302c;
  undefined4 local_3028;
  undefined1 auStack_3024 [4096];
  undefined1 auStack_2024 [4096];
  undefined1 auStack_1024 [4096];
  int local_24;
  
  puVar2 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  (*(code *)PTR_FUN_004802e0)();
  FUN_004275d4(0xf,PTR_s_lt_target_004802b4 + -0x594);
  iVar3 = 0;
  do {
    iVar6 = iVar3 + 1;
    (*(code *)PTR_FUN_004802fc)(iVar3);
    puVar1 = PTR_s_lt_target_004802b4;
    iVar3 = iVar6;
  } while (iVar6 != 0x400);
  FUN_00431d18(auStack_3024,0x1000,PTR_s_lt_target_004802b4 + 0x9b4,PTR_004802a0 + -0x6974);
  iVar3 = (*(code *)PTR_FUN_004803c4)(PTR_LAB_004802f4 + 0x40d0,auStack_2024,0xfff);
  if (0 < iVar3) {
    auStack_2024[iVar3] = 0;
    unaff_s3 = FUN_00427504(0x80);
    if (unaff_s3 < 0) goto LAB_004187b4;
    FUN_00431d18(auStack_1024,0x1000,puVar1 + 0x9b4,auStack_3024);
    puVar4 = (undefined1 *)FUN_004365f0(auStack_1024,0x2f);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0;
    }
    FUN_00427598(unaff_s3,auStack_1024,0x240);
    goto LAB_004187b4;
  }
LAB_0041871c:
  uVar5 = 0;
  if (local_24 == *(int *)puVar2) {
    do {
      iVar3 = (*(code *)PTR_FUN_00480350)(uVar5);
      do {
        if (0 < iVar3) {
          param_1 = iVar3;
        }
LAB_004187b4:
        do {
          (*(code *)PTR_FUN_00480344)(0x1e);
          iVar3 = (*(code *)PTR_FUN_00480444)(auStack_3024,0);
          if (iVar3 != 0) {
            FUN_00416fd0(auStack_2024,auStack_3024);
          }
          if (-1 < unaff_s3) {
            do {
              iVar3 = (*(code *)PTR_FUN_004803f4)(unaff_s3,auStack_1024,0x1000);
            } while (0 < iVar3);
            iVar3 = (*(code *)PTR_FUN_00480444)(auStack_3024,0);
            if (iVar3 != 0) {
              FUN_00416fd0(auStack_2024,auStack_3024);
            }
          }
          iVar3 = FUN_0042f788(param_1,0);
        } while (iVar3 == 0);
        iVar3 = (*(code *)PTR_FUN_00480444)(auStack_3024,1);
        if (iVar3 != 0) goto LAB_0041871c;
        iVar3 = FUN_0042ed84();
      } while (iVar3 != 0);
      local_3028 = 0;
      local_302c = auStack_3024;
      FUN_0042ea48(auStack_3024,&local_302c);
      uVar5 = 1;
    } while (local_24 == *(int *)puVar2);
  }
  FUN_00426fe0();
}

// ---- FUN_004188c8 @ 004188c8 ----

void FUN_004188c8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042ed84();
  if ((iVar1 < 1) && (iVar1 != -1)) {
    FUN_0041864c(param_1);
  }
  return;
}

// ---- FUN_0041891c @ 0041891c ----

void FUN_0041891c(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_54 [64];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  FUN_00431d18(auStack_54,0x40,PTR_s_lt_target_004802b4 + -0x1238,param_1);
  iVar2 = (*(code *)PTR_FUN_004803c4)(auStack_54,param_2,0x7f);
  if (0 < iVar2) {
    *(undefined1 *)(param_2 + iVar2) = 0;
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_004189c4 @ 004189c4 ----

int FUN_004189c4(undefined4 param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_54 [64];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  FUN_00431d18(auStack_54,0x40,PTR_s_lt_target_004802b4 + -0x1228,param_1);
  iVar2 = (*(code *)PTR_FUN_004803c4)(auStack_54,param_2,0xfff);
  if (iVar2 < 1) {
    *param_2 = 0;
    iVar2 = 0;
  }
  else {
    param_2[iVar2] = 0;
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar2;
}

// ---- FUN_00418a78 @ 00418a78 ----

void FUN_00418a78(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_202c [4096];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar2 = (*(code *)PTR_FUN_004805d0)();
  if ((1 < iVar2) && (iVar3 = (*(code *)PTR_FUN_004805c4)(), iVar2 != iVar3)) {
    FUN_0042f788(-iVar2,9);
  }
  FUN_004176cc(param_1);
  iVar2 = FUN_004189c4(param_1,local_202c);
  if ((iVar2 != 0) && (local_202c[0] != '\0')) {
    iVar2 = FUN_0041610c(param_1);
    iVar3 = 9;
    while ((iVar3 = iVar3 + -1, 1 < iVar2 && (iVar3 != 0))) {
      iVar4 = FUN_004189c4(iVar2,auStack_102c);
      if ((iVar4 != 0) && (iVar4 = FUN_00436284(auStack_102c,local_202c), iVar4 == 0)) {
        FUN_004176cc(iVar2);
        FUN_0041801c(iVar2);
      }
      iVar2 = FUN_0041610c(iVar2);
    }
  }
  if (local_2c == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_00418c1c @ 00418c1c ----

void FUN_00418c1c(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  code *pcVar13;
  int local_50ac [4096];
  undefined1 auStack_10ac [128];
  char local_102c [4096];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  FUN_00418a78();
  puVar1 = PTR_s_lt_target_004802b4;
  local_50ac[0] = param_1;
  piVar9 = local_50ac;
  pcVar12 = (code *)(PTR_LAB_004804dc + 0x76cc);
  iVar10 = 1;
  iVar11 = 0;
  pcVar13 = (code *)(PTR_LAB_004804dc + 0x478c);
  do {
    iVar8 = *piVar9;
    iVar11 = iVar11 + 1;
    if (0 < iVar8) {
      (*pcVar12)(iVar8);
      FUN_00431d18(auStack_10ac,0x80,puVar1 + -0x1218,iVar8,iVar8);
      iVar4 = (*pcVar13)(auStack_10ac,local_102c,0x1000);
      if (0 < iVar4) {
        pcVar7 = local_102c;
        while (pcVar3 = pcVar7, *pcVar7 != '\0') {
          do {
            pcVar7 = pcVar3;
            uVar5 = (int)*pcVar7 - 9;
            if (0x17 < (uVar5 & 0xff)) {
              if (*pcVar7 == 0) goto LAB_00418db4;
              break;
            }
            pcVar3 = pcVar7 + 1;
          } while ((0x800013U >> (uVar5 & 0x1f) & 1) != 0);
          iVar6 = FUN_00435300();
          iVar4 = iVar10;
          if (((1 < iVar6) && (iVar8 != iVar6)) && (iVar10 < 0x1000)) {
            iVar4 = iVar10 + 1;
            local_50ac[iVar10] = iVar6;
          }
          while ((uVar5 = (int)*pcVar7 - 9, iVar10 = iVar4, *pcVar7 != 0 &&
                 ((0x17 < (uVar5 & 0xff) || ((0x800013U >> (uVar5 & 0x1f) & 1) == 0))))) {
            pcVar7 = pcVar7 + 1;
          }
        }
      }
    }
LAB_00418db4:
    piVar9 = piVar9 + 1;
    if (iVar10 <= iVar11) {
      if (local_2c == *(int *)puVar2) {
        return;
      }
      FUN_00426fe0();
    }
  } while( true );
}

// ---- FUN_00418e0c @ 00418e0c ----

int FUN_00418e0c(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined1 auStack_1064 [64];
  char local_1024 [4096];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00417f80(param_2);
  if (iVar2 != 0) {
    FUN_00431d18(auStack_1064,0x40,PTR_s_lt_target_004802b4 + -0x11fc,param_1);
    iVar3 = FUN_004273b8(auStack_1064,0);
    iVar7 = 0;
    if (-1 < iVar3) {
      do {
        iVar4 = (*(code *)PTR_FUN_004803f4)(iVar3,local_1024,0x80);
        if (iVar4 < 1) break;
        iVar5 = 0;
        pcVar6 = local_1024;
        do {
          if (*pcVar6 == '\n') {
            iVar7 = iVar7 + 1;
          }
          iVar5 = iVar5 + 1;
          pcVar6 = local_1024 + iVar5;
        } while (iVar4 != iVar5);
      } while (iVar7 < 2);
      (*(code *)PTR_FUN_004802fc)();
      if (iVar7 != 0) goto LAB_00418e68;
    }
    iVar2 = FUN_004189c4(param_1,local_1024);
    if (iVar2 != 0) {
      iVar2 = FUN_00417ec4(local_1024);
      goto LAB_00418e68;
    }
  }
  iVar2 = 0;
LAB_00418e68:
  if (local_24 == *(int *)puVar1) {
    return iVar2;
  }
  FUN_00426fe0();
}

// ---- FUN_00418f90 @ 00418f90 ----

uint FUN_00418f90(int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined *puVar14;
  char local_30ec [64];
  undefined1 auStack_30ac [128];
  char local_302c [4096];
  char local_202c [4096];
  char local_102c [4096];
  int local_2c;
  
  puVar4 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar7 = FUN_00413b78();
  if ((iVar7 != 0) || (iVar7 = (*(code *)PTR_FUN_00480578)(), param_1 == iVar7)) goto LAB_00418ff0;
  local_302c[0] = '\0';
  local_30ec[0] = '\0';
  local_202c[0] = '\0';
  FUN_004189c4(param_1,local_302c);
  FUN_00415414(param_1,local_30ec,0x40);
  FUN_00415520(param_1,local_202c,0x1000);
  if ((local_302c[0] != '\0') && (iVar7 = FUN_00414608(local_302c), iVar7 != 0)) {
    uVar8 = 0;
    goto LAB_00418ff4;
  }
  if (((local_202c[0] == '\0') || (iVar7 = FUN_0041625c(param_1), iVar7 != 0)) ||
     (iVar7 = FUN_004164bc(param_1,local_202c), iVar7 == 0)) {
    if (((local_30ec[0] == '\0') || (iVar7 = FUN_00417f80(local_30ec), iVar7 == 0)) ||
       (iVar7 = FUN_00418e0c(param_1,local_30ec), iVar7 == 0)) {
      cVar6 = local_302c[0];
      cVar5 = local_30ec[0];
      if (local_30ec[0] == '\0') {
        if (local_302c[0] != '\0') goto LAB_004191c8;
LAB_00419724:
        puVar14 = PTR_DAT_00480358;
        iVar7 = FUN_00414464(local_30ec,PTR_DAT_00480358 + 0x164);
        uVar8 = 1;
        if (iVar7 == 0) {
          uVar8 = FUN_00414464(local_302c,puVar14 + 0x164);
          uVar8 = uVar8 & 1;
        }
        iVar7 = FUN_00414464(local_30ec,puVar14 + 0x164);
        if ((iVar7 == 0) && (iVar7 = FUN_00414464(local_302c,puVar14 + 0x164), iVar7 == 0)) {
          FUN_00414464(local_202c,puVar14 + 0x164);
        }
        puVar14 = PTR_DAT_00480358;
        iVar7 = FUN_00414464(local_30ec,PTR_DAT_00480358 + 0x140);
        if (iVar7 == 0) {
          FUN_00414464(local_302c,puVar14 + 0x140);
        }
        iVar7 = FUN_0041610c(param_1);
        iVar10 = FUN_004185d4(local_30ec);
        if ((iVar10 == 0) || (iVar10 = FUN_00417894(local_30ec,local_302c), iVar10 == 0)) {
          bVar1 = iVar7 == 1;
          bVar2 = false;
        }
        else {
          bVar2 = true;
          bVar1 = true;
        }
        uVar13 = 0;
        if (local_302c[0] != '\0') {
          uVar11 = FUN_0043648c(local_302c);
          uVar13 = FUN_00414080(local_302c,uVar11);
          uVar13 = uVar13 & 1;
        }
        if (bVar1) {
          if (uVar8 == 0) goto LAB_00418ff0;
LAB_0041986c:
          if ((uVar13 != 0) && (local_302c[0] != '\0')) {
            iVar7 = FUN_00417ec4(local_302c);
            if (iVar7 == 0) goto LAB_00418ff0;
LAB_004192fc:
            if (((local_302c[0] != '\0') && (iVar7 = FUN_00417ec4(local_302c), iVar7 == 0)) &&
               (uVar8 = 0, bVar2)) goto LAB_00418ff4;
          }
        }
        else {
          if (uVar8 != 0) goto LAB_0041986c;
          if (uVar13 != 0) goto LAB_004192fc;
        }
        if (((local_30ec[0] != '\0') && (iVar7 = FUN_00417f80(local_30ec), iVar7 != 0)) &&
           (iVar7 = FUN_00418e0c(param_1,local_30ec), iVar7 != 0)) {
          uVar13 = 1;
          goto LAB_004190e8;
        }
        puVar14 = PTR_s_lt_target_004802b4;
        if (local_302c[0] != '\0') {
          iVar7 = FUN_00436a90(local_302c,PTR_s_lt_target_004802b4 + -0x188c);
          puVar3 = PTR_s_lt_target_004802b4;
          if (((iVar7 != 0) ||
              (iVar7 = FUN_00436a90(local_302c,PTR_s_lt_target_004802b4 + -0x1270), iVar7 != 0)) ||
             (iVar7 = FUN_00417ec4(local_302c), iVar7 != 0)) {
LAB_004192ac:
            uVar13 = 0;
            goto LAB_004190e8;
          }
          if (local_302c[0] != '\0') {
            FUN_00435f28(auStack_30ac,0,0x80);
            FUN_00435f28(local_102c,0,0x80);
            uVar11 = FUN_00439358();
            iVar7 = FUN_0041891c(uVar11,auStack_30ac);
            if (((0 < iVar7) && (iVar7 = FUN_0041891c(param_1,local_102c), 0 < iVar7)) &&
               (iVar7 = FUN_00436284(auStack_30ac,local_102c), iVar7 != 0)) {
              iVar7 = FUN_00436a90(local_302c,puVar14 + -0x188c);
              if ((iVar7 != 0) || (iVar7 = FUN_00436a90(local_302c,puVar3 + -0x1270), iVar7 != 0))
              goto LAB_004192ac;
              iVar7 = FUN_00417ec4(local_302c);
              if (iVar7 != 0) {
                uVar13 = 0;
                goto LAB_004190e8;
              }
            }
          }
        }
        FUN_00431d18(auStack_30ac,0x40,PTR_s_lt_target_004802b4 + -0x1174,param_1);
        iVar7 = FUN_0041478c(auStack_30ac,local_102c,0x1000);
        puVar14 = PTR_s_lt_target_004802b4 + -0x1160;
        iVar10 = 0;
        while (iVar12 = iVar10, iVar10 < iVar7) {
          do {
            if (local_102c[iVar12] == '\0') break;
            iVar12 = iVar12 + 1;
          } while (iVar7 != iVar12);
          if ((0xb < iVar12 - iVar10) &&
             (iVar10 = FUN_00403988(local_102c + iVar10,iVar12 - iVar10,puVar14), iVar10 != -1)) {
            uVar13 = 0;
            goto LAB_004190e8;
          }
          iVar10 = iVar12 + 1;
        }
      }
      else {
        iVar7 = FUN_00417f80(local_30ec);
        if (iVar7 == 0) {
          if (cVar6 != '\0') goto LAB_004191c8;
LAB_00419548:
          iVar7 = FUN_004185d4(local_30ec);
          if ((((((iVar7 == 0) || (iVar7 = FUN_00417894(local_30ec,local_302c), iVar7 == 0)) &&
                (iVar7 = FUN_00436284(local_30ec,PTR_s_lt_target_004802b4 + -0x1244), iVar7 != 0))
               && ((iVar7 = FUN_00436284(local_30ec,PTR_s_lt_target_004802b4 + 0x118c), iVar7 != 0
                   && (iVar7 = FUN_00436284(local_30ec,PTR_s_lt_target_004802b4 + -0x11d4),
                      iVar7 != 0)))) &&
              ((iVar7 = FUN_00436284(local_30ec,PTR_s_lt_target_004802b4 + -0x123c), iVar7 != 0 &&
               ((iVar7 = FUN_00436284(local_30ec,PTR_s_lt_target_004802b4 + -0x11cc), iVar7 != 0 &&
                (iVar7 = FUN_00436284(local_30ec,PTR_s_lt_target_004802b4 + -0x11c4), iVar7 != 0))))
              )) && (iVar7 = FUN_00436284(local_30ec,PTR_s_lt_target_004802b4 + -0x594), iVar7 != 0)
             ) {
            if (cVar6 != '\0') goto LAB_00419644;
            goto LAB_00419724;
          }
        }
        else {
          if (cVar6 == '\0') goto LAB_00418ff0;
LAB_004191c8:
          iVar7 = FUN_004365f0(local_302c,0x2f);
          pcVar9 = (char *)(iVar7 + 1);
          if (iVar7 == 0) {
            pcVar9 = local_302c;
          }
          iVar7 = FUN_0043652c(pcVar9,PTR_s_lt_target_004802b4 + -0x11ec,5);
          if (((iVar7 == 0) ||
              (iVar7 = FUN_00436284(pcVar9,PTR_s_lt_target_004802b4 + -0x11e4), iVar7 == 0)) ||
             (iVar7 = FUN_00436284(pcVar9,PTR_s_lt_target_004802b4 + -0x11dc), iVar7 == 0)) {
            if ((local_202c[0] == '\0') ||
               (pcVar9 = (char *)FUN_00436118(local_202c,0x20), pcVar9 == (char *)0x0))
            goto LAB_00418ff0;
            for (; (*pcVar9 == ' ' || (*pcVar9 == '\t')); pcVar9 = pcVar9 + 1) {
            }
            iVar7 = FUN_00417ec4(pcVar9);
            if ((iVar7 == 0) && (iVar7 = FUN_00414464(pcVar9,PTR_DAT_00480358 + 0x164), iVar7 == 0))
            goto LAB_00418ff0;
            goto LAB_004192ac;
          }
          if (cVar5 != '\0') goto LAB_00419548;
LAB_00419644:
          iVar7 = FUN_00436a90(local_302c,PTR_s_lt_target_004802b4 + -0x11b8);
          if ((((((iVar7 == 0) &&
                 (iVar7 = FUN_00436a90(local_302c,PTR_s_lt_target_004802b4 + -0x11a8), iVar7 == 0))
                && (iVar7 = FUN_00436a90(local_302c,PTR_s_lt_target_004802b4 + -0x11bc), iVar7 == 0)
                ) && ((iVar7 = FUN_00436a90(local_302c,PTR_s_lt_target_004802b4 + -0x11ac),
                      iVar7 == 0 &&
                      (iVar7 = FUN_00436a90(local_302c,PTR_s_lt_target_004802b4 + -0x119c),
                      iVar7 == 0)))) &&
              (iVar7 = FUN_00436a90(local_302c,PTR_s_lt_target_004802b4 + -0x11a0), iVar7 == 0)) &&
             ((iVar7 = FUN_00436a90(local_302c,PTR_s_lt_target_004802b4 + -0x1190), iVar7 == 0 &&
              (iVar7 = FUN_00436a90(local_302c,PTR_s_lt_target_004802b4 + -0x1180), iVar7 == 0))))
          goto LAB_00419724;
        }
      }
LAB_00418ff0:
      uVar8 = 0;
      goto LAB_00418ff4;
    }
    uVar13 = 1;
  }
  else {
    FUN_004180c4(param_1);
    uVar13 = 1;
  }
LAB_004190e8:
  if (local_302c[0] == '\0') {
    uVar8 = 0;
    if ((local_30ec[0] != '\0') &&
       (iVar7 = FUN_00414464(local_30ec,PTR_DAT_00480358 + 0x164), iVar7 != 0)) {
      uVar8 = FUN_004185d4(local_30ec);
      uVar8 = uVar8 ^ 1;
    }
  }
  else {
    uVar8 = FUN_00417ec4(local_302c);
  }
  iVar7 = FUN_004185d4(local_30ec);
  if (((iVar7 == 0) || (iVar7 = FUN_00417894(local_30ec,local_302c), iVar7 == 0)) ||
     (iVar7 = FUN_00417ec4(local_302c), iVar7 != 0)) {
    uVar8 = uVar8 | uVar13;
  }
  else {
    uVar8 = 0;
  }
LAB_00418ff4:
  if (local_2c == *(int *)puVar4) {
    return uVar8;
  }
  FUN_00426fe0();
}

// ---- FUN_0041995c @ 0041995c ----

void FUN_0041995c(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  char local_1014 [4096];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_004189c4(param_1,local_1014);
  if (((iVar2 != 0) && (local_1014[0] != '\0')) && (iVar2 = FUN_00417ec4(local_1014), iVar2 != 0)) {
    FUN_00415270(local_1014);
    FUN_004396a8(local_1014);
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00419a10 @ 00419a10 ----

void FUN_00419a10(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  code *pcVar7;
  code *pcVar8;
  undefined1 auStack_14ac [10];
  undefined1 auStack_14a2 [118];
  undefined1 auStack_142c [1024];
  undefined1 auStack_102c [4096];
  undefined4 local_2c;
  
  local_2c = *(undefined4 *)PTR_DAT_004802c4;
  puVar6 = PTR_s_lt_target_004802b4 + -0x1148;
  pcVar7 = (code *)(PTR_LAB_004805c8 + -0x763c);
  iVar4 = -1;
  do {
    do {
      iVar5 = iVar4;
      FUN_004396e4(50000);
      iVar2 = FUN_004312f0(PTR_s_lt_target_004802b4 + -0x1154,PTR_LAB_004802f4 + 0x47f8);
      iVar4 = iVar5;
    } while (iVar2 == 0);
    do {
      iVar3 = FUN_00431048(auStack_14ac,0x80,iVar2);
      if (iVar3 == 0) {
        iVar3 = -1;
        goto LAB_00419af0;
      }
      iVar3 = FUN_0043652c(auStack_14ac,puVar6,10);
    } while (iVar3 != 0);
    iVar3 = FUN_004353b8(auStack_14a2);
LAB_00419af0:
    FUN_00430c90(iVar2);
    if ((((-1 < iVar3) && (iVar4 = iVar3, -1 < iVar5)) && ((iVar3 - iVar5) - 4U < 0x1f1)) &&
       (iVar2 = FUN_00426a54(PTR_LAB_004802f4 + 0x4174), iVar2 != 0)) {
      while (iVar4 = FUN_00426ad4(iVar2), iVar4 != 0) {
        if ((((((byte)(*(char *)(iVar4 + 0x13) - 0x31U) < 9) &&
              (iVar4 = FUN_00435300(iVar4 + 0x13), 1 < iVar4)) &&
             ((iVar5 = FUN_00439358(), iVar4 != iVar5 &&
              ((iVar5 = FUN_00439388(), iVar4 != iVar5 &&
               (iVar5 = (*pcVar7)(iVar4,auStack_102c), iVar5 != 0)))))) &&
            (iVar5 = FUN_00414608(auStack_102c), iVar5 == 0)) &&
           (iVar5 = FUN_00415520(iVar4,auStack_142c,0x400), puVar1 = PTR_DAT_00480358, iVar5 != 0))
        {
          pcVar8 = (code *)(PTR_LAB_004804dc + 0x4464);
          iVar5 = FUN_00414464(auStack_142c,PTR_DAT_00480358 + 0x164);
          if ((iVar5 != 0) || (iVar5 = (*pcVar8)(auStack_102c,puVar1 + 0x164), iVar5 != 0)) {
            iVar5 = FUN_0041625c(iVar4);
            if ((iVar5 == 0) && (iVar5 = FUN_004164bc(iVar4,auStack_142c), iVar5 != 0)) {
              FUN_004180c4(iVar4);
            }
            FUN_0041995c(iVar4);
            FUN_00418a78(iVar4);
            FUN_0041801c(iVar4);
          }
        }
      }
      FUN_00426a00(iVar2);
      iVar4 = iVar3;
    }
  } while( true );
}

// ---- FUN_00419ce4 @ 00419ce4 ----

void FUN_00419ce4(void)

{
  undefined *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  code *pcVar8;
  char *local_268;
  undefined1 auStack_264 [64];
  char local_224 [512];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar3 = FUN_004312f0(PTR_s_lt_target_004802b4 + -0x113c,PTR_LAB_004802f4 + 0x47f8);
  if (iVar3 != 0) {
    pcVar7 = (code *)(PTR_LAB_004804dc + 0x3bc8);
    pcVar8 = (code *)(PTR_LAB_004804dc + 0x5414);
LAB_00419d5c:
    iVar4 = FUN_00431048(local_224,0x200,iVar3);
    if (iVar4 != 0) {
      piVar6 = (int *)(PTR_DAT_00480358 + -0x410);
      do {
        if (*piVar6 == 0) goto LAB_00419d5c;
        iVar4 = FUN_00436a90(local_224);
        piVar6 = piVar6 + 1;
        pcVar2 = local_224;
      } while (iVar4 == 0);
      do {
        while( true ) {
          local_268 = pcVar2;
          if (*local_268 == 0) goto LAB_00419d5c;
          if (((int)*local_268 - 0x30U & 0xff) < 10) break;
          pcVar2 = local_268 + 1;
        }
        iVar4 = FUN_0043568c(local_268,&local_268,10);
        pcVar2 = local_268;
      } while ((((0xfffd < iVar4 - 2U) || (iVar5 = (*pcVar7)(iVar4), pcVar2 = local_268, iVar5 != 0)
                ) || (iVar5 = (*pcVar8)(), pcVar2 = local_268, iVar5 == 0)) ||
              ((iVar5 = FUN_00417f80(auStack_264), pcVar2 = local_268, iVar5 == 0 ||
               (iVar5 = FUN_00418e0c(iVar4,auStack_264), pcVar2 = local_268, iVar5 == 0))));
      FUN_0041995c(iVar4);
      FUN_00418c1c(iVar4);
      FUN_0041801c(iVar4);
      goto LAB_00419d5c;
    }
    FUN_00430c90(iVar3);
  }
  if (local_24 == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_00419efc @ 00419efc ----
void FUN_00419efc(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint local_2c;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  int local_24;
  
  puVar2 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  uVar3 = FUN_004390bc(0);
  iVar4 = FUN_00439358();
  uVar5 = FUN_0040575c();
  local_2c = iVar4 << 0x10 ^ uVar5 ^ uVar3;
  iVar4 = FUN_004273b8(PTR_LAB_004802f4 + 0x4114,0);
  if (-1 < iVar4) {
    iVar6 = FUN_00439474(iVar4,&local_28,4);
    if (iVar6 == 4) {
      local_2c = local_2c ^
                 ((uint)local_28 << 0x18 | (uint)local_27 << 0x10 | (uint)local_25 |
                 (uint)local_26 << 8);
    }
    FUN_004391e0(iVar4);
  }
  puVar1 = PTR_s_lt_target_004802b4;
  iVar4 = 0;
  do {
    uVar3 = FUN_0042e7f4(&local_2c);
    puVar7 = (undefined1 *)(param_1 + iVar4);
    iVar4 = iVar4 + 1;
    *puVar7 = puVar1[uVar3 % 0x24 + 0x26a0];
  } while (iVar4 != 0x17);
  iVar4 = *(int *)puVar2;
  *(undefined1 *)(param_1 + 0x17) = 0;
  if (local_24 == iVar4) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0041a090 @ 0041a090 ----

void FUN_0041a090(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042ed84();
  if (iVar1 == 0) {
    iVar1 = FUN_004273b8(PTR_LAB_004802f4 + 0x3fe0,2);
    if (iVar1 != -1) {
      FUN_00439250(iVar1,0);
      FUN_00439250(iVar1,1);
      FUN_00439250(iVar1,2);
      if (2 < iVar1) {
        FUN_004391e0(iVar1);
      }
    }
    FUN_0042e848(param_1,PTR_s_lt_target_004802b4 + -0x171c,PTR_s_lt_target_004802b4 + -0x1128,
                 PTR_DAT_00480358 + 0x5580,0);
    iVar1 = FUN_00439144(0);
  }
  if (0 < iVar1) {
    FUN_0042f3b4(iVar1,0,1);
    return;
  }
  return;
}

// ---- FUN_0041a1ac @ 0041a1ac ----

void FUN_0041a1ac(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (-1 < param_1) {
    iVar1 = FUN_0042a018(0x1148,param_1,9,0,0);
    if (iVar1 == 0) goto LAB_0041a1e4;
    piVar2 = (int *)FUN_004270d0();
    if (*piVar2 == 3) {
      return;
    }
  }
  FUN_0042f788(param_2,9);
LAB_0041a1e4:
  FUN_00414fbc(param_2);
  return;
}

// ---- FUN_0041a250 @ 0041a250 ----

void FUN_0041a250(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  char *pcVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined *puVar21;
  uint uVar22;
  char *unaff_s1;
  uint uVar23;
  char *unaff_s3;
  undefined *unaff_s4;
  int unaff_s5;
  int unaff_s7;
  uint local_41ac;
  char *local_419c;
  char *local_4188;
  char local_416c [8192];
  undefined1 auStack_216c [64];
  undefined1 auStack_212c [256];
  undefined1 auStack_202c [4096];
  char local_102c [4096];
  int local_2c;
  
  puVar5 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  FUN_00439570(0,0);
  iVar9 = FUN_004312f0(PTR_s_lt_target_004802b4 + -0x1114,PTR_s_lt_target_004802b4 + -0x1118);
  if (iVar9 != 0) {
    FUN_0043162c(0x30,iVar9);
    FUN_00430c90(iVar9);
  }
  iVar9 = 0;
  uVar10 = FUN_00439358();
  FUN_00429de4(0,uVar10,0);
  puVar6 = PTR_LAB_004802f4;
  iVar11 = FUN_00426a54(PTR_LAB_004802f4 + 0x4174);
  if (iVar11 != 0) {
    unaff_s1 = (char *)0x800;
    unaff_s3 = PTR_DAT_00480358 + 0x6688;
    while ((iVar12 = FUN_00426ad4(iVar11), iVar12 != 0 && (iVar9 != 0x800))) {
      if ((byte)(*(char *)(iVar12 + 0x13) - 0x30U) < 10) {
        uVar10 = FUN_00435300(iVar12 + 0x13);
        iVar9 = iVar9 + 1;
        *(undefined4 *)unaff_s3 = uVar10;
        unaff_s3 = unaff_s3 + 4;
      }
    }
    FUN_00426a00(iVar11);
  }
  puVar8 = PTR_DAT_00480358;
  puVar7 = PTR_LAB_004802f4;
  puVar4 = PTR_004802a0;
  bVar1 = true;
  puVar13 = PTR_LAB_004802f4 + 0x47f8;
  local_41ac = 0;
  puVar14 = PTR_DAT_00480358 + 0x6688;
  do {
    do {
      do {
        FUN_004396e4(200000);
        iVar11 = *(int *)(puVar4 + -0x7978);
      } while (iVar11 == 0);
      if (*(int *)(iVar11 + 0x24) != 0) {
        uVar10 = 0;
        if (local_2c == *(int *)puVar5) goto LAB_0041a64c;
LAB_0041a430:
        FUN_00426fe0();
      }
      uVar10 = FUN_00439358();
      *(undefined4 *)(iVar11 + (int)param_1 * 4 + 4) = uVar10;
      iVar11 = FUN_00426a54(puVar6 + 0x4174);
    } while (iVar11 == 0);
    unaff_s3 = local_416c;
    unaff_s7 = 0;
    pcVar16 = unaff_s3;
    while ((iVar12 = FUN_00426ad4(iVar11), iVar12 != 0 && (unaff_s7 != 0x800))) {
      if ((byte)(*(char *)(iVar12 + 0x13) - 0x30U) < 10) {
        uVar10 = FUN_00435300(iVar12 + 0x13);
        unaff_s7 = unaff_s7 + 1;
        *(undefined4 *)pcVar16 = uVar10;
        pcVar16 = pcVar16 + 4;
      }
    }
    FUN_00426a00(iVar11);
    unaff_s4 = (undefined *)**(undefined4 **)(puVar4 + -0x7978);
    unaff_s1 = (char *)0x0;
    if (1 < (int)unaff_s4) {
      iVar11 = FUN_0042f788(unaff_s4,0);
      unaff_s1 = (char *)(uint)(iVar11 != 0);
    }
    pcVar16 = (char *)0x0;
    unaff_s5 = 6;
    do {
      local_4188 = unaff_s3;
      if (((param_1 != pcVar16) &&
          (iVar11 = *(int *)(*(int *)(puVar4 + -0x7978) + (int)pcVar16 * 4 + 4), 1 < iVar11)) &&
         (iVar11 = FUN_0042f788(iVar11,0), iVar11 != 0)) goto LAB_0041a568;
      pcVar16 = pcVar16 + 1;
    } while (pcVar16 != (char *)0x6);
    if (unaff_s1 == (char *)0x0) goto LAB_0041a7ec;
LAB_0041a568:
    unaff_s5 = 0;
    local_419c = (char *)0x0;
LAB_0041a570:
    if (unaff_s7 != unaff_s5) goto LAB_0041a654;
    if ((local_419c != (char *)0x0) && (param_4 != 0)) {
      if (unaff_s1 == (char *)0x0) {
        puVar21 = PTR_s_lt_target_004802b4 + -0x1120;
      }
      else {
        puVar21 = PTR_s_lt_target_004802b4 + -0x1124;
      }
      FUN_00431458(*(undefined4 *)PTR_PTR_004805e8,PTR_s_lt_target_004802b4 + -0x10f8,param_1,
                   puVar21);
    }
    if (unaff_s1 != (char *)0x0) {
      FUN_004396e4(100000);
      iVar11 = FUN_0042f788(unaff_s4,0);
      if ((iVar11 == 0) || (iVar11 = FUN_00439168(param_3,1), iVar11 != 0)) goto LAB_0041a7ec;
      iVar11 = FUN_0042ed84();
      if (iVar11 != 0) {
        if ((0 < iVar11) && (*(int **)(puVar4 + -0x7978) != (int *)0x0)) {
          **(int **)(puVar4 + -0x7978) = iVar11;
        }
        goto LAB_0041a7ec;
      }
      FUN_004395ac();
      FUN_0042e848(param_3,param_3,0);
      goto LAB_0041a634;
    }
LAB_0041a7ec:
    unaff_s3 = (char *)0x0;
    iVar9 = 6;
    do {
      if (param_1 != unaff_s3) {
        unaff_s1 = (char *)((int)unaff_s3 * 4);
        iVar11 = *(int *)(unaff_s1 + *(int *)(puVar4 + -0x7978) + 4);
        if (((1 < iVar11) && (iVar12 = FUN_0042f788(iVar11,0), iVar12 != 0)) &&
           ((int)param_1 < (int)unaff_s3)) {
          FUN_004396e4(150000);
          iVar11 = FUN_0042f788(iVar11,0);
          if (iVar11 != 0) {
            iVar11 = FUN_0042ed84();
            if (iVar11 == 0) goto code_r0x0041a86c;
            if ((0 < iVar11) && (*(int *)(puVar4 + -0x7978) != 0)) {
              *(int *)(unaff_s1 + *(int *)(puVar4 + -0x7978) + 4) = iVar11;
            }
          }
        }
      }
      unaff_s3 = unaff_s3 + 1;
    } while (unaff_s3 != (char *)0x6);
    iVar9 = FUN_004312f0(PTR_s_lt_target_004802b4 + -0x10c0,puVar13);
    uVar22 = 0;
    if (iVar9 != 0) {
      uVar22 = 0x811c9dc5;
      unaff_s1 = local_102c;
      unaff_s3 = (char *)0x1000193;
      while (iVar11 = FUN_00431714(unaff_s1,1,0x1000,iVar9), iVar11 != 0) {
        iVar12 = 0;
        do {
          pcVar16 = unaff_s1 + iVar12;
          iVar12 = iVar12 + 1;
          uVar22 = ((int)*pcVar16 ^ uVar22) * 0x1000193;
        } while (iVar12 != iVar11);
      }
      FUN_00430c90(iVar9);
    }
    if (bVar1) goto LAB_0041a94c;
    if (((local_41ac != uVar22) && (*(int *)(puVar4 + -0x7978) != 0)) &&
       (*(uint *)(*(int *)(puVar4 + -0x7978) + 0x20) != uVar22)) {
      unaff_s5 = FUN_00426a54(puVar6 + 0x4174,local_4188);
      if (unaff_s5 != 0) {
        pcVar16 = (char *)FUN_00439358();
        local_419c = (char *)FUN_00439388();
LAB_0041aa08:
        iVar9 = FUN_00426ad4(unaff_s5);
        if (iVar9 != 0) {
          if ((byte)(*(char *)(iVar9 + 0x13) - 0x30U) < 10) {
            unaff_s1 = (char *)FUN_00435300(iVar9 + 0x13);
            if (((1 < (int)unaff_s1) && (pcVar16 != unaff_s1)) &&
               (iVar11 = *(int *)(puVar4 + -0x7978), local_419c != unaff_s1)) {
              puVar17 = (uint *)(iVar11 + 4);
              do {
                if ((iVar11 != 0) && (unaff_s1 == (char *)*puVar17)) goto LAB_0041aa08;
                puVar17 = puVar17 + 1;
              } while ((uint *)(iVar11 + 0x1c) != puVar17);
              FUN_00431d18(auStack_202c,0x1000,PTR_s_lt_target_004802b4 + -0x10a8,iVar9 + 0x13);
              iVar9 = FUN_004394c8(auStack_202c,local_102c,0xfff);
              if (0 < iVar9) {
                local_102c[iVar9] = '\0';
                FUN_00431d18(auStack_216c,0x40,PTR_s_lt_target_004802b4 + -0x185c,unaff_s1);
                unaff_s3 = (char *)FUN_004312f0(auStack_216c,puVar7 + 0x47f8);
                unaff_s4 = PTR_LAB_004804dc + 0x7e60;
                if (unaff_s3 == (char *)0x0) {
LAB_0041abb8:
                  uVar23 = 0;
                }
                else {
                  FUN_00435f28(auStack_212c,0,0x100);
                  iVar9 = FUN_00431048(auStack_212c,0x100,unaff_s3);
                  if (iVar9 != 0) {
                    iVar9 = FUN_004362e8(auStack_212c,PTR_LAB_004802f4 + 0x42bc);
                    auStack_212c[iVar9] = 0;
                  }
                  FUN_00430c90(unaff_s3);
                  unaff_s3 = (char *)FUN_00436414(auStack_212c);
                  if (unaff_s3 == (char *)0x0) goto LAB_0041abb8;
                  uVar23 = FUN_00417e60(unaff_s3);
                  if ((*unaff_s3 == '[') &&
                     (iVar9 = FUN_0043648c(unaff_s3), unaff_s3[iVar9 + -1] == ']')) {
                    uVar18 = FUN_00417e60(local_102c);
                    uVar23 = uVar23 | uVar18;
                  }
                  FUN_00427804(unaff_s3);
                }
                iVar9 = FUN_00417e60(local_102c);
                if (iVar9 != 0 || uVar23 != 0) {
                  FUN_0042f788(unaff_s1,9);
                }
              }
            }
          }
          goto LAB_0041aa08;
        }
        FUN_00426a00(unaff_s5);
      }
LAB_0041a94c:
      if (*(int *)(puVar4 + -0x7978) != 0) {
        *(uint *)(*(int *)(puVar4 + -0x7978) + 0x20) = uVar22;
      }
    }
    FUN_004358a0(puVar14,local_4188,unaff_s7 << 2);
    bVar1 = false;
    iVar9 = unaff_s7;
    local_41ac = uVar22;
  } while( true );
code_r0x0041a86c:
  FUN_004395ac();
  FUN_00431d18(local_102c,0x10,PTR_s_lt_target_004802b4 + -0x10cc,unaff_s3);
  FUN_0042e848(param_2,param_2,local_102c,0);
LAB_0041a634:
  uVar10 = 1;
  if (local_2c != *(int *)puVar5) goto LAB_0041a430;
LAB_0041a64c:
  FUN_00439144(uVar10);
LAB_0041a654:
  puVar21 = *(undefined **)unaff_s3;
  if ((1 < (int)puVar21) && (puVar15 = (undefined *)FUN_00439358(), puVar21 != puVar15)) {
    puVar19 = (undefined4 *)(puVar8 + 0x6688);
    for (iVar11 = 0; iVar11 < iVar9; iVar11 = iVar11 + 1) {
      puVar15 = (undefined *)*puVar19;
      puVar19 = puVar19 + 1;
      if (puVar15 == puVar21) goto LAB_0041a7a0;
    }
    puVar20 = *(undefined4 **)(puVar4 + -0x7978);
    puVar19 = puVar20 + 1;
    do {
      puVar15 = (undefined *)*puVar19;
      puVar19 = puVar19 + 1;
      if (puVar15 == puVar21) {
        bVar3 = 1;
        goto LAB_0041a6b0;
      }
    } while (puVar19 != puVar20 + 7);
    bVar3 = 0;
LAB_0041a6b0:
    bVar2 = true;
    if ((undefined *)*puVar20 != puVar21) {
      bVar2 = (bool)(unaff_s4 == puVar21 | bVar3);
    }
    iVar11 = FUN_0042f788(puVar21,0);
    if (iVar11 == 0) {
      FUN_00431d18(auStack_212c,0x40,PTR_s_lt_target_004802b4 + -0x1228,puVar21);
      iVar11 = FUN_004394c8(auStack_212c,auStack_202c,0xfff);
      if (iVar11 < 1) goto LAB_0041a7a0;
      iVar11 = FUN_004394c8(PTR_LAB_004802f4 + 0x40d0,local_102c,0xfff);
      if (0 < iVar11) {
        local_102c[iVar11] = '\0';
        iVar11 = FUN_00436284(auStack_202c,local_102c);
        if (iVar11 == 0) goto LAB_0041a7a0;
      }
    }
    if (!bVar2) {
      FUN_0042f788(puVar21,9);
      local_419c = (char *)0x1;
    }
  }
LAB_0041a7a0:
  unaff_s5 = unaff_s5 + 1;
  unaff_s3 = unaff_s3 + 4;
  goto LAB_0041a570;
}

// ---- FUN_0041ac5c @ 0041ac5c ----

int FUN_0041ac5c(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_0042e6c4(param_1,2,0);
  if (-1 < iVar2) {
    local_48 = 1;
    FUN_0042e4b8(iVar2,0xffff,4,&local_48,4);
    if (param_1 == 10) {
      local_44 = 0;
      FUN_0042e4b8(iVar2,0x29,0x1a,&local_44,4);
      FUN_00435f28(&local_3e,0,0x1a);
      local_40 = 10;
      local_3e = FUN_0042ad10(param_2);
      uVar4 = 0x1c;
    }
    else {
      local_3e = 0;
      local_3c = 0;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      local_32 = 0;
      local_40 = 2;
      local_3e = FUN_0042ad10(param_2);
      uVar4 = 0x10;
    }
    iVar3 = FUN_0042a3bc(iVar2,&local_40,uVar4);
    if (-1 < iVar3) {
      FUN_0042afc8(iVar2,1);
      goto LAB_0041ad78;
    }
    FUN_004391e0(iVar2);
  }
  iVar2 = -1;
LAB_0041ad78:
  if (local_24 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar2;
}

// ---- FUN_0041ae14 @ 0041ae14 ----
void FUN_0041ae14(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = FUN_00413c18();
  iVar2 = FUN_0043648c(param_1);
  if (iVar2 != 0) {
    uVar4 = *(undefined4 *)(PTR_DAT_004805fc + (uVar1 % 0xb + 0xf) * 4);
    iVar3 = FUN_0043648c(uVar4);
    if (iVar3 <= iVar2) {
      iVar2 = iVar3;
    }
    FUN_004358a0(param_1,uVar4,iVar2);
    *(undefined1 *)(param_1 + iVar2) = 0;
  }
  return;
}

// ---- FUN_0041aee4 @ 0041aee4 ----

void FUN_0041aee4(undefined4 param_1)

{
  FUN_0041ae14(param_1,0);
  return;
}

// ---- FUN_0041aefc @ 0041aefc ----
void FUN_0041aefc(void)

{
  uint uVar1;
  
  uVar1 = FUN_00413c18();
  FUN_004275d4(0xf,*(undefined4 *)(PTR_DAT_004805fc + (uVar1 % 0xb + 0xf) * 4));
  return;
}

// ---- FUN_0041af60 @ 0041af60 ----

void FUN_0041af60(void)

{
  FUN_0041aefc(0);
  return;
}

// ---- FUN_0041af78 @ 0041af78 ----

undefined4 FUN_0041af78(byte *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = 0x1505;
  for (pbVar4 = param_1; 0 < (int)(param_1 + (param_2 - (int)pbVar4)); pbVar4 = pbVar4 + 1) {
    uVar9 = (uint)*pbVar4 ^ uVar9 * 0x21;
  }
  uVar1 = FUN_004390bc(0);
  iVar3 = 0;
  iVar5 = 0;
  puVar2 = (uint *)(PTR_004802a0 + -0x3848);
  uVar7 = *(uint *)(PTR_004802a0 + -0x3844);
  puVar6 = puVar2;
  do {
    uVar8 = puVar6[1];
    if ((*puVar6 == uVar9) && ((int)(uVar1 - uVar8) < 0x3c)) {
      return 1;
    }
    if ((int)uVar8 < (int)uVar7) {
      iVar3 = iVar5;
    }
    iVar5 = iVar5 + 1;
    if ((int)uVar8 < (int)uVar7) {
      uVar7 = uVar8;
    }
    puVar6 = puVar6 + 2;
  } while (iVar5 != 0x20);
  (puVar2 + iVar3 * 2)[1] = uVar1;
  puVar2[iVar3 * 2] = uVar9;
  return 0;
}

// ---- FUN_0041b048 @ 0041b048 ----

undefined4 FUN_0041b048(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_3c [32];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  FUN_00435f28(auStack_3c,0,0x20);
  uVar3 = FUN_0042c9bc(param_1);
  puVar2 = PTR_LAB_004804dc;
  iVar4 = (*(code *)(PTR_LAB_004804dc + 0x3cbc))
                    (PTR_s_lt_target_004802b4 + -0x1098,uVar3,auStack_3c);
  if (iVar4 != 0) {
    iVar4 = (*(code *)(puVar2 + 0x3cbc))(PTR_s_lt_target_004802b4 + -0x1088,uVar3,auStack_3c);
    if (iVar4 != 0) {
      iVar4 = (*(code *)(puVar2 + 0x3cbc))(PTR_LAB_004802f4 + 0x4124,uVar3,auStack_3c);
      if ((iVar4 != 0) &&
         (iVar4 = (*(code *)(puVar2 + 0x3cbc))(PTR_s_lt_target_004802b4 + -0x1078,uVar3,auStack_3c),
         iVar4 != 0)) {
        uVar3 = 0;
        goto LAB_0041b0fc;
      }
    }
  }
  uVar3 = FUN_00439358();
  FUN_00414c0c(auStack_3c,uVar3);
  uVar3 = 1;
LAB_0041b0fc:
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar3;
}

// ---- FUN_0041b198 @ 0041b198 ----

void FUN_0041b198(uint param_1)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  
  puVar2 = PTR_004802a0;
  puVar4 = (ushort *)(PTR_004802a0 + -0x496c);
  iVar9 = 0;
  puVar5 = puVar4;
  do {
    if (*(int *)(PTR_004802a0 + -0x4970) <= iVar9) {
      iVar9 = -1;
LAB_0041b1f8:
      uVar6 = FUN_0042ad10(param_1);
      FUN_0041b048(uVar6);
      puVar3 = PTR_LAB_004805c8;
      uVar6 = (*(code *)(PTR_LAB_004805c8 + -0x53a4))(2,param_1);
      uVar7 = (*(code *)(puVar3 + -0x53a4))(10,param_1);
      puVar3 = PTR_LAB_004804dc;
      (*(code *)(PTR_LAB_004804dc + 0x50ec))(2,param_1);
      (*(code *)(puVar3 + 0x50ec))(10,param_1);
      if (iVar9 == -1) {
        iVar9 = *(int *)(puVar2 + -0x4970);
        if (0x15 < iVar9) {
          return;
        }
        *(int *)(puVar2 + -0x4970) = iVar9 + 1;
        puVar4[iVar9 * 6] = (ushort)param_1;
        if (iVar9 < 0) {
          return;
        }
      }
      *(undefined4 *)(puVar4 + iVar9 * 6 + 2) = uVar6;
      *(undefined4 *)(puVar4 + iVar9 * 6 + 4) = uVar7;
      return;
    }
    uVar1 = *puVar5;
    puVar5 = puVar5 + 6;
    if (uVar1 == param_1) {
      pcVar10 = (code *)(PTR_LAB_004805c8 + -0x7ab0);
      iVar8 = FUN_00418550(*(undefined4 *)(puVar4 + iVar9 * 6 + 2));
      if (iVar8 != 0) {
        iVar8 = *(int *)(puVar4 + iVar9 * 6 + 4);
        if (iVar8 < 0) {
          iVar8 = *(int *)(puVar4 + iVar9 * 6 + 2);
        }
        iVar8 = (*pcVar10)(iVar8);
        if (iVar8 != 0) {
          return;
        }
      }
      if (-1 < *(int *)(puVar4 + iVar9 * 6 + 2)) {
        FUN_004391e0();
        (puVar4 + iVar9 * 6 + 2)[0] = 0xffff;
        (puVar4 + iVar9 * 6 + 2)[1] = 0xffff;
      }
      if (-1 < *(int *)(puVar4 + iVar9 * 6 + 4)) {
        FUN_004391e0();
        (puVar4 + iVar9 * 6 + 4)[0] = 0xffff;
        (puVar4 + iVar9 * 6 + 4)[1] = 0xffff;
      }
      goto LAB_0041b1f8;
    }
    iVar9 = iVar9 + 1;
  } while( true );
}

// ---- FUN_0041b39c @ 0041b39c ----

void FUN_0041b39c(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar2 = (undefined2 *)(PTR_s_lt_target_004802b4 + 0x26d8);
  puVar3 = (undefined2 *)(PTR_s_lt_target_004802b4 + 0x26e6);
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    FUN_0041b198(uVar1);
  } while (puVar3 != puVar2);
  FUN_0041b198(0x17);
  FUN_0041b198(0x913);
  FUN_0041b198(0x15b3);
  FUN_0041b198(0x50);
  FUN_0041b198(0x1f90);
  FUN_0041b198(0x20fb);
  FUN_0041b198(0x1bb);
  puVar2 = (undefined2 *)(PTR_s_lt_target_004802b4 + 0x26c8);
  puVar3 = (undefined2 *)(PTR_s_lt_target_004802b4 + 0x26d8);
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    FUN_0041b198(uVar1);
  } while (puVar2 != puVar3);
  return;
}

// ---- FUN_0041b478 @ 0041b478 ----

void FUN_0041b478(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = PTR_LAB_004802f4;
  puVar1 = PTR_004802a0;
  if (*(int *)(PTR_004802a0 + -0x4850) == 0) {
    *(undefined4 *)(PTR_004802a0 + -0x4850) = 1;
    iVar3 = FUN_004394c8(puVar2 + 0x40d0,puVar1 + -0x4848,0xfff);
    puVar2 = PTR_004802a0;
    *(int *)(PTR_004802a0 + -0x484c) = iVar3;
    if (iVar3 < 1) {
      *(undefined4 *)(puVar2 + -0x484c) = 0;
      puVar1[-0x4848] = 0;
    }
    else {
      puVar1[iVar3 + -0x4848] = 0;
    }
  }
  return;
}

// ---- FUN_0041b4fc @ 0041b4fc ----

void FUN_0041b4fc(void)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  code *pcVar12;
  int iVar13;
  char *pcVar14;
  int *piVar15;
  undefined1 *puVar16;
  int iVar17;
  char acStack_504d [33];
  undefined1 auStack_502c [4086];
  undefined1 auStack_4036 [10];
  undefined1 auStack_402c [4096];
  undefined1 auStack_302c [4096];
  char local_202c [8192];
  int local_2c;
  
  puVar3 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  if (*(int *)(PTR_004802a0 + -0x4850) == 0) {
    FUN_0041b478();
  }
  iVar4 = FUN_00426a54(PTR_LAB_004802f4 + 0x4174);
  puVar2 = PTR_s_lt_target_004802b4;
  if (iVar4 == 0) {
    if (local_2c == *(int *)puVar3) {
      return;
    }
  }
  else {
    puVar5 = PTR_s_lt_target_004802b4 + -0x1854;
    puVar6 = PTR_s_lt_target_004802b4 + -0x1878;
LAB_0041b59c:
    iVar7 = FUN_00426ad4(iVar4);
    if (iVar7 != 0) {
      if ((byte)(*(char *)(iVar7 + 0x13) - 0x31U) < 9) {
        iVar7 = iVar7 + 0x13;
        iVar8 = FUN_00435300(iVar7);
        if (((iVar8 != 1) && (iVar9 = FUN_00439358(), iVar8 != iVar9)) &&
           (iVar9 = FUN_00439388(), iVar8 != iVar9)) {
          iVar9 = FUN_00403650(local_202c,puVar2 + -0x1878);
          pcVar14 = local_202c + iVar9;
          iVar9 = FUN_00403650(pcVar14,iVar7);
          FUN_00403650(pcVar14 + iVar9,puVar5);
          iVar9 = FUN_004273b8(local_202c,0);
          if (-1 < iVar9) {
            iVar10 = FUN_00439474(iVar9,acStack_504d + 1,0x1f);
            FUN_004391e0(iVar9);
            if (iVar10 < 1) {
              acStack_504d[1] = '\0';
            }
            else {
              if (acStack_504d[iVar10] == '\n') {
                iVar10 = iVar10 + -1;
              }
              acStack_504d[iVar10 + 1] = '\0';
            }
          }
          piVar15 = (int *)PTR_DAT_00480610;
          if (acStack_504d[1] == '\0') {
LAB_0041b6dc:
            iVar9 = FUN_00403650(auStack_502c,puVar6);
            puVar16 = auStack_502c + iVar9;
            iVar9 = FUN_00403650(puVar16,iVar7);
            FUN_00403650(puVar16 + iVar9,PTR_s_lt_target_004802b4 + -0x1220);
            iVar9 = FUN_004394c8(auStack_502c,auStack_402c,0xfff);
            if (iVar9 < 1) goto LAB_0041b59c;
            auStack_402c[iVar9] = 0;
            FUN_004358a0(local_202c,PTR_s_lt_target_004802b4 + -0x1270,0xb);
            if (iVar9 < 0xb) {
LAB_0041b778:
              bVar1 = false;
              iVar10 = iVar9;
            }
            else {
              iVar10 = iVar9 + -10;
              puVar16 = auStack_402c + iVar10;
              iVar13 = FUN_004034e4(puVar16,local_202c);
              if (iVar13 == 0) goto LAB_0041b778;
              *puVar16 = 0;
              bVar1 = true;
            }
            iVar9 = FUN_00403988(auStack_402c,iVar10,PTR_s_lt_target_004802b4 + -0x1068);
            if (((iVar9 != -1) ||
                ((0 < *(int *)(PTR_004802a0 + -0x484c) &&
                 (iVar9 = FUN_004034e4(auStack_402c,PTR_004802a0 + -0x4848), iVar9 != 0)))) ||
               (iVar9 = FUN_00414080(auStack_402c,iVar10), iVar9 != 0)) goto LAB_0041b59c;
            pcVar11 = (code *)(PTR_LAB_004804dc + 0x41c4);
            iVar9 = FUN_004141c4(auStack_402c,iVar10);
            if (iVar9 == 0) {
              iVar9 = FUN_00403650(auStack_302c,puVar2 + -0x1878);
              puVar16 = auStack_302c + iVar9;
              iVar9 = FUN_00403650(puVar16,iVar7);
              FUN_00403650(puVar16 + iVar9,PTR_s_lt_target_004802b4 + -0x1844);
              pcVar12 = (code *)(PTR_LAB_004804dc + 0x478c);
              iVar13 = FUN_0041478c(auStack_302c,local_202c,0x2000);
              pcVar14 = local_202c;
              for (iVar9 = 0; iVar9 < iVar13; iVar9 = iVar9 + 1) {
                if (*pcVar14 == '\0') {
                  *pcVar14 = ' ';
                }
                pcVar14 = pcVar14 + 1;
              }
              if ((iVar13 < 1) || (iVar9 = (*pcVar11)(local_202c,iVar13), iVar9 == 0)) {
                iVar9 = FUN_00403650(auStack_302c,puVar2 + -0x1878);
                puVar16 = auStack_302c + iVar9;
                iVar9 = FUN_00403650(puVar16,iVar7);
                FUN_00403650(puVar16 + iVar9,PTR_s_lt_target_004802b4 + -0x11f4);
                iVar9 = (*pcVar12)(auStack_302c,local_202c,0x2000);
                if (((iVar9 < 1) || (iVar9 = (*pcVar11)(local_202c,iVar9), iVar9 == 0)) &&
                   (((!bVar1 && (iVar9 = FUN_0041438c(auStack_402c,iVar10), iVar9 == 0)) &&
                    (iVar9 = FUN_00414238(auStack_402c,iVar10), iVar9 == 0)))) {
                  iVar9 = FUN_00403650(auStack_302c,puVar2 + -0x1878);
                  puVar16 = auStack_302c + iVar9;
                  iVar7 = FUN_00403650(puVar16,iVar7);
                  FUN_00403650(puVar16 + iVar7,PTR_s_lt_target_004802b4 + -0x116c);
                  iVar7 = FUN_004273b8(auStack_302c,0);
                  if (-1 < iVar7) {
                    iVar9 = FUN_00439474(iVar7,local_202c,0xfff);
                    FUN_004391e0(iVar7);
                    if (0 < iVar9) {
                      iVar7 = 0;
                      iVar13 = iVar7;
LAB_0041bb88:
                      do {
                        iVar17 = iVar13;
                        if (iVar17 < iVar9) {
                          iVar13 = iVar17 + 1;
                          if (local_202c[iVar17] != '\0') goto LAB_0041bb88;
                        }
                        if ((0xb < iVar17 - iVar7) &&
                           (iVar7 = FUN_00403988(local_202c + iVar7), iVar7 != -1))
                        goto LAB_0041bb04;
                        iVar7 = iVar17 + 1;
                        iVar13 = iVar7;
                      } while (iVar7 < iVar9);
                    }
                  }
                  goto LAB_0041b59c;
                }
              }
            }
LAB_0041bb04:
            iVar7 = FUN_0041af78(auStack_402c,iVar10);
            if (iVar7 != 0) goto LAB_0041b59c;
            iVar7 = FUN_0042a018(0x1152,iVar8,0);
            if ((!bVar1) && (iVar9 = FUN_0041438c(auStack_402c,iVar10), iVar9 == 0)) {
              FUN_004396a8(auStack_402c);
            }
            FUN_0041a1ac(iVar7,iVar8);
          }
          else {
            do {
              if (*piVar15 == 0) goto LAB_0041b6dc;
              iVar9 = FUN_004034e4(acStack_504d + 1);
              piVar15 = piVar15 + 1;
            } while (iVar9 == 0);
            iVar7 = FUN_0042a018(0x1152,iVar8,0);
            FUN_0041a1ac(iVar7,iVar8);
          }
          if (-1 < iVar7) {
            FUN_004391e0(iVar7);
          }
        }
      }
      goto LAB_0041b59c;
    }
    if (local_2c == *(int *)puVar3) {
      FUN_00426a00(iVar4);
      return;
    }
  }
  FUN_00426fe0();
}

// ---- FUN_0041bc60 @ 0041bc60 ----

void FUN_0041bc60(uint param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 local_12e0;
  undefined4 local_12dc;
  undefined4 local_12d8;
  undefined4 local_12d4;
  int aiStack_12cc [32];
  char local_124c [32];
  undefined1 auStack_122c [512];
  uint local_102c [1024];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_12dc = 0;
  local_2c = *(int *)PTR_DAT_004802c4;
  local_12e0 = 2;
  local_12d4 = 0;
  local_12d8 = 0;
  uVar2 = FUN_00435f28(aiStack_12cc,0,0x80);
  aiStack_12cc[param_1 >> 5] = 1 << (param_1 & 0x1f);
  iVar3 = FUN_0042f45c(param_1 + 1,uVar2,0,0,&local_12e0);
  if (0 < iVar3) {
    puVar7 = local_102c;
    uVar4 = FUN_0042c9d0(param_1,puVar7,0x1000,0);
    if (0 < (int)uVar4) {
      for (; ((0xf < uVar4 && (0xf < *puVar7)) && (*puVar7 <= uVar4));
          puVar7 = (uint *)((int)puVar7 + uVar8)) {
        if ((short)puVar7[1] == 3) {
          if (puVar7[9] == 2) {
            uVar8 = puVar7[0xd];
          }
          else {
            if (puVar7[9] != 1) goto LAB_0041bf40;
            uVar8 = puVar7[0xf];
          }
          if (((1 < (int)uVar8) && (uVar5 = FUN_00439358(), uVar8 != uVar5)) &&
             (uVar5 = FUN_00439388(), uVar8 != uVar5)) {
            if (puVar7[9] == 2) {
              FUN_00435f28(local_124c,0,0x20);
              FUN_00415414(uVar8,local_124c,0x20);
              if (local_124c[0] != '\0') {
                uVar2 = FUN_004034c0(local_124c);
                iVar3 = FUN_00403988(local_124c,uVar2,PTR_s_lt_target_004802b4 + -0x1674);
                if (iVar3 == -1) {
                  FUN_00435f28(auStack_122c,0,0x200);
                  iVar3 = FUN_00415520(uVar8,auStack_122c,0x200);
                  piVar6 = (int *)PTR_DAT_00480610;
                  if (((iVar3 == 0) ||
                      (iVar3 = FUN_0041625c(uVar8), piVar6 = (int *)PTR_DAT_00480610, iVar3 != 0))
                     || (iVar3 = FUN_004164bc(uVar8,auStack_122c), piVar6 = (int *)PTR_DAT_00480610,
                        iVar3 == 0)) {
                    do {
                      if (*piVar6 == 0) goto LAB_0041bec4;
                      iVar3 = FUN_004034e4(local_124c);
                      piVar6 = piVar6 + 1;
                    } while (iVar3 == 0);
                  }
                  else {
                    FUN_004180c4(uVar8);
                  }
                  FUN_0042f788(uVar8,9);
                }
                goto LAB_0041bf40;
              }
            }
LAB_0041bec4:
            FUN_0041b4fc();
          }
        }
LAB_0041bf40:
        uVar8 = *puVar7 + 3 & 0xfffffffc;
        uVar4 = uVar4 - uVar8;
      }
    }
  }
  if (local_2c == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0041bfa8 @ 0041bfa8 ----

void FUN_0041bfa8(void)

{
  undefined *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int *piVar10;
  undefined *puVar11;
  undefined *puVar12;
  uint uVar13;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined *local_64;
  undefined *local_60;
  undefined2 local_5c;
  undefined2 local_5a;
  uint local_4c [7];
  uint uStack_30;
  int local_2c;
  
  puVar12 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar4 = FUN_0042ed84();
  *(int *)(PTR_DAT_00480358 + 0x1d8) = iVar4;
  if ((iVar4 < 1) && (iVar4 != -1)) {
    FUN_004395e8(5);
    puVar8 = &local_74;
    FUN_0041b478();
    local_74 = 0x9130017;
    local_70 = 0x1d7b15b3;
    local_6c = 0xce85915f;
    do {
      uVar3 = *(undefined2 *)puVar8;
      local_78 = 1;
      uVar5 = FUN_0042ad10(uVar3);
      FUN_0041b048(uVar5);
      local_64 = (undefined *)0x0;
      local_60 = (undefined *)0x0;
      local_5c = 0;
      local_5a = 0;
      local_68 = (undefined *)0x2;
      uVar2 = FUN_0042ad10(uVar3);
      local_68 = (undefined *)CONCAT22(uVar2,(undefined2)local_68);
      iVar4 = FUN_0042e6c4(2,2,0);
      if (iVar4 != -1) {
        FUN_0042e4b8(iVar4,0xffff,4,&local_78,4);
        iVar6 = FUN_0042a3bc(iVar4,&local_68,0x10);
        if (iVar6 < 0) {
          FUN_004391e0(iVar4);
        }
        else {
          FUN_0042afc8(iVar4,1);
        }
      }
      local_7c = 1;
      local_78 = 0;
      iVar4 = FUN_0042e6c4(10,2,0);
      if (iVar4 != -1) {
        FUN_0042e4b8(iVar4,0xffff,4,&local_7c,4);
        FUN_0042e4b8(iVar4,0x29,0x1a,&local_78,4);
        FUN_00435f28((int)&local_68 + 2,0,0x1a);
        local_68 = (undefined *)CONCAT22(local_68._2_2_,10);
        uVar3 = FUN_0042ad10(uVar3);
        local_68 = (undefined *)CONCAT22(uVar3,(undefined2)local_68);
        iVar6 = FUN_0042a3bc(iVar4,&local_68,0x1c);
        if (iVar6 < 0) {
          FUN_004391e0(iVar4);
        }
        else {
          FUN_0042afc8(iVar4,1);
        }
      }
      puVar12 = PTR_004802a0;
      puVar8 = (undefined4 *)((int)puVar8 + 2);
    } while (puVar8 != &local_68);
    local_68 = PTR_s_lt_target_004802b4 + -0x1058;
    local_64 = PTR_s_lt_target_004802b4 + -0x1048;
    local_60 = PTR_s_lt_target_004802b4 + -0x1038;
    local_78 = 1;
    puVar11 = PTR_s_lt_target_004802b4 + -0x1024;
    do {
      iVar4 = FUN_004273b8(*puVar8,2);
      if (-1 < iVar4) {
        FUN_00429c54(iVar4,0x40045704,&local_78);
        FUN_00439788(iVar4,puVar11,1);
        iVar6 = *(int *)(puVar12 + -0x4864);
        if (iVar6 < 4) {
          *(int *)(puVar12 + -0x4864) = iVar6 + 1;
          *(int *)(PTR_004802a0 + iVar6 * 4 + -0x4860) = iVar4;
        }
      }
      puVar1 = PTR_s_lt_target_004802b4;
      puVar8 = puVar8 + 1;
    } while (puVar8 != (undefined4 *)&local_5c);
    puVar12 = PTR_s_lt_target_004802b4 + -0x165c;
    do {
      FUN_0041b4fc();
      iVar4 = FUN_004273b8(puVar1 + -0x165c,0);
      if (-1 < iVar4) {
        puVar9 = local_4c;
        iVar6 = FUN_00439474(iVar4,puVar9,0x20);
        FUN_004391e0(iVar4);
        if (7 < iVar6) {
          do {
            uVar13 = *puVar9;
            if (((1 < uVar13) && (uVar7 = FUN_00439358(), uVar13 != uVar7)) &&
               (iVar4 = FUN_0042a018(0x1152,*puVar9,0), -1 < iVar4)) {
              FUN_0041a1ac(iVar4,*puVar9);
              FUN_004391e0(iVar4);
            }
            puVar9 = puVar9 + 1;
          } while (puVar9 != &uStack_30);
          FUN_004396a8(puVar12);
        }
      }
      FUN_00415a6c();
      puVar11 = PTR_004802a0;
      local_78 = 0;
      piVar10 = (int *)(PTR_004802a0 + -0x4860);
      for (iVar4 = 0; iVar4 < *(int *)(puVar11 + -0x4864); iVar4 = iVar4 + 1) {
        if (-1 < *piVar10) {
          FUN_00429c54(*piVar10,0x40045705,&local_78);
        }
        piVar10 = piVar10 + 1;
      }
      FUN_004395e8(5);
    } while( true );
  }
  if (local_2c != *(int *)puVar12) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0041c4ac @ 0041c4ac ----

void FUN_0041c4ac(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_00480358;
  if (0 < *(int *)(PTR_DAT_00480358 + 0x1d8)) {
    FUN_0042f788(*(int *)(PTR_DAT_00480358 + 0x1d8),9);
    *(undefined4 *)(puVar1 + 0x1d8) = 0xffffffff;
  }
  return;
}

// ---- FUN_0041c4f8 @ 0041c4f8 ----

void FUN_0041c4f8(void)

{
  undefined *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  int *piVar8;
  code *pcVar9;
  undefined2 local_60;
  undefined2 local_5e;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined1 auStack_4e [6];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 local_34;
  undefined4 local_30;
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_0042ed84();
  *(int *)(PTR_DAT_00480358 + 0x1d4) = iVar2;
  if ((0 < iVar2) || (iVar2 == -1)) {
    if (local_2c == *(int *)puVar1) {
      return;
    }
    FUN_00426fe0();
  }
  puVar3 = (undefined2 *)(PTR_004802a0 + -0x496c);
  puVar7 = (undefined2 *)(PTR_004802a0 + -0x4864);
  do {
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 2) = 0xffffffff;
    *(undefined4 *)(puVar3 + 4) = 0xffffffff;
    puVar3 = puVar3 + 6;
  } while (puVar3 != puVar7);
  FUN_004395e8(3);
  FUN_0041b39c();
  FUN_00415e54();
  FUN_00415634();
  iVar2 = FUN_0042e6c4(0x10,1,0xb);
  if (-1 < iVar2) {
    local_5e = 0;
    local_5c = 0;
    local_60 = 0x10;
    local_58 = 1;
    local_5c = FUN_00439358();
    iVar4 = FUN_0042a3bc(iVar2,&local_60,0xc);
    if (-1 < iVar4) {
      FUN_00435f28(auStack_4e,0,0x22);
      local_54 = 0x28;
      local_50 = 3;
      local_48 = FUN_00439358();
      local_44 = 1;
      local_40 = 1;
      local_3c = 0;
      local_38 = 0;
      local_34 = 4;
      local_30 = 1;
      iVar4 = FUN_0042e3d0(iVar2,&local_54,0x28,0);
      if (-1 < iVar4) goto LAB_0041c650;
    }
    FUN_004391e0(iVar2);
  }
  iVar2 = -1;
LAB_0041c650:
  puVar1 = PTR_DAT_00480358;
  *(int *)(PTR_DAT_00480358 + 0x1d0) = iVar2;
  iVar2 = FUN_00427580();
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  else {
    uVar5 = FUN_00427148(iVar2,3,0);
    FUN_00427148(iVar2,4,uVar5 | 0x80);
    piVar8 = (int *)PTR_DAT_004805a0;
    while( true ) {
      iVar4 = *piVar8;
      piVar8 = piVar8 + 1;
      if (iVar4 == 0) break;
      FUN_00427598(iVar2,iVar4,0x1000180);
    }
  }
  pcVar9 = (code *)(PTR_LAB_004804dc + 0x6d4c);
  iVar4 = 0;
  do {
    if (*(int *)(puVar1 + 0x1d0) < 0) {
      FUN_004395e8(1);
    }
    else {
      FUN_0041bc60();
    }
    if (iVar2 != -1) {
      (*pcVar9)(iVar2);
    }
    iVar6 = FUN_004390bc(0);
    if (6 < iVar6 - iVar4) {
      FUN_0041b39c();
      FUN_0041b4fc();
      FUN_00415634();
      iVar4 = iVar6;
    }
  } while( true );
}

// ---- FUN_0041c840 @ 0041c840 ----

void FUN_0041c840(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_00480358;
  if (0 < *(int *)(PTR_DAT_00480358 + 0x1d4)) {
    FUN_00415d5c();
    FUN_0042f788(*(undefined4 *)(puVar1 + 0x1d4),9);
    *(undefined4 *)(puVar1 + 0x1d4) = 0xffffffff;
  }
  return;
}

// ---- FUN_0041c8a4 @ 0041c8a4 ----

void FUN_0041c8a4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  code *pcVar6;
  int *piVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  code *pcVar11;
  undefined *puVar12;
  int iVar13;
  int *piVar14;
  undefined *puVar15;
  int *piVar16;
  undefined *puVar17;
  undefined *puVar18;
  int *local_3094;
  uint local_3074;
  undefined4 local_3070;
  undefined4 local_306c;
  undefined4 local_3068;
  undefined4 local_3064;
  undefined4 local_3060;
  undefined4 local_305c;
  undefined4 local_3058;
  undefined4 local_3054;
  undefined1 auStack_3050 [24];
  uint local_3038;
  undefined4 local_2fe8;
  undefined4 local_2fe4;
  undefined4 local_2fd8;
  undefined4 local_2fd4;
  undefined1 auStack_2fb0 [400];
  undefined1 auStack_2e20 [500];
  undefined1 auStack_2c2c [1024];
  undefined1 auStack_282c [2048];
  undefined1 auStack_202c [8192];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  puVar1 = PTR_004802a0;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar3 = FUN_004394c8(PTR_LAB_004802f4 + 0x40d0,PTR_004802a0 + -0x7974,0xfff);
  if (0 < iVar3) {
    (puVar1 + -0x7974)[iVar3] = 0;
    iVar3 = FUN_004273b8(puVar1 + -0x7974,0);
    piVar16 = (int *)PTR_DAT_00480574;
    if (-1 < iVar3) {
      for (; *piVar16 != 0; piVar16 = piVar16 + 1) {
        FUN_00417554();
        FUN_00415270(*piVar16);
        FUN_004393b8(iVar3);
        iVar13 = FUN_004273b8(*piVar16,0x301,0x1ed);
        if (-1 < iVar13) {
          while (iVar10 = FUN_00439474(iVar3,auStack_202c,0x2000), 0 < iVar10) {
            FUN_00439788(iVar13,auStack_202c,iVar10);
          }
          FUN_004391e0(iVar13);
          FUN_00415344(*piVar16);
        }
      }
      FUN_004391e0(iVar3);
    }
    puVar15 = PTR_s_lt_target_004802b4;
    iVar3 = FUN_00439168(PTR_s_lt_target_004802b4 + -0x1020,0);
    piVar16 = (int *)PTR_DAT_00480574;
    if (iVar3 == 0) {
LAB_0041c998:
      puVar15 = puVar15 + -0x1020;
    }
    else {
      do {
        piVar7 = piVar16;
        if (*piVar7 == 0) goto LAB_0041c998;
        iVar3 = FUN_00439168(*piVar7,0);
        piVar16 = piVar7 + 1;
      } while (iVar3 != 0);
      puVar15 = (undefined *)*piVar7;
    }
    iVar3 = FUN_00439168(PTR_s_lt_target_004802b4 + -0x1000,0);
    if (iVar3 == 0) {
      FUN_00431d18(auStack_282c,0x400,PTR_s_lt_target_004802b4 + -0xfec,puVar15);
      puVar18 = PTR_s_lt_target_004802b4;
      FUN_00417608(PTR_s_lt_target_004802b4 + -0xf24,auStack_282c);
      puVar12 = PTR_s_lt_target_004802b4;
      pcVar4 = (code *)(PTR_LAB_004804dc + 0x7170);
      FUN_00417170(PTR_s_lt_target_004802b4 + -0xee4,PTR_s_lt_target_004802b4 + -0xef4,0);
      puVar17 = PTR_s_lt_target_004802b4;
      (*pcVar4)(puVar12 + -0xee4,PTR_s_lt_target_004802b4 + -0xed8,PTR_s_lt_target_004802b4 + -0xf10
               );
      (*pcVar4)(puVar12 + -0xee4,PTR_s_lt_target_004802b4 + -0x488,puVar17 + -0xf10);
      FUN_00415344(puVar18 + -0xf24);
      puVar18 = PTR_s_lt_target_004802b4;
      FUN_00417608(PTR_s_lt_target_004802b4 + -0xe44,PTR_s_lt_target_004802b4 + -0xed0);
      (*pcVar4)(puVar12 + -0xee4,puVar17 + -0xed8,PTR_s_lt_target_004802b4 + -0xe30);
      FUN_00415344(puVar18 + -0xe44);
      FUN_00431d18(auStack_202c,0x400,PTR_s_lt_target_004802b4 + -0xe18,puVar15,puVar15);
      puVar18 = PTR_s_lt_target_004802b4;
      FUN_00417608(PTR_s_lt_target_004802b4 + -0xd90,auStack_202c);
      (*pcVar4)(puVar12 + -0xee4,puVar17 + -0xed8,PTR_s_lt_target_004802b4 + -0xd7c);
      FUN_00415344(puVar18 + -0xd90);
      FUN_004174c4(PTR_s_lt_target_004802b4 + -0xd64);
      FUN_00431d18(auStack_2c2c,600,PTR_s_lt_target_004802b4 + -0xd4c,puVar15);
      FUN_00417608(PTR_s_lt_target_004802b4 + -0xd24,auStack_2c2c);
    }
    FUN_00431d18(auStack_202c,0x400,PTR_s_lt_target_004802b4 + -0xcfc,puVar15);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0xbe4);
    puVar18 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + -0xbc4,auStack_202c);
    FUN_0042fd60(puVar18 + -0xbc4,0x1ed);
    FUN_00415344(puVar18 + -0xbc4);
    FUN_00431d18(auStack_202c,0x1040,PTR_s_lt_target_004802b4 + -0xb90,puVar1 + -0x7974);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0xb7c);
    puVar18 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + -0xb70,auStack_202c);
    FUN_0042fd60(puVar18 + -0xb70,0x180);
    FUN_00415344(puVar18 + -0xb70);
    FUN_00431d18(auStack_2c2c,0x400,PTR_s_lt_target_004802b4 + -0xb50,puVar15,puVar15);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0xafc);
    piVar16 = (int *)(PTR_DAT_00480358 + -0x50);
    while( true ) {
      iVar3 = *piVar16;
      piVar16 = piVar16 + 1;
      if (iVar3 == 0) break;
      FUN_00417608(iVar3,auStack_2c2c);
      FUN_0042fd60(iVar3,0x1ed);
      FUN_00415344(iVar3);
    }
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0xae8);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0xad8);
    puVar18 = puVar15;
    puVar12 = puVar15;
    FUN_00431d18(auStack_282c,0x800,PTR_s_lt_target_004802b4 + -0xabc,puVar15,puVar15,puVar15);
    piVar16 = (int *)(PTR_DAT_00480358 + -0x68);
    while( true ) {
      puVar17 = PTR_s_lt_target_004802b4;
      iVar3 = *piVar16;
      piVar16 = piVar16 + 1;
      if (iVar3 == 0) break;
      FUN_00417608(iVar3,auStack_282c);
      FUN_0042fd60(iVar3,0x180);
      FUN_00415344(iVar3);
    }
    pcVar4 = (code *)(PTR_LAB_004804dc + 0x48d8);
    iVar3 = FUN_004148d8(PTR_s_lt_target_004802b4 + -0xa94,puVar15);
    if (iVar3 == 0) {
      FUN_00431d18(auStack_202c,0x1040,PTR_s_lt_target_004802b4 + -0xa84,puVar1 + -0x7974,puVar18,
                   puVar12);
      FUN_00415270(puVar17 + -0xa94);
      iVar3 = FUN_004273b8(puVar17 + -0xa94,0x109,0x1ed);
      if (-1 < iVar3) {
        uVar5 = FUN_0043648c(auStack_202c);
        FUN_00439788(iVar3,auStack_202c,uVar5);
        FUN_004391e0(iVar3);
      }
      FUN_00415344(puVar17 + -0xa94);
    }
    FUN_00431d18(auStack_202c,0x200,PTR_s_lt_target_004802b4 + -0xa7c,puVar15,puVar15,puVar12);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0xa54);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0xa44);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0xa28);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0xa10);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0x9fc);
    for (piVar16 = (int *)(PTR_DAT_00480358 + -0xdc); iVar3 = *piVar16, iVar3 != 0;
        piVar16 = piVar16 + 1) {
      iVar13 = (*pcVar4)(iVar3,puVar15);
      if (iVar13 == 0) {
        FUN_00417608(iVar3,auStack_202c);
        FUN_0042fd60(iVar3,0x1a4);
        FUN_00415344(iVar3);
      }
    }
    FUN_00431d18(auStack_202c,0x578,PTR_s_lt_target_004802b4 + -0x9f0,puVar15,puVar15,puVar15);
    puVar1 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + -0x8f8,auStack_202c);
    FUN_0042fd60(puVar1 + -0x8f8,0x1ed);
    FUN_00415344(puVar1 + -0x8f8);
    piVar16 = (int *)(PTR_DAT_00480358 + -0x104);
    while( true ) {
      puVar18 = PTR_s_lt_target_004802b4;
      iVar3 = *piVar16;
      piVar16 = piVar16 + 1;
      if (iVar3 == 0) break;
      FUN_004396a8(iVar3);
      FUN_0043966c(puVar1 + -0x8f8,iVar3);
    }
    pcVar6 = (code *)(PTR_LAB_004804dc + 0x7170);
    FUN_00417170(puVar1 + -0x8f8,PTR_s_lt_target_004802b4 + -0xed8,0);
    puVar12 = PTR_s_lt_target_004802b4;
    iVar3 = (*pcVar4)(PTR_s_lt_target_004802b4 + -0x8d8,puVar15);
    if (iVar3 == 0) {
      FUN_00431d18(auStack_202c,0x200,PTR_s_lt_target_004802b4 + -0x8c8,puVar15);
      FUN_00415270(puVar12 + -0x8d8);
      iVar3 = FUN_004273b8(puVar12 + -0x8d8,0x109,0x1a4);
      if (-1 < iVar3) {
        uVar5 = FUN_0043648c(auStack_202c);
        FUN_00439788(iVar3,auStack_202c,uVar5);
        FUN_004391e0(iVar3);
      }
      FUN_00415344(puVar12 + -0x8d8);
    }
    FUN_00431d18(auStack_202c,800,PTR_s_lt_target_004802b4 + -0x8b8,puVar15,puVar15,puVar15,puVar15,
                 puVar15);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -2000);
    puVar12 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + -0x7bc,auStack_202c);
    FUN_00415344(puVar12 + -0x7bc);
    FUN_00431d18(auStack_202c,600,PTR_s_lt_target_004802b4 + -0x790,puVar15,puVar15);
    piVar14 = (int *)(PTR_DAT_00480358 + -0x148);
    piVar7 = (int *)(PTR_DAT_00480358 + -300);
    piVar16 = piVar14;
    do {
      FUN_004174c4(*piVar16);
      piVar16 = piVar16 + 1;
    } while (piVar16 != piVar7);
    while( true ) {
      puVar12 = PTR_s_lt_target_004802b4;
      iVar3 = *piVar14;
      piVar14 = piVar14 + 1;
      if (iVar3 == 0) break;
      FUN_00417608(iVar3,auStack_202c);
      FUN_0042fd60(iVar3,0x1ed);
      FUN_00415344(iVar3);
    }
    FUN_00431d18(auStack_282c,600,PTR_s_lt_target_004802b4 + -0x73c,puVar15,puVar15);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0x71c);
    puVar17 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + -0x70c,auStack_282c);
    FUN_0042fd60(puVar17 + -0x70c,0x1ed);
    FUN_00415344(puVar17 + -0x70c);
    puVar17 = PTR_s_lt_target_004802b4;
    puVar8 = PTR_s_lt_target_004802b4 + -0x6e8;
    piVar16 = (int *)(PTR_DAT_00480358 + -0x164);
    puVar9 = PTR_s_lt_target_004802b4 + -0x6e0;
    while( true ) {
      iVar3 = *piVar16;
      piVar16 = piVar16 + 1;
      if (iVar3 == 0) break;
      FUN_004174c4(iVar3);
      FUN_00431d18(auStack_202c,600,puVar8,iVar3);
      FUN_00431d18(auStack_2c2c,300,puVar9,puVar15);
      FUN_00417608(auStack_202c,auStack_2c2c);
      FUN_0042fd60(auStack_202c,0x1ed);
      FUN_00415344(auStack_202c);
      FUN_004396a8(puVar17 + -0x6cc);
      FUN_0043966c(iVar3,puVar17 + -0x6cc);
    }
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0x6ac);
    puVar17 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + -0x670,PTR_s_lt_target_004802b4 + -0x688);
    FUN_00415344(puVar17 + -0x670);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0x648);
    puVar8 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + -0x600,PTR_s_lt_target_004802b4 + -0x638);
    FUN_00415344(puVar8 + -0x600);
    puVar8 = puVar15;
    FUN_00431d18(auStack_282c,400,PTR_s_lt_target_004802b4 + -0x5e0,puVar15,puVar15);
    puVar9 = PTR_s_lt_target_004802b4 + -0x5b8;
    for (piVar16 = (int *)(PTR_DAT_00480358 + -0x184); iVar3 = *piVar16, iVar3 != 0;
        piVar16 = piVar16 + 1) {
      iVar13 = FUN_0043037c(iVar3,auStack_3050);
      if ((iVar13 == 0) && ((local_3038 & 0xf000) == 0x4000)) {
        FUN_00431d18(auStack_202c,600,puVar9,iVar3,puVar8);
        FUN_00417608(auStack_202c,auStack_282c);
        FUN_0042fd60(auStack_202c,0x1ed);
        FUN_00415344(auStack_202c);
      }
    }
    iVar3 = FUN_0043037c(PTR_s_lt_target_004802b4 + -0x5a0,auStack_3050);
    if ((iVar3 == 0) && ((local_3038 & 0xf000) == 0x4000)) {
      FUN_00431d18(auStack_202c,700,PTR_s_lt_target_004802b4 + -0x58c,puVar15,puVar8);
      puVar8 = PTR_s_lt_target_004802b4;
      FUN_00417608(PTR_s_lt_target_004802b4 + -0x4d0,auStack_202c);
      FUN_0042fd60(puVar8 + -0x4d0,0x1a4);
      FUN_00415344(puVar8 + -0x4d0);
    }
    puVar8 = PTR_s_lt_target_004802b4;
    (*pcVar6)(PTR_s_lt_target_004802b4 + -0x47c,PTR_s_lt_target_004802b4 + -0x480,
              PTR_s_lt_target_004802b4 + -0x4b0);
    (*pcVar6)(puVar8 + -0x47c,puVar8 + -0x480,PTR_s_lt_target_004802b4 + -0x474);
    (*pcVar6)(puVar8 + -0x47c,puVar8 + -0x480,PTR_s_lt_target_004802b4 + -0x444);
    (*pcVar6)(puVar8 + -0x47c,PTR_s_lt_target_004802b4 + -0x434,0);
    iVar3 = FUN_0042ed84();
    if (iVar3 == 0) {
      puVar15 = (undefined *)FUN_004273b8(PTR_LAB_004802f4 + 0x3fe0,1);
      if (-1 < (int)puVar15) {
        FUN_00439250(puVar15,1);
        FUN_00439250(puVar15,2);
        FUN_004391e0(puVar15);
      }
      FUN_0042e948(PTR_s_lt_target_004802b4 + -0x424,PTR_s_lt_target_004802b4 + -0x424,
                   PTR_s_lt_target_004802b4 + -0x42c,0);
      if (local_2c != *(int *)puVar2) goto LAB_0041d3c4;
      iVar3 = FUN_00439144(0x7f);
    }
    if (0 < iVar3) {
      local_3074 = 0;
      FUN_0042f3b4(iVar3,&local_3074,0);
      if ((local_3074 & 0xff7f) == 0) {
        FUN_00431d18(auStack_202c,0x4b0,PTR_s_lt_target_004802b4 + -0x418,puVar15);
        (*pcVar6)(PTR_s_lt_target_004802b4 + -0x408,PTR_s_lt_target_004802b4 + -0x410,auStack_202c);
      }
    }
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0x3fc);
    FUN_00431d18(auStack_2c2c,800,PTR_s_lt_target_004802b4 + -1000,puVar15,puVar15);
    puVar8 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + -0x3b4,auStack_2c2c);
    FUN_00415344(puVar8 + -0x3b4);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0x398);
    FUN_00431d18(auStack_282c,800,PTR_s_lt_target_004802b4 + -900,puVar15);
    puVar8 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + -0x2b4,auStack_282c);
    FUN_0042fd60(puVar8 + -0x2b4,0x1a4);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0x294);
    FUN_00431d18(auStack_2fb0,400,PTR_s_lt_target_004802b4 + -0x280,puVar15);
    FUN_00417608(PTR_s_lt_target_004802b4 + -0x24c,auStack_2fb0);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0x22c);
    FUN_00431d18(auStack_2e20,500,PTR_s_lt_target_004802b4 + -0x218,puVar15);
    puVar8 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + -0x174,auStack_2e20);
    FUN_0042fd60(puVar8 + -0x174,0x1a4);
    FUN_00431d18(auStack_202c,800,puVar12 + -0x73c,puVar15,puVar15);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0x154);
    puVar8 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + -0x144,auStack_202c);
    FUN_0042fd60(puVar8 + -0x144,0x1ed);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0x128);
    FUN_00431d18(auStack_282c,500,PTR_s_lt_target_004802b4 + -0x114,puVar15);
    puVar8 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + -0xb8,auStack_282c);
    FUN_00415344(puVar8 + -0xb8);
    FUN_004174c4(PTR_s_lt_target_004802b4 + -0x8c);
    FUN_00431d18(auStack_202c,500,PTR_s_lt_target_004802b4 + -0x70,puVar15);
    puVar8 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + 0xc,auStack_202c);
    (*pcVar6)(PTR_s_lt_target_004802b4 + -0xee4,puVar18 + -0xed8,puVar8 + 0xc);
    FUN_00431d18(auStack_202c,800,PTR_s_lt_target_004802b4 + 0x40,puVar15);
    puVar18 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + 0xcc,auStack_202c);
    FUN_0042fd60(puVar18 + 0xcc,0x1ed);
    FUN_00415344(puVar18 + 0xcc);
    FUN_004174c4(PTR_s_lt_target_004802b4 + 0xe8);
    puVar18 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x110,PTR_s_lt_target_004802b4 + 0xfc);
    FUN_00415344(puVar18 + 0x110);
    FUN_004174c4(PTR_s_lt_target_004802b4 + 0x13c);
    FUN_00431d18(auStack_282c,500,PTR_s_lt_target_004802b4 + 0x14c,puVar15);
    puVar18 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x164,auStack_282c);
    FUN_00415344(puVar18 + 0x164);
    FUN_004174c4(PTR_s_lt_target_004802b4 + 0x18c);
    FUN_00431d18(auStack_202c,400,PTR_s_lt_target_004802b4 + 0x1a0,puVar15,puVar15);
    puVar18 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x214,auStack_202c);
    FUN_00415344(puVar18 + 0x214);
    FUN_004174c4(PTR_s_lt_target_004802b4 + 0x238);
    puVar18 = PTR_s_lt_target_004802b4;
    FUN_00431d18(auStack_282c,400,PTR_s_lt_target_004802b4 + -0x6e0,puVar15);
    puVar8 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x24c,auStack_282c);
    FUN_0042fd60(puVar8 + 0x24c,0x1ed);
    FUN_004174c4(PTR_s_lt_target_004802b4 + 0x274);
    FUN_00431d18(auStack_202c,400,puVar18 + -0x6e0,puVar15);
    puVar18 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x298,auStack_202c);
    FUN_0042fd60(puVar18 + 0x298,0x1ed);
    FUN_004174c4(PTR_s_lt_target_004802b4 + 0x2c0);
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x2f8,PTR_s_lt_target_004802b4 + 0x2ec);
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x328,puVar17 + -0x688);
    FUN_00431d18(auStack_202c,0x200,PTR_s_lt_target_004802b4 + 0x358,puVar15);
    pcVar11 = (code *)(PTR_LAB_004804dc + 0x5270);
    for (local_3094 = (int *)(PTR_DAT_00480358 + -0x1a0); iVar3 = *local_3094, iVar3 != 0;
        local_3094 = local_3094 + 1) {
      iVar13 = (*pcVar4)(iVar3,puVar15);
      if (iVar13 == 0) {
        (*pcVar11)(iVar3);
        iVar13 = FUN_004273b8(iVar3,0x109,0x1a4);
        if (-1 < iVar13) {
          uVar5 = FUN_0043648c(auStack_202c);
          FUN_00439788(iVar13,auStack_202c,uVar5);
          FUN_004391e0(iVar13);
        }
        FUN_00415344(iVar3);
      }
    }
    puVar18 = puVar15;
    FUN_00431d18(auStack_2c2c,400,puVar12 + -0x73c,puVar15,puVar15);
    puVar12 = PTR_s_lt_target_004802b4 + 0x380;
    piVar16 = (int *)(PTR_DAT_00480358 + -0x1bc);
    while( true ) {
      iVar3 = *piVar16;
      piVar16 = piVar16 + 1;
      if (iVar3 == 0) break;
      FUN_004174c4(iVar3);
      FUN_00431d18(auStack_202c,0x200,puVar12,iVar3,puVar18);
      FUN_00417608(auStack_202c,auStack_2c2c);
      FUN_0042fd60(auStack_202c,0x1ed);
    }
    puVar17 = PTR_s_lt_target_004802b4 + 0x39c;
    piVar16 = (int *)(PTR_DAT_00480358 + -0x1cc);
    puVar12 = PTR_s_lt_target_004802b4 + 0x3b0;
    while( true ) {
      iVar3 = *piVar16;
      piVar16 = piVar16 + 1;
      if (iVar3 == 0) break;
      FUN_004174c4(iVar3);
      FUN_00431d18(auStack_202c,0x200,puVar17,iVar3,puVar18);
      FUN_00431d18(auStack_282c,400,puVar12,puVar15);
      FUN_00417608(auStack_202c,auStack_282c);
    }
    iVar3 = FUN_0043037c(PTR_s_lt_target_004802b4 + -0x11a8,auStack_3050);
    if (iVar3 == 0) {
      local_3070 = local_2fe8;
      local_306c = local_2fe4;
      local_3060 = local_2fd8;
      pcVar4 = (code *)(PTR_LAB_004804dc + 0x5270);
      local_305c = local_2fd4;
      local_3068 = 0;
      local_3064 = 0;
      local_3058 = 0;
      local_3054 = 0;
      piVar16 = (int *)(PTR_DAT_00480358 + -0x22c);
      while( true ) {
        iVar3 = *piVar16;
        piVar16 = piVar16 + 1;
        if (iVar3 == 0) break;
        (*pcVar4)(iVar3);
        FUN_00430554(0xffffff9c,iVar3,&local_3070,0);
        FUN_00415344(iVar3);
      }
    }
    FUN_004174c4(PTR_s_lt_target_004802b4 + 0x3bc);
    FUN_00431d18(auStack_202c,400,PTR_s_lt_target_004802b4 + 0x3cc,puVar15);
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x400,auStack_202c);
    FUN_004174c4(PTR_s_lt_target_004802b4 + 0x428);
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x460,PTR_s_lt_target_004802b4 + 0x440);
    FUN_004174c4(PTR_s_lt_target_004802b4 + 0x48c);
    FUN_00431d18(auStack_202c,400,PTR_s_lt_target_004802b4 + 0x4ac,puVar15);
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x4d0,auStack_202c);
    FUN_004174c4(PTR_s_lt_target_004802b4 + 0x504);
    FUN_00431d18(auStack_202c,400,PTR_s_lt_target_004802b4 + 0x510,puVar15);
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x530,auStack_202c);
    FUN_00431d18(auStack_202c,600,PTR_s_lt_target_004802b4 + 0x548,puVar15);
    FUN_00417608(puVar1 + -0x8f8,auStack_202c);
    FUN_0042fd60(puVar1 + -0x8f8,0x1ed);
    FUN_00415344(puVar1 + -0x8f8);
    (*pcVar6)(PTR_s_lt_target_004802b4 + 0x5d4,PTR_s_lt_target_004802b4 + 0x5d0,
              PTR_s_lt_target_004802b4 + 0x260);
    FUN_004174c4(PTR_s_lt_target_004802b4 + 0x5e0);
    FUN_00431d18(auStack_282c,600,PTR_s_lt_target_004802b4 + 0x5f4,puVar15);
    puVar1 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x65c,auStack_282c);
    FUN_0042fd60(puVar1 + 0x65c,0x1ed);
    FUN_004174c4(PTR_s_lt_target_004802b4 + 0x684);
    FUN_00431d18(auStack_202c,800,PTR_s_lt_target_004802b4 + 0x69c,puVar15);
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x808,auStack_202c);
    FUN_00431d18(auStack_202c,400,PTR_s_lt_target_004802b4 + 0x83c,puVar15);
    puVar1 = PTR_s_lt_target_004802b4;
    FUN_00417608(PTR_s_lt_target_004802b4 + 0x8b0,auStack_202c);
    FUN_0042fd60(puVar1 + 0x8b0,0x1ed);
  }
  if (local_2c == *(int *)puVar2) {
    return;
  }
LAB_0041d3c4:
  FUN_00426fe0();
}

// ---- FUN_0041e1f4 @ 0041e1f4 ----
void FUN_0041e1f4(void)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  uVar2 = FUN_00413c18();
  FUN_004275d4(0xf,*(undefined4 *)(PTR_DAT_004805fc + (uVar2 % 0xb + 0xf) * 4));
  local_1c = 0;
  local_14 = 0;
  local_20 = 0;
  local_18 = 0;
  FUN_00429e58(4,&local_20);
  iVar3 = FUN_004312f0(PTR_s_lt_target_004802b4 + -0x1114,PTR_s_lt_target_004802b4 + -0x1118);
  if (iVar3 != 0) {
    FUN_004316ac(PTR_s_lt_target_004802b4 + 0x8d4,iVar3);
    FUN_00430c90(iVar3);
  }
  FUN_0042a0e0(3);
  if (local_c == *(int *)puVar1) {
    FUN_004396a8(PTR_LAB_004802f4 + 0x40d0);
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0041e320 @ 0041e320 ----

void FUN_0041e320(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (1 < param_1) {
    piVar2 = (int *)(PTR_DAT_00480358 + 0x547c);
    iVar1 = *(int *)(PTR_DAT_00480358 + 0x5478);
    piVar3 = piVar2;
    for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
      iVar5 = *piVar3;
      piVar3 = piVar3 + 1;
      if (param_1 == iVar5) {
        return;
      }
    }
    if (iVar1 != 0x40) {
      *(int *)(PTR_DAT_00480358 + 0x5478) = iVar1 + 1;
      piVar2[iVar1] = param_1;
    }
  }
  return;
}

// ---- FUN_0041e390 @ 0041e390 ----

void FUN_0041e390(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_0042ed84();
  if ((iVar2 < 1) && (iVar2 != -1)) {
    FUN_004395ac();
    uVar3 = FUN_00439358();
    FUN_0041e320(uVar3);
    uVar3 = FUN_00439388();
    FUN_0041e320(uVar3);
    FUN_00414000();
    FUN_0041b478();
    iVar2 = FUN_00437890(&local_24,0,PTR_LAB_004804dc + 0x79a4,0);
    if (iVar2 == 0) {
      FUN_00438028(local_24);
    }
    iVar2 = FUN_00437890(&local_20,0,PTR_LAB_004805c8 + -0x65f0,0);
    if (iVar2 == 0) {
      FUN_00438028(local_20);
    }
    pcVar6 = (code *)(PTR_LAB_004804dc + 0x3bc8);
    pcVar7 = (code *)(PTR_LAB_004805c8 + -0x631c);
    do {
      iVar2 = FUN_00426a54(PTR_LAB_004802f4 + 0x4174);
      if (iVar2 == 0) {
        uVar3 = 1;
        pcVar8 = (code *)PTR_FUN_00480344;
      }
      else {
        while (iVar5 = FUN_00426ad4(iVar2), iVar5 != 0) {
          if (((((byte)(*(char *)(iVar5 + 0x13) - 0x31U) < 9) &&
               (iVar5 = FUN_00435300(iVar5 + 0x13), 1 < iVar5)) &&
              (iVar4 = FUN_00439358(), iVar5 != iVar4)) &&
             (((iVar4 = FUN_00439388(), iVar5 != iVar4 && (iVar4 = (*pcVar6)(iVar5), iVar4 == 0)) &&
              (iVar4 = FUN_00418f90(), iVar4 != 0)))) {
            FUN_0041995c(iVar5);
            FUN_00418c1c(iVar5);
            FUN_0041801c(iVar5);
          }
        }
        FUN_00426a00(iVar2);
        (*pcVar7)();
        uVar3 = 200000;
        pcVar8 = (code *)PTR_FUN_004804ac;
      }
      (*pcVar8)(uVar3);
    } while( true );
  }
  if (local_1c == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0041e638 @ 0041e638 ----

undefined4 FUN_0041e638(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  code *pcVar10;
  char local_206c [64];
  undefined1 auStack_202c [4096];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_004394c8(PTR_LAB_004802f4 + 0x40d0,auStack_202c,0xfff);
  if (0 < iVar2) {
    auStack_202c[iVar2] = 0;
    iVar2 = FUN_00439358();
    iVar3 = FUN_00439324();
    iVar4 = FUN_00426a54(PTR_LAB_004802f4 + 0x4174);
    if (iVar4 != 0) {
      pcVar5 = (code *)(PTR_LAB_004805c8 + -0x763c);
      while (iVar6 = FUN_00426ad4(iVar4), iVar6 != 0) {
        if ((((((byte)(*(char *)(iVar6 + 0x13) - 0x31U) < 9) &&
              (iVar6 = FUN_00435300(iVar6 + 0x13), 1 < iVar6)) && (iVar2 != iVar6)) &&
            ((iVar7 = (*pcVar5)(iVar6,auStack_102c), iVar7 != 0 &&
             (iVar7 = FUN_00436284(auStack_102c,auStack_202c), iVar7 == 0)))) &&
           ((iVar7 = FUN_004392e8(iVar6), iVar7 != -1 && (iVar3 != iVar7)))) {
          FUN_00415414(iVar6,local_206c,0x40);
          if (local_206c[0] == '\0') {
LAB_0041e824:
            iVar7 = 0xc;
            pcVar10 = (code *)(PTR_LAB_004804dc + 0x610c);
            do {
              iVar6 = (*pcVar10)(iVar6);
              if ((iVar6 < 2) || (iVar7 = iVar7 + -1, iVar7 == 0)) {
                uVar8 = 1;
                goto LAB_0041e738;
              }
            } while (iVar2 != iVar6);
          }
          else {
            iVar7 = FUN_00436284(local_206c,PTR_s_lt_target_004802b4 + -0x594);
            if (iVar7 != 0) {
              piVar9 = (int *)(PTR_DAT_00480358 + -0x3fc);
              do {
                if (*piVar9 == 0) goto LAB_0041e824;
                iVar7 = FUN_00436284(local_206c);
                piVar9 = piVar9 + 1;
              } while (iVar7 != 0);
            }
          }
        }
      }
      uVar8 = 0;
LAB_0041e738:
      FUN_00426a00(iVar4);
      goto LAB_0041e6a4;
    }
  }
  uVar8 = 0;
LAB_0041e6a4:
  if (local_2c == *(int *)puVar1) {
    return uVar8;
  }
  FUN_00426fe0();
}

// ---- FUN_0041e8bc @ 0041e8bc ----

void FUN_0041e8bc(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined1 auStack_25d8 [64];
  uint local_2598;
  undefined1 auStack_2578 [24];
  undefined1 auStack_2560 [24];
  undefined1 auStack_2548 [96];
  undefined1 auStack_24e8 [512];
  undefined1 auStack_22e8 [700];
  undefined1 auStack_202c [4096];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  puVar3 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar4 = FUN_004394c8(PTR_LAB_004802f4 + 0x40d0,auStack_202c,0xfff);
  if (0 < iVar4) {
    auStack_202c[iVar4] = 0;
    iVar4 = FUN_00436a90(auStack_202c,PTR_s_lt_target_004802b4 + -0x18e4);
    puVar7 = auStack_202c;
    if ((((iVar4 == 0) &&
         (iVar4 = FUN_00436a90(auStack_202c,PTR_s_lt_target_004802b4 + -0x18f0), iVar4 == 0)) &&
        (iVar4 = FUN_00436a90(auStack_202c,PTR_s_lt_target_004802b4 + -0x18d8), iVar4 == 0)) &&
       (((iVar4 = FUN_00436a90(auStack_202c,PTR_s_lt_target_004802b4 + -0x190c), iVar4 == 0 &&
         (iVar4 = FUN_00436a90(auStack_202c,PTR_s_lt_target_004802b4 + -0x1908), iVar4 == 0)) &&
        ((iVar4 = FUN_00436a90(auStack_202c,PTR_s_lt_target_004802b4 + -0x18ec), iVar4 == 0 &&
         (iVar4 = FUN_00436a90(auStack_202c,PTR_s_lt_target_004802b4 + 0x8dc),
         puVar2 = PTR_LAB_004802f4, iVar4 == 0)))))) {
      for (piVar8 = (int *)(PTR_DAT_00480358 + -0x45c); puVar1 = PTR_s_lt_target_004802b4,
          iVar4 = *piVar8, iVar4 != 0; piVar8 = piVar8 + 1) {
        iVar5 = FUN_004303a0(iVar4,auStack_25d8);
        if (((iVar5 != 0) || ((local_2598 & 1) == 0)) && (iVar5 = FUN_00439168(iVar4,2), iVar5 == 0)
           ) {
          puVar7 = auStack_2578;
          FUN_00419efc();
          FUN_00431d18(auStack_102c,0x1000,puVar2 + 0x4188,iVar4,puVar7);
          iVar4 = FUN_00416fd0(auStack_202c,auStack_102c);
          if (iVar4 != 0) {
            FUN_00431d18(PTR_004802a0 + -0x6974,0x1000,PTR_s_lt_target_004802b4 + 0x9b4,auStack_102c
                         ,puVar7);
            FUN_00419efc(auStack_2560);
            FUN_00431d18(auStack_2548,0x60,PTR_s_lt_target_004802b4 + 0x8e4,auStack_2560);
            FUN_00431d18(auStack_24e8,0x200,PTR_s_lt_target_004802b4 + -0x1824,auStack_2548);
            uVar6 = FUN_00431d18(auStack_22e8,700,PTR_s_lt_target_004802b4 + 0x8f0,auStack_102c);
            FUN_00415270(auStack_24e8);
            iVar4 = FUN_004273b8(auStack_24e8,0x301,0x1a4);
            if (-1 < iVar4) {
              FUN_00439788(iVar4,auStack_22e8,uVar6);
              FUN_004391e0(iVar4);
            }
            FUN_004172f8(PTR_s_lt_target_004802b4 + -0xee4,PTR_s_lt_target_004802b4 + -0xed8,
                         auStack_2548);
            puVar2 = PTR_s_lt_target_004802b4;
            iVar4 = FUN_00414834(PTR_s_lt_target_004802b4 + -0xa94,auStack_102c);
            if (iVar4 == 0) {
              FUN_00415270(puVar2 + -0xa94);
              iVar4 = FUN_004273b8(puVar2 + -0xa94,0x109,0x1ed);
              if (-1 < iVar4) {
                uVar6 = FUN_00431d18(auStack_22e8,0x200,PTR_s_lt_target_004802b4 + -0xa84,
                                     auStack_102c);
                FUN_00439788(iVar4,auStack_22e8,uVar6);
                FUN_004391e0(iVar4);
              }
              FUN_00415344(puVar2 + -0xa94);
            }
            puVar2 = PTR_s_lt_target_004802b4;
            iVar4 = FUN_00414834(PTR_s_lt_target_004802b4 + 0x990,auStack_102c);
            if (iVar4 == 0) {
              FUN_00415270(puVar2 + 0x990);
              iVar4 = FUN_004273b8(puVar2 + 0x990,0x109,0x1a4);
              if (-1 < iVar4) {
                uVar6 = FUN_00431d18(auStack_22e8,0x200,PTR_s_lt_target_004802b4 + 0x9a0,
                                     auStack_102c);
                FUN_00439788(iVar4,auStack_22e8,uVar6);
                FUN_004391e0(iVar4);
              }
              FUN_00415344(puVar2 + 0x990);
            }
            goto LAB_0041ee04;
          }
        }
      }
      for (piVar8 = (int *)(PTR_DAT_00480358 + -0x468); iVar4 = *piVar8, iVar4 != 0;
          piVar8 = piVar8 + 1) {
        iVar5 = FUN_004303a0(iVar4,auStack_25d8);
        if (((iVar5 != 0) || ((local_2598 & 1) == 0)) && (iVar5 = FUN_00439168(iVar4,2), iVar5 == 0)
           ) {
          FUN_00419efc(auStack_22e8);
          puVar7 = auStack_102c;
          FUN_00431d18(puVar7,0x1000,puVar1 + 0x9b0,iVar4,auStack_22e8);
          iVar4 = FUN_00416fd0(auStack_202c,puVar7);
          if (iVar4 != 0) goto LAB_0041eae0;
        }
      }
    }
    else {
LAB_0041eae0:
      FUN_00431d18(PTR_004802a0 + -0x6974,0x1000,PTR_s_lt_target_004802b4 + 0x9b4,puVar7);
LAB_0041ee04:
      uVar6 = FUN_00439388();
      FUN_004188c8(uVar6);
    }
  }
  if (local_2c == *(int *)puVar3) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0041ee80 @ 0041ee80 ----

undefined4 FUN_0041ee80(void)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  code *pcVar7;
  code *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined **ppuVar22;
  int *piVar23;
  undefined *local_20d0 [6];
  uint local_20b8;
  undefined auStack_202c [4096];
  undefined1 auStack_102c [4096];
  int local_2c;
  
  puVar5 = PTR_LAB_004802f4;
  puVar4 = PTR_DAT_004802c4;
  puVar2 = PTR_004802a0;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar6 = FUN_004394c8(PTR_LAB_004802f4 + 0x40d0,PTR_004802a0 + -0x5974,0xfff);
  if (0 < iVar6) {
    puVar2[iVar6 + -0x5974] = 0;
  }
  puVar20 = PTR_s_lt_target_004802b4;
  puVar19 = PTR_004802a0;
  FUN_00431d18(PTR_004802a0 + -0x6974,0x1000,PTR_s_lt_target_004802b4 + 0x9b4,puVar2 + -0x5974);
  iVar6 = FUN_004273b8(PTR_DAT_00480358 + 0x5688,0);
  puVar21 = PTR_DAT_00480358;
  if (iVar6 != -1) {
    pcVar7 = (code *)(PTR_LAB_004804dc + 0x5270);
    pcVar8 = (code *)(PTR_LAB_004804dc + 0x5344);
    for (piVar23 = (int *)PTR_DAT_00480570; *piVar23 != 0; piVar23 = piVar23 + 1) {
      FUN_004393b8(iVar6);
      iVar13 = *piVar23;
      uVar10 = FUN_0043648c(iVar13);
      if (uVar10 < 0x1000) {
        FUN_004358a0(auStack_102c,iVar13,uVar10 + 1);
        puVar11 = (undefined1 *)FUN_004365f0(auStack_102c,0x2f);
        if ((puVar11 != (undefined1 *)0x0) && (puVar11 != auStack_102c)) {
          *puVar11 = 0;
          iVar13 = FUN_0043037c(auStack_102c,local_20d0);
          if ((iVar13 != 0) || ((local_20b8 & 0xf000) != 0x4000)) {
            FUN_00430340(auStack_102c,0x1ed);
          }
        }
      }
      (*pcVar7)(*piVar23);
      iVar13 = FUN_004273b8(*piVar23,0x301,0x1ed);
      if (iVar13 != -1) {
        while (iVar18 = FUN_00439474(iVar6,auStack_202c,0x1000), 0 < iVar18) {
          iVar14 = 0;
          do {
            iVar12 = FUN_00439788(iVar13,auStack_202c + iVar14,iVar18 - iVar14);
            if (iVar12 < 1) {
              bVar1 = false;
              goto LAB_0041f11c;
            }
            iVar14 = iVar14 + iVar12;
          } while (iVar14 < iVar18);
        }
        bVar1 = true;
LAB_0041f11c:
        FUN_004391e0(iVar13);
        if (bVar1) {
          if (*(int *)(puVar21 + 0x557c) == 0) {
            *(int *)(puVar21 + 0x557c) = *piVar23;
          }
          (*pcVar8)();
        }
      }
    }
    FUN_004391e0(iVar6);
  }
  puVar21 = PTR_DAT_00480358;
  if (*(int *)(PTR_DAT_00480358 + 0x557c) == 0) {
    *(undefined4 *)(PTR_DAT_00480358 + 0x557c) = *(undefined4 *)PTR_DAT_00480570;
  }
  FUN_0041c8a4();
  FUN_0041e8bc();
  puVar16 = PTR_DAT_00480358;
  if (*(int *)(puVar21 + 0x557c) != 0) {
    FUN_00431d18(PTR_DAT_00480358 + 0x5580,0x100,puVar20 + 0x9b4);
    puVar21 = puVar16 + 0x5580;
    uVar9 = FUN_00431d18(auStack_102c,0x200,PTR_s_lt_target_004802b4 + 0x9b8,puVar21,puVar21);
    for (piVar23 = (int *)(PTR_DAT_00480358 + -0x2b0); *piVar23 != 0; piVar23 = piVar23 + 1) {
      iVar6 = FUN_004273b8(*piVar23,0x109,0x1a4);
      if (iVar6 != -1) {
        FUN_00439788(iVar6,auStack_102c,uVar9);
        FUN_004391e0(iVar6);
      }
    }
    local_20d0[0] = PTR_s_lt_target_004802b4 + 0x9cc;
    local_20d0[3] = (undefined *)0x0;
    local_20d0[1] = PTR_s_lt_target_004802b4 + 0x9e4;
    local_20d0[2] = PTR_s_lt_target_004802b4 + 0x9e0;
    ppuVar22 = local_20d0;
    do {
      puVar3 = PTR_s_lt_target_004802b4;
      puVar15 = *ppuVar22;
      if (puVar15 == (undefined *)0x0) {
        iVar6 = FUN_00439168(PTR_s_lt_target_004802b4 + -0x1190,1);
        if (iVar6 != 0) goto LAB_0041f2a4;
        puVar15 = puVar3 + -0x1190;
        break;
      }
      iVar6 = FUN_00439168(puVar15,1);
      ppuVar22 = ppuVar22 + 1;
    } while (iVar6 != 0);
    FUN_0041a090(puVar15);
LAB_0041f2a4:
    if (puVar16[0x5580] != '\0') {
      iVar6 = FUN_00439388();
      iVar13 = FUN_0042ed84();
      if ((iVar13 < 1) && (iVar13 != -1)) {
        FUN_004395ac();
        puVar20 = (undefined *)0x40;
        FUN_004275d4(0xf,PTR_s_lt_target_004802b4 + -0x594);
        iVar13 = 0;
        do {
          iVar18 = iVar13 + 1;
          FUN_004391e0(iVar13);
          iVar13 = iVar18;
        } while (iVar18 != 0x40);
        while( true ) {
          do {
            FUN_004395e8(0x3c);
            iVar13 = FUN_0042f788(iVar6,0);
          } while (iVar13 == 0);
          iVar13 = FUN_00439168(puVar16 + 0x5580,1);
          if (iVar13 != 0) {
            uVar9 = 0;
            if (local_2c != *(int *)puVar4) goto LAB_0041f3a4;
            goto LAB_0041f3cc;
          }
          iVar13 = FUN_0042ed84();
          if (iVar13 == 0) break;
          if (0 < iVar13) {
            iVar6 = iVar13;
          }
        }
        local_20d0[1] = (undefined *)0x0;
        local_20d0[0] = puVar21;
        FUN_0042ea48(puVar21,local_20d0);
        uVar9 = 1;
        if (local_2c != *(int *)puVar4) goto LAB_0041f3a4;
LAB_0041f3cc:
        FUN_00439144(uVar9);
        puVar19 = (undefined *)0x40;
      }
    }
  }
  iVar6 = FUN_004312f0(PTR_s_lt_target_004802b4 + 0x9f0,
                       PTR_s_WebKit_605_1_15__KHTML__like_Gec_004802ec + -0x6108);
  if (iVar6 == 0) goto LAB_0041f424;
  puVar21 = PTR_s_lt_target_004802b4 + 0x9fc;
  piVar23 = (int *)PTR_DAT_00480644;
  while( true ) {
    iVar13 = *piVar23;
    piVar23 = piVar23 + 1;
    if (iVar13 == 0) break;
LAB_0041f530:
    FUN_00431458(iVar6,puVar21,iVar13);
  }
  FUN_00430c90(iVar6);
LAB_0041f424:
  iVar13 = *(int *)PTR_DAT_00480648;
  FUN_004177b0();
  piVar23 = (int *)PTR_004802a0;
  puVar17 = *(undefined4 **)(PTR_004802a0 + -0x7978);
  if (puVar17 != (undefined4 *)0x0) {
    puVar21 = auStack_202c;
    uVar9 = FUN_00439358();
    *puVar17 = uVar9;
    *(undefined4 *)(*(int *)((int)piVar23 + -0x7978) + 0x1c) = 1;
    iVar6 = FUN_004394c8(puVar5 + 0x40d0,puVar21,0xfff);
    if (0 < iVar6) {
      auStack_202c[iVar6] = 0;
      FUN_00431d18(auStack_102c,0x1000,puVar20 + 0x9b4,puVar2 + -0x5974);
      iVar6 = FUN_00439168(auStack_102c,1);
      if (iVar6 != 0) {
        puVar16 = puVar19 + -0x6974;
        if (puVar19[-0x6974] == '\0') {
          puVar16 = puVar21;
        }
        FUN_00431d18(auStack_102c,0x1000,puVar20 + 0x9b4,puVar16);
      }
      iVar6 = 0;
      puVar19 = (undefined *)0x6;
      while (iVar18 = FUN_0042ed84(), iVar18 != 0) {
        if (0 < iVar18) {
          *(int *)(*(int *)((int)piVar23 + -0x7978) + iVar6 * 4 + 4) = iVar18;
        }
        iVar6 = iVar6 + 1;
        if (iVar6 == 6) {
          if (iVar13 != 0) {
            FUN_00431458(*(undefined4 *)PTR_PTR_004805e8,PTR_s_lt_target_004802b4 + 0xa18,6);
          }
          goto LAB_0041f598;
        }
      }
      if (local_2c == *(int *)puVar4) {
        FUN_0041a250(iVar6,puVar21,auStack_102c,iVar13);
        goto LAB_0041f530;
      }
      goto LAB_0041f3a4;
    }
  }
LAB_0041f598:
  *(undefined4 *)(PTR_DAT_00480358 + 0x5680) = 1;
  if (local_2c == *(int *)puVar4) {
    return 1;
  }
LAB_0041f3a4:
  FUN_00426fe0();
}

// ---- FUN_0041f5e0 @ 0041f5e0 ----

int FUN_0041f5e0(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_78 [64];
  uint local_38;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00414000();
  if ((iVar2 == 0) ||
     ((iVar3 = FUN_004303a0(PTR_s_lt_target_004802b4 + 0xa38,auStack_78), iVar3 == 0 &&
      ((local_38 & 1) != 0)))) {
    iVar2 = 0;
  }
  else {
    FUN_0041ee80();
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar2;
}

// ---- FUN_0041f6a0 @ 0041f6a0 ----

void FUN_0041f6a0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00414000();
  piVar2 = (int *)PTR_DAT_00480570;
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if (*piVar2 == 0) break;
    iVar1 = FUN_00439168(*piVar2,0);
    piVar2 = piVar2 + 1;
  }
  FUN_0041f5e0();
  return;
}

// ---- FUN_0041f720 @ 0041f720 ----

undefined4 FUN_0041f720(void)

{
  undefined4 uVar1;
  
  if (*(int *)(PTR_DAT_00480358 + 0x5680) == 0) {
    uVar1 = FUN_0041f5e0();
    return uVar1;
  }
  FUN_0041f6a0();
  return 1;
}

// ---- FUN_004262c0 @ 004262c0 ----

ulonglong FUN_004262c0(uint param_1,uint param_2,uint param_3)

{
  if (param_3 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if ((int)param_3 < 0x20) {
    return CONCAT44(param_2 >> (param_3 & 0x1f),
                    param_2 << (-param_3 & 0x1f) | param_1 >> (param_3 & 0x1f));
  }
  return (ulonglong)(param_2 >> (param_3 & 0x1f));
}

// ---- FUN_00426310 @ 00426310 ----

undefined8 FUN_00426310(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  iVar3 = 0;
  if ((int)param_2 < 0) {
    param_2 = -(uint)(param_1 != 0) - param_2;
    param_1 = -param_1;
    iVar3 = -1;
  }
  if ((int)param_4 < 0) {
    uVar9 = -param_3;
    param_4 = -(uint)(param_3 != 0) - param_4;
    if (param_4 != 0) {
      uVar10 = LZCOUNT(param_4);
      if (param_2 < param_4) goto LAB_00426408;
      if (uVar10 == 0) {
        if ((param_4 < param_2) || (uVar9 <= param_1)) {
          param_2 = (param_2 - param_4) - (uint)(param_1 < param_1 + param_3);
          param_1 = param_1 + param_3;
        }
        goto LAB_00426408;
      }
      goto LAB_00426550;
    }
  }
  else {
    uVar9 = param_3;
    if (param_4 != 0) {
      uVar10 = LZCOUNT(param_4);
      if (param_2 < param_4) goto LAB_00426408;
LAB_00426550:
      uVar11 = 0x20 - uVar10;
      uVar2 = uVar9 >> (uVar11 & 0x1f) | param_4 << (uVar10 & 0x1f);
      uVar4 = uVar2 >> 0x10;
      uVar7 = param_2 >> (uVar11 & 0x1f);
      uVar5 = uVar7 / uVar4;
      if (uVar4 == 0) {
        trap(7);
      }
      uVar8 = param_1 >> (uVar11 & 0x1f) | param_2 << (uVar10 & 0x1f);
      param_1 = param_1 << (uVar10 & 0x1f);
      uVar13 = (uVar2 & 0xffff) * uVar5;
      uVar12 = uVar7 % uVar4 << 0x10 | uVar8 >> 0x10;
      uVar9 = uVar9 << (uVar10 & 0x1f);
      uVar7 = uVar5;
      if (uVar12 < uVar13) {
        uVar12 = uVar12 + uVar2;
        uVar7 = uVar5 - 1;
        if ((uVar2 <= uVar12) && (uVar12 < uVar13)) {
          uVar7 = uVar5 - 2;
          uVar12 = uVar12 + uVar2;
        }
      }
      uVar5 = (uVar12 - uVar13) / uVar4;
      if (uVar4 == 0) {
        trap(7);
      }
      uVar6 = (uVar2 & 0xffff) * uVar5;
      uVar12 = (uVar12 - uVar13) % uVar4 << 0x10 | uVar8 & 0xffff;
      uVar4 = uVar5;
      if (uVar12 < uVar6) {
        uVar12 = uVar12 + uVar2;
        uVar4 = uVar5 - 1;
        if ((uVar2 <= uVar12) && (uVar12 < uVar6)) {
          uVar4 = uVar5 - 2;
          uVar12 = uVar12 + uVar2;
        }
      }
      lVar1 = (ulonglong)(uVar7 << 0x10 | uVar4) * (ulonglong)uVar9;
      uVar7 = (uint)lVar1;
      uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar12 = uVar12 - uVar6;
      if ((uVar12 < uVar4) || ((uVar12 == uVar4 && (param_1 < uVar7)))) {
        uVar9 = uVar7 - uVar9;
        lVar1 = CONCAT44((uVar4 - uVar2) - (uint)(uVar7 < uVar9),uVar9);
      }
      uVar9 = param_1 - (int)lVar1;
      uVar7 = (uVar12 - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(param_1 < uVar9);
      param_2 = uVar7 >> (uVar10 & 0x1f);
      param_1 = uVar7 << (uVar11 & 0x1f) | uVar9 >> (uVar10 & 0x1f);
      goto LAB_00426408;
    }
  }
  uVar10 = LZCOUNT(uVar9);
  if (param_2 < uVar9) {
    if (uVar10 != 0) {
      uVar9 = uVar9 << (uVar10 & 0x1f);
      param_2 = param_1 >> (-uVar10 & 0x1f) | param_2 << (uVar10 & 0x1f);
      param_1 = param_1 << (uVar10 & 0x1f);
    }
    uVar7 = uVar9 >> 0x10;
    if (uVar7 == 0) {
      trap(7);
    }
    uVar4 = (param_2 / uVar7) * (uVar9 & 0xffff);
    uVar2 = param_2 % uVar7 << 0x10 | param_1 >> 0x10;
    if (uVar2 < uVar4) {
      uVar2 = uVar2 + uVar9;
      if (uVar9 <= uVar2) {
        uVar11 = uVar9;
        if (uVar4 <= uVar2) {
          uVar11 = 0;
        }
        uVar2 = uVar2 + uVar11;
      }
    }
    if (uVar7 == 0) {
      trap(7);
    }
    uVar11 = ((uVar2 - uVar4) / uVar7) * (uVar9 & 0xffff);
    uVar7 = (uVar2 - uVar4) % uVar7 << 0x10 | param_1 & 0xffff;
    if (uVar7 < uVar11) {
      uVar7 = uVar7 + uVar9;
      if (uVar9 <= uVar7) {
        if (uVar11 <= uVar7) {
          uVar9 = 0;
        }
LAB_004263e4:
        uVar7 = uVar7 + uVar9;
      }
    }
  }
  else {
    if (uVar9 == 0) {
      uVar9 = 1 / 0;
      trap(7);
      uVar10 = LZCOUNT(uVar9);
LAB_0042668c:
      uVar9 = uVar9 << (uVar10 & 0x1f);
      uVar2 = param_2 >> (0x20 - uVar10 & 0x1f);
      uVar7 = uVar9 >> 0x10;
      if (uVar7 == 0) {
        trap(7);
      }
      uVar5 = param_1 >> (0x20 - uVar10 & 0x1f) | param_2 << (uVar10 & 0x1f);
      uVar11 = uVar9 & 0xffff;
      param_1 = param_1 << (uVar10 & 0x1f);
      uVar4 = (uVar2 / uVar7) * uVar11;
      uVar2 = uVar2 % uVar7 << 0x10 | uVar5 >> 0x10;
      if (uVar2 < uVar4) {
        uVar2 = uVar2 + uVar9;
        if (uVar9 <= uVar2) {
          uVar12 = uVar9;
          if (uVar4 <= uVar2) {
            uVar12 = 0;
          }
          uVar2 = uVar2 + uVar12;
        }
      }
      if (uVar7 == 0) {
        trap(7);
      }
      uVar12 = ((uVar2 - uVar4) / uVar7) * uVar11;
      param_2 = (uVar2 - uVar4) % uVar7 << 0x10 | uVar5 & 0xffff;
      if (param_2 < uVar12) {
        param_2 = param_2 + uVar9;
        if (uVar9 <= param_2) {
          uVar2 = uVar9;
          if (uVar12 <= param_2) {
            uVar2 = 0;
          }
          param_2 = param_2 + uVar2;
        }
      }
      param_2 = param_2 - uVar12;
    }
    else {
      uVar10 = LZCOUNT(uVar9);
      if (uVar10 != 0) goto LAB_0042668c;
      param_2 = param_2 - uVar9;
      uVar7 = uVar9 >> 0x10;
      uVar11 = uVar9 & 0xffff;
    }
    if (uVar7 == 0) {
      trap(7);
    }
    uVar2 = (param_2 / uVar7) * uVar11;
    uVar4 = param_2 % uVar7 << 0x10 | param_1 >> 0x10;
    if (uVar4 < uVar2) {
      uVar4 = uVar4 + uVar9;
      if (uVar9 <= uVar4) {
        uVar5 = uVar9;
        if (uVar2 <= uVar4) {
          uVar5 = 0;
        }
        uVar4 = uVar4 + uVar5;
      }
    }
    if (uVar7 == 0) {
      trap(7);
    }
    uVar11 = ((uVar4 - uVar2) / uVar7) * uVar11;
    uVar7 = (uVar4 - uVar2) % uVar7 << 0x10 | param_1 & 0xffff;
    if (uVar7 < uVar11) {
      uVar7 = uVar7 + uVar9;
      if (uVar9 <= uVar7) {
        if (uVar11 <= uVar7) {
          uVar9 = 0;
        }
        goto LAB_004263e4;
      }
    }
  }
  param_2 = 0;
  param_1 = uVar7 - uVar11 >> (uVar10 & 0x1f);
LAB_00426408:
  if (iVar3 != 0) {
    param_2 = -(uint)(param_1 != 0) - param_2;
    param_1 = -param_1;
  }
  return CONCAT44(param_2,param_1);
}

// ---- FUN_00426780 @ 00426780 ----

uint FUN_00426780(uint param_1,uint param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint local_1d8;
  int local_1d4;
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  if ((param_1 < 0xfb) &&
     (uVar3 = (uint)*(short *)(PTR_s_lt_target_004802b4 + param_1 * 2 + 0x36ec), param_2 = param_1,
     uVar3 != 0)) {
    if ((int)uVar3 < -1) {
      if ((int)uVar3 < -0x100) {
        FUN_0042970c(uVar3 & 0x3fff,&local_1d8);
        if ((local_1d8 == 0xffffffff) && (local_1d4 == -1)) {
          uVar3 = 0xffffffff;
        }
        else if ((local_1d4 != 0) || (uVar3 = local_1d8, (int)local_1d8 < 0)) {
          uVar3 = 0x7fffffff;
        }
      }
      else if ((uVar3 & 0xff) < 0xe) {
        uVar3 = (*(code *)(&_gp_1 + *(int *)(PTR_s_lt_target_004802b4 + (uVar3 & 0xff) * 4 + 0x36b4)
                          ))();
        return uVar3;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_004270d0(param_1,param_2);
    *puVar2 = 0x16;
    uVar3 = 0xffffffff;
  }
  if (local_c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar3;
}

// ---- FUN_00426a00 @ 00426a00 ----

undefined4 FUN_00426a00(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004391e0(*(undefined4 *)(param_1 + 8));
  FUN_00427804(param_1);
  return uVar1;
}

// ---- FUN_00426a54 @ 00426a54 ----

int FUN_00426a54(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004273b8(param_1,0x90000);
  if (-1 < iVar1) {
    iVar2 = FUN_004276b8(1,0x818);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1;
      return iVar2;
    }
    syscall(0);
  }
  return 0;
}

// ---- FUN_00426ad4 @ 00426ad4 ----
int FUN_00426ad4(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_1[3];
  iVar1 = iVar4;
  if ((int)param_1[4] <= iVar4) {
    syscall(0);
    if (iVar4 != 0) {
      puVar2 = (undefined4 *)FUN_004270d0(param_1[2],param_1 + 6,0x800);
      *puVar2 = 0x107b;
      return 0;
    }
    param_1[4] = 0x107b;
    param_1[3] = 0;
    iVar1 = 0;
  }
  iVar1 = (int)param_1 + iVar1 + 0x18;
  param_1[3] = (uint)*(ushort *)(iVar1 + 0x10) + iVar4;
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  *param_1 = *(undefined4 *)(iVar1 + 8);
  param_1[1] = uVar3;
  return iVar1;
}

// ---- FUN_00426bb4 @ 00426bb4 ----
void FUN_00426bb4(int *param_1,char *param_2)

{
  char cVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined1 *in_zero;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint *puVar12;
  undefined1 auStack_c0 [24];
  undefined4 local_a8;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_80;
  int local_64;
  undefined4 local_5c;
  char *local_44;
  int local_40;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar4 = FUN_00435f28(auStack_c0,0,0x98);
  *(int **)PTR_DAT_00480ac8 = param_1;
  puVar3 = PTR_DAT_00480ab4;
  piVar8 = param_1 + 1;
  if (*param_1 == 0) {
    iVar11 = 4;
  }
  else {
    iVar11 = 0;
    do {
      iVar5 = iVar11;
      iVar9 = *piVar8;
      piVar8 = piVar8 + 1;
      iVar11 = iVar5 + 1;
    } while (iVar9 != 0);
    iVar11 = (iVar5 + 2) * 4;
  }
  puVar12 = (uint *)((int)param_1 + iVar11);
  *(uint **)(PTR_DAT_00480ab4 + 8) = puVar12;
  uVar6 = *puVar12;
  puVar12 = puVar12 + 1;
  if (uVar6 == 0) {
    *(undefined4 *)PTR_DAT_00480acc = 0;
    local_a8 = 0;
  }
  else {
    do {
      if (uVar6 < 0x26) {
        *(uint *)(iVar4 + uVar6 * 4) = *puVar12;
      }
      uVar6 = puVar12[1];
      puVar12 = puVar12 + 2;
    } while (uVar6 != 0);
    *(undefined4 *)PTR_DAT_00480acc = local_80;
    if (local_40 != 0) {
      *(int *)PTR_DAT_00480ad0 = local_40;
    }
  }
  *(undefined4 *)(puVar3 + 0x1c) = local_a8;
  puVar7 = PTR_DAT_00480ad8;
  if ((param_2 == (char *)0x0) && (param_2 = local_44, local_44 == (char *)0x0)) {
    puVar7 = PTR_LAB_004802f4 + 0x4b6c;
    *(undefined **)PTR_DAT_00480ad4 = puVar7;
    *(undefined **)PTR_DAT_00480ad8 = puVar7;
  }
  else {
    *(char **)PTR_DAT_00480ad4 = param_2;
    *(char **)puVar7 = param_2;
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      param_2 = param_2 + 1;
      if (cVar1 == '/') {
        *(char **)puVar7 = param_2;
      }
      cVar1 = *param_2;
    }
  }
  FUN_004399d0(iVar4);
  FUN_00426f64(local_5c);
  if (((local_94 != local_90) || (local_8c != local_88)) || (local_64 != 0)) {
    local_20 = 1;
    local_28 = 0;
    local_24 = 0;
    local_1c = 0;
    local_14 = 0;
    local_18 = 2;
    syscall(0);
    if (iVar11 != 0) {
      *in_zero = 0;
      pcVar2 = (code *)trap(0);
      (*pcVar2)();
    }
    puVar10 = &local_28;
    do {
      if ((*(ushort *)((int)puVar10 + 6) & 0x20) != 0) {
        syscall(0);
      }
      puVar10 = puVar10 + 2;
    } while (puVar10 != (undefined4 *)&stack0xfffffff0);
    puVar3[2] = 1;
  }
  return;
}

// ---- FUN_00426e20 @ 00426e20 ----

void FUN_00426e20(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  
  (*(code *)PTR_FUN_00480290)();
  puVar1 = PTR_PTR_00480298;
  for (puVar2 = (undefined4 *)PTR_PTR_00480ae4; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    (*(code *)*puVar2)();
  }
  return;
}

// ---- FUN_00426e8c @ 00426e8c ----

void FUN_00426e8c(code *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  
  FUN_00426e20();
  puVar2 = (undefined4 *)(param_3 + (param_2 + 1) * 4);
  uVar1 = (*param_1)(param_2,param_3);
  puVar3 = PTR_FUN_00480aec;
  (*(code *)PTR_FUN_00480aec)(uVar1);
  FUN_00426bb4(puVar2 + param_3 + 1,*puVar2);
  (*(code *)(*(int *)(puVar3 + 0x596d4) + 0x6e8c))(uVar1,param_3,puVar2);
  return;
}

// ---- FUN_00426f64 @ 00426f64 ----

void FUN_00426f64(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 in_HW_ULR;
  
  puVar1 = PTR_DAT_004802c4;
  if (param_1 != 0) {
    FUN_004358a0(PTR_DAT_004802c4,param_1,4);
    iVar2 = getHWRegister(in_HW_ULR);
    *(undefined4 *)(iVar2 + -0x7008) = *(undefined4 *)PTR_DAT_004802c4;
    return;
  }
  *(int *)PTR_DAT_004802c4 = (int)PTR_DAT_004802c4 * 0x41c64e6d;
  iVar2 = getHWRegister(in_HW_ULR);
  *(undefined4 *)(iVar2 + -0x7008) = *(undefined4 *)puVar1;
  return;
}

// ---- FUN_00426fe0 @ 00426fe0 ----

void FUN_00426fe0(void)

{
  code *pcVar1;
  undefined1 *in_zero;
  
  *in_zero = 0;
  pcVar1 = (code *)trap(0);
  (*pcVar1)();
}

// ---- FUN_00426fe8 @ 00426fe8 ----

int FUN_00426fe8(char *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  pcVar2 = (char *)FUN_0043615c(param_1,0x3d);
  iVar5 = (int)pcVar2 - (int)param_1;
  if (((pcVar2 != param_1) && (*pcVar2 == '\0')) &&
     (piVar4 = *(int **)PTR_DAT_00480ac8, piVar4 != (int *)0x0)) {
    iVar3 = *piVar4;
    while (iVar3 != 0) {
      iVar3 = FUN_0043652c(param_1,iVar3,iVar5);
      if ((iVar3 == 0) && (*(char *)(*piVar4 + iVar5) == '=')) {
        return *piVar4 + iVar5 + 1;
      }
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return 0;
}

// ---- FUN_004270d0 @ 004270d0 ----

int FUN_004270d0(void)

{
  int iVar1;
  undefined4 in_HW_ULR;
  
  iVar1 = getHWRegister(in_HW_ULR);
  return iVar1 + -0x705c;
}

// ---- FUN_004270dc @ 004270dc ----

void FUN_004270dc(void)

{
  return;
}

// ---- FUN_004270e4 @ 004270e4 ----

void FUN_004270e4(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar2 = PTR_PTR_00480298;
  puVar3 = PTR_PTR_0048029c;
  if (PTR_PTR_00480298 < PTR_PTR_0048029c) {
    do {
      puVar1 = (undefined4 *)(puVar3 + -4);
      puVar3 = puVar3 + -4;
      (*(code *)*puVar1)();
    } while (puVar2 < puVar3);
  }
  FUN_00443fc0();
  return;
}

// ---- FUN_00427148 @ 00427148 ----
undefined4 FUN_00427148(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined1 **ppuVar3;
  undefined1 *local_res8;
  undefined4 local_resc;
  undefined1 local_1c [8];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  ppuVar3 = &local_res8;
  local_res8 = param_3;
  local_resc = param_4;
  if (param_2 == 4) {
    param_3 = (undefined1 *)((uint)param_3 | 0x2000);
LAB_004271b4:
    syscall(0);
    uVar2 = 0x107c;
    if (ppuVar3 != (undefined1 **)0x0) goto LAB_004271d8;
  }
  else {
    if (param_2 == 0x23) {
      uVar2 = FUN_00437020(0x107c,param_1,0x23,param_3,0,0,0);
      uVar2 = FUN_004274a8(uVar2);
      goto LAB_004271ec;
    }
    ppuVar3 = (undefined1 **)0x406;
    if (param_2 == 0x17) {
      param_2 = 0x10;
      param_3 = local_1c;
      syscall(0);
    }
    else {
      if (param_2 != 0x406) goto LAB_004271b4;
      syscall(0);
    }
LAB_004271d8:
    uVar2 = 0xffffef84;
  }
  uVar2 = FUN_004274a8(uVar2,param_2,param_3);
LAB_004271ec:
  if (local_14 == *(int *)puVar1) {
    return uVar2;
  }
  FUN_00426fe0();
}

// ---- FUN_004273b8 @ 004273b8 ----

void FUN_004273b8(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = PTR_DAT_004802c4;
  iVar4 = *(int *)PTR_DAT_004802c4;
  if (((param_2 & 0x100) != 0) || (uVar2 = 0, (param_2 & 0x410000) == 0x410000)) {
    uVar2 = param_3;
  }
  iVar3 = FUN_00437020(0xfa5,param_1,param_2 | 0x2000,uVar2,0,0,0);
  if ((-1 < iVar3) && ((param_2 & 0x80000) != 0)) {
    syscall(0);
  }
  FUN_004274a8(iVar3);
  if (iVar4 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_004274a8 @ 004274a8 ----

uint FUN_004274a8(uint param_1)

{
  int *piVar1;
  
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  piVar1 = (int *)FUN_004270d0();
  *piVar1 = -param_1;
  return 0xffffffff;
}

// ---- FUN_00427504 @ 00427504 ----
void FUN_00427504(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  syscall(0);
  iVar1 = 0x10e9;
  if (param_4 != 0) {
    iVar1 = -0x10e9;
  }
  if (iVar1 == -0x59) {
    if (param_1 != 0) {
      FUN_004274a8(0xffffffa7);
      return;
    }
    syscall(0);
    iVar1 = 0x10bc;
    if (param_4 != 0) {
      iVar1 = -0x10bc;
    }
  }
  FUN_004274a8(iVar1);
  return;
}

// ---- FUN_00427580 @ 00427580 ----

void FUN_00427580(void)

{
  FUN_00427504(0);
  return;
}

// ---- FUN_00427598 @ 00427598 ----
void FUN_00427598(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0x10bd;
  if (in_a3 != 0) {
    uVar1 = 0xffffef43;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_004275d4 @ 004275d4 ----
void FUN_004275d4(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int in_a3;
  int iVar3;
  
  puVar1 = PTR_DAT_004802c4;
  iVar3 = *(int *)PTR_DAT_004802c4;
  syscall(0);
  uVar2 = 0x1060;
  if (in_a3 != 0) {
    uVar2 = 0xffffefa0;
  }
  FUN_004274a8(uVar2);
  if (iVar3 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0042767c @ 0042767c ----
void FUN_0042767c(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0x1014;
  if (in_a3 != 0) {
    uVar1 = 0xffffefec;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_004276b8 @ 004276b8 ----

int FUN_004276b8(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((param_2 == 0) || ((int)((ulonglong)param_2 * (ulonglong)param_1 >> 0x20) == 0)) {
    param_2 = param_2 * param_1;
    iVar1 = FUN_0042781c(param_2);
    if (iVar1 != 0) {
      if ((*(int *)PTR_DAT_00480b00 == 0) && (iVar2 = FUN_004294d8(iVar1), iVar2 != 0)) {
        return iVar1;
      }
      if (0xfff < param_2) {
        uVar7 = iVar1 + param_2 & 0xfff;
        uVar6 = iVar1 + param_2;
LAB_00427744:
        uVar3 = FUN_00435f28(uVar6 - uVar7,0);
        param_2 = uVar3 - iVar1;
        if (0xfff < param_2) {
          uVar5 = uVar3;
          do {
            uVar6 = uVar5 - 0x10;
            if ((*(int *)(uVar5 - 8) != 0 || *(int *)(uVar5 - 0x10) != 0) ||
                (*(int *)(uVar5 - 4) != 0 || *(int *)(uVar5 - 0xc) != 0)) {
              uVar7 = uVar5 + (0x1000 - uVar3);
              uVar6 = uVar5;
              break;
            }
            uVar7 = 0;
            uVar5 = uVar6;
          } while (uVar3 - 0x1000 != uVar6);
          goto LAB_00427744;
        }
      }
      iVar1 = FUN_00435f28(iVar1,0,param_2);
      return iVar1;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_004270d0();
    *puVar4 = 0xc;
  }
  return 0;
}

// ---- FUN_00427804 @ 00427804 ----

void FUN_00427804(void)

{
  FUN_00427e0c();
  return;
}

// ---- FUN_0042781c @ 0042781c ----

void FUN_0042781c(void)

{
  FUN_00428f18();
  return;
}

// ---- FUN_00427834 @ 00427834 ----

void FUN_00427834(uint param_1)

{
  code *pcVar1;
  undefined1 *in_zero;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (((param_1 & 0xf) == 0) &&
     (((uVar7 = (uint)*(ushort *)(param_1 - 2), *(char *)(param_1 - 4) == '\0' ||
       ((uVar7 == 0 && (uVar7 = *(uint *)(param_1 - 8), 0xffff < (int)uVar7)))) &&
      (puVar3 = (uint *)(param_1 + uVar7 * -0x10 + -0x10), uVar2 = *puVar3,
      *(uint **)(uVar2 + 8) == puVar3)))) {
    uVar4 = *(uint *)(uVar2 + 0x14);
    uVar5 = *(byte *)(param_1 - 3) & 0x1f;
    if ((((uVar5 <= (uVar4 & 0x1f)) && ((*(uint *)(uVar2 + 0xc) >> uVar5 & 1) == 0)) &&
        ((*(uint *)(uVar2 + 0x10) >> uVar5 & 1) == 0)) &&
       ((*(int *)(uVar2 & 0xfffff000) == *(int *)PTR_DAT_00480b10 &&
        (((int *)(uVar2 & 0xfffff000))[1] == *(int *)(PTR_DAT_00480b10 + 4))))) {
      uVar2 = uVar4 >> 6 & 0x3f;
      if (uVar2 < 0x30) {
        iVar6 = *(ushort *)(PTR_DAT_00480b14 + uVar2 * 2) * uVar5;
        if (((int)uVar7 < iVar6) ||
           ((int)((uint)*(ushort *)(PTR_DAT_00480b14 + uVar2 * 2) + iVar6) <= (int)uVar7))
        goto LAB_00427860;
      }
      else if ((uVar4 & 0xfc0) != 0xfc0) {
        *in_zero = 0;
        pcVar1 = (code *)trap(0);
        (*pcVar1)();
      }
      if ((uVar4 < 0x1000) || (uVar7 <= (uVar4 >> 0xc) * 0x100 - 1)) {
        return;
      }
    }
  }
LAB_00427860:
  *in_zero = 0;
  pcVar1 = (code *)trap(0);
  (*pcVar1)();
}

// ---- FUN_00427978 @ 00427978 ----

int * FUN_00427978(int *param_1,int *param_2,uint param_3)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 *in_zero;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  char cVar8;
  int *piVar9;
  int *piVar10;
  undefined *puVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int local_14;
  uint local_10;
  int local_c;
  
  puVar3 = PTR_DAT_00480b10;
  puVar2 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  uVar15 = param_2[5];
  uVar13 = 1 << (param_3 & 0x1f);
  uVar14 = param_2[4] | param_2[3];
  uVar4 = uVar15 >> 6 & 0x3f;
  if ((uVar13 + uVar14 != (2 << (uVar15 & 0x1f)) + -1) || ((uVar15 & 0x20) == 0)) {
    if (uVar14 == 0) {
      if (0x2f < uVar4) goto LAB_00427a2c;
      puVar5 = (undefined4 *)(PTR_DAT_00480b10 + (uVar4 + 0xc) * 4);
      piVar9 = (int *)*puVar5;
      if (piVar9 != param_2) {
        if ((param_2[1] != 0) || (*param_2 != 0)) goto LAB_00427a2c;
        if (piVar9 == (int *)0x0) {
          param_2[1] = (int)param_2;
          *param_2 = (int)param_2;
          *puVar5 = param_2;
        }
        else {
          param_2[1] = (int)piVar9;
          iVar6 = *piVar9;
          *param_2 = iVar6;
          *(int **)(iVar6 + 4) = param_2;
          *(int **)param_2[1] = param_2;
        }
      }
    }
LAB_004279e4:
    SYNC(0);
    param_2[4] = uVar13 | param_2[4];
    SYNC(0);
    *param_1 = 0;
    param_1[1] = 0;
    goto LAB_00427a08;
  }
  piVar9 = (int *)param_2[1];
  if (uVar4 < 0x30) {
    uVar17 = uVar15 & 0x1f;
    if (uVar17 == 0) {
      if ((uVar15 < 0x1000) ||
         ((uVar15 & 0xfffff000) - 0x10 < (uint)*(ushort *)(PTR_DAT_00480b14 + uVar4 * 2) << 4))
      goto LAB_00427b20;
LAB_00427ae4:
      if (param_2 == piVar9) {
        if (((uVar4 - 7 < 0x20) && (99 < (byte)PTR_DAT_00480b10[uVar4 + 0x1c9])) &&
           ((*(uint *)(PTR_DAT_00480b10 + (uVar4 + 0x3c) * 4) < (uVar17 + 1) * 9 ||
            (0x13 < uVar17 + 1)))) {
          if ((uVar14 == 0) && (piVar9 != *(int **)(PTR_DAT_00480b10 + (uVar4 + 0xc) * 4))) {
            *in_zero = 0;
            pcVar1 = (code *)trap(0);
            (*pcVar1)();
          }
          goto LAB_004279e4;
        }
        piVar12 = *(int **)(PTR_DAT_00480b10 + (uVar4 + 0xc) * 4);
        goto LAB_00427de4;
      }
      if (piVar9 != (int *)0x0) {
        piVar12 = *(int **)(PTR_DAT_00480b10 + (uVar4 + 0xc) * 4);
        goto LAB_00427b3c;
      }
    }
    else {
      if (uVar15 >= 0x1000) goto LAB_00427ae4;
LAB_00427b20:
      if (piVar9 != (int *)0x0) {
        piVar12 = *(int **)(PTR_DAT_00480b10 + (uVar4 + 0xc) * 4);
        if (param_2 == piVar9) {
LAB_00427de4:
          *(undefined4 *)(PTR_DAT_00480b10 + (uVar4 + 0xc) * 4) = 0;
        }
        else {
LAB_00427b3c:
          piVar10 = (int *)(PTR_DAT_00480b10 + (uVar4 + 0xc) * 4);
          *(int **)(*param_2 + 4) = piVar9;
          *piVar9 = *param_2;
          if (param_2 == (int *)*piVar10) {
            *piVar10 = param_2[1];
          }
        }
        param_2[1] = 0;
        *param_2 = 0;
        if ((param_2 == piVar12) && (iVar6 = *(int *)(puVar3 + (uVar4 + 0xc) * 4), iVar6 != 0)) {
          if (*(int *)(iVar6 + 0xc) != 0) {
LAB_00427a2c:
            *in_zero = 0;
            pcVar1 = (code *)trap(0);
            (*pcVar1)();
          }
          iVar16 = 2 << (*(uint *)(*(int *)(iVar6 + 8) + 4) & 0x1f);
          while( true ) {
            uVar4 = *(uint *)(iVar6 + 0x10);
            SYNC(0);
            if (uVar4 == *(uint *)(iVar6 + 0x10)) break;
            SYNC(0);
          }
          *(uint *)(iVar6 + 0x10) = -iVar16 & uVar4;
          SYNC(0);
          *(uint *)(iVar6 + 0xc) = iVar16 - 1U & uVar4;
          uVar15 = param_2[5];
        }
        else {
          uVar15 = param_2[5];
        }
        uVar4 = uVar15 >> 6 & 0x3f;
        uVar17 = uVar15 & 0x1f;
        if (0x2f < uVar4) goto LAB_00427ba8;
      }
    }
    *(uint *)(puVar3 + (uVar4 + 0x3c) * 4) = (*(int *)(puVar3 + (uVar4 + 0x3c) * 4) + -1) - uVar17;
    uVar15 = param_2[5];
  }
  else if (piVar9 != (int *)0x0) goto LAB_00427a2c;
LAB_00427ba8:
  if (uVar15 < 0x1000) {
    puVar5 = (undefined4 *)param_2[2];
    uVar7 = FUN_00427834(puVar5);
    *puVar5 = 0;
    FUN_00427978(&local_14,uVar7,*(byte *)((int)puVar5 + -3) & 0x1f);
  }
  else {
    cVar8 = puVar3[0x1f0] + '\x01';
    if (puVar3[0x1f0] == -1) {
      puVar11 = PTR_DAT_00480b10;
      do {
        *(undefined4 *)(puVar11 + 0x1b0) = 0;
        puVar11 = puVar11 + 4;
      } while (puVar3 + 0x20 != puVar11);
      cVar8 = '\x01';
    }
    puVar3[0x1f0] = cVar8;
    if (uVar4 - 7 < 0x20) {
      puVar3[uVar4 + 0x1a9] = cVar8;
    }
    local_14 = param_2[2];
    local_10 = param_2[5] & 0xfffff000;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  piVar9 = *(int **)(puVar3 + 0x10);
  param_2[5] = 0;
  if (piVar9 == (int *)0x0) {
    *param_2 = (int)param_2;
    param_2[1] = (int)param_2;
    *param_1 = local_14;
    *(int **)(puVar3 + 0x10) = param_2;
    param_1[1] = local_10;
  }
  else {
    param_2[1] = (int)piVar9;
    iVar6 = *piVar9;
    *param_2 = iVar6;
    *(int **)(iVar6 + 4) = param_2;
    *(int **)param_2[1] = param_2;
    *param_1 = local_14;
    param_1[1] = local_10;
  }
LAB_00427a08:
  if (local_c != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return param_1;
}

// ---- FUN_00427e0c @ 00427e0c ----

void FUN_00427e0c(int param_1)

{
  byte bVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined1 *in_zero;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_c = *(int *)PTR_DAT_004802c4;
  piVar11 = (int *)PTR_DAT_004802c4;
  if (param_1 != 0) {
    iVar4 = FUN_00427834();
    puVar3 = PTR_DAT_00480ab4;
    bVar1 = *(byte *)(param_1 + -3);
    uVar7 = *(uint *)(iVar4 + 0x14);
    uVar8 = 1 << (bVar1 & 0x1f);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    while( true ) {
      uVar10 = *(uint *)(iVar4 + 0x10);
      uVar6 = uVar10 | *(uint *)(iVar4 + 0xc);
      if ((uVar8 & uVar6) != 0) {
        *in_zero = 0;
        pcVar2 = (code *)trap(0);
        (*pcVar2)();
      }
      if ((uVar10 == 0) || (uVar8 + uVar6 == (2 << (uVar7 & 0x1f)) + -1)) break;
      if (puVar3[3] == '\0') {
        *(uint *)(iVar4 + 0x10) = uVar8 + uVar10;
        goto LAB_00427efc;
      }
      SYNC(0);
      if (uVar10 == *(uint *)(iVar4 + 0x10)) {
        *(uint *)(iVar4 + 0x10) = uVar8 + uVar10;
        SYNC(0);
        goto LAB_00427efc;
      }
      SYNC(0);
    }
    if (PTR_DAT_00480ab4[3] != '\0') {
      FUN_00436d68(PTR_DAT_00480b18);
    }
    FUN_00427978(&local_14,iVar4,bVar1 & 0x1f);
    FUN_00436f28(PTR_DAT_00480b18);
    if (local_10 != 0) {
      puVar5 = (undefined4 *)FUN_004270d0();
      uVar9 = *puVar5;
      FUN_0042a2fc(local_14,local_10);
      *puVar5 = uVar9;
    }
  }
LAB_00427efc:
  if (local_c != *piVar11) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00427fe8 @ 00427fe8 ----

void FUN_00427fe8(int param_1)

{
  if (param_1 < 0) {
    if (PTR_DAT_00480ab4[3] == '\0') {
      return;
    }
    FUN_00436d68(PTR_DAT_00480b18);
    return;
  }
  if (param_1 != 0) {
    *(undefined4 *)PTR_DAT_00480b18 = 0;
    return;
  }
  FUN_00436f28(PTR_DAT_00480b18);
  return;
}

// ---- FUN_0042803c @ 0042803c ----
int * FUN_0042803c(void)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int in_a3;
  int *piVar11;
  int iVar12;
  int local_28;
  int local_24;
  int local_1c;
  
  puVar4 = PTR_DAT_00480b10;
  puVar3 = PTR_DAT_00480ab4;
  puVar2 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  if (*(int *)(PTR_DAT_00480b10 + 8) == 0) {
    local_28 = (int)&local_28 * 0x41c64e6d;
    local_24 = 0;
    piVar11 = *(int **)(PTR_DAT_00480ab4 + 8);
    iVar8 = *piVar11;
    if (iVar8 != 0) {
      iVar12 = 8;
      do {
        while (iVar8 != 0x19) {
          piVar11 = *(int **)(puVar3 + 8);
          iVar8 = *(int *)((int)piVar11 + iVar12);
          iVar12 = iVar12 + 8;
          if (iVar8 == 0) goto LAB_004281ac;
        }
        FUN_004358a0(&local_28,*(int *)((int)piVar11 + iVar12 + -4) + 8,8);
        piVar11 = *(int **)(puVar3 + 8);
        iVar8 = *(int *)((int)piVar11 + iVar12);
        iVar12 = iVar12 + 8;
      } while (iVar8 != 0);
    }
LAB_004281ac:
    *(int *)puVar4 = local_28;
    *(int *)(puVar4 + 4) = local_24;
    *(undefined4 *)(puVar4 + 8) = 1;
    in_a3 = local_24;
  }
  piVar11 = *(int **)(puVar4 + 0x10);
  if (piVar11 == (int *)0x0) {
    if (*(int *)(puVar4 + 0x18) == 0) {
      uVar10 = 0x1000;
      if (0xfff < *(uint *)(PTR_DAT_00480ab4 + 0x1c)) {
        uVar10 = *(uint *)(PTR_DAT_00480ab4 + 0x1c);
      }
      if (*(int *)(puVar4 + 0x1c) == 0) {
        iVar8 = *(int *)(puVar4 + 500);
        if (iVar8 == -1) {
LAB_00428220:
          iVar12 = 2 << (*(uint *)(puVar4 + 0x20) & 0x1f);
          iVar8 = FUN_0042a11c(0,iVar12 * uVar10,0,0x802,0xffffffff);
          if (iVar8 == -1) goto LAB_004280c0;
          puVar9 = (undefined4 *)(iVar8 + uVar10);
          uVar6 = (uint)puVar9 & uVar10 - 1;
          *(undefined4 **)(puVar4 + 0x2c) = puVar9;
          *(uint *)(puVar4 + 0x1c) = (iVar12 + -1) * (uVar10 >> 0xc);
          *(int *)(puVar4 + 0x20) = *(int *)(puVar4 + 0x20) + 1;
          goto joined_r0x00428304;
        }
        iVar12 = iVar8 + uVar10;
        if (iVar8 == 0) {
          syscall(0);
          iVar12 = 0xfcd;
          if (in_a3 != 0) {
            iVar12 = -0xfcd;
          }
          iVar12 = (-iVar12 & uVar10 - 1) + iVar12;
          *(int *)(puVar4 + 500) = iVar12;
          iVar12 = uVar10 * 2 + iVar12;
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        iVar8 = 0xfcd;
        syscall(0);
        if (in_a3 != 0) {
          iVar8 = -0xfcd;
        }
        if (iVar12 != iVar8) {
          *(undefined4 *)(puVar4 + 500) = 0xffffffff;
          if (*(int *)(puVar4 + 0x1c) != 0) goto LAB_004282f8;
          goto LAB_00428220;
        }
        if (bVar1) {
          FUN_0042a11c(*(undefined4 *)(puVar4 + 500),uVar10,0,0x812,0xffffffff);
        }
        *(int *)(puVar4 + 500) = iVar12;
        puVar9 = (undefined4 *)(iVar12 - uVar10);
        *(uint *)(puVar4 + 0x1c) = uVar10 >> 0xc;
      }
      else {
LAB_004282f8:
        puVar9 = *(undefined4 **)(puVar4 + 0x2c);
        uVar6 = (uint)puVar9 & uVar10 - 1;
joined_r0x00428304:
        if (((uVar6 == 0) && (iVar8 = FUN_0042a29c(puVar9,uVar10,3), iVar8 != 0)) &&
           (piVar5 = (int *)FUN_004270d0(), *piVar5 != 0x59)) goto LAB_004280c0;
      }
      *(int *)(puVar4 + 0x1c) = *(int *)(puVar4 + 0x1c) + -1;
      *(undefined4 **)(puVar4 + 0x2c) = puVar9 + 0x400;
      if (*(int *)(puVar4 + 0x28) == 0) {
        *(undefined4 **)(puVar4 + 0x24) = puVar9;
      }
      else {
        *(undefined4 **)(*(int *)(puVar4 + 0x28) + 8) = puVar9;
      }
      uVar7 = *(undefined4 *)puVar4;
      *(undefined4 **)(puVar4 + 0x28) = puVar9;
      puVar9[1] = *(undefined4 *)(puVar4 + 4);
      *puVar9 = uVar7;
      iVar8 = 0xa9;
      *(undefined4 *)(*(int *)(puVar4 + 0x28) + 0xc) = 0xaa;
      piVar11 = (int *)(*(int *)(puVar4 + 0x28) + 0x10);
    }
    else {
      piVar11 = *(int **)(puVar4 + 0x14);
      iVar8 = *(int *)(puVar4 + 0x18) + -1;
    }
    *(int *)(puVar4 + 0x18) = iVar8;
    *(int **)(puVar4 + 0x14) = piVar11 + 6;
  }
  else {
    piVar5 = (int *)piVar11[1];
    if (piVar11 == piVar5) {
      *(undefined4 *)(puVar4 + 0x10) = 0;
    }
    else {
      *(int **)(*piVar11 + 4) = piVar5;
      *piVar5 = *piVar11;
      if (piVar11 == *(int **)(puVar4 + 0x10)) {
        *(int *)(puVar4 + 0x10) = piVar11[1];
      }
    }
  }
  piVar11[1] = 0;
  *piVar11 = 0;
LAB_004280c0:
  if (local_1c != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return piVar11;
}

// ---- FUN_00428428 @ 00428428 ----

int FUN_00428428(uint param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined1 *in_zero;
  char cVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  
  puVar4 = PTR_DAT_00480b10;
  iVar28 = param_1 + 0xc;
  piVar16 = (int *)(PTR_DAT_00480b10 + iVar28 * 4);
  piVar11 = (int *)*piVar16;
  if (piVar11 != (int *)0x0) {
    uVar7 = piVar11[3];
    if (uVar7 == 0) {
      piVar14 = (int *)piVar11[1];
      if (piVar11[4] == 0) {
        if (piVar11 == piVar14) {
          *piVar16 = 0;
        }
        else {
          *(int **)(*piVar11 + 4) = piVar14;
          *piVar14 = *piVar11;
          if (piVar11 == (int *)*piVar16) {
            *piVar16 = piVar11[1];
          }
        }
        piVar11[1] = 0;
        *piVar11 = 0;
        piVar11 = *(int **)(puVar4 + iVar28 * 4);
        if (piVar11 == (int *)0x0) goto LAB_00428738;
      }
      else {
        *piVar16 = (int)piVar14;
        piVar11 = piVar14;
      }
      uVar7 = piVar11[4];
      if (uVar7 == (2 << (piVar11[5] & 0x1fU)) - 1U) {
        if ((piVar11[5] & 0x20U) != 0) {
          piVar16 = (int *)piVar11[1];
          *(int **)(puVar4 + iVar28 * 4) = piVar16;
          uVar7 = piVar16[4];
          iVar20 = piVar16[2];
          goto LAB_004284a8;
        }
      }
      else {
        iVar20 = piVar11[2];
        piVar16 = piVar11;
LAB_004284a8:
        piVar11 = piVar16;
        if (((2 << (*(uint *)(iVar20 + 4) & 0x1f)) - 1U & uVar7) == 0) {
          piVar11 = (int *)piVar16[1];
          if (piVar16 == piVar11) {
            iVar23 = (*(uint *)(iVar20 + 4) & 0x1f) + 2;
            iVar15 = (uint)*(ushort *)(PTR_DAT_00480b14 + ((uint)piVar11[5] >> 5 & 0x7e)) * 0x10;
            uVar12 = iVar23 * iVar15 + 0x10;
            uVar7 = iVar15 + uVar12;
            uVar12 = uVar7 - 1 ^ uVar12;
            while ((int)uVar12 < 0x1000) {
              iVar23 = iVar23 + 1;
              uVar12 = (uVar7 + iVar15) - 1 ^ uVar7;
              uVar7 = uVar7 + iVar15;
            }
            iVar15 = (piVar11[5] & 0x1fU) + 1;
            if (iVar23 < iVar15) {
              iVar15 = iVar23;
            }
            *(byte *)(iVar20 + 4) = *(byte *)(iVar20 + 4) & 0xe0 | (char)iVar15 - 1U & 0x1f;
          }
          else {
            *(int **)(puVar4 + iVar28 * 4) = piVar11;
          }
        }
      }
      if (piVar11[3] != 0) goto LAB_004286f0;
      iVar20 = 2 << (*(uint *)(piVar11[2] + 4) & 0x1f);
      while( true ) {
        uVar7 = piVar11[4];
        SYNC(0);
        if (uVar7 == piVar11[4]) break;
        SYNC(0);
      }
      piVar11[4] = uVar7 & -iVar20;
      SYNC(0);
      uVar7 = iVar20 - 1U & uVar7;
      piVar11[3] = uVar7;
      if (uVar7 == 0) goto LAB_004286f0;
      uVar12 = (uint)piVar11[5] >> 6 & 0x3f;
      if ((uVar12 - 7 < 0x20) && (puVar4[uVar12 + 0x1c9] != '\0')) {
        puVar4[uVar12 + 0x1c9] = puVar4[uVar12 + 0x1c9] + -1;
      }
    }
    uVar12 = -uVar7 & uVar7;
    piVar11[3] = uVar7 - uVar12;
    if (uVar12 != 0) {
      return (int)(char)PTR_s_lt_target_004802b4[((-uVar12 & uVar12) * 0x76be629 >> 0x1b) + 0x38e4];
    }
  }
LAB_00428738:
  puVar10 = PTR_DAT_00480b14;
  uVar7 = (uint)*(ushort *)(PTR_DAT_00480b14 + param_1 * 2);
  piVar11 = (int *)FUN_0042803c();
  if (piVar11 == (int *)0x0) {
    return -1;
  }
  uVar12 = *(uint *)(puVar4 + (param_1 + 0x3c) * 4);
  uVar24 = *(uint *)(PTR_DAT_00480ab4 + 0x1c);
  uVar21 = uVar7 * 0x10;
  if ((int)param_1 < 9) {
    pbVar8 = PTR_s_lt_target_004802b4 + param_1 * 3 + 0x3908;
    uVar13 = (uint)*pbVar8;
    if ((uVar12 < uVar13 << 2) && (uVar13 = (uint)pbVar8[1], uVar12 < uVar13 << 2)) {
      uVar13 = (uint)pbVar8[2];
    }
LAB_004287d8:
    uVar18 = uVar13;
    if (uVar13 != 1) goto LAB_004287e4;
LAB_00428a90:
    uVar25 = uVar21 + 0x10;
    uVar18 = 2;
    if (uVar25 <= uVar24 >> 1) goto LAB_004287e4;
    uVar26 = 4;
    uVar18 = uVar21;
LAB_004287f8:
    bVar6 = puVar4[0x1f0];
    if (param_1 - 7 < 0x20) {
      bVar1 = puVar4[param_1 + 0x1c9];
      bVar2 = 99 < bVar1;
      if (((byte)puVar4[param_1 + 0x1a9] != 0) &&
         ((int)((uint)bVar6 - (uint)(byte)puVar4[param_1 + 0x1a9]) < 10)) {
        if (bVar1 < 99) {
          puVar4[param_1 + 0x1c9] = bVar1 + 1;
        }
        else {
          puVar4[param_1 + 0x1c9] = 0x96;
        }
      }
    }
    else {
      bVar2 = false;
    }
    cVar5 = bVar6 + 1;
    if (bVar6 == 0xff) {
      puVar10 = PTR_DAT_00480b10;
      do {
        *(undefined4 *)(puVar10 + 0x1b0) = 0;
        puVar10 = puVar10 + 4;
      } while (puVar10 != puVar4 + 0x20);
      cVar5 = '\x01';
    }
    puVar4[0x1f0] = cVar5;
    uVar19 = uVar24 - 1;
    if ((param_1 & 1) == 0) {
      if ((int)param_1 < 0x20) {
        uVar12 = uVar12 + *(int *)(puVar4 + param_1 * 4 + 0xf4);
        if (uVar12 < uVar26) goto LAB_00428aec;
LAB_0042884c:
        if (bVar2) goto LAB_0042886c;
        goto LAB_00428858;
      }
      if (uVar26 <= uVar12) goto LAB_0042884c;
LAB_00428aec:
      if (!bVar2) {
        if ((param_1 & 3) == 2) {
          if (uVar24 << 2 < uVar18) {
LAB_00428ecc:
            uVar26 = (uVar7 * -0x30 - 0x10 & uVar19) + uVar7 * 0x30 + 0x10;
            uVar13 = 3;
            goto LAB_00428b34;
          }
        }
        else {
          if (uVar24 << 3 < uVar18) goto LAB_00428ecc;
          if (uVar24 << 1 < uVar18) {
            uVar26 = (uVar7 * -0x50 - 0x10 & uVar19) + uVar7 * 0x50 + 0x10;
            uVar13 = 5;
            goto LAB_00428b34;
          }
        }
LAB_00428858:
        uVar26 = (-uVar18 - 0x10 & uVar19) + uVar25;
        if (uVar13 < 8) goto LAB_00428b34;
      }
LAB_0042886c:
      uVar26 = (-uVar18 - 0x10 & uVar19) + uVar25;
    }
    else {
      if (uVar26 <= uVar12) goto LAB_0042884c;
      if (bVar2) goto LAB_0042886c;
      if (((param_1 & 3) != 1) || (uVar18 <= uVar24 << 3)) goto LAB_00428858;
      uVar26 = (uVar7 * -0x20 - 0x10 & uVar19) + uVar7 * 0x20 + 0x10;
      uVar13 = 2;
LAB_00428b34:
      uVar18 = (-param_2 - 0x14U & uVar19) + param_2 + 0x14;
      if (uVar18 < uVar21 + 0x10) {
        uVar13 = 1;
        uVar26 = uVar18;
      }
      else if ((uVar24 << 2 <= uVar18) && (uVar12 < uVar13 << 1)) {
        uVar13 = 1;
        uVar26 = uVar18;
      }
    }
    puVar9 = (undefined4 *)FUN_0042a11c(0,uVar26,3,0x802,0xffffffff);
    if (puVar9 == (undefined4 *)0xffffffff) {
LAB_00428db0:
      *piVar11 = 0;
      piVar11[1] = 0;
      piVar11[2] = 0;
      piVar11[3] = 0;
      piVar11[4] = 0;
      piVar16 = *(int **)(puVar4 + 0x10);
      piVar11[5] = 0;
      if (piVar16 != (int *)0x0) {
        piVar11[1] = (int)piVar16;
        iVar28 = *piVar16;
        *piVar11 = iVar28;
        *(int **)(iVar28 + 4) = piVar11;
        *(int **)piVar11[1] = piVar11;
        return -1;
      }
      piVar11[1] = (int)piVar11;
      *piVar11 = (int)piVar11;
      *(int **)(puVar4 + 0x10) = piVar11;
      return -1;
    }
    if (uVar7 == 0) {
      trap(7);
    }
    uVar12 = uVar13 - 1;
    piVar11[5] = piVar11[5] & 0xfffU | uVar26 & 0xfffff000;
    *(int *)(puVar4 + 0xc) = *(int *)(puVar4 + 0xc) + 1;
    uVar7 = 0xff0 / uVar21 - 1;
    if ((int)uVar13 <= (int)uVar7) {
      uVar7 = uVar12;
    }
    if ((int)uVar7 < 0) {
      uVar7 = 0;
    }
  }
  else {
    uVar13 = (uint)(byte)PTR_s_lt_target_004802b4[(param_1 & 3) + 0x3904];
    if ((PTR_s_lt_target_004802b4[(param_1 & 3) + 0x3904] & 1) == 0) {
      do {
        if (uVar13 << 2 <= uVar12) {
          uVar18 = uVar13;
          if (uVar13 * uVar21 < 0x100000) goto LAB_004287e4;
          goto LAB_00428a70;
        }
        uVar13 = (int)uVar13 >> 1;
      } while ((uVar13 & 1) == 0);
    }
    if (uVar13 * uVar21 < 0x100000) goto LAB_004287d8;
LAB_00428a70:
    do {
      uVar13 = (int)uVar13 >> 1;
    } while (0xfffff < uVar13 * uVar21);
    uVar18 = uVar13;
    if (uVar13 == 1) goto LAB_00428a90;
LAB_004287e4:
    uVar13 = uVar18;
    uVar18 = uVar21 * uVar13;
    uVar25 = uVar18 + 0x10;
    uVar26 = uVar13 << 2;
    if (uVar24 >> 1 < uVar25) goto LAB_004287f8;
    uVar12 = uVar18 >> 4;
    if (0x90 < uVar18) {
      uVar24 = uVar12 + 1;
      uVar12 = uVar24 >> 2 | uVar24 >> 1;
      uVar12 = uVar12 | uVar12 >> 2;
      uVar12 = uVar12 | uVar12 >> 4;
      uVar21 = uVar12 | uVar12 >> 8 | uVar12 >> 0x10;
      uVar12 = ((char)PTR_s_lt_target_004802b4
                      [((uVar21 + 1 & ~uVar21) * 0x76be629 >> 0x1b) + 0x38e4] + -1) * 4;
      if (*(ushort *)
           (puVar10 +
           ((char)PTR_s_lt_target_004802b4[((uVar21 + 1 & ~uVar21) * 0x76be629 >> 0x1b) + 0x38e4] +
           -1) * 8 + 2) < uVar24) {
        uVar12 = uVar12 + 2;
      }
      if (*(ushort *)(puVar10 + uVar12 * 2) < uVar24) {
        uVar12 = uVar12 + 1;
      }
    }
    iVar20 = FUN_00428428(uVar12,uVar18 + 0xc);
    if (iVar20 < 0) goto LAB_00428db0;
    iVar23 = *(int *)(puVar4 + (uVar12 + 0xc) * 4);
    uVar21 = *(uint *)(iVar23 + 0x14);
    if (((uVar21 & 0x1f) == 0) && (0xfff < uVar21)) {
      iVar15 = (uVar21 & 0xfffff000) - 0x10;
    }
    else {
      iVar15 = (uint)*(ushort *)(puVar10 + (uVar21 >> 5 & 0x7e)) << 4;
    }
    iVar27 = *(int *)(iVar23 + 8) + 0x10;
    puVar17 = (undefined4 *)(iVar20 * iVar15 + iVar27);
    if (*(char *)((int)puVar17 + -3) == '\0') {
      uVar21 = (uint)(byte)puVar4[0xc];
    }
    else {
      uVar21 = *(ushort *)((int)puVar17 + -2) + 1 & 0xff;
    }
    if (*(char *)(puVar17 + -1) != '\0') goto LAB_004286f0;
    uVar24 = iVar15 + (uint)*(ushort *)(puVar10 + uVar12 * 2) * -0x10;
    uVar18 = uVar24 >> 4;
    iVar22 = (uint)*(ushort *)(puVar10 + uVar12 * 2) * 0x10 + -4;
    if (((uVar18 < uVar21) &&
        (uVar12 = uVar24 >> 5 | uVar18, uVar12 = uVar12 | uVar12 >> 2,
        uVar21 = uVar21 & (uVar12 | uVar12 >> 4), uVar18 < uVar21)) &&
       (uVar21 = (uVar21 - uVar18) - 1, uVar18 < uVar21)) goto LAB_004286f0;
    puVar9 = puVar17;
    if (uVar21 != 0) {
      *(short *)((int)puVar17 + -2) = (short)uVar21;
      *(undefined1 *)((int)puVar17 + -3) = 0xe0;
      puVar9 = puVar17 + uVar21 * 4;
      *(undefined1 *)(puVar9 + -1) = 0;
      iVar27 = *(int *)(iVar23 + 8) + 0x10;
    }
    bVar6 = (byte)iVar20;
    *(short *)((int)puVar9 + -2) = (short)((uint)((int)puVar9 - iVar27) >> 4);
    iVar20 = (int)puVar17 + ((iVar15 + -4) - (int)puVar9);
    *(byte *)((int)puVar9 + -3) = bVar6;
    iVar23 = iVar20 - iVar22;
    cVar5 = '\0';
    if (iVar20 != iVar22) {
      *(undefined1 *)((int)puVar17 + ((iVar15 + -4) - iVar23)) = 0;
      if (iVar23 < 5) {
        bVar6 = *(byte *)((int)puVar9 + -3);
        cVar5 = (char)iVar23 * ' ';
      }
      else {
        *(int *)((int)puVar17 + iVar15 + -8) = iVar23;
        *(undefined1 *)((int)puVar17 + iVar15 + -9) = 0;
        bVar6 = *(byte *)((int)puVar9 + -3);
        cVar5 = -0x60;
      }
    }
    *(byte *)((int)puVar9 + -3) = cVar5 + (bVar6 & 0x1f);
    piVar11[5] = piVar11[5] & 0xfff;
    puVar17 = puVar9 + 3;
    *(byte *)((int)puVar9 + -3) = *(byte *)((int)puVar9 + -3) & 0x1f | 0xc0;
    iVar20 = 0;
    do {
      iVar20 = iVar20 + 1;
      *(undefined1 *)puVar17 = 0;
      puVar17 = puVar17 + uVar7 * 4;
    } while (iVar20 <= (int)uVar13);
    uVar7 = uVar13 - 1;
    uVar12 = uVar7;
  }
  *(uint *)(puVar4 + (param_1 + 0x3c) * 4) = *(int *)(puVar4 + (param_1 + 0x3c) * 4) + uVar13;
  piVar11[3] = (2 << (uVar7 & 0x1f)) + -1;
  piVar11[4] = ((2 << (uVar12 & 0x1f)) - piVar11[3]) + -1;
  piVar11[2] = (int)puVar9;
  *puVar9 = piVar11;
  *(byte *)(piVar11[2] + 4) = *(byte *)(piVar11[2] + 4) & 0xe0 | (byte)uVar7 & 0x1f;
  *(ushort *)(piVar11 + 5) =
       (ushort)((param_1 & 0x3f) << 6) | (ushort)uVar12 & 0x1f | 0x20 |
       *(ushort *)(piVar11 + 5) & 0xf000;
  piVar11[3] = piVar11[3] + -1;
  if ((piVar11[1] == 0) && (*piVar11 == 0)) {
    piVar16 = *(int **)(puVar4 + iVar28 * 4);
    if (piVar16 == (int *)0x0) {
      piVar11[1] = (int)piVar11;
      *piVar11 = (int)piVar11;
      *(int **)(puVar4 + iVar28 * 4) = piVar11;
    }
    else {
      piVar11[1] = (int)piVar16;
      iVar28 = *piVar16;
      *piVar11 = iVar28;
      *(int **)(iVar28 + 4) = piVar11;
      *(int **)piVar11[1] = piVar11;
    }
    return 0;
  }
LAB_004286f0:
  *in_zero = 0;
  pcVar3 = (code *)trap(0);
  (*pcVar3)();
}

// ---- FUN_00428f18 @ 00428f18 ----

int FUN_00428f18(uint param_1)

{
  code *pcVar1;
  undefined *puVar2;
  undefined1 *in_zero;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined *puVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  
  if (0x7fffeffe < param_1) {
    puVar7 = (undefined4 *)FUN_004270d0();
    *puVar7 = 0xc;
    return 0;
  }
  if (0x1ffeb < param_1) {
    piVar6 = (int *)FUN_0042a11c(0,param_1 + 0x14,3,0x802,0xffffffff);
    if (piVar6 == (int *)0xffffffff) {
      return 0;
    }
    if (PTR_DAT_00480ab4[3] != '\0') {
      FUN_00436d68(PTR_DAT_00480b18);
    }
    puVar2 = PTR_DAT_00480b10;
    cVar3 = PTR_DAT_00480b10[0x1f0] + '\x01';
    if (PTR_DAT_00480b10[0x1f0] == -1) {
      puVar14 = PTR_DAT_00480b10 + 0x20;
      puVar8 = PTR_DAT_00480b10;
      do {
        *(undefined4 *)(puVar8 + 0x1b0) = 0;
        puVar8 = puVar8 + 4;
      } while (puVar8 != puVar14);
      cVar3 = '\x01';
    }
    puVar2[0x1f0] = cVar3;
    iVar17 = FUN_0042803c();
    if (iVar17 == 0) {
      FUN_00436f28(PTR_DAT_00480b18);
      FUN_0042a2fc(piVar6,param_1 + 0x14);
      return 0;
    }
    *(int **)(iVar17 + 8) = piVar6;
    *piVar6 = iVar17;
    *(undefined4 *)(iVar17 + 0x10) = 0;
    *(undefined4 *)(iVar17 + 0xc) = 0;
    uVar4 = *(int *)(puVar2 + 0xc) + 1;
    *(uint *)(iVar17 + 0x14) = param_1 + 0x1013 & 0xfffff000 | 0xfe0;
    *(uint *)(puVar2 + 0xc) = uVar4;
    iVar15 = 0;
    goto LAB_00429084;
  }
  uVar10 = param_1 + 3 >> 4;
  if (param_1 + 3 < 0xa0) {
LAB_00429008:
    cVar3 = PTR_DAT_00480ab4[3];
  }
  else {
    uVar11 = uVar10 + 1;
    uVar4 = uVar11 >> 2 | uVar11 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar10 = ((char)PTR_s_lt_target_004802b4[((uVar4 + 1 & ~uVar4) * 0x76be629 >> 0x1b) + 0x38e4] +
             -1) * 4;
    if (*(ushort *)(PTR_DAT_00480b14 + (uVar10 + 1) * 2) < uVar11) {
      uVar10 = uVar10 + 2;
    }
    if (uVar11 <= *(ushort *)(PTR_DAT_00480b14 + uVar10 * 2)) goto LAB_00429008;
    uVar10 = uVar10 + 1;
    cVar3 = PTR_DAT_00480ab4[3];
  }
  if (cVar3 != '\0') {
    FUN_00436d68(PTR_DAT_00480b18);
  }
  puVar8 = PTR_DAT_00480b10;
  puVar2 = PTR_s_lt_target_004802b4;
  iVar17 = *(int *)(PTR_DAT_00480b10 + (uVar10 + 0xc) * 4);
  uVar4 = uVar10;
  if (iVar17 == 0) {
    if ((((uVar10 - 4 < 0x1c) && (uVar10 != 6)) && ((uVar10 & 1) == 0)) &&
       (uVar4 = uVar10 | 1, *(int *)(PTR_DAT_00480b10 + (uVar10 + 0x3c) * 4) == 0)) {
      iVar17 = *(int *)(PTR_DAT_00480b10 + (uVar4 + 0xc) * 4);
      uVar11 = *(uint *)(PTR_DAT_00480b10 + (uVar4 + 0x3c) * 4);
      if (iVar17 == 0) {
        if (uVar11 + 3 < 0xd) {
          uVar10 = uVar4;
        }
      }
      else {
        if ((*(int *)(iVar17 + 0xc) == 0) && (*(int *)(iVar17 + 0x10) == 0)) {
          uVar11 = uVar11 + 3;
        }
        if (uVar11 < 0xd) goto LAB_0042903c;
      }
    }
  }
  else {
LAB_0042903c:
    uVar12 = *(uint *)(iVar17 + 0xc);
    uVar11 = -uVar12 & uVar12;
    uVar10 = uVar4;
    if (uVar11 != 0) {
      *(uint *)(iVar17 + 0xc) = uVar12 - uVar11;
      uVar4 = *(uint *)(puVar8 + 0xc);
      iVar15 = (int)(char)puVar2[((-uVar11 & uVar11) * 0x76be629 >> 0x1b) + 0x38e4];
      goto LAB_00429084;
    }
  }
  iVar15 = FUN_00428428(uVar10,param_1);
  if (iVar15 < 0) {
    FUN_00436f28(PTR_DAT_00480b18);
    return 0;
  }
  uVar4 = *(uint *)(puVar8 + 0xc);
  iVar17 = *(int *)(puVar8 + (uVar10 + 0xc) * 4);
LAB_00429084:
  FUN_00436f28(PTR_DAT_00480b18);
  uVar10 = *(uint *)(iVar17 + 0x14);
  if (((uVar10 & 0x1f) == 0) && (0xfff < uVar10)) {
    iVar9 = (uVar10 & 0xfffff000) - 0x10;
  }
  else {
    iVar9 = (uint)*(ushort *)(PTR_DAT_00480b14 + (uVar10 >> 5 & 0x7e)) << 4;
  }
  iVar13 = *(int *)(iVar17 + 8) + 0x10;
  iVar5 = iVar9 * iVar15 + iVar13;
  if (*(char *)(iVar5 + -3) != '\0') {
    uVar4 = *(ushort *)(iVar5 + -2) + 1;
  }
  uVar4 = uVar4 & 0xff;
  if (*(char *)(iVar5 + -4) == '\0') {
    uVar10 = (iVar9 - param_1) - 4;
    uVar11 = uVar10 >> 4;
    if (((uVar4 <= uVar11) ||
        (uVar10 = uVar10 >> 5 | uVar11, uVar10 = uVar10 | uVar10 >> 2,
        uVar4 = uVar4 & (uVar10 | uVar10 >> 4), uVar4 <= uVar11)) ||
       (uVar4 = (uVar4 - uVar11) - 1, uVar4 <= uVar11)) {
      iVar9 = iVar5 + iVar9 + -4;
      if (uVar4 != 0) {
        *(short *)(iVar5 + -2) = (short)uVar4;
        *(undefined1 *)(iVar5 + -3) = 0xe0;
        iVar5 = iVar5 + uVar4 * 0x10;
        *(undefined1 *)(iVar5 + -4) = 0;
        iVar13 = *(int *)(iVar17 + 8) + 0x10;
      }
      bVar16 = (byte)iVar15;
      *(short *)(iVar5 + -2) = (short)((uint)(iVar5 - iVar13) >> 4);
      *(byte *)(iVar5 + -3) = bVar16;
      iVar17 = (iVar9 - iVar5) - param_1;
      cVar3 = '\0';
      if (iVar9 - iVar5 != param_1) {
        *(undefined1 *)(iVar9 - iVar17) = 0;
        if (iVar17 < 5) {
          *(byte *)(iVar5 + -3) = (char)iVar17 * ' ' + (*(byte *)(iVar5 + -3) & 0x1f);
          return iVar5;
        }
        *(int *)(iVar9 + -4) = iVar17;
        *(undefined1 *)(iVar9 + -5) = 0;
        bVar16 = *(byte *)(iVar5 + -3);
        cVar3 = -0x60;
      }
      *(byte *)(iVar5 + -3) = cVar3 + (bVar16 & 0x1f);
      return iVar5;
    }
  }
  *in_zero = 0;
  pcVar1 = (code *)trap(0);
  (*pcVar1)();
}

// ---- FUN_004294d8 @ 004294d8 ----

bool FUN_004294d8(uint param_1)

{
  code *pcVar1;
  undefined1 *in_zero;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if (((param_1 & 0xf) == 0) &&
     (((uVar8 = (uint)*(ushort *)(param_1 - 2), *(char *)(param_1 - 4) == '\0' ||
       ((uVar8 == 0 && (uVar8 = *(uint *)(param_1 - 8), 0xffff < (int)uVar8)))) &&
      (puVar2 = (uint *)(param_1 + uVar8 * -0x10 + -0x10), uVar4 = *puVar2,
      puVar2 == *(uint **)(uVar4 + 8))))) {
    uVar3 = *(uint *)(uVar4 + 0x14);
    uVar6 = *(byte *)(param_1 - 3) & 0x1f;
    if (((uVar6 <= (uVar3 & 0x1f)) && ((*(uint *)(uVar4 + 0xc) >> uVar6 & 1) == 0)) &&
       ((*(uint *)(uVar4 + 0x10) >> uVar6 & 1) == 0)) {
      if ((*(int *)(uVar4 & 0xfffff000) == *(int *)PTR_DAT_00480b10) &&
         (((int *)(uVar4 & 0xfffff000))[1] == *(int *)(PTR_DAT_00480b10 + 4))) {
        uVar4 = uVar3 >> 6 & 0x3f;
        if (uVar4 < 0x30) {
          iVar5 = uVar4 * 2;
          iVar7 = uVar6 * *(ushort *)(PTR_DAT_00480b14 + iVar5);
          if (((iVar7 <= (int)uVar8) &&
              ((int)uVar8 < (int)((uint)*(ushort *)(PTR_DAT_00480b14 + iVar5) + iVar7))) &&
             ((uVar3 < 0x1000 || (uVar8 <= (uVar3 >> 0xc) * 0x100 - 1)))) {
            if (((uVar3 & 0x1f) == 0) && (0xfff < uVar3)) {
              return (uVar3 & 0xfffff000) - 0x10 < (uint)*(ushort *)(PTR_DAT_00480b14 + iVar5) << 4;
            }
            return false;
          }
        }
        else if ((uVar3 & 0xfc0) == 0xfc0) {
          if (uVar3 < 0x1000) {
            return true;
          }
          if (uVar8 <= (uVar3 >> 0xc) * 0x100 - 1) {
            return true;
          }
        }
      }
    }
  }
  *in_zero = 0;
  pcVar1 = (code *)trap(0);
  (*pcVar1)();
}

// ---- FUN_0042967c @ 0042967c ----

int FUN_0042967c(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 == 0x17) {
    return (int)(char)PTR_DAT_00480ab4[2];
  }
  piVar1 = *(int **)(PTR_DAT_00480ab4 + 8);
  iVar3 = *piVar1;
  while( true ) {
    if (iVar3 == 0) {
      puVar2 = (undefined4 *)FUN_004270d0();
      *puVar2 = 2;
      return 0;
    }
    if (param_1 == iVar3) break;
    iVar3 = piVar1[2];
    piVar1 = piVar1 + 2;
  }
  return piVar1[1];
}

// ---- FUN_0042970c @ 0042970c ----
int FUN_0042970c(undefined4 param_1,uint *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint local_1c;
  uint local_18;
  int local_14;
  
  puVar2 = PTR_FUN_00480af8;
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  syscall(0);
  uVar5 = 0x10f2;
  if (param_2 != (uint *)0x0) {
    uVar5 = 0xffffef0e;
  }
  puVar6 = param_2;
  iVar3 = FUN_004274a8(uVar5,param_1,0);
  if (iVar3 == 0) {
    if ((param_2[1] != 0) || (0x7ffffffe < *param_2)) {
      *param_2 = 0xffffffff;
      param_2[1] = 0xffffffff;
    }
    if (param_2[3] != 0) goto LAB_004298a8;
    local_18 = param_2[2];
joined_r0x0042989c:
    iVar3 = 0;
    if (local_18 < 0x7fffffff) goto LAB_004297a4;
  }
  else {
    piVar4 = (int *)FUN_004270d0();
    if (*piVar4 != 0x59) goto LAB_004297a4;
    syscall(0);
    if (puVar6 == (uint *)0x0) {
      uVar5 = 0xfec;
    }
    else {
      uVar5 = 0xfffff014;
    }
    iVar3 = (*(code *)puVar2)(uVar5,&local_1c);
    if (iVar3 < 0) {
      iVar3 = -1;
      goto LAB_004297a4;
    }
    if (local_1c == 0xffffffff) {
      *param_2 = 0xffffffff;
      param_2[1] = 0xffffffff;
      if (local_18 != 0xffffffff) {
        param_2[2] = local_18;
        param_2[3] = 0;
        goto LAB_004298e4;
      }
    }
    else {
      *param_2 = local_1c;
      param_2[1] = 0;
      if (local_18 != 0xffffffff) {
        param_2[2] = local_18;
        param_2[3] = 0;
        if (local_1c < 0x7fffffff) goto joined_r0x0042989c;
LAB_004298e4:
        *param_2 = 0xffffffff;
        param_2[1] = 0xffffffff;
        goto joined_r0x0042989c;
      }
      if (0x7ffffffe < local_1c) {
        *param_2 = 0xffffffff;
        param_2[1] = 0xffffffff;
      }
    }
  }
LAB_004298a8:
  param_2[3] = 0xffffffff;
  param_2[2] = 0xffffffff;
  iVar3 = 0;
LAB_004297a4:
  if (local_14 == *(int *)puVar1) {
    return iVar3;
  }
  FUN_00426fe0();
}

// ---- FUN_0042993c @ 0042993c ----

void FUN_0042993c(int param_1,int param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int local_3c;
  int local_38;
  int local_34;
  int local_2c;
  
  puVar3 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  if ((*(byte *)(param_1 + 9) & param_4) != 0) {
    bVar2 = *(byte *)(param_1 + 8);
    do {
      uVar8 = (uint)bVar2;
      if (uVar8 != 0) {
        if (*(char *)(param_1 + 0xb) == '\0') goto LAB_00429bb0;
        iVar9 = 0;
        iVar6 = 0;
        iVar4 = 0;
        goto LAB_00429af4;
      }
      FUN_0042993c(param_1 + 0x14,param_2,param_3,param_4);
      FUN_0042993c(param_1 + 0x28,param_2 + 4,param_3 + 8,param_4);
      FUN_0042993c(param_1 + 0x3c,param_2 + 0x44,param_3 + 0x48,param_4);
      pbVar1 = (byte *)(param_1 + 0x45);
      bVar2 = *(byte *)(param_1 + 0x44);
      param_2 = param_2 + 0x48;
      param_3 = param_3 + 0x4c;
      param_1 = param_1 + 0x3c;
    } while ((*pbVar1 & param_4) != 0);
  }
  if (local_2c == *(int *)puVar3) {
    return;
  }
  goto LAB_00429c48;
  while( true ) {
    FUN_004358a0(param_3 + iVar4,param_2 + iVar6);
    FUN_004358a0(&local_3c,param_2 + uVar7,4);
    local_34 = local_3c >> 0x1f;
    local_38 = local_3c;
    FUN_004358a0(param_3 + iVar5,&local_38,8);
    iVar9 = iVar9 + 1;
    iVar4 = iVar5 + 8;
    iVar6 = uVar7 + 4;
    if ((int)(uint)*(byte *)(param_1 + 0xb) <= iVar9) break;
LAB_00429af4:
    uVar7 = (uint)*(byte *)(param_1 + iVar9 + 0xc);
    iVar5 = (uVar7 - iVar6) + iVar4;
    iVar5 = (-iVar5 & 7U) + iVar5;
    if (param_4 == 1) {
      FUN_004358a0(param_2 + iVar6,param_3 + iVar4);
      FUN_004358a0(&local_38,param_3 + iVar5,8);
      local_3c = local_38;
      FUN_004358a0(param_2 + uVar7,&local_3c,4);
      iVar9 = iVar9 + 1;
      iVar4 = iVar5 + 8;
      iVar6 = uVar7 + 4;
      if ((int)(uint)*(byte *)(param_1 + 0xb) <= iVar9) break;
      goto LAB_00429af4;
    }
  }
  param_3 = param_3 + iVar5 + 8;
  param_2 = param_2 + uVar7 + 4;
  uVar8 = uVar8 - (uVar7 + 4);
LAB_00429bb0:
  if (param_4 == 1) {
    if (local_2c == *(int *)puVar3) {
      FUN_004358a0(param_2,param_3,uVar8);
      return;
    }
  }
  else if (local_2c == *(int *)puVar3) {
    FUN_004358a0(param_3,param_2,uVar8);
    return;
  }
LAB_00429c48:
  FUN_00426fe0();
}

// ---- FUN_00429c54 @ 00429c54 ----
void FUN_00429c54(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  int local_12c;
  undefined1 auStack_120 [260];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  local_12c = 0xfd6;
  syscall(0);
  if (param_4 != 0) {
    local_12c = -0xfd6;
  }
  if ((param_2 != 0) && (local_12c == -0x19)) {
    iVar3 = 0;
    piVar4 = (int *)(PTR_s_lt_target_004802b4 + 0x3984);
    piVar2 = piVar4;
    do {
      iVar5 = 1;
      if (*piVar2 == param_2) {
        pcVar6 = (code *)(PTR_LAB_00480b2c + -0x66c4);
        FUN_0042993c(piVar4 + iVar3 * 5,auStack_120,param_3);
        syscall(0);
        if (iVar5 == 0) {
          local_12c = 0xfd6;
          (*pcVar6)(piVar4 + iVar3 * 5,auStack_120,param_3,2);
        }
        else {
          local_12c = -0xfd6;
        }
        goto LAB_00429cdc;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar3 != 0x14);
    local_12c = -0x19;
  }
LAB_00429cdc:
  FUN_004274a8(local_12c);
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00429de4 @ 00429de4 ----
void FUN_00429de4(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0x1001;
  if (in_a3 != 0) {
    uVar1 = 0xffffefff;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_00429e58 @ 00429e58 ----
undefined4 FUN_00429e58(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = PTR_DAT_004802c4;
  iVar3 = *(int *)PTR_DAT_004802c4;
  syscall(0);
  uVar2 = FUN_004274a8(0x10f2,param_1);
  if (iVar3 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar2;
}

// ---- FUN_0042a018 @ 0042a018 ----

void FUN_0042a018(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_004802c4;
  iVar2 = *(int *)PTR_DAT_004802c4;
  syscall(0);
  if (param_5 != 0) {
    if (param_1 < 0) {
      param_1 = -param_1;
    }
    param_1 = -param_1;
  }
  FUN_004274a8(param_1,param_3,param_4);
  if (iVar2 == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0042a0e0 @ 0042a0e0 ----
void FUN_0042a0e0(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0x103c;
  if (in_a3 != 0) {
    uVar1 = 0xffffefc4;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_0042a11c @ 0042a11c ----
undefined4
FUN_0042a11c(int param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,uint param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if ((param_7 & 0xfff) != 0 || (param_8 & 0xfffff000) != 0) {
    puVar3 = (undefined4 *)FUN_004270d0();
    *puVar3 = 0x16;
    return 0xffffffff;
  }
  if (param_2 < 0x7fffffff) {
    if ((param_4 & 0x10) != 0) {
      FUN_00438bd0();
    }
    iVar1 = 0x1072;
    syscall(0);
    if (param_4 != 0) {
      iVar1 = -0x1072;
    }
    if (iVar1 == -1) {
      if ((param_1 != 0) || ((param_4 & 0x810) != 0x800)) {
        uVar2 = FUN_004274a8(0xffffffff,param_2,param_3);
        return uVar2;
      }
      iVar1 = -0xc;
    }
    uVar2 = FUN_004274a8(iVar1,param_2,param_3);
    return uVar2;
  }
  puVar3 = (undefined4 *)FUN_004270d0();
  *puVar3 = 0xc;
  return 0xffffffff;
}

// ---- FUN_0042a29c @ 0042a29c ----
void FUN_0042a29c(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(PTR_DAT_00480ab4 + 0x1c);
  syscall(0);
  uVar1 = 0x101d;
  if (iVar2 != 0) {
    uVar1 = 0xffffefe3;
  }
  FUN_004274a8(uVar1,(param_1 + iVar2 + -1 + param_2 & -iVar2) - (param_1 & -iVar2));
  return;
}

// ---- FUN_0042a2fc @ 0042a2fc ----
void FUN_0042a2fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  FUN_00438bd0();
  syscall(0);
  uVar1 = 0xffb;
  if (param_4 != 0) {
    uVar1 = 0xfffff005;
  }
  FUN_004274a8(uVar1,param_2);
  return;
}

// ---- FUN_0042a368 @ 0042a368 ----

void FUN_0042a368(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00437020(0x1048,param_1,param_2,param_3,0,0,0);
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_0042a3bc @ 0042a3bc ----
void FUN_0042a3bc(void)

{
  syscall(0);
  FUN_004274a8(0x1049);
  return;
}

// ---- FUN_0042a414 @ 0042a414 ----

void FUN_0042a414(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00437020(0x104a,param_1,param_2,param_3,0,0,0);
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_0042a468 @ 0042a468 ----

void FUN_0042a468(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar2 = 1;
  }
  else {
    do {
      param_1 = iVar1;
      iVar2 = iVar2 + 1;
      iVar1 = *(int *)(param_1 + 0x1c);
    } while (*(int *)(param_1 + 0x1c) != 0);
  }
  param_1 = param_1 + *(short *)(param_1 + 0x40) * -0x44;
  FUN_00436d68();
  iVar1 = ((uint)*(ushort *)(param_1 + 0x42) - iVar2) * 0x10000;
  *(short *)(param_1 + 0x42) = (short)((uint)iVar1 >> 0x10);
  if (iVar1 >> 0x10 != 0) {
    FUN_00436f28(param_1 + 0x3c);
    return;
  }
  FUN_00427804(param_1);
  return;
}

// ---- FUN_0042a528 @ 0042a528 ----

int FUN_0042a528(int param_1,int param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined *puVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined **ppuVar22;
  uint uVar23;
  int iVar24;
  int local_6a4;
  undefined **local_6a0;
  undefined **local_69c;
  undefined4 local_680;
  uint local_67c [2];
  undefined *local_674;
  undefined *local_670;
  undefined4 local_66c [2];
  undefined1 auStack_664 [1336];
  undefined1 auStack_12c [256];
  int local_2c;
  
  puVar3 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  if ((param_1 == 0) && (param_2 == 0)) {
    local_6a4 = -2;
    goto LAB_0042a7c4;
  }
  if (param_3 == (uint *)0x0) {
    uVar20 = 0;
    uVar14 = 0;
    uVar23 = 0;
    uVar18 = 0;
    uVar16 = 0;
  }
  else {
    uVar23 = *param_3;
    if ((uVar23 & 0xfffffbc0) != 0) {
      local_6a4 = -1;
      goto LAB_0042a7c4;
    }
    uVar16 = param_3[1];
    if ((10 < uVar16) || (uVar18 = uVar23 & 0x20, (0x405U >> (uVar16 & 0x1f) & 1) == 0)) {
      local_6a4 = -6;
      goto LAB_0042a7c4;
    }
    uVar14 = param_3[3];
    uVar20 = param_3[2];
    if (uVar18 != 0) {
      local_67c[0] = 2;
      local_6a0 = &local_674;
      local_674 = PTR_s_lt_target_004802b4 + 0x3b30;
      local_670 = PTR_s_lt_target_004802b4 + 0x3b14;
      local_66c[0] = 0x10;
      local_67c[1] = 10;
      local_66c[1] = 0x1c;
      if (uVar16 == 10) {
        uVar18 = 0;
        iVar15 = 0;
        goto LAB_0042a68c;
      }
      iVar15 = 0;
      uVar12 = 10;
      uVar18 = 0;
      do {
        uVar19 = local_67c[iVar15];
        iVar5 = FUN_0042e6c4(uVar19,0x80001,0x11);
        if (iVar5 < 0) {
          piVar6 = (int *)FUN_004270d0();
          iVar11 = *piVar6;
LAB_0042a660:
          if ((0x18 < iVar11 - 0x7cU) || ((0x100001dU >> (iVar11 - 0x7cU & 0x1f) & 1) == 0)) {
            local_6a4 = -0xb;
            goto LAB_0042a7c4;
          }
          uVar18 = uVar19 == uVar16 | uVar18;
          uVar16 = uVar12;
        }
        else {
          FUN_004385fc(1,&local_680);
          iVar7 = FUN_0042a414(iVar5,*local_6a0,local_66c[iVar15]);
          piVar6 = (int *)FUN_004270d0();
          iVar11 = *piVar6;
          FUN_004385fc(local_680,0);
          FUN_004391e0(iVar5);
          if (iVar7 != 0) {
            *piVar6 = iVar11;
            goto LAB_0042a660;
          }
        }
LAB_0042a68c:
        if ((iVar15 == 1) || (uVar16 == 2)) break;
        local_6a0 = local_6a0 + 1;
        iVar15 = 1;
        uVar12 = 2;
      } while( true );
    }
  }
  local_69c = &local_674;
  iVar15 = FUN_0042c564(local_69c,param_2,uVar14,uVar20,uVar23);
  local_6a4 = iVar15;
  if ((-1 < iVar15) &&
     (local_6a4 = FUN_0042baa8(local_66c,auStack_12c,param_1,uVar16,uVar23), -1 < local_6a4)) {
    if (uVar18 == 0) {
      iVar5 = FUN_0043648c(auStack_12c);
      iVar11 = iVar15 * local_6a4 * 0x44;
      iVar7 = FUN_004276b8(1,iVar11 + 1 + iVar5);
      if (iVar7 == 0) {
        local_6a4 = -10;
      }
      else {
        if (iVar5 == 0) {
          iVar11 = 0;
        }
        else {
          iVar11 = iVar7 + iVar11;
          FUN_004358a0(iVar11,auStack_12c,iVar5 + 1);
        }
        uVar9 = (undefined2)(iVar15 * local_6a4);
        if (local_6a4 != 0) {
          puVar17 = auStack_664;
          iVar5 = 0;
          if (iVar15 != 0) {
            iVar24 = 0;
            do {
              puVar21 = (undefined4 *)(iVar7 + iVar24 * 0x44);
              iVar13 = iVar15 + iVar24;
              ppuVar22 = local_69c;
              do {
                *(short *)(puVar21 + 0x10) = (short)iVar24;
                iVar8 = *(int *)(puVar17 + -8);
                bVar1 = *(byte *)((int)ppuVar22 + 3);
                bVar2 = *(byte *)((int)ppuVar22 + 2);
                if (iVar8 == 2) {
                  uVar10 = 0x10;
                }
                else {
                  uVar10 = 0x1c;
                }
                *puVar21 = 0;
                puVar21[7] = 0;
                puVar21[1] = iVar8;
                puVar21[2] = (uint)bVar1;
                puVar21[3] = (uint)bVar2;
                puVar21[4] = uVar10;
                puVar21[5] = puVar21 + 8;
                puVar21[6] = iVar11;
                if (iVar24 != 0) {
                  puVar21[-10] = puVar21;
                }
                if (*(int *)(puVar17 + -8) == 2) {
                  *(undefined2 *)(puVar21 + 8) = 2;
                  uVar4 = FUN_0042ad10(*(undefined2 *)ppuVar22);
                  *(undefined2 *)((int)puVar21 + 0x22) = uVar4;
                  FUN_004358a0(puVar21 + 9,puVar17,4);
                }
                else if (*(int *)(puVar17 + -8) == 10) {
                  *(undefined2 *)(puVar21 + 8) = 10;
                  uVar4 = FUN_0042ad10(*(undefined2 *)ppuVar22);
                  *(undefined2 *)((int)puVar21 + 0x22) = uVar4;
                  puVar21[0xe] = *(undefined4 *)(puVar17 + -4);
                  FUN_004358a0(puVar21 + 10,puVar17,0x10);
                }
                iVar24 = iVar24 + 1;
                puVar21 = puVar21 + 0x11;
                ppuVar22 = ppuVar22 + 1;
              } while (iVar24 != iVar13);
              iVar5 = iVar5 + 1;
              puVar17 = puVar17 + 0x1c;
              iVar24 = iVar13;
            } while (local_6a4 != iVar5);
            local_6a4 = 0;
            *(undefined2 *)(iVar7 + 0x42) = uVar9;
            *param_4 = iVar7;
            goto LAB_0042a7c4;
          }
          do {
            iVar5 = iVar5 + 1;
          } while (local_6a4 != iVar5);
        }
        local_6a4 = 0;
        *(undefined2 *)(iVar7 + 0x42) = uVar9;
        *param_4 = iVar7;
      }
    }
    else {
      local_6a4 = -5;
    }
  }
LAB_0042a7c4:
  if (local_2c != *(int *)puVar3) {
    FUN_00426fe0();
  }
  return local_6a4;
}

// ---- FUN_0042aa74 @ 0042aa74 ----
void FUN_0042aa74(void)

{
  syscall(0);
  FUN_004274a8(0x104c);
  return;
}

// ---- FUN_0042aacc @ 0042aacc ----
void FUN_0042aacc(undefined4 param_1,int param_2,int param_3,int *param_4,uint *param_5)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStackX_0 [16];
  int local_1c;
  int local_18;
  
  puVar1 = PTR_DAT_004802c4;
  iVar2 = *(int *)PTR_DAT_004802c4;
  syscall(0);
  iVar3 = 0x104d;
  if (param_4 != (int *)0x0) {
    iVar3 = -0x104d;
  }
  if (iVar3 != -99) goto LAB_0042ab54;
  if (param_2 == 0xffff) {
    if (param_3 < 0x41) {
      if (param_3 < 0x3f) goto LAB_0042ab50;
      if (param_3 == 0x3f) {
        param_3 = 0x1d;
      }
      else {
        param_3 = 0x23;
      }
      param_2 = 0xffff;
      syscall(0);
      iVar3 = 0x104d;
      if (param_4 != (int *)0x0) {
LAB_0042abec:
        param_2 = 0xffff;
        iVar3 = -0x104d;
      }
    }
    else {
      if (1 < param_3 - 0x42U) goto LAB_0042ab50;
      if (*param_5 < 0x10) {
        if (iVar2 == *(int *)PTR_DAT_004802c4) {
          FUN_004274a8(0xffffffea);
          return;
        }
        goto LAB_0042acd8;
      }
      if (param_3 == 0x42) {
        param_3 = 0x1006;
      }
      else {
        param_3 = 0x1005;
      }
      syscall(0);
      iVar3 = 0x104d;
      if (auStackX_0 != (undefined1 *)0x1c) goto LAB_0042abec;
      param_2 = local_18 >> 0x1f;
      param_3 = local_1c >> 0x1f;
      param_4[2] = local_18;
      *param_4 = local_1c;
      param_4[1] = param_3;
      param_4[3] = param_2;
      *param_5 = 0x10;
    }
  }
  else {
LAB_0042ab50:
    iVar3 = -99;
  }
LAB_0042ab54:
  FUN_004274a8(iVar3,param_2,param_3);
  if (iVar2 == *(int *)puVar1) {
    return;
  }
LAB_0042acd8:
  FUN_00426fe0();
}

// ---- FUN_0042ace4 @ 0042ace4 ----

uint FUN_0042ace4(uint param_1)

{
  return param_1 >> 0x18 | param_1 << 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// ---- FUN_0042ad10 @ 0042ad10 ----

uint FUN_0042ad10(uint param_1)

{
  return (param_1 >> 8) + param_1 * 0x100 & 0xffff;
}

// ---- FUN_0042ad24 @ 0042ad24 ----

undefined4 FUN_0042ad24(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_10;
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_0042ad98(param_1,&local_10);
  if (iVar2 == 0) {
    local_10 = 0xffffffff;
  }
  if (local_c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return local_10;
}

// ---- FUN_0042ad98 @ 0042ad98 ----

undefined4 FUN_0042ad98(char *param_1,undefined1 *param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  char *local_40;
  uint local_3c [5];
  
  puVar1 = PTR_DAT_004802c4;
  local_3c[4] = *(uint *)PTR_DAT_004802c4;
  puVar5 = local_3c;
  local_3c[0] = 0;
  local_3c[1] = 0;
  local_3c[2] = 0;
  local_3c[3] = 0;
  iVar4 = 0;
  puVar6 = puVar5;
  while( true ) {
    uVar2 = FUN_004355a8(param_1,&local_40,0);
    *puVar6 = uVar2;
    if (local_40 == param_1) break;
    if (*local_40 == '\0') {
      if ((int)*param_1 - 0x30U < 10) {
        uVar2 = local_3c[1];
        if (iVar4 == 1) {
LAB_0042af1c:
          local_3c[1] = uVar2 >> 0x10;
          local_3c[2] = uVar2 & 0xffff;
LAB_0042af28:
          local_3c[3] = local_3c[2] & 0xff;
          local_3c[2] = local_3c[2] >> 8;
        }
        else {
          if (iVar4 == 2) goto LAB_0042af28;
          if (iVar4 == 0) {
            uVar2 = local_3c[0] & 0xffffff;
            local_3c[0] = local_3c[0] >> 0x18;
            goto LAB_0042af1c;
          }
        }
        goto LAB_0042ae74;
      }
      break;
    }
    if ((*local_40 != '.') || (9 < (int)*param_1 - 0x30U)) break;
    iVar4 = iVar4 + 1;
    param_1 = local_40 + 1;
    puVar6 = puVar6 + 1;
    if (iVar4 == 4) break;
  }
LAB_0042aec8:
  uVar3 = 0;
  goto LAB_0042aecc;
  while( true ) {
    puVar5 = puVar5 + 1;
    *param_2 = (char)uVar2;
    param_2 = param_2 + 1;
    if (puVar5 == local_3c + 4) break;
LAB_0042ae74:
    uVar2 = *puVar5;
    if (0xff < uVar2) goto LAB_0042aec8;
  }
  uVar3 = 1;
LAB_0042aecc:
  if (local_3c[4] != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar3;
}

// ---- FUN_0042af58 @ 0042af58 ----

undefined * FUN_0042af58(uint param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_004802a0;
  FUN_00431d18(PTR_004802a0 + -0x2b60,0x10,PTR_s_lt_target_004802b4 + 0x17b4,param_1 & 0xff,
               param_1 >> 8 & 0xff,param_1 >> 0x10 & 0xff,param_1 >> 0x18);
  return puVar1 + -0x2b60;
}

// ---- FUN_0042afc8 @ 0042afc8 ----
void FUN_0042afc8(undefined4 param_1,undefined4 param_2)

{
  syscall(0);
  FUN_004274a8(0x104e,param_2,0);
  return;
}

// ---- FUN_0042b024 @ 0042b024 ----

byte FUN_0042b024(int *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  cVar1 = (char)*param_1;
  if (cVar1 == -1) {
    return *(byte *)((int)param_1 + 1) & 0xf;
  }
  if (cVar1 == -2) {
    bVar3 = *(byte *)((int)param_1 + 1);
    bVar2 = bVar3 & 0xc0;
    if (bVar2 == 0x80) {
      return 2;
    }
    if (((*param_1 != 0) || (param_1[1] != 0)) || (param_1[2] != 0)) goto LAB_0042b0a8;
    if (((char)param_1[3] == '\0') && (*(char *)((int)param_1 + 0xd) == '\0')) {
      bVar2 = bVar3 & 0xc0;
      if (*(char *)((int)param_1 + 0xe) != '\0') goto LAB_0042b0a8;
      goto LAB_0042b084;
    }
  }
  else {
    if (*param_1 != 0) {
      return 0xe;
    }
    if (param_1[1] != 0) {
      return 0xe;
    }
    if (param_1[2] != 0) {
      return 0xe;
    }
    if ((char)param_1[3] != '\0') {
      return 0xe;
    }
    if (*(char *)((int)param_1 + 0xd) != '\0') {
      return 0xe;
    }
    if (*(char *)((int)param_1 + 0xe) != '\0') {
      return 0xe;
    }
LAB_0042b084:
    if (*(char *)((int)param_1 + 0xf) == '\x01') {
      return 2;
    }
    if (cVar1 != -2) {
      return 0xe;
    }
    bVar3 = *(byte *)((int)param_1 + 1);
  }
  bVar2 = bVar3 & 0xc0;
LAB_0042b0a8:
  if (bVar2 != 0xc0) {
    return 0xe;
  }
  return 5;
}

// ---- FUN_0042b14c @ 0042b14c ----

int FUN_0042b14c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined1 auStack_386c [4140];
  int *local_2840;
  undefined4 local_283c;
  undefined4 local_2838;
  char *local_2834;
  undefined4 local_2830;
  undefined4 local_2814;
  undefined4 local_2810;
  int local_280c;
  int local_2808;
  char *local_2804;
  undefined1 *local_2800;
  undefined1 *local_27fc;
  undefined1 *local_27f8;
  int local_27f4 [6];
  char local_27dc [280];
  undefined1 auStack_26c4 [280];
  undefined1 auStack_25ac [4800];
  undefined1 auStack_12ec [4800];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  local_2800 = auStack_26c4;
  puVar4 = auStack_25ac;
  piVar8 = (int *)(PTR_s_lt_target_004802b4 + 0x3b50);
  local_27f8 = auStack_12ec;
  local_280c = 0;
  local_2808 = 0;
  piVar12 = (int *)(PTR_s_lt_target_004802b4 + 0x3b60);
  iVar9 = 0;
  local_2814 = param_1;
  local_2810 = param_2;
  local_2804 = local_27dc;
  local_27fc = puVar4;
  do {
    if (*piVar8 != param_4) {
      iVar10 = iVar9 * 0x118;
      iVar6 = piVar8[1];
      local_2830 = 0x118;
      local_2834 = local_27dc + iVar10;
      local_2838 = 0;
      local_283c = 0;
      local_2840 = (int *)0x0;
      iVar3 = FUN_0042ca64(0,param_3,1);
      local_27f4[iVar9] = iVar3;
      if (iVar3 == -1) goto LAB_0042b350;
      local_27f4[iVar9 + 4] = iVar6;
      local_27dc[iVar10 + 3] = '\0';
      if ((iVar9 != 0) && (local_27dc[0] == local_27dc[iVar10])) {
        local_27dc[iVar10] = local_27dc[0] + '\x01';
      }
      iVar9 = iVar9 + 1;
    }
    piVar8 = piVar8 + 2;
  } while (piVar8 != piVar12);
  piVar8 = local_27f4 + 2;
  local_2838 = param_5;
  local_283c = 0x12c0;
  local_2840 = piVar8;
  iVar3 = FUN_0042cde0(iVar9,&local_2804,local_27f4,&local_27fc);
  if (iVar3 < 0) {
    iVar9 = -0xb;
  }
  else {
    if (iVar9 != 0) {
      iVar3 = 0;
      piVar12 = piVar8;
      do {
        if (*piVar12 < 4) {
LAB_0042b2f8:
          iVar9 = -3;
          goto LAB_0042b2fc;
        }
        bVar2 = puVar4[3] & 0xf;
        if (bVar2 == 2) goto LAB_0042b2f8;
        if (bVar2 == 3) goto LAB_0042b350;
        iVar3 = iVar3 + 1;
        if ((puVar4[3] & 0xf) != 0) {
          iVar9 = -4;
          goto LAB_0042b2fc;
        }
        piVar12 = piVar12 + 1;
        puVar4 = puVar4 + 0x12c0;
      } while (iVar9 != iVar3);
      piVar11 = local_27f4 + iVar9 + 4;
      puVar4 = auStack_386c + iVar9 * 0x12c0;
      piVar12 = piVar8 + iVar9;
      puVar7 = PTR_LAB_00480b2c + -0x4700;
      do {
        uVar5 = piVar12[-1];
        local_2808 = piVar11[-1];
        if (0x12c0 < uVar5) {
          piVar12[-1] = 0x12c0;
          uVar5 = 0x12c0;
        }
        piVar12 = piVar12 + -1;
        FUN_0043af88(puVar4,uVar5,puVar7,&local_2814);
        piVar11 = piVar11 + -1;
        puVar4 = puVar4 + -0x12c0;
      } while (piVar8 != piVar12);
    }
    iVar9 = local_280c;
    if (local_280c == 0) {
      iVar9 = -5;
    }
  }
LAB_0042b2fc:
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar9;
LAB_0042b350:
  iVar9 = 0;
  goto LAB_0042b2fc;
}

// ---- FUN_0042b3f8 @ 0042b3f8 ----

undefined * FUN_0042b3f8(int param_1)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  
  puVar5 = PTR_s_lt_target_004802b4 + 0x3b60;
  iVar4 = 0;
  puVar2 = puVar5;
  while( true ) {
    uVar3 = (uint)(byte)puVar2[0x10];
    iVar1 = thunk_FUN_00435888(param_1,puVar2,uVar3);
    if ((iVar1 == 0) &&
       (puVar5[uVar3 + iVar4 * 0x14] == (*(byte *)(param_1 + uVar3) & puVar2[0x11]))) break;
    iVar4 = iVar4 + 1;
    puVar2 = puVar2 + 0x14;
  }
  return puVar2;
}

// ---- FUN_0042b4b4 @ 0042b4b4 ----

bool FUN_0042b4b4(byte *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00436598(param_1,0xff);
  if ((iVar1 - 1U < 0xfe) && (iVar1 = FUN_0043ade8(0,param_1,0), iVar1 != -1)) {
    while (((char)*param_1 < '\0' || ((*param_1 - 0x2d < 2 || (iVar1 = FUN_004397dc(), iVar1 != 0)))
           )) {
      param_1 = param_1 + 1;
    }
    return *param_1 == 0;
  }
  return false;
}

// ---- FUN_0042b570 @ 0042b570 ----

int FUN_0042b570(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  uint *puVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_6c8 [148];
  char local_634;
  char local_633 [511];
  undefined1 auStack_434 [1032];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar3 = FUN_0043648c(param_3);
  iVar4 = FUN_0043097c(PTR_s_lt_target_004802b4 + 0x9f0,auStack_6c8,auStack_434,0x408);
  if (iVar4 == 0) {
    puVar8 = (uint *)FUN_004270d0();
    if (*puVar8 < 0x15) {
      iVar14 = -0xb;
      if ((0x102004U >> (*puVar8 & 0x1f) & 1) != 0) {
        iVar14 = 0;
      }
    }
    else {
      iVar14 = -0xb;
    }
  }
  else {
    iVar13 = 0;
    pcVar5 = (code *)(PTR_LAB_00480b2c + -0x4b4c);
    iVar14 = 0;
    iVar12 = 0;
LAB_0042b624:
    iVar6 = FUN_00431048(&local_634,0x200,iVar4);
    if (iVar6 != 0) {
LAB_0042b640:
      if (iVar12 != 0x30) {
        do {
          puVar7 = (undefined1 *)FUN_00436118(&local_634,0x23);
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = 10;
            puVar7[1] = 0;
          }
          for (iVar6 = FUN_00436a90(local_633,param_3); iVar6 != 0;
              iVar6 = FUN_00436a90(iVar6 + 1,param_3)) {
            if (((*(char *)(iVar6 + -1) == 0x20) || ((int)*(char *)(iVar6 + -1) - 9U < 5)) &&
               ((pcVar11 = &local_634, cVar1 = local_634, *(char *)(iVar6 + iVar3) == 0x20 ||
                ((int)*(char *)(iVar6 + iVar3) - 9U < 5)))) goto joined_r0x0042b6c0;
          }
          iVar6 = FUN_00431048(&local_634,0x200,iVar4);
        } while (iVar6 != 0);
        goto LAB_0042b754;
      }
      FUN_00430970(iVar4);
      goto LAB_0042b8ac;
    }
LAB_0042b754:
    FUN_00430970(iVar4);
    if (iVar12 != 0) {
LAB_0042b8ac:
      iVar14 = iVar12;
    }
  }
  if (local_2c != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return iVar14;
joined_r0x0042b6c0:
  iVar6 = (int)cVar1;
  if (iVar6 == 0) goto LAB_0042b6f0;
  iVar9 = iVar12 * 8;
  if (iVar6 == 0x20) goto LAB_0042b6f4;
  iVar9 = iVar12 * 7;
  if (iVar6 - 9U < 5) goto LAB_0042b6f8;
  pcVar10 = pcVar11 + 1;
  pcVar11 = pcVar11 + 1;
  cVar1 = *pcVar10;
  goto joined_r0x0042b6c0;
LAB_0042b6f0:
  iVar9 = iVar12 << 3;
LAB_0042b6f4:
  iVar9 = iVar9 - iVar12;
LAB_0042b6f8:
  *pcVar11 = '\0';
  iVar6 = FUN_0043b1ac(param_1 + iVar9 * 4,&local_634,param_4);
  if (iVar6 == 0) goto LAB_0042b624;
  if (iVar6 == 1) {
    iVar12 = iVar12 + 1;
  }
  else {
    iVar14 = -5;
  }
  if (iVar13 != 0) goto LAB_0042b734;
  cVar1 = pcVar11[1];
  while( true ) {
    iVar13 = (int)cVar1;
    pcVar11 = pcVar11 + 1;
    pcVar10 = pcVar11;
    if (iVar13 == 0) break;
    if ((iVar13 != 0x20) && (4 < iVar13 - 9U)) {
      iVar13 = (int)*pcVar11;
      if (iVar13 != 0) goto LAB_0042b810;
      break;
    }
    cVar1 = pcVar11[1];
  }
LAB_0042b828:
  *pcVar10 = '\0';
  iVar13 = (*pcVar5)(pcVar11);
  if (iVar13 == 0) goto LAB_0042b624;
  FUN_004358a0(param_2,pcVar11,pcVar10 + (1 - (int)pcVar11));
LAB_0042b734:
  iVar13 = 1;
  iVar6 = FUN_00431048(&local_634,0x200,iVar4);
  if (iVar6 == 0) goto LAB_0042b754;
  goto LAB_0042b640;
  while( true ) {
    iVar13 = (int)pcVar10[1];
    pcVar10 = pcVar10 + 1;
    if (iVar13 == 0) break;
LAB_0042b810:
    if ((iVar13 == 0x20) || (iVar13 - 9U < 5)) break;
  }
  goto LAB_0042b828;
}

// ---- FUN_0042baa8 @ 0042baa8 ----

uint FUN_0042baa8(int *param_1,undefined1 *param_2,char *param_3,int param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  undefined *puVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  code *pcVar16;
  code *pcVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  char *pcVar22;
  char *pcVar23;
  uint uVar24;
  undefined4 uVar25;
  code *local_1fc;
  undefined4 *local_1f0;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  byte local_1a4 [12];
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  byte local_188 [12];
  undefined4 local_17c;
  int local_178;
  uint local_134;
  char local_12c [256];
  int local_2c;
  
  puVar3 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  *param_2 = 0;
  if (param_3 == (char *)0x0) {
    uVar7 = param_5 & 1;
    if ((param_5 & 8) == 0) {
      if (uVar7 != 0) {
        bVar2 = false;
        piVar15 = param_1;
        if (param_4 != 10) goto LAB_0042bc50;
        goto LAB_0042bfb4;
      }
      bVar2 = false;
      if (param_4 != 10) goto LAB_0042c168;
      uVar7 = 1;
      piVar15 = param_1;
LAB_0042bc9c:
      *piVar15 = 10;
      piVar15[5] = 0;
      piVar15[1] = 0;
      piVar15[2] = 0;
      piVar15[3] = 0;
      piVar15[4] = 0;
      piVar15[6] = 0;
      *(undefined1 *)((int)piVar15 + 0x17) = 1;
      if (!bVar2) goto LAB_0042bcc8;
LAB_0042bfd8:
      if ((param_5 & 0x10) == 0) {
        uVar8 = 0;
        piVar15 = param_1;
LAB_0042bff0:
        if (*piVar15 != 10) goto code_r0x0042bffc;
        if ((int)uVar8 < (int)uVar7) {
          piVar15 = param_1 + uVar8 * 7;
          iVar6 = uVar7 * 7;
          uVar8 = 0;
          do {
            uVar7 = uVar8;
            if (*piVar15 == 10) {
              uVar7 = uVar8 + 1;
              piVar4 = param_1 + uVar8 * 7;
              piVar21 = piVar15;
              do {
                piVar20 = piVar21;
                piVar19 = piVar4;
                iVar12 = piVar20[1];
                iVar11 = piVar20[2];
                iVar10 = piVar20[3];
                piVar21 = piVar20 + 4;
                *piVar19 = *piVar20;
                piVar19[1] = iVar12;
                piVar19[2] = iVar11;
                piVar19[3] = iVar10;
                piVar4 = piVar19 + 4;
              } while (piVar21 != piVar15 + 4);
              iVar11 = piVar20[5];
              iVar10 = piVar20[6];
              piVar19[4] = *piVar21;
              piVar19[5] = iVar11;
              piVar19[6] = iVar10;
            }
            piVar15 = piVar15 + 7;
            uVar8 = uVar7;
          } while (param_1 + iVar6 != piVar15);
          if (uVar7 == 0) goto LAB_0042bb94;
        }
      }
LAB_0042c00c:
      piVar15 = param_1 + 5;
      uVar8 = 0;
      puVar9 = PTR_s_lt_target_004802b4 + 0x3b40;
      do {
        if (piVar15[-5] == 2) {
          FUN_004358a0(piVar15,piVar15 + -3,4);
          FUN_004358a0(piVar15 + -3,puVar9,0xc);
          piVar15[-5] = 10;
        }
        uVar8 = uVar8 + 1;
        piVar15 = piVar15 + 7;
      } while (uVar8 != uVar7);
      goto LAB_0042bc10;
    }
    if (param_4 != 10) {
      param_5 = param_5 - 8;
      if ((param_5 & 1) == 0) {
LAB_0042c168:
        param_1[1] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        *param_1 = 2;
        param_1[2] = 0x100007f;
        if (param_4 != 2) {
          bVar2 = false;
          uVar7 = 2;
          piVar15 = param_1 + 7;
          goto LAB_0042bc9c;
        }
      }
      else {
LAB_0042bc50:
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        *param_1 = 2;
        if (param_4 != 2) {
          bVar2 = false;
          uVar7 = 2;
          piVar15 = param_1 + 7;
          goto LAB_0042bfb4;
        }
      }
      goto LAB_0042c25c;
    }
    if ((param_5 & 1) == 0) {
      *param_1 = 2;
      param_1[1] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[2] = 0x100007f;
      uVar7 = 2;
      bVar2 = true;
      param_4 = 0;
      piVar15 = param_1 + 7;
      goto LAB_0042bc9c;
    }
    *param_1 = 2;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    bVar2 = true;
    uVar7 = 2;
    param_4 = 0;
    piVar15 = param_1 + 7;
LAB_0042bfb4:
    piVar15[1] = 0;
    piVar15[2] = 0;
    piVar15[3] = 0;
    piVar15[4] = 0;
    piVar15[5] = 0;
    piVar15[6] = 0;
    *piVar15 = 10;
    if (bVar2) goto LAB_0042bfd8;
LAB_0042bcc8:
    if (uVar7 == 1) goto LAB_0042c25c;
    uVar7 = 2;
  }
  else {
    iVar6 = FUN_00436598(param_3,0xff);
    if (0xfd < iVar6 - 1U) {
LAB_0042bb8c:
      uVar7 = 0xfffffffe;
      goto LAB_0042bb94;
    }
    FUN_004358a0(param_2,param_3,iVar6 + 1);
    if ((param_5 & 8) != 0) {
      if (param_4 == 10) {
        param_4 = 0;
      }
      else {
        param_5 = param_5 - 8;
      }
    }
    uVar7 = FUN_0043b1ac(param_1,param_3,param_4);
    if (uVar7 == 0) {
      if ((param_5 & 4) != 0) goto LAB_0042bb8c;
      uVar7 = FUN_0042b570(param_1,param_2,param_3,param_4);
      if (uVar7 != 0) goto LAB_0042bbf8;
      iVar6 = FUN_0042deac(&local_190,local_12c,0x100);
      if (iVar6 < 0) {
        uVar7 = 0xffffffff;
        goto LAB_0042bb94;
      }
      cVar5 = *param_3;
      if (cVar5 == '\0') {
        if (local_134 == 0) goto LAB_0042bb8c;
        uVar7 = 0xfffffffe;
        if (param_3[-1] != '.') goto LAB_0042bb94;
        uVar8 = 0xffffffff;
        pcVar22 = param_3;
LAB_0042c440:
        local_12c[0] = '\0';
        uVar7 = 0xfffffffe;
        if (pcVar22[-2] == '.') goto LAB_0042bb94;
      }
      else {
        uVar7 = 0;
        uVar8 = 0;
        do {
          uVar18 = uVar8;
          uVar8 = uVar18 + 1;
          if (cVar5 == '.') {
            uVar7 = uVar7 + 1;
          }
          cVar5 = param_3[uVar8];
        } while (cVar5 != '\0');
        if (local_134 <= uVar7) {
          local_12c[0] = '\0';
        }
        if (param_3[uVar18] == '.') {
          local_12c[0] = '\0';
          uVar7 = 0xfffffffe;
          pcVar22 = param_3 + uVar8;
          uVar8 = uVar18;
          if (uVar18 == 0) goto LAB_0042bb94;
          goto LAB_0042c440;
        }
      }
      if (0xff < uVar8) goto LAB_0042bb8c;
      FUN_004358a0(param_2,param_3);
      param_2[uVar8] = 0x2e;
      puVar9 = PTR_LAB_00480b2c;
      if (local_12c[0] != '\0') {
        pcVar16 = (code *)(PTR_LAB_00480b2c + -0x4eb4);
        pcVar22 = local_12c;
        do {
          while( true ) {
            iVar6 = (int)*pcVar22;
            uVar7 = iVar6 - 9;
            if ((iVar6 != 0x20) && (4 < uVar7)) break;
            pcVar22 = pcVar22 + 1;
          }
          pcVar23 = pcVar22;
          if (iVar6 == 0) break;
          while (4 < uVar7) {
            iVar6 = (int)pcVar23[1];
            pcVar23 = pcVar23 + 1;
            if ((iVar6 == 0) || (uVar7 = iVar6 - 9, iVar6 == 0x20)) break;
          }
          if (pcVar22 == pcVar23) break;
          uVar7 = (int)pcVar23 - (int)pcVar22;
          if (uVar7 < 0xff - uVar8) {
            FUN_004358a0(param_2 + uVar8 + 1,pcVar22,uVar7);
            param_2[uVar8 + 1 + uVar7] = 0;
            uVar7 = (*pcVar16)(param_1,param_2,param_2,param_4,&local_190);
            if (uVar7 != 0) goto LAB_0042bbf8;
          }
          pcVar22 = pcVar23;
        } while (*pcVar23 != '\0');
      }
      local_1fc = (code *)(puVar9 + -0x4eb4);
      param_2[uVar8] = 0;
      uVar7 = (*local_1fc)(param_1,param_2,param_3,param_4,&local_190);
      if ((int)uVar7 < 1) {
        if (uVar7 == 0) {
          uVar7 = 0xfffffffe;
        }
        goto LAB_0042bb94;
      }
    }
    else {
LAB_0042bbf8:
      if ((int)uVar7 < 1) goto LAB_0042bb94;
    }
    if ((param_5 & 8) != 0) goto LAB_0042bfd8;
LAB_0042bc10:
    if (uVar7 == 1) {
LAB_0042c25c:
      uVar7 = 1;
      goto LAB_0042bb94;
    }
    if (param_4 == 2) goto LAB_0042bb94;
  }
  uVar8 = 0;
  if (*param_1 == 2) {
    uVar18 = 1;
    piVar15 = param_1;
    do {
      uVar8 = uVar18;
      piVar15 = piVar15 + 7;
      if (uVar8 == uVar7) goto LAB_0042bb94;
      uVar18 = uVar8 + 1;
    } while (*piVar15 == 2);
  }
  if (uVar8 != uVar7) {
    FUN_004385fc(1,&local_1d4);
    pcVar16 = (code *)(PTR_LAB_00480b2c + -0x4c08);
    pcVar17 = (code *)(PTR_LAB_00480b2c + -0x4fdc);
    puVar9 = PTR_s_lt_target_004802b4 + 0x3b40;
    piVar15 = param_1 + 2;
    uVar8 = 0x30;
    do {
      while( true ) {
        local_178 = piVar15[-1];
        iVar6 = piVar15[-2];
        local_1ac = 0;
        local_1a8 = 0;
        local_1a4[0] = 0;
        local_1a4[1] = 0;
        local_1a4[2] = 0;
        local_1a4[3] = 0;
        local_1a4[4] = 0;
        local_1a4[5] = 0;
        local_1a4[6] = 0;
        local_1a4[7] = 0;
        local_1a4[8] = 0;
        local_1a4[9] = 0;
        local_1a4[10] = 0;
        local_1a4[0xb] = 0;
        local_198 = 0;
        local_194 = 0;
        local_18c = 0;
        local_188[0] = 0;
        local_188[1] = 0;
        local_188[2] = 0;
        local_188[3] = 0;
        local_188[4] = 0;
        local_188[5] = 0;
        local_188[6] = 0;
        local_188[7] = 0;
        local_188[8] = 0;
        local_188[9] = 0;
        local_188[10] = 0;
        local_188[0xb] = 0;
        local_17c = 0;
        local_190 = 0xffff000a;
        local_1cc = 0;
        local_1c8 = 0;
        local_1c4 = 0;
        local_1c0 = 0;
        local_1b8 = 0;
        local_1b4 = 0;
        local_1b0 = 0;
        local_1bc = 0xffff0002;
        if (iVar6 == 10) {
          FUN_004358a0(local_188,piVar15,0x10);
          local_1fc = (code *)&local_190;
          local_1f0 = &local_1ac;
          uVar25 = 0x1c;
        }
        else {
          FUN_004358a0(local_1a4,puVar9,0xc);
          FUN_004358a0(&local_17c,piVar15,4);
          FUN_004358a0(local_188,puVar9,0xc);
          FUN_004358a0(&local_17c,piVar15,4);
          FUN_004358a0(&local_1b8,piVar15,4);
          local_1fc = (code *)&local_1bc;
          local_1f0 = &local_1cc;
          uVar25 = 0x10;
        }
        local_1d0 = uVar25;
        iVar10 = (*pcVar16)(local_188);
        iVar11 = (*pcVar17)(local_188);
        cVar5 = *(char *)(iVar10 + 0x13);
        bVar1 = *(byte *)(iVar10 + 0x12);
        iVar10 = FUN_0042e6c4(iVar6,0x80001,0x11);
        if (iVar10 < 0) break;
        iVar12 = FUN_0042a414(iVar10,local_1fc,uVar25);
        if (iVar12 == 0) {
          iVar12 = FUN_0042aa74(iVar10,local_1f0,&local_1d0);
          if (iVar12 == 0) {
            if (iVar6 == 2) {
              FUN_004358a0(&local_198,&local_1c8,4);
            }
            iVar6 = (*pcVar17)(local_1a4);
            uVar24 = 0x60000000;
            if (iVar6 != iVar11) {
              uVar24 = 0x40000000;
            }
            iVar6 = (*pcVar16)();
            if (*(char *)(iVar6 + 0x13) == cVar5) {
              uVar24 = uVar24 | 0x10000000;
            }
            uVar13 = 0;
            do {
              uVar14 = uVar13 + 1;
              if (((uint)(local_1a4[uVar13 >> 3] ^ local_188[uVar13 >> 3]) & 0x80 >> (uVar13 & 7))
                  != 0) {
                uVar18 = uVar13 << 8;
                break;
              }
              uVar18 = 0x8000;
              uVar13 = uVar14;
            } while (uVar14 != 0x80);
          }
          else {
            uVar24 = 0x40000000;
            uVar18 = 0;
          }
        }
        else {
          uVar18 = 0;
          uVar24 = 0;
        }
        FUN_004391e0(iVar10);
        piVar15[4] = (0xf - iVar11) * 0x10000 | uVar8 | (uint)bVar1 << 0x14 | uVar24 | uVar18;
        uVar8 = uVar8 - 1;
        piVar15 = piVar15 + 7;
        if (uVar8 == 0x30 - uVar7) goto LAB_0042bf74;
      }
      piVar15[4] = (0xf - iVar11) * 0x10000 | uVar8 | (uint)bVar1 << 0x14;
      uVar8 = uVar8 - 1;
      piVar15 = piVar15 + 7;
    } while (uVar8 != 0x30 - uVar7);
LAB_0042bf74:
    FUN_0043547c(param_1,uVar7,0x1c,PTR_LAB_00480b2c + -0x4ec4);
    FUN_004385fc(local_1d4,0);
  }
LAB_0042bb94:
  if (local_2c != *(int *)puVar3) {
    FUN_00426fe0();
  }
  return uVar7;
code_r0x0042bffc:
  uVar8 = uVar8 + 1;
  piVar15 = piVar15 + 7;
  if (uVar8 == uVar7) goto LAB_0042c00c;
  goto LAB_0042bff0;
}

// ---- FUN_0042c564 @ 0042c564 ----

int FUN_0042c564(undefined2 *param_1,char *param_2,int param_3,int param_4,uint param_5)

{
  undefined *puVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  undefined1 *puVar10;
  char *pcVar11;
  uint *puVar12;
  int iVar13;
  char *pcVar14;
  char *local_54c;
  undefined1 auStack_548 [148];
  char local_4b4;
  char local_4b3 [127];
  undefined1 auStack_434 [1032];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  local_54c = PTR_LAB_004802f4 + 0x4b6c;
  if (param_4 == 1) {
    if ((param_3 != 0) && (iVar13 = -8, param_3 != 0x11)) goto LAB_0042c5fc;
    param_3 = 0x11;
    if (param_2 != (char *)0x0) {
      cVar2 = *param_2;
LAB_0042c658:
      if (cVar2 != '\0') {
        uVar4 = FUN_004355a8(param_2,&local_54c,10);
        if (*local_54c == '\0') {
          iVar13 = -8;
          if (0xffff < uVar4) goto LAB_0042c5fc;
          goto LAB_0042c69c;
        }
        if ((param_5 & 0x400) != 0) {
          iVar13 = -2;
          goto LAB_0042c5fc;
        }
        iVar5 = FUN_0043648c(param_2);
        iVar6 = FUN_0043097c(PTR_s_lt_target_004802b4 + 0x17c0,auStack_548,auStack_434,0x408);
        if (iVar6 != 0) {
          puVar7 = PTR_s_lt_target_004802b4 + 0x17d0;
          puVar8 = PTR_s_lt_target_004802b4 + 0x17d8;
          iVar13 = 0;
LAB_0042c764:
          iVar9 = FUN_00431048(&local_4b4,0x80,iVar6);
          if (iVar9 != 0) {
            if (1 < iVar13) {
              FUN_00430970(iVar6);
              goto LAB_0042c5fc;
            }
            do {
              puVar10 = (undefined1 *)FUN_00436118(&local_4b4,0x23);
              pcVar14 = &local_4b4;
              if (puVar10 != (undefined1 *)0x0) {
                *puVar10 = 10;
                puVar10[1] = 0;
              }
              while (pcVar11 = (char *)FUN_00436a90(pcVar14,param_2), pcVar11 != (char *)0x0) {
                if ((((pcVar11 <= &local_4b4) || (pcVar11[-1] == 0x20)) ||
                    (pcVar14 = pcVar11 + 1, (int)pcVar11[-1] - 9U < 5)) &&
                   ((((int)pcVar11[iVar5] & 0xffffffdfU) == 0 ||
                    (pcVar14 = pcVar11 + 1, (int)pcVar11[iVar5] - 9U < 5)))) {
                  iVar9 = (int)local_4b4;
                  pcVar14 = &local_4b4;
                  if (iVar9 != 0) goto LAB_0042c81c;
                  goto LAB_0042c844;
                }
              }
              iVar9 = FUN_00431048(&local_4b4,0x80,iVar6);
            } while (iVar9 != 0);
          }
          FUN_00430970(iVar6);
          if (iVar13 < 1) {
            iVar13 = -8;
          }
          goto LAB_0042c5fc;
        }
        puVar12 = (uint *)FUN_004270d0();
        if ((0x14 < *puVar12) || ((0x102004U >> (*puVar12 & 0x1f) & 1) == 0)) {
          iVar13 = -0xb;
          goto LAB_0042c5fc;
        }
      }
LAB_0042c950:
      iVar13 = -8;
      goto LAB_0042c5fc;
    }
    uVar3 = 0;
    iVar13 = 1;
    goto LAB_0042c6bc;
  }
  if (param_4 == 2) {
    if ((param_3 != 0) && (iVar13 = -8, param_3 != 6)) goto LAB_0042c5fc;
    param_3 = 6;
    if (param_2 != (char *)0x0) goto LAB_0042c654;
    *param_1 = 0;
    param_1[1] = 0x206;
  }
  else {
    if (param_4 == 0) {
      uVar4 = 0;
      if (param_2 != (char *)0x0) {
LAB_0042c654:
        cVar2 = *param_2;
        goto LAB_0042c658;
      }
LAB_0042c69c:
      uVar3 = (undefined2)uVar4;
      if (param_3 == 0x11) {
        iVar13 = 1;
      }
      else {
        *param_1 = uVar3;
        param_1[1] = 0x206;
        if (param_3 == 6) goto LAB_0042c5f8;
        param_1 = param_1 + 2;
        iVar13 = 2;
      }
LAB_0042c6bc:
      *param_1 = uVar3;
      param_1[1] = 0x111;
      goto LAB_0042c5fc;
    }
    if (param_2 != (char *)0x0) goto LAB_0042c950;
    *param_1 = 0;
    param_1[1] = (ushort)param_3 & 0xff | (ushort)(param_4 << 8);
  }
LAB_0042c5f8:
  iVar13 = 1;
LAB_0042c5fc:
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar13;
  while( true ) {
    iVar9 = (int)pcVar14[1];
    pcVar14 = pcVar14 + 1;
    if (iVar9 == 0) break;
LAB_0042c81c:
    if ((iVar9 == 0x20) || (iVar9 - 9U < 5)) break;
  }
LAB_0042c844:
  uVar4 = FUN_004355a8(pcVar14,&local_54c,10);
  if ((uVar4 < 0x10000) && (local_54c != pcVar14)) {
    iVar9 = FUN_0043652c(local_54c,puVar7,4);
    if (iVar9 == 0) {
      if (param_3 == 6) goto LAB_0042c764;
      iVar9 = iVar13 * 2;
      param_1[iVar9] = (short)uVar4;
      iVar13 = iVar13 + 1;
      (param_1 + iVar9)[1] = 0x111;
    }
    iVar9 = FUN_0043652c(local_54c,puVar8,4);
    if ((iVar9 == 0) && (param_3 != 0x11)) {
      iVar9 = iVar13 * 2;
      iVar13 = iVar13 + 1;
      param_1[iVar9] = (short)uVar4;
      (param_1 + iVar9)[1] = 0x206;
    }
  }
  goto LAB_0042c764;
}

// ---- FUN_0042c9bc @ 0042c9bc ----

uint FUN_0042c9bc(uint param_1)

{
  return (param_1 >> 8) + param_1 * 0x100 & 0xffff;
}

// ---- FUN_0042c9d0 @ 0042c9d0 ----

void FUN_0042c9d0(void)

{
  FUN_0042ca08();
  return;
}

// ---- FUN_0042ca08 @ 0042ca08 ----

void FUN_0042ca08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00437020(0x1050,param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_0042ca64 @ 0042ca64 ----

int FUN_0042ca64(uint param_1,int param_2,uint param_3,uint param_4)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  undefined1 auStack_158 [8];
  uint local_150;
  undefined1 uStack_145;
  undefined2 local_144;
  char local_142;
  undefined1 local_141;
  undefined1 local_13f;
  char local_137 [267];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar2 = FUN_00436598(param_2,0xff);
  if (uVar2 == 0) {
LAB_0042cb18:
    iVar7 = 0x11;
LAB_0042cb20:
    if (((iVar7 <= in_stack_00000020) && (param_1 < 0x10)) && ((param_3 | param_4) < 0x100)) {
      FUN_00435f28(&local_144,0,iVar7);
      local_142 = (char)param_1 * '\b' + '\x01';
      local_141 = 0x20;
      local_13f = 1;
      FUN_004358a0(local_137,param_2,uVar2);
      iVar5 = 0xd;
      if (local_137[0] == '\0') {
        iVar4 = 0x10;
        iVar6 = 0xe;
      }
      else {
        do {
          iVar6 = (int)&local_144 + iVar5;
          iVar4 = iVar5;
          do {
            if (local_137[0] == '.') break;
            local_137[0] = *(char *)(iVar6 + 1);
            iVar4 = iVar4 + 1;
            iVar6 = iVar6 + 1;
          } while (local_137[0] != '\0');
          if (0x3e < (iVar4 - iVar5) - 1U) goto LAB_0042cca8;
          (&uStack_145)[iVar5] = (char)(iVar4 - iVar5);
          local_137[0] = *(char *)((int)&local_144 + iVar4 + 1);
          iVar6 = iVar4 + 2;
          iVar5 = iVar4 + 1;
        } while (local_137[0] != '\0');
        iVar4 = iVar4 + 4;
      }
      *(char *)((int)&local_144 + iVar6) = (char)param_4;
      *(char *)((int)&local_144 + iVar4) = (char)param_3;
      FUN_00438f04(0,auStack_158);
      iVar5 = (local_150 >> 0x10) + local_150;
      local_144 = ((ushort)((uint)iVar5 >> 8) & 0xff) + (short)iVar5 * 0x100;
      FUN_004358a0(in_stack_0000001c,&local_144,iVar7);
      goto LAB_0042cc58;
    }
  }
  else {
    uVar3 = uVar2 - 1;
    if (*(char *)(param_2 + uVar3) == '.') {
      if (uVar3 == 0) {
        uVar2 = 0;
        goto LAB_0042cb18;
      }
      iVar7 = param_2 + uVar2;
      uVar2 = uVar3;
      if (*(char *)(iVar7 + -2) != '.') goto LAB_0042caf8;
    }
    else {
LAB_0042caf8:
      iVar7 = uVar2 + 0x12;
      if (uVar2 < 0xfe) goto LAB_0042cb20;
    }
  }
LAB_0042cca8:
  iVar7 = -1;
LAB_0042cc58:
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar7;
}

// ---- FUN_0042ccc8 @ 0042ccc8 ----

int FUN_0042ccc8(void)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int local_28 [2];
  int local_20;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_00438f04(1,local_28);
  if ((iVar2 < 0) && (piVar3 = (int *)FUN_004270d0(), *piVar3 == 0x59)) {
    FUN_00438f04(0,local_28);
  }
  if (local_14 == *(int *)puVar1) {
    return local_28[0] * 1000 + local_20 / 1000000;
  }
  FUN_00426fe0();
}

// ---- FUN_0042cde0 @ 0042cde0 ----

undefined4
FUN_0042cde0(int param_1,int *param_2,uint *param_3,int *param_4,uint *param_5,uint param_6,
            int *param_7)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined2 uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  uint *puVar23;
  byte *pbVar24;
  short *psVar25;
  uint uVar26;
  uint *puVar27;
  undefined *puVar28;
  code *pcVar29;
  int aiStack_1b0 [2];
  int local_18c;
  int local_15c;
  undefined4 local_158;
  int local_140;
  uint local_12c;
  uint local_114;
  int local_110;
  int local_10c;
  undefined4 local_104;
  undefined4 local_100;
  undefined1 auStack_fc [12];
  byte **local_f0;
  undefined4 local_ec;
  int *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_d8;
  short *local_d4;
  undefined4 local_d0;
  byte **local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  uint local_b4;
  byte *local_b0;
  undefined4 local_ac;
  byte *local_a8;
  uint local_a4;
  byte *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  short local_84 [2];
  undefined4 auStack_80 [20];
  short local_30 [2];
  int local_2c;
  
  puVar4 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  local_a0 = (byte *)0x0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  FUN_00435f28(local_84,0,0x54);
  iVar22 = param_1 * 2;
  iVar2 = -(param_1 * 8 + 0x10);
  uVar6 = param_1 * 4 + 7U & 0xfffffff8;
  puVar15 = (undefined4 *)(&stack0xfffffe58 + iVar2);
  iVar3 = -(iVar22 + 7U & 0xfffffff8);
  pbVar7 = &stack0xfffffe58 + iVar3 + uVar6 * -2 + iVar2;
  FUN_004385fc(1,&local_104);
  iVar16 = param_7[0x18];
  iVar17 = param_7[0x16];
  if (param_7[0x15] == 0) {
    local_110 = FUN_0042e6c4(2,0x80081,0);
    if (local_110 < 0) goto LAB_0042dbb8;
    local_15c = 2;
    uVar5 = 2;
    local_12c = 0;
    local_158 = 0x10;
LAB_0042d05c:
    local_a0 = (byte *)CONCAT22(local_a0._2_2_,uVar5);
    iVar9 = FUN_0042a3bc(local_110,&local_a0,local_158);
    if (-1 < iVar9) {
      uVar10 = iVar16 * 1000;
      if (0 < param_1) {
        iVar16 = 0;
        puVar18 = puVar15;
        do {
          iVar16 = iVar16 + 1;
          *puVar18 = 0xffffffff;
          puVar18 = puVar18 + 2;
        } while (param_1 != iVar16);
      }
      piVar14 = puVar15 + param_1 * 2;
      *piVar14 = local_110;
      *(undefined2 *)(piVar14 + 1) = 1;
      piVar14[2] = -2;
      FUN_00437140(auStack_fc,PTR_LAB_00480b2c + -0x3260);
      FUN_004385fc(local_104,0);
      FUN_00435f28(param_5,0,param_1 * 4);
      pcVar29 = (code *)(PTR_LAB_00480b2c + -0x3338);
      iVar16 = FUN_0042ccc8();
      if (uVar10 != 0) {
        uVar8 = (int)uVar10 / iVar17;
        if (iVar17 == 0) {
          trap(7);
        }
        local_10c = 0;
        local_140 = iVar16 - uVar8;
        iVar17 = iVar16;
LAB_0042d1c4:
        if (param_1 < 1) goto LAB_0042dd70;
        do {
          iVar9 = 0;
          puVar23 = param_5;
          while (iVar19 = iVar9 + 1, 0 < (int)*puVar23) {
            puVar23 = puVar23 + 1;
            iVar9 = iVar19;
            if (param_1 == iVar19) goto LAB_0042d438;
          }
          if (param_1 == iVar9) {
LAB_0042d438:
            FUN_0043715c(auStack_fc,1);
            goto LAB_0042d454;
          }
          if (uVar8 <= (uint)(iVar17 - local_140)) {
            iVar9 = 0;
            piVar13 = param_2;
            puVar23 = param_5;
            puVar27 = param_3;
            do {
              if ((*puVar23 == 0) && (psVar25 = local_84, local_12c != 0)) {
                do {
                  uVar12 = *puVar27;
                  iVar19 = *piVar13;
                  *(short **)((int)aiStack_1b0 + iVar3 + uVar6 * -2 + iVar2) = psVar25;
                  *(undefined4 *)((int)aiStack_1b0 + iVar3 + uVar6 * -2 + iVar2 + 4) = local_158;
                  psVar25 = psVar25 + 0xe;
                  FUN_0042e45c(local_110,iVar19,uVar12,0x4000);
                } while (local_84 + local_12c * 0xe != psVar25);
              }
              puVar27 = puVar27 + 1;
              piVar13 = piVar13 + 1;
              puVar23 = puVar23 + 1;
              iVar9 = iVar9 + 1;
              if (param_1 == iVar9) goto LAB_0042db44;
            } while( true );
          }
LAB_0042d210:
          iVar17 = FUN_0042f408(puVar15,param_1 + 1,(uVar8 - iVar17) + local_140);
          if (iVar17 < 1) {
            iVar17 = (*pcVar29)();
            if ((uint)(iVar17 - iVar16) < uVar10) goto LAB_0042d1c4;
            break;
          }
          if (local_10c < param_1) {
LAB_0042d4c0:
            piVar13 = param_4 + local_10c;
            local_b8 = *piVar13;
            local_b4 = param_6;
            local_e0 = 0;
            local_dc = 0;
            local_d8 = 0;
            local_ec = local_158;
            local_e4 = 1;
            local_f0 = &local_a0;
            local_e8 = &local_b8;
            uVar12 = FUN_0043b610(local_110,&local_f0,0);
            if (-1 < (int)uVar12) {
              if ((3 < (int)uVar12) && (local_12c != 0)) {
                uVar26 = 0;
                psVar25 = local_84;
                do {
                  iVar17 = thunk_FUN_00435888(psVar25,&local_a0,local_158);
                  if (iVar17 == 0) {
                    if (local_12c != uVar26) {
                      iVar17 = local_10c;
                      if (local_10c >= param_1) goto LAB_0042d5c4;
                      piVar20 = param_2 + local_10c;
                      goto LAB_0042d5a0;
                    }
                    break;
                  }
                  uVar26 = uVar26 + 1;
                  psVar25 = psVar25 + 0xe;
                } while (local_12c != uVar26);
              }
              goto joined_r0x0042d8a8;
            }
          }
LAB_0042d8b4:
          if (param_1 < 1) {
            iVar17 = (*pcVar29)();
            if (uVar10 <= (uint)(iVar17 - iVar16)) {
LAB_0042de78:
              FUN_0043715c(auStack_fc,1);
              goto LAB_0042d28c;
            }
LAB_0042dd70:
            if (param_1 == 0) goto LAB_0042de78;
            if (uVar8 <= (uint)(iVar17 - local_140)) {
LAB_0042db44:
              local_18c = iVar22;
              local_140 = iVar17;
            }
            goto LAB_0042d210;
          }
          iVar17 = 0;
          puVar23 = (uint *)(&stack0xfffffe58 + (iVar2 - uVar6));
          puVar27 = param_3;
          puVar18 = puVar15;
          piVar13 = param_2;
          do {
            if ((*(ushort *)((int)puVar18 + 6) & 4) != 0) {
              local_a4 = *puVar27;
              uVar26 = *puVar23;
              local_a8 = (byte *)*piVar13;
              local_30[0] = (ushort)*(byte *)((int)puVar27 + 1) + (short)local_a4 * 0x100;
              local_d4 = (short *)0x0;
              local_d0 = 0;
              local_c4 = 0;
              local_c0 = 0;
              local_bc = 0;
              local_ac = 2;
              local_c8 = 2;
              uVar12 = uVar26;
              local_cc = &local_b0;
              local_b0 = (byte *)local_30;
              if (uVar26 < 2) {
LAB_0042d9d4:
                *local_cc = *local_cc + uVar12;
                local_cc[1] = local_cc[1] + -uVar12;
              }
              else {
                uVar12 = uVar26 - 2;
                local_c8 = 1;
                local_cc = &local_a8;
                if (uVar12 < local_a4) goto LAB_0042d9d4;
                local_c8 = 0;
                local_cc = &local_a0;
              }
              iVar9 = FUN_0042e408(*puVar18,&local_d4,0x4000);
              if (iVar9 < 0) goto LAB_0042d438;
              uVar12 = *puVar27;
              *puVar23 = uVar26 + iVar9;
              if (uVar26 + iVar9 == uVar12 + 2) {
                *(undefined2 *)(puVar18 + 1) = 1;
              }
            }
            iVar17 = iVar17 + 1;
            puVar18 = puVar18 + 2;
            puVar23 = puVar23 + 1;
            puVar27 = puVar27 + 1;
            piVar13 = piVar13 + 1;
          } while (param_1 != iVar17);
          pbVar24 = pbVar7;
          puVar18 = puVar15;
          puVar23 = (uint *)(&stack0xfffffe58 + uVar6 * -2 + iVar2);
          piVar13 = param_4;
          puVar27 = param_5;
          do {
            while ((*(ushort *)((int)puVar18 + 6) & 1) == 0) {
LAB_0042d31c:
              pbVar24 = pbVar24 + 2;
              puVar18 = puVar18 + 2;
              puVar27 = puVar27 + 1;
              puVar23 = puVar23 + 1;
              piVar13 = piVar13 + 1;
              if (pbVar7 + iVar22 == pbVar24) goto LAB_0042da28;
            }
            local_a8 = (byte *)*piVar13;
            uVar26 = *puVar23;
            local_a4 = param_6;
            local_d4 = (short *)0x0;
            local_d0 = 0;
            local_c4 = 0;
            local_c0 = 0;
            local_bc = 0;
            local_ac = 2;
            local_c8 = 2;
            uVar12 = uVar26;
            local_cc = &local_b0;
            local_b0 = pbVar24;
            if (uVar26 < 2) {
LAB_0042da5c:
              *local_cc = *local_cc + uVar12;
              local_cc[1] = local_cc[1] + -uVar12;
            }
            else {
              uVar12 = uVar26 - 2;
              local_c8 = 1;
              local_cc = &local_a8;
              if (uVar12 < param_6) goto LAB_0042da5c;
              local_c8 = 0;
              local_cc = &local_a0;
            }
            iVar17 = FUN_0043b610(*puVar18,&local_d4,0);
            if (iVar17 < 1) goto LAB_0042d438;
            uVar26 = uVar26 + iVar17;
            *puVar23 = uVar26;
            if ((int)uVar26 < 2) goto LAB_0042d31c;
            uVar12 = (uint)*pbVar24 * 0x100 + (uint)pbVar24[1];
            if (uVar12 < 0xd) goto LAB_0042d438;
            if (((int)uVar26 <= (int)(uVar12 + 1)) && ((int)uVar26 <= (int)(param_6 + 1)))
            goto LAB_0042d31c;
            if ((9U >> (*(byte *)(*piVar13 + 3) & 0xf) & 1) == 0) goto LAB_0042d438;
            *puVar27 = uVar12;
            syscall(0);
            pbVar24 = pbVar24 + 2;
            *puVar18 = 0xffffffff;
            puVar27 = puVar27 + 1;
            puVar18 = puVar18 + 2;
            puVar23 = puVar23 + 1;
            piVar13 = piVar13 + 1;
          } while (pbVar7 + iVar22 != pbVar24);
LAB_0042da28:
          iVar17 = (*pcVar29)();
        } while ((uint)(iVar17 - iVar16) < uVar10);
      }
      FUN_0043715c(auStack_fc,1);
      if (param_1 < 1) {
LAB_0042d28c:
        uVar11 = 0;
      }
      else {
LAB_0042d454:
        puVar23 = param_5 + param_1;
        do {
          if ((int)*param_5 < 0) {
            *param_5 = 0;
          }
          param_5 = param_5 + 1;
        } while (puVar23 != param_5);
        uVar11 = 0;
      }
      goto LAB_0042d290;
    }
    FUN_004391e0(local_110);
  }
  else {
    piVar14 = param_7 + 2;
    local_15c = 2;
    local_158 = 0x10;
    puVar18 = auStack_80;
    uVar10 = 0;
    if (*param_7 == 2) goto LAB_0042cfc0;
    while( true ) {
      FUN_004358a0(puVar18 + 1,piVar14,0x10);
      uVar5 = FUN_0042ad10(0x35);
      *(undefined2 *)((int)puVar18 + -2) = uVar5;
      local_15c = 10;
      local_158 = 0x1c;
      uVar8 = param_7[0x15];
      puVar18[5] = piVar14[-1];
      local_12c = uVar10 + 1;
      *(undefined2 *)(puVar18 + -1) = 10;
      piVar13 = piVar14;
      if (uVar8 <= local_12c) break;
      while( true ) {
        puVar18 = puVar18 + 7;
        piVar14 = piVar13 + 7;
        uVar10 = local_12c;
        if (piVar13[5] != 2) break;
LAB_0042cfc0:
        FUN_004358a0(puVar18,piVar14,4);
        uVar5 = FUN_0042ad10(0x35);
        *(undefined2 *)((int)puVar18 + -2) = uVar5;
        uVar8 = param_7[0x15];
        local_12c = uVar10 + 1;
        *(undefined2 *)(puVar18 + -1) = 2;
        piVar13 = piVar14;
        if (uVar8 <= local_12c) goto LAB_0042d008;
      }
    }
LAB_0042d008:
    local_110 = FUN_0042e6c4(local_15c,0x80081,0);
    if (-1 < local_110) {
      if (local_15c == 10) {
        local_d4 = (short *)0x0;
        *(undefined4 *)((int)aiStack_1b0 + iVar3 + uVar6 * -2 + iVar2) = 4;
        FUN_0042e4b8(local_110,0x29,0x1a,&local_d4);
        uVar8 = 0;
        puVar28 = PTR_s_lt_target_004802b4 + 0x3be0;
        puVar18 = auStack_80;
        while( true ) {
          if (local_84[0] == 2) {
            FUN_004358a0(puVar18 + 4,puVar18,4);
            FUN_004358a0(puVar18 + 1,puVar28,0xc);
            *(undefined2 *)(puVar18 + -1) = 10;
            *puVar18 = 0;
            puVar18[5] = 0;
          }
          if (uVar10 == uVar8) break;
          local_84[0] = *(short *)(puVar18 + 6);
          uVar8 = uVar8 + 1;
          puVar18 = puVar18 + 7;
        }
        uVar5 = 10;
      }
      else {
        uVar5 = 2;
        local_15c = 2;
      }
      goto LAB_0042d05c;
    }
    if (local_15c == 10) {
      piVar14 = (int *)FUN_004270d0();
      if (*piVar14 != 0x7c) {
        uVar5 = 10;
        goto LAB_0042dbbc;
      }
      if (param_7[local_12c * 7] == 10) {
        uVar8 = 1;
        do {
          uVar10 = uVar8;
          uVar8 = uVar10 + 1;
        } while (uVar10 != local_12c);
      }
      else {
        uVar10 = 0;
      }
      if (local_12c != uVar10) {
        local_110 = FUN_0042e6c4(2,0x80081,0);
        if (-1 < local_110) {
          local_15c = 2;
          uVar5 = 2;
          local_158 = 0x10;
          goto LAB_0042d05c;
        }
        goto LAB_0042dbb8;
      }
    }
    else {
LAB_0042dbb8:
      uVar5 = 2;
LAB_0042dbbc:
      local_a0 = (byte *)CONCAT22(local_a0._2_2_,uVar5);
    }
  }
  FUN_004385fc(local_104,0);
  uVar11 = 0xffffffff;
LAB_0042d290:
  if (local_2c != *(int *)puVar4) {
    FUN_00426fe0();
  }
  return uVar11;
  while( true ) {
    iVar17 = iVar17 + 1;
    piVar20 = piVar20 + 1;
    if (param_1 == iVar17) break;
LAB_0042d5a0:
    if ((*(char *)*piVar20 == *(char *)*piVar13) && (((char *)*piVar13)[1] == ((char *)*piVar20)[1])
       ) goto LAB_0042d5c4;
  }
  goto joined_r0x0042d8a8;
LAB_0042d5c4:
  if ((param_1 == iVar17) || (puVar23 = param_5 + iVar17, *puVar23 != 0)) goto joined_r0x0042d8a8;
  uVar21 = *(byte *)(*piVar13 + 3) & 0xf;
  if (uVar21 == 2) {
    if (local_18c != 0) {
      uVar12 = param_3[iVar17];
      iVar17 = param_2[iVar17];
      *(undefined4 *)((int)aiStack_1b0 + iVar3 + uVar6 * -2 + iVar2 + 4) = local_158;
      *(short **)((int)aiStack_1b0 + iVar3 + uVar6 * -2 + iVar2) = local_84 + uVar26 * 0xe;
      local_18c = local_18c + -1;
      FUN_0042e45c(local_110,iVar17,uVar12,0x4000);
    }
    goto joined_r0x0042d8a8;
  }
  if ((-10 >> uVar21 & 1U) != 0) goto joined_r0x0042d8a8;
  *puVar23 = uVar12;
  iVar9 = local_10c;
  if (local_10c == iVar17) {
    if (local_10c < param_1) {
      puVar27 = param_5 + local_10c;
      do {
        local_10c = iVar9 + 1;
        if (*puVar27 == 0) goto LAB_0042d654;
        puVar27 = puVar27 + 1;
        iVar9 = local_10c;
      } while (param_1 != local_10c);
      goto LAB_0042dc28;
    }
  }
  else {
    FUN_004358a0(param_4[iVar17],*piVar13,uVar12);
LAB_0042d654:
    local_10c = iVar9;
    if (local_10c == param_1) {
LAB_0042dc28:
      *(undefined2 *)(piVar14 + 1) = 0;
    }
  }
  if (((*(byte *)(param_4[iVar17] + 2) & 2) == 0) && ((local_d8 & 0x20) == 0))
  goto joined_r0x0042d8a8;
  *puVar23 = 0xffffffff;
  FUN_004385fc(1,0);
  uVar1 = (ushort)param_3[iVar17];
  local_30[0] = (uVar1 >> 8) + uVar1 * 0x100;
  local_b0 = (byte *)local_30;
  psVar25 = local_84 + uVar26 * 0xe;
  local_cc = &local_b0;
  uVar12 = param_3[iVar17];
  local_a8 = (byte *)param_2[iVar17];
  local_ac = 2;
  local_c8 = 2;
  puVar18 = puVar15 + iVar17 * 2;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_d0 = local_158;
  local_d4 = psVar25;
  local_a4 = uVar12;
  uVar11 = FUN_0042e6c4(local_15c,0x80082,0);
  *puVar18 = uVar11;
  *(undefined2 *)(puVar18 + 1) = 4;
  *(undefined4 *)((int)aiStack_1b0 + iVar3 + uVar6 * -2 + iVar2) = 4;
  local_100 = 1;
  iVar9 = FUN_0042e4b8(uVar11,6,0x1e,&local_100);
  if (iVar9 == 0) {
    local_114 = FUN_0042e408(uVar11,&local_d4,0x20004000);
    if (local_114 == uVar12 + 2) {
      *(undefined2 *)(puVar18 + 1) = 1;
    }
    if ((int)local_114 < 0) {
      piVar13 = (int *)FUN_004270d0();
      if (*piVar13 != 0x96) goto LAB_0042d814;
      local_114 = 0;
    }
    FUN_004385fc(local_104,0);
  }
  else {
LAB_0042d814:
    iVar9 = FUN_0042a414(uVar11,psVar25,local_158);
    if ((iVar9 != 0) && (piVar13 = (int *)FUN_004270d0(), *piVar13 != 0x96)) {
      FUN_004391e0(uVar11);
      *puVar18 = 0xffffffff;
      FUN_004385fc(local_104,0);
      goto joined_r0x0042d8a8;
    }
    FUN_004385fc(local_104,0);
    local_114 = 0;
  }
  *(uint *)((int)(&stack0xfffffe58 + (iVar2 - uVar6)) + iVar17 * 4) = local_114;
  *(uint *)((int)(&stack0xfffffe58 + uVar6 * -2 + iVar2) + iVar17 * 4) = 0;
joined_r0x0042d8a8:
  if (param_1 <= local_10c) goto LAB_0042d8b4;
  goto LAB_0042d4c0;
}

// ---- FUN_0042deac @ 0042deac ----

undefined4 FUN_0042deac(int param_1,undefined1 *param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  uint *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int iVar10;
  char *pcVar11;
  char *local_2c4;
  undefined1 auStack_2c0 [148];
  undefined1 auStack_22c [6];
  char local_226;
  char local_225 [4];
  char local_221 [245];
  undefined1 auStack_12c [256];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  *(undefined4 *)(param_1 + 0x5c) = 1;
  *(undefined4 *)(param_1 + 0x60) = 5;
  *(undefined4 *)(param_1 + 0x58) = 2;
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  puVar3 = (uint *)FUN_0043097c(PTR_s_lt_target_004802b4 + 0x17e0,auStack_2c0,auStack_12c,0x100);
  puVar1 = PTR_s_lt_target_004802b4;
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)FUN_004270d0();
    if (*puVar3 < 0x15) {
      uVar8 = 0xffffffff;
      if ((0x102004U >> (*puVar3 & 0x1f) & 1) != 0) {
LAB_0042e300:
        FUN_0043b1ac(param_1,PTR_LAB_004802f4 + 0x43d4,0);
        iVar10 = 1;
LAB_0042e0e0:
        *(int *)(param_1 + 0x54) = iVar10;
        uVar8 = 0;
      }
    }
    else {
      uVar8 = 0xffffffff;
    }
    if (local_2c == *(int *)puVar2) {
      return uVar8;
    }
    FUN_00426fe0();
  }
  puVar4 = PTR_s_lt_target_004802b4 + 0x181c;
  iVar10 = 0;
  puVar5 = PTR_s_lt_target_004802b4 + 0x17fc;
  puVar9 = PTR_s_lt_target_004802b4 + 0x17f4;
LAB_0042df84:
  do {
    iVar6 = FUN_00431048(auStack_22c,0x100,puVar3);
    while( true ) {
      if (iVar6 == 0) {
        FUN_00430970(puVar3);
        if (iVar10 != 0) goto LAB_0042e0e0;
        goto LAB_0042e300;
      }
      iVar6 = FUN_00436118(auStack_22c,10);
      if ((iVar6 == 0) && ((*puVar3 & 0x10) == 0)) goto LAB_0042e2a8;
      iVar6 = FUN_0043652c(auStack_22c,puVar9,7);
      if ((iVar6 != 0) || ((local_225[0] != 0x20 && (4 < (int)local_225[0] - 9U)))) break;
      iVar6 = FUN_00436a90(auStack_22c,puVar5);
      if (((iVar6 != 0) && ((int)*(char *)(iVar6 + 6) - 0x30U < 10)) &&
         (uVar7 = FUN_004355a8((char *)(iVar6 + 6),&local_2c4,10), local_2c4 != (char *)(iVar6 + 6))
         ) {
        if (0xf < uVar7) {
          uVar7 = 0xf;
        }
        *(uint *)(param_1 + 0x5c) = uVar7;
      }
      iVar6 = FUN_00436a90(auStack_22c,puVar1 + 0x1804);
      if (((iVar6 != 0) && ((int)*(char *)(iVar6 + 9) - 0x30U < 10)) &&
         (uVar7 = FUN_004355a8((char *)(iVar6 + 9),&local_2c4,10), local_2c4 != (char *)(iVar6 + 9))
         ) {
        if (10 < uVar7) {
          uVar7 = 10;
        }
        *(uint *)(param_1 + 0x58) = uVar7;
      }
      iVar6 = FUN_00436a90(auStack_22c,PTR_s_lt_target_004802b4 + 0x1810);
      if (((iVar6 == 0) ||
          ((9 < (int)*(char *)(iVar6 + 8) - 0x30U && (*(char *)(iVar6 + 8) != 0x2e)))) ||
         (uVar7 = FUN_004355a8((char *)(iVar6 + 8),&local_2c4,10), local_2c4 == (char *)(iVar6 + 8))
         ) goto LAB_0042df84;
      if (0x3c < uVar7) {
        uVar7 = 0x3c;
      }
      *(uint *)(param_1 + 0x60) = uVar7;
      iVar6 = FUN_00431048(auStack_22c,0x100,puVar3);
    }
    iVar6 = FUN_0043652c(auStack_22c,puVar4,10);
    if ((iVar6 != 0) || ((local_225[3] != 0x20 && (4 < (int)local_225[3] - 9U)))) {
      if (((param_2 != (undefined1 *)0x0) &&
          ((iVar6 = FUN_0043652c(auStack_22c,puVar1 + 0x1828,6), iVar6 == 0 ||
           (iVar6 = FUN_0043652c(auStack_22c,PTR_s_lt_target_004802b4 + 0x1830,6), iVar6 == 0)))) &&
         ((local_226 == 0x20 || ((int)local_226 - 9U < 5)))) {
        for (pcVar11 = local_225; (*pcVar11 == 0x20 || ((int)*pcVar11 - 9U < 5));
            pcVar11 = pcVar11 + 1) {
        }
        uVar7 = FUN_0043648c(pcVar11);
        if (uVar7 < param_3) {
          FUN_004358a0(param_2,pcVar11,uVar7 + 1);
        }
      }
      goto LAB_0042df84;
    }
    if (iVar10 < 3) {
      pcVar11 = local_221;
      while( true ) {
        iVar6 = (int)*pcVar11;
        uVar7 = iVar6 - 9;
        if ((iVar6 != 0x20) && (4 < uVar7)) break;
        pcVar11 = pcVar11 + 1;
      }
      local_2c4 = pcVar11;
      if (iVar6 != 0) {
        while (4 < uVar7) {
          iVar6 = (int)local_2c4[1];
          local_2c4 = local_2c4 + 1;
          if ((iVar6 == 0) || (uVar7 = iVar6 - 9, iVar6 == 0x20)) break;
        }
      }
      *local_2c4 = '\0';
      iVar6 = FUN_0043b1ac(param_1 + iVar10 * 0x1c,pcVar11,0);
      if (0 < iVar6) {
        iVar10 = iVar10 + 1;
      }
    }
  } while( true );
  while (iVar6 != -1) {
LAB_0042e2a8:
    iVar6 = FUN_00431c10(puVar3);
    if (iVar6 == 10) break;
  }
  goto LAB_0042df84;
}

// ---- FUN_0042e3d0 @ 0042e3d0 ----

void FUN_0042e3d0(void)

{
  FUN_0042e45c();
  return;
}

// ---- FUN_0042e408 @ 0042e408 ----

void FUN_0042e408(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00437020(0x1053,param_1,param_2,param_3,0,0,0);
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_0042e45c @ 0042e45c ----

void FUN_0042e45c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00437020(0x1054,param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_0042e4b8 @ 0042e4b8 ----
void FUN_0042e4b8(undefined4 param_1,int param_2,int param_3,int *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStackX_0 [16];
  
  syscall(0);
  iVar2 = 0x1055;
  if (param_4 != (int *)0x0) {
    iVar2 = -0x1055;
  }
  if (iVar2 != -99) goto LAB_0042e540;
  if (param_2 == 0xffff) {
    if (param_3 < 0x41) {
      if (param_3 < 0x3f) goto LAB_0042e53c;
      if (param_3 == 0x3f) {
        param_3 = 0x1d;
      }
      else {
        param_3 = 0x23;
      }
      param_2 = 0xffff;
      syscall(0);
      iVar2 = 0x1055;
      if (param_4 != (int *)0x0) {
LAB_0042e664:
        param_2 = 0xffff;
        iVar2 = -0x1055;
      }
    }
    else {
      if (1 < param_3 - 0x42U) goto LAB_0042e53c;
      if (param_5 < 0x10) {
        iVar1 = *(int *)PTR_DAT_004802c4;
        iVar2 = -0x16;
        goto joined_r0x0042e6b4;
      }
      param_2 = 0x42;
      if ((uint)(*param_4 < 0) + param_4[1] != 0) {
        iVar1 = *(int *)PTR_DAT_004802c4;
        iVar2 = -0x7a;
        goto joined_r0x0042e6b4;
      }
      if (param_3 == 0x42) {
        param_3 = 0x1006;
      }
      else {
        param_3 = 0x1005;
      }
      param_2 = 0xffff;
      syscall(0);
      iVar2 = 0x1055;
      if (auStackX_0 != (undefined1 *)0x1c) goto LAB_0042e664;
    }
  }
  else {
LAB_0042e53c:
    iVar2 = -99;
  }
LAB_0042e540:
  iVar1 = *(int *)PTR_DAT_004802c4;
joined_r0x0042e6b4:
  if (*(int *)PTR_DAT_004802c4 != iVar1) {
    FUN_00426fe0(iVar2,param_2,param_3);
  }
  FUN_004274a8();
  return;
}

// ---- FUN_0042e6c4 @ 0042e6c4 ----
void FUN_0042e6c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  syscall(0);
  FUN_004274a8(0x1057,param_2,param_3);
  return;
}

// ---- FUN_0042e7f4 @ 0042e7f4 ----

uint FUN_0042e7f4(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1 * 0x41c64e6d + 0x3039;
  uVar1 = uVar2 >> 0xb ^ uVar2;
  uVar1 = uVar1 ^ (uVar1 & 0x13a58ad) << 7;
  uVar1 = uVar1 ^ (uVar1 & 0x1df8c) << 0xf;
  *param_1 = uVar2;
  return (uVar1 ^ uVar1 >> 0x12) >> 1;
}

// ---- FUN_0042e848 @ 0042e848 ----

void FUN_0042e848(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int local_res8 [2];
  int iStack_24;
  int *local_20;
  int local_1c [2];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  piVar4 = local_res8;
  local_res8[0] = param_3;
  local_res8[1] = param_4;
  piVar5 = local_res8;
  local_20 = piVar4;
  if (param_3 == 0) {
    iVar3 = 1;
    piVar5 = local_1c;
    local_1c[0] = param_2;
  }
  else {
    iVar3 = 1;
    do {
      iVar2 = iVar3;
      piVar5 = piVar5 + 1;
      iVar3 = iVar2 + 1;
    } while (*piVar5 != 0);
    iVar6 = -(iVar2 * 4 + 0xfU & 0xfffffff8);
    piVar5 = (int *)(&stack0xffffffd8 + iVar6);
    piVar7 = (int *)((int)&iStack_24 + iVar6);
    iVar6 = 1;
    *piVar5 = param_2;
    do {
      iVar6 = iVar6 + 1;
      *piVar7 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar2 + 1 != iVar6);
  }
  piVar5[iVar3] = 0;
  FUN_0042ea48();
  if (local_14 == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0042e948 @ 0042e948 ----

void FUN_0042e948(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int local_res8 [2];
  int iStack_24;
  int *local_20;
  int local_1c [2];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  piVar4 = local_res8;
  local_res8[0] = param_3;
  local_res8[1] = param_4;
  piVar5 = local_res8;
  local_20 = piVar4;
  if (param_3 == 0) {
    iVar3 = 1;
    piVar5 = local_1c;
    local_1c[0] = param_2;
  }
  else {
    iVar3 = 1;
    do {
      iVar2 = iVar3;
      piVar5 = piVar5 + 1;
      iVar3 = iVar2 + 1;
    } while (*piVar5 != 0);
    iVar6 = -(iVar2 * 4 + 0xfU & 0xfffffff8);
    piVar5 = (int *)(&stack0xffffffd8 + iVar6);
    piVar7 = (int *)((int)&iStack_24 + iVar6);
    iVar6 = 1;
    *piVar5 = param_2;
    do {
      iVar6 = iVar6 + 1;
      *piVar7 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar2 + 1 != iVar6);
  }
  piVar5[iVar3] = 0;
  FUN_0042ed60();
  if (local_14 == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0042ea48 @ 0042ea48 ----

void FUN_0042ea48(undefined4 param_1,undefined4 param_2)

{
  FUN_0042ea64(param_1,param_2,*(undefined4 *)PTR_DAT_00480ac8);
  return;
}

// ---- FUN_0042ea64 @ 0042ea64 ----
void FUN_0042ea64(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0xfab;
  if (in_a3 != 0) {
    uVar1 = 0xfffff055;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_0042eaa0 @ 0042eaa0 ----

undefined4 FUN_0042eaa0(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  
  puVar3 = PTR_DAT_004802c4;
  iVar5 = *(int *)PTR_DAT_004802c4;
  pcVar6 = (char *)FUN_00426fe8(PTR_s_lt_target_004802b4 + -0x1784);
  piVar7 = (int *)FUN_004270d0();
  *piVar7 = 2;
  if (*param_1 != '\0') {
    iVar8 = FUN_00436118(param_1,0x2f);
    if (iVar8 != 0) {
      uVar9 = FUN_0042ea64(param_1,param_2,param_3);
      goto LAB_0042eb6c;
    }
    if (pcVar6 == (char *)0x0) {
      pcVar6 = PTR_s_lt_target_004802b4 + 0x1838;
    }
    uVar10 = FUN_00436598(param_1,0x100);
    if (uVar10 < 0x100) {
      iVar8 = FUN_00436598(pcVar6,0xfff);
      puVar4 = PTR_FUN_00480af4;
      bVar2 = false;
      while( true ) {
        puVar11 = &stack0xffffffa0 + -(uVar10 + 1 + iVar8 + 1U + 7 & 0xfffffff8);
        pcVar12 = (char *)(*(code *)puVar4)(pcVar6,0x3a);
        uVar14 = (int)pcVar12 - (int)pcVar6;
        if (uVar14 < iVar8 + 1U) {
          FUN_004358a0(puVar11,pcVar6);
          puVar11[uVar14] = 0x2f;
          FUN_004358a0(puVar11 + (pcVar6 < pcVar12) + uVar14,param_1,uVar10 + 1);
          FUN_0042ea64(puVar11,param_2,param_3);
          iVar13 = *piVar7;
          if (iVar13 == 0xd) {
            bVar2 = true;
          }
          else if ((iVar13 != 0x14) && (uVar9 = 0xffffffff, iVar13 != 2)) goto LAB_0042eb6c;
          cVar1 = *pcVar12;
        }
        else {
          cVar1 = *pcVar12;
        }
        if (cVar1 == '\0') break;
        pcVar6 = pcVar12 + 1;
      }
      if (bVar2) {
        *piVar7 = 0xd;
        uVar9 = 0xffffffff;
        goto LAB_0042eb6c;
      }
    }
    else {
      *piVar7 = 0x4e;
    }
  }
  uVar9 = 0xffffffff;
LAB_0042eb6c:
  if (iVar5 == *(int *)puVar3) {
    return uVar9;
  }
  FUN_00426fe0();
}

// ---- FUN_0042ed60 @ 0042ed60 ----

void FUN_0042ed60(undefined4 param_1,undefined4 param_2)

{
  FUN_0042eaa0(param_1,param_2,*(undefined4 *)PTR_DAT_00480ac8);
  return;
}

// ---- FUN_0042ed7c @ 0042ed7c ----

void FUN_0042ed7c(void)

{
  return;
}

// ---- FUN_0042ed84 @ 0042ed84 ----

int FUN_0042ed84(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 in_HW_ULR;
  undefined4 local_c0;
  undefined1 auStack_ac [128];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  FUN_0042ed7c(0xffffffff);
  FUN_0042f738(auStack_ac);
  puVar2 = PTR_FUN_00480ba4;
  if ((char)PTR_DAT_00480ab4[3] < '\x01') {
    iVar5 = FUN_0043b78c();
    bVar9 = iVar5 == 0;
    puVar6 = (undefined4 *)FUN_004270d0();
    local_c0 = *puVar6;
  }
  else {
    FUN_0042ed7c(0xffffffff);
    puVar3 = PTR_FUN_00480ba4;
    FUN_0042ed7c(0xffffffff);
    FUN_0042ed7c(0xffffffff);
    FUN_00437038();
    puVar11 = (undefined4 *)(PTR_DAT_00480358 + -0x34);
    puVar12 = (undefined4 *)(PTR_DAT_00480358 + -0xc);
    puVar6 = puVar11;
    do {
      if (*(int *)*puVar6 != 0) {
        FUN_00436d68();
      }
      puVar4 = PTR_FUN_00480bb8;
      puVar6 = puVar6 + 1;
    } while (puVar6 != puVar12);
    FUN_00427fe8(0xffffffff);
    FUN_004371c0();
    iVar8 = getHWRegister(in_HW_ULR);
    iVar10 = *(int *)(iVar8 + -0x7068);
    iVar5 = FUN_0043b78c();
    puVar6 = (undefined4 *)FUN_004270d0();
    local_c0 = *puVar6;
    if (iVar5 == 0) {
      for (; iVar8 + -0x7070 != iVar10; iVar10 = *(int *)(iVar10 + 8)) {
        *(undefined4 *)(iVar10 + 0x10) = 0xffffffff;
      }
      puVar7 = *(undefined4 **)PTR_PTR_00480bc0;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0;
        puVar7[1] = 0;
      }
    }
    bVar9 = iVar5 == 0;
    FUN_00437294();
    (*(code *)puVar4)(bVar9);
    do {
      while (puVar7 = *(undefined4 **)*puVar11, puVar7 != (undefined4 *)0x0) {
        if (iVar5 == 0) {
          do {
            puVar11 = puVar11 + 1;
            *puVar7 = 0;
            if (puVar11 == puVar12) goto LAB_0042f014;
            puVar7 = *(undefined4 **)*puVar11;
          } while (puVar7 != (undefined4 *)0x0);
          break;
        }
        do {
          puVar7 = puVar11;
          puVar11 = puVar7 + 1;
          FUN_00436f28();
          if (puVar11 == puVar12) goto LAB_0042f014;
        } while (*(int *)*puVar11 != 0);
        puVar11 = puVar7 + 2;
        if (puVar11 == puVar12) goto LAB_0042f014;
      }
      puVar11 = puVar11 + 1;
    } while (puVar11 != puVar12);
LAB_0042f014:
    FUN_00437070();
    if (iVar5 != 0) {
      FUN_0042ed7c(0);
    }
    (*(code *)puVar3)(bVar9);
    (*(code *)puVar2)(bVar9);
  }
  FUN_0042f768(auStack_ac);
  FUN_0042ed7c(bVar9);
  if (iVar5 < 0) {
    *puVar6 = local_c0;
  }
  if (local_2c == *(int *)puVar1) {
    return iVar5;
  }
  FUN_00426fe0();
}

// ---- FUN_0042f09c @ 0042f09c ----

undefined4 FUN_0042f09c(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_438;
  undefined4 local_434;
  undefined *local_430;
  undefined *local_42c;
  int local_428;
  undefined4 local_424;
  undefined1 auStack_420 [128];
  undefined1 auStack_3a0 [128];
  undefined4 local_320;
  undefined1 auStack_31c [136];
  int local_294 [35];
  int local_208 [35];
  undefined1 auStack_17c [336];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  FUN_00435f28(auStack_31c,0,0x88);
  local_320 = 1;
  local_434 = 0xffffffff;
  FUN_004386b8();
  if (param_1 == 0) {
    uVar4 = 1;
  }
  else {
    FUN_0042fa9c(2,&local_320,local_294);
    FUN_0042fa9c(3,&local_320,local_208);
    FUN_0042fbc4(auStack_31c,0x12);
    FUN_0042fd04(1,auStack_31c,auStack_420);
    FUN_0042fc40(auStack_3a0);
    if (local_294[0] != 1) {
      FUN_0042fbc4(auStack_3a0,2);
    }
    if (local_208[0] != 1) {
      FUN_0042fbc4(auStack_3a0,3);
    }
    FUN_0043c10c(auStack_17c);
    FUN_0043c1a0(auStack_17c,auStack_420);
    FUN_0043c164(auStack_17c,auStack_3a0);
    FUN_0043c144(auStack_17c,0xc);
    local_430 = PTR_s_lt_target_004802b4 + 0x118c;
    local_42c = PTR_s_lt_target_004802b4 + 0x1858;
    local_424 = 0;
    local_428 = param_1;
    iVar2 = FUN_0043bea4(&local_438,PTR_s_lt_target_004802b4 + -0x11a8,0,auStack_17c,&local_430,
                         *(undefined4 *)PTR_DAT_00480ac8);
    FUN_0043c104(auStack_17c);
    if (iVar2 == 0) {
      do {
        iVar2 = FUN_0042f3b4(local_438,&local_434,0);
        if (-1 < iVar2) break;
        piVar3 = (int *)FUN_004270d0();
      } while (*piVar3 == 4);
      FUN_0042fa9c(2,local_294,0);
      FUN_0042fa9c(3,local_208,0);
      FUN_0042fd04(3,auStack_420,0);
      uVar4 = local_434;
    }
    else {
      FUN_0042fa9c(2,local_294,0);
      FUN_0042fa9c(3,local_208,0);
      FUN_0042fd04(3,auStack_420,0);
      piVar3 = (int *)FUN_004270d0();
      *piVar3 = iVar2;
      uVar4 = local_434;
    }
  }
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar4;
}

// ---- FUN_0042f3b4 @ 0042f3b4 ----

void FUN_0042f3b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00437020(0x1012,param_1,param_2,param_3,0,0,0);
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_0042f408 @ 0042f408 ----

void FUN_0042f408(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00437020(0x105c,param_1,param_2,param_3,0,0,0);
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_0042f45c @ 0042f45c ----
void FUN_0042f45c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint *param_5)

{
  longlong lVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  int local_28;
  undefined4 local_24;
  int local_1c;
  
  puVar2 = PTR_DAT_004802c4;
  lVar11 = CONCAT44(local_30._4_4_,(uint)local_30);
  local_1c = *(int *)PTR_DAT_004802c4;
  pcVar10 = (code *)PTR_FUN_00480afc;
  if (param_5 == (uint *)0x0) {
LAB_0042f5e8:
    uVar4 = (*pcVar10)(0x102e,param_1,param_2,param_3,param_4,param_5,0);
    FUN_004274a8(uVar4);
    lVar11 = CONCAT44(local_30._4_4_,(uint)local_30);
    if (local_1c == *(int *)puVar2) {
      return;
    }
  }
  else {
    uVar8 = param_5[1];
    uVar7 = *param_5;
    lVar1 = *(longlong *)param_5;
    if (-1 < (int)uVar8) {
      uVar6 = param_5[3];
      uVar5 = param_5[2];
      if (-1 < (int)uVar6) {
        lVar11 = FUN_004432a0(uVar5,uVar6,1000000,0);
        if (CONCAT44(0x7fffffff - uVar8,~uVar7) < lVar11) {
          local_28 = 999999999;
          iVar9 = 999999;
          lVar11 = 0x7fffffffffffffff;
LAB_0042f530:
          pcVar10 = (code *)PTR_FUN_00480afc;
          local_24 = 0;
          local_38 = 0;
          local_34 = 0x10;
          local_30 = lVar11;
          iVar3 = FUN_00437020(0x113d,param_1,param_2,param_3,param_4,&local_30,&local_38);
          if (iVar3 != -0x59) {
            lVar11 = local_30;
            if (local_1c == *(int *)puVar2) {
              FUN_004274a8(iVar3);
              return;
            }
            goto LAB_0042f6f0;
          }
          uVar7 = 0x7fffffff;
        }
        else {
          lVar11 = lVar11 + lVar1;
          uVar7 = (uint)lVar11;
          iVar9 = FUN_00426310(uVar5,uVar6,1000000,0);
          pcVar10 = (code *)PTR_FUN_00480afc;
          if ((uint)((int)uVar7 < 0) + (int)((ulonglong)lVar11 >> 0x20) != 0) {
            local_28 = iVar9 * 1000;
            goto LAB_0042f530;
          }
        }
        param_5 = (uint *)&local_30;
        local_30._0_4_ = uVar7;
        local_30._4_4_ = iVar9;
        goto LAB_0042f5e8;
      }
    }
    if (local_1c == *(int *)PTR_DAT_004802c4) {
      FUN_004274a8(0xffffffea);
      return;
    }
  }
LAB_0042f6f0:
  local_30 = lVar11;
  FUN_00426fe0();
}

// ---- FUN_0042f708 @ 0042f708 ----

undefined4 FUN_0042f708(void)

{
  syscall(0);
  return 0x1063;
}

// ---- FUN_0042f738 @ 0042f738 ----

undefined4 FUN_0042f738(void)

{
  syscall(0);
  return 0x1063;
}

// ---- FUN_0042f768 @ 0042f768 ----

undefined4 FUN_0042f768(void)

{
  syscall(0);
  return 0x1063;
}

// ---- FUN_0042f788 @ 0042f788 ----
void FUN_0042f788(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0xfc5;
  if (in_a3 != 0) {
    uVar1 = 0xfffff03b;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_0042f888 @ 0042f888 ----

void FUN_0042f888(undefined4 param_1)

{
  FUN_004358a0(param_1,PTR_004802a0 + -0x2b4c,0x10);
  return;
}

// ---- FUN_0042f8a8 @ 0042f8a8 ----
void FUN_0042f8a8(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined1 auStack_4c [20];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  if (param_2 != (uint *)0x0) {
    if (1 < *param_2) {
      SYNC(0);
      *(uint *)(PTR_004802a0 + (param_1 - 1U >> 5) * 4 + -0x2b4c) =
           1 << (param_1 - 1U & 0x1f) | *(uint *)(PTR_004802a0 + (param_1 - 1U >> 5) * 4 + -0x2b4c);
      SYNC(0);
      if ((PTR_DAT_00480ab4[1] == '\0') && (*(int *)(PTR_004802a0 + -0x2b3c) == 0)) {
        local_38 = 0;
        local_30 = 0;
        local_2c = 0;
        local_34 = 3;
        param_4 = 0x10;
        syscall(0);
        *(undefined4 *)(PTR_004802a0 + -0x2b3c) = 1;
      }
      if ((param_2[0x21] & 0x10000000) == 0) {
        SYNC(0);
        *(undefined4 *)PTR_DAT_00480bf8 = 1;
        SYNC(0);
      }
    }
    FUN_004358a0(auStack_4c,param_2 + 1,0x10,param_4);
  }
  syscall(0);
  FUN_004274a8(0xffffef9e);
  if (local_1c == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0042fa9c @ 0042fa9c ----

undefined4 FUN_0042fa9c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_1c [16];
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  if ((param_1 - 0x20U < 3) || (0x7e < param_1 - 1U)) {
    puVar3 = (undefined4 *)FUN_004270d0();
    *puVar3 = 0x16;
    uVar2 = 0xffffffff;
  }
  else {
    if (param_1 != 6) {
      if (local_c == *(int *)PTR_DAT_004802c4) {
        uVar2 = FUN_0042f8a8();
        return uVar2;
      }
      goto LAB_0042fbb8;
    }
    FUN_0042f708(auStack_1c);
    FUN_00436d68(PTR_DAT_00480c04);
    uVar2 = FUN_0042f8a8(6,param_2,param_3);
    FUN_00436f28(PTR_DAT_00480c04);
    FUN_0042f768(auStack_1c);
  }
  if (local_c == *(int *)puVar1) {
    return uVar2;
  }
LAB_0042fbb8:
  FUN_00426fe0();
}

// ---- FUN_0042fbc4 @ 0042fbc4 ----

undefined4 FUN_0042fbc4(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  
  uVar1 = param_2 - 1;
  if (uVar1 < 0x7f) {
    if (2 < param_2 - 0x20U) {
      puVar3 = (uint *)(param_1 + (uVar1 >> 5) * 4);
      *puVar3 = *puVar3 | 1 << (uVar1 & 0x1f);
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_004270d0();
  *puVar2 = 0x16;
  return 0xffffffff;
}

// ---- FUN_0042fc40 @ 0042fc40 ----

undefined4 FUN_0042fc40(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return 0;
}

// ---- FUN_0042fc58 @ 0042fc58 ----

undefined4 FUN_0042fc58(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_12c [35];
  undefined4 local_a0;
  undefined1 auStack_9c [128];
  undefined4 local_1c;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  FUN_00435f28(auStack_9c,0,0x88);
  local_1c = 0x10000000;
  local_a0 = param_2;
  iVar2 = FUN_0042fa9c(param_1,&local_a0,local_12c);
  if (iVar2 < 0) {
    local_12c[0] = 0xffffffff;
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return local_12c[0];
}

// ---- FUN_0042fd04 @ 0042fd04 ----

int FUN_0042fd04(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00438634();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_004270d0();
    *piVar2 = iVar1;
    iVar1 = -1;
  }
  return iVar1;
}

// ---- FUN_0042fd60 @ 0042fd60 ----
void FUN_0042fd60(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0xfaf;
  if (in_a3 != 0) {
    uVar1 = 0xfffff051;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_0042fd9c @ 0042fd9c ----
void FUN_0042fd9c(void)

{
  syscall(0);
  if (*(int *)PTR_DAT_004802c4 == *(int *)PTR_DAT_004802c4) {
    FUN_004274a8();
    return;
  }
  FUN_00426fe0(0xffffeef2,0xffffffa7);
}

// ---- FUN_00430340 @ 00430340 ----
void FUN_00430340(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0xfc7;
  if (in_a3 != 0) {
    uVar1 = 0xfffff039;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_0043037c @ 0043037c ----

void FUN_0043037c(undefined4 param_1,undefined4 param_2)

{
  FUN_0042fd9c(0xffffff9c,param_1,param_2,0);
  return;
}

// ---- FUN_004303a0 @ 004303a0 ----
undefined4 FUN_004303a0(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_78;
  int local_74;
  int local_70;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_38;
  int local_34;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  uVar2 = FUN_00435f28(&local_78,0,0x60);
  syscall(0);
  uVar4 = 0x109f;
  if (param_4 != 0) {
    uVar4 = 0xffffef61;
  }
  iVar3 = FUN_004274a8(uVar4,0x60,uVar2);
  if (iVar3 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    FUN_00435f28(param_2,0,0x60);
    *param_2 = local_74;
    if (local_70 != 0) {
      local_74 = local_70;
    }
    param_2[3] = local_64;
    param_2[1] = local_74;
    param_2[2] = local_68;
    param_2[5] = local_5c;
    param_2[4] = local_60;
    param_2[6] = local_48;
    param_2[8] = local_58;
    param_2[7] = local_44;
    param_2[0xe] = local_40;
    param_2[0x10] = local_34;
    param_2[9] = local_54;
    param_2[10] = local_50;
    param_2[0xb] = local_4c;
    param_2[0xc] = local_50;
    param_2[0xd] = local_4c;
    param_2[0x11] = local_38;
    param_2[0x12] = local_78;
    uVar4 = 0;
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar4;
}

// ---- FUN_00430518 @ 00430518 ----
void FUN_00430518(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0xfdc;
  if (in_a3 != 0) {
    uVar1 = 0xfffff024;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_00430554 @ 00430554 ----
void FUN_00430554(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  if (param_3 == (int *)0x0) {
LAB_004306f0:
    syscall(0);
    if (param_4 != 0) goto LAB_00430844;
LAB_00430708:
    iVar3 = 0x10dc;
  }
  else {
    iVar10 = param_3[2];
    iVar11 = param_3[6];
    iVar3 = iVar10 >> 0x1f;
    if (iVar10 == 0x3fffffff) {
      if (iVar11 == 0x3fffffff) {
        param_3 = (int *)0x0;
        goto LAB_004306f0;
      }
      iVar12 = 0;
      if (1 < iVar11 + 0xc0000002U) {
        iVar13 = param_3[4];
        iVar14 = param_3[5];
        iVar5 = 0;
LAB_004306d4:
        iVar6 = 0;
        if ((uint)(iVar13 < 0) + iVar14 != 0) goto LAB_00430600;
      }
    }
    else if (iVar10 + 0xc0000002U < 2) {
      iVar12 = 0;
      if (1 < iVar11 + 0xc0000002U) {
        iVar13 = param_3[4];
        iVar14 = param_3[5];
        iVar5 = 0;
        if ((uint)(iVar13 < 0) + iVar14 != 0) {
          iVar6 = 0;
          goto LAB_00430600;
        }
      }
    }
    else {
      iVar12 = *param_3;
      iVar5 = param_3[1];
      iVar6 = (uint)(iVar12 < 0) + iVar5;
      if (iVar11 + 0xc0000002U < 2) {
        iVar13 = 0;
        if (iVar6 == 0) goto LAB_0043081c;
        iVar14 = 0;
      }
      else {
        iVar13 = param_3[4];
        iVar14 = param_3[5];
        if (iVar6 == 0) goto LAB_004306d4;
      }
LAB_00430600:
      local_34 = iVar11 >> 0x1f;
      syscall(0);
      iVar2 = 0x113c;
      if (param_4 != 0) {
        iVar2 = -0x113c;
      }
      local_50 = iVar12;
      local_4c = iVar5;
      local_48 = iVar10;
      local_44 = iVar3;
      local_40 = iVar13;
      local_3c = iVar14;
      local_38 = iVar11;
      if (iVar2 != -0x59) {
        iVar3 = local_2c;
        if (local_2c == *(int *)PTR_DAT_004802c4) {
          FUN_004274a8(iVar2);
          return;
        }
        goto LAB_00430964;
      }
      if ((uint)(iVar13 < 0) + iVar14 != 0 || iVar6 != 0) {
        iVar3 = -0x7a;
        if (local_2c == *(int *)PTR_DAT_004802c4) {
          FUN_004274a8();
          return;
        }
        goto LAB_00430964;
      }
    }
LAB_0043081c:
    syscall(0);
    if (param_4 == 0) goto LAB_00430708;
LAB_00430844:
    iVar3 = -0x10dc;
  }
  if ((iVar3 == -0x59) && (param_4 == 0)) {
    iVar10 = 0;
    piVar9 = (int *)0x0;
    if (param_3 == (int *)0x0) {
LAB_00430794:
      syscall(0);
      iVar3 = 0x10c4;
      if (iVar10 != 0) {
        iVar3 = -0x10c4;
      }
      if ((iVar3 != -0x59) || (param_1 != -100)) goto LAB_004307cc;
      syscall(0);
      uVar4 = 0x10ab;
      if (iVar10 != 0) {
        uVar4 = 0xffffef55;
      }
      FUN_004274a8(uVar4,piVar9);
    }
    else {
      uVar7 = param_3[2];
      uVar8 = uVar7;
      if (uVar7 < 1000000000) {
        uVar8 = param_3[6];
        local_50 = *param_3;
        iVar10 = (int)uVar7 >> 0x1f;
        local_4c = (int)uVar7 / 1000;
        if (uVar8 < 1000000000) {
          local_48 = param_3[4];
          piVar9 = &local_50;
          local_44 = (int)uVar8 / 1000;
          goto LAB_00430794;
        }
      }
      if (uVar8 + 0xc0000002 < 2) {
        FUN_004274a8(0xffffffa7);
      }
      else {
        FUN_004274a8(0xffffffea);
      }
    }
  }
  else {
LAB_004307cc:
    FUN_004274a8(iVar3);
  }
  iVar3 = local_2c;
  if (local_2c == *(int *)puVar1) {
    return;
  }
LAB_00430964:
  FUN_00426fe0(iVar3);
}

// ---- FUN_00430970 @ 00430970 ----

void FUN_00430970(int param_1)

{
  (**(code **)(param_1 + 0xc))();
  return;
}

// ---- FUN_0043097c @ 0043097c ----
undefined4 * FUN_0043097c(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_4;
  FUN_00435f28(param_2,0,0x90);
  syscall(0);
  uVar3 = 0xfa5;
  if (iVar2 != 0) {
    uVar3 = 0xfffff05b;
  }
  iVar2 = FUN_004274a8(uVar3,0x82000);
  param_2[0xf] = iVar2;
  if (iVar2 < 0) {
    return (undefined4 *)0x0;
  }
  syscall(0);
  *param_2 = 9;
  param_2[8] = PTR_LAB_00480c14;
  param_2[10] = PTR_LAB_00480c18;
  puVar1 = PTR_FUN_00480c1c;
  param_2[0xb] = param_3 + 8;
  param_2[3] = puVar1;
  param_2[0x13] = 0xffffffff;
  param_2[0xc] = param_4 + -8;
  return param_2;
}

// ---- FUN_00430a94 @ 00430a94 ----

undefined4 FUN_00430a94(undefined4 param_1)

{
  return param_1;
}

// ---- FUN_00430a9c @ 00430a9c ----
void FUN_00430a9c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  FUN_00430a94(*(undefined4 *)(param_1 + 0x3c));
  syscall(0);
  uVar1 = 0xfa6;
  if (param_4 != 0) {
    uVar1 = 0xfffff05a;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_00430c88 @ 00430c88 ----

void FUN_00430c88(void)

{
  return;
}

// ---- FUN_00430c90 @ 00430c90 ----

uint FUN_00430c90(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  if ((int)param_1[0x13] < 0) {
    uVar1 = FUN_00430e00();
    uVar2 = (*(code *)param_1[3])(param_1);
    uVar1 = uVar1 | uVar2;
  }
  else {
    iVar4 = FUN_0043c588();
    uVar1 = FUN_00430e00(param_1);
    uVar2 = (*(code *)param_1[3])(param_1);
    uVar1 = uVar1 | uVar2;
    if (iVar4 != 0) {
      FUN_0043c6ec(param_1);
    }
  }
  if ((*param_1 & 1) != 0) {
    return uVar1;
  }
  FUN_00430c88(param_1);
  puVar3 = (uint *)FUN_00431c80();
  if (param_1[0xd] != 0) {
    *(uint *)(param_1[0xd] + 0x38) = param_1[0xe];
  }
  if (param_1[0xe] != 0) {
    *(uint *)(param_1[0xe] + 0x34) = param_1[0xd];
  }
  if ((uint *)*puVar3 == param_1) {
    *puVar3 = param_1[0xe];
  }
  FUN_00431cc0();
  FUN_00427804(param_1[0x18]);
  FUN_00427804(param_1);
  return uVar1;
}

// ---- FUN_00430e00 @ 00430e00 ----

uint FUN_00430e00(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x4c) < 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0043c588();
    }
    if ((*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x1c)) ||
       ((**(code **)(param_1 + 0x24))(param_1,0,0), *(int *)(param_1 + 0x14) != 0)) {
      if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
        (**(code **)(param_1 + 0x28))(param_1);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        FUN_0043c6ec(param_1);
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0xffffffff;
      if (iVar4 != 0) {
        FUN_0043c6ec(param_1);
        uVar5 = 0xffffffff;
      }
    }
    return uVar5;
  }
  if (*(int *)PTR_DAT_00480c3c == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00430e00(*(undefined4 *)PTR_DAT_00480c3c);
  }
  if (*(int *)PTR_PTR_00480c40 != 0) {
    uVar1 = FUN_00430e00(*(undefined4 *)PTR_PTR_00480c40);
    uVar5 = uVar5 | uVar1;
  }
  piVar2 = (int *)FUN_00431c80();
  iVar4 = *piVar2;
  do {
    while( true ) {
      if (iVar4 == 0) {
        FUN_00431cc0();
        return uVar5;
      }
      if (*(int *)(iVar4 + 0x4c) < 0) break;
      iVar3 = FUN_0043c588();
      if (*(int *)(iVar4 + 0x14) != *(int *)(iVar4 + 0x1c)) {
        uVar1 = FUN_00430e00(iVar4);
        uVar5 = uVar5 | uVar1;
      }
      if (iVar3 == 0) goto LAB_00430f84;
      FUN_0043c6ec(iVar4);
      iVar4 = *(int *)(iVar4 + 0x38);
    }
    if (*(int *)(iVar4 + 0x14) != *(int *)(iVar4 + 0x1c)) {
      uVar1 = FUN_00430e00(iVar4);
      uVar5 = uVar5 | uVar1;
    }
LAB_00430f84:
    iVar4 = *(int *)(iVar4 + 0x38);
  } while( true );
}

// ---- FUN_00431048 @ 00431048 ----

char * FUN_00431048(char *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  byte *pbVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  
  if ((int)param_3[0x13] < 0) {
    iVar8 = 0;
    if (param_2 < 2) {
      param_3[0x12] = param_3[0x12] - 1 | param_3[0x12];
joined_r0x00431290:
      if (param_2 == 1) {
        *param_1 = '\0';
        return param_1;
      }
      return (char *)0x0;
    }
  }
  else {
    iVar8 = FUN_0043c588(param_3);
    if (param_2 < 2) {
      param_3[0x12] = param_3[0x12] - 1 | param_3[0x12];
      if (iVar8 != 0) {
        FUN_0043c6ec(param_3);
      }
      goto joined_r0x00431290;
    }
  }
  uVar4 = param_3[1];
  uVar6 = param_2 - 1;
  iVar5 = param_3[2] - uVar4;
  pcVar7 = param_1;
  if (uVar4 == param_3[2]) goto LAB_00431230;
  while( true ) {
    iVar5 = FUN_00435770(uVar4,10,iVar5);
    uVar4 = param_3[1];
    if (iVar5 != 0) break;
    uVar1 = param_3[2] - uVar4;
    if (uVar6 <= param_3[2] - uVar4) {
      uVar1 = uVar6;
    }
    FUN_004358a0(pcVar7,uVar4,uVar1);
    uVar6 = uVar6 - uVar1;
    pbVar2 = (byte *)(param_3[1] + uVar1);
    param_3[1] = (uint)pbVar2;
    pcVar7 = pcVar7 + uVar1;
    if (uVar6 == 0) goto LAB_00431104;
    if ((byte *)param_3[2] == pbVar2) goto LAB_00431230;
    param_3[1] = (uint)(pbVar2 + 1);
    uVar4 = (uint)*pbVar2;
    while( true ) {
      uVar6 = uVar6 - 1;
      *pcVar7 = (char)uVar4;
      pcVar7 = pcVar7 + 1;
      if (((char)uVar4 == '\n') || (uVar6 == 0)) goto LAB_00431104;
      uVar4 = param_3[1];
      iVar5 = param_3[2] - uVar4;
      if (uVar4 != param_3[2]) break;
LAB_00431230:
      uVar4 = FUN_0043cb04(param_3);
      if ((int)uVar4 < 0) {
        pcVar3 = (char *)0x0;
        if ((param_1 == pcVar7) || (pcVar3 = (char *)(*param_3 & 0x10), pcVar3 == (char *)0x0))
        goto LAB_00431110;
        goto LAB_00431104;
      }
    }
  }
  uVar1 = (iVar5 - uVar4) + 1;
  if (uVar1 < uVar6) {
    uVar6 = uVar1;
  }
  FUN_004358a0(pcVar7,uVar4,uVar6);
  pcVar7 = pcVar7 + uVar6;
  param_3[1] = param_3[1] + uVar6;
LAB_00431104:
  pcVar3 = param_1;
  if (param_1 != (char *)0x0) {
    *pcVar7 = '\0';
  }
LAB_00431110:
  if (iVar8 == 0) {
    return pcVar3;
  }
  FUN_0043c6ec(param_3);
  return pcVar3;
}

// ---- FUN_004312f0 @ 004312f0 ----
int FUN_004312f0(undefined4 param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00436118(PTR_s_lt_target_004802b4 + 0x185c,(int)*param_2);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)FUN_004270d0();
    *puVar3 = 0x16;
  }
  else {
    uVar2 = FUN_0043c4a4(param_2);
    syscall(0);
    if (param_4 == 0) {
      iVar1 = FUN_004274a8(0xfa5,uVar2 | 0x2000,0x1b6);
    }
    else {
      iVar1 = FUN_004274a8(0xfffff05b,uVar2 | 0x2000,0x1b6);
    }
    if (-1 < iVar1) {
      if ((uVar2 & 0x80000) != 0) {
        syscall(0);
      }
      iVar1 = FUN_0043c20c(iVar1,param_2);
      if (iVar1 == 0) {
        syscall(0);
        return 0;
      }
      return iVar1;
    }
  }
  return 0;
}

// ---- FUN_00431458 @ 00431458 ----

void FUN_00431458(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_res8;
  undefined4 local_resc;
  
  puVar1 = PTR_DAT_004802c4;
  iVar2 = *(int *)PTR_DAT_004802c4;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_00434ce0(param_1,param_2,&local_res8);
  if (iVar2 == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_004314c8 @ 004314c8 ----
uint FUN_004314c8(byte param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)(param_2 + 0x4c);
  SYNC(0);
  if (*puVar5 == 0) {
    *puVar5 = 0x3fffffff;
    SYNC(0);
    if (*(uint *)(param_2 + 0x50) != (uint)param_1) {
LAB_00431550:
      uVar1 = (uint)param_1;
      pbVar2 = *(byte **)(param_2 + 0x14);
      if (pbVar2 != *(byte **)(param_2 + 0x10)) {
        *(byte **)(param_2 + 0x14) = pbVar2 + 1;
        *pbVar2 = param_1;
        goto LAB_00431568;
      }
    }
  }
  else {
    SYNC(0);
    FUN_0043c588(param_2);
    if (*(uint *)(param_2 + 0x50) != (uint)param_1) goto LAB_00431550;
  }
  uVar1 = FUN_0043c764(param_2,param_1);
LAB_00431568:
  SYNC(0);
  uVar4 = *puVar5;
  *puVar5 = 0;
  SYNC(0);
  if ((uVar4 & 0x40000000) != 0) {
    syscall(0);
    iVar3 = 0x108e;
    if (param_2 != 0) {
      iVar3 = -0x108e;
    }
    if (iVar3 == -0x59) {
      syscall(0);
    }
  }
  return uVar1;
}

// ---- FUN_0043162c @ 0043162c ----

void FUN_0043162c(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 in_HW_ULR;
  
  uVar1 = *(uint *)(param_2 + 0x4c);
  if ((-1 < (int)uVar1) &&
     ((uVar1 == 0 ||
      (iVar2 = getHWRegister(in_HW_ULR), (uVar1 & 0xbfffffff) != *(uint *)(iVar2 + -0x7060))))) {
    FUN_004314c8(param_1,param_2);
    return;
  }
  if ((param_1 & 0xff) != *(uint *)(param_2 + 0x50)) {
    puVar3 = *(undefined1 **)(param_2 + 0x14);
    if (puVar3 != *(undefined1 **)(param_2 + 0x10)) {
      *(undefined1 **)(param_2 + 0x14) = puVar3 + 1;
      *puVar3 = (char)param_1;
      return;
    }
  }
  FUN_0043c764(param_2,param_1 & 0xff);
  return;
}

// ---- FUN_004316ac @ 004316ac ----

int FUN_004316ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0043648c();
  iVar2 = FUN_004319fc(param_1,1,iVar1,param_2);
  return -(uint)(iVar2 != iVar1);
}

// ---- FUN_00431714 @ 00431714 ----

uint FUN_00431714(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_2 * param_3;
  if (param_2 == 0) {
    param_3 = 0;
  }
  if (*(int *)(param_4 + 0x4c) < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0043c588(param_4);
  }
  iVar1 = *(int *)(param_4 + 4);
  *(uint *)(param_4 + 0x48) = *(uint *)(param_4 + 0x48) - 1 | *(uint *)(param_4 + 0x48);
  uVar2 = uVar3;
  if (iVar1 != *(int *)(param_4 + 8)) {
    uVar2 = *(int *)(param_4 + 8) - iVar1;
    if (uVar3 < uVar2) {
      uVar2 = uVar3;
    }
    FUN_004358a0(param_1,iVar1,uVar2);
    param_1 = param_1 + uVar2;
    *(uint *)(param_4 + 4) = *(int *)(param_4 + 4) + uVar2;
    uVar2 = uVar3 - uVar2;
  }
  while( true ) {
    if (uVar2 == 0) {
      if (iVar4 != 0) {
        FUN_0043c6ec(param_4);
      }
      return param_3;
    }
    iVar1 = FUN_0043c9d8(param_4);
    if ((iVar1 != 0) || (iVar1 = (**(code **)(param_4 + 0x20))(param_4,param_1,uVar2), iVar1 == 0))
    break;
    param_1 = param_1 + iVar1;
    uVar2 = uVar2 - iVar1;
  }
  if (iVar4 != 0) {
    FUN_0043c6ec(param_4);
  }
  if (param_2 == 0) {
    trap(7);
  }
  return (uVar3 - uVar2) / param_2;
}

// ---- FUN_004318c0 @ 004318c0 ----

uint FUN_004318c0(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_3 + 0x10);
  if (iVar2 == 0) {
    iVar2 = FUN_0043cab0(param_3);
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = *(int *)(param_3 + 0x10);
  }
  iVar4 = *(int *)(param_3 + 0x14);
  if ((uint)(iVar2 - iVar4) < param_2) {
    uVar3 = (**(code **)(param_3 + 0x24))(param_3,param_1,param_2);
    return uVar3;
  }
  uVar3 = param_2;
  uVar1 = param_2;
  if (-1 < *(int *)(param_3 + 0x50)) {
    do {
      uVar5 = uVar1;
      if (uVar5 == 0) goto LAB_0043193c;
      uVar1 = uVar5 - 1;
    } while (*(char *)(param_1 + (uVar5 - 1)) != '\n');
    uVar3 = (**(code **)(param_3 + 0x24))(param_3,param_1);
    if (uVar3 < uVar5) {
      return uVar3;
    }
    iVar4 = *(int *)(param_3 + 0x14);
    param_1 = param_1 + uVar5;
    uVar3 = param_2 - uVar5;
  }
LAB_0043193c:
  FUN_004358a0(iVar4,param_1);
  *(uint *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + uVar3;
  return param_2;
}

// ---- FUN_004319fc @ 004319fc ----

uint FUN_004319fc(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_2 * param_3;
  if (param_2 == 0) {
    param_3 = 0;
  }
  if (*(int *)(param_4 + 0x4c) < 0) {
    uVar1 = FUN_004318c0(param_1,uVar3,param_4);
  }
  else {
    iVar2 = FUN_0043c588(param_4);
    uVar1 = FUN_004318c0(param_1,uVar3,param_4);
    if (iVar2 != 0) {
      FUN_0043c6ec(param_4);
    }
  }
  if ((uVar3 != uVar1) && (param_3 = uVar1 / param_2, param_2 == 0)) {
    trap(7);
  }
  return param_3;
}

// ---- FUN_00431acc @ 00431acc ----
uint FUN_00431acc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)(param_1 + 0x4c);
  SYNC(0);
  if (*puVar5 == 0) {
    *puVar5 = 0x3fffffff;
    SYNC(0);
    pbVar1 = *(byte **)(param_1 + 4);
    if (pbVar1 != *(byte **)(param_1 + 8)) {
LAB_00431b44:
      *(byte **)(param_1 + 4) = pbVar1 + 1;
      uVar2 = (uint)*pbVar1;
      goto LAB_00431b50;
    }
  }
  else {
    SYNC(0);
    FUN_0043c588();
    pbVar1 = *(byte **)(param_1 + 4);
    if (pbVar1 != *(byte **)(param_1 + 8)) goto LAB_00431b44;
  }
  uVar2 = FUN_0043cb04();
LAB_00431b50:
  SYNC(0);
  uVar4 = *puVar5;
  *puVar5 = 0;
  SYNC(0);
  if ((uVar4 & 0x40000000) != 0) {
    syscall(0);
    iVar3 = 0x108e;
    if (param_4 != 0) {
      iVar3 = -0x108e;
    }
    if (iVar3 == -0x59) {
      syscall(0);
    }
  }
  return uVar2;
}

// ---- FUN_00431c10 @ 00431c10 ----

uint FUN_00431c10(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 in_HW_ULR;
  
  uVar1 = *(uint *)(param_1 + 0x4c);
  if (-1 < (int)uVar1) {
    if (uVar1 != 0) {
      iVar3 = getHWRegister(in_HW_ULR);
      if ((uVar1 & 0xbfffffff) == *(uint *)(iVar3 + -0x7060)) goto LAB_00431c58;
    }
    uVar1 = FUN_00431acc();
    return uVar1;
  }
LAB_00431c58:
  pbVar2 = *(byte **)(param_1 + 4);
  if (pbVar2 != *(byte **)(param_1 + 8)) {
    *(byte **)(param_1 + 4) = pbVar2 + 1;
    return (uint)*pbVar2;
  }
  uVar1 = FUN_0043cb04();
  return uVar1;
}

// ---- FUN_00431c80 @ 00431c80 ----

undefined * FUN_00431c80(void)

{
  FUN_00436d68(PTR_004802a0 + -0x2b34);
  return PTR_004802a0 + -0x2b30;
}

// ---- FUN_00431cc0 @ 00431cc0 ----

void FUN_00431cc0(void)

{
  FUN_00436f28(PTR_004802a0 + -0x2b34);
  return;
}

// ---- FUN_00431cdc @ 00431cdc ----
void FUN_00431cdc(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0xfc6;
  if (in_a3 != 0) {
    uVar1 = 0xfffff03a;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_00431d18 @ 00431d18 ----

void FUN_00431d18(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_DAT_004802c4;
  iVar2 = *(int *)PTR_DAT_004802c4;
  FUN_0043509c();
  if (iVar2 == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_00431d84 @ 00431d84 ----

void FUN_00431d84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 local_res8;
  undefined4 local_resc;
  
  puVar1 = PTR_DAT_004802c4;
  iVar2 = *(int *)PTR_DAT_004802c4;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_0043523c(param_1,param_2,&local_res8);
  if (iVar2 == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_00431df4 @ 00431df4 ----

void FUN_00431df4(undefined4 param_1,int param_2)

{
  if (param_2 - 9U < 0x12) {
    (*(code *)(&_gp_1 + *(int *)(PTR_s_lt_target_004802b4 + (param_2 - 9U) * 4 + 0x3c14)))();
    return;
  }
  return;
}

// ---- FUN_00431f70 @ 00431f70 ----

void FUN_00431f70(uint *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_124 [256];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  uVar4 = param_3 - param_4;
  uVar3 = 0x100;
  if (uVar4 < 0x101) {
    uVar3 = uVar4;
  }
  local_24 = *(int *)PTR_DAT_004802c4;
  FUN_00435f28(auStack_124,param_2,uVar3);
  uVar2 = *param_1;
  uVar3 = uVar4;
  if (0xff < (int)uVar4) {
    do {
      while ((uVar2 & 0x20) != 0) {
        uVar3 = uVar3 - 0x100;
        if (uVar3 < 0x100) goto LAB_00432028;
      }
      uVar3 = uVar3 - 0x100;
      FUN_004318c0(auStack_124,0x100,param_1);
      uVar2 = *param_1;
    } while (0xff < uVar3);
LAB_00432028:
    uVar4 = uVar4 & 0xff;
  }
  if ((uVar2 & 0x20) == 0) {
    FUN_004318c0(auStack_124,uVar4,param_1);
  }
  if (local_24 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0043208c @ 0043208c ----
int FUN_0043208c(uint *param_1,char *param_2,undefined4 *param_3,int param_4,int *param_5)

{
  char *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  undefined *puVar16;
  char *pcVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int local_90;
  undefined4 local_80;
  undefined4 local_7c;
  int local_2c;
  
  puVar3 = PTR_DAT_004802c4;
  puVar2 = PTR_s_lt_target_004802b4;
  local_2c = *(int *)PTR_DAT_004802c4;
  iVar20 = 0;
  local_90 = 0;
  uVar21 = 0;
LAB_00432114:
  pcVar10 = param_2;
  cVar4 = *pcVar10;
  iVar20 = iVar20 + uVar21;
  pcVar17 = pcVar10;
  if (cVar4 != '\0') {
    do {
      if (cVar4 == '%') {
        param_2 = pcVar17;
        if (*pcVar17 == '%') goto LAB_00432164;
        break;
      }
      cVar4 = pcVar17[1];
      pcVar17 = pcVar17 + 1;
      param_2 = pcVar17;
    } while (cVar4 != '\0');
    goto LAB_00432174;
  }
  iVar11 = iVar20;
  if (param_1 != (uint *)0x0) goto LAB_0043235c;
  if (local_90 == 0) {
LAB_00434900:
    iVar11 = 0;
    goto LAB_0043235c;
  }
  iVar20 = 10;
  piVar14 = param_5;
  do {
    piVar14 = piVar14 + 1;
    param_4 = param_4 + 8;
    if (*piVar14 == 0) {
      param_5 = param_5 + local_90;
      goto LAB_00433fac;
    }
    local_90 = local_90 + 1;
    FUN_00431df4(param_4);
  } while (local_90 != iVar20);
  goto LAB_00432748;
  while( true ) {
    pcVar1 = param_2 + 2;
    pcVar17 = pcVar17 + 1;
    param_2 = param_2 + 2;
    if (*pcVar1 != '%') break;
LAB_00432164:
    if (param_2[1] != '%') break;
  }
LAB_00432174:
  uVar21 = (int)pcVar17 - (int)pcVar10;
  iVar15 = 0x7fffffff - iVar20;
  if (iVar15 < (int)uVar21) goto LAB_00432420;
  if ((param_1 != (uint *)0x0) && ((*param_1 & 0x20) == 0)) {
    FUN_004318c0(pcVar10,uVar21,param_1);
  }
  if (uVar21 != 0) goto LAB_00432114;
  iVar11 = (int)param_2[1];
  uVar13 = iVar11 - 0x30;
  if (uVar13 < 10) {
    uVar5 = iVar11 - 0x20;
    if (param_2[2] == '$') {
      iVar11 = (int)param_2[3];
      local_90 = 1;
      param_2 = param_2 + 3;
      goto LAB_004321ec;
    }
    uVar13 = 0xffffffff;
    pcVar17 = param_2 + 1;
LAB_004321fc:
    uVar19 = 0;
    do {
      cVar4 = (char)uVar5;
      if ((0x12889U >> (uVar5 & 0x1f) & 1) == 0) {
        param_2 = pcVar17;
        if (iVar11 == 0x2a) {
          iVar11 = (int)pcVar17[1];
          if (iVar11 - 0x30U < 10) {
            if (pcVar17[2] != '$') {
              if (local_90 != 0) goto LAB_00432344;
              param_2 = pcVar17 + 1;
              if (param_1 != (uint *)0x0) goto LAB_00432270;
              uVar18 = 0;
              uVar5 = 0xffffffff;
              goto LAB_00432300;
            }
            if (param_1 == (uint *)0x0) {
              param_5[iVar11 + -0x30] = 10;
              iVar11 = (int)pcVar17[3];
              uVar18 = 0;
              param_2 = pcVar17 + 3;
              local_90 = 1;
              goto LAB_00432298;
            }
            param_2 = pcVar17 + 3;
            uVar18 = *(uint *)(param_4 + iVar11 * 8 + -0x180);
            local_90 = 1;
          }
          else {
            if (local_90 != 0) goto LAB_00432344;
            param_2 = pcVar17 + 1;
            if (param_1 == (uint *)0x0) {
              uVar18 = 0;
              goto LAB_00432298;
            }
LAB_00432270:
            param_2 = pcVar17 + 1;
            local_90 = 0;
            puVar6 = (uint *)*param_3;
            *param_3 = puVar6 + 1;
            uVar18 = *puVar6;
          }
          iVar11 = (int)*param_2;
          if ((int)uVar18 < 0) {
            uVar19 = uVar19 | 0x2000;
            uVar18 = -uVar18;
          }
          goto LAB_00432298;
        }
        break;
      }
      iVar11 = (int)pcVar17[1];
      uVar5 = iVar11 - 0x20;
      pcVar17 = pcVar17 + 1;
      uVar19 = uVar19 | 1 << ((int)cVar4 & 0x1fU);
      param_2 = pcVar17;
    } while (uVar5 < 0x20);
    iVar11 = (int)*param_2;
    uVar5 = iVar11 - 0x30;
    uVar18 = 0;
    if (uVar5 < 10) {
      iVar8 = 0;
      while( true ) {
        if ((int)((iVar8 + uVar18) * -2 + 0x7fffffff) < (int)(char)uVar5) {
          cVar4 = param_2[1];
          goto joined_r0x00432400;
        }
        iVar11 = (int)param_2[1];
        uVar18 = (int)(char)uVar5 + (iVar8 + uVar18) * 2;
        uVar5 = iVar11 - 0x30;
        param_2 = param_2 + 1;
        if (9 < uVar5) break;
        iVar8 = uVar18 * 4;
        if (0xccccccc < (int)uVar18) goto LAB_00432408;
      }
    }
  }
  else {
    param_2 = param_2 + 1;
    uVar13 = 0xffffffff;
LAB_004321ec:
    uVar5 = iVar11 - 0x20;
    uVar18 = 0;
    pcVar17 = param_2;
    if (uVar5 < 0x20) goto LAB_004321fc;
    uVar19 = 0;
  }
LAB_00432298:
  if (iVar11 == 0x2e) {
    iVar11 = (int)param_2[1];
    uVar5 = 0;
    if (iVar11 == 0x2a) {
      iVar11 = (int)param_2[2];
      if ((iVar11 - 0x30U < 10) && (param_2[3] == '$')) {
        if (param_1 == (uint *)0x0) {
          uVar5 = 0;
          param_5[iVar11 + -0x30] = 10;
          param_2 = param_2 + 4;
        }
        else {
          param_2 = param_2 + 4;
          uVar5 = *(uint *)(param_4 + iVar11 * 8 + -0x180);
        }
      }
      else {
        if (local_90 != 0) goto LAB_00432344;
        if (param_1 == (uint *)0x0) {
          uVar5 = 0;
          param_2 = param_2 + 2;
        }
        else {
          param_2 = param_2 + 2;
          puVar6 = (uint *)*param_3;
          *param_3 = puVar6 + 1;
          uVar5 = *puVar6;
        }
      }
    }
    else {
      while( true ) {
        param_2 = param_2 + 1;
        if (9 < iVar11 - 0x30U) break;
        if (uVar5 < 0xccccccd) {
          iVar11 = (int)(char)(iVar11 - 0x30U);
          if ((int)(uVar5 * -10 + 0x7fffffff) < iVar11) {
            if ((int)param_2[1] - 0x30U < 10) {
              pcVar17 = param_2 + 2;
              param_2 = param_2 + 2;
              if ((int)*pcVar17 - 0x30U < 10) goto LAB_00432608;
            }
            else {
              param_2 = param_2 + 1;
            }
            uVar5 = 0xffffffff;
            break;
          }
          uVar5 = iVar11 + uVar5 * 10;
        }
        else {
LAB_00432608:
          uVar5 = 0xffffffff;
        }
        iVar11 = (int)param_2[1];
      }
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
LAB_00432300:
  uVar12 = 0;
  do {
    pcVar17 = param_2;
    uVar9 = uVar12;
    if (0x39 < (int)*pcVar17 - 0x41U) goto LAB_00432344;
    uVar12 = (uint)(byte)puVar2[(int)*pcVar17 + uVar9 * 0x3a + 0x3d2b];
    param_2 = pcVar17 + 1;
  } while (uVar12 - 1 < 8);
  if (uVar12 == 0) goto LAB_00432344;
  if (uVar12 == 0x1b) {
    if (uVar13 != 0xffffffff) goto LAB_00432344;
    if (param_1 == (uint *)0x0) goto LAB_00432114;
  }
  else if (uVar13 == 0xffffffff) {
    if (param_1 == (uint *)0x0) goto LAB_00434900;
    FUN_00431df4(&local_80,uVar12,param_3);
  }
  else {
    if (param_1 == (uint *)0x0) {
      param_5[uVar13] = uVar12;
      goto LAB_00432114;
    }
    puVar7 = (undefined4 *)(param_4 + uVar13 * 8);
    local_80 = *puVar7;
    local_7c = puVar7[1];
  }
  iVar11 = -1;
  if ((*param_1 & 0x20) != 0) goto LAB_0043235c;
  uVar21 = (uint)*pcVar17;
  if ((uVar9 != 0) && ((uVar21 & 0xf) == 3)) {
    uVar21 = uVar21 & 0xffffffdf;
  }
  if ((uVar19 & 0x2000) != 0) {
    uVar19 = uVar19 & 0xfffeffff;
  }
  if (uVar21 - 0x41 < 0x38) {
    iVar20 = (*(code *)(&_gp_1 + *(int *)(PTR_s_lt_target_004802b4 + (uVar21 - 0x41) * 4 + 0x3c5c)))
                       ();
    return iVar20;
  }
  uVar12 = (int)&local_2c - (int)pcVar10;
  uVar13 = uVar12;
  if ((int)uVar12 <= (int)uVar5) {
    uVar13 = uVar5;
  }
  puVar16 = PTR_s_lt_target_004802b4 + 0x1860;
  uVar21 = uVar13;
  if ((int)uVar13 <= (int)uVar18) {
    uVar21 = uVar18;
  }
  if (iVar15 < (int)uVar21) goto LAB_00432420;
  if ((uVar19 & 0x12000) == 0) {
    if ((int)uVar13 < (int)uVar18) {
      FUN_00431f70(param_1,0x20,uVar21,uVar13);
      uVar9 = *param_1;
    }
    else {
      uVar9 = *param_1;
    }
    if ((uVar9 & 0x20) == 0) {
      FUN_004318c0(puVar16,0,param_1);
      goto LAB_00432874;
    }
    if ((int)uVar5 <= (int)uVar12) goto LAB_00432114;
  }
  else {
    if ((*param_1 & 0x20) == 0) {
      FUN_004318c0(puVar16,0,param_1);
    }
    if ((((uVar19 ^ 0x10000) & 0x12000) == 0) && ((int)uVar13 < (int)uVar18)) {
      FUN_00431f70(param_1,0x30,uVar21,uVar13);
    }
LAB_00432874:
    if ((int)uVar5 <= (int)uVar12) goto LAB_004328b4;
  }
  FUN_00431f70(param_1,0x30,uVar13,uVar12);
LAB_004328b4:
  if ((*param_1 & 0x20) == 0) {
    FUN_004318c0(pcVar10,uVar12,param_1);
  }
  if ((((uVar19 ^ 0x2000) & 0x12000) == 0) && ((int)uVar13 < (int)uVar18)) {
    FUN_00431f70(param_1,0x20,uVar21,uVar13);
  }
  goto LAB_00432114;
LAB_00432408:
  do {
    cVar4 = param_2[1];
joined_r0x00432400:
    param_2 = param_2 + 1;
  } while ((int)cVar4 - 0x30U < 10);
LAB_00432420:
  puVar7 = (undefined4 *)FUN_004270d0();
  *puVar7 = 0x4f;
LAB_00432358:
  iVar11 = -1;
  goto LAB_0043235c;
LAB_00432344:
  puVar7 = (undefined4 *)FUN_004270d0();
  *puVar7 = 0x16;
  goto LAB_00432358;
  while (param_5 = param_5 + 1, local_90 != 10) {
LAB_00433fac:
    local_90 = local_90 + 1;
    if (*param_5 != 0) goto LAB_00432344;
  }
LAB_00432748:
  iVar11 = 1;
LAB_0043235c:
  if (local_2c != *(int *)puVar3) {
    FUN_00426fe0();
  }
  return iVar11;
}

// ---- FUN_00434ce0 @ 00434ce0 ----

undefined4 FUN_00434ce0(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [84];
  undefined1 auStack_7c [80];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  local_fc = param_3;
  iVar2 = FUN_0043208c(0,param_2,&local_fc,auStack_d0,&local_f8);
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
    goto LAB_00434e04;
  }
  iVar2 = 0;
  if (-1 < (int)param_1[0x13]) {
    iVar2 = FUN_0043c588(param_1);
  }
  uVar6 = *param_1;
  *param_1 = uVar6 & 0xffffffdf;
  uVar6 = uVar6 & 0x20;
  if (param_1[0xc] == 0) {
    uVar4 = param_1[0xb];
    param_1[0xc] = 0x50;
    param_1[0xb] = (uint)auStack_7c;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[5] = 0;
    iVar5 = FUN_0043cab0(param_1);
    if (iVar5 == 0) {
      uVar3 = FUN_0043208c(param_1,param_2,&local_fc,auStack_d0,&local_f8);
    }
    else {
      uVar3 = 0xffffffff;
    }
    if (uVar4 == 0) goto LAB_00434de8;
    (*(code *)param_1[9])(param_1,0,0);
    if (param_1[5] == 0) {
      uVar3 = 0xffffffff;
    }
    if ((*param_1 & 0x20) != 0) {
      uVar3 = 0xffffffff;
    }
    param_1[0xb] = uVar4;
    param_1[0xc] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[5] = 0;
    *param_1 = *param_1 | uVar6;
  }
  else {
    if ((param_1[4] == 0) && (iVar5 = FUN_0043cab0(param_1), iVar5 != 0)) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = FUN_0043208c(param_1,param_2,&local_fc,auStack_d0,&local_f8);
    }
LAB_00434de8:
    if ((*param_1 & 0x20) != 0) {
      uVar3 = 0xffffffff;
    }
    *param_1 = *param_1 | uVar6;
  }
  if (iVar2 != 0) {
    FUN_0043c6ec(param_1);
  }
LAB_00434e04:
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar3;
}

// ---- FUN_0043509c @ 0043509c ----

void FUN_0043509c(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined1 *local_b8;
  int local_b4;
  undefined1 auStack_b0 [36];
  undefined *local_8c;
  undefined1 *local_84;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 **local_5c;
  undefined1 auStack_1c [4];
  undefined1 local_18 [4];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  if (param_2 == 0) {
    param_1 = local_18;
  }
  local_b4 = param_2 - (uint)(param_2 != 0);
  local_b8 = param_1;
  uVar2 = FUN_00435f28(auStack_b0,0,0x90);
  local_8c = PTR_LAB_00480b2c + 0x4f5c;
  local_84 = auStack_1c;
  local_5c = &local_b8;
  local_64 = 0xffffffff;
  local_60 = 0xffffffff;
  *param_1 = 0;
  FUN_00434ce0(uVar2,param_3,param_4);
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0043523c @ 0043523c ----

void FUN_0043523c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [32];
  undefined *local_90;
  undefined4 local_84;
  undefined4 local_64;
  undefined4 local_5c;
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  uVar2 = FUN_00435f28(auStack_b0,0,0x90);
  local_90 = PTR_LAB_00480b2c + 0x5184;
  local_64 = 0xffffffff;
  local_84 = param_1;
  local_5c = param_1;
  FUN_0043cc14(uVar2,param_2,param_3);
  if (local_1c == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_00435300 @ 00435300 ----

int FUN_00435300(char *param_1)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  while( true ) {
    iVar4 = (int)*param_1;
    if ((iVar4 != 0x20) && (4 < iVar4 - 9U)) break;
    param_1 = param_1 + 1;
  }
  if (iVar4 == 0x2b) {
    uVar5 = (int)param_1[1] - 0x30;
    param_1 = param_1 + 1;
    if (9 < uVar5) {
      return 0;
    }
    bVar2 = false;
  }
  else {
    uVar5 = iVar4 - 0x30;
    if (iVar4 == 0x2d) {
      uVar5 = (int)param_1[1] - 0x30;
      param_1 = param_1 + 1;
      if (9 < uVar5) {
        return 0;
      }
      bVar2 = true;
    }
    else {
      bVar2 = false;
      if (9 < uVar5) {
        return 0;
      }
    }
  }
  iVar4 = 0;
  do {
    uVar6 = uVar5;
    iVar3 = iVar4;
    pcVar1 = param_1 + 1;
    iVar4 = iVar3 * 10 - uVar6;
    param_1 = param_1 + 1;
    uVar5 = (int)*pcVar1 - 0x30U;
  } while ((int)*pcVar1 - 0x30U < 10);
  if (bVar2) {
    return iVar4;
  }
  return uVar6 + iVar3 * -10;
}

// ---- FUN_004353b8 @ 004353b8 ----

int FUN_004353b8(char *param_1)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  while( true ) {
    iVar4 = (int)*param_1;
    if ((iVar4 != 0x20) && (4 < iVar4 - 9U)) break;
    param_1 = param_1 + 1;
  }
  if (iVar4 == 0x2b) {
    uVar5 = (int)param_1[1] - 0x30;
    param_1 = param_1 + 1;
    if (9 < uVar5) {
      return 0;
    }
    bVar2 = false;
  }
  else {
    uVar5 = iVar4 - 0x30;
    if (iVar4 == 0x2d) {
      uVar5 = (int)param_1[1] - 0x30;
      param_1 = param_1 + 1;
      if (9 < uVar5) {
        return 0;
      }
      bVar2 = true;
    }
    else {
      bVar2 = false;
      if (9 < uVar5) {
        return 0;
      }
    }
  }
  iVar4 = 0;
  do {
    uVar6 = uVar5;
    iVar3 = iVar4;
    pcVar1 = param_1 + 1;
    iVar4 = iVar3 * 10 - uVar6;
    param_1 = param_1 + 1;
    uVar5 = (int)*pcVar1 - 0x30U;
  } while ((int)*pcVar1 - 0x30U < 10);
  if (bVar2) {
    return iVar4;
  }
  return uVar6 + iVar3 * -10;
}

// ---- FUN_0043547c @ 0043547c ----

void FUN_0043547c(void)

{
  FUN_0043e324();
  return;
}

// ---- FUN_004354b4 @ 004354b4 ----

undefined4 FUN_004354b4(int param_1,int *param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined4 local_a0;
  int local_7c;
  int local_30;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  local_a0 = 0xffffffff;
  local_a4 = param_1;
  local_7c = param_1;
  FUN_0043a704(auStack_a8,param_2,0,0);
  uVar2 = FUN_00439cc0(auStack_a8,param_3,1);
  if (param_2 != (int *)0x0) {
    *param_2 = param_1 + (local_a4 - local_7c) + local_30;
  }
  if (local_14 == *(int *)puVar1) {
    return uVar2;
  }
  FUN_00426fe0();
}

// ---- FUN_004355a8 @ 004355a8 ----

void FUN_004355a8(int param_1,int *param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined4 local_a0;
  int local_7c;
  int local_30;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  local_a0 = 0xffffffff;
  local_a4 = param_1;
  local_7c = param_1;
  FUN_0043a704(auStack_a8,param_2,0,0);
  FUN_00439cc0(auStack_a8,param_3,1);
  if (param_2 != (int *)0x0) {
    *param_2 = param_1 + (local_a4 - local_7c) + local_30;
  }
  if (local_14 == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0043568c @ 0043568c ----

void FUN_0043568c(int param_1,int *param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined4 local_a0;
  int local_7c;
  int local_30;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  local_a0 = 0xffffffff;
  local_a4 = param_1;
  local_7c = param_1;
  FUN_0043a704(auStack_a8,param_2,0,0);
  FUN_00439cc0(auStack_a8,param_3,1);
  if (param_2 != (int *)0x0) {
    *param_2 = param_1 + (local_a4 - local_7c) + local_30;
  }
  if (local_14 == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_00435770 @ 00435770 ----

uint * FUN_00435770(uint *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xff;
  uVar2 = (uint)param_1 & 3;
  while (uVar2 != 0) {
    if (param_3 == 0) {
      return (uint *)0x0;
    }
    uVar2 = (uint)(byte)*param_1;
    if (uVar2 == param_2) goto LAB_004357bc;
    param_1 = (uint *)((int)param_1 + 1);
    param_3 = param_3 - 1;
    uVar2 = (uint)param_1 & 3;
  }
  if (param_3 == 0) {
    return (uint *)0x0;
  }
  uVar2 = (uint)(byte)*param_1;
LAB_004357bc:
  if ((uVar2 != param_2) && (3 < param_3)) {
    do {
      uVar2 = param_2 * 0x1010101 ^ *param_1;
      uVar3 = param_3 - 4;
      if ((uVar2 + 0xfefefeff & ~uVar2 & 0x80808080) != 0) {
        bVar1 = (byte)*param_1;
        goto LAB_00435838;
      }
      param_1 = param_1 + 1;
      param_3 = uVar3;
    } while (3 < uVar3);
    if (uVar3 == 0) {
      return (uint *)0x0;
    }
  }
  while( true ) {
    bVar1 = (byte)*param_1;
LAB_00435838:
    param_3 = param_3 - 1;
    if (bVar1 == param_2) break;
    param_1 = (uint *)((int)param_1 + 1);
    if (param_3 == 0) {
      return (uint *)0x0;
    }
  }
  return param_1;
}

// ---- thunk_FUN_00435888 @ 00435868 ----

int thunk_FUN_00435888(byte *param_1,byte *param_2,int param_3)

{
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    param_3 = param_3 + -1;
    if ((uint)*param_1 != (uint)*param_2) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return (uint)*param_1 - (uint)*param_2;
}

// ---- FUN_00435888 @ 00435888 ----

int FUN_00435888(byte *param_1,byte *param_2,int param_3)

{
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    param_3 = param_3 + -1;
    if ((uint)*param_1 != (uint)*param_2) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return (uint)*param_1 - (uint)*param_2;
}

// ---- FUN_004358a0 @ 004358a0 ----
void FUN_004358a0(uint *param_1,uint *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  undefined1 *puVar22;
  
  puVar11 = param_1;
  puVar13 = param_2;
  if (((uint)param_2 & 3) == 0) {
    uVar12 = (uint)param_1 & 3;
  }
  else {
    do {
      param_2 = (uint *)((int)puVar13 + 1);
      if (param_3 == 0) {
        return;
      }
      param_1 = (uint *)((int)puVar11 + 1);
      *(char *)puVar11 = (char)*puVar13;
      param_3 = param_3 - 1;
      puVar11 = param_1;
      puVar13 = param_2;
    } while (((uint)param_2 & 3) != 0);
    uVar12 = (uint)param_1 & 3;
  }
  if (uVar12 == 0) {
    if (0xf < param_3) {
      iVar21 = (param_3 >> 4) - 1;
      puVar11 = param_1;
      puVar13 = param_2;
      do {
        uVar16 = puVar13[2];
        uVar12 = puVar13[3];
        uVar18 = *puVar13;
        puVar11[1] = puVar13[1];
        *puVar11 = uVar18;
        puVar11[2] = uVar16;
        puVar11[3] = uVar12;
        puVar11 = puVar11 + 4;
        puVar13 = puVar13 + 4;
      } while (param_1 + (param_3 >> 4) * 4 != puVar11);
      param_3 = param_3 & 0xf;
      param_1 = param_1 + iVar21 * 4 + 4;
      param_2 = param_2 + iVar21 * 4 + 4;
    }
    if ((param_3 & 8) != 0) {
      uVar12 = *param_2;
      param_1[1] = param_2[1];
      *param_1 = uVar12;
      param_2 = param_2 + 2;
      param_1 = param_1 + 2;
    }
    puVar11 = param_1;
    if ((param_3 & 4) != 0) {
      uVar12 = *param_2;
      puVar11 = param_1 + 1;
      param_2 = param_2 + 1;
      *param_1 = uVar12;
    }
    if ((param_3 & 2) != 0) {
      uVar1 = *(undefined1 *)((int)param_2 + 1);
      *(char *)puVar11 = (char)*param_2;
      *(undefined1 *)((int)puVar11 + 1) = uVar1;
      param_2 = (uint *)((int)param_2 + 2);
      puVar11 = (uint *)((int)puVar11 + 2);
    }
    if ((param_3 & 1) == 0) {
      return;
    }
    *(char *)puVar11 = (char)*param_2;
    return;
  }
  if (0x1f < param_3) {
    uVar1 = (undefined1)*param_2;
    uVar16 = *param_2;
    if (uVar12 == 2) {
      uVar2 = *(undefined1 *)((int)param_2 + 1);
      uVar18 = param_3 - 0x14 & 0xfffffff0;
      puVar15 = (undefined1 *)((int)param_2 + 2);
      puVar22 = (undefined1 *)((int)param_1 + 2);
      *(undefined1 *)param_1 = uVar1;
      *(undefined1 *)((int)param_1 + 1) = uVar2;
      puVar11 = (uint *)((int)param_1 + 2);
      puVar14 = puVar15;
      do {
        uVar12 = *(uint *)(puVar14 + 2);
        uVar19 = *(uint *)(puVar14 + 6);
        uVar17 = *(uint *)(puVar14 + 10);
        uVar20 = uVar16 >> 0x10;
        uVar16 = *(uint *)(puVar14 + 0xe);
        *puVar11 = uVar20 | uVar12 << 0x10;
        puVar11[1] = uVar12 >> 0x10 | uVar19 << 0x10;
        puVar11[2] = uVar19 >> 0x10 | uVar17 << 0x10;
        puVar11[3] = uVar17 >> 0x10 | uVar16 << 0x10;
        puVar11 = puVar11 + 4;
        puVar14 = puVar14 + 0x10;
      } while (puVar11 != (uint *)((int)param_1 + uVar18 + 0x12));
      iVar21 = param_3 - 0x12;
    }
    else {
      uVar18 = param_3 - 0x14 >> 4;
      if (uVar12 != 3) {
        uVar2 = *(undefined1 *)((int)param_2 + 1);
        uVar3 = *(undefined1 *)((int)param_2 + 2);
        iVar21 = uVar18 * 0x10;
        puVar14 = (undefined1 *)((int)param_2 + 3);
        *(undefined1 *)param_1 = uVar1;
        *(undefined1 *)((int)param_1 + 1) = uVar2;
        *(undefined1 *)((int)param_1 + 2) = uVar3;
        puVar11 = (uint *)((int)param_1 + 3);
        do {
          uVar19 = *(uint *)(puVar14 + 1);
          uVar17 = *(uint *)(puVar14 + 5);
          uVar12 = *(uint *)(puVar14 + 9);
          uVar20 = uVar16 >> 0x18;
          uVar16 = *(uint *)(puVar14 + 0xd);
          *puVar11 = uVar20 | uVar19 << 8;
          puVar11[1] = uVar19 >> 0x18 | uVar17 << 8;
          puVar11[2] = uVar17 >> 0x18 | uVar12 << 8;
          puVar11[3] = uVar12 >> 0x18 | uVar16 << 8;
          puVar11 = puVar11 + 4;
          puVar14 = puVar14 + 0x10;
        } while (puVar11 != (uint *)((int)param_1 + iVar21 + 0x13));
        param_3 = (param_3 - 0x13) + uVar18 * -0x10;
        param_1 = (uint *)((int)param_1 + iVar21 + 0x13);
        param_2 = (uint *)((int)param_2 + iVar21 + 0x13);
        goto LAB_00435adc;
      }
      uVar18 = uVar18 * 0x10;
      puVar15 = (undefined1 *)((int)param_2 + 1);
      puVar22 = (undefined1 *)((int)param_1 + 1);
      *(undefined1 *)param_1 = uVar1;
      puVar11 = (uint *)((int)param_1 + 1);
      puVar14 = puVar15;
      do {
        uVar19 = *(uint *)(puVar14 + 3);
        uVar17 = *(uint *)(puVar14 + 7);
        uVar12 = *(uint *)(puVar14 + 0xb);
        uVar20 = uVar16 >> 8;
        uVar16 = *(uint *)(puVar14 + 0xf);
        *puVar11 = uVar20 | uVar19 << 0x18;
        puVar11[1] = uVar19 >> 8 | uVar17 << 0x18;
        puVar11[2] = uVar17 >> 8 | uVar12 << 0x18;
        puVar11[3] = uVar12 >> 8 | uVar16 << 0x18;
        puVar11 = puVar11 + 4;
        puVar14 = puVar14 + 0x10;
      } while (puVar11 != (uint *)((int)param_1 + uVar18 + 0x11));
      iVar21 = param_3 - 0x11;
    }
    param_3 = iVar21 - uVar18;
    param_1 = (uint *)(puVar22 + uVar18 + 0x10);
    param_2 = (uint *)(puVar15 + uVar18 + 0x10);
  }
LAB_00435adc:
  if ((param_3 & 0x10) != 0) {
    uVar12 = param_2[1];
    *(char *)param_1 = (char)*param_2;
    uVar1 = *(undefined1 *)((int)param_2 + 5);
    *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
    uVar2 = *(undefined1 *)((int)param_2 + 6);
    uVar3 = *(undefined1 *)((int)param_2 + 7);
    uVar16 = param_2[2];
    uVar4 = *(undefined1 *)((int)param_2 + 9);
    uVar5 = *(undefined1 *)((int)param_2 + 10);
    uVar6 = *(undefined1 *)((int)param_2 + 0xb);
    uVar18 = param_2[3];
    uVar7 = *(undefined1 *)((int)param_2 + 0xd);
    uVar8 = *(undefined1 *)((int)param_2 + 0xe);
    uVar9 = *(undefined1 *)((int)param_2 + 0xf);
    *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
    uVar10 = *(undefined1 *)((int)param_2 + 3);
    *(char *)(param_1 + 1) = (char)uVar12;
    *(undefined1 *)((int)param_1 + 3) = uVar10;
    *(undefined1 *)((int)param_1 + 5) = uVar1;
    *(undefined1 *)((int)param_1 + 6) = uVar2;
    *(undefined1 *)((int)param_1 + 7) = uVar3;
    *(char *)(param_1 + 2) = (char)uVar16;
    *(undefined1 *)((int)param_1 + 9) = uVar4;
    *(undefined1 *)((int)param_1 + 10) = uVar5;
    *(undefined1 *)((int)param_1 + 0xb) = uVar6;
    *(char *)(param_1 + 3) = (char)uVar18;
    *(undefined1 *)((int)param_1 + 0xd) = uVar7;
    *(undefined1 *)((int)param_1 + 0xe) = uVar8;
    *(undefined1 *)((int)param_1 + 0xf) = uVar9;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  if ((param_3 & 8) != 0) {
    uVar1 = *(undefined1 *)((int)param_2 + 1);
    uVar2 = *(undefined1 *)((int)param_2 + 2);
    uVar3 = *(undefined1 *)((int)param_2 + 3);
    uVar12 = param_2[1];
    uVar4 = *(undefined1 *)((int)param_2 + 5);
    uVar5 = *(undefined1 *)((int)param_2 + 6);
    uVar6 = *(undefined1 *)((int)param_2 + 7);
    *(char *)param_1 = (char)*param_2;
    *(undefined1 *)((int)param_1 + 1) = uVar1;
    *(undefined1 *)((int)param_1 + 2) = uVar2;
    *(undefined1 *)((int)param_1 + 3) = uVar3;
    *(char *)(param_1 + 1) = (char)uVar12;
    *(undefined1 *)((int)param_1 + 5) = uVar4;
    *(undefined1 *)((int)param_1 + 6) = uVar5;
    *(undefined1 *)((int)param_1 + 7) = uVar6;
    param_2 = param_2 + 2;
    param_1 = param_1 + 2;
  }
  if ((param_3 & 4) != 0) {
    uVar1 = *(undefined1 *)((int)param_2 + 1);
    uVar2 = *(undefined1 *)((int)param_2 + 2);
    uVar3 = *(undefined1 *)((int)param_2 + 3);
    *(char *)param_1 = (char)*param_2;
    *(undefined1 *)((int)param_1 + 1) = uVar1;
    *(undefined1 *)((int)param_1 + 2) = uVar2;
    *(undefined1 *)((int)param_1 + 3) = uVar3;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  if ((param_3 & 2) != 0) {
    uVar1 = *(undefined1 *)((int)param_2 + 1);
    *(char *)param_1 = (char)*param_2;
    *(undefined1 *)((int)param_1 + 1) = uVar1;
    param_2 = (uint *)((int)param_2 + 2);
    param_1 = (uint *)((int)param_1 + 2);
  }
  if ((param_3 & 1) != 0) {
    *(char *)param_1 = (char)*param_2;
  }
  return;
}

// ---- FUN_00435d78 @ 00435d78 ----

void FUN_00435d78(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  if (param_1 != param_2) {
    if ((undefined1 *)((int)param_2 + (-(int)param_1 - param_3)) <= (undefined1 *)(param_3 * -2)) {
      FUN_004358a0();
      return;
    }
    uVar3 = ((uint)param_2 ^ (uint)param_1) & 3;
    if (param_2 <= param_1) {
      if (uVar3 == 0) {
        if (((uint)((int)param_1 + param_3) & 3) != 0) {
          puVar4 = (undefined1 *)((int)param_1 + (param_3 - 1));
          do {
            uVar3 = (uint)puVar4 & 3;
            if (param_3 == 0) {
              return;
            }
            param_3 = param_3 - 1;
            *puVar4 = *(undefined1 *)((int)param_2 + param_3);
            puVar4 = puVar4 + -1;
          } while (uVar3 != 0);
        }
        uVar3 = param_3;
        if (3 < param_3) {
          do {
            uVar3 = uVar3 - 4;
            *(undefined4 *)((int)param_1 + uVar3) = *(undefined4 *)((int)param_2 + uVar3);
          } while (3 < uVar3);
          param_3 = param_3 & 3;
        }
      }
      if (param_3 != 0) {
        do {
          param_3 = param_3 - 1;
          *(undefined1 *)((int)param_1 + param_3) = *(undefined1 *)((int)param_2 + param_3);
        } while (param_3 != 0);
        return;
      }
      return;
    }
    if (uVar3 == 0) {
      puVar5 = param_1;
      puVar6 = param_2;
      if (((uint)param_1 & 3) == 0) {
        bVar2 = param_3 < 4;
      }
      else {
        do {
          param_1 = (undefined4 *)((int)puVar5 + 1);
          param_2 = (undefined4 *)((int)puVar6 + 1);
          if (param_3 == 0) {
            return;
          }
          param_3 = param_3 - 1;
          *(undefined1 *)puVar5 = *(undefined1 *)puVar6;
          puVar5 = param_1;
          puVar6 = param_2;
        } while (((uint)param_1 & 3) != 0);
        bVar2 = param_3 < 4;
      }
      if (!bVar2) {
        uVar3 = param_3 >> 2;
        puVar5 = param_1;
        puVar6 = param_2;
        do {
          uVar8 = *puVar6;
          puVar7 = puVar5 + 1;
          puVar6 = puVar6 + 1;
          *puVar5 = uVar8;
          puVar5 = puVar7;
        } while (puVar7 != param_1 + uVar3);
        param_2 = param_2 + uVar3;
        param_1 = param_1 + uVar3;
        param_3 = param_3 & 3;
      }
    }
    puVar5 = param_1;
    if (param_3 != 0) {
      do {
        uVar1 = *(undefined1 *)param_2;
        puVar6 = (undefined4 *)((int)puVar5 + 1);
        param_2 = (undefined4 *)((int)param_2 + 1);
        *(undefined1 *)puVar5 = uVar1;
        puVar5 = puVar6;
      } while (puVar6 != (undefined4 *)((int)param_1 + param_3));
      return;
    }
  }
  return;
}

// ---- FUN_00435f28 @ 00435f28 ----

void FUN_00435f28(byte *param_1,byte param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_3 != 0) {
    *param_1 = param_2;
    param_1[param_3 - 1] = param_2;
    if (2 < param_3) {
      param_1[1] = param_2;
      param_1[2] = param_2;
      param_1[param_3 - 2] = param_2;
      param_1[param_3 - 3] = param_2;
      if (6 < param_3) {
        param_1[3] = param_2;
        param_1[param_3 - 4] = param_2;
        if (8 < param_3) {
          uVar3 = param_3 - (-(int)param_1 & 3U) & 0xfffffffc;
          iVar1 = (uint)param_2 * 0x1010101;
          param_1 = param_1 + (-(int)param_1 & 3U);
          *(int *)param_1 = iVar1;
          *(int *)(param_1 + (uVar3 - 4)) = iVar1;
          if (8 < uVar3) {
            *(int *)(param_1 + 4) = iVar1;
            *(int *)(param_1 + 8) = iVar1;
            *(int *)(param_1 + (uVar3 - 0xc)) = iVar1;
            *(int *)(param_1 + (uVar3 - 8)) = iVar1;
            if (0x18 < uVar3) {
              iVar5 = ((uint)param_1 & 4) + 0x18;
              uVar4 = uVar3 - iVar5;
              *(int *)(param_1 + 0xc) = iVar1;
              *(int *)(param_1 + 0x10) = iVar1;
              *(int *)(param_1 + 0x14) = iVar1;
              *(int *)(param_1 + 0x18) = iVar1;
              *(int *)(param_1 + (uVar3 - 0x1c)) = iVar1;
              *(int *)(param_1 + (uVar3 - 0x18)) = iVar1;
              *(int *)(param_1 + (uVar3 - 0x14)) = iVar1;
              *(int *)(param_1 + (uVar3 - 0x10)) = iVar1;
              if (0x1f < uVar4) {
                param_1 = param_1 + iVar5;
                pbVar2 = param_1 + (uVar4 & 0xffffffe0);
                do {
                  *(int *)param_1 = iVar1;
                  *(int *)(param_1 + 4) = iVar1;
                  *(int *)(param_1 + 8) = iVar1;
                  *(int *)(param_1 + 0xc) = iVar1;
                  *(int *)(param_1 + 0x10) = iVar1;
                  *(int *)(param_1 + 0x14) = iVar1;
                  *(int *)(param_1 + 0x18) = iVar1;
                  *(int *)(param_1 + 0x1c) = iVar1;
                  param_1 = param_1 + 0x20;
                } while (param_1 != pbVar2);
              }
            }
          }
        }
      }
    }
  }
  return;
}

// ---- FUN_00436050 @ 00436050 ----

int FUN_00436050(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    cVar1 = '\0';
  }
  else {
    do {
      if (*param_2 == '\0') {
LAB_004360d8:
        cVar1 = *param_1;
        break;
      }
      if (*param_2 != cVar1) {
        iVar2 = FUN_00439800(cVar1);
        iVar3 = FUN_00439800(*param_2);
        if (iVar2 != iVar3) goto LAB_004360d8;
      }
      cVar1 = param_1[1];
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  iVar2 = FUN_00439800(cVar1);
  iVar3 = FUN_00439800(*param_2);
  return iVar2 - iVar3;
}

// ---- FUN_00436118 @ 00436118 ----

char * FUN_00436118(undefined4 param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_0043615c();
  if (*pcVar1 != param_2) {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}

// ---- FUN_0043615c @ 0043615c ----

uint * FUN_0043615c(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    iVar1 = FUN_0043648c();
    return (uint *)((int)param_1 + iVar1);
  }
  while( true ) {
    if (((uint)param_1 & 3) == 0) {
      uVar2 = *param_1;
      uVar3 = param_2 * 0x1010101 ^ uVar2;
      for (uVar2 = uVar2 + 0xfefefeff & ~uVar2 | uVar3 + 0xfefefeff & ~uVar3;
          (uVar2 & 0x80808080) == 0;
          uVar2 = uVar2 + 0xfefefeff & ~uVar2 | ~uVar3 & uVar3 + 0xfefefeff) {
        uVar2 = param_1[1];
        uVar3 = uVar2 ^ param_2 * 0x1010101;
        param_1 = param_1 + 1;
      }
      uVar2 = (uint)(char)(byte)*param_1;
      if (uVar2 != 0) {
        do {
          if ((uVar2 & 0xff) == param_2) {
            return param_1;
          }
          uVar2 = (uint)(char)*(byte *)((int)param_1 + 1);
          param_1 = (uint *)((int)param_1 + 1);
        } while (uVar2 != 0);
        return param_1;
      }
      return param_1;
    }
    if ((byte)*param_1 == 0) {
      return param_1;
    }
    if ((byte)*param_1 == param_2) break;
    param_1 = (uint *)((int)param_1 + 1);
  }
  return param_1;
}

// ---- FUN_00436284 @ 00436284 ----

int FUN_00436284(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  
  do {
    bVar1 = *param_1;
    uVar3 = (uint)(char)bVar1;
    bVar2 = *param_2;
    param_1 = param_1 + 1;
    if (uVar3 != (int)(char)bVar2) {
      uVar3 = (uint)bVar1;
      break;
    }
    param_2 = param_2 + 1;
  } while (uVar3 != 0);
  return uVar3 - bVar2;
}

// ---- FUN_004362b0 @ 004362b0 ----

undefined4 FUN_004362b0(undefined4 param_1)

{
  FUN_0043e840();
  return param_1;
}

// ---- FUN_004362e8 @ 004362e8 ----

int FUN_004362e8(char *param_1,char *param_2)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint auStack_34 [8];
  int local_14;
  
  puVar2 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  if ((*param_2 == '\0') || (param_2[1] == '\0')) {
    iVar3 = FUN_0043615c(param_1);
    iVar3 = iVar3 - (int)param_1;
  }
  else {
    FUN_00435f28(auStack_34,0,0x20);
    cVar1 = *param_2;
    while (uVar5 = (uint)cVar1, uVar5 != 0) {
      uVar4 = uVar5 >> 3 & 0x1c;
      param_2 = param_2 + 1;
      cVar1 = *param_2;
      *(uint *)((int)auStack_34 + uVar4) = 1 << (uVar5 & 0x1f) | *(uint *)((int)auStack_34 + uVar4);
    }
    uVar5 = (uint)*param_1;
    pcVar6 = param_1;
    if (uVar5 == 0) {
      iVar3 = 0;
    }
    else {
      do {
        if ((1 << (uVar5 & 0x1f) & *(uint *)((int)auStack_34 + (uVar5 >> 3 & 0x1c))) != 0) break;
        uVar5 = (uint)pcVar6[1];
        pcVar6 = pcVar6 + 1;
      } while (uVar5 != 0);
      iVar3 = (int)pcVar6 - (int)param_1;
    }
  }
  if (local_14 != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return iVar3;
}

// ---- FUN_00436414 @ 00436414 ----

void FUN_00436414(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0043648c();
  iVar2 = FUN_0042781c(iVar1 + 1);
  if (iVar2 != 0) {
    FUN_004358a0(iVar2,param_1,iVar1 + 1);
    return;
  }
  return;
}

// ---- FUN_0043648c @ 0043648c ----

int FUN_0043648c(uint *param_1)

{
  char *pcVar1;
  uint *puVar2;
  char cVar4;
  uint uVar5;
  uint *puVar3;
  
  puVar2 = param_1;
  if (((uint)param_1 & 3) != 0) {
    cVar4 = (char)*param_1;
    puVar3 = param_1;
    while( true ) {
      puVar2 = (uint *)((int)puVar3 + 1);
      if (cVar4 == '\0') {
        return (int)puVar3 - (int)param_1;
      }
      if (((uint)puVar2 & 3) == 0) break;
      cVar4 = *(char *)puVar2;
      puVar3 = puVar2;
    }
  }
  uVar5 = *puVar2 + 0xfefefeff & ~*puVar2;
  while ((uVar5 & 0x80808080) == 0) {
    puVar3 = puVar2 + 1;
    puVar2 = puVar2 + 1;
    uVar5 = *puVar3 + 0xfefefeff & ~*puVar3;
  }
  cVar4 = (char)*puVar2;
  while (cVar4 != '\0') {
    pcVar1 = (char *)((int)puVar2 + 1);
    puVar2 = (uint *)((int)puVar2 + 1);
    cVar4 = *pcVar1;
  }
  return (int)puVar2 - (int)param_1;
}

// ---- FUN_0043652c @ 0043652c ----

int FUN_0043652c(byte *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = (uint)*param_1;
  if (uVar1 == 0) {
    uVar2 = (uint)*param_2;
  }
  else {
    pbVar3 = param_1 + param_3 + -1;
    for (; ((uVar2 = (uint)*param_2, uVar2 != 0 && (pbVar3 != param_1)) &&
           (param_1 = param_1 + 1, uVar2 == uVar1)); param_2 = param_2 + 1) {
      uVar1 = (uint)*param_1;
      if (uVar1 == 0) {
        return -(uint)param_2[1];
      }
    }
  }
  return uVar1 - uVar2;
}

// ---- FUN_00436598 @ 00436598 ----

int FUN_00436598(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00435770(param_1,0,param_2);
  if (iVar1 != 0) {
    return iVar1 - param_1;
  }
  return param_2;
}

// ---- FUN_004365f0 @ 004365f0 ----

void FUN_004365f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0043648c();
  FUN_0043e80c(param_1,param_2,iVar1 + 1);
  return;
}

// ---- FUN_0043663c @ 0043663c ----

int FUN_0043663c(int param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int in_t9;
  int iVar13;
  uint local_458;
  uint local_44c [9];
  uint auStack_428 [255];
  int local_2c;
  
  piVar1 = *(int **)(in_t9 + 0x49c88);
  uVar8 = (uint)*param_2;
  local_2c = *piVar1;
  local_44c[0] = 0;
  local_44c[1] = 0;
  local_44c[2] = 0;
  local_44c[3] = 0;
  local_44c[4] = 0;
  local_44c[5] = 0;
  local_44c[6] = 0;
  local_44c[7] = 0;
  uVar12 = 0;
  if (uVar8 != 0) {
    uVar5 = uVar8;
    uVar12 = 0;
    do {
      uVar3 = uVar12;
      if (*(char *)(param_1 + uVar3) == '\0') {
LAB_00436718:
        iVar10 = 0;
LAB_0043671c:
        if (local_2c == *piVar1) {
          return iVar10;
        }
        FUN_00426fe0();
      }
      uVar2 = uVar5 >> 3 & 0x3fc;
      uVar12 = uVar3 + 1;
      param_4 = *(uint *)((int)local_44c + uVar2);
      bVar4 = param_2[uVar12];
      *(uint *)((int)local_44c + uVar2) = 1 << (uVar5 & 0x1f) | param_4;
      local_44c[uVar5 + 8] = uVar12;
      uVar5 = (uint)bVar4;
    } while (bVar4 != 0);
    if (uVar12 != 1) {
      iVar9 = 1;
      iVar6 = 1;
      param_4 = 0;
      uVar2 = 0xffffffff;
      uVar5 = 1;
      uVar7 = uVar8;
      do {
        if (param_2[uVar5] == uVar7) {
          if (iVar6 == iVar9) {
            uVar5 = param_4 + iVar6;
            param_4 = uVar2;
            goto LAB_00436798;
          }
          iVar6 = iVar6 + 1;
          uVar7 = param_4 + iVar6;
          uVar5 = param_4;
        }
        else {
          iVar9 = 1;
          if (param_2[uVar5] < uVar7) {
            iVar9 = uVar5 - uVar2;
            param_4 = uVar2;
          }
          else {
            uVar5 = param_4 + 1;
          }
LAB_00436798:
          iVar6 = 1;
          uVar7 = uVar5 + 1;
          uVar2 = param_4;
        }
        param_4 = uVar5;
        uVar5 = uVar7;
        if (uVar12 <= uVar5) goto LAB_004367e0;
        uVar7 = (uint)param_2[iVar6 + uVar2];
      } while( true );
    }
  }
  uVar8 = 0;
  iVar9 = 1;
  uVar2 = 0xffffffff;
LAB_004369c0:
  iVar6 = thunk_FUN_00435888(param_2,param_2 + iVar9,uVar8,param_4,in_t9 + 0x51c34);
  if (iVar6 != 0) {
    uVar3 = uVar12 - 1;
    uVar11 = uVar2;
    uVar5 = uVar8;
LAB_0043699c:
    uVar8 = uVar3 - uVar11;
    if (uVar3 - uVar11 < uVar11) {
      uVar8 = uVar11;
    }
    local_458 = 0;
    iVar9 = uVar8 + 1;
    goto LAB_00436884;
  }
LAB_0043687c:
  local_458 = uVar12 - iVar9;
  uVar11 = uVar2;
  uVar5 = uVar8;
LAB_00436884:
  uVar8 = 0;
  iVar6 = param_1;
LAB_00436898:
  do {
    iVar10 = param_1;
    iVar13 = iVar6;
    if ((uint)(iVar6 - param_1) < uVar12) goto LAB_00436904;
LAB_004368a8:
    param_1 = iVar10 + uVar12;
    uVar3 = (uint)*(byte *)(param_1 + -1);
    if ((1 << (uVar3 & 0x1f) & local_44c[*(byte *)(param_1 + -1) >> 5]) != 0) {
      while( true ) {
        uVar2 = uVar12 - local_44c[uVar3 + 8];
        if (uVar12 == local_44c[uVar3 + 8]) {
          uVar3 = uVar5;
          if (uVar5 <= uVar8) {
            uVar3 = uVar8;
          }
          bVar4 = param_2[uVar3];
          uVar2 = uVar5;
          if (bVar4 == 0) goto LAB_00436a48;
          goto LAB_00436a24;
        }
        if (uVar2 <= uVar8) {
          uVar2 = uVar8;
        }
        iVar10 = iVar10 + uVar2;
        uVar8 = 0;
        iVar13 = iVar6;
        if (uVar12 <= (uint)(iVar6 - iVar10)) goto LAB_004368a8;
LAB_00436904:
        iVar6 = FUN_00435770(iVar13,0,uVar12 | 0x3f);
        if (iVar6 == 0) break;
        param_1 = iVar10 + uVar12;
        if ((uint)(iVar6 - iVar10) < uVar12) goto LAB_00436718;
        uVar3 = (uint)*(byte *)(param_1 + -1);
        if ((1 << (uVar3 & 0x1f) & local_44c[*(byte *)(param_1 + -1) >> 5]) == 0) goto LAB_00436954;
      }
      iVar6 = iVar13 + (uVar12 | 0x3f);
      goto LAB_004368a8;
    }
LAB_00436954:
    uVar8 = 0;
  } while( true );
LAB_004367e0:
  iVar10 = 1;
  iVar6 = 1;
  uVar7 = 0;
  uVar11 = 0xffffffff;
  uVar5 = 1;
  do {
    if (param_2[uVar5] == uVar8) {
      if (iVar6 == iVar10) {
        uVar5 = uVar7 + iVar6;
        uVar7 = uVar11;
        goto LAB_0043680c;
      }
      iVar6 = iVar6 + 1;
      uVar8 = iVar6 + uVar7;
      uVar5 = uVar7;
    }
    else {
      iVar10 = 1;
      if (uVar8 < param_2[uVar5]) {
        iVar10 = uVar5 - uVar11;
        uVar7 = uVar11;
      }
      else {
        uVar5 = uVar7 + 1;
      }
LAB_0043680c:
      iVar6 = 1;
      uVar8 = uVar5 + 1;
      uVar11 = uVar7;
    }
    uVar7 = uVar5;
    uVar5 = uVar8;
    if (uVar12 <= uVar5) break;
    uVar8 = (uint)param_2[uVar11 + iVar6];
  } while( true );
  uVar5 = uVar11 + 1;
  uVar8 = uVar2 + 1;
  if (uVar5 <= uVar8) goto LAB_004369c0;
  iVar6 = thunk_FUN_00435888(param_2,param_2 + iVar10,uVar5);
  uVar2 = uVar11;
  uVar8 = uVar5;
  iVar9 = iVar10;
  if (iVar6 != 0) goto LAB_0043699c;
  goto LAB_0043687c;
  while (bVar4 = param_2[uVar3 + 1], uVar3 = uVar3 + 1, bVar4 != 0) {
LAB_00436a24:
    if (*(byte *)(iVar10 + uVar3) != bVar4) {
      param_1 = iVar10 + (uVar3 - uVar11);
      uVar8 = 0;
      goto LAB_00436898;
    }
  }
LAB_00436a48:
  do {
    uVar3 = uVar2 - 1;
    if (uVar2 <= uVar8) goto LAB_0043671c;
    uVar2 = uVar3;
  } while (param_2[uVar3] == *(byte *)(iVar10 + uVar3));
  param_1 = iVar10 + iVar9;
  uVar8 = local_458;
  goto LAB_00436898;
}

// ---- FUN_00436a90 @ 00436a90 ----

byte * FUN_00436a90(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  
  if ((char)*param_2 == 0) {
    return param_1;
  }
  pbVar6 = (byte *)FUN_00436118(param_1,(int)(char)*param_2);
  if ((pbVar6 != (byte *)0x0) && (bVar2 = param_2[1], bVar2 != 0)) {
    bVar3 = pbVar6[1];
    if (bVar3 != 0) {
      bVar4 = param_2[2];
      if (bVar4 == 0) {
        uVar7 = (uint)pbVar6[1] + (uint)*pbVar6 * 0x100 & 0xffff;
        do {
          if (((uint)param_2[1] + (uint)*param_2 * 0x100 & 0xffff) == uVar7) {
            return pbVar6;
          }
          pbVar1 = pbVar6 + 2;
          uVar7 = (uVar7 & 0xff) << 8 | (uint)*pbVar1;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar1 != 0);
      }
      else {
        bVar5 = pbVar6[2];
        if (bVar5 != 0) {
          if (param_2[3] == 0) {
            uVar7 = (uint)bVar3 << 0x10 | (uint)bVar5 << 8 | (uint)*pbVar6 << 0x18;
            pbVar6 = pbVar6 + 2;
            do {
              if (uVar7 == ((uint)bVar2 << 0x10 | (uint)bVar4 << 8 | (uint)*param_2 << 0x18)) {
                return pbVar6 + -2;
              }
              pbVar1 = pbVar6 + 1;
              pbVar6 = pbVar6 + 1;
              uVar7 = (*pbVar1 | uVar7) << 8;
            } while (*pbVar1 != 0);
          }
          else if (pbVar6[3] != 0) {
            if (param_2[4] != 0) {
              pbVar6 = (byte *)FUN_0043663c(pbVar6,param_2);
              return pbVar6;
            }
            uVar7 = (uint)*pbVar6 << 0x18 | (uint)pbVar6[3] | (uint)bVar3 << 0x10 | (uint)bVar5 << 8
            ;
            pbVar6 = pbVar6 + 3;
            do {
              if (uVar7 == ((uint)*param_2 << 0x18 | (uint)param_2[3] | (uint)bVar2 << 0x10 |
                           (uint)bVar4 << 8)) {
                return pbVar6 + -3;
              }
              pbVar1 = pbVar6 + 1;
              pbVar6 = pbVar6 + 1;
              uVar7 = (uint)*pbVar1 | uVar7 << 8;
            } while (*pbVar1 != 0);
          }
        }
      }
    }
    pbVar6 = (byte *)0x0;
  }
  return pbVar6;
}

// ---- FUN_00436ca4 @ 00436ca4 ----

char * FUN_00436ca4(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  if ((param_1 == 0) && (param_1 = *param_3, param_1 == 0)) {
    pcVar3 = (char *)0x0;
  }
  else {
    iVar1 = FUN_0043e8f8();
    pcVar3 = (char *)(param_1 + iVar1);
    if (*pcVar3 == '\0') {
      *param_3 = 0;
      pcVar3 = (char *)0x0;
    }
    else {
      iVar1 = FUN_004362e8(pcVar3,param_2);
      pcVar2 = pcVar3 + iVar1;
      if (*pcVar2 != '\0') {
        *pcVar2 = '\0';
        *param_3 = (int)(pcVar2 + 1);
        return pcVar3;
      }
      *param_3 = 0;
    }
  }
  return pcVar3;
}

// ---- FUN_00436d68 @ 00436d68 ----
void FUN_00436d68(int *param_1)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  puVar2 = PTR_DAT_00480ab4;
  cVar1 = PTR_DAT_00480ab4[3];
  if (cVar1 != '\0') {
    SYNC(0);
    iVar3 = *param_1;
    if (iVar3 == 0) {
      *param_1 = -0x7fffffff;
      SYNC(0);
      if (cVar1 < '\0') {
        puVar2[3] = 0;
        return;
      }
    }
    else {
      SYNC(0);
      if (cVar1 < '\0') {
        PTR_DAT_00480ab4[3] = 0;
      }
      iVar6 = 10;
      do {
        iVar5 = iVar3 + -0x7fffffff;
        iVar4 = iVar3;
        if (iVar3 < 0) {
          iVar4 = iVar3 + 0x7fffffff;
          iVar5 = iVar3;
        }
        SYNC(0);
        iVar3 = *param_1;
        if (iVar4 == iVar3) {
          *param_1 = iVar5;
          goto LAB_00436ecc;
        }
        SYNC(0);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      SYNC(0);
      iVar3 = *param_1;
      *param_1 = iVar3 + 1;
      SYNC(0);
      iVar3 = iVar3 + 1;
      while( true ) {
        if (iVar3 < 0) {
          syscall(0);
          iVar3 = iVar3 + 0x7fffffff;
        }
        SYNC(0);
        if (iVar3 == *param_1) break;
        SYNC(0);
        iVar3 = *param_1;
      }
      *param_1 = iVar3 + -0x80000000;
LAB_00436ecc:
      SYNC(0);
    }
  }
  return;
}

// ---- FUN_00436f28 @ 00436f28 ----
void FUN_00436f28(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (*param_1 < 0) {
    SYNC(0);
    iVar1 = *param_1;
    *param_1 = iVar1 + 0x7fffffff;
    SYNC(0);
    if (iVar1 != -0x7fffffff) {
      syscall(0);
      iVar1 = 0x108e;
      if (param_4 != 0) {
        iVar1 = -0x108e;
      }
      if (iVar1 == -0x59) {
        syscall(0);
      }
    }
    return;
  }
  return;
}

// ---- FUN_00436fbc @ 00436fbc ----

undefined8
FUN_00436fbc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  syscall(0);
  if (param_5 != 0) {
    if (param_1 < 0) {
      param_1 = -param_1;
    }
    param_1 = -param_1;
  }
  return CONCAT44(param_4,param_1);
}

// ---- FUN_00437020 @ 00437020 ----

void FUN_00437020(void)

{
  FUN_00436fbc();
  return;
}

// ---- FUN_00437038 @ 00437038 ----

void FUN_00437038(void)

{
  FUN_004385e4(PTR_004802a0 + -0x2b24);
  return;
}

// ---- FUN_00437054 @ 00437054 ----

void FUN_00437054(void)

{
  FUN_00438300(PTR_004802a0 + -0x2b24);
  return;
}

// ---- FUN_00437070 @ 00437070 ----

void FUN_00437070(void)

{
  FUN_004384fc(PTR_004802a0 + -0x2b24);
  return;
}

// ---- FUN_0043708c @ 0043708c ----

undefined4 FUN_0043708c(void)

{
  return 0;
}

// ---- FUN_00437094 @ 00437094 ----

undefined4 FUN_00437094(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_00437054();
  *param_1 = *(undefined4 *)PTR_DAT_00480cb8;
  param_1[1] = *(undefined4 *)PTR_DAT_00480cbc;
  FUN_00437070();
  return 0;
}

// ---- FUN_00437114 @ 00437114 ----

undefined4 FUN_00437114(int *param_1,int param_2)

{
  if (param_2 - 0x800U < 0x40000000) {
    param_1[2] = 0;
    *param_1 = param_2;
    return 0;
  }
  return 0x16;
}

// ---- FUN_00437140 @ 00437140 ----

void FUN_00437140(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_00437868();
  return;
}

// ---- FUN_0043715c @ 0043715c ----

void FUN_0043715c(undefined4 *param_1,int param_2)

{
  FUN_00437880();
  if (param_2 != 0) {
    (*(code *)*param_1)(param_1[1]);
    return;
  }
  return;
}

// ---- FUN_004371b8 @ 004371b8 ----

void FUN_004371b8(void)

{
  return;
}

// ---- FUN_004371c0 @ 004371c0 ----

void FUN_004371c0(void)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 in_HW_ULR;
  
  puVar1 = PTR_DAT_00480cc8;
  iVar2 = getHWRegister(in_HW_ULR);
  iVar2 = *(int *)(iVar2 + -0x7060);
  if (iVar2 != *(int *)PTR_DAT_00480cc8) {
    puVar3 = PTR_004802a0 + -11000;
    while( true ) {
      SYNC(0);
      if (*(int *)puVar1 == 0) break;
      SYNC(0);
      FUN_0043ed68(puVar1,puVar3,*(int *)puVar1,0);
    }
    *(int *)puVar1 = iVar2;
    SYNC(0);
    return;
  }
  *(int *)(PTR_004802a0 + -0x2af4) = *(int *)(PTR_004802a0 + -0x2af4) + 1;
  return;
}

// ---- FUN_00437294 @ 00437294 ----
void FUN_00437294(void)

{
  int iVar1;
  int in_a3;
  
  if (*(int *)(PTR_004802a0 + -0x2af4) != 0) {
    *(int *)(PTR_004802a0 + -0x2af4) = *(int *)(PTR_004802a0 + -0x2af4) + -1;
    return;
  }
  SYNC(0);
  *(undefined4 *)PTR_DAT_00480cc8 = 0;
  SYNC(0);
  if (*(int *)(PTR_004802a0 + -11000) != 0) {
    syscall(0);
    iVar1 = 0x108e;
    if (in_a3 != 0) {
      iVar1 = -0x108e;
    }
    if (iVar1 == -0x59) {
      syscall(0);
    }
  }
  return;
}

// ---- FUN_00437328 @ 00437328 ----
void FUN_00437328(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = PTR_004802a0;
  SYNC(0);
  if (*(int *)PTR_DAT_00480cc8 != 0) {
    iVar3 = 0;
    FUN_0043ed68(PTR_DAT_00480cc8,PTR_004802a0 + -11000);
    if (*(int *)(puVar1 + -11000) != 0) {
      syscall(0);
      iVar2 = 0x108e;
      if (iVar3 != 0) {
        iVar2 = -0x108e;
      }
      if (iVar2 == -0x59) {
        syscall(0);
      }
    }
  }
  return;
}

// ---- FUN_004373e0 @ 004373e0 ----
void FUN_004373e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 in_HW_ULR;
  undefined1 auStack_a4 [128];
  undefined4 local_24;
  
  iVar3 = getHWRegister(in_HW_ULR);
  local_24 = *(undefined4 *)PTR_DAT_004802c4;
  iVar6 = iVar3 + -0x7070;
  puVar2 = *(undefined4 **)(iVar3 + -0x7034);
  *(undefined1 *)(iVar3 + -0x7050) = 1;
  *(undefined4 *)(iVar3 + -0x7038) = param_1;
  *(undefined1 *)(iVar3 + -0x704f) = 0;
  while (puVar2 != (undefined4 *)0x0) {
    uVar4 = puVar2[1];
    pcVar8 = (code *)*puVar2;
    *(undefined4 *)(iVar3 + -0x7034) = puVar2[2];
    (*pcVar8)(uVar4);
    puVar2 = *(undefined4 **)(iVar3 + -0x7034);
  }
  FUN_004371b8();
  FUN_0042f738(auStack_a4);
  SYNC(0);
  iVar7 = *(int *)(iVar3 + -0x7058);
  if (iVar7 == 2) {
    *(int *)(iVar3 + -0x7058) = 1;
    SYNC(0);
  }
  else {
    SYNC(0);
    if ((iVar7 == 3) && (*(int *)(iVar3 + -0x704c) != 0)) {
      FUN_00438bd0();
    }
  }
  FUN_00436d68(iVar3 + -0x7014);
  FUN_004371c0();
  if (*(int *)(iVar3 + -0x7068) == iVar6) {
    FUN_00437294();
    FUN_00436f28(iVar3 + -0x7014);
    *(int *)(iVar3 + -0x7058) = iVar7;
    FUN_0042f768(auStack_a4);
    iVar3 = (*(code *)PTR_FUN_00480aec)(0);
  }
  else {
    *(undefined4 *)(iVar3 + -0x7060) = 0;
    FUN_00436f28(iVar3 + -0x7014);
    FUN_00438c4c();
    puVar2 = *(undefined4 **)(iVar3 + -0x702c);
    while ((puVar2 != (undefined4 *)0x0 && (puVar2 != (undefined4 *)(iVar3 + -0x702c)))) {
      param_4 = puVar2[-2];
      *(undefined4 **)(iVar3 + -0x7024) = puVar2;
      *(undefined4 *)(iVar3 + -0x702c) = *puVar2;
      SYNC(0);
      iVar5 = puVar2[-3];
      puVar2[-3] = 0x40000000;
      SYNC(0);
      *(undefined4 *)(iVar3 + -0x7024) = 0;
      if ((iVar5 < 0) || (param_4 != 0)) {
        syscall(0);
        iVar5 = 0x108e;
        if (param_4 != 0) {
          iVar5 = -0x108e;
        }
        if (iVar5 == -0x59) {
          syscall(0);
        }
      }
      puVar2 = *(undefined4 **)(iVar3 + -0x702c);
    }
    FUN_00438c80();
    FUN_004371b8();
    FUN_004371b8();
    puVar1 = PTR_DAT_00480ab4;
    iVar5 = *(int *)(PTR_DAT_00480ab4 + 4);
    *(int *)(PTR_DAT_00480ab4 + 4) = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      puVar1[3] = 0xff;
    }
    iVar5 = *(int *)(iVar3 + -0x706c);
    *(int *)(*(int *)(iVar3 + -0x7068) + 4) = iVar5;
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar3 + -0x7068);
    *(int *)(iVar3 + -0x7068) = iVar6;
    *(int *)(iVar3 + -0x706c) = iVar6;
    if ((iVar7 == 3) && (*(int *)(iVar3 + -0x704c) != 0)) {
      FUN_0042f708(auStack_a4);
      if (*(int *)(iVar3 + -0x7028) == 0) {
        uVar4 = *(undefined4 *)(iVar3 + -0x7048);
      }
      else {
        syscall(0);
        uVar4 = *(undefined4 *)(iVar3 + -0x7048);
      }
      FUN_0043eee0(*(undefined4 *)(iVar3 + -0x704c),uVar4);
    }
    SYNC(0);
    *(undefined4 *)(iVar3 + -0x7058) = 0;
    SYNC(0);
    syscall(0);
    iVar3 = 0x108e;
    if (param_4 != 0) {
      iVar3 = -0x108e;
    }
  }
  if (iVar3 == -0x59) {
    syscall(0);
  }
  do {
    syscall(0);
  } while( true );
}

// ---- FUN_00437868 @ 00437868 ----

void FUN_00437868(int param_1)

{
  int iVar1;
  undefined4 in_HW_ULR;
  
  iVar1 = getHWRegister(in_HW_ULR);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + -0x7034);
  *(int *)(iVar1 + -0x7034) = param_1;
  return;
}

// ---- FUN_00437880 @ 00437880 ----

void FUN_00437880(int param_1)

{
  int iVar1;
  undefined4 in_HW_ULR;
  
  iVar1 = getHWRegister(in_HW_ULR);
  *(undefined4 *)(iVar1 + -0x7034) = *(undefined4 *)(param_1 + 8);
  return;
}

// ---- FUN_00437890 @ 00437890 ----
int FUN_00437890(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 in_HW_ULR;
  int local_d8;
  uint local_d0 [41];
  int local_2c;
  
  puVar2 = PTR_DAT_00480ab4;
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  local_d0[0] = 0;
  local_d0[1] = 0;
  local_d0[2] = 0;
  local_d0[3] = 0;
  local_d0[4] = 0;
  local_d0[5] = 0;
  local_d0[6] = 0;
  local_d0[7] = 0;
  local_d0[8] = 0;
  if (*PTR_DAT_00480ab4 == '\0') {
    iVar4 = 0x59;
    goto LAB_00437ca8;
  }
  iVar6 = getHWRegister(in_HW_ULR);
  if (PTR_DAT_00480ab4[1] == '\0') {
    piVar11 = (int *)FUN_00431c80();
    for (iVar4 = *piVar11; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x38)) {
      if (*(int *)(iVar4 + 0x4c) < 0) {
        *(undefined4 *)(iVar4 + 0x4c) = 0;
      }
    }
    FUN_00431cc0();
    iVar4 = *(int *)PTR_DAT_00480cf0;
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x4c) < 0)) {
      *(undefined4 *)(iVar4 + 0x4c) = 0;
    }
    iVar4 = *(int *)PTR_DAT_00480c3c;
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x4c) < 0)) {
      *(undefined4 *)(iVar4 + 0x4c) = 0;
    }
    iVar4 = *(int *)PTR_PTR_00480c40;
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x4c) < 0)) {
      *(undefined4 *)(iVar4 + 0x4c) = 0;
    }
    local_d0[10] = 3;
    local_d0[9] = 0;
    local_d0[0xb] = 0;
    local_d0[0xc] = 0;
    syscall(0);
    *(undefined **)(iVar6 + -0x7030) = PTR_DAT_00480cf4;
    FUN_004371b8(2,local_d0 + 9,0,0x10);
    puVar2[1] = 1;
  }
  if ((param_2 == (uint *)0x0) || (param_2 == (uint *)0xffffffff)) {
    FUN_00437054();
    local_d0[0] = *(uint *)PTR_DAT_00480cb8;
    local_d0[1] = *(uint *)PTR_DAT_00480cbc;
    iVar4 = *(int *)(puVar2 + 0x10);
    if (local_d0[2] == 0) goto LAB_00437994;
LAB_00437a7c:
    uVar12 = local_d0[0];
    puVar10 = PTR_DAT_00480ce4;
    uVar15 = *(int *)PTR_DAT_00480ce4 + iVar4;
    uVar13 = local_d0[2] & 0xfffffff0;
    iVar5 = local_d0[2] - local_d0[0];
    if ((uVar15 < local_d0[0] >> 3) && (uVar15 < 0x800)) {
      iVar8 = uVar13 - *(int *)PTR_DAT_00480ce4;
      uVar13 = iVar8 - iVar4;
      FUN_00435f28(uVar13,0);
      if (iVar8 == 0) goto LAB_00437ab4;
      uVar15 = 0;
      uVar16 = iVar8 - *(int *)(puVar2 + 0x10);
      iVar9 = 0;
    }
    else {
      uVar12 = *(int *)(puVar2 + 0x1c) + -1 + uVar15 & -*(int *)(puVar2 + 0x1c);
LAB_00437ab4:
      iVar9 = FUN_0042a11c(0,uVar12,3,0x802,0xffffffff);
      if (iVar9 == -1) {
LAB_00437ed8:
        iVar4 = 0xb;
        FUN_00437070();
        goto LAB_00437ca8;
      }
      iVar8 = iVar9 + (uVar12 - *(int *)puVar10);
      uVar16 = iVar8 - *(int *)(puVar2 + 0x10);
      uVar15 = 0;
      local_d8 = iVar9;
      if (uVar13 == 0) goto LAB_00437a34;
    }
  }
  else {
    puVar7 = local_d0;
    puVar3 = param_2;
    do {
      uVar16 = *puVar3;
      uVar15 = puVar3[1];
      uVar13 = puVar3[2];
      uVar12 = puVar3[3];
      puVar3 = puVar3 + 4;
      *puVar7 = uVar16;
      puVar7[1] = uVar15;
      puVar7[2] = uVar13;
      puVar7[3] = uVar12;
      puVar7 = puVar7 + 4;
    } while (puVar3 != param_2 + 8);
    *puVar7 = *puVar3;
    FUN_00437054();
    iVar4 = *(int *)(puVar2 + 0x10);
    if (local_d0[2] != 0) goto LAB_00437a7c;
LAB_00437994:
    puVar10 = PTR_DAT_00480ce4;
    iVar9 = *(int *)(puVar2 + 0x1c);
    uVar15 = (iVar9 + local_d0[1]) - 1 & -iVar9;
    uVar13 = iVar9 + iVar4 + -1 + *(int *)PTR_DAT_00480ce4 + local_d0[0] & -iVar9;
    uVar12 = uVar13 + uVar15;
    if (uVar15 != 0) {
      iVar9 = FUN_0042a11c(0,uVar12,0,0x802,0xffffffff);
      if (iVar9 != -1) {
        iVar4 = FUN_0042a29c(iVar9 + uVar15,uVar13,3);
        if ((iVar4 == 0) || (piVar11 = (int *)FUN_004270d0(), *piVar11 == 0x59)) {
          iVar8 = iVar9 + (uVar12 - *(int *)puVar10);
          local_d8 = iVar9 + uVar15;
          goto LAB_00437a34;
        }
        FUN_0042a2fc(iVar9,uVar12);
      }
      goto LAB_00437ed8;
    }
    iVar9 = FUN_0042a11c(0,uVar12,3,0x802,0xffffffff);
    if (iVar9 == -1) goto LAB_00437ed8;
    iVar8 = iVar9 + (uVar12 - *(int *)puVar10);
    local_d8 = iVar9;
LAB_00437a34:
    uVar16 = iVar8 - *(int *)(puVar2 + 0x10);
    uVar13 = uVar16;
    iVar5 = local_d8;
  }
  local_d8 = iVar5;
  iVar5 = FUN_004398e4(uVar16);
  *(int *)iVar5 = iVar5;
  *(int *)(iVar5 + 0x24) = iVar9;
  *(uint *)(iVar5 + 0x28) = uVar12;
  *(uint *)(iVar5 + 0x2c) = uVar13;
  *(uint *)(iVar5 + 0x30) = uVar13 - local_d8;
  *(uint *)(iVar5 + 0x34) = uVar15;
  *(int *)(iVar5 + 0x40) = iVar8;
  *(undefined **)(iVar5 + 0x58) = puVar2 + 0x20;
  if (local_d0[3] == 0) {
    *(undefined4 *)(iVar5 + 0x18) = 2;
  }
  else {
    *(undefined4 *)(iVar5 + 0x18) = 3;
  }
  *(int *)(iVar5 + 0x44) = iVar5 + 0x44;
  *(undefined4 *)(iVar5 + 0x68) = *(undefined4 *)(iVar6 + -0x7008);
  uVar13 = uVar13 & 0xfffffffc;
  *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar6 + -0x7064);
  iVar8 = uVar13 - 0x1c;
  *(undefined4 *)(uVar13 - 0x1c) = param_3;
  *(undefined4 *)(uVar13 - 0x18) = param_4;
  puVar3 = local_d0 + 9;
  *(uint *)(uVar13 - 0x14) = (uint)(local_d0[4] != 0);
  FUN_0042f738(puVar3);
  FUN_004358a0(uVar13 - 0x10,puVar3,0x10);
  *(uint *)(uVar13 - 0xc) = *(uint *)(uVar13 - 0xc) & 0xfffffffe;
  FUN_004371c0();
  iVar4 = *(int *)(puVar2 + 4);
  *(int *)(puVar2 + 4) = iVar4 + 1;
  if (iVar4 == 0) {
    puVar2[3] = 1;
  }
  if (param_2 == (uint *)0xffffffff) {
    puVar10 = PTR_LAB_00480b2c + 0x7834;
  }
  else {
    puVar10 = PTR_LAB_00480b2c + 0x775c;
  }
  iVar4 = FUN_0043ef00(puVar10,iVar8,0x7d0f00,iVar8,iVar5 + 0x10,iVar5 + 0x7070,PTR_DAT_00480cc8);
  if (iVar4 < 0) {
    iVar4 = 0xb;
LAB_00437cfc:
    iVar6 = *(int *)(puVar2 + 4);
    *(int *)(puVar2 + 4) = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      puVar2[3] = 0;
    }
    FUN_00437294();
    FUN_0042f768(puVar3);
    FUN_00437070();
    if (iVar9 != 0) {
      FUN_0042a2fc(iVar9,uVar12);
    }
  }
  else {
    if (local_d0[4] != 0) {
      syscall(0);
      iVar4 = 0x1040;
      if (iVar8 != 0) {
        iVar4 = -0x1040;
      }
      piVar11 = (int *)(uVar13 - 0x14);
      SYNC(0);
      iVar14 = *piVar11;
      *piVar11 = 3;
      SYNC(0);
      if (iVar14 == 2) {
        syscall(0);
        iVar14 = 0x108e;
        if (iVar8 != 0) {
          iVar14 = -0x108e;
        }
        if (iVar14 == -0x59) {
          syscall(0);
        }
      }
      if ((iVar4 != 0) && (FUN_0043ed68(piVar11,0,3,0), iVar4 < 0)) {
        iVar4 = -iVar4;
        goto LAB_00437cfc;
      }
    }
    iVar4 = *(int *)(iVar6 + -0x7068);
    *(int *)(iVar5 + 4) = iVar6 + -0x7070;
    *(int *)(iVar5 + 8) = iVar4;
    *(int *)(iVar4 + 4) = iVar5;
    iVar4 = 0;
    *(int *)(*(int *)(iVar5 + 4) + 8) = iVar5;
    FUN_00437294();
    FUN_0042f768(puVar3);
    FUN_00437070();
    *param_1 = iVar5;
  }
LAB_00437ca8:
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar4;
}

// ---- FUN_00438028 @ 00438028 ----

undefined4 FUN_00438028(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 local_10;
  int local_c;
  
  puVar2 = PTR_FUN_00480b44;
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  SYNC(0);
  if (*(int *)(param_1 + 0x18) == 2) {
    *(int *)(param_1 + 0x18) = 3;
    SYNC(0);
  }
  else {
    SYNC(0);
    FUN_004385fc(1,&local_10);
    FUN_004382e4(param_1,0);
    (*(code *)puVar2)(local_10,0);
  }
  if (local_c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return 0;
}

// ---- FUN_00438100 @ 00438100 ----

undefined4 FUN_00438100(int param_1,undefined4 *param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined *puVar2;
  undefined1 *in_zero;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_30;
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  FUN_004386b8();
  FUN_004385fc(1,&local_30);
  if (local_30 == 0) {
    FUN_004385fc(0,0);
  }
  iVar5 = *(int *)(param_1 + 0x18);
  if (iVar5 == 0) {
    FUN_004385fc(local_30);
LAB_00438284:
    FUN_00437328(param_1);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x38);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0042a2fc(*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
    }
    uVar4 = 0;
  }
  else {
    do {
      if (2 < iVar5) {
        *in_zero = 0;
        pcVar1 = (code *)trap(0);
        (*pcVar1)();
      }
      iVar3 = FUN_0043ea44(param_1 + 0x18,iVar5,0,param_3,1);
      iVar5 = *(int *)(param_1 + 0x18);
      if (iVar5 == 0) {
        FUN_004385fc(local_30);
        if (iVar3 != 0x91) {
          uVar4 = 0x16;
          if (iVar3 == 0x16) goto LAB_004381ec;
          goto LAB_00438284;
        }
LAB_00438238:
        uVar4 = 0x91;
        goto LAB_004381ec;
      }
      if (iVar3 == 0x91) {
        FUN_004385fc(local_30,0);
        goto LAB_00438238;
      }
    } while (iVar3 != 0x16);
    FUN_004385fc(local_30,0);
    uVar4 = 0x16;
  }
LAB_004381ec:
  if (local_2c != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return uVar4;
}

// ---- FUN_004382e4 @ 004382e4 ----

void FUN_004382e4(undefined4 param_1,undefined4 param_2)

{
  FUN_00438100(param_1,param_2,0);
  return;
}

// ---- FUN_00438300 @ 00438300 ----

void FUN_00438300(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  iVar1 = FUN_00438484();
  if (iVar1 == 0x10) {
    iVar1 = 100;
    do {
      if ((*param_1 == 0) || (param_1[1] != 0)) break;
      SYNC(0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    do {
      do {
        iVar1 = FUN_00438484(param_1);
        if (iVar1 != 0x10) {
          return;
        }
        uVar2 = *param_1;
      } while ((uVar2 == 0) || (puVar3 = param_1 + 1, (uVar2 & 0x7fffffff) != 0x7fffffff));
      SYNC(0);
      *puVar3 = *puVar3 + 1;
      SYNC(0);
      SYNC(0);
      if (uVar2 == *param_1) {
        *param_1 = 0xffffffff;
      }
      SYNC(0);
      uVar2 = FUN_0043eca4(param_1,0xffffffff,0,0,param_1[2] ^ 0x80);
      SYNC(0);
      *puVar3 = *puVar3 - 1;
      SYNC(0);
    } while ((uVar2 & 0xfffffffb) == 0);
  }
  return;
}

// ---- FUN_00438484 @ 00438484 ----

undefined4 FUN_00438484(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  while( true ) {
    if ((uVar1 & 0x7fffffff) == 0x7fffffff) {
      return 0x10;
    }
    if ((uVar1 & 0x7fffffff) == 0x7ffffffe) break;
    SYNC(0);
    if (uVar1 == *param_1) {
      *param_1 = uVar1 + 1;
      SYNC(0);
      return 0;
    }
    SYNC(0);
    uVar1 = *param_1;
  }
  return 0xb;
}

// ---- FUN_004384fc @ 004384fc ----
undefined4 FUN_004384fc(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *param_1;
  uVar2 = uVar1 & 0x7fffffff;
  uVar4 = param_1[1];
  if (uVar2 == 0x7fffffff) goto LAB_00438568;
  do {
    uVar3 = 0;
    if (uVar2 != 1) {
      uVar3 = uVar1 - 1;
    }
    while( true ) {
      SYNC(0);
      if (uVar1 == *param_1) {
        *param_1 = uVar3;
        SYNC(0);
        if ((uVar3 == 0) && ((uVar4 != 0 || ((int)uVar1 < 0)))) {
          syscall(0);
        }
        return 0;
      }
      SYNC(0);
      uVar1 = *param_1;
      uVar4 = param_1[1];
      uVar2 = uVar1 & 0x7fffffff;
      if (uVar2 != 0x7fffffff) break;
LAB_00438568:
      uVar3 = 0;
    }
  } while( true );
}

// ---- FUN_004385e4 @ 004385e4 ----

void FUN_004385e4(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  iVar1 = FUN_0043f0f0();
  if (iVar1 == 0x10) {
    iVar1 = 100;
    do {
      if ((*param_1 == 0) || (param_1[1] != 0)) break;
      SYNC(0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    do {
      do {
        iVar1 = FUN_0043f0f0(param_1);
        if (iVar1 != 0x10) {
          return;
        }
        uVar2 = *param_1;
      } while (uVar2 == 0);
      puVar3 = param_1 + 1;
      SYNC(0);
      *puVar3 = *puVar3 + 1;
      SYNC(0);
      SYNC(0);
      if (uVar2 == *param_1) {
        *param_1 = uVar2 | 0x80000000;
      }
      SYNC(0);
      uVar2 = FUN_0043eca4(param_1,uVar2 | 0x80000000,0,0,param_1[2] ^ 0x80);
      SYNC(0);
      *puVar3 = *puVar3 - 1;
      SYNC(0);
    } while ((uVar2 & 0xfffffffb) == 0);
  }
  return;
}

// ---- FUN_004385fc @ 004385fc ----

undefined4 FUN_004385fc(uint param_1,uint *param_2)

{
  int iVar1;
  undefined4 in_HW_ULR;
  
  if (param_1 < 3) {
    iVar1 = getHWRegister(in_HW_ULR);
    if (param_2 != (uint *)0x0) {
      *param_2 = (uint)*(byte *)(iVar1 + -0x7050);
    }
    *(char *)(iVar1 + -0x7050) = (char)param_1;
    return 0;
  }
  return 0x16;
}

// ---- FUN_00438634 @ 00438634 ----
undefined4 FUN_00438634(int param_1,int param_2)

{
  if ((param_2 != 0) && (2 < param_1 - 1U)) {
    return 0x16;
  }
  syscall(0);
  return 0x1063;
}

// ---- FUN_004386b8 @ 004386b8 ----

void FUN_004386b8(void)

{
  return;
}

// ---- FUN_004386d0 @ 004386d0 ----

void FUN_004386d0(void)

{
  return;
}

// ---- FUN_004386d8 @ 004386d8 ----

void FUN_004386d8(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_HW_ULR;
  
  iVar3 = getHWRegister(in_HW_ULR);
  if (*(int *)(iVar3 + -0x7060) != *(int *)(PTR_004802a0 + -0x2ab8)) {
    return;
  }
  puVar2 = (undefined4 *)FUN_004270d0();
  puVar1 = PTR_004802a0;
  uVar4 = *puVar2;
  FUN_0043f190(PTR_004802a0 + -0x2ae0);
  FUN_0043f2bc(PTR_004802a0 + -0x2ad0);
  (**(code **)(PTR_004802a0 + -0x2abc))(*(undefined4 *)(PTR_004802a0 + -0x2ac0));
  FUN_0043f190(puVar1 + -0x2ae0);
  FUN_0043f2bc(PTR_004802a0 + -0x2af0);
  FUN_0043f190(puVar1 + -0x2ae0);
  *puVar2 = uVar4;
  return;
}

// ---- FUN_004387c4 @ 004387c4 ----
void FUN_004387c4(code *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  undefined4 in_HW_ULR;
  code *local_160;
  undefined4 local_13c;
  undefined1 auStack_138 [128];
  undefined *local_b8;
  undefined1 auStack_b4 [128];
  undefined4 local_34;
  int local_2c;
  
  puVar6 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  FUN_00435f28(auStack_b4,0,0x88);
  local_b8 = PTR_LAB_004802f4 + -0x7928;
  local_34 = 0x18000000;
  iVar9 = getHWRegister(in_HW_ULR);
  FUN_0042f738(auStack_138);
  FUN_004371c0();
  FUN_0042f708(0);
  FUN_004385fc(1,&local_13c);
  puVar1 = PTR_004802a0;
  FUN_0043f130(PTR_004802a0 + -0x2ad0,0,0);
  puVar2 = PTR_004802a0;
  FUN_0043f130(PTR_004802a0 + -0x2ae0,0,0);
  puVar3 = PTR_004802a0;
  FUN_0043f130(PTR_004802a0 + -0x2af0,0,0);
  puVar4 = PTR_004802a0;
  if (*(int *)(PTR_DAT_00480ab4 + 4) != 0) {
    iVar8 = 0x107e;
    syscall(0);
    if (param_4 != 0) {
      iVar8 = -0x107e;
    }
    if (*(int *)(iVar9 + -0x7060) == iVar8) {
      *(code **)(PTR_004802a0 + -0x2abc) = param_1;
      *(undefined4 *)(PTR_004802a0 + -0x2ac0) = param_2;
      FUN_00435f28(auStack_b4,0xffffffff,0x80);
      puVar7 = PTR_FUN_00480c00;
      FUN_0042f8a8(0x22,&local_b8,0);
      puVar5 = PTR_004802a0;
      if (iVar9 + -0x7070 == *(int *)(iVar9 + -0x7068)) {
        *(undefined4 *)(PTR_004802a0 + -0x2ab8) = 0;
        local_160 = param_1;
      }
      else {
        *(undefined4 *)(PTR_004802a0 + -0x2ab8) = *(undefined4 *)(*(int *)(iVar9 + -0x7068) + 0x10);
        syscall(0);
        *(undefined4 *)(puVar5 + -0x2ab8) = 0;
        local_160 = (code *)(PTR_LAB_004802f4 + -0x7930);
        *(code **)(puVar4 + -0x2abc) = local_160;
      }
      local_b8 = (undefined *)0x1;
      (*(code *)puVar7)(0x22,&local_b8,0);
      (*local_160)(param_2);
      goto LAB_00438908;
    }
  }
  (*param_1)(param_2);
LAB_00438908:
  FUN_0043f128(puVar2 + -0x2ae0);
  FUN_0043f128(puVar1 + -0x2ad0);
  FUN_0043f128(puVar3 + -0x2af0);
  FUN_004385fc(local_13c,0);
  FUN_00437294();
  FUN_0042f768(auStack_138);
  if (local_2c != *(int *)puVar6) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_00438bd0 @ 00438bd0 ----

void FUN_00438bd0(void)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  
  puVar1 = PTR_004802a0;
  iVar2 = *(int *)(PTR_004802a0 + -0x2ab4);
  if (iVar2 != 0) {
    puVar3 = PTR_004802a0 + -0x2ab0;
    do {
      FUN_0043ed68(puVar1 + -0x2ab4,puVar3,iVar2,1);
      iVar2 = *(int *)(puVar1 + -0x2ab4);
    } while (iVar2 != 0);
  }
  return;
}

// ---- FUN_00438c4c @ 00438c4c ----

void FUN_00438c4c(void)

{
  SYNC(0);
  *(int *)(PTR_004802a0 + -0x2ab4) = *(int *)(PTR_004802a0 + -0x2ab4) + 1;
  SYNC(0);
  return;
}

// ---- FUN_00438c80 @ 00438c80 ----
void FUN_00438c80(void)

{
  undefined *puVar1;
  int iVar2;
  int in_a3;
  
  puVar1 = PTR_004802a0;
  SYNC(0);
  iVar2 = *(int *)(PTR_004802a0 + -0x2ab4);
  *(int *)(PTR_004802a0 + -0x2ab4) = iVar2 + -1;
  SYNC(0);
  if ((iVar2 == 1) && (*(int *)(puVar1 + -0x2ab0) != 0)) {
    syscall(0);
    iVar2 = 0x108e;
    if (in_a3 != 0) {
      iVar2 = -0x108e;
    }
    if (iVar2 == -0x59) {
      syscall(0);
    }
  }
  return;
}

// ---- FUN_00438d14 @ 00438d14 ----

undefined4 FUN_00438d14(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;
  int iVar4;
  
  puVar2 = PTR_FUN_00480d24;
  puVar1 = PTR_s_lt_target_004802b4;
  UNRECOVERED_JUMPTABLE =
       (code *)FUN_0043a904(PTR_s_lt_target_004802b4 + 0x18b4,PTR_s_lt_target_004802b4 + 0x189c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    iVar4 = (*(code *)puVar2)(puVar1 + 0x18b4,PTR_s_lt_target_004802b4 + 0x18c0);
    if (iVar4 == 0) {
      UNRECOVERED_JUMPTABLE = (code *)0x0;
    }
    else {
      SYNC(0);
      if (*(int *)(PTR_004802a0 + -0x2aac) == 0) {
        *(int *)(PTR_004802a0 + -0x2aac) = iVar4;
      }
      SYNC(0);
      UNRECOVERED_JUMPTABLE = (code *)(PTR_LAB_004802f4 + -0x71c8);
    }
  }
  SYNC(0);
  if (PTR_LAB_004802f4 + -0x72ec == *(undefined **)(PTR_DAT_00480358 + 0x270)) {
    *(code **)(PTR_DAT_00480358 + 0x270) = UNRECOVERED_JUMPTABLE;
  }
  SYNC(0);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
    return uVar3;
  }
  return 0xffffffa7;
}

// ---- FUN_00438e38 @ 00438e38 ----

int FUN_00438e38(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  int iVar2;
  int local_1c;
  int local_18;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar2 = (**(code **)(PTR_004802a0 + -0x2aac))(param_1,&local_1c);
  if (iVar2 == 0) {
    if (local_1c < 0) {
      SYNC(0);
      if (PTR_LAB_004802f4 + -0x71c8 == *(undefined **)(PTR_DAT_00480358 + 0x270)) {
        *(undefined4 *)(PTR_DAT_00480358 + 0x270) = 0;
      }
      SYNC(0);
      iVar2 = -0x59;
    }
    else {
      *param_2 = local_1c;
      param_2[1] = local_1c >> 0x1f;
      param_2[2] = local_18;
    }
  }
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar2;
}

// ---- FUN_00438f04 @ 00438f04 ----
undefined4 FUN_00438f04(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_a3;
  undefined1 local_1c [8];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  if (*(code **)(PTR_DAT_00480358 + 0x270) == (code *)0x0) {
LAB_00438f68:
    syscall(0);
    iVar2 = 0x1133;
    if (in_a3 != 0) {
      iVar2 = -0x1133;
    }
    if (iVar2 != -0x59) {
      if (local_14 == *(int *)puVar1) {
LAB_00438fa4:
        uVar3 = FUN_004274a8();
        return uVar3;
      }
      goto LAB_0043907c;
    }
    syscall(0);
    if (in_a3 == 0) {
      uVar3 = 0x10a7;
    }
    else {
      uVar3 = 0xffffef59;
    }
    uVar3 = FUN_004274a8(uVar3,local_1c);
  }
  else {
    iVar2 = (**(code **)(PTR_DAT_00480358 + 0x270))();
    if (iVar2 != 0) {
      if (iVar2 == -0x16) {
        iVar2 = -0x16;
        if (local_14 == *(int *)puVar1) goto LAB_00438fa4;
        goto LAB_0043907c;
      }
      goto LAB_00438f68;
    }
    uVar3 = 0;
  }
  iVar2 = local_14;
  if (local_14 == *(int *)puVar1) {
    return uVar3;
  }
LAB_0043907c:
  FUN_00426fe0(iVar2);
}

// ---- FUN_004390bc @ 004390bc ----

void FUN_004390bc(undefined4 *param_1)

{
  undefined *puVar1;
  undefined4 local_28;
  undefined4 local_24;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  FUN_00438f04(0,&local_28);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = local_28;
    param_1[1] = local_24;
  }
  if (local_14 == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_00439144 @ 00439144 ----
void FUN_00439144(void)

{
  undefined4 uVar1;
  int in_a3;
  
  FUN_00439ca0();
  syscall(0);
  uVar1 = 0xfc1;
  if (in_a3 != 0) {
    uVar1 = 0xfffff03f;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_00439168 @ 00439168 ----
void FUN_00439168(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0xfc1;
  if (in_a3 != 0) {
    uVar1 = 0xfffff03f;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_004391a4 @ 004391a4 ----
void FUN_004391a4(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0xfac;
  if (in_a3 != 0) {
    uVar1 = 0xfffff054;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_004391e0 @ 004391e0 ----

void FUN_004391e0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00430a94();
  iVar2 = FUN_00437020(0xfa6,uVar1,0,0,0,0,0);
  if (iVar2 == -4) {
    iVar2 = 0;
  }
  FUN_004274a8(iVar2);
  return;
}

// ---- FUN_00439250 @ 00439250 ----
void FUN_00439250(void)

{
  int iVar1;
  int in_a3;
  
  do {
    syscall(0);
    iVar1 = 0xfdf;
    if (in_a3 != 0) {
      iVar1 = -0xfdf;
    }
  } while (iVar1 == -0x10);
  FUN_004274a8(iVar1);
  return;
}

// ---- FUN_004392a8 @ 004392a8 ----
void FUN_004392a8(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0x1074;
  if (in_a3 != 0) {
    uVar1 = 0xffffef8c;
  }
  FUN_004274a8(uVar1,0);
  return;
}

// ---- FUN_004392e8 @ 004392e8 ----
void FUN_004392e8(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0x1024;
  if (in_a3 != 0) {
    uVar1 = 0xffffefdc;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_00439324 @ 00439324 ----
undefined4 FUN_00439324(void)

{
  undefined4 uVar1;
  int in_a3;
  
  uVar1 = 0x1024;
  syscall(0);
  if (in_a3 != 0) {
    uVar1 = 0xffffefdc;
  }
  return uVar1;
}

// ---- FUN_00439358 @ 00439358 ----
undefined4 FUN_00439358(void)

{
  undefined4 uVar1;
  int in_a3;
  
  uVar1 = 0xfb4;
  syscall(0);
  if (in_a3 != 0) {
    uVar1 = 0xfffff04c;
  }
  return uVar1;
}

// ---- FUN_00439388 @ 00439388 ----
undefined4 FUN_00439388(void)

{
  undefined4 uVar1;
  int in_a3;
  
  uVar1 = 0xfe0;
  syscall(0);
  if (in_a3 != 0) {
    uVar1 = 0xfffff020;
  }
  return uVar1;
}

// ---- FUN_004393b8 @ 004393b8 ----
undefined8 FUN_004393b8(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_a3;
  undefined1 auStackX_0 [16];
  undefined4 local_18;
  undefined4 local_14;
  
  puVar1 = PTR_DAT_004802c4;
  iVar3 = *(int *)PTR_DAT_004802c4;
  syscall(0);
  uVar4 = 0x102c;
  if (auStackX_0 != (undefined1 *)0x18) {
    uVar4 = 0xffffefd4;
  }
  iVar2 = FUN_004274a8(uVar4,in_a3);
  if (iVar2 != 0) {
    local_18 = 0xffffffff;
    local_14 = 0xffffffff;
  }
  if (iVar3 == *(int *)puVar1) {
    return CONCAT44(local_14,local_18);
  }
  FUN_00426fe0();
}

// ---- FUN_00439474 @ 00439474 ----

void FUN_00439474(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00437020(0xfa3,param_1,param_2,param_3,0,0,0);
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_004394c8 @ 004394c8 ----
void FUN_004394c8(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_10 [4];
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  if (param_3 == 0) {
    param_3 = 1;
    param_2 = auStack_10;
  }
  syscall(0);
  iVar2 = 0xff5;
  if (param_4 != 0) {
    iVar2 = -0xff5;
  }
  if ((param_2 == auStack_10) && (0 < iVar2)) {
    iVar2 = 0;
  }
  FUN_004274a8(iVar2,param_2,param_3);
  if (local_c == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_00439570 @ 00439570 ----
void FUN_00439570(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0xfd9;
  if (in_a3 != 0) {
    uVar1 = 0xfffff027;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_004395ac @ 004395ac ----
void FUN_004395ac(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0xfe2;
  if (in_a3 != 0) {
    uVar1 = 0xfffff01e;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_004395e8 @ 004395e8 ----

int FUN_004395e8(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int local_20 [5];
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[1] = 0;
  local_20[0] = param_1;
  iVar2 = FUN_0043f2d4(local_20);
  if (iVar2 != 0) {
    iVar2 = local_20[0];
  }
  if (local_c == *(int *)puVar1) {
    return iVar2;
  }
  FUN_00426fe0();
}

// ---- FUN_0043966c @ 0043966c ----
void FUN_0043966c(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0xff3;
  if (in_a3 != 0) {
    uVar1 = 0xfffff00d;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_004396a8 @ 004396a8 ----
void FUN_004396a8(void)

{
  undefined4 uVar1;
  int in_a3;
  
  syscall(0);
  uVar1 = 0xfaa;
  if (in_a3 != 0) {
    uVar1 = 0xfffff056;
  }
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_004396e4 @ 004396e4 ----

void FUN_004396e4(uint param_1)

{
  undefined *puVar1;
  uint local_20 [3];
  undefined4 local_14;
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_20[0] = param_1 / 1000000;
  local_20[2] = (param_1 % 1000000) * 1000;
  local_c = *(int *)PTR_DAT_004802c4;
  local_14 = 0;
  local_20[1] = 0;
  FUN_0043f2d4(local_20);
  if (local_c == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_00439788 @ 00439788 ----

void FUN_00439788(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00437020(0xfa4,param_1,param_2,param_3,0,0,0);
  FUN_004274a8(uVar1);
  return;
}

// ---- FUN_004397dc @ 004397dc ----

bool FUN_004397dc(uint param_1)

{
  if (0x19 < (param_1 | 0x20) - 0x61) {
    return param_1 - 0x30 < 10;
  }
  return true;
}

// ---- FUN_00439800 @ 00439800 ----

uint FUN_00439800(uint param_1)

{
  if (0x19 < param_1 - 0x41) {
    return param_1;
  }
  return param_1 | 0x20;
}

// ---- FUN_00439820 @ 00439820 ----
undefined4 FUN_00439820(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  *(int *)param_1 = param_1;
  iVar2 = FUN_0043ea14(param_1 + 0x7070);
  puVar1 = PTR_DAT_00480ab4;
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (iVar2 == 0) {
      *PTR_DAT_00480ab4 = 1;
    }
    *(undefined4 *)(param_1 + 0x18) = 2;
    uVar3 = 0x109c;
    syscall(0);
    if (param_4 != 0) {
      uVar3 = 0xffffef64;
    }
    uVar4 = *(undefined4 *)PTR_DAT_00480ad0;
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    *(undefined **)(param_1 + 0x58) = puVar1 + 0x20;
    *(int *)(param_1 + 0x44) = param_1 + 0x44;
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    *(int *)(param_1 + 4) = param_1;
    *(int *)(param_1 + 8) = param_1;
    uVar3 = 0;
  }
  return uVar3;
}

// ---- FUN_004398e4 @ 004398e4 ----

int FUN_004398e4(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar1 = PTR_DAT_00480ab4;
  uVar2 = *(uint *)(PTR_DAT_00480ab4 + 0x18);
  piVar3 = *(int **)(PTR_DAT_00480ab4 + 0xc);
  puVar5 = (uint *)(param_1 + ~uVar2 * 4 + *(int *)(PTR_DAT_00480ab4 + 0x10));
  param_1 = param_1 + (*(int *)(PTR_DAT_00480ab4 + 0x14) - 1U & -param_1 - 0x70U);
  if (piVar3 != (int *)0x0) {
    puVar4 = puVar5;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = param_1 + 0x70 + piVar3[5] + 0x8000;
      FUN_004358a0(param_1 + 0x70 + piVar3[5],piVar3[1],piVar3[2]);
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    uVar2 = *(uint *)(puVar1 + 0x18);
  }
  *puVar5 = uVar2;
  *(uint **)(param_1 + 0x6c) = puVar5;
  return param_1;
}

// ---- FUN_004399d0 @ 004399d0 ----
void FUN_004399d0(int param_1)

{
  code *pcVar1;
  undefined1 *in_zero;
  undefined4 uVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined *puVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  
  puVar6 = PTR_DAT_00480cb8;
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 != 0) {
    piVar14 = *(int **)(param_1 + 0xc);
    iVar13 = *(int *)(param_1 + 0x10);
    iVar9 = 0;
    piVar3 = piVar14;
    piVar16 = (int *)0x0;
    do {
      while (iVar5 = *piVar3, piVar15 = piVar16, iVar5 != 6) {
        if (((iVar5 != 2) && (piVar15 = piVar3, iVar5 != 7)) &&
           (piVar15 = piVar16, iVar5 == 0x6474e551)) {
          uVar10 = piVar3[5];
          if (*(uint *)puVar6 < uVar10) {
            if (0x800000 < uVar10) {
              uVar10 = 0x800000;
            }
            *(uint *)puVar6 = uVar10;
          }
        }
        iVar7 = iVar7 + -1;
        piVar3 = (int *)((int)piVar3 + iVar13);
        piVar16 = piVar15;
        if (iVar7 == 0) goto LAB_00439a70;
      }
      iVar7 = iVar7 + -1;
      iVar9 = (int)piVar14 - piVar3[2];
      piVar3 = (int *)((int)piVar3 + iVar13);
    } while (iVar7 != 0);
LAB_00439a70:
    puVar12 = PTR_DAT_00480ab4;
    puVar6 = PTR_004802a0;
    if (piVar15 != (int *)0x0) {
      puVar4 = PTR_004802a0 + -0x2aa4;
      uVar11 = piVar15[7];
      uVar10 = iVar9 + piVar15[2];
      *(int *)(PTR_004802a0 + -0x2a9c) = piVar15[4];
      iVar7 = piVar15[5];
      *(uint *)(puVar6 + -0x2aa0) = uVar10;
      *(uint *)(puVar6 + -0x2a94) = uVar11;
      *(undefined4 *)(puVar12 + 0x18) = 1;
      *(undefined **)(puVar12 + 0xc) = puVar4;
      goto LAB_00439aac;
    }
  }
  puVar4 = PTR_004802a0 + -0x2aa4;
  iVar7 = *(int *)(PTR_004802a0 + -0x2a98);
  uVar10 = *(uint *)(PTR_004802a0 + -0x2aa0);
  uVar11 = *(uint *)(PTR_004802a0 + -0x2a94);
  puVar12 = PTR_DAT_00480ab4;
LAB_00439aac:
  iVar7 = (-(iVar7 + uVar10) & uVar11 - 1) + iVar7;
  uVar10 = uVar11 - 1 & uVar10;
  uVar8 = uVar11 < 4;
  *(int *)(puVar4 + 0xc) = iVar7;
  *(uint *)(puVar4 + 0x14) = uVar10;
  if ((bool)uVar8) {
    uVar8 = 4;
    *(undefined4 *)(puVar4 + 0x10) = 4;
    uVar10 = iVar7 + uVar10 + 0x7f & 0xfffffffc;
    *(undefined4 *)(puVar12 + 0x14) = 4;
    *(uint *)(puVar12 + 0x10) = uVar10;
  }
  else {
    uVar10 = iVar7 + uVar10 + uVar11 + 0x7b & 0xfffffffc;
    *(uint *)(puVar12 + 0x14) = uVar11;
    *(uint *)(puVar12 + 0x10) = uVar10;
  }
  if (uVar10 < 0xb5) {
    puVar6 = PTR_004802a0 + -0x2a8c;
  }
  else {
    uVar8 = 3;
    syscall(0);
    puVar6 = (undefined *)0xffffef8e;
  }
  uVar2 = FUN_004398e4(puVar6,uVar10,uVar8);
  iVar7 = FUN_00439820(uVar2);
  if (iVar7 == -1) {
    *in_zero = 0;
    pcVar1 = (code *)trap(0);
    (*pcVar1)();
  }
  return;
}

// ---- FUN_00439c84 @ 00439c84 ----

void FUN_00439c84(uint param_1)

{
  int iVar1;
  undefined4 in_HW_ULR;
  
  iVar1 = getHWRegister(in_HW_ULR);
  iVar1 = *(int *)(iVar1 + -0x7018);
  if (param_1 != 0x6d) {
    if (param_1 == 0x46d) {
      FUN_0043acdc(*(int *)(PTR_LAB_00480d38 + 0x466a8) + 0x4794,*(undefined4 *)(iVar1 + 0x14));
      return;
    }
    if (param_1 < 0xa7) {
      FUN_0043acdc(*(int *)(PTR_LAB_00480d38 + 0x466a8) + 0x408c +
                   (uint)*(ushort *)(param_1 * 2 + *(int *)(PTR_LAB_00480d38 + 0x466a8) + 0x3f3c),
                   *(undefined4 *)(iVar1 + 0x14));
      return;
    }
  }
  FUN_0043acdc(*(int *)(PTR_LAB_00480d38 + 0x466a8) + 0x408c,*(undefined4 *)(iVar1 + 0x14));
  return;
}

// ---- FUN_00439ca0 @ 00439ca0 ----

void FUN_00439ca0(void)

{
  syscall(0);
  do {
    syscall(0);
  } while( true );
}

// ---- FUN_00439cc0 @ 00439cc0 ----

undefined8
FUN_00439cc0(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined *puVar17;
  uint uVar18;
  
  if ((0x24 < param_2) || (param_2 == 1)) {
LAB_00439e40:
    puVar5 = (undefined4 *)FUN_004270d0();
    *puVar5 = 0x16;
    goto LAB_00439e58;
  }
  do {
    pbVar6 = *(byte **)(param_1 + 4);
    if (pbVar6 == *(byte **)(param_1 + 0x68)) {
      uVar3 = FUN_0043a768(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      uVar3 = (uint)*pbVar6;
    }
  } while ((uVar3 == 0x20) || (uVar3 - 9 < 5));
  if ((uVar3 == 0x2b) || (uVar18 = 0, uVar3 == 0x2d)) {
    pbVar6 = *(byte **)(param_1 + 4);
    uVar18 = -(uint)(uVar3 == 0x2d);
    if (pbVar6 == *(byte **)(param_1 + 0x68)) {
      uVar3 = FUN_0043a768(param_1);
      goto LAB_00439d58;
    }
    *(byte **)(param_1 + 4) = pbVar6 + 1;
    uVar3 = (uint)*pbVar6;
    if (param_2 == 0) goto LAB_00439d60;
LAB_00439eb0:
    if (param_2 != 0x10) {
      puVar17 = PTR_s_lt_target_004802b4 + 0x4851;
      uVar8 = (uint)(byte)puVar17[uVar3];
      if (param_2 <= uVar8) {
LAB_00439e14:
        if (-1 < *(int *)(param_1 + 0x74)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        FUN_0043a704(param_1);
        goto LAB_00439e40;
      }
      if (param_2 != 10) {
        uVar16 = 0;
        if ((param_2 - 1 & param_2) != 0) {
          do {
            pbVar6 = *(byte **)(param_1 + 4);
            uVar16 = param_2 * uVar16 + uVar8;
            if (pbVar6 == *(byte **)(param_1 + 0x68)) {
              uVar3 = FUN_0043a768(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar6 + 1;
              uVar3 = (uint)*pbVar6;
            }
            uVar8 = (uint)(byte)puVar17[uVar3];
            if (param_2 <= uVar8) goto LAB_0043a5d8;
          } while (uVar16 < 0x71c71c7);
          uVar12 = 0;
          uVar10 = uVar16;
          do {
            uVar13 = (uint)((ulonglong)param_2 * (ulonglong)uVar10);
            uVar16 = (uint)((ulonglong)param_2 * (ulonglong)uVar10 >> 0x20);
            if ((uVar12 != 0) &&
               (uVar7 = uVar12,
               (int)((ulonglong)param_2 * (ulonglong)uVar12 + (ulonglong)uVar16 >> 0x20) != 0))
            goto LAB_0043a0c8;
            iVar4 = uVar12 * param_2 + uVar16;
            uVar16 = uVar8 + uVar13;
            if ((iVar4 == -1) && (~uVar8 < uVar13)) {
              pbVar6 = puVar17 + uVar3;
              goto LAB_0043a0cc;
            }
            pbVar6 = *(byte **)(param_1 + 4);
            uVar12 = (uint)(uVar16 < uVar13) + iVar4;
            if (pbVar6 == *(byte **)(param_1 + 0x68)) {
              uVar3 = FUN_0043a768(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar6 + 1;
              uVar3 = (uint)*pbVar6;
            }
            uVar8 = (uint)(byte)puVar17[uVar3];
            uVar10 = uVar16;
          } while (uVar8 < param_2);
          goto LAB_0043a18c;
        }
        uVar13 = (uint)(char)PTR_s_lt_target_004802b4[(param_2 * 0x17 >> 5 & 7) + 0x4840];
        goto LAB_00439fa8;
      }
LAB_00439d84:
      if (uVar3 - 0x30 < 10) {
        uVar16 = 0;
        do {
          pbVar6 = *(byte **)(param_1 + 4);
          uVar16 = (uVar16 * 10 + uVar3) - 0x30;
          if (pbVar6 == *(byte **)(param_1 + 0x68)) {
            uVar3 = FUN_0043a768(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar6 + 1;
            uVar3 = (uint)*pbVar6;
          }
          uVar8 = uVar3 - 0x30;
          if (9 < uVar8) {
            uVar12 = 0;
            goto LAB_0043a18c;
          }
        } while (uVar16 < 0x19999999);
        uVar13 = 0;
        uVar10 = uVar16;
        while( true ) {
          uVar9 = uVar10 * 10;
          uVar7 = ((uint)(uVar10 * 5 < uVar10 * 4) + (uVar10 >> 0x1e) + uVar13 * 5) * 2 -
                  ((int)(uVar10 * 5) >> 0x1f);
          uVar16 = uVar9 + uVar8;
          uVar15 = ~((int)uVar8 >> 0x1f);
          uVar12 = (uint)(uVar16 < uVar9) + uVar7 + ((int)uVar8 >> 0x1f);
          if ((uVar15 < uVar7) || ((uVar7 == uVar15 && (~uVar8 < uVar9)))) break;
          pbVar6 = *(byte **)(param_1 + 4);
          if (pbVar6 == *(byte **)(param_1 + 0x68)) {
            uVar3 = FUN_0043a768(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar6 + 1;
            uVar3 = (uint)*pbVar6;
          }
          uVar8 = uVar3 - 0x30;
          if (9 < uVar8) goto LAB_0043a18c;
          uVar13 = uVar12;
          uVar10 = uVar16;
          if ((0x19999999 < uVar12) || ((uVar12 == 0x19999999 && (0x99999999 < uVar16)))) break;
        }
        param_2 = 10;
        bVar2 = puVar17[uVar3];
        uVar12 = uVar13;
        goto LAB_0043a0d0;
      }
LAB_0043a3c4:
      uVar16 = 0;
      uVar12 = 0;
      goto LAB_0043a18c;
    }
    puVar17 = PTR_s_lt_target_004802b4 + 0x4851;
    if (uVar3 == 0x30) goto LAB_00439f58;
    uVar8 = (uint)(byte)puVar17[uVar3];
    uVar13 = 4;
    if (0xf < uVar8) goto LAB_00439e14;
  }
  else {
LAB_00439d58:
    if (param_2 != 0) goto LAB_00439eb0;
LAB_00439d60:
    if (uVar3 != 0x30) {
      puVar17 = PTR_s_lt_target_004802b4 + 0x4851;
      if ((byte)puVar17[uVar3] < 10) goto LAB_00439d84;
      goto LAB_00439e14;
    }
LAB_00439f58:
    pbVar6 = *(byte **)(param_1 + 4);
    if (pbVar6 == *(byte **)(param_1 + 0x68)) {
      uVar3 = FUN_0043a768(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      uVar3 = (uint)*pbVar6;
    }
    if ((uVar3 | 0x20) == 0x78) {
      pbVar6 = *(byte **)(param_1 + 4);
      if (pbVar6 == *(byte **)(param_1 + 0x68)) {
        uVar3 = FUN_0043a768(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar6 + 1;
        uVar3 = (uint)*pbVar6;
      }
      puVar17 = PTR_s_lt_target_004802b4 + 0x4851;
      uVar8 = (uint)(byte)puVar17[uVar3];
      uVar13 = 4;
      if (0xf < uVar8) {
        if (*(int *)(param_1 + 0x74) < 0) {
          if (param_3 == 0) {
LAB_0043a5bc:
            FUN_0043a704(param_1,uVar8,0,0);
          }
        }
        else {
          if (param_3 == 0) {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
            goto LAB_0043a5bc;
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -2;
        }
LAB_00439e58:
        param_5 = 0;
        param_6 = 0;
        goto LAB_00439e5c;
      }
      param_2 = 0x10;
    }
    else {
      puVar17 = PTR_s_lt_target_004802b4 + 0x4851;
      uVar8 = (uint)(byte)puVar17[uVar3];
      if (param_2 == 0) {
        uVar13 = 3;
        param_2 = 8;
      }
      else {
        uVar13 = 4;
        param_2 = 0x10;
      }
      if (param_2 <= uVar8) goto LAB_0043a3c4;
    }
  }
LAB_00439fa8:
  uVar16 = 0;
  do {
    pbVar6 = *(byte **)(param_1 + 4);
    uVar16 = uVar16 << (uVar13 & 0x1f) | uVar8;
    if (pbVar6 == *(byte **)(param_1 + 0x68)) {
      uVar3 = FUN_0043a768(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      uVar3 = (uint)*pbVar6;
    }
    uVar8 = (uint)(byte)puVar17[uVar3];
    if (param_2 <= uVar8) goto LAB_0043a5d8;
  } while (uVar16 < 0x8000000);
  uVar15 = 0xffffffff >> (uVar13 & 0x1f);
  uVar14 = uVar13 & 0x20;
  uVar9 = (-2 << (~uVar13 & 0x1f)) + uVar15;
  if (uVar14 != 0) {
    uVar9 = uVar15;
  }
  uVar7 = 0;
  if (uVar14 != 0) {
    uVar15 = 0;
  }
  do {
    uVar10 = uVar16 << (uVar13 & 0x1f);
    uVar11 = uVar10;
    uVar12 = ((uVar16 >> 1) >> (~uVar13 & 0x1f)) + (uVar7 << (uVar13 & 0x1f));
    if (uVar14 != 0) {
      uVar11 = 0;
      uVar12 = uVar10;
    }
    uVar10 = uVar16;
    if (uVar15 < uVar7) goto LAB_0043a0c8;
    if ((uVar7 == uVar15) && (uVar9 < uVar16)) {
      pbVar6 = puVar17 + uVar3;
      uVar12 = uVar7;
      goto LAB_0043a0cc;
    }
    pbVar6 = *(byte **)(param_1 + 4);
    uVar16 = uVar8 | uVar11;
    if (pbVar6 == *(byte **)(param_1 + 0x68)) {
      uVar3 = FUN_0043a768(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      uVar3 = (uint)*pbVar6;
    }
    uVar8 = (uint)(byte)puVar17[uVar3];
    uVar7 = uVar12;
  } while (uVar8 < param_2);
LAB_0043a18c:
  iVar4 = *(int *)(param_1 + 0x74);
LAB_0043a190:
  if (-1 < iVar4) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  if ((uVar12 < param_6) || ((param_6 == uVar12 && (uVar16 < param_5)))) {
    uVar3 = (uVar16 ^ uVar18) - uVar18;
    return CONCAT44(((uVar12 ^ uVar18) - uVar18) - (uint)((uVar16 ^ uVar18) < uVar3),uVar3);
  }
  if (((param_5 & 1) == 0) && (bVar1 = uVar18 == 0, uVar18 = 0xffffffff, bVar1)) {
LAB_0043a308:
    puVar5 = (undefined4 *)FUN_004270d0();
LAB_0043a314:
    *puVar5 = 0x22;
    param_6 = param_6 - (param_5 == 0);
    param_5 = param_5 - 1;
  }
  else if ((param_6 < uVar12) || ((uVar12 == param_6 && (param_5 < uVar16)))) {
    puVar5 = (undefined4 *)FUN_004270d0();
    *puVar5 = 0x22;
  }
  else {
LAB_0043a168:
    param_5 = (uVar16 ^ uVar18) - uVar18;
    param_6 = ((uVar12 ^ uVar18) - uVar18) - (uint)((uVar16 ^ uVar18) < param_5);
  }
LAB_00439e5c:
  return CONCAT44(param_6,param_5);
LAB_0043a5d8:
  uVar12 = 0;
  goto LAB_0043a18c;
LAB_0043a0c8:
  pbVar6 = puVar17 + uVar3;
  uVar12 = uVar7;
LAB_0043a0cc:
  bVar2 = *pbVar6;
LAB_0043a0d0:
  if (param_2 <= bVar2) {
    iVar4 = *(int *)(param_1 + 0x74);
    uVar16 = uVar10;
    goto LAB_0043a190;
  }
  do {
    while( true ) {
      pbVar6 = *(byte **)(param_1 + 4);
      if (pbVar6 != *(byte **)(param_1 + 0x68)) break;
      iVar4 = FUN_0043a768(param_1);
      if (param_2 <= (byte)puVar17[iVar4]) goto LAB_0043a130;
    }
    *(byte **)(param_1 + 4) = pbVar6 + 1;
  } while ((byte)puVar17[*pbVar6] < param_2);
LAB_0043a130:
  puVar5 = (undefined4 *)FUN_004270d0();
  *puVar5 = 0x22;
  uVar12 = param_6;
  uVar16 = param_5;
  if ((param_5 & 1) == 0) {
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      if (uVar18 != 0) {
        uVar18 = 0xffffffff;
        goto LAB_0043a168;
      }
      goto LAB_0043a308;
    }
    bVar1 = param_5 != 0;
    if (uVar18 != 0) {
      param_5 = -param_5;
      param_6 = -(uint)bVar1 - param_6;
      goto LAB_00439e5c;
    }
    goto LAB_0043a314;
  }
  uVar18 = 0;
  if (*(int *)(param_1 + 0x74) < 0) goto LAB_00439e5c;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  goto LAB_0043a168;
}

// ---- FUN_0043a628 @ 0043a628 ----

void FUN_0043a628(undefined1 *param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  
  puVar3 = PTR_s_lt_target_004802b4;
  *param_1 = 0x2f;
  param_1[1] = 0x70;
  iVar5 = 1;
  pcVar8 = param_1 + 2;
  do {
    pcVar6 = pcVar8;
    iVar4 = iVar5;
    cVar1 = puVar3[iVar4 + 0x18d9];
    *pcVar6 = cVar1;
    iVar5 = iVar4 + 1;
    pcVar8 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar7 = param_2;
  if (param_2 == 0) {
    *pcVar6 = '0';
    param_1[iVar4 + 2] = 0;
    return;
  }
  do {
    iVar4 = iVar5;
    bVar2 = 9 < uVar7;
    iVar5 = iVar4 + 1;
    uVar7 = uVar7 / 10;
  } while (bVar2);
  param_1[iVar5] = 0;
  pcVar8 = param_1 + iVar4;
  do {
    bVar2 = 9 < param_2;
    *pcVar8 = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
    pcVar8 = pcVar8 + -1;
    param_2 = param_2 / 10;
  } while (bVar2);
  return;
}

// ---- FUN_0043a704 @ 0043a704 ----

void FUN_0043a704(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0x2c) - iVar3;
  iVar2 = *(int *)(param_1 + 8);
  *(uint *)(param_1 + 0x70) = param_3;
  *(int *)(param_1 + 0x74) = param_4;
  *(int *)(param_1 + 0x78) = iVar1;
  *(int *)(param_1 + 0x7c) = iVar1 >> 0x1f;
  if (param_3 != 0 || param_4 != 0) {
    iVar1 = iVar2 - iVar3 >> 0x1f;
    if (param_4 < iVar1) {
      iVar2 = iVar3 + param_3;
    }
    else if ((iVar1 == param_4) && (param_3 < (uint)(iVar2 - iVar3))) {
      iVar2 = iVar3 + param_3;
    }
  }
  *(int *)(param_1 + 0x68) = iVar2;
  return;
}

// ---- FUN_0043a768 @ 0043a768 ----

void FUN_0043a768(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  uVar5 = *(uint *)(param_1 + 4);
  uVar3 = *(uint *)(param_1 + 0x2c);
  uVar1 = uVar5 - uVar3;
  iVar4 = *(int *)(param_1 + 0x74);
  uVar9 = uVar1 + *(int *)(param_1 + 0x78);
  iVar10 = (uint)(uVar9 < uVar1) + ((int)uVar1 >> 0x1f) + *(int *)(param_1 + 0x7c);
  if (((*(uint *)(param_1 + 0x70) == 0 && iVar4 == 0) || (iVar10 < iVar4)) ||
     ((iVar4 == iVar10 && (uVar9 < *(uint *)(param_1 + 0x70))))) {
    iVar4 = FUN_0043cb04();
    uVar5 = *(uint *)(param_1 + 4);
    uVar3 = *(uint *)(param_1 + 0x2c);
    if (-1 < iVar4) {
      uVar6 = *(uint *)(param_1 + 0x70);
      uVar1 = uVar9 + 1;
      iVar10 = (uint)(uVar1 < uVar9) + iVar10;
      if (uVar6 != 0 || *(int *)(param_1 + 0x74) != 0) {
        uVar9 = uVar6 - uVar1;
        uVar7 = *(int *)(param_1 + 8) - uVar5;
        iVar8 = (int)uVar7 >> 0x1f;
        iVar2 = (*(int *)(param_1 + 0x74) - iVar10) - (uint)(uVar6 < uVar9);
        if ((iVar2 < iVar8) || ((iVar8 == iVar2 && (uVar9 < uVar7)))) {
          uVar6 = uVar3 - uVar5;
          *(uint *)(param_1 + 0x68) = uVar5 + uVar9;
          *(uint *)(param_1 + 0x78) = uVar6 + uVar1;
          *(uint *)(param_1 + 0x7c) = (uint)(uVar6 + uVar1 < uVar6) + ((int)uVar6 >> 0x1f) + iVar10;
          if (uVar3 < uVar5) {
            return;
          }
          *(char *)(uVar5 - 1) = (char)iVar4;
          return;
        }
      }
      uVar9 = uVar3 - uVar5;
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 8);
      *(uint *)(param_1 + 0x78) = uVar9 + uVar1;
      *(uint *)(param_1 + 0x7c) = (uint)(uVar9 + uVar1 < uVar9) + ((int)uVar9 >> 0x1f) + iVar10;
      if (uVar3 < uVar5) {
        return;
      }
      *(char *)(uVar5 - 1) = (char)iVar4;
      return;
    }
  }
  uVar3 = uVar3 - uVar5;
  *(uint *)(param_1 + 0x7c) = (uint)(uVar3 + uVar9 < uVar3) + ((int)uVar3 >> 0x1f) + iVar10;
  *(uint *)(param_1 + 0x78) = uVar3 + uVar9;
  *(uint *)(param_1 + 0x68) = uVar5;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  return;
}

// ---- FUN_0043a904 @ 0043a904 ----

int FUN_0043a904(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  
  piVar10 = *(int **)(PTR_DAT_00480ab4 + 8);
  iVar1 = *piVar10;
  if (iVar1 == 0x21) {
    iVar1 = 4;
LAB_0043a980:
    iVar1 = *(int *)((int)piVar10 + iVar1);
    if ((iVar1 != 0) && (uVar11 = (uint)*(ushort *)(iVar1 + 0x2c), uVar11 != 0)) {
      piVar10 = (int *)(iVar1 + *(int *)(iVar1 + 0x1c));
      iVar8 = -1;
      puVar2 = (uint *)0x0;
      uVar5 = 0;
      do {
        while (*piVar10 == 1) {
          uVar5 = uVar5 + 1;
          iVar8 = (iVar1 + piVar10[1]) - piVar10[2];
          piVar10 = (int *)((int)piVar10 + (uint)*(ushort *)(iVar1 + 0x2a));
          if (uVar5 == uVar11) goto LAB_0043aa00;
        }
        if (*piVar10 == 2) {
          puVar2 = (uint *)(iVar1 + piVar10[1]);
        }
        uVar5 = uVar5 + 1;
        piVar10 = (int *)((int)piVar10 + (uint)*(ushort *)(iVar1 + 0x2a));
      } while (uVar5 != uVar11);
LAB_0043aa00:
      if ((puVar2 != (uint *)0x0) && (iVar8 != -1)) {
        uVar11 = *puVar2;
        piVar10 = (int *)0x0;
        if (uVar11 != 0) {
          puVar2 = puVar2 + 1;
          piVar15 = (int *)0x0;
          piVar3 = (int *)0x0;
          piVar12 = (int *)0x0;
          piVar16 = (int *)0x0;
          piVar19 = (int *)0x0;
LAB_0043aa78:
          do {
            piVar6 = (int *)(iVar8 + *puVar2);
            piVar9 = piVar6;
            piVar13 = piVar12;
            piVar17 = piVar16;
            piVar18 = piVar19;
            if (uVar11 != 0x6ffffef5) {
              piVar9 = piVar3;
              if (uVar11 < 0x6ffffef6) {
                piVar18 = piVar6;
                if (((uVar11 != 5) && (piVar13 = piVar6, piVar18 = piVar19, uVar11 != 6)) &&
                   (piVar13 = piVar12, uVar11 == 4)) {
                  piVar15 = piVar6;
                }
              }
              else {
                piVar17 = piVar6;
                if (uVar11 != 0x6ffffff0) {
                  if (uVar11 == 0x6ffffffc) {
                    piVar10 = piVar6;
                  }
                  uVar11 = puVar2[1];
                  puVar2 = puVar2 + 2;
                  piVar17 = piVar16;
                  if (uVar11 == 0) break;
                  goto LAB_0043aa78;
                }
              }
            }
            uVar11 = puVar2[1];
            puVar2 = puVar2 + 2;
            piVar3 = piVar9;
            piVar12 = piVar13;
            piVar16 = piVar17;
            piVar19 = piVar18;
          } while (uVar11 != 0);
          if ((piVar18 != (int *)0x0) && (piVar13 != (int *)0x0)) {
            if (piVar10 == (int *)0x0) {
              piVar17 = (int *)0x0;
            }
            if (piVar15 == (int *)0x0) {
              if (piVar9 == (int *)0x0) {
                return 0;
              }
              iVar1 = *piVar9;
              if (iVar1 == 0) {
                return 0;
              }
              puVar4 = (uint *)(piVar9 + piVar9[2] + 4);
              puVar2 = puVar4;
              uVar5 = 0;
              do {
                uVar14 = uVar5;
                uVar7 = *puVar2;
                puVar2 = puVar2 + 1;
                uVar5 = uVar14;
                if (uVar14 < uVar7) {
                  uVar5 = uVar7;
                }
              } while (puVar4 + iVar1 != puVar2);
              if (uVar7 == 0 && uVar14 == 0) {
                return 0;
              }
              puVar4 = puVar4 + (iVar1 - piVar9[1]) + uVar5;
              do {
                uVar7 = *puVar4;
                uVar5 = uVar5 + 1;
                puVar4 = puVar4 + 1;
              } while ((uVar7 & 1) == 0);
            }
            else {
              uVar5 = piVar15[1];
            }
            if (uVar5 != 0) {
              do {
                if ((((0x27 >> (*(byte *)(piVar13 + 3) & 0xf) & 1U) != 0) &&
                    ((0x406 >> (uint)(*(byte *)(piVar13 + 3) >> 4) & 1U) != 0)) &&
                   ((*(short *)((int)piVar13 + 0xe) != 0 &&
                    (iVar1 = FUN_00436284(param_2,(int)piVar18 + *piVar13), iVar1 == 0)))) {
                  if (piVar17 == (int *)0x0) {
LAB_0043ac30:
                    return iVar8 + piVar13[1];
                  }
                  piVar3 = piVar10;
                  do {
                    if (((*piVar3 & 0x10000) == 0) &&
                       (((*(ushort *)((int)piVar17 + uVar11 * 2) ^ *(ushort *)(piVar3 + 1)) & 0x7fff
                        ) == 0)) {
                      iVar1 = FUN_00436284(param_1,(int)piVar18 + *(int *)((int)piVar3 + piVar3[3]))
                      ;
                      if (iVar1 == 0) goto LAB_0043ac30;
                      break;
                    }
                    piVar12 = piVar3 + 4;
                    piVar3 = (int *)((int)piVar3 + *piVar12);
                  } while (*piVar12 != 0);
                }
                uVar11 = uVar11 + 1;
                piVar13 = piVar13 + 4;
              } while (uVar5 != uVar11);
            }
          }
        }
      }
    }
  }
  else {
    iVar8 = 0;
    piVar3 = piVar10;
    while (piVar3 = piVar3 + 2, iVar1 != 0) {
      iVar1 = *piVar3;
      if (iVar1 == 0x21) {
        iVar1 = (iVar8 + 3) * 4;
        goto LAB_0043a980;
      }
      iVar8 = iVar8 + 2;
    }
  }
  return 0;
}

// ---- FUN_0043acdc @ 0043acdc ----

undefined4 FUN_0043acdc(undefined4 param_1)

{
  return param_1;
}

// ---- FUN_0043acf4 @ 0043acf4 ----

void FUN_0043acf4(void)

{
  FUN_004413bc();
  return;
}

// ---- FUN_0043ad0c @ 0043ad0c ----

double FUN_0043ad0c(double param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (0x3ff < param_4) {
    param_1 = param_1 * *(double *)(PTR_s_lt_target_004802b4 + 0x1a30);
    if (0x7fe < param_4) {
      param_4 = param_4 + -0x7fe;
      if (0x3ff < param_4) {
        param_4 = 0x3ff;
      }
      param_1 = param_1 * *(double *)(PTR_s_lt_target_004802b4 + 0x1a30);
      param_4 = param_4 + 0x3ff;
    }
    return param_1 * (double)((ulonglong)(uint)(param_4 << 0x14) << 0x20);
  }
  if (param_4 < -0x3fe) {
    param_1 = param_1 * *(double *)(PTR_s_lt_target_004802b4 + 0x1a38);
    if (-0x7c8 < param_4) {
      return param_1 * (double)((ulonglong)(uint)((param_4 + 0x7c8) * 0x100000) << 0x20);
    }
    param_4 = param_4 + 0x792;
    param_1 = param_1 * *(double *)(PTR_s_lt_target_004802b4 + 0x1a38);
    if (param_4 < -0x3fe) {
      param_4 = -0x3fe;
    }
  }
  return param_1 * (double)((ulonglong)(uint)((param_4 + 0x3ff) * 0x100000) << 0x20);
}

// ---- FUN_0043ade8 @ 0043ade8 ----

void FUN_0043ade8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_res4 [3];
  
  local_res4[0] = param_2;
  FUN_0044167c(param_1,local_res4,param_3,0);
  return;
}

// ---- FUN_0043ae20 @ 0043ae20 ----

undefined4 FUN_0043ae20(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_00441afc(param_1,param_2,0);
    return uVar1;
  }
  return 0;
}

// ---- FUN_0043ae44 @ 0043ae44 ----

byte * FUN_0043ae44(int param_1,byte *param_2,byte *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  
  if (((param_3 != param_2) && (iVar10 = (int)param_2 - param_1, 0 < param_5)) && (0 < iVar10)) {
    if (0xfe < param_5) {
      param_5 = 0xfe;
    }
    iVar8 = 0;
    pbVar2 = (byte *)0xffffffff;
    pbVar4 = param_4;
    pbVar7 = param_3;
    do {
      while (uVar3 = (uint)*pbVar7, uVar3 < 0x40) {
        if (uVar3 == 0) {
          *pbVar4 = 0;
          if (-1 < (int)pbVar2) {
            return pbVar2;
          }
          return pbVar7 + (1 - (int)param_3);
        }
        if (param_4 == pbVar4) {
          if ((int)param_2 - (int)(pbVar7 + 1) <= (int)uVar3) {
            return (byte *)0xffffffff;
          }
          pbVar9 = pbVar4 + uVar3;
          if (param_5 <= (int)uVar3) {
            return (byte *)0xffffffff;
          }
        }
        else {
          *pbVar4 = 0x2e;
          uVar3 = (uint)*pbVar7;
          pbVar4 = pbVar4 + 1;
          if ((int)param_2 - (int)(pbVar7 + 1) <= (int)uVar3) {
            return (byte *)0xffffffff;
          }
          if ((int)(param_4 + (param_5 - (int)pbVar4)) <= (int)uVar3) {
            return (byte *)0xffffffff;
          }
          pbVar9 = pbVar4 + uVar3;
          pbVar5 = pbVar7 + 1;
          if (uVar3 == 0) goto LAB_0043aeb0;
        }
        pbVar5 = pbVar4;
        pbVar6 = pbVar7 + 1;
        do {
          bVar1 = *pbVar6;
          pbVar4 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
          *pbVar5 = bVar1;
          pbVar5 = pbVar4;
        } while (pbVar4 != pbVar9);
        iVar8 = iVar8 + 2;
        pbVar7 = pbVar7 + 1 + uVar3;
        if (iVar10 <= iVar8) {
          return (byte *)0xffffffff;
        }
      }
      if (param_2 == pbVar7 + 1) {
        return (byte *)0xffffffff;
      }
      uVar3 = (uVar3 & 0x3f) << 8 | (uint)pbVar7[1];
      if ((int)pbVar2 < 0) {
        pbVar2 = pbVar7 + (2 - (int)param_3);
      }
      pbVar5 = (byte *)(param_1 + uVar3);
      if (iVar10 <= (int)uVar3) {
        return (byte *)0xffffffff;
      }
LAB_0043aeb0:
      pbVar7 = pbVar5;
      iVar8 = iVar8 + 2;
    } while (iVar8 < iVar10);
  }
  return (byte *)0xffffffff;
}

// ---- FUN_0043af88 @ 0043af88 ----

undefined4 FUN_0043af88(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < 0xc) {
    return 0xffffffff;
  }
  if ((*(byte *)(param_1 + 3) & 0xf) == 0) {
    iVar4 = (uint)*(byte *)(param_1 + 4) * 0x100 + (uint)*(byte *)(param_1 + 5);
    pbVar1 = (byte *)(param_1 + 0xc);
    if (iVar4 != 0) {
      iVar4 = iVar4 + -1;
      do {
        iVar3 = (int)pbVar1 - param_1;
        while ((iVar3 < param_2 && (*pbVar1 - 1 < 0x7f))) {
          iVar3 = (int)(pbVar1 + 1) - param_1;
          pbVar1 = pbVar1 + 1;
        }
        iVar3 = 5;
        if ((byte *)(param_1 + param_2 + -6) < pbVar1) {
          return 0xffffffff;
        }
        if (*pbVar1 != 0) {
          iVar3 = 6;
        }
        iVar4 = iVar4 + -1;
        pbVar1 = pbVar1 + iVar3;
      } while (iVar4 != -1);
    }
    iVar4 = (uint)*(byte *)(param_1 + 6) * 0x100 + (uint)*(byte *)(param_1 + 7);
    if (iVar4 != 0) {
      iVar4 = iVar4 + -1;
      do {
        iVar3 = (int)pbVar1 - param_1;
        while ((iVar3 < param_2 && (*pbVar1 - 1 < 0x7f))) {
          iVar3 = (int)(pbVar1 + 1) - param_1;
          pbVar1 = pbVar1 + 1;
        }
        iVar3 = 1;
        if ((byte *)(param_1 + param_2 + -0xc) < pbVar1) {
          return 0xffffffff;
        }
        if (*pbVar1 != 0) {
          iVar3 = 2;
        }
        pbVar1 = pbVar1 + iVar3;
        iVar3 = (uint)pbVar1[8] * 0x100 + (uint)pbVar1[9];
        if ((param_1 + param_2) - (int)pbVar1 <= iVar3 + 9) {
          return 0xffffffff;
        }
        iVar2 = (*param_3)(param_4,pbVar1[1],pbVar1 + 10,iVar3,param_1,param_2);
        iVar4 = iVar4 + -1;
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        pbVar1 = pbVar1 + iVar3 + 10;
      } while (iVar4 != -1);
    }
  }
  return 0;
}

// ---- FUN_0043b1ac @ 0043b1ac ----

undefined4 FUN_0043b1ac(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_74 [4];
  char *local_70;
  undefined4 local_6c;
  undefined1 auStack_5c [64];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_0042ad98(param_2);
  if (iVar2 < 1) {
    pcVar4 = (char *)FUN_00436118(param_2,0x25);
    puVar5 = param_2;
    if ((pcVar4 != (char *)0x0) && ((int)pcVar4 - (int)param_2 < 0x40)) {
      puVar5 = auStack_5c;
      FUN_004358a0(puVar5,param_2);
      auStack_5c[(int)pcVar4 - (int)param_2] = 0;
    }
    iVar2 = FUN_00441d54(10,puVar5,&local_6c);
    if (iVar2 < 1) {
      uVar3 = 0;
      goto LAB_0043b23c;
    }
    if (param_3 == 2) goto LAB_0043b3dc;
    FUN_004358a0(param_1 + 2,&local_6c,0x10);
    *param_1 = 10;
    if (pcVar4 == (char *)0x0) {
LAB_0043b380:
      param_1[1] = 0;
      goto LAB_0043b238;
    }
    if ((int)pcVar4[1] - 0x30U < 10) {
      uVar6 = FUN_004354b4(pcVar4 + 1,&local_70,10);
      if (*local_70 != '\0') goto LAB_0043b338;
      if ((int)((ulonglong)uVar6 >> 0x20) == 0) {
        param_1[1] = (int)uVar6;
        goto LAB_0043b238;
      }
    }
    else {
      local_70 = pcVar4;
      if (*pcVar4 == '\0') goto LAB_0043b380;
LAB_0043b338:
      if ((char)local_6c == -2) {
        if ((local_6c._1_1_ & 0xc0) != 0x80) goto LAB_0043b39c;
      }
      else {
        uVar3 = 0xfffffffe;
        if ((local_6c & 0xfff) != 0x2ff) goto LAB_0043b23c;
      }
      iVar2 = FUN_00441c78(pcVar4 + 1);
      if (iVar2 != 0) {
        param_1[1] = iVar2;
        goto LAB_0043b238;
      }
    }
LAB_0043b39c:
    uVar3 = 0xfffffffe;
  }
  else {
    if (param_3 == 10) {
LAB_0043b3dc:
      uVar3 = 0xfffffffb;
      goto LAB_0043b23c;
    }
    FUN_004358a0(param_1 + 2,auStack_74,4);
    *param_1 = 2;
    param_1[1] = 0;
LAB_0043b238:
    uVar3 = 1;
  }
LAB_0043b23c:
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar3;
}

// ---- FUN_0043b3f0 @ 0043b3f0 ----

void FUN_0043b3f0(int param_1,int param_2)

{
  code *pcVar1;
  undefined *puVar2;
  int in_zero;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  int local_2c;
  int local_28;
  int local_24;
  int local_1c;
  int local_14;
  
  puVar2 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  puVar7 = *(uint **)(param_1 + 0x10);
  if ((puVar7 != (uint *)0x0) && (0xb < *(uint *)(param_1 + 0x14))) {
    iVar6 = 0;
    do {
      if (puVar7[1] == 0xffff) {
        if (puVar7[2] == 0x1d) {
          if (iVar6 != 0) goto LAB_0043b450;
          iVar6 = 0x3f;
        }
        else {
          if (puVar7[2] != 0x23) goto LAB_0043b450;
          iVar6 = 0x40;
        }
        FUN_004358a0(&local_2c,puVar7 + 3,4);
        local_24 = local_2c >> 0x1f;
        local_28 = local_2c;
        FUN_004358a0(&local_2c,puVar7 + 4,4);
        local_1c = local_2c >> 0x1f;
        uVar3 = *puVar7;
      }
      else {
LAB_0043b450:
        uVar3 = *puVar7;
      }
      if ((uVar3 < 0xc) ||
         (uVar3 = uVar3 + 3 & 0xfffffffc,
         (uint)((*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14)) - (int)puVar7) <= uVar3 + 0xc)
         ) goto LAB_0043b534;
      puVar7 = (uint *)((int)puVar7 + uVar3);
    } while( true );
  }
LAB_0043b5bc:
  if (local_14 != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return;
LAB_0043b534:
  if (iVar6 != 0) {
    iVar4 = *(int *)(param_1 + 0x14) + 0x1c;
    if ((uint)(param_2 - *(int *)(param_1 + 0x14)) < 0x1c) {
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 8;
    }
    else {
      *(int *)(param_1 + 0x14) = iVar4;
      if ((*puVar7 < 0xc) ||
         (uVar3 = *puVar7 + 3 & 0xfffffffc, puVar5 = (undefined4 *)((int)puVar7 + uVar3),
         (uint)((*(int *)(param_1 + 0x10) + iVar4) - (int)puVar7) <= uVar3 + 0xc)) {
        *(undefined4 *)(in_zero + 4) = 0;
        pcVar1 = (code *)trap(0);
        (*pcVar1)();
      }
      puVar5[1] = 0xffff;
      puVar5[2] = iVar6;
      *puVar5 = 0x1c;
      FUN_004358a0(puVar5 + 3,&local_28,0x10);
    }
  }
  goto LAB_0043b5bc;
}

// ---- FUN_0043b610 @ 0043b610 ----

int FUN_0043b610(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_2 + 0x14);
  uVar1 = FUN_00437020(0x1051,param_1,param_2,param_3,0,0,0);
  iVar2 = FUN_004274a8(uVar1);
  if (-1 < iVar2) {
    FUN_0043b3f0(param_2,uVar3);
  }
  return iVar2;
}

// ---- FUN_0043b6a0 @ 0043b6a0 ----
void FUN_0043b6a0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_HW_ULR;
  
  puVar3 = PTR_DAT_00480cc8;
  puVar2 = PTR_DAT_00480ab4;
  if (param_1 != 0) {
    FUN_00436f28(PTR_DAT_00480c04);
    return;
  }
  iVar5 = getHWRegister(in_HW_ULR);
  uVar4 = 0x109c;
  syscall(0);
  if (param_4 != 0) {
    uVar4 = 0xffffef64;
  }
  *(undefined4 *)(iVar5 + -0x7024) = 0;
  *(undefined4 *)puVar3 = 0;
  cVar1 = puVar2[3];
  *(int *)(iVar5 + -0x706c) = iVar5 + -0x7070;
  puVar3 = PTR_DAT_00480c04;
  *(undefined4 *)(iVar5 + -0x7060) = uVar4;
  *(undefined4 *)(iVar5 + -0x7028) = 0;
  *(int *)(iVar5 + -0x7068) = iVar5 + -0x7070;
  *(undefined4 *)(puVar2 + 4) = 0;
  if (cVar1 != '\0') {
    puVar2[3] = 0xff;
    FUN_00436f28(puVar3);
    FUN_0042ed7c(1);
    return;
  }
  FUN_00436f28(puVar3);
  FUN_0042ed7c(1);
  return;
}

// ---- FUN_0043b78c @ 0043b78c ----
void FUN_0043b78c(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int in_a3;
  undefined1 auStack_94 [128];
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  FUN_0042f708();
  FUN_00436d68(PTR_DAT_00480c04);
  uVar2 = 0xfa2;
  syscall(0);
  if (in_a3 != 0) {
    uVar2 = 0xfffff05e;
  }
  FUN_0043b6a0(uVar2);
  FUN_0042f768(auStack_94);
  FUN_004274a8(uVar2);
  if (local_14 != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return;
}

// ---- FUN_0043b864 @ 0043b864 ----

int FUN_0043b864(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  syscall(0);
  if (param_4 != 0) {
    if (param_1 < 0) {
      return param_1;
    }
    param_1 = -param_1;
  }
  return param_1;
}

// ---- FUN_0043b894 @ 0043b894 ----

int FUN_0043b894(int param_1)

{
  syscall(0);
  if (param_1 != 0) {
    if (param_1 < 0) {
      return param_1;
    }
    param_1 = -param_1;
  }
  return param_1;
}

// ---- FUN_0043b8cc @ 0043b8cc ----

undefined8 FUN_0043b8cc(int param_1,undefined4 param_2)

{
  syscall(0);
  if (param_1 != 0) {
    if (param_1 < 0) {
      return CONCAT44(param_2,param_1);
    }
    param_1 = -param_1;
  }
  return CONCAT44(param_2,param_1);
}

// ---- FUN_0043b90c @ 0043b90c ----

int FUN_0043b90c(int param_1)

{
  syscall(0);
  if (param_1 != 0) {
    if (param_1 < 0) {
      return param_1;
    }
    param_1 = -param_1;
  }
  return param_1;
}

// ---- FUN_0043b950 @ 0043b950 ----

void FUN_0043b950(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint *puVar11;
  code *pcVar12;
  int local_13c;
  undefined1 auStack_138 [128];
  int local_b8 [35];
  undefined4 local_2c;
  
  local_2c = *(undefined4 *)PTR_DAT_004802c4;
  piVar10 = local_b8;
  FUN_00435f28(piVar10,0,0x8c);
  iVar5 = param_1[0x23];
  local_13c = param_1[1];
  puVar11 = (uint *)param_1[0x24];
  FUN_004391e0(*param_1);
  FUN_0042f888(auStack_138);
  iVar1 = 1;
LAB_0043ba3c:
  do {
    iVar4 = iVar1;
    if (((*puVar11 & 4) == 0) || (iVar1 = FUN_0043c1dc(puVar11 + 2,iVar4), iVar1 == 0)) {
      iVar1 = FUN_0043c1dc(auStack_138,iVar4);
      if (iVar1 != 0) {
        if (iVar4 - 0x20U < 3) {
          local_b8[0] = 1;
          FUN_0042f8a8(iVar4,piVar10,0);
          iVar1 = iVar4 + 1;
          goto LAB_0043ba3c;
        }
        FUN_0042f8a8(iVar4,0,piVar10);
        if (local_b8[0] != 1) goto LAB_0043ba14;
        local_b8[0] = 1;
      }
    }
    else {
LAB_0043ba14:
      local_b8[0] = 0;
      FUN_0042f8a8(iVar4,piVar10,0);
    }
    iVar1 = iVar4 + 1;
    if (iVar4 + 1 == 0x80) {
      puVar9 = (undefined4 *)(iVar4 + 1);
      uVar6 = *puVar11;
      iVar1 = local_13c;
      if ((uVar6 & 0x80) != 0) {
        iVar4 = FUN_0043b864(0xfe2);
        if (iVar4 < 0) goto LAB_0043bcd0;
        uVar6 = *puVar11;
      }
      if ((uVar6 & 2) != 0) {
        iVar4 = FUN_0043b8cc(0xfd9,0,puVar11[1]);
        if (iVar4 != 0) goto LAB_0043bcd0;
        uVar6 = *puVar11;
      }
      if ((uVar6 & 1) != 0) {
        puVar9 = (undefined4 *)(PTR_LAB_004802f4 + -0x479c);
        uVar3 = FUN_0043b864(0xfcf);
        iVar4 = FUN_0043b894(0xfce,uVar3,PTR_LAB_004802f4 + -0x476c);
        if (iVar4 != 0) goto LAB_0043bcd0;
        uVar3 = FUN_0043b864(0xfb8);
        iVar4 = FUN_0043b894(0xfb7,uVar3);
        if (iVar4 != 0) goto LAB_0043bcd0;
      }
      if (iVar5 == 0) goto LAB_0043bb74;
      puVar7 = *(undefined4 **)(iVar5 + 8);
      param_4 = 1;
      if (puVar7 == (undefined4 *)0x0) goto LAB_0043bb74;
      do {
        puVar9 = puVar7;
        puVar7 = (undefined4 *)*puVar9;
      } while ((undefined4 *)*puVar9 != (undefined4 *)0x0);
      piVar10 = (int *)(PTR_s_lt_target_004802b4 + 0x4954);
      do {
        local_13c = iVar1;
        if (puVar9[3] == iVar1) {
          syscall(0);
          local_13c = 0xfc9;
          if (param_4 != 0) goto LAB_0043bcd0;
          syscall(0);
        }
        if ((uint)puVar9[2] < 6) {
          (*(code *)(&_gp_1 + piVar10[puVar9[2]]))();
          return;
        }
LAB_0043bb60:
        puVar9 = (undefined4 *)puVar9[1];
        iVar1 = local_13c;
      } while (puVar9 != (undefined4 *)0x0);
LAB_0043bb74:
      param_4 = 1;
      FUN_0043b90c(0x107c,local_13c,2);
      if ((*puVar11 & 8) == 0) {
        puVar8 = param_1 + 2;
      }
      else {
        puVar8 = puVar11 + 0x22;
      }
      FUN_00438634(3,puVar8,0);
      pcVar12 = (code *)PTR_FUN_00480b9c;
      if ((code *)puVar11[0x44] != (code *)0x0) {
        pcVar12 = (code *)puVar11[0x44];
      }
      (*pcVar12)(param_1[0x22],param_1[0x25],param_1[0x26]);
      piVar2 = (int *)FUN_004270d0();
      iVar5 = *piVar2;
      do {
        iVar1 = local_13c;
        if (iVar5 == 0) {
          FUN_00439144(0x7f);
          iVar5 = FUN_0043b894(0xfac,puVar9 + 7);
          if (-1 < iVar5) goto LAB_0043bb60;
        }
LAB_0043bcd0:
        syscall(0);
        local_13c = iVar1;
        iVar5 = param_4;
      } while( true );
    }
  } while( true );
}

// ---- FUN_0043bea4 @ 0043bea4 ----

int FUN_0043bea4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_1624;
  undefined4 local_1620;
  undefined4 local_161c;
  undefined4 local_1618;
  undefined4 local_1614;
  undefined4 local_1610;
  undefined4 local_160c;
  undefined4 local_1608;
  undefined4 local_1604;
  undefined1 auStack_1600 [128];
  undefined4 local_1580;
  undefined4 local_157c;
  int local_1578;
  undefined4 local_1574;
  undefined4 local_1570;
  undefined1 auStack_156c [5456];
  int local_1c;
  
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  local_1624 = 0;
  FUN_004385fc(1,&local_1620);
  local_1580 = param_2;
  local_157c = param_3;
  if (param_4 == 0) {
    param_4 = FUN_00435f28(auStack_156c,0,0x150);
  }
  local_1614 = 0xffffffff;
  local_160c = 0xffffffff;
  local_1574 = param_5;
  local_1570 = param_6;
  local_1618 = 0xffffffff;
  local_1610 = 0xffffffff;
  local_1578 = param_4;
  FUN_00438634(1,&local_1618);
  FUN_00436d68(PTR_DAT_00480c04);
  iVar2 = FUN_0043f31c(&local_1608,0x80000);
  if (iVar2 == 0) {
    iVar2 = FUN_0043ef00(PTR_LAB_004802f4 + -0x46b0,&local_1c,0x4112,&local_1608);
    FUN_004391e0(local_1604);
    FUN_00436f28(PTR_DAT_00480c04);
    if (iVar2 < 1) {
      local_1624 = -iVar2;
    }
    else {
      iVar3 = FUN_00439474(local_1608,&local_1624,4);
      if (iVar3 == 4) {
        local_161c = 0;
        FUN_0042f3b4(iVar2,&local_161c,0);
      }
      else {
        local_1624 = 0;
      }
    }
    FUN_004391e0(local_1608);
    if ((local_1624 == 0) && (param_1 != (int *)0x0)) {
      *param_1 = iVar2;
    }
  }
  else {
    FUN_00436f28(PTR_DAT_00480c04);
    piVar4 = (int *)FUN_004270d0();
    local_1624 = *piVar4;
  }
  FUN_00438634(3,auStack_1600,0);
  FUN_004385fc(local_1620,0);
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return local_1624;
}

// ---- FUN_0043c104 @ 0043c104 ----

undefined4 FUN_0043c104(void)

{
  return 0;
}

// ---- FUN_0043c10c @ 0043c10c ----

undefined4 FUN_0043c10c(undefined4 param_1)

{
  FUN_00435f28(param_1,0,0x150);
  return 0;
}

// ---- FUN_0043c144 @ 0043c144 ----

undefined4 FUN_0043c144(uint *param_1,uint param_2)

{
  if (param_2 < 0x100) {
    *param_1 = param_2;
    return 0;
  }
  return 0x16;
}

// ---- FUN_0043c164 @ 0043c164 ----

undefined4 FUN_0043c164(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar3 = (undefined4 *)(param_1 + 8);
  puVar1 = param_2 + 0x20;
  do {
    uVar6 = *param_2;
    uVar5 = param_2[1];
    uVar4 = param_2[2];
    uVar2 = param_2[3];
    param_2 = param_2 + 4;
    *puVar3 = uVar6;
    puVar3[1] = uVar5;
    puVar3[2] = uVar4;
    puVar3[3] = uVar2;
    puVar3 = puVar3 + 4;
  } while (param_2 != puVar1);
  return 0;
}

// ---- FUN_0043c1a0 @ 0043c1a0 ----

undefined4 FUN_0043c1a0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar3 = (undefined4 *)(param_1 + 0x88);
  puVar1 = param_2 + 0x20;
  do {
    uVar6 = *param_2;
    uVar5 = param_2[1];
    uVar4 = param_2[2];
    uVar2 = param_2[3];
    param_2 = param_2 + 4;
    *puVar3 = uVar6;
    puVar3[1] = uVar5;
    puVar3[2] = uVar4;
    puVar3[3] = uVar2;
    puVar3 = puVar3 + 4;
  } while (param_2 != puVar1);
  return 0;
}

// ---- FUN_0043c1dc @ 0043c1dc ----

uint FUN_0043c1dc(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_2 - 1;
  uVar1 = (uint)(uVar2 < 0x7f);
  if (uVar1 != 0) {
    uVar1 = *(uint *)(param_1 + (uVar2 >> 5) * 4) >> (uVar2 & 0x1f) & 1;
  }
  return uVar1;
}

// ---- FUN_0043c20c @ 0043c20c ----
undefined4 FUN_0043c20c(uint param_1,char *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  
  puVar2 = PTR_DAT_004802c4;
  iVar4 = *(int *)PTR_DAT_004802c4;
  iVar5 = FUN_00436118(PTR_s_lt_target_004802b4 + 0x185c,(int)*param_2);
  if (iVar5 == 0) {
    puVar7 = (undefined4 *)FUN_004270d0();
    *puVar7 = 0x16;
  }
  else {
    puVar6 = (uint *)FUN_0042781c(0x498);
    if (puVar6 != (uint *)0x0) {
      FUN_00435f28(puVar6,0,0x90);
      iVar5 = FUN_00436118(param_2,0x2b);
      if (iVar5 == 0) {
        if (*param_2 == 'r') {
          *puVar6 = 8;
        }
        else {
          *puVar6 = 4;
        }
      }
      iVar5 = FUN_00436118(param_2,0x65);
      if (iVar5 != 0) {
        syscall(0);
      }
      uVar9 = 3;
      if (*param_2 == 'a') {
        syscall(0);
        if (param_4 == 0) {
          uVar8 = *puVar6;
        }
        else {
          uVar9 = 4;
          syscall(0);
          uVar8 = *puVar6;
        }
        uVar8 = uVar8 | 0x80;
        *puVar6 = uVar8;
      }
      else {
        uVar8 = *puVar6;
      }
      puVar6[0xb] = (uint)(puVar6 + 0x26);
      puVar6[0xc] = 0x400;
      puVar6[0xf] = param_1;
      puVar6[0x14] = 0xffffffff;
      puVar3 = PTR_DAT_00480ab4;
      if ((uVar8 & 8) == 0) {
        uVar9 = 0x40087468;
        syscall(0);
      }
      puVar6[8] = (uint)PTR_LAB_00480c14;
      cVar1 = puVar3[1];
      puVar6[9] = (uint)PTR_LAB_00480d70;
      puVar6[10] = (uint)PTR_LAB_00480c18;
      puVar6[3] = (uint)PTR_FUN_00480c1c;
      if (cVar1 == '\0') {
        puVar6[0x13] = 0xffffffff;
      }
      uVar9 = FUN_0043cb98(puVar6,uVar9);
      goto LAB_0043c350;
    }
  }
  uVar9 = 0;
LAB_0043c350:
  if (iVar4 != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return uVar9;
}

// ---- FUN_0043c4a4 @ 0043c4a4 ----

uint FUN_0043c4a4(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_00436118(param_1,0x2b);
  if (iVar2 == 0) {
    uVar3 = (uint)(*param_1 != 'r');
  }
  else {
    uVar3 = 2;
  }
  iVar2 = FUN_00436118(param_1,0x78);
  if (iVar2 != 0) {
    uVar3 = uVar3 | 0x400;
  }
  iVar2 = FUN_00436118(param_1,0x65);
  if (iVar2 != 0) {
    uVar3 = uVar3 | 0x80000;
  }
  cVar1 = *param_1;
  if (cVar1 != 'r') {
    if (cVar1 == 'w') {
      uVar3 = uVar3 | 0x300;
    }
    else {
      if (cVar1 == 'a') {
        return uVar3 | 0x108;
      }
      uVar3 = uVar3 | 0x100;
    }
  }
  return uVar3;
}

// ---- FUN_0043c588 @ 0043c588 ----
undefined4 FUN_0043c588(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 in_HW_ULR;
  
  iVar1 = getHWRegister(in_HW_ULR);
  uVar4 = *(uint *)(iVar1 + -0x7060);
  puVar3 = (uint *)(param_1 + 0x4c);
  if ((*(uint *)(param_1 + 0x4c) & 0xbfffffff) == uVar4) {
    return 0;
  }
  SYNC(0);
  if (*puVar3 == 0) {
    *puVar3 = uVar4;
  }
  else {
    SYNC(0);
    while( true ) {
      SYNC(0);
      uVar2 = *puVar3;
      if (uVar2 == 0) break;
      SYNC(0);
      if ((uVar2 & 0x40000000) == 0) {
        SYNC(0);
        if (*puVar3 == uVar2) {
          *puVar3 = uVar2 | 0x40000000;
          SYNC(0);
          goto LAB_0043c634;
        }
        SYNC(0);
      }
      else {
LAB_0043c634:
        syscall(0);
      }
    }
    *puVar3 = uVar4 | 0x40000000;
  }
  SYNC(0);
  return 1;
}

// ---- FUN_0043c6ec @ 0043c6ec ----
void FUN_0043c6ec(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  SYNC(0);
  uVar2 = *(uint *)(param_1 + 0x4c);
  *(uint *)(param_1 + 0x4c) = 0;
  SYNC(0);
  if ((uVar2 & 0x40000000) != 0) {
    syscall(0);
    iVar1 = 0x108e;
    if (param_4 != 0) {
      iVar1 = -0x108e;
    }
    if (iVar1 == -0x59) {
      syscall(0);
    }
  }
  return;
}

// ---- FUN_0043c764 @ 0043c764 ----

uint FUN_0043c764(int param_1,byte param_2)

{
  undefined *puVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte local_d;
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  pbVar2 = *(byte **)(param_1 + 0x10);
  local_d = param_2;
  if (pbVar2 == (byte *)0x0) {
    iVar4 = FUN_0043cab0();
    if (iVar4 == 0) {
      pbVar2 = *(byte **)(param_1 + 0x10);
      goto LAB_0043c79c;
    }
  }
  else {
LAB_0043c79c:
    pbVar5 = *(byte **)(param_1 + 0x14);
    if (pbVar5 != pbVar2) {
      uVar3 = (uint)local_d;
      if (uVar3 != *(uint *)(param_1 + 0x50)) {
        *(byte **)(param_1 + 0x14) = pbVar5 + 1;
        *pbVar5 = local_d;
        goto LAB_0043c7e4;
      }
    }
    iVar4 = (**(code **)(param_1 + 0x24))(param_1,&local_d,1);
    if (iVar4 == 1) {
      uVar3 = (uint)local_d;
      goto LAB_0043c7e4;
    }
  }
  uVar3 = 0xffffffff;
LAB_0043c7e4:
  if (local_c == *(int *)puVar1) {
    return uVar3;
  }
  FUN_00426fe0();
}

// ---- FUN_0043c9d8 @ 0043c9d8 ----

int FUN_0043c9d8(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if (param_1[5] != param_1[7]) {
    (*(code *)param_1[9])(param_1,0,0);
    uVar1 = *param_1;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[5] = 0;
    if ((uVar1 & 4) == 0) {
      param_1[2] = param_1[0xb] + param_1[0xc];
      param_1[1] = param_1[0xb] + param_1[0xc];
      iVar2 = (int)(uVar1 << 0x1b) >> 0x1f;
    }
    else {
      *param_1 = uVar1 | 0x20;
      iVar2 = -1;
    }
    return iVar2;
  }
  uVar1 = *param_1;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  if ((uVar1 & 4) == 0) {
    param_1[2] = param_1[0xb] + param_1[0xc];
    param_1[1] = param_1[0xb] + param_1[0xc];
    return (int)(uVar1 << 0x1b) >> 0x1f;
  }
  *param_1 = uVar1 | 0x20;
  return -1;
}

// ---- FUN_0043cab0 @ 0043cab0 ----

undefined4 FUN_0043cab0(uint *param_1)

{
  uint uVar1;
  
  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if ((*param_1 & 8) == 0) {
    uVar1 = param_1[0xb];
    param_1[2] = 0;
    param_1[4] = uVar1 + param_1[0xc];
    param_1[1] = 0;
    param_1[7] = uVar1;
    param_1[5] = uVar1;
    return 0;
  }
  *param_1 = *param_1 | 0x20;
  return 0xffffffff;
}

// ---- FUN_0043cb04 @ 0043cb04 ----

uint FUN_0043cb04(int param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  byte local_d;
  int local_c;
  
  puVar1 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_0043c9d8();
  if ((iVar2 == 0) && (iVar2 = (**(code **)(param_1 + 0x20))(param_1,&local_d,1), iVar2 == 1)) {
    uVar3 = (uint)local_d;
  }
  else {
    uVar3 = 0xffffffff;
  }
  if (local_c == *(int *)puVar1) {
    return uVar3;
  }
  FUN_00426fe0();
}

// ---- FUN_0043cb98 @ 0043cb98 ----

int FUN_0043cb98(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00431c80();
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x38) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x34) = param_1;
  }
  *piVar1 = param_1;
  FUN_00431cc0();
  return param_1;
}

// ---- FUN_0043cbf4 @ 0043cbf4 ----

undefined4 FUN_0043cbf4(undefined4 *param_1,uint param_2)

{
  if (1 < param_2) {
    param_1 = param_1 + (param_2 - 1);
  }
  return *param_1;
}

// ---- FUN_0043cc14 @ 0043cc14 ----

int FUN_0043cc14(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int *piVar14;
  int local_178;
  int local_174;
  undefined4 *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  uint local_164;
  int local_160;
  
  puVar2 = PTR_DAT_004802c4;
  iVar6 = *(int *)PTR_DAT_004802c4;
  if (*(int *)(param_1 + 0x4c) < 0) {
    if ((*(int *)(param_1 + 4) == 0) && (FUN_0043c9d8(), *(int *)(param_1 + 4) == 0)) {
      local_178 = -1;
      goto LAB_0043cd48;
    }
    uVar7 = (uint)*param_2;
    local_174 = 0;
    local_178 = 0;
    if (uVar7 == 0) goto LAB_0043cd48;
LAB_0043cc90:
    puVar3 = PTR_FUN_00480c8c;
    iVar13 = 0;
    local_178 = 0;
    local_170 = param_3;
    do {
      pbVar12 = param_2;
      if ((uVar7 == 0x20) || (uVar7 - 9 < 5)) {
        while ((pbVar12[1] == 0x20 || (pbVar12[1] - 9 < 5))) {
          pbVar12 = pbVar12 + 1;
        }
        (*(code *)puVar3)(param_1);
        do {
          pbVar8 = *(byte **)(param_1 + 4);
          if (pbVar8 == *(byte **)(param_1 + 0x68)) {
            uVar7 = FUN_0043a768(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar8 + 1;
            uVar7 = (uint)*pbVar8;
          }
        } while ((uVar7 == 0x20) || (uVar7 - 9 < 5));
        iVar11 = *(int *)(param_1 + 4);
        if (-1 < *(int *)(param_1 + 0x74)) {
          iVar11 = iVar11 + -1;
          *(int *)(param_1 + 4) = iVar11;
        }
LAB_0043cdf8:
        iVar13 = iVar13 + (iVar11 - *(int *)(param_1 + 0x2c)) + *(int *)(param_1 + 0x78);
      }
      else {
        if ((uVar7 != 0x25) || (uVar7 = (uint)param_2[1], uVar7 == 0x25)) {
          (*(code *)puVar3)(param_1);
          puVar4 = PTR_FUN_00480d3c;
          uVar7 = (uint)*param_2;
          if (uVar7 == 0x25) {
            pbVar12 = param_2 + 1;
            do {
              pbVar8 = *(byte **)(param_1 + 4);
              if (pbVar8 == *(byte **)(param_1 + 0x68)) {
                uVar9 = (*(code *)puVar4)(param_1);
              }
              else {
                *(byte **)(param_1 + 4) = pbVar8 + 1;
                uVar9 = (uint)*pbVar8;
              }
            } while ((uVar9 == 0x20) || (uVar9 - 9 < 5));
            uVar7 = (uint)param_2[1];
          }
          else {
            pbVar8 = *(byte **)(param_1 + 4);
            if (pbVar8 == *(byte **)(param_1 + 0x68)) {
              uVar9 = FUN_0043a768(param_1);
              uVar7 = (uint)*param_2;
            }
            else {
              *(byte **)(param_1 + 4) = pbVar8 + 1;
              uVar9 = (uint)*pbVar8;
            }
          }
          if (uVar7 == uVar9) {
            iVar11 = *(int *)(param_1 + 4);
            goto LAB_0043cdf8;
          }
          if (-1 < *(int *)(param_1 + 0x74)) {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
          }
          if (((int)uVar9 < 0) && (local_178 == 0)) {
            local_178 = -1;
          }
          break;
        }
        if (uVar7 == 0x2a) {
          bVar1 = param_2[2];
          pbVar12 = param_2 + 2;
          piVar14 = (int *)0x0;
LAB_0043cfb4:
          uVar7 = (uint)bVar1;
          iVar11 = 0;
          if (uVar7 - 0x30 < 10) {
LAB_0043ce94:
            iVar11 = 0;
            iVar10 = 0;
            do {
              pbVar12 = pbVar12 + 1;
              iVar11 = (iVar10 + iVar11) * 2 + uVar7;
              uVar7 = (uint)*pbVar12;
              iVar11 = iVar11 + -0x30;
              iVar10 = iVar11 * 4;
            } while (uVar7 - 0x30 < 10);
          }
        }
        else {
          iVar11 = 0;
          if (uVar7 - 0x30 < 10) {
            if (param_2[2] == 0x24) {
              piVar14 = (int *)FUN_0043cbf4(local_170);
              bVar1 = param_2[3];
              pbVar12 = param_2 + 3;
              goto LAB_0043cfb4;
            }
            pbVar12 = param_2 + 1;
            piVar14 = (int *)*local_170;
            local_170 = local_170 + 1;
            goto LAB_0043ce94;
          }
          pbVar12 = param_2 + 1;
          piVar14 = (int *)*local_170;
          local_170 = local_170 + 1;
        }
        puVar4 = PTR_FUN_00480c8c;
        if (uVar7 == 0x6d) {
          pbVar12 = pbVar12 + 1;
          local_168 = 0;
          local_16c = 0;
        }
        local_164 = (uint)*pbVar12;
        pbVar8 = pbVar12 + 1;
        if (local_164 < 0x6b) {
          if (local_164 < 0x53) {
            if (local_164 == 0x4c) {
              local_164 = (uint)pbVar12[1];
              local_160 = 2;
LAB_0043d104:
              pbVar12 = pbVar8;
              if ((local_164 & 0x2f) == 3) {
LAB_0043d740:
                local_164 = local_164 | 0x20;
                if (local_164 != 99) goto joined_r0x0043d7fc;
              }
              else if (local_164 != 99) {
                if (local_164 != 0x6e) goto LAB_0043d128;
                if ((piVar14 != (int *)0x0) && (local_160 + 2U < 6)) {
                  iVar6 = (*(code *)(&_gp_1 + *(int *)(PTR_s_lt_target_004802b4 +
                                                      (local_160 + 2U) * 4 + 0x4a64)))();
                  return iVar6;
                }
                goto switchD_0043d7cc_caseD_2;
              }
LAB_0043d778:
              if (iVar11 < 1) {
                iVar11 = 1;
              }
              local_164 = 99;
              goto LAB_0043d134;
            }
            if (0x4c < local_164) goto LAB_0043cf20;
            if (local_164 == 0x43) goto LAB_0043d778;
            if (local_164 < 0x44) {
              if (local_164 == 0x41) {
                local_164 = 0x41;
                goto LAB_0043d37c;
              }
            }
            else if ((local_164 - 0x45 & 0xff) < 3) goto LAB_0043d37c;
LAB_0043cf20:
            if (local_178 == 0) {
              local_178 = -1;
            }
            if (uVar7 == 0x6d && piVar14 != (int *)0x0) {
              FUN_00427804(local_16c);
              FUN_00427804(local_168);
            }
            break;
          }
          if ((1 << (local_164 - 0x53 & 0x1f) & 0x5f4121U) == 0) {
            if (local_164 == 0x6a) {
              local_164 = (uint)pbVar12[1];
              local_160 = 3;
            }
            else {
              if (local_164 != 0x68) goto LAB_0043cf20;
              local_164 = (uint)pbVar12[1];
              if (local_164 == 0x68) {
                local_164 = (uint)pbVar12[2];
                pbVar8 = pbVar12 + 2;
                local_160 = -2;
              }
              else {
                local_160 = -1;
              }
            }
            goto LAB_0043d104;
          }
          if ((local_164 & 0x2f) == 3) goto LAB_0043d740;
          if (local_164 == 99) goto LAB_0043d778;
LAB_0043d128:
          if (local_164 != 0x5b) goto LAB_0043d37c;
LAB_0043d134:
          (*(code *)puVar4)(param_1,puVar4,iVar11);
          if (*(int *)(param_1 + 4) == *(int *)(param_1 + 0x68)) {
            iVar11 = FUN_0043a768(param_1);
            if (iVar11 < 0) goto LAB_0043cf20;
          }
          else {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
          }
          if (-1 < *(int *)(param_1 + 0x74)) {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
          }
          if (local_164 - 0x41 < 0x38) {
            iVar6 = (*(code *)(&_gp_1 + *(int *)(PTR_s_lt_target_004802b4 +
                                                (local_164 - 0x41) * 4 + 0x496c)))();
            return iVar6;
          }
          iVar13 = iVar13 + (*(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c)) +
                            *(int *)(param_1 + 0x78);
          if (piVar14 != (int *)0x0) {
            local_178 = local_178 + 1;
          }
        }
        else {
          if (0xe < (local_164 - 0x6c & 0xff)) goto LAB_0043cf20;
          uVar9 = 1 << (local_164 - 0x6c & 0x1f);
          if ((uVar9 & 0x129c) == 0) {
            if ((uVar9 & 0x4100) == 0) {
              if ((uVar9 & 1) == 0) goto LAB_0043cf20;
              local_164 = (uint)pbVar12[1];
              if (local_164 == 0x6c) {
                local_164 = (uint)pbVar12[2];
                pbVar8 = pbVar12 + 2;
                local_160 = 3;
              }
              else {
                local_160 = 1;
              }
            }
            else {
              local_164 = (uint)pbVar12[1];
              local_160 = 1;
            }
            goto LAB_0043d104;
          }
joined_r0x0043d7fc:
          if (local_164 != 0x6e) {
LAB_0043d37c:
            FUN_0043a704(param_1,PTR_FUN_00480c8c,0,0);
            puVar5 = PTR_FUN_00480d3c;
            do {
              pbVar8 = *(byte **)(param_1 + 4);
              if (pbVar8 == *(byte **)(param_1 + 0x68)) {
                uVar9 = (*(code *)puVar5)(param_1);
              }
              else {
                *(byte **)(param_1 + 4) = pbVar8 + 1;
                uVar9 = (uint)*pbVar8;
              }
            } while ((uVar9 == 0x20) || (uVar9 - 9 < 5));
            iVar10 = *(int *)(param_1 + 4);
            if (-1 < *(int *)(param_1 + 0x74)) {
              iVar10 = iVar10 + -1;
              *(int *)(param_1 + 4) = iVar10;
            }
            iVar13 = iVar13 + (iVar10 - *(int *)(param_1 + 0x2c)) + *(int *)(param_1 + 0x78);
            goto LAB_0043d134;
          }
          if (piVar14 != (int *)0x0) {
            *piVar14 = iVar13;
          }
        }
      }
switchD_0043d7cc_caseD_2:
      uVar7 = (uint)pbVar12[1];
      param_2 = pbVar12 + 1;
    } while (uVar7 != 0);
  }
  else {
    local_174 = FUN_0043c588();
    if ((*(int *)(param_1 + 4) == 0) && (FUN_0043c9d8(param_1), *(int *)(param_1 + 4) == 0)) {
      local_178 = -1;
    }
    else {
      uVar7 = (uint)*param_2;
      if (uVar7 != 0) goto LAB_0043cc90;
      local_178 = 0;
    }
  }
  if (local_174 != 0) {
    FUN_0043c6ec(param_1);
  }
LAB_0043cd48:
  if (iVar6 != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return local_178;
}

// ---- FUN_0043dd84 @ 0043dd84 ----

void FUN_0043dd84(uint param_1,int *param_2,int param_3)

{
  undefined *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined1 auStack_124 [256];
  int local_24;
  
  puVar1 = PTR_DAT_004802c4;
  local_24 = *(int *)PTR_DAT_004802c4;
  if (1 < param_3) {
    piVar6 = param_2 + param_3;
    puVar2 = auStack_124;
    *piVar6 = (int)puVar2;
    if (param_1 != 0) {
      while( true ) {
        uVar5 = 0x100;
        if (param_1 < 0x101) {
          uVar5 = param_1;
        }
        FUN_004358a0(puVar2,*param_2,uVar5);
        piVar3 = param_2;
        do {
          FUN_004358a0(*piVar3,piVar3[1],uVar5);
          piVar4 = piVar3 + 1;
          *piVar3 = *piVar3 + uVar5;
          piVar3 = piVar4;
        } while (piVar6 != piVar4);
        param_1 = param_1 - uVar5;
        if (param_1 == 0) break;
        puVar2 = (undefined1 *)*piVar6;
      }
    }
  }
  if (local_24 == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0043de8c @ 0043de8c ----

void FUN_0043de8c(int param_1,int param_2,code *param_3,undefined4 param_4,int param_5,int param_6)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_12c [64];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  local_12c[0] = param_1;
  if (param_5 < 2) {
    uVar5 = 1;
  }
  else {
    uVar5 = 1;
    do {
      iVar3 = local_12c[0];
      iVar6 = param_1 + -param_2;
      param_1 = param_1 + (-param_2 - *(int *)(param_6 + (param_5 + 0x3ffffffe) * 4));
      iVar2 = (*param_3)(local_12c[0],param_1,param_4);
      if ((-1 < iVar2) && (iVar3 = (*param_3)(iVar3,iVar6,param_4), -1 < iVar3)) break;
      iVar3 = (*param_3)(param_1,iVar6,param_4);
      uVar4 = uVar5 & 0x3f;
      uVar5 = uVar5 + 1;
      if (iVar3 < 0) {
        param_5 = param_5 + -2;
        local_12c[uVar4] = iVar6;
        param_1 = iVar6;
      }
      else {
        param_5 = param_5 + -1;
        local_12c[uVar4] = param_1;
      }
    } while (1 < param_5);
    uVar5 = uVar5 & 0x3f;
  }
  FUN_0043dd84(param_2,local_12c,uVar5);
  if (local_2c == *(int *)puVar1) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0043e038 @ 0043e038 ----

void FUN_0043e038(int param_1,int param_2,code *param_3,undefined4 param_4,uint *param_5,int param_6
                 ,int param_7,int param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int local_12c [64];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  puVar1 = PTR_s_lt_target_004802b4;
  uVar7 = *param_5;
  local_2c = *(int *)PTR_DAT_004802c4;
  uVar6 = 1;
  local_12c[0] = param_1;
  for (uVar8 = param_5[1]; (uVar7 != 1 || (uVar8 != 0)); uVar8 = uVar8 >> (uVar4 & 0x1f)) {
    while( true ) {
      piVar10 = (int *)(param_8 + param_6 * 4);
      iVar5 = param_1 - *piVar10;
      iVar3 = (*param_3)(iVar5,local_12c[0],param_4);
      if (iVar3 < 1) goto LAB_0043e1e4;
      if ((param_7 == 0) && (1 < param_6)) {
        iVar9 = piVar10[-2];
        iVar3 = (*param_3)(param_1 + -param_2,iVar5,param_4);
        if ((-1 < iVar3) ||
           (iVar3 = (*param_3)(param_1 + (-param_2 - iVar9),iVar5,param_4), -1 < iVar3))
        goto LAB_0043e230;
      }
      uVar4 = uVar6 & 0x3f;
      uVar6 = uVar6 + 1;
      local_12c[uVar4] = iVar5;
      param_1 = iVar5;
      if (uVar7 == 1) {
        if (uVar8 == 0) goto LAB_0043e230;
        uVar4 = (int)(char)puVar1[((-uVar8 & uVar8) * 0x76be629 >> 0x1b) + 0x4a7c] + 0x20;
      }
      else {
        uVar4 = (uint)(char)puVar1[((uVar7 - 1 & 1 - uVar7) * 0x76be629 >> 0x1b) + 0x4a7c];
      }
      if (uVar4 < 0x20) break;
      uVar7 = uVar8 >> (uVar4 - 0x20 & 0x1f);
      if (uVar4 - 0x20 == 0) {
        param_6 = param_6 + 0x20;
        uVar7 = uVar8;
      }
      else {
        param_6 = param_6 + uVar4;
      }
      if (uVar7 == 1) goto LAB_0043e230;
      uVar8 = 0;
      param_7 = 0;
    }
    uVar7 = uVar8 << (-uVar4 & 0x1f) | uVar7 >> (uVar4 & 0x1f);
    param_6 = param_6 + uVar4;
    param_7 = 0;
  }
LAB_0043e1e4:
  if (param_7 == 0) {
LAB_0043e230:
    FUN_0043dd84(param_2,local_12c,uVar6 & 0x3f);
    if (local_2c == *(int *)puVar2) {
      FUN_0043de8c(param_1,param_2,param_3,param_4);
      return;
    }
  }
  else if (local_2c == *(int *)puVar2) {
    return;
  }
  FUN_00426fe0();
}

// ---- FUN_0043e324 @ 0043e324 ----

void FUN_0043e324(uint param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  code *pcVar4;
  code *pcVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined *local_108;
  uint local_f4;
  uint local_f0;
  uint local_ec [48];
  int local_2c;
  
  puVar2 = PTR_DAT_004802c4;
  uVar9 = param_3 * param_2;
  local_2c = *(int *)PTR_DAT_004802c4;
  if (uVar9 == 0) {
LAB_0043e670:
    if (local_2c == *(int *)puVar2) {
      return;
    }
    FUN_00426fe0();
  }
  local_ec[2] = param_3 * 3;
  uVar11 = param_1 + (uVar9 - param_3);
  local_ec[1] = param_3;
  local_ec[0] = param_3;
  if (local_ec[2] < uVar9) {
    puVar6 = local_ec + 3;
    uVar3 = local_ec[2];
    uVar12 = param_3;
    do {
      uVar7 = uVar3;
      uVar3 = param_3 + uVar7 + uVar12;
      *puVar6 = uVar3;
      puVar6 = puVar6 + 1;
      uVar12 = uVar7;
    } while (uVar3 < uVar9);
  }
  uVar3 = 0;
  pcVar4 = (code *)(PTR_LAB_004802f4 + -0x1fc8);
  uVar9 = 1;
  uVar12 = 1;
  if (param_1 < uVar11) {
    pcVar5 = (code *)(PTR_LAB_004802f4 + -0x2174);
    uVar7 = 1;
    do {
      if (uVar7 == 3) {
LAB_0043e49c:
        (*pcVar5)(param_1,param_3,param_4,param_5,uVar12,local_ec);
        uVar10 = uVar9 >> 2 | uVar3 << 0x1e;
        uVar3 = uVar3 >> 2;
        uVar12 = uVar12 + 2;
      }
      else {
        while( true ) {
          uVar7 = uVar12 - 1;
          if (local_ec[uVar7] < uVar11 - param_1) {
            (*pcVar5)(param_1,param_3,param_4,param_5,uVar12,local_ec);
          }
          else {
            local_f4 = uVar9;
            local_f0 = uVar3;
            (*pcVar4)(param_1,param_3,param_4,param_5,&local_f4,uVar12,0,local_ec);
          }
          if (uVar12 == 1) {
            param_1 = param_1 + param_3;
            uVar12 = 0;
            uVar3 = uVar3 << 1 | uVar9 >> 0x1f;
            uVar9 = uVar9 << 1 | 1;
            if (uVar11 <= param_1) goto LAB_0043e4e0;
            goto LAB_0043e49c;
          }
          if ((int)uVar7 < 0x20) break;
          param_1 = param_1 + param_3;
          if (uVar12 - 0x21 == 0) {
            uVar3 = uVar9;
            if (uVar11 <= param_1) {
              uVar12 = 1;
              uVar9 = 1;
              goto LAB_0043e4e0;
            }
          }
          else {
            uVar3 = uVar9 << (uVar12 - 0x21 & 0x1f);
            if (uVar11 <= param_1) {
              uVar9 = 1;
              uVar12 = 1;
              goto LAB_0043e4e0;
            }
          }
          uVar12 = 1;
          uVar9 = 1;
        }
        uVar10 = uVar9 << (uVar7 & 0x1f);
        uVar3 = uVar3 << (uVar7 & 0x1f) | uVar9 >> (0x20 - uVar7 & 0x1f);
        uVar12 = 1;
      }
      uVar9 = uVar10 | 1;
      param_1 = param_1 + param_3;
      uVar7 = uVar10 & 3 | 1;
    } while (param_1 < uVar11);
  }
LAB_0043e4e0:
  local_f4 = uVar9;
  local_f0 = uVar3;
  (*pcVar4)(param_1,param_3,param_4,param_5,&local_f4,uVar12,0,local_ec);
  puVar1 = PTR_s_lt_target_004802b4;
  if (uVar12 == 1) goto LAB_0043e6c8;
LAB_0043e530:
  local_108 = puVar1 + 0x4a7c;
  uVar11 = uVar9;
LAB_0043e53c:
  if ((int)uVar12 < 2) goto LAB_0043e730;
LAB_0043e54c:
  do {
    iVar8 = uVar12 - 1;
    uVar12 = uVar12 - 2;
    uVar7 = uVar11 >> 0x1e;
    uVar9 = (uVar11 << 2) >> 1 ^ 3;
    local_f4 = uVar9 | uVar7 << 0x1f;
    local_f0 = (uVar3 << 2 | uVar7) >> 1;
    (*pcVar4)(param_1 - (param_3 + local_ec[uVar12]),param_3,param_4,param_5,&local_f4,iVar8,1,
              local_ec);
    uVar3 = uVar3 << 2 | uVar7 & 0xfffffffe | uVar7 & 1;
    uVar11 = uVar9 << 1 | 1;
    param_1 = param_1 - param_3;
    local_f4 = uVar11;
    local_f0 = uVar3;
    (*pcVar4)(param_1,param_3,param_4,param_5,&local_f4,uVar12,1,local_ec);
    uVar9 = uVar11;
    if (uVar12 == 1) goto LAB_0043e618;
  } while (1 < (int)uVar12);
  uVar12 = 0;
LAB_0043e618:
  uVar7 = (uint)(char)local_108[(uVar9 - 1 & 1 - uVar9) * 0x76be629 >> 0x1b];
  uVar11 = uVar3;
  do {
    if (uVar7 < 0x20) {
      uVar12 = uVar12 + uVar7;
      uVar9 = uVar11 << (-uVar7 & 0x1f) | uVar9 >> (uVar7 & 0x1f);
      uVar3 = uVar11 >> (uVar7 & 0x1f);
      param_1 = param_1 - param_3;
      if (uVar12 != 1) goto LAB_0043e530;
LAB_0043e6c8:
      if (uVar9 != uVar12) {
        local_108 = PTR_s_lt_target_004802b4 + 0x4a7c;
        goto LAB_0043e618;
      }
      if (uVar3 == 0) goto LAB_0043e670;
      local_108 = puVar1 + 0x4a7c;
    }
    else {
      uVar9 = uVar11 >> (uVar7 - 0x20 & 0x1f);
      if (uVar7 - 0x20 != 0) {
        uVar12 = uVar12 + uVar7;
        param_1 = param_1 - param_3;
        uVar3 = 0;
        uVar11 = uVar9;
        if (uVar12 != 1) goto LAB_0043e53c;
        if (uVar9 == 1) goto LAB_0043e670;
        goto LAB_0043e618;
      }
      uVar12 = uVar12 + 0x20;
      param_1 = param_1 - param_3;
      if (uVar12 == 1) {
        if (uVar11 == 1) goto LAB_0043e670;
        uVar3 = 0;
        uVar9 = uVar11;
        goto LAB_0043e618;
      }
      uVar3 = 0;
      if (1 < (int)uVar12) goto LAB_0043e54c;
LAB_0043e730:
      uVar9 = uVar11;
      if (uVar11 != 1) goto LAB_0043e618;
      if (uVar3 == 0) {
        do {
        } while( true );
      }
    }
    uVar9 = 1;
    uVar7 = (int)(char)local_108[(-uVar3 & uVar3) * 0x76be629 >> 0x1b] + 0x20;
    uVar11 = uVar3;
  } while( true );
}

// ---- FUN_0043e80c @ 0043e80c ----

char * FUN_0043e80c(int param_1,char param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = (char *)(param_1 + param_3 + -1);
  do {
    pcVar2 = pcVar1;
    if (pcVar2 == (char *)(param_1 + -1)) {
      return (char *)0x0;
    }
    pcVar1 = pcVar2 + -1;
  } while (*pcVar2 != param_2);
  return pcVar2;
}

// ---- FUN_0043e840 @ 0043e840 ----

void FUN_0043e840(uint *param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  if ((((uint)param_1 ^ (uint)param_2) & 3) == 0) {
    uVar2 = (uint)param_2 & 3;
    while (uVar2 != 0) {
      uVar3 = *param_2;
      param_2 = (uint *)((int)param_2 + 1);
      uVar2 = (uint)param_2 & 3;
      *(char *)param_1 = (char)uVar3;
      if ((char)uVar3 == '\0') {
        return;
      }
      param_1 = (uint *)((int)param_1 + 1);
    }
    uVar2 = *param_2;
    uVar3 = uVar2 + 0xfefefeff & ~uVar2;
    while ((uVar3 & 0x80808080) == 0) {
      param_2 = param_2 + 1;
      *param_1 = uVar2;
      uVar2 = *param_2;
      param_1 = param_1 + 1;
      uVar3 = uVar2 + 0xfefefeff & ~uVar2;
    }
  }
  cVar1 = (char)*param_2;
  *(char *)param_1 = cVar1;
  while (cVar1 != '\0') {
    cVar1 = *(char *)((int)param_2 + 1);
    param_1 = (uint *)((int)param_1 + 1);
    param_2 = (uint *)((int)param_2 + 1);
    *(char *)param_1 = cVar1;
  }
  return;
}

// ---- FUN_0043e8f8 @ 0043e8f8 ----

int FUN_0043e8f8(char *param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint local_2c [10];
  
  uVar5 = (uint)*param_2;
  local_2c[8] = *(int *)PTR_DAT_004802c4;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  local_2c[3] = 0;
  local_2c[4] = 0;
  local_2c[5] = 0;
  local_2c[6] = 0;
  local_2c[7] = 0;
  if (uVar5 != 0) {
    if (param_2[1] != '\0') {
      do {
        uVar4 = uVar5 >> 3 & 0x1c;
        param_2 = param_2 + 1;
        uVar2 = uVar5 & 0x1f;
        uVar5 = (uint)*param_2;
        *(uint *)((int)local_2c + uVar4) = 1 << uVar2 | *(uint *)((int)local_2c + uVar4);
      } while (uVar5 != 0);
      uVar5 = (uint)*param_1;
      pcVar6 = param_1;
      if (uVar5 == 0) {
        iVar3 = 0;
      }
      else {
        do {
          if ((1 << (uVar5 & 0x1f) & *(uint *)((int)local_2c + (uVar5 >> 3 & 0x1c))) == 0) break;
          uVar5 = (uint)pcVar6[1];
          pcVar6 = pcVar6 + 1;
        } while (uVar5 != 0);
        iVar3 = (int)pcVar6 - (int)param_1;
      }
      goto LAB_0043e9c8;
    }
    pcVar6 = param_1;
    if ((int)*param_1 == uVar5) {
      do {
        pcVar1 = pcVar6 + 1;
        pcVar6 = pcVar6 + 1;
      } while ((int)*pcVar1 == uVar5);
      iVar3 = (int)pcVar6 - (int)param_1;
      goto LAB_0043e9c8;
    }
  }
  iVar3 = 0;
LAB_0043e9c8:
  if (local_2c[8] == *(int *)PTR_DAT_004802c4) {
    return iVar3;
  }
  FUN_00426fe0();
}

// ---- FUN_0043ea14 @ 0043ea14 ----
undefined4 FUN_0043ea14(void)

{
  undefined4 uVar1;
  int in_a3;
  
  uVar1 = 0x10bb;
  syscall(0);
  if (in_a3 != 0) {
    uVar1 = 0xffffef45;
  }
  return uVar1;
}

// ---- FUN_0043ea44 @ 0043ea44 ----

int FUN_0043ea44(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  code *pcVar7;
  uint local_38;
  int local_34;
  int local_30;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar5 = (uint)(param_5 != 0) << 7;
  if (param_4 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
    pcVar7 = (code *)PTR_FUN_00480afc;
LAB_0043ebac:
    iVar4 = (*pcVar7)(0x108e,param_1,iVar5,param_2,puVar6,0,0);
    if (iVar4 == -0x59) {
      iVar4 = (*pcVar7)(0x108e,param_1,0,param_2,puVar6,0,0);
    }
joined_r0x0043ec74:
    if (iVar4 == -4) {
      iVar5 = (uint)(*(int *)PTR_DAT_00480bf8 != 0) << 2;
      goto LAB_0043ec10;
    }
    if (iVar4 != -0x91) {
      if (iVar4 == -0x9e) {
        iVar5 = 0x9e;
      }
      else {
        iVar5 = 0;
      }
      goto LAB_0043ec10;
    }
  }
  else {
    if ((999999999 < param_4[2]) ||
       (iVar2 = FUN_00438f04(param_3,&local_38), pcVar7 = (code *)PTR_FUN_00480afc, iVar2 != 0)) {
      iVar5 = 0x16;
      goto LAB_0043ec10;
    }
    uVar3 = *param_4 - local_38;
    local_34 = (param_4[1] - local_34) - (uint)(*param_4 < uVar3);
    local_30 = param_4[2] - local_30;
    if (local_30 < 0) {
      local_34 = local_34 - (uint)(uVar3 == 0);
      uVar3 = uVar3 - 1;
      local_30 = local_30 + 1000000000;
    }
    iVar2 = local_30;
    local_38 = uVar3;
    if (-1 < local_34) {
      if ((uint)((int)uVar3 < 0) + local_34 == 0) {
LAB_0043eba4:
        puVar6 = &local_28;
        local_24 = iVar2;
        local_28 = uVar3;
        goto LAB_0043ebac;
      }
      local_1c = local_30 >> 0x1f;
      local_20 = local_30;
      local_28 = uVar3;
      local_24 = local_34;
      iVar4 = FUN_00437020(0x1146,param_1,iVar5,param_2,&local_28,0,0);
      if (iVar4 == -0x59) {
        uVar3 = 0x7fffffff;
        goto LAB_0043eba4;
      }
      goto joined_r0x0043ec74;
    }
  }
  iVar5 = 0x91;
LAB_0043ec10:
  if (local_14 == *(int *)puVar1) {
    return iVar5;
  }
  FUN_00426fe0();
}

// ---- FUN_0043eca4 @ 0043eca4 ----

undefined4
FUN_0043eca4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 local_18;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  FUN_004385fc(1,&local_18);
  uVar2 = FUN_0043ea44(param_1,param_2,param_3,param_4,param_5);
  FUN_004385fc(local_18,0);
  if (local_14 == *(int *)puVar1) {
    return uVar2;
  }
  FUN_00426fe0();
}

// ---- FUN_0043ed68 @ 0043ed68 ----
void FUN_0043ed68(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 100;
  if (param_2 == (int *)0x0) {
    do {
      if (*param_1 != param_3) {
        return;
      }
      SYNC(0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  else {
    do {
      if (*param_2 != 0) break;
      if (param_3 != *param_1) {
        return;
      }
      SYNC(0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    SYNC(0);
    *param_2 = *param_2 + 1;
    SYNC(0);
  }
  while (*param_1 == param_3) {
    syscall(0);
  }
  if (param_2 != (int *)0x0) {
    SYNC(0);
    *param_2 = *param_2 + -1;
    SYNC(0);
  }
  return;
}

// ---- FUN_0043eee0 @ 0043eee0 ----
undefined4 FUN_0043eee0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  syscall(0);
  syscall(0);
  *(undefined4 *)((param_2 & 0xfffffff8) - 0x10) = 0;
  *(undefined4 *)((param_2 & 0xfffffff8) - 0xc) = param_4;
  _FUN_0043eee0 = uRam0043eef8;
  syscall(0);
  if (iRam0043eef4 == 0) {
    return 0x1018;
  }
  return 0xffffefe8;
}

// ---- FUN_0043ef00 @ 0043ef00 ----
undefined4
FUN_0043ef00(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  *(undefined4 *)((param_2 & 0xfffffff8) - 0x10) = param_1;
  *(undefined4 *)((param_2 & 0xfffffff8) - 0xc) = param_4;
  syscall(0);
  if (param_6 == 0) {
    return 0x1018;
  }
  return 0xffffefe8;
}

// ---- FUN_0043f0f0 @ 0043f0f0 ----

undefined4 FUN_0043f0f0(int *param_1)

{
  undefined4 uVar1;
  
  SYNC(0);
  if (*param_1 == 0) {
    *param_1 = 0x7fffffff;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x10;
  }
  SYNC(0);
  return uVar1;
}

// ---- FUN_0043f128 @ 0043f128 ----

undefined4 FUN_0043f128(void)

{
  return 0;
}

// ---- FUN_0043f130 @ 0043f130 ----

undefined4 FUN_0043f130(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (-1 < param_3) {
    *param_1 = param_3;
    param_1[1] = 0;
    param_1[2] = (uint)(param_2 == 0) << 7;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_004270d0();
  *puVar1 = 0x16;
  return 0xffffffff;
}

// ---- FUN_0043f190 @ 0043f190 ----
undefined4 FUN_0043f190(uint *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *param_1;
  uVar4 = param_1[1];
  while( true ) {
    if ((uVar2 & 0x7fffffff) == 0x7fffffff) {
      puVar1 = (undefined4 *)FUN_004270d0();
      *puVar1 = 0x4f;
      return 0xffffffff;
    }
    uVar3 = uVar2 + 1;
    if ((int)uVar4 < 2) {
      uVar3 = uVar3 & 0x7fffffff;
    }
    SYNC(0);
    if (uVar2 == *param_1) break;
    SYNC(0);
    uVar2 = *param_1;
    uVar4 = param_1[1];
  }
  *param_1 = uVar3;
  SYNC(0);
  if (((int)uVar2 < 0) || (uVar4 != 0)) {
    syscall(0);
  }
  return 0;
}

// ---- FUN_0043f2bc @ 0043f2bc ----

void FUN_0043f2bc(undefined4 param_1)

{
  FUN_004422c0(param_1,0);
  return;
}

// ---- FUN_0043f2d4 @ 0043f2d4 ----

void FUN_0043f2d4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00442528(0,0,param_1,param_2);
  FUN_004274a8(-iVar1);
  return;
}

// ---- FUN_0043f31c @ 0043f31c ----
int FUN_0043f31c(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_00442730();
    return iVar1;
  }
  syscall(0);
  iVar1 = 0x10e8;
  if (param_4 != 0) {
    iVar1 = -0x10e8;
  }
  if (iVar1 == -0x59) {
    if ((param_2 & 0xfff7ff7f) == 0) {
      iVar1 = FUN_00442730(param_1);
      if (iVar1 == 0) {
        if ((param_2 & 0x80000) != 0) {
          syscall(0);
          syscall(0);
          if ((param_2 & 0x80) == 0) {
            return 0;
          }
        }
        syscall(0);
        syscall(0);
      }
      return iVar1;
    }
    iVar1 = -0x16;
  }
  iVar1 = FUN_004274a8(iVar1);
  return iVar1;
}

// ---- FUN_0043f470 @ 0043f470 ----

undefined8 FUN_0043f470(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  pbVar3 = *(byte **)(param_1 + 4);
  if (pbVar3 == *(byte **)(param_1 + 0x68)) {
    uVar8 = FUN_0043a768();
  }
  else {
    *(byte **)(param_1 + 4) = pbVar3 + 1;
    uVar8 = (uint)*pbVar3;
  }
  if ((uVar8 == 0x2b) || (uVar8 == 0x2d)) {
    pbVar3 = *(byte **)(param_1 + 4);
    if (pbVar3 == *(byte **)(param_1 + 0x68)) {
      uVar9 = FUN_0043a768(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar3 + 1;
      uVar9 = (uint)*pbVar3;
    }
    if (uVar9 - 0x30 < 10) {
      bVar1 = uVar8 == 0x2d;
      uVar8 = uVar9;
      goto LAB_0043f528;
    }
    if (param_2 == 0) goto LAB_0043f748;
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -2;
    }
  }
  else {
    bVar1 = false;
    if (uVar8 - 0x30 < 10) {
LAB_0043f528:
      uVar9 = 0;
      do {
        pbVar3 = *(byte **)(param_1 + 4);
        uVar9 = (uVar9 * 10 + uVar8) - 0x30;
        iVar10 = (int)uVar9 >> 0x1f;
        if (pbVar3 == *(byte **)(param_1 + 0x68)) {
          uVar8 = FUN_0043a768(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar3 + 1;
          uVar8 = (uint)*pbVar3;
        }
        if (9 < uVar8 - 0x30) goto LAB_0043f5a0;
      } while ((int)uVar9 < 0xccccccc);
      do {
        uVar4 = uVar9 >> 0x1e;
        uVar5 = uVar9 * 4;
        uVar2 = uVar9 * 5;
        uVar7 = uVar9 * 10;
        uVar6 = uVar7 + uVar8;
        uVar9 = uVar6 - 0x30;
        pbVar3 = *(byte **)(param_1 + 4);
        iVar10 = (uint)(uVar9 < uVar6) +
                 (uint)(uVar6 < uVar7) +
                 (((uint)(uVar2 < uVar5) + uVar4 + iVar10 * 5) * 2 - ((int)uVar2 >> 0x1f)) +
                 ((int)uVar8 >> 0x1f) + -1;
        if (pbVar3 == *(byte **)(param_1 + 0x68)) {
          uVar8 = FUN_0043a768(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar3 + 1;
          uVar8 = (uint)*pbVar3;
        }
        if (9 < uVar8 - 0x30) goto LAB_0043f5a0;
        if (0x147ae14 < iVar10) goto LAB_0043f6dc;
      } while ((iVar10 != 0x147ae14) || (uVar9 < 0x7ae147ae));
      pbVar3 = *(byte **)(param_1 + 4);
      while( true ) {
        if (pbVar3 == *(byte **)(param_1 + 0x68)) {
          uVar8 = FUN_0043a768(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar3 + 1;
          uVar8 = (uint)*pbVar3;
        }
        if (9 < uVar8 - 0x30) break;
LAB_0043f6dc:
        pbVar3 = *(byte **)(param_1 + 4);
      }
LAB_0043f5a0:
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
      if (bVar1) {
        iVar10 = -(uint)(uVar9 != 0) - iVar10;
        uVar9 = -uVar9;
      }
      goto LAB_0043f5d4;
    }
LAB_0043f748:
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
  }
  uVar9 = 0;
  iVar10 = -0x80000000;
LAB_0043f5d4:
  return CONCAT44(iVar10,uVar9);
}

// ---- FUN_0043f798 @ 0043f798 ----
double FUN_0043f798(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  double dVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  longlong lVar29;
  int local_250;
  uint auStack_240 [125];
  uint local_4c;
  int local_3c;
  
  puVar4 = PTR_DAT_004802c4;
  local_3c = *(int *)PTR_DAT_004802c4;
  if (param_2 == 0x30) {
    pbVar6 = *(byte **)(param_1 + 4);
    do {
      if (pbVar6 == *(byte **)(param_1 + 0x68)) {
        param_2 = FUN_0043a768(param_1);
        if (param_2 != 0x30) goto code_r0x0043f854;
      }
      else {
        *(byte **)(param_1 + 4) = pbVar6 + 1;
        param_2 = (uint)*pbVar6;
        bVar1 = true;
        if (param_2 != 0x30) goto LAB_0043f858;
      }
      pbVar6 = *(byte **)(param_1 + 4);
    } while( true );
  }
  bVar1 = false;
LAB_0043f858:
  bVar2 = false;
  if (param_2 == 0x2e) {
    pbVar6 = *(byte **)(param_1 + 4);
    if (pbVar6 == *(byte **)(param_1 + 0x68)) {
      param_2 = FUN_0043a768(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      param_2 = (uint)*pbVar6;
    }
    uVar19 = 0;
    if (param_2 == 0x30) {
      iVar16 = 0;
      do {
        while( true ) {
          pbVar6 = *(byte **)(param_1 + 4);
          iVar16 = iVar16 - (uint)(uVar19 == 0);
          uVar19 = uVar19 - 1;
          if (pbVar6 != *(byte **)(param_1 + 0x68)) break;
          param_2 = FUN_0043a768(param_1);
          if (param_2 != 0x30) goto LAB_0043fc08;
        }
        *(byte **)(param_1 + 4) = pbVar6 + 1;
        param_2 = (uint)*pbVar6;
      } while (param_2 == 0x30);
LAB_0043fc08:
      bVar2 = true;
      bVar1 = true;
    }
    else {
      bVar2 = true;
      iVar16 = 0;
    }
  }
  else {
    uVar19 = 0;
    iVar16 = 0;
  }
  puVar5 = PTR_FUN_00480d3c;
  auStack_240[1] = 0;
  uVar15 = 0;
  uVar21 = 0;
  iVar14 = 0;
  uVar18 = 0;
  iVar17 = 0;
LAB_0043f890:
  uVar9 = param_2 - 0x30;
  iVar20 = iVar16;
  uVar13 = uVar19;
  uVar12 = uVar21;
  if (uVar9 < 10) goto LAB_0043f8e4;
LAB_0043f8a0:
  uVar19 = uVar21;
  if (param_2 == 0x2e) goto code_r0x0043f8a8;
  if (!bVar2) {
    iVar20 = iVar14;
    uVar13 = uVar19;
  }
  if (!bVar1) {
    if (-1 < (int)param_2) goto LAB_0043fb78;
    goto LAB_0043f9c8;
  }
  if ((param_2 | 0x20) != 0x65) goto LAB_0043fa10;
  lVar29 = FUN_0043f470(param_1,param_6);
  if (lVar29 != -0x8000000000000000) {
    lVar29 = lVar29 + CONCAT44(iVar20,uVar13);
    goto LAB_0043fa34;
  }
  if (param_6 != 0) goto LAB_0043fa18;
  FUN_0043a704(param_1);
  dVar22 = *(double *)(PTR_s_lt_target_004802b4 + 0x1a28);
  goto LAB_0043fc20;
code_r0x0043f854:
  bVar1 = true;
  goto LAB_0043f858;
code_r0x0043f8a8:
  bVar3 = !bVar2;
  bVar2 = true;
  iVar16 = iVar14;
  uVar21 = uVar19;
  if (bVar3) {
LAB_0043f8b8:
    do {
      pbVar6 = *(byte **)(param_1 + 4);
      if (pbVar6 == *(byte **)(param_1 + 0x68)) {
LAB_0043f958:
        param_2 = (*(code *)puVar5)(param_1);
        goto LAB_0043f890;
      }
      while( true ) {
        *(byte **)(param_1 + 4) = pbVar6 + 1;
        param_2 = (uint)*pbVar6;
        uVar9 = param_2 - 0x30;
        iVar20 = iVar16;
        uVar13 = uVar19;
        uVar12 = uVar21;
        if (9 < uVar9) goto LAB_0043f8a0;
LAB_0043f8e4:
        uVar21 = uVar12 + 1;
        iVar14 = (uint)(uVar21 < uVar12) + iVar14;
        if (0x7c < (int)uVar18) {
          if (param_2 != 0x30) {
            uVar15 = 0x45c;
            local_4c = local_4c | 1;
          }
          goto LAB_0043f8b8;
        }
        if (param_2 != 0x30) {
          uVar15 = uVar21;
        }
        if (iVar17 == 0) {
          bVar1 = true;
          auStack_240[uVar18 + 1] = uVar9;
          iVar17 = 1;
          goto LAB_0043f8b8;
        }
        iVar17 = iVar17 + 1;
        auStack_240[uVar18 + 1] = auStack_240[uVar18 + 1] * 10 + uVar9;
        if (iVar17 != 9) break;
        pbVar6 = *(byte **)(param_1 + 4);
        uVar18 = uVar18 + 1;
        bVar1 = true;
        iVar17 = 0;
        if (pbVar6 == *(byte **)(param_1 + 0x68)) goto LAB_0043f958;
      }
      bVar1 = true;
    } while( true );
  }
  if (!bVar1) {
LAB_0043fb78:
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
LAB_0043f9c8:
    puVar7 = (undefined4 *)FUN_004270d0();
    *puVar7 = 0x16;
    FUN_0043a704(param_1);
    dVar22 = *(double *)(PTR_s_lt_target_004802b4 + 0x1a28);
    goto LAB_0043fc20;
  }
LAB_0043fa10:
  lVar29 = CONCAT44(iVar20,uVar13);
  if (-1 < (int)param_2) {
LAB_0043fa18:
    lVar29 = CONCAT44(iVar20,uVar13);
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      lVar29 = CONCAT44(iVar20,uVar13);
    }
  }
LAB_0043fa34:
  iVar16 = (int)lVar29;
  if (auStack_240[1] == 0) {
    dVar22 = (double)param_5 * *(double *)(PTR_s_lt_target_004802b4 + 0x1a28);
    goto LAB_0043fc20;
  }
  if ((lVar29 == CONCAT44(iVar14,uVar19)) && (lVar29 < 10)) {
    if ((0x1e < param_3) || (auStack_240[1] >> 0x18 == 0)) {
      dVar22 = (double)param_5;
      dVar26 = (double)(int)auStack_240[1];
      if ((int)auStack_240[1] < 0) goto LAB_004403ac;
      goto LAB_0043fb68;
    }
  }
  else if (-(param_4 / 2) < lVar29) {
    puVar7 = (undefined4 *)FUN_004270d0();
    dVar22 = *(double *)(PTR_s_lt_target_004802b4 + 0x1a40);
    goto LAB_0043fdc0;
  }
  if (lVar29 < param_4 + -0x6a) {
    puVar7 = (undefined4 *)FUN_004270d0();
    dVar22 = *(double *)(PTR_s_lt_target_004802b4 + 0x1a48);
LAB_0043fdc0:
    *puVar7 = 0x22;
    dVar22 = (double)param_5 * dVar22 * dVar22;
    goto LAB_0043fc20;
  }
  if (iVar17 != 0) {
    if (iVar17 < 9) {
      uVar19 = auStack_240[uVar18 + 1];
      do {
        iVar17 = iVar17 + 1;
        uVar19 = uVar19 * 10;
      } while (iVar17 != 9);
      auStack_240[uVar18 + 1] = uVar19;
    }
    uVar18 = uVar18 + 1;
  }
  if ((((int)uVar15 < 9) && ((int)uVar15 <= iVar16)) && (iVar16 < 0x12)) {
    if (iVar16 == 9) {
      dVar26 = (double)(int)auStack_240[1];
      if ((int)auStack_240[1] < 0) {
LAB_004403ac:
        dVar22 = (double)param_5 * (dVar26 + *(double *)(PTR_s_lt_target_004802b4 + 0x1a18));
      }
      else {
        dVar22 = (double)param_5 * dVar26;
      }
    }
    else if (iVar16 < 9) {
      dVar22 = (double)(int)auStack_240[1];
      if ((int)auStack_240[1] < 0) {
        dVar22 = dVar22 + *(double *)(PTR_s_lt_target_004802b4 + 0x1a18);
      }
      dVar22 = ((double)param_5 * dVar22) /
               (double)*(int *)(PTR_s_lt_target_004802b4 + iVar16 * -4 + 0x4abc);
    }
    else {
      uVar19 = (iVar16 + -9) * -3 + param_3;
      if (((int)uVar19 < 0x1f) && (auStack_240[1] >> (uVar19 & 0x1f) != 0)) goto LAB_0043fc6c;
      dVar22 = (double)(int)auStack_240[1];
      if ((int)auStack_240[1] < 0) {
        dVar22 = dVar22 + *(double *)(PTR_s_lt_target_004802b4 + 0x1a18);
      }
      dVar22 = (double)param_5 * dVar22;
      dVar26 = (double)*(int *)(PTR_s_lt_target_004802b4 + iVar16 * 4 + 0x4a74);
LAB_0043fb68:
      dVar22 = dVar22 * dVar26;
    }
LAB_0043fc20:
    if (local_3c == *(int *)puVar4) {
      return dVar22;
    }
LAB_00440660:
    FUN_00426fe0();
  }
LAB_0043fc6c:
  puVar11 = auStack_240;
  puVar8 = auStack_240 + uVar18;
  do {
    uVar19 = uVar18;
    uVar15 = *puVar8;
    puVar8 = puVar8 + -1;
    uVar18 = uVar19 - 1;
  } while (uVar15 == 0);
  uVar15 = iVar16 % 9;
  if (iVar16 != (iVar16 / 9) * 9) {
    uVar18 = uVar15;
    if (iVar16 < 0) {
      uVar18 = uVar15 + 9;
    }
    if (uVar19 == 0) {
      uVar15 = 0;
    }
    else {
      uVar21 = 0;
      uVar13 = *(uint *)(PTR_s_lt_target_004802b4 + uVar18 * -4 + 0x4abc);
      if (uVar13 == 0) {
        trap(7);
      }
      uVar15 = 0;
      uVar12 = 0;
      do {
        puVar11 = puVar11 + 1;
        uVar9 = *puVar11;
        if (uVar13 == 0) {
          trap(7);
        }
        uVar10 = uVar9 / uVar13 + uVar21;
        *puVar11 = uVar10;
        uVar21 = (uVar9 % uVar13) * (1000000000 / (int)uVar13);
        if ((uVar15 == uVar12) && (uVar10 == 0)) {
          uVar15 = uVar15 + 1 & 0x7f;
          iVar16 = iVar16 + -9;
        }
        uVar12 = uVar12 + 1;
      } while (uVar19 != uVar12);
      if (uVar21 != 0) {
        auStack_240[uVar19 + 1] = uVar21;
        uVar19 = uVar19 + 1;
      }
    }
    iVar16 = (iVar16 - uVar18) + 9;
  }
  iVar14 = 0;
LAB_0043fe38:
  if (iVar16 < 0x12) goto LAB_0043fe68;
  iVar17 = uVar15 * 4;
  if (iVar16 == 0x12) {
LAB_0043fe54:
    if (*(uint *)((int)auStack_240 + iVar17 + 4) < 0x89705f) {
LAB_0043fe68:
      uVar18 = uVar19 - 1;
LAB_0043fe6c:
      iVar14 = iVar14 + -0x1d;
      uVar13 = uVar18 & 0x7f;
      uVar21 = 0;
      do {
        iVar17 = uVar13 * 4;
        uVar9 = auStack_240[uVar13 + 1] * 0x20000000;
        uVar12 = uVar9 + uVar21;
        iVar20 = (uint)(uVar12 < uVar9) + (auStack_240[uVar13 + 1] >> 3);
        if ((iVar20 == 0) && (uVar12 < 0x3b9aca01)) goto LAB_0043ff44;
        while( true ) {
          uVar21 = FUN_00443760(uVar12,iVar20,1000000000,0);
          uVar12 = FUN_00443bc0(uVar12,iVar20,1000000000,0);
          *(uint *)((int)auStack_240 + iVar17 + 4) = uVar12;
          uVar9 = uVar13;
          if ((uVar18 & 0x7f) == uVar13) break;
          while( true ) {
            if (uVar13 == uVar15) goto LAB_004400a0;
            uVar13 = uVar13 - 1 & 0x7f;
            iVar17 = uVar13 * 4;
            uVar9 = auStack_240[uVar13 + 1] * 0x20000000;
            uVar12 = uVar9 + uVar21;
            iVar20 = (uint)(uVar12 < uVar9) + (auStack_240[uVar13 + 1] >> 3);
            if ((iVar20 != 0) || (1000000000 < uVar12)) break;
LAB_0043ff44:
            uVar21 = 0;
            *(uint *)((int)auStack_240 + iVar17 + 4) = uVar12;
            uVar9 = uVar13;
            if ((uVar18 & 0x7f) == uVar13) goto LAB_0043ff54;
          }
        }
LAB_0043ff54:
        if (uVar9 == uVar15) goto LAB_004400a0;
        uVar10 = uVar9 - 1;
        if (uVar12 == 0) {
          uVar13 = uVar10 & 0x7f;
          uVar19 = uVar9;
          uVar18 = uVar10;
        }
        else {
          uVar13 = uVar10 & 0x7f;
        }
      } while( true );
    }
  }
  uVar18 = uVar15 + 1;
LAB_0043ff98:
  if ((((uVar15 == uVar19) || (auStack_240[uVar15 + 1] < 0x89705f)) ||
      ((auStack_240[uVar15 + 1] == 0x89705f &&
       ((uVar19 == (uVar18 & 0x7f) || (auStack_240[(uVar18 & 0x7f) + 1] < 0xf2f0a00)))))) &&
     (iVar16 == 0x12)) {
    if (uVar19 == uVar15) {
      uVar19 = uVar19 + 1 & 0x7f;
      auStack_240[uVar19] = 0;
    }
    dVar22 = (double)(int)auStack_240[uVar15 + 1];
    if ((int)auStack_240[uVar15 + 1] < 0) {
      dVar22 = dVar22 + *(double *)(PTR_s_lt_target_004802b4 + 0x1a18);
    }
    dVar26 = *(double *)(PTR_s_lt_target_004802b4 + 0x1a28);
    if ((uVar18 & 0x7f) == uVar19) {
      uVar19 = uVar19 + 1 & 0x7f;
      auStack_240[uVar19] = 0;
    }
    dVar27 = (double)(int)auStack_240[(uVar18 & 0x7f) + 1];
    if ((int)auStack_240[(uVar18 & 0x7f) + 1] < 0) {
      dVar27 = dVar27 + *(double *)(PTR_s_lt_target_004802b4 + 0x1a18);
    }
    uVar18 = iVar14 + 0x35;
    dVar28 = (double)param_5;
    iVar16 = uVar18 - param_4;
    dVar22 = dVar28 * (dVar27 + (dVar22 + dVar26) * *(double *)(PTR_s_lt_target_004802b4 + 0x1a20));
    if (iVar16 < param_3) {
      local_250 = iVar16;
      if (iVar16 < 0) {
        local_250 = 0;
      }
      bVar1 = true;
LAB_0044020c:
      uVar23 = *(undefined8 *)(PTR_s_lt_target_004802b4 + 0x19f0);
      uVar24 = FUN_0043ad0c(uVar23);
      dVar26 = (double)FUN_00441374(uVar24,dVar22);
      uVar23 = FUN_0043ad0c(uVar23);
      dVar27 = (double)FUN_004413a4(dVar22,uVar23);
      dVar22 = dVar26 + (dVar22 - dVar27);
    }
    else {
      if (param_3 != 0x35) {
        bVar1 = false;
        local_250 = 0x18;
        goto LAB_0044020c;
      }
      bVar1 = false;
      dVar27 = *(double *)(PTR_s_lt_target_004802b4 + 0x1a28);
      local_250 = 0x35;
      dVar26 = dVar27;
    }
    uVar21 = uVar15 + 2 & 0x7f;
    if (uVar21 != uVar19) {
      uVar21 = auStack_240[uVar21 + 1];
      if (uVar21 < 500000000) {
        if ((uVar21 != 0) || ((uVar15 + 3 & 0x7f) != uVar19)) {
          dVar27 = dVar27 + dVar28 * *(double *)(PTR_s_lt_target_004802b4 + 0x1a50);
        }
      }
      else if (uVar21 == 500000000) {
        if ((uVar15 + 3 & 0x7f) == uVar19) {
          dVar27 = dVar27 + dVar28 * *(double *)(PTR_s_lt_target_004802b4 + 0x19e8);
        }
        else {
          dVar27 = dVar27 + dVar28 * *(double *)(PTR_s_lt_target_004802b4 + 0x1a58);
        }
      }
      else {
        dVar27 = dVar27 + dVar28 * *(double *)(PTR_s_lt_target_004802b4 + 0x1a58);
      }
      if (local_250 < 0x34) {
        dVar28 = *(double *)(PTR_s_lt_target_004802b4 + 0x19f0);
        dVar25 = (double)FUN_004413a4(dVar27,dVar28);
        if (dVar25 == *(double *)(PTR_s_lt_target_004802b4 + 0x1a28)) {
          dVar27 = dVar27 + dVar28;
        }
      }
    }
    dVar26 = (dVar22 + dVar27) - dVar26;
    if ((int)(uVar18 & 0x7fffffff) < (-param_3 - param_4) + -1) goto LAB_00440314;
    iVar17 = (-param_3 - param_4) + 3;
    dVar22 = (double)FUN_0044138c(dVar26);
    if (*(double *)(PTR_s_lt_target_004802b4 + 0x19e0) <= dVar22) {
      dVar26 = dVar26 * *(double *)(PTR_s_lt_target_004802b4 + 0x19e8);
      if (bVar1) {
        if (iVar16 != local_250) {
          if ((int)uVar18 < iVar17) goto LAB_00440494;
LAB_004404ac:
          puVar7 = (undefined4 *)FUN_004270d0();
          *puVar7 = 0x22;
        }
      }
      else if (iVar17 <= (int)uVar18) goto LAB_004404ac;
    }
    else {
      if (iVar17 <= iVar14 + 0x34) goto LAB_004404ac;
      if (bVar1) {
LAB_00440494:
        if (dVar27 != *(double *)(PTR_s_lt_target_004802b4 + 0x1a28)) goto LAB_004404ac;
      }
    }
LAB_00440314:
    if (local_3c == *(int *)puVar4) {
      dVar22 = (double)FUN_004414bc(dVar26);
      return dVar22;
    }
    goto LAB_00440660;
  }
  if (iVar16 < 0x1c) goto code_r0x0043ffec;
  do {
    iVar14 = iVar14 + 9;
  } while (uVar19 == uVar15);
  iVar17 = 9;
  goto LAB_0043fff8;
LAB_004400a0:
  uVar13 = uVar18 & 0x7f;
  if (uVar21 != 0) {
    uVar15 = uVar15 - 1 & 0x7f;
    iVar16 = iVar16 + 9;
    if (uVar19 == uVar15) {
      uVar19 = uVar13 - 1 & 0x7f;
      auStack_240[uVar19 + 1] = auStack_240[uVar19 + 1] | auStack_240[uVar13 + 1];
      uVar19 = uVar13;
    }
    auStack_240[uVar15 + 1] = uVar21;
    goto LAB_0043fe38;
  }
  iVar17 = uVar15 << 2;
  if (iVar16 >= 0x12) goto LAB_0043fe54;
  goto LAB_0043fe6c;
code_r0x0043ffec:
  iVar14 = iVar14 + 1;
  if (uVar19 != uVar15) {
    iVar17 = 1;
LAB_0043fff8:
    uVar13 = 0;
    uVar21 = uVar15;
    do {
      while( true ) {
        uVar12 = (auStack_240[uVar15 + 1] >> iVar17) + uVar13;
        uVar13 = ((1 << iVar17) - 1U & auStack_240[uVar15 + 1]) * (1000000000 >> iVar17);
        auStack_240[uVar15 + 1] = uVar12;
        if ((uVar21 != uVar15) || (uVar12 != 0)) break;
        uVar21 = uVar18 & 0x7f;
        uVar15 = uVar15 + 1 & 0x7f;
        iVar16 = iVar16 + -9;
        uVar18 = uVar21 + 1;
        if (uVar15 == uVar19) goto LAB_00440064;
      }
      uVar15 = uVar15 + 1 & 0x7f;
    } while (uVar15 != uVar19);
LAB_00440064:
    uVar15 = uVar21;
    if (uVar13 != 0) {
      uVar12 = uVar19 + 1 & 0x7f;
      if (uVar12 == uVar21) {
        uVar21 = uVar19 - 1 & 0x7f;
        auStack_240[uVar21 + 1] = auStack_240[uVar21 + 1] | 1;
      }
      else {
        auStack_240[uVar19 + 1] = uVar13;
        uVar19 = uVar12;
      }
    }
  }
  goto LAB_0043ff98;
}

// ---- FUN_0044066c @ 0044066c ----

double FUN_0044066c(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  longlong lVar27;
  
  if (param_2 == 0) {
    iVar20 = -0x95;
    uVar21 = 0x18;
  }
  else {
    if (1 < param_2 - 1U) goto LAB_004407d4;
    iVar20 = -0x432;
    uVar21 = 0x35;
  }
  do {
    pbVar6 = *(byte **)(param_1 + 4);
    if (pbVar6 == *(byte **)(param_1 + 0x68)) {
      uVar11 = FUN_0043a768(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      uVar11 = (uint)*pbVar6;
    }
  } while ((uVar11 == 0x20) || (uVar11 - 9 < 5));
  if (uVar11 == 0x2b) {
    iVar19 = 1;
LAB_00440830:
    pbVar6 = *(byte **)(param_1 + 4);
    if (pbVar6 == *(byte **)(param_1 + 0x68)) {
      uVar11 = FUN_0043a768(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      uVar11 = (uint)*pbVar6;
    }
  }
  else {
    iVar19 = -1;
    if (uVar11 == 0x2d) goto LAB_00440830;
    iVar19 = 1;
  }
  uVar7 = uVar11 | 0x20;
  puVar9 = PTR_s_lt_target_004802b4 + 0x18e8;
  uVar13 = 0;
  if (uVar7 == 0x69) {
    do {
      if (uVar13 == 7) goto LAB_0044089c;
      pbVar6 = *(byte **)(param_1 + 4);
      if (pbVar6 == *(byte **)(param_1 + 0x68)) {
        uVar11 = FUN_0043a768(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar6 + 1;
        uVar11 = (uint)*pbVar6;
      }
      pcVar1 = puVar9 + 1;
      uVar7 = uVar11 | 0x20;
      uVar13 = uVar13 + 1;
      puVar9 = puVar9 + 1;
    } while (uVar7 == (int)*pcVar1);
  }
  if (uVar13 == 3) {
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
LAB_0044089c:
    return (double)((float)iVar19 * *(float *)(PTR_s_lt_target_004802b4 + 0x4abc));
  }
  if (uVar13 < 4) {
    if (uVar13 == 0) {
      puVar9 = PTR_s_lt_target_004802b4 + 0x1888;
      iVar14 = 0;
      iVar12 = 0;
      if (uVar7 == 0x6e) {
        do {
          pbVar6 = *(byte **)(param_1 + 4);
          if (iVar14 == 2) {
            if (pbVar6 == *(byte **)(param_1 + 0x68)) {
              iVar20 = FUN_0043a768(param_1);
              bVar2 = iVar20 != 0x28;
            }
            else {
              *(byte **)(param_1 + 4) = pbVar6 + 1;
              bVar2 = *pbVar6 != 0x28;
            }
            iVar20 = 1;
            if (!bVar2) goto LAB_00440a3c;
            if (-1 < *(int *)(param_1 + 0x74)) {
              *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
              return *(double *)(PTR_s_lt_target_004802b4 + 0x1a60);
            }
            goto LAB_00440ac0;
          }
          if (pbVar6 == *(byte **)(param_1 + 0x68)) {
            uVar11 = FUN_0043a768(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar6 + 1;
            uVar11 = (uint)*pbVar6;
          }
          pcVar1 = puVar9 + 1;
          iVar14 = iVar14 + 1;
          puVar9 = puVar9 + 1;
          iVar12 = iVar14;
        } while ((uVar11 | 0x20) == (int)*pcVar1);
      }
      if (iVar12 == 0) {
        if (uVar11 == 0x30) {
          pbVar6 = *(byte **)(param_1 + 4);
          if (pbVar6 == *(byte **)(param_1 + 0x68)) {
            uVar7 = FUN_0043a768(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar6 + 1;
            uVar7 = (uint)*pbVar6;
          }
          if ((uVar7 | 0x20) == 0x78) {
            pbVar6 = *(byte **)(param_1 + 4);
            if (pbVar6 == *(byte **)(param_1 + 0x68)) {
              uVar11 = FUN_0043a768(param_1,0x30);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar6 + 1;
              uVar11 = (uint)*pbVar6;
            }
            if (uVar11 == 0x30) {
              pbVar6 = *(byte **)(param_1 + 4);
              while( true ) {
                if (pbVar6 == *(byte **)(param_1 + 0x68)) {
                  uVar11 = FUN_0043a768(param_1);
                }
                else {
                  *(byte **)(param_1 + 4) = pbVar6 + 1;
                  uVar11 = (uint)*pbVar6;
                }
                bVar2 = true;
                if (uVar11 != 0x30) break;
                pbVar6 = *(byte **)(param_1 + 4);
              }
            }
            else {
              bVar2 = false;
            }
            uVar7 = 0;
            if (uVar11 == 0x2e) {
              pbVar6 = *(byte **)(param_1 + 4);
              if (pbVar6 == *(byte **)(param_1 + 0x68)) {
                uVar11 = FUN_0043a768(param_1);
              }
              else {
                *(byte **)(param_1 + 4) = pbVar6 + 1;
                uVar11 = (uint)*pbVar6;
              }
              puVar9 = PTR_FUN_00480d3c;
              if (uVar11 == 0x30) {
                uVar7 = 0;
                iVar14 = 0;
                do {
                  pbVar6 = *(byte **)(param_1 + 4);
                  if (pbVar6 == *(byte **)(param_1 + 0x68)) {
                    uVar11 = (*(code *)puVar9)(param_1);
                  }
                  else {
                    *(byte **)(param_1 + 4) = pbVar6 + 1;
                    uVar11 = (uint)*pbVar6;
                  }
                  iVar14 = iVar14 - (uint)(uVar7 == 0);
                  uVar7 = uVar7 - 1;
                } while (uVar11 == 0x30);
                bVar2 = true;
                bVar4 = true;
              }
              else {
                uVar7 = 0;
                iVar14 = 0;
                bVar4 = true;
              }
            }
            else {
              iVar14 = 0;
              bVar4 = false;
            }
            puVar9 = PTR_s_lt_target_004802b4;
            dVar23 = *(double *)(PTR_s_lt_target_004802b4 + 0x19f0);
            dVar24 = *(double *)(PTR_s_lt_target_004802b4 + 0x19e8);
            dVar22 = *(double *)(PTR_s_lt_target_004802b4 + 0x1a28);
            dVar25 = *(double *)(PTR_s_lt_target_004802b4 + 0x1a68);
            uVar18 = 0;
            uVar13 = 0;
            iVar12 = 0;
            bVar3 = false;
LAB_00440c90:
            uVar10 = uVar11 - 0x30;
            uVar16 = uVar7;
            iVar17 = iVar14;
            if (9 < uVar10) goto LAB_00440cec;
LAB_00440ca0:
            uVar16 = uVar7;
            iVar17 = iVar14;
            if (iVar12 < 1) {
              iVar15 = uVar18 << 4;
              if (iVar12 != 0) goto LAB_00440d88;
              if (uVar13 < 8) goto LAB_00440d88;
              if (uVar13 < 0xe) goto LAB_00440d74;
            }
            uVar11 = uVar13;
            if (uVar10 != 0) goto LAB_00440d3c;
LAB_00440cb0:
            uVar13 = uVar11 + 1;
LAB_00440cb4:
            iVar12 = (uint)(uVar13 < uVar11) + iVar12;
            bVar2 = true;
            uVar7 = uVar16;
            iVar14 = iVar17;
LAB_00440cc4:
            pbVar6 = *(byte **)(param_1 + 4);
            if (pbVar6 == *(byte **)(param_1 + 0x68)) {
              uVar11 = FUN_0043a768(param_1);
              goto LAB_00440c90;
            }
            *(byte **)(param_1 + 4) = pbVar6 + 1;
            uVar11 = (uint)*pbVar6;
            uVar10 = uVar11 - 0x30;
            uVar16 = uVar7;
            iVar17 = iVar14;
            if (uVar10 < 10) goto LAB_00440ca0;
LAB_00440cec:
            uVar7 = uVar11 | 0x20;
            if (5 < uVar7 - 0x61) {
              if (uVar11 == 0x2e) goto LAB_00440d08;
              if (!bVar4) {
                uVar16 = uVar13;
              }
              if (bVar2) {
                if (!bVar4) {
                  iVar17 = iVar12;
                }
                if ((iVar12 < 1) && ((iVar12 != 0 || (uVar13 < 8)))) goto LAB_00440e24;
                goto LAB_00440e38;
              }
              if (*(int *)(param_1 + 0x74) < 0) goto LAB_00441190;
              iVar20 = *(int *)(param_1 + 4);
              if (param_3 == 0) goto LAB_00440f28;
              if (bVar4) goto LAB_00441184;
              *(int *)(param_1 + 4) = iVar20 + -2;
              goto LAB_00440f4c;
            }
            if (uVar11 == 0x2e) goto LAB_00440d08;
            if (0x39 < (int)uVar11) {
              uVar10 = uVar7 - 0x57;
            }
            uVar11 = uVar13;
            if (iVar12 < 1) {
              iVar15 = uVar18 << 4;
              uVar7 = uVar16;
              iVar14 = iVar17;
              if ((iVar12 != 0) || (uVar13 < 8)) goto LAB_00440d88;
              if (uVar13 < 0xe) goto LAB_00440d74;
            }
LAB_00440d3c:
            uVar13 = uVar11 + 1;
            if (!bVar3) {
              bVar3 = true;
              dVar22 = dVar22 + dVar23 * dVar24;
            }
            goto LAB_00440cb4;
          }
          if (-1 < *(int *)(param_1 + 0x74)) {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
          }
        }
        dVar22 = (double)FUN_0043f798(param_1,uVar11,uVar21,iVar20,iVar19,param_3);
        return dVar22;
      }
    }
  }
  else if (param_3 != 0) {
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    if (*(int *)(param_1 + 0x74) < 0) {
      do {
        uVar13 = uVar13 - 1;
      } while (uVar13 != 3);
    }
    else {
      iVar20 = *(int *)(param_1 + 4);
      do {
        iVar20 = iVar20 + -1;
        uVar13 = uVar13 - 1;
        *(int *)(param_1 + 4) = iVar20;
      } while (uVar13 != 3);
    }
    goto LAB_0044089c;
  }
  if (-1 < *(int *)(param_1 + 0x74)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  goto LAB_004407a4;
LAB_00440d08:
  bVar5 = !bVar4;
  bVar4 = true;
  uVar7 = uVar13;
  iVar14 = iVar12;
  if (bVar5) goto LAB_00440cc4;
  if (!bVar2) {
    if (*(int *)(param_1 + 0x74) < 0) {
LAB_00441190:
      if (param_3 != 0) goto LAB_00440f4c;
    }
    else {
      iVar20 = *(int *)(param_1 + 4);
      if (param_3 != 0) {
LAB_00441184:
        *(int *)(param_1 + 4) = iVar20 + -3;
        goto LAB_00440f4c;
      }
LAB_00440f28:
      *(int *)(param_1 + 4) = iVar20 + -1;
    }
    FUN_0043a704(param_1,iVar12,0,0);
    goto LAB_00440f4c;
  }
  if ((0 < iVar12) || ((uVar7 = 0x2e, iVar12 == 0 && (7 < uVar13)))) goto LAB_00440e40;
LAB_00440e24:
  iVar14 = 0;
  do {
    iVar14 = iVar14 + 1;
    uVar18 = uVar18 << 4;
  } while (iVar14 != 8 - uVar13);
LAB_00440e38:
  if (uVar7 != 0x70) goto LAB_00440e40;
  lVar27 = FUN_0043f470(param_1,param_3);
  if (lVar27 != -0x8000000000000000) goto LAB_00440e60;
  if (param_3 != 0) goto LAB_00440e40;
  FUN_0043a704(param_1,0x80000000,0,0);
  goto LAB_004407d4;
LAB_00440d88:
  uVar18 = iVar15 + uVar10;
  uVar11 = uVar13;
  uVar16 = uVar7;
  iVar17 = iVar14;
  goto LAB_00440cb0;
LAB_00440d74:
  dVar23 = dVar23 * dVar25;
  dVar22 = dVar22 + (double)(int)uVar10 * dVar23;
  uVar11 = uVar13;
  goto LAB_00440cb0;
LAB_00440e40:
  if (-1 < *(int *)(param_1 + 0x74)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  lVar27 = 0;
LAB_00440e60:
  uVar11 = uVar16 - 8;
  if (uVar18 == 0) {
LAB_00440f4c:
    return (double)iVar19 * *(double *)(PTR_s_lt_target_004802b4 + 0x1a28);
  }
  uVar7 = uVar11 * 4 + (int)lVar27;
  iVar14 = (uint)(uVar7 < uVar11 * 4) +
           (uVar11 >> 0x1e) + ((uint)(uVar11 < uVar16) + iVar17 + -1) * 4 +
           (int)((ulonglong)lVar27 >> 0x20);
  iVar12 = -iVar20 >> 0x1f;
  if ((iVar12 < iVar14) || ((iVar14 == iVar12 && ((uint)-iVar20 < uVar7)))) {
    puVar8 = (undefined4 *)FUN_004270d0();
    dVar22 = *(double *)(PTR_s_lt_target_004802b4 + 0x1a40);
LAB_0044125c:
    *puVar8 = 0x22;
    return (double)iVar19 * dVar22 * dVar22;
  }
  iVar12 = (int)(iVar20 - 0x6aU) >> 0x1f;
  if ((iVar14 < iVar12) || ((iVar12 == iVar14 && (uVar7 < iVar20 - 0x6aU)))) {
    puVar8 = (undefined4 *)FUN_004270d0();
    dVar22 = *(double *)(PTR_s_lt_target_004802b4 + 0x1a48);
    goto LAB_0044125c;
  }
  if (-1 < (int)uVar18) {
    do {
      uVar18 = uVar18 * 2;
      dVar23 = dVar22;
      if (*(double *)(PTR_s_lt_target_004802b4 + 0x19e8) <= dVar22) {
        uVar18 = uVar18 + 1;
        dVar23 = dVar22 - *(double *)(puVar9 + 0x19f0);
      }
      dVar22 = dVar22 + dVar23;
      iVar14 = iVar14 - (uint)(uVar7 == 0);
      uVar7 = uVar7 - 1;
    } while (-1 < (int)uVar18);
  }
  uVar11 = uVar7 + 0x20;
  uVar13 = uVar11 - iVar20;
  bVar2 = uVar11 < uVar13;
  uVar11 = ((uint)(uVar11 < uVar7) + iVar14) - (iVar20 >> 0x1f);
  if ((int)(uVar11 - bVar2) < 0) {
LAB_00441080:
    uVar21 = (uVar7 - iVar20) + 0x20;
    if (-1 < (int)uVar21) {
LAB_00441090:
      bVar2 = (int)uVar21 < 0x35;
      goto LAB_00441094;
    }
    uVar26 = FUN_0043ad0c(*(undefined8 *)(puVar9 + 0x19f0),uVar13,0,0x54);
    dVar24 = (double)iVar19;
    dVar23 = (double)FUN_00441374(uVar26);
  }
  else {
    uVar13 = (uint)(uVar13 < uVar21);
    if (uVar11 != bVar2) goto LAB_00441090;
    bVar2 = uVar21 < 0x35;
    if (uVar13 != 0) goto LAB_00441080;
LAB_00441094:
    if (!bVar2) {
      dVar24 = (double)iVar19;
      dVar23 = *(double *)(PTR_s_lt_target_004802b4 + 0x1a28);
      goto LAB_004410e4;
    }
    uVar26 = FUN_0043ad0c(*(undefined8 *)(puVar9 + 0x19f0),uVar13,0,0x54 - uVar21);
    dVar24 = (double)iVar19;
    dVar23 = (double)FUN_00441374(uVar26);
    if (0x1f < (int)uVar21) goto LAB_004410e4;
  }
  if ((dVar22 != *(double *)(PTR_s_lt_target_004802b4 + 0x1a28)) && ((uVar18 & 1) == 0)) {
    uVar18 = uVar18 + 1;
    dVar22 = *(double *)(PTR_s_lt_target_004802b4 + 0x1a28);
  }
LAB_004410e4:
  dVar25 = (double)(int)uVar18;
  if ((int)uVar18 < 0) {
    dVar25 = dVar25 + *(double *)(PTR_s_lt_target_004802b4 + 0x1a18);
  }
  dVar23 = (dVar25 * dVar24 + dVar23 + dVar24 * dVar22) - dVar23;
  if (dVar23 == *(double *)(PTR_s_lt_target_004802b4 + 0x1a28)) {
    puVar8 = (undefined4 *)FUN_004270d0();
    *puVar8 = 0x22;
  }
  dVar22 = (double)FUN_004414bc(dVar23);
  return dVar22;
LAB_00440a3c:
  while( true ) {
    pbVar6 = *(byte **)(param_1 + 4);
    if (pbVar6 == *(byte **)(param_1 + 0x68)) {
      uVar21 = FUN_0043a768(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      uVar21 = (uint)*pbVar6;
    }
    if (((9 < uVar21 - 0x30) && (0x19 < (uVar21 & 0xffffffdf) - 0x41)) && (uVar21 != 0x5f)) break;
    iVar20 = iVar20 + 1;
  }
  if (uVar21 == 0x29) {
LAB_00440ac0:
    return *(double *)(PTR_s_lt_target_004802b4 + 0x1a60);
  }
  if (-1 < *(int *)(param_1 + 0x74)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  iVar19 = iVar20 + -1;
  if (param_3 != 0) {
    if (iVar20 != 0) {
      do {
        if (-1 < *(int *)(param_1 + 0x74)) {
          iVar20 = *(int *)(param_1 + 4);
          do {
            iVar20 = iVar20 + -1;
            iVar19 = iVar19 + -1;
            *(int *)(param_1 + 4) = iVar20;
          } while (iVar19 != -1);
          return *(double *)(PTR_s_lt_target_004802b4 + 0x1a60);
        }
        iVar19 = iVar19 + -1;
      } while (iVar19 != -1);
    }
    goto LAB_00440ac0;
  }
LAB_004407a4:
  puVar8 = (undefined4 *)FUN_004270d0();
  *puVar8 = 0x16;
  FUN_0043a704(param_1);
LAB_004407d4:
  return *(double *)(PTR_s_lt_target_004802b4 + 0x1a28);
}

// ---- FUN_0044135c @ 0044135c ----

void FUN_0044135c(void)

{
  FUN_00442770();
  return;
}

// ---- FUN_00441374 @ 00441374 ----

void FUN_00441374(void)

{
  FUN_00442c8c();
  return;
}

// ---- FUN_0044138c @ 0044138c ----

void FUN_0044138c(void)

{
  FUN_0044148c();
  return;
}

// ---- FUN_004413a4 @ 004413a4 ----

void FUN_004413a4(void)

{
  FUN_00442cd0();
  return;
}

// ---- FUN_004413bc @ 004413bc ----

double FUN_004413bc(double param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  double dVar2;
  uint uStackX_4;
  
  uVar1 = (uint)((ulonglong)param_1 >> 0x34) & 0x7ff;
  if (uVar1 == 0) {
    if (param_1 != *(double *)(PTR_s_lt_target_004802b4 + 0x1a28)) {
      dVar2 = (double)FUN_004413bc(param_1 * *(double *)(PTR_s_lt_target_004802b4 + 0x1a70));
      *param_4 = *param_4 + -0x40;
      return dVar2;
    }
    *param_4 = 0;
  }
  else if (uVar1 != 0x7ff) {
    *param_4 = uVar1 - 0x3fe;
    return (double)((ulonglong)param_1 & 0x800fffffffffffff | 0x3fe0000000000000);
  }
  return param_1;
}

// ---- FUN_0044148c @ 0044148c ----

ulonglong FUN_0044148c(ulonglong param_1)

{
  undefined8 local_8;
  
  local_8 = param_1 & 0x7fffffffffffffff;
  return local_8;
}

// ---- FUN_004414bc @ 004414bc ----

void FUN_004414bc(void)

{
  FUN_0043ad0c();
  return;
}

// ---- FUN_004414d4 @ 004414d4 ----

uint FUN_004414d4(uint *param_1,byte *param_2,int param_3,uint *param_4)

{
  byte *pbVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 in_HW_ULR;
  uint uStack_10;
  int local_c;
  
  puVar2 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  if (param_4 == (uint *)0x0) {
    param_4 = (uint *)(PTR_004802a0 + -0x29d0);
  }
  uVar3 = *param_4;
  if (param_2 == (byte *)0x0) {
    if (uVar3 == 0) goto LAB_00441564;
  }
  else {
    if (param_1 == (uint *)0x0) {
      param_1 = &uStack_10;
    }
    if (param_3 == 0) {
LAB_00441604:
      uVar3 = 0xfffffffe;
      goto LAB_00441564;
    }
    iVar5 = param_3;
    if (uVar3 == 0) {
      uVar3 = (uint)*param_2;
      if (-1 < (char)*param_2) {
        *param_1 = uVar3;
        uVar3 = (uint)(uVar3 != 0);
        goto LAB_00441564;
      }
      iVar5 = getHWRegister(in_HW_ULR);
      if (**(int **)(iVar5 + -0x7018) == 0) {
        *param_1 = (int)(char)*param_2 & 0xdfff;
        uVar3 = 1;
        goto LAB_00441564;
      }
      if (0x32 < uVar3 - 0xc2) goto LAB_00441548;
      iVar5 = param_3 + -1;
      uVar3 = *(uint *)(PTR_DAT_00480db8 + (uVar3 - 0xc2) * 4);
      if (iVar5 == 0) {
LAB_00441600:
        *param_4 = uVar3;
        goto LAB_00441604;
      }
      param_2 = param_2 + 1;
    }
    if ((((int)uVar3 >> 0x1a) + (uint)(*param_2 >> 3) | (*param_2 >> 3) - 0x10) < 8) {
      do {
        uVar3 = *param_2 - 0x80 | uVar3 << 6;
        iVar5 = iVar5 + -1;
        if (-1 < (int)uVar3) {
          *param_1 = uVar3;
          *param_4 = 0;
          uVar3 = param_3 - iVar5;
          goto LAB_00441564;
        }
        if (iVar5 == 0) goto LAB_00441600;
        pbVar1 = param_2 + 1;
        param_2 = param_2 + 1;
      } while (*pbVar1 - 0x80 < 0x40);
    }
  }
LAB_00441548:
  *param_4 = 0;
  puVar4 = (undefined4 *)FUN_004270d0();
  *puVar4 = 0x58;
  uVar3 = 0xffffffff;
LAB_00441564:
  if (local_c != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return uVar3;
}

// ---- FUN_00441660 @ 00441660 ----

bool FUN_00441660(int *param_1)

{
  if (param_1 != (int *)0x0) {
    return *param_1 == 0;
  }
  return true;
}

// ---- FUN_0044167c @ 0044167c ----

byte * FUN_0044167c(uint *param_1,undefined4 *param_2,byte *param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 in_HW_ULR;
  
  puVar8 = (uint *)*param_2;
  pbVar7 = param_3;
  if (param_4 == (uint *)0x0) {
LAB_004416f8:
    iVar6 = getHWRegister(in_HW_ULR);
    if (**(int **)(iVar6 + -0x7018) == 0) {
      if (param_1 == (uint *)0x0) {
        pbVar7 = (byte *)FUN_0043648c(puVar8);
        return pbVar7;
      }
      if (param_3 == (byte *)0x0) {
        *param_2 = puVar8;
        return (byte *)0x0;
      }
      do {
        uVar11 = *puVar8;
        puVar8 = (uint *)((int)puVar8 + 1);
        if ((byte)uVar11 == 0) {
          *param_1 = 0;
          *param_2 = 0;
          return param_3 + -(int)pbVar7;
        }
        pbVar7 = pbVar7 + -1;
        *param_1 = (int)(char)(byte)uVar11 & 0xdfff;
        param_1 = param_1 + 1;
      } while (pbVar7 != (byte *)0x0);
    }
    else {
      if (param_1 == (uint *)0x0) {
LAB_004417fc:
        while (uVar11 = (uint)(byte)*puVar8, puVar9 = puVar8, uVar11 - 1 < 0x7f) {
          if ((((uint)puVar8 & 3) == 0) && (((*puVar8 + 0xfefefeff | *puVar8) & 0x80808080) == 0)) {
            do {
              puVar10 = puVar9;
              puVar9 = puVar10 + 1;
            } while (((puVar10[1] + 0xfefefeff | puVar10[1]) & 0x80808080) == 0);
            uVar11 = (uint)(byte)*puVar9;
            pbVar7 = (byte *)((int)puVar8 + ((int)pbVar7 - (int)puVar9));
            if (0x7e < uVar11 - 1) break;
            puVar8 = (uint *)((int)puVar10 + 5);
            pbVar7 = pbVar7 + -1;
          }
          else {
            puVar8 = (uint *)((int)puVar8 + 1);
            pbVar7 = pbVar7 + -1;
          }
        }
        if (uVar11 - 0xc2 < 0x33) {
          uVar11 = *(uint *)(PTR_DAT_00480db8 + (uVar11 - 0xc2) * 4);
          uVar5 = (uint)(*(byte *)((int)puVar9 + 1) >> 3);
          if ((((int)uVar11 >> 0x1a) + uVar5 | uVar5 - 0x10) < 8) {
            puVar8 = (uint *)((int)puVar9 + 1);
LAB_00441938:
            if ((uVar11 & 0x2000000) == 0) {
              puVar8 = (uint *)((int)puVar8 + 1);
              pbVar7 = pbVar7 + -1;
            }
            else {
              if (0x3f < *(byte *)((int)puVar8 + 1) - 0x80) goto LAB_0044190c;
              if ((uVar11 & 0x80000) == 0) {
                puVar8 = (uint *)((int)puVar8 + 2);
                pbVar7 = pbVar7 + -1;
              }
              else {
                if (0x3f < *(byte *)((int)puVar8 + 2) - 0x80) goto LAB_0044190c;
                puVar8 = (uint *)((int)puVar8 + 3);
                pbVar7 = pbVar7 + -1;
              }
            }
            goto LAB_004417fc;
          }
          if (uVar11 != 0) goto LAB_0044190c;
        }
        if ((byte)*puVar9 == 0) goto LAB_0044182c;
LAB_0044190c:
        puVar4 = (undefined4 *)FUN_004270d0();
        *puVar4 = 0x58;
        goto LAB_004417d8;
      }
      for (; pbVar7 != (byte *)0x0; pbVar7 = pbVar7 + -1) {
        bVar1 = (byte)*puVar8;
        while (uVar11 = (uint)bVar1, uVar11 - 1 < 0x7f) {
          if ((((uint)puVar8 & 3) == 0) && ((byte *)0x4 < pbVar7)) {
            do {
              if (((*puVar8 + 0xfefefeff | *puVar8) & 0x80808080) != 0) break;
              bVar1 = *(byte *)((int)puVar8 + 2);
              bVar2 = *(byte *)((int)puVar8 + 1);
              *param_1 = uVar11;
              param_1[2] = (uint)bVar1;
              bVar1 = *(byte *)((int)puVar8 + 3);
              param_1[1] = (uint)bVar2;
              pbVar7 = pbVar7 + -4;
              param_1[3] = (uint)bVar1;
              uVar11 = (uint)(byte)puVar8[1];
              param_1 = param_1 + 4;
              puVar8 = puVar8 + 1;
            } while ((byte *)0x4 < pbVar7);
            if (0x7e < uVar11 - 1) break;
          }
          pbVar7 = pbVar7 + -1;
          puVar8 = (uint *)((int)puVar8 + 1);
          *param_1 = uVar11;
          if (pbVar7 == (byte *)0x0) goto LAB_00441920;
          param_1 = param_1 + 1;
          bVar1 = *(byte *)puVar8;
        }
        if (0x32 < uVar11 - 0xc2) {
          if ((byte)*puVar8 == 0) {
LAB_004418c0:
            *param_1 = 0;
            *param_2 = 0;
LAB_0044182c:
            return param_3 + -(int)pbVar7;
          }
          puVar4 = (undefined4 *)FUN_004270d0();
          *puVar4 = 0x58;
          *param_2 = puVar8;
          goto LAB_004417d8;
        }
        bVar1 = *(byte *)((int)puVar8 + 1);
        uVar11 = *(uint *)(PTR_DAT_00480db8 + (uVar11 - 0xc2) * 4);
        if (7 < (((int)uVar11 >> 0x1a) + (uint)(bVar1 >> 3) | (bVar1 >> 3) - 0x10)) {
          if ((uVar11 == 0) && ((byte)*puVar8 == 0)) goto LAB_004418c0;
          goto LAB_004417b8;
        }
        puVar8 = (uint *)((int)puVar8 + 1);
LAB_004416d0:
        uVar11 = bVar1 - 0x80 | uVar11 << 6;
        if ((int)uVar11 < 0) {
          uVar5 = *(byte *)((int)puVar8 + 1) - 0x80;
          if (0x3f < uVar5) {
LAB_00441aa0:
            puVar8 = (uint *)((int)puVar8 + -1);
            goto LAB_004417b8;
          }
          uVar11 = uVar5 | uVar11 << 6;
          if ((int)uVar11 < 0) {
            uVar5 = *(byte *)((int)puVar8 + 2) - 0x80;
            if (0x3f < uVar5) goto LAB_00441aa0;
            puVar8 = (uint *)((int)puVar8 + 3);
            uVar11 = uVar5 | uVar11 << 6;
          }
          else {
            puVar8 = (uint *)((int)puVar8 + 2);
          }
        }
        else {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
        *param_1 = uVar11;
        param_1 = param_1 + 1;
      }
    }
LAB_00441920:
    *param_2 = puVar8;
  }
  else {
    uVar11 = *param_4;
    if (uVar11 == 0) goto LAB_004416f8;
    bVar1 = (byte)*puVar8;
    bVar3 = (((int)uVar11 >> 0x1a) + (uint)(bVar1 >> 3) | (bVar1 >> 3) - 0x10) < 8;
    if (param_1 == (uint *)0x0) {
      if (bVar3) goto LAB_00441938;
      goto LAB_0044190c;
    }
    *param_4 = 0;
    if (bVar3) goto LAB_004416d0;
    puVar8 = (uint *)((int)puVar8 + -1);
LAB_004417b8:
    puVar4 = (undefined4 *)FUN_004270d0();
    *puVar4 = 0x58;
    *param_2 = puVar8;
LAB_004417d8:
    param_3 = (byte *)0xffffffff;
  }
  return param_3;
}

// ---- FUN_00441afc @ 00441afc ----

undefined4 FUN_00441afc(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  undefined4 in_HW_ULR;
  
  if (param_1 == (byte *)0x0) {
    return 1;
  }
  bVar5 = (byte)param_2;
  if (param_2 < 0x80) {
    *param_1 = bVar5;
    return 1;
  }
  iVar4 = getHWRegister(in_HW_ULR);
  if (**(int **)(iVar4 + -0x7018) == 0) {
    if (param_2 - 0xdf80 < 0x80) {
      *param_1 = bVar5;
      return 1;
    }
  }
  else {
    bVar1 = (byte)((int)param_2 >> 6);
    if (param_2 < 0x800) {
      *param_1 = bVar1 | 0xc0;
      param_1[1] = bVar5 & 0x3f | 0x80;
      return 2;
    }
    bVar2 = (byte)((int)param_2 >> 0xc);
    if ((param_2 < 0xd800) || (param_2 - 0xe000 < 0x2000)) {
      param_1[1] = bVar1 & 0x3f | 0x80;
      *param_1 = bVar2 | 0xe0;
      param_1[2] = bVar5 & 0x3f | 0x80;
      return 3;
    }
    if (param_2 - 0x10000 < 0x100000) {
      param_1[2] = bVar1 & 0x3f | 0x80;
      *param_1 = (byte)((int)param_2 >> 0x12) | 0xf0;
      param_1[1] = bVar2 & 0x3f | 0x80;
      param_1[3] = bVar5 & 0x3f | 0x80;
      return 4;
    }
  }
  puVar3 = (undefined4 *)FUN_004270d0();
  *puVar3 = 0x58;
  return 0xffffffff;
}

// ---- FUN_00441b1c @ 00441b1c ----

undefined4 FUN_00441b1c(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  undefined4 in_HW_ULR;
  
  iVar4 = getHWRegister(in_HW_ULR);
  bVar5 = (byte)param_2;
  if (**(int **)(iVar4 + -0x7018) == 0) {
    if (param_2 - 0xdf80 < 0x80) {
      *param_1 = bVar5;
      return 1;
    }
  }
  else {
    bVar1 = (byte)((int)param_2 >> 6);
    if (param_2 < 0x800) {
      *param_1 = bVar1 | 0xc0;
      param_1[1] = bVar5 & 0x3f | 0x80;
      return 2;
    }
    bVar2 = (byte)((int)param_2 >> 0xc);
    if ((param_2 < 0xd800) || (param_2 - 0xe000 < 0x2000)) {
      param_1[1] = bVar1 & 0x3f | 0x80;
      *param_1 = bVar2 | 0xe0;
      param_1[2] = bVar5 & 0x3f | 0x80;
      return 3;
    }
    if (param_2 - 0x10000 < 0x100000) {
      param_1[2] = bVar1 & 0x3f | 0x80;
      *param_1 = (byte)((int)param_2 >> 0x12) | 0xf0;
      param_1[1] = bVar2 & 0x3f | 0x80;
      param_1[3] = bVar5 & 0x3f | 0x80;
      return 4;
    }
  }
  puVar3 = (undefined4 *)FUN_004270d0();
  *puVar3 = 0x58;
  return 0xffffffff;
}

// ---- FUN_00441c78 @ 00441c78 ----

undefined4 FUN_00441c78(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_34 [16];
  undefined4 local_24;
  int local_14;
  
  puVar1 = PTR_DAT_004802c4;
  local_14 = *(int *)PTR_DAT_004802c4;
  iVar2 = FUN_0042e6c4(1,0x80001,0);
  if (-1 < iVar2) {
    FUN_00442264(auStack_34,param_1,0x10);
    iVar2 = FUN_00429c54(iVar2,0x8933,auStack_34);
    syscall(0);
    if (-1 < iVar2) goto LAB_00441d24;
  }
  local_24 = 0;
LAB_00441d24:
  if (local_14 == *(int *)puVar1) {
    return local_24;
  }
  FUN_00426fe0();
}

// ---- FUN_00441d54 @ 00441d54 ----

uint FUN_00441d54(int param_1,char *param_2,undefined1 *param_3)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  undefined2 local_1c [8];
  int local_c;
  
  puVar2 = PTR_DAT_004802c4;
  local_c = *(int *)PTR_DAT_004802c4;
  if (param_1 == 2) {
    iVar11 = 0;
    do {
      iVar12 = 0;
      iVar4 = 0;
      do {
        pcVar14 = param_2 + iVar4;
        if (9 < (int)*pcVar14 - 0x30U) {
          if (iVar4 == 0) goto LAB_00441e64;
          if (iVar4 == 1) goto LAB_00441f18;
          iVar4 = 2;
          break;
        }
        iVar4 = iVar4 + 1;
        iVar12 = iVar12 * 10 + (int)*pcVar14 + -0x30;
      } while (iVar4 != 3);
      uVar15 = 0;
      if (*param_2 == '0') break;
LAB_00441f18:
      if (0xff < iVar12) goto LAB_00441e64;
      cVar3 = param_2[iVar4];
      param_3[iVar11] = (char)iVar12;
      if (cVar3 == '\0') {
        uVar15 = (uint)(iVar11 == 3);
        break;
      }
      uVar15 = 0;
      if (cVar3 != '.') break;
      iVar11 = iVar11 + 1;
      param_2 = param_2 + iVar4 + 1;
    } while (iVar11 != 4);
    goto LAB_00441e68;
  }
  if (param_1 != 10) {
    puVar5 = (undefined4 *)FUN_004270d0();
    *puVar5 = 0x7c;
    uVar15 = 0xffffffff;
    goto LAB_00441e68;
  }
  cVar3 = *param_2;
  if (cVar3 != ':') {
LAB_00441da4:
    uVar16 = 0xffffffff;
    uVar15 = 0;
    do {
      iVar11 = 0;
      if ((cVar3 == ':') && (uVar16 == 0xffffffff)) {
        cVar3 = param_2[1];
        local_1c[uVar15 & 7] = 0;
        uVar16 = uVar15;
        if (cVar3 == '\0') {
          param_2 = param_2 + 1;
          bVar1 = false;
          goto LAB_00442010;
        }
        if (uVar15 == 7) goto LAB_00441e64;
        param_2 = param_2 + 1;
        uVar15 = uVar15 + 1;
      }
      iVar4 = 0;
      do {
        uVar10 = (undefined2)iVar11;
        pcVar14 = param_2 + iVar4;
        uVar13 = (int)*pcVar14 - 0x30;
        uVar8 = (int)*pcVar14 | 0x20;
        if ((9 < uVar13) && (uVar13 = uVar8 - 0x57, 5 < uVar8 - 0x61)) {
          if (iVar4 != 0) goto LAB_00441e3c;
          uVar15 = 0;
          goto LAB_00441e68;
        }
        iVar4 = iVar4 + 1;
        iVar11 = iVar11 * 0x10 + uVar13;
        uVar10 = (undefined2)iVar11;
      } while (iVar4 != 4);
      pcVar14 = param_2 + 4;
LAB_00441e3c:
      cVar3 = *pcVar14;
      local_1c[uVar15 & 7] = uVar10;
      if (cVar3 == '\0') {
        if (uVar16 == 0xffffffff) {
          bVar1 = false;
          if (uVar15 == 7) goto LAB_00441f80;
          goto LAB_00441e64;
        }
        bVar1 = false;
        goto LAB_00442010;
      }
      if (uVar15 == 7) goto LAB_00441e64;
      if (cVar3 != ':') goto LAB_004420c0;
      param_2 = param_2 + iVar4 + 1;
      uVar15 = uVar15 + 1;
      cVar3 = *param_2;
    } while( true );
  }
  if (param_2[1] == ':') {
    param_2 = param_2 + 1;
    cVar3 = ':';
    goto LAB_00441da4;
  }
  goto LAB_00441e64;
LAB_004420c0:
  if (cVar3 == '.') {
    if ((int)uVar15 < 6) {
      uVar15 = uVar15 + 1;
      if (uVar16 == 0xffffffff) goto LAB_00441e64;
      bVar1 = true;
      local_1c[uVar15] = 0;
LAB_00442010:
      puVar9 = local_1c + uVar16;
      FUN_00435d78(local_1c + ((uVar16 + 7) - uVar15),puVar9,((uVar15 + 1) - uVar16) * 2);
      if ((int)uVar15 < 7) {
        iVar11 = 0;
        do {
          iVar11 = iVar11 + 1;
          *puVar9 = 0;
          puVar9 = puVar9 + 1;
        } while (iVar11 < (int)(7 - uVar15));
      }
    }
    else {
      uVar15 = uVar15 + 1;
      local_1c[uVar15 & 7] = 0;
      bVar1 = true;
      if (uVar16 != 0xffffffff) goto LAB_00442010;
    }
LAB_00441f80:
    puVar9 = local_1c;
    puVar6 = param_3;
    do {
      uVar10 = *puVar9;
      puVar7 = puVar6 + 2;
      *puVar6 = (char)((ushort)uVar10 >> 8);
      puVar9 = puVar9 + 1;
      puVar6[1] = (char)uVar10;
      puVar6 = puVar7;
    } while (param_3 + 0x10 != puVar7);
    uVar15 = 1;
    if (bVar1) {
      iVar11 = FUN_00441d54(2,param_2,param_3 + 0xc);
      uVar15 = (uint)(iVar11 == 1);
    }
    goto LAB_00441e68;
  }
LAB_00441e64:
  uVar15 = 0;
LAB_00441e68:
  if (local_c != *(int *)puVar2) {
    FUN_00426fe0();
  }
  return uVar15;
}

// ---- FUN_00442118 @ 00442118 ----

void FUN_00442118(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x4c) < 0) {
      iVar1 = *(int *)(param_1 + 0x14);
    }
    else {
      FUN_0043c588();
      iVar1 = *(int *)(param_1 + 0x14);
    }
    if (iVar1 != *(int *)(param_1 + 0x1c)) {
      (**(code **)(param_1 + 0x24))(param_1,0,0);
    }
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
      (**(code **)(param_1 + 0x28))(param_1);
    }
    return;
  }
  return;
}

// ---- FUN_004421bc @ 004421bc ----

void FUN_004421bc(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00431c80();
  for (iVar2 = *piVar1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x38)) {
    FUN_00442118(iVar2);
  }
  FUN_00442118(*(undefined4 *)PTR_DAT_00480cf0);
  FUN_00442118(*(undefined4 *)PTR_DAT_00480c3c);
  FUN_00442118(*(undefined4 *)PTR_PTR_00480c40);
  return;
}

// ---- FUN_00442264 @ 00442264 ----

undefined4 FUN_00442264(undefined4 param_1)

{
  FUN_00443198();
  return param_1;
}

// ---- FUN_004422c0 @ 004422c0 ----

undefined4 FUN_004422c0(uint *param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined *puVar6;
  uint uVar7;
  undefined1 auStack_38 [12];
  int local_2c;
  
  puVar1 = PTR_DAT_004802c4;
  local_2c = *(int *)PTR_DAT_004802c4;
  FUN_004386b8();
  iVar2 = FUN_00442488(param_1);
  if (iVar2 == 0) {
LAB_00442440:
    uVar4 = 0;
  }
  else {
    iVar2 = 100;
    do {
      if (((*param_1 & 0x7fffffff) != 0) || (param_1[1] != 0)) break;
      SYNC(0);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puVar5 = param_1 + 1;
    puVar6 = PTR_LAB_004802f4 + 0x229c;
    do {
      iVar2 = FUN_00442488(param_1);
      if (iVar2 == 0) goto LAB_00442440;
      uVar7 = param_1[2];
      SYNC(0);
      *puVar5 = *puVar5 + 1;
      SYNC(0);
      SYNC(0);
      if (*param_1 == 0) {
        *param_1 = 0x80000000;
      }
      SYNC(0);
      FUN_00437140(auStack_38,puVar6,puVar5);
      iVar2 = FUN_0043ea44(param_1,0x80000000,0,param_2,uVar7);
      FUN_0043715c(auStack_38,1);
    } while (iVar2 == 0);
    piVar3 = (int *)FUN_004270d0();
    uVar4 = 0xffffffff;
    *piVar3 = iVar2;
  }
  if (local_2c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return uVar4;
}

// ---- FUN_00442488 @ 00442488 ----

undefined4 FUN_00442488(uint *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  while( true ) {
    if ((uVar2 & 0x7fffffff) == 0) {
      puVar1 = (undefined4 *)FUN_004270d0();
      *puVar1 = 0xb;
      return 0xffffffff;
    }
    SYNC(0);
    if (uVar2 == *param_1) break;
    SYNC(0);
    uVar2 = *param_1;
  }
  *param_1 = uVar2 - 1;
  SYNC(0);
  return 0;
}

// ---- FUN_00442528 @ 00442528 ----

int FUN_00442528(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_1c;
  
  puVar2 = PTR_FUN_00480afc;
  puVar1 = PTR_DAT_004802c4;
  local_1c = *(int *)PTR_DAT_004802c4;
  if (param_1 == 3) {
    iVar3 = 0x16;
    goto LAB_00442658;
  }
  uVar6 = *param_3;
  uVar7 = param_3[1];
  uVar5 = param_3[2];
  uVar4 = uVar6;
  if (((int)uVar6 < 0) + uVar7 == 0) {
LAB_00442594:
    local_30 = uVar4;
    local_2c = uVar5;
    if (param_1 == 0 && param_2 == 0) {
      iVar3 = (*(code *)puVar2)(0x1046,&local_30,&local_30,0,0,0,0);
      if (iVar3 != -4) goto LAB_00442654;
      if (param_4 != (uint *)0x0) {
LAB_004425e0:
        uVar5 = local_30 + (uVar6 - uVar4);
        param_4[1] = (uint)(uVar5 < local_30) +
                     ((int)local_30 >> 0x1f) +
                     ((uVar7 - ((int)uVar4 >> 0x1f)) - (uint)(uVar6 < uVar6 - uVar4));
        *param_4 = uVar5;
        param_4[2] = local_2c;
      }
    }
    else {
      iVar3 = (*(code *)puVar2)(0x10a9,param_1,param_2,&local_30,&local_30,0,0);
      if (iVar3 != -4) goto LAB_00442654;
      if (param_4 != (uint *)0x0) {
        if ((param_2 & 1) != 0) {
          iVar3 = 4;
          goto LAB_00442658;
        }
        goto LAB_004425e0;
      }
    }
    iVar3 = 4;
  }
  else {
    local_24 = (int)uVar5 >> 0x1f;
    local_30 = uVar6;
    local_2c = uVar7;
    local_28 = uVar5;
    iVar3 = FUN_00437020(0x1137,param_1,param_2,&local_30,param_4,0,0);
    if (iVar3 == -0x59) {
      uVar4 = 0x7fffffff - ((int)uVar7 >> 0x1f);
      goto LAB_00442594;
    }
LAB_00442654:
    iVar3 = -iVar3;
  }
LAB_00442658:
  if (local_1c != *(int *)puVar1) {
    FUN_00426fe0();
  }
  return iVar3;
}

// ---- FUN_00442730 @ 00442730 ----

undefined4 FUN_00442730(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 in_v1;
  
  syscall(0);
  if (param_4 != 0) {
    uVar1 = (*(code *)PTR_FUN_00480af8)(0xfffff036);
    return uVar1;
  }
  *param_1 = 0xfca;
  param_1[1] = in_v1;
  return 0;
}

// ---- FUN_00442770 @ 00442770 ----

uint FUN_00442770(uint param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  code *pcVar3;
  undefined1 *in_zero;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  char cVar17;
  
  if (param_1 == 0) {
    uVar16 = FUN_00428f18(param_2);
    return uVar16;
  }
  if (0x7fffeffe < param_2) {
    puVar5 = (undefined4 *)FUN_004270d0();
    *puVar5 = 0xc;
    return 0;
  }
  if (((param_1 & 0xf) != 0) ||
     ((uVar16 = (uint)*(ushort *)(param_1 - 2), *(char *)(param_1 - 4) != '\0' &&
      ((uVar16 != 0 || (uVar16 = *(uint *)(param_1 - 8), (int)uVar16 < 0x10000))))))
  goto LAB_004427b4;
  puVar6 = (uint *)(param_1 + uVar16 * -0x10 + -0x10);
  uVar15 = *puVar6;
  puVar7 = *(uint **)(uVar15 + 8);
  if (puVar6 != puVar7) goto LAB_004427b4;
  uVar4 = *(uint *)(uVar15 + 0x14);
  bVar1 = *(byte *)(param_1 - 3);
  uVar10 = bVar1 & 0x1f;
  if (((((uVar4 & 0x1f) < uVar10) || ((*(uint *)(uVar15 + 0xc) >> uVar10 & 1) != 0)) ||
      ((*(uint *)(uVar15 + 0x10) >> uVar10 & 1) != 0)) ||
     ((*(int *)(uVar15 & 0xfffff000) != *(int *)PTR_DAT_00480b10 ||
      (((int *)(uVar15 & 0xfffff000))[1] != *(int *)(PTR_DAT_00480b10 + 4))))) goto LAB_004427b4;
  uVar14 = uVar4 >> 6 & 0x3f;
  bVar2 = 0x2f < uVar14;
  if (bVar2) {
    if ((uVar4 & 0xfc0) != 0xfc0) {
      *in_zero = 0;
      pcVar3 = (code *)trap(0);
      (*pcVar3)();
    }
  }
  else {
    iVar11 = uVar10 * *(ushort *)(PTR_DAT_00480b14 + uVar14 * 2);
    if (((int)uVar16 < iVar11) ||
       ((int)((uint)*(ushort *)(PTR_DAT_00480b14 + uVar14 * 2) + iVar11) <= (int)uVar16))
    goto LAB_004427b4;
  }
  uVar12 = uVar4 >> 0xc;
  if (uVar4 < 0x1000) {
LAB_00442a58:
    iVar11 = (int)puVar7 + uVar10 * (uint)*(ushort *)(PTR_DAT_00480b14 + uVar14 * 2) * 0x10 + 0x10;
    pcVar13 = (char *)(iVar11 + ((uint)*(ushort *)(PTR_DAT_00480b14 + uVar14 * 2) * 4 + -1) * 4);
  }
  else {
    if (uVar12 * 0x100 - 1 < uVar16) goto LAB_004427b4;
    if ((uVar4 & 0x1f) != 0) goto LAB_00442a58;
    iVar11 = (int)puVar7 + uVar10 * (uVar12 * 0x1000 + -0x10) + 0x10;
    pcVar13 = (char *)(iVar11 + (uVar12 * 0x400 + -5) * 4);
  }
  uVar16 = (uint)(bVar1 >> 5);
  if (0x9f < bVar1) {
    if ((uVar16 != 5) || (uVar16 = *(uint *)(pcVar13 + -4), uVar16 < 5)) goto LAB_004427b4;
    if (pcVar13[-5] != '\0') {
      *in_zero = 0;
      pcVar3 = (code *)trap(0);
      (*pcVar3)();
    }
  }
  uVar12 = (int)pcVar13 - param_1;
  if (((uVar16 <= uVar12) && (pcVar13[-uVar16] == '\0')) && (*pcVar13 == '\0')) {
    if (uVar12 < param_2) {
      if ((!bVar2) || (param_2 < 0x1ffec)) goto LAB_004429ec;
    }
    else {
      if (param_2 < 0x1ffec) {
        uVar15 = param_2 + 3 >> 4;
        if (param_2 + 3 < 0xa0) {
          iVar11 = uVar15 + 1;
        }
        else {
          uVar15 = uVar15 + 1;
          uVar4 = uVar15 >> 2 | uVar15 >> 1;
          uVar4 = uVar4 | uVar4 >> 2;
          uVar4 = uVar4 | uVar4 >> 4;
          uVar4 = uVar4 | uVar4 >> 8;
          iVar8 = ((char)PTR_s_lt_target_004802b4
                         [((uVar4 + 1 & ~uVar4) * 0x76be629 >> 0x1b) + 0x4ac0] + -1) * 4;
          iVar11 = iVar8 + 1;
          if (*(ushort *)(PTR_DAT_00480b14 + iVar11 * 2) < uVar15) {
            iVar11 = iVar8 + 3;
            iVar8 = iVar8 + 2;
          }
          if (*(ushort *)(PTR_DAT_00480b14 + iVar8 * 2) < uVar15) {
            iVar11 = iVar8 + 2;
          }
        }
        if ((int)uVar14 <= iVar11) {
          iVar11 = uVar12 - param_2;
          if (uVar12 != param_2) {
            pcVar13[-iVar11] = '\0';
            if (4 < iVar11) {
              *(int *)(pcVar13 + -4) = iVar11;
              pcVar13[-5] = '\0';
              *(byte *)(param_1 - 3) = (*(byte *)(param_1 - 3) & 0x1f) + 0xa0;
              return param_1;
            }
            uVar10 = (*(byte *)(param_1 - 3) & 0x1f) + iVar11 * 0x20;
          }
          *(char *)(param_1 - 3) = (char)uVar10;
          return param_1;
        }
        goto LAB_004429ec;
      }
      if (!bVar2) goto LAB_004429ec;
    }
    iVar11 = param_1 - iVar11;
    if ((uVar4 & 0xfc0) == 0xfc0) {
      uVar10 = param_2 + 0x1013 + iVar11 & 0xfffff000;
      if (((uVar4 & 0xfffff000) == uVar10) ||
         (puVar7 = (uint *)FUN_0044306c(), puVar7 != (uint *)0xffffffff)) {
        puVar9 = (undefined1 *)((int)puVar7 + (uVar10 - 4));
        iVar8 = param_2 + iVar11;
        *(uint **)(uVar15 + 8) = puVar7;
        *(uint *)(uVar15 + 0x14) = *(uint *)(uVar15 + 0x14) & 0xfff | uVar10;
        uVar16 = (int)puVar7 + iVar11 + 0x10;
        *puVar9 = 0;
        iVar11 = (uVar10 - 0x14) - iVar8;
        cVar17 = '\0';
        if (uVar10 - 0x14 != iVar8) {
          *(undefined1 *)((int)puVar7 + iVar8 + 0x10) = 0;
          if (iVar11 < 5) {
            cVar17 = (char)iVar11 * ' ';
          }
          else {
            *(int *)(puVar9 + -4) = iVar11;
            puVar9[-5] = 0;
            cVar17 = -0x60;
          }
        }
        *(byte *)(uVar16 - 3) = cVar17 + (*(byte *)(uVar16 - 3) & 0x1f);
        return uVar16;
      }
LAB_004429ec:
      uVar15 = FUN_00428f18(param_2);
      if (uVar15 == 0) {
        return 0;
      }
      uVar16 = (int)(pcVar13 + -uVar16) - param_1;
      if (param_2 < uVar16) {
        uVar16 = param_2;
      }
      FUN_004358a0(uVar15,param_1,uVar16);
      FUN_00427e0c(param_1);
      return uVar15;
    }
  }
LAB_004427b4:
  *in_zero = 0;
  pcVar3 = (code *)trap(0);
  (*pcVar3)();
}

// ---- FUN_00442c8c @ 00442c8c ----

undefined8 FUN_00442c8c(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  undefined4 uStack_4;
  
  uStack_4 = (uint)((ulonglong)param_1 >> 0x20);
  uVar1 = uStack_4;
  uStack_4 = (uint)((ulonglong)param_2 >> 0x20);
  return CONCAT44(uVar1 & 0x7fffffff | uStack_4 & 0x80000000,(int)param_1);
}

// ---- FUN_00442cd0 @ 00442cd0 ----

double FUN_00442cd0(double param_1,double param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint local_res0;
  uint uStackX_4;
  uint local_res8;
  uint uStackX_c;
  
  local_res8 = SUB84(param_2,0);
  uStackX_c = (uint)((ulonglong)param_2 >> 0x20);
  uVar2 = uStackX_c * 2 - ((int)local_res8 >> 0x1f);
  uVar8 = local_res8 * 2;
  if (((uVar8 == 0 && uVar2 == 0) || (0x7ff00000 < (uStackX_c & 0x7fffffff))) ||
     ((uStackX_4 = (uint)((ulonglong)param_1 >> 0x20), (uStackX_c & 0x7fffffff) == 0x7ff00000 &&
      (local_res8 != 0)))) {
LAB_00442eb8:
    return (param_1 * param_2) / (param_1 * param_2);
  }
  uVar4 = uStackX_4 >> 0x14 & 0x7ff;
  local_res0 = SUB84(param_1,0);
  if (uVar4 == 0x7ff) goto LAB_00442eb8;
  uVar3 = uStackX_4 * 2 - ((int)local_res0 >> 0x1f);
  uVar5 = local_res0 << 1;
  if ((uVar3 <= uVar2) && ((uVar3 != uVar2 || (uVar5 <= uVar8)))) {
    if ((uVar8 != uVar5) || (uVar2 != uVar3)) {
      return param_1;
    }
    goto LAB_00442ef8;
  }
  uVar9 = uStackX_c >> 0x14 & 0x7ff;
  if (uVar4 == 0) {
    iVar1 = (local_res0 >> 0x14) + uStackX_4 * 0x1000;
    iVar10 = local_res0 << 0xc;
    uVar8 = 0;
    if (-1 < iVar1) {
      do {
        iVar1 = iVar1 * 2 - (iVar10 >> 0x1f);
        uVar8 = uVar8 - 1;
        iVar10 = iVar10 << 1;
      } while (-1 < iVar1);
      uVar6 = 1 - uVar8;
      uVar7 = local_res0 << (uVar6 & 0x1f);
      uVar3 = ((local_res0 >> 1) >> (~uVar6 & 0x1f)) + (uStackX_4 << (uVar6 & 0x1f));
      uVar4 = uVar8;
      uVar5 = uVar7;
      if ((uVar6 & 0x20) != 0) {
        uVar5 = 0;
        uVar3 = uVar7;
      }
    }
    if (uVar9 == 0) {
      iVar1 = (local_res8 >> 0x14) + uStackX_c * 0x1000;
      local_res0 = uVar5;
      if (-1 < iVar1) goto LAB_00442ddc;
      local_res8 = uVar5 + local_res8 * -2;
      uVar2 = (uVar3 - uVar2) - (uint)(uVar5 < local_res8);
    }
    else {
      local_res8 = uVar5 - local_res8;
      uVar2 = (uVar3 - (uStackX_c & 0xfffff | 0x100000)) - (uint)(uVar5 < local_res8);
    }
    if (-1 < (int)uVar2) {
LAB_00442e48:
      uVar3 = uVar2;
      local_res0 = local_res8;
      uVar8 = uVar2;
      if (local_res8 == 0 && uVar2 == 0) {
LAB_00442ef8:
        return param_1 * *(double *)(PTR_s_lt_target_004802b4 + 0x1a28);
      }
joined_r0x00442e58:
      while (uVar5 = local_res0, uVar8 >> 0x14 == 0) {
LAB_00442e60:
        uVar8 = uVar3 * 2;
        uVar3 = uVar8 - ((int)uVar5 >> 0x1f);
        local_res0 = uVar5 << 1;
        uVar4 = uVar4 - 1;
      }
      goto LAB_00442e7c;
    }
    if (uVar3 >> 0x14 == 0) goto LAB_00442e60;
  }
  else {
    uVar3 = uStackX_4 & 0xfffff | 0x100000;
    if (uVar9 == 0) {
      iVar1 = (local_res8 >> 0x14) + uStackX_c * 0x1000;
      if (iVar1 < 0) {
        uVar5 = local_res0 + local_res8 * -2;
        local_res8 = uVar8;
        goto LAB_00442f64;
      }
LAB_00442ddc:
      iVar10 = local_res8 << 0xc;
      uVar9 = 0;
      do {
        iVar1 = iVar1 * 2 - (iVar10 >> 0x1f);
        uVar9 = uVar9 - 1;
        iVar10 = iVar10 << 1;
      } while (-1 < iVar1);
      uVar8 = 1 - uVar9;
      uVar2 = local_res8 >> 1;
      uVar5 = local_res8 << (uVar8 & 0x1f);
      local_res8 = uVar5;
      uVar2 = (uVar2 >> (~uVar8 & 0x1f)) + (uStackX_c << (uVar8 & 0x1f));
      if ((uVar8 & 0x20) != 0) {
        local_res8 = 0;
        uVar2 = uVar5;
      }
      uVar8 = uVar4;
      if ((int)uVar9 < (int)uVar4) {
LAB_00442f60:
        do {
          uVar5 = local_res0 - local_res8;
LAB_00442f64:
          uVar8 = (uVar3 - uVar2) - (uint)(local_res0 < uVar5);
          uVar4 = uVar4 - 1;
          if ((-1 < (int)uVar8) && (local_res0 = uVar5, uVar3 = uVar8, uVar5 == 0 && uVar8 == 0))
          goto LAB_00442ef8;
          uVar3 = uVar3 * 2 - ((int)local_res0 >> 0x1f);
          local_res0 = local_res0 << 1;
          uVar8 = uVar9;
        } while (uVar4 != uVar9);
      }
      local_res8 = local_res0 - local_res8;
      uVar2 = (uVar3 - uVar2) - (uint)(local_res0 < local_res8);
      uVar4 = uVar8;
      uVar8 = uVar3;
      if (-1 < (int)uVar2) goto LAB_00442e48;
      goto joined_r0x00442e58;
    }
    uVar2 = uStackX_c & 0xfffff | 0x100000;
    if (uVar9 < uVar4) goto LAB_00442f60;
    local_res8 = local_res0 - local_res8;
    uVar2 = (uVar3 - uVar2) - (uint)(local_res0 < local_res8);
    if (-1 < (int)uVar2) goto LAB_00442e48;
LAB_00442e7c:
    uVar5 = local_res0;
    if (0 < (int)uVar4) {
      uVar2 = uVar4 << 0x14 | uVar3 - 0x100000;
      goto LAB_00442e90;
    }
  }
  uVar4 = 1 - uVar4;
  uVar8 = uVar3 >> (uVar4 & 0x1f);
  uVar2 = uVar8;
  local_res0 = ((uVar3 << 1) << (~uVar4 & 0x1f)) + (uVar5 >> (uVar4 & 0x1f));
  if ((uVar4 & 0x20) != 0) {
    uVar2 = 0;
    local_res0 = uVar8;
  }
LAB_00442e90:
  return (double)CONCAT44(uStackX_4 & 0x80000000 | uVar2,local_res0);
}

// ---- FUN_0044306c @ 0044306c ----
undefined4 FUN_0044306c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = PTR_DAT_004802c4;
  iVar4 = *(int *)PTR_DAT_004802c4;
  if (0x7ffffffe < param_3) {
    puVar3 = (undefined4 *)FUN_004270d0();
    *puVar3 = 0xc;
    uVar2 = 0xffffffff;
    goto LAB_004430dc;
  }
  if ((param_4 & 2) == 0) {
    syscall(0);
    if (param_4 == 0) goto LAB_004430cc;
LAB_004430f8:
    uVar2 = 0xffffefb9;
  }
  else {
    FUN_00438bd0();
    syscall(0);
    if (param_4 != 0) goto LAB_004430f8;
LAB_004430cc:
    uVar2 = 0x1047;
  }
  uVar2 = FUN_004274a8(uVar2,param_2,param_3);
LAB_004430dc:
  if (iVar4 == *(int *)puVar1) {
    return uVar2;
  }
  FUN_00426fe0();
}

// ---- FUN_00443198 @ 00443198 ----

uint * FUN_00443198(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)param_2 & 3;
  if ((((uint)param_1 ^ (uint)param_2) & 3) != 0) goto LAB_00443244;
  while (uVar1 != 0) {
    if (param_3 == 0) goto LAB_00443254;
    uVar1 = *param_2;
    *(char *)param_1 = (char)uVar1;
    if ((char)uVar1 == '\0') goto LAB_004431d0;
    param_2 = (uint *)((int)param_2 + 1);
    param_3 = param_3 - 1;
    param_1 = (uint *)((int)param_1 + 1);
    uVar1 = (uint)param_2 & 3;
  }
  if (param_3 != 0) {
LAB_004431d0:
    if ((char)*param_2 != '\0') {
      if (3 < param_3) {
        while( true ) {
          uVar1 = *param_2;
          uVar2 = param_3 - 4;
          if ((uVar1 + 0xfefefeff & ~uVar1 & 0x80808080) != 0) break;
          *param_1 = uVar1;
          param_2 = param_2 + 1;
          param_1 = param_1 + 1;
          param_3 = uVar2;
          if (uVar2 < 4) goto LAB_00443244;
        }
      }
      do {
        uVar1 = *param_2;
        param_2 = (uint *)((int)param_2 + 1);
        *(char *)param_1 = (char)uVar1;
        if ((char)uVar1 == '\0') break;
        param_1 = (uint *)((int)param_1 + 1);
        param_3 = param_3 - 1;
LAB_00443244:
      } while (param_3 != 0);
    }
  }
LAB_00443254:
  FUN_00435f28(param_1,0);
  return param_1;
}

// ---- FUN_004432a0 @ 004432a0 ----

undefined8 FUN_004432a0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar3 = 0;
  if ((int)param_2 < 0) {
    param_2 = -(uint)(param_1 != 0) - param_2;
    param_1 = -param_1;
    uVar3 = 0xffffffff;
  }
  if ((int)param_4 < 0) {
    bVar1 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar1 - param_4;
    uVar3 = ~uVar3;
    if (param_4 != 0) {
      if (param_4 <= param_2) {
        uVar6 = LZCOUNT(param_4);
        if (uVar6 == 0) {
          uVar12 = 0;
          if (param_4 < param_2) {
            uVar4 = 1;
          }
          else {
            uVar4 = param_1 < param_3 ^ 1;
          }
          goto LAB_004433ac;
        }
        goto LAB_004434f8;
      }
      goto LAB_004433a8;
    }
  }
  else if (param_4 != 0) {
    uVar6 = LZCOUNT(param_4);
    if (param_4 <= param_2) {
LAB_004434f8:
      uVar4 = 0x20 - uVar6;
      uVar11 = param_3 >> (uVar4 & 0x1f) | param_4 << (uVar6 & 0x1f);
      uVar10 = uVar11 >> 0x10;
      uVar12 = param_2 >> (uVar4 & 0x1f);
      uVar5 = uVar12 / uVar10;
      if (uVar10 == 0) {
        trap(7);
      }
      uVar9 = param_1 >> (uVar4 & 0x1f) | param_2 << (uVar6 & 0x1f);
      uVar7 = (uVar11 & 0xffff) * uVar5;
      uVar4 = uVar12 % uVar10 << 0x10 | uVar9 >> 0x10;
      uVar12 = uVar5;
      if (uVar4 < uVar7) {
        uVar4 = uVar4 + uVar11;
        uVar12 = uVar5 - 1;
        if ((uVar11 <= uVar4) && (uVar4 < uVar7)) {
          uVar12 = uVar5 - 2;
          uVar4 = uVar4 + uVar11;
        }
      }
      uVar5 = (uVar4 - uVar7) / uVar10;
      if (uVar10 == 0) {
        trap(7);
      }
      uVar8 = (uVar11 & 0xffff) * uVar5;
      uVar10 = (uVar4 - uVar7) % uVar10 << 0x10 | uVar9 & 0xffff;
      uVar4 = uVar5;
      if (uVar10 < uVar8) {
        uVar10 = uVar10 + uVar11;
        uVar4 = uVar5 - 1;
        if ((uVar11 <= uVar10) && (uVar10 < uVar8)) {
          uVar4 = uVar5 - 2;
          uVar10 = uVar10 + uVar11;
        }
      }
      uVar4 = uVar12 << 0x10 | uVar4;
      lVar2 = (ulonglong)uVar4 * (ulonglong)(param_3 << (uVar6 & 0x1f));
      uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
      if (uVar12 <= uVar10 - uVar8) {
        if (uVar10 - uVar8 != uVar12) {
          uVar12 = 0;
          goto LAB_004433ac;
        }
        uVar12 = 0;
        if ((uint)lVar2 <= param_1 << (uVar6 & 0x1f)) goto LAB_004433ac;
      }
      uVar4 = uVar4 - 1;
      uVar12 = 0;
      goto LAB_004433ac;
    }
LAB_004433a8:
    uVar12 = 0;
    uVar4 = 0;
    goto LAB_004433ac;
  }
  uVar6 = LZCOUNT(param_3);
  if (param_2 < param_3) {
    if (uVar6 != 0) {
      param_3 = param_3 << (uVar6 & 0x1f);
      param_2 = param_1 >> (-uVar6 & 0x1f) | param_2 << (uVar6 & 0x1f);
      param_1 = param_1 << (uVar6 & 0x1f);
    }
    uVar6 = param_3 >> 0x10;
    uVar12 = param_2 / uVar6;
    if (uVar6 == 0) {
      trap(7);
    }
    uVar10 = (param_3 & 0xffff) * uVar12;
    uVar4 = param_2 % uVar6 << 0x10 | param_1 >> 0x10;
    uVar11 = uVar12;
    if (uVar4 < uVar10) {
      uVar4 = uVar4 + param_3;
      uVar11 = uVar12 - 1;
      if ((param_3 <= uVar4) && (uVar4 < uVar10)) {
        uVar11 = uVar12 - 2;
        uVar4 = uVar4 + param_3;
      }
    }
    uVar12 = (uVar4 - uVar10) / uVar6;
    if (uVar6 == 0) {
      trap(7);
    }
    uVar5 = (param_3 & 0xffff) * uVar12;
    uVar6 = (uVar4 - uVar10) % uVar6 << 0x10 | param_1 & 0xffff;
    uVar10 = param_3 + uVar6;
    uVar4 = uVar12;
    if (((uVar6 < uVar5) && (uVar4 = uVar12 - 1, param_3 <= uVar10)) && (uVar10 < uVar5)) {
      uVar4 = uVar12 - 2;
    }
    uVar4 = uVar11 << 0x10 | uVar4;
    uVar12 = 0;
    goto LAB_004433ac;
  }
  if (param_3 == 0) {
    param_3 = 1 / 0;
    trap(7);
    uVar6 = LZCOUNT(param_3);
LAB_00443608:
    param_3 = param_3 << (uVar6 & 0x1f);
    uVar12 = param_2 >> (0x20 - uVar6 & 0x1f);
    uVar11 = param_3 >> 0x10;
    uVar4 = uVar12 / uVar11;
    if (uVar11 == 0) {
      trap(7);
    }
    uVar9 = param_3 & 0xffff;
    uVar5 = param_1 >> (0x20 - uVar6 & 0x1f);
    param_1 = param_1 << (uVar6 & 0x1f);
    uVar5 = uVar5 | param_2 << (uVar6 & 0x1f);
    uVar10 = uVar9 * uVar4;
    uVar12 = uVar12 % uVar11 << 0x10 | uVar5 >> 0x10;
    uVar6 = uVar4;
    if (uVar12 < uVar10) {
      uVar12 = uVar12 + param_3;
      uVar6 = uVar4 - 1;
      if ((param_3 <= uVar12) && (uVar12 < uVar10)) {
        uVar6 = uVar4 - 2;
        uVar12 = uVar12 + param_3;
      }
    }
    uVar4 = (uVar12 - uVar10) / uVar11;
    if (uVar11 == 0) {
      trap(7);
    }
    uVar7 = uVar9 * uVar4;
    param_2 = (uVar12 - uVar10) % uVar11 << 0x10 | uVar5 & 0xffff;
    uVar12 = uVar4;
    if (param_2 < uVar7) {
      param_2 = param_2 + param_3;
      uVar12 = uVar4 - 1;
      if ((param_3 <= param_2) && (param_2 < uVar7)) {
        param_2 = param_2 + param_3;
        uVar12 = uVar4 - 2;
      }
    }
    param_2 = param_2 - uVar7;
    uVar12 = uVar6 << 0x10 | uVar12;
  }
  else {
    uVar6 = LZCOUNT(param_3);
    uVar11 = param_3 >> 0x10;
    if (uVar6 != 0) goto LAB_00443608;
    param_2 = param_2 - param_3;
    uVar9 = param_3 & 0xffff;
    uVar12 = 1;
  }
  uVar6 = param_2 / uVar11;
  if (uVar11 == 0) {
    trap(7);
  }
  uVar7 = uVar6 * uVar9;
  uVar5 = param_2 % uVar11 << 0x10 | param_1 >> 0x10;
  uVar10 = uVar6;
  if (uVar5 < uVar7) {
    uVar5 = uVar5 + param_3;
    uVar10 = uVar6 - 1;
    if ((param_3 <= uVar5) && (uVar5 < uVar7)) {
      uVar10 = uVar6 - 2;
      uVar5 = uVar5 + param_3;
    }
  }
  uVar4 = (uVar5 - uVar7) / uVar11;
  if (uVar11 == 0) {
    trap(7);
  }
  uVar9 = uVar4 * uVar9;
  uVar6 = (uVar5 - uVar7) % uVar11 << 0x10 | param_1 & 0xffff;
  uVar11 = param_3 + uVar6;
  if ((uVar6 < uVar9) &&
     ((uVar6 = uVar4 - 1, uVar11 < param_3 || (uVar4 = uVar4 - 2, uVar9 <= uVar11)))) {
    uVar4 = uVar10 << 0x10 | uVar6;
  }
  else {
    uVar4 = uVar10 << 0x10 | uVar4;
  }
LAB_004433ac:
  if (uVar3 != 0) {
    uVar12 = -(uint)(uVar4 != 0) - uVar12;
    uVar4 = -uVar4;
  }
  return CONCAT44(uVar12,uVar4);
}

// ---- FUN_00443760 @ 00443760 ----

ulonglong FUN_00443760(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (param_4 != 0) {
    uVar2 = LZCOUNT(param_4);
    if (param_2 < param_4) {
      uVar2 = 0;
    }
    else {
      if (uVar2 != 0) {
        uVar3 = 0x20 - uVar2;
        uVar8 = param_3 >> (uVar3 & 0x1f) | param_4 << (uVar2 & 0x1f);
        uVar10 = param_2 >> (uVar3 & 0x1f);
        uVar7 = uVar8 >> 0x10;
        uVar4 = uVar10 / uVar7;
        if (uVar7 == 0) {
          trap(7);
        }
        uVar5 = param_1 >> (uVar3 & 0x1f) | param_2 << (uVar2 & 0x1f);
        uVar9 = (uVar8 & 0xffff) * uVar4;
        uVar3 = uVar10 % uVar7 << 0x10 | uVar5 >> 0x10;
        uVar10 = uVar4;
        if (uVar3 < uVar9) {
          uVar3 = uVar3 + uVar8;
          uVar10 = uVar4 - 1;
          if ((uVar8 <= uVar3) && (uVar3 < uVar9)) {
            uVar10 = uVar4 - 2;
            uVar3 = uVar3 + uVar8;
          }
        }
        uVar4 = (uVar3 - uVar9) / uVar7;
        if (uVar7 == 0) {
          trap(7);
        }
        uVar6 = (uVar8 & 0xffff) * uVar4;
        uVar7 = (uVar3 - uVar9) % uVar7 << 0x10 | uVar5 & 0xffff;
        uVar3 = uVar4;
        if (uVar7 < uVar6) {
          uVar7 = uVar7 + uVar8;
          uVar3 = uVar4 - 1;
          if ((uVar8 <= uVar7) && (uVar7 < uVar6)) {
            uVar3 = uVar4 - 2;
            uVar7 = uVar7 + uVar8;
          }
        }
        uVar3 = uVar10 << 0x10 | uVar3;
        lVar1 = (ulonglong)uVar3 * (ulonglong)(param_3 << (uVar2 & 0x1f));
        uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
        if ((uVar7 - uVar6 < uVar10) ||
           ((uVar7 - uVar6 == uVar10 && (param_1 << (uVar2 & 0x1f) < (uint)lVar1)))) {
          uVar3 = uVar3 - 1;
        }
        return (ulonglong)uVar3;
      }
      uVar2 = 1;
      if (param_2 <= param_4) {
        uVar2 = param_1 < param_3 ^ 1;
      }
    }
    return (ulonglong)uVar2;
  }
  uVar2 = LZCOUNT(param_3);
  if (param_2 < param_3) {
    if (uVar2 != 0) {
      param_3 = param_3 << (uVar2 & 0x1f);
      param_2 = param_1 >> (-uVar2 & 0x1f) | param_2 << (uVar2 & 0x1f);
      param_1 = param_1 << (uVar2 & 0x1f);
    }
    uVar2 = param_3 >> 0x10;
    uVar10 = param_2 / uVar2;
    if (uVar2 == 0) {
      trap(7);
    }
    uVar7 = (param_3 & 0xffff) * uVar10;
    uVar3 = param_2 % uVar2 << 0x10 | param_1 >> 0x10;
    uVar8 = uVar10;
    if (uVar3 < uVar7) {
      uVar3 = uVar3 + param_3;
      uVar8 = uVar10 - 1;
      if ((param_3 <= uVar3) && (uVar3 < uVar7)) {
        uVar8 = uVar10 - 2;
        uVar3 = uVar3 + param_3;
      }
    }
    uVar10 = (uVar3 - uVar7) / uVar2;
    if (uVar2 == 0) {
      trap(7);
    }
    uVar4 = (param_3 & 0xffff) * uVar10;
    uVar3 = (uVar3 - uVar7) % uVar2 << 0x10 | param_1 & 0xffff;
    uVar7 = param_3 + uVar3;
    uVar2 = uVar10;
    if (((uVar3 < uVar4) && (uVar2 = uVar10 - 1, param_3 <= uVar7)) && (uVar7 < uVar4)) {
      uVar2 = uVar10 - 2;
    }
    return (ulonglong)(uVar8 << 0x10 | uVar2);
  }
  if (param_3 == 0) {
    param_3 = 1 / 0;
    trap(7);
    uVar2 = LZCOUNT(param_3);
  }
  else {
    uVar2 = LZCOUNT(param_3);
    uVar10 = param_3 >> 0x10;
    if (uVar2 == 0) {
      param_2 = param_2 - param_3;
      uVar2 = 1;
      uVar8 = param_3 & 0xffff;
      goto LAB_004438b4;
    }
  }
  param_3 = param_3 << (uVar2 & 0x1f);
  uVar3 = param_2 >> (0x20 - uVar2 & 0x1f);
  uVar10 = param_3 >> 0x10;
  uVar7 = uVar3 / uVar10;
  if (uVar10 == 0) {
    trap(7);
  }
  uVar8 = param_3 & 0xffff;
  uVar4 = param_1 >> (0x20 - uVar2 & 0x1f);
  param_1 = param_1 << (uVar2 & 0x1f);
  uVar4 = uVar4 | param_2 << (uVar2 & 0x1f);
  uVar9 = uVar8 * uVar7;
  uVar2 = uVar3 % uVar10 << 0x10 | uVar4 >> 0x10;
  uVar3 = uVar7;
  if (uVar2 < uVar9) {
    uVar2 = uVar2 + param_3;
    uVar3 = uVar7 - 1;
    if ((param_3 <= uVar2) && (uVar2 < uVar9)) {
      uVar3 = uVar7 - 2;
      uVar2 = uVar2 + param_3;
    }
  }
  uVar7 = (uVar2 - uVar9) / uVar10;
  if (uVar10 == 0) {
    trap(7);
  }
  uVar5 = uVar8 * uVar7;
  param_2 = (uVar2 - uVar9) % uVar10 << 0x10 | uVar4 & 0xffff;
  uVar2 = uVar7;
  if (param_2 < uVar5) {
    param_2 = param_2 + param_3;
    uVar2 = uVar7 - 1;
    if ((param_3 <= param_2) && (param_2 < uVar5)) {
      param_2 = param_2 + param_3;
      uVar2 = uVar7 - 2;
    }
  }
  param_2 = param_2 - uVar5;
  uVar2 = uVar3 << 0x10 | uVar2;
LAB_004438b4:
  uVar3 = param_2 / uVar10;
  if (uVar10 == 0) {
    trap(7);
  }
  uVar9 = uVar3 * uVar8;
  uVar4 = param_2 % uVar10 << 0x10 | param_1 >> 0x10;
  uVar7 = uVar3;
  if (uVar4 < uVar9) {
    uVar4 = uVar4 + param_3;
    uVar7 = uVar3 - 1;
    if ((param_3 <= uVar4) && (uVar4 < uVar9)) {
      uVar7 = uVar3 - 2;
      uVar4 = uVar4 + param_3;
    }
  }
  uVar3 = (uVar4 - uVar9) / uVar10;
  if (uVar10 == 0) {
    trap(7);
  }
  uVar8 = uVar3 * uVar8;
  uVar10 = (uVar4 - uVar9) % uVar10 << 0x10 | param_1 & 0xffff;
  uVar4 = param_3 + uVar10;
  if ((uVar10 < uVar8) &&
     ((uVar10 = uVar3 - 1, uVar4 < param_3 || (uVar3 = uVar3 - 2, uVar8 <= uVar4)))) {
    uVar3 = uVar7 << 0x10 | uVar10;
  }
  else {
    uVar3 = uVar7 << 0x10 | uVar3;
  }
  return CONCAT44(uVar2,uVar3);
}

// ---- FUN_00443bc0 @ 00443bc0 ----

ulonglong FUN_00443bc0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_4 != 0) {
    if (param_2 < param_4) {
      return CONCAT44(param_2,param_1);
    }
    uVar9 = LZCOUNT(param_4);
    if (uVar9 == 0) {
      if ((param_4 < param_2) || (uVar9 = param_1, param_3 <= param_1)) {
        uVar9 = param_1 - param_3;
        param_2 = (param_2 - param_4) - (uint)(param_1 < uVar9);
      }
      return CONCAT44(param_2,uVar9);
    }
    uVar8 = 0x20 - uVar9;
    uVar2 = param_3 >> (uVar8 & 0x1f) | param_4 << (uVar9 & 0x1f);
    uVar5 = uVar2 >> 0x10;
    uVar7 = param_2 >> (uVar8 & 0x1f);
    uVar3 = uVar7 / uVar5;
    if (uVar5 == 0) {
      trap(7);
    }
    uVar6 = param_1 >> (uVar8 & 0x1f) | param_2 << (uVar9 & 0x1f);
    param_3 = param_3 << (uVar9 & 0x1f);
    uVar11 = (uVar2 & 0xffff) * uVar3;
    uVar4 = uVar7 % uVar5 << 0x10 | uVar6 >> 0x10;
    param_1 = param_1 << (uVar9 & 0x1f);
    uVar7 = uVar3;
    if (uVar4 < uVar11) {
      uVar4 = uVar4 + uVar2;
      uVar7 = uVar3 - 1;
      if ((uVar2 <= uVar4) && (uVar4 < uVar11)) {
        uVar7 = uVar3 - 2;
        uVar4 = uVar4 + uVar2;
      }
    }
    uVar3 = (uVar4 - uVar11) / uVar5;
    if (uVar5 == 0) {
      trap(7);
    }
    uVar10 = (uVar2 & 0xffff) * uVar3;
    uVar4 = (uVar4 - uVar11) % uVar5 << 0x10 | uVar6 & 0xffff;
    uVar5 = uVar3;
    if (uVar4 < uVar10) {
      uVar4 = uVar4 + uVar2;
      uVar5 = uVar3 - 1;
      if ((uVar2 <= uVar4) && (uVar4 < uVar10)) {
        uVar5 = uVar3 - 2;
        uVar4 = uVar4 + uVar2;
      }
    }
    lVar1 = (ulonglong)(uVar7 << 0x10 | uVar5) * (ulonglong)param_3;
    uVar7 = (uint)lVar1;
    uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar4 = uVar4 - uVar10;
    if ((uVar4 < uVar5) || ((uVar4 == uVar5 && (param_1 < uVar7)))) {
      param_3 = uVar7 - param_3;
      lVar1 = CONCAT44((uVar5 - uVar2) - (uint)(uVar7 < param_3),param_3);
    }
    uVar7 = param_1 - (int)lVar1;
    uVar2 = (uVar4 - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(param_1 < uVar7);
    return CONCAT44(uVar2 >> (uVar9 & 0x1f),uVar2 << (uVar8 & 0x1f) | uVar7 >> (uVar9 & 0x1f));
  }
  if (param_2 < param_3) {
    uVar9 = LZCOUNT(param_3);
    if (uVar9 != 0) {
      param_3 = param_3 << (uVar9 & 0x1f);
      param_2 = param_1 >> (-uVar9 & 0x1f) | param_2 << (uVar9 & 0x1f);
      param_1 = param_1 << (uVar9 & 0x1f);
    }
    uVar7 = param_3 >> 0x10;
    if (uVar7 == 0) {
      trap(7);
    }
    uVar8 = param_3 & 0xffff;
    uVar5 = (param_2 / uVar7) * uVar8;
    uVar2 = param_2 % uVar7 << 0x10 | param_1 >> 0x10;
    if ((uVar2 < uVar5) && (uVar2 = uVar2 + param_3, param_3 <= uVar2)) {
      uVar3 = param_3;
      if (uVar5 <= uVar2) {
        uVar3 = 0;
      }
      uVar2 = uVar2 + uVar3;
    }
    uVar2 = uVar2 - uVar5;
    goto LAB_00443c3c;
  }
  if (param_3 == 0) {
    param_3 = 1 / 0;
    trap(7);
    uVar9 = LZCOUNT(param_3);
LAB_00443d90:
    param_3 = param_3 << (uVar9 & 0x1f);
    uVar2 = param_2 >> (0x20 - uVar9 & 0x1f);
    uVar7 = param_3 >> 0x10;
    if (uVar7 == 0) {
      trap(7);
    }
    uVar5 = param_1 >> (0x20 - uVar9 & 0x1f);
    param_1 = param_1 << (uVar9 & 0x1f);
    uVar8 = param_3 & 0xffff;
    uVar5 = uVar5 | param_2 << (uVar9 & 0x1f);
    uVar3 = (uVar2 / uVar7) * uVar8;
    uVar2 = uVar2 % uVar7 << 0x10 | uVar5 >> 0x10;
    if (uVar2 < uVar3) {
      uVar2 = uVar2 + param_3;
      if (param_3 <= uVar2) {
        uVar4 = param_3;
        if (uVar3 <= uVar2) {
          uVar4 = 0;
        }
        uVar2 = uVar2 + uVar4;
      }
    }
    if (uVar7 == 0) {
      trap(7);
    }
    uVar4 = ((uVar2 - uVar3) / uVar7) * uVar8;
    param_2 = (uVar2 - uVar3) % uVar7 << 0x10 | uVar5 & 0xffff;
    if (param_2 < uVar4) {
      param_2 = param_2 + param_3;
      if (param_3 <= param_2) {
        uVar2 = param_3;
        if (uVar4 <= param_2) {
          uVar2 = 0;
        }
        param_2 = param_2 + uVar2;
      }
    }
    param_2 = param_2 - uVar4;
  }
  else {
    uVar9 = LZCOUNT(param_3);
    uVar7 = param_3 >> 0x10;
    if (uVar9 != 0) goto LAB_00443d90;
    param_2 = param_2 - param_3;
    uVar8 = param_3 & 0xffff;
    uVar9 = 0;
  }
  if (uVar7 == 0) {
    trap(7);
  }
  uVar5 = (param_2 / uVar7) * uVar8;
  uVar2 = param_2 % uVar7 << 0x10 | param_1 >> 0x10;
  if (uVar2 < uVar5) {
    uVar2 = uVar2 + param_3;
    if (param_3 <= uVar2) {
      uVar3 = param_3;
      if (uVar5 <= uVar2) {
        uVar3 = 0;
      }
      uVar2 = uVar2 + uVar3;
    }
  }
  uVar2 = uVar2 - uVar5;
LAB_00443c3c:
  if (uVar7 == 0) {
    trap(7);
  }
  uVar8 = (uVar2 / uVar7) * uVar8;
  uVar7 = uVar2 % uVar7 << 0x10 | param_1 & 0xffff;
  if (uVar7 < uVar8) {
    uVar7 = uVar7 + param_3;
    if (param_3 <= uVar7) {
      if (uVar8 <= uVar7) {
        param_3 = 0;
      }
      uVar7 = uVar7 + param_3;
    }
  }
  return (ulonglong)(uVar7 - uVar8 >> (uVar9 & 0x1f));
}

// ---- FUN_00443fc0 @ 00443fc0 ----

void FUN_00443fc0(void)

{
  return;
}
