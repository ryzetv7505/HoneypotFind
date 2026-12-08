/*
 * Decompiled by Ghidra 11.4.3
 * Program: a8c6ea842d9bd64d_knrm
 * Arch: x86:LE:64:default
 */

// ---------------------------------------------------------
// Function: FUN_00400170 @ 00400170
// ---------------------------------------------------------

void FUN_00400170(void)

{
  long lVar1;
  long lVar2;
  
  lVar2 = DAT_0061fb00;
  if (DAT_0061fb00 != 0) {
    do {
      lVar1 = *(long *)(lVar2 + 8);
      FUN_0040dd7c(lVar2,1);
      lVar2 = lVar1;
    } while (lVar1 != 0);
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: entry @ 00400199
// ---------------------------------------------------------

void processEntry entry(undefined8 param_1,undefined8 param_2)

{
  undefined1 auStack_8 [8];
  
  FUN_0040d297(FUN_00401935,param_2,&stack0x00000008,&LAB_00400158,&LAB_00413f52,param_1,auStack_8);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_004001c3 @ 004001c3
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004001d8) */
/* WARNING: Removing unreachable block (ram,0x004001e2) */

void FUN_004001c3(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_004001ec @ 004001ec
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0040021f) */

void FUN_004001ec(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_00400229 @ 00400229
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0040025e) */
/* WARNING: Removing unreachable block (ram,0x0040027d) */

void FUN_00400229(void)

{
  if (DAT_0061c360 == '\0') {
    FUN_004001c3();
    DAT_0061c360 = '\x01';
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00400290 @ 00400290
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0040029e) */
/* WARNING: Removing unreachable block (ram,0x004002c2) */

void FUN_00400290(void)

{
  FUN_004001ec();
  return;
}


// ---------------------------------------------------------
// Function: FUN_004002ca @ 004002ca
// ---------------------------------------------------------

void FUN_004002ca(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  long lVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined1 local_b8 [8];
  undefined8 local_b0;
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
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_b0 = param_10;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  FUN_00409e01(PTR_DAT_0061c0c0);
  local_d0 = 8;
  local_cc = 0x30;
  local_c8 = &stack0x00000008;
  local_c0 = local_b8;
  FUN_00408d5a(PTR_DAT_0061c0b8,param_9,&local_d0);
  if (*param_9 != '\0') {
    lVar1 = FUN_0040abd0(param_9);
    if (param_9[lVar1 + -1] == ':') {
      puVar2 = (undefined4 *)FUN_00407ae3();
      uVar3 = FUN_0040b494(*puVar2);
      FUN_0040865e(PTR_DAT_0061c0b8,&DAT_00413f60,uVar3);
    }
  }
  FUN_00409eca(10,PTR_DAT_0061c0b8);
                    /* WARNING: Subroutine does not return */
  FUN_0040cae7(2);
}


// ---------------------------------------------------------
// Function: FUN_004003f9 @ 004003f9
// ---------------------------------------------------------

void FUN_004003f9(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  long lVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined1 local_b8 [8];
  undefined8 local_b0;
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
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_b0 = param_10;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  FUN_00409e01(PTR_DAT_0061c0c0);
  local_d0 = 8;
  local_cc = 0x30;
  local_c8 = &stack0x00000008;
  local_c0 = local_b8;
  FUN_00408d5a(PTR_DAT_0061c0b8,param_9,&local_d0);
  if (*param_9 != '\0') {
    lVar1 = FUN_0040abd0(param_9);
    if (param_9[lVar1 + -1] == ':') {
      puVar2 = (undefined4 *)FUN_00407ae3();
      uVar3 = FUN_0040b494(*puVar2);
      FUN_0040865e(PTR_DAT_0061c0b8,&DAT_00413f60,uVar3);
    }
  }
  FUN_00409eca(10,PTR_DAT_0061c0b8);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00400521 @ 00400521
// ---------------------------------------------------------

void FUN_00400521(undefined8 param_1)

{
  int iVar1;
  int local_bc;
  undefined1 local_b8 [24];
  uint local_a0;
  undefined8 local_20;
  ulong local_18;
  int local_c;
  
  iVar1 = FUN_00406a12(param_1,local_b8);
  if (((iVar1 == 0) && ((local_a0 & 0xf000) != 0x8000)) && ((local_a0 & 0xf000) != 0x4000)) {
    FUN_004003f9("lstat() problem:");
  }
  else {
    local_c = FUN_0040695a(param_1,0x800);
    if (local_c != -1) {
      local_bc = 0;
      iVar1 = FUN_00406a27(local_c,0x80086601,&local_bc);
      if (iVar1 == -1) {
        FUN_004003f9("ioctl(EXT2_IOC_GETFLAGS) on %s failed:",param_1);
        FUN_00406dbd(local_c);
      }
      else {
        local_18 = (ulong)local_bc;
        local_20 = 0x30;
        if ((local_18 & 0x30) != 0) {
          local_18 = local_18 & 0xffffffffffffffcf;
          FUN_004085bd("%s has flags %lX\n",param_1,local_18);
          local_bc = (int)local_18;
          iVar1 = FUN_00406a27(local_c,0x40086602,&local_bc);
          if (iVar1 == -1) {
            FUN_004003f9("ioctl(EXT2_IOC_SETFLAGS) on %s failed:",param_1);
          }
        }
        FUN_00406dbd(local_c);
      }
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040069b @ 0040069b
// ---------------------------------------------------------

undefined8 FUN_0040069b(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  int local_448;
  char local_444;
  uint local_42c;
  long local_428;
  ushort local_41e;
  ushort local_41c;
  ushort local_412;
  ushort local_410;
  int *local_38;
  int *local_28;
  ulong local_20;
  long local_18;
  int local_10;
  int local_c;
  
  local_18 = FUN_00408495(param_1,&DAT_00413fdf);
  if (local_18 == 0) {
    FUN_004003f9("fopen(%s) failed:",param_1);
    uVar2 = 2;
  }
  else {
    local_20 = FUN_00409fb3(&local_448,1,0x400,local_18);
    FUN_0040820e(local_18);
    if (local_20 < 0x34) {
      FUN_004003f9("File %s is too small to be ELF.",param_1);
      uVar2 = 2;
    }
    else {
      iVar1 = FUN_0040b1eb(&local_448,&DAT_00414018,4);
      if (iVar1 == 0) {
        if (local_444 == '\x01') {
          local_28 = &local_448;
          if (local_20 < (uint)local_41e * (uint)local_41c + local_42c) {
            FUN_004003f9("File %s is too small.",param_1);
            uVar2 = 2;
          }
          else {
            for (local_c = 0; local_c < (int)(uint)local_41c; local_c = local_c + 1) {
              piVar3 = (int *)((long)&local_448 +
                              (ulong)local_42c + (long)(int)((uint)local_41e * local_c));
              if ((*piVar3 == 2) || (*piVar3 == 3)) {
                return 1;
              }
            }
            uVar2 = 0;
          }
        }
        else if (local_444 == '\x02') {
          if (local_20 < 0x40) {
            FUN_004003f9("File %s is too small.",param_1);
            uVar2 = 2;
          }
          else {
            local_38 = &local_448;
            if (local_20 < (ulong)((int)((uint)local_412 * (uint)local_410) + local_428)) {
              FUN_004003f9("File %s is too small.",param_1);
              uVar2 = 2;
            }
            else {
              for (local_10 = 0; local_10 < (int)(uint)local_410; local_10 = local_10 + 1) {
                piVar3 = (int *)((long)&local_448 + local_428 + (int)((uint)local_412 * local_10));
                if ((*piVar3 == 2) || (*piVar3 == 3)) {
                  return 1;
                }
              }
              uVar2 = 0;
            }
          }
        }
        else {
          FUN_004003f9("Can\'t get bitness of %s.",param_1);
          uVar2 = 2;
        }
      }
      else {
        FUN_004003f9("File %s is not ELF.",param_1);
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_00400980 @ 00400980
// ---------------------------------------------------------

undefined8 FUN_00400980(undefined8 param_1)

{
  long lVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  undefined8 local_d8 [25];
  uint local_c;
  
  ppuVar2 = &PTR_s_bin_busybox_00414180;
  puVar3 = local_d8;
  for (lVar1 = 0x19; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = *ppuVar2;
    ppuVar2 = ppuVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_c = 0;
  while( true ) {
    if (0x18 < local_c) {
      return 0;
    }
    lVar1 = FUN_0040af6f(param_1,local_d8[(int)local_c]);
    if (lVar1 != 0) break;
    local_c = local_c + 1;
  }
  return 1;
}


// ---------------------------------------------------------
// Function: FUN_004009f3 @ 004009f3
// ---------------------------------------------------------

undefined8 FUN_004009f3(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  char *local_48 [7];
  uint local_c;
  
  iVar1 = FUN_0040acb1(param_2,"/usr/sbin/sshd");
  if (((iVar1 != 0) && (iVar1 = FUN_0040acb1(param_2,"/sbin/sshd"), iVar1 != 0)) &&
     (iVar1 = FUN_0040acb1(param_2,"/usr/lib/systemd/systemd"), iVar1 != 0)) {
    local_48[0] = "firefox";
    local_48[1] = "dhpcd";
    local_48[2] = "Web Content";
    local_48[3] = "kodi.bin";
    local_48[4] = "aswm";
    local_48[5] = "astask";
    local_c = 0;
    while( true ) {
      if (5 < local_c) {
        return 0;
      }
      lVar2 = FUN_0040af6f(param_1,local_48[(int)local_c]);
      if (lVar2 != 0) break;
      local_c = local_c + 1;
    }
    return 1;
  }
  return 1;
}


// ---------------------------------------------------------
// Function: FUN_00400aba @ 00400aba
// ---------------------------------------------------------

undefined8 FUN_00400aba(undefined8 param_1)

{
  int iVar1;
  
  FUN_00400521(param_1);
  iVar1 = FUN_004084d5(param_1);
  if (iVar1 != 0) {
    FUN_004003f9("remove(%s) failed:",param_1);
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00400b0a @ 00400b0a
// ---------------------------------------------------------

void FUN_00400b0a(undefined8 param_1)

{
  int iVar1;
  int local_28 [7];
  int local_c;
  
  local_c = 4;
  iVar1 = FUN_00406d6d(7,local_28);
  if (iVar1 == 0) {
    local_c = local_28[0] + -10;
    if (local_c < 4) {
      local_c = 4;
    }
  }
  else {
    FUN_004003f9("getrlimit failed:");
  }
  FUN_00407ad1(param_1,FUN_00400aba,local_c,9);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00400b77 @ 00400b77
// ---------------------------------------------------------

void FUN_00400b77(void)

{
  long lVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  undefined8 local_188 [47];
  uint local_c;
  
  ppuVar2 = &PTR_s__tmp__x_00414580;
  puVar3 = local_188;
  for (lVar1 = 0x2e; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = *ppuVar2;
    ppuVar2 = ppuVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (local_c = 0; local_c < 0x2e; local_c = local_c + 1) {
    FUN_00400b0a(local_188[(int)local_c]);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00400bc9 @ 00400bc9
// ---------------------------------------------------------

void FUN_00400bc9(void)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined1 local_1098 [4112];
  long local_88 [4];
  char *local_68 [9];
  long local_20;
  long local_18;
  uint local_10;
  uint local_c;
  
  local_68[0] = ".configrc";
  local_68[1] = ".system";
  local_68[2] = ".ttp";
  local_68[3] = ".tmp00";
  local_68[4] = ".bashtemp";
  local_68[5] = "minerv3";
  local_68[6] = ".configrc4";
  local_68[7] = ".configrc7";
  local_68[8] = ".local/.X11";
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[0] = FUN_0040c8bb(&DAT_00414742);
  uVar1 = FUN_00406a0a();
  local_18 = FUN_00407dd2(uVar1);
  if ((local_18 != 0) && (*(long *)(local_18 + 0x20) != 0)) {
    if (local_88[0] == 0) {
      local_88[0] = *(long *)(local_18 + 0x20);
    }
    else {
      iVar2 = FUN_0040acb1(local_88[0],*(undefined8 *)(local_18 + 0x20));
      if (iVar2 != 0) {
        local_88[1] = *(undefined8 *)(local_18 + 0x20);
      }
    }
  }
  for (local_c = 0; local_88[(int)local_c] != 0; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < 9; local_10 = local_10 + 1) {
      FUN_004086ed(local_1098,0x1001,"%s/%s",local_88[(int)local_c],local_68[(int)local_10]);
      FUN_00400b0a(local_1098);
    }
  }
  FUN_00407fc4();
  while( true ) {
    local_20 = FUN_00408134();
    if (local_20 == 0) break;
    if (*(long *)(local_20 + 0x20) != 0) {
      uVar3 = FUN_0040abd0(*(undefined8 *)(local_20 + 0x20));
      if (1 < uVar3) {
        for (local_c = 0; local_c < 9; local_c = local_c + 1) {
          FUN_004086ed(local_1098,0x1001,"%s/%s",*(undefined8 *)(local_20 + 0x20),
                       local_68[(int)local_c]);
          FUN_00400b0a(local_1098);
        }
      }
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00400db7 @ 00400db7
// ---------------------------------------------------------

void FUN_00400db7(void)

{
  long lVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  undefined8 local_2a8 [83];
  uint local_c;
  
  ppuVar2 = &PTR_s__etc_newinit_sh_00414ca0;
  puVar3 = local_2a8;
  for (lVar1 = 0x53; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = *ppuVar2;
    ppuVar2 = ppuVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (local_c = 0; local_c < 0x53; local_c = local_c + 1) {
    FUN_00400521(local_2a8[(int)local_c]);
    FUN_004068f2(local_2a8[(int)local_c]);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00400e1e @ 00400e1e
// ---------------------------------------------------------

void FUN_00400e1e(void)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined1 local_10a8 [4112];
  long local_98 [4];
  char *local_78 [11];
  long local_20;
  long local_18;
  uint local_10;
  uint local_c;
  
  local_78[0] = ".cache/.kswapd";
  local_78[1] = "xmra64";
  local_78[2] = "pty";
  local_78[3] = "sysem";
  local_78[4] = "systma";
  local_78[5] = "pty3";
  local_78[6] = "pty4";
  local_78[7] = "pty10";
  local_78[8] = "Formula.x86";
  local_78[9] = ".config/cron/perfcc";
  local_78[10] = ".X0-lock";
  local_98[0] = 0;
  local_98[1] = 0;
  local_98[2] = 0;
  local_98[0] = FUN_0040c8bb(&DAT_00414742);
  uVar1 = FUN_00406a0a();
  local_18 = FUN_00407dd2(uVar1);
  if ((local_18 != 0) && (*(long *)(local_18 + 0x20) != 0)) {
    if (local_98[0] == 0) {
      local_98[0] = *(long *)(local_18 + 0x20);
    }
    else {
      iVar2 = FUN_0040acb1(local_98[0],*(undefined8 *)(local_18 + 0x20));
      if (iVar2 != 0) {
        local_98[1] = *(undefined8 *)(local_18 + 0x20);
      }
    }
  }
  for (local_c = 0; local_98[(int)local_c] != 0; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < 0xb; local_10 = local_10 + 1) {
      FUN_004086ed(local_10a8,0x1001,"%s/%s",local_98[(int)local_c],local_78[(int)local_10]);
      FUN_00400521(local_10a8);
      FUN_004068f2(local_10a8);
    }
  }
  FUN_00407fc4();
  while( true ) {
    local_20 = FUN_00408134();
    if (local_20 == 0) break;
    if (*(long *)(local_20 + 0x20) != 0) {
      uVar3 = FUN_0040abd0(*(undefined8 *)(local_20 + 0x20));
      if (1 < uVar3) {
        for (local_c = 0; local_c < 0xb; local_c = local_c + 1) {
          FUN_004086ed(local_10a8,0x1001,"%s/%s",*(undefined8 *)(local_20 + 0x20),
                       local_78[(int)local_c]);
          FUN_00400521(local_10a8);
          FUN_004068f2(local_10a8);
        }
      }
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040105c @ 0040105c
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040105c(long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  char *local_30d8 [14];
  undefined1 local_3068 [4112];
  undefined8 local_2058;
  undefined8 local_2050;
  undefined4 local_2048;
  double local_48;
  long local_40;
  long local_38;
  int *local_30;
  long local_28;
  uint local_20;
  int local_1c;
  
  FUN_00400db7();
  FUN_00400e1e();
  FUN_00400b77();
  FUN_00400bc9();
  local_28 = FUN_00404bc5(0x62);
  if (local_28 == 0) {
    FUN_004002ca("openproc() failed:");
  }
LAB_0040173b:
  while( true ) {
    while( true ) {
      local_30 = (int *)FUN_004047c3(local_28,0);
      if (local_30 == (int *)0x0) {
        FUN_00404ea5(local_28);
        FUN_00400db7();
        FUN_00400e1e();
        FUN_00400b77();
        FUN_00400bc9();
        return;
      }
      if (((*local_30 != 1) && (iVar3 = *local_30, iVar2 = FUN_0040d69c(), iVar3 != iVar2)) &&
         (iVar3 = *local_30, iVar2 = FUN_004068ea(), iVar3 != iVar2)) break;
      FUN_00404f15(local_30);
    }
    local_1c = 0;
    while ((*(int *)(param_1 + (long)local_1c * 4) != 0 &&
           (*local_30 != *(int *)(param_1 + (long)local_1c * 4)))) {
      local_1c = local_1c + 1;
    }
    if (*(int *)(param_1 + (long)local_1c * 4) == 0) break;
    FUN_00404f15(local_30);
  }
  FUN_004086ed(local_3068,0x1001,"/proc/%d/exe",*local_30);
  local_38 = FUN_00406b71(local_3068,&local_2058,0x2000);
  if (local_38 == -1) {
    local_2058 = 0x5f6e77306e4b6e55;
    local_2050 = 0x705f7972346e2162;
    local_2048 = 0x687434;
  }
  else {
    *(undefined1 *)((long)&local_2058 + local_38) = 0;
    lVar4 = FUN_0040af6f(&local_2058,"(deleted)");
    if (lVar4 != 0) {
      lVar4 = FUN_0040af6f(&local_2058,".#prelink#.");
      if ((lVar4 == 0) && (lVar4 = FUN_0040a940(&local_2058,0x3b), lVar4 == 0)) {
        FUN_004085bd("%d: deleted binary %s\n",*local_30,&local_2058);
        iVar3 = FUN_00406cc6(*local_30,9);
        if (iVar3 != 0) {
          FUN_004003f9("kill %d failed:",*local_30);
        }
      }
      else {
        FUN_004085bd("%d: whitelisted deleted binary %s\n",*local_30,&local_2058);
      }
      FUN_00404f15(local_30);
      goto LAB_0040173b;
    }
    iVar3 = FUN_0040069b(&local_2058);
    if (iVar3 == 0) {
      cVar1 = FUN_00400980(&local_2058);
      if (cVar1 == '\0') {
        FUN_004085bd("%d: static binary %s\n",*local_30,&local_2058);
        iVar3 = FUN_00406cc6(*local_30,9);
        if (iVar3 != 0) {
          FUN_004003f9("kill %d failed:",*local_30);
        }
        FUN_00400521(&local_2058);
        iVar3 = FUN_004068f2(&local_2058);
        if (iVar3 != 0) {
          FUN_004003f9("unlink(%s) failed:",&local_2058);
        }
        FUN_00404f15(local_30);
      }
      else {
        FUN_004085bd("%d: whitelisted static binary %s\n",*local_30,&local_2058);
        FUN_00404f15(local_30);
      }
      goto LAB_0040173b;
    }
    iVar3 = FUN_0040acb1(&local_2058,"/usr/bin/perl");
    if (((iVar3 == 0) && (*(long *)(local_30 + 0x76) != 0)) && (**(long **)(local_30 + 0x76) != 0))
    {
      local_30d8[0] = "ps";
      local_30d8[1] = "https";
      local_30d8[2] = "rsync";
      local_30d8[3] = "/usr/sbin/acpid";
      local_30d8[4] = "/usr/sbin/httpd -k start -DSSL";
      local_30d8[5] = "/usr/local/apache/bin/httpd -DSSL";
      local_30d8[6] = "/sbin/klogd -c 1 -x -x";
      local_30d8[7] = "/usr/sbin/cron";
      local_30d8[8] = "/usr/sbin/sshd";
      local_30d8[9] = "/usr/sbin/sshd -i";
      local_30d8[10] = "/usr/sbin/apache2 -k start";
      local_30d8[0xb] = "/usr/sbin/sshd -D";
      local_30d8[0xc] = "/usr/sbin/httpd";
      local_30d8[0xd] = "/sbin/syslogd";
      for (local_20 = 0; local_20 < 0xe; local_20 = local_20 + 1) {
        iVar3 = FUN_0040acb1(**(undefined8 **)(local_30 + 0x76),local_30d8[(int)local_20]);
        if (iVar3 == 0) {
          FUN_004085bd("%d: the perl/%s.\n",*local_30,**(undefined8 **)(local_30 + 0x76));
          iVar3 = FUN_00406cc6(*local_30,9);
          if (iVar3 != 0) {
            FUN_004003f9("kill %d failed:",*local_30);
          }
          break;
        }
      }
      if (0xd < local_20) goto LAB_0040154d;
      FUN_00404f15(local_30);
      goto LAB_0040173b;
    }
  }
LAB_0040154d:
  iVar3 = FUN_00406b51(local_30d8);
  if (iVar3 != 0) {
    FUN_004002ca("sysinfo failed:");
  }
  local_40 = FUN_0040ccc7(2);
  if (local_40 == -1) {
    FUN_004002ca("sysconf(_SC_CLK_TCK) failed:");
  }
  local_48 = (DAT_00415210 *
             (double)(ulong)(*(long *)(local_30 + 0xe) +
                            *(long *)(local_30 + 8) + *(long *)(local_30 + 10) +
                            *(long *)(local_30 + 0xc))) /
             (double)(ulong)((long)local_30d8[0] * local_40 - *(long *)(local_30 + 0x10));
  if (local_48 <= _DAT_00415218) {
    FUN_00404f15(local_30);
  }
  else {
    cVar1 = FUN_004009f3(local_30 + 0xc2,&local_2058);
    if (cVar1 == '\0') {
      FUN_004085bd(local_48,"%d: %s high CPU usage: %f%%\n",*local_30,local_30 + 0xc2);
      iVar3 = FUN_00406cc6(*local_30,9);
      if (iVar3 != 0) {
        FUN_004003f9("kill %d failed:",*local_30);
      }
    }
    else {
      FUN_004085bd(local_48,"%d: %s %s high CPU usage, but whitelisted: %f%%\n",*local_30,
                   local_30 + 0xc2,&local_2058);
    }
    FUN_00404f15(local_30);
  }
  goto LAB_0040173b;
}


// ---------------------------------------------------------
// Function: FUN_00401786 @ 00401786
// ---------------------------------------------------------

undefined4 FUN_00401786(undefined4 param_1)

{
  undefined4 local_28;
  undefined4 local_24;
  long local_20;
  long local_18;
  undefined4 local_c;
  
  local_24 = 0;
  local_c = 0;
  local_28 = param_1;
  local_18 = FUN_00404bc5(0x1060,&local_28);
  if (local_18 == 0) {
    local_c = 0;
  }
  else {
    local_20 = FUN_004047c3(local_18,0);
    if (local_20 != 0) {
      local_c = *(undefined4 *)(local_20 + 4);
      FUN_00404f15(local_20);
    }
    FUN_00404ea5(local_18);
  }
  return local_c;
}


// ---------------------------------------------------------
// Function: FUN_00401810 @ 00401810
// ---------------------------------------------------------

long FUN_00401810(void)

{
  long lVar1;
  int local_24;
  long local_20;
  long local_18;
  long local_10;
  
  local_10 = 100;
  local_18 = FUN_0040be49(400);
  if (local_18 == 0) {
    FUN_004002ca("malloc failed:");
  }
  local_20 = 0;
  local_24 = FUN_0040d69c();
  while (0 < local_24) {
    if (local_20 == local_10) {
      lVar1 = local_10 * 2;
      local_18 = FUN_0040b679(local_18,local_10 << 3);
      local_10 = lVar1;
      if (local_18 == 0) {
        FUN_004002ca("realloc failed:");
      }
    }
    *(int *)(local_20 * 4 + local_18) = local_24;
    local_24 = FUN_00401786(local_24);
    local_20 = local_20 + 1;
  }
  if (local_20 == local_10) {
    local_18 = FUN_0040b679(local_18,(local_10 + 1) * 4);
    if (local_18 == 0) {
      FUN_004002ca("realloc failed:");
    }
  }
  *(undefined4 *)(local_18 + local_20 * 4) = 0;
  return local_18;
}


// ---------------------------------------------------------
// Function: FUN_00401935 @ 00401935
// ---------------------------------------------------------

undefined8 FUN_00401935(void)

{
  undefined8 uVar1;
  undefined4 local_c;
  
  uVar1 = FUN_00401810();
  for (local_c = 0; local_c < 300; local_c = local_c + 1) {
    FUN_0040105c(uVar1);
  }
  FUN_0040bc28(uVar1);
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00401982 @ 00401982
// ---------------------------------------------------------

void FUN_00401982(long param_1,int param_2)

{
  undefined8 uVar1;
  
  if (*(long *)(param_1 + 0x1d0) != 0) {
    FUN_0040bc28(**(undefined8 **)(param_1 + 0x1d0));
  }
  if (*(long *)(param_1 + 0x1d8) != 0) {
    FUN_0040bc28(**(undefined8 **)(param_1 + 0x1d8));
  }
  if (*(long *)(param_1 + 0x1e0) != 0) {
    FUN_0040bc28(**(undefined8 **)(param_1 + 0x1e0));
  }
  if (*(long *)(param_1 + 0x1e8) != 0) {
    FUN_0040bc28(*(undefined8 *)(param_1 + 0x1e8));
  }
  if (*(long *)(param_1 + 0x1f0) != 0) {
    FUN_0040bc28(*(undefined8 *)(param_1 + 0x1f0));
  }
  if (*(long *)(param_1 + 0x1f8) != 0) {
    FUN_0040bc28(*(undefined8 *)(param_1 + 0x1f8));
  }
  if (*(long *)(param_1 + 0x3d0) != 0) {
    FUN_0040bc28(*(undefined8 *)(param_1 + 0x3d0));
  }
  if (*(long *)(param_1 + 0x3d8) != 0) {
    FUN_0040bc28(*(undefined8 *)(param_1 + 0x3d8));
  }
  if (*(long *)(param_1 + 0x3e0) != 0) {
    FUN_0040bc28(*(undefined8 *)(param_1 + 0x3e0));
  }
  if (*(long *)(param_1 + 1000) != 0) {
    FUN_0040bc28(*(undefined8 *)(param_1 + 1000));
  }
  if (*(long *)(param_1 + 0x3f0) != 0) {
    FUN_0040bc28(*(undefined8 *)(param_1 + 0x3f0));
  }
  if (*(long *)(param_1 + 0x3f8) != 0) {
    FUN_0040bc28(*(undefined8 *)(param_1 + 0x3f8));
  }
  if (*(long *)(param_1 + 0x400) != 0) {
    FUN_0040bc28(*(undefined8 *)(param_1 + 0x400));
  }
  if (param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  FUN_0040a860(param_1,uVar1,0x410);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00401b89 @ 00401b89
// ---------------------------------------------------------

void FUN_00401b89(char *param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  char *local_60;
  undefined8 local_58;
  ulong local_50;
  undefined *local_48;
  long local_38;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  
  local_10 = 0;
  local_18 = 0;
  local_20 = 0;
  local_60 = param_1;
  while( true ) {
    if ((*local_60 == '\0') || (local_60[1] == '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) || (local_60[2] == '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) || (local_60[3] == '\0')) goto LAB_004023d9;
    lVar6 = (long)(int)((uint)(byte)(&DAT_00415440)[(int)((int)*local_60 & 0x7f)] +
                        (uint)(byte)(&DAT_00415440)[(int)((int)local_60[3] & 0x7f)] +
                        (uint)(byte)(&DAT_00415440)[(int)((int)local_60[2] & 0x7f)] & 0x7f);
    lVar3 = lVar6 * 0x18;
    local_58 = *(undefined8 *)("VmHWM" + lVar3);
    local_50 = *(ulong *)(&DAT_004154c8 + lVar3);
    local_48 = (&switchD_00401d7c::switchdataD_004154d0)[lVar6 * 3];
    local_38 = FUN_0040a940(local_60,0x3a);
    if ((local_38 == 0) || (*(char *)(local_38 + 1) != '\t')) goto LAB_004023d9;
    if ((local_38 - (long)local_60 == (local_50 & 0xff)) &&
       (iVar2 = FUN_0040b1eb(&local_58,local_60,local_38 - (long)local_60), iVar2 == 0)) {
      local_60 = (char *)(local_38 + 2);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
      switch(local_48) {
      case (undefined *)0x401f92:
        local_10 = FUN_0040c958(local_60,&local_60,10);
        break;
      case (undefined *)0x4023cf:
      }
    }
    lVar3 = FUN_0040a940(local_60,10);
    if (lVar3 == 0) break;
    local_60 = (char *)(lVar3 + 1);
  }
  local_60 = (char *)0x0;
LAB_004023d9:
  if ((param_3 == 0) || (*(char *)(param_2 + 0x12) == '\0')) {
    *(undefined8 *)(param_2 + 0x12) = *(undefined8 *)(param_2 + 0x24);
    *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(param_2 + 0x26);
    *(undefined1 *)(param_2 + 0x16) = 0;
  }
  uVar5 = (undefined4)local_20;
  if (local_10 == 0) {
    param_2[0xd8] = 1;
    param_2[0xd9] = uVar5;
    *param_2 = uVar5;
  }
  else {
    param_2[0xd8] = (int)local_10;
    param_2[0xd9] = (int)local_18;
    *param_2 = uVar5;
  }
  if (*(long *)(param_2 + 0x7c) == 0) {
    uVar4 = FUN_00405d97(&DAT_00415220);
    *(undefined8 *)(param_2 + 0x7c) = uVar4;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_004024d4 @ 004024d4
// ---------------------------------------------------------

void FUN_004024d4(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  char *local_30;
  undefined8 local_28;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  char *local_10;
  
  if ((*(long *)(param_1 + 0x1f0) == 0) || (**(char **)(param_1 + 0x1f0) == '-')) {
    uVar1 = FUN_00405d97(&DAT_00415220);
    *(undefined8 *)(param_1 + 0x1f8) = uVar1;
  }
  else {
    local_10 = *(char **)(param_1 + 0x1f0);
    local_14 = 0;
    do {
      local_1c = 0x23;
      local_30 = (char *)0x0;
      for (; *local_10 == ','; local_10 = local_10 + 1) {
      }
      local_20 = FUN_0040c958(local_10,&local_30,10);
      if (local_30 <= local_10) {
        return;
      }
      local_10 = local_30;
      local_28 = FUN_004067ea(local_20);
      if (0x7fffffff - local_1c <= local_14) {
        return;
      }
      uVar1 = FUN_00405d2e(*(undefined8 *)(param_1 + 0x1f8),(long)(local_1c + local_14));
      *(undefined8 *)(param_1 + 0x1f8) = uVar1;
      if (local_14 == 0) {
        puVar2 = &DAT_00415224;
      }
      else {
        puVar2 = &DAT_00415222;
      }
      local_18 = FUN_004086ed(*(long *)(param_1 + 0x1f8) + (long)local_14,(long)local_1c,
                              &DAT_00415225,puVar2,local_28);
      if (local_18 < 1) {
        local_18 = 0;
        *(undefined1 *)((long)local_14 + *(long *)(param_1 + 0x1f8)) = 0;
      }
      else if (local_1c <= local_18) {
        local_18 = local_1c + -1;
      }
      local_14 = local_14 + local_18;
    } while (*local_10 != '\0');
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00402673 @ 00402673
// ---------------------------------------------------------

void FUN_00402673(undefined8 param_1,long param_2)

{
  FUN_00409cdc(param_1,&DAT_0041522a,param_2 + 0x398);
  return;
}


// ---------------------------------------------------------
// Function: FUN_004026a7 @ 004026a7
// ---------------------------------------------------------

void FUN_004026a7(undefined8 param_1,long param_2)

{
  FUN_00409cdc(param_1,&DAT_0041522a,param_2 + 0x39c);
  return;
}


// ---------------------------------------------------------
// Function: FUN_004026db @ 004026db
// ---------------------------------------------------------

undefined * FUN_004026db(int param_1)

{
  undefined *puVar1;
  
  if ((param_1 < 0) || (5 < param_1)) {
    puVar1 = (undefined *)0x0;
  }
  else {
    puVar1 = (&PTR_DAT_0061c040)[param_1];
  }
  return puVar1;
}


// ---------------------------------------------------------
// Function: FUN_00402704 @ 00402704
// ---------------------------------------------------------

int FUN_00402704(long param_1)

{
  int iVar1;
  int local_c;
  
  if (param_1 != 0) {
    for (local_c = 0; local_c < 6; local_c = local_c + 1) {
      iVar1 = FUN_0040acb1((&PTR_DAT_0061c040)[local_c],param_1);
      if (iVar1 == 0) {
        return local_c;
      }
    }
  }
  return -1;
}


// ---------------------------------------------------------
// Function: FUN_0040275d @ 0040275d
// ---------------------------------------------------------

void FUN_0040275d(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined1 local_e8 [8];
  undefined8 local_e0;
  undefined1 local_58 [76];
  int local_c;
  
  for (local_c = 0; local_c < 6; local_c = local_c + 1) {
    FUN_004086ed(local_58,0x40,"%s/ns/%s",param_1,(&PTR_DAT_0061c040)[local_c]);
    iVar1 = FUN_00406d5b(local_58,local_e8);
    if (iVar1 == 0) {
      *(undefined8 *)(param_2 + ((long)local_c + 0x74) * 8) = local_e0;
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_004027fa @ 004027fa
// ---------------------------------------------------------

void FUN_004027fa(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0040b5b3(&DAT_0041524f);
  *(undefined8 *)(param_1 + 0x3d0) = uVar1;
  uVar1 = FUN_0040b5b3(&DAT_0041524f);
  *(undefined8 *)(param_1 + 0x3d8) = uVar1;
  uVar1 = FUN_0040b5b3(&DAT_0041524f);
  *(undefined8 *)(param_1 + 0x3e0) = uVar1;
  uVar1 = FUN_0040b5b3(&DAT_0041524f);
  *(undefined8 *)(param_1 + 1000) = uVar1;
  uVar1 = FUN_0040b5b3(&DAT_0041524f);
  *(undefined8 *)(param_1 + 0x3f0) = uVar1;
  uVar1 = FUN_0040b5b3(&DAT_0041524f);
  *(undefined8 *)(param_1 + 0x3f8) = uVar1;
  uVar1 = FUN_0040b5b3(&DAT_0041524f);
  *(undefined8 *)(param_1 + 0x400) = uVar1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_004028b1 @ 004028b1
// ---------------------------------------------------------

void FUN_004028b1(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong local_40;
  
  *(undefined4 *)(param_2 + 0x394) = 0;
  *(undefined8 *)(param_2 + 0x188) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 400) = 0xffffffffffffffff;
  *(undefined4 *)(param_2 + 0x360) = 0;
  lVar1 = FUN_0040a940(param_1,0x28);
  if (lVar1 != 0) {
    lVar1 = lVar1 + 1;
    lVar2 = FUN_0040b18e(lVar1,0x29);
    if ((lVar2 != 0) && (*(char *)(lVar2 + 1) != '\0')) {
      local_40 = lVar2 - lVar1;
      if (0x3f < local_40) {
        local_40 = 0x3f;
      }
      FUN_0040ae20(param_2 + 0x308,lVar1,local_40);
      *(undefined1 *)(local_40 + param_2 + 0x308) = 0;
      FUN_00409cdc(lVar2 + 2,
                   "%c %d %d %d %d %d %lu %lu %lu %lu %lu %llu %llu %llu %llu %ld %ld %d %ld %llu %lu %ld %lu %lu %lu %lu %lu %lu %*s %*s %*s %*s %lu %*u %*u %d %d %lu %lu"
                   ,param_2 + 0x1c,param_2 + 4,param_2 + 0x358,param_2 + 0x35c,param_2 + 0x368,
                   param_2 + 0x38c,param_2 + 0x1a8,param_2 + 0x1b0,param_2 + 0x1c0,param_2 + 0x1b8,
                   param_2 + 0x1c8,param_2 + 0x20,param_2 + 0x28,param_2 + 0x30,param_2 + 0x38,
                   param_2 + 0xd8,param_2 + 0xe0,param_2 + 0x360,param_2 + 0xf0,param_2 + 0x40,
                   param_2 + 0x198,param_2 + 0xe8,param_2 + 0x1a0,param_2 + 0xa8,param_2 + 0xb0,
                   param_2 + 0xb8,param_2 + 0xc0,param_2 + 200,param_2 + 0xd0,param_2 + 0x390,
                   param_2 + 0x394,param_2 + 0x188,param_2 + 400);
      if (*(int *)(param_2 + 0x360) == 0) {
        *(undefined4 *)(param_2 + 0x360) = 1;
      }
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00402c7e @ 00402c7e
// ---------------------------------------------------------

void FUN_00402c7e(undefined8 param_1,long param_2)

{
  FUN_00409cdc(param_1,"%ld %ld %ld %ld %ld %ld %ld",param_2 + 0xf8,param_2 + 0x100,param_2 + 0x108,
               param_2 + 0x110,param_2 + 0x118,param_2 + 0x120,param_2 + 0x128);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00402d03 @ 00402d03
// ---------------------------------------------------------

int FUN_00402d03(undefined8 param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined1 local_58 [64];
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  
  local_c = 0;
  if (*param_3 == 0) {
    *(undefined4 *)(param_3 + 1) = 0x400;
    lVar1 = FUN_00405c6d(0x400);
    *param_3 = lVar1;
  }
  else {
    *(undefined1 *)*param_3 = 0;
  }
  local_10 = FUN_004086ed(local_58,0x40,"%s/%s",param_1,param_2);
  if (((int)local_10 < 1) || (0x3f < local_10)) {
    local_c = -1;
  }
  else {
    local_14 = FUN_0040695a(local_58,0,0);
    if (local_14 == -1) {
      local_c = -1;
    }
    else {
      while( true ) {
        local_18 = FUN_00406d0c(local_14,*param_3 + (long)local_c,(long)((int)param_3[1] - local_c))
        ;
        if ((local_18 < 1) || (local_c = local_c + local_18, local_c < (int)param_3[1]))
        goto LAB_00402e64;
        if (0x7ffffbfe < (int)param_3[1]) break;
        *(int *)(param_3 + 1) = (int)param_3[1] + 0x400;
        lVar1 = FUN_00405d2e(*param_3,(long)(int)param_3[1]);
        *param_3 = lVar1;
      }
      local_c = local_c + -1;
LAB_00402e64:
      *(undefined1 *)((long)local_c + *param_3) = 0;
      FUN_00406dbd(local_14);
      if (local_c < 1) {
        local_c = -1;
      }
    }
  }
  return local_c;
}


// ---------------------------------------------------------
// Function: FUN_00402e9b @ 00402e9b
// ---------------------------------------------------------

char * FUN_00402e9b(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  long lVar2;
  char *pcVar3;
  char local_858 [2060];
  uint local_4c;
  char *local_48;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  char *local_28;
  char *local_20;
  char *local_18;
  char *local_10;
  
  local_18 = (char *)0x0;
  local_2c = 0;
  local_38 = 0;
  local_3c = FUN_004086ed(local_858,0x800,"%s/%s",param_1,param_2);
  if (((int)local_3c < 1) || (0x7ff < local_3c)) {
    pcVar1 = (char *)0x0;
  }
  else {
    local_40 = FUN_0040695a(local_858,0,0);
    if (local_40 == -1) {
      pcVar1 = (char *)0x0;
    }
    else {
      do {
        local_30 = FUN_00406d0c(local_40,local_858,0x7ff);
        if (local_30 < 0) break;
        if (local_30 < 0x7ff) {
          local_38 = 1;
        }
        if ((local_30 < 1) && (local_2c < 1)) break;
        if (0x71c71c40 - local_30 <= local_2c) {
          local_38 = 1;
          local_30 = 0;
        }
        if ((local_38 != 0) &&
           (((0 < local_30 && (local_858[local_30 + -1] != '\0')) ||
            ((local_30 < 1 && (local_18[(long)local_2c + -1] != '\0')))))) {
          lVar2 = (long)local_30;
          local_30 = local_30 + 1;
          local_858[lVar2] = '\0';
        }
        if (local_30 < 1) break;
        local_18 = (char *)FUN_00405d2e(local_18,(long)(local_30 + local_2c));
        FUN_0040ae20(local_18 + local_2c,local_858,(long)local_30);
        local_2c = local_2c + local_30;
      } while (local_38 == 0);
      FUN_00406dbd(local_40);
      if ((local_30 < 0) || (local_2c < 1)) {
        if (local_18 != (char *)0x0) {
          FUN_0040bc28(local_18);
        }
        pcVar1 = (char *)0x0;
      }
      else {
        local_18[(long)local_2c + -1] = '\0';
        local_48 = local_18 + local_2c;
        local_4c = ~(local_2c + 7U) & 7;
        local_34 = 8;
        for (local_10 = local_18; local_10 < local_48; local_10 = local_10 + 1) {
          if ((*local_10 == '\0') || (*local_10 == '\n')) {
            if ((int)(0x7fffffff - (local_4c + local_2c + 8)) <= local_34) break;
            local_34 = local_34 + 8;
          }
          if (*local_10 == '\n') {
            *local_10 = '\0';
          }
        }
        local_28 = (char *)FUN_00405d2e(local_18,(long)(int)(local_4c + local_2c + local_34));
        pcVar3 = local_28 + local_2c;
        pcVar1 = pcVar3 + (int)local_4c;
        local_20 = pcVar1;
        for (local_10 = local_28; local_10 < pcVar3; local_10 = local_10 + 1) {
          if (*local_10 == '\0') {
            if (local_34 < 0x10) break;
            local_34 = local_34 + -8;
            *(char **)local_20 = local_28;
            local_28 = local_10 + 1;
            local_20 = local_20 + 8;
          }
        }
        local_20[0] = '\0';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
      }
    }
  }
  return pcVar1;
}


// ---------------------------------------------------------
// Function: FUN_004031ea @ 004031ea
// ---------------------------------------------------------

uint FUN_004031ea(undefined1 *param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                 undefined1 param_5)

{
  uint uVar1;
  int *piVar2;
  uint local_74;
  undefined1 local_68 [72];
  long local_20;
  int local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  local_c = 0;
  if (param_2 == 0) {
    local_c = 0;
  }
  else {
    local_74 = param_2;
    if (0x7ffffffe < param_2) {
      local_74 = 0x7ffffffe;
    }
    *param_1 = 0;
    local_14 = FUN_004086ed(local_68,0x40,"%s/%s",param_3,param_4);
    if (((int)local_14 < 1) || (0x3f < local_14)) {
      local_c = 0;
    }
    else {
      local_18 = FUN_0040695a(local_68,0);
      if (local_18 == -1) {
        local_c = 0;
      }
      else {
        do {
          while (local_20 = FUN_00406d0c(local_18,param_1 + local_c,local_74 - local_c),
                local_20 == -1) {
            piVar2 = (int *)FUN_00407ae3();
            if (*piVar2 != 4) goto LAB_00403300;
          }
          if (local_20 < 1) goto LAB_00403300;
          local_c = local_c + (int)local_20;
        } while (local_c != local_74);
        local_c = local_c - 1;
LAB_00403300:
        FUN_00406dbd(local_18);
        if (local_c != 0) {
          local_10 = local_c;
          while ((local_10 != 0 && (param_1[local_10 - 1] == '\0'))) {
            local_10 = local_10 - 1;
          }
          while (uVar1 = local_10 - 1, local_10 != 0) {
            local_10 = uVar1;
            if ((param_1[uVar1] == '\n') || (param_1[uVar1] == '\0')) {
              param_1[uVar1] = param_5;
            }
          }
          if (param_1[local_c - 1] == ' ') {
            param_1[local_c - 1] = 0;
          }
        }
        param_1[local_c] = 0;
      }
    }
  }
  return local_c;
}


// ---------------------------------------------------------
// Function: FUN_004033b7 @ 004033b7
// ---------------------------------------------------------

long * FUN_004033b7(undefined8 param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  ulong local_10;
  
  lVar1 = FUN_0040abd0(param_1);
  local_10 = lVar1 + 1;
  if ((local_10 == 0) || (0x7ffffffe < local_10)) {
    local_10 = 0x7ffffffe;
  }
  uVar2 = (ulong)(~((int)local_10 + 7U) & 7);
  lVar1 = FUN_00405c6d(uVar2 + local_10 + 0x10);
  FUN_004086ed(lVar1,local_10,&DAT_00415312,param_1);
  plVar3 = (long *)(lVar1 + local_10 + uVar2);
  *plVar3 = lVar1;
  plVar3[1] = 0;
  return plVar3;
}


// ---------------------------------------------------------
// Function: FUN_00403474 @ 00403474
// ---------------------------------------------------------

void FUN_00403474(undefined8 param_1,long param_2)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined4 local_40;
  int local_3c;
  char *local_38;
  char *local_30;
  int local_28;
  int local_24;
  long local_20;
  char *local_18;
  char *local_10;
  
  local_40 = 0x20000;
  local_18 = DAT_0061c3c8;
  *DAT_0061c3c8 = '\0';
  local_28 = FUN_004031ea(DAT_0061c3c0,0x20000,param_1,"cgroup",0);
  local_30 = DAT_0061c3c0 + local_28;
  for (local_10 = DAT_0061c3c0; local_10 < local_30; local_10 = local_10 + local_24) {
    local_24 = 1;
    if (*local_10 != '\0') {
      local_38 = local_10;
      local_24 = FUN_0040abd0(local_10);
      if (local_38[(long)local_24 + -1] != '/') {
        if (0x20000 - ((int)local_18 - (int)DAT_0061c3c8) < 2) break;
        if (DAT_0061c3c8 < local_18) {
          puVar4 = &DAT_00415222;
        }
        else {
          puVar4 = &DAT_00415224;
        }
        local_3c = FUN_004086ed(local_18,(long)(0x20000 - ((int)local_18 - (int)DAT_0061c3c8)),
                                &DAT_00415312,puVar4);
        if ((local_3c < 0) || (0x20000 - ((int)local_18 - (int)DAT_0061c3c8) <= local_3c)) break;
        local_18 = local_18 + local_3c;
        iVar1 = FUN_004060f9(local_18,local_38,0x20000 - ((int)local_18 - (int)DAT_0061c3c8),
                             &local_40);
        local_18 = local_18 + iVar1;
      }
    }
  }
  pcVar2 = DAT_0061c3c8;
  if (*DAT_0061c3c8 == '\0') {
    pcVar2 = "-";
  }
  uVar3 = FUN_004033b7(pcVar2);
  *(undefined8 *)(param_2 + 0x1e0) = uVar3;
  local_20 = FUN_0040af6f(**(undefined8 **)(param_2 + 0x1e0),":name=");
  if ((local_20 == 0) || (*(char *)(local_20 + 6) == '\0')) {
    local_20 = **(long **)(param_2 + 0x1e0);
  }
  else {
    local_20 = local_20 + 6;
  }
  uVar3 = FUN_0040b5b3(local_20);
  *(undefined8 *)(param_2 + 0x1e8) = uVar3;
  return;
}


// ---------------------------------------------------------
// Function: FUN_004036b8 @ 004036b8
// ---------------------------------------------------------

void FUN_004036b8(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_c;
  
  local_c = 0x20000;
  iVar1 = FUN_004031ea(DAT_0061c3c0,0x20000,param_1,"cmdline",0x20);
  if (iVar1 == 0) {
    FUN_00406420(DAT_0061c3c8,param_2,0x20000,&local_c,6);
  }
  else {
    FUN_004060f9(DAT_0061c3c8,DAT_0061c3c0,0x20000,&local_c);
  }
  uVar2 = FUN_004033b7(DAT_0061c3c8);
  *(undefined8 *)(param_2 + 0x1d8) = uVar2;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040375f @ 0040375f
// ---------------------------------------------------------

void FUN_0040375f(undefined8 param_1,long param_2)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined4 local_c;
  
  local_c = 0x20000;
  *DAT_0061c3c8 = '\0';
  iVar1 = FUN_004031ea(DAT_0061c3c0,0x20000,param_1,"environ",0x20);
  if (iVar1 != 0) {
    FUN_004060f9(DAT_0061c3c8,DAT_0061c3c0,0x20000,&local_c);
  }
  pcVar2 = DAT_0061c3c8;
  if (*DAT_0061c3c8 == '\0') {
    pcVar2 = "-";
  }
  uVar3 = FUN_004033b7(pcVar2);
  *(undefined8 *)(param_2 + 0x1d0) = uVar3;
  return;
}


// ---------------------------------------------------------
// Function: FUN_004037fe @ 004037fe
// ---------------------------------------------------------

void FUN_004037fe(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_48 [64];
  
  FUN_004086ed(local_48,0x40,"/proc/%u",param_3);
  FUN_004031ea(param_1,param_2,local_48,"cmdline",0x20);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00403850 @ 00403850
// ---------------------------------------------------------

undefined * FUN_00403850(undefined8 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *local_18;
  long local_10;
  
  iVar1 = FUN_00402d03(param_1,"cgroup",&DAT_0061c3e0);
  if ((0 < iVar1) && (local_10 = FUN_0040af6f(DAT_0061c3e0,"/lxc/"), local_10 != 0)) {
    local_18 = DAT_0061c3f0;
    puVar2 = (undefined1 *)FUN_0040a940(local_10,10);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
    do {
      lVar3 = local_10 + 5;
      local_10 = FUN_0040af6f(lVar3,"/lxc/");
    } while (local_10 != 0);
    puVar2 = (undefined1 *)FUN_0040a940(lVar3,0x2f);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
    while( true ) {
      if (local_18 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)FUN_00405cd0(0x10);
        uVar5 = FUN_00405d97(lVar3);
        puVar4[1] = uVar5;
        *puVar4 = DAT_0061c3f0;
        DAT_0061c3f0 = puVar4;
        return (undefined *)puVar4[1];
      }
      iVar1 = FUN_0040acb1(local_18[1],lVar3);
      if (iVar1 == 0) break;
      local_18 = (undefined8 *)*local_18;
    }
    return (undefined *)local_18[1];
  }
  return &DAT_0061c070;
}


// ---------------------------------------------------------
// Function: FUN_0040399e @ 0040399e
// ---------------------------------------------------------

long FUN_0040399e(long param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int local_c;
  
  lVar4 = param_1 + 0x60;
  uVar1 = *(uint *)(param_1 + 0x50);
  iVar3 = FUN_00406d5b(lVar4,&DAT_0061c400);
  if (iVar3 == -1) {
LAB_00403f4d:
    param_2 = 0;
  }
  else {
    if ((uVar1 & 0x4000) != 0) {
      local_c = 0;
      while ((local_c < *(int *)(param_1 + 0x48) &&
             (*(int *)(*(long *)(param_1 + 0x40) + (long)local_c * 4) != DAT_0061c41c))) {
        local_c = local_c + 1;
      }
      if ((local_c < *(int *)(param_1 + 0x48)) &&
         (*(int *)(*(long *)(param_1 + 0x40) + (long)local_c * 4) == DAT_0061c41c)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) goto LAB_00403f4d;
    }
    *(int *)(param_2 + 0x36c) = DAT_0061c41c;
    *(undefined4 *)(param_2 + 0x370) = DAT_0061c420;
    if ((uVar1 & 0x40) != 0) {
      iVar3 = FUN_00402d03(lVar4,&DAT_0041533c,&DAT_0061c490);
      if (iVar3 == -1) goto LAB_00403f4d;
      FUN_004028b1(DAT_0061c490,param_2);
    }
    if (((uVar1 & 1) != 0) && (iVar3 = FUN_00402d03(lVar4,"statm",&DAT_0061c490), iVar3 != -1)) {
      FUN_00402c7e(DAT_0061c490,param_2);
    }
    if ((((uVar1 & 0x20) != 0) && (iVar3 = FUN_00402d03(lVar4,"status",&DAT_0061c490), iVar3 != -1))
       && (FUN_00401b89(DAT_0061c490,param_2,1), (uVar1 & 0x400) != 0)) {
      FUN_004024d4(param_2);
    }
    if (1 < *(int *)(param_2 + 0x360)) {
      *(undefined8 *)(param_2 + 0xd0) = 0xffffffffffffffff;
    }
    if ((uVar1 & 8) != 0) {
      uVar5 = FUN_004066ea(*(undefined4 *)(param_2 + 0x36c));
      FUN_0040ae20(param_2 + 0x200,uVar5,0x21);
      if ((uVar1 & 0x20) != 0) {
        uVar5 = FUN_004066ea(*(undefined4 *)(param_2 + 0x374));
        FUN_0040ae20(param_2 + 0x221,uVar5,0x21);
        uVar5 = FUN_004066ea(*(undefined4 *)(param_2 + 0x37c));
        FUN_0040ae20(param_2 + 0x242,uVar5,0x21);
        uVar5 = FUN_004066ea(*(undefined4 *)(param_2 + 900));
        FUN_0040ae20(param_2 + 0x263,uVar5,0x21);
      }
    }
    if ((uVar1 & 0x10) != 0) {
      uVar5 = FUN_004067ea(*(undefined4 *)(param_2 + 0x370));
      FUN_0040ae20(param_2 + 0x2a5,uVar5,0x21);
      if ((uVar1 & 0x20) != 0) {
        uVar5 = FUN_004067ea(*(undefined4 *)(param_2 + 0x378));
        FUN_0040ae20(param_2 + 0x284,uVar5,0x21);
        uVar5 = FUN_004067ea(*(undefined4 *)(param_2 + 0x380));
        FUN_0040ae20(param_2 + 0x2c6,uVar5,0x21);
        uVar5 = FUN_004067ea(*(undefined4 *)(param_2 + 0x388));
        FUN_0040ae20(param_2 + 0x2e7,uVar5,0x21);
      }
    }
    if ((uVar1 & 4) != 0) {
      if ((uVar1 & 0x40000) == 0) {
        uVar5 = FUN_00402e9b(lVar4,"environ");
        *(undefined8 *)(param_2 + 0x1d0) = uVar5;
      }
      else {
        FUN_0040375f(lVar4,param_2);
      }
    }
    if ((uVar1 & 0x102) != 0) {
      if ((uVar1 & 0x20000) == 0) {
        uVar5 = FUN_00402e9b(lVar4,"cmdline");
        *(undefined8 *)(param_2 + 0x1d8) = uVar5;
      }
      else {
        FUN_004036b8(lVar4,param_2);
      }
    }
    if ((uVar1 & 0x200) != 0) {
      if ((uVar1 & 0x10000) == 0) {
        uVar5 = FUN_00402e9b(lVar4,"cgroup");
        *(undefined8 *)(param_2 + 0x1e0) = uVar5;
      }
      else {
        FUN_00403474(lVar4,param_2);
      }
    }
    if ((uVar1 & 0x800) != 0) {
      iVar3 = FUN_00402d03(lVar4,"oom_score",&DAT_0061c490);
      if (iVar3 != -1) {
        FUN_00402673(DAT_0061c490,param_2);
      }
      iVar3 = FUN_00402d03(lVar4,"oom_adj",&DAT_0061c490);
      if (iVar3 != -1) {
        FUN_004026a7(DAT_0061c490,param_2);
      }
    }
    if ((uVar1 & 0x8000) != 0) {
      FUN_0040275d(lVar4,param_2);
    }
    if ((uVar1 & 0x80000) != 0) {
      FUN_004027fa(param_2);
    }
    if ((uVar1 & 0x800000) != 0) {
      uVar5 = FUN_00403850(lVar4);
      *(undefined8 *)(param_2 + 0x408) = uVar5;
    }
  }
  return param_2;
}


// ---------------------------------------------------------
// Function: FUN_00403f54 @ 00403f54
// ---------------------------------------------------------

long FUN_00403f54(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  iVar2 = FUN_00406d5b(param_4,&DAT_0061c4a0);
  if (iVar2 == -1) {
LAB_00404448:
    param_3 = 0;
  }
  else {
    *(undefined4 *)(param_3 + 0x36c) = DAT_0061c4bc;
    *(undefined4 *)(param_3 + 0x370) = DAT_0061c4c0;
    if ((uVar1 & 0x40) != 0) {
      iVar2 = FUN_00402d03(param_4,&DAT_0041533c,&DAT_0061c530);
      if (iVar2 == -1) goto LAB_00404448;
      FUN_004028b1(DAT_0061c530,param_3);
    }
    if (((uVar1 & 1) != 0) && (iVar2 = FUN_00402d03(param_4,"statm",&DAT_0061c530), iVar2 != -1)) {
      FUN_00402c7e(DAT_0061c530,param_3);
    }
    if ((((uVar1 & 0x20) != 0) &&
        (iVar2 = FUN_00402d03(param_4,"status",&DAT_0061c530), iVar2 != -1)) &&
       (FUN_00401b89(DAT_0061c530,param_3,0), (uVar1 & 0x400) != 0)) {
      FUN_004024d4(param_3);
    }
    if ((uVar1 & 8) != 0) {
      uVar3 = FUN_004066ea(*(undefined4 *)(param_3 + 0x36c));
      FUN_0040ae20(param_3 + 0x200,uVar3,0x21);
      if ((uVar1 & 0x20) != 0) {
        uVar3 = FUN_004066ea(*(undefined4 *)(param_3 + 0x374));
        FUN_0040ae20(param_3 + 0x221,uVar3,0x21);
        uVar3 = FUN_004066ea(*(undefined4 *)(param_3 + 0x37c));
        FUN_0040ae20(param_3 + 0x242,uVar3,0x21);
        uVar3 = FUN_004066ea(*(undefined4 *)(param_3 + 900));
        FUN_0040ae20(param_3 + 0x263,uVar3,0x21);
      }
    }
    if ((uVar1 & 0x10) != 0) {
      uVar3 = FUN_004067ea(*(undefined4 *)(param_3 + 0x370));
      FUN_0040ae20(param_3 + 0x2a5,uVar3,0x21);
      if ((uVar1 & 0x20) != 0) {
        uVar3 = FUN_004067ea(*(undefined4 *)(param_3 + 0x378));
        FUN_0040ae20(param_3 + 0x284,uVar3,0x21);
        uVar3 = FUN_004067ea(*(undefined4 *)(param_3 + 0x380));
        FUN_0040ae20(param_3 + 0x2c6,uVar3,0x21);
        uVar3 = FUN_004067ea(*(undefined4 *)(param_3 + 0x388));
        FUN_0040ae20(param_3 + 0x2e7,uVar3,0x21);
      }
    }
    if ((uVar1 & 4) != 0) {
      if ((uVar1 & 0x40000) == 0) {
        uVar3 = FUN_00402e9b(param_4,"environ");
        *(undefined8 *)(param_3 + 0x1d0) = uVar3;
      }
      else {
        FUN_0040375f(param_4,param_3);
      }
    }
    if ((uVar1 & 0x102) != 0) {
      if ((uVar1 & 0x20000) == 0) {
        uVar3 = FUN_00402e9b(param_4,"cmdline");
        *(undefined8 *)(param_3 + 0x1d8) = uVar3;
      }
      else {
        FUN_004036b8(param_4,param_3);
      }
    }
    if ((uVar1 & 0x200) != 0) {
      if ((uVar1 & 0x10000) == 0) {
        uVar3 = FUN_00402e9b(param_4,"cgroup");
        *(undefined8 *)(param_3 + 0x1e0) = uVar3;
      }
      else {
        FUN_00403474(param_4,param_3);
      }
    }
    if ((uVar1 & 0x80000) != 0) {
      FUN_004027fa(param_3);
    }
    if ((uVar1 & 0x800000) != 0) {
      uVar3 = FUN_00403850(param_4);
      *(undefined8 *)(param_3 + 0x408) = uVar3;
    }
    if ((uVar1 & 0x800) != 0) {
      iVar2 = FUN_00402d03(param_4,"oom_score",&DAT_0061c530);
      if (iVar2 != -1) {
        FUN_00402673(DAT_0061c530,param_3);
      }
      iVar2 = FUN_00402d03(param_4,"oom_adj",&DAT_0061c530);
      if (iVar2 != -1) {
        FUN_004026a7(DAT_0061c530,param_3);
      }
    }
    if ((uVar1 & 0x8000) != 0) {
      FUN_0040275d(param_4,param_3);
    }
  }
  return param_3;
}


// ---------------------------------------------------------
// Function: FUN_0040444f @ 0040444f
// ---------------------------------------------------------

undefined8 FUN_0040444f(undefined8 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  do {
    DAT_0061c540 = FUN_0040701d(*param_1);
    if ((DAT_0061c540 == 0) || (*(char *)(DAT_0061c540 + 0x13) == '\0')) {
      return 0;
    }
  } while ((*(char *)(DAT_0061c540 + 0x13) < '1') || ('9' < *(char *)(DAT_0061c540 + 0x13)));
  uVar1 = FUN_0040c962(DAT_0061c540 + 0x13,0,10);
  param_2[0xd9] = uVar1;
  *param_2 = param_2[0xd9];
  FUN_004086ed(param_1 + 0xc,0x40,"/proc/%s",DAT_0061c540 + 0x13);
  return 1;
}


// ---------------------------------------------------------
// Function: FUN_00404577 @ 00404577
// ---------------------------------------------------------

undefined8 FUN_00404577(long param_1,long param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x364)) {
    if (*(long *)(param_1 + 8) != 0) {
      FUN_00406e49(*(undefined8 *)(param_1 + 8));
    }
    FUN_004086ed(param_4,0x40,"/proc/%d/task",*(undefined4 *)(param_2 + 0x364));
    uVar2 = FUN_00406fbd(param_4);
    *(undefined8 *)(param_1 + 8) = uVar2;
    if (*(long *)(param_1 + 8) == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x364);
  }
  do {
    DAT_0061c548 = FUN_0040701d(*(undefined8 *)(param_1 + 8));
    if ((DAT_0061c548 == 0) || (*(char *)(DAT_0061c548 + 0x13) == '\0')) {
      return 0;
    }
  } while ((*(char *)(DAT_0061c548 + 0x13) < '1') || ('9' < *(char *)(DAT_0061c548 + 0x13)));
  uVar1 = FUN_0040c962(DAT_0061c548 + 0x13,0,10);
  *param_3 = uVar1;
  param_3[0xd9] = *(undefined4 *)(param_2 + 0x364);
  FUN_004086ed(param_4,0x40,"/proc/%d/task/%s",*(undefined4 *)(param_2 + 0x364),DAT_0061c548 + 0x13)
  ;
  return 1;
}


// ---------------------------------------------------------
// Function: FUN_00404744 @ 00404744
// ---------------------------------------------------------

int FUN_00404744(long param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x38);
  *(int **)(param_1 + 0x38) = piVar2 + 1;
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    FUN_004086ed(param_1 + 0x60,0x40,"/proc/%d",iVar1);
    param_2[0xd9] = iVar1;
    *param_2 = iVar1;
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_004047c3 @ 004047c3
// ---------------------------------------------------------

long FUN_004047c3(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long local_28;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (param_2 == 0) {
    local_28 = FUN_00405c6d(0x410);
  }
  else {
    FUN_00401982(param_2,1);
    local_28 = param_2;
  }
  do {
    iVar1 = (**(code **)(param_1 + 0x18))(param_1,local_28);
    if (iVar1 == 0) {
      if (param_2 == 0) {
        FUN_0040bc28(local_28);
      }
      return 0;
    }
    lVar2 = (**(code **)(param_1 + 0x20))(param_1,local_28);
  } while (lVar2 == 0);
  return lVar2;
}


// ---------------------------------------------------------
// Function: FUN_00404877 @ 00404877
// ---------------------------------------------------------

long FUN_00404877(long param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long local_70;
  undefined1 local_58 [64];
  long local_18;
  long local_10;
  
  local_10 = param_3;
  if (param_3 == 0) {
    local_70 = FUN_00405c6d(0x410);
  }
  else {
    FUN_00401982(param_3,1);
    local_70 = param_3;
  }
  if (DAT_0061c3d0 == 0) {
    do {
      iVar1 = (**(code **)(param_1 + 0x28))(param_1,param_2,local_70,local_58);
      if (iVar1 == 0) goto LAB_00404a46;
      local_18 = (**(code **)(param_1 + 0x30))(param_1,param_2,local_70,local_58);
    } while (local_18 == 0);
  }
  else if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    FUN_0040ae20(local_70,param_2,0x410);
    FUN_0040ae20(local_70 + 0x48,local_70 + 0x90,0x12);
    *(undefined8 *)(local_70 + 0x1d0) = 0;
    uVar2 = FUN_004033b7(&DAT_00415391);
    *(undefined8 *)(local_70 + 0x1d8) = uVar2;
    *(undefined8 *)(local_70 + 0x1e0) = 0;
    *(undefined8 *)(local_70 + 0x1e8) = 0;
    *(undefined8 *)(local_70 + 0x1f0) = 0;
    *(undefined8 *)(local_70 + 0x1f8) = 0;
    *(undefined8 *)(local_70 + 0x3d0) = 0;
    *(undefined8 *)(local_70 + 0x3d8) = 0;
    *(undefined8 *)(local_70 + 0x3e0) = 0;
    *(undefined8 *)(local_70 + 1000) = 0;
    *(undefined8 *)(local_70 + 0x3f0) = 0;
    *(undefined8 *)(local_70 + 0x3f8) = 0;
    *(undefined8 *)(local_70 + 0x400) = 0;
    local_18 = local_70;
  }
  else {
LAB_00404a46:
    if (local_10 == 0) {
      FUN_0040bc28(local_70);
    }
    local_18 = 0;
  }
  return local_18;
}


// ---------------------------------------------------------
// Function: FUN_00404a60 @ 00404a60
// ---------------------------------------------------------

int * FUN_00404a60(long param_1,long param_2)

{
  int iVar1;
  long local_68;
  undefined1 local_58 [64];
  int *local_18;
  long local_10;
  
  local_10 = param_2;
  if (param_2 == 0) {
    local_68 = FUN_00405c6d(0x410);
  }
  else {
    FUN_00401982(param_2,1);
    local_68 = param_2;
  }
  if (DAT_0061c550 == (int *)0x0) goto LAB_00404acc;
  if (*DAT_0061c550 != DAT_0061c558) {
    DAT_0061c550 = (int *)0x0;
  }
  while ((iVar1 = (**(code **)(param_1 + 0x28))(param_1,&DAT_0061c560,local_68,local_58), iVar1 == 0
         || (local_18 = (int *)(**(code **)(param_1 + 0x30))(param_1,DAT_0061c550,local_68,local_58)
            , local_18 == (int *)0x0))) {
LAB_00404acc:
    DAT_0061c550 = (int *)0x0;
    while( true ) {
      iVar1 = (**(code **)(param_1 + 0x18))(param_1,&DAT_0061c560);
      if (iVar1 == 0) {
        if (local_10 == 0) {
          FUN_0040bc28(local_68);
        }
        return (int *)0x0;
      }
      if (DAT_0061c3d0 == 0) break;
      local_18 = (int *)(**(code **)(param_1 + 0x20))(param_1,local_68);
      if (local_18 != (int *)0x0) {
        return local_18;
      }
    }
  }
  if (DAT_0061c550 == (int *)0x0) {
    DAT_0061c558 = *local_18;
    DAT_0061c550 = local_18;
  }
  return local_18;
}


// ---------------------------------------------------------
// Function: FUN_00404bc5 @ 00404bc5
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00404d9c) */
/* WARNING: Removing unreachable block (ram,0x00404e02) */
/* WARNING: Removing unreachable block (ram,0x00404e50) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff50 : 0x00404dae */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

long * FUN_00404bc5(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   uint param_9,long param_10,undefined8 param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  long lVar1;
  undefined1 local_168 [144];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined1 *local_c8;
  long *local_c0;
  undefined1 local_b8 [8];
  long local_b0;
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
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_b0 = param_10;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  local_c0 = (long *)FUN_00405c6d(0xa8);
  if (DAT_0061c970 == 0) {
    DAT_0061c3d0 = FUN_00406d5b("/proc/self/task",local_168);
    DAT_0061c970 = 1;
  }
  local_c0[1] = 0;
  *(undefined4 *)(local_c0 + 2) = 0xffffffff;
  local_c0[5] = (long)FUN_00404577;
  local_c0[6] = (long)FUN_00403f54;
  local_c0[4] = (long)FUN_0040399e;
  if ((param_9 & 0x1000) == 0) {
    lVar1 = FUN_00406fbd("/proc");
    *local_c0 = lVar1;
    if (*local_c0 == 0) {
      FUN_0040bc28(local_c0);
      return (long *)0x0;
    }
    local_c0[3] = (long)FUN_0040444f;
  }
  else {
    *local_c0 = 0;
    local_c0[3] = (long)FUN_00404744;
  }
  *(uint *)(local_c0 + 10) = param_9;
  local_d8 = 8;
  local_d4 = 0x30;
  local_d0 = &stack0x00000008;
  local_c8 = local_b8;
  if ((param_9 & 0x1000) == 0) {
    if ((param_9 & 0x4000) != 0) {
      local_c0[8] = local_b0;
      local_d8 = 0x18;
      *(undefined4 *)(local_c0 + 9) = (undefined4)local_a8;
    }
  }
  else {
    local_d8 = 0x10;
    local_c0[7] = local_b0;
  }
  if (DAT_0061c3c0 == 0) {
    DAT_0061c3c0 = FUN_00405cd0(0x20000);
    DAT_0061c3c8 = FUN_00405cd0(0x20000);
  }
  return local_c0;
}


// ---------------------------------------------------------
// Function: FUN_00404ea5 @ 00404ea5
// ---------------------------------------------------------

void FUN_00404ea5(long *param_1)

{
  if (param_1 != (long *)0x0) {
    if (*param_1 != 0) {
      FUN_00406e49(*param_1);
    }
    if (param_1[1] != 0) {
      FUN_00406e49(param_1[1]);
    }
    FUN_0040a860(param_1,0x23,0xa8);
    FUN_0040bc28(param_1);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00404f15 @ 00404f15
// ---------------------------------------------------------

void FUN_00404f15(long param_1)

{
  if (param_1 != 0) {
    FUN_00401982(param_1,0);
    FUN_0040bc28(param_1);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00404f48 @ 00404f48
// ---------------------------------------------------------

void FUN_00404f48(undefined8 param_1)

{
  int iVar1;
  undefined8 local_18;
  undefined4 local_10;
  
  local_18 = 0;
  local_10 = 0;
  iVar1 = FUN_00402d03("/proc/self",&DAT_0041533c,&local_18);
  if (iVar1 == -1) {
    FUN_0040a06f("Error, do this: mount -t proc proc /proc\n",1,0x29,PTR_DAT_0061c0b8);
    FUN_00406b2b(0x2f);
  }
  FUN_004028b1(local_18,param_1);
  FUN_0040bc28(local_18);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00404fc8 @ 00404fc8
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004050b2) */
/* WARNING: Removing unreachable block (ram,0x00405181) */
/* WARNING: Removing unreachable block (ram,0x004050fc) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff40 : 0x004050c4 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

long FUN_00404fc8(uint param_1)

{
  undefined8 uVar1;
  long lVar2;
  uint local_dc;
  long local_d8;
  long local_d0;
  undefined8 local_c0;
  undefined4 local_b8;
  
  local_d8 = 0;
  local_dc = 0;
  if ((param_1 & 0x4000) == 0) {
    if ((param_1 & 0x1000) == 0) {
      local_d0 = FUN_00404bc5(param_1);
    }
    else {
      local_d0 = FUN_00404bc5(param_1,local_c0);
    }
  }
  else {
    local_d0 = FUN_00404bc5(param_1,local_c0,local_b8);
  }
  if (local_d0 == 0) {
    local_d8 = 0;
  }
  else {
    do {
      if (((int)local_dc < 0) || (0xffffffe < local_dc)) {
        (*(code *)PTR_FUN_0061c078)
                  ("integer overflow in %s (%s=%zu)","readproctab",&DAT_004153e2,(long)(int)local_dc
                  );
                    /* WARNING: Subroutine does not return */
        FUN_0040cae7(1);
      }
      local_d8 = FUN_00405d2e(local_d8,(long)(int)(local_dc + 1) * 8);
      uVar1 = FUN_004047c3(local_d0,0);
      *(undefined8 *)((long)(int)local_dc * 8 + local_d8) = uVar1;
      lVar2 = (long)(int)local_dc;
      local_dc = local_dc + 1;
    } while (*(long *)(local_d8 + lVar2 * 8) != 0);
    FUN_00404ea5(local_d0);
  }
  return local_d8;
}


// ---------------------------------------------------------
// Function: FUN_004052d7 @ 004052d7
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004052d7(code *param_1,code *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long local_58;
  ulong local_50;
  ulong local_48;
  long local_40;
  ulong local_38;
  ulong local_30;
  long local_28;
  ulong local_20;
  ulong local_18;
  long local_10;
  
  local_10 = 0;
  local_18 = 0;
  local_20 = 0;
  local_28 = 0;
  local_30 = 0;
  local_38 = 0;
  local_40 = 0;
  local_48 = 0;
  local_50 = 0;
  do {
    do {
      do {
        if (local_48 == local_50) {
          if (0x19999998 < local_48) {
            (*(code *)PTR_FUN_0061c078)
                      ("integer overflow in %s (%s=%zu)","readproctab2","n_alloc",local_48);
                    /* WARNING: Subroutine does not return */
            FUN_0040cae7(1);
          }
          local_48 = (local_48 * 5 >> 2) + 0x1e;
          if (0x1f81f81f81f81e < local_48) {
            (*(code *)PTR_FUN_0061c078)
                      ("integer overflow in %s (%s=%zu)","readproctab2","n_alloc",local_48);
                    /* WARNING: Subroutine does not return */
            FUN_0040cae7(1);
          }
          local_40 = FUN_00405d2e(local_40,local_48 * 0x410);
          FUN_0040a860(local_40 + local_50 * 0x410,0,(local_48 - local_50) * 0x410);
        }
        if (local_18 == local_20) {
          if (0x19999998 < local_18) {
            (*(code *)PTR_FUN_0061c078)
                      ("integer overflow in %s (%s=%zu)","readproctab2","n_proc_alloc",local_18);
                    /* WARNING: Subroutine does not return */
            FUN_0040cae7(1);
          }
          local_18 = (local_18 * 5 >> 2) + 0x1e;
          if (0xffffffffffffffe < local_18) {
            (*(code *)PTR_FUN_0061c078)
                      ("integer overflow in %s (%s=%zu)","readproctab2","n_proc_alloc",local_18);
                    /* WARNING: Subroutine does not return */
            FUN_0040cae7(1);
          }
          local_10 = FUN_00405d2e(local_10,local_18 * 8);
        }
        local_58 = FUN_004047c3(param_3,local_50 * 0x410 + local_40);
        if (local_58 == 0) {
          _DAT_0061c988 = local_10;
          _DAT_0061c990 = local_28;
          _DAT_0061c99c = (undefined4)local_20;
          _DAT_0061c9a0 = (undefined4)local_38;
          if ((*(uint *)(param_3 + 0x50) & 0x2000) == 0) {
            _DAT_0061c980 = local_10;
            _DAT_0061c998 = _DAT_0061c99c;
          }
          else {
            _DAT_0061c980 = local_28;
            _DAT_0061c998 = _DAT_0061c9a0;
          }
          while (uVar1 = local_20 - 1, local_20 != 0) {
            *(long *)(uVar1 * 8 + local_10) = local_40 + *(long *)(local_10 + uVar1 * 8) * 0x410;
            local_20 = uVar1;
          }
          while (uVar1 = local_38 - 1, local_38 != 0) {
            *(long *)(uVar1 * 8 + local_28) = local_40 + *(long *)(local_28 + uVar1 * 8) * 0x410;
            local_38 = uVar1;
          }
          return &DAT_0061c980;
        }
        iVar3 = (*param_1)(local_58);
      } while (iVar3 == 0);
      uVar1 = local_20 + 1;
      uVar2 = local_50 + 1;
      *(ulong *)(local_20 * 8 + local_10) = local_50;
      local_50 = uVar2;
      local_20 = uVar1;
    } while ((*(uint *)(param_3 + 0x50) & 0x2000) == 0);
    while( true ) {
      if (local_48 == local_50) {
        if (0x19999998 < local_48) {
          (*(code *)PTR_FUN_0061c078)
                    ("integer overflow in %s (%s=%zu)","readproctab2","n_alloc",local_48);
                    /* WARNING: Subroutine does not return */
          FUN_0040cae7(1);
        }
        local_48 = (local_48 * 5 >> 2) + 0x1e;
        if (0x1f81f81f81f81e < local_48) {
          (*(code *)PTR_FUN_0061c078)
                    ("integer overflow in %s (%s=%zu)","readproctab2","n_alloc",local_48);
                    /* WARNING: Subroutine does not return */
          FUN_0040cae7(1);
        }
        lVar4 = FUN_00405d2e(local_40,local_48 * 0x410);
        local_58 = lVar4 + (local_58 - local_40);
        FUN_0040a860(lVar4 + local_50 * 0x410,0,(local_48 - local_50) * 0x410);
        local_40 = lVar4;
      }
      if (local_30 == local_38) {
        if (0x19999998 < local_30) {
          (*(code *)PTR_FUN_0061c078)
                    ("integer overflow in %s (%s=%zu)","readproctab2","n_task_alloc",local_30);
                    /* WARNING: Subroutine does not return */
          FUN_0040cae7(1);
        }
        local_30 = (local_30 * 5 >> 2) + 1;
        if (0xffffffffffffffe < local_30) {
          (*(code *)PTR_FUN_0061c078)
                    ("integer overflow in %s (%s=%zu)","readproctab2","n_task_alloc",local_30);
                    /* WARNING: Subroutine does not return */
          FUN_0040cae7(1);
        }
        local_28 = FUN_00405d2e(local_28,local_30 * 8);
      }
      lVar4 = FUN_00404877(param_3,local_58,local_50 * 0x410 + local_40);
      if (lVar4 == 0) break;
      iVar3 = (*param_2)(lVar4);
      if (iVar3 != 0) {
        *(ulong *)(local_38 * 8 + local_28) = local_50;
        local_50 = local_50 + 1;
        local_38 = local_38 + 1;
      }
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00405938 @ 00405938
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00405938(code *param_1,undefined8 param_2)

{
  int iVar1;
  long local_28;
  ulong local_20;
  ulong local_18;
  long local_10;
  
  local_10 = 0;
  local_18 = 0;
  local_20 = 0;
  local_28 = 0;
  do {
    if (local_18 == local_20) {
      if (0x19999998 < local_18) {
        (*(code *)PTR_FUN_0061c078)
                  ("integer overflow in %s (%s=%zu)","readproctab3","n_alloc",local_18);
                    /* WARNING: Subroutine does not return */
        FUN_0040cae7(1);
      }
      local_18 = (local_18 * 5 >> 2) + 0x1e;
      if (0xffffffffffffffe < local_18) {
        (*(code *)PTR_FUN_0061c078)
                  ("integer overflow in %s (%s=%zu)","readproctab3","n_alloc",local_18);
                    /* WARNING: Subroutine does not return */
        FUN_0040cae7(1);
      }
      local_10 = FUN_00405d2e(local_10,local_18 * 8);
    }
    local_28 = FUN_00404a60(param_2,local_28);
    if (local_28 == 0) {
      _DAT_0061c9c0 = local_10;
      _DAT_0061c9d8 = (int)local_20;
      return &DAT_0061c9c0;
    }
    iVar1 = (*param_1)(local_28);
    if (iVar1 != 0) {
      *(long *)(local_20 * 8 + local_10) = local_28;
      local_28 = 0;
      local_20 = local_20 + 1;
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00405aa6 @ 00405aa6
// ---------------------------------------------------------

undefined8 FUN_00405aa6(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 local_a8 [144];
  undefined8 local_18;
  undefined4 local_10;
  
  local_18 = 0;
  local_10 = 0;
  FUN_004086ed(&DAT_0061ca00,0x20,"/proc/%d",param_1);
  iVar1 = FUN_00406d5b(&DAT_0061ca00,local_a8);
  if (iVar1 == 0) {
    iVar1 = FUN_00402d03(&DAT_0061ca00,&DAT_0041533c,&local_18);
    if (-1 < iVar1) {
      FUN_004028b1(local_18,param_2);
    }
    iVar1 = FUN_00402d03(&DAT_0061ca00,"statm",&local_18);
    if (-1 < iVar1) {
      FUN_00402c7e(local_18,param_2);
    }
    iVar1 = FUN_00402d03(&DAT_0061ca00,"status",&local_18);
    if (-1 < iVar1) {
      FUN_00401b89(local_18,param_2,0);
    }
    FUN_0040bc28(local_18);
  }
  else {
    FUN_0040849f(&DAT_0041533c);
    param_2 = 0;
  }
  return param_2;
}


// ---------------------------------------------------------
// Function: FUN_00405bc4 @ 00405bc4
// ---------------------------------------------------------

void FUN_00405bc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined1 local_b8 [8];
  undefined8 local_b0;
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
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_d0 = 8;
  local_cc = 0x30;
  local_c8 = &stack0x00000008;
  local_c0 = local_b8;
  local_b0 = param_10;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  FUN_00408d5a(PTR_DAT_0061c0b8,param_9,&local_d0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00405c6d @ 00405c6d
// ---------------------------------------------------------

long FUN_00405c6d(long param_1)

{
  long lVar1;
  long local_20;
  
  local_20 = param_1;
  if (param_1 == 0) {
    local_20 = 1;
  }
  lVar1 = FUN_0040c6e1(1,local_20);
  if (lVar1 == 0) {
    (*(code *)PTR_FUN_0061c078)("%s failed to allocate %zu bytes of memory","xcalloc",local_20);
                    /* WARNING: Subroutine does not return */
    FUN_0040cae7(1);
  }
  return lVar1;
}


// ---------------------------------------------------------
// Function: FUN_00405cd0 @ 00405cd0
// ---------------------------------------------------------

long FUN_00405cd0(long param_1)

{
  long lVar1;
  long local_20;
  
  local_20 = param_1;
  if (param_1 == 0) {
    local_20 = 1;
  }
  lVar1 = FUN_0040be49(local_20);
  if (lVar1 == 0) {
    (*(code *)PTR_FUN_0061c078)("%s failed to allocate %zu bytes of memory","xmalloc",local_20);
                    /* WARNING: Subroutine does not return */
    FUN_0040cae7(1);
  }
  return lVar1;
}


// ---------------------------------------------------------
// Function: FUN_00405d2e @ 00405d2e
// ---------------------------------------------------------

long FUN_00405d2e(undefined8 param_1,long param_2)

{
  long lVar1;
  long local_28;
  
  local_28 = param_2;
  if (param_2 == 0) {
    local_28 = 1;
  }
  lVar1 = FUN_0040b679(param_1,local_28);
  if (lVar1 == 0) {
    (*(code *)PTR_FUN_0061c078)("%s failed to allocate %zu bytes of memory","xrealloc",local_28);
                    /* WARNING: Subroutine does not return */
    FUN_0040cae7(1);
  }
  return lVar1;
}


// ---------------------------------------------------------
// Function: FUN_00405d97 @ 00405d97
// ---------------------------------------------------------

long FUN_00405d97(long param_1)

{
  long lVar1;
  long local_10;
  
  local_10 = 0;
  if (param_1 != 0) {
    lVar1 = FUN_0040abd0(param_1);
    lVar1 = lVar1 + 1;
    if (lVar1 == 0) {
      (*(code *)PTR_FUN_0061c078)("%s refused to allocate %zu bytes of memory","xstrdup",0);
                    /* WARNING: Subroutine does not return */
      FUN_0040cae7(1);
    }
    local_10 = FUN_0040be49(lVar1);
    if (local_10 == 0) {
      (*(code *)PTR_FUN_0061c078)("%s failed to allocate %zu bytes of memory","xstrdup",lVar1);
                    /* WARNING: Subroutine does not return */
      FUN_0040cae7(1);
    }
    FUN_0040ae20(local_10,param_1,lVar1);
  }
  return local_10;
}


// ---------------------------------------------------------
// Function: FUN_00405e57 @ 00405e57
// ---------------------------------------------------------

int FUN_00405e57(char *param_1,char *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  char cVar4;
  char *local_48;
  char *local_40;
  undefined4 local_2c;
  undefined1 local_28 [16];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_c = 0;
  local_10 = 0;
  if (param_3 < 1) {
    local_10 = 0;
  }
  else {
    *param_1 = '\0';
    if (param_3 == 0x7fffffff) {
      local_10 = 0;
    }
    else if (*param_4 == 0x7fffffff) {
      local_10 = 0;
    }
    else if (*param_4 < 1) {
      local_10 = 0;
    }
    else {
      FUN_0040a860(local_28,0,8);
      local_48 = param_2;
      local_40 = param_1;
      while ((local_14 = 0, local_c < *param_4 && (local_10 + 1 < param_3))) {
        uVar2 = FUN_0040cae1();
        local_14 = FUN_00407c31(&local_2c,local_48,uVar2,local_28);
        if (local_14 == 0) break;
        if (local_14 < 0) {
          FUN_0040a860(local_28,0,8);
          *local_40 = '?';
          local_48 = local_48 + 1;
          local_c = local_c + 1;
          local_10 = local_10 + 1;
          local_40 = local_40 + 1;
        }
        else if (local_14 == 1) {
          if ((*(ushort *)(PTR_DAT_0061c080 + (long)*local_48 * 2) & 0x40) == 0) {
            cVar4 = '?';
          }
          else {
            cVar4 = *local_48;
          }
          *local_40 = cVar4;
          local_48 = local_48 + 1;
          local_c = local_c + 1;
          local_10 = local_10 + 1;
          local_40 = local_40 + 1;
        }
        else {
          iVar1 = FUN_00407d9c(local_2c);
          if (iVar1 == 0) {
            *local_40 = '?';
            local_48 = local_48 + local_14;
            local_c = local_c + 1;
            local_10 = local_10 + 1;
            local_40 = local_40 + 1;
          }
          else {
            local_18 = FUN_00407d3b(local_2c);
            if (local_18 < 1) {
              *local_40 = '?';
              local_48 = local_48 + local_14;
              local_c = local_c + 1;
              local_10 = local_10 + 1;
              local_40 = local_40 + 1;
            }
            else {
              if ((*param_4 - local_c < local_18) || (param_3 - (local_10 + 1) <= local_14)) break;
              lVar3 = FUN_0040ae86(local_48,0x9b,(long)local_14);
              if (lVar3 == 0) {
                FUN_0040ae20(local_40,local_48,(long)local_14);
                local_c = local_c + local_18;
                local_40 = local_40 + local_14;
                local_10 = local_10 + local_14;
                local_48 = local_48 + local_14;
              }
              else {
                *local_40 = '?';
                local_48 = local_48 + local_14;
                local_c = local_c + 1;
                local_10 = local_10 + 1;
                local_40 = local_40 + 1;
              }
            }
          }
        }
      }
      *local_40 = '\0';
      *param_4 = *param_4 - local_c;
    }
  }
  return local_10;
}


// ---------------------------------------------------------
// Function: FUN_004060f9 @ 004060f9
// ---------------------------------------------------------

ulong FUN_004060f9(byte *param_1,byte *param_2,int param_3,int *param_4)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  int local_13c;
  byte *local_138;
  byte *local_130;
  byte local_128 [264];
  long local_20;
  uint local_14;
  int local_10;
  byte local_9;
  
  local_10 = 0;
  local_14 = 0;
  pbVar4 = (byte *)
           "Z...............................|||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||.????????????????????????????????????????????????????????????????????????????????????????????????????????????????????????????????"
  ;
  pbVar5 = local_128;
  for (lVar3 = 0x20; lVar3 != 0; lVar3 = lVar3 + -1) {
    *(undefined8 *)pbVar5 = *(undefined8 *)pbVar4;
    pbVar4 = pbVar4 + 8;
    pbVar5 = pbVar5 + 8;
  }
  *pbVar5 = *pbVar4;
  if (DAT_0061ca20 == 0) {
    local_20 = FUN_00407af4(10,pbVar4,pbVar4 + 1);
    if ((local_20 == 0) || (iVar1 = FUN_0040b586(local_20,"UTF-8"), iVar1 != 0)) {
      DAT_0061ca20 = -1;
    }
    else {
      DAT_0061ca20 = 1;
    }
  }
  if ((DAT_0061ca20 == 1) && (uVar2 = FUN_0040cae1(), 1 < uVar2)) {
    uVar2 = FUN_00405e57(param_1,param_2,param_3,param_4);
  }
  else if (param_3 < 1) {
    uVar2 = 0;
  }
  else {
    *param_1 = 0;
    if (param_3 == 0x7fffffff) {
      uVar2 = 0;
    }
    else if (*param_4 == 0x7fffffff) {
      uVar2 = 0;
    }
    else if (*param_4 < 1) {
      uVar2 = 0;
    }
    else {
      local_13c = param_3;
      local_138 = param_2;
      local_130 = param_1;
      if (*param_4 + 1 < param_3) {
        local_13c = *param_4 + 1;
        local_138 = param_2;
        local_130 = param_1;
      }
      while ((local_10 < *param_4 && ((int)(local_14 + 1) < local_13c))) {
        local_9 = *local_138;
        if (local_9 == 0) break;
        if (local_128[(int)(uint)local_9] != 0x7c) {
          local_9 = local_128[(int)(uint)local_9];
        }
        local_10 = local_10 + 1;
        local_14 = local_14 + 1;
        *local_130 = local_9;
        local_138 = local_138 + 1;
        local_130 = local_130 + 1;
      }
      *local_130 = 0;
      *param_4 = *param_4 - local_10;
      uVar2 = (ulong)local_14;
    }
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_0040630e @ 0040630e
// ---------------------------------------------------------

long FUN_0040630e(undefined1 *param_1,long *param_2,ulong param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  long *local_28;
  long local_10;
  
  local_10 = 0;
  if (param_3 == 0) {
    lVar2 = 0;
  }
  else {
    *param_1 = 0;
    if (param_3 < 0x7fffffff) {
      if (*param_4 == 0x7fffffff) {
        lVar2 = 0;
      }
      else {
        local_28 = param_2;
        if (*param_4 < 1) {
          lVar2 = 0;
        }
        else {
          while( true ) {
            iVar1 = FUN_004060f9(param_1 + local_10,*local_28,(int)param_3 - (int)local_10,param_4);
            lVar2 = local_10 + iVar1;
            if (((param_3 - lVar2 < 3) || (local_28 = local_28 + 1, *local_28 == 0)) ||
               (*param_4 < 2)) break;
            local_10 = lVar2 + 1;
            param_1[lVar2] = 0x20;
            *param_4 = *param_4 + -1;
          }
        }
      }
    }
    else {
      lVar2 = 0;
    }
  }
  return lVar2;
}


// ---------------------------------------------------------
// Function: FUN_00406420 @ 00406420
// ---------------------------------------------------------

ulong FUN_00406420(undefined1 *param_1,long param_2,int param_3,int *param_4,uint param_5)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  bool bVar5;
  uint local_30;
  uint local_10;
  int local_c;
  
  local_c = 0;
  if (param_3 < 1) {
    uVar4 = 0;
  }
  else {
    *param_1 = 0;
    if (param_3 == 0x7fffffff) {
      uVar4 = 0;
    }
    else if (*param_4 == 0x7fffffff) {
      uVar4 = 0;
    }
    else if (*param_4 < 1) {
      uVar4 = 0;
    }
    else if ((((param_5 & 1) == 0) || (plVar2 = *(long **)(param_2 + 0x1d8), plVar2 == (long *)0x0))
            || (*plVar2 == 0)) {
      if ((param_5 & 2) != 0) {
        local_c = 2;
      }
      local_30 = param_5;
      if ((param_5 & 4) != 0) {
        if (*(char *)(param_2 + 0x1c) == 'Z') {
          local_c = local_c + 10;
        }
        else {
          local_30 = param_5 & 0xfffffffb;
        }
      }
      if ((local_c + 1 < *param_4) && (local_c + 1 < param_3)) {
        bVar5 = (local_30 & 2) != 0;
        if (bVar5) {
          *param_1 = 0x5b;
        }
        local_10 = (uint)bVar5;
        *param_4 = *param_4 - local_c;
        iVar3 = FUN_004060f9(param_1 + (int)local_10,param_2 + 0x308,param_3 - local_c,param_4);
        uVar1 = local_10 + iVar3;
        local_10 = uVar1;
        if ((local_30 & 2) != 0) {
          local_10 = uVar1 + 1;
          param_1[(int)uVar1] = 0x5d;
        }
        if ((local_30 & 4) != 0) {
          FUN_0040ae20(param_1 + (int)local_10," <defunct>",10);
          local_10 = local_10 + 10;
        }
        param_1[(int)local_10] = 0;
        uVar4 = (ulong)local_10;
      }
      else {
        *param_1 = 0;
        uVar4 = 0;
      }
    }
    else {
      uVar4 = FUN_0040630e(param_1,plVar2,(long)param_3,param_4);
    }
  }
  return uVar4;
}


// ---------------------------------------------------------
// Function: FUN_00406606 @ 00406606
// ---------------------------------------------------------

int FUN_00406606(undefined1 *param_1,undefined8 param_2,int param_3,int *param_4)

{
  int local_2c;
  int local_c;
  
  if (param_3 < 1) {
    local_c = 0;
  }
  else {
    *param_1 = 0;
    if (param_3 == 0x7fffffff) {
      local_c = 0;
    }
    else if (*param_4 == 0x7fffffff) {
      local_c = 0;
    }
    else if (*param_4 < 1) {
      local_c = 0;
    }
    else {
      local_2c = param_3;
      if (*param_4 + 1 < param_3) {
        local_2c = *param_4 + 1;
      }
      local_c = FUN_004086ed(param_1,(long)local_2c,&DAT_00416294,param_2);
      if (local_c < 0) {
        *param_1 = 0;
        local_c = 0;
      }
      else {
        if (local_2c <= local_c) {
          local_c = local_2c + -1;
        }
        *param_4 = *param_4 - local_c;
      }
    }
  }
  return local_c;
}


// ---------------------------------------------------------
// Function: FUN_004066ea @ 004066ea
// ---------------------------------------------------------

long FUN_004066ea(uint param_1)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long *local_10;
  
  for (local_10 = (long *)(&DAT_0061ca40 + (ulong)(param_1 & 0x3f) * 8); *local_10 != 0;
      local_10 = (long *)*local_10) {
    if (*(uint *)(*local_10 + 8) == param_1) {
      lVar1 = *local_10;
      goto LAB_004067e8;
    }
  }
  lVar1 = FUN_00405cd0(0x30);
  *local_10 = lVar1;
  *(uint *)(*local_10 + 8) = param_1;
  puVar2 = (undefined8 *)FUN_00407dd2(param_1);
  if (puVar2 != (undefined8 *)0x0) {
    uVar3 = FUN_0040abd0(*puVar2);
    if (uVar3 < 0x21) {
      FUN_0040ace0(*local_10 + 0xc,*puVar2);
      goto LAB_004067cf;
    }
  }
  FUN_00408777(*local_10 + 0xc,&DAT_00416297,param_1);
LAB_004067cf:
  *(undefined8 *)*local_10 = 0;
  lVar1 = *local_10;
LAB_004067e8:
  return lVar1 + 0xc;
}


// ---------------------------------------------------------
// Function: FUN_004067ea @ 004067ea
// ---------------------------------------------------------

long FUN_004067ea(uint param_1)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long *local_10;
  
  for (local_10 = (long *)(&DAT_0061cc40 + (ulong)(param_1 & 0x3f) * 8); *local_10 != 0;
      local_10 = (long *)*local_10) {
    if (*(uint *)(*local_10 + 8) == param_1) {
      lVar1 = *local_10;
      goto LAB_004068e8;
    }
  }
  lVar1 = FUN_00405cd0(0x30);
  *local_10 = lVar1;
  *(uint *)(*local_10 + 8) = param_1;
  puVar2 = (undefined8 *)FUN_00407ecb(param_1);
  if (puVar2 != (undefined8 *)0x0) {
    uVar3 = FUN_0040abd0(*puVar2);
    if (uVar3 < 0x21) {
      FUN_0040ace0(*local_10 + 0xc,*puVar2);
      goto LAB_004068cf;
    }
  }
  FUN_00408777(*local_10 + 0xc,&DAT_00416297,param_1);
LAB_004068cf:
  *(undefined8 *)*local_10 = 0;
  lVar1 = *local_10;
LAB_004068e8:
  return lVar1 + 0xc;
}


// ---------------------------------------------------------
// Function: FUN_004068ea @ 004068ea
// ---------------------------------------------------------

undefined8 FUN_004068ea(void)

{
  syscall();
  return 0x6e;
}


// ---------------------------------------------------------
// Function: FUN_004068f2 @ 004068f2
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406901) */

undefined8 FUN_004068f2(void)

{
  syscall();
  return 0x57;
}


// ---------------------------------------------------------
// Function: FUN_00406912 @ 00406912
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406926) */

undefined1  [16] FUN_00406912(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_4_ = param_3;
  auVar1._0_8_ = 2;
  auVar1._12_4_ = 0;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_00406937 @ 00406937
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406949) */

undefined8 FUN_00406937(void)

{
  syscall();
  return 2;
}


// ---------------------------------------------------------
// Function: FUN_0040695a @ 0040695a
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004069a9) */
/* WARNING: Removing unreachable block (ram,0x004069e6) */

undefined8 FUN_0040695a(undefined8 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_2 & 0x40) != 0) {
    uVar2 = param_3;
  }
  if (DAT_006202f8 == 0) {
    syscall();
  }
  else {
    uVar1 = FUN_0040d590();
    syscall();
    FUN_0040d5f0(uVar1,(long)(int)param_2,uVar2);
  }
  return 2;
}


// ---------------------------------------------------------
// Function: FUN_00406a0a @ 00406a0a
// ---------------------------------------------------------

undefined8 FUN_00406a0a(void)

{
  syscall();
  return 0x66;
}


// ---------------------------------------------------------
// Function: FUN_00406a12 @ 00406a12
// ---------------------------------------------------------

void FUN_00406a12(undefined8 param_1,undefined8 param_2)

{
  FUN_00406ad6(0xffffff9c,param_1,param_2,0x100);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00406a27 @ 00406a27
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406a6a) */
/* WARNING: Removing unreachable block (ram,0x00406ab1) */

undefined8 FUN_00406a27(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  if (DAT_006202f8 == 0) {
    syscall();
  }
  else {
    uVar1 = FUN_0040d590();
    syscall();
    FUN_0040d5f0(uVar1,param_2,param_3);
  }
  return 0x10;
}


// ---------------------------------------------------------
// Function: FUN_00406ad6 @ 00406ad6
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406aff) */
/* WARNING: Removing unreachable block (ram,0x00406b15) */

undefined4 FUN_00406ad6(void)

{
  syscall();
  return 0x106;
}


// ---------------------------------------------------------
// Function: FUN_00406b2b @ 00406b2b
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406b42) */

void FUN_00406b2b(void)

{
  syscall();
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00406b51 @ 00406b51
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406b60) */

undefined8 FUN_00406b51(void)

{
  syscall();
  return 99;
}


// ---------------------------------------------------------
// Function: FUN_00406b71 @ 00406b71
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406b80) */

undefined8 FUN_00406b71(void)

{
  syscall();
  return 0x59;
}


// ---------------------------------------------------------
// Function: FUN_00406b91 @ 00406b91
// ---------------------------------------------------------

undefined8 FUN_00406b91(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uStack_18;
  
  FUN_0040a860(param_2,0,0x90);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 3);
  param_2[2] = param_1[2];
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)((long)param_1 + 0x1c);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  param_2[5] = param_1[5];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  param_2[8] = param_1[8];
  param_2[9] = param_1[9];
  param_2[10] = param_1[10];
  param_2[0xb] = param_1[0xb];
  param_2[0xc] = param_1[0xc];
  param_2[0xd] = param_1[0xd];
  param_2[0xe] = param_1[0xe];
  return uStack_18;
}


// ---------------------------------------------------------
// Function: thunk_FUN_00406b91 @ 00406c29
// ---------------------------------------------------------

undefined8 thunk_FUN_00406b91(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uStack_18;
  
  FUN_0040a860(param_2,0,0x90);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 3);
  param_2[2] = param_1[2];
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)((long)param_1 + 0x1c);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  param_2[5] = param_1[5];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  param_2[8] = param_1[8];
  param_2[9] = param_1[9];
  param_2[10] = param_1[10];
  param_2[0xb] = param_1[0xb];
  param_2[0xc] = param_1[0xc];
  param_2[0xd] = param_1[0xd];
  param_2[0xe] = param_1[0xe];
  return uStack_18;
}


// ---------------------------------------------------------
// Function: FUN_00406c2e @ 00406c2e
// ---------------------------------------------------------

undefined8 FUN_00406c2e(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uStack_18;
  
  FUN_0040a860(param_2,0,0x90);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 3);
  param_2[2] = param_1[2];
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)((long)param_1 + 0x1c);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  param_2[5] = param_1[5];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  param_2[8] = param_1[8];
  param_2[9] = param_1[9];
  param_2[10] = param_1[10];
  param_2[0xb] = param_1[0xb];
  param_2[0xc] = param_1[0xc];
  param_2[0xd] = param_1[0xd];
  param_2[0xe] = param_1[0xe];
  return uStack_18;
}


// ---------------------------------------------------------
// Function: FUN_00406cc6 @ 00406cc6
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406cdb) */

undefined8 FUN_00406cc6(void)

{
  syscall();
  return 0x3e;
}


// ---------------------------------------------------------
// Function: FUN_00406cec @ 00406cec
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406cfb) */

undefined8 FUN_00406cec(void)

{
  syscall();
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00406d0c @ 00406d0c
// ---------------------------------------------------------

undefined8 FUN_00406d0c(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (DAT_006202f8 == 0) {
    uVar2 = FUN_00406cec();
    return uVar2;
  }
  uVar1 = FUN_0040d590();
  uVar3 = (ulong)uVar1;
  uVar2 = FUN_00406cec(param_1,param_2,param_3,param_4,uVar3);
  FUN_0040d5f0(uVar3 & 0xffffffff);
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_00406d5b @ 00406d5b
// ---------------------------------------------------------

void FUN_00406d5b(undefined8 param_1,undefined8 param_2)

{
  FUN_00406df4(0xffffff9c,param_1,param_2,0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00406d6d @ 00406d6d
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406d7e) */

undefined8 FUN_00406d6d(void)

{
  syscall();
  return 0x61;
}


// ---------------------------------------------------------
// Function: FUN_00406d8f @ 00406d8f
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406da1) */

undefined8 FUN_00406d8f(void)

{
  syscall();
  return 3;
}


// ---------------------------------------------------------
// Function: FUN_00406db2 @ 00406db2
// ---------------------------------------------------------

undefined8 FUN_00406db2(void)

{
  syscall();
  return 3;
}


// ---------------------------------------------------------
// Function: FUN_00406dbd @ 00406dbd
// ---------------------------------------------------------

ulong FUN_00406dbd(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  
  if (DAT_006202f8 == 0) {
    uVar3 = FUN_00406d8f();
    return uVar3;
  }
  uVar1 = FUN_0040d590();
  uVar2 = FUN_00406d8f(param_1,uVar1);
  FUN_0040d5f0(uVar1);
  return (ulong)uVar2;
}


// ---------------------------------------------------------
// Function: FUN_00406df4 @ 00406df4
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00406e1d) */
/* WARNING: Removing unreachable block (ram,0x00406e33) */

undefined4 FUN_00406df4(void)

{
  syscall();
  return 0x106;
}


// ---------------------------------------------------------
// Function: FUN_00406e49 @ 00406e49
// ---------------------------------------------------------

void FUN_00406e49(int *param_1)

{
  int iVar1;
  long in_FS_OFFSET;
  undefined1 auStack_38 [32];
  
  if (*param_1 == -1) {
    *(undefined4 *)(in_FS_OFFSET + -8) = 9;
    return;
  }
  FUN_0040d1ed(auStack_38,FUN_0040d1e7,param_1 + 0xc);
  FUN_0040d1e7(param_1 + 0xc);
  iVar1 = *param_1;
  *param_1 = -1;
  FUN_0040d1f5(auStack_38,1);
  FUN_0040bc28(*(undefined8 *)(param_1 + 6));
  FUN_0040bc28(param_1);
  FUN_00406d8f(iVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00406ec0 @ 00406ec0
// ---------------------------------------------------------

undefined4 * FUN_00406ec0(undefined4 param_1,ulong param_2)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined4 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  puVar1 = (undefined4 *)FUN_0040be49(0x58);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    uVar3 = 0x200;
    if (0x1ff < param_2) {
      uVar3 = param_2;
    }
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 2) = 0;
    *(ulong *)(puVar1 + 10) = uVar3;
    lVar2 = FUN_0040c6e1(1);
    *(long *)(puVar1 + 6) = lVar2;
    if (lVar2 == 0) {
      FUN_0040bc28(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar4 = puVar1 + 0xc;
      for (lVar2 = 10; lVar2 != 0; lVar2 = lVar2 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + (ulong)bVar5 * -2 + 1;
      }
      puVar1[0x10] = 1;
    }
  }
  return puVar1;
}


// ---------------------------------------------------------
// Function: FUN_00406f46 @ 00406f46
// ---------------------------------------------------------

undefined8 FUN_00406f46(ulong param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  undefined1 auStack_98 [24];
  uint local_80;
  undefined8 local_60;
  
  iVar1 = FUN_004103f8(param_1,auStack_98);
  if (iVar1 == 0) {
    if ((local_80 & 0xf000) == 0x4000) {
      uVar2 = FUN_0041056e(param_1 & 0xffffffff,3);
      if (uVar2 != 0xffffffff) {
        if ((uVar2 & 3) != 1) {
          uVar3 = FUN_00406ec0(param_1 & 0xffffffff,local_60);
          return uVar3;
        }
        *(undefined4 *)(in_FS_OFFSET + -8) = 0x16;
      }
    }
    else {
      *(undefined4 *)(in_FS_OFFSET + -8) = 0x14;
    }
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00406fbd @ 00406fbd
// ---------------------------------------------------------

long FUN_00406fbd(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 local_98 [56];
  undefined8 local_60;
  
  iVar1 = FUN_00406937(param_1,0x90800);
  lVar3 = 0;
  if (-1 < iVar1) {
    iVar2 = FUN_004103f8(iVar1,local_98);
    if (iVar2 < 0) {
      FUN_00406db2(iVar1);
      lVar3 = 0;
    }
    else {
      lVar3 = FUN_00406ec0(iVar1,local_60);
      if (lVar3 == 0) {
        FUN_00406db2(iVar1);
      }
    }
  }
  return lVar3;
}


// ---------------------------------------------------------
// Function: FUN_0040701d @ 0040701d
// ---------------------------------------------------------

long * FUN_0040701d(undefined4 *param_1)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_38 [32];
  
  FUN_0040d1ed(auStack_38,FUN_0040d1e7,param_1 + 0xc);
  FUN_0040d1e7(param_1 + 0xc);
  do {
    if (*(ulong *)(param_1 + 4) <= *(ulong *)(param_1 + 2)) {
      lVar1 = FUN_0041063c(*param_1,*(undefined8 *)(param_1 + 6),*(undefined8 *)(param_1 + 10));
      if (lVar1 < 1) {
        plVar2 = (long *)0x0;
        break;
      }
      *(long *)(param_1 + 4) = lVar1;
      *(undefined8 *)(param_1 + 2) = 0;
    }
    plVar2 = (long *)(*(long *)(param_1 + 2) + *(long *)(param_1 + 6));
    lVar1 = *plVar2;
    *(ulong *)(param_1 + 2) = (ulong)*(ushort *)(plVar2 + 2) + *(long *)(param_1 + 2);
    *(long *)(param_1 + 8) = plVar2[1];
  } while (lVar1 == 0);
  FUN_0040d1f5(auStack_38,1);
  return plVar2;
}


// ---------------------------------------------------------
// Function: FUN_004070b5 @ 004070b5
// ---------------------------------------------------------

undefined1  [16] FUN_004070b5(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_18;
  
  puVar1 = (undefined8 *)FUN_0040be49(0x10);
  uVar3 = 0xffffffff;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    lVar2 = FUN_00407b31(puVar1,param_1 + 0x50,FUN_00407a91);
    uVar3 = -(uint)(lVar2 == 0);
  }
  auVar4._4_4_ = 0;
  auVar4._0_4_ = uVar3;
  auVar4._8_8_ = uStack_18;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_00407105 @ 00407105
// ---------------------------------------------------------

undefined8 FUN_00407105(long param_1,undefined8 param_2,char *param_3,long param_4)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  long in_FS_OFFSET;
  long local_c8;
  undefined8 local_c0;
  long local_b8;
  undefined8 local_b0;
  uint local_a0;
  
  if (*param_3 == '.') {
    if (param_3[1] == '\0') {
      return 0;
    }
    if ((param_3[1] == '.') && (param_3[2] == '\0')) {
      return 0;
    }
  }
  uVar1 = param_4 + 2 + (long)*(int *)(param_1 + 0x28);
  if (*(ulong *)(param_1 + 0x20) < uVar1) {
    *(ulong *)(param_1 + 0x20) = uVar1 * 2;
    lVar3 = FUN_0040b679(*(undefined8 *)(param_1 + 0x18));
    if (lVar3 == 0) {
      return 0xffffffff;
    }
    *(long *)(param_1 + 0x18) = lVar3;
  }
  puVar4 = (undefined1 *)
           FUN_0040adc0((long)*(int *)(param_1 + 0x28) + *(long *)(param_1 + 0x18),param_3,param_4);
  *puVar4 = 0;
  if ((*(uint *)(param_1 + 0x30) & 4) == 0) {
    param_3 = *(char **)(param_1 + 0x18);
  }
  if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
    iVar2 = FUN_00406d5b(param_3,&local_b8);
  }
  else {
    iVar2 = FUN_00406a12();
  }
  if (iVar2 < 0) {
    if ((*(int *)(in_FS_OFFSET + -8) != 0xd) &&
       (uVar5 = 0xffffffff, *(int *)(in_FS_OFFSET + -8) != 2)) goto LAB_0040722f;
    if (((*(byte *)(param_1 + 0x30) & 1) == 0) &&
       ((iVar2 = FUN_00406a12(param_3,&local_b8), iVar2 == 0 && ((local_a0 & 0xf000) == 0xa000)))) {
      iVar2 = 6;
      goto LAB_0040721a;
    }
    iVar2 = 3;
  }
  else {
    iVar2 = 1;
    if ((local_a0 & 0xf000) != 0x4000) {
      iVar2 = (uint)((local_a0 & 0xf000) == 0xa000) << 2;
    }
LAB_0040721a:
    if (((*(uint *)(param_1 + 0x30) & 2) != 0) && (local_b8 != *(long *)(param_1 + 0x48))) {
LAB_0040722d:
      uVar5 = 0;
      goto LAB_0040722f;
    }
    if (iVar2 == 1) {
      if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
        local_c8 = local_b8;
        local_c0 = local_b0;
        lVar3 = FUN_00407ba3(&local_c8,param_1 + 0x50,FUN_00407a91);
        if (lVar3 != 0) goto LAB_0040722d;
        uVar5 = FUN_004070b5(param_1,&local_b8);
        if ((int)uVar5 != 0) goto LAB_0040722f;
      }
      uVar5 = FUN_004072c9(param_1,&local_b8,param_2);
      goto LAB_0040722f;
    }
  }
  uVar5 = (**(code **)(param_1 + 0x40))
                    (*(undefined8 *)(param_1 + 0x18),&local_b8,
                     *(undefined4 *)(*(long *)(param_1 + 0x38) + (long)iVar2 * 4),param_1 + 0x28);
LAB_0040722f:
  if ((*(byte *)(param_1 + 0x30) & 0x10) == 0) {
    return uVar5;
  }
  if ((int)uVar5 == 2) {
    return 0;
  }
  return uVar5;
}


// ---------------------------------------------------------
// Function: FUN_004072c9 @ 004072c9
// ---------------------------------------------------------

int FUN_004072c9(long *param_1,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined *puVar14;
  long lVar15;
  ulong uVar16;
  char *pcVar17;
  long in_FS_OFFSET;
  long local_48;
  char *local_40;
  
  lVar15 = param_1[5];
  if (*(long *)(*param_1 + param_1[1] * 8) == 0) {
LAB_004072f7:
    lVar13 = param_1[3];
    if ((*(byte *)(param_1 + 6) & 4) != 0) {
      lVar13 = lVar13 + (int)param_1[5];
    }
    local_48 = FUN_00406fbd(lVar13);
    if (local_48 != 0) {
      lVar13 = param_1[1];
      local_40 = (char *)0x0;
      *(long **)(*param_1 + lVar13 * 8) = &local_48;
      lVar13 = lVar13 + 1;
      param_1[1] = lVar13;
      if (lVar13 == param_1[2]) {
        param_1[1] = 0;
      }
      if (((*(byte *)(param_1 + 6) & 8) == 0) &&
         (iVar2 = (*(code *)param_1[8])(param_1[3],param_2,1,param_1 + 5), iVar2 != 0)) {
LAB_00407679:
        uVar4 = *(undefined4 *)(in_FS_OFFSET + -8);
        FUN_00406e49(local_48);
        lVar15 = param_1[1];
        *(undefined4 *)(in_FS_OFFSET + -8) = uVar4;
        param_1[1] = lVar15 + -1;
        if (lVar15 == 0) {
          param_1[1] = param_1[2] + -1;
        }
        *(undefined8 *)(*param_1 + param_1[1] * 8) = 0;
        return iVar2;
      }
      if ((*(byte *)(param_1 + 6) & 4) != 0) {
        uVar4 = FUN_0041075b(local_48);
        iVar2 = FUN_004104d8(uVar4);
        if (iVar2 < 0) {
          iVar2 = -1;
          goto LAB_00407679;
        }
      }
      *(int *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x2c) + 1;
      puVar10 = (undefined1 *)FUN_0040a940(param_1[3],0);
      if (puVar10[-1] != '/') {
        *puVar10 = 0x2f;
        puVar10 = puVar10 + 1;
      }
      *(int *)(param_1 + 5) = (int)puVar10 - (int)param_1[3];
      do {
        if (local_48 == 0) {
          iVar2 = 0;
          pcVar17 = local_40;
          goto LAB_004076d0;
        }
        lVar13 = FUN_0040701d();
        if (lVar13 == 0) {
          iVar2 = 0;
          break;
        }
        uVar11 = FUN_0040abd0(lVar13 + 0x13);
        iVar2 = FUN_00407105(param_1,&local_48,lVar13 + 0x13,uVar11);
      } while (iVar2 == 0);
      pcVar17 = local_40;
      if (local_48 == 0) {
LAB_004076d0:
        while ((iVar2 == 0 && (*pcVar17 != '\0'))) {
          lVar13 = FUN_0040a940(pcVar17,0);
          iVar2 = FUN_00407105(param_1,&local_48,pcVar17,lVar13 - (long)pcVar17);
          pcVar17 = (char *)(lVar13 + 1);
        }
        uVar4 = *(undefined4 *)(in_FS_OFFSET + -8);
        FUN_0040bc28(local_40);
        *(undefined4 *)(in_FS_OFFSET + -8) = uVar4;
      }
      else {
        uVar4 = *(undefined4 *)(in_FS_OFFSET + -8);
        FUN_00406e49();
        lVar13 = param_1[1];
        *(undefined4 *)(in_FS_OFFSET + -8) = uVar4;
        param_1[1] = lVar13 + -1;
        if (lVar13 == 0) {
          param_1[1] = param_1[2] + -1;
        }
        *(undefined8 *)(*param_1 + param_1[1] * 8) = 0;
      }
      if (((*(byte *)(param_1 + 6) & 0x10) != 0) && (iVar2 == 3)) {
        iVar2 = 0;
      }
      *(undefined1 *)(param_1[3] + -1 + (long)(int)param_1[5]) = 0;
      *(int *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x2c) + -1;
      *(int *)(param_1 + 5) = (int)lVar15;
      if ((*(uint *)(param_1 + 6) & 4) != 0) {
        if (iVar2 != 0) {
          if ((*(uint *)(param_1 + 6) & 0x10) == 0) {
            return iVar2;
          }
          if ((iVar2 + 1U & 0xfffffffd) == 0) {
            return iVar2;
          }
        }
        if ((param_3 != (long *)0x0) && (*param_3 != 0)) {
          uVar4 = FUN_0041075b();
          iVar3 = FUN_004104d8(uVar4);
          if (iVar3 == 0) goto LAB_0040762b;
        }
        puVar14 = &DAT_004165a2;
        if ((int)param_1[5] == 1) {
          puVar14 = &DAT_004165a0;
        }
        iVar3 = FUN_004104fb(puVar14);
        if (iVar3 < 0) {
          return -1;
        }
      }
LAB_0040762b:
      if (iVar2 != 0) {
        return iVar2;
      }
      if ((*(uint *)(param_1 + 6) & 8) == 0) {
        return 0;
      }
      lVar15 = param_1[3];
      uVar11 = 5;
      goto LAB_0040764d;
    }
  }
  else {
    lVar13 = FUN_0040be49(0x400);
    if (lVar13 != 0) {
      lVar12 = 0;
      uVar16 = 0x400;
      uVar11 = **(undefined8 **)(*param_1 + param_1[1] * 8);
      while (lVar5 = FUN_0040701d(uVar11), lVar5 != 0) {
        lVar6 = FUN_0040abd0(lVar5 + 0x13);
        lVar8 = lVar13;
        if (uVar16 <= lVar6 + lVar12 + 2U) {
          uVar7 = lVar6 * 2;
          if (uVar7 < 0x400) {
            uVar7 = 0x400;
          }
          uVar16 = uVar16 + uVar7;
          lVar8 = FUN_0040b679(lVar13,uVar16);
          if (lVar8 == 0) {
            uVar4 = *(undefined4 *)(in_FS_OFFSET + -8);
            FUN_0040bc28(lVar13);
            *(undefined4 *)(in_FS_OFFSET + -8) = uVar4;
            iVar2 = -1;
            goto LAB_004073e8;
          }
        }
        lVar13 = lVar8 + lVar12;
        lVar12 = lVar6 + lVar12 + 1;
        puVar10 = (undefined1 *)FUN_0040adc0(lVar13,lVar5 + 0x13,lVar6);
        *puVar10 = 0;
        lVar13 = lVar8;
      }
      iVar2 = 0;
LAB_004073e8:
      *(undefined1 *)(lVar13 + lVar12) = 0;
      lVar5 = *(long *)(*param_1 + param_1[1] * 8);
      uVar9 = FUN_0040b679(lVar13,lVar12 + 1);
      lVar12 = param_1[1];
      *(undefined8 *)(lVar5 + 8) = uVar9;
      if (*(long *)(*(long *)(*param_1 + lVar12 * 8) + 8) == 0) {
        uVar4 = *(undefined4 *)(in_FS_OFFSET + -8);
        FUN_0040bc28(lVar13);
        *(undefined4 *)(in_FS_OFFSET + -8) = uVar4;
      }
      else {
        FUN_00406e49(uVar11);
        puVar1 = (undefined8 *)(*param_1 + param_1[1] * 8);
        *(undefined8 *)*puVar1 = 0;
        *puVar1 = 0;
        if (iVar2 == 0) goto LAB_004072f7;
      }
    }
  }
  if (*(int *)(in_FS_OFFSET + -8) != 0xd) {
    return -1;
  }
  lVar15 = param_1[3];
  uVar11 = 2;
LAB_0040764d:
  iVar2 = (*(code *)param_1[8])(lVar15,param_2,uVar11,param_1 + 5);
  return iVar2;
}


// ---------------------------------------------------------
// Function: FUN_00407745 @ 00407745
// ---------------------------------------------------------

int FUN_00407745(char *param_1,int param_2,code *param_3,int param_4,uint param_5)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long in_FS_OFFSET;
  undefined8 auStack_140 [2];
  long *local_130 [2];
  long local_120 [3];
  long *local_108;
  ulong local_100;
  int local_f8 [4];
  undefined *local_e8;
  code *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8 [3];
  uint local_b0;
  
  if (*param_1 == '\0') {
    *(undefined4 *)(in_FS_OFFSET + -8) = 2;
    return -1;
  }
  iVar7 = 1;
  if (0 < param_4) {
    iVar7 = param_4;
  }
  local_120[2] = (long)iVar7;
  local_120[1] = 0;
  lVar4 = -(local_120[2] * 8 + 0x1eU & 0xfffffffffffffff0);
  local_120[0] = (long)local_130 + lVar4;
  *(undefined8 *)((long)auStack_140 + lVar4) = 0x4077c5;
  FUN_0040a860((long)local_130 + lVar4,0);
  *(undefined8 *)((long)auStack_140 + lVar4) = 0x4077cd;
  lVar8 = FUN_0040abd0(param_1);
  local_100 = 0x1000;
  if (0xfff < (ulong)(lVar8 * 2)) {
    local_100 = lVar8 * 2;
  }
  *(undefined8 *)((long)auStack_140 + lVar4) = 0x4077ee;
  plVar9 = (long *)FUN_0040be49();
  if (plVar9 == (long *)0x0) {
    return -1;
  }
  local_108 = plVar9;
  *(undefined8 *)((long)auStack_140 + lVar4) = 0x407809;
  plVar9 = (long *)FUN_0040aaf0(plVar9,param_1);
  for (; ((long *)((long)local_108 + 1) < plVar9 && (*(char *)((long)plVar9 + -1) == '/'));
      plVar9 = (long *)((long)plVar9 + -1)) {
  }
  *(undefined1 *)plVar9 = 0;
  local_f8[1] = 0;
  for (; (local_108 < plVar9 && (*(char *)((long)plVar9 + -1) != '/'));
      plVar9 = (long *)((long)plVar9 + -1)) {
  }
  local_f8[0] = (int)plVar9 - (int)local_108;
  local_e8 = &DAT_004165b0;
  local_d0 = 0;
  if (param_2 != 0) {
    local_e8 = &DAT_004165d0;
  }
  lVar8 = 0;
  local_f8[2] = param_5;
  local_e0 = param_3;
  if ((param_5 & 4) == 0) goto LAB_00407909;
  iVar7 = -1;
  *(undefined8 *)((long)auStack_140 + lVar4) = 0x4078a2;
  lVar8 = FUN_0041030f(0,0);
  plVar9 = local_108;
  if (lVar8 == 0) goto LAB_00407a59;
  if (local_f8[0] < 1) {
LAB_00407909:
    plVar9 = local_108;
    if ((local_f8[2] & 4U) != 0) {
      plVar9 = (long *)((long)local_108 + (long)local_f8[0]);
    }
    if ((param_5 & 1) == 0) {
      local_130[0] = plVar9;
      *(undefined8 *)((long)auStack_140 + lVar4) = 0x40794f;
      iVar7 = FUN_00406d5b(plVar9,local_c8);
      plVar9 = local_130[0];
      if (-1 < iVar7) goto LAB_0040799d;
      if (*(int *)(in_FS_OFFSET + -8) == 2) {
        *(undefined8 *)((long)auStack_140 + lVar4) = 0x407974;
        iVar7 = FUN_00406a12(plVar9,local_c8);
        if ((iVar7 != 0) || ((local_b0 & 0xf000) != 0xa000)) goto LAB_00407961;
        uVar3 = *(undefined4 *)(local_e8 + 0x18);
        goto LAB_00407a16;
      }
LAB_00407961:
      iVar7 = -1;
    }
    else {
      *(undefined8 *)((long)auStack_140 + lVar4) = 0x40793d;
      iVar7 = FUN_00406a12();
      if (iVar7 < 0) goto LAB_00407961;
LAB_0040799d:
      if ((local_b0 & 0xf000) == 0x4000) {
        local_d8 = local_c8[0];
        plVar9 = local_120;
        if ((param_5 & 1) == 0) {
          local_130[0] = local_120;
          *(undefined8 *)((long)auStack_140 + lVar4) = 0x4079e9;
          iVar7 = FUN_004070b5(local_120,local_c8);
          plVar9 = local_130[0];
          if (iVar7 != 0) goto LAB_00407a28;
        }
        *(undefined8 *)((long)auStack_140 + lVar4) = 0x4079d5;
        iVar7 = FUN_004072c9(plVar9,local_c8,0);
      }
      else {
        uVar3 = *(undefined4 *)
                 (local_e8 + (long)(int)((uint)((local_b0 & 0xf000) == 0xa000) << 2) * 4);
LAB_00407a16:
        pcVar5 = local_e0;
        plVar9 = local_108;
        *(undefined8 *)((long)auStack_140 + lVar4) = 0x407a26;
        iVar7 = (*pcVar5)(plVar9,local_c8,uVar3,local_f8);
      }
    }
LAB_00407a28:
    if (((param_5 & 0x10) != 0) && (iVar7 - 2U < 2)) {
      iVar7 = 0;
    }
    if (lVar8 == 0) goto LAB_00407a59;
  }
  else {
    if (local_f8[0] == 1) {
      *(undefined8 *)((long)auStack_140 + lVar4) = 0x4078ca;
      iVar7 = FUN_004104fb(&DAT_004165a0);
    }
    else {
      puVar1 = (undefined1 *)((long)local_108 + (long)local_f8[0] + -1);
      uVar2 = *puVar1;
      *puVar1 = 0;
      *(undefined8 *)((long)auStack_140 + lVar4) = 0x4078ec;
      iVar7 = FUN_004104fb(plVar9);
      *(undefined1 *)((long)local_108 + (long)local_f8[0] + -1) = uVar2;
    }
    if (iVar7 == 0) goto LAB_00407909;
  }
  uVar3 = *(undefined4 *)(in_FS_OFFSET + -8);
  *(undefined8 *)((long)auStack_140 + lVar4) = 0x407a4d;
  FUN_004104fb(lVar8);
  *(undefined8 *)((long)auStack_140 + lVar4) = 0x407a55;
  FUN_0040bc28(lVar8);
  *(undefined4 *)(in_FS_OFFSET + -8) = uVar3;
LAB_00407a59:
  uVar6 = local_d0;
  uVar3 = *(undefined4 *)(in_FS_OFFSET + -8);
  *(undefined8 *)((long)auStack_140 + lVar4) = 0x407a70;
  FUN_00407c29(uVar6,FUN_0040bc28);
  plVar9 = local_108;
  *(undefined8 *)((long)auStack_140 + lVar4) = 0x407a7c;
  FUN_0040bc28(plVar9);
  *(undefined4 *)(in_FS_OFFSET + -8) = uVar3;
  return iVar7;
}


// ---------------------------------------------------------
// Function: FUN_00407a91 @ 00407a91
// ---------------------------------------------------------

int FUN_00407a91(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  
  uVar1 = param_2[1];
  uVar2 = param_1[1];
  iVar3 = (uint)(uVar2 >= uVar1 && uVar2 != uVar1) - (uint)(uVar2 < uVar1);
  if (iVar3 == 0) {
    uVar1 = *param_2;
    uVar2 = *param_1;
    iVar3 = (uint)(uVar2 >= uVar1 && uVar2 != uVar1) - (uint)(uVar2 < uVar1);
  }
  return iVar3;
}


// ---------------------------------------------------------
// Function: FUN_00407ac2 @ 00407ac2
// ---------------------------------------------------------

void FUN_00407ac2(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_00407745(param_1,0,param_2,param_3,0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00407ad1 @ 00407ad1
// ---------------------------------------------------------

void FUN_00407ad1(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00407745(param_1,1,param_2,param_3,param_4);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00407ae3 @ 00407ae3
// ---------------------------------------------------------

long FUN_00407ae3(void)

{
  long *in_FS_OFFSET;
  
  return *in_FS_OFFSET + -8;
}


// ---------------------------------------------------------
// Function: FUN_00407af4 @ 00407af4
// ---------------------------------------------------------

int FUN_00407af4(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = 0x416600;
  uVar2 = (int)param_1 >> 8;
  if ((uVar2 < 6) &&
     (uVar3 = (param_1 & 0xff) + (uint)(byte)(&DAT_00416600)[uVar2],
     uVar3 < (byte)(&DAT_00416600)[uVar2 + 1])) {
    iVar1 = (uint)(byte)(&DAT_00416600)[uVar3 + 7] + (uVar3 & 0x40) * 2 + 0x416661;
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_00407b31 @ 00407b31
// ---------------------------------------------------------

undefined8 * FUN_00407b31(undefined8 param_1,long *param_2,code *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (param_2 == (long *)0x0) {
    return (undefined8 *)0x0;
  }
  while( true ) {
    if ((undefined8 *)*param_2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)FUN_0040be49(0x18);
      puVar3 = (undefined8 *)0x0;
      if (puVar2 != (undefined8 *)0x0) {
        *param_2 = (long)puVar2;
        *puVar2 = param_1;
        puVar2[2] = 0;
        puVar2[1] = 0;
        puVar3 = puVar2;
      }
      return puVar3;
    }
    iVar1 = (*param_3)(param_1,*(undefined8 *)*param_2);
    puVar3 = (undefined8 *)*param_2;
    if (iVar1 == 0) break;
    param_2 = puVar3 + 2;
    if (iVar1 < 0) {
      param_2 = puVar3 + 1;
    }
  }
  return puVar3;
}


// ---------------------------------------------------------
// Function: FUN_00407ba3 @ 00407ba3
// ---------------------------------------------------------

long FUN_00407ba3(undefined8 param_1,long *param_2,code *param_3)

{
  long lVar1;
  int iVar2;
  
  if (param_2 == (long *)0x0) {
    return 0;
  }
  while( true ) {
    if ((undefined8 *)*param_2 == (undefined8 *)0x0) {
      return 0;
    }
    iVar2 = (*param_3)(param_1,*(undefined8 *)*param_2);
    lVar1 = *param_2;
    if (iVar2 == 0) break;
    param_2 = (long *)(lVar1 + 8);
    if (-1 < iVar2) {
      param_2 = (long *)(lVar1 + 0x10);
    }
  }
  return lVar1;
}


// ---------------------------------------------------------
// Function: FUN_00407bee @ 00407bee
// ---------------------------------------------------------

void FUN_00407bee(undefined8 *param_1,code *param_2)

{
  if (param_1[1] != 0) {
    FUN_00407bee();
  }
  if (param_1[2] != 0) {
    FUN_00407bee(param_1[2],param_2);
  }
  (*param_2)(*param_1);
  FUN_0040bc28(param_1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00407c29 @ 00407c29
// ---------------------------------------------------------

void FUN_00407c29(long param_1)

{
  if (param_1 != 0) {
    FUN_00407bee();
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00407c31 @ 00407c31
// ---------------------------------------------------------

long FUN_00407c31(undefined4 *param_1,char *param_2,long param_3,undefined *param_4)

{
  long lVar1;
  char local_15;
  undefined4 local_14;
  char *local_10;
  
  if (param_4 == (undefined *)0x0) {
    param_4 = &DAT_0061ce40;
  }
  if (param_2 == (char *)0x0) {
    local_15 = '\0';
    param_2 = &local_15;
    param_1 = (undefined4 *)0x0;
  }
  else {
    if (*param_2 == '\0') {
      if (param_1 == (undefined4 *)0x0) {
        return 0;
      }
      *param_1 = 0;
      return 0;
    }
    if (param_3 == 0) {
      return 0;
    }
  }
  local_10 = param_2;
  lVar1 = FUN_00407cb0(&local_14,&local_10,0xffffffffffffffff,1,param_4);
  if ((param_1 != (undefined4 *)0x0) && (-1 < lVar1)) {
    *param_1 = local_14;
  }
  return lVar1;
}


// ---------------------------------------------------------
// Function: FUN_00407cb0 @ 00407cb0
// ---------------------------------------------------------

long FUN_00407cb0(uint *param_1,undefined8 *param_2,ulong param_3,ulong param_4,uint *param_5)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  long in_FS_OFFSET;
  bool bVar5;
  uint local_4;
  
  if (param_5 == (uint *)0x0) {
    param_5 = (uint *)&DAT_0061ce48;
  }
  if ((param_1 == (uint *)0x0) || (lVar4 = 1, param_5 == param_1)) {
    lVar4 = 0;
    bVar5 = param_1 == (uint *)0x0;
    param_1 = &local_4;
    if (bVar5) {
      param_4 = 0xffffffffffffffff;
    }
  }
  pbVar3 = (byte *)*param_2;
  uVar2 = param_3;
  if (param_4 <= param_3) {
    param_3 = param_4;
    uVar2 = param_4;
  }
  do {
    if (param_3 == 0) {
LAB_00407d2a:
      if (param_1 != &local_4) {
        *param_2 = pbVar3;
      }
      return uVar2 - param_3;
    }
    bVar1 = *pbVar3;
    *param_1 = (uint)bVar1;
    if (bVar1 == 0) {
      pbVar3 = (byte *)0x0;
      goto LAB_00407d2a;
    }
    if (0x7f < bVar1) {
      *(undefined4 *)(in_FS_OFFSET + -8) = 0x54;
      return -1;
    }
    pbVar3 = pbVar3 + 1;
    param_1 = param_1 + lVar4;
    param_3 = param_3 - 1;
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00407d3b @ 00407d3b
// ---------------------------------------------------------

void FUN_00407d3b(undefined4 param_1)

{
  undefined4 local_c [3];
  
  local_c[0] = param_1;
  FUN_00407d57(local_c,1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00407d57 @ 00407d57
// ---------------------------------------------------------

ulong FUN_00407d57(long param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  for (uVar3 = 0; (uVar3 != param_2 && (uVar1 = *(uint *)(param_1 + uVar3 * 4), uVar1 != 0));
      uVar3 = uVar3 + 1) {
    if ((uVar1 & 0xffffff80) != 0) {
      return 0xffffffff;
    }
  }
  uVar3 = 0;
  while( true ) {
    if (param_2 == uVar3) {
      return uVar3 & 0xffffffff;
    }
    iVar2 = *(int *)(param_1 + uVar3 * 4);
    if (iVar2 == 0) break;
    uVar3 = uVar3 + 1;
    if ((iVar2 - 0x7fU < 0x21) || (0xdf < iVar2 - 0x20U)) {
      return 0xffffffff;
    }
  }
  return uVar3 & 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00407d9c @ 00407d9c
// ---------------------------------------------------------

void FUN_00407d9c(undefined8 param_1)

{
  FUN_00407da6(param_1,8);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00407da6 @ 00407da6
// ---------------------------------------------------------

ushort FUN_00407da6(uint param_1,uint param_2)

{
  ushort uVar1;
  
  if ((param_1 < 0x80) && (param_2 < 0xd)) {
    uVar1 = *(ushort *)(PTR_DAT_0061c080 + (ulong)param_1 * 2) &
            *(ushort *)(&DAT_004167b0 + (ulong)param_2 * 2);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_00407dd2 @ 00407dd2
// ---------------------------------------------------------

undefined8 FUN_00407dd2(undefined4 param_1)

{
  undefined8 local_10;
  
  if (DAT_0061ce90 == 0) {
    DAT_0061ce90 = FUN_0040c91a(0x100);
  }
  FUN_00407e1e(param_1,&DAT_0061ce60,DAT_0061ce90,0x100,&local_10);
  return local_10;
}


// ---------------------------------------------------------
// Function: FUN_00407e1e @ 00407e1e
// ---------------------------------------------------------

int FUN_00407e1e(int param_1,long param_2,undefined8 param_3,undefined8 param_4,long *param_5)

{
  int iVar1;
  long lVar2;
  long in_FS_OFFSET;
  
  *param_5 = 0;
  lVar2 = FUN_00408495("/etc/passwd","r");
  if (lVar2 == 0) {
    iVar1 = *(int *)(in_FS_OFFSET + -8);
  }
  else {
    *(undefined4 *)(lVar2 + 0x50) = 1;
    do {
      iVar1 = FUN_00410b53(FUN_0040817a,param_2,param_3,param_4,lVar2);
      if (iVar1 != 0) {
        if (iVar1 == 2) {
          iVar1 = 0;
        }
        goto LAB_00407eb1;
      }
    } while (*(int *)(param_2 + 0x10) != param_1);
    *param_5 = param_2;
LAB_00407eb1:
    FUN_0040820e(lVar2);
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_00407ecb @ 00407ecb
// ---------------------------------------------------------

undefined8 FUN_00407ecb(undefined4 param_1)

{
  undefined8 local_10;
  
  if (DAT_0061cec0 == 0) {
    DAT_0061cec0 = FUN_0040c91a(0x100);
  }
  FUN_00407f17(param_1,&DAT_0061cea0,DAT_0061cec0,0x100,&local_10);
  return local_10;
}


// ---------------------------------------------------------
// Function: FUN_00407f17 @ 00407f17
// ---------------------------------------------------------

int FUN_00407f17(int param_1,long param_2,undefined8 param_3,undefined8 param_4,long *param_5)

{
  int iVar1;
  long lVar2;
  long in_FS_OFFSET;
  
  *param_5 = 0;
  lVar2 = FUN_00408495("/etc/group","r");
  if (lVar2 == 0) {
    iVar1 = *(int *)(in_FS_OFFSET + -8);
  }
  else {
    *(undefined4 *)(lVar2 + 0x50) = 1;
    do {
      iVar1 = FUN_00410b53(FUN_00410ceb,param_2,param_3,param_4,lVar2);
      if (iVar1 != 0) {
        if (iVar1 == 2) {
          iVar1 = 0;
        }
        goto LAB_00407faa;
      }
    } while (*(int *)(param_2 + 0x10) != param_1);
    *param_5 = param_2;
LAB_00407faa:
    FUN_0040820e(lVar2);
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_00407fc4 @ 00407fc4
// ---------------------------------------------------------

void FUN_00407fc4(void)

{
  undefined1 auStack_28 [32];
  
  FUN_0040d1ed(auStack_28,FUN_0040d1e7,&DAT_0061cf00);
  FUN_0040d1e7(&DAT_0061cf00);
  if (DAT_0061cee0 != 0) {
    FUN_0040850b();
  }
  FUN_0040d1f5(auStack_28,1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00408012 @ 00408012
// ---------------------------------------------------------

void FUN_00408012(void)

{
  undefined1 auStack_28 [32];
  
  FUN_0040d1ed(auStack_28,FUN_0040d1e7,&DAT_0061cf00);
  FUN_0040d1e7(&DAT_0061cf00);
  if (DAT_0061cee0 != 0) {
    FUN_0040820e();
    DAT_0061cee0 = 0;
  }
  FUN_0040d1f5(auStack_28,1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040806b @ 0040806b
// ---------------------------------------------------------

int FUN_0040806b(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long in_FS_OFFSET;
  bool bVar2;
  undefined1 local_48 [32];
  
  FUN_0040d1ed(local_48,FUN_0040d1e7,&DAT_0061cf00);
  FUN_0040d1e7(&DAT_0061cf00);
  bVar2 = DAT_0061cee0 == 0;
  *param_4 = 0;
  if (bVar2) {
    DAT_0061cee0 = FUN_00408495("/etc/passwd","r");
    if (DAT_0061cee0 == 0) {
      iVar1 = *(int *)(in_FS_OFFSET + -8);
      goto LAB_00408112;
    }
    *(undefined4 *)(DAT_0061cee0 + 0x50) = 1;
  }
  iVar1 = FUN_00410b53(FUN_0040817a,param_1,param_2,param_3,DAT_0061cee0);
  if (iVar1 == 0) {
    *param_4 = param_1;
  }
LAB_00408112:
  FUN_0040d1f5(local_48,1);
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_00408134 @ 00408134
// ---------------------------------------------------------

undefined8 FUN_00408134(void)

{
  undefined8 local_10 [2];
  
  if (DAT_0061cf70 == 0) {
    DAT_0061cf70 = FUN_0040c91a(0x100);
  }
  FUN_0040806b(&DAT_0061cf40,DAT_0061cf70,0x100,local_10);
  return local_10[0];
}


// ---------------------------------------------------------
// Function: FUN_0040817a @ 0040817a
// ---------------------------------------------------------

undefined8 FUN_0040817a(long param_1,char *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  long lVar4;
  char *local_30;
  
  lVar4 = 0;
  do {
    bVar1 = (&DAT_004167e1)[lVar4];
    if (((uint)lVar4 & 6) == 2) {
      uVar2 = FUN_0040c962(param_2,&local_30,10);
      if ((param_2 == local_30) || (*local_30 != ':')) {
        return 0xffffffff;
      }
      *(undefined4 *)((ulong)bVar1 + param_1) = uVar2;
      pcVar3 = local_30;
    }
    else {
      *(char **)((ulong)bVar1 + param_1) = param_2;
      if (lVar4 == 6) {
        return 0;
      }
      pcVar3 = (char *)FUN_0040a940(param_2,0x3a);
      if (pcVar3 == (char *)0x0) {
        return 0xffffffff;
      }
    }
    param_2 = pcVar3 + 1;
    *pcVar3 = '\0';
    lVar4 = lVar4 + 1;
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0040820e @ 0040820e
// ---------------------------------------------------------

undefined1  [16] FUN_0040820e(ushort *param_1)

{
  ushort *puVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long extraout_RDX;
  long extraout_RDX_00;
  long extraout_RDX_01;
  ulong uVar7;
  long in_FS_OFFSET;
  bool bVar8;
  undefined1 auVar9 [16];
  undefined8 uStack_28;
  
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 0) {
    lVar6 = *(long *)(in_FS_OFFSET + 0x10);
    if (lVar6 != *(long *)(param_1 + 0x30)) {
      if (DAT_006202f8 == 0) {
        puVar1 = param_1 + 0x2c;
        if (*(int *)puVar1 != 0) goto FUN_004083ed;
        puVar1[0] = 1;
        puVar1[1] = 0;
      }
      else {
        puVar1 = param_1 + 0x2c;
        LOCK();
        if (*(int *)puVar1 == 0) {
          puVar1[0] = 1;
          puVar1[1] = 0;
        }
        UNLOCK();
        if (*(int *)puVar1 != 0) {
FUN_004083ed:
          FUN_0040d650(param_1 + 0x2c);
          lVar6 = extraout_RDX;
        }
      }
      *(long *)(param_1 + 0x30) = lVar6;
    }
    *(int *)(param_1 + 0x2e) = *(int *)(param_1 + 0x2e) + 1;
  }
  uVar7 = 0;
  if ((*param_1 & 0x40) != 0) {
    uVar4 = FUN_0040a28d(param_1);
    uVar7 = (ulong)uVar4;
  }
  if (*(int *)(param_1 + 2) == -2) {
    if (*(code **)(param_1 + 0x44) != (code *)0x0) {
      iVar5 = (**(code **)(param_1 + 0x44))(*(undefined8 *)(param_1 + 0x34));
      goto LAB_00408296;
    }
  }
  else {
    iVar5 = FUN_00406dbd();
LAB_00408296:
    if (iVar5 < 0) {
      uVar7 = 0xffffffff;
    }
  }
  param_1[2] = 0xffff;
  param_1[3] = 0xffff;
  lVar6 = *(long *)(in_FS_OFFSET + 0x10);
  lVar3 = DAT_0061cf98;
  if (lVar6 != DAT_0061cf98) {
    lVar3 = lVar6;
    if (DAT_006202f8 == 0) {
      if (DAT_0061cf90 != 0) goto FUN_00408409;
      DAT_0061cf90 = 1;
    }
    else {
      LOCK();
      bVar8 = DAT_0061cf90 == 0;
      if (bVar8) {
        DAT_0061cf90 = 1;
      }
      UNLOCK();
      if (!bVar8) {
FUN_00408409:
        FUN_0040d650(&DAT_0061cf90);
        lVar3 = extraout_RDX_00;
      }
    }
  }
  DAT_0061cf98 = lVar3;
  DAT_0061cf84 = DAT_0061cf84 + 1;
  iVar5 = DAT_0061cf90;
  if (DAT_0061cf94 == 0) {
    DAT_0061cf98 = 0;
    if (DAT_006202f8 == 0) {
      iVar5 = DAT_0061cf90 + -1;
      if (DAT_0061cf90 + -1 != 0) goto FUN_00408425;
    }
    else {
      LOCK();
      UNLOCK();
      if (DAT_0061cf90 == 1) {
        iVar5 = 0;
      }
      else {
FUN_00408425:
        DAT_0061cf90 = DAT_0061cf90 + -1;
        FUN_0040d680(&DAT_0061cf90);
        iVar5 = DAT_0061cf90;
      }
    }
  }
  DAT_0061cf90 = iVar5;
  *param_1 = (ushort)*(undefined4 *)param_1 & 0x6000 | 0x30;
  if (iVar2 == 0) {
    puVar1 = param_1 + 0x2e;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    if (*(int *)puVar1 == 0) {
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      if (DAT_006202f8 == 0) {
        puVar1 = param_1 + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
      }
      else {
        LOCK();
        puVar1 = param_1 + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(param_1 + 0x2c);
      }
    }
  }
  if ((*param_1 & 0x4000) != 0) {
    FUN_0040bc28(*(undefined8 *)(param_1 + 4));
  }
  lVar6 = *(long *)(in_FS_OFFSET + 0x10);
  lVar3 = DAT_0061cf98;
  if (lVar6 != DAT_0061cf98) {
    lVar3 = lVar6;
    if (DAT_006202f8 == 0) {
      if (DAT_0061cf90 != 0) goto FUN_0040845d;
      DAT_0061cf90 = 1;
    }
    else {
      LOCK();
      bVar8 = DAT_0061cf90 == 0;
      if (bVar8) {
        DAT_0061cf90 = 1;
      }
      UNLOCK();
      if (!bVar8) {
FUN_0040845d:
        FUN_0040d650(&DAT_0061cf90);
        lVar3 = extraout_RDX_01;
      }
    }
  }
  DAT_0061cf98 = lVar3;
  DAT_0061cf80 = DAT_0061cf80 + 1;
  iVar2 = DAT_0061cf90;
  if (DAT_0061cf94 == 0) {
    DAT_0061cf98 = 0;
    if (DAT_006202f8 == 0) {
      iVar2 = DAT_0061cf90 + -1;
      if (DAT_0061cf90 + -1 == 0) goto LAB_004083dd;
    }
    else {
      LOCK();
      UNLOCK();
      if (DAT_0061cf90 == 1) {
        iVar2 = 0;
        goto LAB_004083dd;
      }
    }
    DAT_0061cf90 = DAT_0061cf90 + -1;
    FUN_0040d680(&DAT_0061cf90);
    iVar2 = DAT_0061cf90;
  }
LAB_004083dd:
  DAT_0061cf90 = iVar2;
  FUN_0040a12b();
  auVar9._8_8_ = uStack_28;
  auVar9._0_8_ = uVar7;
  return auVar9;
}


// ---------------------------------------------------------
// Function: FUN_004083ed @ 004083ed
// ---------------------------------------------------------

undefined1  [16] FUN_004083ed(void)

{
  ushort *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 extraout_RDX;
  long extraout_RDX_00;
  long extraout_RDX_01;
  ushort *unaff_RBX;
  ulong uVar6;
  int unaff_R13D;
  long in_FS_OFFSET;
  bool bVar7;
  undefined1 auVar8 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d650(unaff_RBX + 0x2c);
  *(undefined8 *)(unaff_RBX + 0x30) = extraout_RDX;
  *(int *)(unaff_RBX + 0x2e) = *(int *)(unaff_RBX + 0x2e) + 1;
  uVar6 = 0;
  if ((*unaff_RBX & 0x40) != 0) {
    uVar4 = FUN_0040a28d();
    uVar6 = (ulong)uVar4;
  }
  if (*(int *)(unaff_RBX + 2) == -2) {
    if (*(code **)(unaff_RBX + 0x44) != (code *)0x0) {
      iVar5 = (**(code **)(unaff_RBX + 0x44))(*(undefined8 *)(unaff_RBX + 0x34));
      goto LAB_00408296;
    }
  }
  else {
    iVar5 = FUN_00406dbd();
LAB_00408296:
    if (iVar5 < 0) {
      uVar6 = 0xffffffff;
    }
  }
  unaff_RBX[2] = 0xffff;
  unaff_RBX[3] = 0xffff;
  lVar2 = *(long *)(in_FS_OFFSET + 0x10);
  lVar3 = DAT_0061cf98;
  if (lVar2 != DAT_0061cf98) {
    lVar3 = lVar2;
    if (DAT_006202f8 == 0) {
      if (DAT_0061cf90 != 0) goto FUN_00408409;
      DAT_0061cf90 = 1;
    }
    else {
      LOCK();
      bVar7 = DAT_0061cf90 == 0;
      if (bVar7) {
        DAT_0061cf90 = 1;
      }
      UNLOCK();
      if (!bVar7) {
FUN_00408409:
        FUN_0040d650(&DAT_0061cf90);
        lVar3 = extraout_RDX_00;
      }
    }
  }
  DAT_0061cf98 = lVar3;
  DAT_0061cf84 = DAT_0061cf84 + 1;
  iVar5 = DAT_0061cf90;
  if (DAT_0061cf94 == 0) {
    DAT_0061cf98 = 0;
    if (DAT_006202f8 == 0) {
      iVar5 = DAT_0061cf90 + -1;
      if (DAT_0061cf90 + -1 != 0) goto FUN_00408425;
    }
    else {
      LOCK();
      UNLOCK();
      if (DAT_0061cf90 == 1) {
        iVar5 = 0;
      }
      else {
FUN_00408425:
        DAT_0061cf90 = DAT_0061cf90 + -1;
        FUN_0040d680(&DAT_0061cf90);
        iVar5 = DAT_0061cf90;
      }
    }
  }
  DAT_0061cf90 = iVar5;
  *unaff_RBX = (ushort)*(undefined4 *)unaff_RBX & 0x6000 | 0x30;
  if (unaff_R13D == 0) {
    puVar1 = unaff_RBX + 0x2e;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    if (*(int *)puVar1 == 0) {
      unaff_RBX[0x30] = 0;
      unaff_RBX[0x31] = 0;
      unaff_RBX[0x32] = 0;
      unaff_RBX[0x33] = 0;
      if (DAT_006202f8 == 0) {
        puVar1 = unaff_RBX + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar5 = *(int *)puVar1;
      }
      else {
        LOCK();
        puVar1 = unaff_RBX + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar5 = *(int *)puVar1;
        UNLOCK();
      }
      if (iVar5 != 0) {
        FUN_0040d680(unaff_RBX + 0x2c);
      }
    }
  }
  if ((*unaff_RBX & 0x4000) != 0) {
    FUN_0040bc28(*(undefined8 *)(unaff_RBX + 4));
  }
  lVar2 = *(long *)(in_FS_OFFSET + 0x10);
  lVar3 = DAT_0061cf98;
  if (lVar2 != DAT_0061cf98) {
    lVar3 = lVar2;
    if (DAT_006202f8 == 0) {
      if (DAT_0061cf90 != 0) goto FUN_0040845d;
      DAT_0061cf90 = 1;
    }
    else {
      LOCK();
      bVar7 = DAT_0061cf90 == 0;
      if (bVar7) {
        DAT_0061cf90 = 1;
      }
      UNLOCK();
      if (!bVar7) {
FUN_0040845d:
        FUN_0040d650(&DAT_0061cf90);
        lVar3 = extraout_RDX_01;
      }
    }
  }
  DAT_0061cf98 = lVar3;
  DAT_0061cf80 = DAT_0061cf80 + 1;
  iVar5 = DAT_0061cf90;
  if (DAT_0061cf94 == 0) {
    DAT_0061cf98 = 0;
    if (DAT_006202f8 == 0) {
      iVar5 = DAT_0061cf90 + -1;
      if (DAT_0061cf90 + -1 == 0) goto LAB_004083dd;
    }
    else {
      LOCK();
      UNLOCK();
      if (DAT_0061cf90 == 1) {
        iVar5 = 0;
        goto LAB_004083dd;
      }
    }
    DAT_0061cf90 = DAT_0061cf90 + -1;
    FUN_0040d680(&DAT_0061cf90);
    iVar5 = DAT_0061cf90;
  }
LAB_004083dd:
  DAT_0061cf90 = iVar5;
  FUN_0040a12b();
  auVar8._8_8_ = unaff_retaddr;
  auVar8._0_8_ = uVar6;
  return auVar8;
}


// ---------------------------------------------------------
// Function: FUN_00408409 @ 00408409
// ---------------------------------------------------------

undefined1  [16] FUN_00408409(void)

{
  ushort *puVar1;
  int iVar2;
  long lVar3;
  undefined8 extraout_RDX;
  long extraout_RDX_00;
  ushort *unaff_RBX;
  int *unaff_RBP;
  ulong unaff_R12;
  int unaff_R13D;
  long in_FS_OFFSET;
  undefined1 auVar4 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d650();
  *(undefined8 *)(unaff_RBP + 2) = extraout_RDX;
  DAT_0061cf84 = DAT_0061cf84 + 1;
  if (unaff_RBP[1] == 0) {
    unaff_RBP[2] = 0;
    unaff_RBP[3] = 0;
    if (DAT_006202f8 == 0) {
      *unaff_RBP = *unaff_RBP + -1;
      iVar2 = *unaff_RBP;
    }
    else {
      LOCK();
      *unaff_RBP = *unaff_RBP + -1;
      iVar2 = *unaff_RBP;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680();
    }
  }
  *unaff_RBX = (ushort)*(undefined4 *)unaff_RBX & 0x6000 | 0x30;
  if (unaff_R13D == 0) {
    puVar1 = unaff_RBX + 0x2e;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    if (*(int *)puVar1 == 0) {
      unaff_RBX[0x30] = 0;
      unaff_RBX[0x31] = 0;
      unaff_RBX[0x32] = 0;
      unaff_RBX[0x33] = 0;
      if (DAT_006202f8 == 0) {
        puVar1 = unaff_RBX + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
      }
      else {
        LOCK();
        puVar1 = unaff_RBX + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(unaff_RBX + 0x2c);
      }
    }
  }
  if ((*unaff_RBX & 0x4000) != 0) {
    FUN_0040bc28(*(undefined8 *)(unaff_RBX + 4));
  }
  lVar3 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar3 == *(long *)(unaff_RBP + 2)) goto LAB_004083aa;
  if (DAT_006202f8 == 0) {
    if (*unaff_RBP != 0) goto FUN_0040845d;
    *unaff_RBP = 1;
  }
  else {
    LOCK();
    iVar2 = *unaff_RBP;
    if (iVar2 == 0) {
      *unaff_RBP = 1;
    }
    UNLOCK();
    if (iVar2 != 0) {
FUN_0040845d:
      FUN_0040d650();
      lVar3 = extraout_RDX_00;
    }
  }
  *(long *)(unaff_RBP + 2) = lVar3;
LAB_004083aa:
  DAT_0061cf80 = DAT_0061cf80 + 1;
  if (unaff_RBP[1] == 0) {
    unaff_RBP[2] = 0;
    unaff_RBP[3] = 0;
    if (DAT_006202f8 == 0) {
      *unaff_RBP = *unaff_RBP + -1;
      iVar2 = *unaff_RBP;
    }
    else {
      LOCK();
      *unaff_RBP = *unaff_RBP + -1;
      iVar2 = *unaff_RBP;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680();
    }
  }
  FUN_0040a12b();
  auVar4._0_8_ = unaff_R12 & 0xffffffff;
  auVar4._8_8_ = unaff_retaddr;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_00408425 @ 00408425
// ---------------------------------------------------------

undefined1  [16] FUN_00408425(void)

{
  ushort *puVar1;
  int iVar2;
  long lVar3;
  long extraout_RDX;
  ushort *unaff_RBX;
  int *unaff_RBP;
  ulong unaff_R12;
  int unaff_R13D;
  long in_FS_OFFSET;
  undefined1 auVar4 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d680();
  *unaff_RBX = (ushort)*(undefined4 *)unaff_RBX & 0x6000 | 0x30;
  if (unaff_R13D == 0) {
    puVar1 = unaff_RBX + 0x2e;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    if (*(int *)puVar1 == 0) {
      unaff_RBX[0x30] = 0;
      unaff_RBX[0x31] = 0;
      unaff_RBX[0x32] = 0;
      unaff_RBX[0x33] = 0;
      if (DAT_006202f8 == 0) {
        puVar1 = unaff_RBX + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
      }
      else {
        LOCK();
        puVar1 = unaff_RBX + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(unaff_RBX + 0x2c);
      }
    }
  }
  if ((*unaff_RBX & 0x4000) != 0) {
    FUN_0040bc28(*(undefined8 *)(unaff_RBX + 4));
  }
  lVar3 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar3 == *(long *)(unaff_RBP + 2)) goto LAB_004083aa;
  if (DAT_006202f8 == 0) {
    if (*unaff_RBP != 0) goto FUN_0040845d;
    *unaff_RBP = 1;
  }
  else {
    LOCK();
    iVar2 = *unaff_RBP;
    if (iVar2 == 0) {
      *unaff_RBP = 1;
    }
    UNLOCK();
    if (iVar2 != 0) {
FUN_0040845d:
      FUN_0040d650();
      lVar3 = extraout_RDX;
    }
  }
  *(long *)(unaff_RBP + 2) = lVar3;
LAB_004083aa:
  DAT_0061cf80 = DAT_0061cf80 + 1;
  if (unaff_RBP[1] == 0) {
    unaff_RBP[2] = 0;
    unaff_RBP[3] = 0;
    if (DAT_006202f8 == 0) {
      *unaff_RBP = *unaff_RBP + -1;
      iVar2 = *unaff_RBP;
    }
    else {
      LOCK();
      *unaff_RBP = *unaff_RBP + -1;
      iVar2 = *unaff_RBP;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680();
    }
  }
  FUN_0040a12b();
  auVar4._0_8_ = unaff_R12 & 0xffffffff;
  auVar4._8_8_ = unaff_retaddr;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_00408441 @ 00408441
// ---------------------------------------------------------

undefined1  [16] FUN_00408441(void)

{
  int iVar1;
  long lVar2;
  long extraout_RDX;
  ushort *unaff_RBX;
  int *unaff_RBP;
  ulong unaff_R12;
  long in_FS_OFFSET;
  undefined1 auVar3 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d680(unaff_RBX + 0x2c);
  if ((*unaff_RBX & 0x4000) != 0) {
    FUN_0040bc28(*(undefined8 *)(unaff_RBX + 4));
  }
  lVar2 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar2 == *(long *)(unaff_RBP + 2)) goto LAB_004083aa;
  if (DAT_006202f8 == 0) {
    if (*unaff_RBP != 0) goto FUN_0040845d;
    *unaff_RBP = 1;
  }
  else {
    LOCK();
    iVar1 = *unaff_RBP;
    if (iVar1 == 0) {
      *unaff_RBP = 1;
    }
    UNLOCK();
    if (iVar1 != 0) {
FUN_0040845d:
      FUN_0040d650();
      lVar2 = extraout_RDX;
    }
  }
  *(long *)(unaff_RBP + 2) = lVar2;
LAB_004083aa:
  DAT_0061cf80 = DAT_0061cf80 + 1;
  if (unaff_RBP[1] == 0) {
    unaff_RBP[2] = 0;
    unaff_RBP[3] = 0;
    if (DAT_006202f8 == 0) {
      *unaff_RBP = *unaff_RBP + -1;
      iVar1 = *unaff_RBP;
    }
    else {
      LOCK();
      *unaff_RBP = *unaff_RBP + -1;
      iVar1 = *unaff_RBP;
      UNLOCK();
    }
    if (iVar1 != 0) {
      FUN_0040d680();
    }
  }
  FUN_0040a12b();
  auVar3._0_8_ = unaff_R12 & 0xffffffff;
  auVar3._8_8_ = unaff_retaddr;
  return auVar3;
}


// ---------------------------------------------------------
// Function: FUN_0040845d @ 0040845d
// ---------------------------------------------------------

undefined1  [16] FUN_0040845d(void)

{
  int iVar1;
  undefined8 extraout_RDX;
  int *unaff_RBP;
  ulong unaff_R12;
  undefined1 auVar2 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d650();
  *(undefined8 *)(unaff_RBP + 2) = extraout_RDX;
  DAT_0061cf80 = DAT_0061cf80 + 1;
  if (unaff_RBP[1] == 0) {
    unaff_RBP[2] = 0;
    unaff_RBP[3] = 0;
    if (DAT_006202f8 == 0) {
      *unaff_RBP = *unaff_RBP + -1;
      iVar1 = *unaff_RBP;
    }
    else {
      LOCK();
      *unaff_RBP = *unaff_RBP + -1;
      iVar1 = *unaff_RBP;
      UNLOCK();
    }
    if (iVar1 != 0) {
      FUN_0040d680();
    }
  }
  FUN_0040a12b();
  auVar2._0_8_ = unaff_R12 & 0xffffffff;
  auVar2._8_8_ = unaff_retaddr;
  return auVar2;
}


// ---------------------------------------------------------
// Function: FUN_00408479 @ 00408479
// ---------------------------------------------------------

undefined1  [16] FUN_00408479(void)

{
  ulong unaff_R12;
  undefined1 auVar1 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d680();
  FUN_0040a12b();
  auVar1._0_8_ = unaff_R12 & 0xffffffff;
  auVar1._8_8_ = unaff_retaddr;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_00408495 @ 00408495
// ---------------------------------------------------------

void FUN_00408495(undefined8 param_1,undefined8 param_2)

{
  FUN_004088c1(param_1,param_2,0,0xffffffff);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040849f @ 0040849f
// ---------------------------------------------------------

void FUN_0040849f(char *param_1)

{
  char *pcVar1;
  
  if ((param_1 == (char *)0x0) || (pcVar1 = ": ", *param_1 == '\0')) {
    pcVar1 = "";
    param_1 = "";
  }
  FUN_0040865e(PTR_DAT_0061c0b8,"%s%s%m\n",param_1,pcVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_004084d5 @ 004084d5
// ---------------------------------------------------------

void FUN_004084d5(undefined8 param_1)

{
  undefined4 uVar1;
  int iVar2;
  long in_FS_OFFSET;
  
  uVar1 = *(undefined4 *)(in_FS_OFFSET + -8);
  iVar2 = FUN_004103d8();
  if ((iVar2 < 0) && (*(int *)(in_FS_OFFSET + -8) == 0x14)) {
    *(undefined4 *)(in_FS_OFFSET + -8) = uVar1;
    FUN_004068f2(param_1);
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040850b @ 0040850b
// ---------------------------------------------------------

undefined8 FUN_0040850b(ushort *param_1)

{
  ushort *puVar1;
  int iVar2;
  long lVar3;
  long extraout_RDX;
  long in_FS_OFFSET;
  undefined8 uStack_18;
  
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 != 0) goto LAB_00408550;
  lVar3 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar3 != *(long *)(param_1 + 0x30)) {
    if (DAT_006202f8 == 0) {
      puVar1 = param_1 + 0x2c;
      if (*(int *)puVar1 != 0) goto FUN_0040858b;
      puVar1[0] = 1;
      puVar1[1] = 0;
    }
    else {
      puVar1 = param_1 + 0x2c;
      LOCK();
      if (*(int *)puVar1 == 0) {
        puVar1[0] = 1;
        puVar1[1] = 0;
      }
      UNLOCK();
      if (*(int *)puVar1 != 0) {
FUN_0040858b:
        FUN_0040d650(param_1 + 0x2c);
        lVar3 = extraout_RDX;
      }
    }
    *(long *)(param_1 + 0x30) = lVar3;
  }
  *(int *)(param_1 + 0x2e) = *(int *)(param_1 + 0x2e) + 1;
LAB_00408550:
  *param_1 = *param_1 & 0xfff7;
  thunk_FUN_00410f55(param_1,0,0);
  if (iVar2 == 0) {
    puVar1 = param_1 + 0x2e;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    if (*(int *)puVar1 == 0) {
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      if (DAT_006202f8 == 0) {
        puVar1 = param_1 + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
      }
      else {
        LOCK();
        puVar1 = param_1 + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(param_1 + 0x2c);
      }
    }
  }
  return uStack_18;
}


// ---------------------------------------------------------
// Function: FUN_0040858b @ 0040858b
// ---------------------------------------------------------

undefined8 FUN_0040858b(void)

{
  ushort *puVar1;
  int iVar2;
  undefined8 extraout_RDX;
  ushort *unaff_RBX;
  int unaff_EBP;
  undefined8 unaff_retaddr;
  
  FUN_0040d650(unaff_RBX + 0x2c);
  *(undefined8 *)(unaff_RBX + 0x30) = extraout_RDX;
  *(int *)(unaff_RBX + 0x2e) = *(int *)(unaff_RBX + 0x2e) + 1;
  *unaff_RBX = *unaff_RBX & 0xfff7;
  thunk_FUN_00410f55();
  if (unaff_EBP == 0) {
    puVar1 = unaff_RBX + 0x2e;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    if (*(int *)puVar1 == 0) {
      unaff_RBX[0x30] = 0;
      unaff_RBX[0x31] = 0;
      unaff_RBX[0x32] = 0;
      unaff_RBX[0x33] = 0;
      if (DAT_006202f8 == 0) {
        puVar1 = unaff_RBX + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
      }
      else {
        LOCK();
        puVar1 = unaff_RBX + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(unaff_RBX + 0x2c);
      }
    }
  }
  return unaff_retaddr;
}


// ---------------------------------------------------------
// Function: FUN_004085a4 @ 004085a4
// ---------------------------------------------------------

undefined8 FUN_004085a4(void)

{
  long unaff_RBX;
  undefined8 unaff_retaddr;
  
  FUN_0040d680(unaff_RBX + 0x58);
  return unaff_retaddr;
}


// ---------------------------------------------------------
// Function: FUN_004085bd @ 004085bd
// ---------------------------------------------------------

void FUN_004085bd(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined1 local_b8 [8];
  undefined8 local_b0;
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
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_c8 = &stack0x00000008;
  local_c0 = local_b8;
  local_d0 = 8;
  local_cc = 0x30;
  local_b0 = param_10;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  FUN_00408d5a(PTR_DAT_0061c0c0,param_9,&local_d0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040865e @ 0040865e
// ---------------------------------------------------------

void FUN_0040865e(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 *local_c0;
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
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_c8 = &stack0x00000008;
  local_c0 = local_b8;
  local_d0 = 0x10;
  local_cc = 0x30;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  FUN_00408d5a(param_9,param_10,&local_d0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_004086ed @ 004086ed
// ---------------------------------------------------------

void FUN_004086ed(void)

{
  FUN_0040880d();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00408777 @ 00408777
// ---------------------------------------------------------

void FUN_00408777(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 *local_c0;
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
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_c8 = &stack0x00000008;
  local_c0 = local_b8;
  local_d0 = 0x10;
  local_cc = 0x30;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  FUN_0040880d(param_9,0xffffffffffffffff,param_10,&local_d0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040880d @ 0040880d
// ---------------------------------------------------------

void FUN_0040880d(undefined1 *param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined2 local_70;
  undefined1 local_6e;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined1 *local_60;
  undefined1 *local_58;
  undefined1 *local_50;
  undefined1 *local_48;
  undefined1 *local_40;
  undefined8 local_38;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  
  uVar1 = ~(ulong)param_1;
  if (param_2 < ~(ulong)param_1) {
    uVar1 = param_2;
  }
  local_60 = param_1 + uVar1;
  local_6c = 0xfffffffd;
  local_70 = 0xd0;
  local_6e = 0;
  local_28 = 0;
  local_20 = 1;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_38 = 0;
  local_68 = param_1;
  local_58 = param_1;
  local_50 = param_1;
  local_48 = param_1;
  local_40 = local_60;
  FUN_00408f0e(&local_70,param_3,param_4);
  if (uVar1 != 0) {
    if (local_58 == local_60) {
      local_58 = local_58 + -1;
    }
    *local_58 = 0;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_004088c1 @ 004088c1
// ---------------------------------------------------------

undefined1  [16] FUN_004088c1(undefined8 param_1,char *param_2,ushort *param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  int *extraout_RDX;
  int *extraout_RDX_00;
  int *extraout_RDX_01;
  uint uVar9;
  int *piVar10;
  long in_FS_OFFSET;
  bool bVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_28;
  
  cVar1 = *param_2;
  if (cVar1 == 'r') {
    uVar9 = 0;
LAB_00408947:
    param_2 = param_2 + (param_2[1] == 'b');
    if (param_2[1] == '+') {
      param_2 = param_2 + 1;
      uVar9 = (uVar9 | 1) + 1;
    }
    while( true ) {
      param_2 = param_2 + 1;
      if (*param_2 == '\0') break;
      if (*param_2 == 'x') {
        uVar9 = uVar9 | 0x80;
      }
    }
    if (param_3 != (ushort *)0x0) {
LAB_004088fc:
      if (param_4 < 0) {
        iVar5 = FUN_0040695a(param_1,uVar9,0x1b6);
        *(int *)(param_3 + 2) = iVar5;
        if (iVar5 < 0) goto LAB_00408921;
      }
      else {
        *(int *)(param_3 + 2) = param_4;
        uVar6 = (uVar9 & 3) + 1;
        if ((uVar6 != ((uint)param_1 + 1 & uVar6)) ||
           (((~(uint)param_1 & 0x400 & uVar9) != 0 &&
            (iVar5 = FUN_0041056e(param_4,4,0x400), iVar5 != 0)))) goto LAB_004088e2;
      }
      *param_3 = (ushort)uVar9 & 0x400 | (ushort)(((uVar9 & 3) + 1 ^ 3) << 4) |
                 (ushort)*(undefined4 *)param_3 & 0x2000;
      if (*(int *)(param_3 + 2) != 0x7fffffff) {
        uVar2 = *(undefined4 *)(in_FS_OFFSET + -8);
        iVar5 = FUN_0040b5e9();
        if (iVar5 != 0) {
          *param_3 = *param_3 | 0x100;
        }
        *(undefined4 *)(in_FS_OFFSET + -8) = uVar2;
      }
      if (*(long *)(param_3 + 4) == 0) {
        lVar7 = FUN_0040be49(0x1000);
        *(long *)(param_3 + 4) = lVar7;
        if (lVar7 == 0) {
          param_3[8] = 0;
          param_3[9] = 0;
          param_3[10] = 0;
          param_3[0xb] = 0;
        }
        else {
          *param_3 = *param_3 | 0x4000;
          *(long *)(param_3 + 8) = lVar7 + 0x1000;
        }
      }
      uVar3 = *(undefined8 *)(param_3 + 4);
      *(undefined1 *)(param_3 + 1) = 0;
      param_3[0x24] = 0;
      param_3[0x25] = 0;
      *(undefined8 *)(param_3 + 0x14) = uVar3;
      *(undefined8 *)(param_3 + 0x18) = uVar3;
      *(undefined8 *)(param_3 + 0xc) = uVar3;
      *(undefined8 *)(param_3 + 0x10) = uVar3;
      *(undefined4 *)(param_3 + 0x28) = DAT_0061c090;
      if ((*param_3 & 0x2000) == 0) goto LAB_00408b93;
      piVar8 = &DAT_0061cf90;
      lVar7 = *(long *)(in_FS_OFFSET + 0x10);
      if (lVar7 != DAT_0061cf98) {
        if (DAT_006202f8 == 0) {
          if (DAT_0061cf90 != 0) goto FUN_00408b9e;
          DAT_0061cf90 = 1;
        }
        else {
          LOCK();
          bVar11 = DAT_0061cf90 == 0;
          if (bVar11) {
            DAT_0061cf90 = 1;
          }
          UNLOCK();
          if (!bVar11) {
FUN_00408b9e:
            FUN_0040d650(&DAT_0061cf90);
            piVar8 = extraout_RDX;
          }
        }
        *(long *)(piVar8 + 2) = lVar7;
      }
      piVar10 = &DAT_0061cfa0;
      piVar8[1] = piVar8[1] + 1;
      lVar7 = *(long *)(in_FS_OFFSET + 0x10);
      if (lVar7 != DAT_0061cfa8) {
        if (DAT_006202f8 == 0) {
          if (DAT_0061cfa0 != 0) goto FUN_00408bb9;
          DAT_0061cfa0 = 1;
        }
        else {
          LOCK();
          bVar11 = DAT_0061cfa0 == 0;
          if (bVar11) {
            DAT_0061cfa0 = 1;
          }
          UNLOCK();
          if (!bVar11) {
FUN_00408bb9:
            FUN_0040d650(&DAT_0061cfa0);
            piVar8 = extraout_RDX_00;
          }
        }
        *(long *)(piVar10 + 2) = lVar7;
      }
      iVar5 = piVar10[1];
      puVar4 = param_3;
      *(undefined **)(param_3 + 0x1c) = PTR_DAT_0061c0a0;
      PTR_DAT_0061c0a0 = (undefined *)puVar4;
      if (iVar5 == 0) {
        piVar10[2] = 0;
        piVar10[3] = 0;
        if (DAT_006202f8 == 0) {
          *piVar10 = *piVar10 + -1;
          iVar5 = *piVar10;
        }
        else {
          LOCK();
          *piVar10 = *piVar10 + -1;
          iVar5 = *piVar10;
          UNLOCK();
        }
        if (iVar5 != 0) {
          FUN_0040d680(piVar10);
          piVar8 = extraout_RDX_01;
        }
      }
      iVar5 = piVar8[1];
      piVar8[1] = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        piVar8[2] = 0;
        piVar8[3] = 0;
        if (DAT_006202f8 == 0) {
          *piVar8 = *piVar8 + -1;
          iVar5 = *piVar8;
        }
        else {
          LOCK();
          *piVar8 = *piVar8 + -1;
          iVar5 = *piVar8;
          UNLOCK();
        }
        if (iVar5 != 0) {
          FUN_0040d680(piVar8);
        }
      }
      goto LAB_00408b93;
    }
    param_3 = (ushort *)FUN_0040be49(0x68);
    if (param_3 != (ushort *)0x0) {
      *param_3 = 0x2000;
      param_3[4] = 0;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
      param_3[0x2c] = 0;
      param_3[0x2d] = 0;
      param_3[0x2e] = 0;
      param_3[0x2f] = 0;
      param_3[0x30] = 0;
      param_3[0x31] = 0;
      param_3[0x32] = 0;
      param_3[0x33] = 0;
      goto LAB_004088fc;
    }
  }
  else {
    if (cVar1 == 'w') {
      uVar9 = 0x241;
      goto LAB_00408947;
    }
    if (cVar1 == 'a') {
      uVar9 = 0x441;
      goto LAB_00408947;
    }
LAB_004088e2:
    *(undefined4 *)(in_FS_OFFSET + -8) = 0x16;
    if (param_3 != (ushort *)0x0) {
LAB_00408921:
      if ((*param_3 & 0x2000) != 0) {
        FUN_0040bc28(param_3);
      }
    }
  }
  param_3 = (ushort *)0x0;
LAB_00408b93:
  auVar12._8_8_ = uStack_28;
  auVar12._0_8_ = param_3;
  return auVar12;
}


// ---------------------------------------------------------
// Function: FUN_00408b9e @ 00408b9e
// ---------------------------------------------------------

undefined1  [16]
FUN_00408b9e(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int *extraout_RDX;
  int *extraout_RDX_00;
  int *extraout_RDX_01;
  undefined *unaff_RBX;
  int *piVar4;
  long lVar5;
  long in_FS_OFFSET;
  bool bVar6;
  undefined1 auVar7 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d650(auVar7._8_8_);
  *(undefined8 *)(extraout_RDX + 2) = param_5;
  piVar4 = &DAT_0061cfa0;
  extraout_RDX[1] = extraout_RDX[1] + 1;
  lVar5 = *(long *)(in_FS_OFFSET + 0x10);
  piVar3 = extraout_RDX;
  if (lVar5 == DAT_0061cfa8) goto LAB_00408b31;
  if (DAT_006202f8 == 0) {
    if (DAT_0061cfa0 != 0) goto FUN_00408bb9;
    DAT_0061cfa0 = 1;
  }
  else {
    LOCK();
    bVar6 = DAT_0061cfa0 == 0;
    if (bVar6) {
      DAT_0061cfa0 = 1;
    }
    UNLOCK();
    if (!bVar6) {
FUN_00408bb9:
      FUN_0040d650(&DAT_0061cfa0);
      piVar3 = extraout_RDX_00;
    }
  }
  *(long *)(piVar4 + 2) = lVar5;
LAB_00408b31:
  iVar1 = piVar4[1];
  puVar2 = unaff_RBX;
  *(undefined **)(unaff_RBX + 0x38) = PTR_DAT_0061c0a0;
  PTR_DAT_0061c0a0 = puVar2;
  if (iVar1 == 0) {
    piVar4[2] = 0;
    piVar4[3] = 0;
    if (DAT_006202f8 == 0) {
      *piVar4 = *piVar4 + -1;
      iVar1 = *piVar4;
    }
    else {
      LOCK();
      *piVar4 = *piVar4 + -1;
      iVar1 = *piVar4;
      UNLOCK();
    }
    if (iVar1 != 0) {
      FUN_0040d680(piVar4);
      piVar3 = extraout_RDX_01;
    }
  }
  iVar1 = piVar3[1];
  piVar3[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    piVar3[2] = 0;
    piVar3[3] = 0;
    if (DAT_006202f8 == 0) {
      *piVar3 = *piVar3 + -1;
      iVar1 = *piVar3;
    }
    else {
      LOCK();
      *piVar3 = *piVar3 + -1;
      iVar1 = *piVar3;
      UNLOCK();
    }
    if (iVar1 != 0) {
      FUN_0040d680(piVar3);
    }
  }
  auVar7._8_8_ = unaff_retaddr;
  auVar7._0_8_ = unaff_RBX;
  return auVar7;
}


// ---------------------------------------------------------
// Function: FUN_00408bb9 @ 00408bb9
// ---------------------------------------------------------

undefined1  [16] FUN_00408bb9(void)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int *extraout_RDX;
  int *extraout_RDX_00;
  undefined *unaff_RBX;
  int *in_R8;
  undefined8 in_R9;
  undefined1 auVar4 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d650(in_R8);
  *(undefined8 *)(in_R8 + 2) = in_R9;
  iVar1 = in_R8[1];
  puVar2 = unaff_RBX;
  *(undefined **)(unaff_RBX + 0x38) = PTR_DAT_0061c0a0;
  PTR_DAT_0061c0a0 = puVar2;
  piVar3 = extraout_RDX;
  if (iVar1 == 0) {
    in_R8[2] = 0;
    in_R8[3] = 0;
    if (DAT_006202f8 == 0) {
      *in_R8 = *in_R8 + -1;
      iVar1 = *in_R8;
    }
    else {
      LOCK();
      *in_R8 = *in_R8 + -1;
      iVar1 = *in_R8;
      UNLOCK();
    }
    if (iVar1 != 0) {
      FUN_0040d680(in_R8);
      piVar3 = extraout_RDX_00;
    }
  }
  iVar1 = piVar3[1];
  piVar3[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    piVar3[2] = 0;
    piVar3[3] = 0;
    if (DAT_006202f8 == 0) {
      *piVar3 = *piVar3 + -1;
      iVar1 = *piVar3;
    }
    else {
      LOCK();
      *piVar3 = *piVar3 + -1;
      iVar1 = *piVar3;
      UNLOCK();
    }
    if (iVar1 != 0) {
      FUN_0040d680(piVar3);
    }
  }
  auVar4._8_8_ = unaff_retaddr;
  auVar4._0_8_ = unaff_RBX;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_00408bd4 @ 00408bd4
// ---------------------------------------------------------

undefined1  [16] FUN_00408bd4(void)

{
  int iVar1;
  int *extraout_RDX;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined1 auVar2 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d680(in_R8);
  iVar1 = extraout_RDX[1];
  extraout_RDX[1] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    extraout_RDX[2] = 0;
    extraout_RDX[3] = 0;
    if (DAT_006202f8 == 0) {
      *extraout_RDX = *extraout_RDX + -1;
      iVar1 = *extraout_RDX;
    }
    else {
      LOCK();
      *extraout_RDX = *extraout_RDX + -1;
      iVar1 = *extraout_RDX;
      UNLOCK();
    }
    if (iVar1 != 0) {
      FUN_0040d680(extraout_RDX);
    }
  }
  auVar2._8_8_ = unaff_retaddr;
  auVar2._0_8_ = unaff_RBX;
  return auVar2;
}


// ---------------------------------------------------------
// Function: FUN_00408bef @ 00408bef
// ---------------------------------------------------------

undefined1  [16] FUN_00408bef(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d680(param_3);
  auVar1._8_8_ = unaff_retaddr;
  auVar1._0_8_ = param_2;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_00408c07 @ 00408c07
// ---------------------------------------------------------

void FUN_00408c07(void)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x10);
  DAT_0061cfa0 = 0;
  DAT_0061cfa4 = 0;
  DAT_0061cfa8 = 0;
  DAT_0061cf90 = 0;
  DAT_0061cf94 = 0;
  DAT_0061cf98 = 0;
  for (puVar4 = (undefined2 *)PTR_DAT_0061c0a0; pbVar5 = PTR_DAT_0061c0a0,
      puVar4 != (undefined2 *)0x0; puVar4 = *(undefined2 **)(puVar4 + 0x1c)) {
    if (lVar1 != *(long *)(puVar4 + 0x30)) {
      if (DAT_006202f8 == 0) {
        iVar3 = *(int *)(puVar4 + 0x2c);
        if (iVar3 == 0) {
          *(int *)(puVar4 + 0x2c) = 1;
          iVar3 = 0;
        }
      }
      else {
        LOCK();
        iVar3 = *(int *)(puVar4 + 0x2c);
        if (iVar3 == 0) {
          *(int *)(puVar4 + 0x2c) = 1;
          iVar3 = 0;
        }
        UNLOCK();
      }
      if (iVar3 != 0) {
        uVar2 = *(undefined8 *)(puVar4 + 4);
        *puVar4 = 0x30;
        *(undefined8 *)(puVar4 + 0x14) = uVar2;
        *(undefined8 *)(puVar4 + 0x18) = uVar2;
        *(undefined8 *)(puVar4 + 0xc) = uVar2;
        *(undefined8 *)(puVar4 + 0x10) = uVar2;
      }
    }
    *(undefined4 *)(puVar4 + 0x28) = 1;
    *(undefined4 *)(puVar4 + 0x2c) = 0;
    *(undefined4 *)(puVar4 + 0x2e) = 0;
    *(undefined8 *)(puVar4 + 0x30) = 0;
  }
  for (; pbVar5 != (byte *)0x0; pbVar5 = *(byte **)(pbVar5 + 0x38)) {
    if ((*pbVar5 & 0x40) != 0) {
      FUN_00408d36(pbVar5);
    }
    if ((*(int *)(pbVar5 + 4) == -2) && (*(code **)(pbVar5 + 0x88) != (code *)0x0)) {
      (**(code **)(pbVar5 + 0x88))(*(undefined8 *)(pbVar5 + 0x68));
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00408cf4 @ 00408cf4
// ---------------------------------------------------------

undefined8 FUN_00408cf4(void)

{
  undefined4 uVar1;
  int iVar2;
  long in_FS_OFFSET;
  undefined8 uStack_18;
  
  uVar1 = *(undefined4 *)(in_FS_OFFSET + -8);
  iVar2 = FUN_0040b5e9(0);
  if (iVar2 == 0) {
    DAT_0061c0e0._0_2_ = (ushort)DAT_0061c0e0 ^ 0x100;
  }
  iVar2 = FUN_0040b5e9(1);
  if (iVar2 == 0) {
    DAT_0061c148._0_2_ = (ushort)DAT_0061c148 ^ 0x100;
  }
  *(undefined4 *)(in_FS_OFFSET + -8) = uVar1;
  return uStack_18;
}


// ---------------------------------------------------------
// Function: FUN_00408d36 @ 00408d36
// ---------------------------------------------------------

long FUN_00408d36(long param_1)

{
  if (*(long *)(param_1 + 0x18) != *(long *)(param_1 + 8)) {
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 8);
    FUN_00411126();
  }
  return *(long *)(param_1 + 0x18) - *(long *)(param_1 + 8);
}


// ---------------------------------------------------------
// Function: FUN_00408d5a @ 00408d5a
// ---------------------------------------------------------

ulong FUN_00408d5a(undefined4 *param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong extraout_RDX;
  long lVar6;
  long in_FS_OFFSET;
  bool bVar7;
  
  iVar2 = param_1[0x14];
  if (iVar2 != 0) goto LAB_00408da4;
  lVar6 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar6 != *(long *)(param_1 + 0x18)) {
    if (DAT_006202f8 == 0) {
      if (param_1[0x16] != 0) goto FUN_00408e0f;
      param_1[0x16] = 1;
    }
    else {
      LOCK();
      bVar7 = param_1[0x16] == 0;
      if (bVar7) {
        param_1[0x16] = 1;
      }
      UNLOCK();
      if (!bVar7) {
FUN_00408e0f:
        FUN_0040d650(param_1 + 0x16);
      }
    }
    *(long *)(param_1 + 0x18) = lVar6;
  }
  param_1[0x17] = param_1[0x17] + 1;
LAB_00408da4:
  if ((((ushort)*param_1 & 0xc0) == 0xc0) || (iVar4 = FUN_004113d9(param_1,0x80), iVar4 == 0)) {
    uVar3 = FUN_00408f0e(param_1,param_2);
    uVar5 = (ulong)uVar3;
  }
  else {
    uVar5 = 0xffffffff;
  }
  if (iVar2 == 0) {
    piVar1 = param_1 + 0x17;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined8 *)(param_1 + 0x18) = 0;
      if (DAT_006202f8 == 0) {
        piVar1 = param_1 + 0x16;
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
      }
      else {
        LOCK();
        piVar1 = param_1 + 0x16;
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(param_1 + 0x16);
        uVar5 = extraout_RDX;
      }
    }
  }
  return uVar5 & 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00408e0f @ 00408e0f
// ---------------------------------------------------------

ulong FUN_00408e0f(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong extraout_RDX;
  undefined4 *unaff_RBX;
  int unaff_EBP;
  undefined8 in_R8;
  
  FUN_0040d650(unaff_RBX + 0x16);
  *(undefined8 *)(unaff_RBX + 0x18) = in_R8;
  unaff_RBX[0x17] = unaff_RBX[0x17] + 1;
  if ((((ushort)*unaff_RBX & 0xc0) == 0xc0) || (iVar3 = FUN_004113d9(), iVar3 == 0)) {
    uVar2 = FUN_00408f0e();
    uVar4 = (ulong)uVar2;
  }
  else {
    uVar4 = 0xffffffff;
  }
  if (unaff_EBP == 0) {
    piVar1 = unaff_RBX + 0x17;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined8 *)(unaff_RBX + 0x18) = 0;
      if (DAT_006202f8 == 0) {
        piVar1 = unaff_RBX + 0x16;
        *piVar1 = *piVar1 + -1;
        iVar3 = *piVar1;
      }
      else {
        LOCK();
        piVar1 = unaff_RBX + 0x16;
        *piVar1 = *piVar1 + -1;
        iVar3 = *piVar1;
        UNLOCK();
      }
      if (iVar3 != 0) {
        FUN_0040d680(unaff_RBX + 0x16);
        uVar4 = extraout_RDX;
      }
    }
  }
  return uVar4 & 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00408e2b @ 00408e2b
// ---------------------------------------------------------

undefined4 FUN_00408e2b(void)

{
  undefined4 extraout_EDX;
  long unaff_RBX;
  
  FUN_0040d680(unaff_RBX + 0x58);
  return extraout_EDX;
}


// ---------------------------------------------------------
// Function: FUN_00408e44 @ 00408e44
// ---------------------------------------------------------

long FUN_00408e44(undefined8 param_1,undefined1 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined1 local_29 [9];
  
  local_29[0] = param_2;
  for (lVar2 = param_3; lVar2 != 0; lVar2 = lVar2 + -1) {
    lVar1 = FUN_00411286(local_29,1,param_1);
    if (lVar1 != 1) break;
  }
  return param_3 - lVar2;
}


// ---------------------------------------------------------
// Function: FUN_00408e91 @ 00408e91
// ---------------------------------------------------------

long FUN_00408e91(undefined8 param_1,uint param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if ((param_2 & 0x80) != 0) {
    iVar1 = FUN_0040abd0(param_4);
    lVar3 = (long)iVar1;
    lVar4 = param_3 - lVar3;
    param_3 = lVar3;
    if (0 < lVar4) {
      lVar2 = FUN_00408e44(param_1,param_2 & 0x7f,lVar4);
      if (lVar4 != lVar2) {
        return lVar2;
      }
      goto LAB_00408ee6;
    }
  }
  lVar2 = 0;
  lVar3 = param_3;
LAB_00408ee6:
  lVar4 = 0;
  if (0 < lVar3) {
    lVar4 = FUN_00411286(param_4,lVar3,param_1);
  }
  return lVar2 + lVar4;
}


// ---------------------------------------------------------
// Function: FUN_00408f0e @ 00408f0e
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

int FUN_00408f0e(undefined8 param_1,char *param_2,undefined8 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  byte *pbVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  char cVar15;
  uint uVar16;
  char *pcVar17;
  byte bVar18;
  undefined1 *puVar19;
  long in_FS_OFFSET;
  bool bVar20;
  undefined1 *local_228;
  long local_1f0;
  undefined4 local_1e8 [2];
  long *local_1e0 [5];
  char local_1b8 [127];
  undefined1 uStack_139;
  char *local_138;
  uint local_130;
  int local_12c;
  uint local_128;
  uint local_124;
  char local_120;
  int local_11c;
  int local_118;
  uint local_114;
  undefined4 uStack_110;
  long alStack_d8 [21];
  
  iVar2 = FUN_004095db(&local_138);
  if (iVar2 < 0) {
    lVar4 = FUN_0040abd0(local_138);
    if (lVar4 != 0) {
      FUN_00411286(local_138,lVar4,param_1);
    }
    return -1;
  }
  iVar2 = 0;
  FUN_00409665(&local_138,param_3);
  pcVar17 = param_2;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          for (; (*pcVar17 != '\0' && (*pcVar17 != '%')); pcVar17 = pcVar17 + 1) {
          }
          if (pcVar17 != param_2) {
            iVar3 = 0;
            lVar4 = (long)pcVar17 - (long)param_2;
            if (0 < lVar4) {
              iVar3 = FUN_00411286(param_2,lVar4,param_1);
            }
            if (lVar4 != iVar3) {
              return -1;
            }
            iVar2 = iVar2 + iVar3;
          }
          if (*pcVar17 == '\0') {
            return iVar2;
          }
          param_2 = pcVar17 + 1;
          if (pcVar17[1] != '%') break;
          pcVar17 = pcVar17 + 2;
        }
        local_1f0 = 0;
        local_138 = param_2;
        FUN_0040987a(&local_138);
        FUN_004096aa(&local_138);
        iVar3 = local_118;
        uVar12 = (ulong)uStack_110._2_1_;
        plVar5 = alStack_d8 + 2;
        if (0 < local_11c) {
          plVar5 = alStack_d8 + uVar12 * 2;
        }
        for (lVar4 = 0; (int)lVar4 < iVar3; lVar4 = lVar4 + 1) {
          local_1e0[lVar4] = plVar5;
          plVar5 = plVar5 + 2;
        }
        if (local_114 != 0) break;
        FUN_004114e6(*local_1e0[0],local_124 & 0xf00,(long)iVar2);
        param_2 = local_138;
        pcVar17 = local_138;
      }
      if (7 < local_114) break;
      bVar1 = (&DAT_0041680c)[(int)(local_114 - 1)];
      uVar16 = (uint)bVar1;
      bVar18 = 0x57;
      if (bVar1 == 10) {
        bVar18 = (-((local_124 & 0x20) == 0) & 0x2bU) + 0x2c;
        if ((local_124 & 0x40) != 0) {
          bVar18 = bVar18 | 0x80;
        }
      }
      if (local_114 < 6) {
        if (local_114 == 3) {
          uVar14 = 0xb;
          bVar18 = 0x37;
        }
        else {
          uVar14 = (uint)(local_114 != 1) * 5 + 6;
        }
      }
      else {
        uVar16 = -(uint)bVar1;
        uVar14 = 0xb;
      }
      cVar15 = ' ';
      if ((int)local_130 < 0) {
        cVar15 = local_120;
      }
      uVar13 = 0x400;
      if (local_114 != 1) {
        uVar13 = (&uStack_110)[uVar12] & 0xf00;
      }
      uVar6 = FUN_00411488(uVar13,local_1e0[0],uVar16);
      pcVar17 = (char *)FUN_00411514(&uStack_139,uVar6,uVar16,bVar18);
      if (5 < local_114) {
        if (*pcVar17 == '-') {
          local_124 = local_124 | 2;
          pcVar17 = pcVar17 + 1;
          uVar14 = 2;
        }
        else if ((local_124 & 2) == 0) {
          if ((local_124 & 1) != 0) {
            uVar14 = 4;
          }
        }
        else {
          uVar14 = 0;
        }
      }
      puVar9 = &uStack_139 + -(long)pcVar17;
      uVar16 = local_130;
      if ((int)local_130 < 0) {
        uVar16 = 1;
      }
      if ((local_124 & 0x10) != 0) {
        if (local_114 < 3) {
          uVar14 = 6;
        }
        else if (local_114 == 3) {
          uVar14 = 9;
        }
        else if (((local_114 == 4) && ((undefined1 *)(long)(int)uVar16 <= puVar9)) &&
                (uVar16 = (int)puVar9 + 1, *pcVar17 == '0')) {
          uVar16 = 1;
        }
      }
      puVar19 = puVar9;
      if (*pcVar17 == '0') {
        if (5 < uVar14) {
          uVar14 = 0xb;
        }
        if (local_114 == 1) {
          pcVar17 = "(nil)";
          uVar16 = 0;
          puVar19 = (undefined1 *)0x5;
        }
        else {
          puVar19 = (undefined1 *)0x0;
          if (uVar16 != 0) {
            puVar19 = puVar9;
          }
        }
      }
      iVar3 = uVar16 - (int)puVar19;
      if ((undefined1 *)(long)(int)uVar16 <= puVar19) {
        iVar3 = 0;
      }
LAB_0040943a:
      local_228 = puVar19 + iVar3;
      if (uVar14 != 0xb) {
        local_228 = local_228 + (ulong)(5 < uVar14) + 1;
      }
      iVar11 = 0;
      if (local_228 < (undefined1 *)(long)local_12c) {
        iVar11 = local_12c - (int)local_228;
      }
      lVar4 = (long)iVar11;
      if (cVar15 == '0') {
        iVar3 = iVar3 + iVar11;
        lVar4 = 0;
      }
      if ((local_124 & 8) == 0) {
        lVar8 = FUN_00408e44(param_1,0x20,lVar4);
        if (lVar4 != lVar8) {
          return -1;
        }
        lVar4 = 0;
      }
      FUN_0040a67a(uVar14 + 0x416800,param_1);
      lVar8 = FUN_00408e44(param_1,0x30,(long)iVar3);
      if (iVar3 != lVar8) {
        return -1;
      }
      if (local_1f0 == 0) {
        if ((puVar19 != (undefined1 *)0x0) &&
           (puVar9 = (undefined1 *)FUN_00411286(pcVar17,puVar19,param_1), puVar19 != puVar9)) {
          return -1;
        }
      }
      else {
        local_1e8[0] = 0;
        for (; puVar19 != (undefined1 *)0x0; puVar19 = puVar19 + -lVar8) {
          puVar9 = (undefined1 *)0x80;
          if (puVar19 < (undefined1 *)0x81) {
            puVar9 = puVar19;
          }
          lVar8 = FUN_00410acb(local_1b8,&local_1f0,puVar9,local_1e8);
          if ((lVar8 != 0) && (lVar10 = FUN_00411286(local_1b8,lVar8,param_1), lVar8 != lVar10)) {
            return -1;
          }
        }
      }
      lVar8 = FUN_00408e44(param_1,0x20,lVar4);
      if (lVar4 != lVar8) {
        return -1;
      }
      iVar2 = iVar2 + (int)local_228 + iVar11;
      param_2 = local_138;
      pcVar17 = local_138;
    }
    if (0xf < local_114) {
      if (local_114 < 0x12) {
        local_1e8[0] = 0;
        if (local_114 == 0x11) {
          local_1f0 = *local_1e0[0];
          if (local_1f0 == 0) {
LAB_0040936c:
            pcVar17 = "(null)";
            cVar15 = ' ';
            uVar14 = 0xb;
            puVar19 = (undefined1 *)(ulong)(~-(uint)(local_130 < 6) & 6);
            iVar3 = 0;
            goto LAB_0040943a;
          }
          lVar4 = (long)(int)local_130;
          if ((int)local_130 < 0) {
            lVar4 = -1;
          }
          puVar19 = (undefined1 *)FUN_00410acb(&local_1f0,&local_1f0,lVar4);
          if (puVar19 == (undefined1 *)0xffffffffffffffff) {
            return -1;
          }
          pcVar17 = (char *)0x0;
        }
        else {
          puVar19 = (undefined1 *)FUN_00410a85(local_1b8,(int)*local_1e0[0],local_1e8);
          if (puVar19 == (undefined1 *)0xffffffffffffffff) {
            return -1;
          }
          local_1b8[(long)puVar19] = '\0';
          pcVar17 = local_1b8;
        }
      }
      else {
        if (local_114 < 0x14) {
          if (local_114 != 0x13) {
            pcVar17 = local_1b8;
            local_1b8[1] = 0;
            cVar15 = ' ';
            uVar14 = 0xb;
            puVar19 = (undefined1 *)0x1;
            local_1b8[0] = (char)(int)*local_1e0[0];
            iVar3 = 0;
            goto LAB_0040943a;
          }
          pcVar17 = (char *)*local_1e0[0];
          if (pcVar17 == (char *)0x0) goto LAB_0040936c;
        }
        else {
          if (local_114 != 0x14) {
            pbVar7 = PTR_DAT_0061c218;
            while (*pbVar7 != local_128) {
              pbVar7 = pbVar7 + 1;
              if (pbVar7 == PTR_DAT_0061c218 + 10) {
                return -1;
              }
            }
            lVar4 = (*(code *)(&DAT_0061fbc0)[(int)pbVar7 - (int)PTR_DAT_0061c218])
                              (param_1,&local_130,local_1e0);
            bVar20 = (int)lVar4 < 0;
            goto LAB_00409420;
          }
          pcVar17 = (char *)FUN_0040b578(*(undefined4 *)(in_FS_OFFSET + -8),local_1b8,0x80);
        }
        lVar4 = (long)(int)local_130;
        if ((int)local_130 < 0) {
          lVar4 = -1;
        }
        puVar19 = (undefined1 *)FUN_0040b0c1(pcVar17,lVar4);
      }
      cVar15 = ' ';
      uVar14 = 0xb;
      iVar3 = 0;
      goto LAB_0040943a;
    }
    lVar4 = FUN_004115cb(param_1,&local_130,FUN_00408e91);
    bVar20 = lVar4 < 0;
LAB_00409420:
    if (bVar20) {
      return -1;
    }
    iVar2 = iVar2 + (int)lVar4;
    param_2 = local_138;
    pcVar17 = local_138;
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_004095db @ 004095db
// ---------------------------------------------------------

undefined8 FUN_004095db(long *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  int *piVar5;
  
  piVar5 = (int *)((long)param_1 + 0x2c);
  FUN_0040a860(param_1,0,0x100);
  *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) + -1;
  *param_1 = (long)param_2;
  lVar3 = 0;
  do {
    *(undefined4 *)((long)piVar5 + lVar3) = 8;
    lVar3 = lVar3 + 4;
    pcVar4 = param_2;
  } while (lVar3 != 0x24);
  while (*pcVar4 != '\0') {
    if ((*pcVar4 == '%') && (pcVar1 = pcVar4 + 1, pcVar4 = pcVar4 + 1, *pcVar1 != '%')) {
      *param_1 = (long)pcVar4;
      iVar2 = FUN_0040987a(param_1);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      pcVar4 = (char *)*param_1;
    }
    else {
      pcVar4 = pcVar4 + 1;
    }
  }
  iVar2 = *(int *)((long)param_1 + 0x1c);
  *param_1 = (long)param_2;
  while( true ) {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return 0;
    }
    if (*piVar5 == 8) break;
    piVar5 = piVar5 + 1;
  }
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00409665 @ 00409665
// ---------------------------------------------------------

undefined8 FUN_00409665(long param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined8 uStack_18;
  
  puVar3 = (undefined4 *)(param_1 + 0x50);
  for (lVar2 = 6; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (0 < iVar1) {
    *(int *)(param_1 + 0x20) = iVar1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_004096aa(param_1);
    *(int *)(param_1 + 0x1c) = iVar1;
  }
  return uStack_18;
}


// ---------------------------------------------------------
// Function: FUN_004096aa @ 004096aa
// ---------------------------------------------------------

void FUN_004096aa(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  unkbyte10 *pVar4;
  undefined4 *puVar5;
  unkbyte10 *pVar6;
  undefined8 *puVar7;
  long lVar8;
  
  pVar4 = (unkbyte10 *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x1c) == 0) {
    if (*(int *)(param_1 + 0xc) == -0x80000000) {
      uVar1 = *(uint *)(param_1 + 0x50);
      if (uVar1 < 0x30) {
        puVar5 = (undefined4 *)((ulong)uVar1 + *(long *)(param_1 + 0x60));
        *(uint *)(param_1 + 0x50) = uVar1 + 8;
      }
      else {
        puVar5 = *(undefined4 **)(param_1 + 0x58);
        *(undefined4 **)(param_1 + 0x58) = puVar5 + 2;
      }
      uVar2 = *puVar5;
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      *(undefined4 *)(param_1 + 0xc) = uVar2;
    }
    if (*(int *)(param_1 + 8) == -0x80000000) {
      uVar1 = *(uint *)(param_1 + 0x50);
      if (uVar1 < 0x30) {
        puVar5 = (undefined4 *)((ulong)uVar1 + *(long *)(param_1 + 0x60));
        *(uint *)(param_1 + 0x50) = uVar1 + 8;
      }
      else {
        puVar5 = *(undefined4 **)(param_1 + 0x58);
        *(undefined4 **)(param_1 + 0x58) = puVar5 + 2;
      }
      uVar2 = *puVar5;
      *(undefined4 *)(param_1 + 0x70) = uVar2;
      *(undefined4 *)(param_1 + 8) = uVar2;
    }
    for (lVar8 = 0; (int)lVar8 < *(int *)(param_1 + 0x20); lVar8 = lVar8 + 1) {
      iVar3 = *(int *)(param_1 + 0x2c + lVar8 * 4);
      if (iVar3 != 8) {
        if (8 < iVar3) {
          if (iVar3 != 0x400) {
            if (iVar3 < 0x401) {
              if ((iVar3 == 0x100) || (iVar3 == 0x200)) goto LAB_0040979f;
            }
            else if ((iVar3 != 0x800) && (iVar3 == 0x807)) {
              pVar6 = (unkbyte10 *)(*(long *)(param_1 + 0x58) + 0xfU & 0xfffffffffffffff0);
              *(unkbyte10 **)(param_1 + 0x58) = pVar6 + 1;
              *pVar4 = *pVar6;
              goto LAB_0040981e;
            }
          }
          goto LAB_004097f6;
        }
        if (iVar3 == 2) {
LAB_0040979f:
          uVar1 = *(uint *)(param_1 + 0x50);
          if (uVar1 < 0x30) {
            puVar5 = (undefined4 *)((ulong)uVar1 + *(long *)(param_1 + 0x60));
            *(uint *)(param_1 + 0x50) = uVar1 + 8;
          }
          else {
            puVar5 = *(undefined4 **)(param_1 + 0x58);
            *(undefined4 **)(param_1 + 0x58) = puVar5 + 2;
          }
          *(undefined4 *)pVar4 = *puVar5;
        }
        else {
          if (iVar3 < 3) {
            if (-1 < iVar3) goto LAB_0040979f;
          }
          else if (iVar3 == 7) {
            uVar1 = *(uint *)(param_1 + 0x54);
            if (uVar1 < 0xb0) {
              puVar7 = (undefined8 *)((ulong)uVar1 + *(long *)(param_1 + 0x60));
              *(uint *)(param_1 + 0x54) = uVar1 + 0x10;
            }
            else {
              puVar7 = *(undefined8 **)(param_1 + 0x58);
              *(undefined8 **)(param_1 + 0x58) = puVar7 + 1;
            }
            *(undefined8 *)pVar4 = *puVar7;
            goto LAB_0040981e;
          }
LAB_004097f6:
          uVar1 = *(uint *)(param_1 + 0x50);
          if (uVar1 < 0x30) {
            puVar7 = (undefined8 *)((ulong)uVar1 + *(long *)(param_1 + 0x60));
            *(uint *)(param_1 + 0x50) = uVar1 + 8;
          }
          else {
            puVar7 = *(undefined8 **)(param_1 + 0x58);
            *(undefined8 **)(param_1 + 0x58) = puVar7 + 1;
          }
          *(undefined8 *)pVar4 = *puVar7;
        }
LAB_0040981e:
        pVar4 = pVar4 + 1;
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0xc) == -0x80000000) {
      *(undefined4 *)(param_1 + 0xc) =
           *(undefined4 *)(param_1 + 0x60 + (ulong)*(byte *)(param_1 + 0x28) * 0x10);
    }
    if (*(int *)(param_1 + 8) == -0x80000000) {
      *(undefined4 *)(param_1 + 8) =
           *(undefined4 *)(param_1 + 0x60 + (ulong)*(byte *)(param_1 + 0x29) * 0x10);
    }
  }
  if (*(int *)(param_1 + 0xc) < 0) {
    *(undefined4 *)(param_1 + 0x18) = 0x20;
    *(int *)(param_1 + 0xc) = -*(int *)(param_1 + 0xc);
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffe | 8;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040987a @ 0040987a
// ---------------------------------------------------------

int FUN_0040987a(long *param_1)

{
  byte bVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  short *psVar7;
  short *psVar9;
  char cVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  char *pcVar16;
  ulong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint local_70 [10];
  char local_48 [40];
  short *psVar8;
  
  uVar20 = *(uint *)((long)param_1 + 0x1c);
  local_70[0] = 0;
  local_70[1] = 0;
  local_70[3] = 8;
  local_70[4] = 8;
  uVar18 = *(uint *)((long)param_1 + 0x14) & 0x80;
  pbVar13 = (byte *)*param_1;
  if (uVar18 != 0) {
    lVar5 = 0;
    do {
      uVar19 = *(uint *)(pbVar13 + lVar5 * 4 + -4);
      cVar10 = (char)uVar19;
      local_48[lVar5] = cVar10;
      if (*(uint *)(pbVar13 + lVar5 * 4 + -4) != (uVar19 & 0xff)) {
        return -1;
      }
    } while ((cVar10 != '\0') && (lVar5 = lVar5 + 1, lVar5 != 0x20));
    pbVar13 = (byte *)(local_48 + 1);
    local_48[0x1f] = 0;
  }
  iVar14 = 0;
  uVar19 = 0;
LAB_00409904:
  pbVar12 = pbVar13;
  if (*pbVar13 == 0x2a) {
    pbVar12 = pbVar13 + 1;
    local_70[(long)-iVar14 + 3] = 0;
  }
  uVar4 = 0;
  while (bVar1 = *pbVar12, (PTR_DAT_0061c080[(ulong)bVar1 * 2] & 8) != 0) {
    if (((int)uVar4 < 0xccccccc) || ((uVar4 == 0xccccccc && (bVar1 < 0x38)))) {
      uVar4 = uVar4 * 10 + -0x30 + (uint)bVar1;
    }
    else {
      uVar4 = 0x7fffffff;
    }
    pbVar12 = pbVar12 + 1;
  }
  if (pbVar13[-1] == 0x25) {
    if ((bVar1 == 0x24) && (0 < (int)uVar4)) {
      pbVar13 = pbVar12 + 1;
      if (uVar20 == 0) {
        return -1;
      }
      local_70[2] = uVar4;
      uVar11 = uVar20;
      if ((int)uVar20 < (int)uVar4) {
        uVar11 = uVar4;
      }
LAB_004099c1:
      do {
        uVar20 = uVar11;
        uVar4 = 1;
        pbVar12 = &DAT_004168b8;
        while (pbVar15 = pbVar12 + 1, *pbVar13 != *pbVar12) {
          uVar4 = uVar4 * 2;
          pbVar12 = pbVar15;
          if (*pbVar15 == 0) {
            uVar18 = uVar18 & ~((int)uVar18 >> 1 & 5U);
            if (pbVar13[-1] != 0x25) goto LAB_00409904;
            uVar4 = 0;
            pbVar12 = pbVar13;
            pbVar13 = pbVar15;
            goto LAB_004099ed;
          }
        }
        pbVar13 = pbVar13 + 1;
        uVar18 = uVar18 | uVar4;
        uVar11 = uVar20;
      } while( true );
    }
    if ((int)uVar20 < 1) {
      uVar20 = 0;
      uVar11 = uVar20;
      if ((pbVar12 <= pbVar13) || (uVar11 = 0, *pbVar13 == 0x30)) goto LAB_004099c1;
    }
    else if (bVar1 != 0x6d) {
      return -1;
    }
  }
LAB_004099ed:
  pbVar15 = pbVar12;
  if (*pbVar13 == 0x2a) {
    if (uVar20 == 0) {
      pbVar15 = pbVar13 + 1;
      if (pbVar12 != pbVar15) {
        return -1;
      }
    }
    else {
      pbVar15 = pbVar12 + 1;
      if (*pbVar12 != 0x24) {
        return -1;
      }
      if ((int)uVar4 < 1) {
        return -1;
      }
      local_70[-iVar14] = uVar4;
    }
    uVar4 = 0x80000000;
  }
  if (iVar14 != 0) goto LAB_00409a49;
  uVar19 = uVar4;
  if (*pbVar15 == 0x2e) {
    pbVar13 = pbVar15 + 1;
    iVar14 = -1;
    goto LAB_00409904;
  }
  uVar4 = 0xffffffff;
LAB_00409a49:
  pbVar13 = &DAT_00416850;
  do {
    if (*pbVar15 == *pbVar13) {
      pbVar15 = pbVar15 + 1;
      break;
    }
    pbVar13 = pbVar13 + 1;
  } while (*pbVar13 != 0);
  if (((long)(pbVar13 + -0x416850) < 2) && (*pbVar15 == *pbVar13)) {
    pbVar13 = pbVar13 + 9;
    pbVar15 = pbVar15 + 1;
  }
  uVar11 = (uint)pbVar13[9] << 8;
  if (*pbVar15 == 0) {
    return -1;
  }
  pcVar16 = "npxXoudifFeEgGaACScs";
  while (*pbVar15 != *pcVar16) {
    pcVar16 = (char *)((byte *)pcVar16 + 1);
    if (*pcVar16 == 0) goto LAB_00409b16;
  }
  iVar14 = (int)pcVar16 + -0x4168a0;
  if ((0x11 < iVar14) && ((uVar11 & 0x400) != 0)) {
    iVar14 = (int)pcVar16 + -0x4168a2;
  }
  *(int *)((long)param_1 + 0x24) = iVar14;
  pbVar13 = &DAT_00416840;
  do {
    pbVar12 = pbVar13;
    pbVar13 = pbVar12 + 1;
  } while ((int)(uint)*pbVar12 < iVar14);
  lVar5 = (long)((int)pbVar12 + -0x416840);
  local_70[5] = (int)*(short *)(&DAT_00416820 + lVar5 * 2) &
                ((int)*(short *)(&DAT_00416830 + lVar5 * 2) | uVar11);
  pcVar16 = "npxXoudifFeEgGaACScs";
LAB_00409b16:
  bVar1 = *pbVar15;
  *(uint *)(param_1 + 1) = uVar4;
  *(uint *)((long)param_1 + 0xc) = uVar19;
  *(undefined4 *)(param_1 + 4) = 1;
  *(uint *)(param_1 + 2) = (uint)bVar1;
  *(uint *)((long)param_1 + 0x14) = uVar18 & 0xfffffffb | uVar11 & 0xf00;
  *(uint *)(param_1 + 3) = (-(uint)((uVar18 & 4) == 0) & 0xfffffff0) + 0x30;
  puVar3 = PTR_DAT_0061c218;
  if (*pcVar16 == 0) {
    if (*pbVar15 == 0x6d) {
      *(undefined4 *)((long)param_1 + 0x24) = 0x14;
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + 0x24) = 0x15;
      pbVar13 = puVar3;
      while (*pbVar13 != *pbVar15) {
        pbVar13 = pbVar13 + 1;
        if (pbVar13 == puVar3 + 10) {
          return -1;
        }
      }
      iVar14 = (*(code *)(&DAT_0061fb60)[(int)pbVar13 - (int)puVar3])(param_1 + 1,5,local_70 + 5);
      *(int *)(param_1 + 4) = iVar14;
      if (5 < iVar14) {
        return -1;
      }
    }
  }
  if ((int)uVar20 < 1) {
    *(undefined1 *)((long)param_1 + 0x2a) = 1;
    FUN_0040ae20((long)param_1 + 0x2c,local_70 + 5,(long)(int)param_1[4] << 2);
    goto LAB_00409ca6;
  }
  uVar17 = 0;
  iVar14 = local_70[2] - 2;
  do {
    uVar6 = (ulong)iVar14;
    if (uVar17 < 3) {
      uVar18 = local_70[uVar17];
      *(char *)((long)param_1 + uVar17 + 0x28) = (char)uVar18;
      uVar6 = (ulong)(uVar18 & 0xff);
    }
    uVar18 = (uint)uVar6;
    if (((int)uVar20 < (int)uVar18) && (uVar20 = uVar18, 9 < (int)uVar18)) {
      return -1;
    }
    uVar18 = local_70[uVar17 + 3];
    if (uVar18 != 8) {
      uVar19 = *(uint *)((long)param_1 + uVar6 * 4 + 0x28);
      if ((uVar19 != 8) && (uVar18 != uVar19)) {
        psVar7 = (short *)&DAT_00416898;
        do {
          psVar8 = psVar7;
          psVar7 = psVar8 + -1;
          if ((int)*psVar7 == uVar19) break;
        } while (&DAT_00416880 < psVar7);
        psVar7 = (short *)&DAT_00416898;
        do {
          psVar9 = psVar7;
          psVar7 = psVar9 + -1;
          if ((int)*psVar7 == uVar18) break;
        } while (&DAT_00416880 < psVar7);
        if ((byte)(&DAT_00416868)[(int)((long)(psVar9 + -0x20b441) >> 1)] <
            (byte)(&DAT_00416868)[(int)((long)(psVar8 + -0x20b441) >> 1)]) goto LAB_00409c75;
      }
      *(uint *)((long)param_1 + uVar6 * 4 + 0x28) = uVar18;
    }
LAB_00409c75:
    iVar2 = (int)uVar17;
    iVar14 = iVar14 + 1;
    uVar17 = uVar17 + 1;
    if ((int)param_1[4] + 1 < iVar2 + 1) {
LAB_00409ca6:
      *(uint *)((long)param_1 + 0x1c) = uVar20;
      if ((*(byte *)((long)param_1 + 0x14) & 0x80) == 0) {
        *param_1 = (long)(pbVar15 + 1);
      }
      else {
        *param_1 = *param_1 + ((long)pbVar15 - (long)(local_48 + 0x20)) * 4 + 0x80;
      }
      return (int)param_1[4] + 2;
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00409cdc @ 00409cdc
// ---------------------------------------------------------

void FUN_00409cdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 *local_c0;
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
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_c8 = &stack0x00000008;
  local_c0 = local_b8;
  local_d0 = 0x10;
  local_cc = 0x30;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  FUN_00409d6b(param_9,param_10,&local_d0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00409d6b @ 00409d6b
// ---------------------------------------------------------

void FUN_00409d6b(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined2 local_70;
  undefined1 local_6e;
  undefined4 local_6c;
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  undefined8 local_38;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  
  local_6c = 0xfffffffd;
  local_70 = 0xa1;
  local_6e = 0;
  local_28 = 0;
  local_20 = 1;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_38 = 0;
  local_68 = param_1;
  local_58 = param_1;
  local_60 = FUN_0040abd0();
  local_60 = local_60 + param_1;
  local_50 = local_60;
  local_48 = local_60;
  local_40 = param_1;
  FUN_00411e01(&local_70,param_2,param_3);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00409e01 @ 00409e01
// ---------------------------------------------------------

undefined1  [16] FUN_00409e01(undefined **param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong extraout_RDX;
  undefined *puVar6;
  long in_FS_OFFSET;
  bool bVar7;
  undefined1 auVar8 [16];
  undefined8 uStack_18;
  
  if ((param_1 == (undefined **)0x0) || (param_1 == &PTR_DAT_0061c0a0)) {
    auVar8 = FUN_0040a28d(param_1,param_2,param_3,uStack_18);
    return auVar8;
  }
  iVar3 = *(int *)(param_1 + 10);
  if (iVar3 != 0) goto LAB_00409e54;
  puVar6 = *(undefined **)(in_FS_OFFSET + 0x10);
  if (puVar6 != param_1[0xc]) {
    if (DAT_006202f8 == 0) {
      if (*(int *)(param_1 + 0xb) != 0) goto FUN_00409e98;
      *(int *)(param_1 + 0xb) = 1;
    }
    else {
      LOCK();
      bVar7 = *(int *)(param_1 + 0xb) == 0;
      if (bVar7) {
        *(int *)(param_1 + 0xb) = 1;
      }
      UNLOCK();
      if (!bVar7) {
FUN_00409e98:
        FUN_0040d650(param_1 + 0xb);
      }
    }
    param_1[0xc] = puVar6;
  }
  *(int *)((long)param_1 + 0x5c) = *(int *)((long)param_1 + 0x5c) + 1;
LAB_00409e54:
  uVar4 = FUN_0040a28d(param_1);
  uVar5 = (ulong)uVar4;
  if (iVar3 == 0) {
    piVar1 = (int *)((long)param_1 + 0x5c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_1[0xc] = (undefined *)0x0;
      if (DAT_006202f8 == 0) {
        ppuVar2 = param_1 + 0xb;
        *(int *)ppuVar2 = *(int *)ppuVar2 + -1;
        iVar3 = *(int *)ppuVar2;
      }
      else {
        LOCK();
        ppuVar2 = param_1 + 0xb;
        *(int *)ppuVar2 = *(int *)ppuVar2 + -1;
        iVar3 = *(int *)ppuVar2;
        UNLOCK();
      }
      if (iVar3 != 0) {
        FUN_0040d680(param_1 + 0xb);
        uVar5 = extraout_RDX;
      }
    }
  }
  auVar8._0_8_ = uVar5 & 0xffffffff;
  auVar8._8_8_ = uStack_18;
  return auVar8;
}


// ---------------------------------------------------------
// Function: FUN_00409e98 @ 00409e98
// ---------------------------------------------------------

undefined1  [16] FUN_00409e98(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong extraout_RDX;
  long unaff_RBX;
  int unaff_EBP;
  undefined8 in_R8;
  undefined1 auVar5 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d650(unaff_RBX + 0x58);
  *(undefined8 *)(unaff_RBX + 0x60) = in_R8;
  *(int *)(unaff_RBX + 0x5c) = *(int *)(unaff_RBX + 0x5c) + 1;
  uVar3 = FUN_0040a28d();
  uVar4 = (ulong)uVar3;
  if (unaff_EBP == 0) {
    piVar1 = (int *)(unaff_RBX + 0x5c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined8 *)(unaff_RBX + 0x60) = 0;
      if (DAT_006202f8 == 0) {
        piVar1 = (int *)(unaff_RBX + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
      }
      else {
        LOCK();
        piVar1 = (int *)(unaff_RBX + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(unaff_RBX + 0x58);
        uVar4 = extraout_RDX;
      }
    }
  }
  auVar5._0_8_ = uVar4 & 0xffffffff;
  auVar5._8_8_ = unaff_retaddr;
  return auVar5;
}


// ---------------------------------------------------------
// Function: FUN_00409eb1 @ 00409eb1
// ---------------------------------------------------------

undefined1  [16] FUN_00409eb1(void)

{
  ulong extraout_RDX;
  long unaff_RBX;
  undefined1 auVar1 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d680(unaff_RBX + 0x58);
  auVar1._0_8_ = extraout_RDX & 0xffffffff;
  auVar1._8_8_ = unaff_retaddr;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_00409eca @ 00409eca
// ---------------------------------------------------------

ulong FUN_00409eca(ulong param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long in_FS_OFFSET;
  bool bVar7;
  
  uVar5 = param_1 & 0xffffffff;
  if (*(int *)(param_2 + 0x50) != 0) {
    puVar3 = *(undefined1 **)(param_2 + 0x18);
    if (*(undefined1 **)(param_2 + 0x30) <= puVar3) {
      uVar5 = FUN_0040a5ab();
      return uVar5;
    }
    uVar5 = param_1 & 0xff;
    *(undefined1 **)(param_2 + 0x18) = puVar3 + 1;
    *puVar3 = (char)param_1;
    goto LAB_00409f7c;
  }
  lVar6 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar6 != *(long *)(param_2 + 0x60)) {
    if (DAT_006202f8 == 0) {
      if (*(int *)(param_2 + 0x58) != 0) goto FUN_00409f81;
      *(int *)(param_2 + 0x58) = 1;
    }
    else {
      LOCK();
      bVar7 = *(int *)(param_2 + 0x58) == 0;
      if (bVar7) {
        *(int *)(param_2 + 0x58) = 1;
      }
      UNLOCK();
      if (!bVar7) {
FUN_00409f81:
        FUN_0040d650(param_2 + 0x58);
      }
    }
    *(long *)(param_2 + 0x60) = lVar6;
  }
  *(int *)(param_2 + 0x5c) = *(int *)(param_2 + 0x5c) + 1;
  puVar3 = *(undefined1 **)(param_2 + 0x18);
  if (puVar3 < *(undefined1 **)(param_2 + 0x30)) {
    *(undefined1 **)(param_2 + 0x18) = puVar3 + 1;
    *puVar3 = (char)uVar5;
    uVar5 = uVar5 & 0xff;
  }
  else {
    uVar4 = FUN_0040a5ab(uVar5 & 0xffffffff,param_2);
    uVar5 = (ulong)uVar4;
  }
  piVar1 = (int *)(param_2 + 0x5c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined8 *)(param_2 + 0x60) = 0;
    if (DAT_006202f8 == 0) {
      piVar1 = (int *)(param_2 + 0x58);
      *piVar1 = *piVar1 + -1;
      iVar2 = *piVar1;
    }
    else {
      LOCK();
      piVar1 = (int *)(param_2 + 0x58);
      *piVar1 = *piVar1 + -1;
      iVar2 = *piVar1;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680(param_2 + 0x58);
    }
  }
LAB_00409f7c:
  return uVar5 & 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00409f81 @ 00409f81
// ---------------------------------------------------------

ulong FUN_00409f81(void)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  long unaff_RBX;
  ulong in_R8;
  undefined8 in_R9;
  
  FUN_0040d650(unaff_RBX + 0x58);
  *(undefined8 *)(unaff_RBX + 0x60) = in_R9;
  *(int *)(unaff_RBX + 0x5c) = *(int *)(unaff_RBX + 0x5c) + 1;
  puVar3 = *(undefined1 **)(unaff_RBX + 0x18);
  if (puVar3 < *(undefined1 **)(unaff_RBX + 0x30)) {
    *(undefined1 **)(unaff_RBX + 0x18) = puVar3 + 1;
    *puVar3 = (char)in_R8;
    in_R8 = in_R8 & 0xff;
  }
  else {
    uVar4 = FUN_0040a5ab(in_R8 & 0xffffffff);
    in_R8 = (ulong)uVar4;
  }
  piVar1 = (int *)(unaff_RBX + 0x5c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined8 *)(unaff_RBX + 0x60) = 0;
    if (DAT_006202f8 == 0) {
      piVar1 = (int *)(unaff_RBX + 0x58);
      *piVar1 = *piVar1 + -1;
      iVar2 = *piVar1;
    }
    else {
      LOCK();
      piVar1 = (int *)(unaff_RBX + 0x58);
      *piVar1 = *piVar1 + -1;
      iVar2 = *piVar1;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680(unaff_RBX + 0x58);
    }
  }
  return in_R8 & 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00409f9a @ 00409f9a
// ---------------------------------------------------------

undefined4 FUN_00409f9a(void)

{
  long unaff_RBX;
  undefined4 in_R8D;
  
  FUN_0040d680(unaff_RBX + 0x58);
  return in_R8D;
}


// ---------------------------------------------------------
// Function: FUN_00409fb3 @ 00409fb3
// ---------------------------------------------------------

undefined1  [16] FUN_00409fb3(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  long lVar4;
  long in_FS_OFFSET;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_18;
  
  iVar2 = *(int *)(param_4 + 0x50);
  if (iVar2 != 0) goto LAB_00409ffe;
  lVar4 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar4 != *(long *)(param_4 + 0x60)) {
    if (DAT_006202f8 == 0) {
      if (*(int *)(param_4 + 0x58) != 0) goto FUN_0040a03d;
      *(int *)(param_4 + 0x58) = 1;
    }
    else {
      LOCK();
      bVar5 = *(int *)(param_4 + 0x58) == 0;
      if (bVar5) {
        *(int *)(param_4 + 0x58) = 1;
      }
      UNLOCK();
      if (!bVar5) {
FUN_0040a03d:
        FUN_0040d650(param_4 + 0x58);
        param_3 = extraout_RDX;
      }
    }
    *(long *)(param_4 + 0x60) = lVar4;
  }
  *(int *)(param_4 + 0x5c) = *(int *)(param_4 + 0x5c) + 1;
LAB_00409ffe:
  uVar3 = FUN_0040a6af(param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    piVar1 = (int *)(param_4 + 0x5c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined8 *)(param_4 + 0x60) = 0;
      if (DAT_006202f8 == 0) {
        piVar1 = (int *)(param_4 + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
      }
      else {
        LOCK();
        piVar1 = (int *)(param_4 + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(param_4 + 0x58);
        uVar3 = extraout_RDX_00;
      }
    }
  }
  auVar6._8_8_ = uStack_18;
  auVar6._0_8_ = uVar3;
  return auVar6;
}


// ---------------------------------------------------------
// Function: FUN_0040a03d @ 0040a03d
// ---------------------------------------------------------

undefined1  [16] FUN_0040a03d(void)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 extraout_RDX;
  long unaff_RBX;
  int unaff_EBP;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 in_R10;
  undefined1 auVar4 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d650(unaff_RBX + 0x58);
  *(undefined8 *)(unaff_RBX + 0x60) = in_R8;
  *(int *)(unaff_RBX + 0x5c) = *(int *)(unaff_RBX + 0x5c) + 1;
  uVar3 = FUN_0040a6af(in_R9,in_R10);
  if (unaff_EBP == 0) {
    piVar1 = (int *)(unaff_RBX + 0x5c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined8 *)(unaff_RBX + 0x60) = 0;
      if (DAT_006202f8 == 0) {
        piVar1 = (int *)(unaff_RBX + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
      }
      else {
        LOCK();
        piVar1 = (int *)(unaff_RBX + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(unaff_RBX + 0x58);
        uVar3 = extraout_RDX;
      }
    }
  }
  auVar4._8_8_ = unaff_retaddr;
  auVar4._0_8_ = uVar3;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040a056 @ 0040a056
// ---------------------------------------------------------

undefined1  [16] FUN_0040a056(void)

{
  undefined8 extraout_RDX;
  long unaff_RBX;
  undefined1 auVar1 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d680(unaff_RBX + 0x58);
  auVar1._8_8_ = unaff_retaddr;
  auVar1._0_8_ = extraout_RDX;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_0040a06f @ 0040a06f
// ---------------------------------------------------------

undefined1  [16] FUN_0040a06f(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  long lVar4;
  long in_FS_OFFSET;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_18;
  
  iVar2 = *(int *)(param_4 + 0x50);
  if (iVar2 != 0) goto LAB_0040a0ba;
  lVar4 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar4 != *(long *)(param_4 + 0x60)) {
    if (DAT_006202f8 == 0) {
      if (*(int *)(param_4 + 0x58) != 0) goto FUN_0040a0f9;
      *(int *)(param_4 + 0x58) = 1;
    }
    else {
      LOCK();
      bVar5 = *(int *)(param_4 + 0x58) == 0;
      if (bVar5) {
        *(int *)(param_4 + 0x58) = 1;
      }
      UNLOCK();
      if (!bVar5) {
FUN_0040a0f9:
        FUN_0040d650(param_4 + 0x58);
        param_3 = extraout_RDX;
      }
    }
    *(long *)(param_4 + 0x60) = lVar4;
  }
  *(int *)(param_4 + 0x5c) = *(int *)(param_4 + 0x5c) + 1;
LAB_0040a0ba:
  uVar3 = FUN_0040a7cc(param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    piVar1 = (int *)(param_4 + 0x5c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined8 *)(param_4 + 0x60) = 0;
      if (DAT_006202f8 == 0) {
        piVar1 = (int *)(param_4 + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
      }
      else {
        LOCK();
        piVar1 = (int *)(param_4 + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(param_4 + 0x58);
        uVar3 = extraout_RDX_00;
      }
    }
  }
  auVar6._8_8_ = uStack_18;
  auVar6._0_8_ = uVar3;
  return auVar6;
}


// ---------------------------------------------------------
// Function: FUN_0040a0f9 @ 0040a0f9
// ---------------------------------------------------------

undefined1  [16] FUN_0040a0f9(void)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 extraout_RDX;
  long unaff_RBX;
  int unaff_EBP;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 in_R10;
  undefined1 auVar4 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d650(unaff_RBX + 0x58);
  *(undefined8 *)(unaff_RBX + 0x60) = in_R8;
  *(int *)(unaff_RBX + 0x5c) = *(int *)(unaff_RBX + 0x5c) + 1;
  uVar3 = FUN_0040a7cc(in_R9,in_R10);
  if (unaff_EBP == 0) {
    piVar1 = (int *)(unaff_RBX + 0x5c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined8 *)(unaff_RBX + 0x60) = 0;
      if (DAT_006202f8 == 0) {
        piVar1 = (int *)(unaff_RBX + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
      }
      else {
        LOCK();
        piVar1 = (int *)(unaff_RBX + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(unaff_RBX + 0x58);
        uVar3 = extraout_RDX;
      }
    }
  }
  auVar4._8_8_ = unaff_retaddr;
  auVar4._0_8_ = uVar3;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040a112 @ 0040a112
// ---------------------------------------------------------

undefined1  [16] FUN_0040a112(void)

{
  undefined8 extraout_RDX;
  long unaff_RBX;
  undefined1 auVar1 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d680(unaff_RBX + 0x58);
  auVar1._8_8_ = unaff_retaddr;
  auVar1._0_8_ = extraout_RDX;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_0040a12b @ 0040a12b
// ---------------------------------------------------------

void FUN_0040a12b(void)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  long lVar4;
  int iVar5;
  long extraout_RDX;
  long extraout_RDX_00;
  uint *puVar6;
  uint *puVar7;
  long in_FS_OFFSET;
  bool bVar8;
  
  lVar2 = *(long *)(in_FS_OFFSET + 0x10);
  lVar4 = DAT_0061cf98;
  if (lVar2 != DAT_0061cf98) {
    lVar4 = lVar2;
    if (DAT_006202f8 == 0) {
      if (DAT_0061cf90 != 0) goto FUN_0040a499;
      DAT_0061cf90 = 1;
    }
    else {
      LOCK();
      bVar8 = DAT_0061cf90 == 0;
      if (bVar8) {
        DAT_0061cf90 = 1;
      }
      UNLOCK();
      if (!bVar8) {
FUN_0040a499:
        FUN_0040d650(&DAT_0061cf90);
        lVar4 = extraout_RDX;
      }
    }
  }
  DAT_0061cf98 = lVar4;
  DAT_0061cf94 = DAT_0061cf94 + 1;
  if ((DAT_0061cf84 != 1) || (DAT_0061cf80 < 1)) goto LAB_0040a24d;
  lVar2 = *(long *)(in_FS_OFFSET + 0x10);
  lVar4 = DAT_0061cfa8;
  if (lVar2 != DAT_0061cfa8) {
    lVar4 = lVar2;
    if (DAT_006202f8 == 0) {
      if (DAT_0061cfa0 != 0) goto FUN_0040a4b4;
      DAT_0061cfa0 = DAT_0061cf84;
    }
    else {
      LOCK();
      bVar8 = DAT_0061cfa0 == 0;
      if (bVar8) {
        DAT_0061cfa0 = DAT_0061cf84;
      }
      UNLOCK();
      if (!bVar8) {
FUN_0040a4b4:
        FUN_0040d650(&DAT_0061cfa0);
        lVar4 = extraout_RDX_00;
      }
    }
  }
  DAT_0061cfa8 = lVar4;
  DAT_0061cfa4 = DAT_0061cfa4 + 1;
  puVar3 = (uint *)PTR_DAT_0061c0a0;
  puVar6 = (uint *)0x0;
  while (puVar7 = puVar6, puVar6 = puVar3, puVar6 != (uint *)0x0) {
    uVar1 = *puVar6;
    puVar3 = *(uint **)(puVar6 + 0xe);
    if (((ushort)uVar1 & 0x8030) == 0x30) {
      puVar6 = puVar3;
      if (puVar7 != (uint *)0x0) {
        *(uint **)(puVar7 + 0xe) = puVar3;
        puVar6 = (uint *)PTR_DAT_0061c0a0;
      }
      PTR_DAT_0061c0a0 = (undefined *)puVar6;
      puVar6 = puVar7;
      if ((uVar1 & 0x2000) != 0) {
        FUN_0040bc28();
      }
    }
  }
  DAT_0061cfa4 = DAT_0061cfa4 + -1;
  iVar5 = DAT_0061cfa0;
  if (DAT_0061cfa4 == 0) {
    DAT_0061cfa8 = 0;
    if (DAT_006202f8 == 0) {
      iVar5 = DAT_0061cfa0 + -1;
      if (DAT_0061cfa0 + -1 != 0) goto FUN_0040a4d0;
    }
    else {
      LOCK();
      UNLOCK();
      if (DAT_0061cfa0 == 1) {
        iVar5 = 0;
      }
      else {
FUN_0040a4d0:
        DAT_0061cfa0 = DAT_0061cfa0 + -1;
        FUN_0040d680(&DAT_0061cfa0);
        iVar5 = DAT_0061cfa0;
      }
    }
  }
  DAT_0061cfa0 = iVar5;
  DAT_0061cf80 = 0;
LAB_0040a24d:
  DAT_0061cf84 = DAT_0061cf84 + -1;
  DAT_0061cf94 = DAT_0061cf94 + -1;
  if (DAT_0061cf94 == 0) {
    DAT_0061cf98 = 0;
    if (DAT_006202f8 == 0) {
      if (DAT_0061cf90 + -1 == 0) {
        DAT_0061cf90 = DAT_0061cf90 + -1;
        DAT_0061cf98 = 0;
        return;
      }
    }
    else {
      LOCK();
      UNLOCK();
      if (DAT_0061cf90 == 1) {
        DAT_0061cf90 = 0;
        DAT_0061cf98 = 0;
        return;
      }
    }
    DAT_0061cf90 = DAT_0061cf90 + -1;
    FUN_0040d680(&DAT_0061cf90);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040a28d @ 0040a28d
// ---------------------------------------------------------

undefined8 FUN_0040a28d(undefined **param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  int *extraout_RDX;
  int *extraout_RDX_00;
  uint *puVar7;
  uint uVar8;
  undefined **ppuVar9;
  undefined8 uVar10;
  long in_FS_OFFSET;
  bool bVar11;
  
  ppuVar9 = &PTR_DAT_0061c0a0;
  if (param_1 == &PTR_DAT_0061c0a0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0x100;
    if (param_1 != (undefined **)0x0) {
      if (((ulong)*param_1 & 0x40) == 0) {
        return 0;
      }
      lVar5 = FUN_00408d36();
      if (lVar5 == 0) {
        *(ushort *)param_1 = *(ushort *)param_1 & 0xffbf;
        param_1[6] = param_1[1];
        return 0;
      }
      return 0xffffffff;
    }
  }
  piVar6 = &DAT_0061cf90;
  lVar5 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar5 != DAT_0061cf98) {
    if (DAT_006202f8 == 0) {
      if (DAT_0061cf90 != 0) goto FUN_0040a507;
      DAT_0061cf90 = 1;
    }
    else {
      LOCK();
      bVar11 = DAT_0061cf90 == 0;
      if (bVar11) {
        DAT_0061cf90 = 1;
      }
      UNLOCK();
      if (!bVar11) {
FUN_0040a507:
        FUN_0040d650(&DAT_0061cf90);
        piVar6 = extraout_RDX;
      }
    }
    *(long *)(piVar6 + 2) = lVar5;
  }
  DAT_0061cf84 = DAT_0061cf84 + 1;
  if (piVar6[1] == 0) {
    piVar6[2] = 0;
    piVar6[3] = 0;
    if (DAT_006202f8 == 0) {
      *piVar6 = *piVar6 + -1;
      iVar2 = *piVar6;
    }
    else {
      LOCK();
      *piVar6 = *piVar6 + -1;
      iVar2 = *piVar6;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680(piVar6);
    }
  }
  piVar6 = &DAT_0061cfa0;
  lVar5 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar5 == DAT_0061cfa8) goto LAB_0040a36d;
  if (DAT_006202f8 == 0) {
    if (DAT_0061cfa0 != 0) goto FUN_0040a53d;
    DAT_0061cfa0 = 1;
  }
  else {
    LOCK();
    bVar11 = DAT_0061cfa0 == 0;
    if (bVar11) {
      DAT_0061cfa0 = 1;
    }
    UNLOCK();
    if (!bVar11) {
FUN_0040a53d:
      FUN_0040d650(&DAT_0061cfa0);
      piVar6 = extraout_RDX_00;
    }
  }
  *(long *)(piVar6 + 2) = lVar5;
LAB_0040a36d:
  puVar7 = (uint *)*ppuVar9;
  if (piVar6[1] == 0) {
    piVar6[2] = 0;
    piVar6[3] = 0;
    if (DAT_006202f8 == 0) {
      *piVar6 = *piVar6 + -1;
      iVar2 = *piVar6;
    }
    else {
      LOCK();
      *piVar6 = *piVar6 + -1;
      iVar2 = *piVar6;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680(piVar6);
    }
  }
  uVar10 = 0;
  lVar5 = *(long *)(in_FS_OFFSET + 0x10);
  do {
    if (puVar7 == (uint *)0x0) {
      FUN_0040a12b();
      return uVar10;
    }
    if ((*puVar7 & 0x40) != 0) {
      if (DAT_0061c090 != 2) {
        if (lVar5 != *(long *)(puVar7 + 0x18)) {
          if (DAT_006202f8 == 0) {
            if (puVar7[0x16] != 0) goto FUN_0040a573;
            puVar7[0x16] = 1;
          }
          else {
            LOCK();
            bVar11 = puVar7[0x16] == 0;
            if (bVar11) {
              puVar7[0x16] = 1;
            }
            UNLOCK();
            if (!bVar11) {
FUN_0040a573:
              FUN_0040d650(puVar7 + 0x16);
            }
          }
          *(long *)(puVar7 + 0x18) = lVar5;
        }
        puVar7[0x17] = puVar7[0x17] + 1;
      }
      if ((((uVar8 | *puVar7) ^ 0x140) & 0x340) == 0) {
        lVar4 = FUN_00408d36(puVar7);
        if (lVar4 == 0) {
          *(ushort *)puVar7 = (ushort)*puVar7 & 0xffbf;
          *(undefined8 *)(puVar7 + 0xc) = *(undefined8 *)(puVar7 + 2);
        }
        else {
          uVar10 = 0xffffffff;
        }
      }
      if (DAT_0061c090 != 2) {
        puVar1 = puVar7 + 0x17;
        *puVar1 = *puVar1 - 1;
        if (*puVar1 == 0) {
          puVar7[0x18] = 0;
          puVar7[0x19] = 0;
          if (DAT_006202f8 == 0) {
            puVar1 = puVar7 + 0x16;
            *puVar1 = *puVar1 - 1;
            uVar3 = *puVar1;
          }
          else {
            LOCK();
            puVar1 = puVar7 + 0x16;
            *puVar1 = *puVar1 - 1;
            uVar3 = *puVar1;
            UNLOCK();
          }
          if (uVar3 != 0) {
            FUN_0040d680(puVar7 + 0x16);
          }
        }
      }
    }
    puVar7 = *(uint **)(puVar7 + 0xe);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0040a499 @ 0040a499
// ---------------------------------------------------------

void FUN_0040a499(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint *puVar5;
  long lVar6;
  undefined8 extraout_RDX;
  long extraout_RDX_00;
  int *unaff_RBX;
  uint *puVar7;
  uint *puVar8;
  long in_FS_OFFSET;
  bool bVar9;
  
  FUN_0040d650();
  *(undefined8 *)(unaff_RBX + 2) = extraout_RDX;
  iVar2 = DAT_0061cf84;
  unaff_RBX[1] = unaff_RBX[1] + 1;
  if ((iVar2 != 1) || (DAT_0061cf80 < 1)) goto LAB_0040a24d;
  lVar4 = *(long *)(in_FS_OFFSET + 0x10);
  lVar6 = DAT_0061cfa8;
  if (lVar4 != DAT_0061cfa8) {
    lVar6 = lVar4;
    if (DAT_006202f8 == 0) {
      if (DAT_0061cfa0 != 0) goto FUN_0040a4b4;
      DAT_0061cfa0 = iVar2;
    }
    else {
      LOCK();
      bVar9 = DAT_0061cfa0 == 0;
      if (bVar9) {
        DAT_0061cfa0 = iVar2;
      }
      UNLOCK();
      if (!bVar9) {
FUN_0040a4b4:
        FUN_0040d650(&DAT_0061cfa0);
        lVar6 = extraout_RDX_00;
      }
    }
  }
  DAT_0061cfa8 = lVar6;
  DAT_0061cfa4 = DAT_0061cfa4 + 1;
  puVar5 = (uint *)PTR_DAT_0061c0a0;
  puVar7 = (uint *)0x0;
  while (puVar8 = puVar7, puVar7 = puVar5, puVar7 != (uint *)0x0) {
    uVar3 = *puVar7;
    puVar5 = *(uint **)(puVar7 + 0xe);
    if (((ushort)uVar3 & 0x8030) == 0x30) {
      puVar7 = puVar5;
      if (puVar8 != (uint *)0x0) {
        *(uint **)(puVar8 + 0xe) = puVar5;
        puVar7 = (uint *)PTR_DAT_0061c0a0;
      }
      PTR_DAT_0061c0a0 = (undefined *)puVar7;
      puVar7 = puVar8;
      if ((uVar3 & 0x2000) != 0) {
        FUN_0040bc28();
      }
    }
  }
  DAT_0061cfa4 = DAT_0061cfa4 + -1;
  iVar2 = DAT_0061cfa0;
  if (DAT_0061cfa4 == 0) {
    DAT_0061cfa8 = 0;
    if (DAT_006202f8 == 0) {
      iVar2 = DAT_0061cfa0 + -1;
      if (DAT_0061cfa0 + -1 != 0) goto FUN_0040a4d0;
    }
    else {
      LOCK();
      UNLOCK();
      if (DAT_0061cfa0 == 1) {
        iVar2 = 0;
      }
      else {
FUN_0040a4d0:
        DAT_0061cfa0 = DAT_0061cfa0 + -1;
        FUN_0040d680(&DAT_0061cfa0);
        iVar2 = DAT_0061cfa0;
      }
    }
  }
  DAT_0061cfa0 = iVar2;
  DAT_0061cf80 = 0;
LAB_0040a24d:
  DAT_0061cf84 = DAT_0061cf84 + -1;
  piVar1 = unaff_RBX + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    unaff_RBX[2] = 0;
    unaff_RBX[3] = 0;
    if (DAT_006202f8 == 0) {
      *unaff_RBX = *unaff_RBX + -1;
      iVar2 = *unaff_RBX;
    }
    else {
      LOCK();
      *unaff_RBX = *unaff_RBX + -1;
      iVar2 = *unaff_RBX;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680();
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040a4b4 @ 0040a4b4
// ---------------------------------------------------------

void FUN_0040a4b4(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 extraout_RDX;
  int *unaff_RBX;
  int *unaff_RBP;
  uint *puVar5;
  uint *puVar6;
  
  FUN_0040d650();
  *(undefined8 *)(unaff_RBP + 2) = extraout_RDX;
  unaff_RBP[1] = unaff_RBP[1] + 1;
  puVar4 = (uint *)PTR_DAT_0061c0a0;
  puVar5 = (uint *)0x0;
  while (puVar6 = puVar5, puVar5 = puVar4, puVar5 != (uint *)0x0) {
    uVar3 = *puVar5;
    puVar4 = *(uint **)(puVar5 + 0xe);
    if (((ushort)uVar3 & 0x8030) == 0x30) {
      puVar5 = puVar4;
      if (puVar6 != (uint *)0x0) {
        *(uint **)(puVar6 + 0xe) = puVar4;
        puVar5 = (uint *)PTR_DAT_0061c0a0;
      }
      PTR_DAT_0061c0a0 = (undefined *)puVar5;
      puVar5 = puVar6;
      if ((uVar3 & 0x2000) != 0) {
        FUN_0040bc28();
      }
    }
  }
  piVar1 = unaff_RBP + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    unaff_RBP[2] = 0;
    unaff_RBP[3] = 0;
    if (DAT_006202f8 == 0) {
      *unaff_RBP = *unaff_RBP + -1;
      iVar2 = *unaff_RBP;
    }
    else {
      LOCK();
      *unaff_RBP = *unaff_RBP + -1;
      iVar2 = *unaff_RBP;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680();
    }
  }
  DAT_0061cf80 = 0;
  DAT_0061cf84 = DAT_0061cf84 + -1;
  piVar1 = unaff_RBX + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    unaff_RBX[2] = 0;
    unaff_RBX[3] = 0;
    if (DAT_006202f8 == 0) {
      *unaff_RBX = *unaff_RBX + -1;
      iVar2 = *unaff_RBX;
    }
    else {
      LOCK();
      *unaff_RBX = *unaff_RBX + -1;
      iVar2 = *unaff_RBX;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680();
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040a4d0 @ 0040a4d0
// ---------------------------------------------------------

void FUN_0040a4d0(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_RBX;
  
  FUN_0040d680();
  DAT_0061cf80 = 0;
  DAT_0061cf84 = DAT_0061cf84 + -1;
  piVar1 = unaff_RBX + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    unaff_RBX[2] = 0;
    unaff_RBX[3] = 0;
    if (DAT_006202f8 == 0) {
      *unaff_RBX = *unaff_RBX + -1;
      iVar2 = *unaff_RBX;
    }
    else {
      LOCK();
      *unaff_RBX = *unaff_RBX + -1;
      iVar2 = *unaff_RBX;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680();
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040a4ec @ 0040a4ec
// ---------------------------------------------------------

void FUN_0040a4ec(void)

{
  FUN_0040d680();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040a507 @ 0040a507
// ---------------------------------------------------------

undefined8
FUN_0040a507(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 *param_5,undefined8 param_6)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  int *extraout_RDX;
  int *extraout_RDX_00;
  uint *puVar6;
  uint unaff_EBP;
  long lVar7;
  undefined8 uVar8;
  long in_FS_OFFSET;
  bool bVar9;
  
  FUN_0040d650(param_3);
  *(undefined8 *)(extraout_RDX + 2) = param_6;
  DAT_0061cf84 = DAT_0061cf84 + 1;
  if (extraout_RDX[1] == 0) {
    extraout_RDX[2] = 0;
    extraout_RDX[3] = 0;
    if (DAT_006202f8 == 0) {
      *extraout_RDX = *extraout_RDX + -1;
      iVar2 = *extraout_RDX;
    }
    else {
      LOCK();
      *extraout_RDX = *extraout_RDX + -1;
      iVar2 = *extraout_RDX;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680(extraout_RDX);
    }
  }
  piVar5 = &DAT_0061cfa0;
  lVar7 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar7 == DAT_0061cfa8) goto LAB_0040a36d;
  if (DAT_006202f8 == 0) {
    if (DAT_0061cfa0 != 0) goto FUN_0040a53d;
    DAT_0061cfa0 = 1;
  }
  else {
    LOCK();
    bVar9 = DAT_0061cfa0 == 0;
    if (bVar9) {
      DAT_0061cfa0 = 1;
    }
    UNLOCK();
    if (!bVar9) {
FUN_0040a53d:
      FUN_0040d650(&DAT_0061cfa0);
      piVar5 = extraout_RDX_00;
    }
  }
  *(long *)(piVar5 + 2) = lVar7;
LAB_0040a36d:
  puVar6 = (uint *)*param_5;
  if (piVar5[1] == 0) {
    piVar5[2] = 0;
    piVar5[3] = 0;
    if (DAT_006202f8 == 0) {
      *piVar5 = *piVar5 + -1;
      iVar2 = *piVar5;
    }
    else {
      LOCK();
      *piVar5 = *piVar5 + -1;
      iVar2 = *piVar5;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680(piVar5);
    }
  }
  uVar8 = 0;
  lVar7 = *(long *)(in_FS_OFFSET + 0x10);
  do {
    if (puVar6 == (uint *)0x0) {
      FUN_0040a12b();
      return uVar8;
    }
    if ((*puVar6 & 0x40) != 0) {
      if (DAT_0061c090 != 2) {
        if (lVar7 != *(long *)(puVar6 + 0x18)) {
          if (DAT_006202f8 == 0) {
            if (puVar6[0x16] != 0) goto FUN_0040a573;
            puVar6[0x16] = 1;
          }
          else {
            LOCK();
            bVar9 = puVar6[0x16] == 0;
            if (bVar9) {
              puVar6[0x16] = 1;
            }
            UNLOCK();
            if (!bVar9) {
FUN_0040a573:
              FUN_0040d650(puVar6 + 0x16);
            }
          }
          *(long *)(puVar6 + 0x18) = lVar7;
        }
        puVar6[0x17] = puVar6[0x17] + 1;
      }
      if ((((unaff_EBP | *puVar6) ^ 0x140) & 0x340) == 0) {
        lVar4 = FUN_00408d36(puVar6);
        if (lVar4 == 0) {
          *(ushort *)puVar6 = (ushort)*puVar6 & 0xffbf;
          *(undefined8 *)(puVar6 + 0xc) = *(undefined8 *)(puVar6 + 2);
        }
        else {
          uVar8 = 0xffffffff;
        }
      }
      if (DAT_0061c090 != 2) {
        puVar1 = puVar6 + 0x17;
        *puVar1 = *puVar1 - 1;
        if (*puVar1 == 0) {
          puVar6[0x18] = 0;
          puVar6[0x19] = 0;
          if (DAT_006202f8 == 0) {
            puVar1 = puVar6 + 0x16;
            *puVar1 = *puVar1 - 1;
            uVar3 = *puVar1;
          }
          else {
            LOCK();
            puVar1 = puVar6 + 0x16;
            *puVar1 = *puVar1 - 1;
            uVar3 = *puVar1;
            UNLOCK();
          }
          if (uVar3 != 0) {
            FUN_0040d680(puVar6 + 0x16);
          }
        }
      }
    }
    puVar6 = *(uint **)(puVar6 + 0xe);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0040a522 @ 0040a522
// ---------------------------------------------------------

undefined8
FUN_0040a522(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 *param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  int *extraout_RDX;
  uint *puVar6;
  uint unaff_EBP;
  long lVar7;
  undefined8 uVar8;
  long in_FS_OFFSET;
  bool bVar9;
  
  FUN_0040d680(param_3);
  piVar5 = &DAT_0061cfa0;
  lVar7 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar7 == DAT_0061cfa8) goto LAB_0040a36d;
  if (DAT_006202f8 == 0) {
    if (DAT_0061cfa0 != 0) goto FUN_0040a53d;
    DAT_0061cfa0 = 1;
  }
  else {
    LOCK();
    bVar9 = DAT_0061cfa0 == 0;
    if (bVar9) {
      DAT_0061cfa0 = 1;
    }
    UNLOCK();
    if (!bVar9) {
FUN_0040a53d:
      FUN_0040d650(&DAT_0061cfa0);
      piVar5 = extraout_RDX;
    }
  }
  *(long *)(piVar5 + 2) = lVar7;
LAB_0040a36d:
  puVar6 = (uint *)*param_5;
  if (piVar5[1] == 0) {
    piVar5[2] = 0;
    piVar5[3] = 0;
    if (DAT_006202f8 == 0) {
      *piVar5 = *piVar5 + -1;
      iVar2 = *piVar5;
    }
    else {
      LOCK();
      *piVar5 = *piVar5 + -1;
      iVar2 = *piVar5;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680(piVar5);
    }
  }
  uVar8 = 0;
  lVar7 = *(long *)(in_FS_OFFSET + 0x10);
  do {
    if (puVar6 == (uint *)0x0) {
      FUN_0040a12b();
      return uVar8;
    }
    if ((*puVar6 & 0x40) != 0) {
      if (DAT_0061c090 != 2) {
        if (lVar7 != *(long *)(puVar6 + 0x18)) {
          if (DAT_006202f8 == 0) {
            if (puVar6[0x16] != 0) goto FUN_0040a573;
            puVar6[0x16] = 1;
          }
          else {
            LOCK();
            bVar9 = puVar6[0x16] == 0;
            if (bVar9) {
              puVar6[0x16] = 1;
            }
            UNLOCK();
            if (!bVar9) {
FUN_0040a573:
              FUN_0040d650(puVar6 + 0x16);
            }
          }
          *(long *)(puVar6 + 0x18) = lVar7;
        }
        puVar6[0x17] = puVar6[0x17] + 1;
      }
      if ((((unaff_EBP | *puVar6) ^ 0x140) & 0x340) == 0) {
        lVar4 = FUN_00408d36(puVar6);
        if (lVar4 == 0) {
          *(ushort *)puVar6 = (ushort)*puVar6 & 0xffbf;
          *(undefined8 *)(puVar6 + 0xc) = *(undefined8 *)(puVar6 + 2);
        }
        else {
          uVar8 = 0xffffffff;
        }
      }
      if (DAT_0061c090 != 2) {
        puVar1 = puVar6 + 0x17;
        *puVar1 = *puVar1 - 1;
        if (*puVar1 == 0) {
          puVar6[0x18] = 0;
          puVar6[0x19] = 0;
          if (DAT_006202f8 == 0) {
            puVar1 = puVar6 + 0x16;
            *puVar1 = *puVar1 - 1;
            uVar3 = *puVar1;
          }
          else {
            LOCK();
            puVar1 = puVar6 + 0x16;
            *puVar1 = *puVar1 - 1;
            uVar3 = *puVar1;
            UNLOCK();
          }
          if (uVar3 != 0) {
            FUN_0040d680(puVar6 + 0x16);
          }
        }
      }
    }
    puVar6 = *(uint **)(puVar6 + 0xe);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0040a53d @ 0040a53d
// ---------------------------------------------------------

undefined8
FUN_0040a53d(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 *param_5,undefined8 param_6)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int *extraout_RDX;
  uint *puVar6;
  uint unaff_EBP;
  undefined8 uVar7;
  long in_FS_OFFSET;
  bool bVar8;
  
  FUN_0040d650(param_3);
  *(undefined8 *)(extraout_RDX + 2) = param_6;
  puVar6 = (uint *)*param_5;
  if (extraout_RDX[1] == 0) {
    extraout_RDX[2] = 0;
    extraout_RDX[3] = 0;
    if (DAT_006202f8 == 0) {
      *extraout_RDX = *extraout_RDX + -1;
      iVar2 = *extraout_RDX;
    }
    else {
      LOCK();
      *extraout_RDX = *extraout_RDX + -1;
      iVar2 = *extraout_RDX;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680(extraout_RDX);
    }
  }
  uVar7 = 0;
  lVar4 = *(long *)(in_FS_OFFSET + 0x10);
  do {
    if (puVar6 == (uint *)0x0) {
      FUN_0040a12b();
      return uVar7;
    }
    if ((*puVar6 & 0x40) != 0) {
      if (DAT_0061c090 != 2) {
        if (lVar4 != *(long *)(puVar6 + 0x18)) {
          if (DAT_006202f8 == 0) {
            if (puVar6[0x16] != 0) goto FUN_0040a573;
            puVar6[0x16] = 1;
          }
          else {
            LOCK();
            bVar8 = puVar6[0x16] == 0;
            if (bVar8) {
              puVar6[0x16] = 1;
            }
            UNLOCK();
            if (!bVar8) {
FUN_0040a573:
              FUN_0040d650(puVar6 + 0x16);
            }
          }
          *(long *)(puVar6 + 0x18) = lVar4;
        }
        puVar6[0x17] = puVar6[0x17] + 1;
      }
      if ((((unaff_EBP | *puVar6) ^ 0x140) & 0x340) == 0) {
        lVar5 = FUN_00408d36(puVar6);
        if (lVar5 == 0) {
          *(ushort *)puVar6 = (ushort)*puVar6 & 0xffbf;
          *(undefined8 *)(puVar6 + 0xc) = *(undefined8 *)(puVar6 + 2);
        }
        else {
          uVar7 = 0xffffffff;
        }
      }
      if (DAT_0061c090 != 2) {
        puVar1 = puVar6 + 0x17;
        *puVar1 = *puVar1 - 1;
        if (*puVar1 == 0) {
          puVar6[0x18] = 0;
          puVar6[0x19] = 0;
          if (DAT_006202f8 == 0) {
            puVar1 = puVar6 + 0x16;
            *puVar1 = *puVar1 - 1;
            uVar3 = *puVar1;
          }
          else {
            LOCK();
            puVar1 = puVar6 + 0x16;
            *puVar1 = *puVar1 - 1;
            uVar3 = *puVar1;
            UNLOCK();
          }
          if (uVar3 != 0) {
            FUN_0040d680(puVar6 + 0x16);
          }
        }
      }
    }
    puVar6 = *(uint **)(puVar6 + 0xe);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0040a558 @ 0040a558
// ---------------------------------------------------------

undefined8 FUN_0040a558(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint *unaff_RBX;
  uint unaff_EBP;
  undefined8 uVar5;
  long in_FS_OFFSET;
  bool bVar6;
  
  FUN_0040d680(param_3);
  uVar5 = 0;
  lVar3 = *(long *)(in_FS_OFFSET + 0x10);
  do {
    if (unaff_RBX == (uint *)0x0) {
      FUN_0040a12b();
      return uVar5;
    }
    if ((*unaff_RBX & 0x40) != 0) {
      if (DAT_0061c090 != 2) {
        if (lVar3 != *(long *)(unaff_RBX + 0x18)) {
          if (DAT_006202f8 == 0) {
            if (unaff_RBX[0x16] != 0) goto FUN_0040a573;
            unaff_RBX[0x16] = 1;
          }
          else {
            LOCK();
            bVar6 = unaff_RBX[0x16] == 0;
            if (bVar6) {
              unaff_RBX[0x16] = 1;
            }
            UNLOCK();
            if (!bVar6) {
FUN_0040a573:
              FUN_0040d650(unaff_RBX + 0x16);
            }
          }
          *(long *)(unaff_RBX + 0x18) = lVar3;
        }
        unaff_RBX[0x17] = unaff_RBX[0x17] + 1;
      }
      if ((((unaff_EBP | *unaff_RBX) ^ 0x140) & 0x340) == 0) {
        lVar4 = FUN_00408d36(unaff_RBX);
        if (lVar4 == 0) {
          *(ushort *)unaff_RBX = (ushort)*unaff_RBX & 0xffbf;
          *(undefined8 *)(unaff_RBX + 0xc) = *(undefined8 *)(unaff_RBX + 2);
        }
        else {
          uVar5 = 0xffffffff;
        }
      }
      if (DAT_0061c090 != 2) {
        puVar1 = unaff_RBX + 0x17;
        *puVar1 = *puVar1 - 1;
        if (*puVar1 == 0) {
          unaff_RBX[0x18] = 0;
          unaff_RBX[0x19] = 0;
          if (DAT_006202f8 == 0) {
            puVar1 = unaff_RBX + 0x16;
            *puVar1 = *puVar1 - 1;
            uVar2 = *puVar1;
          }
          else {
            LOCK();
            puVar1 = unaff_RBX + 0x16;
            *puVar1 = *puVar1 - 1;
            uVar2 = *puVar1;
            UNLOCK();
          }
          if (uVar2 != 0) {
            FUN_0040d680(unaff_RBX + 0x16);
          }
        }
      }
    }
    unaff_RBX = *(uint **)(unaff_RBX + 0xe);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0040a573 @ 0040a573
// ---------------------------------------------------------

undefined4 FUN_0040a573(void)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  uint *unaff_RBX;
  uint unaff_EBP;
  undefined4 unaff_R12D;
  int *unaff_R13;
  long unaff_R14;
  bool bVar4;
  
code_r0x0040a573:
  do {
    FUN_0040d650(unaff_RBX + 0x16);
    do {
      while( true ) {
        *(long *)(unaff_RBX + 0x18) = unaff_R14;
        do {
          unaff_RBX[0x17] = unaff_RBX[0x17] + 1;
          do {
            if ((((unaff_EBP | *unaff_RBX) ^ 0x140) & 0x340) == 0) {
              lVar3 = FUN_00408d36(unaff_RBX);
              if (lVar3 == 0) {
                *(ushort *)unaff_RBX = (ushort)*unaff_RBX & 0xffbf;
                *(undefined8 *)(unaff_RBX + 0xc) = *(undefined8 *)(unaff_RBX + 2);
              }
              else {
                unaff_R12D = 0xffffffff;
              }
            }
            if (*unaff_R13 != 2) {
              puVar1 = unaff_RBX + 0x17;
              *puVar1 = *puVar1 - 1;
              if (*puVar1 == 0) {
                unaff_RBX[0x18] = 0;
                unaff_RBX[0x19] = 0;
                if (DAT_006202f8 == 0) {
                  puVar1 = unaff_RBX + 0x16;
                  *puVar1 = *puVar1 - 1;
                  uVar2 = *puVar1;
                }
                else {
                  LOCK();
                  puVar1 = unaff_RBX + 0x16;
                  *puVar1 = *puVar1 - 1;
                  uVar2 = *puVar1;
                  UNLOCK();
                }
                if (uVar2 != 0) {
                  FUN_0040d680(unaff_RBX + 0x16);
                }
              }
            }
            do {
              unaff_RBX = *(uint **)(unaff_RBX + 0xe);
              if (unaff_RBX == (uint *)0x0) {
                FUN_0040a12b();
                return unaff_R12D;
              }
            } while ((*unaff_RBX & 0x40) == 0);
            unaff_R13 = &DAT_0061c090;
          } while (DAT_0061c090 == 2);
        } while (unaff_R14 == *(long *)(unaff_RBX + 0x18));
        if (DAT_006202f8 != 0) break;
        if (unaff_RBX[0x16] != 0) goto code_r0x0040a573;
        unaff_RBX[0x16] = 1;
      }
      LOCK();
      bVar4 = unaff_RBX[0x16] == 0;
      if (bVar4) {
        unaff_RBX[0x16] = 1;
      }
      UNLOCK();
    } while (bVar4);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0040a58f @ 0040a58f
// ---------------------------------------------------------

undefined4 FUN_0040a58f(void)

{
  uint *puVar1;
  long lVar2;
  uint *unaff_RBX;
  uint unaff_EBP;
  undefined4 unaff_R12D;
  long unaff_R14;
  bool bVar3;
  
  do {
    FUN_0040d680(unaff_RBX + 0x16);
LAB_0040a3a6:
    do {
      do {
        do {
          do {
            unaff_RBX = *(uint **)(unaff_RBX + 0xe);
            if (unaff_RBX == (uint *)0x0) {
              FUN_0040a12b();
              return unaff_R12D;
            }
          } while ((*unaff_RBX & 0x40) == 0);
          if (DAT_0061c090 != 2) {
            if (unaff_R14 != *(long *)(unaff_RBX + 0x18)) {
              if (DAT_006202f8 == 0) {
                if (unaff_RBX[0x16] != 0) goto FUN_0040a573;
                unaff_RBX[0x16] = 1;
              }
              else {
                LOCK();
                bVar3 = unaff_RBX[0x16] == 0;
                if (bVar3) {
                  unaff_RBX[0x16] = 1;
                }
                UNLOCK();
                if (!bVar3) {
FUN_0040a573:
                  FUN_0040d650(unaff_RBX + 0x16);
                }
              }
              *(long *)(unaff_RBX + 0x18) = unaff_R14;
            }
            unaff_RBX[0x17] = unaff_RBX[0x17] + 1;
          }
          if ((((unaff_EBP | *unaff_RBX) ^ 0x140) & 0x340) == 0) {
            lVar2 = FUN_00408d36(unaff_RBX);
            if (lVar2 == 0) {
              *(ushort *)unaff_RBX = (ushort)*unaff_RBX & 0xffbf;
              *(undefined8 *)(unaff_RBX + 0xc) = *(undefined8 *)(unaff_RBX + 2);
            }
            else {
              unaff_R12D = 0xffffffff;
            }
          }
        } while (DAT_0061c090 == 2);
        puVar1 = unaff_RBX + 0x17;
        *puVar1 = *puVar1 - 1;
      } while (*puVar1 != 0);
      unaff_RBX[0x18] = 0;
      unaff_RBX[0x19] = 0;
      if (DAT_006202f8 == 0) {
        puVar1 = unaff_RBX + 0x16;
        *puVar1 = *puVar1 - 1;
        if (*puVar1 != 0) break;
        goto LAB_0040a3a6;
      }
      LOCK();
      puVar1 = unaff_RBX + 0x16;
      *puVar1 = *puVar1 - 1;
      UNLOCK();
    } while (*puVar1 == 0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0040a5ab @ 0040a5ab
// ---------------------------------------------------------

ulong FUN_0040a5ab(byte param_1,ushort *param_2)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  byte local_19 [9];
  
  pbVar1 = *(byte **)(param_2 + 0xc);
  if (pbVar1 < *(byte **)(param_2 + 0x18)) {
    *(byte **)(param_2 + 0xc) = pbVar1 + 1;
    *pbVar1 = param_1;
    return (ulong)param_1;
  }
  if ((((ushort)*(undefined4 *)param_2 & 0xc0) != 0xc0) &&
     (iVar2 = FUN_004113d9(param_2,0x80), iVar2 != 0)) {
    return 0xffffffff;
  }
  if (*(int *)(param_2 + 2) != -3) {
    if (*(long *)(param_2 + 4) != *(long *)(param_2 + 8)) {
      if ((*(long *)(param_2 + 0xc) != *(long *)(param_2 + 8)) ||
         (lVar3 = FUN_00408d36(param_2), lVar3 == 0)) {
        pbVar1 = *(byte **)(param_2 + 0xc);
        *(byte **)(param_2 + 0xc) = pbVar1 + 1;
        *pbVar1 = param_1;
        if (((*param_2 & 0x100) == 0) ||
           ((param_1 != 10 || (lVar3 = FUN_00408d36(param_2), lVar3 == 0)))) goto LAB_0040a61f;
        *(long *)(param_2 + 0xc) = *(long *)(param_2 + 0xc) + -1;
      }
      return 0xffffffff;
    }
    local_19[0] = param_1;
    lVar3 = FUN_00411126(param_2,local_19,1);
    if (lVar3 == 0) {
      return 0xffffffff;
    }
  }
LAB_0040a61f:
  return (ulong)param_1;
}


// ---------------------------------------------------------
// Function: FUN_0040a67a @ 0040a67a
// ---------------------------------------------------------

ulong FUN_0040a67a(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar1 = FUN_0040abd0();
  uVar2 = FUN_0040a7cc(param_1,1,uVar1,param_2);
  uVar3 = 0xffffffff;
  if (uVar1 == uVar2) {
    uVar3 = uVar1 & 0xffffffff;
  }
  return uVar3;
}


// ---------------------------------------------------------
// Function: FUN_0040a6af @ 0040a6af
// ---------------------------------------------------------

undefined1  [16] FUN_0040a6af(undefined1 *param_1,ulong param_2,ulong param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long in_FS_OFFSET;
  undefined1 auVar8 [16];
  undefined8 uStack_38;
  
  if ((((0x80 < ((ushort)*param_4 & 0x83)) || (iVar4 = FUN_0041137b(param_4,0x80), iVar4 == 0)) &&
      (param_2 != 0)) && (param_3 != 0)) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = param_2;
    if (param_3 <= SUB168((ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / auVar3,0)) {
      uVar6 = param_3 * param_2;
      do {
        uVar1 = *param_4;
        if ((uVar1 & 2) == 0) {
          uVar7 = *(long *)(param_4 + 8) - *(long *)(param_4 + 6);
          if (uVar7 != 0) {
            if (uVar6 <= uVar7) {
              uVar7 = uVar6;
            }
            FUN_0040ae20(param_1,*(long *)(param_4 + 6),uVar7);
            *(ulong *)(param_4 + 6) = *(long *)(param_4 + 6) + uVar7;
            uVar6 = uVar6 - uVar7;
            if (uVar6 == 0) break;
            param_1 = param_1 + uVar7;
          }
          if ((*param_4 & 0x300) != 0) {
            FUN_0040a28d(&PTR_DAT_0061c0a0);
          }
          goto LAB_0040a78c;
        }
        uVar6 = uVar6 - 1;
        uVar2 = param_4[(ulong)(uVar1 & 1) + 0x10];
        *(ushort *)param_4 = (short)uVar1 - 1;
        param_4[0x11] = 0;
        *param_1 = (char)uVar2;
        param_1 = param_1 + 1;
      } while (uVar6 != 0);
      goto LAB_0040a740;
    }
    *(ushort *)param_4 = (ushort)*param_4 | 8;
    *(undefined4 *)(in_FS_OFFSET + -8) = 0x16;
  }
  param_2 = 0;
  goto LAB_0040a7c0;
  while( true ) {
    param_1 = param_1 + lVar5;
    uVar6 = uVar6 - lVar5;
    if (uVar6 == 0) break;
LAB_0040a78c:
    lVar5 = FUN_004110b9(param_4,param_1,uVar6);
    if (lVar5 == 0) goto LAB_0040a79f;
  }
LAB_0040a740:
  uVar6 = 0;
LAB_0040a79f:
  param_2 = (param_3 * param_2 - uVar6) / param_2;
LAB_0040a7c0:
  auVar8._8_8_ = uStack_38;
  auVar8._0_8_ = param_2;
  return auVar8;
}


// ---------------------------------------------------------
// Function: FUN_0040a7cc @ 0040a7cc
// ---------------------------------------------------------

undefined1  [16] FUN_0040a7cc(undefined8 param_1,ulong param_2,ulong param_3,ushort *param_4)

{
  undefined1 auVar1 [16];
  int iVar2;
  ulong uVar3;
  long in_FS_OFFSET;
  undefined1 auVar4 [16];
  undefined8 uStack_28;
  
  if ((((((ushort)*(undefined4 *)param_4 & 0xc0) == 0xc0) ||
       (iVar2 = FUN_004113d9(param_4,0x80), iVar2 == 0)) && (param_2 != 0)) && (param_3 != 0)) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    if (param_3 <= SUB168((ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff)) / auVar1,0)) {
      uVar3 = FUN_00411286(param_1,param_3 * param_2,param_4);
      uVar3 = uVar3 / param_2;
      goto LAB_0040a849;
    }
    *param_4 = *param_4 | 8;
    *(undefined4 *)(in_FS_OFFSET + -8) = 0x16;
  }
  uVar3 = 0;
LAB_0040a849:
  auVar4._8_8_ = uStack_28;
  auVar4._0_8_ = uVar3;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040a860 @ 0040a860
// ---------------------------------------------------------

byte * FUN_0040a860(byte *param_1,byte param_2,ulong param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  
  pbVar2 = param_1;
  if (7 < param_3) {
    lVar3 = (ulong)param_2 * 0x101010101010101;
    uVar1 = (ulong)param_1 & 7;
    while (uVar1 != 0) {
      *pbVar2 = param_2;
      param_3 = param_3 - 1;
      pbVar2 = pbVar2 + 1;
      uVar1 = (ulong)pbVar2 & 7;
    }
    uVar1 = param_3 >> 6;
    if (uVar1 != 0) {
      if (param_3 < 120000) {
        do {
          *(long *)pbVar2 = lVar3;
          *(long *)(pbVar2 + 8) = lVar3;
          *(long *)(pbVar2 + 0x10) = lVar3;
          *(long *)(pbVar2 + 0x18) = lVar3;
          *(long *)(pbVar2 + 0x20) = lVar3;
          *(long *)(pbVar2 + 0x28) = lVar3;
          *(long *)(pbVar2 + 0x30) = lVar3;
          *(long *)(pbVar2 + 0x38) = lVar3;
          pbVar2 = pbVar2 + 0x40;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      else {
        do {
          *(long *)pbVar2 = lVar3;
          *(long *)(pbVar2 + 8) = lVar3;
          *(long *)(pbVar2 + 0x10) = lVar3;
          *(long *)(pbVar2 + 0x18) = lVar3;
          *(long *)(pbVar2 + 0x20) = lVar3;
          *(long *)(pbVar2 + 0x28) = lVar3;
          *(long *)(pbVar2 + 0x30) = lVar3;
          *(long *)(pbVar2 + 0x38) = lVar3;
          pbVar2 = pbVar2 + 0x40;
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
    }
    for (uVar1 = (ulong)(((uint)param_3 & 0x3f) >> 3); uVar1 != 0; uVar1 = uVar1 - 1) {
      *(long *)pbVar2 = lVar3;
      pbVar2 = pbVar2 + 8;
    }
    param_3 = (ulong)((uint)param_3 & 7);
  }
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *pbVar2 = param_2;
    pbVar2 = pbVar2 + 1;
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_0040a940 @ 0040a940
// ---------------------------------------------------------

ulong * FUN_0040a940(ulong *param_1,byte param_2)

{
  ulong uVar1;
  ulong *puVar2;
  char cVar3;
  ulong uVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  
  if (((ulong)param_1 & 7) != 0) {
    iVar6 = 8 - ((uint)param_1 & 7);
    do {
      if (param_2 == (byte)*param_1) {
        return param_1;
      }
      if ((byte)*param_1 == 0) {
        return (ulong *)0x0;
      }
      param_1 = (ulong *)((long)param_1 + 1);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  uVar7 = (ulong)param_2 * 0x101010101010101;
  while( true ) {
    uVar1 = *param_1;
    puVar2 = param_1 + 1;
    uVar4 = uVar1 ^ uVar7;
    if ((uVar4 < 0x101010101010101) ||
       ((uVar4 + 0xfefefefefefefeff ^ uVar4 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    if (uVar1 < 0x101010101010101) {
      return (ulong *)0x0;
    }
    if ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff) {
      return (ulong *)0x0;
    }
    uVar1 = *puVar2;
    puVar2 = param_1 + 2;
    uVar4 = uVar1 ^ uVar7;
    if ((uVar4 < 0x101010101010101) ||
       ((uVar4 + 0xfefefefefefefeff ^ uVar4 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    if (uVar1 < 0x101010101010101) {
      return (ulong *)0x0;
    }
    if ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff) {
      return (ulong *)0x0;
    }
    uVar1 = *puVar2;
    puVar2 = param_1 + 3;
    uVar4 = uVar1 ^ uVar7;
    if ((uVar4 < 0x101010101010101) ||
       ((uVar4 + 0xfefefefefefefeff ^ uVar4 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    if (uVar1 < 0x101010101010101) {
      return (ulong *)0x0;
    }
    if ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff) {
      return (ulong *)0x0;
    }
    uVar1 = *puVar2;
    puVar2 = param_1 + 4;
    uVar4 = uVar1 ^ uVar7;
    if ((uVar4 < 0x101010101010101) ||
       ((uVar4 + 0xfefefefefefefeff ^ uVar4 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    if (uVar1 < 0x101010101010101) {
      return (ulong *)0x0;
    }
    param_1 = puVar2;
    if ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff) {
      return (ulong *)0x0;
    }
  }
  if ((char)uVar4 == '\0') {
    return puVar2 + -1;
  }
  cVar5 = (char)uVar7;
  if ((char)uVar4 != cVar5) {
    cVar3 = (char)(uVar4 >> 8);
    if (cVar3 == '\0') {
      return (ulong *)((long)puVar2 + -7);
    }
    if (cVar3 != cVar5) {
      cVar3 = (char)(uVar4 >> 0x10);
      if (cVar3 == '\0') {
        return (ulong *)((long)puVar2 + -6);
      }
      if (cVar3 != cVar5) {
        cVar3 = (char)(uVar4 >> 0x18);
        if (cVar3 == '\0') {
          return (ulong *)((long)puVar2 + -5);
        }
        if (cVar3 != cVar5) {
          cVar3 = (char)(uVar4 >> 0x20);
          if (cVar3 == '\0') {
            return (ulong *)((long)puVar2 + -4);
          }
          if (cVar3 != cVar5) {
            cVar3 = (char)(uVar4 >> 0x28);
            if (cVar3 == '\0') {
              return (ulong *)((long)puVar2 + -3);
            }
            if (cVar3 != cVar5) {
              cVar3 = (char)(uVar4 >> 0x30);
              if (cVar3 == '\0') {
                return (ulong *)((long)puVar2 + -2);
              }
              if (cVar3 != cVar5) {
                return (ulong *)((long)puVar2 + -1);
              }
            }
          }
        }
      }
    }
  }
  return (ulong *)0x0;
}


// ---------------------------------------------------------
// Function: FUN_0040aaf0 @ 0040aaf0
// ---------------------------------------------------------

ulong * FUN_0040aaf0(ulong *param_1,ulong *param_2)

{
  char cVar2;
  ulong uVar1;
  int iVar3;
  ulong *puVar4;
  
  if (((ulong)param_2 & 7) != 0) {
    iVar3 = 8 - ((uint)param_2 & 7);
    do {
      uVar1 = *param_2;
      *(char *)param_1 = (char)uVar1;
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      param_2 = (ulong *)((long)param_2 + 1);
      param_1 = (ulong *)((long)param_1 + 1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  while( true ) {
    uVar1 = *param_2;
    puVar4 = param_1;
    if ((uVar1 < 0x101010101010101) ||
       ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *param_1 = uVar1;
    puVar4 = param_1 + 1;
    uVar1 = param_2[1];
    if ((uVar1 < 0x101010101010101) ||
       ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar4 = uVar1;
    puVar4 = param_1 + 2;
    uVar1 = param_2[2];
    if ((uVar1 < 0x101010101010101) ||
       ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar4 = uVar1;
    puVar4 = param_1 + 3;
    uVar1 = param_2[3];
    param_2 = param_2 + 4;
    if ((uVar1 < 0x101010101010101) ||
       ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar4 = uVar1;
    param_1 = param_1 + 4;
  }
  while( true ) {
    *(char *)puVar4 = (char)uVar1;
    if ((char)uVar1 == '\0') {
      return puVar4;
    }
    cVar2 = (char)(uVar1 >> 8);
    *(char *)((long)puVar4 + 1) = cVar2;
    if (cVar2 == '\0') break;
    puVar4 = (ulong *)((long)puVar4 + 2);
    uVar1 = uVar1 >> 0x10;
  }
  return (ulong *)((long)puVar4 + 1);
}


// ---------------------------------------------------------
// Function: FUN_0040abd0 @ 0040abd0
// ---------------------------------------------------------

long FUN_0040abd0(ulong *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  int iVar3;
  ulong uVar4;
  
  puVar1 = param_1;
  if (((ulong)param_1 & 7) != 0) {
    iVar3 = 8 - ((uint)param_1 & 7);
    do {
      if ((char)*puVar1 == '\0') goto LAB_0040acad;
      puVar1 = (ulong *)((long)puVar1 + 1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  while( true ) {
    uVar4 = *puVar1;
    puVar2 = puVar1 + 1;
    if ((uVar4 < 0x101010101010101) ||
       ((uVar4 + 0xfefefefefefefeff ^ uVar4 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    uVar4 = *puVar2;
    puVar2 = puVar1 + 2;
    if ((uVar4 < 0x101010101010101) ||
       ((uVar4 + 0xfefefefefefefeff ^ uVar4 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    uVar4 = *puVar2;
    puVar2 = puVar1 + 3;
    if ((uVar4 < 0x101010101010101) ||
       ((uVar4 + 0xfefefefefefefeff ^ uVar4 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    uVar4 = *puVar2;
    puVar2 = puVar1 + 4;
    if ((uVar4 < 0x101010101010101) ||
       (puVar1 = puVar2,
       (uVar4 + 0xfefefefefefefeff ^ uVar4 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
  }
  puVar1 = puVar2 + -1;
  if (((((char)uVar4 != '\0') && (puVar1 = (ulong *)((long)puVar2 + -7), (char)(uVar4 >> 8) != '\0')
       ) && (puVar1 = (ulong *)((long)puVar2 + -6), (uVar4 & 0xff0000) != 0)) &&
     (puVar1 = (ulong *)((long)puVar2 + -5), (uVar4 & 0xff000000) != 0)) {
    puVar1 = (ulong *)((long)puVar2 + -4);
    if ((((char)(uVar4 >> 0x20) != '\0') &&
        (puVar1 = (ulong *)((long)puVar2 + -3), (char)(uVar4 >> 0x28) != '\0')) &&
       (puVar1 = (ulong *)((long)puVar2 + -2), (uVar4 >> 0x20 & 0xff0000) != 0)) {
      puVar1 = (ulong *)((long)puVar2 + -1);
    }
  }
LAB_0040acad:
  return (long)puVar1 - (long)param_1;
}


// ---------------------------------------------------------
// Function: FUN_0040acb1 @ 0040acb1
// ---------------------------------------------------------

undefined8 FUN_0040acb1(byte *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  
  do {
    bVar1 = *param_1;
    if (bVar1 != *param_2) {
      uVar2 = 1;
      if (bVar1 < *param_2) {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (bVar1 != 0);
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0040ace0 @ 0040ace0
// ---------------------------------------------------------

ulong * FUN_0040ace0(ulong *param_1,ulong *param_2)

{
  char cVar2;
  ulong uVar1;
  int iVar3;
  ulong *puVar4;
  ulong *puVar5;
  
  puVar4 = param_1;
  if (((ulong)param_2 & 7) != 0) {
    iVar3 = 8 - ((uint)param_2 & 7);
    do {
      uVar1 = *param_2;
      *(char *)puVar4 = (char)uVar1;
      if ((char)uVar1 == '\0') {
        return param_1;
      }
      param_2 = (ulong *)((long)param_2 + 1);
      puVar4 = (ulong *)((long)puVar4 + 1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  while( true ) {
    uVar1 = *param_2;
    puVar5 = puVar4;
    if ((uVar1 < 0x101010101010101) ||
       ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar4 = uVar1;
    puVar5 = puVar4 + 1;
    uVar1 = param_2[1];
    if ((uVar1 < 0x101010101010101) ||
       ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar5 = uVar1;
    puVar5 = puVar4 + 2;
    uVar1 = param_2[2];
    if ((uVar1 < 0x101010101010101) ||
       ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar5 = uVar1;
    puVar5 = puVar4 + 3;
    uVar1 = param_2[3];
    param_2 = param_2 + 4;
    if ((uVar1 < 0x101010101010101) ||
       ((uVar1 + 0xfefefefefefefeff ^ uVar1 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar5 = uVar1;
    puVar4 = puVar4 + 4;
  }
  for (; (*(char *)puVar5 = (char)uVar1, (char)uVar1 != '\0' &&
         (cVar2 = (char)(uVar1 >> 8), *(char *)((long)puVar5 + 1) = cVar2, cVar2 != '\0'));
      uVar1 = uVar1 >> 0x10) {
    puVar5 = (ulong *)((long)puVar5 + 2);
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_0040adc0 @ 0040adc0
// ---------------------------------------------------------

undefined8 * FUN_0040adc0(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if (0x20 < param_3) {
    uVar4 = -(long)param_1 & 7;
    param_3 = param_3 - uVar4;
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      param_2 = (undefined8 *)((long)param_2 + 1);
      param_1 = (undefined8 *)((long)param_1 + 1);
    }
    while (-1 < (long)(param_3 - 0x20)) {
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      *param_1 = *param_2;
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      param_1[3] = uVar3;
      param_2 = param_2 + 4;
      param_1 = param_1 + 4;
      param_3 = param_3 - 0x20;
    }
  }
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)param_1 = *(undefined1 *)param_2;
    param_2 = (undefined8 *)((long)param_2 + 1);
    param_1 = (undefined8 *)((long)param_1 + 1);
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_0040ae20 @ 0040ae20
// ---------------------------------------------------------

undefined8 * FUN_0040ae20(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  
  puVar5 = param_1;
  if (0x20 < param_3) {
    uVar4 = -(long)param_1 & 7;
    param_3 = param_3 - uVar4;
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)param_2;
      param_2 = (undefined8 *)((long)param_2 + 1);
      puVar5 = (undefined8 *)((long)puVar5 + 1);
    }
    while (-1 < (long)(param_3 - 0x20)) {
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      *puVar5 = *param_2;
      puVar5[1] = uVar1;
      puVar5[2] = uVar2;
      puVar5[3] = uVar3;
      param_2 = param_2 + 4;
      puVar5 = puVar5 + 4;
      param_3 = param_3 - 0x20;
    }
  }
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_2;
    param_2 = (undefined8 *)((long)param_2 + 1);
    puVar5 = (undefined8 *)((long)puVar5 + 1);
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_0040ae86 @ 0040ae86
// ---------------------------------------------------------

ulong * FUN_0040ae86(ulong *param_1,char param_2,ulong param_3)

{
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  
  for (; (param_3 != 0 && (((ulong)param_1 & 7) != 0)); param_1 = (ulong *)((long)param_1 + 1)) {
    if (param_2 == (char)*param_1) {
      return param_1;
    }
    param_3 = param_3 - 1;
  }
  uVar3 = (long)(int)(uint)CONCAT11(param_2,param_2) |
          (long)(int)(uint)CONCAT11(param_2,param_2) << 0x10;
  do {
    if (param_3 < 8) {
      puVar2 = (ulong *)(param_3 + (long)param_1);
      while( true ) {
        if (param_1 == puVar2) {
          return (ulong *)0x0;
        }
        if (param_2 == (char)*param_1) break;
        param_1 = (ulong *)((long)param_1 + 1);
      }
      return param_1;
    }
    uVar1 = (uVar3 | uVar3 << 0x20) ^ *param_1;
    if (((~uVar1 ^ uVar1 + 0x7efefefefefefeff) & 0x8101010101010100) != 0) {
      if (param_2 == (char)*param_1) {
        return param_1;
      }
      if (param_2 == *(char *)((long)param_1 + 1)) {
        return (ulong *)((long)param_1 + 1);
      }
      if (param_2 == *(char *)((long)param_1 + 2)) {
        return (ulong *)((long)param_1 + 2);
      }
      if (param_2 == *(char *)((long)param_1 + 3)) {
        return (ulong *)((long)param_1 + 3);
      }
      if (param_2 == *(char *)((long)param_1 + 4)) {
        return (ulong *)((long)param_1 + 4);
      }
      if (param_2 == *(char *)((long)param_1 + 5)) {
        return (ulong *)((long)param_1 + 5);
      }
      if (param_2 == *(char *)((long)param_1 + 6)) {
        return (ulong *)((long)param_1 + 6);
      }
      if (param_2 == *(char *)((long)param_1 + 7)) {
        return (ulong *)((long)param_1 + 7);
      }
    }
    param_3 = param_3 - 8;
    param_1 = param_1 + 1;
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0040af6f @ 0040af6f
// ---------------------------------------------------------

char * FUN_0040af6f(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  long lVar3;
  char cVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  
  cVar1 = *param_2;
  pcVar5 = param_1 + -1;
  if (cVar1 != '\0') {
    do {
      pcVar7 = pcVar5;
      param_1 = pcVar7 + 1;
      if (pcVar7[1] == '\0') {
        return (char *)0x0;
      }
      pcVar5 = param_1;
    } while (cVar1 != pcVar7[1]);
    cVar2 = param_2[1];
    pcVar7 = pcVar7 + 2;
    if (cVar2 != '\0') {
      do {
        cVar4 = param_1[1];
        param_1 = pcVar7;
        if (cVar2 == cVar4) {
          cVar4 = param_2[2];
          pcVar5 = pcVar7 + -1;
          if (pcVar7[1] == cVar4) {
            lVar6 = 2;
            if (cVar4 == '\0') {
              return pcVar5;
            }
            cVar4 = param_2[3];
            if (pcVar7[2] == cVar4) {
              do {
                if (cVar4 == '\0') {
                  return pcVar5;
                }
                cVar4 = param_2[lVar6 + 2];
                lVar3 = lVar6 + 1;
                lVar6 = lVar6 + 2;
                if (pcVar7[lVar3] == cVar4) goto LAB_0040b00d;
                do {
                  do {
                    if (cVar4 == '\0') {
                      return pcVar5;
                    }
                    cVar4 = *pcVar7;
LAB_0040afc9:
                    do {
                      pcVar5 = pcVar7;
                      if (cVar4 != cVar1) {
                        if (cVar4 == '\0') {
                          return (char *)0x0;
                        }
                        if (cVar1 != pcVar5[1]) {
                          if (pcVar5[1] == '\0') {
                            return (char *)0x0;
                          }
                          cVar4 = pcVar5[2];
                          pcVar7 = pcVar5 + 2;
                          goto LAB_0040afc9;
                        }
                        pcVar5 = pcVar5 + 1;
                      }
                      cVar4 = pcVar5[1];
                      pcVar7 = pcVar5 + 1;
                    } while (cVar2 != cVar4);
                    cVar4 = param_2[2];
                  } while (pcVar5[2] != cVar4);
                  lVar6 = 2;
LAB_0040b00d:
                  if (cVar4 == '\0') {
                    return pcVar5;
                  }
                  cVar4 = param_2[lVar6 + 1];
                } while (pcVar7[lVar6] != cVar4);
              } while( true );
            }
          }
          if (cVar4 == '\0') {
            return pcVar5;
          }
          cVar4 = *pcVar7;
        }
        while (cVar4 != cVar1) {
          if (cVar4 == '\0') {
            return (char *)0x0;
          }
          if (cVar1 == param_1[1]) {
            param_1 = param_1 + 1;
            break;
          }
          if (param_1[1] == '\0') {
            return (char *)0x0;
          }
          cVar4 = param_1[2];
          param_1 = param_1 + 2;
        }
        pcVar7 = param_1 + 1;
      } while( true );
    }
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_0040b0c1 @ 0040b0c1
// ---------------------------------------------------------

ulong FUN_0040b0c1(long *param_1,ulong param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  
  if (param_2 != 0) {
    plVar1 = (long *)(param_2 + (long)param_1);
    plVar3 = param_1;
    if (CARRY8(param_2,(ulong)param_1)) {
      plVar1 = (long *)0xffffffffffffffff;
    }
    for (; plVar4 = plVar3, ((ulong)plVar3 & 7) != 0; plVar3 = (long *)((long)plVar3 + 1)) {
      if ((char)*plVar3 == '\0') goto LAB_0040b183;
    }
    do {
      do {
        plVar2 = plVar3;
        plVar3 = plVar4;
        if (plVar1 <= plVar2) goto LAB_0040b183;
        plVar3 = plVar2 + 1;
        plVar4 = plVar1;
      } while ((*plVar2 + 0xfefefefefefefeffU & 0x8080808080808080) == 0);
      plVar3 = plVar2;
      if ((char)*plVar2 == '\0') goto LAB_0040b183;
      if (*(char *)((long)plVar2 + 1) == '\0') {
        plVar3 = (long *)((long)plVar2 + 1);
        goto LAB_0040b183;
      }
      if (*(char *)((long)plVar2 + 2) == '\0') {
        plVar3 = (long *)((long)plVar2 + 2);
        goto LAB_0040b183;
      }
      if (*(char *)((long)plVar2 + 3) == '\0') {
        plVar3 = (long *)((long)plVar2 + 3);
        goto LAB_0040b183;
      }
      if (*(char *)((long)plVar2 + 4) == '\0') {
        plVar3 = (long *)((long)plVar2 + 4);
        goto LAB_0040b183;
      }
      if (*(char *)((long)plVar2 + 5) == '\0') {
        plVar3 = (long *)((long)plVar2 + 5);
        goto LAB_0040b183;
      }
      if (*(char *)((long)plVar2 + 6) == '\0') {
        plVar3 = (long *)((long)plVar2 + 6);
        goto LAB_0040b183;
      }
      plVar3 = plVar2 + 1;
    } while (*(char *)((long)plVar2 + 7) != '\0');
    plVar3 = (long *)((long)plVar2 + 7);
LAB_0040b183:
    if (plVar3 <= plVar1) {
      plVar1 = plVar3;
    }
    param_2 = (long)plVar1 - (long)param_1;
  }
  return param_2;
}


// ---------------------------------------------------------
// Function: FUN_0040b18e @ 0040b18e
// ---------------------------------------------------------

long FUN_0040b18e(long param_1,char param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uStack_18;
  
  lVar1 = 0;
  if (param_2 == '\0') {
    lVar1 = FUN_0040a940(param_1,0,param_3,uStack_18);
    return lVar1;
  }
  while( true ) {
    lVar2 = FUN_0040a940(param_1,param_2);
    if (lVar2 == 0) break;
    param_1 = lVar2 + 1;
    lVar1 = lVar2;
  }
  return lVar1;
}


// ---------------------------------------------------------
// Function: FUN_0040b1c4 @ 0040b1c4
// ---------------------------------------------------------

int FUN_0040b1c4(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = param_2;
  pbVar3 = (byte *)&local_10;
  pbVar4 = (byte *)&local_8;
  local_8 = param_1;
  do {
    bVar1 = *pbVar4;
    bVar2 = *pbVar3;
    pbVar4 = pbVar4 + 1;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 == bVar2);
  return (uint)bVar1 - (uint)bVar2;
}


// ---------------------------------------------------------
// Function: FUN_0040b1eb @ 0040b1eb
// ---------------------------------------------------------

undefined1  [16] FUN_0040b1eb(ulong *param_1,ulong *param_2,ulong param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  sbyte sVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  byte *pbVar17;
  byte bVar18;
  undefined1 auVar19 [16];
  ulong *local_38;
  
  puVar9 = param_2;
  if (0xf < param_3) {
    do {
      local_38 = puVar9;
      pbVar17 = (byte *)((param_3 - (long)local_38) + (long)param_2);
      if (((ulong)local_38 & 7) == 0) {
        bVar18 = (byte)param_1 & 7;
        if (((ulong)param_1 & 7) != 0) {
          sVar11 = bVar18 * '\b';
          uVar8 = (ulong)pbVar17 >> 3;
          bVar18 = bVar18 * -8 + 0x40;
          puVar9 = (ulong *)((ulong)param_1 & 0xfffffffffffffff8);
          uVar2 = (uint)uVar8 & 3;
          if (uVar2 == 1) {
            uVar8 = uVar8 - 1;
            uVar5 = *puVar9;
            uVar14 = puVar9[1];
            uVar12 = *local_38;
            if (uVar8 != 0) {
              puVar9 = puVar9 + 2;
              puVar6 = local_38 + 1;
              goto LAB_0040b39d;
            }
            goto LAB_0040b42e;
          }
          if ((uVar8 & 3) == 0) {
            iVar3 = 0;
            if (uVar8 != 0) {
              uVar14 = *puVar9;
              uVar10 = puVar9[1];
              puVar9 = puVar9 + 1;
              uVar13 = *local_38;
              puVar6 = local_38;
              goto LAB_0040b3be;
            }
            goto LAB_0040b44f;
          }
          if (uVar2 == 3) {
            uVar12 = *local_38;
            uVar10 = *puVar9;
            puVar6 = local_38 + -1;
            uVar16 = puVar9[1];
            uVar8 = uVar8 + 1;
            goto LAB_0040b3dd;
          }
          uVar16 = *puVar9;
          uVar5 = puVar9[1];
          puVar6 = local_38 + -2;
          uVar13 = *local_38;
          puVar9 = puVar9 + -1;
          uVar8 = uVar8 + 2;
          goto LAB_0040b3fc;
        }
        uVar8 = (ulong)pbVar17 >> 3;
        uVar2 = (uint)uVar8 & 3;
        if (uVar2 == 1) {
          uVar8 = uVar8 - 1;
          uVar15 = *param_1;
          uVar5 = *local_38;
          if (uVar8 != 0) {
            puVar6 = param_1 + 1;
            puVar9 = local_38 + 1;
            goto LAB_0040b2aa;
          }
          goto LAB_0040b2f4;
        }
        if ((uVar8 & 3) == 0) {
          iVar3 = 0;
          if (uVar8 != 0) {
            uVar14 = *param_1;
            uVar12 = *local_38;
            puVar7 = param_1;
            puVar9 = local_38;
            goto LAB_0040b2b5;
          }
          goto LAB_0040b44f;
        }
        if (uVar2 == 3) {
          uVar5 = *local_38;
          puVar7 = param_1 + -1;
          puVar9 = local_38 + -1;
          uVar8 = uVar8 + 1;
          uVar10 = *param_1;
          goto LAB_0040b2c6;
        }
        uVar14 = *param_1;
        uVar12 = *local_38;
        puVar7 = param_1 + -2;
        puVar9 = local_38 + -2;
        uVar8 = uVar8 + 2;
        goto LAB_0040b2d3;
      }
      uVar8 = *param_1;
      param_1 = (ulong *)((long)param_1 + 1);
      lVar4 = (ulong)(byte)uVar8 - (ulong)(byte)*local_38;
      puVar9 = (ulong *)((long)local_38 + 1);
    } while (lVar4 == 0);
    goto LAB_0040b488;
  }
  goto LAB_0040b46c;
  while( true ) {
    uVar8 = uVar8 - 4;
    uVar15 = puVar7[3];
    if (uVar8 == 0) goto LAB_0040b2f4;
    puVar6 = puVar7 + 4;
    puVar9 = puVar9 + 4;
LAB_0040b2aa:
    uVar14 = *puVar6;
    uVar12 = *puVar9;
    puVar7 = puVar6;
    if (uVar15 != uVar5) break;
LAB_0040b2b5:
    uVar5 = puVar9[1];
    uVar15 = uVar14;
    uVar10 = puVar7[1];
    if (uVar14 != uVar12) break;
LAB_0040b2c6:
    uVar15 = uVar10;
    uVar14 = puVar7[2];
    uVar12 = puVar9[2];
    if (uVar15 != uVar5) break;
LAB_0040b2d3:
    uVar5 = puVar9[3];
    uVar15 = uVar14;
    if (uVar14 != uVar12) break;
  }
  goto LAB_0040b44a;
LAB_0040b2f4:
  iVar3 = 0;
  if (uVar15 == uVar5) goto LAB_0040b44f;
  goto LAB_0040b44a;
LAB_0040b42e:
  uVar15 = uVar14 << (bVar18 & 0x3f) | uVar5 >> sVar11;
  iVar3 = 0;
  if (uVar15 != uVar12) goto LAB_0040b44a;
  goto LAB_0040b44f;
  while( true ) {
    uVar8 = uVar8 - 4;
    if (uVar8 == 0) goto LAB_0040b42e;
    puVar9 = puVar9 + 4;
    puVar6 = puVar6 + 4;
LAB_0040b39d:
    uVar10 = *puVar9;
    uVar13 = *puVar6;
    uVar15 = uVar14 << (bVar18 & 0x3f) | uVar5 >> sVar11;
    if (uVar15 != uVar12) break;
LAB_0040b3be:
    uVar16 = puVar9[1];
    uVar12 = puVar6[1];
    uVar15 = uVar10 << (bVar18 & 0x3f) | uVar14 >> sVar11;
    if (uVar15 != uVar13) break;
LAB_0040b3dd:
    uVar5 = puVar9[2];
    uVar13 = puVar6[2];
    uVar15 = uVar16 << (bVar18 & 0x3f) | uVar10 >> sVar11;
    if (uVar15 != uVar12) break;
LAB_0040b3fc:
    uVar14 = puVar9[3];
    uVar12 = puVar6[3];
    uVar15 = uVar5 << (bVar18 & 0x3f) | uVar16 >> sVar11;
    if (uVar15 != uVar13) break;
  }
LAB_0040b44a:
  iVar3 = FUN_0040b1c4(uVar15);
LAB_0040b44f:
  lVar4 = (long)iVar3;
  if (lVar4 == 0) {
    param_3 = (ulong)((uint)pbVar17 & 7);
    param_1 = (ulong *)((long)param_1 + ((ulong)pbVar17 & 0xfffffffffffffff8));
    param_2 = (ulong *)(((ulong)pbVar17 & 0xfffffffffffffff8) + (long)local_38);
LAB_0040b46c:
    uVar8 = 0;
    do {
      if (param_3 == uVar8) {
        lVar4 = 0;
        break;
      }
      pbVar17 = (byte *)(uVar8 + (long)param_1);
      pbVar1 = (byte *)(uVar8 + (long)param_2);
      uVar8 = uVar8 + 1;
      lVar4 = (ulong)*pbVar17 - (ulong)*pbVar1;
    } while (lVar4 == 0);
  }
LAB_0040b488:
  auVar19._8_8_ = local_38;
  auVar19._0_8_ = lVar4;
  return auVar19;
}


// ---------------------------------------------------------
// Function: FUN_0040b494 @ 0040b494
// ---------------------------------------------------------

undefined1  [16] FUN_0040b494(undefined8 param_1)

{
  undefined1 auVar1 [16];
  undefined8 uStack_8;
  
  FUN_0040b4b2(param_1,&DAT_0061efe0,0x32);
  auVar1._8_8_ = uStack_8;
  auVar1._0_8_ = &DAT_0061efe0;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_0040b4b2 @ 0040b4b2
// ---------------------------------------------------------

int FUN_0040b4b2(uint param_1,long param_2,ulong param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  long in_FS_OFFSET;
  undefined1 local_29 [9];
  
  pcVar4 = "Success";
  uVar5 = param_1;
  if (param_1 < 0x7d) {
    for (; uVar5 != 0; uVar5 = uVar5 - (cVar1 == '\0')) {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    }
    iVar6 = 0;
    if (*pcVar4 == '\0') goto LAB_0040b4e4;
  }
  else {
LAB_0040b4e4:
    iVar6 = 0x16;
    lVar3 = FUN_00411514(local_29,(long)(int)param_1,0xfffffff6,0);
    pcVar4 = (char *)(lVar3 + -0xe);
    FUN_0040ae20(pcVar4,"Unknown error ",0xe);
  }
  if (param_2 == 0) {
    param_3 = 0;
  }
  iVar2 = FUN_0040abd0(pcVar4);
  iVar2 = iVar2 + 1;
  if (param_3 < (ulong)(long)iVar2) {
    iVar2 = (int)param_3;
    iVar6 = 0x22;
    if (iVar2 == 0) goto LAB_0040b561;
LAB_0040b546:
    FUN_0040ae20(param_2,pcVar4,(long)iVar2);
    *(undefined1 *)(param_2 + -1 + (long)iVar2) = 0;
  }
  else if (iVar2 != 0) goto LAB_0040b546;
  if (iVar6 == 0) {
    return 0;
  }
LAB_0040b561:
  *(int *)(in_FS_OFFSET + -8) = iVar6;
  return iVar6;
}


// ---------------------------------------------------------
// Function: FUN_0040b578 @ 0040b578
// ---------------------------------------------------------

undefined8 FUN_0040b578(undefined8 param_1,undefined8 param_2)

{
  FUN_0040b4b2();
  return param_2;
}


// ---------------------------------------------------------
// Function: FUN_0040b586 @ 0040b586
// ---------------------------------------------------------

int FUN_0040b586(byte *param_1,byte *param_2)

{
  byte bVar1;
  
  while ((param_1 == param_2 ||
         ((int)*(short *)(PTR_DAT_0061c350 + (ulong)*param_1 * 2) -
          (int)*(short *)(PTR_DAT_0061c350 + (ulong)*param_2 * 2) == 0))) {
    param_2 = param_2 + 1;
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (int)*(short *)(PTR_DAT_0061c350 + (ulong)*param_1 * 2) -
         (int)*(short *)(PTR_DAT_0061c350 + (ulong)*param_2 * 2);
}


// ---------------------------------------------------------
// Function: FUN_0040b5b3 @ 0040b5b3
// ---------------------------------------------------------

long FUN_0040b5b3(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = FUN_0040abd0();
  lVar2 = FUN_0040be49(lVar1 + 1);
  if (lVar2 != 0) {
    FUN_0040ae20(lVar2,param_1,lVar1 + 1);
  }
  return lVar2;
}


// ---------------------------------------------------------
// Function: FUN_0040b5e9 @ 0040b5e9
// ---------------------------------------------------------

bool FUN_0040b5e9(undefined8 param_1)

{
  int iVar1;
  undefined1 local_44 [68];
  
  iVar1 = FUN_0040b604(param_1,local_44);
  return iVar1 == 0;
}


// ---------------------------------------------------------
// Function: FUN_0040b604 @ 0040b604
// ---------------------------------------------------------

int FUN_0040b604(undefined8 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b [19];
  
  iVar1 = FUN_00406a27(param_1,0x5401,&local_3c);
  if (iVar1 == 0) {
    *param_2 = local_3c;
    param_2[1] = local_38;
    param_2[2] = local_34;
    param_2[3] = local_30;
    *(undefined1 *)(param_2 + 4) = local_2c;
    uVar2 = FUN_0040adc0((long)param_2 + 0x11,local_2b,0x13);
    FUN_0040a860(uVar2,0,0xd);
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_0040b679 @ 0040b679
// ---------------------------------------------------------

undefined8 * FUN_0040b679(undefined8 *param_1,ulong param_2)

{
  ulong *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long in_FS_OFFSET;
  undefined1 local_58 [40];
  
  if (param_1 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0040be49(param_2);
    return puVar4;
  }
  if (param_2 == 0) {
    FUN_0040bc28();
    return (undefined8 *)0x0;
  }
  if (0xffffffffffffffbf < param_2) {
    *(undefined4 *)(in_FS_OFFSET + -8) = 0xc;
    return (undefined8 *)0x0;
  }
  uVar10 = param_2 + 0x17 & 0xfffffffffffffff0;
  if (param_2 + 0x17 < 0x20) {
    uVar10 = 0x20;
  }
  FUN_0040d1ed(local_58,FUN_0040d1e7,&DAT_0061c220);
  FUN_0040d1e7(&DAT_0061c220);
  uVar7 = param_1[-1];
  uVar8 = uVar7 & 0xfffffffffffffffc;
  puVar4 = param_1;
  if ((uVar7 & 2) == 0) {
    uVar5 = uVar8;
    if (uVar8 < uVar10) {
      puVar2 = (undefined8 *)((long)param_1 + (uVar8 - 0x10));
      uVar5 = puVar2[1];
      if (puVar2 == DAT_0061fc80) {
        uVar5 = (uVar5 & 0xfffffffffffffffc) + uVar8;
        if (uVar10 + 0x20 <= uVar5) {
          DAT_0061fc80 = (undefined8 *)((long)param_1 + (uVar10 - 0x10));
          param_1[-1] = (uint)uVar7 & 1 | uVar10;
          DAT_0061fc80[1] = uVar5 - uVar10 | 1;
          goto LAB_0040b994;
        }
      }
      else if (((*(byte *)((long)puVar2 + (uVar5 & 0xfffffffffffffffe) + 8) & 1) == 0) &&
              (uVar5 = (uVar5 & 0xfffffffffffffffc) + uVar8, uVar10 <= uVar5)) {
        lVar9 = puVar2[2];
        lVar6 = puVar2[3];
        if ((puVar2 != *(undefined8 **)(lVar9 + 0x18)) || (puVar2 != *(undefined8 **)(lVar6 + 0x10))
           ) {
          uVar5 = FUN_0040c7e8();
        }
        *(long *)(lVar9 + 0x18) = lVar6;
        *(long *)(lVar6 + 0x10) = lVar9;
        goto LAB_0040b865;
      }
      puVar4 = (undefined8 *)FUN_0040be49(uVar10 - 0xf);
      if (puVar4 == (undefined8 *)0x0) goto LAB_0040b992;
      if (puVar2 != puVar4 + -2) {
        uVar3 = (uint)(uVar8 - 8 >> 3);
        if (uVar3 < 10) {
          *puVar4 = *param_1;
          puVar4[1] = param_1[1];
          puVar4[2] = param_1[2];
          if (4 < uVar3) {
            puVar4[3] = param_1[3];
            puVar4[4] = param_1[4];
            if (6 < uVar3) {
              puVar4[5] = param_1[5];
              puVar4[6] = param_1[6];
              if (uVar3 == 9) {
                puVar4[7] = param_1[7];
                puVar4[8] = param_1[8];
              }
            }
          }
        }
        else {
          FUN_0040ae20(puVar4,param_1);
        }
        FUN_0040bc28(param_1);
        goto LAB_0040b994;
      }
      uVar5 = uVar8 + (puVar4[-1] & 0xfffffffffffffffc);
    }
LAB_0040b865:
    if (uVar5 - uVar10 < 0x20) {
      param_1[-1] = uVar5 | (uint)param_1[-1] & 1;
      puVar1 = (ulong *)((long)param_1 + (uVar5 - 8));
      *puVar1 = *puVar1 | 1;
      puVar4 = param_1;
    }
    else {
      param_1[-1] = uVar10 | (uint)param_1[-1] & 1;
      *(ulong *)((long)param_1 + (uVar10 - 8)) = uVar5 - uVar10 | 1;
      puVar1 = (ulong *)((long)param_1 + (uVar5 - 8));
      *puVar1 = *puVar1 | 1;
      FUN_0040bc28((long)param_1 + uVar10);
      puVar4 = param_1;
    }
  }
  else {
    lVar9 = param_1[-2];
    uVar7 = lVar9 + 8 + (ulong)(DAT_006202c4 - 1) + uVar10 & ~(ulong)(DAT_006202c4 - 1);
    if (uVar8 == uVar7 - lVar9) goto LAB_0040b994;
    lVar6 = FUN_004104b5((long)param_1 + (-0x10 - lVar9),uVar8 + lVar9,uVar7,1);
    uVar5 = DAT_006202e8;
    if (lVar6 != -1) {
      DAT_006202d0 = (DAT_006202d0 - uVar8) + uVar7;
      *(ulong *)(lVar6 + lVar9 + 8) = uVar7 - lVar9 | 2;
      if (uVar5 < DAT_006202d0) {
        DAT_006202e8 = DAT_006202d0;
      }
      if (DAT_006202f0 < DAT_006202d0 + DAT_006202d8) {
        DAT_006202f0 = DAT_006202d0 + DAT_006202d8;
      }
      puVar4 = (undefined8 *)(lVar6 + lVar9 + 0x10);
      goto LAB_0040b994;
    }
    if (uVar10 + 8 <= uVar8) goto LAB_0040b994;
    puVar4 = (undefined8 *)FUN_0040be49(uVar10 - 0xf);
    if (puVar4 != (undefined8 *)0x0) {
      FUN_0040ae20(puVar4,param_1,uVar8 - 0x10);
      FUN_0040bc28(param_1);
      goto LAB_0040b994;
    }
LAB_0040b992:
    puVar4 = (undefined8 *)0x0;
  }
LAB_0040b994:
  FUN_0040d1f5(local_58,1);
  return puVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040b9b3 @ 0040b9b3
// ---------------------------------------------------------

undefined8 FUN_0040b9b3(long param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar3 = (ulong)DAT_006202c4;
  uVar5 = *(ulong *)(DAT_0061fc80 + 8) & 0xfffffffffffffffc;
  uVar1 = ((uVar3 - 0x21) + uVar5) - param_1;
  lVar4 = (uVar1 / uVar3 - 1) * uVar3;
  if ((0 < lVar4) && (lVar2 = FUN_00410446(0,param_2,uVar1 % uVar3), lVar2 == uVar5 + DAT_0061fc80))
  {
    FUN_00410446(-lVar4);
    lVar4 = FUN_00410446(0);
    if ((lVar4 != -1) && (lVar2 = lVar2 - lVar4, lVar2 != 0)) {
      DAT_006202d8 = DAT_006202d8 - lVar2;
      *(ulong *)(DAT_0061fc80 + 8) = uVar5 - lVar2 | 1;
      return 1;
    }
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0040ba43 @ 0040ba43
// ---------------------------------------------------------

undefined8 FUN_0040ba43(ulong *param_1)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  long in_R10;
  ulong *puVar14;
  bool bVar15;
  undefined1 auVar16 [16];
  undefined8 uStack_18;
  
  puVar12 = param_1 + 0xe;
  if (*param_1 == 0) {
    puVar7 = puVar12;
    do {
      puVar7[3] = (ulong)puVar7;
      puVar7[2] = (ulong)puVar7;
      puVar7 = puVar7 + 2;
    } while (param_1 + 0xcc != puVar7);
    *(uint *)(param_1 + 0xd5) = (uint)param_1[0xd5] | 1;
    param_1[0xd1] = 0;
    *(undefined4 *)((long)param_1 + 0x69c) = 0x10000;
    param_1[0xd2] = 0x40000;
    param_1[0xd0] = 0x40000;
    *param_1 = 0x50;
    param_1[0xc] = (ulong)puVar12;
    uVar4 = FUN_0040ccc7(0x1e);
    *(undefined4 *)((long)param_1 + 0x6a4) = uVar4;
  }
  else {
    uVar3 = (uint)*param_1;
    *param_1 = (ulong)(uVar3 & 0xfffffffd);
    puVar14 = param_1 + (ulong)((uVar3 >> 3) - 2) + 1;
    puVar7 = param_1 + 1;
    do {
      plVar5 = (long *)*puVar7;
      if (plVar5 != (long *)0x0) {
        *puVar7 = 0;
        do {
          plVar1 = (long *)plVar5[2];
          uVar9 = plVar5[1] & 0xfffffffffffffffe;
          auVar16._8_8_ = uVar9;
          auVar16._0_8_ = plVar5;
          uVar8 = (long)plVar5 + uVar9;
          uVar11 = *(ulong *)(uVar8 + 8) & 0xfffffffffffffffc;
          if ((plVar5[1] & 1U) != 0) goto LAB_0040badd;
          lVar6 = (long)plVar5 - *plVar5;
          auVar16._8_8_ = uVar9 + *plVar5;
          auVar16._0_8_ = lVar6;
          in_R10 = *(long *)(lVar6 + 0x10);
          lVar13 = *(long *)(lVar6 + 0x18);
          if (lVar6 == *(long *)(in_R10 + 0x18)) goto LAB_0040bacf;
          do {
            do {
              auVar16 = FUN_0040c7e8();
LAB_0040bacf:
            } while (auVar16._0_8_ != *(long *)(lVar13 + 0x10));
            *(long *)(in_R10 + 0x18) = lVar13;
            *(long *)(lVar13 + 0x10) = in_R10;
LAB_0040badd:
            uVar10 = auVar16._8_8_;
            uVar9 = auVar16._0_8_;
            if (uVar8 == param_1[0xc]) {
              *(ulong *)(uVar9 + 8) = uVar10 + uVar11 | 1;
              param_1[0xc] = uVar9;
              goto LAB_0040bb4b;
            }
            uVar2 = *(ulong *)(uVar8 + 8 + uVar11);
            *(ulong *)(uVar8 + 8) = uVar11;
            if ((uVar2 & 1) != 0) goto LAB_0040bb11;
            lVar13 = *(long *)(uVar8 + 0x10);
            uVar10 = uVar10 + uVar11;
            uVar11 = *(ulong *)(uVar8 + 0x18);
          } while ((uVar8 != *(ulong *)(lVar13 + 0x18)) || (uVar8 != *(ulong *)(uVar11 + 0x10)));
          *(ulong *)(lVar13 + 0x18) = uVar11;
          *(long *)(uVar11 + 0x10) = lVar13;
LAB_0040bb11:
          uVar8 = param_1[0x10];
          param_1[0x10] = uVar9;
          *(ulong *)(uVar8 + 0x18) = uVar9;
          *(ulong *)(uVar9 + 8) = uVar10 | 1;
          *(ulong **)(uVar9 + 0x18) = puVar12;
          *(ulong *)(uVar9 + 0x10) = uVar8;
          *(ulong *)(uVar9 + uVar10) = uVar10;
LAB_0040bb4b:
          plVar5 = plVar1;
        } while (plVar1 != (long *)0x0);
      }
      bVar15 = puVar7 != puVar14;
      puVar7 = puVar7 + 1;
    } while (bVar15);
  }
  return uStack_18;
}


// ---------------------------------------------------------
// Function: FUN_0040bbc8 @ 0040bbc8
// ---------------------------------------------------------

undefined4 FUN_0040bbc8(undefined8 param_1)

{
  undefined4 uVar1;
  undefined1 local_38 [40];
  
  FUN_0040d1ed(local_38,FUN_0040d1e7,&DAT_0061c220);
  FUN_0040d1e7(&DAT_0061c220);
  FUN_0040ba43(&DAT_0061fc20);
  uVar1 = FUN_0040b9b3(param_1);
  FUN_0040d1f5(local_38,1);
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_0040bc28 @ 0040bc28
// ---------------------------------------------------------

void FUN_0040bc28(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_38 [40];
  
  if (param_1 != (undefined8 *)0x0) {
    FUN_0040d1ed(auStack_38,FUN_0040d1e7,&DAT_0061c220);
    FUN_0040d1e7(&DAT_0061c220);
    uVar1 = param_1[-1];
    puVar6 = param_1 + -2;
    uVar5 = uVar1 & 0xfffffffffffffffc;
    if (DAT_0061fc20 < uVar5) {
      if ((uVar1 & 2) == 0) {
        DAT_0061fc20 = DAT_0061fc20 | 1;
        auVar8._8_8_ = *(ulong *)((long)puVar6 + uVar5 + 8) & 0xfffffffffffffffc;
        auVar8._0_8_ = (long)puVar6 + uVar5;
        if ((uVar1 & 1) != 0) goto LAB_0040bcf4;
        puVar6 = (undefined8 *)((long)puVar6 - param_1[-2]);
        uVar5 = uVar5 + param_1[-2];
        lVar7 = puVar6[2];
        lVar3 = puVar6[3];
        if (puVar6 == *(undefined8 **)(lVar7 + 0x18)) goto LAB_0040bce6;
        do {
          do {
            auVar8 = FUN_0040c7e8();
LAB_0040bce6:
          } while (puVar6 != *(undefined8 **)(lVar3 + 0x10));
          *(long *)(lVar7 + 0x18) = lVar3;
          *(long *)(lVar3 + 0x10) = lVar7;
LAB_0040bcf4:
          lVar4 = auVar8._8_8_;
          puVar2 = auVar8._0_8_;
          if (puVar2 == DAT_0061fc80) {
            uVar5 = uVar5 + lVar4;
            puVar6[1] = uVar5 | 1;
            DAT_0061fc80 = puVar6;
            goto LAB_0040bd71;
          }
          uVar1 = *(ulong *)((long)puVar2 + lVar4 + 8);
          puVar2[1] = lVar4;
          if ((uVar1 & 1) != 0) goto LAB_0040bd2a;
          lVar7 = puVar2[2];
          lVar3 = puVar2[3];
        } while ((puVar2 != *(undefined8 **)(lVar7 + 0x18)) ||
                (puVar2 != *(undefined8 **)(lVar3 + 0x10)));
        *(long *)(lVar7 + 0x18) = lVar3;
        uVar5 = uVar5 + lVar4;
        *(long *)(lVar3 + 0x10) = lVar7;
LAB_0040bd2a:
        puVar6[3] = &DAT_0061fc90;
        puVar6[2] = DAT_0061fca0;
        puVar2 = DAT_0061fca0 + 3;
        DAT_0061fca0 = puVar6;
        *puVar2 = puVar6;
        puVar6[1] = uVar5 | 1;
        *(ulong *)((long)puVar6 + uVar5) = uVar5;
LAB_0040bd71:
        if (0x1ffff < uVar5) {
          if ((DAT_0061fc20 & 2) != 0) {
            FUN_0040ba43(&DAT_0061fc20);
          }
          if (DAT_006202a0 <= (DAT_0061fc80[1] & 0xfffffffffffffffc)) {
            FUN_0040b9b3(DAT_006202a8);
          }
        }
      }
      else {
        DAT_006202b8 = DAT_006202b8 + -1;
        DAT_006202d0 = DAT_006202d0 - (uVar5 + param_1[-2]);
        FUN_004102ef((long)puVar6 - param_1[-2]);
      }
    }
    else {
      DAT_0061fc20 = DAT_0061fc20 | 3;
      uVar1 = (ulong)(((uint)(uVar1 >> 3) & 0x1fffffff) - 2);
      *param_1 = *(undefined8 *)(&DAT_0061fc28 + uVar1 * 8);
      *(undefined8 **)(&DAT_0061fc28 + uVar1 * 8) = puVar6;
    }
    FUN_0040d1f5(auStack_38,1);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040bde5 @ 0040bde5
// ---------------------------------------------------------

int FUN_0040bde5(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = 0x5f;
  uVar2 = param_1 >> 8;
  if (uVar2 < 0x10000) {
    uVar1 = uVar2 - 0x100 >> 0x10 & 8;
    iVar3 = uVar2 << (sbyte)uVar1;
    uVar5 = iVar3 - 0x1000U >> 0x10 & 4;
    iVar3 = iVar3 << (sbyte)uVar5;
    uVar2 = iVar3 - 0x4000U >> 0x10 & 2;
    uVar4 = iVar3 << (sbyte)uVar2;
    iVar3 = (uVar4 >> 0xe & ~(uVar4 >> 0xf)) - (uVar2 + (uVar1 | uVar5));
    iVar3 = (param_1 >> ((char)iVar3 + 0x13U & 0x1f) & 3) + 0x54 + iVar3 * 4;
  }
  return iVar3;
}


// ---------------------------------------------------------
// Function: FUN_0040be49 @ 0040be49
// ---------------------------------------------------------

long * FUN_0040be49(ulong param_1)

{
  ulong *puVar1;
  byte bVar2;
  undefined8 uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 *puVar19;
  uint uVar20;
  ulong uVar21;
  long *plVar22;
  long in_FS_OFFSET;
  undefined1 auVar23 [16];
  uint local_78;
  undefined1 local_58 [40];
  
  if (0xffffffffffffffbf < param_1) {
    *(undefined4 *)(in_FS_OFFSET + -8) = 0xc;
    return (long *)0x0;
  }
  uVar17 = 0x20;
  if (0x1f < param_1 + 0x17) {
    uVar17 = param_1 + 0x17 & 0xfffffffffffffff0;
  }
  FUN_0040d1ed(local_58,FUN_0040d1e7,&DAT_0061c220);
  FUN_0040d1e7(&DAT_0061c220);
  bVar2 = (byte)DAT_0061fc20;
  if (((byte)DAT_0061fc20 & 1) == 0) {
    if (CONCAT71(DAT_0061fc20._1_7_,(byte)DAT_0061fc20) == 0) {
      FUN_0040ba43();
    }
LAB_0040c2ae:
    uVar15 = DAT_0061fc80[1] & 0xfffffffffffffffc;
    plVar6 = DAT_0061fc80;
    if (uVar15 < uVar17 + 0x20) {
      uVar15 = (ulong)(DAT_006202c4 - 1);
      if (((byte)DAT_0061fc20 & 2) != 0) {
        FUN_0040ba43(&DAT_0061fc20);
        plVar5 = (long *)FUN_0040be49(uVar17 - 0xf);
        goto LAB_0040c566;
      }
      uVar21 = ~uVar15;
      if ((((DAT_006202b0 <= uVar17) && (DAT_006202b8 < DAT_006202bc)) &&
          (uVar18 = uVar17 + 0x17 + uVar15 & uVar21, uVar17 < uVar18)) &&
         (plVar6 = (long *)FUN_0041048c(0,uVar18,3,0x22,0,0), plVar6 != (long *)0xffffffffffffffff))
      {
        if (((ulong)plVar6 & 0xf) == 0) {
          *plVar6 = 0;
          uVar17 = uVar18;
        }
        else {
          lVar16 = 0x10 - (ulong)((uint)plVar6 & 0xf);
          plVar6 = (long *)((long)plVar6 + lVar16);
          *plVar6 = lVar16;
          uVar17 = uVar18 - lVar16;
        }
        plVar6[1] = uVar17 | 2;
        DAT_006202b8 = DAT_006202b8 + 1;
        if (DAT_006202c0 < DAT_006202b8) {
          DAT_006202c0 = DAT_006202b8;
        }
        DAT_006202d0 = uVar18 + DAT_006202d0;
        if (DAT_006202e8 < DAT_006202d0) {
          DAT_006202e8 = DAT_006202d0;
        }
        if (DAT_006202f0 < DAT_006202d0 + DAT_006202d8) {
          DAT_006202f0 = DAT_006202d0 + DAT_006202d8;
        }
        goto LAB_0040c550;
      }
      plVar5 = DAT_0061fc80;
      lVar16 = uVar17 + 0x20 + DAT_006202a8;
      uVar18 = DAT_0061fc80[1] & 0xfffffffffffffffc;
      plVar6 = (long *)((long)DAT_0061fc80 + uVar18);
      if ((DAT_006202c8 & 1) != 0) {
        lVar16 = lVar16 - uVar18;
      }
      uVar7 = lVar16 + uVar15 & uVar21;
      if ((long)uVar7 < 1) {
LAB_0040c43a:
        if ((DAT_006202c8 & 1) != 0) {
          uVar7 = uVar15 + uVar18 + uVar7 & uVar21;
        }
        if (uVar7 < 0x100000) {
          uVar7 = 0x100000;
        }
        if ((uVar17 < uVar7) &&
           (plVar8 = (long *)FUN_0041048c(0,uVar7,3,0x22,0,0), plVar8 != (long *)0xffffffffffffffff)
           ) {
          DAT_006202c8 = DAT_006202c8 & 0xfffffffe;
          plVar9 = (long *)((long)plVar8 + uVar7);
          goto LAB_0040c4bb;
        }
      }
      else {
        plVar8 = (long *)FUN_00410446(uVar7);
        plVar9 = (long *)0xffffffffffffffff;
        if (plVar8 == (long *)0xffffffffffffffff) goto LAB_0040c43a;
LAB_0040c4bb:
        DAT_006202d8 = uVar7 + DAT_006202d8;
        if ((plVar6 == plVar8) && (plVar9 == (long *)0xffffffffffffffff)) {
          plVar5[1] = uVar18 + uVar7 | 1;
        }
        else {
          if (((DAT_006202c8 & 1) != 0) && ((uVar18 != 0 && (plVar8 < plVar6)))) {
            DAT_006202c8 = DAT_006202c8 & 0xfffffffe;
          }
          plVar22 = plVar8;
          if ((DAT_006202c8 & 1) == 0) {
            lVar16 = 0;
            if (plVar9 == (long *)0xffffffffffffffff) {
              plVar9 = (long *)FUN_00410446(0);
              DAT_006202d8 = (long)plVar9 + DAT_006202d8 + (-uVar7 - (long)plVar8);
              goto LAB_0040c657;
            }
          }
          else {
            if (uVar18 != 0) {
              DAT_006202d8 = (long)plVar8 + (DAT_006202d8 - (long)plVar6);
            }
            if (((ulong)plVar8 & 0xf) == 0) {
              lVar16 = 0;
            }
            else {
              lVar16 = 0x10 - (ulong)((uint)plVar8 & 0xf);
              plVar22 = (long *)((long)plVar8 + lVar16);
            }
            lVar11 = uVar7 + lVar16 + uVar18 + (long)plVar8;
            lVar16 = (uVar21 & uVar15 + lVar11) + ((lVar16 + uVar18) - lVar11);
            plVar9 = (long *)FUN_00410446(lVar16);
            if (plVar9 == (long *)0xffffffffffffffff) {
              plVar9 = (long *)FUN_00410446(0);
              plVar8 = plVar22;
            }
            else {
              if (plVar8 <= plVar9) goto LAB_0040c664;
              plVar9 = (long *)((long)plVar8 + uVar7);
              DAT_006202c8 = DAT_006202c8 & 0xfffffffe;
              plVar8 = plVar22;
            }
LAB_0040c657:
            if (plVar9 == (long *)0xffffffffffffffff) goto LAB_0040c4eb;
            lVar16 = 0;
            plVar22 = plVar8;
          }
LAB_0040c664:
          DAT_0061fc80 = plVar22;
          plVar22[1] = (long)plVar9 + (lVar16 - (long)plVar22) | 1;
          DAT_006202d8 = DAT_006202d8 + lVar16;
          if (uVar18 != 0) {
            uVar15 = uVar18 - 0x18 & 0xfffffffffffffff0;
            plVar5[1] = uVar15 | 1;
            *(undefined8 *)((long)plVar5 + uVar15 + 8) = 9;
            *(undefined8 *)((long)plVar5 + uVar15 + 0x10) = 9;
            uVar3 = DAT_006202a0;
            DAT_006202a0 = uVar3;
            if (0x1f < uVar15) {
              DAT_006202a0 = 0xffffffffffffffff;
              FUN_0040bc28(plVar5 + 2);
              DAT_006202a0 = uVar3;
            }
          }
        }
LAB_0040c4eb:
        if (DAT_006202e0 < DAT_006202d8) {
          DAT_006202e0 = DAT_006202d8;
        }
        if (DAT_006202f0 < DAT_006202d8 + DAT_006202d0) {
          DAT_006202f0 = DAT_006202d8 + DAT_006202d0;
        }
        uVar15 = DAT_0061fc80[1] & 0xfffffffffffffffc;
        plVar6 = DAT_0061fc80;
        if (uVar17 + 0x20 <= uVar15) goto LAB_0040c52f;
      }
      *(undefined4 *)(in_FS_OFFSET + -8) = 0xc;
      plVar5 = (long *)0x0;
      goto LAB_0040c566;
    }
LAB_0040c52f:
    DAT_0061fc80 = (long *)((long)plVar6 + uVar17);
    plVar6[1] = uVar17 | 1;
    ((long *)((long)plVar6 + uVar17))[1] = uVar15 - uVar17 | 1;
LAB_0040c550:
    plVar5 = plVar6 + 2;
  }
  else {
    if (uVar17 <= CONCAT71(DAT_0061fc20._1_7_,(byte)DAT_0061fc20)) {
      uVar15 = (ulong)(((uint)(uVar17 >> 3) & 0x1fffffff) - 2);
      plVar6 = *(long **)(&DAT_0061fc28 + uVar15 * 8);
      if (plVar6 != (long *)0x0) {
        *(long *)(&DAT_0061fc28 + uVar15 * 8) = plVar6[2];
        goto LAB_0040c550;
      }
    }
    if (uVar17 < 0x100) {
      uVar10 = (uint)(uVar17 >> 3) & 0x1fffffff;
      lVar16 = (ulong)(uVar10 * 2) * 8;
      plVar6 = *(long **)(&DAT_0061fc98 + lVar16);
      if (&DAT_0061fc80 + uVar10 * 2 != (long **)plVar6) {
        lVar11 = plVar6[3];
        puVar1 = (ulong *)((long)plVar6 + uVar17 + 8);
        *puVar1 = *puVar1 | 1;
        *(long *)(&DAT_0061fc98 + lVar16) = lVar11;
        *(long ***)(lVar11 + 0x10) = &DAT_0061fc80 + uVar10 * 2;
        goto LAB_0040c550;
      }
    }
    else {
      uVar10 = FUN_0040bde5(uVar17 & 0xffffffff);
      if ((bVar2 & 2) != 0) {
        FUN_0040ba43(&DAT_0061fc20);
      }
    }
    plVar5 = DAT_0061fc88;
    while (plVar6 = DAT_0061fca8, DAT_0061fca8 != (long *)&DAT_0061fc90) {
      plVar9 = (long *)DAT_0061fca8[3];
      uVar15 = DAT_0061fca8[1];
      uVar21 = uVar15 & 0xfffffffffffffffc;
      if ((((plVar9 == (long *)&DAT_0061fc90) && (uVar17 < 0x100)) && (DAT_0061fca8 == plVar5)) &&
         (uVar17 + 0x20 < uVar21)) {
        plVar6 = (long *)((long)plVar5 + uVar17);
        DAT_0061fc88 = plVar6;
        DAT_0061fca0 = plVar6;
        DAT_0061fca8 = plVar6;
        plVar6[2] = (long)&DAT_0061fc90;
        plVar6[3] = (long)&DAT_0061fc90;
        plVar5[1] = uVar17 | 1;
        plVar6[1] = uVar21 - uVar17 | 1;
        *(ulong *)((long)plVar5 + uVar21) = uVar21 - uVar17;
        plVar5 = plVar5 + 2;
        goto LAB_0040c566;
      }
      DAT_0061fca8 = plVar9;
      plVar9[2] = (long)&DAT_0061fc90;
      if (uVar17 == uVar21) {
        puVar1 = (ulong *)((long)plVar6 + uVar17 + 8);
        *puVar1 = *puVar1 | 1;
        goto LAB_0040c550;
      }
      local_78 = (uint)uVar21;
      if (uVar21 < 0x100) {
        local_78 = local_78 >> 3;
        puVar14 = *(undefined8 **)(&DAT_0061fc90 + (long)(int)(local_78 * 2) * 8);
        puVar19 = &DAT_0061fc80 + (int)(local_78 * 2);
      }
      else {
        local_78 = FUN_0040bde5(uVar15 & 0xfffffffc);
        lVar16 = (long)(int)(local_78 * 2) * 8;
        puVar13 = *(undefined8 **)(&DAT_0061fc90 + lVar16);
        puVar14 = puVar13;
        puVar19 = puVar13;
        if ((&DAT_0061fc80 + (int)(local_78 * 2) != (long **)puVar13) &&
           (puVar19 = *(undefined8 **)(&DAT_0061fc98 + lVar16),
           puVar14 = &DAT_0061fc80 + (int)(local_78 * 2), (ulong)puVar19[1] <= uVar21)) {
          for (; (uVar21 | 1) < (ulong)puVar13[1]; puVar13 = (undefined8 *)puVar13[2]) {
          }
          puVar19 = (undefined8 *)puVar13[3];
          puVar14 = puVar13;
        }
      }
      *(uint *)(&DAT_00620290 + (long)((int)local_78 >> 5) * 4) =
           *(uint *)(&DAT_00620290 + (long)((int)local_78 >> 5) * 4) | 1 << ((byte)local_78 & 0x1f);
      plVar6[3] = (long)puVar19;
      plVar6[2] = (long)puVar14;
      puVar14[3] = plVar6;
      puVar19[2] = plVar6;
    }
    if (uVar17 < 0x100) {
LAB_0040c1a3:
      uVar10 = uVar10 + 1;
      uVar12 = uVar10 >> 5;
      puVar13 = &DAT_0061fc80 + uVar10 * 2;
      uVar20 = *(uint *)(&DAT_00620290 + (ulong)uVar12 * 4);
      uVar10 = 1 << ((byte)uVar10 & 0x1f);
      while( true ) {
        if ((uVar20 < uVar10) || (uVar4 = uVar10, uVar10 == 0)) {
          lVar16 = 0;
          uVar10 = uVar12 + 1;
          do {
            uVar12 = uVar12 + 1;
            if (2 < uVar12) goto LAB_0040c2ae;
            lVar16 = lVar16 + 1;
            uVar20 = *(uint *)(&DAT_0062028c + ((ulong)uVar10 + lVar16) * 4);
          } while (uVar20 == 0);
          puVar13 = &DAT_0061fc80 + uVar12 * 0x40;
          uVar4 = 1;
        }
        for (; (uVar4 & uVar20) == 0; uVar4 = uVar4 * 2) {
          puVar13 = puVar13 + 2;
        }
        puVar19 = (undefined8 *)puVar13[3];
        if (puVar13 != puVar19) break;
        puVar13 = puVar13 + 2;
        uVar10 = uVar4 * 2;
        uVar20 = uVar20 & ~uVar4;
        *(uint *)(&DAT_00620290 + (ulong)uVar12 * 4) = uVar20;
      }
      lVar16 = puVar19[3];
      uVar15 = puVar19[1] & 0xfffffffffffffffc;
      puVar13[3] = lVar16;
      *(undefined8 **)(lVar16 + 0x10) = puVar13;
      plVar5 = puVar19 + 2;
      uVar21 = uVar15 - uVar17;
      if (uVar21 < 0x20) {
        puVar1 = (ulong *)((long)puVar19 + uVar15 + 8);
        *puVar1 = *puVar1 | 1;
      }
      else {
        plVar6 = (long *)((long)puVar19 + uVar17);
        DAT_0061fca0 = plVar6;
        DAT_0061fca8 = plVar6;
        plVar6[2] = (long)&DAT_0061fc90;
        plVar6[3] = (long)&DAT_0061fc90;
        if (uVar17 < 0x100) {
          DAT_0061fc88 = plVar6;
        }
        puVar19[1] = uVar17 | 1;
        plVar6[1] = uVar21 | 1;
        *(ulong *)((long)puVar19 + uVar15) = uVar21;
      }
    }
    else {
      puVar13 = *(undefined8 **)(&DAT_0061fc98 + (ulong)(uVar10 * 2) * 8);
      do {
        puVar19 = puVar13;
        if ((long **)puVar19 == &DAT_0061fc80 + uVar10 * 2) goto LAB_0040c1a3;
        puVar13 = (undefined8 *)puVar19[3];
        auVar23._8_8_ = puVar19;
        auVar23._0_8_ = puVar13;
        uVar15 = puVar19[1] & 0xfffffffffffffffc;
      } while (uVar15 < uVar17);
      lVar16 = puVar19[2];
      uVar21 = uVar15 - uVar17;
      if ((puVar19 != *(undefined8 **)(lVar16 + 0x18)) || (puVar19 != (undefined8 *)puVar13[2])) {
        auVar23 = FUN_0040c7e8();
      }
      lVar11 = auVar23._8_8_;
      *(long *)(lVar16 + 0x18) = auVar23._0_8_;
      *(long *)(auVar23._0_8_ + 0x10) = lVar16;
      plVar5 = (long *)(lVar11 + 0x10);
      if (uVar21 < 0x20) {
        puVar1 = (ulong *)(lVar11 + 8 + uVar15);
        *puVar1 = *puVar1 | 1;
      }
      else {
        plVar6 = (long *)(lVar11 + uVar17);
        DAT_0061fca0 = plVar6;
        DAT_0061fca8 = plVar6;
        plVar6[2] = (long)&DAT_0061fc90;
        plVar6[3] = (long)&DAT_0061fc90;
        *(ulong *)(lVar11 + 8) = uVar17 | 1;
        plVar6[1] = uVar21 | 1;
        *(ulong *)(lVar11 + uVar15) = uVar21;
      }
    }
  }
LAB_0040c566:
  FUN_0040d1f5(local_58,1);
  return plVar5;
}


// ---------------------------------------------------------
// Function: FUN_0040c6e1 @ 0040c6e1
// ---------------------------------------------------------

undefined8 * FUN_0040c6e1(ulong param_1,ulong param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long in_FS_OFFSET;
  undefined1 auStack_38 [40];
  
  if ((param_1 == 0) || (param_2 == (param_1 * param_2) / param_1)) {
    FUN_0040d1ed(auStack_38,FUN_0040d1e7,&DAT_0061c220);
    FUN_0040d1e7(&DAT_0061c220);
    puVar1 = (undefined8 *)FUN_0040be49(param_1 * param_2);
    if ((puVar1 != (undefined8 *)0x0) && ((puVar1[-1] & 2) == 0)) {
      uVar2 = (puVar1[-1] & 0xfffffffffffffffc) - 8 >> 3;
      if (uVar2 < 10) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        if (4 < uVar2) {
          puVar1[3] = 0;
          puVar1[4] = 0;
          if (6 < uVar2) {
            puVar1[5] = 0;
            puVar1[6] = 0;
            if (uVar2 == 9) {
              puVar1[7] = 0;
              puVar1[8] = 0;
            }
          }
        }
      }
      else {
        FUN_0040a860(puVar1,0);
      }
    }
    FUN_0040d1f5(auStack_38,1);
  }
  else {
    puVar1 = (undefined8 *)0x0;
    *(undefined4 *)(in_FS_OFFSET + -8) = 0xc;
  }
  return puVar1;
}


// ---------------------------------------------------------
// Function: FUN_0040c7e8 @ 0040c7e8
// ---------------------------------------------------------

void FUN_0040c7e8(void)

{
  undefined8 local_30;
  undefined1 local_28 [24];
  undefined8 local_10;
  
  FUN_0040d1e7(&DAT_0061c260);
  local_30 = 0x20;
  FUN_004105e5(1,&local_30,0);
  if (DAT_0061f014 != 0) goto LAB_0040c848;
  DAT_0061f014 = 1;
  while( true ) {
    FUN_0040d1e7(&DAT_0061c260);
    FUN_0040d6a4(6);
    FUN_0040d1e7(&DAT_0061c260);
LAB_0040c848:
    if (DAT_0061f014 != 1) break;
    DAT_0061f014 = 2;
    FUN_0040a860(local_28,0,0x20);
    local_10 = 0xffffffffffffffff;
    FUN_0041027c(6,local_28,0);
  }
  if (DAT_0061f014 != 2) {
    if (DAT_0061f014 == 3) {
      DAT_0061f014 = 4;
      FUN_00406b2b(0x7f);
    }
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0040c8bb @ 0040c8bb
// ---------------------------------------------------------

undefined1  [16] FUN_0040c8bb(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_28;
  
  plVar4 = DAT_0061f040;
  lVar2 = 0;
  if (DAT_0061f040 != (long *)0x0) {
    iVar1 = FUN_0040abd0();
    lVar3 = (long)iVar1;
    for (; lVar2 = *plVar4, lVar2 != 0; plVar4 = plVar4 + 1) {
      iVar1 = FUN_0040b1eb(param_1,lVar2,lVar3);
      if ((iVar1 == 0) && (*(char *)(lVar2 + lVar3) == '=')) {
        lVar2 = lVar2 + 1 + lVar3;
        break;
      }
    }
  }
  auVar5._8_8_ = uStack_28;
  auVar5._0_8_ = lVar2;
  return auVar5;
}


// ---------------------------------------------------------
// Function: FUN_0040c91a @ 0040c91a
// ---------------------------------------------------------

void FUN_0040c91a(long param_1)

{
  long lVar1;
  
  while( true ) {
    lVar1 = FUN_0040be49(param_1);
    if ((param_1 == 0) || (lVar1 != 0)) break;
    if (DAT_0061f018 == (code *)0x0) {
      FUN_00406b2b(1);
    }
    FUN_0040bc28(0);
    (*DAT_0061f018)(param_1);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040c958 @ 0040c958
// ---------------------------------------------------------

void FUN_0040c958(void)

{
  FUN_0040c969();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040c962 @ 0040c962
// ---------------------------------------------------------

void FUN_0040c962(void)

{
  FUN_0040c969();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040c969 @ 0040c969
// ---------------------------------------------------------

ulong FUN_0040c969(byte *param_1,long *param_2,uint param_3,uint param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  byte *pbVar4;
  ulong uVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  ulong uVar9;
  char cVar10;
  uint uVar11;
  undefined4 uVar12;
  long in_FS_OFFSET;
  
  pbVar8 = param_1;
  while (bVar6 = *pbVar8, (PTR_DAT_0061c080[(ulong)bVar6 * 2] & 0x20) != 0) {
    pbVar8 = pbVar8 + 1;
  }
  if (bVar6 == 0x2b) {
    uVar11 = 0;
  }
  else {
    uVar11 = 1;
    if (bVar6 != 0x2d) {
      uVar11 = 0;
      goto LAB_0040c9ac;
    }
  }
  pbVar8 = pbVar8 + 1;
LAB_0040c9ac:
  cVar10 = (char)uVar11;
  pbVar4 = pbVar8;
  if ((param_3 & 0xffffffef) == 0) {
    if (*pbVar8 == 0x30) {
      param_1 = pbVar8 + 1;
      param_3 = param_3 + 8;
      pbVar4 = param_1;
      if ((pbVar8[1] | 0x20) == 0x78) {
        pbVar4 = pbVar8 + 2;
        param_3 = param_3 * 2;
      }
    }
    else {
      param_3 = param_3 + 10;
    }
    if (0x10 < (int)param_3) {
      param_3 = 0x10;
    }
  }
  uVar9 = 0;
  if (param_3 - 2 < 0x23) {
    bVar3 = false;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (long)(int)param_3;
    auVar2 = ZEXT816(0) << 0x40 | ZEXT816(0xffffffffffffffff);
    uVar5 = SUB168(auVar2 / auVar1,0);
    uVar12 = *(undefined4 *)(in_FS_OFFSET + -8);
    while( true ) {
      cVar10 = (char)uVar11;
      bVar6 = *pbVar4 - 0x30;
      if ((9 < bVar6) && (bVar7 = *pbVar4 | 0x20, bVar6 = bVar7 + 0xa9, bVar7 < 0x61)) {
        bVar6 = 0x28;
      }
      if ((int)param_3 <= (int)(uint)bVar6) break;
      param_1 = pbVar4 + 1;
      pbVar4 = param_1;
      if ((uVar5 < uVar9) || ((uVar9 == uVar5 && (SUB161(auVar2 % auVar1,0) < bVar6)))) {
        uVar11 = uVar11 & param_4;
        bVar3 = true;
        uVar12 = 0x22;
        uVar9 = 0xffffffffffffffff;
      }
      else {
        uVar9 = uVar9 * (long)(int)param_3 + (ulong)bVar6;
      }
    }
    if (bVar3) {
      *(undefined4 *)(in_FS_OFFSET + -8) = uVar12;
    }
  }
  if (param_2 != (long *)0x0) {
    *param_2 = (long)param_1;
  }
  uVar5 = 0x8000000000000000;
  if (cVar10 == '\0') {
    uVar5 = 0x7fffffffffffffff;
  }
  if ((param_4 != 0) && (uVar5 < uVar9)) {
    *(undefined4 *)(in_FS_OFFSET + -8) = 0x22;
    uVar9 = uVar5;
  }
  if (cVar10 != '\0') {
    uVar9 = -uVar9;
  }
  return uVar9;
}


// ---------------------------------------------------------
// Function: FUN_0040cae1 @ 0040cae1
// ---------------------------------------------------------

undefined8 FUN_0040cae1(void)

{
  return 1;
}


// ---------------------------------------------------------
// Function: FUN_0040cae7 @ 0040cae7
// ---------------------------------------------------------

int FUN_0040cae7(ulong param_1)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 *puStack_58;
  ulong uStack_50;
  undefined1 *puStack_48;
  undefined1 auStack_38 [40];
  
  param_1 = param_1 & 0xffffffff;
  FUN_0040d1ed(auStack_38,FUN_0040d1e7,&DAT_0061c2a0);
  FUN_0040d1e7(&DAT_0061c2a0);
  if (DAT_0061f020 != (code *)0x0) {
    (*DAT_0061f020)(param_1);
  }
  FUN_0040d1f5(auStack_38,1);
  FUN_0040d244();
  FUN_00408c07();
  FUN_00406b2b(param_1);
  puStack_58 = (undefined8 *)0x0;
  uStack_50 = param_1;
  puStack_48 = auStack_38;
  lVar3 = FUN_00410771("/proc/stat");
  if (lVar3 == 0) {
    iVar4 = 0;
    lVar3 = FUN_00410771("/proc/cpuinfo");
    if (lVar3 != 0) {
      while (iVar2 = FUN_004107cb(lVar3,&puStack_58,0x70202,&DAT_00417478), iVar2 != 0) {
        iVar2 = FUN_0040acb1("processor",*puStack_58);
        iVar4 = iVar4 + (uint)(iVar2 == 0);
      }
    }
  }
  else {
    iVar4 = 0;
    while (iVar2 = FUN_004107cb(lVar3,&puStack_58,0x102," "), iVar2 != 0) {
      pcVar1 = (char *)*puStack_58;
      if (((*pcVar1 == 'c') && (pcVar1[1] == 'p')) && (pcVar1[2] == 'u')) {
        iVar4 = (iVar4 + 1) -
                (uint)((*(ushort *)(PTR_DAT_0061c080 + (ulong)(byte)pcVar1[3] * 2) & 8) == 0);
      }
    }
  }
  FUN_004107a1(lVar3);
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  return iVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040cb51 @ 0040cb51
// ---------------------------------------------------------

int FUN_0040cb51(void)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 *local_20;
  
  local_20 = (undefined8 *)0x0;
  lVar3 = FUN_00410771("/proc/stat");
  if (lVar3 == 0) {
    iVar4 = 0;
    lVar3 = FUN_00410771("/proc/cpuinfo");
    if (lVar3 != 0) {
      while( true ) {
        iVar2 = FUN_004107cb(lVar3,&local_20,0x70202,&DAT_00417478);
        if (iVar2 == 0) break;
        iVar2 = FUN_0040acb1("processor",*local_20);
        iVar4 = iVar4 + (uint)(iVar2 == 0);
      }
    }
  }
  else {
    iVar4 = 0;
    while( true ) {
      iVar2 = FUN_004107cb(lVar3,&local_20,0x102," ");
      if (iVar2 == 0) break;
      pcVar1 = (char *)*local_20;
      if (((*pcVar1 == 'c') && (pcVar1[1] == 'p')) && (pcVar1[2] == 'u')) {
        iVar4 = (iVar4 + 1) -
                (uint)((*(ushort *)(PTR_DAT_0061c080 + (ulong)(byte)pcVar1[3] * 2) & 8) == 0);
      }
    }
  }
  FUN_004107a1(lVar3);
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  return iVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040cc3f @ 0040cc3f
// ---------------------------------------------------------

ulong FUN_0040cc3f(void)

{
  uint uVar1;
  undefined1 auStack_78 [32];
  ulong local_58;
  uint local_10;
  
  uVar1 = FUN_004103d1();
  FUN_00406b51(auStack_78);
  if (uVar1 < local_10) {
    local_58 = ((ulong)local_10 / (ulong)uVar1) * local_58;
  }
  else {
    local_58 = local_58 / ((ulong)uVar1 / (ulong)local_10);
  }
  return local_58;
}


// ---------------------------------------------------------
// Function: FUN_0040cc83 @ 0040cc83
// ---------------------------------------------------------

ulong FUN_0040cc83(void)

{
  uint uVar1;
  undefined1 auStack_78 [40];
  ulong local_50;
  uint local_10;
  
  uVar1 = FUN_004103d1();
  FUN_00406b51(auStack_78);
  if (uVar1 < local_10) {
    local_50 = ((ulong)local_10 / (ulong)uVar1) * local_50;
  }
  else {
    local_50 = local_50 / ((ulong)uVar1 / (ulong)local_10);
  }
  return local_50;
}


// ---------------------------------------------------------
// Function: FUN_0040ccc7 @ 0040ccc7
// ---------------------------------------------------------

ulong FUN_0040ccc7(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long in_FS_OFFSET;
  ulong local_28 [2];
  
  switch(param_1) {
  case 0:
    iVar1 = FUN_00406d6d(3,local_28);
    uVar4 = 0x20000;
    if ((iVar1 == 0) && (0x7ffff < local_28[0])) {
      uVar4 = local_28[0] >> 2;
    }
    break;
  case 1:
  case 0x17:
  case 0x18:
  case 0x1b:
  case 0x20:
  case 0x22:
  case 0x23:
  case 0x29:
  case 0x31:
  case 0x32:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x4c:
  case 0x60:
  case 0x61:
  case 0x75:
  case 0x7d:
  case 0x7e:
  case 0x80:
  case 0x8b:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf0:
    uVar4 = 0xffffffffffffffff;
    break;
  case 2:
    uVar4 = 100;
    break;
  case 3:
    uVar4 = 0x10000;
    break;
  case 4:
    iVar1 = FUN_00410523();
    uVar4 = (long)iVar1;
    break;
  case 5:
    uVar4 = 0x10;
    break;
  case 6:
    uVar4 = 6;
    break;
  case 7:
    uVar4 = 1;
    break;
  case 8:
    uVar4 = 1;
    break;
  case 9:
    uVar4 = 1;
    break;
  case 10:
    uVar4 = 1;
    break;
  case 0xb:
    uVar4 = 1;
    break;
  case 0xc:
    uVar4 = 1;
    break;
  case 0xd:
    uVar4 = 1;
    break;
  case 0xe:
    uVar4 = 1;
    break;
  case 0xf:
    uVar4 = 1;
    break;
  case 0x10:
    uVar4 = 1;
    break;
  case 0x11:
    uVar4 = 1;
    break;
  case 0x12:
    uVar4 = 1;
    break;
  case 0x13:
    uVar4 = 1;
    break;
  case 0x14:
    uVar4 = 1;
    break;
  case 0x15:
    uVar4 = 1;
    break;
  case 0x16:
    uVar4 = 1;
    break;
  case 0x19:
    uVar4 = 0x14;
    break;
  case 0x1a:
    uVar4 = 0x7fffffff;
    break;
  case 0x1c:
    uVar4 = 0x8000;
    break;
  case 0x1d:
    uVar4 = 0x31069;
    break;
  case 0x1e:
    iVar1 = FUN_004103d1();
    uVar4 = (long)iVar1;
    break;
  case 0x1f:
    uVar4 = 0x20;
    break;
  case 0x21:
    uVar4 = 0x7fffffff;
    break;
  case 0x24:
    uVar4 = 99;
    break;
  case 0x25:
    uVar4 = 0x800;
    break;
  case 0x26:
    uVar4 = 99;
    break;
  case 0x27:
    uVar4 = 1000;
    break;
  case 0x28:
    uVar4 = 0xff;
    break;
  case 0x2a:
    uVar4 = 0x20;
    break;
  case 0x2b:
    uVar4 = 0x800;
    break;
  case 0x2c:
    uVar4 = 0x7fff;
    break;
  case 0x2d:
    uVar4 = 0x800;
    break;
  case 0x2e:
    uVar4 = 0x31069;
    break;
  case 0x2f:
    uVar4 = 0x31069;
    break;
  case 0x30:
    uVar4 = 0x31069;
    break;
  case 0x33:
    uVar4 = 0x31069;
    break;
  case 0x3a:
    uVar4 = 1;
    break;
  case 0x3b:
    uVar4 = 1;
    break;
  case 0x3c:
    uVar4 = 0x400;
    break;
  case 0x43:
    uVar4 = 1;
    break;
  case 0x44:
    uVar4 = 1;
    break;
  case 0x45:
    uVar4 = 0x100;
    break;
  case 0x46:
    uVar4 = 0x100;
    break;
  case 0x47:
    uVar4 = 0x100;
    break;
  case 0x48:
    uVar4 = 0x20;
    break;
  case 0x49:
    uVar4 = 4;
    break;
  case 0x4a:
    uVar4 = 0x400;
    break;
  case 0x4b:
    uVar4 = 0x4000;
    break;
  case 0x4d:
    uVar4 = 1;
    break;
  case 0x4e:
    uVar4 = 1;
    break;
  case 0x4f:
    uVar4 = 1;
    break;
  case 0x50:
    uVar4 = 1;
    break;
  case 0x51:
    uVar4 = 1;
    break;
  case 0x52:
    uVar4 = 1;
    break;
  case 0x53:
    iVar1 = 0;
    lVar2 = FUN_00406fbd("/sys/devices/system/cpu");
    if (lVar2 == 0) {
      iVar1 = FUN_0040cb51();
    }
    else {
      while (lVar3 = FUN_0040701d(lVar2), lVar3 != 0) {
        if ((*(ulong *)(lVar3 + 0x10) & 0xffffffff0000) == 0x757063040000) {
          iVar1 = (iVar1 + 1) -
                  (uint)((*(ushort *)(PTR_DAT_0061c080 + (ulong)*(byte *)(lVar3 + 0x16) * 2) & 8) ==
                        0);
        }
      }
      FUN_00406e49(lVar2);
    }
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    uVar4 = (long)iVar1;
    break;
  case 0x54:
    iVar1 = FUN_0040cb51();
    uVar4 = (long)iVar1;
    break;
  case 0x55:
    uVar4 = FUN_0040cc3f();
    break;
  case 0x56:
    uVar4 = FUN_0040cc83();
    break;
  case 0x57:
    uVar4 = 0x7fffffff;
    break;
  case 0x58:
    uVar4 = 0x1000;
    break;
  case 0x59:
    uVar4 = 700;
    break;
  case 0x5a:
    uVar4 = 4;
    break;
  case 0x5b:
    uVar4 = 1;
    break;
  case 0x5c:
    uVar4 = 1;
    break;
  case 0x5d:
    uVar4 = 1;
    break;
  case 0x5e:
    uVar4 = 1;
    break;
  case 0x5f:
    uVar4 = 0x31069;
    break;
  case 0x62:
    uVar4 = 1;
    break;
  case 99:
    uVar4 = 1;
    break;
  case 100:
    uVar4 = 1;
    break;
  case 0x65:
    uVar4 = 8;
    break;
  case 0x66:
    uVar4 = 0xff;
    break;
  case 0x67:
    uVar4 = 0;
    break;
  case 0x68:
    uVar4 = 0x7fffffff;
    break;
  case 0x69:
    uVar4 = 0xffffffff80000000;
    break;
  case 0x6a:
    uVar4 = 0x40;
    break;
  case 0x6b:
    uVar4 = 0x20;
    break;
  case 0x6c:
    uVar4 = 0x10;
    break;
  case 0x6d:
    uVar4 = 0x14;
    break;
  case 0x6e:
    uVar4 = 0x7fff;
    break;
  case 0x6f:
    uVar4 = 0x7f;
    break;
  case 0x70:
    uVar4 = 0xffffffffffffff80;
    break;
  case 0x71:
    uVar4 = 0x7fff;
    break;
  case 0x72:
    uVar4 = 0xffffffffffff8000;
    break;
  case 0x73:
    uVar4 = 0xff;
    break;
  case 0x74:
    uVar4 = 0xffffffff;
    break;
  case 0x76:
    uVar4 = 0xffff;
    break;
  case 0x77:
    uVar4 = 9;
    break;
  case 0x78:
    uVar4 = 0x800;
    break;
  case 0x79:
    uVar4 = 0x7fffffff;
    break;
  case 0x7a:
    uVar4 = 0x7fffffff;
    break;
  case 0x7b:
    uVar4 = 0x7fffffff;
    break;
  case 0x7c:
    uVar4 = 0x7fffffff;
    break;
  case 0x7f:
    uVar4 = 1;
    break;
  case 0x81:
    uVar4 = 1;
    break;
  case 0x82:
    uVar4 = 1;
    break;
  case 0x83:
    uVar4 = 1;
    break;
  default:
    *(undefined4 *)(in_FS_OFFSET + -8) = 0x16;
    uVar4 = 0xffffffffffffffff;
    break;
  case 0x95:
    iVar1 = FUN_0041041b(1,0);
    uVar4 = (long)iVar1 >> 0x3f | 0x31069;
  }
  return uVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040d1b0 @ 0040d1b0
// ---------------------------------------------------------

undefined8 FUN_0040d1b0(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uStack_18;
  
  iVar1 = FUN_0041056e(param_1,1);
  if (iVar1 == -1) {
    iVar1 = FUN_0040695a("/dev/null",param_2);
    if ((int)param_1 != iVar1) {
      FUN_0040c7e8();
    }
  }
  return uStack_18;
}


// ---------------------------------------------------------
// Function: FUN_0040d1e7 @ 0040d1e7
// ---------------------------------------------------------

undefined8 FUN_0040d1e7(void)

{
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0040d1ea @ 0040d1ea
// ---------------------------------------------------------

undefined8 FUN_0040d1ea(void)

{
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0040d1ed @ 0040d1ed
// ---------------------------------------------------------

void FUN_0040d1ed(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040d1f5 @ 0040d1f5
// ---------------------------------------------------------

void FUN_0040d1f5(undefined8 *param_1,int param_2)

{
  if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0040d200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)(param_1[1]);
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040d203 @ 0040d203
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0040d242) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d203(void)

{
  if (_DAT_0061f038 != 0) {
    return;
  }
  _DAT_0061f038 = 0x1000;
  FUN_0040d72d(0x8a0,0x20);
  FUN_0040d993();
  FUN_00408cf4();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040d244 @ 0040d244
// ---------------------------------------------------------

undefined8 FUN_0040d244(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uStack_18;
  
  lVar2 = 1;
  while (lVar2 = lVar2 + -1, lVar2 != -1) {
    (*(code *)(&PTR_FUN_0061bf70)[lVar2])();
  }
  if (DAT_0061f030 != (code *)0x0) {
    (*DAT_0061f030)();
  }
  if (DAT_0061f028 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0040d291. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*DAT_0061f028)(param_1,param_2,uStack_18);
    return uVar1;
  }
  return uStack_18;
}


// ---------------------------------------------------------
// Function: FUN_0040d297 @ 0040d297
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d297(code *param_1,int param_2,long *param_3,code *param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined4 *puVar6;
  long *plVar7;
  ulong *puVar8;
  long in_FS_OFFSET;
  undefined1 local_180 [72];
  undefined8 local_138;
  undefined8 local_130;
  undefined1 local_118 [184];
  long local_60;
  long local_50;
  long local_40;
  long local_30;
  
  DAT_0061f048 = param_7;
  DAT_0061f040 = param_3 + (long)param_2 + 1;
  if (DAT_0061f040 == (long *)*param_3) {
    DAT_0061f040 = param_3 + param_2;
  }
  DAT_0061f028 = param_6;
  FUN_0040a860(local_118,0,0xf0);
  for (plVar7 = DAT_0061f040; *plVar7 != 0; plVar7 = plVar7 + 1) {
  }
  for (puVar8 = (ulong *)(plVar7 + 1); uVar1 = *puVar8, uVar1 != 0; puVar8 = puVar8 + 2) {
    if (uVar1 < 0xf) {
      FUN_0040ae20(local_118 + uVar1 * 0x10,puVar8,0x10);
    }
  }
  FUN_0040d9f0(local_118);
  FUN_0040d203();
  _DAT_0061f038 = DAT_0061c308;
  if (local_60 == -1) {
    iVar3 = FUN_00406a0a();
    iVar2 = FUN_0041043e();
    if (iVar3 == iVar2) {
      iVar3 = FUN_0041051b();
      iVar2 = FUN_004105dd();
      if (iVar3 == iVar2) goto LAB_0040d38f;
    }
  }
  else {
LAB_0040d38f:
    if ((local_60 == -1) || ((local_60 == local_50 && (local_40 == local_30)))) {
      _DAT_0061f050 = 0;
      goto LAB_0040d41d;
    }
  }
  FUN_0040d1b0(0,0x20000);
  FUN_0040d1b0(1,0x20002);
  FUN_0040d1b0(2,0x20002);
  _DAT_0061f050 = 1;
LAB_0040d41d:
  PTR_s__0061c2d8 = (undefined *)*param_3;
  if ((undefined *)*param_3 != (undefined *)0x0) {
    PTR_s__0061c2c8 = (undefined *)*param_3;
    lVar5 = FUN_0040b18e(*param_3,0x2f);
    if (lVar5 == 0) {
      PTR_s__0061c2d0 = (undefined *)*param_3;
    }
    else {
      PTR_s__0061c2d0 = (undefined *)(lVar5 + 1);
    }
  }
  DAT_0061f030 = param_5;
  for (lVar5 = 0; lVar5 != 0; lVar5 = lVar5 + 1) {
    (*(code *)(&PTR_FUN_0061bf70)[lVar5])();
  }
  if (param_4 != (code *)0x0) {
    (*param_4)();
  }
  for (lVar5 = 0; lVar5 != 0; lVar5 = lVar5 + 1) {
    (*(code *)(&PTR_FUN_0061bf70)[lVar5])();
  }
  puVar6 = (undefined4 *)FUN_00407ae3();
  *puVar6 = 0;
  puVar6 = (undefined4 *)FUN_0041025c();
  *puVar6 = 0;
  iVar3 = FUN_004102e7(local_180);
  if (iVar3 == 0) {
    local_138 = *(undefined8 *)(in_FS_OFFSET + 0x300);
    local_130 = *(undefined8 *)(in_FS_OFFSET + 0x2f8);
    *(undefined1 **)(in_FS_OFFSET + 0x300) = local_180;
    uVar4 = (*param_1)(param_2,param_3,DAT_0061f040);
  }
  else {
    func_0x00000000();
    LOCK();
    _SUB_00000000 = _SUB_00000000 + -1;
    UNLOCK();
    uVar4 = 0;
    if (_SUB_00000000 != 0) {
      syscall();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0040cae7(uVar4);
}


// ---------------------------------------------------------
// Function: FUN_0040d590 @ 0040d590
// ---------------------------------------------------------

void FUN_0040d590(void)

{
  uint uVar1;
  uint uVar2;
  long in_FS_OFFSET;
  bool bVar3;
  
  uVar2 = *(uint *)(in_FS_OFFSET + 0x308);
  do {
    uVar1 = uVar2;
    if ((uVar1 | 2) == uVar1) {
      return;
    }
    LOCK();
    uVar2 = *(uint *)(in_FS_OFFSET + 0x308);
    bVar3 = uVar1 == uVar2;
    if (bVar3) {
      *(uint *)(in_FS_OFFSET + 0x308) = uVar1 | 2;
      uVar2 = uVar1;
    }
    UNLOCK();
  } while (!bVar3);
  if ((uVar1 & 0xffffffbb | 2) != 10) {
    return;
  }
  *(undefined8 *)(in_FS_OFFSET + 0x628) = 0xffffffffffffffff;
  LOCK();
  *(uint *)(in_FS_OFFSET + 0x308) = *(uint *)(in_FS_OFFSET + 0x308) | 0x10;
  UNLOCK();
  func_0x00000000(*(undefined8 *)(in_FS_OFFSET + 0x300));
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0040d5f0 @ 0040d5f0
// ---------------------------------------------------------

void FUN_0040d5f0(ulong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long in_FS_OFFSET;
  bool bVar4;
  
  if ((param_1 & 2) == 0) {
    uVar2 = *(uint *)(in_FS_OFFSET + 0x308);
    do {
      uVar3 = uVar2 & 0xfffffffd;
      LOCK();
      uVar1 = *(uint *)(in_FS_OFFSET + 0x308);
      bVar4 = uVar2 == uVar1;
      if (bVar4) {
        *(uint *)(in_FS_OFFSET + 0x308) = uVar3;
        uVar1 = uVar2;
      }
      uVar2 = uVar1;
      UNLOCK();
    } while (!bVar4);
    while ((uVar3 & 0xc) == 4) {
      syscall();
      uVar3 = *(uint *)(in_FS_OFFSET + 0x308);
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040d650 @ 0040d650
// ---------------------------------------------------------

void FUN_0040d650(int *param_1)

{
  int iVar1;
  int in_EAX;
  
  if (in_EAX != 2) goto LAB_0040d66b;
  do {
    syscall();
LAB_0040d66b:
    LOCK();
    iVar1 = *param_1;
    *param_1 = 2;
    UNLOCK();
  } while (iVar1 != 0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040d680 @ 0040d680
// ---------------------------------------------------------

undefined1  [16] FUN_0040d680(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  
  *param_1 = 0;
  syscall();
  auVar1._8_8_ = param_3;
  auVar1._0_8_ = 0xca;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_0040d69c @ 0040d69c
// ---------------------------------------------------------

undefined8 FUN_0040d69c(void)

{
  syscall();
  return 0x27;
}


// ---------------------------------------------------------
// Function: FUN_0040d6a4 @ 0040d6a4
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0040d700) */

undefined1  [16] FUN_0040d6a4(void)

{
  syscall();
  syscall();
  syscall();
  syscall();
  syscall();
  return ZEXT816(0xea);
}


// ---------------------------------------------------------
// Function: FUN_0040d72d @ 0040d72d
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040d72d(long param_1,ulong param_2)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  
  if (DAT_00620338 != (int *)0x0) {
    for (piVar1 = DAT_00620338; piVar1 < DAT_00620338 + DAT_00620340 * 0xe; piVar1 = piVar1 + 0xe) {
      if (*piVar1 == 7) {
        uVar9 = *(ulong *)(piVar1 + 0xc);
        lVar11 = *(long *)(piVar1 + 10);
        uVar6 = *(undefined8 *)(piVar1 + 8);
        uVar10 = *(undefined8 *)(piVar1 + 4);
        uVar8 = uVar9;
        if (uVar9 <= param_2) {
          uVar8 = param_2;
        }
        goto LAB_0040d795;
      }
    }
  }
  uVar9 = 0;
  uVar10 = 0;
  uVar6 = 0;
  lVar11 = 0;
  uVar8 = param_2;
LAB_0040d795:
  uVar2 = (param_2 - 1) + DAT_0061c300 + lVar11;
  lVar3 = (uVar2 / param_2) * param_2;
  lVar4 = FUN_00410446(uVar8 + param_1 + lVar3,param_2,uVar2 % param_2);
  _DAT_0061f700 = 0x3e;
  DAT_0061f728 = 1;
  uVar2 = lVar4 + -1 + uVar8 & -uVar8;
  lVar4 = uVar9 - 1;
  if (uVar9 == 0) {
    lVar4 = 0;
  }
  uVar5 = 1;
  if (uVar9 != 0) {
    uVar5 = uVar9;
  }
  lVar4 = uVar5 * ((ulong)(lVar4 + lVar11) / uVar5);
  _DAT_0061f720 = (lVar3 - lVar4) + uVar2;
  _DAT_0061f0b0 = lVar4;
  FUN_0040ae20(_DAT_0061f720,uVar10,uVar6);
  lVar3 = uVar2 + lVar3;
  *(undefined **)(lVar3 + 8) = &DAT_0061f710;
  *(long *)lVar3 = lVar3;
  *(long *)(lVar3 + 0x10) = lVar3;
  syscall();
  puVar7 = (ulong *)&DAT_0061c300;
  FUN_0040c7e8(0x1002);
  DAT_00620310 = 1;
  _DAT_0061f0b8 = 1;
  _DAT_0061f0e0 = 0x40;
  DAT_00620318 = &DAT_0061f0e0;
  _DAT_0061f118 = &DAT_0061f060;
  _DAT_0061f088 = uVar10;
  _DAT_0061f090 = uVar6;
  _DAT_0061f098 = lVar11;
  _DAT_0061f0a0 = uVar9;
  *puVar7 = lVar4 + param_1 + 0x1f + *puVar7 & 0xffffffffffffffe0;
  DAT_00620300 = lVar4 + param_1;
  if (uVar8 < 0x20) {
    uVar8 = 0x20;
  }
  DAT_00620308 = uVar8;
  DAT_00620330 = 1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040d925 @ 0040d925
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0040d925(void)

{
  _DAT_0061f0e0 = 0x40;
  DAT_00620310 = 1;
  DAT_00620318 = &DAT_0061f0e0;
  DAT_0061c300 = DAT_0061c300 + 0x8bf & 0xffffffffffffffe0;
  DAT_00620300 = 0x8a0;
  DAT_00620308 = 0x20;
  DAT_00620330 = 1;
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0040d993 @ 0040d993
// ---------------------------------------------------------

void FUN_0040d993(void)

{
  FUN_0040d72d(0x8a0,0x10);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040d9a2 @ 0040d9a2
// ---------------------------------------------------------

void FUN_0040d9a2(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long in_FS_OFFSET;
  
  lVar5 = *(long *)(in_FS_OFFSET + 0x10) - *(long *)(param_1 + 0x50);
  plVar4 = (long *)(*(long *)(in_FS_OFFSET + 8) + *(long *)(param_1 + 0x58) * 0x10);
  *plVar4 = lVar5;
  *(undefined1 *)(plVar4 + 1) = 1;
  lVar1 = *(long *)(param_1 + 0x30);
  lVar2 = *(long *)(param_1 + 0x38);
  uVar3 = FUN_0040adc0(lVar5,*(undefined8 *)(param_1 + 0x28));
  FUN_0040a860(uVar3,0,lVar2 - lVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040d9f0 @ 0040d9f0
// ---------------------------------------------------------

void FUN_0040d9f0(long param_1)

{
  DAT_00620338 = *(undefined8 *)(param_1 + 0x38);
  DAT_00620340 = *(undefined8 *)(param_1 + 0x58);
  DAT_0061c308 = *(long *)(param_1 + 0x68);
  if (DAT_0061c308 == 0) {
    DAT_0061c308 = 0x1000;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040da27 @ 0040da27
// ---------------------------------------------------------

long FUN_0040da27(long *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  
  *param_1 = param_2;
  plVar2 = param_1 + 1;
  *(ushort *)(param_2 + 0x9a) = *(ushort *)(param_2 + 0x9a) | 0x20;
  for (puVar3 = *(undefined8 **)(param_2 + 0xb8); puVar3 != (undefined8 *)0x0;
      puVar3 = (undefined8 *)*puVar3) {
    if ((*(byte *)(puVar3[1] + 0x9a) & 0x20) == 0) {
      lVar1 = FUN_0040da27(plVar2);
      plVar2 = plVar2 + lVar1;
    }
  }
  return (long)plVar2 - (long)param_1 >> 3;
}


// ---------------------------------------------------------
// Function: FUN_0040da77 @ 0040da77
// ---------------------------------------------------------

undefined1  [16] FUN_0040da77(long param_1,ulong *param_2,long param_3,undefined1 param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_18;
  
  uVar2 = param_1 - param_3;
  if (uVar2 < *param_2) {
    if (param_2[uVar2 * 3 + 4] != 0) {
      param_2[uVar2 * 3 + 4] = 0;
      param_2[uVar2 * 3 + 2] = DAT_00620328 + 1;
    }
    lVar3 = DAT_00620310;
    lVar1 = DAT_00620310;
    if (param_1 != DAT_00620310) goto LAB_0040db34;
  }
  else {
    lVar3 = param_1;
    if (param_2[1] != 0) {
      lVar3 = FUN_0040da77(param_1,param_2[1],*param_2 + param_3,param_4);
      lVar1 = DAT_00620310;
      if ((char)lVar3 != '\0') goto LAB_0040db34;
      lVar3 = param_3 + *param_2;
    }
  }
  uVar2 = DAT_00620330 + 1;
  if (param_3 != 0) {
    uVar2 = 0;
  }
  do {
    if ((ulong)(lVar3 - param_3) <= uVar2) {
      uVar4 = 0;
      goto LAB_0040db3a;
    }
    lVar3 = lVar3 + -1;
    lVar1 = lVar3;
  } while (param_2[param_3 * -3 + lVar3 * 3 + 4] == 0);
LAB_0040db34:
  DAT_00620310 = lVar1;
  uVar4 = CONCAT71((int7)((ulong)lVar3 >> 8),1);
LAB_0040db3a:
  auVar5._8_8_ = uStack_18;
  auVar5._0_8_ = uVar4;
  return auVar5;
}


// ---------------------------------------------------------
// Function: FUN_0040db3e @ 0040db3e
// ---------------------------------------------------------

int FUN_0040db3e(long param_1,undefined8 param_2,long param_3,ulong param_4,code *param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  
  uVar6 = 0;
  lVar1 = *(long *)(param_1 + 0x108);
  lVar2 = *(long *)(param_1 + 0x100);
  while( true ) {
    if (param_4 / 0x18 <= uVar6) {
      return 0;
    }
    uVar3 = *(undefined8 *)(param_3 + 8);
    iVar4 = (*param_5)(param_1,param_2,param_3,lVar1,lVar2);
    if (iVar4 != 0) break;
    uVar6 = (ulong)((int)uVar6 + 1);
    param_3 = param_3 + 0x18;
  }
  FUN_00410e12(2,"\n%s: ",PTR_s__0061c348);
  iVar5 = (int)((ulong)uVar3 >> 0x20);
  if (iVar5 != 0) {
    FUN_00410e12(2,"symbol \'%s\': ",(ulong)*(uint *)(lVar1 + (long)iVar5 * 0x18) + lVar2);
  }
  if (iVar4 < 0) {
    iVar4 = -iVar4;
    FUN_00410e12(2,"can\'t handle reloc type %x\n",*(undefined8 *)(param_3 + 8));
    syscall();
    DAT_0061fb18 = 0xffffffc4;
  }
  FUN_00410e12(2,"can\'t resolve symbol\n");
  return iVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040dc6e @ 0040dc6e
// ---------------------------------------------------------

uint * FUN_0040dc6e(uint *param_1,long param_2,undefined8 param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  
  if ((((*(long *)(param_1 + 2) == 0) && ((param_1[1] & 0xf) != 6)) ||
      ((*(short *)((long)param_1 + 6) == 0 & param_4) != 0)) ||
     ((bVar1 = (byte)param_1[1] & 0xf, 1 < (byte)(bVar1 - 5) && (2 < bVar1)))) {
    param_1 = (uint *)0x0;
  }
  else {
    iVar2 = FUN_0040acb1((ulong)*param_1 + param_2,param_3);
    if (iVar2 != 0) {
      param_1 = (uint *)0x0;
    }
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_0040dcc8 @ 0040dcc8
// ---------------------------------------------------------

undefined8 FUN_0040dcc8(long *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  
  if ((int)param_3[1] != 0) {
    if ((int)param_3[1] == 7) {
      plVar1 = (long *)(*param_1 + *param_3);
      *plVar1 = *plVar1 + *param_1;
    }
    else {
      syscall();
      DAT_0061fb18 = 0xffffffc4;
    }
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0040dcfd @ 0040dcfd
// ---------------------------------------------------------

void FUN_0040dcfd(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = param_1[0x34];
  if (lVar1 != 0) {
    uVar2 = param_1[0x36];
    lVar3 = *param_1;
    for (lVar4 = 0; (uint)lVar4 < (uint)(uVar2 >> 3); lVar4 = lVar4 + 1) {
      (**(code **)(lVar1 + lVar3 + lVar4 * 8))();
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040dd36 @ 0040dd36
// ---------------------------------------------------------

void FUN_0040dd36(void)

{
  FUN_0040dcfd(DAT_0061fb38);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040dd45 @ 0040dd45
// ---------------------------------------------------------

long FUN_0040dd45(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  long lStack_18;
  
  lVar1 = param_1[0x35];
  lVar4 = lVar1;
  if (lVar1 != 0) {
    lVar2 = *param_1;
    uVar3 = (ulong)param_1[0x37] >> 3;
    while (uVar5 = (int)uVar3 - 1, lVar4 = lStack_18, (int)uVar3 != 0) {
      (**(code **)(lVar1 + lVar2 + (ulong)uVar5 * 8))();
      uVar3 = (ulong)uVar5;
    }
  }
  return lVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040dd7c @ 0040dd7c
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0040e07c) */

undefined8 FUN_0040dd7c(long *param_1,int param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  code *pcVar3;
  char cVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  short sVar8;
  long *plVar9;
  int *piVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  long *plVar17;
  long in_FS_OFFSET;
  ulong local_68;
  uint local_5c;
  long *local_58;
  uint local_48;
  
  if (param_1 == DAT_0061fb08) {
    return 0;
  }
  plVar5 = (long *)0x0;
  plVar17 = DAT_0061fb00;
  do {
    plVar12 = plVar17;
    plVar9 = plVar5;
    if (plVar12 == (long *)0x0) {
      DAT_00620350 = 10;
      return 1;
    }
    plVar17 = (long *)plVar12[1];
    plVar5 = plVar12;
  } while (plVar12 != param_1);
  if (plVar9 != (long *)0x0) {
    plVar9[1] = (long)plVar17;
    plVar17 = DAT_0061fb00;
  }
  DAT_0061fb00 = plVar17;
  lVar16 = *plVar12;
  sVar8 = (short)*(undefined4 *)(lVar16 + 0x98);
  if (sVar8 == 1) {
    uVar1 = *(undefined8 *)(lVar16 + 0x80);
    plVar17 = DAT_0061fb38 + 0x10;
    do {
      local_58 = plVar17;
      if (local_58 == (long *)0x0) {
        plVar17 = (long *)0x0;
        goto LAB_0040de5a;
      }
      plVar17 = (long *)local_58[2];
      if (plVar17 == (long *)0x0) goto LAB_0040de5a;
    } while (lVar16 != *(long *)*plVar17);
    plVar17 = (long *)plVar17[2];
LAB_0040de5a:
    uVar13 = 0;
    local_68 = 0;
    cVar4 = '\0';
    local_5c = 0xffffffff;
    for (local_48 = 0; (ulong)local_48 < (ulong)plVar12[3]; local_48 = local_48 + 1) {
      plVar9 = *(long **)(plVar12[2] + (ulong)local_48 * 8);
      plVar5 = plVar9 + 0x13;
      *(short *)plVar5 = (short)*plVar5 + -1;
      if ((short)*plVar5 == 0) {
        if ((((plVar9[0x28] != 0) || (plVar9[0x35] != 0)) && (param_2 != 0)) &&
           ((*(ushort *)((long)plVar9 + 0x9a) & 8) == 0)) {
          *(ushort *)((long)plVar9 + 0x9a) = *(ushort *)((long)plVar9 + 0x9a) | 8;
          FUN_0040dd45(plVar9);
          if (plVar9[0x28] != 0) {
            (*(code *)(plVar9[0x28] + *plVar9))();
          }
        }
        piVar10 = (int *)plVar9[0x3f];
        uVar14 = 0;
        for (uVar7 = 0; uVar7 < (ulong)plVar9[0x3e]; uVar7 = (ulong)((int)uVar7 + 1)) {
          if (*piVar10 == 1) {
            uVar2 = *(ulong *)(piVar10 + 4);
            if (uVar2 < local_5c) {
              local_5c = (uint)uVar2;
            }
            if (uVar14 < uVar2 + *(long *)(piVar10 + 10)) {
              uVar14 = (ulong)((uint)uVar2 + (int)*(long *)(piVar10 + 10));
            }
          }
          piVar10 = piVar10 + 0xe;
        }
        if (plVar9[7] != 0) {
          if ((DAT_00620318 != 0) &&
             (cVar4 = FUN_0040da77(plVar9[0xb],DAT_00620318,0), cVar4 == '\0')) {
            DAT_00620310 = DAT_00620330;
          }
          uVar7 = plVar9[10];
          if (uVar7 == 0) {
            lVar16 = *(long *)(in_FS_OFFSET + 8);
            plVar5 = (long *)(plVar9[0xb] * 0x10 + lVar16);
            cVar4 = (char)plVar5[1];
            if ((cVar4 == '\0') && (cVar4 = '\x01', *plVar5 != -1)) {
              FUN_0040bc28();
              *(undefined8 *)(lVar16 + plVar9[0xb] * 0x10) = 0xffffffffffffffff;
            }
          }
          else if ((local_68 == 0) || (local_68 == uVar7)) {
            local_68 = uVar7 - plVar9[7];
            cVar4 = '\x01';
            if (uVar13 == 0) {
              uVar13 = uVar7;
            }
          }
          else {
            uVar11 = uVar7 - plVar9[7];
            uVar14 = uVar7;
            uVar2 = DAT_00620300;
            if (uVar13 != uVar11) {
              if (uVar13 == DAT_00620300) {
                DAT_00620300 = local_68;
                uVar2 = DAT_00620300;
                local_68 = uVar11;
              }
              else {
                uVar14 = uVar13;
                uVar2 = uVar11;
                if (uVar7 != DAT_00620300) {
                  cVar4 = '\x01';
                  if (uVar13 < uVar7) {
                    uVar13 = uVar7;
                    local_68 = uVar11;
                  }
                  goto LAB_0040e04e;
                }
              }
            }
            DAT_00620300 = uVar2;
            cVar4 = '\x01';
            uVar13 = uVar14;
          }
        }
LAB_0040e04e:
        local_5c = local_5c & -(int)DAT_0061c308;
        syscall();
        puVar15 = (undefined8 *)plVar9[0x18];
        while (puVar15 != (undefined8 *)0x0) {
          puVar15 = (undefined8 *)*puVar15;
          FUN_0040bc28();
        }
        plVar5 = DAT_0061fb38;
        if (plVar9 == DAT_0061fb38) {
          DAT_0061fb38 = (long *)plVar9[3];
          if (DAT_0061fb38 != (long *)0x0) {
            DAT_0061fb38[4] = 0;
          }
        }
        else {
          do {
            plVar6 = plVar5;
            if (plVar6 == (long *)0x0) goto LAB_0040e0e9;
            plVar5 = (long *)plVar6[3];
          } while (plVar9 != (long *)plVar6[3]);
          lVar16 = plVar9[3];
          plVar6[3] = lVar16;
          if (lVar16 != 0) {
            *(long **)(lVar16 + 0x20) = plVar6;
          }
        }
LAB_0040e0e9:
        if (DAT_0061fb08 != (long *)0x0) {
          plVar5 = DAT_0061fb08;
          if (plVar9 == (long *)*DAT_0061fb08) {
            DAT_0061fb08 = (long *)DAT_0061fb08[4];
            if (DAT_0061fb08 != (long *)0x0) {
              DAT_0061fb08[5] = 0;
            }
          }
          else {
            do {
              plVar6 = plVar5;
              plVar5 = (long *)plVar6[4];
              if (plVar5 == (long *)0x0) goto LAB_0040e146;
            } while (plVar9 != (long *)*plVar5);
            lVar16 = plVar5[4];
            FUN_0040bc28();
            plVar6[4] = lVar16;
            if (lVar16 != 0) {
              *(long **)(lVar16 + 0x28) = plVar6;
            }
          }
        }
LAB_0040e146:
        FUN_0040bc28(plVar9[1]);
        if (plVar9 != (long *)*plVar12) {
          FUN_0040bc28(plVar9[0x10]);
        }
        FUN_0040bc28(plVar9);
      }
    }
    if (local_58 != (long *)0x0) {
      local_58[2] = (long)plVar17;
    }
    FUN_0040bc28(uVar1);
    lVar16 = plVar12[4];
    while (lVar16 != 0) {
      lVar16 = *(long *)(lVar16 + 0x20);
      FUN_0040bc28();
    }
    FUN_0040bc28(plVar12[2]);
    FUN_0040bc28(plVar12);
    if (cVar4 != '\0') {
      DAT_00620328 = DAT_00620328 + 1;
      if (DAT_00620328 == 0) {
        syscall();
        DAT_0061fb18 = 0xffffffc4;
      }
      if (uVar13 == DAT_00620300) {
        DAT_00620300 = local_68;
      }
    }
    if ((DAT_0061fb10 != 0) && (pcVar3 = *(code **)(DAT_0061fb10 + 0x10), pcVar3 != (code *)0x0)) {
      *(undefined4 *)(DAT_0061fb10 + 0x18) = 2;
      (*pcVar3)();
      *(undefined4 *)(DAT_0061fb10 + 0x18) = 0;
      (*pcVar3)();
    }
  }
  else {
    *(short *)(lVar16 + 0x98) = sVar8 + -1;
    FUN_0040bc28(plVar12);
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0040e23d @ 0040e23d
// ---------------------------------------------------------

void FUN_0040e23d(void)

{
  FUN_0040dd45(DAT_0061fb38);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040e24c @ 0040e24c
// ---------------------------------------------------------

void FUN_0040e24c(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_0040db3e(*param_1,0,param_2,param_3,FUN_0040dcc8);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040e263 @ 0040e263
// ---------------------------------------------------------

void FUN_0040e263(undefined8 *param_1)

{
  FUN_0040db3e(*param_1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040e272 @ 0040e272
// ---------------------------------------------------------

undefined8 * FUN_0040e272(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  
  puVar5 = (undefined8 *)FUN_0040be49(0x220);
  FUN_0040a860(puVar5,0,0x220);
  puVar4 = DAT_0061fb38;
  puVar6 = puVar5;
  if (DAT_0061fb38 != (undefined8 *)0x0) {
    do {
      puVar6 = puVar4;
      puVar4 = (undefined8 *)puVar6[3];
    } while ((undefined8 *)puVar6[3] != (undefined8 *)0x0);
    puVar6[3] = puVar5;
    puVar5[4] = puVar6;
    puVar6 = DAT_0061fb38;
  }
  DAT_0061fb38 = puVar6;
  puVar5[3] = 0;
  *(undefined2 *)((long)puVar5 + 0x9a) = 0;
  uVar7 = FUN_0040b5b3(param_1);
  puVar3 = *(uint **)(param_3 + 0x20);
  puVar5[1] = uVar7;
  puVar5[2] = param_4;
  *(undefined4 *)(puVar5 + 0xf) = 3;
  if (puVar3 != (uint *)0x0) {
    uVar1 = *puVar3;
    *(uint *)(puVar5 + 0x15) = uVar1;
    uVar2 = puVar3[1];
    puVar5[0x16] = puVar3 + 2;
    puVar5[0x1a] = puVar3 + 2 + uVar1;
    *(uint *)(puVar5 + 0x19) = uVar2;
  }
  *puVar5 = param_2;
  lVar8 = 0;
  do {
    *(undefined8 *)((long)puVar5 + lVar8 + 0xd8) = *(undefined8 *)(param_3 + lVar8);
    lVar8 = lVar8 + 8;
  } while (lVar8 != 0x118);
  return puVar5;
}


// ---------------------------------------------------------
// Function: FUN_0040e34e @ 0040e34e
// ---------------------------------------------------------

long FUN_0040e34e(byte *param_1,long *param_2,long *param_3,uint param_4,long *param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  byte *pbVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  
  if (param_5 == (long *)0x0) {
LAB_0040e383:
    lVar6 = 0;
LAB_0040e385:
    uVar9 = 0xffffffff;
    plVar8 = (long *)0x0;
    while ((param_2 != (long *)0x0 && (lVar6 == 0))) {
      uVar1 = *(uint *)(param_2 + 1);
      for (lVar10 = 0; (uint)lVar10 < uVar1; lVar10 = lVar10 + 1) {
        plVar8 = *(long **)(*param_2 + lVar10 * 8);
        if (((param_3 != (long *)0x0 & ((byte)((ulong)plVar8[0x14] >> 8) ^ 1)) == 0) ||
           (param_3 == plVar8)) {
LAB_0040e3ff:
          if ((((param_4 & 2) == 0) || ((int)plVar8[0xf] != 1)) && (*(uint *)(plVar8 + 0x15) != 0))
          {
            lVar3 = plVar8[0x21];
            if (uVar9 == 0xffffffff) {
              uVar9 = 0;
              for (pbVar7 = param_1; *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
                uVar9 = (ulong)*pbVar7 + uVar9 * 0x10;
                uVar9 = uVar9 & 0xffffffff0fffffff ^ (ulong)((uint)(uVar9 >> 0x18) & 0xf0);
              }
              uVar9 = uVar9 & 0xffffffff;
            }
            lVar4 = plVar8[0x20];
            for (uVar2 = *(uint *)(plVar8[0x16] + (uVar9 % (ulong)*(uint *)(plVar8 + 0x15)) * 4);
                uVar2 != 0; uVar2 = *(uint *)(plVar8[0x1a] + (ulong)uVar2 * 4)) {
              lVar6 = FUN_0040dc6e((ulong)uVar2 * 0x18 + lVar3,lVar4,param_1,param_4);
              if (lVar6 != 0) goto LAB_0040e4e6;
            }
          }
        }
        else {
          for (puVar5 = (undefined8 *)param_3[0x18]; puVar5 != (undefined8 *)0x0;
              puVar5 = (undefined8 *)*puVar5) {
            if (plVar8 == (long *)puVar5[1]) goto LAB_0040e3ff;
          }
        }
      }
      lVar6 = 0;
LAB_0040e4e6:
      param_2 = (long *)param_2[2];
    }
    if (lVar6 == 0) {
      return 0;
    }
    param_3 = plVar8;
    if (param_5 == (long *)0x0) goto LAB_0040e507;
  }
  else {
    lVar6 = *param_5;
    if (lVar6 == 0) goto LAB_0040e385;
    if ((*(byte *)(lVar6 + 5) & 3) != 3) goto LAB_0040e383;
  }
  *param_5 = lVar6;
  param_5[1] = (long)param_3;
  plVar8 = param_3;
LAB_0040e507:
  if ((*(byte *)(lVar6 + 4) & 0xf) == 6) {
    lVar10 = *(long *)(lVar6 + 8);
  }
  else {
    lVar10 = 0;
    if ((byte)((*(byte *)(lVar6 + 4) >> 4) - 1) < 2) {
      lVar10 = *(long *)(lVar6 + 8) + *plVar8;
    }
  }
  return lVar10;
}


// ---------------------------------------------------------
// Function: FUN_0040e53d @ 0040e53d
// ---------------------------------------------------------

void FUN_0040e53d(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = *param_1;
  lVar2 = *(long *)((long)param_2 + param_1[0x32]);
  lVar4 = (ulong)*(uint *)((long)*(int *)((long)param_2 + param_1[0x32] + 0xc) * 0x18 +
                          param_1[0x21]) + param_1[0x20];
  lVar3 = FUN_0040e34e(lVar4,DAT_0061fb38 + 0x80,param_1,1,0);
  if (lVar3 == 0) {
    FUN_00410e12(2,"%s: Can\'t resolve symbol \'%s\'\n",PTR_s__0061c348,lVar4);
    syscall();
    lVar3 = 0xffffffc4;
    DAT_0061fb18 = 0xffffffc4;
  }
  *(long *)(lVar1 + lVar2) = lVar3;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040e5d0 @ 0040e5d0
// ---------------------------------------------------------

ulong FUN_0040e5d0(long *param_1,undefined8 param_2,long *param_3,long param_4,long param_5)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  int iVar6;
  uint *local_48;
  long *local_40;
  
  uVar1 = param_3[1];
  plVar5 = (long *)(*param_3 + *param_1);
  local_40 = (long *)0x0;
  iVar6 = (int)uVar1;
  uVar4 = uVar1 & 0xffffffff;
  iVar3 = (int)(uVar1 >> 0x20);
  local_48 = (uint *)((long)iVar3 * 0x18 + param_4);
  if (iVar3 == 0) {
    lVar2 = *(long *)(local_48 + 2);
  }
  else {
    lVar2 = FUN_0040e34e((ulong)*local_48 + param_5,param_2,param_1,
                         ((iVar6 == 7 || iVar6 == 0x10) || iVar6 - 0x11U < 2) |
                         (iVar6 == 5) * '\x02',&local_48);
    param_1 = local_40;
    if (((lVar2 == 0) && (((byte)local_48[1] & 0xf) != 6)) && ((byte)((byte)local_48[1] >> 4) != 2))
    {
      return 1;
    }
  }
  switch(uVar1 & 0xffffffff) {
  case 0:
    goto switchD_0040e68e_caseD_0;
  case 1:
  case 6:
  case 7:
  case 0x11:
    lVar2 = lVar2 + param_3[2];
    break;
  case 2:
    lVar2 = (lVar2 + param_3[2]) - *param_3;
    break;
  default:
    return 0xffffffff;
  case 5:
    if (lVar2 == 0) {
      return 0;
    }
    FUN_0040ae20(plVar5,lVar2,*(undefined8 *)(local_48 + 4));
    return 0;
  case 10:
    *(int *)plVar5 = (int)lVar2 + (int)param_3[2];
    goto LAB_0040e69b;
  case 0x10:
    *plVar5 = param_1[0xb];
    goto LAB_0040e69b;
  case 0x12:
    if (param_1[10] == 0) {
      FUN_0041388a(param_1);
    }
    lVar2 = (lVar2 + param_3[2]) - param_1[10];
  }
  *plVar5 = lVar2;
LAB_0040e69b:
  uVar4 = 0;
switchD_0040e68e_caseD_0:
  return uVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040e714 @ 0040e714
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0040e760) */
/* WARNING: Removing unreachable block (ram,0x0040e771) */

void FUN_0040e714(long *param_1)

{
  if ((param_1[0x40] + *param_1 & -DAT_0061c308) !=
      (param_1[0x40] + *param_1 + param_1[0x41] & -DAT_0061c308)) {
    syscall();
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0040e7a1 @ 0040e7a1
// ---------------------------------------------------------

int FUN_0040e7a1(long *param_1,undefined8 param_2,int param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  uint uVar10;
  ulong uVar11;
  
  uVar8 = (ulong)param_3;
  if ((param_1[4] == 0) || (iVar4 = FUN_0040e7a1(param_1[4],param_2,param_3), iVar4 == 0)) {
    plVar1 = (long *)*param_1;
    iVar4 = 1;
    if (plVar1[0x2c] == 0) {
      lVar7 = plVar1[0x22];
      if ((lVar7 == 0) || ((*(ushort *)((long)plVar1 + 0x9a) & 1) != 0)) {
        iVar4 = 0;
      }
      else {
        uVar2 = plVar1[0x3d];
        uVar6 = plVar1[0x23] & 0xffffffff;
        uVar11 = uVar2 & 0xffffffff;
        if ((int)uVar2 != 0) {
          lVar3 = *plVar1;
          uVar6 = (ulong)(uint)((int)plVar1[0x23] + (int)uVar2 * -0x18);
          plVar9 = (long *)(lVar7 + -0x18);
          do {
            uVar10 = (int)uVar11 - 1;
            uVar11 = (ulong)uVar10;
            *(long *)(plVar9[3] + lVar3) = lVar3 + plVar9[5];
            plVar9 = plVar9 + 3;
          } while (uVar10 != 0);
          lVar7 = lVar7 + (uVar2 & 0xffffffff) * 0x18;
        }
        iVar4 = FUN_0040e263(param_1,param_2,lVar7,uVar6);
        *(ushort *)((long)plVar1 + 0x9a) = *(ushort *)((long)plVar1 + 0x9a) | 1;
      }
      if (plVar1[0x33] != 0) {
        uVar8 = 2;
      }
      if ((plVar1[0x32] != 0) &&
         (((*(byte *)((long)plVar1 + 0x9a) & 2) == 0 ||
          (((int)uVar8 != 0 && ((plVar1[0x14] & (long)(int)uVar8) == 0)))))) {
        uVar2 = plVar1[0x14];
        plVar1[0x14] = uVar8 | uVar2;
        if (((uVar8 | uVar2) & 2) == 0) {
          FUN_0040e24c(param_1);
        }
        else {
          iVar5 = FUN_0040e263(param_1,param_2,plVar1[0x32],plVar1[0x1d]);
          iVar4 = iVar4 + iVar5;
        }
        *(ushort *)((long)plVar1 + 0x9a) = *(ushort *)((long)plVar1 + 0x9a) | 2;
      }
    }
  }
  return iVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040e8df @ 0040e8df
// ---------------------------------------------------------

undefined8 FUN_0040e8df(long *param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  for (; lVar1 = *param_1, lVar1 != 0; param_1 = param_1 + 2) {
    if (lVar1 < 0x22) {
      *(long *)(param_2 + lVar1 * 8) = param_1[1];
      if (*param_1 == 0x15) {
        param_1[1] = param_3;
      }
      else if (*param_1 == 0x18) {
        *(undefined8 *)(param_2 + 0xc0) = 1;
      }
      if ((*param_1 == 0x1e) && ((*(byte *)(param_1 + 1) & 8) != 0)) {
        *(undefined8 *)(param_2 + 0xc0) = 1;
      }
      if (*param_1 == 0x16) {
        *(undefined8 *)(param_2 + 0xb0) = 1;
      }
      if (*param_1 == 0x1d) {
        *(undefined8 *)(param_2 + 0x78) = 0;
      }
      if ((*param_1 == 0xf) && (*(long *)(param_2 + 0xe8) != 0)) {
        *(undefined8 *)(param_2 + 0x78) = 0;
      }
    }
    else if (lVar1 < 0x70000000) {
      if (lVar1 == 0x6ffffff9) {
        *(long *)(param_2 + 0x110) = param_1[1];
      }
      if (*param_1 == 0x6ffffffb) {
        if ((*(byte *)(param_1 + 1) & 1) != 0) {
          *(undefined8 *)(param_2 + 0xc0) = 1;
        }
        if ((*(byte *)(param_1 + 1) & 8) != 0) {
          uVar2 = 0x1000;
        }
      }
    }
  }
  if (param_4 != 0) {
    if (*(long *)(param_2 + 0x20) != 0) {
      *(long *)(param_2 + 0x20) = *(long *)(param_2 + 0x20) + param_4;
    }
    if (*(long *)(param_2 + 0x18) != 0) {
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + param_4;
    }
    if (*(long *)(param_2 + 0x28) != 0) {
      *(long *)(param_2 + 0x28) = *(long *)(param_2 + 0x28) + param_4;
    }
    if (*(long *)(param_2 + 0x30) != 0) {
      *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + param_4;
    }
    if (*(long *)(param_2 + 0x38) != 0) {
      *(long *)(param_2 + 0x38) = *(long *)(param_2 + 0x38) + param_4;
    }
    if (*(long *)(param_2 + 0xb8) != 0) {
      *(long *)(param_2 + 0xb8) = param_4 + *(long *)(param_2 + 0xb8);
    }
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_0040ea25 @ 0040ea25
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0040f18c) */
/* WARNING: Removing unreachable block (ram,0x0040ee2e) */
/* WARNING: Removing unreachable block (ram,0x0040f05d) */
/* WARNING: Removing unreachable block (ram,0x0040ef4b) */
/* WARNING: Removing unreachable block (ram,0x0040f0f0) */
/* WARNING: Removing unreachable block (ram,0x0040ec8d) */
/* WARNING: Removing unreachable block (ram,0x0040eb8c) */
/* WARNING: Removing unreachable block (ram,0x0040eb9f) */
/* WARNING: Removing unreachable block (ram,0x0040ea93) */
/* WARNING: Removing unreachable block (ram,0x0040eaa4) */
/* WARNING: Removing unreachable block (ram,0x0040edd5) */
/* WARNING: Removing unreachable block (ram,0x0040ef75) */
/* WARNING: Removing unreachable block (ram,0x0040ea55) */
/* WARNING: Removing unreachable block (ram,0x0040ea66) */
/* WARNING: Removing unreachable block (ram,0x0040f288) */
/* WARNING: Removing unreachable block (ram,0x0040ebf1) */
/* WARNING: Removing unreachable block (ram,0x0040f028) */
/* WARNING: Removing unreachable block (ram,0x0040ead8) */
/* WARNING: Removing unreachable block (ram,0x0040f203) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0040ea25(uint param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  ulong *puVar12;
  ulong uVar13;
  int iVar14;
  int *piVar15;
  long lVar16;
  ulong uVar17;
  long local_250;
  long local_248;
  int *local_240;
  long local_218;
  long local_210;
  int local_1f0;
  long local_1e0;
  long local_1d8;
  byte local_1c7;
  undefined1 local_150 [24];
  long local_138;
  long local_a0;
  
  syscall();
  syscall();
  plVar9 = DAT_0061fb38;
  if (((param_1 >> 0x1a & 1) == 0) || ((local_1c7 & 8) != 0)) {
    for (; plVar9 != (long *)0x0; plVar9 = (long *)plVar9[3]) {
      if ((plVar9[0x42] == local_1e0) && (plVar9[0x43] == local_1d8)) {
        *(short *)(plVar9 + 0x13) = (short)plVar9[0x13] + 1;
        *(ushort *)((long)plVar9 + 0x9a) = *(ushort *)((long)plVar9 + 0x9a) | 0x10;
        uVar6 = 3;
        syscall();
        goto LAB_0040f47f;
      }
    }
    if ((param_1 & 4) == 0) {
      syscall();
      syscall();
      if (_DAT_00000009 != 0x464c457f) {
        FUN_00410e12(2,"%s: \'%s\' is not an ELF file\n",PTR_s__0061c348,param_3,0xffffffffffffffff,
                     0,2);
        DAT_00620348 = 3;
LAB_0040ec7a:
        syscall();
LAB_0040ee43:
        uVar6 = 0xb;
        syscall();
        goto LAB_0040f1a2;
      }
      if (_DAT_00000019 != 0x3e0003) {
        DAT_00620348 = (ulong)(_DAT_00000019 != 3) + 4;
        FUN_00410e12(2,"%s: \'%s\' is not an ELF executable for x86_64\n",PTR_s__0061c348,param_3,
                     0xffffffffffffffff,0,2);
        goto LAB_0040ec7a;
      }
      piVar15 = (int *)(_DAT_00000029 + 9);
      bVar3 = true;
      uVar6 = 0;
      uVar13 = 0xffffffff;
      local_240 = (int *)0x0;
      local_248 = 0;
      for (iVar14 = 0; iVar14 < (int)(uint)_DAT_00000041; iVar14 = iVar14 + 1) {
        if (*piVar15 == 2) {
          if (local_248 != 0) {
            FUN_00410e12(2,"%s: \'%s\' has more than one dynamic section\n",PTR_s__0061c348,param_3)
            ;
          }
          local_248 = *(long *)(piVar15 + 4);
        }
        piVar4 = local_240;
        if (*piVar15 == 1) {
          uVar8 = *(ulong *)(piVar15 + 4);
          if ((uVar13 == 0xffffffff) && (0x1000000 < uVar8)) {
            bVar3 = false;
            uVar13 = uVar8;
          }
          else if ((bVar3) && (uVar8 < uVar13)) {
            uVar13 = uVar8;
          }
          if (uVar6 < uVar8 + *(long *)(piVar15 + 10)) {
            uVar6 = uVar8 + *(long *)(piVar15 + 10);
          }
LAB_0040ed75:
          local_240 = piVar4;
          piVar15 = piVar15 + 0xe;
        }
        else if ((*piVar15 != 7) || (piVar4 = piVar15, *(long *)(piVar15 + 10) != 0))
        goto LAB_0040ed75;
      }
      syscall();
      local_250 = 9;
      piVar15 = (int *)(_DAT_00000029 + 9);
      local_210 = 0;
      local_218 = 0;
      local_1f0 = 0;
      lVar7 = 9 - (uVar13 & -DAT_0061c308);
      DAT_0061fb30 = lVar7;
      lVar10 = 0;
      if (bVar3) {
        lVar10 = 9;
      }
      for (; local_1f0 < (int)(uint)_DAT_00000041; local_1f0 = local_1f0 + 1) {
        if (*piVar15 == 0x6474e552) {
          local_218 = *(long *)(piVar15 + 4);
          local_210 = *(long *)(piVar15 + 10);
        }
        else if (*piVar15 == 1) {
          uVar6 = *(ulong *)(piVar15 + 4);
          if ((piVar15[1] & 2U) == 0) {
            lVar16 = local_250;
            if (!bVar3) {
              lVar16 = DAT_0061fb30;
            }
            lVar16 = (uVar6 & -DAT_0061c308) + lVar16;
            syscall();
            if (lVar16 != 0) {
joined_r0x0040f116:
              if (lVar16 != 9) goto LAB_0040ef58;
            }
          }
          else {
            lVar16 = local_250;
            if (!bVar3) {
              lVar16 = DAT_0061fb30;
            }
            lVar16 = (uVar6 & -DAT_0061c308) + lVar16;
            syscall();
            if ((lVar16 != 0) && (lVar16 != 9)) {
LAB_0040ef58:
              syscall();
              FUN_00410e12(2,"%s:%i: can\'t map \'%s\'\n",PTR_s__0061c348,0x2a7,param_3);
              DAT_00620348 = 6;
              syscall();
              goto LAB_0040ee43;
            }
            lVar16 = *(long *)(piVar15 + 8) + *(long *)(piVar15 + 4);
            uVar17 = lVar16 + -1 + DAT_0061c308 & -DAT_0061c308;
            uVar13 = *(long *)(piVar15 + 10) - *(long *)(piVar15 + 8);
            uVar8 = uVar17 - lVar16;
            if (uVar8 < uVar13) {
              uVar13 = uVar8;
            }
            FUN_0040a860((DAT_0061c308 - 1U & uVar6) + *(long *)(piVar15 + 8) + 9,0,uVar13);
            if (uVar17 < (ulong)(*(long *)(piVar15 + 10) + *(long *)(piVar15 + 4))) {
              lVar16 = lVar10 + uVar17;
              syscall();
              goto joined_r0x0040f116;
            }
          }
        }
        piVar15 = piVar15 + 0xe;
      }
      lVar10 = local_248 + lVar7;
      if (!bVar3) {
        lVar10 = local_248;
      }
      if (lVar10 == 0) {
        DAT_00620348 = 7;
        FUN_00410e12(2,"%s: \'%s\' is missing a dynamic section\n",PTR_s__0061c348,param_3);
        syscall();
        goto LAB_0040f197;
      }
      FUN_0040a860(local_150,0,0x118);
      uVar5 = FUN_0040e8df(lVar10,local_150,0,lVar7);
      if (local_a0 != 0) {
        puVar12 = (ulong *)(_DAT_00000029 + 9);
        for (iVar14 = 0; iVar14 < (int)(uint)_DAT_00000041; iVar14 = iVar14 + 1) {
          if ((*puVar12 & 0x2ffffffff) == 1) {
            syscall();
          }
          puVar12 = puVar12 + 7;
        }
      }
      syscall();
      plVar9 = (long *)FUN_0040e272(param_3,lVar7,local_150,lVar10,0);
      plVar9[0xe] = 9;
      plVar9[0x40] = local_218;
      plVar9[0x41] = local_210;
      plVar9[0x42] = local_1e0;
      plVar9[0x43] = local_1d8;
      plVar9[0x3f] = _DAT_00000029 + 9;
      plVar9[0x3e] = (ulong)_DAT_00000041;
      plVar9[0x14] = (ulong)(uVar5 | param_1);
      if (local_240 != (int *)0x0) {
        plVar9[7] = *(long *)(local_240 + 10);
        lVar10 = *(long *)(local_240 + 0xc);
        plVar9[8] = lVar10;
        if (lVar10 == 0) {
          plVar9[9] = 0;
        }
        else {
          plVar9[9] = lVar10 - 1U & *(ulong *)(local_240 + 4);
        }
        plVar9[6] = *(long *)(local_240 + 8);
        plVar9[5] = *(long *)(local_240 + 4);
        lVar10 = FUN_0041391e();
        plVar9[0xb] = lVar10;
        if (plVar9[5] != 0) {
          plVar9[5] = *(long *)(local_240 + 4) + *plVar9;
        }
      }
      lVar10 = *param_2;
      if (lVar10 == 0) {
        lVar10 = FUN_0040be49(0x30);
        DAT_0061fb08 = lVar10;
        *param_2 = lVar10;
        FUN_0040a860(lVar10,0,0x30);
      }
      else {
        uVar11 = FUN_0040be49(0x30);
        *(undefined8 *)(lVar10 + 0x20) = uVar11;
        FUN_0040a860(*(undefined8 *)(*param_2 + 0x20),0,0x30);
        *(long *)(*(long *)(*param_2 + 0x20) + 0x28) = *param_2;
        *param_2 = *(long *)(*param_2 + 0x20);
      }
      bVar1 = *(byte *)((long)plVar9 + 0xa1);
      *(long **)*param_2 = plVar9;
      sVar2 = (short)(int)plVar9[0x13];
      *(short *)(plVar9 + 0x13) = sVar2 + 1;
      if ((bVar1 & 0x10) != 0) {
        *(short *)(plVar9 + 0x13) = sVar2 + 2;
      }
      *(undefined4 *)(plVar9 + 0xf) = 0;
      if (local_138 != 0) {
        *(long **)(local_138 + 8) = plVar9;
        *(code **)(local_138 + 0x10) = FUN_004101ee;
      }
      uVar6 = 0xb;
      syscall();
LAB_0040f47f:
      if (uVar6 < 0xfffffffffffff001) {
        return plVar9;
      }
    }
    else {
LAB_0040f197:
      uVar6 = 3;
      syscall();
LAB_0040f1a2:
      if (uVar6 < 0xfffffffffffff001) goto LAB_0040eae3;
    }
    DAT_0061fb18 = -(int)uVar6;
  }
  else {
    syscall();
LAB_0040eae3:
    plVar9 = (long *)0x0;
  }
  return plVar9;
}


// ---------------------------------------------------------
// Function: FUN_0040f4a7 @ 0040f4a7
// ---------------------------------------------------------

long FUN_0040f4a7(undefined8 param_1,uint param_2,long param_3,undefined8 param_4,long param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined1 auStack_887 [7];
  char local_880 [2084];
  int local_5c;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  uint local_40;
  uint local_3c;
  
  if (param_3 != 0) {
    local_40 = param_2 >> 0x1a;
    local_50 = param_4;
    local_48 = param_1;
    local_3c = param_2;
    do {
      lVar2 = FUN_0040a940(param_3 + 1,0x3a);
      if (lVar2 == 0) {
        iVar4 = FUN_0040abd0(param_3);
        lVar5 = 0;
      }
      else {
        lVar5 = lVar2 + 1;
        iVar4 = (int)lVar2 - (int)param_3;
      }
      if (iVar4 < 7) {
        if (iVar4 != 0) goto LAB_0040f5ca;
        FUN_0040ace0(local_880,&DAT_004165a3);
LAB_0040f5f1:
        FUN_004131c0(local_880,&DAT_004165a0);
        FUN_004131c0(local_880,local_48);
        if ((local_880[0] == '/') && (lVar2 = FUN_0040ea25(local_3c,local_50,local_880), lVar2 != 0)
           ) {
          return lVar2;
        }
      }
      else {
        iVar1 = FUN_0040b1eb(param_3,"$ORIGIN",7);
        if (iVar1 != 0) {
LAB_0040f5ca:
          FUN_0040ae20(local_880,param_3,(long)iVar4);
          local_880[iVar4] = '\0';
          goto LAB_0040f5f1;
        }
        if ((((local_40 & 1) == 0) || (iVar4 == 7)) && (param_5 != 0)) {
          iVar1 = FUN_0040abd0(param_5);
          lVar2 = (long)(iVar1 + -1);
          do {
            lVar3 = lVar2;
            iVar1 = (int)lVar3;
            if (iVar1 < 0) goto LAB_0040f54c;
            lVar2 = lVar3 + -1;
          } while (*(char *)(param_5 + 1 + lVar3 + -1) != '/');
          local_5c = iVar1;
          if (iVar1 != 0) {
            local_58 = lVar3;
            FUN_0040ae20(local_880,param_5,lVar3);
            FUN_0040ae20(local_880 + local_58,param_3 + 7,(long)(iVar4 + -7));
            auStack_887[iVar4 + local_5c] = 0;
            goto LAB_0040f5f1;
          }
        }
      }
LAB_0040f54c:
      param_3 = lVar5;
    } while (lVar5 != 0);
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0040f63c @ 0040f63c
// ---------------------------------------------------------

undefined1  [16] FUN_0040f63c(undefined4 param_1,undefined8 param_2,long param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_38;
  
  DAT_00620348 = 0;
  uVar1 = FUN_0040abd0(param_4);
  if ((0x400 < uVar1) ||
     (((((lVar2 = FUN_0040b18e(param_4,0x2f), lVar3 = param_4, lVar2 == 0 ||
         (lVar3 = lVar2 + 1, param_4 == lVar3)) ||
        (lVar2 = FUN_0040ea25(param_1,param_2,param_4), lVar2 == 0)) &&
       ((((param_3 == 0 || (*(long *)(param_3 + 0x150) == 0)) ||
         (lVar2 = FUN_0040f4a7(lVar3,param_1,*(long *)(param_3 + 0x150) + *(long *)(param_3 + 0x100)
                               ,param_2,*(undefined8 *)(param_3 + 8)), lVar2 == 0)) &&
        ((DAT_0061fb20 == 0 ||
         (lVar2 = FUN_0040f4a7(lVar3,param_1,DAT_0061fb20,param_2,0), lVar2 == 0)))))) &&
      ((((param_3 == 0 ||
         ((*(long *)(param_3 + 0x1c0) == 0 ||
          (lVar2 = FUN_0040f4a7(lVar3,param_1,
                                *(long *)(param_3 + 0x1c0) + *(long *)(param_3 + 0x100),param_2,0),
          lVar2 == 0)))) &&
        (((*(long *)(DAT_0061fb38 + 0x150) == 0 ||
          (lVar2 = FUN_0040f4a7(lVar3,param_1,
                                *(long *)(DAT_0061fb38 + 0x150) + *(long *)(DAT_0061fb38 + 0x100),
                                param_2,0), lVar2 == 0)) &&
         ((lVar2 = FUN_0040f4a7(lVar3,param_1,"/lib:/usr/lib:/usr/X11R6/lib",param_2,0), lVar2 == 0
          && ((*(long *)(DAT_0061fb38 + 0x1c0) == 0 ||
              (lVar2 = FUN_0040f4a7(lVar3,param_1,
                                    *(long *)(DAT_0061fb38 + 0x1c0) +
                                    *(long *)(DAT_0061fb38 + 0x100),param_2,0), lVar2 == 0))))))))
       && ((*(long *)(DAT_0061fb38 + 0x150) == 0 ||
           (lVar2 = FUN_0040f4a7(lVar3,param_1,
                                 *(long *)(DAT_0061fb38 + 0x150) + *(long *)(DAT_0061fb38 + 0x100),
                                 param_2,0), lVar2 == 0)))))))) {
    if (DAT_00620348 == 0) {
      DAT_00620350 = 1;
    }
    else {
      DAT_00620350 = DAT_00620348;
    }
    lVar2 = 0;
  }
  auVar4._8_8_ = uStack_38;
  auVar4._0_8_ = lVar2;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_0040f823 @ 0040f823
// ---------------------------------------------------------

long * FUN_0040f823(long param_1,uint param_2,ulong param_3)

{
  ulong *puVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long *plVar16;
  code *pcVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined1 auStack_a8 [8];
  undefined8 local_a0;
  long local_98;
  undefined8 uStack_90;
  undefined8 *local_80;
  long local_78;
  long **local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  uint local_58;
  uint local_54;
  long *local_50;
  long *local_40 [2];
  
  if ((param_2 & 7) == 0) {
    DAT_00620350 = 10;
  }
  else {
    if (DAT_0061fb28 == '\0') {
      DAT_0061fb28 = '\x01';
      DAT_00620360 = FUN_0040be49;
      DAT_00620358 = FUN_0040bc28;
    }
    if (param_1 == 0) {
      return DAT_0061fb08;
    }
    local_50 = DAT_0061fb08;
    lVar10 = 0;
    for (plVar12 = DAT_0061fb08; plVar12 != (long *)0x0; plVar12 = (long *)plVar12[4]) {
      lVar8 = *plVar12;
      lVar7 = lVar10;
      if (((*(ulong *)(lVar8 + 0x70) < param_3) && (lVar7 = lVar8, lVar10 != 0)) &&
         (*(ulong *)(lVar8 + 0x70) <= *(ulong *)(lVar10 + 0x70))) {
        lVar7 = lVar10;
      }
      lVar10 = lVar7;
    }
    local_40[0] = DAT_0061fb08;
    bVar4 = false;
    while (local_50 != (long *)0x0) {
      if ((long *)local_50[4] == (long *)0x0) {
        if (bVar4) {
          local_40[0] = local_50;
        }
        goto LAB_0040f90f;
      }
      bVar4 = true;
      local_50 = (long *)local_50[4];
    }
    if (bVar4) {
      local_40[0] = (long *)0x0;
    }
LAB_0040f90f:
    uStack_90 = 0x40f925;
    lVar8 = FUN_0040c8bb("LD_BIND_NOW");
    local_58 = 2;
    if (lVar8 == 0) {
      local_58 = param_2 & 2;
    }
    uStack_90 = 0x40f945;
    DAT_0061fb20 = FUN_0040c8bb("LD_LIBRARY_PATH");
    uStack_90 = 0x40f969;
    local_98 = FUN_0040f63c(param_2 & 0x1104,local_40,lVar10,param_1,0);
    if (local_98 != 0) {
      uStack_90 = 0x40f97f;
      plVar9 = (long *)FUN_0040be49(0x30);
      uStack_90 = 0x40f991;
      FUN_0040a860(plVar9,0,0x30);
      bVar2 = *(byte *)(local_98 + 0x9a);
      *plVar9 = local_98;
      plVar12 = DAT_0061fb00;
      plVar16 = plVar9;
      plVar9[1] = (long)DAT_0061fb00;
      DAT_0061fb00 = plVar16;
      if ((bVar2 & 0x10) != 0) {
        while( true ) {
          if (plVar12 == (long *)0x0) {
            return plVar9;
          }
          if (local_98 == *plVar12) break;
          plVar12 = (long *)plVar12[1];
        }
        lVar10 = plVar12[2];
        uVar13 = plVar12[3];
        plVar9[2] = lVar10;
        plVar9[3] = uVar13;
        for (uVar18 = 0; uVar18 < uVar13; uVar18 = (ulong)((int)uVar18 + 1)) {
          puVar1 = (ulong *)(*(long *)(lVar10 + uVar18 * 8) + 0xa0);
          *puVar1 = *puVar1 | (ulong)(param_2 & 0x1100);
        }
        plVar9[4] = plVar12[4];
        return plVar9;
      }
      puVar20 = auStack_a8;
      local_54 = 0;
      local_70 = local_40;
      puVar23 = &local_a0;
      local_60 = puVar23;
      local_a0 = 0;
      local_68 = puVar23;
      puVar19 = puVar23;
      plVar12 = plVar9;
      do {
        local_54 = local_54 + 1;
        plVar16 = *(long **)(puVar19[1] + 0x10);
        *(undefined8 *)(puVar19[1] + 0xb8) = 0;
        for (; *plVar16 != 0; plVar16 = plVar16 + 2) {
          puVar21 = puVar20;
          if (*plVar16 == 1) {
            lVar10 = puVar19[1];
            lVar8 = plVar16[1];
            lVar7 = *(long *)(lVar10 + 0x100);
            *(undefined8 *)(puVar20 + -8) = 0x40fa86;
            local_80 = puVar19;
            local_78 = FUN_0040f63c(param_2 & 0x1100,local_70,lVar10,lVar8 + lVar7,0);
            if (local_78 == 0) goto LAB_0040fe18;
            *(undefined8 *)(puVar20 + -8) = 0x40fa9d;
            lVar10 = FUN_0040be49(0x30);
            plVar12[4] = lVar10;
            *(undefined8 *)(puVar20 + -8) = 0x40fab0;
            FUN_0040a860(lVar10,0,0x30);
            lVar8 = local_78;
            puVar19 = local_80;
            puVar21 = puVar20 + -0x20;
            plVar12 = (long *)plVar12[4];
            puVar11 = (undefined8 *)((ulong)(puVar20 + -0x11) & 0xfffffffffffffff0);
            *plVar12 = local_78;
            puVar11[1] = local_78;
            lVar10 = local_80[1];
            *puVar11 = *(undefined8 *)(lVar10 + 0xb8);
            *(undefined8 **)(lVar10 + 0xb8) = puVar11;
            puVar11 = puVar23;
            do {
              if (local_78 == puVar11[1]) {
                *(short *)(local_78 + 0x98) = *(short *)(local_78 + 0x98) + -1;
                goto LAB_0040fb22;
              }
              puVar11 = (undefined8 *)*puVar11;
            } while (puVar11 != (undefined8 *)0x0);
            puVar21 = puVar20 + -0x40;
            puVar11 = (undefined8 *)((ulong)(puVar20 + -0x31) & 0xfffffffffffffff0);
            *local_68 = puVar11;
            local_68 = puVar11;
            puVar11[1] = lVar8;
            *puVar11 = 0;
          }
LAB_0040fb22:
          puVar20 = puVar21;
        }
        puVar19 = (undefined8 *)*puVar19;
      } while (puVar19 != (undefined8 *)0x0);
      uVar18 = (ulong)local_54;
      *(undefined8 *)(puVar20 + -8) = 0x40fb4b;
      plVar12 = (long *)FUN_0040be49(uVar18 * 8);
      plVar9[3] = uVar18;
      plVar9[2] = (long)plVar12;
      uVar13 = 0;
      do {
        local_68 = (undefined8 *)CONCAT44(local_68._4_4_,(int)uVar13 + 1);
        plVar12[uVar13] = puVar23[1];
        for (puVar19 = *(undefined8 **)(puVar23[1] + 0xb8); puVar19 != (undefined8 *)0x0;
            puVar19 = (undefined8 *)*puVar19) {
          if ((*(byte *)(puVar19[1] + 0xa1) & 1) == 0) {
            *(undefined8 *)(puVar20 + -8) = 0x40fb90;
            puVar11 = (undefined8 *)FUN_0040be49(0x10);
            puVar11[1] = puVar19[1];
            lVar10 = puVar23[1];
            *puVar11 = *(undefined8 *)(lVar10 + 0xc0);
            *(undefined8 **)(lVar10 + 0xc0) = puVar11;
          }
        }
        puVar23 = (undefined8 *)*puVar23;
        uVar13 = (ulong)local_68 & 0xffffffff;
      } while (puVar23 != (undefined8 *)0x0);
      *(undefined8 *)(puVar20 + -8) = 0x40fbc6;
      uVar14 = FUN_0040be49(uVar18 * 8);
      for (lVar10 = 0; (uint)lVar10 < local_54; lVar10 = lVar10 + 1) {
        if (*(int *)(plVar12[lVar10] + 0x88) == 0) {
          *(undefined8 *)(puVar20 + -8) = 0x40fbe9;
          local_70 = (long **)FUN_0040da27(uVar14);
          local_78 = plVar12[lVar10];
          local_68 = (undefined8 *)((long)(int)local_70 << 3);
          *(undefined8 *)(puVar20 + -8) = 0x40fc08;
          uVar15 = FUN_0040be49(local_68);
          *(undefined8 *)(local_78 + 0x80) = uVar15;
          uVar15 = *(undefined8 *)(plVar12[lVar10] + 0x80);
          *(int *)(plVar12[lVar10] + 0x88) = (int)local_70;
          *(undefined8 *)(puVar20 + -8) = 0x40fc34;
          FUN_0040ae20(uVar15,uVar14,local_68);
          for (lVar8 = 0; (uint)lVar8 < local_54; lVar8 = lVar8 + 1) {
            *(ushort *)(plVar12[lVar8] + 0x9a) = *(ushort *)(plVar12[lVar8] + 0x9a) & 0xffdf;
          }
        }
      }
      *(undefined8 *)(puVar20 + -8) = 0x40fc54;
      FUN_0040bc28(uVar14);
      do {
        uVar13 = 0;
        while (uVar5 = (int)uVar13 + 1, plVar12[uVar13] != local_60[1]) {
          uVar13 = (ulong)uVar5;
        }
LAB_0040fc77:
        if (uVar5 < local_54) {
          lVar10 = plVar12[uVar5];
          for (puVar19 = *(undefined8 **)(lVar10 + 0xb8); uVar22 = uVar13,
              puVar19 != (undefined8 *)0x0; puVar19 = (undefined8 *)*puVar19) {
            uVar3 = uVar5;
            if (puVar19[1] == local_60[1]) goto LAB_0040fc9e;
          }
          goto LAB_0040fc75;
        }
        local_60 = (undefined8 *)*local_60;
      } while (local_60 != (undefined8 *)0x0);
      *(undefined8 *)(puVar20 + -8) = 0x40fce3;
      iVar6 = FUN_0040e7a1(plVar9,DAT_0061fb38 + 0x80,local_58);
      if (iVar6 == 0) {
        plVar16 = local_50;
        if (local_50 != (long *)0x0) {
          while (plVar16 = (long *)plVar16[4], local_40[0] = plVar16, plVar16 != (long *)0x0) {
            if (*(long *)(*plVar16 + 0x208) != 0) {
              *(undefined8 *)(puVar20 + -8) = 0x40fd29;
              FUN_0040e714();
              plVar16 = local_40[0];
            }
          }
        }
        local_50 = plVar12 + uVar18;
        bVar4 = false;
        for (plVar16 = plVar12; plVar16 != local_50; plVar16 = plVar16 + 1) {
          lVar10 = *plVar16;
          if (((*(byte *)(lVar10 + 0x9a) & 4) == 0) && (*(long *)(lVar10 + 0x38) != 0)) {
            bVar4 = true;
            *(undefined8 *)(puVar20 + -8) = 0x40fd5b;
            FUN_00413bb2(lVar10);
            if ((*(byte *)(lVar10 + 0x60) & 1) != 0) {
              *(byte *)(lVar10 + 0x60) = *(byte *)(lVar10 + 0x60) & 0xfe;
              *(undefined8 *)(puVar20 + -8) = 0x40fd76;
              (*(code *)PTR_FUN_0061c2e0)(lVar10);
            }
          }
        }
        if ((bVar4) && (DAT_00620328 = DAT_00620328 + 1, DAT_00620328 == 0)) {
          syscall();
          DAT_0061fb18 = 0xffffffc4;
        }
        if ((DAT_0061fb10 != 0) &&
           (pcVar17 = *(code **)(DAT_0061fb10 + 0x10), pcVar17 != (code *)0x0)) {
          *(undefined4 *)(DAT_0061fb10 + 0x18) = 1;
          *(undefined8 *)(puVar20 + -8) = 0x40fdc2;
          (*pcVar17)();
          *(undefined4 *)(DAT_0061fb10 + 0x18) = 0;
          *(undefined8 *)(puVar20 + -8) = 0x40fdcf;
          (*pcVar17)();
        }
        while (local_54 != 0) {
          local_54 = local_54 - 1;
          plVar16 = (long *)plVar12[local_54];
          if ((*(ushort *)((long)plVar16 + 0x9a) & 4) == 0) {
            *(ushort *)((long)plVar16 + 0x9a) = *(ushort *)((long)plVar16 + 0x9a) | 4;
            if ((plVar16[0x27] != 0) &&
               (pcVar17 = (code *)(plVar16[0x27] + *plVar16), pcVar17 != (code *)0x0)) {
              *(undefined8 *)(puVar20 + -8) = 0x40fe0e;
              (*pcVar17)();
            }
            *(undefined8 *)(puVar20 + -8) = 0x40fe16;
            FUN_0040dcfd(plVar16);
          }
        }
        return plVar9;
      }
LAB_0040fe18:
      *(undefined8 *)(puVar20 + -8) = 0x40fe22;
      FUN_0040dd7c(plVar9,0);
    }
  }
  return (long *)0x0;
LAB_0040fc9e:
  while( true ) {
    if ((uint)uVar13 == uVar3) break;
    plVar12[uVar3] = plVar12[uVar3 - 1];
    uVar3 = uVar3 - 1;
  }
  uVar22 = (ulong)((uint)uVar13 + 1);
  plVar12[uVar13] = lVar10;
LAB_0040fc75:
  uVar5 = uVar5 + 1;
  uVar13 = uVar22;
  goto LAB_0040fc77;
}


// ---------------------------------------------------------
// Function: FUN_0040fe36 @ 0040fe36
// ---------------------------------------------------------

undefined8 FUN_0040fe36(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 unaff_retaddr;
  undefined1 local_38 [32];
  
  FUN_0040d1ed(local_38,FUN_0040d1e7,&DAT_0061c320);
  FUN_0040d1e7(&DAT_0061c320);
  uVar1 = FUN_0040f823(param_1,param_2,unaff_retaddr);
  FUN_0040d1f5(local_38,1);
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_0040fe9b @ 0040fe9b
// ---------------------------------------------------------

long FUN_0040fe9b(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong unaff_retaddr;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58 [40];
  
  FUN_0040d1ed(local_58,FUN_0040d1e7,&DAT_0061c320);
  FUN_0040d1e7(&DAT_0061c320);
  local_68 = 0;
  local_60 = 0;
  plVar4 = DAT_0061fb08;
  if (param_1 == (long *)0x0) {
LAB_0040ff60:
    unaff_retaddr = 0;
  }
  else {
    if (param_1 != (long *)0xffffffffffffffff) {
      plVar2 = DAT_0061fb00;
      if (param_1 != DAT_0061fb08) {
        for (; plVar2 != (long *)0x0; plVar2 = (long *)plVar2[1]) {
          plVar4 = param_1;
          if (param_1 == plVar2) goto LAB_0040ff60;
        }
        DAT_00620350 = 10;
        lVar3 = 0;
        goto LAB_0040ffc5;
      }
      goto LAB_0040ff60;
    }
    plVar2 = DAT_0061fb08;
    lVar3 = 0;
    plVar4 = param_1;
    while (plVar2 != (long *)0x0) {
      lVar5 = *plVar2;
      plVar2 = (long *)plVar2[4];
      uVar1 = *(ulong *)(lVar5 + 0x70);
      if ((uVar1 < unaff_retaddr) && ((lVar3 == 0 || (*(ulong *)(lVar3 + 0x70) < uVar1)))) {
        lVar3 = lVar5;
        plVar4 = plVar2;
      }
    }
  }
  lVar5 = 0;
  if (DAT_0061fb08 == plVar4) {
    lVar5 = *plVar4;
  }
  do {
    lVar3 = FUN_0040e34e(param_2,*plVar4 + 0x80,lVar5,0x80000000,&local_68);
    if (lVar3 != 0) goto LAB_0040ffc5;
    plVar4 = (long *)plVar4[4];
  } while ((unaff_retaddr != 0) && (plVar4 != (long *)0x0));
  DAT_00620350 = 0xb;
LAB_0040ffc5:
  FUN_0040d1f5(local_58,1);
  return lVar3;
}


// ---------------------------------------------------------
// Function: FUN_0040ffeb @ 0040ffeb
// ---------------------------------------------------------

undefined4 FUN_0040ffeb(undefined8 param_1)

{
  undefined4 uVar1;
  undefined1 local_38 [40];
  
  FUN_0040d1ed(local_38,FUN_0040d1e7,&DAT_0061c320);
  FUN_0040d1e7(&DAT_0061c320);
  uVar1 = FUN_0040dd7c(param_1,1);
  FUN_0040d1f5(local_38,1);
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_00410044 @ 00410044
// ---------------------------------------------------------

undefined * FUN_00410044(void)

{
  long lVar1;
  undefined *puVar2;
  
  lVar1 = DAT_00620350;
  puVar2 = (undefined *)0x0;
  if (DAT_00620350 != 0) {
    DAT_00620350 = 0;
    puVar2 = (&PTR_s__0061bfa0)[lVar1];
  }
  return puVar2;
}


// ---------------------------------------------------------
// Function: FUN_00410068 @ 00410068
// ---------------------------------------------------------

int FUN_00410068(ulong param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  undefined1 auStack_58 [40];
  
  FUN_0040d1ed(auStack_58,FUN_0040d1e7,&DAT_0061c320);
  FUN_0040d1e7(&DAT_0061c320);
  plVar6 = (long *)0x0;
  for (plVar3 = DAT_0061fb38; plVar3 != (long *)0x0; plVar3 = (long *)plVar3[3]) {
    plVar7 = plVar6;
    if ((((ulong)plVar3[0xe] < param_1) && (plVar7 = plVar3, plVar6 != (long *)0x0)) &&
       (plVar7 = plVar6, (ulong)plVar6[0xe] < (ulong)plVar3[0xe])) {
      plVar7 = plVar3;
    }
    plVar6 = plVar7;
  }
  iVar8 = 0;
  if (plVar6 != (long *)0x0) {
    lVar2 = plVar6[0x21];
    uVar1 = *(uint *)(plVar6 + 0x15);
    uVar11 = 0;
    uVar9 = 0;
    *param_2 = plVar6[1];
    param_2[1] = plVar6[0xe];
    for (lVar12 = 0; (uint)lVar12 < uVar1; lVar12 = lVar12 + 1) {
      for (uVar10 = *(uint *)(plVar6[0x16] + lVar12 * 4); uVar10 != 0;
          uVar10 = *(uint *)(plVar6[0x1a] + (ulong)uVar10 * 4)) {
        lVar5 = (ulong)uVar10 * 0x18 + lVar2;
        if (((*(short *)(lVar5 + 6) != 0) || (*(long *)(lVar5 + 8) != 0)) &&
           (((*(byte *)(lVar5 + 4) & 0xf) != 6 &&
            (uVar4 = *(long *)(lVar5 + 8) + *plVar6, uVar4 <= param_1)))) {
          if (*(short *)(lVar5 + 6) == 0) {
            if (uVar4 != param_1) goto LAB_00410160;
LAB_0041016c:
            if ((uVar11 == 0) || (uVar11 < uVar4)) {
              uVar9 = (ulong)uVar10;
              iVar8 = 1;
              uVar11 = uVar4;
            }
          }
          else if (*(long *)(lVar5 + 0x10) == 0) {
            if (uVar4 == param_1) goto LAB_0041016c;
          }
          else {
LAB_00410160:
            if (param_1 < uVar4 + *(long *)(lVar5 + 0x10)) goto LAB_0041016c;
          }
        }
      }
    }
    if (iVar8 == 0) {
      param_2[2] = 0;
      param_2[3] = 0;
    }
    else {
      uVar1 = *(uint *)(lVar2 + uVar9 * 0x18);
      lVar2 = plVar6[0x20];
      param_2[3] = uVar11;
      param_2[2] = (ulong)uVar1 + lVar2;
    }
    iVar8 = 1;
  }
  FUN_0040d1f5(auStack_58,1);
  return iVar8;
}


// ---------------------------------------------------------
// Function: FUN_004101ee @ 004101ee
// ---------------------------------------------------------

void FUN_004101ee(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,long param_7)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 unaff_retaddr;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_0040e53d(unaff_retaddr,param_7 * 0x18);
                    /* WARNING: Could not recover jumptable at 0x00410259. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0041025c @ 0041025c
// ---------------------------------------------------------

undefined1  [16] FUN_0041025c(void)

{
  long *in_FS_OFFSET;
  undefined1 auVar1 [16];
  undefined8 uStack_8;
  
  auVar1._8_8_ = uStack_8;
  auVar1._0_8_ = *in_FS_OFFSET + -4;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_0041027c @ 0041027c
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004102ce) */

undefined1  [16] FUN_0041027c(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  undefined1 auStack_38 [32];
  
  if (param_2 != 0) {
    FUN_0040ae20(auStack_38,param_2,0x20);
  }
  syscall();
  auVar1._8_8_ = param_3;
  auVar1._0_8_ = 0xd;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_004102e7 @ 004102e7
// ---------------------------------------------------------

void FUN_004102e7(undefined8 param_1)

{
  FUN_00413c9b(param_1,0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_004102ef @ 004102ef
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004102fe) */

undefined8 FUN_004102ef(void)

{
  syscall();
  return 0xb;
}


// ---------------------------------------------------------
// Function: FUN_0041030f @ 0041030f
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00410384) */
/* WARNING: Removing unreachable block (ram,0x004103b9) */
/* WARNING: Removing unreachable block (ram,0x004103be) */

undefined1  [16] FUN_0041030f(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long in_FS_OFFSET;
  undefined1 auVar4 [16];
  undefined8 uStack_28;
  
  if (param_2 == 0) {
    if (param_1 == 0) {
      iVar1 = FUN_004103d1();
      if (iVar1 < 0x1000) {
        iVar1 = 0x1000;
      }
      lVar3 = (long)iVar1;
LAB_0041035b:
      lVar2 = FUN_0040be49(lVar3);
      if (lVar2 != 0) goto LAB_0041036f;
    }
    else {
      *(undefined4 *)(in_FS_OFFSET + -8) = 0x16;
    }
    param_1 = 0;
  }
  else {
    lVar3 = param_2;
    lVar2 = param_1;
    if (param_1 == 0) goto LAB_0041035b;
LAB_0041036f:
    syscall();
    if ((param_1 == 0) && (param_2 == 0)) {
      param_1 = FUN_0040b679(lVar2);
    }
    if (param_1 == 0) {
      param_1 = lVar2;
    }
  }
  auVar4._8_8_ = uStack_28;
  auVar4._0_8_ = param_1;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_004103d1 @ 004103d1
// ---------------------------------------------------------

undefined4 FUN_004103d1(void)

{
  return DAT_0061f038;
}


// ---------------------------------------------------------
// Function: FUN_004103d8 @ 004103d8
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004103e7) */

undefined8 FUN_004103d8(void)

{
  syscall();
  return 0x54;
}


// ---------------------------------------------------------
// Function: FUN_004103f8 @ 004103f8
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0041040a) */

undefined8 FUN_004103f8(void)

{
  syscall();
  return 5;
}


// ---------------------------------------------------------
// Function: FUN_0041041b @ 0041041b
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0041042d) */

undefined8 FUN_0041041b(void)

{
  syscall();
  return 0xe5;
}


// ---------------------------------------------------------
// Function: FUN_0041043e @ 0041043e
// ---------------------------------------------------------

undefined8 FUN_0041043e(void)

{
  syscall();
  return 0x6b;
}


// ---------------------------------------------------------
// Function: FUN_00410446 @ 00410446
// ---------------------------------------------------------

undefined1  [16] FUN_00410446(long param_1)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_18;
  
  if (DAT_0061fb40 == 0) {
    iVar1 = FUN_00413c6f(0);
    if (-1 < iVar1) goto LAB_00410459;
  }
  else {
LAB_00410459:
    lVar2 = DAT_0061fb40;
    if (param_1 == 0) goto LAB_00410485;
    iVar1 = FUN_00413c6f(DAT_0061fb40 + param_1);
    if (-1 < iVar1) goto LAB_00410485;
  }
  lVar2 = -1;
LAB_00410485:
  auVar3._8_8_ = uStack_18;
  auVar3._0_8_ = lVar2;
  return auVar3;
}


// ---------------------------------------------------------
// Function: FUN_0041048c @ 0041048c
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004104a4) */

undefined1  [16] FUN_0041048c(undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = (long)param_3;
  syscall();
  auVar1._0_8_ = 9;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_004104b5 @ 004104b5
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004104c7) */

undefined8 FUN_004104b5(void)

{
  syscall();
  return 0x19;
}


// ---------------------------------------------------------
// Function: FUN_004104d8 @ 004104d8
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x004104ea) */

undefined8 FUN_004104d8(void)

{
  syscall();
  return 0x51;
}


// ---------------------------------------------------------
// Function: FUN_004104fb @ 004104fb
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0041050a) */

undefined8 FUN_004104fb(void)

{
  syscall();
  return 0x50;
}


// ---------------------------------------------------------
// Function: FUN_0041051b @ 0041051b
// ---------------------------------------------------------

undefined8 FUN_0041051b(void)

{
  syscall();
  return 0x68;
}


// ---------------------------------------------------------
// Function: FUN_00410523 @ 00410523
// ---------------------------------------------------------

ulong FUN_00410523(void)

{
  int iVar1;
  ulong local_18 [3];
  
  iVar1 = FUN_00406d6d(7,local_18);
  if (iVar1 < 0) {
    local_18[0] = 0x100;
  }
  return local_18[0] & 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00410548 @ 00410548
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0041055d) */

undefined8 FUN_00410548(void)

{
  syscall();
  return 0x48;
}


// ---------------------------------------------------------
// Function: FUN_0041056e @ 0041056e
// ---------------------------------------------------------

ulong FUN_0041056e(undefined4 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  ulong uVar2;
  
  if ((DAT_006202f8 == 0) || (param_2 != 7)) {
    uVar2 = FUN_00410548();
  }
  else {
    uVar1 = FUN_0040d590();
    uVar2 = (ulong)uVar1;
    uVar1 = FUN_00410548(param_1,7,param_3,param_4,uVar2);
    FUN_0040d5f0(uVar2 & 0xffffffff);
    uVar2 = (ulong)uVar1;
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_004105dd @ 004105dd
// ---------------------------------------------------------

undefined8 FUN_004105dd(void)

{
  syscall();
  return 0x6c;
}


// ---------------------------------------------------------
// Function: FUN_004105e5 @ 004105e5
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0041062b) */

undefined8 FUN_004105e5(void)

{
  syscall();
  return 0xe;
}


// ---------------------------------------------------------
// Function: FUN_0041063c @ 0041063c
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00410682) */

long FUN_0041063c(undefined4 param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long in_FS_OFFSET;
  long alStack_60 [3];
  undefined4 local_44;
  undefined8 *local_40;
  
  lVar5 = -(param_3 + 0x1eU & 0xfffffffffffffff0);
  puVar9 = (undefined8 *)((long)alStack_60 + lVar5 + 0x10);
  syscall();
  uVar10 = 0xffffffffffffffff;
  local_40 = (undefined8 *)(&stack0x00000089 + lVar5);
  puVar8 = param_2;
  local_44 = param_1;
  do {
    uVar6 = local_44;
    if (local_40 <= puVar9) {
LAB_004106e9:
      return (long)puVar8 - (long)param_2;
    }
    uVar3 = *(ushort *)(puVar9 + 2);
    uVar7 = (ulong)uVar3 + 7 & 0xfffffffffffffff8;
    puVar1 = (undefined8 *)((long)puVar8 + uVar7);
    if ((undefined8 *)((long)param_2 + param_3) < puVar1) {
      *(undefined8 *)((long)alStack_60 + lVar5) = 0x4106e4;
      FUN_00413cee(uVar6,uVar10,0);
      if (puVar8 == param_2) {
        *(undefined4 *)(in_FS_OFFSET + -8) = 0x16;
        return -1;
      }
      goto LAB_004106e9;
    }
    uVar4 = *puVar9;
    uVar10 = puVar9[1];
    *(short *)(puVar8 + 2) = (short)uVar7;
    uVar2 = *(undefined1 *)((long)puVar9 + 0x12);
    *puVar8 = uVar4;
    puVar8[1] = uVar10;
    *(undefined1 *)((long)puVar8 + 0x12) = uVar2;
    alStack_60[2] = param_3;
    *(undefined8 *)((long)alStack_60 + lVar5) = 0x41073a;
    FUN_0040ae20((long)puVar8 + 0x13,(long)puVar9 + 0x13,(ulong)uVar3 - 0x13);
    puVar9 = (undefined8 *)((long)puVar9 + (ulong)*(ushort *)(puVar9 + 2));
    puVar8 = puVar1;
    param_3 = alStack_60[2];
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0041075b @ 0041075b
// ---------------------------------------------------------

void FUN_0041075b(int *param_1)

{
  long in_FS_OFFSET;
  
  if (*param_1 == -1) {
    *(undefined4 *)(in_FS_OFFSET + -8) = 9;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00410771 @ 00410771
// ---------------------------------------------------------

long * FUN_00410771(undefined8 param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = FUN_00408495(param_1,"r");
  plVar2 = (long *)0x0;
  if (lVar1 != 0) {
    plVar2 = (long *)FUN_0040c6e1(1,0x30);
    if (plVar2 != (long *)0x0) {
      *plVar2 = lVar1;
    }
  }
  return plVar2;
}


// ---------------------------------------------------------
// Function: FUN_004107a1 @ 004107a1
// ---------------------------------------------------------

void FUN_004107a1(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    FUN_0040820e(*param_1);
    if (*(int *)(param_1 + 5) != 0) {
      FUN_0040bc28(param_1[1]);
    }
    FUN_0040bc28(param_1);
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_004107cb @ 004107cb
// ---------------------------------------------------------

ulong FUN_004107cb(long *param_1,long *param_2,uint param_3,char *param_4)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  lVar4 = (long)(int)(param_3 & 0xff) * 8;
  do {
    if (param_1[1] == 0) {
      if (param_1[4] == 0) {
        param_1[4] = 0x51;
      }
      if (param_1[2] == 0) {
        param_1[2] = lVar4 + 1;
      }
      lVar5 = FUN_0040be49(param_1[4] + param_1[2]);
      param_1[1] = lVar5;
      if (lVar5 == 0) {
        return 0;
      }
      *(uint *)(param_1 + 5) = *(uint *)(param_1 + 5) | 1;
    }
    lVar5 = 0;
    param_1[3] = param_1[2] + param_1[1];
    while( true ) {
      while( true ) {
        lVar6 = FUN_00412e77(lVar5 + param_1[3],(int)param_1[4] - (int)lVar5,*param_1);
        lVar8 = param_1[3];
        if (lVar6 == 0) {
          FUN_0040a860(lVar8,0,param_1[4]);
          return 0;
        }
        lVar6 = FUN_0040abd0(lVar8 + lVar5);
        lVar5 = lVar5 + lVar6;
        pcVar7 = (char *)FUN_0040a940(lVar8,10);
        if (pcVar7 == (char *)0x0) break;
        cVar1 = *pcVar7;
        *pcVar7 = cVar1 + -1;
        if ((char)(cVar1 + -1) != '\\') {
          lVar5 = lVar5 + -1;
          goto LAB_0041093e;
        }
        lVar5 = lVar5 + -2;
      }
      if ((int)param_1[5] == 0) break;
      lVar8 = param_1[4];
      param_1[4] = lVar8 + 0x1000;
      lVar8 = FUN_0040b679(param_1[1],lVar8 + 0x1000 + param_1[2]);
      param_1[1] = lVar8;
      param_1[3] = lVar8 + param_1[2];
    }
    do {
      lVar8 = *param_1;
      if (*(int *)(lVar8 + 0x50) == 0) {
        uVar3 = FUN_00412da1();
      }
      else {
        pbVar2 = *(byte **)(lVar8 + 0x18);
        if (pbVar2 < *(byte **)(lVar8 + 0x28)) {
          *(byte **)(lVar8 + 0x18) = pbVar2 + 1;
          uVar3 = (uint)*pbVar2;
        }
        else {
          uVar3 = FUN_00412f33();
        }
      }
    } while ((uVar3 != 0xffffffff) && (uVar3 != 10));
LAB_0041093e:
    if (lVar5 == -1) {
      return 0;
    }
    pcVar7 = (char *)param_1[3];
    if ((param_3 & 0x20000) != 0) {
      lVar5 = FUN_00413130(pcVar7,param_4 + 1);
      pcVar7 = pcVar7 + lVar5;
    }
    if ((*pcVar7 != '\0') && (*pcVar7 != *param_4)) {
      lVar5 = param_1[1];
      uVar10 = 0;
      *param_2 = lVar5;
      FUN_0040a860(lVar5,0,lVar4);
      while( true ) {
        iVar9 = (int)uVar10;
        if (((*pcVar7 == '\0') || (*param_4 == *pcVar7)) || ((int)(param_3 & 0xff) <= iVar9)) break;
        *(char **)(*param_2 + uVar10 * 8) = pcVar7;
        if ((iVar9 == (param_3 & 0xff) - 1) && ((param_3 & 0x40000) != 0)) {
          pcVar7 = (char *)FUN_0041345f(pcVar7,*param_4);
          if ((param_3 & 0x20000) != 0) {
            while (lVar5 = FUN_0040a940(param_4 + 1,pcVar7[-1]), lVar5 != 0) {
              pcVar7 = pcVar7 + -1;
            }
          }
        }
        else {
          lVar5 = FUN_004130a8(pcVar7,param_4 + (*param_4 == '\0'));
          pcVar7 = pcVar7 + lVar5;
        }
        if (*pcVar7 == *param_4) {
          *pcVar7 = '\0';
        }
        else if (*pcVar7 != '\0') {
          *pcVar7 = '\0';
          pcVar7 = pcVar7 + 1;
        }
        if ((param_3 & 0x10000) != 0) {
          lVar5 = FUN_00413130(pcVar7,param_4 + 1);
          pcVar7 = pcVar7 + lVar5;
        }
        uVar10 = uVar10 + 1;
      }
      if ((int)(param_3 >> 8 & 0xff) <= iVar9) {
        return uVar10 & 0xffffffff;
      }
      if ((param_3 >> 0x14 & 1) != 0) {
        return 0;
      }
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00410a85 @ 00410a85
// ---------------------------------------------------------

long FUN_00410a85(undefined1 *param_1,undefined4 param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 local_24;
  undefined4 *local_20;
  undefined1 local_18 [24];
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = local_18;
    param_2 = 0;
  }
  local_20 = &local_24;
  local_24 = param_2;
  lVar1 = FUN_00410ada(param_1,&local_20,1,0x10,param_3);
  if (lVar1 == 0) {
    lVar1 = 1;
  }
  return lVar1;
}


// ---------------------------------------------------------
// Function: FUN_00410acb @ 00410acb
// ---------------------------------------------------------

void FUN_00410acb(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_00410ada(param_1,param_2,0xffffffffffffffff,param_3,param_4);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00410ada @ 00410ada
// ---------------------------------------------------------

long FUN_00410ada(undefined8 *param_1,undefined8 *param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  ulong uVar2;
  uint *puVar3;
  long lVar4;
  long in_FS_OFFSET;
  bool bVar5;
  undefined8 local_10 [2];
  
  if ((param_1 == (undefined8 *)0x0) || (lVar4 = 1, param_1 == param_2)) {
    lVar4 = 0;
    bVar5 = param_1 == (undefined8 *)0x0;
    param_1 = local_10;
    if (bVar5) {
      param_4 = 0xffffffffffffffff;
    }
  }
  puVar3 = (uint *)*param_2;
  uVar2 = param_3;
  if (param_4 <= param_3) {
    param_3 = param_4;
    uVar2 = param_4;
  }
  do {
    if (param_3 == 0) {
LAB_00410b42:
      if (param_1 != local_10) {
        *param_2 = puVar3;
      }
      return uVar2 - param_3;
    }
    uVar1 = *puVar3;
    if (0x7f < uVar1) {
      *(undefined4 *)(in_FS_OFFSET + -8) = 0x54;
      return -1;
    }
    *(char *)param_1 = (char)uVar1;
    if (uVar1 == 0) {
      puVar3 = (uint *)0x0;
      goto LAB_00410b42;
    }
    puVar3 = puVar3 + 1;
    param_1 = (undefined8 *)((long)param_1 + lVar4);
    param_3 = param_3 - 1;
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00410b53 @ 00410b53
// ---------------------------------------------------------

ulong FUN_00410b53(code *param_1,long *param_2,byte *param_3,ulong param_4,uint *param_5)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  byte *extraout_RDX;
  ulong extraout_RDX_00;
  int iVar7;
  long in_FS_OFFSET;
  bool bVar8;
  ulong uVar6;
  
  if (param_4 < 0x100) {
    *(undefined4 *)(in_FS_OFFSET + -8) = 0x22;
    return 0x22;
  }
  uVar3 = param_5[0x14];
  if (uVar3 != 0) goto LAB_00410bd3;
  lVar4 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar4 != *(long *)(param_5 + 0x18)) {
    if (DAT_006202f8 == 0) {
      if (param_5[0x16] != 0) goto FUN_00410cb6;
      param_5[0x16] = 1;
    }
    else {
      LOCK();
      bVar8 = param_5[0x16] == 0;
      if (bVar8) {
        param_5[0x16] = 1;
      }
      UNLOCK();
      if (!bVar8) {
FUN_00410cb6:
        FUN_0040d650(param_5 + 0x16);
        param_3 = extraout_RDX;
      }
    }
    *(long *)(param_5 + 0x18) = lVar4;
  }
  param_5[0x17] = param_5[0x17] + 1;
LAB_00410bd3:
  iVar7 = 0;
LAB_00410be5:
  do {
    lVar4 = FUN_00413028(param_3,param_4 & 0xffffffff,param_5);
    if (lVar4 == 0) {
      uVar5 = (-(uint)((*param_5 & 4) == 0) & 0x20) + 2;
      goto LAB_00410c78;
    }
    lVar4 = FUN_0040abd0(param_3);
    if (param_3[lVar4 + -1] == 10) {
      param_3[lVar4 + -1] = 0;
    }
    else if (param_4 == lVar4 + 1U) {
      iVar7 = iVar7 + 1;
      goto LAB_00410be5;
    }
    if (iVar7 == 0) {
      bVar2 = *param_3;
      if (((bVar2 != 0) && (bVar2 != 0x23)) && ((PTR_DAT_0061c080[(ulong)bVar2 * 2] & 0x20) == 0)) {
        if (param_1 == FUN_00410ceb) {
          *param_2 = (long)(param_3 + param_4);
        }
        uVar5 = (*param_1)(param_2,param_3);
        if (uVar5 == 0) {
LAB_00410c78:
          uVar6 = (ulong)uVar5;
          if (uVar3 == 0) {
            puVar1 = param_5 + 0x17;
            *puVar1 = *puVar1 - 1;
            if (*puVar1 == 0) {
              param_5[0x18] = 0;
              param_5[0x19] = 0;
              if (DAT_006202f8 == 0) {
                puVar1 = param_5 + 0x16;
                *puVar1 = *puVar1 - 1;
                uVar3 = *puVar1;
              }
              else {
                LOCK();
                puVar1 = param_5 + 0x16;
                *puVar1 = *puVar1 - 1;
                uVar3 = *puVar1;
                UNLOCK();
              }
              if (uVar3 != 0) {
                FUN_0040d680(param_5 + 0x16);
                uVar6 = extraout_RDX_00;
              }
            }
          }
          return uVar6 & 0xffffffff;
        }
      }
    }
    else {
      iVar7 = iVar7 + -1;
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00410cb6 @ 00410cb6
// ---------------------------------------------------------

ulong FUN_00410cb6(void)

{
  uint *puVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  byte *extraout_RDX;
  ulong extraout_RDX_00;
  ulong unaff_RBP;
  uint *in_R8;
  undefined8 in_R9;
  int iVar6;
  code *unaff_R13;
  long *unaff_R14;
  int unaff_retaddr;
  ulong uVar5;
  
  FUN_0040d650(in_R8 + 0x16);
  *(undefined8 *)(in_R8 + 0x18) = in_R9;
  in_R8[0x17] = in_R8[0x17] + 1;
  iVar6 = 0;
LAB_00410be5:
  do {
    lVar3 = FUN_00413028(extraout_RDX,unaff_RBP & 0xffffffff,in_R8);
    if (lVar3 == 0) {
      uVar4 = (-(uint)((*in_R8 & 4) == 0) & 0x20) + 2;
      goto LAB_00410c78;
    }
    lVar3 = FUN_0040abd0(extraout_RDX);
    if (extraout_RDX[lVar3 + -1] == 10) {
      extraout_RDX[lVar3 + -1] = 0;
    }
    else if (unaff_RBP == lVar3 + 1U) {
      iVar6 = iVar6 + 1;
      goto LAB_00410be5;
    }
    if (iVar6 == 0) {
      bVar2 = *extraout_RDX;
      if (((bVar2 != 0) && (bVar2 != 0x23)) && ((PTR_DAT_0061c080[(ulong)bVar2 * 2] & 0x20) == 0)) {
        if (unaff_R13 == FUN_00410ceb) {
          *unaff_R14 = (long)(extraout_RDX + unaff_RBP);
        }
        uVar4 = (*unaff_R13)();
        if (uVar4 == 0) {
LAB_00410c78:
          uVar5 = (ulong)uVar4;
          if (unaff_retaddr == 0) {
            puVar1 = in_R8 + 0x17;
            *puVar1 = *puVar1 - 1;
            if (*puVar1 == 0) {
              in_R8[0x18] = 0;
              in_R8[0x19] = 0;
              if (DAT_006202f8 == 0) {
                puVar1 = in_R8 + 0x16;
                *puVar1 = *puVar1 - 1;
                uVar4 = *puVar1;
              }
              else {
                LOCK();
                puVar1 = in_R8 + 0x16;
                *puVar1 = *puVar1 - 1;
                uVar4 = *puVar1;
                UNLOCK();
              }
              if (uVar4 != 0) {
                FUN_0040d680(in_R8 + 0x16);
                uVar5 = extraout_RDX_00;
              }
            }
          }
          return uVar5 & 0xffffffff;
        }
      }
    }
    else {
      iVar6 = iVar6 + -1;
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00410cd2 @ 00410cd2
// ---------------------------------------------------------

undefined4 FUN_00410cd2(void)

{
  undefined4 extraout_EDX;
  long unaff_R15;
  
  FUN_0040d680(unaff_R15 + 0x58);
  return extraout_EDX;
}


// ---------------------------------------------------------
// Function: FUN_00410ceb @ 00410ceb
// ---------------------------------------------------------

undefined8 FUN_00410ceb(undefined8 *param_1,undefined8 param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  char *pcVar7;
  int iVar8;
  ulong uVar9;
  char *local_20;
  
  puVar3 = (undefined8 *)*param_1;
  *param_1 = param_2;
  puVar5 = (undefined1 *)FUN_0040a940(param_2,0x3a);
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = 0;
    param_1[1] = puVar5 + 1;
    puVar5 = (undefined1 *)FUN_0040a940(puVar5 + 1,0x3a);
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 0;
      uVar4 = FUN_0040c962(puVar5 + 1,&local_20,10);
      *(undefined4 *)(param_1 + 2) = uVar4;
      if ((local_20 != puVar5 + 1) && (*local_20 == ':')) {
        pcVar7 = local_20;
        if (local_20[1] == '\0') {
          iVar8 = 1;
        }
        else {
          *local_20 = ',';
          iVar8 = 1;
          do {
            if (*pcVar7 == ',') {
              *pcVar7 = '\0';
              bVar2 = pcVar7[1];
              iVar8 = iVar8 + 1;
              pcVar7 = pcVar7 + 1;
              if (bVar2 == 0x2c) {
                return 0xffffffff;
              }
              if (bVar2 == 0) {
                return 0xffffffff;
              }
              if ((PTR_DAT_0061c080[(ulong)bVar2 * 2] & 0x20) != 0) {
                return 0xffffffff;
              }
            }
            pcVar1 = pcVar7 + 1;
            pcVar7 = pcVar7 + 1;
          } while (*pcVar1 != '\0');
        }
        puVar6 = (undefined8 *)((ulong)(pcVar7 + 8) & 0xfffffffffffffff8);
        if (puVar6 + iVar8 <= puVar3) {
          param_1[3] = puVar6;
          if (iVar8 != 1) {
            uVar9 = 0;
            while( true ) {
              local_20 = local_20 + 1;
              puVar6[uVar9] = local_20;
              if (iVar8 - 2U == uVar9) break;
              do {
                local_20 = local_20 + 1;
              } while (*local_20 != '\0');
              uVar9 = uVar9 + 1;
            }
            puVar6 = puVar6 + (long)(int)(iVar8 - 2U) + 1;
          }
          *puVar6 = 0;
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: thunk_FUN_00410f55 @ 00410e0d
// ---------------------------------------------------------

ulong thunk_FUN_00410f55(ushort *param_1,undefined8 param_2,ulong param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  long in_FS_OFFSET;
  undefined8 uStack_20;
  
  if (2 < (uint)param_3) {
    uVar6 = 0xffffffff;
    *(undefined4 *)(in_FS_OFFSET + -8) = 0x16;
    goto LAB_00411079;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  uStack_20 = param_2;
  if (iVar2 == 0) {
    lVar5 = *(long *)(in_FS_OFFSET + 0x10);
    if (lVar5 != *(long *)(param_1 + 0x30)) {
      if (DAT_006202f8 == 0) {
        puVar1 = param_1 + 0x2c;
        if (*(int *)puVar1 != 0) goto FUN_00411084;
        puVar1[0] = 1;
        puVar1[1] = 0;
      }
      else {
        puVar1 = param_1 + 0x2c;
        LOCK();
        if (*(int *)puVar1 == 0) {
          puVar1[0] = 1;
          puVar1[1] = 0;
        }
        UNLOCK();
        if (*(int *)puVar1 != 0) {
FUN_00411084:
          FUN_0040d650(param_1 + 0x2c);
          param_3 = extraout_RDX;
        }
      }
      *(long *)(param_1 + 0x30) = lVar5;
    }
    *(int *)(param_1 + 0x2e) = *(int *)(param_1 + 0x2e) + 1;
  }
  if ((((*param_1 & 0x40) == 0) || (lVar5 = FUN_00408d36(param_1), lVar5 == 0)) &&
     (((int)param_3 != 1 || (iVar4 = FUN_0041120b(param_1,&uStack_20), -1 < iVar4)))) {
    if (*(int *)(param_1 + 2) == -2) {
      if (*(code **)(param_1 + 0x40) == (code *)0x0) goto LAB_00410fe2;
      iVar4 = (**(code **)(param_1 + 0x40))
                        (*(undefined8 *)(param_1 + 0x34),&uStack_20,param_3 & 0xffffffff);
    }
    else {
      iVar4 = FUN_0041146d(param_1,&uStack_20,param_3 & 0xffffffff);
    }
    if (iVar4 < 0) goto LAB_00410fe2;
    uVar3 = *(undefined8 *)(param_1 + 4);
    *param_1 = *param_1 & 0xffb8;
    uVar6 = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined8 *)(param_1 + 0xc) = uVar3;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    *(undefined8 *)(param_1 + 0x14) = uVar3;
    *(undefined8 *)(param_1 + 0x18) = uVar3;
  }
  else {
LAB_00410fe2:
    uVar6 = 0xffffffff;
  }
  if (iVar2 == 0) {
    puVar1 = param_1 + 0x2e;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    if (*(int *)puVar1 == 0) {
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      if (DAT_006202f8 == 0) {
        puVar1 = param_1 + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
      }
      else {
        LOCK();
        puVar1 = param_1 + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(param_1 + 0x2c);
        uVar6 = extraout_RDX_00;
      }
    }
  }
LAB_00411079:
  return uVar6 & 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00410e12 @ 00410e12
// ---------------------------------------------------------

void FUN_00410e12(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined1 *local_c0;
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
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_c8 = &stack0x00000008;
  local_c0 = local_b8;
  local_d0 = 0x10;
  local_cc = 0x30;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  FUN_00410ea1(param_9,param_10,&local_d0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00410ea1 @ 00410ea1
// ---------------------------------------------------------

int FUN_00410ea1(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_c0 [64];
  undefined2 local_80;
  undefined1 local_7e;
  undefined4 local_7c;
  undefined1 *local_78;
  undefined2 *local_70;
  undefined1 *local_68;
  undefined1 *local_60;
  undefined1 *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  
  local_78 = local_c0;
  local_80 = 0xd0;
  local_7e = 0;
  local_38 = 0;
  local_30 = 1;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_48 = 0;
  local_7c = param_1;
  local_70 = &local_80;
  local_68 = local_78;
  local_60 = local_78;
  local_58 = local_78;
  local_50 = local_78;
  iVar1 = FUN_00408f0e(&local_80);
  if (0 < iVar1) {
    iVar2 = FUN_0040a28d(&local_80);
    if (iVar2 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_00410f55 @ 00410f55
// ---------------------------------------------------------

ulong FUN_00410f55(ushort *param_1,undefined8 param_2,ulong param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  long in_FS_OFFSET;
  undefined8 local_20;
  
  if (2 < (uint)param_3) {
    uVar6 = 0xffffffff;
    *(undefined4 *)(in_FS_OFFSET + -8) = 0x16;
    goto LAB_00411079;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  local_20 = param_2;
  if (iVar2 == 0) {
    lVar5 = *(long *)(in_FS_OFFSET + 0x10);
    if (lVar5 != *(long *)(param_1 + 0x30)) {
      if (DAT_006202f8 == 0) {
        puVar1 = param_1 + 0x2c;
        if (*(int *)puVar1 != 0) goto FUN_00411084;
        puVar1[0] = 1;
        puVar1[1] = 0;
      }
      else {
        puVar1 = param_1 + 0x2c;
        LOCK();
        if (*(int *)puVar1 == 0) {
          puVar1[0] = 1;
          puVar1[1] = 0;
        }
        UNLOCK();
        if (*(int *)puVar1 != 0) {
FUN_00411084:
          FUN_0040d650(param_1 + 0x2c);
          param_3 = extraout_RDX;
        }
      }
      *(long *)(param_1 + 0x30) = lVar5;
    }
    *(int *)(param_1 + 0x2e) = *(int *)(param_1 + 0x2e) + 1;
  }
  if ((((*param_1 & 0x40) == 0) || (lVar5 = FUN_00408d36(param_1), lVar5 == 0)) &&
     (((int)param_3 != 1 || (iVar4 = FUN_0041120b(param_1,&local_20), -1 < iVar4)))) {
    if (*(int *)(param_1 + 2) == -2) {
      if (*(code **)(param_1 + 0x40) == (code *)0x0) goto LAB_00410fe2;
      iVar4 = (**(code **)(param_1 + 0x40))
                        (*(undefined8 *)(param_1 + 0x34),&local_20,param_3 & 0xffffffff);
    }
    else {
      iVar4 = FUN_0041146d(param_1,&local_20,param_3 & 0xffffffff);
    }
    if (iVar4 < 0) goto LAB_00410fe2;
    uVar3 = *(undefined8 *)(param_1 + 4);
    *param_1 = *param_1 & 0xffb8;
    uVar6 = 0;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined8 *)(param_1 + 0xc) = uVar3;
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    *(undefined8 *)(param_1 + 0x14) = uVar3;
    *(undefined8 *)(param_1 + 0x18) = uVar3;
  }
  else {
LAB_00410fe2:
    uVar6 = 0xffffffff;
  }
  if (iVar2 == 0) {
    puVar1 = param_1 + 0x2e;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    if (*(int *)puVar1 == 0) {
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
      if (DAT_006202f8 == 0) {
        puVar1 = param_1 + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
      }
      else {
        LOCK();
        puVar1 = param_1 + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar2 = *(int *)puVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(param_1 + 0x2c);
        uVar6 = extraout_RDX_00;
      }
    }
  }
LAB_00411079:
  return uVar6 & 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00411084 @ 00411084
// ---------------------------------------------------------

ulong FUN_00411084(void)

{
  ushort *puVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  ushort *unaff_RBX;
  undefined8 in_R8;
  int unaff_R12D;
  
  FUN_0040d650(unaff_RBX + 0x2c);
  *(undefined8 *)(unaff_RBX + 0x30) = in_R8;
  *(int *)(unaff_RBX + 0x2e) = *(int *)(unaff_RBX + 0x2e) + 1;
  if ((((*unaff_RBX & 0x40) == 0) || (lVar4 = FUN_00408d36(), lVar4 == 0)) &&
     (((int)extraout_RDX != 1 || (iVar3 = FUN_0041120b(), -1 < iVar3)))) {
    if (*(int *)(unaff_RBX + 2) == -2) {
      if (*(code **)(unaff_RBX + 0x40) == (code *)0x0) goto LAB_00410fe2;
      iVar3 = (**(code **)(unaff_RBX + 0x40))
                        (*(undefined8 *)(unaff_RBX + 0x34),&stack0x00000008,
                         extraout_RDX & 0xffffffff);
    }
    else {
      iVar3 = FUN_0041146d();
    }
    if (-1 < iVar3) {
      uVar2 = *(undefined8 *)(unaff_RBX + 4);
      *unaff_RBX = *unaff_RBX & 0xffb8;
      uVar5 = 0;
      unaff_RBX[0x24] = 0;
      unaff_RBX[0x25] = 0;
      *(undefined1 *)(unaff_RBX + 1) = 0;
      *(undefined8 *)(unaff_RBX + 0xc) = uVar2;
      *(undefined8 *)(unaff_RBX + 0x10) = uVar2;
      *(undefined8 *)(unaff_RBX + 0x14) = uVar2;
      *(undefined8 *)(unaff_RBX + 0x18) = uVar2;
      goto LAB_00411051;
    }
  }
LAB_00410fe2:
  uVar5 = 0xffffffff;
LAB_00411051:
  if (unaff_R12D == 0) {
    puVar1 = unaff_RBX + 0x2e;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    if (*(int *)puVar1 == 0) {
      unaff_RBX[0x30] = 0;
      unaff_RBX[0x31] = 0;
      unaff_RBX[0x32] = 0;
      unaff_RBX[0x33] = 0;
      if (DAT_006202f8 == 0) {
        puVar1 = unaff_RBX + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar3 = *(int *)puVar1;
      }
      else {
        LOCK();
        puVar1 = unaff_RBX + 0x2c;
        *(int *)puVar1 = *(int *)puVar1 + -1;
        iVar3 = *(int *)puVar1;
        UNLOCK();
      }
      if (iVar3 != 0) {
        FUN_0040d680(unaff_RBX + 0x2c);
        uVar5 = extraout_RDX_00;
      }
    }
  }
  return uVar5 & 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_004110a0 @ 004110a0
// ---------------------------------------------------------

undefined4 FUN_004110a0(void)

{
  undefined4 extraout_EDX;
  long unaff_RBX;
  
  FUN_0040d680(unaff_RBX + 0x58);
  return extraout_EDX;
}


// ---------------------------------------------------------
// Function: FUN_004110b9 @ 004110b9
// ---------------------------------------------------------

undefined1  [16] FUN_004110b9(ushort *param_1,undefined8 param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  ulong extraout_RDX;
  undefined1 auVar3 [16];
  undefined8 uStack_18;
  
  if ((*param_1 & 4) != 0) goto LAB_0041111f;
  if ((long)param_3 < 0) {
    param_3 = 0x7fffffffffffffff;
  }
  if (*(int *)(param_1 + 2) == -2) {
    if (*(code **)(param_1 + 0x38) != (code *)0x0) {
      uVar2 = (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x34),param_2,param_3);
      goto LAB_004110ff;
    }
  }
  else {
    uVar2 = FUN_00406d0c(*(int *)(param_1 + 2),param_2,param_3);
LAB_004110ff:
    if (0 < (long)uVar2) {
      if (param_3 < uVar2) {
        FUN_0040c7e8();
        param_3 = extraout_RDX;
LAB_0041111f:
        auVar1._8_8_ = 0;
        auVar1._0_8_ = param_3;
        return auVar1 << 0x40;
      }
      goto LAB_00411122;
    }
    if (uVar2 == 0) {
      *param_1 = *param_1 | 4;
      goto LAB_00411122;
    }
  }
  *param_1 = *param_1 | 8;
  uVar2 = 0;
LAB_00411122:
  auVar3._8_8_ = uStack_18;
  auVar3._0_8_ = uVar2;
  return auVar3;
}


// ---------------------------------------------------------
// Function: FUN_00411126 @ 00411126
// ---------------------------------------------------------

ulong FUN_00411126(ushort *param_1,long param_2,ulong param_3)

{
  char cVar1;
  code *pcVar2;
  long lVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long in_FS_OFFSET;
  
  uVar7 = param_3;
  while( true ) {
    if (uVar7 == 0) {
      return param_3;
    }
    uVar6 = 0x7fffffffffffffff;
    if (-1 < (long)uVar7) {
      uVar6 = uVar7;
    }
    if (*(int *)(param_1 + 2) == -2) break;
    lVar3 = FUN_00413d5e(*(int *)(param_1 + 2),param_2,uVar6);
LAB_00411194:
    if (lVar3 < 0) goto LAB_004111a1;
    uVar7 = uVar7 - lVar3;
    param_2 = param_2 + lVar3;
  }
  pcVar2 = *(code **)(param_1 + 0x3c);
  if (pcVar2 == (code *)0x0) {
    *(undefined4 *)(in_FS_OFFSET + -8) = 0x16;
  }
  else {
    *(undefined4 *)(in_FS_OFFSET + -8) = 0xb;
    lVar3 = (*pcVar2)(*(undefined8 *)(param_1 + 0x34),param_2);
    if (lVar3 != 0) goto LAB_00411194;
  }
LAB_004111a1:
  *param_1 = *param_1 | 8;
  if ((*(int *)(in_FS_OFFSET + -8) == 4) || (*(int *)(in_FS_OFFSET + -8) == 0xb)) {
    pcVar4 = *(char **)(param_1 + 4);
    uVar6 = *(long *)(param_1 + 8) - (long)pcVar4;
    if (uVar6 != 0) {
      if (uVar7 < uVar6) {
        uVar6 = uVar7;
      }
      uVar5 = 0;
      do {
        cVar1 = *(char *)(param_2 + uVar5);
        *pcVar4 = cVar1;
        if ((cVar1 == '\n') && ((*param_1 & 0x100) != 0)) break;
        uVar5 = uVar5 + 1;
        pcVar4 = pcVar4 + 1;
      } while (uVar6 != uVar5);
      *(char **)(param_1 + 0xc) = pcVar4;
      uVar7 = uVar7 - ((long)pcVar4 - *(long *)(param_1 + 4));
    }
  }
  return param_3 - uVar7;
}


// ---------------------------------------------------------
// Function: FUN_0041120b @ 0041120b
// ---------------------------------------------------------

int FUN_0041120b(uint *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long in_FS_OFFSET;
  
  uVar1 = *param_1;
  if ((uVar1 & 3) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = ((ushort)uVar1 & 3) - 1;
    if ((iVar5 != 0) && ((uVar1 & 0x800) != 0)) {
      if (iVar5 == 2) {
        return -1;
      }
      if (param_1[0x11] != 0) {
        return -1;
      }
      iVar5 = -(uint)*(byte *)((long)param_1 + 3);
      if (0 < (int)param_1[0x12]) {
        iVar5 = iVar5 - (uint)*(byte *)((long)param_1 + 2);
      }
    }
  }
  if ((uVar1 & 0x40) == 0) {
    iVar3 = (int)*(undefined8 *)(param_1 + 8);
  }
  else {
    iVar3 = (int)*(undefined8 *)(param_1 + 2);
  }
  lVar2 = *param_2;
  iVar5 = iVar5 + (iVar3 - (int)*(undefined8 *)(param_1 + 6));
  lVar4 = lVar2 - iVar5;
  *param_2 = lVar4;
  iVar3 = -iVar5;
  if (lVar4 <= lVar2) {
    iVar3 = iVar5;
  }
  if (iVar3 < 0) {
    *(undefined4 *)(in_FS_OFFSET + -8) = 0x4b;
  }
  return iVar3;
}


// ---------------------------------------------------------
// Function: FUN_00411286 @ 00411286
// ---------------------------------------------------------

ulong FUN_00411286(long param_1,ulong param_2,ushort *param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 uStack_28;
  
  if ((*param_3 & 0x200) != 0) {
LAB_004112a0:
    uVar1 = FUN_00411126(param_3,param_1,param_2,uStack_28);
    return uVar1;
  }
  lVar2 = *(long *)(param_3 + 0xc);
  if (*(int *)(param_3 + 2) == -3) {
    uVar1 = *(long *)(param_3 + 8) - lVar2;
    if (param_2 < uVar1) {
      uVar1 = param_2;
    }
    FUN_0040ae20(lVar2,param_1,uVar1);
    *(ulong *)(param_3 + 0xc) = *(long *)(param_3 + 0xc) + uVar1;
  }
  else {
    if ((ulong)(*(long *)(param_3 + 8) - lVar2) < param_2) {
      if ((*(long *)(param_3 + 4) != lVar2) && (lVar2 = FUN_00408d36(param_3), lVar2 != 0)) {
        return 0;
      }
      goto LAB_004112a0;
    }
    FUN_0040ae20(lVar2,param_1,param_2);
    *(ulong *)(param_3 + 0xc) = *(long *)(param_3 + 0xc) + param_2;
    if ((((*param_3 & 0x100) != 0) && (lVar2 = FUN_0041336c(param_1,10,param_2), lVar2 != 0)) &&
       (uVar1 = FUN_00408d36(param_3), uVar1 != 0)) {
      if (param_2 <= uVar1) {
        uVar1 = param_2;
      }
      lVar2 = FUN_0040ae86((param_2 - uVar1) + param_1,10,uVar1);
      if (lVar2 != 0) {
        lVar2 = (param_1 + param_2) - lVar2;
        *(long *)(param_3 + 0xc) = *(long *)(param_3 + 0xc) - lVar2;
        param_2 = param_2 - lVar2;
      }
    }
  }
  return param_2;
}


// ---------------------------------------------------------
// Function: FUN_0041137b @ 0041137b
// ---------------------------------------------------------

undefined8 FUN_0041137b(uint *param_1,ushort param_2)

{
  ushort uVar1;
  long lVar2;
  long in_FS_OFFSET;
  
  uVar1 = (ushort)*param_1;
  if ((uVar1 & param_2) == 0) {
    if ((uVar1 & 0x880) == 0) {
      *(ushort *)param_1 = uVar1 | param_2;
      goto LAB_004113a3;
    }
  }
  else {
LAB_004113a3:
    if ((*param_1 & 0x10) == 0) {
      if ((*param_1 & 0x40) == 0) {
LAB_004113d1:
        *(ushort *)param_1 = (ushort)*param_1 | 1;
        return 0;
      }
      lVar2 = FUN_00408d36(param_1);
      if (lVar2 == 0) {
        *(ushort *)param_1 = (ushort)*param_1 & 0xffbf;
        *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 2);
        goto LAB_004113d1;
      }
      goto LAB_004113ab;
    }
  }
  *(undefined4 *)(in_FS_OFFSET + -8) = 9;
LAB_004113ab:
  *(ushort *)param_1 = (ushort)*param_1 | 8;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_004113d9 @ 004113d9
// ---------------------------------------------------------

undefined8 FUN_004113d9(uint *param_1,ushort param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  long in_FS_OFFSET;
  
  uVar1 = (ushort)*param_1;
  if ((uVar1 & param_2) == 0) {
    if ((uVar1 & 0x880) == 0) {
      *(ushort *)param_1 = uVar1 | param_2;
      goto LAB_00411401;
    }
  }
  else {
LAB_00411401:
    uVar2 = *param_1;
    if ((uVar2 & 0x20) == 0) {
      if ((uVar2 & 3) == 0) {
LAB_00411452:
        uVar2 = *param_1;
        *(ushort *)param_1 = (ushort)uVar2 | 0x40;
        if ((uVar2 & 0xb00) != 0) {
          return 0;
        }
        *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 4);
        return 0;
      }
      if (((uVar2 & 4) != 0) ||
         (((*(long *)(param_1 + 8) == *(long *)(param_1 + 6) && ((uVar2 & 2) == 0)) ||
          (iVar4 = thunk_FUN_00410f55(param_1,0,((uVar2 & 0x400) != 0) + '\x01'), iVar4 == 0)))) {
        uVar3 = *(undefined8 *)(param_1 + 2);
        *(ushort *)param_1 = (ushort)*param_1 & 0xfffc;
        *(undefined8 *)(param_1 + 10) = uVar3;
        *(undefined8 *)(param_1 + 6) = uVar3;
        *(undefined8 *)(param_1 + 8) = uVar3;
        goto LAB_00411452;
      }
      goto LAB_00411431;
    }
  }
  *(undefined4 *)(in_FS_OFFSET + -8) = 9;
LAB_00411431:
  *(ushort *)param_1 = (ushort)*param_1 | 8;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0041146d @ 0041146d
// ---------------------------------------------------------

long FUN_0041146d(long param_1,long *param_2)

{
  long lVar1;
  
  lVar1 = FUN_00413cee(*(undefined4 *)(param_1 + 4),*param_2);
  if (-1 < lVar1) {
    *param_2 = lVar1;
    lVar1 = 0;
  }
  return lVar1;
}


// ---------------------------------------------------------
// Function: FUN_00411488 @ 00411488
// ---------------------------------------------------------

ulong FUN_00411488(uint param_1,ulong *param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (param_3 < 0) {
    if ((param_1 & 0xc00) != 0) {
      if (param_1 == 0x800) {
        return *param_2;
      }
      return *param_2;
    }
    uVar1 = (uint)*param_2;
    uVar2 = (ulong)(int)uVar1;
    uVar3 = (ulong)(short)uVar1;
    if (param_1 == 0x100) {
      return (long)(char)uVar1;
    }
  }
  else {
    if ((param_1 & 0xc00) != 0) {
      if (param_1 == 0x800) {
        return *param_2;
      }
      return *param_2;
    }
    uVar1 = (uint)*param_2;
    uVar2 = (ulong)uVar1;
    uVar3 = (ulong)(ushort)uVar1;
    if (param_1 == 0x100) {
      return (ulong)(byte)uVar1;
    }
  }
  if (param_1 == 0x200) {
    uVar2 = uVar3;
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_004114e6 @ 004114e6
// ---------------------------------------------------------

void FUN_004114e6(undefined8 *param_1,int param_2,undefined8 param_3)

{
  if (param_2 == 0x100) {
    *(char *)param_1 = (char)param_3;
    return;
  }
  if (param_2 != 0x800) {
    if (param_2 == 0x200) {
      *(short *)param_1 = (short)param_3;
      return;
    }
    if (param_2 != 0x400) {
      *(int *)param_1 = (int)param_3;
      return;
    }
  }
  *param_1 = param_3;
  return;
}


// ---------------------------------------------------------
// Function: FUN_00411514 @ 00411514
// ---------------------------------------------------------

undefined1 * FUN_00411514(undefined1 *param_1,ulong param_2,uint param_3,char param_4)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  
  uVar7 = (ulong)param_3;
  bVar1 = false;
  if (((int)param_3 < 0) && (uVar7 = (ulong)-param_3, bVar1 = false, (long)param_2 < 0)) {
    param_2 = -param_2;
    bVar1 = true;
  }
  *param_1 = 0;
  iVar10 = (int)(0xffffffff % uVar7) + 1;
  iVar11 = (int)(0xffffffff / uVar7);
  if ((int)uVar7 == iVar10) {
    iVar11 = iVar11 + 1;
    iVar10 = 0;
  }
  uVar5 = param_2 >> 0x20;
  uVar8 = param_2 & 0xffffffff;
  do {
    puVar6 = param_1;
    if ((int)uVar5 == 0) {
      uVar9 = uVar8 / uVar7;
      uVar3 = (uint)(uVar8 % uVar7);
    }
    else {
      iVar4 = (int)(uVar5 % uVar7);
      uVar9 = (ulong)(uint)((int)(uVar8 % uVar7) + iVar10 * iVar4);
      uVar3 = (uint)(uVar9 % uVar7);
      uVar9 = (ulong)(uint)((int)(uVar9 / uVar7) + iVar4 * iVar11 + (int)(uVar8 / uVar7));
      uVar5 = uVar5 / uVar7;
    }
    param_1 = puVar6 + -1;
    cVar2 = (char)uVar3 + '0';
    if (9 < uVar3) {
      cVar2 = (char)uVar3 + param_4;
    }
    puVar6[-1] = cVar2;
    uVar8 = uVar9;
  } while ((int)uVar5 != 0 || (int)uVar9 != 0);
  if (bVar1) {
    puVar6[-2] = 0x2d;
    param_1 = puVar6 + -2;
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_004115cb @ 004115cb
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_004115cb(undefined8 param_1,int *param_2,code *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  byte *pbVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  byte bVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  char *pcVar18;
  longdouble *plVar19;
  byte *pbVar20;
  char cVar21;
  char *pcVar22;
  int iVar23;
  ulong uVar24;
  long *plVar25;
  int iVar26;
  bool bVar27;
  bool bVar28;
  longdouble lVar29;
  longdouble lVar30;
  longdouble lVar31;
  longdouble lVar32;
  longdouble in_stack_00000008;
  int local_148;
  char local_12c [18];
  char local_11a [34];
  long local_f8;
  ulong local_f0;
  char *local_e8;
  ulong local_e0;
  long local_d8;
  char *local_d0;
  long local_c8;
  long local_c0;
  byte *local_b8;
  long local_b0;
  long local_a8;
  undefined *local_a0;
  long local_98 [13];
  
  local_148 = param_2[1];
  iVar13 = *param_2;
  bVar14 = (byte)param_2[2];
  local_12c[6] = 'e';
  if ((bVar14 | 0x20) == 0x61) {
    local_12c[6] = 'p';
    bVar28 = false;
    if (iVar13 < 0) {
      iVar13 = 0x10;
      bVar28 = true;
    }
  }
  else {
    bVar28 = false;
    if (iVar13 < 0) {
      iVar13 = 6;
      bVar28 = false;
    }
  }
  local_12c[0] = '\0';
  if ((param_2[3] & 2U) == 0) {
    if ((param_2[3] & 1U) != 0) {
      local_12c[0] = ' ';
    }
  }
  else {
    local_12c[0] = '+';
  }
  local_12c[1] = 0;
  local_d0 = (char *)0x0;
  if (NAN(in_stack_00000008)) {
    local_d0 = (char *)0x8;
LAB_004116e6:
    param_2[4] = 0x20;
    local_e0 = 0x70;
    local_d8 = 3;
    if (bVar14 < 0x61) {
      local_d0 = (char *)((long)local_d0 + 4);
    }
    plVar25 = &local_c8;
    local_d0 = &DAT_00417ff0 + (long)local_d0;
    goto LAB_00411c28;
  }
  if (in_stack_00000008 == (longdouble)0) {
    if (SUB84((double)in_stack_00000008,0) != (int)((ulong)(double)in_stack_00000008 >> 0x20)) {
      local_12c[0] = '-';
    }
    uVar8 = 0xffffffff;
    iVar26 = 0x15;
    iVar23 = 3;
    iVar15 = 9;
    uVar24 = 10;
    lVar29 = (longdouble)_DAT_0041800c;
    lVar32 = in_stack_00000008;
  }
  else {
    if (in_stack_00000008 < (longdouble)0) {
      in_stack_00000008 = -in_stack_00000008;
      local_12c[0] = '-';
    }
    if (in_stack_00000008 == in_stack_00000008 * (longdouble)_DAT_00418014) goto LAB_004116e6;
    if ((bVar14 | 0x20) == 0x61) {
      lVar29 = (longdouble)_DAT_00418004;
      uVar8 = 7;
      iVar26 = 0x10;
      iVar23 = 2;
      iVar15 = 8;
      plVar19 = (longdouble *)&DAT_00417e40;
      uVar24 = 0x10;
      lVar30 = (longdouble)_DAT_00418008;
    }
    else {
      lVar29 = (longdouble)_DAT_0041800c;
      plVar19 = (longdouble *)&DAT_00417f20;
      uVar8 = 8;
      iVar26 = 0x15;
      iVar23 = 3;
      iVar15 = 9;
      lVar30 = (longdouble)_DAT_00418010;
      uVar24 = 10;
    }
    lVar6 = 0;
    iVar9 = 0x1000;
    lVar32 = in_stack_00000008;
    do {
      lVar31 = *(longdouble *)((long)plVar19 + lVar6 + 0xc0);
      if (lVar30 <= in_stack_00000008) {
        lVar31 = lVar32 / lVar31;
        iVar2 = iVar9;
        if (lVar30 <= lVar31) goto LAB_004117d1;
      }
      else {
        lVar31 = lVar31 * lVar32;
        if (lVar31 < lVar29) {
          iVar2 = -iVar9;
LAB_004117d1:
          lVar32 = lVar31;
          uVar8 = (ulong)(uint)((int)uVar8 + iVar2);
        }
      }
      lVar6 = lVar6 + -0x10;
      iVar9 = iVar9 >> 1;
    } while (lVar6 != -0xd0);
    if (lVar29 <= lVar32) {
      uVar8 = (ulong)((int)uVar8 + 1);
      lVar32 = lVar32 / *plVar19;
    }
  }
  pcVar22 = local_11a + 6;
  iVar9 = 0;
  do {
    if ((longdouble)_DAT_00418018 <= lVar32) {
      uVar4 = (long)ROUND(lVar32 - (longdouble)_DAT_00418018) ^ 0x8000000000000000;
    }
    else {
      uVar4 = (ulong)ROUND(lVar32);
    }
    lVar30 = (longdouble)(long)uVar4;
    if ((long)uVar4 < 0) {
      lVar30 = lVar30 + (longdouble)_DAT_0041801c;
    }
    pcVar22 = pcVar22 + iVar15;
    lVar32 = (lVar32 - lVar30) * lVar29;
    lVar6 = 0;
    do {
      lVar7 = lVar6 + 1;
      pcVar22[-1 - lVar6] = (char)(uVar4 % uVar24) + '0';
      uVar4 = uVar4 / uVar24;
      lVar6 = lVar7;
    } while ((int)lVar7 < iVar15);
    iVar9 = iVar9 + 1;
  } while (iVar23 != iVar9);
  bVar12 = bVar14;
  if (bVar14 < 0x61) {
    local_12c[6] = local_12c[6] + -0x20;
    bVar12 = bVar14 + 0x20;
  }
  if ((bVar12 == 0x67) && (0 < iVar13)) {
    iVar13 = iVar13 + -1;
    iVar15 = iVar13;
  }
  else {
    iVar15 = iVar13;
    if ((bVar12 == 0x66) && (iVar15 = (int)uVar8 + iVar13, iVar15 < -1)) {
      FUN_0040a860(local_11a + 4,0x30,0x15);
      uVar8 = 0xffffffff;
      iVar15 = -1;
    }
  }
  bVar27 = false;
  local_11a[4] = 0;
  local_11a[5] = 0x30;
  pbVar5 = (byte *)(local_11a + (long)iVar26 + 6);
  if (iVar15 < iVar26) {
    pbVar5 = (byte *)(local_11a + (long)iVar15 + 7);
    bVar27 = (uVar24 >> 1) + 0x30 <= (ulong)*pbVar5;
  }
  do {
    do {
      pbVar5 = pbVar5 + -1;
      bVar14 = bVar27 + *pbVar5;
      *pbVar5 = bVar14;
    } while (bVar14 == 0x30);
  } while (uVar24 + 0x2f < (ulong)bVar14);
  if ((bVar12 | 0x20) == 0x61) {
    for (pbVar17 = pbVar5; bVar14 = *pbVar17, bVar14 != 0; pbVar17 = pbVar17 + -1) {
      if (0x39 < bVar14) {
        *pbVar17 = bVar14 + local_12c[6] + -0x49;
      }
    }
    if (pbVar5 <= local_11a + 5) goto LAB_004119b4;
    uVar8 = (ulong)(uint)((int)uVar8 << 2);
LAB_004119cd:
    pbVar17 = (byte *)(local_11a + 6);
  }
  else {
    if (local_11a + 5 < pbVar5) goto LAB_004119cd;
LAB_004119b4:
    pbVar5 = (byte *)(local_11a + 5);
    uVar8 = (ulong)((int)uVar8 + 1);
    pbVar17 = pbVar5;
  }
  pbVar5[1] = 0;
  uVar16 = (uint)uVar8;
  if (bVar12 == 0x67) {
    if ((-5 < (int)uVar16) && ((int)uVar16 <= iVar15)) {
      iVar13 = iVar15 - uVar16;
      goto LAB_004119f7;
    }
    bVar14 = 0x67;
LAB_00411a0c:
    uVar3 = 0;
  }
  else {
    bVar14 = bVar12;
    if (bVar12 != 0x66) goto LAB_00411a0c;
LAB_004119f7:
    if ((int)uVar16 < 0) {
      pbVar17[-1] = 0x30;
      pbVar17 = pbVar17 + -1;
    }
    bVar14 = 0x66;
    uVar3 = uVar16;
  }
  pbVar20 = pbVar17 + 1;
  local_e0 = 0xb0;
  local_d8 = 1;
  local_12c[5] = 0;
  local_d0 = local_12c + 4;
  local_12c[4] = *pbVar17;
  iVar15 = ((int)pbVar5 + 1) - (int)pbVar20;
  if ((int)uVar3 < 0) {
    plVar25 = &local_c8;
  }
  else {
    local_c8 = 0x70;
    local_b8 = pbVar20;
    if ((int)uVar3 < iVar15) {
      if (uVar3 != 0) {
        local_c0 = (long)(int)uVar3;
        pbVar20 = pbVar20 + (int)uVar3;
        iVar15 = iVar15 - uVar3;
        goto LAB_00411acc;
      }
      plVar25 = &local_c8;
    }
    else {
      local_c0 = (long)iVar15;
      iVar15 = uVar3 - iVar15;
      if (iVar15 == 0) {
LAB_00411acc:
        plVar25 = &local_b0;
      }
      else {
        local_a8 = (long)iVar15;
        local_b0 = 0xb0;
        iVar15 = 0;
        plVar25 = local_98;
        local_a0 = &DAT_00417ff3;
      }
    }
    uVar3 = 0xffffffff;
  }
  uVar1 = param_2[3];
  if (((iVar15 != 0) || ((uVar1 >> 4 & 1) != 0)) ||
     ((plVar10 = plVar25, bVar12 != 0x67 && bVar12 != 0x61 && (iVar13 != 0)))) {
    *plVar25 = 0x70;
    plVar25[1] = 1;
    plVar10 = plVar25 + 3;
    plVar25[2] = (long)&DAT_00418000;
  }
  plVar11 = plVar10;
  if (uVar3 + 1 != 0) {
    *plVar10 = 0xb0;
    plVar11 = plVar10 + 3;
    plVar10[1] = (long)(int)~uVar3;
    plVar10[2] = (long)&DAT_00417ff3;
  }
  if (iVar15 != 0) {
    *plVar11 = 0x70;
    plVar11[2] = (long)pbVar20;
    plVar11[1] = (long)iVar15;
    plVar11 = plVar11 + 3;
  }
  plVar25 = plVar11;
  if ((((bVar12 != 0x67) || ((uVar1 >> 4 & 1) != 0)) && (!bVar28)) &&
     (iVar15 = iVar15 - (uVar3 + 1), iVar15 < iVar13)) {
    *plVar11 = 0xb0;
    plVar25 = plVar11 + 3;
    plVar11[1] = (long)(iVar13 - iVar15);
    plVar11[2] = (long)&DAT_00417ff3;
  }
  if (bVar14 != 0x66) {
    cVar21 = '+';
    if ((int)uVar16 < 0) {
      uVar8 = (ulong)-uVar16;
      cVar21 = '-';
    }
    local_11a[3] = 0;
    iVar13 = 2;
    pcVar22 = local_11a + 3;
    do {
      while( true ) {
        pcVar18 = pcVar22;
        iVar13 = iVar13 + 1;
        iVar15 = (int)uVar8;
        uVar24 = (long)iVar15 / 10;
        uVar8 = uVar24 & 0xffffffff;
        pcVar18[-1] = (char)(iVar15 % 10) + '0';
        pcVar22 = pcVar18 + -1;
        if ((int)((bVar12 != 0x61) + 3) <= iVar13) break;
        iVar13 = 3;
      }
    } while ((int)uVar24 != 0);
    pcVar18[-2] = cVar21;
    pcVar18[-3] = local_12c[6];
    *plVar25 = 0x70;
    plVar25[1] = (long)iVar13;
    plVar25[2] = (long)(pcVar18 + -3);
    plVar25 = plVar25 + 3;
  }
LAB_00411c28:
  plVar11 = &local_f8;
  plVar10 = &local_d8;
  do {
    local_148 = local_148 - (int)*plVar10;
    plVar10 = plVar10 + 3;
  } while (plVar10 < plVar25);
  bVar28 = local_12c[0] != '\0';
  local_f8 = 0xa0;
  local_f0 = (ulong)bVar28;
  uVar16 = (uint)bVar28;
  local_e8 = local_12c;
  if (((bVar14 | 0x20) == 0x61) && (0xf < local_e0)) {
    uVar16 = bVar28 + 2;
    local_12c[local_f0] = '0';
    local_12c[local_f0 + 2] = '\0';
    local_12c[local_f0 + 1] = local_12c[6] + '\b';
    local_f0 = (long)(int)uVar16;
  }
  if (0 < (int)(local_148 - uVar16)) {
    lVar6 = (long)(int)(local_148 - uVar16);
    if ((*(byte *)(param_2 + 3) & 8) == 0) {
      if (param_2[4] == 0x30) {
        local_d8 = local_d8 + lVar6;
      }
      else {
        local_f0 = local_f0 + lVar6;
      }
    }
    else {
      plVar25[1] = lVar6;
      *plVar25 = 0xa0;
      plVar25[2] = (long)&DAT_00417ff3;
      plVar25 = plVar25 + 3;
    }
  }
  iVar13 = 0;
  do {
    lVar6 = plVar11[1];
    lVar7 = (*param_3)(param_1,*plVar11,lVar6,plVar11[2]);
    if (lVar7 != lVar6) {
      return -1;
    }
    plVar11 = plVar11 + 3;
    iVar13 = iVar13 + (int)lVar7;
  } while (plVar11 < plVar25);
  return (long)iVar13;
}


// ---------------------------------------------------------
// Function: FUN_00411d39 @ 00411d39
// ---------------------------------------------------------

void FUN_00411d39(long param_1)

{
  FUN_00412f33(*(undefined8 *)(param_1 + 8));
  return;
}


// ---------------------------------------------------------
// Function: FUN_00411d42 @ 00411d42
// ---------------------------------------------------------

ulong FUN_00411d42(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long in_FS_OFFSET;
  undefined1 local_3d;
  undefined4 local_3c [3];
  
  iVar1 = param_1[5] + -1;
  param_1[5] = iVar1;
  if (iVar1 < 0) {
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) | 2;
    uVar3 = 0xffffffff;
  }
  else {
    param_1[5] = 0x7fffffff;
    uVar3 = 0xfffffffffffffffd;
    do {
      iVar2 = FUN_0041267e(param_1);
      if (iVar2 < 0) break;
      local_3d = (undefined1)*param_1;
      uVar3 = FUN_00407c31(local_3c,&local_3d,1,param_1 + 8);
      if (-1 < (long)uVar3) {
        param_1[10] = local_3c[0];
        goto LAB_00411dec;
      }
    } while (uVar3 == 0xfffffffffffffffe);
    if (uVar3 == 0xfffffffffffffffd) {
      param_1[10] = 0xffffffff;
      uVar3 = 0xffffffffffffffff;
    }
    else {
      *(undefined1 *)((long)param_1 + 0x1f) = 1;
      *(undefined4 *)(in_FS_OFFSET + -8) = 0x54;
    }
LAB_00411dec:
    param_1[5] = iVar1;
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}


// ---------------------------------------------------------
// Function: FUN_00411e01 @ 00411e01
// ---------------------------------------------------------

int FUN_00411e01(uint *param_1,byte *param_2,uint *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long extraout_RDX;
  long lVar10;
  byte bVar11;
  uint uVar12;
  long in_FS_OFFSET;
  bool bVar13;
  uint local_274;
  uint *local_270;
  byte local_266;
  uint local_248;
  uint local_243 [16];
  int local_200;
  undefined4 local_1fc;
  long local_1f8;
  int local_1f0;
  int local_1ec;
  undefined4 local_1e8;
  undefined1 local_1e4;
  byte local_1e3;
  char local_1e1;
  undefined4 local_1e0;
  uint local_1d8;
  code *local_1d0;
  undefined8 local_1c8;
  undefined8 local_1b8;
  undefined8 local_1b0 [9];
  int local_168;
  int local_164;
  uint *local_160;
  byte *local_158;
  int local_150;
  undefined4 local_14c;
  uint local_148;
  int local_144;
  byte local_140;
  char local_13f;
  byte local_138 [93];
  byte local_db;
  
  local_168 = -1;
  FUN_0040a860(local_1b0,0,0x48);
  uVar3 = param_1[0x14];
  if (uVar3 == 0) {
    lVar10 = *(long *)(in_FS_OFFSET + 0x10);
    if (lVar10 != *(long *)(param_1 + 0x18)) {
      if (DAT_006202f8 == 0) {
        if (param_1[0x16] != 0) goto FUN_00412607;
        param_1[0x16] = 1;
      }
      else {
        LOCK();
        bVar13 = param_1[0x16] == 0;
        if (bVar13) {
          param_1[0x16] = 1;
        }
        UNLOCK();
        if (!bVar13) {
FUN_00412607:
          FUN_0040d650(param_1 + 0x16);
          lVar10 = extraout_RDX;
        }
      }
      *(long *)(param_1 + 0x18) = lVar10;
    }
    param_1[0x17] = param_1[0x17] + 1;
  }
  bVar11 = 1;
  FUN_0041263c(&local_200,param_1);
  local_266 = 0;
  local_1d0 = FUN_00411d39;
  local_1e4 = *(undefined1 *)(local_1f8 + 3);
  local_150 = 0;
  local_1b8 = local_1c8;
LAB_00411efb:
  bVar2 = *param_2;
  if (bVar2 == 0) goto LAB_00412560;
  local_1e3 = local_1e3 & 1;
  local_140 = 1;
  local_13f = '\0';
  local_144 = 0x7fffffff;
  local_1ec = 0x7fffffff;
  pbVar1 = param_2;
  bVar4 = bVar11;
  if ((PTR_DAT_0061c080[(ulong)bVar2 * 2] & 0x20) == 0) {
    if (bVar2 == 0x25) {
      pbVar1 = param_2 + 1;
      param_2 = param_2 + 1;
      if (*pbVar1 == 0x25) {
        local_148 = 0x17;
      }
      else {
        local_158 = param_2;
        iVar6 = FUN_004126dc(local_1b0);
        iVar5 = local_164;
        if (iVar6 < 0) goto LAB_00412560;
        param_2 = param_2 + iVar6;
        if (local_140 != 0) {
          if (local_168 == -2) {
            uVar12 = *param_3;
            if (uVar12 < 0x30) {
              puVar9 = (undefined8 *)((ulong)uVar12 + *(long *)(param_3 + 4));
              *param_3 = uVar12 + 8;
            }
            else {
              puVar9 = *(undefined8 **)(param_3 + 2);
              *(undefined8 **)(param_3 + 2) = puVar9 + 1;
            }
            local_160 = (uint *)*puVar9;
          }
          else {
            lVar10 = (long)local_164;
            while (local_168 < iVar5) {
              uVar12 = *param_3;
              local_168 = local_168 + 1;
              if (uVar12 < 0x30) {
                puVar9 = (undefined8 *)((ulong)uVar12 + *(long *)(param_3 + 4));
                *param_3 = uVar12 + 8;
              }
              else {
                puVar9 = *(undefined8 **)(param_3 + 2);
                *(undefined8 **)(param_3 + 2) = puVar9 + 1;
              }
              local_1b0[local_168] = *puVar9;
            }
            local_160 = (uint *)local_1b0[lVar10];
          }
        }
      }
      if ((0x550001UL >> ((ulong)local_148 & 0x3f) & 1) == 0) goto LAB_0041205c;
      goto LAB_00412097;
    }
LAB_00412531:
    local_1ec = local_144;
    uVar12 = FUN_0041267e(&local_200);
    if (uVar12 == *param_2) goto LAB_0041254e;
    FUN_004126bc(&local_200);
    goto LAB_00412560;
  }
  do {
    param_2 = pbVar1;
    pbVar1 = param_2 + 1;
  } while ((PTR_DAT_0061c080[(ulong)param_2[1] * 2] & 0x20) != 0);
  local_148 = 0x18;
LAB_0041205c:
  do {
    iVar5 = FUN_0041267e(&local_200);
    if (iVar5 < 0) break;
  } while ((PTR_DAT_0061c080[(long)local_200 * 2] & 0x20) != 0);
  FUN_004126bc(&local_200);
  if (local_148 == 0x18) goto LAB_0041254e;
LAB_00412097:
  local_1ec = local_144;
  if (local_144 == 0) goto LAB_00412560;
  if (local_148 == 0x17) goto LAB_00412531;
  if (local_148 == 0) {
    if (local_140 != 0) {
      FUN_004114e6(local_160,local_14c,(long)local_1f0);
    }
    goto LAB_0041254e;
  }
  if ((int)local_148 < 0x10) {
    iVar5 = FUN_0041291e(local_1b0,&local_200);
    if (iVar5 != -1) {
      bVar11 = 0;
      bVar4 = 0;
      if (-1 < iVar5) goto LAB_0041254e;
    }
    goto LAB_00412560;
  }
  if ((int)local_148 < 0x12) {
LAB_004123d1:
    if (0xf < (int)local_148) {
      local_1e0 = 0;
      puVar7 = &local_248;
      if (local_140 != 0) {
        puVar7 = local_160;
      }
      if (local_148 != 0x10) {
        bVar13 = true;
        if (local_148 == 0x11) {
          while (iVar5 = FUN_00411d42(&local_200), -1 < iVar5) {
            if ((local_1d8 < 0x100) && ((PTR_DAT_0061c080[(ulong)local_1d8 * 2] & 0x20) != 0))
            goto LAB_004124fd;
            *puVar7 = local_1d8;
            bVar13 = false;
            bVar11 = 0;
            puVar7 = puVar7 + local_140;
          }
        }
        else {
          while (iVar5 = FUN_00411d42(&local_200), -1 < iVar5) {
            if (local_1d8 < 0x100) {
              bVar11 = local_138[local_1d8];
              if (bVar11 == 0) break;
            }
            else if (local_266 != 0) goto LAB_004124fd;
            *puVar7 = local_1d8;
            bVar13 = false;
            bVar11 = 0;
            puVar7 = puVar7 + local_140;
          }
        }
        goto LAB_00412500;
      }
      if (local_1ec == 0x7fffffff) {
        local_1ec = 1;
      }
      while (iVar5 = FUN_00411d42(&local_200), -1 < iVar5) {
        bVar11 = 0;
        *puVar7 = local_1d8;
        puVar7 = puVar7 + local_140;
      }
      FUN_004126bc(&local_200);
      if (local_1ec < 1) goto LAB_00412520;
    }
    goto LAB_00412560;
  }
  local_270 = local_243;
  if (local_140 != 0) {
    local_270 = local_160;
  }
  puVar7 = (uint *)0x0;
  if (-1 < local_13f) {
    puVar7 = local_270;
  }
  local_274 = ~((int)local_13f >> 0x1f);
  if (local_148 != 0x14) {
    if (local_148 == 0x15) {
      bVar13 = true;
      uVar12 = 0;
      while ((iVar5 = FUN_0041267e(&local_200), -1 < iVar5 &&
             ((PTR_DAT_0061c080[(long)local_200 * 2] & 0x20) == 0))) {
        if (uVar12 == local_274) {
          local_274 = uVar12 + 0x100;
          puVar7 = (uint *)FUN_0040b679(puVar7,(long)(int)(uVar12 + 0x101));
        }
        bVar13 = false;
        bVar11 = 0;
        *(char *)((long)puVar7 + (long)(int)uVar12) = (char)local_200;
        uVar12 = uVar12 + local_140;
      }
    }
    else {
      bVar13 = param_2[1] == 0x5e;
      if (bVar13) {
        param_2 = param_2 + 2;
      }
      else {
        param_2 = param_2 + 1;
      }
      FUN_0040a860(local_138,bVar13,0x100);
      local_266 = 1 - bVar13;
      bVar2 = local_266;
      if (*param_2 != 0x5d) goto LAB_004122c2;
      while( true ) {
        local_db = bVar2;
        param_2 = param_2 + 1;
LAB_004122c2:
        bVar2 = *param_2;
        if (bVar2 == 0x5d) break;
        if (bVar2 == 0) goto LAB_00412560;
        if (((bVar2 == 0x2d) && (bVar2 = param_2[1], bVar2 != 0x5d)) && (param_2[-1] < bVar2)) {
          uVar8 = (ulong)param_2[-1];
          param_2 = param_2 + 1;
          do {
            local_138[uVar8 + 1] = local_266;
            uVar8 = uVar8 + 1;
          } while ((int)uVar8 < (int)(uint)bVar2);
        }
        local_138[*param_2] = local_266;
        bVar2 = local_db;
      }
      if (local_148 == 0x12) goto LAB_004123d1;
      bVar13 = true;
      uVar12 = 0;
      while ((iVar5 = FUN_0041267e(&local_200), -1 < iVar5 &&
             (bVar11 = local_138[local_200], bVar11 != 0))) {
        if (uVar12 == local_274) {
          local_274 = uVar12 + 0x100;
          puVar7 = (uint *)FUN_0040b679(puVar7,(long)(int)(uVar12 + 0x101));
        }
        bVar13 = false;
        bVar11 = 0;
        *(char *)((long)puVar7 + (long)(int)uVar12) = (char)local_200;
        uVar12 = uVar12 + local_140;
      }
    }
    FUN_004126bc(&local_200);
    if (!bVar13) {
      if (local_13f < '\0') {
        *(uint **)local_270 = puVar7;
      }
      *(undefined1 *)((long)puVar7 + (long)(int)uVar12) = 0;
      goto LAB_00412520;
    }
    goto LAB_00412560;
  }
  if (local_144 == 0x7fffffff) {
    local_1ec = 1;
  }
  if (local_13f < '\0') {
    puVar7 = (uint *)FUN_0040be49((long)local_1ec);
  }
  iVar5 = 0;
  while (iVar6 = FUN_0041267e(&local_200), -1 < iVar6) {
    bVar11 = 0;
    *(char *)((long)puVar7 + (long)iVar5) = (char)local_200;
    iVar5 = iVar5 + (uint)local_140;
  }
  FUN_004126bc(&local_200);
  if (0 < local_1ec) goto LAB_00412560;
  if (local_13f < '\0') {
    *(uint **)local_270 = puVar7;
  }
LAB_00412520:
  local_150 = local_150 + (uint)local_140;
  bVar4 = bVar11;
LAB_0041254e:
  bVar11 = bVar4;
  param_2 = param_2 + 1;
  if ((*param_1 & 8) != 0) {
LAB_00412560:
    if (((*param_1 & 8) != 0) || (((*param_2 != 0 && ((bVar11 & 1) != 0)) && ((*param_1 & 4) != 0)))
       ) {
      local_150 = -1;
    }
    if ((local_1e3 & 1) != 0) {
      FUN_00413dad(local_1fc,local_1f8);
      if (local_1f0 == 0) {
        *(undefined4 *)(local_1f8 + 0x44) = local_1e8;
      }
      else {
        *(undefined4 *)(local_1f8 + 0x44) = 0;
      }
    }
    if (uVar3 == 0) {
      puVar7 = param_1 + 0x17;
      *puVar7 = *puVar7 - 1;
      if (*puVar7 == 0) {
        param_1[0x18] = 0;
        param_1[0x19] = 0;
        if (DAT_006202f8 == 0) {
          puVar7 = param_1 + 0x16;
          *puVar7 = *puVar7 - 1;
          uVar3 = *puVar7;
        }
        else {
          LOCK();
          puVar7 = param_1 + 0x16;
          *puVar7 = *puVar7 - 1;
          uVar3 = *puVar7;
          UNLOCK();
        }
        if (uVar3 != 0) {
          FUN_0040d680(param_1 + 0x16);
        }
      }
    }
    return local_150;
  }
  goto LAB_00411efb;
LAB_004124fd:
  bVar11 = 0;
LAB_00412500:
  FUN_004126bc(&local_200);
  if ((bVar13) || (local_1e1 != '\0')) goto LAB_00412560;
  *puVar7 = 0;
  goto LAB_00412520;
}


// ---------------------------------------------------------
// Function: FUN_00412607 @ 00412607
// ---------------------------------------------------------

int FUN_00412607(void)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 extraout_RDX;
  byte *unaff_RBX;
  uint *unaff_RBP;
  long lVar10;
  byte bVar11;
  uint *unaff_R14;
  uint uVar12;
  bool bVar13;
  uint uStack0000000000000014;
  uint *puStack0000000000000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  int iStack0000000000000088;
  undefined4 uStack000000000000008c;
  long in_stack_00000090;
  int iStack0000000000000098;
  int iStack000000000000009c;
  undefined4 uStack00000000000000a0;
  undefined1 uStack00000000000000a4;
  byte bStack00000000000000a5;
  char cStack00000000000000a7;
  undefined4 in_stack_000000a8;
  uint in_stack_000000b0;
  code *in_stack_000000b8;
  undefined8 in_stack_000000c0;
  undefined8 in_stack_000000d0;
  int iStack0000000000000120;
  int iStack0000000000000124;
  uint *in_stack_00000128;
  byte *in_stack_00000130;
  int iStack0000000000000138;
  undefined4 uStack000000000000013c;
  uint uStack0000000000000140;
  int iStack0000000000000144;
  byte bStack0000000000000148;
  char cStack0000000000000149;
  undefined8 in_stack_000001a8;
  
  FUN_0040d650(unaff_RBP + 0x16);
  *(undefined8 *)(unaff_RBP + 0x18) = extraout_RDX;
  unaff_RBP[0x17] = unaff_RBP[0x17] + 1;
  bVar11 = 1;
  FUN_0041263c(&stack0x00000088);
  in_stack_00000020._2_1_ = '\0';
  in_stack_000000b8 = FUN_00411d39;
  uStack00000000000000a4 = *(undefined1 *)(in_stack_00000090 + 3);
  iStack0000000000000138 = 0;
  in_stack_000000d0 = in_stack_000000c0;
LAB_00411efb:
  bVar2 = *unaff_RBX;
  if (bVar2 == 0) goto LAB_00412560;
  bStack00000000000000a5 = bStack00000000000000a5 & 1;
  bStack0000000000000148 = 1;
  cStack0000000000000149 = '\0';
  iStack0000000000000144 = 0x7fffffff;
  iStack000000000000009c = 0x7fffffff;
  pbVar1 = unaff_RBX;
  bVar4 = bVar11;
  if ((PTR_DAT_0061c080[(ulong)bVar2 * 2] & 0x20) == 0) {
    if (bVar2 == 0x25) {
      pbVar1 = unaff_RBX + 1;
      unaff_RBX = unaff_RBX + 1;
      if (*pbVar1 == 0x25) {
        uStack0000000000000140 = 0x17;
      }
      else {
        in_stack_00000130 = unaff_RBX;
        iVar6 = FUN_004126dc(in_stack_00000028);
        iVar5 = iStack0000000000000124;
        if (iVar6 < 0) goto LAB_00412560;
        unaff_RBX = unaff_RBX + iVar6;
        if (bStack0000000000000148 != 0) {
          if (iStack0000000000000120 == -2) {
            uVar12 = *unaff_R14;
            if (uVar12 < 0x30) {
              puVar9 = (undefined8 *)((ulong)uVar12 + *(long *)(unaff_R14 + 4));
              *unaff_R14 = uVar12 + 8;
            }
            else {
              puVar9 = *(undefined8 **)(unaff_R14 + 2);
              *(undefined8 **)(unaff_R14 + 2) = puVar9 + 1;
            }
            in_stack_00000128 = (uint *)*puVar9;
          }
          else {
            lVar10 = (long)iStack0000000000000124;
            while (iStack0000000000000120 < iVar5) {
              uVar12 = *unaff_R14;
              iStack0000000000000120 = iStack0000000000000120 + 1;
              if (uVar12 < 0x30) {
                puVar9 = (undefined8 *)((ulong)uVar12 + *(long *)(unaff_R14 + 4));
                *unaff_R14 = uVar12 + 8;
              }
              else {
                puVar9 = *(undefined8 **)(unaff_R14 + 2);
                *(undefined8 **)(unaff_R14 + 2) = puVar9 + 1;
              }
              *(undefined8 *)(&stack0x000000d8 + (long)iStack0000000000000120 * 8) = *puVar9;
            }
            in_stack_00000128 = *(uint **)(&stack0x000000d8 + lVar10 * 8);
          }
        }
      }
      if ((0x550001UL >> ((ulong)uStack0000000000000140 & 0x3f) & 1) == 0) goto LAB_0041205c;
      goto LAB_00412097;
    }
LAB_00412531:
    iStack000000000000009c = iStack0000000000000144;
    uVar12 = FUN_0041267e(&stack0x00000088);
    if (uVar12 == *unaff_RBX) goto LAB_0041254e;
    FUN_004126bc(&stack0x00000088);
    goto LAB_00412560;
  }
  do {
    unaff_RBX = pbVar1;
    pbVar1 = unaff_RBX + 1;
  } while ((PTR_DAT_0061c080[(ulong)unaff_RBX[1] * 2] & 0x20) != 0);
  uStack0000000000000140 = 0x18;
LAB_0041205c:
  do {
    iVar5 = FUN_0041267e(&stack0x00000088);
    if (iVar5 < 0) break;
  } while ((PTR_DAT_0061c080[(long)iStack0000000000000088 * 2] & 0x20) != 0);
  FUN_004126bc(&stack0x00000088);
  if (uStack0000000000000140 == 0x18) goto LAB_0041254e;
LAB_00412097:
  iStack000000000000009c = iStack0000000000000144;
  if (iStack0000000000000144 == 0) goto LAB_00412560;
  if (uStack0000000000000140 == 0x17) goto LAB_00412531;
  if (uStack0000000000000140 == 0) {
    if (bStack0000000000000148 != 0) {
      FUN_004114e6(in_stack_00000128,uStack000000000000013c,(long)iStack0000000000000098);
    }
    goto LAB_0041254e;
  }
  if ((int)uStack0000000000000140 < 0x10) {
    iVar5 = FUN_0041291e(in_stack_00000028,&stack0x00000088);
    if (iVar5 != -1) {
      bVar11 = 0;
      bVar4 = 0;
      if (-1 < iVar5) goto LAB_0041254e;
    }
    goto LAB_00412560;
  }
  if ((int)uStack0000000000000140 < 0x12) {
LAB_004123d1:
    if (0xf < (int)uStack0000000000000140) {
      in_stack_000000a8 = 0;
      puVar7 = (uint *)&stack0x00000040;
      if (bStack0000000000000148 != 0) {
        puVar7 = in_stack_00000128;
      }
      if (uStack0000000000000140 != 0x10) {
        bVar13 = true;
        if (uStack0000000000000140 == 0x11) {
          while (iVar5 = FUN_00411d42(&stack0x00000088), -1 < iVar5) {
            if ((in_stack_000000b0 < 0x100) &&
               ((PTR_DAT_0061c080[(ulong)in_stack_000000b0 * 2] & 0x20) != 0)) goto LAB_004124fd;
            *puVar7 = in_stack_000000b0;
            bVar13 = false;
            bVar11 = 0;
            puVar7 = puVar7 + bStack0000000000000148;
          }
        }
        else {
          while (iVar5 = FUN_00411d42(&stack0x00000088), -1 < iVar5) {
            if (in_stack_000000b0 < 0x100) {
              bVar11 = (&stack0x00000150)[in_stack_000000b0];
              if (bVar11 == 0) break;
            }
            else if (in_stack_00000020._2_1_ != '\0') goto LAB_004124fd;
            *puVar7 = in_stack_000000b0;
            bVar13 = false;
            bVar11 = 0;
            puVar7 = puVar7 + bStack0000000000000148;
          }
        }
        goto LAB_00412500;
      }
      if (iStack000000000000009c == 0x7fffffff) {
        iStack000000000000009c = 1;
      }
      while (iVar5 = FUN_00411d42(&stack0x00000088), -1 < iVar5) {
        bVar11 = 0;
        *puVar7 = in_stack_000000b0;
        puVar7 = puVar7 + bStack0000000000000148;
      }
      FUN_004126bc(&stack0x00000088);
      if (iStack000000000000009c < 1) goto LAB_00412520;
    }
    goto LAB_00412560;
  }
  puStack0000000000000018 = (uint *)&stack0x00000045;
  if (bStack0000000000000148 != 0) {
    puStack0000000000000018 = in_stack_00000128;
  }
  puVar7 = (uint *)0x0;
  if (-1 < cStack0000000000000149) {
    puVar7 = puStack0000000000000018;
  }
  uStack0000000000000014 = ~((int)cStack0000000000000149 >> 0x1f);
  if (uStack0000000000000140 == 0x14) {
    if (iStack0000000000000144 == 0x7fffffff) {
      iStack000000000000009c = 1;
    }
    if (cStack0000000000000149 < '\0') {
      puVar7 = (uint *)FUN_0040be49((long)iStack000000000000009c);
    }
    iVar5 = 0;
    while (iVar6 = FUN_0041267e(&stack0x00000088), -1 < iVar6) {
      bVar11 = 0;
      *(char *)((long)puVar7 + (long)iVar5) = (char)iStack0000000000000088;
      iVar5 = iVar5 + (uint)bStack0000000000000148;
    }
    FUN_004126bc(&stack0x00000088);
    if (iStack000000000000009c < 1) {
      if (cStack0000000000000149 < '\0') {
        *(uint **)puStack0000000000000018 = puVar7;
      }
      goto LAB_00412520;
    }
    goto LAB_00412560;
  }
  if (uStack0000000000000140 == 0x15) {
    bVar13 = true;
    uVar12 = 0;
    while ((iVar5 = FUN_0041267e(&stack0x00000088), -1 < iVar5 &&
           ((PTR_DAT_0061c080[(long)iStack0000000000000088 * 2] & 0x20) == 0))) {
      if (uVar12 == uStack0000000000000014) {
        uStack0000000000000014 = uVar12 + 0x100;
        puVar7 = (uint *)FUN_0040b679(puVar7,(long)(int)(uVar12 + 0x101));
      }
      bVar13 = false;
      bVar11 = 0;
      *(char *)((long)puVar7 + (long)(int)uVar12) = (char)iStack0000000000000088;
      uVar12 = uVar12 + bStack0000000000000148;
    }
  }
  else {
    bVar13 = unaff_RBX[1] == 0x5e;
    if (bVar13) {
      unaff_RBX = unaff_RBX + 2;
    }
    else {
      unaff_RBX = unaff_RBX + 1;
    }
    FUN_0040a860(&stack0x00000150,bVar13,0x100);
    in_stack_00000020._2_1_ = '\x01' - bVar13;
    cVar3 = in_stack_00000020._2_1_;
    if (*unaff_RBX != 0x5d) goto LAB_004122c2;
    while( true ) {
      in_stack_000001a8._5_1_ = cVar3;
      unaff_RBX = unaff_RBX + 1;
LAB_004122c2:
      bVar2 = *unaff_RBX;
      if (bVar2 == 0x5d) break;
      if (bVar2 == 0) goto LAB_00412560;
      if (((bVar2 == 0x2d) && (bVar2 = unaff_RBX[1], bVar2 != 0x5d)) && (unaff_RBX[-1] < bVar2)) {
        uVar8 = (ulong)unaff_RBX[-1];
        unaff_RBX = unaff_RBX + 1;
        do {
          (&stack0x00000151)[uVar8] = in_stack_00000020._2_1_;
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)(uint)bVar2);
      }
      (&stack0x00000150)[*unaff_RBX] = in_stack_00000020._2_1_;
      cVar3 = in_stack_000001a8._5_1_;
    }
    if (uStack0000000000000140 == 0x12) goto LAB_004123d1;
    bVar13 = true;
    uVar12 = 0;
    while ((iVar5 = FUN_0041267e(&stack0x00000088), -1 < iVar5 &&
           (bVar11 = (&stack0x00000150)[iStack0000000000000088], bVar11 != 0))) {
      if (uVar12 == uStack0000000000000014) {
        uStack0000000000000014 = uVar12 + 0x100;
        puVar7 = (uint *)FUN_0040b679(puVar7,(long)(int)(uVar12 + 0x101));
      }
      bVar13 = false;
      bVar11 = 0;
      *(char *)((long)puVar7 + (long)(int)uVar12) = (char)iStack0000000000000088;
      uVar12 = uVar12 + bStack0000000000000148;
    }
  }
  FUN_004126bc(&stack0x00000088);
  if (bVar13) goto LAB_00412560;
  if (cStack0000000000000149 < '\0') {
    *(uint **)puStack0000000000000018 = puVar7;
  }
  *(undefined1 *)((long)puVar7 + (long)(int)uVar12) = 0;
LAB_00412520:
  iStack0000000000000138 = iStack0000000000000138 + (uint)bStack0000000000000148;
  bVar4 = bVar11;
LAB_0041254e:
  bVar11 = bVar4;
  unaff_RBX = unaff_RBX + 1;
  if ((*unaff_RBP & 8) != 0) {
LAB_00412560:
    if (((*unaff_RBP & 8) != 0) ||
       (((*unaff_RBX != 0 && ((bVar11 & 1) != 0)) && ((*unaff_RBP & 4) != 0)))) {
      iStack0000000000000138 = -1;
    }
    if ((bStack00000000000000a5 & 1) != 0) {
      FUN_00413dad(uStack000000000000008c,in_stack_00000090);
      if (iStack0000000000000098 == 0) {
        *(undefined4 *)(in_stack_00000090 + 0x44) = uStack00000000000000a0;
      }
      else {
        *(undefined4 *)(in_stack_00000090 + 0x44) = 0;
      }
    }
    if (in_stack_00000020._4_4_ == 0) {
      puVar7 = unaff_RBP + 0x17;
      *puVar7 = *puVar7 - 1;
      if (*puVar7 == 0) {
        unaff_RBP[0x18] = 0;
        unaff_RBP[0x19] = 0;
        if (DAT_006202f8 == 0) {
          puVar7 = unaff_RBP + 0x16;
          *puVar7 = *puVar7 - 1;
          uVar12 = *puVar7;
        }
        else {
          LOCK();
          puVar7 = unaff_RBP + 0x16;
          *puVar7 = *puVar7 - 1;
          uVar12 = *puVar7;
          UNLOCK();
        }
        if (uVar12 != 0) {
          FUN_0040d680(unaff_RBP + 0x16);
        }
      }
    }
    return iStack0000000000000138;
  }
  goto LAB_00411efb;
LAB_004124fd:
  bVar11 = 0;
LAB_00412500:
  FUN_004126bc(&stack0x00000088);
  if ((bVar13) || (cStack00000000000000a7 != '\0')) goto LAB_00412560;
  *puVar7 = 0;
  goto LAB_00412520;
}


// ---------------------------------------------------------
// Function: FUN_00412623 @ 00412623
// ---------------------------------------------------------

undefined4 FUN_00412623(void)

{
  long unaff_RBP;
  undefined4 in_stack_00000138;
  
  FUN_0040d680(unaff_RBP + 0x58);
  return in_stack_00000138;
}


// ---------------------------------------------------------
// Function: FUN_0041263c @ 0041263c
// ---------------------------------------------------------

void FUN_0041263c(long param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x1d) = 0;
  uVar2 = 0;
  bVar1 = *param_2;
  *(byte **)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if ((bVar1 & 2) != 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x44);
  }
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined **)(param_1 + 0x38) = &DAT_004165a3;
  *(undefined **)(param_1 + 0x48) = &DAT_004165a3;
  *(undefined4 *)(param_1 + 0x44) = 0x2e;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0041267e @ 0041267e
// ---------------------------------------------------------

ulong FUN_0041267e(uint *param_1)

{
  uint *puVar1;
  ulong uVar2;
  
  puVar1 = param_1 + 5;
  *puVar1 = *puVar1 - 1;
  *param_1 = 0xffffffff;
  if ((int)*puVar1 < 0) {
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) | 2;
    return 0xffffffff;
  }
  if (*(char *)((long)param_1 + 0x1d) == '\0') {
    uVar2 = (**(code **)(param_1 + 0xc))();
    if ((uint)uVar2 == 0xffffffff) {
      *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) | 2;
      return uVar2;
    }
    param_1[1] = (uint)uVar2;
  }
  else {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
  }
  param_1[4] = param_1[4] + 1;
  *param_1 = param_1[1];
  return (ulong)param_1[1];
}


// ---------------------------------------------------------
// Function: FUN_004126bc @ 004126bc
// ---------------------------------------------------------

void FUN_004126bc(undefined4 *param_1)

{
  param_1[5] = param_1[5] + 1;
  if (*(char *)((long)param_1 + 0x1d) == '\x02') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    *param_1 = param_1[1];
    return;
  }
  if (*(char *)((long)param_1 + 0x1d) == '\0') {
    param_1[4] = param_1[4] + -1;
    *(undefined1 *)((long)param_1 + 0x1d) = 1;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_004126dc @ 004126dc
// ---------------------------------------------------------

int FUN_004126dc(long param_1)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  byte *pbVar7;
  byte bVar8;
  uint uVar9;
  long in_FS_OFFSET;
  
  pcVar2 = *(char **)(param_1 + 0x58);
  if ((byte)(*pcVar2 - 0x30U) < 10) {
    iVar4 = 0;
    do {
      if (iVar4 < 0xccccccc) {
        pbVar7 = *(byte **)(param_1 + 0x58);
        *(byte **)(param_1 + 0x58) = pbVar7 + 1;
        iVar4 = iVar4 * 10 + -0x30 + (uint)*pbVar7;
      }
      cVar1 = **(char **)(param_1 + 0x58);
    } while ((byte)(cVar1 - 0x30U) < 10);
    if (cVar1 != '$') {
      if (*(int *)(param_1 + 0x48) < 0) {
        *(int *)(param_1 + 0x6c) = iVar4;
        *(undefined4 *)(param_1 + 0x48) = 0xfffffffe;
LAB_004127f3:
        pcVar5 = "hlLjztq";
        do {
          if (**(char **)(param_1 + 0x58) == *pcVar5) {
            *(char **)(param_1 + 0x58) = *(char **)(param_1 + 0x58) + 1;
            break;
          }
          pcVar5 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        if (((long)(pcVar5 + -0x418040) < 2) && (**(char **)(param_1 + 0x58) == *pcVar5)) {
          pcVar5 = pcVar5 + 8;
          *(char **)(param_1 + 0x58) = *(char **)(param_1 + 0x58) + 1;
        }
        pcVar6 = "npxXoudifFeEgGaACSnmcs[";
        uVar9 = (uint)(byte)pcVar5[8] << 8;
        *(uint *)(param_1 + 100) = uVar9;
        do {
          while( true ) {
            pcVar6 = pcVar6 + 1;
            pcVar5 = *(char **)(param_1 + 0x58);
            if (*pcVar5 != pcVar6[-1]) break;
            if ((*pcVar5 != 'm') ||
               (((pcVar5[1] + 0xa5U & 0xf7) != 0 && ((byte)(pcVar5[1] | 0x20U) != 0x73)))) {
              iVar4 = (int)pcVar6 + -0x418061;
              for (pbVar7 = &DAT_00418030; (int)(uint)*pbVar7 < iVar4; pbVar7 = pbVar7 + 1) {
              }
              if ((((int)uVar9 >> 8 | (uint)*(byte *)(param_1 + 0x71)) &
                  ~(uint)*(ushort *)(&DAT_00418020 + (long)((int)pbVar7 + -0x418030) * 2)) == 0) {
                if (iVar4 == 1) {
                  *(undefined4 *)(param_1 + 100) = 0x400;
                }
                else if ((0x13 < iVar4) && ((uVar9 & 0x400) != 0)) {
                  iVar4 = (int)pcVar6 + -0x418065;
                }
                *(int *)(param_1 + 0x68) = iVar4;
                return (int)pcVar5 - (int)pcVar2;
              }
              goto LAB_00412724;
            }
            if (*(char *)(param_1 + 0x70) != '\0') {
              *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) | 0x80;
            }
            *(char **)(param_1 + 0x58) = pcVar5 + 1;
          }
        } while (*pcVar6 != '\0');
      }
LAB_00412724:
      *(undefined4 *)(in_FS_OFFSET + -8) = 0x16;
      return -1;
    }
    bVar3 = false;
    *(char **)(param_1 + 0x58) = *(char **)(param_1 + 0x58) + 1;
  }
  else {
    bVar3 = true;
    iVar4 = 0;
  }
  do {
    pcVar5 = "*\'I";
    bVar8 = 0x10;
    while (*pcVar5 != **(char **)(param_1 + 0x58)) {
      pcVar5 = pcVar5 + 1;
      bVar8 = bVar8 * '\x02';
      if (*pcVar5 == '\0') {
        if ((*(byte *)(param_1 + 0x71) & 0x10) == 0) {
          if (bVar3) {
            if (-1 < *(int *)(param_1 + 0x48)) goto LAB_00412724;
            *(undefined4 *)(param_1 + 0x48) = 0xfffffffe;
          }
          else {
            if ((*(int *)(param_1 + 0x48) == -2) || (8 < iVar4 - 1U)) goto LAB_00412724;
            *(uint *)(param_1 + 0x4c) = iVar4 - 1U;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x70) = 0;
        }
        iVar4 = 0;
        goto LAB_004127e8;
      }
    }
    *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) | bVar8;
    *(char **)(param_1 + 0x58) = *(char **)(param_1 + 0x58) + 1;
  } while( true );
LAB_004127e8:
  pbVar7 = *(byte **)(param_1 + 0x58);
  do {
    if (9 < (byte)(*pbVar7 - 0x30)) goto LAB_004127f3;
  } while (0xccccccb < iVar4);
  *(byte **)(param_1 + 0x58) = pbVar7 + 1;
  iVar4 = iVar4 * 10 + -0x30 + (uint)*pbVar7;
  *(int *)(param_1 + 0x6c) = iVar4;
  goto LAB_004127e8;
}


// ---------------------------------------------------------
// Function: FUN_0041291e @ 0041291e
// ---------------------------------------------------------

undefined8 FUN_0041291e(long param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  longdouble *plVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte bVar9;
  char *pcVar10;
  uint uVar11;
  byte *pbVar12;
  char *pcVar13;
  longdouble in_ST0;
  undefined1 local_e8 [9];
  char local_df;
  char local_de [174];
  
  iVar1 = *(int *)(param_1 + 0x68);
  bVar9 = (&DAT_00418098)[iVar1 + -1];
  if (iVar1 == 1) {
    pbVar12 = &DAT_004167f0;
    do {
      iVar6 = FUN_0041267e(param_2);
      if ((iVar6 < 0) || ((uint)*pbVar12 != *param_2)) {
        FUN_004126bc(param_2);
        if (&DAT_004167f1 <= pbVar12) goto LAB_00412d7a;
        goto LAB_004129a8;
      }
      pbVar12 = pbVar12 + 1;
    } while (*pbVar12 != 0);
    if (*(char *)(param_1 + 0x70) != '\0') {
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
      uVar2 = *(undefined4 *)(param_1 + 100);
      uVar7 = 0;
      uVar8 = *(undefined8 *)(param_1 + 0x50);
LAB_00412b39:
      FUN_004114e6(uVar8,uVar2,uVar7);
    }
LAB_00412d6e:
    uVar8 = 0;
  }
  else {
LAB_004129a8:
    FUN_0041267e(param_2);
    uVar11 = *param_2;
    if ((int)uVar11 < 0) {
      return 0xffffffff;
    }
    pcVar13 = &local_df;
    if ((uVar11 - 0x2b & 0xfffffffd) == 0) {
      local_df = (char)uVar11;
      FUN_0041267e(param_2);
      pcVar13 = local_de;
    }
    if ((bVar9 & 0xef) == 0) {
      if (*param_2 != 0x30) {
        if (bVar9 == 0) {
          bVar9 = 10;
        }
        goto LAB_00412a51;
      }
      FUN_0041267e(param_2);
      if ((*param_2 | 0x20) != 0x78) {
        FUN_004126bc(param_2);
        iVar6 = *(int *)(param_1 + 0x68);
        *param_2 = 0x30;
        if (iVar6 < 8) {
          bVar9 = (bVar9 >> 1) + 8;
        }
        else {
          bVar9 = 10;
        }
        goto LAB_00412a51;
      }
      iVar6 = FUN_0041267e();
      if (-1 < iVar6) {
        *pcVar13 = '0';
        pcVar13[1] = 'x';
        pcVar13 = pcVar13 + 2;
        bVar9 = 0x10;
        goto LAB_00412a51;
      }
      goto LAB_00412d72;
    }
LAB_00412a51:
    if (*param_2 == 0x30) {
      *pcVar13 = '0';
      do {
        FUN_0041267e(param_2);
      } while (*param_2 == 0x30);
      bVar4 = true;
      pcVar13 = pcVar13 + 1;
    }
    else {
      bVar4 = false;
    }
    bVar5 = false;
    iVar6 = 0;
    while ((uVar11 = *param_2, (PTR_DAT_0061c080[(long)(int)uVar11 * 2] & 0x10) != 0 &&
           ((bVar9 == 0x10 || ((int)(uVar11 - 0x2f) <= (int)(uint)bVar9))))) {
      if ((long)pcVar13 - (long)&local_df < 0x41) {
        *pcVar13 = (char)uVar11;
        bVar4 = true;
        pcVar13 = pcVar13 + 1;
        bVar5 = true;
      }
      else {
        iVar6 = iVar6 + 1;
      }
      FUN_0041267e(param_2);
    }
    if (*(int *)(param_1 + 0x68) < 8) {
      FUN_004126bc(param_2);
      *pcVar13 = '\0';
      if (bVar4) {
        if (*(char *)(param_1 + 0x70) != '\0') {
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
          uVar7 = FUN_0040c969(&local_df,0,bVar9,local_df == '-' || 5 < iVar1);
          uVar2 = *(undefined4 *)(param_1 + 100);
          uVar8 = *(undefined8 *)(param_1 + 0x50);
          goto LAB_00412b39;
        }
        goto LAB_00412d6e;
      }
    }
    else {
      for (pbVar12 = *(byte **)(param_2 + 0x12); *pbVar12 != 0; pbVar12 = pbVar12 + 1) {
        if ((uint)*pbVar12 != *param_2) {
          if (*(byte **)(param_2 + 0x12) < pbVar12) goto LAB_00412d72;
          goto LAB_00412c0f;
        }
        FUN_0041267e(param_2);
      }
      FUN_0040ace0(pcVar13,*(undefined8 *)(param_2 + 0xe));
      pcVar13 = pcVar13 + (int)param_2[0x10];
      if ((!bVar5) && (*param_2 == 0x30)) {
        *pcVar13 = '0';
        iVar6 = iVar6 + 1;
        do {
          iVar6 = iVar6 + -1;
          FUN_0041267e(param_2);
        } while (*param_2 == 0x30);
        bVar4 = true;
        pcVar13 = pcVar13 + 1;
      }
      while (uVar11 = *param_2, (PTR_DAT_0061c080[(long)(int)uVar11 * 2] & 0x10) != 0) {
        if ((bVar9 != 0x10) && ((int)(uint)bVar9 < (int)(uVar11 - 0x2f))) {
          if (bVar4) goto LAB_00412c9c;
          goto LAB_00412c1d;
        }
        if ((long)pcVar13 - (long)&local_df < 0x41) {
          *pcVar13 = (char)uVar11;
          bVar4 = true;
          pcVar13 = pcVar13 + 1;
        }
        FUN_0041267e(param_2);
      }
LAB_00412c0f:
      if (bVar4) {
        if ((bVar9 != 0x10) || (pcVar10 = pcVar13, (*param_2 | 0x20) != 0x70)) {
LAB_00412c9c:
          pcVar10 = pcVar13;
          if ((*param_2 | 0x20) != 0x65) goto LAB_00412d26;
        }
        *pcVar10 = (char)*param_2;
        FUN_0041267e(param_2);
        uVar11 = *param_2;
        if (-1 < (int)uVar11) {
          pcVar13 = pcVar10 + 1;
          if ((uVar11 - 0x2b & 0xfffffffd) == 0) {
            pcVar10[1] = (char)uVar11;
            pcVar13 = pcVar10 + 2;
            FUN_0041267e(param_2);
          }
          if (*param_2 == 0x30) {
            *pcVar13 = '0';
            do {
              FUN_0041267e(param_2);
            } while (*param_2 == 0x30);
            bVar9 = 1;
            pcVar13 = pcVar13 + 1;
          }
          else {
            bVar9 = 0;
          }
          while (*param_2 - 0x30 < 10) {
            if (bVar9 < 0x14) {
              *pcVar13 = (char)*param_2;
              bVar9 = bVar9 + 1;
              pcVar13 = pcVar13 + 1;
            }
            FUN_0041267e(param_2);
          }
          if (bVar9 != 0) goto LAB_00412d26;
        }
      }
      else if (bVar9 != 0x10) {
LAB_00412c1d:
        uVar11 = *param_2 | 0x20;
        if (uVar11 == 0x69) {
          pcVar10 = "nfinity";
        }
        else {
          pcVar10 = &DAT_00418088;
          if (uVar11 != 0x6e) goto LAB_00412d72;
        }
        *pcVar13 = (char)*param_2;
        while( true ) {
          pcVar13 = pcVar13 + 1;
          FUN_0041267e(param_2);
          if ((*param_2 | 0x20) != (uint)(byte)*pcVar10) break;
          *pcVar13 = (char)*param_2;
          pcVar10 = (char *)((byte *)pcVar10 + 1);
        }
        if (((byte *)pcVar10 == (byte *)0x41808d) || (*pcVar10 == 0)) {
LAB_00412d26:
          *pcVar13 = '\0';
          FUN_00413586(&local_df,local_e8,iVar6);
          if (*(char *)(param_1 + 0x70) != '\0') {
            plVar3 = *(longdouble **)(param_1 + 0x50);
            if ((*(uint *)(param_1 + 100) >> 0xb & 1) == 0) {
              if ((*(uint *)(param_1 + 100) >> 10 & 1) == 0) {
                *(float *)plVar3 = (float)in_ST0;
              }
              else {
                *(double *)plVar3 = (double)in_ST0;
              }
            }
            else {
              *plVar3 = in_ST0;
            }
            *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
          }
          FUN_004126bc(param_2);
          goto LAB_00412d6e;
        }
      }
LAB_00412d72:
      FUN_004126bc(param_2);
    }
LAB_00412d7a:
    uVar8 = 0xfffffffe;
  }
  return uVar8;
}


// ---------------------------------------------------------
// Function: FUN_00412da1 @ 00412da1
// ---------------------------------------------------------

ulong FUN_00412da1(long param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  ulong uVar5;
  ulong extraout_RDX;
  long lVar6;
  long in_FS_OFFSET;
  bool bVar7;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    pbVar3 = *(byte **)(param_1 + 0x18);
    if (*(byte **)(param_1 + 0x28) <= pbVar3) {
      uVar5 = FUN_00412f33();
      return uVar5;
    }
    *(byte **)(param_1 + 0x18) = pbVar3 + 1;
    uVar5 = (ulong)*pbVar3;
    goto LAB_00412e41;
  }
  lVar6 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar6 != *(long *)(param_1 + 0x60)) {
    if (DAT_006202f8 == 0) {
      if (*(int *)(param_1 + 0x58) != 0) goto FUN_00412e45;
      *(int *)(param_1 + 0x58) = 1;
    }
    else {
      LOCK();
      bVar7 = *(int *)(param_1 + 0x58) == 0;
      if (bVar7) {
        *(int *)(param_1 + 0x58) = 1;
      }
      UNLOCK();
      if (!bVar7) {
FUN_00412e45:
        FUN_0040d650(param_1 + 0x58);
      }
    }
    *(long *)(param_1 + 0x60) = lVar6;
  }
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  pbVar3 = *(byte **)(param_1 + 0x18);
  if (pbVar3 < *(byte **)(param_1 + 0x28)) {
    *(byte **)(param_1 + 0x18) = pbVar3 + 1;
    uVar5 = (ulong)*pbVar3;
  }
  else {
    uVar4 = FUN_00412f33(param_1);
    uVar5 = (ulong)uVar4;
  }
  piVar1 = (int *)(param_1 + 0x5c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined8 *)(param_1 + 0x60) = 0;
    if (DAT_006202f8 == 0) {
      piVar1 = (int *)(param_1 + 0x58);
      *piVar1 = *piVar1 + -1;
      iVar2 = *piVar1;
    }
    else {
      LOCK();
      piVar1 = (int *)(param_1 + 0x58);
      *piVar1 = *piVar1 + -1;
      iVar2 = *piVar1;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680(param_1 + 0x58);
      uVar5 = extraout_RDX;
    }
  }
LAB_00412e41:
  return uVar5 & 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00412e45 @ 00412e45
// ---------------------------------------------------------

ulong FUN_00412e45(void)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  ulong uVar5;
  ulong extraout_RDX;
  long unaff_RBX;
  undefined8 in_R8;
  
  FUN_0040d650(unaff_RBX + 0x58);
  *(undefined8 *)(unaff_RBX + 0x60) = in_R8;
  *(int *)(unaff_RBX + 0x5c) = *(int *)(unaff_RBX + 0x5c) + 1;
  pbVar3 = *(byte **)(unaff_RBX + 0x18);
  if (pbVar3 < *(byte **)(unaff_RBX + 0x28)) {
    *(byte **)(unaff_RBX + 0x18) = pbVar3 + 1;
    uVar5 = (ulong)*pbVar3;
  }
  else {
    uVar4 = FUN_00412f33();
    uVar5 = (ulong)uVar4;
  }
  piVar1 = (int *)(unaff_RBX + 0x5c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined8 *)(unaff_RBX + 0x60) = 0;
    if (DAT_006202f8 == 0) {
      piVar1 = (int *)(unaff_RBX + 0x58);
      *piVar1 = *piVar1 + -1;
      iVar2 = *piVar1;
    }
    else {
      LOCK();
      piVar1 = (int *)(unaff_RBX + 0x58);
      *piVar1 = *piVar1 + -1;
      iVar2 = *piVar1;
      UNLOCK();
    }
    if (iVar2 != 0) {
      FUN_0040d680(unaff_RBX + 0x58);
      uVar5 = extraout_RDX;
    }
  }
  return uVar5 & 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00412e5e @ 00412e5e
// ---------------------------------------------------------

undefined4 FUN_00412e5e(void)

{
  undefined4 extraout_EDX;
  long unaff_RBX;
  
  FUN_0040d680(unaff_RBX + 0x58);
  return extraout_EDX;
}


// ---------------------------------------------------------
// Function: FUN_00412e77 @ 00412e77
// ---------------------------------------------------------

undefined1  [16] FUN_00412e77(undefined8 param_1,uint param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long extraout_RDX;
  undefined8 extraout_RDX_00;
  ulong uVar5;
  long in_FS_OFFSET;
  bool bVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_18;
  
  uVar5 = (ulong)param_2;
  iVar2 = *(int *)(param_3 + 0x50);
  if (iVar2 != 0) goto LAB_00412ec2;
  lVar4 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar4 != *(long *)(param_3 + 0x60)) {
    if (DAT_006202f8 == 0) {
      if (*(int *)(param_3 + 0x58) != 0) goto FUN_00412f01;
      *(int *)(param_3 + 0x58) = 1;
    }
    else {
      LOCK();
      bVar6 = *(int *)(param_3 + 0x58) == 0;
      if (bVar6) {
        *(int *)(param_3 + 0x58) = 1;
      }
      UNLOCK();
      if (!bVar6) {
FUN_00412f01:
        FUN_0040d650(param_3 + 0x58);
        lVar4 = extraout_RDX;
      }
    }
    *(long *)(param_3 + 0x60) = lVar4;
  }
  *(int *)(param_3 + 0x5c) = *(int *)(param_3 + 0x5c) + 1;
LAB_00412ec2:
  uVar3 = FUN_00413028(param_1,uVar5 & 0xffffffff,param_3);
  if (iVar2 == 0) {
    piVar1 = (int *)(param_3 + 0x5c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined8 *)(param_3 + 0x60) = 0;
      if (DAT_006202f8 == 0) {
        piVar1 = (int *)(param_3 + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
      }
      else {
        LOCK();
        piVar1 = (int *)(param_3 + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(param_3 + 0x58);
        uVar3 = extraout_RDX_00;
      }
    }
  }
  auVar7._8_8_ = uStack_18;
  auVar7._0_8_ = uVar3;
  return auVar7;
}


// ---------------------------------------------------------
// Function: FUN_00412f01 @ 00412f01
// ---------------------------------------------------------

undefined1  [16] FUN_00412f01(void)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  long unaff_RBX;
  int unaff_EBP;
  undefined8 in_R8;
  undefined4 in_R9D;
  undefined1 auVar4 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d650(unaff_RBX + 0x58);
  *(undefined8 *)(unaff_RBX + 0x60) = extraout_RDX;
  *(int *)(unaff_RBX + 0x5c) = *(int *)(unaff_RBX + 0x5c) + 1;
  uVar3 = FUN_00413028(in_R8,in_R9D);
  if (unaff_EBP == 0) {
    piVar1 = (int *)(unaff_RBX + 0x5c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined8 *)(unaff_RBX + 0x60) = 0;
      if (DAT_006202f8 == 0) {
        piVar1 = (int *)(unaff_RBX + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
      }
      else {
        LOCK();
        piVar1 = (int *)(unaff_RBX + 0x58);
        *piVar1 = *piVar1 + -1;
        iVar2 = *piVar1;
        UNLOCK();
      }
      if (iVar2 != 0) {
        FUN_0040d680(unaff_RBX + 0x58);
        uVar3 = extraout_RDX_00;
      }
    }
  }
  auVar4._8_8_ = unaff_retaddr;
  auVar4._0_8_ = uVar3;
  return auVar4;
}


// ---------------------------------------------------------
// Function: FUN_00412f1a @ 00412f1a
// ---------------------------------------------------------

undefined1  [16] FUN_00412f1a(void)

{
  undefined8 extraout_RDX;
  long unaff_RBX;
  undefined1 auVar1 [16];
  undefined8 unaff_retaddr;
  
  FUN_0040d680(unaff_RBX + 0x58);
  auVar1._8_8_ = unaff_retaddr;
  auVar1._0_8_ = extraout_RDX;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_00412f33 @ 00412f33
// ---------------------------------------------------------

uint FUN_00412f33(uint *param_1)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  long lVar4;
  byte local_9;
  
  pbVar2 = *(byte **)(param_1 + 6);
  if (pbVar2 < *(byte **)(param_1 + 10)) {
    *(byte **)(param_1 + 6) = pbVar2 + 1;
    return (uint)*pbVar2;
  }
  if ((0x80 < ((ushort)*param_1 & 0x83)) || (iVar3 = FUN_0041137b(param_1,0x80), iVar3 == 0)) {
    uVar1 = *param_1;
    if ((uVar1 & 2) != 0) {
      *(ushort *)param_1 = (ushort)uVar1 - 1;
      uVar1 = param_1[(ulong)(uVar1 & 1) + 0x10];
      param_1[0x11] = 0;
      return uVar1 & 0xff;
    }
    pbVar2 = *(byte **)(param_1 + 6);
    if (*(byte **)(param_1 + 8) != pbVar2) {
      *(byte **)(param_1 + 6) = pbVar2 + 1;
      return (uint)*pbVar2;
    }
    if (param_1[1] == 0xfffffffd) {
      *(ushort *)param_1 = (ushort)uVar1 | 4;
    }
    else {
      if ((uVar1 & 0x300) != 0) {
        FUN_0040a28d(&PTR_DAT_0061c0a0);
      }
      if (*(long *)(param_1 + 4) == *(long *)(param_1 + 2)) {
        lVar4 = FUN_004110b9(param_1,&local_9,1);
        if (lVar4 == 0) {
          return 0xffffffff;
        }
        return (uint)local_9;
      }
      *(long *)(param_1 + 10) = *(long *)(param_1 + 2);
      lVar4 = FUN_00413ee6(param_1);
      if (lVar4 != 0) {
        *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_1 + 8);
        pbVar2 = *(byte **)(param_1 + 6);
        *(byte **)(param_1 + 6) = pbVar2 + 1;
        return (uint)*pbVar2;
      }
    }
  }
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00413028 @ 00413028
// ---------------------------------------------------------

undefined1 * FUN_00413028(undefined1 *param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (param_2 < 1) {
    return (undefined1 *)0x0;
  }
  puVar3 = param_1 + 1;
  do {
    param_2 = param_2 + -1;
    puVar4 = puVar3 + -1;
    if (param_2 == 0) {
LAB_0041308d:
      if (param_1 < puVar4) {
        *puVar4 = 0;
      }
      else {
LAB_0041307a:
        param_1 = (undefined1 *)0x0;
      }
      return param_1;
    }
    pbVar1 = *(byte **)(param_3 + 0x18);
    if (pbVar1 < *(byte **)(param_3 + 0x28)) {
      *(byte **)(param_3 + 0x18) = pbVar1 + 1;
      uVar2 = (uint)*pbVar1;
    }
    else {
      uVar2 = FUN_00412f33(param_3);
      if (uVar2 == 0xffffffff) {
        if ((*param_3 & 8) != 0) goto LAB_0041307a;
        goto LAB_0041308d;
      }
    }
    puVar3[-1] = (char)uVar2;
    puVar4 = puVar3;
    if ((char)uVar2 == '\n') goto LAB_0041308d;
    puVar3 = puVar3 + 1;
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_004130a8 @ 004130a8
// ---------------------------------------------------------

long FUN_004130a8(long param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  long lVar4;
  byte abStack_100 [256];
  byte *pbVar3;
  
  pbVar2 = abStack_100;
  for (lVar4 = 0x20; lVar4 != 0; lVar4 = lVar4 + -1) {
    *(undefined8 *)pbVar2 = 0;
    pbVar2 = (byte *)((long)pbVar2 + 8);
  }
  do {
    bVar1 = *param_2;
    if (bVar1 == 0) break;
    abStack_100[bVar1] = bVar1;
    bVar1 = param_2[1];
    if (bVar1 == 0) break;
    abStack_100[bVar1] = bVar1;
    bVar1 = param_2[2];
    if (bVar1 == 0) break;
    abStack_100[bVar1] = bVar1;
    bVar1 = param_2[3];
    param_2 = param_2 + 4;
    abStack_100[bVar1] = bVar1;
  } while (bVar1 != 0);
  pbVar2 = (byte *)(param_1 + -4);
  do {
    pbVar3 = pbVar2;
    pbVar2 = pbVar3 + 4;
    if (abStack_100[*pbVar2] == *pbVar2) goto LAB_00413124;
    if (abStack_100[pbVar3[5]] == pbVar3[5]) goto LAB_00413121;
    if (abStack_100[pbVar3[6]] == pbVar3[6]) goto LAB_0041311e;
  } while (abStack_100[pbVar3[7]] != pbVar3[7]);
  pbVar2 = pbVar3 + 5;
LAB_0041311e:
  pbVar2 = pbVar2 + 1;
LAB_00413121:
  pbVar2 = pbVar2 + 1;
LAB_00413124:
  return (long)pbVar2 - param_1;
}


// ---------------------------------------------------------
// Function: FUN_00413130 @ 00413130
// ---------------------------------------------------------

long FUN_00413130(long param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  long lVar4;
  byte abStack_100 [256];
  byte *pbVar3;
  
  pbVar2 = abStack_100;
  for (lVar4 = 0x20; lVar4 != 0; lVar4 = lVar4 + -1) {
    *(undefined8 *)pbVar2 = 0;
    pbVar2 = (byte *)((long)pbVar2 + 8);
  }
  do {
    bVar1 = *param_2;
    if (bVar1 == 0) break;
    abStack_100[bVar1] = bVar1;
    bVar1 = param_2[1];
    if (bVar1 == 0) break;
    abStack_100[bVar1] = bVar1;
    bVar1 = param_2[2];
    if (bVar1 == 0) break;
    abStack_100[bVar1] = bVar1;
    bVar1 = param_2[3];
    param_2 = param_2 + 4;
    abStack_100[bVar1] = bVar1;
  } while (bVar1 != 0);
  pbVar2 = (byte *)(param_1 + -4);
  do {
    pbVar3 = pbVar2;
    pbVar2 = pbVar3 + 4;
    if ((abStack_100[*pbVar2] & *pbVar2) == 0) goto LAB_004131ac;
    if ((abStack_100[pbVar3[5]] & pbVar3[5]) == 0) goto LAB_004131a9;
    if ((abStack_100[pbVar3[6]] & pbVar3[6]) == 0) goto LAB_004131a6;
  } while ((abStack_100[pbVar3[7]] & pbVar3[7]) != 0);
  pbVar2 = pbVar3 + 5;
LAB_004131a6:
  pbVar2 = pbVar2 + 1;
LAB_004131a9:
  pbVar2 = pbVar2 + 1;
LAB_004131ac:
  return (long)pbVar2 - param_1;
}


// ---------------------------------------------------------
// Function: FUN_004131c0 @ 004131c0
// ---------------------------------------------------------

ulong * FUN_004131c0(ulong *param_1,ulong *param_2)

{
  char cVar3;
  ulong *puVar1;
  ulong uVar2;
  int iVar4;
  ulong *puVar5;
  
  puVar1 = param_1;
  if (((ulong)param_1 & 7) != 0) {
    iVar4 = 8 - ((uint)param_1 & 7);
    do {
      if ((char)*puVar1 == '\0') goto LAB_0041329d;
      puVar1 = (ulong *)((long)puVar1 + 1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  while( true ) {
    uVar2 = *puVar1;
    puVar5 = puVar1 + 1;
    if ((uVar2 < 0x101010101010101) ||
       ((uVar2 + 0xfefefefefefefeff ^ uVar2 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    uVar2 = *puVar5;
    puVar5 = puVar1 + 2;
    if ((uVar2 < 0x101010101010101) ||
       ((uVar2 + 0xfefefefefefefeff ^ uVar2 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    uVar2 = *puVar5;
    puVar5 = puVar1 + 3;
    if ((uVar2 < 0x101010101010101) ||
       ((uVar2 + 0xfefefefefefefeff ^ uVar2 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    uVar2 = *puVar5;
    puVar5 = puVar1 + 4;
    if ((uVar2 < 0x101010101010101) ||
       (puVar1 = puVar5,
       (uVar2 + 0xfefefefefefefeff ^ uVar2 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
  }
  puVar1 = puVar5 + -1;
  if (((((char)uVar2 != '\0') && (puVar1 = (ulong *)((long)puVar5 + -7), (char)(uVar2 >> 8) != '\0')
       ) && (puVar1 = (ulong *)((long)puVar5 + -6), (uVar2 & 0xff0000) != 0)) &&
     (puVar1 = (ulong *)((long)puVar5 + -5), (uVar2 & 0xff000000) != 0)) {
    puVar1 = (ulong *)((long)puVar5 + -4);
    if ((((char)(uVar2 >> 0x20) != '\0') &&
        (puVar1 = (ulong *)((long)puVar5 + -3), (char)(uVar2 >> 0x28) != '\0')) &&
       (puVar1 = (ulong *)((long)puVar5 + -2), (uVar2 >> 0x20 & 0xff0000) != 0)) {
      puVar1 = (ulong *)((long)puVar5 + -1);
    }
  }
LAB_0041329d:
  if (((ulong)param_2 & 7) != 0) {
    iVar4 = 8 - ((uint)param_2 & 7);
    do {
      uVar2 = *param_2;
      *(char *)puVar1 = (char)uVar2;
      if ((char)uVar2 == '\0') {
        return param_1;
      }
      param_2 = (ulong *)((long)param_2 + 1);
      puVar1 = (ulong *)((long)puVar1 + 1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  while( true ) {
    uVar2 = *param_2;
    puVar5 = puVar1;
    if ((uVar2 < 0x101010101010101) ||
       ((uVar2 + 0xfefefefefefefeff ^ uVar2 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar1 = uVar2;
    puVar5 = puVar1 + 1;
    uVar2 = param_2[1];
    if ((uVar2 < 0x101010101010101) ||
       ((uVar2 + 0xfefefefefefefeff ^ uVar2 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar5 = uVar2;
    puVar5 = puVar1 + 2;
    uVar2 = param_2[2];
    if ((uVar2 < 0x101010101010101) ||
       ((uVar2 + 0xfefefefefefefeff ^ uVar2 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar5 = uVar2;
    puVar5 = puVar1 + 3;
    uVar2 = param_2[3];
    param_2 = param_2 + 4;
    if ((uVar2 < 0x101010101010101) ||
       ((uVar2 + 0xfefefefefefefeff ^ uVar2 | 0xfefefefefefefeff) != 0xffffffffffffffff)) break;
    *puVar5 = uVar2;
    puVar1 = puVar1 + 4;
  }
  for (; (*(char *)puVar5 = (char)uVar2, (char)uVar2 != '\0' &&
         (cVar3 = (char)(uVar2 >> 8), *(char *)((long)puVar5 + 1) = cVar3, cVar3 != '\0'));
      uVar2 = uVar2 >> 0x10) {
    puVar5 = (ulong *)((long)puVar5 + 2);
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_0041336c @ 0041336c
// ---------------------------------------------------------

char * FUN_0041336c(long param_1,char param_2,long param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  
  pcVar2 = (char *)(param_1 + param_3);
  while ((param_3 != 0 && (((ulong)pcVar2 & 7) != 0))) {
    pcVar2 = pcVar2 + -1;
    if (param_2 == *pcVar2) {
      return pcVar2;
    }
    param_3 = param_3 + -1;
  }
  uVar5 = (long)(int)(uint)CONCAT11(param_2,param_2) |
          (long)(int)(uint)CONCAT11(param_2,param_2) << 0x10;
  pcVar1 = pcVar2;
  while( true ) {
    do {
      pcVar3 = pcVar1;
      if (pcVar3 + (param_3 - (long)pcVar2) < (char *)0x8) {
        do {
          if (pcVar3 + (param_3 - (long)pcVar2) == (char *)0x0) {
            return (char *)0x0;
          }
          pcVar3 = pcVar3 + -1;
        } while (param_2 != *pcVar3);
        return pcVar3;
      }
      uVar4 = (uVar5 | uVar5 << 0x20) ^ *(ulong *)(pcVar3 + -8);
      pcVar1 = pcVar3 + -8;
    } while (((~uVar4 ^ uVar4 + 0x7efefefefefefeff) & 0x8101010101010100) == 0);
    if (param_2 == pcVar3[-1]) {
      return pcVar3 + -1;
    }
    if (param_2 == pcVar3[-2]) {
      return pcVar3 + -2;
    }
    if (param_2 == pcVar3[-3]) {
      return pcVar3 + -3;
    }
    if (param_2 == pcVar3[-4]) {
      return pcVar3 + -4;
    }
    if (param_2 == pcVar3[-5]) {
      return pcVar3 + -5;
    }
    if (param_2 == pcVar3[-6]) {
      return pcVar3 + -6;
    }
    if (param_2 == pcVar3[-7]) break;
    if (param_2 == *pcVar1) {
      return pcVar1;
    }
  }
  return pcVar3 + -7;
}


// ---------------------------------------------------------
// Function: FUN_0041345f @ 0041345f
// ---------------------------------------------------------

ulong * FUN_0041345f(ulong *param_1,char param_2)

{
  ulong uVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  
  for (; ((ulong)param_1 & 7) != 0; param_1 = (ulong *)((long)param_1 + 1)) {
    if (param_2 == (char)*param_1) {
      return param_1;
    }
    if ((char)*param_1 == '\0') {
      return param_1;
    }
  }
  uVar3 = (long)(int)(uint)CONCAT11(param_2,param_2) |
          (long)(int)(uint)CONCAT11(param_2,param_2) << 0x10;
  while( true ) {
    do {
      puVar2 = param_1;
      uVar1 = *puVar2;
      uVar4 = (uVar3 | uVar3 << 0x20) ^ uVar1;
      param_1 = puVar2 + 1;
    } while (((uVar1 + 0x7efefefefefefeff ^ ~uVar1 | ~uVar4 ^ uVar4 + 0x7efefefefefefeff) &
             0x8101010101010100) == 0);
    if (param_2 == (char)*puVar2) {
      return puVar2;
    }
    if ((char)*puVar2 == '\0') {
      return puVar2;
    }
    if ((*(char *)((long)puVar2 + 1) == '\0') || (param_2 == *(char *)((long)puVar2 + 1))) {
      return (ulong *)((long)puVar2 + 1);
    }
    if ((param_2 == *(char *)((long)puVar2 + 2)) || (*(char *)((long)puVar2 + 2) == '\0')) {
      return (ulong *)((long)puVar2 + 2);
    }
    if ((*(char *)((long)puVar2 + 3) == '\0') || (param_2 == *(char *)((long)puVar2 + 3))) {
      return (ulong *)((long)puVar2 + 3);
    }
    if ((*(char *)((long)puVar2 + 4) == '\0') || (param_2 == *(char *)((long)puVar2 + 4))) {
      return (ulong *)((long)puVar2 + 4);
    }
    if ((*(char *)((long)puVar2 + 5) == '\0') || (param_2 == *(char *)((long)puVar2 + 5))) break;
    if ((*(char *)((long)puVar2 + 6) == '\0') || (param_2 == *(char *)((long)puVar2 + 6))) {
      return (ulong *)((long)puVar2 + 6);
    }
    if ((*(char *)((long)puVar2 + 7) == '\0') || (param_2 == *(char *)((long)puVar2 + 7))) {
      return (ulong *)((long)puVar2 + 7);
    }
  }
  return (ulong *)((long)puVar2 + 5);
}


// ---------------------------------------------------------
// Function: FUN_00413586 @ 00413586
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00413586(byte *param_1,long *param_2,uint param_3)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  byte bVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  ushort uVar17;
  long in_FS_OFFSET;
  
  pbVar14 = param_1;
  do {
    pbVar10 = pbVar14;
    bVar13 = *pbVar10;
    pbVar14 = pbVar10 + 1;
  } while ((PTR_DAT_0061c080[(ulong)bVar13 * 2] & 0x20) != 0);
  if (bVar13 == 0x2b) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
    if (bVar13 != 0x2d) {
      bVar5 = false;
      pbVar14 = pbVar10;
    }
  }
  if ((*pbVar14 == 0x30) && ((pbVar14[1] | 0x20) == 0x78)) {
    pbVar10 = pbVar14 + 1;
    uVar17 = 0x10;
    pbVar14 = pbVar14 + 2;
    bVar13 = 0x70;
    fVar2 = _DAT_004180cc;
  }
  else {
    uVar17 = 8;
    pbVar10 = (byte *)0x0;
    bVar13 = 0x65;
    fVar2 = _DAT_004180c8;
  }
  fVar4 = 0.0;
  iVar15 = -1;
  pbVar6 = (byte *)0x0;
  do {
    while( true ) {
      pbVar11 = pbVar14;
      pbVar16 = pbVar6;
      pbVar14 = pbVar11 + 1;
      bVar1 = *pbVar11;
      if ((uVar17 & *(ushort *)(PTR_DAT_0061c080 + (ulong)bVar1 * 2)) == 0) break;
      pbVar6 = pbVar16;
      if (((1 < iVar15 + 1U) || (iVar15 = 0, bVar1 != 0x30)) && (iVar15 = iVar15 + 1, iVar15 < 0x16)
         ) {
        if ((*(ushort *)(PTR_DAT_0061c080 + (ulong)bVar1 * 2) & 8) == 0) {
          iVar7 = (bVar1 | 0x20) - 0x57;
        }
        else {
          iVar7 = bVar1 - 0x30;
        }
        fVar4 = (float)iVar7 + fVar4 * fVar2;
      }
    }
  } while ((bVar1 == 0x2e) && (pbVar6 = pbVar14, pbVar16 == (byte *)0x0));
  if (iVar15 == -1) {
    if ((pbVar10 == (byte *)0x0) && (pbVar10 = param_1, pbVar16 == (byte *)0x0)) {
      iVar15 = 0;
      do {
        lVar9 = 0;
        while ((pbVar11[lVar9] | 0x20) == (&DAT_004180b0)[lVar9 + (iVar15 + 1)]) {
          lVar9 = lVar9 + 1;
          if ((&UNK_004180af)[lVar9 + (iVar15 + 2)] == '\0') {
            pbVar10 = pbVar11 + ((ulong)(byte)(&DAT_004180b0)[iVar15] - 2);
            goto LAB_00413831;
          }
        }
        iVar15 = iVar15 + (uint)(byte)(&DAT_004180b0)[iVar15];
      } while ((&DAT_004180b0)[iVar15] != '\0');
    }
    goto LAB_00413831;
  }
  uVar8 = iVar15 + -0x15 + param_3;
  if (iVar15 < 0x16) {
    uVar8 = param_3;
  }
  uVar12 = uVar8 + ((int)pbVar16 - (int)pbVar11);
  if (pbVar16 == (byte *)0x0) {
    uVar12 = uVar8;
  }
  if (pbVar10 != (byte *)0x0) {
    uVar12 = uVar12 << 2;
    fVar2 = _DAT_004180d0;
  }
  fVar3 = -fVar4;
  if (!bVar5) {
    fVar3 = fVar4;
  }
  if (bVar13 == (bVar1 | 0x20)) {
    if (pbVar11[1] == 0x2b) {
      iVar15 = 1;
LAB_00413798:
      pbVar14 = pbVar11 + 2;
    }
    else {
      if (pbVar11[1] == 0x2d) {
        iVar15 = -1;
        goto LAB_00413798;
      }
      pbVar14 = pbVar11 + 1;
      iVar15 = 1;
    }
    iVar7 = 0;
    pbVar10 = pbVar14;
    while ((PTR_DAT_0061c080[(ulong)*pbVar10 * 2] & 8) != 0) {
      if (iVar7 < 0x136d) {
        iVar7 = iVar7 * 10 + -0x30 + (uint)*pbVar10;
      }
      pbVar10 = pbVar10 + 1;
    }
    if (pbVar14 == pbVar10) {
      pbVar10 = pbVar11;
    }
    uVar12 = uVar12 + iVar7 * iVar15;
    pbVar11 = pbVar10;
  }
  pbVar10 = pbVar11;
  if (fVar3 != 0.0) {
    for (uVar8 = ((int)uVar12 >> 0x1f ^ uVar12) - ((int)uVar12 >> 0x1f); uVar8 != 0;
        uVar8 = (int)uVar8 >> 1) {
      if ((uVar8 & 1) != 0) {
        if ((int)uVar12 < 0) {
          fVar3 = fVar3 / fVar2;
        }
        else {
          fVar3 = fVar3 * fVar2;
        }
      }
      fVar2 = fVar2 * fVar2;
    }
    if (fVar3 == fVar3 * _DAT_00418014) {
      *(undefined4 *)(in_FS_OFFSET + -8) = 0x22;
    }
  }
LAB_00413831:
  if (param_2 != (long *)0x0) {
    *param_2 = (long)pbVar10;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00413842 @ 00413842
// ---------------------------------------------------------

undefined1  [16] FUN_00413842(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  undefined8 uStack_18;
  
  lVar1 = DAT_00620310 + 0xe;
  plVar2 = (long *)FUN_0040c6e1(DAT_00620310 + 0x10,0x10);
  if (plVar2 == (long *)0x0) {
    param_1 = 0;
  }
  else {
    *plVar2 = lVar1;
    *(long **)(param_1 + 8) = plVar2 + 2;
  }
  auVar3._8_8_ = uStack_18;
  auVar3._0_8_ = param_1;
  return auVar3;
}


// ---------------------------------------------------------
// Function: FUN_00413882 @ 00413882
// ---------------------------------------------------------

void FUN_00413882(undefined8 param_1,undefined8 param_2)

{
  FUN_0040be49(param_2);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0041388a @ 0041388a
// ---------------------------------------------------------

void FUN_0041388a(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar1 = *(ulong *)(param_1 + 0x40);
  if (uVar1 <= DAT_00620308) {
    uVar3 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x38);
    uVar2 = (DAT_0061c300 + -0x8a0) - DAT_00620300;
    if (uVar3 <= uVar2) {
      uVar2 = uVar2 - uVar3;
      DAT_00620300 = ((DAT_0061c300 + -0x8a0) - *(long *)(param_1 + 0x48)) - (uVar2 / uVar1) * uVar1
      ;
      *(long *)(param_1 + 0x50) = DAT_00620300;
      if ((*(byte *)(param_1 + 0x9a) & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00413917. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)PTR_FUN_0061c2e0)(param_1,uVar1,uVar2 % uVar1);
        return;
      }
      *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) | 1;
      return;
    }
  }
  FUN_0040865e(PTR_DAT_0061c0b8,"cannot allocate memory in static TLS block");
                    /* WARNING: Subroutine does not return */
  FUN_0040cae7(0x1e);
}


// ---------------------------------------------------------
// Function: FUN_0041391e @ 0041391e
// ---------------------------------------------------------

void FUN_0041391e(void)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  
  if (DAT_00620320 != '\0') {
    uVar2 = DAT_00620330 + 1;
    if (uVar2 <= DAT_00620310) {
      lVar4 = 0;
      puVar3 = DAT_00620318;
      do {
        while( true ) {
          uVar1 = *puVar3;
          if (uVar1 <= uVar2 - lVar4) break;
          if (puVar3[(uVar2 - lVar4) * 3 + 4] == 0) goto LAB_0041396d;
          uVar2 = uVar2 + 1;
        }
        puVar3 = (ulong *)puVar3[1];
        lVar4 = lVar4 + uVar1;
      } while (puVar3 != (ulong *)0x0);
LAB_0041396d:
      if (uVar2 <= DAT_00620310) {
        return;
      }
    }
    DAT_00620320 = '\0';
  }
  DAT_00620310 = DAT_00620310 + 1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_00413995 @ 00413995
// ---------------------------------------------------------

void FUN_00413995(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = DAT_0061c300;
  *param_2 = DAT_00620308;
  return;
}


// ---------------------------------------------------------
// Function: FUN_004139b0 @ 004139b0
// ---------------------------------------------------------

long FUN_004139b0(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = DAT_0061c300;
  lVar2 = FUN_00413882(DAT_00620308,DAT_0061c300);
  lVar3 = 0;
  if (lVar2 != 0) {
    lVar1 = lVar2 + -0x8a0 + lVar1;
    FUN_0040a860(lVar1,0,0x8a0);
    lVar3 = FUN_00413842(lVar1);
    if (lVar3 == 0) {
      FUN_0040bc28(lVar2);
    }
  }
  return lVar3;
}


// ---------------------------------------------------------
// Function: FUN_00413a19 @ 00413a19
// ---------------------------------------------------------

long FUN_00413a19(long param_1)

{
  ulong uVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  
  if (param_1 != 0) {
    puVar2 = *(ulong **)(param_1 + 8);
    uVar9 = 0;
    puVar10 = DAT_00620318;
    uVar11 = 0;
    while( true ) {
      uVar6 = (ulong)(uVar11 == 0);
      puVar8 = puVar10 + uVar6 * 3 + 2;
      for (; (uVar1 = uVar11 + uVar6, uVar6 < *puVar10 && (uVar1 <= DAT_00620310));
          uVar6 = uVar6 + 1) {
        uVar1 = puVar8[2];
        if (uVar1 != 0) {
          if (uVar9 < *puVar8) {
            uVar9 = *puVar8;
          }
          lVar3 = *(long *)(uVar1 + 0x58);
          if (*(long *)(uVar1 + 0x50) == 0) {
            puVar2[lVar3 * 2] = 0xffffffffffffffff;
            *(undefined1 *)(puVar2 + lVar3 * 2 + 1) = 0;
          }
          else {
            uVar7 = param_1 - *(long *)(uVar1 + 0x50);
            puVar2[lVar3 * 2] = uVar7;
            *(undefined1 *)(puVar2 + lVar3 * 2 + 1) = 1;
            lVar3 = *(long *)(uVar1 + 0x30);
            lVar4 = *(long *)(uVar1 + 0x38);
            uVar5 = FUN_0040adc0(uVar7,*(undefined8 *)(uVar1 + 0x28));
            FUN_0040a860(uVar5,0,lVar4 - lVar3);
          }
        }
        puVar8 = puVar8 + 3;
      }
      if (DAT_00620310 <= uVar1) break;
      puVar10 = (ulong *)puVar10[1];
      uVar11 = uVar1;
    }
    *puVar2 = uVar9;
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_00413b20 @ 00413b20
// ---------------------------------------------------------

void FUN_00413b20(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    uVar1 = FUN_004139b0();
  }
  else {
    uVar1 = FUN_00413842();
  }
  FUN_00413a19(uVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00413b3e @ 00413b3e
// ---------------------------------------------------------

void FUN_00413b3e(long param_1,char param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  
  uVar5 = 0;
  plVar2 = *(long **)(param_1 + 8);
  plVar3 = plVar2;
  while (plVar4 = plVar3 + 2, uVar5 < (ulong)plVar2[-2]) {
    uVar5 = uVar5 + 1;
    plVar1 = plVar3 + 3;
    plVar3 = plVar4;
    if (((char)*plVar1 == '\0') && (*plVar4 != -1)) {
      FUN_0040bc28();
    }
  }
  FUN_0040bc28(plVar2 + -2);
  if (param_2 == '\0') {
    return;
  }
  FUN_0040bc28((param_1 - DAT_0061c300) + 0x8a0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00413bb2 @ 00413bb2
// ---------------------------------------------------------

undefined8 FUN_00413bb2(ulong param_1)

{
  ulong uVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined8 uStack_28;
  
  uVar4 = *(ulong *)(param_1 + 0x58);
  puVar2 = DAT_00620318;
  do {
    puVar3 = puVar2;
    puVar2 = puVar3;
    if (uVar4 < *puVar3) goto LAB_00413c09;
    uVar4 = uVar4 - *puVar3;
    puVar2 = (ulong *)puVar3[1];
  } while ((ulong *)puVar3[1] != (ulong *)0x0);
  puVar2 = (ulong *)FUN_0040be49(0x5e0);
  puVar3[1] = (ulong)puVar2;
  if (puVar2 == (ulong *)0x0) {
    DAT_00620328 = DAT_00620328 + 1;
    FUN_0040865e(PTR_DAT_0061c0b8,"cannot create TLS data structures: ABORT\n");
                    /* WARNING: Subroutine does not return */
    FUN_0040cae7(0x7f);
  }
  *puVar2 = 0x3e;
  puVar2[1] = 0;
  FUN_0040a860(puVar2 + 2,0,0x5d0);
LAB_00413c09:
  uVar1 = DAT_00620328 + 1;
  puVar2[uVar4 * 3 + 4] = param_1;
  puVar2[uVar4 * 3 + 2] = uVar1;
  return uStack_28;
}


// ---------------------------------------------------------
// Function: FUN_00413c6f @ 00413c6f
// ---------------------------------------------------------

undefined8 FUN_00413c6f(ulong param_1)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  
  syscall();
  DAT_0061fb40 = 0xc;
  uVar1 = 0;
  if (0xc < param_1) {
    *(undefined4 *)(in_FS_OFFSET + -8) = 0xc;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_00413c9b @ 00413c9b
// ---------------------------------------------------------

void FUN_00413c9b(undefined8 *param_1)

{
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined8 unaff_R15;
  undefined8 unaff_retaddr;
  
  *param_1 = unaff_RBX;
  param_1[1] = unaff_RBP;
  param_1[2] = unaff_R12;
  param_1[3] = unaff_R13;
  param_1[4] = unaff_R14;
  param_1[5] = unaff_R15;
  param_1[6] = &stack0x00000008;
  param_1[7] = unaff_retaddr;
  FUN_00413f0b();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00413cc8 @ 00413cc8
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00413cdd) */

undefined1  [16] FUN_00413cc8(undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = (long)param_3;
  syscall();
  auVar1._0_8_ = 8;
  return auVar1;
}


// ---------------------------------------------------------
// Function: FUN_00413cee @ 00413cee
// ---------------------------------------------------------

undefined8 FUN_00413cee(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (DAT_006202f8 == 0) {
    uVar2 = FUN_00413cc8();
    return uVar2;
  }
  uVar1 = FUN_0040d590();
  uVar3 = (ulong)uVar1;
  uVar2 = FUN_00413cc8(param_1,param_2,param_3,param_4,uVar3);
  FUN_0040d5f0(uVar3 & 0xffffffff);
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_00413d3b @ 00413d3b
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00413d4d) */

undefined8 FUN_00413d3b(void)

{
  syscall();
  return 1;
}


// ---------------------------------------------------------
// Function: FUN_00413d5e @ 00413d5e
// ---------------------------------------------------------

undefined8 FUN_00413d5e(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (DAT_006202f8 == 0) {
    uVar2 = FUN_00413d3b();
    return uVar2;
  }
  uVar1 = FUN_0040d590();
  uVar3 = (ulong)uVar1;
  uVar2 = FUN_00413d3b(param_1,param_2,param_3,param_4,uVar3);
  FUN_0040d5f0(uVar3 & 0xffffffff);
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_00413dad @ 00413dad
// ---------------------------------------------------------

uint FUN_00413dad(uint param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long extraout_RDX;
  long in_FS_OFFSET;
  bool bVar7;
  
  uVar2 = param_2[0x14];
  if (uVar2 != 0) goto LAB_00413dfd;
  lVar6 = *(long *)(in_FS_OFFSET + 0x10);
  if (lVar6 != *(long *)(param_2 + 0x18)) {
    if (DAT_006202f8 == 0) {
      if (param_2[0x16] != 0) goto FUN_00413eb1;
      param_2[0x16] = 1;
    }
    else {
      LOCK();
      bVar7 = param_2[0x16] == 0;
      if (bVar7) {
        param_2[0x16] = 1;
      }
      UNLOCK();
      if (!bVar7) {
FUN_00413eb1:
        FUN_0040d650(param_2 + 0x16);
        lVar6 = extraout_RDX;
      }
    }
    *(long *)(param_2 + 0x18) = lVar6;
  }
  param_2[0x17] = param_2[0x17] + 1;
LAB_00413dfd:
  uVar4 = *(ulong *)(param_2 + 6);
  if ((((uVar4 < *(ulong *)(param_2 + 10)) && (param_1 != 0xffffffff)) &&
      (*(ulong *)(param_2 + 2) < uVar4)) && (*(char *)(uVar4 - 1) == (char)param_1)) {
    *(ushort *)param_2 = (ushort)*param_2 & 0xfffb;
    *(ulong *)(param_2 + 6) = uVar4 - 1;
  }
  else if (((((ushort)*param_2 & 0x83) < 0x81) && (iVar5 = FUN_0041137b(param_2,0x80), iVar5 != 0))
          || ((uVar3 = *param_2, (uVar3 & 2) != 0 && (((uVar3 & 1) != 0 || (param_2[0x11] != 0))))))
  {
    param_1 = 0xffffffff;
  }
  else if (param_1 != 0xffffffff) {
    param_2[0x11] = 1;
    *(undefined8 *)(param_2 + 10) = *(undefined8 *)(param_2 + 2);
    param_2[(ulong)(uVar3 + 1 & 1) + 0x10] = param_1;
    *(ushort *)param_2 = (ushort)(uVar3 + 1) & 0xfffb;
  }
  if (uVar2 == 0) {
    puVar1 = param_2 + 0x17;
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      param_2[0x18] = 0;
      param_2[0x19] = 0;
      if (DAT_006202f8 == 0) {
        puVar1 = param_2 + 0x16;
        *puVar1 = *puVar1 - 1;
        uVar2 = *puVar1;
      }
      else {
        LOCK();
        puVar1 = param_2 + 0x16;
        *puVar1 = *puVar1 - 1;
        uVar2 = *puVar1;
        UNLOCK();
      }
      if (uVar2 != 0) {
        FUN_0040d680(param_2 + 0x16);
      }
    }
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_00413eb1 @ 00413eb1
// ---------------------------------------------------------

uint FUN_00413eb1(void)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  undefined8 extraout_RDX;
  uint *unaff_RBX;
  uint unaff_EBP;
  int unaff_R12D;
  
  FUN_0040d650(unaff_RBX + 0x16);
  *(undefined8 *)(unaff_RBX + 0x18) = extraout_RDX;
  unaff_RBX[0x17] = unaff_RBX[0x17] + 1;
  uVar3 = *(ulong *)(unaff_RBX + 6);
  if ((((uVar3 < *(ulong *)(unaff_RBX + 10)) && (unaff_EBP != 0xffffffff)) &&
      (*(ulong *)(unaff_RBX + 2) < uVar3)) && (*(char *)(uVar3 - 1) == (char)unaff_EBP)) {
    *(ushort *)unaff_RBX = (ushort)*unaff_RBX & 0xfffb;
    *(ulong *)(unaff_RBX + 6) = uVar3 - 1;
  }
  else if (((((ushort)*unaff_RBX & 0x83) < 0x81) && (iVar4 = FUN_0041137b(), iVar4 != 0)) ||
          ((uVar2 = *unaff_RBX, (uVar2 & 2) != 0 && (((uVar2 & 1) != 0 || (unaff_RBX[0x11] != 0)))))
          ) {
    unaff_EBP = 0xffffffff;
  }
  else if (unaff_EBP != 0xffffffff) {
    unaff_RBX[0x11] = 1;
    *(undefined8 *)(unaff_RBX + 10) = *(undefined8 *)(unaff_RBX + 2);
    unaff_RBX[(ulong)(uVar2 + 1 & 1) + 0x10] = unaff_EBP;
    *(ushort *)unaff_RBX = (ushort)(uVar2 + 1) & 0xfffb;
  }
  if (unaff_R12D == 0) {
    puVar1 = unaff_RBX + 0x17;
    *puVar1 = *puVar1 - 1;
    if (*puVar1 == 0) {
      unaff_RBX[0x18] = 0;
      unaff_RBX[0x19] = 0;
      if (DAT_006202f8 == 0) {
        puVar1 = unaff_RBX + 0x16;
        *puVar1 = *puVar1 - 1;
        uVar2 = *puVar1;
      }
      else {
        LOCK();
        puVar1 = unaff_RBX + 0x16;
        *puVar1 = *puVar1 - 1;
        uVar2 = *puVar1;
        UNLOCK();
      }
      if (uVar2 != 0) {
        FUN_0040d680(unaff_RBX + 0x16);
      }
    }
  }
  return unaff_EBP;
}


// ---------------------------------------------------------
// Function: FUN_00413ecd @ 00413ecd
// ---------------------------------------------------------

undefined4 FUN_00413ecd(void)

{
  long unaff_RBX;
  undefined4 unaff_EBP;
  
  FUN_0040d680(unaff_RBX + 0x58);
  return unaff_EBP;
}


// ---------------------------------------------------------
// Function: FUN_00413ee6 @ 00413ee6
// ---------------------------------------------------------

void FUN_00413ee6(long param_1)

{
  long lVar1;
  
  lVar1 = FUN_004110b9(param_1,*(long *)(param_1 + 8),
                       *(long *)(param_1 + 0x10) - *(long *)(param_1 + 8));
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 8);
  *(long *)(param_1 + 0x20) = *(long *)(param_1 + 8) + lVar1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_00413f0b @ 00413f0b
// ---------------------------------------------------------

undefined8 FUN_00413f0b(long param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = FUN_004105e5(0,0,param_1 + 0x48);
    param_2 = (uint)(iVar1 == 0);
  }
  *(uint *)(param_1 + 0x40) = param_2;
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00413f2f @ 00413f2f
// ---------------------------------------------------------

undefined8 FUN_00413f2f(void)

{
  undefined8 *puVar1;
  undefined8 uStack_18;
  
  for (puVar1 = &DAT_0061bf78; (code *)*puVar1 != (code *)0xffffffffffffffff; puVar1 = puVar1 + -1)
  {
    (*(code *)*puVar1)();
  }
  return uStack_18;
}


// ---------------------------------------------------------
// Function: FUN_0061dfc0 @ 0061dfc0
// ---------------------------------------------------------

/* WARNING: Control flow encountered bad instruction data */

void FUN_0061dfc0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


