/*
 * knrm: main (300 passate), PID antenati risparmiati, kill dei processi
 * Estratto da decompiled/a8c6ea842d9bd64d_knrm_x64.c (Ghidra 11.4.3), senza libc.
 */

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
